#include "game.hpp"
// straight 9479
Value f42(Value l_8972, double t_8973) { 
double far8_8974 = 0.0; double at19_8975 = 0.0;
{ double i_8978 = 1.0;
for (; ({ double t562 = i_8978; less(Value(t562), lengthOf(l_8972, SITE(266)), 0); }); (i_8978 = (i_8978 + 1.0))) {
{
double d_8979 = ({ double t565 = Jpow(({ Value t563 = element(element(l_8972, i_8978), 0.0); (num(t563) - num(element(element(l_8972, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_8972, i_8978), 1.0); (num(t564) - num(element(element(l_8972, 0.0), 1.0))); }), 2.0)); });
if ((d_8979 > far8_8974)) {
{
(void)(far8_8974 = d_8979);
(void)(at19_8975 = i_8978);
}
}
}
} }
Value keep4_8976 = ({ const Value t566[] = {lengthOf(l_8972, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_8977 = listed({listed({Value(0.0), Value(at19_8975)}), listed({Value(at19_8975), lengthOf(l_8972, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_8976, Value(at19_8975), Value(t567)); t567; }); put(keep4_8976, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_8977, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_8977; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_8980 = element(t570, 0.0); Value b_8981 = element(t570, 1.0); Value P15_8982 = element(l_8972, a2_8980); Value Q6_8983 = element(l_8972, Jmod(num(b_8981), num(lengthOf(l_8972, SITE(272))))); double dx_8984 = ({ Value t571 = element(Q6_8983, 0.0); (num(t571) - num(element(P15_8982, 0.0))); }); double dy_8985 = ({ Value t572 = element(Q6_8983, 1.0); (num(t572) - num(element(P15_8982, 1.0))); }); double n3_8986 = ({ const double t573 = Jhypot(dx_8984, dy_8985); truthy(t573) ? t573 : 1.0; });
double m3_8987 = t_8973; Value k_8988 = Value((-1.0));
{ Value i_8989 = add(a2_8980, Value(1.0));
for (; less(i_8989, b_8981, 0); (i_8989 = Value((num(i_8989) + 1.0)))) {
{
double d_8990 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_8972, i_8989), 0.0); (num(t575) - num(element(P15_8982, 0.0))); }) * dy_8985); (t577 - (({ Value t576 = element(element(l_8972, i_8989), 1.0); (num(t576) - num(element(P15_8982, 1.0))); }) * dx_8984)); })) / n3_8986);
if ((d_8990 > m3_8987)) {
{
(void)(m3_8987 = d_8990);
(void)(k_8988 = i_8989);
}
}
}
} }
if (less(k_8988, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_8976, k_8988, Value(t578)); t578; });
(void)({ const Value t579 = todo_8977; ({ const Value t580[] = {listed({a2_8980, k_8988}), listed({k_8988, b_8981})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_8972; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_8976}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// function 9584
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_9009 = truthy(c.fn->held_()[0]); const Value b_9008 = c.fn->held_()[1]; const Value a2_9007 = c.fn->held_()[2];  Value i_9010 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_9010, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_9009 ? Value((({ Value t621 = get(i_9010, NM(7), SITE(291)); less(t621, add(b_9008, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_9010, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_9010, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_9007) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_9007, b_9008}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_9010}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// haul 10783
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9117 = c[0]; Value put7_9118 = c[1]; const Value t772 = listOf(c[2]); Value x02_9119 = element(t772, 0.0); Value y02_9120 = element(t772, 1.0); Value size2_9121 = element(t772, 2.0); Value S44_9122 = element(t772, 3.0); Value TT_9123 = element(t772, 4.0); 
double k_9124 = (num(size2_9121) / 340.0); Value uv_9125 = Value(function(w67, "uv", 3, {kind3_9117, x02_9119, Value(k_9124), S44_9122, y02_9120, TT_9123}, 2));


if (equal(kind3_9117, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9118, uv_9125);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9118, uv_9125);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9118, uv_9125);
}
} else {
if (equal(kind3_9117, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9118, uv_9125);
} else {
if (equal(kind3_9117, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9118, uv_9125);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9118, uv_9125);
double N8_9162 = 8.0; double z0_9163 = (-24.0); double z1_9164 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9165 = t773.now();
{
Value ring7_9166 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9162 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9162)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9167 = 98.0;
{ double i_9173 = 0.0;
for (; (i_9173 < N8_9162); (i_9173 = (i_9173 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9166, i_9173)); Value a2_9174 = element(t777, 0.0); Value b_9175 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9166, (i_9173 + 1.0))); Value c2_9176 = element(t778, 0.0); Value d_9177 = element(t778, 1.0); Value nn_9178 = ({ const Value t779[] = {listed({Value((num(add(a2_9174, c2_9176)) / 2.0)), Value((num(add(b_9175, d_9177)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9179 = listed({listed({a2_9174, b_9175, Value(z0_9163)}), listed({a2_9174, b_9175, Value(z1_9164)}), listed({c2_9176, d_9177, Value(z1_9164)}), listed({c2_9176, d_9177, Value(z0_9163)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9180 = t780.now();
{
const Value t781 = listOf(element(l_9179, q2_9180)); Value x_9181 = element(t781, 0.0); Value y_9182 = element(t781, 1.0); Value z_9183 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9165, x_9181), add(Value(Y_9167), y_9182), z_9183}), ({ const Value t783[] = {TX(79), Value(((num(z_9183) - z0_9163) / (z1_9164 - z0_9163))), Value(f73(y_9182))}; call(uv_9125, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9178}; call(put7_9118, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9163), Value(1.0)}), listed({Value(z1_9164), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9184 = element(t785, 0.0); Value s2_9185 = element(t785, 1.0);
{ double i_9186 = 1.0;
for (; (i_9186 < (N8_9162 - 1.0)); (i_9186 = (i_9186 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9186), Value((i_9186 + 1.0))})); t787.next();) { Value q2_9187 = t787.now();
{
const Value t788 = listOf(element(ring7_9166, q2_9187)); Value x_9188 = element(t788, 0.0); Value y_9189 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9165, x_9188), add(Value(Y_9167), y_9189), z_9184}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9185) * num(x_9188)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9189))}; call(uv_9125, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9185)))})}; call(put7_9118, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9117, TX(84))) {
{
double N8_9190 = 8.0; double M7_9191 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9192 = t791.now();
{

{ double i_9202 = 0.0;
for (; (i_9202 < N8_9190); (i_9202 = (i_9202 + 1.0))) {
{ double j_9203 = 0.0;
for (; (j_9203 < M7_9191); (j_9203 = (j_9203 + 1.0))) {
{
Value a2_9204 = ({ double t794 = i_9202; f74(t794, j_9203, N8_9190, M7_9191, m3_9192); }); Value b_9205 = ({ double t795 = (i_9202 + 1.0); f74(t795, j_9203, N8_9190, M7_9191, m3_9192); }); Value c2_9206 = ({ double t796 = (i_9202 + 1.0); f74(t796, (j_9203 + 1.0), N8_9190, M7_9191, m3_9192); }); Value d_9207 = ({ double t797 = i_9202; f74(t797, (j_9203 + 1.0), N8_9190, M7_9191, m3_9192); });
for (Walk t798(listed({(truthy(j_9203) ? listed({a2_9204, b_9205, c2_9206}) : null), ((j_9203 < (M7_9191 - 1.0)) ? listed({a2_9204, c2_9206, d_9207}) : null)})); t798.next();) { Value t_9208 = t798.now();
for (Walk t799(({ const Value t800 = t_9208; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9209 = t799.now();
(void)({ const Value t801[] = {get(q2_9209, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9209, NM(125), SITE(396))); const Value t802r = call(uv_9125, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9209, NM(126), SITE(397))}; call(put7_9118, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9210 = 0.0;
for (; (e_9210 < 12.0); (e_9210 = (e_9210 + 1.0))) {
{
double z_9211 = ((-20.0) + ((72.0 * Jmod(e_9210, 6.0)) / 5.0)); double y_9212 = ((e_9210 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9210), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9210), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9213 = ((e_9210 < 6.0) ? 24.0 : 38.0); double w_9214 = 17.0; double h4_9215 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9210), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9216 = ((e_9210 < 6.0) ? 5.0 : 6.0); double t_9217 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9210), add(m3_9192, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9210, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9210, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9218 = (num(m3_9192) * (o_9213 - ((w_9214 * std::fabs(std::sin(t_9217))) * 0.4))); double dx_9219 = ((num(m3_9192) * w_9214) * std::sin(t_9217)); double dz_9220 = (w_9214 * std::cos(t_9217));
(void)({ Value t812 = (truthy(Jmod(e_9210, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9218 - dx_9219)), Value(y_9212), Value((z_9211 - dz_9220))}), listed({Value((X_9218 + dx_9219)), Value(y_9212), Value((z_9211 + dz_9220))}), listed({Value(((X_9218 + dx_9219) + ((num(m3_9192) * out10_9216) * 0.6))), Value((y_9212 + h4_9215)), Value((z_9211 + dz_9220))}), listed({Value(((X_9218 - dx_9219) + ((num(m3_9192) * out10_9216) * 0.6))), Value((y_9212 + h4_9215)), Value((z_9211 - dz_9220))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9192, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9118, uv_9125); });
}
} }
}
}
}
} else {
if (equal(kind3_9117, TX(87))) {
{
double R6_9222 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9233 = element(t815, 0.0); Value q2_9234 = element(t815, 1.0);
{
double z_9235 = (13.0 - (num(element(q2_9234, 0.0)) * 0.62)); Value y_9236 = element(q2_9234, 1.0); double x_9237 = (num(element(q2_9234, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9233), 7.0))), x_9237, y_9236, z_9235, R6_9222, R6_9222, put7_9118, uv_9125);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9233), 7.0))); Value t818 = listed({listed({Value(x_9237), Value((num(y_9236) - R6_9222)), Value((z_9235 - R6_9222))}), listed({Value(x_9237), Value((num(y_9236) - R6_9222)), Value((z_9235 + R6_9222))}), listed({Value(x_9237), add(y_9236, Value(R6_9222)), Value((z_9235 + R6_9222))}), listed({Value(x_9237), add(y_9236, Value(R6_9222)), Value((z_9235 - R6_9222))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9118, uv_9125); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9238 = element(t820, 0.0); Value b_9239 = element(t820, 1.0); Value c2_9240 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9241 = t821.now();
{
double s2_9242 = ((equal(i_9241, Value(1.0)) || equal(i_9241, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9243 = less(i_9241, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9242 * num(a2_9238))), Value((top3_9243 ? 268.0 : 74.0)), Value(((top3_9243 ? 14.0 : 30.0) + (s2_9242 * num(b_9239))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9125, undefined, t823, uint32_t(3)); }), c2_9240, Value(0.0), (equal(c2_9240, Value(6.0)) ? listed({Value((s2_9242 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9242 * 0.45))}))}; call(put7_9118, undefined, t822, uint32_t(5)); });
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
// car 11462
Value f100(Value q2_9347) { Globals& G = *now_; 
Value s2_9348 = get(q2_9347, NM(103), SITE(480)); Value h4_9349 = element(element(s2_9348, (num(lengthOf(s2_9348, SITE(481))) - 1.0)), 1.0); double w_9350 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9348; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9351 = element(element(s2_9348, 0.0), 1.0); Value open11_9352 = get(q2_9347, NM(137), SITE(485)); Value W9_9353 = ({ const Value t1046 = get(q2_9347, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9350))); }); Value near14_9354 = ({ Value t1048 = get(q2_9347, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9347, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9353}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9347, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9349; })); t1049->put(NM(138), get(q2_9347, NM(138), SITE(490))); t1049->put(NM(141), s2_9348); t1049->put(NM(142), ({ const Value t1052 = get(q2_9347, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9347, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9350), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9347, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9347, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9347, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9347, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9347, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9347, low9_9351, Value(w_9350), near14_9354, s2_9348}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9347, low9_9351, s2_9348, open11_9352, Value(w_9350), near14_9354}, 0))); Value{t1049}; });
}
// patch 19244
Value f161(Value f3_9675, double W9_9676, double H7_9677, double s2_9678, double x02_9679, Value high4_9680, Value to2_9681) { 
Value P15_9682 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9675, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9679), Value(s2_9678), high4_9680}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9682, SITE(989)))) {
return undefined;
}
double r4_9683 = Jmax(0.0, Jround(((num(get(f3_9675, NM(211), SITE(990))) * s2_9678) / 2.0))); double m3_9684 = ((3.0 * r4_9683) + 2.0); Value xs_9685 = ({ const Value t2147 = ({ const Value t2146 = P15_9682; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9686 = ({ const Value t2150 = ({ const Value t2149 = P15_9682; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9687 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9685); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9684); double Y0_9688 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9686); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9684); double w_9689 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9685); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9684) - X0_9687); double h4_9690 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9686); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9684) - Y0_9688);
Value A3_9691 = ({ const Value t2160[] = {Value((w_9689 * h4_9690))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9692 = ({ const Value t2161[] = {Value((w_9689 * h4_9690))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9699 = 0.0;
for (; (y_9699 < h4_9690); (y_9699 = (y_9699 + 1.0))) {
{ double e_9700 = 0.0;
for (; (e_9700 < 4.0); (e_9700 = (e_9700 + 1.0))) {
{
double Y_9701 = ({ double t2164 = (Y0_9688 + y_9699); (t2164 + ((e_9700 + 0.5) / 4.0)); }); Value c2_9702 = Value(array());
for (Walk t2165(P15_9682); t2165.next();) { Value l_9703 = t2165.now();
{ double n3_9704 = 0.0;
for (; ({ double t2167 = n3_9704; less(Value(t2167), lengthOf(l_9703, SITE(1005)), 0); }); (n3_9704 = (n3_9704 + 1.0))) {
{
const Value t2168 = listOf(element(l_9703, n3_9704)); Value a2_9705 = element(t2168, 0.0); Value b_9706 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9703, ({ double t2169 = (n3_9704 + 1.0); Jmod(t2169, num(lengthOf(l_9703, SITE(1006)))); }))); Value u_9707 = element(t2170, 0.0); Value v_9708 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9706, Value(Y_9701), 1); !(t2171 == less(v_9708, Value(Y_9701), 1)); })) {
(void)({ const Value t2172 = c2_9702; ({ const Value t2173[] = {add(a2_9705, Value(({ double t2175 = ({ double t2174 = (num(u_9707) - num(a2_9705)); (t2174 * (Y_9701 - num(b_9706))); }); (t2175 / (num(v_9708) - num(b_9706))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9702; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9711 = 0.0;
for (; ({ double t2179 = (n3_9711 + 1.0); less(Value(t2179), lengthOf(c2_9702, SITE(1009)), 0); }); (void)(n3_9711 = (n3_9711 + 2.0))) {
{
double a2_9712 = (num(element(c2_9702, n3_9711)) - X0_9687); double b_9713 = (num(element(c2_9702, (n3_9711 + 1.0))) - X0_9687);
{ double x_9714 = std::floor(a2_9712);
for (; ((x_9714 <= b_9713) && (x_9714 < w_9689)); (x_9714 = (x_9714 + 1.0))) {
if ((x_9714 >= 0.0)) {
(void)({ const Value t2181 = A3_9691; const Value t2182 = Value(({ double t2185 = (y_9699 * w_9689); (t2185 + x_9714); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9713, (x_9714 + 1.0)); (t2186 - Jmax(a2_9712, x_9714)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9683)) {
{ double p_9715 = 0.0;
for (; (p_9715 < 3.0); (p_9715 = (p_9715 + 1.0))) {
{
double q2_9716 = (1.0 / ((2.0 * r4_9683) + 1.0));
{ double y_9718 = 0.0;
for (; (y_9718 < h4_9690); (y_9718 = (y_9718 + 1.0))) {
{
Value t2_9719 = Value(0.0);
{ double x_9720 = (-r4_9683);
for (; (x_9720 < w_9689); (x_9720 = (x_9720 + 1.0))) {
{
if (((x_9720 + r4_9683) < w_9689)) {
(void)(t2_9719 = ({ Value t2191 = t2_9719; add(t2191, element(A3_9691, (({ double t2190 = (y_9718 * w_9689); (t2190 + x_9720); }) + r4_9683))); }));
}
if ((((x_9720 - r4_9683) - 1.0) >= 0.0)) {
(void)(t2_9719 = Value(({ Value t2193 = t2_9719; (num(t2193) - num(element(A3_9691, ((({ double t2192 = (y_9718 * w_9689); (t2192 + x_9720); }) - r4_9683) - 1.0)))); })));
}
if ((x_9720 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9718 * w_9689); (t2194 + x_9720); }); ({ const double t2195 = (num(t2_9719) * q2_9716); put(B14_9692, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9717 = ({ const Value t2197[] = {Value(w_9689)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9721 = (-r4_9683);
for (; (y_9721 < h4_9690); (y_9721 = (y_9721 + 1.0))) {
{
double a2_9722 = ((y_9721 + r4_9683) * w_9689); double b_9723 = (((y_9721 - r4_9683) - 1.0) * w_9689); double o_9724 = (y_9721 * w_9689);
if (((y_9721 + r4_9683) < h4_9690)) {
{ double x_9725 = 0.0;
for (; (x_9725 < w_9689); (x_9725 = (x_9725 + 1.0))) {
(void)({ const Value t2200 = t_9717; const Value t2201 = Value(x_9725); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9692, (a2_9722 + x_9725))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9721 - r4_9683) - 1.0) >= 0.0)) {
{ double x_9726 = 0.0;
for (; (x_9726 < w_9689); (x_9726 = (x_9726 + 1.0))) {
(void)({ const Value t2205 = t_9717; const Value t2206 = Value(x_9726); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9692, (b_9723 + x_9726)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9721 >= 0.0)) {
{ double x_9727 = 0.0;
for (; (x_9727 < w_9689); (x_9727 = (x_9727 + 1.0))) {
(void)({ double t2211 = (o_9724 + x_9727); ({ const double t2210 = (num(element(t_9717, x_9727)) * q2_9716); put(A3_9691, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9728 = Jmax(0.0, (-Y0_9688));
for (; ((y_9728 < h4_9690) && ((y_9728 + Y0_9688) < H7_9677)); (y_9728 = (y_9728 + 1.0))) {
{ double x_9729 = Jmax(0.0, (-X0_9687));
for (; ((x_9729 < w_9689) && ((x_9729 + X0_9687) < W9_9676)); (x_9729 = (x_9729 + 1.0))) {
{
Value v_9730 = element(A3_9691, ({ double t2214 = (y_9728 * w_9689); (t2214 + x_9729); }));
if (less(v_9730, Value(0.002), 1)) {
{
double o_9731 = (({ double t2215 = ((y_9728 + Y0_9688) * W9_9676); (t2215 + x_9729); }) + X0_9687);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9681, o_9731))); (t2216 * (1.0 - (num(get(f3_9675, NM(152), SITE(1011))) * num(v_9730)))); })); put(to2_9681, Value(o_9731), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// coat_ 24209
Value f319(Value q2_10889, double w_10890, double al_10891, Value c2_10892, Value P15_10762, Value fill_10765, Value base11_10773, Value ctx_10745, Value o_10750, Value lv_10758, Value d_10752, Value edge8_10778, Value grey2_10784, Value ink2_10764, double u_10771, Value sun_10767, Value lum2_10766, Value topL_10776, Value footL_10777, Value rgb12_10783) { Globals& G = *now_; 
if (!truthy(P15_10762)) {
return f304(q2_10889, fill_10765, Value(w_10890), Value(al_10891), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
}
if (!truthy(q2_10889)) {
return undefined;
}
(void)({ const Value t4550 = base11_10773; set(ctx_10745, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10892; truthy(t4551) ? t4551 : fill_10765; }); set(ctx_10745, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10745; ({ const Value t4554[] = {q2_10889}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10893 = ({ const Value t4557 = ({ const Value t4555 = get(o_10750, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10758; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10752, NM(85), SITE(2587))))); f183(q2_10889, d_10752, t4556, Value(((less(get(d_10752, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10752, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10893)) {
(void)f315(m3_10893, 1.0, ctx_10745, base11_10773, o_10750, P15_10762, sun_10767, lum2_10766);
} else {
(void)f314(q2_10889, MISSING, ctx_10745, topL_10776, footL_10777, P15_10762, o_10750, rgb12_10783, lum2_10766, base11_10773);
}
}
(void)f303(Value(w_10890), Value(al_10891), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10892; !truthy(t4559) ? t4559 : get(d_10752, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10892, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge8_10778); set(ctx_10745, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10745; ({ const Value t4562[] = {q2_10889}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// function 37966
Value w399(const Call& c) { (void)c;   const double X_11417 = num(c.fn->held_()[0]);  Value q2_11427 = c[0]; 
return Value((std::fabs((num(get(q2_11427, NM(103), SITE(3732))) - X_11417)) < 200.0));
}
// over25 39383
Value f446(Value k_11750, Value light5_11751, Value c2_11740, Value O2_11742, Value was_11743) { 
Value own9_11752 = (truthy(({ const Value t6508 = get(get(global(NM(50), SITE(4083)), NM(545), SITE(4084)), NM(546), SITE(4085)); ({ const Value t6509[] = {c2_11740, k_11750}; invoke(t6508, NM(516), SITE(4086), t6509, uint32_t(2)); }); })) ? element(c2_11740, k_11750) : null);
(void)f445(k_11750, Value(function(w447, "", 0, {own9_11752, O2_11742, k_11750, light5_11751}, 0)), c2_11740, was_11743);
return undefined;
}
// function 40382
Value w534(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12435 = c.fn->held_()[0]; const Value b_12356 = c.fn->held_()[1]; const Value c2_12357 = c.fn->held_()[2];  Value p_12436 = c[0]; Value i_12437 = c[1]; 
Value y_12438 = ({ Value t7724 = ({ const Value t7721[] = {element(p_12436, 3.0), element(p_12436, 1.0), u_12435}; call(G.mix3_265, undefined, t7721, uint32_t(3)); }); add(t7724, Value((1.2 * num(({ const Value t7722[] = {get(b_12356, NM(495), SITE(4859)), Value(3110.0), Value(({ Value t7723 = element(p_12436, 4.0); (num(t7723) / (num(get(b_12356, NM(450), SITE(4860))) * 0.3)); }))}; call(G.noise_269, undefined, t7722, uint32_t(3)); }))))); }); Value x_12439 = ({ const Value t7725[] = {element(p_12436, 2.0), element(p_12436, 0.0), u_12435}; call(G.mix3_265, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726 = c2_12357; const Value t7727 = element(t7726, (truthy(i_12437) ? TX(257) : TX(258))); ({ const Value t7728[] = {x_12439, y_12438}; call(t7727, t7726, t7728, uint32_t(2)); }); });
return undefined;
}
// box11 44593
Value f619(double x_13162, double y_13163, double u_13164, double v_13165, Value q2_13166, double up6_13167, Value P15_13144, Value a2_13145, double b_13146, Value K2_13143, Value L5_13151, Value on14_13150) { 
return ({ const Value t9332 = P15_13144; ({ const Value t9333[] = {add(a2_13145, Value(x_13162)), Value((b_13146 + y_13163)), Value(u_13164), Value(v_13165), f616(q2_13166, up6_13167, K2_13143, L5_13151, on14_13150), Value(false)}; invoke(t9332, NM(476), SITE(5796), t9333, uint32_t(6)); }); });
}
// at19 49116
Value f739(Value s2_13858, Value t_13859, Box* find2_13497, Box* sky3_13512, Box* windAt_13515, Box* land2_13458, Box* self2_13523, Box* here3_13496, Box* seed2_13456, Box* of4_13511, Box* day0_13464, Box* journeys9_13466, Box* JOURNEYS_13460, Box* N8_13474, Box* chapters_13468, Box* build9_13492, Box* blend4_13501, Box* REG_13459, Box* EDGE8_13500) { Globals& G = *now_; if (missing(t_13859)) t_13859 = Value(12.0); 
Value c2_13860 = f783(s2_13858, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); double x_13861 = (num(s2_13858) - num(get(c2_13860, NM(486), SITE(6648)))); const Value t10689 = listOf(({ const Value t10687 = c2_13860; ({ const Value t10688[] = {Value(x_13861)}; invoke(t10687, NM(227), SITE(6649), t10688, uint32_t(1)); }); })); Value h4_13862 = element(t10689, 0.0); Value g_13863 = element(t10689, 1.0); Value bend22_13864 = element(t10689, 2.0); const Value t10692 = listOf(({ const Value t10690 = c2_13860; ({ const Value t10691[] = {Value(x_13861)}; invoke(t10690, NM(708), SITE(6650), t10691, uint32_t(1)); }); })); Value k_13865 = element(t10692, 0.0); Value psi_13866 = element(t10692, 1.0); Value w_13867 = f799(s2_13858, t_13859, seed2_13456, of4_13511, day0_13464, blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, N8_13474, chapters_13468, build9_13492); double T6_13868 = f803(s2_13858, h4_13862, t_13859, w_13867, day0_13464, of4_13511, land2_13458, blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); double p_13869 = f807(h4_13862); const Value t10693 = listOf(f808(s2_13858, t_13859, of4_13511, seed2_13456, blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, N8_13474, chapters_13468, build9_13492)); Value w10_13870 = element(t10693, 0.0); Value dir_13871 = element(t10693, 1.0); Value tun_13872 = f810(c2_13860, TX(61), s2_13858); Value top3_13873 = f784(get(c2_13860, NM(728), SITE(6651)), x_13861); bool snow2_13874 = (less(get(w_13867, NM(489), SITE(6652)), Value(0.0), 1) && (T6_13868 < 1.2));
Value o_13875 = made(SHAPE(121), {s2_13858, h4_13862, g_13863, bend22_13864, k_13865, psi_13866, get(c2_13860, NM(199), SITE(6653)), get(get(c2_13860, NM(329), SITE(6654)), NM(91), SITE(6655)), get(c2_13860, NM(696), SITE(6656)), get(f784(get(c2_13860, NM(737), SITE(6657)), x_13861), NM(296), SITE(6658)), (truthy(tun_13872) ? TX(43) : get(top3_13873, NM(91), SITE(6659))), ((!truthy(tun_13872) && equal(get(top3_13873, NM(93), SITE(6662)), TX(46))) ? Value((Jround((num(({ Value t10694 = get(c2_13860, NM(486), SITE(6660)); add(t10694, get(top3_13873, NM(7), SITE(6661))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13872) ? TX(43) : ({ const Value t10695 = get(top3_13873, NM(93), SITE(6663)); truthy(t10695) ? t10695 : (equal(get(top3_13873, NM(91), SITE(6664)), TX(641)) ? TX(42) : TX(43)); })), get(top3_13873, NM(92), SITE(6665)), tun_13872, f810(c2_13860, TX(62), s2_13858), f810(c2_13860, TX(495), s2_13858), f810(c2_13860, TX(492), s2_13858), Value(T6_13868), Value(p_13869), Value((p_13869 / (287.05 * (T6_13868 + 273.15)))), (truthy(tun_13872) ? Value(0.0) : get(w_13867, NM(754), SITE(6666))), (truthy(tun_13872) ? Value(0.0) : get(w_13867, NM(489), SITE(6667))), Value(snow2_13874), get(w_13867, NM(533), SITE(6668)), get(w_13867, NM(641), SITE(6669)), Value((truthy(tun_13872) ? 0.0 : ({ double t10697 = ((-num(w10_13870)) * 0.72); (t10697 * std::cos(({ double t10696 = (num(dir_13871) - num(psi_13866)); (t10696 + G.PI2_1465); }))); }))), w10_13870, (snow2_13874 ? ({ const Value t10698[] = {Value(9000.0), Value(2600.0), get(w_13867, NM(489), SITE(6670))}; call(G.mix3_265, undefined, t10698, uint32_t(3)); }) : ({ const Value t10699[] = {Value((42000.0 * std::exp(({ double t10701 = ((-2.6) * num(get(w_13867, NM(641), SITE(6671)))); (t10701 * num(({ const Value t10700 = get(land2_13458->v, NM(755), SITE(6672)); !t10700.none() ? t10700 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13867, NM(641), SITE(6673)))))), get(w_13867, NM(489), SITE(6674))}; call(G.mix3_265, undefined, t10699, uint32_t(3)); }))});
if (truthy(get(self2_13523->v, NM(756), SITE(6675)))) {
{
(void)({ const Value t10702 = get(w_13867, NM(489), SITE(6676)); set(o_13875, NM(757), t10702, SITE(6677)); t10702; });
(void)({ const Value t10703 = get(w_13867, NM(754), SITE(6678)); set(o_13875, NM(758), t10703, SITE(6679)); t10703; });
(void)({ const Value t10704 = self2_13523->v; ({ const Value t10705[] = {o_13875, s2_13858, t_13859}; invoke(t10704, NM(756), SITE(6680), t10705, uint32_t(3)); }); });
}
}
(void)({ Value t10707; t10707 = ({ const Value t10708 = land2_13458->v; const Value t10709 = get(t10708, NM(759), SITE(6681)); if (t10709.none()) goto L10706; ({ const Value t10710[] = {o_13875, self2_13523->v, s2_13858, t_13859}; call(t10709, t10708, t10710, uint32_t(4)); }); }); L10706: t10707; });
return o_13875;
}
Value w739(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13512 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13515 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13523 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13511 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13464 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13501 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13500 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f739(c[0], c[1], find2_13497, sky3_13512, windAt_13515, land2_13458, self2_13523, here3_13496, seed2_13456, of4_13511, day0_13464, journeys9_13466, JOURNEYS_13460, N8_13474, chapters_13468, build9_13492, blend4_13501, REG_13459, EDGE8_13500)); }
// function 48545
Value w743(const Call& c) { (void)c;     Value __13885 = c[0]; Value i_13886 = c[1]; 
return i_13886;
}
// across4 49014
Value f789(Value s2_13991, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492, Box* land2_13458, Box* REG_13459) { Globals& G = *now_; 
Value c2_13992 = f783(s2_13991, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); double x_13993 = (num(s2_13991) - num(get(c2_13992, NM(486), SITE(6806)))); Value l_13994 = get(c2_13992, NM(732), SITE(6807)); Value a2_13995 = ((x_13993 < 120.0) ? f788(f754(c2_13992, journeys9_13466, JOURNEYS_13460, seed2_13456), land2_13458, REG_13459, seed2_13456) : null); Value b_13996 = (((num(get(c2_13992, NM(101), SITE(6808))) - num(s2_13991)) < 120.0) ? f788(f753(c2_13992, journeys9_13466, JOURNEYS_13460, seed2_13456), land2_13458, REG_13459, seed2_13456) : null);
if (truthy(({ const Value t10875 = a2_13995; !truthy(t10875) ? t10875 : Value(!equal(a2_13995, get(element(l_13994, 0.0), NM(80), SITE(6809)))); }))) {
{
Value h4_14000 = ({ const Value t10876[] = {a2_13995, get(element(l_13994, 0.0), NM(80), SITE(6810))}; call(G.taper_310, undefined, t10876, uint32_t(2)); });
if (less(Value(x_13993), h4_14000, 0)) {
return ({ const Value t10877[] = {element(G.SHAPES_292, a2_13995), ({ Value t10878 = G.SHAPES_292; element(t10878, get(element(l_13994, 0.0), NM(80), SITE(6811))); }), Value((0.5 + (0.5 * num(({ const Value t10879[] = {Value((x_13993 / num(h4_14000)))}; call(G.S2_266, undefined, t10879, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10877, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10882 = b_13996; !truthy(t10882) ? t10882 : Value(!equal(b_13996, get(({ const Value t10880 = l_13994; ({ const Value t10881[] = {Value((-1.0))}; invoke(t10880, NM(81), SITE(6812), t10881, uint32_t(1)); }); }), NM(80), SITE(6813)))); }))) {
{
Value h4_14001 = ({ const Value t10883[] = {b_13996, get(({ const Value t10884 = l_13994; ({ const Value t10885[] = {Value((-1.0))}; invoke(t10884, NM(81), SITE(6814), t10885, uint32_t(1)); }); }), NM(80), SITE(6815))}; call(G.taper_310, undefined, t10883, uint32_t(2)); }); double d_14002 = (num(get(c2_13992, NM(101), SITE(6816))) - num(s2_13991));
if (less(Value(d_14002), h4_14001, 0)) {
return ({ const Value t10886[] = {({ Value t10889 = G.SHAPES_292; element(t10889, get(({ const Value t10887 = l_13994; ({ const Value t10888[] = {Value((-1.0))}; invoke(t10887, NM(81), SITE(6817), t10888, uint32_t(1)); }); }), NM(80), SITE(6818))); }), element(G.SHAPES_292, b_13996), Value((0.5 - (0.5 * num(({ const Value t10890[] = {Value((d_14002 / num(h4_14001)))}; call(G.S2_266, undefined, t10890, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10886, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13994, SITE(6819)), Value(1.0))) {
return ({ Value t10891 = G.SHAPES_292; element(t10891, get(element(l_13994, 0.0), NM(80), SITE(6820))); });
}
double i_13997 = (num(lengthOf(l_13994, SITE(6821))) - 1.0);
while (((i_13997 > 0.0) && less(get(element(l_13994, i_13997), NM(7), SITE(6822)), Value(x_13993), 1))) {
(i_13997 = (i_13997 - 1.0));
}
Value now4_13998 = element(l_13994, i_13997); Value q2_13999 = element(l_13994, (i_13997 + 1.0));
if (truthy(i_13997)) {
{
Value h4_14003 = ({ const Value t10892[] = {get(element(l_13994, (i_13997 - 1.0)), NM(80), SITE(6823)), get(now4_13998, NM(80), SITE(6824))}; call(G.taper_310, undefined, t10892, uint32_t(2)); });
if (less(Value((x_13993 - num(get(now4_13998, NM(7), SITE(6825))))), h4_14003, 0)) {
return ({ const Value t10893[] = {({ Value t10894 = G.SHAPES_292; element(t10894, get(element(l_13994, (i_13997 - 1.0)), NM(80), SITE(6826))); }), ({ Value t10895 = G.SHAPES_292; element(t10895, get(now4_13998, NM(80), SITE(6827))); }), Value((0.5 + (0.5 * num(({ const Value t10896[] = {Value(((x_13993 - num(get(now4_13998, NM(7), SITE(6828)))) / num(h4_14003)))}; call(G.S2_266, undefined, t10896, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10893, uint32_t(3)); });
}
}
}
if (truthy(q2_13999)) {
{
Value h4_14004 = ({ const Value t10897[] = {get(now4_13998, NM(80), SITE(6829)), get(q2_13999, NM(80), SITE(6830))}; call(G.taper_310, undefined, t10897, uint32_t(2)); });
if (less(Value((num(get(q2_13999, NM(7), SITE(6831))) - x_13993)), h4_14004, 0)) {
return ({ const Value t10898[] = {({ Value t10899 = G.SHAPES_292; element(t10899, get(now4_13998, NM(80), SITE(6832))); }), ({ Value t10900 = G.SHAPES_292; element(t10900, get(q2_13999, NM(80), SITE(6833))); }), Value((0.5 - (0.5 * num(({ const Value t10901[] = {Value(((num(get(q2_13999, NM(7), SITE(6834))) - x_13993) / num(h4_14004)))}; call(G.S2_266, undefined, t10901, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10898, uint32_t(3)); });
}
}
}
return ({ Value t10902 = G.SHAPES_292; element(t10902, get(now4_13998, NM(80), SITE(6835))); });
}
Value w789(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f789(c[0], find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492, land2_13458, REG_13459)); }
// function 49059
Value w792(const Call& c) { (void)c;   Box* c2_14019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_14022 = Value(array());
Value e_14024 = f788(f753(c2_14019->v, journeys9_13466, JOURNEYS_13460, seed2_13456), land2_13458, REG_13459, seed2_13456);
{ double i_14030 = 1.0;
for (; ({ double t10927 = i_14030; less(Value(t10927), lengthOf(get(c2_14019->v, NM(732), SITE(6861)), SITE(6862)), 0); }); (i_14030 = (i_14030 + 1.0))) {
(void)({ Value t10932 = ({ Value t10929 = get(c2_14019->v, NM(486), SITE(6863)); add(t10929, get(({ Value t10928 = get(c2_14019->v, NM(732), SITE(6864)); element(t10928, i_14030); }), NM(7), SITE(6865))); }); Value t10933 = get(({ Value t10930 = get(c2_14019->v, NM(732), SITE(6866)); element(t10930, (i_14030 - 1.0)); }), NM(80), SITE(6867)); f793(t10932, t10933, get(({ Value t10931 = get(c2_14019->v, NM(732), SITE(6868)); element(t10931, i_14030); }), NM(80), SITE(6869)), r4_14022); });
} }
if (!equal(e_14024, get(({ const Value t10934 = get(c2_14019->v, NM(732), SITE(6870)); ({ const Value t10935[] = {Value((-1.0))}; invoke(t10934, NM(81), SITE(6871), t10935, uint32_t(1)); }); }), NM(80), SITE(6872)))) {
(void)({ Value t10938 = get(c2_14019->v, NM(101), SITE(6873)); f793(t10938, get(({ const Value t10936 = get(c2_14019->v, NM(732), SITE(6874)); ({ const Value t10937[] = {Value((-1.0))}; invoke(t10936, NM(81), SITE(6875), t10937, uint32_t(1)); }); }), NM(80), SITE(6876)), e_14024, r4_14022); });
}
return r4_14022;
}
// lanes2 49083
Value f796(Value s2_14038, Value across4_13504, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492, Box* land2_13458, Box* REG_13459) { 
return get(f789(s2_14038, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492, land2_13458, REG_13459), NM(763), SITE(6894));
}
Value w796(const Call& c) { (void)c; const Value across4_13504 = c.fn->held_()[0]; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f796(c[0], across4_13504, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492, land2_13458, REG_13459)); }
// tubes 49890
Value f851(Value c2_14442, Value l_14443, Value T6_14444, Value paint4_14445, Value w_14446) { Globals& G = *now_; 
(void)({ const Value t11654 = TX(225); set(c2_14442, NM(325), t11654, SITE(7391)); t11654; });
for (Walk t11655(l_14443); t11655.next();) { const Value t11656 = listOf(t11655.now()); Value a2_14447 = element(t11656, 0.0); Value b_14448 = element(t11656, 1.0); Value x_14449 = element(t11656, 2.0); Value y_14450 = element(t11656, 3.0); Value t_14451 = element(t11656, 4.0); Value col_14452 = element(t11656, 5.0);
{
(void)({ const Value t11658 = (truthy(col_14452) ? ({ const Value t11657[] = {col_14452}; call(T6_14444, undefined, t11657, uint32_t(1)); }) : paint4_14445); set(c2_14442, NM(289), t11658, SITE(7392)); t11658; });
(void)({ const Value t11660 = ({ const Value t11659[] = {t_14451, Value((num(w_14446) * 0.9))}; call(G.max_1536, undefined, t11659, uint32_t(2)); }); set(c2_14442, NM(290), t11660, SITE(7393)); t11660; });
(void)({ const Value t11661[] = {c2_14442, listed({listed({a2_14447, b_14448}), listed({x_14449, y_14450})})}; call(G.line4_1550, undefined, t11661, uint32_t(2)); });
(void)({ const Value t11662 = c2_14442; invoke(t11662, NM(291), SITE(7394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stonesIn 51233
Value f892(Value w_14784, Value a2_14785, Value b_14786) { 
Value l_14787 = Value(array());
if (!equal(get(get(w_14784, NM(104), SITE(8076)), NM(80), SITE(8077)), TX(509))) {
return l_14787;
}
{ double k_14788 = std::ceil((num(a2_14785) / 1000.0));
for (; less(Value((k_14788 * 1000.0)), b_14786, 0); (k_14788 = (k_14788 + 1.0))) {
{
double s2_14789 = (k_14788 * 1000.0);
if (truthy(({ const Value t12453 = get(({ Value t12448 = get(get(w_14784, NM(104), SITE(8078)), NM(675), SITE(8079)); element(t12448, get(({ const Value t12446 = w_14784; ({ const Value t12447[] = {Value(s2_14789)}; invoke(t12446, NM(480), SITE(8080), t12447, uint32_t(1)); }); }), NM(199), SITE(8081))); }), NM(487), SITE(8082)); truthy(t12453) ? t12453 : ({ const Value t12451 = ({ const Value t12449 = w_14784; ({ const Value t12450[] = {Value((s2_14789 - 110.0)), Value((s2_14789 + 110.0))}; invoke(t12449, NM(100), SITE(8083), t12450, uint32_t(2)); }); }); ({ const Value t12452[] = {Value(function(w893, "", 1, {Value(s2_14789)}, 2))}; invoke(t12451, NM(73), SITE(8084), t12452, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t12454 = l_14787; ({ const Value t12455[] = {made(SHAPE(151), {TX(762), Value(s2_14789), Value(Jmod(std::fabs(k_14788), 1000.0))})}; invoke(t12454, NM(2), SITE(8085), t12455, uint32_t(1)); }); });
}
} }
return l_14787;
}
// wide4 55714
double f914(Value p_14978, Value side8_14975, Value row9_14897, double SP_14901) { 
return (({ Value t13013 = (less(side8_14975, Value(0.0), 0) ? get(p_14978, NM(117), SITE(8512)) : get(p_14978, NM(61), SITE(8513))); (num(t13013) / num(get(row9_14897, NM(557), SITE(8514)))); }) * SP_14901);
}
// rect 57323
Value f963(Value a2_15368, Value b_15369, double W9_15370, double H7_15371, Value col_15372, Value ink2_15373, Value area6_15356) { if (missing(ink2_15373)) ink2_15373 = Value(true); 
return ({ const Value t13837[] = {listed({listed({a2_15368, b_15369}), listed({add(a2_15368, Value(W9_15370)), b_15369}), listed({add(a2_15368, Value(W9_15370)), add(b_15369, Value(H7_15371))}), listed({a2_15368, add(b_15369, Value(H7_15371))})}), col_15372, ink2_15373}; call(area6_15356, undefined, t13837, uint32_t(3)); });
}
// corn 57422
Value w982(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t13956 = (num(x_15361) - 0.02); double t13957 = (num(y_15362) - 0.02); f963(Value(t13956), Value(t13957), 0.05, 0.2, ({ const Value t13955[] = {TX(815)}; call(tint4_15353, undefined, t13955, uint32_t(1)); }), undefined, area6_15356); });
}
// book 57495
Value w1002(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value it_15363 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t14040 = (num(x_15361) - 0.02); f963(Value(t14040), Value((num(y_15362) - 0.04)), 0.14, 0.18, it_15363, undefined, area6_15356); });
}
// ticket 57584
Value w1026(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t14130 = (num(y_15362) - 0.02); f963(x_15361, Value(t14130), 0.08, 0.13, ({ const Value t14129[] = {TX(860)}; call(tint4_15353, undefined, t14129, uint32_t(1)); }), undefined, area6_15356); });
}
// drum 57667
Value w1048(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value tint4_15353 = c.fn->held_()[1];   
return ({ const Value t14247[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14248[] = {TX(522)}; call(tint4_15353, undefined, t14248, uint32_t(1)); })}; call(area6_15356, undefined, t14247, uint32_t(2)); });
}
// case2 57677
Value w1052(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ Value t14269 = add(element(S44_15358, 0.0), Value(0.1)); double t14270 = (num(y_15362) - 0.02); f963(t14269, Value(t14270), 0.34, 0.24, ({ const Value t14268[] = {TX(514)}; call(tint4_15353, undefined, t14268, uint32_t(1)); }), undefined, area6_15356); });
}
// leg3 58051
Value f1064(Value l_15569, Box* c2_15442) { 
(void)({ Value t14748 = c2_15442->v; Value t14749 = get(l_15569, NM(124), SITE(9391)); f1060(t14748, t14749, get(l_15569, NM(4), SITE(9392))); });
return undefined;
}
Value w1064(const Call& c) { (void)c; Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1064(c[0], c2_15442)); }
// kit 59647
Value f1113(Value c2_15981_p, Value x_15982, Value y_15983, Value m0_15984, Value o_15985) { Globals& G = *now_; Box* c2_15981 = box(c2_15981_p); 
double m3_15986 = (num(m0_15984) * num(({ const Value t16622 = get(o_15985, NM(152), SITE(10560)); truthy(t16622) ? t16622 : Value(1.0); }))); Value id_15987 = ({ const Value t16623[] = {o_15985}; call(G.seedOf_1904, undefined, t16623, uint32_t(1)); }); Value T6_15988 = ({ const Value t16625 = get(o_15985, NM(502), SITE(10561)); !t16625.none() ? t16625 : Value((num(({ const Value t16624 = get(o_15985, NM(983), SITE(10562)); truthy(t16624) ? t16624 : Value(0.0); })) / 1.4)); }); Value base11_15989 = get(o_15985, NM(204), SITE(10563)); Value paint4_15990 = ({ const Value t16627 = ({ const Value t16626 = get(o_15985, NM(193), SITE(10564)); truthy(t16626) ? t16626 : get(o_15985, NM(168), SITE(10565)); }); truthy(t16627) ? t16627 : Value(function(w1114, "", 1, {base11_15989}, 2)); }); Value al_15991 = get(c2_15981->v, NM(30), SITE(10566)); double lw_15992 = (num(({ const Value t16628 = get(o_15985, NM(4), SITE(10567)); truthy(t16628) ? t16628 : Value(0.8); })) / m3_15986); bool near14_15993 = (m3_15986 > 38.0); bool fine2_15994 = (m3_15986 > 13.0); double edge8_15995 = (0.72 * num(({ const Value t16629[] = {Value(1.0), Value(((m3_15986 - 11.0) / 9.0))}; call(G.min5_1919, undefined, t16629, uint32_t(2)); }))); bool close3_15996 = (m3_15986 > 75.0); Value calm2_15997 = ({ const Value t16632 = ({ const Value t16630 = get(o_15985, NM(989), SITE(10568)); truthy(t16630) ? t16630 : Value(!fine2_15994); }); truthy(t16632) ? t16632 : Value(({ Value t16631 = get(o_15985, NM(496), SITE(10569)); !equal(t16631, ({ 0.0; undefined; })); })); });
(void)({ const Value t16633 = c2_15981->v; invoke(t16633, NM(35), SITE(10570), nullptr, uint32_t(0)); });
(void)({ const Value t16634 = c2_15981->v; ({ const Value t16635[] = {x_15982, y_15983}; invoke(t16634, NM(187), SITE(10571), t16635, uint32_t(2)); }); });
if (truthy(get(o_15985, NM(380), SITE(10572)))) {
(void)({ const Value t16636 = c2_15981->v; ({ const Value t16637[] = {Value((-num(get(o_15985, NM(380), SITE(10573)))))}; invoke(t16636, NM(279), SITE(10574), t16637, uint32_t(1)); }); });
}
(void)({ const Value t16638 = c2_15981->v; ({ const Value t16639[] = {Value((num(({ const Value t16640 = get(o_15985, NM(370), SITE(10575)); truthy(t16640) ? t16640 : Value(1.0); })) * m3_15986)), Value((-m3_15986))}; invoke(t16638, NM(188), SITE(10576), t16639, uint32_t(2)); }); });
(void)({ Value t16643 = c2_15981->v; ({ const Value t16642 = ({ const Value t16641 = TX(225); set(c2_15981->v, NM(325), t16641, SITE(10577)); t16641; }); set(t16643, NM(303), t16642, SITE(10578)); t16642; }); });
return made(SHAPE(163), {Value(function(w1115, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_15981), 0)}, 0)), Value(edge8_15995), Value(m3_15986), id_15987, T6_15988, base11_15989, paint4_15990, al_15991, Value(lw_15992), Value(near14_15993), Value(fine2_15994), Value(close3_15996), calm2_15997, ({ const Value t16644[] = {base11_15989, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16644, uint32_t(3)); }), ({ const Value t16645[] = {base11_15989, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t16645, uint32_t(3)); }), ({ const Value t16646[] = {base11_15989, TX(901), Value(0.5)}; call(G.blend3_1878, undefined, t16646, uint32_t(3)); }), ({ const Value t16647 = get(o_15985, NM(49), SITE(10579)); truthy(t16647) ? t16647 : TX(1017); }), Value(less(({ const Value t16648 = get(o_15985, NM(152), SITE(10580)); truthy(t16648) ? t16648 : Value(1.0); }), Value(0.75), 0)), Value((near14_15993 && (Jmod(({ double t16649 = (num(T6_15988) * 0.29); (t16649 + (num(id_15987) * 0.173)); }), 1.0) < 0.034))), ({ const Value t16650[] = {({ const Value t16651 = get(o_15985, NM(990), SITE(10581)); truthy(t16651) ? t16651 : Value(0.0); })}; call(G.clamp4_264, undefined, t16650, uint32_t(1)); }), Value(function(w1116, "ring", 0, {Value(fine2_15994), al_15991, Value(edge8_15995), Value(reinterpret_cast<uint64_t>(c2_15981), 0), o_15985, Value(lw_15992)}, 0)), Value(function(w1117, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_15981), 0)}, 0)), Value(function(w1118, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_15981), 0), Value(m3_15986)}, 0)), Value(function(w1119, "veil", 1, {Value(fine2_15994), Value(reinterpret_cast<uint64_t>(c2_15981), 0)}, 0)), Value(function(w1120, "eye", 4, {Value(m3_15986), Value(reinterpret_cast<uint64_t>(c2_15981), 0), Value(close3_15996)}, 0))});
}
// q2 60335
Value f1143(double u_16258, double v_16259, double X_16253, Value dx_16249, double L5_16248, double nx_16251, double w_16255, double Y_16254, Value dy_16250, Value ny_16252) { 
return listed({Value(((X_16253 + ((num(dx_16249) * L5_16248) * u_16258)) + ((nx_16251 * w_16255) * v_16259))), Value(({ double t17563 = (Y_16254 + ((num(dy_16250) * L5_16248) * u_16258)); (t17563 + ((num(ny_16252) * w_16255) * v_16259)); }))});
}
// function 61981
Value w1212(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16733 = num(c.fn->held_()[0]);  Value v_16734 = c[0]; 
return Value((num(v_16734) * (0.7 + (0.3 * num(({ const Value t18822[] = {Value(f3_16733), Value(2.0)}; call(G.hash2_2069, undefined, t18822, uint32_t(2)); }))))));
}
// function 62004
Value w1215(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16613 = c.fn->held_()[0]; const Value p_16618 = c.fn->held_()[1]; const Value wood5_16633 = c.fn->held_()[2]; const Value T6_16608 = c.fn->held_()[3]; const Value css12_16615 = c.fn->held_()[4]; const Value n3_16620 = c.fn->held_()[5]; const Value G23_16627 = c.fn->held_()[6]; const Value seed2_16610 = c.fn->held_()[7]; const Value land2_16619 = c.fn->held_()[8]; const Value K2_16606 = c.fn->held_()[9]; const Value I2_16630 = c.fn->held_()[10];   
Value V5_16748 = ({ const Value t18833[] = {get(G.IN_2068, NM(1086), SITE(11890))}; call(box11_16613, undefined, t18833, uint32_t(1)); }); Value x_16749 = get(p_16618, NM(794), SITE(11891));
(void)({ const Value t18834 = V5_16748; ({ const Value t18835[] = {Value((num(x_16749) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1196(wood5_16633, undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18834, NM(120), SITE(11892), t18835, uint32_t(5)); }); });
(void)({ const Value t18836 = V5_16748; ({ const Value t18837[] = {Value((num(x_16749) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1196(get(T6_16608, NM(1084), SITE(11893)), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18836, NM(120), SITE(11894), t18837, uint32_t(6)); }); });
(void)({ const Value t18838 = V5_16748; ({ const Value t18839[] = {Value((num(x_16749) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1196(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18838, NM(120), SITE(11895), t18839, uint32_t(5)); }); });
Value t_16750 = add(x_16749, Value((num(get(p_16618, NM(103), SITE(11896))) * 0.22)));
(void)({ const Value t18840 = V5_16748; ({ const Value t18841[] = {Value((num(t_16750) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1196(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18840, NM(120), SITE(11897), t18841, uint32_t(5)); }); });
(void)({ const Value t18842 = V5_16748; ({ const Value t18843[] = {Value((num(t_16750) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1196(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18842, NM(120), SITE(11898), t18843, uint32_t(5)); }); });
(void)({ const Value t18844 = V5_16748; ({ const Value t18845[] = {Value((num(t_16750) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18846[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16620))))}; call(css12_16615, undefined, t18846, uint32_t(2)); }), Value(false)}; invoke(t18844, NM(120), SITE(11899), t18845, uint32_t(6)); }); });
{ double e_16751 = 0.0;
for (; (e_16751 < 3.0); (e_16751 = (e_16751 + 1.0))) {
(void)({ const Value t18848 = V5_16748; ({ const Value t18849[] = {Value(((num(x_16749) - ({ Value t18850 = get(p_16618, NM(103), SITE(11900)); (num(t18850) * (0.2 + (e_16751 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16751) & i32(1.0))))), f1196(element(G23_16627, Jmod(num(add(Value((e_16751 * 2.0)), seed2_16610)), 7.0)), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18848, NM(120), SITE(11901), t18849, uint32_t(6)); }); });
} }
if (equal(land2_16619, TX(509))) {
{
double u_16752 = (num(x_16749) - (num(get(p_16618, NM(103), SITE(11902))) * 0.5)); double w_16753 = (0.5 + (0.5 * num(({ const Value t18851[] = {Value((num(get(K2_16606, NM(502), SITE(11903))) * 3.0))}; call(G.sin7_2062, undefined, t18851, uint32_t(1)); }))));
(void)({ const Value t18852 = V5_16748; ({ const Value t18853[] = {Value(u_16752), Value(1.16), Value(0.1), f1196(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18852, NM(349), SITE(11904), t18853, uint32_t(4)); }); });
(void)({ const Value t18854 = V5_16748; ({ const Value t18855[] = {Value(u_16752), Value(1.3), Value(0.07), f1196(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18854, NM(349), SITE(11905), t18855, uint32_t(4)); }); });
(void)({ const Value t18856 = V5_16748; ({ const Value t18857[] = {Value((u_16752 + 0.07)), Value((1.2 + (0.1 * w_16753))), Value(0.04), Value(0.12), f1196(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18856, NM(120), SITE(11906), t18857, uint32_t(6)); }); });
}
}
return undefined;
}
// E2 62555
Value f1228(Value x_16834, double h4_16835, Value N8_16794) { 
return listed({({ const Value t19039 = N8_16794; ({ const Value t19040[] = {x_16834}; invoke(t19039, NM(477), SITE(12062), t19040, uint32_t(1)); }); }), ({ const Value t19041 = N8_16794; ({ const Value t19042[] = {Value(h4_16835)}; invoke(t19041, NM(560), SITE(12063), t19042, uint32_t(1)); }); })});
}
// run9 63492
Value f1290(Value z_17187, double al_17188, double w_17189, Value c2_17147, double n3_17160, Value XS_17159, Value css12_17149, Value mark3_17166, Value PX_17152, Value PY_17153, Value world_17148) { 
(void)({ const Value t19740 = c2_17147; invoke(t19740, NM(119), SITE(12553), nullptr, uint32_t(0)); });
{ double q2_17190 = 0.0;
for (; (q2_17190 <= n3_17160); (q2_17190 = (q2_17190 + 1.0))) {
{
Value X_17191 = element(XS_17159, q2_17190);
(void)({ const Value t19742 = c2_17147; const Value t19743 = element(t19742, (truthy(q2_17190) ? TX(257) : TX(258))); ({ Arr* t19744 = array(1); spread(t19744, f1285(X_17191, ({ const Value t19745[] = {X_17191}; call(z_17187, undefined, t19745, uint32_t(1)); }), PX_17152, PY_17153, world_17148)); const Value t19744r = call(t19743, t19742, t19744->a, uint32_t(t19744->n)); keep(t19744); t19744r; }); });
}
} }
(void)({ const Value t19747 = ({ const Value t19746[] = {mark3_17166, Value(al_17188)}; call(css12_17149, undefined, t19746, uint32_t(2)); }); set(c2_17147, NM(289), t19747, SITE(12554)); t19747; });
(void)({ const double t19748 = w_17189; set(c2_17147, NM(290), Value(t19748), SITE(12555)); t19748; });
(void)({ const Value t19749 = c2_17147; invoke(t19749, NM(291), SITE(12556), nullptr, uint32_t(0)); });
return undefined;
}
// r4 63529
Value f1293(Value n4_17221, Value i_17202) { Globals& G = *now_; 
return ({ const Value t19783[] = {({ const Value t19784 = get(i_17202, NM(492), SITE(12587)); truthy(t19784) ? t19784 : Value(1.0); }), n4_17221}; call(G.hash_268, undefined, t19783, uint32_t(2)); });
}
Value w1293(const Call& c) { (void)c; const Value i_17202 = c.fn->held_()[0]; return Value(f1293(c[0], i_17202)); }
// function 63589
Value w1315(const Call& c) { (void)c;   const Value K2_17201 = c.fn->held_()[0]; const Value r4_17215 = c.fn->held_()[1]; const Value i_17202 = c.fn->held_()[2];  Value q2_17270 = c[0]; Value e_17271 = c[1]; 
return ({ const Value t19894 = ({ Value t19893 = get(K2_17201, NM(646), SITE(12633)); element(t19893, get(K2_17201, NM(647), SITE(12634))); }); ({ const Value t19895[] = {Value(Jmod(num(add(q2_17270, f1293(Value(40.0), i_17202))), 1.0)), Value(0.0), ({ const Value t19896 = get(i_17202, NM(227), SITE(12635)); !t19896.none() ? t19896 : Value(200.0); })}; invoke(t19894, NM(1109), SITE(12636), t19895, uint32_t(3)); }); });
}
// function 63589
Value w1316(const Call& c) { (void)c;   const Value K2_17201 = c.fn->held_()[0];  Value q2_17272 = c[0]; 
return ({ const Value t19902 = ({ const Value t19899 = ({ const Value t19897 = q2_17272; !truthy(t19897) ? t19897 : Value(less(element(q2_17272, 2.0), Value(4.4), 3)); }); !truthy(t19899) ? t19899 : ({ Value t19898 = get(K2_17201, NM(580), SITE(12637)); element(t19898, element(q2_17272, 0.0)); }); }); !truthy(t19902) ? t19902 : Value(!truthy(({ const Value t19900 = regex(TX(1110), ""); ({ const Value t19901[] = {element(q2_17272, 0.0)}; invoke(t19900, NM(72), SITE(12638), t19901, uint32_t(1)); }); }))); });
}
// tree 63619
Value f1321(Value K2_17297, Value B14_17298, Value name_17299, Value x_17300, Value h4_17301, Value n3_17302) { Globals& G = *now_; 
const Value t19932 = K2_17297; needObject(t19932); Value c2_17303 = get(t19932, NM(186), SITE(12658)); Value css12_17304 = get(t19932, NM(555), SITE(12659)); Value mixc18_17305 = get(t19932, NM(556), SITE(12660)); Value L5_17306 = get(t19932, NM(207), SITE(12661)); Value land2_17307 = get(t19932, NM(104), SITE(12662)); double T6_17308 = (num(h4_17301) * num(get(B14_17298, NM(302), SITE(12663)))); Value l_17309 = ({ const Value t19935 = ({ const bool t19934 = (T6_17308 > 40.0); !t19934 ? Value(t19934) : ({ Value t19933 = get(K2_17297, NM(580), SITE(12664)); element(t19933, add(name_17299, TX(536))); }); }); truthy(t19935) ? t19935 : element(get(K2_17297, NM(580), SITE(12665)), name_17299); }); Value g_17310 = element(l_17309, Jmod(num(n3_17302), num(lengthOf(l_17309, SITE(12666))))); Value X_17311 = ({ const Value t19936 = B14_17298; ({ const Value t19937[] = {x_17300}; invoke(t19936, NM(477), SITE(12667), t19937, uint32_t(1)); }); }); Value Y_17312 = ({ const Value t19938 = B14_17298; ({ const Value t19939[] = {Value(0.0), x_17300}; invoke(t19938, NM(560), SITE(12668), t19939, uint32_t(2)); }); }); Value gold2_17313 = ({ Value t19941; t19941 = ({ const Value t19942 = get(land2_17307, NM(1111), SITE(12669)); if (t19942.none()) goto L19940; element(t19942, name_17299); }); L19940: t19941; }); Value stem2_17316 = ({ const Value t19950 = ({ const Value t19949 = ({ Value t19944; t19944 = ({ const Value t19945 = get(get(get(K2_17297, NM(500), SITE(12670)), NM(104), SITE(12671)), NM(1112), SITE(12672)); if (t19945.none()) goto L19943; element(t19945, name_17299); }); L19943: t19944; }); truthy(t19949) ? t19949 : ({ Value t19947; t19947 = ({ const Value t19948 = get(get(get(K2_17297, NM(500), SITE(12673)), NM(104), SITE(12674)), NM(1113), SITE(12675)); if (t19948.none()) goto L19946; element(t19948, name_17299); }); L19946: t19947; }); }); truthy(t19950) ? t19950 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t19951 = gold2_17313; !truthy(t19951) ? t19951 : Value(less(get(K2_17297, NM(294), SITE(12676)), Value(0.5), 1)); }))) {
{
Value wood5_17327 = f1323(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17304, L5_17306, mixc18_17305); Value q2_17328 = ({ Value t19952 = get(get(K2_17297, NM(580), SITE(12677)), NM(294), SITE(12678)); element(t19952, Jmod(num(n3_17302), num(lengthOf(get(get(K2_17297, NM(580), SITE(12679)), NM(294), SITE(12680)), SITE(12681))))); });
for (Walk t19953(listed({Value(0.0), Value(1.0)})); t19953.next();) { Value pass2_17329 = t19953.now();
{
(void)({ const Value t19954 = c2_17303; invoke(t19954, NM(119), SITE(12682), nullptr, uint32_t(0)); });
for (Walk t19955(q2_17328); t19955.next();) { const Value t19956 = listOf(t19955.now()); Value a2_17330 = element(t19956, 0.0); Value b_17331 = element(t19956, 1.0); Value e_17332 = element(t19956, 2.0); Value f3_17333 = element(t19956, 3.0); Value deep4_17334 = element(t19956, 4.0);
{
if (!equal(Value((less(deep4_17334, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17329)) {
continue;
}
(void)({ const Value t19957 = c2_17303; ({ const Value t19958[] = {add(X_17311, Value((num(a2_17330) * T6_17308))), Value((num(Y_17312) - (num(b_17331) * T6_17308)))}; invoke(t19957, NM(326), SITE(12683), t19958, uint32_t(2)); }); });
(void)({ const Value t19959 = c2_17303; ({ const Value t19960[] = {add(X_17311, Value((num(e_17332) * T6_17308))), Value((num(Y_17312) - (num(f3_17333) * T6_17308)))}; invoke(t19959, NM(276), SITE(12684), t19960, uint32_t(2)); }); });
}
}
(void)({ const Value t19961 = TX(225); set(c2_17303, NM(325), t19961, SITE(12685)); t19961; });
(void)({ const Value t19962 = wood5_17327; set(c2_17303, NM(289), t19962, SITE(12686)); t19962; });
(void)({ const Value t19965 = (truthy(pass2_17329) ? ({ const Value t19963[] = {Value((T6_17308 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t19963, uint32_t(3)); }) : ({ const Value t19964[] = {Value((T6_17308 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t19964, uint32_t(3)); })); set(c2_17303, NM(290), t19965, SITE(12687)); t19965; });
(void)({ const Value t19966 = c2_17303; invoke(t19966, NM(291), SITE(12688), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t19967 = c2_17303; invoke(t19967, NM(119), SITE(12689), nullptr, uint32_t(0)); });
(void)({ const Value t19968 = q2_17328; ({ const Value t19969[] = {Value(function(w1324, "", 2, {c2_17303, X_17311, Value(T6_17308), Y_17312}, 2))}; invoke(t19968, NM(21), SITE(12690), t19969, uint32_t(1)); }); });
(void)({ const Value t19971 = ({ const Value t19970[] = {Value((T6_17308 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t19970, uint32_t(3)); }); set(c2_17303, NM(290), t19971, SITE(12691)); t19971; });
(void)({ const Value t19972 = c2_17303; invoke(t19972, NM(291), SITE(12692), nullptr, uint32_t(0)); });
(void)({ const Value t19973 = TX(241); set(c2_17303, NM(325), t19973, SITE(12693)); t19973; });
return undefined;
}
}
Value leaf4_17317 = ({ const Value t19975 = ({ const Value t19974 = element(get(land2_17307, NM(1067), SITE(12694)), name_17299); truthy(t19974) ? t19974 : get(get(land2_17307, NM(1067), SITE(12695)), NM(15), SITE(12696)); }); truthy(t19975) ? t19975 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17313)) {
(void)(leaf4_17317 = ({ const Value t19976[] = {leaf4_17317, gold2_17313, Value((0.5 * num(get(K2_17297, NM(583), SITE(12697)))))}; call(mixc18_17305, undefined, t19976, uint32_t(3)); }));
}
Value paint4_17318 = f1322(({ const Value t19977 = K2_17297; ({ const Value t19978[] = {({ const Value t19979 = L5_17306; ({ const Value t19980[] = {leaf4_17317}; invoke(t19979, NM(193), SITE(12698), t19980, uint32_t(1)); }); }), Value(0.45)}; invoke(t19977, NM(584), SITE(12699), t19978, uint32_t(2)); }); }), mixc18_17305, L5_17306);
(void)f1325(listed({g_17310}), paint4_17318, MISSING, c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304);
if (truthy(({ const bool t19981 = less(get(K2_17297, NM(613), SITE(12700)), Value(0.2), 1); !t19981 ? Value(t19981) : get(g_17310, NM(561), SITE(12701)); }))) {
(void)({ Value t19984 = get(g_17310, NM(561), SITE(12702)); Value t19985 = ({ const Value t19982[] = {get(L5_17306, NM(104), SITE(12703)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19983 = (0.2 + (0.16 * num(get(L5_17306, NM(606), SITE(12704))))); (t19983 + (0.64 * num(get(L5_17306, NM(576), SITE(12705))))); }))}; call(mixc18_17305, undefined, t19982, uint32_t(3)); }); f1325(t19984, t19985, (0.85 * num(get(K2_17297, NM(613), SITE(12706)))), c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304); });
}
(void)({ Value t19992 = ({ const Value t19989 = get(g_17310, NM(53), SITE(12707)); truthy(t19989) ? t19989 : (truthy(get(g_17310, NM(52), SITE(12709))) ? listed({get(g_17310, NM(52), SITE(12708))}) : (less(({ const Value t19988[] = {g_17310}; call(G.low2_2132, undefined, t19988, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t19986[] = {g_17310}; call(G.low2_2132, undefined, t19986, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t19987[] = {g_17310}; call(G.low2_2132, undefined, t19987, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1325(t19992, f1322(({ const Value t19990 = L5_17306; ({ const Value t19991[] = {stem2_17316}; invoke(t19990, NM(193), SITE(12710), t19991, uint32_t(1)); }); }), mixc18_17305, L5_17306), MISSING, c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304); });
(void)({ const Value t19993 = c2_17303; invoke(t19993, NM(119), SITE(12711), nullptr, uint32_t(0)); });
(void)({ const Value t19994 = K2_17297; ({ const Value t19995[] = {c2_17303, g_17310, X_17311, Y_17312, Value(T6_17308)}; invoke(t19994, NM(581), SITE(12712), t19995, uint32_t(5)); }); });
(void)({ const Value t19996 = get(K2_17297, NM(190), SITE(12713)); set(c2_17303, NM(289), t19996, SITE(12714)); t19996; });
(void)({ const double t19997 = 0.7; set(c2_17303, NM(290), Value(t19997), SITE(12715)); t19997; });
(void)({ const Value t19998 = c2_17303; invoke(t19998, NM(35), SITE(12716), nullptr, uint32_t(0)); });
(void)({ const Value t19999 = c2_17303; const Value t20001 = get(t19999, NM(30), SITE(12717)); const double t20002 = (num(t20001) * 0.35); set(t19999, NM(30), Value(t20002), SITE(12718)); t20002; });
(void)({ const Value t20003 = c2_17303; invoke(t20003, NM(291), SITE(12719), nullptr, uint32_t(0)); });
(void)({ const Value t20004 = c2_17303; invoke(t20004, NM(40), SITE(12720), nullptr, uint32_t(0)); });
Value w_17320 = ({ const Value t20005[] = {name_17299, g_17310}; call(G.workOf_284, undefined, t20005, uint32_t(2)); });
if (!truthy(w_17320)) {
return undefined;
}
double day17_17321 = (0.28 + (0.72 * num(get(L5_17306, NM(576), SITE(12721))))); Value sun_17322 = ({ const Value t20006[] = {Value((0.45 + (0.55 * ({ Value t20008 = get(L5_17306, NM(575), SITE(12722)); Jmax(num(t20008), ({ const double t20007 = (0.7 * num(get(L5_17306, NM(585), SITE(12723)))); truthy(t20007) ? t20007 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t20006, uint32_t(1)); }); Value BLACK23_17323 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17324 = ({ const Value t20009[] = {paint4_17318, ({ const Value t20010[] = {({ const Value t20011 = L5_17306; ({ const Value t20012[] = {leaf4_17317}; invoke(t20011, NM(66), SITE(12724), t20012, uint32_t(1)); }); }), get(L5_17306, NM(349), SITE(12725)), Value(0.22)}; call(mixc18_17305, undefined, t20010, uint32_t(3)); }), Value(0.62)}; call(mixc18_17305, undefined, t20009, uint32_t(3)); });
(void)f1325(get(w_17320, NM(68), SITE(12726)), paint4_17318, MISSING, c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304);
(void)({ Value t20014 = get(w_17320, NM(65), SITE(12727)); f1325(t20014, ({ const Value t20013[] = {paint4_17318, BLACK23_17323, Value(0.36)}; call(mixc18_17305, undefined, t20013, uint32_t(3)); }), (0.6 * day17_17321), c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304); });
(void)({ const Value t20015[] = {({ const Value t20016[] = {({ const Value t20017 = get(L5_17306, NM(271), SITE(12728)); truthy(t20017) ? t20017 : Value(0.0); })}; call(G.sunLean_1152, undefined, t20016, uint32_t(1)); }), Value(function(w1326, "", 2, {w_17320, light5_17324, Value(day17_17321), sun_17322, c2_17303, K2_17297, X_17311, Y_17312, Value(T6_17308), css12_17304}, 2))}; call(G.halves_1154, undefined, t20015, uint32_t(2)); });
(void)({ Value t20019 = get(w_17320, NM(69), SITE(12729)); f1325(t20019, ({ const Value t20018[] = {paint4_17318, BLACK23_17323, Value(0.72)}; call(mixc18_17305, undefined, t20018, uint32_t(3)); }), (0.6 * day17_17321), c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304); });
return undefined;
}
// function 64886
Value w1491(const Call& c) { (void)c;     Value a2_17749 = c[0]; 
return ({ const Value t22294 = a2_17749; ({ const Value t22295[] = {TX(1179), Value(2.0)}; invoke(t22294, NM(1135), SITE(14153), t22295, uint32_t(2)); }); });
}
// function 65210
static Sleeper g1543(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17857 = c.fn->held_()[0]; const Value v_17859 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22997 = c2_17857; ({ const Value t22998[] = {Value((num(get(v_17859, NM(7), SITE(14611))) - 1.2)), get(v_17859, NM(271), SITE(14612)), made(SHAPE(271), {Value(1.1)})}; invoke(t22997, NM(1131), SITE(14613), t22998, uint32_t(3)); }); })});
co_return undefined;
}
Value w1543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66052
static Sleeper g1632(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_18073 = c.fn->held_()[0]; const Value s2_18070 = c.fn->held_()[1]; const Value S44_18069 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24863 = g_18073; ({ const Value t24864[] = {(less(s2_18070, Value(0.0), 1) ? Value((num(element(get(S44_18069, NM(603), SITE(15869)), 0.0)) - 4.0)) : add(element(get(S44_18069, NM(603), SITE(15870)), 1.0), Value(4.0))), get(g_18073, NM(493), SITE(15871)), made(SHAPE(271), {Value(4.4)})}; invoke(t24863, NM(1131), SITE(15872), t24864, uint32_t(3)); }); })});
(void)({ const bool t24865 = true; set(g_18073, NM(1139), Value(t24865), SITE(15873)); t24865; });
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66110
static Sleeper g1641(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18092 = c[0]; 
(void)({ const bool t24970 = true; set(S44_18092, NM(62), Value(t24970), SITE(15958)); t24970; });
Value e_18093 = ({ const Value t24971 = S44_18092; ({ const Value t24972[] = {TX(1604), null, made(SHAPE(331), {Value((num(element(get(S44_18092, NM(603), SITE(15959)), 0.0)) - 5.0)), get(S44_18092, NM(493), SITE(15960)), Value(5.0)})}; invoke(t24971, NM(1134), SITE(15961), t24972, uint32_t(3)); }); }); Value k_18094 = ({ const Value t24973 = S44_18092; ({ const Value t24974[] = {TX(1605), null, made(SHAPE(331), {Value((num(element(get(S44_18092, NM(603), SITE(15962)), 0.0)) - 8.0)), Value((num(get(S44_18092, NM(493), SITE(15963))) - 0.3)), Value(3.0)})}; invoke(t24973, NM(1134), SITE(15964), t24974, uint32_t(3)); }); }); Value l_18095 = ({ const Value t24975[] = {S44_18092, TX(1131), Value(3.0), TX(9)}; call(G.group3_2148, undefined, t24975, uint32_t(4)); });
(void)({ const Value t24976 = S44_18092; ({ const Value t24977[] = {({ const Value t24978 = S44_18092; ({ Arr* t24979 = array(1); spread(t24979, ({ const Value t24980 = l_18095; ({ const Value t24981[] = {Value(function(w1642, "", 2, {S44_18092}, 2))}; invoke(t24980, NM(16), SITE(15965), t24981, uint32_t(1)); }); })); const Value t24979r = invoke(t24978, NM(292), SITE(15966), t24979->a, uint32_t(t24979->n)); keep(t24979); t24979r; }); })}; invoke(t24976, NM(453), SITE(15967), t24977, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24982 = S44_18092; ({ const Value t24983[] = {({ const Value t24984 = e_18093; ({ const Value t24985[] = {Value((num(get(S44_18092, NM(7), SITE(15968))) - 1.0)), get(S44_18092, NM(493), SITE(15969)), made(SHAPE(271), {Value(1.1)})}; invoke(t24984, NM(1131), SITE(15970), t24985, uint32_t(3)); }); }), ({ const Value t24986 = k_18094; ({ const Value t24987[] = {Value((num(get(S44_18092, NM(7), SITE(15971))) - 4.4)), Value((num(get(S44_18092, NM(493), SITE(15972))) - 0.3)), made(SHAPE(271), {Value(1.1)})}; invoke(t24986, NM(1131), SITE(15973), t24987, uint32_t(3)); }); })}; invoke(t24982, NM(292), SITE(15974), t24983, uint32_t(2)); }); })});
(void)({ const Value t24988 = S44_18092; ({ const Value t24989[] = {TX(1604), Value((-6.0)), e_18093}; invoke(t24988, NM(1117), SITE(15975), t24989, uint32_t(3)); }); });
(void)({ const double t24990 = 0.7; set(e_18093, NM(990), Value(t24990), SITE(15976)); t24990; });
(void)({ const Value t24991 = S44_18092; ({ const Value t24992[] = {TX(1437), Value((-16.0)), e_18093}; invoke(t24991, NM(1117), SITE(15977), t24992, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24993 = S44_18092; ({ const Value t24994[] = {Value(6.0)}; invoke(t24993, NM(1074), SITE(15978), t24994, uint32_t(1)); }); })});
(void)({ const double t24995 = 0.8; set(k_18094, NM(990), Value(t24995), SITE(15979)); t24995; });
(void)(co_await Each{({ const Value t24996 = S44_18092; ({ const Value t24997[] = {Value(5.0)}; invoke(t24996, NM(1074), SITE(15980), t24997, uint32_t(1)); }); })});
(void)({ const double t24999 = ({ const double t24998 = 0.0; set(k_18094, NM(990), Value(t24998), SITE(15981)); t24998; }); set(e_18093, NM(990), Value(t24999), SITE(15982)); t24999; });
(void)({ const Value t25000 = S44_18092; ({ const Value t25001[] = {TX(1604), Value((-8.0)), e_18093}; invoke(t25000, NM(1117), SITE(15983), t25001, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25002 = S44_18092; ({ Arr* t25003 = array(3); t25003->push(({ const Value t25004 = Value(function(w1644, "", 0, {e_18093, S44_18092}, 0)); call(t25004, undefined, nullptr, uint32_t(0)); })); t25003->push(({ const Value t25005 = Value(function(w1645, "", 0, {k_18094, S44_18092}, 0)); call(t25005, undefined, nullptr, uint32_t(0)); })); spread(t25003, ({ const Value t25006 = l_18095; ({ const Value t25007[] = {Value(function(w1646, "", 1, {S44_18092}, 2))}; invoke(t25006, NM(16), SITE(15984), t25007, uint32_t(1)); }); })); const Value t25003r = invoke(t25002, NM(292), SITE(15985), t25003->a, uint32_t(t25003->n)); keep(t25003); t25003r; }); })});
co_return undefined;
}
Value w1641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66138
static Sleeper g1648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18099 = c[0]; 
Value D11_18100 = ({ const Value t25030[] = {S44_18099}; call(G.door_2147, undefined, t25030, uint32_t(1)); }); Value g_18101 = ({ const Value t25031 = S44_18099; ({ const Value t25032[] = {TX(1450), null, made(SHAPE(290), {Value((num(element(get(S44_18099, NM(603), SITE(16003)), 0.0)) - 3.0)), get(G.Z_2163, NM(496), SITE(16004)), Value(1.15), Value(3.0)})}; invoke(t25031, NM(1134), SITE(16005), t25032, uint32_t(3)); }); });
(void)({ const double t25033 = 1.0; set(g_18101, NM(370), Value(t25033), SITE(16006)); t25033; });
(void)({ const Value t25034 = S44_18099; ({ const Value t25035[] = {({ const Value t25036 = g_18101; ({ const Value t25037[] = {Value((num(D11_18100) - 2.2)), get(G.Z_2163, NM(496), SITE(16007)), made(SHAPE(271), {Value(0.8)})}; invoke(t25036, NM(1131), SITE(16008), t25037, uint32_t(3)); }); })}; invoke(t25034, NM(453), SITE(16009), t25035, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25038 = S44_18099; ({ const Value t25039[] = {Value(6.0)}; invoke(t25038, NM(1074), SITE(16010), t25039, uint32_t(1)); }); })});
Value a2_18102 = ({ const Value t25040 = S44_18099; ({ const Value t25041[] = {TX(1131), TX(78)}; invoke(t25040, NM(1133), SITE(16011), t25041, uint32_t(2)); }); });
(void)({ const Value t25042 = TX(1074); set(a2_18102, NM(84), t25042, SITE(16012)); t25042; });
(void)(co_await Each{({ const Value t25043 = a2_18102; ({ const Value t25044[] = {D11_18100, get(G.Z_2163, NM(496), SITE(16013))}; invoke(t25043, NM(1131), SITE(16014), t25044, uint32_t(2)); }); })});
(void)({ const double t25045 = (-1.0); set(a2_18102, NM(370), Value(t25045), SITE(16015)); t25045; });
(void)(co_await Each{({ const Value t25046 = a2_18102; ({ const Value t25047[] = {TX(1121), Value(4.0), made(SHAPE(182), {TX(1074)})}; invoke(t25046, NM(1135), SITE(16016), t25047, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25048 = S44_18099; ({ const Value t25049[] = {Value(function(w1649, "", 0, {g_18101}, 2)), Value(40.0)}; invoke(t25048, NM(1146), SITE(16017), t25049, uint32_t(2)); }); })});
(void)({ const Value t25050 = S44_18099; ({ const Value t25051[] = {TX(1450), Value((-8.0)), g_18101}; invoke(t25050, NM(1117), SITE(16018), t25051, uint32_t(3)); }); });
(void)({ const Value t25052 = ({ 0.0; undefined; }); set(a2_18102, NM(84), t25052, SITE(16019)); t25052; });
(void)({ const Value t25053 = S44_18099; ({ const Value t25054[] = {TX(1440), Value((-8.0)), a2_18102}; invoke(t25053, NM(1117), SITE(16020), t25054, uint32_t(3)); }); });
(void)({ const Value t25055 = TX(1404); set(a2_18102, NM(361), t25055, SITE(16021)); t25055; });
(void)(co_await Each{({ const Value t25056 = S44_18099; ({ const Value t25057[] = {Value(0.8)}; invoke(t25056, NM(1074), SITE(16022), t25057, uint32_t(1)); }); })});
if (truthy(get(get(S44_18099, NM(1088), SITE(16023)), NM(673), SITE(16024)))) {
(void)({ const Value t25058 = S44_18099; ({ const Value t25059[] = {({ const Value t25060 = Value(function(w1650, "", 0, {a2_18102, D11_18100}, 0)); call(t25060, undefined, nullptr, uint32_t(0)); })}; invoke(t25058, NM(453), SITE(16025), t25059, uint32_t(1)); }); });
} else {
(void)({ const bool t25061 = true; set(a2_18102, NM(1162), Value(t25061), SITE(16026)); t25061; });
}
(void)({ const Value t25062 = S44_18099; ({ const Value t25063[] = {TX(1589), Value((-12.0)), a2_18102}; invoke(t25062, NM(1117), SITE(16027), t25063, uint32_t(3)); }); });
Value l_18103 = listed({({ const Value t25064 = S44_18099; ({ const Value t25065[] = {TX(1131), TX(9)}; invoke(t25064, NM(1133), SITE(16028), t25065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25066 = element(l_18103, 0.0); ({ const Value t25067[] = {add(D11_18100, Value(4.0)), get(G.Z_2163, NM(496), SITE(16029))}; invoke(t25066, NM(1131), SITE(16030), t25067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25068 = element(l_18103, 0.0); ({ const Value t25069[] = {TX(1071), Value(4.0), made(SHAPE(299), {TX(498), Value((-1.0))})}; invoke(t25068, NM(1135), SITE(16031), t25069, uint32_t(3)); }); })});
Value w_18104 = ({ const Value t25070 = S44_18099; ({ const Value t25071[] = {({ Obj* t25072 = object(6); copyInto(t25072, ({ const Value t25073 = S44_18099; ({ const Value t25074[] = {TX(1119)}; invoke(t25073, NM(425), SITE(16032), t25074, uint32_t(1)); }); })); t25072->put(NM(460), TX(1606)); t25072->put(NM(258), TX(1607)); t25072->put(NM(297), Value(2.0)); t25072->put(NM(469), TX(1607)); t25072->put(NM(506), Value(1.0)); Value{t25072}; }), TX(13)}; invoke(t25070, NM(1133), SITE(16033), t25071, uint32_t(2)); }); });
(void)({ const Value t25075 = TX(82); set(w_18104, NM(84), t25075, SITE(16034)); t25075; });
(void)(co_await Each{({ const Value t25076 = w_18104; ({ const Value t25077[] = {Value((num(get(g_18101, NM(7), SITE(16035))) - 2.4)), get(G.Z_2163, NM(496), SITE(16036))}; invoke(t25076, NM(1131), SITE(16037), t25077, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25078 = w_18104; ({ const Value t25079[] = {TX(1235), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25078, NM(1135), SITE(16038), t25079, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25080 = w_18104; ({ const Value t25081[] = {TX(1383), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25080, NM(1135), SITE(16039), t25081, uint32_t(3)); }); })});
(void)({ const Value t25082 = S44_18099; ({ const Value t25083[] = {TX(1598), Value((-12.0)), g_18101}; invoke(t25082, NM(1117), SITE(16040), t25083, uint32_t(3)); }); });
(void)({ const double t25084 = (-1.0); set(g_18101, NM(370), Value(t25084), SITE(16041)); t25084; });
(void)(co_await Each{({ const Value t25085 = S44_18099; ({ const Value t25086[] = {({ const Value t25087 = w_18104; ({ const Value t25088[] = {Value((num(element(get(S44_18099, NM(603), SITE(16042)), 0.0)) - 4.0)), get(G.Z_2163, NM(496), SITE(16043)), made(SHAPE(271), {Value(0.9)})}; invoke(t25087, NM(1131), SITE(16044), t25088, uint32_t(3)); }); }), ({ const Value t25089 = Value(function(w1651, "", 0, {S44_18099, g_18101}, 0)); call(t25089, undefined, nullptr, uint32_t(0)); })}; invoke(t25085, NM(292), SITE(16045), t25086, uint32_t(2)); }); })});
(void)({ const bool t25091 = ({ const bool t25090 = true; set(w_18104, NM(1139), Value(t25090), SITE(16046)); t25090; }); set(g_18101, NM(1139), Value(t25091), SITE(16047)); t25091; });
(void)({ const bool t25092 = false; set(a2_18102, NM(1162), Value(t25092), SITE(16048)); t25092; });
(void)({ const double t25093 = 0.0; set(a2_18102, NM(723), Value(t25093), SITE(16049)); t25093; });
(void)(co_await Each{({ const Value t25094 = a2_18102; ({ const Value t25095[] = {add(D11_18100, Value(0.6)), get(G.Z_2163, NM(496), SITE(16050))}; invoke(t25094, NM(1131), SITE(16051), t25095, uint32_t(2)); }); })});
(void)({ const Value t25096 = S44_18099; ({ const Value t25097[] = {TX(1419), Value((-14.0)), a2_18102}; invoke(t25096, NM(1117), SITE(16052), t25097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25098 = S44_18099; ({ const Value t25099[] = {({ const Value t25100 = a2_18102; ({ const Value t25101[] = {TX(1428), Value(3.0)}; invoke(t25100, NM(1135), SITE(16053), t25101, uint32_t(2)); }); }), ({ const Value t25102 = element(l_18103, 0.0); ({ const Value t25103[] = {TX(1261), Value(2.0)}; invoke(t25102, NM(1135), SITE(16054), t25103, uint32_t(2)); }); })}; invoke(t25098, NM(292), SITE(16055), t25099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25104 = S44_18099; ({ const Value t25105[] = {({ const Value t25106 = a2_18102; ({ const Value t25107[] = {Value(1.0)}; invoke(t25106, NM(143), SITE(16056), t25107, uint32_t(1)); }); }), ({ const Value t25108 = element(l_18103, 0.0); ({ const Value t25109[] = {Value(1.0)}; invoke(t25108, NM(143), SITE(16057), t25109, uint32_t(1)); }); })}; invoke(t25104, NM(292), SITE(16058), t25105, uint32_t(2)); }); })});
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66297
Value w1663(const Call& c) { (void)c;     Value m3_18136 = c[0]; 
(void)({ const double t25361 = 0.0; set(m3_18136, NM(145), Value(t25361), SITE(16248)); t25361; });
(void)({ const double t25362 = 0.0; set(m3_18136, NM(990), Value(t25362), SITE(16249)); t25362; });
(void)({ const Value t25363 = TX(1491); set(m3_18136, NM(1156), t25363, SITE(16250)); t25363; });
return undefined;
}
// function 66695
static Sleeper g1709(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18253 = c[0]; 
Value l_18254 = ({ const Value t26058 = global(NM(122), SITE(16668)); ({ const Value t26059[] = {made(SHAPE(6), {({ const Value t26060 = S44_18253; ({ const Value t26061[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t26060, NM(1132), SITE(16669), t26061, uint32_t(3)); }); })}), Value(function(w1710, "", 2, {S44_18253}, 2))}; invoke(t26058, NM(123), SITE(16670), t26059, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26062 = S44_18253; ({ Arr* t26063 = array(1); spread(t26063, ({ const Value t26064 = l_18254; ({ const Value t26065[] = {Value(function(w1711, "", 2, {}, 2))}; invoke(t26064, NM(16), SITE(16671), t26065, uint32_t(1)); }); })); const Value t26063r = invoke(t26062, NM(292), SITE(16672), t26063->a, uint32_t(t26063->n)); keep(t26063); t26063r; }); })});
(void)({ const Value t26066 = l_18254; ({ const Value t26067[] = {Value(function(w1712, "", 2, {}, 2))}; invoke(t26066, NM(21), SITE(16673), t26067, uint32_t(1)); }); });
{ double i_18261 = 0.0;
for (; (i_18261 < 3.0); (i_18261 = (i_18261 + 1.0))) {
{
(void)(co_await Each{({ const Value t26069 = S44_18253; ({ Arr* t26070 = array(1); spread(t26070, ({ const Value t26071 = l_18254; ({ const Value t26072[] = {Value(function(w1713, "", 2, {S44_18253}, 2))}; invoke(t26071, NM(16), SITE(16674), t26072, uint32_t(1)); }); })); const Value t26070r = invoke(t26069, NM(292), SITE(16675), t26070->a, uint32_t(t26070->n)); keep(t26070); t26070r; }); })});
}
} }
(void)(co_await Each{({ const Value t26073 = S44_18253; ({ Arr* t26074 = array(1); spread(t26074, ({ const Value t26075 = l_18254; ({ const Value t26076[] = {Value(function(w1714, "", 1, {}, 2))}; invoke(t26075, NM(16), SITE(16676), t26076, uint32_t(1)); }); })); const Value t26074r = invoke(t26073, NM(292), SITE(16677), t26074->a, uint32_t(t26074->n)); keep(t26074); t26074r; }); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67355
Value w1784(const Call& c) { (void)c;     Value q2_18491 = c[0]; 
return Value(!truthy(get(q2_18491, NM(1077), SITE(17618))));
}
// function 67485
Value w1807(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18539 = c.fn->held_()[0];  Value a2_18541 = c[0]; Value i_18542 = c[1]; 
return ({ const Value t27892 = a2_18541; ({ const Value t27893[] = {Value(({ double t27894 = (num(get(S44_18539, NM(7), SITE(17835))) - 1.5); (t27894 + (num(i_18542) * 1.5)); })), get(S44_18539, NM(493), SITE(17836)), G.slow2_2157}; invoke(t27892, NM(1131), SITE(17837), t27893, uint32_t(3)); }); });
}
// function 69101
Value w1859(const Call& c) { (void)c;     Value a2_18740 = c[0]; 
return ({ const Value t29044 = a2_18740; ({ const Value t29045[] = {TX(499), Value(5.0)}; invoke(t29044, NM(1135), SITE(18594), t29045, uint32_t(2)); }); });
}
// function 69159
static Sleeper g1865(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18751 = c[0]; 
Value l_18752 = ({ const Value t29165[] = {S44_18751, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(4.0)}; call(G.group5_2176, undefined, t29165, uint32_t(3)); });
(void)({ const Value t29166 = l_18752; ({ const Value t29167[] = {Value(function(w1866, "", 1, {}, 2))}; invoke(t29166, NM(21), SITE(18683), t29167, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29168 = S44_18751; ({ Arr* t29169 = array(1); spread(t29169, ({ const Value t29170 = l_18752; ({ const Value t29171[] = {Value(function(w1867, "", 2, {S44_18751}, 2))}; invoke(t29170, NM(16), SITE(18684), t29171, uint32_t(1)); }); })); const Value t29169r = invoke(t29168, NM(292), SITE(18685), t29169->a, uint32_t(t29169->n)); keep(t29169); t29169r; }); })});
(void)({ const Value t29172 = l_18752; ({ const Value t29173[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29172, NM(21), SITE(18686), t29173, uint32_t(1)); }); });
for (Walk t29174(listed({TX(691), TX(1489), TX(286), TX(1260), TX(1178), TX(1489), TX(1364)})); t29174.next();) { Value p_18757 = t29174.now();
(void)(co_await Each{({ const Value t29175 = S44_18751; ({ Arr* t29176 = array(1); spread(t29176, ({ const Value t29177 = l_18752; ({ const Value t29178[] = {Value(function(w1869, "", 2, {S44_18751, p_18757}, 2))}; invoke(t29177, NM(16), SITE(18687), t29178, uint32_t(1)); }); })); const Value t29176r = invoke(t29175, NM(292), SITE(18688), t29176->a, uint32_t(t29176->n)); keep(t29176); t29176r; }); })});
}
(void)(co_await Each{({ const Value t29179 = S44_18751; ({ Arr* t29180 = array(1); spread(t29180, ({ const Value t29181 = l_18752; ({ const Value t29182[] = {Value(function(w1871, "", 2, {}, 2))}; invoke(t29181, NM(16), SITE(18689), t29182, uint32_t(1)); }); })); const Value t29180r = invoke(t29179, NM(292), SITE(18690), t29180->a, uint32_t(t29180->n)); keep(t29180); t29180r; }); })});
co_return undefined;
}
Value w1865(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1865(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69583
Value w1926(const Call& c) { (void)c;   const Value last4_18964 = c.fn->held_()[0];  Value q2_18991 = c[0]; 
return Value(((num(q2_18991) * num(last4_18964)) < 0.0));
}
// function 73207
Value w1981(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19509 = c.fn->held_()[0]; const Value cx_19514 = c.fn->held_()[1]; const double ar_19531 = num(c.fn->held_()[2]); const double al_19530 = num(c.fn->held_()[3]); const Value ice_19526 = c.fn->held_()[4]; const Value s1_19524 = c.fn->held_()[5]; const Value s2_19525 = c.fn->held_()[6]; const Value k_19516 = c.fn->held_()[7]; const Value gone2_19527 = c.fn->held_()[8]; const Value ph_19512 = c.fn->held_()[9]; const Value wa_19515 = c.fn->held_()[10]; const Value top0_19532 = c.fn->held_()[11]; const double dome3_19533 = num(c.fn->held_()[12]); const Value thin4_19535 = c.fn->held_()[13]; const Value droop_19534 = c.fn->held_()[14]; const Value foot8_19517 = c.fn->held_()[15]; const double rain2_19536 = num(c.fn->held_()[16]); const double rx_19539 = num(c.fn->held_()[17]); const double rw_19540 = num(c.fn->held_()[18]);  Value X_19541 = c[0]; Value Y_19542 = c[1]; Value o_19543 = c[2]; 
(void)({ const Value t31172[] = {X_19541, Y_19542, o_19543}; call(body3_19509, undefined, t31172, uint32_t(3)); });
Value a2_19544 = G.A_2278; Value h4_19545 = G.H3_2279; Value q2_19546 = G.O_2280; Value v__19547 = G.F__2281;
double d_19548 = (num(X_19541) - num(cx_19514)); double D11_19549 = std::sqrt(((d_19548 * d_19548) + 0.0025)); double lee_19550 = (0.5 - (0.5 * std::tanh((d_19548 / 0.07)))); Value reach9_19551 = ({ const Value t31173[] = {Value(ar_19531), Value(al_19530), Value(lee_19550)}; call(G.mix3_265, undefined, t31173, uint32_t(3)); }); double side8_19552 = (D11_19549 / num(reach9_19551)); double soft9_19553 = (num(({ const Value t31174[] = {Y_19542, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31174, uint32_t(3)); })) * num(ice_19526));
if (((soft9_19553 > 0.0) && less(a2_19544, Value(0.0), 1))) {
{
Value v_19554 = ({ const Value t31175[] = {({ Value t31177 = add(Value((num(X_19541) * 1.5)), s1_19524); add(t31177, Value((0.1 * num(({ const Value t31176[] = {Value((num(X_19541) * 3.0)), Value((num(Y_19542) * 2.0))}; call(G.fb_2276, undefined, t31176, uint32_t(2)); }))))); }), add(Value((num(Y_19542) * 0.42)), s2_19525)}; call(G.fb_2276, undefined, t31175, uint32_t(2)); });
(void)(h4_19545 = ({ const Value t31178[] = {h4_19545, Value(({ double t31179 = ((0.5 * num(h4_19545)) + 0.1); (t31179 + (0.05 * num(v_19554))); })), Value((0.8 * soft9_19553))}; call(G.mix3_265, undefined, t31178, uint32_t(3)); }));
(void)(q2_19546 = ({ const Value t31180[] = {q2_19546, Value((0.1 + (0.22 * num(({ const Value t31181[] = {Value((0.4 - num(v_19554)))}; call(G.clamp4_264, undefined, t31181, uint32_t(1)); }))))), Value((0.55 * soft9_19553))}; call(G.mix3_265, undefined, t31180, uint32_t(3)); }));
(void)(a2_19544 = Value(({ Value t31183 = a2_19544; (num(t31183) * (1.0 - ((0.25 * soft9_19553) * num(({ const Value t31182[] = {Value((0.16 - num(v_19554))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31182, uint32_t(3)); }))))); })));
(void)(v__19547 = Value((num(v__19547) * (1.0 - (0.72 * soft9_19553)))));
(void)(a2_19544 = Value(({ Value t31185 = a2_19544; (num(t31185) * (1.0 - (num(ice_19526) * num(({ const Value t31184[] = {Y_19542, Value((num(k_19516) - 0.13)), add(k_19516, Value(0.01))}; call(G.ease_267, undefined, t31184, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19527, Value(0.0), 1)) {
(void)(a2_19544 = Value(({ Value t31189 = a2_19544; (num(t31189) * (1.0 - (num(gone2_19527) * num(({ const Value t31186[] = {Value(({ double t31188 = (1.12 - num(Y_19542)); (t31188 + (0.5 * num(({ const Value t31187[] = {add(Value((num(X_19541) * 0.8)), s1_19524), add(Value((num(Y_19542) * 0.8)), s2_19525)}; call(G.fb_2276, undefined, t31187, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31186, uint32_t(3)); }))))); })));
}
if (((less(ice_19526, Value(0.0), 1) && less(Y_19542, Value(0.5), 1)) && (side8_19552 < 1.4))) {
{
Value m3_19555 = ({ const Value t31190[] = {add(Value((num(X_19541) * 0.22)), s1_19524), Value(({ double t31191 = (num(Y_19542) * 0.5); (t31191 + (num(ph_19512) * 0.01)); }))}; call(G.fb_2276, undefined, t31190, uint32_t(2)); }); Value m22_19556 = ({ const Value t31192[] = {add(Value((num(X_19541) * 0.8)), s2_19525), add(Value((num(Y_19542) * 1.1)), s1_19524)}; call(G.fb_2276, undefined, t31192, uint32_t(2)); }); double up6_19557 = std::exp((-Jpow((d_19548 / (num(wa_19515) * 0.6)), 2.0))); double top3_19558 = ({ double t31197 = ({ double t31195 = ({ double t31194 = (num(top0_19532) - ((num(({ const Value t31193[] = {Value(0.05), Value(0.022), Value(lee_19550)}; call(G.mix3_265, undefined, t31193, uint32_t(3)); })) * side8_19552) * side8_19552)); (t31194 - (0.016 * num(m3_19555))); }); (t31195 + (0.012 * num(m22_19556))); }); (t31197 + ((dome3_19533 * up6_19557) * (0.7 + (0.9 * num(({ const Value t31196[] = {add(Value((num(X_19541) * 1.2)), s1_19524), Value((num(Y_19542) * 1.2))}; call(G.wo_2277, undefined, t31196, uint32_t(2)); })))))); }); double bell5_19559 = std::exp(({ double t31199 = (-Jmax(0.0, (D11_19549 - (num(wa_19515) * 0.62)))); (t31199 / num(({ const Value t31198[] = {Value(0.05), Value(0.1), Value(lee_19550)}; call(G.mix3_265, undefined, t31198, uint32_t(3)); }))); })); double thick_19560 = ({ Value t31200 = add(add(thin4_19535, Value((0.055 * (1.0 - Jmin(1.0, side8_19552))))), Value((0.16 * bell5_19559))); (num(t31200) * (1.0 - (0.35 * num(gone2_19527)))); }); double low9_19561 = ({ double t31202 = ({ double t31201 = ((top3_19558 - thick_19560) - ((num(droop_19534) * side8_19552) * lee_19550)); (t31201 + (0.034 * num(m22_19556))); }); (t31202 + (0.02 * num(m3_19555))); }); Value t_19562 = ({ const Value t31203[] = {Value(((num(Y_19542) - low9_19561) / Jmax(0.01, thick_19560)))}; call(G.clamp4_264, undefined, t31203, uint32_t(1)); });
Value fan2_19563 = ({ const Value t31204[] = {add(Value((d_19548 * 0.2)), s1_19524), add(Value((({ double t31205 = (num(t_19562) * 0.22); (t31205 + (0.1 * num(m3_19555))); }) * (1.0 + (0.4 * side8_19552)))), s2_19525)}; call(G.fb_2276, undefined, t31204, uint32_t(2)); }); Value fine2_19564 = ({ const Value t31206[] = {add(Value((d_19548 * 0.42)), s2_19525), add(Value(({ double t31207 = (num(t_19562) * 0.62); (t31207 + (0.08 * num(m22_19556))); })), s1_19524)}; call(G.fb_2276, undefined, t31206, uint32_t(2)); }); double rag_19565 = ({ double t31209 = ({ double t31208 = (side8_19552 + (0.34 * num(m3_19555))); (t31208 + (0.3 * num(fan2_19563))); }); (t31209 + (0.12 * num(m22_19556))); }); double e_19566 = (({ double t31219 = ({ double t31214 = ({ Value t31212 = ({ const Value t31210[] = {Y_19542, Value(((low9_19561 - 0.03) - (0.045 * side8_19552))), Value((low9_19561 + 0.06))}; call(G.ease_267, undefined, t31210, uint32_t(3)); }); (num(t31212) * (1.0 - num(({ const Value t31211[] = {Y_19542, Value((top3_19558 - 0.022)), Value((top3_19558 + 0.014))}; call(G.ease_267, undefined, t31211, uint32_t(3)); })))); }); (t31214 * (1.0 - num(({ const Value t31213[] = {Value(rag_19565), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31213, uint32_t(3)); })))); }); (t31219 * num(({ const Value t31215[] = {Value((1.02 + ({ double t31218 = ({ double t31216 = (0.7 * num(fan2_19563)); (t31216 + (0.55 * num(fine2_19564))); }); (t31218 * num(({ const Value t31217[] = {Value(side8_19552), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31217, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31215, uint32_t(1)); }))); }) * num(ice_19526));
if ((e_19566 > 0.004)) {
{
double e__19567 = ({ Value t31221 = ({ const Value t31220[] = {Value(e_19566), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31220, uint32_t(3)); }); (num(t31221) * (1.0 - ((0.55 * up6_19557) * num(a2_19544)))); }); double w_19568 = (e__19567 / ((e__19567 + (num(a2_19544) * (1.0 - e__19567))) + 0.001)); Value a0_19569 = a2_19544;
(void)(v__19547 = ({ const Value t31222[] = {v__19547, Value(0.3), ({ const Value t31223[] = {Value(e_19566), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31223, uint32_t(3)); })}; call(G.mix3_265, undefined, t31222, uint32_t(3)); }));
(void)(h4_19545 = ({ const Value t31224[] = {h4_19545, Value(({ double t31226 = ({ double t31225 = (0.26 + (0.07 * num(t_19562))); (t31225 + (0.018 * num(fan2_19563))); }); (t31226 + (0.005 * num(fine2_19564))); })), Value(w_19568)}; call(G.mix3_265, undefined, t31224, uint32_t(3)); }));
(void)(q2_19546 = ({ const Value t31227[] = {q2_19546, Value(({ double t31233 = ({ double t31231 = (({ double t31229 = (0.5 * (1.0 - (0.9 * num(a0_19569)))); (t31229 * (1.0 - num(({ const Value t31228[] = {t_19562, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31228, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19552)))); (t31231 + (0.26 * num(({ const Value t31230[] = {Value((0.35 - num(fan2_19563)))}; call(G.clamp4_264, undefined, t31230, uint32_t(1)); })))); }); (t31233 + (0.2 * num(({ const Value t31232[] = {Value((0.3 - num(fine2_19564)))}; call(G.clamp4_264, undefined, t31232, uint32_t(1)); })))); })), Value(w_19568)}; call(G.mix3_265, undefined, t31227, uint32_t(3)); }));
(void)(a2_19544 = Value((1.0 - ({ double t31236 = (1.0 - num(a2_19544)); (t31236 * (1.0 - ({ Value t31235 = ({ const Value t31234[] = {Value(e_19566)}; call(G.clamp4_264, undefined, t31234, uint32_t(1)); }); (num(t31235) * ((0.96 - (0.34 * Jmin(1.0, side8_19552))) - (0.28 * num(gone2_19527)))); }))); }))));
}
}
}
}
if ((less(Y_19542, add(foot8_19517, Value(0.05)), 0) && (rain2_19536 > 0.0))) {
{
double u_19570 = (({ double t31237 = (num(X_19541) - rx_19539); (t31237 + ((num(Y_19542) - num(foot8_19517)) * 0.5)); }) / rw_19540); Value st6_19571 = ({ const Value t31238[] = {add(Value(({ double t31239 = (num(X_19541) * 1.1); (t31239 + (num(Y_19542) * 0.55)); })), s1_19524), Value((num(Y_19542) * 0.05))}; call(G.fb_2276, undefined, t31238, uint32_t(2)); }); double v_19572 = ({ double t31244 = ({ double t31242 = (((std::exp((((-u_19570) * u_19570) * 1.3)) * num(({ const Value t31240[] = {Value((0.7 + (0.7 * num(st6_19571))))}; call(G.clamp4_264, undefined, t31240, uint32_t(1)); }))) * rain2_19536) * 0.78); (t31242 * num(({ const Value t31241[] = {Y_19542, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31241, uint32_t(3)); }))); }); (t31244 * (1.0 - num(({ const Value t31243[] = {Y_19542, Value((num(foot8_19517) - 0.02)), add(foot8_19517, Value(0.05))}; call(G.ease_267, undefined, t31243, uint32_t(3)); })))); });
if ((v_19572 > 0.003)) {
{
(void)(v__19547 = Value(({ Value t31246 = v__19547; (num(t31246) * (1.0 - ({ double t31245 = (v_19572 * (1.0 - num(a2_19544))); (t31245 / (1.0 - ((1.0 - num(a2_19544)) * (1.0 - v_19572)))); }))); })));
(void)(h4_19545 = ({ const Value t31247[] = {h4_19545, Value(0.2), Value((v_19572 * (1.0 - num(a2_19544))))}; call(G.mix3_265, undefined, t31247, uint32_t(3)); }));
(void)(q2_19546 = ({ const Value t31248[] = {q2_19546, Value(0.62), Value((v_19572 * (1.0 - num(a2_19544))))}; call(G.mix3_265, undefined, t31248, uint32_t(3)); }));
(void)(a2_19544 = Value((1.0 - ((1.0 - num(a2_19544)) * (1.0 - v_19572)))));
}
}
}
}
(void)(G.A_2278 = Value(({ Value t31251 = a2_19544; (num(t31251) * num(({ const Value t31249[] = {Value(0.62), Value(1.0), ({ const Value t31250[] = {Y_19542, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31250, uint32_t(3)); })}; call(G.mix3_265, undefined, t31249, uint32_t(3)); }))); })));
(void)(G.H3_2279 = h4_19545);
(void)(G.O_2280 = ({ const Value t31252[] = {q2_19546}; call(G.clamp4_264, undefined, t31252, uint32_t(1)); }));
(void)(G.F__2281 = v__19547);
return undefined;
}
// f3 73556
Value w1985(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19609 = c.fn->held_()[0]; const double W9_19580 = num(c.fn->held_()[1]); const double e_19610 = num(c.fn->held_()[2]); const Value kind3_19573 = c.fn->held_()[3];  Value x_19611 = c[0]; Value y_19612 = c[1]; 
(void)({ const Value t31327[] = {x_19611, y_19612}; call(q2_19609, undefined, t31327, uint32_t(2)); });
(void)(G.A_2278 = Value(({ Value t31333 = G.A_2278; (num(t31333) * ({ double t31332 = ({ Value t31330 = ({ const Value t31328[] = {Value(Jmin(num(x_19611), (W9_19580 - num(x_19611)))), Value(0.0), Value((e_19610 * W9_19580))}; call(G.ease_267, undefined, t31328, uint32_t(3)); }); (num(t31330) * (1.0 - num(({ const Value t31329[] = {y_19612, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31329, uint32_t(3)); })))); }); (t31332 * num((((equal(kind3_19573, TX(1797)) || equal(kind3_19573, TX(1798))) || equal(kind3_19573, TX(804))) ? Value(1.0) : ({ const Value t31331[] = {y_19612, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31331, uint32_t(3)); })))); })); })));
return undefined;
}
// function 79211
Value w2097(const Call& c) { (void)c;   const double w_20741 = num(c.fn->held_()[0]); const Value c2_20645 = c.fn->held_()[1]; const Value PX_20649 = c.fn->held_()[2]; const Value z_20655 = c.fn->held_()[3]; const Value m3_20656 = c.fn->held_()[4]; const Value PY_20650 = c.fn->held_()[5]; const Value world_20651 = c.fn->held_()[6];  const Value t33649 = listOf(c[0]); Value x_20745 = element(t33649, 0.0); Value v_20746 = element(t33649, 1.0); Value e_20747 = c[1]; 
Value g_20748 = f2090(Value((num(x_20745) - ((w_20741 * num(e_20747)) / 4.0))), v_20746, PX_20649, z_20655, m3_20656, PY_20650, world_20651);
(void)({ const Value t33650 = c2_20645; const Value t33651 = element(t33650, (truthy(e_20747) ? TX(257) : TX(258))); ({ const Value t33652[] = {element(g_20748, 0.0), element(g_20748, 1.0)}; call(t33651, t33650, t33652, uint32_t(2)); }); });
return undefined;
}
// surface 79888
Value f2128(Value K2_21033, Value R6_21034) { Globals& G = *now_; 
const Value t33967 = K2_21033; needObject(t33967); Value c2_21035 = get(t33967, NM(186), SITE(21801)); Value PX_21036 = get(t33967, NM(592), SITE(21802)); Value PY_21037 = get(t33967, NM(593), SITE(21803)); Value world_21038 = get(t33967, NM(500), SITE(21804)); Value css12_21039 = get(t33967, NM(555), SITE(21805)); Value mixc18_21040 = get(t33967, NM(556), SITE(21806)); Value L5_21041 = get(t33967, NM(207), SITE(21807)); Value smear_21042 = get(t33967, NM(645), SITE(21808)); Value WHITE36_21043 = get(t33967, NM(1229), SITE(21809)); Value BLACK23_21044 = get(t33967, NM(1230), SITE(21810)); Value H7_21045 = get(world_21038, NM(42), SITE(21811)); Value X0_21046 = get(R6_21034, NM(498), SITE(21812)); Value X1_21047 = get(R6_21034, NM(499), SITE(21813)); Value calm2_21048 = ({ const Value t33968[] = {Value((1.0 - (num(smear_21042) / 2.4)))}; call(G.clamp11_2547, undefined, t33968, uint32_t(1)); }); double shown3_21049 = (1.0 - (0.75 * num(({ const Value t33969[] = {Value(((num(({ const Value t33970 = get(K2_21033, NM(613), SITE(21814)); truthy(t33970) ? t33970 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_2547, undefined, t33969, uint32_t(1)); })))); Value wet7_21050 = ({ const Value t33971[] = {({ const Value t33972 = get(get(K2_21033, NM(501), SITE(21815)), NM(754), SITE(21816)); truthy(t33972) ? t33972 : Value(0.0); })}; call(G.clamp11_2547, undefined, t33971, uint32_t(1)); }); Value A3_21051 = ({ const Value t33973[] = {world_21038}; call(G.ageOf_1840, undefined, t33973, uint32_t(1)); }); Value near14_21052 = Value(function(w2129, "near14", 1, {world_21038}, 2)); Value far8_21053 = Value(function(w2130, "far8", 1, {world_21038}, 2)); Value all6_21055 = made(SHAPE(413), {Value(array()), Value(array())});
Value parts5_21056 = ({ const Value t33974 = A3_21051; ({ const Value t33975[] = {X0_21046, X1_21047}; invoke(t33974, NM(631), SITE(21817), t33975, uint32_t(2)); }); }); Value solid__21057 = ({ const Value t33976 = parts5_21056; ({ const Value t33977[] = {Value(function(w2132, "", 1, {}, 2))}; invoke(t33976, NM(70), SITE(21818), t33977, uint32_t(1)); }); });
for (Walk t33978(solid__21057); t33978.next();) { const Value t33979 = t33978.now(); needObject(t33979); Value a2_21065 = get(t33979, NM(60), SITE(21819)); Value b_21066 = get(t33979, NM(129), SITE(21820)); Value k_21067 = get(t33979, NM(152), SITE(21821));
if (({ Value t33983 = get(k_21067, NM(221), SITE(21822)); !equal(t33983, ({ Value t33981; t33981 = ({ const Value t33982 = get(G.R0_2555, NM(152), SITE(21823)); if (t33982.none()) goto L33980; get(t33982, NM(221), SITE(21824)); }); L33980: t33981; })); })) {
{
(void)({ const Value t33984 = c2_21035; invoke(t33984, NM(119), SITE(21825), nullptr, uint32_t(0)); });
(void)({ const Value t33985[] = {K2_21033, R6_21034, a2_21065, b_21066, Value(function(w2134, "", 1, {near14_21052, world_21038}, 2)), Value(function(w2135, "", 1, {far8_21053, world_21038}, 2))}; call(G.piece_2553, undefined, t33985, uint32_t(6)); });
(void)({ const Value t33987 = ({ const Value t33986[] = {f2131(get(k_21067, NM(168), SITE(21826)), K2_21033)}; call(css12_21039, undefined, t33986, uint32_t(1)); }); set(c2_21035, NM(27), t33987, SITE(21827)); t33987; });
(void)({ const Value t33988 = c2_21035; invoke(t33988, NM(204), SITE(21828), nullptr, uint32_t(0)); });
}
}
}
for (Walk t33989(({ const Value t33990 = world_21038; ({ const Value t33991[] = {X0_21046, X1_21047}; invoke(t33990, NM(688), SITE(21829), t33991, uint32_t(2)); }); })); t33989.next();) { Value t_21070 = t33989.now();
if (equal(get(t_21070, NM(93), SITE(21830)), TX(42))) {
(void)({ double t33992 = Jmax(num(X0_21046), num(get(t_21070, NM(60), SITE(21831)))); f2154(K2_21033, R6_21034, t_21070, t33992, Jmin(num(X1_21047), num(get(t_21070, NM(129), SITE(21832))))); });
}
}
if ((shown3_21049 > 0.05)) {
{

Value fade_21072 = construct(global(NM(679), SITE(21833)), nullptr, uint32_t(0));
for (Walk t33993(({ const Value t33994 = A3_21051; ({ const Value t33995[] = {X0_21046, X1_21047}; invoke(t33994, NM(1413), SITE(21834), t33995, uint32_t(2)); }); })); t33993.next();) { Value q2_21092 = t33993.now();
if (({ Value t33996 = get(q2_21092, NM(1414), SITE(21835)); equal(t33996, ({ 0.0; undefined; })); })) {
{
(void)f2138(listed({q2_21092}), q2_21092, c2_21035, K2_21033, R6_21034, PX_21036, css12_21039, shown3_21049, parts5_21056);
if (truthy(get(q2_21092, NM(750), SITE(21836)))) {
(void)({ const Value t33997 = get(all6_21055, NM(124), SITE(21837)); ({ const Value t33998[] = {listed({listed({get(q2_21092, NM(60), SITE(21838)), ({ const Value t33999 = q2_21092; ({ const Value t34000[] = {get(q2_21092, NM(60), SITE(21839))}; invoke(t33999, NM(1091), SITE(21840), t34000, uint32_t(1)); }); })}), listed({get(q2_21092, NM(129), SITE(21841)), ({ const Value t34001 = q2_21092; ({ const Value t34002[] = {get(q2_21092, NM(129), SITE(21842))}; invoke(t34001, NM(1091), SITE(21843), t34002, uint32_t(1)); }); })})})}; invoke(t33997, NM(2), SITE(21844), t33998, uint32_t(1)); }); });
}
}
} else {
{
Value k_21093 = get(q2_21092, NM(81), SITE(21845));
if (!truthy(({ const Value t34003 = fade_21072; ({ const Value t34004[] = {k_21093}; invoke(t34003, NM(84), SITE(21846), t34004, uint32_t(1)); }); }))) {
(void)({ const Value t34005 = fade_21072; ({ const Value t34006[] = {k_21093, Value(array())}; invoke(t34005, NM(76), SITE(21847), t34006, uint32_t(2)); }); });
}
(void)({ const Value t34009 = ({ const Value t34007 = fade_21072; ({ const Value t34008[] = {k_21093}; invoke(t34007, NM(75), SITE(21848), t34008, uint32_t(1)); }); }); ({ const Value t34010[] = {q2_21092}; invoke(t34009, NM(2), SITE(21849), t34010, uint32_t(1)); }); });
}
}
}
for (Walk t34011(({ const Value t34012 = fade_21072; invoke(t34012, NM(1415), SITE(21850), nullptr, uint32_t(0)); })); t34011.next();) { Value l_21094 = t34011.now();
(void)f2138(l_21094, element(l_21094, 0.0), c2_21035, K2_21033, R6_21034, PX_21036, css12_21039, shown3_21049, parts5_21056);
}
for (Walk t34013(solid__21057); t34013.next();) { const Value t34014 = t34013.now(); needObject(t34014); Value a2_21095 = get(t34014, NM(60), SITE(21851)); Value b_21096 = get(t34014, NM(129), SITE(21852)); Value k_21097 = get(t34014, NM(152), SITE(21853));
if ((equal(get(k_21097, NM(93), SITE(21854)), TX(46)) && less(b_21096, a2_21095, 1))) {
(void)f2152(K2_21033, R6_21034, a2_21095, b_21096, calm2_21048, near14_21052, far8_21053);
}
}
Value by3_21074 = construct(global(NM(679), SITE(21855)), nullptr, uint32_t(0)); Value lines7_21075 = construct(global(NM(679), SITE(21856)), nullptr, uint32_t(0)); Value open11_21076 = Value(array()); double sm_21077 = (num(smear_21042) * 0.35); Value thin4_21078 = ({ const Value t34015[] = {Value((1.0 - (num(smear_21042) / 7.0))), Value(0.25)}; call(G.clamp11_2547, undefined, t34015, uint32_t(2)); });
{ double j_21098 = std::floor(({ double t34017 = (num(X0_21046) - 80.0); (t34017 / G.CELL6_1813); }));
for (; less(Value(({ double t34018 = j_21098; (t34018 * G.CELL6_1813); })), X1_21047, 0); (j_21098 = (j_21098 + 1.0))) {
for (Walk t34019(({ const Value t34020 = A3_21051; ({ const Value t34021[] = {Value(j_21098)}; invoke(t34020, NM(1219), SITE(21857), t34021, uint32_t(1)); }); })); t34019.next();) { Value m3_21099 = t34019.now();
{
if ((({ Value t34022 = get(m3_21099, NM(129), SITE(21858)); less(t34022, Value((num(X0_21046) - 1.0)), 0); }) || ({ Value t34023 = get(m3_21099, NM(60), SITE(21859)); less(t34023, add(X1_21047, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t34025; t34025 = ({ const Value t34026 = get(m3_21099, NM(648), SITE(21860)); if (t34026.none()) goto L34024; get(t34026, NM(152), SITE(21861)); }); L34024: t34025; }), Value(0.0))) {
{
(void)({ const Value t34027 = open11_21076; ({ const Value t34028[] = {m3_21099}; invoke(t34027, NM(2), SITE(21862), t34028, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_21099, NM(174), SITE(21863)), TX(1956))) {
{
Value a2_21100 = (truthy(get(m3_21099, NM(732), SITE(21866))) ? calm2_21048 : (truthy(get(m3_21099, NM(111), SITE(21865))) ? ({ const Value t34029[] = {Value((1.15 - (num(smear_21042) / ((2.2 * num(get(m3_21099, NM(111), SITE(21864)))) + 0.8))))}; call(G.clamp11_2547, undefined, t34029, uint32_t(1)); }) : thin4_21078));
if (less(a2_21100, Value(0.06), 0)) {
continue;
}
Value k_21101 = f2136(get(m3_21099, NM(60), SITE(21867)), parts5_21056); Value key7_21102 = ({ Value t34033 = add(({ Value t34032 = add(get(k_21101, NM(221), SITE(21868)), TX(254)); add(t34032, ({ const Value t34030 = get(m3_21099, NM(116), SITE(21869)); ({ const Value t34031[] = {Value(function(w2140, "", 1, {}, 2))}; invoke(t34030, NM(16), SITE(21870), t34031, uint32_t(1)); }); })); }), TX(254)); add(t34033, Value(Jround((num(a2_21100) * 6.0)))); });
Value g_21103 = ({ const Value t34034 = by3_21074; ({ const Value t34035[] = {key7_21102}; invoke(t34034, NM(75), SITE(21871), t34035, uint32_t(1)); }); });
if (!truthy(g_21103)) {
(void)({ const Value t34036 = by3_21074; ({ const Value t34037[] = {key7_21102, (g_21103 = (equal(get(k_21101, NM(83), SITE(21877)), TX(42)) ? made(SHAPE(414), {(less(element(get(m3_21099, NM(116), SITE(21872)), 0.0), Value(1.0), 0) ? BLACK23_21044 : WHITE36_21043), Value(({ double t34038 = (num(a2_21100) * std::fabs((1.0 - num(element(get(m3_21099, NM(116), SITE(21873)), 0.0))))); (t34038 * (less(element(get(m3_21099, NM(116), SITE(21874)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(414), {f2131(({ const Value t34039 = get(k_21101, NM(168), SITE(21875)); ({ const Value t34040[] = {Value(function(w2141, "", 2, {m3_21099}, 2))}; invoke(t34039, NM(16), SITE(21876), t34040, uint32_t(1)); }); }), K2_21033), a2_21100, Value(array())})))}; invoke(t34036, NM(76), SITE(21878), t34037, uint32_t(2)); }); });
}
(void)({ const Value t34041 = get(g_21103, NM(117), SITE(21879)); ({ const Value t34042[] = {m3_21099}; invoke(t34041, NM(2), SITE(21880), t34042, uint32_t(1)); }); });
if (truthy(({ const bool t34043 = (less(get(m3_21099, NM(68), SITE(21881)), Value(0.5), 1) && !truthy(get(m3_21099, NM(282), SITE(21882)))); t34043 ? Value(t34043) : get(m3_21099, NM(282), SITE(21883)); }))) {
(void)({ const Value t34044 = get(all6_21055, NM(806), SITE(21884)); ({ const Value t34045[] = {m3_21099}; invoke(t34044, NM(2), SITE(21885), t34045, uint32_t(1)); }); });
}
}
} else {
{
Value a2_21107 = (truthy(get(m3_21099, NM(732), SITE(21886))) ? calm2_21048 : ({ const Value t34046[] = {Value((1.1 - (num(smear_21042) / 9.0)))}; call(G.clamp11_2547, undefined, t34046, uint32_t(1)); }));
if (less(a2_21107, Value(0.06), 0)) {
continue;
}
double px3_21108 = (({ Value t34047 = get(m3_21099, NM(4), SITE(21887)); (num(t34047) * num(get(K2_21033, NM(116), SITE(21888)))); }) / 32.0); double wide4_21109 = ({ double t34048 = (truthy(get(m3_21099, NM(732), SITE(21889))) ? 0.95 : 0.7); Jmax(t34048, (truthy(get(m3_21099, NM(732), SITE(21890))) ? px3_21108 : (px3_21108 * 0.32))); }); Value key7_21110 = ({ Value t34049 = add(add(add(Value(Jround((num(element(get(m3_21099, NM(116), SITE(21891)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_21109 * 4.0)))), TX(254)); add(t34049, Value(Jround((num(a2_21107) * 8.0)))); });
Value g_21111 = ({ const Value t34050 = lines7_21075; ({ const Value t34051[] = {key7_21110}; invoke(t34050, NM(75), SITE(21892), t34051, uint32_t(1)); }); });
if (!truthy(g_21111)) {
(void)({ const Value t34052 = lines7_21075; ({ const Value t34053[] = {key7_21110, (g_21111 = made(SHAPE(415), {element(get(m3_21099, NM(116), SITE(21893)), 0.0), Value(wide4_21109), Value((num(a2_21107) * Jmin(1.0, (truthy(get(m3_21099, NM(732), SITE(21894))) ? 1.0 : (0.45 + (px3_21108 * 0.32)))))), Value(array())}))}; invoke(t34052, NM(76), SITE(21895), t34053, uint32_t(2)); }); });
}
(void)({ const Value t34054 = get(g_21111, NM(117), SITE(21896)); ({ const Value t34055[] = {m3_21099}; invoke(t34054, NM(2), SITE(21897), t34055, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t34056(({ const Value t34057 = by3_21074; invoke(t34057, NM(1415), SITE(21898), nullptr, uint32_t(0)); })); t34056.next();) { Value g_21119 = t34056.now();
{
(void)({ const Value t34058 = c2_21035; invoke(t34058, NM(119), SITE(21899), nullptr, uint32_t(0)); });
for (Walk t34059(get(g_21119, NM(117), SITE(21900))); t34059.next();) { Value m3_21120 = t34059.now();
{
(void)f2142(m3_21120, sm_21077, c2_21035, PX_21036, PY_21037, H7_21045);
(void)({ const Value t34060 = c2_21035; invoke(t34060, NM(277), SITE(21901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34062 = ({ const Value t34061[] = {get(g_21119, NM(186), SITE(21902)), Value((num(get(g_21119, NM(60), SITE(21903))) * shown3_21049))}; call(css12_21039, undefined, t34061, uint32_t(2)); }); set(c2_21035, NM(27), t34062, SITE(21904)); t34062; });
(void)({ const Value t34063 = c2_21035; invoke(t34063, NM(204), SITE(21905), nullptr, uint32_t(0)); });
if (less(wet7_21050, Value(0.2), 1)) {
{
(void)({ const Value t34064 = c2_21035; invoke(t34064, NM(119), SITE(21906), nullptr, uint32_t(0)); });
bool any2_21121 = false;
for (Walk t34065(get(g_21119, NM(117), SITE(21907))); t34065.next();) { Value m3_21122 = t34065.now();
if (truthy(get(m3_21122, NM(433), SITE(21908)))) {
{
(void)f2142(m3_21122, sm_21077, c2_21035, PX_21036, PY_21037, H7_21045);
(void)({ const Value t34066 = c2_21035; invoke(t34066, NM(277), SITE(21909), nullptr, uint32_t(0)); });
(void)(any2_21121 = true);
}
}
}
if (any2_21121) {
{
(void)({ const Value t34070 = ({ const Value t34067[] = {({ const Value t34068[] = {get(L5_21041, NM(579), SITE(21910)), WHITE36_21043, Value(0.1)}; call(mixc18_21040, undefined, t34068, uint32_t(3)); }), Value((({ double t34069 = (0.2 * num(wet7_21050)); (t34069 * num(get(g_21119, NM(60), SITE(21911)))); }) * shown3_21049))}; call(css12_21039, undefined, t34067, uint32_t(2)); }); set(c2_21035, NM(27), t34070, SITE(21912)); t34070; });
(void)({ const Value t34071 = c2_21035; invoke(t34071, NM(204), SITE(21913), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t34072 = lengthOf(open11_21076, SITE(21914)); !truthy(t34072) ? t34072 : Value(less(calm2_21048, Value(0.05), 1)); }))) {
{
double M7_21123 = (num(calm2_21048) * shown3_21049); Value hash3_21124 = get(K2_21033, NM(1416), SITE(21915)); Value day17_21125 = ({ const Value t34073[] = {({ const Value t34074 = get(get(K2_21033, NM(207), SITE(21916)), NM(585), SITE(21917)); truthy(t34074) ? t34074 : Value(0.0); })}; call(G.clamp11_2547, undefined, t34073, uint32_t(1)); });
(void)({ const Value t34075 = c2_21035; invoke(t34075, NM(119), SITE(21918), nullptr, uint32_t(0)); });
(void)f2144(open11_21076, sm_21077, c2_21035, PX_21036, PY_21037, H7_21045);
(void)({ const Value t34077 = ({ const Value t34076[] = {BLACK23_21044, Value((0.16 * M7_21123))}; call(css12_21039, undefined, t34076, uint32_t(2)); }); set(c2_21035, NM(289), t34077, SITE(21919)); t34077; });
(void)({ const double t34078 = 3.2; set(c2_21035, NM(290), Value(t34078), SITE(21920)); t34078; });
(void)({ const Value t34079 = c2_21035; invoke(t34079, NM(291), SITE(21921), nullptr, uint32_t(0)); });
(void)({ const Value t34083 = ({ const Value t34080[] = {({ const Value t34081[] = {({ const Value t34082[] = {K2_21033, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2551, undefined, t34082, uint32_t(2)); }), BLACK23_21044, Value((0.25 - (0.1 * num(day17_21125))))}; call(mixc18_21040, undefined, t34081, uint32_t(3)); }), Value(M7_21123)}; call(css12_21039, undefined, t34080, uint32_t(2)); }); set(c2_21035, NM(27), t34083, SITE(21922)); t34083; });
(void)({ const Value t34084 = c2_21035; invoke(t34084, NM(204), SITE(21923), nullptr, uint32_t(0)); });
(void)({ const Value t34085 = c2_21035; invoke(t34085, NM(35), SITE(21924), nullptr, uint32_t(0)); });
(void)({ const Value t34086 = c2_21035; invoke(t34086, NM(121), SITE(21925), nullptr, uint32_t(0)); });
(void)({ const Value t34087 = c2_21035; invoke(t34087, NM(119), SITE(21926), nullptr, uint32_t(0)); });
for (Walk t34088(open11_21076); t34088.next();) { Value m3_21129 = t34088.now();
{
double y_21130 = ({ double t34092 = ({ double t34089 = (num(get(get(m3_21129, NM(648), SITE(21927)), NM(64), SITE(21928))) * 0.8); (t34089 * num(get(K2_21033, NM(116), SITE(21929)))); }); (t34092 / num(({ double t34091 = ({ double t34090 = G.OURS_289; (t34090 - num(get(get(m3_21129, NM(648), SITE(21930)), NM(7), SITE(21931)))); }); add(Value(t34091), get(K2_21033, NM(587), SITE(21932))); }))); });
(void)({ const Value t34093 = c2_21035; ({ const Value t34094[] = {Value(0.0), Value(y_21130)}; invoke(t34093, NM(187), SITE(21933), t34094, uint32_t(2)); }); });
(void)f2142(m3_21129, sm_21077, c2_21035, PX_21036, PY_21037, H7_21045);
(void)({ const Value t34095 = c2_21035; invoke(t34095, NM(277), SITE(21934), nullptr, uint32_t(0)); });
(void)({ const Value t34096 = c2_21035; ({ const Value t34097[] = {Value(0.0), Value((-y_21130))}; invoke(t34096, NM(187), SITE(21935), t34097, uint32_t(2)); }); });
}
}
Value k_21127 = f2136(get(element(open11_21076, 0.0), NM(60), SITE(21936)), parts5_21056);
(void)({ const Value t34101 = ({ const Value t34098[] = {f2131(({ const Value t34099 = get(k_21127, NM(168), SITE(21937)); ({ const Value t34100[] = {Value(function(w2145, "", 2, {K2_21033, world_21038, open11_21076, wet7_21050}, 2))}; invoke(t34099, NM(16), SITE(21938), t34100, uint32_t(1)); }); }), K2_21033), Value(M7_21123)}; call(css12_21039, undefined, t34098, uint32_t(2)); }); set(c2_21035, NM(27), t34101, SITE(21939)); t34101; });
(void)({ const Value t34102 = c2_21035; invoke(t34102, NM(204), SITE(21940), nullptr, uint32_t(0)); });
(void)({ const Value t34103 = c2_21035; invoke(t34103, NM(40), SITE(21941), nullptr, uint32_t(0)); });
(void)({ const Value t34104 = c2_21035; invoke(t34104, NM(119), SITE(21942), nullptr, uint32_t(0)); });
for (Walk t34105(open11_21076); t34105.next();) { Value m3_21133 = t34105.now();
if (!truthy(get(get(m3_21133, NM(648), SITE(21943)), NM(452), SITE(21944)))) {
{ Box* i_21134 = box(Value(0.0));
for (bool t34106 = false;; t34106 = true) { if (t34106) { i_21134 = box(i_21134->v); (i_21134->v = Value((num(i_21134->v) + 1.0)));
 } if (!less(i_21134->v, Value(9.0), 0)) break;
{
double a2_21136 = (num(f2146(0.0, hash3_21124, m3_21133, i_21134)) * 6.283); Value X_21137 = ({ Value t34108 = get(get(m3_21133, NM(648), SITE(21945)), NM(103), SITE(21946)); add(t34108, Value(({ double t34107 = (std::cos(a2_21136) * num(get(get(m3_21133, NM(648), SITE(21947)), NM(85), SITE(21948)))); (t34107 * (1.0 + (0.5 * num(f2146(1.0, hash3_21124, m3_21133, i_21134))))); }))); }); double z_21138 = ({ double t34111 = ({ double t34109 = G.OURS_289; (t34109 - num(get(get(m3_21133, NM(648), SITE(21949)), NM(7), SITE(21950)))); }); (t34111 + ({ double t34110 = (std::sin(a2_21136) * num(get(get(m3_21133, NM(648), SITE(21951)), NM(4), SITE(21952)))); (t34110 * (1.0 + (0.5 * num(f2146(1.0, hash3_21124, m3_21133, i_21134))))); })); });
(void)({ const Value t34112 = c2_21035; ({ const Value t34113[] = {({ const Value t34114[] = {X_21137, Value(z_21138)}; call(PX_21036, undefined, t34114, uint32_t(2)); }), ({ const Value t34115[] = {({ const Value t34116[] = {X_21137}; call(H7_21045, undefined, t34116, uint32_t(1)); }), Value(z_21138)}; call(PY_21037, undefined, t34115, uint32_t(2)); }), add(Value(0.7), f2146(2.0, hash3_21124, m3_21133, i_21134)), Value((0.7 + (0.5 * num(f2146(3.0, hash3_21124, m3_21133, i_21134)))))}; invoke(t34112, NM(120), SITE(21953), t34113, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34118 = ({ const Value t34117[] = {BLACK23_21044, Value((0.45 * M7_21123))}; call(css12_21039, undefined, t34117, uint32_t(2)); }); set(c2_21035, NM(27), t34118, SITE(21954)); t34118; });
(void)({ const Value t34119 = c2_21035; invoke(t34119, NM(204), SITE(21955), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34121 = less(calm2_21048, Value(0.12), 1); !t34121 ? Value(t34121) : ({ const Value t34120 = lengthOf(get(all6_21055, NM(124), SITE(21956)), SITE(21957)); truthy(t34120) ? t34120 : lengthOf(get(all6_21055, NM(806), SITE(21958)), SITE(21959)); }); }))) {
{
(void)({ const Value t34122 = c2_21035; invoke(t34122, NM(119), SITE(21960), nullptr, uint32_t(0)); });
for (Walk t34123(get(all6_21055, NM(124), SITE(21961))); t34123.next();) { Value p_21140 = t34123.now();
for (Walk t34124(({ const Value t34127 = p_21140; invoke(t34127, NM(71), SITE(21962), nullptr, uint32_t(0)); })); t34124.next();) { const Value t34125 = listOf(t34124.now()); Value i_21141 = element(t34125, 0.0); const Value t34126 = listOf(element(t34125, 1.0)); Value X_21142 = element(t34126, 0.0); Value o_21143 = element(t34126, 1.0);
(void)({ const Value t34128 = c2_21035; const Value t34129 = element(t34128, (truthy(i_21141) ? TX(257) : TX(258))); ({ const Value t34130[] = {({ const Value t34131[] = {X_21142, add(Value(G.OURS_289), o_21143)}; call(PX_21036, undefined, t34131, uint32_t(2)); }), f2133(X_21142, o_21143, PY_21037, H7_21045)}; call(t34129, t34128, t34130, uint32_t(2)); }); });
}
}
for (Walk t34132(get(all6_21055, NM(806), SITE(21963))); t34132.next();) { Value m3_21144 = t34132.now();
{
(void)f2142(m3_21144, sm_21077, c2_21035, PX_21036, PY_21037, H7_21045);
(void)({ const Value t34133 = c2_21035; invoke(t34133, NM(277), SITE(21964), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34135 = ({ const Value t34134[] = {BLACK23_21044, Value(((0.3 * num(calm2_21048)) * shown3_21049))}; call(css12_21039, undefined, t34134, uint32_t(2)); }); set(c2_21035, NM(289), t34135, SITE(21965)); t34135; });
(void)({ const double t34136 = 0.8; set(c2_21035, NM(290), Value(t34136), SITE(21966)); t34136; });
(void)({ const Value t34137 = c2_21035; invoke(t34137, NM(291), SITE(21967), nullptr, uint32_t(0)); });
}
}
for (Walk t34138(({ const Value t34139 = lines7_21075; invoke(t34139, NM(1415), SITE(21968), nullptr, uint32_t(0)); })); t34138.next();) { Value g_21145 = t34138.now();
{
(void)({ const Value t34140 = c2_21035; invoke(t34140, NM(119), SITE(21969), nullptr, uint32_t(0)); });
for (Walk t34141(get(g_21145, NM(117), SITE(21970))); t34141.next();) { Value m3_21146 = t34141.now();
(void)f2142(m3_21146, MISSING, c2_21035, PX_21036, PY_21037, H7_21045);
}
(void)({ const Value t34145 = ({ const Value t34142[] = {(less(get(g_21145, NM(116), SITE(21973)), Value(1.0), 1) ? ({ const Value t34143[] = {get(L5_21041, NM(49), SITE(21971)), WHITE36_21043, Value((0.4 * num(get(L5_21041, NM(576), SITE(21972)))))}; call(mixc18_21040, undefined, t34143, uint32_t(3)); }) : BLACK23_21044), Value((({ double t34144 = (std::fabs((1.0 - num(get(g_21145, NM(116), SITE(21974))))) * 0.85); (t34144 * num(get(g_21145, NM(60), SITE(21975)))); }) * shown3_21049))}; call(css12_21039, undefined, t34142, uint32_t(2)); }); set(c2_21035, NM(289), t34145, SITE(21976)); t34145; });
(void)({ const Value t34146 = get(g_21145, NM(4), SITE(21977)); set(c2_21035, NM(290), t34146, SITE(21978)); t34146; });
(void)({ const Value t34147 = c2_21035; invoke(t34147, NM(291), SITE(21979), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_21034, NM(503), SITE(21980))) || less(calm2_21048, Value(2.0), 0))) {
for (Walk t34148(solid__21057); t34148.next();) { const Value t34149 = t34148.now(); needObject(t34149); Value a2_21147 = get(t34149, NM(60), SITE(21981)); Value b_21148 = get(t34149, NM(129), SITE(21982)); Value k_21149 = get(t34149, NM(152), SITE(21983));
{
Value Q6_21150 = ({ const Value t34150 = world_21038; ({ const Value t34151[] = {Value((num(add(a2_21147, b_21148)) / 2.0))}; invoke(t34150, NM(497), SITE(21984), t34151, uint32_t(1)); }); }); double n3_21151 = std::floor(num(add(get(Q6_21150, NM(126), SITE(21985)), Value(0.02)))); double m3_21152 = std::floor(num(add(get(Q6_21150, NM(302), SITE(21986)), Value(0.02)))); bool pale2_21153 = (equal(get(k_21149, NM(83), SITE(21987)), TX(46)) || equal(get(k_21149, NM(83), SITE(21988)), TX(1957)));
if (less(get(k_21149, NM(150), SITE(21989)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34152 = c2_21035; invoke(t34152, NM(119), SITE(21990), nullptr, uint32_t(0)); });
{ double l_21157 = 0.0;
for (; (l_21157 < (n3_21151 + m3_21152)); (l_21157 = (l_21157 + 1.0))) {
for (Walk t34154(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34154.next();) { Value e_21158 = t34154.now();
{
Value z_21159 = f2147(l_21157, n3_21151, world_21038);
(void)({ const Value t34155[] = {K2_21033, R6_21034, a2_21147, b_21148, Value(function(w2150, "", 1, {z_21159, e_21158}, 2)), Value(function(w2151, "", 1, {z_21159, e_21158}, 2))}; call(G.piece_2553, undefined, t34155, uint32_t(6)); });
}
}
} }
(void)({ const Value t34157 = ({ const Value t34156[] = {(pale2_21153 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_21044), Value((((pale2_21153 ? 0.11 : 0.085) * num(get(k_21149, NM(150), SITE(21991)))) * shown3_21049))}; call(css12_21039, undefined, t34156, uint32_t(2)); }); set(c2_21035, NM(27), t34157, SITE(21992)); t34157; });
(void)({ const Value t34158 = c2_21035; invoke(t34158, NM(204), SITE(21993), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// trace5 79946
Value f2142(Value m3_21112, double s0_21113, Value c2_21035, Value PX_21036, Value PY_21037, Value H7_21045) { if (missing(s0_21113)) s0_21113 = 0.0; 
return ({ const Value t34194 = get(m3_21112, NM(124), SITE(22024)); ({ const Value t34195[] = {Value(function(w2143, "", 2, {m3_21112, Value(s0_21113), c2_21035, PX_21036, PY_21037, H7_21045}, 2))}; invoke(t34194, NM(21), SITE(22025), t34195, uint32_t(1)); }); });
}
// ends4 80063
double f2157(Value X_21218, double w_21219, Value t_21186) { 
return Jmin(1.0, Jmax(0.0, (({ double t34367 = (num(X_21218) - num(get(t_21186, NM(60), SITE(22123)))); Jmin(t34367, (num(get(t_21186, NM(129), SITE(22124))) - num(X_21218))); }) / w_21219)));
}
// still13 83236
Value f2319(double X_22780, double G23_22760, Value way4_22753, Value R6_22709, Box* land2_22143, double n3_22699, Box* f3_22146, double dx_22701, Value z_22700, Value z2_22716, Value R22_22718, double dx2_22717, Value world_22127) { Globals& G = *now_; 
return ({ const Value t38122[] = {Value(({ double t38129 = ((({ Value t38123 = f2314((X_22780 + G23_22760), R22_22718, land2_22143, n3_22699, f3_22146, dx2_22717, world_22127); (num(t38123) - num(f2314((X_22780 - G23_22760), R22_22718, land2_22143, n3_22699, f3_22146, dx2_22717, world_22127))); }) / (2.0 * G23_22760)) * num(way4_22753)); Jmax(t38129, ({ double t38128 = ({ Value t38127 = ({ Value t38126 = get(R6_22709, NM(140), SITE(24363)); element(t38126, ({ const Value t38124 = land2_22143->v; ({ const Value t38125[] = {Value(n3_22699), f3_22146->v, Value(Jround((X_22780 / dx_22701)))}; invoke(t38124, NM(1498), SITE(24364), t38125, uint32_t(3)); }); })); }); (num(t38127) - num(f2314(X_22780, R22_22718, land2_22143, n3_22699, f3_22146, dx2_22717, world_22127))); }); (t38128 / Jmax(4.0, (num(z_22700) - num(z2_22716)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38122, uint32_t(3)); });
}
// run9 85817
Value f2521(double h0_24231, double h1_24232, Value col_24233, double al_24234, Box* c2_22125, double q2_24195, double ia_24193, double ib_24194, Box* PX_22161, double TZ2_24180, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value world_22127, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
(void)({ const Value t41919 = c2_22125->v; invoke(t41919, NM(119), SITE(26505), nullptr, uint32_t(0)); });
{ double i_24235 = 0.0;
for (; (i_24235 <= q2_24195); (i_24235 = (i_24235 + 1.0))) {
{
double X_24236 = (ia_24193 + (((ib_24194 - ia_24193) * i_24235) / q2_24195));
(void)({ const Value t41921 = c2_22125->v; ({ const Value t41922[] = {f2588(Value(X_24236), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(add(f2520(Value(X_24236), world_22127), Value(h1_24232)), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t41921, NM(276), SITE(26506), t41922, uint32_t(2)); }); });
}
} }
{ double i_24237 = q2_24195;
for (; (i_24237 >= 0.0); (i_24237 = (i_24237 - 1.0))) {
{
double X_24238 = (ia_24193 + (((ib_24194 - ia_24193) * i_24237) / q2_24195));
(void)({ const Value t41924 = c2_22125->v; ({ const Value t41925[] = {f2588(Value(X_24238), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(add(f2520(Value(X_24238), world_22127), Value(h0_24231)), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t41924, NM(276), SITE(26507), t41925, uint32_t(2)); }); });
}
} }
(void)({ const Value t41926 = c2_22125->v; invoke(t41926, NM(277), SITE(26508), nullptr, uint32_t(0)); });
(void)({ Value t41929 = c2_22125->v; ({ const Value t41928 = ({ const Value t41927[] = {col_24233, Value(al_24234)}; call(G.css2_2566, undefined, t41927, uint32_t(2)); }); set(t41929, NM(27), t41928, SITE(26509)); t41928; }); });
(void)({ const Value t41930 = c2_22125->v; invoke(t41930, NM(204), SITE(26510), nullptr, uint32_t(0)); });
return undefined;
}
// tone 86240
Value w2552(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24455 = num(c.fn->held_()[0]); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24451 = c.fn->held_()[2]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24450 = c.fn->held_()[4]; const double lit__24456 = num(c.fn->held_()[5]); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22128 = c.fn->held_()[8]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24481 = c[0]; 
return ({ const Value t42585[] = {f2548(q3_24481, kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153)}; call(G.hexOf2_2628, undefined, t42585, uint32_t(1)); });
}
// X 86289
double f2700(Value x_25207, Box* s2_22148, Box* carX_22156, Box* dz_22138, Box* f3_22146, Value at19_25203) { 
return ({ Value t43679 = add(s2_22148->v, Value((({ double t43674 = (num(x_25207) - num(carX_22156->v)); (t43674 * num(add(Value(21.5), dz_22138->v))); }) / num(f3_22146->v)))); (num(t43679) - num(({ const Value t43678 = ({ Value t43676; t43676 = ({ const Value t43677 = at19_25203; if (t43677.none()) goto L43675; get(t43677, NM(103), SITE(27566)); }); L43675: t43676; }); truthy(t43678) ? t43678 : Value(0.0); }))); });
}
// function 86861
Value w2734(const Call& c) { (void)c;     Value q2_25397 = c[0]; 
return Value(less(get(q2_25397, NM(61), SITE(27954)), Value(4.0), 3));
}
// function 92397
Value w2906(const Call& c) { (void)c;   const double w_26527 = num(c.fn->held_()[0]); const double h4_26526 = num(c.fn->held_()[1]);  Value K4_26530 = c[0]; Value P16_26531 = c[1]; 
return ({ const Value t46496 = P16_26531; ({ const Value t46497[] = {Value(7.0), Value(function(w2907, "", 1, {Value(w_26527), Value(h4_26526), K4_26530}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46496, NM(197), SITE(29410), t46497, uint32_t(4)); }); });
}
// function 92475
Value w2916(const Call& c) { (void)c;   const double a2_26571 = num(c.fn->held_()[0]); const double e_26575 = num(c.fn->held_()[1]); const double b_26572 = num(c.fn->held_()[2]); const double h4_26574 = num(c.fn->held_()[3]); const double W9_26573 = num(c.fn->held_()[4]);  Value __26576 = c[0]; Value k_26577 = c[1]; 
return listed({listed({Value(((a2_26571 - 0.4) + ((e_26575 * num(add(k_26577, Value(1.0)))) / 5.0))), Value((b_26572 + ((h4_26574 * num(add(k_26577, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26571 + W9_26573) + 0.4) - ((e_26575 * num(add(k_26577, Value(1.0)))) / 5.0))), Value((b_26572 + ((h4_26574 * num(add(k_26577, Value(1.0)))) / 5.0)))})});
}
// function 98775
Value w3013(const Call& c) { (void)c;   const Value T6_27273 = c.fn->held_()[0];  Value o_27280 = c[0]; 
return ({ const Value t48085 = T6_27273; ({ const Value t48086[] = {o_27280}; invoke(t48085, NM(204), SITE(30356), t48086, uint32_t(1)); }); });
}
// mat5 99631
Value f3031(Value q2_27358, Value K2_27347, Value z_27354) { 
return ({ const Value t48307 = K2_27347; ({ const Value t48308[] = {({ const Value t48309 = K2_27347; ({ const Value t48310[] = {({ const Value t48311 = K2_27347; ({ const Value t48312[] = {z_27354, ({ const Value t48313 = get(K2_27347, NM(207), SITE(30482)); ({ const Value t48314[] = {q2_27358}; invoke(t48313, NM(193), SITE(30483), t48314, uint32_t(1)); }); })}; invoke(t48311, NM(372), SITE(30484), t48312, uint32_t(2)); }); }), get(get(K2_27347, NM(207), SITE(30485)), NM(104), SITE(30486)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27347, NM(207), SITE(30487)), NM(576), SITE(30488)))))))}; invoke(t48309, NM(556), SITE(30489), t48310, uint32_t(3)); }); })}; invoke(t48307, NM(555), SITE(30490), t48308, uint32_t(1)); }); });
}
Value w3031(const Call& c) { (void)c; const Value K2_27347 = c.fn->held_()[0]; const Value z_27354 = c.fn->held_()[1]; return Value(f3031(c[0], K2_27347, z_27354)); }
// dark5 100621
bool f3075(Value c2_27770) { 
return less(({ Value t49154 = ({ Value t49153 = element(c2_27770, 0.0); add(t49153, element(c2_27770, 1.0)); }); add(t49154, element(c2_27770, 2.0)); }), Value(470.0), 0);
}
// function 101744
Value w3154(const Call& c) { (void)c;     Value q2_28351 = c[0]; 
return ({ const Value t50324 = get(q2_28351, NM(1688), SITE(31727)); truthy(t50324) ? t50324 : Value(0.0); });
}
// function 103299
Value w3169(const Call& c) { (void)c;   const double w_28506 = num(c.fn->held_()[0]);  Value y_28518 = c[0]; 
return listed({listed({Value(0.3), y_28518}), listed({Value((w_28506 - 0.3)), y_28518})});
}
// function 103657
Value w3189(const Call& c) { (void)c;   const double X_28678 = num(c.fn->held_()[0]);  Value q2_28680 = c[0]; 
return Value((equal(get(q2_28680, NM(478), SITE(32199)), TX(2195)) && (std::fabs((num(get(q2_28680, NM(103), SITE(32200))) - X_28678)) < 78.0)));
}
// r4 103935
Value f3206(Value n3_28870, Value world_28844, Box* i_28866) { Globals& G = *now_; 
return ({ const Value t51509[] = {get(world_28844, NM(492), SITE(32346)), add(Value(2400.0), n3_28870), i_28866->v}; call(G.hash_268, undefined, t51509, uint32_t(3)); });
}
Value w3206(const Call& c) { (void)c; const Value world_28844 = c.fn->held_()[0]; Box* i_28866 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3206(c[0], world_28844, i_28866)); }
// function 104133
Value w3221(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29025 = num(c.fn->held_()[0]); const double D11_29027 = num(c.fn->held_()[1]);  Value __29031 = c[0]; Value e_29032 = c[1]; 
return listed({Value((((-h4_29025) + 5.0) + ((num(e_29032) * (G.STOPS_3287 - 10.0)) / 7.0))), Value((D11_29027 + 5.0))});
}
// shops 105659
Value f3259(double a2_29372, double ww_29373, double n3_29374, Value i_29345, Value P15_29342, Value K2_29341, Value L5_29348, Value mat5_29344) { Globals& G = *now_; 
{ double e_29375 = 0.0;
for (; (e_29375 < n3_29374); (e_29375 = (e_29375 + 1.0))) {
{
double x_29376 = (a2_29372 + ((ww_29373 * e_29375) / n3_29374)); Value q2_29377 = ({ Value t52621 = G.STRONG_3100; element(t52621, Jmod(double(i32(({ double t52620 = (num(i_29345) * 3.0); (t52620 + e_29375); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52622 = P15_29342; ({ const Value t52623[] = {Value((x_29376 + 0.1)), Value(0.0), Value(((ww_29373 / n3_29374) - 0.2)), Value(3.3), ({ const Value t52624 = K2_29341; ({ const Value t52625[] = {({ const Value t52626 = K2_29341; ({ const Value t52627[] = {({ const Value t52628 = L5_29348; ({ const Value t52629[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52628, NM(193), SITE(32921), t52629, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52632 = (0.8 * num(get(L5_29348, NM(65), SITE(32922)))); (t52632 * num(({ const Value t52630 = L5_29348; ({ const Value t52631[] = {Value(0.3), Value(0.6)}; invoke(t52630, NM(154), SITE(32923), t52631, uint32_t(2)); }); }))); }))}; invoke(t52626, NM(556), SITE(32924), t52627, uint32_t(3)); }); })}; invoke(t52624, NM(555), SITE(32925), t52625, uint32_t(1)); }); })}; invoke(t52622, NM(476), SITE(32926), t52623, uint32_t(5)); }); });
(void)({ const Value t52633 = P15_29342; ({ const Value t52634[] = {Value((x_29376 + 0.1)), Value(2.6), Value(((ww_29373 / n3_29374) - 0.2)), Value(0.8), ({ const Value t52635[] = {q2_29377}; call(mat5_29344, undefined, t52635, uint32_t(1)); })}; invoke(t52633, NM(476), SITE(32927), t52634, uint32_t(5)); }); });
if (less(get(P15_29342, NM(302), SITE(32928)), Value(4.0), 1)) {
(void)({ const Value t52636 = P15_29342; ({ const Value t52637[] = {({ Value t52639 = G.FIRMS_3322; element(t52639, Jmod(double(i32(({ double t52638 = (num(i_29345) * 7.0); (t52638 + (e_29375 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29376 + ((ww_29373 / n3_29374) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52640 = K2_29341; ({ const Value t52641[] = {(less(({ Value t52643 = ({ Value t52642 = element(q2_29377, 0.0); add(t52642, element(q2_29377, 1.0)); }); add(t52643, element(q2_29377, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3297), Value(0.95)}; invoke(t52640, NM(555), SITE(32929), t52641, uint32_t(2)); }); })}; invoke(t52636, NM(39), SITE(32930), t52637, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// tree3 110772
Value f3303(Value K2_29855, Value P15_29856, Value a2_29857, Value h4_29858, Value s2_29859, Value col_29860, Value kind3_29861) { Globals& G = *now_; if (missing(kind3_29861)) kind3_29861 = TX(2239); 
Value g_29862 = element(({ const Value t53482 = G.TREES_3467; const Value t53483 = kind3_29861; Value t53481 = element(t53482, t53483); if (!truthy(t53481)) { t53481 = ({ const Value t53484 = G.shapes6_3451; const Value t53485 = element(t53484, kind3_29861); call(t53485, t53484, nullptr, uint32_t(0)); }); put(t53482, t53483, t53481); } t53481; }), Jmod(std::fabs(num(s2_29859)), 4.0)); Value l_29863 = ({ const Value t53487 = ({ const bool t53486 = ((num(get(P15_29856, NM(302), SITE(33472))) * num(h4_29858)) < 62.0); !t53486 ? Value(t53486) : get(g_29862, NM(58), SITE(33473)); }); truthy(t53487) ? t53487 : g_29862; }); const Value t53488 = K2_29855; needObject(t53488); Value c2_29864 = get(t53488, NM(186), SITE(33474));
(void)({ const Value t53489 = c2_29864; invoke(t53489, NM(119), SITE(33475), nullptr, uint32_t(0)); });
for (Walk t53490(get(l_29863, NM(51), SITE(33476))); t53490.next();) { Value q2_29865 = t53490.now();
(void)({ const Value t53491 = q2_29865; ({ const Value t53492[] = {Value(function(w3304, "", 2, {c2_29864, P15_29856, a2_29857, h4_29858}, 2))}; invoke(t53491, NM(21), SITE(33477), t53492, uint32_t(1)); }); });
}
(void)({ const Value t53493 = col_29860; set(c2_29864, NM(27), t53493, SITE(33478)); t53493; });
(void)({ const Value t53494 = c2_29864; invoke(t53494, NM(204), SITE(33479), nullptr, uint32_t(0)); });
if (truthy(get(g_29862, NM(52), SITE(33480)))) {
{
(void)({ const Value t53495 = c2_29864; invoke(t53495, NM(119), SITE(33481), nullptr, uint32_t(0)); });
(void)({ const Value t53496 = get(g_29862, NM(52), SITE(33482)); ({ const Value t53497[] = {Value(function(w3305, "", 2, {c2_29864, P15_29856, a2_29857, h4_29858}, 2))}; invoke(t53496, NM(21), SITE(33483), t53497, uint32_t(1)); }); });
(void)({ const Value t53504 = ({ const Value t53498 = K2_29855; ({ const Value t53499[] = {({ const Value t53500 = K2_29855; ({ const Value t53501[] = {({ const Value t53502 = get(K2_29855, NM(207), SITE(33484)); ({ const Value t53503[] = {(equal(kind3_29861, TX(2240)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53502, NM(193), SITE(33485), t53503, uint32_t(1)); }); }), get(get(K2_29855, NM(207), SITE(33486)), NM(104), SITE(33487)), Value(0.14)}; invoke(t53500, NM(556), SITE(33488), t53501, uint32_t(3)); }); })}; invoke(t53498, NM(555), SITE(33489), t53499, uint32_t(1)); }); }); set(c2_29864, NM(27), t53504, SITE(33490)); t53504; });
(void)({ const Value t53505 = c2_29864; invoke(t53505, NM(204), SITE(33491), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29856, NM(302), SITE(33492))) * num(h4_29858)) > 40.0) && !equal(kind3_29861, TX(2241)))) {
{
(void)({ const Value t53506 = c2_29864; invoke(t53506, NM(119), SITE(33493), nullptr, uint32_t(0)); });
for (Walk t53507(get(l_29863, NM(51), SITE(33494))); t53507.next();) { Value q2_29872 = t53507.now();
(void)({ const Value t53508 = q2_29872; ({ const Value t53509[] = {Value(function(w3306, "", 2, {c2_29864, P15_29856, a2_29857, h4_29858}, 2))}; invoke(t53508, NM(21), SITE(33495), t53509, uint32_t(1)); }); });
}
(void)({ const Value t53512 = ({ const Value t53510 = K2_29855; ({ const Value t53511[] = {get(K2_29855, NM(49), SITE(33496)), Value(0.28)}; invoke(t53510, NM(555), SITE(33497), t53511, uint32_t(2)); }); }); set(c2_29864, NM(289), t53512, SITE(33498)); t53512; });
(void)({ const double t53513 = 0.8; set(c2_29864, NM(290), Value(t53513), SITE(33499)); t53513; });
(void)({ const Value t53514 = c2_29864; invoke(t53514, NM(291), SITE(33500), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 115302
Value w3393(const Call& c) { (void)c;   const Value id_30643 = c.fn->held_()[0];  Value q2_30644 = c[0]; 
return Value(equal(get(q2_30644, NM(80), SITE(34685)), id_30643));
}
// lockWord 115493
Value f3413(Value w_30778, Value s2_30779) { Globals& G = *now_; 
Value q2_30780 = ({ const Value t55751[] = {w_30778, s2_30779}; call(G.lockAt_3601, undefined, t55751, uint32_t(2)); });
if (!truthy(q2_30780)) {
return TX(2);
}
Value S44_30781 = ({ const Value t55752[] = {w_30778, q2_30780}; call(G.lockState_3609, undefined, t55752, uint32_t(2)); }); Value i_30782 = ({ const Value t55753[] = {q2_30780, s2_30779}; call(G.roomAt_3605, undefined, t55753, uint32_t(2)); });
if (!truthy(get(q2_30780, NM(271), SITE(34745)))) {
return TX(2290);
}
double h4_30783 = Jround((1013.0 * num(f3390(w_30778, s2_30779, undefined))));
return ((less(i_30782, Value(0.0), 0) || less(i_30782, get(q2_30780, NM(1716), SITE(34748)), 3)) ? TX(2) : ({ Value t55754 = glue({TX(2291), Value(h4_30783), TX(2292)}); add(t55754, (less(element(get(S44_30781, NM(550), SITE(34747)), i_30782), Value(0.02), 1) ? TX(2293) : (less(element(get(S44_30781, NM(550), SITE(34746)), i_30782), Value((-0.02)), 0) ? TX(2294) : TX(2)))); }));
}
Value w3413(const Call& c) { (void)c;  return Value(f3413(c[0], c[1])); }
// P15 117897
Value f3545(Value q2_31597, Value mixc18_31578, Value L5_31576) { 
return ({ const Value t57719[] = {({ const Value t57720 = L5_31576; ({ const Value t57721[] = {q2_31597}; invoke(t57720, NM(193), SITE(35948), t57721, uint32_t(1)); }); }), get(L5_31576, NM(104), SITE(35949)), Value(0.12)}; call(mixc18_31578, undefined, t57719, uint32_t(3)); });
}
// r4 118271
Value f3574(double i_31828, Value sd_31824) { Globals& G = *now_; 
return ({ const Value t58304[] = {sd_31824, Value(90.0), Value(i_31828)}; call(G.hash_268, undefined, t58304, uint32_t(3)); });
}
// function 119581
Value w3670(const Call& c) { (void)c;   const Value K2_32573 = c.fn->held_()[0]; const Value q2_32577 = c.fn->held_()[1]; const Value X_32580 = c.fn->held_()[2];   
return f3675(K2_32573, q2_32577, X_32580);
}
// function 120892
Value w3728(const Call& c) { (void)c;   const double X_33005 = num(c.fn->held_()[0]);  Value i2_33008 = c[0]; 
return Value((equal(get(i2_33008, NM(83), SITE(37849)), TX(54)) && (std::fabs((X_33005 - num(get(i2_33008, NM(103), SITE(37850))))) < 130.0)));
}
// function 123064
Value w3823(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33705 = c.fn->held_()[0]; const Value mixc18_33706 = c.fn->held_()[1]; const Value tone3_33707 = c.fn->held_()[2]; const Value z_33695 = c.fn->held_()[3]; const Value L5_33704 = c.fn->held_()[4]; const double dim15_33713 = num(c.fn->held_()[5]); const Value shone_33716 = c.fn->held_()[6]; const double sun_33715 = num(c.fn->held_()[7]);  Value d_33727 = c[0]; 
return ({ const Value t62258 = G.BODY3_3986; ({ const Value t62259[] = {Value(function(w3824, "", 2, {css12_33705, mixc18_33706, tone3_33707, z_33695, L5_33704, Value(dim15_33713), shone_33716, d_33727, Value(sun_33715)}, 2))}; invoke(t62258, NM(16), SITE(38791), t62259, uint32_t(1)); }); });
}
// warehouses 125001
Value f3996(Value K2_35035, Value i_35036, Value T6_35037) { Globals& G = *now_; 
Value P15_35038 = ({ const Value t65877[] = {K2_35035, T6_35037}; call(G.at10_4024, undefined, t65877, uint32_t(2)); }); Value f3_35039 = ({ const Value t65878[] = {K2_35035}; call(G.near6_3183, undefined, t65878, uint32_t(1)); }); Value s2_35040 = get(i_35036, NM(492), SITE(40455));
{ double e_35041 = 0.0;
for (; (e_35041 < 3.0); (e_35041 = (e_35041 + 1.0))) {
{
double a2_35042 = ((-25.0) + (e_35041 * 17.0));
(void)({ const Value t65880 = P15_35038; ({ const Value t65881[] = {Value(a2_35042), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65882[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_35039, undefined, t65882, uint32_t(1)); })}; invoke(t65880, NM(476), SITE(40456), t65881, uint32_t(5)); }); });
(void)({ const Value t65883 = P15_35038; ({ const Value t65884[] = {listed({listed({Value((a2_35042 - 0.4)), Value(7.0)}), listed({Value((a2_35042 + 8.0)), Value(10.4)}), listed({Value((a2_35042 + 16.4)), Value(7.0)})}), ({ const Value t65885[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_35039, undefined, t65885, uint32_t(1)); })}; invoke(t65883, NM(562), SITE(40457), t65884, uint32_t(2)); }); });
(void)({ const Value t65886 = P15_35038; ({ const Value t65887[] = {Value((a2_35042 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65888[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_35039, undefined, t65888, uint32_t(1)); })}; invoke(t65886, NM(476), SITE(40458), t65887, uint32_t(5)); }); });
for (Walk t65889(listed({Value(1.6), Value(12.4)})); t65889.next();) { Value x_35043 = t65889.now();
(void)({ const Value t65890 = P15_35038; ({ const Value t65891[] = {add(Value(a2_35042), x_35043), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65892 = K2_35035; ({ const Value t65893[] = {({ const Value t65894 = K2_35035; ({ const Value t65895[] = {({ const Value t65896 = get(K2_35035, NM(207), SITE(40459)); ({ const Value t65897[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65896, NM(193), SITE(40460), t65897, uint32_t(1)); }); }), G.WARM25_3897, Value((0.8 * num(({ const Value t65898[] = {K2_35035, ({ const Value t65899[] = {s2_35040, Value(e_35041), x_35043}; call(G.hash_268, undefined, t65899, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3917, undefined, t65898, uint32_t(3)); }))))}; invoke(t65894, NM(556), SITE(40461), t65895, uint32_t(3)); }); })}; invoke(t65892, NM(555), SITE(40462), t65893, uint32_t(1)); }); })}; invoke(t65890, NM(476), SITE(40463), t65891, uint32_t(5)); }); });
}
(void)({ const Value t65900 = P15_35038; ({ const Value t65901[] = {Value(a2_35042), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65902[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_35039, undefined, t65902, uint32_t(1)); }), Value(false)}; invoke(t65900, NM(476), SITE(40464), t65901, uint32_t(6)); }); });
(void)({ const Value t65903 = P15_35038; ({ const Value t65904[] = {add(({ Value t65905 = listed({TX(2533), TX(2534), TX(2535)}); element(t65905, e_35041); }), TX(2536)), Value((a2_35042 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65906[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_35039, undefined, t65906, uint32_t(1)); })}; invoke(t65903, NM(39), SITE(40465), t65904, uint32_t(5)); }); });
}
} }
{ double e_35044 = 0.0;
for (; (e_35044 < 4.0); (e_35044 = (e_35044 + 1.0))) {
(void)({ const Value t65908 = P15_35038; ({ const Value t65909[] = {Value(((-26.0) + (e_35044 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65910[] = {({ Value t65912 = G.BAND_3903; element(t65912, ({ const Value t65911[] = {add(s2_35040, Value((e_35044 * 3.0))), Value(8.0)}; call(G.mod2_3970, undefined, t65911, uint32_t(2)); })); })}; call(f3_35039, undefined, t65910, uint32_t(1)); })}; invoke(t65908, NM(476), SITE(40466), t65909, uint32_t(5)); }); });
} }
(void)({ const Value t65913[] = {K2_35035, add(get(i_35036, NM(103), SITE(40467)), Value(17.0)), Value((num(get(i_35036, NM(493), SITE(40468))) - 2.4)), TX(2194), Value(1.0), s2_35040}; call(G.park3_4027, undefined, t65913, uint32_t(6)); });
return undefined;
}
Value w3996(const Call& c) { (void)c;  return Value(f3996(c[0], c[1], c[2])); }
// function 126268
Value w4030(const Call& c) { (void)c;     Value v_35301 = c[0]; 
return Value((num(v_35301) * 0.9));
}
// build4 129593
Value f4092(Value sc_35817, Value L5_35818, Value P15_35819, Value at__35820, Value out10_35821, Value step5_35822) { Globals& G = *now_; 
Value w_35823 = get(sc_35817, NM(4), SITE(41259)); Value S03_35824 = get(out10_35821, NM(103), SITE(41260)); Value S110_35825 = add(S03_35824, get(out10_35821, NM(85), SITE(41261))); Value C7_35826 = construct(global(NM(679), SITE(41262)), nullptr, uint32_t(0)); Value F6_35827 = Value(function(w4093, "F6", 1, {C7_35826, sc_35817, out10_35821}, 2)); Value R6_35828 = Value(function(w4094, "R6", 3, {at__35820}, 2));
for (Walk t67309(({ const Value t67310 = w_35823; ({ const Value t67311[] = {S03_35824, S110_35825, TX(495)}; invoke(t67310, NM(100), SITE(41263), t67311, uint32_t(3)); }); })); t67309.next();) { Value b_35840 = t67309.now();
{
double a0_35841 = Jmax(num(get(b_35840, NM(103), SITE(41264))), num(S03_35824)); double a1_35842 = Jmin(num(get(b_35840, NM(101), SITE(41265))), num(S110_35825));
if (((a1_35842 - a0_35841) < 0.05)) {
continue;
}
Value X_35843 = listed({Value(a0_35841)});
{ Value s2_35846 = Value((std::ceil(((a0_35841 + 0.5) / num(step5_35822))) * num(step5_35822)));
for (; less(s2_35846, Value((a1_35842 - 0.5)), 0); (void)(s2_35846 = add(s2_35846, step5_35822))) {
(void)({ const Value t67313 = X_35843; ({ const Value t67314[] = {s2_35846}; invoke(t67313, NM(2), SITE(41266), t67314, uint32_t(1)); }); });
} }
(void)({ const Value t67315 = X_35843; ({ const Value t67316[] = {Value(a1_35842)}; invoke(t67315, NM(2), SITE(41267), t67316, uint32_t(1)); }); });
double deep4_35844 = (less(get(b_35840, NM(85), SITE(41268)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35847 = 0.0;
for (; ({ double t67318 = (i_35847 + 1.0); less(Value(t67318), lengthOf(X_35843, SITE(41269)), 0); }); (i_35847 = (i_35847 + 1.0))) {
{
Value p_35848 = f4093(element(X_35843, i_35847), C7_35826, sc_35817, out10_35821); Value q2_35849 = f4093(element(X_35843, (i_35847 + 1.0)), C7_35826, sc_35817, out10_35821);
for (Walk t67319(listed({Value((-1.0)), Value(1.0)})); t67319.next();) { Value side8_35856 = t67319.now();
{
double s__35858 = (less(side8_35856, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67321 = f4097(0.02, side8_35856); Value t67322 = f4097(0.02, side8_35856); f4096(t67321, 0.0, t67322, 0.17, ({ const Value t67320[] = {G.CONCRETE2_4192, Value(0.8)}; call(G.dim5_4196, undefined, t67320, uint32_t(2)); }), R6_35828, p_35848, q2_35849, at__35820, L5_35818); });
(void)({ Value t67326 = f4097(0.02, side8_35856); Value t67327 = f4097(0.55, side8_35856); f4096(t67326, 0.17, t67327, 0.17, ({ const Value t67323 = sc_35817; ({ const Value t67324[] = {({ const Value t67325[] = {G.CONCRETE2_4192, Value(1.1)}; call(G.dim5_4196, undefined, t67325, uint32_t(2)); }), Value(0.9)}; invoke(t67323, NM(584), SITE(41270), t67324, uint32_t(2)); }); }), R6_35828, p_35848, q2_35849, at__35820, L5_35818); });
(void)({ Value t67329 = f4097(0.55, side8_35856); Value t67330 = f4097(0.55, side8_35856); f4096(t67329, 0.17, t67330, (-0.5), ({ const Value t67328[] = {G.CONCRETE2_4192, Value(s__35858)}; call(G.dim5_4196, undefined, t67328, uint32_t(2)); }), R6_35828, p_35848, q2_35849, at__35820, L5_35818); });
(void)({ Value t67332 = f4097(0.55, side8_35856); Value t67333 = f4097((-1.1), side8_35856); f4096(t67332, (-0.5), t67333, (-0.72), ({ const Value t67331[] = {G.CONCRETE2_4192, Value(0.42)}; call(G.dim5_4196, undefined, t67331, uint32_t(2)); }), R6_35828, p_35848, q2_35849, at__35820, L5_35818); });
(void)({ Value t67335 = f4097((-1.1), side8_35856); Value t67336 = f4097((-1.1), side8_35856); f4096(t67335, (-0.72), t67336, (-deep4_35844), ({ const Value t67334[] = {G.CONCRETE2_4192, Value((0.68 * s__35858))}; call(G.dim5_4196, undefined, t67334, uint32_t(2)); }), R6_35828, p_35848, q2_35849, at__35820, L5_35818); });

(void)f4099(0.24, 0.82, 0.94, ({ const Value t67337[] = {G.STEEL5_4193, Value(0.86)}; call(G.dim5_4196, undefined, t67337, uint32_t(2)); }), L5_35818, R6_35828, p_35848, q2_35849, side8_35856, at__35820);
(void)f4099(0.24, 0.94, 1.1, G.STEEL5_4193, L5_35818, R6_35828, p_35848, q2_35849, side8_35856, at__35820);
(void)f4099(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35818, R6_35828, p_35848, q2_35849, side8_35856, at__35820);
(void)f4099(0.26, 0.48, 0.56, ({ const Value t67338[] = {G.STEEL5_4193, Value(0.84)}; call(G.dim5_4196, undefined, t67338, uint32_t(2)); }), L5_35818, R6_35828, p_35848, q2_35849, side8_35856, at__35820);
}
}
(void)({ Value t67340 = f4094(p_35848, Value(((-num(get(p_35848, NM(1070), SITE(41271)))) + 1.1)), Value((-deep4_35844)), at__35820); Value t67341 = f4094(p_35848, Value((num(get(p_35848, NM(1072), SITE(41272))) - 1.1)), Value((-deep4_35844)), at__35820); Value t67342 = f4094(q2_35849, Value((num(get(q2_35849, NM(1072), SITE(41273))) - 1.1)), Value((-deep4_35844)), at__35820); Value t67343 = f4094(q2_35849, Value(((-num(get(q2_35849, NM(1070), SITE(41274)))) + 1.1)), Value((-deep4_35844)), at__35820); f4095(t67340, t67341, t67342, t67343, ({ const Value t67339[] = {G.CONCRETE2_4192, Value(0.36)}; call(G.dim5_4196, undefined, t67339, uint32_t(2)); }), L5_35818); });
}
} }
{ double s2_35866 = (std::ceil((a0_35841 / 4.0)) * 4.0);
for (; (s2_35866 < a1_35842); (void)(s2_35866 = (s2_35866 + 4.0))) {
{
Value p_35867 = f4093(Value(s2_35866), C7_35826, sc_35817, out10_35821);
for (Walk t67345(listed({Value((-1.0)), Value(1.0)})); t67345.next();) { Value side8_35868 = t67345.now();
(void)({ const Value t67346 = sc_35817; ({ const Value t67347[] = {L5_35818, p_35867, at__35820, Value((num(side8_35868) * num(add((less(side8_35868, Value(0.0), 0) ? get(p_35867, NM(1070), SITE(41275)) : get(p_35867, NM(1072), SITE(41276))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4194, Value(0.17)}; invoke(t67346, NM(1068), SITE(41277), t67347, uint32_t(9)); }); });
}
}
} }
double n3_35845 = Jmax(1.0, Jround(({ Value t67348 = get(b_35840, NM(85), SITE(41278)); (num(t67348) / G.SPAN3_4197); })));
{ double i_35869 = 1.0;
for (; (i_35869 < n3_35845); (i_35869 = (i_35869 + 1.0))) {
{
Value s2_35870 = ({ Value t67351 = get(b_35840, NM(103), SITE(41279)); add(t67351, Value((({ Value t67350 = get(b_35840, NM(85), SITE(41280)); (num(t67350) * i_35869); }) / n3_35845))); });
if ((less(s2_35870, S03_35824, 0) || less(s2_35870, S110_35825, 3))) {
continue;
}
(void)f4100(sc_35817, L5_35818, F6_35827, R6_35828, b_35840, s2_35870, deep4_35844, out10_35821);
}
} }
for (Walk t67352(listed({listed({get(b_35840, NM(103), SITE(41281)), Value(1.0)}), listed({get(b_35840, NM(101), SITE(41282)), Value((-1.0))})})); t67352.next();) { const Value t67353 = listOf(t67352.now()); Value m3_35871 = element(t67353, 0.0); Value dir_35872 = element(t67353, 1.0);
if ((((less(m3_35871, Value((num(S03_35824) - 2.1)), 3) && less(m3_35871, add(S110_35825, Value(2.1)), 0)) && less(add(m3_35871, Value((num(dir_35872) * 2.0))), S03_35824, 3)) && less(add(m3_35871, Value((num(dir_35872) * 2.0))), S110_35825, 0))) {
{
Value p_35873 = f4093(add(m3_35871, Value((num(dir_35872) * 2.0))), C7_35826, sc_35817, out10_35821); Value g_35874 = f4093(Value((num(m3_35871) - (num(dir_35872) * 0.6))), C7_35826, sc_35817, out10_35821); double l_35875 = ((-num(get(p_35873, NM(1070), SITE(41283)))) - 0.55); Value r4_35876 = add(get(p_35873, NM(1072), SITE(41284)), Value(0.55)); double D11_35877 = ((-G.HEAD3_4198) - 1.0);
(void)({ Value t67355 = f4094(p_35873, Value(l_35875), Value(D11_35877), at__35820); Value t67356 = f4094(p_35873, r4_35876, Value(D11_35877), at__35820); Value t67357 = f4094(p_35873, r4_35876, Value((-0.5)), at__35820); Value t67358 = f4094(p_35873, Value(l_35875), Value((-0.5)), at__35820); f4095(t67355, t67356, t67357, t67358, ({ const Value t67354[] = {G.CONCRETE2_4192, Value(0.72)}; call(G.dim5_4196, undefined, t67354, uint32_t(2)); }), L5_35818); });
for (Walk t67359(listed({listed({Value(l_35875), Value(0.9)}), listed({r4_35876, Value(0.8)})})); t67359.next();) { const Value t67360 = listOf(t67359.now()); Value o_35878 = element(t67360, 0.0); Value k_35879 = element(t67360, 1.0);
(void)({ Value t67362 = f4094(g_35874, o_35878, Value(D11_35877), at__35820); Value t67363 = f4094(p_35873, o_35878, Value(D11_35877), at__35820); Value t67364 = f4094(p_35873, o_35878, Value(0.17), at__35820); Value t67365 = f4094(g_35874, o_35878, Value(0.17), at__35820); f4095(t67362, t67363, t67364, t67365, ({ const Value t67361[] = {G.CONCRETE2_4192, k_35879}; call(G.dim5_4196, undefined, t67361, uint32_t(2)); }), L5_35818); });
}
}
}
}
}
}
return undefined;
}
// brookAt 129667
Value f4105(Value land2_35934, Value b_35935, double z_35936, Value side8_35937) { Globals& G = *now_; 
if (less(get(b_35935, NM(718), SITE(41306)), Value(15.0), 0)) {
return null;
}
Value M7_35938 = ({ const Value t67440 = land2_35934; Value t67439 = get(t67440, NM(1791), SITE(41307)); if (!truthy(t67439)) { t67439 = construct(global(NM(679), SITE(41309)), nullptr, uint32_t(0)); set(t67440, NM(1791), t67439, SITE(41308)); } t67439; }); double key7_35939 = (num(get(b_35935, NM(103), SITE(41310))) * num(side8_35937));
Value end2_35940 = ({ const Value t67441 = M7_35938; ({ const Value t67442[] = {Value(key7_35939)}; invoke(t67441, NM(75), SITE(41311), t67442, uint32_t(1)); }); }); double c2_35941 = (num(({ Value t67443 = get(b_35935, NM(103), SITE(41312)); add(t67443, get(b_35935, NM(101), SITE(41313))); })) / 2.0); Value bend4_35942 = ({ const Value t67444[] = {b_35935}; call(G.winds_4201, undefined, t67444, uint32_t(1)); });
if (({ Value t67445 = end2_35940; equal(t67445, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35938, NM(111), SITE(41314)), Value(60.0), 1)) {
(void)({ const Value t67446 = M7_35938; invoke(t67446, NM(530), SITE(41315), nullptr, uint32_t(0)); });
}
(void)(end2_35940 = Value(38.0));
while ((less(end2_35940, Value(900.0), 0) && ({ Value t67453 = ({ const Value t67447 = land2_35934; ({ const Value t67448[] = {({ Value t67452 = add(Value(c2_35941), ({ const Value t67449 = land2_35934; ({ const Value t67450[] = {b_35935, end2_35940, side8_35937}; invoke(t67449, NM(245), SITE(41316), t67450, uint32_t(3)); }); })); add(t67452, ({ const Value t67451[] = {end2_35940}; call(bend4_35942, undefined, t67451, uint32_t(1)); })); }), end2_35940, side8_35937}; invoke(t67447, NM(599), SITE(41317), t67448, uint32_t(3)); }); }); less(t67453, Value((num(get(b_35935, NM(718), SITE(41318))) * 0.45)), 3); }))) {
(void)(end2_35940 = Value((num(end2_35940) * 1.09)));
}
(void)({ const Value t67454 = M7_35938; ({ const Value t67455[] = {Value(key7_35939), end2_35940}; invoke(t67454, NM(76), SITE(41319), t67455, uint32_t(2)); }); });
}
}
return (less(Value(z_35936), end2_35940, 0) ? ({ Value t67459 = add(Value(c2_35941), ({ const Value t67456 = land2_35934; ({ const Value t67457[] = {b_35935, Value(z_35936), side8_35937}; invoke(t67456, NM(245), SITE(41320), t67457, uint32_t(3)); }); })); add(t67459, ({ const Value t67458[] = {Value(z_35936)}; call(bend4_35942, undefined, t67458, uint32_t(1)); })); }) : null);
}
// function 130013
Value w4165(const Call& c) { (void)c;   const Value wall6_36259 = c.fn->held_()[0];  Value e_36263 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36259)), num(get(get(e_36263, NM(1199), SITE(41928)), NM(61), SITE(41929)))));
}
// under7 130075
Value f4191(Value sc_36324, Value L5_36325, Value l_36326, Value o_36327) { 
Value W9_36328 = Value(function(w4192, "W9", 1, {o_36327}, 2));
if ((({ Value t68222 = get(get(element(l_36326, 0.0), NM(1199), SITE(42017)), NM(700), SITE(42018)); Value t68223 = get(get(element(l_36326, 1.0), NM(1199), SITE(42019)), NM(700), SITE(42020)); Value t68224 = get(get(element(l_36326, 2.0), NM(1199), SITE(42021)), NM(700), SITE(42022)); Jmax(Jmax(Jmax(num(t68222), num(t68223)), num(t68224)), num(get(get(element(l_36326, 3.0), NM(1199), SITE(42023)), NM(700), SITE(42024)))); }) > 0.8)) {
(void)f4187(sc_36324, L5_36325, l_36326, o_36327, W9_36328, undefined);
} else {
(void)({ Value t68225 = Value(function(w4193, "", 1, {sc_36324}, 2)); Value t68226 = Value(function(w4194, "", 1, {sc_36324}, 2)); f4140(L5_36325, l_36326, 0.0, t68225, W9_36328, t68226, Value(function(w4195, "", 1, {}, 2))); });
}
return undefined;
}
// share9 130097
Value f4200(Value e_36364, Value o_36337) { Globals& G = *now_; 
return (truthy(get(e_36364, NM(58), SITE(42098))) ? Value(0.97) : (truthy(get(o_36337, NM(48), SITE(42097))) ? ({ const Value t68273[] = {Value((1.1 - (({ Value t68274 = get(e_36364, NM(140), SITE(42095)); (num(t68274) - num(get(o_36337, NM(702), SITE(42096)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68273, uint32_t(3)); }) : Value(0.0)));
}
Value w4200(const Call& c) { (void)c; const Value o_36337 = c.fn->held_()[0]; return Value(f4200(c[0], o_36337)); }
// function 132338
Value w4414(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38166 = c.fn->held_()[0]; const Value s2_38164 = c.fn->held_()[1];  Value h4_38168 = c[0]; 
return Value((equal(get(h4_38168, NM(271), SITE(43958)), e_38166) && ({ double t71352 = std::fabs((num(get(h4_38168, NM(477), SITE(43959))) - num(s2_38164))); less(Value(t71352), add(get(({ const Value t71351[] = {h4_38168}; call(G.niche_1019, undefined, t71351, uint32_t(1)); }), NM(295), SITE(43960)), Value(0.7)), 0); })));
}
// function 137409
Value w4585(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39550 = c.fn->held_()[0];  Value q3_39552 = c[0]; 
return Value((((!equal(q3_39552, s2_39550) && equal(get(q3_39552, NM(1870), SITE(45200)), TX(500))) && less(get(q3_39552, NM(368), SITE(45201)), Value(0.3), 0)) && ({ Value t73488 = ({ const Value t73486[] = {get(q3_39552, NM(321), SITE(45202)), get(q3_39552, NM(322), SITE(45203)), get(s2_39550, NM(321), SITE(45204)), get(s2_39550, NM(322), SITE(45205))}; call(G.cross4_4506, undefined, t73486, uint32_t(4)); }); less(t73488, Value((0.9 * ({ Value t73487 = get(q3_39552, NM(4), SITE(45206)); Jmax(num(t73487), num(get(s2_39550, NM(4), SITE(45207)))); }))), 1); })));
}
// at19 138509
Value f4756(Value x_40477, Value b_40478, Value off3_40463, Value cols3_40468, Value sc_40459, Value mid6_40462, double sg_40464, Value out10_40461) { Globals& G = *now_; 
Value p_40479 = f4755(x_40477, cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461); Value o_40480 = ({ const Value t74969[] = {p_40479, add(off3_40463, b_40478)}; call(G.lay3_4159, undefined, t74969, uint32_t(2)); });
return listed({({ Value t74970 = get(p_40479, NM(7), SITE(46522)); add(t74970, element(o_40480, 0.0)); }), ({ Value t74971 = get(p_40479, NM(493), SITE(46523)); add(t74971, element(o_40480, 1.0)); })});
}
Value w4756(const Call& c) { (void)c; const Value off3_40463 = c.fn->held_()[0]; const Value cols3_40468 = c.fn->held_()[1]; const Value sc_40459 = c.fn->held_()[2]; const Value mid6_40462 = c.fn->held_()[3]; const double sg_40464 = num(c.fn->held_()[4]); const Value out10_40461 = c.fn->held_()[5]; return Value(f4756(c[0], c[1], off3_40463, cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461)); }
// crew 138834
Value f4784(Value c2_40658, double m3_40659, Value H7_40660, Value tone3_40661) { Globals& G = *now_; if (missing(tone3_40661)) tone3_40661 = Value(function(w4785, "tone3", 1, {}, 2)); 
Value P15_40663 = get(H7_40660, NM(876), SITE(46822));
if (!truthy(P15_40663)) {
return undefined;
}
double w_40664 = (1.5 / m3_40659); double st6_40665 = (truthy(get(H7_40660, NM(496), SITE(46824))) ? std::sin(num(get(H7_40660, NM(496), SITE(46823)))) : 0.0); double up6_40666 = (0.02 * std::fabs(st6_40665));
(void)({ const Value t75288 = c2_40658; invoke(t75288, NM(35), SITE(46825), nullptr, uint32_t(0)); });
(void)({ const Value t75289 = c2_40658; ({ const Value t75290[] = {Value(m3_40659), Value((-m3_40659))}; invoke(t75289, NM(188), SITE(46826), t75290, uint32_t(2)); }); });
(void)({ const Value t75292 = ({ const Value t75291 = TX(225); set(c2_40658, NM(303), t75291, SITE(46827)); t75291; }); set(c2_40658, NM(325), t75292, SITE(46828)); t75292; });

for (Walk t75293(listed({Value((-1.0)), Value(1.0)})); t75293.next();) { Value s2_40676 = t75293.now();
{
double l_40677 = (Jmax(0.0, (num(s2_40676) * st6_40665)) * 0.1);
(void)({ Value t75295 = listed({listed({Value((num(s2_40676) * 0.085)), Value((0.9 + up6_40666))}), listed({Value((num(s2_40676) * 0.11)), Value((0.48 + l_40677))}), listed({Value((num(s2_40676) * 0.125)), Value((0.07 + l_40677))})}); f4786(t75295, 0.135, ({ const Value t75294[] = {G.LEGS7_4555}; call(tone3_40661, undefined, t75294, uint32_t(1)); }), tone3_40661, w_40664, c2_40658); });
(void)({ Value t75297 = listed({listed({Value((num(s2_40676) * 0.125)), Value((0.045 + l_40677))}), listed({Value((num(s2_40676) * 0.16)), Value((0.035 + l_40677))})}); f4786(t75297, 0.085, ({ const Value t75296[] = {TX(2641)}; call(tone3_40661, undefined, t75296, uint32_t(1)); }), tone3_40661, w_40664, c2_40658); });
}
}
double y_40668 = (1.42 + up6_40666);
(void)({ const Value t75298 = c2_40658; invoke(t75298, NM(119), SITE(46829), nullptr, uint32_t(0)); });
(void)({ const Value t75299 = c2_40658; ({ const Value t75300[] = {Value((-0.21)), Value(y_40668)}; invoke(t75299, NM(326), SITE(46830), t75300, uint32_t(2)); }); });
(void)({ const Value t75301 = c2_40658; ({ const Value t75302[] = {Value(0.0), Value((y_40668 + 0.07)), Value(0.21), Value(y_40668)}; invoke(t75301, NM(327), SITE(46831), t75302, uint32_t(4)); }); });
(void)({ const Value t75303 = c2_40658; ({ const Value t75304[] = {Value(0.165), Value((0.88 + up6_40666))}; invoke(t75303, NM(276), SITE(46832), t75304, uint32_t(2)); }); });
(void)({ const Value t75305 = c2_40658; ({ const Value t75306[] = {Value((-0.165)), Value((0.88 + up6_40666))}; invoke(t75305, NM(276), SITE(46833), t75306, uint32_t(2)); }); });
(void)({ const Value t75307 = c2_40658; invoke(t75307, NM(277), SITE(46834), nullptr, uint32_t(0)); });
(void)({ const Value t75309 = ({ const Value t75308[] = {G.SHIRT2_4553}; call(tone3_40661, undefined, t75308, uint32_t(1)); }); set(c2_40658, NM(27), t75309, SITE(46835)); t75309; });
(void)({ const Value t75311 = ({ const Value t75310[] = {G.DARK10_4557}; call(tone3_40661, undefined, t75310, uint32_t(1)); }); set(c2_40658, NM(289), t75311, SITE(46836)); t75311; });
(void)({ const double t75312 = w_40664; set(c2_40658, NM(290), Value(t75312), SITE(46837)); t75312; });
(void)({ const Value t75313 = c2_40658; invoke(t75313, NM(291), SITE(46838), nullptr, uint32_t(0)); });
(void)({ const Value t75314 = c2_40658; invoke(t75314, NM(204), SITE(46839), nullptr, uint32_t(0)); });
(void)({ const Value t75316 = ({ const Value t75315[] = {G.BAND2_4554}; call(tone3_40661, undefined, t75315, uint32_t(1)); }); set(c2_40658, NM(27), t75316, SITE(46840)); t75316; });
(void)({ const Value t75317 = c2_40658; ({ const Value t75318[] = {Value((-0.172)), Value((1.02 + up6_40666)), Value(0.344), Value(0.05)}; invoke(t75317, NM(46), SITE(46841), t75318, uint32_t(4)); }); });
for (Walk t75319(listed({Value((-1.0)), Value(1.0)})); t75319.next();) { Value s2_40678 = t75319.now();
(void)({ const Value t75320 = c2_40658; ({ const Value t75321[] = {Value(((num(s2_40678) * 0.115) - 0.022)), Value((1.07 + up6_40666)), Value(0.044), Value(0.36)}; invoke(t75320, NM(46), SITE(46842), t75321, uint32_t(4)); }); });
}
(void)({ const Value t75323 = ({ const Value t75322[] = {G.SKIN8_4556}; call(tone3_40661, undefined, t75322, uint32_t(1)); }); set(c2_40658, NM(27), t75323, SITE(46843)); t75323; });
(void)({ const Value t75324 = c2_40658; ({ const Value t75325[] = {Value((-0.045)), Value(y_40668), Value(0.09), Value(0.12)}; invoke(t75324, NM(46), SITE(46844), t75325, uint32_t(4)); }); });
(void)({ const Value t75326 = c2_40658; invoke(t75326, NM(119), SITE(46845), nullptr, uint32_t(0)); });
(void)({ const Value t75327 = c2_40658; ({ const Value t75328[] = {Value(0.0), Value((1.62 + up6_40666)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4544)}; invoke(t75327, NM(324), SITE(46846), t75328, uint32_t(7)); }); });
(void)({ const Value t75329 = c2_40658; invoke(t75329, NM(291), SITE(46847), nullptr, uint32_t(0)); });
(void)({ const Value t75330 = c2_40658; invoke(t75330, NM(204), SITE(46848), nullptr, uint32_t(0)); });
(void)({ const Value t75331 = c2_40658; invoke(t75331, NM(119), SITE(46849), nullptr, uint32_t(0)); });
(void)({ const Value t75332 = c2_40658; ({ const Value t75333[] = {Value(0.0), Value((1.655 + up6_40666)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75332, NM(324), SITE(46850), t75333, uint32_t(7)); }); });
(void)({ const Value t75334 = c2_40658; invoke(t75334, NM(277), SITE(46851), nullptr, uint32_t(0)); });
(void)({ const Value t75336 = ({ const Value t75335[] = {G.CAP2_4558}; call(tone3_40661, undefined, t75335, uint32_t(1)); }); set(c2_40658, NM(27), t75336, SITE(46852)); t75336; });
(void)({ const Value t75337 = c2_40658; invoke(t75337, NM(204), SITE(46853), nullptr, uint32_t(0)); });
(void)({ const Value t75338 = c2_40658; ({ const Value t75339[] = {Value((-0.1)), Value((1.635 + up6_40666)), Value(0.2), Value(0.025)}; invoke(t75338, NM(46), SITE(46854), t75339, uint32_t(4)); }); });
(void)({ const Value t75341 = ({ const Value t75340[] = {TX(2642)}; call(tone3_40661, undefined, t75340, uint32_t(1)); }); set(c2_40658, NM(289), t75341, SITE(46855)); t75341; });
(void)({ const double t75342 = 0.012; set(c2_40658, NM(290), Value(t75342), SITE(46856)); t75342; });
(void)({ const Value t75343 = c2_40658; invoke(t75343, NM(119), SITE(46857), nullptr, uint32_t(0)); });
(void)({ const Value t75344 = c2_40658; ({ const Value t75345[] = {Value((-0.028)), Value((1.565 + up6_40666))}; invoke(t75344, NM(326), SITE(46858), t75345, uint32_t(2)); }); });
(void)({ const Value t75346 = c2_40658; ({ const Value t75347[] = {Value(0.028), Value((1.565 + up6_40666))}; invoke(t75346, NM(276), SITE(46859), t75347, uint32_t(2)); }); });
(void)({ const Value t75348 = c2_40658; invoke(t75348, NM(291), SITE(46860), nullptr, uint32_t(0)); });
for (Walk t75349(listed({Value((-1.0)), Value(1.0)})); t75349.next();) { Value s2_40679 = t75349.now();
{
Value S44_40680 = listed({Value((num(s2_40679) * 0.2)), Value((y_40668 - 0.045))}); Value e_40681 = listed({({ Value t75350 = element(S44_40680, 0.0); add(t75350, Value((num(s2_40679) * num(element(get(P15_40663, NM(549), SITE(46861)), 0.0))))); }), ({ Value t75351 = element(S44_40680, 1.0); add(t75351, element(get(P15_40663, NM(549), SITE(46862)), 1.0)); })}); Value h4_40682 = listed({({ Value t75352 = element(S44_40680, 0.0); add(t75352, Value((num(s2_40679) * num(element(get(P15_40663, NM(140), SITE(46863)), 0.0))))); }), ({ Value t75353 = element(S44_40680, 1.0); add(t75353, element(get(P15_40663, NM(140), SITE(46864)), 1.0)); })});
(void)({ Value t75355 = listed({S44_40680, e_40681, h4_40682}); f4786(t75355, 0.092, ({ const Value t75354[] = {G.SHIRT2_4553}; call(tone3_40661, undefined, t75354, uint32_t(1)); }), tone3_40661, w_40664, c2_40658); });
Value f3_40683 = get(H7_40660, NM(116), SITE(46865));
(void)({ const Value t75357 = ({ const Value t75356[] = {(equal(f3_40683, Value(1.0)) ? TX(2643) : TX(2644))}; call(tone3_40661, undefined, t75356, uint32_t(1)); }); set(c2_40658, NM(27), t75357, SITE(46866)); t75357; });
(void)({ const Value t75359 = ({ const Value t75358[] = {G.DARK10_4557}; call(tone3_40661, undefined, t75358, uint32_t(1)); }); set(c2_40658, NM(289), t75359, SITE(46867)); t75359; });
(void)({ const double t75360 = w_40664; set(c2_40658, NM(290), Value(t75360), SITE(46868)); t75360; });
(void)({ const Value t75361 = c2_40658; invoke(t75361, NM(119), SITE(46869), nullptr, uint32_t(0)); });
if (equal(f3_40683, Value(1.0))) {
(void)({ const Value t75362 = c2_40658; ({ const Value t75363[] = {element(h4_40682, 0.0), add(element(h4_40682, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4544)}; invoke(t75362, NM(324), SITE(46870), t75363, uint32_t(7)); }); });
} else {
if (equal(f3_40683, Value(2.0))) {
(void)({ const Value t75364 = c2_40658; ({ const Value t75365[] = {element(h4_40682, 0.0), add(element(h4_40682, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4544)}; invoke(t75364, NM(324), SITE(46871), t75365, uint32_t(7)); }); });
} else {
if (equal(f3_40683, Value(3.0))) {
(void)({ const Value t75366 = c2_40658; ({ const Value t75367[] = {element(h4_40682, 0.0), add(element(h4_40682, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4544)}; invoke(t75366, NM(324), SITE(46872), t75367, uint32_t(7)); }); });
} else {
(void)({ const Value t75368 = c2_40658; ({ const Value t75369[] = {element(h4_40682, 0.0), add(element(h4_40682, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40663, NM(550), SITE(46873)))))), Value(0.0), Value(0.0), Value(G.TAU57_4544)}; invoke(t75368, NM(324), SITE(46874), t75369, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75370 = c2_40658; invoke(t75370, NM(291), SITE(46875), nullptr, uint32_t(0)); });
(void)({ const Value t75371 = c2_40658; invoke(t75371, NM(204), SITE(46876), nullptr, uint32_t(0)); });
if (equal(f3_40683, Value(1.0))) {
{
(void)({ const double t75372 = (w_40664 * 0.7); set(c2_40658, NM(290), Value(t75372), SITE(46877)); t75372; });
(void)({ const Value t75373 = c2_40658; invoke(t75373, NM(119), SITE(46878), nullptr, uint32_t(0)); });
for (Walk t75374(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75374.next();) { Value i_40684 = t75374.now();
{
(void)({ const Value t75375 = c2_40658; ({ const Value t75376[] = {({ Value t75377 = element(h4_40682, 0.0); add(t75377, Value((num(i_40684) * 0.028))); }), add(element(h4_40682, 1.0), Value(0.05))}; invoke(t75375, NM(326), SITE(46879), t75376, uint32_t(2)); }); });
(void)({ const Value t75378 = c2_40658; ({ const Value t75379[] = {({ Value t75380 = element(h4_40682, 0.0); add(t75380, Value((num(i_40684) * 0.028))); }), add(element(h4_40682, 1.0), Value(0.085))}; invoke(t75378, NM(276), SITE(46880), t75379, uint32_t(2)); }); });
}
}
(void)({ const Value t75381 = c2_40658; invoke(t75381, NM(291), SITE(46881), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40683, Value(3.0)) || equal(f3_40683, Value(0.0)))) {
{
(void)({ const double t75382 = (w_40664 * 0.7); set(c2_40658, NM(290), Value(t75382), SITE(46882)); t75382; });
(void)({ const Value t75383 = c2_40658; invoke(t75383, NM(119), SITE(46883), nullptr, uint32_t(0)); });
for (Walk t75384(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75384.next();) { Value i_40685 = t75384.now();
{
(void)({ const Value t75385 = c2_40658; ({ const Value t75386[] = {({ Value t75387 = element(h4_40682, 0.0); add(t75387, Value((num(i_40685) * 0.022))); }), add(element(h4_40682, 1.0), Value(0.075))}; invoke(t75385, NM(326), SITE(46884), t75386, uint32_t(2)); }); });
(void)({ const Value t75388 = c2_40658; ({ const Value t75389[] = {({ Value t75390 = element(h4_40682, 0.0); add(t75390, Value((num(i_40685) * 0.024))); }), add(element(h4_40682, 1.0), Value(0.125))}; invoke(t75388, NM(276), SITE(46885), t75389, uint32_t(2)); }); });
}
}
(void)({ const Value t75391 = c2_40658; invoke(t75391, NM(291), SITE(46886), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75392 = c2_40658; invoke(t75392, NM(40), SITE(46887), nullptr, uint32_t(0)); });
return undefined;
}
// function 139026
Value w4791(const Call& c) { (void)c;     Value a2_40719 = c[0]; Value b_40720 = c[1]; 
return Value(({ Value t75470 = element(b_40720, 0.0); (num(t75470) - num(element(a2_40719, 0.0))); }));
}
// col 140291
Value f4901(Value X_41434, Value cache2_41416, Value sc_41409, Value out10_41411) { 
Value p_41435 = ({ const Value t76994 = cache2_41416; ({ const Value t76995[] = {X_41434}; invoke(t76994, NM(75), SITE(47861), t76995, uint32_t(1)); }); });
if (!truthy(p_41435)) {
(void)({ const Value t76996 = cache2_41416; ({ const Value t76997[] = {X_41434, (p_41435 = ({ const Value t76998 = sc_41409; ({ const Value t76999[] = {X_41434, out10_41411}; invoke(t76998, NM(178), SITE(47862), t76999, uint32_t(2)); }); }))}; invoke(t76996, NM(76), SITE(47863), t76997, uint32_t(2)); }); });
}
return p_41435;
}
// lev 140800
Value f4988(Value p_41995, Value sc_41931) { Globals& G = *now_; 
return add(({ const Value t77647[] = {sc_41931, get(p_41995, NM(103), SITE(48268))}; call(G.levelOf_4679, undefined, t77647, uint32_t(2)); }), Value(0.02));
}
// front 143990
Value w5012(const Call& c) { (void)c;   const Value front7_42110 = c.fn->held_()[0]; const Value base11_42099 = c.fn->held_()[1]; const double N8_42103 = num(c.fn->held_()[2]);  Value y_42132 = c[0]; 
return f5005(front7_42110, y_42132, base11_42099, N8_42103);
}
// function 144002
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42143 = c.fn->held_()[0]; const double k_42146 = num(c.fn->held_()[1]);  Value e_42150 = c[0]; Value j_42151 = c[1]; 
return ({ const Value t77757[] = {e_42150, element(get(r4_42143, NM(126), SITE(48320)), j_42151), Value(k_42146)}; call(G.mix3_265, undefined, t77757, uint32_t(3)); });
}
// function 144230
Value w5063(const Call& c) { (void)c;     Value a2_42414 = c[0]; Value c2_42415 = c[1]; 
return ({ double t78134 = (num(a2_42414) * 7.0); add(Value(t78134), ({ const Value t78132 = c2_42415; ({ const Value t78133[] = {Value(0.0)}; invoke(t78132, NM(513), SITE(48571), t78133, uint32_t(1)); }); })); });
}
// function 144230
Value w5064(const Call& c) { (void)c;   const Value n3_42389 = c.fn->held_()[0]; const Value o_42381 = c.fn->held_()[1];  const Value t78135 = listOf(c[0]); Value J4_42416 = element(t78135, 0.0); Value z_42417 = element(t78135, 1.0); Value i_42418 = element(t78135, 2.0); Value wear6_42419 = element(t78135, 3.0); Value hat3_42420 = element(t78135, 4.0); 
Value q2_42421 = add(n3_42389, Value((num(i_42418) * 5.0))); Value sk_42422 = (truthy(({ const Value t78138 = listed({TX(679), TX(175)}); ({ const Value t78139[] = {get(o_42381, NM(83), SITE(48572))}; invoke(t78138, NM(443), SITE(48573), t78139, uint32_t(1)); }); })) ? ({ Value t78136 = listed({TX(2711), TX(2712), TX(2713)}); element(t78136, Jmod(num(q2_42421), 3.0)); }) : ({ Value t78137 = listed({TX(2706), TX(2713), TX(2714)}); element(t78137, Jmod(num(q2_42421), 3.0)); }));
return made(SHAPE(757), {J4_42416, z_42417, ({ const Value t78140 = hat3_42420; !t78140.none() ? t78140 : Value((truthy(wear6_42419) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78145 = wear6_42419; truthy(t78145) ? t78145 : made(SHAPE(758), {({ Value t78141 = listed({TX(2715), TX(2716), TX(2717)}); element(t78141, Jmod(num(q2_42421), 3.0)); }), TX(2693), ({ Value t78142 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2718), TX(2705)}); element(t78142, Jmod(num(q2_42421), 6.0)); }), ({ Value t78143 = listed({TX(2719), TX(2720), TX(2721)}); element(t78143, Jmod(num(q2_42421), 3.0)); }), TX(676), sk_42422, sk_42422, sk_42422, (truthy(Jmod(num(q2_42421), 3.0)) ? sk_42422 : TX(678)), ({ Value t78144 = listed({TX(2707), TX(2722), TX(2708)}); element(t78144, Jmod(num(q2_42421), 3.0)); })}); })});
}
// a2 144284
double f5076(double q2_42468, double H7_42437, Value d_42438, double W9_42436, double i2_42465) { 
return (((q2_42468 >= 0.0) && (q2_42468 < H7_42437)) ? (num(element(d_42438, ((q2_42468 * W9_42436) + i2_42465))) / 255.0) : 0.0);
}
// function 144743
Value w5157(const Call& c) { (void)c;     Value q2_42930 = c[0]; 
return element(get(q2_42930, NM(124), SITE(49351)), 2.0);
}
// function 144762
Value w5163(const Call& c) { (void)c;     Value p_42948 = c[0]; 
return Value(std::fabs(num(element(get(p_42948, NM(124), SITE(49387)), 0.0))));
}
// limb3 151871
Value f5360(Value c2_44314, double w_44315, Value x02_44316, Value y02_44317, Value x12_44318, Value y12_44319, Value x2_44320, Value y2_44321, Value tint4_44322, Value fill_44323) { Globals& G = *now_; 
bool thin4_44324 = less(G.Fk_5062, Value(14.0), 0);
(void)({ const Value t81396 = c2_44314; invoke(t81396, NM(119), SITE(50558), nullptr, uint32_t(0)); });
(void)({ const Value t81397 = c2_44314; ({ const Value t81398[] = {x02_44316, y02_44317}; invoke(t81397, NM(326), SITE(50559), t81398, uint32_t(2)); }); });
(void)({ const Value t81399 = c2_44314; ({ const Value t81400[] = {x12_44318, y12_44319}; invoke(t81399, NM(276), SITE(50560), t81400, uint32_t(2)); }); });
(void)({ const Value t81401 = c2_44314; ({ const Value t81402[] = {x2_44320, y2_44321}; invoke(t81401, NM(276), SITE(50561), t81402, uint32_t(2)); }); });
(void)({ const double t81403 = (less(G.Fk_5062, Value(11.0), 0) ? Jmax(1.1, ((w_44315 * num(G.Fk_5062)) + 0.5)) : Jmax((thin4_44324 ? 2.2 : 3.0), ((w_44315 * num(G.Fk_5062)) + 1.7))); set(c2_44314, NM(290), Value(t81403), SITE(50562)); t81403; });
(void)({ const Value t81404 = (less(G.Fk_5062, Value(11.0), 0) ? fill_44323 : tint4_44322); set(c2_44314, NM(289), t81404, SITE(50563)); t81404; });
(void)({ const Value t81405 = c2_44314; invoke(t81405, NM(291), SITE(50564), nullptr, uint32_t(0)); });
if (less(G.Fk_5062, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81406 = Jmax((thin4_44324 ? 0.7 : 1.0), (w_44315 * num(G.Fk_5062))); set(c2_44314, NM(290), Value(t81406), SITE(50565)); t81406; });
(void)({ const Value t81407 = fill_44323; set(c2_44314, NM(289), t81407, SITE(50566)); t81407; });
(void)({ const Value t81408 = c2_44314; invoke(t81408, NM(291), SITE(50567), nullptr, uint32_t(0)); });
return undefined;
}
// cog 152069
Value f5367(Value c2_44415, Value x_44416, double y_44417, double r4_44418, double a2_44419) { Globals& G = *now_; 
{ double n3_44420 = 0.0;
for (; (n3_44420 < 10.0); (n3_44420 = (n3_44420 + 1.0))) {
for (Walk t81649(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81649.next();) { const Value t81650 = listOf(t81649.now()); Value u_44421 = element(t81650, 0.0); Value q2_44422 = element(t81650, 1.0);
{
double e_44423 = (a2_44419 + (({ double t81652 = ({ double t81651 = n3_44420; (t81651 + (num(u_44421) * 1.6)); }); (t81652 * G.TAU63_5012); }) / 10.0));
(void)({ const Value t81653 = c2_44415; ({ const Value t81654[] = {add(x_44416, Value(((std::cos(e_44423) * r4_44418) * num(q2_44422)))), Value((y_44417 + ((std::sin(e_44423) * r4_44418) * num(q2_44422))))}; invoke(t81653, NM(276), SITE(50731), t81654, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81655 = c2_44415; invoke(t81655, NM(277), SITE(50732), nullptr, uint32_t(0)); });
(void)({ const Value t81656 = c2_44415; ({ const Value t81657[] = {add(x_44416, Value((r4_44418 * 0.3))), Value(y_44417)}; invoke(t81656, NM(326), SITE(50733), t81657, uint32_t(2)); }); });
(void)({ const Value t81658 = c2_44415; ({ const Value t81659[] = {x_44416, Value(y_44417), Value((r4_44418 * 0.3)), Value(0.0), Value(G.TAU63_5012), Value(true)}; invoke(t81658, NM(275), SITE(50734), t81659, uint32_t(6)); }); });
return undefined;
}
// curve5 165025
Value w5486(const Call& c) { Globals& G = *now_; (void)c;     Value x_45239 = c[0]; Value L5_45240 = c[1]; Value l_45241 = c[2]; Value e_45242 = c[3]; Value y_45243 = c[4]; Value t83313 = c[5]; if (t83313.undef()) t83313 = Value(object()); const Value t83314 = t83313; needObject(t83314); Value t83315 = get(t83314, NM(493), SITE(51942)); if (t83315.undef()) t83315 = Value(23.0); Value z_45244 = t83315; Value t83316 = get(t83314, NM(1272), SITE(51943)); if (t83316.undef()) t83316 = TX(2922); Value grey2_45245 = t83316; Value inline_45246 = get(t83314, NM(2081), SITE(51944)); 
Value V5_45247 = ({ const Value t83317[] = {L5_45240, TX(1001)}; call(G.of3_5466, undefined, t83317, uint32_t(2)); });
(void)({ const Value t83319 = ({ const Value t83318[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83318, uint32_t(2)); }); set(x_45239, NM(26), t83319, SITE(51945)); t83319; });
Value nw_45248 = (truthy(inline_45246) ? add(get(({ const Value t83320 = x_45239; ({ const Value t83321[] = {get(V5_45247, NM(302), SITE(51946))}; invoke(t83320, NM(28), SITE(51947), t83321, uint32_t(1)); }); }), NM(29), SITE(51948)), Value(6.0)) : Value(0.0));
while ((less(z_45244, Value(11.0), 1) && ({ Value t83323 = ({ const Value t83322[] = {x_45239, V5_45247, Value(0.0), Value(0.0), z_45244, grey2_45245, Value(0.0)}; call(G.sweep_5465, undefined, t83322, uint32_t(7)); }); less(t83323, Value(((num(e_45242) - num(l_45241)) - num(nw_45248))), 1); }))) {
(void)(z_45244 = Value((num(z_45244) - 0.5)));
}
(void)({ const Value t83324[] = {x_45239, (truthy(inline_45246) ? get(V5_45247, NM(302), SITE(51949)) : get(V5_45247, NM(126), SITE(51950))), l_45241, (truthy(inline_45246) ? y_45243 : Value(((num(y_45243) - (num(z_45244) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83325 = get(V5_45247, NM(186), SITE(51951)); truthy(t83325) ? t83325 : grey2_45245; })}; call(G.label_60, undefined, t83324, uint32_t(6)); });
(void)({ const Value t83326[] = {x_45239, V5_45247, add(l_45241, nw_45248), y_45243, z_45244, grey2_45245}; call(G.sweep_5465, undefined, t83326, uint32_t(6)); });
return undefined;
}
// function 165041
Value w5490(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45259 = c.fn->held_()[0];  Value k_45266 = c[0]; 
return ({ const Value t83340[] = {L5_45259, k_45266}; call(G.of3_5466, undefined, t83340, uint32_t(2)); });
}
// coats2 170698
Value f5539(Value cars6_45562, Value mine7_45563, Value r4_45564, Value more8_45565) { if (missing(more8_45565)) more8_45565 = null; 
Value has10_45566 = listed({get(mine7_45563, NM(186), SITE(52479))});
if (truthy(more8_45565)) {
for (Walk t83934(more8_45565); t83934.next();) { Value q2_45567 = t83934.now();
(void)({ const Value t83935 = has10_45566; ({ const Value t83936[] = {get(q2_45567, NM(186), SITE(52480))}; invoke(t83935, NM(2), SITE(52481), t83936, uint32_t(1)); }); });
}
}
return ({ const Value t83937 = cars6_45562; ({ const Value t83938[] = {Value(function(w5540, "", 1, {has10_45566, r4_45564}, 2))}; invoke(t83937, NM(16), SITE(52482), t83938, uint32_t(1)); }); });
}
// hear2 172777
Value f5681(Value s2_46077, Box* ctx_46021, Box* n3_46020, Value D11_46019) { Globals& G = *now_; 
Value st6_46078 = get(s2_46077, NM(2211), SITE(53679));
if (!truthy(st6_46078)) {
return undefined;
}
Value x_46079 = f5693(s2_46077, n3_46020, D11_46019);
(void)({ const Value t85075 = TX(2); set(st6_46078, NM(1177), t85075, SITE(53680)); t85075; });
if (less(({ const Value t85076[] = {({ const Value t85077 = get(s2_46077, NM(492), SITE(53681)); truthy(t85077) ? t85077 : Value(1.0); }), get(x_46079, NM(1459), SITE(53682)), get(s2_46077, NM(2187), SITE(53683)), Value(77.0)}; call(G.hash_268, undefined, t85076, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_46080 = ({ const Value t85078 = G.TALK2_5697; ({ const Value t85079[] = {Value(function(w5682, "", 1, {st6_46078, x_46079}, 2))}; invoke(t85078, NM(70), SITE(53684), t85079, uint32_t(1)); }); });
if (!truthy(lengthOf(l_46080, SITE(53685)))) {
{
if (less(get(x_46079, NM(126), SITE(53686)), Value(40.0), 1)) {
(void)({ const Value t85080 = Value(array()); set(st6_46078, NM(2130), t85080, SITE(53687)); t85080; });
}
return undefined;
}
}
Value near14_46081 = ({ const Value t85081 = l_46080; ({ const Value t85082[] = {Value(function(w5683, "", 1, {}, 2))}; invoke(t85081, NM(70), SITE(53688), t85082, uint32_t(1)); }); }); Value from4_46082 = (truthy(({ const Value t85085 = lengthOf(near14_46081, SITE(53689)); !truthy(t85085) ? t85085 : Value(less(({ const Value t85083[] = {({ const Value t85084 = get(s2_46077, NM(492), SITE(53690)); truthy(t85084) ? t85084 : Value(1.0); }), get(x_46079, NM(1459), SITE(53691)), get(s2_46077, NM(2187), SITE(53692)), Value(78.0)}; call(G.hash_268, undefined, t85083, uint32_t(4)); }), Value(0.7), 0)); })) ? near14_46081 : l_46080); Value t_46083 = element(from4_46082, std::floor(({ Value t85088 = ({ const Value t85086[] = {({ const Value t85087 = get(s2_46077, NM(492), SITE(53693)); truthy(t85087) ? t85087 : Value(1.0); }), get(x_46079, NM(1459), SITE(53694)), get(s2_46077, NM(2187), SITE(53695)), Value(79.0)}; call(G.hash_268, undefined, t85086, uint32_t(4)); }); (num(t85088) * num(lengthOf(from4_46082, SITE(53696)))); })));
(void)({ const Value t85089 = element(t_46083, 0.0); set(st6_46078, NM(1177), t85089, SITE(53697)); t85089; });
(void)({ const Value t85090 = get(st6_46078, NM(2130), SITE(53698)); ({ const Value t85091[] = {element(t_46083, 0.0)}; invoke(t85090, NM(2), SITE(53699), t85091, uint32_t(1)); }); });
return undefined;
}
Value w5681(const Call& c) { (void)c; Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2]; return Value(f5681(c[0], ctx_46021, n3_46020, D11_46019)); }
// away3 172837
Value f5706(Value s2_46153, Value half6_46154, Value D11_46019, Value TRIPS_46041) { 
if ((!truthy(get(s2_46153, NM(2211), SITE(53842))) || ({ Value t85232 = ({ const Value t85230 = D11_46019; ({ const Value t85231[] = {s2_46153}; invoke(t85230, NM(1459), SITE(53843), t85231, uint32_t(1)); }); }); less(t85232, get(get(s2_46153, NM(2211), SITE(53844)), NM(81), SITE(53845)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_46041, Jmod(({ Value t85234 = get(s2_46153, NM(678), SITE(53846)); (num(t85234) - std::ceil(({ Value t85233 = get(get(s2_46153, NM(2211), SITE(53847)), NM(81), SITE(53848)); (num(t85233) / num(get(D11_46019, NM(2223), SITE(53849)))); }))); }), 4.0)), half6_46154);
}
Value w5706(const Call& c) { (void)c; const Value D11_46019 = c.fn->held_()[0]; const Value TRIPS_46041 = c.fn->held_()[1]; return Value(f5706(c[0], c[1], D11_46019, TRIPS_46041)); }
// function 172912
Value w5725(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46221 = c.fn->held_()[0]; const Value stamp3_46164 = c.fn->held_()[1]; const Value RIVALS2_46163 = c.fn->held_()[2]; const Value c2_46222 = c.fn->held_()[3]; const Value v_46224 = c.fn->held_()[4]; const Value CARS7_46162 = c.fn->held_()[5];  Value id_46226 = c[0]; 
return ({ const Value t85314 = ({ const Value t85312 = ({ const Value t85309 = ({ const Value t85307 = ({ const Value t85300 = element(G.MEET_5706, id_46226); !truthy(t85300) ? t85300 : Value(({ Value t85299 = get(element(get(s2_46221, NM(2180), SITE(53920)), id_46226), NM(143), SITE(53921)); less(t85299, ({ const Value t85298[] = {s2_46221}; call(stamp3_46164, undefined, t85298, uint32_t(1)); }), 2); })); }); !truthy(t85307) ? t85307 : Value(!truthy(({ const Value t85306 = ({ const bool t85305 = equal(id_46226, TX(3234)); !t85305 ? Value(t85305) : ({ Value t85302; t85302 = ({ const Value t85304 = ({ const Value t85303 = get(s2_46221, NM(2211), SITE(53922)); if (t85303.none()) goto L85301; get(t85303, NM(116), SITE(53923)); }); if (t85304.none()) goto L85301; get(t85304, NM(2209), SITE(53924)); }); L85301: t85302; }); }); !truthy(t85306) ? t85306 : Value(!equal(get(get(get(s2_46221, NM(2211), SITE(53925)), NM(116), SITE(53926)), NM(2209), SITE(53927)), TX(3232))); }))); }); !truthy(t85309) ? t85309 : Value(({ bool t85308 = f5717(get(element(RIVALS2_46163, id_46226), NM(495), SITE(53928)), CARS7_46162); (t85308 == f5717(get(c2_46222, NM(495), SITE(53929)), CARS7_46162)); })); }); !truthy(t85312) ? t85312 : Value(({ bool t85311 = equal(get(element(RIVALS2_46163, id_46226), NM(495), SITE(53930)), Value(15.0)); (t85311 == equal(({ const Value t85310[] = {get(c2_46222, NM(495), SITE(53931))}; call(G.bodyOf_127, undefined, t85310, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85314) ? t85314 : Value((std::fabs(((num(({ Value t85313 = G.SPEED3_5708; element(t85313, get(element(RIVALS2_46163, id_46226), NM(495), SITE(53932))); })) / num(v_46224)) - 1.0)) < 0.09)); });
}
// skyFor 175030
Value f5867(Value s2_46733, Value q2_46734) { Globals& G = *now_; 
Value a2_46736 = ({ const Value t86930 = ({ Value t86928 = G.AWAY2_5933; element(t86928, get(q2_46734, NM(1903), SITE(55354))); }); truthy(t86930) ? t86930 : ({ Value t86929 = G.AWAY2_5933; element(t86929, get(q2_46734, NM(1576), SITE(55355))); }); }); const Value t86934 = listOf(({ const Value t86933 = ({ const Value t86932 = a2_46736; truthy(t86932) ? t86932 : ({ Value t86931 = G.HOURS4_5932; element(t86931, get(q2_46734, NM(83), SITE(55356))); }); }); truthy(t86933) ? t86933 : listed({Value(13.0), Value(1.0)}); })); Value h4_46737 = element(t86934, 0.0); Value step5_46738 = element(t86934, 1.0); Value x_46739 = f5868(1.0, s2_46733, q2_46734); Value lots_46740 = listed({listed({TX(3546), Value(0.36)}), listed({TX(3547), Value(0.28)}), listed({TX(3548), Value(0.14)}), listed({TX(3549), Value(0.12)}), listed({TX(3550), Value(0.1)})});
double k_46741 = 0.0; Value y_46742 = f5868(2.0, s2_46733, q2_46734);
while (((k_46741 < 4.0) && less((y_46742 = Value(({ Value t86935 = y_46742; (num(t86935) - num(element(element(lots_46740, k_46741), 1.0))); }))), Value(0.0), 1))) {
(k_46741 = (k_46741 + 1.0));
}
Value sky3_46743 = made(SHAPE(943), {({ const Value t86939 = ({ Value t86937; t86937 = ({ const Value t86938 = a2_46736; if (t86938.none()) goto L86936; element(t86938, 2.0); }); L86936: t86937; }); truthy(t86939) ? t86939 : element(element(lots_46740, k_46741), 0.0); }), ({ const Value t86940[] = {add(h4_46737, Value((0.8 * num(f5868(3.0, s2_46733, q2_46734)))))}; call(G.r2_5725, undefined, t86940, uint32_t(1)); }), step5_46738, TX(2)});
if ((equal(get(q2_46734, NM(83), SITE(55357)), TX(3551)) && equal(get(sky3_46743, NM(4), SITE(55358)), TX(3549)))) {
(void)({ const Value t86941 = TX(3546); set(sky3_46743, NM(4), t86941, SITE(55359)); t86941; });
}
if (truthy(({ const Value t86948 = ({ const Value t86945 = ({ const bool t86942 = equal(get(q2_46734, NM(221), SITE(55360)), TX(3552)); t86942 ? Value(t86942) : get(q2_46734, NM(1903), SITE(55361)); }); truthy(t86945) ? t86945 : ({ const Value t86943 = listed({TX(3551), TX(3553)}); ({ const Value t86944[] = {get(q2_46734, NM(83), SITE(55362))}; invoke(t86943, NM(443), SITE(55363), t86944, uint32_t(1)); }); }); }); truthy(t86948) ? t86948 : ({ const Value t86946 = listed({TX(48), TX(493)}); ({ const Value t86947[] = {get(q2_46734, NM(1576), SITE(55364))}; invoke(t86946, NM(443), SITE(55365), t86947, uint32_t(1)); }); }); }))) {
return sky3_46743;
}
if (equal(get(q2_46734, NM(83), SITE(55366)), TX(3554))) {
{
if (less(x_46739, Value(0.2), 0)) {
(void)({ const Value t86949 = TX(3555); set(sky3_46743, NM(489), t86949, SITE(55367)); t86949; });
}
return sky3_46743;
}
}
if (less(x_46739, Value(0.12), 0)) {
return ({ Obj* t86950 = object(5); copyInto(t86950, sky3_46743); t86950->put(NM(4), TX(3547)); t86950->put(NM(140), ({ const Value t86951[] = {Value((Jmax(num(h4_46737), 17.6) + (0.4 * num(f5868(4.0, s2_46733, q2_46734)))))}; call(G.r2_5725, undefined, t86951, uint32_t(1)); })); t86950->put(NM(681), Value(Jmin(num(step5_46738), 0.8))); t86950->put(NM(489), TX(3556)); Value{t86950}; });
}
if ((less(x_46739, Value(0.16), 0) && equal(get(q2_46734, NM(576), SITE(55368)), TX(3235)))) {
return ({ Obj* t86952 = object(3); copyInto(t86952, sky3_46743); t86952->put(NM(4), TX(3548)); t86952->put(NM(489), TX(3557)); Value{t86952}; });
}
return sky3_46743;
}
// function 175325
Value w5908(const Call& c) { (void)c;     Value x_46867 = c[0]; 
return get(x_46867, NM(116), SITE(55933));
}
// myPart 175555
Value f5919(Value s2_46930, Value car3_46931, Value cost_46932) { Globals& G = *now_; 
Value v_46933 = ({ const Value t87835[] = {({ const Value t87836[] = {cost_46932, Value(0.0), Value(Jmax(0.0, ({ Value t87838 = get(car3_46931, NM(2285), SITE(56340)); (num(t87838) - num(({ const Value t87837 = get(car3_46931, NM(2382), SITE(56341)); truthy(t87837) ? t87837 : Value(0.0); }))); })))}; call(G.clamp41_5724, undefined, t87836, uint32_t(3)); })}; call(G.round52_5729, undefined, t87835, uint32_t(1)); });
(void)({ const Value t87840 = add(({ const Value t87839 = get(car3_46931, NM(2382), SITE(56342)); truthy(t87839) ? t87839 : Value(0.0); }), v_46933); set(car3_46931, NM(2382), t87840, SITE(56343)); t87840; });
if (truthy(v_46933)) {
(void)f5772(s2_46930, Value((-num(v_46933))), TX(3303));
}
return v_46933;
}
// function 175592
Value w5921(const Call& c) { (void)c;   const Value car3_46936 = c.fn->held_()[0];  Value x_46949 = c[0]; 
return Value(!equal(x_46949, car3_46936));
}
// south 175957
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47068 = c.fn->held_()[0];   
Value c2_47076 = element(({ const Value t88573 = get(s2_47068, NM(1512), SITE(57103)); ({ const Value t88574[] = {Value(function(w5957, "", 1, {s2_47068}, 2))}; invoke(t88573, NM(70), SITE(57104), t88574, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88575[] = {c2_47076, TX(3925)}; call(G.need2_5915, undefined, t88575, uint32_t(2)); });
(void)({ const Value t88576[] = {s2_47068, Value(G.SOUTH3_5790)}; call(G.cash_5918, undefined, t88576, uint32_t(2)); });
(void)f5772(s2_47068, Value((-G.SOUTH3_5790)), TX(54));
(void)({ const Value t88577[] = {s2_47068, Value(12.0)}; call(G.known3_5809, undefined, t88577, uint32_t(2)); });
Value q2_47077 = ({ const Value t88578[] = {s2_47068}; call(G.southern_5966, undefined, t88578, uint32_t(1)); });
double n3_47078 = 0.0; Value v_47079 = Value(0.0);
{ double k2_47081 = 0.0;
for (; (k2_47081 < 3.0); (k2_47081 = (k2_47081 + 1.0))) {
if (truthy(({ const Value t88580[] = {s2_47068, get(q2_47077, NM(124), SITE(57105))}; call(G.hit_5735, undefined, t88580, uint32_t(2)); }))) {
{
(n3_47078 = (n3_47078 + 1.0));
(void)(v_47079 = ({ Value t88584 = v_47079; add(t88584, ({ const Value t88581[] = {Value(({ Value t88583 = get(q2_47077, NM(1080), SITE(57106)); (num(t88583) * num(({ const Value t88582[] = {s2_47068, Value(0.75), Value(1.25)}; call(G.between5_5734, undefined, t88582, uint32_t(3)); }))); }))}; call(G.round52_5729, undefined, t88581, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_47079)) {
{
(void)f5773(s2_47068, v_47079, TX(3351), Value(false));
(void)({ const Value t88585[] = {s2_47068, glue({({ const Value t88586[] = {({ Value t88587 = listed({TX(2), TX(2593), TX(763), TX(3926)}); element(t88587, n3_47078); })}; call(G.cap3_5802, undefined, t88586, uint32_t(1)); }), TX(3927), ((n3_47078 > 1.0) ? TX(295) : TX(2)), TX(3928), ({ const Value t88588[] = {v_47079}; call(G.money_5728, undefined, t88588, uint32_t(1)); }), TX(3929)}), TX(3061)}; call(G.note_5805, undefined, t88585, uint32_t(3)); });
}
}
for (Walk t88589(get(c2_47076, NM(2146), SITE(57107))); t88589.next();) { Value x_47082 = t88589.now();
(void)({ const bool t88590 = true; set(x_47082, NM(2130), Value(t88590), SITE(57108)); t88590; });
}
(void)({ const Value t88591[] = {s2_47068, TX(3930)}; call(G.note_5805, undefined, t88591, uint32_t(2)); });
return undefined;
}
// function 176025
Value w5961(const Call& c) { Globals& G = *now_; (void)c;     Value l_47093 = c[0]; 
return Value(!truthy(({ const Value t88633 = G.GONE2_5129; ({ const Value t88634[] = {get(get(l_47093, NM(1141), SITE(57144)), NM(495), SITE(57145))}; invoke(t88633, NM(84), SITE(57146), t88634, uint32_t(1)); }); })));
}
// function 176896
Value w6018(const Call& c) { (void)c;     Value p3_47242 = c[0]; 
(void)({ const Value t89175 = p3_47242; ({ const Value t89176[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1835)}; invoke(t89175, NM(61), SITE(57596), t89176, uint32_t(5)); }); });
(void)({ const Value t89177 = p3_47242; ({ const Value t89178[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1900)}; invoke(t89177, NM(61), SITE(57597), t89178, uint32_t(5)); }); });
return undefined;
}
// function 177218
Value w6054(const Call& c) { (void)c;     Value p2_47412 = c[0]; 
return ({ const Value t89495 = p2_47412; ({ const Value t89496[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4144)}; invoke(t89495, NM(61), SITE(57780), t89496, uint32_t(5)); }); });
}
// function 178559
Value w6172(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47753 = c.fn->held_()[0];  Value p2_47829 = c[0]; 
(void)({ const Value t90373 = p2_47829; ({ const Value t90374[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4297)}; invoke(t90373, NM(61), SITE(58320), t90374, uint32_t(5)); }); });
(void)({ const Value t90375 = p2_47829; ({ const Value t90376[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4324)}; invoke(t90375, NM(61), SITE(58321), t90376, uint32_t(5)); }); });
(void)({ const Value t90377 = p2_47829; ({ const Value t90378[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4325), Value(0.0)}; invoke(t90377, NM(549), SITE(58322), t90378, uint32_t(6)); }); });
Value C7_47830 = TX(4326); Value q3_47831 = ({ const Value t90381 = ({ Value t90380 = G.SAID_6105; element(t90380, ({ const Value t90379 = get(s2_47753, NM(2436), SITE(58323)); !t90379.none() ? t90379 : Value(0.0); })); }); ({ const Value t90382[] = {TX(254)}; invoke(t90381, NM(20), SITE(58324), t90382, uint32_t(1)); }); });
(void)({ const Value t90383 = p2_47829; ({ const Value t90384[] = {element(q3_47831, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47830}; invoke(t90383, NM(174), SITE(58325), t90384, uint32_t(5)); }); });
(void)({ const Value t90385 = p2_47829; ({ const Value t90386[] = {element(q3_47831, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47830}; invoke(t90385, NM(174), SITE(58326), t90386, uint32_t(5)); }); });
(void)({ const Value t90387 = p2_47829; ({ const Value t90388[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4327), Value(0.008)}; invoke(t90387, NM(117), SITE(58327), t90388, uint32_t(3)); }); });
(void)({ const Value t90389 = p2_47829; ({ const Value t90390[] = {TX(4328), Value(0.2), Value(0.17), Value(0.06), TX(4329)}; invoke(t90389, NM(174), SITE(58328), t90390, uint32_t(5)); }); });
(void)({ const Value t90391 = p2_47829; ({ const Value t90392[] = {TX(4330), Value(0.2), Value(0.1), Value(0.06), TX(4329)}; invoke(t90391, NM(174), SITE(58329), t90392, uint32_t(5)); }); });
(void)({ const Value t90393 = p2_47829; ({ const Value t90394[] = {TX(4331), Value(0.2), Value(0.03), Value(0.06), TX(4329)}; invoke(t90393, NM(174), SITE(58330), t90394, uint32_t(5)); }); });
{ double n3_47832 = 0.0;
for (; ({ double t90397 = n3_47832; less(Value(t90397), ({ const Value t90396 = get(s2_47753, NM(2437), SITE(58331)); truthy(t90396) ? t90396 : Value(1.0); }), 0); }); (n3_47832 = (n3_47832 + 1.0))) {
{
double a2_47833 = ({ double t90398 = (0.46 + (n3_47832 * 0.035)); (t90398 + (double(i32((n3_47832 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47832, 5.0) == 4.0)) {
(void)({ const Value t90399 = p2_47829; ({ const Value t90400[] = {listed({listed({Value((a2_47833 - 0.13)), Value(0.07)}), listed({Value((a2_47833 - 0.02)), Value(0.15)})}), C7_47830, Value(0.008)}; invoke(t90399, NM(117), SITE(58332), t90400, uint32_t(3)); }); });
} else {
(void)({ const Value t90401 = p2_47829; ({ const Value t90402[] = {listed({listed({Value(a2_47833), Value(0.06)}), listed({Value((a2_47833 + 0.004)), Value(0.16)})}), C7_47830, Value(0.008)}; invoke(t90401, NM(117), SITE(58333), t90402, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90403 = p2_47829; ({ const Value t90404[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4332)}; invoke(t90403, NM(61), SITE(58334), t90404, uint32_t(5)); }); });
(void)({ const Value t90405 = p2_47829; ({ const Value t90406[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4333)}; invoke(t90405, NM(61), SITE(58335), t90406, uint32_t(5)); }); });
return undefined;
}
// function 179443
Value w6245(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48096 = c[0]; 
(void)({ const Value t91080 = p2_48096; ({ const Value t91081[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t91082[] = {TX(4422)}; call(dim15_48040, undefined, t91082, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t91080, NM(61), SITE(58710), t91081, uint32_t(7)); }); });
(void)({ const Value t91083 = p2_48096; ({ const Value t91084[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t91085[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_48040, undefined, t91085, uint32_t(1)); })}; invoke(t91083, NM(61), SITE(58711), t91084, uint32_t(5)); }); });
(void)({ const Value t91086 = p2_48096; ({ const Value t91087[] = {TX(548), Value(0.18), Value(0.1), Value(0.06), ({ const Value t91088[] = {TX(4423)}; call(dim15_48040, undefined, t91088, uint32_t(1)); })}; invoke(t91086, NM(174), SITE(58712), t91087, uint32_t(5)); }); });
return undefined;
}
// function 179587
Value w6265(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48148 = c[0]; 
(void)({ const Value t91347 = p2_48148; ({ const Value t91348[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91347, NM(239), SITE(58805), t91348, uint32_t(3)); }); });
(void)({ const Value t91349 = p2_48148; ({ const Value t91350[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91351[] = {TX(4472)}; call(dim15_48040, undefined, t91351, uint32_t(1)); }), G.INK12_6143, Value(0.03)}; invoke(t91349, NM(61), SITE(58806), t91350, uint32_t(7)); }); });
(void)({ const Value t91352 = p2_48148; ({ const Value t91353[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91354[] = {TX(4473)}; call(dim15_48040, undefined, t91354, uint32_t(1)); }), G.INK12_6143, Value(0.02)}; invoke(t91352, NM(61), SITE(58807), t91353, uint32_t(7)); }); });
(void)({ const Value t91355 = p2_48148; ({ const Value t91356[] = {TX(4474), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91357[] = {TX(4473)}; call(dim15_48040, undefined, t91357, uint32_t(1)); })}; invoke(t91355, NM(174), SITE(58808), t91356, uint32_t(5)); }); });
return undefined;
}
// still11 180062
Value f6275(Value x_48186, Value V5_48187, Value P15_48188, Value s2_48189, Value shop2_48190) { Globals& G = *now_; 
if (truthy(get(P15_48188, NM(143), SITE(58859)))) {
return f6230(x_48186, V5_48187, P15_48188, s2_48189);
}
const Value t91457 = V5_48187; needObject(t91457); Value k_48191 = get(t91457, NM(152), SITE(58860)); Value X_48192 = get(t91457, NM(477), SITE(58861)); Value g_48193 = get(t91457, NM(8), SITE(58862)); Value w_48194 = get(t91457, NM(4), SITE(58863)); Value h4_48195 = get(t91457, NM(140), SITE(58864)); Value B14_48196 = get(V5_48187, NM(481), SITE(58865)); Value p_48197 = ({ const Value t91458[] = {x_48186, k_48191}; construct(G.Pen2_2417, t91458, uint32_t(2)); }); Value R6_48198 = ({ const Value t91459[] = {Value(41.0)}; call(G.rng5_6168, undefined, t91459, uint32_t(1)); }); Value H7_48199 = get(P15_48188, NM(542), SITE(58866)); double top3_48200 = (num(B14_48196) - (G.HIGH10_6170 * num(k_48191))); double y02_48201 = Jmax(0.0, top3_48200);
Value G23_48202 = undefined;
(void)({ const Value t91460 = TX(4498); set(x_48186, NM(27), t91460, SITE(58867)); t91460; });
(void)({ const Value t91461 = x_48186; ({ const Value t91462[] = {Value(0.0), Value(y02_48201), w_48194, Value((num(B14_48196) - y02_48201))}; invoke(t91461, NM(46), SITE(58868), t91462, uint32_t(4)); }); });
double bh_48203 = (0.2 * num(k_48191)); double bw_48204 = (0.4 * num(k_48191));
{ double r4_48208 = 0.0;
for (; ({ double t91464 = (r4_48208 * bh_48203); (t91464 < (num(B14_48196) - y02_48201)); }); (r4_48208 = (r4_48208 + 1.0))) {
{ double q2_48209 = (-1.0);
for (; ({ double t91466 = (q2_48209 * bw_48204); less(Value(t91466), add(w_48194, Value(bw_48204)), 0); }); (q2_48209 = (q2_48209 + 1.0))) {
{
double a2_48210 = ({ double t91467 = (q2_48209 * bw_48204); (t91467 + (truthy(double(i32(r4_48208) & i32(1.0))) ? (bw_48204 / 2.0) : 0.0)); }); double b_48211 = (num(B14_48196) - ((r4_48208 + 1.0) * bh_48203)); Value u_48212 = call(R6_48198, undefined, nullptr, uint32_t(0)); bool hi_48213 = ((((r4_48208 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91468 = (r4_48208 * 7.0); (t91468 + (q2_48209 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91469 = (hi_48213 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48212) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48212) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48212) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48212) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48212) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48212) * 14.0))) | i32(0.0))), TX(22)})); set(x_48186, NM(27), t91469, SITE(58869)); t91469; });
(void)({ const Value t91470 = x_48186; ({ const Value t91471[] = {Value((a2_48210 + 0.6)), Value((b_48211 + 0.6)), Value((bw_48204 - 1.2)), Value((bh_48203 - 1.2))}; invoke(t91470, NM(46), SITE(58870), t91471, uint32_t(4)); }); });
}
} }
} }
(void)(G23_48202 = ({ const Value t91472 = x_48186; ({ const Value t91473[] = {Value(0.0), Value(y02_48201), Value(0.0), B14_48196}; invoke(t91472, NM(301), SITE(58871), t91473, uint32_t(4)); }); }));
(void)({ const Value t91474 = G23_48202; ({ const Value t91475[] = {Value(0.0), TX(4499)}; invoke(t91474, NM(45), SITE(58872), t91475, uint32_t(2)); }); });
(void)({ const Value t91476 = G23_48202; ({ const Value t91477[] = {Value(0.35), TX(4500)}; invoke(t91476, NM(45), SITE(58873), t91477, uint32_t(2)); }); });
(void)({ const Value t91478 = G23_48202; ({ const Value t91479[] = {Value(0.8), TX(4501)}; invoke(t91478, NM(45), SITE(58874), t91479, uint32_t(2)); }); });
(void)({ const Value t91480 = G23_48202; ({ const Value t91481[] = {Value(1.0), TX(1786)}; invoke(t91480, NM(45), SITE(58875), t91481, uint32_t(2)); }); });
(void)({ const Value t91482 = G23_48202; set(x_48186, NM(27), t91482, SITE(58876)); t91482; });
(void)({ const Value t91483 = x_48186; ({ const Value t91484[] = {Value(0.0), Value(y02_48201), w_48194, Value((num(B14_48196) - y02_48201))}; invoke(t91483, NM(46), SITE(58877), t91484, uint32_t(4)); }); });
if (!truthy(({ const Value t91485[] = {H7_48199, TX(4502)}; call(G.has9_6178, undefined, t91485, uint32_t(2)); }))) {
{
(void)(G23_48202 = ({ const Value t91486 = x_48186; ({ const Value t91487[] = {({ const Value t91488[] = {get(P15_48188, NM(133), SITE(58878))}; call(X_48192, undefined, t91488, uint32_t(1)); }), Value((num(B14_48196) - (2.1 * num(k_48191)))), Value((0.1 * num(k_48191))), ({ const Value t91489[] = {get(P15_48188, NM(133), SITE(58879))}; call(X_48192, undefined, t91489, uint32_t(1)); }), Value((num(B14_48196) - (1.6 * num(k_48191)))), Value((4.2 * num(k_48191)))}; invoke(t91486, NM(44), SITE(58880), t91487, uint32_t(6)); }); }));
(void)({ const Value t91490 = G23_48202; ({ const Value t91491[] = {Value(0.0), TX(4503)}; invoke(t91490, NM(45), SITE(58881), t91491, uint32_t(2)); }); });
(void)({ const Value t91492 = G23_48202; ({ const Value t91493[] = {Value(1.0), TX(4504)}; invoke(t91492, NM(45), SITE(58882), t91493, uint32_t(2)); }); });
(void)({ const Value t91494 = G23_48202; set(x_48186, NM(27), t91494, SITE(58883)); t91494; });
(void)({ const Value t91495 = x_48186; ({ const Value t91496[] = {Value(0.0), Value(y02_48201), w_48194, Value((num(B14_48196) - y02_48201))}; invoke(t91495, NM(46), SITE(58884), t91496, uint32_t(4)); }); });
}
}
if ((top3_48200 > 0.0)) {
{
(void)({ const Value t91497 = TX(4505); set(x_48186, NM(27), t91497, SITE(58885)); t91497; });
(void)({ const Value t91498 = x_48186; ({ const Value t91499[] = {Value(0.0), Value(0.0), w_48194, Value(top3_48200)}; invoke(t91498, NM(46), SITE(58886), t91499, uint32_t(4)); }); });
(void)({ const Value t91500 = p_48197; ({ const Value t91501[] = {Value(0.0), Value(top3_48200), Value(function(w6276, "", 1, {w_48194, k_48191, Value(top3_48200), X_48192, P15_48188}, 2))}; invoke(t91500, NM(81), SITE(58887), t91501, uint32_t(3)); }); });
(void)({ const Value t91502 = p_48197; ({ const Value t91503[] = {({ const Value t91504[] = {get(P15_48188, NM(186), SITE(58888))}; call(X_48192, undefined, t91504, uint32_t(1)); }), Value((top3_48200 + (0.02 * num(k_48191)))), Value(function(w6277, "", 1, {Value(top3_48200), k_48191, s2_48189}, 2))}; invoke(t91502, NM(81), SITE(58889), t91503, uint32_t(3)); }); });
}
}
(void)({ const Value t91505 = p_48197; ({ const Value t91506[] = {Value(0.0), Value(top3_48200), Value(function(w6281, "", 1, {w_48194, k_48191, X_48192, P15_48188}, 2))}; invoke(t91505, NM(81), SITE(58890), t91506, uint32_t(3)); }); });
(void)(G23_48202 = ({ const Value t91507 = x_48186; ({ const Value t91508[] = {Value(0.0), B14_48196, Value(0.0), g_48193}; invoke(t91507, NM(301), SITE(58891), t91508, uint32_t(4)); }); }));
(void)({ const Value t91509 = G23_48202; ({ const Value t91510[] = {Value(0.0), TX(4506)}; invoke(t91509, NM(45), SITE(58892), t91510, uint32_t(2)); }); });
(void)({ const Value t91511 = G23_48202; ({ const Value t91512[] = {Value(1.0), TX(4507)}; invoke(t91511, NM(45), SITE(58893), t91512, uint32_t(2)); }); });
(void)({ const Value t91513 = G23_48202; set(x_48186, NM(27), t91513, SITE(58894)); t91513; });
(void)({ const Value t91514 = x_48186; ({ const Value t91515[] = {Value(0.0), B14_48196, w_48194, Value((num(g_48193) - num(B14_48196)))}; invoke(t91514, NM(46), SITE(58895), t91515, uint32_t(4)); }); });
(void)({ const Value t91516 = TX(4508); set(x_48186, NM(289), t91516, SITE(58896)); t91516; });
(void)({ const double t91517 = Jmax(1.0, (0.008 * num(k_48191))); set(x_48186, NM(290), Value(t91517), SITE(58897)); t91517; });
(void)({ const Value t91518 = x_48186; invoke(t91518, NM(119), SITE(58898), nullptr, uint32_t(0)); });
(void)({ const Value t91519 = x_48186; ({ const Value t91520[] = {({ const Value t91521[] = {Value((num(get(P15_48188, NM(186), SITE(58899))) - 0.5))}; call(X_48192, undefined, t91521, uint32_t(1)); }), B14_48196}; invoke(t91519, NM(326), SITE(58900), t91520, uint32_t(2)); }); });
(void)({ const Value t91522 = x_48186; ({ const Value t91523[] = {({ const Value t91524[] = {Value((num(get(P15_48188, NM(186), SITE(58901))) - 0.42))}; call(X_48192, undefined, t91524, uint32_t(1)); }), add(B14_48196, Value((0.12 * num(k_48191))))}; invoke(t91522, NM(276), SITE(58902), t91523, uint32_t(2)); }); });
(void)({ const Value t91525 = x_48186; ({ const Value t91526[] = {({ const Value t91527[] = {Value((num(get(P15_48188, NM(186), SITE(58903))) - 0.6))}; call(X_48192, undefined, t91527, uint32_t(1)); }), add(B14_48196, Value((0.24 * num(k_48191))))}; invoke(t91525, NM(276), SITE(58904), t91526, uint32_t(2)); }); });
(void)({ const Value t91528 = x_48186; ({ const Value t91529[] = {({ const Value t91530[] = {Value((num(get(P15_48188, NM(186), SITE(58905))) - 0.5))}; call(X_48192, undefined, t91530, uint32_t(1)); }), g_48193}; invoke(t91528, NM(276), SITE(58906), t91529, uint32_t(2)); }); });
(void)({ const Value t91531 = x_48186; ({ const Value t91532[] = {({ const Value t91533[] = {Value((num(get(P15_48188, NM(186), SITE(58907))) - 0.6))}; call(X_48192, undefined, t91533, uint32_t(1)); }), add(B14_48196, Value((0.24 * num(k_48191))))}; invoke(t91531, NM(326), SITE(58908), t91532, uint32_t(2)); }); });
(void)({ const Value t91534 = x_48186; ({ const Value t91535[] = {({ const Value t91536[] = {Value((num(get(P15_48188, NM(186), SITE(58909))) - 0.95))}; call(X_48192, undefined, t91536, uint32_t(1)); }), add(B14_48196, Value((0.33 * num(k_48191))))}; invoke(t91534, NM(276), SITE(58910), t91535, uint32_t(2)); }); });
(void)({ const Value t91537 = x_48186; invoke(t91537, NM(291), SITE(58911), nullptr, uint32_t(0)); });
(void)({ const Value t91538 = p_48197; ({ const Value t91539[] = {({ const Value t91540[] = {Value((num(get(P15_48188, NM(186), SITE(58912))) - 0.72))}; call(X_48192, undefined, t91540, uint32_t(1)); }), Value((num(g_48193) - (0.12 * num(k_48191)))), Value(function(w6282, "", 1, {}, 2))}; invoke(t91538, NM(81), SITE(58913), t91539, uint32_t(3)); }); });
(void)({ const Value t91541 = TX(4509); set(x_48186, NM(27), t91541, SITE(58914)); t91541; });
for (Walk t91542(listed({listed({add(get(P15_48188, NM(186), SITE(58915)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48188, NM(186), SITE(58916)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48188, NM(117), SITE(58917)), Value(0.2)), Value(0.12)})})); t91542.next();) { const Value t91543 = listOf(t91542.now()); Value a2_48233 = element(t91543, 0.0); Value r4_48234 = element(t91543, 1.0);
{
(void)({ const Value t91544 = x_48186; invoke(t91544, NM(119), SITE(58918), nullptr, uint32_t(0)); });
(void)({ const Value t91545 = x_48186; ({ const Value t91546[] = {({ const Value t91547[] = {a2_48233}; call(X_48192, undefined, t91547, uint32_t(1)); }), Value((num(g_48193) - (0.15 * num(k_48191)))), Value((num(r4_48234) * num(k_48191))), Value((0.035 * num(k_48191))), Value(0.0), Value(0.0), G.TAU75_6160}; invoke(t91545, NM(324), SITE(58919), t91546, uint32_t(7)); }); });
(void)({ const Value t91548 = x_48186; invoke(t91548, NM(204), SITE(58920), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48199, NM(260), SITE(58921)), Value(40.0), 1)) {
{
(void)({ const Value t91549 = TX(4510); set(x_48186, NM(27), t91549, SITE(58922)); t91549; });
(void)({ const Value t91550 = x_48186; invoke(t91550, NM(119), SITE(58923), nullptr, uint32_t(0)); });
(void)({ const Value t91551 = x_48186; ({ const Value t91552[] = {({ const Value t91553[] = {add(get(P15_48188, NM(186), SITE(58924)), Value(0.9))}; call(X_48192, undefined, t91553, uint32_t(1)); }), Value((num(g_48193) - (0.16 * num(k_48191)))), Value((0.16 * num(k_48191))), Value((0.04 * num(k_48191))), Value(0.1), Value(0.0), G.TAU75_6160}; invoke(t91551, NM(324), SITE(58925), t91552, uint32_t(7)); }); });
(void)({ const Value t91554 = x_48186; invoke(t91554, NM(204), SITE(58926), nullptr, uint32_t(0)); });
}
}
(void)(G23_48202 = ({ const Value t91555 = x_48186; ({ const Value t91556[] = {Value(0.0), g_48193, Value(0.0), h4_48195}; invoke(t91555, NM(301), SITE(58927), t91556, uint32_t(4)); }); }));
(void)({ const Value t91557 = G23_48202; ({ const Value t91558[] = {Value(0.0), TX(4511)}; invoke(t91557, NM(45), SITE(58928), t91558, uint32_t(2)); }); });
(void)({ const Value t91559 = G23_48202; ({ const Value t91560[] = {Value(1.0), TX(4512)}; invoke(t91559, NM(45), SITE(58929), t91560, uint32_t(2)); }); });
(void)({ const Value t91561 = G23_48202; set(x_48186, NM(27), t91561, SITE(58930)); t91561; });
(void)({ const Value t91562 = x_48186; ({ const Value t91563[] = {Value(0.0), g_48193, w_48194, Value((0.12 * num(k_48191)))}; invoke(t91562, NM(46), SITE(58931), t91563, uint32_t(4)); }); });
(void)(G23_48202 = ({ const Value t91564 = x_48186; ({ const Value t91565[] = {Value(0.0), g_48193, Value(0.0), h4_48195}; invoke(t91564, NM(301), SITE(58932), t91565, uint32_t(4)); }); }));
(void)({ const Value t91566 = G23_48202; ({ const Value t91567[] = {Value(0.0), TX(4513)}; invoke(t91566, NM(45), SITE(58933), t91567, uint32_t(2)); }); });
(void)({ const Value t91568 = G23_48202; ({ const Value t91569[] = {Value(1.0), TX(4514)}; invoke(t91568, NM(45), SITE(58934), t91569, uint32_t(2)); }); });
(void)({ const Value t91570 = G23_48202; set(x_48186, NM(27), t91570, SITE(58935)); t91570; });
(void)({ const Value t91571 = x_48186; ({ const Value t91572[] = {Value(0.0), add(g_48193, Value((0.12 * num(k_48191)))), w_48194, h4_48195}; invoke(t91571, NM(46), SITE(58936), t91572, uint32_t(4)); }); });
{ double n3_48235 = double(i32(((num(w_48194) * (num(h4_48195) - num(g_48193))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91574 = n3_48235; n3_48235 = (t91574 - 1.0); t91574; })); ) {
{
(void)({ const Value t91576 = ({ Value t91575 = listed({TX(4515), TX(4171)}); element(t91575, double(i32(n3_48235) & i32(1.0))); }); set(x_48186, NM(27), t91576, SITE(58937)); t91576; });
(void)({ const Value t91577 = x_48186; ({ const Value t91578[] = {Value((num(call(R6_48198, undefined, nullptr, uint32_t(0))) * num(w_48194))), ({ Value t91580 = add(g_48193, Value((0.13 * num(k_48191)))); add(t91580, Value(({ Value t91579 = call(R6_48198, undefined, nullptr, uint32_t(0)); (num(t91579) * (num(h4_48195) - num(g_48193))); }))); }), Value((1.0 + (num(call(R6_48198, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48198, undefined, nullptr, uint32_t(0)))}; invoke(t91577, NM(46), SITE(58938), t91578, uint32_t(4)); }); });
}
} }
(void)({ const Value t91581 = TX(4516); set(x_48186, NM(27), t91581, SITE(58939)); t91581; });
(void)({ const Value t91582 = x_48186; ({ const Value t91583[] = {Value(0.0), g_48193, w_48194, Value(1.0)}; invoke(t91582, NM(46), SITE(58940), t91583, uint32_t(4)); }); });
(void)({ const Value t91584 = p_48197; ({ const Value t91585[] = {({ const Value t91586[] = {Value((num(get(P15_48188, NM(186), SITE(58941))) - 1.5))}; call(X_48192, undefined, t91586, uint32_t(1)); }), add(g_48193, Value((0.3 * num(k_48191)))), Value(function(w6283, "", 1, {}, 2))}; invoke(t91584, NM(81), SITE(58942), t91585, uint32_t(3)); }); });
(void)({ const Value t91587 = p_48197; ({ const Value t91588[] = {({ const Value t91589[] = {add(get(P15_48188, NM(61), SITE(58943)), Value(0.6))}; call(X_48192, undefined, t91589, uint32_t(1)); }), add(g_48193, Value((0.32 * num(k_48191)))), Value(function(w6284, "", 1, {}, 2))}; invoke(t91587, NM(81), SITE(58944), t91588, uint32_t(3)); }); });
Value sh4_48207 = Value(function(w6287, "sh4", 1, {}, 2));
(void)f6286(TX(4095), Value(function(w6288, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4096), Value(function(w6289, "", 1, {s2_48189}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(596), sh4_48207, p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)({ const Value t91592 = ({ const Value t91590 = get(H7_48199, NM(1481), SITE(58945)); ({ const Value t91591[] = {Value((-2.0))}; invoke(t91590, NM(74), SITE(58946), t91591, uint32_t(1)); }); }); ({ const Value t91593[] = {Value(function(w6291, "", 2, {p_48197, X_48192, B14_48196, k_48191, P15_48188}, 2))}; invoke(t91592, NM(21), SITE(58947), t91593, uint32_t(1)); }); });
{ Box* n3_48249 = box(Value(0.0));
for (bool t91594 = false;; t91594 = true) { if (t91594) { n3_48249 = box(n3_48249->v); (n3_48249->v = Value((num(n3_48249->v) + 1.0)));
 } if (!less(n3_48249->v, Value(5.0), 0)) break;
(void)({ Value t91595 = add(TX(1074), n3_48249->v); f6286(t91595, Value(function(w6292, "", 1, {H7_48199, Value(reinterpret_cast<uint64_t>(n3_48249), 0)}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188); });
} }
if (!truthy(get(H7_48199, NM(2293), SITE(58948)))) {
(void)({ const Value t91596 = p_48197; ({ const Value t91597[] = {({ const Value t91598[] = {add(get(get(get(P15_48188, NM(81), SITE(58949)), NM(1085), SITE(58950)), NM(7), SITE(58951)), Value(1.18))}; call(X_48192, undefined, t91598, uint32_t(1)); }), Value((num(B14_48196) - (1.93 * num(k_48191)))), Value(function(w6294, "", 1, {}, 2))}; invoke(t91596, NM(81), SITE(58952), t91597, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48199, NM(1481), SITE(58953)), SITE(58954)))) {
(void)({ const Value t91599 = p_48197; ({ const Value t91600[] = {({ const Value t91601[] = {add(get(get(get(P15_48188, NM(81), SITE(58955)), NM(1085), SITE(58956)), NM(7), SITE(58957)), Value(0.16))}; call(X_48192, undefined, t91601, uint32_t(1)); }), Value((num(B14_48196) - (1.93 * num(k_48191)))), Value(function(w6295, "", 1, {}, 2))}; invoke(t91599, NM(81), SITE(58958), t91600, uint32_t(3)); }); });
}
(void)f6286(TX(4104), sh4_48207, p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(557), Value(function(w6296, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(2774), Value(function(w6297, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4254), Value(function(w6298, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4490), Value(function(w6300, "", 1, {H7_48199}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(3024), Value(function(w6301, "", 1, {H7_48199}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(3359), Value(function(w6302, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(1368), Value(function(w6303, "", 1, {H7_48199}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(2018), Value(function(w6304, "", 1, {H7_48199}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4488), Value(function(w6305, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4090), G.vice_2447, p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4489), Value(function(w6306, "", 1, {H7_48199}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4492), Value(function(w6318, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(53), Value(function(w6319, "", 1, {s2_48189, H7_48199}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(71), Value(function(w6322, "", 1, {s2_48189}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(1578), Value(function(w6325, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
(void)f6286(TX(4209), G.chest2_6184, p_48197, X_48192, B14_48196, k_48191, P15_48188);
if (truthy(f6285(TX(4089), P15_48188))) {
(void)f6286(TX(4089), Value(function(w6327, "", 1, {}, 2)), p_48197, X_48192, B14_48196, k_48191, P15_48188);
}
if (truthy(({ const Value t91602[] = {H7_48199, TX(2343)}; call(G.has9_6178, undefined, t91602, uint32_t(2)); }))) {
(void)({ const Value t91603 = p_48197; ({ const Value t91604[] = {({ const Value t91605[] = {Value((num(get(P15_48188, NM(117), SITE(58959))) - 0.02))}; call(X_48192, undefined, t91605, uint32_t(1)); }), B14_48196, Value(function(w6328, "", 1, {}, 2))}; invoke(t91603, NM(81), SITE(58960), t91604, uint32_t(3)); }); });
} else {
(void)({ const Value t91606 = p_48197; ({ const Value t91607[] = {({ const Value t91608[] = {add(get(P15_48188, NM(117), SITE(58961)), Value(0.02))}; call(X_48192, undefined, t91608, uint32_t(1)); }), Value((num(B14_48196) - (1.18 * num(k_48191)))), Value(function(w6330, "", 1, {}, 2))}; invoke(t91606, NM(81), SITE(58962), t91607, uint32_t(3)); }); });
}
return undefined;
}
Value w6275(const Call& c) { (void)c;  return Value(f6275(c[0], c[1], c[2], c[3], c[4])); }
// function 180307
Value w6316(const Call& c) { (void)c;     Value p3_48285 = c[0]; 
(void)({ const Value t91859 = p3_48285; ({ const Value t91860[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4354), Value(1.0), Value(0.008)}; invoke(t91859, NM(61), SITE(59085), t91860, uint32_t(7)); }); });
(void)({ const Value t91861 = p3_48285; ({ const Value t91862[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91861, NM(61), SITE(59086), t91862, uint32_t(7)); }); });
(void)({ const Value t91863 = p3_48285; ({ const Value t91864[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4587), Value(0.0)}; invoke(t91863, NM(61), SITE(59087), t91864, uint32_t(6)); }); });
return undefined;
}
// function 180867
Value w6354(const Call& c) { Globals& G = *now_; (void)c;     Value i_48395 = c[0]; 
return listed({Value((std::cos(((num(i_48395) * num(G.TAU76_6212)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48395) * num(G.TAU76_6212)) / 6.0)) * 0.024))});
}
// view 181565
Value w6410(const Call& c) { (void)c;   const double mid6_48555 = num(c.fn->held_()[0]); const Value f3_48554 = c.fn->held_()[1];  Value t_48556 = c[0]; 
return ((less(t_48556, Value(4.3), 0) || less(t_48556, Value(8.2), 1)) ? listed({Value(mid6_48555), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48554, NM(7), SITE(59475))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 181980
Value w6535(const Call& c) { (void)c;     Value p2_48958 = c[0]; 
return ({ const Value t93270 = p2_48958; ({ const Value t93271[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(791), Value(0.6)}; invoke(t93270, NM(61), SITE(59990), t93271, uint32_t(6)); }); });
}
// function 182243
Value w6584(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49163 = c.fn->held_()[0];  Value p2_49176 = c[0]; 
(void)({ const Value t93682 = p2_49176; ({ const Value t93683[] = {Value((-0.5)), Value(0.0), G.creeper_2432}; invoke(t93682, NM(664), SITE(60207), t93683, uint32_t(3)); }); });
(void)({ const Value t93684 = p2_49176; ({ const Value t93685[] = {Value(0.0), Value(0.1), Value(function(w6585, "", 1, {G23_49163}, 2)), Value(0.0), Value(0.72)}; invoke(t93684, NM(664), SITE(60208), t93685, uint32_t(5)); }); });
return undefined;
}
// function 183260
Value w6664(const Call& c) { (void)c;   const Value R6_49469 = c.fn->held_()[0];  Value v_49494 = c[0]; Value i_49495 = c[1]; 
return Value((num(v_49494) - num(element(get(R6_49469, NM(144), SITE(60514)), i_49495))));
}
// function 194281
Value w6835(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50171 = c.fn->held_()[0]; Box* ran3_50172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50173 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50174 = (num(({ const Value t95707 = global(NM(218), SITE(61814)); invoke(t95707, NM(219), SITE(61815), nullptr, uint32_t(0)); })) - num(t0_50171)); Value t_50175 = get(G.host4_6763, NM(219), SITE(61816));
if (!equal(get(G.S43_6782, NM(603), SITE(61817)), TX(637))) {
return f6833(undefined);
}
if (truthy(ran3_50172->v)) {
{
double q2_50176 = ({ Value t95709 = ({ const Value t95708 = global(NM(218), SITE(61818)); invoke(t95708, NM(219), SITE(61819), nullptr, uint32_t(0)); }); (num(t95709) - num(ran3_50172->v)); });
(void)({ const Value t95710 = G.host4_6763; ({ const Value t95711[] = {TX(5053), made(SHAPE(1217), {Value((((q2_50176 > 1100.0) && (q2_50176 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95710, NM(2538), SITE(61820), t95711, uint32_t(2)); }); });
if ((q2_50176 > 4200.0)) {
(void)f6833(Value(true));
}
return undefined;
}
}
if (((at19_50174 > 400.0) && !truthy(key7_50173->v))) {
{
(void)(key7_50173->v = Value(true));
(void)({ const Value t95712 = G.host4_6763; ({ const Value t95713[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t95712, NM(2538), SITE(61821), t95713, uint32_t(2)); }); });
}
}
if (((at19_50174 > 700.0) && less(get(t_50175, NM(2542), SITE(61822)), Value(0.0), 1))) {
{
(void)(ran3_50172->v = ({ const Value t95714 = global(NM(218), SITE(61823)); invoke(t95714, NM(219), SITE(61824), nullptr, uint32_t(0)); }));
(void)({ const Value t95715 = G.host4_6763; ({ const Value t95716[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95715, NM(2538), SITE(61825), t95716, uint32_t(2)); }); });
}
} else {
if (((at19_50174 > 9000.0) || ((at19_50174 > 700.0) && less(get(t_50175, NM(2001), SITE(61826)), Value(0.0), 2)))) {
(void)f6833(Value(true));
}
}
return undefined;
}
// function 196600
Value w6873(const Call& c) { Globals& G = *now_; (void)c;     Value b_50317 = c[0]; 
return ({ const bool t96421 = !equal(b_50317, G.body2_6756); !t96421 ? Value(t96421) : ({ const Value t96418 = get(b_50317, NM(18), SITE(62538)); ({ const Value t96419[] = {TX(2612), Value(({ Value t96420 = get(get(b_50317, NM(105), SITE(62539)), NM(2588), SITE(62540)); equal(t96420, get(G.S43_6782, NM(2588), SITE(62541))); }))}; invoke(t96418, NM(19), SITE(62542), t96419, uint32_t(2)); }); }); });
}
// function 198222
Value w6917(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50497 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97824 = G.stage_6775; ({ const Value t97825[] = {t_50497->v}; invoke(t97824, NM(451), SITE(64132), t97825, uint32_t(1)); }); });
}
// vmax 1505
Value f7159(Value D11_51386, Value TOP17_51364, Value bodyOf3_51354) { 
Value own9_51387 = ({ const Value t99821 = element(TOP17_51364, ({ const Value t99820[] = {get(get(D11_51386, NM(1141), SITE(65989)), NM(495), SITE(65990))}; call(bodyOf3_51354, undefined, t99820, uint32_t(1)); })); truthy(t99821) ? t99821 : Value(0.0); }); Value v_51388 = ({ const Value t99822 = get(get(D11_51386, NM(1141), SITE(65991)), NM(2535), SITE(65992)); truthy(t99822) ? t99822 : Value(200.0); });
return (truthy(({ const Value t99823 = own9_51387; !truthy(t99823) ? t99823 : Value(less(v_51388, Value((num(own9_51387) * 1.02)), 2)); })) ? own9_51387 : Value((std::ceil(((num(v_51388) * 1.12) / 20.0)) * 20.0)));
}
// back 2052
Value w7208(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51356 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4]; const Value figured_51372 = c.fn->held_()[5]; const Value LEAN0_51362 = c.fn->held_()[6];  Value p_51672 = c[0]; Value S44_51673 = c[1]; Value D11_51674 = c[2]; 
Value I2_51675 = get(self, NM(1298), SITE(66447)); Value dim15_51676 = TX(5737);
(void)({ const Value t100609 = p_51672; ({ const Value t100610[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5542), TX(5738), Value(1.4)}; invoke(t100609, NM(581), SITE(66448), t100610, uint32_t(5)); }); });
for (Walk t100611(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100611.next();) { const Value t100612 = listOf(t100611.now()); Value x_51677 = element(t100612, 0.0); Value y_51678 = element(t100612, 1.0); Value r4_51679 = element(t100612, 2.0);
{
(void)({ const Value t100613 = p_51672; ({ const Value t100614[] = {x_51677, y_51678, r4_51679, ({ const Value t100615 = p_51672; ({ const Value t100616[] = {x_51677, Value((num(y_51678) - num(r4_51679))), x_51677, add(y_51678, r4_51679), TX(5739), TX(5740), TX(5741)}; invoke(t100615, NM(335), SITE(66449), t100616, uint32_t(7)); }); })}; invoke(t100613, NM(349), SITE(66450), t100614, uint32_t(4)); }); });
(void)({ const Value t100617 = p_51672; ({ const Value t100618[] = {x_51677, y_51678, Value((num(r4_51679) - 3.0)), TX(5698)}; invoke(t100617, NM(349), SITE(66451), t100618, uint32_t(4)); }); });
(void)({ const Value t100619 = p_51672; ({ const Value t100620[] = {x_51677, y_51678, Value((num(r4_51679) - 4.0)), TX(5742), TX(5743)}; invoke(t100619, NM(914), SITE(66452), t100620, uint32_t(5)); }); });
}
}
(void)({ const Value t100621 = p_51672; ({ const Value t100622[] = {S44_51673, Value(57.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51675, I2_51675, I2_51675}), TX(5744)})}; invoke(t100621, NM(2747), SITE(66453), t100622, uint32_t(3)); }); });
(void)({ const Value t100623 = p_51672; ({ const Value t100624[] = {S44_51673, get(S44_51673, NM(24), SITE(66454)), get(S44_51673, NM(130), SITE(66455)), Value(54.5), Value(5.6), TX(5582)}; invoke(t100623, NM(1116), SITE(66456), t100624, uint32_t(6)); }); });
(void)({ const Value t100625 = p_51672; ({ const Value t100626[] = {S44_51673, Value(39.0), Value(13.0), I2_51675, made(SHAPE(1298), {SANS3_51356, TX(5745)})}; invoke(t100625, NM(2748), SITE(66457), t100626, uint32_t(5)); }); });
(void)({ const Value t100627 = p_51672; ({ const Value t100628[] = {add(add(TX(5533), get(S44_51673, NM(2749), SITE(66458))), TX(2828)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51676, made(SHAPE(1301), {Value(34.0)})}; invoke(t100627, NM(440), SITE(66459), t100628, uint32_t(6)); }); });
(void)({ Value t100629 = f7159(D11_51674, TOP17_51364, bodyOf3_51354); f7170(p_51672, 105.0, (-36.0), 42.0, t100629, made(SHAPE(1320), {I2_51675, Value((-128.0)), Value(128.0)}), figured_51372, LEAN0_51362, U2_51353); });
(void)({ const Value t100630 = p_51672; ({ const Value t100631[] = {get(U2_51353, NM(126), SITE(66460)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51676, made(SHAPE(186), {Value(5.6)})}; invoke(t100630, NM(440), SITE(66461), t100631, uint32_t(6)); }); });
for (Walk t100632(listed({Value((-1.0)), Value(1.0)})); t100632.next();) { Value m3_51680 = t100632.now();
{ double i_51681 = 0.0;
for (; (i_51681 <= 4.0); (i_51681 = (i_51681 + 1.0))) {
{
Value a2_51682 = ({ const Value t100634[] = {Value((less(m3_51680, Value(0.0), 1) ? (40.0 + (i_51681 * 25.0)) : (320.0 - (i_51681 * 25.0))))}; call(clk2_51342, undefined, t100634, uint32_t(1)); }); double c2_51683 = std::cos(num(a2_51682)); double s2_51684 = std::sin(num(a2_51682));
(void)({ const Value t100635 = p_51672; ({ const Value t100636[] = {((less(m3_51680, Value(0.0), 1) ? (i_51681 == 0.0) : (i_51681 == 4.0)) ? TX(5744) : I2_51675), Value((truthy(Jmod(i_51681, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51683 * 39.0))), Value(((-36.0) + (s2_51684 * 39.0))), Value(((-105.0) + (c2_51683 * 32.0))), Value(((-36.0) + (s2_51684 * 32.0)))}; invoke(t100635, NM(49), SITE(66462), t100636, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100637 = p_51672; ({ const Value t100638[] = {TX(5490), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51676, made(SHAPE(1311), {Value(5.4), Value(22.0)})}; invoke(t100637, NM(440), SITE(66463), t100638, uint32_t(6)); }); });
(void)({ const Value t100639 = p_51672; ({ const Value t100640[] = {TX(5493), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51676, made(SHAPE(186), {Value(5.4)})}; invoke(t100639, NM(440), SITE(66464), t100640, uint32_t(6)); }); });
(void)({ const Value t100641 = p_51672; ({ const Value t100642[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5644), TX(5746), Value(1.2)}; invoke(t100641, NM(581), SITE(66465), t100642, uint32_t(5)); }); });
for (Walk t100643(listed({listed({Value((-70.0)), TX(4146)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5488)})})); t100643.next();) { const Value t100644 = listOf(t100643.now()); Value x_51685 = element(t100644, 0.0); Value n3_51686 = element(t100644, 1.0);
{
(void)({ const Value t100645 = p_51672; ({ const Value t100646[] = {x_51685, Value(67.0), Value(28.5), TX(5543)}; invoke(t100645, NM(349), SITE(66466), t100646, uint32_t(4)); }); });
(void)({ const Value t100647 = p_51672; ({ const Value t100648[] = {x_51685, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1321), {Value((truthy(n3_51686) ? 4.0 : 0.0)), TX(2), TX(5637), Value(1.7), listed({TX(5742), TX(5743)}), (truthy(n3_51686) ? I2_51675 : TX(308))})}; invoke(t100647, NM(461), SITE(66467), t100648, uint32_t(6)); }); });
if (truthy(n3_51686)) {
(void)({ const Value t100649 = p_51672; ({ const Value t100650[] = {n3_51686, x_51685, Value(80.0), Value(6.8), dim15_51676, made(SHAPE(186), {Value(5.4)})}; invoke(t100649, NM(440), SITE(66468), t100650, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100651 = p_51672; ({ const Value t100652[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5747), TX(5748), Value(0.8)}; invoke(t100651, NM(476), SITE(66469), t100652, uint32_t(8)); }); });
return undefined;
}
// max 2164
Value w7213(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 2546
Value w7246(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value p_51951 = c.fn->held_()[2]; const Value N8_51956 = c.fn->held_()[3]; const Value l_51957 = c.fn->held_()[4]; const Value q2_51959 = c.fn->held_()[5]; const Value m3_51958 = c.fn->held_()[6];  const Value t101349 = listOf(c[0]); Value f3_51966 = element(t101349, 0.0); Value s2_51967 = element(t101349, 1.0); 
Value w_51968 = ({ const Value t101350[] = {add(s2_51967, Value((76.0 * num(({ const Value t101351[] = {f3_51966, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101351, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101350, uint32_t(1)); });
(void)({ const Value t101352 = p_51951; ({ const Value t101353[] = {N8_51956, Value(2.4), add(l_51957, Value(((std::cos(num(w_51968)) * num(q2_51959)) * 0.7))), add(m3_51958, Value(((std::sin(num(w_51968)) * num(q2_51959)) * 0.7))), add(l_51957, Value((std::cos(num(w_51968)) * (num(q2_51959) - 3.0)))), add(m3_51958, Value((std::sin(num(w_51968)) * (num(q2_51959) - 3.0))))}; invoke(t101352, NM(49), SITE(66888), t101353, uint32_t(6)); }); });
return undefined;
}
// function 3402
Value w7322(const Call& c) { (void)c;   const Value p_52495 = c.fn->held_()[0];  const Value t102677 = listOf(c[0]); Value c2_52506 = element(t102677, 0.0); Value on14_52507 = element(t102677, 1.0); Value i_52508 = c[1]; 
return ({ const Value t102680 = on14_52507; !truthy(t102680) ? t102680 : ({ const Value t102678 = p_52495; ({ const Value t102679[] = {Value(((-54.0) + (num(i_52508) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52506}; invoke(t102678, NM(476), SITE(67646), t102679, uint32_t(6)); }); }); });
}
// dots 4590
Value w7381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52758 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52903 = box(c[0]); Value px3_52904 = c[1]; Value py2_52905 = c[2]; Value h4_52906 = c[3]; Value on14_52907 = c[4]; Value ghost2_52908 = c[5]; Value t103463 = c[6]; if (t103463.undef()) t103463 = Value(object()); Value o_52909 = t103463; 
if (truthy(({ const Value t103465 = get(self, NM(484), SITE(68134)); !truthy(t103465) ? t103465 : ({ const Value t103464[] = {on14_52907}; call(G.bright_150, undefined, t103464, uint32_t(1)); }); }))) {
(void)({ const Value t103466 = get(self, NM(484), SITE(68135)); ({ const Value t103467[] = {Value(function(w7382, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52903), 0), px3_52904, py2_52905, h4_52906, on14_52907, o_52909, self}, 2))}; invoke(t103466, NM(2), SITE(68136), t103467, uint32_t(1)); }); });
}
Value x_52910 = get(self, NM(7), SITE(68137)); double d_52911 = (num(h4_52906) / 7.0); Value n3_52912 = ({ const Value t103468 = get(o_52909, NM(1740), SITE(68138)); truthy(t103468) ? t103468 : Value(0.0); });
(void)(s2_52903->v = Value(toStr(s2_52903->v)));
if (truthy(n3_52912)) {
(void)(s2_52903->v = ({ const Value t103469 = s2_52903->v; ({ const Value t103470[] = {n3_52912, TX(67)}; invoke(t103469, NM(1198), SITE(68139), t103470, uint32_t(2)); }); }));
}
double W9_52913 = (((num(lengthOf(s2_52903->v, SITE(68140))) * 6.0) * d_52911) - d_52911); double sx_52914 = (truthy(get(o_52909, NM(1961), SITE(68142))) ? Jmin(1.0, (num(get(o_52909, NM(1961), SITE(68141))) / W9_52913)) : 1.0);
(void)({ const Value t103471 = x_52910; invoke(t103471, NM(35), SITE(68143), nullptr, uint32_t(0)); });
(void)({ const Value t103472 = x_52910; ({ const Value t103473[] = {px3_52904, py2_52905}; invoke(t103472, NM(187), SITE(68144), t103473, uint32_t(2)); }); });
(void)({ const Value t103474 = x_52910; ({ const Value t103475[] = {Value(sx_52914), Value(1.0)}; invoke(t103474, NM(188), SITE(68145), t103475, uint32_t(2)); }); });
for (Walk t103476(listed({Value(0.0), Value(1.0)})); t103476.next();) { Value lit8_52916 = t103476.now();
{
Value col_52917 = (truthy(lit8_52916) ? on14_52907 : ghost2_52908);
if (!truthy(col_52917)) {
continue;
}
(void)({ const Value t103477 = col_52917; set(x_52910, NM(27), t103477, SITE(68146)); t103477; });
{ double c2_52918 = 0.0;
for (; ({ double t103479 = c2_52918; less(Value(t103479), lengthOf(s2_52903->v, SITE(68147)), 0); }); (c2_52918 = (c2_52918 + 1.0))) {
{ double i_52919 = 0.0;
for (; (i_52919 < 7.0); (i_52919 = (i_52919 + 1.0))) {
{
Value m3_52920 = ({ const Value t103481[] = {({ Value t103485 = ({ const Value t103484 = ({ Value t103483 = G.DOT_144; element(t103483, ({ Value t103482 = s2_52903->v; element(t103482, c2_52918); })); }); truthy(t103484) ? t103484 : element(G.DOT_144, TX(67)); }); element(t103485, i_52919); }), Value(36.0)}; call(global(NM(414), SITE(68148)), undefined, t103481, uint32_t(2)); });
{ double j_52921 = 0.0;
for (; (j_52921 < 5.0); (j_52921 = (j_52921 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52920)) >> (u32((4.0 - j_52921)) & 31))) & i32(1.0))), lit8_52916)) {
(void)({ const Value t103487 = x_52910; ({ const Value t103488[] = {Value(((((-W9_52913) / 2.0) + (({ double t103489 = (c2_52918 * 6.0); (t103489 + j_52921); }) * d_52911)) + (d_52911 * 0.07))), Value((({ double t103490 = ((-num(h4_52906)) / 2.0); (t103490 + (i_52919 * d_52911)); }) + (d_52911 * 0.07))), Value((d_52911 * 0.86)), Value((d_52911 * 0.86))}; invoke(t103487, NM(46), SITE(68149), t103488, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52915 = ({ const Value t103491 = s2_52903->v; invoke(t103491, NM(328), SITE(68150), nullptr, uint32_t(0)); });
(void)({ Value t103493; t103493 = ({ const Value t103494 = _Pen_52758->v; const Value t103495 = get(t103494, NM(742), SITE(68151)); if (t103495.none()) goto L103492; ({ const Value t103496[] = {x_52910, q2_52915, Value((((W9_52913 / 2.0) - ((num(lengthOf(q2_52915, SITE(68152))) * 6.0) * d_52911)) + d_52911)), Value(((-num(h4_52906)) / 2.0)), Value((((num(lengthOf(q2_52915, SITE(68153))) * 6.0) * d_52911) - d_52911)), h4_52906}; call(t103495, t103494, t103496, uint32_t(6)); }); }); L103492: t103493; });
(void)({ const Value t103497 = x_52910; invoke(t103497, NM(40), SITE(68154), nullptr, uint32_t(0)); });
return undefined;
}
// rnd5 4741
double f7402(Box* s2_53024) { 
return (num((s2_53024->v = Value(Jmod((num(s2_53024->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// num2 5043
Value w7451(const Call& c) { (void)c;     Value p_53247 = c[0]; Value s2_53248 = c[1]; Value x_53249 = c[2]; Value y_53250 = c[3]; Value h4_53251 = c[4]; Value c2_53252 = c[5]; Value t104082 = c[6]; if (t104082.undef()) t104082 = Value(0.0); Value fit5_53253 = t104082; Value t104083 = c[7]; if (t104083.undef()) t104083 = Value(object()); Value o_53254 = t104083; 
return ({ const Value t104084 = p_53247; ({ const Value t104085[] = {Value(toStr(s2_53248)), x_53249, y_53250, h4_53251, c2_53252, ({ Obj* t104086 = object(3); t104086->put(NM(4), Value(600.0)); t104086->put(NM(1961), fit5_53253); copyInto(t104086, o_53254); Value{t104086}; })}; invoke(t104084, NM(39), SITE(68567), t104085, uint32_t(6)); }); });
}
// top 5622
Value w7490(const Call& c) { (void)c;     Value f3_53466 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53466) * 1.9))), 1.7))));
}
// cell 6586
Value w7587(const Call& c) { (void)c; Value self = c.self;    Value p_53925 = c[0]; Value f3_53926 = c[1]; Value c2_53927 = c[2]; 
(void)({ const Value t106401 = p_53925; ({ const Value t106402[] = {Value((num(({ const Value t106403 = self; ({ const Value t106404[] = {f3_53926}; invoke(t106403, NM(477), SITE(70039), t106404, uint32_t(1)); }); })) - 1.8)), ({ const Value t106405 = self; ({ const Value t106406[] = {f3_53926}; invoke(t106405, NM(790), SITE(70040), t106406, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106407 = self; ({ const Value t106408[] = {f3_53926}; invoke(t106407, NM(790), SITE(70041), t106408, uint32_t(1)); }); })))), c2_53927}; invoke(t106401, NM(120), SITE(70042), t106402, uint32_t(5)); }); });
return undefined;
}
// v 7499
Value w7675(const Call& c) { (void)c;     Value t_54408 = c[0]; Value s2_54409 = c[1]; 
return Value(({ Value t107679 = ({ const Value t107673 = get(t_54408, NM(2595), SITE(71248)); truthy(t107673) ? t107673 : Value(0.0); }); (num(t107679) / num(({ const Value t107678 = ({ const Value t107677 = ({ Value t107675; t107675 = ({ const Value t107676 = get(s2_54409, NM(775), SITE(71249)); if (t107676.none()) goto L107674; get(t107676, NM(130), SITE(71250)); }); L107674: t107675; }); truthy(t107677) ? t107677 : get(s2_54409, NM(775), SITE(71251)); }); truthy(t107678) ? t107678 : Value(60.0); }))); }));
}
// function 8006
Value w7737(const Call& c) { (void)c;     Value c2_54634 = c[0]; 
return element(c2_54634, 2.0);
}
// function 8148
Value w7763(const Call& c) { (void)c;   const Value n3_54734 = c.fn->held_()[0]; const Value glow4_54723 = c.fn->held_()[1];  Value a2_54735 = c[0]; Value i_54736 = c[1]; 
return Value(Jmax(num(a2_54735), ((num(element(n3_54734, i_54736)) * num(glow4_54723)) * 0.92)));
}
// shell 8612
Value w7808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109004; t109004 = ({ const Value t109006 = ({ const Value t109005 = get(global(NM(421), SITE(72517)), NM(2811), SITE(72518)); if (t109005.none()) goto L109003; get(t109005, NM(2812), SITE(72519)); }); if (t109006.none()) goto L109003; get(t109006, NM(2103), SITE(72520)); }); L109003: t109004; });
}
// function 8630
Value w7812(const Call& c) { (void)c;   const Value o_55030 = c.fn->held_()[0]; const Value f3_55029 = c.fn->held_()[1];  Value a2_55031 = restArgs(c, 0); 
(void)({ Arr* t109062 = array(1); spread(t109062, a2_55031); const Value t109062r = call(o_55030, undefined, t109062->a, uint32_t(t109062->n)); keep(t109062); t109062r; });
{ try {
(void)({ const Value t109064[] = {({ const Value t109067 = ({ const Value t109065 = a2_55031; ({ const Value t109066[] = {Value(function(w7813, "", 1, {}, 2))}; invoke(t109065, NM(16), SITE(72577), t109066, uint32_t(1)); }); }); ({ const Value t109068[] = {TX(67)}; invoke(t109067, NM(17), SITE(72578), t109068, uint32_t(1)); }); })}; call(f3_55029, undefined, t109064, uint32_t(1)); });
}
 catch (Thrown& t109063) { (void)t109063; 
} }
return undefined;
}
// function 8661
Value w7823(const Call& c) { (void)c;      
return undefined;
}
// clamp4 9027
Value w7872(const Call& c) { (void)c;     Value x_55201 = c[0]; Value t109618 = c[1]; if (t109618.undef()) t109618 = Value(0.0); Value a2_55202 = t109618; Value t109619 = c[2]; if (t109619.undef()) t109619 = Value(1.0); Value b_55203 = t109619; 
return (less(x_55201, a2_55202, 0) ? a2_55202 : (less(x_55201, b_55203, 1) ? b_55203 : x_55201));
}
// draw 10529
Value w7975(const Call& c) { (void)c;     Value x_55858 = c[0]; Value w_55859 = c[1]; Value h4_55860 = c[2]; 
Value g_55861 = ({ const Value t110813 = x_55858; ({ const Value t110814[] = {Value(0.0), Value(0.0), Value(0.0), h4_55860}; invoke(t110813, NM(301), SITE(73921), t110814, uint32_t(4)); }); });
(void)({ const Value t110815 = g_55861; ({ const Value t110816[] = {Value(0.0), TX(6890)}; invoke(t110815, NM(45), SITE(73922), t110816, uint32_t(2)); }); });
(void)({ const Value t110817 = g_55861; ({ const Value t110818[] = {Value(1.0), TX(6891)}; invoke(t110817, NM(45), SITE(73923), t110818, uint32_t(2)); }); });
(void)({ const Value t110819 = g_55861; set(x_55858, NM(27), t110819, SITE(73924)); t110819; });
(void)({ const Value t110820 = x_55858; ({ const Value t110821[] = {Value(0.0), Value(0.0), w_55859, h4_55860}; invoke(t110820, NM(46), SITE(73925), t110821, uint32_t(4)); }); });
(void)({ const double t110822 = 1.6; set(x_55858, NM(290), Value(t110822), SITE(73926)); t110822; });
(void)({ const Value t110823 = TX(6892); set(x_55858, NM(289), t110823, SITE(73927)); t110823; });
(void)({ const Value t110824 = x_55858; invoke(t110824, NM(119), SITE(73928), nullptr, uint32_t(0)); });
{ double i_55862 = (-14.0);
for (; (i_55862 <= 28.0); (i_55862 = (i_55862 + 1.0))) {
{
(void)({ const Value t110826 = x_55858; ({ const Value t110827[] = {Value(({ double t110828 = (num(w_55859) * 0.5); (t110828 + (((i_55862 - 7.0) * num(w_55859)) * 0.03)); })), Value((num(h4_55860) * 0.5))}; invoke(t110826, NM(326), SITE(73929), t110827, uint32_t(2)); }); });
(void)({ const Value t110829 = x_55858; ({ const Value t110830[] = {Value(({ double t110831 = (num(w_55859) * 0.5); (t110831 + (((i_55862 - 7.0) * num(w_55859)) * 0.13)); })), h4_55860}; invoke(t110829, NM(276), SITE(73930), t110830, uint32_t(2)); }); });
}
} }
{ double i_55863 = 0.0;
for (; (i_55863 < 9.0); (i_55863 = (i_55863 + 1.0))) {
{
double y_55864 = (num(h4_55860) * (0.5 + (0.5 * Jpow((i_55863 / 8.0), 1.8))));
(void)({ const Value t110833 = x_55858; ({ const Value t110834[] = {Value(0.0), Value(y_55864)}; invoke(t110833, NM(326), SITE(73931), t110834, uint32_t(2)); }); });
(void)({ const Value t110835 = x_55858; ({ const Value t110836[] = {w_55859, Value(y_55864)}; invoke(t110835, NM(276), SITE(73932), t110836, uint32_t(2)); }); });
}
} }
(void)({ const Value t110837 = x_55858; invoke(t110837, NM(291), SITE(73933), nullptr, uint32_t(0)); });
(void)({ const Value t110838 = TX(6893); set(x_55858, NM(289), t110838, SITE(73934)); t110838; });
(void)({ const double t110839 = 2.4; set(x_55858, NM(290), Value(t110839), SITE(73935)); t110839; });
(void)({ const Value t110840 = x_55858; invoke(t110840, NM(119), SITE(73936), nullptr, uint32_t(0)); });
(void)({ const Value t110841 = x_55858; ({ const Value t110842[] = {Value(0.0), Value((num(h4_55860) * 0.5))}; invoke(t110841, NM(326), SITE(73937), t110842, uint32_t(2)); }); });
(void)({ const Value t110843 = x_55858; ({ const Value t110844[] = {w_55859, Value((num(h4_55860) * 0.5))}; invoke(t110843, NM(276), SITE(73938), t110844, uint32_t(2)); }); });
(void)({ const Value t110845 = x_55858; invoke(t110845, NM(291), SITE(73939), nullptr, uint32_t(0)); });
return undefined;
}
// nose 12694
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56542 = c[0]; 
Value v_56543 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56542, v_56543, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112877[] = {P15_56542, ({ Arr* t112878 = array(1); spread(t112878, v_56543); const Value t112878r = call(G.pan_447, undefined, t112878->a, uint32_t(t112878->n)); keep(t112878); t112878r; }), Value(function(w8184, "", 0, {P15_56542}, 2))}; call(G.inside3_452, undefined, t112877, uint32_t(3)); });
(void)({ const Value t112879[] = {P15_56542, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112879, uint32_t(3)); });
(void)({ Value t112881 = ({ const Value t112880[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112880, uint32_t(4)); }); f97(P15_56542, t112881, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112882 = P15_56542; ({ const Value t112883[] = {({ const Value t112884[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112884, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112882, NM(128), SITE(74539), t112883, uint32_t(4)); }); });
(void)({ const Value t112885 = P15_56542; ({ const Value t112886[] = {TX(143), ({ const Value t112887[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112887, uint32_t(4)); })}; invoke(t112885, NM(133), SITE(74540), t112886, uint32_t(2)); }); });
(void)({ const Value t112888[] = {P15_56542, ({ const Value t112889[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112889, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112888, uint32_t(4)); });
(void)({ const Value t112890[] = {P15_56542, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112890, uint32_t(6)); });
(void)({ const Value t112891[] = {P15_56542, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7256, undefined, t112891, uint32_t(7)); });
(void)({ const Value t112892[] = {P15_56542, Value(57.0), TX(121)}; call(G.plate_7257, undefined, t112892, uint32_t(3)); });
(void)({ const Value t112893 = P15_56542; ({ const Value t112894[] = {({ const Value t112895[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112895, uint32_t(4)); }), TX(70)}; invoke(t112893, NM(129), SITE(74541), t112894, uint32_t(2)); }); });
(void)f107(P15_56542, 88.0, 57.0, 4.6);
(void)({ const Value t112896 = P15_56542; ({ const Value t112897[] = {({ const Value t112898[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112898, uint32_t(5)); }), TX(149)}; invoke(t112896, NM(129), SITE(74542), t112897, uint32_t(2)); }); });
return undefined;
}
// lid 12743
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56544 = c[0]; 
(void)({ const Value t112905 = P15_56544; ({ const Value t112906[] = {({ const Value t112907[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112907, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112905, NM(116), SITE(74545), t112906, uint32_t(3)); }); });
(void)({ const Value t112908 = P15_56544; ({ const Value t112909[] = {({ const Value t112910[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112910, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112908, NM(116), SITE(74546), t112909, uint32_t(3)); }); });
return undefined;
}
// nose 12756
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56547 = c[0]; 
(void)({ Value t112923 = ({ const Value t112922[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t112922, uint32_t(4)); }); f97(P15_56547, t112923, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112924 = P15_56547; ({ const Value t112925[] = {TX(143), ({ const Value t112926[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t112926, uint32_t(4)); })}; invoke(t112924, NM(133), SITE(74550), t112925, uint32_t(2)); }); });
Value d_56548 = ({ const Value t112927[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112927, uint32_t(7)); });
(void)({ const Value t112928[] = {P15_56547, d_56548, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t112928, uint32_t(4)); });
(void)({ const Value t112929[] = {P15_56547, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112929, uint32_t(9)); });
(void)({ const Value t112930 = P15_56547; ({ const Value t112931[] = {({ const Value t112932[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t112932, uint32_t(4)); }), TX(70)}; invoke(t112930, NM(129), SITE(74551), t112931, uint32_t(2)); }); });
(void)f107(P15_56547, 66.0, 42.0, 3.8);
return undefined;
}
// nose 13322
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56639 = c[0]; 
(void)({ Value t113601 = ({ const Value t113600[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113600, uint32_t(4)); }); f97(P15_56639, t113601, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113602 = P15_56639; ({ const Value t113603[] = {TX(143), ({ const Value t113604[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113604, uint32_t(5)); })}; invoke(t113602, NM(133), SITE(74744), t113603, uint32_t(2)); }); });
(void)({ const Value t113605 = P15_56639; ({ const Value t113606[] = {({ const Value t113607[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113607, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113605, NM(117), SITE(74745), t113606, uint32_t(4)); }); });
(void)({ const Value t113608[] = {P15_56639, ({ const Value t113609[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113609, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113608, uint32_t(4)); });
(void)({ const Value t113610[] = {P15_56639, Value(38.0)}; call(G.keip_516, undefined, t113610, uint32_t(2)); });
return undefined;
}
// first 14146
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56779 = c[0]; Value back6_56780 = c[1]; 
if (truthy(back6_56780)) {
{
(void)({ const Value t114299 = P15_56779; ({ const Value t114300[] = {({ const Value t114301[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114301, uint32_t(5)); }), TX(165)}; invoke(t114299, NM(116), SITE(74950), t114300, uint32_t(2)); }); });
(void)({ const Value t114302 = P15_56779; ({ const Value t114303[] = {({ const Value t114304[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114304, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114302, NM(127), SITE(74951), t114303, uint32_t(4)); }); });
}
}
(void)({ const Value t114305[] = {P15_56779, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114305, uint32_t(3)); });
(void)({ const Value t114306 = P15_56779; ({ const Value t114307[] = {({ const Value t114308[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114308, uint32_t(5)); }), TX(165)}; invoke(t114306, NM(129), SITE(74952), t114307, uint32_t(2)); }); });
return undefined;
}
// function 14458
Value w8318(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56847 = c.fn->held_()[0]; const Value O2_56848 = c.fn->held_()[1];   
{ double j_56849 = 0.0;
for (; (j_56849 < 9.0); (j_56849 = (j_56849 + 1.0))) {
{ double i_56850 = (-10.0);
for (; (i_56850 < 11.0); (i_56850 = (i_56850 + 1.0))) {
{
double x_56851 = ({ double t114609 = (i_56850 * 12.0); (t114609 + (double(i32(j_56849) & i32(1.0)) * 6.0)); }); double y_56852 = (294.0 + (j_56849 * 8.4)); double q2_56853 = Jmod((({ double t114610 = (i_56850 * 7.0); (t114610 + (j_56849 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114611 = P15_56847; ({ const Value t114612[] = {({ const Value t114613[] = {Value(x_56851), Value(y_56852), Value(6.6)}; call(G.ov3_446, undefined, t114613, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56853)}; invoke(t114611, NM(116), SITE(75050), t114612, uint32_t(2)); }); });
(void)({ const Value t114614 = P15_56847; ({ const Value t114615[] = {({ const Value t114616[] = {Value((x_56851 + 1.4)), Value((y_56852 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114616, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114614, NM(116), SITE(75051), t114615, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114617 = P15_56847; ({ const Value t114618[] = {O2_56848, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114617, NM(127), SITE(75052), t114618, uint32_t(4)); }); });
return undefined;
}
// face 15748
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57119 = c[0]; 
(void)({ const Value t116184 = P15_57119; ({ const Value t116185[] = {({ const Value t116186[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116186, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116184, NM(116), SITE(75619), t116185, uint32_t(3)); }); });
return undefined;
}
// knob2 17861
Value f8517(double x_57610, double y_57611, Value c2_57612, double r4_57613, Value P15_57603) { Globals& G = *now_; if (missing(r4_57613)) r4_57613 = 1.7; 
(void)({ const Value t120076 = P15_57603; ({ const Value t120077[] = {({ const Value t120078[] = {Value(x_57610), Value(y_57611), Value(r4_57613)}; call(G.ring_579, undefined, t120078, uint32_t(3)); }), c2_57612}; invoke(t120076, NM(116), SITE(76943), t120077, uint32_t(2)); }); });
(void)({ const Value t120079 = P15_57603; ({ const Value t120080[] = {({ const Value t120081[] = {Value(x_57610), Value(y_57611), Value((r4_57613 * 0.55))}; call(G.ring_579, undefined, t120081, uint32_t(3)); }), TX(70)}; invoke(t120079, NM(116), SITE(76944), t120080, uint32_t(2)); }); });
(void)({ const Value t120082 = P15_57603; ({ const Value t120083[] = {glue({TX(89), Value(x_57610), TX(1), Value(y_57611), TX(69), Value((x_57610 - (r4_57613 * 0.5))), TX(1), Value((y_57611 + (r4_57613 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t120082, NM(117), SITE(76945), t120083, uint32_t(4)); }); });
return undefined;
}
// function 20085
Value w8623(const Call& c) { (void)c;     Value q2_58021 = c[0]; 
return ({ const Value t121621 = q2_58021; invoke(t121621, NM(328), SITE(77600), nullptr, uint32_t(0)); });
}
// function 23375
Value w8634(const Call& c) { (void)c;     Value p_58057 = c[0]; Value q2_58058 = c[1]; Value from4_58059 = c[2]; Value to2_58060 = c[3]; Value H7_58061 = c[4]; 
double n3_58062 = (num(lengthOf(q2_58058, SITE(77644))) - 1.0); Value h4_58063 = ({ const Value t121720 = H7_58061; truthy(t121720) ? t121720 : ({ const Value t121718 = ({ const Value t121716 = q2_58058; ({ const Value t121717[] = {Value(1.0)}; invoke(t121716, NM(74), SITE(77645), t121717, uint32_t(1)); }); }); ({ const Value t121719[] = {Value(function(w8635, "", 2, {q2_58058}, 2))}; invoke(t121718, NM(16), SITE(77646), t121719, uint32_t(1)); }); }); }); Value T6_58064 = Value(object());
for (Walk t121721(listed({TX(2686), TX(6147)})); t121721.next();) { Value k_58067 = t121721.now();
{
Value s2_58068 = ({ const Value t121722 = h4_58063; ({ const Value t121723[] = {Value(function(w8636, "", 2, {q2_58058, k_58067}, 2))}; invoke(t121722, NM(16), SITE(77647), t121723, uint32_t(1)); }); }); Value A3_58069 = listed({Value(0.0)}); Value B14_58070 = listed({Value(1.0)}); Value C7_58071 = listed({Value(1.0)}); Value R6_58072 = listed({Value((2.0 * num(element(s2_58068, 0.0))))});
{ double i_58076 = 1.0;
for (; (i_58076 < n3_58062); (i_58076 = (i_58076 + 1.0))) {
{
(void)({ const Value t121725 = A3_58069; ({ const Value t121726[] = {element(h4_58063, i_58076)}; invoke(t121725, NM(2), SITE(77648), t121726, uint32_t(1)); }); });
(void)({ const Value t121727 = B14_58070; ({ const Value t121728[] = {Value((2.0 * num(({ Value t121729 = element(h4_58063, (i_58076 - 1.0)); add(t121729, element(h4_58063, i_58076)); }))))}; invoke(t121727, NM(2), SITE(77649), t121728, uint32_t(1)); }); });
(void)({ const Value t121730 = C7_58071; ({ const Value t121731[] = {element(h4_58063, (i_58076 - 1.0))}; invoke(t121730, NM(2), SITE(77650), t121731, uint32_t(1)); }); });
(void)({ const Value t121732 = R6_58072; ({ const Value t121733[] = {Value((3.0 * ({ double t121736 = ({ Value t121734 = element(h4_58063, i_58076); (num(t121734) * num(element(s2_58068, (i_58076 - 1.0)))); }); (t121736 + ({ Value t121735 = element(h4_58063, (i_58076 - 1.0)); (num(t121735) * num(element(s2_58068, i_58076))); })); })))}; invoke(t121732, NM(2), SITE(77651), t121733, uint32_t(1)); }); });
}
} }
(void)({ const Value t121737 = A3_58069; ({ const Value t121738[] = {Value(1.0)}; invoke(t121737, NM(2), SITE(77652), t121738, uint32_t(1)); }); });
(void)({ const Value t121739 = B14_58070; ({ const Value t121740[] = {Value(1.0)}; invoke(t121739, NM(2), SITE(77653), t121740, uint32_t(1)); }); });
(void)({ const Value t121741 = C7_58071; ({ const Value t121742[] = {Value(0.0)}; invoke(t121741, NM(2), SITE(77654), t121742, uint32_t(1)); }); });
(void)({ const Value t121743 = R6_58072; ({ const Value t121744[] = {Value((2.0 * num(element(s2_58068, (n3_58062 - 1.0)))))}; invoke(t121743, NM(2), SITE(77655), t121744, uint32_t(1)); }); });
if ((n3_58062 == 1.0)) {
{
(void)({ const Value t121745 = listed({element(s2_58068, 0.0), element(s2_58068, 0.0)}); put(T6_58064, k_58067, t121745); t121745; });
continue;
}
}
if ((n3_58062 > 1.0)) {
{ double i_58077 = 1.0;
for (; (i_58077 <= n3_58062); (i_58077 = (i_58077 + 1.0))) {
{
double w_58078 = ({ Value t121747 = element(A3_58069, i_58077); (num(t121747) / num(element(B14_58070, (i_58077 - 1.0)))); });
(void)({ const Value t121748 = B14_58070; const Value t121749 = Value(i_58077); const Value t121750 = element(t121748, t121749); const double t121751 = (num(t121750) - (w_58078 * num(element(C7_58071, (i_58077 - 1.0))))); put(t121748, t121749, Value(t121751)); t121751; });
(void)({ const Value t121752 = R6_58072; const Value t121753 = Value(i_58077); const Value t121754 = element(t121752, t121753); const double t121755 = (num(t121754) - (w_58078 * num(element(R6_58072, (i_58077 - 1.0))))); put(t121752, t121753, Value(t121755)); t121755; });
}
} }
}
Value t_58073 = ({ const Value t121756 = Value(array()); put(T6_58064, k_58067, t121756); t121756; });
(void)({ const double t121758 = ({ Value t121757 = element(R6_58072, n3_58062); (num(t121757) / num(element(B14_58070, n3_58062))); }); put(t_58073, Value(n3_58062), Value(t121758)); t121758; });
{ double i_58079 = (n3_58062 - 1.0);
for (; (i_58079 >= 0.0); (i_58079 = (i_58079 - 1.0))) {
(void)({ double t121764 = i_58079; ({ const double t121763 = ({ double t121762 = ({ Value t121761 = element(R6_58072, i_58079); (num(t121761) - ({ Value t121760 = element(C7_58071, i_58079); (num(t121760) * num(element(t_58073, (i_58079 + 1.0)))); })); }); (t121762 / num(element(B14_58070, i_58079))); }); put(t_58073, Value(t121764), Value(t121763)); t121763; }); });
} }
}
}
{ Value i_58080 = from4_58059;
for (; less(i_58080, to2_58060, 0); (i_58080 = Value((num(i_58080) + 1.0)))) {
{
Value a2_58081 = element(q2_58058, i_58080); Value b_58082 = element(q2_58058, add(i_58080, Value(1.0))); double d_58083 = (num(element(h4_58063, i_58080)) / 3.0);
(void)({ const Value t121766 = p_58057; ({ const Value t121767[] = {({ Value t121769 = get(a2_58081, NM(7), SITE(77656)); add(t121769, Value((num(({ Value t121768 = get(T6_58064, NM(7), SITE(77657)); element(t121768, i_58080); })) * d_58083))); }), ({ Value t121771 = get(a2_58081, NM(8), SITE(77658)); add(t121771, Value((num(({ Value t121770 = get(T6_58064, NM(8), SITE(77659)); element(t121770, i_58080); })) * d_58083))); }), Value(({ Value t121773 = get(b_58082, NM(7), SITE(77660)); (num(t121773) - (num(({ Value t121772 = get(T6_58064, NM(7), SITE(77661)); element(t121772, add(i_58080, Value(1.0))); })) * d_58083)); })), Value(({ Value t121775 = get(b_58082, NM(8), SITE(77662)); (num(t121775) - (num(({ Value t121774 = get(T6_58064, NM(8), SITE(77663)); element(t121774, add(i_58080, Value(1.0))); })) * d_58083)); })), get(b_58082, NM(7), SITE(77664)), get(b_58082, NM(8), SITE(77665))}; invoke(t121766, NM(338), SITE(77666), t121767, uint32_t(6)); }); });
}
} }
return undefined;
}
// draw 25732
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58430 = c[0]; 
Value c2_58431 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58432 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122817[] = {P15_58430, Value(3.6)}; call(G.stalks_751, undefined, t122817, uint32_t(2)); });
for (Walk t122818(listed({Value((-1.0)), Value(1.0)})); t122818.next();) { Value k_58433 = t122818.now();
{
(void)({ const Value t122819[] = {P15_58430, listed({listed({Value((num(k_58433) * 5.0)), Value(0.2)}), listed({Value((num(k_58433) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58431}; call(G.spoke2_749, undefined, t122819, uint32_t(5)); });
(void)({ const Value t122820 = P15_58430; ({ const Value t122821[] = {({ const Value t122822[] = {glue({Value((num(k_58433) * 8.4)), TX(8277), Value((num(k_58433) * 13.6)), TX(8278), Value((num(k_58433) * 13.4)), TX(8279), Value((num(k_58433) * 9.2)), TX(8280)})}; call(G.shut_739, undefined, t122822, uint32_t(1)); }), e_58432}; invoke(t122820, NM(116), SITE(78102), t122821, uint32_t(2)); }); });
}
}
(void)({ const Value t122823[] = {P15_58430, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58431}; call(G.spoke2_749, undefined, t122823, uint32_t(5)); });
(void)({ const Value t122824 = P15_58430; ({ const Value t122825[] = {({ const Value t122826[] = {TX(8281)}; call(G.shut_739, undefined, t122826, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122824, NM(116), SITE(78103), t122825, uint32_t(3)); }); });
(void)({ const Value t122827[] = {P15_58430, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122827, uint32_t(4)); });
(void)({ const Value t122828 = P15_58430; ({ const Value t122829[] = {TX(8282), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122828, NM(117), SITE(78104), t122829, uint32_t(4)); }); });
(void)({ const Value t122830 = P15_58430; ({ const Value t122831[] = {({ const Value t122832[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122832, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122830, NM(116), SITE(78105), t122831, uint32_t(2)); }); });
(void)({ const Value t122833 = P15_58430; ({ const Value t122834[] = {({ const Value t122835[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122835, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122833, NM(127), SITE(78106), t122834, uint32_t(4)); }); });
(void)({ const Value t122836 = P15_58430; ({ const Value t122837[] = {({ const Value t122838[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122838, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122836, NM(117), SITE(78107), t122837, uint32_t(4)); }); });
(void)({ const Value t122839 = P15_58430; ({ const Value t122840[] = {({ const Value t122841[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122841, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122839, NM(117), SITE(78108), t122840, uint32_t(4)); }); });
(void)({ const Value t122842 = P15_58430; ({ const Value t122843[] = {({ const Value t122844[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122844, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122842, NM(116), SITE(78109), t122843, uint32_t(2)); }); });
(void)({ const Value t122845 = P15_58430; ({ const Value t122846[] = {({ const Value t122847[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122847, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122845, NM(117), SITE(78110), t122846, uint32_t(4)); }); });
return undefined;
}
// bonnet 33635
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60325 = c[0]; 
(void)({ const Value t136128[] = {P15_60325, get(get(P15_60325, NM(171), SITE(83095)), NM(328), SITE(83096)), Value(function(w9081, "", 0, {P15_60325}, 2))}; call(G.dress2_747, undefined, t136128, uint32_t(3)); });
return undefined;
}
// kitOf3 37768
Value w9401(const Call& c) { Globals& G = *now_; (void)c;     Value w_61831 = c[0]; Value t_61832 = c[1]; 
Value id_61833 = get(get(w_61831, NM(104), SITE(85471)), NM(80), SITE(85472)); bool big4_61834 = less(get(({ const Value t142340 = w_61831; ({ const Value t142341[] = {get(t_61832, NM(103), SITE(85473))}; invoke(t142340, NM(497), SITE(85474), t142341, uint32_t(1)); }); }), NM(763), SITE(85475)), Value(0.5), 1); Value k_61835 = (equal(id_61833, TX(560)) ? get(G.KITS2_1016, NM(1429), SITE(85476)) : ((equal(id_61833, TX(48)) || equal(id_61833, TX(47))) ? get(G.KITS2_1016, NM(2681), SITE(85477)) : (equal(id_61833, TX(509)) ? get(G.KITS2_1016, NM(1430), SITE(85478)) : (equal(id_61833, TX(493)) ? get(G.KITS2_1016, NM(294), SITE(85479)) : ((!big4_61834 && less(({ const Value t142342[] = {get(w_61831, NM(492), SITE(85483)), Value(1240.0), Value(double(i32(num(get(t_61832, NM(103), SITE(85484)))) | i32(0.0)))}; call(G.hash_268, undefined, t142342, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1016, NM(294), SITE(85480)) : (equal(id_61833, TX(56)) ? get(G.KITS2_1016, NM(1806), SITE(85481)) : get(G.KITS2_1016, NM(2911), SITE(85482))))))));
return ({ Obj* t142343 = object(5); copyInto(t142343, k_61835); t142343->put(NM(189), (truthy(({ const Value t142344[] = {t_61832}; call(G.warm_348, undefined, t142344, uint32_t(1)); })) ? G.WARMLIGHT_1014 : G.COOLLIGHT_1015)); t142343->put(NM(54), Value(((({ Value t142345 = get(t_61832, NM(101), SITE(85485)); (num(t142345) - num(get(t_61832, NM(103), SITE(85486)))); }) > 300.0) ? 120.0 : 0.0))); t142343->put(NM(474), Value((less(({ const Value t142346[] = {get(w_61831, NM(492), SITE(85487)), Value(1241.0), Value(double(i32(num(get(t_61832, NM(103), SITE(85488)))) | i32(0.0)))}; call(G.hash_268, undefined, t142346, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t142343->put(NM(34), Value(big4_61834)); Value{t142343}; });
}
// clip 38314
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61928 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142480 = get(G.P_1053, NM(121), SITE(85611)); ({ const Value t142481[] = {self, l_61928}; invoke(t142480, NM(547), SITE(85612), t142481, uint32_t(2)); }); });
return undefined;
}
// function 38553
Value w9459(const Call& c) { (void)c;     Value i_62020 = c[0]; 
return get(i_62020, NM(103), SITE(85759));
}
// function 40095
Value w9570(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62549 = c[0]; 
return ({ const Value t143455[] = {({ const Value t143456 = get(self, NM(4), SITE(86368)); ({ const Value t143457[] = {X_62549}; invoke(t143456, NM(497), SITE(86369), t143457, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t143455, uint32_t(1)); });
}
// list 40117
Value w9572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62553 = c[0]; Value b_62554 = c[1]; 
Value out10_62555 = Value(array()); Value w_62556 = get(self, NM(4), SITE(86383));
if (((({ Value t143467 = get(self, NM(60), SITE(86384)); !equal(t143467, ({ 0.0; undefined; })); }) && less(a2_62553, get(self, NM(60), SITE(86385)), 3)) && less(b_62554, get(self, NM(129), SITE(86386)), 2))) {
{
for (Walk t143468(get(self, NM(117), SITE(86387))); t143468.next();) { Value q2_62560 = t143468.now();
if ((less(({ Value t143470 = get(q2_62560, NM(103), SITE(86388)); add(t143470, ({ const Value t143469[] = {q2_62560}; call(G.wide_1176, undefined, t143469, uint32_t(1)); })); }), a2_62553, 1) && less(Value(({ Value t143472 = get(q2_62560, NM(103), SITE(86389)); (num(t143472) - num(({ const Value t143471[] = {q2_62560}; call(G.wide_1176, undefined, t143471, uint32_t(1)); }))); })), b_62554, 0))) {
(void)({ const Value t143473 = out10_62555; ({ const Value t143474[] = {q2_62560}; invoke(t143473, NM(2), SITE(86390), t143474, uint32_t(1)); }); });
}
}
return out10_62555;
}
}
double a0_62557 = (num(a2_62553) - 3000.0); Value b0_62558 = add(b_62554, Value(3000.0)); Value l_62559 = Value(array());
{ double i_62561 = std::floor(((a0_62557 - 12000.0) / G.CELL4_1171));
for (; ({ double t143477 = i_62561; (t143477 <= ({ Value t143476 = add(b0_62558, Value(12000.0)); (num(t143476) / G.CELL4_1171); })); }); (i_62561 = (i_62561 + 1.0))) {
{
Value q2_62562 = ({ const Value t143478 = self; ({ const Value t143479[] = {Value(i_62561)}; invoke(t143478, NM(1731), SITE(86391), t143479, uint32_t(1)); }); });
if (truthy(({ const Value t143485 = ({ const Value t143482 = q2_62562; !truthy(t143482) ? t143482 : Value(less(({ Value t143481 = get(q2_62562, NM(103), SITE(86392)); add(t143481, ({ const Value t143480[] = {q2_62562}; call(G.wide_1176, undefined, t143480, uint32_t(1)); })); }), Value(a0_62557), 1)); }); !truthy(t143485) ? t143485 : Value(less(Value(({ Value t143484 = get(q2_62562, NM(103), SITE(86393)); (num(t143484) - num(({ const Value t143483[] = {q2_62562}; call(G.wide_1176, undefined, t143483, uint32_t(1)); }))); })), b0_62558, 0)); }))) {
(void)({ const Value t143486 = l_62559; ({ const Value t143487[] = {q2_62562}; invoke(t143486, NM(2), SITE(86394), t143487, uint32_t(1)); }); });
}
}
} }
for (Walk t143488(({ const Value t143489 = w_62556; ({ const Value t143490[] = {Value((a0_62557 - 700.0)), add(b0_62558, Value(700.0)), TX(616)}; invoke(t143489, NM(100), SITE(86395), t143490, uint32_t(3)); }); })); t143488.next();) { Value i_62563 = t143488.now();
if ((equal(get(i_62563, NM(478), SITE(86396)), TX(627)) && !truthy(get(get(w_62556, NM(104), SITE(86397)), NM(1064), SITE(86398))))) {
{
Value q2_62564 = ({ const Value t143491 = self; ({ const Value t143492[] = {i_62563}; invoke(t143491, NM(2924), SITE(86399), t143492, uint32_t(1)); }); });
if (truthy(q2_62564)) {
(void)({ const Value t143493 = l_62559; ({ const Value t143494[] = {q2_62564}; invoke(t143493, NM(2), SITE(86400), t143494, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t143495 = l_62559; ({ const Value t143496[] = {Value(function(w9573, "", 2, {}, 2))}; invoke(t143495, NM(78), SITE(86401), t143496, uint32_t(1)); }); });
(void)({ const Value t143501 = ({ const Value t143499 = ({ const Value t143497 = l_62559; ({ const Value t143498[] = {Value(function(w9574, "", 2, {l_62559}, 2))}; invoke(t143497, NM(70), SITE(86402), t143498, uint32_t(1)); }); }); ({ const Value t143500[] = {Value(function(w9576, "", 2, {}, 2))}; invoke(t143499, NM(78), SITE(86403), t143500, uint32_t(1)); }); }); set(self, NM(117), t143501, SITE(86404)); t143501; });
(void)({ const double t143502 = a0_62557; set(self, NM(60), Value(t143502), SITE(86405)); t143502; });
(void)({ const Value t143503 = b0_62558; set(self, NM(129), t143503, SITE(86406)); t143503; });
return ({ const Value t143504 = self; ({ const Value t143505[] = {a2_62553, b_62554}; invoke(t143504, NM(100), SITE(86407), t143505, uint32_t(2)); }); });
}
// function 41354
Value w9670(const Call& c) { (void)c;   const Value l_63158 = c.fn->held_()[0]; const double at19_63159 = num(c.fn->held_()[1]);  Value __63163 = c[0]; Value e_63164 = c[1]; 
return element(l_63158, ({ Value t145015 = add(Value(at19_63159), e_63164); Jmod(num(t145015), num(lengthOf(l_63158, SITE(87377)))); }));
}
// familyOf 42104
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value i_63537 = c[0]; 
bool alp2_63538 = (equal(get(i_63537, NM(650), SITE(88020)), TX(11663)) || equal(get(i_63537, NM(650), SITE(88021)), TX(622))); bool slate_63539 = (equal(get(i_63537, NM(650), SITE(88022)), TX(11664)) || equal(get(i_63537, NM(650), SITE(88023)), TX(11665)));
return made(SHAPE(1539), {Value(alp2_63538), (truthy(({ const Value t145960 = G.LOWLAND_1278; ({ const Value t145961[] = {get(i_63537, NM(650), SITE(88024))}; invoke(t145960, NM(84), SITE(88025), t145961, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63539 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63538 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145962 = G.LOWLAND_1278; ({ const Value t145963[] = {get(i_63537, NM(650), SITE(88026))}; invoke(t145962, NM(84), SITE(88027), t145963, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63538 ? 7.7 : 10.3))});
}
// function 42513
Value w9827(const Call& c) { (void)c;     Value __63855 = c[0]; Value e_63856 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63856) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63856) * 0.5))), Value(3.95)})});
}
// function 42534
Value w9832(const Call& c) { (void)c;   const Value c2_63872 = c.fn->held_()[0]; const Value K2_63863 = c.fn->held_()[1];  Value X_63882 = c[0]; Value e_63883 = c[1]; 
return ({ const Value t146975 = c2_63872; const Value t146976 = element(t146975, (truthy(e_63883) ? TX(257) : TX(258))); ({ Arr* t146977 = array(1); spread(t146977, f9831(X_63882, 57.0, 3.0, K2_63863)); const Value t146977r = call(t146976, t146975, t146977->a, uint32_t(t146977->n)); keep(t146977); t146977r; }); });
}
// function 43118
Value w9871(const Call& c) { (void)c;   const Value K2_64090 = c.fn->held_()[0]; const Value i_64091 = c.fn->held_()[1]; const Value P15_64093 = c.fn->held_()[2];  Value q2_64123 = c[0]; 
return Value(({ Value t147552 = element(q2_64123, 1.0); less(t147552, Value((f9868(element(q2_64123, 0.0), K2_64090, i_64091, P15_64093) + 24.0)), 1); }));
}
// afloat 44657
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64763 = c[0]; Value i_64764 = c[1]; Value T6_64765 = c[2]; Value v_64766 = c[3]; Value way4_64767 = c[4]; Value t149555 = c[5]; if (t149555.undef()) t149555 = get(i_64764, NM(493), SITE(90540)); Value z_64768 = t149555; 
Value R6_64769 = ({ const Value t149556[] = {K2_64763}; call(G.river2_1370, undefined, t149556, uint32_t(1)); });
if (!truthy(R6_64769)) {
return null;
}
double dir_64770 = (less(({ const Value t149557 = T6_64765; ({ const Value t149558[] = {Value(2.0)}; invoke(t149557, NM(61), SITE(90541), t149558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64771 = ({ Value t149562 = get(i_64764, NM(103), SITE(90542)); add(t149562, (truthy(v_64766) ? ({ const Value t149559[] = {K2_64763, way4_64767, v_64766, ({ const Value t149560 = T6_64765; ({ const Value t149561[] = {Value(3.0)}; invoke(t149560, NM(61), SITE(90543), t149561, uint32_t(1)); }); }), Value(dir_64770)}; call(G.run3_1163, undefined, t149559, uint32_t(5)); }) : Value(0.0))); }); double m3_64772 = ({ Value t149563 = get(K2_64763, NM(116), SITE(90544)); (num(t149563) / num(add(z_64768, get(K2_64763, NM(587), SITE(90545))))); }); Value X_64773 = ({ const Value t149564 = K2_64763; ({ const Value t149565[] = {x_64771, z_64768}; invoke(t149564, NM(592), SITE(90546), t149565, uint32_t(2)); }); });
Value deep4_64774 = ({ const Value t149566[] = {Value(({ Value t149569 = get(R6_64769, NM(702), SITE(90547)); (num(t149569) - num(({ const Value t149567 = get(K2_64763, NM(104), SITE(90548)); ({ const Value t149568[] = {x_64771, z_64768}; invoke(t149567, NM(81), SITE(90549), t149568, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t149566, uint32_t(3)); });
if (less(deep4_64774, Value(0.03), 0)) {
return null;
}
(void)({ const Value t149570 = get(K2_64763, NM(186), SITE(90550)); const Value t149572 = get(t149570, NM(30), SITE(90551)); const double t149573 = (num(t149572) * num(deep4_64774)); set(t149570, NM(30), Value(t149573), SITE(90552)); t149573; });
return made(SHAPE(1558), {Value(dir_64770), X_64773, ({ const Value t149574 = K2_64763; ({ const Value t149575[] = {get(R6_64769, NM(702), SITE(90553)), z_64768}; invoke(t149574, NM(593), SITE(90554), t149575, uint32_t(2)); }); }), Value(m3_64772), ({ Obj* t149576 = object(4); copyInto(t149576, T6_64765); t149576->put(NM(477), X_64773); t149576->put(NM(8), ({ const Value t149577 = K2_64763; ({ const Value t149578[] = {get(R6_64769, NM(702), SITE(90555)), z_64768}; invoke(t149577, NM(593), SITE(90556), t149578, uint32_t(2)); }); })); t149576->put(NM(302), Value(m3_64772)); Value{t149576}; })});
}
// heap 44745
Value w9972(const Call& c) { (void)c;     Value K2_64828 = c[0]; Value i_64829 = c[1]; Value T6_64830 = c[2]; 
Value P15_64831 = f477(K2_64828, T6_64830, made(SHAPE(1560), {Value(1.0), Value(0.0)})); double h4_64832 = (62.0 + (26.0 * num(({ const Value t149705 = T6_64830; ({ const Value t149706[] = {Value(1.0)}; invoke(t149705, NM(61), SITE(90620), t149706, uint32_t(1)); }); })))); double W9_64833 = (270.0 + (90.0 * num(({ const Value t149707 = T6_64830; ({ const Value t149708[] = {Value(2.0)}; invoke(t149707, NM(61), SITE(90621), t149708, uint32_t(1)); }); })))); Value l_64834 = listed({listed({Value((-W9_64833)), Value((-14.0))}), listed({Value(((-W9_64833) * 0.72)), Value((h4_64832 * 0.28))}), listed({Value(((-W9_64833) * 0.55)), Value((h4_64832 * 0.3))}), listed({Value(((-W9_64833) * 0.3)), Value((h4_64832 * 0.82))}), listed({Value(((-W9_64833) * 0.2)), Value((h4_64832 * 0.97))}), listed({Value((-20.0)), Value(h4_64832)}), listed({Value((W9_64833 * 0.16)), Value(h4_64832)}), listed({Value((W9_64833 * 0.34)), Value((h4_64832 * 0.7))}), listed({Value((W9_64833 * 0.5)), Value((h4_64832 * 0.66))}), listed({Value((W9_64833 * 0.76)), Value((h4_64832 * 0.2))}), listed({Value(W9_64833), Value((-14.0))})});
(void)({ const Value t149709 = P15_64831; ({ const Value t149710[] = {l_64834, ({ const Value t149711 = K2_64828; ({ const Value t149712[] = {({ const Value t149713 = K2_64828; ({ const Value t149714[] = {({ const Value t149715 = K2_64828; ({ const Value t149716[] = {get(i_64829, NM(493), SITE(90622)), ({ const Value t149717 = K2_64828; ({ const Value t149718[] = {({ const Value t149719 = get(K2_64828, NM(207), SITE(90623)); ({ const Value t149720[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149719, NM(193), SITE(90624), t149720, uint32_t(1)); }); })}; invoke(t149717, NM(584), SITE(90625), t149718, uint32_t(1)); }); })}; invoke(t149715, NM(372), SITE(90626), t149716, uint32_t(2)); }); }), get(get(K2_64828, NM(207), SITE(90627)), NM(104), SITE(90628)), Value((0.5 * (1.0 - num(get(get(K2_64828, NM(207), SITE(90629)), NM(576), SITE(90630))))))}; invoke(t149713, NM(556), SITE(90631), t149714, uint32_t(3)); }); })}; invoke(t149711, NM(555), SITE(90632), t149712, uint32_t(1)); }); })}; invoke(t149709, NM(562), SITE(90633), t149710, uint32_t(2)); }); });
(void)({ const Value t149721 = P15_64831; ({ const Value t149722[] = {listed({listed({Value((W9_64833 * 0.16)), Value(h4_64832)}), listed({Value((W9_64833 * 0.34)), Value((h4_64832 * 0.7))}), listed({Value((W9_64833 * 0.5)), Value((h4_64832 * 0.66))}), listed({Value((W9_64833 * 0.76)), Value((h4_64832 * 0.2))}), listed({Value(W9_64833), Value((-14.0))}), listed({Value((W9_64833 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149721, NM(215), SITE(90634), t149722, uint32_t(2)); }); });
(void)({ const Value t149723 = P15_64831; ({ const Value t149724[] = {listed({listed({listed({Value(((-W9_64833) * 0.72)), Value((h4_64832 * 0.2))}), listed({Value(((-W9_64833) * 0.1)), Value((h4_64832 * 0.5))}), listed({Value((W9_64833 * 0.3)), Value((h4_64832 * 0.5))})}), listed({listed({Value((W9_64833 * 0.5)), Value((h4_64832 * 0.4))}), listed({Value(((-W9_64833) * 0.05)), Value((h4_64832 * 0.72))}), listed({Value(((-W9_64833) * 0.2)), Value((h4_64832 * 0.95))})})}), ({ const Value t149725 = K2_64828; ({ const Value t149726[] = {({ const Value t149727 = K2_64828; ({ const Value t149728[] = {get(i_64829, NM(493), SITE(90635)), ({ const Value t149729 = get(K2_64828, NM(207), SITE(90636)); ({ const Value t149730[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149729, NM(193), SITE(90637), t149730, uint32_t(1)); }); })}; invoke(t149727, NM(372), SITE(90638), t149728, uint32_t(2)); }); }), Value(0.8)}; invoke(t149725, NM(555), SITE(90639), t149726, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64830, NM(302), SITE(90640))))))}; invoke(t149723, NM(210), SITE(90641), t149724, uint32_t(3)); }); });
double k_64835 = double(i32((num(({ const Value t149731 = T6_64830; ({ const Value t149732[] = {Value(3.0)}; invoke(t149731, NM(61), SITE(90642), t149732, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64836 = (-6.0);
if ((k_64835 == 0.0)) {
{
(void)({ const Value t149733 = P15_64831; ({ const Value t149734[] = {listed({listed({Value((a2_64836 - 28.0)), Value(h4_64832)}), listed({Value(a2_64836), Value((h4_64832 + 50.0))})}), listed({listed({Value((a2_64836 + 28.0)), Value(h4_64832)}), listed({Value(a2_64836), Value((h4_64832 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149733, NM(571), SITE(90643), t149734, uint32_t(5)); }); });
(void)({ const Value t149735 = P15_64831; ({ const Value t149736[] = {listed({listed({listed({Value((a2_64836 - 28.0)), Value(h4_64832)}), listed({Value(a2_64836), Value((h4_64832 + 50.0))}), listed({Value((a2_64836 + 28.0)), Value(h4_64832)}), listed({Value((a2_64836 - 28.0)), Value(h4_64832)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64830, NM(302), SITE(90644))))))}; invoke(t149735, NM(210), SITE(90645), t149736, uint32_t(3)); }); });
}
} else {
if ((k_64835 == 1.0)) {
{
(void)({ const Value t149737 = P15_64831; ({ const Value t149738[] = {listed({listed({Value((a2_64836 - 8.0)), Value((h4_64832 - 2.0))}), listed({Value((a2_64836 - 8.6)), Value((h4_64832 + 15.0))}), listed({Value((a2_64836 + 8.0)), Value((h4_64832 + 14.0))}), listed({Value((a2_64836 + 8.4)), Value((h4_64832 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149737, NM(562), SITE(90646), t149738, uint32_t(2)); }); });
}
} else {
{
Value q2_64837 = Value(array());
{ double e_64838 = 0.0;
for (; (e_64838 <= 26.0); (e_64838 = (e_64838 + 1.0))) {
{
double u_64839 = (e_64838 / 26.0);
(void)({ const Value t149740 = q2_64837; ({ const Value t149741[] = {listed({Value(((a2_64836 - 21.0) + (42.0 * u_64839))), Value(((h4_64832 + 3.0) + ((15.0 * std::fabs(std::sin((u_64839 * 7.2)))) * (0.4 + (0.6 * u_64839)))))})}; invoke(t149740, NM(2), SITE(90647), t149741, uint32_t(1)); }); });
}
} }
(void)({ const Value t149742 = P15_64831; ({ const Value t149743[] = {listed({q2_64837, ({ const Value t149744 = q2_64837; ({ const Value t149745[] = {Value(function(w9973, "", 1, {}, 2))}; invoke(t149744, NM(16), SITE(90648), t149745, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64830, NM(302), SITE(90649))))))}; invoke(t149742, NM(210), SITE(90650), t149743, uint32_t(3)); }); });
(void)({ const Value t149746 = P15_64831; ({ const Value t149747[] = {listed({listed({listed({Value((a2_64836 - 14.0)), Value(h4_64832)}), listed({Value((a2_64836 - 14.0)), Value((h4_64832 + 11.0))})}), listed({listed({Value((a2_64836 + 2.0)), Value(h4_64832)}), listed({Value((a2_64836 + 2.0)), Value((h4_64832 + 10.0))})}), listed({listed({Value((a2_64836 + 17.0)), Value(h4_64832)}), listed({Value((a2_64836 + 17.0)), Value((h4_64832 + 15.0))})})}), get(P15_64831, NM(190), SITE(90651)), Value(0.7)}; invoke(t149746, NM(210), SITE(90652), t149747, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64828, NM(207), SITE(90653)), NM(630), SITE(90654)), Value((-4.0)), 1) && less(get(T6_64830, NM(302), SITE(90655)), Value(0.3), 1))) {
{ double e_64842 = 0.0;
for (; (e_64842 < 5.0); (e_64842 = (e_64842 + 1.0))) {
{
(void)({ Value t149753 = get(K2_64828, NM(186), SITE(90657)); ({ const Value t149752 = ({ const Value t149749 = T6_64830; ({ const Value t149750[] = {({ Value t149751 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149751, Jmod(e_64842, 3.0)); })}; invoke(t149749, NM(559), SITE(90656), t149750, uint32_t(1)); }); }); set(t149753, NM(27), t149752, SITE(90658)); t149752; }); });
(void)({ const Value t149754 = get(K2_64828, NM(186), SITE(90659)); ({ const Value t149755[] = {({ const Value t149756 = P15_64831; ({ const Value t149757[] = {Value(({ double t149759 = ((-40.0) + (e_64842 * 13.0)); (t149759 + (5.0 * std::sin(({ double t149758 = (num(get(K2_64828, NM(502), SITE(90660))) * 0.05); (t149758 + (e_64842 * 2.0)); })))); }))}; invoke(t149756, NM(477), SITE(90661), t149757, uint32_t(1)); }); }), ({ const Value t149760 = P15_64831; ({ const Value t149761[] = {Value((h4_64832 + 1.8))}; invoke(t149760, NM(560), SITE(90662), t149761, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64830, NM(302), SITE(90663)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64830, NM(302), SITE(90664))))))}; invoke(t149754, NM(46), SITE(90665), t149755, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149762 = P15_64831; ({ const Value t149763[] = {Value(a2_64836), Value((h4_64832 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149762, NM(572), SITE(90666), t149763, uint32_t(5)); }); });
return undefined;
}
// heartsOf 46594
Value w10112(const Call& c) { Globals& G = *now_; (void)c;     Value world_65878 = c[0]; Value t_65879 = c[1]; 
if (({ Value t152589 = get(t_65879, NM(2937), SITE(92338)); equal(t152589, ({ 0.0; undefined; })); })) {
(void)({ const Value t152591 = ({ const Value t152590[] = {world_65878, t_65879}; call(G.church2_1421, undefined, t152590, uint32_t(2)); }); set(t_65879, NM(2937), t152591, SITE(92339)); t152591; });
}
return (truthy(get(t_65879, NM(2937), SITE(92341))) ? listed({get(t_65879, NM(2937), SITE(92340))}) : Value(array()));
}
// chemistAt 46622
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value world_65883 = c[0]; Value t_65884 = c[1]; 
if (({ Value t152596 = get(t_65884, NM(2938), SITE(92347)); equal(t152596, ({ 0.0; undefined; })); })) {
{
double G23_65885 = 60.0; double mid6_65886 = Jround(((num(({ Value t152597 = get(t_65884, NM(103), SITE(92348)); add(t152597, get(t_65884, NM(101), SITE(92349))); })) / 2.0) / G23_65885));
(void)({ const Value t152604 = (!truthy(({ const Value t152603[] = {world_65883, get(t_65884, NM(103), SITE(92352))}; call(G.firstOld_1423, undefined, t152603, uint32_t(2)); })) ? null : ({ const Value t152602 = ({ const Value t152600 = ({ const Value t152598 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t152599[] = {Value(function(w10115, "", 1, {Value(mid6_65886)}, 2))}; invoke(t152598, NM(16), SITE(92350), t152599, uint32_t(1)); }); }); ({ const Value t152601[] = {Value(function(w10116, "", 1, {world_65883, Value(G23_65885)}, 2))}; invoke(t152600, NM(208), SITE(92351), t152601, uint32_t(1)); }); }); !t152602.none() ? t152602 : null; })); set(t_65884, NM(2938), t152604, SITE(92353)); t152604; });
}
}
return get(t_65884, NM(2938), SITE(92354));
}
// function 47858
Value w10214(const Call& c) { (void)c;     Value e_66363 = c[0]; 
return listed({listed({Value(((-num(e_66363)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66363) * 0.8))), Value(0.05)})});
}
// sort 49772
Value w10302(const Call& c) { Globals& G = *now_; (void)c;     Value k_66683 = c[0]; Value rear2_66684 = c[1]; 
return (truthy(({ const Value t154404 = rear2_66684; !truthy(t154404) ? t154404 : ({ Value t154403 = G.RIDER_1570; element(t154403, add(k_66683, rear2_66684)); }); })) ? add(k_66683, rear2_66684) : k_66683);
}
// buggy 49778
Value w10310(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_66692 = f185(made(SHAPE(1609), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_66692, Value((-36.0)), Value(0.0), G.WHITE7_1560}), listed({J4_66692, Value(36.0), Value(0.0), G.WHITE7_1560})});
}
// fresh 51263
Value w10397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t155073 = null; set(self, NM(680), t155073, SITE(94015)); t155073; });
(void)({ const bool t155074 = false; set(self, NM(2983), Value(t155074), SITE(94016)); t155074; });
(void)({ const Value t155075 = null; set(self, NM(2982), t155075, SITE(94017)); t155075; });
(void)({ const Value t155076 = null; set(self, NM(2216), t155076, SITE(94018)); t155076; });
(void)({ const bool t155077 = false; set(self, NM(2984), Value(t155077), SITE(94019)); t155077; });
(void)({ const bool t155078 = false; set(self, NM(2594), Value(t155078), SITE(94020)); t155078; });
(void)({ const Value t155079 = null; set(self, NM(2985), t155079, SITE(94021)); t155079; });
(void)({ const double t155080 = 0.0; set(self, NM(791), Value(t155080), SITE(94022)); t155080; });
return undefined;
}
// function 51822
Value w10463(const Call& c) { (void)c;   const double u_67276 = num(c.fn->held_()[0]);  Value o2_67284 = c[0]; 
(void)({ const double t155972 = Jmax(num(get(o2_67284, NM(440), SITE(94974))), u_67276); set(o2_67284, NM(440), Value(t155972), SITE(94975)); t155972; });
return undefined;
}
// room 52285
Value w10499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67457 = c[0]; 
Value T6_67458 = get(self, NM(790), SITE(95468)); Value q2_67459 = get(T6_67458, NM(732), SITE(95469)); double w_67460 = (num(({ const Value t156424[] = {T6_67458}; call(G.halfOf_1700, undefined, t156424, uint32_t(1)); })) - 0.02); double x_67461 = (-(({ double t156425 = G.LANE3_1692; (t156425 * (num(get(q2_67459, NM(126), SITE(95470))) - 1.0)); }) + 1.9));
double l0_67462 = (((-(num(({ const Value t156426 = T6_67458; ({ const Value t156427[] = {q2_67459}; invoke(t156426, NM(3003), SITE(95471), t156427, uint32_t(1)); }); })) - 30.0)) + w_67460) + 0.12); double h0_67463 = Jmin(0.72, ({ double t156430 = ((30.0 - num(({ const Value t156428 = T6_67458; ({ const Value t156429[] = {q2_67459}; invoke(t156428, NM(3002), SITE(95472), t156429, uint32_t(1)); }); }))) - w_67460); (t156430 + (truthy(get(T6_67458, NM(3018), SITE(95473))) ? 0.0 : 0.5)); }));
if ((less(get(T6_67458, NM(143), SITE(95474)), Value((-0.4)), 0) && !truthy(get(T6_67458, NM(3018), SITE(95475))))) {
(void)(h0_67463 = ({ double t156433 = h0_67463; Jmax(t156433, ((-2.4) * num(({ const Value t156431 = T6_67458; ({ const Value t156432[] = {get(T6_67458, NM(103), SITE(95476)), get(T6_67458, NM(296), SITE(95477))}; invoke(t156431, NM(640), SITE(95478), t156432, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t156434 = get(get(T6_67458, NM(1516), SITE(95479)), NM(3019), SITE(95480)); !truthy(t156434) ? t156434 : Value(!equal(get(get(T6_67458, NM(1516), SITE(95481)), NM(152), SITE(95482)), null)); }))) {
(void)(l0_67462 = ({ double t156437 = l0_67462; Jmin(t156437, ((-num(({ double t156436 = ({ double t156435 = G.LANE3_1692; (t156435 * num(get(get(T6_67458, NM(1516), SITE(95483)), NM(776), SITE(95484)))); }); add(Value(t156436), get(q2_67459, NM(1426), SITE(95485))); }))) - 0.1)); }));
}
if (less(get(q2_67459, NM(763), SITE(95486)), Value(0.02), 1)) {
{
if (({ Value t156438 = get(T6_67458, NM(143), SITE(95487)); less(t156438, Value((num(get(q2_67459, NM(126), SITE(95488))) - 0.5)), 0); })) {
(void)(l0_67462 = Jmax(l0_67462, ((x_67461 + w_67460) + 0.1)));
} else {
(void)(h0_67463 = Jmin(h0_67463, ((x_67461 - w_67460) - 0.1)));
}
}
}
Box* lo_67464 = box(Value(l0_67462)); Box* hi_67465 = box(Value(h0_67463));
Value me_67466 = ({ const Value t156439[] = {T6_67458}; call(G.mine2_1689, undefined, t156439, uint32_t(1)); });
for (Walk t156440(get(T6_67458, NM(117), SITE(95489))); t156440.next();) { Value o_67467 = t156440.now();
{
if (truthy(({ const Value t156446 = get(o_67467, NM(780), SITE(95490)); truthy(t156446) ? t156446 : Value(({ double t156445 = std::fabs(({ Value t156441 = get(o_67467, NM(103), SITE(95491)); (num(t156441) - num(get(T6_67458, NM(103), SITE(95492)))); })); (t156445 > ({ double t156444 = (12.0 + (num(get(o_67467, NM(85), SITE(95493))) / 2.0)); (t156444 + (std::fabs(({ Value t156443 = get(T6_67458, NM(296), SITE(95494)); (num(t156443) - ({ Value t156442 = get(o_67467, NM(296), SITE(95495)); (num(t156442) * num(get(o_67467, NM(370), SITE(95496)))); })); })) * num(t_67457))); })); })); }))) {
continue;
}
double u_67468 = ({ Value t156448 = get(T6_67458, NM(296), SITE(95497)); (num(t156448) - ({ Value t156447 = get(o_67467, NM(296), SITE(95498)); (num(t156447) * num(get(o_67467, NM(370), SITE(95499)))); })); });
(void)({ const Value t156449 = f896(T6_67458, o_67467, G.B2_1696); ({ const Value t156450[] = {Value(function(w10500, "", 2, {me_67466, Value(u_67468), t_67457, o_67467, Value(reinterpret_cast<uint64_t>(lo_67464), 0), Value(w_67460), Value(reinterpret_cast<uint64_t>(hi_67465), 0), self}, 2))}; invoke(t156449, NM(21), SITE(95500), t156450, uint32_t(1)); }); });
}
}
if (({ Value t156451 = lo_67464->v; less(t156451, hi_67465->v, 1); })) {
(void)(lo_67464->v = (hi_67465->v = ({ const Value t156452[] = {Value((num(({ Value t156453 = lo_67464->v; add(t156453, hi_67465->v); })) / 2.0)), Value(l0_67462), Value(h0_67463)}; call(G.clamp4_264, undefined, t156452, uint32_t(3)); })));
}
return listed({lo_67464->v, hi_67465->v});
}
// ground 52688
Value w10546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67723 = c[0]; Value v_67724 = c[1]; 
Value T6_67725 = get(self, NM(790), SITE(95990)); double l_67726 = (num(get(T6_67725, NM(85), SITE(95991))) / 2.0); double far8_67727 = ((l_67726 + 6.0) + (std::fabs(num(v_67724)) * 6.5)); double a2_67728 = (less(v_67724, Value(0.0), 0) ? (num(s2_67723) - far8_67727) : (num(s2_67723) - l_67726)); Value b_67729 = (less(v_67724, Value(0.0), 0) ? add(s2_67723, Value(l_67726)) : add(s2_67723, Value(far8_67727)));
double y_67730 = 99.0;
{ double i_67731 = std::floor((a2_67728 / 9.0)); double e_67732 = std::floor((num(b_67729) / 9.0));
for (; (i_67731 <= e_67732); (i_67731 = (i_67731 + 1.0))) {
(void)(y_67730 = ({ double t157007 = y_67730; Jmin(t157007, num(({ const Value t157005 = self; ({ const Value t157006[] = {Value(i_67731)}; invoke(t157005, NM(1409), SITE(95992), t157006, uint32_t(1)); }); }))); }));
} }
return Value(({ double t157010 = ({ double t157009 = y_67730; (t157009 - num(({ const Value t157008[] = {T6_67725}; call(G.halfOf_1700, undefined, t157008, uint32_t(1)); }))); }); (t157010 / G.LANE_288); }));
}
// waits_ 52840
Value w10558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67819 = c[0]; Value v_67820 = c[1]; Value t157181 = c[2]; if (t157181.undef()) t157181 = Value(1.7); Value secs2_67821 = t157181; 
Value T6_67822 = get(self, NM(790), SITE(96162));
for (Walk t157182(get(T6_67822, NM(117), SITE(96163))); t157182.next();) { Value o_67823 = t157182.now();
if ((less(get(o_67823, NM(370), SITE(96164)), Value(0.0), 0) && !truthy(get(o_67823, NM(780), SITE(96165))))) {
{
double d_67824 = (num(get(o_67823, NM(103), SITE(96166))) - num(s2_67819)); double h4_67825 = (num(({ Value t157183 = get(o_67823, NM(85), SITE(96167)); add(t157183, get(T6_67822, NM(85), SITE(96168))); })) / 2.0);
if (((d_67824 > ((-h4_67825) - 0.5)) && less(Value(((d_67824 - h4_67825) / Jmax(2.0, num(add(v_67820, get(o_67823, NM(296), SITE(96169))))))), secs2_67821, 0))) {
return o_67823;
}
}
}
}
return null;
}
// weekday 54184
Value w10651(const Call& c) { (void)c;     Value year_68416 = c[0]; Value doy_68417 = c[1]; 
Value n3_68418 = add(doy_68417, Value(2.0));
{ double y_68419 = 2026.0;
for (; less(Value(y_68419), year_68416, 0); (y_68419 = (y_68419 + 1.0))) {
(void)(n3_68418 = ({ Value t159093 = n3_68418; add(t159093, Value((truthy(Jmod(y_68419, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_68420 = year_68416;
for (; less(y_68420, Value(2026.0), 0); (y_68420 = Value((num(y_68420) + 1.0)))) {
(void)(n3_68418 = Value(({ Value t159095 = n3_68418; (num(t159095) - (truthy(Jmod(num(y_68420), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_68418), 7.0) + 7.0), 7.0));
}
// function 56115
Value w10767(const Call& c) { (void)c;     Value i_69071 = c[0]; 
return Value(equal(get(i_69071, NM(83), SITE(100890)), TX(495)));
}
// sit 56644
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value t_69648 = c[0]; 
return made(SHAPE(1706), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t162393[] = {Value((num(t_69648) * 0.5))}; call(G.sin3_1842, undefined, t162393, uint32_t(1)); }))))});
}
// read 56738
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value t_69710 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t162501[] = {Value((num(t_69710) * 0.7))}; call(G.sin3_1842, undefined, t162501, uint32_t(1)); })))))});
}
// shiver 56775
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value t_69737 = c[0]; 
return made(SHAPE(1732), {listed({Value((0.18 + (0.012 * num(({ const Value t162545[] = {Value((num(t_69737) * 40.0))}; call(G.sin3_1842, undefined, t162545, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t162546[] = {Value((num(t_69737) * 37.0))}; call(G.sin3_1842, undefined, t162546, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t162547[] = {Value((num(t_69737) * 43.0))}; call(G.sin3_1842, undefined, t162547, uint32_t(1)); })))), Value((0.025 * num(({ const Value t162548[] = {({ const Value t162549[] = {Value((num(t_69737) * 5.0))}; call(G.sin3_1842, undefined, t162549, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162548, uint32_t(1)); })))), Value(0.14)});
}
// gun 56791
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value t_69748 = c[0]; 
return made(SHAPE(1705), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t162567[] = {Value((num(t_69748) * 60.0))}; call(G.sin3_1842, undefined, t162567, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t162568[] = {Value((num(t_69748) * 70.0))}; call(G.sin3_1842, undefined, t162568, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// offer 56802
Value w10994(const Call& c) { (void)c;     Value t_69757 = c[0]; 
return made(SHAPE(1736), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 59630
Value w11029(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69919 = c.fn->held_()[0]; const Value k_69920 = c.fn->held_()[1];  Value p_69921 = c[0]; Value i_69922 = c[1]; 
return listed({({ const Value t162831[] = {element(p_69921, 0.0), element(element(b_69919, i_69922), 0.0), k_69920}; call(G.mix3_265, undefined, t162831, uint32_t(3)); }), ({ const Value t162832[] = {element(p_69921, 1.0), element(element(b_69919, i_69922), 1.0), k_69920}; call(G.mix3_265, undefined, t162832, uint32_t(3)); })});
}
// add11 61197
Value f11123(Value X_70299, double a2_70295, double b_70296, Value l_70297) { 
if ((less(X_70299, Value((a2_70295 - 9.0)), 3) && less(X_70299, Value((b_70296 + 9.0)), 0))) {
(void)({ const Value t163584 = l_70297; ({ const Value t163585[] = {X_70299}; invoke(t163584, NM(2), SITE(101905), t163585, uint32_t(1)); }); });
}
return undefined;
}
// nozzle 61292
Value w11133(const Call& c) { (void)c;     Value off3_70346 = c[0]; 
return Value((less(off3_70346, Value(11.8), 0) ? 18.95 : 17.35));
}
// constructor 61433
Value w11152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t163785 = get(G.STOP_1480, NM(442), SITE(102029)); set(self, NM(125), t163785, SITE(102030)); t163785; });
(void)({ const double t163786 = 0.0; set(self, NM(847), Value(t163786), SITE(102031)); t163786; });
(void)({ const Value t163788 = ({ const Value t163787 = TX(11861); set(self, NM(715), t163787, SITE(102032)); t163787; }); set(self, NM(776), t163788, SITE(102033)); t163788; });
(void)({ const Value t163789 = null; set(self, NM(2192), t163789, SITE(102034)); t163789; });
(void)({ const double t163791 = ({ const double t163790 = 0.0; set(self, NM(1768), Value(t163790), SITE(102035)); t163790; }); set(self, NM(12), Value(t163791), SITE(102036)); t163791; });
(void)({ const Value t163792 = TX(54); set(self, NM(83), t163792, SITE(102037)); t163792; });
(void)({ const double t163793 = 0.0; set(self, NM(1309), Value(t163793), SITE(102038)); t163793; });
(void)({ const double t163794 = 0.0; set(self, NM(60), Value(t163794), SITE(102039)); t163794; });
return self;
}
// front2 62915
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70870 = c[0]; Value T6_70871 = c[1]; Value L5_70872 = c[2]; 
for (Walk t165307(L5_70872); t165307.next();) { const Value t165308 = listOf(t165307.now()); Value k_70873 = element(t165308, 0.0); Value x_70874 = element(t165308, 1.0);
{
if (equal(k_70873, TX(1810))) {
{
(void)({ const Value t165309 = B14_70870; ({ const Value t165310[] = {x_70874, Value(0.0), Value(1.3), Value(1.9), ({ const Value t165311 = T6_70871; ({ const Value t165312[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t165311, NM(876), SITE(102995), t165312, uint32_t(1)); }); })}; invoke(t165309, NM(120), SITE(102996), t165310, uint32_t(5)); }); });
(void)({ const Value t165313 = B14_70870; ({ const Value t165314[] = {add(x_70874, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t165315 = T6_70871; ({ const Value t165316[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t165315, NM(876), SITE(102997), t165316, uint32_t(1)); }); }), Value(false)}; invoke(t165313, NM(120), SITE(102998), t165314, uint32_t(6)); }); });
(void)({ const Value t165317 = B14_70870; ({ const Value t165318[] = {TX(11893), add(x_70874, Value(0.65)), Value(1.48), Value(0.3), TX(11907), Value(700.0), TX(11)}; invoke(t165317, NM(39), SITE(102999), t165318, uint32_t(7)); }); });
}
} else {
if (equal(k_70873, TX(5216))) {
{
(void)({ const Value t165319 = B14_70870; ({ const Value t165320[] = {x_70874, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t165319, NM(120), SITE(103000), t165320, uint32_t(5)); }); });
{ double e_70875 = 0.0;
for (; (e_70875 < 2.0); (e_70875 = (e_70875 + 1.0))) {
{ double q2_70876 = 0.0;
for (; (q2_70876 < 4.0); (q2_70876 = (q2_70876 + 1.0))) {
(void)({ const Value t165323 = B14_70870; ({ const Value t165324[] = {({ Value t165325 = add(x_70874, Value(0.08)); add(t165325, Value((q2_70876 * 0.35))); }), Value((0.06 + (e_70875 * 0.58))), Value(0.28), Value(0.46), ({ const Value t165326 = T6_70871; ({ const Value t165327[] = {(truthy(e_70875) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t165326, NM(876), SITE(103001), t165327, uint32_t(1)); }); }), Value(false)}; invoke(t165323, NM(120), SITE(103002), t165324, uint32_t(6)); }); });
} }
} }
(void)({ const Value t165328 = B14_70870; ({ const Value t165329[] = {listed({listed({listed({x_70874, Value(0.6)}), listed({add(x_70874, Value(1.5)), Value(0.6)})})})}; invoke(t165328, NM(210), SITE(103003), t165329, uint32_t(1)); }); });
}
} else {
if (equal(k_70873, TX(1090))) {
{
(void)({ const Value t165330 = B14_70870; ({ const Value t165331[] = {x_70874, Value(0.0), Value(0.8), Value(1.25), ({ const Value t165332 = T6_70871; ({ const Value t165333[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t165332, NM(876), SITE(103004), t165333, uint32_t(1)); }); })}; invoke(t165330, NM(120), SITE(103005), t165331, uint32_t(5)); }); });
{ double e_70877 = 0.0;
for (; (e_70877 < 3.0); (e_70877 = (e_70877 + 1.0))) {
(void)({ const Value t165335 = B14_70870; ({ const Value t165336[] = {add(x_70874, Value(0.08)), Value((0.18 + (e_70877 * 0.36))), Value(0.64), Value(0.28), ({ const Value t165337 = T6_70871; ({ const Value t165338[] = {(truthy(double(i32(e_70877) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t165337, NM(876), SITE(103006), t165338, uint32_t(1)); }); }), Value(false)}; invoke(t165335, NM(120), SITE(103007), t165336, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_70873, TX(11908))) {
{
(void)({ const Value t165339 = B14_70870; ({ const Value t165340[] = {x_70874, Value(0.0), Value(0.6), Value(0.38), ({ const Value t165341 = T6_70871; ({ const Value t165342[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t165341, NM(876), SITE(103008), t165342, uint32_t(1)); }); })}; invoke(t165339, NM(120), SITE(103009), t165340, uint32_t(5)); }); });
{ double q2_70878 = 0.0;
for (; (q2_70878 < 5.0); (q2_70878 = (q2_70878 + 1.0))) {
(void)({ const Value t165344 = B14_70870; ({ const Value t165345[] = {({ Value t165346 = add(x_70874, Value(0.05)); add(t165346, Value((q2_70878 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_70878) & i32(1.0))))), Value(0.1), ({ const Value t165347 = T6_70871; ({ const Value t165348[] = {(truthy(Jmod(q2_70878, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t165349 = T6_70871; ({ const Value t165350[] = {Value(80.0)}; invoke(t165349, NM(61), SITE(103010), t165350, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t165347, NM(876), SITE(103011), t165348, uint32_t(1)); }); })}; invoke(t165344, NM(349), SITE(103012), t165345, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_70873, TX(1734))) {
{
(void)({ const Value t165351 = B14_70870; ({ const Value t165352[] = {x_70874, Value(0.0), Value(0.42), Value(0.85), ({ const Value t165353 = T6_70871; ({ const Value t165354[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t165353, NM(876), SITE(103013), t165354, uint32_t(1)); }); })}; invoke(t165351, NM(120), SITE(103014), t165352, uint32_t(5)); }); });
(void)({ const Value t165355 = B14_70870; ({ const Value t165356[] = {Value((num(x_70874) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t165357 = T6_70871; ({ const Value t165358[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t165357, NM(876), SITE(103015), t165358, uint32_t(1)); }); })}; invoke(t165355, NM(120), SITE(103016), t165356, uint32_t(5)); }); });
}
} else {
if (equal(k_70873, TX(11909))) {
{
(void)({ const Value t165359 = B14_70870; ({ const Value t165360[] = {x_70874, Value(0.0), Value(0.95), Value(1.85), ({ const Value t165361 = T6_70871; ({ const Value t165362[] = {get(T6_70871, NM(1084), SITE(103017))}; invoke(t165361, NM(876), SITE(103018), t165362, uint32_t(1)); }); })}; invoke(t165359, NM(120), SITE(103019), t165360, uint32_t(5)); }); });
(void)({ const Value t165363 = B14_70870; ({ const Value t165364[] = {add(x_70874, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t165365 = T6_70871; ({ const Value t165366[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t165365, NM(876), SITE(103020), t165366, uint32_t(1)); }); }), Value(false)}; invoke(t165363, NM(120), SITE(103021), t165364, uint32_t(6)); }); });
{ double e_70879 = 0.0;
for (; (e_70879 < 3.0); (e_70879 = (e_70879 + 1.0))) {
{ double q2_70880 = 0.0;
for (; (q2_70880 < 3.0); (q2_70880 = (q2_70880 + 1.0))) {
(void)({ const Value t165369 = B14_70870; ({ const Value t165370[] = {({ Value t165371 = add(x_70874, Value(0.14)); add(t165371, Value((q2_70880 * 0.17))); }), Value((0.64 + (e_70879 * 0.33))), Value(0.11), Value(0.22), ({ const Value t165372 = T6_70871; ({ const Value t165373[] = {({ Value t165375 = G.GOODS2_2096; element(t165375, Jmod(({ double t165374 = (e_70879 * 3.0); (t165374 + q2_70880); }), 7.0)); })}; invoke(t165372, NM(876), SITE(103022), t165373, uint32_t(1)); }); }), Value(false)}; invoke(t165369, NM(120), SITE(103023), t165370, uint32_t(6)); }); });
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
// function 68569
Value w11444(const Call& c) { (void)c;   const Value S44_71488 = c.fn->held_()[0];  Value a2_71497 = c[0]; 
return ({ const Value t168399 = a2_71497; ({ const Value t168400[] = {({ const Value t168401 = S44_71488; ({ const Value t168402[] = {TX(286), TX(1413), TX(1261), TX(1179)}; invoke(t168401, NM(1132), SITE(105474), t168402, uint32_t(4)); }); }), Value(2.6)}; invoke(t168399, NM(1135), SITE(105475), t168400, uint32_t(2)); }); });
}
// own5 69495
Value w11490(const Call& c) { (void)c;     Value a2_71625 = c[0]; Value b_71626 = c[1]; 
return Value(({ Value t169182 = get(a2_71625, NM(846), SITE(106025)); equal(t169182, get(b_71626, NM(846), SITE(106026))); }));
}
// constructor 69902
Value w11515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71752 = c[0]; Value play_71753 = c[1]; Value spot7_71754 = c[2]; 
(void)({ const Value t169535 = life_71752; set(self, NM(1088), t169535, SITE(106344)); t169535; });
(void)({ const Value t169536 = play_71753; set(self, NM(1107), t169536, SITE(106345)); t169536; });
(void)({ const Value t169537 = spot7_71754; set(self, NM(1044), t169537, SITE(106346)); t169537; });
(void)({ const Value t169542 = ({ const Value t169541 = ({ Value t169539; t169539 = ({ const Value t169540 = spot7_71754; if (t169540.none()) goto L169538; get(t169540, NM(7), SITE(106347)); }); L169538: t169539; }); !t169541.none() ? t169541 : Value(0.0); }); set(self, NM(7), t169542, SITE(106348)); t169542; });
(void)({ const Value t169547 = ({ const Value t169546 = ({ Value t169544; t169544 = ({ const Value t169545 = spot7_71754; if (t169545.none()) goto L169543; get(t169545, NM(493), SITE(106349)); }); L169543: t169544; }); !t169546.none() ? t169546 : get(G.Z2_2208, NM(496), SITE(106350)); }); set(self, NM(493), t169547, SITE(106351)); t169547; });
(void)({ const Value t169548 = Value(array()); set(self, NM(117), t169548, SITE(106352)); t169548; });
(void)({ const Value t169549 = Value(array()); set(self, NM(1620), t169549, SITE(106353)); t169549; });
(void)({ const double t169550 = 0.0; set(self, NM(174), Value(t169550), SITE(106354)); t169550; });
(void)({ const Value t169551 = Value(array()); set(self, NM(1512), t169551, SITE(106355)); t169551; });
return self;
}
// function 70354
Value w11578(const Call& c) { (void)c;     Value t2_71934 = c[0]; 
return Value(!truthy(get(t2_71934, NM(1630), SITE(107005))));
}
// ENGINES 72776
Value w11805(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2433;
}
// basket 72782
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2466;
}
// boxstand 72787
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2428;
}
// bank3 73083
Value w11880(const Call& c) { Globals& G = *now_; (void)c;     Value l_73141 = c[0]; Value r4_73142 = c[1]; Value x02_73143 = c[2]; Value x12_73144 = c[3]; Value foot8_73145 = c[4]; Value tall2_73146 = c[5]; Value n3_73147 = c[6]; 
{ double i_73148 = 0.0;
for (; less(Value(i_73148), n3_73147, 0); (i_73148 = (i_73148 + 1.0))) {
{
double u_73149 = (num(({ double t172745 = i_73148; add(Value(t172745), ({ const Value t172744[] = {Value(0.1), Value(0.9)}; call(r4_73142, undefined, t172744, uint32_t(2)); })); })) / num(n3_73147)); double e_73150 = Jpow(std::sin((M_PI * num(({ const Value t172746[] = {Value(u_73149)}; call(G.clamp4_264, undefined, t172746, uint32_t(1)); })))), 0.55); double R6_73151 = ((num(tall2_73146) * (0.25 + (0.75 * Jpow(num(call(r4_73142, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_73150)));
(void)({ const Value t172747 = l_73141; ({ const Value t172748[] = {listed({({ const Value t172749[] = {x02_73143, x12_73144, Value(u_73149)}; call(G.mix3_265, undefined, t172749, uint32_t(3)); }), add(foot8_73145, Value((R6_73151 * num(({ const Value t172750[] = {Value(0.15), Value(0.55)}; call(r4_73142, undefined, t172750, uint32_t(2)); }))))), ({ const Value t172751[] = {Value((-0.05)), Value(0.12)}; call(r4_73142, undefined, t172751, uint32_t(2)); }), Value(R6_73151)})}; invoke(t172747, NM(2), SITE(108874), t172748, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 73294
Value w11897(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73331 = c.fn->held_()[0]; const Value ph_73329 = c.fn->held_()[1]; const double cx_73335 = num(c.fn->held_()[2]); const double rx_73336 = num(c.fn->held_()[3]); const Value tilt2_73332 = c.fn->held_()[4]; const Value hi_73337 = c.fn->held_()[5]; const Value lo_73338 = c.fn->held_()[6]; const Value lay5_73333 = c.fn->held_()[7]; const bool cap5_73334 = truthy(c.fn->held_()[8]); const double off3_73339 = num(c.fn->held_()[9]);  Value x_73340 = c[0]; Value y_73341 = c[1]; 
Value m3_73342 = ({ const Value t173109[] = {add(Value((num(x_73340) * 0.13)), s2_73331), Value(({ double t173110 = (num(y_73341) * 0.22); (t173110 + (num(ph_73329) * 0.008)); }))}; call(G.fb_2276, undefined, t173109, uint32_t(2)); }); Value f3_73343 = ({ const Value t173111[] = {add(Value((num(x_73340) * 0.3)), s2_73331), Value(({ double t173112 = (num(y_73341) * 1.5); (t173112 + (num(ph_73329) * 0.01)); }))}; call(G.fb_2276, undefined, t173111, uint32_t(2)); }); Value fine2_73344 = ({ const Value t173113[] = {add(Value((num(x_73340) * 0.8)), s2_73331), Value((num(y_73341) * 3.2))}; call(G.fb_2276, undefined, t173113, uint32_t(2)); });
double X_73345 = ((num(x_73340) - cx_73335) / rx_73336); double Y_73346 = ({ double t173115 = ({ double t173114 = (num(y_73341) - 0.42); (t173114 - (num(tilt2_73332) * (num(x_73340) - cx_73335))); }); (t173115 - (0.07 * num(m3_73342))); });
double w1_73347 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73345), 1.9))), 0.75); double top3_73348 = ({ double t173116 = (num(hi_73337) * w1_73347); (t173116 + (0.012 * num(f3_73343))); }); double low9_73349 = ({ double t173117 = ((-num(lo_73338)) * w1_73347); (t173117 * (0.8 + (0.5 * num(m3_73342)))); }); double step5_73350 = (0.5 + (0.5 * std::sin((({ double t173118 = ((Y_73346 * num(lay5_73333)) * 6.28); (t173118 + (3.0 * num(m3_73342))); }) + ((1.2 * X_73345) * X_73345)))));
double a2_73351 = ({ double t173123 = ({ Value t173121 = ({ const Value t173119[] = {Value(Y_73346), Value(((low9_73349 - 0.075) - (0.05 * num(f3_73343)))), Value(((low9_73349 + 0.11) + (0.06 * step5_73350)))}; call(G.ease_267, undefined, t173119, uint32_t(3)); }); (num(t173121) * (1.0 - num(({ const Value t173120[] = {Value(Y_73346), Value((top3_73348 - 0.035)), Value((top3_73348 + 0.012))}; call(G.ease_267, undefined, t173120, uint32_t(3)); })))); }); (t173123 * num(({ const Value t173122[] = {Value(w1_73347), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t173122, uint32_t(3)); }))); }); Value t_73352 = ({ const Value t173124[] = {Value(((Y_73346 - low9_73349) / Jmax(0.02, (top3_73348 - low9_73349))))}; call(G.clamp4_264, undefined, t173124, uint32_t(1)); }); Value h4_73353 = Value(({ double t173126 = ((0.22 * std::sqrt(num(({ const Value t173125[] = {Value((num(t_73352) * (1.6 - num(t_73352))))}; call(G.clamp4_264, undefined, t173125, uint32_t(1)); })))) * w1_73347); (t173126 + ((0.012 * step5_73350) * (1.0 - num(t_73352)))); })); Value o_73354 = Value(({ double t173130 = ({ double t173129 = (0.62 * (1.0 - num(({ const Value t173127[] = {t_73352, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t173127, uint32_t(3)); })))); (t173129 + ((0.16 * (step5_73350 - 0.5)) * (1.0 - num(({ const Value t173128[] = {t_73352, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t173128, uint32_t(3)); }))))); }); (t173130 + (0.1 * num(fine2_73344))); }));
if (cap5_73334) {
{
double X2_73355 = (((num(x_73340) - cx_73335) - off3_73339) / (rx_73336 * 0.62)); double w2_73356 = Jpow(Jmax(0.0, (1.0 - (X2_73355 * X2_73355))), 0.8); Value t2_73357 = ({ Value t173131 = add(hi_73337, Value((0.11 * w2_73356))); add(t173131, Value((0.01 * num(f3_73343)))); }); double l2_73358 = (num(add(hi_73337, Value(0.012))) - (0.05 * w2_73356)); double e_73359 = (({ double t173136 = ({ Value t173134 = ({ const Value t173132[] = {Value(Y_73346), Value((l2_73358 - 0.03)), Value((l2_73358 + 0.05))}; call(G.ease_267, undefined, t173132, uint32_t(3)); }); (num(t173134) * (1.0 - num(({ const Value t173133[] = {Value(Y_73346), Value((num(t2_73357) - 0.03)), add(t2_73357, Value(0.012))}; call(G.ease_267, undefined, t173133, uint32_t(3)); })))); }); (t173136 * num(({ const Value t173135[] = {Value(w2_73356), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t173135, uint32_t(3)); }))); }) * 0.9);
if ((e_73359 > 0.004)) {
{
(void)(a2_73351 = (1.0 - ((1.0 - a2_73351) * (1.0 - e_73359))));
(void)(h4_73353 = ({ const Value t173137[] = {h4_73353, Value((0.2 + (0.3 * (Y_73346 - l2_73358)))), Value(e_73359)}; call(G.mix3_265, undefined, t173137, uint32_t(3)); }));
(void)(o_73354 = ({ const Value t173138[] = {o_73354, Value((0.32 * (1.0 - num(({ const Value t173139[] = {Value(Y_73346), Value(l2_73358), t2_73357}; call(G.ease_267, undefined, t173139, uint32_t(3)); }))))), Value(e_73359)}; call(G.mix3_265, undefined, t173138, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2278 = Value(({ double t173140 = a2_73351; (t173140 * (0.96 + (0.1 * num(fine2_73344)))); })));
(void)(G.H3_2279 = h4_73353);
(void)(G.O_2280 = ({ const Value t173141[] = {o_73354}; call(G.clamp4_264, undefined, t173141, uint32_t(1)); }));
return undefined;
}
// function 74376
Value w11968(const Call& c) { (void)c;   const Value q2_73848 = c.fn->held_()[0];  Value e_73855 = c[0]; Value i_73856 = c[1]; 
return Value((std::fabs((num(e_73855) - num(element(get(q2_73848, NM(3182), SITE(109396)), i_73856)))) < 5.0));
}
// when 75786
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74213 = c[0]; 
return ({ const Value t175309[] = {get(q2_74213, NM(268), SITE(110648)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t175309, uint32_t(3)); });
}
// held 76454
Value w12090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74456 = c[0]; Value x_74457 = c[1]; Value y_74458 = c[2]; Value m3_74459 = c[3]; Value o_74460 = c[4]; 
const Value t176306 = K2_74456; needObject(t176306); Value c2_74461 = get(t176306, NM(186), SITE(111382)); Value here3_74462 = get(t176306, NM(501), SITE(111383)); Value time_74463 = get(t176306, NM(502), SITE(111384)); Value d_74464 = ({ const Value t176307 = get(o_74460, NM(370), SITE(111385)); truthy(t176307) ? t176307 : Value(1.0); }); Value k_74465 = ({ const Value t176308 = get(o_74460, NM(152), SITE(111386)); truthy(t176308) ? t176308 : Value(1.0); });
if (truthy(get(o_74460, NM(511), SITE(111387)))) {
{
Value w_74466 = ({ const Value t176309[] = {Value(((-num(get(here3_74462, NM(578), SITE(111388)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t176309, uint32_t(3)); }); double sh4_74467 = (equal(get(o_74460, NM(511), SITE(111389)), Value(2.0)) ? (0.12 * std::sin(({ double t176310 = (num(time_74463) * 17.0); (t176310 + (num(x_74457) * 0.01)); }))) : 0.0);
(void)({ const Value t176311 = c2_74461; invoke(t176311, NM(35), SITE(111390), nullptr, uint32_t(0)); });
(void)({ const Value t176312 = c2_74461; ({ const Value t176313[] = {add(x_74457, Value((((num(d_74464) * 0.2) * num(m3_74459)) * num(k_74465)))), Value((num(y_74458) - (((equal(get(o_74460, NM(361), SITE(111391)), TX(1320)) ? 0.98 : 1.32) * num(m3_74459)) * num(k_74465))))}; invoke(t176312, NM(187), SITE(111392), t176313, uint32_t(2)); }); });
(void)({ const Value t176314 = c2_74461; ({ const Value t176315[] = {Value((((-num(w_74466)) * 0.6) + sh4_74467))}; invoke(t176314, NM(279), SITE(111393), t176315, uint32_t(1)); }); });
(void)({ const Value t176316 = c2_74461; ({ const Value t176317[] = {Value(({ double t176320 = (num(m3_74459) * num(k_74465)); (t176320 * num(({ const Value t176318[] = {Value(0.12), Value(1.0), ({ const Value t176319 = get(o_74460, NM(137), SITE(111394)); !t176319.none() ? t176319 : Value(1.0); })}; call(G.mix3_265, undefined, t176318, uint32_t(3)); }))); })), Value(((-num(m3_74459)) * num(k_74465)))}; invoke(t176316, NM(188), SITE(111395), t176317, uint32_t(2)); }); });
(void)({ const Value t176321 = c2_74461; const Value t176323 = get(t176321, NM(30), SITE(111396)); const double t176324 = (num(t176323) * num(({ const Value t176325[] = {({ const Value t176326 = get(o_74460, NM(137), SITE(111397)); !t176326.none() ? t176326 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176325, uint32_t(3)); }))); set(t176321, NM(30), Value(t176324), SITE(111398)); t176324; });
(void)({ const Value t176328 = ({ const Value t176327 = TX(225); set(c2_74461, NM(325), t176327, SITE(111399)); t176327; }); set(c2_74461, NM(303), t176328, SITE(111400)); t176328; });
(void)({ const double t176329 = (1.0 / num(m3_74459)); set(c2_74461, NM(290), Value(t176329), SITE(111401)); t176329; });
(void)({ const Value t176330 = get(K2_74456, NM(190), SITE(111402)); set(c2_74461, NM(289), t176330, SITE(111403)); t176330; });
Value col_74468 = ({ const Value t176331 = K2_74456; ({ const Value t176332[] = {({ const Value t176333 = K2_74456; ({ const Value t176334[] = {({ const Value t176335 = get(K2_74456, NM(207), SITE(111404)); ({ const Value t176336[] = {({ const Value t176337 = K2_74456; ({ const Value t176338[] = {get(o_74460, NM(463), SITE(111405))}; invoke(t176337, NM(1599), SITE(111406), t176338, uint32_t(1)); }); })}; invoke(t176335, NM(193), SITE(111407), t176336, uint32_t(1)); }); }), get(get(K2_74456, NM(207), SITE(111408)), NM(104), SITE(111409)), Value((0.3 * num(get(get(K2_74456, NM(207), SITE(111410)), NM(65), SITE(111411)))))}; invoke(t176333, NM(556), SITE(111412), t176334, uint32_t(3)); }); })}; invoke(t176331, NM(555), SITE(111413), t176332, uint32_t(1)); }); });
(void)({ const Value t176339 = c2_74461; invoke(t176339, NM(119), SITE(111414), nullptr, uint32_t(0)); });
(void)({ const Value t176340 = c2_74461; ({ const Value t176341[] = {Value(0.0), Value((-0.12))}; invoke(t176340, NM(326), SITE(111415), t176341, uint32_t(2)); }); });
(void)({ const Value t176342 = c2_74461; ({ const Value t176343[] = {Value(0.0), Value(0.85)}; invoke(t176342, NM(276), SITE(111416), t176343, uint32_t(2)); }); });
(void)({ const Value t176344 = c2_74461; invoke(t176344, NM(291), SITE(111417), nullptr, uint32_t(0)); });
if (equal(get(o_74460, NM(511), SITE(111418)), Value(2.0))) {
{
(void)({ const Value t176345 = c2_74461; ({ const Value t176346[] = {Value(0.0), Value(0.85)}; invoke(t176345, NM(187), SITE(111419), t176346, uint32_t(2)); }); });
(void)({ const Value t176347 = self; ({ const Value t176348[] = {c2_74461, col_74468, Value(0.0)}; invoke(t176347, NM(730), SITE(111420), t176348, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176349 = c2_74461; ({ const Value t176350[] = {Value(0.0), Value(0.62)}; invoke(t176349, NM(187), SITE(111421), t176350, uint32_t(2)); }); });
(void)({ const Value t176351[] = {c2_74461, Value(0.56), Value(0.28)}; call(G.awning_2396, undefined, t176351, uint32_t(3)); });
(void)({ const Value t176352 = col_74468; set(c2_74461, NM(27), t176352, SITE(111422)); t176352; });
(void)({ const Value t176353 = c2_74461; invoke(t176353, NM(204), SITE(111423), nullptr, uint32_t(0)); });
(void)({ const Value t176354 = c2_74461; invoke(t176354, NM(291), SITE(111424), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176355 = c2_74461; invoke(t176355, NM(40), SITE(111425), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74462, NM(490), SITE(111426)), Value(3.0), 0)) {
(void)({ const Value t176356 = self; ({ const Value t176357[] = {K2_74456, add(x_74457, Value((((num(d_74464) * 0.22) * num(m3_74459)) * num(k_74465)))), Value((num(y_74458) - ((1.55 * num(m3_74459)) * num(k_74465)))), m3_74459, d_74464, Value((num(x_74457) * 0.13))}; invoke(t176356, NM(3231), SITE(111427), t176357, uint32_t(6)); }); });
}
return undefined;
}
// road 77035
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74840 = c[0]; Value R6_74841 = c[1]; 
const Value t177130 = K2_74840; needObject(t177130); Value c2_74842 = get(t177130, NM(186), SITE(112138)); Value box11_74843 = get(t177130, NM(476), SITE(112139)); Value right2_74844 = get(t177130, NM(595), SITE(112140)); Value css12_74845 = get(t177130, NM(555), SITE(112141)); Value mixc18_74846 = get(t177130, NM(556), SITE(112142)); Value L5_74847 = get(t177130, NM(207), SITE(112143)); Value here3_74848 = get(t177130, NM(501), SITE(112144)); Value PX_74849 = get(t177130, NM(592), SITE(112145)); Value PY_74850 = get(t177130, NM(593), SITE(112146)); Value world_74851 = get(t177130, NM(500), SITE(112147)); Value WHITE36_74852 = get(t177130, NM(1229), SITE(112148)); Value smear_74853 = get(t177130, NM(645), SITE(112149)); Value W9_74854 = get(self, NM(997), SITE(112150)); Value g_74855 = get(W9_74854, NM(640), SITE(112151));
if (truthy(get(here3_74848, NM(720), SITE(112152)))) {
return undefined;
}
Value wet7_74856 = get(here3_74848, NM(754), SITE(112153)); Value sky3_74857 = ({ const Value t177131[] = {get(L5_74847, NM(579), SITE(112154)), WHITE36_74852, Value((0.18 * num(get(L5_74847, NM(576), SITE(112155)))))}; call(mixc18_74846, undefined, t177131, uint32_t(3)); }); Value hh_74858 = ({ const Value t177132[] = {get(here3_74848, NM(42), SITE(112156)), get(R6_74841, NM(1598), SITE(112157))}; call(PY_74850, undefined, t177132, uint32_t(2)); }); Value hn_74859 = ({ const Value t177133[] = {get(here3_74848, NM(42), SITE(112158)), Value(28.1)}; call(PY_74850, undefined, t177133, uint32_t(2)); });
(void)({ const Value t177134 = TX(241); set(c2_74842, NM(325), t177134, SITE(112159)); t177134; });

if (less(wet7_74856, Value(0.05), 1)) {
{
Value d_74868 = ({ const Value t177135 = c2_74842; ({ const Value t177136[] = {Value(0.0), Value((num(hh_74858) - 3.0)), Value(0.0), add(hn_74859, Value(3.0))}; invoke(t177135, NM(301), SITE(112160), t177136, uint32_t(4)); }); });
double mud_74869 = (1.0 - ({ double t177139 = (0.85 * num(({ const Value t177137 = get(R6_74841, NM(86), SITE(112161)); ({ const Value t177138[] = {Value(function(w12146, "", 2, {}, 2)), Value(0.0)}; invoke(t177137, NM(132), SITE(112162), t177138, uint32_t(2)); }); }))); (t177139 / num(lengthOf(get(R6_74841, NM(86), SITE(112163)), SITE(112164)))); }));
(void)({ const Value t177140 = d_74868; ({ const Value t177141[] = {Value(0.0), ({ const Value t177142[] = {sky3_74857, Value(((0.34 * num(wet7_74856)) * mud_74869))}; call(css12_74845, undefined, t177142, uint32_t(2)); })}; invoke(t177140, NM(45), SITE(112165), t177141, uint32_t(2)); }); });
(void)({ const Value t177143 = d_74868; ({ const Value t177144[] = {Value(1.0), ({ const Value t177145[] = {({ const Value t177146[] = {get(L5_74847, NM(13), SITE(112166)), get(L5_74847, NM(104), SITE(112167)), Value(0.5)}; call(mixc18_74846, undefined, t177146, uint32_t(3)); }), Value(((0.34 * num(wet7_74856)) * mud_74869))}; call(css12_74845, undefined, t177145, uint32_t(2)); })}; invoke(t177143, NM(45), SITE(112168), t177144, uint32_t(2)); }); });
(void)({ Value t177147 = get(R6_74841, NM(1506), SITE(112169)); f12145(t177147, get(R6_74841, NM(1507), SITE(112170)), c2_74842, R6_74841); });
(void)({ const Value t177148 = d_74868; set(c2_74842, NM(27), t177148, SITE(112171)); t177148; });
(void)({ const Value t177149 = c2_74842; invoke(t177149, NM(204), SITE(112172), nullptr, uint32_t(0)); });
double line10_74870 = ((less(get(here3_74848, NM(489), SITE(112175)), Value(0.04), 0) && less(get(here3_74848, NM(1389), SITE(112176)), Value(0.1), 0)) ? ({ Value t177152 = ({ const Value t177150[] = {Value((0.24 - num(get(g_74855, NM(767), SITE(112173))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t177150, uint32_t(3)); }); (num(t177152) * num(({ const Value t177151[] = {get(g_74855, NM(767), SITE(112174)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t177151, uint32_t(3)); }))); }) : 0.0);
if (((line10_74870 > 0.03) && less(smear_74853, Value(9.0), 0))) {
{
(void)({ const Value t177155 = ({ const Value t177153[] = {({ const Value t177154[] = {get(R6_74841, NM(1424), SITE(112177)), WHITE36_74852, Value(0.08)}; call(mixc18_74846, undefined, t177154, uint32_t(3)); }), Value((0.7 * line10_74870))}; call(css12_74845, undefined, t177153, uint32_t(2)); }); set(c2_74842, NM(27), t177155, SITE(112178)); t177155; });
for (Walk t177156(({ const Value t177157 = R6_74841; invoke(t177157, NM(1620), SITE(112179), nullptr, uint32_t(0)); })); t177156.next();) { Value z_74873 = t177156.now();
{
(void)f12142(z_74873, 0.3, c2_74842, R6_74841);
(void)({ const Value t177158 = c2_74842; invoke(t177158, NM(204), SITE(112180), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_74855, NM(3187), SITE(112181)), Value(0.05), 1) || less(get(here3_74848, NM(3185), SITE(112182)), Value(0.03), 1))) {
{
(void)({ Value t177159 = get(R6_74841, NM(1506), SITE(112183)); f12145(t177159, get(R6_74841, NM(1507), SITE(112184)), c2_74842, R6_74841); });
(void)({ const Value t177163 = ({ const Value t177160[] = {({ const Value t177161[] = {get(L5_74847, NM(579), SITE(112185)), WHITE36_74852, Value(0.5)}; call(mixc18_74846, undefined, t177161, uint32_t(3)); }), Value(({ double t177162 = (0.16 * num(get(g_74855, NM(3187), SITE(112186)))); (t177162 + (0.22 * num(get(here3_74848, NM(3185), SITE(112187))))); }))}; call(css12_74845, undefined, t177160, uint32_t(2)); }); set(c2_74842, NM(27), t177163, SITE(112188)); t177163; });
(void)({ const Value t177164 = c2_74842; invoke(t177164, NM(204), SITE(112189), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74848, NM(1389), SITE(112190)), Value(0.02), 1)) {
{
Value q2_74874 = ({ const Value t177165[] = {get(here3_74848, NM(1389), SITE(112191)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t177165, uint32_t(3)); }); Value snow2_74875 = ({ const Value t177166[] = {get(L5_74847, NM(104), SITE(112192)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t177167 = (0.22 + (0.16 * num(get(L5_74847, NM(606), SITE(112193))))); (t177167 + (0.62 * num(get(L5_74847, NM(576), SITE(112194))))); }))}; call(mixc18_74846, undefined, t177166, uint32_t(3)); });
(void)({ Value t177168 = get(R6_74841, NM(1506), SITE(112195)); f12145(t177168, get(R6_74841, NM(1507), SITE(112196)), c2_74842, R6_74841); });
(void)({ const Value t177170 = ({ const Value t177169[] = {snow2_74875, Value((0.9 * num(q2_74874)))}; call(css12_74845, undefined, t177169, uint32_t(2)); }); set(c2_74842, NM(27), t177170, SITE(112197)); t177170; });
(void)({ const Value t177171 = c2_74842; invoke(t177171, NM(204), SITE(112198), nullptr, uint32_t(0)); });
Value slush_74876 = ({ const Value t177172[] = {snow2_74875, get(R6_74841, NM(1424), SITE(112199)), Value((0.95 - (0.25 * num(({ const Value t177173[] = {get(here3_74848, NM(1389), SITE(112200)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t177173, uint32_t(3)); })))))}; call(mixc18_74846, undefined, t177172, uint32_t(3)); });
(void)({ const Value t177176 = ({ const Value t177174[] = {slush_74876, Value((0.9 * (1.0 - (0.35 * num(({ const Value t177175[] = {get(here3_74848, NM(1389), SITE(112201)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t177175, uint32_t(3)); }))))))}; call(css12_74845, undefined, t177174, uint32_t(2)); }); set(c2_74842, NM(27), t177176, SITE(112202)); t177176; });
for (Walk t177177(({ const Value t177178 = R6_74841; invoke(t177178, NM(1620), SITE(112203), nullptr, uint32_t(0)); })); t177177.next();) { Value z_74877 = t177177.now();
{
(void)f12142(z_74877, 0.24, c2_74842, R6_74841);
(void)({ const Value t177179 = c2_74842; invoke(t177179, NM(204), SITE(112204), nullptr, uint32_t(0)); });
}
}
{
Value grit_74878 = ({ const Value t177180[] = {snow2_74875, ({ const Value t177181 = L5_74847; ({ const Value t177182[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t177181, NM(193), SITE(112205), t177182, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_74846, undefined, t177180, uint32_t(3)); }); Value n3_74879 = get(R6_74841, NM(1420), SITE(112206)); Value dX_74880 = get(R6_74841, NM(1418), SITE(112207));
(void)({ const Value t177184 = ({ const Value t177183[] = {grit_74878, Value((0.34 * num(q2_74874)))}; call(css12_74845, undefined, t177183, uint32_t(2)); }); set(c2_74842, NM(27), t177184, SITE(112208)); t177184; });
(void)({ Value t177185 = Value(function(w12148, "", 1, {R6_74841}, 2)); Value t177186 = Value(function(w12149, "", 1, {R6_74841}, 2)); f12147(t177185, t177186, G.sanded_1837, c2_74842, K2_74840, dX_74880, n3_74879, PX_74849, PY_74850, world_74851); });
(void)({ const Value t177188 = ({ const Value t177187[] = {grit_74878, Value((0.42 * num(q2_74874)))}; call(css12_74845, undefined, t177187, uint32_t(2)); }); set(c2_74842, NM(27), t177188, SITE(112209)); t177188; });
Value some2_74882 = Value(function(w12150, "some2", 1, {world_74851}, 2));
(void)({ Value t177189 = Value(function(w12151, "", 1, {R6_74841}, 2)); f12147(t177189, Value(function(w12152, "", 1, {R6_74841}, 2)), some2_74882, c2_74842, K2_74840, dX_74880, n3_74879, PX_74849, PY_74850, world_74851); });
(void)({ Value t177190 = Value(function(w12153, "", 1, {R6_74841}, 2)); f12147(t177190, Value(function(w12154, "", 1, {R6_74841}, 2)), some2_74882, c2_74842, K2_74840, dX_74880, n3_74879, PX_74849, PY_74850, world_74851); });
}
(void)({ const Value t177193 = ({ const Value t177191[] = {({ const Value t177192[] = {snow2_74875, get(L5_74847, NM(13), SITE(112210)), Value(0.25)}; call(mixc18_74846, undefined, t177192, uint32_t(3)); }), Value((0.5 * num(q2_74874)))}; call(css12_74845, undefined, t177191, uint32_t(2)); }); set(c2_74842, NM(27), t177193, SITE(112211)); t177193; });
(void)({ const Value t177194 = c2_74842; invoke(t177194, NM(119), SITE(112212), nullptr, uint32_t(0)); });
for (Walk t177195(({ Arr* t177197 = array(2); spread(t177197, (truthy(get(K2_74840, NM(366), SITE(112213))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t177197->push(listed({Value(28.4), Value(0.16)})); Value{t177197}; })); t177195.next();) { const Value t177196 = listOf(t177195.now()); Value z_74900 = element(t177196, 0.0); Value up6_74901 = element(t177196, 1.0);
{
double m3_74902 = ({ Value t177198 = get(K2_74840, NM(116), SITE(112214)); (num(t177198) / num(add(z_74900, get(K2_74840, NM(587), SITE(112215))))); });
{ double X_74903 = (std::floor((num(get(K2_74840, NM(498), SITE(112216))) / 2.6)) * 2.6);
for (; ({ double t177200 = X_74903; less(Value(t177200), get(K2_74840, NM(499), SITE(112217)), 0); }); (void)(X_74903 = (X_74903 + 2.6))) {
{
Value h4_74904 = ({ const Value t177201[] = {get(world_74851, NM(492), SITE(112218)), Value((2110.0 + double(i32(num(z_74900)) | i32(0.0)))), Value(Jround((X_74903 / 2.6)))}; call(G.hash_268, undefined, t177201, uint32_t(3)); });
(void)({ const Value t177202 = c2_74842; ({ const Value t177203[] = {({ const Value t177204[] = {Value(({ double t177206 = X_74903; (t177206 + (2.6 * num(({ const Value t177205[] = {get(world_74851, NM(492), SITE(112219)), Value((2112.0 + double(i32(num(z_74900)) | i32(0.0)))), Value(Jround((X_74903 / 2.6)))}; call(G.hash_268, undefined, t177205, uint32_t(3)); })))); })), z_74900}; call(PX_74849, undefined, t177204, uint32_t(2)); }), ({ const Value t177207[] = {({ Value t177210 = ({ const Value t177208 = world_74851; ({ const Value t177209[] = {Value(X_74903)}; invoke(t177208, NM(42), SITE(112220), t177209, uint32_t(1)); }); }); add(t177210, Value((num(up6_74901) * num(h4_74904)))); }), z_74900}; call(PY_74850, undefined, t177207, uint32_t(2)); }), Value(({ double t177211 = ((0.7 + (1.6 * num(h4_74904))) * m3_74902); (t177211 + ((num(smear_74853) * m3_74902) * 0.3)); })), Value(Jmax(0.8, ((num(up6_74901) * num(h4_74904)) * m3_74902)))}; invoke(t177202, NM(120), SITE(112221), t177203, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177212 = c2_74842; invoke(t177212, NM(204), SITE(112222), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74848, NM(899), SITE(112223)), Value(0.03), 1)) {
{
Value sand3_74905 = ({ const Value t177213 = L5_74847; ({ const Value t177214[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177213, NM(193), SITE(112224), t177214, uint32_t(1)); }); }); Value z0_74906 = element(get(R6_74841, NM(1507), SITE(112225)), 0.0); double dz__74907 = (num(get(R6_74841, NM(1598), SITE(112226))) - 28.0); double cell3_74908 = 9.0;
(void)({ const Value t177215 = c2_74842; invoke(t177215, NM(119), SITE(112227), nullptr, uint32_t(0)); });
{ double e_74909 = 0.0;
for (; (e_74909 < 7.0); (e_74909 = (e_74909 + 1.0))) {
{
Value z_74910 = add(z0_74906, Value(((dz__74907 * (e_74909 + 0.5)) / 7.0))); double m3_74911 = ({ Value t177217 = get(K2_74840, NM(116), SITE(112228)); (num(t177217) / num(add(z_74910, get(K2_74840, NM(587), SITE(112229))))); }); double run9_74912 = ({ double t177219 = (num(get(self, NM(1304), SITE(112230))) * 0.22); (t177219 * (0.8 + (0.4 * num(({ const Value t177218[] = {Value(2.0), Value(e_74909)}; call(G.hash_268, undefined, t177218, uint32_t(2)); }))))); });
{ double i_74913 = std::floor((num(add(get(K2_74840, NM(498), SITE(112231)), Value(run9_74912))) / cell3_74908));
for (; ({ double t177221 = i_74913; (t177221 <= (num(add(get(K2_74840, NM(499), SITE(112232)), Value(run9_74912))) / cell3_74908)); }); (i_74913 = (i_74913 + 1.0))) {
{
double q2_74914 = ({ double t177223 = (num(({ const Value t177222[] = {get(world_74851, NM(492), SITE(112233)), Value((2120.0 + e_74909)), Value(i_74913)}; call(G.hash_268, undefined, t177222, uint32_t(3)); })) - 1.0); (t177223 + (0.85 * num(get(here3_74848, NM(899), SITE(112234))))); });
if ((q2_74914 < 0.0)) {
continue;
}
double X_74915 = ({ double t177225 = ((i_74913 * cell3_74908) - run9_74912); (t177225 + (cell3_74908 * num(({ const Value t177224[] = {get(world_74851, NM(492), SITE(112235)), Value((2131.0 + (7.0 * e_74909))), Value(i_74913)}; call(G.hash_268, undefined, t177224, uint32_t(3)); })))); }); double l_74916 = ((2.0 + (9.0 * q2_74914)) * (1.0 + (num(smear_74853) * 0.3))); Value x_74917 = ({ const Value t177226[] = {Value(X_74915), z_74910}; call(PX_74849, undefined, t177226, uint32_t(2)); }); Value y_74918 = ({ const Value t177227[] = {({ const Value t177228 = world_74851; ({ const Value t177229[] = {Value(X_74915)}; invoke(t177228, NM(42), SITE(112236), t177229, uint32_t(1)); }); }), z_74910}; call(PY_74850, undefined, t177227, uint32_t(2)); }); double t_74919 = Jmax(0.7, (((0.1 + (0.22 * q2_74914)) * m3_74911) * 0.5));
(void)({ const Value t177230 = c2_74842; ({ const Value t177231[] = {Value((num(x_74917) - (l_74916 * m3_74911))), y_74918}; invoke(t177230, NM(326), SITE(112237), t177231, uint32_t(2)); }); });
(void)({ const Value t177232 = c2_74842; ({ const Value t177233[] = {x_74917, Value((num(y_74918) - t_74919)), add(x_74917, Value(((l_74916 * m3_74911) * 0.6))), y_74918}; invoke(t177232, NM(327), SITE(112238), t177233, uint32_t(4)); }); });
(void)({ const Value t177234 = c2_74842; ({ const Value t177235[] = {x_74917, add(y_74918, Value((t_74919 * 0.8))), Value((num(x_74917) - (l_74916 * m3_74911))), y_74918}; invoke(t177234, NM(327), SITE(112239), t177235, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t177237 = ({ const Value t177236[] = {sand3_74905, Value((0.34 + (0.3 * num(get(here3_74848, NM(899), SITE(112240))))))}; call(css12_74845, undefined, t177236, uint32_t(2)); }); set(c2_74842, NM(27), t177237, SITE(112241)); t177237; });
(void)({ const Value t177238 = c2_74842; invoke(t177238, NM(204), SITE(112242), nullptr, uint32_t(0)); });
{ double i_74920 = 0.0;
for (; (i_74920 < 5.0); (i_74920 = (i_74920 + 1.0))) {
{
double G23_74921 = (50.0 + (35.0 * num(({ const Value t177240[] = {Value(43.0), Value(i_74920)}; call(G.hash_268, undefined, t177240, uint32_t(2)); })))); const Value t177244 = listOf(({ const Value t177241[] = {({ const Value t177242[] = {Value(42.0), Value(i_74920)}; call(G.hash_268, undefined, t177242, uint32_t(2)); }), Value(G23_74921), ({ Value t177243 = get(self, NM(103), SITE(112243)); add(t177243, get(self, NM(1304), SITE(112244))); })}; call(G.pass_2398, undefined, t177241, uint32_t(3)); })); Value d_74922 = element(t177244, 0.0); Value j_74923 = element(t177244, 1.0); double X_74924 = (num(d_74922) - (G23_74921 * 0.35)); Value z_74925 = add(z0_74906, Value((dz__74907 * num(({ const Value t177245[] = {Value(41.0), Value(i_74920), j_74923}; call(G.hash_268, undefined, t177245, uint32_t(3)); }))))); double m3_74926 = ({ Value t177246 = get(K2_74840, NM(116), SITE(112245)); (num(t177246) / num(add(z_74925, get(K2_74840, NM(587), SITE(112246))))); }); Value q2_74927 = ({ const Value t177247[] = {Value(44.0), Value(i_74920), j_74923}; call(G.hash_268, undefined, t177247, uint32_t(3)); });
(void)({ Value t177252 = ({ const Value t177248[] = {add(get(self, NM(103), SITE(112247)), Value(X_74924)), z_74925}; call(PX_74849, undefined, t177248, uint32_t(2)); }); Value t177253 = ({ const Value t177249[] = {({ Value t177250 = add(get(here3_74848, NM(42), SITE(112248)), Value(0.15)); add(t177250, Value((0.2 * num(q2_74927)))); }), z_74925}; call(PY_74850, undefined, t177249, uint32_t(2)); }); double t177254 = ((5.0 + (10.0 * num(q2_74927))) * m3_74926); double t177255 = ((0.3 + (0.4 * num(({ const Value t177251[] = {Value(45.0), Value(i_74920), j_74923}; call(G.hash_268, undefined, t177251, uint32_t(3)); })))) * m3_74926); f2044(c2_74842, t177252, t177253, Value(t177254), Value(t177255), sand3_74905, Value((0.42 * num(get(here3_74848, NM(899), SITE(112249)))))); });
}
} }
}
}
(void)({ const Value t177256 = self; ({ const Value t177257[] = {K2_74840, R6_74841}; invoke(t177256, NM(1980), SITE(112250), t177257, uint32_t(2)); }); });
(void)({ const Value t177258 = self; ({ const Value t177259[] = {K2_74840, R6_74841}; invoke(t177258, NM(567), SITE(112251), t177259, uint32_t(2)); }); });
return undefined;
}
// boxstand 77935
Value w12215(const Call& c) { (void)c;     Value p_75689 = c[0]; Value h4_75690 = c[1]; 
(void)({ const Value t178522 = p_75689; ({ const Value t178523[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75690}), listed({Value((-0.17)), h4_75690})}), TX(12076)}; invoke(t178522, NM(124), SITE(113275), t178523, uint32_t(2)); }); });
(void)({ const Value t178524 = p_75689; ({ const Value t178525[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75690) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75690) - 0.07))})}), TX(12077), Value(0.0)}; invoke(t178524, NM(124), SITE(113276), t178525, uint32_t(3)); }); });
(void)({ const Value t178526 = p_75689; ({ const Value t178527[] = {Value((-0.19)), Value((num(h4_75690) - 0.025)), Value(0.38), Value(0.025), TX(652), Value(1.0), Value(0.008)}; invoke(t178526, NM(61), SITE(113277), t178527, uint32_t(7)); }); });
return undefined;
}
// hex5 80496
Value w12422(const Call& c) { (void)c;     Value s2_76541 = c[0]; 
return ({ const Value t180500 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180501[] = {Value(function(w12423, "", 1, {s2_76541}, 2))}; invoke(t180500, NM(16), SITE(114482), t180501, uint32_t(1)); }); });
}
// across 87011
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77225 = c[0]; Value i_77226 = c[1]; Value T6_77227 = c[2]; Value t181917 = c[3]; if (t181917.undef()) t181917 = Value(14.0); Value off3_77228 = t181917; 
Value R6_77229 = ({ const Value t181918[] = {K2_77225}; call(G.river3_2705, undefined, t181918, uint32_t(1)); });
if (!truthy(R6_77229)) {
return null;
}
Value z_77230 = add(({ const Value t181919[] = {get(K2_77225, NM(500), SITE(115301)), get(i_77226, NM(103), SITE(115302))}; call(G.far3_1205, undefined, t181919, uint32_t(2)); }), off3_77228);
if (less(z_77230, Value(210.0), 0)) {
return null;
}
double m3_77231 = ({ Value t181920 = get(K2_77225, NM(116), SITE(115303)); (num(t181920) / num(add(z_77230, get(K2_77225, NM(587), SITE(115304))))); });
return made(SHAPE(1887), {R6_77229, z_77230, ({ Obj* t181921 = object(4); copyInto(t181921, T6_77227); t181921->put(NM(477), ({ const Value t181922 = K2_77225; ({ const Value t181923[] = {get(i_77226, NM(103), SITE(115305)), z_77230}; invoke(t181922, NM(592), SITE(115306), t181923, uint32_t(2)); }); })); t181921->put(NM(8), ({ const Value t181924 = K2_77225; ({ const Value t181925[] = {add(get(R6_77229, NM(702), SITE(115307)), Value(1.2)), z_77230}; invoke(t181924, NM(593), SITE(115308), t181925, uint32_t(2)); }); })); t181921->put(NM(302), Value(m3_77231)); Value{t181921}; })});
}
// oldfort 87450
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77533 = c[0]; Value i_77534 = c[1]; Value T6_77535 = c[2]; 
Value P15_77536 = f477(K2_77533, T6_77535, made(SHAPE(1567), {({ const Value t182704 = K2_77533; ({ const Value t182705[] = {Value(0.7), get(T6_77535, NM(302), SITE(115751))}; invoke(t182704, NM(34), SITE(115752), t182705, uint32_t(2)); }); }), Value((less(({ const Value t182706 = T6_77535; ({ const Value t182707[] = {Value(1.0)}; invoke(t182706, NM(61), SITE(115753), t182707, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77537 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t182708 = P15_77536; ({ const Value t182709[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77537}; invoke(t182708, NM(562), SITE(115754), t182709, uint32_t(2)); }); });
if (less(get(K2_77533, NM(613), SITE(115755)), Value(0.3), 1)) {
(void)({ const Value t182710[] = {K2_77533, P15_77536, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12587, "", 1, {T6_77535}, 2))}; call(G.cap_1353, undefined, t182710, uint32_t(4)); });
}
(void)({ const Value t182711 = P15_77536; ({ const Value t182712[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77534, NM(492), SITE(115756)), made(SHAPE(1572), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t182711, NM(569), SITE(115757), t182712, uint32_t(10)); }); });
for (Walk t182713(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t182713.next();) { Value a2_77539 = t182713.now();
(void)({ const Value t182714 = P15_77536; ({ const Value t182715[] = {listed({listed({Value((num(a2_77539) - 4.0)), Value(11.0)}), listed({Value((num(a2_77539) - 3.0)), Value(14.0)}), listed({a2_77539, Value(15.0)}), listed({add(a2_77539, Value(3.0)), Value(14.0)}), listed({add(a2_77539, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t182714, NM(562), SITE(115758), t182715, uint32_t(2)); }); });
}
(void)({ const Value t182716 = P15_77536; ({ const Value t182717[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77536, NM(190), SITE(115759)), Value(0.8)}; invoke(t182716, NM(210), SITE(115760), t182717, uint32_t(3)); }); });
(void)({ const Value t182718 = P15_77536; ({ const Value t182719[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t182718, NM(210), SITE(115761), t182719, uint32_t(3)); }); });
return undefined;
}
// jags 88262
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78034 = c[0]; Value k_78035 = c[1]; Value X_78036 = c[2]; Value z_78037 = c[3]; 
return Value(({ double t184126 = (Jmax(0.0, num(({ const Value t184124[] = {sd_78034, add(Value(1664.0), k_78035), Value((num(X_78036) / (num(z_78037) * 0.055)))}; call(G.noise_269, undefined, t184124, uint32_t(3)); }))) * 1.5); (t184126 + (0.5 * num(({ const Value t184125[] = {sd_78034, add(Value(1666.0), k_78035), Value((num(X_78036) / (num(z_78037) * 0.02)))}; call(G.noise_269, undefined, t184125, uint32_t(3)); })))); }));
}
// larchwood 88650
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78291 = c[0]; 
double y_78292 = Jmod((Jmod(num(doy_78291), 365.0) + 365.0), 365.0); Value k_78293 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78294 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78295 = ({ const Value t184563 = k_78293; ({ const Value t184564[] = {Value(function(w12734, "", 2, {Value(y_78292), k_78293}, 2))}; invoke(t184563, NM(711), SITE(116919), t184564, uint32_t(1)); }); });
return ({ const Value t184565[] = {element(c2_78294, element(element(k_78293, i_78295), 1.0)), element(c2_78294, element(element(k_78293, add(i_78295, Value(1.0))), 1.0)), Value(({ double t184567 = (y_78292 - num(element(element(k_78293, i_78295), 0.0))); (t184567 / ({ Value t184566 = element(element(k_78293, add(i_78295, Value(1.0))), 0.0); (num(t184566) - num(element(element(k_78293, i_78295), 0.0))); })); }))}; call(G.between3_2793, undefined, t184565, uint32_t(3)); });
}
// regions4 88654
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value old3_78298 = c[0]; Value shape12_78299 = c[1]; 
const Value t184568 = old3_78298; needObject(t184568); Value valley4_78300 = get(t184568, NM(599), SITE(116920)); Value village_78301 = get(t184568, NM(2214), SITE(116921)); Value pass2_78302 = get(t184568, NM(699), SITE(116922)); Value high4_78303 = get(t184568, NM(227), SITE(116923)); Value water5_78304 = made(SHAPE(1901), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1902), {({ Obj* t184569 = object(32); copyInto(t184569, valley4_78300); copyInto(t184569, water5_78304); t184569->put(NM(91), TX(12359)); t184569->put(NM(702), add(get(G.LEVEL4_2758, NM(1635), SITE(116924)), Value(8.0))); t184569->put(NM(96), Value(2600.0)); t184569->put(NM(739), Value(4.0)); t184569->put(NM(681), listed({Value(320.0), Value(440.0)})); t184569->put(NM(740), Value(2.4)); t184569->put(NM(130), Value(7.0)); t184569->put(NM(61), listed({Value(240.0), Value(1500.0)})); t184569->put(NM(707), Value(0.2)); t184569->put(NM(710), Value(13.0)); t184569->put(NM(578), Value(2.2)); t184569->put(NM(175), add(get(G.LEVEL4_2758, NM(1635), SITE(116925)), Value(5.0))); t184569->put(NM(628), Value((-0.05))); t184569->put(NM(701), made(SHAPE(1903), {get(G.LEVEL4_2758, NM(1635), SITE(116926)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t184569->put(NM(620), get(G.BANK2_2759, NM(1635), SITE(116927))); t184569->put(NM(3285), Value(true)); t184569->put(NM(733), Value(80.0)); t184569->put(NM(1113), Value(0.8)); t184569->put(NM(138), listed({add(get(G.LEVEL4_2758, NM(1635), SITE(116928)), Value(24.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t184569->put(NM(192), get(G.SHAPE2_2766, NM(1635), SITE(116929))); t184569->put(NM(1593), Value(0.1)); t184569->put(NM(87), Value(1.2)); t184569->put(NM(640), listed({Value(92.0), Value(114.0), Value(58.0)})); t184569->put(NM(1066), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t184569->put(NM(1535), Value(0.2)); t184569->put(NM(721), listed({listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12362), Value(180.0), Value(252.0)}), listed({TX(12363), Value(250.0), Value(258.0)}), listed({TX(12358), Value(110.0), Value(170.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12362), Value(160.0), Value(252.0)})})); t184569->put(NM(1109), Value(function(w12736, "species", 3, {}, 2))); t184569->put(NM(756), listed({listed({TX(11639), Value(2.0)}), listed({TX(11641), Value(2.4)}), listed({TX(12367), Value(1.4)}), listed({TX(12368), Value(1.0)})})); t184569->put(NM(461), listed({listed({TX(12369), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12370), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12371), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12372), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2789}), listed({TX(12373), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12375), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12376), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2792}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(11649), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2791}), listed({TX(11648), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2787})})); t184569->put(NM(1559), listed({listed({TX(11879), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(1522), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(11650), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787})})); Value{t184569}; }), ({ Obj* t184570 = object(9); copyInto(t184570, village_78301); t184570->put(NM(91), TX(12379)); t184570->put(NM(714), TX(12380)); t184570->put(NM(1109), Value(function(w12737, "species", 1, {}, 2))); t184570->put(NM(710), Value(6.0)); t184570->put(NM(721), listed({listed({TX(12358), Value(120.0), Value(200.0)}), listed({TX(12361), Value(200.0), Value(380.0)}), listed({TX(12364), Value(140.0), Value(260.0)})})); t184570->put(NM(756), listed({listed({TX(11641), Value(3.0)}), listed({TX(11640), Value(2.0)}), listed({TX(11639), Value(1.4)})})); t184570->put(NM(461), listed({listed({TX(12369), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11649), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12373), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2789}), listed({TX(12371), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11653), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2791}), listed({TX(11650), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(3945), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2787}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)})})); t184570->put(NM(1559), listed({listed({TX(1522), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(11879), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787})})); Value{t184570}; }), ({ Obj* t184571 = object(27); copyInto(t184571, valley4_78300); copyInto(t184571, water5_78304); t184571->put(NM(91), TX(12381)); t184571->put(NM(702), add(get(G.LEVEL4_2758, NM(3288), SITE(116930)), Value(8.0))); t184571->put(NM(96), Value(2800.0)); t184571->put(NM(739), Value(4.0)); t184571->put(NM(681), listed({Value(340.0), Value(460.0)})); t184571->put(NM(740), Value(2.4)); t184571->put(NM(130), Value(6.0)); t184571->put(NM(61), listed({Value(300.0), Value(1900.0)})); t184571->put(NM(707), Value(0.3)); t184571->put(NM(710), Value(12.0)); t184571->put(NM(578), Value(3.0)); t184571->put(NM(175), add(get(G.LEVEL4_2758, NM(3288), SITE(116931)), Value(5.0))); t184571->put(NM(628), Value((-0.03))); t184571->put(NM(701), made(SHAPE(1903), {get(G.LEVEL4_2758, NM(3288), SITE(116932)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t184571->put(NM(620), get(G.BANK2_2759, NM(3288), SITE(116933))); t184571->put(NM(1113), Value(0.5)); t184571->put(NM(138), listed({add(get(G.LEVEL4_2758, NM(3288), SITE(116934)), Value(40.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184571->put(NM(192), get(G.SHAPE2_2766, NM(3288), SITE(116935))); t184571->put(NM(479), Value(0.14)); t184571->put(NM(552), Value(0.36)); t184571->put(NM(1593), Value(0.4)); t184571->put(NM(721), listed({listed({TX(11647), Value(160.0), Value(252.0)}), listed({TX(12382), Value(250.0), Value(258.0)}), listed({TX(12383), Value(128.0), Value(129.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12384), Value(500.0), Value(900.0)}), listed({TX(11647), Value(150.0), Value(240.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12357), Value(104.0), Value(128.0)}), listed({TX(12384), Value(500.0), Value(900.0)}), listed({TX(179), Value(104.0), Value(126.0)})})); t184571->put(NM(756), listed({listed({TX(11639), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11641), Value(1.6)}), listed({TX(12368), Value(1.6)}), listed({TX(11642), Value(1.0)})})); t184571->put(NM(461), listed({listed({TX(11684), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12370), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12385), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12386), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12387), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(2018), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12376), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2792}), listed({TX(11648), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(11649), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2788}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11872), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2789})})); t184571->put(NM(1559), listed({listed({TX(1181), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12388), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2789}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787})})); Value{t184571}; }), ({ Obj* t184572 = object(32); copyInto(t184572, valley4_78300); copyInto(t184572, water5_78304); t184572->put(NM(91), TX(12389)); t184572->put(NM(702), add(get(G.LEVEL4_2758, NM(3284), SITE(116936)), Value(11.0))); t184572->put(NM(96), Value(2800.0)); t184572->put(NM(739), Value(4.0)); t184572->put(NM(681), listed({Value(360.0), Value(500.0)})); t184572->put(NM(740), Value(2.2)); t184572->put(NM(130), Value(5.0)); t184572->put(NM(61), listed({Value(340.0), Value(2200.0)})); t184572->put(NM(707), Value(0.35)); t184572->put(NM(710), Value(12.0)); t184572->put(NM(578), Value(3.4)); t184572->put(NM(175), add(get(G.LEVEL4_2758, NM(3284), SITE(116937)), Value(7.0))); t184572->put(NM(628), Value(0.12)); t184572->put(NM(701), made(SHAPE(1903), {get(G.LEVEL4_2758, NM(3284), SITE(116938)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t184572->put(NM(620), get(G.BANK2_2759, NM(3284), SITE(116939))); t184572->put(NM(1789), Value(true)); t184572->put(NM(1986), Value(true)); t184572->put(NM(138), listed({add(get(G.LEVEL4_2758, NM(3284), SITE(116940)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t184572->put(NM(192), get(G.SHAPE2_2766, NM(3284), SITE(116941))); t184572->put(NM(1465), listed({Value(96.0), Value(122.0), Value(60.0)})); t184572->put(NM(640), listed({Value(94.0), Value(116.0), Value(58.0)})); t184572->put(NM(1066), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t184572->put(NM(1535), Value(0.1)); t184572->put(NM(552), Value(0.18)); t184572->put(NM(479), Value(0.12)); t184572->put(NM(721), listed({listed({TX(12390), Value(520.0), Value(860.0)}), listed({TX(12391), Value(260.0), Value(520.0)}), listed({TX(12357), Value(200.0), Value(340.0)}), listed({TX(12391), Value(320.0), Value(620.0)}), listed({TX(12392), Value(170.0), Value(240.0)}), listed({TX(631), Value(460.0), Value(800.0)}), listed({TX(12393), Value(700.0), Value(1100.0)}), listed({TX(12394), Value(700.0), Value(1100.0)}), listed({TX(12391), Value(240.0), Value(420.0)}), listed({TX(12366), Value(270.0), Value(420.0)})})); t184572->put(NM(1109), Value(function(w12738, "species", 1, {}, 2))); t184572->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(11641), Value(1.6)}), listed({TX(12395), Value(2.0)}), listed({TX(11642), Value(1.0)}), listed({TX(2380), Value(0.6)})})); t184572->put(NM(461), listed({listed({TX(12396), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2790}), listed({TX(12397), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12398), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2790}), listed({TX(12399), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12400), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12377), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(180), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(11648), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12401), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12402), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2789}), listed({TX(12387), Value(0.8), Value(0.0), Value(0.0)})})); t184572->put(NM(1559), listed({listed({TX(12403), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2789}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2791})})); Value{t184572}; }), ({ Obj* t184573 = object(27); copyInto(t184573, high4_78303); t184573->put(NM(91), TX(12404)); t184573->put(NM(702), Value(1560.0)); t184573->put(NM(96), Value(3400.0)); t184573->put(NM(739), Value(26.0)); t184573->put(NM(681), listed({Value(340.0), Value(480.0)})); t184573->put(NM(740), Value(5.0)); t184573->put(NM(130), Value(5.6)); t184573->put(NM(697), Value(55.0)); t184573->put(NM(698), Value(26.0)); t184573->put(NM(61), listed({Value(220.0), Value(1500.0)})); t184573->put(NM(707), Value(0.28)); t184573->put(NM(578), Value(4.4)); t184573->put(NM(628), Value(0.02)); t184573->put(NM(1497), Value(true)); t184573->put(NM(192), get(G.SHAPE2_2766, NM(3289), SITE(116942))); t184573->put(NM(359), Value(1300.0)); t184573->put(NM(722), Value(2400.0)); t184573->put(NM(138), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t184573->put(NM(640), listed({Value(94.0), Value(118.0), Value(60.0)})); t184573->put(NM(1066), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t184573->put(NM(552), Value(0.3)); t184573->put(NM(1476), Value(0.2)); t184573->put(NM(721), listed({listed({TX(12405), Value(1810.0), Value(1900.0)}), listed({TX(12406), Value(140.0), Value(280.0)}), listed({TX(12407), Value(1810.0), Value(1900.0)}), listed({TX(12408), Value(920.0), Value(1000.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12409), Value(420.0), Value(760.0)}), listed({TX(12407), Value(1810.0), Value(1900.0)}), listed({TX(12406), Value(160.0), Value(320.0)}), listed({TX(12410), Value(320.0), Value(640.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12405), Value(1810.0), Value(1900.0)}), listed({TX(12411), Value(500.0), Value(900.0)}), listed({TX(12358), Value(180.0), Value(300.0)})})); t184573->put(NM(1109), Value(function(w12739, "species", 1, {}, 2))); t184573->put(NM(461), listed({listed({TX(11684), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2787}), listed({TX(1431), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2786}), listed({TX(12412), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(12352), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12413), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2787}), listed({TX(12414), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(12415), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12416), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2787}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1176), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(12417), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2787}), listed({TX(12418), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2788}), listed({TX(12419), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2788}), listed({TX(11648), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2026), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2786}), listed({TX(12420), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2787}), listed({TX(1071), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(12421), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t184573->put(NM(1559), listed({listed({TX(12422), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2786}), listed({TX(12423), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2790}), listed({TX(11879), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(12424), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2787})})); Value{t184573}; }), ({ Obj* t184574 = object(34); copyInto(t184574, high4_78303); t184574->put(NM(91), TX(12425)); t184574->put(NM(761), Value(0.9)); t184574->put(NM(702), Value(1960.0)); t184574->put(NM(96), Value(3200.0)); t184574->put(NM(739), Value(22.0)); t184574->put(NM(681), listed({Value(320.0), Value(460.0)})); t184574->put(NM(740), Value(6.0)); t184574->put(NM(130), Value(5.8)); t184574->put(NM(697), Value(30.0)); t184574->put(NM(698), Value(20.0)); t184574->put(NM(61), listed({Value(160.0), Value(900.0)})); t184574->put(NM(707), Value(0.24)); t184574->put(NM(578), Value(6.0)); t184574->put(NM(628), Value(0.0)); t184574->put(NM(3185), Value(true)); t184574->put(NM(192), get(G.SHAPE2_2766, NM(858), SITE(116943))); t184574->put(NM(359), Value(1000.0)); t184574->put(NM(722), Value(1900.0)); t184574->put(NM(138), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t184574->put(NM(640), listed({Value(120.0), Value(121.0), Value(112.0)})); t184574->put(NM(1066), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t184574->put(NM(1535), Value(0.06)); t184574->put(NM(552), Value(0.1)); t184574->put(NM(479), Value(0.0)); t184574->put(NM(1476), Value(0.3)); t184574->put(NM(1533), listed({Value(138.0), Value(142.0), Value(104.0)})); t184574->put(NM(1465), listed({Value(120.0), Value(118.0), Value(112.0)})); t184574->put(NM(1550), Value(1500.0)); t184574->put(NM(706), Value(true)); t184574->put(NM(721), listed({listed({TX(12426), Value(1810.0), Value(1900.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12427), Value(320.0), Value(640.0)}), listed({TX(12426), Value(1810.0), Value(1900.0)}), listed({TX(12426), Value(1810.0), Value(1900.0)}), listed({TX(12410), Value(320.0), Value(640.0)}), listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12428), Value(420.0), Value(760.0)}), listed({TX(12411), Value(500.0), Value(900.0)})})); t184574->put(NM(1109), Value(function(w12740, "species", 1, {}, 2))); t184574->put(NM(461), listed({listed({TX(12429), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12413), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2787}), listed({TX(12417), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2787}), listed({TX(934), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2786}), listed({TX(2026), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2786}), listed({TX(12430), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12421), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12414), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(12431), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12432), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2788}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(2018), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2787})})); t184574->put(NM(1559), listed({listed({TX(12424), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2787}), listed({TX(12433), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2788}), listed({TX(1181), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2787})})); Value{t184574}; }), ({ Obj* t184575 = object(22); copyInto(t184575, high4_78303); t184575->put(NM(91), TX(12434)); t184575->put(NM(761), Value(0.85)); t184575->put(NM(702), Value(1770.0)); t184575->put(NM(739), Value(12.0)); t184575->put(NM(96), Value(4000.0)); t184575->put(NM(130), Value(5.0)); t184575->put(NM(61), listed({Value(300.0), Value(2000.0)})); t184575->put(NM(707), Value(0.42)); t184575->put(NM(628), Value((-0.04))); t184575->put(NM(359), Value(1300.0)); t184575->put(NM(722), Value(2400.0)); t184575->put(NM(552), Value(0.62)); t184575->put(NM(479), Value(0.05)); t184575->put(NM(1476), Value(0.06)); t184575->put(NM(138), listed({Value(1500.0), Value(2150.0), G.larchwood_2794})); t184575->put(NM(640), listed({Value(104.0), Value(116.0), Value(66.0)})); t184575->put(NM(1066), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t184575->put(NM(721), listed({listed({TX(12435), Value(300.0), Value(560.0)}), listed({TX(12436), Value(420.0), Value(760.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12392), Value(220.0), Value(400.0)}), listed({TX(12435), Value(340.0), Value(620.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12406), Value(150.0), Value(300.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12428), Value(520.0), Value(820.0)}), listed({TX(12410), Value(340.0), Value(700.0)})})); t184575->put(NM(1109), Value(function(w12741, "species", 1, {}, 2))); t184575->put(NM(461), listed({listed({TX(12348), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2788}), listed({TX(12418), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2788}), listed({TX(12437), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2788}), listed({TX(12438), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2787}), listed({TX(11684), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2787}), listed({TX(2024), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(2025), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w12742, "", 1, {}, 2))}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12417), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2787}), listed({TX(12412), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(12439), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2787}), listed({TX(12440), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2786}), listed({TX(12387), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(1431), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2786})})); t184575->put(NM(1559), listed({listed({TX(1181), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2787}), listed({TX(12433), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2788}), listed({TX(12422), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2786}), listed({TX(11879), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2787})})); Value{t184575}; }), ({ Obj* t184576 = object(16); copyInto(t184576, pass2_78302); t184576->put(NM(91), TX(12441)); t184576->put(NM(706), Value(false)); t184576->put(NM(640), listed({Value(104.0), Value(110.0), Value(82.0)})); t184576->put(NM(1066), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t184576->put(NM(1465), listed({Value(112.0), Value(114.0), Value(100.0)})); t184576->put(NM(552), Value(0.3)); t184576->put(NM(1476), Value(0.62)); t184576->put(NM(138), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t184576->put(NM(192), ({ const Value t184577[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_78299, undefined, t184577, uint32_t(4)); })); t184576->put(NM(699), ({ Obj* t184578 = object(3); copyInto(t184578, get(pass2_78302, NM(699), SITE(116944))); t184578->put(NM(298), listed({Value(1960.0), Value(2360.0)})); t184578->put(NM(705), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t184578}; })); t184576->put(NM(717), listed({listed({TX(495), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(61), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(62), Value(2.0), Value(80.0), Value(300.0)})})); t184576->put(NM(721), listed({listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12409), Value(360.0), Value(700.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12393), Value(640.0), Value(1100.0)}), listed({TX(12410), Value(320.0), Value(640.0)}), listed({TX(12329), Value(340.0), Value(700.0)}), listed({TX(12331), Value(190.0), Value(420.0)}), listed({TX(12427), Value(300.0), Value(600.0)}), listed({TX(12428), Value(420.0), Value(760.0)}), listed({TX(12394), Value(760.0), Value(1200.0)}), listed({TX(12392), Value(260.0), Value(460.0)})})); t184576->put(NM(1109), Value(function(w12743, "species", 3, {}, 2))); t184576->put(NM(461), listed({listed({TX(12442), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12443), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12430), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(11648), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(12417), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w12744, "", 1, {}, 2))}), listed({TX(934), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w12745, "", 1, {}, 2))}), listed({TX(12444), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2787}), listed({TX(11684), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w12746, "", 1, {}, 2))}), listed({TX(12420), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2787}), listed({TX(12421), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12414), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(12432), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2788}), listed({TX(12445), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2788}), listed({TX(12431), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2024), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w12747, "", 1, {}, 2))})})); t184576->put(NM(1559), listed({listed({TX(11879), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2787}), listed({TX(12438), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2787}), listed({TX(12424), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2787}), listed({TX(3355), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2787})})); Value{t184576}; }), ({ Obj* t184579 = object(7); copyInto(t184579, village_78301); t184579->put(NM(91), TX(12446)); t184579->put(NM(714), TX(2075)); t184579->put(NM(710), Value(6.0)); t184579->put(NM(721), listed({listed({TX(12447), Value(420.0), Value(760.0)}), listed({TX(12448), Value(110.0), Value(180.0)}), listed({TX(12449), Value(380.0), Value(700.0)}), listed({TX(12450), Value(420.0), Value(760.0)}), listed({TX(12448), Value(120.0), Value(220.0)}), listed({TX(2073), Value(150.0), Value(260.0)})})); t184579->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2788}), listed({TX(12347), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12346), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2788}), listed({TX(12351), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w12748, "", 1, {}, 2))}), listed({TX(12350), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2788}), listed({TX(12419), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2788}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2788}), listed({TX(12451), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w12749, "", 1, {}, 2))}), listed({TX(12352), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(11649), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2787}), listed({TX(11653), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11659), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2788}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12415), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2787})})); t184579->put(NM(1559), listed({listed({TX(2397), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2787}), listed({TX(12452), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2788}), listed({TX(1522), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2786}), listed({TX(12422), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2786})})); Value{t184579}; })});
}
// dwarf 89678
Value w12826(const Call& c) { (void)c;     Value set8_78672 = c[0]; Value h4_78673 = c[1]; Value S44_78674 = c[2]; 
return get(S44_78674, NM(1105), SITE(117377));
}
// area 89838
Value w12846(const Call& c) { (void)c;   const Value c2_78730 = c.fn->held_()[0]; const Value X_78731 = c.fn->held_()[1]; const Value Y_78732 = c.fn->held_()[2]; const Value ink2_78728 = c.fn->held_()[3]; const Value x_78725 = c.fn->held_()[4]; const Value m3_78727 = c.fn->held_()[5]; const Value dir_78729 = c.fn->held_()[6]; const Value y_78726 = c.fn->held_()[7];  Value l_78735 = c[0]; Value f3_78736 = c[1]; Value t185499 = c[2]; if (t185499.undef()) t185499 = Value(true); Value s2_78737 = t185499; 
(void)({ const Value t185500 = c2_78730; invoke(t185500, NM(119), SITE(117507), nullptr, uint32_t(0)); });
{ double i_78738 = 0.0;
for (; ({ double t185502 = i_78738; less(Value(t185502), lengthOf(l_78735, SITE(117508)), 0); }); (i_78738 = (i_78738 + 1.0))) {
(void)({ const Value t185503 = c2_78730; const Value t185504 = element(t185503, (truthy(i_78738) ? TX(257) : TX(258))); ({ const Value t185505[] = {f12844(element(element(l_78735, i_78738), 0.0), x_78725, m3_78727, dir_78729), Value(f12845(element(element(l_78735, i_78738), 1.0), y_78726, m3_78727))}; call(t185504, t185503, t185505, uint32_t(2)); }); });
} }
(void)({ const Value t185506 = c2_78730; invoke(t185506, NM(277), SITE(117509), nullptr, uint32_t(0)); });
(void)({ const Value t185507 = f3_78736; set(c2_78730, NM(27), t185507, SITE(117510)); t185507; });
(void)({ const Value t185508 = c2_78730; invoke(t185508, NM(204), SITE(117511), nullptr, uint32_t(0)); });
if (truthy(s2_78737)) {
{
(void)({ const Value t185509 = ink2_78728; set(c2_78730, NM(289), t185509, SITE(117512)); t185509; });
(void)({ const Value t185510 = c2_78730; invoke(t185510, NM(291), SITE(117513), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paloverde 90059
Value w12881(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185792[] = {Value(5.0), G.paloverde_2849}; call(G.set4_2842, undefined, t185792, uint32_t(2)); });
}
// function 90938
Value w12926(const Call& c) { (void)c;   const Value c2_79220 = c.fn->held_()[0]; const Value P15_79224 = c.fn->held_()[1];  Value p_79230 = c[0]; Value e_79231 = c[1]; 
return ({ const Value t186900 = c2_79220; const Value t186901 = element(t186900, (truthy(e_79231) ? TX(257) : TX(258))); ({ const Value t186902[] = {({ const Value t186903 = P15_79224; ({ const Value t186904[] = {element(p_79230, 0.0)}; invoke(t186903, NM(477), SITE(118278), t186904, uint32_t(1)); }); }), ({ const Value t186905 = P15_79224; ({ const Value t186906[] = {element(p_79230, 1.0)}; invoke(t186905, NM(560), SITE(118279), t186906, uint32_t(1)); }); })}; call(t186901, t186900, t186902, uint32_t(2)); }); });
}
// coyote 91146
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79387 = c[0]; Value q2_79388 = c[1]; Value T6_79389 = c[2]; 
Value howls_79390 = ({ const Value t187391[] = {K2_79387, ({ const Value t187392 = T6_79389; ({ const Value t187393[] = {Value(5.0)}; invoke(t187392, NM(61), SITE(118642), t187393, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2871, undefined, t187391, uint32_t(4)); });
(void)({ const Value t187394[] = {K2_79387, howls_79390, Value(function(w12958, "", 0, {K2_79387, q2_79388, T6_79389}, 2))}; call(G.shown_2872, undefined, t187394, uint32_t(3)); });
double span7_79391 = 70.0; double t_79392 = Jmod(num(({ double t187397 = (num(get(K2_79387, NM(502), SITE(118643))) * 0.055); add(Value(t187397), ({ const Value t187395 = T6_79389; ({ const Value t187396[] = {Value(1.0)}; invoke(t187395, NM(61), SITE(118644), t187396, uint32_t(1)); }); })); })), 1.0); double go4_79393 = ((t_79392 < 0.4) ? ((t_79392 / 0.4) * 0.5) : ((t_79392 < 0.55) ? 0.5 : (0.5 + (((t_79392 - 0.55) / 0.45) * 0.5)))); bool on14_79394 = ((t_79392 < 0.4) || (t_79392 > 0.55)); double dir_79395 = (less(({ const Value t187398 = T6_79389; ({ const Value t187399[] = {Value(2.0)}; invoke(t187398, NM(61), SITE(118645), t187399, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79396 = add(get(q2_79388, NM(103), SITE(118646)), Value(((dir_79395 * (go4_79393 - 0.5)) * span7_79391)));
(void)({ const Value t187400[] = {K2_79387, Value((1.0 - num(howls_79390))), Value(function(w12959, "", 0, {K2_79387, X_79396, q2_79388, Value(dir_79395), Value(on14_79394), Value(go4_79393), Value(span7_79391)}, 2))}; call(G.shown_2872, undefined, t187400, uint32_t(3)); });
return undefined;
}
// palmtree 91778
Value w13043(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188346[] = {Value(6.0), Value(function(w13044, "", 1, {}, 2))}; call(G.set5_2906, undefined, t188346, uint32_t(2)); });
}
// castlepark 94120
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80485 = c[0]; Value i_80486 = c[1]; Value T6_80487 = c[2]; 
Value P15_80488 = ({ const Value t189728[] = {K2_80485, T6_80487}; call(G.kit3_2990, undefined, t189728, uint32_t(2)); }); Value W9_80489 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t189729 = P15_80488; ({ const Value t189730[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80489}; invoke(t189729, NM(476), SITE(120027), t189730, uint32_t(5)); }); });
(void)({ const Value t189731 = P15_80488; ({ const Value t189732[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80486, NM(492), SITE(120028))}; invoke(t189731, NM(569), SITE(120029), t189732, uint32_t(9)); }); });
for (Walk t189733(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t189733.next();) { const Value t189734 = listOf(t189733.now()); Value a2_80494 = element(t189734, 0.0); Value w_80495 = element(t189734, 1.0); Value h4_80496 = element(t189734, 2.0); Value q2_80497 = element(t189734, 3.0);
{
(void)({ const Value t189735 = P15_80488; ({ const Value t189736[] = {a2_80494, Value((-20.0)), w_80495, add(h4_80496, Value(20.0)), W9_80489}; invoke(t189735, NM(476), SITE(120030), t189736, uint32_t(5)); }); });
(void)({ const Value t189737 = P15_80488; ({ const Value t189738[] = {add(a2_80494, Value((num(w_80495) * 0.66))), Value(0.0), Value((num(w_80495) * 0.34)), h4_80496, Value(0.14)}; invoke(t189737, NM(566), SITE(120031), t189738, uint32_t(5)); }); });
(void)({ const Value t189739 = P15_80488; ({ const Value t189740[] = {add(a2_80494, Value((num(w_80495) * 0.3))), Value((num(h4_80496) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80495) * 0.4)), Value(4.0), add(get(i_80486, NM(492), SITE(120032)), a2_80494), made(SHAPE(514), {Value(1.0)})}; invoke(t189739, NM(569), SITE(120033), t189740, uint32_t(10)); }); });
(void)({ const Value t189741 = P15_80488; ({ const Value t189742[] = {Value((num(a2_80494) - 0.7)), Value((num(h4_80496) - 1.4)), add(w_80495, Value(1.4)), Value(1.6), W9_80489}; invoke(t189741, NM(476), SITE(120034), t189742, uint32_t(5)); }); });
(void)({ const Value t189743 = P15_80488; ({ const Value t189744[] = {listed({listed({Value((num(a2_80494) - 1.0)), h4_80496}), listed({add(a2_80494, Value((num(w_80495) / 2.0))), add(h4_80496, Value(17.0))}), listed({add(add(a2_80494, w_80495), Value(1.0)), h4_80496})}), q2_80497}; invoke(t189743, NM(562), SITE(120035), t189744, uint32_t(2)); }); });
(void)({ const Value t189745 = P15_80488; ({ const Value t189746[] = {listed({listed({a2_80494, Value(0.0)}), listed({a2_80494, h4_80496}), listed({add(a2_80494, w_80495), h4_80496}), listed({add(a2_80494, w_80495), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t189745, NM(567), SITE(120036), t189746, uint32_t(3)); }); });
}
}
Value l_80491 = Value(array()); Value s2_80492 = Value(array());
{ double a2_80499 = (-64.0);
for (; (a2_80499 <= 64.0); (void)(a2_80499 = (a2_80499 + 2.0))) {
(void)({ const Value t189748 = l_80491; ({ const Value t189749[] = {listed({Value(a2_80499), Value(f13196(a2_80499))})}; invoke(t189748, NM(2), SITE(120037), t189749, uint32_t(1)); }); });
} }
{ double a2_80500 = (-64.0);
for (; (a2_80500 <= 64.0); (void)(a2_80500 = (a2_80500 + 6.0))) {
(void)({ const Value t189751 = s2_80492; ({ const Value t189752[] = {listed({listed({Value(a2_80500), Value((-10.0))}), listed({Value(a2_80500), Value(f13196(a2_80500))})})}; invoke(t189751, NM(2), SITE(120038), t189752, uint32_t(1)); }); });
} }
(void)({ const Value t189753 = P15_80488; ({ const Value t189754[] = {s2_80492, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t189753, NM(210), SITE(120039), t189754, uint32_t(3)); }); });
(void)({ const Value t189755 = P15_80488; ({ const Value t189756[] = {listed({l_80491}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80488, NM(302), SITE(120040))))))}; invoke(t189755, NM(210), SITE(120041), t189756, uint32_t(3)); }); });
Value X_80493 = ({ const Value t189757[] = {K2_80485, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1163, undefined, t189757, uint32_t(5)); });
{ double e_80501 = 0.0;
for (; (e_80501 < 5.0); (e_80501 = (e_80501 + 1.0))) {
{
double a2_80502 = (num(X_80493) - (e_80501 * 2.6));
if ((std::fabs(a2_80502) < 63.0)) {
(void)({ const Value t189759 = P15_80488; ({ const Value t189760[] = {Value(a2_80502), Value((f13196(a2_80502) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t189759, NM(476), SITE(120042), t189760, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// school 94182
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80521 = c[0]; Value i_80522 = c[1]; Value T6_80523 = c[2]; 
Value P15_80524 = ({ const Value t189824[] = {K2_80521, T6_80523}; call(G.kit3_2990, undefined, t189824, uint32_t(2)); }); Value W9_80525 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t189825 = P15_80524; ({ const Value t189826[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80525}; invoke(t189825, NM(476), SITE(120090), t189826, uint32_t(5)); }); });
(void)({ const Value t189827 = P15_80524; ({ const Value t189828[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80522, NM(492), SITE(120091))}; invoke(t189827, NM(569), SITE(120092), t189828, uint32_t(9)); }); });
(void)({ const Value t189829 = P15_80524; ({ const Value t189830[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t189829, NM(476), SITE(120093), t189830, uint32_t(5)); }); });
(void)({ const Value t189831 = P15_80524; ({ const Value t189832[] = {TX(12853), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t189831, NM(39), SITE(120094), t189832, uint32_t(5)); }); });
(void)({ const Value t189833 = P15_80524; ({ const Value t189834[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t189833, NM(210), SITE(120095), t189834, uint32_t(3)); }); });
(void)({ const Value t189835 = P15_80524; ({ const Value t189836[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80521, NM(502), SITE(120096))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t189835, NM(562), SITE(120097), t189836, uint32_t(2)); }); });
(void)({ const Value t189837 = P15_80524; ({ const Value t189838[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t189839 = K2_80521; ({ const Value t189840[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t189839, NM(584), SITE(120098), t189840, uint32_t(2)); }); })}; invoke(t189837, NM(562), SITE(120099), t189838, uint32_t(2)); }); });
(void)({ const Value t189841 = P15_80524; ({ const Value t189842[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t189841, NM(210), SITE(120100), t189842, uint32_t(3)); }); });
for (Walk t189843(listed({Value(9.0), Value(53.0)})); t189843.next();) { Value a2_80526 = t189843.now();
{
(void)({ const Value t189844 = P15_80524; ({ const Value t189845[] = {listed({listed({listed({a2_80526, Value(0.0)}), listed({a2_80526, Value(21.0)})})}), get(P15_80524, NM(190), SITE(120101)), Value(1.3)}; invoke(t189844, NM(210), SITE(120102), t189845, uint32_t(3)); }); });
(void)({ const Value t189846 = P15_80524; ({ const Value t189847[] = {Value((num(a2_80526) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t189846, NM(476), SITE(120103), t189847, uint32_t(5)); }); });
{ double e_80527 = 0.0;
for (; (e_80527 < 4.0); (e_80527 = (e_80527 + 1.0))) {
(void)({ const Value t189849 = P15_80524; ({ const Value t189850[] = {Value(({ double t189851 = (num(a2_80526) - 1.5); (t189851 + e_80527); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t189849, NM(133), SITE(120104), t189850, uint32_t(6)); }); });
} }
(void)({ const Value t189852 = P15_80524; ({ const Value t189853[] = {a2_80526, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t189852, NM(572), SITE(120105), t189853, uint32_t(6)); }); });
}
}
(void)({ const Value t189854 = P15_80524; ({ const Value t189855[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t189854, NM(476), SITE(120106), t189855, uint32_t(5)); }); });
(void)({ const Value t189856 = P15_80524; ({ const Value t189857[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t189856, NM(476), SITE(120107), t189857, uint32_t(5)); }); });
(void)({ const Value t189858 = P15_80524; ({ const Value t189859[] = {TX(12854), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t189858, NM(39), SITE(120108), t189859, uint32_t(5)); }); });
(void)({ const Value t189860 = K2_80521; ({ const Value t189861[] = {made(SHAPE(521), {TX(12855), Value((num(get(i_80522, NM(103), SITE(120109))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12856), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80522, NM(493), SITE(120110))) - 1.0)), Value(function(w13200, "", 1, {K2_80521, i_80522}, 2))}; invoke(t189860, NM(1601), SITE(120111), t189861, uint32_t(3)); }); });
(void)({ const Value t189862[] = {K2_80521, i_80522, Value((num(get(i_80522, NM(493), SITE(120112))) - 1.0)), listed({listed({Value((num(get(P15_80524, NM(370), SITE(120113))) * 24.0)), made(SHAPE(1953), {Value(1.0), Value(1.0), Value((num(get(K2_80521, NM(502), SITE(120114))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80524, NM(370), SITE(120115))) * 31.0)), made(SHAPE(1953), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80521, NM(502), SITE(120116))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1954), {Value(1.0), TX(511), Value(0.84)})})})}; call(G.people3_2996, undefined, t189862, uint32_t(4)); });
return undefined;
}
// h4 96932
Value f13490(double q2_82266, Value i_82242, Box* e_82262, Value z_82248) { Globals& G = *now_; 
return ({ const Value t194502[] = {get(i_82242, NM(492), SITE(122980)), e_82262->v, add(add(Value(q2_82266), z_82248), Value(40.0))}; call(G.hash_268, undefined, t194502, uint32_t(3)); });
}
// plain4 97250
Value w13506(const Call& c) { (void)c;     const Value t194608 = c[0]; needObject(t194608); Value t194609 = get(t194608, NM(450), SITE(123081)); if (t194609.undef()) t194609 = Value(420.0); Value near14_82316 = t194609; Value t194610 = get(t194608, NM(57), SITE(123082)); if (t194610.undef()) t194610 = Value(1000.0); Value far8_82317 = t194610; Value t194611 = get(t194608, NM(1797), SITE(123083)); if (t194611.undef()) t194611 = Value(0.016); Value fan2_82318 = t194611; Value t194612 = get(t194608, NM(4), SITE(123084)); if (t194612.undef()) t194612 = Value(9000.0); Value w_82319 = t194612; Value t194613 = get(t194608, NM(92), SITE(123085)); if (t194613.undef()) t194613 = Value(1.0); Value rough_82320 = t194613; Value t194614 = get(t194608, NM(271), SITE(123086)); if (t194614.undef()) t194614 = Value(0.0); Value side8_82321 = t194614; Value t194615 = get(t194608, NM(3320), SITE(123087)); if (t194615.undef()) t194615 = Value(0.0); Value crag2_82322 = t194615; 
return Value(function(w13507, "", 5, {side8_82321, rough_82320, fan2_82318, crag2_82322, near14_82316, far8_82317, w_82319}, 2));
}
// species 97456
Value w13513(const Call& c) { (void)c;     Value r4_82347 = c[0]; 
return (less(r4_82347, Value(0.3), 0) ? listed({TX(11894), Value(4.0), Value(11.0)}) : (less(r4_82347, Value(0.46), 0) ? listed({TX(12992), Value(2.4), Value(4.6)}) : (less(r4_82347, Value(0.66), 0) ? listed({TX(12811), Value(3.0), Value(6.5)}) : (less(r4_82347, Value(0.82), 0) ? listed({TX(12633), Value(0.7), Value(1.6)}) : listed({TX(12631), Value(1.0), Value(2.2)})))));
}
// r4 98272
Value f13628(double e_82828, Value T6_82820, Box* j_82823) { 
return ({ const Value t195236 = T6_82820; ({ const Value t195237[] = {Value(((80.0 + (num(j_82823->v) * 5.0)) + e_82828))}; invoke(t195236, NM(61), SITE(123300), t195237, uint32_t(1)); }); });
}
// rhinos 98331
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82880 = c[0]; Value q2_82881 = c[1]; Value T6_82882 = c[2]; 
(void)({ Value t195332 = ({ const Value t195331[] = {T6_82882, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3110, undefined, t195331, uint32_t(4)); }); f3000(K2_82880, q2_82881, T6_82882, TX(13038), t195332, 11.0, made(SHAPE(2028), {Value(1.4), Value(0.3)})); });
return undefined;
}
// at9 98799
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83205 = c[0]; Value i_83206 = c[1]; Value T6_83207 = c[2]; Value t196344 = c[3]; if (t196344.undef()) t196344 = Value(0.0); Value a2_83208 = t196344; 
Value P15_83209 = ({ const Value t196345[] = {K2_83205, add(get(i_83206, NM(103), SITE(123990)), a2_83208), get(i_83206, NM(493), SITE(123991)), get(T6_83207, NM(49), SITE(123992))}; call(G.spot_3103, undefined, t196345, uint32_t(4)); });
(void)({ const double t196346 = 0.9; set(get(K2_83205, NM(186), SITE(123993)), NM(290), Value(t196346), SITE(123994)); t196346; });
(void)({ Value t196348 = get(K2_83205, NM(186), SITE(123996)); ({ const Value t196347 = get(T6_83207, NM(49), SITE(123995)); set(t196348, NM(289), t196347, SITE(123997)); t196347; }); });
return P15_83209;
}
// function 99110
Value w13746(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83425 = c.fn->held_()[0]; const double x_83429 = num(c.fn->held_()[1]); const double R6_83430 = num(c.fn->held_()[2]); const Value K2_83422 = c.fn->held_()[3];   
return ({ const Value t197031 = P15_83425; ({ const Value t197032[] = {listed({listed({Value((x_83429 - (R6_83430 * 0.1))), Value((R6_83430 * 0.8))}), listed({Value((x_83429 - (R6_83430 * 0.05))), Value((R6_83430 * 1.69))}), listed({Value((x_83429 + (R6_83430 * 0.15))), Value((R6_83430 * 1.68))}), listed({Value((x_83429 + (R6_83430 * 0.1))), Value((R6_83430 * 0.8))})}), ({ const Value t197033 = K2_83422; ({ const Value t197034[] = {G.BLACK10_3099, Value(0.9)}; invoke(t197033, NM(555), SITE(124468), t197034, uint32_t(2)); }); }), Value(false)}; invoke(t197031, NM(562), SITE(124469), t197032, uint32_t(3)); }); });
}
// mat5 99990
Value f13799(Value q2_83781, Value K2_83767, Value T6_83770) { 
return ({ const Value t198227 = K2_83767; ({ const Value t198228[] = {({ const Value t198229 = T6_83770; ({ const Value t198230[] = {q2_83781}; invoke(t198229, NM(876), SITE(125275), t198230, uint32_t(1)); }); })}; invoke(t198227, NM(555), SITE(125276), t198228, uint32_t(1)); }); });
}
// up6 100086
Value f13819(Value K3_83853, Value X_83854, Value z_83855, Value go4_83856) { 
const Value t198370 = K3_83853; needObject(t198370); Value c2_83857 = get(t198370, NM(186), SITE(125389)); double d_83858 = (less(z_83855, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198379 = ({ const Value t198371 = K3_83853; ({ const Value t198372[] = {({ const Value t198373 = get(K3_83853, NM(500), SITE(125390)); ({ const Value t198374[] = {X_83854}; invoke(t198373, NM(42), SITE(125391), t198374, uint32_t(1)); }); }), z_83855}; invoke(t198371, NM(593), SITE(125392), t198372, uint32_t(2)); }); }); (num(t198379) - num(({ const Value t198375 = K3_83853; ({ const Value t198376[] = {({ const Value t198377 = get(K3_83853, NM(104), SITE(125393)); ({ const Value t198378[] = {X_83854, z_83855}; invoke(t198377, NM(81), SITE(125394), t198378, uint32_t(2)); }); }), z_83855}; invoke(t198375, NM(593), SITE(125395), t198376, uint32_t(2)); }); }))); })));
if ((d_83858 > (-1.0))) {
return call(go4_83856, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t198380 = c2_83857; invoke(t198380, NM(35), SITE(125396), nullptr, uint32_t(0)); });
(void)({ const Value t198381 = c2_83857; ({ const Value t198382[] = {Value(0.0), Value(d_83858)}; invoke(t198381, NM(187), SITE(125397), t198382, uint32_t(2)); }); });
(void)call(go4_83856, undefined, nullptr, uint32_t(0));
(void)({ const Value t198383 = c2_83857; invoke(t198383, NM(40), SITE(125398), nullptr, uint32_t(0)); });
return undefined;
}
// bikes 100591
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84065 = c[0]; 
const Value t199033 = S44_84065; needObject(t199033); Value P15_84066 = get(t199033, NM(876), SITE(125755)); Value mat5_84067 = get(t199033, NM(559), SITE(125756)); Value K2_84068 = get(t199033, NM(1199), SITE(125757));
(void)({ const Value t199034[] = {S44_84065, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7699, undefined, t199034, uint32_t(5)); });
{ double e_84069 = 0.0;
for (; (e_84069 < 4.0); (e_84069 = (e_84069 + 1.0))) {
{
(void)({ const double t199036 = 1.2; set(get(K2_84068, NM(186), SITE(125758)), NM(290), Value(t199036), SITE(125759)); t199036; });
(void)({ const Value t199037 = P15_84066; ({ const Value t199038[] = {Value(((-2.2) + (e_84069 * 0.1))), Value((0.36 + (e_84069 * 0.02))), Value(0.34), ({ const Value t199039 = K2_84068; ({ const Value t199040[] = {({ const Value t199041 = get(K2_84068, NM(207), SITE(125760)); ({ const Value t199042[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t199041, NM(193), SITE(125761), t199042, uint32_t(1)); }); }), Value((truthy(e_84069) ? 0.5 : 0.9))}; invoke(t199039, NM(555), SITE(125762), t199040, uint32_t(2)); }); }), Value(false)}; invoke(t199037, NM(349), SITE(125763), t199038, uint32_t(5)); }); });
(void)({ const Value t199043 = P15_84066; ({ const Value t199044[] = {Value(((-2.2) + (e_84069 * 0.1))), Value((0.36 + (e_84069 * 0.02))), Value(0.26), ({ const Value t199045[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_84067, undefined, t199045, uint32_t(1)); }), Value(false)}; invoke(t199043, NM(349), SITE(125764), t199044, uint32_t(5)); }); });
}
} }
(void)({ const Value t199046 = S44_84065; ({ const Value t199047[] = {Value(function(w13889, "", 0, {K2_84068, S44_84065}, 2))}; invoke(t199046, NM(233), SITE(125765), t199047, uint32_t(1)); }); });
(void)({ const Value t199048 = P15_84066; ({ const Value t199049[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t199050[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_84067, undefined, t199050, uint32_t(1)); })}; invoke(t199048, NM(476), SITE(125766), t199049, uint32_t(5)); }); });
(void)({ const Value t199051[] = {S44_84065, listed({Value(2.6)})}; call(G.buyers_3165, undefined, t199051, uint32_t(2)); });
return undefined;
}
// pane7 100749
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84116 = c[0]; Value h4_84117 = c[1]; Value t199192 = c[2]; if (t199192.undef()) t199192 = G.WARM15_3177; Value col_84118 = t199192; 
return ({ const Value t199193 = K2_84116; ({ const Value t199194[] = {({ const Value t199195 = K2_84116; ({ const Value t199196[] = {({ const Value t199197 = K2_84116; ({ const Value t199198[] = {({ const Value t199199 = get(K2_84116, NM(207), SITE(125866)); ({ const Value t199200[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t199199, NM(193), SITE(125867), t199200, uint32_t(1)); }); }), get(get(K2_84116, NM(207), SITE(125868)), NM(104), SITE(125869)), Value(0.3)}; invoke(t199197, NM(556), SITE(125870), t199198, uint32_t(3)); }); }), col_84118, Value((0.92 * num(({ const Value t199201 = get(K2_84116, NM(207), SITE(125871)); ({ const Value t199202[] = {h4_84117, Value(Jmod((num(h4_84117) * 7.31), 1.0))}; invoke(t199201, NM(154), SITE(125872), t199202, uint32_t(2)); }); }))))}; invoke(t199195, NM(556), SITE(125873), t199196, uint32_t(3)); }); })}; invoke(t199193, NM(555), SITE(125874), t199194, uint32_t(1)); }); });
}
// function 102064
Value w14010(const Call& c) { (void)c;   const double a2_84705 = num(c.fn->held_()[0]);  Value y_84706 = c[0]; 
return listed({listed({Value(((a2_84705 - 4.1) + (num(y_84706) * 0.12))), y_84706}), listed({Value(a2_84705), Value((num(y_84706) - 0.4))}), listed({Value(((a2_84705 + 4.1) - (num(y_84706) * 0.12))), y_84706})});
}
// monkeys 102951
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85365 = c[0]; Value q2_85366 = c[1]; Value T6_85367 = c[2]; 
double n3_85368 = (3.0 + double(i32((num(({ const Value t202394 = T6_85367; ({ const Value t202395[] = {Value(1.0)}; invoke(t202394, NM(61), SITE(127852), t202395, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85369 = 0.0;
for (; (j_85369 < n3_85368); (j_85369 = (j_85369 + 1.0))) {
{
bool go4_85370 = less(({ const Value t202397 = T6_85367; ({ const Value t202398[] = {Value((3.0 + j_85369))}; invoke(t202397, NM(61), SITE(127853), t202398, uint32_t(1)); }); }), Value(0.35), 0); double u_85371 = ({ double t202399 = (num(get(K2_85365, NM(502), SITE(127854))) * 0.3); (t202399 + (j_85369 * 2.0)); }); Value X_85372 = add(({ Value t202400 = get(q2_85366, NM(103), SITE(127855)); add(t202400, Value(((j_85369 - (n3_85368 / 2.0)) * 1.5))); }), Value((go4_85370 ? (std::sin(u_85371) * 3.0) : 0.0)));
(void)({ const Value t202401 = K2_85365; ({ const Value t202402[] = {(go4_85370 ? TX(1491) : TX(1032)), X_85372, get(q2_85366, NM(493), SITE(127856)), made(SHAPE(2089), {Value((go4_85370 ? ((std::cos(u_85371) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85369) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85370 ? Value(((((std::sin(u_85371) * 3.0) * ((std::cos(u_85371) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t202404 = (num(({ const Value t202403 = get(q2_85366, NM(495), SITE(127857)); truthy(t202403) ? t202403 : Value(1.0); })) * 7.0); (t202404 + j_85369); })), (go4_85370 ? Value(0.0) : ({ const Value t202405[] = {Value(std::sin(({ double t202406 = (num(get(K2_85365, NM(502), SITE(127858))) * 0.17); (t202406 + (j_85369 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t202405, uint32_t(3)); })), ({ Value t202407 = listed({TX(13155), TX(13156), TX(13157)}); element(t202407, Jmod(j_85369, 3.0)); }), TX(13158), Value(({ double t202408 = (num(get(K2_85365, NM(502), SITE(127859))) * 1.5); (t202408 + j_85369); }))})}; invoke(t202401, NM(1156), SITE(127860), t202402, uint32_t(4)); }); });
}
} }
(void)({ const Value t202410 = ({ const Value t202409[] = {K2_85365, get(T6_85367, NM(7), SITE(127861)), get(T6_85367, NM(8), SITE(127862)), get(T6_85367, NM(302), SITE(127863)), get(T6_85367, NM(190), SITE(127864))}; call(G.pen5_3186, undefined, t202409, uint32_t(5)); }); ({ const Value t202411[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t202412 = T6_85367; ({ const Value t202413[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t202412, NM(204), SITE(127865), t202413, uint32_t(1)); }); })}; invoke(t202410, NM(562), SITE(127866), t202411, uint32_t(2)); }); });
return undefined;
}
// shade7 103512
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85559 = c[0]; Value a2_85560 = c[1]; 
return ({ const Value t202964 = K2_85559; ({ const Value t202965[] = {G.BLACK13_3264, a2_85560}; invoke(t202964, NM(555), SITE(128267), t202965, uint32_t(2)); }); });
}
// floatvillage 104163
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85659 = c[0]; Value i_85660 = c[1]; Value T6_85661 = c[2]; 
const Value t203108 = T6_85661; needObject(t203108); Value r4_85662 = get(t203108, NM(61), SITE(128333)); Value y_85663 = ({ const Value t203109 = K2_85659; ({ const Value t203110[] = {Value(0.0), get(i_85660, NM(493), SITE(128334))}; invoke(t203109, NM(593), SITE(128335), t203110, uint32_t(2)); }); }); Value P15_85664 = ({ const Value t203111[] = {K2_85659, get(T6_85661, NM(477), SITE(128336)), y_85663, get(T6_85661, NM(302), SITE(128337)), get(T6_85661, NM(49), SITE(128338))}; call(G.pen5_3186, undefined, t203111, uint32_t(5)); }); const Value t203112 = K2_85659; needObject(t203112); Value c2_85665 = get(t203112, NM(186), SITE(128339)); Value L5_85666 = get(t203112, NM(207), SITE(128340)); double n3_85667 = (5.0 + double(i32((num(({ const Value t203113[] = {Value(1.0)}; call(r4_85662, undefined, t203113, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_85668 = Value(array());
(void)({ const double t203114 = 0.9; set(c2_85665, NM(290), Value(t203114), SITE(128341)); t203114; });
double a2_85669 = ((-n3_85667) * 5.4);
{ double j_85673 = 0.0;
for (; (j_85673 < n3_85667); (j_85673 = (j_85673 + 1.0))) {
{
double w_85674 = (6.0 + (3.0 * num(({ const Value t203116[] = {Value((10.0 + j_85673))}; call(r4_85662, undefined, t203116, uint32_t(1)); })))); bool school3_85675 = ({ double t203118 = j_85673; (t203118 == double(i32((num(({ const Value t203117[] = {Value(2.0)}; call(r4_85662, undefined, t203117, uint32_t(1)); })) * n3_85667)) | i32(0.0))); }); double h4_85676 = (school3_85675 ? 3.0 : (2.3 + (0.4 * num(({ const Value t203119[] = {Value((20.0 + j_85673))}; call(r4_85662, undefined, t203119, uint32_t(1)); }))))); Value wall6_85677 = ({ const Value t203120 = T6_85661; ({ const Value t203121[] = {(school3_85675 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t203123 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t203123, double(i32((num(({ const Value t203122[] = {Value((30.0 + j_85673))}; call(r4_85662, undefined, t203122, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t203120, NM(559), SITE(128342), t203121, uint32_t(1)); }); }); double W9_85678 = (school3_85675 ? 11.0 : w_85674);
(void)({ const Value t203124[] = {K2_85659, ({ const Value t203125 = P15_85664; ({ const Value t203126[] = {Value((a2_85669 + (W9_85678 / 2.0)))}; invoke(t203125, NM(477), SITE(128343), t203126, uint32_t(1)); }); }), add(y_85663, Value(1.0)), Value(((W9_85678 + 2.0) * num(get(T6_85661, NM(302), SITE(128344))))), Value((2.4 * num(get(T6_85661, NM(302), SITE(128345))))), Value(0.24)}; call(G.mirrorOf_3243, undefined, t203124, uint32_t(6)); });
(void)({ const Value t203127 = P15_85664; ({ const Value t203128[] = {Value((a2_85669 - 1.2)), Value((-0.1)), Value((W9_85678 + 2.4)), Value(0.45), ({ const Value t203129 = T6_85661; ({ const Value t203130[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t203129, NM(559), SITE(128346), t203130, uint32_t(1)); }); })}; invoke(t203127, NM(476), SITE(128347), t203128, uint32_t(5)); }); });
(void)({ const Value t203131 = P15_85664; ({ const Value t203132[] = {Value((a2_85669 - 1.4)), Value(0.35), Value((W9_85678 + 2.8)), Value(0.22), ({ const Value t203133 = T6_85661; ({ const Value t203134[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t203133, NM(559), SITE(128348), t203134, uint32_t(1)); }); })}; invoke(t203131, NM(476), SITE(128349), t203132, uint32_t(5)); }); });
(void)({ const Value t203135 = P15_85664; ({ const Value t203136[] = {Value(a2_85669), Value(0.57), Value(W9_85678), Value(h4_85676), wall6_85677}; invoke(t203135, NM(476), SITE(128350), t203136, uint32_t(5)); }); });
if (less(({ const Value t203137[] = {Value((40.0 + j_85673))}; call(r4_85662, undefined, t203137, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203138 = P15_85664; ({ const Value t203139[] = {listed({listed({Value((a2_85669 - 0.7)), Value((h4_85676 + 0.4))}), listed({Value((a2_85669 + 0.4)), Value((h4_85676 + 1.9))}), listed({Value(((a2_85669 + W9_85678) - 0.4)), Value((h4_85676 + 1.9))}), listed({Value(((a2_85669 + W9_85678) + 0.7)), Value((h4_85676 + 0.4))})}), ({ const Value t203140 = T6_85661; ({ const Value t203141[] = {({ Value t203143 = G.TIN3_3232; element(t203143, double(i32((num(({ const Value t203142[] = {Value((50.0 + j_85673))}; call(r4_85662, undefined, t203142, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203140, NM(559), SITE(128351), t203141, uint32_t(1)); }); })}; invoke(t203138, NM(562), SITE(128352), t203139, uint32_t(2)); }); });
} else {
(void)({ const Value t203144 = P15_85664; ({ const Value t203145[] = {listed({listed({Value((a2_85669 - 0.7)), Value((h4_85676 + 0.5))}), listed({Value((a2_85669 + (W9_85678 / 2.0))), Value((h4_85676 + 1.9))}), listed({Value(((a2_85669 + W9_85678) + 0.7)), Value((h4_85676 + 0.5))})}), ({ const Value t203146 = T6_85661; ({ const Value t203147[] = {({ Value t203149 = G.TIN3_3232; element(t203149, double(i32((num(({ const Value t203148[] = {Value((50.0 + j_85673))}; call(r4_85662, undefined, t203148, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203146, NM(559), SITE(128353), t203147, uint32_t(1)); }); })}; invoke(t203144, NM(562), SITE(128354), t203145, uint32_t(2)); }); });
}
(void)({ const Value t203150 = P15_85664; ({ const Value t203151[] = {Value((a2_85669 + (W9_85678 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t203152[] = {K2_85659, ({ const Value t203153[] = {Value((60.0 + j_85673))}; call(r4_85662, undefined, t203153, uint32_t(1)); }), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t203152, uint32_t(3)); })}; invoke(t203150, NM(476), SITE(128355), t203151, uint32_t(5)); }); });
{ double e_85679 = 0.0;
for (; (e_85679 < (school3_85675 ? 4.0 : 1.0)); (e_85679 = (e_85679 + 1.0))) {
(void)({ const Value t203155 = P15_85664; ({ const Value t203156[] = {Value(({ double t203157 = a2_85669; (t203157 + (W9_85678 * (0.36 + (0.16 * e_85679)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t203158[] = {K2_85659, ({ const Value t203159[] = {Value(({ double t203160 = (70.0 + j_85673); (t203160 + e_85679); }))}; call(r4_85662, undefined, t203159, uint32_t(1)); }), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t203158, uint32_t(3)); })}; invoke(t203155, NM(476), SITE(128356), t203156, uint32_t(5)); }); });
} }
if (school3_85675) {
{
(void)({ const Value t203161 = P15_85664; ({ const Value t203162[] = {listed({listed({listed({Value(((a2_85669 + W9_85678) + 0.8)), Value(0.5)}), listed({Value(((a2_85669 + W9_85678) + 0.8)), Value(6.4)})})}), ({ const Value t203163 = T6_85661; ({ const Value t203164[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203163, NM(559), SITE(128357), t203164, uint32_t(1)); }); }), Value(1.1)}; invoke(t203161, NM(210), SITE(128358), t203162, uint32_t(3)); }); });
(void)({ const Value t203165 = P15_85664; ({ const Value t203166[] = {listed({listed({Value(((a2_85669 + W9_85678) + 0.8)), Value(6.4)}), listed({Value(({ double t203167 = ((a2_85669 + W9_85678) + 2.5); (t203167 + (0.15 * std::sin((num(get(K2_85659, NM(502), SITE(128359))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_85669 + W9_85678) + 2.4)), Value(5.2)}), listed({Value(((a2_85669 + W9_85678) + 0.8)), Value(5.3)})}), ({ const Value t203168 = T6_85661; ({ const Value t203169[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t203168, NM(559), SITE(128360), t203169, uint32_t(1)); }); })}; invoke(t203165, NM(562), SITE(128361), t203166, uint32_t(2)); }); });
}
}
(void)({ const Value t203170 = l_85668; ({ const Value t203171[] = {listed({Value((a2_85669 + (W9_85678 * 0.2))), Value(2.6)})}; invoke(t203170, NM(2), SITE(128362), t203171, uint32_t(1)); }); });
if (less(({ const Value t203172[] = {Value((80.0 + j_85673))}; call(r4_85662, undefined, t203172, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203173[] = {K2_85659, P15_85664, Value(((a2_85669 + W9_85678) + 3.4)), Value(4.6), ({ const Value t203174 = T6_85661; ({ const Value t203175[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t203174, NM(559), SITE(128363), t203175, uint32_t(1)); }); })}; call(G.boat_3242, undefined, t203173, uint32_t(5)); });
}
if ((less(get(T6_85661, NM(302), SITE(128364)), Value(2.0), 1) && less(({ const Value t203176[] = {Value((90.0 + j_85673))}; call(r4_85662, undefined, t203176, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t203177[] = {K2_85659, P15_85664, Value((a2_85669 + (W9_85678 * 0.5))), Value(((a2_85669 + W9_85678) + 0.9)), Value(1.8), ({ Value t203178 = get(i_85660, NM(492), SITE(128365)); add(t203178, Value(j_85673)); }), get(T6_85661, NM(559), SITE(128366))}; call(G.washing_3241, undefined, t203177, uint32_t(7)); });
}
(void)(a2_85669 = ({ double t203180 = a2_85669; (t203180 + ((W9_85678 + 3.6) + (less(({ const Value t203179[] = {Value((80.0 + j_85673))}; call(r4_85662, undefined, t203179, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_85680 = (a2_85669 + 1.0);
(void)({ const Value t203181 = P15_85664; ({ const Value t203182[] = {({ const Value t203183 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t203184[] = {Value(function(w14127, "", 1, {Value(b_85680)}, 2))}; invoke(t203183, NM(206), SITE(128367), t203184, uint32_t(1)); }); }), ({ const Value t203185 = T6_85661; ({ const Value t203186[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203185, NM(559), SITE(128368), t203186, uint32_t(1)); }); }), Value(1.2)}; invoke(t203181, NM(210), SITE(128369), t203182, uint32_t(3)); }); });
{ double e_85682 = 0.0;
for (; (e_85682 < 5.0); (e_85682 = (e_85682 + 1.0))) {
(void)({ const Value t203188 = P15_85664; ({ const Value t203189[] = {Value((b_85680 + (e_85682 * 3.0))), Value(0.12), Value(0.34), ({ const Value t203190 = T6_85661; ({ const Value t203191[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t203190, NM(559), SITE(128370), t203191, uint32_t(1)); }); })}; invoke(t203188, NM(349), SITE(128371), t203189, uint32_t(4)); }); });
} }
}
double run9_85670 = (Jmod((Jmod(({ double t203193 = (num(get(K2_85659, NM(502), SITE(128372))) * 1.3); (t203193 + (60.0 * num(({ const Value t203192[] = {Value(3.0)}; call(r4_85662, undefined, t203192, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_85671 = ({ const Value t203194[] = {K2_85659, ({ Value t203195 = get(T6_85661, NM(477), SITE(128373)); add(t203195, Value((run9_85670 * num(get(T6_85661, NM(302), SITE(128374)))))); }), add(y_85663, Value(2.0)), get(T6_85661, NM(302), SITE(128375)), get(T6_85661, NM(49), SITE(128376))}; call(G.pen5_3186, undefined, t203194, uint32_t(5)); }); Value fade_85672 = ({ const Value t203196[] = {Value(std::fabs(run9_85670)), Value(65.0), Value(58.0)}; call(G.ease_267, undefined, t203196, uint32_t(3)); });
(void)({ const Value t203197 = c2_85665; const Value t203199 = get(t203197, NM(30), SITE(128377)); const double t203200 = (num(t203199) * num(fade_85672)); set(t203197, NM(30), Value(t203200), SITE(128378)); t203200; });
(void)({ const Value t203201[] = {K2_85659, Q6_85671, Value(0.0), Value(5.0), ({ const Value t203202 = T6_85661; ({ const Value t203203[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t203202, NM(559), SITE(128379), t203203, uint32_t(1)); }); })}; call(G.boat_3242, undefined, t203201, uint32_t(5)); });
if (less(get(T6_85661, NM(302), SITE(128380)), Value(1.5), 1)) {
{
(void)({ const Value t203204 = Q6_85671; ({ const Value t203205[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t203206 = T6_85661; ({ const Value t203207[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t203206, NM(559), SITE(128381), t203207, uint32_t(1)); }); })}; invoke(t203204, NM(562), SITE(128382), t203205, uint32_t(2)); }); });
(void)({ const Value t203208[] = {K2_85659, ({ const Value t203209 = Q6_85671; ({ const Value t203210[] = {Value((-0.6))}; invoke(t203209, NM(477), SITE(128383), t203210, uint32_t(1)); }); }), ({ const Value t203211 = Q6_85671; ({ const Value t203212[] = {Value(0.35)}; invoke(t203211, NM(560), SITE(128384), t203212, uint32_t(1)); }); }), get(T6_85661, NM(302), SITE(128385)), Value(1.25), Value(0.28), get(i_85660, NM(493), SITE(128386))}; call(G.cone4_3235, undefined, t203208, uint32_t(7)); });
(void)({ const Value t203213 = Q6_85671; ({ const Value t203214[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_85659, NM(502), SITE(128387))) * 2.0))))), Value((-0.2))})})}), get(T6_85661, NM(49), SITE(128388)), Value(0.9)}; invoke(t203213, NM(210), SITE(128389), t203214, uint32_t(3)); }); });
}
}
(void)({ const double t203215 = 1.0; set(c2_85665, NM(30), Value(t203215), SITE(128390)); t203215; });
if (less(get(L5_85666, NM(65), SITE(128391)), Value(0.01), 1)) {
{
(void)({ const Value t203216[] = {K2_85659, P15_85664, l_85668, G.KEROSENE_3231, Value(1.0), Value(2.6)}; call(G.lampRow_3246, undefined, t203216, uint32_t(6)); });
(void)({ const Value t203219 = ({ const Value t203217 = K2_85659; ({ const Value t203218[] = {G.KEROSENE_3231, Value((0.2 * num(get(L5_85666, NM(65), SITE(128392)))))}; invoke(t203217, NM(555), SITE(128393), t203218, uint32_t(2)); }); }); set(c2_85665, NM(27), t203219, SITE(128394)); t203219; });
for (Walk t203220(l_85668); t203220.next();) { const Value t203221 = listOf(t203220.now()); Value x_85683 = element(t203221, 0.0);
(void)({ const Value t203222 = c2_85665; ({ const Value t203223[] = {Value((num(({ const Value t203224 = P15_85664; ({ const Value t203225[] = {x_85683}; invoke(t203224, NM(477), SITE(128395), t203225, uint32_t(1)); }); })) - 0.6)), add(y_85663, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t203222, NM(46), SITE(128396), t203223, uint32_t(4)); }); });
}
}
}
return undefined;
}
// win3 104385
Value f14143(double a2_85817, double b_85818, double w_85819, double h5_85820, Value k_85821, Value P15_85809, Value K2_85806, Value sh4_85814, Value pale2_85812) { Globals& G = *now_; 
(void)({ const Value t203721 = P15_85809; ({ const Value t203722[] = {listed({listed({Value((a2_85817 - w_85819)), Value(b_85818)}), listed({Value((a2_85817 - w_85819)), Value(((b_85818 + h5_85820) - w_85819))}), listed({Value((a2_85817 - w_85819)), Value((b_85818 + h5_85820)), Value(a2_85817), Value((b_85818 + h5_85820))}), listed({Value((a2_85817 + w_85819)), Value((b_85818 + h5_85820)), Value((a2_85817 + w_85819)), Value(((b_85818 + h5_85820) - w_85819))}), listed({Value((a2_85817 + w_85819)), Value(b_85818)})}), (less(k_85821, Value(0.7), 0) ? ({ const Value t203723[] = {K2_85806, k_85821}; call(G.pane7_3185, undefined, t203723, uint32_t(2)); }) : sh4_85814)}; invoke(t203721, NM(747), SITE(128690), t203722, uint32_t(2)); }); });
(void)({ const Value t203724 = P15_85809; ({ const Value t203725[] = {listed({listed({listed({Value(a2_85817), Value(b_85818)}), listed({Value(a2_85817), Value((b_85818 + h5_85820))})}), listed({listed({Value((a2_85817 - w_85819)), Value((b_85818 + (h5_85820 * 0.5)))}), listed({Value((a2_85817 + w_85819)), Value((b_85818 + (h5_85820 * 0.5)))})})}), pale2_85812, Value(0.8)}; invoke(t203724, NM(210), SITE(128691), t203725, uint32_t(3)); }); });
return undefined;
}
// brickshrines 104595
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85977 = c[0]; Value i_85978 = c[1]; Value T6_85979 = c[2]; 
const Value t204204 = T6_85979; needObject(t204204); Value r4_85980 = get(t204204, NM(61), SITE(128957)); Value P15_85981 = ({ const Value t204205[] = {K2_85977, T6_85979, Value((less(({ const Value t204206[] = {Value(1.0)}; call(r4_85980, undefined, t204206, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3266, undefined, t204205, uint32_t(4)); }); double n3_85982 = (3.0 + double(i32((num(({ const Value t204207[] = {Value(2.0)}; call(r4_85980, undefined, t204207, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_85983 = (n3_85982 - 1.0);
for (; (e_85983 >= 0.0); (e_85983 = (e_85983 - 1.0))) {
(void)({ double t204216 = ({ double t204210 = ((e_85983 - ((n3_85982 - 1.0) / 2.0)) * 10.5); (t204210 + (2.0 * num(({ const Value t204209[] = {Value((3.0 + e_85983))}; call(r4_85980, undefined, t204209, uint32_t(1)); })))); }); double t204217 = ((e_85983 == 1.0) ? (13.0 + (4.0 * num(({ const Value t204211[] = {Value(10.0)}; call(r4_85980, undefined, t204211, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t204212[] = {Value((11.0 + e_85983))}; call(r4_85980, undefined, t204212, uint32_t(1)); }))))); Value t204218 = ((e_85983 == 1.0) ? Value((less(({ const Value t204213[] = {Value(12.0)}; call(r4_85980, undefined, t204213, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t204215 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t204215, Jmod(num(({ double t204214 = e_85983; add(Value(t204214), get(i_85978, NM(492), SITE(128958))); })), 5.0)); })); Value t204219 = get(T6_85979, NM(559), SITE(128959)); f3174(K2_85977, P15_85981, t204216, Value(t204217), t204218, t204219, r4_85980, (20.0 + (e_85983 * 3.0)), true); });
} }
if (((less(get(T6_85979, NM(302), SITE(128960)), Value(3.0), 1) && less(get(get(K2_85977, NM(207), SITE(128961)), NM(65), SITE(128962)), Value(0.7), 0)) && less(({ const Value t204220[] = {Value(5.0)}; call(r4_85980, undefined, t204220, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_85984 = ({ Value t204221 = get(i_85978, NM(103), SITE(128963)); add(t204221, Value((num(get(P15_85981, NM(370), SITE(128964))) * 16.0))); });
(void)({ const Value t204222 = K2_85977; ({ const Value t204223[] = {X_85984, Value((num(get(i_85978, NM(493), SITE(128965))) - 1.5)), ({ Obj* t204224 = object(3); copyInto(t204224, ({ const Value t204225 = K2_85977; ({ const Value t204226[] = {get(i_85978, NM(492), SITE(128966))}; invoke(t204225, NM(631), SITE(128967), t204226, uint32_t(1)); }); })); t204224->put(NM(370), Value((-num(get(P15_85981, NM(370), SITE(128968)))))); t204224->put(NM(84), TX(1075)); Value{t204224}; })}; invoke(t204222, NM(505), SITE(128969), t204223, uint32_t(3)); }); });
(void)({ const Value t204227[] = {K2_85977, add(X_85984, Value(3.0)), Value((num(get(i_85978, NM(493), SITE(128970))) - 1.5)), Value(double(i32(num(get(i_85978, NM(492), SITE(128971)))) & i32(7.0)))}; call(G.scoot_3253, undefined, t204227, uint32_t(4)); });
}
}
return undefined;
}
// granaries 106196
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86894 = c[0]; Value i_86895 = c[1]; Value T6_86896 = c[2]; 
const Value t206734 = T6_86896; needObject(t206734); Value r4_86897 = get(t206734, NM(61), SITE(130436)); Value P15_86898 = ({ const Value t206735[] = {K2_86894, T6_86896, ({ const Value t206736[] = {T6_86896}; call(G.flip2_3305, undefined, t206736, uint32_t(1)); })}; call(G.P02_3302, undefined, t206735, uint32_t(3)); }); Value hat3_86899 = ({ const Value t206737 = T6_86896; ({ const Value t206738[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t206737, NM(559), SITE(130437), t206738, uint32_t(1)); }); });
{ Box* e_86900 = box(Value(0.0));
for (bool t206739 = false;; t206739 = true) { if (t206739) { e_86900 = box(e_86900->v); (e_86900->v = Value((num(e_86900->v) + 1.0)));
 } if (!less(e_86900->v, Value(4.0), 0)) break;
{
Value Q6_86901 = ({ const Value t206740[] = {K2_86894, ({ const Value t206741 = P15_86898; ({ const Value t206742[] = {Value(((-26.0) + (num(e_86900->v) * 17.0)))}; invoke(t206741, NM(477), SITE(130438), t206742, uint32_t(1)); }); }), ({ const Value t206743 = P15_86898; ({ const Value t206744[] = {Value(0.0)}; invoke(t206743, NM(560), SITE(130439), t206744, uint32_t(1)); }); }), get(T6_86896, NM(302), SITE(130440)), get(T6_86896, NM(49), SITE(130441))}; call(G.pen5_3186, undefined, t206740, uint32_t(5)); });
(void)({ Value t206749 = get(T6_86896, NM(559), SITE(130442)); Value t206750 = Value(function(w14286, "", 1, {r4_86897, Value(reinterpret_cast<uint64_t>(e_86900), 0)}, 2)); double t206751 = (7.0 + (2.0 * num(({ const Value t206745[] = {e_86900->v}; call(r4_86897, undefined, t206745, uint32_t(1)); })))); Value t206752 = add(Value(3.0), ({ const Value t206746[] = {add(e_86900->v, Value(5.0))}; call(r4_86897, undefined, t206746, uint32_t(1)); })); f3246(K2_86894, Q6_86901, t206749, t206750, Value(t206751), t206752, ({ Value t206748 = G.MUD_3319; element(t206748, double(i32((num(({ const Value t206747[] = {add(e_86900->v, Value(10.0))}; call(r4_86897, undefined, t206747, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_86903 = 0.0;
for (; (e_86903 < 8.0); (e_86903 = (e_86903 + 1.0))) {
{
double a2_86904 = ({ double t206755 = ((-30.0) + (e_86903 * 8.4)); (t206755 + (2.0 * num(({ const Value t206754[] = {Value((e_86903 + 20.0))}; call(r4_86897, undefined, t206754, uint32_t(1)); })))); }); double h4_86905 = (2.6 + (1.4 * num(({ const Value t206756[] = {Value((e_86903 + 30.0))}; call(r4_86897, undefined, t206756, uint32_t(1)); })))); double w_86906 = (1.3 + (0.3 * num(({ const Value t206757[] = {Value((e_86903 + 40.0))}; call(r4_86897, undefined, t206757, uint32_t(1)); }))));
(void)({ const Value t206758 = P15_86898; ({ const Value t206759[] = {listed({listed({listed({Value((a2_86904 - (w_86906 * 0.7))), Value(0.0)}), listed({Value((a2_86904 - (w_86906 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_86904 + (w_86906 * 0.7))), Value(0.0)}), listed({Value((a2_86904 + (w_86906 * 0.7))), Value(0.5)})})}), ({ const Value t206760 = T6_86896; ({ const Value t206761[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t206760, NM(559), SITE(130443), t206761, uint32_t(1)); }); }), Value(1.6)}; invoke(t206758, NM(210), SITE(130444), t206759, uint32_t(3)); }); });
(void)({ const Value t206762 = P15_86898; ({ const Value t206763[] = {listed({listed({Value((a2_86904 - w_86906)), Value(0.4)}), listed({Value((a2_86904 - (w_86906 * 1.15))), Value((h4_86905 * 0.7)), Value((a2_86904 - (w_86906 * 0.8))), Value(h4_86905)}), listed({Value((a2_86904 + (w_86906 * 0.8))), Value(h4_86905)}), listed({Value((a2_86904 + (w_86906 * 1.15))), Value((h4_86905 * 0.7)), Value((a2_86904 + w_86906)), Value(0.4)})}), ({ const Value t206764 = T6_86896; ({ const Value t206765[] = {({ Value t206767 = G.MUD_3319; element(t206767, double(i32((num(({ const Value t206766[] = {Value((e_86903 + 50.0))}; call(r4_86897, undefined, t206766, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t206764, NM(559), SITE(130445), t206765, uint32_t(1)); }); })}; invoke(t206762, NM(747), SITE(130446), t206763, uint32_t(2)); }); });
(void)({ const Value t206768 = P15_86898; ({ const Value t206769[] = {listed({listed({Value((a2_86904 - (w_86906 * 1.3))), Value((h4_86905 - 0.3))}), listed({Value(a2_86904), Value((h4_86905 + 2.1))}), listed({Value((a2_86904 + (w_86906 * 1.3))), Value((h4_86905 - 0.3))})}), hat3_86899}; invoke(t206768, NM(562), SITE(130447), t206769, uint32_t(2)); }); });
(void)({ const Value t206770 = P15_86898; ({ const Value t206771[] = {Value((a2_86904 - 0.25)), Value((h4_86905 * 0.6)), Value(0.5), Value(0.5), ({ const Value t206772[] = {K2_86894, Value(0.5)}; call(G.shade8_3304, undefined, t206772, uint32_t(2)); })}; invoke(t206770, NM(476), SITE(130448), t206771, uint32_t(5)); }); });
}
} }
(void)({ Value t206774 = ({ Value t206773 = get(i_86895, NM(103), SITE(130449)); add(t206773, Value((num(get(P15_86898, NM(370), SITE(130450))) * 36.0))); }); Value t206775 = add(get(i_86895, NM(493), SITE(130451)), Value(1.0)); double t206776 = double(i32(num(get(i_86895, NM(492), SITE(130452)))) & i32(7.0)); f2999(K2_86894, TX(512), t206774, t206775, Value(8.0), Value(t206776), get(T6_86896, NM(559), SITE(130453)), undefined, undefined); });
(void)({ const Value t206777[] = {K2_86894, ({ const Value t206778[] = {K2_86894, get(i_86895, NM(492), SITE(130454))}; call(G.day10_3092, undefined, t206778, uint32_t(2)); }), Value(function(w14287, "", 0, {K2_86894, i_86895}, 2))}; call(G.show_3094, undefined, t206777, uint32_t(3)); });
return undefined;
}
// runners 106518
Value w14320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87119 = c[0]; Value q2_87120 = c[1]; Value T6_87121 = c[2]; 
double dir_87122 = (less(({ const Value t207478 = T6_87121; ({ const Value t207479[] = {Value(1.0)}; invoke(t207478, NM(61), SITE(130909), t207479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207481 = listOf(({ const Value t207480[] = {K2_87119, T6_87121, Value(4.6), Value(38.0)}; call(G.pace2_3330, undefined, t207480, uint32_t(4)); })); Value u_87123 = element(t207481, 0.0); Value a2_87124 = element(t207481, 1.0); double n3_87125 = (4.0 + double(i32((num(({ const Value t207482 = T6_87121; ({ const Value t207483[] = {Value(2.0)}; invoke(t207482, NM(61), SITE(130910), t207483, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_87126 = listed({TX(13200), TX(13201), TX(13202), TX(13203), TX(13087)});
(void)({ const Value t207484[] = {K2_87119, a2_87124, Value(function(w14321, "", 0, {Value(n3_87125), K2_87119, q2_87120, Value(dir_87122), u_87123, S44_87126}, 2))}; call(G.faded_3331, undefined, t207484, uint32_t(3)); });
return undefined;
}
// minttea 106591
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87174 = c[0]; Value q2_87175 = c[1]; Value T6_87176 = c[2]; 
Value P15_87177 = ({ const Value t207612[] = {K2_87174, get(T6_87176, NM(7), SITE(131006)), get(T6_87176, NM(8), SITE(131007)), get(T6_87176, NM(302), SITE(131008)), get(T6_87176, NM(190), SITE(131009))}; call(G.pen5_3186, undefined, t207612, uint32_t(5)); }); Value f3_87178 = get(T6_87176, NM(204), SITE(131010));
(void)({ const Value t207613 = T6_87176; ({ const Value t207614[] = {get(T6_87176, NM(7), SITE(131011)), get(T6_87176, NM(8), SITE(131012)), Value(2.2)}; invoke(t207613, NM(239), SITE(131013), t207614, uint32_t(3)); }); });
(void)({ const Value t207615 = P15_87177; ({ const Value t207616[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207617[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_87178, undefined, t207617, uint32_t(1)); })}; invoke(t207615, NM(562), SITE(131014), t207616, uint32_t(2)); }); });
(void)({ const Value t207618 = P15_87177; ({ const Value t207619[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207620[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87178, undefined, t207620, uint32_t(1)); }), Value(1.3)}; invoke(t207618, NM(210), SITE(131015), t207619, uint32_t(3)); }); });
(void)({ const Value t207621 = P15_87177; ({ const Value t207622[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207623[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_87178, undefined, t207623, uint32_t(1)); })}; invoke(t207621, NM(476), SITE(131016), t207622, uint32_t(5)); }); });
(void)({ const Value t207624 = P15_87177; ({ const Value t207625[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_87176, NM(190), SITE(131017)), Value(0.8)}; invoke(t207624, NM(210), SITE(131018), t207625, uint32_t(3)); }); });
(void)({ const Value t207626 = P15_87177; ({ const Value t207627[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207628[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_87178, undefined, t207628, uint32_t(1)); })}; invoke(t207626, NM(562), SITE(131019), t207627, uint32_t(2)); }); });
(void)({ const Value t207629 = P15_87177; ({ const Value t207630[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207631[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_87178, undefined, t207631, uint32_t(1)); })}; invoke(t207629, NM(349), SITE(131020), t207630, uint32_t(4)); }); });
for (Walk t207632(listed({Value(0.18), Value(0.3)})); t207632.next();) { Value a2_87179 = t207632.now();
(void)({ const Value t207633 = P15_87177; ({ const Value t207634[] = {a2_87179, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207635[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_87178, undefined, t207635, uint32_t(1)); }), Value(false)}; invoke(t207633, NM(476), SITE(131021), t207634, uint32_t(6)); }); });
}
(void)({ const Value t207636 = K2_87174; ({ const Value t207637[] = {Value((num(get(q2_87175, NM(103), SITE(131022))) - 1.2)), get(q2_87175, NM(493), SITE(131023)), ({ Obj* t207638 = object(3); copyInto(t207638, ({ const Value t207639 = K2_87174; ({ const Value t207640[] = {get(q2_87175, NM(495), SITE(131024))}; invoke(t207639, NM(631), SITE(131025), t207640, uint32_t(1)); }); })); t207638->put(NM(361), TX(1320)); t207638->put(NM(370), Value(1.0)); Value{t207638}; })}; invoke(t207636, NM(505), SITE(131026), t207637, uint32_t(3)); }); });
(void)({ const Value t207641 = K2_87174; ({ const Value t207642[] = {add(get(q2_87175, NM(103), SITE(131027)), Value(1.3)), get(q2_87175, NM(493), SITE(131028)), ({ Obj* t207643 = object(4); copyInto(t207643, ({ const Value t207644 = K2_87174; ({ const Value t207645[] = {add(get(q2_87175, NM(495), SITE(131029)), Value(1.0))}; invoke(t207644, NM(631), SITE(131030), t207645, uint32_t(1)); }); })); t207643->put(NM(361), TX(1320)); t207643->put(NM(370), Value((-1.0))); t207643->put(NM(84), TX(1074)); Value{t207643}; })}; invoke(t207641, NM(505), SITE(131031), t207642, uint32_t(3)); }); });
(void)({ Value t207646 = add(get(q2_87175, NM(103), SITE(131032)), Value(3.3)); Value t207647 = get(q2_87175, NM(493), SITE(131033)); f3274(K2_87174, t207646, t207647, add(get(q2_87175, NM(495), SITE(131034)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// function 108168
Value w14431(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87504 = c.fn->held_()[0];  Value __87510 = c[0]; Value e_87511 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87511) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87511) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t208296[] = {get(S44_87504, NM(495), SITE(131383)), e_87511}; call(G.hash_268, undefined, t208296, uint32_t(2)); })))))})});
}
// back2 108336
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87574 = c[0]; Value z_87575 = c[1]; 
if (!equal(z_87575, Value(95.0))) {
return undefined;
}
(void)({ const Value t208479[] = {K2_87574, Value(84.0), Value(6.4), Value(function(w14453, "", 3, {K2_87574}, 2))}; call(G.each2_3381, undefined, t208479, uint32_t(4)); });
return undefined;
}
// function 108519
Value w14482(const Call& c) { (void)c;     Value e_87708 = c[0]; 
return Value(less(get(e_87708, NM(65), SITE(131693)), Value(0.5), 0));
}
// function 110183
Value w14596(const Call& c) { (void)c;     Value y_88193 = c[0]; 
return listed({listed({Value((-17.0)), y_88193}), listed({Value((-13.0)), add(y_88193, Value(4.0))})});
}
// marina 110285
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88265 = c[0]; Value i_88266 = c[1]; Value T6_88267 = c[2]; 
const Value t210014 = T6_88267; needObject(t210014); Value r4_88268 = get(t210014, NM(61), SITE(132348)); const Value t210015 = K2_88265; needObject(t210015); Value c2_88269 = get(t210015, NM(186), SITE(132349)); Value L5_88270 = get(t210015, NM(207), SITE(132350)); Value time_88271 = get(t210015, NM(502), SITE(132351)); Value P15_88272 = ({ const Value t210016[] = {K2_88265, i_88266, T6_88267}; call(G.float_3435, undefined, t210016, uint32_t(3)); }); Value mat5_88273 = ({ const Value t210017[] = {K2_88265}; call(G.near6_3183, undefined, t210017, uint32_t(1)); });
{ double e_88274 = 8.0;
for (; (e_88274 >= 0.0); (e_88274 = (e_88274 - 1.0))) {
{
Value x_88275 = ({ double t210020 = ((-21.0) + (e_88274 * 5.4)); add(Value(t210020), ({ const Value t210019[] = {Value(e_88274)}; call(r4_88268, undefined, t210019, uint32_t(1)); })); }); double b_88276 = (0.12 * std::sin(({ double t210021 = (num(time_88271) * 0.9); (t210021 + e_88274); }))); bool sail2_88277 = less(({ const Value t210022[] = {Value((20.0 + e_88274))}; call(r4_88268, undefined, t210022, uint32_t(1)); }), Value(0.4), 0); Value col_88278 = ({ const Value t210023[] = {(truthy(Jmod(e_88274, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t210024 = G.TRIM_3427; element(t210024, Jmod(e_88274, 5.0)); }))}; call(mat5_88273, undefined, t210023, uint32_t(1)); });
Value B_2_88279 = ({ const Value t210025[] = {K2_88265, ({ const Value t210026 = P15_88272; ({ const Value t210027[] = {Value(0.0)}; invoke(t210026, NM(477), SITE(132352), t210027, uint32_t(1)); }); }), ({ const Value t210028 = P15_88272; ({ const Value t210029[] = {Value(b_88276)}; invoke(t210028, NM(560), SITE(132353), t210029, uint32_t(1)); }); }), get(P15_88272, NM(302), SITE(132354)), get(P15_88272, NM(190), SITE(132355))}; call(G.pen5_3186, undefined, t210025, uint32_t(5)); });
(void)({ const Value t210030[] = {K2_88265, B_2_88279, x_88275, Value(6.4), col_88278, made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3420, undefined, t210030, uint32_t(6)); });
if (sail2_88277) {
(void)({ const Value t210031 = B_2_88279; ({ const Value t210032[] = {listed({listed({listed({x_88275, Value(1.2)}), listed({x_88275, Value((11.0 + (3.0 * num(({ const Value t210033[] = {Value((30.0 + e_88274))}; call(r4_88268, undefined, t210033, uint32_t(1)); })))))})}), listed({listed({x_88275, Value(2.3)}), listed({Value((num(x_88275) - 2.6)), Value(2.4)})})}), ({ const Value t210034 = K2_88265; ({ const Value t210035[] = {({ const Value t210036 = K2_88265; ({ const Value t210037[] = {({ const Value t210038 = get(K2_88265, NM(207), SITE(132356)); ({ const Value t210039[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210038, NM(193), SITE(132357), t210039, uint32_t(1)); }); }), get(K2_88265, NM(49), SITE(132358)), Value(0.3)}; invoke(t210036, NM(556), SITE(132359), t210037, uint32_t(3)); }); })}; invoke(t210034, NM(555), SITE(132360), t210035, uint32_t(1)); }); }), Value(1.0)}; invoke(t210031, NM(210), SITE(132361), t210032, uint32_t(3)); }); });
} else {
{
(void)({ const Value t210040 = B_2_88279; ({ const Value t210041[] = {listed({listed({Value((num(x_88275) - 1.4)), Value(1.2)}), listed({Value((num(x_88275) - 1.1)), Value(2.7)}), listed({add(x_88275, Value(0.8)), Value(2.7)}), listed({add(x_88275, Value(1.5)), Value(1.2)})}), ({ const Value t210042[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88273, undefined, t210042, uint32_t(1)); })}; invoke(t210040, NM(562), SITE(132362), t210041, uint32_t(2)); }); });
(void)({ const Value t210043 = B_2_88279; ({ const Value t210044[] = {listed({listed({Value((num(x_88275) - 0.9)), Value(1.7)}), listed({Value((num(x_88275) - 0.8)), Value(2.4)}), listed({add(x_88275, Value(0.7)), Value(2.4)}), listed({add(x_88275, Value(1.0)), Value(1.7)})}), ({ const Value t210045 = K2_88265; ({ const Value t210046[] = {({ const Value t210047 = K2_88265; ({ const Value t210048[] = {({ const Value t210049 = L5_88270; ({ const Value t210050[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t210049, NM(193), SITE(132363), t210050, uint32_t(1)); }); }), G.WARM18_3423, Value((0.5 * num(get(L5_88270, NM(65), SITE(132364)))))}; invoke(t210047, NM(556), SITE(132365), t210048, uint32_t(3)); }); })}; invoke(t210045, NM(555), SITE(132366), t210046, uint32_t(1)); }); }), Value(false)}; invoke(t210043, NM(562), SITE(132367), t210044, uint32_t(3)); }); });
if (truthy(double(i32(e_88274) & i32(1.0)))) {
(void)({ const Value t210051 = B_2_88279; ({ const Value t210052[] = {listed({listed({listed({Value((num(x_88275) - 0.8)), Value(2.7)}), listed({Value((num(x_88275) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88275) - 0.2)), Value(2.7)}), listed({Value((num(x_88275) - 2.0)), Value(6.4)})})}), ({ const Value t210053 = K2_88265; ({ const Value t210054[] = {get(K2_88265, NM(49), SITE(132368)), Value(0.7)}; invoke(t210053, NM(555), SITE(132369), t210054, uint32_t(2)); }); }), Value(0.8)}; invoke(t210051, NM(210), SITE(132370), t210052, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t210055 = P15_88272; ({ const Value t210056[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t210057[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88273, undefined, t210057, uint32_t(1)); })}; invoke(t210055, NM(476), SITE(132371), t210056, uint32_t(5)); }); });
(void)({ const Value t210058 = P15_88272; ({ const Value t210059[] = {({ const Value t210060 = global(NM(122), SITE(132372)); ({ const Value t210061[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14606, "", 2, {}, 2))}; invoke(t210060, NM(123), SITE(132373), t210061, uint32_t(2)); }); }), ({ const Value t210062[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88273, undefined, t210062, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88272, NM(302), SITE(132374))))))}; invoke(t210058, NM(210), SITE(132375), t210059, uint32_t(3)); }); });
(void)({ const Value t210063 = P15_88272; ({ const Value t210064[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t210065[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88273, undefined, t210065, uint32_t(1)); })}; invoke(t210063, NM(476), SITE(132376), t210064, uint32_t(5)); }); });
(void)({ const Value t210066 = P15_88272; ({ const Value t210067[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t210068[] = {element(G.TIN4_3431, 0.0)}; call(mat5_88273, undefined, t210068, uint32_t(1)); })}; invoke(t210066, NM(562), SITE(132377), t210067, uint32_t(2)); }); });
(void)({ const Value t210069 = P15_88272; ({ const Value t210070[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t210071[] = {K2_88265, ({ const Value t210072[] = {Value(3.0)}; call(r4_88268, undefined, t210072, uint32_t(1)); })}; call(G.pane7_3185, undefined, t210071, uint32_t(2)); })}; invoke(t210069, NM(476), SITE(132378), t210070, uint32_t(5)); }); });
(void)({ const Value t210073 = P15_88272; ({ const Value t210074[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t210075[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88273, undefined, t210075, uint32_t(1)); })}; invoke(t210073, NM(476), SITE(132379), t210074, uint32_t(5)); }); });
(void)({ const Value t210076 = P15_88272; ({ const Value t210077[] = {TX(13352), Value(20.0), Value(2.92), Value(0.5), ({ const Value t210078 = K2_88265; ({ const Value t210079[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t210078, NM(555), SITE(132380), t210079, uint32_t(1)); }); })}; invoke(t210076, NM(39), SITE(132381), t210077, uint32_t(5)); }); });
(void)({ const Value t210080[] = {K2_88265, P15_88272, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3181, NM(1660), SITE(132382)), Value(1.2)}; call(G.tube6_3188, undefined, t210080, uint32_t(5)); });
{ double e_88282 = 0.0;
for (; (e_88282 < 3.0); (e_88282 = (e_88282 + 1.0))) {
if (less(({ const Value t210082[] = {Value((50.0 + e_88282))}; call(r4_88268, undefined, t210082, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210083 = K2_88265; ({ const Value t210084[] = {TX(1247), Value(({ double t210085 = (num(get(i_88266, NM(103), SITE(132383))) - 20.0); (t210085 + (e_88282 * 12.0)); })), get(i_88266, NM(493), SITE(132384)), made(SHAPE(2118), {({ const Value t210086 = P15_88272; ({ const Value t210087[] = {Value(1.7)}; invoke(t210086, NM(560), SITE(132385), t210087, uint32_t(1)); }); }), Value((less(({ const Value t210088[] = {Value((54.0 + e_88282))}; call(r4_88268, undefined, t210088, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13353)})}; invoke(t210083, NM(1156), SITE(132386), t210084, uint32_t(4)); }); });
}
} }
(void)({ const Value t210089[] = {K2_88265, P15_88272, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t210089, uint32_t(4)); });
return undefined;
}
// function 113805
Value w14897(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90270 = c.fn->held_()[0]; const double dir_90272 = num(c.fn->held_()[1]); const Value u_90273 = c.fn->held_()[2]; const Value K2_90269 = c.fn->held_()[3]; const Value T6_90271 = c.fn->held_()[4];   
{ double e_90275 = 0.0;
for (; (e_90275 < 5.0); (e_90275 = (e_90275 + 1.0))) {
{
Value X_90276 = ({ Value t216338 = get(q2_90270, NM(103), SITE(136017)); add(t216338, Value((dir_90272 * (num(u_90273) - (e_90275 * 1.5))))); }); const Value t216340 = listOf(({ const Value t216339[] = {K2_90269, X_90276, get(q2_90270, NM(493), SITE(136018))}; call(G.foot4_3237, undefined, t216339, uint32_t(3)); })); Value x_90277 = element(t216340, 0.0); Value y_90278 = element(t216340, 1.0); Value m3_90279 = element(t216340, 2.0); Value P15_90280 = ({ const Value t216341[] = {K2_90269, x_90277, y_90278, m3_90279, get(T6_90271, NM(190), SITE(136019)), Value(dir_90272)}; call(G.pen5_3186, undefined, t216341, uint32_t(6)); }); Value f3_90281 = get(T6_90271, NM(204), SITE(136020));
(void)({ const Value t216342 = K2_90269; ({ const Value t216343[] = {X_90276, get(q2_90270, NM(493), SITE(136021)), ({ Obj* t216344 = object(5); copyInto(t216344, ({ const Value t216345 = K2_90269; ({ const Value t216346[] = {({ Value t216347 = get(q2_90270, NM(495), SITE(136022)); add(t216347, Value(e_90275)); })}; invoke(t216345, NM(631), SITE(136023), t216346, uint32_t(1)); }); })); t216344->put(NM(460), TX(13485)); t216344->put(NM(258), TX(488)); t216344->put(NM(370), Value(dir_90272)); t216344->put(NM(496), Value((num(u_90273) * 4.0))); Value{t216344}; })}; invoke(t216342, NM(505), SITE(136024), t216343, uint32_t(3)); }); });
(void)({ const Value t216348 = P15_90280; ({ const Value t216349[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t216350[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90281, undefined, t216350, uint32_t(1)); })}; invoke(t216348, NM(562), SITE(136025), t216349, uint32_t(2)); }); });
(void)({ const Value t216351 = P15_90280; ({ const Value t216352[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t216353[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90281, undefined, t216353, uint32_t(1)); }), Value(false)}; invoke(t216351, NM(476), SITE(136026), t216352, uint32_t(6)); }); });
if (truthy(e_90275)) {
(void)({ const Value t216354 = P15_90280; ({ const Value t216355[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t216356[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90281, undefined, t216356, uint32_t(1)); }), Value(1.4)}; invoke(t216354, NM(210), SITE(136027), t216355, uint32_t(3)); }); });
} else {
{
(void)({ const Value t216357 = P15_90280; ({ const Value t216358[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t216359[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90281, undefined, t216359, uint32_t(1)); })}; invoke(t216357, NM(476), SITE(136028), t216358, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// r 114086
Value w14926(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90412 = c.fn->held_()[0];  Value n3_90418 = c[0]; 
return ({ const Value t216670[] = {seed2_90412, n3_90418}; call(G.hash_268, undefined, t216670, uint32_t(2)); });
}
// function 114659
Value w14976(const Call& c) { (void)c;     Value e_90551 = c[0]; 
return Value(less(get(get(e_90551, NM(501), SITE(136365)), NM(489), SITE(136366)), Value(0.3), 0));
}
// function 115852
Value w15076(const Call& c) { (void)c;   const double s2_90873 = num(c.fn->held_()[0]);  Value p_90876 = c[0]; 
return ((s2_90873 < 0.0) ? ({ const Value t217456 = p_90876; ({ const Value t217457[] = {Value(function(w15077, "", 2, {}, 2))}; invoke(t217456, NM(16), SITE(136753), t217457, uint32_t(1)); }); }) : p_90876);
}
// function 119864
Value w15340(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91915 = c.fn->held_()[0]; const Value L5_91919 = c.fn->held_()[1]; const Value c2_91918 = c.fn->held_()[2]; const Value X_91921 = c.fn->held_()[3]; const double R6_91923 = num(c.fn->held_()[4]); const Value y_91925 = c.fn->held_()[5]; const double H7_91924 = num(c.fn->held_()[6]);  Value d_91950 = c[0]; Value share9_91951 = c[1]; 
(void)({ const Value t219732 = ({ const Value t219730 = K2_91915; ({ const Value t219731[] = {G.WHITE22_3797, Value(((0.7 * num(get(L5_91919, NM(585), SITE(137983)))) * num(share9_91951)))}; invoke(t219730, NM(555), SITE(137984), t219731, uint32_t(2)); }); }); set(c2_91918, NM(289), t219732, SITE(137985)); t219732; });
(void)({ const double t219733 = 2.0; set(c2_91918, NM(290), Value(t219733), SITE(137986)); t219733; });
(void)({ const Value t219734 = c2_91918; invoke(t219734, NM(119), SITE(137987), nullptr, uint32_t(0)); });
double a0_91952 = (less(d_91950, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_91953 = 0.0;
for (; (e_91953 <= 8.0); (e_91953 = (e_91953 + 1.0))) {
{
double u_91954 = (a0_91952 + ((e_91953 / 8.0) * 0.45));
(void)({ const Value t219736 = c2_91918; ({ const Value t219737[] = {add(X_91921, Value(((std::cos(u_91954) * R6_91923) * 0.93))), Value((num(y_91925) - ((Jpow(std::sin(u_91954), 0.86) * H7_91924) * 0.93)))}; invoke(t219736, NM(276), SITE(137988), t219737, uint32_t(2)); }); });
}
} }
(void)({ const Value t219738 = c2_91918; invoke(t219738, NM(291), SITE(137989), nullptr, uint32_t(0)); });
return undefined;
}
// either2 120725
Value w15401(const Call& c) { (void)c;     Value K2_92368 = c[0]; Value k_92369 = c[1]; 
return ({ const Value t221058 = element(({ Value t221056 = get(K2_92368, NM(646), SITE(138761)); element(t221056, get(K2_92368, NM(647), SITE(138762))); }), k_92369); truthy(t221058) ? t221058 : element(({ Value t221057 = get(K2_92368, NM(646), SITE(138763)); element(t221057, get(K2_92368, NM(649), SITE(138764))); }), k_92369); });
}
// blinker 121063
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92409 = c[0]; Value P15_92410 = c[1]; Value x_92411 = c[2]; Value y_92412 = c[3]; Value t221108 = c[4]; if (t221108.undef()) t221108 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92413 = t221108; Value t221109 = c[5]; if (t221109.undef()) t221109 = Value(2.6); Value per_92414 = t221109; Value t221110 = c[6]; if (t221110.undef()) t221110 = Value(0.0); Value off3_92415 = t221110; 
double on__92416 = ((Jmod((num(add(get(K2_92409, NM(502), SITE(138805)), off3_92415)) / num(per_92414)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t221111[] = {K2_92409, P15_92410, x_92411, y_92412, col_92413, Value(on__92416)}; call(G.c4_3869, undefined, t221111, uint32_t(6)); });
return undefined;
}
// function 121253
Value w15433(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92530 = num(c.fn->held_()[0]); const double cx_92527 = num(c.fn->held_()[1]); const double cy_92528 = num(c.fn->held_()[2]); const double R6_92529 = num(c.fn->held_()[3]);  Value __92532 = c[0]; Value e_92533 = c[1]; 
double a2_92534 = (a0_92530 + ((num(e_92533) * G.TAU53_3838) / 6.0));
return listed({listed({Value(cx_92527), Value(cy_92528)}), listed({Value((cx_92527 + (std::cos(a2_92534) * R6_92529))), Value((cy_92528 + (std::sin(a2_92534) * R6_92529)))})});
}
// rocks 121650
Value w15465(const Call& c) { (void)c;     Value q2_92770 = c[0]; 
return ({ const Value t222120 = global(NM(50), SITE(139449)); ({ const Value t222121[] = {({ const Value t222122[] = {Value(6.0), Value(function(w15466, "", 1, {}, 2))}; call(q2_92770, undefined, t222122, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t222120, NM(55), SITE(139450), t222121, uint32_t(2)); }); });
}
// function 126251
Value w15756(const Call& c) { (void)c;   const Value q2_94484 = c.fn->held_()[0];  Value e_94485 = c[0]; 
return ({ const Value t225863[] = {({ const Value t225864 = q2_94484; ({ const Value t225865[] = {e_94485, add(e_94485, Value(2.0))}; invoke(t225864, NM(74), SITE(141273), t225865, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(141272)), undefined, t225863, uint32_t(2)); });
}
// crowBird 126322
Value w15770(const Call& c) { (void)c;     Value P15_94549 = c[0]; Value a2_94550 = c[1]; Value d_94551 = c[2]; Value q2_94552 = c[3]; Value t225980 = c[4]; if (t225980.undef()) t225980 = Value(0.0); Value y_94553 = t225980; 
(void)({ const Value t225981 = P15_94549; ({ const Value t225982[] = {listed({listed({Value((num(a2_94550) - (0.26 * num(d_94551)))), add(y_94553, Value(0.16))}), listed({Value((num(a2_94550) - (0.02 * num(d_94551)))), add(y_94553, Value(0.28))}), listed({add(a2_94550, Value((0.12 * num(d_94551)))), add(y_94553, Value(0.36))}), listed({add(a2_94550, Value((0.2 * num(d_94551)))), add(y_94553, Value(0.34))}), listed({add(a2_94550, Value((0.27 * num(d_94551)))), add(y_94553, Value(0.3))}), listed({add(a2_94550, Value((0.18 * num(d_94551)))), add(y_94553, Value(0.28))}), listed({add(a2_94550, Value((0.1 * num(d_94551)))), add(y_94553, Value(0.16))}), listed({Value((num(a2_94550) - (0.06 * num(d_94551)))), add(y_94553, Value(0.12))})}), q2_94552, Value(false)}; invoke(t225981, NM(562), SITE(141333), t225982, uint32_t(3)); }); });
(void)({ const Value t225983 = P15_94549; ({ const Value t225984[] = {listed({listed({listed({a2_94550, y_94553}), listed({a2_94550, add(y_94553, Value(0.14))})}), listed({listed({add(a2_94550, Value((0.06 * num(d_94551)))), y_94553}), listed({add(a2_94550, Value((0.05 * num(d_94551)))), add(y_94553, Value(0.14))})})}), q2_94552, Value(0.8)}; invoke(t225983, NM(210), SITE(141334), t225984, uint32_t(3)); }); });
return undefined;
}
// tanukis 126695
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94805 = c[0]; Value q2_94806 = c[1]; Value T6_94807 = c[2]; 
double n3_94808 = (1.0 + double(i32((num(({ const Value t226798 = T6_94807; ({ const Value t226799[] = {Value(1.0)}; invoke(t226798, NM(61), SITE(141798), t226799, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226800[] = {K2_94805, get(q2_94806, NM(103), SITE(141799)), get(q2_94806, NM(493), SITE(141800)), get(q2_94806, NM(495), SITE(141801)), Value(24.0), Value(0.8), Value(object()), Value(function(w15810, "", 3, {Value(n3_94808), K2_94805, q2_94806}, 2))}; call(G.goes_4028, undefined, t226800, uint32_t(8)); });
if (less(({ const Value t226801[] = {K2_94805}; call(G.eve3_3916, undefined, t226801, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94813 = ({ const Value t226802[] = {K2_94805, T6_94807}; call(G.at11_4063, undefined, t226802, uint32_t(2)); });
(void)({ const Value t226803 = P15_94813; ({ const Value t226804[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t226806 = ({ const Value t226805[] = {K2_94805}; call(G.near6_3183, undefined, t226805, uint32_t(1)); }); ({ const Value t226807[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t226806, undefined, t226807, uint32_t(1)); }); }), Value(1.0)}; invoke(t226803, NM(210), SITE(141802), t226804, uint32_t(3)); }); });
}
}
return undefined;
}
// species 128219
Value w15949(const Call& c) { (void)c;     Value r4_95534 = c[0]; 
return (less(r4_95534, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95534, Value(0.7), 0) ? listed({TX(2477), Value(5.0), Value(8.0)}) : (less(r4_95534, Value(0.86), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// lay3 128769
Value w15987(const Call& c) { Globals& G = *now_; (void)c;     Value p_95710 = c[0]; Value o_95711 = c[1]; 
if (truthy(({ const Value t229043 = get(p_95710, NM(1856), SITE(143057)); !truthy(t229043) ? t229043 : Value((std::fabs(num(o_95711)) > G.PLAIN4_4150)); }))) {
return ({ const Value t229044 = get(p_95710, NM(1856), SITE(143058)); ({ const Value t229045[] = {get(p_95710, NM(1857), SITE(143059)), o_95711}; invoke(t229044, NM(3388), SITE(143060), t229045, uint32_t(2)); }); });
}
Value v_95712 = ({ const Value t229046[] = {p_95710, o_95711}; call(G.bow2_4163, undefined, t229046, uint32_t(2)); });
return listed({Value((num(get(p_95710, NM(186), SITE(143061))) * num(v_95712))), Value((num(get(p_95710, NM(126), SITE(143062))) * num(v_95712)))});
}
// function 128899
Value w16012(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95772 = c.fn->held_()[0]; const Value c3_95834 = c.fn->held_()[1]; const Value k2_95840 = c.fn->held_()[2]; const Value k22_95841 = c.fn->held_()[3]; const Value ox2_95838 = c.fn->held_()[4]; const Value oy2_95839 = c.fn->held_()[5]; const Value see3_95842 = c.fn->held_()[6]; Box* leaf4_95783 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95782 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95781 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95773 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_95837 = c.fn->held_()[11]; Box* notes_95780 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_95845 = c[0]; 
(void)({ const Value t229203 = self; ({ const Value t229204[] = {Value(false)}; invoke(t229203, NM(121), SITE(143197), t229204, uint32_t(1)); }); });
(void)({ const bool t229205 = (less(get(get(K2_95845, NM(207), SITE(143198)), NM(65), SITE(143199)), Value(0.1), 1) || equal(get(get(get(K2_95845, NM(500), SITE(143200)), NM(104), SITE(143201)), NM(80), SITE(143202)), TX(191))); set(self, NM(607), Value(t229205), SITE(143203)); t229205; });
Value x_95846 = ({ const Value t229206 = K2_95845; ({ const Value t229207[] = {get(at19_95772, NM(103), SITE(143204)), get(at19_95772, NM(493), SITE(143205))}; invoke(t229206, NM(592), SITE(143206), t229207, uint32_t(2)); }); }); Value y_95847 = ({ const Value t229208 = K2_95845; ({ const Value t229209[] = {get(at19_95772, NM(542), SITE(143207)), get(at19_95772, NM(493), SITE(143208))}; invoke(t229208, NM(593), SITE(143209), t229209, uint32_t(2)); }); });
(void)({ const Value t229210 = c3_95834; ({ const Value t229211[] = {k2_95840, Value(0.0), Value(0.0), k22_95841, Value(((num(ox2_95838) - num(x_95846)) * num(k2_95840))), Value(((num(oy2_95839) - num(y_95847)) * num(k22_95841)))}; invoke(t229210, NM(118), SITE(143210), t229211, uint32_t(6)); }); });
(void)({ const Value t229212 = c3_95834; invoke(t229212, NM(119), SITE(143211), nullptr, uint32_t(0)); });
if (truthy(see3_95842)) {
{
(void)(leaf4_95783->v = ({ const Value t229213 = get(K2_95845, NM(207), SITE(143212)); ({ const Value t229214[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t229213, NM(193), SITE(143213), t229214, uint32_t(1)); }); }));
(void)(hue3_95782->v = Value(function(w16013, "hue3", 1, {K2_95845, at19_95772}, 2)));
(void)(tone3_95781->v = made(SHAPE(2240), {Value(less(get(get(K2_95845, NM(207), SITE(143214)), NM(65), SITE(143215)), Value(0.3), 1)), ({ const Value t229215[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95782->v, undefined, t229215, uint32_t(1)); }), ({ const Value t229216[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95782->v, undefined, t229216, uint32_t(1)); }), ({ const Value t229217[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95782->v, undefined, t229217, uint32_t(1)); }), ({ const Value t229218[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95782->v, undefined, t229218, uint32_t(1)); }), listed({({ const Value t229219[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95782->v, undefined, t229219, uint32_t(1)); }), ({ const Value t229220[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95782->v, undefined, t229220, uint32_t(1)); })}), ({ const Value t229222 = get(K2_95845, NM(640), SITE(143216)); truthy(t229222) ? t229222 : ({ const Value t229221[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95782->v, undefined, t229221, uint32_t(1)); }); }), (less(get(K2_95845, NM(613), SITE(143222)), Value(0.4), 1) ? ({ const Value t229223 = K2_95845; ({ const Value t229224[] = {get(get(K2_95845, NM(207), SITE(143217)), NM(104), SITE(143218)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_95845, NM(207), SITE(143219)), NM(576), SITE(143220))))))}; invoke(t229223, NM(556), SITE(143221), t229224, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95772, NM(817), SITE(143223)))) {
(void)({ const Value t229225[] = {K2_95845}; call(draw5_95773->v, undefined, t229225, uint32_t(1)); });
} else {
(void)(notes_95780->v = ({ Value t229226 = Value(function(w16014, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95773), 0), K2_95845}, 2)); Value t229227 = Value(function(w16015, "", 1, {k2_95840, ox2_95838, m4_95837}, 2)); f452(t229226, t229227, Value(function(w16016, "", 1, {oy2_95839, k22_95841, m4_95837}, 2)), c3_95834); }));
}
}
} else {
(void)({ const Value t229228[] = {K2_95845}; call(draw5_95773->v, undefined, t229228, uint32_t(1)); });
}
return Value(1.0);
}
// edgeOf3 130081
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value sd_96087 = c[0]; Value s2_96088 = c[1]; Value z2_96089 = c[2]; Value rise_96090 = c[3]; 
return ({ Value t229642 = ({ const Value t229640[] = {Value((0.62 - (num(rise_96090) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229640, uint32_t(3)); }); add(t229642, Value((0.5 * (num(({ const Value t229641[] = {sd_96087, Value(86.0), Value(Jround((num(s2_96088) * 2.0))), Value(Jround((num(z2_96089) * 2.0)))}; call(G.hash_268, undefined, t229641, uint32_t(4)); })) - 0.5)))); });
}
// stream 131298
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value l_96587 = c[0]; 
double s2_96588 = (-12.2); double t_96589 = (-5.8); Value cream_96590 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t230321[] = {l_96587, Value(s2_96588), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96590}; call(G.onEnd_4298, undefined, t230321, uint32_t(7)); });
(void)({ const Value t230322[] = {l_96587, Value(s2_96588), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4298, undefined, t230322, uint32_t(8)); });
(void)({ const Value t230323[] = {l_96587, Value(t_96589), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96590}; call(G.onEnd_4298, undefined, t230323, uint32_t(7)); });
for (Walk t230324(listed({listed({Value(s2_96588), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96588), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96589), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96589), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t230324.next();) { const Value t230325 = listOf(t230324.now()); Value o_96591 = element(t230325, 0.0); Value y_96592 = element(t230325, 1.0); Value w_96593 = element(t230325, 2.0); Value c2_96594 = element(t230325, 3.0);
(void)({ const Value t230326[] = {l_96587, o_96591, Value(27.4), y_96592, w_96593, Value(0.13), c2_96594, Value(0.07)}; call(G.onEnd_4298, undefined, t230326, uint32_t(8)); });
}
return undefined;
}
// pick 132805
Value w16246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97034 = c[0]; 
return element(l_97034, double(i32(({ Value t230898 = ({ const Value t230897 = self; invoke(t230897, NM(61), SITE(144309), nullptr, uint32_t(0)); }); (num(t230898) * num(lengthOf(l_97034, SITE(144310)))); })) | i32(0.0)));
}
// function 133625
Value w16339(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97664 = c.fn->held_()[0]; const Value K2_97660 = c.fn->held_()[1]; const Value B14_97722 = c.fn->held_()[2]; const Value g_97663 = c.fn->held_()[3];  Value X_97723 = c[0]; Value i_97724 = c[1]; Value h4_97725 = c[2]; 
Value c2_97726 = ({ Value t232193 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4380, NM(2490), SITE(144911)), lime_97664, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t232193, double(i32((num(call(h4_97725, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97727 = less(({ const Value t232194[] = {Value(4.0)}; call(h4_97725, undefined, t232194, uint32_t(1)); }), Value(0.14), 0); double k_97728 = (0.2 * num(({ const Value t232195[] = {Value(5.0)}; call(h4_97725, undefined, t232195, uint32_t(1)); })));
if (lies3_97727) {
{
(void)({ const Value t232196 = K2_97660; ({ const Value t232197[] = {add(X_97723, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97728)), c2_97726}; invoke(t232196, NM(349), SITE(144912), t232197, uint32_t(5)); }); });
(void)({ const Value t232198 = K2_97660; ({ const Value t232199[] = {X_97723, add(X_97723, Value(0.6)), Value((0.05 + k_97728)), Value((0.95 + k_97728)), Value(0.58), Value(0.58), ({ const Value t232200[] = {c2_97726, Value(0.9)}; call(G.dim10_4379, undefined, t232200, uint32_t(2)); })}; invoke(t232198, NM(700), SITE(144913), t232199, uint32_t(7)); }); });
(void)({ const Value t232201 = K2_97660; ({ const Value t232202[] = {X_97723, Value((0.05 + k_97728)), Value((0.95 + k_97728)), Value(0.0), Value(0.5), ({ const Value t232203[] = {c2_97726, Value(0.7)}; call(G.dim10_4379, undefined, t232203, uint32_t(2)); })}; invoke(t232201, NM(271), SITE(144914), t232202, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t232204(listed({listed({Value(0.0), Value(0.3), ({ const Value t232206[] = {c2_97726, Value(0.9)}; call(G.dim10_4379, undefined, t232206, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t232207[] = {Value(6.0)}; call(h4_97725, undefined, t232207, uint32_t(1)); }), Value(0.5), 0) ? lime_97664 : c2_97726)}), listed({Value(0.6), Value(0.88), ({ const Value t232208[] = {c2_97726, Value(0.96)}; call(G.dim10_4379, undefined, t232208, uint32_t(2)); })})})); t232204.next();) { const Value t232205 = listOf(t232204.now()); Value y02_97729 = element(t232205, 0.0); Value y12_97730 = element(t232205, 1.0); Value q2_97731 = element(t232205, 2.0);
(void)({ const Value t232209 = K2_97660; ({ const Value t232210[] = {add(X_97723, Value(0.29)), Value((0.34 + k_97728)), y02_97729, y12_97730, Value(0.29), q2_97731, Value(less(y12_97730, Value(0.8), 1))}; invoke(t232209, NM(973), SITE(144915), t232210, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97724), 3.0) == 0.0) && less(add(X_97723, Value(4.0)), B14_97722, 0)) && !truthy(({ const Value t232213 = ({ const Value t232212 = g_97663; !truthy(t232212) ? t232212 : Value(({ Value t232211 = add(X_97723, Value(4.0)); less(t232211, element(g_97663, 0.0), 1); })); }); !truthy(t232213) ? t232213 : Value(less(X_97723, element(g_97663, 1.0), 0)); })))) {
(void)({ const Value t232214 = K2_97660; ({ const Value t232215[] = {add(X_97723, Value(0.2)), Value(0.89), Value(0.3), add(X_97723, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t232216[] = {get(G.C2_4380, NM(53), SITE(144916)), Value((0.9 + (0.3 * num(({ const Value t232217[] = {Value(7.0)}; call(h4_97725, undefined, t232217, uint32_t(1)); })))))}; call(G.dim10_4379, undefined, t232216, uint32_t(2)); })}; invoke(t232214, NM(146), SITE(144917), t232215, uint32_t(8)); }); });
}
return undefined;
}
// function 134237
Value w16381(const Call& c) { (void)c;   const Value K2_97951 = c.fn->held_()[0];  Value q2_97996 = c[0]; 
return ({ const Value t233260 = K2_97951; ({ const Value t233261[] = {q2_97996, Value(6.6), Value(3.2), Value(2.0)}; invoke(t233260, NM(3424), SITE(145435), t233261, uint32_t(4)); }); });
}
// function 135790
Value w16460(const Call& c) { (void)c;   const Value c2_98280 = c.fn->held_()[0];  Value q2_98286 = c[0]; Value i_98287 = c[1]; 
return (truthy(i_98287) ? ({ const Value t233936 = c2_98280; ({ Arr* t233937 = array(1); spread(t233937, q2_98286); const Value t233937r = invoke(t233936, NM(276), SITE(145860), t233937->a, uint32_t(t233937->n)); keep(t233937); t233937r; }); }) : ({ const Value t233938 = c2_98280; ({ Arr* t233939 = array(1); spread(t233939, q2_98286); const Value t233939r = invoke(t233938, NM(326), SITE(145861), t233939->a, uint32_t(t233939->n)); keep(t233939); t233939r; }); }));
}
// function 135819
Value w16462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G23_98291 = c.fn->held_()[0]; const Value pick7_98290 = c.fn->held_()[1]; const Value K2_98288 = c.fn->held_()[2]; const Value name_98289 = c.fn->held_()[3];  Value c2_98292 = c[0]; 
Box* see3_98296 = box();
Value l_98293 = element(G23_98291, Jmod(num(pick7_98290), num(lengthOf(G23_98291, SITE(145865))))); Value sh4_98294 = ({ const Value t233945 = get(l_98293, NM(58), SITE(145866)); truthy(t233945) ? t233945 : l_98293; });
Box* W9_98295 = box(Value(1.0));
see3_98296->v = Value(function(w16463, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98296), 0), Value(reinterpret_cast<uint64_t>(W9_98295), 0)}, 2));
(void)f16463(sh4_98294, see3_98296, W9_98295);
(void)({ const Value t233946 = W9_98295->v; set(self, NM(62), t233946, SITE(145867)); t233946; });
double k_98297 = (({ double t233947 = G.CELL16_4467; (t233947 / num(W9_98295->v)); }) * 0.97);
(void)({ const Value t233948 = c2_98292; ({ const Value t233949[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233948, NM(118), SITE(145868), t233949, uint32_t(6)); }); });
(void)({ const Value t233950 = c2_98292; invoke(t233950, NM(119), SITE(145869), nullptr, uint32_t(0)); });
(void)({ const Value t233951 = K2_98288; ({ const Value t233952[] = {c2_98292, l_98293, Value((G.CELL16_4467 / 2.0)), Value((G.CELL16_4467 - 1.0)), Value(k_98297)}; invoke(t233951, NM(581), SITE(145870), t233952, uint32_t(5)); }); });
Value g_98298 = ({ const Value t233953 = c2_98292; ({ const Value t233954[] = {Value(0.0), Value(G.CELL16_4467), Value(0.0), Value((G.CELL16_4467 - k_98297))}; invoke(t233953, NM(301), SITE(145871), t233954, uint32_t(4)); }); });
(void)({ const Value t233955 = g_98298; ({ const Value t233956[] = {Value(0.0), TX(13876)}; invoke(t233955, NM(45), SITE(145872), t233956, uint32_t(2)); }); });
(void)({ const Value t233957 = g_98298; ({ const Value t233958[] = {Value(0.5), TX(13877)}; invoke(t233957, NM(45), SITE(145873), t233958, uint32_t(2)); }); });
(void)({ const Value t233959 = g_98298; ({ const Value t233960[] = {Value(1.0), TX(200)}; invoke(t233959, NM(45), SITE(145874), t233960, uint32_t(2)); }); });
(void)({ const Value t233961 = g_98298; set(c2_98292, NM(27), t233961, SITE(145875)); t233961; });
(void)({ const Value t233962 = c2_98292; invoke(t233962, NM(204), SITE(145876), nullptr, uint32_t(0)); });
Value w_98299 = ({ const Value t233963[] = {name_98289, l_98293}; call(G.workOf_284, undefined, t233963, uint32_t(2)); });
if (truthy(w_98299)) {
{
(void)f16464(get(w_98299, NM(68), SITE(145877)), TX(13878), 1.0, c2_98292, k_98297);
(void)f16464(get(w_98299, NM(65), SITE(145878)), TX(13879), 0.5, c2_98292, k_98297);
(void)f16464(element(get(w_98299, NM(66), SITE(145879)), 1.0), TX(200), 0.55, c2_98292, k_98297);
(void)f16464(element(get(w_98299, NM(67), SITE(145880)), 1.0), TX(200), 0.5, c2_98292, k_98297);
}
}
if (!truthy(get(G23_98291, NM(294), SITE(145881)))) {
{
(void)({ const Value t233964 = TX(13880); set(c2_98292, NM(289), t233964, SITE(145882)); t233964; });
(void)({ const double t233965 = 1.0; set(c2_98292, NM(290), Value(t233965), SITE(145883)); t233965; });
(void)({ const Value t233966 = c2_98292; invoke(t233966, NM(291), SITE(145884), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// V5 136222
Value f16533(Value f3_98685, Value u_98686, Value d_98687, Value pt_98668, Value A3_98678) { 
return ({ Arr* t234681 = array(2); t234681->push(f3_98685); spread(t234681, ({ const Value t234682[] = {f3_98685, u_98686, d_98687}; call(A3_98678, undefined, t234682, uint32_t(3)); })); const Value t234681r = call(pt_98668, undefined, t234681->a, uint32_t(t234681->n)); keep(t234681); t234681r; });
}
// function 136324
Value w16556(const Call& c) { (void)c;     Value i_98793 = c[0]; 
return Value((equal(get(i_98793, NM(83), SITE(146495)), TX(54)) || (equal(get(i_98793, NM(83), SITE(146496)), TX(55)) && ({ Value t234943 = get(i_98793, NM(492), SITE(146497)); !equal(t234943, ({ 0.0; undefined; })); }))));
}
// function 136739
Value w16681(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0];  Value f3_99417 = c[0]; 
return add(({ const Value t235628[] = {f3_99417}; call(o_99412, undefined, t235628, uint32_t(1)); }), Value(1.15));
}
// constructor 139420
Value w16865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_100199 = c[0]; Value t236973 = c[1]; if (t236973.undef()) t236973 = Value(7.0); Value seed2_100200 = t236973; 
(void)({ const Value t236976 = ({ const Value t236975 = ({ Value t236974 = G.ACTS_4593; element(t236974, get(site_100199, NM(234), SITE(147959))); }); truthy(t236975) ? t236975 : null; }); set(self, NM(1915), t236976, SITE(147960)); t236976; });
(void)({ const Value t236977 = get(site_100199, NM(234), SITE(147961)); set(self, NM(1140), t236977, SITE(147962)); t236977; });
(void)({ const Value t236980 = ({ const Value t236979 = ({ Value t236978 = G.PLACE_4591; element(t236978, get(site_100199, NM(234), SITE(147963))); }); truthy(t236979) ? t236979 : Value(0.0); }); set(self, NM(81), t236980, SITE(147964)); t236980; });
(void)({ const Value t236981 = seed2_100200; set(self, NM(492), t236981, SITE(147965)); t236981; });
(void)({ const double t236982 = 0.0; set(self, NM(174), Value(t236982), SITE(147966)); t236982; });
(void)({ const double t236983 = 0.0; set(self, NM(126), Value(t236983), SITE(147967)); t236983; });
(void)({ const Value t236984 = Value(object()); set(self, NM(2791), t236984, SITE(147968)); t236984; });
(void)({ const Value t236985 = null; set(self, NM(2204), t236985, SITE(147969)); t236985; });
(void)({ const Value t236986 = Value(array()); set(self, NM(1335), t236986, SITE(147970)); t236986; });
(void)({ const double t236987 = 0.0; set(self, NM(1078), Value(t236987), SITE(147971)); t236987; });
(void)({ const double t236988 = 14.0; set(self, NM(113), Value(t236988), SITE(147972)); t236988; });
(void)({ const bool t236989 = false; set(self, NM(1136), Value(t236989), SITE(147973)); t236989; });
(void)({ const bool t236990 = false; set(self, NM(2137), Value(t236990), SITE(147974)); t236990; });
(void)({ const double t236991 = 200.0; set(self, NM(586), Value(t236991), SITE(147975)); t236991; });
return self;
}
// where 139510
Value w16870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100220 = c[0]; 
Value f3_100221 = get(get(self, NM(2204), SITE(148080)), NM(123), SITE(148081)); double a2_100222 = (less(f3_100221, Value(0.0), 1) ? ({ double t237095 = G.ER_4588; (t237095 + G.OUT4_4590); }) : ({ double t237096 = G.EL_4587; (t237096 - G.OUT4_4590); }));
return Value((a2_100222 - (num(f3_100221) * num(({ const Value t237097 = self; ({ const Value t237098[] = {q2_100220}; invoke(t237097, NM(159), SITE(148082), t237098, uint32_t(1)); }); })))));
}
// bankAt 141444
Value w16979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100681 = c[0]; Value side8_100682 = c[1]; Value o_100683 = c[2]; Value X_100684 = c[3]; 
Value C7_100685 = get(self, NM(1731), SITE(148901));
(void)({ const Value t238109 = null; set(C7_100685, NM(60), t238109, SITE(148902)); t238109; });
Value h4_100686 = ({ const Value t238110 = self; ({ const Value t238111[] = {p_100681, side8_100682, o_100683, X_100684}; invoke(t238110, NM(1268), SITE(148903), t238111, uint32_t(4)); }); }); Value A3_100687 = get(C7_100685, NM(60), SITE(148904)); Value B14_100688 = get(C7_100685, NM(129), SITE(148905)); Value j_100689 = get(C7_100685, NM(632), SITE(148906)); Value v_100690 = get(C7_100685, NM(296), SITE(148907)); Value u_100691 = get(C7_100685, NM(125), SITE(148908));
if (truthy(({ const bool t238112 = (!truthy(A3_100687) || !truthy(B14_100688)); t238112 ? Value(t238112) : get(self, NM(606), SITE(148909)); }))) {
return h4_100686;
}
Value wets_100692 = listed({({ const Value t238113 = self; ({ const Value t238114[] = {A3_100687, side8_100682, j_100689}; invoke(t238113, NM(3490), SITE(148910), t238114, uint32_t(3)); }); }), ({ const Value t238115 = self; ({ const Value t238116[] = {A3_100687, side8_100682, add(j_100689, Value(1.0))}; invoke(t238115, NM(3490), SITE(148911), t238116, uint32_t(3)); }); }), ({ const Value t238117 = self; ({ const Value t238118[] = {B14_100688, side8_100682, j_100689}; invoke(t238117, NM(3490), SITE(148912), t238118, uint32_t(3)); }); }), ({ const Value t238119 = self; ({ const Value t238120[] = {B14_100688, side8_100682, add(j_100689, Value(1.0))}; invoke(t238119, NM(3490), SITE(148913), t238120, uint32_t(3)); }); })});
if (truthy(({ const Value t238121 = wets_100692; ({ const Value t238122[] = {Value(function(w16980, "", 1, {}, 2))}; invoke(t238121, NM(597), SITE(148914), t238122, uint32_t(1)); }); }))) {
return h4_100686;
}
double n3_100693 = (less(side8_100682, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100694 = Value(function(w16981, "line10", 3, {Value(n3_100693), j_100689, v_100690, side8_100682, self}, 2));
Value a2_100695 = ({ const Value t238123[] = {A3_100687, element(wets_100692, 0.0), element(wets_100692, 1.0)}; call(line10_100694, undefined, t238123, uint32_t(3)); }); Value b_100696 = ({ const Value t238124[] = {B14_100688, element(wets_100692, 2.0), element(wets_100692, 3.0)}; call(line10_100694, undefined, t238124, uint32_t(3)); });
return ((equal(a2_100695, null) || equal(b_100696, null)) ? null : ({ const Value t238125[] = {a2_100695, b_100696, u_100691}; call(G.mix3_265, undefined, t238125, uint32_t(3)); }));
}
// function 141938
Value w17058(const Call& c) { (void)c;     Value v_101174 = c[0]; 
return Value((num(v_101174) * 0.8));
}
// wooded 142464
Value w17168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101678 = c[0]; Value S03_101679 = c[1]; Value S110_101680 = c[2]; Value tun_101681 = c[3]; Value all6_101682 = c[4]; Value RGN_101683 = c[5]; Value rl2_101684 = c[6]; 
Value w_101685 = get(self, NM(4), SITE(150609)); Value st6_101686 = get(self, NM(268), SITE(150610)); Value sd_101687 = get(w_101685, NM(492), SITE(150611)); Value g_101688 = ({ const Value t240084 = st6_101686; ({ const Value t240085[] = {Value(9.0), add(S03_101679, Value(50.0))}; invoke(t240084, NM(1807), SITE(150612), t240085, uint32_t(2)); }); });
if (!truthy(g_101688)) {
return undefined;
}
bool cedar_101689 = equal(get(get(w_101685, NM(104), SITE(150613)), NM(80), SITE(150614)), TX(560)); bool green5_101690 = (equal(get(get(w_101685, NM(104), SITE(150615)), NM(80), SITE(150616)), TX(56)) || equal(get(get(w_101685, NM(104), SITE(150617)), NM(80), SITE(150618)), TX(49))); Value thick_101691 = (cedar_101689 ? Value(0.85) : (green5_101690 ? Value((0.3 + (0.5 * num(({ const Value t240086[] = {({ const Value t240087[] = {add(S03_101679, Value(50.0))}; call(RGN_101683, undefined, t240087, uint32_t(1)); })}; call(G.clamp4_264, undefined, t240086, uint32_t(1)); }))))) : ({ const Value t240088[] = {Value((0.05 + (num(({ const Value t240089[] = {add(S03_101679, Value(50.0))}; call(RGN_101683, undefined, t240089, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t240088, uint32_t(3)); })));
for (Walk t240090(tun_101681); t240090.next();) { Value t_101692 = t240090.now();
{ Box* i_101693 = box(Value(std::ceil((({ double t240092 = Jmax(num(S03_101679), (num(get(t_101692, NM(103), SITE(150619))) - 12.0)); (t240092 - num(get(t_101692, NM(103), SITE(150620)))); }) / 8.0))));
for (bool t240091 = false;; t240091 = true) { if (t240091) { i_101693 = box(i_101693->v); (i_101693->v = Value((num(i_101693->v) + 1.0)));
 } if (!({ Value t240094 = ({ Value t240093 = get(t_101692, NM(103), SITE(150621)); add(t240093, Value((num(i_101693->v) * 8.0))); }); less(t240094, Value(Jmin(num(S110_101680), num(add(get(t_101692, NM(101), SITE(150622)), Value(12.0))))), 0); })) break;
{ Box* k_101694 = box(Value((-15.0)));
for (bool t240095 = false;; t240095 = true) { if (t240095) { k_101694 = box(k_101694->v); (k_101694->v = Value((num(k_101694->v) + 1.0)));
 } if (!less(k_101694->v, Value(15.0), 2)) break;
{
Value X_101696 = ({ Value t240097 = get(t_101692, NM(103), SITE(150623)); add(t240097, Value((num(({ Value t240096 = i_101693->v; add(t240096, Value((0.8 * (num(f17169(0.0, sd_101687, i_101693, k_101694, t_101692)) - 0.5)))); })) * 8.0))); }); double lat2_101697 = ((num(({ Value t240098 = k_101694->v; add(t240098, Value((0.8 * (num(f17169(1.0, sd_101687, i_101693, k_101694, t_101692)) - 0.5)))); })) * 10.5) - 3.0); double side8_101698 = ((lat2_101697 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101696, S03_101679, 0) || less(X_101696, S110_101680, 3)) || less(({ const Value t240099 = get(out10_101678, NM(1808), SITE(150624)); truthy(t240099) ? t240099 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101699 = ({ double t240100 = (num(X_101696) - num(get(t_101692, NM(103), SITE(150625)))); Jmin(t240100, (num(get(t_101692, NM(101), SITE(150626))) - num(X_101696))); });
if (((e_101699 > 170.0) || ({ Value t240102 = f17169(2.0, sd_101687, i_101693, k_101694, t_101692); less(t240102, Value((num(thick_101691) * (0.55 + (0.9 * num(({ const Value t240101[] = {sd_101687, Value(1230.0), Value(((num(X_101696) / 40.0) + (lat2_101697 / 55.0)))}; call(G.noise_269, undefined, t240101, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101700 = ({ const Value t240103 = self; ({ const Value t240104[] = {X_101696, out10_101678}; invoke(t240103, NM(178), SITE(150627), t240104, uint32_t(2)); }); }); Value edge8_101701 = ((side8_101698 < 0.0) ? get(p_101700, NM(1070), SITE(150628)) : get(p_101700, NM(1788), SITE(150629))); double o_101702 = std::fabs(lat2_101697);
if (truthy(({ const bool t240108 = ((less(Value(o_101702), add(edge8_101701, Value(7.0)), 0) && (e_101699 < 7.0)) || ((e_101699 < 1.0) && less(Value(o_101702), add(edge8_101701, Value(12.0)), 0))); t240108 ? Value(t240108) : ({ const Value t240107 = lengthOf(rl2_101684, SITE(150630)); !truthy(t240107) ? t240107 : Value(less(({ const Value t240105 = get(self, NM(342), SITE(150631)); ({ const Value t240106[] = {rl2_101684, X_101696, Value((30.0 - lat2_101697))}; invoke(t240105, NM(530), SITE(150632), t240106, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101703 = ({ Value t240113 = (less(Value(o_101702), add(edge8_101701, Value(0.6)), 0) ? ({ const Value t240109 = self; ({ const Value t240110[] = {p_101700, X_101696}; invoke(t240109, NM(159), SITE(150633), t240110, uint32_t(2)); }); }) : ({ const Value t240111 = self; ({ const Value t240112[] = {p_101700, Value(side8_101698), Value(o_101702), X_101696}; invoke(t240111, NM(1268), SITE(150634), t240112, uint32_t(4)); }); })); (num(t240113) - (less(Value(o_101702), add(edge8_101701, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101703), add(get(p_101700, NM(542), SITE(150635)), Value(2.0)), 0) || ((side8_101698 < 0.0) && !equal(({ const Value t240114 = self; ({ const Value t240115[] = {X_101696, ({ const Value t240116 = self; ({ const Value t240117[] = {p_101700, Value(lat2_101697)}; invoke(t240116, NM(1809), SITE(150636), t240117, uint32_t(2)); }); }), Value(h4_101703)}; invoke(t240114, NM(1597), SITE(150637), t240115, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101704 = less(f17169(4.0, sd_101687, i_101693, k_101694, t_101692), Value(0.4), 0); Value q0_101705 = (cedar_101689 ? made(SHAPE(2331), {(leafy_101704 ? (less(f17169(5.0, sd_101687, i_101693, k_101694, t_101692), Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387)), f17169(6.0, sd_101687, i_101693, k_101694, t_101692), Value(double(i32(num(k_101694->v)) & i32(1.0))), Value((leafy_101704 ? (9.0 + (5.0 * num(f17169(7.0, sd_101687, i_101693, k_101694, t_101692)))) : (14.0 + (7.0 * num(f17169(7.0, sd_101687, i_101693, k_101694, t_101692))))))}) : ({ const Value t240123 = ({ const Value t240118[] = {Value(({ double t240119 = Jround((num(X_101696) / 9.0)); (t240119 + (num(k_101694->v) * 31.0)); }))}; call(g_101688, undefined, t240118, uint32_t(1)); }); truthy(t240123) ? t240123 : ({ const bool t240122 = green5_101690; !t240122 ? Value(t240122) : ({ const Value t240120[] = {Value((({ double t240121 = Jround((num(X_101696) / 9.0)); (t240121 + (num(k_101694->v) * 31.0)); }) + 977.0))}; call(g_101688, undefined, t240120, uint32_t(1)); }); }); }));
if (!truthy(q0_101705)) {
continue;
}
Value q2_101706 = ({ const Value t240124 = st6_101686; ({ const Value t240125[] = {get(q0_101705, NM(91), SITE(150638)), Value(std::floor((num(get(q0_101705, NM(1132), SITE(150639))) * 4.0))), Value(double(i32(num(get(q0_101705, NM(632), SITE(150640)))) & i32(1.0))), ({ Value t240127 = (less(get(self, NM(613), SITE(150641)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t240127, ({ const Value t240126 = get(st6_101686, NM(1464), SITE(150642)); truthy(t240126) ? t240126 : TX(2); })); })}; invoke(t240124, NM(574), SITE(150643), t240125, uint32_t(4)); }); }); double T6_101707 = ({ Value t240128 = get(q0_101705, NM(227), SITE(150644)); (num(t240128) * (0.75 + (0.4 * num(f17169(3.0, sd_101687, i_101693, k_101694, t_101692))))); }); double half6_101708 = ((T6_101707 * 0.5) / num(get(q2_101706, NM(111), SITE(150645)))); Value lb_101709 = ({ const Value t240129[] = {p_101700, Value(lat2_101697)}; call(G.lay3_4159, undefined, t240129, uint32_t(2)); }); Value x_101710 = ({ Value t240130 = get(p_101700, NM(7), SITE(150646)); add(t240130, element(lb_101709, 0.0)); }); Value z_101711 = ({ Value t240131 = get(p_101700, NM(493), SITE(150647)); add(t240131, element(lb_101709, 1.0)); }); double y02_101712 = (({ double t240132 = (h4_101703 - num(get(out10_101678, NM(8), SITE(150648)))); (t240132 - ((T6_101707 * 0.06) / num(get(q2_101706, NM(111), SITE(150649))))); }) - 0.3); double y12_101713 = (y02_101712 + (T6_101707 / num(get(q2_101706, NM(111), SITE(150650))))); Value u0_101714 = add(get(q2_101706, NM(125), SITE(150651)), Value(0.001)); Value u1_101715 = add(get(q2_101706, NM(125), SITE(150652)), Value(0.124)); Value v0_101716 = add(get(q2_101706, NM(296), SITE(150653)), Value(0.124)); Value v1_101717 = add(get(q2_101706, NM(296), SITE(150654)), Value(0.001)); Value a2_101718 = listed({Value((num(x_101710) - (num(get(p_101700, NM(186), SITE(150655))) * half6_101708))), Value(y02_101712), Value((num(z_101711) - (num(get(p_101700, NM(126), SITE(150656))) * half6_101708)))}); Value b_101719 = listed({add(x_101710, Value((num(get(p_101700, NM(186), SITE(150657))) * half6_101708))), Value(y02_101712), add(z_101711, Value((num(get(p_101700, NM(126), SITE(150658))) * half6_101708)))});
(void)({ const Value t240134 = add(({ const Value t240133 = get(out10_101678, NM(1808), SITE(150659)); truthy(t240133) ? t240133 : Value(0.0); }), Value(1.0)); set(out10_101678, NM(1808), t240134, SITE(150660)); t240134; });
(void)({ const Value t240135 = all6_101682; ({ const Value t240136[] = {listed({X_101696, ({ Arr* t240137 = array(24); spread(t240137, a2_101718); t240137->push(u0_101714); t240137->push(v0_101716); spread(t240137, b_101719); t240137->push(u1_101715); t240137->push(v0_101716); t240137->push(element(b_101719, 0.0)); t240137->push(Value(y12_101713)); t240137->push(element(b_101719, 2.0)); t240137->push(u1_101715); t240137->push(v1_101717); spread(t240137, a2_101718); t240137->push(u0_101714); t240137->push(v0_101716); t240137->push(element(b_101719, 0.0)); t240137->push(Value(y12_101713)); t240137->push(element(b_101719, 2.0)); t240137->push(u1_101715); t240137->push(v1_101717); t240137->push(element(a2_101718, 0.0)); t240137->push(Value(y12_101713)); t240137->push(element(a2_101718, 2.0)); t240137->push(u0_101714); t240137->push(v1_101717); Value{t240137}; })})}; invoke(t240135, NM(2), SITE(150661), t240136, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// stand 142990
Value w17227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102089 = c[0]; Value out10_102090 = c[1]; Value p_102091 = c[2]; Value o_102092 = c[3]; Value H7_102093 = c[4]; Value flip4_102094 = c[5]; Value t241101 = c[6]; if (t241101.undef()) t241101 = Value(0.0); Value down5_102095 = t241101; 
Value far0_102096 = o_102092;
(void)(p_102091 = ({ const Value t241102[] = {p_102091, o_102092}; call(G.square_4161, undefined, t241102, uint32_t(2)); }));
(void)(o_102092 = ({ const Value t241103[] = {p_102091, o_102092}; call(G.bow2_4163, undefined, t241103, uint32_t(2)); }));
Value c2_102097 = get(i_102089, NM(1821), SITE(151822)); Value y02_102098 = ({ double t241104 = (num(H7_102093) - num(get(out10_102090, NM(8), SITE(151823)))); add(Value(t241104), get(c2_102097, NM(368), SITE(151824))); }); Value y12_102099 = ({ double t241105 = (num(H7_102093) - num(get(out10_102090, NM(8), SITE(151825)))); add(Value(t241105), get(c2_102097, NM(369), SITE(151826))); }); Value a2_102100 = listed({({ Value t241108 = get(p_102091, NM(7), SITE(151827)); add(t241108, Value(({ Value t241107 = get(p_102091, NM(186), SITE(151828)); (num(t241107) * num(({ Value t241106 = o_102092; add(t241106, get(c2_102097, NM(321), SITE(151829))); }))); }))); }), ({ Value t241111 = get(p_102091, NM(493), SITE(151830)); add(t241111, Value(({ Value t241110 = get(p_102091, NM(126), SITE(151831)); (num(t241110) * num(({ Value t241109 = o_102092; add(t241109, get(c2_102097, NM(321), SITE(151832))); }))); }))); })}); Value b_102101 = listed({({ Value t241114 = get(p_102091, NM(7), SITE(151833)); add(t241114, Value(({ Value t241113 = get(p_102091, NM(186), SITE(151834)); (num(t241113) * num(({ Value t241112 = o_102092; add(t241112, get(c2_102097, NM(322), SITE(151835))); }))); }))); }), ({ Value t241117 = get(p_102091, NM(493), SITE(151836)); add(t241117, Value(({ Value t241116 = get(p_102091, NM(126), SITE(151837)); (num(t241116) * num(({ Value t241115 = o_102092; add(t241115, get(c2_102097, NM(322), SITE(151838))); }))); }))); })}); double u0_102102 = (truthy(flip4_102094) ? 1.0 : 0.0); double u1_102103 = (1.0 - u0_102102);
(void)({ const Value t241118 = self; ({ const Value t241119[] = {i_102089, out10_102090, p_102091, far0_102096, H7_102093, a2_102100, b_102101, y02_102098, Value(u0_102102), Value(u1_102103)}; invoke(t241118, NM(3524), SITE(151839), t241119, uint32_t(10)); }); });
Value V5_102104 = listed({element(a2_102100, 0.0), y02_102098, element(a2_102100, 1.0), Value(u0_102102), Value(1.0), element(b_102101, 0.0), y02_102098, element(b_102101, 1.0), Value(u1_102103), Value(1.0), element(b_102101, 0.0), y12_102099, element(b_102101, 1.0), Value(u1_102103), Value(0.0), element(a2_102100, 0.0), y02_102098, element(a2_102100, 1.0), Value(u0_102102), Value(1.0), element(b_102101, 0.0), y12_102099, element(b_102101, 1.0), Value(u1_102103), Value(0.0), element(a2_102100, 0.0), y12_102099, element(a2_102100, 1.0), Value(u0_102102), Value(0.0)});
if ((less(down5_102095, Value((-0.04)), 0) || (equal(get(i_102089, NM(83), SITE(151840)), TX(1679)) && less(get(c2_102097, NM(368), SITE(151841)), Value(0.04), 1)))) {
(void)({ const Value t241120 = self; ({ const Value t241121[] = {V5_102104, element(a2_102100, 0.0), element(a2_102100, 1.0), Value(u0_102102), element(b_102101, 0.0), element(b_102101, 1.0), Value(u1_102103), Value((num(H7_102093) - num(get(out10_102090, NM(8), SITE(151842))))), y02_102098, Value((num(down5_102095) - 0.2)), c2_102097}; invoke(t241120, NM(258), SITE(151843), t241121, uint32_t(11)); }); });
}
(void)({ const Value t241125 = ({ const Value t241122 = get(self, NM(522), SITE(151844)); ({ const Value t241123[] = {TX(2617), ({ const Value t241124[] = {V5_102104}; construct(global(NM(205), SITE(151845)), t241124, uint32_t(1)); })}; invoke(t241122, NM(1890), SITE(151846), t241123, uint32_t(2)); }); }); set(i_102089, NM(302), t241125, SITE(151847)); t241125; });
return undefined;
}
// constructor 143784
Value w17311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102668 = c[0]; Value t242422 = c[1]; if (t242422.undef()) t242422 = Value(object()); Value o_102669 = t242422; 
(void)({ const Value t242423 = c2_102668; set(self, NM(186), t242423, SITE(153173)); t242423; });
(void)({ const Value t242424 = o_102669; set(self, NM(171), t242424, SITE(153174)); t242424; });
(void)({ const bool t242425 = false; set(self, NM(524), Value(t242425), SITE(153175)); t242425; });
(void)({ const bool t242426 = false; set(self, NM(1268), Value(t242426), SITE(153176)); t242426; });
(void)({ const Value t242427 = null; set(self, NM(284), t242427, SITE(153177)); t242427; });
Value b_102670 = ({ const Value t242428 = get(o_102669, NM(6), SITE(153178)); truthy(t242428) ? t242428 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t242435 = ({ Obj* t242429 = object(7); copyInto(t242429, G.INKS_4742); t242429->put(NM(6), b_102670); t242429->put(NM(328), ({ const Value t242430 = get(o_102669, NM(328), SITE(153179)); truthy(t242430) ? t242430 : get(G.INKS_4742, NM(3559), SITE(153180)); })); t242429->put(NM(64), ({ const Value t242431[] = {b_102670, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4741, undefined, t242431, uint32_t(3)); })); t242429->put(NM(65), ({ const Value t242432[] = {b_102670, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4741, undefined, t242432, uint32_t(3)); })); t242429->put(NM(189), ({ const Value t242433[] = {b_102670, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4741, undefined, t242433, uint32_t(3)); })); t242429->put(NM(190), ({ const Value t242434[] = {b_102670, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4741, undefined, t242434, uint32_t(3)); })); Value{t242429}; }); set(self, NM(152), t242435, SITE(153181)); t242435; });
(void)({ const Value t242437 = ({ const Value t242436 = TX(225); set(c2_102668, NM(325), t242436, SITE(153182)); t242436; }); set(c2_102668, NM(303), t242437, SITE(153183)); t242437; });
return self;
}
// function 143862
Value w17328(const Call& c) { (void)c;     Value n3_102737 = c[0]; 
return Value(Jround((num(n3_102737) * 0.92)));
}
// function 145258
Value w17371(const Call& c) { (void)c;     Value v_102887 = c[0]; 
return Value(Jround((num(v_102887) * 20.0)));
}
// function 146105
Value w17494(const Call& c) { (void)c;   const Value size2_103290 = c.fn->held_()[0];  Value t_103292 = c[0]; 
return Value(equal(get(t_103292, NM(4), SITE(154327)), size2_103290));
}
// add11 146132
Value w17499(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103300 = c.fn->held_()[0]; const Value T6_103303 = c.fn->held_()[1]; const Value w_103305 = c.fn->held_()[2]; const Value eye5_103304 = c.fn->held_()[3]; const Value A3_103298 = c.fn->held_()[4]; const Value l_103306 = c.fn->held_()[5];  Value id_103313 = c[0]; Value X_103314 = c[1]; Value z_103315 = c[2]; Value wide4_103316 = c[3]; Value up6_103317 = c[4]; Value down5_103318 = c[5]; Value paint4_103319 = c[6]; Value still13_103320 = c[7]; 
double d2_103321 = (num(X_103314) - num(s2_103300));
if (((d2_103321 < (-5.0)) || (d2_103321 > G.FAR10_4808))) {
return undefined;
}
Value q2_103322 = ({ const Value t243914 = get(self, NM(806), SITE(154442)); ({ const Value t243915[] = {id_103313}; invoke(t243914, NM(75), SITE(154443), t243915, uint32_t(1)); }); });
if (!truthy(q2_103322)) {
(void)({ const Value t243916 = get(self, NM(806), SITE(154444)); ({ const Value t243917[] = {id_103313, (q2_103322 = made(SHAPE(2388), {Value(1000000000.0), null, z_103315}))}; invoke(t243916, NM(76), SITE(154445), t243917, uint32_t(2)); }); });
}
(void)({ Value t243919 = q2_103322; ({ const Value t243918 = get(self, NM(126), SITE(154446)); set(t243919, NM(219), t243918, SITE(154447)); t243918; }); });
(void)({ const Value t243920 = X_103314; set(q2_103322, NM(477), t243920, SITE(154448)); t243920; });
if ((std::fabs((num(z_103315) - num(get(q2_103322, NM(493), SITE(154449))))) > 0.004)) {
{
(void)({ Value t243922 = q2_103322; ({ const double t243921 = (less(z_103315, get(q2_103322, NM(493), SITE(154450)), 1) ? (-1.0) : 1.0); set(t243922, NM(428), Value(t243921), SITE(154451)); t243921; }); });
(void)({ const Value t243923 = z_103315; set(q2_103322, NM(493), t243923, SITE(154452)); t243923; });
}
}
Value p_103323 = ({ const Value t243924 = T6_103303; ({ const Value t243925[] = {X_103314, Value((30.0 - num(z_103315)))}; invoke(t243924, NM(1044), SITE(154453), t243925, uint32_t(2)); }); });
(void)({ Value t243927 = q2_103322; ({ const Value t243926 = element(p_103323, 0.0); set(t243927, NM(7), t243926, SITE(154454)); t243926; }); });
(void)({ Value t243931 = q2_103322; ({ const Value t243930 = ({ const Value t243928 = w_103305; ({ const Value t243929[] = {X_103314}; invoke(t243928, NM(42), SITE(154455), t243929, uint32_t(1)); }); }); set(t243931, NM(8), t243930, SITE(154456)); t243930; }); });
(void)({ Value t243933 = q2_103322; ({ const Value t243932 = element(p_103323, 2.0); set(t243933, NM(4), t243932, SITE(154457)); t243932; }); });
(void)({ Value t243938 = q2_103322; ({ const double t243937 = Jmax(3.0, ({ double t243936 = ({ Value t243934 = get(q2_103322, NM(7), SITE(154458)); (num(t243934) - num(element(eye5_103304, 0.0))); }); Jhypot(t243936, ({ Value t243935 = get(q2_103322, NM(4), SITE(154459)); (num(t243935) - num(element(eye5_103304, 2.0))); })); })); set(t243938, NM(57), Value(t243937), SITE(154460)); t243937; }); });
(void)({ const Value t243939 = global(NM(50), SITE(154461)); ({ const Value t243940[] = {q2_103322, made(SHAPE(2389), {wide4_103316, up6_103317, down5_103318, paint4_103319, still13_103320})}; invoke(t243939, NM(55), SITE(154462), t243940, uint32_t(2)); }); });
({ const Value t243941 = q2_103322; const Value t243943 = get(t243941, NM(1240), SITE(154463)); const double t243944 = (num(t243943) + 1.0); set(t243941, NM(1240), Value(t243944), SITE(154464)); t243944; });
(void)({ Value t243947 = q2_103322; ({ const double t243946 = ({ double t243945 = (Jmax(num(up6_103317), num(wide4_103316)) / num(get(q2_103322, NM(57), SITE(154465)))); (t243945 * num(get(get(A3_103298, NM(872), SITE(154466)), NM(42), SITE(154467)))); }); set(t243947, NM(185), Value(t243946), SITE(154468)); t243946; }); });
(void)({ const Value t243948 = l_103306; ({ const Value t243949[] = {q2_103322}; invoke(t243948, NM(2), SITE(154469), t243949, uint32_t(1)); }); });
return q2_103322;
}
// A_2 146280
Value w17510(const Call& c) { (void)c;     Value K2_103398 = c[0]; Value X_103399 = c[1]; 
return ({ const Value t244078 = get(K2_103398, NM(500), SITE(154596)); ({ const Value t244079[] = {X_103399}; invoke(t244078, NM(42), SITE(154597), t244079, uint32_t(1)); }); });
}
// one10 147551
Value w17604(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104071 = c[0]; 
double v_104072 = Jround((128.0 * num(f3_104071)));
(void)({ const Value t245650 = G.dv2_4861; ({ const Value t245651[] = {Value(0.0), Value(v_104072)}; invoke(t245650, NM(3427), SITE(155850), t245651, uint32_t(2)); }); });
(void)({ const Value t245652 = G.dv2_4861; ({ const Value t245653[] = {Value(1.0), Value(v_104072)}; invoke(t245652, NM(3427), SITE(155851), t245653, uint32_t(2)); }); });
(void)({ const Value t245654 = G.dv2_4861; ({ const Value t245655[] = {Value(2.0), Value(v_104072)}; invoke(t245654, NM(3427), SITE(155852), t245655, uint32_t(2)); }); });
(void)({ const Value t245656 = G.dv2_4861; ({ const Value t245657[] = {Value(3.0), Value(250.0)}; invoke(t245656, NM(3427), SITE(155853), t245657, uint32_t(2)); }); });
return ({ const Value t245658 = G.dv2_4861; ({ const Value t245659[] = {Value(0.0), Value(true)}; invoke(t245658, NM(3428), SITE(155854), t245659, uint32_t(2)); }); });
}
// function 148028
Value w17632(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104223 = c.fn->held_()[0]; const Value H7_104212 = c.fn->held_()[1];   
return ({ const Value t246236[] = {o_104223, H7_104212}; call(G.stands2_4903, undefined, t246236, uint32_t(2)); });
}
// sure 148952
Value w17710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104661 = c[0]; Value f3_104662 = c[1]; 
{ try {
return call(f3_104662, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t247154) { (void)t247154; Value e_104663 = t247154.v;
Value T6_104664 = ({ const Value t247156 = _Ahead_104536->v; Value t247155 = get(t247156, NM(2250), SITE(157136)); if (!truthy(t247155)) { t247155 = construct(global(NM(679), SITE(157138)), nullptr, uint32_t(0)); set(t247156, NM(2250), t247155, SITE(157137)); } t247155; }); Value k_104665 = ({ Value t247157 = add(name_104661, TX(2953)); add(t247157, get(e_104663, NM(2830), SITE(157139))); }); Value n3_104666 = ({ const Value t247160 = ({ const Value t247158 = T6_104664; ({ const Value t247159[] = {k_104665}; invoke(t247158, NM(75), SITE(157140), t247159, uint32_t(1)); }); }); truthy(t247160) ? t247160 : Value(0.0); });
(void)({ const Value t247161 = T6_104664; ({ const Value t247162[] = {k_104665, add(n3_104666, Value(1.0))}; invoke(t247161, NM(76), SITE(157141), t247162, uint32_t(2)); }); });
if (!truthy(n3_104666)) {
(void)({ const Value t247163 = global(NM(2509), SITE(157142)); ({ const Value t247164[] = {TX(2903), k_104665, ({ const Value t247170 = ({ const Value t247168 = ({ const Value t247166 = ({ const Value t247165 = get(e_104663, NM(1617), SITE(157143)); truthy(t247165) ? t247165 : TX(2); }); ({ const Value t247167[] = {TX(2063)}; invoke(t247166, NM(20), SITE(157144), t247167, uint32_t(1)); }); }); ({ const Value t247169[] = {Value(1.0), Value(4.0)}; invoke(t247168, NM(74), SITE(157145), t247169, uint32_t(2)); }); }); ({ const Value t247171[] = {TX(67)}; invoke(t247170, NM(17), SITE(157146), t247171, uint32_t(1)); }); })}; invoke(t247163, NM(32), SITE(157147), t247164, uint32_t(3)); }); });
}
return null;
} }
}
// far_ 149729
Value w17782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105136 = c[0]; Value st6_105137 = c[1]; Value dt_105138 = c[2]; Value all6_105139 = c[3]; 
double v_105140 = std::fabs(num(({ const Value t248771 = get(st6_105137, NM(296), SITE(158651)); truthy(t248771) ? t248771 : Value(0.0); }))); Value met_105141 = ({ const Value t248772 = all6_105139; ({ const Value t248773[] = {Value(function(w17783, "", 1, {}, 2))}; invoke(t248772, NM(73), SITE(158652), t248773, uint32_t(1)); }); }); double to2_105142 = ({ double t248776 = ({ Value t248775 = get(K2_105136, NM(1432), SITE(158653)); (num(t248775) * num(({ const Value t248774[] = {Value(v_105140), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t248774, uint32_t(3)); }))); }); (t248776 * (truthy(met_105141) ? 0.5 : 1.0)); }); Value wide4_105143 = add(Value(1.0), ({ const Value t248777[] = {Value(v_105140), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t248777, uint32_t(3)); }));
(void)({ const Value t248782 = (truthy(({ const Value t248781 = get(st6_105137, NM(780), SITE(158656)); truthy(t248781) ? t248781 : Value(({ Value t248780 = get(self, NM(3694), SITE(158657)); equal(t248780, ({ 0.0; undefined; })); })); })) ? Value(to2_105142) : ({ Value t248779 = get(self, NM(3694), SITE(158654)); add(t248779, Value(({ double t248778 = (to2_105142 - num(get(self, NM(3694), SITE(158655)))); (t248778 * Jmin(1.0, (num(dt_105138) * 2.5))); }))); })); set(self, NM(3694), t248782, SITE(158658)); t248782; });
return (less(get(self, NM(3694), SITE(158661)), Value(0.98), 1) ? wide4_105143 : Value(({ Value t248784 = get(self, NM(3694), SITE(158659)); (num(t248784) * (1.0 + ({ double t248783 = (num(wide4_105143) - 1.0); (t248783 * num(get(self, NM(3694), SITE(158660)))); }))); })));
}
// squat 149992
Value w17818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// flake 150587
Value w17869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105669 = c[0]; Value w_105670 = c[1]; Value r4_105671 = c[2]; Value life_105672 = c[3]; 
Value D11_105673 = get(self, NM(1079), SITE(159867)); Value c2_105674 = ({ const Value t250118 = self; ({ const Value t250119[] = {u_105669, w_105670}; invoke(t250118, NM(1731), SITE(159868), t250119, uint32_t(2)); }); });
double last4_105675 = (-1.0); double many4_105676 = 0.0;
{ Value j_105677 = (truthy(get(self, NM(126), SITE(159871))) ? element(get(self, NM(255), SITE(159870)), c2_105674) : Value((-1.0))); double k_105678 = 0.0;
for (; ((less(j_105677, Value(0.0), 3) && ({ Value t250122 = j_105677; less(t250122, get(self, NM(126), SITE(159872)), 0); })) && (k_105678 < 12.0)); (void)(j_105677 = ({ Value t250120 = get(self, NM(113), SITE(159869)); element(t250120, j_105677); })), (k_105678 = (k_105678 + 1.0))) {
{
double e_105679 = ({ Value t250123 = j_105677; (num(t250123) * G.S21_4990); });
if ((!equal(element(D11_105673, (e_105679 + 7.0)), Value(1.0)) || less(element(D11_105673, (e_105679 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105676 = (many4_105676 + 1.0));
if (((last4_105675 < 0.0) || ({ Value t250124 = element(D11_105673, (e_105679 + 2.0)); less(t250124, element(D11_105673, (last4_105675 + 2.0)), 0); }))) {
(void)(last4_105675 = e_105679);
}
}
} }
if ((({ double t250125 = many4_105676; (t250125 >= G.MANY4_4994); }) && !truthy(life_105672))) {
{
Value m3_105680 = element(D11_105673, (last4_105675 + 2.0));
(void)({ double t250128 = (last4_105675 + 2.0); ({ const double t250127 = Jmin(1.1, std::sqrt(({ double t250126 = (num(m3_105680) * num(m3_105680)); (t250126 + (num(r4_105671) * num(r4_105671))); }))); put(D11_105673, Value(t250128), Value(t250127)); t250127; }); });
return undefined;
}
}
(void)({ const Value t250129 = self; ({ const Value t250130[] = {u_105669, w_105670, r4_105671, Value(1.0), life_105672}; invoke(t250129, NM(307), SITE(159873), t250130, uint32_t(5)); }); });
return undefined;
}
// waits 154749
Value w18147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2372), SITE(164178)))) {
return made(SHAPE(2488), {get(self, NM(2372), SITE(164179))});
}
if ((!truthy(({ const Value t255291 = self; invoke(t255291, NM(1526), SITE(164180), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(164181)), Value(0.0), 2))) {
return null;
}
Value A3_107619 = get(self, NM(1506), SITE(164182));
if (truthy(get(self, NM(2324), SITE(164183)))) {
return made(SHAPE(613), {Value(1.0)});
}
if (!truthy(({ const Value t255292 = self; invoke(t255292, NM(1526), SITE(164184), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2384), {({ const Value t255293[] = {A3_107619, ({ const Value t255294 = get(self, NM(3844), SITE(164185)); truthy(t255294) ? t255294 : Value(0.0); }), get(self, NM(221), SITE(164186))}; call(G.parts2_258, undefined, t255293, uint32_t(3)); })});
}
// floor 154826
Value w18158(const Call& c) { (void)c;   const Value foot8_107644 = c.fn->held_()[0]; const Value box11_107642 = c.fn->held_()[1];  Value a2_107651 = c[0]; Value b_107652 = c[1]; 
return Value(((less(b_107652, Value(0.06), 0) || less(a2_107651, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t255385 = add(foot8_107644, Value(2.0)); (num(t255385) / num(get(box11_107642, NM(140), SITE(164296)))); }))));
}
// map 155572
Value w18221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108044 = c[0]; Value w_108045 = c[1]; Value H7_108046 = c[2]; Value end2_108047 = c[3]; Value FIN_108048 = c[4]; Value t_108049 = c[5]; Value rival_108050 = c[6]; Value air_108051 = c[7]; Value brief_108052 = c[8]; 
double P15_108053 = 6.0; double W9_108054 = ((num(w_108045) - (P15_108053 * 2.0)) - 4.0); Value ys_108056 = (truthy(air_108051) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_108046) * 0.42)), Value(({ double t256880 = (num(H7_108046) * 0.72); Jmin(t256880, (num(H7_108046) - 17.0)); }))}));
if (truthy(air_108051)) {
{
(void)({ const Value t256881 = TX(2070); set(x_108044, NM(37), t256881, SITE(165863)); t256881; });
(void)({ const double t256882 = 5.0; set(x_108044, NM(25), Value(t256882), SITE(165864)); t256882; });
}
}
(void)({ const Value t256884 = ({ const Value t256883[] = {Value(11.0)}; call(G.F_31, undefined, t256883, uint32_t(1)); }); set(x_108044, NM(26), t256884, SITE(165865)); t256884; });
double free4_108057 = 1000000000.0;
(void)({ const Value t256885 = TX(11); set(x_108044, NM(31), t256885, SITE(165866)); t256885; });
for (Walk t256886(({ const Value t256891 = ({ const Value t256889 = ({ Arr* t256888 = array(2); t256888->push(listed({TX(2), Value(0.0)})); spread(t256888, G.SPLITS_26); Value{t256888}; }); ({ const Value t256890[] = {Value(function(w18223, "", 1, {FIN_108048}, 2))}; invoke(t256889, NM(70), SITE(165867), t256890, uint32_t(1)); }); }); invoke(t256891, NM(59), SITE(165868), nullptr, uint32_t(0)); })); t256886.next();) { const Value t256887 = listOf(t256886.now()); Value n3_108062 = element(t256887, 0.0); Value m3_108063 = element(t256887, 1.0);
{
bool last4_108064 = (std::fabs((num(m3_108063) - num(FIN_108048))) < 3.0);
(void)({ const Value t256892 = (last4_108064 ? get(G.C_30, NM(39), SITE(165869)) : (truthy(air_108051) ? TX(14108) : get(G.C_30, NM(1626), SITE(165870)))); set(x_108044, NM(27), t256892, SITE(165871)); t256892; });
(void)({ const Value t256893 = x_108044; ({ const Value t256894[] = {Value(f18222(m3_108063, P15_108053, FIN_108048, end2_108047, W9_108054)), Value(({ Value t256895 = element(ys_108056, 0.0); (num(t256895) - (truthy(air_108051) ? 4.0 : 7.0)); })), Value((last4_108064 ? 2.0 : 1.0)), Value(({ double t256897 = ({ Value t256896 = element(ys_108056, 1.0); (num(t256896) - num(element(ys_108056, 0.0))); }); (t256897 + (truthy(air_108051) ? 8.0 : 14.0)); }))}; invoke(t256893, NM(46), SITE(165872), t256894, uint32_t(4)); }); });
if (truthy(({ const bool t256899 = (({ double t256898 = f18222(m3_108063, P15_108053, FIN_108048, end2_108047, W9_108054); (t256898 < free4_108057); }) && (f18222(m3_108063, P15_108053, FIN_108048, end2_108047, W9_108054) > 22.0)); !t256899 ? Value(t256899) : n3_108062; }))) {
{
(void)({ const Value t256900 = (truthy(air_108051) ? get(G.C_30, NM(39), SITE(165873)) : get(G.C_30, NM(215), SITE(165874))); set(x_108044, NM(27), t256900, SITE(165875)); t256900; });
(void)({ const Value t256901[] = {x_108044, n3_108062, Value(f18222(m3_108063, P15_108053, FIN_108048, end2_108047, W9_108054)), Value((truthy(air_108051) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t256901, uint32_t(5)); });
(void)(free4_108057 = (f18222(m3_108063, P15_108053, FIN_108048, end2_108047, W9_108054) - 58.0));
}
}
}
}
(void)({ const Value t256902 = TX(13); set(x_108044, NM(31), t256902, SITE(165876)); t256902; });
(void)({ const Value t256903 = ys_108056; ({ const Value t256904[] = {Value(function(w18224, "", 2, {air_108051, x_108044, FIN_108048, end2_108047, Value(P15_108053), Value(W9_108054)}, 2))}; invoke(t256903, NM(21), SITE(165877), t256904, uint32_t(1)); }); });
(void)({ const Value t256905 = get(G.C_30, NM(24), SITE(165878)); set(x_108044, NM(27), t256905, SITE(165879)); t256905; });
(void)({ const Value t256906 = x_108044; ({ const Value t256907[] = {Value(f18222(end2_108047, P15_108053, FIN_108048, end2_108047, W9_108054)), Value(({ Value t256908 = element(ys_108056, 0.0); (num(t256908) - (truthy(air_108051) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t256910 = ({ Value t256909 = element(ys_108056, 1.0); (num(t256909) - num(element(ys_108056, 0.0))); }); (t256910 + (truthy(air_108051) ? 8.0 : 14.0)); }))}; invoke(t256906, NM(46), SITE(165880), t256907, uint32_t(4)); }); });

if (truthy(rival_108050)) {
(void)({ Value t256911 = get(rival_108050, NM(1912), SITE(165881)); Value t256912 = element(ys_108056, 0.0); f18225(t256911, t256912, (truthy(air_108051) ? TX(6469) : TX(14109)), undefined, x_108044, P15_108053, FIN_108048, end2_108047, W9_108054); });
}
(void)({ Value t256914 = ({ const Value t256913 = get(t_108049, NM(1912), SITE(165882)); truthy(t256913) ? t256913 : Value(0.0); }); Value t256915 = element(ys_108056, 1.0); f18225(t256914, t256915, get(G.C_30, NM(39), SITE(165883)), Value(true), x_108044, P15_108053, FIN_108048, end2_108047, W9_108054); });
double left_108059 = (equal(get(t_108049, NM(1913), SITE(165886)), Value(3.0)) ? (num(end2_108047) - num(get(t_108049, NM(1912), SITE(165884)))) : (num(FIN_108048) - num(get(t_108049, NM(1912), SITE(165885)))));
if ((!truthy(brief_108052) && (equal(get(t_108049, NM(1913), SITE(165887)), Value(2.0)) || equal(get(t_108049, NM(1913), SITE(165888)), Value(3.0))))) {
{
(void)({ const Value t256917 = ({ const Value t256916[] = {Value((truthy(air_108051) ? 13.0 : 12.0)), Value((truthy(air_108051) ? 600.0 : 500.0))}; call(G.F_31, undefined, t256916, uint32_t(2)); }); set(x_108044, NM(26), t256917, SITE(165889)); t256917; });
(void)({ const Value t256918 = ((equal(get(t_108049, NM(1913), SITE(165893)), Value(3.0)) && (left_108059 < 80.0)) ? get(G.C_30, NM(24), SITE(165890)) : (truthy(air_108051) ? get(G.C_30, NM(39), SITE(165891)) : get(G.C_30, NM(215), SITE(165892)))); set(x_108044, NM(27), t256918, SITE(165894)); t256918; });
(void)({ const Value t256919 = TX(9); set(x_108044, NM(31), t256919, SITE(165895)); t256919; });
(void)({ const Value t256920 = x_108044; ({ const Value t256921[] = {glue({({ const Value t256922 = Value(Jmax(0.0, left_108059)); ({ const Value t256923[] = {Value(0.0)}; invoke(t256922, NM(437), SITE(165896), t256923, uint32_t(1)); }); }), TX(14110), (equal(get(t_108049, NM(1913), SITE(165897)), Value(3.0)) ? TX(14111) : TX(14112))}), Value(({ double t256924 = f18222((equal(get(t_108049, NM(1913), SITE(165898)), Value(3.0)) ? end2_108047 : FIN_108048), P15_108053, FIN_108048, end2_108047, W9_108054); (t256924 - (equal(get(t_108049, NM(1913), SITE(165899)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_108051) ? 43.0 : (num(H7_108046) - 1.0)))}; invoke(t256920, NM(33), SITE(165900), t256921, uint32_t(3)); }); });
(void)({ const Value t256925 = TX(13); set(x_108044, NM(31), t256925, SITE(165901)); t256925; });
}
}
(void)({ const Value t256926 = TX(534); set(x_108044, NM(37), t256926, SITE(165902)); t256926; });
(void)({ const double t256927 = 0.0; set(x_108044, NM(25), Value(t256927), SITE(165903)); t256927; });
return undefined;
}
// list 155875
Value w18260(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257141 = get(G.D8_5147, NM(100), SITE(166081)); ({ const Value t257142[] = {Value(function(w18261, "", 1, {}, 2))}; invoke(t257141, NM(16), SITE(166082), t257142, uint32_t(1)); }); });
}
// function 155883
Value w18266(const Call& c) { (void)c;   const Value id_108159 = c.fn->held_()[0];  Value p_108160 = c[0]; 
return Value(equal(get(p_108160, NM(80), SITE(166100)), id_108159));
}
// function 156168
Value w18301(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_108240 = c.fn->held_()[0]; const Value i_108238 = c.fn->held_()[1];  Value g_108252 = c[0]; 
return ({ Value t257531 = (truthy(get(g_108252, NM(255), SITE(166472))) ? glue({TX(14212), get(g_108252, NM(255), SITE(166471)), TX(14213)}) : TX(2)); add(t257531, ({ const Value t257529 = ({ const Value t257527 = get(g_108252, NM(1512), SITE(166473)); ({ const Value t257528[] = {Value(function(w18302, "", 1, {best2_108240, i_108238, self}, 2))}; invoke(t257527, NM(16), SITE(166474), t257528, uint32_t(1)); }); }); ({ const Value t257530[] = {TX(2)}; invoke(t257529, NM(17), SITE(166475), t257530, uint32_t(1)); }); })); });
}
// ready 156919
Value w18371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257967 = element(get(self, NM(1851), SITE(166906)), 0.0); !truthy(t257967) ? t257967 : element(get(self, NM(1851), SITE(166907)), 1.0); });
}
// stop 157561
Value w18413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108644 = c[0]; Value h4_108645 = c[1]; Value hard_108646 = c[2]; Value t258725 = c[3]; if (t258725.undef()) t258725 = Value(0.0); Value push_108647 = t258725; Value t258726 = c[4]; if (t258726.undef()) t258726 = Value(8.0); Value A3_108648 = t258726; 
if (!truthy(wall6_108644)) {
return undefined;
}
double s2_108649 = (({ Value t258728 = get(self, NM(8), SITE(167564)); less(t258728, element(wall6_108644, 0.0), 0); }) ? (-1.0) : (({ Value t258727 = get(self, NM(8), SITE(167563)); less(t258727, element(wall6_108644, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108649)) {
return undefined;
}
(void)({ const Value t258729 = ((s2_108649 < 0.0) ? element(wall6_108644, 0.0) : element(wall6_108644, 1.0)); set(self, NM(8), t258729, SITE(167565)); t258729; });
double u_108650 = (num(get(self, NM(850), SITE(167566))) * s2_108649);
if (truthy(({ const Value t258730 = hard_108646; !truthy(t258730) ? t258730 : Value(!truthy(element(hard_108646, ((s2_108649 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2076), SITE(167567)))) {
{
(void)({ const double t258731 = Jmax(u_108650, 0.0); set(self, NM(452), Value(t258731), SITE(167568)); t258731; });
(void)({ const Value t258732 = self; ({ const Value t258733[] = {Value(u_108650), A3_108648}; invoke(t258732, NM(2061), SITE(167569), t258733, uint32_t(2)); }); });
if ((u_108650 > 1.0)) {
(void)({ const Value t258734 = self; const Value t258736 = get(t258734, NM(2056), SITE(167570)); const double t258737 = (num(t258736) - Jmin(5.0, (0.6 * (u_108650 - 1.0)))); set(t258734, NM(2056), Value(t258737), SITE(167571)); t258737; });
}
}
}
(void)({ const double t258738 = s2_108649; set(self, NM(2076), Value(t258738), SITE(167572)); t258738; });
(void)({ const double t258739 = (((-s2_108649) * 0.9) * (less(get(self, NM(2057), SITE(167573)), Value(0.03), 1) ? 0.0 : 1.0)); set(self, NM(850), Value(t258739), SITE(167574)); t258739; });
return undefined;
}
}
(void)({ const Value t258740 = self; ({ const Value t258741[] = {Value(u_108650), A3_108648}; invoke(t258740, NM(2061), SITE(167575), t258741, uint32_t(2)); }); });
{
double p_108651 = Jmax(0.0, (num(push_108647) * s2_108649));
(void)({ const double t258742 = Jmax(num(get(self, NM(2064), SITE(167576))), p_108651); set(self, NM(2064), Value(t258742), SITE(167577)); t258742; });
(void)({ const Value t258743 = self; const Value t258745 = get(t258743, NM(1542), SITE(167578)); const Value t258746 = add(t258745, Value((1.1 * p_108651))); set(t258743, NM(1542), t258746, SITE(167579)); t258746; });
}
if ((u_108650 > 0.0)) {
{
if (((u_108650 > 0.25) && !less(({ Value t258748; t258748 = ({ const Value t258749 = get(self, NM(1075), SITE(167580)); if (t258749.none()) goto L258747; get(t258749, NM(296), SITE(167581)); }); L258747: t258748; }), Value(u_108650), 1))) {
(void)({ const Value t258750 = made(SHAPE(804), {Value((-s2_108649)), Value(u_108650)}); set(self, NM(1075), t258750, SITE(167582)); t258750; });
}
(void)({ const Value t258751 = self; const Value t258753 = get(t258751, NM(1542), SITE(167583)); const Value t258754 = add(t258753, Value(((0.5 * u_108650) / num(h4_108645)))); set(t258751, NM(1542), t258754, SITE(167584)); t258754; });
(void)({ const double t258755 = ((-s2_108649) * ((u_108650 > 0.6) ? (0.22 * u_108650) : 0.0)); set(self, NM(850), Value(t258755), SITE(167585)); t258755; });
}
}
return undefined;
}
// begin 158358
Value w18481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_109026 = c[0]; 
(void)({ const Value t259610 = link2_109026; set(self, NM(2607), t259610, SITE(168433)); t259610; });
if (({ Value t259611 = get(self, NM(91), SITE(168434)); !equal(t259611, get(get(self, NM(549), SITE(168435)), NM(424), SITE(168436))); })) {
{
(void)({ const Value t259612 = get(get(self, NM(549), SITE(168437)), NM(424), SITE(168438)); set(self, NM(91), t259612, SITE(168439)); t259612; });
(void)({ const Value t259613 = listed({Value(0.0), Value(0.0)}); set(self, NM(2437), t259613, SITE(168440)); t259613; });
}
}
(void)({ const bool t259615 = ({ const bool t259614 = false; set(self, NM(1893), Value(t259614), SITE(168441)); t259614; }); set(self, NM(1892), Value(t259615), SITE(168442)); t259615; });
(void)({ const bool t259616 = false; set(self, NM(3947), Value(t259616), SITE(168443)); t259616; });
(void)({ const Value t259617 = TX(2); set(self, NM(2252), t259617, SITE(168444)); t259617; });
(void)({ const Value t259618 = null; set(self, NM(142), t259618, SITE(168445)); t259618; });
(void)({ const Value t259619 = TX(2); set(self, NM(653), t259619, SITE(168446)); t259619; });
return undefined;
}
// now 158448
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109053 = get(self, NM(2607), SITE(168591));
if (!truthy(get(self, NM(220), SITE(168592)))) {
return null;
}
(void)({ const Value t259756 = self; invoke(t259756, NM(1973), SITE(168593), nullptr, uint32_t(0)); });
Value two11_109054 = get(get(self, NM(549), SITE(168594)), NM(760), SITE(168595)); Value who3_109055 = ({ const Value t259757 = get(self, NM(91), SITE(168596)); truthy(t259757) ? t259757 : get(get(self, NM(549), SITE(168597)), NM(424), SITE(168598)); });
return made(SHAPE(2553), {two11_109054, get(self, NM(1892), SITE(168599)), (truthy(get(L5_109053, NM(441), SITE(168605))) ? glue({get(L5_109053, NM(441), SITE(168600)), TX(67), (equal(get(L5_109053, NM(2306), SITE(168601)), TX(13)) ? TX(13) : TX(14291)), TX(14292)}) : (truthy(get(self, NM(3947), SITE(168604))) ? glue({TX(14293), element(get(self, NM(2437), SITE(168602)), 0.0), TX(2834), who3_109055, TX(67), element(get(self, NM(2437), SITE(168603)), 1.0), TX(2883)}) : TX(2))), (!truthy(two11_109054) ? TX(2) : (truthy(get(self, NM(1892), SITE(168607))) ? glue({TX(5143), who3_109055, TX(2883)}) : (truthy(get(self, NM(1893), SITE(168606))) ? glue({who3_109055, TX(14294)}) : TX(2))))});
}
// headStart 158496
Value w18493(const Call& c) { (void)c;     Value host5_109060 = c[0]; Value guest_109061 = c[1]; 
return ((less(host5_109060, Value(0.0), 1) && less(guest_109061, Value(0.0), 1)) ? ({ const Value t259773 = listed({Value(Jmax(0.0, (num(guest_109061) - num(host5_109060)))), Value(Jmax(0.0, (num(host5_109060) - num(guest_109061))))}); ({ const Value t259774[] = {Value(function(w18494, "", 1, {}, 2))}; invoke(t259773, NM(16), SITE(168623), t259774, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// note2 158666
Value f18515(Value t_109110) { 
return glue({TX(14333), t_109110, TX(2964)});
}
// count 159123
Value w18551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(169455)), NM(3947), SITE(169456)))) {
{
(void)({ const bool t260473 = true; set(get(self, NM(219), SITE(169457)), NM(3947), Value(t260473), SITE(169458)); t260473; });
({ const Value t260474 = self; const Value t260476 = get(t260474, NM(617), SITE(169459)); const double t260477 = (num(t260476) + 1.0); set(t260474, NM(617), Value(t260477), SITE(169460)); t260477; });
}
}
return undefined;
}
// function 159930
Value w18658(const Call& c) { (void)c;     Value e_109555 = c[0]; 
return Value(({ double t261860 = (({ Value t261859 = ({ Value t261856 = ({ const Value t261852 = e_109555; ({ const Value t261853[] = {TX(492)}; invoke(t261852, NM(81), SITE(170747), t261853, uint32_t(1)); }); }); add(t261856, ({ const Value t261854 = e_109555; ({ const Value t261855[] = {Value(350.0)}; invoke(t261854, NM(450), SITE(170748), t261855, uint32_t(1)); }); })); }); (num(t261859) * num(({ const Value t261857 = e_109555; ({ const Value t261858[] = {Value(0.0), Value(5.0)}; invoke(t261857, NM(651), SITE(170749), t261858, uint32_t(2)); }); }))); }) * 0.7); (t261860 * double(less(get(e_109555, NM(140), SITE(170750)), Value(1700.0), 0))); }));
}
// function 160015
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value e_109635 = c[0]; 
return Value((({ Value t262430 = ({ Value t262427 = ({ const Value t262425[] = {e_109635, TX(2100)}; call(G.at16_5343, undefined, t262425, uint32_t(2)); }); add(t262427, Value((0.5 * num(({ const Value t262426[] = {e_109635, TX(14452), TX(11590), TX(14455), TX(14451)}; call(G.at16_5343, undefined, t262426, uint32_t(5)); }))))); }); (num(t262430) * num(({ Value t262429 = ({ Value t262428 = get(e_109635, NM(576), SITE(171031)); add(t262428, get(e_109635, NM(426), SITE(171032))); }); add(t262429, get(e_109635, NM(4076), SITE(171033))); }))); }) * 0.6));
}
// function 160072
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109687 = c[0]; 
return Value(({ double t262849 = ({ double t262847 = ({ Value t262844 = ({ const Value t262841 = e_109687; ({ const Value t262842[] = {TX(3653)}; invoke(t262841, NM(81), SITE(171213), t262842, uint32_t(1)); }); }); (num(t262844) * num(({ Value t262843 = get(e_109687, NM(4076), SITE(171214)); add(t262843, get(e_109687, NM(576), SITE(171215))); }))); }); (t262847 * (equal(get(e_109687, NM(104), SITE(171217)), TX(560)) ? (0.4 * num(({ const Value t262845 = e_109687; ({ const Value t262846[] = {Value(95.0), Value(300.0)}; invoke(t262845, NM(678), SITE(171216), t262846, uint32_t(2)); }); }))) : 0.8)); }); (t262849 * num(({ const Value t262848[] = {e_109687, Value(5.8), Value(17.8)}; call(G.hours_5344, undefined, t262848, uint32_t(3)); }))); }));
}
// function 160339
Value w18992(const Call& c) { (void)c;     Value e_109897 = c[0]; 
return Value(({ double t264090 = ({ double t264089 = ({ Value t264086 = ({ const Value t264082 = e_109897; ({ const Value t264083[] = {Value(90.0), Value(195.0)}; invoke(t264082, NM(678), SITE(171863), t264083, uint32_t(2)); }); }); (num(t264086) * num(({ const Value t264084 = e_109897; ({ const Value t264085[] = {Value((-3.0)), Value(3.0)}; invoke(t264084, NM(651), SITE(171864), t264085, uint32_t(2)); }); }))); }); (t264089 * num(({ const Value t264087 = e_109897; ({ const Value t264088[] = {TX(2054)}; invoke(t264087, NM(81), SITE(171865), t264088, uint32_t(1)); }); }))); }); (t264090 * double(less(get(e_109897, NM(140), SITE(171866)), Value(1700.0), 0))); }));
}
// vacuum 160855
Value w19080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110173 = c[0]; 
Value t_110174 = get(self, NM(174), SITE(172819));
if (truthy(({ const Value t265180 = ({ const bool t265179 = less(get(self, NM(780), SITE(172820)), Value(40.0), 0); t265179 ? Value(t265179) : get(o_110173, NM(2542), SITE(172821)); }); truthy(t265180) ? t265180 : Value(less(get(o_110173, NM(450), SITE(172822)), Value(0.0), 1)); }))) {
{
(void)({ const double t265182 = ({ Value t265181 = get(self, NM(660), SITE(172823)); Jmax(num(t265181), num(add(t_110174, Value(30.0)))); }); set(self, NM(660), Value(t265182), SITE(172824)); t265182; });
return undefined;
}
}
if (less(t_110174, get(self, NM(660), SITE(172825)), 0)) {
return undefined;
}
Value k_110175 = (less(({ const Value t265184 = self; invoke(t265184, NM(1387), SITE(172827), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14496) : (less(({ const Value t265183 = self; invoke(t265183, NM(1387), SITE(172826), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14497) : TX(14498))); Value L5_110176 = ({ const Value t265185 = self; ({ const Value t265186[] = {k_110175}; invoke(t265185, NM(4101), SITE(172828), t265186, uint32_t(1)); }); });
(void)({ const Value t265189 = ({ Value t265188 = add(t_110174, Value(75.0)); add(t265188, Value((150.0 * num(({ const Value t265187 = self; invoke(t265187, NM(1387), SITE(172829), nullptr, uint32_t(0)); }))))); }); set(self, NM(660), t265189, SITE(172830)); t265189; });
if (!truthy(lengthOf(L5_110176, SITE(172831)))) {
return undefined;
}
Value c2_110177 = element(L5_110176, double(i32(({ Value t265191 = ({ const Value t265190 = self; invoke(t265190, NM(1387), SITE(172832), nullptr, uint32_t(0)); }); (num(t265191) * num(lengthOf(L5_110176, SITE(172833)))); })) | i32(0.0)));
(void)({ Value t265193; t265193 = ({ const Value t265194 = get(self, NM(171), SITE(172834)); const Value t265195 = get(t265194, NM(4035), SITE(172835)); if (t265195.none()) goto L265192; ({ const Value t265196[] = {c2_110177, element(made(SHAPE(2604), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_110175), Value(!equal(k_110175, TX(14496)))}; call(t265195, t265194, t265196, uint32_t(3)); }); }); L265192: t265193; });
(void)({ Value t265198; t265198 = ({ const Value t265199 = self; const Value t265200 = get(t265199, NM(2103), SITE(172836)); if (t265200.none()) goto L265197; ({ const Value t265201[] = {made(SHAPE(2605), {t_110174, c2_110177})}; call(t265200, t265199, t265201, uint32_t(1)); }); }); L265197: t265198; });
return undefined;
}
// spread 160880
Value w19082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110188 = get(self, NM(549), SITE(172863)); Value S44_110189 = ({ const Value t265233 = construct(global(NM(306), SITE(172864)), nullptr, uint32_t(0)); set(self, NM(446), t265233, SITE(172865)); t265233; }); Value wind_110190 = ({ const Value t265234[] = {get(e_110188, NM(578), SITE(172866)), Value(1.8), Value(5.0)}; call(G.up4_5363, undefined, t265234, uint32_t(3)); });
for (Walk t265235(get(self, NM(4079), SITE(172867))); t265235.next();) { const Value t265236 = listOf(t265235.now()); Value id_110193 = element(t265236, 0.0);
if (truthy(({ const Value t265237 = regex(TX(14499), ""); ({ const Value t265238[] = {id_110193}; invoke(t265237, NM(72), SITE(172868), t265238, uint32_t(1)); }); }))) {
(void)({ const Value t265239 = S44_110189; ({ const Value t265240[] = {id_110193}; invoke(t265239, NM(307), SITE(172869), t265240, uint32_t(1)); }); });
}
}
for (Walk t265241(get(self, NM(721), SITE(172870))); t265241.next();) { Value i_110194 = t265241.now();
{
double d_110195 = ({ double t265243 = ({ Value t265242 = get(i_110194, NM(103), SITE(172871)); (num(t265242) - num(get(self, NM(1912), SITE(172872)))); }); Jhypot(t265243, num(get(i_110194, NM(493), SITE(172873)))); }); Value id_110196 = ({ Value t265244 = get(i_110194, NM(478), SITE(172874)); add(t265244, Value(double(i32(num(get(i_110194, NM(103), SITE(172875)))) | i32(0.0)))); });
if ((d_110195 > 3200.0)) {
continue;
}
{ const Value t265245 = get(i_110194, NM(478), SITE(172876)); int t265246 = -1; if (t265246 < 0 && equal(t265245, TX(1986))) t265246 = 0; if (t265246 < 0 && equal(t265245, TX(12329))) t265246 = 1; if (t265246 < 0 && equal(t265245, TX(14500))) t265246 = 2; if (t265246 < 0 && equal(t265245, TX(14501))) t265246 = 3; if (t265246 < 0 && equal(t265245, TX(14502))) t265246 = 4; if (t265246 < 0 && equal(t265245, TX(13495))) t265246 = 5; if (t265246 < 0 && equal(t265245, TX(14503))) t265246 = 6; if (t265246 < 0 && equal(t265245, TX(14504))) t265246 = 7; if (t265246 < 0 && equal(t265245, TX(11666))) t265246 = 8; if (t265246 < 0 && equal(t265245, TX(14505))) t265246 = 9; if (t265246 < 0 && equal(t265245, TX(12761))) t265246 = 10; if (t265246 < 0 && equal(t265245, TX(14506))) t265246 = 11; if (t265246 < 0 && equal(t265245, TX(12639))) t265246 = 12; if (t265246 < 0 && equal(t265245, TX(14507))) t265246 = 13; if (t265246 < 0 && equal(t265245, TX(632))) t265246 = 14; if (t265246 < 0 && equal(t265245, TX(633))) t265246 = 15; if (t265246 < 0 && equal(t265245, TX(14508))) t265246 = 16; if (t265246 < 0 && equal(t265245, TX(12699))) t265246 = 17; if (t265246 < 0 && equal(t265245, TX(14509))) t265246 = 18; switch (t265246) {
case 0: {
(void)({ const Value t265247 = self; ({ const Value t265248[] = {id_110196, TX(1997), get(i_110194, NM(103), SITE(172877)), get(i_110194, NM(493), SITE(172878)), Value(97.0), Value((num(wind_110190) * double(less(get(e_110188, NM(490), SITE(172879)), Value((-20.0)), 1)))), made(SHAPE(2608), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t265249[] = {get(i_110194, NM(492), SITE(172880)), Value(50.0)}; call(G.hash_268, undefined, t265249, uint32_t(2)); })))))})}; invoke(t265247, NM(4109), SITE(172881), t265248, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t265250 = self; ({ const Value t265251[] = {id_110196, TX(12329), get(i_110194, NM(103), SITE(172882)), get(i_110194, NM(493), SITE(172883)), Value(101.0), Value((less(get(e_110188, NM(490), SITE(172884)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t265250, NM(4109), SITE(172885), t265251, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t265252 = self; ({ const Value t265253[] = {id_110196, TX(4091), get(i_110194, NM(103), SITE(172886)), get(i_110194, NM(493), SITE(172887)), Value(82.0), Value(({ Value t265255 = ({ Value t265254 = get(e_110188, NM(426), SITE(172888)); add(t265254, get(e_110188, NM(607), SITE(172889))); }); (num(t265255) * double((less(get(e_110188, NM(488), SITE(172890)), Value(4.0), 1) || less(get(e_110188, NM(488), SITE(172891)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265252, NM(4109), SITE(172892), t265253, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t265256 = self; ({ const Value t265257[] = {id_110196, TX(2108), get(i_110194, NM(103), SITE(172893)), get(i_110194, NM(493), SITE(172894)), Value(78.0), get(e_110188, NM(607), SITE(172895)), made(SHAPE(304), {Value(5.0)})}; invoke(t265256, NM(4109), SITE(172896), t265257, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t265258 = self; ({ const Value t265259[] = {id_110196, TX(2108), get(i_110194, NM(103), SITE(172897)), get(i_110194, NM(493), SITE(172898)), Value(78.0), get(e_110188, NM(607), SITE(172899)), made(SHAPE(304), {Value(5.0)})}; invoke(t265258, NM(4109), SITE(172900), t265259, uint32_t(7)); }); });
if (!equal(get(i_110194, NM(478), SITE(172901)), TX(14503))) {
(void)({ const Value t265260 = self; ({ const Value t265261[] = {add(id_110196, TX(246)), TX(4091), add(get(i_110194, NM(103), SITE(172902)), Value(14.0)), get(i_110194, NM(493), SITE(172903)), Value(80.0), Value(({ Value t265263 = ({ Value t265262 = get(e_110188, NM(607), SITE(172904)); add(t265262, get(e_110188, NM(426), SITE(172905))); }); (num(t265263) * double((less(get(e_110188, NM(488), SITE(172906)), Value(4.0), 1) || less(get(e_110188, NM(488), SITE(172907)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265260, NM(4109), SITE(172908), t265261, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t265264 = self; ({ const Value t265265[] = {id_110196, TX(4091), get(i_110194, NM(103), SITE(172909)), get(i_110194, NM(493), SITE(172910)), Value(80.0), ({ const Value t265266[] = {({ Value t265269 = ({ Value t265267 = get(e_110188, NM(426), SITE(172911)); add(t265267, Value((num(get(e_110188, NM(576), SITE(172912))) * 0.8))); }); add(t265269, Value(({ Value t265268 = get(e_110188, NM(607), SITE(172913)); (num(t265268) * double(less(get(e_110188, NM(488), SITE(172914)), Value(18.0), 1))); }))); })}; call(G.lim4_5362, undefined, t265266, uint32_t(1)); }), made(SHAPE(304), {Value(2.0)})}; invoke(t265264, NM(4109), SITE(172915), t265265, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t265270 = self; ({ const Value t265271[] = {id_110196, TX(4709), get(i_110194, NM(103), SITE(172916)), get(i_110194, NM(493), SITE(172917)), Value(84.0), Value((num(wind_110190) * (0.4 + (0.6 * num(({ const Value t265272 = e_110188; ({ const Value t265273[] = {Value(9.0)}; invoke(t265272, NM(96), SITE(172918), t265273, uint32_t(1)); }); })))))), made(SHAPE(2609), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t265274[] = {get(i_110194, NM(492), SITE(172919)), Value(51.0)}; call(G.hash_268, undefined, t265274, uint32_t(2)); })))))})}; invoke(t265270, NM(4109), SITE(172920), t265271, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t265275 = self; ({ const Value t265276[] = {id_110196, TX(14510), get(i_110194, NM(103), SITE(172921)), get(i_110194, NM(493), SITE(172922)), Value(88.0), ({ const Value t265277[] = {get(e_110188, NM(578), SITE(172923)), Value(2.5), Value(6.0)}; call(G.up4_5363, undefined, t265277, uint32_t(3)); }), made(SHAPE(2610), {Value(8.0), Value(60.0)})}; invoke(t265275, NM(4109), SITE(172924), t265276, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t265278 = self; ({ const Value t265279[] = {id_110196, TX(14509), get(i_110194, NM(103), SITE(172925)), get(i_110194, NM(493), SITE(172926)), Value(98.0), Value(1.0), made(SHAPE(325), {Value(80.0)})}; invoke(t265278, NM(4109), SITE(172927), t265279, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t265280 = G.SEEN9_5361; element(t265280, get(i_110194, NM(478), SITE(172928))); }))) {
for (Walk t265281(({ Value t265283 = G.SEEN9_5361; element(t265283, get(i_110194, NM(478), SITE(172929))); })); t265281.next();) { const Value t265282 = listOf(t265281.now()); Value k_110197 = element(t265282, 0.0); Value L5_110198 = element(t265282, 1.0); Value on14_110199 = element(t265282, 2.0); Value more8_110200 = element(t265282, 3.0);
(void)({ const Value t265284 = self; ({ const Value t265285[] = {add(add(TX(14511), k_110197), id_110196), k_110197, get(i_110194, NM(103), SITE(172930)), get(i_110194, NM(493), SITE(172931)), L5_110198, ({ const Value t265286[] = {({ const Value t265287[] = {e_110188}; call(on14_110199, undefined, t265287, uint32_t(1)); })}; call(G.lim4_5362, undefined, t265286, uint32_t(1)); }), ({ Obj* t265288 = object(3); t265288->put(NM(140), Value(3.0)); t265288->put(NM(13), Value(33.0)); copyInto(t265288, more8_110200); Value{t265288}; })}; invoke(t265284, NM(4109), SITE(172932), t265285, uint32_t(7)); }); });
}
}
}
}
Value see3_110191 = ({ const Value t265293 = ({ const Value t265291 = ({ Arr* t265289 = array(1); spread(t265289, ({ const Value t265290 = get(self, NM(4079), SITE(172933)); invoke(t265290, NM(1415), SITE(172934), nullptr, uint32_t(0)); })); Value{t265289}; }); ({ const Value t265292[] = {Value(function(w19083, "", 1, {}, 2))}; invoke(t265291, NM(70), SITE(172935), t265292, uint32_t(1)); }); }); ({ const Value t265294[] = {Value(function(w19084, "", 2, {}, 2))}; invoke(t265293, NM(78), SITE(172936), t265294, uint32_t(1)); }); }); Value kinds4_110192 = construct(global(NM(306), SITE(172937)), nullptr, uint32_t(0));
for (Walk t265295(see3_110191); t265295.next();) { Value d_110204 = t265295.now();
{
if (truthy(({ const bool t265298 = less(get(kinds4_110192, NM(111), SITE(172938)), Value(1.0), 1); t265298 ? Value(t265298) : ({ const Value t265296 = kinds4_110192; ({ const Value t265297[] = {get(d_110204, NM(152), SITE(172939))}; invoke(t265296, NM(84), SITE(172940), t265297, uint32_t(1)); }); }); }))) {
(void)({ const Value t265299 = S44_110189; ({ const Value t265300[] = {get(d_110204, NM(80), SITE(172941))}; invoke(t265299, NM(115), SITE(172942), t265300, uint32_t(1)); }); });
} else {
(void)({ const Value t265301 = kinds4_110192; ({ const Value t265302[] = {get(d_110204, NM(152), SITE(172943))}; invoke(t265301, NM(307), SITE(172944), t265302, uint32_t(1)); }); });
}
}
}
for (Walk t265303(({ const Value t265304 = get(self, NM(719), SITE(172945)); truthy(t265304) ? t265304 : Value(array()); })); t265303.next();) { Value i_110205 = t265303.now();
if ((equal(get(e_110188, NM(104), SITE(172946)), TX(49)) || equal(get(e_110188, NM(104), SITE(172947)), TX(56)))) {
(void)({ const Value t265305 = self; ({ const Value t265306[] = {add(TX(556), Value(double(i32(num(get(i_110205, NM(103), SITE(172948)))) | i32(0.0)))), TX(556), ({ const Value t265307[] = {get(self, NM(1912), SITE(172949)), get(i_110205, NM(103), SITE(172950)), get(i_110205, NM(101), SITE(172951))}; call(G.lim4_5362, undefined, t265307, uint32_t(3)); }), add(Value(30.0), ({ const Value t265308 = get(i_110205, NM(718), SITE(172952)); truthy(t265308) ? t265308 : Value(12.0); })), Value(84.0), Value((truthy(get(e_110188, NM(4087), SITE(172953))) ? 0.5 : 1.0))}; invoke(t265305, NM(4109), SITE(172954), t265306, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265311 = ({ const Value t265309 = get(e_110188, NM(4085), SITE(172955)); ({ const Value t265310[] = {TX(496)}; invoke(t265309, NM(84), SITE(172956), t265310, uint32_t(1)); }); }); !truthy(t265311) ? t265311 : Value(equal(get(e_110188, NM(104), SITE(172957)), TX(56))); }))) {
(void)({ const Value t265312 = self; ({ const Value t265313[] = {TX(556), TX(556), ({ const Value t265315 = self; Value t265314 = get(t265315, NM(3073), SITE(172958)); if (t265314.none()) { t265314 = get(self, NM(1912), SITE(172960)); set(t265315, NM(3073), t265314, SITE(172959)); } t265314; }), Value(60.0), Value(86.0), Value((truthy(get(e_110188, NM(4087), SITE(172961))) ? 0.5 : 1.0))}; invoke(t265312, NM(4109), SITE(172962), t265313, uint32_t(6)); }); });
}
if (truthy(({ const bool t265319 = (equal(get(e_110188, NM(650), SITE(172963)), TX(600)) && equal(get(e_110188, NM(104), SITE(172964)), TX(49))); t265319 ? Value(t265319) : ({ const bool t265318 = equal(get(e_110188, NM(104), SITE(172965)), TX(47)); !t265318 ? Value(t265318) : ({ const Value t265316 = e_110188; ({ const Value t265317[] = {TX(646)}; invoke(t265316, NM(81), SITE(172966), t265317, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t265320 = self; ({ const Value t265321[] = {TX(14512), TX(14510), Value(((Jround((num(get(self, NM(1912), SITE(172967))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t265324 = ({ const Value t265322[] = {get(e_110188, NM(578), SITE(172968)), Value(3.0), Value(7.0)}; call(G.up4_5363, undefined, t265322, uint32_t(3)); }); (num(t265324) * double(less(({ const Value t265323[] = {Value(Jround((num(get(self, NM(1912), SITE(172969))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t265323, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2610), {Value(8.0), Value(50.0)})}; invoke(t265320, NM(4109), SITE(172970), t265321, uint32_t(7)); }); });
}
for (Walk t265325(({ Arr* t265326 = array(1); spread(t265326, ({ const Value t265327 = get(self, NM(4079), SITE(172971)); invoke(t265327, NM(112), SITE(172972), nullptr, uint32_t(0)); })); Value{t265326}; })); t265325.next();) { Value id_110206 = t265325.now();
if (!truthy(({ const Value t265328 = S44_110189; ({ const Value t265329[] = {id_110206}; invoke(t265328, NM(84), SITE(172973), t265329, uint32_t(1)); }); }))) {
(void)({ const Value t265330 = get(self, NM(4079), SITE(172974)); ({ const Value t265331[] = {id_110206}; invoke(t265330, NM(115), SITE(172975), t265331, uint32_t(1)); }); });
}
}
(void)({ const Value t265346 = ({ const Value t265344 = ({ const Value t265342 = ({ const Value t265340 = ({ const Value t265338 = ({ const Value t265336 = ({ const Value t265334 = ({ const Value t265333 = ({ Value t265332 = G.CARPET_5370; element(t265332, get(e_110188, NM(104), SITE(172976))); }); truthy(t265333) ? t265333 : Value(array()); }); ({ const Value t265335[] = {Value(function(w19085, "", 1, {self}, 2))}; invoke(t265334, NM(70), SITE(172977), t265335, uint32_t(1)); }); }); ({ const Value t265337[] = {Value(function(w19086, "", 1, {e_110188}, 2))}; invoke(t265336, NM(16), SITE(172978), t265337, uint32_t(1)); }); }); ({ const Value t265339[] = {Value(function(w19087, "", 1, {}, 2))}; invoke(t265338, NM(70), SITE(172979), t265339, uint32_t(1)); }); }); ({ const Value t265341[] = {Value(function(w19088, "", 2, {}, 2))}; invoke(t265340, NM(78), SITE(172980), t265341, uint32_t(1)); }); }); ({ const Value t265343[] = {Value(0.0), Value(2.0)}; invoke(t265342, NM(74), SITE(172981), t265343, uint32_t(2)); }); }); ({ const Value t265345[] = {Value(function(w19089, "", 1, {}, 2))}; invoke(t265344, NM(16), SITE(172982), t265345, uint32_t(1)); }); }); set(self, NM(4080), t265346, SITE(172983)); t265346; });
return undefined;
}
// function 161330
Value w19129(const Call& c) { (void)c;     Value p_110376 = c[0]; 
return Value((!equal(get(p_110376, NM(2341), SITE(173586)), TX(650)) || equal(get(p_110376, NM(152), SITE(173587)), TX(14533))));
}
// function 161529
Value w19152(const Call& c) { (void)c;   const Value s2_110452 = c.fn->held_()[0]; const Value f3_110453 = c.fn->held_()[1]; const Value g_110454 = c.fn->held_()[2];   
for (Walk t266271(listed({s2_110452, f3_110453, g_110454})); t266271.next();) { Value q2_110457 = t266271.now();
{ try {
(void)({ const Value t266273 = q2_110457; invoke(t266273, NM(3898), SITE(173862), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266272) { (void)t266272; 
} }
}
return undefined;
}
// F6 162294
Value f19230(Value type_110791, Value f3_110792, double q2_110793, double dB_110794, Value c2_110781) { if (missing(q2_110793)) q2_110793 = 0.7; if (missing(dB_110794)) dB_110794 = 0.0; 
Value b_110795 = ({ const Value t267402 = c2_110781; invoke(t267402, NM(4057), SITE(174975), nullptr, uint32_t(0)); });
(void)({ const Value t267403 = type_110791; set(b_110795, NM(199), t267403, SITE(174976)); t267403; });
(void)({ const Value t267404 = f3_110792; set(get(b_110795, NM(4058), SITE(174977)), NM(114), t267404, SITE(174978)); t267404; });
(void)({ const double t267405 = q2_110793; set(get(b_110795, NM(1257), SITE(174979)), NM(114), Value(t267405), SITE(174980)); t267405; });
(void)({ const double t267406 = dB_110794; set(get(b_110795, NM(870), SITE(174981)), NM(114), Value(t267406), SITE(174982)); t267406; });
return b_110795;
}
// function 162584
Value w19285(const Call& c) { (void)c;   Box* g_110952 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_110970 = c[0]; 
return Value(({ Value t267909 = get(c3_110970, NM(91), SITE(175349)); equal(t267909, g_110952->v); }));
}
// function 163081
Value w19373(const Call& c) { (void)c;   const Value n3_111211 = c.fn->held_()[0];  Value m3_111212 = c[0]; Value kw_111213 = c[1]; Value i_111214 = c[2]; 
Value v_111215 = (truthy(n3_111211) ? Value(({ double t268616 = ((num(kw_111213) * 30000.0) / M_PI); (t268616 / (num(i_111214) * 100.0)); })) : kw_111213);
return ((less(i_111214, Value(3.0), 1) && less(v_111215, element(m3_111212, 1.0), 1)) ? listed({Value((num(i_111214) * 100.0)), v_111215}) : m3_111212);
}
// PX 164204
Value f19457(Value X_111714, Value z_111715, Value b_111674, Value at19_111679, Value own9_111691, double f3_111688, double dz_111689) { 
return ({ Value t270305 = ({ Value t270303 = get(b_111674, NM(7), SITE(177406)); add(t270303, Value((num(get(b_111674, NM(4), SITE(177407))) * num(at19_111679)))); }); add(t270305, Value(({ double t270304 = ((num(X_111714) - num(own9_111691)) * f3_111688); (t270304 / num(add(z_111715, Value(dz_111689)))); }))); });
}
Value w19457(const Call& c) { (void)c; const Value b_111674 = c.fn->held_()[0]; const Value at19_111679 = c.fn->held_()[1]; const Value own9_111691 = c.fn->held_()[2]; const double f3_111688 = num(c.fn->held_()[3]); const double dz_111689 = num(c.fn->held_()[4]); return Value(f19457(c[0], c[1], b_111674, at19_111679, own9_111691, f3_111688, dz_111689)); }
// marks 164711
Value w19523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_112155 = c[0]; Value k_112156 = c[1]; 
Value K2_112157 = get(self, NM(1199), SITE(178097));
if ((!truthy(({ Value t271151; t271151 = ({ const Value t271152 = K2_112157; if (t271152.none()) goto L271150; get(t271152, NM(175), SITE(178098)); }); L271150: t271151; })) || less(get(get(K2_112157, NM(501), SITE(178099)), NM(1389), SITE(178100)), Value(0.5), 1))) {
return undefined;
}
const Value t271153 = K2_112157; needObject(t271153); Value c2_112158 = get(t271153, NM(186), SITE(178101)); Value box11_112159 = get(t271153, NM(476), SITE(178102)); Value right2_112160 = get(t271153, NM(595), SITE(178103)); Value s2_112161 = get(t271153, NM(103), SITE(178104)); Value L5_112162 = get(t271153, NM(207), SITE(178105)); Value S44_112163 = get(t271153, NM(1903), SITE(178106)); double y02_112164 = (num(element(get(K2_112157, NM(175), SITE(178107)), 0.0)) - 3.0); Value y12_112165 = element(get(K2_112157, NM(175), SITE(178108)), 1.0); Value near14_112167 = ({ const Value t271154 = get(self, NM(450), SITE(178109)); !t271154.none() ? t271154 : Value((y02_112164 + 60.0)); }); Value far8_112168 = ({ const Value t271155 = get(self, NM(57), SITE(178110)); !t271155.none() ? t271155 : Value((y02_112164 + 14.0)); }); double edge8_112169 = Jmin(num(y12_112165), num(add(near14_112167, Value(((3.25 * (num(near14_112167) - num(far8_112168))) / 3.7))))); Value pale2_112170 = (equal(get(S44_112163, NM(93), SITE(178111)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_112171 = Value(function(w19525, "ink2", 1, {L5_112162, K2_112157}, 2)); Value flat12_112172 = Value(function(w19526, "flat12", 1, {self}, 2));
(void)({ const Value t271156 = c2_112158; invoke(t271156, NM(35), SITE(178112), nullptr, uint32_t(0)); });
(void)({ const Value t271157 = c2_112158; const Value t271159 = get(t271157, NM(30), SITE(178113)); const double t271160 = (num(t271159) * 0.86); set(t271157, NM(30), Value(t271160), SITE(178114)); t271160; });
if ((!equal(get(S44_112163, NM(749), SITE(178115)), TX(913)) && !equal(get(S44_112163, NM(749), SITE(178116)), TX(2604)))) {
{
if (f19527(Value((-0.4)), Value(0.1), box11_112159, right2_112160, K2_112157, s2_112161, k_112156)) {
{
(void)({ const Value t271162 = ({ const Value t271161[] = {pale2_112170}; call(flat12_112172, undefined, t271161, uint32_t(1)); }); set(c2_112158, NM(27), t271162, SITE(178117)); t271162; });
(void)({ const Value t271163 = c2_112158; ({ const Value t271164[] = {f19524(Value((-0.09)), box11_112159, K2_112157, s2_112161, k_112156), Value(y02_112164), Value(Jmax(2.0, (0.18 * num(k_112156)))), Value((edge8_112169 - y02_112164))}; invoke(t271163, NM(46), SITE(178118), t271164, uint32_t(4)); }); });
(void)({ const Value t271165 = c2_112158; const Value t271167 = get(t271165, NM(30), SITE(178119)); const double t271168 = (num(t271167) * 0.8); set(t271165, NM(30), Value(t271168), SITE(178120)); t271168; });
(void)({ const Value t271169 = c2_112158; ({ const Value t271170[] = {f19524(Value((-0.33)), box11_112159, K2_112157, s2_112161, k_112156), Value(y02_112164), Value(Jmax(1.0, (0.06 * num(k_112156)))), Value((edge8_112169 - y02_112164))}; invoke(t271169, NM(46), SITE(178121), t271170, uint32_t(4)); }); });
(void)({ const Value t271171 = c2_112158; const Value t271173 = get(t271171, NM(30), SITE(178122)); const double t271174 = (num(t271173) / 0.8); set(t271171, NM(30), Value(t271174), SITE(178123)); t271174; });
}
}
if (f19527(finish2_112155, add(finish2_112155, Value(1.7)), box11_112159, right2_112160, K2_112157, s2_112161, k_112156)) {
{ double i_112183 = 0.0;
for (; (i_112183 < 16.0); (i_112183 = (i_112183 + 1.0))) {
for (Walk t271176(listed({Value(0.0), Value(1.0)})); t271176.next();) { Value j_112184 = t271176.now();
{
double a2_112185 = (y02_112164 + (((edge8_112169 - y02_112164) * i_112183) / 16.0));
(void)({ const Value t271178 = ({ const Value t271177[] = {(truthy(double(i32(num(add(Value(i_112183), j_112184))) & i32(1.0))) ? pale2_112170 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_112172, undefined, t271177, uint32_t(1)); }); set(c2_112158, NM(27), t271178, SITE(178124)); t271178; });
(void)({ const Value t271179 = c2_112158; ({ const Value t271180[] = {f19524(add(finish2_112155, Value((num(j_112184) * 0.8))), box11_112159, K2_112157, s2_112161, k_112156), Value(a2_112185), Value(((0.8 * num(k_112156)) + 0.5)), Value((((edge8_112169 - y02_112164) / 16.0) + 0.5))}; invoke(t271179, NM(46), SITE(178125), t271180, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t271181 = c2_112158; invoke(t271181, NM(40), SITE(178126), nullptr, uint32_t(0)); });
if (less(get(c2_112158, NM(30), SITE(178127)), Value(0.98), 1)) {
{
double m4_112187 = (num(k_112156) * 0.62);
for (Walk t271182(({ const Value t271183 = get(self, NM(220), SITE(178128)); truthy(t271183) ? t271183 : Value(array()); })); t271182.next();) { Value f3_112189 = t271182.now();
{
if (!({ double t271184 = (num(element(element(get(f3_112189, NM(124), SITE(178129)), 0.0), 0.0)) - 1.0); f19527(Value(t271184), add(element(element(get(f3_112189, NM(124), SITE(178130)), 2.0), 0.0), Value(1.0)), box11_112159, right2_112160, K2_112157, s2_112161, k_112156); })) {
continue;
}
Value base11_112190 = ({ const Value t271185[] = {f19528(((-7.15) - num(element(get(f3_112189, NM(127), SITE(178131)), 1.0))), far8_112168, y02_112164, near14_112167), Value(y02_112164), y12_112165}; call(G.clamp4_264, undefined, t271185, uint32_t(3)); });
(void)({ const Value t271188 = ({ const Value t271186 = self; ({ const Value t271187[] = {get(f3_112189, NM(186), SITE(178132)), get(f3_112189, NM(152), SITE(178133)), get(f3_112189, NM(174), SITE(178134))}; invoke(t271186, NM(372), SITE(178135), t271187, uint32_t(3)); }); }); set(c2_112158, NM(27), t271188, SITE(178136)); t271188; });
(void)({ const Value t271189 = c2_112158; invoke(t271189, NM(119), SITE(178137), nullptr, uint32_t(0)); });
if (truthy(get(f3_112189, NM(171), SITE(178138)))) {
{
double r4_112191 = (({ Value t271190 = element(element(get(f3_112189, NM(124), SITE(178139)), 1.0), 0.0); (num(t271190) - num(element(element(get(f3_112189, NM(124), SITE(178140)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271191 = c2_112158; ({ const Value t271192[] = {f19524(add(element(element(get(f3_112189, NM(124), SITE(178141)), 0.0), 0.0), Value(r4_112191)), box11_112159, K2_112157, s2_112161, k_112156), Value(({ double t271194 = (num(base11_112190) - (num(add(element(element(get(f3_112189, NM(124), SITE(178142)), 0.0), 1.0), Value(r4_112191))) * m4_112187)); (t271194 + ((({ Value t271193 = element(get(f3_112189, NM(127), SITE(178143)), 1.0); (num(t271193) - num(get(f3_112189, NM(550), SITE(178144)))); }) * m4_112187) * 0.25)); })), Value(Jmax(0.3, (r4_112191 * m4_112187))), Value(0.0), Value(G.TAU67_5432)}; invoke(t271191, NM(275), SITE(178145), t271192, uint32_t(5)); }); });
(void)({ const Value t271195 = c2_112158; invoke(t271195, NM(204), SITE(178146), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t271196 = get(f3_112189, NM(124), SITE(178147)); ({ const Value t271197[] = {Value(function(w19529, "", 2, {base11_112190, Value(m4_112187), f3_112189, c2_112158, box11_112159, K2_112157, s2_112161, k_112156}, 2))}; invoke(t271196, NM(21), SITE(178148), t271197, uint32_t(1)); }); });
(void)({ const Value t271198 = c2_112158; invoke(t271198, NM(204), SITE(178149), nullptr, uint32_t(0)); });
}
}
if (({ double t271199 = (G.TREE4_5442 - 1.0); f19527(Value(t271199), Value((G.TREE4_5442 + 1.0)), box11_112159, right2_112160, K2_112157, s2_112161, k_112156); })) {
(void)({ const Value t271200 = self; ({ const Value t271201[] = {f19524(Value(G.TREE4_5442), box11_112159, K2_112157, s2_112161, k_112156), f19528((-1.85), far8_112168, y02_112164, near14_112167), Value((num(k_112156) * 0.8)), ink2_112171, S44_112163}; invoke(t271200, NM(4189), SITE(178150), t271201, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t271203 = get(S44_112163, NM(565), SITE(178151)); truthy(t271203) ? t271203 : Value(!({ double t271202 = (num(finish2_112155) - 6.0); f19527(Value(t271202), add(finish2_112155, Value(6.0)), box11_112159, right2_112160, K2_112157, s2_112161, k_112156); })); }))) {
return undefined;
}
double foot8_112174 = y02_112164; double m3_112175 = (num(k_112156) * 0.6);
if (truthy(get(S44_112163, NM(1516), SITE(178152)))) {
{
Value bam_112205 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_112206 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t271204(listed({Value(0.0), Value(0.13)})); t271204.next();) { Value e_112207 = t271204.now();
(void)({ Value t271206 = listed({listed({Value((num(e_112207) - 0.05)), Value(0.0)}), listed({add(e_112207, Value(0.05)), Value(0.0)}), listed({add(e_112207, Value(0.09)), Value(5.3)}), listed({e_112207, Value(5.3)})}); f19531(t271206, ({ const Value t271205[] = {bam_112205, Value((truthy(e_112207) ? 0.84 : 1.0))}; call(G.dim14_5441, undefined, t271205, uint32_t(2)); }), ink2_112171, c2_112158, L5_112162, K2_112157, finish2_112155, m3_112175, foot8_112174, box11_112159, s2_112161, k_112156); });
}
(void)({ Value t271207 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19531(t271207, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_112171, c2_112158, L5_112162, K2_112157, finish2_112155, m3_112175, foot8_112174, box11_112159, s2_112161, k_112156); });
(void)({ Value t271208 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19531(t271208, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_112171, c2_112158, L5_112162, K2_112157, finish2_112155, m3_112175, foot8_112174, box11_112159, s2_112161, k_112156); });
{ double i_112208 = 0.0;
for (; (i_112208 < 26.0); (i_112208 = (i_112208 + 1.0))) {
{
const Value t271211 = listOf(({ double t271210 = (0.06 + (0.1 * std::sin((i_112208 * 1.1)))); f19530(Value(t271210), Value((0.5 + (i_112208 * 0.16))), finish2_112155, m3_112175, foot8_112174, box11_112159, K2_112157, s2_112161, k_112156); })); Value x_112209 = element(t271211, 0.0); Value y_112210 = element(t271211, 1.0);
(void)({ const Value t271212 = f19525(element(gold2_112206, (truthy(Jmod(i_112208, 4.0)) ? 0.0 : 1.0)), L5_112162, K2_112157); set(c2_112158, NM(27), t271212, SITE(178153)); t271212; });
(void)({ const Value t271213 = c2_112158; invoke(t271213, NM(119), SITE(178154), nullptr, uint32_t(0)); });
(void)({ const Value t271214 = c2_112158; ({ const Value t271215[] = {x_112209, y_112210, Value(Jmax(1.0, (0.1 * m3_112175))), Value(0.0), Value(G.TAU67_5432)}; invoke(t271214, NM(275), SITE(178155), t271215, uint32_t(5)); }); });
(void)({ const Value t271216 = c2_112158; invoke(t271216, NM(204), SITE(178156), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_112211 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19531(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_112211, ink2_112171, c2_112158, L5_112162, K2_112157, finish2_112155, m3_112175, foot8_112174, box11_112159, s2_112161, k_112156);
(void)({ Value t271218 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19531(t271218, ({ const Value t271217[] = {steel_112211, Value(0.8)}; call(G.dim14_5441, undefined, t271217, uint32_t(2)); }), ink2_112171, c2_112158, L5_112162, K2_112157, finish2_112155, m3_112175, foot8_112174, box11_112159, s2_112161, k_112156); });
(void)({ Value t271219 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19531(t271219, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_112171, c2_112158, L5_112162, K2_112157, finish2_112155, m3_112175, foot8_112174, box11_112159, s2_112161, k_112156); });
{ double j_112212 = 0.0;
for (; (j_112212 < 3.0); (j_112212 = (j_112212 + 1.0))) {
(void)({ Value t271221 = listed({listed({Value(((-0.34) + (double(i32(j_112212) & i32(1.0)) * 0.34))), Value((5.9 + (j_112212 * 0.43)))}), listed({Value((double(i32(j_112212) & i32(1.0)) * 0.34)), Value((5.9 + (j_112212 * 0.43)))}), listed({Value((double(i32(j_112212) & i32(1.0)) * 0.34)), Value((6.33 + (j_112212 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_112212) & i32(1.0)) * 0.34))), Value((6.33 + (j_112212 * 0.43)))})}); f19531(t271221, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_112171, c2_112158, L5_112162, K2_112157, finish2_112155, m3_112175, foot8_112174, box11_112159, s2_112161, k_112156); });
} }
}
}
return undefined;
}
// along 165460
Value w19591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t271692 = ({ const Value t271691 = get(self, NM(664), SITE(178609)); !truthy(t271691) ? t271691 : Value(equal(({ Value t271689; t271689 = ({ const Value t271690 = get(self, NM(81), SITE(178610)); if (t271690.none()) goto L271688; get(t271690, NM(83), SITE(178611)); }); L271688: t271689; }), TX(54))); }); !truthy(t271692) ? t271692 : Value(less(get(self, NM(442), SITE(178612)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// look 166309
Value w19652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272802 = c[0]; needObject(t272802); Value s2_112762 = get(t272802, NM(103), SITE(179705)); Value v_112763 = get(t272802, NM(296), SITE(179706)); Value at19_112764 = get(t272802, NM(81), SITE(179707)); Value mu_112765 = get(t272802, NM(2020), SITE(179708)); Value t272803 = get(t272802, NM(186), SITE(179709)); if (t272803.undef()) t272803 = Value(0.0); Value c2_112766 = t272803; Value t272804 = get(t272802, NM(87), SITE(179710)); if (t272804.undef()) t272804 = Value(0.82); Value share9_112767 = t272804; 
double slow5_112768 = ((0.62 * num(mu_112765)) * 9.81); double far8_112769 = (({ double t272805 = ((num(v_112763) * num(v_112763)) / (2.0 * slow5_112768)); (t272805 + (num(v_112763) * 4.0)); }) + 60.0);
double top3_112770 = 1000.0; Value least_112771 = null;
double k0_112772 = std::floor((num(s2_112762) / G.STEP15_5521)); double n3_112773 = std::ceil((far8_112769 / G.STEP15_5521));
if ((((!equal(({ Value t272807; t272807 = ({ const Value t272808 = get(self, NM(16), SITE(179711)); if (t272808.none()) goto L272806; get(t272808, NM(81), SITE(179712)); }); L272806: t272807; }), at19_112764) || !equal(get(get(self, NM(16), SITE(179713)), NM(2020), SITE(179714)), mu_112765)) || !equal(get(get(self, NM(16), SITE(179715)), NM(87), SITE(179716)), share9_112767)) || less(get(get(get(self, NM(16), SITE(179717)), NM(302), SITE(179718)), NM(111), SITE(179719)), Value(4000.0), 1))) {
(void)({ const Value t272809 = made(SHAPE(2711), {at19_112764, mu_112765, share9_112767, construct(global(NM(679), SITE(179720)), nullptr, uint32_t(0))}); set(self, NM(16), t272809, SITE(179721)); t272809; });
}
Value M7_112774 = get(get(self, NM(16), SITE(179722)), NM(302), SITE(179723));
{ double i_112775 = 0.0;
for (; (i_112775 <= n3_112773); (i_112775 = (i_112775 + 1.0))) {
{
double k_112776 = (k0_112772 + i_112775);
Value q2_112777 = ({ const Value t272811 = M7_112774; ({ const Value t272812[] = {Value(k_112776)}; invoke(t272811, NM(75), SITE(179724), t272812, uint32_t(1)); }); });
if (({ Value t272813 = q2_112777; equal(t272813, ({ 0.0; undefined; })); })) {
(void)({ const Value t272814 = M7_112774; ({ const Value t272815[] = {Value(k_112776), (q2_112777 = ({ const Value t272816[] = {({ const Value t272817[] = {Value((k_112776 * G.STEP15_5521))}; call(at19_112764, undefined, t272817, uint32_t(1)); }), mu_112765, c2_112766, share9_112767}; call(G.carries2_5250, undefined, t272816, uint32_t(4)); }))}; invoke(t272814, NM(76), SITE(179725), t272815, uint32_t(2)); }); });
}
if (less(q2_112777, Value(400.0), 1)) {
continue;
}
double d_112778 = Jmax(0.0, ({ double t272818 = ((k_112776 * G.STEP15_5521) - num(s2_112762)); (t272818 - (num(v_112763) * 0.15)); })); double w_112779 = std::sqrt((({ Value t272819 = q2_112777; (num(t272819) * num(q2_112777)); }) + ((2.0 * slow5_112768) * d_112778)));
if ((w_112779 < top3_112770)) {
(void)(top3_112770 = w_112779);
}
if (((d_112778 > 0.0) && (!truthy(least_112771) || ({ Value t272820 = q2_112777; less(t272820, Value((num(get(least_112771, NM(296), SITE(179726))) - 0.3)), 0); })))) {
{
if (((!truthy(least_112771) || ({ Value t272821 = q2_112777; less(t272821, Value((num(get(least_112771, NM(296), SITE(179727))) * 0.97)), 0); })) || less(Value(d_112778), add(get(least_112771, NM(550), SITE(179728)), Value(120.0)), 0))) {
(void)(least_112771 = made(SHAPE(2712), {Value((k_112776 * G.STEP15_5521)), Value(d_112778), q2_112777, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_112771)) {
{
(void)({ Value t272824 = least_112771; ({ const double t272823 = Jsign(num(({ const Value t272822[] = {get(least_112771, NM(103), SITE(179729))}; call(at19_112764, undefined, t272822, uint32_t(1)); }))); set(t272824, NM(271), Value(t272823), SITE(179730)); t272823; }); });
{ double k_112780 = k0_112772;
for (; ({ double t272827 = ({ double t272826 = k_112780; (t272826 * G.STEP15_5521); }); less(Value(t272827), get(least_112771, NM(103), SITE(179731)), 0); }); (k_112780 = (k_112780 + 1.0))) {
{
Value q2_112781 = ({ const Value t272828 = M7_112774; ({ const Value t272829[] = {Value(k_112780)}; invoke(t272828, NM(75), SITE(179732), t272829, uint32_t(1)); }); });
if ((less(q2_112781, Value((num(get(least_112771, NM(296), SITE(179733))) * 1.25)), 0) && less(Value(({ double t272830 = k_112780; (t272830 * G.STEP15_5521); })), s2_112762, 1))) {
{
double e_112782 = k_112780;
while (({ Value t272833 = ({ const Value t272831 = M7_112774; ({ const Value t272832[] = {Value(e_112782)}; invoke(t272831, NM(75), SITE(179734), t272832, uint32_t(1)); }); }); less(t272833, Value((num(get(least_112771, NM(296), SITE(179735))) * 1.25)), 0); })) {
(e_112782 = (e_112782 + 1.0));
}
if (({ double t272835 = ({ double t272834 = e_112782; (t272834 * G.STEP15_5521); }); less(Value(t272835), get(least_112771, NM(103), SITE(179736)), 1); })) {
{
(void)({ Value t272838 = least_112771; ({ const double t272837 = (({ double t272836 = k_112780; (t272836 * G.STEP15_5521); }) - num(s2_112762)); set(t272838, NM(550), Value(t272837), SITE(179737)); t272837; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t272839 = top3_112770; set(self, NM(13), Value(t272839), SITE(179738)); t272839; });
(void)({ const Value t272840 = least_112771; set(self, NM(113), t272840, SITE(179739)); t272840; });
return self;
}
// block 166781
Value w19689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112953 = c[0]; Value side8_112954 = c[1]; Value T6_112955 = c[2]; 
if (!truthy(({ Value t273320; t273320 = ({ const Value t273321 = get(T6_112955, NM(588), SITE(180231)); if (t273321.none()) goto L273319; get(t273321, NM(1151), SITE(180232)); }); L273319: t273320; }))) {
return null;
}
Value M7_112956 = get(self, NM(2920), SITE(180233)); double k_112957 = ({ double t273322 = (std::floor((num(s2_112953) / 4.0)) * 2.0); (t273322 + (less(side8_112954, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4206), SITE(180234)), T6_112955) || less(get(M7_112956, NM(111), SITE(180235)), Value(800.0), 1))) {
{
(void)({ const Value t273323 = M7_112956; invoke(t273323, NM(530), SITE(180236), nullptr, uint32_t(0)); });
(void)({ const Value t273324 = T6_112955; set(self, NM(4206), t273324, SITE(180237)); t273324; });
}
}
Value b_112958 = ({ const Value t273325 = M7_112956; ({ const Value t273326[] = {Value(k_112957)}; invoke(t273325, NM(75), SITE(180238), t273326, uint32_t(1)); }); });
if (({ Value t273327 = b_112958; equal(t273327, ({ 0.0; undefined; })); })) {
(void)({ const Value t273328 = M7_112956; ({ const Value t273329[] = {Value(k_112957), (b_112958 = ({ const Value t273330 = get(T6_112955, NM(588), SITE(180239)); ({ const Value t273331[] = {Value(((std::floor((num(s2_112953) / 4.0)) * 4.0) + 2.0)), side8_112954}; invoke(t273330, NM(1151), SITE(180240), t273331, uint32_t(2)); }); }))}; invoke(t273328, NM(76), SITE(180241), t273329, uint32_t(2)); }); });
}
return b_112958;
}
// wear 168096
Value w19803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113414 = restArgs(c, 0); 
(void)({ Arr* t275449 = array(1); spread(t275449, a2_113414); const Value t275449r = call(G.wear_112, undefined, t275449->a, uint32_t(t275449->n)); keep(t275449); t275449r; });
return undefined;
}
// line 168139
Value w19807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113451 = c[0]; Value e_113452 = c[1]; Value y_113453 = c[2]; Value m3_113454 = c[3]; 
Value cab3_113455 = ({ const Value t275536 = ({ const Value t275534 = get(get(global(NM(5), SITE(182728)), NM(6), SITE(182729)), NM(18), SITE(182730)); ({ const Value t275535[] = {TX(5116)}; invoke(t275534, NM(2096), SITE(182731), t275535, uint32_t(1)); }); }); !truthy(t275536) ? t275536 : get(self, NM(1600), SITE(182732)); }); Value x_113456 = (truthy(cab3_113455) ? Value(({ double t275539 = (num(e_113452) - 210.0); Jmin(t275539, num(({ const Value t275537 = get(self, NM(1600), SITE(182733)); ({ const Value t275538[] = {l_113451, Value((num(y_113453) - 17.0)), e_113452, y_113453, Value(1.0)}; invoke(t275537, NM(735), SITE(182734), t275538, uint32_t(5)); }); }))); })) : l_113451);
return made(SHAPE(2514), {x_113456, Value((num(e_113452) - num(x_113456))), y_113453, Value((num(e_113452) - num((truthy(m3_113454) ? (truthy(cab3_113455) ? Value(Jmin(num(x_113456), num(({ const Value t275540 = get(self, NM(1600), SITE(182735)); ({ const Value t275541[] = {m3_113454, Value((num(y_113453) - 17.0)), x_113456, y_113453, Value(1.0)}; invoke(t275540, NM(735), SITE(182736), t275541, uint32_t(5)); }); })))) : m3_113454) : x_113456))))});
}
// function 168565
Value w19861(const Call& c) { (void)c;   const Value x02_113717 = c.fn->held_()[0]; const double e_113542 = num(c.fn->held_()[1]); const double y_113537 = num(c.fn->held_()[2]); const Value soft9_113540 = c.fn->held_()[3]; const Value x_113515 = c.fn->held_()[4]; Box* pour_113557 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113558 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113560 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_113741 = c[0]; Value k_113742 = c[1]; 
return f19854(x02_113717, e_113542, (y_113537 + (num(k_113742) * 18.0)), L5_113741, soft9_113540, x_113515, pour_113557, fuel2_113558, level2_113560);
}
// ok2 169615
Value f19959(Value c2_114200, Value m3_114197) { 
return ({ const Value t277632 = c2_114200; !truthy(t277632) ? t277632 : Value((!truthy(({ const Value t277626 = c2_114200; ({ const Value t277627[] = {TX(975)}; invoke(t277626, NM(202), SITE(184882), t277627, uint32_t(1)); }); })) || !truthy(({ const Value t277630 = ({ const Value t277628 = global(NM(50), SITE(184883)); ({ const Value t277629[] = {m3_114197}; invoke(t277628, NM(112), SITE(184884), t277629, uint32_t(1)); }); }); ({ const Value t277631[] = {Value(function(w19960, "", 1, {m3_114197, c2_114200}, 2))}; invoke(t277630, NM(73), SITE(184885), t277631, uint32_t(1)); }); })))); });
}
Value w19959(const Call& c) { (void)c; const Value m3_114197 = c.fn->held_()[0]; return Value(f19959(c[0], m3_114197)); }
// get 169634
Value w19967(const Call& c) { (void)c;      
return ({ const Value t277665 = ({ Value t277662; t277662 = ({ const Value t277663 = global(NM(2666), SITE(184903)); const Value t277664 = get(t277663, NM(4287), SITE(184904)); if (t277664.none()) goto L277661; call(t277664, t277663, nullptr, uint32_t(0)); }); L277661: t277662; }); truthy(t277665) ? t277665 : Value(array()); });
}
// reckon 171138
Value w20079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114713 = c[0]; 
Value W9_114714 = get(self, NM(219), SITE(186822)); Value X_114715 = get(self, NM(1561), SITE(186823)); Value T6_114716 = get(self, NM(1584), SITE(186824)); Value k_114717 = ({ const Value t279469[] = {Value((num(x_114713) / G.MARK3_5658)), Value(0.0), Value((num(lengthOf(T6_114716, SITE(186825))) - 1.0))}; call(G.clamp4_264, undefined, t279469, uint32_t(3)); }); double i_114718 = ({ double t279470 = (num(lengthOf(T6_114716, SITE(186826))) - 2.0); Jmin(t279470, double(i32(num(k_114717)) | i32(0.0))); });
return (({ Value t279478 = get(self, NM(986), SITE(186832)); less(t279478, lengthOf(T6_114716, SITE(186833)), 0); }) ? ({ Value t279472 = get(W9_114714, NM(174), SITE(186827)); add(t279472, Value(({ double t279471 = (num(get(X_114715, NM(85), SITE(186828))) - num(x_114713)); (t279471 / Jmax(5.0, (num(x_114713) / Jmax(1.0, num(get(W9_114714, NM(174), SITE(186829))))))); }))); }) : ({ Value t279477 = element(T6_114716, (num(lengthOf(T6_114716, SITE(186830))) - 1.0)); add(t279477, Value(Jmax(0.0, ({ Value t279476 = get(W9_114714, NM(174), SITE(186831)); (num(t279476) - num(({ Value t279475 = element(T6_114716, i_114718); add(t279475, Value(({ double t279474 = ({ Value t279473 = element(T6_114716, (i_114718 + 1.0)); (num(t279473) - num(element(T6_114716, i_114718))); }); (t279474 * (num(k_114717) - i_114718)); }))); }))); })))); }));
}
// lines 171970
Value w20170(const Call& c) { (void)c;     Value x_114819 = c[0]; 
return listed({listed({TX(2), TX(15187)}), listed({TX(248), TX(3249)}), listed({TX(2), TX(15188)}), listed({TX(2), TX(15189)}), listed({TX(2), TX(15190)}), listed({TX(2), TX(15191)}), listed({TX(2), (truthy(get(get(x_114819, NM(116), SITE(186973)), NM(150), SITE(186974))) ? TX(15192) : TX(15193))})});
}
// lines 172552
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value x_114985 = c[0]; 
return listed({listed({TX(2), TX(15881)}), listed({TX(2650), TX(15882), TX(14959)}), listed({TX(14928), TX(15883), TX(15048)}), listed({TX(3247), TX(15884), TX(14953)}), listed({TX(2), (truthy(({ const Value t279689[] = {x_114985}; call(G.comes_5689, undefined, t279689, uint32_t(1)); })) ? TX(15885) : TX(15886))}), listed({TX(3159), TX(15887), TX(2579)}), listed({TX(2), (truthy(get(get(x_114985, NM(116), SITE(187216)), NM(845), SITE(187217))) ? TX(15888) : TX(15889))})});
}
// function 172629
Value w20374(const Call& c) { (void)c;     Value x_115015 = c[0]; 
return Value((less(get(x_115015, NM(126), SITE(187276)), Value(2.0), 1) && less(get(x_115015, NM(126), SITE(187277)), Value(19.0), 0)));
}
// kindsFor 173243
Value w20423(const Call& c) { Globals& G = *now_; (void)c;     Value i_115102 = c[0]; 
return ({ const Value t279808 = ({ Value t279807 = made(SHAPE(2814), {listed({TX(619)}), listed({TX(619), TX(3357)}), listed({TX(2575), TX(3360)})}); element(t279807, get(element(G.CARS6_5739, i_115102), NM(83), SITE(187325))); }); truthy(t279808) ? t279808 : listed({TX(619), TX(3357), TX(2575), TX(3360)}); });
}
// him 173339
Value w20435(const Call& c) { (void)c;     Value r4_115122 = c[0]; 
return (equal(get(r4_115122, NM(4331), SITE(187352)), TX(250)) ? TX(15917) : TX(15918));
}
// text 174071
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115405 = c[0]; 
return glue({TX(15995), ({ const Value t280372[] = {get(({ const Value t280373 = get(s2_115405, NM(1512), SITE(187750)); ({ const Value t280374[] = {Value(function(w20636, "", 1, {s2_115405}, 2))}; invoke(t280373, NM(208), SITE(187751), t280374, uint32_t(1)); }); }), NM(495), SITE(187752))}; call(G.ours2_5748, undefined, t280372, uint32_t(1)); }), TX(15996)});
}
// dyno 174431
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115537 = c[0]; Value id_115538 = c[1]; 
(void)({ const Value t280828[] = {s2_115537}; call(G.free2_5916, undefined, t280828, uint32_t(1)); });
Value c2_115539 = ({ const Value t280829[] = {s2_115537, id_115538}; call(G.own8_5843, undefined, t280829, uint32_t(2)); });
(void)({ const Value t280830[] = {({ const Value t280832 = c2_115539; !truthy(t280832) ? t280832 : ({ const Value t280831[] = {s2_115537, c2_115539}; call(G.ready6_5840, undefined, t280831, uint32_t(2)); }); }), TX(3421)}; call(G.need2_5915, undefined, t280830, uint32_t(2)); });
(void)({ const Value t280833[] = {s2_115537, Value(200.0)}; call(G.cash_5918, undefined, t280833, uint32_t(2)); });
(void)({ const Value t280834[] = {s2_115537}; call(G.evening_5917, undefined, t280834, uint32_t(1)); });
(void)f5772(s2_115537, Value((-200.0)), TX(3205));
(void)({ const Value t280835[] = {s2_115537, TX(3010), get(c2_115539, NM(495), SITE(188088)), TX(3176), listed({TX(16062), TX(1127)}), Value(6.0), Value(false)}; call(G.show3_5912, undefined, t280835, uint32_t(7)); });
if (truthy(get(c2_115539, NM(2160), SITE(188089)))) {
{
(void)({ const Value t280836 = G.W8_5994; ({ const Value t280837[] = {s2_115537, c2_115539, TX(3010)}; invoke(t280836, NM(2138), SITE(188090), t280837, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t280838 = G.W8_5994; ({ const Value t280839[] = {s2_115537, c2_115539}; invoke(t280838, NM(446), SITE(188091), t280839, uint32_t(2)); }); });
for (Walk t280840(get(c2_115539, NM(2146), SITE(188092))); t280840.next();) { Value x_115541 = t280840.now();
if (truthy(({ const Value t280841 = listed({TX(3027), TX(3028), TX(3182)}); ({ const Value t280842[] = {get(({ Value t280843 = G.FAULTS_5761; element(t280843, get(x_115541, NM(116), SITE(188093))); }), NM(1946), SITE(188094))}; invoke(t280841, NM(443), SITE(188095), t280842, uint32_t(1)); }); }))) {
(void)({ const bool t280845 = ({ const bool t280844 = true; set(x_115541, NM(2130), Value(t280844), SITE(188096)); t280844; }); set(x_115541, NM(817), Value(t280845), SITE(188097)); t280845; });
}
}
(void)({ const Value t280847 = ({ const Value t280846[] = {s2_115537}; call(G.stamp2_5842, undefined, t280846, uint32_t(1)); }); set(c2_115539, NM(2065), t280847, SITE(188098)); t280847; });
if (truthy(get(c2_115539, NM(829), SITE(188099)))) {
(void)({ const bool t280848 = true; set(get(c2_115539, NM(829), SITE(188100)), NM(1332), Value(t280848), SITE(188101)); t280848; });
}
Value k_115540 = ({ Value t280849 = G.CARS6_5739; element(t280849, get(c2_115539, NM(495), SITE(188102))); });
(void)({ const Value t280850[] = {s2_115537, glue({TX(16063), ({ const Value t280851[] = {get(c2_115539, NM(495), SITE(188103))}; call(G.the_5749, undefined, t280851, uint32_t(1)); }), TX(3038), ((less(get(k_115540, NM(870), SITE(188107)), Value(0.02), 1) && ({ Value t280855 = get(c2_115539, NM(2154), SITE(188108)); !equal(t280855, get(k_115540, NM(2154), SITE(188109))); })) ? glue({TX(16064), ({ const Value t280852[] = {({ const Value t280853[] = {get(c2_115539, NM(495), SITE(188104)), get(k_115540, NM(2154), SITE(188105))}; call(G.finalName_5924, undefined, t280853, uint32_t(2)); })}; call(G.low6_5803, undefined, t280852, uint32_t(1)); }), TX(16065), ({ const Value t280854[] = {get(k_115540, NM(870), SITE(188106))}; call(G.sec5_5730, undefined, t280854, uint32_t(1)); }), TX(16066)}) : TX(16067))})}; call(G.note_5805, undefined, t280850, uint32_t(2)); });
return undefined;
}
// function 176178
Value w20858(const Call& c) { (void)c;     Value x_115916 = c[0]; 
return element(x_115916, 1.0);
}
// function 176346
Value w20963(const Call& c) { (void)c;     Value x_116127 = c[0]; Value k_116128 = c[1]; 
return listed({add(k_116128, Value(1.0)), get(x_116127, NM(91), SITE(190328)), get(x_116127, NM(2288), SITE(190329)), get(x_116127, NM(2310), SITE(190330))});
}
// bank 176351
Value w20967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116135 = c[0]; 
Value bad_116136 = ({ const Value t283229[] = {s2_116135}; call(G.hopeless_5926, undefined, t283229, uint32_t(1)); });
return made(SHAPE(2906), {TX(3353), TX(3964), glue({(truthy(get(s2_116135, NM(2189), SITE(190345))) ? glue({TX(16674), ({ const Value t283230[] = {get(get(s2_116135, NM(2189), SITE(190341)), NM(12), SITE(190342))}; call(G.money_5728, undefined, t283230, uint32_t(1)); }), TX(16675), ({ const Value t283231[] = {({ const Value t283232[] = {get(s2_116135, NM(2189), SITE(190343))}; call(G.weekly_5930, undefined, t283232, uint32_t(1)); })}; call(G.money_5728, undefined, t283231, uint32_t(1)); }), TX(16676)}) : (less(get(s2_116135, NM(2120), SITE(190344)), Value(0.0), 0) ? TX(16677) : TX(16678)))}), G.SCREENS_5988, ({ Arr* t283233 = array(3); spread(t283233, ({ const Value t283234[] = {s2_116135}; call(G.base9_5989, undefined, t283234, uint32_t(1)); })); t283233->push(listed({TX(16679), ({ const Value t283235[] = {({ const Value t283236[] = {({ const Value t283237 = get(s2_116135, NM(1512), SITE(190346)); ({ const Value t283238[] = {Value(function(w20968, "", 1, {s2_116135}, 2))}; invoke(t283237, NM(16), SITE(190347), t283238, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t283236, uint32_t(1)); })}; call(G.money_5728, undefined, t283235, uint32_t(1)); })})); spread(t283233, ({ const Value t283243 = ({ const Value t283241 = ({ const Value t283239 = global(NM(50), SITE(190348)); ({ const Value t283240[] = {get(s2_116135, NM(2178), SITE(190349))}; invoke(t283239, NM(71), SITE(190350), t283240, uint32_t(1)); }); }); ({ const Value t283242[] = {Value(function(w20969, "", 1, {}, 2))}; invoke(t283241, NM(70), SITE(190351), t283242, uint32_t(1)); }); }); ({ const Value t283244[] = {Value(function(w20970, "", 1, {}, 2))}; invoke(t283243, NM(16), SITE(190352), t283244, uint32_t(1)); }); })); Value{t283233}; }), listed({made(SHAPE(850), {TX(16680), (less(get(s2_116135, NM(2120), SITE(190353)), Value(0.0), 0) ? TX(16681) : TX(2)), ({ Arr* t283245 = array(4); spread(t283245, (less(get(s2_116135, NM(2120), SITE(190358)), Value(0.0), 0) ? listed({({ const Value t283246[] = {TX(16682), listed({TX(16683)}), made(SHAPE(2907), {Value(((-num(get(s2_116135, NM(2120), SITE(190354)))) + 500.0)), glue({TX(16684), ({ const Value t283247[] = {({ Value t283252 = ({ const Value t283251 = ({ Value t283249; t283249 = ({ const Value t283250 = get(s2_116135, NM(2189), SITE(190355)); if (t283250.none()) goto L283248; get(t283250, NM(12), SITE(190356)); }); L283248: t283249; }); truthy(t283251) ? t283251 : Value(0.0); }); add(t283252, Value((((-num(get(s2_116135, NM(2120), SITE(190357)))) + 500.0) * 1.12))); })}; call(G.money_5728, undefined, t283247, uint32_t(1)); }), TX(2883)}), Value(true)})}; call(G.ch_5985, undefined, t283246, uint32_t(3)); })}) : Value(array()))); spread(t283245, (truthy(({ const Value t283259 = get(s2_116135, NM(2189), SITE(190364)); !truthy(t283259) ? t283259 : Value(less(get(s2_116135, NM(2120), SITE(190365)), Value(0.0), 1)); })) ? ({ const Value t283257 = ({ const Value t283255 = ({ Arr* t283253 = array(1); spread(t283253, ({ const Value t283254[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_116135, NM(2189), SITE(190359)), NM(12), SITE(190360)))))})}; construct(global(NM(306), SITE(190361)), t283254, uint32_t(1)); })); Value{t283253}; }); ({ const Value t283256[] = {Value(function(w20971, "", 1, {s2_116135}, 2))}; invoke(t283255, NM(70), SITE(190362), t283256, uint32_t(1)); }); }); ({ const Value t283258[] = {Value(function(w20972, "", 1, {s2_116135}, 2))}; invoke(t283257, NM(16), SITE(190363), t283258, uint32_t(1)); }); }) : Value(array()))); spread(t283245, (truthy(({ const Value t283263 = get(s2_116135, NM(2189), SITE(190367)); truthy(t283263) ? t283263 : Value(less(get(s2_116135, NM(2120), SITE(190368)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t283261 = ({ const Value t283260[] = {s2_116135}; call(G.loanSizes_5931, undefined, t283260, uint32_t(1)); }); ({ const Value t283262[] = {Value(function(w20973, "", 1, {s2_116135}, 2))}; invoke(t283261, NM(16), SITE(190366), t283262, uint32_t(1)); }); }))); spread(t283245, (truthy(bad_116136) ? listed({({ const Value t283264[] = {TX(16685), listed({TX(3233)}), made(SHAPE(852), {TX(16686)})}; call(G.ch_5985, undefined, t283264, uint32_t(3)); })}) : Value(array()))); Value{t283245}; })}), made(SHAPE(850), {TX(16687), glue({(({ Value t283266 = get(s2_116135, NM(2287), SITE(190373)); less(t283266, ({ const Value t283265[] = {s2_116135}; call(G.stamp2_5842, undefined, t283265, uint32_t(1)); }), 1); }) ? TX(16688) : (truthy(get(s2_116135, NM(2285), SITE(190372))) ? glue({get(s2_116135, NM(2286), SITE(190369)), TX(16689), (less(get(s2_116135, NM(2286), SITE(190370)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16690), Value(Jround(((Jpow(1.45, num(get(s2_116135, NM(2285), SITE(190371)))) - 1.0) * 100.0))), TX(16691)}) : TX(16692)))}), Value(array())}), made(SHAPE(875), {Value(1.0), TX(16693), ({ Value t283267 = G.LEVELNAME_5783; element(t283267, get(s2_116135, NM(702), SITE(190374))); }), TX(16694), ({ const Value t283268 = G.LEVELNAME_5783; ({ const Value t283269[] = {Value(function(w20974, "", 2, {s2_116135}, 2))}; invoke(t283268, NM(16), SITE(190375), t283269, uint32_t(1)); }); })})})});
}
// cover 177567
Value w21135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116516 = c[0]; Value V5_116517 = c[1]; const Value t284319 = c[2]; needObject(t284319); Value t284320 = get(t284319, NM(126), SITE(191679)); if (t284320.undef()) t284320 = Value(1.0); Value n3_116518 = t284320; Value paper2_116519 = get(t284319, NM(931), SITE(191680)); 
Value A3_116520 = ({ Value t284321 = G.ART2_708; element(t284321, get(self, NM(495), SITE(191681))); }); Value G23_116521 = get(self, NM(127), SITE(191682)); Value P15_116522 = ({ const Value t284322[] = {get(self, NM(495), SITE(191683))}; call(G.panes_710, undefined, t284322, uint32_t(1)); }); Value k_116523 = get(V5_116517, NM(152), SITE(191684)); Value tape2_116524 = (truthy(paper2_116519) ? TX(16776) : TX(16777)); Value p_116525 = ({ const Value t284323[] = {x_116516, k_116523}; construct(G.Pen2_2417, t284323, uint32_t(2)); });
(void)({ const Value t284324 = x_116516; invoke(t284324, NM(35), SITE(191685), nullptr, uint32_t(0)); });
(void)({ const Value t284325 = x_116516; ({ const Value t284326[] = {({ const Value t284327 = V5_116517; ({ const Value t284328[] = {get(get(self, NM(1249), SITE(191686)), NM(321), SITE(191687))}; invoke(t284327, NM(477), SITE(191688), t284328, uint32_t(1)); }); }), get(V5_116517, NM(8), SITE(191689))}; invoke(t284325, NM(187), SITE(191690), t284326, uint32_t(2)); }); });

(void)({ const Value t284329 = x_116516; ({ const Value t284330[] = {Value(1.0), Value((-1.0))}; invoke(t284329, NM(188), SITE(191691), t284330, uint32_t(2)); }); });
(void)({ const Value t284331 = x_116516; ({ const Value t284332[] = {k_116523, k_116523}; invoke(t284331, NM(188), SITE(191692), t284332, uint32_t(2)); }); });
if (truthy(P15_116522)) {
{
Value B14_116537 = get(P15_116522, NM(476), SITE(191693)); Value big4_116538 = ({ const Value t284333 = B14_116537; ({ const Value t284334[] = {Value(function(w21137, "", 3, {B14_116537}, 2)), Value(0.0)}; invoke(t284333, NM(132), SITE(191694), t284334, uint32_t(2)); }); });
(void)({ const Value t284335 = x_116516; invoke(t284335, NM(35), SITE(191695), nullptr, uint32_t(0)); });
(void)({ const Value t284336 = x_116516; ({ const Value t284337[] = {Value(0.01), Value(0.01)}; invoke(t284336, NM(188), SITE(191696), t284337, uint32_t(2)); }); });
(void)({ const Value t284338 = x_116516; ({ const Value t284339[] = {get(P15_116522, NM(314), SITE(191697))}; invoke(t284338, NM(121), SITE(191698), t284339, uint32_t(1)); }); });
(void)({ const Value t284340 = x_116516; ({ const Value t284341[] = {Value(100.0), Value(100.0)}; invoke(t284340, NM(188), SITE(191699), t284341, uint32_t(2)); }); });
(void)({ const Value t284342 = B14_116537; ({ const Value t284343[] = {Value(function(w21138, "", 2, {n3_116518, B14_116537, big4_116538, paper2_116519, p_116525}, 2))}; invoke(t284342, NM(21), SITE(191700), t284343, uint32_t(1)); }); });
(void)({ const Value t284344 = x_116516; invoke(t284344, NM(40), SITE(191701), nullptr, uint32_t(0)); });
if (less(n3_116518, Value(0.3), 1)) {
{
(void)({ const Value t284345 = x_116516; invoke(t284345, NM(35), SITE(191702), nullptr, uint32_t(0)); });
(void)({ const Value t284346 = x_116516; const Value t284348 = get(t284346, NM(30), SITE(191703)); const double t284349 = (num(t284348) * Jmin(1.0, ((num(n3_116518) * 1.4) - 0.4))); set(t284346, NM(30), Value(t284349), SITE(191704)); t284349; });
(void)({ const Value t284350 = x_116516; ({ const Value t284351[] = {Value(0.01), Value(0.01)}; invoke(t284350, NM(188), SITE(191705), t284351, uint32_t(2)); }); });
(void)({ const Value t284352 = tape2_116524; set(x_116516, NM(289), t284352, SITE(191706)); t284352; });
(void)({ const double t284353 = Jmax(3.0, (120.0 / num(k_116523))); set(x_116516, NM(290), Value(t284353), SITE(191707)); t284353; });
(void)({ const Value t284354 = x_116516; ({ const Value t284355[] = {get(P15_116522, NM(314), SITE(191708))}; invoke(t284354, NM(291), SITE(191709), t284355, uint32_t(1)); }); });
(void)({ const Value t284356 = x_116516; invoke(t284356, NM(40), SITE(191710), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t284357 = !truthy(P15_116522); t284357 ? Value(t284357) : get(G23_116521, NM(461), SITE(191711)); }))) {
{
double w_116549 = Jmin(0.3, (num(get(G23_116521, NM(85), SITE(191712))) * 0.16)); double a2_116550 = (num(get(G23_116521, NM(2148), SITE(191713))) - w_116549); double b_116551 = Jmax(0.24, num(get(G23_116521, NM(796), SITE(191714)))); double h4_116552 = Jmax(0.24, (num(get(G23_116521, NM(227), SITE(191715))) * 0.34));
if (less(n3_116518, Value(0.4), 1)) {
{
(void)({ const Value t284358 = p_116525; ({ const Value t284359[] = {listed({listed({Value(a2_116550), Value(b_116551)}), listed({Value((a2_116550 + (2.0 * w_116549))), Value((b_116551 + 0.02))}), listed({Value(((a2_116550 + (2.0 * w_116549)) - 0.03)), Value((b_116551 + h4_116552))}), listed({Value((a2_116550 + 0.02)), Value(((b_116551 + h4_116552) + 0.02))})}), (truthy(paper2_116519) ? TX(16778) : TX(16779)), TX(16780), Value(0.008)}; invoke(t284358, NM(124), SITE(191716), t284359, uint32_t(4)); }); });
(void)({ const Value t284360 = x_116516; invoke(t284360, NM(35), SITE(191717), nullptr, uint32_t(0)); });
(void)({ const Value t284361 = x_116516; invoke(t284361, NM(119), SITE(191718), nullptr, uint32_t(0)); });
(void)({ const Value t284362 = x_116516; ({ const Value t284363[] = {Value(a2_116550), Value(b_116551), Value((2.0 * w_116549)), Value(h4_116552)}; invoke(t284362, NM(120), SITE(191719), t284363, uint32_t(4)); }); });
(void)({ const Value t284364 = x_116516; invoke(t284364, NM(121), SITE(191720), nullptr, uint32_t(0)); });
if (truthy(paper2_116519)) {
{
(void)f21136(Value(a2_116550), Value(b_116551), Value((a2_116550 + (2.0 * w_116549))), Value((b_116551 + h4_116552)), null, Value(0.0), paper2_116519, p_116525);
(void)({ const Value t284365 = p_116525; ({ const Value t284366[] = {Value((a2_116550 + 0.02)), Value((b_116551 + (h4_116552 * 0.42))), Value(((2.0 * w_116549) - 0.04)), Value((h4_116552 * 0.44)), TX(16778), Value(0.0)}; invoke(t284365, NM(61), SITE(191721), t284366, uint32_t(6)); }); });
(void)({ const Value t284367 = p_116525; ({ const Value t284368[] = {TX(16781), Value((a2_116550 + w_116549)), Value((b_116551 + (h4_116552 * 0.66))), Value((w_116549 * 0.3)), TX(12189)}; invoke(t284367, NM(174), SITE(191722), t284368, uint32_t(5)); }); });
(void)({ const Value t284369 = p_116525; ({ const Value t284370[] = {TX(16782), Value((a2_116550 + w_116549)), Value((b_116551 + (h4_116552 * 0.46))), Value((w_116549 * 0.27)), TX(12189)}; invoke(t284369, NM(174), SITE(191723), t284370, uint32_t(5)); }); });
}
}
(void)({ const Value t284371 = x_116516; invoke(t284371, NM(40), SITE(191724), nullptr, uint32_t(0)); });
for (Walk t284372(listed({listed({Value(a2_116550), Value((b_116551 + h4_116552))}), listed({Value(((a2_116550 + (2.0 * w_116549)) - 0.03)), Value(((b_116551 + h4_116552) - 0.02))})})); t284372.next();) { Value q2_116553 = t284372.now();
(void)({ const Value t284373 = p_116525; ({ const Value t284374[] = {element(q2_116553, 0.0), element(q2_116553, 1.0), Value(function(w21140, "", 1, {tape2_116524}, 2)), Value(0.7)}; invoke(t284373, NM(664), SITE(191725), t284374, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t284375 = get(A3_116520, NM(236), SITE(191726)); ({ const Value t284376[] = {Value(function(w21141, "", 2, {n3_116518, p_116525, paper2_116519}, 2))}; invoke(t284375, NM(21), SITE(191727), t284376, uint32_t(1)); }); });
(void)({ const Value t284377 = x_116516; invoke(t284377, NM(40), SITE(191728), nullptr, uint32_t(0)); });
return undefined;
}
// function 177631
Value w21142(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116557 = c.fn->held_()[0]; const Value i_116556 = c.fn->held_()[1]; const Value w_116555 = c.fn->held_()[2]; const Value paper2_116519 = c.fn->held_()[3];  Value p2_116558 = c[0]; 
(void)({ const Value t284417 = get(p2_116558, NM(7), SITE(191744)); invoke(t284417, NM(119), SITE(191745), nullptr, uint32_t(0)); });
{ double q2_116559 = 0.0;
for (; (q2_116559 <= 22.0); (q2_116559 = (q2_116559 + 1.0))) {
{
double e_116560 = ({ double t284419 = (q2_116559 / 22.0); (t284419 * num(G.TAU71_6031)); }); double m3_116561 = (num(r4_116557) * ({ double t284420 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116559 * 5.1)), i_116556))))); (t284420 + (truthy(double(i32(q2_116559) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t284421 = get(p2_116558, NM(7), SITE(191746)); ({ const Value t284422[] = {Value((std::cos(e_116560) * m3_116561)), Value(Jmax(((-num(get(w_116555, NM(61), SITE(191747)))) + 0.004), (std::sin(e_116560) * m3_116561)))}; invoke(t284421, NM(276), SITE(191748), t284422, uint32_t(2)); }); });
}
} }
(void)({ const Value t284423 = get(p2_116558, NM(7), SITE(191749)); invoke(t284423, NM(277), SITE(191750), nullptr, uint32_t(0)); });
(void)({ Value t284427 = get(p2_116558, NM(7), SITE(191752)); ({ const Value t284426 = ({ const Value t284424 = p2_116558; ({ Arr* t284425 = array(5); t284425->push(Value((-num(r4_116557)))); t284425->push(r4_116557); t284425->push(r4_116557); t284425->push(Value((-num(r4_116557)))); spread(t284425, (truthy(paper2_116519) ? listed({listed({Value(0.0), TX(16789)}), listed({Value(0.35), TX(652)}), listed({Value(1.0), TX(6159)})}) : listed({listed({Value(0.0), TX(6082)}), listed({Value(0.6), TX(4782)}), listed({Value(1.0), TX(435)})}))); const Value t284425r = invoke(t284424, NM(127), SITE(191751), t284425->a, uint32_t(t284425->n)); keep(t284425); t284425r; }); }); set(t284427, NM(27), t284426, SITE(191753)); t284426; }); });
(void)({ const Value t284428 = get(p2_116558, NM(7), SITE(191754)); invoke(t284428, NM(204), SITE(191755), nullptr, uint32_t(0)); });
(void)({ const Value t284429 = p2_116558; ({ const Value t284430[] = {Value(1.0), Value(0.008)}; invoke(t284429, NM(190), SITE(191756), t284430, uint32_t(2)); }); });
{ double q2_116562 = 0.0;
for (; (q2_116562 < 7.0); (q2_116562 = (q2_116562 + 1.0))) {
{
Value e_116563 = add(Value((q2_116562 * 0.9)), i_116556);
(void)({ const Value t284432 = p2_116558; ({ const Value t284433[] = {listed({listed({Value(((std::cos(num(e_116563)) * num(r4_116557)) * 0.25)), Value(((std::sin(num(e_116563)) * num(r4_116557)) * 0.25))}), listed({Value(((std::cos(num(add(e_116563, Value(0.25)))) * num(r4_116557)) * 0.82)), Value(((std::sin(num(add(e_116563, Value(0.25)))) * num(r4_116557)) * 0.82))})}), (truthy(paper2_116519) ? TX(16790) : TX(16791)), Value(0.009)}; invoke(t284432, NM(117), SITE(191757), t284433, uint32_t(3)); }); });
}
} }
return undefined;
}
// DIM 178039
Value w21201(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6082;
}
// lift4 178703
Value w21276(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_116847 = c[0]; Value G23_116848 = c[1]; Value up6_116849 = c[2]; Value near14_116850 = c[3]; Value P15_116851 = c[4]; Value s2_116852 = c[5]; 
if (!truthy(get(P15_116851, NM(882), SITE(192283)))) {
return undefined;
}
double deck4_116853 = ({ double t285153 = G.DECK3_6084; Jmax(t285153, num(({ const Value t285152 = ({ Value t285150; t285150 = ({ const Value t285151 = get(s2_116852, NM(1141), SITE(192284)); if (t285151.none()) goto L285149; get(t285151, NM(1248), SITE(192285)); }); L285149: t285150; }); !t285152.none() ? t285152 : up6_116849; }))); }); Value c2_116854 = get(P15_116851, NM(186), SITE(192286)); Value R6_116855 = get(P15_116851, NM(617), SITE(192287));
(void)({ const Value t285154[] = {Value(function(w21277, "", 1, {c2_116854, near14_116850, R6_116855, Value(deck4_116853)}, 2))}; call(floor9_116847, undefined, t285154, uint32_t(1)); });
return undefined;
}
// function 179045
Value w21337(const Call& c) { Globals& G = *now_; (void)c;   const Value y_117027 = c.fn->held_()[0]; const Value H7_117029 = c.fn->held_()[1]; const Value i_117026 = c.fn->held_()[2]; const Value G23_117025 = c.fn->held_()[3]; const Value x_117028 = c.fn->held_()[4]; const Value t_117030 = c.fn->held_()[5]; const Value pull2_117031 = c.fn->held_()[6]; const Value d_117033 = c.fn->held_()[7]; const Value s2_117032 = c.fn->held_()[8];  Value p_117034 = c[0]; 
Value h4_117035 = add(add(y_117027, H7_117029), Value(0.3)); const Value t285541 = listOf(({ const Value t285539[] = {({ const Value t285540 = i_117026; !t285540.none() ? t285540 : get(G23_117025, NM(495), SITE(192623)); })}; call(G.engineSize_2437, undefined, t285539, uint32_t(1)); })); Value W9_117036 = element(t285541, 0.0);
(void)({ const Value t285542 = p_117034; ({ const Value t285543[] = {x_117028, Value(G.BEAM2_6085), Value(function(w21338, "", 1, {i_117026, h4_117035, t_117030, pull2_117031, d_117033}, 2))}; invoke(t285542, NM(664), SITE(192624), t285543, uint32_t(3)); }); });
if (equal(i_117026, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t285544(listed({Value((-1.0)), Value(1.0)})); t285544.next();) { Value q2_117038 = t285544.now();
(void)({ const Value t285545[] = {p_117034, listed({x_117028, Value((num(h4_117035) - 0.02))}), listed({add(x_117028, Value(((num(q2_117038) * num(W9_117036)) * 0.28))), Value((num(add(y_117027, H7_117029)) - 0.02))})}; call(G.chain2_2444, undefined, t285545, uint32_t(3)); });
}
(void)({ const Value t285546 = p_117034; ({ const Value t285547[] = {x_117028, y_117027, Value(function(w21339, "", 1, {i_117026, s2_117032}, 2)), ({ const Value t285548 = get(s2_117032, NM(2448), SITE(192625)); truthy(t285548) ? t285548 : Value(0.0); })}; invoke(t285546, NM(664), SITE(192626), t285547, uint32_t(4)); }); });
return undefined;
}
// function 179047
Value w21338(const Call& c) { Globals& G = *now_; (void)c;   const Value i_117026 = c.fn->held_()[0]; const Value h4_117035 = c.fn->held_()[1]; const Value t_117030 = c.fn->held_()[2]; const Value pull2_117031 = c.fn->held_()[3]; const Value d_117033 = c.fn->held_()[4];  Value p2_117037 = c[0]; 
return ({ const Value t285549[] = {p2_117037, (equal(i_117026, ({ 0.0; undefined; })) ? Value(({ double t285550 = (G.BEAM2_6085 - 0.7); Jmin(t285550, num(add(h4_117035, Value(0.3)))); })) : h4_117035), Value(0.0), t_117030, pull2_117031, d_117033}; call(G.blockAt_6119, undefined, t285549, uint32_t(6)); });
}
// idle 179274
Value w21415(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8374;
}
// on6 179824
Value w21480(const Call& c) { (void)c;     Value t_117271 = c[0]; Value a2_117272 = c[1]; Value b_117273 = c[2]; 
return Value((less(t_117271, a2_117272, 3) && less(t_117271, b_117273, 0)));
}
// rng5 179825
Value w21481(const Call& c) { (void)c;     Box* s2_117274 = box(c[0]); 
return Value(function(w21482, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117274), 0)}, 2));
}
// function 180747
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117568 = c[0]; 
const Value t287116 = c2_117568; needObject(t287116); Value P15_117569 = get(t287116, NM(876), SITE(193785)); double x_117570 = (num(get(P15_117569, NM(715), SITE(193786))) - 0.92); Value g_117571 = ({ const Value t287117[] = {TX(4644), ({ const Value t287118[] = {P15_117569}; call(G.door3_6205, undefined, t287118, uint32_t(1)); })}; construct(G.Way2_6055, t287117, uint32_t(2)); }); Value h4_117572 = ({ const Value t287119[] = {TX(3154), get(P15_117569, NM(715), SITE(193787))}; construct(G.Way2_6055, t287119, uint32_t(2)); });
(void)({ const Value t287122 = ({ const Value t287120 = g_117571; ({ const Value t287121[] = {Value(x_117570), Value(0.85), made(SHAPE(185), {TX(178), TX(4552)})}; invoke(t287120, NM(1131), SITE(193788), t287121, uint32_t(3)); }); }); ({ const Value t287123[] = {Value(1.0)}; invoke(t287122, NM(169), SITE(193789), t287123, uint32_t(1)); }); });
Value t0_117573 = get(g_117571, NM(174), SITE(193790));
(void)({ const Value t287131 = ({ const Value t287128 = ({ const Value t287126 = ({ const Value t287124 = g_117571; ({ const Value t287125[] = {TX(1375), Value(2.6), made(SHAPE(185), {TX(178), TX(4552)})}; invoke(t287124, NM(1135), SITE(193791), t287125, uint32_t(3)); }); }); ({ const Value t287127[] = {TX(1507), Value(2.4)}; invoke(t287126, NM(1135), SITE(193792), t287127, uint32_t(2)); }); }); ({ const Value t287129[] = {({ const Value t287130[] = {P15_117569}; call(G.door3_6205, undefined, t287130, uint32_t(1)); }), Value(1.0)}; invoke(t287128, NM(1131), SITE(193793), t287129, uint32_t(2)); }); }); ({ const Value t287132[] = {Value(1.0)}; invoke(t287131, NM(101), SITE(193794), t287132, uint32_t(1)); }); });
(void)({ const Value t287141 = ({ const Value t287139 = ({ const Value t287137 = ({ const Value t287135 = ({ const Value t287133 = h4_117572; ({ const Value t287134[] = {Value((num(t0_117573) - 0.2))}; invoke(t287133, NM(1146), SITE(193795), t287134, uint32_t(1)); }); }); ({ const Value t287136[] = {Value((-1.0))}; invoke(t287135, NM(169), SITE(193796), t287136, uint32_t(1)); }); }); ({ const Value t287138[] = {TX(4243), Value(2.9), made(SHAPE(1041), {made(SHAPE(1733), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t287137, NM(1135), SITE(193797), t287138, uint32_t(3)); }); }); ({ const Value t287140[] = {TX(1385), Value(3.4), made(SHAPE(185), {TX(178), TX(4552)})}; invoke(t287139, NM(1135), SITE(193798), t287140, uint32_t(3)); }); }); invoke(t287141, NM(101), SITE(193799), nullptr, uint32_t(0)); });
return made(SHAPE(2966), {({ const Value t287142[] = {g_117571, h4_117572}; call(G.longest_6056, undefined, t287142, uint32_t(2)); }), listed({listed({add(t0_117573, Value(0.2)), TX(4644), TX(17099)})}), listed({listed({add(t0_117573, Value(2.7)), TX(1438), Value((-2.0)), Value(0.3)})}), TX(4918), Value(function(w21601, "at", 1, {h4_117572, g_117571}, 2))});
}
// still 180922
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value x_117615 = c[0]; Value V5_117616 = c[1]; Value P15_117617 = c[2]; Value s2_117618 = c[3]; Value shop2_117619 = c[4]; 
const Value t287240 = V5_117616; needObject(t287240); Value k_117620 = get(t287240, NM(152), SITE(193855)); Value X_117621 = get(t287240, NM(477), SITE(193856)); Value g_117622 = get(t287240, NM(8), SITE(193857)); Value w_117623 = get(t287240, NM(4), SITE(193858)); Value h4_117624 = get(t287240, NM(140), SITE(193859)); Value B14_117625 = get(V5_117616, NM(481), SITE(193860)); Value R6_117626 = ({ const Value t287241[] = {Value(23.0)}; call(G.rng6_6216, undefined, t287241, uint32_t(1)); }); Value p_117627 = ({ const Value t287242[] = {x_117615, k_117620}; construct(G.Pen2_2417, t287242, uint32_t(2)); }); double L5_117628 = ({ Value t287243 = get(P15_117617, NM(186), SITE(193861)); (num(t287243) - G.HALL3_6222); }); Value E2_117629 = ({ Value t287244 = get(P15_117617, NM(186), SITE(193862)); add(t287244, Value(G.HALL3_6222)); }); Value day17_117630 = ({ const Value t287245[] = {get(s2_117618, NM(488), SITE(193863))}; call(G.dayOf4_6014, undefined, t287245, uint32_t(1)); }); bool truck3_117631 = equal(get(get(shop2_117619, NM(806), SITE(193864)), NM(2160), SITE(193865)), TX(766)); Value out10_117632 = glue({TX(470), Value(double(i32(num(({ const Value t287246[] = {Value(16.0), Value(150.0), day17_117630}; call(G.mix24_6209, undefined, t287246, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t287247[] = {Value(22.0), Value(178.0), day17_117630}; call(G.mix24_6209, undefined, t287247, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t287248[] = {Value(34.0), Value(190.0), day17_117630}; call(G.mix24_6209, undefined, t287248, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t287249 = TX(17108); set(x_117615, NM(27), t287249, SITE(193866)); t287249; });
(void)({ const Value t287250 = x_117615; ({ const Value t287251[] = {Value(0.0), Value(0.0), w_117623, h4_117624}; invoke(t287250, NM(46), SITE(193867), t287251, uint32_t(4)); }); });
(void)({ const Value t287252 = out10_117632; set(x_117615, NM(27), t287252, SITE(193868)); t287252; });
(void)({ const Value t287253 = x_117615; ({ const Value t287254[] = {Value(({ Value t287256 = ({ const Value t287255[] = {Value(L5_117628)}; call(X_117621, undefined, t287255, uint32_t(1)); }); (num(t287256) - (0.6 * num(k_117620))); })), Value(0.0), Value((((num(E2_117629) - L5_117628) + 1.2) * num(k_117620))), B14_117625}; invoke(t287253, NM(46), SITE(193869), t287254, uint32_t(4)); }); });
(void)({ const Value t287257 = p_117627; ({ const Value t287258[] = {({ const Value t287259[] = {Value(L5_117628)}; call(X_117621, undefined, t287259, uint32_t(1)); }), B14_117625, Value(function(w21632, "", 1, {E2_117629, Value(L5_117628), R6_117626, Value(truck3_117631), day17_117630, shop2_117619}, 2))}; invoke(t287257, NM(81), SITE(193870), t287258, uint32_t(3)); }); });
(void)({ const Value t287260 = p_117627; ({ const Value t287261[] = {({ const Value t287262[] = {get(P15_117617, NM(186), SITE(193871))}; call(X_117621, undefined, t287262, uint32_t(1)); }), B14_117625, Value(function(w21638, "", 1, {Value(truck3_117631), shop2_117619}, 2))}; invoke(t287260, NM(81), SITE(193872), t287261, uint32_t(3)); }); });
Value G23_117633 = ({ const Value t287263 = x_117615; ({ const Value t287264[] = {Value(0.0), B14_117625, Value(0.0), g_117622}; invoke(t287263, NM(301), SITE(193873), t287264, uint32_t(4)); }); });
(void)({ const Value t287265 = G23_117633; ({ const Value t287266[] = {Value(0.0), TX(17109)}; invoke(t287265, NM(45), SITE(193874), t287266, uint32_t(2)); }); });
(void)({ const Value t287267 = G23_117633; ({ const Value t287268[] = {Value(1.0), TX(17110)}; invoke(t287267, NM(45), SITE(193875), t287268, uint32_t(2)); }); });
(void)({ const Value t287269 = G23_117633; set(x_117615, NM(27), t287269, SITE(193876)); t287269; });
(void)({ const Value t287270 = x_117615; ({ const Value t287271[] = {({ const Value t287272[] = {Value(L5_117628)}; call(X_117621, undefined, t287272, uint32_t(1)); }), B14_117625, Value(((num(E2_117629) - L5_117628) * num(k_117620))), Value((num(g_117622) - num(B14_117625)))}; invoke(t287270, NM(46), SITE(193877), t287271, uint32_t(4)); }); });
{ double n3_117670 = 0.0;
for (; (n3_117670 < 160.0); (n3_117670 = (n3_117670 + 1.0))) {
{
(void)({ const Value t287274 = (less(call(R6_117626, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17111) : TX(17112)); set(x_117615, NM(27), t287274, SITE(193878)); t287274; });
(void)({ const Value t287275 = x_117615; ({ const Value t287276[] = {({ Value t287279 = ({ const Value t287277[] = {Value(L5_117628)}; call(X_117621, undefined, t287277, uint32_t(1)); }); add(t287279, Value((({ Value t287278 = call(R6_117626, undefined, nullptr, uint32_t(0)); (num(t287278) * (num(E2_117629) - L5_117628)); }) * num(k_117620)))); }), add(B14_117625, Value(({ Value t287280 = call(R6_117626, undefined, nullptr, uint32_t(0)); (num(t287280) * (num(g_117622) - num(B14_117625))); }))), Value(5.0), Value(1.2)}; invoke(t287275, NM(46), SITE(193879), t287276, uint32_t(4)); }); });
}
} }
(void)({ const Value t287281 = TX(17113); set(x_117615, NM(27), t287281, SITE(193880)); t287281; });
(void)({ const Value t287282 = x_117615; ({ const Value t287283[] = {Value(0.0), g_117622, w_117623, Value((num(h4_117624) - num(g_117622)))}; invoke(t287282, NM(46), SITE(193881), t287283, uint32_t(4)); }); });
(void)({ const Value t287284 = TX(17114); set(x_117615, NM(27), t287284, SITE(193882)); t287284; });
(void)({ const Value t287285 = x_117615; ({ const Value t287286[] = {({ const Value t287287[] = {Value(L5_117628)}; call(X_117621, undefined, t287287, uint32_t(1)); }), g_117622, Value(((num(E2_117629) - L5_117628) * num(k_117620))), Value(1.0)}; invoke(t287285, NM(46), SITE(193883), t287286, uint32_t(4)); }); });
(void)({ const Value t287288 = p_117627; ({ const Value t287289[] = {({ const Value t287290[] = {get(P15_117617, NM(186), SITE(193884))}; call(X_117621, undefined, t287290, uint32_t(1)); }), g_117622, Value(function(w21646, "", 1, {shop2_117619, Value(truck3_117631)}, 2))}; invoke(t287288, NM(81), SITE(193885), t287289, uint32_t(3)); }); });
return undefined;
}
// play 181336
Value w21708(const Call& c) { (void)c;   const Value d_117863 = c.fn->held_()[0];  Value c2_117865 = c[0]; 
return f6398(c2_117865, d_117863);
}
// rgb11 181919
Value w21749(const Call& c) { (void)c;     Value c2_117961 = c[0]; 
return ({ const Value t288123 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t288124[] = {Value(function(w21750, "", 1, {c2_117961}, 2))}; invoke(t288123, NM(16), SITE(194357), t288124, uint32_t(1)); }); });
}
// mix 182491
Value w21778(const Call& c) { (void)c;     Value c2_118054 = c[0]; 
return f6631(({ Obj* t288242 = object(2); copyInto(t288242, c2_118054); t288242->put(NM(1394), TX(2557)); Value{t288242}; }));
}
// function 182975
Value w21840(const Call& c) { (void)c;   const Value t_118203 = c.fn->held_()[0]; const Value t0_118201 = c.fn->held_()[1]; const double x_118199 = num(c.fn->held_()[2]);  Value p_118204 = c[0]; 
double u_118205 = std::fabs(std::sin(((num(t_118203) - num(t0_118201)) * 3.4)));
(void)({ const Value t288563 = p_118204; ({ const Value t288564[] = {listed({listed({Value((x_118199 + 0.14)), Value(1.9)}), listed({Value((x_118199 + 0.22)), Value((2.55 + (0.12 * u_118205)))})}), TX(2782), Value(0.028)}; invoke(t288563, NM(570), SITE(194713), t288564, uint32_t(3)); }); });
(void)({ const Value t288565 = p_118204; ({ const Value t288566[] = {listed({listed({Value((x_118199 + 0.14)), Value((2.55 + (0.12 * u_118205)))}), listed({Value((x_118199 + 0.32)), Value((2.55 + (0.12 * u_118205)))}), listed({Value((x_118199 + 0.3)), Value((2.72 + (0.12 * u_118205)))}), listed({Value((x_118199 + 0.16)), Value((2.72 + (0.12 * u_118205)))})}), TX(17248)}; invoke(t288565, NM(124), SITE(194714), t288566, uint32_t(2)); }); });
return undefined;
}
// function 183032
Value w21850(const Call& c) { (void)c;   const Value m3_118246 = c.fn->held_()[0]; const Value r4_118236 = c.fn->held_()[1]; const Value G23_118235 = c.fn->held_()[2]; const Value c2_118233 = c.fn->held_()[3];  Value p_118248 = c[0]; 
Value x_118249 = ({ Value t288693 = get(m3_118246, NM(7), SITE(194813)); add(t288693, Value(({ Value t288692 = ({ const Value t288691 = get(m3_118246, NM(370), SITE(194814)); truthy(t288691) ? t288691 : Value(1.0); }); (num(t288692) * num(add(r4_118236, Value(0.24)))); }))); });
(void)({ const Value t288694 = p_118248; ({ const Value t288695[] = {x_118249, Value(0.0), Value(function(w21851, "", 1, {}, 2))}; invoke(t288694, NM(664), SITE(194815), t288695, uint32_t(3)); }); });
(void)({ const Value t288696 = p_118248; ({ const Value t288697[] = {x_118249, r4_118236, Value(function(w21852, "", 1, {G23_118235, x_118249, r4_118236, c2_118233}, 2))}; invoke(t288696, NM(664), SITE(194816), t288697, uint32_t(3)); }); });
return undefined;
}
// function 183082
Value w21869(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118294 = c[0]; 
const Value t288829 = c2_118294; needObject(t288829); Value P15_118295 = get(t288829, NM(876), SITE(194915)); Value g_118296 = ({ const Value t288830[] = {get(c2_118294, NM(1123), SITE(194916)), Value((num(get(P15_118295, NM(12), SITE(194917))) - 0.5))}; construct(G.Way2_6055, t288830, uint32_t(2)); }); Value h4_118297 = ({ const Value t288831[] = {TX(3160), get(P15_118295, NM(715), SITE(194918))}; construct(G.Way2_6055, t288831, uint32_t(2)); }); Value a2_118298 = get(P15_118295, NM(4408), SITE(194919));
(void)({ const Value t288834 = ({ const Value t288832 = g_118296; ({ const Value t288833[] = {a2_118298, Value(1.35)}; invoke(t288832, NM(1131), SITE(194920), t288833, uint32_t(2)); }); }); ({ const Value t288835[] = {Value(1.0)}; invoke(t288834, NM(169), SITE(194921), t288835, uint32_t(1)); }); });
Value t0_118299 = get(g_118296, NM(174), SITE(194922));
(void)({ const Value t288844 = ({ const Value t288842 = ({ const Value t288840 = ({ const Value t288838 = ({ const Value t288836 = g_118296; ({ const Value t288837[] = {TX(497), Value(3.0)}; invoke(t288836, NM(1135), SITE(194923), t288837, uint32_t(2)); }); }); ({ const Value t288839[] = {TX(1382), Value(0.8)}; invoke(t288838, NM(1135), SITE(194924), t288839, uint32_t(2)); }); }); ({ const Value t288841[] = {TX(1195), Value(3.0)}; invoke(t288840, NM(1135), SITE(194925), t288841, uint32_t(2)); }); }); ({ const Value t288843[] = {Value((num(get(P15_118295, NM(12), SITE(194926))) - 0.5)), Value(1.35)}; invoke(t288842, NM(1131), SITE(194927), t288843, uint32_t(2)); }); }); ({ const Value t288845[] = {Value(1.0)}; invoke(t288844, NM(101), SITE(194928), t288845, uint32_t(1)); }); });
(void)({ const Value t288854 = ({ const Value t288852 = ({ const Value t288850 = ({ const Value t288848 = ({ const Value t288846 = h4_118297; ({ const Value t288847[] = {Value((num(t0_118299) - 0.3))}; invoke(t288846, NM(1146), SITE(194929), t288847, uint32_t(1)); }); }); ({ const Value t288849[] = {Value((-1.0))}; invoke(t288848, NM(169), SITE(194930), t288849, uint32_t(1)); }); }); ({ const Value t288851[] = {TX(1396), Value(3.0)}; invoke(t288850, NM(1135), SITE(194931), t288851, uint32_t(2)); }); }); ({ const Value t288853[] = {TX(1376), Value(4.2), made(SHAPE(185), {TX(4620), TX(877)})}; invoke(t288852, NM(1135), SITE(194932), t288853, uint32_t(3)); }); }); invoke(t288854, NM(101), SITE(194933), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {({ const Value t288855[] = {g_118296, h4_118297}; call(G.long2_6302, undefined, t288855, uint32_t(2)); }), listed({listed({add(t0_118299, Value(0.2)), TX(3636), TX(17240)}), listed({add(t0_118299, Value(3.2)), TX(3160), TX(17265)})}), Value(array()), Value(function(w21870, "at", 1, {h4_118297, g_118296}, 2))});
}
// takes 183608
Value w21947(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118484 = c[0]; Value k_118485 = c[1]; 
return (truthy(element(G.NAMES13_6332, k_118485)) ? ({ const Value t289336 = element(G.NAMES13_6332, k_118485); ({ const Value t289337[] = {Value(function(w21948, "", 1, {I2_118484}, 2))}; invoke(t289336, NM(70), SITE(195359), t289337, uint32_t(1)); }); }) : ({ const Value t289340 = ({ const Value t289338 = global(NM(50), SITE(195360)); ({ const Value t289339[] = {I2_118484}; invoke(t289338, NM(112), SITE(195361), t289339, uint32_t(1)); }); }); ({ const Value t289341[] = {Value(function(w21949, "", 1, {k_118485}, 2))}; invoke(t289340, NM(70), SITE(195362), t289341, uint32_t(1)); }); }));
}
// enter 183957
Value w21996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118629 = c[0]; 
Value key7_118630 = ({ const Value t289829 = listed({get(q2_118629, NM(673), SITE(195814)), get(q2_118629, NM(80), SITE(195815)), get(q2_118629, NM(495), SITE(195816)), get(q2_118629, NM(1227), SITE(195817)), get(q2_118629, NM(1459), SITE(195818))}); invoke(t289829, NM(17), SITE(195819), nullptr, uint32_t(0)); });
if (equal(key7_118630, get(self, NM(221), SITE(195820)))) {
{
(void)({ const Value t289831 = ({ Obj* t289830 = object(2); copyInto(t289830, get(self, NM(806), SITE(195821))); copyInto(t289830, q2_118629); Value{t289830}; }); set(self, NM(806), t289831, SITE(195822)); t289831; });
return undefined;
}
}
Value same_118631 = ({ const Value t289833 = get(self, NM(221), SITE(195823)); !truthy(t289833) ? t289833 : Value(({ Value t289832 = get(self, NM(673), SITE(195824)); equal(t289832, get(q2_118629, NM(673), SITE(195825))); })); });
(void)({ const Value t289834 = key7_118630; set(self, NM(221), t289834, SITE(195826)); t289834; });
(void)({ const Value t289835 = q2_118629; set(self, NM(806), t289835, SITE(195827)); t289835; });
(void)({ const Value t289836 = get(q2_118629, NM(673), SITE(195828)); set(self, NM(673), t289836, SITE(195829)); t289836; });
Value d_118632 = ({ const Value t289841 = ({ Value t289838; t289838 = ({ const Value t289839 = get(self, NM(2427), SITE(195830)); const Value t289840 = get(t289839, NM(219), SITE(195831)); if (t289840.none()) goto L289837; call(t289840, t289839, nullptr, uint32_t(0)); }); L289837: t289838; }); truthy(t289841) ? t289841 : construct(global(NM(768), SITE(195832)), nullptr, uint32_t(0)); });
(void)({ const Value t289842 = get(self, NM(1141), SITE(195833)); ({ const Value t289843[] = {get(q2_118629, NM(495), SITE(195834)), ({ const Value t289844 = get(q2_118629, NM(1227), SITE(195835)); truthy(t289844) ? t289844 : Value(0.0); }), get(q2_118629, NM(3755), SITE(195836))}; invoke(t289842, NM(76), SITE(195837), t289843, uint32_t(3)); }); });
(void)({ Value t289846 = get(self, NM(1714), SITE(195838)); ({ const Value t289845 = ({ 0.0; undefined; }); set(t289846, NM(495), t289845, SITE(195839)); t289845; }); });
(void)({ const Value t289847 = get(get(self, NM(1141), SITE(195840)), NM(127), SITE(195841)); set(self, NM(703), t289847, SITE(195842)); t289847; });
(void)({ const Value t289848 = (truthy(same_118631) ? get(self, NM(174), SITE(195843)) : Value(0.0)); set(self, NM(174), t289848, SITE(195844)); t289848; });
(void)({ const Value t289849 = Value(object()); set(self, NM(1443), t289849, SITE(195845)); t289849; });
(void)({ const Value t289850 = null; set(self, NM(256), t289850, SITE(195846)); t289850; });
(void)({ const Value t289851 = null; set(self, NM(428), t289851, SITE(195847)); t289851; });
(void)({ const double t289852 = 1.0; set(get(self, NM(1460), SITE(195848)), NM(493), Value(t289852), SITE(195849)); t289852; });
(void)({ const Value t289853 = Value(object()); set(self, NM(4275), t289853, SITE(195850)); t289853; });
(void)({ const Value t289856 = ({ const Value t289855 = ({ const Value t289854 = null; set(self, NM(2252), t289854, SITE(195851)); t289854; }); set(self, NM(2355), t289855, SITE(195852)); t289855; }); set(self, NM(617), t289856, SITE(195853)); t289856; });
if (!truthy(same_118631)) {
{
(void)({ const double t289859 = ({ const double t289858 = ({ const double t289857 = 0.0; set(self, NM(1097), Value(t289857), SITE(195854)); t289857; }); set(self, NM(4423), Value(t289858), SITE(195855)); t289858; }); set(self, NM(4003), Value(t289859), SITE(195856)); t289859; });
(void)({ const Value t289860 = ({ 0.0; undefined; }); set(self, NM(2267), t289860, SITE(195857)); t289860; });
}
}
(void)({ const Value t289861 = f6656(get(self, NM(673), SITE(195858)), q2_118629); set(self, NM(337), t289861, SITE(195859)); t289861; });
(void)({ const Value t289868 = ({ Value t289866 = get(self, NM(2854), SITE(195860)); Value t289867 = get(self, NM(673), SITE(195861)); f6657(t289866, t289867, ({ Obj* t289862 = object(4); copyInto(t289862, q2_118629); t289862->put(NM(703), get(self, NM(703), SITE(195862))); t289862->put(NM(2457), d_118632); t289862->put(NM(488), ({ Value t289865 = ({ const Value t289863 = d_118632; invoke(t289863, NM(1385), SITE(195863), nullptr, uint32_t(0)); }); add(t289865, Value((num(({ const Value t289864 = d_118632; invoke(t289864, NM(1386), SITE(195864), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t289862}; })); }); set(self, NM(296), t289868, SITE(195865)); t289868; });
if (equal(get(self, NM(673), SITE(195866)), TX(3160))) {
(void)({ const Value t289869 = get(self, NM(337), SITE(195867)); const Value t289871 = get(t289869, NM(1983), SITE(195868)); const Value t289872 = add(t289871, ({ const Value t289873 = get(get(self, NM(2854), SITE(195869)), NM(4424), SITE(195870)); truthy(t289873) ? t289873 : Value(0.0); })); set(t289869, NM(1983), t289872, SITE(195871)); t289872; });
}
(void)({ const Value t289874 = self; invoke(t289874, NM(35), SITE(195872), nullptr, uint32_t(0)); });
(void)({ const Value t289875 = null; set(self, NM(142), t289875, SITE(195873)); t289875; });
(void)({ const Value t289878 = ((equal(get(self, NM(2583), SITE(195877)), Value(2.0)) || equal(get(self, NM(2583), SITE(195878)), Value(1.0))) ? ({ const Value t289876 = get(get(self, NM(296), SITE(195874)), NM(2495), SITE(195875)); ({ const Value t289877[] = {Value(function(w21997, "", 2, {}, 2))}; invoke(t289876, NM(16), SITE(195876), t289877, uint32_t(1)); }); }) : Value(array())); set(self, NM(3390), t289878, SITE(195879)); t289878; });
if (truthy(({ const Value t289879 = get(get(self, NM(296), SITE(195880)), NM(2274), SITE(195881)); !truthy(t289879) ? t289879 : get(self, NM(2583), SITE(195882)); }))) {
(void)({ const Value t289880 = self; ({ const Value t289881[] = {({ const Value t289882[] = {get(self, NM(673), SITE(195883))}; call(G.VOICE3_6346, undefined, t289882, uint32_t(1)); }), get(get(self, NM(296), SITE(195884)), NM(2274), SITE(195885)), Value(1.2)}; invoke(t289880, NM(4391), SITE(195886), t289881, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(296), SITE(195887)), NM(1559), SITE(195888)))) {
(void)({ Value t289886 = ({ const Value t289884 = get(self, NM(2854), SITE(195891)); Value t289883 = get(t289884, NM(4347), SITE(195889)); if (!truthy(t289883)) { t289883 = Value(object()); set(t289884, NM(4347), t289883, SITE(195890)); } t289883; }); ({ const double t289885 = 1.0; put(t289886, get(get(self, NM(296), SITE(195892)), NM(1559), SITE(195893)), Value(t289885)); t289885; }); });
}
return undefined;
}
// function 184387
Value w22072(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118778 = c.fn->held_()[0];  Value p2_118843 = c[0]; 
return f6112(p2_118843, get(self, NM(174), SITE(196821)), s2_118778);
}
// live 185950
Value w22327(const Call& c) { (void)c;      
return undefined;
}
// leave 186399
Value w22386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293330 = null; set(self, NM(1431), t293330, SITE(198693)); t293330; });
(void)({ const Value t293331 = self; invoke(t293331, NM(2348), SITE(198694), nullptr, uint32_t(0)); });
(void)({ Value t293333; t293333 = ({ const Value t293334 = self; const Value t293335 = get(t293334, NM(489), SITE(198695)); if (t293335.none()) goto L293332; call(t293335, t293334, nullptr, uint32_t(0)); }); L293332: t293333; });
(void)({ const Value t293336 = null; set(self, NM(489), t293336, SITE(198696)); t293336; });
(void)({ const Value t293337 = null; set(self, NM(220), t293337, SITE(198697)); t293337; });
(void)({ const Value t293338 = Value(object()); set(self, NM(4447), t293338, SITE(198698)); t293338; });
return undefined;
}
// goal 186557
Value w22400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293572 = self; needObject(t293572); Value w_119893 = get(t293572, NM(4), SITE(198955)); Value L5_119894 = get(t293572, NM(207), SITE(198956)); Value low9_119895 = get(t293572, NM(433), SITE(198957)); Value on14_119896 = get(t293572, NM(220), SITE(198958)); Value t_119897 = get(self, NM(174), SITE(198959)); Value P15_119899 = get(L5_119894, NM(2950), SITE(198960)); Value rest5_119900 = made(SHAPE(3065), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_119896)) {
return rest5_119900;
}
if (truthy(low9_119895)) {
return ({ Obj* t293573 = object(2); copyInto(t293573, rest5_119900); t293573->put(NM(125), Value(1.0)); Value{t293573}; });
}
if ((equal(on14_119896, TX(3344)) && less(t_119897, Value((G.RING2_6479 - 1.1)), 1))) {
{
if (less(t_119897, Value((num(get(G.END_6476, NM(2189), SITE(198961))) - 1.1)), 1)) {
return rest5_119900;
}
Value c2_119906 = get(L5_119894, NM(438), SITE(198962)); double s2_119907 = ({ double t293574 = (num(w_119893) * 0.6); (t293574 / num(get(c2_119906, NM(4), SITE(198963)))); });
Value g_119908 = ({ Value t293577 = ({ Value t293575 = get(c2_119906, NM(7), SITE(198964)); add(t293575, Value((num(get(c2_119906, NM(4), SITE(198965))) / 2.0))); }); Value t293578 = ({ Value t293576 = get(c2_119906, NM(8), SITE(198966)); add(t293576, Value((num(get(c2_119906, NM(4), SITE(198967))) * 0.71))); }); double t293579 = (num(w_119893) / 2.0); f22401(Value(s2_119907), t293577, t293578, t293579, (num(get(L5_119894, NM(790), SITE(198968))) * 0.53)); });
return ({ Obj* t293580 = object(3); copyInto(t293580, g_119908); t293580->put(NM(7), Value(({ Value t293581 = get(g_119908, NM(7), SITE(198969)); Jmax(num(t293581), (num(w_119893) - (num(w_119893) * s2_119907))); }))); t293580->put(NM(125), Value(1.0)); Value{t293580}; });
}
}
return ({ Obj* t293582 = object(2); copyInto(t293582, ({ Value t293585 = get(L5_119894, NM(2), SITE(198970)); Value t293586 = ({ Value t293583 = get(P15_119899, NM(7), SITE(198971)); add(t293583, Value((num(get(P15_119899, NM(4), SITE(198972))) / 2.0))); }); Value t293587 = ({ Value t293584 = get(P15_119899, NM(8), SITE(198973)); add(t293584, get(P15_119899, NM(140), SITE(198974))); }); double t293588 = (num(w_119893) / 2.0); f22401(t293585, t293586, t293587, t293588, (num(get(L5_119894, NM(790), SITE(198975))) - 16.0)); })); t293582->put(NM(125), Value(1.0)); Value{t293582}; });
}
// function 187520
Value w22523(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120457 = c.fn->held_()[0]; const double gap3_120458 = num(c.fn->held_()[1]); const Value p_120455 = c.fn->held_()[2]; const Value size2_120459 = c.fn->held_()[3];  const Value t294972 = listOf(c[0]); Value at19_120460 = element(t294972, 0.0); Value what_120461 = element(t294972, 1.0); Value v_120462 = element(t294972, 2.0); Value i_120463 = c[1]; 
double u_120464 = (num(get(self, NM(174), SITE(200104))) - num(at19_120460));
if ((u_120464 <= 0.0)) {
return undefined;
}
double a2_120465 = ({ double t294974 = ({ double t294973 = (G.WIDE15_6498 / 2.0); (t294973 + ((num(i_120463) - ((num(n3_120457) - 1.0) / 2.0)) * gap3_120458)); }); (t294974 - (less(n3_120457, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120466 = ({ Value t294978 = ({ const Value t294975 = self; ({ const Value t294976[] = {Value(a2_120465)}; invoke(t294975, NM(49), SITE(200105), t294976, uint32_t(1)); }); }); add(t294978, Value((0.14 * (1.0 - num(({ const Value t294977[] = {Value(u_120464), Value(0.0), Value(0.24)}; call(G.st5_6496, undefined, t294977, uint32_t(3)); })))))); }); double sway2_120467 = (truthy(get(self, NM(780), SITE(200106))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120464))) * std::cos((u_120464 * 8.5))) * (truthy(Jmod(num(i_120463), 2.0)) ? 1.0 : (-1.0)))); const Value t294979 = listOf(G.SLIP_6505); Value w_120468 = element(t294979, 0.0); Value h4_120469 = element(t294979, 1.0); double lean6_120470 = ((num(({ const Value t294980[] = {Value(8.0), i_120463}; call(G.hash_268, undefined, t294980, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t294981 = p_120455; ({ const Value t294982[] = {Value((a2_120465 + 0.004)), Value((num(y_120466) - 0.004)), Value(function(w22524, "", 1, {w_120468, h4_120469}, 2)), Value((sway2_120467 + lean6_120470))}; invoke(t294981, NM(664), SITE(200107), t294982, uint32_t(4)); }); });
(void)({ const Value t294983 = p_120455; ({ const Value t294984[] = {Value(a2_120465), y_120466, Value(function(w22525, "", 1, {w_120468, h4_120469, i_120463, what_120461, size2_120459, v_120462, self}, 2)), Value((sway2_120467 + lean6_120470))}; invoke(t294983, NM(664), SITE(200108), t294984, uint32_t(4)); }); });
return undefined;
}
// sheeted 188176
Value w22615(const Call& c) { Globals& G = *now_; (void)c;     Value me_120907 = c[0]; Value q2_120908 = c[1]; Value k_120909 = c[2]; 
Value key7_120910 = add(add(TX(17865), get(q2_120908, NM(495), SITE(200648))), k_120909);
if (truthy(element(me_120907, key7_120910))) {
return element(me_120907, key7_120910);
}
double w_120911 = std::ceil((num(add(({ const Value t295951[] = {q2_120908}; call(G.long3_6551, undefined, t295951, uint32_t(1)); }), Value(0.6))) * num(k_120909))); double h4_120912 = std::ceil((2.4 * num(k_120909))); Value c2_120913 = ({ const Value t295952 = global(NM(50), SITE(200649)); ({ const Value t295953[] = {({ const Value t295954 = global(NM(5), SITE(200650)); ({ const Value t295955[] = {TX(19)}; invoke(t295954, NM(41), SITE(200651), t295955, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120911), Value(h4_120912)})}; invoke(t295952, NM(55), SITE(200652), t295953, uint32_t(2)); }); }); Value x_120914 = ({ const Value t295956 = c2_120913; ({ const Value t295957[] = {TX(20)}; invoke(t295956, NM(43), SITE(200653), t295957, uint32_t(1)); }); }); Value p_120915 = ({ const Value t295958[] = {x_120914, k_120909}; construct(G.Pen8_6537, t295958, uint32_t(2)); });

(void)f22616(p_120915, w_120911, h4_120912, k_120909, q2_120908);
(void)({ const Value t295959 = TX(8166); set(x_120914, NM(517), t295959, SITE(200654)); t295959; });
(void)({ const Value t295960 = TX(17866); set(x_120914, NM(27), t295960, SITE(200655)); t295960; });
(void)({ const Value t295961 = x_120914; ({ const Value t295962[] = {Value(0.0), Value(0.0), Value(w_120911), Value(h4_120912)}; invoke(t295961, NM(46), SITE(200656), t295962, uint32_t(4)); }); });
(void)({ const Value t295963 = TX(533); set(x_120914, NM(517), t295963, SITE(200657)); t295963; });
Value g_120917 = ({ const Value t295964 = x_120914; ({ const Value t295965[] = {Value(0.0), Value((h4_120912 * 0.2)), Value(0.0), Value(h4_120912)}; invoke(t295964, NM(301), SITE(200658), t295965, uint32_t(4)); }); });
(void)({ const Value t295966 = g_120917; ({ const Value t295967[] = {Value(0.0), TX(17867)}; invoke(t295966, NM(45), SITE(200659), t295967, uint32_t(2)); }); });
(void)({ const Value t295968 = g_120917; ({ const Value t295969[] = {Value(0.5), TX(17868)}; invoke(t295968, NM(45), SITE(200660), t295969, uint32_t(2)); }); });
(void)({ const Value t295970 = g_120917; ({ const Value t295971[] = {Value(1.0), TX(17869)}; invoke(t295970, NM(45), SITE(200661), t295971, uint32_t(2)); }); });
(void)({ const Value t295972 = g_120917; set(x_120914, NM(27), t295972, SITE(200662)); t295972; });
(void)({ const Value t295973 = x_120914; ({ const Value t295974[] = {Value(0.0), Value(0.0), Value(w_120911), Value(h4_120912)}; invoke(t295973, NM(46), SITE(200663), t295974, uint32_t(4)); }); });
(void)({ const Value t295975 = p_120915; ({ const Value t295976[] = {Value(0.0), Value(h4_120912), Value(function(w22618, "", 1, {Value(w_120911), k_120909}, 2))}; invoke(t295975, NM(81), SITE(200664), t295976, uint32_t(3)); }); });
(void)({ const Value t295977 = TX(524); set(x_120914, NM(517), t295977, SITE(200665)); t295977; });
Value o_120918 = ({ const Value t295978 = global(NM(50), SITE(200666)); ({ const Value t295979[] = {({ const Value t295980 = global(NM(5), SITE(200667)); ({ const Value t295981[] = {TX(19)}; invoke(t295980, NM(41), SITE(200668), t295981, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120911), Value(h4_120912)})}; invoke(t295978, NM(55), SITE(200669), t295979, uint32_t(2)); }); }); Value y_120919 = ({ const Value t295982 = o_120918; ({ const Value t295983[] = {TX(20)}; invoke(t295982, NM(43), SITE(200670), t295983, uint32_t(1)); }); });
{ double i_120926 = 0.0;
for (; (i_120926 < 12.0); (i_120926 = (i_120926 + 1.0))) {
(void)({ const Value t295985 = y_120919; ({ const Value t295986[] = {c2_120913, Value((std::cos((({ double t295987 = i_120926; (t295987 * num(G.TAU87_6538)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t295988 = i_120926; (t295988 * num(G.TAU87_6538)); }) / 12.0)) * 1.7))}; invoke(t295985, NM(47), SITE(200671), t295986, uint32_t(3)); }); });
} }
(void)({ const Value t295989 = TX(8166); set(y_120919, NM(517), t295989, SITE(200672)); t295989; });
(void)({ const Value t295990 = G.INK21_6539; set(y_120919, NM(27), t295990, SITE(200673)); t295990; });
(void)({ const Value t295991 = y_120919; ({ const Value t295992[] = {Value(0.0), Value(0.0), Value(w_120911), Value(h4_120912)}; invoke(t295991, NM(46), SITE(200674), t295992, uint32_t(4)); }); });
(void)({ const Value t295993 = TX(524); set(y_120919, NM(517), t295993, SITE(200675)); t295993; });
(void)({ const Value t295994 = y_120919; ({ const Value t295995[] = {c2_120913, Value(0.0), Value(0.0)}; invoke(t295994, NM(47), SITE(200676), t295995, uint32_t(3)); }); });
return ({ const Value t295996 = o_120918; put(me_120907, key7_120910, t295996); t295996; });
}
// one11 188180
Value f22616(Value p_120915, double w_120911, double h4_120912, Value k_120909, Value q2_120908) { 
return ({ const Value t295997 = p_120915; ({ const Value t295998[] = {Value((w_120911 / 2.0)), Value((h4_120912 - (0.06 * num(k_120909)))), Value(function(w22617, "", 1, {q2_120908}, 2))}; invoke(t295997, NM(81), SITE(200677), t295998, uint32_t(3)); }); });
}
// function 188341
Value w22633(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120971 = truthy(c.fn->held_()[0]); const Value on14_120972 = c.fn->held_()[1];  Value p4_120977 = c[0]; 
(void)({ const Value t296192 = p4_120977; ({ const Value t296193[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t296194 = p4_120977; ({ const Value t296195[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17903)}), listed({Value(1.0), TX(17904)})}; invoke(t296194, NM(127), SITE(200748), t296195, uint32_t(6)); }); }), G.INK21_6539, Value(0.03)}; invoke(t296192, NM(61), SITE(200749), t296193, uint32_t(7)); }); });
(void)({ const Value t296196 = p4_120977; ({ const Value t296197[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_120971 ? TX(17905) : TX(17906)), G.INK21_6539, Value(0.03)}; invoke(t296196, NM(61), SITE(200750), t296197, uint32_t(7)); }); });
if (!dead2_120971) {
{
(void)({ const Value t296198 = p4_120977; ({ const Value t296199[] = {TX(17907), Value(0.28), Value(0.3), Value(0.11), TX(17908), TX(11), Value(600.0)}; invoke(t296198, NM(174), SITE(200751), t296199, uint32_t(7)); }); });
(void)({ const Value t296200 = p4_120977; ({ const Value t296201[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17909), Value(0.0)}; invoke(t296200, NM(61), SITE(200752), t296201, uint32_t(6)); }); });
}
} else {
if (less(on14_120972, Value(0.0), 1)) {
(void)({ const Value t296202 = p4_120977; ({ const Value t296203[] = {Value((0.28 - (0.18 * num(on14_120972)))), Value(0.33), Value((0.36 * num(on14_120972))), Value(0.008), TX(17910), Value(0.0)}; invoke(t296202, NM(61), SITE(200753), t296203, uint32_t(6)); }); });
}
}
(void)({ const Value t296204 = p4_120977; ({ const Value t296205[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5763), Value(0.02)}; invoke(t296204, NM(117), SITE(200754), t296205, uint32_t(3)); }); });
return undefined;
}
// function 190085
Value w22894(const Call& c) { (void)c;      
return Value(0.0);
}
// function 190884
Value w23035(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122082 = c[0]; 
(void)({ const Value t299295 = p2_122082; ({ const Value t299296[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18393), G.INK22_6594, Value(0.02)}; invoke(t299295, NM(61), SITE(202149), t299296, uint32_t(7)); }); });
(void)({ const Value t299297 = p2_122082; ({ const Value t299298[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18393), G.INK22_6594, Value(0.006)}; invoke(t299297, NM(61), SITE(202150), t299298, uint32_t(7)); }); });
return undefined;
}
// function 191192
Value w23092(const Call& c) { Globals& G = *now_; (void)c;     Value p_122270 = c[0]; Value w_122271 = c[1]; Value h4_122272 = c[2]; Value q3_122273 = c[3]; 
bool out10_122274 = less(({ Value t299694; t299694 = ({ const Value t299695 = get(q3_122273, NM(550), SITE(202343)); if (t299695.none()) goto L299693; get(t299695, NM(126), SITE(202344)); }); L299693: t299694; }), Value(20.0), 1);
(void)({ const Value t299696 = p_122270; ({ const Value t299697[] = {Value((-0.1)), Value((-0.1)), add(w_122271, Value(0.2)), add(h4_122272, Value(0.2)), TX(18465), Value(0.0)}; invoke(t299696, NM(61), SITE(202345), t299697, uint32_t(6)); }); });
(void)({ const Value t299698 = p_122270; ({ const Value t299699[] = {Value((-0.1)), Value((-0.1)), add(w_122271, Value(0.2)), Value((num(h4_122272) * 0.2)), ({ const Value t299700 = p_122270; ({ const Value t299701[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122272) * 0.14)), listed({Value(0.0), TX(18466)}), listed({Value(1.0), TX(18467)})}; invoke(t299700, NM(127), SITE(202346), t299701, uint32_t(6)); }); }), Value(0.0)}; invoke(t299698, NM(61), SITE(202347), t299699, uint32_t(6)); }); });
(void)({ const Value t299702 = p_122270; ({ const Value t299703[] = {listed({listed({Value(0.06), Value((num(h4_122272) * 0.14))}), listed({Value(0.98), Value((num(h4_122272) * 0.14))}), listed({Value(0.98), Value((num(h4_122272) * 0.92))}), listed({Value(0.3), Value((num(h4_122272) * 0.92))})}), ({ const Value t299704 = p_122270; ({ const Value t299705[] = {Value(0.0), Value((num(h4_122272) * 0.14)), Value(0.6), h4_122272, listed({Value(0.0), TX(18468)}), listed({Value(0.6), TX(18469)}), listed({Value(1.0), TX(18470)})}; invoke(t299704, NM(127), SITE(202348), t299705, uint32_t(7)); }); }), G.INK22_6594, Value(0.008)}; invoke(t299702, NM(124), SITE(202349), t299703, uint32_t(4)); }); });
(void)({ const Value t299706 = p_122270; ({ const Value t299707[] = {listed({listed({Value(0.4), Value((num(h4_122272) * 0.16))}), listed({Value(0.55), Value((num(h4_122272) * 0.16))}), listed({Value(0.72), Value((num(h4_122272) * 0.9))}), listed({Value(0.57), Value((num(h4_122272) * 0.9))})}), TX(18471), Value(0.0)}; invoke(t299706, NM(124), SITE(202350), t299707, uint32_t(3)); }); });
(void)({ const Value t299708 = p_122270; ({ const Value t299709[] = {listed({listed({Value(0.0), Value((num(h4_122272) * 0.13))}), listed({Value(1.1), Value((num(h4_122272) * 0.13))}), listed({Value(1.1), Value((num(h4_122272) * 0.16))}), listed({Value(0.0), Value((num(h4_122272) * 0.16))})}), TX(5878), Value(0.0)}; invoke(t299708, NM(124), SITE(202351), t299709, uint32_t(3)); }); });
for (Walk t299710(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t299710.next();) { const Value t299711 = listOf(t299710.now()); Value d_122275 = element(t299711, 0.0); Value al_122276 = element(t299711, 1.0);
(void)({ const Value t299712 = p_122270; ({ const Value t299713[] = {TX(18173), add(Value(0.56), d_122275), add(Value(((num(h4_122272) * 0.5) - 0.06)), d_122275), Value(0.25), glue({TX(18472), al_122276, TX(22)}), TX(11), Value(500.0)}; invoke(t299712, NM(174), SITE(202352), t299713, uint32_t(7)); }); });
}
{ double i_122277 = 0.0;
for (; (i_122277 < 70.0); (i_122277 = (i_122277 + 1.0))) {
(void)({ const Value t299715 = p_122270; ({ const Value t299716[] = {Value((0.36 + (0.42 * num(({ const Value t299717[] = {Value(i_122277), Value(1.0)}; call(G.hash_268, undefined, t299717, uint32_t(2)); }))))), Value(({ double t299719 = ((num(h4_122272) * 0.5) - 0.08); (t299719 + (0.22 * num(({ const Value t299718[] = {Value(i_122277), Value(2.0)}; call(G.hash_268, undefined, t299718, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18473), Value(0.0)}; invoke(t299715, NM(61), SITE(202353), t299716, uint32_t(6)); }); });
} }
{ double i_122278 = 0.0;
for (; (i_122278 < 14.0); (i_122278 = (i_122278 + 1.0))) {
(void)({ const Value t299721 = p_122270; ({ const Value t299722[] = {Value((0.38 + (0.36 * num(({ const Value t299723[] = {Value(i_122278), Value(7.0)}; call(G.hash_268, undefined, t299723, uint32_t(2)); }))))), Value(({ double t299725 = ((num(h4_122272) * 0.5) - 0.08); (t299725 - (0.08 * num(({ const Value t299724[] = {Value(i_122278), Value(8.0)}; call(G.hash_268, undefined, t299724, uint32_t(2)); })))); })), Value(0.0022), TX(18474), Value(0.0)}; invoke(t299721, NM(171), SITE(202354), t299722, uint32_t(5)); }); });
} }
if (out10_122274) {
{
(void)({ const Value t299726 = p_122270; ({ const Value t299727[] = {Value(0.72), Value((num(h4_122272) * 0.02)), Value(0.16), Value(0.05), TX(1864), G.INK22_6594, Value(0.02)}; invoke(t299726, NM(61), SITE(202355), t299727, uint32_t(7)); }); });
(void)({ const Value t299728 = p_122270; ({ const Value t299729[] = {Value(0.8), Value(((num(h4_122272) * 0.02) + 0.025)), Value(0.014), TX(5878)}; invoke(t299728, NM(171), SITE(202356), t299729, uint32_t(4)); }); });
}
}
return undefined;
}
// live 191418
Value w23141(const Call& c) { Globals& G = *now_; (void)c;     Value p_122425 = c[0]; Value t_122426 = c[1]; Value q3_122427 = c[2]; 
(void)({ double t300077 = (num(({ const Value t300076[] = {q3_122427, Value(1.2)}; call(G.pit2_6642, undefined, t300076, uint32_t(2)); })) - 0.02); f6776(p_122425, TX(18527), 0.44, Value(t300077), 1.2, made(SHAPE(3202), {t_122426, TX(2299), TX(3002), Value(0.16), TX(4956), Value(1.0), Value(1.0)})); });
(void)({ Value t300079 = ({ const Value t300078[] = {q3_122427, Value(1.2)}; call(G.pit2_6642, undefined, t300078, uint32_t(2)); }); f6776(p_122425, TX(50), 1.56, t300079, 1.2, made(SHAPE(3203), {t_122426, TX(4997), Value((-1.0)), TX(4835), Value(0.6), Value(0.6)})); });
for (Walk t300080(listed({Value(0.05), Value(0.15), Value(0.25)})); t300080.next();) { Value b_122428 = t300080.now();
(void)({ const Value t300081 = p_122425; ({ const Value t300082[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122427, NM(542), SITE(202520))) * num(b_122428)))}), listed({Value(2.2), Value((num(get(q3_122427, NM(542), SITE(202521))) * num(b_122428)))})}), TX(4353), Value(0.022)}; invoke(t300081, NM(570), SITE(202522), t300082, uint32_t(3)); }); });
}
(void)({ const Value t300083 = p_122425; ({ const Value t300084[] = {listed({listed({Value(0.06), Value((num(get(q3_122427, NM(542), SITE(202523))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122427, NM(542), SITE(202524))) * 0.25))})}), TX(1900), Value(0.018)}; invoke(t300083, NM(570), SITE(202525), t300084, uint32_t(3)); }); });
for (Walk t300085(listed({Value(0.04), Value(1.96)})); t300085.next();) { Value a2_122429 = t300085.now();
(void)({ const Value t300086 = p_122425; ({ const Value t300087[] = {listed({listed({a2_122429, Value((-0.1))}), listed({a2_122429, Value((num(get(q3_122427, NM(542), SITE(202526))) * 0.3))})}), TX(4470), Value(0.036)}; invoke(t300086, NM(570), SITE(202527), t300087, uint32_t(3)); }); });
}
(void)({ const Value t300088 = TX(18528); set(get(p_122425, NM(7), SITE(202528)), NM(27), t300088, SITE(202529)); t300088; });
(void)({ const Value t300089 = get(p_122425, NM(7), SITE(202530)); ({ const Value t300090[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122427, NM(542), SITE(202531)), Value(0.3))}; invoke(t300089, NM(46), SITE(202532), t300090, uint32_t(4)); }); });
return undefined;
}
// back 192661
Value w23375(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123193 = c.fn->held_()[0];  Value p_123194 = c[0]; Value w_123195 = c[1]; Value h4_123196 = c[2]; 
(void)({ const Value t302068[] = {p_123194, w_123195, h4_123196, ({ Obj* t302069 = object(4); copyInto(t302069, G.DUSK_6729); t302069->put(NM(2525), ({ const Value t302070 = get(o_123193, NM(2525), SITE(203960)); !t302070.none() ? t302070 : Value(1.1); })); t302069->put(NM(2526), Value(0.36)); t302069->put(NM(502), listed({Value(8.0), Value(24.0)})); Value{t302069}; })}; call(G.strip4_6695, undefined, t302068, uint32_t(4)); });
(void)({ Value t302072; t302072 = ({ const Value t302073 = o_123193; const Value t302074 = get(t302073, NM(158), SITE(203961)); if (t302074.none()) goto L302071; ({ const Value t302075[] = {p_123194, w_123195, h4_123196}; call(t302074, t302073, t302075, uint32_t(3)); }); }); L302071: t302072; });
return undefined;
}
// live 192705
Value w23383(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123209 = c.fn->held_()[0]; const double W9_123214 = num(c.fn->held_()[1]); const double X_123215 = num(c.fn->held_()[2]); const double gap3_123213 = num(c.fn->held_()[3]);  Value p_123217 = c[0]; Value t_123218 = c[1]; 
if (truthy(get(({ Value t302113 = G.LAND3_6715; element(t302113, get(q2_123209, NM(104), SITE(203980))); }), NM(244), SITE(203981)))) {
(void)({ const Value t302114[] = {p_123217, Value(W9_123214), t_123218, Value(0.0)}; call(G.sitters_6724, undefined, t302114, uint32_t(4)); });
}
Value far8_123219 = listed({element(get(q2_123209, NM(2210), SITE(203982)), 0.0), element(get(q2_123209, NM(2210), SITE(203983)), 2.0)}); Value near14_123220 = listed({get(q2_123209, NM(1062), SITE(203984)), element(get(q2_123209, NM(2210), SITE(203985)), 1.0)});
(void)({ const Value t302115 = far8_123219; ({ const Value t302116[] = {Value(function(w23385, "", 2, {p_123217, Value(X_123215), Value(gap3_123213), t_123218}, 2))}; invoke(t302115, NM(21), SITE(203986), t302116, uint32_t(1)); }); });
(void)({ const Value t302117 = near14_123220; ({ const Value t302118[] = {Value(function(w23387, "", 2, {p_123217, Value(X_123215), Value(gap3_123213), t_123218}, 2))}; invoke(t302117, NM(21), SITE(203987), t302118, uint32_t(1)); }); });
Value u_123222 = ({ const Value t302119[] = {t_123218, Value(4.6), Value(5.4)}; call(G.st5_6496, undefined, t302119, uint32_t(3)); });
(void)({ const Value t302120[] = {p_123217, Value((W9_123214 - 1.0)), q2_123209, made(SHAPE(3100), {t_123218, Value((-1.0)), TX(500), made(SHAPE(1694), {Value((-0.02)), listed({({ const Value t302121[] = {Value(0.12), Value(0.2), u_123222}; call(G.mix39_6679, undefined, t302121, uint32_t(3)); }), ({ const Value t302122[] = {Value((-0.4)), Value(0.46), u_123222}; call(G.mix39_6679, undefined, t302122, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6726, undefined, t302120, uint32_t(4)); });
if ((less(u_123222, Value(0.0), 1) || less(t_123218, Value(0.01), 0))) {
(void)({ const Value t302123 = p_123217; ({ const Value t302124[] = {u_123222, Value(function(w23388, "", 1, {Value(W9_123214), q2_123209, t_123218}, 2))}; invoke(t302123, NM(1195), SITE(203988), t302124, uint32_t(2)); }); });
}
return undefined;
}
// lands 193224
Value w23483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123438 = get(G.Runs_6007, NM(219), SITE(204385));
if (truthy(r4_123438)) {
(void)({ const Value t302743[] = {get(r4_123438, NM(1115), SITE(204386)), get(r4_123438, NM(104), SITE(204387))}; call(G.useLands_5901, undefined, t302743, uint32_t(2)); });
}
return undefined;
}
// function 193330
Value w23498(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t303002; t303002 = ({ const Value t303003 = get(G.Runs_6007, NM(219), SITE(204676)); if (t303003.none()) goto L303001; ({ const Value t303004[] = {Value(0.0)}; invoke(t303003, NM(2954), SITE(204677), t303004, uint32_t(1)); }); }); L303001: t303002; });
}
// out 193436
Value w23506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123477 = c[0]; 
(void)({ const Value t303019 = self; invoke(t303019, NM(2348), SITE(204696), nullptr, uint32_t(0)); });
(void)({ const Value t303020 = listed({TX(3166)}); set(self, NM(81), t303020, SITE(204697)); t303020; });
Value s2_123478 = get(self, NM(103), SITE(204698)); Value j_123479 = ({ const Value t303021 = get(s2_123478, NM(695), SITE(204699)); ({ const Value t303022[] = {Value(function(w23507, "", 1, {c2_123477}, 2))}; invoke(t303021, NM(208), SITE(204700), t303022, uint32_t(1)); }); }); Value car3_123480 = ({ const Value t303028 = ({ Value t303024; t303024 = ({ const Value t303025 = j_123479; if (t303025.none()) goto L303023; get(t303025, NM(1141), SITE(204701)); }); L303023: t303024; }); truthy(t303028) ? t303028 : ({ const Value t303026 = get(s2_123478, NM(1512), SITE(204702)); ({ const Value t303027[] = {Value(function(w23508, "", 1, {c2_123477}, 2))}; invoke(t303026, NM(208), SITE(204703), t303027, uint32_t(1)); }); }); }); Value extra2_123481 = ({ Obj* t303029 = object(2); copyInto(t303029, (truthy(j_123479) ? made(SHAPE(3251), {get(j_123479, NM(80), SITE(204704))}) : Value(object()))); copyInto(t303029, (truthy(get(c2_123477, NM(1576), SITE(204706))) ? made(SHAPE(3252), {get(c2_123477, NM(1576), SITE(204705))}) : Value(object()))); Value{t303029}; });
(void)({ const Value t303030 = get(self, NM(3866), SITE(204707)); ({ const Value t303031[] = {f5905(s2_123478, car3_123480), made(SHAPE(3253), {made(SHAPE(3254), {s2_123478, ({ const Value t303032[] = {car3_123480}; call(G.tellsOf_5871, undefined, t303032, uint32_t(1)); }), ({ const Value t303036 = ({ Value t303034; t303034 = ({ const Value t303035 = j_123479; if (t303035.none()) goto L303033; get(t303035, NM(1625), SITE(204708)); }); L303033: t303034; }); truthy(t303036) ? t303036 : Value((truthy(get(c2_123477, NM(1576), SITE(204709))) ? 6.0 : 0.0)); }), (truthy(({ const Value t303037 = j_123479; truthy(t303037) ? t303037 : get(c2_123477, NM(1576), SITE(204711)); })) ? get(c2_123477, NM(2183), SITE(204710)) : TX(2)), ({ Value t303039; t303039 = ({ const Value t303040 = j_123479; if (t303040.none()) goto L303038; get(t303040, NM(1080), SITE(204712)); }); L303038: t303039; }), Value(!!truthy(({ Value t303042; t303042 = ({ const Value t303043 = j_123479; if (t303043.none()) goto L303041; get(t303043, NM(1141), SITE(204713)); }); L303041: t303042; }))), get(c2_123477, NM(1576), SITE(204714)), ({ const Value t303044[] = {s2_123478, (truthy(j_123479) ? get(j_123479, NM(80), SITE(204715)) : get(car3_123480, NM(80), SITE(204716)))}; call(G.roadSky_5936, undefined, t303044, uint32_t(2)); })}), Value(function(w23509, "done", 1, {c2_123477, extra2_123481, self}, 2))})}; invoke(t303030, NM(2009), SITE(204717), t303031, uint32_t(2)); }); });
return undefined;
}
// function 193680
Value w23590(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123660 = c[0]; 
return ({ const Value t303706 = self; ({ const Value t303707[] = {c2_123660}; invoke(t303706, NM(1498), SITE(205452), t303707, uint32_t(1)); }); });
}
// function 193755
Value w23620(const Call& c) { (void)c;     Value q2_123742 = c[0]; 
return glue({TX(19079), get(q2_123742, NM(81), SITE(205671)), TX(19080)});
}
// function 193784
Value w23639(const Call& c) { (void)c;   const Value main_123779 = c.fn->held_()[0];  Value c2_123781 = c[0]; 
return Value(!equal(c2_123781, main_123779));
}
// under12 194041
Value w23698(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6782, NM(680), SITE(206150))) ? TX(2) : ({ const Value t304426 = ({ Value t304424; t304424 = get(({ const Value t304425 = G.place8_6785; if (t304425.none()) goto L304423; get(t304425, NM(640), SITE(206148)); }), NM(221), SITE(206149)); L304423: t304424; }); truthy(t304426) ? t304426 : TX(2); }));
}
// function 194920
Value w23773(const Call& c) { Globals& G = *now_; (void)c;     Value e_124004 = c[0]; 
if (G.passing_6853) {
return undefined;
}
(void)(G.given2_6860 = null);
(void)({ const Value t305042 = G.eaten_6856; ({ const Value t305043[] = {get(e_124004, NM(2574), SITE(206741))}; invoke(t305042, NM(115), SITE(206742), t305043, uint32_t(1)); }); });
if (truthy(({ const Value t305047 = call(G.ended_6830, undefined, nullptr, uint32_t(0)); truthy(t305047) ? t305047 : Value((({ Value t305044 = get(e_124004, NM(3885), SITE(206743)); !equal(t305044, G.body2_6756); }) && !truthy(({ const Value t305045 = get(e_124004, NM(3885), SITE(206744)); ({ const Value t305046[] = {TX(5192)}; invoke(t305045, NM(2613), SITE(206745), t305046, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_124005 = ({ const Value t305048 = get(e_124004, NM(3885), SITE(206746)); ({ const Value t305049[] = {TX(19232)}; invoke(t305048, NM(2613), SITE(206747), t305049, uint32_t(1)); }); });
if (truthy((truthy(b_124005) ? ({ const Value t305055 = get(b_124005, NM(2611), SITE(206748)); truthy(t305055) ? t305055 : ({ const Value t305054 = ({ const bool t305052 = equal(get(b_124005, NM(80), SITE(206749)), TX(530)); !t305052 ? Value(t305052) : ({ const Value t305050 = get(b_124005, NM(18), SITE(206750)); ({ const Value t305051[] = {TX(5129)}; invoke(t305050, NM(2096), SITE(206751), t305051, uint32_t(1)); }); }); }); !truthy(t305054) ? t305054 : Value((std::fabs(num(({ const Value t305053 = get(get(G.host4_6763, NM(219), SITE(206752)), NM(1992), SITE(206753)); truthy(t305053) ? t305053 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t305056 = get(e_124004, NM(3885), SITE(206754)); ({ const Value t305057[] = {TX(19233)}; invoke(t305056, NM(2613), SITE(206755), t305057, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_124006 = f6849(e_124004);
if (!truthy(to2_124006)) {
return undefined;
}
(void)({ const Value t305058 = e_124004; invoke(t305058, NM(2573), SITE(206756), nullptr, uint32_t(0)); });
(void)({ const Value t305059 = e_124004; invoke(t305059, NM(3907), SITE(206757), nullptr, uint32_t(0)); });
if (!truthy(b_124005)) {
{
(void)({ const Value t305060 = G.eaten_6856; ({ const Value t305061[] = {get(e_124004, NM(2574), SITE(206758))}; invoke(t305060, NM(307), SITE(206759), t305061, uint32_t(1)); }); });
return ({ const Value t305062[] = {to2_124006, e_124004}; call(G.handTo_6854, undefined, t305062, uint32_t(2)); });
}
}
(void)call(G.stays_6864, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6857 = made(SHAPE(3282), {b_124005, to2_124006, e_124004, ({ const Value t305063[] = {e_124004}; call(G.fingerTime_51, undefined, t305063, uint32_t(1)); }), ({ const Value t305064[] = {Value(function(w23774, "", 0, {}, 2)), Value(G.HELD3_6855)}; call(global(NM(223), SITE(206760)), undefined, t305064, uint32_t(2)); })}));
(void)({ const Value t305065 = get(b_124005, NM(18), SITE(206761)); ({ const Value t305066[] = {TX(3232)}; invoke(t305065, NM(307), SITE(206762), t305066, uint32_t(1)); }); });
return undefined;
}
// handUp 195110
Value w23798(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6886) {
return undefined;
}
(void)(G.pulled_6886 = false);
(void)(G.handAt_6882 = ({ const Value t305190 = global(NM(218), SITE(206920)); invoke(t305190, NM(219), SITE(206921), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305191 = G.latch_6888; !truthy(t305191) ? t305191 : call(G.keeps2_6893, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6895, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t305192[] = {Value(false)}; call(G.hand6_6885, undefined, t305192, uint32_t(1)); });
}
return undefined;
}
// flatWay 195898
Value w23915(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(207493)), Value(520.0), 2));
}
// function 196016
Value w23982(const Call& c) { Globals& G = *now_; (void)c;     Value k_124257 = c[0]; 
return ({ const Value t306207[] = {add(TX(19533), k_124257), (equal(k_124257, TX(1564)) ? TX(19534) : TX(19535)), listed({listed({Value(0.0), TX(19302)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19303)})}), Value((truthy(({ const Value t306208[] = {k_124257}; call(G.lively_327, undefined, t306208, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_124257, TX(1564)) ? TX(19536) : TX(19537))}; call(G.ask_7029, undefined, t306207, uint32_t(5)); });
}
// untag 196064
Value w24011(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306376[] = {G.tagT_7064}; call(global(NM(1331), SITE(207977)), undefined, t306376, uint32_t(1)); });
(void)({ const bool t306377 = true; set(G.TAG2_7063, NM(1162), Value(t306377), SITE(207978)); t306377; });
return undefined;
}
// race 196125
Value w24026(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t306454 = 2.0; set(G.S43_6782, NM(57), Value(t306454), SITE(208037)); t306454; });
(void)f6816(TX(2), Value(true));
(void)({ const Value t306455[] = {made(SHAPE(3288), {Value(2.0), TX(3003), Value(1.0), Value(0.0)})}; call(G.put6_7073, undefined, t306455, uint32_t(1)); });
(void)({ const double t306456 = 0.0; set(G.strip5_6774, NM(1895), Value(t306456), SITE(208038)); t306456; });
(void)f6829();
(void)f6821(undefined);
return undefined;
}
// display 196174
Value w24046(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306549 = ({ const bool t306544 = (((((((((({ Value t306541 = get(get(G.tour_7099, NM(76), SITE(208102)), NM(682), SITE(208103)); equal(t306541, get(G.TOUR_5563, NM(682), SITE(208104))); }) && !truthy(get(get(G.S43_6782, NM(233), SITE(208105)), NM(1082), SITE(208106)))) && !truthy(get(get(G.S43_6782, NM(233), SITE(208107)), NM(424), SITE(208108)))) && !truthy(get(get(G.S43_6782, NM(233), SITE(208109)), NM(2305), SITE(208110)))) && !truthy(get(get(G.S43_6782, NM(233), SITE(208111)), NM(189), SITE(208112)))) && !truthy(get(get(G.S43_6782, NM(233), SITE(208113)), NM(271), SITE(208114)))) && equal(get(get(G.S43_6782, NM(233), SITE(208115)), NM(2583), SITE(208116)), Value(2.0))) && !truthy(get(get(G.S43_6782, NM(233), SITE(208117)), NM(91), SITE(208118)))) && !truthy(get(get(G.S43_6782, NM(233), SITE(208119)), NM(4513), SITE(208120)))) && !truthy(get(get(G.S43_6782, NM(233), SITE(208121)), NM(4512), SITE(208122)))); !t306544 ? Value(t306544) : ({ const Value t306542 = G.TOUCH_7077; ({ const Value t306543[] = {Value(function(w24047, "", 1, {}, 2))}; invoke(t306542, NM(597), SITE(208123), t306543, uint32_t(1)); }); }); }); !truthy(t306549) ? t306549 : ({ const Value t306547 = ({ const Value t306545 = global(NM(50), SITE(208124)); ({ const Value t306546[] = {G.SPEED2_323}; invoke(t306545, NM(112), SITE(208125), t306546, uint32_t(1)); }); }); ({ const Value t306548[] = {Value(function(w24048, "", 1, {}, 2))}; invoke(t306547, NM(597), SITE(208126), t306548, uint32_t(1)); }); }); });
}
// rolling 196178
Value w24052(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306571 = ({ const Value t306570 = get(G.S43_6782, NM(2557), SITE(208141)); !truthy(t306570) ? t306570 : Value((equal(get(G.S43_6782, NM(603), SITE(208142)), TX(3062)) || equal(get(G.S43_6782, NM(603), SITE(208143)), TX(52)))); }); !truthy(t306571) ? t306571 : Value((std::fabs(num(get(get(G.host4_6763, NM(219), SITE(208144)), NM(1992), SITE(208145)))) > 3.0)); });
}
// function 198109
Value w24285(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4786, undefined, nullptr, uint32_t(0));
for (Walk t307889(listed({get(G.tour_7099, NM(500), SITE(209231)), get(G.tour_7099, NM(481), SITE(209232))})); t307889.next();) { Value w_124606 = t307889.now();
if (truthy(w_124606)) {
(void)({ Value t307891; t307891 = ({ const Value t307893 = get(({ const Value t307892[] = {w_124606}; call(G.liveOf_2681, undefined, t307892, uint32_t(1)); }), NM(1467), SITE(209233)); if (t307893.none()) goto L307890; invoke(t307893, NM(530), SITE(209234), nullptr, uint32_t(0)); }); L307890: t307891; });
}
}
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)w47, "roadshape.js:46 function"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)w399, "townfolk.js:50 function"},
{(const void*)f446, "mould.js:22 over25"},
{(const void*)w534, "waterface.js:43 function"},
{(const void*)f619, "window.js:20 box11"},
{(const void*)f739, "road.js:209 at19"}, {(const void*)w739, "road.js:209 at19"},
{(const void*)w743, "road.js:23 function"},
{(const void*)f789, "road.js:184 across4"}, {(const void*)w789, "road.js:184 across4"},
{(const void*)w792, "road.js:192 function"},
{(const void*)f796, "road.js:195 lanes2"}, {(const void*)w796, "road.js:195 lanes2"},
{(const void*)f851, "roadfine.js:89 tubes"},
{(const void*)f892, "roadkit.js:86 stonesIn"},
{(const void*)f914, "massif.js:34 wide4"},
{(const void*)f963, "figure.js:200 rect"},
{(const void*)w982, "figure.js:207 corn"},
{(const void*)w1002, "figure.js:211 book"},
{(const void*)w1026, "figure.js:212 ticket"},
{(const void*)w1048, "figure.js:215 drum"},
{(const void*)w1052, "figure.js:215 case2"},
{(const void*)f1064, "fauna.js:150 leg3"}, {(const void*)w1064, "fauna.js:150 leg3"},
{(const void*)f1113, "wildkin.js:13 kit"},
{(const void*)f1143, "wildkin.js:132 q2"},
{(const void*)w1212, "stationroom.js:92 function"},
{(const void*)w1215, "stationroom.js:98 function"},
{(const void*)f1228, "stationkinds.js:142 E2"},
{(const void*)f1290, "restplace.js:26 run9"},
{(const void*)f1293, "restplace.js:37 r4"}, {(const void*)w1293, "restplace.js:37 r4"},
{(const void*)w1315, "restplace.js:52 function"},
{(const void*)w1316, "restplace.js:52 function"},
{(const void*)f1321, "restplace.js:63 tree"},
{(const void*)w1491, "stationlocal.js:139 function"},
{(const void*)g1543, "stationwild.js:12 function"}, {(const void*)w1543, "stationwild.js:12 function"},
{(const void*)g1632, "stationwild.js:54 function"}, {(const void*)w1632, "stationwild.js:54 function"},
{(const void*)g1641, "stationwild.js:56 function"}, {(const void*)w1641, "stationwild.js:56 function"},
{(const void*)g1648, "stationwild.js:57 function"}, {(const void*)w1648, "stationwild.js:57 function"},
{(const void*)w1663, "stationwild.js:61 function"},
{(const void*)g1709, "stationrest.js:54 function"}, {(const void*)w1709, "stationrest.js:54 function"},
{(const void*)w1784, "stationmoonrest.js:30 function"},
{(const void*)w1807, "stationmoonrest.js:41 function"},
{(const void*)w1859, "stationmoon.js:20 function"},
{(const void*)g1865, "stationmoon.js:25 function"}, {(const void*)w1865, "stationmoon.js:25 function"},
{(const void*)w1926, "stationway.js:57 function"},
{(const void*)w1981, "cloudpaint.js:119 function"},
{(const void*)w1985, "cloudpaint.js:210 f3"},
{(const void*)w2097, "roadcut.js:30 function"},
{(const void*)f2128, "roadpaint.js:15 surface"},
{(const void*)f2142, "roadpaint.js:30 trace5"},
{(const void*)f2157, "roadpaint.js:48 ends4"},
{(const void*)f2319, "roadview.js:397 still13"},
{(const void*)f2521, "roadview.js:765 run9"},
{(const void*)w2552, "roadview.js:830 tone"},
{(const void*)f2700, "roadview.js:838 X"},
{(const void*)w2734, "roadview.js:955 function"},
{(const void*)w2906, "nevadaland.js:158 function"},
{(const void*)w2916, "nevadaland.js:168 function"},
{(const void*)w3013, "africalittles.js:106 function"},
{(const void*)f3031, "africaview.js:100 mat5"}, {(const void*)w3031, "africaview.js:100 mat5"},
{(const void*)f3075, "africamarket.js:63 dark5"},
{(const void*)w3154, "asiaview.js:202 function"},
{(const void*)w3169, "asiaview.js:445 function"},
{(const void*)w3189, "asiaplaces.js:57 function"},
{(const void*)f3206, "asiaplaces.js:102 r4"}, {(const void*)w3206, "asiaplaces.js:102 r4"},
{(const void*)w3221, "asiaplaces.js:133 function"},
{(const void*)f3259, "africaplaces.js:97 shops"},
{(const void*)f3303, "floridaview.js:216 tree3"},
{(const void*)w3393, "moonlock.js:40 function"},
{(const void*)f3413, "moonlock.js:82 lockWord"}, {(const void*)w3413, "moonlock.js:82 lockWord"},
{(const void*)f3545, "mooncity.js:147 P15"},
{(const void*)f3574, "mooncity.js:188 r4"},
{(const void*)w3670, "moonlockview.js:89 function"},
{(const void*)w3728, "dreamview.js:51 function"},
{(const void*)w3823, "japantokyo.js:58 function"},
{(const void*)f3996, "japansights.js:87 warehouses"}, {(const void*)w3996, "japansights.js:87 warehouses"},
{(const void*)w4030, "japanlittles.js:23 function"},
{(const void*)f4092, "bridges.js:11 build4"},
{(const void*)f4105, "bridges.js:37 brookAt"},
{(const void*)w4165, "earth.js:77 function"},
{(const void*)f4191, "earth.js:92 under7"},
{(const void*)f4200, "earth.js:100 share9"}, {(const void*)w4200, "earth.js:100 share9"},
{(const void*)w4414, "borewall.js:45 function"},
{(const void*)w4585, "form3.js:40 function"},
{(const void*)f4756, "houses.js:41 at19"}, {(const void*)w4756, "houses.js:41 at19"},
{(const void*)f4784, "lineup.js:41 crew"},
{(const void*)w4791, "loose.js:34 function"},
{(const void*)f4901, "gate.js:26 col"},
{(const void*)f4988, "wetland.js:13 lev"},
{(const void*)w5012, "skin.js:13 front"},
{(const void*)w5019, "skin.js:15 function"},
{(const void*)w5063, "solid.js:12 function"},
{(const void*)w5064, "solid.js:12 function"},
{(const void*)f5076, "solid.js:21 a2"},
{(const void*)w5157, "solid.js:80 function"},
{(const void*)w5163, "solid.js:81 function"},
{(const void*)f5360, "scene.js:200 limb3"},
{(const void*)f5367, "scene.js:236 cog"},
{(const void*)w5486, "board.js:53 curve5"},
{(const void*)w5490, "board.js:57 function"},
{(const void*)f5539, "heat.js:27 coats2"},
{(const void*)f5681, "story.js:566 hear2"}, {(const void*)w5681, "story.js:566 hear2"},
{(const void*)f5706, "story.js:587 away3"}, {(const void*)w5706, "story.js:587 away3"},
{(const void*)w5725, "careerroad.js:24 function"},
{(const void*)f5867, "career.js:662 skyFor"},
{(const void*)w5908, "career.js:752 function"},
{(const void*)f5919, "career.js:799 myPart"},
{(const void*)w5921, "career.js:804 function"},
{(const void*)w5956, "career.js:892 south"},
{(const void*)w5961, "career.js:904 function"},
{(const void*)w6018, "shopcal.js:15 function"},
{(const void*)w6054, "shoprudy.js:35 function"},
{(const void*)w6172, "shopollie.js:67 function"},
{(const void*)w6245, "shopdrive.js:37 function"},
{(const void*)w6265, "shopdrive.js:48 function"},
{(const void*)f6275, "shophome.js:41 still11"}, {(const void*)w6275, "shophome.js:41 still11"},
{(const void*)w6316, "shophome.js:64 function"},
{(const void*)w6354, "shopshed.js:26 function"},
{(const void*)w6410, "shopshed.js:191 view"},
{(const void*)w6535, "shoppaint.js:32 function"},
{(const void*)w6584, "shopacts.js:56 function"},
{(const void*)w6664, "shopvoice.js:22 function"},
{(const void*)w6835, "main.js:104 function"},
{(const void*)w6873, "main.js:525 function"},
{(const void*)w6917, "main.js:798 function"},
{(const void*)f7159, "dials2.js:9 vmax"},
{(const void*)w7208, "dials2.js:116 back"},
{(const void*)w7213, "dials2.js:137 max"},
{(const void*)w7246, "dials2.js:221 function"},
{(const void*)w7322, "dials2.js:401 function"},
{(const void*)w7381, "dials.js:72 dots"},
{(const void*)f7402, "dials.js:95 rnd5"},
{(const void*)w7451, "dials.js:164 num2"},
{(const void*)w7490, "dials.js:276 top"},
{(const void*)w7587, "dials.js:427 cell"},
{(const void*)w7675, "clocks.js:16 v"},
{(const void*)w7737, "clocks.js:215 function"},
{(const void*)w7763, "clocks.js:248 function"},
{(const void*)w7808, "report.js:12 shell"},
{(const void*)w7812, "report.js:16 function"},
{(const void*)w7823, "report.js:20 function"},
{(const void*)w7872, "noise.js:2 clamp4"},
{(const void*)w7975, "paint.js:87 draw"},
{(const void*)w8183, "traffic.js:237 nose"},
{(const void*)w8185, "traffic.js:248 lid"},
{(const void*)w8188, "traffic.js:250 nose"},
{(const void*)w8234, "traffic.js:313 nose"},
{(const void*)w8291, "traffic.js:429 first"},
{(const void*)w8318, "traffic.js:470 function"},
{(const void*)w8411, "traffic.js:634 face"},
{(const void*)f8517, "eight.js:578 knob2"},
{(const void*)w8623, "carvents.js:37 function"},
{(const void*)w8634, "carart.js:1324 function"},
{(const void*)w8737, "young.js:118 draw"},
{(const void*)w9080, "cars2.js:189 bonnet"},
{(const void*)w9401, "tunnelwall.js:15 kitOf3"},
{(const void*)w9434, "form.js:42 clip"},
{(const void*)w9459, "townside.js:29 function"},
{(const void*)w9570, "water.js:57 function"},
{(const void*)w9572, "water.js:60 list"},
{(const void*)w9670, "germanchurches.js:62 function"},
{(const void*)w9738, "pumproofs.js:18 familyOf"},
{(const void*)w9827, "germanystation.js:83 function"},
{(const void*)w9832, "germanystation.js:96 function"},
{(const void*)w9871, "alpsview.js:61 function"},
{(const void*)w9967, "germanysights.js:11 afloat"},
{(const void*)w9972, "germanysights.js:31 heap"},
{(const void*)w10112, "germanyland.js:140 heartsOf"},
{(const void*)w10114, "germanyland.js:145 chemistAt"},
{(const void*)w10214, "germanylittles.js:101 function"},
{(const void*)w10302, "roadfine.js:46 sort"},
{(const void*)w10310, "roadfine.js:48 buggy"},
{(const void*)w10397, "roadfast.js:10 fresh"},
{(const void*)w10463, "roadclose.js:50 function"},
{(const void*)w10499, "roadsolid.js:55 room"},
{(const void*)w10546, "roadhand.js:17 ground"},
{(const void*)w10558, "roadhand.js:46 waits_"},
{(const void*)w10651, "roadcount.js:55 weekday"},
{(const void*)w10767, "roadage.js:53 function"},
{(const void*)w10901, "figure.js:39 sit"},
{(const void*)w10955, "figure.js:94 read"},
{(const void*)w10977, "figure.js:116 shiver"},
{(const void*)w10986, "figure.js:126 gun"},
{(const void*)w10994, "figure.js:134 offer"},
{(const void*)w11029, "wildkin.js:9 function"},
{(const void*)f11123, "roadside.js:117 add11"},
{(const void*)w11133, "roadyard.js:15 nozzle"},
{(const void*)w11152, "roadyard.js:71 constructor"},
{(const void*)w11259, "roadstop.js:80 front2"},
{(const void*)w11444, "stationplays.js:107 function"},
{(const void*)w11490, "stationway.js:34 own5"},
{(const void*)w11515, "stationlife.js:71 constructor"},
{(const void*)w11578, "stationlife.js:145 function"},
{(const void*)w11805, "shopthings.js:1 ENGINES"},
{(const void*)w11811, "shopthings.js:1 basket"},
{(const void*)w11816, "shopthings.js:1 boxstand"},
{(const void*)w11880, "cloudpaint.js:78 bank3"},
{(const void*)w11897, "cloudpaint.js:146 function"},
{(const void*)w11968, "clouds.js:175 function"},
{(const void*)w12035, "wild.js:14 when"},
{(const void*)w12090, "wild.js:107 held"},
{(const void*)w12141, "weatherview.js:81 road"},
{(const void*)w12215, "shopthings.js:49 boxstand"},
{(const void*)w12422, "light.js:10 hex5"},
{(const void*)w12551, "alpssights.js:6 across"},
{(const void*)w12586, "alpssights.js:59 oldfort"},
{(const void*)w12674, "alpsland.js:8 jags"},
{(const void*)w12733, "alpsregions.js:7 larchwood"},
{(const void*)w12735, "alpsregions.js:8 regions4"},
{(const void*)w12826, "alps.js:65 dwarf"},
{(const void*)w12846, "nevadaview.js:13 area"},
{(const void*)w12881, "nevadaview.js:46 paloverde"},
{(const void*)w12926, "nevadaview.js:233 function"},
{(const void*)w12957, "nevadaview.js:274 coyote"},
{(const void*)w13043, "nevadaland.js:30 palmtree"},
{(const void*)w13195, "nevadasights.js:68 castlepark"},
{(const void*)w13199, "nevadasights.js:75 school"},
{(const void*)f13490, "nevadacity.js:110 h4"},
{(const void*)w13506, "nevada.js:7 plain4"},
{(const void*)w13513, "nevada.js:42 species"},
{(const void*)f13628, "africalittles.js:39 r4"},
{(const void*)w13642, "africalittles.js:47 rhinos"},
{(const void*)w13705, "africaview.js:7 at9"},
{(const void*)w13746, "africaview.js:45 function"},
{(const void*)f13799, "africaview.js:162 mat5"},
{(const void*)f13819, "stalls.js:22 up6"},
{(const void*)w13888, "africamarket.js:47 bikes"},
{(const void*)w13906, "asiaview.js:10 pane7"},
{(const void*)w14010, "asiaview.js:274 function"},
{(const void*)w14075, "asiaview.js:391 monkeys"},
{(const void*)w14105, "asiaplaces.js:7 shade7"},
{(const void*)w14126, "asiaplaces.js:145 floatvillage"},
{(const void*)f14143, "asiaplaces.js:170 win3"},
{(const void*)w14163, "asiaplaces.js:193 brickshrines"},
{(const void*)w14285, "africaplaces.js:166 granaries"},
{(const void*)w14320, "africaplaces.js:209 runners"},
{(const void*)w14329, "africaplaces.js:219 minttea"},
{(const void*)w14431, "asiabazaar.js:23 function"},
{(const void*)w14452, "asiabazaar.js:52 back2"},
{(const void*)w14482, "asiabazaar.js:82 function"},
{(const void*)w14596, "floridaview.js:157 function"},
{(const void*)w14605, "floridaview.js:170 marina"},
{(const void*)w14897, "floridaplaces.js:280 function"},
{(const void*)w14926, "floridacity.js:25 r"},
{(const void*)w14976, "florida.js:65 function"},
{(const void*)w15076, "moonstamp.js:54 function"},
{(const void*)w15340, "moonsights.js:12 function"},
{(const void*)w15401, "dreamview.js:9 either2"},
{(const void*)w15417, "dreamview.js:99 blinker"},
{(const void*)w15433, "dreamview.js:118 function"},
{(const void*)w15465, "dreamview.js:188 rocks"},
{(const void*)w15756, "japanlittles.js:18 function"},
{(const void*)w15770, "japanlittles.js:37 crowBird"},
{(const void*)w15809, "japanlittles.js:81 tanukis"},
{(const void*)w15949, "japan.js:80 species"},
{(const void*)w15987, "track.js:64 lay3"},
{(const void*)w16012, "stamps.js:24 function"},
{(const void*)w16086, "earth.js:96 edgeOf3"},
{(const void*)w16165, "roofs.js:119 stream"},
{(const void*)w16246, "sites.js:21 pick"},
{(const void*)w16339, "sites.js:142 function"},
{(const void*)w16381, "sites.js:226 function"},
{(const void*)w16460, "close.js:17 function"},
{(const void*)w16462, "close.js:19 function"},
{(const void*)f16533, "moon.js:69 V5"},
{(const void*)w16556, "moon.js:89 function"},
{(const void*)w16681, "moon.js:161 function"},
{(const void*)w16865, "cast.js:15 constructor"},
{(const void*)w16870, "cast.js:31 where"},
{(const void*)w16979, "scene.js:137 bankAt"},
{(const void*)w17058, "scene.js:222 function"},
{(const void*)w17168, "scene.js:327 wooded"},
{(const void*)w17227, "scene.js:411 stand"},
{(const void*)w17311, "pen.js:22 constructor"},
{(const void*)w17328, "pen.js:37 function"},
{(const void*)w17371, "out.js:17 function"},
{(const void*)w17494, "herd.js:10 function"},
{(const void*)w17499, "herd.js:18 add11"},
{(const void*)w17510, "herd.js:46 A_2"},
{(const void*)w17604, "marks.js:5 one10"},
{(const void*)w17632, "others.js:56 function"},
{(const void*)w17710, "view.js:36 sure"},
{(const void*)w17782, "view.js:172 far_"},
{(const void*)w17818, "cab.js:26 squat"},
{(const void*)w17869, "glass.js:48 flake"},
{(const void*)w18147, "ride.js:18 waits"},
{(const void*)w18158, "ride.js:38 floor"},
{(const void*)w18221, "strip.js:98 map"},
{(const void*)w18260, "profile.js:11 list"},
{(const void*)w18266, "profile.js:14 function"},
{(const void*)w18301, "garage.js:46 function"},
{(const void*)w18371, "link.js:22 ready"},
{(const void*)w18413, "wheel.js:66 stop"},
{(const void*)w18481, "eveningroad.js:22 begin"},
{(const void*)w18490, "eveningroad.js:44 now"},
{(const void*)w18493, "evening.js:16 headStart"},
{(const void*)f18515, "evening.js:57 note2"},
{(const void*)w18551, "crowd.js:98 count"},
{(const void*)w18658, "surroundlife.js:22 function"},
{(const void*)w18738, "surroundlife.js:105 function"},
{(const void*)w18790, "surroundlife.js:161 function"},
{(const void*)w18992, "surround.js:161 function"},
{(const void*)w19080, "surround.js:273 vacuum"},
{(const void*)w19082, "surround.js:279 spread"},
{(const void*)w19129, "station.js:99 function"},
{(const void*)w19152, "station.js:142 function"},
{(const void*)f19230, "radio.js:53 F6"},
{(const void*)w19285, "announcer.js:78 function"},
{(const void*)w19373, "stage.js:75 function"},
{(const void*)f19457, "venue.js:76 PX"}, {(const void*)w19457, "venue.js:76 PX"},
{(const void*)w19523, "venue.js:163 marks"},
{(const void*)w19591, "roaddock.js:27 along"},
{(const void*)w19652, "bend.js:11 look"},
{(const void*)w19689, "reins.js:70 block"},
{(const void*)w19803, "tour.js:199 wear"},
{(const void*)w19807, "tour.js:214 line"},
{(const void*)w19861, "tour.js:299 function"},
{(const void*)f19959, "pad.js:16 ok2"}, {(const void*)w19959, "pad.js:16 ok2"},
{(const void*)w19967, "pad.js:31 get"},
{(const void*)w20079, "heat.js:94 reckon"},
{(const void*)w20170, "story.js:156 lines"},
{(const void*)w20344, "story.js:446 lines"},
{(const void*)w20374, "story.js:512 function"},
{(const void*)w20423, "career.js:94 kindsFor"},
{(const void*)w20435, "career.js:172 him"},
{(const void*)w20635, "career.js:503 text"},
{(const void*)w20695, "career.js:573 dyno"},
{(const void*)w20858, "career.js:977 function"},
{(const void*)w20963, "career.js:1055 function"},
{(const void*)w20967, "career.js:1056 bank"},
{(const void*)w21135, "shopcar.js:26 cover"},
{(const void*)w21142, "shopcar.js:35 function"},
{(const void*)w21201, "shopollie.js:1 DIM"},
{(const void*)w21276, "shopollie.js:84 lift4"},
{(const void*)w21337, "shopollie.js:148 function"},
{(const void*)w21338, "shopollie.js:148 function"},
{(const void*)w21415, "shophome.js:1 idle"},
{(const void*)w21480, "shophome.js:5 on6"},
{(const void*)w21481, "shophome.js:5 rng5"},
{(const void*)w21600, "shophome.js:139 function"},
{(const void*)w21631, "shopshed.js:41 still"},
{(const void*)w21708, "shopshed.js:113 play"},
{(const void*)w21749, "shoppaint.js:8 rgb11"},
{(const void*)w21778, "shopacts.js:170 mix"},
{(const void*)w21840, "shoplife.js:32 function"},
{(const void*)w21850, "shoplife.js:36 function"},
{(const void*)w21869, "shoplife.js:42 function"},
{(const void*)w21947, "shopsound.js:18 takes"},
{(const void*)w21996, "shop.js:19 enter"},
{(const void*)w22072, "shop.js:93 function"},
{(const void*)w22327, "firstplaces.js:118 live"},
{(const void*)w22386, "firstevening.js:55 leave"},
{(const void*)w22400, "firstevening.js:88 goal"},
{(const void*)w22523, "tin.js:97 function"},
{(const void*)w22615, "weekcard.js:58 sheeted"},
{(const void*)f22616, "weekcard.js:58 one11"},
{(const void*)w22633, "weekcard.js:84 function"},
{(const void*)w22894, "storyart.js:84 function"},
{(const void*)w23035, "storyart.js:149 function"},
{(const void*)w23092, "storyart.js:188 function"},
{(const void*)w23141, "storyart.js:203 live"},
{(const void*)w23375, "roadcards.js:61 back"},
{(const void*)w23383, "roadcards.js:69 live"},
{(const void*)w23483, "careerview.js:80 lands"},
{(const void*)w23498, "careerview.js:107 function"},
{(const void*)w23506, "careerview.js:121 out"},
{(const void*)w23590, "careerview.js:206 function"},
{(const void*)w23620, "careerview.js:247 function"},
{(const void*)w23639, "careerview.js:263 function"},
{(const void*)w23698, "main.js:39 under12"},
{(const void*)w23773, "main.js:240 function"},
{(const void*)w23798, "main.js:274 handUp"},
{(const void*)w23915, "main.js:383 flatWay"},
{(const void*)w23982, "main.js:430 function"},
{(const void*)w24011, "main.js:455 untag"},
{(const void*)w24026, "main.js:468 race"},
{(const void*)w24046, "main.js:473 display"},
{(const void*)w24052, "main.js:476 rolling"},
{(const void*)w24285, "main.js:779 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
