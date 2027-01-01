#include "game.hpp"
// haul 10787
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9084 = c[0]; Value put7_9085 = c[1]; const Value t772 = listOf(c[2]); Value x02_9086 = element(t772, 0.0); Value y02_9087 = element(t772, 1.0); Value size2_9088 = element(t772, 2.0); Value S44_9089 = element(t772, 3.0); Value TT_9090 = element(t772, 4.0); 
double k_9091 = (num(size2_9088) / 340.0); Value uv_9092 = Value(function(w67, "uv", 3, {kind3_9084, x02_9086, Value(k_9091), S44_9089, y02_9087, TT_9090}, 2));


if (equal(kind3_9084, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9085, uv_9092);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9085, uv_9092);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9085, uv_9092);
}
} else {
if (equal(kind3_9084, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9085, uv_9092);
} else {
if (equal(kind3_9084, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9085, uv_9092);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9085, uv_9092);
double N8_9129 = 8.0; double z0_9130 = (-24.0); double z1_9131 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9132 = t773.now();
{
Value ring7_9133 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9129 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9129)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9134 = 98.0;
{ double i_9140 = 0.0;
for (; (i_9140 < N8_9129); (i_9140 = (i_9140 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9133, i_9140)); Value a2_9141 = element(t777, 0.0); Value b_9142 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9133, (i_9140 + 1.0))); Value c2_9143 = element(t778, 0.0); Value d_9144 = element(t778, 1.0); Value nn_9145 = ({ const Value t779[] = {listed({Value((num(add(a2_9141, c2_9143)) / 2.0)), Value((num(add(b_9142, d_9144)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9146 = listed({listed({a2_9141, b_9142, Value(z0_9130)}), listed({a2_9141, b_9142, Value(z1_9131)}), listed({c2_9143, d_9144, Value(z1_9131)}), listed({c2_9143, d_9144, Value(z0_9130)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9147 = t780.now();
{
const Value t781 = listOf(element(l_9146, q2_9147)); Value x_9148 = element(t781, 0.0); Value y_9149 = element(t781, 1.0); Value z_9150 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9132, x_9148), add(Value(Y_9134), y_9149), z_9150}), ({ const Value t783[] = {TX(79), Value(((num(z_9150) - z0_9130) / (z1_9131 - z0_9130))), Value(f73(y_9149))}; call(uv_9092, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9145}; call(put7_9085, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9130), Value(1.0)}), listed({Value(z1_9131), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9151 = element(t785, 0.0); Value s2_9152 = element(t785, 1.0);
{ double i_9153 = 1.0;
for (; (i_9153 < (N8_9129 - 1.0)); (i_9153 = (i_9153 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9153), Value((i_9153 + 1.0))})); t787.next();) { Value q2_9154 = t787.now();
{
const Value t788 = listOf(element(ring7_9133, q2_9154)); Value x_9155 = element(t788, 0.0); Value y_9156 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9132, x_9155), add(Value(Y_9134), y_9156), z_9151}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9152) * num(x_9155)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9156))}; call(uv_9092, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9152)))})}; call(put7_9085, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9084, TX(84))) {
{
double N8_9157 = 8.0; double M7_9158 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9159 = t791.now();
{

{ double i_9169 = 0.0;
for (; (i_9169 < N8_9157); (i_9169 = (i_9169 + 1.0))) {
{ double j_9170 = 0.0;
for (; (j_9170 < M7_9158); (j_9170 = (j_9170 + 1.0))) {
{
Value a2_9171 = ({ double t794 = i_9169; f74(t794, j_9170, N8_9157, M7_9158, m3_9159); }); Value b_9172 = ({ double t795 = (i_9169 + 1.0); f74(t795, j_9170, N8_9157, M7_9158, m3_9159); }); Value c2_9173 = ({ double t796 = (i_9169 + 1.0); f74(t796, (j_9170 + 1.0), N8_9157, M7_9158, m3_9159); }); Value d_9174 = ({ double t797 = i_9169; f74(t797, (j_9170 + 1.0), N8_9157, M7_9158, m3_9159); });
for (Walk t798(listed({(truthy(j_9170) ? listed({a2_9171, b_9172, c2_9173}) : null), ((j_9170 < (M7_9158 - 1.0)) ? listed({a2_9171, c2_9173, d_9174}) : null)})); t798.next();) { Value t_9175 = t798.now();
for (Walk t799(({ const Value t800 = t_9175; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9176 = t799.now();
(void)({ const Value t801[] = {get(q2_9176, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9176, NM(125), SITE(396))); const Value t802r = call(uv_9092, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9176, NM(126), SITE(397))}; call(put7_9085, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9177 = 0.0;
for (; (e_9177 < 12.0); (e_9177 = (e_9177 + 1.0))) {
{
double z_9178 = ((-20.0) + ((72.0 * Jmod(e_9177, 6.0)) / 5.0)); double y_9179 = ((e_9177 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9177), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9177), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9180 = ((e_9177 < 6.0) ? 24.0 : 38.0); double w_9181 = 17.0; double h4_9182 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9177), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9183 = ((e_9177 < 6.0) ? 5.0 : 6.0); double t_9184 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9177), add(m3_9159, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9177, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9177, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9185 = (num(m3_9159) * (o_9180 - ((w_9181 * std::fabs(std::sin(t_9184))) * 0.4))); double dx_9186 = ((num(m3_9159) * w_9181) * std::sin(t_9184)); double dz_9187 = (w_9181 * std::cos(t_9184));
(void)({ Value t812 = (truthy(Jmod(e_9177, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9185 - dx_9186)), Value(y_9179), Value((z_9178 - dz_9187))}), listed({Value((X_9185 + dx_9186)), Value(y_9179), Value((z_9178 + dz_9187))}), listed({Value(((X_9185 + dx_9186) + ((num(m3_9159) * out10_9183) * 0.6))), Value((y_9179 + h4_9182)), Value((z_9178 + dz_9187))}), listed({Value(((X_9185 - dx_9186) + ((num(m3_9159) * out10_9183) * 0.6))), Value((y_9179 + h4_9182)), Value((z_9178 - dz_9187))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9159, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9085, uv_9092); });
}
} }
}
}
}
} else {
if (equal(kind3_9084, TX(87))) {
{
double R6_9189 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9200 = element(t815, 0.0); Value q2_9201 = element(t815, 1.0);
{
double z_9202 = (13.0 - (num(element(q2_9201, 0.0)) * 0.62)); Value y_9203 = element(q2_9201, 1.0); double x_9204 = (num(element(q2_9201, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9200), 7.0))), x_9204, y_9203, z_9202, R6_9189, R6_9189, put7_9085, uv_9092);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9200), 7.0))); Value t818 = listed({listed({Value(x_9204), Value((num(y_9203) - R6_9189)), Value((z_9202 - R6_9189))}), listed({Value(x_9204), Value((num(y_9203) - R6_9189)), Value((z_9202 + R6_9189))}), listed({Value(x_9204), add(y_9203, Value(R6_9189)), Value((z_9202 + R6_9189))}), listed({Value(x_9204), add(y_9203, Value(R6_9189)), Value((z_9202 - R6_9189))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9085, uv_9092); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9205 = element(t820, 0.0); Value b_9206 = element(t820, 1.0); Value c2_9207 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9208 = t821.now();
{
double s2_9209 = ((equal(i_9208, Value(1.0)) || equal(i_9208, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9210 = less(i_9208, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9209 * num(a2_9205))), Value((top3_9210 ? 268.0 : 74.0)), Value(((top3_9210 ? 14.0 : 30.0) + (s2_9209 * num(b_9206))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9092, undefined, t823, uint32_t(3)); }), c2_9207, Value(0.0), (equal(c2_9207, Value(6.0)) ? listed({Value((s2_9209 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9209 * 0.45))}))}; call(put7_9085, undefined, t822, uint32_t(5)); });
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
// function 11387
Value w89(const Call& c) { (void)c;   const Value r4_9257 = c.fn->held_()[0];  Value q2_9264 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9264); t984->push(add(r4_9257, Value(1.0))); Value{t984}; });
}
// PARTS 16220
Value f148(Value k_9556, Value rear2_9557, Value land2_9558) { Globals& G = *now_; 
if (equal(k_9556, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9557; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9556, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9557)) ? rear2_9557 : TX(178))});
}
if (equal(k_9556, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9556, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9556, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9557; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9557; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9556, TX(190)) && equal(land2_9558, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9556, ({ const Value t2013 = element(G.TOWS_571, k_9556); truthy(t2013) ? t2013 : null; })});
}
// function 19878
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10035 = c.fn->held_()[0]; const double e_10036 = num(c.fn->held_()[1]);  Value v_10038 = c[0]; Value i_10039 = c[1]; 
Value a2_10040 = element(q2_10035, Jmax(0.0, (num(i_10039) - 1.0))); Value b_10041 = element(q2_10035, Jmin(e_10036, num(add(i_10039, Value(1.0))))); Value t_10042 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10041, 0.0); (num(t2813) - num(element(a2_10040, 0.0))); })), Value(({ Value t2814 = element(b_10041, 1.0); (num(t2814) - num(element(a2_10040, 1.0))); })), Value(({ Value t2815 = element(b_10041, 2.0); (num(t2815) - num(element(a2_10040, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10043 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10042, Value((-num(element(t_10042, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10043 = (less(({ const Value t2820[] = {w_10043}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10042, Value((-num(element(t_10042, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10043}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10038, t_10042, w_10043, ({ const Value t2821[] = {t_10042, w_10043}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// body3 24471
Value f329(Value o_10717, Value ctx_10712, Value lean6_10771, Value a2_10718, Value d_10719) { 
if (truthy(get(o_10717, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10712; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10717, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10771)) {
{
double c2_10915 = (truthy(get(a2_10718, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10719, NM(435), SITE(2854))) / 2.0)); double h4_10916 = (num(get(element(get(a2_10718, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10712; ({ const Value t4844[] = {Value(c2_10915), Value(h4_10916)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10712; ({ const Value t4846[] = {lean6_10771}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10712; ({ const Value t4848[] = {Value((-c2_10915)), Value((-h4_10916))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// folkIn 37878
Value f384(Value w_11288, Value a2_11289, Value b_11290, Value time_11291, Value q2_11292) { Globals& G = *now_; if (missing(q2_11292)) q2_11292 = Value(object()); 
Value out10_11293 = Value(array()); Value land2_11294 = get(w_11288, NM(104), SITE(3619));
if (truthy(({ const bool t5926 = equal(get(land2_11294, NM(80), SITE(3620)), TX(191)); t5926 ? Value(t5926) : get(w_11288, NM(482), SITE(3621)); }))) {
return out10_11293;
}
Value built3_11295 = ({ double t5927 = (num(a2_11289) - 400.0); f383(w_11288, Value(t5927), add(b_11290, Value(400.0))); });
{ double f3_11296 = (std::floor((num(a2_11289) / G.FIELD2_1034)) - 2.0);
for (; ({ double t5929 = f3_11296; (t5929 <= (std::floor((num(b_11290) / G.FIELD2_1034)) + 2.0)); }); (f3_11296 = (f3_11296 + 1.0))) {
{
double s0_11297 = ({ double t5930 = f3_11296; (t5930 * G.FIELD2_1034); });
if ((s0_11297 < 0.0)) {
continue;
}
Value c2_11298 = ({ const Value t5931 = w_11288; ({ const Value t5932[] = {Value(s0_11297)}; invoke(t5931, NM(480), SITE(3622), t5932, uint32_t(1)); }); }); Value R6_11299 = get(c2_11298, NM(329), SITE(3623));
if (!truthy(({ Value t5934; t5934 = ({ const Value t5935 = R6_11299; if (t5935.none()) goto L5933; get(t5935, NM(487), SITE(3624)); }); L5933: t5934; }))) {
continue;
}
double n0_11300 = ({ double t5946 = ({ double t5944 = ({ double t5942 = (1.6 * num(({ const Value t5937 = ({ Value t5936 = G.MANY2_1036; element(t5936, get(c2_11298, NM(199), SITE(3625))); }); !t5937.none() ? t5937 : Value(2.8); }))); (t5942 * num(({ const Value t5938[] = {({ const Value t5939 = get(q2_11292, NM(488), SITE(3626)); !t5939.none() ? t5939 : Value(13.0); }), ({ const Value t5940 = G.LATE3_1037; ({ const Value t5941[] = {get(c2_11298, NM(199), SITE(3627))}; invoke(t5940, NM(84), SITE(3628), t5941, uint32_t(1)); }); })}; call(G.busy2_1038, undefined, t5938, uint32_t(2)); }))); }); (t5944 * (1.0 - (0.6 * num(({ const Value t5943 = get(q2_11292, NM(489), SITE(3629)); truthy(t5943) ? t5943 : Value(0.0); }))))); }); (t5946 * (less(({ const Value t5945 = get(q2_11292, NM(490), SITE(3630)); !t5945.none() ? t5945 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t5947((truthy(get(q2_11292, NM(491), SITE(3631))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t5947.next();) { Value side8_11301 = t5947.now();
{
double e_11302 = (less(side8_11301, Value(0.0), 1) ? 40.0 : 0.0); Value h0_11303 = ({ const Value t5948[] = {get(w_11288, NM(492), SITE(3632)), Value((5200.0 + e_11302)), Value(f3_11296)}; call(G.hash_268, undefined, t5948, uint32_t(3)); }); double n3_11304 = std::floor(num(({ double t5950 = (n0_11300 * (0.35 + (1.3 * num(h0_11303)))); add(Value(t5950), ({ const Value t5949[] = {get(w_11288, NM(492), SITE(3633)), Value((5201.0 + e_11302)), Value(f3_11296)}; call(G.hash_268, undefined, t5949, uint32_t(3)); })); })));
{ double j_11305 = 0.0;
for (; (j_11305 < n3_11304); (j_11305 = (j_11305 + 1.0))) {
(void)({ double t5952 = f3_11296; f387(w_11288, c2_11298, t5952, j_11305, side8_11301, time_11291, a2_11289, b_11290, q2_11292, out10_11293, built3_11295); });
} }
}
}
}
} }
return (truthy(get(q2_11292, NM(424), SITE(3634))) ? out10_11293 : f385(out10_11293));
}
// dressed 37983
Value f400(Value land2_11395, Value n3_11396, Value q2_11397) { Globals& G = *now_; if (missing(q2_11397)) q2_11397 = Value(object()); 
Value P15_11398 = ({ const Value t6081 = get(land2_11395, NM(200), SITE(3733)); truthy(t6081) ? t6081 : Value(object()); }); Value h4_11399 = Value(function(w401, "h4", 1, {n3_11396, land2_11395}, 2)); bool hot3_11401 = less(({ const Value t6082 = get(q2_11397, NM(490), SITE(3734)); !t6082.none() ? t6082 : Value(15.0); }), Value(21.0), 1); bool cold3_11402 = less(({ const Value t6083 = get(q2_11397, NM(490), SITE(3735)); !t6083.none() ? t6083 : Value(15.0); }), Value(8.0), 0); bool she_11403 = (Jmod(num(n3_11396), 2.0) == 1.0); bool kid3_11404 = (Jmod(num(n3_11396), 8.0) == 7.0); bool old3_11405 = (Jmod(num(n3_11396), 8.0) == 4.0);
Value o_11406 = made(SHAPE(62), {f402((kid3_11404 ? G.BRIGHT_1052 : ({ const Value t6084 = get(P15_11398, NM(459), SITE(3736)); truthy(t6084) ? t6084 : G.TOP_1048; })), 1.0, h4_11399, n3_11396, land2_11395), f402(({ const Value t6085 = get(P15_11398, NM(258), SITE(3737)); truthy(t6085) ? t6085 : G.LEGS_1049; }), 2.0, h4_11399, n3_11396, land2_11395), (old3_11405 ? TX(502) : f402(({ const Value t6086 = get(P15_11398, NM(283), SITE(3738)); truthy(t6086) ? t6086 : G.HAIR_1050; }), 3.0, h4_11399, n3_11396, land2_11395)), f402(({ const Value t6087 = get(P15_11398, NM(284), SITE(3739)); truthy(t6087) ? t6087 : G.SKIN_1051; }), 4.0, h4_11399, n3_11396, land2_11395), f402(listed({TX(503), TX(504), TX(505)}), 5.0, h4_11399, n3_11396, land2_11395), Value((kid3_11404 ? 0.66 : ((she_11403 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f401(Value(6.0), n3_11396, land2_11395))))))), Value(she_11403)});
if (she_11403) {
{
(void)({ const double t6088 = 1.0; put(o_11406, (less(f401(Value(7.0), n3_11396, land2_11395), Value(0.4), 0) ? TX(506) : (less(f401(Value(7.0), n3_11396, land2_11395), Value(0.7), 0) ? TX(507) : TX(508))), Value(t6088)); t6088; });
if ((({ Value t6089 = f401(Value(8.0), n3_11396, land2_11395); less(t6089, Value((equal(get(land2_11395, NM(80), SITE(3740)), TX(493)) ? 0.75 : 0.4)), 0); }) && !kid3_11404)) {
{
(void)({ const double t6090 = (0.6 + (0.35 * num(f401(Value(9.0), n3_11396, land2_11395)))); set(o_11406, NM(151), Value(t6090), SITE(3741)); t6090; });
(void)({ const Value t6091 = ((equal(get(land2_11395, NM(80), SITE(3743)), TX(493)) || hot3_11401) ? f402(G.BRIGHT_1052, 10.0, h4_11399, n3_11396, land2_11395) : get(o_11406, NM(258), SITE(3742))); set(o_11406, NM(258), t6091, SITE(3744)); t6091; });
}
}
}
} else {
if ((less(f401(Value(7.0), n3_11396, land2_11395), Value(0.2), 0) && !kid3_11404)) {
(void)({ const double t6092 = 1.0; set(o_11406, NM(506), Value(t6092), SITE(3745)); t6092; });
}
}
if ((hot3_11401 && !old3_11405)) {
{
(void)({ const double t6093 = 1.0; set(o_11406, NM(466), Value(t6093), SITE(3746)); t6093; });
if ((!truthy(get(o_11406, NM(151), SITE(3747))) && less(f401(Value(11.0), n3_11396, land2_11395), Value(0.45), 0))) {
(void)({ const double t6094 = 1.0; set(o_11406, NM(462), Value(t6094), SITE(3748)); t6094; });
}
}
}
if (cold3_11402) {
{
(void)({ const double t6095 = 0.25; set(o_11406, NM(507), Value(t6095), SITE(3749)); t6095; });
if (less(f401(Value(12.0), n3_11396, land2_11395), Value(0.6), 0)) {
{
(void)({ const double t6096 = 3.0; set(o_11406, NM(297), Value(t6096), SITE(3750)); t6096; });
(void)({ const Value t6097 = f402(G.BRIGHT_1052, 13.0, h4_11399, n3_11396, land2_11395); set(o_11406, NM(469), t6097, SITE(3751)); t6097; });
}
}
}
} else {
if (less(f401(Value(12.0), n3_11396, land2_11395), Value(0.22), 0)) {
{
(void)({ const double t6098 = ((equal(get(land2_11395, NM(80), SITE(3752)), TX(509)) && less(f401(Value(14.0), n3_11396, land2_11395), Value(0.5), 0)) ? 6.0 : (less(f401(Value(14.0), n3_11396, land2_11395), Value(0.6), 0) ? 1.0 : 2.0)); set(o_11406, NM(297), Value(t6098), SITE(3753)); t6098; });
(void)({ const Value t6099 = (equal(get(o_11406, NM(297), SITE(3754)), Value(6.0)) ? TX(510) : f402(G.BRIGHT_1052, 13.0, h4_11399, n3_11396, land2_11395)); set(o_11406, NM(469), t6099, SITE(3755)); t6099; });
}
}
}
if (truthy(get(q2_11397, NM(504), SITE(3756)))) {
(void)({ Value t6100 = get(q2_11397, NM(504), SITE(3757)); Value t6101 = made(SHAPE(63), {Value(she_11403), Value(kid3_11404), Value(old3_11405), Value(hot3_11401), Value(cold3_11402)}); f377(o_11406, t6100, h4_11399, t6101, G.BRIGHT_1052); });
}
if ((less(f401(Value(15.0), n3_11396, land2_11395), Value(0.3), 0) && !kid3_11404)) {
{
(void)({ const double t6102 = 1.0; set(o_11406, NM(508), Value(t6102), SITE(3758)); t6102; });
(void)({ const Value t6103 = f402(G.TOP_1048, 16.0, h4_11399, n3_11396, land2_11395); set(o_11406, NM(509), t6103, SITE(3759)); t6103; });
}
}
if (less(f401(Value(17.0), n3_11396, land2_11395), Value(0.22), 0)) {
{
(void)({ const Value t6104 = f402(G.TOP_1048, 18.0, h4_11399, n3_11396, land2_11395); set(o_11406, NM(510), t6104, SITE(3760)); t6104; });
(void)({ const Value t6105 = TX(511); set(o_11406, NM(84), t6105, SITE(3761)); t6105; });
}
}
if ((less(({ const Value t6106 = get(q2_11397, NM(489), SITE(3762)); truthy(t6106) ? t6106 : Value(0.0); }), Value(0.25), 1) && less(f401(Value(19.0), n3_11396, land2_11395), Value(0.62), 0))) {
{
(void)({ const double t6107 = 1.0; set(o_11406, NM(511), Value(t6107), SITE(3763)); t6107; });
(void)({ const Value t6108 = TX(512); set(o_11406, NM(84), t6108, SITE(3764)); t6108; });
(void)({ const Value t6109 = f402(listed({TX(513), TX(514), TX(515), TX(516), TX(517)}), 20.0, h4_11399, n3_11396, land2_11395); set(o_11406, NM(512), t6109, SITE(3765)); t6109; });
}
}
return o_11406;
}
// r4 38953
Value f423(Value n4_11548, Value i_11540) { Globals& G = *now_; 
return ({ const Value t6300[] = {get(i_11540, NM(492), SITE(3928)), n4_11548, Value(0.0)}; call(G.hash_268, undefined, t6300, uint32_t(3)); });
}
Value w423(const Call& c) { (void)c; const Value i_11540 = c.fn->held_()[0]; return Value(f423(c[0], i_11540)); }
// function 39515
Value w466(const Call& c) { (void)c;   const Value t_11815 = c.fn->held_()[0]; const Value o_11811 = c.fn->held_()[1]; const Value m3_11812 = c.fn->held_()[2]; const Value q2_11813 = c.fn->held_()[3]; const Value z_11814 = c.fn->held_()[4];  Value i_11816 = c[0]; 
return Value(({ double t6662 = ({ double t6660 = ({ double t6657 = ({ double t6654 = Jpow((1.0 - num(t_11815)), 3.0); (t6654 * num(element(o_11811, i_11816))); }); (t6657 + ({ double t6656 = ({ double t6655 = (3.0 * num(t_11815)); (t6655 * Jpow((1.0 - num(t_11815)), 2.0)); }); (t6656 * num(element(m3_11812, i_11816))); })); }); (t6660 + ({ double t6659 = ({ double t6658 = ((3.0 * num(t_11815)) * num(t_11815)); (t6658 * (1.0 - num(t_11815))); }); (t6659 * num(element(q2_11813, i_11816))); })); }); (t6662 + ({ double t6661 = Jpow(num(t_11815), 3.0); (t6661 * num(element(z_11814, i_11816))); })); }));
}
// lake 40312
Value f526(Value K2_12322, Value b_12323) { Globals& G = *now_; 
const Value t7489 = K2_12322; needObject(t7489); Value c2_12324 = get(t7489, NM(186), SITE(4695)); Value css12_12325 = get(t7489, NM(555), SITE(4696)); Value mixc18_12326 = get(t7489, NM(556), SITE(4697)); Value L5_12327 = get(t7489, NM(207), SITE(4698)); Value PX_12328 = get(t7489, NM(592), SITE(4699)); Value PY_12329 = get(t7489, NM(593), SITE(4700)); Value box11_12330 = get(t7489, NM(476), SITE(4701)); Value right2_12331 = get(t7489, NM(595), SITE(4702)); Value f3_12332 = get(t7489, NM(116), SITE(4703)); Value dz_12333 = get(t7489, NM(587), SITE(4704)); Value s2_12334 = get(t7489, NM(103), SITE(4705)); Value time_12335 = get(t7489, NM(502), SITE(4706)); Value here3_12336 = get(t7489, NM(501), SITE(4707)); Value land2_12337 = get(t7489, NM(104), SITE(4708)); Value white2_12338 = get(t7489, NM(613), SITE(4709)); Value tone3_12339 = get(t7489, NM(372), SITE(4710)); Value airy2_12340 = get(t7489, NM(589), SITE(4711)); Value frost_12341 = get(t7489, NM(584), SITE(4712)); Value doy_12342 = get(t7489, NM(614), SITE(4713)); Value W9_12343 = get(land2_12337, NM(615), SITE(4714)); Value k_12344 = get(b_12323, NM(152), SITE(4715)); Value H7_12345 = get(b_12323, NM(207), SITE(4716));
(void)({ const Value t7491 = b_12323; Value t7490 = get(t7491, NM(616), SITE(4717)); if (!truthy(t7490)) { t7490 = ({ const Value t7492 = Value(function(w527, "", 0, {k_12344, b_12323, W9_12343}, 2)); call(t7492, undefined, nullptr, uint32_t(0)); }); set(t7491, NM(616), t7490, SITE(4718)); } t7490; });
Value P15_12346 = Value(array()); double pad3_12347 = 40.0;
double y02_12348 = 1000000000.0; double y12_12349 = (-1000000000.0);
{
Value T6_12367 = get(b_12323, NM(616), SITE(4719));
double i0_12369 = 0.0; double i1_12370 = (num(lengthOf(T6_12367, SITE(4720))) - 1.0);
while (truthy(({ const Value t7496 = ({ const bool t7494 = ({ double t7493 = i0_12369; (t7493 < i1_12370); }); !t7494 ? Value(t7494) : Value(f528(i0_12369, T6_12367, PX_12328, box11_12330, pad3_12347, right2_12331)); }); !truthy(t7496) ? t7496 : Value(({ double t7495 = f528(i0_12369, T6_12367, PX_12328, box11_12330, pad3_12347, right2_12331); (t7495 == f528((i0_12369 + 1.0), T6_12367, PX_12328, box11_12330, pad3_12347, right2_12331)); })); }))) {
(i0_12369 = (i0_12369 + 1.0));
}
while (truthy(({ const Value t7500 = ({ const bool t7498 = ({ double t7497 = i1_12370; (t7497 > i0_12369); }); !t7498 ? Value(t7498) : Value(f528(i1_12370, T6_12367, PX_12328, box11_12330, pad3_12347, right2_12331)); }); !truthy(t7500) ? t7500 : Value(({ double t7499 = f528(i1_12370, T6_12367, PX_12328, box11_12330, pad3_12347, right2_12331); (t7499 == f528((i1_12370 - 1.0), T6_12367, PX_12328, box11_12330, pad3_12347, right2_12331)); })); }))) {
(i1_12370 = (i1_12370 - 1.0));
}
{ double i_12377 = i0_12369;
for (; ({ double t7502 = i_12377; (t7502 <= i1_12370); }); (i_12377 = (i_12377 + 1.0))) {
{
const Value t7503 = listOf(element(T6_12367, i_12377)); Value X_12378 = element(t7503, 0.0); Value n3_12379 = element(t7503, 1.0); Value q2_12380 = element(t7503, 2.0); Value yn_12381 = ({ const Value t7504[] = {H7_12345, n3_12379}; call(PY_12329, undefined, t7504, uint32_t(2)); }); Value yf_12382 = ({ const Value t7505[] = {H7_12345, q2_12380}; call(PY_12329, undefined, t7505, uint32_t(2)); });
(void)({ const Value t7506 = P15_12346; ({ const Value t7507[] = {listed({({ const Value t7508[] = {X_12378, n3_12379}; call(PX_12328, undefined, t7508, uint32_t(2)); }), yn_12381, ({ const Value t7509[] = {X_12378, q2_12380}; call(PX_12328, undefined, t7509, uint32_t(2)); }), yf_12382, X_12378, n3_12379, q2_12380})}; invoke(t7506, NM(2), SITE(4721), t7507, uint32_t(1)); }); });
if (!truthy(f528(i_12377, T6_12367, PX_12328, box11_12330, pad3_12347, right2_12331))) {
{
(void)(y02_12348 = Jmin(y02_12348, num(yf_12382)));
(void)(y12_12349 = Jmax(y12_12349, num(yn_12381)));
}
}
}
} }
}
if ((less(lengthOf(P15_12346, SITE(4722)), Value(2.0), 0) || (({ double t7510 = y12_12349; (t7510 - y02_12348); }) < 0.6))) {
return undefined;
}
if (({ double t7511 = y02_12348; less(Value(t7511), get(K2_12322, NM(591), SITE(4723)), 1); })) {
return undefined;
}
Value rough_12350 = ({ const Value t7512[] = {K2_12322}; call(G.roughOf_1183, undefined, t7512, uint32_t(1)); }); Value run9_12351 = (truthy(get(k_12344, NM(617), SITE(4724))) ? Value((0.55 + (0.45 * num(rough_12350)))) : rough_12350); Value far8_12352 = ({ const Value t7513[] = {get(b_12323, NM(450), SITE(4725))}; call(airy2_12340, undefined, t7513, uint32_t(1)); }); double ice_12353 = ({ double t7518 = ({ Value t7516 = ({ const Value t7514[] = {white2_12338, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t7514, uint32_t(3)); }); (num(t7516) * num(({ const Value t7515[] = {doy_12342}; call(G.winter_1182, undefined, t7515, uint32_t(1)); }))); }); (t7518 * (truthy(({ const Value t7517 = get(k_12344, NM(617), SITE(4726)); truthy(t7517) ? t7517 : Value(less(get(b_12323, NM(57), SITE(4727)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12354 = (num(right2_12331) - num(get(box11_12330, NM(7), SITE(4728)))); double mid6_12355 = (num(f3_12332) / num(add(Value(std::sqrt(({ Value t7519 = get(b_12323, NM(450), SITE(4729)); (num(t7519) * num(get(b_12323, NM(57), SITE(4730)))); }))), dz_12333)));

{
Value col_12386 = ({ Value t7520 = made(SHAPE(78), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t7520, get(k_12344, NM(622), SITE(4731))); }); Value wide4_12387 = ({ Value t7521 = made(SHAPE(78), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t7521, get(k_12344, NM(622), SITE(4732))); });
if (truthy(({ const Value t7522 = col_12386; !truthy(t7522) ? t7522 : Value(less(white2_12338, Value(0.6), 0)); }))) {
{
(void)({ const Value t7523 = c2_12324; invoke(t7523, NM(119), SITE(4733), nullptr, uint32_t(0)); });
(void)({ const Value t7524 = P15_12346; ({ const Value t7525[] = {Value(function(w531, "", 2, {wide4_12387, b_12323, c2_12324, PX_12328, PY_12329, H7_12345}, 2))}; invoke(t7524, NM(21), SITE(4734), t7525, uint32_t(1)); }); });
{ Value i_12392 = lengthOf(P15_12346, SITE(4735));
for (; truthy(({ const double t7527 = num(i_12392); i_12392 = Value((t7527 - 1.0)); t7527; })); ) {
{
Value p_12393 = element(P15_12346, i_12392); double q2_12394 = ({ Value t7529 = element(p_12393, 5.0); (num(t7529) * (1.0 - (num(wide4_12387) * (0.7 + (0.5 * num(({ const Value t7528[] = {get(b_12323, NM(495), SITE(4736)), Value(3122.0), Value((num(element(p_12393, 4.0)) / 30.0))}; call(G.noise_269, undefined, t7528, uint32_t(3)); }))))))); });
(void)({ const Value t7530 = c2_12324; ({ const Value t7531[] = {({ const Value t7532[] = {element(p_12393, 4.0), Value(q2_12394)}; call(PX_12328, undefined, t7532, uint32_t(2)); }), ({ const Value t7533[] = {add(H7_12345, Value(0.3)), Value(q2_12394)}; call(PY_12329, undefined, t7533, uint32_t(2)); })}; invoke(t7530, NM(276), SITE(4737), t7531, uint32_t(2)); }); });
}
} }
(void)({ const Value t7534 = c2_12324; invoke(t7534, NM(277), SITE(4738), nullptr, uint32_t(0)); });
(void)({ const Value t7539 = ({ const Value t7535[] = {({ const Value t7536[] = {get(b_12323, NM(450), SITE(4739)), ({ const Value t7537 = L5_12327; ({ const Value t7538[] = {col_12386}; invoke(t7537, NM(193), SITE(4740), t7538, uint32_t(1)); }); })}; call(tone3_12339, undefined, t7536, uint32_t(2)); }), Value(0.92)}; call(css12_12325, undefined, t7535, uint32_t(2)); }); set(c2_12324, NM(27), t7539, SITE(4741)); t7539; });
(void)({ const Value t7540 = c2_12324; invoke(t7540, NM(204), SITE(4742), nullptr, uint32_t(0)); });
}
}
}
Value own9_12357 = ({ const Value t7541 = L5_12327; ({ const Value t7542[] = {get(k_12344, NM(178), SITE(4743))}; invoke(t7541, NM(193), SITE(4744), t7542, uint32_t(1)); }); }); double el2_12358 = (3.0 + (24.0 * num(rough_12350))); Value see3_12360 = (truthy(get(k_12344, NM(162), SITE(4746))) ? Value(0.25) : ({ double t7546 = ({ double t7544 = (0.2 + (0.2 * num(rough_12350))); (t7544 + (0.1 * num(({ const Value t7543[] = {Value(mid6_12355), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7543, uint32_t(3)); })))); }); add(Value(t7546), ({ const Value t7545 = get(k_12344, NM(623), SITE(4745)); truthy(t7545) ? t7545 : Value(0.0); })); }));
(void)({ const Value t7547 = c2_12324; invoke(t7547, NM(35), SITE(4747), nullptr, uint32_t(0)); });
(void)f529(c2_12324, P15_12346);
(void)({ const Value t7548 = c2_12324; invoke(t7548, NM(121), SITE(4748), nullptr, uint32_t(0)); });
{
Value g_12399 = ({ const Value t7549 = c2_12324; ({ const Value t7550[] = {get(box11_12330, NM(7), SITE(4749)), Value(0.0), right2_12331, Value(0.0)}; invoke(t7549, NM(301), SITE(4750), t7550, uint32_t(4)); }); });
{ double i_12400 = 0.0;
for (; (i_12400 <= 4.0); (i_12400 = (i_12400 + 1.0))) {
{
Value q2_12401 = f533((i_12400 / 4.0), mixc18_12326, L5_12327, own9_12357, see3_12360, far8_12352, w_12354, f3_12332, el2_12358, here3_12336);
if ((ice_12353 > 0.0)) {
(void)(q2_12401 = ({ const Value t7552[] = {q2_12401, ({ const Value t7553[] = {({ const Value t7554[] = {get(L5_12327, NM(104), SITE(4751)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12327, NM(576), SITE(4752))))))}; call(mixc18_12326, undefined, t7554, uint32_t(3)); }), Value(1.0)}; call(frost_12341, undefined, t7553, uint32_t(2)); }), Value((ice_12353 * 0.94))}; call(mixc18_12326, undefined, t7552, uint32_t(3)); }));
}
(void)({ const Value t7555 = g_12399; ({ const Value t7556[] = {Value((i_12400 / 4.0)), ({ const Value t7557[] = {q2_12401}; call(css12_12325, undefined, t7557, uint32_t(1)); })}; invoke(t7555, NM(45), SITE(4753), t7556, uint32_t(2)); }); });
}
} }
(void)({ const Value t7558 = g_12399; set(c2_12324, NM(27), t7558, SITE(4754)); t7558; });
(void)({ const Value t7559 = c2_12324; ({ const Value t7560[] = {get(box11_12330, NM(7), SITE(4755)), Value((y02_12348 - 1.0)), Value(w_12354), Value((({ double t7561 = y12_12349; (t7561 - y02_12348); }) + 3.0))}; invoke(t7559, NM(46), SITE(4756), t7560, uint32_t(4)); }); });
}
if ((ice_12353 < 0.5)) {
for (Walk t7562(listed({Value(0.38), Value(0.7)})); t7562.next();) { Value u_12402 = t7562.now();
{
(void)({ const Value t7563 = c2_12324; invoke(t7563, NM(119), SITE(4757), nullptr, uint32_t(0)); });
(void)({ const Value t7564 = P15_12346; ({ const Value t7565[] = {Value(function(w534, "", 2, {u_12402, b_12323, c2_12324}, 2))}; invoke(t7564, NM(21), SITE(4758), t7565, uint32_t(1)); }); });
{ Value i_12407 = lengthOf(P15_12346, SITE(4759));
for (; truthy(({ const double t7567 = num(i_12407); i_12407 = Value((t7567 - 1.0)); t7567; })); ) {
(void)({ const Value t7568 = c2_12324; ({ const Value t7569[] = {element(element(P15_12346, i_12407), 0.0), add(element(element(P15_12346, i_12407), 1.0), Value(1.0))}; invoke(t7568, NM(276), SITE(4760), t7569, uint32_t(2)); }); });
} }
(void)({ const Value t7570 = c2_12324; invoke(t7570, NM(277), SITE(4761), nullptr, uint32_t(0)); });
(void)({ const Value t7573 = ({ const Value t7571[] = {({ const Value t7572[] = {get(L5_12327, NM(104), SITE(4762)), own9_12357, Value((0.25 + (0.6 * num(get(L5_12327, NM(576), SITE(4763))))))}; call(mixc18_12326, undefined, t7572, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12350))))}; call(css12_12325, undefined, t7571, uint32_t(2)); }); set(c2_12324, NM(27), t7573, SITE(4764)); t7573; });
(void)({ const Value t7574 = c2_12324; invoke(t7574, NM(204), SITE(4765), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7575 = (ice_12353 < 0.9); !t7575 ? Value(t7575) : get(land2_12337, NM(610), SITE(4766)); }))) {
{
double keep4_12408 = ({ double t7576 = ((1.0 - ice_12353) * (0.62 - (0.46 * num(rough_12350)))); (t7576 * (1.0 - (0.6 * num(far8_12352)))); });
(void)({ Value t7577 = get(b_12323, NM(57), SITE(4767)); double t7578 = y02_12348; f525(K2_12322, H7_12345, t7577, Value(t7578), keep4_12408, own9_12357, get(b_12323, NM(495), SITE(4768))); });
}
}
(void)({ const Value t7579 = c2_12324; invoke(t7579, NM(119), SITE(4769), nullptr, uint32_t(0)); });
(void)({ const Value t7580 = P15_12346; ({ const Value t7581[] = {Value(function(w535, "", 2, {c2_12324}, 2))}; invoke(t7580, NM(21), SITE(4770), t7581, uint32_t(1)); }); });
(void)({ const Value t7584 = ({ const Value t7582[] = {({ const Value t7583[] = {get(L5_12327, NM(104), SITE(4771)), G.BLACK4_1180, Value(0.3)}; call(mixc18_12326, undefined, t7583, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12352))) * (1.0 - ice_12353)))}; call(css12_12325, undefined, t7582, uint32_t(2)); }); set(c2_12324, NM(289), t7584, SITE(4772)); t7584; });
(void)({ const Value t7586 = ({ const Value t7585[] = {Value((0.8 * mid6_12355)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7585, uint32_t(3)); }); set(c2_12324, NM(290), t7586, SITE(4773)); t7586; });
(void)({ const Value t7587 = c2_12324; invoke(t7587, NM(291), SITE(4774), nullptr, uint32_t(0)); });
if ((ice_12353 < 0.5)) {
{
(void)({ const Value t7588[] = {K2_12322, made(SHAPE(79), {H7_12345, get(b_12323, NM(450), SITE(4775)), get(b_12323, NM(57), SITE(4776)), Value(double(i32(num(get(b_12323, NM(495), SITE(4777)))) & i32(65535.0))), run9_12351, get(k_12344, NM(178), SITE(4778)), Value((1.0 - (0.6 * num(far8_12352))))})}; call(G.waves_7336, undefined, t7588, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7589 = c2_12324; invoke(t7589, NM(119), SITE(4779), nullptr, uint32_t(0)); });
{ double e_12411 = 0.0;
for (; (e_12411 < 7.0); (e_12411 = (e_12411 + 1.0))) {
{
Value X_12412 = ({ Value t7593 = get(b_12323, NM(103), SITE(4780)); add(t7593, Value(({ double t7592 = ((num(({ const Value t7591[] = {get(b_12323, NM(495), SITE(4781)), Value(3112.0), Value(e_12411)}; call(G.hash_268, undefined, t7591, uint32_t(3)); })) - 0.5) * 1.6); (t7592 * num(get(b_12323, NM(295), SITE(4782)))); }))); }); Value z_12413 = ({ const Value t7594[] = {get(b_12323, NM(450), SITE(4783)), get(b_12323, NM(57), SITE(4784)), Value((0.15 + (0.7 * num(({ const Value t7595[] = {get(b_12323, NM(495), SITE(4785)), Value(3113.0), Value(e_12411)}; call(G.hash_268, undefined, t7595, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7594, uint32_t(3)); }); Value x_12414 = ({ const Value t7596[] = {X_12412, z_12413}; call(PX_12328, undefined, t7596, uint32_t(2)); }); Value y_12415 = ({ const Value t7597[] = {H7_12345, z_12413}; call(PY_12329, undefined, t7597, uint32_t(2)); }); double r4_12416 = ({ double t7599 = ((10.0 + (30.0 * num(({ const Value t7598[] = {get(b_12323, NM(495), SITE(4786)), Value(3114.0), Value(e_12411)}; call(G.hash_268, undefined, t7598, uint32_t(3)); })))) * num(f3_12332)); (t7599 / num(add(z_12413, dz_12333))); });
(void)({ const Value t7600 = c2_12324; ({ const Value t7601[] = {add(x_12414, Value(r4_12416)), y_12415}; invoke(t7600, NM(326), SITE(4787), t7601, uint32_t(2)); }); });
(void)({ const Value t7602 = c2_12324; ({ const Value t7603[] = {x_12414, y_12415, Value(r4_12416), Value(Jmax(1.0, (r4_12416 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU10_1178)}; invoke(t7602, NM(324), SITE(4788), t7603, uint32_t(7)); }); });
}
} }
(void)({ const Value t7606 = ({ const Value t7604[] = {({ const Value t7605[] = {get(L5_12327, NM(104), SITE(4789)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12327, NM(576), SITE(4790))))))}; call(mixc18_12326, undefined, t7605, uint32_t(3)); }), Value((0.4 * ice_12353))}; call(css12_12325, undefined, t7604, uint32_t(2)); }); set(c2_12324, NM(27), t7606, SITE(4791)); t7606; });
(void)({ const Value t7607 = c2_12324; invoke(t7607, NM(204), SITE(4792), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7608 = c2_12324; invoke(t7608, NM(40), SITE(4793), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7612 = ({ const Value t7611 = ({ const Value t7610 = ({ const Value t7609 = get(k_12344, NM(624), SITE(4794)); !truthy(t7609) ? t7609 : Value((ice_12353 < 0.1)); }); !truthy(t7610) ? t7610 : Value(less(get(L5_12327, NM(65), SITE(4795)), Value(0.9), 0)); }); !truthy(t7611) ? t7611 : Value(less(get(here3_12336, NM(489), SITE(4796)), Value(0.1), 0)); }); !truthy(t7612) ? t7612 : Value(less(rough_12350, Value(0.85), 0)); }))) {
{ double e_12417 = 0.0;
for (; (e_12417 < 3.0); (e_12417 = (e_12417 + 1.0))) {
{
if (less(({ const Value t7614[] = {get(b_12323, NM(495), SITE(4797)), Value(3115.0), Value(e_12417)}; call(G.hash_268, undefined, t7614, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12418 = ({ Value t7620 = ({ Value t7617 = get(b_12323, NM(103), SITE(4798)); add(t7617, Value(({ double t7616 = ((num(({ const Value t7615[] = {get(b_12323, NM(495), SITE(4799)), Value(3116.0), Value(e_12417)}; call(G.hash_268, undefined, t7615, uint32_t(3)); })) - 0.5) * 1.1); (t7616 * num(get(b_12323, NM(295), SITE(4800)))); }))); }); add(t7620, Value((30.0 * std::sin(({ double t7619 = ({ double t7618 = (num(time_12335) * 0.02); (t7618 * num(add(Value(0.5), rough_12350))); }); (t7619 + (e_12417 * 2.0)); }))))); }); Value S44_12419 = ({ const Value t7621 = W9_12343; ({ const Value t7622[] = {b_12323, X_12418}; invoke(t7621, NM(625), SITE(4801), t7622, uint32_t(2)); }); });
if (!truthy(S44_12419)) {
continue;
}
Value z_12420 = ({ const Value t7623[] = {element(S44_12419, 0.0), element(S44_12419, 1.0), Value((0.3 + (0.4 * num(({ const Value t7624[] = {get(b_12323, NM(495), SITE(4802)), Value(3117.0), Value(e_12417)}; call(G.hash_268, undefined, t7624, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7623, uint32_t(3)); }); Value x_12421 = ({ const Value t7625[] = {X_12418, z_12420}; call(PX_12328, undefined, t7625, uint32_t(2)); }); Value y_12422 = ({ const Value t7626[] = {H7_12345, z_12420}; call(PY_12329, undefined, t7626, uint32_t(2)); }); double q2_12423 = Jmax(3.4, ({ double t7627 = (8.5 * num(f3_12332)); (t7627 / num(add(z_12420, dz_12333))); })); double heel_12424 = ({ double t7628 = (q2_12423 * (0.05 + (0.28 * num(rough_12350)))); (t7628 * (less(get(here3_12336, NM(578), SITE(4803)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12422, get(K2_12322, NM(591), SITE(4804)), 1) || less(x_12421, Value((num(get(box11_12330, NM(7), SITE(4805))) - 20.0)), 0)) || less(x_12421, add(right2_12331, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7631 = ({ const Value t7629[] = {({ const Value t7630[] = {get(L5_12327, NM(104), SITE(4806)), G.WHITE4_1179, Value((0.2 + (0.75 * num(get(L5_12327, NM(576), SITE(4807))))))}; call(mixc18_12326, undefined, t7630, uint32_t(3)); }), Value(0.95)}; call(css12_12325, undefined, t7629, uint32_t(2)); }); set(c2_12324, NM(27), t7631, SITE(4808)); t7631; });
(void)({ const Value t7632 = c2_12324; invoke(t7632, NM(119), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_12324; ({ const Value t7634[] = {x_12421, Value((num(y_12422) - 1.0))}; invoke(t7633, NM(326), SITE(4810), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_12324; ({ const Value t7636[] = {add(x_12421, Value(heel_12424)), Value((num(y_12422) - (q2_12423 * 1.25)))}; invoke(t7635, NM(276), SITE(4811), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_12324; ({ const Value t7638[] = {add(x_12421, Value((q2_12423 * 0.5))), Value((num(y_12422) - 1.2))}; invoke(t7637, NM(276), SITE(4812), t7638, uint32_t(2)); }); });
(void)({ const Value t7639 = c2_12324; ({ const Value t7640[] = {Value((num(x_12421) - 0.8)), Value((num(y_12422) - 1.0))}; invoke(t7639, NM(326), SITE(4813), t7640, uint32_t(2)); }); });
(void)({ const Value t7641 = c2_12324; ({ const Value t7642[] = {Value((num(add(x_12421, Value(heel_12424))) - 0.6)), Value((num(y_12422) - q2_12423))}; invoke(t7641, NM(276), SITE(4814), t7642, uint32_t(2)); }); });
(void)({ const Value t7643 = c2_12324; ({ const Value t7644[] = {Value((num(x_12421) - (q2_12423 * 0.34))), Value((num(y_12422) - 1.2))}; invoke(t7643, NM(276), SITE(4815), t7644, uint32_t(2)); }); });
(void)({ const Value t7645 = c2_12324; invoke(t7645, NM(204), SITE(4816), nullptr, uint32_t(0)); });
(void)({ const Value t7650 = ({ const Value t7646[] = {({ const Value t7647[] = {get(L5_12327, NM(104), SITE(4817)), ({ const Value t7648 = L5_12327; ({ const Value t7649[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7648, NM(193), SITE(4818), t7649, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_12326, undefined, t7647, uint32_t(3)); })}; call(css12_12325, undefined, t7646, uint32_t(1)); }); set(c2_12324, NM(27), t7650, SITE(4819)); t7650; });
(void)({ const Value t7651 = c2_12324; ({ const Value t7652[] = {Value((num(x_12421) - (q2_12423 * 0.42))), Value((num(y_12422) - 1.2)), Value((q2_12423 * 0.92)), Value(1.5)}; invoke(t7651, NM(46), SITE(4820), t7652, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12344, NM(622), SITE(4821)), TX(544)) && less(get(b_12323, NM(450), SITE(4822)), Value(420.0), 0))) {
{
double m3_12425 = (num(f3_12332) / num(add(get(b_12323, NM(450), SITE(4823)), dz_12333))); Value dry6_12426 = get(K2_12322, NM(294), SITE(4824));
(void)({ const Value t7653 = c2_12324; invoke(t7653, NM(119), SITE(4825), nullptr, uint32_t(0)); });
{ double i_12427 = 1.0;
for (; ({ double t7655 = i_12427; less(Value(t7655), lengthOf(P15_12346, SITE(4826)), 0); }); (i_12427 = (i_12427 + 1.0))) {
{
const Value t7656 = listOf(element(P15_12346, (i_12427 - 1.0))); Value xa_12428 = element(t7656, 0.0); Value ya_12429 = element(t7656, 1.0); Value X_12430 = element(t7656, 4.0); const Value t7657 = listOf(element(P15_12346, i_12427)); Value xb_12431 = element(t7657, 0.0); Value yb_12432 = element(t7657, 1.0);
if (less(({ const Value t7658[] = {get(b_12323, NM(495), SITE(4827)), Value(3118.0), Value((num(X_12430) / 26.0))}; call(G.noise_269, undefined, t7658, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12433 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12431) - num(xa_12428))) / 2.6)) | i32(0.0))));
{ double e_12434 = 0.0;
for (; (e_12434 < n3_12433); (e_12434 = (e_12434 + 1.0))) {
{
double u_12435 = (num(({ double t7661 = e_12434; add(Value(t7661), ({ const Value t7660[] = {get(b_12323, NM(495), SITE(4828)), Value(3119.0), Value(i_12427), Value(e_12434)}; call(G.hash_268, undefined, t7660, uint32_t(4)); })); })) / n3_12433); Value x_12436 = ({ const Value t7662[] = {xa_12428, xb_12431, Value(u_12435)}; call(G.mix3_265, undefined, t7662, uint32_t(3)); }); Value y_12437 = add(({ const Value t7663[] = {ya_12429, yb_12432, Value(u_12435)}; call(G.mix3_265, undefined, t7663, uint32_t(3)); }), Value(1.0)); double h4_12438 = ((1.3 + (1.2 * num(({ const Value t7664[] = {get(b_12323, NM(495), SITE(4829)), Value(3120.0), Value(i_12427), Value(e_12434)}; call(G.hash_268, undefined, t7664, uint32_t(4)); })))) * m3_12425); double sway2_12439 = ({ double t7667 = ((num(({ const Value t7665 = get(here3_12336, NM(578), SITE(4830)); truthy(t7665) ? t7665 : Value(0.0); })) * (-0.02)) * h4_12438); (t7667 * (1.0 + (0.4 * std::sin(({ double t7666 = (num(time_12335) * 1.7); (t7666 + (num(X_12430) * 0.3)); }))))); });
(void)({ const Value t7668 = c2_12324; ({ const Value t7669[] = {Value((num(x_12436) - 0.6)), y_12437}; invoke(t7668, NM(326), SITE(4831), t7669, uint32_t(2)); }); });
(void)({ const Value t7670 = c2_12324; ({ const Value t7671[] = {add(x_12436, Value(sway2_12439)), Value((num(y_12437) - h4_12438))}; invoke(t7670, NM(276), SITE(4832), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_12324; ({ const Value t7673[] = {add(x_12436, Value(0.7)), y_12437}; invoke(t7672, NM(276), SITE(4833), t7673, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7680 = ({ const Value t7674[] = {({ const Value t7675[] = {get(b_12323, NM(450), SITE(4834)), ({ const Value t7676[] = {({ const Value t7677 = L5_12327; ({ const Value t7678[] = {({ const Value t7679[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12426}; call(mixc18_12326, undefined, t7679, uint32_t(3)); })}; invoke(t7677, NM(193), SITE(4835), t7678, uint32_t(1)); }); }), Value(0.5)}; call(frost_12341, undefined, t7676, uint32_t(2)); })}; call(tone3_12339, undefined, t7675, uint32_t(2)); }), Value(0.95)}; call(css12_12325, undefined, t7674, uint32_t(2)); }); set(c2_12324, NM(27), t7680, SITE(4836)); t7680; });
(void)({ const Value t7681 = c2_12324; invoke(t7681, NM(204), SITE(4837), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40354
Value w531(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12387 = c.fn->held_()[0]; const Value b_12323 = c.fn->held_()[1]; const Value c2_12324 = c.fn->held_()[2]; const Value PX_12328 = c.fn->held_()[3]; const Value PY_12329 = c.fn->held_()[4]; const Value H7_12345 = c.fn->held_()[5];  Value p_12388 = c[0]; Value i_12389 = c[1]; 
double e_12390 = (num(wide4_12387) * (0.7 + (0.5 * num(({ const Value t7703[] = {get(b_12323, NM(495), SITE(4849)), Value(3121.0), Value((num(element(p_12388, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7703, uint32_t(3)); }))))); double q2_12391 = (num(element(p_12388, 6.0)) * (1.0 + (e_12390 * 1.6)));
(void)({ const Value t7704 = c2_12324; const Value t7705 = element(t7704, (truthy(i_12389) ? TX(257) : TX(258))); ({ const Value t7706[] = {({ const Value t7707[] = {element(p_12388, 4.0), Value(q2_12391)}; call(PX_12328, undefined, t7707, uint32_t(2)); }), ({ const Value t7708[] = {add(H7_12345, Value(0.3)), Value(q2_12391)}; call(PY_12329, undefined, t7708, uint32_t(2)); })}; call(t7705, t7704, t7706, uint32_t(2)); }); });
return undefined;
}
// vines 40989
Value f552(Value K2_12566, Value q2_12567, Value T6_12568) { Globals& G = *now_; 
const Value t7968 = K2_12566; needObject(t7968); Value c2_12569 = get(t7968, NM(186), SITE(4993)); Value L5_12570 = get(t7968, NM(207), SITE(4994)); Value css12_12571 = get(t7968, NM(555), SITE(4995)); Value mixc18_12572 = get(t7968, NM(556), SITE(4996)); const Value t7969 = T6_12568; needObject(t7969); Value m3_12573 = get(t7969, NM(302), SITE(4997)); Value X_12574 = get(t7969, NM(477), SITE(4998)); Value z_12575 = get(t7969, NM(493), SITE(4999)); Value r4_12576 = get(t7969, NM(61), SITE(5000)); double doy_12577 = Jmod(num(({ Value t7970 = get(get(K2_12566, NM(500), SITE(5001)), NM(629), SITE(5002)); add(t7970, Value((num(get(get(K2_12566, NM(268), SITE(5003)), NM(174), SITE(5004))) / 24.0))); })), 365.0); Value leaf4_12578 = ({ const Value t7975 = ({ const Value t7972 = ({ const Value t7971[] = {Value(doy_12577)}; call(G.VINES_1201, undefined, t7971, uint32_t(1)); }); ({ const Value t7973[] = {Value(double(i32((num(({ const Value t7974[] = {Value(1.0)}; call(r4_12576, undefined, t7974, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7972, undefined, t7973, uint32_t(1)); }); }); ({ const Value t7976[] = {Value(function(w553, "", 2, {}, 2))}; invoke(t7975, NM(16), SITE(5005), t7976, uint32_t(1)); }); }); double n3_12579 = (14.0 + double(i32((num(({ const Value t7977[] = {Value(2.0)}; call(r4_12576, undefined, t7977, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12580 = ((doy_12577 < 118.0) || (doy_12577 > 322.0)); bool pick7_12581 = ((((doy_12577 > 262.0) && (doy_12577 < 296.0)) && less(get(get(K2_12566, NM(207), SITE(5006)), NM(630), SITE(5007)), Value((-0.5)), 1)) && less(get(get(K2_12566, NM(501), SITE(5008)), NM(489), SITE(5009)), Value(0.2), 0));
for (Walk t7978(listed({Value(3.0), Value(0.0)})); t7978.next();) { Value d_12584 = t7978.now();
{

(void)({ const Value t7979 = c2_12569; invoke(t7979, NM(119), SITE(5010), nullptr, uint32_t(0)); });
{ double e_12591 = 0.0;
for (; (e_12591 <= n3_12579); (e_12591 = (e_12591 + 1.0))) {
{
double a2_12592 = ((e_12591 - (n3_12579 / 2.0)) * 1.9);
(void)({ const Value t7981 = c2_12569; ({ const Value t7982[] = {f555(a2_12592, T6_12568, X_12574), Value(f554(a2_12592, T6_12568, X_12574, d_12584, m3_12573))}; invoke(t7981, NM(326), SITE(5011), t7982, uint32_t(2)); }); });
(void)({ const Value t7983 = c2_12569; ({ const Value t7984[] = {f555(a2_12592, T6_12568, X_12574), Value(({ double t7985 = f554(a2_12592, T6_12568, X_12574, d_12584, m3_12573); (t7985 - (1.9 * num(m3_12573))); }))}; invoke(t7983, NM(276), SITE(5012), t7984, uint32_t(2)); }); });
}
} }
(void)({ const Value t7988 = ({ const Value t7986 = T6_12568; ({ const Value t7987[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7986, NM(204), SITE(5013), t7987, uint32_t(1)); }); }); set(c2_12569, NM(289), t7988, SITE(5014)); t7988; });
(void)({ const double t7989 = Jmax(0.8, (0.09 * num(m3_12573))); set(c2_12569, NM(290), Value(t7989), SITE(5015)); t7989; });
(void)({ const Value t7990 = c2_12569; invoke(t7990, NM(291), SITE(5016), nullptr, uint32_t(0)); });
(void)({ const Value t7991 = c2_12569; invoke(t7991, NM(119), SITE(5017), nullptr, uint32_t(0)); });
{ double e_12593 = 0.0;
for (; (e_12593 < (n3_12579 * 2.0)); (e_12593 = (e_12593 + 1.0))) {
{
double a2_12594 = ((((e_12593 / 2.0) - (n3_12579 / 2.0)) + 0.25) * 1.9); double u_12595 = (0.16 * (num(({ const Value t7993[] = {Value(e_12593), get(q2_12567, NM(495), SITE(5018)), d_12584}; call(G.hash_268, undefined, t7993, uint32_t(3)); })) - 0.5));
(void)({ const Value t7994 = c2_12569; ({ const Value t7995[] = {f555(a2_12594, T6_12568, X_12574), Value(f554(a2_12594, T6_12568, X_12574, d_12584, m3_12573))}; invoke(t7994, NM(326), SITE(5019), t7995, uint32_t(2)); }); });
(void)({ const Value t7996 = c2_12569; ({ const Value t7997[] = {f555((a2_12594 + (u_12595 * 2.0)), T6_12568, X_12574), Value(({ double t7998 = f554(a2_12594, T6_12568, X_12574, d_12584, m3_12573); (t7998 - (0.4 * num(m3_12573))); })), f555((a2_12594 + u_12595), T6_12568, X_12574), Value(({ double t7999 = f554(a2_12594, T6_12568, X_12574, d_12584, m3_12573); (t7999 - (0.85 * num(m3_12573))); }))}; invoke(t7996, NM(327), SITE(5020), t7997, uint32_t(4)); }); });
}
} }
(void)({ const Value t8002 = ({ const Value t8000 = T6_12568; ({ const Value t8001[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t8000, NM(204), SITE(5021), t8001, uint32_t(1)); }); }); set(c2_12569, NM(289), t8002, SITE(5022)); t8002; });
(void)({ const double t8003 = Jmax(0.7, (0.06 * num(m3_12573))); set(c2_12569, NM(290), Value(t8003), SITE(5023)); t8003; });
(void)({ const Value t8004 = c2_12569; invoke(t8004, NM(291), SITE(5024), nullptr, uint32_t(0)); });
(void)({ const Value t8005 = c2_12569; invoke(t8005, NM(119), SITE(5025), nullptr, uint32_t(0)); });
double a0_12587 = (((-n3_12579) / 2.0) * 1.9); double a1_12588 = ((n3_12579 / 2.0) * 1.9);
if (bare6_12580) {
{
{ double a2_12596 = a0_12587;
for (; (a2_12596 < a1_12588); (void)(a2_12596 = (a2_12596 + 0.63))) {
{
(void)({ const Value t8007 = c2_12569; ({ const Value t8008[] = {f555(a2_12596, T6_12568, X_12574), Value(({ double t8009 = f554(a2_12596, T6_12568, X_12574, d_12584, m3_12573); (t8009 - (0.8 * num(m3_12573))); }))}; invoke(t8007, NM(326), SITE(5026), t8008, uint32_t(2)); }); });
(void)({ const Value t8010 = c2_12569; ({ const Value t8011[] = {({ Value t8012 = f555(a2_12596, T6_12568, X_12574); add(t8012, Value((0.2 * num(m3_12573)))); }), Value(({ double t8013 = f554(a2_12596, T6_12568, X_12574, d_12584, m3_12573); (t8013 - (1.3 * num(m3_12573))); })), ({ Value t8015 = f555(a2_12596, T6_12568, X_12574); add(t8015, Value(((num(({ const Value t8014[] = {Value(double(i32((a2_12596 * 9.0)) | i32(0.0))), d_12584}; call(G.hash_268, undefined, t8014, uint32_t(2)); })) - 0.3) * num(m3_12573)))); }), Value(({ double t8016 = f554(a2_12596, T6_12568, X_12574, d_12584, m3_12573); (t8016 - (1.75 * num(m3_12573))); }))}; invoke(t8010, NM(327), SITE(5027), t8011, uint32_t(4)); }); });
}
} }
(void)({ const Value t8019 = ({ const Value t8017 = T6_12568; ({ const Value t8018[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t8017, NM(204), SITE(5028), t8018, uint32_t(1)); }); }); set(c2_12569, NM(289), t8019, SITE(5029)); t8019; });
(void)({ const double t8020 = 0.8; set(c2_12569, NM(290), Value(t8020), SITE(5030)); t8020; });
(void)({ const Value t8021 = c2_12569; invoke(t8021, NM(291), SITE(5031), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12597 = 0.0;
for (; (e_12597 < n3_12579); (e_12597 = (e_12597 + 1.0))) {
{
double s2_12598 = ({ double t8024 = ({ double t8023 = (num(get(q2_12567, NM(495), SITE(5032))) * 40.0); (t8023 + e_12597); }); (t8024 + (num(d_12584) * 7.0)); }); double a2_12599 = ({ double t8026 = (((e_12597 - (n3_12579 / 2.0)) + 0.5) * 1.9); (t8026 + (0.3 * (num(({ const Value t8025[] = {Value(s2_12598), Value(1.0)}; call(G.hash_268, undefined, t8025, uint32_t(2)); })) - 0.5))); }); double w_12600 = (1.12 + (0.3 * num(({ const Value t8027[] = {Value(s2_12598), Value(2.0)}; call(G.hash_268, undefined, t8027, uint32_t(2)); })))); Value X0_12601 = f555(a2_12599, T6_12568, X_12574); double Y0_12602 = f554(a2_12599, T6_12568, X_12574, d_12584, m3_12573); double up6_12603 = (1.65 + (0.35 * num(({ const Value t8028[] = {Value(s2_12598), Value(3.0)}; call(G.hash_268, undefined, t8028, uint32_t(2)); })))); double lo_12604 = (0.42 + (0.2 * num(({ const Value t8029[] = {Value(s2_12598), Value(4.0)}; call(G.hash_268, undefined, t8029, uint32_t(2)); }))));
{ double v_12605 = 0.0;
for (; (v_12605 <= 11.0); (v_12605 = (v_12605 + 1.0))) {
{
double u_12606 = ({ double t8031 = (v_12605 / 11.0); (t8031 * G.TAU11_1188); }); double r5_12607 = (0.88 + (0.26 * num(({ const Value t8032[] = {Value(s2_12598), Value(Jmod(v_12605, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t8032, uint32_t(3)); }))));
(void)({ const Value t8033 = c2_12569; const Value t8034 = element(t8033, (truthy(v_12605) ? TX(257) : TX(258))); ({ const Value t8035[] = {add(X0_12601, Value((((std::cos(u_12606) * w_12600) * r5_12607) * num(m3_12573)))), Value((Y0_12602 - ((((up6_12603 + lo_12604) / 2.0) + (((std::sin(u_12606) * (up6_12603 - lo_12604)) / 2.0) * r5_12607)) * num(m3_12573))))}; call(t8034, t8033, t8035, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t8046 = ({ const Value t8036[] = {({ const Value t8037[] = {({ const Value t8038 = K2_12566; ({ const Value t8039[] = {z_12575, ({ const Value t8040 = K2_12566; ({ const Value t8041[] = {({ const Value t8042 = L5_12570; ({ const Value t8043[] = {({ const Value t8044 = leaf4_12578; ({ const Value t8045[] = {Value(function(w556, "", 1, {d_12584}, 2))}; invoke(t8044, NM(16), SITE(5033), t8045, uint32_t(1)); }); })}; invoke(t8042, NM(193), SITE(5034), t8043, uint32_t(1)); }); })}; invoke(t8040, NM(584), SITE(5035), t8041, uint32_t(1)); }); })}; invoke(t8038, NM(372), SITE(5036), t8039, uint32_t(2)); }); }), get(L5_12570, NM(104), SITE(5037)), Value((0.35 * num(get(L5_12570, NM(65), SITE(5038)))))}; call(mixc18_12572, undefined, t8037, uint32_t(3)); })}; call(css12_12571, undefined, t8036, uint32_t(1)); }); set(c2_12569, NM(27), t8046, SITE(5039)); t8046; });
(void)({ const Value t8047 = c2_12569; invoke(t8047, NM(204), SITE(5040), nullptr, uint32_t(0)); });
if (!truthy(d_12584)) {
for (Walk t8048(listed({listed({G.BLACK5_1191, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t8048.next();) { const Value t8049 = listOf(t8048.now()); Value w__12609 = element(t8049, 0.0); Value k_12610 = element(t8049, 1.0);
{
(void)({ const Value t8050 = c2_12569; invoke(t8050, NM(119), SITE(5041), nullptr, uint32_t(0)); });
{ double e_12611 = 0.0;
for (; (e_12611 < (n3_12579 * 4.0)); (e_12611 = (e_12611 + 1.0))) {
{
double a2_12612 = ({ double t8053 = (((e_12611 / 4.0) - (n3_12579 / 2.0)) * 1.9); (t8053 + (0.3 * num(({ const Value t8052[] = {get(q2_12567, NM(495), SITE(5042)), Value(e_12611), Value((num(k_12610) * 90.0))}; call(G.hash_268, undefined, t8052, uint32_t(3)); })))); }); double b_12613 = ({ double t8055 = (equal(w__12609, G.BLACK5_1191) ? 0.55 : 0.95); (t8055 + (0.8 * num(({ const Value t8054[] = {get(q2_12567, NM(495), SITE(5043)), Value(e_12611), Value((8.0 + (num(k_12610) * 10.0)))}; call(G.hash_268, undefined, t8054, uint32_t(3)); })))); }); double s2_12614 = ((0.12 + (0.1 * num(({ const Value t8056[] = {Value(e_12611), get(q2_12567, NM(495), SITE(5044))}; call(G.hash_268, undefined, t8056, uint32_t(2)); })))) * num(m3_12573));
(void)({ const Value t8057 = c2_12569; ({ const Value t8058[] = {Value((num(f555(a2_12612, T6_12568, X_12574)) - s2_12614)), Value(({ double t8059 = f554(a2_12612, T6_12568, X_12574, d_12584, m3_12573); (t8059 - (b_12613 * num(m3_12573))); }))}; invoke(t8057, NM(326), SITE(5045), t8058, uint32_t(2)); }); });
(void)({ const Value t8060 = c2_12569; ({ const Value t8061[] = {f555(a2_12612, T6_12568, X_12574), Value((({ double t8062 = f554(a2_12612, T6_12568, X_12574, d_12584, m3_12573); (t8062 - (b_12613 * num(m3_12573))); }) - (s2_12614 * 1.2))), add(f555(a2_12612, T6_12568, X_12574), Value(s2_12614)), Value((({ double t8063 = f554(a2_12612, T6_12568, X_12574, d_12584, m3_12573); (t8063 - (b_12613 * num(m3_12573))); }) + (s2_12614 * 0.1)))}; invoke(t8060, NM(327), SITE(5046), t8061, uint32_t(4)); }); });
}
} }
(void)({ const Value t8070 = ({ const Value t8064[] = {({ const Value t8065[] = {({ const Value t8066 = K2_12566; ({ const Value t8067[] = {z_12575, ({ const Value t8068 = L5_12570; ({ const Value t8069[] = {leaf4_12578}; invoke(t8068, NM(193), SITE(5047), t8069, uint32_t(1)); }); })}; invoke(t8066, NM(372), SITE(5048), t8067, uint32_t(2)); }); }), w__12609, Value(0.5)}; call(mixc18_12572, undefined, t8065, uint32_t(3)); }), Value((num(k_12610) * 1.6))}; call(css12_12571, undefined, t8064, uint32_t(2)); }); set(c2_12569, NM(289), t8070, SITE(5049)); t8070; });
(void)({ const double t8071 = Jmax(0.8, (0.05 * num(m3_12573))); set(c2_12569, NM(290), Value(t8071), SITE(5050)); t8071; });
(void)({ const Value t8072 = c2_12569; invoke(t8072, NM(291), SITE(5051), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t8073 = d_12584; !truthy(t8073) ? t8073 : Value(pick7_12581); }))) {
{ double e_12615 = 0.0;
for (; (e_12615 < 3.0); (e_12615 = (e_12615 + 1.0))) {
(void)({ const Value t8075 = K2_12566; ({ const Value t8076[] = {Value(({ double t8079 = ({ double t8077 = (num(X_12574) - 8.0); (t8077 + (e_12615 * 6.5)); }); (t8079 + (num(({ const Value t8078[] = {Value((4.0 + e_12615))}; call(r4_12576, undefined, t8078, uint32_t(1)); })) * 2.0)); })), z_12575, ({ Obj* t8080 = object(4); copyInto(t8080, ({ const Value t8081 = K2_12566; ({ const Value t8082[] = {Value(({ double t8083 = (num(get(q2_12567, NM(495), SITE(5052))) * 5.0); (t8083 + e_12615); }))}; invoke(t8081, NM(631), SITE(5053), t8082, uint32_t(1)); }); })); t8080->put(NM(361), TX(500)); t8080->put(NM(370), Value((truthy(double(i32(e_12615) & i32(1.0))) ? 1.0 : (-1.0)))); t8080->put(NM(84), ((e_12615 == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t8080}; })}; invoke(t8075, NM(505), SITE(5054), t8076, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// church 42800
Value f589(Value K2_12852, Value x_12853, Value y_12854, Value m3_12855, Value o_12856) { Globals& G = *now_; 
const Value t8653 = K2_12852; needObject(t8653); Value c2_12857 = get(t8653, NM(186), SITE(5395)); Value css12_12858 = get(t8653, NM(555), SITE(5396)); Value mixc18_12859 = get(t8653, NM(556), SITE(5397)); Value L5_12860 = get(t8653, NM(207), SITE(5398)); Value mat5_12862 = ({ const Value t8655 = get(o_12856, NM(559), SITE(5399)); truthy(t8655) ? t8655 : ({ const Value t8654[] = {K2_12852}; call(G.near2_1345, undefined, t8654, uint32_t(1)); }); }); Value fl_12863 = ({ const Value t8656 = L5_12860; ({ const Value t8657[] = {f590(12.0, o_12856)}; invoke(t8656, NM(577), SITE(5400), t8657, uint32_t(1)); }); }); Value wall6_12864 = ({ const Value t8658[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12862, undefined, t8658, uint32_t(1)); }); double top3_12865 = (15.0 + (5.0 * num(f590(1.0, o_12856)))); double w_12866 = 4.4; Value onion2_12867 = ({ const Value t8659 = get(o_12856, NM(638), SITE(5401)); !t8659.none() ? t8659 : Value(less(f590(2.0, o_12856), Value(0.5), 0)); }); Value cap5_12868 = ({ const Value t8660[] = {(truthy(onion2_12867) ? (less(f590(3.0, o_12856), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12862, undefined, t8660, uint32_t(1)); }); Value ink2_12871 = ({ const Value t8661 = get(o_12856, NM(190), SITE(5402)); truthy(t8661) ? t8661 : get(K2_12852, NM(190), SITE(5403)); }); bool snow2_12872 = less(get(K2_12852, NM(613), SITE(5404)), Value(0.3), 1);
(void)({ const Value t8662 = ink2_12871; set(c2_12857, NM(289), t8662, SITE(5405)); t8662; });
(void)({ const double t8663 = (less(m3_12855, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12857, NM(290), Value(t8663), SITE(5406)); t8663; });

(void)({ const Value t8664 = c2_12857; invoke(t8664, NM(119), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8665 = c2_12857; ({ const Value t8666[] = {f591((w_12866 - 0.3), x_12853, m3_12855), Value(f592(6.4, y_12854, m3_12855)), Value((15.0 * num(m3_12855))), Value((6.8 * num(m3_12855)))}; invoke(t8665, NM(120), SITE(5408), t8666, uint32_t(4)); }); });
(void)f593(wall6_12864, c2_12857, wall6_12864, fl_12863, css12_12858);
(void)({ const Value t8667 = c2_12857; invoke(t8667, NM(119), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8668 = c2_12857; ({ const Value t8669[] = {f591((w_12866 - 0.4), x_12853, m3_12855), Value(f592(6.2, y_12854, m3_12855))}; invoke(t8668, NM(326), SITE(5410), t8669, uint32_t(2)); }); });
(void)({ const Value t8670 = c2_12857; ({ const Value t8671[] = {f591(w_12866, x_12853, m3_12855), Value(f592(11.4, y_12854, m3_12855))}; invoke(t8670, NM(276), SITE(5411), t8671, uint32_t(2)); }); });
(void)({ const Value t8672 = c2_12857; ({ const Value t8673[] = {f591((w_12866 + 13.0), x_12853, m3_12855), Value(f592(11.4, y_12854, m3_12855))}; invoke(t8672, NM(276), SITE(5412), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_12857; ({ const Value t8675[] = {f591((w_12866 + 15.4), x_12853, m3_12855), Value(f592(6.2, y_12854, m3_12855))}; invoke(t8674, NM(276), SITE(5413), t8675, uint32_t(2)); }); });
(void)f593((snow2_12872 ? ({ const Value t8676[] = {({ const Value t8677[] = {get(L5_12860, NM(104), SITE(5414)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12860, NM(576), SITE(5415))))))}; call(mixc18_12859, undefined, t8677, uint32_t(3)); })}; call(css12_12858, undefined, t8676, uint32_t(1)); }) : ({ const Value t8678[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12862, undefined, t8678, uint32_t(1)); })), c2_12857, wall6_12864, fl_12863, css12_12858);
if (less(m3_12855, Value(0.8), 1)) {
{
(void)({ const Value t8686 = ({ const Value t8679[] = {({ const Value t8680[] = {({ const Value t8681[] = {({ const Value t8682 = L5_12860; ({ const Value t8683[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8682, NM(193), SITE(5416), t8683, uint32_t(1)); }); }), get(L5_12860, NM(104), SITE(5417)), Value(0.3)}; call(mixc18_12859, undefined, t8681, uint32_t(3)); }), G.WARM7_1340, Value((0.7 * num(({ const Value t8684 = L5_12860; ({ const Value t8685[] = {f590(13.0, o_12856), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8684, NM(220), SITE(5418), t8685, uint32_t(4)); }); }))))}; call(mixc18_12859, undefined, t8680, uint32_t(3)); })}; call(css12_12858, undefined, t8679, uint32_t(1)); }); set(c2_12857, NM(27), t8686, SITE(5419)); t8686; });
{ double e_12879 = 0.0;
for (; (e_12879 < 4.0); (e_12879 = (e_12879 + 1.0))) {
{
(void)({ const Value t8688 = c2_12857; invoke(t8688, NM(119), SITE(5420), nullptr, uint32_t(0)); });
(void)({ const Value t8689 = c2_12857; ({ const Value t8690[] = {f591(((w_12866 + 2.0) + (e_12879 * 3.2)), x_12853, m3_12855), Value(f592(4.0, y_12854, m3_12855)), Value((0.9 * num(m3_12855))), Value((2.4 * num(m3_12855)))}; invoke(t8689, NM(120), SITE(5421), t8690, uint32_t(4)); }); });
(void)({ const Value t8691 = c2_12857; ({ const Value t8692[] = {f591(((w_12866 + 2.45) + (e_12879 * 3.2)), x_12853, m3_12855), Value(f592(4.0, y_12854, m3_12855)), Value((0.45 * num(m3_12855))), Value(M_PI), Value(0.0)}; invoke(t8691, NM(275), SITE(5422), t8692, uint32_t(5)); }); });
(void)({ const Value t8693 = c2_12857; invoke(t8693, NM(204), SITE(5423), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8694 = c2_12857; invoke(t8694, NM(119), SITE(5424), nullptr, uint32_t(0)); });
(void)({ const Value t8695 = c2_12857; ({ const Value t8696[] = {f591(0.0, x_12853, m3_12855), Value(f592(top3_12865, y_12854, m3_12855)), Value((w_12866 * num(m3_12855))), Value(((top3_12865 + 0.4) * num(m3_12855)))}; invoke(t8695, NM(120), SITE(5425), t8696, uint32_t(4)); }); });
(void)f593(wall6_12864, c2_12857, wall6_12864, fl_12863, css12_12858);
(void)({ const Value t8697 = c2_12857; invoke(t8697, NM(119), SITE(5426), nullptr, uint32_t(0)); });
if (truthy(onion2_12867)) {
{
(void)({ const Value t8698 = c2_12857; ({ const Value t8699[] = {f591((-0.4), x_12853, m3_12855), Value(f592(top3_12865, y_12854, m3_12855))}; invoke(t8698, NM(326), SITE(5427), t8699, uint32_t(2)); }); });
(void)({ const Value t8700 = c2_12857; ({ const Value t8701[] = {f591((w_12866 + 0.4), x_12853, m3_12855), Value(f592(top3_12865, y_12854, m3_12855))}; invoke(t8700, NM(276), SITE(5428), t8701, uint32_t(2)); }); });
(void)({ const Value t8702 = c2_12857; ({ const Value t8703[] = {f591((w_12866 - 0.3), x_12853, m3_12855), Value(f592((top3_12865 + 0.8), y_12854, m3_12855))}; invoke(t8702, NM(276), SITE(5429), t8703, uint32_t(2)); }); });
(void)({ const Value t8704 = c2_12857; ({ const Value t8705[] = {f591((w_12866 + 1.2), x_12853, m3_12855), Value(f592((top3_12865 + 2.6), y_12854, m3_12855)), f591((w_12866 - 0.2), x_12853, m3_12855), Value(f592((top3_12865 + 4.0), y_12854, m3_12855)), f591(((w_12866 / 2.0) + 0.45), x_12853, m3_12855), Value(f592((top3_12865 + 4.9), y_12854, m3_12855))}; invoke(t8704, NM(338), SITE(5430), t8705, uint32_t(6)); }); });
(void)({ const Value t8706 = c2_12857; ({ const Value t8707[] = {f591(((w_12866 / 2.0) + 0.5), x_12853, m3_12855), Value(f592((top3_12865 + 6.0), y_12854, m3_12855))}; invoke(t8706, NM(276), SITE(5431), t8707, uint32_t(2)); }); });
(void)({ const Value t8708 = c2_12857; ({ const Value t8709[] = {f591(((w_12866 / 2.0) + 1.0), x_12853, m3_12855), Value(f592((top3_12865 + 6.8), y_12854, m3_12855)), f591(((w_12866 / 2.0) + 0.3), x_12853, m3_12855), Value(f592((top3_12865 + 7.4), y_12854, m3_12855)), f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592((top3_12865 + 9.2), y_12854, m3_12855))}; invoke(t8708, NM(338), SITE(5432), t8709, uint32_t(6)); }); });
(void)({ const Value t8710 = c2_12857; ({ const Value t8711[] = {f591(((w_12866 / 2.0) - 0.3), x_12853, m3_12855), Value(f592((top3_12865 + 7.4), y_12854, m3_12855)), f591(((w_12866 / 2.0) - 1.0), x_12853, m3_12855), Value(f592((top3_12865 + 6.8), y_12854, m3_12855)), f591(((w_12866 / 2.0) - 0.5), x_12853, m3_12855), Value(f592((top3_12865 + 6.0), y_12854, m3_12855))}; invoke(t8710, NM(338), SITE(5433), t8711, uint32_t(6)); }); });
(void)({ const Value t8712 = c2_12857; ({ const Value t8713[] = {f591(((w_12866 / 2.0) - 0.45), x_12853, m3_12855), Value(f592((top3_12865 + 4.9), y_12854, m3_12855))}; invoke(t8712, NM(276), SITE(5434), t8713, uint32_t(2)); }); });
(void)({ const Value t8714 = c2_12857; ({ const Value t8715[] = {f591(0.2, x_12853, m3_12855), Value(f592((top3_12865 + 4.0), y_12854, m3_12855)), f591((-1.2), x_12853, m3_12855), Value(f592((top3_12865 + 2.6), y_12854, m3_12855)), f591(0.3, x_12853, m3_12855), Value(f592((top3_12865 + 0.8), y_12854, m3_12855))}; invoke(t8714, NM(338), SITE(5435), t8715, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8716 = c2_12857; ({ const Value t8717[] = {f591((-0.5), x_12853, m3_12855), Value(f592(top3_12865, y_12854, m3_12855))}; invoke(t8716, NM(326), SITE(5436), t8717, uint32_t(2)); }); });
(void)({ const Value t8718 = c2_12857; ({ const Value t8719[] = {f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592(((top3_12865 + 12.0) + (5.0 * num(f590(4.0, o_12856)))), y_12854, m3_12855))}; invoke(t8718, NM(276), SITE(5437), t8719, uint32_t(2)); }); });
(void)({ const Value t8720 = c2_12857; ({ const Value t8721[] = {f591((w_12866 + 0.5), x_12853, m3_12855), Value(f592(top3_12865, y_12854, m3_12855))}; invoke(t8720, NM(276), SITE(5438), t8721, uint32_t(2)); }); });
}
}
(void)f593(cap5_12868, c2_12857, wall6_12864, fl_12863, css12_12858);
double tip2_12874 = (truthy(onion2_12867) ? (top3_12865 + 9.2) : ((top3_12865 + 12.0) + (5.0 * num(f590(4.0, o_12856)))));
(void)({ const Value t8722 = c2_12857; invoke(t8722, NM(119), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t8723 = c2_12857; ({ const Value t8724[] = {f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592(tip2_12874, y_12854, m3_12855))}; invoke(t8723, NM(326), SITE(5440), t8724, uint32_t(2)); }); });
(void)({ const Value t8725 = c2_12857; ({ const Value t8726[] = {f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592((tip2_12874 + 1.7), y_12854, m3_12855))}; invoke(t8725, NM(276), SITE(5441), t8726, uint32_t(2)); }); });
if (less(m3_12855, Value(1.2), 1)) {
{
(void)({ const Value t8727 = c2_12857; ({ const Value t8728[] = {f591(((w_12866 / 2.0) - 0.5), x_12853, m3_12855), Value(f592((tip2_12874 + 1.1), y_12854, m3_12855))}; invoke(t8727, NM(326), SITE(5442), t8728, uint32_t(2)); }); });
(void)({ const Value t8729 = c2_12857; ({ const Value t8730[] = {f591(((w_12866 / 2.0) + 0.5), x_12853, m3_12855), Value(f592((tip2_12874 + 1.1), y_12854, m3_12855))}; invoke(t8729, NM(276), SITE(5443), t8730, uint32_t(2)); }); });
}
}
(void)({ const Value t8731 = c2_12857; invoke(t8731, NM(291), SITE(5444), nullptr, uint32_t(0)); });
if (less(m3_12855, Value(1.0), 1)) {
{
(void)({ const Value t8732 = c2_12857; invoke(t8732, NM(119), SITE(5445), nullptr, uint32_t(0)); });
(void)({ const Value t8733 = c2_12857; ({ const Value t8734[] = {f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592((top3_12865 - 2.0), y_12854, m3_12855)), Value((1.1 * num(m3_12855))), Value(0.0), Value(G.TAU12_1338)}; invoke(t8733, NM(275), SITE(5446), t8734, uint32_t(5)); }); });
(void)({ const Value t8736 = ({ const Value t8735[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12862, undefined, t8735, uint32_t(1)); }); set(c2_12857, NM(27), t8736, SITE(5447)); t8736; });
(void)({ const Value t8737 = c2_12857; invoke(t8737, NM(204), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const double t8738 = 0.7; set(c2_12857, NM(290), Value(t8738), SITE(5449)); t8738; });
(void)({ const Value t8739 = c2_12857; invoke(t8739, NM(291), SITE(5450), nullptr, uint32_t(0)); });
double t_12880 = ({ double t8740 = (num(get(get(K2_12852, NM(268), SITE(5451)), NM(174), SITE(5452))) / 12.0); (t8740 * G.TAU12_1338); }); double u_12881 = ({ Value t8741 = get(get(K2_12852, NM(268), SITE(5453)), NM(174), SITE(5454)); (num(t8741) * G.TAU12_1338); });
(void)({ const Value t8742 = c2_12857; invoke(t8742, NM(119), SITE(5455), nullptr, uint32_t(0)); });
(void)({ const Value t8743 = c2_12857; ({ const Value t8744[] = {f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592((top3_12865 - 2.0), y_12854, m3_12855))}; invoke(t8743, NM(326), SITE(5456), t8744, uint32_t(2)); }); });
(void)({ const Value t8745 = c2_12857; ({ const Value t8746[] = {({ Value t8747 = f591((w_12866 / 2.0), x_12853, m3_12855); add(t8747, Value(((std::sin(t_12880) * 0.6) * num(m3_12855)))); }), Value(({ double t8748 = f592((top3_12865 - 2.0), y_12854, m3_12855); (t8748 - ((std::cos(t_12880) * 0.6) * num(m3_12855))); }))}; invoke(t8745, NM(276), SITE(5457), t8746, uint32_t(2)); }); });
(void)({ const Value t8749 = c2_12857; ({ const Value t8750[] = {f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592((top3_12865 - 2.0), y_12854, m3_12855))}; invoke(t8749, NM(326), SITE(5458), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_12857; ({ const Value t8752[] = {({ Value t8753 = f591((w_12866 / 2.0), x_12853, m3_12855); add(t8753, Value(((std::sin(u_12881) * 0.9) * num(m3_12855)))); }), Value(({ double t8754 = f592((top3_12865 - 2.0), y_12854, m3_12855); (t8754 - ((std::cos(u_12881) * 0.9) * num(m3_12855))); }))}; invoke(t8751, NM(276), SITE(5459), t8752, uint32_t(2)); }); });
(void)({ const Value t8755 = TX(565); set(c2_12857, NM(289), t8755, SITE(5460)); t8755; });
(void)({ const Value t8756 = c2_12857; invoke(t8756, NM(291), SITE(5461), nullptr, uint32_t(0)); });
(void)({ const Value t8757 = ink2_12871; set(c2_12857, NM(289), t8757, SITE(5462)); t8757; });
(void)({ const Value t8762 = ({ const Value t8758[] = {({ const Value t8759[] = {({ const Value t8760 = L5_12860; ({ const Value t8761[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8760, NM(193), SITE(5463), t8761, uint32_t(1)); }); }), get(L5_12860, NM(104), SITE(5464)), Value(0.3)}; call(mixc18_12859, undefined, t8759, uint32_t(3)); })}; call(css12_12858, undefined, t8758, uint32_t(1)); }); set(c2_12857, NM(27), t8762, SITE(5465)); t8762; });
(void)({ const Value t8763 = c2_12857; ({ const Value t8764[] = {f591(((w_12866 / 2.0) - 0.5), x_12853, m3_12855), Value(f592((top3_12865 - 4.0), y_12854, m3_12855)), m3_12855, Value((1.7 * num(m3_12855)))}; invoke(t8763, NM(46), SITE(5466), t8764, uint32_t(4)); }); });
(void)({ const Value t8765 = c2_12857; invoke(t8765, NM(119), SITE(5467), nullptr, uint32_t(0)); });
(void)({ const Value t8766 = c2_12857; ({ const Value t8767[] = {f591(((w_12866 / 2.0) - 0.7), x_12853, m3_12855), Value(f592(2.0, y_12854, m3_12855)), Value((1.4 * num(m3_12855))), Value((2.4 * num(m3_12855)))}; invoke(t8766, NM(120), SITE(5468), t8767, uint32_t(4)); }); });
(void)({ const Value t8768 = c2_12857; ({ const Value t8769[] = {f591((w_12866 / 2.0), x_12853, m3_12855), Value(f592(2.0, y_12854, m3_12855)), Value((0.7 * num(m3_12855))), Value(M_PI), Value(0.0)}; invoke(t8768, NM(275), SITE(5469), t8769, uint32_t(5)); }); });
(void)({ const Value t8771 = ({ const Value t8770[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12862, undefined, t8770, uint32_t(1)); }); set(c2_12857, NM(27), t8771, SITE(5470)); t8771; });
(void)({ const Value t8772 = c2_12857; invoke(t8772, NM(204), SITE(5471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 48629
double f674(Value h4_13572, Value V5_13568, Value R6_13493) { 
return Jmax(900.0, ({ double t10427 = (1.5 * std::fabs((num(h4_13572) - num(V5_13568)))); (t10427 / ((num(get(R6_13493, NM(130), SITE(6486))) / 100.0) * 0.7)); }));
}
// beach4 48584
Value f759(Value q2_13899, Box* REG_13426) { 
return ({ const Value t10794 = f758(q2_13899, REG_13426); !truthy(t10794) ? t10794 : Value(!truthy(f740(q2_13899, TX(647), REG_13426))); });
}
// wheel 49618
Value f842(Value c2_14303, Value o_14304, Value q2_14305, Value x_14306, Value r4_14307, Value m3_14308, Value w_14309, Value T6_14310, Value metal_14311, Value roll5_14312) { Globals& G = *now_; 
Value al_14313 = get(c2_14303, NM(30), SITE(7195)); double turn8_14314 = ((-num(roll5_14312)) / num(r4_14307)); Value sp_14315 = ({ const Value t11353[] = {Value(1.0), Value(((num(({ const Value t11354 = get(o_14304, NM(412), SITE(7196)); truthy(t11354) ? t11354 : Value(0.0); })) / num(r4_14307)) / 0.75))}; call(G.min_1535, undefined, t11353, uint32_t(2)); });
if (truthy(get(q2_14305, NM(162), SITE(7197)))) {
{
(void)({ const Value t11356 = ({ const Value t11355[] = {TX(652)}; call(T6_14310, undefined, t11355, uint32_t(1)); }); set(c2_14303, NM(289), t11356, SITE(7198)); t11356; });
(void)({ const Value t11358 = ({ const Value t11357[] = {Value(0.035), w_14309}; call(G.max_1536, undefined, t11357, uint32_t(2)); }); set(c2_14303, NM(290), t11358, SITE(7199)); t11358; });
(void)({ const Value t11359 = c2_14303; invoke(t11359, NM(119), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_14303; ({ const Value t11361[] = {x_14306, r4_14307, Value((num(r4_14307) - 0.018)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11360, NM(275), SITE(7201), t11361, uint32_t(5)); }); });
(void)({ const Value t11362 = c2_14303; invoke(t11362, NM(291), SITE(7202), nullptr, uint32_t(0)); });
if ((less(m3_14308, Value(7.0), 1) && less(sp_14315, Value(1.0), 0))) {
{
(void)({ const Value t11363 = metal_14311; set(c2_14303, NM(289), t11363, SITE(7203)); t11363; });
(void)({ const double t11364 = (num(w_14309) * 0.6); set(c2_14303, NM(290), Value(t11364), SITE(7204)); t11364; });
(void)({ const double t11366 = ({ double t11365 = (num(al_14313) * 0.5); (t11365 * (1.0 - num(sp_14315))); }); set(c2_14303, NM(30), Value(t11366), SITE(7205)); t11366; });
(void)({ const Value t11367 = c2_14303; invoke(t11367, NM(119), SITE(7206), nullptr, uint32_t(0)); });
{ double e_14322 = 0.0;
for (; (e_14322 < 9.0); (e_14322 = (e_14322 + 1.0))) {
{
double t_14323 = ((({ double t11369 = e_14322; (t11369 * G.TAU13_1534); }) / 9.0) + turn8_14314);
(void)({ const Value t11370 = c2_14303; ({ const Value t11371[] = {x_14306, r4_14307}; invoke(t11370, NM(326), SITE(7207), t11371, uint32_t(2)); }); });
(void)({ const Value t11372 = c2_14303; ({ const Value t11373[] = {add(x_14306, Value(((num(({ const Value t11374[] = {Value(t_14323)}; call(G.cos_1540, undefined, t11374, uint32_t(1)); })) * num(r4_14307)) * 0.95))), add(r4_14307, Value(((num(({ const Value t11375[] = {Value(t_14323)}; call(G.sin_1539, undefined, t11375, uint32_t(1)); })) * num(r4_14307)) * 0.95)))}; invoke(t11372, NM(276), SITE(7208), t11373, uint32_t(2)); }); });
}
} }
(void)({ const Value t11376 = c2_14303; invoke(t11376, NM(291), SITE(7209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11377 = al_14313; set(c2_14303, NM(30), t11377, SITE(7210)); t11377; });
return undefined;
}
}
(void)f843(r4_14307, ({ const Value t11378[] = {TX(413)}; call(T6_14310, undefined, t11378, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
if (less(m3_14308, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11380 = (num(r4_14307) * 0.93); f843(Value(t11380), ({ const Value t11379[] = {TX(653)}; call(T6_14310, undefined, t11379, uint32_t(1)); }), c2_14303, x_14306, r4_14307); });
Value deep4_14317 = ({ const Value t11386 = ({ const Value t11384 = ({ const Value t11383 = ({ const Value t11381 = get(q2_14305, NM(795), SITE(7211)); truthy(t11381) ? t11381 : get(q2_14305, NM(798), SITE(7212)); }); truthy(t11383) ? t11383 : Value((less(lengthOf(get(q2_14305, NM(4), SITE(7213)), SITE(7214)), Value(2.0), 1) && !({ Value t11382 = get(o_14304, NM(152), SITE(7215)); isIn(t11382, G.RIDER_1570); }))); }); truthy(t11384) ? t11384 : Value((less(get(q2_14305, NM(227), SITE(7216)), Value(2.9), 1) && less(r4_14307, Value(0.36), 1))); }); truthy(t11386) ? t11386 : Value((less(r4_14307, Value(0.44), 3) && (({ Value t11385 = get(q2_14305, NM(166), SITE(7217)); (num(t11385) - num(get(q2_14305, NM(158), SITE(7218)))); }) > 5.8))); }); Value steel_14318 = ({ const Value t11387 = G.STEEL3_1553; ({ const Value t11388[] = {get(o_14304, NM(152), SITE(7219))}; invoke(t11387, NM(84), SITE(7220), t11388, uint32_t(1)); }); }); Value moto2_14319 = get(q2_14305, NM(294), SITE(7221));
if (truthy(deep4_14317)) {
{
double R6_14324 = (num(r4_14307) * (truthy(get(q2_14305, NM(795), SITE(7222))) ? 0.56 : 0.6));
(void)f843(Value(R6_14324), ({ const Value t11389[] = {(truthy(get(q2_14305, NM(795), SITE(7223))) ? TX(654) : TX(655))}; call(T6_14310, undefined, t11389, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
(void)f843(Value((R6_14324 * 0.8)), ({ const Value t11390[] = {TX(656)}; call(T6_14310, undefined, t11390, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
(void)f843(Value((R6_14324 * 0.52)), ({ const Value t11391[] = {TX(657)}; call(T6_14310, undefined, t11391, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
if (less(sp_14315, Value(1.0), 0)) {
{
(void)({ const double t11392 = (num(al_14313) * (1.0 - num(sp_14315))); set(c2_14303, NM(30), Value(t11392), SITE(7224)); t11392; });
(void)({ const Value t11394 = ({ const Value t11393[] = {TX(395)}; call(T6_14310, undefined, t11393, uint32_t(1)); }); set(c2_14303, NM(27), t11394, SITE(7225)); t11394; });
(void)({ const Value t11395 = c2_14303; invoke(t11395, NM(119), SITE(7226), nullptr, uint32_t(0)); });
{ double e_14325 = 0.0;
for (; (e_14325 < 8.0); (e_14325 = (e_14325 + 1.0))) {
{
double t_14326 = ((({ double t11397 = e_14325; (t11397 * G.TAU13_1534); }) / 8.0) + turn8_14314); Value a2_14327 = add(x_14306, Value(((num(({ const Value t11398[] = {Value(t_14326)}; call(G.cos_1540, undefined, t11398, uint32_t(1)); })) * R6_14324) * 0.4))); Value b_14328 = add(r4_14307, Value(((num(({ const Value t11399[] = {Value(t_14326)}; call(G.sin_1539, undefined, t11399, uint32_t(1)); })) * R6_14324) * 0.4)));
(void)({ const Value t11400 = c2_14303; ({ const Value t11401[] = {add(a2_14327, Value((R6_14324 * 0.07))), b_14328}; invoke(t11400, NM(326), SITE(7227), t11401, uint32_t(2)); }); });
(void)({ const Value t11402 = c2_14303; ({ const Value t11403[] = {a2_14327, b_14328, Value((R6_14324 * 0.07)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11402, NM(275), SITE(7228), t11403, uint32_t(5)); }); });
}
} }
(void)({ const Value t11404 = c2_14303; invoke(t11404, NM(204), SITE(7229), nullptr, uint32_t(0)); });
(void)({ const Value t11405 = al_14313; set(c2_14303, NM(30), t11405, SITE(7230)); t11405; });
}
}
(void)f843(Value((R6_14324 * 0.2)), ({ const Value t11406[] = {TX(658)}; call(T6_14310, undefined, t11406, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
}
} else {
if (truthy(steel_14318)) {
{
double R6_14329 = (num(r4_14307) * 0.64);
(void)f843(Value(R6_14329), ({ const Value t11407[] = {TX(659)}; call(T6_14310, undefined, t11407, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
(void)f843(Value((R6_14329 * 0.86)), ({ const Value t11408[] = {TX(660)}; call(T6_14310, undefined, t11408, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
if (less(sp_14315, Value(1.0), 0)) {
{
(void)({ const double t11409 = (num(al_14313) * (1.0 - num(sp_14315))); set(c2_14303, NM(30), Value(t11409), SITE(7231)); t11409; });
(void)({ const Value t11411 = ({ const Value t11410[] = {TX(395)}; call(T6_14310, undefined, t11410, uint32_t(1)); }); set(c2_14303, NM(27), t11411, SITE(7232)); t11411; });
(void)({ const Value t11412 = c2_14303; invoke(t11412, NM(119), SITE(7233), nullptr, uint32_t(0)); });
{ double e_14330 = 0.0;
for (; (e_14330 < 10.0); (e_14330 = (e_14330 + 1.0))) {
{
double t_14331 = ((({ double t11414 = e_14330; (t11414 * G.TAU13_1534); }) / 10.0) + turn8_14314); Value a2_14332 = add(x_14306, Value(((num(({ const Value t11415[] = {Value(t_14331)}; call(G.cos_1540, undefined, t11415, uint32_t(1)); })) * R6_14329) * 0.68))); Value b_14333 = add(r4_14307, Value(((num(({ const Value t11416[] = {Value(t_14331)}; call(G.sin_1539, undefined, t11416, uint32_t(1)); })) * R6_14329) * 0.68)));
(void)({ const Value t11417 = c2_14303; ({ const Value t11418[] = {add(a2_14332, Value((R6_14329 * 0.1))), b_14333}; invoke(t11417, NM(326), SITE(7234), t11418, uint32_t(2)); }); });
(void)({ const Value t11419 = c2_14303; ({ const Value t11420[] = {a2_14332, b_14333, Value((R6_14329 * 0.1)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11419, NM(275), SITE(7235), t11420, uint32_t(5)); }); });
}
} }
(void)({ const Value t11421 = c2_14303; invoke(t11421, NM(204), SITE(7236), nullptr, uint32_t(0)); });
(void)({ const Value t11422 = al_14313; set(c2_14303, NM(30), t11422, SITE(7237)); t11422; });
}
}
(void)f843(Value((R6_14329 * 0.36)), ({ const Value t11423[] = {TX(661)}; call(T6_14310, undefined, t11423, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
}
} else {
{
double R6_14334 = (num(r4_14307) * (truthy(moto2_14319) ? 0.7 : 0.68)); double n3_14335 = (truthy(moto2_14319) ? 6.0 : (less(({ const Value t11424[] = {Value(double(i32(num(get(o_14304, NM(80), SITE(7238)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11424, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f843(Value(R6_14334), ({ const Value t11425[] = {TX(662)}; call(T6_14310, undefined, t11425, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
if (less(sp_14315, Value(0.0), 1)) {
{
(void)({ const double t11426 = (num(al_14313) * num(sp_14315)); set(c2_14303, NM(30), Value(t11426), SITE(7239)); t11426; });
(void)f843(Value(R6_14334), ({ const Value t11427[] = {TX(663)}; call(T6_14310, undefined, t11427, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
}
}
(void)({ const double t11428 = (num(al_14313) * (1.0 - num(sp_14315))); set(c2_14303, NM(30), Value(t11428), SITE(7240)); t11428; });
(void)({ const Value t11430 = ({ const Value t11429[] = {TX(664)}; call(T6_14310, undefined, t11429, uint32_t(1)); }); set(c2_14303, NM(289), t11430, SITE(7241)); t11430; });
(void)({ const double t11431 = (R6_14334 * ((n3_14335 > 6.0) ? 0.13 : 0.24)); set(c2_14303, NM(290), Value(t11431), SITE(7242)); t11431; });
(void)({ const Value t11432 = c2_14303; invoke(t11432, NM(119), SITE(7243), nullptr, uint32_t(0)); });
if (less(sp_14315, Value(1.0), 0)) {
{ double e_14336 = 0.0;
for (; (e_14336 < n3_14335); (e_14336 = (e_14336 + 1.0))) {
{
double t_14337 = ((({ double t11434 = e_14336; (t11434 * G.TAU13_1534); }) / n3_14335) + turn8_14314);
(void)({ const Value t11435 = c2_14303; ({ const Value t11436[] = {add(x_14306, Value(((num(({ const Value t11437[] = {Value(t_14337)}; call(G.cos_1540, undefined, t11437, uint32_t(1)); })) * R6_14334) * 0.15))), add(r4_14307, Value(((num(({ const Value t11438[] = {Value(t_14337)}; call(G.sin_1539, undefined, t11438, uint32_t(1)); })) * R6_14334) * 0.15)))}; invoke(t11435, NM(326), SITE(7244), t11436, uint32_t(2)); }); });
(void)({ const Value t11439 = c2_14303; ({ const Value t11440[] = {add(x_14306, Value(((num(({ const Value t11441[] = {Value(t_14337)}; call(G.cos_1540, undefined, t11441, uint32_t(1)); })) * R6_14334) * 0.92))), add(r4_14307, Value(((num(({ const Value t11442[] = {Value(t_14337)}; call(G.sin_1539, undefined, t11442, uint32_t(1)); })) * R6_14334) * 0.92)))}; invoke(t11439, NM(276), SITE(7245), t11440, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11443 = c2_14303; invoke(t11443, NM(291), SITE(7246), nullptr, uint32_t(0)); });
(void)({ const Value t11444 = al_14313; set(c2_14303, NM(30), t11444, SITE(7247)); t11444; });
(void)({ const double t11445 = (R6_14334 * 0.11); set(c2_14303, NM(290), Value(t11445), SITE(7248)); t11445; });
(void)({ const Value t11446 = c2_14303; invoke(t11446, NM(119), SITE(7249), nullptr, uint32_t(0)); });
(void)({ const Value t11447 = c2_14303; ({ const Value t11448[] = {x_14306, r4_14307, Value((R6_14334 * 0.95)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11447, NM(275), SITE(7250), t11448, uint32_t(5)); }); });
(void)({ const Value t11449 = c2_14303; invoke(t11449, NM(291), SITE(7251), nullptr, uint32_t(0)); });
(void)f843(Value((R6_14334 * 0.2)), ({ const Value t11450[] = {TX(665)}; call(T6_14310, undefined, t11450, uint32_t(1)); }), c2_14303, x_14306, r4_14307);
}
}
}
return undefined;
}
// function 50165
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14469 = c.fn->held_()[0]; const Value o_14470 = c.fn->held_()[1]; const double m3_14473 = num(c.fn->held_()[2]); const double w_14484 = num(c.fn->held_()[3]); const Value night_2_14488 = c.fn->held_()[4];  Value e_14505 = c[0]; Value i_14506 = c[1]; 
return ({ const Value t11946[] = {c2_14469, o_14470, e_14505, i_14506, Value(m3_14473), Value(w_14484), night_2_14488}; call(G.carried2_7392, undefined, t11946, uint32_t(7)); });
}
// drum 57628
Value w1048(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value tint4_15320 = c.fn->held_()[1];   
return ({ const Value t14246[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14247[] = {TX(522)}; call(tint4_15320, undefined, t14247, uint32_t(1)); })}; call(area6_15323, undefined, t14246, uint32_t(2)); });
}
// function 61104
Value w1162(const Call& c) { (void)c;   const Value c2_16376 = c.fn->held_()[0];   
return ({ const Value t18007 = c2_16376; invoke(t18007, NM(204), SITE(11412), nullptr, uint32_t(0)); });
}
// function 61812
Value w1200(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16500 = c.fn->held_()[0]; const Value p_16505 = c.fn->held_()[1]; const Value css12_16502 = c.fn->held_()[2]; const Value I2_16517 = c.fn->held_()[3]; const Value T6_16495 = c.fn->held_()[4]; const Value n3_16507 = c.fn->held_()[5];   
Value V5_16641 = ({ const Value t18748[] = {add(get(G.IN_2056, NM(149), SITE(11855)), Value(0.3))}; call(box11_16500, undefined, t18748, uint32_t(1)); });
for (Walk t18749(listed({Value((-0.62)), Value(0.62)})); t18749.next();) { Value e_16642 = t18749.now();
{
(void)({ const Value t18750 = V5_16641; ({ const Value t18751[] = {Value((num(add(get(p_16505, NM(790), SITE(11856)), e_16642)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1180(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18750, NM(120), SITE(11857), t18751, uint32_t(5)); }); });
(void)({ const Value t18752 = V5_16641; ({ const Value t18753[] = {Value((num(add(get(p_16505, NM(790), SITE(11858)), e_16642)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18752, NM(120), SITE(11859), t18753, uint32_t(6)); }); });
}
}
return undefined;
}
// rect 62521
Value w1239(const Call& c) { (void)c; Value self = c.self;  const Value c2_16864 = c.fn->held_()[0]; const double m3_16876 = num(c.fn->held_()[1]); const Value css12_16866 = c.fn->held_()[2]; const Value ink2_16862 = c.fn->held_()[3];  Value x_16882 = c[0]; Value y_16883 = c[1]; Value w_16884 = c[2]; Value h4_16885 = c[3]; Value fill_16886 = c[4]; Value t19142 = c[5]; if (t19142.undef()) t19142 = Value(true); Value stroke_16887 = t19142; Value t19143 = c[6]; if (t19143.undef()) t19143 = Value(1.0); Value al_16888 = t19143; 
(void)({ const Value t19144 = c2_16864; invoke(t19144, NM(119), SITE(12151), nullptr, uint32_t(0)); });
(void)({ const Value t19145 = c2_16864; ({ const Value t19146[] = {({ const Value t19147 = self; ({ const Value t19148[] = {x_16882}; invoke(t19147, NM(477), SITE(12152), t19148, uint32_t(1)); }); }), ({ const Value t19149 = self; ({ const Value t19150[] = {add(y_16883, h4_16885), x_16882}; invoke(t19149, NM(560), SITE(12153), t19150, uint32_t(2)); }); }), Value((num(w_16884) * m3_16876)), Value((num(h4_16885) * m3_16876))}; invoke(t19145, NM(120), SITE(12154), t19146, uint32_t(4)); }); });
if (truthy(fill_16886)) {
{
(void)({ const Value t19152 = (equal(Value(kindOf(fill_16886)), TX(523)) ? fill_16886 : ({ const Value t19151[] = {fill_16886, al_16888}; call(css12_16866, undefined, t19151, uint32_t(2)); })); set(c2_16864, NM(27), t19152, SITE(12155)); t19152; });
(void)({ const Value t19153 = c2_16864; invoke(t19153, NM(204), SITE(12156), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16887)) {
{
(void)({ const Value t19154 = ink2_16862; set(c2_16864, NM(289), t19154, SITE(12157)); t19154; });
(void)({ const double t19155 = 1.0; set(c2_16864, NM(290), Value(t19155), SITE(12158)); t19155; });
(void)({ const Value t19156 = c2_16864; invoke(t19156, NM(291), SITE(12159), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63201
Value w1263(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17006 = c.fn->held_()[0]; const Value z_17013 = c.fn->held_()[1]; const Value i_17007 = c.fn->held_()[2]; const Value s2_17009 = c.fn->held_()[3]; const Value x_17015 = c.fn->held_()[4]; const double px3_17017 = num(c.fn->held_()[5]); const Value ahead3_17011 = c.fn->held_()[6]; const Value car3_17014 = c.fn->held_()[7]; const Value near15_17016 = c.fn->held_()[8]; const Value c2_17012 = c.fn->held_()[9]; const Value me_17008 = c.fn->held_()[10];   
double m3_17018 = ({ Value t19477 = get(K2_17006, NM(116), SITE(12376)); (num(t19477) / num(add(z_17013, get(K2_17006, NM(587), SITE(12377))))); }); Value sx_17020 = add(Value((num(s2_17009) - num(get(i_17007, NM(103), SITE(12378))))), x_17015); Value a2_17021 = f1264(Value((px3_17017 + 0.4)), 1.4, get(G.AT2_2077, NM(1092), SITE(12379)), K2_17006, i_17007); Value b_17022 = (truthy(ahead3_17011) ? f1264(add(sx_17020, Value(0.98)), 0.9, z_17013, K2_17006, i_17007) : f1264(add(sx_17020, Value(0.1)), 0.86, car3_17014, K2_17006, i_17007)); Value mid6_17023 = (truthy(ahead3_17011) ? f1264(add(sx_17020, Value(0.1)), (-0.35), z_17013, K2_17006, i_17007) : ({ double t19478 = (num(add(Value(px3_17017), sx_17020)) / 2.0); f1264(Value(t19478), 0.15, add(z_17013, Value((less(z_17013, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17006, i_17007); }));
if (truthy(ahead3_17011)) {
{
Value q2_17030 = f1264(Value(((num(sx_17020) - 0.55) - num(near15_17016))), 1.3, z_17013, K2_17006, i_17007);
(void)({ const Value t19479 = element(q2_17030, 0.0); put(a2_17021, Value(0.0), t19479); t19479; });
(void)({ const Value t19480 = element(q2_17030, 1.0); put(a2_17021, Value(1.0), t19480); t19480; });
}
}
(void)({ const Value t19483 = ({ const Value t19481 = K2_17006; ({ const Value t19482[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19481, NM(555), SITE(12380), t19482, uint32_t(1)); }); }); set(c2_17012, NM(289), t19483, SITE(12381)); t19483; });
(void)({ const double t19484 = Jmax(1.2, (0.07 * m3_17018)); set(c2_17012, NM(290), Value(t19484), SITE(12382)); t19484; });
if (equal(get(me_17008, NM(777), SITE(12383)), TX(530))) {
{
(void)({ const Value t19485 = c2_17012; invoke(t19485, NM(119), SITE(12384), nullptr, uint32_t(0)); });
(void)({ const Value t19486 = c2_17012; ({ Arr* t19487 = array(1); spread(t19487, a2_17021); const Value t19487r = invoke(t19486, NM(326), SITE(12385), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); });
(void)({ const Value t19488 = c2_17012; ({ Arr* t19489 = array(2); spread(t19489, mid6_17023); spread(t19489, b_17022); const Value t19489r = invoke(t19488, NM(327), SITE(12386), t19489->a, uint32_t(t19489->n)); keep(t19489); t19489r; }); });
(void)({ const Value t19490 = c2_17012; invoke(t19490, NM(291), SITE(12387), nullptr, uint32_t(0)); });
}
}
const Value t19491 = listOf(f1264(add(sx_17020, Value(0.55)), 0.0, z_17013, K2_17006, i_17007)); Value X_17024 = element(t19491, 0.0); Value Y_17025 = element(t19491, 1.0); Value tint4_17026 = Value(function(w1265, "tint4", 1, {K2_17006}, 2));
(void)f931(c2_17012, X_17024, Y_17025, Value(m3_17018), ({ Obj* t19492 = object(7); t19492->put(NM(361), (equal(get(me_17008, NM(777), SITE(12388)), TX(530)) ? TX(530) : TX(499))); t19492->put(NM(370), Value((truthy(ahead3_17011) ? 1.0 : (-1.0)))); t19492->put(NM(502), get(K2_17006, NM(502), SITE(12389))); copyInto(t19492, G.DRIVER_2102); copyInto(t19492, ((equal(get(get(get(K2_17006, NM(500), SITE(12390)), NM(104), SITE(12391)), NM(80), SITE(12392)), TX(191)) && !truthy(({ const Value t19495 = get(get(K2_17006, NM(500), SITE(12393)), NM(104), SITE(12394)); ({ const Value t19496[] = {get(K2_17006, NM(500), SITE(12395)), get(i_17007, NM(103), SITE(12396))}; invoke(t19495, NM(634), SITE(12397), t19496, uint32_t(2)); }); }))) ? ({ const Value t19493[] = {K2_17006, ({ Obj* t19494 = object(2); copyInto(t19494, G.DRIVER_2102); t19494->put(NM(83), TX(1083)); Value{t19494}; })}; call(G.outfit_2045, undefined, t19493, uint32_t(2)); }) : Value(0.0))); t19492->put(NM(168), tint4_17026); t19492->put(NM(49), ({ const Value t19497 = K2_17006; ({ const Value t19498[] = {({ const Value t19499 = K2_17006; ({ const Value t19500[] = {get(K2_17006, NM(49), SITE(12398)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19499, NM(556), SITE(12399), t19500, uint32_t(3)); }); }), Value(0.85)}; invoke(t19497, NM(555), SITE(12400), t19498, uint32_t(2)); }); })); Value{t19492}; }));
return undefined;
}
// function 63380
Value w1298(const Call& c) { (void)c;   const Value K2_17088 = c.fn->held_()[0];  Value q2_17156 = c[0]; 
return ({ Value t19782 = get(K2_17088, NM(580), SITE(12580)); element(t19782, element(q2_17156, 0.0)); });
}
// function 63800
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17321 = c[0]; 
Value o_17322 = ({ const Value t20282 = S44_17321; ({ const Value t20283[] = {({ Obj* t20284 = object(3); copyInto(t20284, ({ const Value t20285 = S44_17321; ({ const Value t20286[] = {TX(1118)}; invoke(t20285, NM(425), SITE(12789), t20286, uint32_t(1)); }); })); t20284->put(NM(297), Value(2.0)); t20284->put(NM(469), TX(1378)); Value{t20284}; }), ({ const Value t20287 = S44_17321; ({ const Value t20288[] = {TX(13), TX(9)}; invoke(t20287, NM(1128), SITE(12790), t20288, uint32_t(2)); }); })}; invoke(t20282, NM(1129), SITE(12791), t20283, uint32_t(2)); }); }); Value d_17323 = ({ const Value t20289 = S44_17321; ({ const Value t20290[] = {TX(1141), o_17322}; invoke(t20289, NM(1130), SITE(12792), t20290, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20291 = o_17322; ({ const Value t20292[] = {get(S44_17321, NM(7), SITE(12793)), get(S44_17321, NM(493), SITE(12794)), made(SHAPE(270), {Value(0.8)})}; invoke(t20291, NM(1127), SITE(12795), t20292, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20293[] = {S44_17321, d_17323, Value(2.0)}; call(G.sniff_7492, undefined, t20293, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20294[] = {S44_17321, d_17323, Value(true)}; call(G.pee_7493, undefined, t20294, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20295 = o_17322; ({ const Value t20296[] = {TX(1235), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t20295, NM(1131), SITE(12796), t20296, uint32_t(3)); }); })});
Value big4_17324 = ({ const Value t20297 = S44_17321; ({ const Value t20298[] = {TX(1131), TX(9)}; invoke(t20297, NM(1129), SITE(12797), t20298, uint32_t(2)); }); }); Value e_17325 = ({ const Value t20299 = S44_17321; ({ const Value t20300[] = {({ const Value t20301[] = {S44_17321}; call(G.breed_2154, undefined, t20301, uint32_t(1)); }), big4_17324}; invoke(t20299, NM(1130), SITE(12798), t20300, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20302 = big4_17324; ({ const Value t20303[] = {add(get(S44_17321, NM(7), SITE(12799)), Value(2.2)), get(S44_17321, NM(493), SITE(12800))}; invoke(t20302, NM(1127), SITE(12801), t20303, uint32_t(2)); }); })});
(void)({ const Value t20304[] = {S44_17321, d_17323, Value((-14.0))}; call(G.bark_2155, undefined, t20304, uint32_t(3)); });
(void)({ const bool t20305 = true; set(d_17323, NM(1132), Value(t20305), SITE(12802)); t20305; });
{ double i_17326 = 0.0;
for (; (i_17326 < 3.0); (i_17326 = (i_17326 + 1.0))) {
{
(void)(co_await Each{({ const Value t20307 = d_17323; ({ const Value t20308[] = {add(get(S44_17321, NM(7), SITE(12803)), Value(0.9)), Value((num(get(S44_17321, NM(493), SITE(12804))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t20307, NM(1127), SITE(12805), t20308, uint32_t(3)); }); })});
(void)({ const Value t20309[] = {S44_17321, d_17323, Value((-16.0))}; call(G.bark_2155, undefined, t20309, uint32_t(3)); });
(void)(co_await Each{({ const Value t20310 = d_17323; ({ const Value t20311[] = {add(get(S44_17321, NM(7), SITE(12806)), Value(0.5)), Value((num(get(S44_17321, NM(493), SITE(12807))) - 0.1))}; invoke(t20310, NM(1127), SITE(12808), t20311, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20312 = S44_17321; ({ const Value t20313[] = {({ const Value t20314 = big4_17324; ({ const Value t20315[] = {TX(1237), Value(2.0)}; invoke(t20314, NM(1131), SITE(12809), t20315, uint32_t(2)); }); }), ({ const Value t20316 = o_17322; ({ const Value t20317[] = {TX(1379), Value(2.0)}; invoke(t20316, NM(1131), SITE(12810), t20317, uint32_t(2)); }); })}; invoke(t20312, NM(292), SITE(12811), t20313, uint32_t(2)); }); })});
(void)({ const bool t20318 = false; set(d_17323, NM(1132), Value(t20318), SITE(12812)); t20318; });
(void)({ const Value t20319 = S44_17321; ({ const Value t20320[] = {({ const Value t20321 = big4_17324; ({ const Value t20322[] = {Value(1.0)}; invoke(t20321, NM(143), SITE(12813), t20322, uint32_t(1)); }); })}; invoke(t20319, NM(453), SITE(12814), t20320, uint32_t(1)); }); });
(void)({ e_17325; undefined; });
(void)(co_await Each{({ const Value t20323 = o_17322; ({ const Value t20324[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t20323, NM(143), SITE(12815), t20324, uint32_t(2)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64574
Value w1457(const Call& c) { (void)c;   const Value S44_17591 = c.fn->held_()[0];  Value c2_17599 = c[0]; 
return Value(({ const double t21966 = (truthy(({ const Value t21964 = S44_17591; ({ const Value t21965[] = {Value(0.7)}; invoke(t21964, NM(124), SITE(13943), t21965, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17599, NM(990), Value(t21966), SITE(13944)); t21966; }));
}
// function 64869
Value w1508(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0]; const Value KIMONO_17320 = c.fn->held_()[1];  Value i_17707 = c[0]; 
return ({ const Value t22655 = S44_17705; ({ const Value t22656[] = {({ const Value t22657 = S44_17705; ({ const Value t22658[] = {TX(1342), made(SHAPE(299), {element(KIMONO_17320, Jmod(num(({ double t22661 = (num(i_17707) * 2.0); add(Value(t22661), ({ const Value t22659 = S44_17705; ({ const Value t22660[] = {Value(0.0), Value(1.0)}; invoke(t22659, NM(1128), SITE(14410), t22660, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17320, Jmod(num(({ double t22664 = (num(i_17707) * 2.0); add(Value(t22664), ({ const Value t22662 = S44_17705; ({ const Value t22663[] = {Value(0.0), Value(1.0)}; invoke(t22662, NM(1128), SITE(14411), t22663, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22657, NM(425), SITE(14412), t22658, uint32_t(2)); }); }), TX(13)}; invoke(t22655, NM(1129), SITE(14413), t22656, uint32_t(2)); }); });
}
// function 65441
Value w1582(const Call& c) { (void)c;     Value a2_17886 = c[0]; 
return Value(({ const double t24063 = 0.0; set(a2_17886, NM(896), Value(t24063), SITE(15328)); t24063; }));
}
// function 65827
Value w1614(const Call& c) { (void)c;   const Value S44_17956 = c.fn->held_()[0]; const Value s2_17957 = c.fn->held_()[1];  Value a2_17965 = c[0]; 
return (({ Value t24749 = get(get(S44_17956, NM(1136), SITE(15810)), NM(1073), SITE(15811)); !equal(t24749, ({ 0.0; undefined; })); }) ? ({ const Value t24745 = a2_17965; ({ const Value t24746[] = {made(SHAPE(281), {Value(true)})}; invoke(t24745, NM(715), SITE(15808), t24746, uint32_t(1)); }); }) : ({ const Value t24747 = a2_17965; ({ const Value t24748[] = {s2_17957, made(SHAPE(281), {Value(true)})}; invoke(t24747, NM(143), SITE(15809), t24748, uint32_t(2)); }); }));
}
// function 65893
Value w1622(const Call& c) { (void)c;     Value b_17977 = c[0]; 
return ({ const Value t24855 = TX(1602); set(b_17977, NM(1152), t24855, SITE(15901)); t24855; });
}
// function 66799
static Sleeper g1733(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18249 = c[0]; 
Value T6_18250 = ({ const Value t26663 = get(S44_18249, NM(1083), SITE(17085)); ({ const Value t26664[] = {S44_18249, get(S44_18249, NM(7), SITE(17086))}; invoke(t26663, NM(1165), SITE(17087), t26664, uint32_t(2)); }); });
if (!truthy(T6_18250)) {
co_return undefined;
}
Value L5_18251 = get(get(S44_18249, NM(219), SITE(17088)), NM(104), SITE(17089)); Value k_18252 = (equal(L5_18251, TX(493)) ? TX(1602) : (equal(L5_18251, TX(509)) ? TX(1491) : (equal(L5_18251, TX(47)) ? TX(1588) : (equal(L5_18251, TX(48)) ? TX(1223) : TX(914))))); const Value t26666 = listOf(({ const Value t26665[] = {T6_18250}; call(G.seats2_2139, undefined, t26665, uint32_t(1)); })); Value p_18253 = element(t26666, 0.0); Value q2_18254 = element(t26666, 1.0); Value a2_18255 = ({ const Value t26667 = S44_18249; ({ const Value t26668[] = {({ const Value t26669 = S44_18249; ({ const Value t26670[] = {TX(1119), TX(1342)}; invoke(t26669, NM(1128), SITE(17090), t26670, uint32_t(2)); }); }), TX(13)}; invoke(t26667, NM(1129), SITE(17091), t26668, uint32_t(2)); }); }); Value b_18256 = ({ const Value t26671 = S44_18249; ({ const Value t26672[] = {TX(1342), TX(13)}; invoke(t26671, NM(1129), SITE(17092), t26672, uint32_t(2)); }); });
(void)({ const Value t26673 = b_18256; const Value t26675 = get(t26673, NM(7), SITE(17093)); const double t26676 = (num(t26675) - 0.9); set(t26673, NM(7), Value(t26676), SITE(17094)); t26676; });
(void)(co_await Each{({ const Value t26677 = S44_18249; ({ const Value t26678[] = {({ const Value t26679 = a2_18255; ({ const Value t26680[] = {element(p_18253, 0.0), element(p_18253, 1.0)}; invoke(t26679, NM(1127), SITE(17095), t26680, uint32_t(2)); }); }), ({ const Value t26681 = b_18256; ({ const Value t26682[] = {element(q2_18254, 0.0), element(q2_18254, 1.0)}; invoke(t26681, NM(1127), SITE(17096), t26682, uint32_t(2)); }); })}; invoke(t26677, NM(292), SITE(17097), t26678, uint32_t(2)); }); })});
(void)({ const Value t26683 = element(p_18253, 2.0); set(a2_18255, NM(370), t26683, SITE(17098)); t26683; });
(void)({ const Value t26684 = element(q2_18254, 2.0); set(b_18256, NM(370), t26684, SITE(17099)); t26684; });
(void)({ const Value t26688 = ({ const Value t26687 = ({ const Value t26686 = ({ const Value t26685 = TX(1619); set(b_18256, NM(361), t26685, SITE(17100)); t26685; }); set(b_18256, NM(723), t26686, SITE(17101)); t26686; }); set(a2_18255, NM(361), t26687, SITE(17102)); t26687; }); set(a2_18255, NM(723), t26688, SITE(17103)); t26688; });
Value f3_18257 = ({ const Value t26689 = S44_18249; ({ const Value t26690[] = {TX(780), get(T6_18250, NM(7), SITE(17104)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1620)})}; invoke(t26689, NM(411), SITE(17105), t26690, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26691 = S44_18249; ({ const Value t26692[] = {({ const Value t26693 = a2_18255; ({ const Value t26694[] = {TX(1619), Value(9.0), made(SHAPE(184), {TX(1123), TX(1620)})}; invoke(t26693, NM(1131), SITE(17106), t26694, uint32_t(3)); }); }), ({ const Value t26695 = b_18256; ({ const Value t26696[] = {TX(1464), Value(9.0)}; invoke(t26695, NM(1131), SITE(17107), t26696, uint32_t(2)); }); })}; invoke(t26691, NM(292), SITE(17108), t26692, uint32_t(2)); }); })});
Value d_18258 = ({ const Value t26697 = S44_18249; ({ const Value t26698[] = {k_18252, null, made(SHAPE(287), {Value(Jmin(40.0, num(add(element(get(S44_18249, NM(603), SITE(17109)), 1.0), Value(2.0))))), get(G.Z_2151, NM(158), SITE(17110))})}; invoke(t26697, NM(1130), SITE(17111), t26698, uint32_t(3)); }); });
(void)({ const double t26699 = (-1.0); set(d_18258, NM(370), Value(t26699), SITE(17112)); t26699; });
(void)(co_await Each{({ const Value t26700 = d_18258; ({ const Value t26701[] = {add(get(T6_18250, NM(7), SITE(17113)), Value(3.0)), get(G.Z_2151, NM(158), SITE(17114)), made(SHAPE(270), {Value(1.2)})}; invoke(t26700, NM(1127), SITE(17115), t26701, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26702 = S44_18249; ({ const Value t26703[] = {Value(1.6)}; invoke(t26702, NM(1069), SITE(17116), t26703, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26704 = d_18258; ({ const Value t26705[] = {add(get(T6_18250, NM(7), SITE(17117)), Value(0.5)), Value((G.TZ_2106 + 0.35)), made(SHAPE(270), {Value(3.4)})}; invoke(t26704, NM(1127), SITE(17118), t26705, uint32_t(3)); }); })});
(void)({ const bool t26706 = true; set(f3_18257, NM(1135), Value(t26706), SITE(17119)); t26706; });
(void)({ const double t26707 = 0.4; set(d_18258, NM(990), Value(t26707), SITE(17120)); t26707; });
(void)({ const Value t26708 = S44_18249; ({ const Value t26709[] = {TX(1440), Value((-18.0)), b_18256}; invoke(t26708, NM(1113), SITE(17121), t26709, uint32_t(3)); }); });
(void)({ const double t26710 = 0.0; set(a2_18255, NM(723), Value(t26710), SITE(17122)); t26710; });
(void)({ const Value t26711 = TX(1320); set(b_18256, NM(723), t26711, SITE(17123)); t26711; });
(void)({ const Value t26712 = S44_18249; ({ const Value t26713[] = {({ const Value t26714 = b_18256; ({ const Value t26715[] = {TX(1464), Value(3.0)}; invoke(t26714, NM(1131), SITE(17124), t26715, uint32_t(2)); }); })}; invoke(t26712, NM(453), SITE(17125), t26713, uint32_t(1)); }); });
(void)({ const Value t26716 = S44_18249; ({ const Value t26717[] = {({ const Value t26718 = d_18258; ({ const Value t26719[] = {Value(1.0), made(SHAPE(270), {Value(5.0)})}; invoke(t26718, NM(143), SITE(17126), t26719, uint32_t(2)); }); })}; invoke(t26716, NM(453), SITE(17127), t26717, uint32_t(1)); }); });
(void)({ const Value t26720 = a2_18255; ({ const Value t26721[] = {TX(1506), Value((-16.0))}; invoke(t26720, NM(1173), SITE(17128), t26721, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26722 = a2_18255; ({ const Value t26723[] = {add(get(T6_18250, NM(7), SITE(17129)), Value(4.0)), Value(24.4), made(SHAPE(281), {Value(true)})}; invoke(t26722, NM(1127), SITE(17130), t26723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26724 = a2_18255; ({ const Value t26725[] = {TX(1379), Value(2.0)}; invoke(t26724, NM(1131), SITE(17131), t26725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26726 = a2_18255; ({ const Value t26727[] = {TX(1209), Value(2.0)}; invoke(t26726, NM(1131), SITE(17132), t26727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26728 = a2_18255; ({ const Value t26729[] = {Value((num(get(T6_18250, NM(7), SITE(17133))) - 1.4)), Value(24.3)}; invoke(t26728, NM(1127), SITE(17134), t26729, uint32_t(2)); }); })});
(void)({ const Value t26730 = S44_18249; ({ const Value t26731[] = {TX(1488), Value((-20.0)), b_18256}; invoke(t26730, NM(1113), SITE(17135), t26731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26732 = S44_18249; ({ const Value t26733[] = {({ const Value t26734 = b_18256; ({ const Value t26735[] = {TX(1464), Value(3.0)}; invoke(t26734, NM(1131), SITE(17136), t26735, uint32_t(2)); }); }), ({ const Value t26736 = a2_18255; ({ const Value t26737[] = {TX(1237), Value(3.0)}; invoke(t26736, NM(1131), SITE(17137), t26737, uint32_t(2)); }); })}; invoke(t26732, NM(292), SITE(17138), t26733, uint32_t(2)); }); })});
(void)({ const double t26738 = 0.0; set(b_18256, NM(723), Value(t26738), SITE(17139)); t26738; });
(void)({ const Value t26739 = TX(500); set(b_18256, NM(361), t26739, SITE(17140)); t26739; });
(void)(co_await Each{({ const Value t26740 = S44_18249; ({ const Value t26741[] = {({ const Value t26742 = a2_18255; ({ const Value t26743[] = {Value((-1.0))}; invoke(t26742, NM(143), SITE(17141), t26743, uint32_t(1)); }); }), ({ const Value t26744 = b_18256; ({ const Value t26745[] = {Value((-1.0))}; invoke(t26744, NM(143), SITE(17142), t26745, uint32_t(1)); }); })}; invoke(t26740, NM(292), SITE(17143), t26741, uint32_t(2)); }); })});
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69099
Value w1876(const Call& c) { (void)c;   const Value S44_18706 = c.fn->held_()[0];  Value a2_18710 = c[0]; Value i_18711 = c[1]; 
return ({ const Value t29444 = a2_18710; ({ const Value t29445[] = {Value(({ double t29446 = (num(get(S44_18706, NM(7), SITE(18892))) - 2.0); (t29446 + (num(i_18711) * 1.1)); })), get(S44_18706, NM(493), SITE(18893))}; invoke(t29444, NM(1127), SITE(18894), t29445, uint32_t(2)); }); });
}
// star 78376
Value f2037(Value p_20391, Value s2_20392) { Globals& G = *now_; if (missing(s2_20392)) s2_20392 = Value(object()); 
Value R6_20393 = ({ const Value t32845[] = {Value(17.0)}; call(G.rng_2471, undefined, t32845, uint32_t(1)); }); Value steel_20394 = ({ const Value t32846 = p_20391; ({ const Value t32847[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1859)}), listed({Value(0.4), TX(1860)}), listed({Value(1.0), TX(1861)})}; invoke(t32846, NM(127), SITE(21229), t32847, uint32_t(7)); }); });
{ Box* q2_20395 = box(Value(0.0));
for (bool t32848 = false;; t32848 = true) { if (t32848) { q2_20395 = box(q2_20395->v); (q2_20395->v = Value((num(q2_20395->v) + 1.0)));
 } if (!less(q2_20395->v, Value(9.0), 0)) break;
(void)({ const Value t32849 = p_20391; ({ const Value t32850[] = {Value(0.0), Value(0.0), Value(function(w2038, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20395), 0), steel_20394, s2_20392, R6_20393}, 2)), Value((({ Value t32851 = q2_20395->v; (num(t32851) * num(G.TAU30_2469)); }) / 9.0))}; invoke(t32849, NM(664), SITE(21230), t32850, uint32_t(4)); }); });
} }
(void)({ const Value t32852 = p_20391; ({ const Value t32853[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t32854 = p_20391; ({ const Value t32855[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1862)}), listed({Value(1.0), TX(1859)})}; invoke(t32854, NM(127), SITE(21231), t32855, uint32_t(6)); }); })}; invoke(t32852, NM(171), SITE(21232), t32853, uint32_t(4)); }); });
(void)({ const Value t32856 = p_20391; ({ const Value t32857[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1863), Value(0.013)}; invoke(t32856, NM(171), SITE(21233), t32857, uint32_t(6)); }); });
{ Box* n3_20404 = box(Value(0.0));
for (bool t32858 = false;; t32858 = true) { if (t32858) { n3_20404 = box(n3_20404->v); (n3_20404->v = Value((num(n3_20404->v) + 1.0)));
 } if (!less(n3_20404->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20404->v), 9.0) > 3.0) || less(n3_20404->v, Value(9.0), 1))) {
(void)({ const Value t32859 = p_20391; ({ const Value t32860[] = {({ const Value t32862 = ({ const Value t32861[] = {Value(0.011)}; call(G.hex4_2477, undefined, t32861, uint32_t(1)); }); ({ const Value t32863[] = {Value(function(w2039, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20404), 0)}, 2))}; invoke(t32862, NM(16), SITE(21234), t32863, uint32_t(1)); }); }), TX(1864), G.INK5_2470, Value(0.002)}; invoke(t32859, NM(124), SITE(21235), t32860, uint32_t(4)); }); });
}
} }
(void)({ const Value t32864[] = {p_20391, ({ const Value t32865 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t32866[] = {Value(function(w2040, "", 1, {}, 2))}; invoke(t32865, NM(16), SITE(21236), t32866, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2478, undefined, t32864, uint32_t(3)); });
(void)({ const Value t32867 = p_20391; ({ const Value t32868[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t32869 = p_20391; ({ const Value t32870[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1866)})}; invoke(t32869, NM(127), SITE(21237), t32870, uint32_t(6)); }); })}; invoke(t32867, NM(171), SITE(21238), t32868, uint32_t(4)); }); });
{ double n3_20409 = 0.0;
for (; (n3_20409 < 12.0); (n3_20409 = (n3_20409 + 1.0))) {
{
double a2_20410 = ({ Value t32872 = call(R6_20393, undefined, nullptr, uint32_t(0)); (num(t32872) * num(G.TAU30_2469)); });
(void)({ const Value t32873 = p_20391; ({ const Value t32874[] = {listed({listed({Value((std::cos(a2_20410) * 0.165)), Value((std::sin(a2_20410) * 0.165))}), listed({Value((std::cos((a2_20410 + 0.1)) * (0.18 + (num(call(R6_20393, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20410 + 0.1)) * (0.18 + (num(call(R6_20393, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1867), Value(0.003)}; invoke(t32873, NM(117), SITE(21239), t32874, uint32_t(3)); }); });
}
} }
(void)({ const Value t32875 = p_20391; ({ const Value t32876[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1868), Value(0.0), Value(0.01)}; invoke(t32875, NM(61), SITE(21240), t32876, uint32_t(7)); }); });
(void)({ const Value t32877 = p_20391; ({ const Value t32878[] = {TX(1869), Value(0.0), TX(1868), Value(0.009)}; invoke(t32877, NM(550), SITE(21241), t32878, uint32_t(4)); }); });
if ((({ Value t32879 = get(p_20391, NM(152), SITE(21242)); (num(t32879) * num(get(G.Pen2_2405, NM(493), SITE(21243)))); }) > 190.0)) {
(void)({ const Value t32880 = p_20391; ({ const Value t32881[] = {TX(1870), Value(0.0), Value((-0.124)), Value(0.04), TX(1871), TX(11), Value(600.0)}; invoke(t32880, NM(174), SITE(21244), t32881, uint32_t(7)); }); });
}
(void)({ const Value t32882 = p_20391; ({ const Value t32883[] = {Value(0.0), Value(0.0), Value(function(w2041, "", 1, {}, 2)), Value((-0.3))}; invoke(t32882, NM(664), SITE(21245), t32883, uint32_t(4)); }); });
if (!equal(get(s2_20392, NM(1391), SITE(21246)), Value(0.0))) {
{
(void)({ const Value t32884 = p_20391; ({ const Value t32885[] = {Value(0.3), Value((-0.42)), Value(function(w2042, "", 1, {}, 2)), Value((-0.35))}; invoke(t32884, NM(664), SITE(21247), t32885, uint32_t(4)); }); });
(void)({ const Value t32886 = p_20391; ({ const Value t32887[] = {Value((-0.235)), Value((-0.5)), Value(function(w2043, "", 1, {}, 2)), Value(0.5)}; invoke(t32886, NM(664), SITE(21248), t32887, uint32_t(4)); }); });
(void)({ const Value t32888 = p_20391; ({ const Value t32889[] = {Value(0.13), Value((-0.6)), Value(function(w2044, "", 1, {}, 2)), Value((-0.3))}; invoke(t32888, NM(664), SITE(21249), t32889, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2037(const Call& c) { (void)c;  return Value(f2037(c[0], c[1])); }
// function 79040
Value w2082(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20564 = num(c.fn->held_()[0]); const double see3_20565 = num(c.fn->held_()[1]); const Value c2_20532 = c.fn->held_()[2]; const Value css12_20533 = c.fn->held_()[3]; const Value mixc18_20534 = c.fn->held_()[4]; const Value col_20547 = c.fn->held_()[5];  Value l_20652 = c[0]; Value o2_20653 = c[1]; 
double lit8_20654 = ({ double t33543 = ((side8_20564 * (truthy(o2_20653) ? 1.0 : (-1.0))) * 0.7); (t33543 + (truthy(o2_20653) ? (-0.55) : 0.45)); }); double al_20655 = ((std::fabs(lit8_20654) * 0.19) * see3_20565);
if (((al_20655 < 0.01) || !truthy(lengthOf(l_20652, SITE(21552))))) {
return undefined;
}
(void)({ const Value t33544 = c2_20532; invoke(t33544, NM(119), SITE(21553), nullptr, uint32_t(0)); });
for (Walk t33545(l_20652); t33545.next();) { Value p_20656 = t33545.now();
{
(void)f2075(p_20656, c2_20532);
(void)({ const Value t33546 = c2_20532; invoke(t33546, NM(277), SITE(21554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33550 = ({ const Value t33547[] = {((lit8_20654 > 0.0) ? ({ const Value t33548[] = {col_20547, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20534, undefined, t33548, uint32_t(3)); }) : ({ const Value t33549[] = {col_20547, G.BLACK7_2516, Value(0.5)}; call(mixc18_20534, undefined, t33549, uint32_t(3)); })), Value(Jmin(0.5, (al_20655 * 1.5)))}; call(css12_20533, undefined, t33547, uint32_t(2)); }); set(c2_20532, NM(27), t33550, SITE(21555)); t33550; });
(void)({ const Value t33551 = c2_20532; invoke(t33551, NM(204), SITE(21556), nullptr, uint32_t(0)); });
return undefined;
}
// slabs 79831
Value f2136(Value K2_21049, Value R6_21050, Value a2_21051, Value b_21052, Value calm2_21053, Value near15_21054, Value far8_21055) { Globals& G = *now_; 
const Value t34110 = K2_21049; needObject(t34110); Value c2_21056 = get(t34110, NM(186), SITE(21987)); Value PX_21057 = get(t34110, NM(592), SITE(21988)); Value PY_21058 = get(t34110, NM(593), SITE(21989)); Value world_21059 = get(t34110, NM(500), SITE(21990)); Value css12_21060 = get(t34110, NM(555), SITE(21991)); Value BLACK23_21061 = get(t34110, NM(1226), SITE(21992)); Value H7_21062 = get(world_21059, NM(42), SITE(21993)); Value Q6_21063 = ({ const Value t34111 = world_21059; ({ const Value t34112[] = {Value((num(add(a2_21051, b_21052)) / 2.0))}; invoke(t34111, NM(497), SITE(21994), t34112, uint32_t(1)); }); });
(void)({ const Value t34113 = c2_21056; invoke(t34113, NM(119), SITE(21995), nullptr, uint32_t(0)); });
{ double l_21064 = 1.0;
for (; ({ double t34115 = l_21064; less(Value(t34115), add(get(Q6_21063, NM(126), SITE(21996)), Value(0.5)), 0); }); (l_21064 = (l_21064 + 1.0))) {
(void)({ const Value t34116[] = {K2_21049, R6_21050, Value(({ double t34118 = G.OURS_289; (t34118 + ({ double t34117 = G.LANE_288; (t34117 * (l_21064 - 0.5)); })); })), Value(function(w2137, "", 1, {R6_21050, a2_21051, b_21052}, 2))}; call(G.path2_2536, undefined, t34116, uint32_t(4)); });
} }
(void)({ const Value t34120 = ({ const Value t34119[] = {BLACK23_21061, Value(0.28)}; call(css12_21060, undefined, t34119, uint32_t(2)); }); set(c2_21056, NM(289), t34120, SITE(21997)); t34120; });
(void)({ const double t34121 = 0.8; set(c2_21056, NM(290), Value(t34121), SITE(21998)); t34121; });
(void)({ const Value t34122 = c2_21056; invoke(t34122, NM(291), SITE(21999), nullptr, uint32_t(0)); });
if (less(calm2_21053, Value(0.03), 1)) {
{
(void)({ const Value t34123 = c2_21056; invoke(t34123, NM(119), SITE(22000), nullptr, uint32_t(0)); });
{ double X_21067 = (std::ceil((num(a2_21051) / 5.0)) * 5.0);
for (; less(Value(X_21067), b_21052, 2); (void)(X_21067 = (X_21067 + 5.0))) {
{
Value n3_21068 = ({ const Value t34125[] = {Value(X_21067)}; call(near15_21054, undefined, t34125, uint32_t(1)); }); Value e_21069 = ({ const Value t34126[] = {Value(X_21067)}; call(far8_21055, undefined, t34126, uint32_t(1)); }); Value y_21070 = ({ const Value t34127[] = {Value(X_21067)}; call(H7_21062, undefined, t34127, uint32_t(1)); });
(void)({ const Value t34128 = c2_21056; ({ const Value t34129[] = {({ const Value t34130[] = {Value(X_21067), n3_21068}; call(PX_21057, undefined, t34130, uint32_t(2)); }), ({ const Value t34131[] = {y_21070, n3_21068}; call(PY_21058, undefined, t34131, uint32_t(2)); })}; invoke(t34128, NM(326), SITE(22001), t34129, uint32_t(2)); }); });
(void)({ const Value t34132 = c2_21056; ({ const Value t34133[] = {({ const Value t34134[] = {Value(X_21067), e_21069}; call(PX_21057, undefined, t34134, uint32_t(2)); }), ({ const Value t34135[] = {y_21070, e_21069}; call(PY_21058, undefined, t34135, uint32_t(2)); })}; invoke(t34132, NM(276), SITE(22002), t34133, uint32_t(2)); }); });
}
} }
(void)({ const Value t34137 = ({ const Value t34136[] = {BLACK23_21061, Value((0.52 * num(calm2_21053)))}; call(css12_21060, undefined, t34136, uint32_t(2)); }); set(c2_21056, NM(289), t34137, SITE(22003)); t34137; });
(void)({ const double t34138 = 1.15; set(c2_21056, NM(290), Value(t34138), SITE(22004)); t34138; });
(void)({ const Value t34139 = c2_21056; invoke(t34139, NM(291), SITE(22005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80045
Value w2190(const Call& c) { (void)c;     Value q2_21297 = c[0]; 
return Value(less(get(q2_21297, NM(763), SITE(22216)), Value(0.02), 1));
}
// trees4 83869
Value f2382(Value n3_23244, Value z_23245, Box* f3_22033, Box* dz_22025, Box* s2_22035, Box* carX_22043, Value box11_22013, Box* right2_22047, Box* smear_22114, Box* WX_22071, Box* land2_22030, Value world_22014, Box* RG_22026, Box* blocked_22170, Value st6_22015, Box* PX_22048, Box* PY_22049, Box* bot_22046, Box* bare6_22061, Box* GOLDS_22099, Box* L5_22070, Box* SUN2_22072, Box* SOFT11_22073, Box* onGround_22076, Box* seaNow_22138, Box* CASTS_22074, Box* LEAFS2_22098, Box* doy_22059, Box* autumn2_22060, Box* c2_22012, Box* tone3_22113, Box* frost_22103, Box* ground8_22106, Box* mo_22019, Box* airy2_22111, Box* sunD_22053, Box* white2_22064, Box* line10_22109, Box* yh_22045, Box* H0_22042, Box* ROW8_22075, Box* tunnels_22166, Box* stations_22167, Box* here3_22040, Box* snowy7_22102, Box* behind6_22055, Box* sunX_22054, Box* w_22017) { Globals& G = *now_; 
Value slot_23246 = element(G.SLOT_2664, n3_23244); double m3_23247 = (num(f3_22033->v) / num(add(z_23245, dz_22025->v))); double a2_23248 = std::floor(({ double t39261 = ((num(s2_22035->v) - (((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(24957)))) + 40.0) / m3_23247)) / num(slot_23246)); (t39261 - (14.0 / num(slot_23246))); })); double b_23249 = std::ceil(({ double t39262 = (num(add(s2_22035->v, Value((((num(right2_22047->v) - num(carX_22043->v)) + 40.0) / m3_23247)))) / num(slot_23246)); (t39262 + (14.0 / num(slot_23246))); })); double blur3_23250 = (num(smear_22114->v) * m3_23247); bool close3_23251 = less(z_23245, Value(100.0), 0); Value sets2_23252 = ({ const Value t39264 = G.drawRoad_7594; Value t39263 = get(t39264, NM(1543), SITE(24958)); if (!truthy(t39263)) { t39263 = construct(global(NM(679), SITE(24960)), nullptr, uint32_t(0)); set(t39264, NM(1543), t39263, SITE(24959)); } t39263; }); Value strip6_23253 = (truthy(WX_22071->v) ? get(WX_22071->v, NM(1266), SITE(24961)) : Value(0.0)); Value bald_23254 = ({ const Value t39266 = G.drawRoad_7594; Value t39265 = get(t39266, NM(900), SITE(24962)); if (!truthy(t39265)) { t39265 = construct(global(NM(679), SITE(24964)), nullptr, uint32_t(0)); set(t39266, NM(900), t39265, SITE(24963)); } t39265; });
for (Walk t39267(({ const Value t39268 = sets2_23252; invoke(t39268, NM(1411), SITE(24965), nullptr, uint32_t(0)); })); t39267.next();) { Value q2_23260 = t39267.now();
(void)({ const double t39269 = 0.0; set(q2_23260, NM(82), Value(t39269), SITE(24966)); t39269; });
}
for (Walk t39270(({ const Value t39271 = bald_23254; invoke(t39271, NM(1411), SITE(24967), nullptr, uint32_t(0)); })); t39270.next();) { Value q2_23261 = t39270.now();
(void)({ const double t39272 = 0.0; set(q2_23261, NM(82), Value(t39272), SITE(24968)); t39272; });
}
bool any2_23255 = false;
Value wood5_23256 = element(({ const Value t39274 = land2_22030->v; Value t39273 = get(t39274, NM(1109), SITE(24969)); if (!truthy(t39273)) { t39273 = ({ const Value t39275 = G.Z3_2624; ({ const Value t39276[] = {Value(function(w2383, "", 0, {}, 2))}; invoke(t39275, NM(16), SITE(24971), t39276, uint32_t(1)); }); }); set(t39274, NM(1109), t39273, SITE(24970)); } t39273; }), n3_23244); Value grow3_23257 = Value(function(w2384, "grow3", 1, {world_22014, n3_23244, slot_23246, z_23245, Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(close3_23251), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(blocked_22170), 0), Value(reinterpret_cast<uint64_t>(tunnels_22166), 0), Value(reinterpret_cast<uint64_t>(stations_22167), 0)}, 2));
if (truthy(get(st6_22015, NM(1544), SITE(24972)))) {
return grow3_23257;
}
if (truthy(WX_22071->v)) {
{
(void)({ const double t39277 = m3_23247; set(WX_22071->v, NM(1494), Value(t39277), SITE(24973)); t39277; });
(void)({ const Value t39278 = f2571(s2_22035->v, z_23245, carX_22043, s2_22035, f3_22033, dz_22025); set(WX_22071->v, NM(58), t39278, SITE(24974)); t39278; });
}
}
{ double i_23281 = a2_23248;
for (; (i_23281 <= b_23249); (i_23281 = (i_23281 + 1.0))) {
{
double at19_23282 = double(i32(i_23281) & i32(511.0));
if (({ Value t39280 = element(get(wood5_23256, NM(495), SITE(24975)), at19_23282); !equal(t39280, Value(i_23281)); })) {
{
(void)({ Value t39282 = get(wood5_23256, NM(495), SITE(24976)); ({ const double t39281 = i_23281; put(t39282, Value(at19_23282), Value(t39281)); t39281; }); });
(void)({ Value t39284 = get(wood5_23256, NM(296), SITE(24977)); ({ const Value t39283 = f2384(Value(i_23281), world_22014, n3_23244, slot_23246, z_23245, RG_22026, close3_23251, land2_22030, blocked_22170, tunnels_22166, stations_22167); put(t39284, Value(at19_23282), t39283); t39283; }); });
}
}
Value o_23283 = element(get(wood5_23256, NM(296), SITE(24978)), at19_23282);
if (!truthy(o_23283)) {
continue;
}
if (!equal(get(o_23283, NM(116), SITE(24979)), f3_22033->v)) {
{
(void)({ const Value t39285 = f3_22033->v; set(o_23283, NM(116), t39285, SITE(24980)); t39285; });
(void)({ const double t39290 = ({ Value t39289 = get(o_23283, NM(542), SITE(24981)); Jmin(num(t39289), num(({ const Value t39286 = land2_22030->v; ({ const Value t39287[] = {n3_23244, f3_22033->v, Value(({ double t39288 = (num(get(o_23283, NM(477), SITE(24982))) * num(f3_22033->v)); (t39288 / (G.STEP7_2625 * num(z_23245))); }))}; invoke(t39286, NM(1492), SITE(24983), t39287, uint32_t(3)); }); }))); }); set(o_23283, NM(191), Value(t39290), SITE(24984)); t39290; });
}
}
const Value t39291 = o_23283; needObject(t39291); Value X_23284 = get(t39291, NM(477), SITE(24985)); Value name_23285 = get(t39291, NM(91), SITE(24986)); Value j_23286 = get(t39291, NM(632), SITE(24987)); Value H7_23287 = get(o_23283, NM(191), SITE(24988)); double tall2_23288 = (num(get(o_23283, NM(227), SITE(24989))) * m3_23247); Value l_23289 = ({ const Value t39294 = ({ const bool t39293 = (tall2_23288 > 40.0); !t39293 ? Value(t39293) : ({ Value t39292 = G.SHAPES2_2661; element(t39292, add(name_23285, TX(536))); }); }); truthy(t39294) ? t39294 : element(G.SHAPES2_2661, name_23285); }); Value sh4_23290 = element(l_23289, std::floor(({ Value t39295 = get(o_23283, NM(1128), SITE(24990)); (num(t39295) * num(lengthOf(l_23289, SITE(24991)))); }))); Value px3_23291 = f2571(X_23284, z_23245, carX_22043, s2_22035, f3_22033, dz_22025); double py2_23292 = (f2572(H7_23287, z_23245, yh_22045, H0_22042, f3_22033, dz_22025) + 1.5);
if (((less(Value((py2_23292 - tall2_23288)), bot_22046->v, 1) || less(px3_23291, Value((num(get(box11_22013, NM(7), SITE(24992))) - tall2_23288)), 0)) || less(px3_23291, add(right2_22047->v, Value(tall2_23288)), 1))) {
continue;
}
Value lost2_23293 = (truthy(({ const Value t39299 = ({ const bool t39298 = (less(strip6_23253, Value(0.0), 1) && less(bare6_22061->v, Value(0.5), 2)); !t39298 ? Value(t39298) : element(GOLDS_22099->v, name_23285); }); !truthy(t39299) ? t39299 : Value(!equal(name_23285, TX(24))); })) ? ({ const Value t39296[] = {Value(((num(strip6_23253) - (0.8 * num(({ const Value t39297[] = {get(world_22014, NM(492), SITE(24993)), Value(598.0), Value(i_23281)}; call(G.hash_268, undefined, t39297, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39296, uint32_t(1)); }) : Value(0.0)); double b2_23294 = (less(lost2_23293, Value(0.0), 1) ? Jround((num(lost2_23293) * 10.0)) : 0.0);
(void)(any2_23255 = true);
if (truthy(({ const double t39300 = b2_23294; !truthy(t39300) ? Value(t39300) : Value(less(z_23245, Value(500.0), 0)); }))) {
{
Value q3_23297 = ({ const Value t39301 = bald_23254; ({ const Value t39302[] = {name_23285}; invoke(t39301, NM(75), SITE(24994), t39302, uint32_t(1)); }); });
if (!truthy(q3_23297)) {
(void)({ const Value t39303 = bald_23254; ({ const Value t39304[] = {name_23285, (q3_23297 = Value(array()))}; invoke(t39303, NM(76), SITE(24995), t39304, uint32_t(2)); }); });
}
(void)({ const Value t39305 = q3_23297; ({ const Value t39306[] = {sh4_23290, px3_23291, Value(py2_23292), Value(tall2_23288), Value(i_23281)}; invoke(t39305, NM(2), SITE(24996), t39306, uint32_t(5)); }); });
}
}
if (((b2_23294 > 9.0) && less(z_23245, Value(500.0), 0))) {
continue;
}
Value key7_23295 = add(name_23285, ({ const Value t39307 = global(NM(1540), SITE(24997)); ({ const Value t39308[] = {add(add(Value(48.0), j_23286), Value((3.0 * b2_23294)))}; invoke(t39307, NM(1541), SITE(24998), t39308, uint32_t(1)); }); }));
Value q2_23296 = ({ const Value t39309 = sets2_23252; ({ const Value t39310[] = {key7_23295}; invoke(t39309, NM(75), SITE(24999), t39310, uint32_t(1)); }); });
if (!truthy(q2_23296)) {
(void)({ const Value t39311 = sets2_23252; ({ const Value t39312[] = {key7_23295, (q2_23296 = Value(array()))}; invoke(t39311, NM(76), SITE(25000), t39312, uint32_t(2)); }); });
}
(void)({ const Value t39313 = q2_23296; ({ const Value t39314[] = {({ const Value t39319 = ({ const Value t39318 = ({ const bool t39316 = less(Value(tall2_23288), ({ const Value t39315 = get(sh4_23290, NM(56), SITE(25001)); truthy(t39315) ? t39315 : Value(11.0); }), 0); !t39316 ? Value(t39316) : get(sh4_23290, NM(57), SITE(25002)); }); truthy(t39318) ? t39318 : ({ const bool t39317 = (tall2_23288 < 62.0); !t39317 ? Value(t39317) : get(sh4_23290, NM(58), SITE(25003)); }); }); truthy(t39319) ? t39319 : sh4_23290; }), px3_23291, Value(py2_23292), Value(tall2_23288), Value(i_23281)}; invoke(t39313, NM(2), SITE(25004), t39314, uint32_t(5)); }); });
}
} }
Value low9_23258 = ({ const Value t39322 = ({ const bool t39321 = (less(z_23245, Value(200.0), 0) && less(z_23245, Value(50.0), 1)); !t39321 ? Value(t39321) : ({ Value t39320 = G.SHRUBS_1501; element(t39320, get(get(world_22014, NM(104), SITE(25005)), NM(80), SITE(25006))); }); }); !truthy(t39322) ? t39322 : Value(!truthy(get(world_22014, NM(482), SITE(25007)))); });
if ((!any2_23255 && !truthy(low9_23258))) {
return f2370(n3_23244, z_23245, CASTS_22074, c2_22012, ROW8_22075, smear_22114, f3_22033, dz_22025, L5_22070, SUN2_22072, SOFT11_22073, carX_22043, s2_22035, yh_22045, H0_22042);
}
Value stems_23259 = get(get(world_22014, NM(104), SITE(25008)), NM(1108), SITE(25009));
if (((less(get(L5_22070->v, NM(575), SITE(25010)), Value(0.02), 1) && less(z_23245, Value(700.0), 0)) && !truthy(get(st6_22015, NM(1455), SITE(25011))))) {
for (Walk t39323(({ const Value t39324 = sets2_23252; invoke(t39324, NM(1411), SITE(25012), nullptr, uint32_t(0)); })); t39323.next();) { Value l_23298 = t39323.now();
{ double i_23299 = 0.0;
for (; ({ double t39326 = i_23299; less(Value(t39326), lengthOf(l_23298, SITE(25013)), 0); }); (void)(i_23299 = (i_23299 + 5.0))) {
{
Value T7_23300 = element(l_23298, (i_23299 + 3.0)); Value o_23301 = ({ Value t39327 = get(wood5_23256, NM(296), SITE(25014)); element(t39327, double(i32(num(element(l_23298, (i_23299 + 4.0)))) & i32(511.0))); });
if ((less(T7_23300, Value(3.0), 1) && !truthy(get(o_23301, NM(64), SITE(25015))))) {
{
Value k2_23302 = ({ Value t39331 = f431(element(l_23298, i_23299)); double t39332 = (7.0 - num(dz_22025->v)); double t39333 = (truthy(({ const Value t39328 = seaNow_22138->v; !truthy(t39328) ? t39328 : Value(less(z_23245, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f437(SUN2_22072->v, SOFT11_22073->v, o_23301, onGround_22076->v, z_23245, T7_23300, m3_23247, t39331, t39332, t39333, (truthy(({ const Value t39330 = ({ const bool t39329 = less(bare6_22061->v, Value(0.5), 1); !t39329 ? Value(t39329) : element(GOLDS_22099->v, get(o_23301, NM(91), SITE(25016))); }); !truthy(t39330) ? t39330 : Value(!equal(get(o_23301, NM(91), SITE(25017)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39334 = CASTS_22074->v; ({ const Value t39335[] = {made(SHAPE(69), {get(k2_23302, NM(541), SITE(25018)), get(k2_23302, NM(101), SITE(25019))})}; invoke(t39334, NM(2), SITE(25020), t39335, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2370(n3_23244, z_23245, CASTS_22074, c2_22012, ROW8_22075, smear_22114, f3_22033, dz_22025, L5_22070, SUN2_22072, SOFT11_22073, carX_22043, s2_22035, yh_22045, H0_22042);
if (truthy(low9_23258)) {
(void)f2377(z_23245, sets2_23252, land2_22030, f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, world_22014, blocked_22170, PX_22048, PY_22049, smear_22114, mo_22019, L5_22070, airy2_22111, LEAFS2_22098, tone3_22113, frost_22103, WX_22071, c2_22012, tunnels_22166, stations_22167, yh_22045, H0_22042, st6_22015, here3_22040, snowy7_22102, white2_22064, ground8_22106, behind6_22055, sunX_22054, w_22017);
}
for (Walk t39336(bald_23254); t39336.next();) { const Value t39337 = listOf(t39336.now()); Value name_23303 = element(t39337, 0.0); Value l_23304 = element(t39337, 1.0);
if (truthy(lengthOf(l_23304, SITE(25021)))) {
(void)f2408(l_23304, name_23303, z_23245, blur3_23250, tone3_22113, L5_22070, c2_22012, WX_22071, frost_22103, ground8_22106, snowy7_22102, white2_22064, airy2_22111, st6_22015, here3_22040);
}
}
for (Walk t39338(sets2_23252); t39338.next();) { const Value t39339 = listOf(t39338.now()); Value key7_23305 = element(t39339, 0.0); Value l_23306 = element(t39339, 1.0);
{
if (!truthy(lengthOf(l_23306, SITE(25022)))) {
continue;
}
Value name_23307 = ({ const Value t39340 = key7_23305; ({ const Value t39341[] = {Value(0.0), Value((-1.0))}; invoke(t39340, NM(74), SITE(25023), t39341, uint32_t(2)); }); }); double code_23308 = (num(({ const Value t39342 = key7_23305; ({ const Value t39343[] = {Value((num(lengthOf(key7_23305, SITE(25024))) - 1.0))}; invoke(t39342, NM(513), SITE(25025), t39343, uint32_t(1)); }); })) - 48.0); double j_23309 = Jmod(code_23308, 3.0); double thin4_23310 = (1.0 - (double(i32((code_23308 / 3.0)) | i32(0.0)) * (less(z_23245, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23311 = element(GOLDS_22099->v, name_23307); Value base11_23312 = ({ const Value t39346 = ({ const Value t39345 = element(LEAFS2_22098->v, name_23307); truthy(t39345) ? t39345 : ({ const Value t39344[] = {name_23307, doy_22059->v}; call(G.leafNow_2514, undefined, t39344, uint32_t(2)); }); }); truthy(t39346) ? t39346 : get(LEAFS2_22098->v, NM(15), SITE(25026)); }); Value naked_23313 = ({ const Value t39355 = ({ const Value t39354 = g_23311; !truthy(t39354) ? t39354 : ({ const bool t39353 = less(bare6_22061->v, Value(0.5), 1); t39353 ? Value(t39353) : ({ const Value t39352 = get(get(world_22014, NM(104), SITE(25027)), NM(1457), SITE(25028)); !truthy(t39352) ? t39352 : Value((({ Value t39351 = ({ const Value t39347 = global(NM(14), SITE(25029)); ({ Arr* t39348 = array(1); spread(t39348, base11_23312); const Value t39348r = invoke(t39347, NM(130), SITE(25030), t39348->a, uint32_t(t39348->n)); keep(t39348); t39348r; }); }); (num(t39351) - num(({ const Value t39349 = global(NM(14), SITE(25031)); ({ Arr* t39350 = array(1); spread(t39350, base11_23312); const Value t39350r = invoke(t39349, NM(134), SITE(25032), t39350->a, uint32_t(t39350->n)); keep(t39350); t39350r; }); }))); }) < 32.0)); }); }); }); !truthy(t39355) ? t39355 : Value(!equal(name_23307, TX(24))); }); Value leaf4_23314 = (truthy(g_23311) ? ({ const Value t39356[] = {({ const Value t39357[] = {base11_23312, g_23311, Value((num(autumn2_22060->v) * (0.35 + (0.32 * j_23309))))}; call(G.mixc3_2555, undefined, t39357, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22061->v) * 0.8))}; call(G.mixc3_2555, undefined, t39356, uint32_t(3)); }) : base11_23312); double u_23315 = (0.86 + (0.14 * j_23309)); Value day17_23316 = ({ const Value t39358 = L5_22070->v; ({ const Value t39359[] = {listed({Value((num(element(leaf4_23314, 0.0)) * u_23315)), Value((num(element(leaf4_23314, 1.0)) * u_23315)), Value((num(element(leaf4_23314, 2.0)) * u_23315))})}; invoke(t39358, NM(193), SITE(25033), t39359, uint32_t(1)); }); });
if (truthy(({ const Value t39360 = naked_23313; !truthy(t39360) ? t39360 : Value(less(z_23245, Value(500.0), 0)); }))) {
{
(void)f2408(l_23306, name_23307, z_23245, blur3_23250, tone3_22113, L5_22070, c2_22012, WX_22071, frost_22103, ground8_22106, snowy7_22102, white2_22064, airy2_22111, st6_22015, here3_22040);
continue;
}
}
(void)({ const double t39361 = thin4_23310; set(c2_22012->v, NM(30), Value(t39361), SITE(25034)); t39361; });
Value paint4_23317 = ({ const Value t39362[] = {f2592(z_23245, f2588((truthy(naked_23313) ? ({ const Value t39363[] = {day17_23316, ground8_22106->v, Value(0.35)}; call(G.mixc3_2555, undefined, t39363, uint32_t(3)); }) : day17_23316), Value(0.45), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25035)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(25036))))))}; call(G.mixc3_2555, undefined, t39362, uint32_t(3)); }); Value soft9_23318 = (truthy(({ const Value t39366 = mo_22019->v; !truthy(t39366) ? t39366 : Value(less(z_23245, Value(200.0), 0)); })) ? ({ const Value t39364 = mo_22019->v; ({ const Value t39365[] = {Value(m3_23247)}; invoke(t39364, NM(211), SITE(25037), t39365, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23318, Value(1.5), 1)) {
{
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39367 = WX_22071->v; ({ const Value t39368[] = {carX_22043->v, Value(0.0), name_23307}; invoke(t39367, NM(708), SITE(25038), t39368, uint32_t(3)); }); }));
}
(void)({ const Value t39369[] = {c2_22012->v, G.css2_2554, G.area4_2671, l_23306, soft9_23318, paint4_23317, name_23307}; call(G.soften_339, undefined, t39369, uint32_t(7)); });
}
} else {
{
double tk_23319 = ((less(z_23245, Value(1200.0), 0) && (blur3_23250 < 12.0)) ? ({ double t39370 = (num(get(L5_22070->v, NM(1439), SITE(25039))) * (1.0 - (blur3_23250 / 12.0))); (t39370 * (1.0 - (0.6 * f2590(z_23245, st6_22015, here3_22040)))); }) : 0.0); bool own10_23320 = less(z_23245, Value(1200.0), 0); Value whole3_23321 = ({ const Value t39371[] = {name_23307}; call(G.kindOf_274, undefined, t39371, uint32_t(1)); });
if ((tk_23319 > 0.02)) {
{
(void)f2386(0.0, undefined, undefined, c2_22012, l_23306, tk_23319, WX_22071, name_23307, blur3_23250, whole3_23321, behind6_22055, sunX_22054, w_22017);
(void)({ Value t39378 = c2_22012->v; ({ const Value t39377 = ({ const Value t39372[] = {({ const Value t39373[] = {paint4_23317, ({ const Value t39374[] = {({ const Value t39375 = L5_22070->v; ({ const Value t39376[] = {leaf4_23314}; invoke(t39375, NM(66), SITE(25040), t39376, uint32_t(1)); }); }), get(L5_22070->v, NM(349), SITE(25041)), Value(0.68)}; call(G.mixc3_2555, undefined, t39374, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23319)))}; call(G.mixc3_2555, undefined, t39373, uint32_t(3)); })}; call(G.css2_2554, undefined, t39372, uint32_t(1)); }); set(t39378, NM(27), t39377, SITE(25042)); t39377; }); });
(void)({ const Value t39379[] = {Value(function(w2387, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t39379, uint32_t(1)); });
}
}
(void)({ Value t39384 = c2_22012->v; ({ const Value t39383 = ({ const Value t39380[] = {((tk_23319 > 0.002) ? ({ const Value t39381[] = {paint4_23317, get(L5_22070->v, NM(104), SITE(25043)), Value(((0.5 * tk_23319) * (1.0 - num(({ const Value t39382[] = {Value(std::fabs(num(sunD_22053->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39382, uint32_t(3)); })))))}; call(G.mixc3_2555, undefined, t39381, uint32_t(3)); }) : paint4_23317)}; call(G.css2_2554, undefined, t39380, uint32_t(1)); }); set(t39384, NM(27), t39383, SITE(25044)); t39383; }); });
(void)f2386(1.0, Value(!own10_23320), undefined, c2_22012, l_23306, tk_23319, WX_22071, name_23307, blur3_23250, whole3_23321, behind6_22055, sunX_22054, w_22017);
(void)({ const Value t39385[] = {Value(function(w2388, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t39385, uint32_t(1)); });
if (own10_23320) {
{
(void)f2386(2.0, undefined, undefined, c2_22012, l_23306, tk_23319, WX_22071, name_23307, blur3_23250, whole3_23321, behind6_22055, sunX_22054, w_22017);
if (((less(z_23245, Value(700.0), 0) && !truthy(({ const Value t39386 = get(element(l_23306, 0.0), NM(53), SITE(25045)); !truthy(t39386) ? t39386 : Value(less(soft9_23318, Value(1.5), 2)); }))) && !truthy(({ Value t39388; t39388 = ({ const Value t39389 = stems_23259; if (t39389.none()) goto L39387; element(t39389, name_23307); }); L39387: t39388; })))) {
(void)f2386(1.0, Value(true), ((blur3_23250 < 16.0) ? G.poly_2672 : G.area4_2671), c2_22012, l_23306, tk_23319, WX_22071, name_23307, blur3_23250, whole3_23321, behind6_22055, sunX_22054, w_22017);
}
}
}
}
}
if (truthy(({ const bool t39390 = ((less(white2_22064->v, Value(0.2), 1) && less(z_23245, Value(300.0), 0)) && (blur3_23250 < 14.0)); !t39390 ? Value(t39390) : get(element(l_23306, 0.0), NM(561), SITE(25046)); }))) {
{
(void)({ Value t39395 = c2_22012->v; ({ const Value t39394 = ({ const Value t39391[] = {({ const Value t39392[] = {get(L5_22070->v, NM(104), SITE(25047)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39393 = (0.2 + (0.16 * num(get(L5_22070->v, NM(606), SITE(25048))))); (t39393 + (0.64 * num(get(L5_22070->v, NM(576), SITE(25049))))); }))}; call(G.mixc3_2555, undefined, t39392, uint32_t(3)); }), Value((0.85 * num(white2_22064->v)))}; call(G.css2_2554, undefined, t39391, uint32_t(2)); }); set(t39395, NM(27), t39394, SITE(25050)); t39394; }); });
(void)f2392(l_23306, Value(function(w2389, "", 1, {l_23306, Value(reinterpret_cast<uint64_t>(WX_22071), 0), name_23307, Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2)), undefined, c2_22012);
}
}
if (truthy(({ const Value t39397 = ({ const Value t39396 = get(element(l_23306, 0.0), NM(53), SITE(25051)); !truthy(t39396) ? t39396 : Value(less(z_23245, Value(900.0), 0)); }); !truthy(t39397) ? t39397 : Value(less(soft9_23318, Value(1.5), 2)); }))) {
{
(void)({ Value t39408 = c2_22012->v; ({ const Value t39407 = ({ const Value t39398[] = {({ const Value t39399[] = {f2592(z_23245, ({ const Value t39400 = L5_22070->v; ({ const Value t39401[] = {({ const Value t39405 = ({ Value t39403; t39403 = ({ const Value t39404 = get(get(world_22014, NM(104), SITE(25052)), NM(1109), SITE(25053)); if (t39404.none()) goto L39402; element(t39404, name_23307); }); L39402: t39403; }); truthy(t39405) ? t39405 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39400, NM(193), SITE(25054), t39401, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25055)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(25056))))))}; call(G.mixc3_2555, undefined, t39399, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39406[] = {Value((blur3_23250 / 20.0))}; call(G.clamp4_264, undefined, t39406, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t39398, uint32_t(2)); }); set(t39408, NM(27), t39407, SITE(25057)); t39407; }); });
(void)({ Value t39412 = Value(function(w2390, "", 1, {l_23306, Value(reinterpret_cast<uint64_t>(WX_22071), 0), name_23307, Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(blur3_23250)}, 2)); f2392(l_23306, t39412, Value((less(z_23245, Value(700.0), 0) && !truthy(({ Value t39410; t39410 = ({ const Value t39411 = stems_23259; if (t39411.none()) goto L39409; element(t39411, name_23307); }); L39409: t39410; })))), c2_22012); });
}
}
if (truthy(({ const Value t39417 = ({ const Value t39416 = ({ Value t39414; t39414 = ({ const Value t39415 = stems_23259; if (t39415.none()) goto L39413; element(t39415, name_23307); }); L39413: t39414; }); !truthy(t39416) ? t39416 : Value(less(z_23245, Value(500.0), 0)); }); !truthy(t39417) ? t39417 : Value(less((less(soft9_23318, Value(1.5), 1) ? soft9_23318 : Value(blur3_23250)), Value(14.0), 0)); }))) {
{
(void)({ Value t39423 = c2_22012->v; ({ const Value t39422 = ({ const Value t39418[] = {({ const Value t39419[] = {f2592(z_23245, f2588(({ const Value t39420 = L5_22070->v; ({ const Value t39421[] = {element(stems_23259, name_23307)}; invoke(t39420, NM(193), SITE(25058), t39421, uint32_t(1)); }); }), Value(0.3), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25059)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(25060))))))}; call(G.mixc3_2555, undefined, t39419, uint32_t(3)); })}; call(G.css2_2554, undefined, t39418, uint32_t(1)); }); set(t39423, NM(27), t39422, SITE(25061)); t39422; }); });
(void)f2392(l_23306, Value(function(w2391, "", 1, {l_23306, name_23307, Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2)), Value(1.0), c2_22012);
}
}
if (less(z_23245, Value(700.0), 0)) {
{
(void)({ Value t39429 = c2_22012->v; ({ const Value t39428 = ({ const Value t39424[] = {({ const Value t39425[] = {line10_22109->v, day17_23316, Value((0.3 * num(get(L5_22070->v, NM(576), SITE(25062)))))}; call(G.mixc3_2555, undefined, t39425, uint32_t(3)); }), Value(({ double t39427 = ((close3_23251 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39426[] = {Value(((less(soft9_23318, Value(1.5), 1) ? (num(soft9_23318) * 1.6) : blur3_23250) / 16.0))}; call(G.clamp4_264, undefined, t39426, uint32_t(1)); })))); (t39427 * (1.0 - f2590(z_23245, st6_22015, here3_22040))); }))}; call(G.css2_2554, undefined, t39424, uint32_t(2)); }); set(t39429, NM(289), t39428, SITE(25063)); t39428; }); });
(void)({ const double t39430 = 0.8; set(c2_22012->v, NM(290), Value(t39430), SITE(25064)); t39430; });
(void)({ const Value t39431 = c2_22012->v; invoke(t39431, NM(291), SITE(25065), nullptr, uint32_t(0)); });
}
}
if (((less(z_23245, Value(480.0), 0) && less(soft9_23318, Value(1.5), 2)) && (blur3_23250 < 20.0))) {
(void)f2395(l_23306, name_23307, paint4_23317, leaf4_23314, z_23245, (1.0 - num(({ const Value t39432[] = {Value(((blur3_23250 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39432, uint32_t(1)); }))), c2_22012, L5_22070, airy2_22111, WX_22071, st6_22015, here3_22040);
}
if ((((less(z_23245, Value(100.0), 0) && less(({ Value t39433 = get(L5_22070->v, NM(585), SITE(25066)); add(t39433, get(L5_22070->v, NM(575), SITE(25067))); }), Value(0.02), 1)) && (blur3_23250 < 9.0)) && (((equal(name_23307, TX(225)) || equal(name_23307, TX(1979))) || equal(name_23307, TX(24))) || equal(name_23307, TX(542))))) {
{
(void)({ const Value t39434 = c2_22012->v; invoke(t39434, NM(119), SITE(25068), nullptr, uint32_t(0)); });
{ double i_23342 = 0.0;
for (; ({ double t39436 = i_23342; less(Value(t39436), lengthOf(l_23306, SITE(25069)), 0); }); (void)(i_23342 = (i_23342 + 5.0))) {
{
Value T7_23343 = element(l_23306, (i_23342 + 3.0));
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39437 = WX_22071->v; ({ const Value t39438[] = {element(l_23306, (i_23342 + 1.0)), element(l_23306, (i_23342 + 4.0)), name_23307}; invoke(t39437, NM(708), SITE(25070), t39438, uint32_t(3)); }); }));
}
(void)({ const Value t39439[] = {c2_22012->v, element(l_23306, i_23342), ({ Value t39441 = element(l_23306, (i_23342 + 1.0)); add(t39441, Value(({ double t39440 = (num(T7_23343) * 0.055); (t39440 * num(get(L5_22070->v, NM(271), SITE(25071)))); }))); }), Value(({ Value t39442 = element(l_23306, (i_23342 + 2.0)); (num(t39442) - (num(T7_23343) * 0.27)); })), Value((num(T7_23343) * 0.66)), Value(0.92)}; call(G.poly_2672, undefined, t39439, uint32_t(6)); });
}
} }
(void)({ Value t39449 = c2_22012->v; ({ const Value t39448 = ({ const Value t39443[] = {({ const Value t39444[] = {({ const Value t39445 = L5_22070->v; ({ const Value t39446[] = {leaf4_23314}; invoke(t39445, NM(66), SITE(25072), t39446, uint32_t(1)); }); }), get(L5_22070->v, NM(349), SITE(25073)), Value(0.16)}; call(G.mixc3_2555, undefined, t39444, uint32_t(3)); }), Value(((0.4 * ({ Value t39447 = get(L5_22070->v, NM(575), SITE(25074)); Jmax(num(t39447), (0.6 * num(get(L5_22070->v, NM(585), SITE(25075))))); })) * (1.0 - (blur3_23250 / 9.0))))}; call(G.css2_2554, undefined, t39443, uint32_t(2)); }); set(t39449, NM(27), t39448, SITE(25076)); t39448; }); });
(void)({ const Value t39450 = c2_22012->v; invoke(t39450, NM(204), SITE(25077), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39451 = 1.0; set(c2_22012->v, NM(30), Value(t39451), SITE(25078)); t39451; });
return undefined;
}
Value w2382(const Call& c) { (void)c; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22013 = c.fn->held_()[4]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22014 = c.fn->held_()[9]; Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22170 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22015 = c.fn->held_()[12]; Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22099 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22072 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22076 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22074 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22098 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22053 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22075 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22166 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22167 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22102 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22055 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2382(c[0], c[1], f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, smear_22114, WX_22071, land2_22030, world_22014, RG_22026, blocked_22170, st6_22015, PX_22048, PY_22049, bot_22046, bare6_22061, GOLDS_22099, L5_22070, SUN2_22072, SOFT11_22073, onGround_22076, seaNow_22138, CASTS_22074, LEAFS2_22098, doy_22059, autumn2_22060, c2_22012, tone3_22113, frost_22103, ground8_22106, mo_22019, airy2_22111, sunD_22053, white2_22064, line10_22109, yh_22045, H0_22042, ROW8_22075, tunnels_22166, stations_22167, here3_22040, snowy7_22102, behind6_22055, sunX_22054, w_22017)); }
// function 85329
Value w2470(const Call& c) { (void)c;   const double X_23943 = num(c.fn->held_()[0]);  Value b_23945 = c[0]; 
return Value(((X_23943 > (num(get(b_23945, NM(103), SITE(26162))) - 2.0)) && less(Value(X_23943), add(get(b_23945, NM(101), SITE(26163)), Value(2.0)), 0)));
}
// on14 85747
bool f2514(Value X_24208, double pad3_24209, Box* PX_22048, Value z_24202, Value box11_22013, Box* right2_22047, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025) { if (missing(pad3_24209)) pad3_24209 = 60.0; 
Value x_24210 = f2571(X_24208, z_24202, carX_22043, s2_22035, f3_22033, dz_22025);
return (less(x_24210, Value((num(get(box11_22013, NM(7), SITE(26639))) - pad3_24209)), 1) && less(x_24210, add(right2_22047->v, Value(pad3_24209)), 0));
}
// tone 86086
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22292 = num(c.fn->held_()[0]); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22293 = num(c.fn->held_()[3]); const Value tones_22291 = c.fn->held_()[4]; Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22015 = c.fn->held_()[7]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25093 = c[0]; 
return ({ const Value t43548 = tones_22291; const Value t43549 = q2_25093; Value t43547 = element(t43548, t43549); if (!truthy(t43547)) { t43547 = ({ const Value t43550[] = {f2619(({ const Value t43551[] = {({ const Value t43552[] = {({ const Value t43553[] = {Value(kin5_22292), f2592(Value(0.0), ({ const Value t43554 = L5_22070->v; ({ const Value t43555[] = {({ const Value t43556[] = {q2_25093}; call(G.hex5_2553, undefined, t43556, uint32_t(1)); })}; invoke(t43554, NM(193), SITE(27493), t43555, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), ({ const Value t43557[] = {q2_25093}; call(G.hex5_2553, undefined, t43557, uint32_t(1)); })}; call(G.den_351, undefined, t43553, uint32_t(3)); }), G.BLACK8_2634, Value(0.06)}; call(G.mixc3_2555, undefined, t43552, uint32_t(3)); }), ({ const Value t43558[] = {q2_25093}; call(G.hex5_2553, undefined, t43558, uint32_t(1)); }), Value(((0.34 * num(get(L5_22070->v, NM(65), SITE(27494)))) * (1.0 - kin5_22292)))}; call(G.mixc3_2555, undefined, t43551, uint32_t(3)); }), q2_25093, myLamp_22293)}; call(G.hexOf2_2616, undefined, t43550, uint32_t(1)); }); put(t43548, t43549, t43547); } t43547; });
}
// at19 90144
Value f2790(double e_25732, Value Y_25720, Value K2_25712, Value i0_25715, Value dx_25718, Value z_25714, Value n3_25713) { 
return ({ const Value t44901 = element(Y_25720, e_25732); !t44901.none() ? t44901 : ({ const Value t44897 = K2_25712; ({ const Value t44898[] = {element(({ const Value t44899 = get(K2_25712, NM(104), SITE(28497)); ({ const Value t44900[] = {Value((num(add(i0_25715, Value(e_25732))) * num(dx_25718))), z_25714, add(Value(700.0), n3_25713)}; invoke(t44899, NM(42), SITE(28498), t44900, uint32_t(3)); }); }), 0.0), z_25714}; invoke(t44897, NM(593), SITE(28499), t44898, uint32_t(2)); }); }); });
}
// Y 91258
Value w2817(const Call& c) { (void)c;   const Value P15_25858 = c.fn->held_()[0];  Value q2_25897 = c[0]; 
return ({ const Value t45379 = P15_25858; ({ const Value t45380[] = {add(q2_25897, Value(0.26))}; invoke(t45379, NM(560), SITE(28754), t45380, uint32_t(1)); }); });
}
// function 91665
Value w2837(const Call& c) { (void)c;   const Value c2_26047 = c.fn->held_()[0]; const Value x02_26042 = c.fn->held_()[1]; const Value SP_26044 = c.fn->held_()[2]; const Value Y_26045 = c.fn->held_()[3]; const Value K2_26039 = c.fn->held_()[4]; const Value css12_26048 = c.fn->held_()[5]; const Value L5_26049 = c.fn->held_()[6]; const Value z_26046 = c.fn->held_()[7]; const double wet__26050 = num(c.fn->held_()[8]);  Value a2_26053 = c[0]; Value b_26054 = c[1]; 
(void)({ const Value t45579 = c2_26047; invoke(t45579, NM(119), SITE(28885), nullptr, uint32_t(0)); });
{ Value i_26055 = a2_26053;
for (; less(i_26055, b_26054, 2); (i_26055 = Value((num(i_26055) + 1.0)))) {
(void)({ const Value t45581 = c2_26047; ({ const Value t45582[] = {add(x02_26042, Value((num(i_26055) * num(SP_26044)))), element(Y_26045, i_26055)}; invoke(t45581, NM(276), SITE(28886), t45582, uint32_t(2)); }); });
} }
(void)({ const Value t45583 = c2_26047; ({ const Value t45584[] = {add(x02_26042, Value((num(b_26054) * num(SP_26044)))), get(K2_26039, NM(591), SITE(28887))}; invoke(t45583, NM(276), SITE(28888), t45584, uint32_t(2)); }); });
(void)({ const Value t45585 = c2_26047; ({ const Value t45586[] = {add(x02_26042, Value((num(a2_26053) * num(SP_26044)))), get(K2_26039, NM(591), SITE(28889))}; invoke(t45585, NM(276), SITE(28890), t45586, uint32_t(2)); }); });
(void)({ const Value t45587 = c2_26047; invoke(t45587, NM(277), SITE(28891), nullptr, uint32_t(0)); });
(void)({ const Value t45591 = ({ const Value t45588[] = {({ const Value t45589 = K2_26039; ({ const Value t45590[] = {get(L5_26049, NM(579), SITE(28892)), get(L5_26049, NM(13), SITE(28893)), Value((less(z_26046, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45589, NM(556), SITE(28894), t45590, uint32_t(3)); }); }), Value((0.55 * wet__26050))}; call(css12_26048, undefined, t45588, uint32_t(2)); }); set(c2_26047, NM(27), t45591, SITE(28895)); t45591; });
(void)({ const Value t45592 = c2_26047; invoke(t45592, NM(204), SITE(28896), nullptr, uint32_t(0)); });
return undefined;
}
// function 92109
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26378 = c.fn->held_()[0];  Value q2_26381 = c[0]; 
return ({ const Value t46182[] = {K2_26378, q2_26381}; call(G.typeOf_2922, undefined, t46182, uint32_t(2)); });
}
// function 96970
Value w2962(const Call& c) { (void)c;   const Value K2_26869 = c.fn->held_()[0];  Value X_26896 = c[0]; 
return listed({Value((num(X_26896) - num(get(K2_26869, NM(103), SITE(29997))))), Value(({ double t47424 = f2960(X_26896, K2_26869); (t47424 + f2958(X_26896, K2_26869)); }))});
}
// shrine 103343
Value f3154(Value K2_28442, Value P15_28443, double a2_28444, Value h4_28445, Value kind3_28446, Value mat5_28447, Value r4_28448, double u_28449, bool fine2_28450) { Globals& G = *now_; 
Value br_28451 = ({ const Value t50728[] = {({ Value t50730 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50730, double(i32((num(({ const Value t50729[] = {Value(u_28449)}; call(r4_28448, undefined, t50729, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28447, undefined, t50728, uint32_t(1)); }); Value pale2_28452 = ({ const Value t50731[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28447, undefined, t50731, uint32_t(1)); }); Value gold2_28453 = ({ const Value t50732[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28447, undefined, t50732, uint32_t(1)); }); Value body3_28454 = (equal(kind3_28446, Value(3.0)) ? pale2_28452 : br_28451); double w_28455 = (num(h4_28445) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28446))); Value dk_28457 = ({ const Value t50733[] = {K2_28442, Value(0.5)}; call(G.shade7_3255, undefined, t50733, uint32_t(2)); });
if (equal(kind3_28446, Value(0.0))) {
{
(void)f3155(0.0, 0.1, 1.0, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)f3155(0.1, 0.2, 0.84, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)f3155(0.2, 0.3, 0.7, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)f3156(0.3, 0.82, 0.52, body3_28454, P15_28443, a2_28444, w_28455, h4_28445, fine2_28450);
(void)({ const Value t50734 = P15_28443; ({ const Value t50735[] = {listed({listed({Value((a2_28444 - (w_28455 * 0.09))), Value((num(h4_28445) * 0.74))}), listed({Value(a2_28444), h4_28445}), listed({Value((a2_28444 + (w_28455 * 0.09))), Value((num(h4_28445) * 0.74))})}), (less(({ const Value t50736[] = {Value((u_28449 + 1.0))}; call(r4_28448, undefined, t50736, uint32_t(1)); }), Value(0.4), 0) ? gold2_28453 : body3_28454), Value(fine2_28450)}; invoke(t50734, NM(562), SITE(31945), t50735, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28446, Value(1.0)) || equal(kind3_28446, Value(3.0)))) {
{
(void)f3155(0.0, 0.34, 0.9, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)f3155(0.34, 0.42, 0.74, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)f3155(0.42, 0.5, 0.58, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)({ const Value t50737 = P15_28443; ({ const Value t50738[] = {listed({listed({Value((a2_28444 - (w_28455 * 0.4))), Value((num(h4_28445) * 0.5))}), listed({Value((a2_28444 - (w_28455 * 0.4))), Value((num(h4_28445) * 0.74)), Value((a2_28444 - (w_28455 * 0.1))), Value((num(h4_28445) * 0.88))}), listed({Value(a2_28444), h4_28445}), listed({Value((a2_28444 + (w_28455 * 0.1))), Value((num(h4_28445) * 0.88))}), listed({Value((a2_28444 + (w_28455 * 0.4))), Value((num(h4_28445) * 0.74)), Value((a2_28444 + (w_28455 * 0.4))), Value((num(h4_28445) * 0.5))})}), (equal(kind3_28446, Value(3.0)) ? gold2_28453 : body3_28454), Value(fine2_28450)}; invoke(t50737, NM(747), SITE(31946), t50738, uint32_t(3)); }); });
for (Walk t50739(listed({Value((-1.0)), Value(1.0)})); t50739.next();) { Value d_28468 = t50739.now();
{
(void)({ const Value t50740 = P15_28443; ({ const Value t50741[] = {listed({listed({Value((a2_28444 + ((num(d_28468) * w_28455) * 0.86))), Value((num(h4_28445) * 0.34))}), listed({Value((a2_28444 + ((num(d_28468) * w_28455) * 0.8))), Value((num(h4_28445) * 0.46))}), listed({Value((a2_28444 + ((num(d_28468) * w_28455) * 0.72))), Value((num(h4_28445) * 0.34))})}), body3_28454, Value(fine2_28450)}; invoke(t50740, NM(562), SITE(31947), t50741, uint32_t(3)); }); });
(void)({ const Value t50742 = P15_28443; ({ const Value t50743[] = {listed({listed({Value((a2_28444 + ((num(d_28468) * w_28455) * 0.62))), Value((num(h4_28445) * 0.42))}), listed({Value((a2_28444 + ((num(d_28468) * w_28455) * 0.56))), Value((num(h4_28445) * 0.54))}), listed({Value((a2_28444 + ((num(d_28468) * w_28455) * 0.5))), Value((num(h4_28445) * 0.42))})}), body3_28454, Value(fine2_28450)}; invoke(t50742, NM(562), SITE(31948), t50743, uint32_t(3)); }); });
}
}
(void)({ const Value t50744 = P15_28443; ({ const Value t50745[] = {listed({listed({Value((a2_28444 - (w_28455 * 0.3))), Value(0.0)}), listed({Value((a2_28444 - (w_28455 * 0.3))), Value((num(h4_28445) * 0.24))}), listed({Value(a2_28444), Value((num(h4_28445) * 0.38))}), listed({Value((a2_28444 + (w_28455 * 0.3))), Value((num(h4_28445) * 0.24))}), listed({Value((a2_28444 + (w_28455 * 0.3))), Value(0.0)})}), body3_28454, Value(fine2_28450)}; invoke(t50744, NM(562), SITE(31949), t50745, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28446, Value(2.0))) {
{
(void)f3155(0.0, 0.4, 0.8, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)({ const Value t50746 = P15_28443; ({ const Value t50747[] = {listed({listed({Value((a2_28444 - (w_28455 * 0.92))), Value((num(h4_28445) * 0.4))}), listed({Value((a2_28444 - (w_28455 * 0.3))), Value((num(h4_28445) * 0.62))}), listed({Value((a2_28444 + (w_28455 * 0.3))), Value((num(h4_28445) * 0.62))}), listed({Value((a2_28444 + (w_28455 * 0.92))), Value((num(h4_28445) * 0.4))})}), body3_28454, Value(fine2_28450)}; invoke(t50746, NM(562), SITE(31950), t50747, uint32_t(3)); }); });
(void)f3156(0.6, 1.0, 0.34, body3_28454, P15_28443, a2_28444, w_28455, h4_28445, fine2_28450);
}
} else {
{
(void)f3155(0.0, 0.3, 1.0, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)f3155(0.3, 0.44, 0.8, P15_28443, a2_28444, w_28455, h4_28445, body3_28454, fine2_28450);
(void)({ const Value t50748 = P15_28443; ({ const Value t50749[] = {listed({listed({Value((a2_28444 - (w_28455 * 0.66))), Value((num(h4_28445) * 0.44))}), listed({Value((a2_28444 - (w_28455 * 0.6))), Value((num(h4_28445) * 0.78))}), listed({Value((a2_28444 - (w_28455 * 0.3))), Value((num(h4_28445) * 0.7))}), listed({Value((a2_28444 - (w_28455 * 0.1))), Value((num(h4_28445) * 0.9))}), listed({Value((a2_28444 + (w_28455 * 0.3))), Value((num(h4_28445) * 0.74))}), listed({Value((a2_28444 + (w_28455 * 0.5))), Value((num(h4_28445) * 0.8))}), listed({Value((a2_28444 + (w_28455 * 0.66))), Value((num(h4_28445) * 0.44))})}), body3_28454, Value(fine2_28450)}; invoke(t50748, NM(562), SITE(31951), t50749, uint32_t(3)); }); });
if (fine2_28450) {
(void)({ const Value t50750 = P15_28443; ({ const Value t50751[] = {({ const Value t50752[] = {Value(((u_28449 * 7.0) + 3.0)), Value(a2_28444), Value((num(h4_28445) * 0.84)), Value((w_28455 * 0.34)), Value((num(h4_28445) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t50752, uint32_t(7)); }), ({ const Value t50753[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28447, undefined, t50753, uint32_t(1)); }), Value(false)}; invoke(t50750, NM(562), SITE(31952), t50751, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28450) {
return undefined;
}
double door5_28459 = (w_28455 * 0.13);
if (!equal(kind3_28446, Value(0.0))) {
{
(void)({ const Value t50754 = P15_28443; ({ const Value t50755[] = {listed({listed({Value((a2_28444 - door5_28459)), Value(0.0)}), listed({Value((a2_28444 - door5_28459)), Value((num(h4_28445) * 0.13))}), listed({Value((a2_28444 - door5_28459)), Value((num(h4_28445) * 0.2)), Value(a2_28444), Value((num(h4_28445) * 0.22))}), listed({Value((a2_28444 + door5_28459)), Value((num(h4_28445) * 0.2)), Value((a2_28444 + door5_28459)), Value((num(h4_28445) * 0.13))}), listed({Value((a2_28444 + door5_28459)), Value(0.0)})}), dk_28457}; invoke(t50754, NM(747), SITE(31953), t50755, uint32_t(2)); }); });
if (!equal(kind3_28446, Value(2.0))) {
for (Walk t50756(listed({Value((-0.58)), Value(0.58)})); t50756.next();) { Value d_28469 = t50756.now();
(void)({ const Value t50757 = P15_28443; ({ const Value t50758[] = {listed({listed({Value(((a2_28444 + (num(d_28469) * w_28455)) - (door5_28459 * 0.6))), Value((num(h4_28445) * 0.06))}), listed({Value(((a2_28444 + (num(d_28469) * w_28455)) - (door5_28459 * 0.6))), Value((num(h4_28445) * 0.14))}), listed({Value((a2_28444 + (num(d_28469) * w_28455))), Value((num(h4_28445) * 0.2)), Value(((a2_28444 + (num(d_28469) * w_28455)) + (door5_28459 * 0.6))), Value((num(h4_28445) * 0.14))}), listed({Value(((a2_28444 + (num(d_28469) * w_28455)) + (door5_28459 * 0.6))), Value((num(h4_28445) * 0.06))})}), dk_28457, Value(false)}; invoke(t50757, NM(747), SITE(31954), t50758, uint32_t(3)); }); });
}
}
}
}
Value l_28460 = Value(array());
{ double e_28470 = 1.0;
for (; ({ double t50760 = e_28470; (t50760 < (((num(h4_28445) * num(get(P15_28443, NM(302), SITE(31955)))) > 90.0) ? 9.0 : 5.0)); }); (e_28470 = (e_28470 + 1.0))) {
{
double y_28471 = ({ double t50762 = ({ double t50761 = (num(h4_28445) * (equal(kind3_28446, Value(0.0)) ? 0.3 : 0.34)); (t50761 * e_28470); }); (t50762 / (((num(h4_28445) * num(get(P15_28443, NM(302), SITE(31956)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50763 = l_28460; ({ const Value t50764[] = {listed({listed({Value((a2_28444 - (w_28455 * 0.84))), Value(y_28471)}), listed({Value((a2_28444 + (w_28455 * 0.84))), Value(y_28471)})})}; invoke(t50763, NM(2), SITE(31957), t50764, uint32_t(1)); }); });
}
} }
(void)({ const Value t50765 = P15_28443; ({ const Value t50766[] = {l_28460, ({ const Value t50767[] = {K2_28442, Value(0.13)}; call(G.shade7_3255, undefined, t50767, uint32_t(2)); }), Value(0.6)}; invoke(t50765, NM(210), SITE(31958), t50766, uint32_t(3)); }); });
if (less(get(get(K2_28442, NM(207), SITE(31959)), NM(575), SITE(31960)), Value(0.1), 1)) {
(void)({ const Value t50768[] = {({ const Value t50769[] = {K2_28442}; call(G.sunSide_1153, undefined, t50769, uint32_t(1)); }), Value(function(w3157, "", 2, {P15_28443, Value(a2_28444), Value(w_28455), h4_28445, K2_28442}, 2))}; call(G.halves_1154, undefined, t50768, uint32_t(2)); });
}
return undefined;
}
// lobby 113870
Value f3363(Value K2_30426, Value i_30427, Value X_30428, Value m3_30429) { Globals& G = *now_; 
Value mat5_30431 = ({ const Value t55018[] = {K2_30426}; call(G.near6_3171, undefined, t55018, uint32_t(1)); }); Value P15_30432 = ({ const Value t55019[] = {K2_30426, ({ const Value t55020 = K2_30426; ({ const Value t55021[] = {X_30428, Value(60.0)}; invoke(t55020, NM(592), SITE(34230), t55021, uint32_t(2)); }); }), add(({ const Value t55022 = K2_30426; ({ const Value t55023[] = {({ const Value t55024 = get(K2_30426, NM(500), SITE(34231)); ({ const Value t55025[] = {add(X_30428, Value(24.0))}; invoke(t55024, NM(42), SITE(34232), t55025, uint32_t(1)); }); }), Value(60.0)}; invoke(t55022, NM(593), SITE(34233), t55023, uint32_t(2)); }); }), Value(1.0)), m3_30429, ({ const Value t55026 = K2_30426; ({ const Value t55027[] = {get(K2_30426, NM(49), SITE(34234)), Value(0.7)}; invoke(t55026, NM(555), SITE(34235), t55027, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t55019, uint32_t(5)); }); const Value t55028 = K2_30426; needObject(t55028); Value L5_30433 = get(t55028, NM(207), SITE(34236));
(void)({ const double t55029 = 0.9; set(get(K2_30426, NM(186), SITE(34237)), NM(290), Value(t55029), SITE(34238)); t55029; });
double w_30434 = 34.0; Value lit8_30435 = ({ const Value t55030 = L5_30433; ({ const Value t55031[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55030, NM(220), SITE(34239), t55031, uint32_t(4)); }); });
(void)({ const Value t55032 = P15_30432; ({ const Value t55033[] = {Value(4.0), Value(0.0), Value(w_30434), Value(6.4), ({ const Value t55034[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30431, undefined, t55034, uint32_t(1)); })}; invoke(t55032, NM(476), SITE(34240), t55033, uint32_t(5)); }); });
(void)({ const Value t55035 = P15_30432; ({ const Value t55036[] = {Value(5.4), Value(0.3), Value((w_30434 - 2.8)), Value(4.8), ({ const Value t55037 = K2_30426; ({ const Value t55038[] = {({ const Value t55039 = K2_30426; ({ const Value t55040[] = {({ const Value t55041 = L5_30433; ({ const Value t55042[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55041, NM(193), SITE(34241), t55042, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30435)))}; invoke(t55039, NM(556), SITE(34242), t55040, uint32_t(3)); }); })}; invoke(t55037, NM(555), SITE(34243), t55038, uint32_t(1)); }); })}; invoke(t55035, NM(476), SITE(34244), t55036, uint32_t(5)); }); });
(void)f615(K2_30426, P15_30432, Value(5.4), 0.3, (w_30434 - 2.8), 4.8, i_30427, lit8_30435);
(void)({ const Value t55043 = P15_30432; ({ const Value t55044[] = {({ const Value t55045 = global(NM(122), SITE(34245)); ({ const Value t55046[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3365, "", 2, {}, 2))}; invoke(t55045, NM(123), SITE(34246), t55046, uint32_t(2)); }); }), ({ const Value t55047[] = {G.CREAM6_3537}; call(mat5_30431, undefined, t55047, uint32_t(1)); }), Value(1.1)}; invoke(t55043, NM(210), SITE(34247), t55044, uint32_t(3)); }); });
(void)({ const Value t55048 = P15_30432; ({ const Value t55049[] = {Value(2.6), Value(6.2), Value((w_30434 + 2.8)), Value(0.8), ({ const Value t55050[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30431, undefined, t55050, uint32_t(1)); })}; invoke(t55048, NM(476), SITE(34248), t55049, uint32_t(5)); }); });
(void)({ const Value t55051 = P15_30432; ({ const Value t55052[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55053[] = {({ Value t55054 = G.SHADE_3417; element(t55054, double(i32((num(f3364(1.0, K2_30426, i_30427)) * 6.0)) | i32(0.0))); })}; call(mat5_30431, undefined, t55053, uint32_t(1)); })}; invoke(t55051, NM(562), SITE(34249), t55052, uint32_t(2)); }); });
(void)({ const Value t55055 = P15_30432; ({ const Value t55056[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55057[] = {G.CREAM6_3537}; call(mat5_30431, undefined, t55057, uint32_t(1)); }), Value(2.0)}; invoke(t55055, NM(210), SITE(34250), t55056, uint32_t(3)); }); });
Value t_30436 = ({ Value t55058 = G.RESORTS_3550; element(t55058, Jmod((double(i32(num(i_30427)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30440 = ({ Value t55060 = G.NEON3_3169; element(t55060, ({ Value t55059 = listed({TX(2253), TX(2255), TX(2180), TX(2254)}); element(t55059, double(i32((num(f3364(2.0, K2_30426, i_30427)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55061[] = {K2_30426, P15_30432, t_30436, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55062 = K2_30426; ({ const Value t55063[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30440, ({ const Value t55064[] = {get(L5_30433, NM(65), SITE(34251)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55064, uint32_t(3)); })}; invoke(t55062, NM(556), SITE(34252), t55063, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3177, undefined, t55061, uint32_t(8)); });
}
for (Walk t55065(listed({Value(2.0), Value(40.0), Value(43.4)})); t55065.next();) { Value a2_30441 = t55065.now();
(void)({ double t55068 = (9.0 + (4.0 * num(({ const Value t55066[] = {i_30427, Value(double(i32(num(a2_30441)) | i32(0.0)))}; call(G.hash_268, undefined, t55066, uint32_t(2)); })))); double t55069 = double(i32(num(add(Value((num(i_30427) * 3.0)), a2_30441))) & i32(1023.0)); f3283(K2_30426, P15_30432, a2_30441, Value(t55068), Value(t55069), ({ const Value t55067[] = {G.LEAF3_3536}; call(mat5_30431, undefined, t55067, uint32_t(1)); }), TX(2240)); });
}
{ double e_30442 = 0.0;
for (; (e_30442 < 5.0); (e_30442 = (e_30442 + 1.0))) {
(void)({ const Value t55071 = P15_30432; ({ const Value t55072[] = {Value((39.6 + (e_30442 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55073[] = {(truthy(double(i32(e_30442) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30431, undefined, t55073, uint32_t(1)); }), Value(false)}; invoke(t55071, NM(349), SITE(34253), t55072, uint32_t(5)); }); });
} }
for (Walk t55074(listed({listed({Value(7.0), ({ Value t55076 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55076, double(i32((num(f3364(3.0, K2_30426, i_30427)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55077 = listed({TX(186), TX(265), TX(139)}); element(t55077, double(i32((num(f3364(4.0, K2_30426, i_30427)) * 3.0)) | i32(0.0))); })})})); t55074.next();) { const Value t55075 = listOf(t55074.now()); Value a2_30443 = element(t55075, 0.0); Value k_30444 = element(t55075, 1.0);
(void)({ const Value t55078 = K2_30426; ({ const Value t55079[] = {made(SHAPE(520), {k_30444, add(X_30428, a2_30443), Value(1.0), Value(0.0), Value(4.6), ({ Value t55081 = G.COATS5_3426; element(t55081, ({ double t55080 = double(i32(num(add(Value((num(f3364(5.0, K2_30426, i_30427)) * 8.0)), a2_30443))) | i32(0.0)); Jmod(t55080, num(lengthOf(G.COATS5_3426, SITE(34254)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30426, NM(500), SITE(34255)), NM(42), SITE(34256))}; invoke(t55078, NM(1596), SITE(34257), t55079, uint32_t(3)); }); });
}
if (less(get(L5_30433, NM(630), SITE(34258)), Value((-20.0)), 1)) {
{ double e_30445 = 0.0;
for (; (e_30445 < 4.0); (e_30445 = (e_30445 + 1.0))) {
(void)({ const Value t55083 = K2_30426; ({ const Value t55084[] = {({ Value t55085 = add(X_30428, Value(15.0)); add(t55085, Value((e_30445 * 4.0))); }), Value(59.0), ({ Obj* t55086 = object(4); copyInto(t55086, ({ const Value t55087 = K2_30426; ({ const Value t55088[] = {Value(double(i32(({ double t55089 = (num(i_30427) * 5.0); (t55089 + e_30445); })) & i32(4095.0)))}; invoke(t55087, NM(631), SITE(34259), t55088, uint32_t(1)); }); })); t55086->put(NM(460), (truthy(e_30445) ? ({ 0.0; undefined; }) : TX(2285))); t55086->put(NM(370), Value((truthy(double(i32(e_30445) & i32(1.0))) ? 1.0 : (-1.0)))); t55086->put(NM(84), ((e_30445 == 2.0) ? TX(2286) : ({ 0.0; undefined; }))); Value{t55086}; })}; invoke(t55083, NM(505), SITE(34260), t55084, uint32_t(3)); }); });
} }
}
if (less(get(L5_30433, NM(65), SITE(34261)), Value(0.01), 1)) {
(void)({ const Value t55090[] = {K2_30426, ({ const Value t55091 = P15_30432; ({ const Value t55092[] = {Value(21.0)}; invoke(t55091, NM(477), SITE(34262), t55092, uint32_t(1)); }); }), ({ const Value t55093 = P15_30432; ({ const Value t55094[] = {Value(3.0)}; invoke(t55093, NM(560), SITE(34263), t55094, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30432, NM(302), SITE(34264))))), G.WARM20_3535, Value((0.2 * num(lit8_30435)))}; call(G.glow3_3175, undefined, t55090, uint32_t(6)); });
}
return undefined;
}
// since2 115116
double f3382(Value o_30571, Value W9_30522, Value now4_30523) { 
return (truthy(({ const Value t55553 = W9_30522; ({ const Value t55554[] = {o_30571}; invoke(t55553, NM(84), SITE(34629), t55554, uint32_t(1)); }); })) ? (num(now4_30523) - num(({ const Value t55551 = W9_30522; ({ const Value t55552[] = {o_30571}; invoke(t55551, NM(75), SITE(34628), t55552, uint32_t(1)); }); }))) : 0.0);
}
// pussy 117042
Value f3446(Value K2_31047, Value x_31048, double y_31049, double m3_31050, Value id_31051) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1948, NM(1727), SITE(35256)))) {
(void)({ Value t56436 = get(K2_31047, NM(186), SITE(35257)); f1145(t56436, TX(1366), x_31048, Value(y_31049), Value(m3_31050), made(SHAPE(558), {Value((truthy(Jmod(num(id_31051), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56432 = K2_31047; ({ const Value t56433[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56432, NM(555), SITE(35258), t56433, uint32_t(2)); }); }), add(Value((num(get(K2_31047, NM(502), SITE(35259))) * 2.0)), id_31051), get(K2_31047, NM(502), SITE(35260)), ({ Value t56434 = listed({TX(2305), TX(2306), TX(1487), TX(2307)}); element(t56434, Jmod(num(id_31051), 4.0)); }), ({ Value t56435 = listed({TX(2308), TX(2309), TX(2310), TX(2311)}); element(t56435, Jmod(num(id_31051), 4.0)); })})); });
}
return undefined;
}
// function 117385
Value w3495(const Call& c) { (void)c;   const double end2_31259 = num(c.fn->held_()[0]);  Value p_31262 = c[0]; 
return listed({Value((num(element(p_31262, 0.0)) * end2_31259)), element(p_31262, 1.0)});
}
// molten 117988
Value f3551(Value K2_31661, Value Q6_31662, double z_31663) { Globals& G = *now_; 
if (truthy(get(K2_31661, NM(1720), SITE(36154)))) {
{
(void)({ const Value t58052 = K2_31661; ({ const Value t58053[] = {TX(2344), made(SHAPE(560), {Value(z_31663)})}; invoke(t58052, NM(1720), SITE(36155), t58053, uint32_t(2)); }); });
return undefined;
}
}
const Value t58054 = K2_31661; needObject(t58054); Value c2_31664 = get(t58054, NM(186), SITE(36156)); Value time_31665 = get(t58054, NM(502), SITE(36157)); const Value t58056 = listOf(({ const Value t58055[] = {K2_31661, Value(z_31663), Value(9.0)}; call(G.span3_3681, undefined, t58055, uint32_t(3)); })); Value x02_31666 = element(t58056, 0.0); Value x12_31667 = element(t58056, 1.0); double a2_31668 = Jmax(num(x02_31666), num(add(({ const Value t58057 = Q6_31662; ({ const Value t58058[] = {Value(z_31663)}; invoke(t58057, NM(60), SITE(36158), t58058, uint32_t(1)); }); }), Value(6.0)))); double b_31669 = Jmin(num(x12_31667), (num(({ const Value t58059 = Q6_31662; ({ const Value t58060[] = {Value(z_31663)}; invoke(t58059, NM(129), SITE(36159), t58060, uint32_t(1)); }); })) - 6.0));
if ((b_31669 <= a2_31668)) {
return undefined;
}
double m3_31671 = ({ Value t58061 = get(K2_31661, NM(116), SITE(36160)); (num(t58061) / num(add(Value(z_31663), get(K2_31661, NM(587), SITE(36161))))); }); double h4_31672 = Jmax(2.4, (2.2 * m3_31671)); Value g_31673 = ({ const Value t58062 = c2_31664; ({ const Value t58063[] = {Value(0.0), Value((num(f3552(get(K2_31661, NM(103), SITE(36162)), K2_31661, Q6_31662, z_31663)) - (26.0 * m3_31671))), Value(0.0), add(f3552(get(K2_31661, NM(103), SITE(36163)), K2_31661, Q6_31662, z_31663), Value(h4_31672))}; invoke(t58062, NM(301), SITE(36164), t58063, uint32_t(4)); }); });
(void)({ const Value t58064 = g_31673; ({ const Value t58065[] = {Value(0.0), ({ const Value t58066 = K2_31661; ({ const Value t58067[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58066, NM(555), SITE(36165), t58067, uint32_t(2)); }); })}; invoke(t58064, NM(45), SITE(36166), t58065, uint32_t(2)); }); });
(void)({ const Value t58068 = g_31673; ({ const Value t58069[] = {Value(1.0), ({ const Value t58070 = K2_31661; ({ const Value t58071[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58070, NM(555), SITE(36167), t58071, uint32_t(2)); }); })}; invoke(t58068, NM(45), SITE(36168), t58069, uint32_t(2)); }); });
(void)({ const Value t58072 = g_31673; set(c2_31664, NM(27), t58072, SITE(36169)); t58072; });
(void)({ const Value t58073 = c2_31664; ({ const Value t58074[] = {({ const Value t58075 = K2_31661; ({ const Value t58076[] = {Value(a2_31668), Value(z_31663)}; invoke(t58075, NM(592), SITE(36170), t58076, uint32_t(2)); }); }), Value((num(f3552(get(K2_31661, NM(103), SITE(36171)), K2_31661, Q6_31662, z_31663)) - (26.0 * m3_31671))), Value(({ Value t58081 = ({ const Value t58077 = K2_31661; ({ const Value t58078[] = {Value(b_31669), Value(z_31663)}; invoke(t58077, NM(592), SITE(36172), t58078, uint32_t(2)); }); }); (num(t58081) - num(({ const Value t58079 = K2_31661; ({ const Value t58080[] = {Value(a2_31668), Value(z_31663)}; invoke(t58079, NM(592), SITE(36173), t58080, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31671) + h4_31672))}; invoke(t58073, NM(46), SITE(36174), t58074, uint32_t(4)); }); });
(void)({ const Value t58082 = c2_31664; invoke(t58082, NM(119), SITE(36175), nullptr, uint32_t(0)); });
(void)({ const Value t58083 = c2_31664; ({ const Value t58084[] = {({ const Value t58085 = K2_31661; ({ const Value t58086[] = {Value(a2_31668), Value(z_31663)}; invoke(t58085, NM(592), SITE(36176), t58086, uint32_t(2)); }); }), f3552(Value(a2_31668), K2_31661, Q6_31662, z_31663)}; invoke(t58083, NM(326), SITE(36177), t58084, uint32_t(2)); }); });
(void)({ const Value t58087 = c2_31664; ({ const Value t58088[] = {({ const Value t58089 = K2_31661; ({ const Value t58090[] = {Value(b_31669), Value(z_31663)}; invoke(t58089, NM(592), SITE(36178), t58090, uint32_t(2)); }); }), f3552(Value(b_31669), K2_31661, Q6_31662, z_31663)}; invoke(t58087, NM(276), SITE(36179), t58088, uint32_t(2)); }); });
(void)({ const Value t58091 = c2_31664; ({ const Value t58092[] = {({ const Value t58093 = K2_31661; ({ const Value t58094[] = {Value(b_31669), Value(z_31663)}; invoke(t58093, NM(592), SITE(36180), t58094, uint32_t(2)); }); }), add(f3552(Value(b_31669), K2_31661, Q6_31662, z_31663), Value(h4_31672))}; invoke(t58091, NM(276), SITE(36181), t58092, uint32_t(2)); }); });
(void)({ const Value t58095 = c2_31664; ({ const Value t58096[] = {({ const Value t58097 = K2_31661; ({ const Value t58098[] = {Value(a2_31668), Value(z_31663)}; invoke(t58097, NM(592), SITE(36182), t58098, uint32_t(2)); }); }), add(f3552(Value(a2_31668), K2_31661, Q6_31662, z_31663), Value(h4_31672))}; invoke(t58095, NM(276), SITE(36183), t58096, uint32_t(2)); }); });
(void)({ const Value t58101 = ({ const Value t58099 = K2_31661; ({ const Value t58100[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58099, NM(555), SITE(36184), t58100, uint32_t(1)); }); }); set(c2_31664, NM(27), t58101, SITE(36185)); t58101; });
(void)({ const Value t58102 = c2_31664; invoke(t58102, NM(204), SITE(36186), nullptr, uint32_t(0)); });
(void)({ const Value t58105 = ({ const Value t58103 = K2_31661; ({ const Value t58104[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58103, NM(555), SITE(36187), t58104, uint32_t(2)); }); }); set(c2_31664, NM(27), t58105, SITE(36188)); t58105; });
double off3_31674 = (num(time_31665) * 1.6);
{ double i_31676 = std::floor(((a2_31668 - off3_31674) / 7.0));
for (; (i_31676 < ((b_31669 - off3_31674) / 7.0)); (i_31676 = (i_31676 + 1.0))) {
{
Value r4_31677 = ({ const Value t58107[] = {Value(3.0), Value(i_31676)}; call(G.hash_268, undefined, t58107, uint32_t(2)); });
if (less(r4_31677, Value(0.6), 1)) {
continue;
}
double X_31678 = ((i_31676 * 7.0) + off3_31674);
if (((X_31678 < a2_31668) || ((X_31678 + 4.0) > b_31669))) {
continue;
}
(void)({ const Value t58108 = c2_31664; ({ const Value t58109[] = {({ const Value t58110 = K2_31661; ({ const Value t58111[] = {Value(X_31678), Value(z_31663)}; invoke(t58110, NM(592), SITE(36189), t58111, uint32_t(2)); }); }), ({ Value t58113 = f3552(Value(X_31678), K2_31661, Q6_31662, z_31663); add(t58113, Value((h4_31672 * (0.2 + (0.5 * num(({ const Value t58112[] = {Value(4.0), Value(i_31676)}; call(G.hash_268, undefined, t58112, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31677))) * m3_31671)), Value(Jmax(1.0, (0.4 * m3_31671)))}; invoke(t58108, NM(46), SITE(36190), t58109, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 118368
Value w3603(const Call& c) { (void)c;     Value q2_31955 = c[0]; 
return q2_31955;
}
// bent 118393
Value f3606(double v_31975, double d_31976, double g_31977) { Globals& G = *now_; if (missing(g_31977)) g_31977 = 0.0; 
Value sun_31978 = ({ const Value t58699[] = {Value((-5.2)), ({ const Value t58700[] = {Value(2.4), Value(17.0), Value(g_31977)}; call(G.mix3_265, undefined, t58700, uint32_t(3)); }), Value(d_31976)}; call(G.mix3_265, undefined, t58699, uint32_t(3)); });
return made(SHAPE(581), {Value(function(w3607, "before", 1, {sun_31978, Value(v_31975)}, 2)), Value(function(w3608, "after", 2, {Value(v_31975), Value(d_31976)}, 0))});
}
// due 118439
Value f3614(Value seed2_31996, Value kind3_31997, Value time_31998) { Globals& G = *now_; 
Value q2_31999 = element(G.SKY3_3732, kind3_31997); Value k_32000 = element(G.NO_3733, kind3_31997); double n3_32001 = std::floor((num(time_31998) / num(get(q2_31999, NM(1747), SITE(36658))))); Value r4_32002 = Value(function(w3615, "r4", 1, {seed2_31996, k_32000, Value(n3_32001)}, 2));
if (({ Value t58766 = f3615(Value(0.0), seed2_31996, k_32000, n3_32001); less(t58766, get(q2_31999, NM(87), SITE(36659)), 1); })) {
return null;
}
Value last4_32003 = ({ Arr* t58767 = array(2); spread(t58767, get(q2_31999, NM(1286), SITE(36660))); t58767->push(f3615(Value(1.0), seed2_31996, k_32000, n3_32001)); const Value t58767r = call(G.mix3_265, undefined, t58767->a, uint32_t(t58767->n)); keep(t58767); t58767r; }); double t_32004 = ({ double t58769 = ((num(time_31998) - (n3_32001 * num(get(q2_31999, NM(1747), SITE(36661))))) - 4.0); (t58769 - ({ Value t58768 = f3615(Value(2.0), seed2_31996, k_32000, n3_32001); (num(t58768) * ((num(get(q2_31999, NM(1747), SITE(36662))) - num(last4_32003)) - 8.0)); })); });
return (((t_32004 < 0.0) || less(Value(t_32004), last4_32003, 1)) ? null : made(SHAPE(582), {Value(n3_32001), Value(t_32004), last4_32003, Value((t_32004 / num(last4_32003))), r4_32002}));
}
// at19 118558
Value f3623(double y02_32086, double wide4_32087, double a3_32088, Value col_32089, double streak2_32090, double v_32077, double u_32076, Box* R6_32079, Box* G22_32080, Box* B14_32081) { Globals& G = *now_; 
double q2_32091 = ((v_32077 - y02_32086) / wide4_32087);
double k_32092 = ((a3_32088 * std::exp(((-q2_32091) * q2_32091))) * (1.0 + (streak2_32090 * num(({ const Value t58934[] = {Value(77.0), Value(3.0), Value((q2_32091 * 3.1)), Value((u_32076 * 1.3))}; call(G.noise_269, undefined, t58934, uint32_t(4)); })))));
(void)(R6_32079->v = ({ Value t58935 = R6_32079->v; add(t58935, Value((num(element(col_32089, 0.0)) * k_32092))); }));
(void)(G22_32080->v = ({ Value t58936 = G22_32080->v; add(t58936, Value((num(element(col_32089, 1.0)) * k_32092))); }));
(void)(B14_32081->v = ({ Value t58937 = B14_32081->v; add(t58937, Value((num(element(col_32089, 2.0)) * k_32092))); }));
return undefined;
}
// guests 118699
Value f3630(Value E2_32171, double view10_32172, Value turn8_32173, double big4_32174) { Globals& G = *now_; 
const Value t59034 = E2_32171; needObject(t59034); Value w_32175 = get(t59034, NM(500), SITE(36849)); Value c2_32176 = get(t59034, NM(186), SITE(36850)); Value L5_32177 = get(t59034, NM(207), SITE(36851)); Value box11_32178 = get(t59034, NM(476), SITE(36852)); Value right2_32179 = get(t59034, NM(595), SITE(36853)); Value yh_32180 = get(t59034, NM(856), SITE(36854)); Value f3_32181 = get(t59034, NM(116), SITE(36855)); Value time_32182 = get(t59034, NM(502), SITE(36856)); Value seed2_32183 = get(w_32175, NM(492), SITE(36857)); double wide4_32184 = (truthy(get(get(E2_32171, NM(268), SITE(36860)), NM(15), SITE(36861))) ? Jmin(1.0, (((num(right2_32179) - num(get(box11_32178, NM(7), SITE(36858)))) / 2.0) / num(f3_32181))) : std::atan((((num(right2_32179) - num(get(box11_32178, NM(7), SITE(36859)))) / 2.0) / num(f3_32181)))); double bright3_32185 = (0.75 + (0.25 * num(get(L5_32177, NM(607), SITE(36862)))));
{
Value e_32186 = f3614(seed2_32183, TX(638), time_32182);
if (truthy(e_32186)) {
{
Value v0_32187 = ({ const Value t59035[] = {w_32175, TX(638), get(e_32186, NM(126), SITE(36863)), Value(view10_32172)}; call(G.start_3744, undefined, t59035, uint32_t(4)); }); double d_32188 = (less(({ const Value t59036 = e_32186; ({ const Value t59037[] = {Value(4.0)}; invoke(t59036, NM(61), SITE(36864), t59037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32189 = ({ const Value t59038[] = {add(v0_32187, Value(((d_32188 * ((1.3 * wide4_32184) + 0.3)) * ((2.0 * num(get(e_32186, NM(125), SITE(36865)))) - 1.0)))), Value(({ double t59041 = (0.3 + (0.14 * num(({ const Value t59039 = e_32186; ({ const Value t59040[] = {Value(5.0)}; invoke(t59039, NM(61), SITE(36866), t59040, uint32_t(1)); }); })))); (t59041 - (0.1 * Jpow(((2.0 * num(get(e_32186, NM(125), SITE(36867)))) - 1.0), 2.0))); }))}; call(turn8_32173, undefined, t59038, uint32_t(2)); });
if (truthy(p_32189)) {
{
(void)({ const Value t59042[] = {c2_32176, element(p_32189, 0.0), element(p_32189, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32185)}; call(G.dot2_3746, undefined, t59042, uint32_t(6)); });
(void)({ const Value t59044 = ({ const Value t59043[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32185))}; call(G.css2_2554, undefined, t59043, uint32_t(2)); }); set(c2_32176, NM(27), t59044, SITE(36868)); t59044; });
(void)({ const Value t59045 = c2_32176; ({ const Value t59046[] = {Value((num(element(p_32189, 0.0)) - 4.5)), Value((num(element(p_32189, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59045, NM(46), SITE(36869), t59046, uint32_t(4)); }); });
(void)({ const Value t59047 = c2_32176; ({ const Value t59048[] = {add(element(p_32189, 0.0), Value(1.5)), Value((num(element(p_32189, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59047, NM(46), SITE(36870), t59048, uint32_t(4)); }); });
if ((Jmod(num(time_32182), 2.4) < 0.16)) {
(void)({ const Value t59049[] = {c2_32176, element(p_32189, 0.0), element(p_32189, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3745, undefined, t59049, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32190 = f3614(seed2_32183, TX(2350), time_32182);
if (truthy(e_32190)) {
{
Value v0_32191 = ({ const Value t59050[] = {w_32175, TX(2350), get(e_32190, NM(126), SITE(36871)), Value(view10_32172)}; call(G.start_3744, undefined, t59050, uint32_t(4)); }); Value t_32192 = get(e_32190, NM(174), SITE(36872)); double h4_32193 = ((1.9 * num(t_32192)) * num(t_32192)); double d_32194 = (less(({ const Value t59051 = e_32190; ({ const Value t59052[] = {Value(4.0)}; invoke(t59051, NM(61), SITE(36873), t59052, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32195 = ((d_32194 * num(({ const Value t59053[] = {t_32192, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59053, uint32_t(3)); }))) * 7600.0); double D11_32196 = 17000.0; Value p_32197 = ({ const Value t59054[] = {add(add(v0_32191, Value((((num(({ const Value t59055 = e_32190; ({ const Value t59056[] = {Value(5.0)}; invoke(t59055, NM(61), SITE(36874), t59056, uint32_t(1)); }); })) - 0.5) * wide4_32184) * 0.9))), Value(std::atan((X_32195 / D11_32196)))), Value(std::atan((h4_32193 / D11_32196)))}; call(turn8_32173, undefined, t59054, uint32_t(2)); });
if (truthy(({ const Value t59058 = p_32197; !truthy(t59058) ? t59058 : Value(({ Value t59057 = element(p_32197, 1.0); less(t59057, Value((num(get(box11_32178, NM(8), SITE(36875))) - 40.0)), 1); })); }))) {
{
const Value t59059 = listOf(p_32197); Value x_32198 = element(t59059, 0.0); Value y_32199 = element(t59059, 1.0); double a2_32200 = Jmin(1.0, (num(t_32192) / 2.0)); double lean6_32201 = ((d_32194 * num(({ const Value t59060[] = {t_32192, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59060, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59061 = c2_32176; invoke(t59061, NM(35), SITE(36876), nullptr, uint32_t(0)); });
(void)({ const Value t59062 = c2_32176; ({ const Value t59063[] = {x_32198, y_32199}; invoke(t59062, NM(187), SITE(36877), t59063, uint32_t(2)); }); });
(void)({ const Value t59064 = c2_32176; ({ const Value t59065[] = {Value(((-lean6_32201) * (-1.0)))}; invoke(t59064, NM(279), SITE(36878), t59065, uint32_t(1)); }); });
Value g_32202 = ({ const Value t59066 = c2_32176; ({ const Value t59067[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32192))) * big4_32174))}; invoke(t59066, NM(301), SITE(36879), t59067, uint32_t(4)); }); }); double W9_32203 = ((3.0 + (0.22 * num(t_32192))) * big4_32174); double l_32204 = ((20.0 + (0.5 * num(t_32192))) * big4_32174);
(void)({ const Value t59068 = g_32202; ({ const Value t59069[] = {Value(0.0), ({ const Value t59070[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32200))}; call(G.css2_2554, undefined, t59070, uint32_t(2)); })}; invoke(t59068, NM(45), SITE(36880), t59069, uint32_t(2)); }); });
(void)({ const Value t59071 = g_32202; ({ const Value t59072[] = {Value(1.0), ({ const Value t59073[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2554, undefined, t59073, uint32_t(2)); })}; invoke(t59071, NM(45), SITE(36881), t59072, uint32_t(2)); }); });
(void)({ const Value t59074 = g_32202; set(c2_32176, NM(27), t59074, SITE(36882)); t59074; });
(void)({ const Value t59075 = c2_32176; invoke(t59075, NM(119), SITE(36883), nullptr, uint32_t(0)); });
(void)({ const Value t59076 = c2_32176; ({ const Value t59077[] = {Value((-1.0)), Value(0.0)}; invoke(t59076, NM(326), SITE(36884), t59077, uint32_t(2)); }); });
(void)({ const Value t59078 = c2_32176; ({ const Value t59079[] = {Value(((-W9_32203) * 0.8)), Value((l_32204 * 0.3)), Value((-W9_32203)), Value(l_32204)}; invoke(t59078, NM(327), SITE(36885), t59079, uint32_t(4)); }); });
(void)({ const Value t59080 = c2_32176; ({ const Value t59081[] = {Value(W9_32203), Value(l_32204)}; invoke(t59080, NM(276), SITE(36886), t59081, uint32_t(2)); }); });
(void)({ const Value t59082 = c2_32176; ({ const Value t59083[] = {Value((W9_32203 * 0.8)), Value((l_32204 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59082, NM(327), SITE(36887), t59083, uint32_t(4)); }); });
(void)({ const Value t59084 = c2_32176; invoke(t59084, NM(204), SITE(36888), nullptr, uint32_t(0)); });
(void)({ const Value t59085 = c2_32176; invoke(t59085, NM(40), SITE(36889), nullptr, uint32_t(0)); });
(void)({ const Value t59086[] = {c2_32176, x_32198, y_32199, Value((12.0 * big4_32174)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32200))}; call(G.lamp6_3745, undefined, t59086, uint32_t(6)); });
(void)({ const Value t59087[] = {c2_32176, x_32198, y_32199, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32200)}; call(G.dot2_3746, undefined, t59087, uint32_t(6)); });
if (less(t_32192, Value(26.0), 0)) {
(void)({ const Value t59088[] = {c2_32176, element(p_32197, 0.0), Value((num(yh_32180) - 2.0)), Value((60.0 * big4_32174)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32192) / 26.0))))}; call(G.lamp6_3745, undefined, t59088, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32205 = f3614(seed2_32183, TX(1536), time_32182);
if (truthy(e_32205)) {
{
Value v0_32206 = ({ const Value t59089[] = {w_32175, TX(1536), get(e_32205, NM(126), SITE(36890)), Value(view10_32172)}; call(G.start_3744, undefined, t59089, uint32_t(4)); }); Value way4_32207 = ({ Value t59093 = G.WAYS_3734; element(t59093, std::floor(({ Value t59092 = ({ const Value t59090 = e_32205; ({ const Value t59091[] = {Value(3.0)}; invoke(t59090, NM(61), SITE(36891), t59091, uint32_t(1)); }); }); (num(t59092) * num(lengthOf(G.WAYS_3734, SITE(36892)))); }))); }); double d_32208 = (less(({ const Value t59094 = e_32205; ({ const Value t59095[] = {Value(4.0)}; invoke(t59094, NM(61), SITE(36893), t59095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32209 = (0.2 + (0.16 * num(({ const Value t59096 = e_32205; ({ const Value t59097[] = {Value(5.0)}; invoke(t59096, NM(61), SITE(36894), t59097, uint32_t(1)); }); })))); Value u_32210 = get(e_32205, NM(125), SITE(36895));
if (equal(way4_32207, TX(113))) {
{
Value p_32214 = ({ double t59099 = ((d_32208 * (wide4_32184 + 0.06)) * ((2.0 * num(u_32210)) - 1.0)); f3631(Value(t59099), ({ double t59098 = (el2_32209 + (0.02 * std::sin((num(u_32210) * 9.0)))); (t59098 + (0.012 * std::sin((num(time_32182) * 0.7)))); }), turn8_32173, v0_32206); }); double a2_32215 = (bright3_32185 * (0.62 + (0.38 * std::sin(({ double t59100 = (num(time_32182) * 0.9); (t59100 + (2.0 * std::sin((num(time_32182) * 0.23)))); })))));
if (truthy(p_32214)) {
{
(void)({ const Value t59101[] = {c2_32176, element(p_32214, 0.0), element(p_32214, 1.0), Value((15.0 * big4_32174)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32215))}; call(G.lamp6_3745, undefined, t59101, uint32_t(6)); });
(void)({ const Value t59102[] = {c2_32176, element(p_32214, 0.0), element(p_32214, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32215)}; call(G.dot2_3746, undefined, t59102, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32207, TX(620))) {
for (Walk t59103(listed({Value(0.0), Value(1.0)})); t59103.next();) { Value k_32216 = t59103.now();
{
double q2_32217 = ({ double t59104 = (num(time_32182) * 0.5); (t59104 + (num(k_32216) * M_PI)); }); Value p_32218 = ({ double t59105 = (((d_32208 * (wide4_32184 + 0.06)) * ((2.0 * num(u_32210)) - 1.0)) + (0.022 * std::cos(q2_32217))); f3631(Value(t59105), ((el2_32209 + (0.012 * std::sin(q2_32217))) + (0.03 * num(u_32210))), turn8_32173, v0_32206); });
if (truthy(p_32218)) {
{
(void)({ const Value t59106[] = {c2_32176, element(p_32218, 0.0), element(p_32218, 1.0), Value((11.0 * big4_32174)), (truthy(k_32216) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32185))}; call(G.lamp6_3745, undefined, t59106, uint32_t(6)); });
(void)({ const Value t59107[] = {c2_32176, element(p_32218, 0.0), element(p_32218, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32185)}; call(G.dot2_3746, undefined, t59107, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32207, TX(2351))) {
{
Value m3_32219 = f3631(Value(((d_32208 * (wide4_32184 + 0.2)) * ((2.0 * num(u_32210)) - 1.0))), (el2_32209 + 0.06), turn8_32173, v0_32206); double R6_32220 = (21.0 * big4_32174);
if (truthy(m3_32219)) {
{
double q2_32221 = ((-0.12) * d_32208); Value l_32222 = ({ const Value t59108 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59109[] = {Value(function(w3632, "", 1, {Value(q2_32221), Value(d_32208), m3_32219, Value(R6_32220)}, 2))}; invoke(t59108, NM(16), SITE(36896), t59109, uint32_t(1)); }); });
(void)({ const Value t59110 = c2_32176; invoke(t59110, NM(119), SITE(36897), nullptr, uint32_t(0)); });
(void)({ const Value t59111 = l_32222; ({ const Value t59112[] = {Value(function(w3633, "", 2, {c2_32176}, 2))}; invoke(t59111, NM(21), SITE(36898), t59112, uint32_t(1)); }); });
(void)({ const Value t59113 = c2_32176; invoke(t59113, NM(277), SITE(36899), nullptr, uint32_t(0)); });
(void)({ const Value t59114 = TX(2352); set(c2_32176, NM(27), t59114, SITE(36900)); t59114; });
(void)({ const Value t59115 = c2_32176; invoke(t59115, NM(204), SITE(36901), nullptr, uint32_t(0)); });
(void)({ const Value t59117 = ({ const Value t59116[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2554, undefined, t59116, uint32_t(2)); }); set(c2_32176, NM(289), t59117, SITE(36902)); t59117; });
(void)({ const double t59118 = 0.8; set(c2_32176, NM(290), Value(t59118), SITE(36903)); t59118; });
(void)({ const Value t59119 = c2_32176; invoke(t59119, NM(291), SITE(36904), nullptr, uint32_t(0)); });
for (Walk t59120(l_32222); t59120.next();) { Value p_32227 = t59120.now();
{
(void)({ const Value t59121[] = {c2_32176, element(p_32227, 0.0), element(p_32227, 1.0), Value((8.0 * big4_32174)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32185))}; call(G.lamp6_3745, undefined, t59121, uint32_t(6)); });
(void)({ const Value t59122[] = {c2_32176, element(p_32227, 0.0), element(p_32227, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32185))}; call(G.dot2_3746, undefined, t59122, uint32_t(6)); });
}
}
(void)({ const Value t59123[] = {c2_32176, element(m3_32219, 0.0), element(m3_32219, 1.0), Value((10.0 * big4_32174)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32182) * 1.1)))))}; call(G.lamp6_3745, undefined, t59123, uint32_t(6)); });
}
}
}
} else {
{
Value t_32228 = get(e_32205, NM(174), SITE(36905)); Value T6_32229 = get(e_32205, NM(1286), SITE(36906)); double off3_32230 = ({ double t59126 = (M_PI - num(v0_32206)); (t59126 - ({ double t59125 = G.TAU50_3726; (t59125 * Jround(({ double t59124 = (M_PI - num(v0_32206)); (t59124 / G.TAU50_3726); }))); })); }); double stay_32231 = ((((((off3_32230 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59127 = e_32205; ({ const Value t59128[] = {Value(6.0)}; invoke(t59127, NM(61), SITE(36907), t59128, uint32_t(1)); }); }))))) * wide4_32184); double go4_32232 = (num(T6_32229) - 1.1); double k_32233 = (less(t_32228, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32228) / 9.0)), 3.0)) : 1.0); double q2_32234 = (less(t_32228, Value(go4_32232), 1) ? Jpow(((num(t_32228) - go4_32232) / 1.1), 2.4) : 0.0); Value p_32235 = ({ Value t59130 = add(({ const Value t59129[] = {Value(((-d_32208) * (wide4_32184 + 0.1))), Value(stay_32231), Value(k_32233)}; call(G.mix3_265, undefined, t59129, uint32_t(3)); }), Value((((d_32208 * q2_32234) * 2.2) * wide4_32184))); f3631(t59130, (((el2_32209 + ((0.012 * std::sin((num(time_32182) * 0.6))) * (1.0 - q2_32234))) + (0.14 * (1.0 - k_32233))) + (0.5 * q2_32234)), turn8_32173, v0_32206); });
if (truthy(p_32235)) {
{
double r4_32236 = (11.0 * big4_32174); const Value t59131 = listOf(p_32235); Value x_32237 = element(t59131, 0.0); Value y_32238 = element(t59131, 1.0);
if ((q2_32234 > 0.0)) {
{
(void)({ const Value t59133 = ({ const Value t59132[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2554, undefined, t59132, uint32_t(2)); }); set(c2_32176, NM(289), t59133, SITE(36908)); t59133; });
(void)({ const double t59134 = 2.0; set(c2_32176, NM(290), Value(t59134), SITE(36909)); t59134; });
(void)({ const Value t59135 = c2_32176; invoke(t59135, NM(119), SITE(36910), nullptr, uint32_t(0)); });
(void)({ const Value t59136 = c2_32176; ({ const Value t59137[] = {x_32237, y_32238}; invoke(t59136, NM(326), SITE(36911), t59137, uint32_t(2)); }); });
(void)({ const Value t59138 = c2_32176; ({ const Value t59139[] = {Value((num(x_32237) - (((d_32208 * 90.0) * big4_32174) * Jmin(1.0, (q2_32234 * 6.0))))), add(y_32238, Value(((22.0 * big4_32174) * Jmin(1.0, (q2_32234 * 6.0)))))}; invoke(t59138, NM(276), SITE(36912), t59139, uint32_t(2)); }); });
(void)({ const Value t59140 = c2_32176; invoke(t59140, NM(291), SITE(36913), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59141[] = {c2_32176, x_32237, add(y_32238, Value(2.0)), Value((r4_32236 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32182) * 1.7)))))}; call(G.lamp6_3745, undefined, t59141, uint32_t(6)); });
(void)({ const Value t59142 = c2_32176; invoke(t59142, NM(35), SITE(36914), nullptr, uint32_t(0)); });
(void)({ const Value t59143 = c2_32176; ({ const Value t59144[] = {x_32237, y_32238}; invoke(t59143, NM(187), SITE(36915), t59144, uint32_t(2)); }); });
(void)({ const Value t59145 = c2_32176; ({ const Value t59146[] = {Value(((-0.06) * d_32208))}; invoke(t59145, NM(279), SITE(36916), t59146, uint32_t(1)); }); });
(void)({ const Value t59147 = c2_32176; invoke(t59147, NM(119), SITE(36917), nullptr, uint32_t(0)); });
(void)({ const Value t59148 = c2_32176; ({ const Value t59149[] = {Value((-r4_32236)), Value(0.0)}; invoke(t59148, NM(326), SITE(36918), t59149, uint32_t(2)); }); });
(void)({ const Value t59150 = c2_32176; ({ const Value t59151[] = {Value(((-r4_32236) * 0.4)), Value(((-r4_32236) * 0.34)), Value(0.0), Value(((-r4_32236) * 0.36))}; invoke(t59150, NM(327), SITE(36919), t59151, uint32_t(4)); }); });
(void)({ const Value t59152 = c2_32176; ({ const Value t59153[] = {Value((r4_32236 * 0.4)), Value(((-r4_32236) * 0.34)), Value(r4_32236), Value(0.0)}; invoke(t59152, NM(327), SITE(36920), t59153, uint32_t(4)); }); });
(void)({ const Value t59154 = c2_32176; ({ const Value t59155[] = {Value((r4_32236 * 0.4)), Value((r4_32236 * 0.2)), Value(0.0), Value((r4_32236 * 0.21))}; invoke(t59154, NM(327), SITE(36921), t59155, uint32_t(4)); }); });
(void)({ const Value t59156 = c2_32176; ({ const Value t59157[] = {Value(((-r4_32236) * 0.4)), Value((r4_32236 * 0.2)), Value((-r4_32236)), Value(0.0)}; invoke(t59156, NM(327), SITE(36922), t59157, uint32_t(4)); }); });
(void)({ const Value t59160 = ({ const Value t59158[] = {({ const Value t59159[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32177, NM(576), SITE(36923)))))}; call(G.mixc3_2555, undefined, t59159, uint32_t(3)); })}; call(G.css2_2554, undefined, t59158, uint32_t(1)); }); set(c2_32176, NM(27), t59160, SITE(36924)); t59160; });
(void)({ const Value t59161 = c2_32176; invoke(t59161, NM(204), SITE(36925), nullptr, uint32_t(0)); });
(void)({ const Value t59163 = ({ const Value t59162[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2554, undefined, t59162, uint32_t(2)); }); set(c2_32176, NM(289), t59163, SITE(36926)); t59163; });
(void)({ const double t59164 = 0.8; set(c2_32176, NM(290), Value(t59164), SITE(36927)); t59164; });
(void)({ const Value t59165 = c2_32176; invoke(t59165, NM(291), SITE(36928), nullptr, uint32_t(0)); });
{ double i_32239 = 0.0;
for (; (i_32239 < 5.0); (i_32239 = (i_32239 + 1.0))) {
{
double a2_32240 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59167 = (num(time_32182) * 2.2); (t59167 - (i_32239 * 1.1)); })))));
(void)({ const Value t59169 = ({ const Value t59168[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32240)}; call(G.css2_2554, undefined, t59168, uint32_t(2)); }); set(c2_32176, NM(27), t59169, SITE(36929)); t59169; });
(void)({ const Value t59170 = c2_32176; ({ const Value t59171[] = {Value(((((i_32239 - 2.0) * r4_32236) * 0.34) - 0.7)), Value((r4_32236 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59170, NM(46), SITE(36930), t59171, uint32_t(4)); }); });
}
} }
(void)({ const Value t59172 = c2_32176; invoke(t59172, NM(40), SITE(36931), nullptr, uint32_t(0)); });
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
// function 120561
Value w3702(const Call& c) { (void)c;     Value R7_32807 = c[0]; 
return Value((truthy(get(R7_32807, NM(487), SITE(37705))) ? 1.0 : 0.0));
}
// function 122228
Value w3751(const Call& c) { (void)c;   const Value c2_33090 = c.fn->held_()[0]; const Value x_33101 = c.fn->held_()[1]; const double u_33102 = num(c.fn->held_()[2]); const Value far8_33097 = c.fn->held_()[3]; const Value base11_33105 = c.fn->held_()[4];  Value r4_33138 = c[0]; Value i_33139 = c[1]; 
return ({ const Value t61194 = c2_33090; const Value t61195 = element(t61194, (truthy(i_33139) ? TX(257) : TX(258))); ({ const Value t61196[] = {add(x_33101, Value((num(r4_33138) * u_33102))), Value((f3747((f3748(r4_33138, far8_33097) - 380.0), base11_33105, u_33102) - 0.3))}; call(t61195, t61194, t61196, uint32_t(2)); }); });
}
// plazaCell 123623
Value f3885(Value K2_34163, Value P15_34164, Value r4_34165, Value i_34166, Value G22_34167, Value X_34168, Value l_34169) { Globals& G = *now_; 
double n3_34170 = ((std::fabs(num(i_34166)) * 4.0) + 11.0); Value f3_34171 = ({ const Value t63609[] = {K2_34163}; call(G.near6_3171, undefined, t63609, uint32_t(1)); }); Value u_34172 = ({ const Value t63610[] = {Value(1.0)}; call(r4_34165, undefined, t63610, uint32_t(1)); });
if (less(u_34172, Value(0.56), 0)) {
{
(void)({ const Value t63611[] = {K2_34163, P15_34164, Value(0.4), Value(({ double t63613 = (num(G22_34167) - 3.0); (t63613 - (6.0 * num(({ const Value t63612[] = {Value(2.0)}; call(r4_34165, undefined, t63612, uint32_t(1)); })))); })), Value(n3_34170), X_34168, Value((6.0 + double(i32((num(({ const Value t63614[] = {Value(3.0)}; call(r4_34165, undefined, t63614, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63611, uint32_t(7)); });
return undefined;
}
}
if (less(u_34172, Value(0.72), 0)) {
{
(void)({ const Value t63615[] = {K2_34163, X_34168, G22_34167, Value(function(w3886, "", 0, {K2_34163, P15_34164, G22_34167, Value(n3_34170), X_34168, r4_34165}, 2)), Value(function(w3887, "", 0, {K2_34163, P15_34164, G22_34167, Value(n3_34170), X_34168, r4_34165}, 2))}; call(G.pair2_3986, undefined, t63615, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63616 = P15_34164; ({ const Value t63617[] = {Value(0.0), Value(0.0), G22_34167, Value(0.35), ({ const Value t63618[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34171, undefined, t63618, uint32_t(1)); })}; invoke(t63616, NM(476), SITE(39342), t63617, uint32_t(5)); }); });
{ double e_34173 = 0.0;
for (; (e_34173 < 4.0); (e_34173 = (e_34173 + 1.0))) {
(void)({ const Value t63620[] = {K2_34163, P15_34164, Value((3.0 + ((e_34173 * num(G22_34167)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63621[] = {Value(n3_34170), Value(e_34173)}; call(G.hash_268, undefined, t63621, uint32_t(2)); }))))), (truthy(double(i32(e_34173) & i32(1.0))) ? TX(2444) : TX(2445)), ({ const Value t63622[] = {Value((n3_34170 + e_34173)), Value(6.0)}; call(G.mod2_3958, undefined, t63622, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63620, uint32_t(6)); });
} }
if (less(u_34172, Value(0.86), 0)) {
{
(void)({ const Value t63623 = P15_34164; ({ const Value t63624[] = {listed({listed({Value((num(G22_34167) * 0.4)), Value(0.35)}), listed({Value((num(G22_34167) * 0.44)), Value(4.8)}), listed({Value((num(G22_34167) * 0.5)), Value(5.4)}), listed({Value((num(G22_34167) * 0.53)), Value(3.0)}), listed({Value((num(G22_34167) * 0.6)), Value(4.0)}), listed({Value((num(G22_34167) * 0.56)), Value(0.35)})}), ({ const Value t63625[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34171, undefined, t63625, uint32_t(1)); })}; invoke(t63623, NM(562), SITE(39343), t63624, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63626 = P15_34164; ({ const Value t63627[] = {Value((num(G22_34167) * 0.3)), Value(0.35), Value((num(G22_34167) * 0.4)), Value(0.5), ({ const Value t63628[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34171, undefined, t63628, uint32_t(1)); })}; invoke(t63626, NM(476), SITE(39344), t63627, uint32_t(5)); }); });
{ double e_34174 = 0.0;
for (; (e_34174 < 7.0); (e_34174 = (e_34174 + 1.0))) {
{
double x_34175 = (num(G22_34167) * (0.33 + (0.055 * e_34174))); double k_34176 = (1.4 + (1.1 * Jpow(std::sin(({ double t63630 = (num(get(K2_34163, NM(502), SITE(39345))) * 0.7); (t63630 + (e_34174 * 0.9)); })), 2.0)));
(void)({ const Value t63631 = P15_34164; ({ const Value t63632[] = {listed({listed({listed({Value(x_34175), Value(0.8)}), listed({Value(x_34175), Value((0.8 + k_34176))})})}), ({ const Value t63633 = K2_34163; ({ const Value t63634[] = {({ const Value t63635 = K2_34163; ({ const Value t63636[] = {get(get(K2_34163, NM(207), SITE(39346)), NM(579), SITE(39347)), G.WHITE25_3884, Value(0.6)}; invoke(t63635, NM(556), SITE(39348), t63636, uint32_t(3)); }); }), Value(0.7)}; invoke(t63633, NM(555), SITE(39349), t63634, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34164, NM(302), SITE(39350))))))}; invoke(t63631, NM(210), SITE(39351), t63632, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3885(const Call& c) { (void)c;  return Value(f3885(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// frontsCity 123795
Value f3909(Value K2_34315) { Globals& G = *now_; 
Value l_34316 = ({ const Value t63926 = listed({Value((num(get(K2_34315, NM(498), SITE(39539))) - 40.0)), get(K2_34315, NM(103), SITE(39540)), add(get(K2_34315, NM(499), SITE(39541)), Value(40.0))}); ({ const Value t63927[] = {Value(function(w3910, "", 1, {K2_34315}, 2))}; invoke(t63926, NM(16), SITE(39542), t63927, uint32_t(1)); }); });
if (truthy(({ const Value t63928 = l_34316; ({ const Value t63929[] = {TX(2392)}; invoke(t63928, NM(443), SITE(39543), t63929, uint32_t(1)); }); }))) {
(void)({ Value t63930 = listed({TX(2392)}); Value t63931 = get(G.cellOf_3987, NM(763), SITE(39544)); f3786(K2_34315, 62.0, 16.0, t63930, t63931, made(SHAPE(513), {Value(true)})); });
}
return undefined;
}
Value w3909(const Call& c) { (void)c;  return Value(f3909(c[0])); }
// function 124084
Value w3936(const Call& c) { (void)c;   const Value G22_34483 = c.fn->held_()[0];  Value __34486 = c[0]; Value e_34487 = c[1]; 
return listed({listed({Value(((num(e_34487) * num(G22_34483)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34487) * num(G22_34483)) / 8.0)), Value(1.2)})});
}
// stationfront 124376
Value f3952(Value K2_34615, Value i_34616, Value T6_34617) { Globals& G = *now_; 
Value P15_34618 = ({ const Value t64836[] = {K2_34615, T6_34617}; call(G.at10_4012, undefined, t64836, uint32_t(2)); }); Value f3_34619 = ({ const Value t64837[] = {K2_34615}; call(G.near6_3171, undefined, t64837, uint32_t(1)); }); const Value t64838 = K2_34615; needObject(t64838); Value L5_34620 = get(t64838, NM(207), SITE(39955)); Value s2_34621 = get(i_34616, NM(492), SITE(39956)); Value wall6_34622 = ({ const Value t64839[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34619, undefined, t64839, uint32_t(1)); }); Value band7_34623 = ({ const Value t64840[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34619, undefined, t64840, uint32_t(1)); }); Value slate_34624 = ({ const Value t64841[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34619, undefined, t64841, uint32_t(1)); });
(void)({ const Value t64842 = P15_34618; ({ const Value t64843[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34622}; invoke(t64842, NM(476), SITE(39957), t64843, uint32_t(5)); }); });
for (Walk t64844(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t64844.next();) { Value y_34626 = t64844.now();
(void)({ const Value t64845 = P15_34618; ({ const Value t64846[] = {Value((-26.0)), y_34626, Value(52.0), Value(0.4), band7_34623, Value(false)}; invoke(t64845, NM(476), SITE(39958), t64846, uint32_t(6)); }); });
}
(void)({ const Value t64847[] = {K2_34615, P15_34618, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34621, made(SHAPE(618), {Value(0.4), Value(0.7)})}; call(G.panes4_3911, undefined, t64847, uint32_t(10)); });
(void)({ const Value t64848 = P15_34618; ({ const Value t64849[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34624}; invoke(t64848, NM(562), SITE(39959), t64849, uint32_t(2)); }); });
for (Walk t64850(listed({Value((-19.0)), Value(19.0)})); t64850.next();) { Value x_34627 = t64850.now();
{
(void)({ const Value t64851 = P15_34618; ({ const Value t64852[] = {Value((num(x_34627) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34622}; invoke(t64851, NM(476), SITE(39960), t64852, uint32_t(5)); }); });
for (Walk t64853(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t64853.next();) { Value y_34628 = t64853.now();
(void)({ const Value t64854 = P15_34618; ({ const Value t64855[] = {Value((num(x_34627) - 5.6)), y_34628, Value(11.2), Value(0.4), band7_34623, Value(false)}; invoke(t64854, NM(476), SITE(39961), t64855, uint32_t(6)); }); });
}
(void)({ const Value t64856[] = {K2_34615, P15_34618, Value((num(x_34627) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34621, x_34627), made(SHAPE(618), {Value(0.5), Value(0.66)})}; call(G.panes4_3911, undefined, t64856, uint32_t(10)); });
(void)({ const Value t64857 = P15_34618; ({ const Value t64858[] = {listed({listed({Value((num(x_34627) - 5.8)), Value(15.0)}), listed({Value((num(x_34627) - 5.4)), Value(19.0), Value((num(x_34627) - 1.6)), Value(20.6)}), listed({add(x_34627, Value(1.6)), Value(20.6)}), listed({add(x_34627, Value(5.4)), Value(19.0), add(x_34627, Value(5.8)), Value(15.0)})}), slate_34624}; invoke(t64857, NM(747), SITE(39962), t64858, uint32_t(2)); }); });
(void)({ const Value t64859 = P15_34618; ({ const Value t64860[] = {Value((num(x_34627) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34623}; invoke(t64859, NM(476), SITE(39963), t64860, uint32_t(5)); }); });
(void)({ const Value t64861 = P15_34618; ({ const Value t64862[] = {listed({listed({Value((num(x_34627) - 1.6)), Value(22.0)}), listed({x_34627, Value(24.4)}), listed({add(x_34627, Value(1.6)), Value(22.0)})}), slate_34624}; invoke(t64861, NM(562), SITE(39964), t64862, uint32_t(2)); }); });
}
}
(void)({ const Value t64863 = P15_34618; ({ const Value t64864[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34622}; invoke(t64863, NM(476), SITE(39965), t64864, uint32_t(5)); }); });
(void)({ const Value t64865 = P15_34618; ({ const Value t64866[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34624}; invoke(t64865, NM(562), SITE(39966), t64866, uint32_t(2)); }); });
(void)({ const Value t64867 = P15_34618; ({ const Value t64868[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t64869 = K2_34615; ({ const Value t64870[] = {({ const Value t64871 = K2_34615; ({ const Value t64872[] = {({ const Value t64873 = L5_34620; ({ const Value t64874[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t64873, NM(193), SITE(39967), t64874, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t64875[] = {K2_34615}; call(G.eve3_3904, undefined, t64875, uint32_t(1)); })}; invoke(t64871, NM(556), SITE(39968), t64872, uint32_t(3)); }); })}; invoke(t64869, NM(555), SITE(39969), t64870, uint32_t(1)); }); })}; invoke(t64867, NM(349), SITE(39970), t64868, uint32_t(4)); }); });
Value h4_34625 = ({ const Value t64876[] = {K2_34615}; call(G.hourOf_3893, undefined, t64876, uint32_t(1)); });
(void)({ const Value t64877 = P15_34618; ({ const Value t64878[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64879 = (num(h4_34625) / 12.0); (t64879 * G.TAU54_3883); })) * 0.6)), Value((11.0 + (std::cos(({ double t64880 = (num(h4_34625) / 12.0); (t64880 * G.TAU54_3883); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64881 = Jmod(num(h4_34625), 1.0); (t64881 * G.TAU54_3883); })) * 0.95)), Value((11.0 + (std::cos(({ double t64882 = Jmod(num(h4_34625), 1.0); (t64882 * G.TAU54_3883); })) * 0.95)))})})}), ({ const Value t64883[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34619, undefined, t64883, uint32_t(1)); }), Value(1.4)}; invoke(t64877, NM(210), SITE(39971), t64878, uint32_t(3)); }); });
(void)({ const Value t64884 = P15_34618; ({ const Value t64885[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t64886[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34619, undefined, t64886, uint32_t(1)); })}; invoke(t64884, NM(476), SITE(39972), t64885, uint32_t(5)); }); });
(void)({ const Value t64887 = P15_34618; ({ const Value t64888[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t64889 = K2_34615; ({ const Value t64890[] = {({ const Value t64891 = K2_34615; ({ const Value t64892[] = {({ const Value t64893 = L5_34620; ({ const Value t64894[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t64893, NM(193), SITE(39973), t64894, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t64895[] = {K2_34615}; call(G.eve3_3904, undefined, t64895, uint32_t(1)); })))))}; invoke(t64891, NM(556), SITE(39974), t64892, uint32_t(3)); }); })}; invoke(t64889, NM(555), SITE(39975), t64890, uint32_t(1)); }); })}; invoke(t64887, NM(476), SITE(39976), t64888, uint32_t(5)); }); });
(void)({ const Value t64896[] = {K2_34615, P15_34618, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t64898 = listed({TX(2490), TX(2491), TX(2492)}); element(t64898, ({ const Value t64897[] = {s2_34621, Value(3.0)}; call(G.mod2_3958, undefined, t64897, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(612), {Value(0.9)})}; call(G.plate5_3910, undefined, t64896, uint32_t(9)); });
if (less(({ const Value t64899[] = {K2_34615}; call(G.eve3_3904, undefined, t64899, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t64900(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t64900.next();) { Value x_34629 = t64900.now();
(void)({ const Value t64901[] = {K2_34615, P15_34618, Value((num(x_34629) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3909, undefined, t64901, uint32_t(8)); });
}
}
{ double e_34630 = 0.0;
for (; (e_34630 < 3.0); (e_34630 = (e_34630 + 1.0))) {
(void)({ const Value t64903[] = {K2_34615, Value(({ double t64904 = (num(get(i_34616, NM(103), SITE(39977))) - 14.0); (t64904 - (e_34630 * 5.4)); })), Value((num(get(i_34616, NM(493), SITE(39978))) - 3.4)), TX(2493), Value(1.0), add(s2_34621, Value(e_34630))}; call(G.park3_4015, undefined, t64903, uint32_t(6)); });
} }
if ((less(h4_34625, Value(5.0), 1) || less(h4_34625, Value(1.0), 0))) {
{ double e_34631 = 0.0;
for (; (e_34631 < 5.0); (e_34631 = (e_34631 + 1.0))) {
(void)({ const Value t64906[] = {K2_34615, add(get(i_34616, NM(103), SITE(39979)), Value(6.0)), Value((num(get(i_34616, NM(493), SITE(39980))) - 0.8)), Value(({ double t64907 = (num(s2_34621) * 7.0); (t64907 + e_34631); })), Value(40.0), Value((1.1 + (0.08 * e_34631))), made(SHAPE(181), {(truthy(double(i32(e_34631) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))})}; call(G.goes_4016, undefined, t64906, uint32_t(7)); });
} }
}
return undefined;
}
Value w3952(const Call& c) { (void)c;  return Value(f3952(c[0], c[1], c[2])); }
// function 129456
Value w4093(const Call& c) { (void)c;     Value t_35851 = c[0]; 
return get(t_35851, NM(140), SITE(41304));
}
// V5 129587
Value f4109(Value x_36002, Value y_36003, Value sc_35927, Value side8_35930) { 
return ({ const Value t67789 = get(sc_35927, NM(104), SITE(41613)); ({ const Value t67790[] = {x_36002, y_36003, side8_35930}; invoke(t67789, NM(599), SITE(41614), t67790, uint32_t(3)); }); });
}
// function 129814
Value w4169(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36172 = c.fn->held_()[0];  Value e_36180 = c[0]; 
return ({ const Value t68054[] = {sc_36172, get(e_36180, NM(1195), SITE(41926))}; call(G.R__4209, undefined, t68054, uint32_t(2)); });
}
// function 130222
Value w4242(const Call& c) { (void)c;     Value i_36796 = c[0]; 
return (equal(get(i_36796, NM(83), SITE(42632)), TX(495)) ? Value((num(get(i_36796, NM(103), SITE(42626))) - 45.0)) : (equal(get(i_36796, NM(83), SITE(42631)), TX(61)) ? Value((num(get(i_36796, NM(103), SITE(42627))) - 130.0)) : (equal(get(i_36796, NM(83), SITE(42630)), TX(623)) ? Value((num(get(i_36796, NM(103), SITE(42628))) - 20.0)) : get(i_36796, NM(103), SITE(42629)))));
}
// hang 130377
Value f4265(Value out10_36955, Value all6_36956, Value st6_36957, Value at19_36958, Value tilt2_36959, Value name_36960, double high4_36961, Value r4_36962, double e_36963, double i_36964, Value look7_36965, double half__36966) { if (missing(half__36966)) half__36966 = 1.0; 
Value c2_36967 = ({ const Value t69307 = st6_36957; ({ const Value t69308[] = {name_36960, Value(std::floor((num(({ const Value t69309[] = {Value(e_36963)}; call(r4_36962, undefined, t69309, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36964) & i32(1.0))), look7_36965}; invoke(t69307, NM(574), SITE(42792), t69308, uint32_t(4)); }); });
if (!truthy(c2_36967)) {
return undefined;
}
double S44_36968 = (high4_36961 / num(get(c2_36967, NM(111), SITE(42793)))); double half6_36969 = ((S44_36968 * 0.5) * half__36966); Value A3_36970 = ({ const Value t69310[] = {Value((-half6_36969))}; call(at19_36958, undefined, t69310, uint32_t(1)); }); Value B14_36971 = ({ const Value t69311[] = {Value(half6_36969)}; call(at19_36958, undefined, t69311, uint32_t(1)); }); double y02_36972 = (num(element(({ const Value t69312[] = {Value(0.0)}; call(at19_36958, undefined, t69312, uint32_t(1)); }), 1.0)) - (S44_36968 * 0.03)); double a0_36973 = (y02_36972 - (num(tilt2_36959) * half6_36969)); double b0_36974 = (y02_36972 + (num(tilt2_36959) * half6_36969)); double f3_36975 = (less(({ const Value t69313[] = {Value((e_36963 + 1.0))}; call(r4_36962, undefined, t69313, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_36976 = add(add(get(c2_36967, NM(125), SITE(42794)), Value(2.0)), Value(0.0625)); double u0_36977 = (num(m3_36976) - ((f3_36975 * 0.0615) * half__36966)); Value u1_36978 = add(m3_36976, Value(((f3_36975 * 0.0615) * half__36966))); Value v0_36979 = add(get(c2_36967, NM(296), SITE(42795)), Value(0.124)); Value v1_36980 = add(get(c2_36967, NM(296), SITE(42796)), Value(0.001));
(void)({ const Value t69315 = add(({ const Value t69314 = get(out10_36955, NM(1806), SITE(42797)); truthy(t69314) ? t69314 : Value(0.0); }), Value(1.0)); set(out10_36955, NM(1806), t69315, SITE(42798)); t69315; });
(void)({ const Value t69316 = all6_36956; ({ const Value t69317[] = {listed({get(at19_36958, NM(477), SITE(42799)), listed({element(A3_36970, 0.0), Value(a0_36973), element(A3_36970, 2.0), Value(u0_36977), v0_36979, element(B14_36971, 0.0), Value(b0_36974), element(B14_36971, 2.0), u1_36978, v0_36979, element(B14_36971, 0.0), Value((b0_36974 + S44_36968)), element(B14_36971, 2.0), u1_36978, v1_36980, element(A3_36970, 0.0), Value(a0_36973), element(A3_36970, 2.0), Value(u0_36977), v0_36979, element(B14_36971, 0.0), Value((b0_36974 + S44_36968)), element(B14_36971, 2.0), u1_36978, v1_36980, element(A3_36970, 0.0), Value((a0_36973 + S44_36968)), element(A3_36970, 2.0), Value(u0_36977), v1_36980}), Value(true)})}; invoke(t69316, NM(2), SITE(42800), t69317, uint32_t(1)); }); });
return undefined;
}
// function 130467
Value w4286(const Call& c) { (void)c;   const Value X_37120 = c.fn->held_()[0]; const Value r4_37121 = c.fn->held_()[1];  Value q2_37125 = c[0]; 
return Value(({ double t69565 = std::fabs((num(X_37120) - num(get(q2_37125, NM(103), SITE(42960))))); less(Value(t69565), add(Value(60.0), r4_37121), 0); }));
}
// frost 131368
Value f4353(Value c2_37647, Value sc_37619) { 
return ({ const Value t70433 = sc_37619; ({ const Value t70434[] = {c2_37647, Value(0.9)}; invoke(t70433, NM(584), SITE(43525), t70434, uint32_t(2)); }); });
}
// F6 131859
Value f4368(Value e_37760, Value C7_37733, Value sc_37725, Value m3_37729, Value dir_37730, Value out10_37727) { 
Value p_37761 = ({ const Value t70651 = C7_37733; ({ const Value t70652[] = {e_37760}; invoke(t70651, NM(75), SITE(43624), t70652, uint32_t(1)); }); });
if (!truthy(p_37761)) {
{
(void)(p_37761 = ({ const Value t70653 = sc_37725; ({ const Value t70654[] = {add(m3_37729, Value((num(dir_37730) * num(e_37760)))), out10_37727}; invoke(t70653, NM(178), SITE(43625), t70654, uint32_t(2)); }); }));
(void)({ const Value t70655 = C7_37733; ({ const Value t70656[] = {e_37760, p_37761}; invoke(t70655, NM(76), SITE(43626), t70656, uint32_t(2)); }); });
}
}
return p_37761;
}
// high4 131870
double f4373(Value o_37777, Value B14_37732, double mid6_37745, double wide4_37746) { Globals& G = *now_; 
return ({ double t70671 = (G.TOP6_4335 + 0.75); (t70671 + (truthy(({ const Value t70670 = get(B14_37732, NM(869), SITE(43635)); !truthy(t70670) ? t70670 : Value((std::fabs((num(o_37777) - mid6_37745)) < Jmin((wide4_37746 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// arm3 132350
Value f4431(double s2_38293, double ex_38294, double ey_38295, double hx8_38296, double hy2_38297, double sh4_38262, Value sleeve2_38266, Value worn4_38257, Value top3_38249, Value skin4_38246, Value hand7_38267, double lean6_38264, double hip_38261, Value L5_38254, double n3_38233) { Globals& G = *now_; 
(void)f4427(listed({listed({Value(((s2_38293 * 0.19) + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 - 0.05))}), listed({Value(ex_38294), Value(ey_38295)})}), 0.1, sleeve2_38266, L5_38254);
(void)({ Value t71447 = listed({listed({Value(ex_38294), Value(ey_38295)}), listed({Value(hx8_38296), Value(hy2_38297)})}); f4427(t71447, 0.085, ((((equal(worn4_38257, TX(2590)) || equal(worn4_38257, TX(2591))) || equal(worn4_38257, TX(2588))) || (((less(f4426(6.0, n3_38233), Value(0.5), 3) && !truthy(element(G.LONG6_4373, worn4_38257))) && !equal(worn4_38257, TX(765))) && !equal(worn4_38257, TX(2581)))) ? top3_38249 : skin4_38246), L5_38254); });
(void)f4428(hx8_38296, hy2_38297, 0.055, 0.055, skin4_38246, L5_38254);
(void)({ const Value t71448 = hand7_38267; ({ const Value t71449[] = {listed({Value(hx8_38296), Value(hy2_38297)})}; invoke(t71448, NM(2), SITE(44002), t71449, uint32_t(1)); }); });
return undefined;
}
// x 132469
Value f4435(double t_38340, Value a2_38331, Value b_38332) { 
return ({ Value t71453 = element(a2_38331, 0.0); add(t71453, Value((({ Value t71452 = element(b_38332, 0.0); (num(t71452) - num(element(a2_38331, 0.0))); }) * t_38340))); });
}
// function 134538
Value w4452(const Call& c) { (void)c;   const Value q2_38435 = c.fn->held_()[0]; const Value L5_38433 = c.fn->held_()[1]; const Value R6_38434 = c.fn->held_()[2]; const Value out10_38432 = c.fn->held_()[3]; const double d_38457 = num(c.fn->held_()[4]);  Value i_38458 = c[0]; Value X_38459 = c[1]; Value h4_38460 = c[2]; 
(void)f4450(X_38459, (equal(q2_38435, TX(2601)) ? 0.5 : 0.58), MISSING, out10_38432, L5_38433, R6_38434);
for (Walk t71740(({ const Value t71743 = listed({listed({L5_38433, Value((-1.85))}), listed({Value((-1.85)), R6_38434})}); invoke(t71743, NM(71), SITE(44137), nullptr, uint32_t(0)); })); t71740.next();) { const Value t71741 = listOf(t71740.now()); Value j_38461 = element(t71741, 0.0); const Value t71742 = listOf(element(t71741, 1.0)); Value o0_38462 = element(t71742, 0.0); Value o1_38463 = element(t71742, 1.0);
{
double v_38464 = (0.93 + (0.15 * num(({ const Value t71744[] = {j_38461}; call(h4_38460, undefined, t71744, uint32_t(1)); }))));
if (less(({ const Value t71745[] = {j_38461, Value(1.0)}; call(h4_38460, undefined, t71745, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71746 = out10_38432; ({ const Value t71747[] = {made(SHAPE(683), {listed({listed({X_38459, o0_38462}), listed({add(X_38459, Value(d_38457)), o0_38462}), listed({add(X_38459, Value(d_38457)), o1_38463}), listed({X_38459, o1_38463})}), listed({Value(v_38464), Value(v_38464), Value((v_38464 * 0.995))})})}; invoke(t71746, NM(2), SITE(44138), t71747, uint32_t(1)); }); });
}
if ((equal(q2_38435, TX(46)) && less(({ const Value t71748[] = {j_38461, Value(2.0)}; call(h4_38460, undefined, t71748, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38465 = add(o0_38462, Value(({ double t71750 = (num(o1_38463) - num(o0_38462)); (t71750 * num(({ const Value t71749[] = {j_38461, Value(3.0)}; call(h4_38460, undefined, t71749, uint32_t(2)); }))); })));
(void)({ const Value t71751 = out10_38432; ({ const Value t71752[] = {made(SHAPE(684), {listed({listed({X_38459, u_38465}), listed({add(X_38459, Value((d_38457 * 0.5))), add(u_38465, Value((0.5 * (num(({ const Value t71753[] = {j_38461, Value(4.0)}; call(h4_38460, undefined, t71753, uint32_t(2)); })) - 0.5))))}), listed({add(X_38459, Value(d_38457)), add(u_38465, Value((1.4 * (num(({ const Value t71754[] = {j_38461, Value(5.0)}; call(h4_38460, undefined, t71754, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71751, NM(2), SITE(44139), t71752, uint32_t(1)); }); });
}
}
if ((equal(q2_38435, TX(46)) && less(({ const Value t71755[] = {j_38461, Value(6.0)}; call(h4_38460, undefined, t71755, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71759 = (num(X_38459) - 0.12); Value t71760 = add(o0_38462, Value(({ double t71757 = (num(o1_38463) - num(o0_38462)); (t71757 * num(({ const Value t71756[] = {j_38461, Value(7.0)}; call(h4_38460, undefined, t71756, uint32_t(2)); }))); }))); double t71761 = (0.16 + (0.3 * num(({ const Value t71758[] = {j_38461, Value(8.0)}; call(h4_38460, undefined, t71758, uint32_t(2)); })))); f4447(Value(t71759), t71760, 0.24, t71761, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38432); });
}
if ((equal(q2_38435, TX(2602)) && less(({ const Value t71762[] = {j_38461, Value(2.0)}; call(h4_38460, undefined, t71762, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71765 = add(X_38459, Value((6.0 * num(({ const Value t71763[] = {j_38461, Value(3.0)}; call(h4_38460, undefined, t71763, uint32_t(2)); }))))); Value t71766 = add(o0_38462, Value((2.0 * num(({ const Value t71764[] = {j_38461, Value(4.0)}; call(h4_38460, undefined, t71764, uint32_t(2)); }))))); f4447(t71765, t71766, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38432); });
}
}
}
return undefined;
}
// function 137575
Value w4606(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39601 = c.fn->held_()[0];  Value q2_39613 = c[0]; 
return Value(less(({ const Value t73781[] = {Value((num(get(q2_39613, NM(140), SITE(45562))) - num(h4_39601)))}; call(G.abs10_4496, undefined, t73781, uint32_t(1)); }), Value(0.5), 0));
}
// function 137811
Value w4669(const Call& c) { (void)c;     Value v_39933 = c[0]; 
return element(v_39933, 1.0);
}
// box11 137904
Value f4688(Value l_40035) { 
return ({ const Value t74397 = l_40035; ({ const Value t74398[] = {Value(function(w4689, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74397, NM(132), SITE(46031), t74398, uint32_t(2)); }); });
}
// function 139611
Value w4832(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40898 = c[0]; 
return Value(({ Value t76167 = element(element(get(f3_40898, NM(124), SITE(47306)), 0.0), 0.0); less(t76167, Value(G.STALL_4396), 0); }));
}
// own9 139535
bool f4849(Value X_40976, double a2_40853, Value b_40854) { 
return (less(X_40976, Value(a2_40853), 3) && less(X_40976, b_40854, 0));
}
// far8 140466
double f4943(Value p_41706) { 
return ((-num(get(p_41706, NM(1784), SITE(48064)))) - 10.4);
}
Value w4943(const Call& c) { (void)c;  return Value(f4943(c[0])); }
// low9 140466
double f4944(Value X_41707, Value hh_41699, double H7_41683, Value a0_41695, Value b0_41696) { 
return ((f4941(X_41707, H7_41683, a0_41695, b0_41696) < 5.2) ? (-5.0) : (f4941(X_41707, H7_41683, a0_41695, b0_41696) - 1.6));
}
Value w4944(const Call& c) { (void)c; const Value hh_41699 = c.fn->held_()[0]; const double H7_41683 = num(c.fn->held_()[1]); const Value a0_41695 = c.fn->held_()[2]; const Value b0_41696 = c.fn->held_()[3]; return Value(f4944(c[0], hh_41699, H7_41683, a0_41695, b0_41696)); }
// r4 140659
Value f4993(double e_42000, Value sd_41877, Value n3_41994, double j_41996) { Globals& G = *now_; 
return ({ const Value t77608[] = {sd_41877, Value(((1700.0 + e_42000) + (num(n3_41994) * 11.0))), Value(j_41996)}; call(G.hash_268, undefined, t77608, uint32_t(3)); });
}
// function 143789
Value w5001(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42024 = c.fn->held_()[0]; const Value from4_42020 = c.fn->held_()[1]; const Value len3_42019 = c.fn->held_()[2]; const Value turn8_42028 = c.fn->held_()[3]; const Value W9_42016 = c.fn->held_()[4]; const double reach9_42027 = num(c.fn->held_()[5]); const Value X_42017 = c.fn->held_()[6];  Value y_42051 = c[0]; 
return Value(({ Value t77649 = f4999(y_42051, 1.0, from4_42020, len3_42019, corner5_42024, turn8_42028, W9_42016, reach9_42027, X_42017); Jmax(num(t77649), (truthy(corner5_42024) ? ({ Value t77648 = ({ const Value t77646[] = {corner5_42024, y_42051}; call(G.round12_4748, undefined, t77646, uint32_t(2)); }); (num(t77648) * num(({ const Value t77647 = get(corner5_42024, NM(750), SITE(48261)); !t77647.none() ? t77647 : element(element(get(corner5_42024, NM(81), SITE(48262)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// P15 143815
Value f5017(Value y_42114, Value trim__42100, Value two11_42085, Value body__42099) { 
return (truthy(({ const Value t77896 = trim__42100; !truthy(t77896) ? t77896 : Value(less(y_42114, two11_42085, 1)); })) ? trim__42100 : body__42099);
}
// P15 144856
Value f5214(double t_43265, double f3_43266, Value zz_43267, double X_43256, double N8_43255, Value r4_43250, Value y_43249, Value ry_43251) { 
return listed({Value((X_43256 + ((std::cos((((t_43265 / N8_43255) * 2.0) * M_PI)) * num(r4_43250)) * f3_43266))), add(y_43249, Value(((std::sin((((t_43265 / N8_43255) * 2.0) * M_PI)) * num(ry_43251)) * f3_43266))), zz_43267});
}
// function 146163
Value w5295(const Call& c) { Globals& G = *now_; (void)c;   const double X_43635 = num(c.fn->held_()[0]);  Value q2_43641 = c[0]; 
return Value(({ double t80068 = std::fabs((num(get(q2_43641, NM(103), SITE(49629))) - X_43635)); (t80068 < (G.APART_1042 + 8.0)); }));
}
// longer 156167
Value w5414(const Call& c) { Globals& G = *now_; (void)c;     Value g_44615 = c[0]; Value name_44616 = c[1]; Value metres_44617 = c[2]; Value t82195 = c[3]; if (t82195.undef()) t82195 = Value(object()); const Value t82196 = t82195; needObject(t82196); Value t82197 = get(t82196, NM(495), SITE(51119)); if (t82197.undef()) t82197 = Value((-1.0)); Value i_44618 = t82197; Value t82198 = get(t82196, NM(754), SITE(51120)); if (t82198.undef()) t82198 = Value(false); Value wet7_44619 = t82198; 
Value G22_44620 = ({ const Value t82199 = element(G.GROUNDS_5157, name_44616); truthy(t82199) ? t82199 : get(G.GROUNDS_5157, NM(1266), SITE(51121)); });
if ((!truthy(g_44615) || ((!truthy(get(G22_44620, NM(2019), SITE(51122))) && equal(get(G22_44620, NM(183), SITE(51123)), Value(1.0))) && !truthy(wet7_44619)))) {
return Value(1.0);
}
Value m3_44621 = ({ const Value t82200 = G.kept15_5167; ({ const Value t82201[] = {g_44615}; invoke(t82200, NM(75), SITE(51124), t82201, uint32_t(1)); }); });
if (!truthy(m3_44621)) {
(void)({ const Value t82202 = G.kept15_5167; ({ const Value t82203[] = {g_44615, (m3_44621 = Value(object()))}; invoke(t82202, NM(76), SITE(51125), t82203, uint32_t(2)); }); });
}
Value id_44622 = add(add(name_44616, metres_44617), wet7_44619);
if (truthy(element(m3_44621, id_44622))) {
return element(m3_44621, id_44622);
}
Value s2_44623 = ({ const Value t82204[] = {g_44615, G22_44620, made(SHAPE(798), {i_44618, (truthy(wet7_44619) ? Value(function(w5415, "", 1, {}, 2)) : null)})}; call(G.slowed_8174, undefined, t82204, uint32_t(3)); }); Value z_44624 = ({ const Value t82206 = m3_44621; Value t82205 = get(t82206, NM(493), SITE(51126)); if (!truthy(t82205)) { t82205 = ({ const Value t82207[] = {g_44615, get(G.GROUNDS_5157, NM(1266), SITE(51128)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8174, undefined, t82207, uint32_t(3)); }); set(t82206, NM(493), t82205, SITE(51127)); } t82205; }); Value t0_44625 = ({ const Value t82209 = ({ const Value t82208[] = {g_44615, Value(0.3)}; call(G.at14_5166, undefined, t82208, uint32_t(2)); }); !t82209.none() ? t82209 : Value(0.0); }); Value a2_44626 = ({ const Value t82210[] = {z_44624, metres_44617}; call(G.at14_5166, undefined, t82210, uint32_t(2)); }); Value b_44627 = ({ const Value t82211[] = {s2_44623, metres_44617}; call(G.at14_5166, undefined, t82211, uint32_t(2)); });
return Value(({ Value t82215 = m3_44621; ({ const double t82214 = (truthy(({ const Value t82213 = a2_44626; !truthy(t82213) ? t82213 : b_44627; })) ? Jmax(1.0, ({ double t82212 = (num(b_44627) - num(t0_44625)); (t82212 / (num(a2_44626) - num(t0_44625))); })) : 1.0); put(t82215, id_44622, Value(t82214)); t82214; }); }));
}
// cost 170524
Value f5604(Value x_45707, Value who3_45708, Box* round53_45462, Box* HANDS3_45430) { Globals& G = *now_; 
return ({ const Value t84218 = ({ const Value t84214[] = {({ Value t84217 = get(x_45707, NM(743), SITE(52971)); add(t84217, Value((equal(who3_45708, TX(3153)) ? 0.0 : ({ double t84216 = ({ Value t84215 = get(x_45707, NM(2172), SITE(52972)); (num(t84215) * G.HOURS3_5655); }); (t84216 * num(get(element(HANDS3_45430->v, who3_45708), NM(1715), SITE(52973)))); })))); })}; call(round53_45462->v, undefined, t84214, uint32_t(1)); }); truthy(t84218) ? t84218 : Value(0.0); });
}
// function 170649
Value w5622(const Call& c) { (void)c;   const Value e_45751 = c.fn->held_()[0];  Value x_45754 = c[0]; 
return Value(!equal(x_45754, e_45751));
}
// answer3 171987
Value f5667(Value s2_45887, Value id_45888, Value k_45889, Box* ctx_45849, Value D11_45847, Box* n3_45848) { Globals& G = *now_; 
Value c2_45890 = element(G.SCENES_5667, id_45888); Value x_45891 = f5683(s2_45887, n3_45848, D11_45847); bool was_45892 = !!truthy(get(get(s2_45887, NM(2196), SITE(53385)), NM(49), SITE(53386)));
if ((equal(id_45888, TX(3245)) || equal(id_45888, TX(769)))) {
(void)({ Value t84678 = get(x_45891, NM(116), SITE(53387)); ({ const double t84677 = (equal(id_45888, TX(3245)) ? 1.0 : 0.0); set(t84678, NM(154), Value(t84677), SITE(53388)); t84677; }); });
}
(void)({ const Value t84679 = k_45889; put(get(x_45891, NM(550), SITE(53389)), id_45888, t84679); t84679; });
(void)({ Value t84681; t84681 = ({ const Value t84682 = c2_45890; const Value t84683 = get(t84682, NM(2189), SITE(53390)); if (t84683.none()) goto L84680; ({ const Value t84684[] = {x_45891, k_45889, D11_45847}; call(t84683, t84682, t84684, uint32_t(3)); }); }); L84680: t84681; });
(void)({ const Value t84685 = D11_45847; ({ const Value t84686[] = {s2_45887, ({ const Value t84687 = c2_45890; ({ const Value t84688[] = {x_45891, k_45889, Value(was_45892)}; invoke(t84687, NM(2088), SITE(53391), t84688, uint32_t(3)); }); })}; invoke(t84685, NM(742), SITE(53392), t84686, uint32_t(2)); }); });
(void)({ const Value t84689 = TX(2); set(get(s2_45887, NM(2196), SITE(53393)), NM(2161), t84689, SITE(53394)); t84689; });
return undefined;
}
Value w5667(const Call& c) { (void)c; Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45847 = c.fn->held_()[1]; Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5667(c[0], c[1], c[2], ctx_45849, D11_45847, n3_45848)); }
// function 172837
Value w5780(const Call& c) { (void)c;     Value x_46302 = c[0]; Value y_46303 = c[1]; 
return Value(({ const double t85718 = ({ Value t85716 = get(y_46303, NM(2273), SITE(54364)); (num(t85716) - num(get(x_46302, NM(2273), SITE(54365)))); }); truthy(t85718) ? t85718 : ({ Value t85717 = get(y_46303, NM(2295), SITE(54366)); (num(t85717) - num(get(x_46302, NM(2295), SITE(54367)))); }); }));
}
// skyFor 174289
Value f5857(Value s2_46561, Value q2_46562) { Globals& G = *now_; 
Value a2_46564 = ({ const Value t86586 = ({ Value t86584 = G.AWAY2_5910; element(t86584, get(q2_46562, NM(1902), SITE(55112))); }); truthy(t86586) ? t86586 : ({ Value t86585 = G.AWAY2_5910; element(t86585, get(q2_46562, NM(1571), SITE(55113))); }); }); const Value t86590 = listOf(({ const Value t86589 = ({ const Value t86588 = a2_46564; truthy(t86588) ? t86588 : ({ Value t86587 = G.HOURS4_5909; element(t86587, get(q2_46562, NM(83), SITE(55114))); }); }); truthy(t86589) ? t86589 : listed({Value(13.0), Value(1.0)}); })); Value h4_46565 = element(t86590, 0.0); Value step5_46566 = element(t86590, 1.0); Value x_46567 = f5858(1.0, s2_46561, q2_46562); Value lots_46568 = listed({listed({TX(3545), Value(0.36)}), listed({TX(3546), Value(0.28)}), listed({TX(3547), Value(0.14)}), listed({TX(3548), Value(0.12)}), listed({TX(3549), Value(0.1)})});
double k_46569 = 0.0; Value y_46570 = f5858(2.0, s2_46561, q2_46562);
while (((k_46569 < 4.0) && less((y_46570 = Value(({ Value t86591 = y_46570; (num(t86591) - num(element(element(lots_46568, k_46569), 1.0))); }))), Value(0.0), 1))) {
(k_46569 = (k_46569 + 1.0));
}
Value sky3_46571 = made(SHAPE(941), {({ const Value t86595 = ({ Value t86593; t86593 = ({ const Value t86594 = a2_46564; if (t86594.none()) goto L86592; element(t86594, 2.0); }); L86592: t86593; }); truthy(t86595) ? t86595 : element(element(lots_46568, k_46569), 0.0); }), ({ const Value t86596[] = {add(h4_46565, Value((0.8 * num(f5858(3.0, s2_46561, q2_46562)))))}; call(G.r2_5702, undefined, t86596, uint32_t(1)); }), step5_46566, TX(2)});
if ((equal(get(q2_46562, NM(83), SITE(55115)), TX(3550)) && equal(get(sky3_46571, NM(4), SITE(55116)), TX(3548)))) {
(void)({ const Value t86597 = TX(3545); set(sky3_46571, NM(4), t86597, SITE(55117)); t86597; });
}
if (truthy(({ const Value t86604 = ({ const Value t86601 = ({ const bool t86598 = equal(get(q2_46562, NM(221), SITE(55118)), TX(3551)); t86598 ? Value(t86598) : get(q2_46562, NM(1902), SITE(55119)); }); truthy(t86601) ? t86601 : ({ const Value t86599 = listed({TX(3550), TX(3552)}); ({ const Value t86600[] = {get(q2_46562, NM(83), SITE(55120))}; invoke(t86599, NM(443), SITE(55121), t86600, uint32_t(1)); }); }); }); truthy(t86604) ? t86604 : ({ const Value t86602 = listed({TX(48), TX(493)}); ({ const Value t86603[] = {get(q2_46562, NM(1571), SITE(55122))}; invoke(t86602, NM(443), SITE(55123), t86603, uint32_t(1)); }); }); }))) {
return sky3_46571;
}
if (equal(get(q2_46562, NM(83), SITE(55124)), TX(3553))) {
{
if (less(x_46567, Value(0.2), 0)) {
(void)({ const Value t86605 = TX(3554); set(sky3_46571, NM(489), t86605, SITE(55125)); t86605; });
}
return sky3_46571;
}
}
if (less(x_46567, Value(0.12), 0)) {
return ({ Obj* t86606 = object(5); copyInto(t86606, sky3_46571); t86606->put(NM(4), TX(3546)); t86606->put(NM(140), ({ const Value t86607[] = {Value((Jmax(num(h4_46565), 17.6) + (0.4 * num(f5858(4.0, s2_46561, q2_46562)))))}; call(G.r2_5702, undefined, t86607, uint32_t(1)); })); t86606->put(NM(681), Value(Jmin(num(step5_46566), 0.8))); t86606->put(NM(489), TX(3555)); Value{t86606}; });
}
if ((less(x_46567, Value(0.16), 0) && equal(get(q2_46562, NM(576), SITE(55126)), TX(3234)))) {
return ({ Obj* t86608 = object(3); copyInto(t86608, sky3_46571); t86608->put(NM(4), TX(3547)); t86608->put(NM(489), TX(3556)); Value{t86608}; });
}
return sky3_46571;
}
// function 176167
Value w6010(const Call& c) { (void)c;     Value __47072 = c[0]; Value k_47073 = c[1]; 
return k_47073;
}
// frame3 176519
Value f6066(Value p_47262) { 
(void)({ const Value t89211 = p_47262; ({ const Value t89212[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4165)}; invoke(t89211, NM(61), SITE(57567), t89212, uint32_t(5)); }); });
(void)({ const Value t89213 = p_47262; ({ const Value t89214[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4078)}; invoke(t89213, NM(61), SITE(57568), t89214, uint32_t(5)); }); });
return undefined;
}
// function 176976
Value w6083(const Call& c) { (void)c;     Value p2_47355 = c[0]; 
(void)({ const Value t89417 = p2_47355; ({ const Value t89418[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89417, NM(61), SITE(57719), t89418, uint32_t(7)); }); });
(void)({ const Value t89419 = p2_47355; ({ const Value t89420[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89419, NM(61), SITE(57720), t89420, uint32_t(7)); }); });
return undefined;
}
// function 177837
Value w6163(const Call& c) { (void)c;     Value p2_47662 = c[0]; 
return ({ const Value t90063 = p2_47662; ({ const Value t90064[] = {Value(0.2), Value(0.28), Value(function(w6164, "", 1, {}, 2)), Value((-0.03))}; invoke(t90063, NM(664), SITE(58094), t90064, uint32_t(4)); }); });
}
// function 178262
Value w6198(const Call& c) { (void)c;     Value p3_47756 = c[0]; 
for (Walk t90311(listed({Value((-0.03)), Value(0.03)})); t90311.next();) { Value a2_47757 = t90311.now();
(void)({ const Value t90312 = p3_47756; ({ const Value t90313[] = {a2_47757, Value(0.018), Value(0.024), TX(4386), TX(4318), Value(0.006)}; invoke(t90312, NM(171), SITE(58228), t90313, uint32_t(6)); }); });
}
(void)({ const Value t90314 = p3_47756; ({ const Value t90315[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4318), Value(0.006)}; invoke(t90314, NM(117), SITE(58229), t90315, uint32_t(3)); }); });
return undefined;
}
// function 178753
Value w6243(const Call& c) { (void)c;   const double W9_47880 = num(c.fn->held_()[0]); const Value dim15_47868 = c.fn->held_()[1]; const Value D11_47866 = c.fn->held_()[2];  Value p2_47947 = c[0]; 
(void)({ const Value t90821 = p2_47947; ({ const Value t90822[] = {Value((-0.7)), Value(0.0), Value((W9_47880 + 1.4)), Value(2.62), ({ const Value t90823[] = {get(D11_47866, NM(621), SITE(58499))}; call(dim15_47868, undefined, t90823, uint32_t(1)); })}; invoke(t90821, NM(61), SITE(58500), t90822, uint32_t(5)); }); });
(void)({ const Value t90824 = p2_47947; ({ const Value t90825[] = {Value((-0.8)), Value(2.62), Value((W9_47880 + 1.6)), Value(0.14), ({ const Value t90826[] = {TX(4434)}; call(dim15_47868, undefined, t90826, uint32_t(1)); })}; invoke(t90824, NM(61), SITE(58501), t90825, uint32_t(5)); }); });
for (Walk t90827(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t90827.next();) { const Value t90828 = listOf(t90827.now()); Value n3_47948 = element(t90828, 0.0); Value a2_47949 = element(t90828, 1.0);
{
(void)({ const Value t90829 = p2_47947; ({ const Value t90830[] = {Value((num(a2_47949) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t90831[] = {TX(4435)}; call(dim15_47868, undefined, t90831, uint32_t(1)); })}; invoke(t90829, NM(61), SITE(58502), t90830, uint32_t(5)); }); });
(void)({ const Value t90832 = p2_47947; ({ const Value t90833[] = {a2_47949, Value(0.02), Value(1.66), Value(2.03), ({ const Value t90834[] = {element(listed({TX(4436), get(D11_47866, NM(1073), SITE(58503)), TX(4437)}), n3_47948)}; call(dim15_47868, undefined, t90834, uint32_t(1)); })}; invoke(t90832, NM(61), SITE(58504), t90833, uint32_t(5)); }); });
{ double y_47950 = 0.16;
for (; (y_47950 < 2.0); (void)(y_47950 = (y_47950 + 0.16))) {
(void)({ const Value t90836 = p2_47947; ({ const Value t90837[] = {listed({listed({a2_47949, Value(y_47950)}), listed({add(a2_47949, Value(1.66)), Value(y_47950)})}), TX(4438), Value(0.012)}; invoke(t90836, NM(117), SITE(58505), t90837, uint32_t(3)); }); });
} }
(void)({ const Value t90838 = p2_47947; ({ const Value t90839[] = {add(a2_47949, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t90840[] = {TX(1864)}; call(dim15_47868, undefined, t90840, uint32_t(1)); })}; invoke(t90838, NM(61), SITE(58506), t90839, uint32_t(5)); }); });
if (!equal(n3_47948, Value(1.0))) {
(void)({ const Value t90841 = p2_47947; ({ const Value t90842[] = {Value(toStr(add(Value(16.0), n3_47948))), add(a2_47949, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t90843[] = {TX(2720)}; call(dim15_47868, undefined, t90843, uint32_t(1)); })}; invoke(t90841, NM(174), SITE(58507), t90842, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90844 = p2_47947; ({ const Value t90845[] = {TX(4439), Value(2.4), Value(1.62), Value(0.1), ({ const Value t90846[] = {TX(2720)}; call(dim15_47868, undefined, t90846, uint32_t(1)); })}; invoke(t90844, NM(174), SITE(58508), t90845, uint32_t(5)); }); });
(void)({ const Value t90847 = p2_47947; ({ const Value t90848[] = {TX(4440), Value(2.4), Value(1.5), Value(0.1), ({ const Value t90849[] = {TX(4441)}; call(dim15_47868, undefined, t90849, uint32_t(1)); })}; invoke(t90847, NM(174), SITE(58509), t90848, uint32_t(5)); }); });
return undefined;
}
// function 180671
Value w6378(const Call& c) { (void)c;     Value p2_48301 = c[0]; 
(void)({ const Value t92100 = p2_48301; ({ const Value t92101[] = {TX(4673), TX(4664)}; invoke(t92100, NM(550), SITE(59126), t92101, uint32_t(2)); }); });
return undefined;
}
// view 180740
Value w6389(const Call& c) { (void)c;   const Value c1_48338 = c.fn->held_()[0]; const Value c3_48340 = c.fn->held_()[1]; const Value P15_48331 = c.fn->held_()[2]; const Value c22_48339 = c.fn->held_()[3]; const double hx7_48343 = num(c.fn->held_()[4]); const double hy2_48344 = num(c.fn->held_()[5]); const Value d_48330 = c.fn->held_()[6]; const Value G22_48332 = c.fn->held_()[7];  Value t_48345 = c[0]; 
return ((less(t_48345, c1_48338, 0) || less(t_48345, c3_48340, 1)) ? listed({add(get(P15_48331, NM(186), SITE(59202)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48345, c22_48339, 0) ? listed({Value(hx7_48343), Value((hy2_48344 + 0.12)), Value(9.0)}) : (equal(get(d_48330, NM(152), SITE(59205)), TX(2747)) ? listed({add(get(G22_48332, NM(186), SITE(59203)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G22_48332, NM(186), SITE(59204)), Value(1.3), Value(5.0)}))));
}
// view 180824
Value w6400(const Call& c) { (void)c;   const double mid6_48383 = num(c.fn->held_()[0]); const Value f3_48382 = c.fn->held_()[1];  Value t_48384 = c[0]; 
return ((less(t_48384, Value(4.3), 0) || less(t_48384, Value(8.2), 1)) ? listed({Value(mid6_48383), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48382, NM(7), SITE(59233))) - 0.2)), Value(0.62), Value(3.0)}));
}
// fx 180950
Value w6448(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48526 = c.fn->held_()[0]; const double t0_48518 = num(c.fn->held_()[1]); const double x02_48519 = num(c.fn->held_()[2]); const Value G22_48516 = c.fn->held_()[3];  Value x__48533 = c[0]; Value V5_48534 = c[1]; 
if (truthy(({ const Value t92433[] = {t_48526, Value((t0_48518 + 0.28)), Value((t0_48518 + 1.6))}; call(G.on7_6192, undefined, t92433, uint32_t(3)); }))) {
(void)({ const Value t92434[] = {x__48533, ({ const Value t92435 = V5_48534; ({ const Value t92436[] = {add(f6443(t_48526, x02_48519, G22_48516, t0_48518), Value(0.4))}; invoke(t92435, NM(477), SITE(59385), t92436, uint32_t(1)); }); }), Value(({ Value t92437 = get(V5_48534, NM(8), SITE(59386)); (num(t92437) - (0.04 * num(get(V5_48534, NM(152), SITE(59387))))); })), get(V5_48534, NM(152), SITE(59388)), t_48526, Value(16.0), Value(0.9)}; call(G.sparks2_6011, undefined, t92434, uint32_t(7)); });
}
return undefined;
}
// wheels 181385
Value f6541(Value c2_48881) { 
const Value t93119 = c2_48881; needObject(t93119); Value G22_48882 = get(t93119, NM(703), SITE(59862)); Value n3_48883 = get(G22_48882, NM(150), SITE(59863)); Value w_48884 = get(G22_48882, NM(149), SITE(59864)); Value up6_48885 = ({ const Value t93120 = get(c2_48881, NM(145), SITE(59865)); !t93120.none() ? t93120 : Value((equal(get(c2_48881, NM(425), SITE(59866)), TX(3159)) ? 0.5 : 0.2)); }); Value hx7_48886 = get(w_48884, NM(7), SITE(59867)); Value hy2_48887 = add(up6_48885, get(w_48884, NM(61), SITE(59868))); Value r4_48888 = get(w_48884, NM(61), SITE(59869)); Value mx_48889 = ({ Value t93121 = add(hx7_48886, r4_48888); add(t93121, Value((equal(get(c2_48881, NM(425), SITE(59870)), TX(3159)) ? 0.3 : 0.22))); }); Value pose4_48890 = (equal(get(c2_48881, NM(425), SITE(59871)), TX(3159)) ? TX(117) : TX(4801)); double wait_48891 = ((num(hx7_48886) - (num(r4_48888) * 2.0)) - 0.32);
bool one11_48892 = equal(get(G22_48882, NM(83), SITE(59872)), TX(772)); bool marta_48893 = equal(get(c2_48881, NM(425), SITE(59873)), TX(3159)); double from4_48894 = 3.02; Value light5_48895 = (truthy(get(G22_48882, NM(461), SITE(59874))) ? TX(4721) : TX(4709)); Value gun_48896 = made(SHAPE(184), {TX(4801), TX(4380)}); double CLICK_48897 = 4.62;
return made(SHAPE(1003), {TX(3301), listed({add(hx7_48886, Value(0.1)), Value((0.95 + (num(up6_48885) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_48881, NM(425), SITE(59875)), TX(3301)})}), ({ Arr* t93122 = array(5); spread(t93122, (one11_48892 ? listed({listed({Value(0.03), TX(4802)})}) : ({ const Value t93123 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93124[] = {Value(function(w6542, "", 1, {}, 2))}; invoke(t93123, NM(16), SITE(59876), t93124, uint32_t(1)); }); }))); t93122->push(listed({Value(1.3), light5_48895, Value((-2.0))})); t93122->push(listed({Value(1.4), TX(4681), Value((-2.0)), Value(0.4), Value((marta_48893 ? 2.18 : 2.97))})); t93122->push(listed({Value(2.95), TX(4721), Value((-7.0))})); spread(t93122, (marta_48893 ? listed({listed({Value(4.05), TX(2826)}), listed({Value(CLICK_48897), TX(4712)})}) : (one11_48892 ? listed({listed({Value((from4_48894 + 0.02)), TX(4802)})}) : ({ const Value t93125 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93126[] = {Value(function(w6543, "", 1, {Value(from4_48894)}, 2))}; invoke(t93125, NM(16), SITE(59877), t93126, uint32_t(1)); }); })))); Value{t93122}; }), Value(function(w6544, "at", 1, {hx7_48886, Value(marta_48893), mx_48889, hy2_48887, r4_48888, Value(wait_48891), Value(from4_48894), Value(one11_48892), c2_48881, pose4_48890, gun_48896, Value(CLICK_48897), up6_48885, n3_48883, G22_48882}, 0))});
}
Value w6541(const Call& c) { (void)c;  return Value(f6541(c[0])); }
// brakes 181431
Value f6554(Value c2_48935) { Globals& G = *now_; 
if (truthy(get(get(c2_48935, NM(703), SITE(59903)), NM(461), SITE(59904)))) {
return f6551(c2_48935);
}
const Value t93212 = c2_48935; needObject(t93212); Value G22_48936 = get(t93212, NM(703), SITE(59905)); Value n3_48937 = get(G22_48936, NM(150), SITE(59906)); Value w_48938 = get(G22_48936, NM(149), SITE(59907)); Value up6_48939 = ({ const Value t93213 = get(c2_48935, NM(145), SITE(59908)); !t93213.none() ? t93213 : Value((equal(get(c2_48935, NM(425), SITE(59909)), TX(3159)) ? 0.5 : 0.2)); }); Value hx7_48940 = get(w_48938, NM(7), SITE(59910)); Value hy2_48941 = add(up6_48939, get(w_48938, NM(61), SITE(59911))); double R6_48942 = (num(get(w_48938, NM(68), SITE(59912))) * 0.72); Value mx_48943 = add(add(hx7_48940, get(w_48938, NM(61), SITE(59913))), Value(0.24)); Value pose4_48944 = (equal(get(c2_48935, NM(425), SITE(59914)), TX(3159)) ? TX(117) : TX(4801)); double fl_48945 = ((num(hx7_48940) - num(get(w_48938, NM(61), SITE(59915)))) - 0.5);
return made(SHAPE(1003), {TX(4393), listed({Value((num(hx7_48940) - 0.1)), Value((0.9 + (num(up6_48939) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_48935, NM(425), SITE(59916)), TX(4393)})}), ({ Arr* t93214 = array(3); spread(t93214, ({ const Value t93215[] = {({ const Value t93216[] = {Value(0.02), Value(0.7)}; call(G.backs2_6027, undefined, t93216, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93215, uint32_t(2)); })); t93214->push(listed({Value(1.93), TX(268)})); spread(t93214, (equal(get(c2_48935, NM(425), SITE(59917)), TX(3159)) ? listed({listed({Value(3.36), TX(2826)}), listed({Value(4.03), TX(4712)})}) : ({ const Value t93217[] = {({ const Value t93218[] = {Value(3.36), Value(4.4)}; call(G.backs2_6027, undefined, t93218, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93217, uint32_t(2)); }))); Value{t93214}; }), Value(function(w6555, "at", 1, {hx7_48940, Value(fl_48945), hy2_48941, Value(R6_48942), c2_48935, mx_48943, pose4_48944, up6_48939, n3_48937, w_48938, G22_48936}, 0))});
}
Value w6554(const Call& c) { (void)c;  return Value(f6554(c[0])); }
// function 181735
Value w6632(const Call& c) { (void)c;   const Value X_49211 = c.fn->held_()[0]; const double u_49225 = num(c.fn->held_()[1]); const double jack2_49226 = num(c.fn->held_()[2]); const double F6_49210 = num(c.fn->held_()[3]); const double y02_49212 = num(c.fn->held_()[4]); const double y12_49213 = num(c.fn->held_()[5]); const Value t_49219 = c.fn->held_()[6]; const Value y_49224 = c.fn->held_()[7]; const bool old3_49220 = truthy(c.fn->held_()[8]); const Value i1_49205 = c.fn->held_()[9]; const Value i2_49206 = c.fn->held_()[10]; const Value c2_49204 = c.fn->held_()[11]; const Value G22_49207 = c.fn->held_()[12];  Value p_49229 = c[0]; 
(void)({ const Value t93693 = p_49229; ({ const Value t93694[] = {add(add(X_49211, Value(u_49225)), Value(jack2_49226)), Value(F6_49210), Value(function(w6633, "", 1, {Value(jack2_49226), Value(y02_49212), Value(y12_49213), t_49219, y_49224, Value(F6_49210)}, 2))}; invoke(t93693, NM(664), SITE(60169), t93694, uint32_t(3)); }); });
(void)({ const Value t93695 = p_49229; ({ const Value t93696[] = {add(X_49211, Value(u_49225)), y_49224, Value(function(w6634, "", 1, {Value(old3_49220), i1_49205, i2_49206, c2_49204, G22_49207}, 2))}; invoke(t93695, NM(664), SITE(60170), t93696, uint32_t(3)); }); });
return undefined;
}
// function 184347
Value w6710(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49558 = c.fn->held_()[0];  Value l_49564 = c[0]; 
return ({ const Value t94351 = element(l_49564, 2.0); !truthy(t94351) ? t94351 : Value(!truthy(({ const Value t94350 = get(d_49558, NM(1512), SITE(60677)); !truthy(t94350) ? t94350 : Value(({ Value t94349 = element(l_49564, 1.0); equal(t94349, ({ const Value t94348[] = {get(d_49558, NM(673), SITE(60678))}; call(G.HOST_6322, undefined, t94348, uint32_t(1)); })); })); }))); });
}
// function 191480
Value w6792(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_49924 = c.fn->held_()[0];  Value i_49936 = c[0]; 
return ({ const Value t95103 = ({ const Value t95102[] = {i_49936}; call(G.hasPace_5243, undefined, t95102, uint32_t(1)); }); !truthy(t95103) ? t95103 : Value(less(element(prices_49924, i_49936), Value(0.0), 1)); });
}
// lowAt 194042
Value f6839(Value e_50076) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6821, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50077 = ({ const Value t95657 = ({ const Value t95656[] = {TX(5102)}; call(G.__6732, undefined, t95656, uint32_t(1)); }); invoke(t95657, NM(11), SITE(61874), nullptr, uint32_t(0)); }); Value r4_50078 = ({ const Value t95659 = ({ const Value t95658[] = {TX(5103)}; call(G.__6732, undefined, t95658, uint32_t(1)); }); invoke(t95659, NM(11), SITE(61875), nullptr, uint32_t(0)); }); bool wide4_50079 = ({ Value t95660 = global(NM(9), SITE(61876)); less(t95660, global(NM(10), SITE(61877)), 1); }); bool swap4_50080 = ({ Value t95661 = get(l_50077, NM(12), SITE(61878)); less(t95661, get(r4_50078, NM(12), SITE(61879)), 1); }); Value first4_50081 = (swap4_50080 ? r4_50078 : l_50077); Value last4_50082 = (swap4_50080 ? l_50077 : r4_50078); Value w_50083 = (wide4_50079 ? get(first4_50081, NM(595), SITE(61880)) : Value((num(global(NM(9), SITE(61881))) * 0.38)));
Value at19_50084 = (less(get(e_50076, NM(2558), SITE(61885)), w_50083, 0) ? (swap4_50080 ? ({ const Value t95662[] = {TX(5104)}; call(G.__6732, undefined, t95662, uint32_t(1)); }) : ({ const Value t95663[] = {TX(5105)}; call(G.__6732, undefined, t95663, uint32_t(1)); })) : (({ Value t95666 = get(e_50076, NM(2558), SITE(61882)); less(t95666, (wide4_50079 ? get(last4_50082, NM(12), SITE(61883)) : Value((num(global(NM(9), SITE(61884))) - num(w_50083)))), 1); }) ? (swap4_50080 ? ({ const Value t95664[] = {TX(5105)}; call(G.__6732, undefined, t95664, uint32_t(1)); }) : ({ const Value t95665[] = {TX(5104)}; call(G.__6732, undefined, t95665, uint32_t(1)); })) : null));
if (!truthy(at19_50084)) {
return null;
}
Value q2_50085 = ({ const Value t95667 = at19_50084; invoke(t95667, NM(11), SITE(61886), nullptr, uint32_t(0)); }); bool left_50086 = equal(at19_50084, (swap4_50080 ? ({ const Value t95668[] = {TX(5104)}; call(G.__6732, undefined, t95668, uint32_t(1)); }) : ({ const Value t95669[] = {TX(5105)}; call(G.__6732, undefined, t95669, uint32_t(1)); })));
return ((({ Value t95670 = get(e_50076, NM(2559), SITE(61887)); less(t95670, Value((num(get(first4_50081, NM(2080), SITE(61888))) - 1.0)), 1); }) || (({ Value t95671 = get(e_50076, NM(2559), SITE(61889)); less(t95671, get(q2_50085, NM(13), SITE(61890)), 1); }) && (left_50086 ? ({ Value t95672 = get(e_50076, NM(2558), SITE(61891)); less(t95672, get(q2_50085, NM(595), SITE(61892)), 0); }) : ({ Value t95673 = get(e_50076, NM(2558), SITE(61893)); less(t95673, get(q2_50085, NM(12), SITE(61894)), 1); })))) ? at19_50084 : null);
}
// function 195882
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value k_50152 = c[0]; 
return glue({TX(2998), Value(((num(k_50152) * 4.0) + 0.5)), TX(2986), Value((11.0 - (2.5 * num(k_50152)))), TX(5188), Value((4.0 + (2.5 * num(k_50152)))), TX(5189), Value((less(k_50152, get(G.S43_6759, NM(702), SITE(62315)), 2) ? 1.0 : 0.28)), TX(3000)});
}
// getOut 195986
Value f6868(Value kind3_50162) { Globals& G = *now_; 
(void)(G.holdOut_7080 = Value(0.0));
if (truthy(({ const Value t96157 = ({ const Value t96156 = ({ const Value t96155 = get(G.tour_7077, NM(2586), SITE(62386)); !truthy(t96155) ? t96155 : Value(!truthy(get(G.tour_7077, NM(143), SITE(62387)))); }); !truthy(t96156) ? t96156 : get(get(G.host4_6740, NM(219), SITE(62388)), NM(38), SITE(62389)); }); !truthy(t96157) ? t96157 : Value(!truthy(get(get(G.S43_6759, NM(1137), SITE(62390)), NM(411), SITE(62391)))); }))) {
{
(void)(G.inD_7081 = ({ const Value t96158 = call(G.auto2_6934, undefined, nullptr, uint32_t(0)); !truthy(t96158) ? t96158 : Value(less(get(get(G.host4_6740, NM(219), SITE(62392)), NM(38), SITE(62393)), Value(0.0), 1)); }));
(void)({ const Value t96159 = G.host4_6740; ({ const Value t96160[] = {TX(5198), made(SHAPE(119), {Value(0.0)})}; invoke(t96159, NM(2527), SITE(62394), t96160, uint32_t(2)); }); });
}
}
(void)({ const Value t96161[] = {Value(0.0)}; call(G.setGas_6827, undefined, t96161, uint32_t(1)); });
(void)({ const Value t96162[] = {Value(0.0)}; call(G.setBrake_6828, undefined, t96162, uint32_t(1)); });
(void)(G.byUp_6848 = (G.byDown_6849 = num((G.byPad_6850 = Value((G.byKey2_6851 = 0.0))))));
(void)(G.downFoot_6931 = Value(false));
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6858)) {
{
(void)(G.handSelf_6861 = true);
(void)({ const Value t96163[] = {Value(true)}; call(G.takes2_6871, undefined, t96163, uint32_t(1)); });
(void)({ const Value t96164[] = {Value(true)}; call(G.hand6_6862, undefined, t96164, uint32_t(1)); });
}
}
(void)call(G.aUp_6916, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6937, undefined, nullptr, uint32_t(0));
(void)f6846(Value(false));
(void)({ const Value t96165[] = {Value(false)}; call(G.horn2_6885, undefined, t96165, uint32_t(1)); });
if (truthy(({ const Value t96166 = G.tour_7077; ({ const Value t96167[] = {kind3_50162}; invoke(t96166, NM(496), SITE(62395), t96167, uint32_t(1)); }); }))) {
(void)({ const Value t96168[] = {Value(15.0)}; call(G.buzz_6798, undefined, t96168, uint32_t(1)); });
}
return undefined;
}
// __export 2
Value w6919(const Call& c) { Globals& G = *now_; (void)c;     Value target_50352 = c[0]; Value all6_50353 = c[1]; Value name_50354{};
for (Keys t97553(all6_50353); t97553.next();) { name_50354 = t97553.now();
(void)({ const Value t97554[] = {target_50352, name_50354, made(SHAPE(1251), {element(all6_50353, name_50354), Value(true)})}; call(G.__defProp_1, undefined, t97554, uint32_t(3)); });
}
return undefined;
}
// there 676
Value w7007(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64586)), NM(6), SITE(64587)), NM(105), SITE(64588)), NM(603), SITE(64589)), TX(2385)));
}
// function 901
Value w7050(const Call& c) { (void)c;   const Value n3_50727 = c.fn->held_()[0]; const Value x_50717 = c.fn->held_()[1];  Value a2_50729 = c[0]; Value q2_50730 = c[1]; 
return add(a2_50729, ((less(q2_50730, TX(10), 3) && less(q2_50730, TX(14), 2)) ? n3_50727 : get(({ const Value t98517 = x_50717; ({ const Value t98518[] = {q2_50730}; invoke(t98517, NM(28), SITE(64863), t98518, uint32_t(1)); }); }), NM(29), SITE(64864))));
}
// berth 913
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value w_50750 = c[0]; 
return ((!truthy(get(G.low_68, NM(2567), SITE(64892))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98545[] = {w_50750}; call(G.flanks_110, undefined, t98545, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98546 = (num(w_50750) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98546 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98550 = !truthy(get(G.EYE_113, NM(680), SITE(64890))); !t98550 ? Value(t98550) : get(G.HUD_71, NM(551), SITE(64891)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(680), SITE(64889))) ? Value((truthy(({ const bool t98549 = less(global(NM(9), SITE(64884)), Value(700.0), 0); !t98549 ? Value(t98549) : ({ const Value t98547 = get(get(global(NM(5), SITE(64885)), NM(6), SITE(64886)), NM(18), SITE(64887)); ({ const Value t98548[] = {TX(2903)}; invoke(t98547, NM(2081), SITE(64888), t98548, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50750) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98551[] = {Value((num(w_50750) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98551, uint32_t(3)); }), Value(0.0)}))));
}
// sort2 971
Value w7070(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_50785 = c[0]; 
return ({ const Value t98653 = l_50785; ({ const Value t98654[] = {Value(function(w7071, "", 2, {self}, 2))}; invoke(t98653, NM(78), SITE(64971), t98654, uint32_t(1)); }); });
}
// function 1338
Value w7121(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51071 = c.fn->held_()[0]; const Value w_51058 = c.fn->held_()[1]; const Value h4_51059 = c.fn->held_()[2];  Value n4_51073 = c[0]; Value i_51074 = c[1]; 
return ({ const Value t99289[] = {q2_51071, n4_51073, Value(((num(add(i_51074, Value(0.5))) / 4.0) * num(w_51058))), Value((num(h4_51059) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65588)), TX(11)}; call(G.label_60, undefined, t99289, uint32_t(7)); });
}
// X 1345
double f7122(double i_51077, double a2_51061, double b_51062, Value w_51058) { 
return (((i_51077 - a2_51061) / ((b_51062 - 1.0) - a2_51061)) * num(w_51058));
}
// X 1458
double f7143(double v_51159, double vmax_51152, Value w_51146) { 
return ((v_51159 / vmax_51152) * num(w_51146));
}
// back 2110
Value w7199(const Call& c) { (void)c;   const Value LEAN4_51184 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4]; const Value figured_51198 = c.fn->held_()[5]; const Value LEAN0_51188 = c.fn->held_()[6];  Value p_51524 = c[0]; Value S44_51525 = c[1]; Value D11_51526 = c[2]; 
Value K2_51527 = TX(5750); Value B14_51528 = TX(5751);
(void)({ const Value t100354 = p_51524; ({ const Value t100355[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5697), TX(5694), Value(1.4)}; invoke(t100354, NM(581), SITE(66265), t100355, uint32_t(5)); }); });
(void)({ const Value t100356 = p_51524; ({ const Value t100357[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5752), TX(5540)}; invoke(t100356, NM(476), SITE(66266), t100357, uint32_t(7)); }); });

(void)f7200((-89.0), (-4.0), 58.0, 0.9, p_51524);
(void)f7200(28.0, (-2.0), 58.0, (-0.8), p_51524);
(void)({ const Value t100358 = p_51524; ({ const Value t100359[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100360 = p_51524; ({ const Value t100361[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5753), TX(5754)}; invoke(t100360, NM(335), SITE(66267), t100361, uint32_t(6)); }); }), TX(5755), Value(0.8)}; invoke(t100358, NM(476), SITE(66268), t100359, uint32_t(8)); }); });
(void)({ const Value t100362 = p_51524; ({ const Value t100363[] = {S44_51525, get(S44_51525, NM(24), SITE(66269)), get(S44_51525, NM(130), SITE(66270)), Value(51.6), Value(5.0), TX(5756)}; invoke(t100362, NM(1112), SITE(66271), t100363, uint32_t(6)); }); });
(void)({ const Value t100364 = p_51524; ({ const Value t100365[] = {S44_51525, Value(54.0), made(SHAPE(1298), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51527, K2_51527, K2_51527})})}; invoke(t100364, NM(2732), SITE(66272), t100365, uint32_t(3)); }); });
(void)({ const Value t100366 = p_51524; ({ const Value t100367[] = {S44_51525, Value(37.0), Value(12.5), B14_51528, made(SHAPE(1296), {LEAN4_51184, TX(5757)})}; invoke(t100366, NM(2733), SITE(66273), t100367, uint32_t(5)); }); });
(void)({ const Value t100368 = p_51524; ({ const Value t100369[] = {add(add(TX(5530), get(S44_51525, NM(2734), SITE(66274))), TX(2828)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4288), made(SHAPE(1299), {Value(38.0)})}; invoke(t100368, NM(440), SITE(66275), t100369, uint32_t(6)); }); });
(void)({ Value t100370 = f7148(D11_51526, TOP17_51190, bodyOf3_51180); f7159(p_51524, 28.0, (-2.0), 58.0, t100370, made(SHAPE(1318), {K2_51527, Value((-126.0)), Value(126.0)}), figured_51198, LEAN0_51188, U2_51179); });
(void)({ const Value t100371 = p_51524; ({ const Value t100372[] = {get(U2_51179, NM(126), SITE(66276)), Value(28.0), Value((-22.0)), Value(8.0), TX(4288)}; invoke(t100371, NM(440), SITE(66277), t100372, uint32_t(5)); }); });
for (Walk t100373(listed({listed({Value((-28.0)), TX(5488)}), listed({Value(25.0), TX(5487)})})); t100373.next();) { const Value t100374 = listOf(t100373.now()); Value y_51534 = element(t100374, 0.0); Value n3_51535 = element(t100374, 1.0);
{
{ double i_51536 = 0.0;
for (; (i_51536 <= 4.0); (i_51536 = (i_51536 + 1.0))) {
{
Value a2_51537 = ({ const Value t100376[] = {Value(((-52.0) + (i_51536 * 26.0)))}; call(clk2_51168, undefined, t100376, uint32_t(1)); }); double c2_51538 = std::cos(num(a2_51537)); double s2_51539 = std::sin(num(a2_51537));
(void)({ const Value t100377 = p_51524; ({ const Value t100378[] = {((less(y_51534, Value(0.0), 0) ? (i_51536 == 4.0) : (i_51536 == 0.0)) ? TX(5757) : K2_51527), Value((truthy(Jmod(i_51536, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51538 * 27.0))), add(add(y_51534, Value(11.0)), Value((s2_51539 * 27.0))), Value((120.0 + (c2_51538 * 21.0))), add(add(y_51534, Value(11.0)), Value((s2_51539 * 21.0)))}; invoke(t100377, NM(49), SITE(66278), t100378, uint32_t(6)); }); });
}
} }
(void)({ const Value t100379 = p_51524; ({ const Value t100380[] = {n3_51535, Value(120.0), add(y_51534, Value(19.5)), Value(7.0), TX(4288), made(SHAPE(1309), {Value(5.4), Value(34.0)})}; invoke(t100379, NM(440), SITE(66279), t100380, uint32_t(6)); }); });
}
}
{ double i_51540 = 0.0;
for (; (i_51540 < 7.0); (i_51540 = (i_51540 + 1.0))) {
(void)({ const Value t100382 = p_51524; ({ const Value t100383[] = {Value(((-146.0) + (i_51540 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1913), TX(5758), Value(0.8)}; invoke(t100382, NM(476), SITE(66280), t100383, uint32_t(8)); }); });
} }
(void)({ const Value t100384 = p_51524; ({ const Value t100385[] = {TX(5759), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100384, NM(49), SITE(66281), t100385, uint32_t(12)); }); });
(void)({ const Value t100386 = p_51524; ({ const Value t100387[] = {TX(5760), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100386, NM(49), SITE(66282), t100387, uint32_t(8)); }); });
return undefined;
}
// live 2685
Value w7245(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value water5_51173 = c.fn->held_()[2]; const Value clk2_51168 = c.fn->held_()[3]; const Value U2_51179 = c.fn->held_()[4];  Value p_51855 = c[0]; Value S44_51856 = c[1]; Value D11_51857 = c[2]; Value v_51858 = c[3]; 
Value t_51859 = get(v_51858, NM(174), SITE(66765)); Value I2_51860 = TX(5914); Value O2_51861 = TX(5915); const Value t101189 = listOf(get(self, NM(997), SITE(66766))); Value X_51862 = element(t101189, 0.0); Value Y_51863 = element(t101189, 1.0); Value q2_51864 = TX(5916);
(void)({ const Value t101190 = p_51855; ({ const Value t101191[] = {TX(5487), Value((-80.0)), Value((num(Y_51863) - 7.4)), Value(6.2), I2_51860, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101190, NM(39), SITE(66767), t101191, uint32_t(6)); }); });
(void)({ const Value t101192 = p_51855; ({ const Value t101193[] = {TX(5488), Value(80.0), Value((num(Y_51863) - 7.4)), Value(6.2), I2_51860, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101192, NM(39), SITE(66768), t101193, uint32_t(6)); }); });
for (Walk t101194(listed({listed({Value((-92.0)), ({ const Value t101196[] = {t_51859, D11_51857}; call(fuel2_51174, undefined, t101196, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101197[] = {({ const Value t101198[] = {t_51859}; call(water5_51173, undefined, t101198, uint32_t(1)); })}; call(clamp64_51170, undefined, t101197, uint32_t(1)); })})})); t101194.next();) { const Value t101195 = listOf(t101194.now()); Value x_51868 = element(t101195, 0.0); Value f3_51869 = element(t101195, 1.0);
{ double i_51870 = 0.0;
for (; (i_51870 < 9.0); (i_51870 = (i_51870 + 1.0))) {
(void)({ const Value t101200 = p_51855; ({ const Value t101201[] = {add(x_51868, Value((i_51870 * 5.8))), Value((num(Y_51863) - 1.4)), Value(4.4), Value(8.0), (({ double t101203 = i_51870; (t101203 < Jround((num(({ const Value t101202[] = {f3_51869}; call(clamp64_51170, undefined, t101202, uint32_t(1)); })) * 9.0))); }) ? I2_51860 : q2_51864)}; invoke(t101200, NM(120), SITE(66769), t101201, uint32_t(5)); }); });
} }
}
(void)({ const Value t101204 = p_51855; ({ const Value t101205[] = {get(v_51858, NM(1110), SITE(66770)), Value((-13.0)), Y_51863, Value(15.0), I2_51860, O2_51861, made(SHAPE(1300), {Value(3.0), Value(36.0)})}; invoke(t101204, NM(2738), SITE(66771), t101205, uint32_t(7)); }); });
(void)({ const Value t101206 = p_51855; ({ const Value t101207[] = {get(v_51858, NM(38), SITE(66772)), Value(20.0), Y_51863, Value(15.0), ({ const Value t101208 = v_51858; ({ const Value t101209[] = {I2_51860, TX(5917)}; invoke(t101208, NM(190), SITE(66773), t101209, uint32_t(2)); }); }), O2_51861, made(SHAPE(1299), {Value(14.0)})}; invoke(t101206, NM(2738), SITE(66774), t101207, uint32_t(7)); }); });
(void)({ const Value t101215 = listed({listed({TX(5829), ({ const Value t101210 = get(v_51858, NM(220), SITE(66775)); !truthy(t101210) ? t101210 : Value(!truthy(get(t_51859, NM(2531), SITE(66776)))); })}), listed({TX(5829), ({ const Value t101213 = ({ const Value t101211 = get(v_51858, NM(220), SITE(66777)); !truthy(t101211) ? t101211 : get(t_51859, NM(2531), SITE(66778)); }); !truthy(t101213) ? t101213 : Value(less(({ const Value t101212 = get(t_51859, NM(2694), SITE(66779)); truthy(t101212) ? t101212 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t101214 = get(v_51858, NM(220), SITE(66780)); !truthy(t101214) ? t101214 : Value(!!truthy(get(t_51859, NM(2695), SITE(66781)))); })})}); ({ const Value t101216[] = {Value(function(w7246, "", 2, {p_51855}, 2))}; invoke(t101215, NM(21), SITE(66782), t101216, uint32_t(1)); }); });
(void)({ const Value t101217 = p_51855; ({ const Value t101218[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(834)}; invoke(t101217, NM(349), SITE(66783), t101218, uint32_t(4)); }); });
(void)({ const Value t101219 = p_51855; ({ const Value t101220[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_51858, NM(224), SITE(66784))) ? TX(5585) : TX(5918))}; invoke(t101219, NM(349), SITE(66785), t101220, uint32_t(4)); }); });
const Value t101221 = listOf(get(self, NM(329), SITE(66786))); Value a2_51865 = element(t101221, 0.0); Value b_51866 = element(t101221, 1.0); Value r4_51867 = element(t101221, 2.0);
if (truthy(({ const Value t101222 = get(v_51858, NM(667), SITE(66787)); !truthy(t101222) ? t101222 : Value(!truthy(get(p_51855, NM(2334), SITE(66788)))); }))) {
{
(void)({ const Value t101223 = p_51855; ({ const Value t101224[] = {Value((num(a2_51865) - 19.0)), add(b_51866, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5912), TX(5913)}; invoke(t101223, NM(476), SITE(66789), t101224, uint32_t(7)); }); });
(void)({ const Value t101225 = p_51855; ({ const Value t101226[] = {get(v_51858, NM(1110), SITE(66790)), a2_51865, add(b_51866, Value(43.5)), Value(11.0), I2_51860, O2_51861, made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t101225, NM(2738), SITE(66791), t101226, uint32_t(7)); }); });
}
}
for (Walk t101227(listed({listed({a2_51865, ({ const Value t101229[] = {Value(((-134.0) + (268.0 * num(f7152(v_51858, Value(280.0), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t101229, uint32_t(1)); }), Value((num(r4_51867) - 5.0))}), listed({Value((-76.0)), ({ const Value t101230 = p_51855; ({ const Value t101231[] = {S44_51856, get(v_51858, NM(0), SITE(66792))}; invoke(t101230, NM(1502), SITE(66793), t101231, uint32_t(2)); }); }), Value(59.0)})})); t101227.next();) { const Value t101228 = listOf(t101227.now()); Value x_51874 = element(t101228, 0.0); Value w_51875 = element(t101228, 1.0); Value n3_51876 = element(t101228, 2.0);
{
(void)({ const Value t101232 = p_51855; ({ const Value t101233[] = {x_51874, Value((-12.0)), w_51875, TX(5533), n3_51876, Value(3.8), TX(5919), Value(12.0)}; invoke(t101232, NM(1512), SITE(66794), t101233, uint32_t(8)); }); });
(void)({ const Value t101234 = p_51855; ({ const Value t101235[] = {x_51874, Value((-12.0)), Value(8.6), TX(5535)}; invoke(t101234, NM(349), SITE(66795), t101235, uint32_t(4)); }); });
(void)({ const Value t101236 = p_51855; ({ const Value t101237[] = {x_51874, Value((-12.0)), Value(8.6), Value(0.8), TX(5920)}; invoke(t101236, NM(48), SITE(66796), t101237, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2770
Value w7253(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51182 = c.fn->held_()[0]; const Value figured_51198 = c.fn->held_()[1]; const Value U2_51179 = c.fn->held_()[2]; const Value clk2_51168 = c.fn->held_()[3];  Value p_51908 = c[0]; Value S44_51909 = c[1]; Value D11_51910 = c[2]; 
Value W9_51911 = TX(5524); Value G22_51912 = TX(5933); Value x_51913 = get(p_51908, NM(7), SITE(66836));
(void)({ const Value t101316 = p_51908; ({ const Value t101317[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101318 = p_51908; ({ const Value t101319[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5819), TX(5786)}; invoke(t101318, NM(335), SITE(66837), t101319, uint32_t(6)); }); })}; invoke(t101316, NM(476), SITE(66838), t101317, uint32_t(6)); }); });
(void)({ const Value t101320 = x_51913; invoke(t101320, NM(35), SITE(66839), nullptr, uint32_t(0)); });
(void)({ const Value t101321 = x_51913; invoke(t101321, NM(119), SITE(66840), nullptr, uint32_t(0)); });
(void)({ const Value t101322 = x_51913; ({ const Value t101323[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101322, NM(120), SITE(66841), t101323, uint32_t(4)); }); });
(void)({ const Value t101324 = x_51913; invoke(t101324, NM(121), SITE(66842), nullptr, uint32_t(0)); });
{ double i_51920 = 0.0;
for (; (i_51920 < 62.0); (i_51920 = (i_51920 + 1.0))) {
(void)({ const Value t101326 = p_51908; ({ const Value t101327[] = {(truthy(Jmod(i_51920, 2.0)) ? TX(2621) : TX(352)), Value(1.6), Value(((-178.0) + (i_51920 * 5.8))), Value(70.0), Value((((-178.0) + (i_51920 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101326, NM(49), SITE(66843), t101327, uint32_t(6)); }); });
} }
{ double i_51921 = 0.0;
for (; (i_51921 < 62.0); (i_51921 = (i_51921 + 1.0))) {
(void)({ const Value t101329 = p_51908; ({ const Value t101330[] = {TX(4419), Value(1.2), Value(((-165.0) + (i_51921 * 5.8))), Value(70.0), Value(((-178.0) + (i_51921 * 5.8))), Value(98.0)}; invoke(t101329, NM(49), SITE(66844), t101330, uint32_t(6)); }); });
} }
(void)({ const Value t101331 = x_51913; invoke(t101331, NM(40), SITE(66845), nullptr, uint32_t(0)); });
(void)({ const Value t101332 = p_51908; ({ const Value t101333[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5934)}; invoke(t101332, NM(120), SITE(66846), t101333, uint32_t(5)); }); });
(void)({ const Value t101334 = p_51908; ({ const Value t101335[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101336 = p_51908; ({ const Value t101337[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5935), TX(5720), TX(408)}; invoke(t101336, NM(335), SITE(66847), t101337, uint32_t(7)); }); }), TX(5523), Value(1.4)}; invoke(t101334, NM(581), SITE(66848), t101335, uint32_t(5)); }); });
(void)({ const Value t101338 = p_51908; ({ const Value t101339[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5518), TX(5513), Value(1.2)}; invoke(t101338, NM(581), SITE(66849), t101339, uint32_t(5)); }); });
for (Walk t101340(listed({get(self, NM(207), SITE(66850)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(66851))})); t101340.next();) { const Value t101341 = listOf(t101340.now()); Value X_51922 = element(t101341, 0.0); Value y_51923 = element(t101341, 1.0); Value r5_51924 = element(t101341, 2.0);
{
(void)({ const Value t101342 = p_51908; ({ const Value t101343[] = {X_51922, y_51923, add(r5_51924, Value(7.0)), TX(5513)}; invoke(t101342, NM(349), SITE(66852), t101343, uint32_t(4)); }); });
(void)({ const Value t101344 = p_51908; ({ const Value t101345[] = {X_51922, y_51923, add(r5_51924, Value(6.0)), Value(1.2), TX(5686)}; invoke(t101344, NM(48), SITE(66853), t101345, uint32_t(5)); }); });
(void)({ const Value t101346 = p_51908; ({ const Value t101347[] = {X_51922, y_51923, add(r5_51924, Value(2.0)), TX(5641), TX(5843)}; invoke(t101346, NM(914), SITE(66854), t101347, uint32_t(5)); }); });
}
}
(void)({ const Value t101348 = p_51908; ({ const Value t101349[] = {S44_51909, Value(72.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_51911, W9_51911, G22_51912}), TX(5835)})}; invoke(t101348, NM(2732), SITE(66855), t101349, uint32_t(3)); }); });
(void)({ const Value t101350 = p_51908; ({ const Value t101351[] = {S44_51909, get(S44_51909, NM(24), SITE(66856)), get(S44_51909, NM(130), SITE(66857)), Value(72.5), Value(4.6), TX(5936)}; invoke(t101350, NM(1112), SITE(66858), t101351, uint32_t(6)); }); });
(void)({ const Value t101352 = p_51908; ({ const Value t101353[] = {S44_51909, Value(51.0), Value(13.0), W9_51911, made(SHAPE(1296), {SANS3_51182, TX(5866)})}; invoke(t101352, NM(2733), SITE(66859), t101353, uint32_t(5)); }); });
(void)({ const Value t101354 = p_51908; ({ const Value t101355[] = {TX(5937), Value(0.0), Value(36.0), Value(7.4), W9_51911, made(SHAPE(1299), {Value(40.0)})}; invoke(t101354, NM(440), SITE(66860), t101355, uint32_t(6)); }); });
(void)({ const Value t101356 = p_51908; ({ const Value t101357[] = {add(TX(5530), get(S44_51909, NM(2734), SITE(66861))), Value(0.0), Value(45.0), Value(6.8), W9_51911, made(SHAPE(1299), {Value(40.0)})}; invoke(t101356, NM(440), SITE(66862), t101357, uint32_t(6)); }); });
const Value t101358 = listOf(get(self, NM(329), SITE(66863))); Value a2_51914 = element(t101358, 0.0); Value b_51915 = element(t101358, 1.0); Value r4_51916 = element(t101358, 2.0);
(void)({ const Value t101359[] = {p_51908, a2_51914, b_51915, add(r4_51916, Value(1.0)), Value(200.0), made(SHAPE(1327), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51182, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51198, undefined, t101359, uint32_t(6)); });
(void)({ const Value t101360 = p_51908; ({ const Value t101361[] = {get(U2_51179, NM(126), SITE(66864)), a2_51914, Value((num(b_51915) - 16.0)), Value(6.8), W9_51911, made(SHAPE(1299), {Value(34.0)})}; invoke(t101360, NM(440), SITE(66865), t101361, uint32_t(6)); }); });
const Value t101362 = listOf(get(self, NM(207), SITE(66866))); Value l_51917 = element(t101362, 0.0); Value m3_51918 = element(t101362, 1.0); Value q2_51919 = element(t101362, 2.0);
{ double k_51925 = 0.0;
for (; (k_51925 <= 8.0); (k_51925 = (k_51925 + 1.0))) {
{
Value w_51926 = ({ const Value t101364[] = {Value((218.0 - (9.5 * k_51925)))}; call(clk2_51168, undefined, t101364, uint32_t(1)); }); double c2_51927 = std::cos(num(w_51926)); double s2_51928 = std::sin(num(w_51926)); bool e_51929 = (Jmod(k_51925, 4.0) == 0.0);
(void)({ const Value t101365 = p_51908; ({ const Value t101366[] = {((k_51925 < 1.0) ? TX(5835) : W9_51911), Value((e_51929 ? 2.6 : 1.3)), add(l_51917, Value((c2_51927 * num(q2_51919)))), add(m3_51918, Value((s2_51928 * num(q2_51919)))), add(l_51917, Value((c2_51927 * (num(q2_51919) - (e_51929 ? 9.0 : 6.0))))), add(m3_51918, Value((s2_51928 * (num(q2_51919) - (e_51929 ? 9.0 : 6.0)))))}; invoke(t101365, NM(49), SITE(66867), t101366, uint32_t(6)); }); });
if ((k_51925 == 0.0)) {
(void)({ const Value t101367 = p_51908; ({ const Value t101368[] = {TX(17), add(l_51917, Value((c2_51927 * (num(q2_51919) - 16.0)))), add(m3_51918, Value((s2_51928 * (num(q2_51919) - 16.0)))), Value(7.6), TX(5866), SANS3_51182}; invoke(t101367, NM(2731), SITE(66868), t101368, uint32_t(6)); }); });
}
if ((k_51925 == 8.0)) {
(void)({ const Value t101369 = p_51908; ({ const Value t101370[] = {TX(5938), add(l_51917, Value((c2_51927 * (num(q2_51919) - 17.0)))), add(m3_51918, Value((s2_51928 * (num(q2_51919) - 17.0)))), Value(7.2), W9_51911}; invoke(t101369, NM(440), SITE(66869), t101370, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101371 = p_51908; ({ const Value t101372[] = {TX(5939), l_51917, add(m3_51918, Value(17.0)), Value(6.8), W9_51911, made(SHAPE(1299), {Value(34.0)})}; invoke(t101371, NM(440), SITE(66870), t101372, uint32_t(6)); }); });
(void)({ const Value t101373 = p_51908; ({ const Value t101374[] = {Value((num(l_51917) - 25.0)), Value((num(m3_51918) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5540), TX(5682), Value(1.0)}; invoke(t101373, NM(476), SITE(66871), t101374, uint32_t(8)); }); });
return undefined;
}
// max 3206
Value w7289(const Call& c) { (void)c;     Value r4_52194 = c[0]; 
return Value((std::ceil(((num(r4_52194) * 1.1) / 1000.0)) * 1000.0));
}
// function 3231
Value w7292(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52212 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52217 = c.fn->held_()[3]; const Value hub2_52218 = c.fn->held_()[4];  Value f3_52219 = c[0]; Value i_52220 = c[1]; 
const Value t102069 = listOf(element(get(self, NM(1253), SITE(67267)), i_52220)); Value X_52221 = element(t102069, 0.0); Value y_52222 = element(t102069, 1.0);
(void)({ const Value t102070 = p_52212; ({ const Value t102071[] = {X_52221, y_52222, ({ const Value t102072[] = {Value(((-120.0) + (240.0 * num(({ const Value t102073[] = {f3_52219, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t102073, uint32_t(3)); })))))}; call(clk2_51168, undefined, t102072, uint32_t(1)); }), TX(5533), Value(22.0), Value(2.0), N8_52217, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102070, NM(1512), SITE(67268), t102071, uint32_t(9)); }); });
(void)({ const Value t102074 = p_52212; ({ const Value t102075[] = {X_52221, y_52222, Value(5.0), hub2_52218}; invoke(t102074, NM(349), SITE(67269), t102075, uint32_t(4)); }); });
(void)({ const Value t102076 = p_52212; ({ const Value t102077[] = {X_52221, y_52222, Value(5.0), Value(0.7), TX(5953)}; invoke(t102076, NM(48), SITE(67270), t102077, uint32_t(5)); }); });
return undefined;
}
// function 3453
Value w7316(const Call& c) { (void)c;   const Value p_52350 = c.fn->held_()[0];  const Value t102415 = listOf(c[0]); Value c2_52361 = element(t102415, 0.0); Value on14_52362 = element(t102415, 1.0); Value i_52363 = c[1]; 
(void)({ const Value t102416 = p_52350; ({ const Value t102417[] = {Value((-6.0)), Value(((-64.0) + (num(i_52363) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52362) ? c2_52361 : TX(686))}; invoke(t102416, NM(476), SITE(67470), t102417, uint32_t(6)); }); });
return undefined;
}
// line 4633
Value w7374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52761 = c[0]; Value w_52762 = c[1]; Value q2_52763 = restArgs(c, 2); 
if (truthy(({ const Value t103180 = ({ const Value t103176 = self; ({ const Value t103177[] = {element(q2_52763, 0.0), element(q2_52763, 1.0), Value(1.0), Value(0.5)}; invoke(t103176, NM(1135), SITE(67944), t103177, uint32_t(4)); }); }); truthy(t103180) ? t103180 : ({ const Value t103178 = self; ({ const Value t103179[] = {element(q2_52763, (num(lengthOf(q2_52763, SITE(67945))) - 2.0)), element(q2_52763, (num(lengthOf(q2_52763, SITE(67946))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103178, NM(1135), SITE(67947), t103179, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_52764 = get(self, NM(7), SITE(67948));
(void)({ const Value t103181 = c2_52761; set(x_52764, NM(289), t103181, SITE(67949)); t103181; });
(void)({ const Value t103182 = w_52762; set(x_52764, NM(290), t103182, SITE(67950)); t103182; });
(void)({ const Value t103183 = x_52764; invoke(t103183, NM(119), SITE(67951), nullptr, uint32_t(0)); });
(void)({ const Value t103184 = x_52764; ({ const Value t103185[] = {element(q2_52763, 0.0), element(q2_52763, 1.0)}; invoke(t103184, NM(326), SITE(67952), t103185, uint32_t(2)); }); });
{ double i_52765 = 2.0;
for (; ({ double t103187 = i_52765; less(Value(t103187), lengthOf(q2_52763, SITE(67953)), 0); }); (void)(i_52765 = (i_52765 + 2.0))) {
(void)({ const Value t103188 = x_52764; ({ const Value t103189[] = {element(q2_52763, i_52765), element(q2_52763, (i_52765 + 1.0))}; invoke(t103188, NM(276), SITE(67954), t103189, uint32_t(2)); }); });
} }
(void)({ const Value t103190 = x_52764; invoke(t103190, NM(291), SITE(67955), nullptr, uint32_t(0)); });
return undefined;
}
// screw 4997
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 6543
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53732 = c[0]; Value S44_53733 = c[1]; Value D11_53734 = c[2]; Value v_53735 = c[3]; 
(void)({ const Value t105998[] = {Value(40.0), Value(function(w7571, "", 2, {v_53735, S44_53733, p_53732, self}, 2))}; call(G.rowOf_175, undefined, t105998, uint32_t(2)); });
if (truthy(get(v_53735, NM(220), SITE(69767)))) {
{
(void)({ const double t105999 = 0.12; set(get(p_53732, NM(7), SITE(69768)), NM(30), Value(t105999), SITE(69769)); t105999; });
(void)({ const Value t106000 = p_53732; ({ const Value t106001[] = {get(v_53735, NM(1110), SITE(69770)), Value(1.5), Value(47.5), Value(44.0), TX(6595), Value(0.0), made(SHAPE(1370), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106000, NM(2738), SITE(69771), t106001, uint32_t(7)); }); });
(void)({ const double t106002 = 1.0; set(get(p_53732, NM(7), SITE(69772)), NM(30), Value(t106002), SITE(69773)); t106002; });
}
}
(void)({ const Value t106003 = p_53732; ({ const Value t106004[] = {get(v_53735, NM(1110), SITE(69774)), Value(0.0), Value(46.0), Value(42.0), TX(6599), TX(6600), made(SHAPE(1300), {Value(3.0), Value(94.0)})}; invoke(t106003, NM(2738), SITE(69775), t106004, uint32_t(7)); }); });
(void)({ const Value t106005 = p_53732; ({ const Value t106006[] = {get(v_53735, NM(2739), SITE(69776)), Value(72.0), Value(60.0), Value(9.6), TX(6596), made(SHAPE(1299), {Value(34.0)})}; invoke(t106005, NM(39), SITE(69777), t106006, uint32_t(6)); }); });
(void)({ const Value t106007 = p_53732; ({ const Value t106008[] = {get(v_53735, NM(38), SITE(69778)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106009 = v_53735; ({ const Value t106010[] = {TX(6599), TX(6601)}; invoke(t106009, NM(190), SITE(69779), t106010, uint32_t(2)); }); }), TX(6600), made(SHAPE(1299), {Value(28.0)})}; invoke(t106007, NM(2738), SITE(69780), t106008, uint32_t(7)); }); });
return undefined;
}
// function 7165
Value w7632(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_53990 = c.fn->held_()[0]; const Value quiet4_53999 = c.fn->held_()[1]; const Value none2_54001 = c.fn->held_()[2]; const Value D11_53991 = c.fn->held_()[3]; const Value S44_53992 = c.fn->held_()[4]; const Value t_53987 = c.fn->held_()[5]; const Value o_53988 = c.fn->held_()[6]; const double rpm_54018 = num(c.fn->held_()[7]); const bool on14_54004 = truthy(c.fn->held_()[8]); const Value L5_54003 = c.fn->held_()[9]; const Value v_54025 = c.fn->held_()[10]; const double first4_54013 = num(c.fn->held_()[11]); const Value last4_54012 = c.fn->held_()[12]; const Value said2_54027 = c.fn->held_()[13]; const Value lit8_54026 = c.fn->held_()[14];  Value k_54049 = c[0]; Value i_54050 = c[1]; 
Value p_54051 = ({ const Value t106956[] = {x_53990, k_54049}; construct(G.Pen_147, t106956, uint32_t(2)); });
(void)({ const Value t106957 = get(self, NM(219), SITE(70623)); set(p_54051, NM(382), t106957, SITE(70624)); t106957; });
(void)({ const Value t106958 = quiet4_53999; set(p_54051, NM(2334), t106958, SITE(70625)); t106958; });
(void)({ const Value t106959 = none2_54001; set(p_54051, NM(1890), t106959, SITE(70626)); t106959; });
if (!truthy(i_54050)) {
(void)({ const Value t106960 = self; ({ const Value t106961[] = {p_54051, D11_53991, S44_53992, t_53987, o_53988, Value(rpm_54018), Value(on14_54004), Value((truthy(get(element(get(L5_54003, NM(2766), SITE(70629)), 0.0), NM(61), SITE(70630))) ? (num(get(element(get(L5_54003, NM(2766), SITE(70627)), 0.0), NM(61), SITE(70628))) / num(k_54049)) : 0.0))}; invoke(t106960, NM(1215), SITE(70631), t106961, uint32_t(8)); }); });
} else {
(void)({ const double t106962 = 0.0; set(v_54025, NM(2636), Value(t106962), SITE(70632)); t106962; });
}
(void)({ const bool t106963 = (first4_54013 < 0.5); set(p_54051, NM(607), Value(t106963), SITE(70633)); t106963; });
(void)({ const Value t106964 = (((less(last4_54012, Value(0.97), 0) && !truthy(get(D11_53991, NM(2169), SITE(70634)))) && !truthy(get(D11_53991, NM(2756), SITE(70635)))) ? Value(array()) : null); set(p_54051, NM(484), t106964, SITE(70636)); t106964; });
Value f3_54052 = element(get(L5_54003, NM(2766), SITE(70637)), i_54050);
if (truthy(said2_54027)) {
{
(void)({ const double t106966 = (truthy(get(f3_54052, NM(61), SITE(70640))) ? (({ Value t106965 = get(f3_54052, NM(302), SITE(70638)); (num(t106965) - num(get(f3_54052, NM(7), SITE(70639)))); }) / num(k_54049)) : 0.0); set(said2_54027, NM(7), Value(t106966), SITE(70641)); t106966; });
(void)({ const double t106968 = (truthy(get(f3_54052, NM(61), SITE(70644))) ? (({ Value t106967 = get(f3_54052, NM(186), SITE(70642)); (num(t106967) - num(get(f3_54052, NM(8), SITE(70643)))); }) / num(k_54049)) : 0.0); set(said2_54027, NM(8), Value(t106968), SITE(70645)); t106968; });
(void)({ const double t106969 = (truthy(get(f3_54052, NM(61), SITE(70647))) ? (num(get(f3_54052, NM(61), SITE(70646))) / num(k_54049)) : 999.0); set(said2_54027, NM(61), Value(t106969), SITE(70648)); t106969; });
}
}
(void)({ const Value t106970 = said2_54027; set(p_54051, NM(774), t106970, SITE(70649)); t106970; });
(void)({ const Value t106971 = get(D11_53991, NM(1015), SITE(70650)); ({ const Value t106972[] = {D11_53991, p_54051, S44_53992, self, v_54025}; invoke(t106971, NM(516), SITE(70651), t106972, uint32_t(5)); }); });
(void)({ const Value t106973 = null; set(p_54051, NM(774), t106973, SITE(70652)); t106973; });
(void)({ Value t106975; t106975 = ({ const Value t106976 = get(D11_53991, NM(149), SITE(70653)); if (t106976.none()) goto L106974; ({ const Value t106977[] = {D11_53991, p_54051, S44_53992, self}; invoke(t106976, NM(516), SITE(70654), t106977, uint32_t(4)); }); }); L106974: t106975; });
(void)({ const Value t106978 = get(p_54051, NM(484), SITE(70655)); put(lit8_54026, i_54050, t106978); t106978; });
(void)({ const Value t106979 = null; set(p_54051, NM(484), t106979, SITE(70656)); t106979; });
return undefined;
}
// v 7506
Value w7667(const Call& c) { (void)c;     Value t_54238 = c[0]; 
return ({ const Value t107341 = get(t_54238, NM(2694), SITE(71029)); truthy(t107341) ? t107341 : Value(0.0); });
}
// on 7590
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value p_54311 = c[0]; Value v_54312 = c[1]; 
(void)({ const Value t107420 = p_54311; ({ const Value t107421[] = {TX(650), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54312, NM(710), SITE(71090)), Value(0.1), 0) ? TX(6714) : TX(6715))}; invoke(t107420, NM(1622), SITE(71091), t107421, uint32_t(5)); }); });
(void)({ const Value t107422 = p_54311; ({ const Value t107423[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6716)}; invoke(t107422, NM(120), SITE(71092), t107423, uint32_t(5)); }); });
(void)({ const Value t107424 = p_54311; ({ const Value t107425[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107426[] = {get(v_54312, NM(710), SITE(71093))}; call(G.clamp3_188, undefined, t107426, uint32_t(1)); })))), Value(0.84), (less(get(v_54312, NM(710), SITE(71094)), Value(0.1), 0) ? TX(6714) : TX(6715))}; invoke(t107424, NM(120), SITE(71095), t107425, uint32_t(5)); }); });
return undefined;
}
// function 8645
Value w7806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54862 = c[0]; 
return ({ const Value t108748 = self; ({ const Value t108749[] = {TX(6810), Value(toStr(({ const Value t108753 = ({ Value t108751; t108751 = ({ const Value t108752 = get(e_54862, NM(2821), SITE(72366)); if (t108752.none()) goto L108750; get(t108752, NM(1612), SITE(72367)); }); L108750: t108751; }); truthy(t108753) ? t108753 : get(e_54862, NM(2821), SITE(72368)); })))}; invoke(t108748, NM(2817), SITE(72369), t108749, uint32_t(2)); }); });
}
// mix3 9032
Value w7862(const Call& c) { (void)c;     Value a2_55030 = c[0]; Value b_55031 = c[1]; Value t_55032 = c[2]; 
return add(a2_55030, Value(((num(b_55031) - num(a2_55030)) * num(t_55032))));
}
// zOf 9540
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55122 = c[0]; Value at19_55123 = c[1]; Value dir_55124 = c[2]; 
return (less(dir_55124, Value(0.0), 1) ? Value(({ double t109387 = G.OURS_289; (t109387 + (G.LANE_288 * num(at19_55123))); })) : ({ Value t109390 = ({ const Value t109388[] = {q2_55122}; call(G.base_295, undefined, t109388, uint32_t(1)); }); add(t109390, Value(({ double t109389 = G.LANE_288; (t109389 * ((-num(at19_55123)) - 1.0)); }))); }));
}
// within 10188
Value w7932(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55536 = c[0]; Value t110190 = c[1]; if (t110190.undef()) t110190 = null; Value w_55537 = t110190; Value t110191 = c[2]; if (t110191.undef()) t110191 = Value(0.0); Value s2_55538 = t110191; 
double k_55539 = (truthy(w_55537) ? f60(w_55537, s2_55538) : 0.0); Value q2_55540 = ({ const Value t110192 = L5_55536; ({ const Value t110193[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110192, NM(193), SITE(73513), t110193, uint32_t(1)); }); });
return ({ const Value t110194 = G.LAMPS_347; ({ const Value t110195[] = {Value(function(w7933, "", 2, {q2_55540, Value(k_55539)}, 2))}; invoke(t110194, NM(16), SITE(73514), t110195, uint32_t(1)); }); });
}
// draw 10559
Value w7965(const Call& c) { (void)c;     Value x_55691 = c[0]; Value w_55692 = c[1]; Value h4_55693 = c[2]; 
double s2_55694 = (num(h4_55693) * 0.075);
{ double j_55695 = (std::ceil(((num(h4_55693) / s2_55694) / 0.55)) + 1.0);
for (; (j_55695 >= (-1.0)); (j_55695 = (j_55695 - 1.0))) {
{ double i_55696 = (-1.0);
for (; ({ double t110507 = i_55696; (t110507 < ((num(w_55692) / s2_55694) + 1.0)); }); (i_55696 = (i_55696 + 1.0))) {
{
double X_55697 = ({ double t110508 = (i_55696 * s2_55694); (t110508 + (truthy(Jmod(j_55695, 2.0)) ? (s2_55694 / 2.0) : 0.0)); }); double Y_55698 = ((j_55695 * s2_55694) * 0.55); double t_55699 = (X_55697 / num(w_55692)); Value g_55700 = ({ const Value t110509 = x_55691; ({ const Value t110510[] = {Value((X_55697 - (s2_55694 / 2.0))), Value(0.0), Value((X_55697 + (s2_55694 / 2.0))), Value(0.0)}; invoke(t110509, NM(301), SITE(73715), t110510, uint32_t(4)); }); });
(void)({ const Value t110511 = g_55700; ({ const Value t110512[] = {Value(0.0), glue({TX(6891), Value((165.0 - (60.0 * t_55699))), TX(6892)})}; invoke(t110511, NM(45), SITE(73716), t110512, uint32_t(2)); }); });
(void)({ const Value t110513 = g_55700; ({ const Value t110514[] = {Value(0.6), glue({TX(6891), Value((155.0 - (60.0 * t_55699))), TX(6893)})}; invoke(t110513, NM(45), SITE(73717), t110514, uint32_t(2)); }); });
(void)({ const Value t110515 = g_55700; ({ const Value t110516[] = {Value(1.0), glue({TX(6891), Value((150.0 - (60.0 * t_55699))), TX(6894)})}; invoke(t110515, NM(45), SITE(73718), t110516, uint32_t(2)); }); });
(void)({ const Value t110517 = g_55700; set(x_55691, NM(27), t110517, SITE(73719)); t110517; });
(void)({ const Value t110518 = x_55691; invoke(t110518, NM(119), SITE(73720), nullptr, uint32_t(0)); });
(void)({ const Value t110519 = x_55691; ({ const Value t110520[] = {Value(X_55697), Value(Y_55698), Value((s2_55694 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110519, NM(275), SITE(73721), t110520, uint32_t(5)); }); });
(void)({ const Value t110521 = x_55691; invoke(t110521, NM(204), SITE(73722), nullptr, uint32_t(0)); });
(void)({ const Value t110522 = TX(6895); set(x_55691, NM(289), t110522, SITE(73723)); t110522; });
(void)({ const double t110523 = 1.0; set(x_55691, NM(290), Value(t110523), SITE(73724)); t110523; });
(void)({ const Value t110524 = x_55691; invoke(t110524, NM(291), SITE(73725), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// at19 11065
Value f8029(double q2_55971, Value w_55961, Value y_55960, Value up6_55962) { 
return listed({Value((num(w_55961) * q2_55971)), add(y_55960, Value((num(up6_55962) * (1.0 - (q2_55971 * q2_55971)))))});
}
// nose 12535
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56347 = c[0]; 
Value o_56348 = ({ const Value t112302[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112302, uint32_t(7)); });
(void)({ const Value t112303 = P15_56347; ({ const Value t112304[] = {o_56348, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112303, NM(127), SITE(74247), t112304, uint32_t(4)); }); });
(void)({ const Value t112305 = P15_56347; ({ const Value t112306[] = {({ const Value t112307[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112307, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112305, NM(116), SITE(74248), t112306, uint32_t(3)); }); });
(void)({ const Value t112308 = P15_56347; ({ const Value t112309[] = {({ const Value t112310[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112310, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112308, NM(116), SITE(74249), t112309, uint32_t(3)); }); });
(void)({ const Value t112311[] = {P15_56347, ({ const Value t112312[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112312, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112311, uint32_t(5)); });
(void)f115(P15_56347, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112313 = P15_56347; ({ const Value t112314[] = {({ const Value t112315[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112315, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112313, NM(127), SITE(74250), t112314, uint32_t(4)); }); });
(void)f97(P15_56347, ({ const Value t112316[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112316, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112317 = P15_56347; ({ const Value t112318[] = {TX(143), ({ const Value t112319[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112319, uint32_t(5)); })}; invoke(t112317, NM(133), SITE(74251), t112318, uint32_t(2)); }); });
(void)({ const Value t112320[] = {P15_56347, ({ const Value t112321[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112321, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112320, uint32_t(4)); });
(void)({ const Value t112322[] = {P15_56347, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7226, undefined, t112322, uint32_t(6)); });
(void)({ const Value t112323 = P15_56347; ({ const Value t112324[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112323, NM(136), SITE(74252), t112324, uint32_t(4)); }); });
(void)({ const Value t112325 = P15_56347; ({ const Value t112326[] = {({ const Value t112327[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112327, uint32_t(5)); }), G.KEI_464}; invoke(t112325, NM(116), SITE(74253), t112326, uint32_t(2)); }); });
return undefined;
}
// nose 12798
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56376 = c[0]; 
(void)({ Value t112604 = ({ const Value t112603[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t112603, uint32_t(4)); }); f97(P15_56376, t112604, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112605 = P15_56376; ({ const Value t112606[] = {TX(143), ({ const Value t112607[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t112607, uint32_t(4)); })}; invoke(t112605, NM(133), SITE(74330), t112606, uint32_t(2)); }); });
Value d_56377 = ({ const Value t112608[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112608, uint32_t(7)); });
(void)({ const Value t112609[] = {P15_56376, d_56377, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t112609, uint32_t(4)); });
(void)({ const Value t112610[] = {P15_56376, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t112610, uint32_t(9)); });
(void)({ const Value t112611[] = {P15_56376, ({ const Value t112612[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112612, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t112611, uint32_t(4)); });
(void)({ const Value t112613 = P15_56376; ({ const Value t112614[] = {({ const Value t112615[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112615, uint32_t(4)); }), TX(70)}; invoke(t112613, NM(129), SITE(74331), t112614, uint32_t(2)); }); });
(void)f107(P15_56376, 72.0, 52.0, 4.0);
return undefined;
}
// back 14638
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56716 = c[0]; 
(void)({ const Value t114482 = P15_56716; ({ const Value t114483[] = {({ const Value t114484[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114484, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114482, NM(116), SITE(74888), t114483, uint32_t(3)); }); });
Value b_56717 = ({ const Value t114485[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114485, uint32_t(5)); });
(void)({ const Value t114486 = P15_56716; ({ const Value t114487[] = {b_56717, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114486, NM(116), SITE(74889), t114487, uint32_t(2)); }); });
(void)({ const Value t114488 = P15_56716; ({ const Value t114489[] = {b_56717, Value(0.6), TX(70), Value(0.7)}; invoke(t114488, NM(117), SITE(74890), t114489, uint32_t(4)); }); });
{ double i_56718 = 0.0;
for (; (i_56718 < 3.0); (i_56718 = (i_56718 + 1.0))) {
(void)({ const Value t114491 = P15_56716; ({ const Value t114492[] = {({ const Value t114493[] = {listed({Value((44.0 + (i_56718 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56718 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56718 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56718 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114493, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114491, NM(129), SITE(74891), t114492, uint32_t(3)); }); });
} }
(void)({ const Value t114494[] = {P15_56716, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7133), Value(false), Value(1.4)}; call(G.lam_7223, undefined, t114494, uint32_t(5)); });
(void)({ const Value t114495 = P15_56716; ({ const Value t114496[] = {({ const Value t114497[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114497, uint32_t(3)); }), TX(59)}; invoke(t114495, NM(129), SITE(74892), t114496, uint32_t(2)); }); });
(void)({ const Value t114498[] = {P15_56716, Value(75.0)}; call(G.plate_7227, undefined, t114498, uint32_t(2)); });
(void)({ const Value t114499 = P15_56716; ({ const Value t114500[] = {({ const Value t114501[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114501, uint32_t(4)); }), TX(119)}; invoke(t114499, NM(129), SITE(74893), t114500, uint32_t(2)); }); });
return undefined;
}
// face 14766
Value w8332(const Call& c) { (void)c;     Value P15_56735 = c[0]; 
(void)({ const Value t114638 = P15_56735; ({ const Value t114639[] = {TX(7144), TX(165), Value(0.92)}; invoke(t114638, NM(116), SITE(74940), t114639, uint32_t(3)); }); });
(void)({ const Value t114640 = P15_56735; ({ const Value t114641[] = {TX(7145), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114640, NM(116), SITE(74941), t114641, uint32_t(3)); }); });
return undefined;
}
// lid 14959
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56786 = c[0]; Value y_56787 = c[1]; Value col_56788 = c[2]; Value front7_56789 = c[3]; Value t114873 = c[4]; if (t114873.undef()) t114873 = TX(119); Value stripe_56790 = t114873; Value t114874 = c[5]; if (t114874.undef()) t114874 = Value(12.6); Value r4_56791 = t114874; 
if (truthy(({ const Value t114875 = P15_56786; invoke(t114875, NM(200), SITE(75018), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114876 = P15_56786; ({ const Value t114877[] = {({ const Value t114878[] = {Value((-7.0)), Value((num(y_56787) - 18.0)), Value(7.0), Value((num(y_56787) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t114878, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t114876, NM(116), SITE(75019), t114877, uint32_t(2)); }); });
Value d_56792 = ({ const Value t114879[] = {listed({Value(((-num(r4_56791)) * 0.78)), Value((num(y_56787) - (num(r4_56791) * 1.12))), Value(5.0)}), listed({Value((num(r4_56791) * 0.78)), Value((num(y_56787) - (num(r4_56791) * 1.12))), Value(5.0)}), listed({r4_56791, Value((num(y_56787) - 1.0)), Value(9.0)}), listed({Value((num(r4_56791) * 0.86)), add(y_56787, Value((num(r4_56791) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_56787, Value((num(r4_56791) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_56791)) * 0.86)), add(y_56787, Value((num(r4_56791) * 0.9))), Value(10.0)}), listed({Value((-num(r4_56791))), Value((num(y_56787) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t114879, uint32_t(7)); });
(void)({ const Value t114880 = P15_56786; ({ const Value t114881[] = {d_56792, col_56788}; invoke(t114880, NM(116), SITE(75020), t114881, uint32_t(2)); }); });
if (!truthy(front7_56789)) {
{
(void)({ const Value t114882 = P15_56786; ({ const Value t114883[] = {({ const Value t114884[] = {Value((-1.8)), Value((num(y_56787) - num(r4_56791))), Value(1.8), add(y_56787, Value((num(r4_56791) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t114884, uint32_t(5)); }), stripe_56790, Value(0.8)}; invoke(t114882, NM(116), SITE(75021), t114883, uint32_t(3)); }); });
(void)({ const Value t114885 = P15_56786; ({ const Value t114886[] = {({ const Value t114887[] = {Value(((-num(r4_56791)) * 0.7)), Value((num(y_56787) - (num(r4_56791) * 1.05))), Value((num(r4_56791) * 0.7)), Value((num(y_56787) - (num(r4_56791) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t114887, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114885, NM(116), SITE(75022), t114886, uint32_t(3)); }); });
}
}
(void)({ const Value t114888 = P15_56786; ({ const Value t114889[] = {d_56792, Value((num(y_56787) - (num(r4_56791) * 1.2))), add(y_56787, Value((num(r4_56791) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114888, NM(127), SITE(75023), t114889, uint32_t(4)); }); });
if (truthy(front7_56789)) {
{
Value v_56793 = ({ const Value t114890[] = {Value((num(y_56787) - 4.6)), Value((num(r4_56791) * 0.82)), add(y_56787, Value(5.0)), Value((num(r4_56791) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t114890, uint32_t(7)); });
(void)({ const Value t114891 = P15_56786; ({ const Value t114892[] = {v_56793, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t114891, NM(116), SITE(75024), t114892, uint32_t(2)); }); });
(void)({ const Value t114893 = P15_56786; ({ const Value t114894[] = {v_56793, Value((num(y_56787) - 5.0)), add(y_56787, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t114893, NM(127), SITE(75025), t114894, uint32_t(4)); }); });
(void)({ const Value t114895 = P15_56786; ({ const Value t114896[] = {v_56793, Value(0.6), TX(70), Value(0.8)}; invoke(t114895, NM(117), SITE(75026), t114896, uint32_t(4)); }); });
for (Walk t114897(listed({Value(0.0)})); t114897.next();) { Value x_56794 = t114897.now();
(void)({ const Value t114898 = P15_56786; ({ const Value t114899[] = {({ const Value t114900[] = {Value((-4.0)), Value((num(y_56787) - (num(r4_56791) * 0.92))), Value(4.0), Value((num(y_56787) - (num(r4_56791) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t114900, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t114898, NM(116), SITE(75027), t114899, uint32_t(3)); }); });
}
}
}
(void)({ const Value t114901 = P15_56786; ({ const Value t114902[] = {d_56792, Value(0.5), TX(70), Value(0.6)}; invoke(t114901, NM(117), SITE(75028), t114902, uint32_t(4)); }); });
return undefined;
}
// rear 16290
Value w8459(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57066 = c[0]; 
Value B14_57067 = ({ const Value t116394[] = {G.S0_583, TX(7249)}; call(G.hull_578, undefined, t116394, uint32_t(2)); });
(void)({ const Value t116395 = P15_57066; ({ const Value t116396[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116395, NM(150), SITE(75558), t116396, uint32_t(3)); }); });
(void)({ const Value t116397 = P15_57066; ({ const Value t116398[] = {({ const Value t116399[] = {TX(7250)}; call(G.m_577, undefined, t116399, uint32_t(1)); }), TX(70)}; invoke(t116397, NM(116), SITE(75559), t116398, uint32_t(2)); }); });
(void)({ const Value t116400 = P15_57066; ({ const Value t116401[] = {B14_57067}; invoke(t116400, NM(116), SITE(75560), t116401, uint32_t(1)); }); });
(void)({ const Value t116402[] = {P15_57066, B14_57067, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116402, uint32_t(6)); });
(void)({ const Value t116403 = P15_57066; ({ const Value t116404[] = {({ const Value t116405[] = {TX(7251)}; call(G.m_577, undefined, t116405, uint32_t(1)); }), TX(70)}; invoke(t116403, NM(116), SITE(75561), t116404, uint32_t(2)); }); });
(void)({ const Value t116406 = P15_57066; ({ const Value t116407[] = {({ const Value t116408[] = {TX(7252)}; call(G.m_577, undefined, t116408, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116406, NM(127), SITE(75562), t116407, uint32_t(4)); }); });
(void)({ const Value t116409 = P15_57066; ({ const Value t116410[] = {({ const Value t116411[] = {TX(7253)}; call(G.s_576, undefined, t116411, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116409, NM(135), SITE(75563), t116410, uint32_t(4)); }); });
(void)({ const Value t116412 = P15_57066; ({ const Value t116413[] = {({ const Value t116414[] = {TX(7254)}; call(G.s_576, undefined, t116414, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116412, NM(128), SITE(75564), t116413, uint32_t(4)); }); });
(void)({ const Value t116415 = P15_57066; ({ const Value t116416[] = {({ const Value t116417[] = {TX(7255)}; call(G.s_576, undefined, t116417, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116415, NM(135), SITE(75565), t116416, uint32_t(4)); }); });
(void)({ const Value t116418 = P15_57066; ({ const Value t116419[] = {({ const Value t116420[] = {TX(7256)}; call(G.m_577, undefined, t116420, uint32_t(1)); }), TX(120)}; invoke(t116418, NM(116), SITE(75566), t116419, uint32_t(2)); }); });
(void)({ const Value t116421 = P15_57066; ({ const Value t116422[] = {({ const Value t116423[] = {TX(7256)}; call(G.m_577, undefined, t116423, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116421, NM(127), SITE(75567), t116422, uint32_t(4)); }); });
(void)({ const Value t116424 = P15_57066; ({ const Value t116425[] = {({ const Value t116426[] = {TX(7257)}; call(G.m_577, undefined, t116426, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t116424, NM(127), SITE(75568), t116425, uint32_t(4)); }); });
(void)({ const Value t116427 = P15_57066; ({ const Value t116428[] = {({ const Value t116429[] = {TX(7258)}; call(G.s_576, undefined, t116429, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116427, NM(117), SITE(75569), t116428, uint32_t(4)); }); });
Value H7_57068 = ({ const Value t116430[] = {TX(7259)}; call(G.m_577, undefined, t116430, uint32_t(1)); });
(void)({ const Value t116431 = P15_57066; ({ const Value t116432[] = {H7_57068, TX(281), Value(0.5)}; invoke(t116431, NM(116), SITE(75570), t116432, uint32_t(3)); }); });
(void)({ const Value t116433 = P15_57066; ({ const Value t116434[] = {H7_57068, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t116433, NM(127), SITE(75571), t116434, uint32_t(4)); }); });
(void)({ const Value t116435[] = {P15_57066, B14_57067, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116435, uint32_t(6)); });
(void)({ const Value t116436 = P15_57066; ({ const Value t116437[] = {({ const Value t116438[] = {TX(7260)}; call(G.s_576, undefined, t116438, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116436, NM(128), SITE(75572), t116437, uint32_t(4)); }); });
(void)({ const Value t116439 = P15_57066; ({ const Value t116440[] = {TX(7261), Value(0.5), TX(123), Value(0.8)}; invoke(t116439, NM(117), SITE(75573), t116440, uint32_t(4)); }); });
(void)({ const Value t116441 = P15_57066; ({ const Value t116442[] = {TX(7262), Value(0.4), TX(123), Value(0.7)}; invoke(t116441, NM(128), SITE(75574), t116442, uint32_t(4)); }); });
(void)({ const Value t116443 = P15_57066; ({ const Value t116444[] = {({ const Value t116445[] = {TX(7263)}; call(G.s_576, undefined, t116445, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116443, NM(128), SITE(75575), t116444, uint32_t(4)); }); });
for (Walk t116446(listed({TX(7264), TX(7265)})); t116446.next();) { Value L5_57070 = t116446.now();
{
(void)({ const Value t116447 = P15_57066; ({ const Value t116448[] = {({ const Value t116449[] = {L5_57070}; call(G.s_576, undefined, t116449, uint32_t(1)); }), TX(152)}; invoke(t116447, NM(129), SITE(75576), t116448, uint32_t(2)); }); });
(void)({ const Value t116450 = P15_57066; ({ const Value t116451[] = {({ const Value t116452[] = {L5_57070}; call(G.s_576, undefined, t116452, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116450, NM(128), SITE(75577), t116451, uint32_t(4)); }); });
}
}
for (Walk t116453(listed({TX(7266), TX(7267)})); t116453.next();) { Value L5_57071 = t116453.now();
{
(void)({ const Value t116454 = P15_57066; ({ const Value t116455[] = {TX(60), ({ const Value t116456[] = {L5_57071}; call(G.s_576, undefined, t116456, uint32_t(1)); })}; invoke(t116454, NM(133), SITE(75578), t116455, uint32_t(2)); }); });
(void)({ const Value t116457 = P15_57066; ({ const Value t116458[] = {({ const Value t116459[] = {L5_57071}; call(G.s_576, undefined, t116459, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6943), Value(0.85)}), listed({Value(0.35), TX(6943), Value(0.2)}), listed({Value(0.8), TX(6943), Value(0.0)}), listed({Value(1.0), TX(6943), Value(0.6)})})}; invoke(t116457, NM(135), SITE(75579), t116458, uint32_t(4)); }); });
}
}
for (Walk t116460(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116460.next();) { const Value t116461 = listOf(t116460.now()); Value a2_57072 = element(t116461, 0.0); Value b_57073 = element(t116461, 1.0);
(void)({ const Value t116462 = P15_57066; ({ const Value t116463[] = {glue({TX(89), a2_57072, TX(7268), add(a2_57072, Value(1.2)), TX(7269), add(a2_57072, Value(3.4)), TX(7270), Value((num(add(a2_57072, b_57073)) / 2.0)), TX(7271), Value((num(b_57073) - 3.4)), TX(7270), Value((num(b_57073) - 1.2)), TX(7269), b_57073, TX(7272)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116462, NM(128), SITE(75580), t116463, uint32_t(4)); }); });
}
(void)({ const Value t116464 = P15_57066; ({ const Value t116465[] = {TX(287), ({ const Value t116466[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116466, uint32_t(5)); }), TX(6943)}; invoke(t116464, NM(133), SITE(75581), t116465, uint32_t(3)); }); });
(void)({ const Value t116467 = P15_57066; ({ const Value t116468[] = {({ const Value t116469[] = {TX(7273)}; call(G.m_577, undefined, t116469, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t116467, NM(127), SITE(75582), t116468, uint32_t(4)); }); });
(void)({ const Value t116470 = P15_57066; ({ const Value t116471[] = {TX(7274), Value(0.4), TX(123), Value(0.7)}; invoke(t116470, NM(117), SITE(75583), t116471, uint32_t(4)); }); });
(void)({ const Value t116472 = P15_57066; ({ const Value t116473[] = {TX(7275), Value(0.35), TX(123), Value(0.4)}; invoke(t116472, NM(128), SITE(75584), t116473, uint32_t(4)); }); });
(void)({ const Value t116474 = P15_57066; ({ const Value t116475[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116474, NM(136), SITE(75585), t116475, uint32_t(4)); }); });
(void)({ const Value t116476 = P15_57066; ({ const Value t116477[] = {({ const Value t116478[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116478, uint32_t(5)); }), TX(70)}; invoke(t116476, NM(129), SITE(75586), t116477, uint32_t(2)); }); });
(void)({ const Value t116479 = P15_57066; ({ const Value t116480[] = {TX(144), ({ const Value t116481[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116481, uint32_t(5)); })}; invoke(t116479, NM(133), SITE(75587), t116480, uint32_t(2)); }); });
(void)({ const Value t116482 = P15_57066; ({ const Value t116483[] = {({ const Value t116484[] = {TX(7276)}; call(G.s_576, undefined, t116484, uint32_t(1)); }), TX(6943)}; invoke(t116482, NM(129), SITE(75588), t116483, uint32_t(2)); }); });
(void)({ const Value t116485 = P15_57066; ({ const Value t116486[] = {({ const Value t116487[] = {TX(7276)}; call(G.s_576, undefined, t116487, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116485, NM(128), SITE(75589), t116486, uint32_t(4)); }); });
(void)({ const Value t116488[] = {P15_57066, B14_57067, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116488, uint32_t(6)); });
(void)({ const Value t116489 = P15_57066; ({ const Value t116490[] = {({ const Value t116491[] = {TX(7277)}; call(G.s_576, undefined, t116491, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116489, NM(117), SITE(75590), t116490, uint32_t(4)); }); });
Value D11_57069 = ({ const Value t116492[] = {TX(7278)}; call(G.m_577, undefined, t116492, uint32_t(1)); });
(void)({ const Value t116493 = P15_57066; ({ const Value t116494[] = {D11_57069, TX(119)}; invoke(t116493, NM(116), SITE(75591), t116494, uint32_t(2)); }); });
(void)({ const Value t116495 = P15_57066; ({ const Value t116496[] = {D11_57069, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116495, NM(127), SITE(75592), t116496, uint32_t(4)); }); });
(void)({ const Value t116497 = P15_57066; ({ const Value t116498[] = {({ const Value t116499[] = {TX(7279)}; call(G.m_577, undefined, t116499, uint32_t(1)); }), TX(70)}; invoke(t116497, NM(116), SITE(75593), t116498, uint32_t(2)); }); });
{ double x_57074 = 1.5;
for (; (x_57074 < 77.0); (void)(x_57074 = (x_57074 + 2.6))) {
(void)({ const Value t116501 = P15_57066; ({ const Value t116502[] = {glue({TX(89), Value(x_57074), TX(1), Value((43.8 - (x_57074 * 0.012))), TX(69), Value(x_57074), TX(1), Value((46.6 - (x_57074 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116501, NM(128), SITE(75594), t116502, uint32_t(4)); }); });
} }
(void)({ const Value t116503 = P15_57066; ({ const Value t116504[] = {({ const Value t116505[] = {TX(7280)}; call(G.s_576, undefined, t116505, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116503, NM(117), SITE(75595), t116504, uint32_t(4)); }); });
for (Walk t116506(listed({Value(15.0), Value(44.0)})); t116506.next();) { Value x_57075 = t116506.now();
{
(void)({ const Value t116507 = P15_57066; ({ const Value t116508[] = {({ const Value t116509[] = {glue({Value((num(x_57075) - 1.1)), TX(7281), add(x_57075, Value(1.1)), TX(7281), add(x_57075, Value(0.4)), TX(7282), Value((num(x_57075) - 1.6)), TX(7283)})}; call(G.s_576, undefined, t116509, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116507, NM(129), SITE(75596), t116508, uint32_t(2)); }); });
(void)({ const Value t116510 = P15_57066; ({ const Value t116511[] = {glue({TX(89), add(x_57075, Value(1.1)), TX(7204), add(x_57075, Value(0.4)), TX(7284)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116510, NM(128), SITE(75597), t116511, uint32_t(4)); }); });
}
}
(void)({ const Value t116512 = P15_57066; ({ const Value t116513[] = {({ const Value t116514[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116514, uint32_t(4)); }), TX(70)}; invoke(t116512, NM(129), SITE(75598), t116513, uint32_t(2)); }); });
(void)({ const Value t116515 = P15_57066; ({ const Value t116516[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116515, NM(153), SITE(75599), t116516, uint32_t(4)); }); });
(void)({ const Value t116517 = P15_57066; ({ const Value t116518[] = {({ const Value t116519[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116519, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116517, NM(128), SITE(75600), t116518, uint32_t(4)); }); });
(void)({ const Value t116520 = P15_57066; ({ const Value t116521[] = {({ const Value t116522[] = {TX(7285)}; call(G.s_576, undefined, t116522, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116520, NM(128), SITE(75601), t116521, uint32_t(4)); }); });
return undefined;
}
// bonnet 17403
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57321 = c[0]; 
Value d_57322 = ({ const Value t118783[] = {TX(7796)}; call(G.s_576, undefined, t118783, uint32_t(1)); });
(void)({ const Value t118784 = P15_57321; ({ const Value t118785[] = {d_57322}; invoke(t118784, NM(116), SITE(76376), t118785, uint32_t(1)); }); });
(void)({ const Value t118786 = P15_57321; ({ const Value t118787[] = {d_57322, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118786, NM(127), SITE(76377), t118787, uint32_t(4)); }); });
(void)({ const Value t118788 = P15_57321; ({ const Value t118789[] = {({ const Value t118790[] = {TX(7797)}; call(G.s_576, undefined, t118790, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118788, NM(117), SITE(76378), t118789, uint32_t(4)); }); });
return undefined;
}
// dash 17617
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57365 = c[0]; 
(void)({ const Value t119225 = P15_57365; ({ const Value t119226[] = {({ const Value t119227[] = {TX(7875)}; call(G.s_576, undefined, t119227, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119225, NM(116), SITE(76536), t119226, uint32_t(2)); }); });
(void)({ const Value t119228 = P15_57365; ({ const Value t119229[] = {({ const Value t119230[] = {TX(7876)}; call(G.s_576, undefined, t119230, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119228, NM(116), SITE(76537), t119229, uint32_t(2)); }); });
(void)({ const Value t119231 = P15_57365; ({ const Value t119232[] = {({ const Value t119233[] = {TX(7876)}; call(G.s_576, undefined, t119233, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119231, NM(127), SITE(76538), t119232, uint32_t(4)); }); });
(void)({ const Value t119234 = P15_57365; ({ const Value t119235[] = {({ const Value t119236[] = {TX(7877)}; call(G.s_576, undefined, t119236, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119234, NM(117), SITE(76539), t119235, uint32_t(4)); }); });
Value R6_57366 = ({ const Value t119237[] = {TX(7878)}; call(G.s_576, undefined, t119237, uint32_t(1)); });
(void)({ const Value t119238 = P15_57365; ({ const Value t119239[] = {R6_57366, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119238, NM(116), SITE(76540), t119239, uint32_t(2)); }); });
(void)({ const Value t119240 = P15_57365; ({ const Value t119241[] = {R6_57366, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119240, NM(127), SITE(76541), t119241, uint32_t(4)); }); });
for (Walk t119242(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119242.next();) { Value x_57368 = t119242.now();
(void)({ const Value t119243 = P15_57365; ({ const Value t119244[] = {glue({TX(89), x_57368, TX(7879)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119243, NM(117), SITE(76542), t119244, uint32_t(4)); }); });
}
Value A3_57367 = ({ const Value t119245[] = {TX(7880)}; call(G.s_576, undefined, t119245, uint32_t(1)); });
(void)({ const Value t119246 = P15_57365; ({ const Value t119247[] = {A3_57367, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119246, NM(116), SITE(76543), t119247, uint32_t(2)); }); });
(void)({ const Value t119248 = P15_57365; ({ const Value t119249[] = {A3_57367, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119248, NM(127), SITE(76544), t119249, uint32_t(4)); }); });
(void)({ const Value t119250 = P15_57365; ({ const Value t119251[] = {A3_57367, Value(0.4), TX(70), Value(0.7)}; invoke(t119250, NM(117), SITE(76545), t119251, uint32_t(4)); }); });
(void)({ const Value t119252 = P15_57365; ({ const Value t119253[] = {({ const Value t119254[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119254, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119252, NM(116), SITE(76546), t119253, uint32_t(2)); }); });
(void)({ const Value t119255 = P15_57365; ({ const Value t119256[] = {({ const Value t119257[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119257, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119255, NM(127), SITE(76547), t119256, uint32_t(4)); }); });
(void)({ const Value t119258 = P15_57365; ({ const Value t119259[] = {({ const Value t119260[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119260, uint32_t(3)); }), TX(70)}; invoke(t119258, NM(116), SITE(76548), t119259, uint32_t(2)); }); });
(void)({ const Value t119261 = P15_57365; ({ const Value t119262[] = {({ const Value t119263[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119263, uint32_t(3)); }), TX(59)}; invoke(t119261, NM(116), SITE(76549), t119262, uint32_t(2)); }); });
(void)({ const Value t119264 = P15_57365; ({ const Value t119265[] = {({ const Value t119266[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119266, uint32_t(3)); }), TX(70)}; invoke(t119264, NM(116), SITE(76550), t119265, uint32_t(2)); }); });
(void)({ const Value t119267 = P15_57365; ({ const Value t119268[] = {TX(7881), Value(0.9), TX(116), Value(1.0)}; invoke(t119267, NM(117), SITE(76551), t119268, uint32_t(4)); }); });
(void)({ const Value t119269 = P15_57365; ({ const Value t119270[] = {({ const Value t119271[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119271, uint32_t(3)); }), TX(70)}; invoke(t119269, NM(116), SITE(76552), t119270, uint32_t(2)); }); });
(void)({ const Value t119272 = P15_57365; ({ const Value t119273[] = {({ const Value t119274[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119274, uint32_t(3)); }), TX(116)}; invoke(t119272, NM(116), SITE(76553), t119273, uint32_t(2)); }); });
for (Walk t119275(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119275.next();) { const Value t119276 = listOf(t119275.now()); Value x_57369 = element(t119276, 0.0); Value y_57370 = element(t119276, 1.0);
(void)({ const Value t119277 = P15_57365; ({ const Value t119278[] = {({ const Value t119279[] = {x_57369, y_57370, Value(0.5)}; call(G.ring_579, undefined, t119279, uint32_t(3)); }), TX(70)}; invoke(t119277, NM(116), SITE(76554), t119278, uint32_t(2)); }); });
}
for (Walk t119280(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119280.next();) { Value x_57371 = t119280.now();
{
(void)({ const Value t119281 = P15_57365; ({ const Value t119282[] = {({ const Value t119283[] = {x_57371, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119283, uint32_t(5)); }), TX(70)}; invoke(t119281, NM(116), SITE(76555), t119282, uint32_t(2)); }); });
(void)({ const Value t119284 = P15_57365; ({ const Value t119285[] = {({ const Value t119286[] = {x_57371, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119286, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119284, NM(117), SITE(76556), t119285, uint32_t(4)); }); });
}
}
(void)({ const Value t119287 = P15_57365; ({ const Value t119288[] = {({ const Value t119289[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119289, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119287, NM(116), SITE(76557), t119288, uint32_t(2)); }); });
(void)({ const Value t119290 = P15_57365; ({ const Value t119291[] = {({ const Value t119292[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119292, uint32_t(3)); }), TX(70)}; invoke(t119290, NM(116), SITE(76558), t119291, uint32_t(2)); }); });
(void)({ const Value t119293 = P15_57365; ({ const Value t119294[] = {({ const Value t119295[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119295, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119293, NM(117), SITE(76559), t119294, uint32_t(4)); }); });
(void)({ const Value t119296 = P15_57365; ({ const Value t119297[] = {({ const Value t119298[] = {TX(7882)}; call(G.s_576, undefined, t119298, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119296, NM(116), SITE(76560), t119297, uint32_t(2)); }); });
(void)({ const Value t119299 = P15_57365; ({ const Value t119300[] = {({ const Value t119301[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119301, uint32_t(5)); }), TX(128)}; invoke(t119299, NM(116), SITE(76561), t119300, uint32_t(2)); }); });
(void)({ const Value t119302 = P15_57365; ({ const Value t119303[] = {({ const Value t119304[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119304, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119302, NM(117), SITE(76562), t119303, uint32_t(4)); }); });
(void)({ const Value t119305 = P15_57365; ({ const Value t119306[] = {({ const Value t119307[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119307, uint32_t(3)); }), TX(116)}; invoke(t119305, NM(116), SITE(76563), t119306, uint32_t(2)); }); });
(void)({ const Value t119308 = P15_57365; ({ const Value t119309[] = {({ const Value t119310[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119310, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119308, NM(127), SITE(76564), t119309, uint32_t(4)); }); });
(void)({ const Value t119311 = P15_57365; ({ const Value t119312[] = {({ const Value t119313[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119313, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119311, NM(117), SITE(76565), t119312, uint32_t(4)); }); });
(void)({ const Value t119314 = P15_57365; ({ const Value t119315[] = {({ const Value t119316[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119316, uint32_t(3)); }), TX(70)}; invoke(t119314, NM(116), SITE(76566), t119315, uint32_t(2)); }); });
(void)({ const Value t119317 = P15_57365; ({ const Value t119318[] = {({ const Value t119319[] = {TX(7883)}; call(G.s_576, undefined, t119319, uint32_t(1)); }), TX(70)}; invoke(t119317, NM(116), SITE(76567), t119318, uint32_t(2)); }); });
(void)({ const Value t119320 = P15_57365; ({ const Value t119321[] = {({ const Value t119322[] = {TX(7884)}; call(G.s_576, undefined, t119322, uint32_t(1)); }), TX(70)}; invoke(t119320, NM(116), SITE(76568), t119321, uint32_t(2)); }); });
(void)({ const Value t119323 = P15_57365; ({ const Value t119324[] = {({ const Value t119325[] = {TX(7885)}; call(G.s_576, undefined, t119325, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119323, NM(116), SITE(76569), t119324, uint32_t(2)); }); });
return undefined;
}
// split2 20217
Value w8616(const Call& c) { (void)c;     Value t_57872 = c[0]; 
return ({ const Value t121352 = ({ const Value t121350 = ({ const Value t121348 = ({ const Value t121345 = Value(array()); ({ const Value t121346[] = {({ const Value t121347 = t_57872; truthy(t121347) ? t121347 : Value(array()); })}; invoke(t121345, NM(358), SITE(77403), t121346, uint32_t(1)); }); }); ({ const Value t121349[] = {Value(function(w8617, "", 1, {}, 2))}; invoke(t121348, NM(206), SITE(77404), t121349, uint32_t(1)); }); }); ({ const Value t121351[] = {Value(function(w8618, "", 1, {}, 2))}; invoke(t121350, NM(16), SITE(77405), t121351, uint32_t(1)); }); }); ({ const Value t121353[] = {global(NM(332), SITE(77406))}; invoke(t121352, NM(70), SITE(77407), t121353, uint32_t(1)); }); });
}
// function 24022
Value w8668(const Call& c) { (void)c;     Value a2_58027 = c[0]; Value b2_58028 = c[1]; 
return add(a2_58027, element(b2_58028, 1.0));
}
// lowOf 24028
Value w8669(const Call& c) { Globals& G = *now_; (void)c;     Value i_58029 = c[0]; 
return ({ const Value t121690 = G.LOW2_717; const Value t121691 = i_58029; Value t121689 = element(t121690, t121691); if (t121689.none()) { t121689 = ({ const Value t121692 = global(NM(14), SITE(77612)); ({ Arr* t121693 = array(1); spread(t121693, ({ const Value t121702 = ({ const Value t121700 = ({ const Value t121698 = ({ const Value t121696 = ({ const Value t121694 = Value(array()); ({ const Value t121695[] = {get(element(G.D_685, i_58029), NM(143), SITE(77613))}; invoke(t121694, NM(358), SITE(77614), t121695, uint32_t(1)); }); }); ({ const Value t121697[] = {TX(67)}; invoke(t121696, NM(17), SITE(77615), t121697, uint32_t(1)); }); }); ({ const Value t121699[] = {regex(TX(343), "")}; invoke(t121698, NM(20), SITE(77616), t121699, uint32_t(1)); }); }); ({ const Value t121701[] = {Value(function(w8670, "", 1, {}, 2))}; invoke(t121700, NM(70), SITE(77617), t121701, uint32_t(1)); }); }); ({ const Value t121703[] = {Value(function(w8671, "", 1, {}, 2))}; invoke(t121702, NM(16), SITE(77618), t121703, uint32_t(1)); }); })); const Value t121693r = invoke(t121692, NM(134), SITE(77619), t121693->a, uint32_t(t121693->n)); keep(t121693); t121693r; }); }); put(t121690, t121691, t121689); } t121689; });
}
// apart 24038
Value w8679(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58041 = c[0]; Value b_58042 = c[1]; 
Value p_58043 = ({ const Value t121751[] = {a2_58041}; call(G.rgb4_724, undefined, t121751, uint32_t(1)); }); Value q2_58044 = ({ const Value t121752[] = {b_58042}; call(G.rgb4_724, undefined, t121752, uint32_t(1)); });
return Value(({ double t121756 = ({ Value t121753 = element(p_58043, 0.0); (num(t121753) - num(element(q2_58044, 0.0))); }); double t121757 = ({ Value t121754 = element(p_58043, 1.0); (num(t121754) - num(element(q2_58044, 1.0))); }); Jhypot({t121756, t121757, ({ Value t121755 = element(p_58043, 2.0); (num(t121755) - num(element(q2_58044, 2.0))); })}); }));
}
// m3 25464
Value f8712(Value b_58165, double t_58166, Value col_58161) { 
return ({ const Value t121912 = col_58161; ({ const Value t121913[] = {Value(function(w8713, "", 2, {b_58165, Value(t_58166)}, 2))}; invoke(t121912, NM(16), SITE(77688), t121913, uint32_t(1)); }); });
}
// slats2 28297
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58800 = c[0]; Value x_58801 = c[1]; Value y_58802 = c[2]; Value w_58803 = c[3]; Value h4_58804 = c[4]; Value t126578 = c[5]; if (t126578.undef()) t126578 = Value(4.0); Value n3_58805 = t126578; Value t126579 = c[6]; if (t126579.undef()) t126579 = TX(119); Value rim4_58806 = t126579; 
Value b_58807 = ({ const Value t126580[] = {x_58801, y_58802, w_58803, h4_58804, Value(1.0)}; call(G.box5_806, undefined, t126580, uint32_t(5)); });
(void)({ const Value t126581 = P15_58800; ({ const Value t126582[] = {b_58807, TX(70)}; invoke(t126581, NM(116), SITE(79277), t126582, uint32_t(2)); }); });
{ double i_58808 = 1.0;
for (; less(Value(i_58808), n3_58805, 2); (i_58808 = (i_58808 + 1.0))) {
(void)({ const Value t126584 = P15_58800; ({ const Value t126585[] = {glue({TX(89), Value(((num(x_58801) - (num(w_58803) / 2.0)) + 1.0)), TX(1), Value(({ double t126587 = (num(y_58802) - (num(h4_58804) / 2.0)); (t126587 + ({ double t126586 = (i_58808 * num(h4_58804)); (t126586 / num(add(n3_58805, Value(1.0)))); })); })), TX(2725), Value((num(w_58803) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t126584, NM(117), SITE(79278), t126585, uint32_t(4)); }); });
} }
(void)({ const Value t126588 = P15_58800; ({ const Value t126589[] = {glue({TX(89), x_58801, TX(1), Value(((num(y_58802) - (num(h4_58804) / 2.0)) + 1.0)), TX(2726), Value((num(h4_58804) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126588, NM(117), SITE(79279), t126589, uint32_t(4)); }); });
(void)({ const Value t126590 = P15_58800; ({ const Value t126591[] = {b_58807, Value(0.6), rim4_58806, Value(0.9)}; invoke(t126590, NM(117), SITE(79280), t126591, uint32_t(4)); }); });
return undefined;
}
// bonnet 28408
Value w8854(const Call& c) { (void)c;     Value P15_58824 = c[0]; 
(void)({ const Value t126756 = P15_58824; ({ const Value t126757[] = {TX(9024), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t126756, NM(127), SITE(79349), t126757, uint32_t(4)); }); });
return undefined;
}
// t 29759
Value f8907(Value q2_59131, Value r4_59132, Value s3_59133, double z_59134) { 
if ((!truthy(q2_59131) || !truthy(s3_59133))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59135 = ({ const double t129029 = ({ double t129028 = ({ Value t129026 = element(r4_59132, 0.0); (num(t129026) - num(element(q2_59131, 0.0))); }); Jhypot(t129028, ({ Value t129027 = element(r4_59132, 1.0); (num(t129027) - num(element(q2_59131, 1.0))); })); }); truthy(t129029) ? t129029 : 1.0; }); double l2_59136 = ({ const double t129033 = ({ double t129032 = ({ Value t129030 = element(s3_59133, 0.0); (num(t129030) - num(element(r4_59132, 0.0))); }); Jhypot(t129032, ({ Value t129031 = element(s3_59133, 1.0); (num(t129031) - num(element(r4_59132, 1.0))); })); }); truthy(t129033) ? t129033 : 1.0; }); double k_59137 = ((z_59134 / 3.0) / (l1_59135 + l2_59136));
return listed({Value((({ Value t129034 = element(s3_59133, 0.0); (num(t129034) - num(element(q2_59131, 0.0))); }) * k_59137)), Value((({ Value t129035 = element(s3_59133, 1.0); (num(t129035) - num(element(q2_59131, 1.0))); }) * k_59137))});
}
// dash 31091
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59474 = c[0]; 
(void)({ const Value t131344[] = {P15_59474, TX(9985), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131344, uint32_t(4)); });
(void)({ const Value t131345 = P15_59474; ({ const Value t131346[] = {TX(9986), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131345, NM(116), SITE(81163), t131346, uint32_t(2)); }); });
(void)({ const Value t131347 = P15_59474; ({ const Value t131348[] = {TX(9987), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131347, NM(116), SITE(81164), t131348, uint32_t(2)); }); });
(void)({ const Value t131349 = P15_59474; ({ const Value t131350[] = {TX(9988), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131349, NM(117), SITE(81165), t131350, uint32_t(4)); }); });
(void)({ const Value t131351 = P15_59474; ({ const Value t131352[] = {TX(9989), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131351, NM(117), SITE(81166), t131352, uint32_t(4)); }); });
Value c2_59475 = TX(9990);
(void)({ const Value t131353 = P15_59474; ({ const Value t131354[] = {c2_59475, TX(70)}; invoke(t131353, NM(116), SITE(81167), t131354, uint32_t(2)); }); });
(void)({ const Value t131355 = P15_59474; ({ const Value t131356[] = {c2_59475, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131355, NM(127), SITE(81168), t131356, uint32_t(4)); }); });
(void)({ const Value t131357 = P15_59474; ({ const Value t131358[] = {c2_59475, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131357, NM(117), SITE(81169), t131358, uint32_t(4)); }); });
(void)({ const Value t131359 = P15_59474; ({ const Value t131360[] = {({ const Value t131361[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131361, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131359, NM(116), SITE(81170), t131360, uint32_t(2)); }); });
for (Walk t131362(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131362.next();) { Value x_59476 = t131362.now();
(void)({ const Value t131363 = P15_59474; ({ const Value t131364[] = {({ const Value t131365[] = {Value((num(x_59476) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131365, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131363, NM(116), SITE(81171), t131364, uint32_t(2)); }); });
}
(void)({ const Value t131366[] = {P15_59474, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131366, uint32_t(7)); });
(void)({ const Value t131367[] = {P15_59474, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131367, uint32_t(4)); });
(void)({ const Value t131368[] = {P15_59474, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131368, uint32_t(7)); });
(void)({ const Value t131369[] = {P15_59474, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131369, uint32_t(7)); });
(void)({ const Value t131370[] = {P15_59474, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131370, uint32_t(7)); });
(void)({ const Value t131371 = P15_59474; ({ const Value t131372[] = {TX(9991), Value(0.4), TX(70), Value(0.7)}; invoke(t131371, NM(117), SITE(81172), t131372, uint32_t(4)); }); });
(void)({ const Value t131373 = P15_59474; ({ const Value t131374[] = {({ const Value t131375[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131375, uint32_t(5)); }), TX(70)}; invoke(t131373, NM(116), SITE(81173), t131374, uint32_t(2)); }); });
(void)({ const Value t131376 = P15_59474; ({ const Value t131377[] = {({ const Value t131378[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131378, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131376, NM(116), SITE(81174), t131377, uint32_t(2)); }); });
(void)({ const Value t131379 = P15_59474; ({ const Value t131380[] = {({ const Value t131381[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131381, uint32_t(5)); }), TX(70)}; invoke(t131379, NM(116), SITE(81175), t131380, uint32_t(2)); }); });
(void)({ const Value t131382 = P15_59474; ({ const Value t131383[] = {TX(9992), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131382, NM(116), SITE(81176), t131383, uint32_t(2)); }); });
(void)({ const Value t131384 = P15_59474; ({ const Value t131385[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131384, NM(117), SITE(81177), t131385, uint32_t(4)); }); });
for (Walk t131386(listed({Value(37.0), Value(46.4), Value(55.8)})); t131386.next();) { Value x_59477 = t131386.now();
{
(void)({ const Value t131387 = P15_59474; ({ const Value t131388[] = {({ const Value t131389[] = {x_59477, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131389, uint32_t(3)); }), TX(70)}; invoke(t131387, NM(116), SITE(81178), t131388, uint32_t(2)); }); });
(void)({ const Value t131390 = P15_59474; ({ const Value t131391[] = {({ const Value t131392[] = {x_59477, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131392, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131390, NM(117), SITE(81179), t131391, uint32_t(4)); }); });
(void)({ const Value t131393 = P15_59474; ({ const Value t131394[] = {({ const Value t131395[] = {Value((num(x_59477) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131395, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131393, NM(116), SITE(81180), t131394, uint32_t(2)); }); });
}
}
(void)({ const Value t131396[] = {P15_59474, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131396, uint32_t(5)); });
return undefined;
}
// jets 35134
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60607 = c[0]; Value x_60608 = c[1]; Value y_60609 = c[2]; 
return ({ const Value t138661 = P15_60607; ({ const Value t138662[] = {({ const Value t138663[] = {Value((num(x_60608) - 1.4)), Value((num(y_60609) - 0.8)), add(x_60608, Value(1.4)), add(y_60609, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t138663, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t138661, NM(129), SITE(83875), t138662, uint32_t(3)); }); });
}
// draw 35243
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60685 = c[0]; Value L5_60686 = c[1]; Value X_60687 = c[2]; 
(void)({ const Value t138822 = P15_60685; ({ const Value t138823[] = {glue({TX(11321), ({ const Value t138824[] = {Value((num(L5_60686) - 4.0))}; call(G.N3_922, undefined, t138824, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t138822, NM(117), SITE(83897), t138823, uint32_t(4)); }); });
Value q2_60688 = ({ const Value t138825[] = {Value((num(L5_60686) * 0.5))}; call(X_60687, undefined, t138825, uint32_t(1)); });
(void)({ const Value t138826[] = {P15_60685, glue({TX(89), ({ const Value t138827[] = {Value((num(q2_60688) * 0.62))}; call(G.N3_922, undefined, t138827, uint32_t(1)); }), TX(6912), ({ const Value t138828[] = {Value((num(q2_60688) * 0.62))}; call(G.N3_922, undefined, t138828, uint32_t(1)); }), TX(1), ({ const Value t138829[] = {Value((num(L5_60686) - 8.0))}; call(G.N3_922, undefined, t138829, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t138826, uint32_t(4)); });
(void)({ const Value t138830[] = {P15_60685, glue({TX(89), ({ const Value t138831[] = {Value((num(q2_60688) * 0.12))}; call(G.N3_922, undefined, t138831, uint32_t(1)); }), TX(11261), ({ const Value t138832[] = {Value((num(q2_60688) * 0.12))}; call(G.N3_922, undefined, t138832, uint32_t(1)); }), TX(1), ({ const Value t138833[] = {Value((num(L5_60686) - 10.0))}; call(G.N3_922, undefined, t138833, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t138830, uint32_t(4)); });
(void)({ const Value t138834[] = {P15_60685, Value((num(q2_60688) * 0.62)), Value((num(q2_60688) * 0.62)), Value(0.0), add(L5_60686, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t138834, uint32_t(7)); });
(void)({ const Value t138835 = P15_60685; ({ const Value t138836[] = {glue({TX(89), ({ const Value t138837[] = {Value(((-num(({ const Value t138838[] = {L5_60686}; call(X_60687, undefined, t138838, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138837, uint32_t(1)); }), TX(1), ({ const Value t138839[] = {Value((num(L5_60686) - 24.0))}; call(G.N3_922, undefined, t138839, uint32_t(1)); }), TX(69), ({ const Value t138840[] = {add(({ const Value t138841[] = {L5_60686}; call(X_60687, undefined, t138841, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138840, uint32_t(1)); }), TX(1), ({ const Value t138842[] = {Value((num(L5_60686) - 24.0))}; call(G.N3_922, undefined, t138842, uint32_t(1)); }), TX(69), ({ const Value t138843[] = {add(({ const Value t138844[] = {L5_60686}; call(X_60687, undefined, t138844, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138843, uint32_t(1)); }), TX(1), ({ const Value t138845[] = {add(L5_60686, Value(6.0))}; call(G.N3_922, undefined, t138845, uint32_t(1)); }), TX(69), ({ const Value t138846[] = {Value(((-num(({ const Value t138847[] = {L5_60686}; call(X_60687, undefined, t138847, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138846, uint32_t(1)); }), TX(1), ({ const Value t138848[] = {add(L5_60686, Value(6.0))}; call(G.N3_922, undefined, t138848, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t138835, NM(116), SITE(83898), t138836, uint32_t(3)); }); });
(void)({ const Value t138849 = P15_60685; ({ const Value t138850[] = {glue({TX(89), ({ const Value t138851[] = {Value(((-num(({ const Value t138852[] = {L5_60686}; call(X_60687, undefined, t138852, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138851, uint32_t(1)); }), TX(1), ({ const Value t138853[] = {Value((num(L5_60686) - 24.6))}; call(G.N3_922, undefined, t138853, uint32_t(1)); }), TX(69), ({ const Value t138854[] = {add(({ const Value t138855[] = {L5_60686}; call(X_60687, undefined, t138855, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138854, uint32_t(1)); }), TX(1), ({ const Value t138856[] = {Value((num(L5_60686) - 24.6))}; call(G.N3_922, undefined, t138856, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t138849, NM(117), SITE(83899), t138850, uint32_t(4)); }); });
for (Walk t138857(listed({Value(0.12), Value(0.88)})); t138857.next();) { Value y_60689 = t138857.now();
{ double i_60690 = 0.0;
for (; (i_60690 < 5.0); (i_60690 = (i_60690 + 1.0))) {
(void)({ const Value t138859 = P15_60685; ({ const Value t138860[] = {({ const Value t138861[] = {Value(((num(q2_60688) * (0.2 + (i_60690 * 0.16))) - 0.8)), Value(((num(L5_60686) * num(y_60689)) - 0.8)), Value(((num(q2_60688) * (0.2 + (i_60690 * 0.16))) + 0.8)), Value(((num(L5_60686) * num(y_60689)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t138861, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t138859, NM(129), SITE(83900), t138860, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 35741
Value w9237(const Call& c) { (void)c;   const Value w_61096 = c.fn->held_()[0];  const Value t139702 = listOf(c[0]); Value u_61103 = element(t139702, 0.0); Value v_61104 = element(t139702, 1.0); Value c2_61105 = element(t139702, 2.0); 
return listed({add(u_61103, Value((num(w_61096) * 0.85))), Value((num(v_61104) - 0.3)), c2_61105});
}
// crank5 37051
Value w9329(const Call& c) { (void)c;     Value D11_61446 = c[0]; Value b_61447 = c[1]; Value h4_61448 = c[2]; Value x_61449 = c[3]; Value y_61450 = c[4]; Value t141420 = c[5]; if (t141420.undef()) t141420 = TX(152); Value col_61451 = t141420; 
(void)({ const Value t141421 = D11_61446; ({ const Value t141422[] = {({ const Value t141423 = D11_61446; ({ const Value t141424[] = {b_61447, h4_61448, Value(2.4)}; invoke(t141423, NM(15), SITE(84951), t141424, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141421, NM(116), SITE(84952), t141422, uint32_t(4)); }); });
(void)({ const Value t141425 = D11_61446; ({ const Value t141426[] = {({ const Value t141427 = D11_61446; ({ const Value t141428[] = {b_61447, h4_61448, Value(2.4)}; invoke(t141427, NM(15), SITE(84953), t141428, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141425, NM(48), SITE(84954), t141426, uint32_t(5)); }); });
(void)({ const Value t141429 = D11_61446; ({ const Value t141430[] = {listed({listed({b_61447, h4_61448}), listed({add(b_61447, x_61449), add(h4_61448, y_61450)})}), Value(1.7), col_61451, Value(1.0), Value(3.0)}; invoke(t141429, NM(117), SITE(84955), t141430, uint32_t(5)); }); });
(void)({ const Value t141431 = D11_61446; ({ const Value t141432[] = {({ const Value t141433 = D11_61446; ({ const Value t141434[] = {add(b_61447, x_61449), add(h4_61448, y_61450), Value(2.0)}; invoke(t141433, NM(15), SITE(84956), t141434, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141431, NM(116), SITE(84957), t141432, uint32_t(4)); }); });
(void)({ const Value t141435 = D11_61446; ({ const Value t141436[] = {({ const Value t141437 = D11_61446; ({ const Value t141438[] = {add(b_61447, x_61449), add(h4_61448, y_61450), Value(2.0)}; invoke(t141437, NM(15), SITE(84958), t141438, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141435, NM(48), SITE(84959), t141436, uint32_t(5)); }); });
return undefined;
}
// begins 37857
Value w9398(const Call& c) { (void)c;     Value t_61686 = c[0]; Value l_61687 = c[1]; Value e_61688 = c[2]; 
Value a2_61689 = add(get(t_61686, NM(103), SITE(85309)), e_61688);
for (Walk t142039(l_61687); t142039.next();) { Value q2_61690 = t142039.now();
if ((((!equal(q2_61690, t_61686) && equal(get(q2_61690, NM(83), SITE(85310)), TX(492))) && !truthy(get(q2_61690, NM(484), SITE(85311)))) && ({ Value t142040 = get(q2_61690, NM(103), SITE(85312)); less(t142040, get(t_61686, NM(103), SITE(85313)), 0); }))) {
(void)(a2_61689 = Value(({ Value t142041 = a2_61689; Jmax(num(t142041), (num(get(q2_61690, NM(101), SITE(85314))) - num(e_61688))); })));
}
}
return a2_61689;
}
// function 38798
Value w9488(const Call& c) { (void)c;   const Value css12_62040 = c.fn->held_()[0]; const Value lit8_62035 = c.fn->held_()[1]; const Value step5_62079 = c.fn->held_()[2]; const Value K2_62037 = c.fn->held_()[3]; const Value q2_62036 = c.fn->held_()[4];  Value v_62085 = c[0]; 
return ({ const Value t142698[] = {({ const Value t142699[] = {v_62085, step5_62079}; call(lit8_62035, undefined, t142699, uint32_t(2)); }), Value(({ Value t142700 = get(K2_62037, NM(1406), SITE(85818)); (num(t142700) * (1.0 - (0.4 * num(q2_62036)))); }))}; call(css12_62040, undefined, t142698, uint32_t(2)); });
}
// say 39102
Value w9519(const Call& c) { (void)c;     Value l_62225 = c[0]; 
return Value(function(w9520, "", 1, {l_62225}, 2));
}
// parse 39347
Value w9533(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62258 = c[0]; 
if (!equal(Value(kindOf(f3_62258)), TX(523))) {
return listed({null, Value((truthy(({ const Value t142947 = f3_62258; !truthy(t142947) ? t142947 : ({ const Value t142946 = get(f3_62258, NM(211), SITE(85997)); truthy(t142946) ? t142946 : ({ const Value t142944 = G.SOFT_1141; ({ const Value t142945[] = {f3_62258}; invoke(t142944, NM(84), SITE(85998), t142945, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_62258, 0.0), TX(1788))) {
return listed({({ const Value t142948 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t142949[] = {Value(function(w9534, "", 1, {f3_62258}, 2))}; invoke(t142948, NM(16), SITE(85999), t142949, uint32_t(1)); }); }), Value((less(lengthOf(f3_62258, SITE(86002)), Value(7.0), 1) ? (num(({ const Value t142950[] = {({ const Value t142951 = f3_62258; ({ const Value t142952[] = {Value(7.0), Value(9.0)}; invoke(t142951, NM(74), SITE(86001), t142952, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86000)), undefined, t142950, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_62259 = ({ const Value t142959 = ({ const Value t142957 = ({ const Value t142953 = f3_62258; ({ const Value t142954[] = {add(({ const Value t142955 = f3_62258; ({ const Value t142956[] = {TX(251)}; invoke(t142955, NM(229), SITE(86003), t142956, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142953, NM(74), SITE(86004), t142954, uint32_t(2)); }); }); ({ const Value t142958[] = {TX(1)}; invoke(t142957, NM(20), SITE(86005), t142958, uint32_t(1)); }); }); ({ const Value t142960[] = {global(NM(305), SITE(86006))}; invoke(t142959, NM(16), SITE(86007), t142960, uint32_t(1)); }); });
return listed({({ const Value t142961 = q2_62259; ({ const Value t142962[] = {Value(0.0), Value(3.0)}; invoke(t142961, NM(74), SITE(86008), t142962, uint32_t(2)); }); }), ({ const Value t142963 = element(q2_62259, 3.0); !t142963.none() ? t142963 : Value(1.0); })});
}
// roughOf 40223
Value w9574(const Call& c) { (void)c;     Value K2_62448 = c[0]; 
return ({ const Value t143273 = K2_62448; Value t143272 = get(t143273, NM(2913), SITE(86289)); if (t143272.none()) { t143272 = ({ Value t143274 = get(K2_62448, NM(501), SITE(86291)); f517(t143274, get(get(K2_62448, NM(268), SITE(86292)), NM(174), SITE(86293))); }); set(t143273, NM(2913), t143272, SITE(86290)); } t143272; });
}
// function 41130
Value w9643(const Call& c) { (void)c;     Value v_62901 = c[0]; 
return Value((num(v_62901) * 0.8));
}
// zu 41728
Value f9705(Value u_63191, double z0_63164, Value B14_63163) { Globals& G = *now_; 
return ({ const Value t145198[] = {Value(z0_63164), B14_63163, u_63191}; call(G.mix3_265, undefined, t145198, uint32_t(3)); });
}
// rib 41728
Value f9706(Value X_63192, Value col_63193, double w_63194, Value cut3_63176, double N8_63178, Value H7_63166, Value c2_63161, double z0_63164, Value B14_63163, Value K2_63157) { Globals& G = *now_; 
{ double a2_63195 = 0.0;
for (; (a2_63195 < 3.0); (a2_63195 = (a2_63195 + 1.0))) {
{
Value u0_63196 = element(cut3_63176, a2_63195); Value u1_63197 = element(cut3_63176, (a2_63195 + 1.0)); double rise_63198 = ((a2_63195 == 1.0) ? 15.0 : 11.0); Value up6_63199 = Value(array()); Value lo_63200 = Value(array()); Value bars7_63201 = Value(array());
{ double e_63202 = 0.0;
for (; (e_63202 <= N8_63178); (e_63202 = (e_63202 + 1.0))) {
{
double v_63203 = (e_63202 / N8_63178); Value z_63204 = f9705(({ const Value t145201[] = {u0_63196, u1_63197, Value(v_63203)}; call(G.mix3_265, undefined, t145201, uint32_t(3)); }), z0_63164, B14_63163); double h4_63205 = (((4.0 * v_63203) * (1.0 - v_63203)) * rise_63198);
(void)({ const Value t145202 = up6_63199; ({ const Value t145203[] = {f9702(X_63192, add(add(H7_63166, Value(h4_63205)), Value(1.6)), z_63204, K2_63157)}; invoke(t145202, NM(2), SITE(87503), t145203, uint32_t(1)); }); });
(void)({ const Value t145204 = lo_63200; ({ const Value t145205[] = {f9702(X_63192, Value((num(add(H7_63166, Value((h4_63205 * 0.9)))) - 0.2)), z_63204, K2_63157)}; invoke(t145204, NM(2), SITE(87504), t145205, uint32_t(1)); }); });
if (truthy(({ const double t145206 = e_63202; !truthy(t145206) ? Value(t145206) : Value((e_63202 < N8_63178)); }))) {
(void)({ const Value t145207 = bars7_63201; ({ const Value t145208[] = {listed({f9702(X_63192, H7_63166, z_63204, K2_63157), f9702(X_63192, add(H7_63166, Value(h4_63205)), z_63204, K2_63157)})}; invoke(t145207, NM(2), SITE(87505), t145208, uint32_t(1)); }); });
}
}
} }
(void)f9703(({ Arr* t145209 = array(2); spread(t145209, up6_63199); spread(t145209, ({ const Value t145210 = lo_63200; invoke(t145210, NM(59), SITE(87506), nullptr, uint32_t(0)); })); Value{t145209}; }), col_63193, undefined, c2_63161, K2_63157);
(void)({ const Value t145211 = c2_63161; invoke(t145211, NM(119), SITE(87507), nullptr, uint32_t(0)); });
for (Walk t145212(bars7_63201); t145212.next();) { const Value t145213 = listOf(t145212.now()); Value s2_63206 = element(t145213, 0.0); Value t_63207 = element(t145213, 1.0);
{
(void)({ const Value t145214 = c2_63161; ({ Arr* t145215 = array(1); spread(t145215, s2_63206); const Value t145215r = invoke(t145214, NM(326), SITE(87508), t145215->a, uint32_t(t145215->n)); keep(t145215); t145215r; }); });
(void)({ const Value t145216 = c2_63161; ({ Arr* t145217 = array(1); spread(t145217, t_63207); const Value t145217r = invoke(t145216, NM(276), SITE(87509), t145217->a, uint32_t(t145217->n)); keep(t145217); t145217r; }); });
}
}
(void)({ const Value t145218 = col_63193; set(c2_63161, NM(289), t145218, SITE(87510)); t145218; });
(void)({ const double t145219 = w_63194; set(c2_63161, NM(290), Value(t145219), SITE(87511)); t145219; });
(void)({ const Value t145220 = c2_63161; invoke(t145220, NM(291), SITE(87512), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 42164
Value w9761(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145727 = ({ const Value t145725 = G.FLYING_1288; ({ const Value t145726[] = {Value(7.2)}; invoke(t145725, NM(140), SITE(87864), t145726, uint32_t(1)); }); }); add(t145727, get(G.FLYING_1288, NM(174), SITE(87865))); });
}
// refuge 42956
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63823 = c[0]; Value i_63824 = c[1]; Value T6_63825 = c[2]; 
const Value t146836 = K2_63823; needObject(t146836); Value c2_63826 = get(t146836, NM(186), SITE(88558)); const Value t146837 = T6_63825; needObject(t146837); Value m3_63827 = get(t146837, NM(302), SITE(88559)); Value X_63828 = get(t146837, NM(477), SITE(88560)); Value y_63829 = get(t146837, NM(8), SITE(88561)); Value mat5_63830 = get(t146837, NM(559), SITE(88562)); double w_63831 = 17.0;
(void)({ const Value t146838 = get(T6_63825, NM(49), SITE(88563)); set(c2_63826, NM(289), t146838, SITE(88564)); t146838; });
(void)({ const double t146839 = 0.8; set(c2_63826, NM(290), Value(t146839), SITE(88565)); t146839; });

(void)({ Value t146841 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63831), Value(0.0)}), listed({Value((w_63831 + 4.0)), Value((-4.0))})}); f9846(t146841, ({ const Value t146840[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63830, undefined, t146840, uint32_t(1)); }), c2_63826, X_63828, m3_63827, y_63829); });
(void)({ Value t146843 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63831), Value(7.5)}), listed({Value(w_63831), Value(0.0)})}); f9846(t146843, ({ const Value t146842[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63830, undefined, t146842, uint32_t(1)); }), c2_63826, X_63828, m3_63827, y_63829); });
(void)({ Value t146846 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63831 - 2.0)), Value(11.5)}), listed({Value((w_63831 + 1.0)), Value(7.3)})}); f9846(t146846, (less(get(K2_63823, NM(613), SITE(88566)), Value(0.3), 1) ? ({ const Value t146844[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63830, undefined, t146844, uint32_t(1)); }) : ({ const Value t146845[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63830, undefined, t146845, uint32_t(1)); })), c2_63826, X_63828, m3_63827, y_63829); });
{ double f3_63838 = 0.0;
for (; (f3_63838 < 2.0); (f3_63838 = (f3_63838 + 1.0))) {
{ double e_63839 = 0.0;
for (; (e_63839 < 6.0); (e_63839 = (e_63839 + 1.0))) {
{
(void)({ const Value t146860 = ({ const Value t146849 = K2_63823; ({ const Value t146850[] = {({ const Value t146851[] = {K2_63823, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146852 = get(K2_63823, NM(207), SITE(88567)); ({ const Value t146853[] = {({ const Value t146854 = T6_63825; ({ const Value t146855[] = {Value(4.0), Value(({ double t146856 = (e_63839 * 2.0); (t146856 + f3_63838); }))}; invoke(t146854, NM(61), SITE(88568), t146855, uint32_t(2)); }); }), ({ const Value t146857 = T6_63825; ({ const Value t146858[] = {Value(14.0), Value(({ double t146859 = (e_63839 * 2.0); (t146859 + f3_63838); }))}; invoke(t146857, NM(61), SITE(88569), t146858, uint32_t(2)); }); })}; invoke(t146852, NM(154), SITE(88570), t146853, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146851, uint32_t(3)); })}; invoke(t146849, NM(555), SITE(88571), t146850, uint32_t(1)); }); }); set(c2_63826, NM(27), t146860, SITE(88572)); t146860; });
(void)({ const Value t146861 = c2_63826; ({ const Value t146862[] = {add(X_63828, Value(((1.4 + (e_63839 * 2.7)) * num(m3_63827)))), Value((num(y_63829) - ((2.6 + (f3_63838 * 3.2)) * num(m3_63827)))), Value(Jmax(1.0, (1.1 * num(m3_63827)))), Value(Jmax(1.0, (1.3 * num(m3_63827))))}; invoke(t146861, NM(46), SITE(88573), t146862, uint32_t(4)); }); });
if (less(m3_63827, Value(1.0), 1)) {
{
(void)({ const Value t146864 = ({ const Value t146863[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63830, undefined, t146863, uint32_t(1)); }); set(c2_63826, NM(27), t146864, SITE(88574)); t146864; });
(void)({ const Value t146865 = c2_63826; ({ const Value t146866[] = {add(X_63828, Value(((0.9 + (e_63839 * 2.7)) * num(m3_63827)))), Value((num(y_63829) - ((2.6 + (f3_63838 * 3.2)) * num(m3_63827)))), Value((0.45 * num(m3_63827))), Value((1.3 * num(m3_63827)))}; invoke(t146865, NM(46), SITE(88575), t146866, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146868 = ({ const Value t146867[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63830, undefined, t146867, uint32_t(1)); }); set(c2_63826, NM(27), t146868, SITE(88576)); t146868; });
if (less(m3_63827, Value(0.7), 1)) {
(void)({ const Value t146869 = c2_63826; ({ const Value t146870[] = {add(X_63828, Value((7.9 * num(m3_63827)))), Value((num(y_63829) - (2.3 * num(m3_63827)))), Value((1.3 * num(m3_63827))), Value((2.3 * num(m3_63827)))}; invoke(t146869, NM(46), SITE(88577), t146870, uint32_t(4)); }); });
}
(void)({ Value t146871 = add(X_63828, Value(((w_63831 + 2.5) * num(m3_63827)))); f582(K2_63823, t146871, y_63829, Value(Jmax(num(m3_63827), 0.8)), 8.0, get(i_63824, NM(492), SITE(88578))); });
return undefined;
}
// function 42989
Value w9850(const Call& c) { (void)c;   const Value c2_63843 = c.fn->held_()[0]; const Value X_63847 = c.fn->held_()[1]; const Value m3_63846 = c.fn->held_()[2]; const Value y_63848 = c.fn->held_()[3];  const Value t146967 = listOf(c[0]); Value a2_63860 = element(t146967, 0.0); Value b_63861 = element(t146967, 1.0); Value e_63862 = c[1]; 
return ({ const Value t146968 = c2_63843; const Value t146969 = element(t146968, (truthy(e_63862) ? TX(257) : TX(258))); ({ const Value t146970[] = {add(X_63847, Value((num(a2_63860) * num(m3_63846)))), Value((num(y_63848) - (num(b_63861) * num(m3_63846))))}; call(t146969, t146968, t146970, uint32_t(2)); }); });
}
// way4 43145
Value f9871(double u2_63978, Value a0_63934, Value a1_63935, Value a2_63936) { 
return ((u2_63978 < 0.52) ? f9870(a0_63934, a1_63935, (u2_63978 / 0.52), 9.0) : f9870(a1_63935, a2_63936, ((u2_63978 - 0.52) / 0.48), 6.0));
}
// chimney 44645
Value w9953(const Call& c) { (void)c;     Value P15_64570 = c[0]; Value a2_64571 = c[1]; Value h4_64572 = c[2]; Value w_64573 = c[3]; Value t149195 = c[4]; if (t149195.undef()) t149195 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64574 = t149195; 
(void)({ const Value t149196 = P15_64570; ({ const Value t149197[] = {Value((num(a2_64571) - (num(w_64573) / 2.0))), Value(0.0), w_64573, h4_64572, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64573) * 0.62))}; invoke(t149196, NM(570), SITE(90303), t149197, uint32_t(6)); }); });
{ double e_64575 = 0.0;
for (; (e_64575 < 3.0); (e_64575 = (e_64575 + 1.0))) {
{
double u_64576 = (0.8 + (e_64575 * 0.072)); double q2_64577 = ((num(w_64573) * (1.0 - (0.38 * u_64576))) / 2.0);
(void)({ const Value t149199 = P15_64570; ({ const Value t149200[] = {Value((num(a2_64571) - q2_64577)), Value((num(h4_64572) * u_64576)), Value((q2_64577 * 2.0)), Value((num(h4_64572) * 0.036)), bands_64574, Value(false)}; invoke(t149199, NM(476), SITE(90304), t149200, uint32_t(6)); }); });
}
} }
(void)({ const Value t149201 = P15_64570; ({ const Value t149202[] = {a2_64571, add(h4_64572, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t149201, NM(133), SITE(90305), t149202, uint32_t(6)); }); });
return undefined;
}
// lakes 45899
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65307 = c[0]; Value X_65308 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151515[] = {({ Value t151518 = ({ const Value t151516[] = {sd_65307, Value(1422.0), Value((num(X_65308) / 2300.0))}; call(G.noise_269, undefined, t151516, uint32_t(3)); }); add(t151518, Value((0.3 * num(({ const Value t151517[] = {sd_65307, Value(1423.0), Value((num(X_65308) / 700.0))}; call(G.noise_269, undefined, t151517, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151515, uint32_t(3)); })))));
}
// a2 46428
double f10097(Value q2_65690, Value sd_65685, Value n3_65687) { Globals& G = *now_; 
return double(i32((num(({ const Value t152226[] = {sd_65685, Value(1752.0), q2_65690}; call(G.hash_268, undefined, t152226, uint32_t(3)); })) * num(n3_65687))) | i32(0.0));
}
// warm 46792
Value w10125(const Call& c) { (void)c;     Value e_65781 = c[0]; 
return Value(((less(get(e_65781, NM(613), SITE(92268)), Value(0.3), 0) && less(get(e_65781, NM(614), SITE(92269)), Value(84.0), 1)) && less(get(e_65781, NM(614), SITE(92270)), Value(304.0), 0)));
}
// species 47199
Value w10142(const Call& c) { (void)c;     Value r4_65798 = c[0]; 
return (less(r4_65798, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65798, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// umbrella 47258
Value w10150(const Call& c) { (void)c;     Value P15_65825 = c[0]; Value a2_65826 = c[1]; Value h4_65827 = c[2]; Value w_65828 = c[3]; Value q2_65829 = c[4]; 
(void)({ const Value t152474 = P15_65825; ({ const Value t152475[] = {listed({listed({listed({a2_65826, Value(0.0)}), listed({a2_65826, h4_65827})})}), get(P15_65825, NM(190), SITE(92302)), Value(1.0)}; invoke(t152474, NM(210), SITE(92303), t152475, uint32_t(3)); }); });
(void)({ const Value t152476 = P15_65825; ({ const Value t152477[] = {listed({listed({Value((num(a2_65826) - num(w_65828))), Value((num(h4_65827) - 0.5))}), listed({Value((num(a2_65826) - (num(w_65828) * 0.5))), Value((num(h4_65827) - 0.05))}), listed({a2_65826, add(h4_65827, Value(0.15))}), listed({add(a2_65826, Value((num(w_65828) * 0.5))), Value((num(h4_65827) - 0.05))}), listed({add(a2_65826, w_65828), Value((num(h4_65827) - 0.5))})}), q2_65829}; invoke(t152476, NM(562), SITE(92304), t152477, uint32_t(2)); }); });
return undefined;
}
// species 48387
Value w10235(const Call& c) { (void)c;     Value r4_66338 = c[0]; 
return (less(r4_66338, Value(0.85), 0) ? listed({TX(537), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// outlook 49298
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value w_66377 = c[0]; Value X_66378 = c[1]; Value side8_66379 = c[2]; 
double q2_66380 = (num(X_66378) / 40.0); double i_66381 = std::floor(q2_66380); double u_66382 = (q2_66380 - i_66381);
return ({ const Value t153903[] = {Value(({ Value t153904 = f832(w_66377, ((i_66381 - 1.0) * 40.0), side8_66379); Value t153905 = f832(w_66377, (i_66381 * 40.0), side8_66379); Jmax(Jmax(num(t153904), num(t153905)), num(f832(w_66377, ((i_66381 + 1.0) * 40.0), side8_66379))); })), Value(({ Value t153906 = f832(w_66377, (i_66381 * 40.0), side8_66379); Value t153907 = f832(w_66377, ((i_66381 + 1.0) * 40.0), side8_66379); Jmax(Jmax(num(t153906), num(t153907)), num(f832(w_66377, ((i_66381 + 2.0) * 40.0), side8_66379))); })), Value(u_66382)}; call(G.mix3_265, undefined, t153903, uint32_t(3)); });
}
// curve3 49441
Value w10272(const Call& c) { (void)c;     Value d_66454 = c[0]; Value v_66455 = c[1]; Value a2_66456 = c[2]; Value j_66457 = c[3]; Value T6_66458 = c[4]; 
double V5_66459 = (num(v_66455) * num(T6_66458)); double A3_66460 = ((num(a2_66456) * num(T6_66458)) * num(T6_66458)); double J4_66461 = (((num(j_66457) * num(T6_66458)) * num(T6_66458)) * num(T6_66458)); double p_66462 = (((num(d_66454) - V5_66459) - (A3_66460 / 2.0)) - (J4_66461 / 6.0)); double q2_66463 = (((-V5_66459) - A3_66460) - (J4_66461 / 2.0)); double r4_66464 = ((-A3_66460) - J4_66461); double s2_66465 = (-J4_66461);
return made(SHAPE(1602), {T6_66458, Value(V5_66459), Value(A3_66460), Value(J4_66461), listed({Value(((((35.0 * p_66462) - (15.0 * q2_66463)) + (2.5 * r4_66464)) - (s2_66465 / 6.0))), Value((((((-84.0) * p_66462) + (39.0 * q2_66463)) - (7.0 * r4_66464)) + (s2_66465 / 2.0))), Value(((((70.0 * p_66462) - (34.0 * q2_66463)) + (6.5 * r4_66464)) - (s2_66465 / 2.0))), Value((((((-20.0) * p_66462) + (10.0 * q2_66463)) - (2.0 * r4_66464)) + (s2_66465 / 6.0)))})});
}
// hexOf 50401
Value w10339(const Call& c) { (void)c;     Value h4_66631 = c[0]; 
return ({ const Value t154329 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t154330[] = {Value(function(w10340, "", 1, {h4_66631}, 2))}; invoke(t154329, NM(16), SITE(93356), t154330, uint32_t(1)); }); });
}
// function 50608
Value w10342(const Call& c) { (void)c;     Value q2_66636 = c[0]; Value e_66637 = c[1]; 
return add(q2_66636, element(e_66637, 1.0));
}
// m3 52649
Value w10528(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_67535 = c.fn->held_()[0]; const Value o_67525 = c.fn->held_()[1]; const Value h4_67537 = c.fn->held_()[2];  Value k_67544 = c[0]; 
return made(SHAPE(1647), {Value(({ double t156613 = (num(get(r4_67535, NM(493), SITE(95721))) - num(k_67544)); Jmin(t156613, (num(({ const Value t156611 = self; ({ const Value t156612[] = {o_67525}; invoke(t156611, NM(493), SITE(95722), t156612, uint32_t(1)); }); })) - num(h4_67537))); })), Value(({ Value t156616 = add(get(r4_67535, NM(493), SITE(95723)), k_67544); Jmax(num(t156616), num(add(({ const Value t156614 = self; ({ const Value t156615[] = {o_67525}; invoke(t156614, NM(493), SITE(95724), t156615, uint32_t(1)); }); }), h4_67537))); }))});
}
// function 53310
Value w10581(const Call& c) { (void)c;     Value p_67878 = c[0]; Value q3_67879 = c[1]; 
return Value(({ Value t157539 = get(p_67878, NM(1237), SITE(96660)); (num(t157539) - num(get(q3_67879, NM(1237), SITE(96661)))); }));
}
// steady 53360
Value w10584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67896 = c[0]; 
return Value(((less(get(o_67896, NM(370), SITE(96704)), Value(0.0), 1) && !!truthy(get(o_67896, NM(834), SITE(96705)))) && less(get(o_67896, NM(81), SITE(96706)), Value(0.45), 0)));
}
// over 53828
Value w10613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68099 = c[0]; 
return Value((({ Value t158287 = ({ const Value t158285 = self; ({ const Value t158286[] = {o_68099, Value(0.02)}; invoke(t158285, NM(1320), SITE(97464), t158286, uint32_t(2)); }); }); less(t158287, get(o_68099, NM(81), SITE(97465)), 2); }) || ({ Value t158291 = ({ double t158290 = ({ Value t158288 = get(o_68099, NM(81), SITE(97466)); (num(t158288) * G.LANE4_1723); }); add(Value(t158290), ({ const Value t158289[] = {o_68099}; call(G.halfOf_1700, undefined, t158289, uint32_t(1)); })); }); less(t158291, get(self, NM(595), SITE(97467)), 0); })));
}
// function 54491
Value w10676(const Call& c) { (void)c;   const Value o_68382 = c.fn->held_()[0]; const Value secs2_68383 = c.fn->held_()[1]; const Value E2_68384 = c.fn->held_()[2];  Value x_68385 = c[0]; 
return Value((((less(get(x_68385, NM(370), SITE(98390)), Value(0.0), 0) && !truthy(get(x_68385, NM(780), SITE(98391)))) && ({ Value t159194 = get(x_68385, NM(103), SITE(98392)); less(t159194, Value((num(get(o_68382, NM(103), SITE(98393))) - 6.0)), 1); })) && less(Value(({ double t159198 = ({ Value t159195 = get(x_68385, NM(103), SITE(98394)); (num(t159195) - (num(get(x_68385, NM(85), SITE(98395))) / 2.0)); }); (t159198 - ((less(get(x_68385, NM(296), SITE(98398)), Value(0.5), 1) ? ({ Value t159197 = get(x_68385, NM(296), SITE(98396)); Jmax(num(t159197), num(({ const Value t159196 = get(x_68385, NM(2525), SITE(98397)); truthy(t159196) ? t159196 : Value(0.0); }))); }) : 0.0) * num(secs2_68383))); })), E2_68384, 0)));
}
// function 56258
Value w10803(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_68975 = num(c.fn->held_()[0]); const Value someLane_68989 = c.fn->held_()[1]; const Value on14_69001 = c.fn->held_()[2]; const Value area6_68981 = c.fn->held_()[3]; const Value w_68973 = c.fn->held_()[4]; const Value free4_68983 = c.fn->held_()[5]; const Value N8_68976 = c.fn->held_()[6]; const bool fresh5_68996 = truthy(c.fn->held_()[7]); const Value D11_68998 = c.fn->held_()[8]; const Value out10_68972 = c.fn->held_()[9];  Value h4_69098 = c[0]; 
bool wide5_69099 = ({ Value t161343 = ({ const Value t161342[] = {Value(0.0)}; call(h4_69098, undefined, t161342, uint32_t(1)); }); less(t161343, Value((equal(get(self, NM(80), SITE(100822)), TX(560)) ? 0.5 : 0.32)), 0); }); double l_69100 = (wide5_69099 ? (4.0 + (16.0 * Jpow(num(({ const Value t161344[] = {Value(1.0)}; call(h4_69098, undefined, t161344, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t161345[] = {Value(1.0)}; call(h4_69098, undefined, t161345, uint32_t(1)); })), 1.5)))); double X_69101 = (S03_68975 + ({ Value t161347 = ({ const Value t161346[] = {Value(2.0)}; call(h4_69098, undefined, t161346, uint32_t(1)); }); (num(t161347) * G.CELL6_1813); })); double c2_69102 = f10793(Value(X_69101), ({ const Value t161348[] = {Value(3.0)}; call(h4_69098, undefined, t161348, uint32_t(1)); }), w_68973);
if (!truthy(f10800(Value((X_69101 - 3.0)), Value(((X_69101 + l_69100) + 3.0)), free4_68983, N8_68976))) {
return undefined;
}
double u_69103 = (wide5_69099 ? 1.72 : (0.45 + (0.5 * num(({ const Value t161349[] = {Value(4.0)}; call(h4_69098, undefined, t161349, uint32_t(1)); }))))); double o_69104 = (wide5_69099 ? c2_69102 : (c2_69102 + ({ double t161353 = ({ double t161351 = (less(({ const Value t161350[] = {Value(5.0)}; call(h4_69098, undefined, t161350, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161351 * G.TRACK_313); }); (t161353 * (0.7 + (0.5 * num(({ const Value t161352[] = {Value(6.0)}; call(h4_69098, undefined, t161352, uint32_t(1)); }))))); }))); Value f3_69105 = f10799(({ const Value t161354[] = {Value(7.0)}; call(h4_69098, undefined, t161354, uint32_t(1)); }), fresh5_68996, D11_68998); double k_69106 = ({ double t161356 = (num(({ const Value t161355[] = {Value(8.0)}; call(h4_69098, undefined, t161355, uint32_t(1)); })) - 0.5); (t161356 * ((equal(get(self, NM(80), SITE(100823)), TX(560)) || equal(get(self, NM(80), SITE(100824)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t161360 = listed({listed({Value(X_69101), Value((o_69104 - u_69103))}), listed({Value((X_69101 + l_69100)), Value(((o_69104 - u_69103) + (k_69106 * 0.2)))}), listed({Value(((X_69101 + l_69100) + k_69106)), Value((o_69104 + u_69103))}), listed({Value((X_69101 + k_69106)), Value(((o_69104 + u_69103) - (k_69106 * 0.3)))})}); f10783(t161360, f3_69105, made(SHAPE(1684), {Value(((less(f3_69105, Value(0.8), 0) && less(({ const Value t161357[] = {Value(11.0)}; call(h4_69098, undefined, t161357, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t161358[] = {Value(9.0)}; call(h4_69098, undefined, t161358, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69102 == 0.0) && less(f3_69105, Value(1.0), 0)) && (l_69100 > 2.0)) && less(({ const Value t161359[] = {Value(10.0)}; call(h4_69098, undefined, t161359, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_68972); });
return undefined;
}
// function 56517
Value w10849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_69384 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_69385 = ({ const Value t161861 = ({ const Value t161859 = ({ const Value t161857 = ({ const Value t161855 = self; ({ const Value t161856[] = {j_69384->v}; invoke(t161855, NM(1215), SITE(100972), t161856, uint32_t(1)); }); }); ({ const Value t161858[] = {Value(function(w10850, "", 1, {}, 2))}; invoke(t161857, NM(70), SITE(100973), t161858, uint32_t(1)); }); }); ({ const Value t161860[] = {Value(function(w10851, "", 1, {}, 2))}; invoke(t161859, NM(16), SITE(100974), t161860, uint32_t(1)); }); }); ({ const Value t161862[] = {Value(function(w10852, "", 2, {}, 2))}; invoke(t161861, NM(78), SITE(100975), t161862, uint32_t(1)); }); }); Value keep4_69386 = Value(array());
for (Walk t161863(l_69385); t161863.next();) { Value s3_69391 = t161863.now();
if ((!truthy(lengthOf(keep4_69386, SITE(100976))) || ((num(s3_69391) - num(({ const Value t161864 = keep4_69386; ({ const Value t161865[] = {Value((-1.0))}; invoke(t161864, NM(81), SITE(100977), t161865, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t161866 = keep4_69386; ({ const Value t161867[] = {s3_69391}; invoke(t161866, NM(2), SITE(100978), t161867, uint32_t(1)); }); });
}
}
return keep4_69386;
}
// phone 56555
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value t_69418 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t161898[] = {Value((num(t_69418) * 7.0))}; call(G.sin3_1842, undefined, t161898, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// work 56571
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value t_69430 = c[0]; 
return made(SHAPE(1694), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t161924[] = {Value((num(t_69430) * 4.0))}; call(G.sin3_1842, undefined, t161924, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t161925[] = {Value(((num(t_69430) * 4.0) + 0.5))}; call(G.sin3_1842, undefined, t161925, uint32_t(1)); })))))}), Value(0.3)});
}
// laugh 56669
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value t_69492 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.1 * num(({ const Value t162039[] = {({ const Value t162040[] = {Value((num(t_69492) * 6.0))}; call(G.sin3_1842, undefined, t162040, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162039, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t162041[] = {Value((num(t_69492) * 12.0))}; call(G.sin3_1842, undefined, t162041, uint32_t(1)); })))))});
}
// warrior 56717
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value t_69528 = c[0]; 
return made(SHAPE(1726), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t162085[] = {t_69528}; call(G.sin3_1842, undefined, t162085, uint32_t(1)); }))))});
}
// function 60873
Value w11062(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_69899 = c.fn->held_()[0]; const Value side8_69900 = c.fn->held_()[1];  Value z_69915 = c[0]; 
return ({ const Value t162748 = self; ({ const Value t162749[] = {X_69899, side8_69900, z_69915}; invoke(t162748, NM(754), SITE(101327), t162749, uint32_t(3)); }); });
}
// begin 61521
static Sleeper g11165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70263 = c[0]; 
Value p_70264 = get(self, NM(124), SITE(101983)); Value N8_70265 = get(S44_70263, NM(219), SITE(101984)); Value k_70266 = ({ const Value t163576 = S44_70263; ({ const Value t163577[] = {({ Obj* t163578 = object(8); copyInto(t163578, ({ const Value t163579 = S44_70263; ({ const Value t163580[] = {({ const Value t163581 = S44_70263; ({ const Value t163582[] = {TX(1363), TX(1342), TX(1119), TX(1161)}; invoke(t163581, NM(1128), SITE(101985), t163582, uint32_t(4)); }); })}; invoke(t163579, NM(425), SITE(101986), t163580, uint32_t(1)); }); })); t163578->put(NM(84), ({ 0.0; undefined; })); t163578->put(NM(297), ({ const Value t163583 = S44_70263; ({ const Value t163584[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163583, NM(1128), SITE(101987), t163584, uint32_t(3)); }); })); t163578->put(NM(286), Value(0.0)); t163578->put(NM(462), Value(0.0)); t163578->put(NM(510), Value(0.0)); t163578->put(NM(891), ({ const Value t163585 = S44_70263; ({ const Value t163586[] = {TX(1158), TX(11881), TX(1678), TX(513)}; invoke(t163585, NM(1128), SITE(101988), t163586, uint32_t(4)); }); })); t163578->put(NM(152), Value(1.0)); Value{t163578}; }), get(p_70264, NM(1076), SITE(101989)), get(G.IN_2056, NM(1081), SITE(101990))}; invoke(t163576, NM(716), SITE(101991), t163577, uint32_t(3)); }); });
(void)({ const bool t163587 = true; set(k_70266, NM(664), Value(t163587), SITE(101992)); t163587; });
(void)({ const double t163588 = (-num(get(p_70264, NM(103), SITE(101993)))); set(k_70266, NM(370), Value(t163588), SITE(101994)); t163588; });
(void)({ const Value t163589 = k_70266; set(self, NM(3119), t163589, SITE(101995)); t163589; });
(void)({ const Value t163590 = S44_70263; ({ const Value t163591[] = {({ const Value t163592 = self; ({ const Value t163593[] = {S44_70263, k_70266}; invoke(t163592, NM(400), SITE(101996), t163593, uint32_t(2)); }); })}; invoke(t163590, NM(453), SITE(101997), t163591, uint32_t(1)); }); });
bool wide4_70267 = (({ Value t163594 = get(get(self, NM(2430), SITE(101998)), NM(129), SITE(101999)); (num(t163594) - num(get(get(self, NM(2430), SITE(102000)), NM(60), SITE(102001)))); }) > 12.5);

{ double i_70272 = 0.0; Value n3_70273 = (f11167(S44_70263) ? ({ const Value t163596 = S44_70263; ({ const Value t163597[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163596, NM(1128), SITE(102002), t163597, uint32_t(3)); }); }) : (wide4_70267 ? ({ const Value t163598 = S44_70263; ({ const Value t163599[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t163598, NM(1128), SITE(102003), t163599, uint32_t(3)); }); }) : ({ const Value t163600 = S44_70263; ({ const Value t163601[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t163600, NM(1128), SITE(102004), t163601, uint32_t(3)); }); })));
for (; less(Value(i_70272), n3_70273, 0); (i_70272 = (i_70272 + 1.0))) {
(void)({ const Value t163602 = S44_70263; ({ const Value t163603[] = {({ const Value t163604 = self; ({ const Value t163605[] = {S44_70263, Value(true), Value(i_70272)}; invoke(t163604, NM(1119), SITE(102005), t163605, uint32_t(3)); }); })}; invoke(t163602, NM(453), SITE(102006), t163603, uint32_t(1)); }); });
} }
if (wide4_70267) {
(void)({ const Value t163606 = S44_70263; ({ const Value t163607[] = {({ const Value t163608 = self; ({ const Value t163609[] = {S44_70263}; invoke(t163608, NM(1512), SITE(102007), t163609, uint32_t(1)); }); })}; invoke(t163606, NM(453), SITE(102008), t163607, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163611 = S44_70263; ({ const Value t163612[] = {Value(({ Value t163615 = ({ const Value t163613 = S44_70263; ({ const Value t163614[] = {Value(40.0), Value(120.0)}; invoke(t163613, NM(126), SITE(102009), t163614, uint32_t(2)); }); }); (num(t163615) / std::sqrt(num(get(get(self, NM(1083), SITE(102010)), NM(746), SITE(102011))))); }))}; invoke(t163611, NM(1069), SITE(102012), t163612, uint32_t(1)); }); })});
if (truthy(({ const bool t163618 = (({ Value t163616 = f11168(S44_70263, k_70266); less(t163616, Value(f11166(wide4_70267, S44_70263)), 0); }) && !truthy(get(self, NM(3117), SITE(102013)))); !t163618 ? Value(t163618) : ({ const Value t163617 = get(self, NM(1083), SITE(102014)); invoke(t163617, NM(2334), SITE(102015), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t163619 = S44_70263; ({ const Value t163620[] = {({ const Value t163621 = self; ({ const Value t163622[] = {S44_70263, Value(false)}; invoke(t163621, NM(1119), SITE(102016), t163622, uint32_t(2)); }); })}; invoke(t163619, NM(453), SITE(102017), t163620, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roof 62800
Value w11238(const Call& c) { (void)c;     Value K2_70657 = c[0]; Value i_70658 = c[1]; Value B14_70659 = c[2]; Value T6_70660 = c[3]; 
(void)({ const Value t164901 = B14_70659; ({ const Value t164902[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t164903 = T6_70660; ({ const Value t164904[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t164903, NM(876), SITE(102666), t164904, uint32_t(1)); }); })}; invoke(t164901, NM(581), SITE(102667), t164902, uint32_t(2)); }); });
return undefined;
}
// function 63587
static Sleeper g11301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_70919 = c.fn->held_()[0]; const Value kind3_70918 = c.fn->held_()[1]; Value S44_70920 = c[0]; 
Value n3_70921 = (equal(Value(kindOf(get(o_70919, NM(126), SITE(103616)))), TX(543)) ? ({ const Value t165796 = o_70919; ({ const Value t165797[] = {S44_70920}; invoke(t165796, NM(126), SITE(103614), t165797, uint32_t(1)); }); }) : ({ const Value t165798 = get(o_70919, NM(126), SITE(103615)); truthy(t165798) ? t165798 : Value(1.0); })); Value s2_70922 = ({ const Value t165799 = S44_70920; ({ const Value t165800[] = {Value((-1.0)), Value(1.0)}; invoke(t165799, NM(1128), SITE(103617), t165800, uint32_t(2)); }); }); const Value t165801 = listOf(get(S44_70920, NM(603), SITE(103618))); Value a2_70923 = element(t165801, 0.0); Value b_70924 = element(t165801, 1.0); Value l_70925 = Value(array());
{ double i_70929 = 0.0;
for (; less(Value(i_70929), n3_70921, 0); (i_70929 = (i_70929 + 1.0))) {
{
Value c2_70930 = ({ const Value t165803 = S44_70920; ({ const Value t165804[] = {(truthy(({ const Value t165807 = global(NM(122), SITE(103620)); ({ const Value t165808[] = {kind3_70918}; invoke(t165807, NM(785), SITE(103621), t165808, uint32_t(1)); }); })) ? ({ const Value t165805 = S44_70920; ({ const Value t165806[] = {kind3_70918}; invoke(t165805, NM(1128), SITE(103619), t165806, uint32_t(1)); }); }) : kind3_70918), null, ({ Obj* t165809 = object(5); t165809->put(NM(7), (less(s2_70922, Value(0.0), 1) ? Value(({ double t165812 = (num(a2_70923) - 1.0); (t165812 - ({ double t165811 = i_70929; (t165811 * num(({ const Value t165810 = get(o_70919, NM(359), SITE(103622)); truthy(t165810) ? t165810 : Value(1.2); }))); })); })) : ({ Value t165815 = add(b_70924, Value(1.0)); add(t165815, Value(({ double t165814 = i_70929; (t165814 * num(({ const Value t165813 = get(o_70919, NM(359), SITE(103623)); truthy(t165813) ? t165813 : Value(1.2); }))); }))); }))); t165809->put(NM(493), ({ Value t165818 = get(S44_70920, NM(493), SITE(103624)); add(t165818, ({ const Value t165816 = S44_70920; ({ const Value t165817[] = {Value((-0.25)), Value(0.25)}; invoke(t165816, NM(126), SITE(103625), t165817, uint32_t(2)); }); })); })); t165809->put(NM(152), Value(({ Value t165822 = ({ const Value t165819 = S44_70920; ({ const Value t165820[] = {Value(0.9), Value(1.1)}; invoke(t165819, NM(126), SITE(103626), t165820, uint32_t(2)); }); }); (num(t165822) * (truthy(({ const double t165821 = i_70929; !truthy(t165821) ? Value(t165821) : get(o_70919, NM(1050), SITE(103627)); })) ? 0.6 : 1.0)); }))); copyInto(t165809, ({ const Value t165825 = get(o_70919, NM(178), SITE(103628)); !truthy(t165825) ? t165825 : made(SHAPE(578), {({ const Value t165823 = S44_70920; ({ const Value t165824[] = {get(o_70919, NM(178), SITE(103629))}; invoke(t165823, NM(1128), SITE(103630), t165824, uint32_t(1)); }); })}); })); copyInto(t165809, ({ const Value t165826 = get(o_70919, NM(986), SITE(103631)); !truthy(t165826) ? t165826 : made(SHAPE(1764), {get(o_70919, NM(986), SITE(103632))}); })); Value{t165809}; })}; invoke(t165803, NM(1130), SITE(103633), t165804, uint32_t(3)); }); });
(void)({ const Value t165827 = s2_70922; set(c2_70930, NM(370), t165827, SITE(103634)); t165827; });
(void)({ const Value t165828 = l_70925; ({ const Value t165829[] = {c2_70930}; invoke(t165828, NM(2), SITE(103635), t165829, uint32_t(1)); }); });
}
} }
Value v_70926 = ({ const Value t165830 = get(o_70919, NM(296), SITE(103636)); truthy(t165830) ? t165830 : Value(0.8); }); double gap3_70927 = ({ Value t165834 = ({ const Value t165831 = get(o_70919, NM(359), SITE(103637)); truthy(t165831) ? t165831 : Value(1.1); }); Jmax(num(t165834), ((2.0 * num(({ const Value t165832 = S44_70920; ({ const Value t165833[] = {element(l_70925, 0.0)}; invoke(t165832, NM(295), SITE(103638), t165833, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t165835 = l_70925; ({ const Value t165836[] = {Value(function(w11302, "", 2, {s2_70922, a2_70923, Value(gap3_70927), b_70924}, 2))}; invoke(t165835, NM(21), SITE(103639), t165836, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t165837 = S44_70920; ({ Arr* t165838 = array(1); spread(t165838, ({ const Value t165839 = l_70925; ({ const Value t165840[] = {Value(function(w11303, "", 2, {S44_70920, s2_70922, Value(gap3_70927), v_70926}, 2))}; invoke(t165839, NM(16), SITE(103640), t165840, uint32_t(1)); }); })); const Value t165838r = invoke(t165837, NM(292), SITE(103641), t165838->a, uint32_t(t165838->n)); keep(t165838); t165838r; }); })});
if (truthy(get(o_70919, NM(1113), SITE(103642)))) {
(void)({ const Value t165841 = S44_70920; ({ const Value t165842[] = {({ const Value t165843 = S44_70920; ({ const Value t165844[] = {get(o_70919, NM(1113), SITE(103643))}; invoke(t165843, NM(1128), SITE(103644), t165844, uint32_t(1)); }); }), ({ const Value t165845 = get(o_70919, NM(1114), SITE(103645)); truthy(t165845) ? t165845 : Value((-20.0)); }), element(l_70925, 0.0)}; invoke(t165841, NM(1113), SITE(103646), t165842, uint32_t(3)); }); });
}
{ double r4_70935 = 0.0;
for (; ({ double t165848 = r4_70935; less(Value(t165848), ({ const Value t165847 = get(o_70919, NM(1123), SITE(103647)); truthy(t165847) ? t165847 : Value(3.0); }), 0); }); (r4_70935 = (r4_70935 + 1.0))) {
{
(void)(co_await Each{({ const Value t165849 = S44_70920; ({ Arr* t165850 = array(1); spread(t165850, ({ const Value t165851 = l_70925; ({ const Value t165852[] = {Value(function(w11304, "", 1, {S44_70920, v_70926}, 2))}; invoke(t165851, NM(16), SITE(103648), t165852, uint32_t(1)); }); })); const Value t165850r = invoke(t165849, NM(292), SITE(103649), t165850->a, uint32_t(t165850->n)); keep(t165850); t165850r; }); })});
if (truthy(({ const bool t165853 = less(get(get(S44_70920, NM(219), SITE(103650)), NM(1153), SITE(103651)), Value(0.5), 1); t165853 ? Value(t165853) : get(get(S44_70920, NM(219), SITE(103652)), NM(1012), SITE(103653)); }))) {
{
if (truthy(get(o_70919, NM(1113), SITE(103654)))) {
(void)({ const Value t165854 = S44_70920; ({ const Value t165855[] = {({ const Value t165856 = S44_70920; ({ const Value t165857[] = {get(o_70919, NM(1113), SITE(103655))}; invoke(t165856, NM(1128), SITE(103656), t165857, uint32_t(1)); }); }), ({ const Value t165858 = get(o_70919, NM(1114), SITE(103657)); truthy(t165858) ? t165858 : Value((-18.0)); }), element(l_70925, 0.0)}; invoke(t165854, NM(1113), SITE(103658), t165855, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_70928 = ({ const bool t165859 = less(get(get(S44_70920, NM(219), SITE(103659)), NM(1153), SITE(103660)), Value(0.5), 1); t165859 ? Value(t165859) : get(get(S44_70920, NM(219), SITE(103661)), NM(1012), SITE(103662)); });
(void)(co_await Each{({ const Value t165860 = S44_70920; ({ Arr* t165861 = array(1); spread(t165861, ({ const Value t165862 = l_70925; ({ const Value t165863[] = {Value(function(w11306, "", 2, {S44_70920, s2_70922, scared_70928, v_70926}, 2))}; invoke(t165862, NM(16), SITE(103663), t165863, uint32_t(1)); }); })); const Value t165861r = invoke(t165860, NM(292), SITE(103664), t165861->a, uint32_t(t165861->n)); keep(t165861); t165861r; }); })});
co_return undefined;
}
Value w11301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll5 68058
static Sleeper g11388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71164 = c.fn->held_()[0]; const Value b_71165 = c.fn->held_()[1]; const Value S44_71162 = c.fn->held_()[2]; Value x_71167 = c[0]; Value end2_71168 = c[1]; 
(void)({ const Value t167178 = TX(2057); set(a2_71164, NM(723), t167178, SITE(104623)); t167178; });
(void)({ const Value t167179 = TX(2057); set(a2_71164, NM(361), t167179, SITE(104624)); t167179; });
double dir_71169 = (less(x_71167, get(a2_71164, NM(7), SITE(104625)), 0) ? (-1.0) : 1.0);
(void)({ const double t167181 = ({ const double t167180 = dir_71169; set(b_71165, NM(370), Value(t167180), SITE(104626)); t167180; }); set(a2_71164, NM(370), Value(t167181), SITE(104627)); t167181; });
while ((((num(x_71167) - num(get(a2_71164, NM(7), SITE(104628)))) * dir_71169) > 0.0)) {
{
Value dt_71170 = (co_await Rest{undefined});
if (truthy(({ const Value t167182 = get(S44_71162, NM(1083), SITE(104629)); ({ const Value t167183[] = {add(get(a2_71164, NM(7), SITE(104630)), Value((dir_71169 * 1.2))), get(a2_71164, NM(493), SITE(104631)), get(a2_71164, NM(7), SITE(104632)), get(a2_71164, NM(493), SITE(104633))}; invoke(t167182, NM(1147), SITE(104634), t167183, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t167184 = a2_71164; const Value t167186 = get(t167184, NM(7), SITE(104635)); const Value t167187 = add(t167186, Value(((dir_71169 * 3.4) * num(dt_71170)))); set(t167184, NM(7), t167187, SITE(104636)); t167187; });
(void)({ const Value t167188 = add(get(a2_71164, NM(7), SITE(104637)), Value((dir_71169 * 0.1))); set(b_71165, NM(7), t167188, SITE(104638)); t167188; });
}
}
co_return undefined;
}
Value w11388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68096
static Sleeper g11390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71172 = c.fn->held_()[0]; const Value b_71173 = c.fn->held_()[1];  
while (!truthy(get(a2_71172, NM(1135), SITE(104658)))) {
{
(void)({ const Value t167220 = ({ Value t167219 = get(a2_71172, NM(7), SITE(104659)); add(t167219, Value((num(get(a2_71172, NM(370), SITE(104660))) * 0.6))); }); set(b_71173, NM(7), t167220, SITE(104661)); t167220; });
(void)({ const Value t167221 = get(a2_71172, NM(370), SITE(104662)); set(b_71173, NM(370), t167221, SITE(104663)); t167221; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167222 = true; set(b_71173, NM(1135), Value(t167222), SITE(104664)); t167222; });
co_return undefined;
}
Value w11390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68449
Value w11425(const Call& c) { (void)c;   const Value q2_71262 = c.fn->held_()[0]; const Value S44_71253 = c.fn->held_()[1];   
return ({ const Value t167984 = ({ const Value t167983 = ({ const Value t167981 = q2_71262; ({ const Value t167982[] = {Value(function(w11426, "", 1, {}, 2))}; invoke(t167981, NM(597), SITE(105176), t167982, uint32_t(1)); }); }); truthy(t167983) ? t167983 : get(get(S44_71253, NM(219), SITE(105177)), NM(1012), SITE(105178)); }); truthy(t167984) ? t167984 : Value(less(get(get(S44_71253, NM(219), SITE(105179)), NM(1153), SITE(105180)), Value(0.6), 1)); });
}
// function 68551
static Sleeper g11437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71301 = c[0]; 
Value a2_71302 = ({ const Value t168174 = S44_71301; ({ const Value t168175[] = {TX(1441), ({ const Value t168176 = S44_71301; ({ const Value t168177[] = {TX(13), TX(9)}; invoke(t168176, NM(1128), SITE(105317), t168177, uint32_t(2)); }); })}; invoke(t168174, NM(1129), SITE(105318), t168175, uint32_t(2)); }); });
(void)({ const Value t168178 = TX(963); set(a2_71302, NM(84), t168178, SITE(105319)); t168178; });
(void)(co_await Each{({ const Value t168179 = a2_71302; ({ const Value t168180[] = {Value((num(get(S44_71301, NM(7), SITE(105320))) - 1.0)), get(S44_71301, NM(493), SITE(105321))}; invoke(t168179, NM(1127), SITE(105322), t168180, uint32_t(2)); }); })});
Value t_71303 = ({ const Value t168181 = S44_71301; ({ const Value t168182[] = {TX(11930), add(get(S44_71301, NM(7), SITE(105323)), Value(0.4)), get(S44_71301, NM(493), SITE(105324))}; invoke(t168181, NM(411), SITE(105325), t168182, uint32_t(3)); }); });
(void)({ const Value t168183 = ({ 0.0; undefined; }); set(a2_71302, NM(84), t168183, SITE(105326)); t168183; });
{ double i_71304 = 0.0;
for (; (i_71304 < 4.0); (i_71304 = (i_71304 + 1.0))) {
{
(void)(co_await Each{({ const Value t168185 = a2_71302; ({ const Value t168186[] = {TX(1568), ({ const Value t168187 = S44_71301; ({ const Value t168188[] = {Value(4.0), Value(7.0)}; invoke(t168187, NM(126), SITE(105327), t168188, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value(1.0)})}; invoke(t168185, NM(1131), SITE(105328), t168186, uint32_t(3)); }); })});
(void)({ const Value t168189 = S44_71301; ({ const Value t168190[] = {({ const Value t168191 = S44_71301; ({ const Value t168192[] = {TX(4246), TX(2289), TX(3138), TX(1662)}; invoke(t168191, NM(1128), SITE(105329), t168192, uint32_t(4)); }); }), Value((-20.0)), a2_71302}; invoke(t168189, NM(1113), SITE(105330), t168190, uint32_t(3)); }); });
if (truthy(({ const Value t168193 = S44_71301; ({ const Value t168194[] = {Value(0.3)}; invoke(t168193, NM(124), SITE(105331), t168194, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168195 = a2_71302; ({ const Value t168196[] = {TX(1129), Value(2.5)}; invoke(t168195, NM(1131), SITE(105332), t168196, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168197 = a2_71302; ({ const Value t168198[] = {TX(1234), Value(1.4)}; invoke(t168197, NM(1131), SITE(105333), t168198, uint32_t(2)); }); })});
(void)({ const bool t168199 = true; set(t_71303, NM(1135), Value(t168199), SITE(105334)); t168199; });
(void)({ const Value t168200 = TX(11930); set(a2_71302, NM(84), t168200, SITE(105335)); t168200; });
(void)({ const Value t168201 = TX(1375); set(a2_71302, NM(723), t168201, SITE(105336)); t168201; });
(void)(co_await Each{({ const Value t168202 = a2_71302; invoke(t168202, NM(143), SITE(105337), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70424
Value w11607(const Call& c) { (void)c;   Box* z0_71851 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_71853 = c.fn->held_()[1];  const Value t170193 = listOf(c[0]); Value z2_71882 = element(t170193, 0.0); 
return Value((({ double t170194 = (num(z2_71882) - num(z0_71851->v)); (t170194 * (num(z2_71882) - num(z1_71853))); }) < 0.0));
}
// basin 70739
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72214 = c[0]; Value a2_72215 = c[1]; Value x_72216 = c[2]; Value y_72217 = c[3]; Value m3_72218 = c[4]; Value t_72219 = c[5]; Value line10_72220 = c[6]; 
return ({ const Value t170653 = ({ const Value t170652[] = {K2_72214, a2_72215, x_72216, y_72217, m3_72218, line10_72220}; call(G.pen2_2212, undefined, t170652, uint32_t(6)); }); ({ const Value t170654[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t170655[] = {TX(1693)}; call(t_72219, undefined, t170655, uint32_t(1)); })}; invoke(t170653, NM(581), SITE(107353), t170654, uint32_t(2)); }); });
}
// constructor 72155
Value w11734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72653 = c[0]; 
(void)({ const Value t171756 = w_72653; set(self, NM(4), t171756, SITE(108110)); t171756; });
(void)({ const Value t171757 = null; set(self, NM(174), t171757, SITE(108111)); t171757; });
(void)({ const double t171758 = 0.0; set(self, NM(103), Value(t171758), SITE(108112)); t171758; });
(void)({ const double t171759 = 0.0; set(self, NM(296), Value(t171759), SITE(108113)); t171759; });
(void)({ const Value t171760 = construct(global(NM(679), SITE(108114)), nullptr, uint32_t(0)); set(self, NM(1015), t171760, SITE(108115)); t171760; });
(void)({ const Value t171761 = construct(global(NM(679), SITE(108116)), nullptr, uint32_t(0)); set(self, NM(1072), t171761, SITE(108117)); t171761; });
(void)({ const Value t171762 = construct(global(NM(679), SITE(108118)), nullptr, uint32_t(0)); set(self, NM(1022), t171762, SITE(108119)); t171762; });
(void)({ const double t171763 = 0.0; set(self, NM(1571), Value(t171763), SITE(108120)); t171763; });
(void)({ const double t171764 = 0.0; set(self, NM(65), Value(t171764), SITE(108121)); t171764; });
return self;
}
// robot 72615
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2459;
}
// fly 75661
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74009 = c[0]; Value e_74010 = c[1]; 
Value R6_74011 = ({ Value t174846 = G.RATES2_2381; element(t174846, get(e_74010, NM(152), SITE(110374))); }); const Value t174847 = K2_74009; needObject(t174847); Value c2_74012 = get(t174847, NM(186), SITE(110375)); double m3_74013 = ({ Value t174849 = get(K2_74009, NM(116), SITE(110376)); (num(t174849) / num(({ Value t174848 = get(e_74010, NM(493), SITE(110377)); add(t174848, get(K2_74009, NM(587), SITE(110378))); }))); }); Value t_74014 = get(e_74010, NM(174), SITE(110379)); Value x_74015 = ({ const Value t174850 = K2_74009; ({ const Value t174851[] = {get(e_74010, NM(477), SITE(110380)), get(e_74010, NM(493), SITE(110381))}; invoke(t174850, NM(592), SITE(110382), t174851, uint32_t(2)); }); }); double hop2_74016 = (truthy(get(R6_74011, NM(1038), SITE(110388))) ? ({ double t174853 = std::fabs(std::sin(num(({ double t174852 = (num(t_74014) * 2.6); add(Value(t174852), get(e_74010, NM(80), SITE(110383))); })))); (t174853 * num(get(R6_74011, NM(1038), SITE(110384)))); }) : ({ double t174857 = ({ Value t174855 = get(e_74010, NM(140), SITE(110385)); (num(t174855) * (0.8 + (0.35 * num(({ const Value t174854[] = {get(e_74010, NM(80), SITE(110386)), Value(5.0), Value((num(t_74014) * 0.5))}; call(G.noise_269, undefined, t174854, uint32_t(3)); }))))); }); (t174857 + (0.5 * std::sin(num(({ double t174856 = (num(t_74014) * 1.4); add(Value(t174856), get(e_74010, NM(80), SITE(110387))); }))))); }));
if ((less(x_74015, Value((num(get(get(K2_74009, NM(476), SITE(110389)), NM(7), SITE(110390))) - (6.0 * m3_74013))), 0) || less(x_74015, add(get(K2_74009, NM(595), SITE(110391)), Value((6.0 * m3_74013))), 1))) {
return undefined;
}
Value y_74017 = ({ const Value t174858 = K2_74009; ({ const Value t174859[] = {add(({ const Value t174860 = self; ({ const Value t174861[] = {K2_74009, get(e_74010, NM(477), SITE(110392)), get(e_74010, NM(493), SITE(110393))}; invoke(t174860, NM(640), SITE(110394), t174861, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74016))), get(e_74010, NM(493), SITE(110395))}; invoke(t174858, NM(593), SITE(110396), t174859, uint32_t(2)); }); }); Value P15_74018 = Value(function(w12021, "P15", 1, {K2_74009, e_74010, self}, 2)); Value ink2_74019 = get(K2_74009, NM(190), SITE(110397));
if (equal(get(e_74010, NM(152), SITE(110398)), TX(999))) {
{
(void)({ const Value t174863 = ({ const Value t174862[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74018, undefined, t174862, uint32_t(1)); }); set(c2_74012, NM(289), t174863, SITE(110399)); t174863; });
(void)({ const double t174864 = 1.5; set(c2_74012, NM(290), Value(t174864), SITE(110400)); t174864; });
(void)({ const Value t174865 = c2_74012; invoke(t174865, NM(119), SITE(110401), nullptr, uint32_t(0)); });
(void)({ const Value t174866 = K2_74009; ({ const Value t174867[] = {c2_74012, x_74015, y_74017, Value(Jmax(4.0, (0.7 * m3_74013))), Value((num(t_74014) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74014) * 3.0)))), Value(1.0)}; invoke(t174866, NM(1604), SITE(110402), t174867, uint32_t(8)); }); });
(void)({ const Value t174868 = c2_74012; invoke(t174868, NM(291), SITE(110403), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74010, NM(152), SITE(110404)), TX(906))) {
{
(void)({ const Value t174869 = c2_74012; invoke(t174869, NM(35), SITE(110405), nullptr, uint32_t(0)); });
(void)({ const Value t174870 = c2_74012; ({ const Value t174871[] = {x_74015, y_74017}; invoke(t174870, NM(187), SITE(110406), t174871, uint32_t(2)); }); });
(void)({ const Value t174872 = c2_74012; ({ const Value t174873[] = {Value(({ double t174875 = (0.22 * std::sin(num(({ double t174874 = (num(t_74014) * 0.7); add(Value(t174874), get(e_74010, NM(80), SITE(110407))); })))); (t174875 + (0.1 * std::sin((num(t_74014) * 1.9)))); }))}; invoke(t174872, NM(279), SITE(110408), t174873, uint32_t(1)); }); });
(void)({ const Value t174876 = K2_74009; ({ const Value t174877[] = {c2_74012, TX(906), Value(0.0), Value((1.0 * m3_74013)), Value(m3_74013), made(SHAPE(1859), {Value((-num(get(e_74010, NM(169), SITE(110409))))), Value((std::sin((num(t_74014) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74014) * 7.5))))), ({ const Value t174878[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74018, undefined, t174878, uint32_t(1)); }), ({ const Value t174879[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74018, undefined, t174879, uint32_t(1)); }), ({ const Value t174880[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74018, undefined, t174880, uint32_t(1)); }), ({ const Value t174881[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74018, undefined, t174881, uint32_t(1)); }), ({ const Value t174882[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74018, undefined, t174882, uint32_t(1)); }), ink2_74019, Value((num(t_74014) * 1.6)), Value(0.8)})}; invoke(t174876, NM(1605), SITE(110410), t174877, uint32_t(6)); }); });
(void)({ const Value t174883 = c2_74012; invoke(t174883, NM(40), SITE(110411), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t174884 = c2_74012; invoke(t174884, NM(35), SITE(110412), nullptr, uint32_t(0)); });
(void)({ const Value t174885 = c2_74012; ({ const Value t174886[] = {x_74015, y_74017}; invoke(t174885, NM(187), SITE(110413), t174886, uint32_t(2)); }); });
{
Value b_74021 = ({ const Value t174888 = ({ Value t174887 = G.BIG3_2382; element(t174887, get(e_74010, NM(152), SITE(110414))); }); truthy(t174888) ? t174888 : Value(1.0); }); double M7_74022 = (m3_74013 * num(b_74021));
(void)({ const Value t174889 = c2_74012; ({ const Value t174890[] = {Value(M7_74022), Value((-M7_74022))}; invoke(t174889, NM(188), SITE(110415), t174890, uint32_t(2)); }); });
(void)({ const double t174891 = (Jmin(1.0, (M7_74022 / 22.0)) / M7_74022); set(c2_74012, NM(290), Value(t174891), SITE(110416)); t174891; });
}
(void)({ const Value t174893 = ({ const Value t174892 = TX(225); set(c2_74012, NM(325), t174892, SITE(110417)); t174892; }); set(c2_74012, NM(303), t174893, SITE(110418)); t174893; });
(void)({ const Value t174894 = ink2_74019; set(c2_74012, NM(289), t174894, SITE(110419)); t174894; });
(void)({ const Value t174895 = self; const Value t174896 = element(t174895, get(e_74010, NM(152), SITE(110420))); ({ const Value t174897[] = {K2_74009, e_74010, c2_74012, P15_74018, t_74014, Value(m3_74013)}; call(t174896, t174895, t174897, uint32_t(6)); }); });
(void)({ const Value t174898 = c2_74012; invoke(t174898, NM(40), SITE(110421), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174899 = get(R6_74011, NM(2970), SITE(110422)); !truthy(t174899) ? t174899 : Value(less(get(e_74010, NM(493), SITE(110423)), Value(37.0), 1)); }))) {
(void)({ const Value t174900 = K2_74009; ({ const Value t174901[] = {Value(({ Value t174904 = get(e_74010, NM(477), SITE(110424)); (num(t174904) - ({ double t174903 = Jsign(num(({ const Value t174902 = get(e_74010, NM(3208), SITE(110425)); truthy(t174902) ? t174902 : Value(1.0); }))); (t174903 * (2.2 + (0.7 * std::sin((num(t_74014) * 0.8))))); })); })), get(e_74010, NM(493), SITE(110426)), ({ Obj* t174905 = object(5); copyInto(t174905, ({ const Value t174906 = K2_74009; ({ const Value t174907[] = {get(e_74010, NM(80), SITE(110427))}; invoke(t174906, NM(631), SITE(110428), t174907, uint32_t(1)); }); })); t174905->put(NM(496), Value((num(t_74014) * 9.5))); t174905->put(NM(617), Value(true)); t174905->put(NM(370), Value(Jsign(num(({ const Value t174908 = get(e_74010, NM(3208), SITE(110429)); truthy(t174908) ? t174908 : Value(1.0); }))))); t174905->put(NM(214), Value(true)); Value{t174905}; })}; invoke(t174900, NM(505), SITE(110430), t174901, uint32_t(3)); }); });
}
return undefined;
}
// function 76761
Value w12108(const Call& c) { (void)c;     Value p_74527 = c[0]; 
return ({ const Value t176480 = ({ const Value t176478 = p_74527; ({ const Value t176479[] = {TX(1)}; invoke(t176478, NM(20), SITE(111666), t176479, uint32_t(1)); }); }); ({ const Value t176481[] = {Value(function(w12109, "", 1, {}, 2))}; invoke(t176480, NM(16), SITE(111667), t176481, uint32_t(1)); }); });
}
// band7 76836
Value f12115(Value a2_74608, Value b_74609, Value c2_74584, Value R6_74583) { 
(void)({ const Value t176682 = c2_74584; invoke(t176682, NM(119), SITE(111845), nullptr, uint32_t(0)); });
(void)({ const Value t176683 = R6_74583; ({ const Value t176684[] = {a2_74608}; invoke(t176683, NM(452), SITE(111846), t176684, uint32_t(1)); }); });
(void)({ const Value t176685 = R6_74583; ({ const Value t176686[] = {b_74609}; invoke(t176685, NM(158), SITE(111847), t176686, uint32_t(1)); }); });
(void)({ const Value t176687 = c2_74584; invoke(t176687, NM(277), SITE(111848), nullptr, uint32_t(0)); });
return undefined;
}
// lay5 76876
Value f12117(Value z0_74625, Value z1_74626, Value k_74627, Value c2_74584, Value K2_74582, Value dX_74622, Value n3_74621, Value PX_74591, Value PY_74592, Value world_74593) { Globals& G = *now_; 
bool on14_74628 = false;
(void)({ const Value t176688 = c2_74584; invoke(t176688, NM(119), SITE(111849), nullptr, uint32_t(0)); });
{ double X_74629 = (std::floor((num(get(K2_74582, NM(498), SITE(111850))) / 10.0)) * 10.0);
for (; ({ double t176690 = X_74629; less(Value(t176690), get(K2_74582, NM(499), SITE(111851)), 0); }); (void)(X_74629 = (X_74629 + 10.0))) {
{
Value q3_74630 = ({ const Value t176691[] = {Value((X_74629 + 5.0))}; call(k_74627, undefined, t176691, uint32_t(1)); });
if (less(q3_74630, Value(0.3), 0)) {
continue;
}
(void)(on14_74628 = true);
Value i0_74631 = ({ const Value t176692[] = {Value(Jround((({ double t176693 = X_74629; (t176693 - num(get(K2_74582, NM(498), SITE(111852)))); }) / num(dX_74622)))), Value(0.0), n3_74621}; call(G.clamp4_264, undefined, t176692, uint32_t(3)); }); Value i1_74632 = ({ const Value t176694[] = {Value(Jround((({ double t176695 = (X_74629 + 10.0); (t176695 - num(get(K2_74582, NM(498), SITE(111853)))); }) / num(dX_74622)))), Value(0.0), n3_74621}; call(G.clamp4_264, undefined, t176694, uint32_t(3)); }); Value a2_74633 = ({ Value t176696 = get(K2_74582, NM(498), SITE(111854)); add(t176696, Value((num(i0_74631) * num(dX_74622)))); }); Value b_74634 = ({ Value t176697 = get(K2_74582, NM(498), SITE(111855)); add(t176697, Value((num(i1_74632) * num(dX_74622)))); });
(void)({ const Value t176698 = c2_74584; ({ const Value t176699[] = {({ const Value t176700[] = {a2_74633, ({ const Value t176701[] = {i0_74631}; call(z0_74625, undefined, t176701, uint32_t(1)); })}; call(PX_74591, undefined, t176700, uint32_t(2)); }), ({ const Value t176702[] = {({ const Value t176703 = world_74593; ({ const Value t176704[] = {a2_74633}; invoke(t176703, NM(42), SITE(111856), t176704, uint32_t(1)); }); }), ({ const Value t176705[] = {i0_74631}; call(z0_74625, undefined, t176705, uint32_t(1)); })}; call(PY_74592, undefined, t176702, uint32_t(2)); })}; invoke(t176698, NM(326), SITE(111857), t176699, uint32_t(2)); }); });
(void)({ const Value t176706 = c2_74584; ({ const Value t176707[] = {({ const Value t176708[] = {b_74634, ({ const Value t176709[] = {i1_74632}; call(z0_74625, undefined, t176709, uint32_t(1)); })}; call(PX_74591, undefined, t176708, uint32_t(2)); }), ({ const Value t176710[] = {({ const Value t176711 = world_74593; ({ const Value t176712[] = {b_74634}; invoke(t176711, NM(42), SITE(111858), t176712, uint32_t(1)); }); }), ({ const Value t176713[] = {i1_74632}; call(z0_74625, undefined, t176713, uint32_t(1)); })}; call(PY_74592, undefined, t176710, uint32_t(2)); })}; invoke(t176706, NM(276), SITE(111859), t176707, uint32_t(2)); }); });
(void)({ const Value t176714 = c2_74584; ({ const Value t176715[] = {({ const Value t176716[] = {b_74634, ({ const Value t176717[] = {i1_74632}; call(z1_74626, undefined, t176717, uint32_t(1)); })}; call(PX_74591, undefined, t176716, uint32_t(2)); }), ({ const Value t176718[] = {({ const Value t176719 = world_74593; ({ const Value t176720[] = {b_74634}; invoke(t176719, NM(42), SITE(111860), t176720, uint32_t(1)); }); }), ({ const Value t176721[] = {i1_74632}; call(z1_74626, undefined, t176721, uint32_t(1)); })}; call(PY_74592, undefined, t176718, uint32_t(2)); })}; invoke(t176714, NM(276), SITE(111861), t176715, uint32_t(2)); }); });
(void)({ const Value t176722 = c2_74584; ({ const Value t176723[] = {({ const Value t176724[] = {a2_74633, ({ const Value t176725[] = {i0_74631}; call(z1_74626, undefined, t176725, uint32_t(1)); })}; call(PX_74591, undefined, t176724, uint32_t(2)); }), ({ const Value t176726[] = {({ const Value t176727 = world_74593; ({ const Value t176728[] = {a2_74633}; invoke(t176727, NM(42), SITE(111862), t176728, uint32_t(1)); }); }), ({ const Value t176729[] = {i0_74631}; call(z1_74626, undefined, t176729, uint32_t(1)); })}; call(PY_74592, undefined, t176726, uint32_t(2)); })}; invoke(t176722, NM(276), SITE(111863), t176723, uint32_t(2)); }); });
}
} }
if (on14_74628) {
(void)({ const Value t176730 = c2_74584; invoke(t176730, NM(204), SITE(111864), nullptr, uint32_t(0)); });
}
return undefined;
}
// extinguisher 78166
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value p_75572 = c[0]; Value t178488 = c[1]; if (t178488.undef()) t178488 = Value(object()); Value s2_75573 = t178488; 
(void)({ const Value t178489 = p_75572; ({ const Value t178490[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3996), Value(1.0), Value(0.035)}; invoke(t178489, NM(61), SITE(113160), t178490, uint32_t(7)); }); });
(void)({ const Value t178491 = p_75572; ({ const Value t178492[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2411}; invoke(t178491, NM(61), SITE(113161), t178492, uint32_t(5)); }); });
(void)({ const Value t178493 = p_75572; ({ const Value t178494[] = {TX(12161), Value(0.0), G.BLACK6_2411, Value(0.018)}; invoke(t178493, NM(550), SITE(113162), t178494, uint32_t(4)); }); });
(void)({ const Value t178495 = p_75572; ({ const Value t178496[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2643), Value(0.7)}; invoke(t178495, NM(61), SITE(113163), t178496, uint32_t(6)); }); });
(void)({ const Value t178497 = p_75572; ({ const Value t178498[] = {({ const Value t178499 = get(s2_75573, NM(39), SITE(113164)); truthy(t178499) ? t178499 : TX(12162); }), Value(0.078), Value(0.225), Value(0.02), TX(4133), TX(11), Value(600.0)}; invoke(t178497, NM(174), SITE(113165), t178498, uint32_t(7)); }); });
(void)({ const Value t178500 = p_75572; ({ const Value t178501[] = {({ const Value t178502 = get(s2_75573, NM(678), SITE(113166)); truthy(t178502) ? t178502 : TX(12163); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2412}; invoke(t178500, NM(174), SITE(113167), t178501, uint32_t(5)); }); });
return undefined;
}
// function 78516
Value w12276(const Call& c) { (void)c;   const Value hx7_75699 = c.fn->held_()[0]; const Value G22_75695 = c.fn->held_()[1]; const Value hy2_75700 = c.fn->held_()[2]; const Value f3_75703 = c.fn->held_()[3];  Value p2_75704 = c[0]; 
return ({ const Value t178843 = p2_75704; ({ const Value t178844[] = {Value((-num(hx7_75699))), Value((num(get(G22_75695, NM(61), SITE(113352))) - num(hy2_75700))), f3_75703}; invoke(t178843, NM(664), SITE(113353), t178844, uint32_t(3)); }); });
}
// at19 78719
Value f12312(double y_75824, Value x_75819, Value push_75820, double y12_75822, Value near15_75821) { Globals& G = *now_; 
return ({ Value t179113 = add(x_75819, Value((num(push_75820) * Jpow(std::sin((M_PI * num(({ const Value t179112[] = {Value((y_75824 / y12_75822))}; call(G.clamp9_2468, undefined, t179112, uint32_t(1)); })))), 0.7)))); add(t179113, Value((truthy(near15_75821) ? (-0.05) : 0.12))); });
}
// function 79572
Value w12369(const Call& c) { (void)c;     Value v_76139 = c[0]; 
return Value((num(v_76139) * 0.95));
}
// icefall 87229
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77282 = c[0]; Value i_77283 = c[1]; Value T6_77284 = c[2]; 
Value g_77285 = ({ const Value t182135 = K2_77282; ({ const Value t182136[] = {Value(0.34), get(T6_77284, NM(302), SITE(115350))}; invoke(t182135, NM(34), SITE(115351), t182136, uint32_t(2)); }); }); Value P15_77286 = f477(K2_77282, T6_77284, made(SHAPE(1565), {g_77285, Value((less(({ const Value t182137 = T6_77284; ({ const Value t182138[] = {Value(1.0)}; invoke(t182137, NM(61), SITE(115352), t182138, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t182139 = K2_77282; needObject(t182139); Value c2_77287 = get(t182139, NM(186), SITE(115353)); Value css12_77288 = get(t182139, NM(555), SITE(115354)); Value mixc18_77289 = get(t182139, NM(556), SITE(115355)); Value L5_77290 = get(t182139, NM(207), SITE(115356)); double w_77291 = 330.0; double h4_77292 = 190.0; Value ice_77293 = ({ const Value t182140 = L5_77290; ({ const Value t182141[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t182140, NM(193), SITE(115357), t182141, uint32_t(1)); }); }); Value snow2_77294 = ({ const Value t182142[] = {({ const Value t182143 = K2_77282; ({ const Value t182144[] = {get(i_77283, NM(493), SITE(115358)), ({ const Value t182145 = K2_77282; ({ const Value t182146[] = {({ const Value t182147 = L5_77290; ({ const Value t182148[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t182147, NM(193), SITE(115359), t182148, uint32_t(1)); }); }), Value(1.0)}; invoke(t182145, NM(584), SITE(115360), t182146, uint32_t(2)); }); })}; invoke(t182143, NM(372), SITE(115361), t182144, uint32_t(2)); }); })}; call(css12_77288, undefined, t182142, uint32_t(1)); }); Value firn_77295 = listed({listed({Value((-250.0)), Value((h4_77292 - 60.0))}), listed({Value((-196.0)), Value((h4_77292 + 40.0))}), listed({Value((-150.0)), Value((h4_77292 + 66.0))}), listed({Value((-104.0)), Value((h4_77292 + 118.0))}), listed({Value((-64.0)), Value((h4_77292 + 128.0))}), listed({Value((-22.0)), Value((h4_77292 + 172.0))}), listed({Value(16.0), Value((h4_77292 + 146.0))}), listed({Value(58.0), Value((h4_77292 + 134.0))}), listed({Value(104.0), Value((h4_77292 + 92.0))}), listed({Value(160.0), Value((h4_77292 + 70.0))}), listed({Value(214.0), Value((h4_77292 + 22.0))}), listed({Value(250.0), Value((h4_77292 - 60.0))})});
(void)({ const Value t182149 = P15_77286; ({ const Value t182150[] = {firn_77295, snow2_77294}; invoke(t182149, NM(562), SITE(115362), t182150, uint32_t(2)); }); });
(void)({ const Value t182151 = P15_77286; ({ const Value t182152[] = {listed({listed({Value((-22.0)), Value((h4_77292 + 172.0))}), listed({Value(16.0), Value((h4_77292 + 146.0))}), listed({Value(58.0), Value((h4_77292 + 134.0))}), listed({Value(104.0), Value((h4_77292 + 92.0))}), listed({Value(160.0), Value((h4_77292 + 70.0))}), listed({Value(214.0), Value((h4_77292 + 22.0))}), listed({Value(250.0), Value((h4_77292 - 60.0))}), listed({Value(60.0), Value((h4_77292 - 40.0))}), listed({Value(34.0), Value((h4_77292 + 60.0))}), listed({Value((-4.0)), Value((h4_77292 + 108.0))})}), Value(0.1)}; invoke(t182151, NM(215), SITE(115363), t182152, uint32_t(2)); }); });
for (Walk t182153(listed({Value((-1.0)), Value(1.0)})); t182153.next();) { Value d_77298 = t182153.now();
{
Value at19_77299 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77292 + 4.0))}), listed({Value(150.0), Value(((h4_77292 + 46.0) + (30.0 * num(({ const Value t182154 = T6_77284; ({ const Value t182155[] = {Value(3.0), d_77298}; invoke(t182154, NM(61), SITE(115364), t182155, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77292 + 14.0))}), listed({Value(236.0), Value((h4_77292 + (34.0 * num(({ const Value t182156 = T6_77284; ({ const Value t182157[] = {Value(4.0), d_77298}; invoke(t182156, NM(61), SITE(115365), t182157, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77292 * 0.74))}), listed({Value(360.0), Value((h4_77292 * 0.56))}), listed({Value(430.0), Value((h4_77292 * 0.3))}), listed({Value(520.0), Value((h4_77292 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77300 = Value(array());
(void)({ const Value t182158 = at19_77299; ({ const Value t182159[] = {Value(function(w12559, "", 2, {at19_77299, l_77300, d_77298, i_77283}, 2))}; invoke(t182158, NM(21), SITE(115366), t182159, uint32_t(1)); }); });
(void)({ const Value t182160 = P15_77286; ({ const Value t182161[] = {l_77300, ({ const Value t182162 = K2_77282; ({ const Value t182163[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t182162, NM(584), SITE(115367), t182163, uint32_t(2)); }); })}; invoke(t182160, NM(562), SITE(115368), t182161, uint32_t(2)); }); });
Value top3_77301 = ({ const Value t182164 = l_77300; ({ const Value t182165[] = {Value(14.0), Value(34.0)}; invoke(t182164, NM(74), SITE(115369), t182165, uint32_t(2)); }); });
(void)({ const Value t182166 = P15_77286; ({ const Value t182167[] = {({ Arr* t182168 = array(4); spread(t182168, ({ const Value t182169 = top3_77301; ({ const Value t182170[] = {Value(function(w12560, "", 1, {}, 2))}; invoke(t182169, NM(16), SITE(115370), t182170, uint32_t(1)); }); })); t182168->push(listed({Value((num(d_77298) * 470.0)), Value((-30.0))})); t182168->push(listed({Value((num(d_77298) * (less(d_77298, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t182168->push(listed({Value((num(d_77298) * 176.0)), Value(100.0)})); Value{t182168}; }), Value(0.13)}; invoke(t182166, NM(215), SITE(115371), t182167, uint32_t(2)); }); });
Value cap5_77302 = ({ const Value t182171 = l_77300; ({ const Value t182172[] = {Value(16.0), Value(48.0)}; invoke(t182171, NM(74), SITE(115372), t182172, uint32_t(2)); }); }); double deep4_77303 = (12.0 + (52.0 * num(get(K2_77282, NM(613), SITE(115373)))));
(void)({ const Value t182173 = P15_77286; ({ const Value t182174[] = {({ Arr* t182175 = array(2); spread(t182175, cap5_77302); spread(t182175, ({ const Value t182178 = ({ const Value t182177 = ({ const Value t182176 = cap5_77302; invoke(t182176, NM(74), SITE(115374), nullptr, uint32_t(0)); }); invoke(t182177, NM(59), SITE(115375), nullptr, uint32_t(0)); }); ({ const Value t182179[] = {Value(function(w12561, "", 2, {d_77298, i_77283, Value(deep4_77303), Value(h4_77292)}, 2))}; invoke(t182178, NM(16), SITE(115376), t182179, uint32_t(1)); }); })); Value{t182175}; }), snow2_77294, Value(false)}; invoke(t182173, NM(562), SITE(115377), t182174, uint32_t(3)); }); });
Value v_77304 = Value(array()); Value s__77305 = Value(array());
{ double e_77318 = 0.0;
for (; (e_77318 < 16.0); (e_77318 = (e_77318 + 1.0))) {
{
double x_77319 = (130.0 + (330.0 * num(({ const Value t182181[] = {get(i_77283, NM(492), SITE(115378)), Value(e_77318), add(d_77298, Value(3.0))}; call(G.hash_268, undefined, t182181, uint32_t(3)); })))); double y_77320 = ({ Value t182184 = ({ const Value t182182[] = {Value((h4_77292 * 0.95)), Value(26.0), Value(((x_77319 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t182182, uint32_t(3)); }); (num(t182184) * (0.4 + (0.55 * num(({ const Value t182183[] = {get(i_77283, NM(492), SITE(115379)), Value(e_77318), add(d_77298, Value(4.0))}; call(G.hash_268, undefined, t182183, uint32_t(3)); }))))); });
(void)({ const Value t182185 = v_77304; ({ const Value t182186[] = {listed({listed({Value((num(d_77298) * x_77319)), Value(y_77320)}), listed({Value((num(d_77298) * (x_77319 + 7.0))), Value((y_77320 - 22.0))})})}; invoke(t182185, NM(2), SITE(115380), t182186, uint32_t(1)); }); });
if ((e_77318 < 11.0)) {
(void)({ const Value t182187 = s__77305; ({ const Value t182188[] = {listed({Value((num(d_77298) * x_77319)), Value(y_77320)})}; invoke(t182187, NM(2), SITE(115381), t182188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182189 = P15_77286; ({ const Value t182190[] = {v_77304, ({ const Value t182191[] = {G.BLACK3_1158, Value(0.3)}; call(css12_77288, undefined, t182191, uint32_t(2)); }), Value(0.8)}; invoke(t182189, NM(210), SITE(115382), t182190, uint32_t(3)); }); });
for (Walk t182192(s__77305); t182192.next();) { const Value t182193 = listOf(t182192.now()); Value x_77321 = element(t182193, 0.0); Value y_77322 = element(t182193, 1.0);
{
double k_77323 = ({ double t182195 = (0.7 + (0.9 * num(({ const Value t182194[] = {get(i_77283, NM(492), SITE(115383)), Value(double(i32(num(x_77321)) | i32(0.0)))}; call(G.hash_268, undefined, t182194, uint32_t(2)); })))); (t182195 * (1.0 + (0.8 * num(get(K2_77282, NM(613), SITE(115384)))))); });
(void)({ const Value t182196 = P15_77286; ({ const Value t182197[] = {listed({listed({Value((num(x_77321) - ((num(d_77298) * 15.0) * k_77323))), add(y_77322, Value((11.0 * k_77323)))}), listed({Value((num(x_77321) - ((num(d_77298) * 2.0) * k_77323))), add(y_77322, Value((9.0 * k_77323)))}), listed({add(x_77321, Value(((num(d_77298) * 13.0) * k_77323))), Value((num(y_77322) - (3.0 * k_77323)))}), listed({add(x_77321, Value(((num(d_77298) * 7.0) * k_77323))), Value((num(y_77322) - (3.5 * k_77323)))}), listed({Value((num(x_77321) - ((num(d_77298) * 4.0) * k_77323))), add(y_77322, Value((4.0 * k_77323)))})}), snow2_77294, Value(false)}; invoke(t182196, NM(562), SITE(115385), t182197, uint32_t(3)); }); });
}
}
}
}
Value I2_77296 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77292 + 6.0))}), listed({Value((-96.0)), Value((h4_77292 + 20.0))}), listed({Value((-50.0)), Value((h4_77292 + 31.0))}), listed({Value(10.0), Value((h4_77292 + 27.0))}), listed({Value(64.0), Value((h4_77292 + 33.0))}), listed({Value(104.0), Value((h4_77292 + 18.0))}), listed({Value(130.0), Value((h4_77292 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t182198 = P15_77286; ({ const Value t182199[] = {I2_77296}; invoke(t182198, NM(314), SITE(115386), t182199, uint32_t(1)); }); });
Value G22_77297 = ({ const Value t182200 = c2_77287; ({ const Value t182201[] = {Value(0.0), ({ const Value t182202 = P15_77286; ({ const Value t182203[] = {Value((h4_77292 + 20.0))}; invoke(t182202, NM(560), SITE(115387), t182203, uint32_t(1)); }); }), Value(0.0), ({ const Value t182204 = P15_77286; ({ const Value t182205[] = {Value((-8.0))}; invoke(t182204, NM(560), SITE(115388), t182205, uint32_t(1)); }); })}; invoke(t182200, NM(301), SITE(115389), t182201, uint32_t(4)); }); });
(void)({ const Value t182206 = G22_77297; ({ const Value t182207[] = {Value(0.0), ({ const Value t182208[] = {({ const Value t182209 = K2_77282; ({ const Value t182210[] = {({ const Value t182211[] = {ice_77293, ({ const Value t182212 = get(L5_77290, NM(57), SITE(115390)); truthy(t182212) ? t182212 : get(L5_77290, NM(579), SITE(115391)); }), Value(0.28)}; call(mixc18_77289, undefined, t182211, uint32_t(3)); }), Value(0.8)}; invoke(t182209, NM(584), SITE(115392), t182210, uint32_t(2)); }); })}; call(css12_77288, undefined, t182208, uint32_t(1)); })}; invoke(t182206, NM(45), SITE(115393), t182207, uint32_t(2)); }); });
(void)({ const Value t182213 = G22_77297; ({ const Value t182214[] = {Value(0.6), ({ const Value t182215[] = {({ const Value t182216 = K2_77282; ({ const Value t182217[] = {({ const Value t182218[] = {({ const Value t182219 = L5_77290; ({ const Value t182220[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t182219, NM(193), SITE(115394), t182220, uint32_t(1)); }); }), get(L5_77290, NM(579), SITE(115395)), Value(0.16)}; call(mixc18_77289, undefined, t182218, uint32_t(3)); }), Value(0.75)}; invoke(t182216, NM(584), SITE(115396), t182217, uint32_t(2)); }); })}; call(css12_77288, undefined, t182215, uint32_t(1)); })}; invoke(t182213, NM(45), SITE(115397), t182214, uint32_t(2)); }); });
(void)({ const Value t182221 = G22_77297; ({ const Value t182222[] = {Value(1.0), ({ const Value t182223[] = {({ const Value t182224 = K2_77282; ({ const Value t182225[] = {({ const Value t182226 = L5_77290; ({ const Value t182227[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t182226, NM(193), SITE(115398), t182227, uint32_t(1)); }); }), Value(0.65)}; invoke(t182224, NM(584), SITE(115399), t182225, uint32_t(2)); }); })}; call(css12_77288, undefined, t182223, uint32_t(1)); })}; invoke(t182221, NM(45), SITE(115400), t182222, uint32_t(2)); }); });
(void)({ const Value t182228 = G22_77297; set(c2_77287, NM(27), t182228, SITE(115401)); t182228; });
(void)({ const Value t182229 = c2_77287; invoke(t182229, NM(204), SITE(115402), nullptr, uint32_t(0)); });
(void)({ const Value t182230 = get(P15_77286, NM(190), SITE(115403)); set(c2_77287, NM(289), t182230, SITE(115404)); t182230; });
(void)({ const double t182231 = 0.8; set(c2_77287, NM(290), Value(t182231), SITE(115405)); t182231; });
(void)({ const Value t182232 = c2_77287; invoke(t182232, NM(291), SITE(115406), nullptr, uint32_t(0)); });
{
Value l_77324 = Value(array()); double al_77325 = (1.0 - (0.75 * num(get(K2_77282, NM(613), SITE(115407)))));
{ double e_77327 = 0.0;
for (; (e_77327 < 15.0); (e_77327 = (e_77327 + 1.0))) {
{
double b_77328 = (6.0 + (e_77327 * 13.4)); double u_77329 = (b_77328 / h4_77292); double W9_77330 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77329) * M_PI) * 0.5)))) + 6.0);
{ double q2_77331 = 0.0;
for (; (q2_77331 < 4.0); (q2_77331 = (q2_77331 + 1.0))) {
{
double a2_77332 = ((-W9_77330) + (((2.0 * W9_77330) * ({ double t182236 = (q2_77331 + 0.2); (t182236 + (0.6 * num(({ const Value t182235[] = {get(i_77283, NM(492), SITE(115408)), Value(e_77327), Value(q2_77331)}; call(G.hash_268, undefined, t182235, uint32_t(3)); })))); })) / 4.0)); double s2_77333 = (W9_77330 * 0.2);
(void)({ const Value t182237 = l_77324; ({ const Value t182238[] = {listed({listed({Value((a2_77332 - s2_77333)), Value((b_77328 - 3.0))}), listed({Value(a2_77332), Value(((b_77328 + 3.0) + (3.0 * num(({ const Value t182239[] = {Value(e_77327), Value(q2_77331)}; call(G.hash_268, undefined, t182239, uint32_t(2)); })))))}), listed({Value((a2_77332 + s2_77333)), Value((b_77328 - 2.0))})})}; invoke(t182237, NM(2), SITE(115409), t182238, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t182240 = P15_77286; ({ const Value t182241[] = {l_77324, ({ const Value t182242[] = {({ const Value t182243 = L5_77290; ({ const Value t182244[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t182243, NM(193), SITE(115410), t182244, uint32_t(1)); }); }), Value((0.75 * al_77325))}; call(css12_77288, undefined, t182242, uint32_t(2)); }), Value(0.9)}; invoke(t182240, NM(210), SITE(115411), t182241, uint32_t(3)); }); });
Value m22_77326 = Value(array());
for (Walk t182245(listed({Value((-0.32)), Value(0.3)})); t182245.next();) { Value d_77334 = t182245.now();
(void)({ const Value t182246 = m22_77326; ({ const Value t182247[] = {listed({listed({Value((num(d_77334) * 60.0)), Value((h4_77292 + 20.0))}), listed({Value((num(d_77334) * 150.0)), Value(120.0)}), listed({Value((num(d_77334) * 170.0)), Value(60.0)}), listed({Value((num(d_77334) * 260.0)), Value(4.0)})})}; invoke(t182246, NM(2), SITE(115412), t182247, uint32_t(1)); }); });
}
(void)({ const Value t182248 = P15_77286; ({ const Value t182249[] = {m22_77326, ({ const Value t182250[] = {({ const Value t182251 = L5_77290; ({ const Value t182252[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t182251, NM(193), SITE(115413), t182252, uint32_t(1)); }); }), Value((0.7 * al_77325))}; call(css12_77288, undefined, t182250, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77286, NM(302), SITE(115414))))))}; invoke(t182248, NM(210), SITE(115415), t182249, uint32_t(3)); }); });
}
(void)({ const Value t182253 = P15_77286; ({ const Value t182254[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t182255[] = {({ const Value t182256 = L5_77290; ({ const Value t182257[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t182256, NM(193), SITE(115416), t182257, uint32_t(1)); }); })}; call(css12_77288, undefined, t182255, uint32_t(1)); })}; invoke(t182253, NM(562), SITE(115417), t182254, uint32_t(2)); }); });
(void)({ const Value t182258[] = {K2_77282, P15_77286, Value((w_77291 + 60.0)), Value(12.0), add(get(i_77283, NM(492), SITE(115418)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2708, undefined, t182258, uint32_t(6)); });
(void)({ const Value t182259 = P15_77286; ({ const Value t182260[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t182261[] = {({ const Value t182262[] = {get(L5_77290, NM(579), SITE(115419)), G.WHITE3_1156, Value(0.4)}; call(mixc18_77289, undefined, t182262, uint32_t(3)); }), Value(0.8)}; call(css12_77288, undefined, t182261, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77286, NM(302), SITE(115420))))))}; invoke(t182259, NM(210), SITE(115421), t182260, uint32_t(3)); }); });
return undefined;
}
// shape6 87644
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value X_77557 = c[0]; Value z_77558 = c[1]; Value base11_77559 = c[2]; Value k_77560 = c[3]; Value sd_77561 = c[4]; 
Value n3_77562 = ({ const Value t182934[] = {sd_77561, add(Value(1460.0), k_77560), Value((num(X_77557) / ((num(z_77558) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t182934, uint32_t(3)); }); Value g_77563 = ({ const Value t182935[] = {sd_77561, add(Value(1461.0), k_77560), Value((num(X_77557) / ((num(z_77558) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t182935, uint32_t(3)); }); double off3_77564 = Jmax(0.0, (num(z_77558) - 62.0)); double a2_77565 = ((0.185 * Jmin(off3_77564, 170.0)) + ((1.4 * num(n3_77562)) * Jmin(1.0, (off3_77564 / 60.0)))); double b_77566 = ({ double t182937 = ({ double t182936 = Jmax(0.0, (num(z_77558) - 250.0)); (t182936 * (0.15 + (0.09 * num(n3_77562)))); }); (t182937 + ((0.02 * Jmin(num(z_77558), 900.0)) * num(g_77563))); });
return (less(z_77558, Value(62.0), 0) ? base11_77559 : ({ Value t182938 = add(base11_77559, Value(a2_77565)); add(t182938, Value(Jmin(b_77566, (90.0 + (40.0 * num(n3_77562)))))); }));
}
// z 87894
double f12625(double u_77705) { 
return (96.0 + (280.0 * u_77705));
}
// species 89379
Value w12791(const Call& c) { (void)c;     Value r4_78396 = c[0]; Value d_78397 = c[1]; Value H7_78398 = c[2]; 
return (less(r4_78396, Value(0.55), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78396, Value(0.74), 0) ? listed({TX(537), Value(7.0), Value(15.0)}) : (less(r4_78396, Value(0.88), 0) ? listed({TX(12451), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// ranch 90532
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78877 = c[0]; Value i_78878 = c[1]; Value T6_78879 = c[2]; 
const Value t185871 = T6_78879; needObject(t185871); Value r4_78880 = get(t185871, NM(61), SITE(117603)); Value P15_78881 = ({ const Value t185872[] = {K2_78877, get(T6_78879, NM(477), SITE(117604)), add(get(T6_78879, NM(8), SITE(117605)), Value(1.0)), get(T6_78879, NM(302), SITE(117606)), get(T6_78879, NM(49), SITE(117607))}; call(G.pen4_2825, undefined, t185872, uint32_t(5)); }); Value wood5_78882 = ({ const Value t185873 = T6_78879; ({ const Value t185874[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t185873, NM(559), SITE(117608), t185874, uint32_t(1)); }); }); Value roof6_78883 = ({ const Value t185875 = T6_78879; ({ const Value t185876[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t185875, NM(559), SITE(117609), t185876, uint32_t(1)); }); }); const Value t185877 = K2_78877; needObject(t185877); Value c2_78884 = get(t185877, NM(186), SITE(117610)); Value wind_78885 = ({ const Value t185878[] = {get(get(K2_78877, NM(501), SITE(117611)), NM(600), SITE(117612)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t185878, uint32_t(3)); });
(void)({ const double t185879 = 0.9; set(c2_78884, NM(290), Value(t185879), SITE(117613)); t185879; });
(void)({ const Value t185880 = P15_78881; ({ const Value t185881[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t185882 = T6_78879; ({ const Value t185883[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t185882, NM(559), SITE(117614), t185883, uint32_t(1)); }); })}; invoke(t185880, NM(476), SITE(117615), t185881, uint32_t(5)); }); });
(void)({ const Value t185884 = P15_78881; ({ const Value t185885[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_78883}; invoke(t185884, NM(562), SITE(117616), t185885, uint32_t(2)); }); });
(void)({ const Value t185886 = P15_78881; ({ const Value t185887[] = {({ const Value t185888 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t185889[] = {Value(function(w12884, "", 1, {}, 2))}; invoke(t185888, NM(16), SITE(117617), t185889, uint32_t(1)); }); }), wood5_78882, Value(Jmax(1.0, (0.16 * num(get(T6_78879, NM(302), SITE(117618))))))}; invoke(t185886, NM(210), SITE(117619), t185887, uint32_t(3)); }); });
for (Walk t185890(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t185890.next();) { const Value t185891 = listOf(t185890.now()); Value a2_78888 = element(t185891, 0.0); Value b_78889 = element(t185891, 1.0);
(void)({ const Value t185892 = P15_78881; ({ const Value t185893[] = {a2_78888, Value(0.9), b_78889, Value(1.1), ({ const Value t185894[] = {K2_78877, ({ const Value t185895[] = {Value(double(i32(num(add(a2_78888, Value(40.0)))) | i32(0.0)))}; call(r4_78880, undefined, t185895, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185894, uint32_t(2)); })}; invoke(t185892, NM(476), SITE(117620), t185893, uint32_t(5)); }); });
}
(void)({ const Value t185896 = P15_78881; ({ const Value t185897[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t185898 = T6_78879; ({ const Value t185899[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t185898, NM(559), SITE(117621), t185899, uint32_t(1)); }); })}; invoke(t185896, NM(476), SITE(117622), t185897, uint32_t(5)); }); });
(void)({ const Value t185900 = P15_78881; ({ const Value t185901[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t185902 = T6_78879; ({ const Value t185903[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t185902, NM(559), SITE(117623), t185903, uint32_t(1)); }); })}; invoke(t185900, NM(476), SITE(117624), t185901, uint32_t(5)); }); });
(void)({ const Value t185904 = P15_78881; ({ const Value t185905[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t185906 = T6_78879; ({ const Value t185907[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t185906, NM(559), SITE(117625), t185907, uint32_t(1)); }); })}; invoke(t185904, NM(476), SITE(117626), t185905, uint32_t(5)); }); });
(void)({ const Value t185908 = P15_78881; ({ const Value t185909[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t185910 = T6_78879; ({ const Value t185911[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t185910, NM(559), SITE(117627), t185911, uint32_t(1)); }); })}; invoke(t185908, NM(562), SITE(117628), t185909, uint32_t(2)); }); });
(void)({ const Value t185912 = P15_78881; ({ const Value t185913[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t185914 = T6_78879; ({ const Value t185915[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t185914, NM(559), SITE(117629), t185915, uint32_t(1)); }); })}; invoke(t185912, NM(476), SITE(117630), t185913, uint32_t(5)); }); });
(void)({ const Value t185916 = P15_78881; ({ const Value t185917[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t185918 = T6_78879; ({ const Value t185919[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t185918, NM(559), SITE(117631), t185919, uint32_t(1)); }); }), Value(0.9)}; invoke(t185916, NM(210), SITE(117632), t185917, uint32_t(3)); }); });
Value f3_78886 = Value(array());
for (Walk t185920(listed({Value(0.6), Value(1.2)})); t185920.next();) { Value b_78890 = t185920.now();
(void)({ const Value t185921 = f3_78886; ({ const Value t185922[] = {listed({listed({Value(20.0), b_78890}), listed({Value(44.0), b_78890})})}; invoke(t185921, NM(2), SITE(117633), t185922, uint32_t(1)); }); });
}
{ double a2_78891 = 20.0;
for (; (a2_78891 <= 44.0); (void)(a2_78891 = (a2_78891 + 3.0))) {
(void)({ const Value t185924 = f3_78886; ({ const Value t185925[] = {listed({listed({Value(a2_78891), Value(0.0)}), listed({Value(a2_78891), Value(1.5)})})}; invoke(t185924, NM(2), SITE(117634), t185925, uint32_t(1)); }); });
} }
(void)({ const Value t185926 = P15_78881; ({ const Value t185927[] = {f3_78886, wood5_78882, Value(1.0)}; invoke(t185926, NM(210), SITE(117635), t185927, uint32_t(3)); }); });
(void)({ const Value t185928 = P15_78881; ({ const Value t185929[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t185928, NM(210), SITE(117636), t185929, uint32_t(1)); }); });
{ double e_78892 = 0.0;
for (; (e_78892 < 10.0); (e_78892 = (e_78892 + 1.0))) {
{
Value t_78893 = ({ Value t185934 = ({ const Value t185931 = K2_78877; ({ const Value t185932[] = {TX(12507), Value((num(wind_78885) * 0.34))}; invoke(t185931, NM(639), SITE(117637), t185932, uint32_t(2)); }); }); add(t185934, Value((({ double t185933 = e_78892; (t185933 * G.TAU36_2817); }) / 10.0))); });
(void)({ const Value t185935 = P15_78881; ({ const Value t185936[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_78893)) * 1.6))), Value((10.4 + (std::sin(num(t_78893)) * 1.7)))})})}), get(T6_78879, NM(49), SITE(117638)), Value(0.8)}; invoke(t185935, NM(210), SITE(117639), t185936, uint32_t(3)); }); });
}
} }
(void)({ const Value t185937 = P15_78881; ({ const Value t185938[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t185939 = T6_78879; ({ const Value t185940[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t185939, NM(559), SITE(117640), t185940, uint32_t(1)); }); })}; invoke(t185937, NM(562), SITE(117641), t185938, uint32_t(2)); }); });
(void)({ const Value t185941 = P15_78881; ({ const Value t185942[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t185943 = T6_78879; ({ const Value t185944[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t185943, NM(559), SITE(117642), t185944, uint32_t(1)); }); })}; invoke(t185941, NM(476), SITE(117643), t185942, uint32_t(5)); }); });
(void)({ const Value t185945 = P15_78881; ({ const Value t185946[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_78882, Value(Jmax(1.3, (0.3 * num(get(T6_78879, NM(302), SITE(117644))))))}; invoke(t185945, NM(210), SITE(117645), t185946, uint32_t(3)); }); });
if (less(get(T6_78879, NM(302), SITE(117646)), Value(2.0), 1)) {
{
(void)({ const Value t185947 = P15_78881; ({ const Value t185948[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t185949 = T6_78879; ({ const Value t185950[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t185949, NM(559), SITE(117647), t185950, uint32_t(1)); }); }), Value(false)}; invoke(t185947, NM(562), SITE(117648), t185948, uint32_t(3)); }); });
(void)({ const Value t185951 = P15_78881; ({ const Value t185952[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t185953 = T6_78879; ({ const Value t185954[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t185953, NM(559), SITE(117649), t185954, uint32_t(1)); }); }), Value(1.2)}; invoke(t185951, NM(210), SITE(117650), t185952, uint32_t(3)); }); });
}
}
{ Box* e_78894 = box(Value(0.0));
for (bool t185955 = false;; t185955 = true) { if (t185955) { e_78894 = box(e_78894->v); (e_78894->v = Value((num(e_78894->v) + 1.0)));
 } if (!less(e_78894->v, Value(3.0), 0)) break;
if (less(({ const Value t185956[] = {add(Value(60.0), e_78894->v)}; call(r4_78880, undefined, t185956, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t185957[] = {K2_78877, Value((1.0 - num(({ const Value t185958[] = {K2_78877, ({ const Value t185959[] = {add(Value(64.0), e_78894->v)}; call(r4_78880, undefined, t185959, uint32_t(1)); })}; call(G.night__2859, undefined, t185958, uint32_t(2)); })))), Value(function(w12885, "", 0, {K2_78877, i_78878, Value(reinterpret_cast<uint64_t>(e_78894), 0), r4_78880}, 2))}; call(G.shown_2860, undefined, t185957, uint32_t(3)); });
}
} }
(void)({ const Value t185960[] = {K2_78877, i_78878, Value((num(get(i_78878, NM(493), SITE(117651))) - 3.0)), listed({listed({Value(3.0), TX(1735), TX(12508), Value(1.0)})})}; call(G.cars_2858, undefined, t185960, uint32_t(4)); });
return undefined;
}
// golden 91437
Value w12980(const Call& c) { (void)c;     Value a2_79413 = c[0]; Value b_79414 = c[1]; 
return Value(function(w12981, "", 1, {a2_79413, b_79414}, 2));
}
// function 93823
Value w13162(const Call& c) { (void)c;   Box* e_80200 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80203 = c[0]; 
return Value(({ Value t189074 = f13161(element(element(p_80203, 0.0), 0.0)); equal(t189074, e_80200->v); }));
}
// feedlot 94718
Value w13242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80726 = c[0]; Value i_80727 = c[1]; Value T6_80728 = c[2]; 
Value P15_80729 = ({ const Value t190615[] = {K2_80726, T6_80728}; call(G.kit3_2978, undefined, t190615, uint32_t(2)); });
(void)({ const Value t190616 = P15_80729; ({ const Value t190617[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t190618 = K2_80726; ({ const Value t190619[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t190618, NM(584), SITE(120503), t190619, uint32_t(2)); }); }), Value(false)}; invoke(t190616, NM(562), SITE(120504), t190617, uint32_t(3)); }); });
(void)({ const Value t190620 = P15_80729; ({ const Value t190621[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t190620, NM(476), SITE(120505), t190621, uint32_t(5)); }); });
(void)({ const Value t190622 = P15_80729; ({ const Value t190623[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t190622, NM(476), SITE(120506), t190623, uint32_t(5)); }); });
{ double e_80731 = 0.0;
for (; (e_80731 < 3.0); (e_80731 = (e_80731 + 1.0))) {
{
(void)({ const Value t190625 = P15_80729; ({ const Value t190626[] = {Value((20.0 + (e_80731 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t190625, NM(570), SITE(120507), t190626, uint32_t(5)); }); });
(void)({ const Value t190627 = P15_80729; ({ const Value t190628[] = {listed({listed({Value((20.0 + (e_80731 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_80731 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_80731 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t190627, NM(562), SITE(120508), t190628, uint32_t(2)); }); });
}
} }
(void)({ const Value t190629 = P15_80729; ({ const Value t190630[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t190629, NM(210), SITE(120509), t190630, uint32_t(3)); }); });
(void)({ const Value t190631 = K2_80726; ({ const Value t190632[] = {({ Obj* t190633 = object(4); copyInto(t190633, i_80727); t190633->put(NM(103), Value((num(get(i_80727, NM(103), SITE(120510))) - 22.0))); t190633->put(NM(495), get(i_80727, NM(492), SITE(120511))); t190633->put(NM(61), get(T6_80728, NM(61), SITE(120512))); Value{t190633}; }), TX(11681), made(SHAPE(1522), {Value(16.0), Value(30.0), listed({listed({TX(1433)}), listed({TX(12867)}), listed({TX(1407), TX(12536)}), listed({TX(12868)})})})}; invoke(t190631, NM(1570), SITE(120513), t190632, uint32_t(3)); }); });
Value l_80730 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_80732 = (-56.0);
for (; (a2_80732 <= 18.0); (void)(a2_80732 = (a2_80732 + 5.0))) {
(void)({ const Value t190635 = l_80730; ({ const Value t190636[] = {listed({listed({Value(a2_80732), Value(0.0)}), listed({Value(a2_80732), Value(1.7)})})}; invoke(t190635, NM(2), SITE(120514), t190636, uint32_t(1)); }); });
} }
(void)({ const Value t190637 = P15_80729; ({ const Value t190638[] = {l_80730, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t190637, NM(210), SITE(120515), t190638, uint32_t(3)); }); });
(void)({ const Value t190639 = P15_80729; ({ const Value t190640[] = {({ const Value t190641 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t190642[] = {Value(function(w13243, "", 1, {}, 2))}; invoke(t190641, NM(16), SITE(120516), t190642, uint32_t(1)); }); }), get(P15_80729, NM(190), SITE(120517)), Value(1.2)}; invoke(t190639, NM(210), SITE(120518), t190640, uint32_t(3)); }); });
for (Walk t190643(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t190643.next();) { Value a2_80734 = t190643.now();
{
(void)({ const Value t190644 = P15_80729; ({ const Value t190645[] = {a2_80734, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t190644, NM(133), SITE(120519), t190645, uint32_t(4)); }); });
(void)({ const Value t190646 = P15_80729; ({ const Value t190647[] = {a2_80734, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t190646, NM(572), SITE(120520), t190647, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t190648[] = {K2_80726}; call(G.day6_2979, undefined, t190648, uint32_t(1)); }))) {
{ double e_80735 = 0.0;
for (; (e_80735 < 5.0); (e_80735 = (e_80735 + 1.0))) {
(void)({ Value t190660 = get(K2_80726, NM(186), SITE(120521)); Value t190661 = ({ const Value t190650 = P15_80729; ({ const Value t190651[] = {Value(({ double t190653 = ((-44.0) + (e_80735 * 16.0)); (t190653 + (4.0 * std::sin(({ double t190652 = (num(get(K2_80726, NM(502), SITE(120522))) * 0.1); (t190652 + e_80735); })))); }))}; invoke(t190650, NM(477), SITE(120523), t190651, uint32_t(1)); }); }); Value t190662 = ({ const Value t190654 = P15_80729; ({ const Value t190655[] = {Value((2.0 + double(i32(e_80735) & i32(1.0))))}; invoke(t190654, NM(560), SITE(120524), t190655, uint32_t(1)); }); }); double t190663 = (6.0 * num(get(P15_80729, NM(302), SITE(120525)))); Value t190664 = ({ const Value t190656 = K2_80726; ({ const Value t190657[] = {get(get(K2_80726, NM(207), SITE(120526)), NM(579), SITE(120527)), ({ const Value t190658 = get(K2_80726, NM(207), SITE(120528)); ({ const Value t190659[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t190658, NM(193), SITE(120529), t190659, uint32_t(1)); }); }), Value(0.5)}; invoke(t190656, NM(556), SITE(120530), t190657, uint32_t(3)); }); }); f425(t190660, t190661, t190662, t190663, t190664, Value(0.1), Value(e_80735)); });
} }
}
return undefined;
}
// hotspring 94802
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80772 = c[0]; Value i_80773 = c[1]; Value T6_80774 = c[2]; 
Value P15_80775 = ({ const Value t190783[] = {K2_80772, T6_80774}; call(G.kit3_2978, undefined, t190783, uint32_t(2)); });
(void)({ const Value t190784 = P15_80775; ({ const Value t190785[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t190786 = K2_80772; ({ const Value t190787[] = {({ const Value t190788 = K2_80772; ({ const Value t190789[] = {get(get(K2_80772, NM(207), SITE(120604)), NM(579), SITE(120605)), ({ const Value t190790 = get(K2_80772, NM(207), SITE(120606)); ({ const Value t190791[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t190790, NM(193), SITE(120607), t190791, uint32_t(1)); }); }), Value(0.5)}; invoke(t190788, NM(556), SITE(120608), t190789, uint32_t(3)); }); })}; invoke(t190786, NM(555), SITE(120609), t190787, uint32_t(1)); }); }), Value(false)}; invoke(t190784, NM(562), SITE(120610), t190785, uint32_t(3)); }); });
(void)({ const Value t190792 = P15_80775; ({ const Value t190793[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t190792, NM(476), SITE(120611), t190793, uint32_t(5)); }); });
(void)({ const Value t190794 = P15_80775; ({ const Value t190795[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t190794, NM(210), SITE(120612), t190795, uint32_t(3)); }); });
(void)({ const Value t190796 = P15_80775; ({ const Value t190797[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t190796, NM(210), SITE(120613), t190797, uint32_t(3)); }); });
if (less(get(get(K2_80772, NM(207), SITE(120614)), NM(630), SITE(120615)), Value((-9.0)), 1)) {
for (Walk t190798(listed({listed({Value((-2.4)), TX(12498)}), listed({Value(0.4), TX(12499)}), listed({Value(2.6), null})})); t190798.next();) { const Value t190799 = listOf(t190798.now()); Value a2_80776 = element(t190799, 0.0); Value h4_80777 = element(t190799, 1.0);
{
(void)({ const Value t190800 = P15_80775; ({ const Value t190801[] = {Value((num(a2_80776) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t190800, NM(476), SITE(120616), t190801, uint32_t(6)); }); });
(void)({ const Value t190802 = P15_80775; ({ const Value t190803[] = {a2_80776, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t190802, NM(349), SITE(120617), t190803, uint32_t(4)); }); });
if (truthy(h4_80777)) {
(void)({ const Value t190804 = P15_80775; ({ const Value t190805[] = {listed({listed({Value((num(a2_80776) - 0.42)), Value(1.78)}), listed({add(a2_80776, Value(0.42)), Value(1.78)}), listed({add(a2_80776, Value(0.2)), Value(2.02)}), listed({Value((num(a2_80776) - 0.2)), Value(2.02)})}), ({ const Value t190806 = K2_80772; ({ const Value t190807[] = {h4_80777}; invoke(t190806, NM(1594), SITE(120618), t190807, uint32_t(1)); }); })}; invoke(t190804, NM(562), SITE(120619), t190805, uint32_t(2)); }); });
}
}
}
}
{ double e_80778 = 0.0;
for (; (e_80778 < 7.0); (e_80778 = (e_80778 + 1.0))) {
{
Value u_80779 = ({ Value t190809 = get(K2_80772, NM(502), SITE(120620)); f417(t190809, 0.09, e_80778, Value(7.0), undefined); });
(void)({ Value t190820 = get(K2_80772, NM(186), SITE(120621)); Value t190821 = ({ const Value t190810 = P15_80775; ({ const Value t190811[] = {Value(({ double t190812 = ((-3.0) + e_80778); (t190812 + (num(u_80779) * 2.0)); }))}; invoke(t190810, NM(477), SITE(120622), t190811, uint32_t(1)); }); }); Value t190822 = ({ const Value t190813 = P15_80775; ({ const Value t190814[] = {Value((1.4 + (num(u_80779) * 3.6)))}; invoke(t190813, NM(560), SITE(120623), t190814, uint32_t(1)); }); }); double t190823 = ({ double t190815 = (0.5 + (1.0 * num(u_80779))); (t190815 * num(get(P15_80775, NM(302), SITE(120624)))); }); Value t190824 = ({ const Value t190816 = K2_80772; ({ const Value t190817[] = {get(get(K2_80772, NM(207), SITE(120625)), NM(579), SITE(120626)), G.WHITE3_1156, Value(0.3)}; invoke(t190816, NM(556), SITE(120627), t190817, uint32_t(3)); }); }); double t190825 = ({ double t190819 = (0.26 * (1.0 - num(u_80779))); (t190819 * (1.0 - (0.5 * num(({ const Value t190818[] = {get(get(K2_80772, NM(501), SITE(120628)), NM(490), SITE(120629)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t190818, uint32_t(3)); }))))); }); f425(t190820, t190821, t190822, t190823, t190824, Value(t190825), Value(e_80778)); });
}
} }
(void)({ const Value t190826[] = {K2_80772, i_80773, Value((num(get(i_80773, NM(493), SITE(120630))) - 1.0)), listed({listed({Value((-16.0)), TX(1735), ({ Value t190827 = G.PAINT_2988; element(t190827, Jmod(num(get(i_80773, NM(492), SITE(120631))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190826, uint32_t(4)); });
return undefined;
}
// manAt 94875
Value w13262(const Call& c) { (void)c;     Value K2_80815 = c[0]; Value z_80816 = c[1]; Value x_80817 = c[2]; Value y_80818 = c[3]; Value seed2_80819 = c[4]; Value o_80820 = c[5]; 
Value l_80821 = ({ Obj* t190889 = object(2); copyInto(t190889, ({ const Value t190890 = K2_80815; ({ const Value t190891[] = {seed2_80819}; invoke(t190890, NM(631), SITE(120690), t190891, uint32_t(1)); }); })); copyInto(t190889, o_80820); Value{t190889}; });
(void)({ Value t190899 = get(K2_80815, NM(186), SITE(120691)); double t190900 = ({ Value t190892 = get(K2_80815, NM(116), SITE(120692)); (num(t190892) / num(add(z_80816, get(K2_80815, NM(587), SITE(120693))))); }); f931(t190899, x_80817, y_80818, Value(t190900), ({ Obj* t190893 = object(6); copyInto(t190893, l_80821); t190893->put(NM(502), get(K2_80815, NM(502), SITE(120694))); t190893->put(NM(284), ({ const Value t190894 = get(l_80821, NM(284), SITE(120695)); truthy(t190894) ? t190894 : TX(374); })); t190893->put(NM(510), get(o_80820, NM(510), SITE(120696))); t190893->put(NM(168), Value(function(w13263, "tint", 1, {K2_80815, z_80816}, 2))); t190893->put(NM(49), ({ const Value t190895 = K2_80815; ({ const Value t190896[] = {get(K2_80815, NM(49), SITE(120697)), Value((0.7 * (1.0 - num(({ const Value t190897 = K2_80815; ({ const Value t190898[] = {z_80816}; invoke(t190897, NM(589), SITE(120698), t190898, uint32_t(1)); }); })))))}; invoke(t190895, NM(555), SITE(120699), t190896, uint32_t(2)); }); })); Value{t190893}; })); });
return undefined;
}
// boulders 95056
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80969 = c[0]; Value q2_80970 = c[1]; Value T6_80971 = c[2]; 
Value P15_80972 = f477(K2_80969, T6_80971, undefined); double n3_80973 = (3.0 + double(i32((num(({ const Value t191210 = T6_80971; ({ const Value t191211[] = {Value(1.0)}; invoke(t191210, NM(61), SITE(120930), t191211, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_80974 = ({ Value t191213; t191213 = ({ const Value t191214 = get(K2_80969, NM(84), SITE(120931)); if (t191214.none()) goto L191212; get(t191214, NM(3294), SITE(120932)); }); L191212: t191213; }); Value c2_80975 = (truthy(g_80974) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t191215 = K2_80969; ({ const Value t191216[] = {({ const Value t191217 = get(K2_80969, NM(207), SITE(120933)); ({ const Value t191218[] = {({ const Value t191223 = ({ Value t191220; t191220 = ({ const Value t191222 = ({ Value t191221 = get(K2_80969, NM(646), SITE(120934)); element(t191221, get(get(K2_80969, NM(501), SITE(120935)), NM(650), SITE(120936))); }); if (t191222.none()) goto L191219; get(t191222, NM(619), SITE(120937)); }); L191219: t191220; }); truthy(t191223) ? t191223 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t191217, NM(193), SITE(120938), t191218, uint32_t(1)); }); }), Value(0.2)}; invoke(t191215, NM(584), SITE(120939), t191216, uint32_t(2)); }); }));
(void)({ const Value t191224 = T6_80971; ({ const Value t191225[] = {get(T6_80971, NM(7), SITE(120940)), get(T6_80971, NM(8), SITE(120941)), Value(3.4)}; invoke(t191224, NM(239), SITE(120942), t191225, uint32_t(3)); }); });
{ double e_80976 = 0.0;
for (; (e_80976 < n3_80973); (e_80976 = (e_80976 + 1.0))) {
(void)({ const Value t191227[] = {P15_80972, ({ double t191230 = (((e_80976 - (n3_80973 / 2.0)) + 0.5) * 2.0); add(Value(t191230), ({ const Value t191228 = T6_80971; ({ const Value t191229[] = {Value((e_80976 + 3.0))}; invoke(t191228, NM(61), SITE(120943), t191229, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_80976, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t191231 = T6_80971; ({ const Value t191232[] = {Value((e_80976 + 9.0))}; invoke(t191231, NM(61), SITE(120944), t191232, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t191233 = T6_80971; ({ const Value t191234[] = {Value((e_80976 + 15.0))}; invoke(t191233, NM(61), SITE(120945), t191234, uint32_t(1)); }); }))))), ({ Value t191235 = get(q2_80970, NM(495), SITE(120946)); add(t191235, Value(e_80976)); }), c2_80975}; call(G.rockOf_3015, undefined, t191227, uint32_t(7)); });
} }
(void)({ const Value t191236[] = {P15_80972, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t191237 = T6_80971; ({ const Value t191238[] = {Value(30.0)}; invoke(t191237, NM(61), SITE(120947), t191238, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_80970, NM(495), SITE(120948)), Value(40.0)), c2_80975}; call(G.rockOf_3015, undefined, t191236, uint32_t(7)); });
return undefined;
}
// function 95627
Value w13352(const Call& c) { (void)c;     Value a2_81318 = c[0]; 
return listed({listed({a2_81318, Value(0.0)}), listed({a2_81318, Value(0.96)})});
}
// species 97250
Value w13484(const Call& c) { (void)c;     Value r4_82090 = c[0]; 
return (less(r4_82090, Value(0.4), 0) ? listed({TX(12628), Value(0.8), Value(2.0)}) : (less(r4_82090, Value(0.6), 0) ? listed({TX(12630), Value(0.6), Value(1.4)}) : (less(r4_82090, Value(0.74), 0) ? listed({TX(12989), Value(2.2), Value(4.0)}) : (less(r4_82090, Value(0.86), 0) ? listed({TX(12629), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// h4 97498
Value f13507(double n4_82221, Value s2_82216) { Globals& G = *now_; 
return ({ const Value t194206[] = {s2_82216, Value(n4_82221)}; call(G.hash_268, undefined, t194206, uint32_t(2)); });
}
// meerkats 98106
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82647 = c[0]; Value q2_82648 = c[1]; Value T6_82649 = c[2]; 
Value P15_82650 = ({ const Value t194784[] = {K2_82647, q2_82648, T6_82649}; call(G.straight3_3097, undefined, t194784, uint32_t(3)); }); Value n3_82651 = ({ const Value t194785[] = {T6_82649, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194785, uint32_t(4)); });
(void)({ const Value t194786 = P15_82650; ({ const Value t194787[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t194788 = T6_82649; ({ const Value t194789[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t194788, NM(204), SITE(122973), t194789, uint32_t(1)); }); })}; invoke(t194786, NM(562), SITE(122974), t194787, uint32_t(2)); }); });
{ double j_82652 = 0.0;
for (; less(Value(j_82652), n3_82651, 0); (j_82652 = (j_82652 + 1.0))) {
(void)({ const Value t194791 = K2_82647; ({ const Value t194792[] = {TX(1340), Value(({ double t194796 = ({ double t194793 = (num(get(q2_82648, NM(103), SITE(122975))) - 1.2); (t194793 + ((j_82652 * 2.6) / num(n3_82651))); }); (t194796 + (0.2 * num(({ const Value t194794 = T6_82649; ({ const Value t194795[] = {Value((20.0 + j_82652))}; invoke(t194794, NM(61), SITE(122976), t194795, uint32_t(1)); }); })))); })), get(q2_82648, NM(493), SITE(122977)), made(SHAPE(2040), {Value(((std::sin(({ double t194797 = (num(get(K2_82647, NM(502), SITE(122978))) * 0.7); (t194797 + (j_82652 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t194798 = P15_82650; ({ const Value t194799[] = {Value((0.12 + (0.1 * double(i32(j_82652) & i32(1.0)))))}; invoke(t194798, NM(560), SITE(122979), t194799, uint32_t(1)); }); }), Value(1.15)})}; invoke(t194791, NM(1152), SITE(122980), t194792, uint32_t(4)); }); });
} }
return undefined;
}
// taxirank 99139
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83339 = c[0]; Value i_83340 = c[1]; Value T6_83341 = c[2]; 
if (!truthy(({ const Value t197003[] = {K2_83339, i_83340, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197003, uint32_t(4)); }))) {
return undefined;
}
Value P15_83342 = ({ const Value t197004[] = {K2_83339, i_83340, T6_83341}; call(G.at9_3117, undefined, t197004, uint32_t(3)); }); Value n3_83343 = ({ const Value t197005[] = {K2_83339, get(i_83340, NM(492), SITE(124487))}; call(G.lamp4_3081, undefined, t197005, uint32_t(2)); });
{ double e_83344 = 0.0;
for (; (e_83344 < 7.0); (e_83344 = (e_83344 + 1.0))) {
(void)({ const Value t197007 = K2_83339; ({ const Value t197008[] = {made(SHAPE(2055), {TX(1504), Value(({ double t197010 = ({ double t197009 = (num(get(i_83340, NM(103), SITE(124488))) - 21.0); (t197009 + (e_83344 * 6.4)); }); (t197010 + double(i32(e_83344) & i32(1.0))); })), Value(((Jmod(e_83344, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197013 = listed({TX(12832), TX(12832), TX(13085), TX(13086)}); element(t197013, double(i32((num(({ const Value t197011 = T6_83341; ({ const Value t197012[] = {Value(e_83344)}; invoke(t197011, NM(61), SITE(124489), t197012, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197014 = T6_83341; ({ const Value t197015[] = {Value((e_83344 + 10.0))}; invoke(t197014, NM(61), SITE(124490), t197015, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13062) : null)}), ({ Value t197016 = add(get(i_83340, NM(493), SITE(124491)), Value(1.0)); add(t197016, Value((Jmod(e_83344, 2.0) * 3.0))); }), get(get(K2_83339, NM(500), SITE(124492)), NM(42), SITE(124493))}; invoke(t197007, NM(1596), SITE(124494), t197008, uint32_t(3)); }); });
} }
(void)({ const Value t197017 = P15_83342; ({ const Value t197018[] = {({ const Value t197019 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197020[] = {Value(function(w13740, "", 1, {}, 2))}; invoke(t197019, NM(16), SITE(124495), t197020, uint32_t(1)); }); }), ({ const Value t197021 = T6_83341; ({ const Value t197022[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197021, NM(559), SITE(124496), t197022, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83342, NM(302), SITE(124497))))))}; invoke(t197017, NM(210), SITE(124498), t197018, uint32_t(3)); }); });
(void)({ const Value t197023 = P15_83342; ({ const Value t197024[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197025 = T6_83341; ({ const Value t197026[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197025, NM(559), SITE(124499), t197026, uint32_t(1)); }); })}; invoke(t197023, NM(562), SITE(124500), t197024, uint32_t(2)); }); });
if (less(n3_83343, Value(0.01), 1)) {
for (Walk t197027(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197027.next();) { Value a2_83346 = t197027.now();
(void)({ const Value t197028[] = {K2_83339, ({ const Value t197029 = P15_83342; ({ const Value t197030[] = {a2_83346}; invoke(t197029, NM(477), SITE(124501), t197030, uint32_t(1)); }); }), ({ const Value t197031 = P15_83342; ({ const Value t197032[] = {Value(4.1)}; invoke(t197031, NM(560), SITE(124502), t197032, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83342, NM(302), SITE(124503))))), G.WARM13_3086, Value((0.4 * num(n3_83343)))}; call(G.glow2_2826, undefined, t197028, uint32_t(6)); });
}
}
(void)({ const Value t197033 = P15_83342; ({ const Value t197034[] = {TX(13087), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197035 = K2_83339; ({ const Value t197036[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197035, NM(555), SITE(124504), t197036, uint32_t(2)); }); })}; invoke(t197033, NM(39), SITE(124505), t197034, uint32_t(5)); }); });
{ double j_83347 = 0.0;
for (; (j_83347 < 9.0); (j_83347 = (j_83347 + 1.0))) {
(void)({ const Value t197038 = K2_83339; ({ const Value t197039[] = {Value(({ double t197043 = ({ double t197040 = (num(get(i_83340, NM(103), SITE(124506))) - 22.0); (t197040 + (j_83347 * 5.2)); }); (t197043 + (num(({ const Value t197041 = T6_83341; ({ const Value t197042[] = {Value((30.0 + j_83347))}; invoke(t197041, NM(61), SITE(124507), t197042, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83340, NM(493), SITE(124508))) - 1.0)), ({ Obj* t197044 = object(4); copyInto(t197044, ({ const Value t197045 = K2_83339; ({ const Value t197046[] = {Value(Jmod(num(({ Value t197047 = get(i_83340, NM(492), SITE(124509)); add(t197047, Value(j_83347)); })), 97.0))}; invoke(t197045, NM(631), SITE(124510), t197046, uint32_t(1)); }); })); t197044->put(NM(361), ({ Value t197048 = listed({TX(500), TX(1413), TX(498), TX(500), TX(1320)}); element(t197048, Jmod(j_83347, 5.0)); })); t197044->put(NM(84), ((Jmod(j_83347, 4.0) == 3.0) ? TX(511) : ({ 0.0; undefined; }))); t197044->put(NM(370), Value((truthy(double(i32(j_83347) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197044}; })}; invoke(t197038, NM(505), SITE(124511), t197039, uint32_t(3)); }); });
} }
return undefined;
}
// function 100326
Value w13857(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83801 = c.fn->held_()[0]; const Value r4_83804 = c.fn->held_()[1]; const Value P15_83802 = c.fn->held_()[2]; const Value mat5_83803 = c.fn->held_()[3];   
(void)f3044(S44_83801, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3147, 5.0, MISSING);
if (less(({ const Value t198434[] = {Value(3.0)}; call(r4_83804, undefined, t198434, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_83805 = 0.0;
for (; (e_83805 < 4.0); (e_83805 = (e_83805 + 1.0))) {
{
(void)({ const Value t198436 = P15_83802; ({ const Value t198437[] = {listed({listed({Value((0.02 + (e_83805 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_83805 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_83805 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_83805 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_83805 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_83805 * 0.4))), Value(0.67)})}), ({ const Value t198438[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_83803, undefined, t198438, uint32_t(1)); })}; invoke(t198436, NM(562), SITE(125340), t198437, uint32_t(2)); }); });
(void)({ const Value t198439[] = {S44_83801, Value((0.12 + (e_83805 * 0.4))), Value(1.02)}; call(G.tuft3_3154, undefined, t198439, uint32_t(3)); });
}
} }
} else {
(void)f3044(S44_83801, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_83806 = 0.0;
for (; (e_83806 < 4.0); (e_83806 = (e_83806 + 1.0))) {
(void)({ const Value t198441 = P15_83802; ({ const Value t198442[] = {listed({listed({Value(((-1.5) + (e_83806 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_83806 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_83806 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_83806 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_83806 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_83806 * 0.84))), Value(0.02)})}), ({ const Value t198443[] = {({ Value t198444 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t198444, double(i32(e_83806) & i32(1.0))); })}; call(mat5_83803, undefined, t198443, uint32_t(1)); })}; invoke(t198441, NM(562), SITE(125341), t198442, uint32_t(2)); }); });
} }
return undefined;
}
// areca 100673
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84017 = c[0]; 
Value m3_84018 = listed({({ const Value t198849[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3184, undefined, t198849, uint32_t(6)); })});
{ double i_84020 = 0.0;
for (; (i_84020 < 7.0); (i_84020 = (i_84020 + 1.0))) {
{
double u_84021 = (i_84020 / 6.0); Value a2_84022 = ({ const Value t198851[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84021)}; call(G.mix3_265, undefined, t198851, uint32_t(3)); });
(void)({ const Value t198852 = m3_84018; ({ const Value t198853[] = {({ const Value t198854[] = {Value(0.0), Value(0.8), a2_84022, Value((0.17 + (0.03 * num(({ const Value t198855[] = {s2_84017, Value(i_84020)}; call(G.hash_268, undefined, t198855, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3188, undefined, t198854, uint32_t(6)); })}; invoke(t198852, NM(2), SITE(125580), t198853, uint32_t(1)); }); });
}
} }
(void)({ const Value t198856 = m3_84018; ({ const Value t198857[] = {({ const Value t198858[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3184, undefined, t198858, uint32_t(5)); })}; invoke(t198856, NM(2), SITE(125581), t198857, uint32_t(1)); }); });
Value g_84019 = ({ const Value t198859[] = {m3_84018}; call(G.many3_3183, undefined, t198859, uint32_t(1)); });
(void)({ const Value t198860 = element(m3_84018, 0.0); set(g_84019, NM(52), t198860, SITE(125582)); t198860; });
return g_84019;
}
// function 102007
Value w13991(const Call& c) { (void)c;     Value q2_84591 = c[0]; 
return Value((truthy(({ const Value t200298 = get(q2_84591, NM(342), SITE(126415)); truthy(t200298) ? t200298 : get(q2_84591, NM(699), SITE(126416)); })) ? 1.0 : 0.0));
}
// function 104865
Value w14177(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86103 = c.fn->held_()[0]; Box* j_86105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86102 = c.fn->held_()[2];  Value K3_86109 = c[0]; 
{ double e_86110 = 0.0;
for (; (e_86110 < 14.0); (e_86110 = (e_86110 + 1.0))) {
if (less(({ const Value t204746 = T6_86103; ({ const Value t204747[] = {Value(({ double t204748 = (20.0 + e_86110); (t204748 + (num(j_86105->v) * 20.0)); }))}; invoke(t204746, NM(61), SITE(129261), t204747, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t204753 = listOf(({ const Value t204749[] = {K3_86109, ({ Value t204751 = ({ Value t204750 = get(q2_86102, NM(103), SITE(129262)); add(t204750, Value(((e_86110 - 6.0) * 0.86))); }); add(t204751, Value((num(j_86105->v) * 0.3))); }), ({ Value t204752 = get(q2_86102, NM(493), SITE(129263)); add(t204752, Value((num(j_86105->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204749, uint32_t(3)); })); Value x_86111 = element(t204753, 0.0); Value y_86112 = element(t204753, 1.0); Value m3_86113 = element(t204753, 2.0);
(void)({ const Value t204754[] = {({ const Value t204755[] = {K3_86109, x_86111, y_86112, m3_86113, get(T6_86103, NM(190), SITE(129264))}; call(G.pen5_3174, undefined, t204755, uint32_t(5)); }), Value(std::fabs(num(({ double t204757 = ({ double t204756 = (num(get(q2_86102, NM(495), SITE(129265))) * 3.0); (t204756 + (e_86110 * 5.0)); }); add(Value(t204757), j_86105->v); })))), get(T6_86103, NM(204), SITE(129266))}; call(G.rear_3240, undefined, t204754, uint32_t(3)); });
}
}
} }
return undefined;
}
// PT2 105023
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86193 = c[0]; Value i_86194 = c[1]; Value T6_86195 = c[2]; Value t204967 = c[3]; if (t204967.undef()) t204967 = Value(1.0); Value dir_86196 = t204967; 
(void)({ const double t204968 = 0.9; set(get(K2_86193, NM(186), SITE(129412)), NM(290), Value(t204968), SITE(129413)); t204968; });
return ({ const Value t204969[] = {K2_86193, get(T6_86195, NM(477), SITE(129414)), add(({ const Value t204970 = K2_86193; ({ const Value t204971[] = {({ const Value t204972 = get(K2_86193, NM(500), SITE(129415)); ({ const Value t204973[] = {get(i_86194, NM(103), SITE(129416))}; invoke(t204972, NM(42), SITE(129417), t204973, uint32_t(1)); }); }), get(i_86194, NM(493), SITE(129418))}; invoke(t204970, NM(593), SITE(129419), t204971, uint32_t(2)); }); }), Value(2.0)), get(T6_86195, NM(302), SITE(129420)), get(T6_86195, NM(49), SITE(129421)), dir_86196}; call(G.pen5_3174, undefined, t204969, uint32_t(6)); });
}
// tree2 108128
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87355 = c[0]; Value X_87356 = c[1]; Value m3_87357 = c[2]; Value i_87358 = c[3]; 
Value P15_87359 = ({ const Value t207972[] = {K2_87355, ({ const Value t207973 = K2_87355; ({ const Value t207974[] = {X_87356, Value(60.0)}; invoke(t207973, NM(592), SITE(131136), t207974, uint32_t(2)); }); }), add(({ const Value t207975 = K2_87355; ({ const Value t207976[] = {({ const Value t207977 = get(K2_87355, NM(500), SITE(131137)); ({ const Value t207978[] = {X_87356}; invoke(t207977, NM(42), SITE(131138), t207978, uint32_t(1)); }); }), Value(60.0)}; invoke(t207975, NM(593), SITE(131139), t207976, uint32_t(2)); }); }), Value(1.0)), m3_87357, ({ const Value t207979 = K2_87355; ({ const Value t207980[] = {get(K2_87355, NM(49), SITE(131140)), Value(0.6)}; invoke(t207979, NM(555), SITE(131141), t207980, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t207972, uint32_t(5)); }); Value mat5_87360 = ({ const Value t207981[] = {K2_87355}; call(G.near6_3171, undefined, t207981, uint32_t(1)); }); double s2_87361 = double(i32(num(i_87358)) & i32(255.0)); double h4_87362 = (5.4 + (2.0 * num(({ const Value t207982[] = {i_87358, Value(3.0)}; call(G.hash_268, undefined, t207982, uint32_t(2)); })))); double sw_87363 = (0.1 * std::sin(num(add(Value((num(get(K2_87355, NM(502), SITE(131142))) * 0.9)), i_87358))));
(void)({ const Value t207983 = P15_87359; ({ const Value t207984[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87362 * 0.5))}), listed({Value((-0.1)), Value((h4_87362 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87362 * 0.45))}), listed({Value(1.2), Value((h4_87362 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87362 * 0.5))}), listed({Value((-1.3)), Value((h4_87362 * 0.85))})})}), ({ const Value t207985[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87360, undefined, t207985, uint32_t(1)); }), Value((0.3 * num(m3_87357)))}; invoke(t207983, NM(210), SITE(131143), t207984, uint32_t(3)); }); });
(void)({ const Value t207986 = P15_87359; ({ const Value t207987[] = {({ const Value t207988[] = {Value(s2_87361), Value(sw_87363), Value(h4_87362), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3187, undefined, t207988, uint32_t(7)); }), ({ const Value t207989[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87360, undefined, t207989, uint32_t(1)); })}; invoke(t207986, NM(562), SITE(131144), t207987, uint32_t(2)); }); });
bool red_87364 = less(({ const Value t207990[] = {i_87358, Value(5.0)}; call(G.hash_268, undefined, t207990, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t207991[] = {P15_87359, Value((s2_87361 + 3.0)), Value((sw_87363 - 0.2)), Value((h4_87362 + 0.3)), Value(2.5), Value(1.0), ({ const Value t207992[] = {(red_87364 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87360, undefined, t207992, uint32_t(1)); }), ({ const Value t207993[] = {(red_87364 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87360, undefined, t207993, uint32_t(1)); })}; call(G.bloom_3186, undefined, t207991, uint32_t(8)); });
return undefined;
}
// pinkbird 110807
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88546 = c[0]; Value q2_88547 = c[1]; Value T6_88548 = c[2]; 
Value P15_88549 = ({ const Value t211255[] = {K2_88546, T6_88548}; call(G.small6_3422, undefined, t211255, uint32_t(2)); });
for (Walk t211256(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t211256.next();) { const Value t211257 = listOf(t211256.now()); Value a2_88550 = element(t211257, 0.0); Value d_88551 = element(t211257, 1.0);
{
(void)({ const Value t211258 = P15_88549; ({ const Value t211259[] = {listed({listed({listed({a2_88550, Value(0.0)}), listed({a2_88550, Value(0.55)})}), listed({listed({add(a2_88550, Value((0.08 * num(d_88551)))), Value(0.0)}), listed({add(a2_88550, Value((0.08 * num(d_88551)))), Value(0.55)})})}), get(T6_88548, NM(190), SITE(133049)), Value(0.9)}; invoke(t211258, NM(210), SITE(133050), t211259, uint32_t(3)); }); });
(void)({ const Value t211260 = P15_88549; ({ const Value t211261[] = {listed({listed({Value((num(a2_88550) - (0.36 * num(d_88551)))), Value(0.72)}), listed({Value((num(a2_88550) - (0.1 * num(d_88551)))), Value(0.45), add(a2_88550, Value((0.2 * num(d_88551)))), Value(0.58)}), listed({add(a2_88550, Value((0.32 * num(d_88551)))), Value(0.8), add(a2_88550, Value((0.16 * num(d_88551)))), Value(0.98)}), listed({add(a2_88550, Value((0.06 * num(d_88551)))), Value(1.14), add(a2_88550, Value((0.24 * num(d_88551)))), Value(1.16)}), listed({add(a2_88550, Value((0.4 * num(d_88551)))), Value(1.12), add(a2_88550, Value((0.36 * num(d_88551)))), Value(0.98)}), listed({add(a2_88550, Value((0.3 * num(d_88551)))), Value(1.28), add(a2_88550, Value((0.12 * num(d_88551)))), Value(1.24)}), listed({Value((num(a2_88550) - (0.04 * num(d_88551)))), Value(1.12), add(a2_88550, Value((0.1 * num(d_88551)))), Value(0.9)}), listed({a2_88550, Value(0.84), Value((num(a2_88550) - (0.36 * num(d_88551)))), Value(0.72)})}), ({ const Value t211262 = T6_88548; ({ const Value t211263[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t211262, NM(204), SITE(133051), t211263, uint32_t(1)); }); })}; invoke(t211260, NM(747), SITE(133052), t211261, uint32_t(2)); }); });
}
}
return undefined;
}
// iguana 110854
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88578 = c[0]; Value q2_88579 = c[1]; Value T6_88580 = c[2]; 
Value P15_88581 = ({ const Value t211357[] = {K2_88578, T6_88580}; call(G.small6_3422, undefined, t211357, uint32_t(2)); });
(void)({ const Value t211358 = P15_88581; ({ const Value t211359[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t211360 = T6_88580; ({ const Value t211361[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t211360, NM(204), SITE(133122), t211361, uint32_t(1)); }); })}; invoke(t211358, NM(476), SITE(133123), t211359, uint32_t(5)); }); });
(void)({ const Value t211362 = K2_88578; ({ const Value t211363[] = {TX(1051), get(q2_88579, NM(103), SITE(133124)), get(q2_88579, NM(493), SITE(133125)), made(SHAPE(2123), {({ const Value t211364 = P15_88581; ({ const Value t211365[] = {Value(0.5)}; invoke(t211364, NM(560), SITE(133126), t211365, uint32_t(1)); }); }), Value((less(({ const Value t211366 = T6_88580; ({ const Value t211367[] = {Value(1.0)}; invoke(t211366, NM(61), SITE(133127), t211367, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t211368 = get(q2_88579, NM(495), SITE(133128)); truthy(t211368) ? t211368 : Value(1.0); }), (less(({ const Value t211369 = T6_88580; ({ const Value t211370[] = {Value(2.0)}; invoke(t211369, NM(61), SITE(133129), t211370, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13411) : TX(13412))})}; invoke(t211362, NM(1152), SITE(133130), t211363, uint32_t(4)); }); });
return undefined;
}
// vulturemeal 110986
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88687 = c[0]; Value q2_88688 = c[1]; Value T6_88689 = c[2]; 
{ double j_88690 = 0.0;
for (; (j_88690 < 4.0); (j_88690 = (j_88690 + 1.0))) {
{
Value P15_88691 = ({ const Value t211672[] = {K2_88687, ({ Value t211674 = get(T6_88689, NM(7), SITE(133335)); add(t211674, Value(({ double t211673 = ((j_88690 - 1.5) * 0.8); (t211673 * num(get(T6_88689, NM(302), SITE(133336)))); }))); }), get(T6_88689, NM(8), SITE(133337)), get(T6_88689, NM(302), SITE(133338)), get(T6_88689, NM(190), SITE(133339)), Value((truthy(double(i32(j_88690) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t211672, uint32_t(6)); }); double peck_88692 = (Jmax(0.0, std::sin(({ double t211675 = (num(get(K2_88687, NM(502), SITE(133340))) * 2.0); (t211675 + (j_88690 * 2.0)); }))) * 0.2);
(void)({ const Value t211676 = P15_88691; ({ const Value t211677[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_88692))})})}), ({ const Value t211678 = T6_88689; ({ const Value t211679[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t211678, NM(204), SITE(133341), t211679, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_88689, NM(302), SITE(133342))))))}; invoke(t211676, NM(210), SITE(133343), t211677, uint32_t(3)); }); });
(void)({ const Value t211680 = P15_88691; ({ const Value t211681[] = {Value(0.38), Value((0.52 - peck_88692)), Value(0.06), ({ const Value t211682 = T6_88689; ({ const Value t211683[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t211682, NM(204), SITE(133344), t211683, uint32_t(1)); }); }), Value(false)}; invoke(t211680, NM(349), SITE(133345), t211681, uint32_t(5)); }); });
(void)({ const Value t211684 = P15_88691; ({ const Value t211685[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_88692))}), listed({Value(0.52), Value((0.45 - peck_88692))})})}), ({ const Value t211686 = T6_88689; ({ const Value t211687[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t211686, NM(204), SITE(133346), t211687, uint32_t(1)); }); }), Value(1.1)}; invoke(t211684, NM(210), SITE(133347), t211685, uint32_t(3)); }); });
(void)({ const Value t211688 = P15_88691; ({ const Value t211689[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t211690 = T6_88689; ({ const Value t211691[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t211690, NM(204), SITE(133348), t211691, uint32_t(1)); }); })}; invoke(t211688, NM(747), SITE(133349), t211689, uint32_t(2)); }); });
(void)({ const Value t211692 = P15_88691; ({ const Value t211693[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_88689, NM(190), SITE(133350))}; invoke(t211692, NM(210), SITE(133351), t211693, uint32_t(2)); }); });
}
} }
return undefined;
}
// buoyqueue 111133
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88815 = c[0]; Value q2_88816 = c[1]; Value T6_88817 = c[2]; 
Value P15_88818 = ({ const Value t212064[] = {K2_88815, T6_88817}; call(G.small6_3422, undefined, t212064, uint32_t(2)); }); Value f3_88819 = get(T6_88817, NM(204), SITE(133601));
(void)({ const Value t212065 = P15_88818; ({ const Value t212066[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212067[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_88819, undefined, t212067, uint32_t(1)); })}; invoke(t212065, NM(747), SITE(133602), t212066, uint32_t(2)); }); });
(void)({ const Value t212068 = P15_88818; ({ const Value t212069[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212070[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_88819, undefined, t212070, uint32_t(1)); }), Value(false)}; invoke(t212068, NM(476), SITE(133603), t212069, uint32_t(6)); }); });
(void)({ const Value t212071 = P15_88818; ({ const Value t212072[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212073[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_88819, undefined, t212073, uint32_t(1)); }), Value(false)}; invoke(t212071, NM(476), SITE(133604), t212072, uint32_t(6)); }); });
(void)({ const Value t212074 = P15_88818; ({ const Value t212075[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212076[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_88819, undefined, t212076, uint32_t(1)); }), Value(false)}; invoke(t212074, NM(476), SITE(133605), t212075, uint32_t(6)); }); });
(void)({ const Value t212077 = P15_88818; ({ const Value t212078[] = {TX(13442), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212079 = K2_88815; ({ const Value t212080[] = {G.BLACK15_3412}; invoke(t212079, NM(555), SITE(133606), t212080, uint32_t(1)); }); })}; invoke(t212077, NM(39), SITE(133607), t212078, uint32_t(5)); }); });
(void)({ const Value t212081 = P15_88818; ({ const Value t212082[] = {TX(13443), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212083 = K2_88815; ({ const Value t212084[] = {G.BLACK15_3412}; invoke(t212083, NM(555), SITE(133608), t212084, uint32_t(1)); }); })}; invoke(t212081, NM(39), SITE(133609), t212082, uint32_t(5)); }); });
{ double j_88820 = 0.0;
for (; (j_88820 < 7.0); (j_88820 = (j_88820 + 1.0))) {
(void)({ const Value t212086 = K2_88815; ({ const Value t212087[] = {({ Value t212088 = add(get(q2_88816, NM(103), SITE(133610)), Value(2.6)); add(t212088, Value((j_88820 * 0.95))); }), add(get(q2_88816, NM(493), SITE(133611)), Value(0.3)), ({ Obj* t212089 = object(5); copyInto(t212089, ({ const Value t212090 = K2_88815; ({ const Value t212091[] = {({ Value t212092 = get(q2_88816, NM(495), SITE(133612)); add(t212092, Value((j_88820 * 5.0))); })}; invoke(t212090, NM(631), SITE(133613), t212091, uint32_t(1)); }); })); t212089->put(NM(152), Value(((j_88820 == 3.0) ? 0.66 : 1.0))); t212089->put(NM(370), Value((-1.0))); t212089->put(NM(361), ((j_88820 == 5.0) ? TX(498) : TX(500))); t212089->put(NM(84), ((j_88820 == 0.0) ? TX(1075) : TX(2))); Value{t212089}; })}; invoke(t212086, NM(505), SITE(133614), t212087, uint32_t(3)); }); });
} }
(void)({ const Value t212093 = K2_88815; ({ const Value t212094[] = {Value((num(get(q2_88816, NM(103), SITE(133615))) - 2.1)), get(q2_88816, NM(493), SITE(133616)), ({ Obj* t212095 = object(3); copyInto(t212095, ({ const Value t212096 = K2_88815; ({ const Value t212097[] = {add(get(q2_88816, NM(495), SITE(133617)), Value(60.0))}; invoke(t212096, NM(631), SITE(133618), t212097, uint32_t(1)); }); })); t212095->put(NM(361), TX(1413)); t212095->put(NM(502), Value((num(get(K2_88815, NM(502), SITE(133619))) * 0.4))); Value{t212095}; })}; invoke(t212093, NM(505), SITE(133620), t212094, uint32_t(3)); }); });
return undefined;
}
// glass2 111559
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88904 = c[0]; Value h4_88905 = c[1]; 
return ({ const Value t212339 = K2_88904; ({ const Value t212340[] = {({ const Value t212341 = K2_88904; ({ const Value t212342[] = {({ const Value t212343 = get(K2_88904, NM(207), SITE(133809)); ({ const Value t212344[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t212343, NM(193), SITE(133810), t212344, uint32_t(1)); }); }), G.WARM19_3477, Value(({ double t212345 = (0.75 * num(get(get(K2_88904, NM(207), SITE(133811)), NM(65), SITE(133812)))); (t212345 * (less(h4_88905, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t212341, NM(556), SITE(133813), t212342, uint32_t(3)); }); })}; invoke(t212339, NM(555), SITE(133814), t212340, uint32_t(1)); }); });
}
// cabin 112179
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89025 = c[0]; Value P15_89026 = c[1]; Value a2_89027 = c[2]; Value y_89028 = c[3]; Value w_89029 = c[4]; Value h4_89030 = c[5]; Value wall6_89031 = c[6]; Value roof6_89032 = c[7]; Value i_89033 = c[8]; Value t212520 = c[9]; if (t212520.undef()) t212520 = Value(object()); Value o_89034 = t212520; 
(void)({ const Value t212521 = P15_89026; ({ const Value t212522[] = {a2_89027, y_89028, w_89029, h4_89030, wall6_89031}; invoke(t212521, NM(476), SITE(133872), t212522, uint32_t(5)); }); });
if (truthy(get(o_89034, NM(246), SITE(133873)))) {
(void)({ const Value t212523 = P15_89026; ({ const Value t212524[] = {listed({listed({Value((num(a2_89027) - 0.6)), Value((num(add(y_89028, h4_89030)) - 0.1))}), listed({add(a2_89027, Value((num(w_89029) * 0.24))), ({ Value t212525 = add(y_89028, h4_89030); add(t212525, get(o_89034, NM(246), SITE(133874))); })}), listed({add(a2_89027, Value((num(w_89029) * 0.76))), ({ Value t212526 = add(y_89028, h4_89030); add(t212526, get(o_89034, NM(246), SITE(133875))); })}), listed({add(add(a2_89027, w_89029), Value(0.6)), Value((num(add(y_89028, h4_89030)) - 0.1))})}), roof6_89032}; invoke(t212523, NM(562), SITE(133876), t212524, uint32_t(2)); }); });
} else {
(void)({ const Value t212527 = P15_89026; ({ const Value t212528[] = {listed({listed({Value((num(a2_89027) - 0.6)), Value((num(add(y_89028, h4_89030)) - 0.1))}), listed({add(a2_89027, Value((num(w_89029) / 2.0))), ({ Value t212530 = add(y_89028, h4_89030); add(t212530, ({ const Value t212529 = get(o_89034, NM(145), SITE(133877)); truthy(t212529) ? t212529 : Value(2.4); })); })}), listed({add(add(a2_89027, w_89029), Value(0.6)), Value((num(add(y_89028, h4_89030)) - 0.1))})}), roof6_89032}; invoke(t212527, NM(562), SITE(133878), t212528, uint32_t(2)); }); });
}
{ double e_89035 = 0.0;
for (; ({ double t212533 = e_89035; less(Value(t212533), ({ const Value t212532 = get(o_89034, NM(126), SITE(133879)); truthy(t212532) ? t212532 : Value(2.0); }), 0); }); (e_89035 = (e_89035 + 1.0))) {
(void)({ const Value t212534 = P15_89026; ({ const Value t212535[] = {Value((num(add(a2_89027, Value(({ double t212537 = (num(w_89029) * (e_89035 + 0.5)); (t212537 / num(({ const Value t212536 = get(o_89034, NM(126), SITE(133880)); truthy(t212536) ? t212536 : Value(2.0); }))); })))) - 0.6)), add(y_89028, Value((num(h4_89030) * 0.32))), Value(1.2), Value((num(h4_89030) * 0.42)), ({ const Value t212538[] = {K2_89025, ({ const Value t212539[] = {i_89033, Value(e_89035), Value(double(i32((num(a2_89027) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t212539, uint32_t(3)); })}; call(G.pane7_3173, undefined, t212538, uint32_t(2)); })}; invoke(t212534, NM(476), SITE(133881), t212535, uint32_t(5)); }); });
} }
return undefined;
}
// function 113175
Value w14823(const Call& c) { (void)c;   const Value x_89734 = c.fn->held_()[0];  Value __89735 = c[0]; Value e_89736 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_89736)) & i32(1.0))) ? add(Value((-12.0)), x_89734) : Value((num(x_89734) - 4.0))), Value((11.0 + (num(e_89736) * 9.0)))}), listed({Value((truthy(double(i32(num(e_89736)) & i32(1.0))) ? (num(x_89734) - 4.0) : (num(x_89734) - 12.0))), Value((20.0 + (num(e_89736) * 9.0)))})});
}
// beach3 114038
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value X_90243 = c[0]; Value z_90244 = c[1]; Value base11_90245 = c[2]; Value k_90246 = c[3]; Value sd_90247 = c[4]; 
Value shore6_90248 = add(({ const Value t216313[] = {sd_90247, X_90243}; call(G.SHORE_3178, undefined, t216313, uint32_t(2)); }), Value(6.0)); Value n3_90249 = ({ const Value t216314[] = {sd_90247, k_90246, X_90243, Value(((num(z_90244) * 0.42) + 230.0)), Value(((num(z_90244) * 0.15) + 70.0)), Value(((num(z_90244) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216314, uint32_t(6)); });
if (less(z_90244, shore6_90248, 0)) {
return ({ Value t216319 = ({ const Value t216315[] = {Value((num(base11_90245) - 0.6)), ({ const Value t216316[] = {Value(Jmax(2.3, (num(base11_90245) - 3.2))), Value(0.9), ({ const Value t216317[] = {z_90244, Value(58.0), shore6_90248}; call(G.ease_267, undefined, t216317, uint32_t(3)); })}; call(G.mix3_265, undefined, t216316, uint32_t(3)); }), ({ const Value t216318[] = {z_90244, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t216318, uint32_t(3)); })}; call(G.mix3_265, undefined, t216315, uint32_t(3)); }); add(t216319, Value((0.25 * num(n3_90249)))); });
}
return Value(((less(z_90244, Value(1500.0), 1) && less(({ const Value t216320[] = {sd_90247, k_90246, X_90243, z_90244, Value(0.3)}; call(G.key_3565, undefined, t216320, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90244))) : (-8.0)));
}
// fresh 114925
Value w14980(const Call& c) { (void)c;     Value X_90344 = c[0]; Value t_90345 = c[1]; 
return made(SHAPE(2136), {X_90344, t_90345, Value(0.0), Value(array())});
}
// airNow 115322
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value w_90460 = c[0]; Value s2_90461 = c[1]; 
return f3370(w_90460, s2_90461, G.airAt_3610);
}
// tree 115835
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90799 = c[0]; Value w_90800 = c[1]; Value h4_90801 = c[2]; Value sd_90802 = c[3]; 
double k_90804 = Jmod(num(sd_90802), 3.0); Value tr_90805 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t217197 = B14_90799; ({ const Value t217198[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15074(1.0, sd_90802)) - 0.5)) * num(w_90800))), Value((num(h4_90801) * 0.5))})}), tr_90805, Value((num(h4_90801) * 0.045))}; invoke(t217197, NM(49), SITE(136463), t217198, uint32_t(3)); }); });
if ((k_90804 == 2.0)) {
{
{ double i_90807 = 0.0;
for (; (i_90807 < 7.0); (i_90807 = (i_90807 + 1.0))) {
{
double y_90808 = (num(h4_90801) * (0.2 + (0.11 * i_90807))); double W9_90809 = ({ double t217200 = (num(w_90800) * 0.42); (t217200 * (1.0 - (i_90807 / 8.0))); });
(void)({ const Value t217201 = B14_90799; ({ const Value t217202[] = {listed({listed({Value((-W9_90809)), Value(y_90808)}), listed({Value(((-W9_90809) * 0.3)), Value((y_90808 + (num(h4_90801) * 0.2)))}), listed({Value((W9_90809 * 0.3)), Value((y_90808 + (num(h4_90801) * 0.2)))}), listed({Value(W9_90809), Value(y_90808)})}), element(G.LEAFS_3630, 2.0), Value(0.16)}; invoke(t217201, NM(562), SITE(136464), t217202, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t217203(listed({Value((-0.2)), Value(0.22)})); t217203.next();) { Value x_90810 = t217203.now();
(void)({ const Value t217204 = B14_90799; ({ const Value t217205[] = {listed({listed({Value(0.0), Value((num(h4_90801) * 0.34))}), listed({Value((num(x_90810) * num(w_90800))), Value((num(h4_90801) * 0.6))})}), tr_90805, Value((num(h4_90801) * 0.025))}; invoke(t217204, NM(49), SITE(136465), t217205, uint32_t(3)); }); });
}
{ double e_90811 = 0.0;
for (; (e_90811 < 3.0); (e_90811 = (e_90811 + 1.0))) {
{
Value c2_90812 = get(B14_90799, NM(186), SITE(136466));
(void)({ const Value t217207 = c2_90812; invoke(t217207, NM(119), SITE(136467), nullptr, uint32_t(0)); });
{ double i_90813 = 0.0;
for (; (i_90813 < 9.0); (i_90813 = (i_90813 + 1.0))) {
{
double a2_90814 = ({ double t217209 = (i_90813 / 9.0); (t217209 * G.TAU47_3620); }); double R6_90815 = (num(w_90800) * (0.13 + (0.07 * num(f15074(({ double t217210 = i_90813; (t217210 + (e_90811 * 9.0)); }), sd_90802))))); double X_90816 = ({ double t217212 = ({ double t217211 = (std::cos(a2_90814) * num(w_90800)); (t217211 * (0.27 - (0.06 * e_90811))); }); (t217212 + (((e_90811 - 1.0) * 0.04) * num(w_90800))); }); double Y_90817 = ({ double t217214 = (num(h4_90801) * (0.66 + (0.03 * e_90811))); (t217214 + ({ double t217213 = (std::sin(a2_90814) * num(h4_90801)); (t217213 * (0.19 - (0.05 * e_90811))); })); });
(void)({ const Value t217215 = c2_90812; ({ const Value t217216[] = {Value((X_90816 + R6_90815)), Value(Y_90817)}; invoke(t217215, NM(326), SITE(136468), t217216, uint32_t(2)); }); });
(void)({ const Value t217217 = c2_90812; ({ const Value t217218[] = {Value(X_90816), Value(Y_90817), Value(R6_90815), Value(0.0), Value(G.TAU47_3620)}; invoke(t217217, NM(275), SITE(136469), t217218, uint32_t(5)); }); });
}
} }
(void)({ const Value t217223 = ({ const Value t217219 = B14_90799; ({ const Value t217220[] = {({ const Value t217221[] = {({ Value t217222 = G.LEAFS_3630; element(t217222, double(i32(num(add(sd_90802, Value(k_90804)))) & i32(3.0))); }), (truthy(e_90811) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_90811) ? (0.1 * e_90811) : 0.3))}; call(G.mixc4_3623, undefined, t217221, uint32_t(3)); })}; invoke(t217219, NM(806), SITE(136470), t217220, uint32_t(1)); }); }); set(c2_90812, NM(27), t217223, SITE(136471)); t217223; });
(void)({ const Value t217224 = c2_90812; invoke(t217224, NM(204), SITE(136472), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pong 116182
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91025 = c[0]; 
(void)({ const Value t217708 = B14_91025; ({ const Value t217709[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t217708, NM(476), SITE(136669), t217709, uint32_t(5)); }); });
for (Walk t217710(listed({Value((-1.0)), Value(0.95)})); t217710.next();) { Value x_91026 = t217710.now();
(void)({ const Value t217711 = B14_91025; ({ const Value t217712[] = {listed({listed({x_91026, Value(0.0)}), listed({x_91026, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t217711, NM(49), SITE(136670), t217712, uint32_t(3)); }); });
}
(void)({ const Value t217713 = B14_91025; ({ const Value t217714[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3644, Value(0.03)}; invoke(t217713, NM(49), SITE(136671), t217714, uint32_t(3)); }); });
return undefined;
}
// span3 116695
Value w15174(const Call& c) { (void)c;     Value K2_91245 = c[0]; Value z_91246 = c[1]; Value t218280 = c[2]; if (t218280.undef()) t218280 = Value(0.0); Value pad3_91247 = t218280; 
if (truthy(get(K2_91245, NM(527), SITE(137053)))) {
return ({ const Value t218281 = K2_91245; ({ const Value t218282[] = {z_91246, pad3_91247}; invoke(t218281, NM(527), SITE(137054), t218282, uint32_t(2)); }); });
}
double q2_91248 = ({ Value t218283 = add(z_91246, get(K2_91245, NM(587), SITE(137055))); (num(t218283) / num(get(K2_91245, NM(116), SITE(137056)))); }); Value c2_91249 = ({ const Value t218284 = K2_91245; ({ const Value t218285[] = {get(K2_91245, NM(103), SITE(137057)), z_91246}; invoke(t218284, NM(592), SITE(137058), t218285, uint32_t(2)); }); });
return listed({Value((({ Value t218286 = get(K2_91245, NM(103), SITE(137059)); (num(t218286) - ((num(c2_91249) - num(get(get(K2_91245, NM(476), SITE(137060)), NM(7), SITE(137061)))) * q2_91248)); }) - num(pad3_91247))), add(({ Value t218287 = get(K2_91245, NM(103), SITE(137062)); add(t218287, Value(((num(get(K2_91245, NM(595), SITE(137063))) - num(c2_91249)) * q2_91248))); }), pad3_91247)});
}
// up2 116755
Value w15197(const Call& c) { (void)c;     Value K2_91308 = c[0]; Value z_91309 = c[1]; 
return Value((std::ceil(((({ double t218350 = ({ double t218349 = ({ Value t218348 = get(K2_91308, NM(856), SITE(137111)); (num(t218348) - num(get(get(K2_91308, NM(476), SITE(137112)), NM(8), SITE(137113)))); }); (t218349 * num(add(z_91309, get(K2_91308, NM(587), SITE(137114))))); }); (t218350 / num(get(K2_91308, NM(116), SITE(137115)))); }) + 12.0) / 24.0)) * 24.0));
}
// height 117443
Value w15221(const Call& c) { (void)c;      
return Value(0.0);
}
// function 118364
Value w15245(const Call& c) { (void)c;      
return Value(0.0);
}
// pipe2 118869
Value w15263(const Call& c) { (void)c;     Value B14_91478 = c[0]; Value y_91479 = c[1]; Value q2_91480 = c[2]; Value w_91481 = c[3]; 
(void)({ const Value t218652 = B14_91478; ({ const Value t218653[] = {listed({listed({Value((-6.0)), y_91479}), listed({Value(6.0), y_91479})}), q2_91480, w_91481}; invoke(t218652, NM(49), SITE(137338), t218653, uint32_t(3)); }); });
(void)({ const Value t218654 = B14_91478; ({ const Value t218655[] = {listed({listed({Value((-6.0)), add(y_91479, Value((num(w_91481) * 0.24)))}), listed({Value(6.0), add(y_91479, Value((num(w_91481) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91481) * 0.16)), Value(0.7)}; invoke(t218654, NM(49), SITE(137339), t218655, uint32_t(4)); }); });
{ double x_91482 = (-5.0);
for (; (x_91482 < 6.0); (void)(x_91482 = (x_91482 + 3.4))) {
(void)({ const Value t218657 = B14_91478; ({ const Value t218658[] = {Value(x_91482), Value((num(y_91479) - (num(w_91481) * 0.7))), Value(0.16), Value((num(w_91481) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t218657, NM(476), SITE(137340), t218658, uint32_t(6)); }); });
} }
return undefined;
}
// c4 120814
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92159 = c[0]; Value P15_92160 = c[1]; Value x_92161 = c[2]; Value y_92162 = c[3]; Value col_92163 = c[4]; Value a2_92164 = c[5]; 
(void)({ Value t220527 = get(K2_92159, NM(186), SITE(138396)); ({ const Value t220526 = ({ const Value t220524 = K2_92159; ({ const Value t220525[] = {col_92163, Value((num(a2_92164) * (0.4 + (0.6 * num(get(get(K2_92159, NM(207), SITE(138393)), NM(65), SITE(138394)))))))}; invoke(t220524, NM(555), SITE(138395), t220525, uint32_t(2)); }); }); set(t220527, NM(27), t220526, SITE(138397)); t220526; }); });
(void)({ const Value t220528 = get(K2_92159, NM(186), SITE(138398)); ({ const Value t220529[] = {Value((num(({ const Value t220530 = P15_92160; ({ const Value t220531[] = {x_92161}; invoke(t220530, NM(477), SITE(138399), t220531, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t220532 = P15_92160; ({ const Value t220533[] = {y_92162}; invoke(t220532, NM(560), SITE(138400), t220533, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t220528, NM(46), SITE(138401), t220529, uint32_t(4)); }); });
if ((less(a2_92164, Value(0.5), 1) && less(get(get(K2_92159, NM(207), SITE(138402)), NM(65), SITE(138403)), Value(0.05), 1))) {
(void)({ const Value t220534[] = {K2_92159, ({ const Value t220535 = P15_92160; ({ const Value t220536[] = {x_92161}; invoke(t220535, NM(477), SITE(138404), t220536, uint32_t(1)); }); }), ({ const Value t220537 = P15_92160; ({ const Value t220538[] = {y_92162}; invoke(t220537, NM(560), SITE(138405), t220538, uint32_t(1)); }); }), Value(9.0), col_92163, Value((0.5 * num(get(get(K2_92159, NM(207), SITE(138406)), NM(65), SITE(138407)))))}; call(G.glow3_3175, undefined, t220534, uint32_t(6)); });
}
return undefined;
}
// greenhouse 121068
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92338 = c[0]; Value i_92339 = c[1]; Value T6_92340 = c[2]; 
Value P15_92341 = ({ const Value t221051[] = {K2_92338, i_92339, T6_92340}; call(G.begin2_3838, undefined, t221051, uint32_t(3)); }); Value mat5_92342 = ({ const Value t221052[] = {K2_92338, T6_92340}; call(G.matOf_3855, undefined, t221052, uint32_t(2)); }); Value k_92343 = get(get(K2_92338, NM(207), SITE(138684)), NM(65), SITE(138685));
for (Walk t221053(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221053.next();) { const Value t221054 = listOf(t221053.now()); Value x_92344 = element(t221054, 0.0); Value R6_92345 = element(t221054, 1.0);
(void)f3717(K2_92338, P15_92341, x_92344, R6_92345, made(SHAPE(2196), {mat5_92342, add(get(i_92339, NM(492), SITE(138686)), x_92344), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221055 = P15_92341; ({ const Value t221056[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221057[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92342, undefined, t221057, uint32_t(1)); })}; invoke(t221055, NM(476), SITE(138687), t221056, uint32_t(5)); }); });
(void)({ const Value t221058 = P15_92341; ({ const Value t221059[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221060[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92342, undefined, t221060, uint32_t(1)); }), Value(true)}; invoke(t221058, NM(349), SITE(138688), t221059, uint32_t(5)); }); });
(void)({ const Value t221061 = P15_92341; ({ const Value t221062[] = {TX(13650), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221063 = K2_92338; ({ const Value t221064[] = {({ const Value t221065 = K2_92338; ({ const Value t221066[] = {({ const Value t221067 = mat5_92342; ({ const Value t221068[] = {G.WHITE24_3828}; invoke(t221067, NM(1750), SITE(138689), t221068, uint32_t(1)); }); }), G.MINT2_3834, Value((0.7 * num(k_92343)))}; invoke(t221065, NM(556), SITE(138690), t221066, uint32_t(3)); }); }), Value(0.95)}; invoke(t221063, NM(555), SITE(138691), t221064, uint32_t(2)); }); })}; invoke(t221061, NM(39), SITE(138692), t221062, uint32_t(5)); }); });
(void)({ const Value t221069[] = {K2_92338, add(get(i_92339, NM(103), SITE(138693)), Value(24.0)), Value((num(get(i_92339, NM(493), SITE(138694))) - 2.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3848, undefined, t221069, uint32_t(4)); });
return undefined;
}
// function 122084
Value w15527(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92954 = c.fn->held_()[0]; const Value f3_92953 = c.fn->held_()[1];  Value set__92955 = c[0]; Value h4_92956 = c[1]; Value all6_92957 = c[2]; 
(void)(G.POOL3_3938 = all6_92957);
return ({ const Value t222228[] = {n3_92954, f3_92953}; call(set__92955, undefined, t222228, uint32_t(2)); });
}
// lattice2 123843
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93299 = c[0]; Value P15_93300 = c[1]; Value a2_93301 = c[2]; Value b_93302 = c[3]; Value w_93303 = c[4]; Value h4_93304 = c[5]; Value wood5_93305 = c[6]; Value s2_93306 = c[7]; Value t222760 = c[8]; if (t222760.undef()) t222760 = Value(0.16); Value step5_93307 = t222760; 
Value on14_93308 = ({ const Value t222761[] = {K2_93299, ({ const Value t222762[] = {s2_93306, Value(5.0)}; call(G.hash_268, undefined, t222762, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3905, undefined, t222761, uint32_t(3)); });
(void)({ const Value t222763 = P15_93300; ({ const Value t222764[] = {a2_93301, b_93302, w_93303, h4_93304, ({ const Value t222765 = K2_93299; ({ const Value t222766[] = {({ const Value t222767 = K2_93299; ({ const Value t222768[] = {({ const Value t222769 = get(K2_93299, NM(207), SITE(139566)); ({ const Value t222770[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t222769, NM(193), SITE(139567), t222770, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93308)))}; invoke(t222767, NM(556), SITE(139568), t222768, uint32_t(3)); }); })}; invoke(t222765, NM(555), SITE(139569), t222766, uint32_t(1)); }); })}; invoke(t222763, NM(476), SITE(139570), t222764, uint32_t(5)); }); });
Value l_93309 = Value(array()); double n3_93310 = Jmax(4.0, ({ double t222771 = Jround((num(w_93303) / num(step5_93307))); Jmin(t222771, Jround(((num(w_93303) * num(get(P15_93300, NM(302), SITE(139571)))) / 2.6))); }));
{ double e_93311 = 0.0;
for (; (e_93311 <= n3_93310); (e_93311 = (e_93311 + 1.0))) {
(void)({ const Value t222773 = l_93309; ({ const Value t222774[] = {listed({listed({add(a2_93301, Value(((num(w_93303) * e_93311) / n3_93310))), b_93302}), listed({add(a2_93301, Value(((num(w_93303) * e_93311) / n3_93310))), add(b_93302, h4_93304)})})}; invoke(t222773, NM(2), SITE(139572), t222774, uint32_t(1)); }); });
} }
(void)({ const Value t222775 = l_93309; ({ const Value t222776[] = {listed({listed({a2_93301, add(b_93302, Value((num(h4_93304) * 0.6)))}), listed({add(a2_93301, w_93303), add(b_93302, Value((num(h4_93304) * 0.6)))})})}; invoke(t222775, NM(2), SITE(139573), t222776, uint32_t(1)); }); });
(void)({ const Value t222777 = P15_93300; ({ const Value t222778[] = {l_93309, wood5_93305, Value(Jmax(0.7, (0.06 * num(get(P15_93300, NM(302), SITE(139574))))))}; invoke(t222777, NM(210), SITE(139575), t222778, uint32_t(3)); }); });
return undefined;
}
// at19 124135
Value f15616(double e_93380, Value z_93381, Value i_93371, Value x02_93372, Value x12_93373, double n3_93378, Value K2_93370) { Globals& G = *now_; 
Value X_93382 = ({ Value t222919 = get(i_93371, NM(103), SITE(139634)); add(t222919, ({ const Value t222918[] = {x02_93372, x12_93373, Value((e_93380 / n3_93378))}; call(G.mix3_265, undefined, t222918, uint32_t(3)); })); });
return listed({({ const Value t222920 = K2_93370; ({ const Value t222921[] = {X_93382, z_93381}; invoke(t222920, NM(592), SITE(139635), t222921, uint32_t(2)); }); }), add(({ const Value t222922 = K2_93370; ({ const Value t222923[] = {(less(z_93381, Value(52.0), 0) ? ({ const Value t222924 = get(K2_93370, NM(500), SITE(139636)); ({ const Value t222925[] = {X_93382}; invoke(t222924, NM(42), SITE(139637), t222925, uint32_t(1)); }); }) : ({ const Value t222926 = get(K2_93370, NM(104), SITE(139638)); ({ const Value t222927[] = {X_93382, z_93381}; invoke(t222926, NM(81), SITE(139639), t222927, uint32_t(2)); }); })), z_93381}; invoke(t222922, NM(593), SITE(139640), t222923, uint32_t(2)); }); }), Value(1.0))});
}
// goldhall 125506
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93967 = c[0]; Value i_93968 = c[1]; Value T6_93969 = c[2]; 
Value P15_93970 = ({ const Value t224635[] = {K2_93967, T6_93969}; call(G.at10_4012, undefined, t224635, uint32_t(2)); }); Value f3_93971 = ({ const Value t224636[] = {K2_93967}; call(G.near6_3171, undefined, t224636, uint32_t(1)); }); Value gold2_93972 = ({ const Value t224637[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_93971, undefined, t224637, uint32_t(1)); }); Value dk_93973 = ({ const Value t224638[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_93971, undefined, t224638, uint32_t(1)); }); Value top3_93974 = ({ const Value t224639[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_93971, undefined, t224639, uint32_t(1)); }); double w_93975 = 14.0;
(void)({ const Value t224640 = P15_93970; ({ const Value t224641[] = {({ const Value t224642 = global(NM(122), SITE(140531)); ({ const Value t224643[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15689, "", 2, {}, 2))}; invoke(t224642, NM(123), SITE(140532), t224643, uint32_t(2)); }); }), ({ const Value t224644 = K2_93967; ({ const Value t224645[] = {({ const Value t224646 = K2_93967; ({ const Value t224647[] = {get(get(K2_93967, NM(207), SITE(140533)), NM(579), SITE(140534)), ({ const Value t224648 = get(K2_93967, NM(207), SITE(140535)); ({ const Value t224649[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t224648, NM(193), SITE(140536), t224649, uint32_t(1)); }); }), Value(0.42)}; invoke(t224646, NM(556), SITE(140537), t224647, uint32_t(3)); }); })}; invoke(t224644, NM(555), SITE(140538), t224645, uint32_t(1)); }); }), Value(false)}; invoke(t224640, NM(562), SITE(140539), t224641, uint32_t(3)); }); });
(void)({ const Value t224650[] = {K2_93967, P15_93970, listed({listed({Value((-22.0)), Value(15.0), TX(2387)}), listed({Value((-16.0)), Value(13.0), TX(2388)}), listed({Value(14.0), Value(14.0), TX(2387)}), listed({Value(21.0), Value(11.0), TX(2477)}), listed({Value(26.0), Value(13.0), TX(2439)})}), get(i_93968, NM(492), SITE(140540))}; call(G.trees_4017, undefined, t224650, uint32_t(4)); });
(void)({ const Value t224651 = P15_93970; ({ const Value t224652[] = {Value((((-w_93975) / 2.0) - 0.7)), Value((-0.1)), Value((w_93975 + 1.4)), Value(0.5), ({ const Value t224653[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_93971, undefined, t224653, uint32_t(1)); })}; invoke(t224651, NM(476), SITE(140541), t224652, uint32_t(5)); }); });
(void)({ const Value t224654 = P15_93970; ({ const Value t224655[] = {Value(((-w_93975) / 2.0)), Value(0.4), Value(w_93975), Value(3.4), ({ const Value t224656[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_93971, undefined, t224656, uint32_t(1)); })}; invoke(t224654, NM(476), SITE(140542), t224655, uint32_t(5)); }); });
(void)({ const Value t224657 = P15_93970; ({ const Value t224658[] = {({ const Value t224659 = global(NM(122), SITE(140543)); ({ const Value t224660[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15690, "", 2, {Value(w_93975)}, 2))}; invoke(t224659, NM(123), SITE(140544), t224660, uint32_t(2)); }); }), ({ const Value t224661[] = {element(G.WOOD5_4001, 1.0)}; call(f3_93971, undefined, t224661, uint32_t(1)); }), Value(1.6)}; invoke(t224657, NM(210), SITE(140545), t224658, uint32_t(3)); }); });
(void)({ const Value t224662 = P15_93970; ({ const Value t224663[] = {Value((((-w_93975) / 2.0) - 1.2)), Value(3.8), Value((w_93975 + 2.4)), Value(0.3), gold2_93972, Value(false)}; invoke(t224662, NM(476), SITE(140546), t224663, uint32_t(6)); }); });
(void)({ const Value t224664 = P15_93970; ({ const Value t224665[] = {Value(((-w_93975) / 2.0)), Value(4.1), Value(w_93975), Value(3.0), gold2_93972}; invoke(t224664, NM(476), SITE(140547), t224665, uint32_t(5)); }); });
(void)({ const Value t224666 = P15_93970; ({ const Value t224667[] = {({ const Value t224668 = global(NM(122), SITE(140548)); ({ const Value t224669[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15691, "", 2, {Value(w_93975)}, 2))}; invoke(t224668, NM(123), SITE(140549), t224669, uint32_t(2)); }); }), dk_93973, Value(1.2)}; invoke(t224666, NM(210), SITE(140550), t224667, uint32_t(3)); }); });
(void)({ const Value t224670 = P15_93970; ({ const Value t224671[] = {listed({listed({listed({Value((((-w_93975) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_93975 / 2.0) + 1.2)), Value(4.9)})})}), dk_93973, Value(1.0)}; invoke(t224670, NM(210), SITE(140551), t224671, uint32_t(3)); }); });
(void)({ const Value t224672[] = {K2_93967, P15_93970, Value(0.0), Value(w_93975), Value(7.0), Value(1.7), top3_93974, made(SHAPE(629), {TX(607), Value(2.0), Value(0.6)})}; call(G.roof4_3913, undefined, t224672, uint32_t(8)); });
(void)({ const Value t224673 = P15_93970; ({ const Value t224674[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_93972}; invoke(t224673, NM(476), SITE(140552), t224674, uint32_t(5)); }); });
(void)({ const Value t224675 = P15_93970; ({ const Value t224676[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_93973, Value(1.0)}; invoke(t224675, NM(210), SITE(140553), t224676, uint32_t(3)); }); });
(void)({ const Value t224677[] = {K2_93967, P15_93970, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_93974, made(SHAPE(629), {TX(607), Value(1.7), Value(0.5)})}; call(G.roof4_3913, undefined, t224677, uint32_t(8)); });
(void)({ const Value t224678 = P15_93970; ({ const Value t224679[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_93972}; invoke(t224678, NM(562), SITE(140554), t224679, uint32_t(2)); }); });
(void)({ const Value t224680[] = {K2_93967, ({ const Value t224681[] = {K2_93967, ({ const Value t224682 = P15_93970; ({ const Value t224683[] = {Value(0.0)}; invoke(t224682, NM(477), SITE(140555), t224683, uint32_t(1)); }); }), ({ const Value t224684 = P15_93970; ({ const Value t224685[] = {Value((-0.4))}; invoke(t224684, NM(560), SITE(140556), t224685, uint32_t(1)); }); }), get(P15_93970, NM(302), SITE(140557)), get(T6_93969, NM(49), SITE(140558))}; call(G.pen6_3895, undefined, t224681, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4034, undefined, t224680, uint32_t(5)); });
if (less(({ const Value t224686[] = {K2_93967}; call(G.eve3_3904, undefined, t224686, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224687[] = {K2_93967, P15_93970, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3909, undefined, t224687, uint32_t(8)); });
}
return undefined;
}
// function 126435
Value w15778(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94539 = c.fn->held_()[0]; const Value q2_94540 = c.fn->held_()[1]; const Value T6_94541 = c.fn->held_()[2];  Value X_94542 = c[0]; Value j_94543 = c[1]; Value dir_94544 = c[2]; Value u_94545 = c[3]; 
(void)({ Value t226191 = get(q2_94540, NM(493), SITE(141373)); Value t226192 = add(get(q2_94540, NM(495), SITE(141374)), j_94543); f4009(K2_94539, X_94542, t226191, t226192, made(SHAPE(2223), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94544, add(({ const Value t226190[] = {u_94545}; call(G.step3_4056, undefined, t226190, uint32_t(1)); }), j_94543), made(SHAPE(181), {TX(1389)})})); });
Value P15_94546 = ({ const Value t226193[] = {K2_94539, ({ const Value t226194 = K2_94539; ({ const Value t226195[] = {X_94542, get(q2_94540, NM(493), SITE(141375))}; invoke(t226194, NM(592), SITE(141376), t226195, uint32_t(2)); }); }), ({ const Value t226196 = K2_94539; ({ const Value t226197[] = {({ const Value t226198 = get(K2_94539, NM(500), SITE(141377)); ({ const Value t226199[] = {X_94542}; invoke(t226198, NM(42), SITE(141378), t226199, uint32_t(1)); }); }), get(q2_94540, NM(493), SITE(141379))}; invoke(t226196, NM(593), SITE(141380), t226197, uint32_t(2)); }); }), get(T6_94541, NM(302), SITE(141381)), get(T6_94541, NM(190), SITE(141382)), dir_94544}; call(G.pen6_3895, undefined, t226193, uint32_t(6)); });
(void)({ const Value t226200 = P15_94546; ({ const Value t226201[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t226203 = ({ const Value t226202[] = {K2_94539}; call(G.near6_3171, undefined, t226202, uint32_t(1)); }); ({ const Value t226204[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t226203, undefined, t226204, uint32_t(1)); }); })}; invoke(t226200, NM(562), SITE(141383), t226201, uint32_t(2)); }); });
(void)({ const Value t226205 = P15_94546; ({ const Value t226206[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t226208 = ({ const Value t226207[] = {K2_94539}; call(G.near6_3171, undefined, t226207, uint32_t(1)); }); ({ const Value t226209[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t226208, undefined, t226209, uint32_t(1)); }); }), Value(false)}; invoke(t226205, NM(476), SITE(141384), t226206, uint32_t(6)); }); });
return undefined;
}
// lanternrow 126981
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94956 = c[0]; Value q2_94957 = c[1]; Value T6_94958 = c[2]; 
Value P15_94959 = ({ const Value t227403[] = {K2_94956, T6_94958}; call(G.at11_4051, undefined, t227403, uint32_t(2)); }); double n3_94960 = 7.0; Value w_94961 = ({ const Value t227404[] = {listed({TX(2467), TX(2433), TX(2459), TX(2)}), ({ const Value t227405 = T6_94958; ({ const Value t227406[] = {Value(1.0)}; invoke(t227405, NM(61), SITE(142063), t227406, uint32_t(1)); }); })}; call(G.pickOf3_3959, undefined, t227404, uint32_t(2)); });
(void)({ const Value t227407 = P15_94959; ({ const Value t227408[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t227409 = global(NM(122), SITE(142064)); ({ const Value t227410[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15843, "", 2, {}, 2))}; invoke(t227409, NM(123), SITE(142065), t227410, uint32_t(2)); }); })}), ({ const Value t227412 = ({ const Value t227411[] = {K2_94956}; call(G.near6_3171, undefined, t227411, uint32_t(1)); }); ({ const Value t227413[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t227412, undefined, t227413, uint32_t(1)); }); }), Value(1.1)}; invoke(t227407, NM(210), SITE(142066), t227408, uint32_t(3)); }); });
{ double e_94964 = 0.0;
for (; (e_94964 < n3_94960); (e_94964 = (e_94964 + 1.0))) {
{
double a2_94965 = ((-5.2) + ((e_94964 * 10.4) / (n3_94960 - 1.0))); double y_94966 = (3.3 - (0.5 * std::sin((((a2_94965 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t227415[] = {K2_94956, P15_94959, Value(a2_94965), Value((y_94966 - 0.5)), Value(0.55), Value(0.8), w_94961, (less(({ const Value t227416 = T6_94958; ({ const Value t227417[] = {Value(2.0)}; invoke(t227416, NM(61), SITE(142067), t227417, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t227418 = T6_94958; ({ const Value t227419[] = {Value(2.0)}; invoke(t227418, NM(61), SITE(142068), t227419, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3917, undefined, t227415, uint32_t(9)); });
}
} }
return undefined;
}
// snow 127594
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value d_95265 = c[0]; 
Value l_95266 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95267 = 1.0;
for (; ({ double t227984 = i_95267; less(Value(t227984), lengthOf(l_95266, SITE(142348)), 0); }); (i_95267 = (i_95267 + 1.0))) {
if (less(d_95265, element(element(l_95266, i_95267), 0.0), 2)) {
return ({ const Value t227985[] = {element(element(l_95266, (i_95267 - 1.0)), 1.0), element(element(l_95266, i_95267), 1.0), Value(({ double t227987 = (num(d_95265) - num(element(element(l_95266, (i_95267 - 1.0)), 0.0))); (t227987 / ({ Value t227986 = element(element(l_95266, i_95267), 0.0); (num(t227986) - num(element(element(l_95266, (i_95267 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t227985, uint32_t(3)); });
}
} }
return Value(320.0);
}
// function 131270
Value w16146(const Call& c) { (void)c;   const Value at19_96368 = c.fn->held_()[0];  const Value t229784 = listOf(c[0]); Value x_96371 = element(t229784, 0.0); Value y_96372 = element(t229784, 1.0); Value dx_96373 = element(t229784, 2.0); Value dy_96374 = element(t229784, 3.0); Value r0_96375 = element(t229784, 4.0); Value r12_96376 = element(t229784, 5.0); Value col_96377 = element(t229784, 6.0); Value a2_96378 = element(t229784, 7.0); 
return ({ Arr* t229785 = array(6); spread(t229785, ({ const Value t229786[] = {x_96371, y_96372}; call(at19_96368, undefined, t229786, uint32_t(2)); })); spread(t229785, ({ const Value t229787[] = {add(x_96371, dx_96373), add(y_96372, dy_96374)}; call(at19_96368, undefined, t229787, uint32_t(2)); })); t229785->push(r0_96375); t229785->push(r12_96376); t229785->push(col_96377); t229785->push(a2_96378); Value{t229785}; });
}
// function 131470
Value w16161(const Call& c) { (void)c;   const Value c2_96431 = c.fn->held_()[0];  Value i_96439 = c[0]; 
return ({ const Value t229905 = get(c2_96431, NM(3388), SITE(143618)); ({ const Value t229906[] = {i_96439, Value(4.6)}; invoke(t229905, NM(1613), SITE(143619), t229906, uint32_t(2)); }); });
}
// function 132926
Value w16259(const Call& c) { (void)c;   const Value X_97048 = c.fn->held_()[0]; const double u_97051 = num(c.fn->held_()[1]); const Value d_97049 = c.fn->held_()[2]; const double v_97052 = num(c.fn->held_()[3]);  const Value t230787 = listOf(c[0]); Value x_97055 = element(t230787, 0.0); Value y_97056 = element(t230787, 1.0); Value e_97057 = element(t230787, 2.0); 
return listed({Value(({ Value t230788 = add(X_97048, Value(((num(x_97055) - num(X_97048)) * u_97051))); (num(t230788) - ((num(e_97057) - num(d_97049)) * v_97052)); })), y_97056, ({ Value t230789 = add(d_97049, Value(((num(x_97055) - num(X_97048)) * v_97052))); add(t230789, Value(((num(e_97057) - num(d_97049)) * u_97051))); })});
}
// ball 132968
Value w16265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97091 = c[0]; Value y_97092 = c[1]; Value d_97093 = c[2]; Value r4_97094 = c[3]; Value c2_97095 = c[4]; Value t230840 = c[5]; if (t230840.undef()) t230840 = Value(0.82); Value flat12_97096 = t230840; 
if (!truthy(get(self, NM(1849), SITE(144178)))) {
{
double a2_97099 = (std::sin(({ double t230841 = (num(X_97091) * 7.0); (t230841 + (num(y_97092) * 3.0)); })) * 0.5);
(void)({ const Value t230842 = self; ({ const Value t230843[] = {X_97091, y_97092, Value((num(r4_97094) * 0.9)), d_97093, ({ const Value t230844[] = {c2_97095, Value(0.8)}; call(G.dim10_4378, undefined, t230844, uint32_t(2)); })}; invoke(t230842, NM(349), SITE(144179), t230843, uint32_t(5)); }); });
for (Walk t230845(listed({Value(0.2), Value(1.9), Value(3.3)})); t230845.next();) { Value t_97100 = t230845.now();
(void)({ const Value t230846 = self; ({ const Value t230847[] = {add(X_97091, Value(((std::cos(num(add(t_97100, Value(a2_97099)))) * num(r4_97094)) * 0.55))), add(y_97092, Value((((std::sin(num(add(t_97100, Value(a2_97099)))) * num(r4_97094)) * 0.5) * num(flat12_97096)))), Value((num(r4_97094) * 0.52)), Value((num(d_97093) - 0.01)), ({ const Value t230848[] = {c2_97095, Value(0.88)}; call(G.dim10_4378, undefined, t230848, uint32_t(2)); })}; invoke(t230846, NM(349), SITE(144180), t230847, uint32_t(5)); }); });
}
(void)({ const Value t230849 = self; ({ const Value t230850[] = {add(X_97091, Value((num(r4_97094) * 0.12))), add(y_97092, Value(((num(r4_97094) * 0.34) * num(flat12_97096)))), Value((num(r4_97094) * 0.5)), Value((num(d_97093) - 0.02)), ({ const Value t230851[] = {c2_97095, Value(1.1)}; call(G.dim10_4378, undefined, t230851, uint32_t(2)); })}; invoke(t230849, NM(349), SITE(144181), t230850, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97097 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97098 = 7.0;
{ double k_97101 = 0.0;
for (; (k_97101 < 3.0); (k_97101 = (k_97101 + 1.0))) {
{ double i_97102 = 0.0;
for (; (i_97102 < n3_97098); (i_97102 = (i_97102 + 1.0))) {
{
double a2_97103 = (((({ double t230854 = i_97102; (t230854 + (k_97101 * 0.5)); }) / n3_97098) * M_PI) * 2.0); double b_97104 = (a2_97103 + ((M_PI * 2.0) / n3_97098)); Value P15_97105 = Value(function(w16266, "P15", 2, {X_97091, r4_97094, y_97092, flat12_97096, d_97093}, 2));
(void)({ const Value t230855 = self; ({ const Value t230856[] = {listed({({ const Value t230857[] = {element(R6_97097, k_97101), Value(a2_97103)}; call(P15_97105, undefined, t230857, uint32_t(2)); }), ({ const Value t230858[] = {element(R6_97097, k_97101), Value(b_97104)}; call(P15_97105, undefined, t230858, uint32_t(2)); }), ({ const Value t230859[] = {element(R6_97097, (k_97101 + 1.0)), Value(b_97104)}; call(P15_97105, undefined, t230859, uint32_t(2)); }), ({ const Value t230860[] = {element(R6_97097, (k_97101 + 1.0)), Value(a2_97103)}; call(P15_97105, undefined, t230860, uint32_t(2)); })}), ({ const Value t230861[] = {c2_97095, Value(({ Value t230863 = ({ Value t230862 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t230862, k_97101); }); (num(t230863) * (1.0 + (0.09 * std::sin(num(add(Value((i_97102 * 2.4)), X_97091)))))); }))}; call(G.dim10_4378, undefined, t230861, uint32_t(2)); }), Value(3.0), Value(((k_97101 == 2.0) ? 1.0 : 0.0))}; invoke(t230855, NM(169), SITE(144182), t230856, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// build 133692
Value w16339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97628 = c[0]; Value X_97629 = c[1]; Value near15_97630 = c[2]; Value s2_97631 = c[3]; 
(void)({ const Value t231981 = K2_97628; ({ const Value t231982[] = {add(X_97629, Value(12.0)), Value(5.0)}; invoke(t231981, NM(81), SITE(144672), t231982, uint32_t(2)); }); });
if (less(near15_97630, Value(0.04), 1)) {
(void)({ const Value t231983[] = {K2_97628, Value((num(X_97629) - 4.0)), add(X_97629, Value(30.0)), Value(9.0)}; call(G.rope2_4391, undefined, t231983, uint32_t(4)); });
}
Value x_97632 = add(X_97629, Value(1.0));
if ((less(s2_97631, Value(0.0), 0) && equal(get(K2_97628, NM(126), SITE(144673)), Value(0.0)))) {
{
(void)({ const Value t231984 = K2_97628; ({ const Value t231985[] = {add(x_97632, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4379, NM(1618), SITE(144674)), Value(3.0)}; invoke(t231984, NM(1843), SITE(144675), t231985, uint32_t(5)); }); });
(void)({ const Value t231986 = K2_97628; ({ const Value t231987[] = {add(x_97632, Value(2.0)), add(x_97632, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4379, NM(613), SITE(144676))}; invoke(t231986, NM(476), SITE(144677), t231987, uint32_t(7)); }); });
(void)({ const Value t231988 = K2_97628; ({ const Value t231989[] = {add(x_97632, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t231988, NM(1778), SITE(144678), t231989, uint32_t(4)); }); });
(void)({ const Value t231990 = K2_97628; ({ const Value t231991[] = {add(x_97632, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t231990, NM(1778), SITE(144679), t231991, uint32_t(4)); }); });
(void)({ const Value t231992 = K2_97628; ({ const Value t231993[] = {add(x_97632, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t231992, NM(1012), SITE(144680), t231993, uint32_t(3)); }); });
(void)({ const Value t231994 = K2_97628; ({ const Value t231995[] = {add(x_97632, Value(10.0)), Value(13.0)}; invoke(t231994, NM(1845), SITE(144681), t231995, uint32_t(2)); }); });
(void)(x_97632 = add(x_97632, Value(18.0)));
}
}
while (({ Value t231996 = x_97632; less(t231996, add(X_97629, Value(22.0)), 0); })) {
{
Value q2_97633 = ({ const Value t231997 = K2_97628; invoke(t231997, NM(61), SITE(144682), nullptr, uint32_t(0)); });
if (({ Value t231999 = ({ const Value t231998 = K2_97628; invoke(t231998, NM(61), SITE(144683), nullptr, uint32_t(0)); }); less(t231999, Value((0.25 + (0.75 * num(near15_97630)))), 1); })) {
{
(void)(x_97632 = add(x_97632, Value(6.0)));
continue;
}
}
if (less(q2_97633, Value(0.3), 0)) {
{
(void)({ const Value t232000 = K2_97628; ({ const Value t232001[] = {x_97632, Value((11.0 + (3.0 * num(({ const Value t232002 = K2_97628; invoke(t232002, NM(61), SITE(144684), nullptr, uint32_t(0)); }))))), ({ const Value t232003 = K2_97628; ({ const Value t232004[] = {G.CARS3_4382}; invoke(t232003, NM(1128), SITE(144685), t232004, uint32_t(1)); }); }), Value(3.0)}; invoke(t232000, NM(1846), SITE(144686), t232001, uint32_t(4)); }); });
(void)(x_97632 = add(x_97632, Value(6.4)));
}
} else {
if (less(q2_97633, Value(0.55), 0)) {
{
double d_97634 = (11.0 + (2.0 * num(({ const Value t232005 = K2_97628; invoke(t232005, NM(61), SITE(144687), nullptr, uint32_t(0)); }))));
(void)({ const Value t232006 = K2_97628; ({ const Value t232007[] = {x_97632, Value(d_97634), Value(3.4), ({ const Value t232008 = K2_97628; ({ const Value t232009[] = {G.TENTS_4380}; invoke(t232008, NM(1128), SITE(144688), t232009, uint32_t(1)); }); })}; invoke(t232006, NM(1843), SITE(144689), t232007, uint32_t(4)); }); });
{ double i_97635 = 0.0;
for (; (i_97635 < 3.0); (i_97635 = (i_97635 + 1.0))) {
(void)({ const Value t232011 = K2_97628; ({ const Value t232012[] = {({ Value t232013 = add(x_97632, Value(0.6)); add(t232013, Value(i_97635)); }), Value((d_97634 + 0.9))}; invoke(t232011, NM(3401), SITE(144690), t232012, uint32_t(2)); }); });
} }
(void)(x_97632 = add(x_97632, Value(4.6)));
}
} else {
if (less(q2_97633, Value(0.72), 0)) {
{
(void)({ const Value t232014 = K2_97628; ({ const Value t232015[] = {x_97632, Value((15.0 + (4.0 * num(({ const Value t232016 = K2_97628; invoke(t232016, NM(61), SITE(144691), nullptr, uint32_t(0)); })))))}; invoke(t232014, NM(1845), SITE(144692), t232015, uint32_t(2)); }); });
(void)({ const Value t232017 = K2_97628; ({ const Value t232018[] = {add(x_97632, Value(5.4)), Value(12.6), ({ const Value t232019 = K2_97628; ({ const Value t232020[] = {G.TENTS_4380}; invoke(t232019, NM(1128), SITE(144693), t232020, uint32_t(1)); }); })}; invoke(t232017, NM(1841), SITE(144694), t232018, uint32_t(3)); }); });
(void)({ const Value t232021 = K2_97628; ({ const Value t232022[] = {add(x_97632, Value(4.5)), Value(12.8)}; invoke(t232021, NM(3401), SITE(144695), t232022, uint32_t(2)); }); });
(void)(x_97632 = add(x_97632, Value(8.0)));
}
} else {
if (less(q2_97633, Value(0.86), 0)) {
{
(void)({ const Value t232023 = K2_97628; ({ const Value t232024[] = {x_97632, Value(14.0), ({ const Value t232025 = K2_97628; ({ const Value t232026[] = {G.CARS3_4382}; invoke(t232025, NM(1128), SITE(144696), t232026, uint32_t(1)); }); })}; invoke(t232023, NM(1842), SITE(144697), t232024, uint32_t(3)); }); });
(void)(x_97632 = add(x_97632, Value(6.6)));
}
} else {
{
(void)({ const Value t232027 = K2_97628; ({ const Value t232028[] = {x_97632, Value(12.0)}; invoke(t232027, NM(81), SITE(144698), t232028, uint32_t(2)); }); });
(void)({ const Value t232029 = K2_97628; ({ const Value t232030[] = {add(x_97632, Value(1.4)), Value(12.0), ({ const Value t232031 = K2_97628; ({ const Value t232032[] = {G.TENTS_4380}; invoke(t232031, NM(1128), SITE(144699), t232032, uint32_t(1)); }); })}; invoke(t232029, NM(1841), SITE(144700), t232030, uint32_t(3)); }); });
(void)({ const Value t232033 = K2_97628; ({ const Value t232034[] = {add(x_97632, Value(0.7)), Value(12.2)}; invoke(t232033, NM(3401), SITE(144701), t232034, uint32_t(2)); }); });
(void)({ const Value t232035 = K2_97628; ({ const Value t232036[] = {add(x_97632, Value(2.0)), Value(12.2)}; invoke(t232035, NM(3401), SITE(144702), t232036, uint32_t(2)); }); });
(void)(x_97632 = add(x_97632, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_97628, NM(126), SITE(144703))), 3.0) == 0.0) && less(X_97629, Value(420.0), 0))) {
(void)({ const Value t232037 = K2_97628; ({ const Value t232038[] = {Value((num(X_97629) - 2.6)), Value(3.4)}; invoke(t232037, NM(3399), SITE(144704), t232038, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_97628, NM(126), SITE(144705))), 3.0) == 1.0)) {
(void)({ const Value t232039 = K2_97628; ({ const Value t232040[] = {Value((num(X_97629) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232039, NM(3400), SITE(144706), t232040, uint32_t(4)); }); });
}
return undefined;
}
// function 136067
Value w16508(const Call& c) { (void)c;     Value f3_98450 = c[0]; 
return Value(((-num(get(f3_98450, NM(1784), SITE(145994)))) - 0.5));
}
// function 136502
Value w16624(const Call& c) { (void)c;   const Value o_99051 = c.fn->held_()[0]; const double e_99055 = num(c.fn->held_()[1]);  Value f3_99066 = c[0]; 
return add(({ const Value t234953[] = {f3_99066}; call(o_99051, undefined, t234953, uint32_t(1)); }), Value(e_99055));
}
// molten 136524
Value w16634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99103 = c[0]; Value h4_99104 = c[1]; Value Q6_99105 = c[2]; Value l_99106 = c[3]; const Value t234987 = c[4]; needObject(t234987); Value z_99107 = get(t234987, NM(493), SITE(146459)); 
const Value t234988 = k_99103; needObject(t234988); Value F6_99108 = get(t234988, NM(586), SITE(146460)); Value pt_99109 = get(t234988, NM(3427), SITE(146461)); Value band7_99110 = get(t234988, NM(417), SITE(146462)); Value o_99111 = Value(function(w16635, "o", 1, {Q6_99105, z_99107, self}, 2)); Value m3_99112 = ({ const Value t234989 = l_99106; ({ const Value t234990[] = {Value(function(w16636, "", 1, {h4_99104}, 2))}; invoke(t234989, NM(70), SITE(146463), t234990, uint32_t(1)); }); });
if (less(lengthOf(m3_99112, SITE(146464)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t234991[] = {m3_99112, Value(function(w16637, "", 1, {o_99111}, 2)), Value(0.1), Value(function(w16638, "", 1, {o_99111}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99110, undefined, t234991, uint32_t(7)); });
(void)({ const Value t234992[] = {m3_99112, Value(function(w16639, "", 1, {o_99111}, 2)), Value(0.16), Value(function(w16640, "", 1, {o_99111}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99110, undefined, t234992, uint32_t(7)); });
for (Walk t234993(listed({Value((-3.6)), Value(3.6)})); t234993.next();) { Value e_99119 = t234993.now();
{
(void)({ const Value t234994[] = {m3_99112, Value(function(w16641, "", 1, {o_99111, e_99119}, 2)), Value((-0.3)), Value(function(w16642, "", 1, {o_99111, e_99119}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3432), SITE(146465))}; call(band7_99110, undefined, t234994, uint32_t(7)); });
(void)({ const Value t234995[] = {m3_99112, Value(function(w16643, "", 1, {o_99111, e_99119}, 2)), Value(0.9), Value(function(w16644, "", 1, {o_99111, e_99119}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3432), SITE(146466))}; call(band7_99110, undefined, t234995, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(146467)))) {
{ double i_99124 = 0.0;
for (; ({ double t234997 = (i_99124 + 1.0); less(Value(t234997), lengthOf(m3_99112, SITE(146468)), 0); }); (i_99124 = (i_99124 + 1.0))) {
{
Value f3_99125 = ({ const Value t234998[] = {element(m3_99112, i_99124)}; call(F6_99108, undefined, t234998, uint32_t(1)); }); Value g_99126 = ({ const Value t234999[] = {element(m3_99112, (i_99124 + 1.0))}; call(F6_99108, undefined, t234999, uint32_t(1)); });
(void)({ const Value t235000 = self; ({ const Value t235001[] = {({ const Value t235002[] = {f3_99125, ({ const Value t235003[] = {f3_99125}; call(o_99111, undefined, t235003, uint32_t(1)); }), Value(0.0)}; call(pt_99109, undefined, t235002, uint32_t(3)); }), ({ const Value t235004[] = {g_99126, ({ const Value t235005[] = {g_99126}; call(o_99111, undefined, t235005, uint32_t(1)); }), Value(0.0)}; call(pt_99109, undefined, t235004, uint32_t(3)); }), ({ const Value t235006[] = {g_99126, ({ const Value t235007[] = {g_99126}; call(o_99111, undefined, t235007, uint32_t(1)); }), Value(26.0)}; call(pt_99109, undefined, t235006, uint32_t(3)); }), ({ const Value t235008[] = {f3_99125, ({ const Value t235009[] = {f3_99125}; call(o_99111, undefined, t235009, uint32_t(1)); }), Value(26.0)}; call(pt_99109, undefined, t235008, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235000, NM(1052), SITE(146469), t235001, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 136883
Value w16703(const Call& c) { (void)c;     Value a2_99434 = c[0]; Value b_99435 = c[1]; 
return Value(({ const double t235486 = ({ Value t235484 = get(b_99435, NM(542), SITE(146921)); (num(t235484) - num(get(a2_99434, NM(542), SITE(146922)))); }); truthy(t235486) ? t235486 : ({ Value t235485 = get(b_99435, NM(997), SITE(146923)); (num(t235485) - num(get(a2_99434, NM(997), SITE(146924)))); }); }));
}
// d 137509
double f16753(Value q2_99685, Value b_99681, Value a2_99680, Value keep4_99682) { 
return (({ double t235827 = ({ double t235823 = ({ Value t235821 = element(b_99681, 0.0); (num(t235821) - num(element(a2_99680, 0.0))); }); (t235823 * ({ Value t235822 = element(q2_99685, 1.0); (num(t235822) - num(element(a2_99680, 1.0))); })); }); (t235827 - ({ double t235826 = ({ Value t235824 = element(b_99681, 1.0); (num(t235824) - num(element(a2_99680, 1.0))); }); (t235826 * ({ Value t235825 = element(q2_99685, 0.0); (num(t235825) - num(element(a2_99680, 0.0))); })); })); }) * num(keep4_99682));
}
// drop 140847
Value w16902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236885(listed({get(self, NM(450), SITE(147986)), get(self, NM(62), SITE(147987)), get(self, NM(53), SITE(147988))})); t236885.next();) { Value m3_100130 = t236885.now();
{
for (Walk t236886(({ const Value t236887 = m3_100130; invoke(t236887, NM(1411), SITE(147989), nullptr, uint32_t(0)); })); t236886.next();) { Value q2_100131 = t236886.now();
(void)({ const Value t236888 = self; ({ const Value t236889[] = {q2_100131}; invoke(t236888, NM(735), SITE(147990), t236889, uint32_t(1)); }); });
}
(void)({ const Value t236890 = m3_100130; invoke(t236890, NM(530), SITE(147991), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1567), SITE(147992)))) {
{
(void)({ const Value t236891 = self; ({ const Value t236892[] = {get(get(self, NM(1567), SITE(147993)), NM(806), SITE(147994))}; invoke(t236891, NM(735), SITE(147995), t236892, uint32_t(1)); }); });
(void)({ const Value t236893 = null; set(self, NM(1567), t236893, SITE(147996)); t236893; });
}
}
for (Walk t236894(({ const Value t236895 = get(self, NM(721), SITE(147997)); invoke(t236895, NM(1411), SITE(147998), nullptr, uint32_t(0)); })); t236894.next();) { Value q2_100132 = t236894.now();
{
(void)({ Value t236897; t236897 = ({ const Value t236898 = get(q2_100132, NM(1820), SITE(147999)); if (t236898.none()) goto L236896; invoke(t236898, NM(735), SITE(148000), nullptr, uint32_t(0)); }); L236896: t236897; });
(void)({ const Value t236899 = get(self, NM(522), SITE(148001)); ({ const Value t236900[] = {get(q2_100132, NM(713), SITE(148002))}; invoke(t236899, NM(735), SITE(148003), t236900, uint32_t(1)); }); });
(void)({ const Value t236901 = get(self, NM(522), SITE(148004)); ({ const Value t236902[] = {get(q2_100132, NM(302), SITE(148005))}; invoke(t236901, NM(735), SITE(148006), t236902, uint32_t(1)); }); });
}
}
(void)({ const Value t236903 = get(self, NM(721), SITE(148007)); invoke(t236903, NM(530), SITE(148008), nullptr, uint32_t(0)); });
return undefined;
}
// foot 141366
Value w16965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100550 = c[0]; Value z_100551 = c[1]; Value side8_100552 = c[2]; Value v_100553 = c[3]; 
Value M7_100554 = ({ const Value t237755 = self; Value t237754 = get(t237755, NM(1853), SITE(148653)); if (t237754.none()) { t237754 = construct(global(NM(679), SITE(148655)), nullptr, uint32_t(0)); set(t237755, NM(1853), t237754, SITE(148654)); } t237754; }); double c2_100555 = std::floor((num(X_100550) / 50.0));
Value l_100556 = ({ const Value t237756 = M7_100554; ({ const Value t237757[] = {Value(c2_100555)}; invoke(t237756, NM(75), SITE(148656), t237757, uint32_t(1)); }); }); Value b_100557 = null;
if (!truthy(l_100556)) {
{
if (less(get(M7_100554, NM(111), SITE(148657)), Value(400.0), 1)) {
(void)({ const Value t237758 = M7_100554; invoke(t237758, NM(530), SITE(148658), nullptr, uint32_t(0)); });
}
(void)({ const Value t237759 = M7_100554; ({ const Value t237760[] = {Value(c2_100555), (l_100556 = ({ const Value t237763 = ({ const Value t237761 = get(self, NM(4), SITE(148659)); ({ const Value t237762[] = {Value((num(X_100550) - 800.0)), add(X_100550, Value(800.0)), TX(495)}; invoke(t237761, NM(100), SITE(148660), t237762, uint32_t(3)); }); }); ({ const Value t237764[] = {Value(function(w16966, "", 1, {}, 2))}; invoke(t237763, NM(70), SITE(148661), t237764, uint32_t(1)); }); }))}; invoke(t237759, NM(76), SITE(148662), t237760, uint32_t(2)); }); });
}
}
for (Walk t237765(l_100556); t237765.next();) { Value q2_100559 = t237765.now();
if (((((!truthy(get(q2_100559, NM(137), SITE(148663))) && less(get(q2_100559, NM(718), SITE(148664)), Value(14.0), 1)) && less(X_100550, Value((num(get(q2_100559, NM(103), SITE(148665))) - 170.0)), 1)) && less(X_100550, add(get(q2_100559, NM(101), SITE(148666)), Value(170.0)), 0)) && (!truthy(b_100557) || ({ Value t237766 = get(q2_100559, NM(718), SITE(148667)); less(t237766, get(b_100557, NM(718), SITE(148668)), 1); })))) {
(void)(b_100557 = q2_100559);
}
}
if ((!truthy(b_100557) || less(v_100553, Value((0.4 * num(get(b_100557, NM(718), SITE(148669))))), 0))) {
return Value(0.0);
}
(void)({ const Value t237767 = get(self, NM(104), SITE(148670)); ({ const Value t237768[] = {b_100557, X_100550, z_100551, side8_100552}; invoke(t237767, NM(3254), SITE(148671), t237768, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(148672)), NM(3251), SITE(148673));
}
// function 141601
Value w17013(const Call& c) { (void)c;     Value q2_100812 = c[0]; 
return get(q2_100812, NM(140), SITE(149385));
}
// function 141778
Value w17047(const Call& c) { (void)c;   const Value X2_100943 = c.fn->held_()[0]; const Value r4_100944 = c.fn->held_()[1];  Value q2_100946 = c[0]; 
return Value((less(X2_100943, Value((num(get(q2_100946, NM(103), SITE(149449))) - num(r4_100944))), 1) && less(X2_100943, add(get(q2_100946, NM(101), SITE(149450)), r4_100944), 0)));
}
// function 142225
Value w17137(const Call& c) { (void)c;   const Value X_101377 = c.fn->held_()[0]; const Value side8_101364 = c.fn->held_()[1]; const Value zt_101382 = c.fn->held_()[2];  Value q3_101406 = c[0]; 
return Value((std::fabs(({ double t239478 = ({ double t239477 = (num(X_101377) - num(get(q3_101406, NM(331), SITE(150177)))); Jhypot(t239477, ({ Value t239476 = (less(side8_101364, Value(0.0), 0) ? zt_101382 : Value((63.7 - num(zt_101382)))); (num(t239476) - num(get(q3_101406, NM(1745), SITE(150178)))); })); }); (t239478 - num(get(q3_101406, NM(329), SITE(150179)))); })) < 16.0));
}
// free 142505
Value w17174(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101689 = c.fn->held_()[0];   
return ({ const Value t240353 = get(self, NM(522), SITE(151177)); ({ const Value t240354[] = {t_101689}; invoke(t240353, NM(1135), SITE(151178), t240354, uint32_t(1)); }); });
}
// function 142550
Value w17180(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0];  Value K2_101705 = c[0]; 
return f4565(K2_101705, i_101655, get(i_101655, NM(1937), SITE(151188)));
}
// at19 142779
Value w17198(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_101816 = c.fn->held_()[0]; const Value c2_101814 = c.fn->held_()[1]; const Value i_101811 = c.fn->held_()[2]; const Value out10_101812 = c.fn->held_()[3]; const Value q2_101815 = c.fn->held_()[4]; const Value ground8_101813 = c.fn->held_()[5];  Value e_101820 = c[0]; 
double u_101821 = (num(e_101820) / num(n3_101816)); Value x_101822 = ({ const Value t240483[] = {get(c2_101814, NM(321), SITE(151373)), get(c2_101814, NM(322), SITE(151374)), Value(u_101821)}; call(G.mix3_265, undefined, t240483, uint32_t(3)); }); double X_101823 = ({ Value t240484 = get(i_101811, NM(477), SITE(151375)); (num(t240484) - (num(get(i_101811, NM(271), SITE(151376))) * num(x_101822))); }); Value p_101824 = ({ const Value t240485 = self; ({ const Value t240486[] = {Value(X_101823), out10_101812}; invoke(t240485, NM(178), SITE(151377), t240486, uint32_t(2)); }); }); double lat2_101825 = ({ Value t240488 = get(i_101811, NM(271), SITE(151378)); (num(t240488) * ({ double t240487 = std::fabs(num(get(i_101811, NM(677), SITE(151379)))); Jmax(t240487, num(add((less(get(i_101811, NM(271), SITE(151382)), Value(0.0), 0) ? get(p_101824, NM(1784), SITE(151380)) : get(p_101824, NM(1785), SITE(151381))), Value(12.0)))); })); }); Value o_101826 = ({ const Value t240489[] = {p_101824, Value(lat2_101825)}; call(G.lay3_4147, undefined, t240489, uint32_t(2)); }); Value s2_101827 = add(get(q2_101815, NM(103), SITE(151383)), x_101822);
return listed({({ Value t240490 = get(p_101824, NM(7), SITE(151384)); add(t240490, element(o_101826, 0.0)); }), add(Value(({ double t240498 = ({ Value t240493 = ({ const Value t240491 = self; ({ const Value t240492[] = {p_101824, get(i_101811, NM(271), SITE(151385)), Value(std::fabs(lat2_101825)), Value(X_101823)}; invoke(t240491, NM(1264), SITE(151386), t240492, uint32_t(4)); }); }); (num(t240493) - num(get(out10_101812, NM(8), SITE(151387)))); }); (t240498 - num((truthy(get(i_101811, NM(212), SITE(151395))) ? add(ground8_101813, Value((equal(get(i_101811, NM(83), SITE(151388)), TX(4496)) ? 0.25 : 0.15))) : (less(get(q2_101815, NM(493), SITE(151394)), Value(53.0), 0) ? ({ const Value t240494 = get(self, NM(4), SITE(151389)); ({ const Value t240495[] = {s2_101827}; invoke(t240494, NM(42), SITE(151390), t240495, uint32_t(1)); }); }) : ({ const Value t240496 = get(self, NM(3388), SITE(151391)); ({ const Value t240497[] = {s2_101827, get(q2_101815, NM(493), SITE(151392))}; invoke(t240496, NM(81), SITE(151393), t240497, uint32_t(2)); }); }))))); })), ground8_101813), ({ Value t240499 = get(p_101824, NM(493), SITE(151396)); add(t240499, element(o_101826, 1.0)); }), Value(u_101821)});
}
// mixc13 143573
Value w17280(const Call& c) { (void)c;     Value a2_102400 = c[0]; Value b_102401 = c[1]; Value t_102402 = c[2]; 
return ({ const Value t241803 = a2_102400; ({ const Value t241804[] = {Value(function(w17281, "", 2, {b_102401, t_102402}, 2))}; invoke(t241803, NM(16), SITE(152737), t241804, uint32_t(1)); }); });
}
// gx 143654
Value w17297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102462 = c[0]; Value x02_102463 = c[1]; Value x12_102464 = c[2]; Value stops2_102465 = c[3]; 
(void)({ const Value t241934 = self; ({ const Value t241935[] = {element(({ const Value t241936[] = {d_102462}; call(G.path3_4737, undefined, t241936, uint32_t(1)); }), 0.0), ({ const Value t241937 = get(self, NM(186), SITE(152831)); ({ const Value t241938[] = {x02_102463, Value(0.0), x12_102464, Value(0.0)}; invoke(t241937, NM(301), SITE(152832), t241938, uint32_t(4)); }); }), stops2_102465}; invoke(t241934, NM(3547), SITE(152833), t241935, uint32_t(3)); }); });
return undefined;
}
// outline 146559
Value w17535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103517 = c[0]; Value l_103518 = c[1]; 
Value S44_103519 = ({ const Value t244218 = self; Value t244217 = get(t244218, NM(103), SITE(154688)); if (!truthy(t244217)) { t244217 = ({ const Value t244219[] = {Value((54.0 * G.MOST14_4820))}; construct(global(NM(205), SITE(154690)), t244219, uint32_t(1)); }); set(t244218, NM(103), t244217, SITE(154689)); } t244217; });
double j_103520 = 0.0;
for (Walk t244220(l_103518); t244220.next();) { Value p_103521 = t244220.now();
{
if (((less(get(p_103521, NM(57), SITE(154691)), Value(160.0), 1) || less(get(p_103521, NM(57), SITE(154692)), Value(1.4), 0)) || ({ Value t244221 = get(p_103521, NM(116), SITE(154693)); equal(t244221, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_103522 = ({ Value t244222 = add(get(p_103521, NM(116), SITE(154694)), Value(0.02)); (num(t244222) / G.COLS4_4819); }); double u1_103523 = ({ Value t244223 = add(get(p_103521, NM(116), SITE(154695)), Value(0.98)); (num(t244223) / G.COLS4_4819); });
for (Walk t244224(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244224.next();) { const Value t244225 = listOf(t244224.now()); Value u_103524 = element(t244225, 0.0); Value v_103525 = element(t244225, 1.0);
{
(void)({ double t244228 = ({ const double t244226 = j_103520; j_103520 = (t244226 + 1.0); t244226; }); ({ const Value t244227 = get(p_103521, NM(7), SITE(154696)); put(S44_103519, Value(t244228), t244227); t244227; }); });
(void)({ double t244231 = ({ const double t244229 = j_103520; j_103520 = (t244229 + 1.0); t244229; }); ({ const Value t244230 = get(p_103521, NM(8), SITE(154697)); put(S44_103519, Value(t244231), t244230); t244230; }); });
(void)({ double t244234 = ({ const double t244232 = j_103520; j_103520 = (t244232 + 1.0); t244232; }); ({ const Value t244233 = get(p_103521, NM(4), SITE(154698)); put(S44_103519, Value(t244234), t244233); t244233; }); });
(void)({ double t244238 = ({ const double t244236 = j_103520; j_103520 = (t244236 + 1.0); t244236; }); ({ const double t244237 = (({ double t244235 = (truthy(u_103524) ? 1.0 : 0.0); (t244235 == (less(get(p_103521, NM(1192), SITE(154699)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_103523 : u0_103522); put(S44_103519, Value(t244238), Value(t244237)); t244237; }); });
(void)({ double t244243 = ({ const double t244241 = j_103520; j_103520 = (t244241 + 1.0); t244241; }); ({ const double t244242 = ({ Value t244240 = ({ Value t244239 = get(p_103521, NM(126), SITE(154700)); add(t244239, Value((truthy(v_103525) ? 0.96 : 0.0))); }); (num(t244240) / G.KINDS2_1033); }); put(S44_103519, Value(t244243), Value(t244242)); t244242; }); });
(void)({ double t244247 = ({ const double t244245 = j_103520; j_103520 = (t244245 + 1.0); t244245; }); ({ const double t244246 = ({ double t244244 = (num(u_103524) - 0.5); (t244244 * G.WIDE13_4818); }); put(S44_103519, Value(t244247), Value(t244246)); t244246; }); });
(void)({ double t244251 = ({ const double t244249 = j_103520; j_103520 = (t244249 + 1.0); t244249; }); ({ const double t244250 = (truthy(v_103525) ? 0.0 : ({ double t244248 = G.HIGH4_4817; (t244248 * (1.0 - (5.0 / G.H6_4816))); })); put(S44_103519, Value(t244251), Value(t244250)); t244250; }); });
(void)({ const double t244253 = 0.0; put(S44_103519, Value(({ const double t244252 = j_103520; j_103520 = (t244252 + 1.0); t244252; })), Value(t244253)); t244253; });
(void)({ const double t244255 = 0.0; put(S44_103519, Value(({ const double t244254 = j_103520; j_103520 = (t244254 + 1.0); t244254; })), Value(t244255)); t244255; });
}
}
}
}
(void)({ const double t244256 = j_103520; set(self, NM(3581), Value(t244256), SITE(154701)); t244256; });
(void)({ const Value t244258 = ({ Arr* t244257 = array(1); spread(t244257, get(A3_103517, NM(287), SITE(154702))); Value{t244257}; }); set(self, NM(3582), t244258, SITE(154703)); t244258; });
return undefined;
}
// tall 148056
Value w17629(const Call& c) { Globals& G = *now_; (void)c;     Value o_104159 = c[0]; 
return (truthy(get(o_104159, NM(1510), SITE(156305))) ? ({ const Value t245976 = ({ Value t245973; t245973 = ({ const Value t245975 = ({ Value t245974 = G.ART2_708; element(t245974, get(o_104159, NM(152), SITE(156295))); }); if (t245975.none()) goto L245972; get(t245975, NM(42), SITE(156296)); }); L245972: t245973; }); truthy(t245976) ? t245976 : Value(1.3); }) : Value((truthy(({ const Value t245982 = regex(TX(13990), ""); ({ const Value t245983[] = {get(o_104159, NM(152), SITE(156303))}; invoke(t245982, NM(72), SITE(156304), t245983, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t245981 = get(o_104159, NM(834), SITE(156301)); !truthy(t245981) ? t245981 : Value(less(get(o_104159, NM(85), SITE(156302)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t245979 = regex(TX(13989), ""); ({ const Value t245980[] = {get(o_104159, NM(152), SITE(156299))}; invoke(t245979, NM(72), SITE(156300), t245980, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t245977 = regex(TX(13988), ""); ({ const Value t245978[] = {get(o_104159, NM(152), SITE(156297))}; invoke(t245977, NM(72), SITE(156298), t245978, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// at19 148184
double f17639(Value v_104214, Value R6_104206) { 
return (num(get(R6_104206, NM(103), SITE(156417))) - num(v_104214));
}
// function 149089
Value w17716(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_104567 = c[0]; Value i_104568 = c[1]; 
return add(v2_104567, element(get(self, NM(287), SITE(157559)), i_104568));
}
// roofed_ 149397
Value w17743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104787 = c[0]; Value z_104788 = c[1]; 
Value l_104789 = get(self, NM(2084), SITE(158035)); Value e_104790 = get(self, NM(287), SITE(158036));
double k_104791 = 1000000.0;
if (!truthy(l_104789)) {
return Value((-1.0));
}
for (Walk t247933(l_104789); t247933.next();) { Value q2_104792 = t247933.now();
{ double n3_104793 = 0.0;
for (; (n3_104793 < 3.0); (n3_104793 = (n3_104793 + 1.0))) {
(void)(k_104791 = ({ double t247939 = k_104791; Jmin(t247939, num(({ double t247938 = ({ double t247937 = ({ Value t247935 = element(q2_104792, (n3_104793 * 4.0)); (num(t247935) * (num(x_104787) - num(element(e_104790, 0.0)))); }); (t247937 + ({ Value t247936 = element(q2_104792, ((n3_104793 * 4.0) + 1.0)); (num(t247936) * (num(z_104788) - num(element(e_104790, 2.0)))); })); }); add(Value(t247938), element(q2_104792, ((n3_104793 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_104791);
}
// dial 149913
Value w17807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105169 = c[0]; Value K2_105170 = c[1]; Value cx_105171 = c[2]; Value cy_105172 = c[3]; Value r4_105173 = c[4]; Value over25_105174 = c[5]; 
(void)({ const Value t248689 = x_105169; invoke(t248689, NM(35), SITE(158656), nullptr, uint32_t(0)); });
if (truthy(get(K2_105170, NM(15), SITE(158657)))) {
{
(void)({ const Value t248690 = x_105169; invoke(t248690, NM(119), SITE(158658), nullptr, uint32_t(0)); });
(void)({ const Value t248691 = x_105169; ({ const Value t248692[] = {cx_105171, cy_105172, r4_105173, Value(0.0), Value(7.0)}; invoke(t248691, NM(275), SITE(158659), t248692, uint32_t(5)); }); });
(void)({ const Value t248693 = TX(14019); set(x_105169, NM(27), t248693, SITE(158660)); t248693; });
(void)({ const Value t248694 = x_105169; invoke(t248694, NM(204), SITE(158661), nullptr, uint32_t(0)); });
Value n3_105175 = ({ Value t248696 = G.CLEAN_180; element(t248696, ({ const Value t248695[] = {get(get(K2_105170, NM(1137), SITE(158662)), NM(495), SITE(158663))}; call(G.bodyOf_127, undefined, t248695, uint32_t(1)); })); });
if (truthy(n3_105175)) {
{
(void)({ const Value t248697 = x_105169; invoke(t248697, NM(119), SITE(158664), nullptr, uint32_t(0)); });
(void)({ const Value t248698 = x_105169; ({ const Value t248699[] = {cx_105171, cy_105172, Value((num(r4_105173) * num(n3_105175))), Value(0.0), Value(7.0)}; invoke(t248698, NM(275), SITE(158665), t248699, uint32_t(5)); }); });
}
}
(void)({ const Value t248700 = x_105169; invoke(t248700, NM(121), SITE(158666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248701 = x_105169; ({ const Value t248702[] = {get(get(K2_105170, NM(103), SITE(158667)), NM(605), SITE(158668)), Value((num(cx_105171) - (num(r4_105173) * num(over25_105174)))), Value((num(cy_105172) - (num(r4_105173) * num(over25_105174)))), Value(((2.0 * num(r4_105173)) * num(over25_105174))), Value(((2.0 * num(r4_105173)) * num(over25_105174)))}; invoke(t248701, NM(47), SITE(158669), t248702, uint32_t(5)); }); });
(void)({ const Value t248703 = x_105169; invoke(t248703, NM(40), SITE(158670), nullptr, uint32_t(0)); });
return undefined;
}
// function 150086
Value w17818(const Call& c) { (void)c;     Value g_105257 = c[0]; 
return get(g_105257, NM(150), SITE(159129));
}
// spray 151364
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value o_105874 = c[0]; Value u_105875 = c[1]; 
(void)({ const Value t250273[] = {o_105874, Value((G.STAND2_5032 - 0.1)), Value(9.0), Value(8.0), TX(1375), TX(1127)}; call(G.pose3_5048, undefined, t250273, uint32_t(6)); });
(void)({ const double t250274 = 0.24; put(o_105874, Value(3.0), Value(t250274)); t250274; });
(void)({ const double t250275 = (-0.26); put(o_105874, Value(6.0), Value(t250275)); t250275; });
(void)({ const double t250276 = ((-18.0) * G.D6_5009); put(o_105874, Value(8.0), Value(t250276)); t250276; });
(void)({ const double t250277 = (G.AN_5028 + 0.05); put(o_105874, Value(7.0), Value(t250277)); t250277; });
(void)({ const Value t250278 = o_105874; const Value t250279 = Value(11.0); const Value t250280 = element(t250278, t250279); const Value t250281 = add(t250280, Value((0.05 * std::sin((num(u_105875) * 2.7))))); put(t250278, t250279, t250281); t250281; });
(void)({ const Value t250282 = o_105874; const Value t250283 = Value(12.0); const Value t250284 = element(t250282, t250283); const Value t250285 = add(t250284, Value((0.06 * std::sin((num(u_105875) * 3.9))))); put(t250282, t250283, t250285); t250285; });
return undefined;
}
// driver 152219
Value w17970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106099 = c[0]; Value layer_106100 = c[1]; 
Value a2_106101 = ({ const Value t251056 = ({ const Value t251055[] = {TX(4718), x_106099, layer_106100}; construct(G.Actor2_5053, t251055, uint32_t(3)); }); set(self, NM(1778), t251056, SITE(160629)); t251056; });
(void)({ const Value t251059 = ({ const Value t251058 = ({ const Value t251057 = self; invoke(t251057, NM(880), SITE(160630), nullptr, uint32_t(0)); }); set(a2_106101, NM(256), t251058, SITE(160631)); t251058; }); set(a2_106101, NM(481), t251059, SITE(160632)); t251059; });
if (truthy(get(self, NM(1082), SITE(160633)))) {
(void)({ const bool t251060 = false; set(a2_106101, NM(310), Value(t251060), SITE(160634)); t251060; });
}
(void)({ const Value t251061 = get(self, NM(200), SITE(160635)); ({ const Value t251062[] = {a2_106101}; invoke(t251061, NM(2), SITE(160636), t251062, uint32_t(1)); }); });
return a2_106101;
}
// function 152322
Value w17980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106182 = c[0]; 
return ({ const Value t251401 = self; ({ const Value t251402[] = {s2_106182}; invoke(t251401, NM(3782), SITE(160769), t251402, uint32_t(1)); }); });
}
// function 152834
Value w18010(const Call& c) { (void)c;     Value h4_106436 = c[0]; 
return h4_106436;
}
// function 154291
Value w18097(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107288 = num(c.fn->held_()[0]); const double H7_107289 = num(c.fn->held_()[1]); const double m3_107287 = num(c.fn->held_()[2]); const Value f3_107286 = c.fn->held_()[3]; const Value time_107284 = c.fn->held_()[4];  Value c2_107290 = c[0]; 
return ({ double t254517 = (num(({ const Value t254514 = get(get(self, NM(767), SITE(163585)), NM(578), SITE(163586)); truthy(t254514) ? t254514 : Value(0.0); })) * 0.2); f4785(c2_107290, Value((W9_107288 / 2.0)), (H7_107289 - 4.0), Value(m3_107287), f3_107286, time_107284, t254517, 0.0, ({ const Value t254516 = ({ const Value t254515 = get(get(self, NM(767), SITE(163587)), NM(296), SITE(163588)); !t254515.none() ? t254515 : get(self, NM(1110), SITE(163589)); }); !t254516.none() ? t254516 : Value(0.0); })); });
}
// css8 154309
Value w18101(const Call& c) { (void)c;     Value c2_107305 = c[0]; Value t254541 = c[1]; if (t254541.undef()) t254541 = Value(1.0); Value a2_107306 = t254541; 
return glue({TX(218), ({ const Value t254542 = c2_107305; ({ const Value t254543[] = {Value(function(w18102, "", 1, {}, 2))}; invoke(t254542, NM(16), SITE(163619), t254543, uint32_t(1)); }); }), TX(1), a2_107306, TX(22)});
}
// function 154587
Value w18127(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107363 = c.fn->held_()[0]; const Value r4_107365 = c.fn->held_()[1]; const Value t_107364 = c.fn->held_()[2]; const Value b_107366 = c.fn->held_()[3];  const Value t254702 = listOf(c[0]); Value x_107367 = element(t254702, 0.0); Value y_107368 = element(t254702, 1.0); Value q2_107369 = element(t254702, 2.0); 
return Value(({ double t254706 = ({ double t254705 = (num(({ const Value t254703[] = {x_107367, l_107363, r4_107365}; call(G.clamp21_5101, undefined, t254703, uint32_t(3)); })) - num(x_107367)); Jhypot(t254705, (num(({ const Value t254704[] = {y_107368, t_107364, b_107366}; call(G.clamp21_5101, undefined, t254704, uint32_t(3)); })) - num(y_107368))); }); (t254706 < (num(q2_107369) * 0.94)); }));
}
// read5 155582
Value w18214(const Call& c) { (void)c;     Value k_107838 = c[0]; Value d_107839 = c[1]; 
{ try {
return ({ const Value t256392 = ({ const Value t256388 = global(NM(2603), SITE(165530)); ({ const Value t256389[] = {({ const Value t256390 = global(NM(3860), SITE(165531)); ({ const Value t256391[] = {k_107838}; invoke(t256390, NM(3861), SITE(165532), t256391, uint32_t(1)); }); })}; invoke(t256388, NM(3862), SITE(165533), t256389, uint32_t(1)); }); }); !t256392.none() ? t256392 : d_107839; });
}
 catch (Thrown& t256387) { (void)t256387; 
return d_107839;
} }
}
// function 155764
Value w18246(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_107882 = c.fn->held_()[0];  Value e_107883 = c[0]; 
Value b_107884 = ({ const Value t256550 = get(e_107883, NM(3868), SITE(165664)); ({ const Value t256551[] = {TX(14139)}; invoke(t256550, NM(2602), SITE(165665), t256551, uint32_t(1)); }); });
if (truthy(({ Value t256553; t256553 = get(({ const Value t256554 = b_107884; if (t256554.none()) goto L256552; get(t256554, NM(105), SITE(165666)); }), NM(78), SITE(165667)); L256552: t256553; }))) {
{
(void)({ const Value t256555 = get(app_107882, NM(1637), SITE(165668)); ({ const Value t256556[] = {TX(14140), get(get(b_107884, NM(105), SITE(165669)), NM(78), SITE(165670))}; invoke(t256555, NM(76), SITE(165671), t256556, uint32_t(2)); }); });
(void)({ const Value t256557 = self; ({ const Value t256558[] = {get(self, NM(495), SITE(165672))}; invoke(t256557, NM(137), SITE(165673), t256558, uint32_t(1)); }); });
}
} else {
if (truthy(b_107884)) {
{
(void)({ const Value t256559 = app_107882; ({ const Value t256560[] = {Value(num(get(get(b_107884, NM(105), SITE(165674)), NM(495), SITE(165675))))}; invoke(t256559, NM(1128), SITE(165676), t256560, uint32_t(1)); }); });
(void)({ const Value t256561 = self; ({ const Value t256562[] = {Value(num(get(get(b_107884, NM(105), SITE(165677)), NM(495), SITE(165678))))}; invoke(t256561, NM(137), SITE(165679), t256562, uint32_t(1)); }); });
}
}
}
return undefined;
}
// settle5 155835
Value f18255(Box* land2_107902) { 
if (!truthy(land2_107902->v)) {
return undefined;
}
(void)({ const Value t256632[] = {get(land2_107902->v, NM(174), SITE(165768))}; call(global(NM(1327), SITE(165767)), undefined, t256632, uint32_t(1)); });
Value f3_107922 = get(land2_107902->v, NM(116), SITE(165769));
(void)(land2_107902->v = null);
(void)call(f3_107922, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18255(const Call& c) { (void)c; Box* land2_107902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18255(land2_107902)); }
// frame 156094
Value w18296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t257076; t257076 = ({ const Value t257077 = get(self, NM(747), SITE(166246)); if (t257077.none()) goto L257075; ({ const Value t257078[] = {null}; invoke(t257077, NM(451), SITE(166247), t257078, uint32_t(1)); }); }); L257075: t257076; });
return undefined;
}
// torque 157206
Value w18381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108337 = c[0]; 
Value q2_108338 = get(self, NM(806), SITE(167038)); Value x_108339 = ({ const Value t258001[] = {Value((num(r4_108337) / num(get(q2_108338, NM(681), SITE(167039))))), Value(0.0), Value((G.GRID2_5239 - 0.001))}; call(G.clamp25_5238, undefined, t258001, uint32_t(3)); }); double k_108340 = double(i32(num(x_108339)) | i32(0.0));
return ({ Value t258004 = element(get(q2_108338, NM(2051), SITE(167040)), k_108340); add(t258004, Value(({ double t258003 = ({ Value t258002 = element(get(q2_108338, NM(2051), SITE(167041)), (k_108340 + 1.0)); (num(t258002) - num(element(get(q2_108338, NM(2051), SITE(167042)), k_108340))); }); (t258003 * (num(x_108339) - k_108340)); }))); });
}
// on 157866
Value w18427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2596), SITE(167765))) && ({ Value t258722 = ({ Value t258719; t258719 = ({ const Value t258721 = ({ const Value t258720 = get(self, NM(60), SITE(167766)); invoke(t258720, NM(2528), SITE(167767), nullptr, uint32_t(0)); }); if (t258721.none()) goto L258718; get(t258721, NM(2596), SITE(167768)); }); L258718: t258719; }); equal(t258722, get(self, NM(2596), SITE(167769))); })));
}
// two 158080
Value w18451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108725 = ({ const Value t258989 = get(self, NM(2525), SITE(168063)); !truthy(t258989) ? t258989 : get(self, NM(1392), SITE(168064)); });
return Value((!!truthy(n3_108725) && ({ Value t258990 = get(n3_108725, NM(1136), SITE(168065)); equal(t258990, Value(G.TOGETHER_5288)); })));
}
// tick 158903
Value w18524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108940 = c[0]; Value dt_108941 = c[1]; Value t259960 = c[2]; if (t259960.undef()) t259960 = null; Value gap3_108942 = t259960; 
Value wall6_108943 = (truthy(get(self, NM(621), SITE(169160))) ? ({ const Value t259961 = self; invoke(t259961, NM(621), SITE(169157), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t259962 = global(NM(218), SITE(169158)); invoke(t259962, NM(219), SITE(169159), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t259964 = ({ const Value t259963 = get(self, NM(446), SITE(169161)); !truthy(t259963) ? t259963 : Value(((num(wall6_108943) - num(get(self, NM(446), SITE(169162)))) > 1500.0)); }); !truthy(t259964) ? t259964 : Value(!truthy(get(self, NM(2088), SITE(169163)))); }))) {
(void)({ const Value t259965 = self; invoke(t259965, NM(2583), SITE(169164), nullptr, uint32_t(0)); });
}
(void)({ const Value t259966 = wall6_108943; set(self, NM(446), t259966, SITE(169165)); t259966; });
(void)({ const Value t259967 = self; const Value t259969 = get(t259967, NM(174), SITE(169166)); const Value t259970 = add(t259969, dt_108941); set(t259967, NM(174), t259970, SITE(169167)); t259970; });
if (!truthy(({ const Value t259971 = self; invoke(t259971, NM(3991), SITE(169168), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_108944 = get(self, NM(219), SITE(169169)); Value here3_108945 = ({ const Value t259972 = self; invoke(t259972, NM(501), SITE(169170), nullptr, uint32_t(0)); }); double ph_108946 = Jround(num(({ const Value t259973 = get(t_108940, NM(1912), SITE(169171)); truthy(t259973) ? t259973 : Value(0.0); })));
{ Value i_108947 = lengthOf(get(self, NM(1474), SITE(169172)), SITE(169173));
for (; truthy(({ const double t259975 = num(i_108947); i_108947 = Value((t259975 - 1.0)); t259975; })); ) {
if (({ Value t259977 = get(({ Value t259976 = get(self, NM(1474), SITE(169174)); element(t259976, i_108947); }), NM(428), SITE(169175)); less(t259977, get(self, NM(174), SITE(169176)), 2); })) {
(void)({ const Value t259978 = get(self, NM(1474), SITE(169177)); ({ const Value t259979[] = {i_108947, Value(1.0)}; invoke(t259978, NM(526), SITE(169178), t259979, uint32_t(2)); }); });
}
} }
if (truthy(here3_108945)) {
(void)({ const Value t259980 = self; ({ const Value t259981[] = {t_108940, dt_108941, gap3_108942, Value(ph_108946), n3_108944}; invoke(t259980, NM(3777), SITE(169179), t259981, uint32_t(5)); }); });
}
(void)({ const double t259982 = ph_108946; set(self, NM(2860), Value(t259982), SITE(169180)); t259982; });
(void)({ const Value t259983 = self; ({ const Value t259984[] = {t_108940, dt_108941, Value(ph_108946)}; invoke(t259983, NM(4014), SITE(169181), t259984, uint32_t(3)); }); });
{ Value i_108948 = lengthOf(get(self, NM(142), SITE(169182)), SITE(169183));
for (; truthy(({ const double t259986 = num(i_108948); i_108948 = Value((t259986 - 1.0)); t259986; })); ) {
if (({ Value t259988 = get(({ Value t259987 = get(self, NM(142), SITE(169184)); element(t259987, i_108948); }), NM(81), SITE(169185)); less(t259988, get(self, NM(174), SITE(169186)), 2); })) {
(void)({ const Value t259989 = self; ({ const Value t259990[] = {element(({ const Value t259991 = get(self, NM(142), SITE(169187)); ({ const Value t259992[] = {i_108948, Value(1.0)}; invoke(t259991, NM(526), SITE(169188), t259992, uint32_t(2)); }); }), 0.0)}; invoke(t259989, NM(1139), SITE(169189), t259990, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(169190)))) {
(void)({ const Value t259993 = self; ({ const Value t259994[] = {t_108940, dt_108941}; invoke(t259993, NM(829), SITE(169191), t259994, uint32_t(2)); }); });
}
(void)({ const Value t259995 = self; ({ const Value t259996[] = {dt_108941}; invoke(t259995, NM(4015), SITE(169192), t259996, uint32_t(1)); }); });
return undefined;
}
// function 159490
Value w18615(const Call& c) { Globals& G = *now_; (void)c;     Value e_109218 = c[0]; 
return Value(({ double t261074 = ({ Value t261071 = ({ Value t261067 = ({ const Value t261066[] = {e_109218, TX(2213), TX(14433), TX(610)}; call(G.at16_5322, undefined, t261066, uint32_t(4)); }); add(t261067, Value((0.7 * num(get(e_109218, NM(1743), SITE(170180)))))); }); (num(t261071) * num(({ Value t261070 = ({ const Value t261068 = e_109218; ({ const Value t261069[] = {Value((-7.0)), Value(0.0)}; invoke(t261068, NM(651), SITE(170181), t261069, uint32_t(2)); }); }); add(t261070, Value((0.3 * num(get(e_109218, NM(607), SITE(170182)))))); }))); }); (t261074 * num(({ const Value t261072 = e_109218; ({ const Value t261073[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t261072, NM(678), SITE(170183), t261073, uint32_t(3)); }); }))); }));
}
// function 159508
Value w18633(const Call& c) { (void)c;     Value e_109236 = c[0]; 
return Value((({ double t261233 = ({ Value t261230 = ({ const Value t261226 = e_109236; ({ const Value t261227[] = {TX(496)}; invoke(t261226, NM(81), SITE(170262), t261227, uint32_t(1)); }); }); (num(t261230) * num(({ const Value t261228 = e_109236; ({ const Value t261229[] = {Value((-2.0)), Value(4.0)}; invoke(t261228, NM(651), SITE(170263), t261229, uint32_t(2)); }); }))); }); (t261233 * num(add(Value(0.4), ({ const Value t261231 = e_109236; ({ const Value t261232[] = {Value(330.0), Value(170.0)}; invoke(t261231, NM(678), SITE(170264), t261232, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159587
Value w18706(const Call& c) { (void)c;     Value e_109309 = c[0]; 
return Value(({ Value t261703 = ({ const Value t261699 = e_109309; ({ const Value t261700[] = {TX(34)}; invoke(t261699, NM(81), SITE(170489), t261700, uint32_t(1)); }); }); (num(t261703) * ({ double t261702 = ({ double t261701 = (num(get(e_109309, NM(4061), SITE(170490))) * 1.6); (t261701 + (0.2 * num(get(e_109309, NM(576), SITE(170491))))); }); (t261702 + (0.4 * num(get(e_109309, NM(426), SITE(170492))))); })); }));
}
// function 159638
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109356 = c[0]; 
return Value((({ double t262117 = ({ Value t262115 = ({ const Value t262113[] = {e_109356, TX(492), TX(2103), TX(494), TX(2215), TX(14446)}; call(G.at16_5322, undefined, t262113, uint32_t(6)); }); (num(t262115) * num(({ const Value t262114[] = {e_109356, Value(13.5), Value(19.0)}; call(G.hours_5323, undefined, t262114, uint32_t(3)); }))); }); (t262117 * num(({ const Value t262116[] = {get(e_109356, NM(490), SITE(170666)), Value(20.0), Value(26.0)}; call(G.up3_5320, undefined, t262116, uint32_t(3)); }))); }) * 0.4));
}
// function 159719
Value w18819(const Call& c) { Globals& G = *now_; (void)c;     Value e_109425 = c[0]; 
return ({ const Value t262392 = ({ const Value t262391[] = {Value(18.0), Value(22.0)}; call(G.run6_5339, undefined, t262391, uint32_t(2)); }); ({ const Value t262393[] = {e_109425}; call(t262392, undefined, t262393, uint32_t(1)); }); });
}
// function 159895
Value w18944(const Call& c) { (void)c;     Value e_109555 = c[0]; 
return Value((truthy(({ const Value t263264 = e_109555; ({ const Value t263265[] = {TX(600)}; invoke(t263264, NM(81), SITE(171276), t263265, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// old3 160207
Value w19006(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109699 = c.fn->held_()[0];  Value k2_109715 = c[0]; 
return Value((num(t_109699) - num(({ const Value t264059 = ({ const Value t264057 = get(self, NM(3165), SITE(171958)); ({ const Value t264058[] = {k2_109715}; invoke(t264057, NM(75), SITE(171959), t264058, uint32_t(1)); }); }); !t264059.none() ? t264059 : Value((-1000000000.0)); }))));
}
// function 160207
Value w19008(const Call& c) { (void)c;     Value p_109717 = c[0]; Value q2_109718 = c[1]; 
return Value(({ Value t264063 = element(q2_109718, 0.0); (num(t264063) - num(element(p_109717, 0.0))); }));
}
// landOf2 160547
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value l_109905 = c[0]; 
return (truthy(({ const Value t264641 = G.LANDS5_5359; ({ const Value t264642[] = {l_109905}; invoke(t264641, NM(443), SITE(172521), t264642, uint32_t(1)); }); })) ? l_109905 : ({ const Value t264640 = element(G.ALSO_5360, l_109905); truthy(t264640) ? t264640 : TX(49); }));
}
// function 161767
Value w19171(const Call& c) { (void)c;   const Value m3_110406 = c.fn->held_()[0];  const Value t266458 = listOf(c[0]); Value style_110410 = element(t266458, 0.0); Value l_110411 = element(t266458, 1.0); 
return ({ const Value t266463 = ({ const Value t266461 = ({ const Value t266459 = global(NM(50), SITE(174255)); ({ const Value t266460[] = {l_110411}; invoke(t266459, NM(112), SITE(174256), t266460, uint32_t(1)); }); }); ({ const Value t266462[] = {Value(function(w19172, "", 1, {m3_110406}, 2))}; invoke(t266461, NM(70), SITE(174257), t266462, uint32_t(1)); }); }); ({ const Value t266464[] = {Value(function(w19173, "", 1, {style_110410, m3_110406}, 2))}; invoke(t266463, NM(16), SITE(174258), t266464, uint32_t(1)); }); });
}
// function 162141
Value w19239(const Call& c) { (void)c;   Box* g_110612 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_110630 = c[0]; 
return Value(({ Value t267102 = get(c3_110630, NM(91), SITE(174768)); equal(t267102, g_110612->v); }));
}
// function 164228
Value w19473(const Call& c) { (void)c;   const Value c2_111757 = c.fn->held_()[0]; const Value box11_111758 = c.fn->held_()[1]; const Value K2_111756 = c.fn->held_()[2]; const Value s2_111760 = c.fn->held_()[3]; const Value k_111761 = c.fn->held_()[4]; const Value at19_111764 = c.fn->held_()[5]; const Value y02_111754 = c.fn->held_()[6]; const Value y12_111755 = c.fn->held_()[7];  Value p_111794 = c[0]; Value i_111795 = c[1]; 
return (truthy(i_111795) ? ({ const Value t270320 = c2_111757; ({ const Value t270321[] = {f19467(element(p_111794, 0.0), box11_111758, K2_111756, s2_111760, k_111761), f19468(element(p_111794, 1.0), at19_111764, y02_111754, y12_111755)}; invoke(t270320, NM(276), SITE(177494), t270321, uint32_t(2)); }); }) : ({ const Value t270322 = c2_111757; ({ const Value t270323[] = {f19467(element(p_111794, 0.0), box11_111758, K2_111756, s2_111760, k_111761), f19468(element(p_111794, 1.0), at19_111764, y02_111754, y12_111755)}; invoke(t270322, NM(326), SITE(177495), t270323, uint32_t(2)); }); }));
}
// lampPost 164338
Value w19487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111873 = c[0]; Value y_111874 = c[1]; Value m3_111875 = c[2]; Value ink2_111876 = c[3]; Value S44_111877 = c[4]; 
const Value t270443 = get(self, NM(1195), SITE(177592)); needObject(t270443); Value c2_111878 = get(t270443, NM(186), SITE(177593));
if (truthy(get(S44_111877, NM(1512), SITE(177594)))) {
{
for (Walk t270444(listed({Value((-0.18)), Value(0.14)})); t270444.next();) { Value e_111885 = t270444.now();
(void)({ Value t270445 = add(e_111885, Value(0.05)); f19488(e_111885, t270445, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874); });
}
(void)f19488(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874);
(void)f19488(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874);
{ double i_111886 = 0.0;
for (; (i_111886 < 3.0); (i_111886 = (i_111886 + 1.0))) {
(void)({ double t270447 = ((-0.3) + (i_111886 * 0.3)); double t270448 = ((-0.02) + (i_111886 * 0.3)); f19488(Value(t270447), Value(t270448), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874); });
} }
}
} else {
{
(void)f19488(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874);
(void)f19488(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874);
(void)f19488(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874);
}
}
if (truthy(get(S44_111877, NM(1512), SITE(177595)))) {
{
Value bk_111887 = Value(function(w19489, "bk", 2, {x_111873, m3_111875, y_111874}, 2));
(void)({ const Value t270450 = ({ const Value t270449[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_111876, undefined, t270449, uint32_t(1)); }); set(c2_111878, NM(289), t270450, SITE(177596)); t270450; });
(void)({ const double t270451 = Jmax(1.0, (0.05 * num(m3_111875))); set(c2_111878, NM(290), Value(t270451), SITE(177597)); t270451; });
for (Walk t270452(listed({Value(0.0), Value(1.05)})); t270452.next();) { Value q2_111890 = t270452.now();
{
(void)({ const Value t270453 = c2_111878; invoke(t270453, NM(119), SITE(177598), nullptr, uint32_t(0)); });
(void)({ const Value t270454 = c2_111878; ({ Arr* t270455 = array(4); spread(t270455, ({ const Value t270456[] = {q2_111890, Value(0.33)}; call(bk_111887, undefined, t270456, uint32_t(2)); })); t270455->push(Value((0.33 * num(m3_111875)))); t270455->push(Value(0.0)); t270455->push(Value(G.TAU67_5411)); const Value t270455r = invoke(t270454, NM(275), SITE(177599), t270455->a, uint32_t(t270455->n)); keep(t270455); t270455r; }); });
(void)({ const Value t270457 = c2_111878; invoke(t270457, NM(291), SITE(177600), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t270459 = ({ const Value t270458[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_111876, undefined, t270458, uint32_t(1)); }); set(c2_111878, NM(289), t270459, SITE(177601)); t270459; });
(void)({ const Value t270460 = c2_111878; invoke(t270460, NM(119), SITE(177602), nullptr, uint32_t(0)); });
for (Walk t270461(({ const Value t270463 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t270463, NM(71), SITE(177603), nullptr, uint32_t(0)); })); t270461.next();) { const Value t270462 = listOf(t270461.now()); Value i_111891 = element(t270462, 0.0); Value q2_111892 = element(t270462, 1.0);
if (truthy(i_111891)) { (void)({ const Value t270464 = c2_111878; ({ Arr* t270465 = array(1); spread(t270465, ({ Arr* t270466 = array(1); spread(t270466, q2_111892); const Value t270466r = call(bk_111887, undefined, t270466->a, uint32_t(t270466->n)); keep(t270466); t270466r; })); const Value t270465r = invoke(t270464, NM(276), SITE(177604), t270465->a, uint32_t(t270465->n)); keep(t270465); t270465r; }); });
 } else { (void)({ const Value t270467 = c2_111878; ({ Arr* t270468 = array(1); spread(t270468, ({ Arr* t270469 = array(1); spread(t270469, q2_111892); const Value t270469r = call(bk_111887, undefined, t270469->a, uint32_t(t270469->n)); keep(t270469); t270469r; })); const Value t270468r = invoke(t270467, NM(326), SITE(177605), t270468->a, uint32_t(t270468->n)); keep(t270468); t270468r; }); });
 }
}
(void)({ const Value t270470 = c2_111878; invoke(t270470, NM(291), SITE(177606), nullptr, uint32_t(0)); });
(void)f19488(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_111876, c2_111878, x_111873, m3_111875, y_111874);
}
} else {
{ double i_111893 = 0.0;
for (; (i_111893 < 7.0); (i_111893 = (i_111893 + 1.0))) {
(void)({ double t270472 = (2.62 - (i_111893 * 0.28)); double t270473 = (2.74 - (i_111893 * 0.28)); f19488(Value((-0.16)), Value((-0.08)), t270472, t270473, ((i_111893 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_111893 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_111876, c2_111878, x_111873, m3_111875, y_111874); });
} }
}
return undefined;
}
// block 166086
Value w19627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112499 = c[0]; Value side8_112500 = c[1]; Value T6_112501 = c[2]; 
if (!truthy(({ Value t272191; t272191 = ({ const Value t272192 = get(T6_112501, NM(588), SITE(179325)); if (t272192.none()) goto L272190; get(t272192, NM(1147), SITE(179326)); }); L272190: t272191; }))) {
return null;
}
Value M7_112502 = get(self, NM(2908), SITE(179327)); double k_112503 = ({ double t272193 = (std::floor((num(s2_112499) / 4.0)) * 2.0); (t272193 + (less(side8_112500, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4188), SITE(179328)), T6_112501) || less(get(M7_112502, NM(111), SITE(179329)), Value(800.0), 1))) {
{
(void)({ const Value t272194 = M7_112502; invoke(t272194, NM(530), SITE(179330), nullptr, uint32_t(0)); });
(void)({ const Value t272195 = T6_112501; set(self, NM(4188), t272195, SITE(179331)); t272195; });
}
}
Value b_112504 = ({ const Value t272196 = M7_112502; ({ const Value t272197[] = {Value(k_112503)}; invoke(t272196, NM(75), SITE(179332), t272197, uint32_t(1)); }); });
if (({ Value t272198 = b_112504; equal(t272198, ({ 0.0; undefined; })); })) {
(void)({ const Value t272199 = M7_112502; ({ const Value t272200[] = {Value(k_112503), (b_112504 = ({ const Value t272201 = get(T6_112501, NM(588), SITE(179333)); ({ const Value t272202[] = {Value(((std::floor((num(s2_112499) / 4.0)) * 4.0) + 2.0)), side8_112500}; invoke(t272201, NM(1147), SITE(179334), t272202, uint32_t(2)); }); }))}; invoke(t272199, NM(76), SITE(179335), t272200, uint32_t(2)); }); });
}
return b_112504;
}
// steer 166903
Value w19704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112774 = c[0]; 
if (truthy(get(self, NM(2528), SITE(180613)))) {
return Value(false);
}
if (truthy(get(self, NM(2628), SITE(180614)))) {
(void)(side8_112774 = Value((-num(side8_112774))));
}
if (truthy(({ const bool t273435 = !truthy(get(self, NM(500), SITE(180615))); t273435 ? Value(t273435) : get(self, NM(143), SITE(180616)); }))) {
return Value(false);
}
{
Value q3_112781 = ({ const Value t273436 = get(self, NM(1098), SITE(180617)); ({ const Value t273437[] = {side8_112774}; invoke(t273436, NM(774), SITE(180618), t273437, uint32_t(1)); }); });
if (!equal(q3_112781, null)) {
return q3_112781;
}
}
if (truthy(get(self, NM(1585), SITE(180619)))) {
return Value(false);
}
Value T6_112775 = get(({ const Value t273438[] = {get(self, NM(500), SITE(180620))}; call(G.liveOf_2669, undefined, t273438, uint32_t(1)); }), NM(827), SITE(180621)); Value H7_112776 = get(T6_112775, NM(1512), SITE(180622)); Value D11_112777 = get(self, NM(1098), SITE(180623)); Value hand7_112778 = ({ const Value t273441 = get(H7_112776, NM(220), SITE(180624)); !truthy(t273441) ? t273441 : ({ const Value t273440 = ({ const Value t273439 = get(self, NM(1849), SITE(180625)); !truthy(t273439) ? t273439 : get(self, NM(1595), SITE(180626)); }); truthy(t273440) ? t273440 : get(T6_112775, NM(1891), SITE(180627)); }); }); Value over25_112779 = (truthy(hand7_112778) ? Value(less(get(H7_112776, NM(776), SITE(180628)), Value(0.5), 1)) : ({ const Value t273442 = self; invoke(t273442, NM(1394), SITE(180629), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273443 = less(side8_112774, Value(0.0), 0); !t273443 ? Value(t273443) : get(T6_112775, NM(1930), SITE(180630)); }))) {
return ({ const Value t273444 = T6_112775; ({ const Value t273445[] = {Value((-1.0))}; invoke(t273444, NM(774), SITE(180631), t273445, uint32_t(1)); }); });
}
Value q2_112780 = ({ const Value t273446[] = {D11_112777, side8_112774, over25_112779, hand7_112778}; call(G.wish_5461, undefined, t273446, uint32_t(4)); });
if (((equal(q2_112780, Value(false)) && less(side8_112774, Value(0.0), 1)) && !truthy(get(D11_112777, NM(639), SITE(180632))))) {
return ({ const Value t273447 = T6_112775; ({ const Value t273448[] = {Value(1.0)}; invoke(t273447, NM(774), SITE(180633), t273448, uint32_t(1)); }); });
}
if (!equal(q2_112780, null)) {
{
if (truthy(q2_112780)) {
(void)({ const bool t273449 = true; set(self, NM(2585), Value(t273449), SITE(180634)); t273449; });
}
return q2_112780;
}
}
return ({ const Value t273450 = T6_112775; ({ const Value t273451[] = {side8_112774}; invoke(t273450, NM(774), SITE(180635), t273451, uint32_t(1)); }); });
}
// reset 168011
Value w19811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275408 = null; set(self, NM(58), t275408, SITE(182968)); t275408; });
(void)({ const double t275409 = 0.0; set(self, NM(143), Value(t275409), SITE(182969)); t275409; });
(void)({ const double t275410 = 0.0; set(self, NM(296), Value(t275410), SITE(182970)); t275410; });
(void)({ const double t275411 = 0.0; set(self, NM(174), Value(t275411), SITE(182971)); t275411; });
(void)({ const Value t275412 = null; set(self, NM(2639), t275412, SITE(182972)); t275412; });
return undefined;
}
// withMenu 168870
Value w19889(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113723 = c[0]; 
Value ok2_113724 = Value(function(w19890, "ok2", 1, {m3_113723}, 2));
if (truthy(({ const Value t276365 = ({ const Value t276364[] = {get(m3_113723, NM(2610), SITE(183811))}; call(G.codes_5582, undefined, t276364, uint32_t(1)); }); ({ const Value t276366[] = {ok2_113724}; invoke(t276365, NM(73), SITE(183812), t276366, uint32_t(1)); }); }))) {
return ({ Obj* t276367 = object(2); copyInto(t276367, m3_113723); t276367->put(NM(2610), ({ const Value t276371 = ({ const Value t276369 = ({ const Value t276368[] = {get(m3_113723, NM(2610), SITE(183813))}; call(G.codes_5582, undefined, t276368, uint32_t(1)); }); ({ const Value t276370[] = {ok2_113724}; invoke(t276369, NM(70), SITE(183814), t276370, uint32_t(1)); }); }); invoke(t276371, NM(17), SITE(183815), nullptr, uint32_t(0)); })); Value{t276367}; });
}
Value n3_113725 = ({ const Value t276372 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t276373[] = {Value(function(w19892, "", 1, {ok2_113724, m3_113723}, 2))}; invoke(t276372, NM(208), SITE(183816), t276373, uint32_t(1)); }); });
return ({ Obj* t276374 = object(2); copyInto(t276374, m3_113723); t276374->put(NM(2610), (equal(n3_113725, ({ 0.0; undefined; })) ? TX(14879) : glue({TX(74), n3_113725, TX(975)}))); Value{t276374}; });
}
// function 168982
Value w19912(const Call& c) { (void)c;     Value c2_113772 = c[0]; 
return ({ const Value t276526 = c2_113772; ({ const Value t276527[] = {TX(975)}; invoke(t276526, NM(202), SITE(183932), t276527, uint32_t(1)); }); });
}
// function 168999
Value w19915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_113780 = c[0]; Value i_113781 = c[1]; 
if (less(v_113780, Value((-0.9)), 0)) {
(void)({ const double t276635 = (-1.0); put(get(self, NM(723), SITE(184044)), i_113781, Value(t276635)); t276635; });
}
return undefined;
}
// menu 169115
Value w19928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113816 = c[0]; Value dt_113817 = c[1]; Value first4_113818 = c[2]; 
Value x_113820 = ({ const Value t276707 = element(get(p_113816, NM(4271), SITE(184114)), 0.0); !t276707.none() ? t276707 : Value(0.0); }); Value y_113821 = ({ const Value t276708 = element(get(p_113816, NM(4271), SITE(184115)), 1.0); !t276708.none() ? t276708 : Value(0.0); }); Value dir_113822 = ((f19929(Value(12.0), p_113816) || less(y_113821, Value((-0.6)), 0)) ? TX(286) : ((f19929(Value(13.0), p_113816) || less(y_113821, Value(0.6), 1)) ? TX(3001) : ((f19929(Value(14.0), p_113816) || less(x_113820, Value((-0.6)), 0)) ? TX(13) : ((f19929(Value(15.0), p_113816) || less(x_113820, Value(0.6), 1)) ? TX(9) : null)))); Value m3_113823 = ({ const Value t276709 = get(self, NM(302), SITE(184116)); truthy(t276709) ? t276709 : Value(object()); }); Value n3_113824 = made(SHAPE(2772), {Value(f19929(({ const Value t276710 = self; invoke(t276710, NM(2160), SITE(184117), nullptr, uint32_t(0)); }), p_113816)), Value(f19929(({ const Value t276711 = self; invoke(t276711, NM(1283), SITE(184118), nullptr, uint32_t(0)); }), p_113816)), Value(f19929(Value(4.0), p_113816)), Value(f19929(Value(5.0), p_113816)), Value((f19929(Value(9.0), p_113816) || f19929(Value(8.0), p_113816))), dir_113822});
if (truthy(first4_113818)) {
{
(void)({ const Value t276712 = made(SHAPE(2772), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_113822}); set(self, NM(302), t276712, SITE(184119)); t276712; });
(void)({ const double t276713 = 0.38; set(self, NM(4264), Value(t276713), SITE(184120)); t276713; });
return undefined;
}
}
if (truthy(({ const Value t276714 = dir_113822; !truthy(t276714) ? t276714 : Value(!equal(dir_113822, get(m3_113823, NM(370), SITE(184121)))); }))) {
{
(void)({ const Value t276715 = get(self, NM(140), SITE(184122)); ({ const Value t276716[] = {dir_113822}; invoke(t276715, NM(4277), SITE(184123), t276716, uint32_t(1)); }); });
(void)({ const double t276717 = 0.38; set(self, NM(4264), Value(t276717), SITE(184124)); t276717; });
}
} else {
if (truthy(({ const Value t276722 = dir_113822; !truthy(t276722) ? t276722 : Value((({ const Value t276718 = self; const Value t276720 = get(t276718, NM(4264), SITE(184125)); const double t276721 = (num(t276720) - num(dt_113817)); set(t276718, NM(4264), Value(t276721), SITE(184126)); t276721; }) < 0.0)); }))) {
{
(void)({ const Value t276723 = get(self, NM(140), SITE(184127)); ({ const Value t276724[] = {dir_113822}; invoke(t276723, NM(4277), SITE(184128), t276724, uint32_t(1)); }); });
(void)({ const double t276725 = 0.09; set(self, NM(4264), Value(t276725), SITE(184129)); t276725; });
}
}
}
if (truthy(({ const Value t276726 = get(n3_113824, NM(2160), SITE(184130)); !truthy(t276726) ? t276726 : Value(!truthy(get(m3_113823, NM(2160), SITE(184131)))); }))) {
(void)({ const Value t276727 = get(self, NM(140), SITE(184132)); invoke(t276727, NM(2340), SITE(184133), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t276728 = get(n3_113824, NM(1283), SITE(184134)); !truthy(t276728) ? t276728 : Value(!truthy(get(m3_113823, NM(1283), SITE(184135)))); }))) {
(void)({ const Value t276729 = get(self, NM(140), SITE(184136)); invoke(t276729, NM(158), SITE(184137), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t276730 = get(n3_113824, NM(117), SITE(184138)); !truthy(t276730) ? t276730 : Value(!truthy(get(m3_113823, NM(117), SITE(184139)))); }))) {
(void)({ const Value t276731 = get(self, NM(140), SITE(184140)); ({ const Value t276732[] = {Value((-1.0))}; invoke(t276731, NM(2124), SITE(184141), t276732, uint32_t(1)); }); });
}
if (truthy(({ const Value t276733 = get(n3_113824, NM(61), SITE(184142)); !truthy(t276733) ? t276733 : Value(!truthy(get(m3_113823, NM(61), SITE(184143)))); }))) {
(void)({ const Value t276734 = get(self, NM(140), SITE(184144)); ({ const Value t276735[] = {Value(1.0)}; invoke(t276734, NM(2124), SITE(184145), t276735, uint32_t(1)); }); });
}
if (truthy(({ const Value t276736 = get(n3_113824, NM(76), SITE(184146)); !truthy(t276736) ? t276736 : Value(!truthy(get(m3_113823, NM(76), SITE(184147)))); }))) {
(void)({ const Value t276737 = get(self, NM(140), SITE(184148)); invoke(t276737, NM(1139), SITE(184149), nullptr, uint32_t(0)); });
}
Value s2_113825 = ({ const Value t276738 = element(get(p_113816, NM(4271), SITE(184150)), 3.0); !t276738.none() ? t276738 : Value(0.0); });
if ((std::fabs(num(s2_113825)) > 0.2)) {
(void)({ Value t276740; t276740 = ({ const Value t276741 = get(self, NM(140), SITE(184151)); const Value t276742 = get(t276741, NM(4278), SITE(184152)); if (t276742.none()) goto L276739; ({ const Value t276743[] = {Value((((num(s2_113825) * std::fabs(num(s2_113825))) * num(dt_113817)) * 1100.0))}; call(t276742, t276741, t276743, uint32_t(1)); }); }); L276739: t276740; });
}
(void)({ const Value t276744 = n3_113824; set(self, NM(302), t276744, SITE(184153)); t276744; });
return undefined;
}
// eveningsOf 170506
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value k_114275 = c[0]; 
return ({ const Value t278280 = get(element(G.KITS_130, k_114275), NM(869), SITE(185842)); ({ const Value t278281[] = {Value(function(w20026, "", 2, {}, 2)), Value(0.0)}; invoke(t278280, NM(132), SITE(185843), t278281, uint32_t(2)); }); });
}
// then 171437
Value w20170(const Call& c) { (void)c;     Value x_114403 = c[0]; Value k_114404 = c[1]; 
return (equal(k_114404, TX(15427)) ? listed({listed({TX(248), TX(15431)}), listed({TX(2), TX(15432)}), listed({TX(2), TX(15433)}), listed({TX(2651), TX(15434), TX(15096)}), listed({TX(248), TX(15435)}), listed({TX(2), TX(15436)}), listed({TX(2651), TX(15278), TX(15096)})}) : listed({listed({TX(2651), TX(15160), TX(606)}), listed({TX(248), TX(15437)}), listed({TX(2), TX(15438)})}));
}
// log 171489
Value w20187(const Call& c) { (void)c;     Value x_114420 = c[0]; Value k_114421 = c[1]; 
return glue({TX(15513), (equal(k_114421, TX(3230)) ? TX(15514) : TX(15515))});
}
// function 171892
Value w20308(const Call& c) { (void)c;     Value x_114544 = c[0]; 
return Value(!truthy(({ Value t278473; t278473 = ({ const Value t278474 = get(x_114544, NM(116), SITE(186223)); if (t278474.none()) goto L278472; get(t278474, NM(2214), SITE(186224)); }); L278472: t278473; })));
}
// ok 172136
Value w20317(const Call& c) { (void)c;     Value q2_114555 = c[0]; 
return Value((!truthy(get(q2_114555, NM(143), SITE(186236))) && less(get(get(q2_114555, NM(997), SITE(186237)), NM(126), SITE(186238)), Value(3.0), 3)));
}
// function 172372
Value w20328(const Call& c) { (void)c;     Value x_114570 = c[0]; Value y_114571 = c[1]; 
return add(x_114570, y_114571);
}
// shuffle 172387
Value w20337(const Call& c) { (void)c;     Value s2_114585 = c[0]; Value a2_114586 = c[1]; 
Value o_114587 = ({ Arr* t278513 = array(1); spread(t278513, a2_114586); Value{t278513}; });
{ double i_114588 = (num(lengthOf(o_114587, SITE(186254))) - 1.0);
for (; (i_114588 > 0.0); (i_114588 = (i_114588 - 1.0))) {
{
double j_114589 = std::floor(({ double t278515 = f5750(s2_114585); (t278515 * (i_114588 + 1.0)); }));
(void)({ const Value t278516 = listed({element(o_114587, j_114589), element(o_114587, i_114588)}); const Value t278517 = listOf(t278516); ({ const Value t278518 = element(t278517, 0.0); put(o_114587, Value(i_114588), t278518); t278518; }); ({ const Value t278519 = element(t278517, 1.0); put(o_114587, Value(j_114589), t278519); t278519; }); t278516; });
}
} }
return o_114587;
}
// jobOf 172542
Value w20362(const Call& c) { Globals& G = *now_; (void)c;     Value j_114640 = c[0]; Value i_114641 = c[1]; 
return ({ const Value t278601 = ({ const Value t278599[] = {element(G.JOBS_5886, j_114640), i_114641}; call(G.worded_5747, undefined, t278599, uint32_t(2)); }); truthy(t278601) ? t278601 : ({ const Value t278600[] = {j_114640, i_114641}; call(G.faultOf_5748, undefined, t278600, uint32_t(2)); }); });
}
// ok 173324
Value w20540(const Call& c) { (void)c;      
return Value(true);
}
// title 173328
Value w20557(const Call& c) { (void)c;      
return TX(15983);
}
// function 173962
Value w20655(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115150 = c.fn->held_()[0];  Value c3_115163 = c[0]; 
return ({ const Value t280170 = ({ const Value t280169[] = {s2_115150, c3_115163}; call(G.fit2_5884, undefined, t280169, uint32_t(2)); }); !truthy(t280170) ? t280170 : Value((f5766(c3_115163) > 1200.0)); });
}
// u 174310
Value f20706(double k_115276, Value s2_115271, Value day17_115274, Value id_115272) { Globals& G = *now_; 
return ({ const Value t280419[] = {({ const Value t280420 = get(s2_115271, NM(492), SITE(187677)); truthy(t280420) ? t280420 : Value(1.0); }), add(day17_115274, Value((400.0 * num(get(s2_115271, NM(678), SITE(187678)))))), Value(double(i32(num(id_115272)) | i32(0.0))), Value(k_115276)}; call(G.hash_268, undefined, t280419, uint32_t(4)); });
}
// k 174315
bool f20709(Value i_115282) { Globals& G = *now_; 
return ((!truthy(({ const Value t280434 = listed({TX(3354), TX(1613)}); ({ const Value t280435[] = {({ Value t280437; t280437 = ({ const Value t280438 = element(G.CARS6_5716, i_115282); if (t280438.none()) goto L280436; get(t280438, NM(83), SITE(187690)); }); L280436: t280437; })}; invoke(t280434, NM(443), SITE(187691), t280435, uint32_t(1)); }); })) && !equal(({ Value t280440; t280440 = ({ const Value t280441 = element(G.CARS6_5716, i_115282); if (t280441.none()) goto L280439; get(t280441, NM(484), SITE(187692)); }); L280439: t280440; }), TX(2575))) && !equal(({ Value t280443; t280443 = ({ const Value t280444 = element(G.CARS6_5716, i_115282); if (t280444.none()) goto L280442; get(t280444, NM(484), SITE(187693)); }); L280442: t280443; }), TX(3359)));
}
// pays 175327
Value w20749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115367 = c[0]; Value v_115368 = c[1]; 
return Value(Jround((num(v_115368) * num(({ Value t280611 = G.LEVELPAY_5755; element(t280611, get(s2_115367, NM(702), SITE(187847))); })))));
}
// function 175539
Value w20847(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value t_115573 = c[0]; 
return ({ const Value t281691[] = {({ const Value t281692[] = {get(c2_115544, NM(495), SITE(188949)), t_115573}; call(G.tyreName_5736, undefined, t281692, uint32_t(2)); }), listed({TX(3301), get(c2_115544, NM(80), SITE(188950)), t_115573}), made(SHAPE(2881), {({ const Value t281693[] = {get(c2_115544, NM(495), SITE(188951)), t_115573, get(get(c2_115544, NM(798), SITE(188952)), NM(62), SITE(188953))}; call(G.tyrePrice_5898, undefined, t281693, uint32_t(3)); }), glue({get(element(G.TYRES2_5735, t_115573), NM(742), SITE(188954)), TX(16575), get(element(G.TYRES2_5735, t_115573), NM(1083), SITE(188955)), TX(16576)})})}; call(G.ch_5962, undefined, t281691, uint32_t(3)); });
}
// function 175735
Value w20945(const Call& c) { (void)c;   const Value h4_115745 = c.fn->held_()[0];  Value p_115751 = c[0]; Value k_115752 = c[1]; 
return listed({({ Value t282181; t282181 = ({ const Value t282182 = element(get(h4_115745, NM(2165), SITE(189523)), k_115752); if (t282182.none()) goto L282180; get(t282182, NM(91), SITE(189524)); }); L282180: t282181; }), ({ const Value t282183 = get(p_115751, NM(80), SITE(189525)); truthy(t282183) ? t282183 : TX(2); })});
}
// DEEP 176081
Value w20997(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5997);
}
// function 177096
Value w21084(const Call& c) { (void)c;     Value c2_116133 = c[0]; 
Value w_116134 = get(get(c2_116133, NM(1613), SITE(190783)), NM(621), SITE(190784));
(void)({ const Value t283300 = get(c2_116133, NM(1613), SITE(190785)); ({ Arr* t283301 = array(3); t283301->push(get(c2_116133, NM(7), SITE(190786))); t283301->push(made(SHAPE(2920), {({ const Value t283302 = get(get(c2_116133, NM(103), SITE(190787)), NM(0), SITE(190788)); truthy(t283302) ? t283302 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116133, NM(103), SITE(190789)), NM(617), SITE(190790))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t283301, w_116134); const Value t283301r = invoke(t283300, NM(2169), SITE(190791), t283301->a, uint32_t(t283301->n)); keep(t283301); t283301r; }); });
const Value t283303 = listOf(w_116134); Value a2_116135 = element(t283303, 0.0); Value b_116136 = element(t283303, 1.0); Value W9_116137 = element(t283303, 2.0); Value H7_116138 = element(t283303, 3.0); double u_116139 = (Jmod(num(get(c2_116133, NM(174), SITE(190792))), 9.0) / 7.0);
if (truthy(get(get(c2_116133, NM(103), SITE(190793)), NM(4354), SITE(190794)))) {
{
(void)({ const Value t283304 = TX(16790); set(get(c2_116133, NM(7), SITE(190795)), NM(27), t283304, SITE(190796)); t283304; });
(void)({ const Value t283305 = get(c2_116133, NM(7), SITE(190797)); ({ const Value t283306[] = {add(a2_116135, Value(3.0)), add(b_116136, Value(3.0)), Value((num(W9_116137) - 6.0)), Value(17.0)}; invoke(t283305, NM(46), SITE(190798), t283306, uint32_t(4)); }); });
(void)({ const Value t283307 = get(c2_116133, NM(124), SITE(190799)); ({ const Value t283308[] = {add(a2_116135, Value((num(W9_116137) / 2.0))), add(b_116136, Value(15.0)), Value(function(w21085, "", 1, {c2_116133}, 2))}; invoke(t283307, NM(81), SITE(190800), t283308, uint32_t(3)); }); });
}
}
if ((u_116139 < 1.0)) {
{
(void)({ const Value t283309 = TX(16791); set(get(c2_116133, NM(7), SITE(190801)), NM(27), t283309, SITE(190802)); t283309; });
(void)({ const Value t283310 = get(c2_116133, NM(7), SITE(190803)); ({ const Value t283311[] = {({ Value t283312 = add(a2_116135, Value(6.0)); add(t283312, Value(((num(W9_116137) - 12.0) * u_116139))); }), add(b_116136, Value(22.0)), Value(1.4), Value((num(H7_116138) - 36.0))}; invoke(t283310, NM(46), SITE(190804), t283311, uint32_t(4)); }); });
}
}
return undefined;
}
// weeks 178197
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116516 = c[0]; Value s2_116517 = c[1]; Value L5_116518 = c[2]; 
return made(SHAPE(2927), {Value((1.0 + Jmod(num(s2_116517), 5.0))), Value(Jmod(num(s2_116517), num(lengthOf(G.SAID_6082, SITE(191479))))), Value(Jmod(((num(s2_116517) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_116517), 20.0))), Value((1.0 + Jmod(num(s2_116517), 14.0))), ({ Value t284212 = listed({TX(2), TX(16911), TX(4614), TX(16912), TX(16913), TX(2)}); element(t284212, Jmod(num(s2_116517), 6.0)); })});
}
// function 178503
Value w21322(const Call& c) { (void)c;      
return Value(1.0);
}
// key 178554
Value w21362(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6130;
}
// function 178925
Value w21382(const Call& c) { (void)c;     Value c2_116700 = c[0]; 
double u_116701 = (Jmod(num(get(c2_116700, NM(174), SITE(191828))), 27.0) / 5.0); const Value t284691 = c2_116700; needObject(t284691); Value P15_116702 = get(t284691, NM(876), SITE(191829)); Value V5_116703 = get(t284691, NM(789), SITE(191830)); Value X_116704 = get(t284691, NM(477), SITE(191831));
if (((u_116701 < 1.0) && !truthy(({ const Value t284692 = listed({TX(2161), TX(3636)}); ({ const Value t284693[] = {get(P15_116702, NM(1136), SITE(191832))}; invoke(t284692, NM(443), SITE(191833), t284693, uint32_t(1)); }); })))) {
{
double L5_116705 = ({ Value t284694 = get(P15_116702, NM(595), SITE(191834)); (num(t284694) - num(get(P15_116702, NM(12), SITE(191835)))); });
(void)({ const Value t284695 = get(c2_116700, NM(7), SITE(191836)); invoke(t284695, NM(35), SITE(191837), nullptr, uint32_t(0)); });
(void)({ const Value t284696 = get(c2_116700, NM(7), SITE(191838)); invoke(t284696, NM(119), SITE(191839), nullptr, uint32_t(0)); });
Value z0_116706 = ({ const Value t284697[] = {Value(({ Value t284698 = element(get(P15_116702, NM(713), SITE(191840)), 0.0); (num(t284698) - (equal(get(P15_116702, NM(1136), SITE(191841)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_116704, undefined, t284697, uint32_t(1)); }); Value bin_116707 = ({ const Value t284700 = get(get(P15_116702, NM(81), SITE(191842)), NM(3552), SITE(191843)); !truthy(t284700) ? t284700 : Value(Jmin(num(z0_116706), num(({ const Value t284699[] = {Value((num(get(get(get(P15_116702, NM(81), SITE(191844)), NM(3552), SITE(191845)), NM(7), SITE(191846))) - 0.04))}; call(X_116704, undefined, t284699, uint32_t(1)); })))); });
(void)({ const Value t284701 = get(c2_116700, NM(7), SITE(191847)); ({ const Value t284702[] = {Value(0.0), Value(0.0), ({ const Value t284703 = bin_116707; !t284703.none() ? t284703 : z0_116706; }), get(V5_116703, NM(481), SITE(191848))}; invoke(t284701, NM(120), SITE(191849), t284702, uint32_t(4)); }); });
if (truthy(({ const Value t284704 = bin_116707; !truthy(t284704) ? t284704 : Value(less(z0_116706, bin_116707, 1)); }))) {
(void)({ const Value t284705 = get(c2_116700, NM(7), SITE(191850)); ({ const Value t284706[] = {bin_116707, Value(0.0), Value((num(z0_116706) - num(bin_116707))), Value(({ Value t284707 = get(V5_116703, NM(481), SITE(191851)); (num(t284707) - (1.1 * num(get(V5_116703, NM(152), SITE(191852))))); }))}; invoke(t284705, NM(120), SITE(191853), t284706, uint32_t(4)); }); });
}
if (truthy(({ const Value t284708 = get(P15_116702, NM(2328), SITE(191854)); !truthy(t284708) ? t284708 : Value(!equal(get(P15_116702, NM(1136), SITE(191855)), TX(179))); }))) {
(void)({ const Value t284709 = get(c2_116700, NM(7), SITE(191856)); ({ const Value t284710[] = {({ const Value t284711[] = {add(element(get(P15_116702, NM(713), SITE(191857)), 1.0), Value(0.4))}; call(X_116704, undefined, t284711, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t284714 = ({ const Value t284712[] = {Value((num(get(P15_116702, NM(2328), SITE(191858))) - 0.12))}; call(X_116704, undefined, t284712, uint32_t(1)); }); (num(t284714) - num(({ const Value t284713[] = {add(element(get(P15_116702, NM(713), SITE(191859)), 1.0), Value(0.4))}; call(X_116704, undefined, t284713, uint32_t(1)); }))); }))), get(V5_116703, NM(481), SITE(191860))}; invoke(t284709, NM(120), SITE(191861), t284710, uint32_t(4)); }); });
}
(void)({ const Value t284715 = get(c2_116700, NM(7), SITE(191862)); invoke(t284715, NM(121), SITE(191863), nullptr, uint32_t(0)); });
(void)({ const Value t284716 = get(c2_116700, NM(124), SITE(191864)); ({ const Value t284717[] = {({ const Value t284718[] = {Value(0.0)}; call(X_116704, undefined, t284718, uint32_t(1)); }), Value(({ Value t284719 = get(V5_116703, NM(481), SITE(191865)); (num(t284719) - (0.55 * num(get(V5_116703, NM(152), SITE(191866))))); })), Value(function(w21383, "", 1, {c2_116700, P15_116702, Value(L5_116705), Value(u_116701)}, 2))}; invoke(t284716, NM(81), SITE(191867), t284717, uint32_t(3)); }); });
(void)({ const Value t284720 = TX(308); set(get(c2_116700, NM(7), SITE(191868)), NM(27), t284720, SITE(191869)); t284720; });
(void)({ const Value t284721 = get(c2_116700, NM(7), SITE(191870)); invoke(t284721, NM(40), SITE(191871), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shed 180594
Value w21636(const Call& c) { Globals& G = *now_; (void)c;     Value d_117388 = c[0]; 
return made(SHAPE(2962), {TX(3044), listed({({ Obj* t286706 = object(6); copyInto(t286706, d_117388); t286706->put(NM(673), TX(4760)); t286706->put(NM(495), Value(19.0)); t286706->put(NM(2145), get(d_117388, NM(152), SITE(193203))); t286706->put(NM(488), Value((truthy(({ const Value t286707[] = {d_117388}; call(G.kin4_6195, undefined, t286707, uint32_t(1)); })) ? 17.0 : 19.6))); t286706->put(NM(1103), ({ Value t286708 = made(SHAPE(1048), {G.shedV10_8347, G.shedTruck_8348, G.shedStar_8349, G.shedBlown_8350}); element(t286708, get(d_117388, NM(152), SITE(193204))); })); Value{t286706}; })})});
}
// function 180696
Value w21658(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117422 = c.fn->held_()[0];  Value p2_117424 = c[0]; 
return ({ const Value t286765[] = {p2_117424, o_117422}; call(G.hung_2481, undefined, t286765, uint32_t(2)); });
}
// on8 181174
Value w21678(const Call& c) { (void)c;     Value t_117483 = c[0]; Value a2_117484 = c[1]; Value b_117485 = c[2]; 
return Value((less(t_117483, a2_117484, 3) && less(t_117483, b_117485, 0)));
}
// function 181749
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     const Value t286989 = listOf(c[0]); Value t_117569 = element(t286989, 0.0); Value q2_117570 = tail(t286989, 1); 
return ({ Arr* t286990 = array(2); t286990->push(Value(Jmax(0.6, (num(t_117569) - G.HALF9_6264)))); spread(t286990, q2_117570); Value{t286990}; });
}
// function 182163
Value w21747(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117659 = c.fn->held_()[0]; const bool sit2_117663 = truthy(c.fn->held_()[1]); const Value u_117661 = c.fn->held_()[2];  Value p2_117665 = c[0]; 
(void)({ const Value t287160 = p2_117665; ({ const Value t287161[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287160, NM(239), SITE(193515), t287161, uint32_t(3)); }); });
(void)({ const Value t287162[] = {p2_117665, made(SHAPE(2980), {t_117659, (sit2_117663 ? TX(1320) : TX(501)), Value(((less(u_117661, Value(0.0), 1) && less(u_117661, Value(1.0), 0)) ? (num(t_117659) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_117659), 3.0) < 1.5))})}; call(G.dog_2455, undefined, t287162, uint32_t(2)); });
return undefined;
}
// function 182397
Value w21815(const Call& c) { (void)c;     Value p2_117870 = c[0]; 
(void)({ const Value t287709 = p2_117870; ({ const Value t287710[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t287709, NM(61), SITE(193961), t287710, uint32_t(7)); }); });
(void)({ const Value t287711 = p2_117870; ({ const Value t287712[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1938), Value(0.02)}; invoke(t287711, NM(570), SITE(193962), t287712, uint32_t(3)); }); });
return undefined;
}
// function 182436
Value w21826(const Call& c) { Globals& G = *now_; (void)c;     Value k_117903 = c[0]; 
return Value(equal(element(element(G.STORIES3_6280, k_117903), 0.0), TX(3157)));
}
// quiet3 182773
Value w21875(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t288088[] = {G.soon_6299}; call(global(NM(1327), SITE(194299)), undefined, t288088, uint32_t(1)); });
(void)(G.until_6298 = Value(0.0));
(void)({ const Value t288089 = G.voice2_6297; invoke(t288089, NM(1150), SITE(194300), nullptr, uint32_t(0)); });
return undefined;
}
// function 183631
Value w21999(const Call& c) { (void)c;   const Value G22_118305 = c.fn->held_()[0]; const double up6_118313 = num(c.fn->held_()[1]);  Value p2_118362 = c[0]; 
for (Walk t289568(get(G22_118305, NM(1850), SITE(195742))); t289568.next();) { Value m3_118363 = t289568.now();
(void)({ const Value t289569 = p2_118362; ({ const Value t289570[] = {m3_118363, Value(0.0), Value(function(w22000, "", 1, {Value(up6_118313), G22_118305}, 2))}; invoke(t289569, NM(664), SITE(195743), t289570, uint32_t(3)); }); });
}
return undefined;
}
// function 183686
Value w22005(const Call& c) { (void)c;   const Value run9_118298 = c.fn->held_()[0];  Value b_118385 = c[0]; 
return Value((std::fabs((num(get(run9_118298, NM(125), SITE(195765))) - num(b_118385))) * 1.6));
}
// extras 183762
Value w22016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118443 = c[0]; Value where_118444 = c[1]; 
const Value t289712 = c2_118443; needObject(t289712); Value p_118445 = get(t289712, NM(124), SITE(195923)); Value P15_118446 = get(t289712, NM(876), SITE(195924)); Value V5_118447 = get(t289712, NM(789), SITE(195925)); Value X_118448 = get(t289712, NM(477), SITE(195926)); Value s2_118449 = get(t289712, NM(103), SITE(195927)); Value t_118450 = get(t289712, NM(174), SITE(195928)); Value B14_118451 = get(V5_118447, NM(481), SITE(195929)); Value k_118452 = get(V5_118447, NM(152), SITE(195930)); Value at19_118453 = Value(function(w22017, "at19", 3, {p_118445, X_118448, B14_118451, k_118452}, 2));
if (truthy(({ Value t289713 = G.PLACE5_6232; element(t289713, get(self, NM(673), SITE(195931))); }))) {
(void)({ Value t289715; t289715 = ({ const Value t289717 = ({ Value t289716 = G.PLACE5_6232; element(t289716, get(self, NM(673), SITE(195932))); }); const Value t289718 = get(t289717, NM(3805), SITE(195933)); if (t289718.none()) goto L289714; ({ const Value t289719[] = {c2_118443, where_118444, at19_118453}; call(t289718, t289717, t289719, uint32_t(3)); }); }); L289714: t289715; });
} else {
if (equal(get(self, NM(673), SITE(195934)), TX(3157))) {
{
if (equal(where_118444, TX(1531))) {
{
if (truthy(get(s2_118449, NM(1107), SITE(195935)))) {
(void)({ Value t289720 = add(get(get(get(P15_118446, NM(81), SITE(195936)), NM(1565), SITE(195937)), NM(7), SITE(195938)), Value(0.16)); f22017(t289720, Value(0.0), Value(function(w22018, "", 1, {t_118450}, 2)), p_118445, X_118448, B14_118451, k_118452); });
} else {
(void)({ Value t289721 = add(get(get(get(P15_118446, NM(81), SITE(195939)), NM(1565), SITE(195940)), NM(7), SITE(195941)), Value(0.16)); f22017(t289721, Value(0.0), Value(function(w22020, "", 1, {}, 2)), p_118445, X_118448, B14_118451, k_118452); });
}
}
}
if (truthy(({ const bool t289722 = equal(where_118444, TX(132)); !t289722 ? Value(t289722) : get(s2_118449, NM(4409), SITE(195942)); }))) {
{
double u_118462 = Jmod((num(t_118450) * 0.05), 1.0); Value a2_118463 = ({ const Value t289723[] = {add(element(get(P15_118446, NM(648), SITE(195943)), 1.0), Value(0.5)), add(get(P15_118446, NM(595), SITE(195944)), Value(0.3)), Value(u_118462)}; call(G.mix28_6315, undefined, t289723, uint32_t(3)); }); double y_118464 = (0.62 + (0.1 * std::sin((u_118462 * 9.0))));
(void)({ const Value t289724 = p_118445; ({ const Value t289725[] = {({ const Value t289726[] = {a2_118463}; call(X_118448, undefined, t289726, uint32_t(1)); }), ({ Value t289727 = get(V5_118447, NM(8), SITE(195945)); add(t289727, Value((y_118464 * num(k_118452)))); }), Value(function(w22022, "", 1, {t_118450}, 2))}; invoke(t289724, NM(81), SITE(195946), t289725, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t289728 = equal(where_118444, TX(132)); !t289728 ? Value(t289728) : get(s2_118449, NM(607), SITE(195947)); }))) {
(void)({ const Value t289729 = p_118445; ({ const Value t289730[] = {({ const Value t289731[] = {add(get(P15_118446, NM(715), SITE(195948)), Value(0.7))}; call(X_118448, undefined, t289731, uint32_t(1)); }), get(V5_118447, NM(8), SITE(195949)), Value(function(w22023, "", 1, {t_118450}, 2))}; invoke(t289729, NM(81), SITE(195950), t289730, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_118444, TX(1531))) {
(void)({ Value t289732 = get(get(get(P15_118446, NM(81), SITE(195951)), NM(4387), SITE(195952)), NM(7), SITE(195953)); Value t289733 = get(get(get(P15_118446, NM(81), SITE(195954)), NM(4387), SITE(195955)), NM(8), SITE(195956)); f22017(t289732, t289733, Value(function(w22025, "", 1, {s2_118449}, 2)), p_118445, X_118448, B14_118451, k_118452); });
}
if (truthy(({ const bool t289734 = equal(where_118444, TX(1531)); !t289734 ? Value(t289734) : get(s2_118449, NM(4412), SITE(195957)); }))) {
(void)({ Value t289735 = add(get(P15_118446, NM(254), SITE(195958)), Value(0.6)); f22017(t289735, Value(1.6), Value(function(w22026, "", 1, {}, 2)), p_118445, X_118448, B14_118451, k_118452); });
}
Value w_118469 = get(get(P15_118446, NM(81), SITE(195959)), NM(2406), SITE(195960));
if (truthy(({ const bool t289736 = equal(where_118444, TX(1531)); !t289736 ? Value(t289736) : get(s2_118449, NM(4413), SITE(195961)); }))) {
(void)({ Value t289738 = ({ Value t289737 = get(w_118469, NM(7), SITE(195962)); add(t289737, Value((num(get(w_118469, NM(4), SITE(195963))) * 0.62))); }); Value t289739 = add(get(w_118469, NM(8), SITE(195964)), Value(0.3)); f22017(t289738, t289739, Value(function(w22027, "", 1, {}, 2)), p_118445, X_118448, B14_118451, k_118452); });
}
if (truthy(({ const bool t289740 = equal(where_118444, TX(1531)); !t289740 ? Value(t289740) : get(s2_118449, NM(2925), SITE(195965)); }))) {
(void)({ Value t289742 = ({ Value t289741 = get(w_118469, NM(7), SITE(195966)); add(t289741, Value((num(get(w_118469, NM(4), SITE(195967))) * 0.3))); }); Value t289743 = add(get(w_118469, NM(8), SITE(195968)), Value(0.5)); f22017(t289742, t289743, Value(function(w22028, "", 1, {}, 2)), p_118445, X_118448, B14_118451, k_118452); });
}
if (truthy(({ const Value t289745 = ({ const bool t289744 = equal(where_118444, TX(132)); !t289744 ? Value(t289744) : get(s2_118449, NM(4415), SITE(195969)); }); !truthy(t289745) ? t289745 : Value(!truthy(get(self, NM(617), SITE(195970)))); }))) {
{
double L5_118475 = (({ Value t289746 = get(P15_118446, NM(595), SITE(195971)); (num(t289746) - num(get(P15_118446, NM(12), SITE(195972)))); }) + 1.0); double a2_118476 = ({ double t289747 = (num(get(P15_118446, NM(12), SITE(195973))) - 0.4); (t289747 + Jmod((num(t_118450) * 0.16), L5_118475)); });
(void)({ const Value t289748 = p_118445; ({ const Value t289749[] = {({ const Value t289750[] = {Value(a2_118476)}; call(X_118448, undefined, t289750, uint32_t(1)); }), get(V5_118447, NM(8), SITE(195974)), Value(function(w22029, "", 1, {t_118450}, 2))}; invoke(t289748, NM(81), SITE(195975), t289749, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// lamps 184858
Value w22214(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118946 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6396, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6396, Value(0.55)})});
}
// function 184947
Value w22221(const Call& c) { Globals& G = *now_; (void)c;   const Value col_118991 = c.fn->held_()[0];  Value p2_119005 = c[0]; 
return ({ const Value t291058 = p2_119005; ({ const Value t291059[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_6422, col_118991), 1.0), Value(0.0)}; invoke(t291058, NM(549), SITE(196972), t291059, uint32_t(6)); }); });
}
// note 186286
Value w22376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119734 = c[0]; Value top3_119735 = c[1]; 
(void)({ const Value t293119 = p_119734; ({ const Value t293120[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_119735) ? TX(17674) : TX(17675)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t293119, NM(61), SITE(198605), t293120, uint32_t(8)); }); });
if (!truthy(top3_119735)) {
return undefined;
}
(void)({ const Value t293121 = p_119734; ({ const Value t293122[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17676), Value(0.002), Value(0.0012)}; invoke(t293121, NM(61), SITE(198606), t293122, uint32_t(8)); }); });
(void)({ const Value t293123 = p_119734; ({ const Value t293124[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17677), TX(17678), Value(0.0012)}; invoke(t293123, NM(549), SITE(198607), t293124, uint32_t(7)); }); });
(void)({ const Value t293125 = p_119734; ({ const Value t293126[] = {Value(0.0), Value(0.003), Value(0.009), TX(17679), Value(0.0)}; invoke(t293125, NM(171), SITE(198608), t293126, uint32_t(5)); }); });
(void)({ const Value t293127 = p_119734; ({ const Value t293128[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17679), Value(0.0)}; invoke(t293127, NM(549), SITE(198609), t293128, uint32_t(6)); }); });
(void)({ const Value t293129 = p_119734; ({ const Value t293130[] = {TX(2917), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17680)}; invoke(t293129, NM(174), SITE(198610), t293130, uint32_t(5)); }); });
(void)({ const Value t293131 = p_119734; ({ const Value t293132[] = {TX(2917), Value(0.05), Value((-0.008)), Value(0.026), TX(17680)}; invoke(t293131, NM(174), SITE(198611), t293132, uint32_t(5)); }); });
return undefined;
}
// face7 186322
Value w22384(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_119748 = num(c.fn->held_()[0]); const double h4_119749 = num(c.fn->held_()[1]); const double rot_119750 = num(c.fn->held_()[2]);  Value z_119772 = c[0]; Value col_119773 = c[1]; Value t293194 = c[2]; if (t293194.undef()) t293194 = Value(1.0); Value line10_119774 = t293194; 
return ({ const Value t293195 = self; ({ const Value t293196[] = {Value(1.0), z_119772, Value(function(w22385, "", 1, {Value(w_119748), Value(h4_119749), col_119773, line10_119774, Value(rot_119750)}, 2))}; invoke(t293195, NM(1301), SITE(198630), t293196, uint32_t(3)); }); });
}
// function 186828
Value w22470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120036 = num(c.fn->held_()[0]); const double W9_120035 = num(c.fn->held_()[1]); const double r4_120037 = num(c.fn->held_()[2]); const Value q2_120027 = c.fn->held_()[3]; const Value tip2_120034 = c.fn->held_()[4]; const Value arm3_120028 = c.fn->held_()[5];  Value p5_120043 = c[0]; 
(void)({ const Value t293846 = p5_120043; ({ const Value t293847[] = {Value(0.0), Value(H7_120036), Value(W9_120035), Value(r4_120037), TX(17774), G.INK19_6469, Value(0.002)}; invoke(t293846, NM(549), SITE(199102), t293847, uint32_t(7)); }); });
double n3_120044 = Jmin(20.0, std::ceil((num(get(q2_120027, NM(1530), SITE(199103))) / 250.0)));
if (less(tip2_120034, Value(0.5), 0)) {
{
(void)({ const Value t293848 = get(p5_120043, NM(7), SITE(199104)); invoke(t293848, NM(35), SITE(199105), nullptr, uint32_t(0)); });
(void)({ const Value t293849 = get(p5_120043, NM(7), SITE(199106)); invoke(t293849, NM(119), SITE(199107), nullptr, uint32_t(0)); });
(void)({ const Value t293850 = get(p5_120043, NM(7), SITE(199108)); ({ const Value t293851[] = {Value((-0.2)), Value((H7_120036 - 0.004)), Value(0.4), Value(0.4)}; invoke(t293850, NM(120), SITE(199109), t293851, uint32_t(4)); }); });
(void)({ const Value t293852 = get(p5_120043, NM(7), SITE(199110)); ({ const Value t293853[] = {Value(0.0), Value(H7_120036), Value((W9_120035 - 0.003)), Value((r4_120037 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6468}; invoke(t293852, NM(324), SITE(199111), t293853, uint32_t(7)); }); });
(void)({ const Value t293854 = get(p5_120043, NM(7), SITE(199112)); invoke(t293854, NM(121), SITE(199113), nullptr, uint32_t(0)); });
{ Box* i_120046 = box(Value(0.0));
for (bool t293855 = false;; t293855 = true) { if (t293855) { i_120046 = box(i_120046->v); (i_120046->v = Value((num(i_120046->v) + 1.0)));
 } if (!less(i_120046->v, Value(n3_120044), 0)) break;
(void)({ const Value t293856 = p5_120043; ({ const Value t293857[] = {Value(((num(({ const Value t293858[] = {Value(11.0), i_120046->v}; call(G.hash_268, undefined, t293858, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t293860 = ((H7_120036 + 0.016) + (0.03 * num(({ const Value t293859[] = {Value(12.0), i_120046->v}; call(G.hash_268, undefined, t293859, uint32_t(2)); })))); (t293860 + (0.0016 * num(i_120046->v))); })), Value(function(w22471, "", 1, {Value(reinterpret_cast<uint64_t>(i_120046), 0), self}, 2)), Value(((num(({ const Value t293861[] = {Value(13.0), i_120046->v}; call(G.hash_268, undefined, t293861, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t293856, NM(664), SITE(199114), t293857, uint32_t(4)); }); });
} }
if (truthy(arm3_120028)) {
(void)({ const Value t293862 = self; ({ const Value t293863[] = {p5_120043, arm3_120028, Value((-G.TIN6_6478))}; invoke(t293862, NM(1567), SITE(199115), t293863, uint32_t(3)); }); });
}
(void)({ const Value t293864 = get(p5_120043, NM(7), SITE(199116)); invoke(t293864, NM(40), SITE(199117), nullptr, uint32_t(0)); });
}
}
Value g_120045 = ({ const Value t293865 = p5_120043; ({ const Value t293866[] = {Value((-W9_120035)), Value(0.0), Value(W9_120035), Value(0.0), listed({Value(0.0), TX(17775)}), listed({Value(0.28), TX(17776)}), listed({Value(0.5), TX(17777)}), listed({Value(1.0), TX(17778)})}; invoke(t293865, NM(127), SITE(199118), t293866, uint32_t(8)); }); });
(void)({ const Value t293867 = get(p5_120043, NM(7), SITE(199119)); invoke(t293867, NM(119), SITE(199120), nullptr, uint32_t(0)); });
(void)({ const Value t293868 = get(p5_120043, NM(7), SITE(199121)); ({ const Value t293869[] = {Value((-W9_120035)), Value(H7_120036)}; invoke(t293868, NM(326), SITE(199122), t293869, uint32_t(2)); }); });
(void)({ const Value t293870 = get(p5_120043, NM(7), SITE(199123)); ({ const Value t293871[] = {Value(0.0), Value(H7_120036), Value(W9_120035), Value(r4_120037), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t293870, NM(324), SITE(199124), t293871, uint32_t(8)); }); });
(void)({ const Value t293872 = get(p5_120043, NM(7), SITE(199125)); ({ const Value t293873[] = {Value(W9_120035), Value(0.008)}; invoke(t293872, NM(276), SITE(199126), t293873, uint32_t(2)); }); });
(void)({ const Value t293874 = get(p5_120043, NM(7), SITE(199127)); ({ const Value t293875[] = {Value(0.0), Value(0.008), Value(W9_120035), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t293874, NM(324), SITE(199128), t293875, uint32_t(8)); }); });
(void)({ const Value t293876 = get(p5_120043, NM(7), SITE(199129)); invoke(t293876, NM(277), SITE(199130), nullptr, uint32_t(0)); });
(void)({ const Value t293877 = g_120045; set(get(p5_120043, NM(7), SITE(199131)), NM(27), t293877, SITE(199132)); t293877; });
(void)({ const Value t293878 = get(p5_120043, NM(7), SITE(199133)); invoke(t293878, NM(204), SITE(199134), nullptr, uint32_t(0)); });
(void)({ const Value t293879 = p5_120043; ({ const Value t293880[] = {Value(1.0), Value(0.002)}; invoke(t293879, NM(190), SITE(199135), t293880, uint32_t(2)); }); });
for (Walk t293881(listed({Value(0.016), Value((H7_120036 - 0.02))})); t293881.next();) { Value y_120048 = t293881.now();
(void)({ const Value t293882 = p5_120043; ({ const Value t293883[] = {listed({listed({Value(((-W9_120035) + 0.002)), y_120048}), listed({Value(((-W9_120035) * 0.5)), Value((num(y_120048) - 0.008))}), listed({Value(0.0), Value((num(y_120048) - 0.011))}), listed({Value((W9_120035 * 0.5)), Value((num(y_120048) - 0.008))}), listed({Value((W9_120035 - 0.002)), y_120048})}), TX(4160), Value(0.0032)}; invoke(t293882, NM(117), SITE(199136), t293883, uint32_t(3)); }); });
}
(void)({ const Value t293884 = p5_120043; ({ const Value t293885[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4306), G.INK19_6469, Value(0.0013)}; invoke(t293884, NM(124), SITE(199137), t293885, uint32_t(4)); }); });
(void)({ const Value t293886[] = {p5_120043, TX(4394), Value((-0.05)), Value(0.048), Value(0.0162), TX(17691), Value(0.0024)}; call(G.hand3_6464, undefined, t293886, uint32_t(7)); });
(void)({ const Value t293887 = get(p5_120043, NM(7), SITE(199138)); invoke(t293887, NM(119), SITE(199139), nullptr, uint32_t(0)); });
(void)({ const Value t293888 = get(p5_120043, NM(7), SITE(199140)); ({ const Value t293889[] = {Value(0.0), Value(H7_120036), Value(W9_120035), Value(r4_120037), Value(0.0), Value(M_PI), G.TAU85_6468, Value(false)}; invoke(t293888, NM(324), SITE(199141), t293889, uint32_t(8)); }); });
(void)({ const Value t293890 = TX(17779); set(get(p5_120043, NM(7), SITE(199142)), NM(289), t293890, SITE(199143)); t293890; });
(void)({ const double t293891 = 0.003; set(get(p5_120043, NM(7), SITE(199144)), NM(290), Value(t293891), SITE(199145)); t293891; });
(void)({ const Value t293892 = get(p5_120043, NM(7), SITE(199146)); invoke(t293892, NM(291), SITE(199147), nullptr, uint32_t(0)); });
if (less(tip2_120034, Value(0.5), 3)) {
{
(void)({ const Value t293893 = p5_120043; ({ const Value t293894[] = {Value(0.0), Value(H7_120036), Value(W9_120035), Value(r4_120037), TX(17780), G.INK19_6469, Value(0.002)}; invoke(t293893, NM(549), SITE(199148), t293894, uint32_t(7)); }); });
(void)({ const Value t293895 = p5_120043; ({ const Value t293896[] = {Value(0.0), Value(H7_120036), Value((W9_120035 * 0.99)), Value(0.0), Value(0.0), G.INK19_6469, Value(0.001)}; invoke(t293895, NM(275), SITE(199149), t293896, uint32_t(7)); }); });
}
}
return undefined;
}
// function 187175
Value w22509(const Call& c) { Globals& G = *now_; (void)c;   const double l_120245 = num(c.fn->held_()[0]); const Value c2_120244 = c.fn->held_()[1];  Value p3_120246 = c[0]; 
(void)({ const Value t294325 = get(p3_120246, NM(7), SITE(199401)); invoke(t294325, NM(119), SITE(199402), nullptr, uint32_t(0)); });
(void)({ const Value t294326 = get(p3_120246, NM(7), SITE(199403)); ({ const Value t294327[] = {Value(0.0), Value(((-l_120245) / 2.0)), Value(0.017), Value((l_120245 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6493}; invoke(t294326, NM(324), SITE(199404), t294327, uint32_t(7)); }); });
(void)({ Value t294329 = get(p3_120246, NM(7), SITE(199405)); ({ const Value t294328 = G.INK20_6494; set(t294329, NM(289), t294328, SITE(199406)); t294328; }); });
(void)({ const double t294330 = 0.0125; set(get(p3_120246, NM(7), SITE(199407)), NM(290), Value(t294330), SITE(199408)); t294330; });
(void)({ const Value t294331 = get(p3_120246, NM(7), SITE(199409)); invoke(t294331, NM(291), SITE(199410), nullptr, uint32_t(0)); });
(void)({ const Value t294332 = c2_120244; set(get(p3_120246, NM(7), SITE(199411)), NM(289), t294332, SITE(199412)); t294332; });
(void)({ const double t294333 = 0.0092; set(get(p3_120246, NM(7), SITE(199413)), NM(290), Value(t294333), SITE(199414)); t294333; });
(void)({ const Value t294334 = get(p3_120246, NM(7), SITE(199415)); invoke(t294334, NM(291), SITE(199416), nullptr, uint32_t(0)); });
(void)({ const Value t294335 = p3_120246; ({ const Value t294336[] = {Value((-0.006)), Value(((-l_120245) - 0.003)), Value(0.012), Value(0.008), TX(4807), Value(0.0)}; invoke(t294335, NM(61), SITE(199417), t294336, uint32_t(6)); }); });
return undefined;
}
// man2 187267
Value w22517(const Call& c) { Globals& G = *now_; (void)c;     Value p_120268 = c[0]; Value a2_120269 = c[1]; Value who3_120270 = c[2]; Value t294407 = c[3]; if (t294407.undef()) t294407 = Value(object()); Value o_120271 = t294407; Value t294408 = c[4]; if (t294408.undef()) t294408 = Value(0.0); Value y_120272 = t294408; 
Value q2_120273 = ({ Obj* t294409 = object(2); copyInto(t294409, ({ const Value t294411 = ({ const Value t294410 = element(G.WHO2_6525, who3_120270); truthy(t294410) ? t294410 : element(G.LOOKS6_6278, who3_120270); }); truthy(t294411) ? t294411 : get(G.LOOKS6_6278, NM(1119), SITE(199482)); })); copyInto(t294409, o_120271); Value{t294409}; });
(void)({ const Value t294414 = ({ const Value t294413 = ({ const Value t294412 = get(o_120271, NM(174), SITE(199483)); truthy(t294412) ? t294412 : Value(0.0); }); set(q2_120273, NM(174), t294413, SITE(199484)); t294413; }); set(q2_120273, NM(502), t294414, SITE(199485)); t294414; });
if ((!truthy(y_120272) && !equal(get(o_120271, NM(239), SITE(199486)), Value(0.0)))) {
(void)({ const Value t294415 = p_120268; ({ const Value t294416[] = {a2_120269, Value(0.32), Value(0.42), Value(0.045)}; invoke(t294415, NM(239), SITE(199487), t294416, uint32_t(4)); }); });
}
(void)({ const Value t294417[] = {p_120268, a2_120269, y_120272, Value(function(w22518, "", 2, {q2_120273}, 2))}; call(G.px2_6398, undefined, t294417, uint32_t(4)); });
return undefined;
}
// back 187559
Value w22557(const Call& c) { Globals& G = *now_; (void)c;     Value p_120486 = c[0]; 
(void)({ const Value t294889 = p_120486; ({ const Value t294890[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4444), Value(0.0)}; invoke(t294889, NM(61), SITE(199672), t294890, uint32_t(6)); }); });
{ double i_120487 = 0.0;
for (; (i_120487 < 40.0); (i_120487 = (i_120487 + 1.0))) {
(void)({ const Value t294892 = p_120486; ({ const Value t294893[] = {Value((num(({ const Value t294894[] = {Value(1.0), Value(i_120487)}; call(G.hash_268, undefined, t294894, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t294895[] = {Value(2.0), Value(i_120487)}; call(G.hash_268, undefined, t294895, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t294896[] = {Value(3.0), Value(i_120487)}; call(G.hash_268, undefined, t294896, uint32_t(2)); })), Value(0.012), TX(17886), Value(0.0)}; invoke(t294892, NM(61), SITE(199673), t294893, uint32_t(6)); }); });
} }
(void)({ const Value t294897 = p_120486; ({ const Value t294898[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4469)}; invoke(t294897, NM(61), SITE(199674), t294898, uint32_t(5)); }); });
for (Walk t294899(listed({listed({Value(0.9), TX(17887)}), listed({Value(0.76), TX(17887)}), listed({Value(0.62), TX(17887)}), listed({Value(0.48), TX(17888)}), listed({Value(0.34), TX(17889)})})); t294899.next();) { const Value t294900 = listOf(t294899.now()); Value y_120488 = element(t294900, 0.0); Value c2_120489 = element(t294900, 1.0);
{
(void)({ const Value t294901 = p_120486; ({ const Value t294902[] = {Value(9.6), Value((num(y_120488) - 0.06)), Value(0.27), Value(0.12), TX(17890), G.INK21_6516, Value(0.02)}; invoke(t294901, NM(61), SITE(199675), t294902, uint32_t(7)); }); });
(void)({ const Value t294903 = p_120486; ({ const Value t294904[] = {Value(9.67), y_120488, Value(0.04), c2_120489, Value(0.0)}; invoke(t294903, NM(171), SITE(199676), t294904, uint32_t(5)); }); });
(void)({ const Value t294905 = p_120486; ({ const Value t294906[] = {Value(9.8), y_120488, Value(0.04), c2_120489, Value(0.0)}; invoke(t294905, NM(171), SITE(199677), t294906, uint32_t(5)); }); });
}
}
return undefined;
}
// function 188312
Value w22686(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120802 = c.fn->held_()[0];  Value x_120806 = c[0]; Value k_120807 = c[1]; 
return ({ double t295797 = (num(k_120807) * 0.84); f1061(x_120806, TX(1431), Value(0.0), Value(0.0), Value(t295797), made(SHAPE(3110), {t_120802, Value((-1.0)), Value(function(w22687, "tint", 1, {}, 2)), Value(3.0), Value(({ double t295796 = (0.5 * num(({ const Value t295794[] = {t_120802, Value(2.2), Value(3.0)}; call(G.st5_6473, undefined, t295794, uint32_t(3)); }))); (t295796 * (1.0 - num(({ const Value t295795[] = {t_120802, Value(5.0), Value(6.0)}; call(G.st5_6473, undefined, t295795, uint32_t(3)); })))); })), Value(1.2)})); });
}
// thistle 189074
Value w22781(const Call& c) { (void)c;     Value p_121139 = c[0]; Value a2_121140 = c[1]; Value b_121141 = c[2]; Value t296524 = c[3]; if (t296524.undef()) t296524 = Value(1.0); Value s2_121142 = t296524; 
return ({ const Value t296525 = p_121139; ({ const Value t296526[] = {a2_121140, b_121141, Value(function(w22782, "", 1, {}, 2)), Value(0.0), s2_121142}; invoke(t296525, NM(664), SITE(200407), t296526, uint32_t(5)); }); });
}
// function 189869
Value w22923(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121496 = c[0]; 
return ({ const Value t297670[] = {p2_121496, made(SHAPE(927), {Value(0.0)})}; call(G.compressor_2434, undefined, t297670, uint32_t(2)); });
}
// live 190067
Value w22952(const Call& c) { Globals& G = *now_; (void)c;     Value p_121571 = c[0]; Value t_121572 = c[1]; Value q2_121573 = c[2]; 
if (truthy(get(q2_121573, NM(1062), SITE(201034)))) {
(void)({ const Value t297921[] = {p_121571, get(q2_121573, NM(1062), SITE(201035)), Value(5.3), Value(1.0)}; call(G.auto_6530, undefined, t297921, uint32_t(4)); });
}
(void)({ const Value t297922 = p_121571; ({ const Value t297923[] = {Value(1.5), Value(0.0), Value(function(w22953, "", 1, {}, 2))}; invoke(t297922, NM(664), SITE(201036), t297923, uint32_t(3)); }); });
(void)({ const Value t297924 = q2_121573; ({ const Value t297925[] = {p_121571, t_121572, TX(2651), Value(1.52), made(SHAPE(3173), {Value(1.0), TX(1463), TX(1074), Value(1.0)})}; invoke(t297924, NM(2189), SITE(201037), t297925, uint32_t(5)); }); });
return undefined;
}
// back 190113
Value w22959(const Call& c) { Globals& G = *now_; (void)c;     Value p_121589 = c[0]; Value w_121590 = c[1]; Value h4_121591 = c[2]; 
(void)({ const Value t297982[] = {p_121589, w_121590, h4_121591, listed({TX(18131), TX(18132)}), made(SHAPE(1420), {TX(18133)})}; call(G.room7_6600, undefined, t297982, uint32_t(5)); });
(void)({ const Value t297983[] = {p_121589, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18380), TX(18381)}; call(G.window_2_6598, undefined, t297983, uint32_t(7)); });
(void)({ const Value t297984 = p_121589; ({ const Value t297985[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t297986 = p_121589; ({ const Value t297987[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18137)}), listed({Value(0.3), TX(18138)}), listed({Value(1.0), TX(18139)})}; invoke(t297986, NM(127), SITE(201061), t297987, uint32_t(7)); }); }), G.INK22_6571, Value(0.05)}; invoke(t297984, NM(61), SITE(201062), t297985, uint32_t(7)); }); });
(void)({ const Value t297988 = p_121589; ({ const Value t297989[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4419), Value(0.0)}; invoke(t297988, NM(61), SITE(201063), t297989, uint32_t(6)); }); });
(void)({ const Value t297990 = p_121589; ({ const Value t297991[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18140), G.INK22_6571, Value(0.003), Value(0.006)}; invoke(t297990, NM(61), SITE(201064), t297991, uint32_t(8)); }); });
return undefined;
}
// function 190628
Value w23061(const Call& c) { Globals& G = *now_; (void)c;     Value p_121920 = c[0]; Value w_121921 = c[1]; Value h4_121922 = c[2]; 
(void)({ const Value t298756[] = {p_121920, w_121921, h4_121922, made(SHAPE(3191), {Value(0.5), Value(0.0)})}; call(G.FAR15_6623, undefined, t298756, uint32_t(4)); });
(void)({ const Value t298757 = p_121920; ({ const Value t298758[] = {Value((-0.1)), Value((num(h4_121922) * 0.06)), add(w_121921, Value(0.2)), Value((num(h4_121922) * 0.9)), TX(4453), Value(0.0)}; invoke(t298757, NM(61), SITE(201420), t298758, uint32_t(6)); }); });
(void)({ const Value t298759 = p_121920; ({ const Value t298760[] = {Value(0.1), Value((num(h4_121922) * 0.3)), Value(1.85), Value((num(h4_121922) * 0.6)), ({ const Value t298761 = p_121920; ({ const Value t298762[] = {Value(0.0), Value((num(h4_121922) * 0.3)), Value(0.0), Value((num(h4_121922) * 0.9)), listed({Value(0.0), TX(18278)}), listed({Value(0.4), TX(18510)}), listed({Value(1.0), TX(18280)})}; invoke(t298761, NM(127), SITE(201421), t298762, uint32_t(7)); }); }), Value(0.0)}; invoke(t298759, NM(61), SITE(201422), t298760, uint32_t(6)); }); });
(void)({ const Value t298763 = p_121920; ({ const Value t298764[] = {Value(0.92), Value((num(h4_121922) * 0.2)), Value(0.06), Value((num(h4_121922) * 0.74)), TX(361), Value(0.0)}; invoke(t298763, NM(61), SITE(201423), t298764, uint32_t(6)); }); });
return undefined;
}
// live 190866
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value p_122076 = c[0]; Value t_122077 = c[1]; Value q3_122078 = c[2]; 
double y_122079 = ((num(get(q3_122078, NM(542), SITE(201611))) / 2.0) - 0.09);
(void)({ const Value t299137 = p_122076; ({ const Value t299138[] = {Value(0.27), Value(y_122079), Value(0.15), Value(0.15), ({ const Value t299139 = p_122076; ({ const Value t299140[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4469)}), listed({Value(0.4), TX(18497)}), listed({Value(1.0), TX(4469)})}; invoke(t299139, NM(127), SITE(201612), t299140, uint32_t(7)); }); }), G.INK22_6571, Value(0.008), Value(0.0025)}; invoke(t299137, NM(61), SITE(201613), t299138, uint32_t(8)); }); });
(void)({ const Value t299141 = p_122076; ({ const Value t299142[] = {Value(0.27), Value((y_122079 + 0.03)), Value(0.15), Value(0.085), TX(18234), G.INK22_6571, Value(0.0), Value(0.0018)}; invoke(t299141, NM(61), SITE(201614), t299142, uint32_t(8)); }); });
(void)({ const Value t299143 = p_122076; ({ const Value t299144[] = {TX(4460), Value(0.345), Value((y_122079 + 0.08)), Value(0.026), TX(18140)}; invoke(t299143, NM(174), SITE(201615), t299144, uint32_t(5)); }); });
(void)({ const Value t299145 = p_122076; ({ const Value t299146[] = {TX(2383), Value(0.345), Value((y_122079 + 0.04)), Value(0.04), TX(18118)}; invoke(t299145, NM(174), SITE(201616), t299146, uint32_t(5)); }); });
(void)({ const Value t299147 = p_122076; ({ const Value t299148[] = {Value(0.345), Value((y_122079 + 0.15)), Value(0.075), Value(0.014), TX(4784), G.INK22_6571, Value(0.002)}; invoke(t299147, NM(549), SITE(201617), t299148, uint32_t(7)); }); });
(void)({ const Value t299149 = p_122076; ({ const Value t299150[] = {Value(0.42), Value((y_122079 + 0.152)), Value(function(w23111, "", 1, {}, 2)), Value((-0.35))}; invoke(t299149, NM(664), SITE(201618), t299150, uint32_t(4)); }); });
{ double i_122081 = 0.0;
for (; (i_122081 < 5.0); (i_122081 = (i_122081 + 1.0))) {
{
double u_122082 = Jmod(({ double t299152 = (num(t_122077) * 0.22); (t299152 + (i_122081 / 5.0)); }), 1.0);
(void)({ const Value t299153 = p_122076; ({ const Value t299154[] = {Value(({ double t299156 = (0.12 + (i_122081 * 0.115)); (t299156 + (0.02 * num(({ const Value t299155[] = {add(t_122077, Value(i_122081))}; call(G.sin12_6574, undefined, t299155, uint32_t(1)); })))); })), Value(((y_122079 + 0.2) + (0.1 * u_122082))), Value((0.03 + (0.04 * u_122082))), Value((0.016 + (0.02 * u_122082))), glue({TX(18563), Value((0.3 * (1.0 - u_122082))), TX(22)}), Value(0.0)}; invoke(t299153, NM(549), SITE(201619), t299154, uint32_t(6)); }); });
}
} }
(void)f6774(p_122076, TX(4983), Value(0.16), Value((y_122079 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6624, NM(2295), SITE(201620)));
(void)({ const Value t299157[] = {p_122076, t_122077, Value(0.7), get(q3_122078, NM(542), SITE(201621)), Value(14.0)}; call(G.drops2_6593, undefined, t299157, uint32_t(5)); });
return undefined;
}
// talk 191164
Value w23173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122245 = c[0]; Value t_122246 = c[1]; 
return Value((equal(get(self, NM(425), SITE(201853)), who3_122245) && less(t_122246, get(self, NM(1081), SITE(201854)), 0)));
}
// function 191981
Value w23319(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122740 = num(c.fn->held_()[0]); const Value q2_122735 = c.fn->held_()[1]; const Value t_122744 = c.fn->held_()[2];  Value p2_122755 = c[0]; 
double a2_122756 = (W9_122740 - 1.19); double b_122757 = (1.88 * num(({ const Value t300897 = get(({ Value t300896 = G.HOST2_6678; element(t300896, get(q2_122735, NM(104), SITE(202932))); }), NM(152), SITE(202933)); truthy(t300897) ? t300897 : Value(1.0); }))); double v_122758 = (0.04 * num(({ const Value t300898[] = {Value((num(t_122744) * 6.0))}; call(G.sin13_6657, undefined, t300898, uint32_t(1)); })));
(void)({ const Value t300899 = p2_122755; ({ const Value t300900[] = {listed({listed({Value(a2_122756), Value(b_122757)}), listed({Value(a2_122756), Value((b_122757 + 0.62))})}), TX(18019), Value(0.022)}; invoke(t300899, NM(117), SITE(202934), t300900, uint32_t(3)); }); });
{ double i_122759 = 0.0;
for (; (i_122759 < 12.0); (i_122759 = (i_122759 + 1.0))) {
{
double x_122760 = Jmod(i_122759, 4.0); double y_122761 = double(i32((i_122759 / 4.0)) | i32(0.0));
(void)({ const Value t300902 = p2_122755; ({ const Value t300903[] = {listed({listed({Value((a2_122756 - (0.12 * x_122760))), Value((((b_122757 + 0.6) - (y_122761 * 0.11)) + ((v_122758 * x_122760) * 0.3)))}), listed({Value((a2_122756 - (0.12 * (x_122760 + 1.0)))), Value((((b_122757 + 0.6) - (y_122761 * 0.11)) + ((v_122758 * (x_122760 + 1.0)) * 0.3)))}), listed({Value((a2_122756 - (0.12 * (x_122760 + 1.0)))), Value((((b_122757 + 0.49) - (y_122761 * 0.11)) + ((v_122758 * (x_122760 + 1.0)) * 0.3)))}), listed({Value((a2_122756 - (0.12 * x_122760))), Value((((b_122757 + 0.49) - (y_122761 * 0.11)) + ((v_122758 * x_122760) * 0.3)))})}), (truthy(Jmod((x_122760 + y_122761), 2.0)) ? TX(18815) : TX(6407)), Value(0.0)}; invoke(t300902, NM(124), SITE(202935), t300903, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 192222
Value w23360(const Call& c) { Globals& G = *now_; (void)c;   const double a2_122870 = num(c.fn->held_()[0]); const Value i_122867 = c.fn->held_()[1]; const Value coat3_122869 = c.fn->held_()[2];  Value p2_122871 = c[0]; 
return ({ const Value t301159 = p2_122871; ({ const Value t301160[] = {Value(a2_122870), Value((G.FAR16_6660 + 0.12)), Value(function(w23361, "", 1, {i_122867, coat3_122869, Value(a2_122870)}, 2)), Value(0.0), Value(0.7)}; invoke(t301159, NM(664), SITE(203041), t301160, uint32_t(5)); }); });
}
// done 192422
Value w23406(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_122953 = c[0]; Value k_122954 = c[1]; 
{ try {
(void)({ const Value t301429 = ({ const Value t301428[] = {get(self, NM(103), SITE(203249)), TX(11958), id_122953, k_122954}; call(G.act2_8266, undefined, t301428, uint32_t(4)); }); set(self, NM(103), t301429, SITE(203250)); t301429; });
(void)({ const Value t301430 = self; invoke(t301430, NM(35), SITE(203251), nullptr, uint32_t(0)); });
}
 catch (Thrown& t301427) { (void)t301427; Value e_122955 = t301427.v;
(void)({ const Value t301431 = get(e_122955, NM(2816), SITE(203252)); set(self, NM(1634), t301431, SITE(203253)); t301431; });
} }
return undefined;
}
// function 192818
Value w23452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123033 = c[0]; 
double i_123034 = num(get(get(c2_123033, NM(105), SITE(203893)), NM(495), SITE(203894))); Value d_123035 = get(c2_123033, NM(105), SITE(203895));
(void)f5402(c2_123033, Value(i_123034), made(SHAPE(3250), {get(G.C_30, NM(39), SITE(203896)), (truthy(get(d_123035, NM(336), SITE(203904))) ? ({ Value t301960 = get(get(get(self, NM(695), SITE(203897)), NM(219), SITE(203898)), NM(984), SITE(203899)); element(t301960, num(get(d_123035, NM(336), SITE(203900)))); }) : (truthy(get(d_123035, NM(1625), SITE(203903))) ? ({ const Value t301961[] = {Value(i_123034), Value(num(get(d_123035, NM(1625), SITE(203901)))), null}; call(G.other_387, undefined, t301961, uint32_t(3)); }) : ({ const Value t301962[] = {Value(i_123034), ({ const Value t301963[] = {({ const Value t301964 = get(d_123035, NM(1223), SITE(203902)); truthy(t301964) ? t301964 : TX(10); })}; call(G.coatIn_6712, undefined, t301963, uint32_t(1)); })}; call(G.paintOf_378, undefined, t301962, uint32_t(2)); })))}));
return undefined;
}
// function 192839
Value w23471(const Call& c) { (void)c;   const Value pts3_123066 = c.fn->held_()[0];  Value p_123077 = c[0]; Value n3_123078 = c[1]; 
return Value(((Jmod(num(n3_123078), std::ceil((num(lengthOf(pts3_123066, SITE(204051))) / 90.0))) == 0.0) || equal(n3_123078, Value((num(lengthOf(pts3_123066, SITE(204052))) - 1.0)))));
}
// function 193095
Value w23600(const Call& c) { (void)c;   const Value main_123351 = c.fn->held_()[0];  Value c2_123361 = c[0]; 
return Value((!equal(c2_123361, main_123351) && !equal(({ Value t303061; t303061 = ({ const Value t303062 = get(c2_123361, NM(1131), SITE(205004)); if (t303062.none()) goto L303060; element(t303062, 0.0); }); L303060: t303061; }), TX(16628))));
}
// function 193691
Value w23672(const Call& c) { (void)c;     Value q2_123470 = c[0]; 
return Value(equal(element(q2_123470, 0.0), Value(3.0)));
}
// bUp 194691
Value w23784(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6933, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304246 = G.cranking_6919; !truthy(t304246) ? t304246 : Value(!truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t304247[] = {Value(false)}; call(G.crank7_6920, undefined, t304247, uint32_t(1)); });
}
if (truthy(G.spraying_6826)) {
(void)f6846(Value(false));
}
return undefined;
}
// infoOf 195152
Value w23848(const Call& c) { Globals& G = *now_; (void)c;     Value k_123659 = c[0]; Value name_123660 = c[1]; 
return glue({TX(19288), k_123659, TX(19289), name_123660, TX(18950), ({ const Value t304554 = G.shown2_6987; ({ const Value t304555[] = {k_123659}; invoke(t304554, NM(84), SITE(206438), t304555, uint32_t(1)); }); }), TX(19290)});
}
// function 195243
Value w23905(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123770 = c[0]; 
return ({ const Value t304850[] = {({ const Value t304853 = ({ const Value t304851 = a2_123770; ({ const Value t304852[] = {Value(0.0), Value(2.0)}; invoke(t304851, NM(74), SITE(206674), t304852, uint32_t(2)); }); }); ({ const Value t304854[] = {TX(2)}; invoke(t304853, NM(17), SITE(206675), t304854, uint32_t(1)); }); }), ({ const Value t304857 = ({ const Value t304855 = a2_123770; ({ const Value t304856[] = {Value(2.0)}; invoke(t304855, NM(74), SITE(206676), t304856, uint32_t(1)); }); }); ({ const Value t304858[] = {TX(2)}; invoke(t304857, NM(17), SITE(206677), t304858, uint32_t(1)); }); })}; call(G.cols2_7009, undefined, t304850, uint32_t(2)); });
}
// dragging 196120
Value w24092(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6759, NM(680), SITE(207587))) || equal(get(G.pick6_7087, NM(478), SITE(207588)), TX(5138))));
}
// pedal 196548
Value w24159(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124068 = c[0]; Value v_124069 = c[1]; 
return ({ const Value t306319 = (equal(n3_124068, TX(5113)) ? G.setGas_6827 : (equal(n3_124068, TX(5215)) ? G.setBrake_6828 : (equal(n3_124068, TX(3005)) ? Value(function(w24160, "", 1, {}, 2)) : G.pull_6881))); ({ const Value t306320[] = {v_124069}; call(t306319, undefined, t306320, uint32_t(1)); }); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w66, "loads.js:38 haul"},
{(const void*)w89, "traffic.js:26 function"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)f384, "townfolk.js:15 folkIn"},
{(const void*)f400, "townfolk.js:56 dressed"},
{(const void*)f423, "trains.js:11 r4"}, {(const void*)w423, "trains.js:11 r4"},
{(const void*)w466, "mould.js:36 function"},
{(const void*)f526, "waterface.js:31 lake"},
{(const void*)w531, "waterface.js:38 function"},
{(const void*)f552, "germanyview.js:119 vines"},
{(const void*)f589, "alpsview.js:26 church"},
{(const void*)f674, "road.js:65 run9"},
{(const void*)f759, "road.js:37 beach4"},
{(const void*)f842, "roadfine.js:19 wheel"},
{(const void*)w864, "roadcars.js:101 function"},
{(const void*)w1048, "figure.js:215 drum"},
{(const void*)w1162, "roadyard.js:28 function"},
{(const void*)w1200, "stationroom.js:99 function"},
{(const void*)w1239, "roadstop.js:35 rect"},
{(const void*)w1263, "roadstop.js:197 function"},
{(const void*)w1298, "restplace.js:52 function"},
{(const void*)g1324, "stationlocal.js:50 function"}, {(const void*)w1324, "stationlocal.js:50 function"},
{(const void*)w1457, "stationlocal.js:128 function"},
{(const void*)w1508, "stationlocal.js:162 function"},
{(const void*)w1582, "stationwild.js:39 function"},
{(const void*)w1614, "stationwild.js:54 function"},
{(const void*)w1622, "stationwild.js:55 function"},
{(const void*)g1733, "stationrest.js:70 function"}, {(const void*)w1733, "stationrest.js:70 function"},
{(const void*)w1876, "stationmoon.js:33 function"},
{(const void*)f2037, "shopwrecks.js:14 star"}, {(const void*)w2037, "shopwrecks.js:14 star"},
{(const void*)w2082, "roadcut.js:33 function"},
{(const void*)f2136, "roadpaint.js:42 slabs"},
{(const void*)w2190, "roadpaint.js:85 function"},
{(const void*)f2382, "roadview.js:534 trees4"}, {(const void*)w2382, "roadview.js:534 trees4"},
{(const void*)w2470, "roadview.js:725 function"},
{(const void*)f2514, "roadview.js:789 on14"},
{(const void*)w2685, "roadview.js:844 tone"},
{(const void*)f2790, "nevadaview.js:130 at19"},
{(const void*)w2817, "nevadaview.js:327 Y"},
{(const void*)w2837, "nevadaland.js:54 function"},
{(const void*)w2884, "nevadaland.js:145 function"},
{(const void*)w2962, "nevadacity.js:161 function"},
{(const void*)f3154, "asiaplaces.js:38 shrine"},
{(const void*)f3363, "floridacity.js:38 lobby"},
{(const void*)f3382, "moonlock.js:54 since2"},
{(const void*)f3446, "mooncity.js:68 pussy"},
{(const void*)w3495, "mooncity.js:117 function"},
{(const void*)f3551, "mooncity.js:186 molten"},
{(const void*)w3603, "mooncity.js:248 function"},
{(const void*)f3606, "moonsky.js:10 bent"},
{(const void*)f3614, "moonsky.js:24 due"},
{(const void*)f3623, "moonsky.js:48 at19"},
{(const void*)f3630, "moonsky.js:71 guests"},
{(const void*)w3702, "dreamview.js:38 function"},
{(const void*)w3751, "japankit.js:130 function"},
{(const void*)f3885, "japantokyo.js:204 plazaCell"}, {(const void*)w3885, "japantokyo.js:204 plazaCell"},
{(const void*)f3909, "japantokyo.js:234 frontsCity"}, {(const void*)w3909, "japantokyo.js:234 frontsCity"},
{(const void*)w3936, "japantowns.js:40 function"},
{(const void*)f3952, "japansights.js:46 stationfront"}, {(const void*)w3952, "japansights.js:46 stationfront"},
{(const void*)w4093, "bridges.js:48 function"},
{(const void*)f4109, "earth.js:42 V5"},
{(const void*)w4169, "earth.js:90 function"},
{(const void*)w4242, "stand.js:10 function"},
{(const void*)f4265, "sown.js:23 hang"},
{(const void*)w4286, "sown.js:48 function"},
{(const void*)f4353, "gallery.js:15 frost"},
{(const void*)f4368, "portal.js:33 F6"},
{(const void*)f4373, "portal.js:34 high4"},
{(const void*)f4431, "fans.js:33 arm3"},
{(const void*)f4435, "fans.js:50 x"},
{(const void*)w4452, "sites.js:313 function"},
{(const void*)w4606, "form3.js:102 function"},
{(const void*)w4669, "form3.js:134 function"},
{(const void*)f4688, "form3.js:172 box11"},
{(const void*)w4832, "meet.js:41 function"},
{(const void*)f4849, "meet.js:17 own9"},
{(const void*)f4943, "tokyo.js:34 far8"}, {(const void*)w4943, "tokyo.js:34 far8"},
{(const void*)f4944, "tokyo.js:34 low9"}, {(const void*)w4944, "tokyo.js:34 low9"},
{(const void*)f4993, "wetland.js:23 r4"},
{(const void*)w5001, "skin.js:11 function"},
{(const void*)f5017, "skin.js:18 P15"},
{(const void*)f5214, "solid.js:137 P15"},
{(const void*)w5295, "moonview.js:39 function"},
{(const void*)w5414, "ground.js:39 longer"},
{(const void*)f5604, "builder.js:18 cost"},
{(const void*)w5622, "builder.js:46 function"},
{(const void*)f5667, "story.js:553 answer3"}, {(const void*)w5667, "story.js:553 answer3"},
{(const void*)w5780, "career.js:290 function"},
{(const void*)f5857, "career.js:662 skyFor"},
{(const void*)w6010, "shopcal.js:15 function"},
{(const void*)f6066, "shoprudy.js:43 frame3"},
{(const void*)w6083, "shopcar.js:54 function"},
{(const void*)w6163, "shopollie.js:68 function"},
{(const void*)w6198, "shopollie.js:132 function"},
{(const void*)w6243, "shopdrive.js:42 function"},
{(const void*)w6378, "shopshed.js:145 function"},
{(const void*)w6389, "shopshed.js:171 view"},
{(const void*)w6400, "shopshed.js:191 view"},
{(const void*)w6448, "shopshed.js:240 fx"},
{(const void*)f6541, "shopacts.js:14 wheels"}, {(const void*)w6541, "shopacts.js:14 wheels"},
{(const void*)f6554, "shopacts.js:34 brakes"}, {(const void*)w6554, "shopacts.js:34 brakes"},
{(const void*)w6632, "shopacts.js:162 function"},
{(const void*)w6710, "shopbig.js:12 function"},
{(const void*)w6792, "careerfield.js:12 function"},
{(const void*)f6839, "main.js:216 lowAt"},
{(const void*)w6864, "main.js:533 function"},
{(const void*)f6868, "main.js:546 getOut"},
{(const void*)w6919, "game:2 __export"},
{(const void*)w7007, "draw.js:170 there"},
{(const void*)w7050, "draw.js:236 function"},
{(const void*)w7055, "draw.js:239 berth"},
{(const void*)w7070, "draw.js:254 sort2"},
{(const void*)w7121, "draw.js:340 function"},
{(const void*)f7122, "draw.js:342 X"},
{(const void*)f7143, "draw.js:378 X"},
{(const void*)w7199, "dials2.js:127 back"},
{(const void*)w7245, "dials2.js:252 live"},
{(const void*)w7253, "dials2.js:269 back"},
{(const void*)w7289, "dials2.js:357 max"},
{(const void*)w7292, "dials2.js:364 function"},
{(const void*)w7316, "dials2.js:414 function"},
{(const void*)w7374, "dials.js:79 line"},
{(const void*)w7427, "dials.js:148 screw"},
{(const void*)w7570, "dials.js:422 live"},
{(const void*)w7632, "dials.js:550 function"},
{(const void*)w7667, "clocks.js:19 v"},
{(const void*)w7686, "clocks.js:53 on"},
{(const void*)w7806, "report.js:17 function"},
{(const void*)w7862, "noise.js:2 mix3"},
{(const void*)w7882, "roadshape.js:18 zOf"},
{(const void*)w7932, "shelter.js:16 within"},
{(const void*)w7965, "paint.js:88 draw"},
{(const void*)f8029, "threewheel.js:21 at19"},
{(const void*)w8163, "traffic.js:223 nose"},
{(const void*)w8179, "traffic.js:254 nose"},
{(const void*)w8324, "traffic.js:500 back"},
{(const void*)w8332, "traffic.js:510 face"},
{(const void*)w8346, "traffic.js:540 lid"},
{(const void*)w8459, "eight.js:34 rear"},
{(const void*)w8492, "eight.js:424 bonnet"},
{(const void*)w8498, "eight.js:495 dash"},
{(const void*)w8616, "carpipes.js:18 split2"},
{(const void*)w8668, "carart.js:1495 function"},
{(const void*)w8669, "carart.js:1497 lowOf"},
{(const void*)w8679, "carart.js:1501 apart"},
{(const void*)f8712, "young.js:22 m3"},
{(const void*)w8851, "street.js:49 slats2"},
{(const void*)w8854, "street.js:89 bonnet"},
{(const void*)f8907, "icons.js:3 t"},
{(const void*)w8972, "icons.js:564 dash"},
{(const void*)w9137, "hoods.js:27 jets"},
{(const void*)w9152, "hoods.js:53 draw"},
{(const void*)w9237, "room.js:45 function"},
{(const void*)w9329, "cars2.js:3 crank5"},
{(const void*)w9398, "built.js:30 begins"},
{(const void*)w9488, "townside.js:80 function"},
{(const void*)w9519, "sightnames.js:48 say"},
{(const void*)w9533, "mould.js:8 parse"},
{(const void*)w9574, "waterface.js:6 roughOf"},
{(const void*)w9643, "germanchurches.js:17 function"},
{(const void*)f9705, "germanydom.js:67 zu"},
{(const void*)f9706, "germanydom.js:67 rib"},
{(const void*)w9761, "pumproofs.js:40 function"},
{(const void*)w9845, "alpsview.js:41 refuge"},
{(const void*)w9850, "alpsview.js:44 function"},
{(const void*)f9871, "alpsview.js:70 way4"},
{(const void*)w9953, "germanysights.js:7 chimney"},
{(const void*)w10036, "germanyland.js:6 lakes"},
{(const void*)f10097, "germanyland.js:111 a2"},
{(const void*)w10125, "germanyregions.js:7 warm"},
{(const void*)w10142, "germanyregions.js:58 species"},
{(const void*)w10150, "germanylittles.js:7 umbrella"},
{(const void*)w10235, "europe.js:68 species"},
{(const void*)w10257, "groves.js:30 outlook"},
{(const void*)w10272, "roadlean.js:12 curve3"},
{(const void*)w10339, "roadcars.js:139 hexOf"},
{(const void*)w10342, "roadcars.js:178 function"},
{(const void*)w10528, "roadroom.js:68 m3"},
{(const void*)w10581, "roadhand.js:128 function"},
{(const void*)w10584, "roadhand.js:140 steady"},
{(const void*)w10613, "roadpast.js:19 over"},
{(const void*)w10676, "traffic.js:83 function"},
{(const void*)w10803, "roadage.js:112 function"},
{(const void*)w10849, "roadage.js:174 function"},
{(const void*)w10864, "figure.js:16 phone"},
{(const void*)w10874, "figure.js:26 work"},
{(const void*)w10917, "figure.js:70 laugh"},
{(const void*)w10953, "figure.js:106 warrior"},
{(const void*)w11062, "roadside.js:42 function"},
{(const void*)g11165, "stationroom.js:45 begin"}, {(const void*)w11165, "stationroom.js:45 begin"},
{(const void*)w11238, "roadstop.js:99 roof"},
{(const void*)g11301, "stationlocal.js:8 function"}, {(const void*)w11301, "stationlocal.js:8 function"},
{(const void*)g11388, "stationplays.js:92 roll5"}, {(const void*)w11388, "stationplays.js:92 roll5"},
{(const void*)g11390, "stationplays.js:93 function"}, {(const void*)w11390, "stationplays.js:93 function"},
{(const void*)w11425, "stationplays.js:112 function"},
{(const void*)g11437, "stationplays.js:120 function"}, {(const void*)w11437, "stationplays.js:120 function"},
{(const void*)w11607, "stationlife.js:213 function"},
{(const void*)w11670, "stationlife.js:263 basin"},
{(const void*)w11734, "roadherd.js:15 constructor"},
{(const void*)w11823, "shopthings.js:1 robot"},
{(const void*)w12020, "wild.js:45 fly"},
{(const void*)w12108, "weatherview.js:69 function"},
{(const void*)f12115, "weatherview.js:83 band7"},
{(const void*)f12117, "weatherview.js:89 lay5"},
{(const void*)w12225, "shopthings.js:115 extinguisher"},
{(const void*)w12276, "shopwrecks.js:67 function"},
{(const void*)f12312, "shopwrecks.js:116 at19"},
{(const void*)w12369, "roaddust.js:77 function"},
{(const void*)w12558, "alpssights.js:62 icefall"},
{(const void*)w12594, "alpsvillage.js:9 shape6"},
{(const void*)f12625, "alpsvillage.js:67 z"},
{(const void*)w12791, "alps.js:49 species"},
{(const void*)w12883, "nevadaview.js:208 ranch"},
{(const void*)w12980, "nevadaland.js:6 golden"},
{(const void*)w13162, "nevadasights.js:62 function"},
{(const void*)w13242, "nevadasights.js:157 feedlot"},
{(const void*)w13252, "nevadasights.js:165 hotspring"},
{(const void*)w13262, "nevadalittles.js:14 manAt"},
{(const void*)w13288, "nevadalittles.js:46 boulders"},
{(const void*)w13352, "nevadalittles.js:127 function"},
{(const void*)w13484, "nevada.js:47 species"},
{(const void*)f13507, "africaplants.js:18 h4"},
{(const void*)w13618, "africalittles.js:52 meerkats"},
{(const void*)w13739, "africaview.js:66 taxirank"},
{(const void*)w13857, "africamarket.js:46 function"},
{(const void*)w13903, "asiaview.js:43 areca"},
{(const void*)w13991, "asiaview.js:304 function"},
{(const void*)w14177, "asiaplaces.js:243 function"},
{(const void*)w14188, "africaplaces.js:7 PT2"},
{(const void*)w14436, "asiabazaar.js:61 tree2"},
{(const void*)w14643, "floridaview.js:248 pinkbird"},
{(const void*)w14647, "floridaview.js:253 iguana"},
{(const void*)w14664, "floridaview.js:271 vulturemeal"},
{(const void*)w14685, "floridaview.js:295 buoyqueue"},
{(const void*)w14709, "floridaplaces.js:14 glass2"},
{(const void*)w14730, "floridaplaces.js:141 cabin"},
{(const void*)w14823, "floridaplaces.js:233 function"},
{(const void*)w14922, "florida.js:11 beach3"},
{(const void*)w14980, "grains.js:4 fresh"},
{(const void*)w15015, "moonplace.js:35 airNow"},
{(const void*)w15073, "moonstamp.js:82 tree"},
{(const void*)w15115, "moontown.js:60 pong"},
{(const void*)w15174, "mooncity.js:6 span3"},
{(const void*)w15197, "mooncity.js:27 up2"},
{(const void*)w15221, "mooncity.js:127 height"},
{(const void*)w15245, "mooncity.js:244 function"},
{(const void*)w15263, "moonlockview.js:17 pipe2"},
{(const void*)w15388, "dreamview.js:99 c4"},
{(const void*)w15411, "dreamview.js:125 greenhouse"},
{(const void*)w15527, "japankit.js:104 function"},
{(const void*)w15604, "japantowns.js:7 lattice2"},
{(const void*)f15616, "japansights.js:7 at19"},
{(const void*)w15688, "japanplaces.js:74 goldhall"},
{(const void*)w15778, "japanlittles.js:80 function"},
{(const void*)w15842, "japanlittles.js:144 lanternrow"},
{(const void*)w15910, "japan.js:43 snow"},
{(const void*)w16146, "steam.js:4 function"},
{(const void*)w16161, "rails.js:19 function"},
{(const void*)w16259, "sites.js:71 function"},
{(const void*)w16265, "sites.js:78 ball"},
{(const void*)w16339, "sites.js:184 build"},
{(const void*)w16508, "moon.js:74 function"},
{(const void*)w16624, "moon.js:155 function"},
{(const void*)w16634, "moon.js:158 molten"},
{(const void*)w16703, "moon.js:214 function"},
{(const void*)f16753, "form3.js:90 d"},
{(const void*)w16902, "scene.js:41 drop"},
{(const void*)w16965, "scene.js:157 foot"},
{(const void*)w17013, "scene.js:202 function"},
{(const void*)w17047, "scene.js:227 function"},
{(const void*)w17137, "scene.js:308 function"},
{(const void*)w17174, "scene.js:367 free"},
{(const void*)w17180, "scene.js:374 function"},
{(const void*)w17198, "scene.js:399 at19"},
{(const void*)w17280, "pen.js:14 mixc13"},
{(const void*)w17297, "pen.js:32 gx"},
{(const void*)w17535, "folk.js:21 outline"},
{(const void*)w17629, "rear.js:6 tall"},
{(const void*)f17639, "rear.js:40 at19"},
{(const void*)w17716, "view.js:86 function"},
{(const void*)w17743, "view.js:144 roofed_"},
{(const void*)w17807, "cab.js:64 dial"},
{(const void*)w17818, "cab.js:79 function"},
{(const void*)w17918, "scene.js:149 spray"},
{(const void*)w17970, "scene.js:356 driver"},
{(const void*)w17980, "scene.js:392 function"},
{(const void*)w18010, "scene.js:534 function"},
{(const void*)w18097, "crash.js:120 function"},
{(const void*)w18101, "crash.js:126 css8"},
{(const void*)w18127, "ride.js:49 function"},
{(const void*)w18214, "profile.js:2 read5"},
{(const void*)w18246, "garage.js:20 function"},
{(const void*)f18255, "garage.js:35 settle5"}, {(const void*)w18255, "garage.js:35 settle5"},
{(const void*)w18296, "garage.js:91 frame"},
{(const void*)w18381, "pace.js:29 torque"},
{(const void*)w18427, "eveningroad.js:10 on"},
{(const void*)w18451, "evening.js:22 two"},
{(const void*)w18524, "crowd.js:164 tick"},
{(const void*)w18615, "surroundlife.js:25 function"},
{(const void*)w18633, "surroundlife.js:43 function"},
{(const void*)w18706, "surroundlife.js:120 function"},
{(const void*)w18753, "surroundlife.js:170 function"},
{(const void*)w18819, "surroundlife.js:212 function"},
{(const void*)w18944, "surround.js:160 function"},
{(const void*)w19006, "surround.js:231 old3"},
{(const void*)w19008, "surround.js:231 function"},
{(const void*)w19048, "station.js:13 landOf2"},
{(const void*)w19171, "radio.js:34 function"},
{(const void*)w19239, "announcer.js:78 function"},
{(const void*)w19473, "venue.js:158 function"},
{(const void*)w19487, "venue.js:173 lampPost"},
{(const void*)w19627, "reins.js:34 block"},
{(const void*)w19704, "tour.js:82 steer"},
{(const void*)w19811, "tilt.js:11 reset"},
{(const void*)w19889, "pad.js:16 withMenu"},
{(const void*)w19912, "pad.js:50 function"},
{(const void*)w19915, "pad.js:54 function"},
{(const void*)w19928, "pad.js:77 menu"},
{(const void*)w20025, "builder.js:10 eveningsOf"},
{(const void*)w20170, "story.js:278 then"},
{(const void*)w20187, "story.js:307 log"},
{(const void*)w20308, "story.js:516 function"},
{(const void*)w20317, "roadwords.js:32 ok"},
{(const void*)w20328, "career.js:14 function"},
{(const void*)w20337, "career.js:22 shuffle"},
{(const void*)w20362, "career.js:121 jobOf"},
{(const void*)w20540, "career.js:497 ok"},
{(const void*)w20557, "career.js:501 title"},
{(const void*)w20655, "career.js:604 function"},
{(const void*)f20706, "career.js:670 u"},
{(const void*)f20709, "career.js:672 k"},
{(const void*)w20749, "career.js:918 pays"},
{(const void*)w20847, "career.js:1025 function"},
{(const void*)w20945, "careerrun.js:36 function"},
{(const void*)w20997, "shoprudy.js:1 DEEP"},
{(const void*)w21084, "shopmarta.js:33 function"},
{(const void*)w21256, "shopollie.js:119 weeks"},
{(const void*)w21322, "shopollie.js:191 function"},
{(const void*)w21362, "shopdrive.js:1 key"},
{(const void*)w21382, "shopdrive.js:59 function"},
{(const void*)w21636, "shopshed.js:112 shed"},
{(const void*)w21658, "shopshed.js:160 function"},
{(const void*)w21678, "shoppaint.js:5 on8"},
{(const void*)w21703, "shopacts.js:169 function"},
{(const void*)w21747, "shoplife.js:25 function"},
{(const void*)w21815, "shoplife.js:46 function"},
{(const void*)w21826, "shoplife.js:52 function"},
{(const void*)w21875, "shopvoice.js:81 quiet3"},
{(const void*)w21999, "shop.js:92 function"},
{(const void*)w22005, "shop.js:97 function"},
{(const void*)w22016, "shop.js:110 extras"},
{(const void*)w22214, "firstplaces.js:36 lamps"},
{(const void*)w22221, "firstplaces.js:57 function"},
{(const void*)w22376, "firstevening.js:173 note"},
{(const void*)w22384, "firstevening.js:178 face7"},
{(const void*)w22470, "tin.js:110 function"},
{(const void*)w22509, "lastweek.js:79 function"},
{(const void*)w22517, "weekcard.js:24 man2"},
{(const void*)w22557, "weekcard.js:77 back"},
{(const void*)w22686, "weekcard.js:170 function"},
{(const void*)w22781, "storyart.js:40 thistle"},
{(const void*)w22923, "storyart.js:132 function"},
{(const void*)w22952, "storyart.js:143 live"},
{(const void*)w22959, "storyart.js:145 back"},
{(const void*)w23061, "storyart.js:199 function"},
{(const void*)w23110, "storyart.js:215 live"},
{(const void*)w23173, "storyart.js:255 talk"},
{(const void*)w23319, "roadcards.js:73 function"},
{(const void*)w23360, "roadcards.js:103 function"},
{(const void*)w23406, "careerview.js:72 done"},
{(const void*)w23452, "careerview.js:142 function"},
{(const void*)w23471, "careerview.js:153 function"},
{(const void*)w23600, "careerview.js:282 function"},
{(const void*)w23672, "main.js:137 function"},
{(const void*)w23784, "main.js:311 bUp"},
{(const void*)w23848, "main.js:384 infoOf"},
{(const void*)w23905, "main.js:426 function"},
{(const void*)w24092, "main.js:563 dragging"},
{(const void*)w24159, "main.js:637 pedal"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
