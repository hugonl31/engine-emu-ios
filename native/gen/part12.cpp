#include "game.hpp"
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
// function 10919
Value w111(const Call& c) { (void)c; Value self = c.self;  const Value O2_8404 = c.fn->held_()[0]; const Value soft9_8406 = c.fn->held_()[1];  Value a2_8419 = restArgs(c, 0); 
Value g_8420 = ({ const Value t1129 = get(O2_8404, NM(44), SITE(796)); ({ const Value t1130[] = {self, a2_8419}; invoke(t1129, NM(239), SITE(797), t1130, uint32_t(2)); }); }); Value add10_8421 = get(g_8420, NM(45), SITE(798));
(void)({ const Value t1131 = Value(function(w112, "", 2, {soft9_8406, add10_8421}, 0)); set(g_8420, NM(45), t1131, SITE(799)); t1131; });
return g_8420;
}
// function 11017
Value w126(const Call& c) { (void)c;   const Value t_8498 = c.fn->held_()[0]; const Value o_8495 = c.fn->held_()[1]; const Value m3_8496 = c.fn->held_()[2]; const Value e_8497 = c.fn->held_()[3];  Value i_8499 = c[0]; 
return Value(({ double t1246 = ({ double t1244 = ({ double t1241 = Jpow((1.0 - num(t_8498)), 2.0); (t1241 * num(element(o_8495, i_8499))); }); (t1244 + ({ double t1243 = ({ double t1242 = (2.0 * num(t_8498)); (t1242 * (1.0 - num(t_8498))); }); (t1243 * num(element(m3_8496, i_8499))); })); }); (t1246 + ({ double t1245 = (num(t_8498) * num(t_8498)); (t1245 * num(element(e_8497, i_8499))); })); }));
}
// fill 11487
Value w177(const Call& c) { (void)c;   const Value K_8855 = c.fn->held_()[0]; const Value o_8856 = c.fn->held_()[1];  Value q2_8884 = c[0]; 
return ({ const Value t1918 = K_8855; ({ const Value t1919[] = {({ const Value t1920 = K_8855; ({ const Value t1921[] = {({ const Value t1922 = K_8855; ({ const Value t1923[] = {get(o_8856, NM(139), SITE(1249)), ({ const Value t1924 = get(K_8855, NM(192), SITE(1250)); ({ const Value t1925[] = {q2_8884}; invoke(t1924, NM(297), SITE(1251), t1925, uint32_t(1)); }); })}; invoke(t1922, NM(313), SITE(1252), t1923, uint32_t(2)); }); }), get(get(K_8855, NM(192), SITE(1253)), NM(79), SITE(1254)), Value((0.35 * num(get(get(K_8855, NM(192), SITE(1255)), NM(224), SITE(1256)))))}; invoke(t1920, NM(264), SITE(1257), t1921, uint32_t(3)); }); })}; invoke(t1918, NM(263), SITE(1258), t1919, uint32_t(1)); }); });
}
// lane 12095
Value f185(Value K_8931) { Globals& G = *now_; 
if (truthy(get(K_8931, NM(346), SITE(1331)))) {
return get(K_8931, NM(346), SITE(1332));
}
const Value t2022 = K_8931; needObject(t2022); Value sky2_8932 = get(t2022, NM(347), SITE(1333)); Value here3_8933 = get(t2022, NM(151), SITE(1334)); Value L3_8934 = get(t2022, NM(192), SITE(1335)); Value box10_8935 = get(t2022, NM(113), SITE(1336)); Value right_8936 = get(t2022, NM(327), SITE(1337)); Value f3_8937 = get(t2022, NM(202), SITE(1338)); Value view10_8938 = get(t2022, NM(348), SITE(1339)); Value sunEl_8939 = get(t2022, NM(349), SITE(1340)); double w_8940 = (num(right_8936) - num(get(box10_8935, NM(7), SITE(1341)))); Value s2_8942 = ({ Value t2025 = get(sky2_8932, NM(292), SITE(1342)); f186(t2025, (0.8 * num(({ const Value t2023[] = {Value(({ Value t2024 = get(get(sky2_8932, NM(292), SITE(1343)), NM(350), SITE(1344)); (num(t2024) / G.RAD_519); })), Value((-0.6)), Value(1.0)}; call(G.ease_259, undefined, t2023, uint32_t(3)); }))), view10_8938, box10_8935, w_8940, f3_8937, K_8931, here3_8933); }); Value m3_8943 = ({ Value t2029 = get(sky2_8932, NM(351), SITE(1345)); f186(t2029, ({ double t2028 = ({ Value t2026 = get(get(sky2_8932, NM(351), SITE(1346)), NM(225), SITE(1347)); (num(t2026) * num(get(L3_8934, NM(352), SITE(1348)))); }); (t2028 * num(({ const Value t2027[] = {get(get(sky2_8932, NM(351), SITE(1349)), NM(350), SITE(1350)), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t2027, uint32_t(3)); }))); }), view10_8938, box10_8935, w_8940, f3_8937, K_8931, here3_8933); });
return ({ const Value t2030 = made(SHAPE(26), {s2_8942, m3_8943}); set(K_8931, NM(346), t2030, SITE(1351)); t2030; });
}
// h4 18510
Value f315(double n3_10079, Value sd_10064, Box* g_10068) { Globals& G = *now_; 
return ({ const Value t4517[] = {sd_10064, Value((1740.0 + n3_10079)), g_10068->v}; call(G.hash_260, undefined, t4517, uint32_t(3)); });
}
// function 20654
Value w363(const Call& c) { (void)c;   const Value seen2_10226 = c.fn->held_()[0]; Box* x2_10409 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__10229 = c.fn->held_()[2];  Value q2_10418 = c[0]; 
return Value((!truthy(({ const Value t5207 = seen2_10226; ({ const Value t5208[] = {element(q2_10418, 0.0)}; invoke(t5207, NM(58), SITE(3297), t5208, uint32_t(1)); }); })) && !truthy(({ Value t5209 = element(q2_10418, 0.0); f360(t5209, x2_10409->v, put__10229); }))));
}
// nameOf2 20397
Value f423(Value t_10600) { Globals& G = *now_; 
return ({ const Value t5427 = element(G.SAME_431, t_10600); truthy(t5427) ? t5427 : t_10600; });
}
// ink2 23185
Value f546(Value v_11485) { 
return glue({TX(305), v_11485, TX(22)});
}
// lineTo 25967
Value w589(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double c2_11815 = num(c.fn->held_()[1]); const double d_11816 = num(c.fn->held_()[2]);  Value x_11824 = c[0]; Value y_11825 = c[1]; 
return ({ const Value t7405 = o_11820; ({ Arr* t7406 = array(1); spread(t7406, f587(x_11824, y_11825, c2_11815, d_11816)); const Value t7406r = invoke(t7405, NM(186), SITE(4675), t7406->a, uint32_t(t7406->n)); keep(t7406); t7406r; }); });
}
// function 26231
Value w610(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value t_11964 = c[0]; 
Value P15_11965 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11965, t_11964, ax2_11952, undefined);
Value Y_11966 = ({ const Value t7668 = ({ const Value t7667 = get(P15_11965, NM(300), SITE(4819)); invoke(t7667, NM(573), SITE(4820), nullptr, uint32_t(0)); }); ({ const Value t7669[] = {Value(function(w611, "", 1, {}, 2))}; invoke(t7668, NM(16), SITE(4821), t7669, uint32_t(1)); }); });
return made(SHAPE(103), {f607(t_11964, ax2_11952), listed({({ const Value t7670 = global(NM(14), SITE(4822)); ({ Arr* t7671 = array(1); spread(t7671, Y_11966); const Value t7671r = invoke(t7670, NM(252), SITE(4823), t7671->a, uint32_t(t7671->n)); keep(t7671); t7671r; }); }), ({ const Value t7672 = global(NM(14), SITE(4824)); ({ Arr* t7673 = array(1); spread(t7673, Y_11966); const Value t7673r = invoke(t7672, NM(251), SITE(4825), t7673->a, uint32_t(t7673->n)); keep(t7673); t7673r; }); })})});
}
// function 26990
Value w663(const Call& c) { (void)c;   const Value z_12262 = c.fn->held_()[0]; const Value tone3_12027 = c.fn->held_()[1];  const Value t8855 = listOf(c[0]); Value t_12263 = element(t8855, 0.0); Value h4_12264 = element(t8855, 1.0); 
return ({ const Value t8856 = z_12262; ({ const Value t8857[] = {t_12263, ({ const Value t8858[] = {h4_12264}; call(tone3_12027, undefined, t8858, uint32_t(1)); })}; invoke(t8856, NM(45), SITE(5808), t8857, uint32_t(2)); }); });
}
// limbs2 34958
Value f921(Box* c2_13416, Value nearLegs_13499, Value leg3_13475, Value lc_13506) { 
(void)({ const Value t13124 = c2_13416->v; invoke(t13124, NM(180), SITE(8657), nullptr, uint32_t(0)); });
(void)({ const Value t13125 = nearLegs_13499; ({ const Value t13126[] = {leg3_13475}; invoke(t13125, NM(21), SITE(8658), t13126, uint32_t(1)); }); });
(void)({ const Value t13127 = lc_13506; set(c2_13416->v, NM(27), t13127, SITE(8659)); t13127; });
(void)({ const Value t13128 = c2_13416->v; invoke(t13128, NM(182), SITE(8660), nullptr, uint32_t(0)); });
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
// far7 38874
Value f1056(Value X_14815, Value i_14791) { Globals& G = *now_; 
double d_14816 = std::fabs((num(X_14815) - num(get(i_14791, NM(78), SITE(11044)))));
return ({ const Value t16920[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t16923 = ({ const Value t16921[] = {Value(d_14816), get(G.STOP_813, NM(706), SITE(11045))}; call(G.laneZ_1420, undefined, t16921, uint32_t(2)); }); add(t16923, ({ const Value t16922[] = {Value(d_14816)}; call(G.inner_1352, undefined, t16922, uint32_t(1)); })); })))), ({ const Value t16924[] = {Value(d_14816), Value(54.0), Value(74.0)}; call(G.ease_259, undefined, t16924, uint32_t(3)); })}; call(G.mix3_257, undefined, t16920, uint32_t(3)); });
}
Value w1056(const Call& c) { (void)c; const Value i_14791 = c.fn->held_()[0]; return Value(f1056(c[0], i_14791)); }
// function 38905
Value w1059(const Call& c) { (void)c;   const Value near13_14807 = c.fn->held_()[0]; const Value i_14791 = c.fn->held_()[1];  Value X_14828 = c[0]; 
return add(f1055(X_14828, i_14791), Value(0.25));
}
// function 40991
static Sleeper g1291(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_15604 = c.fn->held_()[0]; const Value s2_15595 = c.fn->held_()[1]; const Value S37_15594 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19834 = c2_15604; ({ const Value t19835[] = {(less(s2_15595, Value(0.0), 1) ? add(element(get(S37_15594, NM(348), SITE(12891)), 1.0), Value(2.0)) : Value((num(element(get(S37_15594, NM(348), SITE(12892)), 0.0)) - 2.0))), get(c2_15604, NM(139), SITE(12893)), made(SHAPE(229), {Value((less(get(get(S37_15594, NM(577), SITE(12894)), NM(1088), SITE(12895)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t19834, NM(1062), SITE(12896), t19835, uint32_t(3)); }); })});
(void)({ const bool t19836 = true; set(c2_15604, NM(1070), Value(t19836), SITE(12897)); t19836; });
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41079
Value w1304(const Call& c) { (void)c;   const Value S37_15629 = c.fn->held_()[0];  Value a2_15635 = c[0]; Value i_15636 = c[1]; 
return ({ const Value t20044 = a2_15635; ({ const Value t20045[] = {Value(({ Value t20046 = add(get(S37_15629, NM(7), SITE(13042)), Value(1.2)); (num(t20046) - (num(i_15636) * 0.8)); })), get(S37_15629, NM(139), SITE(13043))}; invoke(t20044, NM(1062), SITE(13044), t20045, uint32_t(2)); }); });
}
// function 41746
Value w1395(const Call& c) { (void)c;   const Value S37_15843 = c.fn->held_()[0];  Value a2_15847 = c[0]; Value i_15848 = c[1]; 
return ({ const Value t21585 = a2_15847; ({ const Value t21586[] = {Value(({ double t21587 = (num(get(S37_15843, NM(7), SITE(14036))) - 0.9); (t21587 + (num(i_15848) * 0.9)); })), get(S37_15843, NM(139), SITE(14037))}; invoke(t21585, NM(1062), SITE(14038), t21586, uint32_t(2)); }); });
}
// function 41855
Value w1414(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15879 = c.fn->held_()[0];  Value a2_15890 = c[0]; Value i_15891 = c[1]; 
return ({ const Value t21929 = a2_15890; ({ const Value t21930[] = {Value(({ double t21931 = (num(D10_15879) - 2.4); (t21931 - (num(i_15891) * 0.7)); })), get(G.Z_1493, NM(142), SITE(14274))}; invoke(t21929, NM(1062), SITE(14275), t21930, uint32_t(2)); }); });
}
// function 42271
Value w1449(const Call& c) { (void)c;   const Value S37_15969 = c.fn->held_()[0];  Value b_15975 = c[0]; Value i_15976 = c[1]; 
return ({ const Value t22702 = b_15975; ({ const Value t22703[] = {Value(({ double t22704 = (num(get(S37_15969, NM(7), SITE(14829))) - 2.0); (t22704 + (num(i_15976) * 0.9)); })), get(b_15975, NM(139), SITE(14830)), made(SHAPE(229), {Value(2.2)})}; invoke(t22702, NM(1062), SITE(14831), t22703, uint32_t(3)); }); });
}
// function 42977
Value w1542(const Call& c) { (void)c;     Value a2_16184 = c[0]; 
return ({ const Value t24045 = a2_16184; ({ const Value t24046[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t24045, NM(581), SITE(15697), t24046, uint32_t(2)); }); });
}
// function 45303
Value w1673(const Call& c) { (void)c;     Value a2_16629 = c[0]; 
return ({ const Value t26797 = a2_16629; ({ const Value t26798[] = {TX(1006), Value(6.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26797, NM(1066), SITE(17486), t26798, uint32_t(3)); }); });
}
// sunLines 57437
Value f2070(Value K_19761) { Globals& G = *now_; 
double d_19762 = ({ Value t33181 = get(get(get(K_19761, NM(347), SITE(21357)), NM(292), SITE(21358)), NM(353), SITE(21359)); (num(t33181) - num(get(K_19761, NM(348), SITE(21360)))); });
(void)(d_19762 = ({ double t33184 = d_19762; (t33184 - ({ double t33183 = G.TAU33_1956; (t33183 * Jround(({ double t33182 = d_19762; (t33182 / G.TAU33_1956); }))); })); }));
Value el2_19763 = get(get(get(K_19761, NM(347), SITE(21361)), NM(292), SITE(21362)), NM(350), SITE(21363)); double co_19764 = std::cos(d_19762); double near13_19765 = (Jsign(({ const double t33185 = co_19764; truthy(t33185) ? t33185 : 1.0; })) * Jmax(0.04, std::fabs(co_19764)));
return made(SHAPE(372), {({ Value t33189 = ({ Value t33187 = get(get(K_19761, NM(113), SITE(21364)), NM(7), SITE(21365)); add(t33187, Value((({ Value t33186 = get(K_19761, NM(327), SITE(21366)); (num(t33186) - num(get(get(K_19761, NM(113), SITE(21367)), NM(7), SITE(21368)))); }) / 2.0))); }); add(t33189, Value((({ Value t33188 = get(K_19761, NM(202), SITE(21369)); (num(t33188) * std::sin(d_19762)); }) / near13_19765))); }), Value(({ Value t33192 = get(K_19761, NM(776), SITE(21370)); (num(t33192) - (({ Value t33191 = get(K_19761, NM(202), SITE(21371)); (num(t33191) * std::tan(num(({ const Value t33190[] = {el2_19763, Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t33190, uint32_t(3)); })))); }) / near13_19765)); })), Value((near13_19765 * std::cos(num(el2_19763)))), el2_19763});
}
// clod 59441
Value f2130(Box* RG_19914, Box* rt_19954, Box* ra_19952, Box* rb_19953, Value world_19902, Box* frost_19990, Box* L3_19957, Box* dry6_19991, Box* now4_19982, Box* bare6_19948, Box* carX_19931, Value rill_19981, Box* ground5_19993, Box* rock3_19994, Box* here3_19928, Box* autumn2_19947, Box* doy_19946, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
Value R5_20583 = element(RG_19914->v, (less(rt_19954->v, Value(0.5), 0) ? ra_19952->v : rb_19953->v)); Value id_20584 = (less(rt_19954->v, Value(0.5), 0) ? ra_19952->v : rb_19953->v); Value so_20585 = ({ const Value t35585[] = {get(get(world_19902, NM(79), SITE(22952)), NM(50), SITE(22953)), id_20584}; call(G.soilOf2_1864, undefined, t35585, uint32_t(2)); }); Value leaf4_20586 = f2381(({ const Value t35586 = L3_19957->v; ({ const Value t35587[] = {f2382(({ const Value t35588 = f2377(get(R5_20583, NM(1447), SITE(22954)), doy_19946); truthy(t35588) ? t35588 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19902, bare6_19948, doy_19946, here3_19928)}; invoke(t35586, NM(297), SITE(22955), t35587, uint32_t(1)); }); }), undefined, snowy7_19989, white2_19951); double warm16_20587 = (1.0 - num(bare6_19948->v));
return made(SHAPE(412), {carX_19931->v, rill_19981, ground5_19993->v, f2381(rock3_19994->v, Value(0.3), snowy7_19989, white2_19951), f2381(({ const Value t35589 = L3_19957->v; ({ const Value t35590[] = {({ const Value t35593 = so_20585; truthy(t35593) ? t35593 : (truthy(({ const Value t35592 = ({ const Value t35591 = get(R5_20583, NM(509), SITE(22957)); truthy(t35591) ? t35591 : get(R5_20583, NM(1448), SITE(22958)); }); truthy(t35592) ? t35592 : get(R5_20583, NM(1309), SITE(22959)); })) ? get(R5_20583, NM(365), SITE(22956)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t35589, NM(297), SITE(22960), t35590, uint32_t(1)); }); }), Value(0.4), snowy7_19989, white2_19951), ({ const Value t35594[] = {leaf4_20586, ground5_19993->v, Value(0.3)}; call(G.mixc2_1897, undefined, t35594, uint32_t(3)); }), (truthy(({ const Value t35595 = get(R5_20583, NM(509), SITE(22961)); truthy(t35595) ? t35595 : get(R5_20583, NM(1448), SITE(22962)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R5_20583, NM(509), SITE(22964))) ? 0.55 : (truthy(get(R5_20583, NM(1309), SITE(22963))) ? 0.3 : 0.62))), ({ const Value t35596[] = {Value((num(({ const Value t35597 = get(here3_19928->v, NM(345), SITE(22965)); truthy(t35597) ? t35597 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_256, undefined, t35596, uint32_t(3)); }), ((((warm16_20587 > 0.3) && less(autumn2_19947->v, Value(0.7), 0)) && !truthy(get(R5_20583, NM(1309), SITE(22967)))) ? (truthy(get(R5_20583, NM(509), SITE(22966))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// to2 59582
Value f2145(double u_20701, double v2_20702, Value X_20695, double l_20697, Value x02_20689, Box* SP_20002, double N8_20688, Box* c2_19900, Box* Y_20060, Box* i_20692) { Globals& G = *now_; 
Value x_20703 = add(X_20695, Value((l_20697 * u_20701))); Value j2_20704 = ({ const Value t35858[] = {Value(({ double t35859 = (num(x_20703) - num(x02_20689)); (t35859 / num(SP_20002->v)); })), Value(0.0), Value((N8_20688 - 1.001))}; call(G.clamp4_256, undefined, t35858, uint32_t(3)); }); double a2_20705 = std::floor(num(j2_20704));
(void)({ const Value t35860 = c2_19900->v; ({ const Value t35861[] = {x_20703, Value(({ Value t35863 = add(element(Y_20060->v, i_20692->v), Value((l_20697 * v2_20702))); Jmax(num(t35863), num(add(({ const Value t35862[] = {element(Y_20060->v, a2_20705), element(Y_20060->v, (a2_20705 + 1.0)), Value((num(j2_20704) - a2_20705))}; call(G.mix3_257, undefined, t35862, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t35860, NM(186), SITE(23096), t35861, uint32_t(2)); }); });
return undefined;
}
// function 60105
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21009 = c.fn->held_()[0]; const Value name_21010 = c.fn->held_()[1]; Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_21035 = c[0]; 
Value T6_21036 = element(l_21009, add(i_21035, Value(3.0))); double w2_21037 = Jmax(0.6, (num(T6_21036) * 0.024));
if (truthy(({ const bool t36754 = less(T6_21036, Value(13.0), 0); t36754 ? Value(t36754) : ({ const Value t36753 = ({ const bool t36752 = !truthy(get(element(l_21009, i_21035), NM(230), SITE(23602))); !t36752 ? Value(t36752) : element(G.STEM_1990, name_21010); }); !truthy(t36753) ? t36753 : Value(!equal(name_21010, TX(120))); }); }))) {
return undefined;
}
Value up6_21038 = (equal(name_21010, TX(120)) ? Value(0.64) : ({ const Value t36755[] = {element(l_21009, i_21035)}; call(G.topOf_2000, undefined, t36755, uint32_t(1)); })); double h5_21039 = ((w2_21037 / 2.0) / num(T6_21036));
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36756 = WX_19958->v; ({ const Value t36757[] = {element(l_21009, add(i_21035, Value(1.0))), element(l_21009, add(i_21035, Value(4.0))), name_21010}; invoke(t36756, NM(465), SITE(23603), t36757, uint32_t(3)); }); }));
}
(void)({ const Value t36758[] = {c2_19900->v, ({ const Value t36759 = get(element(l_21009, i_21035), NM(230), SITE(23604)); truthy(t36759) ? t36759 : listed({listed({Value((-h5_21039)), Value(0.0)}), listed({Value((-h5_21039)), up6_21038}), listed({Value(h5_21039), up6_21038}), listed({Value(h5_21039), Value(0.0)})}); }), element(l_21009, add(i_21035, Value(1.0))), element(l_21009, add(i_21035, Value(2.0))), T6_21036}; call(G.poly_2012, undefined, t36758, uint32_t(5)); });
return undefined;
}
// function 60197
Value w2200(const Call& c) { (void)c;   const Value l_21049 = c.fn->held_()[0]; Box* i_21093 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_21102 = 9.0; double b2_21103 = (-9.0); double d2_21104 = 9.0; double e2_21105 = (-9.0);
for (Walk t36853(({ const Value t36854 = get(element(l_21049, i_21093->v), NM(229), SITE(23655)); truthy(t36854) ? t36854 : listed({element(l_21049, i_21093->v)}); })); t36853.next();) { Value p_21106 = t36853.now();
for (Walk t36855(p_21106); t36855.next();) { const Value t36856 = listOf(t36855.now()); Value x_21107 = element(t36856, 0.0); Value y_21108 = element(t36856, 1.0);
{
(void)(a3_21102 = Jmin(a3_21102, num(x_21107)));
(void)(b2_21103 = Jmax(b2_21103, num(x_21107)));
(void)(d2_21104 = Jmin(d2_21104, num(y_21108)));
(void)(e2_21105 = Jmax(e2_21105, num(y_21108)));
}
}
}
return listed({Value(a3_21102), Value(b2_21103), Value(d2_21104), Value(e2_21105)});
}
// run9 61690
Value f2303(double h0_21810, double h1_21811, Value col_21812, double al_21813, Box* c2_19900, double q2_21774, double ia_21772, double ib_21773, Box* PX_19936, double TZ2_21759, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
(void)({ const Value t38983 = c2_19900->v; invoke(t38983, NM(180), SITE(24880), nullptr, uint32_t(0)); });
{ double i_21814 = 0.0;
for (; (i_21814 <= q2_21774); (i_21814 = (i_21814 + 1.0))) {
{
double X_21815 = (ia_21772 + (((ib_21773 - ia_21772) * i_21814) / q2_21774));
(void)({ const Value t38985 = c2_19900->v; ({ const Value t38986[] = {f2364(Value(X_21815), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(f2302(Value(X_21815), world_19902), Value(h1_21811)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38985, NM(186), SITE(24881), t38986, uint32_t(2)); }); });
}
} }
{ double i_21816 = q2_21774;
for (; (i_21816 >= 0.0); (i_21816 = (i_21816 - 1.0))) {
{
double X_21817 = (ia_21772 + (((ib_21773 - ia_21772) * i_21816) / q2_21774));
(void)({ const Value t38988 = c2_19900->v; ({ const Value t38989[] = {f2364(Value(X_21817), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(f2302(Value(X_21817), world_19902), Value(h0_21810)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38988, NM(186), SITE(24882), t38989, uint32_t(2)); }); });
}
} }
(void)({ const Value t38990 = c2_19900->v; invoke(t38990, NM(185), SITE(24883), nullptr, uint32_t(0)); });
(void)({ Value t38993 = c2_19900->v; ({ const Value t38992 = ({ const Value t38991[] = {col_21812, Value(al_21813)}; call(G.css2_1896, undefined, t38991, uint32_t(2)); }); set(t38993, NM(27), t38992, SITE(24884)); t38992; }); });
(void)({ const Value t38994 = c2_19900->v; invoke(t38994, NM(182), SITE(24885), nullptr, uint32_t(0)); });
return undefined;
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
// function 63906
Value w2516(const Call& c) { (void)c;   const Value c2_22985 = c.fn->held_()[0];  Value p_23007 = c[0]; 
return ({ const Value t41364 = c2_22985; ({ Arr* t41365 = array(1); spread(t41365, p_23007); const Value t41365r = invoke(t41364, NM(186), SITE(26447), t41365->a, uint32_t(t41365->n)); keep(t41365); t41365r; }); });
}
// function 65698
Value w2542(const Call& c) { (void)c;   const Value x_23152 = c.fn->held_()[0];  const Value t41593 = listOf(c[0]); Value a2_23154 = element(t41593, 0.0); Value r_23155 = element(t41593, 1.0); 
return listed({Value((num(a2_23154) - num(x_23152))), r_23155});
}
// function 68213
Value w2667(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24039 = c.fn->held_()[0];  Value q2_24042 = c[0]; 
return ({ const Value t43356[] = {K_24039, q2_24042}; call(G.typeOf_2261, undefined, t43356, uint32_t(2)); });
}
// ride4 72124
Value f2706(Value K_24313, Value q2_24314, double dx_24315, Value d_24316, double v_24317, Value T5_24318, double e_24319) { if (missing(e_24319)) e_24319 = 0.0; 
Value X_24320 = add(get(q2_24314, NM(78), SITE(28056)), Value(dx_24315)); const Value t44008 = listOf(({ const Value t44006 = T5_24318; ({ const Value t44007[] = {X_24320}; invoke(t44006, NM(54), SITE(28057), t44007, uint32_t(1)); }); })); Value x_24321 = element(t44008, 0.0); Value y_24322 = element(t44008, 1.0); Value P15_24323 = ({ Value t44010 = ({ Obj* t44009 = object(3); copyInto(t44009, T5_24318); t44009->put(NM(7), x_24321); t44009->put(NM(8), y_24322); Value{t44009}; }); f139(K_24313, t44010, made(SHAPE(231), {d_24316})); });
(void)({ const Value t44011 = K_24313; ({ const Value t44012[] = {TX(2021), X_24320, get(q2_24314, NM(139), SITE(28058)), made(SHAPE(456), {d_24316, Value(((num(get(K_24313, NM(154), SITE(28059))) * ((v_24317 > 3.0) ? 8.0 : 3.4)) + e_24319)), ({ Value t44013 = listed({TX(2022), TX(1311), TX(2023)}); element(t44013, Jmod(double(i32(num(add(get(q2_24314, NM(141), SITE(28060)), Value(e_24319)))) & i32(3.0)), 3.0)); }), TX(2024)})}; invoke(t44011, NM(1087), SITE(28061), t44012, uint32_t(4)); }); });
(void)({ const Value t44014 = P15_24323; ({ const Value t44015[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T5_24318, NM(265), SITE(28062))))))}; invoke(t44014, NM(276), SITE(28063), t44015, uint32_t(3)); }); });
(void)({ const Value t44016 = P15_24323; ({ const Value t44017[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24319) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T5_24318, NM(265), SITE(28064))))))}; invoke(t44016, NM(276), SITE(28065), t44017, uint32_t(3)); }); });
(void)({ const Value t44018 = P15_24323; ({ const Value t44019[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24319) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T5_24318, NM(265), SITE(28066))))))}; invoke(t44018, NM(276), SITE(28067), t44019, uint32_t(3)); }); });
(void)({ const Value t44020 = P15_24323; ({ const Value t44021[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t44020, NM(262), SITE(28068), t44021, uint32_t(5)); }); });
(void)({ const Value t44022 = P15_24323; ({ const Value t44023[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_24319) & i32(1.0)))}; invoke(t44022, NM(275), SITE(28069), t44023, uint32_t(2)); }); });
return undefined;
}
// function 73009
Value w2741(const Call& c) { (void)c;   const Value K_24481 = c.fn->held_()[0];  Value X_24509 = c[0]; 
return listed({Value((num(X_24509) - num(get(K_24481, NM(78), SITE(28401))))), Value((({ double t44506 = f2738(X_24509, K_24481); (t44506 + f2736(X_24509, K_24481)); }) - 1.5))});
}
// function 75895
Value w2818(const Call& c) { (void)c;   const Value K_25066 = c.fn->held_()[0]; const double i_25069 = num(c.fn->held_()[1]); const Value o_25070 = c.fn->held_()[2]; const Value S37_25080 = c.fn->held_()[3]; const Value X_25067 = c.fn->held_()[4]; const Value z_25068 = c.fn->held_()[5];  Value x_25096 = c[0]; Value t45757 = c[1]; if (t45757.undef()) t45757 = Value(object()); Value q2_25097 = t45757; Value t45758 = c[2]; if (t45758.undef()) t45758 = Value(0.0); Value e_25098 = t45758; 
Value lk_25099 = ({ Obj* t45759 = object(2); copyInto(t45759, ({ const Value t45760 = K_25066; ({ const Value t45761[] = {Value(double(i32(num(add(Value((i_25069 * 3.0)), e_25098))) & i32(8191.0)))}; invoke(t45760, NM(379), SITE(29148), t45761, uint32_t(1)); }); })); copyInto(t45759, q2_25097); Value{t45759}; });
if (truthy(get(o_25070, NM(157), SITE(29149)))) { (void)({ const Value t45762 = o_25070; ({ const Value t45763[] = {S37_25080, x_25096, lk_25099, e_25098}; invoke(t45762, NM(157), SITE(29150), t45763, uint32_t(4)); }); });
 } else { (void)({ const Value t45764 = K_25066; ({ const Value t45765[] = {add(X_25067, x_25096), Value((num(z_25068) - num(({ const Value t45766 = get(q2_25097, NM(218), SITE(29151)); truthy(t45766) ? t45766 : Value(0.5); })))), lk_25099}; invoke(t45764, NM(157), SITE(29152), t45765, uint32_t(3)); }); });
 }
return undefined;
}
// r 79814
Value f2981(Value n3_26485, Value world_26459, Box* i_26479) { Globals& G = *now_; 
return ({ const Value t48722[] = {get(world_26459, NM(137), SITE(30826)), add(Value(2450.0), n3_26485), i_26479->v}; call(G.hash_260, undefined, t48722, uint32_t(3)); });
}
Value w2981(const Call& c) { (void)c; const Value world_26459 = c.fn->held_()[0]; Box* i_26479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2981(c[0], world_26459, i_26479)); }
// lit7 81134
Value f2999(Value v_26624, Value mixc17_26593, Value tone3_26595, Value z_26584, Value L3_26594) { 
return ({ const Value t48961[] = {({ const Value t48962[] = {z_26584, ({ const Value t48963 = L3_26594; ({ const Value t48964[] = {v_26624}; invoke(t48963, NM(297), SITE(30986), t48964, uint32_t(1)); }); })}; call(tone3_26595, undefined, t48962, uint32_t(2)); }), get(L3_26594, NM(79), SITE(30987)), Value((0.1 + (0.34 * (1.0 - num(get(L3_26594, NM(293), SITE(30988)))))))}; call(mixc17_26593, undefined, t48961, uint32_t(3)); });
}
// grass 85535
Value f3057(Value K_27193, Value n3_27194, Value z_27195, Value i0_27196, Value N8_27197, Value x02_27198, Value dx_27199, Value SP_27200, Value Y_27201) { Globals& G = *now_; 
const Value t50146 = K_27193; needObject(t50146); Value c2_27202 = get(t50146, NM(160), SITE(31648)); Value css12_27203 = get(t50146, NM(263), SITE(31649)); Value L3_27204 = get(t50146, NM(192), SITE(31650)); Value world_27205 = get(t50146, NM(150), SITE(31651)); Value PX_27206 = get(t50146, NM(323), SITE(31652)); Value PY_27207 = get(t50146, NM(324), SITE(31653)); Value land2_27208 = get(t50146, NM(79), SITE(31654)); Value G17_27209 = element(G.BLADES_2786, z_27195); double m3_27210 = ({ Value t50147 = get(K_27193, NM(202), SITE(31655)); (num(t50147) / num(add(z_27195, get(K_27193, NM(314), SITE(31656))))); }); double a2_27211 = std::floor(((num(i0_27196) * num(dx_27199)) / num(G17_27209))); double b_27212 = std::ceil(((num(add(i0_27196, N8_27197)) * num(dx_27199)) / num(G17_27209))); double deep4_27213 = ({ Value t50150 = ({ const Value t50148[] = {Value(0.0), Value((num(z_27195) * 0.7))}; call(PY_27207, undefined, t50148, uint32_t(2)); }); (num(t50150) - num(({ const Value t50149[] = {Value(0.0), z_27195}; call(PY_27207, undefined, t50149, uint32_t(2)); }))); }); double wind_27214 = ({ double t50151 = (std::sin((num(get(K_27193, NM(154), SITE(31657))) * 0.9)) * 0.06); (t50151 + ((0.05 * num(get(get(K_27193, NM(151), SITE(31658)), NM(302), SITE(31659)))) / 10.0)); });
for (Walk t50152(listed({Value(0.0), Value(1.0)})); t50152.next();) { Value two8_27215 = t50152.now();
{
(void)({ const Value t50153 = c2_27202; invoke(t50153, NM(180), SITE(31660), nullptr, uint32_t(0)); });
{ double i_27216 = a2_27211;
for (; (i_27216 <= b_27212); (i_27216 = (i_27216 + 1.0))) {
{
if (!equal(Value(double(i32(i_27216) & i32(1.0))), two8_27215)) {
continue;
}
Value r_27217 = ({ const Value t50155[] = {get(world_27205, NM(137), SITE(31661)), add(Value(1720.0), n3_27194), Value(i_27216)}; call(G.hash_260, undefined, t50155, uint32_t(3)); }); double X_27218 = (num(add(Value(i_27216), r_27217)) * num(G17_27209));
if ((({ Value t50157 = ({ const Value t50156[] = {get(world_27205, NM(137), SITE(31662)), add(Value(1724.0), n3_27194), Value((X_27218 / (num(G17_27209) * 9.0)))}; call(G.noise_261, undefined, t50156, uint32_t(3)); }); less(t50157, Value(((num(r_27217) * 1.1) - 0.5)), 0); }) || less(({ const Value t50158[] = {K_27193, Value(X_27218), TX(2121)}; call(G.share5_2783, undefined, t50158, uint32_t(3)); }), r_27217, 0))) {
continue;
}
Value h0_27219 = ({ Value t50161 = get(element(get(land2_27208, NM(775), SITE(31663)), n3_27194), NM(203), SITE(31664)); element(t50161, ({ const Value t50159 = land2_27208; ({ const Value t50160[] = {n3_27194, get(K_27193, NM(202), SITE(31665)), Value(Jround((X_27218 / num(dx_27199))))}; invoke(t50159, NM(1417), SITE(31666), t50160, uint32_t(3)); }); })); }); Value lev_27220 = ({ const Value t50166 = ({ Value t50163; t50163 = ({ const Value t50165 = get(({ Value t50164 = get(K_27193, NM(400), SITE(31667)); element(t50164, get(K_27193, NM(401), SITE(31668))); }), NM(448), SITE(31669)); if (t50165.none()) goto L50162; get(t50165, NM(449), SITE(31670)); }); L50162: t50163; }); truthy(t50166) ? t50166 : Value(0.0); });
if (less(h0_27219, add(lev_27220, Value(0.1)), 0)) {
continue;
}
Value x_27221 = ({ const Value t50167[] = {Value(X_27218), z_27195}; call(PX_27206, undefined, t50167, uint32_t(2)); }); Value y_27222 = ({ Value t50170 = ({ const Value t50168[] = {h0_27219, z_27195}; call(PY_27207, undefined, t50168, uint32_t(2)); }); add(t50170, Value(((deep4_27213 * Jpow(num(({ const Value t50169[] = {Value(i_27216), Value(5.0), n3_27194}; call(G.hash_260, undefined, t50169, uint32_t(3)); })), 1.3)) * 0.8))); }); double T5_27223 = ({ double t50172 = ((0.55 + (1.1 * num(({ const Value t50171[] = {Value(i_27216), Value(3.0), n3_27194}; call(G.hash_260, undefined, t50171, uint32_t(3)); })))) * m3_27210); (t50172 * (less(z_27195, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t50173 = c2_27202; ({ const Value t50174[] = {x_27221, y_27222}; invoke(t50173, NM(187), SITE(31671), t50174, uint32_t(2)); }); });
(void)({ const Value t50175 = c2_27202; ({ const Value t50176[] = {add(x_27221, Value((T5_27223 * ((wind_27214 * 3.0) + (0.5 * (num(({ const Value t50177[] = {Value(i_27216), Value(7.0), n3_27194}; call(G.hash_260, undefined, t50177, uint32_t(3)); })) - 0.5)))))), Value((num(y_27222) - T5_27223))}; invoke(t50175, NM(186), SITE(31672), t50176, uint32_t(2)); }); });
if (less(z_27195, Value(200.0), 0)) {
{
(void)({ const Value t50178 = c2_27202; ({ const Value t50179[] = {add(x_27221, Value(1.5)), y_27222}; invoke(t50178, NM(187), SITE(31673), t50179, uint32_t(2)); }); });
(void)({ const Value t50180 = c2_27202; ({ const Value t50181[] = {({ Value t50183 = add(x_27221, Value(1.5)); add(t50183, Value((T5_27223 * ((wind_27214 * 3.0) + (0.7 * (num(({ const Value t50182[] = {Value(i_27216), Value(8.0), n3_27194}; call(G.hash_260, undefined, t50182, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_27222) - (T5_27223 * 0.7)))}; invoke(t50180, NM(186), SITE(31674), t50181, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t50193 = ({ const Value t50184[] = {(truthy(two8_27215) ? ({ const Value t50185 = K_27193; ({ const Value t50186[] = {z_27195, ({ const Value t50187 = L3_27204; ({ const Value t50188[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t50187, NM(297), SITE(31675), t50188, uint32_t(1)); }); })}; invoke(t50185, NM(313), SITE(31676), t50186, uint32_t(2)); }); }) : ({ const Value t50189 = K_27193; ({ const Value t50190[] = {z_27195, ({ const Value t50191 = L3_27204; ({ const Value t50192[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t50191, NM(297), SITE(31677), t50192, uint32_t(1)); }); })}; invoke(t50189, NM(313), SITE(31678), t50190, uint32_t(2)); }); })), Value(0.8)}; call(css12_27203, undefined, t50184, uint32_t(2)); }); set(c2_27202, NM(179), t50193, SITE(31679)); t50193; });
(void)({ const double t50194 = 0.9; set(c2_27202, NM(183), Value(t50194), SITE(31680)); t50194; });
(void)({ const Value t50195 = c2_27202; invoke(t50195, NM(184), SITE(31681), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// rider6 88093
Value f3135(Value K_27909, Value X_27910, Value z_27911, Value seed2_27912, double dir_27913, double w_27914, Value T5_27915, bool crouch_27916) { Globals& G = *now_; 
const Value t51736 = listOf(({ const Value t51735[] = {K_27909, X_27910, z_27911}; call(G.foot4_2560, undefined, t51735, uint32_t(3)); })); Value x_27917 = element(t51736, 0.0); Value y_27918 = element(t51736, 1.0); Value m3_27919 = element(t51736, 2.0); Value P15_27920 = ({ const Value t51737[] = {K_27909, x_27917, Value((num(y_27918) - (crouch_27916 ? ((0.06 * std::sin((w_27914 * 2.0))) * num(m3_27919)) : 0.0))), m3_27919, ({ const Value t51738 = get(T5_27915, NM(49), SITE(32446)); truthy(t51738) ? t51738 : get(T5_27915, NM(269), SITE(32447)); }), Value(dir_27913)}; call(G.pen5_2513, undefined, t51737, uint32_t(6)); }); Value f3_27921 = ({ const Value t51739 = get(T5_27915, NM(270), SITE(32448)); truthy(t51739) ? t51739 : get(T5_27915, NM(182), SITE(32449)); }); Value q2_27922 = ({ Value t51740 = G.LOUD_2856; element(t51740, Jmod(double(i32(num(seed2_27912)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51741 = K_27909; ({ const Value t51742[] = {TX(1309), X_27910, z_27911, made(SHAPE(481), {Value(dir_27913), Value(w_27914), Value(0.0), ({ Value t51743 = listed({TX(2163), TX(1311), TX(2164), TX(2165)}); element(t51743, Jmod(double(i32(num(seed2_27912)) & i32(1023.0)), 4.0)); }), TX(2166), add(Value((num(get(K_27909, NM(154), SITE(32450))) * 2.0)), seed2_27912)})}; invoke(t51741, NM(1087), SITE(32451), t51742, uint32_t(4)); }); });
(void)({ const Value t51744 = P15_27920; ({ const Value t51745[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t51746[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_27921, undefined, t51746, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_27919))))}; invoke(t51744, NM(276), SITE(32452), t51745, uint32_t(3)); }); });
(void)({ const Value t51747 = P15_27920; ({ const Value t51748[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t51749[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_27921, undefined, t51749, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_27919))))}; invoke(t51747, NM(276), SITE(32453), t51748, uint32_t(3)); }); });
(void)({ const Value t51750 = P15_27920; ({ const Value t51751[] = {(crouch_27916 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t51752[] = {q2_27922}; call(f3_27921, undefined, t51752, uint32_t(1)); })}; invoke(t51750, NM(275), SITE(32454), t51751, uint32_t(2)); }); });
const Value t51753 = listOf((crouch_27916 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_27923 = element(t51753, 0.0); Value b_27924 = element(t51753, 1.0);
(void)({ const Value t51754 = P15_27920; ({ const Value t51755[] = {a2_27923, b_27924, Value(0.13), ({ const Value t51756[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_27921, undefined, t51756, uint32_t(1)); })}; invoke(t51754, NM(262), SITE(32455), t51755, uint32_t(4)); }); });
(void)({ const Value t51757 = P15_27920; ({ const Value t51758[] = {listed({listed({Value((num(a2_27923) - 0.16)), add(b_27924, Value(0.02))}), listed({Value((num(a2_27923) - 0.1)), add(b_27924, Value(0.18))}), listed({add(a2_27923, Value(0.1)), add(b_27924, Value(0.18))}), listed({add(a2_27923, Value(0.15)), add(b_27924, Value(0.04))}), listed({add(a2_27923, Value(0.28)), add(b_27924, Value(0.02))})}), ({ const Value t51759[] = {({ Value t51760 = G.LOUD_2856; element(t51760, Jmod((double(i32(num(seed2_27912)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_27921, undefined, t51759, uint32_t(1)); })}; invoke(t51757, NM(275), SITE(32456), t51758, uint32_t(2)); }); });
(void)({ const Value t51761 = P15_27920; ({ const Value t51762[] = {listed({listed({listed({Value((num(a2_27923) - 0.3)), Value((num(b_27924) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t51763[] = {q2_27922}; call(f3_27921, undefined, t51763, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_27919))))}; invoke(t51761, NM(276), SITE(32457), t51762, uint32_t(3)); }); });
return undefined;
}
// downs 91091
Value f3163(Box* S37_28070) { 
return ({ const Value t52526 = get(S37_28070->v, NM(143), SITE(32983)); ({ const Value t52527[] = {Value(function(w3164, "", 3, {Value(reinterpret_cast<uint64_t>(S37_28070), 0)}, 2)), Value(0.0)}; invoke(t52526, NM(470), SITE(32984), t52527, uint32_t(2)); }); });
}
// mirror5 92717
Value f3197(Value K_28382, Value Q6_28383, Value D10_28384, double X_28385, Value z_28386, Value o_28387) { 
Value g_28388 = ({ const Value t52896 = Q6_28383; ({ const Value t52897[] = {Value(X_28385)}; invoke(t52896, NM(392), SITE(33251), t52897, uint32_t(1)); }); }); double w_28389 = (num(g_28388) - num(get(o_28387, NM(670), SITE(33252))));
(void)({ Value t52899 = ({ Obj* t52898 = object(1); copyInto(t52898, D10_28384); Value{t52898}; }); double t52900 = ((2.0 * w_28389) - num(g_28388)); f3192(K_28382, Q6_28383, t52899, Value(X_28385), z_28386, Value(t52900), made(SHAPE(493), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// pussy 92982
Value f3224(Value K_28613, Value x_28614, double y_28615, double m3_28616, Value id_28617) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1298, NM(1640), SITE(33606)))) {
(void)({ Value t53404 = get(K_28613, NM(160), SITE(33607)); f977(t53404, TX(1243), x_28614, Value(y_28615), Value(m3_28616), made(SHAPE(500), {Value((truthy(Jmod(num(id_28617), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t53400 = K_28613; ({ const Value t53401[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t53400, NM(263), SITE(33608), t53401, uint32_t(2)); }); }), add(Value((num(get(K_28613, NM(154), SITE(33609))) * 2.0)), id_28617), get(K_28613, NM(154), SITE(33610)), ({ Value t53402 = listed({TX(2192), TX(2193), TX(1365), TX(2194)}); element(t53402, Jmod(num(id_28617), 4.0)); }), ({ Value t53403 = listed({TX(2195), TX(2196), TX(2197), TX(2198)}); element(t53403, Jmod(num(id_28617), 4.0)); })})); });
}
return undefined;
}
// works 93387
Value f3278(Value K_28857, Value Q6_28858, Value U2_28859) { 
const Value t54006 = K_28857; needObject(t54006); Value time_28860 = get(t54006, NM(154), SITE(33948)); Value out10_28861 = Value(array());
(void)({ const Value t54007 = U2_28859; ({ const Value t54008[] = {Value(56.0), Value(26.0), Value(function(w3279, "", 2, {U2_28859, out10_28861, K_28857, Q6_28858}, 2))}; invoke(t54007, NM(1648), SITE(33949), t54008, uint32_t(3)); }); });
(void)({ const Value t54009 = U2_28859; ({ const Value t54010[] = {Value(58.0), Value(34.0), Value(function(w3283, "", 2, {U2_28859, out10_28861, K_28857, Q6_28858}, 2))}; invoke(t54009, NM(1648), SITE(33950), t54010, uint32_t(3)); }); });
(void)({ const Value t54011 = out10_28861; ({ const Value t54012[] = {listed({Value(58.2), Value(function(w3285, "", 0, {K_28857, Q6_28858, U2_28859}, 2))}), listed({Value(48.0), Value(function(w3286, "", 0, {K_28857, Q6_28858}, 2))}), listed({Value(51.4), Value(function(w3287, "", 0, {K_28857, Q6_28858}, 2))})}; invoke(t54011, NM(2), SITE(33951), t54012, uint32_t(3)); }); });
return out10_28861;
}
Value w3278(const Call& c) { (void)c;  return Value(f3278(c[0], c[1], c[2])); }
// fit4 95092
Value f3418(Value t_29906, double h5_29907, Value q__29908, Value P15_29892, Value K_29881) { Globals& G = *now_; 
return ({ const Value t56409 = P15_29892; ({ const Value t56410[] = {t_29906, Value((-1.65)), Value(3.7), Value(Jmin(h5_29907, (4.5 / (num(lengthOf(t_29906, SITE(35427))) * 0.44)))), ({ const Value t56411[] = {K_29881, q__29908, Value(0.95)}; call(G.lit5_3095, undefined, t56411, uint32_t(3)); })}; invoke(t56409, NM(39), SITE(35428), t56410, uint32_t(5)); }); });
}
// extra 95894
Value f3457(Value K_30167, Value o_30168, Value z_30169, Value H6_30170) { Globals& G = *now_; 
const Value t56976 = K_30167; needObject(t56976); Value c2_30171 = get(t56976, NM(160), SITE(35727)); Value L3_30172 = get(t56976, NM(192), SITE(35728)); Value time_30173 = get(t56976, NM(154), SITE(35729)); double m3_30174 = ({ Value t56977 = get(K_30167, NM(202), SITE(35730)); (num(t56977) / num(add(z_30169, get(K_30167, NM(314), SITE(35731))))); });
if ((m3_30174 < 5.0)) {
return undefined;
}
if (equal(get(o_30168, NM(164), SITE(35732)), TX(2268))) {
{
Value x_30175 = ({ const Value t56978 = K_30167; ({ const Value t56979[] = {get(o_30168, NM(78), SITE(35733)), z_30169}; invoke(t56978, NM(323), SITE(35734), t56979, uint32_t(2)); }); }); Value y_30176 = ({ const Value t56980 = K_30167; ({ const Value t56981[] = {({ const Value t56982[] = {get(o_30168, NM(78), SITE(35735))}; call(H6_30170, undefined, t56982, uint32_t(1)); }), z_30169}; invoke(t56980, NM(324), SITE(35736), t56981, uint32_t(2)); }); }); double a2_30177 = (0.55 + (0.25 * std::sin(num(({ double t56984 = (num(time_30173) * 1.3); add(Value(t56984), ({ const Value t56983 = get(o_30168, NM(50), SITE(35737)); truthy(t56983) ? t56983 : Value(0.0); })); })))));
(void)({ const Value t56985 = c2_30171; invoke(t56985, NM(35), SITE(35738), nullptr, uint32_t(0)); });
(void)({ const Value t56986 = c2_30171; ({ const Value t56987[] = {x_30175, y_30176}; invoke(t56986, NM(201), SITE(35739), t56987, uint32_t(2)); }); });
(void)({ const Value t56988 = c2_30171; ({ const Value t56989[] = {Value(1.0), Value(0.16)}; invoke(t56988, NM(176), SITE(35740), t56989, uint32_t(2)); }); });
(void)({ const Value t56990[] = {K_30167, Value(0.0), Value(0.0), Value((3.4 * m3_30174)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_30172, NM(224), SITE(35741))))) * a2_30177) + 0.12))}; call(G.glow3_2514, undefined, t56990, uint32_t(6)); });
(void)({ const Value t56991 = c2_30171; invoke(t56991, NM(40), SITE(35742), nullptr, uint32_t(0)); });
(void)f2544(K_30167, o_30168, z_30169, H6_30170, 0.0, Value(function(w3458, "", 1, {K_30167, Value(a2_30177), Value(m3_30174)}, 2)));
return undefined;
}
}
if ((equal(get(o_30168, NM(164), SITE(35743)), TX(534)) || equal(get(o_30168, NM(164), SITE(35744)), TX(2269)))) {
{
Value x_30179 = ({ const Value t56992 = K_30167; ({ const Value t56993[] = {get(o_30168, NM(78), SITE(35745)), z_30169}; invoke(t56992, NM(323), SITE(35746), t56993, uint32_t(2)); }); }); Value y_30180 = ({ const Value t56994 = K_30167; ({ const Value t56995[] = {({ Value t56997 = ({ const Value t56996[] = {get(o_30168, NM(78), SITE(35747))}; call(H6_30170, undefined, t56996, uint32_t(1)); }); add(t56997, Value((equal(get(o_30168, NM(164), SITE(35748)), TX(534)) ? 3.5 : 2.3))); }), z_30169}; invoke(t56994, NM(324), SITE(35749), t56995, uint32_t(2)); }); });
if ((Jmod((num(time_30173) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t56998[] = {K_30167, add(x_30179, Value((({ Value t56999 = get(o_30168, NM(145), SITE(35750)); (num(t56999) * (equal(get(o_30168, NM(164), SITE(35751)), TX(534)) ? 2.4 : 1.0)); }) * m3_30174))), y_30180, Value((2.6 * m3_30174)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_30172, NM(224), SITE(35752))))))}; call(G.glow3_2514, undefined, t56998, uint32_t(6)); });
}
}
}
return undefined;
}
// function 96257
Value w3460(const Call& c) { (void)c;   const Value a2_30190 = c.fn->held_()[0]; const Value b_30191 = c.fn->held_()[1]; const double H6_30195 = num(c.fn->held_()[2]);  Value u_30198 = c[0]; 
return listed({listed({add(a2_30190, Value(((num(b_30191) - num(a2_30190)) * num(u_30198)))), Value(0.3)}), listed({add(a2_30190, Value(((num(b_30191) - num(a2_30190)) * num(u_30198)))), Value((H6_30195 - 0.12))})});
}
// function 97284
Value w3518(const Call& c) { (void)c;   const double x_30627 = num(c.fn->held_()[0]); const Value name_30613 = c.fn->held_()[1]; const double h4_30629 = num(c.fn->held_()[2]); const double y_30628 = num(c.fn->held_()[3]); const double post2_30630 = num(c.fn->held_()[4]);  Value d_30631 = c[0]; 
return listed({listed({Value((x_30627 + (((num(d_30631) * num(lengthOf(name_30613, SITE(36376)))) * h4_30629) * 0.24))), Value(((y_30628 - 0.35) - post2_30630))}), listed({Value((x_30627 + (((num(d_30631) * num(lengthOf(name_30613, SITE(36377)))) * h4_30629) * 0.24))), Value((y_30628 - 0.3))})});
}
// function 97307
Value w3520(const Call& c) { (void)c;   const Value u_30638 = c.fn->held_()[0];  Value __30639 = c[0]; Value e_30640 = c[1]; 
double a2_30641 = ((M_PI * num(e_30640)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_30641) * 9.0) * num(u_30638)))), Value(((std::sin(a2_30641) * 9.2) * num(u_30638)))});
}
// flag2 100467
Value f3741(Value K_32303, Value P15_32304, double a2_32305, double h4_32306, Value q2_32307, Value t_32308, Value seed2_32309) { Globals& G = *now_; if (missing(seed2_32309)) seed2_32309 = Value(0.0); 
Value f3_32310 = ({ const Value t62152[] = {K_32303}; call(G.near6_2510, undefined, t62152, uint32_t(1)); }); double sw_32311 = ({ double t62154 = (0.12 * std::sin(num(add(Value(((num(get(K_32303, NM(154), SITE(38435))) * 2.1) + (a2_32305 * 1.7))), seed2_32309)))); (t62154 + (num(({ const Value t62153 = get(get(K_32303, NM(151), SITE(38436)), NM(302), SITE(38437)); truthy(t62153) ? t62153 : Value(0.0); })) * 0.012)); });
(void)({ const Value t62155 = P15_32304; ({ const Value t62156[] = {listed({listed({listed({Value(a2_32305), Value(0.0)}), listed({Value(a2_32305), Value(h4_32306)}), listed({Value((a2_32305 + 0.62)), Value(h4_32306)})})}), ({ const Value t62157[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_32310, undefined, t62157, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_32304, NM(265), SITE(38438))))))}; invoke(t62155, NM(276), SITE(38439), t62156, uint32_t(3)); }); });
(void)({ const Value t62158 = P15_32304; ({ const Value t62159[] = {listed({listed({Value((a2_32305 + 0.02)), Value((h4_32306 - 0.02))}), listed({Value((a2_32305 + 0.6)), Value((h4_32306 - 0.02))}), listed({Value(((a2_32305 + 0.62) + sw_32311)), Value((h4_32306 * 0.56))}), listed({Value(((a2_32305 + 0.58) + (sw_32311 * 1.7))), Value((h4_32306 * 0.24))}), listed({Value((a2_32305 + 0.03)), Value((h4_32306 * 0.24))})}), ({ const Value t62160[] = {q2_32307}; call(f3_32310, undefined, t62160, uint32_t(1)); })}; invoke(t62158, NM(275), SITE(38440), t62159, uint32_t(2)); }); });
if (truthy(t_32308)) {
(void)({ const Value t62161[] = {K_32303, P15_32304, t_32308, Value(((a2_32305 + 0.32) + (sw_32311 * 0.5))), Value((h4_32306 * 0.96)), Value(Jmin(0.44, ((h4_32306 * 0.68) / num(lengthOf(({ Arr* t62162 = array(1); spread(t62162, t_32308); Value{t62162}; }), SITE(38441)))))), ({ const Value t62163 = K_32303; ({ const Value t62164[] = {({ const Value t62165 = K_32303; ({ const Value t62166[] = {({ const Value t62167 = get(K_32303, NM(192), SITE(38442)); ({ const Value t62168[] = {(less(({ Value t62170 = ({ Value t62169 = element(q2_32307, 0.0); add(t62169, element(q2_32307, 1.0)); }); add(t62170, element(q2_32307, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE24_3222)}; invoke(t62167, NM(297), SITE(38443), t62168, uint32_t(1)); }); }), get(get(K_32303, NM(192), SITE(38444)), NM(79), SITE(38445)), Value(0.1)}; invoke(t62165, NM(264), SITE(38446), t62166, uint32_t(3)); }); })}; invoke(t62163, NM(263), SITE(38447), t62164, uint32_t(1)); }); })}; call(G.down2_3241, undefined, t62161, uint32_t(7)); });
}
return undefined;
}
// pick6 104927
Value f3830(Value l_33052, Value u_33053) { 
return element(l_33052, double(i32((num(u_33053) * num(lengthOf(l_33052, SITE(39334))))) | i32(0.0)));
}
// grass3 105812
Value f4000(Value u_34155, Value sc_34109, Value d_34114, Value c2_34113) { Globals& G = *now_; 
return ({ const Value t65729 = sc_34109; ({ const Value t65730[] = {({ const Value t65731[] = {({ const Value t65732[] = {get(get(d_34114, NM(1130), SITE(40743)), NM(160), SITE(40744)), get(get(d_34114, NM(1130), SITE(40745)), NM(659), SITE(40746))}; call(G.dim3_3536, undefined, t65732, uint32_t(2)); }), ({ const Value t65733[] = {get(get(c2_34113, NM(1130), SITE(40747)), NM(160), SITE(40748)), get(get(c2_34113, NM(1130), SITE(40749)), NM(659), SITE(40750))}; call(G.dim3_3536, undefined, t65733, uint32_t(2)); }), u_34155}; call(G.mixc6_3535, undefined, t65731, uint32_t(3)); })}; invoke(t65729, NM(310), SITE(40751), t65730, uint32_t(1)); }); });
}
// function 109789
Value w4154(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35425 = c[0]; Value X_35426 = c[1]; Value h4_35427 = c[2]; 
for (Walk t67684(listed({listed({add(L3_35326, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t67684.next();) { const Value t67685 = listOf(t67684.now()); Value o0_35428 = element(t67685, 0.0); Value w0_35429 = element(t67685, 1.0); Value j_35430 = element(t67685, 2.0);
if (less(({ const Value t67686[] = {j_35430}; call(h4_35427, undefined, t67686, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_35431 = (1.0 + (2.1 * num(({ const Value t67687[] = {j_35430, Value(1.0)}; call(h4_35427, undefined, t67687, uint32_t(2)); })))); double l_35432 = (1.3 + (5.2 * Jpow(num(({ const Value t67688[] = {j_35430, Value(2.0)}; call(h4_35427, undefined, t67688, uint32_t(2)); })), 1.5)));
(void)({ Value t67694 = add(X_35426, Value((3.0 * num(({ const Value t67689[] = {j_35430, Value(3.0)}; call(h4_35427, undefined, t67689, uint32_t(2)); }))))); Value t67695 = add(o0_35428, Value(({ double t67691 = (num(w0_35429) - w_35431); (t67691 * num(({ const Value t67690[] = {j_35430, Value(4.0)}; call(h4_35427, undefined, t67690, uint32_t(2)); }))); }))); Value t67696 = ({ Value t67693 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t67693, double(i32((num(({ const Value t67692[] = {j_35430, Value(5.0)}; call(h4_35427, undefined, t67692, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4149(t67694, l_35432, t67695, w_35431, t67696, Value(function(w4155, "", 0, {h4_35427, j_35430}, 2)), MISSING, out10_35325); });
}
}
}
return undefined;
}
// function 109960
Value w4176(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35580 = c[0]; Value X_35581 = c[1]; Value h4_35582 = c[2]; 
if (less(({ const Value t67855[] = {Value(0.0)}; call(h4_35582, undefined, t67855, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t67860 = add(L3_35326, Value((9.0 * num(({ const Value t67856[] = {Value(1.0)}; call(h4_35582, undefined, t67856, uint32_t(1)); }))))); double t67861 = (1.5 + (3.0 * num(({ const Value t67857[] = {Value(2.0)}; call(h4_35582, undefined, t67857, uint32_t(1)); })))); double t67862 = (0.3 + (0.6 * num(({ const Value t67858[] = {Value(3.0)}; call(h4_35582, undefined, t67858, uint32_t(1)); })))); f4137(X_35581, t67860, t67861, t67862, (less(({ const Value t67859[] = {Value(4.0)}; call(h4_35582, undefined, t67859, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_35325); });
}
{ double k_35583 = 0.0;
for (; (k_35583 < 2.0); (k_35583 = (k_35583 + 1.0))) {
if (less(({ const Value t67864[] = {Value(5.0), Value(k_35583)}; call(h4_35582, undefined, t67864, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67867 = add(X_35581, Value((5.0 * num(({ const Value t67865[] = {Value(6.0), Value(k_35583)}; call(h4_35582, undefined, t67865, uint32_t(2)); }))))); Value t67868 = add(L3_35326, Value((9.6 * num(({ const Value t67866[] = {Value(7.0), Value(k_35583)}; call(h4_35582, undefined, t67866, uint32_t(2)); }))))); f4137(t67867, t67868, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_35325); });
}
} }
return undefined;
}
// function 112819
Value w4319(const Call& c) { (void)c;   const Value r4_36545 = c.fn->held_()[0]; const double g_36557 = num(c.fn->held_()[1]); const Value rise_36552 = c.fn->held_()[2];  Value x_36590 = c[0]; Value y_36591 = c[1]; Value b2_36592 = c[2]; 
return listed({b2_36592, Value((((num(y_36591) - num(get(r4_36545, NM(257), SITE(43319)))) * g_36557) / num(rise_36552)))});
}
// inside 118887
Value w4730(const Call& c) { Globals& G = *now_; (void)c;   const double H6_39013 = num(c.fn->held_()[0]); const double k_39011 = num(c.fn->held_()[1]); const double W9_39012 = num(c.fn->held_()[2]); const Value d_39014 = c.fn->held_()[3];  Value y_39045 = c[0]; Value x_39046 = c[1]; Value dir_39047 = c[2]; 
double r_39048 = Jround(((H6_39013 - 2.0) - (num(y_39045) * k_39011)));
if (((r_39048 < 0.0) || (r_39048 >= H6_39013))) {
return x_39046;
}
{ double q2_39049 = 0.0;
for (; (q2_39049 < 18.0); (void)(q2_39049 = (q2_39049 + (1.0 / k_39011)))) {
{
Value i_39050 = ({ const Value t73611[] = {Value(Jround(((num(add(x_39046, Value((num(dir_39047) * q2_39049)))) * k_39011) + 4.0))), Value(0.0), Value((W9_39012 - 1.0))}; call(G.clamp4_256, undefined, t73611, uint32_t(3)); });
if (less(element(d_39014, add(Value((r_39048 * W9_39012)), i_39050)), Value(150.0), 1)) {
return add(x_39046, Value((num(dir_39047) * q2_39049)));
}
}
} }
return x_39046;
}
// plan 119274
Value w4801(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value z_39447 = c[0]; 
return ({ const Value t74822[] = {get(E2_39069, NM(474), SITE(46526)), Value((num(z_39447) / num(len2_39081)))}; call(G.line4_4018, undefined, t74822, uint32_t(2)); });
}
// patch6 119298
Value f4803(Value poly2_39469, Value what_39470, Value sx_39471, Value own__39472, Value E2_39069, Box* trim_39071, Value bay4_39319, Value Hd_39100, double zH_39102, Value uH_39107, Value put7_39121, Value V5_39120, Value len2_39081, double kS_39083, double S37_39075, double sideY_39084, double TT_39077, double tw_39085, double kE_39087, double th2_39086) { 
if (!truthy(poly2_39469)) {
return undefined;
}
double s2_39473 = Jsign(num(sx_39471));
Value k_39474 = Value(0.0); Value f3_39475 = undefined; double mode_39476 = 0.0;
if (equal(what_39470, Value(3.0))) {
(void)(f3_39475 = Value(function(w4804, "f3", 1, {Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2)));
} else {
if (equal(what_39470, Value(1.0))) {
{
(void)(f3_39475 = Value(function(w4805, "f3", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)));
(void)(mode_39476 = 1.0);
}
} else {
if (equal(what_39470, Value(2.0))) {
{
(void)(f3_39475 = Value(function(w4806, "f3", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)));
(void)(mode_39476 = 2.0);
}
} else {
{
Value z_39480 = ({ const Value t74834 = poly2_39469; ({ const Value t74835[] = {Value(function(w4807, "", 1, {}, 2))}; invoke(t74834, NM(16), SITE(46528), t74835, uint32_t(1)); }); }); double zm_39481 = (num(({ Value t74840 = ({ const Value t74836 = global(NM(14), SITE(46529)); ({ Arr* t74837 = array(1); spread(t74837, z_39480); const Value t74837r = invoke(t74836, NM(252), SITE(46530), t74837->a, uint32_t(t74837->n)); keep(t74837); t74837r; }); }); add(t74840, ({ const Value t74838 = global(NM(14), SITE(46531)); ({ Arr* t74839 = array(1); spread(t74839, z_39480); const Value t74839r = invoke(t74838, NM(251), SITE(46532), t74839->a, uint32_t(t74839->n)); keep(t74839); t74839r; }); })); })) / 2.0); double y_39482 = ({ Value t74843 = ({ const Value t74841 = poly2_39469; ({ const Value t74842[] = {Value(function(w4808, "", 2, {}, 2)), Value(0.0)}; invoke(t74841, NM(470), SITE(46533), t74842, uint32_t(2)); }); }); (num(t74843) / num(lengthOf(poly2_39469, SITE(46534)))); });
(void)(k_39474 = ({ const Value t74848 = own__39472; truthy(t74848) ? t74848 : Value((less(Value(y_39482), ({ const Value t74847 = get(E2_39069, NM(298), SITE(46537)); truthy(t74847) ? t74847 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t74846 = trim_39071->v; !truthy(t74846) ? t74846 : Value(less(Value(y_39482), ({ const Value t74845 = ({ const Value t74844 = get(E2_39069, NM(529), SITE(46535)); truthy(t74844) ? t74844 : get(E2_39069, NM(812), SITE(46536)); }); truthy(t74845) ? t74845 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_39475 = Value(function(w4809, "f3", 0, {}, 2)));
if (truthy(({ const Value t74850 = ({ const Value t74849 = bay4_39319; !truthy(t74849) ? t74849 : Value((zm_39481 > (num(element(bay4_39319, 0.0)) - 2.0))); }); !truthy(t74850) ? t74850 : Value(less(Value(zm_39481), element(bay4_39319, 1.0), 0)); }))) {
(void)(k_39474 = Value(4.0));
}
if (truthy(({ const Value t74854 = ({ const Value t74851 = Hd_39100; !truthy(t74851) ? t74851 : Value(less(k_39474, Value(3.0), 0)); }); !truthy(t74854) ? t74854 : Value(less(({ const Value t74852 = global(NM(14), SITE(46538)); ({ Arr* t74853 = array(1); spread(t74853, z_39480); const Value t74853r = invoke(t74852, NM(252), SITE(46539), t74853->a, uint32_t(t74853->n)); keep(t74853); t74853r; }); }), Value((zH_39102 - 4.0)), 1)); }))) {
{
(void)(k_39474 = Value((truthy(({ const Value t74857 = trim_39071->v; !truthy(t74857) ? t74857 : Value(less(Value(y_39482), (truthy(({ const Value t74856 = get(get(E2_39069, NM(1318), SITE(46543)), NM(529), SITE(46544)); !truthy(t74856) ? t74856 : Value(less(element(get(element(poly2_39469, 0.0), NM(146), SITE(46545)), 1.0), Value(0.45), 1)); })) ? get(get(E2_39069, NM(1318), SITE(46540)), NM(529), SITE(46541)) : ({ const Value t74855 = get(E2_39069, NM(529), SITE(46542)); truthy(t74855) ? t74855 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_39475 = uH_39107);
}
}
}
}
}
}
{ double i_39486 = 1.0;
for (; ({ double t74859 = i_39486; (t74859 < (num(lengthOf(poly2_39469, SITE(46546))) - 1.0)); }); (i_39486 = (i_39486 + 1.0))) {
for (Walk t74860(((s2_39473 > 0.0) ? listed({element(poly2_39469, 0.0), element(poly2_39469, i_39486), element(poly2_39469, (i_39486 + 1.0))}) : listed({element(poly2_39469, (i_39486 + 1.0)), element(poly2_39469, i_39486), element(poly2_39469, 0.0)}))); t74860.next();) { Value q2_39487 = t74860.now();
(void)({ Value t74862 = get(q2_39487, NM(254), SITE(46547)); Value t74863 = ({ const Value t74861[] = {get(q2_39487, NM(254), SITE(46548))}; call(f3_39475, undefined, t74861, uint32_t(1)); }); Value t74864 = k_39474; double t74865 = mode_39476; f4770(t74862, t74863, t74864, Value(t74865), get(q2_39487, NM(146), SITE(46549)), V5_39120, len2_39081); });
}
} }
return undefined;
}
// U2 119498
Value f4854(Value q2_39737, Value H6_39726, Value z0_39728, double kS_39083, double S37_39075, double sideY_39084, double TT_39077) { 
return ({ Value t75047 = ({ Value t75044 = get(H6_39726, NM(139), SITE(46629)); add(t75044, Value(((num(element(q2_39737, 2.0)) - num(z0_39728)) * 0.84))); }); f4768(t75047, ({ Value t75046 = get(H6_39726, NM(8), SITE(46630)); add(t75046, Value((({ Value t75045 = element(q2_39737, 1.0); (num(t75045) - num(get(H6_39726, NM(8), SITE(46631)))); }) * 0.84))); }), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// function 119607
Value w4869(const Call& c) { (void)c;     Value v_39886 = c[0]; 
return Value((num(v_39886) * 0.001));
}
// function 119607
Value w4870(const Call& c) { (void)c;   const Value rod3_39346 = c.fn->held_()[0];   
return rod3_39346;
}
// even 137557
Value f4985(Value n3_40498, double m3_40499) { 
if (less(n3_40498, Value(m3_40499), 2)) {
return n3_40498;
}
{ double k_40500 = m3_40499;
for (; (k_40500 > 1.0); (k_40500 = (k_40500 - 1.0))) {
if ((Jmod(num(n3_40498), k_40500) == 0.0)) {
return Value(k_40500);
}
} }
return Value(0.0);
}
// function 148957
Value w5127(const Call& c) { Globals& G = *now_; (void)c;     Value v_41573 = c[0]; 
return Value(({ double t78646 = G.COLD_4793; (t78646 * num(({ const Value t78645[] = {v_41573, Value(G.FILM_4792)}; call(G.wetShare_4798, undefined, t78645, uint32_t(2)); }))); }));
}
// function 158400
Value w5170(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_41892 = c[0]; 
return ({ const Value t79106 = listed({TX(2823), TX(2824)}); ({ const Value t79107[] = {get(element(FAULTS2_41780->v, get(x2_41892, NM(202), SITE(49134))), NM(1849), SITE(49135))}; invoke(t79106, NM(306), SITE(49136), t79107, uint32_t(1)); }); });
}
// function 158767
Value w5197(const Call& c) { (void)c;     Value f3_41972 = c[0]; 
return get(f3_41972, NM(508), SITE(49413));
}
// dream 158595
Value w5260(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_42140 = c[0]; Value id_42141 = c[1]; Value who3_42142 = c[2]; 
(void)({ const Value t79853[] = {s2_42140}; call(free4_41816, undefined, t79853, uint32_t(1)); });
Value c2_42143 = ({ const Value t79854[] = {s2_42140, id_42141}; call(own9_41791->v, undefined, t79854, uint32_t(2)); }); Value k_42144 = ({ const Value t79855 = c2_42143; !truthy(t79855) ? t79855 : f5226(s2_42140, c2_42143, die2_41796); });
(void)({ const Value t79856[] = {({ const Value t79857 = k_42144; !truthy(t79857) ? t79857 : f5215(s2_42140, c2_42143, stamp3_41790); }), TX(2982)}; call(need3_41787, undefined, t79856, uint32_t(2)); });
(void)({ const Value t79858[] = {element(get(element(G.DOOMED_123, k_42144), NM(1222), SITE(49877)), who3_42142), TX(3013)}; call(need3_41787, undefined, t79858, uint32_t(2)); });
Value d_42145 = ({ const Value t79860 = get(s2_42140, NM(2006), SITE(49880)); Value t79859 = get(t79860, NM(2009), SITE(49878)); if (!truthy(t79859)) { t79859 = made(SHAPE(772), {k_42144, get(c2_42143, NM(50), SITE(49881)), TX(64), Value(array()), Value(0.0)}); set(t79860, NM(2009), t79859, SITE(49879)); } t79859; });
(void)({ const Value t79861[] = {Value((equal(get(d_42145, NM(1530), SITE(49882)), TX(64)) && !truthy(({ const Value t79862 = get(d_42145, NM(2042), SITE(49883)); ({ const Value t79863[] = {who3_42142}; invoke(t79862, NM(306), SITE(49884), t79863, uint32_t(1)); }); })))), TX(3014)}; call(need3_41787, undefined, t79861, uint32_t(2)); });
(void)({ const Value t79864 = get(d_42145, NM(2042), SITE(49885)); ({ const Value t79865[] = {who3_42142}; invoke(t79864, NM(2), SITE(49886), t79865, uint32_t(1)); }); });
if (less(lengthOf(get(d_42145, NM(2042), SITE(49887)), SITE(49888)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t79866 = TX(2864); set(d_42145, NM(1530), t79866, SITE(49889)); t79866; });
(void)({ const Value t79870 = ({ Value t79869 = add(({ const Value t79867[] = {s2_42140}; call(stamp3_41790->v, undefined, t79867, uint32_t(1)); }), Value(3.0)); add(t79869, Value(std::floor(num(({ const Value t79868[] = {s2_42140, Value(0.0), Value(4.0)}; call(between6_41794->v, undefined, t79868, uint32_t(3)); }))))); }); set(d_42145, NM(54), t79870, SITE(49890)); t79870; });
(void)({ const Value t79871[] = {s2_42140, glue({TX(3015), get(element(G.DOOMED_123, k_42144), NM(101), SITE(49891)), TX(3016)})}; call(note2_41783->v, undefined, t79871, uint32_t(2)); });
return undefined;
}
// function 160430
Value w5355(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42462 = c.fn->held_()[0];  const Value t80629 = listOf(c[0]); Value id_42465 = element(t80629, 0.0); Value p_42466 = element(t80629, 1.0); 
return made(SHAPE(803), {id_42465, (equal(id_42465, TX(2952)) ? TX(3111) : ({ const Value t80630[] = {s2_42462, id_42465}; call(G.nameOf_5179, undefined, t80630, uint32_t(2)); })), Value(equal(id_42465, TX(2952))), ({ const Value t80631[] = {p_42466}; call(G.total_5182, undefined, t80631, uint32_t(1)); })});
}
// function 160977
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42715 = c.fn->held_()[0];  Value x_42716 = c[0]; 
return Value(!equal(get(({ Value t81489 = G.FAULTS_5092; element(t81489, get(x_42716, NM(202), SITE(51334))); }), NM(1849), SITE(51335)), p_42715));
}
// function 161954
Value w5439(const Call& c) { (void)c;     Value c2_42753 = c[0]; 
return add(TX(3357), c2_42753);
}
// function 161977
Value w5444(const Call& c) { (void)c;     Value l_42771 = c[0]; 
return Value((equal(get(l_42771, NM(248), SITE(51518)), Value(2.0)) && !truthy(get(l_42771, NM(266), SITE(51519)))));
}
// function 162071
Value w5457(const Call& c) { (void)c;     Value x_42805 = c[0]; 
return get(x_42805, NM(146), SITE(51727));
}
// function 162606
Value w5498(const Call& c) { (void)c;     Value x_42993 = c[0]; 
return ({ const Value t82815 = regex(TX(3572), ""); ({ const Value t82816[] = {x_42993}; invoke(t82815, NM(231), SITE(52752), t82816, uint32_t(1)); }); });
}
// function 163958
Value w5609(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43387 = c[0]; 
return ({ const Value t84018 = p2_43387; ({ const Value t84019[] = {Value(0.21), Value(0.62), Value(function(w5610, "", 1, {s2_43345}, 2)), Value((-0.035))}; invoke(t84018, NM(458), SITE(53729), t84019, uint32_t(4)); }); });
}
// still7 164542
Value f5665(Value x_43545, Value V5_43546, Value P15_43547, Value s2_43548, Value stage2_43549) { Globals& G = *now_; 
(void)({ const Value t84374 = stage2_43549; ({ const Value t84375[] = {x_43545, get(V5_43546, NM(4), SITE(53969)), get(V5_43546, NM(203), SITE(53970))}; invoke(t84374, NM(446), SITE(53971), t84375, uint32_t(3)); }); });
const Value t84376 = V5_43546; needObject(t84376); Value k_43550 = get(t84376, NM(164), SITE(53972)); Value X_43551 = get(t84376, NM(114), SITE(53973)); Value B13_43552 = get(V5_43546, NM(119), SITE(53974)); Value p_43553 = ({ const Value t84377[] = {x_43545, k_43550}; construct(G.Pen2_1764, t84377, uint32_t(2)); });
(void)({ const Value t84378 = p_43553; ({ const Value t84379[] = {({ const Value t84380[] = {get(P15_43547, NM(160), SITE(53975))}; call(X_43551, undefined, t84380, uint32_t(1)); }), get(V5_43546, NM(8), SITE(53976)), Value(function(w5667, "", 1, {V5_43546, k_43550}, 2))}; invoke(t84378, NM(54), SITE(53977), t84379, uint32_t(3)); }); });
(void)f5666(TX(3856), Value(function(w5668, "", 1, {P15_43547}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3972), Value(function(w5669, "", 1, {P15_43547}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3973), Value(function(w5670, "", 1, {s2_43548}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3974), Value(function(w5671, "", 1, {s2_43548}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(70), Value(function(w5673, "", 1, {s2_43548}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3975), Value(function(w5674, "", 1, {}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
if (less(get(s2_43548, NM(1915), SITE(53978)), Value(0.99), 1)) {
(void)f5666(TX(70), Value(function(w5675, "", 1, {}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
}
return undefined;
}
Value w5665(const Call& c) { (void)c;  return Value(f5665(c[0], c[1], c[2], c[3], c[4])); }
// function 164871
Value w5685(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43626 = c.fn->held_()[0]; const double v_43625 = num(c.fn->held_()[1]);  Value p2_43632 = c[0]; 
(void)({ const Value t84534 = p2_43632; ({ const Value t84535[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t84534, NM(341), SITE(54085), t84535, uint32_t(3)); }); });
(void)({ const Value t84536[] = {p2_43632, Value(Jmax(0.14, (num(y_43626) - 0.035))), Value((0.4 + (0.4 * v_43625)))}; call(G.jack_1778, undefined, t84536, uint32_t(3)); });
(void)({ const Value t84537[] = {p2_43632, Value(Jmax(0.14, (num(y_43626) - 0.035)))}; call(G.wood3_5396, undefined, t84537, uint32_t(2)); });
return undefined;
}
// at 164910
Value w5697(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_43653 = num(c.fn->held_()[0]); const Value a2_43650 = c.fn->held_()[1]; const Value c2_43648 = c.fn->held_()[2]; const Value x_43656 = c.fn->held_()[3]; const double d_43655 = num(c.fn->held_()[4]); const Value ex_43654 = c.fn->held_()[5]; const Value y02_43657 = c.fn->held_()[6]; const Value up6_43652 = c.fn->held_()[7];  Value t_43661 = c[0]; 
if (less(t_43661, Value(cut3_43653), 3)) {
{
Value q2_43664 = ({ const Value t84579 = a2_43650; ({ const Value t84580[] = {t_43661}; invoke(t84579, NM(54), SITE(54111), t84580, uint32_t(1)); }); });
for (Walk t84581(get(q2_43664, NM(2265), SITE(54112))); t84581.next();) { Value m4_43665 = t84581.now();
(void)({ const Value t84582 = get(c2_43648, NM(696), SITE(54113)); set(m4_43665, NM(696), t84582, SITE(54114)); t84582; });
}
return q2_43664;
}
}
double run9_43662 = ({ Value t84585 = ({ const Value t84583[] = {t_43661, Value(0.6), Value(0.75)}; call(G.S16_5390, undefined, t84583, uint32_t(3)); }); (num(t84585) * (1.0 - (0.55 * num(({ const Value t84584[] = {t_43661, Value(1.5), Value(cut3_43653)}; call(G.S16_5390, undefined, t84584, uint32_t(3)); }))))); }); Value m3_43663 = ({ const Value t84586[] = {t_43661, get(c2_43648, NM(696), SITE(54115)), x_43656, Value(d_43655), made(SHAPE(140), {(less(t_43661, Value(0.7), 0) ? TX(4002) : ({ 0.0; undefined; }))})}; call(G.lies2_5397, undefined, t84586, uint32_t(5)); });
if (less(t_43661, Value(0.7), 0)) {
(void)({ const Value t84587[] = {m3_43663, add(ex_43654, Value((d_43655 * 0.12))), add(y02_43657, Value((0.03 * num(({ const Value t84588[] = {Value(Jmin(num(t_43661), 0.6)), Value(0.02)}; call(G.swing2_5378, undefined, t84588, uint32_t(2)); })))))}; call(G.reach6_5393, undefined, t84587, uint32_t(3)); });
} else {
(void)({ const Value t84589[] = {m3_43663, add(ex_43654, Value((d_43655 * 0.5))), Value((G.LIE_5392 + 0.34))}; call(G.reach6_5393, undefined, t84589, uint32_t(3)); });
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43652}), listed({m3_43663}), listed({({ const Value t84590[] = {x_43656, Value(d_43655)}; call(G.board8_5394, undefined, t84590, uint32_t(2)); })}), listed({Value(function(w5698, "", 1, {ex_43654, t_43661, Value(run9_43662), y02_43657}, 2))})});
}
// extras 165749
Value f5767(Value c2_43900, Value where_43901, Value at15_43902) { 
const Value t85177 = c2_43900; needObject(t85177); Value p_43903 = get(t85177, NM(254), SITE(54397)); Value P15_43904 = get(t85177, NM(794), SITE(54398)); Value V5_43905 = get(t85177, NM(561), SITE(54399)); Value X_43906 = get(t85177, NM(114), SITE(54400)); Value s2_43907 = get(t85177, NM(78), SITE(54401)); Value t_43908 = get(t85177, NM(153), SITE(54402)); Value k_43909 = get(V5_43905, NM(164), SITE(54403)); Value G17_43910 = get(c2_43900, NM(452), SITE(54404));
if (equal(where_43901, TX(1409))) {
{
if (truthy(get(s2_43907, NM(2281), SITE(54405)))) {
(void)({ const Value t85178[] = {add(get(get(get(P15_43904, NM(54), SITE(54406)), NM(2282), SITE(54407)), NM(7), SITE(54408)), Value(0.1)), Value((num(get(get(get(P15_43904, NM(54), SITE(54409)), NM(2282), SITE(54410)), NM(8), SITE(54411))) - 0.2)), Value(function(w5768, "", 1, {}, 2))}; call(at15_43902, undefined, t85178, uint32_t(3)); });
}
if (truthy(get(s2_43907, NM(2248), SITE(54412)))) {
(void)({ const Value t85179[] = {add(add(add(get(get(get(P15_43904, NM(54), SITE(54413)), NM(2283), SITE(54414)), NM(7), SITE(54415)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_43904, NM(54), SITE(54416)), NM(2283), SITE(54417)), NM(8), SITE(54418)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5769, "", 1, {}, 2))}; call(at15_43902, undefined, t85179, uint32_t(3)); });
}
}
}
if (equal(where_43901, TX(986))) {
{
if (truthy(({ const bool t85180 = equal(get(s2_43907, NM(2284), SITE(54419)), TX(1440)); !t85180 ? Value(t85180) : get(s2_43907, NM(826), SITE(54420)); }))) {
{
const Value t85181 = listOf(get(s2_43907, NM(826), SITE(54421))); Value x_43914 = element(t85181, 0.0); Value y_43915 = element(t85181, 1.0); Value r_43916 = element(t85181, 2.0);
(void)({ const Value t85182 = p_43903; ({ const Value t85183[] = {({ const Value t85184[] = {x_43914}; call(X_43906, undefined, t85184, uint32_t(1)); }), Value(({ Value t85186 = get(V5_43905, NM(8), SITE(54422)); (num(t85186) - (num(add(y_43915, ({ const Value t85185 = get(c2_43900, NM(664), SITE(54423)); truthy(t85185) ? t85185 : Value(0.0); }))) * num(k_43909))); })), Value(function(w5771, "", 1, {t_43908, s2_43907, r_43916}, 2))}; invoke(t85182, NM(54), SITE(54424), t85183, uint32_t(3)); }); });
}
}
if (truthy(get(s2_43907, NM(2285), SITE(54425)))) {
(void)({ const Value t85187 = c2_43900; ({ const Value t85188[] = {TX(4020), Value(function(w5773, "", 1, {}, 2))}; invoke(t85187, NM(2286), SITE(54426), t85188, uint32_t(2)); }); });
}
if (truthy(get(s2_43907, NM(2287), SITE(54427)))) {
(void)({ const Value t85189 = c2_43900; ({ const Value t85190[] = {TX(4010), Value(function(w5775, "", 1, {}, 2))}; invoke(t85189, NM(2286), SITE(54428), t85190, uint32_t(2)); }); });
}
if (truthy(({ const Value t85191 = get(s2_43907, NM(352), SITE(54429)); !truthy(t85191) ? t85191 : Value(!truthy(get(c2_43900, NM(362), SITE(54430)))); }))) {
(void)({ const Value t85192 = c2_43900; ({ const Value t85193[] = {TX(4010), Value(function(w5777, "", 1, {t_43908}, 2))}; invoke(t85192, NM(2286), SITE(54431), t85193, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5767(const Call& c) { (void)c;  return Value(f5767(c[0], c[1], c[2])); }
// put7 166603
Value f5838(Value id_44167, double x_44168, double y_44169, Value on13_44170, Value more8_44171, Value W9_44163) { Globals& G = *now_; 
const Value t86007 = listOf(({ const Value t86006 = ({ const Value t86005 = ({ Value t85998; t85998 = ({ const Value t85999 = more8_44171; if (t85999.none()) goto L85997; get(t85999, NM(198), SITE(54826)); }); L85997: t85998; }); truthy(t86005) ? t86005 : ({ Value t86004 = G.SIZE6_5494; element(t86004, ({ const Value t86003 = ({ Value t86001; t86001 = ({ const Value t86002 = more8_44171; if (t86002.none()) goto L86000; get(t86002, NM(2244), SITE(54827)); }); L86000: t86001; }); truthy(t86003) ? t86003 : id_44167; })); }); }); truthy(t86006) ? t86006 : listed({Value(0.3), Value(0.3)}); })); Value w_44172 = element(t86007, 0.0); Value h5_44173 = element(t86007, 1.0);
(void)({ const Value t86008 = W9_44163; ({ const Value t86009[] = {({ Obj* t86010 = object(7); t86010->put(NM(50), id_44167); t86010->put(NM(7), Value(x_44168)); t86010->put(NM(8), Value(y_44169)); t86010->put(NM(4), w_44172); t86010->put(NM(203), h5_44173); t86010->put(NM(132), on13_44170); copyInto(t86010, more8_44171); Value{t86010}; })}; invoke(t86008, NM(2), SITE(54828), t86009, uint32_t(1)); }); });
return undefined;
}
// shedTruck 168128
Value w5932(const Call& c) { Globals& G = *now_; (void)c;     const Value t86824 = c[0]; needObject(t86824); Value P15_44426 = get(t86824, NM(794), SITE(55269)); 
Value X_44427 = add(get(P15_44426, NM(160), SITE(55270)), Value(0.1)); Value r_44428 = ({ const Value t86825[] = {TX(2848), add(X_44427, Value(1.3))}; construct(G.Way2_5384, t86825, uint32_t(2)); }); Value y_44429 = ({ const Value t86826[] = {TX(2952), Value((num(X_44427) - 2.3))}; construct(G.Way2_5384, t86826, uint32_t(2)); });
(void)({ const Value t86837 = ({ const Value t86835 = ({ const Value t86833 = ({ const Value t86831 = ({ const Value t86829 = ({ const Value t86827 = r_44428; ({ const Value t86828[] = {Value((-1.0))}; invoke(t86827, NM(801), SITE(55271), t86828, uint32_t(1)); }); }); ({ const Value t86830[] = {TX(1086), Value(3.0)}; invoke(t86829, NM(1066), SITE(55272), t86830, uint32_t(2)); }); }); ({ const Value t86832[] = {TX(4004), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86831, NM(1066), SITE(55273), t86832, uint32_t(3)); }); }); ({ const Value t86834[] = {TX(1252), Value(9.0)}; invoke(t86833, NM(1066), SITE(55274), t86834, uint32_t(2)); }); }); ({ const Value t86836[] = {TX(1114), Value(40.0)}; invoke(t86835, NM(1066), SITE(55275), t86836, uint32_t(2)); }); }); invoke(t86837, NM(76), SITE(55276), nullptr, uint32_t(0)); });
(void)({ const Value t86848 = ({ const Value t86846 = ({ const Value t86844 = ({ const Value t86842 = ({ const Value t86840 = ({ const Value t86838 = y_44429; ({ const Value t86839[] = {Value((num(X_44427) - 1.42)), Value(0.9)}; invoke(t86838, NM(1062), SITE(55277), t86839, uint32_t(2)); }); }); ({ const Value t86841[] = {Value(1.0)}; invoke(t86840, NM(801), SITE(55278), t86841, uint32_t(1)); }); }); ({ const Value t86843[] = {TX(70), Value(4.0)}; invoke(t86842, NM(1066), SITE(55279), t86843, uint32_t(2)); }); }); ({ const Value t86845[] = {TX(361), Value(1.2), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t86844, NM(1066), SITE(55280), t86845, uint32_t(3)); }); }); ({ const Value t86847[] = {TX(4431), Value(40.0)}; invoke(t86846, NM(1066), SITE(55281), t86847, uint32_t(2)); }); }); invoke(t86848, NM(76), SITE(55282), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5933, "view", 1, {X_44427}, 2)), listed({listed({Value(0.3), TX(2848), TX(4437)}), listed({Value(7.7), TX(2848), TX(4438)}), listed({Value(12.2), TX(2848), TX(4439)})}), listed({listed({Value(3.02), TX(952), Value(5.0)}), listed({Value(11.73), TX(1348), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(781), Value(0.0), Value(0.1)})}), Value(function(w5934, "at", 1, {r_44428, y_44429, X_44427}, 0))});
}
// function 168515
Value w6046(const Call& c) { (void)c;     Value p3_44762 = c[0]; 
return ({ const Value t87463 = p3_44762; ({ const Value t87464[] = {Value(0.0), Value(0.28), Value(function(w6047, "", 1, {}, 2))}; invoke(t87463, NM(458), SITE(55701), t87464, uint32_t(3)); }); });
}
// fx 168550
Value w6061(const Call& c) { (void)c;   const double hit3_44774 = num(c.fn->held_()[0]); const Value t_44782 = c.fn->held_()[1];  Value x__44795 = c[0]; Value V5_44796 = c[1]; 
{ double n3_44797 = 0.0;
for (; (n3_44797 < 10.0); (n3_44797 = (n3_44797 + 1.0))) {
{
double s2_44798 = ((n3_44797 / 10.0) * hit3_44774); double u_44799 = ((num(t_44782) - s2_44798) / 1.7);
if (((u_44799 > 0.0) && (u_44799 < 1.0))) {
(void)({ Value t87536 = ({ const Value t87533 = V5_44796; ({ const Value t87534[] = {Value((f6052(Value(s2_44798), hit3_44774) + 0.2))}; invoke(t87533, NM(114), SITE(55751), t87534, uint32_t(1)); }); }); double t87537 = ({ Value t87535 = get(V5_44796, NM(8), SITE(55752)); (num(t87535) - ((0.15 + (u_44799 * 0.6)) * num(get(V5_44796, NM(164), SITE(55753))))); }); double t87538 = ((0.2 + (u_44799 * 0.5)) * num(get(V5_44796, NM(164), SITE(55754)))); Value t87539 = listed({Value(206.0), Value(184.0), Value(138.0)}); f69(x__44795, t87536, Value(t87537), t87538, t87539, Value((0.55 * (1.0 - u_44799))), Value(n3_44797)); });
}
}
} }
return undefined;
}
// room5 168808
Value w6113(const Call& c) { Globals& G = *now_; (void)c;     Value x_45010 = c[0]; Value V5_45011 = c[1]; Value X_45012 = c[2]; Value w_45013 = c[3]; Value h4_45014 = c[4]; const Value t87911 = c[5]; needObject(t87911); Value G17_45015 = get(t87911, NM(452), SITE(56015)); Value high4_45016 = get(t87911, NM(455), SITE(56016)); Value wx_45017 = get(t87911, NM(2315), SITE(56017)); Value host4_45018 = get(t87911, NM(2267), SITE(56018)); Value t_45019 = get(t87911, NM(153), SITE(56019)); Value L3_45020 = get(t87911, NM(122), SITE(56020)); 
Value k_45021 = get(V5_45011, NM(164), SITE(56021)); Value y_45022 = get(V5_45011, NM(8), SITE(56022)); Value p_45023 = ({ const Value t87912[] = {x_45010, k_45021}; construct(G.Pen2_1764, t87912, uint32_t(2)); }); double l_45024 = (((-num(get(V5_45011, NM(613), SITE(56023)))) / num(k_45021)) - 0.1); double r_45025 = ((l_45024 + (num(w_45013) / num(k_45021))) + 0.2); double W9_45026 = (r_45025 - l_45024);
(void)({ const Value t87913 = TX(699); set(x_45010, NM(27), t87913, SITE(56024)); t87913; });
(void)({ const Value t87914 = x_45010; ({ const Value t87915[] = {Value(0.0), Value(0.0), w_45013, h4_45014}; invoke(t87914, NM(46), SITE(56025), t87915, uint32_t(4)); }); });
(void)({ const Value t87916 = p_45023; ({ const Value t87917[] = {({ const Value t87918[] = {Value(0.0)}; call(X_45012, undefined, t87918, uint32_t(1)); }), y_45022, Value(function(w6114, "", 1, {Value(l_45024), Value(W9_45026), high4_45016, Value(r_45025), V5_45011, G17_45015, k_45021, wx_45017}, 2))}; invoke(t87916, NM(54), SITE(56026), t87917, uint32_t(3)); }); });
(void)({ const Value t87919 = x_45010; invoke(t87919, NM(35), SITE(56027), nullptr, uint32_t(0)); });
(void)({ const Value t87920 = x_45010; invoke(t87920, NM(180), SITE(56028), nullptr, uint32_t(0)); });
(void)({ const Value t87921 = x_45010; ({ const Value t87922[] = {({ const Value t87923[] = {wx_45017}; call(X_45012, undefined, t87923, uint32_t(1)); }), Value((num(y_45022) - (1.94 * num(k_45021)))), Value((0.8 * num(k_45021))), Value((0.82 * num(k_45021)))}; invoke(t87921, NM(245), SITE(56029), t87922, uint32_t(4)); }); });
(void)({ const Value t87924 = x_45010; invoke(t87924, NM(317), SITE(56030), nullptr, uint32_t(0)); });
if (truthy(L3_45020)) {
(void)({ Value t87927 = ({ const Value t87925[] = {get(host4_45018, NM(7), SITE(56031))}; call(X_45012, undefined, t87925, uint32_t(1)); }); f763(x_45010, t87927, y_45022, k_45021, ({ Obj* t87926 = object(6); copyInto(t87926, L3_45020); copyInto(t87926, host4_45018); t87926->put(NM(7), ({ 0.0; undefined; })); t87926->put(NM(122), ({ 0.0; undefined; })); t87926->put(NM(154), t_45019); t87926->put(NM(153), t_45019); Value{t87926}; })); });
}
(void)({ const Value t87928 = TX(4548); set(x_45010, NM(27), t87928, SITE(56032)); t87928; });
(void)({ const Value t87929 = x_45010; invoke(t87929, NM(180), SITE(56033), nullptr, uint32_t(0)); });
(void)({ const Value t87930 = x_45010; ({ const Value t87931[] = {({ const Value t87932[] = {add(wx_45017, Value(0.1))}; call(X_45012, undefined, t87932, uint32_t(1)); }), Value((num(y_45022) - (1.12 * num(k_45021))))}; invoke(t87930, NM(187), SITE(56034), t87931, uint32_t(2)); }); });
(void)({ const Value t87933 = x_45010; ({ const Value t87934[] = {({ const Value t87935[] = {add(wx_45017, Value(0.42))}; call(X_45012, undefined, t87935, uint32_t(1)); }), Value((num(y_45022) - (1.94 * num(k_45021))))}; invoke(t87933, NM(186), SITE(56035), t87934, uint32_t(2)); }); });
(void)({ const Value t87936 = x_45010; ({ const Value t87937[] = {({ const Value t87938[] = {add(wx_45017, Value(0.6))}; call(X_45012, undefined, t87938, uint32_t(1)); }), Value((num(y_45022) - (1.94 * num(k_45021))))}; invoke(t87936, NM(186), SITE(56036), t87937, uint32_t(2)); }); });
(void)({ const Value t87939 = x_45010; ({ const Value t87940[] = {({ const Value t87941[] = {add(wx_45017, Value(0.28))}; call(X_45012, undefined, t87941, uint32_t(1)); }), Value((num(y_45022) - (1.12 * num(k_45021))))}; invoke(t87939, NM(186), SITE(56037), t87940, uint32_t(2)); }); });
(void)({ const Value t87942 = x_45010; invoke(t87942, NM(182), SITE(56038), nullptr, uint32_t(0)); });
(void)({ const Value t87943 = x_45010; invoke(t87943, NM(40), SITE(56039), nullptr, uint32_t(0)); });
(void)({ const Value t87944 = p_45023; ({ const Value t87945[] = {({ const Value t87946[] = {Value(0.0)}; call(X_45012, undefined, t87946, uint32_t(1)); }), y_45022, Value(function(w6116, "", 1, {wx_45017, h4_45014, y_45022, k_45021, Value(l_45024), Value(W9_45026), Value(r_45025), t_45019}, 2))}; invoke(t87944, NM(54), SITE(56040), t87945, uint32_t(3)); }); });
return undefined;
}
// function 169093
Value w6176(const Call& c) { (void)c;   const Value t_45253 = c.fn->held_()[0];  Value q2_45260 = c[0]; 
return Value((less(t_45253, q2_45260, 0) ? 0.0 : std::exp(((-(num(t_45253) - num(q2_45260))) * 14.0))));
}
// function 169109
Value w6181(const Call& c) { (void)c;   const Value hx7_45270 = c.fn->held_()[0]; const Value hy2_45271 = c.fn->held_()[1]; const Value t_45268 = c.fn->held_()[2];  Value p_45273 = c[0]; 
return ({ const Value t88402 = p_45273; ({ const Value t88403[] = {hx7_45270, hy2_45271, Value(function(w6182, "", 1, {t_45268}, 2)), Value(0.16)}; invoke(t88402, NM(458), SITE(56266), t88403, uint32_t(4)); }); });
}
// function 169980
Value w6224(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_45434 = c.fn->held_()[0]; const Value told5_45436 = c.fn->held_()[1]; const Value q2_45433 = c.fn->held_()[2];  Value k_45443 = c[0]; 
return ({ const bool t88730 = ((num(n3_45434) - num(({ const Value t88725 = element(told5_45436, k_45443); !t88725.none() ? t88725 : Value((-99.0)); }))) > 5.0); !t88730 ? Value(t88730) : ({ const bool t88729 = !truthy(element(element(G.STORIES3_5632, k_45443), 2.0)); t88729 ? Value(t88729) : ({ const Value t88726 = element(G.STORIES3_5632, k_45443); const Value t88727 = element(t88726, Value(2.0)); ({ const Value t88728[] = {q2_45433}; call(t88727, t88726, t88728, uint32_t(1)); }); }); }); });
}
// seeded2 170049
Value f6231(double s2_45507_p) { Box* s2_45507 = box(Value(s2_45507_p)); 
return Value(function(w6232, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45507), 0)}, 2));
}
// worn3 171549
Value f6240(Value p_45549, Value G17_45550, Value m3_45551, Value t_45552) { Globals& G = *now_; 
Value L3_45553 = get(G17_45550, NM(999), SITE(56537)); Value A3_45554 = ({ Value t88856 = G.ART_971; element(t88856, get(G17_45550, NM(141), SITE(56538))); }); Value gl_45555 = get(A3_45554, NM(296), SITE(56539)); double low9_45556 = num((truthy(({ const Value t88867 = gl_45555; !truthy(t88867) ? t88867 : L3_45553; })) ? ({ const Value t88857 = global(NM(14), SITE(56540)); ({ Arr* t88858 = array(1); spread(t88858, ({ const Value t88865 = ({ const Value t88863 = ({ const Value t88861 = (truthy(({ const Value t88859 = global(NM(175), SITE(56541)); ({ const Value t88860[] = {gl_45555}; invoke(t88859, NM(1504), SITE(56542), t88860, uint32_t(1)); }); })) ? gl_45555 : listed({gl_45555})); ({ const Value t88862[] = {Value(function(w6241, "", 1, {}, 2))}; invoke(t88861, NM(501), SITE(56543), t88862, uint32_t(1)); }); }); ({ const Value t88864[] = {Value(function(w6243, "", 1, {L3_45553}, 2))}; invoke(t88863, NM(53), SITE(56544), t88864, uint32_t(1)); }); }); ({ const Value t88866[] = {Value(function(w6244, "", 1, {}, 2))}; invoke(t88865, NM(16), SITE(56545), t88866, uint32_t(1)); }); })); const Value t88858r = invoke(t88857, NM(252), SITE(56546), t88858->a, uint32_t(t88858->n)); keep(t88858); t88858r; }); }) : Value(0.0)));
if (truthy(({ const Value t88873 = ({ const Value t88872 = ({ const Value t88871 = get(m3_45551, NM(662), SITE(56547)); !truthy(t88871) ? t88871 : ({ Value t88869; t88869 = ({ const Value t88870 = L3_45553; if (t88870.none()) goto L88868; get(t88870, NM(204), SITE(56548)); }); L88868: t88869; }); }); !truthy(t88872) ? t88872 : get(L3_45553, NM(158), SITE(56549)); }); !truthy(t88873) ? t88873 : get(G17_45550, NM(1072), SITE(56550)); }))) {
{
double y12_45561 = Jmin((low9_45556 - 0.03), (num(get(G17_45550, NM(455), SITE(56551))) * 0.66)); double y02_45563 = num(add(({ const Value t88874 = global(NM(14), SITE(56552)); ({ Arr* t88875 = array(1); spread(t88875, ({ const Value t88876 = listed({get(L3_45553, NM(204), SITE(56553)), get(L3_45553, NM(158), SITE(56554))}); ({ const Value t88877[] = {Value(function(w6247, "", 1, {}, 2))}; invoke(t88876, NM(16), SITE(56555), t88877, uint32_t(1)); }); })); const Value t88875r = invoke(t88874, NM(251), SITE(56556), t88875->a, uint32_t(t88875->n)); keep(t88875); t88875r; }); }), Value(0.015))); double N8_45564 = 8.0; Value a2_45565 = Value(array()); Value b_45566 = Value(array());
{ double n3_45575 = 0.0;
for (; (n3_45575 <= N8_45564); (n3_45575 = (n3_45575 + 1.0))) {
{
Value y_45576 = ({ const Value t88879[] = {Value(y02_45563), Value(y12_45561), Value((n3_45575 / N8_45564))}; call(G.mix30_5684, undefined, t88879, uint32_t(3)); });
(void)({ const Value t88880 = a2_45565; ({ const Value t88881[] = {listed({add(f6245(get(L3_45553, NM(204), SITE(56557)), y_45576), Value(0.012)), y_45576})}; invoke(t88880, NM(2), SITE(56558), t88881, uint32_t(1)); }); });
(void)({ const Value t88882 = b_45566; ({ const Value t88883[] = {listed({Value((num(f6245(get(L3_45553, NM(158), SITE(56559)), y_45576)) - 0.012)), y_45576})}; invoke(t88882, NM(1116), SITE(56560), t88883, uint32_t(1)); }); });
}
} }
(void)({ const Value t88884 = p_45549; ({ const Value t88885[] = {({ Arr* t88886 = array(2); spread(t88886, a2_45565); spread(t88886, b_45566); Value{t88886}; }), glue({TX(4614), Value((0.045 + (0.075 * num(get(m3_45551, NM(662), SITE(56561)))))), TX(22)}), Value(0.0)}; invoke(t88884, NM(254), SITE(56562), t88885, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t88887 = get(m3_45551, NM(2340), SITE(56563)); !truthy(t88887) ? t88887 : get(G17_45550, NM(1072), SITE(56564)); }))) {
(void)f6236(p_45549, G17_45550, get(m3_45551, NM(2340), SITE(56565)));
}
if (truthy(({ const Value t88888 = get(m3_45551, NM(1427), SITE(56566)); !truthy(t88888) ? t88888 : get(G17_45550, NM(1072), SITE(56567)); }))) {
{
Value a2_45577 = add(({ Value t88889 = get(get(G17_45550, NM(653), SITE(56568)), NM(7), SITE(56569)); add(t88889, get(get(G17_45550, NM(653), SITE(56570)), NM(158), SITE(56571))); }), Value(0.1)); double b_45578 = (({ Value t88890 = get(get(G17_45550, NM(387), SITE(56572)), NM(7), SITE(56573)); (num(t88890) - num(get(get(G17_45550, NM(387), SITE(56574)), NM(158), SITE(56575)))); }) - 0.1); Value y_45579 = get(G17_45550, NM(713), SITE(56576));
(void)({ const Value t88891 = p_45549; ({ const Value t88892[] = {a2_45577, Value((num(y_45579) - 0.045)), Value((b_45578 - num(a2_45577))), Value(0.05), TX(4615), Value(0.0)}; invoke(t88891, NM(158), SITE(56577), t88892, uint32_t(6)); }); });
(void)({ const Value t88893 = p_45549; ({ const Value t88894[] = {listed({listed({add(a2_45577, Value(0.06)), Value((num(y_45579) - 0.008))}), listed({Value((b_45578 - 0.1)), Value((num(y_45579) - 0.008))})}), TX(4616), Value(0.008)}; invoke(t88893, NM(204), SITE(56578), t88894, uint32_t(3)); }); });
{ double n3_45580 = 0.0;
for (; (n3_45580 < 6.0); (n3_45580 = (n3_45580 + 1.0))) {
{
Value x_45581 = ({ const Value t88896[] = {add(a2_45577, Value(0.1)), Value((b_45578 - 0.1)), Value((n3_45580 / 5.0))}; call(G.mix30_5684, undefined, t88896, uint32_t(3)); }); double d_45582 = (0.018 + (Jmod((n3_45580 * 7.0), 5.0) * 0.008));
(void)({ const Value t88897 = p_45549; ({ const Value t88898[] = {listed({listed({x_45581, Value((num(y_45579) - 0.04))}), listed({x_45581, Value(((num(y_45579) - 0.045) - d_45582))})}), TX(4615), Value(0.013)}; invoke(t88897, NM(204), SITE(56579), t88898, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t88899 = get(m3_45551, NM(1509), SITE(56580)); !truthy(t88899) ? t88899 : Value(!equal(get(G17_45550, NM(57), SITE(56581)), TX(1555))); }))) {
{
(void)({ const Value t88900 = p_45549; ({ const Value t88901[] = {glue({TX(260), Value((num(get(G17_45550, NM(716), SITE(56582))) - 0.44)), TX(231), add(get(G17_45550, NM(713), SITE(56583)), Value(0.12)), TX(462), Value((num(get(G17_45550, NM(716), SITE(56584))) - 0.42)), TX(231), get(G17_45550, NM(713), SITE(56585)), TX(231), Value((num(get(G17_45550, NM(716), SITE(56586))) - 0.45)), TX(231), Value((num(get(G17_45550, NM(713), SITE(56587))) - 0.06)), TX(1973), Value((num(get(G17_45550, NM(716), SITE(56588))) - 0.4)), TX(231), Value((num(get(G17_45550, NM(713), SITE(56589))) - 0.06)), TX(462), Value((num(get(G17_45550, NM(716), SITE(56590))) - 0.39)), TX(231), get(G17_45550, NM(713), SITE(56591)), TX(231), Value((num(get(G17_45550, NM(716), SITE(56592))) - 0.41)), TX(231), add(get(G17_45550, NM(713), SITE(56593)), Value(0.12)), TX(3766)}), TX(4617), Value(0.0)}; invoke(t88900, NM(248), SITE(56594), t88901, uint32_t(3)); }); });
double f3_45583 = Jmod((num(t_45552) * 0.23), 1.0);
if ((f3_45583 < 0.3)) {
(void)({ const Value t88902 = p_45549; ({ const Value t88903[] = {Value((num(get(G17_45550, NM(716), SITE(56595))) - 0.42)), ({ const Value t88904[] = {Value((num(get(G17_45550, NM(713), SITE(56596))) - 0.07)), Value(0.02), Value(Jpow((f3_45583 / 0.3), 2.0))}; call(G.mix30_5684, undefined, t88904, uint32_t(3)); }), Value(0.008), TX(4618), Value(0.0)}; invoke(t88902, NM(143), SITE(56597), t88903, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_45551, NM(2341), SITE(56598)))) {
{
Value e_45584 = ({ const Value t88905[] = {G17_45550}; call(G.pipe5_5690, undefined, t88905, uint32_t(1)); });
(void)({ const Value t88906 = p_45549; ({ const Value t88907[] = {Value((num(get(e_45584, NM(7), SITE(56599))) - 0.02)), get(e_45584, NM(8), SITE(56600)), Value(0.018), Value(0.034), TX(4619), Value(0.0)}; invoke(t88906, NM(247), SITE(56601), t88907, uint32_t(6)); }); });
(void)({ const Value t88908 = p_45549; ({ const Value t88909[] = {glue({TX(260), Value((num(get(e_45584, NM(7), SITE(56602))) - 0.02)), TX(231), add(get(e_45584, NM(8), SITE(56603)), Value(0.03)), TX(462), add(get(e_45584, NM(7), SITE(56604)), Value(0.16)), TX(231), add(get(e_45584, NM(8), SITE(56605)), Value(0.16)), TX(231), add(get(e_45584, NM(7), SITE(56606)), Value(0.3)), TX(231), add(get(e_45584, NM(8), SITE(56607)), Value(0.06)), TX(1973), add(get(e_45584, NM(7), SITE(56608)), Value(0.3)), TX(231), Value((num(get(e_45584, NM(8), SITE(56609))) - 0.02)), TX(3766)}), TX(4620), Value(0.0)}; invoke(t88908, NM(248), SITE(56610), t88909, uint32_t(3)); }); });
(void)({ const Value t88910 = p_45549; ({ const Value t88911[] = {listed({listed({Value((num(get(e_45584, NM(7), SITE(56611))) - 0.02)), Value((num(get(e_45584, NM(8), SITE(56612))) - 0.034))}), listed({Value((num(get(e_45584, NM(7), SITE(56613))) - 0.025)), Value((num(get(e_45584, NM(8), SITE(56614))) - 0.058))})}), TX(4621), Value(0.012)}; invoke(t88910, NM(204), SITE(56615), t88911, uint32_t(3)); }); });
(void)({ const Value t88912 = p_45549; ({ const Value t88913[] = {Value((num(get(e_45584, NM(7), SITE(56616))) - 0.012)), add(get(e_45584, NM(8), SITE(56617)), Value(0.008)), Value(0.007), TX(4622), Value(0.0)}; invoke(t88912, NM(143), SITE(56618), t88913, uint32_t(5)); }); });
}
}
return undefined;
}
// far7 176312
Value f6344(Value q2_46011, Value p2_46007, Value f3_45997) { Globals& G = *now_; 
(void)({ const Value t89813[] = {p2_46007, q2_46011, get(f3_45997, NM(224), SITE(57347)), Value(0.1)}; call(G.sleeve_5912, undefined, t89813, uint32_t(4)); });
return undefined;
}
// function 179929
Value w6373(const Call& c) { (void)c;   const Value d_46094 = c.fn->held_()[0];  Value r_46101 = c[0]; Value k_46102 = c[1]; 
return Value((((num(element(get(d_46094, NM(1), SITE(57476)), k_46102)) * num(r_46101)) * M_PI) / 30000.0));
}
// own 53
Value w6486(const Call& c) { Globals& G = *now_; (void)c;     Value land2_46417 = c[0]; Value year_46418 = c[1]; 
return (equal(land2_46417, TX(5106)) ? (equal(year_46418, Value(1943.0)) ? ({ Obj* t91948 = object(3); copyInto(t91948, G.US_19); t91948->put(NM(16), get(G.MAN_15, NM(2498), SITE(59658))); t91948->put(NM(1994), get(G.MAN_15, NM(2499), SITE(59659))); Value{t91948}; }) : G.US_19) : (equal(land2_46417, TX(5105)) ? (less(year_46418, Value(1975.0), 0) ? ({ Obj* t91949 = object(4); copyInto(t91949, G.US_19); t91949->put(NM(135), get(G.TEMP_8, NM(160), SITE(59660))); t91949->put(NM(1434), get(G.POWER_9, NM(2500), SITE(59661))); t91949->put(NM(2399), get(G.VOL_11, NM(2501), SITE(59662))); Value{t91949}; }) : ({ Obj* t91950 = object(8); copyInto(t91950, G.METRIC_18); t91950->put(NM(1045), get(G.SPEED_6, NM(2502), SITE(59663))); t91950->put(NM(2188), get(G.PRESS_7, NM(461), SITE(59664))); t91950->put(NM(16), get(G.PRESS_7, NM(461), SITE(59665))); t91950->put(NM(1994), get(G.PRESS_7, NM(461), SITE(59666))); t91950->put(NM(1434), get(G.POWER_9, NM(2500), SITE(59667))); t91950->put(NM(2503), get(G.TORQUE_10, NM(570), SITE(59668))); t91950->put(NM(439), get(G.ROAD_14, NM(2504), SITE(59669))); Value{t91950}; })) : (equal(land2_46417, TX(5104)) ? (less(year_46418, Value(2000.0), 0) ? ({ Obj* t91951 = object(6); copyInto(t91951, G.METRIC_18); t91951->put(NM(2188), get(G.PRESS_7, NM(1927), SITE(59670))); t91951->put(NM(16), get(G.PRESS_7, NM(1927), SITE(59671))); t91951->put(NM(1994), get(G.PRESS_7, NM(1927), SITE(59672))); t91951->put(NM(1434), get(G.POWER_9, NM(2476), SITE(59673))); t91951->put(NM(2503), get(G.TORQUE_10, NM(2505), SITE(59674))); Value{t91951}; }) : ({ Obj* t91952 = object(5); copyInto(t91952, G.METRIC_18); t91952->put(NM(2188), get(G.PRESS_7, NM(2506), SITE(59675))); t91952->put(NM(16), get(G.PRESS_7, NM(2506), SITE(59676))); t91952->put(NM(1994), get(G.PRESS_7, NM(2506), SITE(59677))); t91952->put(NM(1434), get(G.POWER_9, NM(2476), SITE(59678))); Value{t91952}; })) : (equal(land2_46417, TX(5103)) ? ({ Obj* t91953 = object(3); copyInto(t91953, G.METRIC_18); t91953->put(NM(1434), get(G.POWER_9, NM(2476), SITE(59679))); copyInto(t91953, (less(year_46418, Value(1978.0), 0) ? made(SHAPE(1124), {get(G.TORQUE_10, NM(2505), SITE(59680))}) : Value(object()))); Value{t91953}; }) : (equal(land2_46417, TX(5102)) ? ({ Obj* t91954 = object(2); copyInto(t91954, G.METRIC_18); t91954->put(NM(1434), get(G.POWER_9, NM(792), SITE(59681))); Value{t91954}; }) : G.METRIC_18)))));
}
// at 467
Value w6528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46532 = c[0]; Value v_46533 = c[1]; Value span7_46534 = c[2]; Value dec_46535 = c[3]; Value t92346 = c[4]; if (t92346.undef()) t92346 = ({ const Value t92347 = global(NM(576), SITE(60090)); invoke(t92347, NM(577), SITE(60091), nullptr, uint32_t(0)); }); Value now4_46536 = t92346; 
double unit3_46537 = Jpow(10.0, (-num(dec_46535)));
Value o_46538 = element(get(self, NM(265), SITE(60092)), k_46532);
if (((!truthy(o_46538) || ((num(now4_46536) - num(get(o_46538, NM(153), SITE(60093)))) > 400.0)) || less(now4_46536, get(o_46538, NM(153), SITE(60094)), 0))) {
(void)(o_46538 = ({ Value t92351 = get(self, NM(265), SITE(60096)); ({ const Value t92350 = made(SHAPE(1128), {v_46533, Value(0.0), Value(0.0), v_46533, now4_46536, Value(num(({ const Value t92348 = v_46533; ({ const Value t92349[] = {dec_46535}; invoke(t92348, NM(195), SITE(60095), t92349, uint32_t(1)); }); }))), Value(0.0)}); put(t92351, k_46532, t92350); t92350; }); }));
}
double dt_46539 = ((num(now4_46536) - num(get(o_46538, NM(153), SITE(60097)))) / 1000.0);
if ((dt_46539 > 0.0)) {
{
double step4_46541 = (num(v_46533) - num(get(o_46538, NM(1664), SITE(60098))));
(void)({ const Value t92352 = o_46538; const Value t92354 = get(t92352, NM(248), SITE(60099)); const Value t92355 = add(t92354, Value(({ double t92356 = ((step4_46541 / dt_46539) - num(get(o_46538, NM(248), SITE(60100)))); (t92356 * f6529(Value(2.2), dt_46539)); }))); set(t92352, NM(248), t92355, SITE(60101)); t92355; });
(void)({ const Value t92357 = o_46538; const Value t92359 = get(t92357, NM(146), SITE(60102)); const Value t92360 = add(t92359, Value(({ double t92363 = ({ double t92362 = ({ double t92361 = std::fabs((step4_46541 - (num(get(o_46538, NM(248), SITE(60103))) * dt_46539))); Jmin(t92361, (num(span7_46534) * 0.1)); }); (t92362 - num(get(o_46538, NM(146), SITE(60104)))); }); (t92363 * f6529(Value(0.6), dt_46539)); }))); set(t92357, NM(146), t92360, SITE(60105)); t92360; });
double real3_46542 = Jmax(0.0, ({ double t92364 = std::fabs(num(get(o_46538, NM(248), SITE(60106)))); (t92364 - ((num(get(o_46538, NM(146), SITE(60107))) * 0.25) / dt_46539)); }));
double go4_46543 = ((Jsign(num(get(o_46538, NM(248), SITE(60108)))) * real3_46542) * dt_46539); double left_46544 = (num(v_46533) - num(get(o_46538, NM(7), SITE(60109))));
if (((go4_46543 * left_46544) > 0.0)) {
(void)({ const Value t92365 = o_46538; const Value t92367 = get(t92365, NM(7), SITE(60110)); const Value t92368 = add(t92367, Value(((std::fabs(go4_46543) < std::fabs(left_46544)) ? go4_46543 : left_46544))); set(t92365, NM(7), t92368, SITE(60111)); t92368; });
}
(void)({ const Value t92369 = o_46538; const Value t92371 = get(t92369, NM(7), SITE(60112)); const Value t92372 = add(t92371, Value(({ double t92374 = (num(v_46533) - num(get(o_46538, NM(7), SITE(60113)))); (t92374 * f6529(({ Value t92373 = get(self, NM(2535), SITE(60114)); add(t92373, Value(((num(get(self, NM(2536), SITE(60115))) * real3_46542) / num(span7_46534)))); }), dt_46539)); }))); set(t92369, NM(7), t92372, SITE(60116)); t92372; });
(void)({ const Value t92375 = v_46533; set(o_46538, NM(1664), t92375, SITE(60117)); t92375; });
(void)({ const Value t92376 = now4_46536; set(o_46538, NM(153), t92376, SITE(60118)); t92376; });
}
}
if ((less(now4_46536, get(o_46538, NM(526), SITE(60119)), 3) && ({ double t92378 = std::fabs(({ Value t92377 = get(o_46538, NM(7), SITE(60120)); (num(t92377) - num(get(o_46538, NM(355), SITE(60121)))); })); (t92378 > Jmax((unit3_46537 * 0.7), (num(get(o_46538, NM(146), SITE(60122))) * 0.8))); }))) {
{
(void)({ Value t92382 = o_46538; ({ const double t92381 = num(({ const Value t92379 = get(o_46538, NM(7), SITE(60123)); ({ const Value t92380[] = {dec_46535}; invoke(t92379, NM(195), SITE(60124), t92380, uint32_t(1)); }); })); set(t92382, NM(355), Value(t92381), SITE(60125)); t92381; }); });
(void)({ Value t92384 = o_46538; ({ const Value t92383 = add(now4_46536, get(self, NM(331), SITE(60126))); set(t92384, NM(526), t92383, SITE(60127)); t92383; }); });
}
}
return get(o_46538, NM(355), SITE(60128));
}
// seen 948
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_46832 = c[0]; Value cab3_46833 = c[1]; 
return ((!truthy(get(G.EYE_105, NM(1847), SITE(60625))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? get(self, NM(160), SITE(60619)) : (truthy(cab3_46833) ? get(self, NM(2545), SITE(60620)) : (less(n3_46832, lengthOf(get(self, NM(1488), SITE(60623)), SITE(60624)), 0) ? get(self, NM(160), SITE(60621)) : get(self, NM(1488), SITE(60622)))));
}
// function 2638
Value w6779(const Call& c) { (void)c;   const Value p_47879 = c.fn->held_()[0];  const Value t95522 = listOf(c[0]); Value c2_47895 = element(t95522, 0.0); Value on13_47896 = element(t95522, 1.0); Value i_47897 = c[1]; 
return ({ const Value t95523 = p_47879; ({ const Value t95524[] = {Value(((-8.0) + (num(i_47897) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_47896) ? c2_47895 : TX(535))}; invoke(t95523, NM(262), SITE(62396), t95524, uint32_t(4)); }); });
}
// function 3116
Value w6819(const Call& c) { (void)c;   const Value p_48169 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value Y_48172 = c.fn->held_()[2];  const Value t96236 = listOf(c[0]); Value x_48193 = element(t96236, 0.0); Value y_48194 = element(t96236, 1.0); Value n4_48195 = element(t96236, 2.0); Value b_48196 = element(t96236, 3.0); Value i_48197 = c[1]; 
double r_48198 = (less(i_48197, Value(3.0), 1) ? 17.0 : (truthy(i_48197) ? 12.2 : 16.0));
(void)({ const Value t96237 = p_48169; ({ const Value t96238[] = {x_48193, y_48194, Value((r_48198 + 0.8)), TX(5646)}; invoke(t96237, NM(262), SITE(62802), t96238, uint32_t(4)); }); });
(void)({ const Value t96239 = p_48169; ({ const Value t96240[] = {x_48193, y_48194, Value(r_48198), TX(4547), TX(5771)}; invoke(t96239, NM(838), SITE(62803), t96240, uint32_t(5)); }); });
(void)({ const Value t96241 = p_48169; ({ const Value t96242[] = {x_48193, y_48194, Value((r_48198 + 0.3)), Value(0.7), TX(5772)}; invoke(t96241, NM(48), SITE(62804), t96242, uint32_t(5)); }); });
{ double k_48199 = 0.0;
for (; (k_48199 <= 8.0); (k_48199 = (k_48199 + 1.0))) {
{
Value g_48200 = ({ const Value t96244[] = {Value(((-52.0) + (k_48199 * 13.0)))}; call(clk2_47192, undefined, t96244, uint32_t(1)); }); double c2_48201 = std::cos(num(g_48200)); double s2_48202 = std::sin(num(g_48200)); bool h4_48203 = (((!equal(i_48197, Value(0.0)) && !equal(i_48197, Value(2.0))) && (k_48199 == 8.0)) || (equal(i_48197, Value(2.0)) && (k_48199 == 0.0)));
(void)({ const Value t96245 = p_48169; ({ const Value t96246[] = {(h4_48203 ? TX(5774) : Y_48172), Value((truthy(Jmod(k_48199, 4.0)) ? 1.2 : 2.0)), add(x_48193, Value((c2_48201 * (r_48198 - 1.6)))), add(y_48194, Value((s2_48202 * (r_48198 - 1.6)))), add(x_48193, Value((c2_48201 * (r_48198 - (truthy(Jmod(k_48199, 4.0)) ? 3.0 : 4.6))))), add(y_48194, Value((s2_48202 * (r_48198 - (truthy(Jmod(k_48199, 4.0)) ? 3.0 : 4.6)))))}; invoke(t96245, NM(49), SITE(62805), t96246, uint32_t(6)); }); });
}
} }
(void)({ const Value t96247 = p_48169; ({ const Value t96248[] = {n4_48195, x_48193, add(y_48194, Value((r_48198 * 0.6))), Value(((less(i_48197, Value(0.0), 1) && less(i_48197, Value(4.0), 0)) ? 4.2 : 4.8)), Y_48172, made(SHAPE(1176), {Value(3.6), Value((r_48198 * 1.4))})}; invoke(t96247, NM(109), SITE(62806), t96248, uint32_t(6)); }); });
return undefined;
}
// over 4821
Value w6949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49018 = c[0]; Value Y_49019 = c[1]; 
return ({ const Value t97805 = get(self, NM(36), SITE(63786)); ({ const Value t97806[] = {Value(function(w6950, "", 1, {X_49018, Y_49019}, 2))}; invoke(t97805, NM(56), SITE(63787), t97806, uint32_t(1)); }); });
}
// function 7708
Value w7234(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50383 = c.fn->held_()[0];  const Value t101731 = listOf(c[0]); Value k_50395 = element(t101731, 0.0); Value f3_50396 = element(t101731, 1.0); Value hot3_50397 = element(t101731, 2.0); Value m3_50398 = element(t101731, 3.0); 
double x_50399 = (num(m3_50398) * 13.6);
(void)({ const Value t101732 = p_50383; ({ const Value t101733[] = {k_50395, Value(x_50399), Value(6.6), Value(1.5), (truthy(hot3_50397) ? TX(6438) : TX(1751))}; invoke(t101732, NM(1540), SITE(66746), t101733, uint32_t(5)); }); });
(void)({ const Value t101734 = p_50383; ({ const Value t101735[] = {Value((x_50399 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2702)}; invoke(t101734, NM(245), SITE(66747), t101735, uint32_t(5)); }); });
(void)({ const Value t101736 = p_50383; ({ const Value t101737[] = {Value((x_50399 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t101738[] = {f3_50396}; call(G.clamp3_180, undefined, t101738, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t101739[] = {f3_50396}; call(G.clamp3_180, undefined, t101739, uint32_t(1)); })))), (truthy(hot3_50397) ? TX(6438) : TX(3828))}; invoke(t101736, NM(245), SITE(66748), t101737, uint32_t(5)); }); });
return undefined;
}
// turn 8514
Value w7340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_50852 = c[0]; 
(void)({ const bool t102891 = (!!truthy(on13_50852) && !!truthy(get(self, NM(111), SITE(67875)))); set(self, NM(132), Value(t102891), SITE(67876)); t102891; });
{ try {
(void)({ Value t102894; t102894 = ({ const Value t102895 = get(self, NM(2039), SITE(67877)); if (t102895.none()) goto L102893; ({ const Value t102896[] = {made(SHAPE(555), {Value(!!truthy(on13_50852))})}; invoke(t102895, NM(2655), SITE(67878), t102896, uint32_t(1)); }); }); L102893: t102894; });
}
 catch (Thrown& t102892) { (void)t102892; 
} }
if (!truthy(get(self, NM(132), SITE(67879)))) {
{
(void)({ const double t102897 = 0.0; set(get(self, NM(775), SITE(67880)), NM(55), Value(t102897), SITE(67881)); t102897; });
(void)({ const Value t102898 = self; invoke(t102898, NM(199), SITE(67882), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8675
Value w7361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t103148 = false; set(self, NM(1067), Value(t103148), SITE(68133)); t103148; });
return undefined;
}
// dots 9661
Value w7459(const Call& c) { (void)c;     Value n3_51505 = c[0]; Value by3_51506 = c[1]; 
Value s2_51507 = Value(toStr(Value(Jround(num(n3_51505)))));
return (less(lengthOf(s2_51507, SITE(69000)), Value(3.0), 1) ? ({ Value t104280 = add(({ const Value t104276 = s2_51507; ({ const Value t104277[] = {Value(0.0), Value((num(lengthOf(s2_51507, SITE(68996))) - 3.0))}; invoke(t104276, NM(232), SITE(68997), t104277, uint32_t(2)); }); }), by3_51506); add(t104280, ({ const Value t104278 = s2_51507; ({ const Value t104279[] = {Value((num(lengthOf(s2_51507, SITE(68998))) - 3.0))}; invoke(t104278, NM(232), SITE(68999), t104279, uint32_t(1)); }); })); }) : s2_51507);
}
// mark 9704
Value w7477(const Call& c) { (void)c;     Value c2_51535 = c[0]; 
return Value(((((((((less(c2_51535, Value(3633.0), 3) && less(c2_51535, Value(3642.0), 2)) && !equal(c2_51535, Value(3634.0))) && !equal(c2_51535, Value(3635.0))) || (less(c2_51535, Value(3655.0), 3) && less(c2_51535, Value(3662.0), 2))) || (less(c2_51535, Value(6068.0), 3) && less(c2_51535, Value(6099.0), 2))) || (less(c2_51535, Value(4141.0), 3) && less(c2_51535, Value(4144.0), 2))) || ((less(c2_51535, Value(4146.0), 3) && less(c2_51535, Value(4158.0), 2)) && !equal(c2_51535, Value(4152.0)))) || (((less(c2_51535, Value(2364.0), 3) && less(c2_51535, Value(2381.0), 2)) && !equal(c2_51535, Value(2366.0))) && !equal(c2_51535, Value(2368.0)))));
}
// clear 9912
Value w7492(const Call& c) { (void)c;     Value l_51587 = c[0]; Value X_51588 = c[1]; Value r_51589 = c[2]; 
return Value(!truthy(({ const Value t104379 = l_51587; ({ const Value t104380[] = {Value(function(w7493, "", 1, {X_51588, r_51589}, 2))}; invoke(t104379, NM(56), SITE(69087), t104380, uint32_t(1)); }); })));
}
// strung 10891
Value w7542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51770 = c[0]; Value l_51771 = c[1]; 
if (truthy(G.wire_453)) {
(void)({ const Value t104641[] = {c2_51770, l_51771}; call(G.wire_453, undefined, t104641, uint32_t(2)); });
}
return undefined;
}
// function 12335
Value w7614(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value x_52025 = c.fn->held_()[3]; const Value m3_52027 = c.fn->held_()[4]; const Value dir_52029 = c.fn->held_()[5]; const Value y_52026 = c.fn->held_()[6];  const Value t105083 = listOf(c[0]); Value a2_52038 = element(t105083, 0.0); Value b_52039 = element(t105083, 1.0); Value i_52040 = c[1]; 
return ({ const Value t105084 = c2_52030; const Value t105085 = element(t105084, (truthy(i_52040) ? TX(116) : TX(117))); ({ const Value t105086[] = {f7611(a2_52038, x_52025, m3_52027, dir_52029), Value(f7612(b_52039, y_52026, m3_52027))}; call(t105085, t105084, t105086, uint32_t(2)); }); });
}
// function 14162
Value w7813(const Call& c) { (void)c;     Value v_53088 = c[0]; 
return Value((num(v_53088) * 0.66));
}
// function 14257
Value w7826(const Call& c) { (void)c;     Value y_53152 = c[0]; 
return listed({listed({Value((-9.0)), y_53152}), listed({Value((-3.2)), y_53152})});
}
// at15 14407
Value f7851(Value X_53273, double z_53274, double k_53275, Value K_53257) { 
return listed({({ const Value t108401 = K_53257; ({ const Value t108402[] = {X_53273, Value(z_53274)}; invoke(t108401, NM(323), SITE(71714), t108402, uint32_t(2)); }); }), add(({ const Value t108403 = K_53257; ({ const Value t108404[] = {({ const Value t108405 = get(K_53257, NM(79), SITE(71715)); ({ const Value t108406[] = {X_53273, Value(z_53274)}; invoke(t108405, NM(54), SITE(71716), t108406, uint32_t(2)); }); }), Value(z_53274)}; invoke(t108403, NM(324), SITE(71717), t108404, uint32_t(2)); }); }), Value(k_53275))});
}
// alphorn 15793
Value w7950(const Call& c) { (void)c;     Value K_53889 = c[0]; Value q2_53890 = c[1]; Value T5_53891 = c[2]; 
const Value t110073 = K_53889; needObject(t110073); Value c2_53892 = get(t110073, NM(160), SITE(72928)); const Value t110074 = T5_53891; needObject(t110074); Value m3_53893 = get(t110074, NM(265), SITE(72929));
{ double j_53894 = 0.0;
for (; (j_53894 < 3.0); (j_53894 = (j_53894 + 1.0))) {
{
double X_53895 = (num(({ Value t110076 = get(q2_53890, NM(78), SITE(72930)); add(t110076, Value((j_53894 * 4.6))); })) - 4.0); const Value t110079 = listOf(({ const Value t110077 = T5_53891; ({ const Value t110078[] = {Value(X_53895)}; invoke(t110077, NM(54), SITE(72931), t110078, uint32_t(1)); }); })); Value x_53896 = element(t110079, 0.0); Value y_53897 = element(t110079, 1.0);
(void)({ const Value t110080 = K_53889; ({ const Value t110081[] = {Value(X_53895), get(q2_53890, NM(139), SITE(72932)), made(SHAPE(1316), {TX(6663), TX(1303), Value(2.0), TX(1303), TX(949), Value(1.0)})}; invoke(t110080, NM(157), SITE(72933), t110081, uint32_t(3)); }); });
(void)({ const Value t110084 = ({ const Value t110082 = T5_53891; ({ const Value t110083[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t110082, NM(182), SITE(72934), t110083, uint32_t(1)); }); }); set(c2_53892, NM(179), t110084, SITE(72935)); t110084; });
(void)({ const Value t110085 = TX(91); set(c2_53892, NM(178), t110085, SITE(72936)); t110085; });
(void)({ const double t110086 = Jmax(1.2, (0.09 * num(m3_53893))); set(c2_53892, NM(183), Value(t110086), SITE(72937)); t110086; });
(void)({ const Value t110087 = c2_53892; invoke(t110087, NM(180), SITE(72938), nullptr, uint32_t(0)); });
(void)({ const Value t110088 = c2_53892; ({ const Value t110089[] = {add(x_53896, Value((0.2 * num(m3_53893)))), Value((num(y_53897) - (1.48 * num(m3_53893))))}; invoke(t110088, NM(187), SITE(72939), t110089, uint32_t(2)); }); });
(void)({ const Value t110090 = c2_53892; ({ const Value t110091[] = {add(x_53896, Value((2.9 * num(m3_53893)))), Value((num(y_53897) - (0.2 * num(m3_53893))))}; invoke(t110090, NM(186), SITE(72940), t110091, uint32_t(2)); }); });
(void)({ const Value t110092 = c2_53892; invoke(t110092, NM(184), SITE(72941), nullptr, uint32_t(0)); });
(void)({ const double t110093 = Jmax(1.8, (0.2 * num(m3_53893))); set(c2_53892, NM(183), Value(t110093), SITE(72942)); t110093; });
(void)({ const Value t110094 = c2_53892; invoke(t110094, NM(180), SITE(72943), nullptr, uint32_t(0)); });
(void)({ const Value t110095 = c2_53892; ({ const Value t110096[] = {add(x_53896, Value((2.5 * num(m3_53893)))), Value((num(y_53897) - (0.32 * num(m3_53893))))}; invoke(t110095, NM(187), SITE(72944), t110096, uint32_t(2)); }); });
(void)({ const Value t110097 = c2_53892; ({ const Value t110098[] = {add(x_53896, Value((3.1 * num(m3_53893)))), y_53897, add(x_53896, Value((3.4 * num(m3_53893)))), Value((num(y_53897) - (0.42 * num(m3_53893))))}; invoke(t110097, NM(243), SITE(72945), t110098, uint32_t(4)); }); });
(void)({ const Value t110099 = c2_53892; invoke(t110099, NM(184), SITE(72946), nullptr, uint32_t(0)); });
(void)({ const Value t110100 = TX(320); set(c2_53892, NM(178), t110100, SITE(72947)); t110100; });
}
} }
(void)({ double t110102 = ({ Value t110101 = get(T5_53891, NM(7), SITE(72948)); (num(t110101) - (7.0 * num(m3_53893))); }); Value t110103 = get(T5_53891, NM(8), SITE(72949)); f249(K_53889, Value(t110102), t110103, m3_53893, 5.0, get(q2_53890, NM(141), SITE(72950))); });
return undefined;
}
// fruit 17836
Value w8082(const Call& c) { (void)c;     Value kind3_54961 = c[0]; 
return Value(function(w8083, "", 3, {kind3_54961}, 2));
}
// beachboat 19265
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value K_55476 = c[0]; Value q2_55477 = c[1]; Value T5_55478 = c[2]; 
Value P15_55479 = f139(K_55476, T5_55478, made(SHAPE(231), {Value((less(({ const Value t114468 = T5_55478; ({ const Value t114469[] = {Value(1.0)}; invoke(t114468, NM(158), SITE(75749), t114469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_55480 = ({ Value t114472 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t114472, double(i32((num(({ const Value t114470 = T5_55478; ({ const Value t114471[] = {Value(2.0)}; invoke(t114470, NM(158), SITE(75750), t114471, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114473 = T5_55478; ({ const Value t114474[] = {get(T5_55478, NM(7), SITE(75751)), get(T5_55478, NM(8), SITE(75752)), Value(4.0)}; invoke(t114473, NM(341), SITE(75753), t114474, uint32_t(3)); }); });
(void)({ const Value t114475 = P15_55479; ({ const Value t114476[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_55480}; invoke(t114475, NM(275), SITE(75754), t114476, uint32_t(2)); }); });
(void)({ const Value t114477 = P15_55479; ({ const Value t114478[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t114477, NM(276), SITE(75755), t114478, uint32_t(3)); }); });
(void)({ const Value t114479 = P15_55479; ({ const Value t114480[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t114479, NM(113), SITE(75756), t114480, uint32_t(5)); }); });
(void)({ const Value t114481 = P15_55479; ({ const Value t114482[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_55479, NM(269), SITE(75757)), Value(0.9)}; invoke(t114481, NM(276), SITE(75758), t114482, uint32_t(3)); }); });
(void)({ const Value t114483 = P15_55479; ({ const Value t114484[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114483, NM(275), SITE(75759), t114484, uint32_t(2)); }); });
{ double e_55481 = 0.0;
for (; (e_55481 < 4.0); (e_55481 = (e_55481 + 1.0))) {
(void)({ const Value t114486 = P15_55479; ({ const Value t114487[] = {({ Arr* t114488 = array(2); t114488->push(listed({listed({Value((5.4 + (e_55481 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_55481 * 1.4))), Value(2.0)})})); spread(t114488, ((e_55481 < 3.0) ? listed({listed({listed({Value((5.4 + (e_55481 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_55481 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_55481 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t114488}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t114486, NM(276), SITE(75760), t114487, uint32_t(3)); }); });
} }
if (truthy(({ const Value t114489[] = {K_55476}; call(G.out_781, undefined, t114489, uint32_t(1)); }))) {
(void)({ const Value t114490[] = {K_55476, q2_55477, Value(5.6), made(SHAPE(1351), {TX(951), TX(6688), Value(1.0), Value(3.0), TX(713)})}; call(G.one2_783, undefined, t114490, uint32_t(4)); });
}
return undefined;
}
// function 19733
Value w8234(const Call& c) { (void)c;     Value e_55757 = c[0]; 
return listed({listed({Value(((-num(e_55757)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_55757) * 0.8))), Value(0.05)})});
}
// rod 21367
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56098 = c[0]; Value w_56099 = c[1]; Value h4_56100 = c[2]; 
(void)({ const Value t115919 = P15_56098; ({ const Value t115920[] = {({ const Value t115921[] = {Value((-9.0)), Value((-9.0)), add(w_56099, Value(9.0)), add(h4_56100, Value(9.0))}; call(G.bx_861, undefined, t115921, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t115919, NM(202), SITE(76550), t115920, uint32_t(2)); }); });
return undefined;
}
// n1 21482
Value w8329(const Call& c) { (void)c;     Value v_56118 = c[0]; 
double g_56119 = num(({ const Value t115949 = ({ const Value t115947 = global(NM(14), SITE(76559)); ({ Arr* t115948 = array(1); spread(t115948, v_56118); const Value t115948r = invoke(t115947, NM(1789), SITE(76560), t115948->a, uint32_t(t115948->n)); keep(t115948); t115948r; }); }); truthy(t115949) ? t115949 : Value(1.0); }));
return ({ const Value t115950 = v_56118; ({ const Value t115951[] = {Value(function(w8330, "", 1, {Value(g_56119)}, 2))}; invoke(t115950, NM(16), SITE(76561), t115951, uint32_t(1)); }); });
}
// bezierCurveTo 21649
Value w8339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56139 = c[0]; Value b_56140 = c[1]; Value c2_56141 = c[2]; Value d_56142 = c[3]; Value x_56143 = c[4]; Value y_56144 = c[5]; 
const Value t115991 = listOf(get(self, NM(54), SITE(76588))); Value X_56145 = element(t115991, 0.0); Value Y_56146 = element(t115991, 1.0);
{ double e_56147 = 1.0;
for (; (e_56147 <= 16.0); (e_56147 = (e_56147 + 1.0))) {
{
double t_56148 = (e_56147 / 16.0); double u_56149 = (1.0 - t_56148);
(void)({ const Value t115993 = get(self, NM(726), SITE(76589)); ({ const Value t115994[] = {listed({Value(({ double t115997 = ({ double t115996 = ({ double t115995 = (((u_56149 * u_56149) * u_56149) * num(X_56145)); (t115995 + ((((3.0 * u_56149) * u_56149) * t_56148) * num(a2_56139))); }); (t115996 + ((((3.0 * u_56149) * t_56148) * t_56148) * num(c2_56141))); }); (t115997 + (((t_56148 * t_56148) * t_56148) * num(x_56143))); })), Value(({ double t116000 = ({ double t115999 = ({ double t115998 = (((u_56149 * u_56149) * u_56149) * num(Y_56146)); (t115998 + ((((3.0 * u_56149) * u_56149) * t_56148) * num(b_56140))); }); (t115999 + ((((3.0 * u_56149) * t_56148) * t_56148) * num(d_56142))); }); (t116000 + (((t_56148 * t_56148) * t_56148) * num(y_56144))); }))})}; invoke(t115993, NM(2), SITE(76590), t115994, uint32_t(1)); }); });
}
} }
return undefined;
}
// room 22498
Value w8352(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56199 = 0.0;
for (Walk t116070(({ const Value t116071 = G.kept3_896; invoke(t116071, NM(1333), SITE(76615), nullptr, uint32_t(0)); })); t116070.next();) { Value m3_56200 = t116070.now();
(void)(sum5_56199 = ({ double t116073 = sum5_56199; (t116073 + (truthy(m3_56200) ? (({ Value t116072 = get(get(m3_56200, NM(242), SITE(76616)), NM(29), SITE(76617)); (num(t116072) * num(get(get(m3_56200, NM(242), SITE(76618)), NM(42), SITE(76619)))); }) * 8.0) : 0.0)); }));
}
for (Walk t116074(G.kept3_896); t116074.next();) { const Value t116075 = listOf(t116074.now()); Value k_56201 = element(t116075, 0.0); Value m3_56202 = element(t116075, 1.0);
{
if (({ double t116076 = sum5_56199; (t116076 <= G.ROOM2_898); })) {
break;
}
if (truthy(({ const Value t116077 = m3_56202; !truthy(t116077) ? t116077 : Value(less(get(G.kept3_896, NM(198), SITE(76620)), Value(1.0), 1)); }))) {
{
(void)(sum5_56199 = ({ double t116079 = sum5_56199; (t116079 - (({ Value t116078 = get(get(m3_56202, NM(242), SITE(76621)), NM(29), SITE(76622)); (num(t116078) * num(get(get(m3_56202, NM(242), SITE(76623)), NM(42), SITE(76624)))); }) * 8.0)); }));
(void)({ Value t116082 = get(m3_56202, NM(242), SITE(76627)); ({ const double t116081 = ({ const double t116080 = 0.0; set(get(m3_56202, NM(341), SITE(76625)), NM(29), Value(t116080), SITE(76626)); t116080; }); set(t116082, NM(29), Value(t116081), SITE(76628)); t116081; }); });
if (truthy(get(m3_56202, NM(574), SITE(76629)))) {
(void)({ const double t116083 = 0.0; set(get(m3_56202, NM(574), SITE(76630)), NM(29), Value(t116083), SITE(76631)); t116083; });
}
(void)({ const Value t116084 = G.kept3_896; ({ const Value t116085[] = {k_56201}; invoke(t116084, NM(528), SITE(76632), t116085, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// draw 22949
Value w8363(const Call& c) { (void)c;     Value x_56274 = c[0]; Value w_56275 = c[1]; Value h4_56276 = c[2]; Value r_56277 = c[3]; 
(void)({ const Value t116193 = TX(6801); set(x_56274, NM(27), t116193, SITE(76678)); t116193; });
(void)({ const Value t116194 = x_56274; ({ const Value t116195[] = {Value(0.0), Value(0.0), w_56275, h4_56276}; invoke(t116194, NM(46), SITE(76679), t116195, uint32_t(4)); }); });
for (Walk t116196(listed({listed({Value(1.0), TX(6802), TX(6803)}), listed({Value(0.82), TX(6804), TX(6805)}), listed({Value(0.6), TX(6806), TX(6807)})})); t116196.next();) { const Value t116197 = listOf(t116196.now()); Value s2_56278 = element(t116197, 0.0); Value a2_56279 = element(t116197, 1.0); Value b_56280 = element(t116197, 2.0);
{
Value g_56281 = ({ const Value t116198 = x_56274; ({ const Value t116199[] = {Value((num(w_56275) * 0.45)), Value(0.0), w_56275, Value(0.0)}; invoke(t116198, NM(295), SITE(76680), t116199, uint32_t(4)); }); });
(void)({ const Value t116200 = g_56281; ({ const Value t116201[] = {Value(0.0), a2_56279}; invoke(t116200, NM(45), SITE(76681), t116201, uint32_t(2)); }); });
(void)({ const Value t116202 = g_56281; ({ const Value t116203[] = {Value(1.0), b_56280}; invoke(t116202, NM(45), SITE(76682), t116203, uint32_t(2)); }); });
(void)({ const Value t116204 = g_56281; set(x_56274, NM(27), t116204, SITE(76683)); t116204; });
(void)({ const Value t116205 = x_56274; invoke(t116205, NM(180), SITE(76684), nullptr, uint32_t(0)); });
(void)({ const Value t116206 = x_56274; ({ const Value t116207[] = {w_56275, Value(0.0)}; invoke(t116206, NM(187), SITE(76685), t116207, uint32_t(2)); }); });
(void)({ const Value t116208 = x_56274; ({ const Value t116209[] = {w_56275, h4_56276}; invoke(t116208, NM(186), SITE(76686), t116209, uint32_t(2)); }); });
double n3_56282 = 7.0;
{ double i_56283 = 0.0;
for (; (i_56283 < n3_56282); (i_56283 = (i_56283 + 1.0))) {
{
double y12_56284 = (num(h4_56276) * (1.0 - (i_56283 / n3_56282))); double y02_56285 = (num(h4_56276) * (1.0 - ((i_56283 + 1.0) / n3_56282))); double L3_56286 = ((num(w_56275) * (0.2 + (0.36 * num(({ Value t116211 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t116211, i_56283); }))))) * num(s2_56278)); double X_56287 = (num(w_56275) - L3_56286); double ym_56288 = ((y02_56285 + y12_56284) / 2.0);
(void)({ const Value t116212 = x_56274; ({ const Value t116213[] = {Value((num(w_56275) - (L3_56286 * 0.35))), Value(y12_56284), Value((X_56287 + (L3_56286 * 0.3))), Value((ym_56288 + (num(h4_56276) * 0.06))), Value(X_56287), Value((ym_56288 - ({ double t116214 = (num(h4_56276) * 0.03); (t116214 * (truthy(Jmod(i_56283, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t116212, NM(244), SITE(76687), t116213, uint32_t(6)); }); });
(void)({ const Value t116215 = x_56274; ({ const Value t116216[] = {Value((X_56287 + (L3_56286 * 0.35))), Value((ym_56288 - (num(h4_56276) * 0.05))), Value((num(w_56275) - (L3_56286 * 0.3))), Value((y02_56285 + (num(h4_56276) * 0.03))), Value((num(w_56275) - ((num(w_56275) * 0.13) * num(s2_56278)))), Value(y02_56285)}; invoke(t116215, NM(244), SITE(76688), t116216, uint32_t(6)); }); });
}
} }
(void)({ const Value t116217 = x_56274; ({ const Value t116218[] = {w_56275, Value(0.0)}; invoke(t116217, NM(186), SITE(76689), t116218, uint32_t(2)); }); });
(void)({ const Value t116219 = x_56274; invoke(t116219, NM(182), SITE(76690), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// make3 25879
Value w8402(const Call& c) { (void)c;     Value s2_56444 = c[0]; Value ax2_56445 = c[1]; Value voids_56446 = c[2]; 
if (!truthy(s2_56444)) {
return null;
}
Value p_56447 = construct(global(NM(397), SITE(76841)), nullptr, uint32_t(0));
for (Walk t116554((truthy(({ const Value t116555 = global(NM(175), SITE(76842)); ({ const Value t116556[] = {s2_56444}; invoke(t116555, NM(1504), SITE(76843), t116556, uint32_t(1)); }); })) ? s2_56444 : listed({s2_56444}))); t116554.next();) { Value q2_56448 = t116554.now();
(void)f563(p_56447, q2_56448, ax2_56445, voids_56446);
}
return p_56447;
}
// bezierCurveTo 26118
Value w8408(const Call& c) { (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value a3_56478 = c[0]; Value b2_56479 = c[1]; Value c2_56480 = c[2]; Value d_56481 = c[3]; Value x_56482 = c[4]; Value y_56483 = c[5]; 
(void)({ Value t116601 = add(x_56482, ox_56457->v); f8405(t116601, add(y_56483, oy_56458->v), B13_56455, P15_56456); });
(void)({ const Value t116602 = p_56453; ({ const Value t116603[] = {add(a3_56478, ox_56457->v), add(b2_56479, oy_56458->v), add(c2_56480, ox_56457->v), add(d_56481, oy_56458->v), add(x_56482, ox_56457->v), add(y_56483, oy_56458->v)}; invoke(t116602, NM(244), SITE(76861), t116603, uint32_t(6)); }); });
return undefined;
}
// constructor 29152
Value w8537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56836 = c[0]; 
(void)({ const Value t117455 = w_56836; set(self, NM(4), t117455, SITE(77505)); t117455; });
(void)({ const Value t117456 = construct(global(NM(423), SITE(77506)), nullptr, uint32_t(0)); set(self, NM(265), t117456, SITE(77507)); t117456; });
return self;
}
// fresh 29325
Value w8547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t117503 = null; set(self, NM(1847), t117503, SITE(77572)); t117503; });
(void)({ const bool t117504 = false; set(self, NM(2790), Value(t117504), SITE(77573)); t117504; });
(void)({ const Value t117505 = null; set(self, NM(2789), t117505, SITE(77574)); t117505; });
(void)({ const Value t117506 = null; set(self, NM(2067), t117506, SITE(77575)); t117506; });
(void)({ const bool t117507 = false; set(self, NM(2791), Value(t117507), SITE(77576)); t117507; });
(void)({ const bool t117508 = false; set(self, NM(2446), Value(t117508), SITE(77577)); t117508; });
(void)({ const Value t117509 = null; set(self, NM(2792), t117509, SITE(77578)); t117509; });
(void)({ const double t117510 = 0.0; set(self, NM(563), Value(t117510), SITE(77579)); t117510; });
return undefined;
}
// function 29607
Value w8577(const Call& c) { (void)c;   Box* x_57013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_57019 = c[0]; 
return ({ const Value t117971 = ({ const Value t117968 = ({ const Value t117965 = listed({TX(41), TX(65), TX(48), TX(207), TX(205), TX(42), TX(208), TX(61)}); ({ const Value t117966[] = {get(i_57019, NM(57), SITE(78045))}; invoke(t117965, NM(306), SITE(78046), t117966, uint32_t(1)); }); }); !truthy(t117968) ? t117968 : Value(({ Value t117967 = get(i_57019, NM(78), SITE(78047)); less(t117967, add(x_57013->v, Value(330.0)), 0); })); }); !truthy(t117971) ? t117971 : Value(({ Value t117970 = ({ const Value t117969 = get(i_57019, NM(76), SITE(78048)); !t117969.none() ? t117969 : get(i_57019, NM(78), SITE(78049)); }); less(t117970, Value((num(x_57013->v) - 330.0)), 1); })); });
}
// step 30360
Value w8650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57382 = c[0]; Value off3_57383 = c[1]; 
Value T5_57384 = get(self, NM(562), SITE(79061));
if (truthy(({ const Value t118895 = off3_57383; truthy(t118895) ? t118895 : Value(less(dt_57382, Value(0.0), 2)); }))) {
return undefined;
}
Value me_57385 = ({ const Value t118896[] = {T5_57384}; call(G.mine2_1126, undefined, t118896, uint32_t(1)); });
for (Walk t118897(get(T5_57384, NM(204), SITE(79062))); t118897.next();) { Value o_57386 = t118897.now();
{
if (truthy(({ const Value t118901 = get(o_57386, NM(553), SITE(79063)); truthy(t118901) ? t118901 : Value(({ double t118900 = std::fabs(({ Value t118898 = get(o_57386, NM(78), SITE(79064)); (num(t118898) - num(get(T5_57384, NM(78), SITE(79065)))); })); (t118900 > (({ double t118899 = (num(get(o_57386, NM(59), SITE(79066))) / 2.0); (t118899 + (num(get(T5_57384, NM(59), SITE(79067))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_57387 = f743(T5_57384, o_57386, G.B_1131);
{ double n3_57388 = 0.0;
for (; ({ double t118903 = n3_57388; less(Value(t118903), lengthOf(l_57387, SITE(79068)), 0); }); (n3_57388 = (n3_57388 + 1.0))) {
{
Value x_57389 = ({ Value t118904 = me_57385; f745(t118904, element(l_57387, n3_57388)); });
if ((!truthy(x_57389) || less(get(x_57389, NM(159), SITE(79069)), Value(0.0), 2))) {
continue;
}
double u_57390 = ({ Value t118906 = get(T5_57384, NM(188), SITE(79070)); (num(t118906) - ({ Value t118905 = get(o_57386, NM(188), SITE(79071)); (num(t118905) * num(get(o_57386, NM(145), SITE(79072)))); })); }); double weight_57391 = (truthy(({ const Value t118909 = G.HEAVY2_1133; ({ const Value t118910[] = {get(T5_57384, NM(57), SITE(79078))}; invoke(t118909, NM(58), SITE(79079), t118910, uint32_t(1)); }); })) ? (truthy(get(o_57386, NM(755), SITE(79073))) ? 0.5 : 0.12) : (truthy(({ const Value t118907 = G.LIGHT_1134; ({ const Value t118908[] = {get(T5_57384, NM(57), SITE(79076))}; invoke(t118907, NM(58), SITE(79077), t118908, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_57386, NM(755), SITE(79075))) ? 0.85 : (less(get(o_57386, NM(59), SITE(79074)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_57392 = (-num(get(x_57389, NM(115), SITE(79080))));
if (truthy(({ const Value t118915 = ({ const Value t118913 = ({ const bool t118912 = ((less(get(o_57386, NM(145), SITE(79081)), Value(0.0), 1) && ({ double t118911 = n3_57388; (t118911 == (num(lengthOf(l_57387, SITE(79082))) - 1.0)); })) && less(get(x_57389, NM(159), SITE(79083)), Value(0.45), 1)); !t118912 ? Value(t118912) : get(x_57389, NM(387), SITE(79084)); }); !truthy(t118913) ? t118913 : Value((u_57390 > 0.0)); }); !truthy(t118915) ? t118915 : Value(({ Value t118914 = get(x_57389, NM(96), SITE(79085)); less(t118914, Value((1.2 + ((u_57390 * num(dt_57382)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t118917 = o_57386; Value t118916 = get(t118917, NM(2827), SITE(79086)); if (t118916.none()) { t118916 = get(o_57386, NM(188), SITE(79088)); set(t118917, NM(2827), t118916, SITE(79087)); } t118916; });
(void)({ const double t118920 = ({ Value t118919 = add(get(T5_57384, NM(188), SITE(79089)), Value(0.6)); Jmin(num(t118919), num(add(({ Value t118918 = get(o_57386, NM(188), SITE(79090)); add(t118918, Value((60.0 * num(dt_57382)))); }), Value((u_57390 * 0.5))))); }); set(o_57386, NM(188), Value(t118920), SITE(79091)); t118920; });
(void)({ const Value t118921 = o_57386; const Value t118923 = get(t118921, NM(78), SITE(79092)); const Value t118924 = add(t118923, Value(({ Value t118925 = get(x_57389, NM(96), SITE(79093)); Jmin(num(t118925), (16.0 * num(dt_57382))); }))); set(t118921, NM(78), t118924, SITE(79094)); t118924; });
}
}
double part2_57393 = ({ Value t118926 = get(x_57389, NM(159), SITE(79095)); Jmin(num(t118926), (7.0 * num(dt_57382))); }); double ours3_57394 = Jmin((part2_57393 * weight_57391), (5.5 * num(dt_57382))); Value y_57395 = add(get(me_57385, NM(8), SITE(79096)), Value((side7_57392 * ours3_57394))); double a2_57396 = ({ double t118927 = (-num(y_57395)); (t118927 / G.LANE3_1128); });
const Value t118930 = listOf(({ const Value t118928 = self; ({ const Value t118929[] = {Value(0.0)}; invoke(t118928, NM(446), SITE(79097), t118929, uint32_t(1)); }); })); Value lo_57397 = element(t118930, 0.0); Value hi_57398 = element(t118930, 1.0); bool free4_57399 = ((side7_57392 > 0.0) ? less(y_57395, add(hi_57398, Value(0.05)), 2) : less(y_57395, Value((num(lo_57397) - 0.05)), 3));
if (free4_57399) {
{
(void)({ const Value t118933 = ((a2_57396 < 0.0) ? Value(((-num(y_57395)) / 2.4)) : ({ const Value t118931 = get(T5_57384, NM(681), SITE(79098)); ({ const Value t118932[] = {Value(a2_57396)}; invoke(t118931, NM(581), SITE(79099), t118932, uint32_t(1)); }); })); set(T5_57384, NM(581), t118933, SITE(79100)); t118933; });
if (((num(get(T5_57384, NM(1500), SITE(79101))) * (-side7_57392)) < 0.0)) {
(void)({ const Value t118934 = T5_57384; const Value t118936 = get(t118934, NM(1500), SITE(79102)); const double t118937 = (num(t118936) * 0.3); set(t118934, NM(1500), Value(t118937), SITE(79103)); t118937; });
}
(void)(me_57385 = ({ const Value t118938[] = {T5_57384}; call(G.mine2_1126, undefined, t118938, uint32_t(1)); }));
}
}
double his2_57400 = (part2_57393 - (free4_57399 ? ours3_57394 : 0.0));
{
double s2_57401 = ((-side7_57392) * his2_57400);
if (truthy(n3_57388)) {
{
Value g_57402 = get(o_57386, NM(773), SITE(79104)); double L3_57403 = (num(get(element(l_57387, n3_57388), NM(203), SITE(79105))) * 2.0);
if (truthy(g_57402)) {
{
(void)({ const Value t118939 = g_57402; const Value t118941 = get(t118939, NM(665), SITE(79106)); const Value t118942 = add(t118941, Value((s2_57401 * num(get(o_57386, NM(145), SITE(79107)))))); set(t118939, NM(665), t118942, SITE(79108)); t118942; });
(void)({ const Value t118943 = g_57402; const Value t118945 = get(t118943, NM(768), SITE(79109)); const double t118946 = (num(t118945) - ((s2_57401 * num(get(o_57386, NM(145), SITE(79110)))) / (L3_57403 * 0.75))); set(t118943, NM(768), Value(t118946), SITE(79111)); t118946; });
(void)({ const Value t118948 = ({ const Value t118947 = get(g_57402, NM(772), SITE(79112)); !t118947.none() ? t118947 : Value(0.0); }); set(g_57402, NM(772), t118948, SITE(79113)); t118948; });
}
}
}
} else {
{
double k_57404 = (({ Value t118953 = ({ const Value t118949 = get(T5_57384, NM(4), SITE(79114)); ({ const Value t118950[] = {get(o_57386, NM(78), SITE(79115)), add(get(o_57386, NM(54), SITE(79116)), Value(0.01)), get(o_57386, NM(145), SITE(79117))}; invoke(t118949, NM(139), SITE(79118), t118950, uint32_t(3)); }); }); (num(t118953) - num(({ const Value t118951 = get(T5_57384, NM(4), SITE(79119)); ({ const Value t118952[] = {get(o_57386, NM(78), SITE(79120)), get(o_57386, NM(54), SITE(79121)), get(o_57386, NM(145), SITE(79122))}; invoke(t118951, NM(139), SITE(79123), t118952, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t118954 = o_57386; const Value t118956 = get(t118954, NM(54), SITE(79124)); const Value t118957 = add(t118956, Value(((-s2_57401) / ({ const double t118958 = k_57404; truthy(t118958) ? t118958 : 3.7; })))); set(t118954, NM(54), t118957, SITE(79125)); t118957; });
}
}
}
if ((({ Value t118960 = get(T5_57384, NM(154), SITE(79126)); (num(t118960) - num(({ const Value t118959 = get(o_57386, NM(1002), SITE(79127)); !t118959.none() ? t118959 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_57405 = ({ const Value t118961[] = {Value(({ double t118963 = (0.12 + (std::fabs(u_57390) * (truthy(({ const Value t118962 = get(x_57389, NM(387), SITE(79128)); !truthy(t118962) ? t118962 : Value(less(get(x_57389, NM(159), SITE(79129)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t118963 + (num(get(x_57389, NM(159), SITE(79130))) * 0.5)); }))}; call(G.clamp4_256, undefined, t118961, uint32_t(1)); });
({ const Value t118964 = self; const Value t118966 = get(t118964, NM(1888), SITE(79131)); const double t118967 = (num(t118966) + 1.0); set(t118964, NM(1888), Value(t118967), SITE(79132)); t118967; });
(void)({ const Value t118968 = made(SHAPE(1414), {hard_57405, Value(side7_57392), Value(std::fabs(u_57390)), o_57386}); set(self, NM(1762), t118968, SITE(79133)); t118968; });
(void)({ const double t118969 = ((-side7_57392) * num(hard_57405)); set(o_57386, NM(2828), Value(t118969), SITE(79134)); t118969; });
}
}
(void)({ const Value t118970 = get(T5_57384, NM(154), SITE(79135)); set(o_57386, NM(1002), t118970, SITE(79136)); t118970; });
}
} }
}
}
return undefined;
}
// find 30534
Value w8670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57494 = c[0]; Value t_57495 = c[1]; Value me_57496 = c[2]; Value W9_57497 = c[3]; Value t119115 = c[4]; if (t119115.undef()) t119115 = ({ const Value t119116 = self; ({ const Value t119117[] = {o_57494, t_57495, me_57496, W9_57497}; invoke(t119116, NM(75), SITE(79254), t119117, uint32_t(4)); }); }); Value list5_57498 = t119115; 
Value E2_57499 = ({ const Value t119118 = self; ({ const Value t119119[] = {o_57494, W9_57497}; invoke(t119118, NM(1342), SITE(79255), t119119, uint32_t(2)); }); }); Value h4_57500 = ({ const Value t119120[] = {o_57494}; call(G.halfOf_1136, undefined, t119120, uint32_t(1)); }); Value z0_57501 = ({ const Value t119121 = self; ({ const Value t119122[] = {o_57494}; invoke(t119121, NM(139), SITE(79256), t119122, uint32_t(1)); }); }); Value lo_57502 = add(add(get(E2_57499, NM(608), SITE(79257)), h4_57500), Value(0.05)); double hi_57503 = ((num(get(E2_57499, NM(609), SITE(79258))) - num(h4_57500)) - 0.05);
if (less(Value(hi_57503), lo_57502, 0)) {
return null;
}
for (Walk t119123(listed({Value(G.GAP_1137), Value(G.TIGHT2_1138)})); t119123.next();) { Value gap3_57504 = t119123.now();
{
Box* best2_57505 = box(null);
Value at15_57506 = Value(function(w8671, "at15", 2, {lo_57502, Value(hi_57503), o_57494, z0_57501, h4_57500, list5_57498, gap3_57504, E2_57499, me_57496, Value(reinterpret_cast<uint64_t>(best2_57505), 0), self}, 2));
{ double l_57512 = 0.0;
for (; ({ double t119125 = l_57512; (t119125 < std::floor(num(add(get(get(E2_57499, NM(726), SITE(79259)), NM(146), SITE(79260)), Value(0.02))))); }); (l_57512 = (l_57512 + 1.0))) {
(void)({ const Value t119126[] = {Value(({ double t119128 = G.OURS_265; (t119128 + ({ double t119127 = G.LANE_264; (t119127 * l_57512); })); })), Value(0.0)}; call(at15_57506, undefined, t119126, uint32_t(2)); });
} }
{ double l_57513 = 0.0;
for (; ({ double t119130 = l_57513; (t119130 < std::floor(num(add(get(get(E2_57499, NM(726), SITE(79261)), NM(265), SITE(79262)), Value(0.02))))); }); (l_57513 = (l_57513 + 1.0))) {
(void)({ const Value t119131[] = {({ Value t119134 = ({ const Value t119132[] = {get(E2_57499, NM(726), SITE(79263))}; call(G.base_271, undefined, t119132, uint32_t(1)); }); add(t119134, Value(({ double t119133 = G.LANE_264; (t119133 * l_57513); }))); }), Value(0.0)}; call(at15_57506, undefined, t119131, uint32_t(2)); });
} }
(void)({ const Value t119135[] = {z0_57501, Value(0.0)}; call(at15_57506, undefined, t119135, uint32_t(2)); });
(void)({ const Value t119136[] = {lo_57502, Value(0.2)}; call(at15_57506, undefined, t119136, uint32_t(2)); });
(void)({ const Value t119137[] = {Value(hi_57503), Value(0.2)}; call(at15_57506, undefined, t119137, uint32_t(2)); });
for (Walk t119138(list5_57498); t119138.next();) { Value e_57514 = t119138.now();
{
(void)({ const Value t119139[] = {Value(((num(get(e_57514, NM(126), SITE(79264))) - num(h4_57500)) - num(gap3_57504))), Value(0.12)}; call(at15_57506, undefined, t119139, uint32_t(2)); });
(void)({ const Value t119140[] = {add(add(get(e_57514, NM(127), SITE(79265)), h4_57500), gap3_57504), Value(0.12)}; call(at15_57506, undefined, t119140, uint32_t(2)); });
}
}
if (truthy(best2_57505->v)) {
return best2_57505->v;
}
}
}
return null;
}
// most 30602
Value w8677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57551 = c[0]; Value to2_57552 = c[1]; 
Value z0_57553 = ({ const Value t119215 = self; ({ const Value t119216[] = {o_57551}; invoke(t119215, NM(139), SITE(79338), t119216, uint32_t(1)); }); }); Value h4_57554 = ({ const Value t119217[] = {o_57551}; call(G.halfOf_1136, undefined, t119217, uint32_t(1)); });
for (Walk t119218(({ const Value t119219 = self; ({ const Value t119220[] = {o_57551, Value(1.0)}; invoke(t119219, NM(1121), SITE(79339), t119220, uint32_t(2)); }); })); t119218.next();) { Value e_57555 = t119218.now();
if (less(get(e_57555, NM(1175), SITE(79340)), Value(1.0), 0)) {
{
if ((less(to2_57552, z0_57553, 1) && ({ Value t119221 = get(e_57555, NM(126), SITE(79341)); less(t119221, Value((num(z0_57553) - 0.3)), 1); }))) {
(void)(to2_57552 = Value(Jmax(num(z0_57553), ({ Value t119223 = to2_57552; Jmin(num(t119223), ({ double t119222 = (num(get(e_57555, NM(126), SITE(79342))) - num(h4_57554)); (t119222 - G.TIGHT2_1138); })); }))));
} else {
if ((less(to2_57552, z0_57553, 0) && ({ Value t119224 = get(e_57555, NM(127), SITE(79343)); less(t119224, add(z0_57553, Value(0.3)), 0); }))) {
(void)(to2_57552 = Value(Jmin(num(z0_57553), ({ Value t119226 = to2_57552; Jmax(num(t119226), num(({ Value t119225 = add(get(e_57555, NM(127), SITE(79344)), h4_57554); add(t119225, Value(G.TIGHT2_1138)); }))); }))));
}
}
}
}
}
return to2_57552;
}
// function 31621
Value w8769(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_58047 = c.fn->held_()[0];  Value o_58048 = c[0]; 
return ({ const Value t120724 = ({ const Value t120722 = ({ const Value t120720 = ({ const Value t120719 = get(o_58048, NM(553), SITE(80896)); truthy(t120719) ? t120719 : get(o_58048, NM(743), SITE(80897)); }); truthy(t120720) ? t120720 : get(o_58048, NM(765), SITE(80898)); }); truthy(t120722) ? t120722 : Value((std::fabs(({ Value t120721 = get(o_58048, NM(78), SITE(80899)); (num(t120721) - num(get(self, NM(78), SITE(80900)))); })) < 90.0)); }); truthy(t120724) ? t120724 : Value(less(({ const Value t120723 = self; invoke(t120723, NM(1305), SITE(80901), nullptr, uint32_t(0)); }), k_58047, 0)); });
}
// halt 31993
Value w8804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58248 = c[0]; 
Value r_58249 = null;
for (Walk t121341(get(self, NM(2803), SITE(81564))); t121341.next();) { Value h4_58250 = t121341.now();
if (truthy(get(h4_58250, NM(242), SITE(81565)))) {
{
double d_58251 = ({ double t121343 = (({ double t121342 = (num(get(h4_58250, NM(78), SITE(81566))) - num(s2_58248)); (t121342 - num(get(h4_58250, NM(371), SITE(81567)))); }) - 7.5); (t121343 - (num(get(self, NM(59), SITE(81568))) / 2.0)); });
if ((((d_58251 > (-1.0)) && (!truthy(r_58249) || less(Value(d_58251), get(r_58249, NM(248), SITE(81569)), 0))) && !({ Value t121344 = get(self, NM(2877), SITE(81570)); equal(t121344, get(h4_58250, NM(78), SITE(81571))); }))) {
(void)(r_58249 = made(SHAPE(1431), {Value(d_58251), Value(0.0), get(h4_58250, NM(78), SITE(81572))}));
}
}
}
}
if ((!truthy(r_58249) || less(get(r_58249, NM(248), SITE(81573)), Value(260.0), 1))) {
return null;
}
for (Walk t121345(get(self, NM(204), SITE(81574))); t121345.next();) { Value o_58252 = t121345.now();
if (((less(get(o_58252, NM(145), SITE(81575)), Value(0.0), 1) && !truthy(get(o_58252, NM(553), SITE(81576)))) && (std::fabs(({ Value t121346 = get(o_58252, NM(54), SITE(81577)); (num(t121346) - Jmax(0.0, num(get(self, NM(581), SITE(81578))))); })) < 0.5))) {
{
double d_58253 = (({ double t121348 = (num(get(o_58252, NM(78), SITE(81579))) - num(s2_58248)); (t121348 - (num(({ Value t121347 = get(o_58252, NM(59), SITE(81580)); add(t121347, get(self, NM(59), SITE(81581))); })) / 2.0)); }) - 2.5);
if ((((d_58253 > (-1.0)) && less(Value(d_58253), get(r_58249, NM(248), SITE(81582)), 0)) && ({ Value t121349 = get(o_58252, NM(78), SITE(81583)); less(t121349, get(r_58249, NM(78), SITE(81584)), 0); }))) {
(void)(r_58249 = made(SHAPE(1431), {Value(d_58253), Value((less(get(o_58252, NM(188), SITE(81586)), Value(1.0), 0) ? 0.0 : (num(get(o_58252, NM(188), SITE(81585))) * 0.6))), get(r_58249, NM(78), SITE(81587))}));
}
}
}
}
return r_58249;
}
// function 32608
Value w8820(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0]; const Value s2_58444 = c.fn->held_()[1]; const Value me_58455 = c.fn->held_()[2];  Value x_58488 = c[0]; 
return Value(((((!equal(x_58488, o_58442) && less(get(x_58488, NM(145), SITE(82907)), Value(0.0), 1)) && !truthy(get(x_58488, NM(553), SITE(82908)))) && ({ Value t122392 = get(x_58488, NM(78), SITE(82909)); less(t122392, get(o_58442, NM(78), SITE(82910)), 1); })) && ({ double t122394 = ({ Value t122393 = get(x_58488, NM(78), SITE(82911)); (num(t122393) - (num(get(x_58488, NM(59), SITE(82912))) / 2.0)); }); less(Value(t122394), add(s2_58444, me_58455), 0); })));
}
// function 36538
Value w8998(const Call& c) { (void)c;     Value u_58922 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_58922)), 1.1)) + 0.009));
}
// ready2 36904
Value w9009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58950 = c[0]; 
if (!truthy(get(q2_58950, NM(1251), SITE(83265)))) {
{
for (Walk t123187(listed({TX(246), TX(850), TX(328), TX(6923), TX(6924), TX(648)})); t123187.next();) { Value k_58951 = t123187.now();
if (equal(Value(kindOf(element(q2_58950, k_58951))), TX(112))) {
{
if (equal(k_58951, TX(850))) {
{
(void)({ const Value t123188 = element(q2_58950, k_58951); set(q2_58950, NM(993), t123188, SITE(83266)); t123188; });
if (truthy(({ const Value t123190 = ({ const Value t123189 = get(q2_58950, NM(916), SITE(83267)); !truthy(t123189) ? t123189 : get(q2_58950, NM(254), SITE(83268)); }); !truthy(t123190) ? t123190 : get(q2_58950, NM(98), SITE(83269)); }))) {
(void)({ const Value t123192 = ({ const Value t123191[] = {q2_58950}; call(G.reach2_1301, undefined, t123191, uint32_t(1)); }); set(q2_58950, NM(990), t123192, SITE(83270)); t123192; });
}
}
}
if (equal(k_58951, TX(246))) {
(void)({ const Value t123194 = ({ const Value t123193[] = {element(q2_58950, k_58951), get(q2_58950, NM(455), SITE(83271))}; call(G.ridge_1302, undefined, t123193, uint32_t(2)); }); set(q2_58950, NM(653), t123194, SITE(83272)); t123194; });
}
(void)({ const Value t123196 = ({ const Value t123195[] = {element(q2_58950, k_58951)}; call(G.P7_1297, undefined, t123195, uint32_t(1)); }); put(q2_58950, k_58951, t123196); t123196; });
}
}
}
(void)({ const bool t123197 = true; set(q2_58950, NM(1251), Value(t123197), SITE(83273)); t123197; });
}
}
return q2_58950;
}
// function 38435
Value w9148(const Call& c) { (void)c;     Value x_59475 = c[0]; 
return listed({listed({x_59475, Value(4.2)}), listed({x_59475, Value(6.0)})});
}
// front 39138
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value B13_59717 = c[0]; Value T5_59718 = c[1]; Value L3_59719 = c[2]; 
for (Walk t125253(L3_59719); t125253.next();) { const Value t125254 = listOf(t125253.now()); Value k_59720 = element(t125254, 0.0); Value x_59721 = element(t125254, 1.0);
{
if (equal(k_59720, TX(1691))) {
{
(void)({ const Value t125255 = B13_59717; ({ const Value t125256[] = {x_59721, Value(0.0), Value(1.3), Value(1.9), ({ const Value t125257 = T5_59718; ({ const Value t125258[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t125257, NM(794), SITE(84600), t125258, uint32_t(1)); }); })}; invoke(t125255, NM(245), SITE(84601), t125256, uint32_t(5)); }); });
(void)({ const Value t125259 = B13_59717; ({ const Value t125260[] = {add(x_59721, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t125261 = T5_59718; ({ const Value t125262[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t125261, NM(794), SITE(84602), t125262, uint32_t(1)); }); }), Value(false)}; invoke(t125259, NM(245), SITE(84603), t125260, uint32_t(6)); }); });
(void)({ const Value t125263 = B13_59717; ({ const Value t125264[] = {TX(6946), add(x_59721, Value(0.65)), Value(1.48), Value(0.3), TX(6960), Value(700.0), TX(11)}; invoke(t125263, NM(39), SITE(84604), t125264, uint32_t(7)); }); });
}
} else {
if (equal(k_59720, TX(4883))) {
{
(void)({ const Value t125265 = B13_59717; ({ const Value t125266[] = {x_59721, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t125265, NM(245), SITE(84605), t125266, uint32_t(5)); }); });
{ double e_59722 = 0.0;
for (; (e_59722 < 2.0); (e_59722 = (e_59722 + 1.0))) {
{ double q2_59723 = 0.0;
for (; (q2_59723 < 4.0); (q2_59723 = (q2_59723 + 1.0))) {
(void)({ const Value t125269 = B13_59717; ({ const Value t125270[] = {({ Value t125271 = add(x_59721, Value(0.08)); add(t125271, Value((q2_59723 * 0.35))); }), Value((0.06 + (e_59722 * 0.58))), Value(0.28), Value(0.46), ({ const Value t125272 = T5_59718; ({ const Value t125273[] = {(truthy(e_59722) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t125272, NM(794), SITE(84606), t125273, uint32_t(1)); }); }), Value(false)}; invoke(t125269, NM(245), SITE(84607), t125270, uint32_t(6)); }); });
} }
} }
(void)({ const Value t125274 = B13_59717; ({ const Value t125275[] = {listed({listed({listed({x_59721, Value(0.6)}), listed({add(x_59721, Value(1.5)), Value(0.6)})})})}; invoke(t125274, NM(276), SITE(84608), t125275, uint32_t(1)); }); });
}
} else {
if (equal(k_59720, TX(966))) {
{
(void)({ const Value t125276 = B13_59717; ({ const Value t125277[] = {x_59721, Value(0.0), Value(0.8), Value(1.25), ({ const Value t125278 = T5_59718; ({ const Value t125279[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t125278, NM(794), SITE(84609), t125279, uint32_t(1)); }); })}; invoke(t125276, NM(245), SITE(84610), t125277, uint32_t(5)); }); });
{ double e_59724 = 0.0;
for (; (e_59724 < 3.0); (e_59724 = (e_59724 + 1.0))) {
(void)({ const Value t125281 = B13_59717; ({ const Value t125282[] = {add(x_59721, Value(0.08)), Value((0.18 + (e_59724 * 0.36))), Value(0.64), Value(0.28), ({ const Value t125283 = T5_59718; ({ const Value t125284[] = {(truthy(double(i32(e_59724) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t125283, NM(794), SITE(84611), t125284, uint32_t(1)); }); }), Value(false)}; invoke(t125281, NM(245), SITE(84612), t125282, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_59720, TX(6961))) {
{
(void)({ const Value t125285 = B13_59717; ({ const Value t125286[] = {x_59721, Value(0.0), Value(0.6), Value(0.38), ({ const Value t125287 = T5_59718; ({ const Value t125288[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t125287, NM(794), SITE(84613), t125288, uint32_t(1)); }); })}; invoke(t125285, NM(245), SITE(84614), t125286, uint32_t(5)); }); });
{ double q2_59725 = 0.0;
for (; (q2_59725 < 5.0); (q2_59725 = (q2_59725 + 1.0))) {
(void)({ const Value t125290 = B13_59717; ({ const Value t125291[] = {({ Value t125292 = add(x_59721, Value(0.05)); add(t125292, Value((q2_59725 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_59725) & i32(1.0))))), Value(0.1), ({ const Value t125293 = T5_59718; ({ const Value t125294[] = {(truthy(Jmod(q2_59725, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t125295 = T5_59718; ({ const Value t125296[] = {Value(80.0)}; invoke(t125295, NM(158), SITE(84615), t125296, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t125293, NM(794), SITE(84616), t125294, uint32_t(1)); }); })}; invoke(t125290, NM(262), SITE(84617), t125291, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_59720, TX(1613))) {
{
(void)({ const Value t125297 = B13_59717; ({ const Value t125298[] = {x_59721, Value(0.0), Value(0.42), Value(0.85), ({ const Value t125299 = T5_59718; ({ const Value t125300[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t125299, NM(794), SITE(84618), t125300, uint32_t(1)); }); })}; invoke(t125297, NM(245), SITE(84619), t125298, uint32_t(5)); }); });
(void)({ const Value t125301 = B13_59717; ({ const Value t125302[] = {Value((num(x_59721) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t125303 = T5_59718; ({ const Value t125304[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t125303, NM(794), SITE(84620), t125304, uint32_t(1)); }); })}; invoke(t125301, NM(245), SITE(84621), t125302, uint32_t(5)); }); });
}
} else {
if (equal(k_59720, TX(6962))) {
{
(void)({ const Value t125305 = B13_59717; ({ const Value t125306[] = {x_59721, Value(0.0), Value(0.95), Value(1.85), ({ const Value t125307 = T5_59718; ({ const Value t125308[] = {get(T5_59718, NM(1011), SITE(84622))}; invoke(t125307, NM(794), SITE(84623), t125308, uint32_t(1)); }); })}; invoke(t125305, NM(245), SITE(84624), t125306, uint32_t(5)); }); });
(void)({ const Value t125309 = B13_59717; ({ const Value t125310[] = {add(x_59721, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t125311 = T5_59718; ({ const Value t125312[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t125311, NM(794), SITE(84625), t125312, uint32_t(1)); }); }), Value(false)}; invoke(t125309, NM(245), SITE(84626), t125310, uint32_t(6)); }); });
{ double e_59726 = 0.0;
for (; (e_59726 < 3.0); (e_59726 = (e_59726 + 1.0))) {
{ double q2_59727 = 0.0;
for (; (q2_59727 < 3.0); (q2_59727 = (q2_59727 + 1.0))) {
(void)({ const Value t125315 = B13_59717; ({ const Value t125316[] = {({ Value t125317 = add(x_59721, Value(0.14)); add(t125317, Value((q2_59727 * 0.17))); }), Value((0.64 + (e_59726 * 0.33))), Value(0.11), Value(0.22), ({ const Value t125318 = T5_59718; ({ const Value t125319[] = {({ Value t125321 = G.GOODS2_1425; element(t125321, Jmod(({ double t125320 = (e_59726 * 3.0); (t125320 + q2_59727); }), 7.0)); })}; invoke(t125318, NM(794), SITE(84627), t125319, uint32_t(1)); }); }), Value(false)}; invoke(t125315, NM(245), SITE(84628), t125316, uint32_t(6)); }); });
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
// reach3 39817
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value S37_59982 = c[0]; Value name_59983 = c[1]; 
Value w_59984 = ({ const Value t126220 = G.WIDE4_1463; ({ const Value t126221[] = {element(S37_59982, name_59983)}; invoke(t126220, NM(197), SITE(85528), t126221, uint32_t(1)); }); });
if (({ Value t126222 = w_59984; equal(t126222, ({ 0.0; undefined; })); })) {
{
(void)(w_59984 = Value(0.6));
for (Walk t126223(listed({element(S37_59982, name_59983), element(S37_59982, add(name_59983, TX(118)))})); t126223.next();) { Value l_59985 = t126223.now();
for (Walk t126224(({ const Value t126225 = l_59985; truthy(t126225) ? t126225 : Value(array()); })); t126224.next();) { Value g_59986 = t126224.now();
for (Walk t126226((truthy(get(g_59986, NM(229), SITE(85530))) ? get(g_59986, NM(229), SITE(85529)) : listed({g_59986}))); t126226.next();) { Value q2_59987 = t126226.now();
for (Walk t126227(q2_59987); t126227.next();) { Value p_59988 = t126227.now();
(void)(w_59984 = Value(({ Value t126228 = w_59984; double t126229 = (std::fabs(num(element(p_59988, 0.0))) + 0.02); Jmax(Jmax(num(t126228), t126229), (less(lengthOf(p_59988, SITE(85531)), Value(2.0), 1) ? (std::fabs(num(element(p_59988, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t126230 = G.WIDE4_1463; ({ const Value t126231[] = {element(S37_59982, name_59983), w_59984}; invoke(t126230, NM(200), SITE(85532), t126231, uint32_t(2)); }); });
}
}
return w_59984;
}
// function 46523
Value w9500(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60757 = c[0]; 
return Value(({ Value t130129 = get(a2_60757, NM(1077), SITE(88517)); less(t130129, get(self, NM(153), SITE(88518)), 1); }));
}
// function 46603
Value w9519(const Call& c) { (void)c;   const double h4_60791 = num(c.fn->held_()[0]);  Value q3_60798 = c[0]; 
return Value(less(element(q3_60798, 0.0), Value(h4_60791), 1));
}
// before_ 46753
Value w9553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60912 = c[0]; Value z_60913 = c[1]; 
Value M7_60914 = get(self, NM(2509), SITE(88926)); double e_60915 = ({ double t130518 = (num(x_60912) - num(get(M7_60914, NM(7), SITE(88927)))); (t130518 * (less(get(self, NM(565), SITE(88928)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_60915 > (((-num(get(M7_60914, NM(59), SITE(88929)))) / 2.0) - 0.4)) && (e_60915 < ({ double t130520 = ((num(get(M7_60914, NM(59), SITE(88930))) / 2.0) + 1.2); (t130520 + (num(({ const Value t130519[] = {get(self, NM(565), SITE(88931))}; call(G.abs7_1532, undefined, t130519, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t130521[] = {Value((num(z_60913) - num(({ const Value t130522 = self; ({ const Value t130523[] = {x_60912}; invoke(t130522, NM(549), SITE(88932), t130523, uint32_t(1)); }); }))))}; call(G.abs7_1532, undefined, t130521, uint32_t(1)); }), Value(1.4), 0)));
}
// sign 47173
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value K_61366 = c[0]; Value a2_61367 = c[1]; Value x_61368 = c[2]; Value y_61369 = c[3]; Value m3_61370 = c[4]; Value t_61371 = c[5]; Value line9_61372 = c[6]; 
Value P15_61373 = ({ const Value t131200[] = {K_61366, a2_61367, x_61368, y_61369, m3_61370, line9_61372}; call(G.pen2_1554, undefined, t131200, uint32_t(6)); });
(void)({ const Value t131201 = P15_61373; ({ const Value t131202[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t131203[] = {TX(7052)}; call(t_61371, undefined, t131203, uint32_t(1)); })}; invoke(t131201, NM(307), SITE(89330), t131202, uint32_t(2)); }); });
(void)({ const Value t131204 = P15_61373; ({ const Value t131205[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t131206[] = {TX(7053)}; call(t_61371, undefined, t131206, uint32_t(1)); }), Value(false)}; invoke(t131204, NM(113), SITE(89331), t131205, uint32_t(6)); }); });
return undefined;
}
// kite 47350
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_61527 = c[0]; Value a2_61528 = c[1]; Value x_61529 = c[2]; Value y_61530 = c[3]; Value m3_61531 = c[4]; Value t_61532 = c[5]; Value line9_61533 = c[6]; 
Value P15_61534 = ({ const Value t131508[] = {K_61527, a2_61528, x_61529, y_61530, m3_61531, line9_61533}; call(G.pen2_1554, undefined, t131508, uint32_t(6)); }); double s2_61535 = std::sin((num(get(K_61527, NM(154), SITE(89514))) * 1.4)); double X_61536 = (2.6 + (0.5 * s2_61535)); double Y_61537 = (4.2 + (0.3 * std::cos((num(get(K_61527, NM(154), SITE(89515))) * 1.9))));
(void)({ const Value t131509 = P15_61534; ({ const Value t131510[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_61536), Value(Y_61537)})}), ({ const Value t131511 = K_61527; ({ const Value t131512[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t131511, NM(263), SITE(89516), t131512, uint32_t(2)); }); }), Value(0.008)}; invoke(t131509, NM(49), SITE(89517), t131510, uint32_t(3)); }); });
(void)({ const Value t131513 = P15_61534; ({ const Value t131514[] = {listed({listed({Value(X_61536), Value((Y_61537 + 0.45))}), listed({Value((X_61536 + 0.3)), Value(Y_61537)}), listed({Value(X_61536), Value((Y_61537 - 0.5))}), listed({Value((X_61536 - 0.3)), Value(Y_61537)})}), ({ const Value t131515[] = {TX(1161)}; call(t_61532, undefined, t131515, uint32_t(1)); })}; invoke(t131513, NM(307), SITE(89518), t131514, uint32_t(2)); }); });
(void)({ const Value t131516 = P15_61534; ({ const Value t131517[] = {listed({listed({Value(X_61536), Value((Y_61537 - 0.5))}), listed({Value(((X_61536 - 0.25) + (0.1 * s2_61535))), Value((Y_61537 - 0.95))}), listed({Value((X_61536 - 0.1)), Value((Y_61537 - 1.4))})}), ({ const Value t131518[] = {TX(720)}; call(t_61532, undefined, t131518, uint32_t(1)); })}; invoke(t131516, NM(49), SITE(89519), t131517, uint32_t(2)); }); });
return undefined;
}
// frisbee 47374
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value K_61560 = c[0]; Value a2_61561 = c[1]; Value x_61562 = c[2]; Value y_61563 = c[3]; Value m3_61564 = c[4]; Value t_61565 = c[5]; 
return ({ const Value t131551 = ({ const Value t131550[] = {K_61560, a2_61561, x_61562, y_61563, m3_61564}; call(G.pen2_1554, undefined, t131550, uint32_t(5)); }); ({ const Value t131552[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t131553[] = {TX(1294)}; call(t_61565, undefined, t131553, uint32_t(1)); })}; invoke(t131551, NM(278), SITE(89531), t131552, uint32_t(5)); }); });
}
// lying 49006
Value w9772(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1773;
}
// soft_ 49107
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value x_61897 = c[0]; Value a2_61898 = c[1]; Value b_61899 = c[2]; 
(void)(x_61897 = ({ const Value t132567[] = {Value(({ double t132568 = (num(x_61897) - num(a2_61898)); (t132568 / (num(b_61899) - num(a2_61898))); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t132567, uint32_t(3)); }));
return Value(({ double t132570 = ({ Value t132569 = x_61897; (num(t132569) * num(x_61897)); }); (t132570 * (3.0 - (2.0 * num(x_61897)))); }));
}
// function 49207
Value w9828(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61966 = c.fn->held_()[0];  Value X_61993 = c[0]; 
return Value(({ Value t132782 = ({ const Value t132779[] = {({ const Value t132780 = w_61966; ({ const Value t132781[] = {X_61993}; invoke(t132780, NM(147), SITE(90556), t132781, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t132779, uint32_t(1)); }); (num(t132782) - G.OURS_265); }));
}
// cells 49614
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62454 = c[0]; Value seed2_62455 = c[1]; 
Value g_62456 = ({ const Value t133572[] = {Value(((num(P15_62454) * num(P15_62454)) * 2.0))}; construct(global(NM(540), SITE(90838)), t133572, uint32_t(1)); });
{ double i_62457 = 0.0;
for (; ({ double t133574 = i_62457; (t133574 < ((num(P15_62454) * num(P15_62454)) * 2.0)); }); (i_62457 = (i_62457 + 1.0))) {
(void)({ double t133577 = i_62457; ({ const Value t133576 = ({ const Value t133575[] = {seed2_62455, P15_62454, Value(i_62457)}; call(G.hash_260, undefined, t133575, uint32_t(3)); }); put(g_62456, Value(t133577), t133576); t133576; }); });
} }
return Value(function(w9913, "", 2, {P15_62454, g_62456}, 2));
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
(void)(G.F__1637 = ({ const Value t133612[] = {s2_62513, Value((-0.012)), Value(0.035)}; call(G.ease_259, undefined, t133612, uint32_t(3)); }));
Value g_62514 = ({ const Value t133613[] = {add(Value((num(x_62510) * 0.95)), ox_62508), add(Value((num(y_62511) * 0.95)), oy_62509)}; call(G.wo_1633, undefined, t133613, uint32_t(2)); }); Value f3_62515 = ({ const Value t133614[] = {add(Value((num(x_62510) * 1.3)), ox_62508), add(Value((num(y_62511) * 1.3)), oy_62509)}; call(G.fb_1632, undefined, t133614, uint32_t(2)); }); Value f22_62516 = ({ const Value t133615[] = {add(Value((num(x_62510) * 4.3)), oy_62509), add(Value((num(y_62511) * 4.3)), ox_62508)}; call(G.fb_1632, undefined, t133615, uint32_t(2)); }); Value f32_62517 = ({ const Value t133616[] = {add(Value((num(x_62510) * 9.1)), ox_62508), add(Value((num(y_62511) * 9.1)), oy_62509)}; call(G.fb_1632, undefined, t133616, uint32_t(2)); }); double low9_62518 = (1.0 - num(({ const Value t133617[] = {y_62511, foot8_62501, add(foot8_62501, Value(0.22))}; call(G.ease_259, undefined, t133617, uint32_t(3)); }))); Value t_62519 = ({ const Value t133618[] = {add(torn_62503, Value((0.5 * low9_62518)))}; call(G.clamp4_256, undefined, t133618, uint32_t(1)); }); double q2_62520 = (num(({ Value t133621 = ({ Value t133620 = ({ Value t133619 = add(s2_62513, Value((0.012 * (num(g_62514) - 0.52)))); add(t133619, Value(((0.012 + (0.022 * num(t_62519))) * num(f22_62516)))); }); add(t133620, Value(((0.008 + (0.008 * num(t_62519))) * num(f32_62517)))); }); add(t133621, Value((num(torn_62503) * ((0.05 * num(f3_62515)) - 0.012)))); })) - (0.01 * low9_62518)); double e_62521 = ({ double t133622 = ((0.022 + (0.035 * (1.0 - num(crisp_62502)))) + (0.055 * low9_62518)); (t133622 + (0.045 * num(torn_62503))); });
(void)(G.A_1634 = Value(({ double t133636 = ({ double t133633 = ({ Value t133629 = ({ const Value t133623[] = {Value(q2_62520), Value((-0.004)), Value(e_62521)}; call(G.ease_259, undefined, t133623, uint32_t(3)); }); Jmax(num(t133629), ({ double t133628 = (0.42 * num(({ const Value t133624[] = {({ Value t133625 = add(s2_62513, Value((0.03 * num(f3_62515)))); add(t133625, Value((0.034 * num(f22_62516)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_259, undefined, t133624, uint32_t(3)); }))); (t133628 * num(({ const Value t133626[] = {({ Value t133627 = add(Value(0.55), f3_62515); add(t133627, Value((0.8 * num(f22_62516)))); })}; call(G.clamp4_256, undefined, t133626, uint32_t(1)); }))); })); }); (t133633 * num(({ const Value t133630[] = {y_62511, Value(({ double t133631 = (num(foot8_62501) - 0.016); (t133631 + (num(base10_62506) * num(f3_62515))); })), ({ Value t133632 = add(foot8_62501, Value(0.03)); add(t133632, Value((num(base10_62506) * num(add(Value(1.4), f3_62515))))); })}; call(G.ease_259, undefined, t133630, uint32_t(3)); }))); }); (t133636 * num(({ const Value t133634[] = {Value((1.0 - num(hazy2_62507))), Value(1.0), ({ const Value t133635[] = {y_62511, foot8_62501, add(foot8_62501, Value(0.3))}; call(G.ease_259, undefined, t133635, uint32_t(3)); })}; call(G.mix3_257, undefined, t133634, uint32_t(3)); }))); })));
(void)(G.H2_1635 = ({ Value t133638 = ({ Value t133637 = element(Z6_62497, o_62512); add(t133637, Value((0.004 * num(g_62514)))); }); add(t133638, Value((0.01 * num(f3_62515)))); }));
(void)(G.O_1636 = ({ const Value t133639[] = {({ Value t133645 = ({ Value t133644 = ({ Value t133643 = ({ double t133642 = (num(dark5_62504) * (1.0 - num(({ const Value t133640[] = {y_62511, foot8_62501, add(foot8_62501, high4_62505)}; call(G.ease_259, undefined, t133640, uint32_t(3)); })))); add(Value(t133642), ({ const Value t133641[] = {element(C6_62498, o_62512)}; call(G.clamp4_256, undefined, t133641, uint32_t(1)); })); }); add(t133643, Value((0.5 * Jmin(0.0, num(element(C6_62498, o_62512)))))); }); add(t133644, Value((0.05 * (1.0 - num(g_62514))))); }); add(t133645, Value((0.1 * num(f3_62515)))); })}; call(G.clamp4_256, undefined, t133639, uint32_t(1)); }));
return undefined;
}
// function 50094
Value w9945(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62803 = c.fn->held_()[0]; const Value ph_62795 = c.fn->held_()[1]; const Value top3_62800 = c.fn->held_()[2]; const Value long4_62801 = c.fn->held_()[3]; const double x02_62798 = num(c.fn->held_()[4]); const double d_62797 = num(c.fn->held_()[5]); const Value slant_62802 = c.fn->held_()[6]; const double wide4_62799 = num(c.fn->held_()[7]);  Value x_62804 = c[0]; Value y_62805 = c[1]; 
Value m3_62806 = ({ const Value t134048[] = {add(Value((num(x_62804) * 0.12)), s2_62803), Value(({ double t134049 = (num(y_62805) * 0.12); (t134049 + (num(ph_62795) * 0.01)); }))}; call(G.fb_1632, undefined, t134048, uint32_t(2)); }); Value m22_62807 = ({ const Value t134050[] = {add(Value((num(x_62804) * 0.8)), s2_62803), Value((num(y_62805) * 0.8))}; call(G.fb_1632, undefined, t134050, uint32_t(2)); }); Value m32_62808 = ({ const Value t134051[] = {Value((num(x_62804) * 2.2)), add(Value((num(y_62805) * 2.2)), s2_62803)}; call(G.fb_1632, undefined, t134051, uint32_t(2)); }); double q2_62809 = (({ double t134052 = (num(top3_62800) - num(y_62805)); (t134052 + (0.1 * num(m3_62806))); }) / num(long4_62801)); Value p_62810 = ({ const Value t134053[] = {Value(q2_62809)}; call(G.clamp4_256, undefined, t134053, uint32_t(1)); }); double P15_62811 = Jmax(0.0, q2_62809); double X_62812 = (({ double t134054 = (num(x_62804) - x02_62798); (t134054 + (((d_62797 * num(slant_62802)) * num(long4_62801)) * ((0.25 * P15_62811) + ((0.75 * P15_62811) * P15_62811)))); }) / wide4_62799); Value reach8_62813 = ({ const Value t134055[] = {Value(({ double t134058 = (0.62 + (0.9 * num(({ const Value t134056[] = {add(Value((X_62812 * 0.16)), s2_62803), Value(0.3)}; call(G.fb_1632, undefined, t134056, uint32_t(2)); })))); (t134058 + (0.35 * num(({ const Value t134057[] = {add(Value((X_62812 * 0.6)), s2_62803), Value(0.7)}; call(G.fb_1632, undefined, t134057, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t134055, uint32_t(3)); });
Value th2_62814 = ({ const Value t134059[] = {add(Value((X_62812 * 0.24)), s2_62803), Value(({ double t134060 = (num(p_62810) * 0.05); (t134060 + (num(s2_62803) * 0.37)); }))}; call(G.fb_1632, undefined, t134059, uint32_t(2)); }); Value t2_62815 = ({ const Value t134061[] = {add(Value((X_62812 * 0.85)), s2_62803), Value(({ double t134062 = (num(p_62810) * 0.09); (t134062 + (0.01 * num(m22_62807))); }))}; call(G.fb_1632, undefined, t134061, uint32_t(2)); }); double t_62816 = ({ double t134068 = ({ double t134066 = (std::exp((((-X_62812) * X_62812) * 1.1)) * num(({ const Value t134063[] = {Value(({ double t134064 = (0.3 + (1.2 * num(th2_62814))); (t134064 + (0.9 * num(t2_62815))); }))}; call(G.clamp4_256, undefined, t134063, uint32_t(1)); }))); (t134066 * num(({ const Value t134065[] = {Value(q2_62809), Value((-0.06)), Value(0.1)}; call(G.ease_259, undefined, t134065, uint32_t(3)); }))); }); (t134068 * (1.0 - num(({ const Value t134067[] = {Value(q2_62809), Value((num(reach8_62813) * 0.35)), reach8_62813}; call(G.ease_259, undefined, t134067, uint32_t(3)); })))); }); double v_62817 = (({ double t134069 = (num(y_62805) - num(top3_62800)); (t134069 + (0.1 * num(m3_62806))); }) / 0.075); double cap4_62818 = (std::exp(((((-X_62812) * X_62812) * 0.8) - ((v_62817 * v_62817) * ((v_62817 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t134070[] = {Value(({ double t134071 = (0.55 + (1.3 * num(m22_62807))); (t134071 + (0.7 * num(m32_62808))); }))}; call(G.clamp4_256, undefined, t134070, uint32_t(1)); })));
(void)(G.A_1634 = Value((1.0 - std::exp(((-1.6) * (cap4_62818 + (t_62816 * 0.9)))))));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.2 * (1.0 - num(G.A_1634)))));
return undefined;
}
// DOM7 50405
Value w9975(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90906)), NM(41), SITE(90907)))), TX(125))));
}
// function 52762
Value w10111(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_63681 = truthy(c.fn->held_()[0]); const Value c2_63672 = c.fn->held_()[1]; const double blow3_63683 = num(c.fn->held_()[2]); const Value time_63675 = c.fn->held_()[3]; const Value P15_63677 = c.fn->held_()[4]; const Value here3_63673 = c.fn->held_()[5];   
if (west_63681) {
{
for (Walk t136695(listed({Value(0.0), Value(0.8)})); t136695.next();) { Value X_63713 = t136695.now();
{
(void)({ const Value t136696 = c2_63672; invoke(t136696, NM(35), SITE(92980), nullptr, uint32_t(0)); });
(void)({ const Value t136697 = c2_63672; ({ const Value t136698[] = {X_63713, Value(0.0)}; invoke(t136697, NM(201), SITE(92981), t136698, uint32_t(2)); }); });
(void)({ const Value t136699 = c2_63672; ({ const Value t136700[] = {Value(({ Value t136702 = ({ const Value t136701[] = {Value((blow3_63683 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t136701, uint32_t(3)); }); (num(t136702) * std::fabs(std::sin(num(add(Value((num(time_63675) * 3.0)), X_63713))))); }))}; invoke(t136699, NM(650), SITE(92982), t136700, uint32_t(1)); }); });
(void)({ const Value t136704 = ({ const Value t136703[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_63677, undefined, t136703, uint32_t(1)); }); set(c2_63672, NM(27), t136704, SITE(92983)); t136704; });
(void)({ const Value t136705 = c2_63672; invoke(t136705, NM(180), SITE(92984), nullptr, uint32_t(0)); });
(void)({ const Value t136706 = c2_63672; ({ const Value t136707[] = {Value(0.02), Value(0.0)}; invoke(t136706, NM(187), SITE(92985), t136707, uint32_t(2)); }); });
(void)({ const Value t136708 = c2_63672; ({ const Value t136709[] = {Value(0.0), Value(0.5)}; invoke(t136708, NM(186), SITE(92986), t136709, uint32_t(2)); }); });
(void)({ const Value t136710 = c2_63672; invoke(t136710, NM(184), SITE(92987), nullptr, uint32_t(0)); });
(void)({ const Value t136711 = c2_63672; invoke(t136711, NM(180), SITE(92988), nullptr, uint32_t(0)); });
(void)({ const Value t136712 = c2_63672; ({ const Value t136713[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1739)}; invoke(t136712, NM(181), SITE(92989), t136713, uint32_t(7)); }); });
(void)({ const Value t136714 = c2_63672; invoke(t136714, NM(182), SITE(92990), nullptr, uint32_t(0)); });
(void)({ const Value t136715 = c2_63672; invoke(t136715, NM(184), SITE(92991), nullptr, uint32_t(0)); });
(void)({ const Value t136716 = c2_63672; invoke(t136716, NM(180), SITE(92992), nullptr, uint32_t(0)); });
(void)({ const Value t136717 = c2_63672; ({ const Value t136718[] = {Value(0.18), Value(0.7)}; invoke(t136717, NM(187), SITE(92993), t136718, uint32_t(2)); }); });
(void)({ const Value t136719 = c2_63672; ({ const Value t136720[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t136719, NM(243), SITE(92994), t136720, uint32_t(4)); }); });
(void)({ const Value t136721 = c2_63672; ({ const Value t136722[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t136721, NM(243), SITE(92995), t136722, uint32_t(4)); }); });
(void)({ const Value t136723 = c2_63672; invoke(t136723, NM(184), SITE(92996), nullptr, uint32_t(0)); });
(void)({ const Value t136724 = c2_63672; invoke(t136724, NM(40), SITE(92997), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t136725 = self; ({ const Value t136726[] = {c2_63672, P15_63677, Value(0.0), Value(0.9)}; invoke(t136725, NM(3004), SITE(92998), t136726, uint32_t(4)); }); });
if (less(get(here3_63673, NM(2974), SITE(92999)), Value(1.0), 1)) {
{
(void)({ const Value t136729 = ({ const Value t136727[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t136728[] = {get(here3_63673, NM(2974), SITE(93000)), Value(1.0), Value(2.2)}; call(G.ease_259, undefined, t136728, uint32_t(3)); })}; call(P15_63677, undefined, t136727, uint32_t(2)); }); set(c2_63672, NM(27), t136729, SITE(93001)); t136729; });
(void)({ const Value t136730 = c2_63672; invoke(t136730, NM(180), SITE(93002), nullptr, uint32_t(0)); });
(void)({ const Value t136731 = c2_63672; ({ const Value t136732[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t136731, NM(196), SITE(93003), t136732, uint32_t(5)); }); });
(void)({ const Value t136733 = c2_63672; invoke(t136733, NM(182), SITE(93004), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// shape11 53160
Value f10145(double a2_63923, double b_63924, double al_63925, Value col_63926, Value c2_63857, double N8_63877, Value hs_63878, double m3_63865, Value K_63855, Value q2_63856, Value time_63862, Value z_63864, double slim4_63871, double H6_63867, double tip2_63870, Value G17_63866) { 
Value l_63927 = f10141((-1.0), a2_63923, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866); Value r_63928 = f10141(1.0, b_63924, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
(void)({ const Value t137372 = c2_63857; invoke(t137372, NM(180), SITE(93534), nullptr, uint32_t(0)); });
(void)({ const Value t137373 = l_63927; ({ const Value t137374[] = {Value(function(w10146, "", 2, {c2_63857}, 2))}; invoke(t137373, NM(21), SITE(93535), t137374, uint32_t(1)); }); });
{ double i_63931 = N8_63877;
for (; (i_63931 >= 0.0); (i_63931 = (i_63931 - 1.0))) {
(void)({ const Value t137376 = c2_63857; ({ const Value t137377[] = {element(element(r_63928, i_63931), 0.0), element(element(r_63928, i_63931), 1.0)}; invoke(t137376, NM(186), SITE(93536), t137377, uint32_t(2)); }); });
} }
(void)({ const Value t137378 = c2_63857; invoke(t137378, NM(185), SITE(93537), nullptr, uint32_t(0)); });
(void)({ const double t137379 = al_63925; set(c2_63857, NM(30), Value(t137379), SITE(93538)); t137379; });
(void)({ const Value t137380 = col_63926; set(c2_63857, NM(27), t137380, SITE(93539)); t137380; });
(void)({ const Value t137381 = c2_63857; invoke(t137381, NM(182), SITE(93540), nullptr, uint32_t(0)); });
return undefined;
}
// front 53829
Value w10197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64450 = c[0]; Value A3_64451 = c[1]; 
(void)({ const Value t138335 = self; ({ const Value t138336[] = {K_64450}; invoke(t138335, NM(122), SITE(94402), t138336, uint32_t(1)); }); });
if (((({ Value t138337 = get(get(K_64450, NM(152), SITE(94403)), NM(57), SITE(94404)); !equal(t138337, ({ 0.0; undefined; })); }) && !truthy(get(get(K_64450, NM(151), SITE(94405)), NM(482), SITE(94406)))) && less(get(get(K_64450, NM(151), SITE(94407)), NM(134), SITE(94408)), Value(0.03), 1))) {
{
Value g_64473 = ({ const Value t138338 = self; ({ const Value t138339[] = {made(SHAPE(1625), {Value(true), get(get(K_64450, NM(152), SITE(94409)), NM(57), SITE(94410))})}; invoke(t138338, NM(296), SITE(94411), t138339, uint32_t(1)); }); });
if (truthy(({ Value t138341; t138341 = ({ const Value t138342 = g_64473; if (t138342.none()) goto L138340; get(t138342, NM(4), SITE(94412)); }); L138340: t138341; }))) {
{
const Value t138343 = K_64450; needObject(t138343); Value c3_64474 = get(t138343, NM(160), SITE(94413)); Value H6_64475 = get(get(self, NM(4), SITE(94414)), NM(42), SITE(94415));
(void)({ const Value t138344 = c3_64474; invoke(t138344, NM(35), SITE(94416), nullptr, uint32_t(0)); });
(void)({ const Value t138345 = c3_64474; ({ const Value t138346[] = {get(A3_64451, NM(1223), SITE(94417)), get(A3_64451, NM(1537), SITE(94418))}; invoke(t138345, NM(201), SITE(94419), t138346, uint32_t(2)); }); });
(void)({ const Value t138347 = c3_64474; ({ const Value t138348[] = {Value((-std::atan((({ Value t138351 = ({ const Value t138349[] = {add(get(K_64450, NM(994), SITE(94420)), Value(1.3))}; call(H6_64475, undefined, t138349, uint32_t(1)); }); (num(t138351) - num(({ const Value t138350[] = {Value((num(get(K_64450, NM(994), SITE(94421))) - 1.3))}; call(H6_64475, undefined, t138350, uint32_t(1)); }))); }) / 2.6))))}; invoke(t138347, NM(650), SITE(94422), t138348, uint32_t(1)); }); });
(void)({ const Value t138352 = get(self, NM(595), SITE(94423)); ({ const Value t138353[] = {K_64450, get(g_64473, NM(4), SITE(94424)), get(A3_64451, NM(994), SITE(94425)), Value((0.5 + (0.5 * std::sin(({ Value t138356 = ({ const Value t138354 = get(self, NM(595), SITE(94426)); ({ const Value t138355[] = {get(K_64450, NM(151), SITE(94427))}; invoke(t138354, NM(969), SITE(94428), t138355, uint32_t(1)); }); }); (num(t138356) * G.TAU28_1748); }))))), ({ const Value t138357[] = {get(get(K_64450, NM(151), SITE(94429)), NM(134), SITE(94430)), Value(0.03), Value(0.1)}; call(G.ease_259, undefined, t138357, uint32_t(3)); })}; invoke(t138352, NM(3009), SITE(94431), t138353, uint32_t(5)); }); });
(void)({ const Value t138358 = c3_64474; invoke(t138358, NM(40), SITE(94432), nullptr, uint32_t(0)); });
}
}
}
}
const Value t138359 = K_64450; needObject(t138359); Value c2_64452 = get(t138359, NM(160), SITE(94433)); Value box10_64453 = get(t138359, NM(113), SITE(94434)); Value t138360 = get(t138359, NM(4), SITE(94435)); if (t138360.undef()) t138360 = get(box10_64453, NM(4), SITE(94436)); Value w_64454 = t138360; Value right_64455 = get(t138359, NM(327), SITE(94437)); Value css12_64456 = get(t138359, NM(263), SITE(94438)); Value mixc17_64457 = get(t138359, NM(264), SITE(94439)); Value L3_64458 = get(t138359, NM(192), SITE(94440)); Value here3_64459 = get(t138359, NM(151), SITE(94441)); Value f3_64460 = get(t138359, NM(202), SITE(94442)); Value dz_64461 = get(t138359, NM(314), SITE(94443)); Value time_64462 = get(t138359, NM(154), SITE(94444)); Value WHITE34_64463 = get(t138359, NM(1162), SITE(94445)); Value LAMP9_64464 = get(t138359, NM(1367), SITE(94446)); Value PX_64465 = get(t138359, NM(323), SITE(94447)); Value PY_64466 = get(t138359, NM(324), SITE(94448)); Value world_64467 = get(t138359, NM(150), SITE(94449)); Value bot_64468 = get(t138359, NM(321), SITE(94450)); Value yh_64469 = get(t138359, NM(776), SITE(94451)); Value h4_64470 = get(box10_64453, NM(203), SITE(94452)); Value W_2_64471 = get(box10_64453, NM(4), SITE(94453));
(void)({ w_64454; undefined; });
(void)({ const Value t138361 = self; ({ const Value t138362[] = {K_64450, A3_64451}; invoke(t138361, NM(3020), SITE(94454), t138362, uint32_t(2)); }); });
Value V5_64472 = get(here3_64459, NM(205), SITE(94455));
if ((less(V5_64472, Value(1500.0), 0) && !truthy(get(here3_64459, NM(482), SITE(94456))))) {
{
Value k_64476 = ({ const Value t138363[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_64472)))))}; call(G.clamp4_256, undefined, t138363, uint32_t(1)); }); Value col_64477 = get(L3_64458, NM(303), SITE(94457));
Value g_64478 = ({ const Value t138364 = c2_64452; ({ const Value t138365[] = {get(box10_64453, NM(7), SITE(94458)), Value(0.0), right_64455, Value(0.0)}; invoke(t138364, NM(295), SITE(94459), t138365, uint32_t(4)); }); });
Value near13_64479 = ({ const Value t138366[] = {Value((({ Value t138367 = get(A3_64451, NM(1223), SITE(94460)); (num(t138367) - num(get(box10_64453, NM(7), SITE(94461)))); }) / num(W_2_64471))), Value(0.1), Value(0.9)}; call(G.clamp4_256, undefined, t138366, uint32_t(3)); });
(void)({ const Value t138368 = g_64478; ({ const Value t138369[] = {Value(0.0), ({ const Value t138370[] = {col_64477, Value((0.62 * num(k_64476)))}; call(css12_64456, undefined, t138370, uint32_t(2)); })}; invoke(t138368, NM(45), SITE(94462), t138369, uint32_t(2)); }); });
(void)({ const Value t138371 = g_64478; ({ const Value t138372[] = {Value(Jmax(0.0, (num(near13_64479) - 0.22))), ({ const Value t138373[] = {col_64477, Value((0.3 * num(k_64476)))}; call(css12_64456, undefined, t138373, uint32_t(2)); })}; invoke(t138371, NM(45), SITE(94463), t138372, uint32_t(2)); }); });
(void)({ const Value t138374 = g_64478; ({ const Value t138375[] = {near13_64479, ({ const Value t138376[] = {col_64477, Value((0.16 * num(k_64476)))}; call(css12_64456, undefined, t138376, uint32_t(2)); })}; invoke(t138374, NM(45), SITE(94464), t138375, uint32_t(2)); }); });
(void)({ const Value t138377 = g_64478; ({ const Value t138378[] = {Value(Jmin(1.0, num(add(near13_64479, Value(0.28))))), ({ const Value t138379[] = {col_64477, Value((0.36 * num(k_64476)))}; call(css12_64456, undefined, t138379, uint32_t(2)); })}; invoke(t138377, NM(45), SITE(94465), t138378, uint32_t(2)); }); });
(void)({ const Value t138380 = g_64478; ({ const Value t138381[] = {Value(1.0), ({ const Value t138382[] = {col_64477, Value((0.74 * num(k_64476)))}; call(css12_64456, undefined, t138382, uint32_t(2)); })}; invoke(t138380, NM(45), SITE(94466), t138381, uint32_t(2)); }); });
(void)({ const Value t138383 = g_64478; set(c2_64452, NM(27), t138383, SITE(94467)); t138383; });
(void)({ const Value t138384 = c2_64452; ({ const Value t138385[] = {get(box10_64453, NM(7), SITE(94468)), get(box10_64453, NM(8), SITE(94469)), W_2_64471, h4_64470}; invoke(t138384, NM(46), SITE(94470), t138385, uint32_t(4)); }); });
if (less(get(here3_64459, NM(821), SITE(94471)), Value(0.05), 1)) {
{
Value y_64480 = ({ const Value t138386 = get(K_64450, NM(321), SITE(94472)); !t138386.none() ? t138386 : add(get(box10_64453, NM(8), SITE(94473)), h4_64470); }); Value y02_64481 = ({ const Value t138387[] = {get(here3_64459, NM(42), SITE(94474)), Value(27.5)}; call(PY_64466, undefined, t138387, uint32_t(2)); });
(void)({ const Value t138391 = ({ const Value t138388[] = {({ const Value t138389 = L3_64458; ({ const Value t138390[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t138389, NM(297), SITE(94475), t138390, uint32_t(1)); }); }), Value((0.34 * num(get(here3_64459, NM(821), SITE(94476)))))}; call(css12_64456, undefined, t138388, uint32_t(2)); }); set(c2_64452, NM(27), t138391, SITE(94477)); t138391; });
(void)({ const Value t138392 = c2_64452; ({ const Value t138393[] = {get(box10_64453, NM(7), SITE(94478)), y02_64481, W_2_64471, Value(Jmax(0.0, (num(add(get(box10_64453, NM(8), SITE(94479)), h4_64470)) - num(y02_64481))))}; invoke(t138392, NM(46), SITE(94480), t138393, uint32_t(4)); }); });
(void)({ y_64480; undefined; });
}
}
if ((less(get(here3_64459, NM(1184), SITE(94481)), Value(0.2), 1) || less(get(here3_64459, NM(210), SITE(94482)), Value(0.1), 1))) {
{
Value lump2_64482 = (less(get(here3_64459, NM(210), SITE(94485)), Value(0.1), 1) ? get(here3_64459, NM(210), SITE(94483)) : ({ const Value t138394[] = {get(here3_64459, NM(1184), SITE(94484)), Value(0.2), Value(0.8)}; call(G.ease_259, undefined, t138394, uint32_t(3)); })); Value col2_64483 = ({ const Value t138395[] = {get(L3_64458, NM(303), SITE(94486)), (less(get(here3_64459, NM(210), SITE(94488)), Value(0.1), 1) ? get(L3_64458, NM(13), SITE(94487)) : WHITE34_64463), Value((less(get(here3_64459, NM(210), SITE(94490)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_64458, NM(293), SITE(94489))))))}; call(mixc17_64457, undefined, t138395, uint32_t(3)); });
{ double i_64484 = 0.0;
for (; (i_64484 < 7.0); (i_64484 = (i_64484 + 1.0))) {
{
double G17_64485 = (80.0 + (50.0 * num(({ const Value t138397[] = {Value(26.0), Value(i_64484)}; call(G.hash_260, undefined, t138397, uint32_t(2)); })))); const Value t138402 = listOf(({ const Value t138398[] = {({ const Value t138399[] = {Value(22.0), Value(i_64484)}; call(G.hash_260, undefined, t138399, uint32_t(2)); }), Value(G17_64485), Value(({ Value t138401 = ({ Value t138400 = get(self, NM(78), SITE(94491)); add(t138400, Value((num(get(self, NM(1228), SITE(94492))) * 0.6))); }); (num(t138401) - (num(time_64462) * 0.4)); }))}; call(G.pass_1745, undefined, t138398, uint32_t(3)); })); Value d_64486 = element(t138402, 0.0); Value j_64487 = element(t138402, 1.0); double X_64488 = ((num(d_64486) - (G17_64485 / 2.0)) + 12.0); double z_64489 = (15.0 + (26.0 * num(({ const Value t138403[] = {Value(21.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138403, uint32_t(3)); })))); double m3_64490 = (num(f3_64460) / num(add(Value(z_64489), dz_64461))); Value x_64491 = add(get(A3_64451, NM(1223), SITE(94493)), Value((X_64488 * m3_64490))); Value y_64492 = ({ const Value t138404[] = {({ Value t138406 = add(get(here3_64459, NM(42), SITE(94494)), Value(1.2)); add(t138406, Value((2.6 * num(({ const Value t138405[] = {Value(23.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138405, uint32_t(3)); }))))); }), Value(z_64489)}; call(PY_64466, undefined, t138404, uint32_t(2)); });
(void)({ double t138409 = ((12.0 + (18.0 * num(({ const Value t138407[] = {Value(24.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138407, uint32_t(3)); })))) * m3_64490); double t138410 = ((1.4 + (2.6 * num(({ const Value t138408[] = {Value(25.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138408, uint32_t(3)); })))) * m3_64490); f1856(c2_64452, x_64491, y_64492, Value(t138409), Value(t138410), col2_64483, Value((0.3 * num(lump2_64482)))); });
}
} }
}
}
if (truthy(({ const Value t138411 = get(A3_64451, NM(288), SITE(94495)); !truthy(t138411) ? t138411 : Value(!truthy(get(K_64450, NM(1507), SITE(94496)))); }))) {
{
Value x_64493 = ({ Value t138413 = get(A3_64451, NM(1223), SITE(94497)); add(t138413, Value(({ double t138412 = (num(get(A3_64451, NM(59), SITE(94498))) * 0.48); (t138412 * num(get(A3_64451, NM(994), SITE(94499)))); }))); }); double y_64494 = ({ Value t138414 = get(A3_64451, NM(1537), SITE(94500)); (num(t138414) - (0.7 * num(get(A3_64451, NM(994), SITE(94501))))); });
(void)({ Value t138416 = add(x_64493, Value((1.2 * num(get(A3_64451, NM(994), SITE(94502)))))); double t138417 = (3.4 * num(get(A3_64451, NM(994), SITE(94503)))); double t138418 = (1.8 * num(get(A3_64451, NM(994), SITE(94504)))); f1856(c2_64452, t138416, Value(y_64494), Value(t138417), Value(t138418), LAMP9_64464, Value(({ double t138415 = (0.5 * num(k_64476)); (t138415 * (0.35 + (0.65 * num(get(L3_64458, NM(224), SITE(94505)))))); }))); });
for (Walk t138419(get(A3_64451, NM(1121), SITE(94506))); t138419.next();) { Value o_64495 = t138419.now();
if ((less(get(o_64495, NM(145), SITE(94507)), Value(0.0), 0) && !truthy(get(o_64495, NM(706), SITE(94508))))) {
{
Value z_64496 = ({ const Value t138420 = A3_64451; ({ const Value t138421[] = {o_64495}; invoke(t138420, NM(1440), SITE(94509), t138421, uint32_t(1)); }); }); double m3_64497 = (num(f3_64460) / num(add(z_64496, dz_64461)));
(void)({ Value t138428 = ({ const Value t138422[] = {Value(({ Value t138423 = get(o_64495, NM(78), SITE(94510)); (num(t138423) - (num(get(o_64495, NM(59), SITE(94511))) * 0.5)); })), z_64496}; call(PX_64465, undefined, t138422, uint32_t(2)); }); Value t138429 = ({ const Value t138424[] = {add(({ const Value t138425 = world_64467; ({ const Value t138426[] = {get(o_64495, NM(78), SITE(94512))}; invoke(t138425, NM(42), SITE(94513), t138426, uint32_t(1)); }); }), Value(0.7)), z_64496}; call(PY_64466, undefined, t138424, uint32_t(2)); }); f1856(c2_64452, t138428, t138429, Value((3.2 * m3_64497)), Value((2.0 * m3_64497)), LAMP9_64464, Value(({ double t138427 = (0.55 * num(k_64476)); (t138427 * (0.35 + (0.65 * num(get(L3_64458, NM(224), SITE(94514)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_64459, NM(482), SITE(94515)))) {
{
if (less(get(here3_64459, NM(134), SITE(94516)), Value(0.015), 1)) {
(void)({ const Value t138430 = self; ({ const Value t138431[] = {K_64450, A3_64451}; invoke(t138430, NM(1898), SITE(94517), t138431, uint32_t(2)); }); });
}
if (less(get(here3_64459, NM(1291), SITE(94518)), Value(0.03), 1)) {
(void)({ const Value t138432 = self; ({ const Value t138433[] = {K_64450, A3_64451}; invoke(t138432, NM(3021), SITE(94519), t138433, uint32_t(2)); }); });
}
if (less(get(here3_64459, NM(210), SITE(94520)), Value(0.06), 1)) {
(void)({ const Value t138434 = self; ({ const Value t138435[] = {K_64450}; invoke(t138434, NM(3022), SITE(94521), t138435, uint32_t(1)); }); });
}
(void)({ const Value t138436 = self; ({ const Value t138437[] = {K_64450, A3_64451}; invoke(t138436, NM(3023), SITE(94522), t138437, uint32_t(2)); }); });
}
}
return undefined;
}
// d 54287
Value w10230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_64896 = c[0]; Value f3_64897 = c[1]; Value t139001 = c[2]; if (t139001.undef()) t139001 = Value(1.0); Value s2_64898 = t139001; Value lw_64899 = c[3]; 
Value x_64900 = get(self, NM(7), SITE(94937)); Value q2_64901 = ({ const Value t139002[] = {d_64896}; call(G.P22_1763, undefined, t139002, uint32_t(1)); });
if (truthy(f3_64897)) {
{
(void)({ const Value t139003 = f3_64897; set(x_64900, NM(27), t139003, SITE(94938)); t139003; });
(void)({ const Value t139004 = x_64900; ({ const Value t139005[] = {q2_64901}; invoke(t139004, NM(182), SITE(94939), t139005, uint32_t(1)); }); });
}
}
if (truthy(s2_64898)) {
{
(void)({ const Value t139006 = (equal(s2_64898, Value(1.0)) ? G.INK4_1760 : s2_64898); set(x_64900, NM(179), t139006, SITE(94940)); t139006; });
(void)({ const Value t139009 = ({ const Value t139007 = self; ({ const Value t139008[] = {lw_64899}; invoke(t139007, NM(4), SITE(94941), t139008, uint32_t(1)); }); }); set(x_64900, NM(183), t139009, SITE(94942)); t139009; });
(void)({ const Value t139010 = x_64900; ({ const Value t139011[] = {q2_64901}; invoke(t139010, NM(184), SITE(94943), t139011, uint32_t(1)); }); });
}
}
return undefined;
}
// function 54871
Value w10294(const Call& c) { (void)c;     Value p2_65146 = c[0]; 
(void)({ const Value t139769 = p2_65146; ({ const Value t139770[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7184), Value(1.0)}; invoke(t139769, NM(158), SITE(95361), t139770, uint32_t(6)); }); });
(void)({ const Value t139771 = p2_65146; ({ const Value t139772[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4741), TX(4070), Value(0.01), Value(0.012)}; invoke(t139771, NM(158), SITE(95362), t139772, uint32_t(8)); }); });
(void)({ const Value t139773 = p2_65146; ({ const Value t139774[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7245), Value(0.0)}; invoke(t139773, NM(247), SITE(95363), t139774, uint32_t(6)); }); });
return undefined;
}
// at15 55370
Value f10370(double y_65358, Value x_65353, Value push_65354, double y12_65356, Value near13_65355) { Globals& G = *now_; 
return ({ Value t140269 = add(x_65353, Value((num(push_65354) * Jpow(std::sin((M_PI * num(({ const Value t140268[] = {Value((y_65358 / y12_65356))}; call(G.clamp9_1827, undefined, t140268, uint32_t(1)); })))), 0.7)))); add(t140269, Value((truthy(near13_65355) ? (-0.05) : 0.12))); });
}
// plume 55889
Value w10389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_65409 = c[0]; Value X_65410 = c[1]; Value z_65411 = c[2]; Value v_65412 = c[3]; Value ds_65413 = c[4]; Value much2_65414 = c[5]; Value col_65415 = c[6]; Value dir_65416 = c[7]; Value wide4_65417 = c[8]; Value first3_65418 = c[9]; 
Value rnd5_65419 = get(self, NM(1305), SITE(95687)); double a2_65420 = std::fabs(num(v_65412)); double q2_65421 = (num(({ const Value t140354[] = {Value(((a2_65420 - 2.0) / 13.0))}; call(G.clamp10_1869, undefined, t140354, uint32_t(1)); })) * num(much2_65414)); Value e_65422 = ({ const Value t140357 = ({ const Value t140355 = get(self, NM(2820), SITE(95688)); ({ const Value t140356[] = {add(TX(2469), who3_65409)}; invoke(t140355, NM(197), SITE(95689), t140356, uint32_t(1)); }); }); truthy(t140357) ? t140357 : listed({call(rnd5_65419, undefined, nullptr, uint32_t(0)), call(rnd5_65419, undefined, nullptr, uint32_t(0))}); });
if ((q2_65421 <= 0.0)) {
return undefined;
}
(void)({ const Value t140358 = e_65422; const Value t140359 = Value(0.0); const Value t140360 = element(t140358, t140359); const Value t140361 = add(t140360, Value(((3.2 * num(ds_65413)) * q2_65421))); put(t140358, t140359, t140361); t140361; });
(void)({ const Value t140362 = e_65422; const Value t140363 = Value(1.0); const Value t140364 = element(t140362, t140363); const Value t140365 = add(t140364, Value((((0.42 + (6.0 / Jmax(12.0, a2_65420))) * num(ds_65413)) * q2_65421))); put(t140362, t140363, t140365); t140365; });
(void)({ const Value t140366 = get(self, NM(2820), SITE(95690)); ({ const Value t140367[] = {add(TX(2469), who3_65409), e_65422}; invoke(t140366, NM(200), SITE(95691), t140367, uint32_t(2)); }); });
Value put7_65424 = Value(function(w10391, "put7", 1, {X_65410, dir_65416, rnd5_65419, ds_65413, col_65415, self}, 2));
{ double n3_65428 = f10390(0.0, e_65422, rnd5_65419);
for (; (({ const double t140369 = n3_65428; n3_65428 = (t140369 - 1.0); t140369; }) > 0.0); ) {
(void)({ const Value t140370[] = {made(SHAPE(1635), {add(z_65411, Value(({ double t140371 = ((less(call(rnd5_65419, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_65417)); (t140371 * (0.8 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_65412) * (0.1 + (0.25 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value(({ double t140373 = (0.5 + (0.9 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))); (t140373 * num(({ const Value t140372[] = {Value((a2_65420 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1869, undefined, t140372, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_65420)) * (0.7 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_65420)), Value(1.6)})}; call(put7_65424, undefined, t140370, uint32_t(1)); });
} }
if (!truthy(first3_65418)) {
{ double n3_65429 = f10390(1.0, e_65422, rnd5_65419);
for (; (({ const double t140375 = n3_65429; n3_65429 = (t140375 - 1.0); t140375; }) > 0.0); ) {
(void)({ const Value t140376[] = {made(SHAPE(1635), {add(z_65411, Value((((num(call(rnd5_65419, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_65417)) * 2.4))), Value((num(v_65412) * (0.12 + (0.2 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_65420)), Value((2.0 + (1.2 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))})}; call(put7_65424, undefined, t140376, uint32_t(1)); });
} }
}
return undefined;
}
// constructor 57645
Value w10470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_65828 = c[0]; 
(void)({ const Value t141159 = w_65828; set(self, NM(4), t141159, SITE(96251)); t141159; });
(void)({ const Value t141161 = ({ const Value t141160[] = {w_65828}; construct(G.Waters_515, t141160, uint32_t(1)); }); set(self, NM(360), t141161, SITE(96252)); t141161; });
(void)({ const Value t141162 = Value(array()); set(self, NM(355), t141162, SITE(96253)); t141162; });
(void)({ const Value t141163 = construct(global(NM(423), SITE(96254)), nullptr, uint32_t(0)); set(self, NM(3038), t141163, SITE(96255)); t141163; });
(void)({ const Value t141164 = get(get(w_65828, NM(79), SITE(96256)), NM(419), SITE(96257)); set(self, NM(400), t141164, SITE(96258)); t141164; });
(void)({ const Value t141167 = ({ const Value t141165 = G.Z3_1965; ({ const Value t141166[] = {Value(function(w10471, "", 0, {}, 2))}; invoke(t141165, NM(16), SITE(96259), t141166, uint32_t(1)); }); }); set(self, NM(775), t141167, SITE(96260)); t141167; });
(void)({ const double t141168 = 0.0; set(self, NM(202), Value(t141168), SITE(96261)); t141168; });
return self;
}
// one 57798
Value w10487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_65965 = c[0]; Value X_65966 = c[1]; Value z_65967 = c[2]; Value base10_65968 = c[3]; Value k_65969 = c[4]; 
Value sd_65970 = get(get(self, NM(4), SITE(96407)), NM(137), SITE(96408)); Value R5_65971 = element(get(self, NM(400), SITE(96409)), kind3_65965);
if (truthy(get(R5_65971, NM(1882), SITE(96410)))) {
return ({ const Value t141431 = R5_65971; ({ const Value t141432[] = {X_65966, z_65967, base10_65968, k_65969, sd_65970, get(self, NM(4), SITE(96411)), self}; invoke(t141431, NM(1882), SITE(96412), t141432, uint32_t(7)); }); });
}
const Value t141433 = listOf(get(R5_65971, NM(79), SITE(96413))); Value a2_65972 = element(t141433, 0.0); Value M7_65973 = element(t141433, 1.0); double off3_65974 = Jmax(0.0, (num(z_65967) - 36.0)); double n3_65975 = ({ double t141438 = ({ double t141436 = (num(({ const Value t141434[] = {sd_65970, k_65969, Value((num(X_65966) / ((num(z_65967) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t141434, uint32_t(3)); })) * 0.62); (t141436 + (num(({ const Value t141435[] = {sd_65970, add(k_65969, Value(40.0)), Value((num(X_65966) / ((num(z_65967) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t141435, uint32_t(3)); })) * 0.25)); }); (t141438 + (num(({ const Value t141437[] = {sd_65970, add(k_65969, Value(80.0)), Value((num(X_65966) / ((num(z_65967) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t141437, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R5_65971, NM(444), SITE(96414)))) {
{
Value side7_65977 = ({ const Value t141439[] = {sd_65970, Value(610.0), Value((num(X_65966) / 2300.0))}; call(G.noise_261, undefined, t141439, uint32_t(3)); }); Value near13_65978 = add(add(base10_65968, Value((Jmin(off3_65974, 700.0) * (less(side7_65977, Value(0.0), 1) ? (0.22 * num(side7_65977)) : (0.75 * num(side7_65977)))))), Value(((off3_65974 * 0.05) * n3_65975))); double r_65979 = (1.0 - std::fabs(num(({ const Value t141440[] = {sd_65970, k_65969, Value((num(X_65966) / ((num(z_65967) * 0.33) + 2300.0)))}; call(G.noise_261, undefined, t141440, uint32_t(3)); })))); double r22_65980 = (1.0 - std::fabs(num(({ const Value t141441[] = {sd_65970, add(k_65969, Value(40.0)), Value((num(X_65966) / ((num(z_65967) * 0.12) + 640.0)))}; call(G.noise_261, undefined, t141441, uint32_t(3)); })))); double r32_65981 = (1.0 - std::fabs(num(({ const Value t141442[] = {sd_65970, add(k_65969, Value(60.0)), Value((num(X_65966) / ((num(z_65967) * 0.036) + 150.0)))}; call(G.noise_261, undefined, t141442, uint32_t(3)); })))); double peaks2_65982 = ((((1380.0 + ((1250.0 * r_65979) * r_65979)) + ((520.0 * r22_65980) * r22_65980)) + ((170.0 * r32_65981) * r32_65981)) + (120.0 * n3_65975));
return ({ const Value t141443[] = {near13_65978, Value((Jmax(peaks2_65982, 700.0) + (less(z_65967, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t141444[] = {Value(std::log(num(z_65967))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_259, undefined, t141444, uint32_t(3)); })}; call(G.mix3_257, undefined, t141443, uint32_t(3)); });
}
}
double rise_65976 = (num(M7_65973) * (1.0 - std::exp((((-num(a2_65972)) * Jmax(4.0, off3_65974)) / num(M7_65973)))));
if (truthy(get(R5_65971, NM(509), SITE(96415)))) {
{
double q2_65983 = (1.0 - std::fabs(num(({ const Value t141445[] = {sd_65970, k_65969, Value((num(X_65966) / ((num(z_65967) * 0.5) + 600.0)))}; call(G.noise_261, undefined, t141445, uint32_t(3)); }))));
return Value(({ double t141457 = ({ Value t141448 = add(base10_65968, Value(({ double t141447 = (rise_65976 * ((1.5 * num(({ const Value t141446[] = {Value(q2_65983), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t141446, uint32_t(3)); }))) + (0.12 * n3_65975))); (t141447 * (less(z_65967, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t141448) - ((off3_65974 * 0.0016) * (less(z_65967, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t141457 + ((less(z_65967, Value(1500.0), 1) && less(z_65967, Value(20000.0), 0)) ? ({ double t141456 = ({ double t141450 = (90.0 + (190.0 * num(({ const Value t141449[] = {k_65969, Value(3.0)}; call(G.hash_260, undefined, t141449, uint32_t(2)); })))); (t141450 * (less(z_65967, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t141456 * ({ double t141455 = (0.72 * num(({ const Value t141451[] = {({ const Value t141452[] = {sd_65970, add(k_65969, Value(300.0)), Value((num(X_65966) / ((num(z_65967) * 0.16) + 500.0)))}; call(G.noise_261, undefined, t141452, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_259, undefined, t141451, uint32_t(3)); }))); (t141455 + (0.28 * num(({ const Value t141453[] = {({ const Value t141454[] = {sd_65970, add(k_65969, Value(300.0)), Value((num(X_65966) / ((num(z_65967) * 0.16) + 500.0)))}; call(G.noise_261, undefined, t141454, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t141453, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t141458 = add(base10_65968, Value((rise_65976 * ((n3_65975 * 0.85) + 0.28)))); (num(t141458) - (num(z_65967) * 0.0006)); }));
}
// deepAt 57932
Value w10497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66059 = c[0]; Value z_66060 = c[1]; Value side7_66061 = c[2]; Value f3_66062 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(96581)), NM(79), SITE(96582)), NM(159), SITE(96583)))) {
return call(f3_66062, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t141676 = true; set(self, NM(124), Value(t141676), SITE(96584)); t141676; });
Value h4_66063 = call(f3_66062, undefined, nullptr, uint32_t(0));
(void)({ const bool t141677 = false; set(self, NM(124), Value(t141677), SITE(96585)); t141677; });
return Value((num(h4_66063) - num(({ const Value t141678 = self; ({ const Value t141679[] = {X_66059, z_66060, side7_66061}; invoke(t141678, NM(333), SITE(96586), t141679, uint32_t(3)); }); }))));
}
// function 58184
Value w10533(const Call& c) { (void)c;   Box* l_66262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_66264 = c[0]; Value z_66265 = c[1]; 
return ({ const Value t142038 = get(get(l_66262->v, NM(748), SITE(96766)), NM(1370), SITE(96767)); ({ const Value t142039[] = {g_66264, z_66265}; invoke(t142038, NM(1454), SITE(96768), t142039, uint32_t(2)); }); });
}
// mat5 63769
Value f10612(Value q2_66885, Value a2_66886, Value css12_66880, Value mixc17_66881, Value K_66878, Value z_66879, Value L3_66882, double dark5_66883) { if (missing(a2_66886)) a2_66886 = Value(1.0); 
return ({ const Value t143708[] = {({ const Value t143709[] = {({ const Value t143710 = K_66878; ({ const Value t143711[] = {z_66879, ({ const Value t143712 = L3_66882; ({ const Value t143713[] = {q2_66885}; invoke(t143712, NM(297), SITE(97769), t143713, uint32_t(1)); }); })}; invoke(t143710, NM(313), SITE(97770), t143711, uint32_t(2)); }); }), get(L3_66882, NM(79), SITE(97771)), Value(dark5_66883)}; call(mixc17_66881, undefined, t143709, uint32_t(3)); }), a2_66886}; call(css12_66880, undefined, t143708, uint32_t(2)); });
}
Value w10612(const Call& c) { (void)c; const Value css12_66880 = c.fn->held_()[0]; const Value mixc17_66881 = c.fn->held_()[1]; const Value K_66878 = c.fn->held_()[2]; const Value z_66879 = c.fn->held_()[3]; const Value L3_66882 = c.fn->held_()[4]; const double dark5_66883 = num(c.fn->held_()[5]); return Value(f10612(c[0], c[1], css12_66880, mixc17_66881, K_66878, z_66879, L3_66882, dark5_66883)); }
// wineyard 64989
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_67522 = c[0]; Value q2_67523 = c[1]; Value T5_67524 = c[2]; 
Value P15_67525 = f139(K_67522, T5_67524, undefined);
(void)({ const Value t145031 = P15_67525; ({ const Value t145032[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t145031, NM(276), SITE(98603), t145032, uint32_t(3)); }); });
if (less(get(K_67522, NM(305), SITE(98604)), Value(0.6), 0)) {
{ double e_67526 = 0.0;
for (; (e_67526 < 44.0); (e_67526 = (e_67526 + 1.0))) {
(void)({ const Value t145034 = P15_67525; ({ const Value t145035[] = {Value(((-3.7) + ((7.4 * num(({ double t145037 = e_67526; add(Value(t145037), ({ const Value t145036[] = {Value(e_67526), get(q2_67523, NM(141), SITE(98605))}; call(G.hash_260, undefined, t145036, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t145038[] = {Value(e_67526), Value(3.0)}; call(G.hash_260, undefined, t145038, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t145039[] = {Value(e_67526), Value(5.0)}; call(G.hash_260, undefined, t145039, uint32_t(2)); }))))), ({ const Value t145040 = K_67522; ({ const Value t145041[] = {({ Value t145042 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t145042, Jmod(e_67526, 3.0)); }), ({ Value t145043 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t145043, Jmod(e_67526, 3.0)); }), get(K_67522, NM(309), SITE(98606))}; invoke(t145040, NM(264), SITE(98607), t145041, uint32_t(3)); }); }), Value(false)}; invoke(t145034, NM(262), SITE(98608), t145035, uint32_t(5)); }); });
} }
}
(void)({ const Value t145044 = P15_67525; ({ const Value t145045[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t145044, NM(285), SITE(98609), t145045, uint32_t(5)); }); });
(void)({ const Value t145046 = P15_67525; ({ const Value t145047[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_67525, NM(269), SITE(98610)), Value(1.0)}; invoke(t145046, NM(276), SITE(98611), t145047, uint32_t(3)); }); });
(void)({ const Value t145048[] = {P15_67525, Value((-0.8)), Value(2.4)}; call(G.table4_2134, undefined, t145048, uint32_t(3)); });
if (truthy(({ const Value t145051 = ({ const Value t145050 = ({ const Value t145049[] = {K_67522}; call(G.warm6_2130, undefined, t145049, uint32_t(1)); }); !truthy(t145050) ? t145050 : Value(less(get(get(K_67522, NM(151), SITE(98612)), NM(134), SITE(98613)), Value(0.2), 0)); }); !truthy(t145051) ? t145051 : Value(less(get(get(K_67522, NM(192), SITE(98614)), NM(378), SITE(98615)), Value((-10.0)), 1)); }))) {
{
{ double e_67527 = 0.0;
for (; (e_67527 < 4.0); (e_67527 = (e_67527 + 1.0))) {
(void)({ const Value t145053[] = {K_67522, q2_67523, Value(((-1.2) + (e_67527 * 1.05))), made(SHAPE(1299), {TX(1197), TX(1375), Value(((e_67527 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_67527) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_67527)}; call(G.one3_2132, undefined, t145053, uint32_t(5)); });
} }
}
}
(void)({ const Value t145054 = P15_67525; ({ const Value t145055[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_460, Value(1.0), Value(0.5)}; invoke(t145054, NM(287), SITE(98616), t145055, uint32_t(6)); }); });
return undefined;
}
// function 65080
Value w10776(const Call& c) { (void)c;     Value a2_67577 = c[0]; 
return listed({listed({a2_67577, Value(0.0)}), listed({a2_67577, Value(1.05)})});
}
// dwarf 65578
Value w10820(const Call& c) { (void)c;     Value set8_67752 = c[0]; Value h4_67753 = c[1]; Value S37_67754 = c[2]; 
return get(S37_67754, NM(1035), SITE(98895));
}
// function 67615
Value w11023(const Call& c) { (void)c;   const double lean5_68843 = num(c.fn->held_()[0]); const double y_68850 = num(c.fn->held_()[1]);  const Value t148507 = listOf(c[0]); Value a2_68851 = element(t148507, 0.0); Value b_68852 = element(t148507, 1.0); 
return listed({add(a2_68851, Value((lean5_68843 * y_68850))), b_68852});
}
// species 68537
Value w11083(const Call& c) { (void)c;     Value r_69041 = c[0]; 
return (less(r_69041, Value(0.4), 0) ? listed({TX(7865), Value(2.2), Value(5.0)}) : (less(r_69041, Value(0.66), 0) ? listed({TX(1912), Value(0.4), Value(1.1)}) : (less(r_69041, Value(0.8), 0) ? listed({TX(7866), Value(7.0), Value(13.0)}) : listed({TX(124), Value(0.7), Value(3.0)}))));
}
// function 69989
Value w11187(const Call& c) { (void)c;   const Value K_69575 = c.fn->held_()[0]; const Value i_69576 = c.fn->held_()[1];  Value X_69582 = c[0]; 
return ({ const Value t150054 = get(K_69575, NM(79), SITE(101636)); ({ const Value t150055[] = {X_69582, Value((num(get(i_69576, NM(139), SITE(101637))) - 1.0))}; invoke(t150054, NM(54), SITE(101638), t150055, uint32_t(2)); }); });
}
// archdam 70057
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_69614 = c[0]; Value i_69615 = c[1]; Value T5_69616 = c[2]; 
Value o_69617 = ({ const Value t150175[] = {K_69614, i_69615, T5_69616, Value(40.0)}; call(G.across_2039, undefined, t150175, uint32_t(4)); });
if (!truthy(o_69617)) {
return undefined;
}
Value up6_69618 = (truthy(get(i_69615, NM(1660), SITE(101716))) ? Value(0.0) : ({ const Value t150176[] = {K_69614, get(i_69615, NM(78), SITE(101712)), get(o_69617, NM(139), SITE(101713)), get(get(o_69617, NM(121), SITE(101714)), NM(449), SITE(101715))}; call(G.hidden_2325, undefined, t150176, uint32_t(4)); }));
if (less(up6_69618, Value(60.0), 1)) {
return undefined;
}
Value P15_69619 = ({ const Value t150177[] = {K_69614, ({ Obj* t150178 = object(2); copyInto(t150178, get(o_69617, NM(562), SITE(101717))); t150178->put(NM(8), Value(({ Value t150179 = get(get(o_69617, NM(562), SITE(101718)), NM(8), SITE(101719)); (num(t150179) - (num(up6_69618) * num(get(get(o_69617, NM(562), SITE(101720)), NM(265), SITE(101721))))); }))); Value{t150178}; }), made(SHAPE(1332), {Value(Jmax(1.0, (0.95 / num(get(get(o_69617, NM(562), SITE(101722)), NM(265), SITE(101723)))))), Value((less(({ const Value t150180 = T5_69616; ({ const Value t150181[] = {Value(1.0)}; invoke(t150180, NM(158), SITE(101724), t150181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150177, uint32_t(3)); }); Value rock3_69620 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_69621 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t150182 = P15_69619; ({ const Value t150183[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_69619, NM(265), SITE(101725))))))}; invoke(t150182, NM(276), SITE(101726), t150183, uint32_t(3)); }); });
Value arch4_69622 = Value(array()); Value st4_69623 = Value(array());
{ double e_69624 = 0.0;
for (; (e_69624 <= 20.0); (e_69624 = (e_69624 + 1.0))) {
{
double u_69625 = (((e_69624 / 20.0) * 2.0) - 1.0); double y_69626 = (14.0 + (58.0 * (1.0 - (u_69625 * u_69625))));
(void)({ const Value t150185 = arch4_69622; ({ const Value t150186[] = {listed({Value((u_69625 * 118.0)), Value(y_69626)})}; invoke(t150185, NM(2), SITE(101727), t150186, uint32_t(1)); }); });
if ((Jmod(e_69624, 2.0) == 0.0)) {
(void)({ const Value t150187 = st4_69623; ({ const Value t150188[] = {listed({listed({Value((u_69625 * 118.0)), Value(y_69626)}), listed({Value((u_69625 * 118.0)), Value(78.0)})})}; invoke(t150187, NM(2), SITE(101728), t150188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t150189 = P15_69619; ({ const Value t150190[] = {listed({arch4_69622}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_69619, NM(265), SITE(101729))))))}; invoke(t150189, NM(276), SITE(101730), t150190, uint32_t(3)); }); });
(void)({ const Value t150191 = P15_69619; ({ const Value t150192[] = {st4_69623, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t150191, NM(276), SITE(101731), t150192, uint32_t(3)); }); });
for (Walk t150193(listed({Value((-1.0)), Value(1.0)})); t150193.next();) { Value d_69627 = t150193.now();
{
Value l_69628 = listed({listed({Value((num(d_69627) * 260.0)), Value((-20.0))})});
{ double e_69629 = 0.0;
for (; (e_69629 <= 10.0); (e_69629 = (e_69629 + 1.0))) {
(void)({ const Value t150195 = l_69628; ({ const Value t150196[] = {listed({Value((num(d_69627) * (250.0 - (e_69629 * 17.0)))), Value(({ double t150198 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_69629 / 10.0) * 0.62) + 0.02))))); (t150198 * (0.8 + (0.3 * num(({ const Value t150197[] = {get(i_69615, NM(137), SITE(101732)), Value(e_69629), add(d_69627, Value(1.0))}; call(G.hash_260, undefined, t150197, uint32_t(3)); }))))); }))})}; invoke(t150195, NM(2), SITE(101733), t150196, uint32_t(1)); }); });
} }
(void)({ const Value t150199 = l_69628; ({ const Value t150200[] = {listed({Value((num(d_69627) * 72.0)), Value(40.0)}), listed({Value((num(d_69627) * 66.0)), Value(18.0)}), listed({Value((num(d_69627) * 62.0)), Value((-20.0))})}; invoke(t150199, NM(2), SITE(101734), t150200, uint32_t(3)); }); });
(void)({ const Value t150201[] = {K_69614, P15_69619, l_69628, rock3_69620, Value(9.0), Value(0.13)}; call(G.beds_2329, undefined, t150201, uint32_t(6)); });
(void)({ const Value t150202 = P15_69619; ({ const Value t150203[] = {listed({listed({Value((num(d_69627) * 66.0)), Value((-2.0))}), listed({Value((num(d_69627) * 66.0)), Value(9.0)}), listed({Value((num(d_69627) * 250.0)), Value(9.0)}), listed({Value((num(d_69627) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t150202, NM(275), SITE(101735), t150203, uint32_t(3)); }); });
}
}
(void)({ const Value t150204 = P15_69619; ({ const Value t150205[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_69621}; invoke(t150204, NM(275), SITE(101736), t150205, uint32_t(2)); }); });
(void)({ const Value t150206 = P15_69619; ({ const Value t150207[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t150206, NM(113), SITE(101737), t150207, uint32_t(5)); }); });
for (Walk t150208(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t150208.next();) { Value a2_69630 = t150208.now();
{
(void)({ const Value t150209 = P15_69619; ({ const Value t150210[] = {Value((num(a2_69630) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_69621, Value(7.6)}; invoke(t150209, NM(285), SITE(101738), t150210, uint32_t(6)); }); });
(void)({ const Value t150211 = P15_69619; ({ const Value t150212[] = {Value((num(a2_69630) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t150211, NM(113), SITE(101739), t150212, uint32_t(5)); }); });
(void)({ const Value t150213 = P15_69619; ({ const Value t150214[] = {listed({listed({Value((num(a2_69630) - 3.0)), Value(25.0)}), listed({Value((num(a2_69630) - 1.4)), Value(28.6)}), listed({add(a2_69630, Value(1.4)), Value(28.6)}), listed({add(a2_69630, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t150213, NM(275), SITE(101740), t150214, uint32_t(2)); }); });
(void)({ const Value t150215 = P15_69619; ({ const Value t150216[] = {Value((num(a2_69630) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_69615, NM(137), SITE(101741)), a2_69630), made(SHAPE(455), {Value(1.0)})}; invoke(t150215, NM(284), SITE(101742), t150216, uint32_t(10)); }); });
(void)({ const Value t150217 = P15_69619; ({ const Value t150218[] = {listed({listed({Value((num(a2_69630) - 4.0)), Value(0.0)}), listed({Value((num(a2_69630) - 4.0)), Value(24.0)}), listed({add(a2_69630, Value(4.0)), Value(24.0)}), listed({add(a2_69630, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150217, NM(282), SITE(101743), t150218, uint32_t(3)); }); });
}
}
{ double e_69631 = 0.0;
for (; (e_69631 < 9.0); (e_69631 = (e_69631 + 1.0))) {
(void)({ const Value t150220 = P15_69619; ({ const Value t150221[] = {Value(((-64.0) + (e_69631 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t150220, NM(287), SITE(101744), t150221, uint32_t(4)); }); });
} }
(void)({ const Value t150222[] = {K_69614, P15_69619, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_471, undefined, t150222, uint32_t(6)); });
return undefined;
}
// skihill 70298
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_69736 = c[0]; Value i_69737 = c[1]; Value T5_69738 = c[2]; 
Value P15_69739 = ({ const Value t150579[] = {K_69736, T5_69738, made(SHAPE(1332), {({ const Value t150580 = K_69736; ({ const Value t150581[] = {Value(0.55), get(T5_69738, NM(265), SITE(101979))}; invoke(t150580, NM(34), SITE(101980), t150581, uint32_t(2)); }); }), Value((less(({ const Value t150582 = T5_69738; ({ const Value t150583[] = {Value(1.0)}; invoke(t150582, NM(158), SITE(101981), t150583, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150579, uint32_t(3)); }); Value run__69740 = (less(get(K_69736, NM(358), SITE(101988)), Value(0.3), 1) ? ({ const Value t150584 = K_69736; ({ const Value t150585[] = {({ const Value t150586 = K_69736; ({ const Value t150587[] = {get(get(K_69736, NM(192), SITE(101982)), NM(79), SITE(101983)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_69736, NM(192), SITE(101984)), NM(293), SITE(101985))))))}; invoke(t150586, NM(264), SITE(101986), t150587, uint32_t(3)); }); })}; invoke(t150584, NM(263), SITE(101987), t150585, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_69741 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_69742 = 0.0;
for (; (e_69742 <= 26.0); (e_69742 = (e_69742 + 1.0))) {
{
double a2_69743 = ((-300.0) + (e_69742 * 24.0));
(void)({ const Value t150589 = l_69741; ({ const Value t150590[] = {listed({Value(a2_69743), Value((((((116.0 * std::exp((-Jpow(((a2_69743 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_69743 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_69743 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t150591[] = {get(i_69737, NM(137), SITE(101989)), Value(e_69742)}; call(G.hash_260, undefined, t150591, uint32_t(2)); })))))})}; invoke(t150589, NM(2), SITE(101990), t150590, uint32_t(1)); }); });
}
} }
(void)({ const Value t150592 = l_69741; ({ const Value t150593[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t150592, NM(2), SITE(101991), t150593, uint32_t(1)); }); });
(void)({ const Value t150594 = P15_69739; ({ const Value t150595[] = {l_69741, ({ const Value t150596 = K_69736; ({ const Value t150597[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t150596, NM(310), SITE(101992), t150597, uint32_t(2)); }); })}; invoke(t150594, NM(275), SITE(101993), t150595, uint32_t(2)); }); });
(void)({ const Value t150598 = P15_69739; ({ const Value t150599[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__69740, Value(false)}; invoke(t150598, NM(275), SITE(101994), t150599, uint32_t(3)); }); });
(void)({ const Value t150600 = P15_69739; ({ const Value t150601[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__69740, Value(false)}; invoke(t150600, NM(275), SITE(101995), t150601, uint32_t(3)); }); });
{ double e_69744 = 0.0;
for (; (e_69744 < 20.0); (e_69744 = (e_69744 + 1.0))) {
{
double a2_69745 = ((-88.0) + (e_69744 * 10.4));
(void)({ const Value t150603 = P15_69739; ({ const Value t150604[] = {Value(a2_69745), Value((4.0 + (14.0 * num(({ const Value t150605[] = {get(i_69737, NM(137), SITE(101996)), Value(e_69744), Value(2.0)}; call(G.hash_260, undefined, t150605, uint32_t(3)); }))))), Value(13.0), TX(119), Value(e_69744)}; invoke(t150603, NM(291), SITE(101997), t150604, uint32_t(5)); }); });
}
} }
(void)({ const Value t150606 = P15_69739; ({ const Value t150607[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_69739, NM(269), SITE(101998)), Value(0.7)}; invoke(t150606, NM(276), SITE(101999), t150607, uint32_t(3)); }); });
{ double e_69746 = 0.0;
for (; (e_69746 < 5.0); (e_69746 = (e_69746 + 1.0))) {
(void)({ const Value t150609 = P15_69739; ({ const Value t150610[] = {listed({listed({listed({Value((14.6 + (e_69746 * 1.7))), Value((2.0 + (e_69746 * 22.0)))}), listed({Value((14.6 + (e_69746 * 1.7))), Value((9.0 + (e_69746 * 22.0)))})})}), get(P15_69739, NM(269), SITE(102000)), Value(1.1)}; invoke(t150609, NM(276), SITE(102001), t150610, uint32_t(3)); }); });
} }
{ double e_69747 = 0.0;
for (; (e_69747 < 9.0); (e_69747 = (e_69747 + 1.0))) {
{
double u_69748 = Jmod(({ double t150612 = (num(get(K_69736, NM(154), SITE(102002))) * 0.014); (t150612 + (e_69747 / 9.0)); }), 1.0);
(void)({ const Value t150613 = P15_69739; ({ const Value t150614[] = {Value((14.0 + (8.0 * u_69748))), Value(((-1.0) + (104.0 * u_69748))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t150613, NM(113), SITE(102003), t150614, uint32_t(6)); }); });
}
} }
(void)({ const Value t150615 = P15_69739; ({ const Value t150616[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t150615, NM(96), SITE(102004), t150616, uint32_t(8)); }); });
(void)({ const Value t150617 = P15_69739; ({ const Value t150618[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_69737, NM(137), SITE(102005))}; invoke(t150617, NM(284), SITE(102006), t150618, uint32_t(9)); }); });
if (less(get(K_69736, NM(358), SITE(102007)), Value(0.4), 1)) {
{ double e_69749 = 0.0;
for (; (e_69749 < 5.0); (e_69749 = (e_69749 + 1.0))) {
(void)({ const Value t150620 = P15_69739; ({ const Value t150621[] = {Value((18.0 - (e_69749 * 8.0))), Value((90.0 - (e_69749 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t150620, NM(287), SITE(102008), t150621, uint32_t(6)); }); });
} }
}
return undefined;
}
// hillletter 70624
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_69942 = c[0]; Value i_69943 = c[1]; Value T5_69944 = c[2]; 
Value P15_69945 = ({ const Value t151143[] = {K_69942, T5_69944, made(SHAPE(850), {({ const Value t151144 = K_69942; ({ const Value t151145[] = {Value(0.5), get(T5_69944, NM(265), SITE(102291))}; invoke(t151144, NM(34), SITE(102292), t151145, uint32_t(2)); }); })})}; call(G.kit3_2317, undefined, t151143, uint32_t(3)); }); Value l_69946 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_69950 = 0.0;
for (; (e_69950 <= 24.0); (e_69950 = (e_69950 + 1.0))) {
{
double a2_69951 = ((-264.0) + (e_69950 * 22.0));
(void)({ const Value t151147 = l_69946; ({ const Value t151148[] = {listed({Value(a2_69951), Value(((((100.0 * std::exp((-Jpow(((a2_69951 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_69951 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t151149[] = {get(i_69943, NM(137), SITE(102293)), Value(e_69950)}; call(G.hash_260, undefined, t151149, uint32_t(2)); })))))})}; invoke(t151147, NM(2), SITE(102294), t151148, uint32_t(1)); }); });
}
} }
(void)({ const Value t151150 = l_69946; ({ const Value t151151[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t151150, NM(2), SITE(102295), t151151, uint32_t(1)); }); });
(void)({ const Value t151152 = P15_69945; ({ const Value t151153[] = {l_69946, ({ const Value t151154 = K_69942; ({ const Value t151155[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t151154, NM(310), SITE(102296), t151155, uint32_t(2)); }); })}; invoke(t151152, NM(275), SITE(102297), t151153, uint32_t(2)); }); });
(void)({ const Value t151156[] = {K_69942, P15_69945, l_69946, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2330, undefined, t151156, uint32_t(5)); });
Value q2_69947 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_69948 = Jmod(num(get(i_69943, NM(137), SITE(102298))), 4.0); Value S37_69949 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_69948);
for (Walk t151157(S37_69949); t151157.next();) { Value p_69952 = t151157.now();
(void)({ const Value t151158 = P15_69945; ({ const Value t151159[] = {p_69952, q2_69947, Value(false)}; invoke(t151158, NM(275), SITE(102299), t151159, uint32_t(3)); }); });
}
return undefined;
}
// r 70997
Value w11296(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70228 = c.fn->held_()[0]; Box* e_70232 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_70233 = c[0]; 
return ({ const Value t151844[] = {get(q2_70228, NM(141), SITE(102751)), e_70232->v, add(k_70233, Value(40.0))}; call(G.hash_260, undefined, t151844, uint32_t(3)); });
}
// cottontail 71136
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value K_70308 = c[0]; Value q2_70309 = c[1]; 
(void)({ const Value t152060[] = {K_70308, q2_70309, TX(1044), Value(2.0), Value(2.4), made(SHAPE(1722), {listed({TX(7941), TX(7942)}), Value(0.8), Value(1.0)})}; call(G.flock_2353, undefined, t152060, uint32_t(6)); });
return undefined;
}
// yoga 71139
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_70310 = c[0]; Value q2_70311 = c[1]; Value T5_70312 = c[2]; 
if ((less(get(get(K_70310, NM(151), SITE(102906)), NM(134), SITE(102907)), Value(0.1), 1) || !truthy(({ const Value t152061[] = {K_70310}; call(G.day7_2342, undefined, t152061, uint32_t(1)); })))) {
return undefined;
}
Value P15_70313 = f139(K_70310, T5_70312, undefined);
{ double e_70314 = 0.0;
for (; (e_70314 < 3.0); (e_70314 = (e_70314 + 1.0))) {
{
(void)({ const Value t152063 = P15_70313; ({ const Value t152064[] = {Value(((-3.6) + (e_70314 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t152065 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t152065, e_70314); }), Value(false)}; invoke(t152063, NM(113), SITE(102908), t152064, uint32_t(6)); }); });
(void)({ const Value t152066[] = {K_70310, q2_70311, Value(((-2.7) + (e_70314 * 2.6))), made(SHAPE(4), {({ Value t152068 = listed({TX(1367), TX(572), TX(7943)}); element(t152068, Jmod(({ double t152067 = e_70314; (t152067 + std::fabs(num(get(q2_70311, NM(141), SITE(102909))))); }), 3.0)); }), Value(1.0)}), Value(e_70314)}; call(G.doer_2345, undefined, t152066, uint32_t(5)); });
}
} }
return undefined;
}
// function 73659
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71648 = c[0]; 
return ({ const Value t155120[] = {add(s2_71648, Value(40.0)), made(SHAPE(1774), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2401, undefined, t155120, uint32_t(2)); });
}
// r 74045
Value f11612(double e_71852, Value T5_71844, Box* j_71847) { 
return ({ const Value t155412 = T5_71844; ({ const Value t155413[] = {Value(((80.0 + (num(j_71847->v) * 5.0)) + e_71852))}; invoke(t155412, NM(158), SITE(104816), t155413, uint32_t(1)); }); });
}
// function 75084
Value w11750(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72569 = c.fn->held_()[0]; const Value T5_72571 = c.fn->held_()[1]; const double W9_72577 = num(c.fn->held_()[2]); const Value m3_72576 = c.fn->held_()[3]; const Value PY_72574 = c.fn->held_()[4]; const Value i_72570 = c.fn->held_()[5];   
{ double j_72587 = 0.0;
for (; (j_72587 < 7.0); (j_72587 = (j_72587 + 1.0))) {
{
double a2_72588 = ((-0.6) + (j_72587 * 0.2));
Value P15_72589 = ({ const Value t157637[] = {K_72569, ({ Value t157638 = get(T5_72571, NM(114), SITE(106326)); add(t157638, Value(((a2_72588 * W9_72577) * num(m3_72576)))); }), Value(({ Value t157644 = ({ const Value t157639[] = {({ const Value t157640 = get(K_72569, NM(79), SITE(106327)); ({ const Value t157641[] = {add(get(i_72570, NM(78), SITE(106328)), Value((a2_72588 * W9_72577))), get(i_72570, NM(139), SITE(106329))}; invoke(t157640, NM(54), SITE(106330), t157641, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106331))}; call(PY_72574, undefined, t157639, uint32_t(2)); }); (num(t157644) - (((13.0 * (1.0 - (a2_72588 * a2_72588))) * (0.35 + (0.4 * num(({ const Value t157642 = T5_72571; ({ const Value t157643[] = {Value(j_72587)}; invoke(t157642, NM(158), SITE(106332), t157643, uint32_t(1)); }); }))))) * num(m3_72576))); })), Value(Jmax(num(m3_72576), 2.0)), get(T5_72571, NM(49), SITE(106333))}; call(G.pen4_2165, undefined, t157637, uint32_t(5)); });
(void)({ const Value t157645 = P15_72589; ({ const Value t157646[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t157647 = T5_72571; ({ const Value t157648[] = {({ Value t157650 = G.STRONG_2427; element(t157650, Jmod(num(({ double t157649 = (j_72587 * 2.0); add(Value(t157649), get(i_72570, NM(137), SITE(106334))); })), 9.0)); })}; invoke(t157647, NM(270), SITE(106335), t157648, uint32_t(1)); }); }), Value(false)}; invoke(t157645, NM(113), SITE(106336), t157646, uint32_t(6)); }); });
(void)({ const Value t157651 = P15_72589; ({ const Value t157652[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t157653 = T5_72571; ({ const Value t157654[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t157653, NM(270), SITE(106337), t157654, uint32_t(1)); }); })}; invoke(t157651, NM(262), SITE(106338), t157652, uint32_t(4)); }); });
(void)({ const Value t157655 = P15_72589; ({ const Value t157656[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t157657 = T5_72571; ({ const Value t157658[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t157657, NM(270), SITE(106339), t157658, uint32_t(1)); }); }), Value(false)}; invoke(t157655, NM(113), SITE(106340), t157656, uint32_t(6)); }); });
}
} }
return undefined;
}
// deadpan 75212
Value w11759(const Call& c) { Globals& G = *now_; (void)c;     Value K_72656 = c[0]; Value i_72657 = c[1]; Value T5_72658 = c[2]; 
if (!truthy(({ const Value t157886[] = {K_72656, i_72657, Value((-46.0)), Value(46.0)}; call(G.wide2_2457, undefined, t157886, uint32_t(4)); }))) {
return undefined;
}
const Value t157887 = K_72656; needObject(t157887); Value c2_72659 = get(t157887, NM(160), SITE(106479));
(void)({ const Value t157888 = c2_72659; invoke(t157888, NM(180), SITE(106480), nullptr, uint32_t(0)); });
(void)({ const Value t157889 = c2_72659; ({ const Value t157890[] = {get(T5_72658, NM(114), SITE(106481)), add(get(T5_72658, NM(8), SITE(106482)), Value(1.0)), Value((46.0 * num(get(T5_72658, NM(265), SITE(106483))))), Value(Jmax(3.0, (1.3 * num(get(T5_72658, NM(265), SITE(106484)))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t157889, NM(181), SITE(106485), t157890, uint32_t(7)); }); });
(void)({ const Value t157893 = ({ const Value t157891 = T5_72658; ({ const Value t157892[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t157891, NM(270), SITE(106486), t157892, uint32_t(1)); }); }); set(c2_72659, NM(27), t157893, SITE(106487)); t157893; });
(void)({ const Value t157894 = c2_72659; invoke(t157894, NM(182), SITE(106488), nullptr, uint32_t(0)); });
{ Box* e_72660 = box(Value(0.0));
for (bool t157895 = false;; t157895 = true) { if (t157895) { e_72660 = box(e_72660->v); (e_72660->v = Value((num(e_72660->v) + 1.0)));
 } if (!less(e_72660->v, Value(7.0), 0)) break;
{
Value P15_72661 = ({ const Value t157896[] = {K_72656, i_72657, T5_72658, Value(({ double t157899 = ((-38.0) + (num(e_72660->v) * 12.0)); (t157899 + (8.0 * num(({ const Value t157897 = T5_72658; ({ const Value t157898[] = {e_72660->v}; invoke(t157897, NM(158), SITE(106489), t157898, uint32_t(1)); }); })))); }))}; call(G.at6_2456, undefined, t157896, uint32_t(4)); }); double h4_72663 = ({ double t157901 = (3.0 + ({ double t157900 = (4.4 * num(f11760(1.0, i_72657, e_72660))); (t157900 * num(f11760(1.0, i_72657, e_72660))); })); (t157901 + (1.2 * num(f11760(2.0, i_72657, e_72660)))); }); double d_72664 = (less(f11760(3.0, i_72657, e_72660), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72665 = ({ const Value t157902 = T5_72658; ({ const Value t157903[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t157902, NM(270), SITE(106490), t157903, uint32_t(1)); }); }); double lean5_72666 = ((num(f11760(4.0, i_72657, e_72660)) - 0.5) * 1.5); Value l_72667 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_72666 * 0.3) + (0.2 * d_72664))), Value((h4_72663 * 0.4))}), listed({Value(((lean5_72666 * 0.8) - (0.2 * d_72664))), Value((h4_72663 * 0.74))}), listed({Value(lean5_72666), Value(h4_72663)})})});
{ double b_72669 = 0.0; double nb_72670 = (2.0 + double(i32((num(f11760(5.0, i_72657, e_72660)) * 4.0)) | i32(0.0)));
for (; (b_72669 < nb_72670); (b_72669 = (b_72669 + 1.0))) {
{
double o_72671 = (truthy(double(i32(b_72669) & i32(1.0))) ? (-d_72664) : d_72664); double y02_72672 = (h4_72663 * ({ double t157905 = (0.34 + (0.13 * b_72669)); (t157905 + (0.08 * num(f11760((10.0 + b_72669), i_72657, e_72660)))); })); double x02_72673 = (lean5_72666 * Jpow((y02_72672 / h4_72663), 1.3)); double r12_72674 = ({ double t157906 = (0.9 + (1.5 * num(f11760((20.0 + b_72669), i_72657, e_72660)))); (t157906 * (1.0 - (0.1 * b_72669))); }); double up6_72675 = (h4_72663 * (0.1 + (0.24 * num(f11760((30.0 + b_72669), i_72657, e_72660)))));
(void)({ const Value t157907 = l_72667; ({ const Value t157908[] = {listed({listed({Value(x02_72673), Value(y02_72672)}), listed({Value((x02_72673 + ((o_72671 * r12_72674) * 0.55))), Value((y02_72672 + (up6_72675 * 0.35)))}), listed({Value((x02_72673 + (o_72671 * r12_72674))), Value((y02_72672 + up6_72675))})})}; invoke(t157907, NM(2), SITE(106491), t157908, uint32_t(1)); }); });
if (less(f11760((40.0 + b_72669), i_72657, e_72660), Value(0.6), 0)) {
(void)({ const Value t157909 = l_72667; ({ const Value t157910[] = {listed({listed({Value((x02_72673 + ((o_72671 * r12_72674) * 0.55))), Value((y02_72672 + (up6_72675 * 0.35)))}), listed({Value((x02_72673 + ((o_72671 * r12_72674) * 1.35))), Value((y02_72672 + (up6_72675 * 0.45)))})})}; invoke(t157909, NM(2), SITE(106492), t157910, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t157911 = P15_72661; ({ const Value t157912[] = {listed({element(l_72667, 0.0)}), w_72665, Value(Jmax(1.6, ({ double t157913 = (0.2 + (0.16 * num(f11760(6.0, i_72657, e_72660)))); (t157913 * num(get(P15_72661, NM(265), SITE(106493)))); })))}; invoke(t157911, NM(276), SITE(106494), t157912, uint32_t(3)); }); });
(void)({ const Value t157914 = P15_72661; ({ const Value t157915[] = {({ const Value t157916 = l_72667; ({ const Value t157917[] = {Value(1.0)}; invoke(t157916, NM(232), SITE(106495), t157917, uint32_t(1)); }); }), w_72665, Value(Jmax(1.1, (0.15 * num(get(P15_72661, NM(265), SITE(106496))))))}; invoke(t157914, NM(276), SITE(106497), t157915, uint32_t(3)); }); });
if (less(f11760(7.0, i_72657, e_72660), Value(0.3), 0)) {
(void)({ const Value t157918 = P15_72661; ({ const Value t157919[] = {listed({listed({listed({Value((2.2 * d_72664)), Value(0.15)}), listed({Value((4.6 * d_72664)), Value(0.3)}), listed({Value((5.4 * d_72664)), Value(0.9)})})}), w_72665, Value(Jmax(1.2, (0.2 * num(get(P15_72661, NM(265), SITE(106498))))))}; invoke(t157918, NM(276), SITE(106499), t157919, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t157920 = T5_72658; ({ const Value t157921[] = {Value(3.0)}; invoke(t157920, NM(158), SITE(106500), t157921, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157922[] = {K_72656, ({ const Value t157923[] = {K_72656, get(i_72657, NM(137), SITE(106501)), Value(0.0)}; call(G.day10_2419, undefined, t157923, uint32_t(3)); }), Value(function(w11761, "", 0, {K_72656, i_72657}, 2))}; call(G.show_2421, undefined, t157922, uint32_t(3)); });
}
return undefined;
}
// function 75872
Value w11813(const Call& c) { (void)c;   const Value heap5_72905 = c.fn->held_()[0]; const Value land2_72899 = c.fn->held_()[1]; const Value k_72901 = c.fn->held_()[2];   
return ({ const Value t158612 = ({ const Value t158608 = ({ const Value t158603 = heap5_72905; !truthy(t158603) ? t158603 : Value(!truthy(({ Value t158600; t158600 = ({ const Value t158601 = get(land2_72899, NM(1467), SITE(106928)); if (t158601.none()) goto L158599; ({ const Value t158602[] = {k_72901}; invoke(t158601, NM(58), SITE(106929), t158602, uint32_t(1)); }); }); L158599: t158600; }))); }); !truthy(t158608) ? t158608 : Value(!truthy(({ Value t158605; t158605 = ({ const Value t158606 = get(land2_72899, NM(1463), SITE(106930)); if (t158606.none()) goto L158604; ({ const Value t158607[] = {k_72901}; invoke(t158606, NM(58), SITE(106931), t158607, uint32_t(1)); }); }); L158604: t158605; }))); }); !truthy(t158612) ? t158612 : Value(!truthy(({ Value t158610; t158610 = ({ const Value t158611 = get(land2_72899, NM(1531), SITE(106932)); if (t158611.none()) goto L158609; element(t158611, k_72901); }); L158609: t158610; }))); });
}
// near6 76516
Value w11887(const Call& c) { (void)c;     Value K_73135 = c[0]; 
return Value(function(w11888, "", 1, {K_73135}, 2));
}
// function 76859
Value w11934(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_73418 = c.fn->held_()[0];  Value s2_73419 = c[0]; 
Value g_73420 = ({ const Value t159817[] = {s2_73419}; call(f3_73418, undefined, t159817, uint32_t(1)); });
(void)(G.FINE2_2525 = 0.0);
(void)({ const Value t159819 = ({ const Value t159818[] = {s2_73419}; call(f3_73418, undefined, t159818, uint32_t(1)); }); set(g_73420, NM(620), t159819, SITE(107565)); t159819; });
(void)(G.FINE2_2525 = 1.0);
return g_73420;
}
// bougain 79483
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_74594 = c[0]; Value P15_74595 = c[1]; Value a2_74596 = c[2]; Value b_74597 = c[3]; Value w_74598 = c[4]; Value h4_74599 = c[5]; Value s2_74600 = c[6]; Value mat5_74601 = c[7]; 
(void)({ const Value t163151 = P15_74595; ({ const Value t163152[] = {({ const Value t163153[] = {s2_74600, a2_74596, b_74597, w_74598, h4_74599, Value(25.0), Value(0.22)}; call(G.blob2_2527, undefined, t163153, uint32_t(7)); }), ({ const Value t163154[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_74601, undefined, t163154, uint32_t(1)); }), Value(false)}; invoke(t163151, NM(275), SITE(109793), t163152, uint32_t(3)); }); });
(void)({ const Value t163155[] = {P15_74595, add(s2_74600, Value(5.0)), a2_74596, b_74597, Value((num(w_74598) * 0.8)), Value((num(h4_74599) * 0.8)), ({ const Value t163156[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_74601, undefined, t163156, uint32_t(1)); }), ({ const Value t163157[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_74601, undefined, t163157, uint32_t(1)); })}; call(G.bloom_2526, undefined, t163155, uint32_t(8)); });
return undefined;
}
// desertwell 81885
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value K_75875 = c[0]; Value i_75876 = c[1]; Value T5_75877 = c[2]; 
Value P15_75878 = ({ const Value t166894[] = {K_75875, T5_75877, ({ const Value t166895[] = {T5_75877}; call(G.flip_2630, undefined, t166895, uint32_t(1)); })}; call(G.P02_2627, undefined, t166894, uint32_t(3)); }); Value wood4_75879 = ({ const Value t166896 = T5_75877; ({ const Value t166897[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t166896, NM(270), SITE(111963), t166897, uint32_t(1)); }); }); double u_75880 = (0.5 + (0.5 * std::sin((num(get(K_75875, NM(154), SITE(111964))) * 0.22))));
(void)({ const Value t166898 = P15_75878; ({ const Value t166899[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t166900 = T5_75877; ({ const Value t166901[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t166900, NM(270), SITE(111965), t166901, uint32_t(1)); }); })}; invoke(t166898, NM(513), SITE(111966), t166899, uint32_t(2)); }); });
(void)({ const Value t166902 = P15_75878; ({ const Value t166903[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_75879, Value(Jmax(1.4, (0.2 * num(get(T5_75877, NM(265), SITE(111967))))))}; invoke(t166902, NM(276), SITE(111968), t166903, uint32_t(3)); }); });
(void)({ const Value t166904 = P15_75878; ({ const Value t166905[] = {Value(0.0), Value(3.0), Value(0.36), wood4_75879}; invoke(t166904, NM(262), SITE(111969), t166905, uint32_t(4)); }); });
(void)({ const Value t166906 = P15_75878; ({ const Value t166907[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_75880))), Value(0.9)})})}), get(T5_75877, NM(49), SITE(111970)), Value(0.9)}; invoke(t166906, NM(276), SITE(111971), t166907, uint32_t(3)); }); });
(void)({ const Value t166908 = K_75875; ({ const Value t166909[] = {TX(8111), ({ Value t166910 = get(i_75876, NM(78), SITE(111972)); add(t166910, Value((num(get(P15_75878, NM(145), SITE(111973))) * (8.0 + (8.0 * u_75880))))); }), get(i_75876, NM(139), SITE(111974)), made(SHAPE(427), {((std::cos((num(get(K_75875, NM(154), SITE(111977))) * 0.22)) > 0.0) ? get(P15_75878, NM(145), SITE(111975)) : Value((-num(get(P15_75878, NM(145), SITE(111976)))))), Value(((num(get(K_75875, NM(154), SITE(111978))) * 0.22) * 4.0)), TX(8252), get(K_75875, NM(154), SITE(111979))})}; invoke(t166908, NM(1087), SITE(111980), t166909, uint32_t(4)); }); });
(void)({ Value t166912 = ({ Value t166911 = get(i_75876, NM(78), SITE(111981)); add(t166911, Value((num(get(P15_75878, NM(145), SITE(111982))) * (6.6 + (8.0 * u_75880))))); }); double t166913 = (num(get(i_75876, NM(139), SITE(111983))) - 0.4); Value t166914 = get(i_75876, NM(137), SITE(111984)); Value t166915 = get(P15_75878, NM(145), SITE(111985)); f3032(K_75875, t166912, Value(t166913), t166914, t166915, Value((num(get(K_75875, NM(154), SITE(111986))) * 2.0))); });
(void)({ double t166917 = ({ Value t166916 = get(i_75876, NM(78), SITE(111987)); (num(t166916) - (num(get(P15_75878, NM(145), SITE(111988))) * 2.8)); }); double t166918 = (num(get(i_75876, NM(139), SITE(111989))) - 0.4); Value t166919 = add(get(i_75876, NM(137), SITE(111990)), Value(1.0)); f3032(K_75875, Value(t166917), Value(t166918), t166919, get(P15_75878, NM(145), SITE(111991)), undefined); });
(void)({ const Value t166920 = P15_75878; ({ const Value t166921[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t166922 = T5_75877; ({ const Value t166923[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t166922, NM(270), SITE(111992), t166923, uint32_t(1)); }); })}; invoke(t166920, NM(113), SITE(111993), t166921, uint32_t(5)); }); });
{ double e_75881 = 0.0;
for (; (e_75881 < 4.0); (e_75881 = (e_75881 + 1.0))) {
(void)({ const Value t166925 = K_75875; ({ const Value t166926[] = {TX(2051), Value(({ Value t166928 = get(i_75876, NM(78), SITE(111994)); (num(t166928) - ({ Value t166927 = get(P15_75878, NM(145), SITE(111995)); (num(t166927) * (8.0 + (e_75881 * 4.4))); })); })), add(get(i_75876, NM(139), SITE(111996)), Value(0.5)), made(SHAPE(1857), {(truthy(Jmod(e_75881, 3.0)) ? get(P15_75878, NM(145), SITE(111997)) : Value((-num(get(P15_75878, NM(145), SITE(111998)))))), Value(((e_75881 == 1.0) ? 1.0 : 0.1)), ({ Value t166929 = listed({TX(8253), TX(8254), TX(8255), TX(8256)}); element(t166929, e_75881); }), ({ Value t166930 = get(K_75875, NM(154), SITE(111999)); add(t166930, Value(e_75881)); }), Value((0.92 + (0.1 * e_75881)))})}; invoke(t166925, NM(1087), SITE(112000), t166926, uint32_t(4)); }); });
} }
(void)({ Value t166932 = ({ Value t166931 = get(i_75876, NM(78), SITE(112001)); add(t166931, Value((num(get(P15_75878, NM(145), SITE(112002))) * 21.0))); }); Value t166933 = add(get(i_75876, NM(139), SITE(112003)), Value(1.0)); f2757(K_75875, TX(2112), t166932, t166933, Value(5.0), Value(3.0), get(T5_75877, NM(270), SITE(112004)), undefined, undefined); });
return undefined;
}
// stream2 82429
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value X_76304 = c[0]; Value z_76305 = c[1]; Value base10_76306 = c[2]; Value k_76307 = c[3]; Value sd_76308 = c[4]; Value w_76309 = c[5]; Value land2_76310 = c[6]; 
if (less(z_76305, Value(45.0), 0)) {
return base10_76306;
}
double T5_76311 = 0.0;
if (less(z_76305, Value(200.0), 0)) {
{
(void)({ const Value t168072 = land2_76310; ({ const Value t168073[] = {X_76304, Value(1000000000.0), Value(0.0)}; invoke(t168072, NM(368), SITE(112734), t168073, uint32_t(3)); }); });
for (Walk t168074(get(land2_76310, NM(199), SITE(112735))); t168074.next();) { Value i_76317 = t168074.now();
if (truthy(({ const Value t168075 = G.DRY3_2675; ({ const Value t168076[] = {get(i_76317, NM(116), SITE(112736))}; invoke(t168075, NM(58), SITE(112737), t168076, uint32_t(1)); }); }))) {
(void)(T5_76311 = ({ double t168078 = T5_76311; Jmax(t168078, (1.0 - num(({ const Value t168077[] = {Value(std::fabs((num(X_76304) - num(get(i_76317, NM(78), SITE(112738)))))), Value(70.0), Value(170.0)}; call(G.ease_259, undefined, t168077, uint32_t(3)); })))); }));
}
}
}
}
double bend3_76312 = (34.0 * num(({ const Value t168079[] = {sd_76308, Value(615.0), Value((num(X_76304) / 1500.0))}; call(G.noise_261, undefined, t168079, uint32_t(3)); }))); Value n3_76313 = ({ const Value t168080[] = {sd_76308, k_76307, X_76304, z_76305}; call(G.roll2_2670, undefined, t168080, uint32_t(4)); }); double a2_76314 = (84.0 + (bend3_76312 * 0.4)); double b_76315 = (330.0 + (bend3_76312 * 2.4)); Value bank7_76316 = ({ const Value t168081[] = {({ const Value t168082[] = {base10_76306, Value((G.RIVER3_2674 - 3.0)), Value(Jpow(num(({ const Value t168083[] = {z_76305, Value(45.0), Value(a2_76314)}; call(G.ease_259, undefined, t168083, uint32_t(3)); })), 0.55))}; call(G.mix3_257, undefined, t168082, uint32_t(3)); }), ({ const Value t168084[] = {Value((num(base10_76306) - (1.2 * num(({ const Value t168085[] = {z_76305, Value(45.0), Value(60.0)}; call(G.ease_259, undefined, t168085, uint32_t(3)); }))))), Value((G.RIVER3_2674 - 3.0)), ({ const Value t168086[] = {z_76305, Value(86.0), Value(126.0)}; call(G.ease_259, undefined, t168086, uint32_t(3)); })}; call(G.mix3_257, undefined, t168084, uint32_t(3)); }), Value(T5_76311)}; call(G.mix3_257, undefined, t168081, uint32_t(3)); });
if (less(z_76305, Value(b_76315), 0)) {
return bank7_76316;
}
return Value(({ double t168094 = (G.RIVER3_2674 + 1.2); Jmax(t168094, ({ double t168093 = ({ double t168090 = ({ double t168087 = (G.RIVER3_2674 + 2.6); (t168087 + (1.4 * num(n3_76313))); }); (t168090 + ({ Value t168089 = ({ const Value t168088[] = {z_76305, Value(420.0), Value(2600.0)}; call(G.ease_259, undefined, t168088, uint32_t(3)); }); (num(t168089) * (24.0 + (40.0 * num(n3_76313)))); })); }); (t168093 + ({ Value t168092 = ({ const Value t168091[] = {z_76305, Value(3000.0), Value(16000.0)}; call(G.ease_259, undefined, t168091, uint32_t(3)); }); (num(t168092) * (150.0 + (260.0 * num(n3_76313)))); })); })); }));
}
// to2 83656
Value f12381(Value n3_76414, Value dry6_76415, double u_76416, Value l_76412, Value g_76411) { Globals& G = *now_; if (missing(u_76416)) u_76416 = 1.0; 
if (truthy(element(l_76412, n3_76414))) {
(void)({ const Value t168169 = ({ const Value t168168[] = {element(l_76412, n3_76414), dry6_76415, Value(((1.0 - num(g_76411)) * u_76416))}; call(G.rgb6_2662, undefined, t168168, uint32_t(3)); }); put(l_76412, n3_76414, t168169); t168169; });
}
return undefined;
}
// bigwheel 89147
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_78988 = c[0]; Value i_78989 = c[1]; Value T5_78990 = c[2]; 
Value P15_78991 = ({ const Value t175648[] = {K_78988, T5_78990}; call(G.P04_2822, undefined, t175648, uint32_t(2)); }); const Value t175649 = T5_78990; needObject(t175649); Value mat5_78992 = get(t175649, NM(270), SITE(117052)); Value m3_78993 = get(t175649, NM(265), SITE(117053)); Value r_78994 = get(t175649, NM(158), SITE(117054)); double R5_78995 = 58.0; double H6_78996 = 64.0; Value w_78997 = ({ const Value t175650[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_78992, undefined, t175650, uint32_t(1)); }); double a0_78998 = (num(get(K_78988, NM(154), SITE(117055))) * 0.012); Value q2_78999 = ({ Value t175652 = listed({get(G.NEON3_2508, NM(957), SITE(117056)), get(G.NEON3_2508, NM(1574), SITE(117057)), get(G.NEON3_2508, NM(3105), SITE(117058)), get(G.NEON3_2508, NM(1042), SITE(117059))}); element(t175652, Jmod(std::floor(num(({ double t175651 = (num(get(K_78988, NM(154), SITE(117060))) / 9.0); add(Value(t175651), get(i_78989, NM(137), SITE(117061))); }))), 4.0)); });
(void)({ const Value t175653 = P15_78991; ({ const Value t175654[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})})}), w_78997, Value(Jmax(1.3, (1.4 * num(m3_78993))))}; invoke(t175653, NM(276), SITE(117062), t175654, uint32_t(3)); }); });
(void)({ const Value t175655 = P15_78991; ({ const Value t175656[] = {({ const Value t175657 = global(NM(175), SITE(117063)); ({ const Value t175658[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12830, "", 2, {Value(H6_78996), Value(a0_78998), Value(R5_78995)}, 2))}; invoke(t175657, NM(131), SITE(117064), t175658, uint32_t(2)); }); }), ({ const Value t175659 = K_78988; ({ const Value t175660[] = {({ const Value t175661 = K_78988; ({ const Value t175662[] = {({ const Value t175663 = K_78988; ({ const Value t175664[] = {get(i_78989, NM(139), SITE(117065)), ({ const Value t175665 = get(K_78988, NM(192), SITE(117066)); ({ const Value t175666[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t175665, NM(297), SITE(117067), t175666, uint32_t(1)); }); })}; invoke(t175663, NM(313), SITE(117068), t175664, uint32_t(2)); }); }), get(get(K_78988, NM(192), SITE(117069)), NM(79), SITE(117070)), Value((0.4 * (1.0 - num(get(get(K_78988, NM(192), SITE(117071)), NM(293), SITE(117072))))))}; invoke(t175661, NM(264), SITE(117073), t175662, uint32_t(3)); }); }), Value(0.6)}; invoke(t175659, NM(263), SITE(117074), t175660, uint32_t(2)); }); }), Value(0.7)}; invoke(t175655, NM(276), SITE(117075), t175656, uint32_t(3)); }); });

(void)({ const Value t175667 = P15_78991; ({ const Value t175668[] = {f12831(1.0, R5_78995, H6_78996), w_78997, Value(Jmax(1.4, (1.2 * num(m3_78993))))}; invoke(t175667, NM(276), SITE(117076), t175668, uint32_t(3)); }); });
(void)({ const Value t175669 = P15_78991; ({ const Value t175670[] = {f12831(0.94, R5_78995, H6_78996), w_78997, Value(1.0)}; invoke(t175669, NM(276), SITE(117077), t175670, uint32_t(3)); }); });
(void)({ const Value t175671[] = {K_78988, P15_78991, f12831(0.97, R5_78995, H6_78996), q2_78999, Value(1.4)}; call(G.tube4_2515, undefined, t175671, uint32_t(5)); });
{ double e_79009 = 0.0;
for (; (e_79009 < 30.0); (e_79009 = (e_79009 + 1.0))) {
{
const Value t175674 = listOf(f12829((a0_78998 + ({ double t175673 = (e_79009 / 30.0); (t175673 * G.TAU44_2813); })), 1.045, R5_78995, H6_78996)); Value x_79010 = element(t175674, 0.0); Value y_79011 = element(t175674, 1.0);
(void)({ const Value t175675 = P15_78991; ({ const Value t175676[] = {x_79010, y_79011, Value(1.9), ({ const Value t175677 = K_78988; ({ const Value t175678[] = {({ const Value t175679 = K_78988; ({ const Value t175680[] = {({ const Value t175681 = K_78988; ({ const Value t175682[] = {({ const Value t175683 = K_78988; ({ const Value t175684[] = {get(i_78989, NM(139), SITE(117078)), ({ const Value t175685 = get(K_78988, NM(192), SITE(117079)); ({ const Value t175686[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t175685, NM(297), SITE(117080), t175686, uint32_t(1)); }); })}; invoke(t175683, NM(313), SITE(117081), t175684, uint32_t(2)); }); }), get(get(K_78988, NM(192), SITE(117082)), NM(79), SITE(117083)), Value((0.3 * (1.0 - num(get(get(K_78988, NM(192), SITE(117084)), NM(293), SITE(117085))))))}; invoke(t175681, NM(264), SITE(117086), t175682, uint32_t(3)); }); }), q2_78999, Value((0.5 * num(get(get(K_78988, NM(192), SITE(117087)), NM(224), SITE(117088)))))}; invoke(t175679, NM(264), SITE(117089), t175680, uint32_t(3)); }); })}; invoke(t175677, NM(263), SITE(117090), t175678, uint32_t(1)); }); }), Value(less(m3_78993, Value(0.7), 1))}; invoke(t175675, NM(262), SITE(117091), t175676, uint32_t(5)); }); });
}
} }
(void)({ const Value t175687 = P15_78991; ({ const Value t175688[] = {Value(0.0), Value(H6_78996), Value(3.4), w_78997}; invoke(t175687, NM(262), SITE(117092), t175688, uint32_t(4)); }); });
(void)({ const Value t175689 = P15_78991; ({ const Value t175690[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t175691[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_78992, undefined, t175691, uint32_t(1)); })}; invoke(t175689, NM(113), SITE(117093), t175690, uint32_t(5)); }); });
(void)({ const Value t175692 = P15_78991; ({ const Value t175693[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t175694[] = {K_78988, Value(0.3)}; call(G.glass_2830, undefined, t175694, uint32_t(2)); })}; invoke(t175692, NM(113), SITE(117094), t175693, uint32_t(5)); }); });
if (less(get(get(K_78988, NM(192), SITE(117095)), NM(224), SITE(117096)), Value(0.01), 1)) {
(void)({ const Value t175695[] = {K_78988, ({ const Value t175696 = P15_78991; ({ const Value t175697[] = {Value(0.0)}; invoke(t175696, NM(114), SITE(117097), t175697, uint32_t(1)); }); }), ({ const Value t175698 = P15_78991; ({ const Value t175699[] = {Value(H6_78996)}; invoke(t175698, NM(271), SITE(117098), t175699, uint32_t(1)); }); }), Value((74.0 * num(m3_78993))), q2_78999, Value((0.34 * num(get(get(K_78988, NM(192), SITE(117099)), NM(224), SITE(117100)))))}; call(G.glow3_2514, undefined, t175695, uint32_t(6)); });
}
for (Walk t175700(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t175700.next();) { Value x_79012 = t175700.now();
(void)({ double t175703 = (13.0 + (3.0 * num(({ const Value t175701[] = {add(x_79012, Value(80.0))}; call(r_78994, undefined, t175701, uint32_t(1)); })))); double t175704 = double(i32(num(add(get(i_78989, NM(137), SITE(117101)), x_79012))) & i32(1023.0)); f3061(K_78988, P15_78991, x_79012, Value(t175703), Value(t175704), ({ const Value t175702[] = {G.LEAF2_2818}; call(mat5_78992, undefined, t175702, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
// raccoons 89562
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K_79311 = c[0]; Value q2_79312 = c[1]; Value T5_79313 = c[2]; 
Value P15_79314 = ({ const Value t176594[] = {K_79311, T5_79313}; call(G.S0_2864, undefined, t176594, uint32_t(2)); }); Value f3_79315 = get(T5_79313, NM(182), SITE(117601));
(void)({ const Value t176595 = P15_79314; ({ const Value t176596[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t176597[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_79315, undefined, t176597, uint32_t(1)); })}; invoke(t176595, NM(275), SITE(117602), t176596, uint32_t(2)); }); });
(void)({ const Value t176598 = P15_79314; ({ const Value t176599[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t176600[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_79315, undefined, t176600, uint32_t(1)); })}; invoke(t176598, NM(275), SITE(117603), t176599, uint32_t(2)); }); });
{ double e_79316 = 0.0;
for (; (e_79316 < 3.0); (e_79316 = (e_79316 + 1.0))) {
{
Value a2_79317 = ({ Value t176602 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t176602, e_79316); }); double b_79318 = ((e_79316 == 1.0) ? 0.92 : 0.0); double d_79319 = ((e_79316 == 2.0) ? (-1.0) : 1.0); Value g_79320 = ({ const Value t176603[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_79315, undefined, t176603, uint32_t(1)); });
(void)({ const Value t176604 = P15_79314; ({ const Value t176605[] = {listed({listed({Value((num(a2_79317) - (0.3 * d_79319))), Value(b_79318)}), listed({Value((num(a2_79317) - (0.36 * d_79319))), Value((b_79318 + 0.36)), a2_79317, Value((b_79318 + 0.34))}), listed({add(a2_79317, Value((0.3 * d_79319))), Value((b_79318 + 0.3)), add(a2_79317, Value((0.28 * d_79319))), Value(b_79318)})}), g_79320}; invoke(t176604, NM(513), SITE(117604), t176605, uint32_t(2)); }); });
double h4_79321 = ((b_79318 + 0.34) + (0.03 * std::sin(({ double t176606 = (num(get(K_79311, NM(154), SITE(117605))) * 2.0); (t176606 + e_79316); })))); double W9_79322 = Jmax(1.6, (0.12 * num(get(T5_79313, NM(265), SITE(117606)))));
(void)({ const Value t176607 = P15_79314; ({ const Value t176608[] = {listed({listed({add(a2_79317, Value((0.2 * d_79319))), Value((h4_79321 + 0.06))}), listed({add(a2_79317, Value((0.22 * d_79319))), Value((h4_79321 + 0.2))}), listed({add(a2_79317, Value((0.3 * d_79319))), Value((h4_79321 + 0.1))})}), g_79320}; invoke(t176607, NM(275), SITE(117607), t176608, uint32_t(2)); }); });
(void)({ const Value t176609 = P15_79314; ({ const Value t176610[] = {listed({listed({add(a2_79317, Value((0.32 * d_79319))), Value((h4_79321 + 0.1))}), listed({add(a2_79317, Value((0.38 * d_79319))), Value((h4_79321 + 0.19))}), listed({add(a2_79317, Value((0.4 * d_79319))), Value((h4_79321 + 0.06))})}), g_79320}; invoke(t176609, NM(275), SITE(117608), t176610, uint32_t(2)); }); });
(void)({ const Value t176611 = P15_79314; ({ const Value t176612[] = {listed({listed({add(a2_79317, Value((0.18 * d_79319))), Value((h4_79321 + 0.02))}), listed({add(a2_79317, Value((0.28 * d_79319))), Value((h4_79321 + 0.12))}), listed({add(a2_79317, Value((0.4 * d_79319))), Value((h4_79321 + 0.08))}), listed({add(a2_79317, Value((0.52 * d_79319))), Value((h4_79321 - 0.06))}), listed({add(a2_79317, Value((0.34 * d_79319))), Value((h4_79321 - 0.11))}), listed({add(a2_79317, Value((0.2 * d_79319))), Value((h4_79321 - 0.08))})}), g_79320}; invoke(t176611, NM(275), SITE(117609), t176612, uint32_t(2)); }); });
(void)({ const Value t176613 = P15_79314; ({ const Value t176614[] = {listed({listed({add(a2_79317, Value((0.26 * d_79319))), Value((h4_79321 + 0.05))}), listed({add(a2_79317, Value((0.42 * d_79319))), Value((h4_79321 + 0.04))}), listed({add(a2_79317, Value((0.44 * d_79319))), Value((h4_79321 - 0.02))}), listed({add(a2_79317, Value((0.28 * d_79319))), Value((h4_79321 - 0.02))})}), ({ const Value t176615[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_79315, undefined, t176615, uint32_t(1)); }), Value(false)}; invoke(t176613, NM(275), SITE(117610), t176614, uint32_t(3)); }); });
(void)({ const Value t176616 = P15_79314; ({ const Value t176617[] = {listed({listed({listed({Value((num(a2_79317) - (0.3 * d_79319))), Value((b_79318 + 0.1))}), listed({Value((num(a2_79317) - (0.68 * d_79319))), Value((b_79318 + 0.16))})})}), g_79320, Value(W9_79322)}; invoke(t176616, NM(276), SITE(117611), t176617, uint32_t(3)); }); });
(void)({ const Value t176618 = P15_79314; ({ const Value t176619[] = {({ const Value t176620 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t176621[] = {Value(function(w12879, "", 1, {a2_79317, Value(d_79319), Value(b_79318)}, 2))}; invoke(t176620, NM(16), SITE(117612), t176621, uint32_t(1)); }); }), ({ const Value t176622[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_79315, undefined, t176622, uint32_t(1)); }), Value(W9_79322)}; invoke(t176618, NM(276), SITE(117613), t176619, uint32_t(3)); }); });
if (less(get(K_79311, NM(1351), SITE(117614)), Value(0.3), 1)) {
{
(void)({ Value t176626 = get(K_79311, NM(160), SITE(117616)); ({ const Value t176625 = ({ const Value t176623 = K_79311; ({ const Value t176624[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t176623, NM(263), SITE(117615), t176624, uint32_t(2)); }); }); set(t176626, NM(27), t176625, SITE(117617)); t176625; }); });
(void)({ const Value t176627 = get(K_79311, NM(160), SITE(117618)); ({ const Value t176628[] = {({ const Value t176629 = P15_79314; ({ const Value t176630[] = {add(a2_79317, Value((0.32 * d_79319)))}; invoke(t176629, NM(114), SITE(117619), t176630, uint32_t(1)); }); }), ({ const Value t176631 = P15_79314; ({ const Value t176632[] = {Value((b_79318 + 0.37))}; invoke(t176631, NM(271), SITE(117620), t176632, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t176627, NM(46), SITE(117621), t176628, uint32_t(4)); }); });
}
}
}
} }
{ double e_79324 = 0.0;
for (; (e_79324 < 4.0); (e_79324 = (e_79324 + 1.0))) {
(void)({ const Value t176634 = P15_79314; ({ const Value t176635[] = {Value(((-1.8) + (e_79324 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t176636[] = {({ Value t176637 = G.LOUD_2856; element(t176637, e_79324); })}; call(f3_79315, undefined, t176636, uint32_t(1)); }), Value(false)}; invoke(t176634, NM(113), SITE(117622), t176635, uint32_t(6)); }); });
} }
return undefined;
}
// park4 89698
bool f12886(Value q2_79359, Value sd_79355) { Globals& G = *now_; 
return less(({ const Value t176724[] = {sd_79355, Value(2700.0), q2_79359}; call(G.hash_260, undefined, t176724, uint32_t(3)); }), Value(0.74), 1);
}
// function 90187
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value e_79521 = c[0]; 
return ({ const Value t177055 = ({ const Value t177054[] = {e_79521}; call(G.day15_2897, undefined, t177054, uint32_t(1)); }); !truthy(t177055) ? t177055 : Value(less(get(get(e_79521, NM(151), SITE(117862)), NM(135), SITE(117863)), Value(14.0), 1)); });
}
// function 90300
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value e_79529 = c[0]; 
return ({ const Value t177065 = ({ const Value t177064 = ({ const Value t177063[] = {e_79529}; call(G.night6_2898, undefined, t177063, uint32_t(1)); }); !truthy(t177064) ? t177064 : Value(less(get(e_79529, NM(359), SITE(117871)), Value(80.0), 1)); }); !truthy(t177065) ? t177065 : Value(less(get(e_79529, NM(359), SITE(117872)), Value(170.0), 0)); });
}
// function 90384
Value w12951(const Call& c) { (void)c;     Value e_79534 = c[0]; 
return Value(less(get(get(e_79534, NM(151), SITE(117877)), NM(134), SITE(117878)), Value(0.3), 0));
}
// rest 90949
Value w12990(const Call& c) { (void)c;     Value q2_79612 = c[0]; Value i_79613 = c[1]; 
if (!truthy(get(q2_79612, NM(115), SITE(117964)))) {
return Value(1.0);
}
Value u_79614 = (less(get(q2_79612, NM(115), SITE(117966)), Value(0.0), 1) ? i_79613 : Value(((num(get(q2_79612, NM(1623), SITE(117965))) - 1.0) - num(i_79613))));
return ({ const Value t177151 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_79614); !t177151.none() ? t177151 : Value(1.0); });
}
// function 91233
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79671 = c[0]; const Value t177245 = c[1]; needObject(t177245); Value put7_79672 = get(t177245, NM(477), SITE(118053)); Value seed2_79673 = get(t177245, NM(137), SITE(118054)); 
Value q2_79674 = ({ const Value t177246[] = {seed2_79673, Value(7004.0), get(c2_79671, NM(50), SITE(118055))}; call(G.hash_260, undefined, t177246, uint32_t(3)); }); Value what_79675 = (less(q2_79674, get(G.RARE2_2942, NM(2060), SITE(118058)), 0) ? TX(8631) : (less(q2_79674, ({ Value t177247 = get(G.RARE2_2942, NM(2060), SITE(118056)); add(t177247, get(G.RARE2_2942, NM(3122), SITE(118057))); }), 0) ? TX(95) : TX(2)));
if (truthy(({ const Value t177248 = what_79675; !truthy(t177248) ? t177248 : Value(less(get(c2_79671, NM(192), SITE(118059)), Value(6000.0), 1)); }))) {
(void)({ const Value t177249[] = {TX(204), Value(({ Value t177252 = get(c2_79671, NM(192), SITE(118060)); (num(t177252) * num(({ const Value t177250[] = {Value(0.34), Value(0.66), ({ const Value t177251[] = {seed2_79673, Value(7005.0), get(c2_79671, NM(50), SITE(118061))}; call(G.hash_260, undefined, t177251, uint32_t(3)); })}; call(G.mix3_257, undefined, t177250, uint32_t(3)); }))); })), made(SHAPE(1899), {what_79675, Value(Jround(num((equal(what_79675, TX(8631)) ? ({ const Value t177253[] = {Value(300.0), Value(400.0), ({ const Value t177254[] = {seed2_79673, Value(7006.0), get(c2_79671, NM(50), SITE(118062))}; call(G.hash_260, undefined, t177254, uint32_t(3)); })}; call(G.mix3_257, undefined, t177253, uint32_t(3)); }) : ({ const Value t177255[] = {Value(900.0), Value(1300.0), ({ const Value t177256[] = {seed2_79673, Value(7006.0), get(c2_79671, NM(50), SITE(118063))}; call(G.hash_260, undefined, t177256, uint32_t(3)); })}; call(G.mix3_257, undefined, t177255, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t177257[] = {seed2_79673, Value(7007.0), get(c2_79671, NM(50), SITE(118064))}; call(G.hash_260, undefined, t177257, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79672, undefined, t177249, uint32_t(3)); });
}
if ((equal(what_79675, TX(95)) && less(({ const Value t177258[] = {seed2_79673, Value(7008.0), get(c2_79671, NM(50), SITE(118065))}; call(G.hash_260, undefined, t177258, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t177259[] = {TX(204), ({ Value t177263 = add(get(({ const Value t177260 = get(c2_79671, NM(467), SITE(118066)); ({ const Value t177261[] = {Value((-1.0))}; invoke(t177260, NM(54), SITE(118067), t177261, uint32_t(1)); }); }), NM(7), SITE(118068)), Value(150.0)); add(t177263, Value((200.0 * num(({ const Value t177262[] = {seed2_79673, Value(7009.0), get(c2_79671, NM(50), SITE(118069))}; call(G.hash_260, undefined, t177262, uint32_t(3)); }))))); }), made(SHAPE(1899), {TX(8632), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t177264[] = {seed2_79673, Value(7007.0), get(c2_79671, NM(50), SITE(118070))}; call(G.hash_260, undefined, t177264, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79672, undefined, t177259, uint32_t(3)); });
}
return undefined;
}
// r 91919
Value f13095(double i_80163, Value sd_80153) { Globals& G = *now_; 
return ({ const Value t178172[] = {sd_80153, Value(62.0), Value(i_80163)}; call(G.hash_260, undefined, t178172, uint32_t(3)); });
}
// s 94294
Value w13235(const Call& c) { (void)c;     Value X_80654 = c[0]; 
return X_80654;
}
// bystander 95462
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value i_80879 = c[0]; Value B13_80880 = c[1]; 
return ({ const Value t179749[] = {B13_80880, Value(function(w13304, "", 1, {i_80879, B13_80880}, 2))}; call(G.onto3_3116, undefined, t179749, uint32_t(2)); });
}
// B7 97353
Value w13442(const Call& c) { (void)c;     Value w_81755 = c[0]; Value d_81756 = c[1]; Value h4_81757 = c[2]; Value m3_81758 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_81755, d_81756, h4_81757}), m3_81758});
}
// wisteria 97679
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value d_81851 = c[0]; 
return ({ const Value t182364[] = {d_81851, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3234, undefined, t182364, uint32_t(5)); });
}
// function 101019
Value w13655(const Call& c) { (void)c;   const double dir_82908 = num(c.fn->held_()[0]);  Value __82911 = c[0]; Value e_82912 = c[1]; 
return f13654(Value((num(e_82912) / 12.0)), dir_82908);
}
// foxes 101672
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K_83387 = c[0]; Value P15_83388 = c[1]; Value x_83389 = c[2]; Value d_83390 = c[3]; 
for (Walk t185845(listed({Value((-1.0)), Value(1.0)})); t185845.next();) { Value e_83391 = t185845.now();
{
Value a2_83392 = add(x_83389, Value((num(e_83391) * 1.5))); Value f3_83393 = ({ const Value t185847 = ({ const Value t185846[] = {K_83387}; call(G.near6_2510, undefined, t185846, uint32_t(1)); }); ({ const Value t185848[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t185847, undefined, t185848, uint32_t(1)); }); });
(void)({ const Value t185849 = P15_83388; ({ const Value t185850[] = {Value((num(a2_83392) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t185852 = ({ const Value t185851[] = {K_83387}; call(G.near6_2510, undefined, t185851, uint32_t(1)); }); ({ const Value t185853[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t185852, undefined, t185853, uint32_t(1)); }); })}; invoke(t185849, NM(113), SITE(122694), t185850, uint32_t(5)); }); });
(void)({ const Value t185854 = P15_83388; ({ const Value t185855[] = {listed({listed({Value((num(a2_83392) - ((0.3 * num(e_83391)) * num(d_83390)))), Value(0.9)}), listed({Value((num(a2_83392) - ((0.5 * num(e_83391)) * num(d_83390)))), Value(1.5)}), listed({Value((num(a2_83392) - ((0.3 * num(e_83391)) * num(d_83390)))), Value(1.9)}), listed({Value((num(a2_83392) - ((0.16 * num(e_83391)) * num(d_83390)))), Value(1.5)}), listed({a2_83392, Value(1.7)}), listed({add(a2_83392, Value(((0.06 * num(e_83391)) * num(d_83390)))), Value(2.05)}), listed({add(a2_83392, Value(((0.14 * num(e_83391)) * num(d_83390)))), Value(1.94)}), listed({add(a2_83392, Value(((0.24 * num(e_83391)) * num(d_83390)))), Value(2.04)}), listed({add(a2_83392, Value(((0.4 * num(e_83391)) * num(d_83390)))), Value(1.76)}), listed({add(a2_83392, Value(((0.2 * num(e_83391)) * num(d_83390)))), Value(1.6)}), listed({add(a2_83392, Value(((0.24 * num(e_83391)) * num(d_83390)))), Value(0.9)})}), f3_83393}; invoke(t185854, NM(275), SITE(122695), t185855, uint32_t(2)); }); });
(void)({ const Value t185856 = P15_83388; ({ const Value t185857[] = {Value((num(a2_83392) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t185859 = ({ const Value t185858[] = {K_83387}; call(G.near6_2510, undefined, t185858, uint32_t(1)); }); ({ const Value t185860[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t185859, undefined, t185860, uint32_t(1)); }); }), Value(false)}; invoke(t185856, NM(113), SITE(122696), t185857, uint32_t(6)); }); });
}
}
return undefined;
}
// granny 102100
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K_83617 = c[0]; Value q2_83618 = c[1]; Value T5_83619 = c[2]; 
(void)({ const Value t186402[] = {K_83617, get(q2_83618, NM(78), SITE(123010)), get(q2_83618, NM(139), SITE(123011)), get(q2_83618, NM(141), SITE(123012)), Value(30.0), Value(0.5), Value(object()), Value(function(w13759, "", 3, {K_83617, q2_83618, T5_83619}, 2))}; call(G.goes_3353, undefined, t186402, uint32_t(8)); });
return undefined;
}
// yatai 102488
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K_83909 = c[0]; Value q2_83910 = c[1]; Value T5_83911 = c[2]; 
Value P15_83912 = ({ const Value t187313[] = {K_83909, T5_83911}; call(G.at8_3388, undefined, t187313, uint32_t(2)); }); Value f3_83913 = ({ const Value t187314[] = {K_83909}; call(G.near6_2510, undefined, t187314, uint32_t(1)); }); Value red_83914 = ({ Value t187316 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t187316, ({ const Value t187315[] = {get(q2_83910, NM(141), SITE(123536)), Value(3.0)}; call(G.mod2_3296, undefined, t187315, uint32_t(2)); })); }); const Value t187319 = listOf(({ Value t187318 = listed({listed({TX(2289), Value(1.0)}), listed({TX(8850), Value(0.0)}), listed({TX(2291), Value(1.0)}), listed({TX(8851), Value(0.0)})}); element(t187318, ({ const Value t187317[] = {get(q2_83910, NM(141), SITE(123537)), Value(4.0)}; call(G.mod2_3296, undefined, t187317, uint32_t(2)); })); })); Value name_83915 = element(t187319, 0.0); Value big3_83916 = element(t187319, 1.0);
(void)({ const Value t187320 = T5_83911; ({ const Value t187321[] = {get(T5_83911, NM(7), SITE(123538)), get(T5_83911, NM(8), SITE(123539)), Value(2.4)}; invoke(t187320, NM(341), SITE(123540), t187321, uint32_t(3)); }); });
(void)({ const Value t187322 = P15_83912; ({ const Value t187323[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t187324[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_83913, undefined, t187324, uint32_t(1)); }), Value(1.6)}; invoke(t187322, NM(276), SITE(123541), t187323, uint32_t(3)); }); });
(void)({ const Value t187325 = P15_83912; ({ const Value t187326[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t187327[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_83913, undefined, t187327, uint32_t(1)); })}; invoke(t187325, NM(113), SITE(123542), t187326, uint32_t(5)); }); });
(void)({ const Value t187328 = P15_83912; ({ const Value t187329[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t187330[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_83913, undefined, t187330, uint32_t(1)); })}; invoke(t187328, NM(275), SITE(123543), t187329, uint32_t(2)); }); });
(void)({ const Value t187331[] = {K_83909, P15_83912, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_83914, name_83915}; call(G.noren_3256, undefined, t187331, uint32_t(8)); });
for (Walk t187332(listed({Value((-2.5)), Value(2.5)})); t187332.next();) { Value a2_83917 = t187332.now();
(void)({ const Value t187333[] = {K_83909, P15_83912, a2_83917, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3255, undefined, t187333, uint32_t(7)); });
}
if (less(({ const Value t187334[] = {K_83909}; call(G.eve3_3242, undefined, t187334, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t187335[] = {K_83909, ({ const Value t187336 = P15_83912; ({ const Value t187337[] = {Value(0.0)}; invoke(t187336, NM(114), SITE(123544), t187337, uint32_t(1)); }); }), ({ const Value t187338 = P15_83912; ({ const Value t187339[] = {Value(1.5)}; invoke(t187338, NM(271), SITE(123545), t187339, uint32_t(1)); }); }), Value((3.6 * num(get(P15_83912, NM(265), SITE(123546))))), G.WARM24_3223, Value((0.75 * num(({ const Value t187340[] = {K_83909}; call(G.eve3_3242, undefined, t187340, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t187335, uint32_t(6)); });
}
(void)({ const Value t187341[] = {K_83909, P15_83912, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_83910, NM(141), SITE(123547))}; call(G.steam_3291, undefined, t187341, uint32_t(8)); });
(void)({ const Value t187342 = K_83909; ({ const Value t187343[] = {add(get(q2_83910, NM(78), SITE(123548)), Value(0.4)), add(get(q2_83910, NM(139), SITE(123549)), Value(0.5)), ({ Obj* t187344 = object(6); copyInto(t187344, ({ const Value t187345 = K_83909; ({ const Value t187346[] = {get(q2_83910, NM(141), SITE(123550))}; invoke(t187345, NM(379), SITE(123551), t187346, uint32_t(1)); }); })); t187344->put(NM(92), TX(7526)); t187344->put(NM(104), Value(1.0)); t187344->put(NM(105), TX(2172)); t187344->put(NM(144), TX(951)); t187344->put(NM(154), get(K_83909, NM(154), SITE(123552))); Value{t187344}; })}; invoke(t187342, NM(157), SITE(123553), t187343, uint32_t(3)); }); });
{ double e_83918 = 0.0;
for (; (e_83918 < 3.0); (e_83918 = (e_83918 + 1.0))) {
(void)({ const Value t187348 = K_83909; ({ const Value t187349[] = {Value(({ double t187350 = (num(get(q2_83910, NM(78), SITE(123554))) - 1.4); (t187350 + (e_83918 * 1.2)); })), Value((num(get(q2_83910, NM(139), SITE(123555))) - 0.35)), ({ Obj* t187351 = object(4); copyInto(t187351, ({ const Value t187352 = K_83909; ({ const Value t187353[] = {({ Value t187354 = add(get(q2_83910, NM(141), SITE(123556)), Value(3.0)); add(t187354, Value(e_83918)); })}; invoke(t187352, NM(379), SITE(123557), t187353, uint32_t(1)); }); })); t187351->put(NM(144), (truthy(big3_83916) ? TX(1197) : TX(70))); t187351->put(NM(718), (truthy(big3_83916) ? TX(1375) : ({ 0.0; undefined; }))); t187351->put(NM(145), Value((truthy(double(i32(e_83918) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t187351}; })}; invoke(t187348, NM(157), SITE(123558), t187349, uint32_t(3)); }); });
} }
return undefined;
}
// roof 103113
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value K_84310 = c[0]; Value i_84311 = c[1]; Value B13_84312 = c[2]; Value T5_84313 = c[3]; Value box10_84314 = c[4]; 
Value own9_84315 = ({ const Value t188426[] = {i_84311, T5_84313}; call(G.lark_3415, undefined, t188426, uint32_t(2)); }); Value P15_84316 = ({ const Value t188427[] = {K_84310, ({ const Value t188428 = B13_84312; ({ const Value t188429[] = {Value(0.0)}; invoke(t188428, NM(114), SITE(124168), t188429, uint32_t(1)); }); }), ({ const Value t188430 = B13_84312; ({ const Value t188431[] = {Value(0.0)}; invoke(t188430, NM(271), SITE(124169), t188431, uint32_t(1)); }); }), get(B13_84312, NM(265), SITE(124170)), get(T5_84313, NM(269), SITE(124171))}; call(G.pen6_3233, undefined, t188427, uint32_t(5)); }); Value F7_84317 = ({ const Value t188432[] = {Value(22.0)}; call(box10_84314, undefined, t188432, uint32_t(1)); }); double y_84318 = 4.9; const Value t188433 = K_84310; needObject(t188433); Value c2_84320 = get(t188433, NM(160), SITE(124172)); Value L3_84321 = get(t188433, NM(192), SITE(124173)); Value acc_84322 = f13864(get(T5_84313, NM(1011), SITE(124174)), K_84310, T5_84313);
(void)({ const Value t188434 = c2_84320; invoke(t188434, NM(180), SITE(124175), nullptr, uint32_t(0)); });
(void)({ const Value t188435 = c2_84320; ({ const Value t188436[] = {({ const Value t188437 = B13_84312; ({ const Value t188438[] = {Value((-13.0))}; invoke(t188437, NM(114), SITE(124176), t188438, uint32_t(1)); }); }), ({ const Value t188439 = B13_84312; ({ const Value t188440[] = {Value(y_84318)}; invoke(t188439, NM(271), SITE(124177), t188440, uint32_t(1)); }); })}; invoke(t188435, NM(187), SITE(124178), t188436, uint32_t(2)); }); });
(void)({ const Value t188441 = c2_84320; ({ const Value t188442[] = {({ const Value t188443 = B13_84312; ({ const Value t188444[] = {Value(13.0)}; invoke(t188443, NM(114), SITE(124179), t188444, uint32_t(1)); }); }), ({ const Value t188445 = B13_84312; ({ const Value t188446[] = {Value(y_84318)}; invoke(t188445, NM(271), SITE(124180), t188446, uint32_t(1)); }); })}; invoke(t188441, NM(186), SITE(124181), t188442, uint32_t(2)); }); });
(void)({ const Value t188447 = c2_84320; ({ const Value t188448[] = {({ const Value t188449 = F7_84317; ({ const Value t188450[] = {Value(13.0)}; invoke(t188449, NM(114), SITE(124182), t188450, uint32_t(1)); }); }), ({ const Value t188451 = F7_84317; ({ const Value t188452[] = {Value(y_84318)}; invoke(t188451, NM(271), SITE(124183), t188452, uint32_t(1)); }); })}; invoke(t188447, NM(186), SITE(124184), t188448, uint32_t(2)); }); });
(void)({ const Value t188453 = c2_84320; ({ const Value t188454[] = {({ const Value t188455 = F7_84317; ({ const Value t188456[] = {Value((-13.0))}; invoke(t188455, NM(114), SITE(124185), t188456, uint32_t(1)); }); }), ({ const Value t188457 = F7_84317; ({ const Value t188458[] = {Value(y_84318)}; invoke(t188457, NM(271), SITE(124186), t188458, uint32_t(1)); }); })}; invoke(t188453, NM(186), SITE(124187), t188454, uint32_t(2)); }); });
(void)({ const Value t188459 = c2_84320; invoke(t188459, NM(185), SITE(124188), nullptr, uint32_t(0)); });
(void)({ const Value t188467 = ({ const Value t188460 = K_84310; ({ const Value t188461[] = {({ const Value t188462 = K_84310; ({ const Value t188463[] = {({ const Value t188464 = T5_84313; ({ const Value t188465[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t188464, NM(794), SITE(124189), t188465, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t188466[] = {K_84310}; call(G.eve3_3242, undefined, t188466, uint32_t(1)); }))))}; invoke(t188462, NM(264), SITE(124190), t188463, uint32_t(3)); }); })}; invoke(t188460, NM(263), SITE(124191), t188461, uint32_t(1)); }); }); set(c2_84320, NM(27), t188467, SITE(124192)); t188467; });
(void)({ const Value t188468 = c2_84320; invoke(t188468, NM(182), SITE(124193), nullptr, uint32_t(0)); });
(void)({ const Value t188469 = P15_84316; ({ const Value t188470[] = {Value((-13.4)), Value((y_84318 - 0.05)), Value(26.8), Value(1.1), f13864(listed({Value(240.0), Value(240.0), Value(236.0)}), K_84310, T5_84313)}; invoke(t188469, NM(113), SITE(124194), t188470, uint32_t(5)); }); });
(void)({ const Value t188471 = P15_84316; ({ const Value t188472[] = {Value((-13.4)), Value((y_84318 - 0.05)), Value(26.8), Value(0.34), acc_84322, Value(false)}; invoke(t188471, NM(113), SITE(124195), t188472, uint32_t(6)); }); });
if (truthy(own9_84315)) {
{
(void)({ const Value t188473 = P15_84316; ({ const Value t188474[] = {Value((-13.4)), Value((y_84318 + 0.29)), Value(26.8), Value(0.09), f13864(G.PERSIMMON_615, K_84310, T5_84313), Value(false)}; invoke(t188473, NM(113), SITE(124196), t188474, uint32_t(6)); }); });
(void)({ const Value t188475 = P15_84316; ({ const Value t188476[] = {Value((-3.0)), Value((y_84318 + 0.02)), Value(6.0), Value(0.98), acc_84322, Value(false)}; invoke(t188475, NM(113), SITE(124197), t188476, uint32_t(6)); }); });
(void)({ const Value t188477 = P15_84316; ({ const Value t188478[] = {TX(6633), Value(0.0), Value((y_84318 + 0.22)), Value(0.72), ({ const Value t188479 = K_84310; ({ const Value t188480[] = {(less(({ const Value t188483[] = {K_84310}; call(G.eve3_3242, undefined, t188483, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE24_3222 : ({ const Value t188481 = L3_84321; ({ const Value t188482[] = {G.WHITE24_3222}; invoke(t188481, NM(297), SITE(124198), t188482, uint32_t(1)); }); })), Value(0.98)}; invoke(t188479, NM(263), SITE(124199), t188480, uint32_t(2)); }); })}; invoke(t188477, NM(39), SITE(124200), t188478, uint32_t(5)); }); });
}
}
for (Walk t188484(({ Arr* t188486 = array(3); t188486->push(listed({Value((-8.0)), TX(8888), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t188486, (truthy(own9_84315) ? Value(array()) : listed({listed({Value(0.0), TX(8889), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t188486->push(listed({Value(8.0), TX(8890), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t188486}; })); t188484.next();) { const Value t188485 = listOf(t188484.now()); Value a2_84324 = element(t188485, 0.0); Value t_84325 = element(t188485, 1.0); Value q2_84326 = element(t188485, 2.0);
(void)({ const Value t188487 = P15_84316; ({ const Value t188488[] = {t_84325, a2_84324, Value((y_84318 + 0.42)), Value(0.46), ({ const Value t188489 = K_84310; ({ const Value t188490[] = {(less(({ const Value t188495[] = {K_84310}; call(G.eve3_3242, undefined, t188495, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t188491 = K_84310; ({ const Value t188492[] = {q2_84326, G.WHITE24_3222, Value(0.1)}; invoke(t188491, NM(264), SITE(124201), t188492, uint32_t(3)); }); }) : ({ const Value t188493 = L3_84321; ({ const Value t188494[] = {q2_84326}; invoke(t188493, NM(297), SITE(124202), t188494, uint32_t(1)); }); })), Value(0.96)}; invoke(t188489, NM(263), SITE(124203), t188490, uint32_t(2)); }); })}; invoke(t188487, NM(39), SITE(124204), t188488, uint32_t(5)); }); });
}
if (less(({ const Value t188496[] = {K_84310}; call(G.eve3_3242, undefined, t188496, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t188501 = ({ const Value t188497 = K_84310; ({ const Value t188498[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t188499[] = {({ const Value t188500[] = {K_84310}; call(G.eve3_3242, undefined, t188500, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t188499, uint32_t(3)); }))))}; invoke(t188497, NM(263), SITE(124205), t188498, uint32_t(2)); }); }); set(c2_84320, NM(27), t188501, SITE(124206)); t188501; });
{ double e_84327 = (-11.0);
for (; (e_84327 <= 11.0); (void)(e_84327 = (e_84327 + 3.2))) {
(void)({ const Value t188503 = c2_84320; ({ const Value t188504[] = {({ const Value t188505 = B13_84312; ({ const Value t188506[] = {Value(e_84327)}; invoke(t188505, NM(114), SITE(124207), t188506, uint32_t(1)); }); }), ({ const Value t188507 = B13_84312; ({ const Value t188508[] = {Value((y_84318 - 0.12))}; invoke(t188507, NM(271), SITE(124208), t188508, uint32_t(1)); }); }), Value((1.7 * num(get(B13_84312, NM(265), SITE(124209))))), Value(1.7)}; invoke(t188503, NM(46), SITE(124210), t188504, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// night8 103356
Value w13878(const Call& c) { (void)c;     Value e_84364 = c[0]; 
return Value(less(get(e_84364, NM(224), SITE(124240)), Value(0.6), 1));
}
// species 104016
Value w13922(const Call& c) { (void)c;     Value r_84501 = c[0]; 
return (less(r_84501, Value(0.34), 0) ? listed({TX(2365), Value(5.0), Value(10.0)}) : (less(r_84501, Value(0.66), 0) ? listed({TX(8728), Value(7.0), Value(13.0)}) : (less(r_84501, Value(0.92), 0) ? listed({TX(2401), Value(11.0), Value(20.0)}) : listed({TX(2326), Value(5.0), Value(9.0)}))));
}
// inside 104216
Value w13935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84567 = c[0]; Value o_84568 = c[1]; 
double u_84569 = ((num(s2_84567) - num(get(self, NM(129), SITE(124390)))) / 50.0); double i_84570 = std::floor(u_84569); double t_84571 = (u_84569 - i_84570); Value get_84572 = Value(function(w13936, "get", 1, {self}, 2)); Value a2_84573 = ({ const Value t188880[] = {Value(i_84570)}; call(get_84572, undefined, t188880, uint32_t(1)); }); Value b_84574 = ({ const Value t188881[] = {Value((i_84570 + 1.0))}; call(get_84572, undefined, t188881, uint32_t(1)); });
(void)({ const Value t188884 = ({ Value t188883 = element(a2_84573, 0.0); add(t188883, Value((({ Value t188882 = element(b_84574, 0.0); (num(t188882) - num(element(a2_84573, 0.0))); }) * t_84571))); }); set(o_84568, NM(1766), t188884, SITE(124391)); t188884; });
(void)({ const Value t188887 = ({ Value t188886 = element(a2_84573, 1.0); add(t188886, Value((({ Value t188885 = element(b_84574, 1.0); (num(t188885) - num(element(a2_84573, 1.0))); }) * t_84571))); }); set(o_84568, NM(1418), t188887, SITE(124392)); t188887; });
return o_84568;
}
// function 104324
Value w13950(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_84626 = c[0]; 
(void)({ const Value t188974 = ({ const Value t188973[] = {get(self, NM(4), SITE(124479))}; call(G.heavenOf_1694, undefined, t188973, uint32_t(1)); }); ({ const Value t188975[] = {K_84626}; invoke(t188974, NM(1224), SITE(124480), t188975, uint32_t(1)); }); });
return Value(1.0);
}
// flag 108056
Value w14211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86025 = c[0]; Value d_86026 = c[1]; Value h4_86027 = c[2]; Value c2_86028 = c[3]; Value t191065 = c[4]; if (t191065.undef()) t191065 = c2_86028; Value c22_86029 = t191065; 
(void)({ const Value t191066 = self; ({ const Value t191067[] = {X_86025, d_86026}; invoke(t191066, NM(54), SITE(125824), t191067, uint32_t(2)); }); });
(void)({ const Value t191068 = self; ({ const Value t191069[] = {X_86025, d_86026, Value(0.0), h4_86027, Value(0.07), get(G.C2_3670, NM(1758), SITE(125825))}; invoke(t191068, NM(489), SITE(125826), t191069, uint32_t(6)); }); });
{ double i_86030 = 0.0;
for (; (i_86030 < 3.0); (i_86030 = (i_86030 + 1.0))) {
(void)({ const Value t191071 = self; ({ const Value t191072[] = {listed({listed({add(X_86025, Value((i_86030 * 0.55))), Value(({ double t191073 = (num(h4_86027) - 1.0); (t191073 + (0.06 * double(i32(i_86030) & i32(1.0)))); })), d_86026}), listed({add(X_86025, Value(((i_86030 + 1.0) * 0.55))), Value(({ double t191074 = (num(h4_86027) - 1.0); (t191074 + (0.06 * double(i32((i_86030 + 1.0)) & i32(1.0)))); })), d_86026}), listed({add(X_86025, Value(((i_86030 + 1.0) * 0.55))), Value(({ double t191075 = (num(h4_86027) - 0.05); (t191075 + (0.06 * double(i32((i_86030 + 1.0)) & i32(1.0)))); })), d_86026}), listed({add(X_86025, Value((i_86030 * 0.55))), Value(({ double t191076 = (num(h4_86027) - 0.05); (t191076 + (0.06 * double(i32(i_86030) & i32(1.0)))); })), d_86026})}), ({ const Value t191077[] = {((i_86030 == 1.0) ? c22_86029 : c2_86028), Value((1.0 - (0.06 * i_86030)))}; call(G.dim8_3669, undefined, t191077, uint32_t(2)); })}; invoke(t191071, NM(801), SITE(125827), t191072, uint32_t(2)); }); });
} }
return undefined;
}
// hut 108200
Value w14232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86175 = c[0]; Value d_86176 = c[1]; Value w_86177 = c[2]; Value h4_86178 = c[3]; Value c2_86179 = c[4]; Value trim_86180 = c[5]; Value t191281 = c[6]; if (t191281.undef()) t191281 = Value(object()); const Value t191282 = t191281; needObject(t191282); Value t191283 = get(t191282, NM(159), SITE(125919)); if (t191283.undef()) t191283 = Value(5.0); Value deep4_86181 = t191283; Value t191284 = get(t191282, NM(1005), SITE(125920)); if (t191284.undef()) t191284 = Value(0.24); Value door4_86182 = t191284; Value t191285 = get(t191282, NM(1596), SITE(125921)); if (t191285.undef()) t191285 = Value(0.0); Value porch_86183 = t191285; Value t191286 = get(t191282, NM(49), SITE(125922)); if (t191286.undef()) t191286 = Value(0.0); Value line9_86184 = t191286; Value t191287 = get(t191282, NM(548), SITE(125923)); if (t191287.undef()) t191287 = Value(0.0); Value tank3_86185 = t191287; 
(void)({ const Value t191288 = self; ({ const Value t191289[] = {add(X_86175, Value((num(w_86177) / 2.0))), d_86176}; invoke(t191288, NM(54), SITE(125924), t191289, uint32_t(2)); }); });
Value D10_86186 = add(d_86176, deep4_86181);
(void)({ const Value t191290 = self; ({ const Value t191291[] = {X_86175, add(X_86175, w_86177), d_86176, D10_86186, Value(0.0), h4_86178, c2_86179}; invoke(t191290, NM(113), SITE(125925), t191291, uint32_t(7)); }); });
(void)({ const Value t191292 = self; ({ const Value t191293[] = {X_86175, add(X_86175, w_86177), Value(0.0), Value(0.72), Value((num(d_86176) - 0.02)), ({ const Value t191294[] = {trim_86180, Value(0.82)}; call(G.dim8_3669, undefined, t191294, uint32_t(2)); })}; invoke(t191292, NM(367), SITE(125926), t191293, uint32_t(6)); }); });
(void)({ const Value t191295 = self; ({ const Value t191296[] = {Value((num(X_86175) - 0.02)), d_86176, D10_86186, Value(0.0), Value(0.72), ({ const Value t191297[] = {trim_86180, Value(0.68)}; call(G.dim8_3669, undefined, t191297, uint32_t(2)); })}; invoke(t191295, NM(115), SITE(125927), t191296, uint32_t(6)); }); });
Value q2_86187 = add(X_86175, Value((num(w_86177) * num(door4_86182))));
(void)({ const Value t191298 = self; ({ const Value t191299[] = {Value((num(q2_86187) - 0.5)), add(q2_86187, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_86176) - 0.04)), ({ const Value t191300[] = {trim_86180, Value(1.1)}; call(G.dim8_3669, undefined, t191300, uint32_t(2)); })}; invoke(t191298, NM(367), SITE(125928), t191299, uint32_t(6)); }); });
(void)({ const Value t191301 = self; ({ const Value t191302[] = {Value((num(q2_86187) - 0.42)), add(q2_86187, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_86176) - 0.05)), ({ const Value t191303[] = {get(G.C2_3670, NM(785), SITE(125929)), Value(0.7)}; call(G.dim8_3669, undefined, t191303, uint32_t(2)); })}; invoke(t191301, NM(367), SITE(125930), t191302, uint32_t(6)); }); });
for (Walk t191304((less(w_86177, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t191304.next();) { Value u_86189 = t191304.now();
{
Value x_86190 = add(X_86175, Value((num(w_86177) * num(u_86189))));
(void)({ const Value t191305 = self; ({ const Value t191306[] = {Value((num(x_86190) - 0.52)), add(x_86190, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_86176) - 0.04)), ({ const Value t191307[] = {trim_86180, Value(1.1)}; call(G.dim8_3669, undefined, t191307, uint32_t(2)); })}; invoke(t191305, NM(367), SITE(125931), t191306, uint32_t(6)); }); });
(void)({ const Value t191308 = self; ({ const Value t191309[] = {Value((num(x_86190) - 0.42)), add(x_86190, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_86176) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t191308, NM(367), SITE(125932), t191309, uint32_t(6)); }); });
{ double i_86191 = 1.0;
for (; (i_86191 < 4.0); (i_86191 = (i_86191 + 1.0))) {
(void)({ const Value t191311 = self; ({ const Value t191312[] = {Value((({ double t191313 = (num(x_86190) - 0.42); (t191313 + (i_86191 * 0.21)); }) - 0.012)), Value((({ double t191314 = (num(x_86190) - 0.42); (t191314 + (i_86191 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_86176) - 0.06)), get(G.C2_3670, NM(1758), SITE(125933))}; invoke(t191311, NM(367), SITE(125934), t191312, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191315 = self; ({ const Value t191316[] = {Value((num(X_86175) - 0.03)), add(d_86176, Value((num(deep4_86181) * 0.4))), add(add(d_86176, Value((num(deep4_86181) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t191315, NM(115), SITE(125935), t191316, uint32_t(6)); }); });
double R5_86188 = 0.46;
(void)({ const Value t191317 = self; ({ const Value t191318[] = {X_86175, add(X_86175, w_86177), h4_86178, add(h4_86178, Value(R5_86188)), d_86176, ({ const Value t191319[] = {c2_86179, Value(0.98)}; call(G.dim8_3669, undefined, t191319, uint32_t(2)); })}; invoke(t191317, NM(367), SITE(125936), t191318, uint32_t(6)); }); });
(void)({ const Value t191320 = self; ({ const Value t191321[] = {X_86175, add(X_86175, w_86177), h4_86178, add(h4_86178, Value(R5_86188)), D10_86186, ({ const Value t191322[] = {c2_86179, Value(0.7)}; call(G.dim8_3669, undefined, t191322, uint32_t(2)); })}; invoke(t191320, NM(367), SITE(125937), t191321, uint32_t(6)); }); });
(void)({ const Value t191323 = self; ({ const Value t191324[] = {X_86175, d_86176, D10_86186, h4_86178, add(h4_86178, Value(R5_86188)), ({ const Value t191325[] = {c2_86179, Value(0.76)}; call(G.dim8_3669, undefined, t191325, uint32_t(2)); })}; invoke(t191323, NM(115), SITE(125938), t191324, uint32_t(6)); }); });
(void)({ const Value t191326 = self; ({ const Value t191327[] = {add(X_86175, w_86177), d_86176, D10_86186, h4_86178, add(h4_86178, Value(R5_86188)), ({ const Value t191328[] = {c2_86179, Value(0.82)}; call(G.dim8_3669, undefined, t191328, uint32_t(2)); })}; invoke(t191326, NM(115), SITE(125939), t191327, uint32_t(6)); }); });
(void)({ const Value t191329 = self; ({ const Value t191330[] = {Value((num(X_86175) - 0.04)), add(add(X_86175, w_86177), Value(0.04)), Value((num(h4_86178) - 0.1)), add(h4_86178, Value(0.02)), Value((num(d_86176) - 0.05)), ({ const Value t191331[] = {trim_86180, Value(0.95)}; call(G.dim8_3669, undefined, t191331, uint32_t(2)); })}; invoke(t191329, NM(367), SITE(125940), t191330, uint32_t(6)); }); });
{
Value x_86192 = add(X_86175, Value((num(w_86177) * 0.38))); double y_86193 = ((2.42 < (num(h4_86178) - 0.3)) ? 2.42 : 1.6);
{ double i_86194 = 0.0;
for (; (i_86194 < 5.0); (i_86194 = (i_86194 + 1.0))) {
{
double a2_86195 = (i_86194 * 1.2566);
(void)({ const Value t191333 = self; ({ const Value t191334[] = {add(x_86192, Value((std::cos(a2_86195) * 0.17))), Value((y_86193 + (std::sin(a2_86195) * 0.17))), Value(0.1), Value((num(d_86176) - 0.03)), ({ const Value t191335[] = {trim_86180, Value(1.15)}; call(G.dim8_3669, undefined, t191335, uint32_t(2)); })}; invoke(t191333, NM(262), SITE(125941), t191334, uint32_t(5)); }); });
}
} }
(void)({ const Value t191336 = self; ({ const Value t191337[] = {x_86192, Value(y_86193), Value(0.09), Value((num(d_86176) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t191336, NM(262), SITE(125942), t191337, uint32_t(5)); }); });
}
if (truthy(porch_86183)) {
{
for (Walk t191338(listed({Value(0.05), Value(0.5), Value(0.95)})); t191338.next();) { Value e_86196 = t191338.now();
(void)({ const Value t191339 = self; ({ const Value t191340[] = {add(X_86175, Value((num(w_86177) * num(e_86196)))), Value((num(d_86176) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t191341[] = {get(G.C2_3670, NM(785), SITE(125943)), Value(0.9)}; call(G.dim8_3669, undefined, t191341, uint32_t(2)); })}; invoke(t191339, NM(489), SITE(125944), t191340, uint32_t(6)); }); });
}
(void)({ const Value t191342 = self; ({ const Value t191343[] = {Value((num(X_86175) - 0.2)), add(add(X_86175, w_86177), Value(0.2)), Value((num(d_86176) - 2.2)), d_86176, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t191342, NM(445), SITE(125945), t191343, uint32_t(7)); }); });
{ double i_86197 = 0.0;
for (; ({ double t191345 = i_86197; (t191345 < (num(w_86177) / 0.5)); }); (i_86197 = (i_86197 + 1.0))) {
(void)({ const Value t191346 = self; ({ const Value t191347[] = {Value(({ double t191348 = (num(X_86175) - 0.15); (t191348 + (i_86197 * 0.5)); })), ({ Value t191349 = add(X_86175, Value(0.1)); add(t191349, Value((i_86197 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_86176) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t191346, NM(367), SITE(125946), t191347, uint32_t(6)); }); });
} }
(void)({ const Value t191350 = self; ({ const Value t191351[] = {add(X_86175, Value(0.2)), Value((num(add(X_86175, w_86177)) - 0.2)), Value((num(d_86176) - 1.6)), d_86176, Value(0.0), Value(0.3), ({ const Value t191352[] = {c2_86179, Value(0.8)}; call(G.dim8_3669, undefined, t191352, uint32_t(2)); })}; invoke(t191350, NM(113), SITE(125947), t191351, uint32_t(7)); }); });
}
}
if (truthy(tank3_86185)) {
{
(void)({ const Value t191353 = self; ({ const Value t191354[] = {Value((num(add(X_86175, w_86177)) - 1.5)), Value((num(add(X_86175, w_86177)) - 0.5)), add(d_86176, Value(2.0)), add(d_86176, Value(3.0)), h4_86178, add(h4_86178, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t191353, NM(113), SITE(125948), t191354, uint32_t(7)); }); });
}
}
if (truthy(line9_86184)) {
(void)({ const Value t191355 = self; ({ const Value t191356[] = {add(X_86175, Value(0.3)), Value((num(add(X_86175, w_86177)) - 1.9)), add(d_86176, Value(1.6)), add(h4_86178, Value(1.5)), h4_86178}; invoke(t191355, NM(3180), SITE(125949), t191356, uint32_t(5)); }); });
}
return undefined;
}
// narrow 111052
Value w14430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87269 = c[0]; 
if (truthy(({ const Value t194082 = ({ const Value t194081[] = {get(self, NM(4), SITE(127452)), Value((num(s2_87269) - 2.0)), add(s2_87269, Value(2.0))}; call(G.locksNear_2928, undefined, t194081, uint32_t(3)); }); ({ const Value t194083[] = {Value(function(w14431, "", 1, {s2_87269}, 2))}; invoke(t194082, NM(56), SITE(127453), t194083, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_87270 = get(({ const Value t194084 = get(self, NM(4), SITE(127454)); ({ const Value t194085[] = {s2_87269}; invoke(t194084, NM(118), SITE(127455), t194085, uint32_t(1)); }); }), NM(1019), SITE(127456));
return ({ const bool t194092 = (((!!truthy(t_87270) && less(s2_87269, get(t_87270, NM(78), SITE(127457)), 1)) && less(s2_87269, get(t_87270, NM(76), SITE(127458)), 0)) && !truthy(({ const Value t194086 = get(t_87270, NM(77), SITE(127459)); ({ const Value t194087[] = {Value(function(w14432, "", 1, {s2_87269}, 2))}; invoke(t194086, NM(56), SITE(127460), t194087, uint32_t(1)); }); }))); t194092 ? Value(t194092) : ({ const Value t194090 = ({ const Value t194088 = get(self, NM(4), SITE(127461)); ({ const Value t194089[] = {Value((num(s2_87269) - 1.0)), add(s2_87269, Value(1.0)), TX(48)}; invoke(t194088, NM(75), SITE(127462), t194089, uint32_t(3)); }); }); ({ const Value t194091[] = {Value(function(w14433, "", 1, {s2_87269}, 2))}; invoke(t194090, NM(56), SITE(127463), t194091, uint32_t(1)); }); }); });
}
// plain 111069
Value w14435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87282 = c[0]; 
if (truthy(get(t_87282, NM(77), SITE(127479)))) {
return t_87282;
}
Value q2_87283 = ({ const Value t194099 = ({ const Value t194098 = self; Value t194097 = get(t194098, NM(101), SITE(127480)); if (!truthy(t194097)) { t194097 = construct(global(NM(3211), SITE(127482)), nullptr, uint32_t(0)); set(t194098, NM(101), t194097, SITE(127481)); } t194097; }); ({ const Value t194100[] = {t_87282}; invoke(t194099, NM(197), SITE(127483), t194100, uint32_t(1)); }); });
if (!truthy(q2_87283)) {
(void)({ const Value t194101 = get(self, NM(101), SITE(127484)); ({ const Value t194102[] = {t_87282, (q2_87283 = ({ const Value t194103 = global(NM(51), SITE(127485)); ({ const Value t194104[] = {({ const Value t194105 = global(NM(51), SITE(127486)); ({ const Value t194106[] = {t_87282}; invoke(t194105, NM(1525), SITE(127487), t194106, uint32_t(1)); }); }), made(SHAPE(2037), {Value(array()), Value(Jmod(Jround(num(get(t_87282, NM(78), SITE(127488)))), 3.0))})}; invoke(t194103, NM(454), SITE(127489), t194104, uint32_t(2)); }); }))}; invoke(t194101, NM(200), SITE(127490), t194102, uint32_t(2)); }); });
}
return q2_87283;
}
// lat 111097
Value w14438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87305 = c[0]; Value f3_87306 = c[1]; Value z_87307 = c[2]; 
return Value((less(side7_87305, Value(0.0), 0) ? (30.0 - num(z_87307)) : (num(add(get(f3_87306, NM(1714), SITE(127521)), z_87307)) - 35.6)));
}
// V5 111221
Value f14469(Value f3_87468, Value u_87469, Value d_87470, Value pt_87451, Value A3_87461) { 
return ({ Arr* t194435 = array(2); t194435->push(f3_87468); spread(t194435, ({ const Value t194436[] = {f3_87468, u_87469, d_87470}; call(A3_87461, undefined, t194436, uint32_t(3)); })); const Value t194435r = call(pt_87451, undefined, t194435->a, uint32_t(t194435->n)); keep(t194435); t194435r; });
}
// function 111423
Value w14516(const Call& c) { (void)c;     Value f3_87736 = c[0]; 
return add(get(f3_87736, NM(1714), SITE(127868)), Value(0.5));
}
// function 111559
Value w14550(const Call& c) { (void)c;     Value x_87927 = c[0]; Value y_87928 = c[1]; 
return Value((num(x_87927) - num(y_87928)));
}
// tram 111728
Value w14611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88185 = c[0]; Value h4_88186 = c[1]; Value Q6_88187 = c[2]; Value l_88188 = c[3]; const Value t195368 = c[4]; needObject(t195368); Value z_88189 = get(t195368, NM(139), SITE(128196)); 
if (less(get(Q6_88187, NM(115), SITE(128197)), Value(0.0), 1)) {
return undefined;
}
const Value t195369 = k_88185; needObject(t195369); Value band7_88190 = get(t195369, NM(690), SITE(128198)); Value fine_88191 = get(t195369, NM(980), SITE(128199)); Value m3_88192 = ({ const Value t195370 = l_88188; ({ const Value t195371[] = {Value(function(w14612, "", 1, {h4_88186}, 2))}; invoke(t195370, NM(53), SITE(128200), t195371, uint32_t(1)); }); });
if (less(lengthOf(m3_88192, SITE(128201)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195372(listed({Value((-G.TRACK2_3782)), Value(G.TRACK2_3782)})); t195372.next();) { Value e_88194 = t195372.now();
{
Value o_88195 = Value(function(w14613, "o", 1, {Q6_88187, z_88189, e_88194, self}, 2));
if (!truthy(fine_88191)) {
{
(void)({ const Value t195373[] = {m3_88192, Value(function(w14614, "", 1, {o_88195}, 2)), Value(0.14), Value(function(w14615, "", 1, {o_88195}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3221), SITE(128202))}; call(band7_88190, undefined, t195373, uint32_t(7)); });
continue;
}
}
(void)({ const Value t195374[] = {m3_88192, Value(function(w14616, "", 1, {o_88195}, 2)), Value(0.13), Value(function(w14617, "", 1, {o_88195}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3221), SITE(128203))}; call(band7_88190, undefined, t195374, uint32_t(7)); });
for (Walk t195375(listed({Value((-0.72)), Value(0.72)})); t195375.next();) { Value x_88201 = t195375.now();
(void)({ const Value t195376[] = {m3_88192, Value(function(w14618, "", 1, {o_88195, x_88201}, 2)), Value(0.15), Value(function(w14619, "", 1, {o_88195, x_88201}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3221), SITE(128204))}; call(band7_88190, undefined, t195376, uint32_t(7)); });
}
}
}
return undefined;
}
// place5 115265
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89055 = c[0]; Value out10_89056 = c[1]; Value X_89057 = c[2]; Value o_89058 = c[3]; Value h4_89059 = c[4]; 
Value p_89060 = ({ const Value t196974 = sc_89055; ({ const Value t196975[] = {X_89057, out10_89056}; invoke(t196974, NM(194), SITE(129488), t196975, uint32_t(2)); }); }); Value l_89061 = ({ const Value t196976[] = {p_89060, o_89058}; call(G.bow2_3475, undefined, t196976, uint32_t(2)); });
return listed({({ Value t196977 = get(p_89060, NM(7), SITE(129489)); add(t196977, Value((num(get(p_89060, NM(160), SITE(129490))) * num(l_89061)))); }), Value((num(h4_89059) - num(get(out10_89056, NM(8), SITE(129491))))), ({ Value t196978 = get(p_89060, NM(139), SITE(129492)); add(t196978, Value((num(get(p_89060, NM(146), SITE(129493))) * num(l_89061)))); })});
}
// data 115729
Value w14852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t197137[] = {get(self, NM(127), SITE(129603)), Value(0.0), Value((num(get(self, NM(146), SITE(129604))) * 28.0))}; construct(global(NM(1174), SITE(129605)), t197137, uint32_t(3)); });
}
// calm_ 116030
Value w14891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89331 = c[0]; Value side7_89332 = c[1]; Value o_89333 = c[2]; Value z_89334 = c[3]; 
Value f0_89335 = Value(function(w14892, "f0", 1, {side7_89332, z_89334, self}, 2)); Value k_89336 = (less(side7_89332, Value(0.0), 0) ? get(p_89331, NM(1766), SITE(129964)) : get(p_89331, NM(1418), SITE(129965)));
if ((!less(k_89336, Value(0.00002), 1) || less(o_89333, Value(80.0), 0))) {
return ({ const Value t197590[] = {get(p_89331, NM(78), SITE(129966))}; call(f0_89335, undefined, t197590, uint32_t(1)); });
}
double b0_89337 = std::fabs(num(({ const Value t197591[] = {p_89331, Value((num(side7_89332) * num(o_89333)))}; call(G.bow2_3475, undefined, t197591, uint32_t(2)); }))); double r0_89338 = ((b0_89337 * num(k_89336)) / 0.9); double out10_89339 = (truthy(get(self, NM(351), SITE(129967))) ? 0.0 : ({ Value t197594 = ({ const Value t197592[] = {Value(r0_89338), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t197592, uint32_t(3)); }); Jmax(num(t197594), num(({ const Value t197593[] = {Value((num(o_89333) - b0_89337)), Value(120.0), Value(480.0)}; call(G.ease_259, undefined, t197593, uint32_t(3)); }))); })); Value H8_89340 = ((out10_89339 > 0.0) ? ({ const Value t197595[] = {Value((num(({ const Value t197596 = get(self, NM(4), SITE(129968)); ({ const Value t197597[] = {get(p_89331, NM(78), SITE(129969))}; invoke(t197596, NM(42), SITE(129970), t197597, uint32_t(1)); }); })) - 8.0)), ({ const Value t197598 = self; ({ const Value t197599[] = {get(p_89331, NM(78), SITE(129971)), o_89333}; invoke(t197598, NM(3263), SITE(129972), t197599, uint32_t(2)); }); }), Value(({ Value t197602 = ({ const Value t197600[] = {Value(r0_89338), Value(0.55), Value(0.98)}; call(G.ease_259, undefined, t197600, uint32_t(3)); }); Jmax(num(t197602), num(({ const Value t197601[] = {Value((num(o_89333) - b0_89337)), Value(200.0), Value(800.0)}; call(G.ease_259, undefined, t197601, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t197595, uint32_t(3)); }) : Value(0.0));
Value u_89342 = ({ const Value t197603[] = {Value((num(k_89336) * std::fabs(num(({ const Value t197604[] = {p_89331, o_89333}; call(G.bow2_3475, undefined, t197604, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_259, undefined, t197603, uint32_t(3)); });
if (less(u_89342, Value(0.02), 0)) {
return f14893(get(p_89331, NM(78), SITE(129973)), f0_89335, out10_89339, H8_89340);
}
double W9_89343 = (num(u_89342) * Jmin(620.0, (0.8 / num(k_89336))));
Value at__89344 = ({ Value t197609 = get(p_89331, NM(78), SITE(129974)); add(t197609, Value((truthy(get(self, NM(351), SITE(129977))) ? 0.0 : ({ double t197608 = ((num(u_89342) * num(({ const Value t197605[] = {o_89333, Value(400.0), Value(1300.0)}; call(G.ease_259, undefined, t197605, uint32_t(3)); }))) * 0.7); (t197608 * num(({ const Value t197606 = self; ({ const Value t197607[] = {get(p_89331, NM(78), SITE(129975)), o_89333}; invoke(t197606, NM(2479), SITE(129976), t197607, uint32_t(2)); }); }))); })))); });
double a2_89345 = 0.0; double n3_89346 = 0.0;
{ double e_89351 = (-3.0);
for (; (e_89351 <= 3.0); (e_89351 = (e_89351 + 1.0))) {
{
double g_89352 = (1.0 - (std::fabs(e_89351) / 4.5));
(void)(a2_89345 = ({ double t197611 = a2_89345; (t197611 + (g_89352 * num(f14893(add(at__89344, Value(((e_89351 * W9_89343) / 3.0))), f0_89335, out10_89339, H8_89340)))); }));
(void)(n3_89346 = (n3_89346 + g_89352));
}
} }
(void)(a2_89345 = ({ double t197612 = a2_89345; (t197612 / n3_89346); }));
double v_89347 = (truthy(get(self, NM(351), SITE(129978))) ? 0.0 : (num(u_89342) * num(({ const Value t197613[] = {o_89333, Value(480.0), Value(1250.0)}; call(G.ease_259, undefined, t197613, uint32_t(3)); }))));
if ((v_89347 > 0.0)) {
{
Value sd_89353 = get(get(self, NM(4), SITE(129979)), NM(137), SITE(129980)); double q2_89354 = ({ double t197616 = (26.0 * num(({ const Value t197614[] = {sd_89353, Value(633.0), Value((num(o_89333) / 830.0)), Value((num(get(p_89331, NM(78), SITE(129981))) / 210.0))}; call(G.noise2_262, undefined, t197614, uint32_t(4)); }))); (t197616 + (13.0 * num(({ const Value t197615[] = {sd_89353, Value(634.0), Value((num(o_89333) / 390.0)), Value((num(get(p_89331, NM(78), SITE(129982))) / 90.0))}; call(G.noise2_262, undefined, t197615, uint32_t(4)); })))); });
(void)(a2_89345 = ({ double t197619 = a2_89345; (t197619 + (v_89347 * ((q2_89354 > 0.0) ? q2_89354 : (q2_89354 * num(({ const Value t197617 = get(self, NM(79), SITE(129983)); ({ const Value t197618[] = {get(p_89331, NM(78), SITE(129984)), Value(100.0)}; invoke(t197617, NM(3045), SITE(129985), t197618, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_89345);
}
// bankAt 116191
Value w14910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89447 = c[0]; Value side7_89448 = c[1]; Value o_89449 = c[2]; Value X_89450 = c[3]; 
Value C6_89451 = get(self, NM(1639), SITE(130180));
(void)({ const Value t197839 = null; set(C6_89451, NM(126), t197839, SITE(130181)); t197839; });
Value h4_89452 = ({ const Value t197840 = self; ({ const Value t197841[] = {p_89447, side7_89448, o_89449, X_89450}; invoke(t197840, NM(1203), SITE(130182), t197841, uint32_t(4)); }); }); Value A3_89453 = get(C6_89451, NM(126), SITE(130183)); Value B13_89454 = get(C6_89451, NM(127), SITE(130184)); Value j_89455 = get(C6_89451, NM(382), SITE(130185)); Value v_89456 = get(C6_89451, NM(188), SITE(130186)); Value u_89457 = get(C6_89451, NM(569), SITE(130187));
if (truthy(({ const bool t197842 = (!truthy(A3_89453) || !truthy(B13_89454)); t197842 ? Value(t197842) : get(self, NM(351), SITE(130188)); }))) {
return h4_89452;
}
Value wets_89458 = listed({({ const Value t197843 = self; ({ const Value t197844[] = {A3_89453, side7_89448, j_89455}; invoke(t197843, NM(3269), SITE(130189), t197844, uint32_t(3)); }); }), ({ const Value t197845 = self; ({ const Value t197846[] = {A3_89453, side7_89448, add(j_89455, Value(1.0))}; invoke(t197845, NM(3269), SITE(130190), t197846, uint32_t(3)); }); }), ({ const Value t197847 = self; ({ const Value t197848[] = {B13_89454, side7_89448, j_89455}; invoke(t197847, NM(3269), SITE(130191), t197848, uint32_t(3)); }); }), ({ const Value t197849 = self; ({ const Value t197850[] = {B13_89454, side7_89448, add(j_89455, Value(1.0))}; invoke(t197849, NM(3269), SITE(130192), t197850, uint32_t(3)); }); })});
if (truthy(({ const Value t197851 = wets_89458; ({ const Value t197852[] = {Value(function(w14911, "", 1, {}, 2))}; invoke(t197851, NM(331), SITE(130193), t197852, uint32_t(1)); }); }))) {
return h4_89452;
}
double n3_89459 = (less(side7_89448, Value(0.0), 0) ? 0.0 : 1.0); Value line9_89460 = Value(function(w14912, "line9", 3, {Value(n3_89459), j_89455, v_89456, side7_89448, self}, 2));
Value a2_89461 = ({ const Value t197853[] = {A3_89453, element(wets_89458, 0.0), element(wets_89458, 1.0)}; call(line9_89460, undefined, t197853, uint32_t(3)); }); Value b_89462 = ({ const Value t197854[] = {B13_89454, element(wets_89458, 2.0), element(wets_89458, 3.0)}; call(line9_89460, undefined, t197854, uint32_t(3)); });
return ((equal(a2_89461, null) || equal(b_89462, null)) ? null : ({ const Value t197855[] = {a2_89461, b_89462, u_89457}; call(G.mix3_257, undefined, t197855, uint32_t(3)); }));
}
// function 116694
Value w15003(const Call& c) { Globals& G = *now_; (void)c;   const Value p_89952 = c.fn->held_()[0];  Value i_89953 = c[0]; 
double d_89954 = std::fabs(({ Value t198848 = get(p_89952, NM(78), SITE(131096)); (num(t198848) - num(get(i_89953, NM(78), SITE(131097)))); }));
return Value((((d_89954 > 103.0) && less(Value(d_89954), add(get(G.STOP_813, NM(131), SITE(131098)), Value(20.0)), 0)) && ({ double t198851 = (({ Value t198850 = ({ const Value t198849[] = {Value(d_89954)}; call(G.slip_818, undefined, t198849, uint32_t(1)); }); (num(t198850) * num(get(G.YARD_1348, NM(567), SITE(131099)))); }) - 1.75); less(Value(t198851), add(get(p_89952, NM(1714), SITE(131100)), Value(1.0)), 0); })));
}
// function 116842
Value w15027(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90041 = c.fn->held_()[0];  Value i_90049 = c[0]; 
return Value(((equal(get(i_90049, NM(57), SITE(131305)), TX(41)) || (equal(get(i_90049, NM(57), SITE(131306)), TX(42)) && ({ Value t199047 = get(i_90049, NM(137), SITE(131307)); !equal(t199047, ({ 0.0; undefined; })); }))) && ({ double t199048 = std::fabs((num(X_90041) - num(get(i_90049, NM(78), SITE(131308))))); less(Value(t199048), add(get(G.STOP_813, NM(131), SITE(131309)), Value(40.0)), 0); })));
}
// U2 116861
Value f15031(Value q2_90076, Box* h4_90062) { 
return listed({element(q2_90076, 0.0), ({ Value t199081 = element(q2_90076, 1.0); add(t199081, h4_90062->v); }), element(q2_90076, 2.0)});
}
// function 118478
Value w15246(const Call& c) { (void)c;     Value n3_91433 = c[0]; 
return Value(Jround((num(n3_91433) * 0.92)));
}
// e 118545
Value f15258(Value a2_91487, Value q2_91488, Value x_91480, Value y_91481) { 
return glue({TX(260), Value((num(x_91480) - num(a2_91487))), TX(1), y_91481, TX(9003), a2_91487, TX(1), q2_91488, TX(2665), Value((2.0 * num(a2_91487))), TX(9004), a2_91487, TX(1), q2_91488, TX(2665), Value(((-2.0) * num(a2_91487))), TX(6765)});
}
// lid 121184
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91859 = c[0]; 
(void)({ const Value t203675 = P15_91859; ({ const Value t203676[] = {({ const Value t203677[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx2_4025, undefined, t203677, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203675, NM(202), SITE(134894), t203676, uint32_t(3)); }); });
(void)({ const Value t203678 = P15_91859; ({ const Value t203679[] = {({ const Value t203680[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx2_4025, undefined, t203680, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t203678, NM(202), SITE(134895), t203679, uint32_t(3)); }); });
return undefined;
}
// back 122164
Value w15467(const Call& c) { (void)c;     Value P15_92029 = c[0]; 
(void)f4943(P15_92029, 1.0);
(void)f4933(P15_92029, 104.0, undefined);
return undefined;
}
// first 123249
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92230 = c[0]; Value back5_92231 = c[1]; 
(void)({ const Value t205813 = P15_92230; ({ const Value t205814[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t205813, NM(719), SITE(135532), t205814, uint32_t(3)); }); });
(void)({ const Value t205815 = P15_92230; ({ const Value t205816[] = {({ const Value t205817[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx2_4025, undefined, t205817, uint32_t(5)); }), TX(2619)}; invoke(t205815, NM(127), SITE(135533), t205816, uint32_t(2)); }); });
(void)({ const Value t205818 = P15_92230; ({ const Value t205819[] = {({ const Value t205820[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx2_4025, undefined, t205820, uint32_t(5)); }), TX(2619)}; invoke(t205818, NM(127), SITE(135534), t205819, uint32_t(2)); }); });
(void)({ const Value t205821 = P15_92230; ({ const Value t205822[] = {({ const Value t205823[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4025, undefined, t205823, uint32_t(5)); }), TX(2619)}; invoke(t205821, NM(202), SITE(135535), t205822, uint32_t(2)); }); });
(void)({ const Value t205824 = P15_92230; ({ const Value t205825[] = {({ const Value t205826[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4025, undefined, t205826, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t205824, NM(266), SITE(135536), t205825, uint32_t(4)); }); });
(void)({ const Value t205827 = P15_92230; ({ const Value t205828[] = {({ const Value t205829[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_4024, undefined, t205829, uint32_t(4)); }), TX(2603)}; invoke(t205827, NM(127), SITE(135537), t205828, uint32_t(2)); }); });
(void)({ const Value t205830 = P15_92230; ({ const Value t205831[] = {({ const Value t205832[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx2_4025, undefined, t205832, uint32_t(4)); }), TX(2619)}; invoke(t205830, NM(127), SITE(135538), t205831, uint32_t(2)); }); });
(void)({ const Value t205833 = P15_92230; ({ const Value t205834[] = {TX(9224), Value(0.9), TX(242), Value(0.4)}; invoke(t205833, NM(570), SITE(135539), t205834, uint32_t(4)); }); });
Value t_92232 = ({ const Value t205835[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_4027, undefined, t205835, uint32_t(7)); });
(void)({ const Value t205836 = P15_92230; ({ const Value t205837[] = {t_92232, TX(289)}; invoke(t205836, NM(202), SITE(135540), t205837, uint32_t(2)); }); });
(void)({ const Value t205838 = P15_92230; ({ const Value t205839[] = {t_92232, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t205838, NM(266), SITE(135541), t205839, uint32_t(4)); }); });
(void)({ const Value t205840 = P15_92230; ({ const Value t205841[] = {t_92232, Value(0.5), TX(2576), Value(0.6)}; invoke(t205840, NM(204), SITE(135542), t205841, uint32_t(4)); }); });
Value c2_92233 = ({ const Value t205842[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_4024, undefined, t205842, uint32_t(4)); });
(void)({ const Value t205843 = P15_92230; ({ const Value t205844[] = {c2_92233, TX(289)}; invoke(t205843, NM(202), SITE(135543), t205844, uint32_t(2)); }); });
(void)({ const Value t205845 = P15_92230; ({ const Value t205846[] = {c2_92233, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205845, NM(266), SITE(135544), t205846, uint32_t(4)); }); });
(void)({ const Value t205847 = P15_92230; ({ const Value t205848[] = {c2_92233, Value(0.5), TX(2576), Value(0.6)}; invoke(t205847, NM(204), SITE(135545), t205848, uint32_t(4)); }); });
(void)({ const Value t205849 = P15_92230; ({ const Value t205850[] = {({ const Value t205851[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4027, undefined, t205851, uint32_t(5)); }), G.SKY3_4035, Value(0.85)}; invoke(t205849, NM(202), SITE(135546), t205850, uint32_t(3)); }); });
(void)({ const Value t205852 = P15_92230; ({ const Value t205853[] = {({ const Value t205854[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4027, undefined, t205854, uint32_t(5)); }), Value(1.2), TX(2581), Value(0.9)}; invoke(t205852, NM(204), SITE(135547), t205853, uint32_t(4)); }); });
if (truthy(back5_92231)) {
{
(void)({ const Value t205855 = P15_92230; ({ const Value t205856[] = {({ const Value t205857[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4025, undefined, t205857, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205855, NM(202), SITE(135548), t205856, uint32_t(2)); }); });
(void)({ const Value t205858 = P15_92230; ({ const Value t205859[] = {({ const Value t205860[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4025, undefined, t205860, uint32_t(5)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t205858, NM(204), SITE(135549), t205859, uint32_t(4)); }); });
}
}
for (Walk t205861(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t205861.next();) { Value x_92234 = t205861.now();
(void)({ const Value t205862 = P15_92230; ({ const Value t205863[] = {glue({TX(260), x_92234, TX(9225), Value((num(x_92234) * 1.3)), TX(9226)}), Value(2.0), TX(2581), Value(1.0)}; invoke(t205862, NM(204), SITE(135550), t205863, uint32_t(4)); }); });
}
return undefined;
}
// strip2 123893
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92375 = c[0]; Value kind3_92376 = c[1]; Value d_92377 = c[2]; 
(void)({ const Value t206745 = P15_92375; ({ const Value t206746[] = {d_92377, TX(242)}; invoke(t206745, NM(127), SITE(135909), t206746, uint32_t(2)); }); });
(void)({ const Value t206747 = P15_92375; ({ const Value t206748[] = {d_92377, Value(1.8), TX(242), Value(1.0)}; invoke(t206747, NM(570), SITE(135910), t206748, uint32_t(4)); }); });
(void)({ const Value t206749 = P15_92375; ({ const Value t206750[] = {kind3_92376, d_92377}; invoke(t206749, NM(287), SITE(135911), t206750, uint32_t(2)); }); });
if (truthy(({ const Value t206751[] = {P15_92375}; call(G.dim12_4034, undefined, t206751, uint32_t(1)); }))) {
{
Value n3_92378 = ({ const Value t206756 = ({ const Value t206754 = ({ const Value t206752 = d_92377; ({ const Value t206753[] = {regex(TX(6925), "g")}; invoke(t206752, NM(598), SITE(135912), t206753, uint32_t(1)); }); }); ({ const Value t206755[] = {global(NM(597), SITE(135913))}; invoke(t206754, NM(16), SITE(135914), t206755, uint32_t(1)); }); }); ({ const Value t206757[] = {Value(function(w15584, "", 2, {}, 2))}; invoke(t206756, NM(53), SITE(135915), t206757, uint32_t(1)); }); }); double a2_92379 = num(({ const Value t206758 = global(NM(14), SITE(135916)); ({ Arr* t206759 = array(1); spread(t206759, n3_92378); const Value t206759r = invoke(t206758, NM(252), SITE(135917), t206759->a, uint32_t(t206759->n)); keep(t206759); t206759r; }); })); double b_92380 = num(({ const Value t206760 = global(NM(14), SITE(135918)); ({ Arr* t206761 = array(1); spread(t206761, n3_92378); const Value t206761r = invoke(t206760, NM(251), SITE(135919), t206761->a, uint32_t(t206761->n)); keep(t206761); t206761r; }); }));
(void)({ const Value t206762 = P15_92375; ({ const Value t206763[] = {d_92377, Value(a2_92379), Value(b_92380), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206762, NM(1869), SITE(135920), t206763, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 124004
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92391 = c[0]; 
(void)({ Value t206858 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4930(P15_92391, t206858, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
Value d_92392 = ({ const Value t206859[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_4027, undefined, t206859, uint32_t(7)); });
(void)({ const Value t206860 = P15_92391; ({ const Value t206861[] = {d_92392, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t206860, NM(202), SITE(135952), t206861, uint32_t(2)); }); });
(void)({ const Value t206862[] = {P15_92391, TX(212), ({ const Value t206863[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx2_4025, undefined, t206863, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206862, uint32_t(3)); });
(void)({ const Value t206864[] = {P15_92391, TX(1937), ({ const Value t206865[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx2_4025, undefined, t206865, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206864, uint32_t(3)); });
(void)({ const Value t206866[] = {P15_92391, Value(25.0), Value(48.0), TX(2603), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7255, undefined, t206866, uint32_t(7)); });
(void)({ const Value t206867 = P15_92391; ({ const Value t206868[] = {({ const Value t206869[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx2_4025, undefined, t206869, uint32_t(5)); }), TX(2632)}; invoke(t206867, NM(202), SITE(135953), t206868, uint32_t(2)); }); });
(void)({ const Value t206870 = P15_92391; ({ const Value t206871[] = {({ const Value t206872[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov2_4026, undefined, t206872, uint32_t(3)); }), TX(2581)}; invoke(t206870, NM(202), SITE(135954), t206871, uint32_t(2)); }); });
(void)({ const Value t206873 = P15_92391; ({ const Value t206874[] = {({ const Value t206875[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov2_4026, undefined, t206875, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t206873, NM(202), SITE(135955), t206874, uint32_t(2)); }); });
return undefined;
}
// back 124570
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92501 = c[0]; 
(void)({ const Value t207430 = P15_92501; ({ const Value t207431[] = {({ const Value t207432[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx2_4025, undefined, t207432, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.6)}; invoke(t207430, NM(204), SITE(136114), t207431, uint32_t(4)); }); });
(void)({ const Value t207433[] = {P15_92501, ({ const Value t207434[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx2_4025, undefined, t207434, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_4068, undefined, t207433, uint32_t(5)); });
(void)({ const Value t207435 = P15_92501; ({ const Value t207436[] = {({ const Value t207437[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx2_4025, undefined, t207437, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207435, NM(202), SITE(136115), t207436, uint32_t(2)); }); });
(void)({ const Value t207438 = P15_92501; ({ const Value t207439[] = {({ const Value t207440[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4026, undefined, t207440, uint32_t(4)); }), TX(2603)}; invoke(t207438, NM(202), SITE(136116), t207439, uint32_t(2)); }); });
(void)({ const Value t207441 = P15_92501; ({ const Value t207442[] = {({ const Value t207443[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4026, undefined, t207443, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207441, NM(266), SITE(136117), t207442, uint32_t(4)); }); });
(void)({ const Value t207444 = P15_92501; ({ const Value t207445[] = {({ const Value t207446[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx2_4025, undefined, t207446, uint32_t(4)); }), TX(242)}; invoke(t207444, NM(202), SITE(136118), t207445, uint32_t(2)); }); });
(void)({ const Value t207447[] = {P15_92501, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4088, undefined, t207447, uint32_t(6)); });
(void)({ const Value t207448[] = {P15_92501, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4088, undefined, t207448, uint32_t(6)); });
(void)({ const Value t207449[] = {P15_92501, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_4149, undefined, t207449, uint32_t(5)); });
(void)({ const Value t207450[] = {P15_92501, Value(108.0), Value(82.0)}; call(G.moontail_4147, undefined, t207450, uint32_t(3)); });
return undefined;
}
// rear 125500
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92710 = c[0]; 
Value B13_92711 = ({ const Value t209128[] = {G.S46_4171, TX(9695)}; call(G.hull4_4158, undefined, t209128, uint32_t(2)); });
(void)({ const Value t209129 = P15_92710; ({ const Value t209130[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t209129, NM(719), SITE(136693), t209130, uint32_t(3)); }); });
(void)({ const Value t209131 = P15_92710; ({ const Value t209132[] = {({ const Value t209133[] = {TX(9696)}; call(G.m_4157, undefined, t209133, uint32_t(1)); }), TX(242)}; invoke(t209131, NM(202), SITE(136694), t209132, uint32_t(2)); }); });
(void)({ const Value t209134 = P15_92710; ({ const Value t209135[] = {B13_92711}; invoke(t209134, NM(202), SITE(136695), t209135, uint32_t(1)); }); });
(void)({ const Value t209136[] = {P15_92710, B13_92711, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round11_4161, undefined, t209136, uint32_t(6)); });
(void)({ const Value t209137[] = {P15_92710, B13_92711, Value(112.0), Value(126.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t209137, uint32_t(6)); });
Value K_92712 = ({ const Value t209138[] = {TX(9697)}; call(G.m_4157, undefined, t209138, uint32_t(1)); });
(void)({ const Value t209139 = P15_92710; ({ const Value t209140[] = {K_92712, TX(242)}; invoke(t209139, NM(202), SITE(136696), t209140, uint32_t(2)); }); });
(void)({ const Value t209141 = P15_92710; ({ const Value t209142[] = {({ const Value t209143[] = {TX(9698)}; call(G.m_4157, undefined, t209143, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(349)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t209141, NM(266), SITE(136697), t209142, uint32_t(4)); }); });
(void)({ const Value t209144 = P15_92710; ({ const Value t209145[] = {({ const Value t209146[] = {TX(9699)}; call(G.s_4156, undefined, t209146, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t209144, NM(570), SITE(136698), t209145, uint32_t(4)); }); });
{ double i_92717 = 0.0;
for (; (i_92717 < 9.0); (i_92717 = (i_92717 + 1.0))) {
{
double f3_92718 = (i_92717 / 9.0); double x_92719 = ((50.6 - (f3_92718 * 9.6)) - ((f3_92718 * f3_92718) * 1.2)); double y_92720 = (95.4 + (f3_92718 * 22.0));
(void)({ const Value t209148 = P15_92710; ({ const Value t209149[] = {({ const Value t209150[] = {glue({Value(x_92719), TX(1), Value(y_92720), TX(9386), Value((x_92719 + 4.6)), TX(1), Value((y_92720 + 0.4)), TX(9386), Value((x_92719 + 3.9)), TX(1), Value((y_92720 + 1.7)), TX(9386), Value((x_92719 - 0.6)), TX(1), Value((y_92720 + 1.4)), TX(9387)})}; call(G.s_4156, undefined, t209150, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t209148, NM(127), SITE(136699), t209149, uint32_t(2)); }); });
}
} }
(void)({ const Value t209151 = P15_92710; ({ const Value t209152[] = {({ const Value t209153[] = {TX(9700)}; call(G.m_4157, undefined, t209153, uint32_t(1)); }), TX(242)}; invoke(t209151, NM(202), SITE(136700), t209152, uint32_t(2)); }); });
(void)({ const Value t209154 = P15_92710; ({ const Value t209155[] = {TX(362), ({ const Value t209156[] = {TX(9701)}; call(G.m_4157, undefined, t209156, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t209154, NM(287), SITE(136701), t209155, uint32_t(3)); }); });
(void)({ const Value t209157 = P15_92710; ({ const Value t209158[] = {({ const Value t209159[] = {TX(9702)}; call(G.s_4156, undefined, t209159, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209157, NM(1869), SITE(136702), t209158, uint32_t(4)); }); });
(void)({ const Value t209160 = P15_92710; ({ const Value t209161[] = {({ const Value t209162[] = {TX(9703)}; call(G.m_4157, undefined, t209162, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.55), TX(356), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t209160, NM(266), SITE(136703), t209161, uint32_t(4)); }); });
(void)({ const Value t209163 = P15_92710; ({ const Value t209164[] = {({ const Value t209165[] = {TX(9704)}; call(G.s_4156, undefined, t209165, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t209163, NM(570), SITE(136704), t209164, uint32_t(4)); }); });
Value G17_92713 = ({ const Value t209166[] = {TX(9705)}; call(G.m_4157, undefined, t209166, uint32_t(1)); });
(void)({ const Value t209167 = P15_92710; ({ const Value t209168[] = {G17_92713, TX(242)}; invoke(t209167, NM(202), SITE(136705), t209168, uint32_t(2)); }); });
{ double x_92721 = 1.3;
for (; (x_92721 < 40.0); (void)(x_92721 = (x_92721 + 2.6))) {
(void)({ const Value t209170 = P15_92710; ({ const Value t209171[] = {glue({TX(260), ({ const Value t209172[] = {Value(x_92721)}; call(G.n2_4154, undefined, t209172, uint32_t(1)); }), TX(9706), ({ const Value t209173[] = {Value((x_92721 - 0.7))}; call(G.n2_4154, undefined, t209173, uint32_t(1)); }), TX(9038)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t209170, NM(570), SITE(136706), t209171, uint32_t(4)); }); });
} }
(void)({ const Value t209174 = P15_92710; ({ const Value t209175[] = {({ const Value t209176[] = {TX(9707)}; call(G.s_4156, undefined, t209176, uint32_t(1)); }), Value(0.4), TX(289), Value(0.5)}; invoke(t209174, NM(204), SITE(136707), t209175, uint32_t(4)); }); });
(void)({ const Value t209177 = P15_92710; ({ const Value t209178[] = {({ const Value t209179[] = {TX(9708)}; call(G.s_4156, undefined, t209179, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t209177, NM(204), SITE(136708), t209178, uint32_t(4)); }); });
Value L3_92714 = TX(9709);
(void)({ const Value t209180 = P15_92710; ({ const Value t209181[] = {({ const Value t209182[] = {L3_92714}; call(G.s_4156, undefined, t209182, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t209180, NM(127), SITE(136709), t209181, uint32_t(2)); }); });
(void)({ const Value t209183 = P15_92710; ({ const Value t209184[] = {({ const Value t209185[] = {L3_92714}; call(G.s_4156, undefined, t209185, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t209183, NM(1869), SITE(136710), t209184, uint32_t(4)); }); });
(void)({ const Value t209186 = P15_92710; ({ const Value t209187[] = {({ const Value t209188[] = {L3_92714}; call(G.s_4156, undefined, t209188, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.85)}; invoke(t209186, NM(570), SITE(136711), t209187, uint32_t(4)); }); });
(void)({ const Value t209189 = P15_92710; ({ const Value t209190[] = {TX(192), ({ const Value t209191[] = {TX(9710)}; call(G.s_4156, undefined, t209191, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t209189, NM(287), SITE(136712), t209190, uint32_t(3)); }); });
for (Walk t209192(listed({Value(60.4), Value(73.4)})); t209192.next();) { Value x_92722 = t209192.now();
{
(void)({ const Value t209193 = P15_92710; ({ const Value t209194[] = {({ const Value t209195[] = {glue({Value((num(x_92722) - 5.0)), TX(9711), add(x_92722, Value(4.6)), TX(9711), add(x_92722, Value(5.6)), TX(9712), add(x_92722, Value(4.0)), TX(9713), Value((num(x_92722) - 4.0)), TX(9714), Value((num(x_92722) - 5.4)), TX(9715)})}; call(G.s_4156, undefined, t209195, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t209193, NM(127), SITE(136713), t209194, uint32_t(2)); }); });
(void)({ const Value t209196 = P15_92710; ({ const Value t209197[] = {TX(4964), ({ const Value t209198[] = {glue({Value((num(x_92722) - 3.6)), TX(9716), add(x_92722, Value(3.4)), TX(9716), add(x_92722, Value(4.0)), TX(9717), add(x_92722, Value(2.8)), TX(9718), Value((num(x_92722) - 2.8)), TX(9719), Value((num(x_92722) - 3.8)), TX(9720)})}; call(G.s_4156, undefined, t209198, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t209196, NM(287), SITE(136714), t209197, uint32_t(3)); }); });
(void)({ const Value t209199 = P15_92710; ({ const Value t209200[] = {({ const Value t209201[] = {glue({Value((num(x_92722) - 1.9)), TX(9721), add(x_92722, Value(1.8)), TX(9721), add(x_92722, Value(1.8)), TX(9722), Value((num(x_92722) - 1.8)), TX(9723)})}; call(G.s_4156, undefined, t209201, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t209199, NM(127), SITE(136715), t209200, uint32_t(2)); }); });
}
}
(void)({ const Value t209202 = P15_92710; ({ const Value t209203[] = {TX(1937), ({ const Value t209204[] = {TX(9724)}; call(G.s_4156, undefined, t209204, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t209202, NM(287), SITE(136716), t209203, uint32_t(3)); }); });
(void)({ const Value t209205 = P15_92710; ({ const Value t209206[] = {TX(2595), ({ const Value t209207[] = {TX(9725)}; call(G.s_4156, undefined, t209207, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t209205, NM(287), SITE(136717), t209206, uint32_t(3)); }); });
Value D10_92715 = ({ const Value t209208[] = {TX(9726)}; call(G.m_4157, undefined, t209208, uint32_t(1)); });
(void)({ const Value t209209 = P15_92710; ({ const Value t209210[] = {D10_92715, TX(242)}; invoke(t209209, NM(202), SITE(136718), t209210, uint32_t(2)); }); });
(void)({ const Value t209211 = P15_92710; ({ const Value t209212[] = {D10_92715, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t209211, NM(266), SITE(136719), t209212, uint32_t(4)); }); });
(void)({ const Value t209213 = P15_92710; ({ const Value t209214[] = {({ const Value t209215[] = {TX(9727)}; call(G.s_4156, undefined, t209215, uint32_t(1)); }), Value(0.6), TX(363), Value(0.8)}; invoke(t209213, NM(204), SITE(136720), t209214, uint32_t(4)); }); });
(void)({ const Value t209216 = P15_92710; ({ const Value t209217[] = {({ const Value t209218[] = {TX(9728)}; call(G.s_4156, undefined, t209218, uint32_t(1)); }), Value(0.45), TX(289), Value(0.4)}; invoke(t209216, NM(570), SITE(136721), t209217, uint32_t(4)); }); });
(void)({ const Value t209219 = P15_92710; ({ const Value t209220[] = {({ const Value t209221[] = {TX(9729)}; call(G.s_4156, undefined, t209221, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t209219, NM(127), SITE(136722), t209220, uint32_t(2)); }); });
{ double y_92723 = 45.0;
for (; (y_92723 < 65.0); (void)(y_92723 = (y_92723 + 2.1))) {
(void)({ const Value t209223 = P15_92710; ({ const Value t209224[] = {glue({TX(260), ({ const Value t209225[] = {Value((42.6 + ((y_92723 - 43.0) * 0.14)))}; call(G.n2_4154, undefined, t209225, uint32_t(1)); }), TX(1), ({ const Value t209226[] = {Value(y_92723)}; call(G.n2_4154, undefined, t209226, uint32_t(1)); }), TX(9422), ({ const Value t209227[] = {Value((80.0 + ((y_92723 - 45.0) * 0.36)))}; call(G.n2_4154, undefined, t209227, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t209223, NM(570), SITE(136723), t209224, uint32_t(4)); }); });
} }
{ double x_92724 = 46.0;
for (; (x_92724 < 85.0); (void)(x_92724 = (x_92724 + 2.6))) {
(void)({ const Value t209229 = P15_92710; ({ const Value t209230[] = {glue({TX(260), ({ const Value t209231[] = {Value(x_92724)}; call(G.n2_4154, undefined, t209231, uint32_t(1)); }), TX(9730), ({ const Value t209232[] = {Value((x_92724 + 1.6))}; call(G.n2_4154, undefined, t209232, uint32_t(1)); }), TX(9731)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t209229, NM(570), SITE(136724), t209230, uint32_t(4)); }); });
} }
for (Walk t209233(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t209233.next();) { const Value t209234 = listOf(t209233.now()); Value y_92725 = element(t209234, 0.0); Value a2_92726 = element(t209234, 1.0); Value b_92727 = element(t209234, 2.0);
{
(void)({ const Value t209235 = P15_92710; ({ const Value t209236[] = {({ const Value t209237[] = {glue({a2_92726, TX(1), y_92725, TX(9386), b_92727, TX(1), add(y_92725, Value(0.5)), TX(9386), Value((num(b_92727) - 0.6)), TX(1), Value((num(y_92725) - 1.7)), TX(9386), Value((num(a2_92726) - 0.3)), TX(1), Value((num(y_92725) - 1.9)), TX(9387)})}; call(G.s_4156, undefined, t209237, uint32_t(1)); }), Value((num(y_92725) - 2.0)), add(y_92725, Value(0.5)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t209235, NM(1869), SITE(136725), t209236, uint32_t(4)); }); });
}
}
(void)({ const Value t209238 = P15_92710; ({ const Value t209239[] = {({ const Value t209240[] = {TX(9732)}; call(G.m_4157, undefined, t209240, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209238, NM(202), SITE(136726), t209239, uint32_t(2)); }); });
(void)({ const Value t209241 = P15_92710; ({ const Value t209242[] = {({ const Value t209243[] = {TX(9732)}; call(G.m_4157, undefined, t209243, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t209241, NM(266), SITE(136727), t209242, uint32_t(4)); }); });
(void)({ const Value t209244 = P15_92710; ({ const Value t209245[] = {({ const Value t209246[] = {TX(9733)}; call(G.s_4156, undefined, t209246, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t209244, NM(570), SITE(136728), t209245, uint32_t(4)); }); });
(void)({ const Value t209247 = P15_92710; ({ const Value t209248[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t209247, NM(631), SITE(136729), t209248, uint32_t(4)); }); });
(void)({ const Value t209249 = P15_92710; ({ const Value t209250[] = {({ const Value t209251[] = {TX(9734)}; call(G.m_4157, undefined, t209251, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(356), Value(0.12)}), listed({Value(0.85), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.38)})})}; invoke(t209249, NM(266), SITE(136730), t209250, uint32_t(4)); }); });
(void)({ const Value t209252 = P15_92710; ({ const Value t209253[] = {({ const Value t209254[] = {TX(9735)}; call(G.s_4156, undefined, t209254, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t209252, NM(570), SITE(136731), t209253, uint32_t(4)); }); });
(void)({ const Value t209255 = P15_92710; ({ const Value t209256[] = {({ const Value t209257[] = {TX(9736)}; call(G.s_4156, undefined, t209257, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t209255, NM(127), SITE(136732), t209256, uint32_t(2)); }); });
for (Walk t209258(listed({Value((-1.0)), Value(1.0)})); t209258.next();) { Value k_92728 = t209258.now();
{
(void)({ const Value t209259 = P15_92710; ({ const Value t209260[] = {({ const Value t209261[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring4_4159, undefined, t209261, uint32_t(4)); }), TX(356), Value(0.8)}; invoke(t209259, NM(202), SITE(136733), t209260, uint32_t(3)); }); });
(void)({ const Value t209262 = P15_92710; ({ const Value t209263[] = {({ const Value t209264[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring4_4159, undefined, t209264, uint32_t(4)); }), TX(242)}; invoke(t209262, NM(202), SITE(136734), t209263, uint32_t(2)); }); });
(void)({ const Value t209265 = P15_92710; ({ const Value t209266[] = {({ const Value t209267[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring4_4159, undefined, t209267, uint32_t(4)); }), Value(1.3), TX(363), Value(1.0)}; invoke(t209265, NM(204), SITE(136735), t209266, uint32_t(4)); }); });
(void)({ const Value t209268 = P15_92710; ({ const Value t209269[] = {({ const Value t209270[] = {Value((num(k_92728) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring4_4159, undefined, t209270, uint32_t(4)); }), Value(0.35), TX(263), Value(0.7)}; invoke(t209268, NM(204), SITE(136736), t209269, uint32_t(4)); }); });
(void)({ const Value t209271 = P15_92710; ({ const Value t209272[] = {({ const Value t209273[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring4_4159, undefined, t209273, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t209271, NM(266), SITE(136737), t209272, uint32_t(4)); }); });
}
}
Value U2_92716 = ({ const Value t209274[] = {TX(9737)}; call(G.m_4157, undefined, t209274, uint32_t(1)); });
(void)({ const Value t209275 = P15_92710; ({ const Value t209276[] = {U2_92716, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209275, NM(202), SITE(136738), t209276, uint32_t(2)); }); });
(void)({ const Value t209277 = P15_92710; ({ const Value t209278[] = {U2_92716, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t209277, NM(266), SITE(136739), t209278, uint32_t(4)); }); });
(void)({ const Value t209279 = P15_92710; ({ const Value t209280[] = {({ const Value t209281[] = {TX(9738)}; call(G.s_4156, undefined, t209281, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t209279, NM(204), SITE(136740), t209280, uint32_t(4)); }); });
(void)({ const Value t209282 = P15_92710; ({ const Value t209283[] = {({ const Value t209284[] = {TX(9739)}; call(G.s_4156, undefined, t209284, uint32_t(1)); }), Value(0.45), TX(242), Value(0.9)}; invoke(t209282, NM(204), SITE(136741), t209283, uint32_t(4)); }); });
for (Walk t209285(listed({Value(15.0), Value(34.0)})); t209285.next();) { Value x_92729 = t209285.now();
{
(void)({ const Value t209286 = P15_92710; ({ const Value t209287[] = {({ const Value t209288[] = {glue({Value((num(x_92729) - 0.9)), TX(9740), add(x_92729, Value(0.9)), TX(9740), add(x_92729, Value(1.1)), TX(9741), Value((num(x_92729) - 1.1)), TX(9742)})}; call(G.s_4156, undefined, t209288, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209286, NM(127), SITE(136742), t209287, uint32_t(2)); }); });
(void)({ const Value t209289 = P15_92710; ({ const Value t209290[] = {glue({TX(260), add(x_92729, Value(1.0)), TX(9743)}), Value(0.4), TX(242), Value(0.9)}; invoke(t209289, NM(570), SITE(136743), t209290, uint32_t(4)); }); });
}
}
for (Walk t209291(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t209291.next();) { const Value t209292 = listOf(t209291.now()); Value x_92730 = element(t209292, 0.0); Value y_92731 = element(t209292, 1.0);
(void)({ const Value t209293 = P15_92710; ({ const Value t209294[] = {({ const Value t209295[] = {x_92730, y_92731, Value(0.9)}; call(G.ring4_4159, undefined, t209295, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t209293, NM(570), SITE(136744), t209294, uint32_t(4)); }); });
}
return undefined;
}
// vent6 126797
Value f15732(double x_93059, double y_93060, double r_93061, Value P15_93050) { Globals& G = *now_; 
(void)({ const Value t211905 = P15_93050; ({ const Value t211906[] = {({ const Value t211907[] = {Value(x_93059), Value(y_93060), Value((r_93061 + 1.2))}; call(G.ring4_4159, undefined, t211907, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211905, NM(202), SITE(137661), t211906, uint32_t(2)); }); });
(void)({ const Value t211908 = P15_93050; ({ const Value t211909[] = {({ const Value t211910[] = {Value(x_93059), Value(y_93060), Value((r_93061 + 0.9))}; call(G.ring4_4159, undefined, t211910, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t211908, NM(204), SITE(137662), t211909, uint32_t(4)); }); });
(void)({ const Value t211911 = P15_93050; ({ const Value t211912[] = {({ const Value t211913[] = {Value(x_93059), Value(y_93060), Value((r_93061 + 0.1))}; call(G.ring4_4159, undefined, t211913, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t211911, NM(202), SITE(137663), t211912, uint32_t(2)); }); });
(void)({ const Value t211914 = P15_93050; ({ const Value t211915[] = {({ const Value t211916[] = {Value(x_93059), Value(y_93060), Value((r_93061 - 0.7))}; call(G.ring4_4159, undefined, t211916, uint32_t(3)); }), TX(2619)}; invoke(t211914, NM(202), SITE(137664), t211915, uint32_t(2)); }); });
(void)({ const Value t211917 = P15_93050; ({ const Value t211918[] = {({ const Value t211919[] = {Value(x_93059), Value(y_93060), Value((r_93061 - 1.4))}; call(G.ring4_4159, undefined, t211919, uint32_t(3)); }), TX(242)}; invoke(t211917, NM(202), SITE(137665), t211918, uint32_t(2)); }); });
{ double q2_93062 = 0.0;
for (; (q2_93062 < 5.0); (q2_93062 = (q2_93062 + 1.0))) {
{
double a2_93063 = (((q2_93062 * M_PI) * 0.4) + 0.3);
(void)({ const Value t211921 = P15_93050; ({ const Value t211922[] = {glue({TX(260), Value(x_93059), TX(1), Value(y_93060), TX(241), Value((x_93059 + (std::cos(a2_93063) * (r_93061 - 1.6)))), TX(1), Value((y_93060 + (std::sin(a2_93063) * (r_93061 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t211921, NM(204), SITE(137666), t211922, uint32_t(4)); }); });
}
} }
return undefined;
}
// flip2 126932
Value w15743(const Call& c) { (void)c;     Value a2_93112 = c[0]; 
return ({ const Value t212061 = ({ const Value t212059 = a2_93112; ({ const Value t212060[] = {Value(function(w15744, "", 1, {}, 2))}; invoke(t212059, NM(16), SITE(137707), t212060, uint32_t(1)); }); }); invoke(t212061, NM(222), SITE(137708), nullptr, uint32_t(0)); });
}
// bonnet 128092
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93436 = c[0]; 
Value b_93437 = ({ const Value t214479[] = {TX(10690)}; call(G.shut_4183, undefined, t214479, uint32_t(1)); });
(void)({ const Value t214480 = P15_93436; ({ const Value t214481[] = {b_93437, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t214480, NM(266), SITE(138513), t214481, uint32_t(4)); }); });
(void)({ const Value t214482 = P15_93436; ({ const Value t214483[] = {({ const Value t214484[] = {TX(10691)}; call(G.run4_4184, undefined, t214484, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214482, NM(204), SITE(138514), t214483, uint32_t(4)); }); });
(void)({ const Value t214485 = P15_93436; ({ const Value t214486[] = {({ const Value t214487[] = {TX(10692)}; call(G.run4_4184, undefined, t214487, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t214485, NM(204), SITE(138515), t214486, uint32_t(4)); }); });
(void)({ const Value t214488 = P15_93436; ({ const Value t214489[] = {({ const Value t214490[] = {TX(10693)}; call(G.run4_4184, undefined, t214490, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214488, NM(204), SITE(138516), t214489, uint32_t(4)); }); });
(void)({ const Value t214491 = P15_93436; ({ const Value t214492[] = {({ const Value t214493[] = {TX(10694)}; call(G.run4_4184, undefined, t214493, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214491, NM(204), SITE(138517), t214492, uint32_t(4)); }); });
return undefined;
}
// dash 128787
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93552 = c[0]; 
(void)({ const Value t215897 = P15_93552; ({ const Value t215898[] = {({ const Value t215899[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4186, undefined, t215899, uint32_t(5)); }), TX(363)}; invoke(t215897, NM(127), SITE(138981), t215898, uint32_t(2)); }); });
(void)({ const Value t215900 = P15_93552; ({ const Value t215901[] = {({ const Value t215902[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4186, undefined, t215902, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215900, NM(1869), SITE(138982), t215901, uint32_t(4)); }); });
Value t_93553 = ({ const Value t215903[] = {TX(10935)}; call(G.half2_4181, undefined, t215903, uint32_t(1)); });
(void)({ const Value t215904 = P15_93552; ({ const Value t215905[] = {t_93553}; invoke(t215904, NM(202), SITE(138983), t215905, uint32_t(1)); }); });
(void)({ const Value t215906 = P15_93552; ({ const Value t215907[] = {t_93553, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(0.85), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215906, NM(266), SITE(138984), t215907, uint32_t(4)); }); });
(void)({ const Value t215908 = P15_93552; ({ const Value t215909[] = {t_93553, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1850), Value(0.9)}), listed({Value(0.24), TX(1850), Value(0.0)}), listed({Value(0.33), TX(289), Value(0.35)}), listed({Value(0.42), TX(1850), Value(0.0)}), listed({Value(0.58), TX(1850), Value(0.0)}), listed({Value(0.67), TX(289), Value(0.35)}), listed({Value(0.76), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t215908, NM(1868), SITE(138985), t215909, uint32_t(4)); }); });
(void)({ const Value t215910 = P15_93552; ({ const Value t215911[] = {t_93553, Value(0.5), TX(2576), Value(0.8)}; invoke(t215910, NM(204), SITE(138986), t215911, uint32_t(4)); }); });
Value c2_93554 = ({ const Value t215912[] = {TX(10936)}; call(G.half2_4181, undefined, t215912, uint32_t(1)); });
(void)({ const Value t215913 = P15_93552; ({ const Value t215914[] = {c2_93554, TX(363)}; invoke(t215913, NM(202), SITE(138987), t215914, uint32_t(2)); }); });
(void)({ const Value t215915 = P15_93552; ({ const Value t215916[] = {c2_93554, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(363)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), TX(263)})})}; invoke(t215915, NM(266), SITE(138988), t215916, uint32_t(4)); }); });
(void)({ const Value t215917 = P15_93552; ({ const Value t215918[] = {c2_93554, Value(0.45), TX(242), Value(0.6)}; invoke(t215917, NM(204), SITE(138989), t215918, uint32_t(4)); }); });
(void)({ const Value t215919 = P15_93552; ({ const Value t215920[] = {({ const Value t215921[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov3_4185, undefined, t215921, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t215919, NM(202), SITE(138990), t215920, uint32_t(2)); }); });
(void)({ const Value t215922 = P15_93552; ({ const Value t215923[] = {({ const Value t215924[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov3_4185, undefined, t215924, uint32_t(3)); }), TX(242)}; invoke(t215922, NM(202), SITE(138991), t215923, uint32_t(2)); }); });
for (Walk t215925(listed({listed({Value((-8.9)), Value((-28.8)), TX(46)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(365)})})); t215925.next();) { const Value t215926 = listOf(t215925.now()); Value x_93555 = element(t215926, 0.0); Value y_93556 = element(t215926, 1.0); Value q2_93557 = element(t215926, 2.0);
(void)({ const Value t215927 = P15_93552; ({ const Value t215928[] = {({ const Value t215929[] = {x_93555, y_93556, Value(0.9)}; call(G.ov3_4185, undefined, t215929, uint32_t(3)); }), q2_93557}; invoke(t215927, NM(202), SITE(138992), t215928, uint32_t(2)); }); });
}
return undefined;
}
// dash 129967
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93831 = c[0]; 
(void)({ const Value t217854 = P15_93831; ({ const Value t217855[] = {TX(11347), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t217854, NM(202), SITE(139715), t217855, uint32_t(2)); }); });
(void)({ const Value t217856 = P15_93831; ({ const Value t217857[] = {TX(11348), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t217856, NM(266), SITE(139716), t217857, uint32_t(4)); }); });
(void)({ const Value t217858 = P15_93831; ({ const Value t217859[] = {TX(11349), TX(242)}; invoke(t217858, NM(202), SITE(139717), t217859, uint32_t(2)); }); });
(void)({ const Value t217860 = P15_93831; ({ const Value t217861[] = {TX(11350), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t217860, NM(204), SITE(139718), t217861, uint32_t(4)); }); });
(void)({ const Value t217862[] = {P15_93831, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2619)}; call(G.slats2_4261, undefined, t217862, uint32_t(7)); });
(void)({ const Value t217863 = P15_93831; ({ const Value t217864[] = {({ const Value t217865[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_4235, undefined, t217865, uint32_t(5)); }), TX(242)}; invoke(t217863, NM(202), SITE(139719), t217864, uint32_t(2)); }); });
(void)({ const Value t217866 = P15_93831; ({ const Value t217867[] = {({ const Value t217868[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4234, undefined, t217868, uint32_t(3)); }), TX(2581)}; invoke(t217866, NM(202), SITE(139720), t217867, uint32_t(2)); }); });
(void)({ const Value t217869 = P15_93831; ({ const Value t217870[] = {({ const Value t217871[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4234, undefined, t217871, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t217869, NM(204), SITE(139721), t217870, uint32_t(4)); }); });
(void)({ const Value t217872 = P15_93831; ({ const Value t217873[] = {TX(11351), Value(0.7), TX(2619), Value(0.9)}; invoke(t217872, NM(204), SITE(139722), t217873, uint32_t(4)); }); });
(void)({ const Value t217874 = P15_93831; ({ const Value t217875[] = {TX(11352), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t217874, NM(202), SITE(139723), t217875, uint32_t(2)); }); });
(void)({ const Value t217876[] = {P15_93831, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2619)}; call(G.slats2_4261, undefined, t217876, uint32_t(7)); });
(void)({ const Value t217877[] = {P15_93831, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2619)}; call(G.slats2_4261, undefined, t217877, uint32_t(7)); });
(void)({ const Value t217878 = P15_93831; ({ const Value t217879[] = {TX(11353), TX(46)}; invoke(t217878, NM(202), SITE(139724), t217879, uint32_t(2)); }); });
(void)({ const Value t217880 = P15_93831; ({ const Value t217881[] = {({ const Value t217882[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_4235, undefined, t217882, uint32_t(5)); }), TX(242)}; invoke(t217880, NM(202), SITE(139725), t217881, uint32_t(2)); }); });
(void)({ const Value t217883 = P15_93831; ({ const Value t217884[] = {({ const Value t217885[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_4235, undefined, t217885, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t217883, NM(266), SITE(139726), t217884, uint32_t(4)); }); });
for (Walk t217886(listed({Value(28.6), Value(51.4)})); t217886.next();) { Value x_93832 = t217886.now();
(void)({ const Value t217887 = P15_93831; ({ const Value t217888[] = {({ const Value t217889[] = {x_93832, Value((-40.0)), Value(1.3)}; call(G.ell_4234, undefined, t217889, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t217887, NM(202), SITE(139727), t217888, uint32_t(3)); }); });
}
for (Walk t217890(listed({Value(30.6), Value(40.0), Value(49.4)})); t217890.next();) { Value x_93833 = t217890.now();
{
(void)({ const Value t217891 = P15_93831; ({ const Value t217892[] = {({ const Value t217893[] = {x_93833, Value((-47.4)), Value(2.8)}; call(G.ell_4234, undefined, t217893, uint32_t(3)); }), TX(242)}; invoke(t217891, NM(202), SITE(139728), t217892, uint32_t(2)); }); });
(void)({ const Value t217894 = P15_93831; ({ const Value t217895[] = {({ const Value t217896[] = {x_93833, Value((-47.4)), Value(2.8)}; call(G.ell_4234, undefined, t217896, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t217894, NM(204), SITE(139729), t217895, uint32_t(4)); }); });
}
}
(void)({ const Value t217897 = P15_93831; ({ const Value t217898[] = {TX(11354), TX(242)}; invoke(t217897, NM(202), SITE(139730), t217898, uint32_t(2)); }); });
(void)({ const Value t217899 = P15_93831; ({ const Value t217900[] = {TX(11355), Value(0.6), TX(2619), Value(0.7)}; invoke(t217899, NM(204), SITE(139731), t217900, uint32_t(4)); }); });
(void)({ const Value t217901[] = {P15_93831, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2619)}; call(G.slats2_4261, undefined, t217901, uint32_t(7)); });
(void)({ const Value t217902 = P15_93831; ({ const Value t217903[] = {TX(11356), Value(0.35), TX(242), Value(0.7)}; invoke(t217902, NM(204), SITE(139732), t217903, uint32_t(4)); }); });
(void)({ const Value t217904[] = {P15_93831, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_4240, undefined, t217904, uint32_t(5)); });
return undefined;
}
// seg 130836
Value w15917(const Call& c) { (void)c;     Value p_94034 = c[0]; 
Value s2_94035 = TX(2);
{ double i_94036 = 0.0;
for (; ({ double t219355 = (i_94036 + 1.0); less(Value(t219355), lengthOf(p_94034, SITE(140318)), 0); }); (i_94036 = (i_94036 + 1.0))) {
{
Value b_94037 = element(p_94034, i_94036); Value c2_94038 = element(p_94034, (i_94036 + 1.0)); Value a2_94039 = (truthy(element(b_94037, 2.0)) ? null : element(p_94034, (i_94036 - 1.0))); Value d_94040 = (truthy(element(c2_94038, 2.0)) ? null : element(p_94034, (i_94036 + 2.0))); double L3_94041 = ({ double t219358 = ({ Value t219356 = element(c2_94038, 0.0); (num(t219356) - num(element(b_94037, 0.0))); }); Jhypot(t219358, ({ Value t219357 = element(c2_94038, 1.0); (num(t219357) - num(element(b_94037, 1.0))); })); }); Value u_94043 = f15918(a2_94039, b_94037, c2_94038, L3_94041); Value v_94044 = f15918(b_94037, c2_94038, d_94040, L3_94041);
(void)(s2_94035 = ({ Value t219367 = s2_94035; add(t219367, glue({TX(1264), ({ const Value t219365 = ({ const Value t219363 = listed({({ Value t219359 = element(b_94037, 0.0); add(t219359, element(u_94043, 0.0)); }), ({ Value t219360 = element(b_94037, 1.0); add(t219360, element(u_94043, 1.0)); }), Value(({ Value t219361 = element(c2_94038, 0.0); (num(t219361) - num(element(v_94044, 0.0))); })), Value(({ Value t219362 = element(c2_94038, 1.0); (num(t219362) - num(element(v_94044, 1.0))); })), element(c2_94038, 0.0), element(c2_94038, 1.0)}); ({ const Value t219364[] = {Value(function(w15919, "", 1, {}, 2))}; invoke(t219363, NM(16), SITE(140319), t219364, uint32_t(1)); }); }); ({ const Value t219366[] = {TX(1)}; invoke(t219365, NM(17), SITE(140320), t219366, uint32_t(1)); }); })})); }));
}
} }
return s2_94035;
}
// rear 132059
Value w15980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94363 = c[0]; 
(void)({ const Value t221496 = P15_94363; ({ const Value t221497[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t221496, NM(719), SITE(141139), t221497, uint32_t(3)); }); });
(void)({ const Value t221498 = P15_94363; ({ const Value t221499[] = {TX(12073), TX(242)}; invoke(t221498, NM(202), SITE(141140), t221499, uint32_t(2)); }); });
(void)({ const Value t221500[] = {P15_94363, ({ const Value t221501[] = {G.S322_4289}; call(G.hull5_4264, undefined, t221501, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2146), {Value(0.3)})}; call(G.shell3_4268, undefined, t221500, uint32_t(5)); });
(void)({ const Value t221502[] = {P15_94363, ({ const Value t221503[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_4264, undefined, t221503, uint32_t(1)); }), ({ const Value t221504[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_4264, undefined, t221504, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane8_4269, undefined, t221502, uint32_t(5)); });
Value l_94364 = ({ const Value t221505[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_4264, undefined, t221505, uint32_t(1)); });
(void)({ const Value t221506 = P15_94363; ({ const Value t221507[] = {l_94364, TX(387)}; invoke(t221506, NM(202), SITE(141141), t221507, uint32_t(2)); }); });
(void)({ const Value t221508 = P15_94363; ({ const Value t221509[] = {l_94364, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t221508, NM(266), SITE(141142), t221509, uint32_t(4)); }); });
(void)({ const Value t221510 = P15_94363; ({ const Value t221511[] = {l_94364, Value(0.4), TX(2576), Value(0.7)}; invoke(t221510, NM(204), SITE(141143), t221511, uint32_t(4)); }); });
(void)({ const Value t221512 = P15_94363; ({ const Value t221513[] = {({ const Value t221514[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_4264, undefined, t221514, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t221512, NM(266), SITE(141144), t221513, uint32_t(4)); }); });
(void)({ const Value t221515 = P15_94363; ({ const Value t221516[] = {TX(12074), Value(0.5), TX(2576), Value(0.8)}; invoke(t221515, NM(570), SITE(141145), t221516, uint32_t(4)); }); });
(void)({ const Value t221517 = P15_94363; ({ const Value t221518[] = {TX(12075), Value(0.45), TX(2576), Value(0.6)}; invoke(t221517, NM(204), SITE(141146), t221518, uint32_t(4)); }); });
(void)({ const Value t221519 = P15_94363; ({ const Value t221520[] = {({ const Value t221521[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_4267, undefined, t221521, uint32_t(3)); }), TX(242)}; invoke(t221519, NM(202), SITE(141147), t221520, uint32_t(2)); }); });
(void)({ const Value t221522 = P15_94363; ({ const Value t221523[] = {({ const Value t221524[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_4267, undefined, t221524, uint32_t(3)); }), TX(2619)}; invoke(t221522, NM(202), SITE(141148), t221523, uint32_t(2)); }); });
(void)({ const Value t221525 = P15_94363; ({ const Value t221526[] = {({ const Value t221527[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_4264, undefined, t221527, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t221525, NM(266), SITE(141149), t221526, uint32_t(4)); }); });
(void)({ const Value t221528 = P15_94363; ({ const Value t221529[] = {TX(12076), TX(356)}; invoke(t221528, NM(202), SITE(141150), t221529, uint32_t(2)); }); });
(void)({ const Value t221530 = P15_94363; ({ const Value t221531[] = {TX(12076), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.85)})})}; invoke(t221530, NM(266), SITE(141151), t221531, uint32_t(4)); }); });
(void)({ const Value t221532 = P15_94363; ({ const Value t221533[] = {TX(12077), Value(0.4), TX(2576), Value(0.6)}; invoke(t221532, NM(570), SITE(141152), t221533, uint32_t(4)); }); });
(void)({ const Value t221534 = P15_94363; ({ const Value t221535[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t221534, NM(631), SITE(141153), t221535, uint32_t(4)); }); });
Value L3_94365 = TX(12078);
(void)({ const Value t221536 = P15_94363; ({ const Value t221537[] = {L3_94365, TX(242)}; invoke(t221536, NM(127), SITE(141154), t221537, uint32_t(2)); }); });
(void)({ const Value t221538 = P15_94363; ({ const Value t221539[] = {TX(12079), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221538, NM(127), SITE(141155), t221539, uint32_t(2)); }); });
(void)({ const Value t221540 = P15_94363; ({ const Value t221541[] = {TX(192), TX(12080), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221540, NM(287), SITE(141156), t221541, uint32_t(3)); }); });
(void)({ const Value t221542 = P15_94363; ({ const Value t221543[] = {TX(2595), TX(12081), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t221542, NM(287), SITE(141157), t221543, uint32_t(3)); }); });
(void)({ const Value t221544 = P15_94363; ({ const Value t221545[] = {TX(4964), TX(12082)}; invoke(t221544, NM(287), SITE(141158), t221545, uint32_t(2)); }); });
(void)({ const Value t221546 = P15_94363; ({ const Value t221547[] = {TX(1937), TX(12083)}; invoke(t221546, NM(287), SITE(141159), t221547, uint32_t(2)); }); });
for (Walk t221548(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t221548.next();) { Value y_94367 = t221548.now();
{
(void)({ const Value t221549 = P15_94363; ({ const Value t221550[] = {glue({TX(12084), y_94367, TX(9288), y_94367}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t221549, NM(570), SITE(141160), t221550, uint32_t(4)); }); });
(void)({ const Value t221551 = P15_94363; ({ const Value t221552[] = {glue({TX(12084), add(y_94367, Value(0.55)), TX(9288), add(y_94367, Value(0.55))}), Value(0.25), TX(263), Value(0.22)}; invoke(t221551, NM(570), SITE(141161), t221552, uint32_t(4)); }); });
}
}
(void)({ const Value t221553 = P15_94363; ({ const Value t221554[] = {L3_94365, Value(0.4), TX(242), Value(0.8)}; invoke(t221553, NM(570), SITE(141162), t221554, uint32_t(4)); }); });
(void)({ const Value t221555 = P15_94363; ({ const Value t221556[] = {({ const Value t221557[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4264, undefined, t221557, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.05)}), listed({Value(0.85), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t221555, NM(266), SITE(141163), t221556, uint32_t(4)); }); });
(void)({ const Value t221558 = P15_94363; ({ const Value t221559[] = {TX(12085), Value(0.8), TX(242), Value(0.8)}; invoke(t221558, NM(204), SITE(141164), t221559, uint32_t(4)); }); });
(void)({ const Value t221560 = P15_94363; ({ const Value t221561[] = {TX(12086), Value(0.7), TX(2576), Value(0.8)}; invoke(t221560, NM(204), SITE(141165), t221561, uint32_t(4)); }); });
(void)({ const Value t221562 = P15_94363; ({ const Value t221563[] = {({ const Value t221564[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_4264, undefined, t221564, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1850), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t221562, NM(266), SITE(141166), t221563, uint32_t(4)); }); });
Value s2_94366 = TX(12087);
(void)({ const Value t221565 = P15_94363; ({ const Value t221566[] = {s2_94366, TX(356)}; invoke(t221565, NM(202), SITE(141167), t221566, uint32_t(2)); }); });
(void)({ const Value t221567 = P15_94363; ({ const Value t221568[] = {s2_94366, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t221567, NM(266), SITE(141168), t221568, uint32_t(4)); }); });
(void)({ const Value t221569 = P15_94363; ({ const Value t221570[] = {TX(12088), Value(0.4), TX(2576), Value(0.6)}; invoke(t221569, NM(204), SITE(141169), t221570, uint32_t(4)); }); });
(void)({ const Value t221571 = P15_94363; ({ const Value t221572[] = {TX(12089), TX(242)}; invoke(t221571, NM(202), SITE(141170), t221572, uint32_t(2)); }); });
(void)({ const Value t221573 = P15_94363; ({ const Value t221574[] = {({ const Value t221575[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_4267, undefined, t221575, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t221573, NM(202), SITE(141171), t221574, uint32_t(2)); }); });
(void)({ const Value t221576 = P15_94363; ({ const Value t221577[] = {({ const Value t221578[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_4267, undefined, t221578, uint32_t(4)); }), TX(242)}; invoke(t221576, NM(202), SITE(141172), t221577, uint32_t(2)); }); });
(void)({ const Value t221579 = P15_94363; ({ const Value t221580[] = {({ const Value t221581[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_4267, undefined, t221581, uint32_t(4)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t221579, NM(204), SITE(141173), t221580, uint32_t(4)); }); });
(void)({ const Value t221582 = P15_94363; ({ const Value t221583[] = {TX(12090), Value(0.4), TX(2576), Value(0.4)}; invoke(t221582, NM(570), SITE(141174), t221583, uint32_t(4)); }); });
(void)({ const Value t221584[] = {P15_94363, TX(12091), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.3)})})}; call(G.side4_4272, undefined, t221584, uint32_t(5)); });
if (!truthy(get(get(P15_94363, NM(143), SITE(141175)), NM(1120), SITE(141176)))) {
{
Value u_94368 = TX(12092);
(void)({ const Value t221585 = P15_94363; ({ const Value t221586[] = {u_94368, TX(387)}; invoke(t221585, NM(127), SITE(141177), t221586, uint32_t(2)); }); });
(void)({ const Value t221587 = P15_94363; ({ const Value t221588[] = {u_94368, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.2), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.4)})})}; invoke(t221587, NM(1869), SITE(141178), t221588, uint32_t(4)); }); });
(void)({ const Value t221589 = P15_94363; ({ const Value t221590[] = {u_94368, Value(0.45), TX(2576), Value(0.8)}; invoke(t221589, NM(570), SITE(141179), t221590, uint32_t(4)); }); });
(void)({ const Value t221591 = P15_94363; ({ const Value t221592[] = {TX(12093), Value(0.5), TX(289), Value(0.45)}; invoke(t221591, NM(570), SITE(141180), t221592, uint32_t(4)); }); });
Value b_94369 = TX(12094);
(void)({ const Value t221593 = P15_94363; ({ const Value t221594[] = {b_94369, TX(387)}; invoke(t221593, NM(202), SITE(141181), t221594, uint32_t(2)); }); });
(void)({ const Value t221595 = P15_94363; ({ const Value t221596[] = {b_94369, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t221595, NM(266), SITE(141182), t221596, uint32_t(4)); }); });
(void)({ const Value t221597 = P15_94363; ({ const Value t221598[] = {b_94369, Value(0.45), TX(2576), Value(0.8)}; invoke(t221597, NM(204), SITE(141183), t221598, uint32_t(4)); }); });
}
}
return undefined;
}
// function 132260
Value w15987(const Call& c) { (void)c;   Box* x_94416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_94417 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t221934 = listOf(c[0]); Value a3_94419 = element(t221934, 0.0); Value b_94420 = element(t221934, 1.0); 
return glue({({ const Value t221935 = add(x_94416->v, a3_94419); ({ const Value t221936[] = {Value(1.0)}; invoke(t221935, NM(195), SITE(141312), t221936, uint32_t(1)); }); }), TX(1), ({ const Value t221937 = add(y_94417->v, b_94420); ({ const Value t221938[] = {Value(1.0)}; invoke(t221937, NM(195), SITE(141313), t221938, uint32_t(1)); }); })});
}
// F7 132734
Value f16012(double d_94570) { Globals& G = *now_; 
return ({ const Value t222616[] = {glue({TX(2598), Value((67.4 - d_94570)), TX(12280), Value((67.4 - d_94570)), TX(12281), Value((67.2 - d_94570)), TX(12282), Value((65.4 - d_94570)), TX(12283), Value((65.2 - d_94570)), TX(12284), Value((65.4 - d_94570)), TX(2599), Value((86.0 + d_94570)), TX(1), Value((65.6 - d_94570)), TX(231), Value((88.6 + d_94570)), TX(12285), Value((89.0 + d_94570)), TX(9062), Value((89.2 + d_94570)), TX(12286), Value((89.0 + d_94570)), TX(1), Value((82.6 + d_94570)), TX(231), Value((87.4 + d_94570)), TX(1), Value((83.6 + d_94570)), TX(12287), Value((83.7 + d_94570)), TX(11336), Value((84.3 + d_94570)), TX(9183), Value((84.4 + d_94570)), TX(2627), Value((84.4 + d_94570))})}; call(G.sym_4232, undefined, t222616, uint32_t(1)); });
}
// X 133622
Value f16040(double y_94799, double f3_94800) { 
Value o_94801 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_94802 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_94803 = (truthy(f3_94800) ? o_94801 : i_94802);
double k_94804 = 0.0;
while ((({ double t224190 = k_94804; (t224190 < (num(lengthOf(t_94803, SITE(142207))) - 2.0)); }) && less(Value(y_94799), element(element(t_94803, (k_94804 + 1.0)), 0.0), 1))) {
(k_94804 = (k_94804 + 1.0));
}
const Value t224191 = listOf(listed({element(t_94803, k_94804), element(t_94803, (k_94804 + 1.0))})); Value a2_94805 = element(t224191, 0.0); Value b_94806 = element(t224191, 1.0);
return ({ Value t224196 = element(a2_94805, 1.0); add(t224196, Value(({ double t224195 = ({ double t224193 = ({ Value t224192 = element(b_94806, 1.0); (num(t224192) - num(element(a2_94805, 1.0))); }); (t224193 * (y_94799 - num(element(a2_94805, 0.0)))); }); (t224195 / ({ Value t224194 = element(b_94806, 0.0); (num(t224194) - num(element(a2_94805, 0.0))); })); }))); });
}
// bonnet 136093
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95393 = c[0]; 
for (Walk t228773(listed({Value(1.0), Value((-1.0))})); t228773.next();) { Value s2_95395 = t228773.now();
{
(void)({ const Value t228774[] = {P15_95393, Value((num(s2_95395) * 14.0)), Value((-15.0)), Value((num(s2_95395) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_4346, undefined, t228774, uint32_t(6)); });
(void)({ const Value t228775[] = {P15_95393, Value((num(s2_95395) * 15.0)), Value((-21.0)), Value((num(s2_95395) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_4346, undefined, t228775, uint32_t(6)); });
Value T5_95396 = ({ const Value t228776[] = {glue({Value((num(s2_95395) * 33.0)), TX(13468), Value((num(s2_95395) * 33.0)), TX(13469), Value((num(s2_95395) * 34.4)), TX(10827), Value((num(s2_95395) * 47.0)), TX(10827), Value((num(s2_95395) * 48.4)), TX(13469), Value((num(s2_95395) * 48.4)), TX(13470)})}; call(G.shut_4183, undefined, t228776, uint32_t(1)); });
(void)({ const Value t228777 = P15_95393; ({ const Value t228778[] = {T5_95396, TX(2621)}; invoke(t228777, NM(202), SITE(143845), t228778, uint32_t(2)); }); });
(void)({ const Value t228779 = P15_95393; ({ const Value t228780[] = {T5_95396, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t228779, NM(266), SITE(143846), t228780, uint32_t(4)); }); });
{ double y_95397 = (-42.0);
for (; (y_95397 < (-7.0)); (void)(y_95397 = (y_95397 + 2.6))) {
for (Walk t228782(listed({Value(35.4), Value(40.4)})); t228782.next();) { Value x_95398 = t228782.now();
(void)({ const Value t228783 = P15_95393; ({ const Value t228784[] = {glue({TX(260), Value((num(s2_95395) * num(x_95398))), TX(1), Value(y_95397), TX(2577), Value((num(s2_95395) * 2.5)), TX(13471), Value((num(s2_95395) * 2.5))}), Value(0.5), TX(242), Value(0.7)}; invoke(t228783, NM(204), SITE(143847), t228784, uint32_t(4)); }); });
}
} }
}
}
Value N8_95394 = ({ const Value t228785[] = {TX(13472)}; call(G.half2_4181, undefined, t228785, uint32_t(1)); });
(void)({ const Value t228786 = P15_95393; ({ const Value t228787[] = {N8_95394, TX(387)}; invoke(t228786, NM(202), SITE(143848), t228787, uint32_t(2)); }); });
(void)({ const Value t228788 = P15_95393; ({ const Value t228789[] = {N8_95394, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t228788, NM(266), SITE(143849), t228789, uint32_t(4)); }); });
(void)({ const Value t228790 = P15_95393; ({ const Value t228791[] = {N8_95394, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.28), TX(263), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(0.72), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.45)})})}; invoke(t228790, NM(1868), SITE(143850), t228791, uint32_t(4)); }); });
(void)({ const Value t228792 = P15_95393; ({ const Value t228793[] = {({ const Value t228794[] = {TX(13473)}; call(G.half2_4181, undefined, t228794, uint32_t(1)); }), ({ const Value t228795[] = {P15_95393}; call(G.T44_4345, undefined, t228795, uint32_t(1)); })}; invoke(t228792, NM(202), SITE(143851), t228793, uint32_t(2)); }); });
(void)({ const Value t228796 = P15_95393; ({ const Value t228797[] = {({ const Value t228798[] = {TX(13473)}; call(G.half2_4181, undefined, t228798, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228796, NM(266), SITE(143852), t228797, uint32_t(4)); }); });
(void)({ const Value t228799 = P15_95393; ({ const Value t228800[] = {({ const Value t228801[] = {TX(13474)}; call(G.shut_4183, undefined, t228801, uint32_t(1)); }), TX(242)}; invoke(t228799, NM(202), SITE(143853), t228800, uint32_t(2)); }); });
(void)({ const Value t228802 = P15_95393; ({ const Value t228803[] = {({ const Value t228804[] = {TX(13475)}; call(G.run4_4184, undefined, t228804, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228802, NM(204), SITE(143854), t228803, uint32_t(4)); }); });
return undefined;
}
// function 136911
Value w16262(const Call& c) { Globals& G = *now_; (void)c;   const double n3_96033 = num(c.fn->held_()[0]); const Value r0_96031 = c.fn->held_()[1]; const Value r12_96032 = c.fn->held_()[2];  Value __96046 = c[0]; Value i_96047 = c[1]; 
double u_96048 = (num(i_96047) / n3_96033); double b_96049 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_96048 * 1.15) + 0.02)))), 0.7)) * ((u_96048 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t230133[] = {Value((56.0 - (8.0 * u_96048))), Value(143.4), Value(Jmax(145.4, b_96049)), add(r0_96031, Value(((num(r12_96032) - num(r0_96031)) * u_96048))), Value(0.5)}; call(G.rounded_4382, undefined, t230133, uint32_t(5)); });
}
// function 137616
Value w16336(const Call& c) { (void)c;   const double way3_96282 = num(c.fn->held_()[0]); const Value chute2_96278 = c.fn->held_()[1]; const double v0_96281 = num(c.fn->held_()[2]);  Value v_96283 = c[0]; 
return Value(({ double t230856 = (less(v_96283, Value(30.0), 0) ? ((num(v_96283) * num(v_96283)) / 24.0) : 0.0); Jmax(t230856, (way3_96282 * (truthy(({ const Value t230855 = chute2_96278; !truthy(t230855) ? t230855 : Value(less(v_96283, Value(v0_96281), 0)); })) ? (num(v_96283) / v0_96281) : (((num(v_96283) * num(v_96283)) / v0_96281) / v0_96281)))); }));
}
// function 137945
Value w16387(const Call& c) { (void)c;     Value i_96537 = c[0]; 
return Value(equal(({ Value t231336; t231336 = ({ const Value t231338 = ({ const Value t231337 = i_96537; if (t231337.none()) goto L231335; get(t231337, NM(265), SITE(145364)); }); if (t231338.none()) goto L231335; get(t231338, NM(57), SITE(145365)); }); L231335: t231336; }), TX(8683)));
}
// list 138471
Value w16432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96893 = c[0]; Value K_96894 = c[1]; Value st4_96895 = c[2]; Value s2_96896 = c[3]; 
Value at15_96897 = get(self, NM(54), SITE(146042)); Value out10_96898 = Value(array()); Value time_96899 = ({ const Value t232205 = get(st4_96895, NM(154), SITE(146043)); truthy(t232205) ? t232205 : Value(0.0); }); Value dt_96900 = ({ const Value t232206[] = {Value(0.1), ({ const Value t232207[] = {Value(0.0), Value((num(time_96899) - num(get(self, NM(154), SITE(146044)))))}; call(G.max11_4443, undefined, t232207, uint32_t(2)); })}; call(G.min11_4442, undefined, t232206, uint32_t(2)); });
(void)({ const Value t232208 = time_96899; set(self, NM(154), t232208, SITE(146045)); t232208; });
if (!truthy(at15_96897)) {
{
(void)({ const Value t232209 = get(self, NM(204), SITE(146046)); invoke(t232209, NM(199), SITE(146047), nullptr, uint32_t(0)); });
return out10_96898;
}
}
if (({ Value t232210 = get(self, NM(78), SITE(146048)); !equal(t232210, get(at15_96897, NM(78), SITE(146049))); })) {
{
(void)({ const Value t232211 = get(self, NM(204), SITE(146050)); invoke(t232211, NM(199), SITE(146051), nullptr, uint32_t(0)); });
(void)({ const Value t232212 = get(at15_96897, NM(78), SITE(146052)); set(self, NM(78), t232212, SITE(146053)); t232212; });
}
}
Value life_96901 = get(get(K_96894, NM(79), SITE(146054)), NM(1015), SITE(146055)); const Value t232213 = A3_96893; needObject(t232213); Value T5_96902 = get(t232213, NM(1471), SITE(146056)); Value eye4_96903 = get(t232213, NM(954), SITE(146057)); Value w_96904 = get(t232213, NM(4), SITE(146058)); Value all6_96905 = ({ Arr* t232214 = array(2); spread(t232214, get(life_96901, NM(12), SITE(146059))); spread(t232214, ({ const Value t232215 = life_96901; invoke(t232215, NM(300), SITE(146060), nullptr, uint32_t(0)); })); Value{t232214}; }); Value seen2_96906 = construct(global(NM(483), SITE(146061)), nullptr, uint32_t(0));
for (Walk t232216(all6_96905); t232216.next();) { Value a2_96907 = t232216.now();
{
Value q2_96908 = ({ const Value t232217 = get(self, NM(204), SITE(146062)); ({ const Value t232218[] = {get(a2_96907, NM(50), SITE(146063))}; invoke(t232217, NM(197), SITE(146064), t232218, uint32_t(1)); }); }); Value inside12_96909 = ({ const Value t232221 = ({ const Value t232220 = ({ const Value t232219 = get(a2_96907, NM(458), SITE(146065)); truthy(t232219) ? t232219 : get(a2_96907, NM(1093), SITE(146066)); }); truthy(t232220) ? t232220 : get(a2_96907, NM(1070), SITE(146067)); }); truthy(t232221) ? t232221 : get(a2_96907, NM(1119), SITE(146068)); });
(void)({ const Value t232222 = seen2_96906; ({ const Value t232223[] = {get(a2_96907, NM(50), SITE(146069))}; invoke(t232222, NM(241), SITE(146070), t232223, uint32_t(1)); }); });
if (!truthy(q2_96908)) {
{
if (truthy(inside12_96909)) {
continue;
}
const Value t232226 = listOf(({ const Value t232224 = self; ({ const Value t232225[] = {a2_96907}; invoke(t232224, NM(3381), SITE(146071), t232225, uint32_t(1)); }); })); Value x_96910 = element(t232226, 0.0); Value o_96911 = element(t232226, 1.0);
(void)({ const Value t232227 = get(self, NM(204), SITE(146072)); ({ const Value t232228[] = {get(a2_96907, NM(50), SITE(146073)), (q2_96908 = made(SHAPE(2205), {a2_96907, x_96910, o_96911, x_96910, o_96911, Value(0.0), ({ const Value t232229 = get(a2_96907, NM(145), SITE(146074)); truthy(t232229) ? t232229 : Value(1.0); })}))}; invoke(t232227, NM(200), SITE(146075), t232228, uint32_t(2)); }); });
}
}
(void)({ const Value t232230 = a2_96907; set(q2_96908, NM(126), t232230, SITE(146076)); t232230; });
(void)({ const Value t232231 = inside12_96909; set(q2_96908, NM(1123), t232231, SITE(146077)); t232231; });
if (!truthy(inside12_96909)) {
(void)({ const Value t232232 = ({ const Value t232236 = self; ({ const Value t232237[] = {a2_96907}; invoke(t232236, NM(3381), SITE(146080), t232237, uint32_t(1)); }); }); const Value t232233 = listOf(t232232); ({ const Value t232234 = element(t232233, 0.0); set(q2_96908, NM(2626), t232234, SITE(146078)); t232234; }); ({ const Value t232235 = element(t232233, 1.0); set(q2_96908, NM(534), t232235, SITE(146079)); t232235; }); t232232; });
}
}
}
for (Walk t232238(get(self, NM(204), SITE(146081))); t232238.next();) { const Value t232239 = listOf(t232238.now()); Value id_96912 = element(t232239, 0.0); Value q2_96913 = element(t232239, 1.0);
{
Value a2_96914 = get(q2_96913, NM(126), SITE(146082));
if (!truthy(({ const Value t232240 = seen2_96906; ({ const Value t232241[] = {id_96912}; invoke(t232240, NM(58), SITE(146083), t232241, uint32_t(1)); }); }))) {
(void)({ const bool t232242 = true; set(q2_96913, NM(1123), Value(t232242), SITE(146084)); t232242; });
}
const Value t232251 = listOf((truthy(({ const Value t232250 = ({ const Value t232249 = get(a2_96914, NM(1078), SITE(146088)); truthy(t232249) ? t232249 : Value(equal(get(a2_96914, NM(57), SITE(146089)), TX(959))); }); truthy(t232250) ? t232250 : Value(less(get(a2_96914, NM(664), SITE(146090)), Value(0.4), 1)); })) ? ({ const Value t232243 = self; ({ const Value t232244[] = {q2_96913}; invoke(t232243, NM(15), SITE(146085), t232244, uint32_t(1)); }); }) : ({ const Value t232245 = self; ({ const Value t232246[] = {q2_96913, ({ const Value t232247 = self; ({ const Value t232248[] = {q2_96913}; invoke(t232247, NM(15), SITE(146086), t232248, uint32_t(1)); }); }), st4_96895, s2_96896}; invoke(t232245, NM(2831), SITE(146087), t232246, uint32_t(4)); }); }))); Value gx_96915 = element(t232251, 0.0); Value go__96916 = element(t232251, 1.0); double dx_96917 = (num(gx_96915) - num(get(q2_96913, NM(7), SITE(146091)))); double dz_96918 = (num(go__96916) - num(get(q2_96913, NM(143), SITE(146092)))); Value d_96919 = ({ const Value t232252[] = {Value(dx_96917), Value(dz_96918)}; call(G.hypot6_4441, undefined, t232252, uint32_t(2)); }); double pace5_96920 = (truthy(({ const Value t232255 = get(a2_96914, NM(1078), SITE(146094)); truthy(t232255) ? t232255 : ({ const Value t232254 = get(a2_96914, NM(664), SITE(146095)); !truthy(t232254) ? t232254 : get(a2_96914, NM(1087), SITE(146096)); }); })) ? 1000.0 : ({ double t232253 = (truthy(get(a2_96914, NM(362), SITE(146093))) ? 3.8 : 1.5); (t232253 * (less(d_96919, Value(7.0), 1) ? 1.7 : (less(d_96919, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_96921 = (truthy(({ const Value t232259 = ({ const Value t232258 = get(a2_96914, NM(1078), SITE(146098)); truthy(t232258) ? t232258 : Value(equal(get(a2_96914, NM(57), SITE(146099)), TX(959))); }); truthy(t232259) ? t232259 : Value(less(get(a2_96914, NM(664), SITE(146100)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t232256 = self; ({ const Value t232257[] = {q2_96913, st4_96895, s2_96896, Value((less(d_96919, Value(0.0001), 1) ? (dx_96917 / num(d_96919)) : 0.0)), Value((less(d_96919, Value(0.0001), 1) ? (dz_96918 / num(d_96919)) : 0.0))}; invoke(t232256, NM(136), SITE(146097), t232257, uint32_t(5)); }); })); Value go4_96922 = (less(ours3_96921, Value(0.0), 0) ? Value(0.0) : ({ const Value t232260[] = {d_96919, Value((pace5_96920 * num(dt_96900)))}; call(G.min11_4442, undefined, t232260, uint32_t(2)); }));
if (less(ours3_96921, Value(0.0), 1)) {
(void)({ const Value t232261 = q2_96913; const Value t232263 = get(t232261, NM(143), SITE(146101)); const Value t232264 = add(t232263, Value((((({ Value t232265 = get(q2_96913, NM(143), SITE(146102)); less(t232265, get(self, NM(549), SITE(146103)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_96900)))); set(t232261, NM(143), t232264, SITE(146104)); t232264; });
} else {
if (less(d_96919, Value(0.0001), 1)) {
{
(void)({ const Value t232266 = q2_96913; const Value t232268 = get(t232266, NM(7), SITE(146105)); const Value t232269 = add(t232268, Value(((dx_96917 / num(d_96919)) * num(go4_96922)))); set(t232266, NM(7), t232269, SITE(146106)); t232269; });
(void)({ const Value t232270 = q2_96913; const Value t232272 = get(t232270, NM(143), SITE(146107)); const Value t232273 = add(t232272, Value(((dz_96918 / num(d_96919)) * num(go4_96922)))); set(t232270, NM(143), t232273, SITE(146108)); t232273; });
}
}
}
(void)({ const Value t232274 = q2_96913; const Value t232276 = get(t232274, NM(111), SITE(146109)); const Value t232277 = add(t232276, (truthy(get(a2_96914, NM(1078), SITE(146110))) ? Value(0.0) : go4_96922)); set(t232274, NM(111), t232277, SITE(146111)); t232277; });
Value moves_96923 = (less(dt_96900, Value(0.0), 1) ? Value(((num(go4_96922) / num(dt_96900)) > 0.25)) : get(q2_96913, NM(2125), SITE(146112)));
(void)({ const Value t232278 = moves_96923; set(q2_96913, NM(2125), t232278, SITE(146113)); t232278; });
if (truthy(({ const Value t232279 = get(q2_96913, NM(1123), SITE(146114)); !truthy(t232279) ? t232279 : Value(((num(d_96919) - num(go4_96922)) < 0.05)); }))) {
{
(void)({ const Value t232280 = get(self, NM(204), SITE(146115)); ({ const Value t232281[] = {id_96912}; invoke(t232280, NM(528), SITE(146116), t232281, uint32_t(1)); }); });
continue;
}
}
Value X_96924 = ({ Value t232282 = get(at15_96897, NM(78), SITE(146117)); add(t232282, get(q2_96913, NM(7), SITE(146118))); }); Value lay3_96925 = (truthy(({ const Value t232283[] = {get(q2_96913, NM(7), SITE(146121)), Value(1.0)}; call(G.lat_1353, undefined, t232283, uint32_t(2)); })) ? get(q2_96913, NM(143), SITE(146119)) : get(q2_96913, NM(143), SITE(146120))); Value p_96926 = ({ const Value t232284 = T5_96902; ({ const Value t232285[] = {X_96924, Value(object())}; invoke(t232284, NM(54), SITE(146122), t232285, uint32_t(2)); }); }); double c2_96927 = std::cos(num(get(p_96926, NM(126), SITE(146123)))); double n3_96928 = std::sin(num(get(p_96926, NM(126), SITE(146124)))); double ex_96929 = ({ Value t232287 = ({ Value t232286 = get(p_96926, NM(7), SITE(146125)); add(t232286, Value((c2_96927 * num(lay3_96925)))); }); (num(t232287) - num(element(eye4_96903, 0.0))); }); double ez_96930 = ({ Value t232289 = ({ Value t232288 = get(p_96926, NM(139), SITE(146126)); add(t232288, Value((n3_96928 * num(lay3_96925)))); }); (num(t232289) - num(element(eye4_96903, 2.0))); }); Value r_96931 = ({ const Value t232291 = ({ const Value t232290[] = {Value(ex_96929), Value(ez_96930)}; call(G.hypot6_4441, undefined, t232290, uint32_t(2)); }); truthy(t232291) ? t232291 : Value(1.0); });
Value mx_96932 = (truthy(moves_96923) ? Value(dx_96917) : ({ const Value t232292 = get(a2_96914, NM(145), SITE(146127)); truthy(t232292) ? t232292 : Value(1.0); })); double mo_96933 = (truthy(moves_96923) ? dz_96918 : 0.0); double wx_96934 = ((n3_96928 * num(mx_96932)) + (c2_96927 * mo_96933)); double wz_96935 = (((-c2_96927) * num(mx_96932)) + (n3_96928 * mo_96933)); double see3_96936 = (((wx_96934 * (-ez_96930)) + (wz_96935 * ex_96929)) / num(r_96931));
if (({ Value t232295 = ({ const Value t232293[] = {Value(see3_96936)}; call(G.abs11_4440, undefined, t232293, uint32_t(1)); }); less(t232295, Value((0.12 * num(({ const Value t232294[] = {mx_96932, Value(mo_96933)}; call(G.hypot6_4441, undefined, t232294, uint32_t(2)); })))), 1); })) {
(void)({ const Value t232297 = ({ const Value t232296[] = {Value(see3_96936)}; call(G.sign3_4444, undefined, t232296, uint32_t(1)); }); set(q2_96913, NM(145), t232297, SITE(146128)); t232297; });
}
Value walk6_96937 = (!truthy(moves_96923) ? ({ 0.0; undefined; }) : (truthy(get(a2_96914, NM(1087), SITE(146133))) ? get(q2_96913, NM(111), SITE(146129)) : Value(({ double t232301 = ({ double t232299 = ({ Value t232298 = get(q2_96913, NM(111), SITE(146130)); (num(t232298) / (truthy(get(a2_96914, NM(362), SITE(146131))) ? 1.05 : 0.72)); }); (t232299 * num(G.PI9_4445)); }); (t232301 / num(({ const Value t232300 = get(a2_96914, NM(164), SITE(146132)); truthy(t232300) ? t232300 : Value(1.0); }))); })))); Value pose3_96938 = ((less(d_96919, Value(0.6), 1) && !truthy(get(a2_96914, NM(1087), SITE(146135)))) ? TX(70) : get(a2_96914, NM(144), SITE(146134)));
Value B13_96939 = ({ const Value t232303 = get(a2_96914, NM(1087), SITE(146136)); !truthy(t232303) ? t232303 : ({ Value t232302 = G.BEASTS_1298; element(t232302, get(a2_96914, NM(1087), SITE(146137))); }); }); Value k_96940 = ({ const Value t232304 = get(a2_96914, NM(164), SITE(146138)); truthy(t232304) ? t232304 : Value(1.0); }); Value air_96941 = (truthy(({ const Value t232305 = B13_96939; !truthy(t232305) ? t232305 : get(a2_96914, NM(664), SITE(146140)); })) ? get(a2_96914, NM(664), SITE(146139)) : Value(0.0)); double span7_96942 = (less(get(a2_96914, NM(662), SITE(146143)), Value(0.02), 1) ? (num(({ const Value t232310 = ({ Value t232307; t232307 = ({ const Value t232309 = ({ Value t232308 = G.FOWL_1263; element(t232308, get(a2_96914, NM(1087), SITE(146141))); }); if (t232309.none()) goto L232306; get(t232309, NM(189), SITE(146142)); }); L232306: t232307; }); truthy(t232310) ? t232310 : Value(0.0); })) * num(k_96940)) : 0.0); Value up6_96943 = (truthy(span7_96942) ? Value((((num(get(B13_96939, NM(455), SITE(146144))) * num(k_96940)) + (span7_96942 * 0.55)) + 0.1)) : (truthy(get(a2_96914, NM(1078), SITE(146149))) ? ({ const Value t232311[] = {Value(2.4), Value((num(({ const Value t232312 = get(a2_96914, NM(326), SITE(146145)); truthy(t232312) ? t232312 : Value(0.0); })) * 0.8))}; call(G.max11_4443, undefined, t232311, uint32_t(2)); }) : (truthy(B13_96939) ? Value(((num(({ const Value t232313[] = {({ const Value t232314 = get(B13_96939, NM(580), SITE(146146)); truthy(t232314) ? t232314 : Value(0.0); }), Value((num(get(B13_96939, NM(455), SITE(146147))) * 1.35))}; call(G.max11_4443, undefined, t232313, uint32_t(2)); })) * num(k_96940)) + 0.3)) : ({ double t232316 = (2.55 * num(k_96940)); add(Value(t232316), ({ const Value t232315 = get(a2_96914, NM(664), SITE(146148)); truthy(t232315) ? t232315 : Value(0.0); })); })))); Value wide4_96944 = (truthy(span7_96942) ? ({ const Value t232317[] = {Value(((num(get(B13_96939, NM(455), SITE(146150))) * 2.4) * num(k_96940))), Value((span7_96942 * 1.2))}; call(G.max11_4443, undefined, t232317, uint32_t(2)); }) : (truthy(get(a2_96914, NM(1078), SITE(146156))) ? ({ const Value t232318[] = {Value(3.0), Value((num(({ const Value t232319 = get(a2_96914, NM(326), SITE(146151)); truthy(t232319) ? t232319 : Value(0.0); })) * 1.2))}; call(G.max11_4443, undefined, t232318, uint32_t(2)); }) : Value((truthy(B13_96939) ? ((num(({ const Value t232320[] = {({ const Value t232321 = get(B13_96939, NM(326), SITE(146152)); truthy(t232321) ? t232321 : Value(0.0); }), get(B13_96939, NM(455), SITE(146153)), Value(0.5)}; call(G.max11_4443, undefined, t232320, uint32_t(3)); })) * 2.4) * num(k_96940)) : (truthy(({ const bool t232322 = equal(get(a2_96914, NM(58), SITE(146154)), TX(82)); t232322 ? Value(t232322) : get(a2_96914, NM(132), SITE(146155)); })) ? 3.0 : 2.3)))));
Value dir_96945 = get(q2_96913, NM(145), SITE(146157));
(void)({ const Value t232323 = out10_96898; ({ const Value t232324[] = {made(SHAPE(2206), {add(TX(2920), id_96912), X_96924, lay3_96925, ({ Value t232325 = get(at15_96897, NM(78), SITE(146158)); add(t232325, get(a2_96914, NM(7), SITE(146159))); }), get(a2_96914, NM(139), SITE(146160)), wide4_96944, up6_96943, Value((truthy(span7_96942) ? (0.25 + (span7_96942 * 0.3)) : 0.25)), ({ Value t232331 = ({ const Value t232326 = w_96904; ({ const Value t232327[] = {X_96924}; invoke(t232326, NM(42), SITE(146161), t232327, uint32_t(1)); }); }); add(t232331, ({ const Value t232330 = air_96941; truthy(t232330) ? t232330 : ({ const Value t232328 = self; ({ const Value t232329[] = {get(q2_96913, NM(7), SITE(146162)), lay3_96925}; invoke(t232328, NM(802), SITE(146163), t232329, uint32_t(2)); }); }); })); }), Value(function(w16433, "paint", 0, {life_96901, K_96894, a2_96914, dir_96945, air_96941, walk6_96937, pose3_96938}, 2))})}; invoke(t232323, NM(2), SITE(146164), t232324, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t232332 = get(st4_96895, NM(468), SITE(146165)); !truthy(t232332) ? t232332 : Value(!equal(get(at15_96897, NM(57), SITE(146166)), TX(42))); }))) {
{
Value len2_96946 = ({ const Value t232333 = get(st4_96895, NM(59), SITE(146167)); truthy(t232333) ? t232333 : Value(4.5); }); Value f3_96947 = f1094(K_96894, at15_96897, get(st4_96895, NM(468), SITE(146168)), s2_96896, len2_96946, Value(true));
if (truthy(f3_96947)) {
{
Value off3_96948 = (less(get(self, NM(1799), SITE(146171)), Value(6.0), 1) ? get(self, NM(1799), SITE(146169)) : ({ const Value t232334 = get(st4_96895, NM(706), SITE(146170)); truthy(t232334) ? t232334 : Value(9.0); })); const Value t232336 = listOf(({ const Value t232335[] = {len2_96946}; call(G.capOf_1444, undefined, t232335, uint32_t(1)); })); Value cap4_96949 = element(t232336, 0.0); Value near13_96950 = element(t232336, 1.0);
(void)({ const Value t232337 = out10_96898; ({ const Value t232338[] = {made(SHAPE(2207), {TX(13528), ({ Value t232339 = add(s2_96896, cap4_96949); add(t232339, Value((0.55 * (truthy(near13_96950) ? 0.0 : 1.0)))); }), add(off3_96948, Value(({ Value t232341 = ({ const Value t232340[] = {Value((11.8 - num(off3_96948)))}; call(G.sign3_4444, undefined, t232340, uint32_t(1)); }); (num(t232341) * (1.45 - num(near13_96950))); }))), add(add(s2_96896, cap4_96949), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_96947, 1.0)})}; invoke(t232337, NM(2), SITE(146172), t232338, uint32_t(1)); }); });
}
}
}
}
return out10_96898;
}
// clear 138966
Value w16448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232603 = get(self, NM(561), SITE(146417)); ({ const Value t232604[] = {Value(0.0)}; invoke(t232603, NM(182), SITE(146418), t232604, uint32_t(1)); }); });
(void)({ Value t232607 = get(self, NM(132), SITE(146420)); ({ const double t232606 = ({ const double t232605 = (-1.0); put(get(self, NM(132), SITE(146419)), Value(1.0), Value(t232605)); t232605; }); put(t232607, Value(0.0), Value(t232606)); t232606; }); });
(void)({ Value t232610 = get(self, NM(248), SITE(146422)); ({ const double t232609 = ({ const double t232608 = 0.0; put(get(self, NM(248), SITE(146421)), Value(1.0), Value(t232608)); t232608; }); put(t232610, Value(0.0), Value(t232609)); t232609; }); });
(void)({ const double t232611 = (-1000000000.0); set(self, NM(1311), Value(t232611), SITE(146423)); t232611; });
(void)({ const double t232612 = 0.0; set(self, NM(1888), Value(t232612), SITE(146424)); t232612; });
return undefined;
}
// function 139721
Value w16505(const Call& c) { (void)c;     Value s2_97399 = c[0]; 
return Value((num(s2_97399) - std::floor(num(s2_97399))));
}
// slim3 139748
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value o_97405 = c[0]; 
return Value(less(({ const Value t233600[] = {o_97405}; call(G.halfOf_1136, undefined, t233600, uint32_t(1)); }), Value(0.5), 0));
}
// function 140575
Value w16577(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_97683 = c.fn->held_()[0]; const Value L3_97684 = c.fn->held_()[1];   
return ({ const Value t234908 = get(self, NM(1121), SITE(148458)); ({ const Value t234909[] = {self, K_97683, L3_97684}; invoke(t234908, NM(1122), SITE(148459), t234909, uint32_t(3)); }); });
}
// function 140885
Value w16612(const Call& c) { (void)c;   const Value l_97908 = c.fn->held_()[0]; const Value S37_97910 = c.fn->held_()[1]; const Value T5_97900 = c.fn->held_()[2]; const Value q2_97903 = c.fn->held_()[3];   
double d_97913 = Jmax(0.0, Jmin(100.0, ({ double t235327 = ({ Value t235325 = element(get(l_97908, NM(1727), SITE(148872)), 0.0); (num(t235325) * std::sin(num(get(S37_97910, NM(126), SITE(148873))))); }); (t235327 - ({ Value t235326 = element(get(l_97908, NM(1727), SITE(148874)), 2.0); (num(t235326) * std::cos(num(get(S37_97910, NM(126), SITE(148875))))); })); }))); Value e_97914 = ({ const Value t235328 = T5_97900; ({ const Value t235329[] = {add(get(q2_97903, NM(78), SITE(148876)), Value(d_97913)), Value(object())}; invoke(t235328, NM(54), SITE(148877), t235329, uint32_t(2)); }); }); double n3_97915 = (({ Value t235334 = get(({ const Value t235330 = T5_97900; ({ const Value t235331[] = {add(add(get(q2_97903, NM(78), SITE(148878)), Value(d_97913)), Value(6.0)), Value(object())}; invoke(t235330, NM(54), SITE(148879), t235331, uint32_t(2)); }); }), NM(8), SITE(148880)); (num(t235334) - num(get(({ const Value t235332 = T5_97900; ({ const Value t235333[] = {Value((num(add(get(q2_97903, NM(78), SITE(148881)), Value(d_97913))) - 6.0)), Value(object())}; invoke(t235332, NM(54), SITE(148882), t235333, uint32_t(2)); }); }), NM(8), SITE(148883)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_97914, NM(126), SITE(148884)))) * n3_97915)), Value(((-std::cos(num(get(e_97914, NM(126), SITE(148885))))) * n3_97915))});
}
// base10 141361
Value w16677(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_98362 = c.fn->held_()[0];  Value u_98375 = c[0]; 
return Value((num(({ const Value t236190 = self; ({ const Value t236191[] = {Value(Jmax(num(uf_98362), num(u_98375)))}; invoke(t236190, NM(13), SITE(149421), t236191, uint32_t(1)); }); })) - 0.7));
}
// door 142368
Value w16752(const Call& c) { (void)c;     Value D10_98648 = c[0]; 
(void)({ const Value t237496 = D10_98648; ({ const Value t237497[] = {({ const Value t237498 = D10_98648; ({ const Value t237499[] = {Value(0.0), Value(60.0)}; invoke(t237498, NM(1205), SITE(150075), t237499, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t237496, NM(266), SITE(150076), t237497, uint32_t(2)); }); });
Value I2_98649 = TX(13672);
(void)({ const Value t237500 = D10_98648; ({ const Value t237501[] = {I2_98649, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t237500, NM(202), SITE(150077), t237501, uint32_t(2)); }); });
(void)({ const Value t237502 = D10_98648; ({ const Value t237503[] = {I2_98649, listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.7), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t237502, NM(266), SITE(150078), t237503, uint32_t(2)); }); });
(void)({ const Value t237504 = D10_98648; ({ const Value t237505[] = {I2_98649, Value(0.5), TX(242), Value(0.8)}; invoke(t237504, NM(48), SITE(150079), t237505, uint32_t(4)); }); });
(void)({ const Value t237506 = D10_98648; ({ const Value t237507[] = {TX(13742), Value(0.5), TX(242), Value(0.7)}; invoke(t237506, NM(204), SITE(150080), t237507, uint32_t(4)); }); });
(void)({ const Value t237508 = D10_98648; ({ const Value t237509[] = {TX(13743), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t237508, NM(204), SITE(150081), t237509, uint32_t(4)); }); });
(void)({ const Value t237510 = D10_98648; ({ const Value t237511[] = {({ const Value t237512 = D10_98648; ({ const Value t237513[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t237512, NM(113), SITE(150082), t237513, uint32_t(5)); }); }), TX(242)}; invoke(t237510, NM(202), SITE(150083), t237511, uint32_t(2)); }); });
(void)({ const Value t237514 = D10_98648; ({ const Value t237515[] = {TX(13744), Value(1.4), TX(2602), Value(1.0), Value(2.0)}; invoke(t237514, NM(204), SITE(150084), t237515, uint32_t(5)); }); });
(void)({ const Value t237516 = D10_98648; ({ const Value t237517[] = {TX(13745), Value(1.2), TX(242), Value(1.0), Value(3.0)}; invoke(t237516, NM(204), SITE(150085), t237517, uint32_t(5)); }); });
return undefined;
}
// crank4 142474
Value w16757(const Call& c) { (void)c;     Value D10_98659 = c[0]; Value b_98660 = c[1]; Value h4_98661 = c[2]; Value x_98662 = c[3]; Value y_98663 = c[4]; Value t237612 = c[5]; if (t237612.undef()) t237612 = TX(2619); Value col_98664 = t237612; Value t237613 = c[6]; if (t237613.undef()) t237613 = TX(242); Value tip2_98665 = t237613; 
(void)({ const Value t237614 = D10_98659; ({ const Value t237615[] = {({ const Value t237616 = D10_98659; ({ const Value t237617[] = {b_98660, h4_98661, Value(2.4)}; invoke(t237616, NM(15), SITE(150130), t237617, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t237614, NM(202), SITE(150131), t237615, uint32_t(4)); }); });
(void)({ const Value t237618 = D10_98659; ({ const Value t237619[] = {({ const Value t237620 = D10_98659; ({ const Value t237621[] = {b_98660, h4_98661, Value(2.4)}; invoke(t237620, NM(15), SITE(150132), t237621, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t237618, NM(48), SITE(150133), t237619, uint32_t(5)); }); });
(void)({ const Value t237622 = D10_98659; ({ const Value t237623[] = {listed({listed({b_98660, h4_98661}), listed({add(b_98660, x_98662), add(h4_98661, y_98663)})}), Value(1.7), col_98664, Value(1.0), Value(3.0)}; invoke(t237622, NM(204), SITE(150134), t237623, uint32_t(5)); }); });
(void)({ const Value t237624 = D10_98659; ({ const Value t237625[] = {listed({listed({Value((num(b_98660) - 0.3)), h4_98661}), listed({Value((num(add(b_98660, x_98662)) - 0.3)), add(h4_98661, y_98663)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t237624, NM(204), SITE(150135), t237625, uint32_t(5)); }); });
(void)({ const Value t237626 = D10_98659; ({ const Value t237627[] = {({ const Value t237628 = D10_98659; ({ const Value t237629[] = {add(b_98660, x_98662), add(h4_98661, y_98663), Value(2.0)}; invoke(t237628, NM(15), SITE(150136), t237629, uint32_t(3)); }); }), tip2_98665, Value(1.0), Value(6.0)}; invoke(t237626, NM(202), SITE(150137), t237627, uint32_t(4)); }); });
(void)({ const Value t237630 = D10_98659; ({ const Value t237631[] = {({ const Value t237632 = D10_98659; ({ const Value t237633[] = {add(b_98660, x_98662), add(h4_98661, y_98663), Value(2.0)}; invoke(t237632, NM(15), SITE(150138), t237633, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t237630, NM(48), SITE(150139), t237631, uint32_t(5)); }); });
return undefined;
}
// function 145094
Value w16961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99560 = c[0]; 
(void)({ const double t240309 = (270.0 * G.D6_4643); set(s2_99560, NM(801), Value(t240309), SITE(152145)); t240309; });
return undefined;
}
// sparks 147035
Value w17085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100623 = c[0]; Value q2_100624 = c[1]; 
Value f3_100625 = get(self, NM(539), SITE(154865));
if (!truthy(({ Value t243421; t243421 = ({ const Value t243422 = f3_100625; if (t243422.none()) goto L243420; get(t243422, NM(1130), SITE(154866)); }); L243420: t243421; }))) {
return undefined;
}
Value l_100626 = get(A3_100623, NM(3418), SITE(154867)); Value e_100627 = get(A3_100623, NM(954), SITE(154868));
double n3_100628 = 0.0; double mx_100629 = 0.0; double my_100630 = 0.0; double mz_100631 = 0.0;
for (Walk t243423((truthy(({ const Value t243424 = get(self, NM(1652), SITE(154873)); !truthy(t243424) ? t243424 : Value(!truthy(get(self, NM(125), SITE(154874)))); })) ? listed({get(f3_100625, NM(1130), SITE(154869)), get(get(self, NM(1652), SITE(154870)), NM(1130), SITE(154871))}) : listed({get(f3_100625, NM(1130), SITE(154872))}))); t243423.next();) { Value K_100632 = t243423.now();
{ double i_100633 = 0.0;
for (; ({ double t243426 = i_100633; less(Value(t243426), lengthOf(K_100632, SITE(154875)), 0); }); (void)(i_100633 = (i_100633 + 6.0))) {
{
if (!less(element(K_100632, (i_100633 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_100634 = ({ Value t243427 = element(K_100632, (i_100633 + 4.0)); (num(t243427) / num(element(K_100632, (i_100633 + 5.0)))); }); double s2_100635 = (i_100633 / 6.0); double age2_100636 = ({ Value t243428 = element(K_100632, (i_100633 + 5.0)); (num(t243428) - num(element(K_100632, (i_100633 + 4.0)))); }); double sv_100637 = ((num(({ const Value t243429[] = {Value((s2_100635 + 3.0))}; call(G.rand_4726, undefined, t243429, uint32_t(1)); })) - 0.5) * 5.0); Value z_100638 = ({ double t243434 = ((equal(get(self, NM(57), SITE(154885)), TX(2706)) ? (({ double t243431 = (num(({ const Value t243430[] = {Value(s2_100635)}; call(G.rand_4726, undefined, t243430, uint32_t(1)); })) - 0.5); (t243431 * num(get(get(self, NM(160), SITE(154876)), NM(4), SITE(154877)))); }) * 0.8) : (equal(get(self, NM(57), SITE(154884)), TX(6987)) ? (num(get(get(self, NM(160), SITE(154878)), NM(4), SITE(154879))) * 0.42) : (truthy(get(self, NM(1363), SITE(154883))) ? ({ Value t243432 = element(get(self, NM(1363), SITE(154880)), 1.0); (num(t243432) - num(get(get(self, NM(254), SITE(154881)), NM(115), SITE(154882)))); }) : ((num(({ const Value t243433[] = {Value(s2_100635)}; call(G.rand_4726, undefined, t243433, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_100637 * age2_100636) * 0.6)); add(Value(t243434), get(get(self, NM(254), SITE(154886)), NM(115), SITE(154887))); }); Value p_100639 = ({ const Value t243435 = self; ({ const Value t243436[] = {A3_100623, q2_100624, element(K_100632, i_100633), z_100638, Value(Jmax(0.02, num(element(K_100632, (i_100633 + 1.0)))))}; invoke(t243435, NM(54), SITE(154888), t243436, uint32_t(5)); }); }); Value at15_100640 = get(({ const Value t243437 = get(A3_100623, NM(1471), SITE(154889)); ({ const Value t243438[] = {({ Value t243439 = get(q2_100624, NM(54), SITE(154890)); add(t243439, element(K_100632, i_100633)); }), Value(object())}; invoke(t243437, NM(54), SITE(154891), t243438, uint32_t(2)); }); }), NM(126), SITE(154892)); double x_100641 = ({ Value t243440 = element(p_100639, 0.0); (num(t243440) - num(element(e_100627, 0.0))); }); double y_100642 = ({ Value t243441 = element(p_100639, 1.0); (num(t243441) - num(element(e_100627, 1.0))); }); double w_100643 = ({ Value t243442 = element(p_100639, 2.0); (num(t243442) - num(element(e_100627, 2.0))); }); double deep4_100644 = ({ double t243443 = (x_100641 * num(element(get(A3_100623, NM(1733), SITE(154893)), 0.0))); (t243443 + (w_100643 * num(element(get(A3_100623, NM(1733), SITE(154894)), 2.0)))); });
(void)(n3_100628 = (n3_100628 + h4_100634));
(void)(mx_100629 = ({ double t243444 = mx_100629; (t243444 + (num(element(p_100639, 0.0)) * h4_100634)); }));
(void)(my_100630 = ({ double t243445 = my_100630; (t243445 + (num(z_100638) * h4_100634)); }));
(void)(mz_100631 = ({ double t243446 = mz_100631; (t243446 + (num(element(p_100639, 2.0)) * h4_100634)); }));
if (((deep4_100644 < 0.45) || ({ Value t243447 = add(get(A3_100623, NM(3422), SITE(154895)), Value(54.0)); less(t243447, lengthOf(l_100626, SITE(154896)), 1); }))) {
continue;
}
double len2_100645 = (0.014 + (0.01 * num(({ const Value t243448[] = {Value((s2_100635 + 9.0))}; call(G.rand_4726, undefined, t243448, uint32_t(1)); })))); double v_100646 = ({ Value t243451 = element(K_100632, (i_100633 + 2.0)); (num(t243451) - (num(({ const Value t243450 = ({ const Value t243449 = get(f3_100625, NM(188), SITE(154897)); truthy(t243449) ? t243449 : get(self, NM(1045), SITE(154898)); }); truthy(t243450) ? t243450 : Value(0.0); })) * 0.7)); }); Value d_100647 = listed({Value(((-((std::sin(num(at15_100640)) * v_100646) + (std::cos(num(at15_100640)) * sv_100637))) * len2_100645)), Value(((-num(element(K_100632, (i_100633 + 3.0)))) * len2_100645)), Value((((std::cos(num(at15_100640)) * v_100646) - (std::sin(num(at15_100640)) * sv_100637)) * len2_100645))}); Value c2_100648 = ((h4_100634 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_100634 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_100634 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_100649 = listed({Value((x_100641 + (num(element(d_100647, 0.0)) / 2.0))), Value((y_100642 + (num(element(d_100647, 1.0)) / 2.0))), Value((w_100643 + (num(element(d_100647, 2.0)) / 2.0)))});
Value X_100650 = listed({Value(({ double t243454 = ({ Value t243452 = element(d_100647, 1.0); (num(t243452) * num(element(m3_100649, 2.0))); }); (t243454 - ({ Value t243453 = element(d_100647, 2.0); (num(t243453) * num(element(m3_100649, 1.0))); })); })), Value(({ double t243457 = ({ Value t243455 = element(d_100647, 2.0); (num(t243455) * num(element(m3_100649, 0.0))); }); (t243457 - ({ Value t243456 = element(d_100647, 0.0); (num(t243456) * num(element(m3_100649, 2.0))); })); })), Value(({ double t243460 = ({ Value t243458 = element(d_100647, 0.0); (num(t243458) * num(element(m3_100649, 1.0))); }); (t243460 - ({ Value t243459 = element(d_100647, 1.0); (num(t243459) * num(element(m3_100649, 0.0))); })); }))});
double r_100651 = ((0.007 + (deep4_100644 * 0.0016)) / Jmax(0.000001, num(({ const Value t243461 = global(NM(14), SITE(154899)); ({ Arr* t243462 = array(1); spread(t243462, X_100650); const Value t243462r = invoke(t243461, NM(1789), SITE(154900), t243462->a, uint32_t(t243462->n)); keep(t243462); t243462r; }); }))));
(void)(X_100650 = ({ const Value t243463 = X_100650; ({ const Value t243464[] = {Value(function(w17086, "", 1, {Value(r_100651)}, 2))}; invoke(t243463, NM(16), SITE(154901), t243464, uint32_t(1)); }); }));
Value j_100652 = get(A3_100623, NM(3422), SITE(154902));
for (Walk t243465(G.CORN3_4729); t243465.next();) { const Value t243466 = listOf(t243465.now()); Value u_100654 = element(t243466, 0.0); Value t_100655 = element(t243466, 1.0);
{
double b_100656 = (less(t_100655, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243470 = ({ const double t243468 = num(j_100652); j_100652 = Value((t243468 + 1.0)); t243468; }); ({ const double t243469 = ({ double t243467 = (x_100641 + ((num(element(X_100650, 0.0)) * num(u_100654)) * 2.4)); (t243467 + (num(element(d_100647, 0.0)) * b_100656)); }); put(l_100626, Value(t243470), Value(t243469)); t243469; }); });
(void)({ double t243474 = ({ const double t243472 = num(j_100652); j_100652 = Value((t243472 + 1.0)); t243472; }); ({ const double t243473 = ({ double t243471 = (y_100642 + ((num(element(X_100650, 1.0)) * num(u_100654)) * 2.4)); (t243471 + (num(element(d_100647, 1.0)) * b_100656)); }); put(l_100626, Value(t243474), Value(t243473)); t243473; }); });
(void)({ double t243478 = ({ const double t243476 = num(j_100652); j_100652 = Value((t243476 + 1.0)); t243476; }); ({ const double t243477 = ({ double t243475 = (w_100643 + ((num(element(X_100650, 2.0)) * num(u_100654)) * 2.4)); (t243475 + (num(element(d_100647, 2.0)) * b_100656)); }); put(l_100626, Value(t243478), Value(t243477)); t243477; }); });
(void)({ const Value t243480 = u_100654; put(l_100626, Value(({ const double t243479 = num(j_100652); j_100652 = Value((t243479 + 1.0)); t243479; })), t243480); t243480; });
(void)({ const double t243482 = 0.0; put(l_100626, Value(({ const double t243481 = num(j_100652); j_100652 = Value((t243481 + 1.0)); t243481; })), Value(t243482)); t243482; });
(void)({ double t243485 = ({ const double t243483 = num(j_100652); j_100652 = Value((t243483 + 1.0)); t243483; }); ({ const Value t243484 = element(c2_100648, 0.0); put(l_100626, Value(t243485), t243484); t243484; }); });
(void)({ double t243488 = ({ const double t243486 = num(j_100652); j_100652 = Value((t243486 + 1.0)); t243486; }); ({ const Value t243487 = element(c2_100648, 1.0); put(l_100626, Value(t243488), t243487); t243487; }); });
(void)({ double t243491 = ({ const double t243489 = num(j_100652); j_100652 = Value((t243489 + 1.0)); t243489; }); ({ const Value t243490 = element(c2_100648, 2.0); put(l_100626, Value(t243491), t243490); t243490; }); });
(void)({ const double t243493 = (truthy(b_100656) ? 0.0 : 1.0); put(l_100626, Value(({ const double t243492 = num(j_100652); j_100652 = Value((t243492 + 1.0)); t243492; })), Value(t243493)); t243493; });
}
}
(void)({ const Value t243494 = j_100652; set(A3_100623, NM(3422), t243494, SITE(154903)); t243494; });
}
} }
}
if ((n3_100628 > 0.5)) {
(void)({ const Value t243495 = A3_100623; ({ const Value t243496[] = {listed({Value(({ double t243497 = mx_100629; (t243497 / n3_100628); })), add(get(({ const Value t243498 = get(A3_100623, NM(1471), SITE(154904)); ({ const Value t243499[] = {get(q2_100624, NM(54), SITE(154905)), Value(object())}; invoke(t243498, NM(54), SITE(154906), t243499, uint32_t(2)); }); }), NM(8), SITE(154907)), Value(0.05)), Value(({ double t243500 = mz_100631; (t243500 / n3_100628); }))}), Value(Jmin(3.2, (0.6 + (n3_100628 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_100628 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t243495, NM(975), SITE(154908), t243496, uint32_t(5)); }); });
}
(void)({ my_100630; undefined; });
if (less(get(self, NM(1241), SITE(154909)), Value(0.03), 1)) {
{
Value p_100657 = ({ const Value t243501 = self; ({ const Value t243502[] = {A3_100623, q2_100624, ({ const Value t243503 = self; invoke(t243503, NM(1917), SITE(154910), nullptr, uint32_t(0)); }), get(get(self, NM(254), SITE(154911)), NM(115), SITE(154912)), Value(0.05)}; invoke(t243501, NM(54), SITE(154913), t243502, uint32_t(5)); }); });
(void)({ const Value t243504 = A3_100623; ({ const Value t243505[] = {p_100657, Value((2.4 + (3.0 * num(get(self, NM(1241), SITE(154914)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t243506[] = {Value((num(get(self, NM(1241), SITE(154915))) * 3.0))}; call(G.clamp20_4720, undefined, t243506, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t243504, NM(975), SITE(154916), t243505, uint32_t(5)); }); });
(void)({ const Value t243507 = A3_100623; ({ const Value t243508[] = {listed({element(p_100657, 0.0), add(element(p_100657, 1.0), Value(1.0)), element(p_100657, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1241), SITE(154917)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t243514 = (0.34 * num(({ const Value t243509[] = {Value((num(get(self, NM(1241), SITE(154918))) * 3.0))}; call(G.clamp20_4720, undefined, t243509, uint32_t(1)); }))); (t243514 * (0.25 + (0.75 * num(({ const Value t243510[] = {Value(((({ double t243513 = ({ Value t243511 = element(p_100657, 0.0); (num(t243511) - num(element(e_100627, 0.0))); }); Jhypot(t243513, ({ Value t243512 = element(p_100657, 2.0); (num(t243512) - num(element(e_100627, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_4720, undefined, t243510, uint32_t(1)); }))))); }))}; invoke(t243507, NM(975), SITE(154919), t243508, uint32_t(4)); }); });
}
}
return undefined;
}
// function 147150
Value w17094(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100740 = c.fn->held_()[0]; const double turn6_100745 = num(c.fn->held_()[1]); const double W9_100742 = num(c.fn->held_()[2]); const double H6_100743 = num(c.fn->held_()[3]); const double m3_100741 = num(c.fn->held_()[4]);  Value c2_100746 = c[0]; 
Value f3_100747 = get(a2_100740, NM(801), SITE(155072)); Value L3_100748 = get(a2_100740, NM(122), SITE(155073)); Value hm_100749 = get(a2_100740, NM(599), SITE(155074));
(void)({ const Value t243686 = add(f3_100747, Value(turn6_100745)); set(a2_100740, NM(801), t243686, SITE(155075)); t243686; });
(void)({ const Value t243687 = get(a2_100740, NM(119), SITE(155076)); set(a2_100740, NM(122), t243687, SITE(155077)); t243687; });
(void)({ const Value t243688 = G.people7_4705; ({ const Value t243689[] = {c2_100746, Value((W9_100742 / 2.0)), Value((H6_100743 - 10.0)), Value(m3_100741), a2_100740}; invoke(t243688, NM(1523), SITE(155078), t243689, uint32_t(5)); }); });
(void)({ const Value t243690 = f3_100747; set(a2_100740, NM(801), t243690, SITE(155079)); t243690; });
(void)({ const Value t243691 = L3_100748; set(a2_100740, NM(122), t243691, SITE(155080)); t243691; });
(void)({ const Value t243692 = hm_100749; set(a2_100740, NM(599), t243692, SITE(155081)); t243692; });
return undefined;
}
// there 147392
Value w17113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1425), SITE(155193))) && less(get(self, NM(164), SITE(155194)), Value(1.0), 3)) && !!truthy(get(self, NM(2094), SITE(155195)))) && !!truthy(get(get(get(self, NM(1425), SITE(155196)), NM(1121), SITE(155197)), NM(994), SITE(155198)))));
}
// function 148116
Value w17180(const Call& c) { (void)c;   const Value air_101148 = c.fn->held_()[0]; const Value x_101141 = c.fn->held_()[1]; const Value FIN_101145 = c.fn->held_()[2]; const Value end_101144 = c.fn->held_()[3]; const double P15_101150 = num(c.fn->held_()[4]); const double W9_101151 = num(c.fn->held_()[5]);  Value y_101162 = c[0]; Value l_101163 = c[1]; 
(void)({ const Value t245200 = (truthy(air_101148) ? TX(13942) : TX(666)); set(x_101141, NM(27), t245200, SITE(156671)); t245200; });
(void)({ const Value t245201 = x_101141; ({ const Value t245202[] = {Value(f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151)), y_101162, Value(({ double t245203 = f17178(FIN_101145, P15_101150, FIN_101145, end_101144, W9_101151); (t245203 - f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151)); })), Value(1.0)}; invoke(t245201, NM(46), SITE(156672), t245202, uint32_t(4)); }); });
{ double p_101164 = f17178(FIN_101145, P15_101150, FIN_101145, end_101144, W9_101151);
for (; ({ double t245205 = p_101164; (t245205 < f17178(end_101144, P15_101150, FIN_101145, end_101144, W9_101151)); }); (void)(p_101164 = (p_101164 + 7.0))) {
(void)({ const Value t245206 = x_101141; ({ const Value t245207[] = {Value(p_101164), y_101162, Value(3.0), Value(1.0)}; invoke(t245206, NM(46), SITE(156673), t245207, uint32_t(4)); }); });
} }
return undefined;
}
// at15 148590
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245560 = get(self, NM(113), SITE(157013)); ({ const Value t245561[] = {TX(13974)}; invoke(t245560, NM(2437), SITE(157014), t245561, uint32_t(1)); }); });
}
// expect 149125
Value w17302(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101473 = c[0]; 
return ({ const bool t246081 = ({ Value t246079 = get(c2_101473, NM(2713), SITE(157547)); less(t246079, Value(G.RUN5_4808), 0); }); !t246081 ? Value(t246081) : Value(({ Value t246080 = get(get(get(c2_101473, NM(577), SITE(157548)), NM(2409), SITE(157549)), NM(1074), SITE(157550)); double(i32(num(t246080)) | i32(num(get(get(c2_101473, NM(577), SITE(157551)), NM(2148), SITE(157552))))); })); });
}
// function 150163
Value w17414(const Call& c) { (void)c;     Value e_101812 = c[0]; 
return Value(({ double t247624 = ({ double t247623 = ({ Value t247620 = ({ const Value t247616 = e_101812; ({ const Value t247617[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t247616, NM(54), SITE(159017), t247617, uint32_t(4)); }); }); (num(t247620) * ({ double t247619 = ({ double t247618 = (num(get(e_101812, NM(3773), SITE(159018))) * 1.5); (t247618 + (num(get(e_101812, NM(3774), SITE(159019))) * 2.0)); }); (t247619 + (0.22 * num(get(e_101812, NM(293), SITE(159020))))); })); }); (t247623 * (0.25 + (0.75 * num(({ const Value t247621 = e_101812; ({ const Value t247622[] = {Value(248.0), Value(180.0)}; invoke(t247621, NM(422), SITE(159021), t247622, uint32_t(2)); }); }))))); }); (t247624 * double(less(get(e_101812, NM(203), SITE(159022)), Value(1900.0), 0))); }));
}
// function 150273
Value w17518(const Call& c) { (void)c;     Value e_101916 = c[0]; 
return Value(({ Value t248369 = ({ const Value t248365 = e_101916; ({ const Value t248366[] = {TX(8377)}; invoke(t248365, NM(54), SITE(159385), t248366, uint32_t(1)); }); }); (num(t248369) * ({ double t248368 = ({ double t248367 = (num(get(e_101916, NM(3773), SITE(159386))) * 1.6); (t248367 + (0.2 * num(get(e_101916, NM(293), SITE(159387))))); }); (t248368 + (0.4 * num(get(e_101916, NM(3774), SITE(159388))))); })); }));
}
// function 150296
Value w17538(const Call& c) { Globals& G = *now_; (void)c;     Value e_101936 = c[0]; 
return Value((({ Value t248534 = (equal(get(e_101936, NM(79), SITE(159464)), TX(34)) ? ({ const Value t248526 = e_101936; ({ const Value t248527[] = {TX(233), TX(61)}; invoke(t248526, NM(54), SITE(159461), t248527, uint32_t(2)); }); }) : (equal(get(e_101936, NM(79), SITE(159463)), TX(2476)) ? ({ const Value t248531 = ({ const Value t248528 = e_101936; ({ const Value t248529[] = {TX(233)}; invoke(t248528, NM(54), SITE(159462), t248529, uint32_t(1)); }); }); truthy(t248531) ? t248531 : ({ const Value t248530[] = {e_101936, TX(14165)}; call(G.at13_4830, undefined, t248530, uint32_t(2)); }); }) : ({ const Value t248532[] = {e_101936, TX(8164), TX(14171), TX(2114)}; call(G.at13_4830, undefined, t248532, uint32_t(4)); }))); (num(t248534) * num(({ const Value t248533[] = {e_101936, Value(1.8), Value(4.0)}; call(G.airy_4835, undefined, t248533, uint32_t(3)); }))); }) * 0.8));
}
// function 150479
Value w17660(const Call& c) { (void)c;     Value e_102066 = c[0]; 
return Value((({ Value t249267 = ({ Value t249264 = ({ Value t249261 = ({ const Value t249257 = e_102066; ({ const Value t249258[] = {TX(14144), TX(1845)}; invoke(t249257, NM(54), SITE(159794), t249258, uint32_t(2)); }); }); add(t249261, Value((0.5 * num(({ const Value t249259 = e_102066; ({ const Value t249260[] = {TX(222), TX(1912), TX(14145)}; invoke(t249259, NM(54), SITE(159795), t249260, uint32_t(3)); }); }))))); }); add(t249264, Value((equal(get(e_102066, NM(79), SITE(159797)), TX(36)) ? (0.12 * num(({ const Value t249262 = e_102066; ({ const Value t249263[] = {TX(1934)}; invoke(t249262, NM(54), SITE(159796), t249263, uint32_t(1)); }); }))) : 0.0))); }); (num(t249267) * num(({ const Value t249265 = e_102066; ({ const Value t249266[] = {Value((-1.0)), Value(4.0)}; invoke(t249265, NM(405), SITE(159798), t249266, uint32_t(2)); }); }))); }) * 0.8));
}
// takes_ 151018
Value w17839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102403 = c[0]; 
return ({ const Value t250914 = get(self, NM(143), SITE(161020)); ({ const Value t250915[] = {k_102403}; invoke(t250914, NM(2890), SITE(161021), t250915, uint32_t(1)); }); });
}
// function 152971
Value w18103(const Call& c) { (void)c;     Value a2_103349 = c[0]; Value b_103350 = c[1]; 
return add(a2_103349, b_103350);
}
// stand 153603
Value w18149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103592 = c[0]; Value c2_103593 = c[1]; Value B13_103594 = c[2]; Value k_103595 = c[3]; Value box10_103596 = c[4]; Value foot8_103597 = c[5]; 
(void)({ const Value t254852[] = {c2_103593, B13_103594, Value((0.6 * num(k_103595)))}; call(foot8_103597, undefined, t254852, uint32_t(3)); });
(void)({ const Value t254853 = G.DARK13_4912; set(x_103592, NM(179), t254853, SITE(164595)); t254853; });
(void)({ const double t254854 = Jmax(1.5, (0.06 * num(k_103595))); set(x_103592, NM(183), Value(t254854), SITE(164596)); t254854; });
(void)({ const Value t254855 = x_103592; invoke(t254855, NM(180), SITE(164597), nullptr, uint32_t(0)); });
(void)({ const Value t254856 = x_103592; ({ const Value t254857[] = {Value((num(c2_103593) - (0.5 * num(k_103595)))), Value((num(B13_103594) - (0.05 * num(k_103595))))}; invoke(t254856, NM(187), SITE(164598), t254857, uint32_t(2)); }); });
(void)({ const Value t254858 = x_103592; ({ const Value t254859[] = {add(c2_103593, Value((0.5 * num(k_103595)))), Value((num(B13_103594) - (0.05 * num(k_103595))))}; invoke(t254858, NM(186), SITE(164599), t254859, uint32_t(2)); }); });
(void)({ const Value t254860 = x_103592; ({ const Value t254861[] = {add(c2_103593, Value((0.4 * num(k_103595)))), Value((num(B13_103594) - (0.05 * num(k_103595))))}; invoke(t254860, NM(187), SITE(164600), t254861, uint32_t(2)); }); });
(void)({ const Value t254862 = x_103592; ({ const Value t254863[] = {add(c2_103593, Value((0.4 * num(k_103595)))), Value((num(B13_103594) - (0.85 * num(k_103595))))}; invoke(t254862, NM(186), SITE(164601), t254863, uint32_t(2)); }); });
(void)({ const Value t254864 = x_103592; ({ const Value t254865[] = {add(c2_103593, Value((0.28 * num(k_103595)))), Value((num(B13_103594) - (0.85 * num(k_103595))))}; invoke(t254864, NM(186), SITE(164602), t254865, uint32_t(2)); }); });
(void)({ const Value t254866 = x_103592; invoke(t254866, NM(184), SITE(164603), nullptr, uint32_t(0)); });
(void)({ const Value t254867 = G.INK8_4908; set(x_103592, NM(27), t254867, SITE(164604)); t254867; });
for (Walk t254868(listed({Value((-0.48)), Value(0.48)})); t254868.next();) { Value d_103598 = t254868.now();
{
(void)({ const Value t254869 = x_103592; invoke(t254869, NM(180), SITE(164605), nullptr, uint32_t(0)); });
(void)({ const Value t254870 = x_103592; ({ const Value t254871[] = {add(c2_103593, Value((num(d_103598) * num(k_103595)))), Value((num(B13_103594) - (0.03 * num(k_103595)))), Value((0.05 * num(k_103595))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254870, NM(196), SITE(164606), t254871, uint32_t(5)); }); });
(void)({ const Value t254872 = x_103592; invoke(t254872, NM(182), SITE(164607), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254873[] = {Value((num(c2_103593) - (0.45 * num(k_103595)))), Value((num(B13_103594) - (1.02 * num(k_103595)))), Value((0.74 * num(k_103595))), Value((0.34 * num(k_103595))), TX(3963), G.INK8_4908, Value(0.9), Value(1.0)}; call(box10_103596, undefined, t254873, uint32_t(8)); });
(void)({ const Value t254874[] = {Value((num(c2_103593) - (0.42 * num(k_103595)))), Value((num(B13_103594) - (0.68 * num(k_103595)))), Value((0.66 * num(k_103595))), Value((0.13 * num(k_103595))), TX(3984), G.INK8_4908, Value(0.8), Value(1.5)}; call(box10_103596, undefined, t254874, uint32_t(8)); });
(void)({ const Value t254875[] = {Value((num(c2_103593) - (0.43 * num(k_103595)))), Value((num(B13_103594) - (1.17 * num(k_103595)))), Value((0.7 * num(k_103595))), Value((0.15 * num(k_103595))), TX(1716), G.INK8_4908, Value(0.8), Value(1.5)}; call(box10_103596, undefined, t254875, uint32_t(8)); });
{ double n3_103599 = 0.0;
for (; (n3_103599 < 6.0); (n3_103599 = (n3_103599 + 1.0))) {
{
(void)({ const Value t254877 = TX(1747); set(x_103592, NM(27), t254877, SITE(164608)); t254877; });
(void)({ const Value t254878 = x_103592; ({ const Value t254879[] = {Value(({ double t254880 = (num(c2_103593) - (0.38 * num(k_103595))); (t254880 + ((n3_103599 * 0.115) * num(k_103595))); })), Value((num(B13_103594) - (1.23 * num(k_103595)))), Value((0.035 * num(k_103595))), Value((0.06 * num(k_103595)))}; invoke(t254878, NM(46), SITE(164609), t254879, uint32_t(4)); }); });
}
} }
(void)({ const Value t254881 = TX(1716); set(x_103592, NM(27), t254881, SITE(164610)); t254881; });
(void)({ const Value t254882 = G.INK8_4908; set(x_103592, NM(179), t254882, SITE(164611)); t254882; });
(void)({ const Value t254883 = x_103592; invoke(t254883, NM(180), SITE(164612), nullptr, uint32_t(0)); });
(void)({ const Value t254884 = x_103592; ({ const Value t254885[] = {Value((num(c2_103593) - (0.47 * num(k_103595)))), Value((num(B13_103594) - (0.78 * num(k_103595)))), Value((0.1 * num(k_103595))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254884, NM(196), SITE(164613), t254885, uint32_t(5)); }); });
(void)({ const Value t254886 = x_103592; invoke(t254886, NM(182), SITE(164614), nullptr, uint32_t(0)); });
(void)({ const Value t254887 = x_103592; invoke(t254887, NM(184), SITE(164615), nullptr, uint32_t(0)); });
return undefined;
}
// desk 154048
Value w18175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103786 = c[0]; Value t_103787 = c[1]; 
const Value t255417 = get(self, NM(188), SITE(165028)); needObject(t255417); Value k_103788 = get(t255417, NM(164), SITE(165029)); Value X_103789 = get(t255417, NM(114), SITE(165030)); Value g_103790 = get(get(self, NM(188), SITE(165031)), NM(8), SITE(165032)); Value A3_103791 = ({ Value t255418 = G.ART_971; element(t255418, get(self, NM(141), SITE(165033))); }); bool plane2_103792 = equal(get(get(self, NM(2067), SITE(165034)), NM(57), SITE(165035)), TX(144)); Value l_103793 = ({ Value t255420 = ({ const Value t255419[] = {get(A3_103791, NM(716), SITE(165036))}; call(X_103789, undefined, t255419, uint32_t(1)); }); add(t255420, Value(((plane2_103792 ? 0.7 : 1.62) * num(k_103788)))); }); double B13_103794 = (num(g_103790) - (0.07 * num(k_103788)));
(void)({ Value t255421 = add(l_103793, Value((0.3 * num(k_103788)))); double t255422 = (0.48 * num(k_103788)); double t255423 = Jmax(2.0, (0.07 * num(k_103788))); f1856(x_103786, t255421, Value(B13_103794), Value(t255422), Value(t255423), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t255424 = add(l_103793, Value((0.06 * num(k_103788)))); double t255425 = (B13_103794 - (0.84 * num(k_103788))); double t255426 = (0.5 * num(k_103788)); f18176(t255424, t255425, t255426, (0.84 * num(k_103788)), TX(23), MISSING, x_103786); });
(void)({ Value t255427 = add(l_103793, Value((0.11 * num(k_103788)))); double t255428 = (B13_103794 - (0.66 * num(k_103788))); double t255429 = (0.4 * num(k_103788)); f18176(t255427, t255428, t255429, (0.52 * num(k_103788)), TX(14318), 0.5, x_103786); });
(void)({ double t255430 = (B13_103794 - (0.9 * num(k_103788))); double t255431 = (0.64 * num(k_103788)); f18176(l_103793, t255430, t255431, (0.07 * num(k_103788)), TX(2702), MISSING, x_103786); });
(void)({ Value t255432 = add(l_103793, Value((0.27 * num(k_103788)))); double t255433 = (B13_103794 - (1.02 * num(k_103788))); double t255434 = (0.05 * num(k_103788)); double t255435 = (0.12 * num(k_103788)); f18176(t255432, t255433, t255434, t255435, G.DARK13_4912, 0.0, x_103786); });
(void)({ Value t255436 = add(l_103793, Value((0.06 * num(k_103788)))); double t255437 = (B13_103794 - (1.4 * num(k_103788))); double t255438 = (0.5 * num(k_103788)); f18176(t255436, t255437, t255438, (0.38 * num(k_103788)), TX(14319), 1.1, x_103786); });
(void)({ const Value t255439 = x_103786; invoke(t255439, NM(35), SITE(165037), nullptr, uint32_t(0)); });
(void)({ const Value t255440 = x_103786; invoke(t255440, NM(180), SITE(165038), nullptr, uint32_t(0)); });
(void)({ const Value t255441 = x_103786; ({ const Value t255442[] = {add(l_103793, Value((0.09 * num(k_103788)))), Value((B13_103794 - (1.37 * num(k_103788)))), Value((0.44 * num(k_103788))), Value((0.32 * num(k_103788)))}; invoke(t255441, NM(245), SITE(165039), t255442, uint32_t(4)); }); });
(void)({ const Value t255443 = x_103786; invoke(t255443, NM(317), SITE(165040), nullptr, uint32_t(0)); });
Value n3_103796 = ({ const Value t255444[] = {Value(({ Value t255447 = ({ const Value t255445 = get(t_103787, NM(0), SITE(165041)); truthy(t255445) ? t255445 : Value(0.0); }); (num(t255447) / num(({ const Value t255446 = get(t_103787, NM(1922), SITE(165042)); truthy(t255446) ? t255446 : Value(6000.0); }))); }))}; call(G.clamp23_4905, undefined, t255444, uint32_t(1)); });
(void)({ const Value t255448 = get(G.C_30, NM(1545), SITE(165043)); set(x_103786, NM(179), t255448, SITE(165044)); t255448; });
(void)({ const double t255449 = Jmax(1.0, (0.025 * num(k_103788))); set(x_103786, NM(183), Value(t255449), SITE(165045)); t255449; });
(void)({ const Value t255450 = x_103786; invoke(t255450, NM(180), SITE(165046), nullptr, uint32_t(0)); });
(void)({ const Value t255451 = x_103786; ({ const Value t255452[] = {add(l_103793, Value((0.1 * num(k_103788)))), Value((B13_103794 - (1.09 * num(k_103788))))}; invoke(t255451, NM(187), SITE(165047), t255452, uint32_t(2)); }); });
(void)({ const Value t255453 = x_103786; ({ const Value t255454[] = {add(l_103793, Value(((0.1 + (0.24 * num(n3_103796))) * num(k_103788)))), Value((B13_103794 - ((1.12 + (0.1 * num(n3_103796))) * num(k_103788)))), add(l_103793, Value(((0.1 + (0.42 * num(n3_103796))) * num(k_103788)))), Value((B13_103794 - ((1.09 + (0.24 * num(n3_103796))) * num(k_103788))))}; invoke(t255453, NM(243), SITE(165048), t255454, uint32_t(4)); }); });
(void)({ const Value t255455 = x_103786; invoke(t255455, NM(184), SITE(165049), nullptr, uint32_t(0)); });
(void)({ const Value t255456 = x_103786; invoke(t255456, NM(40), SITE(165050), nullptr, uint32_t(0)); });
(void)({ const Value t255457 = TX(3998); set(x_103786, NM(27), t255457, SITE(165051)); t255457; });
(void)({ const Value t255458 = x_103786; ({ const Value t255459[] = {add(l_103793, Value((0.5 * num(k_103788)))), Value((B13_103794 - (0.955 * num(k_103788)))), Value((0.1 * num(k_103788))), Value((0.055 * num(k_103788)))}; invoke(t255458, NM(46), SITE(165052), t255459, uint32_t(4)); }); });
(void)({ const Value t255460 = TX(14320); set(x_103786, NM(27), t255460, SITE(165053)); t255460; });
(void)({ const Value t255461 = x_103786; invoke(t255461, NM(180), SITE(165054), nullptr, uint32_t(0)); });
(void)({ const Value t255462 = x_103786; ({ const Value t255463[] = {add(l_103793, Value((0.55 * num(k_103788)))), Value((B13_103794 - (0.955 * num(k_103788)))), Value((0.042 * num(k_103788))), Value(M_PI), Value(G.TAU65_4906)}; invoke(t255462, NM(196), SITE(165055), t255463, uint32_t(5)); }); });
(void)({ const Value t255464 = x_103786; invoke(t255464, NM(182), SITE(165056), nullptr, uint32_t(0)); });
(void)({ const Value t255465 = (less(get(t_103787, NM(2391), SITE(165057)), Value(0.0), 1) ? TX(7283) : TX(14321)); set(x_103786, NM(27), t255465, SITE(165058)); t255465; });
(void)({ const Value t255466 = x_103786; invoke(t255466, NM(180), SITE(165059), nullptr, uint32_t(0)); });
(void)({ const Value t255467 = x_103786; ({ const Value t255468[] = {add(l_103793, Value((0.17 * num(k_103788)))), Value((B13_103794 - (0.75 * num(k_103788)))), Value(Jmax(1.0, (0.025 * num(k_103788)))), Value(0.0), Value(G.TAU65_4906)}; invoke(t255467, NM(196), SITE(165060), t255468, uint32_t(5)); }); });
(void)({ const Value t255469 = x_103786; invoke(t255469, NM(182), SITE(165061), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1692), SITE(165062)), NM(2538), SITE(165063)))) {
(void)({ const Value t255470 = self; ({ const Value t255471[] = {x_103786}; invoke(t255470, NM(2057), SITE(165064), t255471, uint32_t(1)); }); });
}
return undefined;
}
// white2 154447
Value f18225(Value q2_103985, Value cover3_103967, Value snow2_103968) { Globals& G = *now_; 
return (less(cover3_103967, Value(0.01), 1) ? ({ const Value t256167[] = {q2_103985, snow2_103968, Value((0.9 * num(cover3_103967)))}; call(G.mixc2_1897, undefined, t256167, uint32_t(3)); }) : q2_103985);
}
// function 155000
Value w18298(const Call& c) { (void)c;   const Value c2_104425 = c.fn->held_()[0]; const Value finish2_104422 = c.fn->held_()[1]; const double m3_104442 = num(c.fn->held_()[2]); const double foot8_104441 = num(c.fn->held_()[3]); const Value box10_104426 = c.fn->held_()[4]; const Value K_104424 = c.fn->held_()[5]; const Value s2_104428 = c.fn->held_()[6]; const Value k_104423 = c.fn->held_()[7];  const Value t257104 = listOf(c[0]); Value a2_104469 = element(t257104, 0.0); Value b_104470 = element(t257104, 1.0); Value i_104471 = c[1]; 
return (truthy(i_104471) ? ({ const Value t257105 = c2_104425; ({ Arr* t257106 = array(1); spread(t257106, f18296(a2_104469, b_104470, finish2_104422, m3_104442, foot8_104441, box10_104426, K_104424, s2_104428, k_104423)); const Value t257106r = invoke(t257105, NM(186), SITE(166486), t257106->a, uint32_t(t257106->n)); keep(t257106); t257106r; }); }) : ({ const Value t257107 = c2_104425; ({ Arr* t257108 = array(1); spread(t257108, f18296(a2_104469, b_104470, finish2_104422, m3_104442, foot8_104441, box10_104426, K_104424, s2_104428, k_104423)); const Value t257108r = invoke(t257107, NM(187), SITE(166487), t257108->a, uint32_t(t257108->n)); keep(t257108); t257108r; }); }));
}
// see 156041
Value w18382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104841 = c[0]; 
(void)({ const bool t258336 = false; set(self, NM(1678), Value(t258336), SITE(167814)); t258336; });
if (truthy(on13_104841)) {
(void)({ const Value t258337 = TX(2); set(self, NM(3630), t258337, SITE(167815)); t258337; });
}
(void)({ const Value t258338 = self; ({ const Value t258339[] = {TX(3685), Value((truthy(on13_104841) ? 1.0 : 0.0))}; invoke(t258338, NM(477), SITE(167816), t258339, uint32_t(2)); }); });
if (!truthy(on13_104841)) {
(void)({ Value t258341; t258341 = ({ const Value t258342 = get(self, NM(1512), SITE(167817)); if (t258342.none()) goto L258340; ({ const Value t258343[] = {Value(0.0)}; invoke(t258342, NM(487), SITE(167818), t258343, uint32_t(1)); }); }); L258340: t258341; });
}
return undefined;
}
// d 156404
Value f18419(Value m4_104987) { Globals& G = *now_; 
return (less(get(G.U_21, NM(164), SITE(168671)), Value(1.0), 0) ? (less(m4_104987, Value(800.0), 1) ? add(({ const Value t259025 = Value((num(m4_104987) / 1609.34)); ({ const Value t259026[] = {Value(1.0)}; invoke(t259025, NM(195), SITE(168669), t259026, uint32_t(1)); }); }), TX(1915)) : add(Value((Jround(((num(m4_104987) * 1.0936) / 10.0)) * 10.0)), TX(14381))) : (less(m4_104987, Value(1000.0), 3) ? add(({ const Value t259027 = Value((num(m4_104987) / 1000.0)); ({ const Value t259028[] = {Value(1.0)}; invoke(t259027, NM(195), SITE(168670), t259028, uint32_t(1)); }); }), TX(1916)) : add(Value((Jround((num(m4_104987) / 10.0)) * 10.0)), TX(1843))));
}
Value w18419(const Call& c) { (void)c;  return Value(f18419(c[0])); }
// layout 157887
Value w18575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_105718 = ({ const Value t260963 = get(self, NM(50), SITE(170656)); truthy(t260963) ? t260963 : TX(2); });
return ({ const Value t260969 = ({ Value t260964 = G.NAMES11_5004; element(t260964, get(self, NM(414), SITE(170657))); }); truthy(t260969) ? t260969 : (truthy(({ const Value t260967 = regex(TX(14560), "i"); ({ const Value t260968[] = {id_105718}; invoke(t260967, NM(231), SITE(170662), t260968, uint32_t(1)); }); })) ? get(G.NAMES11_5004, NM(3973), SITE(170658)) : (truthy(({ const Value t260965 = regex(TX(14559), "i"); ({ const Value t260966[] = {id_105718}; invoke(t260965, NM(231), SITE(170661), t260966, uint32_t(1)); }); })) ? get(G.NAMES11_5004, NM(3974), SITE(170659)) : get(G.NAMES11_5004, NM(3973), SITE(170660)))); });
}
// with 159051
Value w18690(const Call& c) { (void)c;      
return made(SHAPE(2526), {TX(14799)});
}
// log 159140
Value w18717(const Call& c) { (void)c;     Value x_105938 = c[0]; Value k_105939 = c[1]; 
return glue({TX(14941), (equal(k_105939, TX(3029)) ? TX(14942) : (equal(get(get(x_105938, NM(202), SITE(171126)), NM(2060), SITE(171127)), TX(3030)) ? TX(14943) : TX(14944)))});
}
// ask 159365
Value w18790(const Call& c) { (void)c;      
return listed({TX(15197), listed({listed({TX(3036), TX(15198), TX(15199)}), listed({TX(3035), TX(15200), TX(15201)}), listed({TX(2470), TX(15202), TX(15203)}), listed({TX(2855), TX(15204), TX(15205)})})});
}
// then 159366
Value w18791(const Call& c) { (void)c;     Value x_105998 = c[0]; Value k_105999 = c[1]; 
return (equal(k_105999, TX(3036)) ? listed({listed({TX(2957), TX(15206), TX(2455)})}) : (equal(k_105999, TX(3035)) ? listed({listed({TX(2526), TX(15207), TX(2132)}), listed({TX(14769), TX(15208), TX(15209)})}) : (equal(k_105999, TX(2470)) ? listed({listed({TX(2526), TX(15210), TX(212)}), listed({TX(14769), TX(15211), TX(15212)})}) : listed({listed({TX(2526), TX(15213), TX(14618)}), listed({TX(2), TX(15214)})}))));
}
// function 160457
Value w19021(const Call& c) { (void)c;     Value h4_106354 = c[0]; 
return ({ const bool t261970 = less(get(h4_106354, NM(146), SITE(171649)), Value(0.0), 1); !t261970 ? Value(t261970) : get(h4_106354, NM(65), SITE(171650)); });
}
// hornAt 160461
Value w19022(const Call& c) { Globals& G = *now_; (void)c;     Value n3_106355 = c[0]; 
return ({ const Value t261973 = ({ const Value t261971 = G.HORNS2_5183; ({ const Value t261972[] = {Value(function(w19023, "", 1, {n3_106355}, 2))}; invoke(t261971, NM(381), SITE(171651), t261972, uint32_t(1)); }); }); truthy(t261973) ? t261973 : null; });
}
// spare3 160478
Value w19032(const Call& c) { (void)c;     Value car3_106366 = c[0]; 
return Value((less(({ const Value t262009 = get(car3_106366, NM(2051), SITE(171675)); truthy(t262009) ? t262009 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t262008 = get(car3_106366, NM(2051), SITE(171674)); truthy(t262008) ? t262008 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// ok 160915
Value w19120(const Call& c) { (void)c;     Value s2_106476 = c[0]; 
return ({ const Value t262213 = get(s2_106476, NM(1431), SITE(171837)); ({ const Value t262214[] = {Value(function(w19121, "", 1, {s2_106476}, 2))}; invoke(t262213, NM(56), SITE(171838), t262214, uint32_t(1)); }); });
}
// function 161163
Value w19202(const Call& c) { (void)c;   const Value id_106582 = c.fn->held_()[0];  Value x_106586 = c[0]; 
return Value(({ Value t262523 = get(x_106586, NM(50), SITE(172084)); equal(t262523, Value(num(id_106582))); }));
}
// function 161183
Value w19205(const Call& c) { (void)c;   const Value c2_106589 = c.fn->held_()[0];  Value g_106592 = c[0]; 
return Value(({ Value t262551 = get(g_106592, NM(1072), SITE(172097)); !equal(t262551, get(c2_106589, NM(50), SITE(172098))); }));
}
// spanner 161218
Value w19208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106604 = c[0]; Value id_106605 = c[1]; 
(void)({ const Value t262590[] = {s2_106604}; call(G.free2_5247, undefined, t262590, uint32_t(1)); });
Value c2_106606 = ({ const Value t262591[] = {s2_106604, id_106605}; call(G.own8_5174, undefined, t262591, uint32_t(2)); });
(void)({ const Value t262592[] = {({ const Value t262596 = ({ Value t262594; t262594 = ({ const Value t262595 = c2_106606; if (t262595.none()) goto L262593; get(t262595, NM(1995), SITE(172133)); }); L262593: t262594; }); !truthy(t262596) ? t262596 : Value(less(get(get(c2_106606, NM(1995), SITE(172134)), NM(12), SITE(172135)), Value(0.0), 1)); }), TX(15696)}; call(G.need2_5246, undefined, t262592, uint32_t(2)); });
(void)({ const Value t262597[] = {s2_106604}; call(G.evening_5248, undefined, t262597, uint32_t(1)); });
(void)({ const Value t262600 = ({ const Value t262598[] = {({ Value t262599 = get(s2_106604, NM(2050), SITE(172136)); add(t262599, Value(((100.0 - num(get(s2_106604, NM(2050), SITE(172137)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t262598, uint32_t(3)); }); set(s2_106604, NM(2050), t262600, SITE(172138)); t262600; });
(void)({ const Value t262601[] = {c2_106606, Value(0.05)}; call(G.learn_5192, undefined, t262601, uint32_t(2)); });
if (equal(get(get(c2_106606, NM(1995), SITE(172139)), NM(116), SITE(172140)), TX(2814))) {
{
Value x_106607 = ({ const Value t262602 = G.W8_5325; ({ const Value t262603[] = {c2_106606}; invoke(t262602, NM(1987), SITE(172141), t262603, uint32_t(1)); }); }); Value i_106608 = get(c2_106606, NM(141), SITE(172142));
if ((({ const Value t262604 = get(c2_106606, NM(1995), SITE(172143)); const Value t262606 = get(t262604, NM(12), SITE(172144)); const double t262607 = (num(t262606) - 1.0); set(t262604, NM(12), Value(t262607), SITE(172145)); t262607; }) <= 0.0)) {
{
Value bad_106609 = ({ const Value t262608[] = {s2_106604, get(get(c2_106606, NM(1995), SITE(172146)), NM(1060), SITE(172147))}; call(G.hit_5066, undefined, t262608, uint32_t(2)); }); Value t_106610 = ({ const Value t262609 = G.W8_5325; ({ const Value t262610[] = {s2_106604, c2_106606, get(get(c2_106606, NM(1995), SITE(172148)), NM(424), SITE(172149)), bad_106609, TX(2952)}; invoke(t262609, NM(1983), SITE(172150), t262610, uint32_t(5)); }); });
(void)({ const Value t262611[] = {s2_106604, t_106610}; call(G.note_5136, undefined, t262611, uint32_t(2)); });
(void)({ const Value t262612[] = {s2_106604, TX(2952), i_106608, ({ const Value t262616 = ({ Value t262614; t262614 = ({ const Value t262615 = x_106607; if (t262615.none()) goto L262613; get(t262615, NM(65), SITE(172151)); }); L262613: t262614; }); truthy(t262616) ? t262616 : TX(2934); }), ({ const Value t262620 = ({ Value t262618; t262618 = ({ const Value t262619 = x_106607; if (t262619.none()) goto L262617; get(t262619, NM(715), SITE(172152)); }); L262617: t262618; }); truthy(t262620) ? t262620 : listed({TX(1441)}); }), Value((3.0 * num(({ const Value t262624 = ({ Value t262622; t262622 = ({ const Value t262623 = x_106607; if (t262623.none()) goto L262621; get(t262623, NM(2036), SITE(172153)); }); L262621: t262622; }); truthy(t262624) ? t262624 : Value(3.0); })))), bad_106609}; call(G.show3_5243, undefined, t262612, uint32_t(7)); });
}
} else {
(void)({ const Value t262625[] = {s2_106604, TX(2952), i_106608, ({ const Value t262629 = ({ Value t262627; t262627 = ({ const Value t262628 = x_106607; if (t262628.none()) goto L262626; get(t262628, NM(65), SITE(172154)); }); L262626: t262627; }); truthy(t262629) ? t262629 : TX(2934); }), ({ const Value t262633 = ({ Value t262631; t262631 = ({ const Value t262632 = x_106607; if (t262632.none()) goto L262630; get(t262632, NM(715), SITE(172155)); }); L262630: t262631; }); truthy(t262633) ? t262633 : listed({TX(1441)}); }), Value(3.0)}; call(G.show3_5243, undefined, t262625, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t262634[] = {s2_106604, TX(2952), get(c2_106606, NM(141), SITE(172156)), get(({ const Value t262635[] = {get(get(c2_106606, NM(1995), SITE(172157)), NM(116), SITE(172158)), get(c2_106606, NM(141), SITE(172159))}; call(G.jobOf_5103, undefined, t262635, uint32_t(2)); }), NM(65), SITE(172160)), ({ const Value t262637 = ({ Value t262636 = G.BENCH2_5242; element(t262636, get(get(c2_106606, NM(1995), SITE(172161)), NM(116), SITE(172162))); }); truthy(t262637) ? t262637 : listed({TX(3290)}); }), Value(3.0)}; call(G.show3_5243, undefined, t262634, uint32_t(6)); });
if ((({ const Value t262638 = get(c2_106606, NM(1995), SITE(172163)); const Value t262640 = get(t262638, NM(12), SITE(172164)); const double t262641 = (num(t262640) - 1.0); set(t262638, NM(12), Value(t262641), SITE(172165)); t262641; }) <= 0.0)) {
{
Value j_106611 = get(c2_106606, NM(1995), SITE(172166));
(void)({ const Value t262642 = null; set(c2_106606, NM(1995), t262642, SITE(172167)); t262642; });
(void)({ const Value t262643[] = {s2_106604, ({ Value t262646 = ({ const Value t262644[] = {s2_106604, TX(15697), listed({TX(15698), TX(15699), TX(15700), TX(2)})}; call(G.say3_5068, undefined, t262644, uint32_t(3)); }); add(t262646, ({ Value t262645 = get(j_106611, NM(116), SITE(172168)); f5425(s2_106604, c2_106606, t262645, get(j_106611, NM(1060), SITE(172169)), TX(2952)); })); })}; call(G.note_5136, undefined, t262643, uint32_t(2)); });
}
}
return undefined;
}
// function 163003
Value w19372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106997 = c[0]; 
return ({ const Value t263955[] = {get(c2_106997, NM(141), SITE(173300))}; call(G.roadable_5146, undefined, t263955, uint32_t(1)); });
}
// function 163085
Value w19409(const Call& c) { (void)c;     Value x_107091 = c[0]; 
return element(x_107091, 1.0);
}
// function 163110
Value w19434(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1]; const Value off3_107133 = c.fn->held_()[2];  Value h4_107137 = c[0]; 
Value have2_107138 = ({ const Value t264801 = ({ const Value t264800 = get(s2_107098, NM(3193), SITE(174122)); truthy(t264800) ? t264800 : Value(array()); }); ({ const Value t264802[] = {get(h4_107137, NM(146), SITE(174123))}; invoke(t264801, NM(306), SITE(174124), t264802, uint32_t(1)); }); });
return ({ const Value t264803[] = {get(h4_107137, NM(65), SITE(174125)), listed({TX(648), get(c2_107101, NM(50), SITE(174126)), get(h4_107137, NM(146), SITE(174127))}), made(SHAPE(2615), {get(h4_107137, NM(146), SITE(174128)), (truthy(have2_107138) ? Value(0.0) : get(h4_107137, NM(508), SITE(174129))), ({ const Value t264805 = glue({({ const Value t264804 = get(h4_107137, NM(507), SITE(174130)); truthy(t264804) ? t264804 : TX(2); }), (truthy(have2_107138) ? TX(16240) : TX(2))}); invoke(t264805, NM(611), SITE(174131), nullptr, uint32_t(0)); }), off3_107133})}; call(G.ch_5316, undefined, t264803, uint32_t(3)); });
}
// function 163152
Value w19457(const Call& c) { (void)c;   const Value c2_107168 = c.fn->held_()[0]; const Value now4_107169 = c.fn->held_()[1]; const Value s2_107166 = c.fn->held_()[2];  const Value t264900 = listOf(c[0]); Value k_107175 = element(t264900, 0.0); Value p_107176 = element(t264900, 1.0); 
return ({ Value t264901 = add(TX(4529), k_107175); f19455(t264901, get(p_107176, NM(146), SITE(174230)), c2_107168, now4_107169, s2_107166); });
}
// function 163180
Value w19487(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value n3_107225 = c[0]; Value k_107226 = c[1]; 
return ({ const Value t265128[] = {n3_107225, listed({TX(3046), k_107226}), made(SHAPE(761), {glue({element(G.LEVELLINE_5113, k_107226), TX(16356), Value(Jround((num(element(G.LEVELPAY_5109, k_107226)) * 100.0))), TX(15989)}), (equal(k_107226, get(s2_107216, NM(449), SITE(174479))) ? TX(16357) : TX(2))})}; call(G.ch_5316, undefined, t265128, uint32_t(3)); });
}
// function 163184
Value w19489(const Call& c) { (void)c;     Value x_107230 = c[0]; 
return glue({get(x_107230, NM(146), SITE(174489)), TX(2834), get(x_107230, NM(153), SITE(174490))});
}
// trap 163187
Value w19491(const Call& c) { Globals& G = *now_; (void)c;     Value i_107232 = c[0]; 
return element(get(element(G.T4_5075, i_107232), NM(1939), SITE(174492)), 2.0);
}
// asks 163327
Value w19526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265336 = get(self, NM(3636), SITE(174716)); needObject(t265336); Value S37_107307 = get(t265336, NM(766), SITE(174717)); Value r_107308 = get(S37_107307, NM(1847), SITE(174718));
if (truthy(({ const Value t265345 = ({ const Value t265344 = ({ const bool t265340 = !truthy(({ Value t265338; t265338 = ({ const Value t265339 = r_107308; if (t265339.none()) goto L265337; get(t265339, NM(439), SITE(174719)); }); L265337: t265338; })); t265340 ? Value(t265340) : get(r_107308, NM(2043), SITE(174720)); }); truthy(t265344) ? t265344 : Value(!truthy(({ Value t265342; t265342 = ({ const Value t265343 = get(r_107308, NM(1652), SITE(174721)); if (t265343.none()) goto L265341; get(t265343, NM(1538), SITE(174722)); }); L265341: t265342; }))); }); truthy(t265345) ? t265345 : get(r_107308, NM(2153), SITE(174723)); }))) {
return TX(2);
}
Value km_107309 = ({ const Value t265346 = self; ({ const Value t265347[] = {r_107308}; invoke(t265346, NM(363), SITE(174724), t265347, uint32_t(1)); }); }); double left_107310 = (num(get(get(r_107308, NM(1652), SITE(174725)), NM(1538), SITE(174726))) - num(km_107309));
if ((less(km_107309, Value(0.3), 2) || (left_107310 <= 0.0))) {
return TX(2);
}
Value l_107311 = (truthy(get(get(r_107308, NM(1652), SITE(174729)), NM(79), SITE(174730))) ? listed({TX(16373)}) : listed({glue({TX(16374), get(get(r_107308, NM(1652), SITE(174727)), NM(1007), SITE(174728)), TX(16375)})}));
if (less(km_107309, Value(2.0), 3)) {
(void)({ const Value t265348 = l_107311; ({ const Value t265349[] = {TX(16376)}; invoke(t265348, NM(2), SITE(174731), t265349, uint32_t(1)); }); });
}
return glue({TX(4844), ({ const Value t265350 = G.U_21; ({ const Value t265351[] = {TX(2859), Value(left_107310), Value(1.0)}; invoke(t265350, NM(78), SITE(174732), t265351, uint32_t(3)); }); }), TX(16377), ({ const Value t265352 = l_107311; ({ const Value t265353[] = {TX(231)}; invoke(t265352, NM(17), SITE(174733), t265353, uint32_t(1)); }); }), TX(16378)});
}
// function 164173
Value w19604(const Call& c) { (void)c;     Value c2_107487 = c[0]; 
return ({ const Value t265847 = c2_107487; ({ const Value t265848[] = {TX(3850), Value(function(w19605, "", 1, {c2_107487}, 2))}; invoke(t265847, NM(2286), SITE(175371), t265848, uint32_t(2)); }); });
}
// function 164615
Value w19653(const Call& c) { (void)c;     Value c2_107661 = c[0]; 
return ({ const Value t266313 = get(c2_107661, NM(1530), SITE(175825)); ({ const Value t266314[] = {get(c2_107661, NM(7), SITE(175826))}; invoke(t266313, NM(2077), SITE(175827), t266314, uint32_t(1)); }); });
}
// HALF 164804
Value w19700(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_5412);
}
// extras 164815
Value w19711(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_7447;
}
// function 164883
Value w19740(const Call& c) { (void)c;     Value p2_107782 = c[0]; 
(void)({ const Value t266526 = p2_107782; ({ const Value t266527[] = {TX(16461), TX(16462)}; invoke(t266526, NM(248), SITE(176043), t266527, uint32_t(2)); }); });
{ double n3_107783 = 0.0;
for (; (n3_107783 < 7.0); (n3_107783 = (n3_107783 + 1.0))) {
(void)({ const Value t266529 = p2_107782; ({ const Value t266530[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_107783 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_107783 * 0.034)))})}), TX(16463), Value(0.008)}; invoke(t266529, NM(204), SITE(176044), t266530, uint32_t(3)); }); });
} }
return undefined;
}
// function 164979
Value w19745(const Call& c) { (void)c;   Box* s2_107792 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107792->v = Value(Jmod((num(s2_107792->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// burrow 165415
Value w19768(const Call& c) { (void)c;     Value p_107873 = c[0]; Value V5_107874 = c[1]; Value P15_107875 = c[2]; Value s2_107876 = c[3]; 
return ({ const Value t266819 = p_107873; ({ const Value t266820[] = {({ const Value t266821 = V5_107874; ({ const Value t266822[] = {get(P15_107875, NM(2276), SITE(176194))}; invoke(t266821, NM(114), SITE(176195), t266822, uint32_t(1)); }); }), ({ Value t266823 = get(V5_107874, NM(8), SITE(176196)); add(t266823, Value((0.47 * num(get(V5_107874, NM(164), SITE(176197)))))); }), Value(function(w19769, "", 1, {}, 2))}; invoke(t266819, NM(54), SITE(176198), t266820, uint32_t(3)); }); });
}
// posts2 165442
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value p_107884 = c[0]; Value R5_107885 = c[1]; Value deck4_107886 = c[2]; Value near13_107887 = c[3]; Value t266871 = c[4]; if (t266871.undef()) t266871 = Value(0.0); Value t_107888 = t266871; 
for (Walk t266872(listed({Value((-1.0)), Value(1.0)})); t266872.next();) { Value d_107889 = t266872.now();
{
double a2_107890 = (num(d_107889) * num(add(R5_107885, Value(0.13))));
(void)({ const Value t266873 = p_107884; ({ const Value t266874[] = {Value(a2_107890), Value(0.16), Value(0.4)}; invoke(t266873, NM(341), SITE(176226), t266874, uint32_t(3)); }); });
(void)({ const Value t266875 = p_107884; ({ const Value t266876[] = {Value((a2_107890 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_107887) ? TX(16539) : TX(16540))}; invoke(t266875, NM(158), SITE(176227), t266876, uint32_t(5)); }); });
(void)({ const Value t266877 = p_107884; ({ const Value t266878[] = {Value((a2_107890 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_107887) ? ({ const Value t266879 = p_107884; ({ const Value t266880[] = {Value((a2_107890 - 0.08)), Value(0.0), Value((a2_107890 + 0.08)), Value(0.0), listed({Value(0.0), TX(16541)}), listed({Value(0.4), TX(16542)}), listed({Value(1.0), TX(16543)})}; invoke(t266879, NM(266), SITE(176228), t266880, uint32_t(7)); }); }) : TX(16544))}; invoke(t266877, NM(158), SITE(176229), t266878, uint32_t(5)); }); });
if (truthy(near13_107887)) {
{
(void)({ const Value t266881 = p_107884; ({ const Value t266882[] = {Value((a2_107890 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16545), Value(0.0)}; invoke(t266881, NM(158), SITE(176230), t266882, uint32_t(6)); }); });
{ double n3_107891 = 0.0;
for (; (n3_107891 < 26.0); (n3_107891 = (n3_107891 + 1.0))) {
{
double y_107892 = (0.12 + Jmod(({ double t266884 = (n3_107891 * 0.08); (t266884 + (num(deck4_107886) * 1.7)); }), 2.04));
(void)({ const Value t266885 = p_107884; ({ const Value t266886[] = {listed({listed({Value((a2_107890 - 0.02)), Value(y_107892)}), listed({Value((a2_107890 + 0.02)), Value((y_107892 + 0.03))})}), TX(16470), Value(0.01)}; invoke(t266885, NM(204), SITE(176231), t266886, uint32_t(3)); }); });
}
} }
(void)({ const Value t266887 = p_107884; ({ const Value t266888[] = {Value((a2_107890 - 0.1)), Value((num(deck4_107886) - 0.15)), Value(0.2), Value(0.17), TX(16530), Value(1.0), Value(0.015)}; invoke(t266887, NM(158), SITE(176232), t266888, uint32_t(7)); }); });
(void)({ const Value t266889 = p_107884; ({ const Value t266890[] = {Value(a2_107890), Value(2.24), Value(0.02), G.BRASS_5417}; invoke(t266889, NM(143), SITE(176233), t266890, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_107887)) {
{
(void)({ const Value t266891 = p_107884; ({ const Value t266892[] = {Value((num(add(R5_107885, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7233)}; invoke(t266891, NM(158), SITE(176234), t266892, uint32_t(5)); }); });
(void)({ const Value t266893 = p_107884; ({ const Value t266894[] = {TX(16546), add(R5_107885, Value(0.13)), Value(1.555), Value(0.034), TX(3895)}; invoke(t266893, NM(153), SITE(176235), t266894, uint32_t(5)); }); });
(void)({ const Value t266895 = p_107884; ({ const Value t266896[] = {TX(8934), add(R5_107885, Value(0.13)), Value(1.515), Value(0.034), TX(4138)}; invoke(t266895, NM(153), SITE(176236), t266896, uint32_t(5)); }); });
(void)({ const Value t266897 = p_107884; ({ const Value t266898[] = {Value((((-num(R5_107885)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5525)}; invoke(t266897, NM(158), SITE(176237), t266898, uint32_t(5)); }); });
(void)({ const Value t266899 = p_107884; ({ const Value t266900[] = {Value(((-num(R5_107885)) - 0.13)), Value(1.365), Value(0.014), TX(4327), Value(0.0)}; invoke(t266899, NM(143), SITE(176238), t266900, uint32_t(5)); }); });
(void)({ const Value t266901 = p_107884; ({ const Value t266902[] = {Value(((-num(R5_107885)) - 0.13)), Value(1.315), Value(0.014), TX(3966), Value(0.0)}; invoke(t266901, NM(143), SITE(176239), t266902, uint32_t(5)); }); });
}
}
return undefined;
}
// css10 165504
Value w19784(const Call& c) { (void)c;     Value c2_107923 = c[0]; Value t266968 = c[1]; if (t266968.undef()) t266968 = Value(1.0); Value a2_107924 = t266968; 
return glue({TX(94), element(c2_107923, 0.0), TX(1), element(c2_107923, 1.0), TX(1), element(c2_107923, 2.0), TX(1), a2_107924, TX(22)});
}
// bl 165620
Value f19807(Value q2_107975, double a2_107969, double R5_107970, Value p_107972) { Globals& G = *now_; 
double u_107976 = std::cos(num(add(Value(a2_107969), q2_107975))); double v_107977 = std::sin(num(add(Value(a2_107969), q2_107975))); double y_107978 = (v_107977 * 0.05); double e_107979 = (u_107976 * R5_107970); double th2_107980 = (0.035 + (0.03 * std::fabs(v_107977)));
(void)({ const Value t267101 = p_107972; ({ const Value t267102[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_107979 * 0.3)), Value(((y_107978 * 0.3) + (th2_107980 * 1.25)))}), listed({Value((e_107979 * 0.8)), Value(((y_107978 * 0.8) + th2_107980))}), listed({Value(e_107979), Value((y_107978 + (th2_107980 * 0.4)))}), listed({Value(e_107979), Value((y_107978 - (th2_107980 * 0.4)))}), listed({Value((e_107979 * 0.8)), Value(((y_107978 * 0.8) - th2_107980))}), listed({Value((e_107979 * 0.3)), Value(((y_107978 * 0.3) - (th2_107980 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_107977 > 0.0) ? TX(16563) : TX(16564))}; invoke(t267101, NM(254), SITE(176402), t267102, uint32_t(2)); }); });
(void)({ const Value t267103 = p_107972; ({ const Value t267104[] = {listed({listed({Value((e_107979 * 0.12)), Value((y_107978 * 0.1))}), listed({Value((e_107979 * 0.78)), Value((y_107978 * 0.78))})}), TX(16565), Value(0.008)}; invoke(t267103, NM(204), SITE(176403), t267104, uint32_t(3)); }); });
(void)({ const Value t267105 = p_107972; ({ const Value t267106[] = {listed({listed({Value((e_107979 * 0.86)), Value(((y_107978 * 0.86) + (th2_107980 * 0.8)))}), listed({Value(e_107979), Value((y_107978 + (th2_107980 * 0.4)))}), listed({Value(e_107979), Value((y_107978 - (th2_107980 * 0.4)))}), listed({Value((e_107979 * 0.86)), Value(((y_107978 * 0.86) - (th2_107980 * 0.8)))})}), G.BRASS_5417}; invoke(t267105, NM(254), SITE(176404), t267106, uint32_t(2)); }); });
return undefined;
}
// function 165939
Value w19867(const Call& c) { (void)c;   const double x_108141 = num(c.fn->held_()[0]);  Value p_108145 = c[0]; 
return ({ const Value t267478 = p_108145; ({ const Value t267479[] = {listed({listed({Value((x_108141 + 0.18)), Value(1.86)}), listed({Value((x_108141 + 0.34)), Value(3.35)})}), TX(4115), Value(0.026)}; invoke(t267478, NM(285), SITE(176701), t267479, uint32_t(3)); }); });
}
// LOW 166027
Value w19902(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_5500);
}
// function 167390
Value w20061(const Call& c) { (void)c;     Value q2_108520 = c[0]; 
return Value((equal(element(q2_108520, 2.0), TX(2822)) || equal(element(q2_108520, 2.0), TX(4154))));
}
// function 167489
Value w20090(const Call& c) { (void)c;     Value p2_108596 = c[0]; 
(void)({ const Value t268808 = p2_108596; ({ const Value t268809[] = {({ const Value t268810 = global(NM(175), SITE(177698)); ({ const Value t268811[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w20091, "", 2, {}, 2))}; invoke(t268810, NM(131), SITE(177699), t268811, uint32_t(2)); }); }), TX(1747)}; invoke(t268808, NM(254), SITE(177700), t268809, uint32_t(2)); }); });
(void)({ const Value t268812 = p2_108596; ({ const Value t268813[] = {Value(0.0), Value(0.0), Value(0.011), TX(535), Value(0.0)}; invoke(t268812, NM(143), SITE(177701), t268813, uint32_t(5)); }); });
return undefined;
}
// extras 167562
Value w20123(const Call& c) { (void)c;      
return undefined;
}
// function 167714
Value w20131(const Call& c) { (void)c;   const Value day17_108676 = c.fn->held_()[0];  Value p3_108690 = c[0]; 
(void)({ const Value t269112 = p3_108690; ({ const Value t269113[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_108676, Value(0.5), 1) ? TX(16780) : TX(16781)), Value(0.0)}; invoke(t269112, NM(254), SITE(177871), t269113, uint32_t(3)); }); });
(void)({ const Value t269114 = p3_108690; ({ const Value t269115[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4179), Value(0.0)}; invoke(t269114, NM(158), SITE(177872), t269115, uint32_t(6)); }); });
return undefined;
}
// function 168070
Value w20184(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108865 = c.fn->held_()[0];   
Value g_108866 = get(({ Value t269616 = G.ART_971; element(t269616, get(G17_108865, NM(141), SITE(178166))); }), NM(296), SITE(178167)); Value l_108867 = ({ const Value t269622 = ({ const Value t269621 = ({ const Value t269619 = (truthy(({ const Value t269617 = global(NM(175), SITE(178168)); ({ const Value t269618[] = {g_108866}; invoke(t269617, NM(1504), SITE(178169), t269618, uint32_t(1)); }); })) ? g_108866 : listed({g_108866})); ({ const Value t269620[] = {Value(function(w20185, "", 1, {}, 2))}; invoke(t269619, NM(16), SITE(178170), t269620, uint32_t(1)); }); }); invoke(t269621, NM(573), SITE(178171), nullptr, uint32_t(0)); }); ({ const Value t269623[] = {Value(function(w20188, "", 1, {G17_108865}, 2))}; invoke(t269622, NM(53), SITE(178172), t269623, uint32_t(1)); }); });
if ((!equal(get(G17_108865, NM(57), SITE(178173)), TX(2596)) || !truthy(lengthOf(l_108867, SITE(178174))))) {
return listed({Value((num(get(get(G17_108865, NM(387), SITE(178175)), NM(7), SITE(178176))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_108868 = ({ const Value t269624 = l_108867; ({ const Value t269625[] = {Value(function(w20189, "", 2, {}, 2))}; invoke(t269624, NM(470), SITE(178177), t269625, uint32_t(1)); }); }); double top3_108869 = num(({ const Value t269626 = global(NM(14), SITE(178178)); ({ Arr* t269627 = array(1); spread(t269627, ({ const Value t269628 = l_108867; ({ const Value t269629[] = {Value(function(w20190, "", 1, {}, 2))}; invoke(t269628, NM(16), SITE(178179), t269629, uint32_t(1)); }); })); const Value t269627r = invoke(t269626, NM(251), SITE(178180), t269627->a, uint32_t(t269627->n)); keep(t269627); t269627r; }); })); Value head6_108870 = ({ const Value t269632 = ({ const Value t269630 = l_108867; ({ const Value t269631[] = {Value(function(w20191, "", 1, {Value(top3_108869)}, 2))}; invoke(t269630, NM(53), SITE(178181), t269631, uint32_t(1)); }); }); ({ const Value t269633[] = {Value(function(w20192, "", 2, {}, 2))}; invoke(t269632, NM(470), SITE(178182), t269633, uint32_t(1)); }); }); double a2_108871 = ({ double t269636 = ({ Value t269634 = element(head6_108870, 1.0); (num(t269634) - num(element(foot8_108868, 1.0))); }); std::atan2(t269636, ({ Value t269635 = element(foot8_108868, 0.0); (num(t269635) - num(element(head6_108870, 0.0))); })); });
return listed({Value((num(element(foot8_108868, 0.0)) - 0.06)), add(element(foot8_108868, 1.0), Value(0.13)), Value(a2_108871)});
}
// function 168071
Value w20186(const Call& c) { (void)c;     Value m3_108873 = c[0]; 
return listed({Value((num(element(m3_108873, 1.0)) / 100.0)), Value((num(element(m3_108873, 2.0)) / 100.0))});
}
// dead 168205
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value d_108945 = c[0]; Value G17_108946 = c[1]; Value t269764 = c[2]; if (t269764.undef()) t269764 = Value(0.0); Value t_108947 = t269764; Value run9_108948 = c[3]; 
return made(SHAPE(2696), {({ const Value t269765[] = {d_108945, G17_108946}; call(G.wrecked_5578, undefined, t269765, uint32_t(2)); }), (equal(get(d_108945, NM(164), SITE(178263)), TX(4461)) ? listed({({ const Value t269766[] = {d_108945, G17_108946, Value(G.UP_5567), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5568, undefined, t269766, uint32_t(6)); }), Value(function(w20227, "", 1, {G17_108946, t_108947, run9_108948}, 2))}) : listed({({ const Value t269767[] = {d_108945, G17_108946, (equal(get(d_108945, NM(164), SITE(178262)), TX(2655)) ? get(({ const Value t269768[] = {d_108945}; call(G.low7_5565, undefined, t269768, uint32_t(1)); }), NM(190), SITE(178261)) : Value(G.CHIN_5564)), Value(0.0), Value(0.0), made(SHAPE(954), {Value(0.25)})}; call(G.ghost_5568, undefined, t269767, uint32_t(6)); })}))});
}
// function 169796
Value w20348(const Call& c) { (void)c;   const Value m3_109292 = c.fn->held_()[0]; const Value r_109282 = c.fn->held_()[1]; const Value G17_109281 = c.fn->held_()[2]; const Value c2_109279 = c.fn->held_()[3];  Value p_109294 = c[0]; 
Value x_109295 = ({ Value t270447 = get(m3_109292, NM(7), SITE(178770)); add(t270447, Value(({ Value t270446 = ({ const Value t270445 = get(m3_109292, NM(145), SITE(178771)); truthy(t270445) ? t270445 : Value(1.0); }); (num(t270446) * num(add(r_109282, Value(0.24)))); }))); });
(void)({ const Value t270448 = p_109294; ({ const Value t270449[] = {x_109295, Value(0.0), Value(function(w20349, "", 1, {}, 2))}; invoke(t270448, NM(458), SITE(178772), t270449, uint32_t(3)); }); });
(void)({ const Value t270450 = p_109294; ({ const Value t270451[] = {x_109295, r_109282, Value(function(w20350, "", 1, {G17_109281, x_109295, r_109282, c2_109279}, 2))}; invoke(t270450, NM(458), SITE(178773), t270451, uint32_t(3)); }); });
return undefined;
}
// function 169901
Value w20381(const Call& c) { (void)c;   const Value x_109384 = c.fn->held_()[0]; const Value t_109387 = c.fn->held_()[1];  Value p_109389 = c[0]; 
(void)({ const Value t270701 = p_109389; ({ const Value t270702[] = {Value((num(x_109384) - 0.38)), Value(1.02), Value(function(w20382, "", 1, {}, 2)), Value(0.35)}; invoke(t270701, NM(458), SITE(178974), t270702, uint32_t(4)); }); });
{ double n3_109391 = 0.0;
for (; (n3_109391 < 4.0); (n3_109391 = (n3_109391 + 1.0))) {
{
Value u_109392 = f61(t_109387, 2.4, n3_109391, Value(4.0), undefined);
(void)({ const Value t270704 = p_109389; ({ const Value t270705[] = {Value(({ double t270706 = (num(x_109384) - 0.56); (t270706 - (num(u_109392) * 0.04)); })), Value((1.06 - (num(u_109392) * 0.5))), Value(0.005), Value(0.014), TX(3797), Value(0.0)}; invoke(t270704, NM(247), SITE(178975), t270705, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 169918
Value w20385(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109396 = c[0]; 
const Value t270721 = c2_109396; needObject(t270721); Value P15_109397 = get(t270721, NM(794), SITE(178986)); Value G17_109398 = get(t270721, NM(452), SITE(178987)); double d_109399 = (truthy(get(G17_109398, NM(727), SITE(178988))) ? 1.0 : (-1.0)); Value x_109400 = add(get(G17_109398, NM(160), SITE(178989)), Value((d_109399 * 0.95))); double b_109401 = 1.0; double UP3_109402 = 3.62; double t1_109403 = (b_109401 + UP3_109402); Value w_109404 = ({ const Value t270722[] = {TX(2958), get(P15_109397, NM(476), SITE(178990))}; construct(G.Way2_5384, t270722, uint32_t(2)); });
(void)({ const Value t270729 = ({ const Value t270727 = ({ const Value t270725 = ({ const Value t270723 = w_109404; ({ const Value t270724[] = {Value((-1.0))}; invoke(t270723, NM(801), SITE(178991), t270724, uint32_t(1)); }); }); ({ const Value t270726[] = {TX(4152), Value((t1_109403 + 0.3)), made(SHAPE(140), {TX(102)})}; invoke(t270725, NM(1066), SITE(178992), t270726, uint32_t(3)); }); }); ({ const Value t270728[] = {add(x_109400, Value(0.5)), Value(1.2)}; invoke(t270727, NM(1062), SITE(178993), t270728, uint32_t(2)); }); }); ({ const Value t270730[] = {Value((-1.0))}; invoke(t270729, NM(801), SITE(178994), t270730, uint32_t(1)); }); });
(void)({ const Value t270737 = ({ const Value t270735 = ({ const Value t270733 = ({ const Value t270731 = w_109404; ({ const Value t270732[] = {TX(212), Value(2.8), made(SHAPE(140), {TX(6990)})}; invoke(t270731, NM(1066), SITE(178995), t270732, uint32_t(3)); }); }); ({ const Value t270734[] = {TX(1086), Value(0.6)}; invoke(t270733, NM(1066), SITE(178996), t270734, uint32_t(2)); }); }); ({ const Value t270736[] = {get(P15_109397, NM(476), SITE(178997)), Value(1.2)}; invoke(t270735, NM(1062), SITE(178998), t270736, uint32_t(2)); }); }); ({ const Value t270738[] = {Value((-1.0))}; invoke(t270737, NM(801), SITE(178999), t270738, uint32_t(1)); }); });
Value t3_109405 = add(get(w_109404, NM(153), SITE(179000)), Value(0.3)); double DOWN4_109406 = 2.4;
(void)({ const Value t270741 = ({ const Value t270739 = w_109404; ({ const Value t270740[] = {TX(4152), Value((DOWN4_109406 + 1.1)), made(SHAPE(140), {TX(102)})}; invoke(t270739, NM(1066), SITE(179001), t270740, uint32_t(3)); }); }); invoke(t270741, NM(76), SITE(179002), nullptr, uint32_t(0)); });

return made(SHAPE(2660), {get(w_109404, NM(153), SITE(179003)), Value(array()), listed({listed({Value(b_109401), TX(4489), Value(0.0), Value(0.5)}), listed({add(t3_109405, Value(0.15)), TX(4003), Value(0.0), Value(0.5), Value((num(add(t3_109405, Value(DOWN4_109406))) - 0.08))})}), Value(function(w20387, "at", 1, {w_109404, Value(b_109401), Value(UP3_109402), t3_109405, Value(DOWN4_109406)}, 2))});
}
// function 169947
Value w20400(const Call& c) { (void)c;      
return Value(1.0);
}
// play 170518
Value w20475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109612 = c[0]; Value t271331 = c[1]; if (t271331.undef()) t271331 = Value(0.0); Value dB_109613 = t271331; Value t271332 = c[2]; if (t271332.undef()) t271332 = Value(0.5); Value at15_109614 = t271332; Value t271333 = c[3]; if (t271333.undef()) t271333 = Value(function(w20476, "due2", 0, {}, 2)); Value due2_109615 = t271333; Value t271334 = c[4]; if (t271334.undef()) t271334 = null; Value end_109616 = t271334; Value t271335 = c[5]; if (t271335.undef()) t271335 = Value(object()); Value o_109617 = t271335; 
Value c2_109618 = get(self, NM(2070), SITE(179514));
if ((!truthy(c2_109618) || !truthy(get(self, NM(790), SITE(179515))))) {
return null;
}
Value mine5_109619 = ({ const Value t271336[] = {({ const Value t271337 = get(self, NM(4089), SITE(179516)); truthy(t271337) ? t271337 : Value(object()); }), k_109612}; call(G.takes_5664, undefined, t271336, uint32_t(2)); }); Value all6_109620 = ({ const Value t271340 = (truthy(lengthOf(mine5_109619, SITE(179519))) ? mine5_109619 : ({ const Value t271338[] = {({ const Value t271339 = get(get(self, NM(152), SITE(179517)), NM(3687), SITE(179518)); truthy(t271339) ? t271339 : Value(object()); }), k_109612}; call(G.takes_5664, undefined, t271338, uint32_t(2)); })); ({ const Value t271341[] = {Value(function(w20477, "", 1, {self}, 2))}; invoke(t271340, NM(53), SITE(179520), t271341, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_109620, SITE(179521)))) {
return null;
}
Value n3_109621 = element(all6_109620, double(i32(({ Value t271343 = ({ const Value t271342 = self; invoke(t271342, NM(1305), SITE(179522), nullptr, uint32_t(0)); }); (num(t271343) * num(lengthOf(all6_109620, SITE(179523)))); })) | i32(0.0)));
if ((less(lengthOf(all6_109620, SITE(179524)), Value(1.0), 1) && ({ Value t271344 = n3_109621; equal(t271344, element(get(self, NM(1311), SITE(179525)), k_109612)); }))) {
(void)(n3_109621 = element(all6_109620, ({ Value t271347 = add(({ const Value t271345 = all6_109620; ({ const Value t271346[] = {n3_109621}; invoke(t271345, NM(383), SITE(179526), t271346, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t271347), num(lengthOf(all6_109620, SITE(179527)))); })));
}
(void)({ Value t271349 = get(self, NM(1311), SITE(179528)); ({ const Value t271348 = n3_109621; put(t271349, k_109612, t271348); t271348; }); });
Value q2_109622 = ({ const Value t271350 = self; ({ const Value t271351[] = {n3_109621}; invoke(t271350, NM(4093), SITE(179529), t271351, uint32_t(1)); }); }); Value v_109623 = made(SHAPE(2735), {k_109612, n3_109621, q2_109622, due2_109615, end_109616, o_109617, ({ const Value t271352[] = {add(Value(({ Value t271354 = ({ const Value t271353 = element(G.LEVEL11_5659, k_109612); !t271353.none() ? t271353 : Value((-34.0)); }); (num(t271354) - num(get(q2_109622, NM(204), SITE(179530)))); })), dB_109613)}; call(G.db4_5654, undefined, t271352, uint32_t(1)); }), ({ const Value t271355[] = {Value(((num(at15_109614) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5655, undefined, t271355, uint32_t(3)); }), ({ const Value t271356 = element(G.SOFT7_5663, k_109612); truthy(t271356) ? t271356 : Value(0.03); })});
(void)({ const Value t271357 = self; ({ const Value t271358[] = {c2_109618, v_109623}; invoke(t271357, NM(1224), SITE(179531), t271358, uint32_t(2)); }); });
(void)({ const Value t271359 = get(self, NM(1396), SITE(179532)); ({ const Value t271360[] = {v_109623}; invoke(t271359, NM(241), SITE(179533), t271360, uint32_t(1)); }); });
return v_109623;
}
// due2 170988
Value w20541(const Call& c) { (void)c;      
return Value(0.0);
}
// person 171235
Value w20577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109930 = c[0]; Value m3_109931 = c[1]; Value s2_109932 = c[2]; 
Value V5_109933 = get(self, NM(561), SITE(180862)); double y_109934 = ({ double t272647 = ({ Value t272645 = get(V5_109933, NM(8), SITE(180863)); (num(t272645) - ({ Value t272644 = ({ const Value t272643 = get(m3_109931, NM(8), SITE(180864)); truthy(t272643) ? t272643 : Value(0.0); }); (num(t272644) * num(get(V5_109933, NM(164), SITE(180865)))); })); }); (t272647 - (truthy(get(m3_109931, NM(139), SITE(180868))) ? ({ double t272646 = (equal(get(self, NM(446), SITE(180866)), TX(2958)) ? 0.13 : 0.2); (t272646 * num(get(V5_109933, NM(164), SITE(180867)))); }) : 0.0)); }); Value a2_109935 = ({ const Value t272648 = V5_109933; ({ const Value t272649[] = {get(m3_109931, NM(7), SITE(180869))}; invoke(t272648, NM(114), SITE(180870), t272649, uint32_t(1)); }); }); Value L3_109936 = ({ const Value t272652 = ({ Value t272651 = G.LOOKS5_5630; element(t272651, ({ const Value t272650 = get(m3_109931, NM(122), SITE(180871)); truthy(t272650) ? t272650 : get(m3_109931, NM(696), SITE(180872)); })); }); truthy(t272652) ? t272652 : get(G.LOOKS5_5630, NM(1054), SITE(180873)); });
(void)({ double t272653 = (0.3 * num(get(V5_109933, NM(164), SITE(180874)))); double t272654 = Jmax(2.0, (0.055 * num(get(V5_109933, NM(164), SITE(180875))))); f1856(x_109930, a2_109935, Value(y_109934), Value(t272653), Value(t272654), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_109937 = ({ Obj* t272655 = object(4); copyInto(t272655, L3_109936); copyInto(t272655, m3_109931); t272655->put(NM(164), ({ const Value t272656 = get(L3_109936, NM(164), SITE(180876)); truthy(t272656) ? t272656 : Value(1.0); })); t272655->put(NM(154), get(self, NM(153), SITE(180877))); Value{t272655}; });
if (truthy(({ const bool t272659 = ({ Value t272657 = get(o_109937, NM(142), SITE(180878)); !equal(t272657, ({ 0.0; undefined; })); }); !t272659 ? Value(t272659) : ({ const Value t272658 = get(o_109937, NM(58), SITE(180879)); truthy(t272658) ? t272658 : get(o_109937, NM(794), SITE(180880)); }); }))) {
(void)({ const double t272660 = 1.0; set(o_109937, NM(673), Value(t272660), SITE(180881)); t272660; });
}
(void)eraseName(o_109937, NM(7));
(void)eraseName(o_109937, NM(8));
(void)f763(x_109930, a2_109935, Value(y_109934), get(V5_109933, NM(164), SITE(180882)), o_109937);
if (truthy(({ const Value t272666 = ({ const Value t272664 = ({ Value t272662; t272662 = ({ const Value t272663 = get(self, NM(2190), SITE(180883)); if (t272663.none()) goto L272661; get(t272663, NM(2032), SITE(180884)); }); L272661: t272662; }); !truthy(t272664) ? t272664 : Value(equal(get(m3_109931, NM(58), SITE(180885)), TX(60))); }); !truthy(t272666) ? t272666 : Value((({ Value t272665 = get(V5_109933, NM(164), SITE(180886)); (num(t272665) * num(get(G.Pen2_1764, NM(139), SITE(180887)))); }) > 30.0)); }))) {
{
Value d_109938 = ({ const Value t272667 = get(m3_109931, NM(145), SITE(180888)); truthy(t272667) ? t272667 : Value(1.0); });
(void)({ const Value t272669 = ({ const Value t272668[] = {x_109930, get(V5_109933, NM(164), SITE(180889))}; construct(G.Pen2_1764, t272668, uint32_t(2)); }); ({ const Value t272670[] = {add(a2_109935, Value(({ double t272671 = (num(d_109938) * 0.33); (t272671 * num(get(V5_109933, NM(164), SITE(180890)))); }))), Value((y_109934 - ({ double t272673 = (({ Value t272672 = get(m3_109931, NM(142), SITE(180891)); equal(t272672, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t272673 * num(get(V5_109933, NM(164), SITE(180892)))); }))), Value(function(w20578, "", 1, {self}, 2))}; invoke(t272669, NM(54), SITE(180893), t272670, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171401
Value w20620(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_110028 = c.fn->held_()[0];  Value r_110029 = c[0]; 
return glue({TX(16983), r_110029, TX(14038), Value(equal(r_110029, now4_110028)), TX(14057), (truthy(({ const Value t272952 = get(self, NM(1119), SITE(181162)); !truthy(t272952) ? t272952 : Value(!equal(r_110029, get(self, NM(1119), SITE(181163)))); })) ? TX(14058) : TX(2)), TX(16984), element(G.ROOM12_5672, r_110029), TX(4865), element(G.SHORT6_5673, r_110029), TX(4908)});
}
// engine 171457
Value w20637(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_110059 = c.fn->held_()[0]; const Value c2_110065 = c.fn->held_()[1];  Value on13_110081 = c[0]; 
return ({ Value t273089; t273089 = ({ const Value t273090 = get(self, NM(3636), SITE(181284)); const Value t273091 = get(t273090, NM(2047), SITE(181285)); if (t273091.none()) goto L273088; ({ const Value t273092[] = {(truthy(on13_110081) ? f5471(next3_110059, c2_110065) : null)}; call(t273091, t273090, t273092, uint32_t(1)); }); }); L273088: t273089; });
}
// back 171607
Value w20655(const Call& c) { Globals& G = *now_; (void)c;     Value p_110133 = c[0]; Value P15_110134 = c[1]; Value t_110135 = c[2]; 
(void)({ const Value t273210[] = {p_110133, Value((num(get(P15_110134, NM(160), SITE(181414))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4631), TX(4632)}), Value(0.03)}; call(G.card2_5693, undefined, t273210, uint32_t(6)); });
(void)({ const Value t273211[] = {p_110133, Value((num(get(P15_110134, NM(160), SITE(181415))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4631), TX(4632)}), Value((-0.02))}; call(G.card2_5693, undefined, t273211, uint32_t(6)); });
return undefined;
}
// haggle 171803
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value d_110215 = c[0]; 
return made(SHAPE(2692), {({ Value t273337 = made(SHAPE(1049), {TX(17023), TX(17024), TX(17025), TX(17026)}); element(t273337, get(d_110215, NM(76), SITE(181510))); }), listed({({ const Value t273338[] = {d_110215, Value(function(w20691, "", 1, {d_110215}, 2)), Value(15.6)}; call(G.scene2_5700, undefined, t273338, uint32_t(3)); })})});
}
// function 171804
Value w20693(const Call& c) { (void)c;   const Value d_110217 = c.fn->held_()[0];  Value c2_110218 = c[0]; 
return f6260(c2_110218, d_110217);
}
// sounds 172102
Value w20732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_110309 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_110318 = c[0]; Value info_110319 = c[1]; 
Value f3_110320 = ({ const Value t273549[] = {null}; construct(_Film_110309->v, t273549, uint32_t(1)); }); Value l_110321 = ({ const Value t273550[] = {(equal(get(q2_110318, NM(446), SITE(181680)), TX(2956)) ? listed({TX(4258), TX(17056), TX(1463)}) : Value(array()))}; construct(global(NM(483), SITE(181681)), t273550, uint32_t(1)); });
{ try {
(void)({ const Value t273552 = f3_110320; ({ const Value t273553[] = {({ Obj* t273554 = object(2); copyInto(t273554, q2_110318); t273554->put(NM(3526), info_110319); Value{t273554}; })}; invoke(t273552, NM(585), SITE(181682), t273553, uint32_t(1)); }); });
(void)({ const Value t273555 = f3_110320; ({ const Value t273556[] = {Value(440.0), Value(330.0)}; invoke(t273555, NM(3975), SITE(181683), t273556, uint32_t(2)); }); });
for (Walk t273557(({ const Value t273562 = get(({ const Value t273558 = q2_110318; ({ const Value t273559[] = {({ Obj* t273560 = object(3); copyInto(t273560, ({ const Value t273561 = f3_110320; invoke(t273561, NM(2070), SITE(181684), nullptr, uint32_t(0)); })); t273560->put(NM(446), get(q2_110318, NM(446), SITE(181685))); t273560->put(NM(726), get(f3_110320, NM(726), SITE(181686))); Value{t273560}; })}; invoke(t273558, NM(1037), SITE(181687), t273559, uint32_t(1)); }); }), NM(2264), SITE(181688)); truthy(t273562) ? t273562 : Value(array()); })); t273557.next();) { Value c2_110322 = t273557.now();
(void)({ const Value t273563 = l_110321; ({ const Value t273564[] = {element(c2_110322, 1.0)}; invoke(t273563, NM(241), SITE(181689), t273564, uint32_t(1)); }); });
}
}
 catch (Thrown& t273551) { (void)t273551; Value e_110323 = t273551.v;
(void)({ const Value t273565 = global(NM(2352), SITE(181690)); ({ const Value t273566[] = {TX(4687), e_110323}; invoke(t273565, NM(32), SITE(181691), t273566, uint32_t(2)); }); });
} }
return l_110321;
}
// inked 172983
Value w20861(const Call& c) { (void)c;     Value p_110831 = c[0]; Value L3_110832 = c[1]; Value u_110833 = c[2]; Value col_110834 = c[3]; Value w_110835 = c[4]; 
double all6_110836 = 0.0; Box* was_110837 = box(null);
Value len2_110838 = Value(array());
for (Walk t274872(L3_110832); t274872.next();) { Value q2_110841 = t274872.now();
{
double d_110842 = (truthy(({ const Value t274876 = q2_110841; !truthy(t274876) ? t274876 : was_110837->v; })) ? ({ double t274875 = ({ Value t274873 = element(q2_110841, 0.0); (num(t274873) - num(element(was_110837->v, 0.0))); }); Jhypot(t274875, ({ Value t274874 = element(q2_110841, 1.0); (num(t274874) - num(element(was_110837->v, 1.0))); })); }) : 0.0);
(void)({ const Value t274877 = len2_110838; ({ const Value t274878[] = {Value(d_110842)}; invoke(t274877, NM(2), SITE(182457), t274878, uint32_t(1)); }); });
(void)(all6_110836 = (all6_110836 + d_110842));
(void)(was_110837->v = ({ const Value t274879 = q2_110841; truthy(t274879) ? t274879 : null; }));
}
}
Box* left_110839 = box(Value((all6_110836 * num(u_110833)))); Box* tip2_110840 = box(element(L3_110832, 0.0));
(void)(was_110837->v = null);
(void)({ const Value t274880 = get(p_110831, NM(7), SITE(182458)); invoke(t274880, NM(180), SITE(182459), nullptr, uint32_t(0)); });
(void)({ const Value t274881 = L3_110832; ({ const Value t274882[] = {Value(function(w20862, "", 2, {Value(reinterpret_cast<uint64_t>(was_110837), 0), Value(reinterpret_cast<uint64_t>(left_110839), 0), p_110831, len2_110838, Value(reinterpret_cast<uint64_t>(tip2_110840), 0)}, 2))}; invoke(t274881, NM(21), SITE(182460), t274882, uint32_t(1)); }); });
(void)({ const Value t274883 = col_110834; set(get(p_110831, NM(7), SITE(182461)), NM(179), t274883, SITE(182462)); t274883; });
(void)({ Value t274885 = get(p_110831, NM(7), SITE(182464)); ({ const double t274884 = Jmax(num(w_110835), (0.8 / num(get(p_110831, NM(164), SITE(182463))))); set(t274885, NM(183), Value(t274884), SITE(182465)); t274884; }); });
(void)({ Value t274888 = get(p_110831, NM(7), SITE(182468)); ({ const Value t274887 = ({ const Value t274886 = TX(91); set(get(p_110831, NM(7), SITE(182466)), NM(178), t274886, SITE(182467)); t274886; }); set(t274888, NM(177), t274887, SITE(182469)); t274887; }); });
if (less(u_110833, Value(0.0), 1)) {
(void)({ const Value t274889 = get(p_110831, NM(7), SITE(182470)); invoke(t274889, NM(184), SITE(182471), nullptr, uint32_t(0)); });
}
return tip2_110840->v;
}
// function 174271
Value w21019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_111496 = c.fn->held_()[0]; const Value t_111497 = c.fn->held_()[1];  Value p2_111499 = c[0]; 
(void)({ const Value t276708 = self; ({ const Value t276709[] = {p2_111499}; invoke(t276708, NM(4135), SITE(184040), t276709, uint32_t(1)); }); });
Value v_111500 = element(({ const Value t276710[] = {get(P15_111496, NM(550), SITE(184041)), t_111497}; call(G.last2_5841, undefined, t276710, uint32_t(2)); }), 1.0);
(void)({ const Value t276711 = self; ({ const Value t276712[] = {p2_111499, ({ const Value t276713[] = {v_111500}; call(G.heapOf_5839, undefined, t276713, uint32_t(1)); })}; invoke(t276711, NM(1589), SITE(184042), t276712, uint32_t(2)); }); });
(void)({ const Value t276714 = self; ({ const Value t276715[] = {p2_111499, ({ const Value t276716[] = {v_111500}; call(G.heapOf_5839, undefined, t276716, uint32_t(1)); }), ({ const Value t276717 = self; invoke(t276717, NM(682), SITE(184043), nullptr, uint32_t(0)); })}; invoke(t276714, NM(1806), SITE(184044), t276715, uint32_t(3)); }); });
if (truthy(({ const Value t276718 = get(P15_111496, NM(2355), SITE(184045)); !truthy(t276718) ? t276718 : Value(!truthy(get(self, NM(553), SITE(184046)))); }))) {
(void)({ const Value t276719 = self; ({ const Value t276720[] = {p2_111499}; invoke(t276719, NM(2355), SITE(184047), t276720, uint32_t(1)); }); });
}
return undefined;
}
// function 174333
Value w21036(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111555 = num(c.fn->held_()[0]); const double H6_111556 = num(c.fn->held_()[1]); const double r_111557 = num(c.fn->held_()[2]); const Value q2_111547 = c.fn->held_()[3]; const Value tip2_111554 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p4_111562 = c[0]; 
return ({ const Value t276842 = p4_111562; ({ const Value t276843[] = {Value((-W9_111555)), Value(0.0), Value(function(w21037, "", 1, {Value(H6_111556), Value(W9_111555), Value(r_111557), q2_111547, tip2_111554, arm3_111548, self}, 2))}; invoke(t276842, NM(458), SITE(184116), t276843, uint32_t(3)); }); });
}
// at15 174545
Value f21057(Value c2_111641, Value f3_111642, double g_111633, double w_111631, double h4_111632) { Globals& G = *now_; 
return ({ const Value t277117 = ({ const Value t277114[] = {({ const Value t277115 = c2_111641; ({ const Value t277116[] = {TX(20)}; invoke(t277115, NM(43), SITE(184298), t277116, uint32_t(1)); }); }), Value(g_111633)}; construct(G.Pen7_5844, t277114, uint32_t(2)); }); ({ const Value t277118[] = {Value((w_111631 / 2.0)), Value((h4_111632 - (G.DOWN3_5853 * g_111633))), f3_111642}; invoke(t277117, NM(54), SITE(184299), t277118, uint32_t(3)); }); });
}
// splash 174803
Value w21091(const Call& c) { (void)c;     Value p_111828 = c[0]; Value t_111829 = c[1]; Value w_111830 = c[2]; Value n3_111831 = c[3]; Value t277463 = c[4]; if (t277463.undef()) t277463 = Value(5.0); Value seed2_111832 = t277463; 
{ double i_111833 = 0.0;
for (; less(Value(i_111833), n3_111831, 0); (i_111833 = (i_111833 + 1.0))) {
{
const Value t277465 = listOf(f62(t_111829, Value(2.1), Value(i_111833), seed2_111832)); Value u_111834 = element(t277465, 0.0); Value r_111835 = element(t277465, 1.0);
(void)({ const Value t277466 = p_111828; ({ const Value t277467[] = {Value((num(({ const Value t277468[] = {Value(1.0)}; call(r_111835, undefined, t277468, uint32_t(1)); })) * num(w_111830))), Value(((-0.02) - (0.24 * num(({ const Value t277469[] = {Value(2.0)}; call(r_111835, undefined, t277469, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_111834)))), Value((0.004 + (0.012 * num(u_111834)))), Value(0.0), glue({TX(17470), Value((0.42 * (1.0 - num(u_111834)))), TX(22)}), Value(0.006)}; invoke(t277466, NM(247), SITE(184527), t277467, uint32_t(7)); }); });
}
} }
return undefined;
}
// tip 175147
Value w21136(const Call& c) { (void)c;     Value q2_112030 = c[0]; 
return made(SHAPE(2814), {TX(984), Value(9.6), Value(8.0), listed({TX(3387), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4475), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4475), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4475), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4475), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4660), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w21137, "live", 2, {q2_112030}, 2))});
}
// live 175316
Value w21172(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112103 = c.fn->held_()[0]; const double a2_112107 = num(c.fn->held_()[1]); const Value b_112108 = c.fn->held_()[2]; const Value la_112104 = c.fn->held_()[3];  Value p_112114 = c[0]; Value t_112115 = c[1]; 
(void)({ const Value t278140[] = {p_112114, get(q2_112103, NM(994), SITE(184791)), Value(a2_112107)}; call(G.auto_5882, undefined, t278140, uint32_t(3)); });
(void)({ const Value t278141[] = {p_112114, get(q2_112103, NM(2772), SITE(184792)), b_112108}; call(G.auto_5882, undefined, t278141, uint32_t(3)); });
double u_112116 = (less(t_112115, Value(3.2), 0) ? (-1.0) : (less(t_112115, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_112115, Value(1.8), 0)) {
(void)({ const Value t278142[] = {p_112114, t_112115, get(q2_112103, NM(50), SITE(184793)), listed({listed({Value(0.0), add(la_112104, Value(2.9))}), listed({Value(1.8), add(la_112104, Value(1.7))})})}; call(G.walk4_5879, undefined, t278142, uint32_t(4)); });
} else {
(void)({ const Value t278143[] = {p_112114, add(la_112104, Value(1.7)), get(q2_112103, NM(50), SITE(184794)), ({ Obj* t278144 = object(4); t278144->put(NM(153), t_112115); t278144->put(NM(145), Value(u_112116)); t278144->put(NM(144), (less(t_112115, Value(4.6), 0) ? TX(1086) : TX(800))); copyInto(t278144, (less(t_112115, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(976), {listed({({ const Value t278145[] = {Value(0.1), Value(0.52), ({ const Value t278146[] = {t_112115, Value(4.6), Value(5.0)}; call(G.st3_5825, undefined, t278146, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278145, uint32_t(3)); }), ({ const Value t278147[] = {Value((-0.4)), Value((-0.02)), ({ const Value t278148[] = {t_112115, Value(4.6), Value(5.0)}; call(G.st3_5825, undefined, t278148, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278147, uint32_t(3)); })})})}) : Value(0.0))); Value{t278144}; })}; call(G.man2_5878, undefined, t278143, uint32_t(4)); });
}
return undefined;
}
// torch 175576
Value w21212(const Call& c) { Globals& G = *now_; (void)c;     Value t_112215 = c[0]; 
Value w_112216 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_112217 = 0.0;
while ((({ double t278430 = i_112217; (t278430 < (num(lengthOf(w_112216, SITE(184917))) - 2.0)); }) && less(element(element(w_112216, (i_112217 + 1.0)), 0.0), t_112215, 2))) {
(i_112217 = (i_112217 + 1.0));
}
Value u_112218 = ({ const Value t278431[] = {t_112215, element(element(w_112216, i_112217), 0.0), element(element(w_112216, (i_112217 + 1.0)), 0.0)}; call(G.st3_5825, undefined, t278431, uint32_t(3)); }); Value x_112219 = ({ const Value t278432[] = {element(element(w_112216, i_112217), 1.0), element(element(w_112216, (i_112217 + 1.0)), 1.0), u_112218}; call(G.mix38_5870, undefined, t278432, uint32_t(3)); }); Value y_112220 = ({ const Value t278433[] = {element(element(w_112216, i_112217), 2.0), element(element(w_112216, (i_112217 + 1.0)), 2.0), u_112218}; call(G.mix38_5870, undefined, t278433, uint32_t(3)); }); double k_112221 = (less(t_112215, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t278434[] = {t_112215, Value(7.4), Value(8.3)}; call(G.st3_5825, undefined, t278434, uint32_t(3)); })))) : 1.0);
return listed({listed({x_112219, y_112220, Value((0.95 * k_112221)), Value((0.62 * k_112221)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_112219, y_112220, Value((0.5 * k_112221)), Value((0.34 * k_112221)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// pick5 176090
Value w21297(const Call& c) { (void)c;     Value d_112435 = c[0]; 
return (equal(get(d_112435, NM(164), SITE(185169)), TX(2835)) ? add(TX(2835), ({ const Value t279146 = get(d_112435, NM(111), SITE(185167)); truthy(t279146) ? t279146 : TX(238); })) : get(d_112435, NM(164), SITE(185168)));
}
// clockface 176535
Value w21339(const Call& c) { Globals& G = *now_; (void)c;     Value p_112612 = c[0]; Value a2_112613 = c[1]; Value b_112614 = c[2]; Value r_112615 = c[3]; Value hr_112616 = c[4]; Value mn_112617 = c[5]; Value t279447 = c[6]; if (t279447.undef()) t279447 = Value(object()); Value o_112618 = t279447; 
(void)({ const Value t279448 = p_112612; ({ const Value t279449[] = {a2_112613, b_112614, r_112615, ({ const Value t279450 = get(o_112618, NM(227), SITE(185395)); truthy(t279450) ? t279450 : TX(5669); })}; invoke(t279448, NM(143), SITE(185396), t279449, uint32_t(4)); }); });
(void)({ const Value t279451 = p_112612; ({ const Value t279452[] = {a2_112613, b_112614, Value((num(r_112615) * 0.87)), TX(17776)}; invoke(t279451, NM(143), SITE(185397), t279452, uint32_t(4)); }); });
{ double i_112620 = 0.0;
for (; (i_112620 < 12.0); (i_112620 = (i_112620 + 1.0))) {
{
double q2_112621 = (({ double t279454 = i_112620; (t279454 * num(G.TAU86_5922)); }) / 12.0); double u_112622 = (truthy(Jmod(i_112620, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t279455 = p_112612; ({ const Value t279456[] = {listed({listed({add(a2_112613, Value(((num(({ const Value t279457[] = {Value(q2_112621)}; call(G.sin11_5926, undefined, t279457, uint32_t(1)); })) * num(r_112615)) * u_112622))), add(b_112614, Value(((num(({ const Value t279458[] = {Value(q2_112621)}; call(G.cos10_5927, undefined, t279458, uint32_t(1)); })) * num(r_112615)) * u_112622)))}), listed({add(a2_112613, Value(((num(({ const Value t279459[] = {Value(q2_112621)}; call(G.sin11_5926, undefined, t279459, uint32_t(1)); })) * num(r_112615)) * 0.8))), add(b_112614, Value(((num(({ const Value t279460[] = {Value(q2_112621)}; call(G.cos10_5927, undefined, t279460, uint32_t(1)); })) * num(r_112615)) * 0.8)))})}), TX(17520), Value((truthy(Jmod(i_112620, 3.0)) ? (num(r_112615) * 0.025) : (num(r_112615) * 0.05)))}; invoke(t279455, NM(204), SITE(185398), t279456, uint32_t(3)); }); });
}
} }

(void)({ double t279463 = (({ double t279462 = ({ double t279461 = Jmod(num(hr_112616), 12.0); (t279461 + (num(mn_112617) / 60.0)); }); (t279462 * num(G.TAU86_5922)); }) / 12.0); f21340(t279463, 0.44, (num(r_112615) * 0.085), undefined, p_112612, a2_112613, r_112615, b_112614); });
(void)({ double t279464 = ((num(mn_112617) * num(G.TAU86_5922)) / 60.0); f21340(t279464, 0.66, (num(r_112615) * 0.06), undefined, p_112612, a2_112613, r_112615, b_112614); });
if (({ Value t279465 = get(o_112618, NM(1854), SITE(185399)); !equal(t279465, ({ 0.0; undefined; })); })) {
(void)({ double t279467 = (({ double t279466 = std::floor(num(get(o_112618, NM(1854), SITE(185400)))); (t279466 * num(G.TAU86_5922)); }) / 60.0); f21340(t279467, 0.7, (num(r_112615) * 0.02), TX(17070), p_112612, a2_112613, r_112615, b_112614); });
}
(void)({ const Value t279468 = p_112612; ({ const Value t279469[] = {a2_112613, b_112614, Value((num(r_112615) * 0.05)), TX(17070), Value(0.0)}; invoke(t279468, NM(143), SITE(185401), t279469, uint32_t(5)); }); });
return undefined;
}
// over 176752
Value w21378(const Call& c) { (void)c;     Value p_112762 = c[0]; 
return ({ const Value t279804 = p_112762; ({ const Value t279805[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t279804, NM(240), SITE(185572), t279805, uint32_t(5)); }); });
}
// tower 177058
Value w21434(const Call& c) { (void)c;      
return made(SHAPE(2867), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4660), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4793), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w21435, "back", 3, {}, 2)), Value(function(w21436, "live", 3, {}, 2)), Value(function(w21437, "over", 1, {}, 2))});
}
// back 177122
Value w21446(const Call& c) { Globals& G = *now_; (void)c;     Value p_112911 = c[0]; Value w_112912 = c[1]; Value h4_112913 = c[2]; 
(void)({ const Value t280320[] = {p_112911, w_112912, h4_112913, made(SHAPE(2872), {listed({TX(17930), TX(17931)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5960, undefined, t280320, uint32_t(4)); });
(void)({ const Value t280321[] = {p_112911, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t280321, uint32_t(5)); });
(void)({ const Value t280322[] = {p_112911, w_112912, Value(0.02), TX(17932), TX(17933), Value(90.0)}; call(G.grass2_5931, undefined, t280322, uint32_t(6)); });
return undefined;
}
// live 177352
Value w21483(const Call& c) { Globals& G = *now_; (void)c;     Value p_113002 = c[0]; Value t_113003 = c[1]; Value q2_113004 = c[2]; 
(void)({ const Value t280629[] = {p_113002, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_113003}; call(G.bunting_5944, undefined, t280629, uint32_t(7)); });
(void)({ const Value t280630[] = {p_113002, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_113003}; call(G.bunting_5944, undefined, t280630, uint32_t(7)); });
Value go4_113005 = ({ const Value t280631 = q2_113004; ({ const Value t280632[] = {TX(17998)}; invoke(t280631, NM(2373), SITE(185922), t280632, uint32_t(1)); }); }); double at15_113006 = (6.35 - (2.3 * num(({ const Value t280633[] = {Value((num((truthy(get(q2_113004, NM(1730), SITE(185923))) ? Value(0.0) : go4_113005)) / 9.0))}; call(G.clamp53_5924, undefined, t280633, uint32_t(1)); }))));
(void)({ const Value t280634[] = {p_113002, Value(at15_113006), Value((less(go4_113005, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w21484, "", 2, {t_113003, go4_113005}, 2))}; call(G.px2_5750, undefined, t280634, uint32_t(4)); });
(void)({ const Value t280635 = q2_113004; ({ const Value t280636[] = {p_113002, t_113003, TX(15109), Value(4.6), made(SHAPE(2884), {TX(1291), Value((-1.0)), Value(1.0), TX(1326)})}; invoke(t280635, NM(2055), SITE(185924), t280636, uint32_t(5)); }); });
(void)({ const Value t280637 = q2_113004; ({ const Value t280638[] = {p_113002, t_113003, TX(14863), Value(0.95), made(SHAPE(578), {TX(1086)})}; invoke(t280637, NM(2055), SITE(185925), t280638, uint32_t(5)); }); });
(void)({ const Value t280639[] = {p_113002, Value(2.2), Value(1.0), TX(17486)}; call(G.chair2_5948, undefined, t280639, uint32_t(4)); });
(void)({ const Value t280640 = q2_113004; ({ const Value t280641[] = {p_113002, t_113003, TX(2555), Value(2.2), made(SHAPE(2885), {Value(1.0), TX(1197)})}; invoke(t280640, NM(2055), SITE(185926), t280641, uint32_t(5)); }); });
(void)({ const Value t280642 = p_113002; ({ const Value t280643[] = {Value(3.3), Value((-0.3)), Value(function(w21486, "", 1, {}, 2))}; invoke(t280642, NM(458), SITE(185927), t280643, uint32_t(3)); }); });
return undefined;
}
// function 178465
Value w21699(const Call& c) { Globals& G = *now_; (void)c;     Value p_113655 = c[0]; Value w_113656 = c[1]; Value h4_113657 = c[2]; 
(void)({ const Value t282271[] = {p_113655, w_113656, h4_113657, made(SHAPE(2933), {Value(0.46), listed({TX(18255), TX(18256)}), listed({TX(18257), TX(18258)}), TX(18259), TX(18260), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5974, undefined, t282271, uint32_t(4)); });
(void)({ const Value t282272 = p_113655; ({ const Value t282273[] = {Value((-0.1)), Value((num(h4_113657) * 0.9)), add(w_113656, Value(0.2)), Value((num(h4_113657) * 0.2)), TX(18124), G.INK22_5923, Value(0.0), Value(0.005)}; invoke(t282272, NM(158), SITE(186678), t282273, uint32_t(8)); }); });
(void)({ const Value t282274 = p_113655; ({ const Value t282275[] = {listed({listed({Value(1.42), Value((num(h4_113657) * 0.9))}), listed({Value(1.52), Value((num(h4_113657) * 0.9))}), listed({Value(1.8), Value((num(h4_113657) * 0.24))}), listed({Value(1.7), Value((num(h4_113657) * 0.24))})}), TX(18124), G.INK22_5923, Value(0.005)}; invoke(t282274, NM(254), SITE(186679), t282275, uint32_t(4)); }); });
(void)({ const Value t282276 = p_113655; ({ const Value t282277[] = {Value((-0.1)), Value((num(h4_113657) * 0.86)), add(w_113656, Value(0.2)), Value((num(h4_113657) * 0.045)), TX(5616), Value(0.0)}; invoke(t282276, NM(158), SITE(186680), t282277, uint32_t(6)); }); });
return undefined;
}
// function 179048
Value w21795(const Call& c) { (void)c;     Value r_113896 = c[0]; 
return (truthy(get(r_113896, NM(1251), SITE(187454))) ? ({ const Value t283111 = r_113896; invoke(t283111, NM(1252), SITE(187453), nullptr, uint32_t(0)); }) : null);
}
// words 179457
Value w21861(const Call& c) { (void)c;     Value k_114016 = c[0]; 
return ({ Value t283733 = ({ const Value t283730 = element(k_114016, 0.0); invoke(t283730, NM(1601), SITE(188173), nullptr, uint32_t(0)); }); add(t283733, ({ const Value t283731 = k_114016; ({ const Value t283732[] = {Value(1.0)}; invoke(t283731, NM(232), SITE(188174), t283732, uint32_t(1)); }); })); });
}
// here 179659
Value w21963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114241 = c[0]; 
Value who3_114242 = ({ const Value t284425 = ({ Value t284424 = made(SHAPE(1075), {TX(2952)}); element(t284424, get(get(self, NM(388), SITE(188874)), NM(446), SITE(188875))); }); truthy(t284425) ? t284425 : get(get(self, NM(388), SITE(188876)), NM(446), SITE(188877)); }); Value heard_114243 = ({ const Value t284426 = get(v_114241, NM(2034), SITE(188878)); ({ const Value t284427[] = {Value(function(w21964, "", 1, {}, 2))}; invoke(t284426, NM(381), SITE(188879), t284427, uint32_t(1)); }); }); Value l_114245 = Value(array());
if (!truthy(heard_114243)) {
return TX(2);
}
for (Walk t284428(get(v_114241, NM(2034), SITE(188880))); t284428.next();) { Value g_114256 = t284428.now();
for (Walk t284429(get(g_114256, NM(2031), SITE(188881))); t284429.next();) { Value c2_114257 = t284429.now();
if (truthy(({ const Value t284430 = get(c2_114257, NM(1066), SITE(188882)); !truthy(t284430) ? t284430 : Value(equal(f21965(get(c2_114257, NM(1066), SITE(188883))), who3_114242)); }))) {
{
Value k_114258 = element(get(c2_114257, NM(1066), SITE(188884)), 0.0);
(void)({ const Value t284431 = l_114245; ({ const Value t284432[] = {({ Obj* t284433 = object(3); copyInto(t284433, c2_114257); t284433->put(NM(507), (!equal(k_114258, TX(951)) ? get(c2_114257, NM(507), SITE(188885)) : (equal(who3_114242, TX(2952)) ? ({ const Value t284434 = get(c2_114257, NM(507), SITE(188886)); ({ const Value t284435[] = {regex(TX(18569), ""), TX(2)}; invoke(t284434, NM(1573), SITE(188887), t284435, uint32_t(2)); }); }) : (truthy(({ const Value t284436 = regex(TX(18571), ""); ({ const Value t284437[] = {get(c2_114257, NM(507), SITE(188888))}; invoke(t284436, NM(231), SITE(188889), t284437, uint32_t(1)); }); })) ? TX(18570) : TX(2))))); t284433->put(NM(2032), (equal(k_114258, TX(951)) ? get(g_114256, NM(82), SITE(188890)) : (equal(k_114258, TX(4600)) ? glue({element(({ const Value t284438 = get(c2_114257, NM(2032), SITE(188891)); ({ const Value t284439[] = {TX(1)}; invoke(t284438, NM(20), SITE(188892), t284439, uint32_t(1)); }); }), 0.0), TX(18572)}) : (equal(k_114258, TX(4599)) ? element(({ const Value t284440 = get(c2_114257, NM(2032), SITE(188893)); ({ const Value t284441[] = {TX(3608)}; invoke(t284440, NM(20), SITE(188894), t284441, uint32_t(1)); }); }), 0.0) : (equal(k_114258, TX(2937)) ? glue({TX(18573), element(({ const Value t284442 = get(g_114256, NM(39), SITE(188895)); ({ const Value t284443[] = {TX(2873)}; invoke(t284442, NM(20), SITE(188896), t284443, uint32_t(1)); }); }), 0.0)}) : get(c2_114257, NM(2032), SITE(188897))))))); Value{t284433}; })}; invoke(t284431, NM(2), SITE(188898), t284432, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t284446 = ({ const Value t284444 = get(heard_114243, NM(2031), SITE(188899)); ({ const Value t284445[] = {Value(function(w21966, "", 1, {who3_114242}, 2))}; invoke(t284444, NM(53), SITE(188900), t284445, uint32_t(1)); }); }); set(heard_114243, NM(2031), t284446, SITE(188901)); t284446; });
if (equal(who3_114242, TX(2952))) {
(void)({ const Value t284449 = ({ const Value t284447 = get(v_114241, NM(2034), SITE(188902)); ({ const Value t284448[] = {Value(function(w21967, "", 1, {}, 2))}; invoke(t284447, NM(53), SITE(188903), t284448, uint32_t(1)); }); }); set(v_114241, NM(2034), t284449, SITE(188904)); t284449; });
}
(void)({ const Value t284450 = l_114245; ({ const Value t284451[] = {Value(function(w21968, "", 2, {}, 2))}; invoke(t284450, NM(68), SITE(188905), t284451, uint32_t(1)); }); });
Value name_114246 = ({ Value t284453; t284453 = element(({ const Value t284455 = ({ const Value t284454 = element(G.HANDS_5104, who3_114242); if (t284454.none()) goto L284452; get(t284454, NM(65), SITE(188906)); }); ({ const Value t284456[] = {TX(231)}; invoke(t284455, NM(20), SITE(188907), t284456, uint32_t(1)); }); }), 0.0); L284452: t284453; }); Value head6_114247 = (equal(who3_114242, TX(2952)) ? TX(18574) : glue({TX(18575), name_114246, TX(18576)})); Value text2_114248 = get(heard_114243, NM(39), SITE(188908)); Value risk_114249 = ({ Arr* t284457 = array(1); spread(t284457, ({ const Value t284458[] = {({ const Value t284461 = ({ const Value t284459 = l_114245; ({ const Value t284460[] = {Value(function(w21969, "", 1, {}, 2))}; invoke(t284459, NM(53), SITE(188909), t284460, uint32_t(1)); }); }); ({ const Value t284462[] = {Value(function(w21970, "", 1, {}, 2))}; invoke(t284461, NM(16), SITE(188910), t284462, uint32_t(1)); }); })}; construct(global(NM(483), SITE(188911)), t284458, uint32_t(1)); })); Value{t284457}; }); Value once3_114250 = (!equal(who3_114242, TX(2952)) ? get(element(G.HANDS_5104, who3_114242), NM(49), SITE(188912)) : (equal(lengthOf(risk_114249, SITE(188913)), Value(1.0)) ? element(risk_114249, 0.0) : TX(2))); Value mine5_114251 = (truthy(({ const bool t284466 = equal(who3_114242, TX(2952)); !t284466 ? Value(t284466) : once3_114250; })) ? glue({TX(18577), ({ const Value t284463 = element(once3_114250, 0.0); invoke(t284463, NM(2058), SITE(188914), nullptr, uint32_t(0)); }), ({ const Value t284464 = once3_114250; ({ const Value t284465[] = {Value(1.0)}; invoke(t284464, NM(232), SITE(188915), t284465, uint32_t(1)); }); })}) : once3_114250);
if (truthy(({ const bool t284467 = equal(who3_114242, TX(2952)); !t284467 ? Value(t284467) : once3_114250; }))) {
{
for (Walk t284468(l_114245); t284468.next();) { Value c2_114265 = t284468.now();
if (equal(get(c2_114265, NM(507), SITE(188916)), once3_114250)) {
(void)({ const Value t284469 = TX(2); set(c2_114265, NM(507), t284469, SITE(188917)); t284469; });
}
}
}
}
Value first3_114252 = ({ const Value t284470 = l_114245; ({ const Value t284471[] = {Value(0.0), Value(5.0)}; invoke(t284470, NM(232), SITE(188918), t284471, uint32_t(2)); }); }); Value more8_114253 = ({ const Value t284472 = l_114245; ({ const Value t284473[] = {Value(5.0)}; invoke(t284472, NM(232), SITE(188919), t284473, uint32_t(1)); }); });
(void)({ const Value t284474 = TX(2); set(heard_114243, NM(39), t284474, SITE(188920)); t284474; });
(void)({ const Value t284475 = TX(18578); set(heard_114243, NM(82), t284475, SITE(188921)); t284475; });
return glue({TX(18579), ({ const Value t284476[] = {head6_114247}; call(G.h3_5999, undefined, t284476, uint32_t(1)); }), TX(18407), ({ const Value t284477[] = {text2_114248}; call(G.h3_5999, undefined, t284477, uint32_t(1)); }), TX(2722), (truthy(({ const Value t284479 = lengthOf(l_114245, SITE(188922)); !truthy(t284479) ? t284479 : mine5_114251; })) ? glue({TX(2780), ({ const Value t284478[] = {mine5_114251}; call(G.h3_5999, undefined, t284478, uint32_t(1)); }), TX(2722)}) : TX(2)), (truthy(({ const Value t284481 = lengthOf(l_114245, SITE(188923)); truthy(t284481) ? t284481 : Value(equal(who3_114242, TX(2952))); })) ? TX(2) : glue({TX(18580), ({ const Value t284480[] = {name_114246}; call(G.h3_5999, undefined, t284480, uint32_t(1)); }), TX(18581)})), ({ const Value t284484 = ({ const Value t284482 = first3_114252; ({ const Value t284483[] = {Value(function(w21971, "", 1, {self}, 2))}; invoke(t284482, NM(16), SITE(188924), t284483, uint32_t(1)); }); }); ({ const Value t284485[] = {TX(2)}; invoke(t284484, NM(17), SITE(188925), t284485, uint32_t(1)); }); }), (truthy(lengthOf(more8_114253, SITE(188928))) ? ({ const Value t284486 = self; ({ const Value t284487[] = {glue({TX(18582), who3_114242}), TX(18583), Value(toStr(lengthOf(more8_114253, SITE(188926)))), TX(2), Value(function(w21972, "", 0, {more8_114253, self}, 2)), Value(true)}; invoke(t284486, NM(4165), SITE(188927), t284487, uint32_t(6)); }); }) : TX(2)), TX(2767)});
}
// over 179759
Value w21991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_114302 = c[0]; Value again4_114303 = c[1]; 
if (((!truthy(again4_114303) && ({ Value t284686 = get(self, NM(1976), SITE(189110)); equal(t284686, get(q2_114302, NM(50), SITE(189111))); })) || !truthy(({ const Value t284687 = self; invoke(t284687, NM(131), SITE(189112), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t284688 = self; invoke(t284688, NM(1085), SITE(189113), nullptr, uint32_t(0)); });
Value me_114304 = get(self, NM(391), SITE(189114)); Value room8_114305 = ({ const Value t284689[] = {get(q2_114302, NM(2089), SITE(189115))}; call(G.hall4_6009, undefined, t284689, uint32_t(1)); }); Value l_114306 = ({ const Value t284690 = get(q2_114302, NM(276), SITE(189116)); ({ const Value t284691[] = {Value(function(w21992, "", 1, {}, 2))}; invoke(t284690, NM(53), SITE(189117), t284691, uint32_t(1)); }); });
(void)({ const Value t284697 = ({ const Value t284692 = self; ({ const Value t284693[] = {({ const Value t284694[] = {({ const Value t284695 = l_114306; ({ const Value t284696[] = {Value(function(w21993, "", 1, {}, 2))}; invoke(t284695, NM(16), SITE(189118), t284696, uint32_t(1)); }); })}; construct(global(NM(483), SITE(189119)), t284694, uint32_t(1)); })}; invoke(t284692, NM(738), SITE(189120), t284693, uint32_t(1)); }); }); ({ const Value t284698[] = {Value(function(w21994, "", 1, {me_114304, l_114306, q2_114302, room8_114305, again4_114303, self}, 2))}; invoke(t284697, NM(1255), SITE(189121), t284698, uint32_t(1)); }); });
return undefined;
}
// function 180746
Value w22081(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114446 = G.maybe_6107;
(void)call(G.stays_6114, undefined, nullptr, uint32_t(0));
(void)(G.late2_6108 = m3_114446);
return undefined;
}
// function 181263
Value w22175(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6381();
if (equal(get(G.S36_6039, NM(1158), SITE(190136)), TX(39))) {
(void)f6401();
}
return undefined;
}
// showName 181533
Value w22204(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285912 = get(G.body2_6013, NM(18), SITE(190311)); ({ const Value t285913[] = {TX(13915)}; invoke(t285912, NM(241), SITE(190312), t285913, uint32_t(1)); }); });
(void)({ const Value t285914[] = {G.namedT_6236}; call(global(NM(1250), SITE(190313)), undefined, t285914, uint32_t(1)); });
(void)(G.namedT_6236 = ({ const Value t285915[] = {Value(function(w22205, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(579), SITE(190314)), undefined, t285915, uint32_t(2)); }));
return undefined;
}
// isOn 181589
Value w22213(const Call& c) { (void)c;     Value v_114546 = c[0]; Value on13_114547 = c[1]; 
return Value(({ Value t285947 = Value(toStr(v_114546)); equal(t285947, Value(toStr(on13_114547))); }));
}
// function 181597
Value w22221(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_114564 = c.fn->held_()[0];  const Value t285985 = listOf(c[0]); Value v_114571 = element(t285985, 0.0); 
return ({ const Value t285986[] = {v_114571, on13_114564}; call(G.isOn_6258, undefined, t285986, uint32_t(2)); });
}
// function 181671
Value w22261(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114642 = c.fn->held_()[0];  Value v_114649 = c[0]; 
return glue({TX(18447), (truthy(({ const Value t286180[] = {v_114649, get(o_114642, NM(132), SITE(190521))}; call(G.isOn_6258, undefined, t286180, uint32_t(2)); })) ? TX(2490) : TX(2)), TX(18744), G.openK_6248, TX(18740), v_114649, TX(4865), element(({ const Value t286181 = get(o_114642, NM(204), SITE(190522)); ({ const Value t286182[] = {Value(function(w22262, "", 1, {v_114649}, 2))}; invoke(t286181, NM(381), SITE(190523), t286182, uint32_t(1)); }); }), 1.0), TX(4908)});
}
// function 181774
Value w22316(const Call& c) { Globals& G = *now_; (void)c;     Value e_114732 = c[0]; 
(void)(G.tagged_6300 = null);
Value b_114733 = ({ Value t286563; t286563 = ({ const Value t286564 = get(e_114732, NM(3658), SITE(190850)); const Value t286565 = get(t286564, NM(3659), SITE(190851)); if (t286565.none()) goto L286562; ({ const Value t286566[] = {TX(18681)}; call(t286565, t286564, t286566, uint32_t(1)); }); }); L286562: t286563; });
(void)call(G.untag_6302, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t286567 = b_114733; !truthy(t286567) ? t286567 : Value(!G.passing_6103); }))) {
(void)(G.tagT_6299 = ({ const Value t286568[] = {Value(function(w22317, "", 0, {b_114733, e_114732}, 2)), Value(380.0)}; call(global(NM(579), SITE(190852)), undefined, t286568, uint32_t(2)); }));
}
return undefined;
}
// rolling 181873
Value w22355(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286731 = ({ const Value t286730 = get(G.S36_6039, NM(2406), SITE(190989)); !truthy(t286730) ? t286730 : Value((equal(get(G.S36_6039, NM(348), SITE(190990)), TX(2859)) || equal(get(G.S36_6039, NM(348), SITE(190991)), TX(39)))); }); !truthy(t286731) ? t286731 : Value((std::fabs(num(get(get(G.host3_6020, NM(577), SITE(190992)), NM(1907), SITE(190993)))) > 3.0)); });
}
// aid 182316
Value w22398(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114813 = c[0]; 
return ({ const Value t287064[] = {a2_114813}; call(G.helped_6089, undefined, t287064, uint32_t(1)); });
}
// voices 182425
Value w22431(const Call& c) { Globals& G = *now_; (void)c;     Value room8_114837 = c[0]; 
return ({ const Value t287145 = get(G.S36_6039, NM(2406), SITE(191349)); !truthy(t287145) ? t287145 : ({ const Value t287143 = G.voice2_5649; ({ const Value t287144[] = {get(G.host3_6020, NM(2070), SITE(191350)), room8_114837}; invoke(t287143, NM(738), SITE(191351), t287144, uint32_t(2)); }); }); });
}
// safely 183209
Value w22516(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114909 = c[0]; 
{ try {
(void)call(f3_114909, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t287469) { (void)t287469; Value e_114910 = t287469.v;
(void)({ const Value t287470 = G.report_239; ({ const Value t287471[] = {TX(19238), ({ const Value t287472 = get(e_114910, NM(1529), SITE(191613)); truthy(t287472) ? t287472 : e_114910; })}; invoke(t287470, NM(2670), SITE(191614), t287471, uint32_t(2)); }); });
if (!truthy(({ const Value t287473 = G.told4_6385; ({ const Value t287474[] = {get(e_114910, NM(2667), SITE(191615))}; invoke(t287473, NM(58), SITE(191616), t287474, uint32_t(1)); }); }))) {
{
(void)({ const Value t287475 = G.told4_6385; ({ const Value t287476[] = {get(e_114910, NM(2667), SITE(191617))}; invoke(t287475, NM(241), SITE(191618), t287476, uint32_t(1)); }); });
(void)({ const Value t287477 = global(NM(2352), SITE(191619)); ({ const Value t287478[] = {({ const Value t287479 = get(e_114910, NM(1529), SITE(191620)); truthy(t287479) ? t287479 : e_114910; })}; invoke(t287477, NM(2671), SITE(191621), t287478, uint32_t(1)); }); });
}
}
for (Walk t287480(listed({G.tour_6330, G.strip4_6031, G.stage_6032})); t287480.next();) { Value q2_114911 = t287480.now();
{ double i_114912 = 0.0;
for (; (i_114912 < 40.0); (i_114912 = (i_114912 + 1.0))) {
(void)({ Value t287483; t287483 = ({ const Value t287485 = ({ const Value t287484 = get(q2_114911, NM(78), SITE(191622)); if (t287484.none()) goto L287482; get(t287484, NM(7), SITE(191623)); }); if (t287485.none()) goto L287482; const Value t287486 = get(t287485, NM(40), SITE(191624)); if (t287486.none()) goto L287482; call(t287486, t287485, nullptr, uint32_t(0)); }); L287482: t287483; });
} }
}
} }
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f53, "townfolk.js:65 strider"},
{(const void*)w111, "mould.js:24 function"},
{(const void*)w126, "mould.js:35 function"},
{(const void*)w177, "germanykit.js:65 fill"},
{(const void*)f185, "waterface.js:8 lane"},
{(const void*)f315, "germanyland.js:149 h4"},
{(const void*)w363, "road.js:142 function"},
{(const void*)f423, "road.js:48 nameOf2"},
{(const void*)f546, "carvents.js:45 ink2"},
{(const void*)w589, "carart.js:1236 lineTo"},
{(const void*)w610, "carart.js:1297 function"},
{(const void*)w663, "carart.js:1424 function"},
{(const void*)f921, "fauna.js:196 limbs2"},
{(const void*)f940, "fauna.js:287 wing3"},
{(const void*)w1008, "stationroom.js:70 drawRoom"},
{(const void*)f1056, "roadstop.js:16 far7"}, {(const void*)w1056, "roadstop.js:16 far7"},
{(const void*)w1059, "roadstop.js:20 function"},
{(const void*)g1291, "stationlocal.js:128 function"}, {(const void*)w1291, "stationlocal.js:128 function"},
{(const void*)w1304, "stationlocal.js:139 function"},
{(const void*)w1395, "stationwild.js:30 function"},
{(const void*)w1414, "stationwild.js:39 function"},
{(const void*)w1449, "stationwild.js:55 function"},
{(const void*)w1542, "stationrest.js:59 function"},
{(const void*)w1673, "stationmoon.js:20 function"},
{(const void*)f2070, "lightview.js:16 sunLines"},
{(const void*)f2130, "roadview.js:393 clod"},
{(const void*)f2145, "roadview.js:415 to2"},
{(const void*)w2189, "roadview.js:494 function"},
{(const void*)w2200, "roadview.js:508 function"},
{(const void*)f2303, "roadview.js:702 run9"},
{(const void*)f2307, "roadview.js:717 street9"},
{(const void*)w2516, "alpsvillage.js:35 function"},
{(const void*)w2542, "tow.js:9 function"},
{(const void*)w2667, "nevadaland.js:146 function"},
{(const void*)f2706, "nevadalittles.js:192 ride4"},
{(const void*)w2741, "nevadacity.js:161 function"},
{(const void*)w2818, "stalls.js:31 function"},
{(const void*)f2981, "asiaplaces.js:139 r"}, {(const void*)w2981, "asiaplaces.js:139 r"},
{(const void*)f2999, "africaplaces.js:52 lit7"},
{(const void*)f3057, "floridaview.js:109 grass"},
{(const void*)f3129, "floridaplaces.js:125 mover"},
{(const void*)f3135, "floridaplaces.js:138 rider6"},
{(const void*)f3163, "moonlock.js:61 downs"},
{(const void*)f3197, "mooncity.js:35 mirror5"},
{(const void*)f3224, "mooncity.js:68 pussy"},
{(const void*)f3278, "mooncity.js:128 works"}, {(const void*)w3278, "mooncity.js:128 works"},
{(const void*)f3418, "moonlockview.js:54 fit4"},
{(const void*)f3457, "mooncars.js:27 extra"},
{(const void*)w3460, "moonrest.js:16 function"},
{(const void*)w3518, "dreamview.js:174 function"},
{(const void*)w3520, "dreamview.js:181 function"},
{(const void*)f3741, "japansights.js:68 flag2"},
{(const void*)f3830, "coarse.js:80 pick6"},
{(const void*)f4000, "earth.js:114 grass3"},
{(const void*)w4154, "sites.js:320 function"},
{(const void*)w4176, "sites.js:351 function"},
{(const void*)w4319, "form3.js:147 function"},
{(const void*)w4730, "solid.js:20 inside"},
{(const void*)w4801, "solid.js:73 plan"},
{(const void*)f4803, "solid.js:76 patch6"},
{(const void*)f4854, "solid.js:108 U2"},
{(const void*)w4869, "solid.js:132 function"},
{(const void*)w4870, "solid.js:132 function"},
{(const void*)f4985, "rows.js:8 even"},
{(const void*)w5127, "ground.js:41 function"},
{(const void*)w5170, "builder.js:28 function"},
{(const void*)w5197, "builder.js:111 function"},
{(const void*)w5260, "builder.js:56 dream"},
{(const void*)w5355, "career.js:288 function"},
{(const void*)w5428, "career.js:533 function"},
{(const void*)w5439, "career.js:690 function"},
{(const void*)w5444, "career.js:696 function"},
{(const void*)w5457, "career.js:718 function"},
{(const void*)w5498, "career.js:839 function"},
{(const void*)w5609, "shoprudy.js:31 function"},
{(const void*)f5665, "shopmarta.js:15 still7"}, {(const void*)w5665, "shopmarta.js:15 still7"},
{(const void*)w5685, "shopunder.js:19 function"},
{(const void*)w5697, "shopunder.js:33 at"},
{(const void*)f5767, "shopollie.js:128 extras"}, {(const void*)w5767, "shopollie.js:128 extras"},
{(const void*)f5838, "shophome.js:15 put7"},
{(const void*)w5932, "shopshed.js:126 shedTruck"},
{(const void*)w6046, "shopshed.js:263 function"},
{(const void*)w6061, "shopshed.js:272 fx"},
{(const void*)w6113, "shoppaint.js:56 room5"},
{(const void*)w6176, "shopacts.js:91 function"},
{(const void*)w6181, "shopacts.js:98 function"},
{(const void*)w6224, "shoplife.js:72 function"},
{(const void*)f6231, "shopvoice.js:30 seeded2"},
{(const void*)f6240, "shopdeal.js:25 worn3"},
{(const void*)f6344, "storynear.js:70 far7"},
{(const void*)w6373, "main.js:50 function"},
{(const void*)w6486, "units.js:11 own"},
{(const void*)w6528, "draw.js:92 at"},
{(const void*)w6613, "draw.js:251 seen"},
{(const void*)w6779, "dials2.js:254 function"},
{(const void*)w6819, "dials2.js:351 function"},
{(const void*)w6949, "dials.js:144 over"},
{(const void*)w7234, "clocks.js:154 function"},
{(const void*)w7340, "report.js:22 turn"},
{(const void*)w7361, "report.js:47 function"},
{(const void*)w7459, "peoples.js:18 dots"},
{(const void*)w7477, "peoples.js:45 mark"},
{(const void*)w7492, "built.js:32 clear"},
{(const void*)w7542, "mould.js:17 strung"},
{(const void*)w7614, "germanyview.js:6 function"},
{(const void*)w7813, "germanystation.js:20 function"},
{(const void*)w7826, "germanystation.js:48 function"},
{(const void*)f7851, "germanystation.js:96 at15"},
{(const void*)w7950, "alpsview.js:147 alphorn"},
{(const void*)w8082, "germanyland.js:26 fruit"},
{(const void*)w8194, "germanylittles.js:32 beachboat"},
{(const void*)w8234, "germanylittles.js:101 function"},
{(const void*)w8321, "loads.js:29 rod"},
{(const void*)w8329, "loads.js:54 n1"},
{(const void*)w8339, "carlines.js:70 bezierCurveTo"},
{(const void*)w8352, "bodylight.js:12 room"},
{(const void*)w8363, "paint.js:78 draw"},
{(const void*)w8402, "carart.js:1213 make3"},
{(const void*)w8408, "carart.js:1268 bezierCurveTo"},
{(const void*)w8537, "roaddrivers.js:80 constructor"},
{(const void*)w8547, "roadfast.js:10 fresh"},
{(const void*)w8577, "roadfast.js:67 function"},
{(const void*)w8650, "roadsolid.js:56 step"},
{(const void*)w8670, "roadroom.js:42 find"},
{(const void*)w8677, "roadroom.js:58 most"},
{(const void*)w8769, "traffic.js:35 function"},
{(const void*)w8804, "traffic.js:123 halt"},
{(const void*)w8820, "traffic.js:230 function"},
{(const void*)w8998, "wildkin.js:92 function"},
{(const void*)w9009, "roadbeasts.js:28 ready2"},
{(const void*)w9148, "stationkinds.js:47 function"},
{(const void*)w9189, "roadstop.js:80 front"},
{(const void*)w9255, "restplace.js:62 reach3"},
{(const void*)w9500, "stationlife.js:136 function"},
{(const void*)w9519, "stationlife.js:156 function"},
{(const void*)w9553, "stationlife.js:198 before_"},
{(const void*)w9636, "stationlife.js:263 sign"},
{(const void*)w9655, "stationlife.js:267 kite"},
{(const void*)w9659, "stationlife.js:267 frisbee"},
{(const void*)w9772, "shopthings.js:1 lying"},
{(const void*)w9797, "roadage.js:47 soft_"},
{(const void*)w9828, "roadage.js:78 function"},
{(const void*)w9912, "cloudpaint.js:11 cells"},
{(const void*)w9922, "cloudpaint.js:64 function"},
{(const void*)w9945, "cloudpaint.js:149 function"},
{(const void*)w9975, "skylight.js:14 DOM7"},
{(const void*)w10111, "wild.js:93 function"},
{(const void*)f10145, "wild.js:152 shape11"},
{(const void*)w10197, "weatherview.js:138 front"},
{(const void*)w10230, "shopthings.js:32 d"},
{(const void*)w10294, "shopthings.js:121 function"},
{(const void*)f10370, "shopwrecks.js:116 at15"},
{(const void*)w10389, "roaddust.js:26 plume"},
{(const void*)w10470, "roadview.js:41 constructor"},
{(const void*)w10487, "roadview.js:83 one"},
{(const void*)w10497, "roadview.js:122 deepAt"},
{(const void*)w10533, "roadview.js:164 function"},
{(const void*)f10612, "alpsvillage.js:5 mat5"}, {(const void*)w10612, "alpsvillage.js:5 mat5"},
{(const void*)w10766, "alpslittles.js:36 wineyard"},
{(const void*)w10776, "alpslittles.js:49 function"},
{(const void*)w10820, "alps.js:65 dwarf"},
{(const void*)w11023, "nevadaland.js:28 function"},
{(const void*)w11083, "nevadaregions.js:22 species"},
{(const void*)w11187, "nevadasights.js:75 function"},
{(const void*)w11196, "nevadasights.js:84 archdam"},
{(const void*)w11215, "nevadasights.js:108 skihill"},
{(const void*)w11245, "nevadasights.js:141 hillletter"},
{(const void*)w11296, "nevadalittles.js:27 r"},
{(const void*)w11309, "nevadalittles.js:52 cottontail"},
{(const void*)w11310, "nevadalittles.js:53 yoga"},
{(const void*)w11550, "africaplants.js:32 function"},
{(const void*)f11612, "africalittles.js:39 r"},
{(const void*)w11750, "africaview.js:62 function"},
{(const void*)w11759, "africaview.js:71 deadpan"},
{(const void*)w11813, "stalls.js:24 function"},
{(const void*)w11887, "asiaview.js:9 near6"},
{(const void*)w11934, "asiaview.js:60 function"},
{(const void*)w12094, "asiaplaces.js:83 bougain"},
{(const void*)w12260, "africaplaces.js:168 desertwell"},
{(const void*)w12330, "africa.js:20 stream2"},
{(const void*)f12381, "africa.js:193 to2"},
{(const void*)w12828, "floridaplaces.js:238 bigwheel"},
{(const void*)w12878, "floridaplaces.js:292 raccoons"},
{(const void*)f12886, "floridacity.js:7 park4"},
{(const void*)w12938, "florida.js:46 function"},
{(const void*)w12946, "florida.js:59 function"},
{(const void*)w12951, "florida.js:68 function"},
{(const void*)w12990, "moonlock.js:23 rest"},
{(const void*)w13008, "moonplace.js:24 function"},
{(const void*)f13095, "moontown.js:36 r"},
{(const void*)w13235, "mooncity.js:240 s"},
{(const void*)w13303, "moonlockview.js:125 bystander"},
{(const void*)w13442, "dreamview.js:196 B7"},
{(const void*)w13469, "japankit.js:15 wisteria"},
{(const void*)w13655, "japanplaces.js:40 function"},
{(const void*)w13712, "japanplaces.js:101 foxes"},
{(const void*)w13758, "japanlittles.js:62 granny"},
{(const void*)w13798, "japanlittles.js:101 yatai"},
{(const void*)w13863, "japancars.js:43 roof"},
{(const void*)w13878, "japan.js:4 night8"},
{(const void*)w13922, "japan.js:94 species"},
{(const void*)w13935, "track.js:33 inside"},
{(const void*)w13950, "stamps.js:15 function"},
{(const void*)w14211, "sites.js:59 flag"},
{(const void*)w14232, "sites.js:83 hut"},
{(const void*)w14430, "moon.js:26 narrow"},
{(const void*)w14435, "moon.js:30 plain"},
{(const void*)w14438, "moon.js:35 lat"},
{(const void*)f14469, "moon.js:69 V5"},
{(const void*)w14516, "moon.js:112 function"},
{(const void*)w14550, "moon.js:133 function"},
{(const void*)w14611, "moon.js:161 tram"},
{(const void*)w14820, "lines.js:18 place5"},
{(const void*)w14852, "scene.js:33 data"},
{(const void*)w14891, "scene.js:97 calm_"},
{(const void*)w14910, "scene.js:131 bankAt"},
{(const void*)w15003, "scene.js:224 function"},
{(const void*)w15027, "scene.js:252 function"},
{(const void*)f15031, "scene.js:257 U2"},
{(const void*)w15246, "pen.js:35 function"},
{(const void*)f15258, "pen.js:48 e"},
{(const void*)w15386, "traffic.js:247 lid"},
{(const void*)w15467, "traffic.js:373 back"},
{(const void*)w15547, "traffic.js:513 first"},
{(const void*)w15583, "traffic.js:589 strip2"},
{(const void*)w15589, "traffic.js:602 nose"},
{(const void*)w15642, "traffic.js:668 back"},
{(const void*)w15695, "eight.js:297 rear"},
{(const void*)f15732, "v12.js:70 vent6"},
{(const void*)w15743, "young.js:11 flip2"},
{(const void*)w15804, "young.js:416 bonnet"},
{(const void*)w15831, "young.js:638 dash"},
{(const void*)w15882, "street.js:247 dash"},
{(const void*)w15917, "icons.js:3 seg"},
{(const void*)w15980, "icons.js:521 rear"},
{(const void*)w15987, "icons.js:597 function"},
{(const void*)f16012, "cars3.js:54 F7"},
{(const void*)f16040, "cars3.js:291 X"},
{(const void*)w16128, "groupc.js:186 bonnet"},
{(const void*)w16262, "out.js:56 function"},
{(const void*)w16336, "rules.js:43 function"},
{(const void*)w16387, "moonview.js:51 function"},
{(const void*)w16432, "yard.js:31 list"},
{(const void*)w16448, "rubber.js:8 clear"},
{(const void*)w16505, "fall.js:37 function"},
{(const void*)w16509, "rear.js:6 slim3"},
{(const void*)w16577, "view.js:68 function"},
{(const void*)w16612, "view.js:117 function"},
{(const void*)w16677, "room.js:50 base10"},
{(const void*)w16752, "icons.js:42 door"},
{(const void*)w16757, "cars3.js:2 crank4"},
{(const void*)w16961, "scene.js:377 function"},
{(const void*)w17085, "crash.js:102 sparks"},
{(const void*)w17094, "crash.js:122 function"},
{(const void*)w17113, "ride.js:27 there"},
{(const void*)w17180, "strip.js:98 function"},
{(const void*)w17242, "garage.js:31 at15"},
{(const void*)w17302, "crowd.js:28 expect"},
{(const void*)w17414, "surroundlife.js:12 function"},
{(const void*)w17518, "surroundlife.js:120 function"},
{(const void*)w17538, "surroundlife.js:142 function"},
{(const void*)w17660, "surround.js:59 function"},
{(const void*)w17839, "surround.js:257 takes_"},
{(const void*)w18103, "announcer.js:117 function"},
{(const void*)w18149, "stage.js:110 stand"},
{(const void*)w18175, "stage.js:159 desk"},
{(const void*)f18225, "venue.js:76 white2"},
{(const void*)w18298, "venue.js:168 function"},
{(const void*)w18382, "tour.js:66 see"},
{(const void*)f18419, "tour.js:143 d"}, {(const void*)w18419, "tour.js:143 d"},
{(const void*)w18575, "pad.js:28 layout"},
{(const void*)w18690, "story.js:140 with"},
{(const void*)w18717, "story.js:194 log"},
{(const void*)w18790, "story.js:318 ask"},
{(const void*)w18791, "story.js:319 then"},
{(const void*)w19021, "career.js:298 function"},
{(const void*)w19022, "career.js:299 hornAt"},
{(const void*)w19032, "career.js:313 spare3"},
{(const void*)w19120, "career.js:493 ok"},
{(const void*)w19202, "career.js:561 function"},
{(const void*)w19205, "career.js:562 function"},
{(const void*)w19208, "career.js:568 spanner"},
{(const void*)w19372, "career.js:967 function"},
{(const void*)w19409, "career.js:1007 function"},
{(const void*)w19434, "career.js:1018 function"},
{(const void*)w19457, "career.js:1036 function"},
{(const void*)w19487, "career.js:1048 function"},
{(const void*)w19489, "career.js:1049 function"},
{(const void*)w19491, "career.js:1052 trap"},
{(const void*)w19526, "careerrun.js:48 asks"},
{(const void*)w19604, "shoprudy.js:70 function"},
{(const void*)w19653, "shopmarta.js:34 function"},
{(const void*)w19700, "shopollie.js:1 HALF"},
{(const void*)w19711, "shopollie.js:1 extras"},
{(const void*)w19740, "shopunder.js:23 function"},
{(const void*)w19745, "shopollie.js:7 function"},
{(const void*)w19768, "shopollie.js:79 burrow"},
{(const void*)w19773, "shopollie.js:82 posts2"},
{(const void*)w19784, "shopollie.js:87 css10"},
{(const void*)f19807, "shopollie.js:108 bl"},
{(const void*)w19867, "shopollie.js:182 function"},
{(const void*)w19902, "shophome.js:1 LOW"},
{(const void*)w20061, "shophome.js:122 function"},
{(const void*)w20090, "shophome.js:136 function"},
{(const void*)w20123, "shopshed.js:5 extras"},
{(const void*)w20131, "shopshed.js:45 function"},
{(const void*)w20184, "shopshed.js:101 function"},
{(const void*)w20186, "shopshed.js:101 function"},
{(const void*)w20226, "shopshed.js:161 dead"},
{(const void*)w20348, "shoplife.js:36 function"},
{(const void*)w20381, "shoplife.js:46 function"},
{(const void*)w20385, "shoplife.js:48 function"},
{(const void*)w20400, "shoplife.js:55 function"},
{(const void*)w20475, "shopsound.js:45 play"},
{(const void*)w20541, "shop.js:64 due2"},
{(const void*)w20577, "shop.js:106 person"},
{(const void*)w20620, "shopview.js:31 function"},
{(const void*)w20637, "shopview.js:48 engine"},
{(const void*)w20655, "shopdeal.js:41 back"},
{(const void*)w20690, "shopdeal.js:105 haggle"},
{(const void*)w20693, "shopdeal.js:106 function"},
{(const void*)w20732, "shopfilm.js:28 sounds"},
{(const void*)w20861, "firstevening.js:28 inked"},
{(const void*)w21019, "tin.js:92 function"},
{(const void*)w21036, "tin.js:110 function"},
{(const void*)f21057, "lastweek.js:51 at15"},
{(const void*)w21091, "weekcard.js:29 splash"},
{(const void*)w21136, "weekcard.js:90 tip"},
{(const void*)w21172, "weekcard.js:114 live"},
{(const void*)w21212, "weekcard.js:141 torch"},
{(const void*)w21297, "weekcard.js:196 pick5"},
{(const void*)w21339, "storyart.js:34 clockface"},
{(const void*)w21378, "storyart.js:69 over"},
{(const void*)w21434, "storyart.js:102 tower"},
{(const void*)w21446, "storyart.js:110 back"},
{(const void*)w21483, "storyart.js:130 live"},
{(const void*)w21699, "storyart.js:223 function"},
{(const void*)w21795, "careerview.js:69 function"},
{(const void*)w21861, "careerview.js:147 words"},
{(const void*)w21963, "careerview.js:254 here"},
{(const void*)w21991, "storyvoice.js:22 over"},
{(const void*)w22081, "main.js:232 function"},
{(const void*)w22175, "main.js:302 function"},
{(const void*)w22204, "main.js:342 showName"},
{(const void*)w22213, "main.js:360 isOn"},
{(const void*)w22221, "main.js:365 function"},
{(const void*)w22261, "main.js:395 function"},
{(const void*)w22316, "main.js:435 function"},
{(const void*)w22355, "main.js:455 rolling"},
{(const void*)w22398, "main.js:515 aid"},
{(const void*)w22431, "main.js:529 voices"},
{(const void*)w22516, "main.js:677 safely"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
