#include "game.hpp"
// function 9438
Value w37(const Call& c) { (void)c;   const Value x02_8874 = c.fn->held_()[0]; const double G22_8878 = num(c.fn->held_()[1]); const Value y02_8876 = c.fn->held_()[2];  Value l_8903 = c[0]; 
return ({ const Value t525 = l_8903; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8874, Value(G22_8878), y02_8876}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// haul 10787
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9091 = c[0]; Value put7_9092 = c[1]; const Value t772 = listOf(c[2]); Value x02_9093 = element(t772, 0.0); Value y02_9094 = element(t772, 1.0); Value size2_9095 = element(t772, 2.0); Value S44_9096 = element(t772, 3.0); Value TT_9097 = element(t772, 4.0); 
double k_9098 = (num(size2_9095) / 340.0); Value uv_9099 = Value(function(w67, "uv", 3, {kind3_9091, x02_9093, Value(k_9098), S44_9096, y02_9094, TT_9097}, 2));


if (equal(kind3_9091, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9092, uv_9099);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9092, uv_9099);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9092, uv_9099);
}
} else {
if (equal(kind3_9091, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9092, uv_9099);
} else {
if (equal(kind3_9091, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9092, uv_9099);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9092, uv_9099);
double N8_9136 = 8.0; double z0_9137 = (-24.0); double z1_9138 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9139 = t773.now();
{
Value ring7_9140 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9136 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9136)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9141 = 98.0;
{ double i_9147 = 0.0;
for (; (i_9147 < N8_9136); (i_9147 = (i_9147 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9140, i_9147)); Value a2_9148 = element(t777, 0.0); Value b_9149 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9140, (i_9147 + 1.0))); Value c2_9150 = element(t778, 0.0); Value d_9151 = element(t778, 1.0); Value nn_9152 = ({ const Value t779[] = {listed({Value((num(add(a2_9148, c2_9150)) / 2.0)), Value((num(add(b_9149, d_9151)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9153 = listed({listed({a2_9148, b_9149, Value(z0_9137)}), listed({a2_9148, b_9149, Value(z1_9138)}), listed({c2_9150, d_9151, Value(z1_9138)}), listed({c2_9150, d_9151, Value(z0_9137)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9154 = t780.now();
{
const Value t781 = listOf(element(l_9153, q2_9154)); Value x_9155 = element(t781, 0.0); Value y_9156 = element(t781, 1.0); Value z_9157 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9139, x_9155), add(Value(Y_9141), y_9156), z_9157}), ({ const Value t783[] = {TX(79), Value(((num(z_9157) - z0_9137) / (z1_9138 - z0_9137))), Value(f73(y_9156))}; call(uv_9099, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9152}; call(put7_9092, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9137), Value(1.0)}), listed({Value(z1_9138), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9158 = element(t785, 0.0); Value s2_9159 = element(t785, 1.0);
{ double i_9160 = 1.0;
for (; (i_9160 < (N8_9136 - 1.0)); (i_9160 = (i_9160 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9160), Value((i_9160 + 1.0))})); t787.next();) { Value q2_9161 = t787.now();
{
const Value t788 = listOf(element(ring7_9140, q2_9161)); Value x_9162 = element(t788, 0.0); Value y_9163 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9139, x_9162), add(Value(Y_9141), y_9163), z_9158}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9159) * num(x_9162)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9163))}; call(uv_9099, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9159)))})}; call(put7_9092, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9091, TX(84))) {
{
double N8_9164 = 8.0; double M7_9165 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9166 = t791.now();
{

{ double i_9176 = 0.0;
for (; (i_9176 < N8_9164); (i_9176 = (i_9176 + 1.0))) {
{ double j_9177 = 0.0;
for (; (j_9177 < M7_9165); (j_9177 = (j_9177 + 1.0))) {
{
Value a2_9178 = ({ double t794 = i_9176; f74(t794, j_9177, N8_9164, M7_9165, m3_9166); }); Value b_9179 = ({ double t795 = (i_9176 + 1.0); f74(t795, j_9177, N8_9164, M7_9165, m3_9166); }); Value c2_9180 = ({ double t796 = (i_9176 + 1.0); f74(t796, (j_9177 + 1.0), N8_9164, M7_9165, m3_9166); }); Value d_9181 = ({ double t797 = i_9176; f74(t797, (j_9177 + 1.0), N8_9164, M7_9165, m3_9166); });
for (Walk t798(listed({(truthy(j_9177) ? listed({a2_9178, b_9179, c2_9180}) : null), ((j_9177 < (M7_9165 - 1.0)) ? listed({a2_9178, c2_9180, d_9181}) : null)})); t798.next();) { Value t_9182 = t798.now();
for (Walk t799(({ const Value t800 = t_9182; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9183 = t799.now();
(void)({ const Value t801[] = {get(q2_9183, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9183, NM(125), SITE(396))); const Value t802r = call(uv_9099, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9183, NM(126), SITE(397))}; call(put7_9092, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9184 = 0.0;
for (; (e_9184 < 12.0); (e_9184 = (e_9184 + 1.0))) {
{
double z_9185 = ((-20.0) + ((72.0 * Jmod(e_9184, 6.0)) / 5.0)); double y_9186 = ((e_9184 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9184), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9184), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9187 = ((e_9184 < 6.0) ? 24.0 : 38.0); double w_9188 = 17.0; double h4_9189 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9184), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9190 = ((e_9184 < 6.0) ? 5.0 : 6.0); double t_9191 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9184), add(m3_9166, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9184, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9184, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9192 = (num(m3_9166) * (o_9187 - ((w_9188 * std::fabs(std::sin(t_9191))) * 0.4))); double dx_9193 = ((num(m3_9166) * w_9188) * std::sin(t_9191)); double dz_9194 = (w_9188 * std::cos(t_9191));
(void)({ Value t812 = (truthy(Jmod(e_9184, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9192 - dx_9193)), Value(y_9186), Value((z_9185 - dz_9194))}), listed({Value((X_9192 + dx_9193)), Value(y_9186), Value((z_9185 + dz_9194))}), listed({Value(((X_9192 + dx_9193) + ((num(m3_9166) * out10_9190) * 0.6))), Value((y_9186 + h4_9189)), Value((z_9185 + dz_9194))}), listed({Value(((X_9192 - dx_9193) + ((num(m3_9166) * out10_9190) * 0.6))), Value((y_9186 + h4_9189)), Value((z_9185 - dz_9194))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9166, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9092, uv_9099); });
}
} }
}
}
}
} else {
if (equal(kind3_9091, TX(87))) {
{
double R6_9196 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9207 = element(t815, 0.0); Value q2_9208 = element(t815, 1.0);
{
double z_9209 = (13.0 - (num(element(q2_9208, 0.0)) * 0.62)); Value y_9210 = element(q2_9208, 1.0); double x_9211 = (num(element(q2_9208, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9207), 7.0))), x_9211, y_9210, z_9209, R6_9196, R6_9196, put7_9092, uv_9099);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9207), 7.0))); Value t818 = listed({listed({Value(x_9211), Value((num(y_9210) - R6_9196)), Value((z_9209 - R6_9196))}), listed({Value(x_9211), Value((num(y_9210) - R6_9196)), Value((z_9209 + R6_9196))}), listed({Value(x_9211), add(y_9210, Value(R6_9196)), Value((z_9209 + R6_9196))}), listed({Value(x_9211), add(y_9210, Value(R6_9196)), Value((z_9209 - R6_9196))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9092, uv_9099); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9212 = element(t820, 0.0); Value b_9213 = element(t820, 1.0); Value c2_9214 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9215 = t821.now();
{
double s2_9216 = ((equal(i_9215, Value(1.0)) || equal(i_9215, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9217 = less(i_9215, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9216 * num(a2_9212))), Value((top3_9217 ? 268.0 : 74.0)), Value(((top3_9217 ? 14.0 : 30.0) + (s2_9216 * num(b_9213))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9099, undefined, t823, uint32_t(3)); }), c2_9214, Value(0.0), (equal(c2_9214, Value(6.0)) ? listed({Value((s2_9216 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9216 * 0.45))}))}; call(put7_9092, undefined, t822, uint32_t(5)); });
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
// bikehat 15280
Value f141(Value P15_9531, double y_9532, double front7_9533) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9531; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9534 = glue({TX(157), Value((y_9532 - 1.0)), TX(158), Value((y_9532 + 11.0)), TX(159), Value((y_9532 + 13.0)), TX(160), Value((y_9532 + 13.0)), TX(161), Value((y_9532 + 13.0)), TX(162), Value((y_9532 + 11.0)), TX(163), Value((y_9532 - 1.0)), TX(125), Value((y_9532 - (truthy(front7_9533) ? (-2.0) : 4.0))), TX(164), Value((y_9532 - 1.0)), TX(91)});
if (!truthy(front7_9533)) {
(void)({ const Value t1858 = P15_9531; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9532 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9531; ({ const Value t1862[] = {d_9534, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9531; ({ const Value t1864[] = {d_9534, Value((y_9532 - 3.0)), Value((y_9532 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9535 = t1865.now();
(void)({ const Value t1866 = P15_9531; ({ const Value t1867[] = {glue({TX(89), x_9535, TX(1), Value((y_9532 + 1.0)), TX(69), Value((num(x_9535) * 0.7)), TX(1), Value((y_9532 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9531; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9532 + 1.0)), Value(0.9), Value((y_9532 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9531; ({ const Value t1872[] = {d_9534, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// function 23483
Value w247(const Call& c) { (void)c;     Value q2_10397 = c[0]; 
return get(q2_10397, NM(186), SITE(1786));
}
// trainAt 38950
Value f422(Value i_11547, Value time_11548) { Globals& G = *now_; 
Value k_11549 = ({ Value t6288 = G.KINDS3_1103; element(t6288, get(i_11547, NM(478), SITE(3914))); });
if (!truthy(k_11549)) {
return null;
}
Value r4_11550 = Value(function(w423, "r4", 1, {i_11547}, 2)); double v_11551 = ({ Value t6291 = ({ Value t6290 = element(get(k_11549, NM(296), SITE(3915)), 0.0); add(t6290, Value(({ Value t6289 = element(get(k_11549, NM(296), SITE(3916)), 1.0); (num(t6289) * num(f423(Value(1.0), i_11547))); }))); }); (num(t6291) * (less(f423(Value(2.0), i_11547), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_11552 = ({ const Value t6292 = k_11549; ({ const Value t6293[] = {r4_11550}; invoke(t6292, NM(126), SITE(3917), t6293, uint32_t(1)); }); }); double dir_11553 = Jsign(v_11551); Value S44_11554 = ({ Value t6296 = ({ Value t6294 = get(k_11549, NM(527), SITE(3918)); add(t6294, Value((num(n3_11552) * num(get(k_11549, NM(380), SITE(3919)))))); }); add(t6296, Value((num(({ const Value t6295 = get(k_11549, NM(528), SITE(3920)); truthy(t6295) ? t6295 : Value(0.0); })) * std::fabs(v_11551)))); });
return made(SHAPE(65), {get(i_11547, NM(478), SITE(3921)), ({ Value t6299 = get(i_11547, NM(103), SITE(3922)); add(t6299, Value((dir_11553 * ({ double t6298 = Jmod(num(add(Value(Jmod(({ double t6297 = ((dir_11553 * num(time_11548)) * v_11551); (t6297 + (num(f423(Value(3.0), i_11547)) * num(S44_11554))); }), num(S44_11554))), S44_11554)), num(S44_11554)); (t6298 - (num(get(k_11549, NM(527), SITE(3923))) / 2.0)); })))); }), Value(v_11551), Value(dir_11553), n3_11552, get(k_11549, NM(380), SITE(3924)), Value((num(n3_11552) * num(get(k_11549, NM(380), SITE(3925))))), get(k_11549, NM(527), SITE(3926)), get(i_11547, NM(493), SITE(3927))});
}
// out10 39232
double f435(double u_11654, double foot8_11643, double soft9_11642, double ray_11648) { 
return (foot8_11643 + ((soft9_11642 * ray_11648) * u_11654));
}
// area 39634
Value w483(const Call& c) { (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11898 = c.fn->held_()[1]; const Value c2_11882 = c.fn->held_()[2]; const bool edge7_11896 = truthy(c.fn->held_()[3]); const Value ink2_11891 = c.fn->held_()[4]; const double w0_11895 = num(c.fn->held_()[5]); const Value mat5_11892 = c.fn->held_()[6];  Value l_11908 = c[0]; Value q2_11909 = c[1]; Value t6734 = c[2]; if (t6734.undef()) t6734 = Value(true); Value s2_11910 = t6734; 
(void)({ const Value t6735 = P15_11900->v; ({ const Value t6736[] = {l_11908}; invoke(t6735, NM(314), SITE(4217), t6736, uint32_t(1)); }); });
if (truthy(q2_11909)) {
{
(void)({ const Value t6737 = f480(q2_11909, mat5_11892); set(c2_11882, NM(27), t6737, SITE(4218)); t6737; });
(void)({ const Value t6738 = c2_11882; invoke(t6738, NM(204), SITE(4219), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6739 = s2_11910; !truthy(t6739) ? t6739 : Value((edge7_11896 || !truthy(q2_11909))); }))) {
{
(void)({ const Value t6740 = ink2_11891; set(c2_11882, NM(289), t6740, SITE(4220)); t6740; });
(void)({ const double t6741 = w0_11895; set(c2_11882, NM(290), Value(t6741), SITE(4221)); t6741; });
(void)({ const Value t6742 = c2_11882; invoke(t6742, NM(291), SITE(4222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trip 49546
Value f838(Value o_14274, double m3_14275, Value acc_14276, double top3_14277) { 
Value k_14278 = get(o_14274, NM(793), SITE(7150));
if (truthy(({ const Value t11302 = ({ const Value t11301 = ({ const Value t11300 = ({ const Value t11299 = ({ const Value t11297 = ({ const Value t11295 = k_14278; !truthy(t11295) ? t11295 : Value(({ Value t11294 = get(k_14278, NM(7), SITE(7151)); equal(t11294, get(o_14274, NM(81), SITE(7152))); })); }); !truthy(t11297) ? t11297 : Value(({ Value t11296 = get(k_14278, NM(789), SITE(7153)); equal(t11296, get(o_14274, NM(786), SITE(7154))); })); }); !truthy(t11299) ? t11299 : Value(({ Value t11298 = get(k_14278, NM(116), SITE(7155)); equal(t11298, get(o_14274, NM(787), SITE(7156))); })); }); !truthy(t11300) ? t11300 : Value(equal(get(k_14278, NM(302), SITE(7157)), Value(m3_14275))); }); !truthy(t11301) ? t11301 : Value(equal(get(k_14278, NM(60), SITE(7158)), acc_14276)); }); !truthy(t11302) ? t11302 : Value(equal(get(k_14278, NM(13), SITE(7159)), Value(top3_14277))); }))) {
return get(k_14278, NM(794), SITE(7160));
}
Value C7_14279 = f835((({ Value t11303 = get(o_14274, NM(787), SITE(7163)); equal(t11303, ({ 0.0; undefined; })); }) ? made(SHAPE(130), {get(o_14274, NM(152), SITE(7161)), get(o_14274, NM(786), SITE(7162)), Value(0.0), Value(0.0)}) : o_14274), m3_14275, acc_14276, top3_14277, Value(2.0));
(void)({ const Value t11304 = made(SHAPE(131), {get(o_14274, NM(81), SITE(7164)), get(o_14274, NM(786), SITE(7165)), get(o_14274, NM(787), SITE(7166)), Value(m3_14275), acc_14276, Value(top3_14277), C7_14279}); set(o_14274, NM(793), t11304, SITE(7167)); t11304; });
return C7_14279;
}
// all6 55593
Value f910(Value c2_14878, Value Y_14876, double N8_14873, Value bot_14877, Value x02_14874, double SP_14875) { 
(void)({ const Value t12910 = c2_14878; invoke(t12910, NM(119), SITE(8467), nullptr, uint32_t(0)); });
(void)({ const Value t12911 = c2_14878; ({ const Value t12912[] = {f908(0.0, x02_14874, SP_14875), element(Y_14876, 0.0)}; invoke(t12911, NM(326), SITE(8468), t12912, uint32_t(2)); }); });
{ double i_14915 = 1.0;
for (; (i_14915 < N8_14873); (i_14915 = (i_14915 + 1.0))) {
(void)({ const Value t12914 = c2_14878; ({ const Value t12915[] = {f908(i_14915, x02_14874, SP_14875), element(Y_14876, i_14915)}; invoke(t12914, NM(276), SITE(8469), t12915, uint32_t(2)); }); });
} }
(void)({ const Value t12916 = c2_14878; ({ const Value t12917[] = {f908(N8_14873, x02_14874, SP_14875), bot_14877}; invoke(t12916, NM(276), SITE(8470), t12917, uint32_t(2)); }); });
(void)({ const Value t12918 = c2_14878; ({ const Value t12919[] = {f908(0.0, x02_14874, SP_14875), bot_14877}; invoke(t12918, NM(276), SITE(8471), t12919, uint32_t(2)); }); });
(void)({ const Value t12920 = c2_14878; invoke(t12920, NM(277), SITE(8472), nullptr, uint32_t(0)); });
return undefined;
}
// head2 57061
Value f961(Value K2_15298, Value o_15299, double R6_15300, Value skin4_15301, Value tint4_15302) { Globals& G = *now_; 
const Value t13588 = K2_15298; needObject(t13588); Value c2_15303 = get(t13588, NM(186), SITE(8861)); Value w_15304 = get(t13588, NM(4), SITE(8862)); Value line10_15305 = get(t13588, NM(49), SITE(8863)); Value disc2_15306 = get(t13588, NM(349), SITE(8864)); Value area6_15307 = get(t13588, NM(562), SITE(8865)); Value hair_15308 = ({ const Value t13590 = ({ const Value t13589 = get(o_15299, NM(169), SITE(8866)); truthy(t13589) ? t13589 : tint4_15302; }); ({ const Value t13591[] = {({ const Value t13592 = get(o_15299, NM(283), SITE(8867)); truthy(t13592) ? t13592 : TX(518); })}; call(t13590, undefined, t13591, uint32_t(1)); }); }); Value hc_15309 = ({ const Value t13593[] = {({ const Value t13594 = get(o_15299, NM(469), SITE(8868)); truthy(t13594) ? t13594 : TX(776); })}; call(tint4_15302, undefined, t13593, uint32_t(1)); });
if (truthy(get(o_15299, NM(282), SITE(8869)))) {
{
(void)({ const Value t13595 = hair_15308; set(c2_15303, NM(27), t13595, SITE(8870)); t13595; });
(void)({ const Value t13596 = c2_15303; invoke(t13596, NM(119), SITE(8871), nullptr, uint32_t(0)); });
(void)({ const Value t13597 = c2_15303; ({ const Value t13598[] = {Value(((-R6_15300) * 0.55)), Value(((-R6_15300) * 0.75)), Value((R6_15300 * 0.62)), Value((R6_15300 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13597, NM(324), SITE(8872), t13598, uint32_t(7)); }); });
(void)({ const Value t13599 = c2_15303; invoke(t13599, NM(204), SITE(8873), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15299, NM(394), SITE(8874)))) {
{
(void)({ const Value t13600 = hair_15308; set(c2_15303, NM(289), t13600, SITE(8875)); t13600; });
(void)({ const double t13601 = (R6_15300 * 0.5); set(c2_15303, NM(290), Value(t13601), SITE(8876)); t13601; });
(void)({ const Value t13602 = c2_15303; invoke(t13602, NM(119), SITE(8877), nullptr, uint32_t(0)); });
(void)({ const Value t13603 = c2_15303; ({ const Value t13604[] = {Value(((-R6_15300) * 0.8)), Value((R6_15300 * 0.3))}; invoke(t13603, NM(326), SITE(8878), t13604, uint32_t(2)); }); });
(void)({ const Value t13605 = c2_15303; ({ const Value t13606[] = {Value(((-R6_15300) * 1.9)), Value(0.0), Value(((-R6_15300) * 1.5)), Value(((-R6_15300) * 1.2))}; invoke(t13605, NM(327), SITE(8879), t13606, uint32_t(4)); }); });
(void)({ const Value t13607 = c2_15303; invoke(t13607, NM(291), SITE(8880), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15299, NM(514), SITE(8881)))) {
{
(void)({ const Value t13608 = hair_15308; set(c2_15303, NM(27), t13608, SITE(8882)); t13608; });
(void)({ const Value t13609 = c2_15303; invoke(t13609, NM(119), SITE(8883), nullptr, uint32_t(0)); });
(void)({ const Value t13610 = c2_15303; ({ const Value t13611[] = {Value(((-R6_15300) * 0.5)), Value(((-R6_15300) * 0.32)), Value((R6_15300 * 0.66)), Value((R6_15300 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13610, NM(324), SITE(8884), t13611, uint32_t(7)); }); });
(void)({ const Value t13612 = c2_15303; invoke(t13612, NM(204), SITE(8885), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15299, NM(515), SITE(8886)))) {
(void)({ const Value t13613[] = {Value(((-R6_15300) * 0.9)), Value((R6_15300 * 0.7)), Value((R6_15300 * 0.5)), hair_15308, Value(false)}; call(disc2_15306, undefined, t13613, uint32_t(5)); });
}
bool near15_15310 = less(w_15304, Value((1.0 / G.NEAR4_1860)), 0); bool open11_15311 = (((!truthy(get(o_15299, NM(896), SITE(8887))) && !truthy(get(o_15299, NM(897), SITE(8888)))) && !truthy(get(o_15299, NM(898), SITE(8889)))) && !truthy(get(o_15299, NM(899), SITE(8890))));
if ((near15_15310 && open11_15311)) {
{
(void)({ const Value t13614 = c2_15303; invoke(t13614, NM(119), SITE(8891), nullptr, uint32_t(0)); });
(void)({ const Value t13615 = c2_15303; ({ const Value t13616[] = {Value((R6_15300 * 0.9)), Value((R6_15300 * 0.12))}; invoke(t13615, NM(326), SITE(8892), t13616, uint32_t(2)); }); });
(void)({ const Value t13617 = c2_15303; ({ const Value t13618[] = {Value((R6_15300 * 1.12)), Value(((-R6_15300) * 0.1)), Value((R6_15300 * 1.17)), Value(((-R6_15300) * 0.24))}; invoke(t13617, NM(327), SITE(8893), t13618, uint32_t(4)); }); });
(void)({ const Value t13619 = c2_15303; ({ const Value t13620[] = {Value((R6_15300 * 1.1)), Value(((-R6_15300) * 0.36)), Value((R6_15300 * 0.9)), Value(((-R6_15300) * 0.34))}; invoke(t13619, NM(327), SITE(8894), t13620, uint32_t(4)); }); });
(void)({ const Value t13621 = skin4_15301; set(c2_15303, NM(27), t13621, SITE(8895)); t13621; });
(void)({ const Value t13622 = c2_15303; invoke(t13622, NM(204), SITE(8896), nullptr, uint32_t(0)); });
(void)({ const Value t13623 = line10_15305; set(c2_15303, NM(289), t13623, SITE(8897)); t13623; });
(void)({ const double t13624 = (0.8 * num(w_15304)); set(c2_15303, NM(290), Value(t13624), SITE(8898)); t13624; });
(void)({ const Value t13625 = c2_15303; invoke(t13625, NM(291), SITE(8899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13626[] = {Value(0.0), Value(0.0), Value(R6_15300), skin4_15301}; call(disc2_15306, undefined, t13626, uint32_t(4)); });
if ((near15_15310 && open11_15311)) {
{
(void)({ const Value t13627 = c2_15303; invoke(t13627, NM(119), SITE(8900), nullptr, uint32_t(0)); });
(void)({ const Value t13628 = c2_15303; ({ const Value t13629[] = {Value((R6_15300 * 0.92)), Value((R6_15300 * 0.02))}; invoke(t13628, NM(326), SITE(8901), t13629, uint32_t(2)); }); });
(void)({ const Value t13630 = c2_15303; ({ const Value t13631[] = {Value((R6_15300 * 0.92)), Value(((-R6_15300) * 0.3))}; invoke(t13630, NM(276), SITE(8902), t13631, uint32_t(2)); }); });
(void)({ const Value t13632 = skin4_15301; set(c2_15303, NM(289), t13632, SITE(8903)); t13632; });
(void)({ const double t13633 = (R6_15300 * 0.16); set(c2_15303, NM(290), Value(t13633), SITE(8904)); t13633; });
(void)({ const Value t13634 = c2_15303; invoke(t13634, NM(291), SITE(8905), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15299, NM(900), SITE(8906)))) {
{
(void)({ const Value t13635 = hair_15308; set(c2_15303, NM(27), t13635, SITE(8907)); t13635; });
(void)({ const Value t13636 = c2_15303; invoke(t13636, NM(119), SITE(8908), nullptr, uint32_t(0)); });
(void)({ const Value t13637 = c2_15303; ({ const Value t13638[] = {Value((-0.01)), Value(0.01), Value((R6_15300 * 1.07)), Value(0.35), ({ Value t13642 = G.PI3_1847; add(t13642, Value((truthy(({ const Value t13641 = ({ const Value t13640 = ({ const Value t13639 = get(o_15299, NM(282), SITE(8909)); truthy(t13639) ? t13639 : get(o_15299, NM(515), SITE(8910)); }); truthy(t13640) ? t13640 : get(o_15299, NM(394), SITE(8911)); }); truthy(t13641) ? t13641 : get(o_15299, NM(514), SITE(8912)); })) ? 0.75 : 0.55))); })}; invoke(t13637, NM(275), SITE(8913), t13638, uint32_t(5)); }); });
(void)({ const Value t13643 = c2_15303; invoke(t13643, NM(204), SITE(8914), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t13644 = hair_15308; set(c2_15303, NM(289), t13644, SITE(8915)); t13644; });
(void)({ const double t13645 = (R6_15300 * 0.3); set(c2_15303, NM(290), Value(t13645), SITE(8916)); t13645; });
(void)({ const Value t13646 = c2_15303; invoke(t13646, NM(119), SITE(8917), nullptr, uint32_t(0)); });
(void)({ const Value t13647 = c2_15303; ({ const Value t13648[] = {Value(0.0), Value(0.0), Value((R6_15300 * 0.92)), Value((num(G.PI3_1847) * 0.8)), Value((num(G.PI3_1847) * 1.2))}; invoke(t13647, NM(275), SITE(8918), t13648, uint32_t(5)); }); });
(void)({ const Value t13649 = c2_15303; invoke(t13649, NM(291), SITE(8919), nullptr, uint32_t(0)); });
}
}
if ((near15_15310 && open11_15311)) {
{
double y_15313 = (truthy(get(o_15299, NM(297), SITE(8920))) ? (-0.13) : 0.06); Value dark5_15314 = TX(784); bool shut3_15315 = (Jmod(num(add(get(K2_15298, NM(502), SITE(8921)), Value((R6_15300 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15299, NM(282), SITE(8922))) && !truthy(get(o_15299, NM(514), SITE(8923)))) && !equal(get(o_15299, NM(297), SITE(8924)), Value(8.0)))) {
{
(void)({ const Value t13650 = c2_15303; invoke(t13650, NM(119), SITE(8925), nullptr, uint32_t(0)); });
(void)({ const Value t13651 = c2_15303; ({ const Value t13652[] = {Value(((-R6_15300) * 0.1)), Value(((-R6_15300) * 0.2)), Value((R6_15300 * 0.14)), Value((R6_15300 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1841)}; invoke(t13651, NM(324), SITE(8926), t13652, uint32_t(7)); }); });
(void)({ const Value t13653 = skin4_15301; set(c2_15303, NM(27), t13653, SITE(8927)); t13653; });
(void)({ const Value t13654 = c2_15303; invoke(t13654, NM(204), SITE(8928), nullptr, uint32_t(0)); });
(void)({ const Value t13655 = line10_15305; set(c2_15303, NM(289), t13655, SITE(8929)); t13655; });
(void)({ const double t13656 = (0.8 * num(w_15304)); set(c2_15303, NM(290), Value(t13656), SITE(8930)); t13656; });
(void)({ const Value t13657 = c2_15303; invoke(t13657, NM(291), SITE(8931), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15299, NM(286), SITE(8932)))) {
{
if (!shut3_15315) {
{
(void)({ const Value t13658 = c2_15303; invoke(t13658, NM(119), SITE(8933), nullptr, uint32_t(0)); });
(void)({ const Value t13659 = c2_15303; ({ const Value t13660[] = {Value((R6_15300 * 0.64)), Value((R6_15300 * y_15313)), Value((R6_15300 * 0.13)), Value((R6_15300 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13659, NM(324), SITE(8934), t13660, uint32_t(7)); }); });
(void)({ const Value t13662 = ({ const Value t13661[] = {TX(785)}; call(tint4_15302, undefined, t13661, uint32_t(1)); }); set(c2_15303, NM(27), t13662, SITE(8935)); t13662; });
(void)({ const Value t13663 = c2_15303; invoke(t13663, NM(204), SITE(8936), nullptr, uint32_t(0)); });
(void)({ const Value t13664 = c2_15303; invoke(t13664, NM(119), SITE(8937), nullptr, uint32_t(0)); });
(void)({ const Value t13665 = c2_15303; ({ const Value t13666[] = {Value((R6_15300 * 0.69)), Value((R6_15300 * y_15313)), Value((R6_15300 * 0.07)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13665, NM(275), SITE(8938), t13666, uint32_t(5)); }); });
(void)({ const Value t13667 = TX(786); set(c2_15303, NM(27), t13667, SITE(8939)); t13667; });
(void)({ const Value t13668 = c2_15303; invoke(t13668, NM(204), SITE(8940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13669 = c2_15303; invoke(t13669, NM(119), SITE(8941), nullptr, uint32_t(0)); });
(void)({ const Value t13670 = c2_15303; ({ const Value t13671[] = {Value((R6_15300 * 0.5)), Value((R6_15300 * (y_15313 + (shut3_15315 ? 0.0 : 0.09))))}; invoke(t13670, NM(326), SITE(8942), t13671, uint32_t(2)); }); });
(void)({ const Value t13672 = c2_15303; ({ const Value t13673[] = {Value((R6_15300 * 0.64)), Value((R6_15300 * (y_15313 + (shut3_15315 ? (-0.03) : 0.13)))), Value((R6_15300 * 0.8)), Value((R6_15300 * (y_15313 + (shut3_15315 ? 0.0 : 0.06))))}; invoke(t13672, NM(327), SITE(8943), t13673, uint32_t(4)); }); });
(void)({ const Value t13674 = dark5_15314; set(c2_15303, NM(289), t13674, SITE(8944)); t13674; });
(void)({ const double t13675 = (R6_15300 * 0.045); set(c2_15303, NM(290), Value(t13675), SITE(8945)); t13675; });
(void)({ const Value t13676 = c2_15303; invoke(t13676, NM(291), SITE(8946), nullptr, uint32_t(0)); });
(void)({ const Value t13677 = c2_15303; invoke(t13677, NM(119), SITE(8947), nullptr, uint32_t(0)); });
(void)({ const Value t13678 = c2_15303; ({ const Value t13679[] = {Value((R6_15300 * 0.46)), Value((R6_15300 * (y_15313 + 0.24)))}; invoke(t13678, NM(326), SITE(8948), t13679, uint32_t(2)); }); });
(void)({ const Value t13680 = c2_15303; ({ const Value t13681[] = {Value((R6_15300 * 0.64)), Value((R6_15300 * (y_15313 + 0.33))), Value((R6_15300 * 0.84)), Value((R6_15300 * (y_15313 + 0.24)))}; invoke(t13680, NM(327), SITE(8949), t13681, uint32_t(4)); }); });
(void)({ const Value t13682 = hair_15308; set(c2_15303, NM(289), t13682, SITE(8950)); t13682; });
(void)({ const double t13683 = (R6_15300 * 0.08); set(c2_15303, NM(290), Value(t13683), SITE(8951)); t13683; });
(void)({ const Value t13684 = c2_15303; invoke(t13684, NM(291), SITE(8952), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15299, NM(506), SITE(8953)))) {
{
(void)({ const Value t13685 = c2_15303; invoke(t13685, NM(119), SITE(8954), nullptr, uint32_t(0)); });
(void)({ const Value t13686 = c2_15303; ({ const Value t13687[] = {Value((R6_15300 * 0.56)), Value(((-R6_15300) * 0.55))}; invoke(t13686, NM(326), SITE(8955), t13687, uint32_t(2)); }); });
(void)({ const Value t13688 = c2_15303; ({ const Value t13689[] = {Value((R6_15300 * 0.7)), Value(((-R6_15300) * 0.59)), Value((R6_15300 * 0.82)), Value(((-R6_15300) * 0.53))}; invoke(t13688, NM(327), SITE(8956), t13689, uint32_t(4)); }); });
(void)({ const Value t13690 = dark5_15314; set(c2_15303, NM(289), t13690, SITE(8957)); t13690; });
(void)({ const double t13691 = (R6_15300 * 0.055); set(c2_15303, NM(290), Value(t13691), SITE(8958)); t13691; });
(void)({ const Value t13692 = c2_15303; invoke(t13692, NM(291), SITE(8959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15299, NM(506), SITE(8960)))) {
{
(void)({ const Value t13693 = hair_15308; set(c2_15303, NM(27), t13693, SITE(8961)); t13693; });
(void)({ const Value t13694 = c2_15303; invoke(t13694, NM(119), SITE(8962), nullptr, uint32_t(0)); });
(void)({ const Value t13695 = c2_15303; ({ const Value t13696[] = {Value((R6_15300 * 0.1)), Value(((-R6_15300) * 0.1)), Value((R6_15300 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t13695, NM(275), SITE(8963), t13696, uint32_t(5)); }); });
(void)({ const Value t13697 = c2_15303; invoke(t13697, NM(204), SITE(8964), nullptr, uint32_t(0)); });
if (less(get(o_15299, NM(506), SITE(8965)), Value(1.0), 1)) {
(void)({ const Value t13698[] = {listed({listed({Value((R6_15300 * 0.9)), Value(((-R6_15300) * 0.4))}), listed({Value((R6_15300 * 0.5)), Value(((-R6_15300) * 2.4))}), listed({Value(((-R6_15300) * 0.1)), Value(((-R6_15300) * 0.9))})}), hair_15308, Value(false)}; call(area6_15307, undefined, t13698, uint32_t(3)); });
}
}
}
if (truthy(get(o_15299, NM(286), SITE(8966)))) {
{
(void)({ const Value t13699 = TX(787); set(c2_15303, NM(289), t13699, SITE(8967)); t13699; });
(void)({ const double t13700 = (R6_15300 * 0.34); set(c2_15303, NM(290), Value(t13700), SITE(8968)); t13700; });
(void)({ const Value t13701 = c2_15303; invoke(t13701, NM(119), SITE(8969), nullptr, uint32_t(0)); });
(void)({ const Value t13702 = c2_15303; ({ const Value t13703[] = {Value((R6_15300 * 0.25)), Value((R6_15300 * 0.18))}; invoke(t13702, NM(326), SITE(8970), t13703, uint32_t(2)); }); });
(void)({ const Value t13704 = c2_15303; ({ const Value t13705[] = {Value((R6_15300 * 0.95)), Value((R6_15300 * 0.18))}; invoke(t13704, NM(276), SITE(8971), t13705, uint32_t(2)); }); });
(void)({ const Value t13706 = c2_15303; invoke(t13706, NM(291), SITE(8972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15299, NM(901), SITE(8973)))) {
{
(void)({ const Value t13707 = hair_15308; set(c2_15303, NM(289), t13707, SITE(8974)); t13707; });
(void)({ const double t13708 = (R6_15300 * 0.3); set(c2_15303, NM(290), Value(t13708), SITE(8975)); t13708; });
(void)({ const Value t13709 = c2_15303; invoke(t13709, NM(119), SITE(8976), nullptr, uint32_t(0)); });
(void)({ const Value t13710 = c2_15303; ({ const Value t13711[] = {Value((R6_15300 * 0.5)), Value(((-R6_15300) * 0.35))}; invoke(t13710, NM(326), SITE(8977), t13711, uint32_t(2)); }); });
(void)({ const Value t13712 = c2_15303; ({ const Value t13713[] = {Value((R6_15300 * 1.05)), Value(((-R6_15300) * 0.42))}; invoke(t13712, NM(276), SITE(8978), t13713, uint32_t(2)); }); });
(void)({ const Value t13714 = c2_15303; invoke(t13714, NM(291), SITE(8979), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15299, NM(897), SITE(8980)))) {
{
(void)({ const Value t13716 = ({ const Value t13715[] = {TX(788)}; call(tint4_15302, undefined, t13715, uint32_t(1)); }); set(c2_15303, NM(27), t13716, SITE(8981)); t13716; });
(void)({ const Value t13717 = line10_15305; set(c2_15303, NM(289), t13717, SITE(8982)); t13717; });
(void)({ const double t13718 = (0.7 * num(w_15304)); set(c2_15303, NM(290), Value(t13718), SITE(8983)); t13718; });
(void)({ const Value t13719 = c2_15303; invoke(t13719, NM(119), SITE(8984), nullptr, uint32_t(0)); });
(void)({ const Value t13720 = c2_15303; ({ const Value t13721[] = {Value(((-R6_15300) * 0.2)), Value((R6_15300 * 1.2))}; invoke(t13720, NM(326), SITE(8985), t13721, uint32_t(2)); }); });
(void)({ const Value t13722 = c2_15303; ({ const Value t13723[] = {Value((R6_15300 * 0.9)), Value((R6_15300 * 1.05))}; invoke(t13722, NM(276), SITE(8986), t13723, uint32_t(2)); }); });
(void)({ const Value t13724 = c2_15303; ({ const Value t13725[] = {Value((R6_15300 * 1.35)), Value(((-R6_15300) * 0.2))}; invoke(t13724, NM(276), SITE(8987), t13725, uint32_t(2)); }); });
(void)({ const Value t13726 = c2_15303; ({ const Value t13727[] = {Value((R6_15300 * 0.8)), Value(((-R6_15300) * 1.45))}; invoke(t13726, NM(276), SITE(8988), t13727, uint32_t(2)); }); });
(void)({ const Value t13728 = c2_15303; ({ const Value t13729[] = {Value(((-R6_15300) * 0.1)), Value(((-R6_15300) * 0.8))}; invoke(t13728, NM(276), SITE(8989), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_15303; invoke(t13730, NM(277), SITE(8990), nullptr, uint32_t(0)); });
(void)({ const Value t13731 = c2_15303; invoke(t13731, NM(204), SITE(8991), nullptr, uint32_t(0)); });
(void)({ const Value t13732 = c2_15303; invoke(t13732, NM(291), SITE(8992), nullptr, uint32_t(0)); });
(void)({ const Value t13733 = TX(789); set(c2_15303, NM(27), t13733, SITE(8993)); t13733; });
(void)({ const Value t13734 = c2_15303; ({ const Value t13735[] = {Value((R6_15300 * 0.82)), Value((R6_15300 * 0.05)), Value((R6_15300 * 0.36)), Value((R6_15300 * 0.5))}; invoke(t13734, NM(46), SITE(8994), t13735, uint32_t(4)); }); });
}
}
if (truthy(get(o_15299, NM(899), SITE(8995)))) {
{
(void)({ const Value t13736[] = {listed({listed({Value((R6_15300 * 0.55)), Value((R6_15300 * 0.12))}), listed({Value((R6_15300 * 1.12)), Value(((-R6_15300) * 0.1))}), listed({Value((R6_15300 * 1.2)), Value(((-R6_15300) * 0.42))}), listed({Value((R6_15300 * 0.5)), Value(((-R6_15300) * 0.82))})}), ({ const Value t13737[] = {TX(790)}; call(tint4_15302, undefined, t13737, uint32_t(1)); })}; call(area6_15307, undefined, t13736, uint32_t(2)); });
(void)({ const Value t13739 = ({ const Value t13738[] = {TX(791)}; call(tint4_15302, undefined, t13738, uint32_t(1)); }); set(c2_15303, NM(289), t13739, SITE(8996)); t13739; });
(void)({ const double t13740 = (0.8 * num(w_15304)); set(c2_15303, NM(290), Value(t13740), SITE(8997)); t13740; });
(void)({ const Value t13741 = c2_15303; invoke(t13741, NM(119), SITE(8998), nullptr, uint32_t(0)); });
(void)({ const Value t13742 = c2_15303; ({ const Value t13743[] = {Value((R6_15300 * 0.5)), Value(((-R6_15300) * 0.3))}; invoke(t13742, NM(326), SITE(8999), t13743, uint32_t(2)); }); });
(void)({ const Value t13744 = c2_15303; ({ const Value t13745[] = {Value(((-R6_15300) * 0.85)), Value((R6_15300 * 0.1))}; invoke(t13744, NM(276), SITE(9000), t13745, uint32_t(2)); }); });
(void)({ const Value t13746 = c2_15303; invoke(t13746, NM(291), SITE(9001), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15299, NM(898), SITE(9002)))) {
{
(void)({ const Value t13747[] = {listed({listed({Value((R6_15300 * 0.5)), Value((R6_15300 * 0.1))}), listed({Value((R6_15300 * 1.05)), Value((R6_15300 * 0.02))}), listed({Value((R6_15300 * 1.25)), Value(((-R6_15300) * 0.5))}), listed({Value((R6_15300 * 0.4)), Value(((-R6_15300) * 0.9))})}), ({ const Value t13748[] = {TX(792)}; call(tint4_15302, undefined, t13748, uint32_t(1)); })}; call(area6_15307, undefined, t13747, uint32_t(2)); });
(void)({ const Value t13749[] = {Value((R6_15300 * 0.72)), Value(((-R6_15300) * 0.5)), Value((R6_15300 * 0.36)), ({ const Value t13750[] = {TX(793)}; call(tint4_15302, undefined, t13750, uint32_t(1)); })}; call(disc2_15306, undefined, t13749, uint32_t(4)); });
(void)({ const Value t13751[] = {Value((R6_15300 * 0.72)), Value(((-R6_15300) * 0.5)), Value((R6_15300 * 0.17)), ({ const Value t13752[] = {TX(794)}; call(tint4_15302, undefined, t13752, uint32_t(1)); }), Value(false)}; call(disc2_15306, undefined, t13751, uint32_t(5)); });
}
}
if (truthy(get(o_15299, NM(896), SITE(9003)))) {
{
(void)({ const Value t13753 = TX(795); set(c2_15303, NM(27), t13753, SITE(9004)); t13753; });
(void)({ const Value t13754 = c2_15303; invoke(t13754, NM(119), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13755 = c2_15303; ({ const Value t13756[] = {Value(0.0), Value(0.0), Value((R6_15300 * 1.1)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13755, NM(275), SITE(9006), t13756, uint32_t(5)); }); });
(void)({ const Value t13757 = c2_15303; invoke(t13757, NM(204), SITE(9007), nullptr, uint32_t(0)); });
(void)({ const Value t13758 = skin4_15301; set(c2_15303, NM(27), t13758, SITE(9008)); t13758; });
(void)({ const Value t13759 = c2_15303; ({ const Value t13760[] = {Value((R6_15300 * 0.3)), Value((R6_15300 * 0.05)), Value((R6_15300 * 0.8)), Value((R6_15300 * 0.35))}; invoke(t13759, NM(46), SITE(9009), t13760, uint32_t(4)); }); });
}
}
if (truthy(get(o_15299, NM(902), SITE(9010)))) {
{
bool u_15316 = less(get(o_15299, NM(902), SITE(9011)), Value(1.0), 1);
(void)({ const Value t13761 = TX(796); set(c2_15303, NM(289), t13761, SITE(9012)); t13761; });
(void)({ const Value t13763 = ({ const Value t13762[] = {Value((R6_15300 * 0.22)), Value((1.1 * num(w_15304)))}; call(G.max3_1845, undefined, t13762, uint32_t(2)); }); set(c2_15303, NM(290), t13763, SITE(9013)); t13763; });
(void)({ const Value t13764 = c2_15303; invoke(t13764, NM(119), SITE(9014), nullptr, uint32_t(0)); });
if (u_15316) {
(void)({ const Value t13765 = c2_15303; ({ const Value t13766[] = {Value(0.0), Value(0.0), Value((R6_15300 * 1.14)), Value(0.25), Value((num(G.PI3_1847) * 0.97))}; invoke(t13765, NM(275), SITE(9015), t13766, uint32_t(5)); }); });
} else {
(void)({ const Value t13767 = c2_15303; ({ const Value t13768[] = {Value((R6_15300 * 0.05)), Value(((-R6_15300) * 1.35)), Value((R6_15300 * 0.75)), Value((num(G.PI3_1847) * 0.95)), Value((G.TAU16_1841 * 0.99))}; invoke(t13767, NM(275), SITE(9016), t13768, uint32_t(5)); }); });
}
(void)({ const Value t13769 = c2_15303; invoke(t13769, NM(291), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13770[] = {Value((u_15316 ? ((-R6_15300) * 0.22) : ((-R6_15300) * 0.55))), Value((u_15316 ? ((-R6_15300) * 0.06) : ((-R6_15300) * 1.45))), Value((R6_15300 * 0.36)), TX(796)}; call(disc2_15306, undefined, t13770, uint32_t(4)); });
}
}
Value H7_15312 = get(o_15299, NM(297), SITE(9018));
if (!truthy(H7_15312)) {
return undefined;
}
(void)({ const Value t13771 = hc_15309; set(c2_15303, NM(27), t13771, SITE(9019)); t13771; });
(void)({ const Value t13772 = line10_15305; set(c2_15303, NM(289), t13772, SITE(9020)); t13772; });
(void)({ const double t13773 = (0.7 * num(w_15304)); set(c2_15303, NM(290), Value(t13773), SITE(9021)); t13773; });
(void)({ const Value t13774 = c2_15303; invoke(t13774, NM(119), SITE(9022), nullptr, uint32_t(0)); });
if ((equal(H7_15312, Value(5.0)) || equal(H7_15312, Value(9.0)))) {
{
double W9_15317 = (equal(H7_15312, Value(9.0)) ? 3.1 : 2.05); double T6_15318 = (equal(H7_15312, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t13775 = c2_15303; ({ const Value t13776[] = {Value(((-R6_15300) * W9_15317)), Value((R6_15300 * 0.75))}; invoke(t13775, NM(326), SITE(9023), t13776, uint32_t(2)); }); });
(void)({ const Value t13777 = c2_15303; ({ const Value t13778[] = {Value(((-R6_15300) * 1.2)), Value((R6_15300 * 0.35)), Value(0.0), Value((R6_15300 * 0.4))}; invoke(t13777, NM(327), SITE(9024), t13778, uint32_t(4)); }); });
(void)({ const Value t13779 = c2_15303; ({ const Value t13780[] = {Value((R6_15300 * 1.2)), Value((R6_15300 * 0.35)), Value((R6_15300 * W9_15317)), Value((R6_15300 * 0.75))}; invoke(t13779, NM(327), SITE(9025), t13780, uint32_t(4)); }); });
(void)({ const Value t13781 = c2_15303; ({ const Value t13782[] = {Value((R6_15300 * 1.2)), Value((R6_15300 * 0.7)), Value((R6_15300 * 0.8)), Value((R6_15300 * 0.75))}; invoke(t13781, NM(327), SITE(9026), t13782, uint32_t(4)); }); });
(void)({ const Value t13783 = c2_15303; ({ const Value t13784[] = {Value((R6_15300 * 0.55)), Value((R6_15300 * T6_15318))}; invoke(t13783, NM(276), SITE(9027), t13784, uint32_t(2)); }); });
(void)({ const Value t13785 = c2_15303; ({ const Value t13786[] = {Value(0.0), Value((R6_15300 * (T6_15318 - 0.25))), Value(((-R6_15300) * 0.55)), Value((R6_15300 * T6_15318))}; invoke(t13785, NM(327), SITE(9028), t13786, uint32_t(4)); }); });
(void)({ const Value t13787 = c2_15303; ({ const Value t13788[] = {Value(((-R6_15300) * 0.8)), Value((R6_15300 * 0.75))}; invoke(t13787, NM(276), SITE(9029), t13788, uint32_t(2)); }); });
(void)({ const Value t13789 = c2_15303; invoke(t13789, NM(277), SITE(9030), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15312, Value(6.0))) {
{
(void)({ const Value t13790 = c2_15303; ({ const Value t13791[] = {Value(((-R6_15300) * 2.0)), Value((R6_15300 * 0.2))}; invoke(t13790, NM(326), SITE(9031), t13791, uint32_t(2)); }); });
(void)({ const Value t13792 = c2_15303; ({ const Value t13793[] = {Value(0.0), Value((R6_15300 * 1.75))}; invoke(t13792, NM(276), SITE(9032), t13793, uint32_t(2)); }); });
(void)({ const Value t13794 = c2_15303; ({ const Value t13795[] = {Value((R6_15300 * 2.0)), Value((R6_15300 * 0.2))}; invoke(t13794, NM(276), SITE(9033), t13795, uint32_t(2)); }); });
(void)({ const Value t13796 = c2_15303; invoke(t13796, NM(277), SITE(9034), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15312, Value(7.0))) {
{
(void)({ const Value t13797 = c2_15303; ({ const Value t13798[] = {Value(0.0), Value((R6_15300 * 0.7)), Value((R6_15300 * 1.25)), Value((R6_15300 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13797, NM(324), SITE(9035), t13798, uint32_t(7)); }); });
}
} else {
if (equal(H7_15312, Value(8.0))) {
{
(void)({ const Value t13799 = c2_15303; ({ const Value t13800[] = {Value((-0.01)), Value(0.01), Value((R6_15300 * 1.13)), Value(0.3), add(G.PI3_1847, Value(1.1))}; invoke(t13799, NM(275), SITE(9036), t13800, uint32_t(5)); }); });
(void)({ const Value t13801 = c2_15303; ({ const Value t13802[] = {Value(((-R6_15300) * 0.9)), Value(((-R6_15300) * 1.5))}; invoke(t13801, NM(276), SITE(9037), t13802, uint32_t(2)); }); });
(void)({ const Value t13803 = c2_15303; invoke(t13803, NM(277), SITE(9038), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15312, Value(4.0))) {
{
(void)({ const Value t13804 = c2_15303; ({ const Value t13805[] = {Value(0.0), Value((R6_15300 * 0.1)), Value((R6_15300 * 1.25)), Value((-0.35)), add(G.PI3_1847, Value(0.3))}; invoke(t13804, NM(275), SITE(9039), t13805, uint32_t(5)); }); });
(void)({ const Value t13806 = c2_15303; invoke(t13806, NM(277), SITE(9040), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t13807 = c2_15303; ({ const Value t13808[] = {Value(0.0), Value(0.02), Value((R6_15300 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13807, NM(275), SITE(9041), t13808, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t13809 = c2_15303; invoke(t13809, NM(204), SITE(9042), nullptr, uint32_t(0)); });
if (equal(H7_15312, Value(2.0))) {
(void)({ const Value t13810 = c2_15303; ({ const Value t13811[] = {Value(((-R6_15300) * 1.8)), Value(0.02), Value((R6_15300 * 3.6)), Value(0.035)}; invoke(t13810, NM(46), SITE(9043), t13811, uint32_t(4)); }); });
}
if (equal(H7_15312, Value(1.0))) {
(void)({ const Value t13812 = c2_15303; ({ const Value t13813[] = {Value(0.0), Value(0.02), Value((R6_15300 * 1.8)), Value(0.03)}; invoke(t13812, NM(46), SITE(9044), t13813, uint32_t(4)); }); });
}
if (equal(H7_15312, Value(3.0))) {
{
(void)({ const Value t13814 = c2_15303; invoke(t13814, NM(119), SITE(9045), nullptr, uint32_t(0)); });
(void)({ const Value t13815 = c2_15303; ({ const Value t13816[] = {Value(0.0), Value((R6_15300 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1841)}; invoke(t13815, NM(275), SITE(9046), t13816, uint32_t(5)); }); });
(void)({ const Value t13817 = c2_15303; invoke(t13817, NM(204), SITE(9047), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15312, Value(3.0), 1) && less(w_15304, Value(0.12), 0))) {
(void)({ const Value t13818 = c2_15303; invoke(t13818, NM(291), SITE(9048), nullptr, uint32_t(0)); });
}
if ((near15_15310 && equal(H7_15312, Value(3.0)))) {
{
(void)({ const Value t13819 = c2_15303; invoke(t13819, NM(119), SITE(9049), nullptr, uint32_t(0)); });
(void)({ const Value t13820 = c2_15303; ({ const Value t13821[] = {Value(0.0), Value(0.02), Value((R6_15300 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13820, NM(275), SITE(9050), t13821, uint32_t(5)); }); });
(void)({ const Value t13822 = c2_15303; invoke(t13822, NM(277), SITE(9051), nullptr, uint32_t(0)); });
(void)({ const Value t13823 = c2_15303; invoke(t13823, NM(291), SITE(9052), nullptr, uint32_t(0)); });
(void)({ const Value t13824 = c2_15303; ({ const Value t13825[] = {Value(((-R6_15300) * 1.14)), Value(((-R6_15300) * 0.06)), Value((R6_15300 * 2.28)), Value((R6_15300 * 0.34))}; invoke(t13824, NM(46), SITE(9053), t13825, uint32_t(4)); }); });
(void)({ const Value t13826 = c2_15303; ({ const Value t13827[] = {Value(((-R6_15300) * 1.14)), Value(((-R6_15300) * 0.06)), Value((R6_15300 * 2.28)), Value((R6_15300 * 0.34))}; invoke(t13826, NM(637), SITE(9054), t13827, uint32_t(4)); }); });
}
}
return undefined;
}
// function 62550
Value w1243(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16871 = c.fn->held_()[0];  const Value t19189 = listOf(c[0]); Value x_16908 = element(t19189, 0.0); Value y_16909 = element(t19189, 1.0); Value q2_16910 = c[1]; 
return ({ const Value t19190 = c2_16871; const Value t19191 = element(t19190, (truthy(q2_16910) ? TX(257) : TX(258))); ({ const Value t19192[] = {({ const Value t19193 = self; ({ const Value t19194[] = {x_16908}; invoke(t19193, NM(477), SITE(12175), t19194, uint32_t(1)); }); }), ({ const Value t19195 = self; ({ const Value t19196[] = {y_16909}; invoke(t19195, NM(560), SITE(12176), t19196, uint32_t(1)); }); })}; call(t19191, t19190, t19192, uint32_t(2)); }); });
}
// function 62616
Value w1255(const Call& c) { (void)c;   const Value K2_16944 = c.fn->held_()[0]; const Value i_16945 = c.fn->held_()[1]; const Value B14_16970 = c.fn->held_()[2]; const Value T6_16962 = c.fn->held_()[3]; const Value look7_16959 = c.fn->held_()[4]; const Value me_16946 = c.fn->held_()[5];   
return f1258(K2_16944, i_16945, B14_16970, T6_16962, look7_16959, me_16946);
}
// function 63548
Value w1319(const Call& c) { (void)c;     Value v_17291 = c[0]; 
return Value((num(v_17291) * 0.75));
}
// function 63986
Value w1349(const Call& c) { (void)c;   const Value S44_17387 = c.fn->held_()[0];  Value a2_17391 = c[0]; Value i_17392 = c[1]; 
return ({ const Value t20739 = a2_17391; ({ const Value t20740[] = {Value(({ double t20741 = (num(get(S44_17387, NM(7), SITE(13093))) - 3.0); (t20741 + (num(i_17392) * 3.0)); })), get(S44_17387, NM(493), SITE(13094))}; invoke(t20739, NM(1127), SITE(13095), t20740, uint32_t(2)); }); });
}
// function 64101
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17437 = c[0]; 
Value L5_17438 = listed({listed({TX(1200), TX(1200)}), listed({TX(1073), TX(1073)}), listed({TX(1422), TX(1422)})}); Value l_17439 = ({ const Value t20946[] = {S44_17437, Value(function(w1375, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t20946, uint32_t(3)); });
(void)({ const Value t20947 = l_17439; ({ const Value t20948[] = {Value(function(w1376, "", 2, {L5_17438}, 2))}; invoke(t20947, NM(21), SITE(13233), t20948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20949 = S44_17437; ({ Arr* t20950 = array(1); spread(t20950, ({ const Value t20951 = l_17439; ({ const Value t20952[] = {Value(function(w1377, "", 2, {S44_17437}, 2))}; invoke(t20951, NM(16), SITE(13234), t20952, uint32_t(1)); }); })); const Value t20950r = invoke(t20949, NM(292), SITE(13235), t20950->a, uint32_t(t20950->n)); keep(t20950); t20950r; }); })});
(void)({ const Value t20953 = l_17439; ({ const Value t20954[] = {Value(function(w1378, "", 2, {L5_17438}, 2))}; invoke(t20953, NM(21), SITE(13236), t20954, uint32_t(1)); }); });
Value o_17440 = ({ const Value t20955 = S44_17437; ({ const Value t20956[] = {TX(1423), element(l_17439, 1.0), Value((-12.0))}; invoke(t20955, NM(1144), SITE(13237), t20956, uint32_t(3)); }); }); Value c2_17441 = Value(array());
{ Box* i_17449 = box(Value(0.0));
for (bool t20957 = false;; t20957 = true) { if (t20957) { i_17449 = box(i_17449->v); (i_17449->v = Value((num(i_17449->v) + 1.0)));
 } if (!less(i_17449->v, Value(4.0), 0)) break;
(void)({ const Value t20958 = c2_17441; ({ const Value t20959[] = {({ const Value t20960 = S44_17437; ({ const Value t20961[] = {({ const Value t20962 = Value(function(w1379, "", 0, {S44_17437, Value(reinterpret_cast<uint64_t>(i_17449), 0)}, 0)); call(t20962, undefined, nullptr, uint32_t(0)); })}; invoke(t20960, NM(453), SITE(13238), t20961, uint32_t(1)); }); })}; invoke(t20958, NM(2), SITE(13239), t20959, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t20963 = S44_17437; ({ const Value t20964[] = {({ const Value t20965 = S44_17437; ({ const Value t20966[] = {Value(40.0), Value(55.0)}; invoke(t20965, NM(126), SITE(13240), t20966, uint32_t(2)); }); })}; invoke(t20963, NM(1069), SITE(13241), t20964, uint32_t(1)); }); })});
(void)call(o_17440, undefined, nullptr, uint32_t(0));
(void)({ const Value t20967 = S44_17437; ({ const Value t20968[] = {TX(1236), Value((-14.0)), element(l_17439, 0.0)}; invoke(t20967, NM(1113), SITE(13242), t20968, uint32_t(3)); }); });
(void)({ const Value t20969 = l_17439; ({ const Value t20970[] = {Value(function(w1380, "", 1, {}, 2))}; invoke(t20969, NM(21), SITE(13243), t20970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20971 = S44_17437; ({ Arr* t20972 = array(1); spread(t20972, ({ const Value t20973 = l_17439; ({ const Value t20974[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20973, NM(16), SITE(13244), t20974, uint32_t(1)); }); })); const Value t20972r = invoke(t20971, NM(292), SITE(13245), t20972->a, uint32_t(t20972->n)); keep(t20972); t20972r; }); })});
(void)(co_await Each{({ const Value t20975 = S44_17437; ({ const Value t20976[] = {Value(function(w1382, "", 0, {c2_17441}, 2)), Value(40.0)}; invoke(t20975, NM(1142), SITE(13246), t20976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20977 = S44_17437; ({ Arr* t20978 = array(1); spread(t20978, ({ const Value t20979 = l_17439; ({ const Value t20980[] = {Value(function(w1384, "", 1, {}, 2))}; invoke(t20979, NM(16), SITE(13247), t20980, uint32_t(1)); }); })); const Value t20978r = invoke(t20977, NM(292), SITE(13248), t20978->a, uint32_t(t20978->n)); keep(t20978); t20978r; }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64110
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17437 = c.fn->held_()[0]; Box* i_17449 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t20990 = S44_17437; ({ const Value t20991[] = {Value((num(i_17449->v) * 4.0))}; invoke(t20990, NM(1069), SITE(13257), t20991, uint32_t(1)); }); })});
Value b_17450 = ({ const Value t20992 = S44_17437; ({ const Value t20993[] = {TX(1131), TX(9)}; invoke(t20992, NM(1129), SITE(13258), t20993, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20994 = b_17450; ({ const Value t20995[] = {({ Value t20996 = add(get(S44_17437, NM(7), SITE(13259)), Value(2.2)); add(t20996, Value((num(i_17449->v) * 0.7))); }), get(S44_17437, NM(493), SITE(13260))}; invoke(t20994, NM(1127), SITE(13261), t20995, uint32_t(2)); }); })});
(void)({ const double t20997 = (-1.0); set(b_17450, NM(370), Value(t20997), SITE(13262)); t20997; });
(void)(co_await Each{({ const Value t20998 = b_17450; ({ const Value t20999[] = {({ const Value t21000 = S44_17437; ({ const Value t21001[] = {TX(1427), TX(1428), TX(1429), TX(1430)}; invoke(t21000, NM(1128), SITE(13263), t21001, uint32_t(4)); }); }), ({ const Value t21002 = S44_17437; ({ const Value t21003[] = {Value(22.0), Value(34.0)}; invoke(t21002, NM(126), SITE(13264), t21003, uint32_t(2)); }); })}; invoke(t20998, NM(1131), SITE(13265), t20999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21004 = b_17450; ({ const Value t21005[] = {TX(1428), Value(3.0)}; invoke(t21004, NM(1131), SITE(13266), t21005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21006 = b_17450; ({ const Value t21007[] = {Value(1.0)}; invoke(t21006, NM(143), SITE(13267), t21007, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64373
Value w1419(const Call& c) { (void)c;     Value a2_17530 = c[0]; 
return Value(({ const double t21521 = 0.0; set(a2_17530, NM(723), Value(t21521), SITE(13624)); t21521; }));
}
// function 64495
Value w1441(const Call& c) { (void)c;   const Value S44_17566 = c.fn->held_()[0];  Value h4_17573 = c[0]; Value i_17574 = c[1]; 
return ({ const Value t21810 = h4_17573; ({ const Value t21811[] = {({ Value t21812 = add(get(S44_17566, NM(7), SITE(13839)), Value(2.0)); add(t21812, Value((num(i_17574) * 1.3))); }), Value((num(get(S44_17566, NM(493), SITE(13840))) - 0.05)), made(SHAPE(270), {Value(2.4)})}; invoke(t21810, NM(1127), SITE(13841), t21811, uint32_t(3)); }); });
}
// function 65099
Value w1546(const Call& c) { (void)c;     Value b_17788 = c[0]; 
return ({ const Value t23178 = b_17788; ({ const Value t23179[] = {Value(1.0)}; invoke(t23178, NM(143), SITE(14718), t23179, uint32_t(1)); }); });
}
// function 65331
static Sleeper g1563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17847 = c[0]; 
Value l_17848 = ({ const Value t23684[] = {S44_17847, TX(1131), Value(3.0)}; call(G.group3_2136, undefined, t23684, uint32_t(3)); });
(void)(co_await Each{({ const Value t23685 = S44_17847; ({ Arr* t23686 = array(1); spread(t23686, ({ const Value t23687 = l_17848; ({ const Value t23688[] = {Value(function(w1564, "", 2, {S44_17847}, 2))}; invoke(t23687, NM(16), SITE(15072), t23688, uint32_t(1)); }); })); const Value t23686r = invoke(t23685, NM(292), SITE(15073), t23686->a, uint32_t(t23686->n)); keep(t23686); t23686r; }); })});
(void)({ const Value t23689 = l_17848; ({ const Value t23690[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t23689, NM(21), SITE(15074), t23690, uint32_t(1)); }); });
Value u_17849 = ({ const Value t23691 = S44_17847; ({ const Value t23692[] = {TX(1584), add(get(S44_17847, NM(7), SITE(15075)), Value(14.0)), Value(26.8), made(SHAPE(326), {Value(13.0), Value(20.0)})}; invoke(t23691, NM(411), SITE(15076), t23692, uint32_t(4)); }); });
double t_17850 = 0.0;
(void)(co_await Each{({ const Value t23693 = S44_17847; ({ const Value t23694[] = {Value(1.0)}; invoke(t23693, NM(1069), SITE(15077), t23694, uint32_t(1)); }); })});
(void)({ const Value t23695 = l_17848; ({ const Value t23696[] = {Value(function(w1566, "", 1, {}, 2))}; invoke(t23695, NM(21), SITE(15078), t23696, uint32_t(1)); }); });
(void)({ const Value t23697 = S44_17847; ({ const Value t23698[] = {TX(1440), Value((-14.0)), element(l_17848, 0.0)}; invoke(t23697, NM(1113), SITE(15079), t23698, uint32_t(3)); }); });
while ((t_17850 < 1.0)) {
{
(void)(t_17850 = ({ double t23699 = t_17850; (t23699 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t23702 = ({ double t23701 = ({ Value t23700 = add(get(S44_17847, NM(7), SITE(15080)), Value(14.0)); (num(t23700) - (22.0 * t_17850)); }); (t23701 + (2.0 * std::sin((t_17850 * 9.0)))); }); set(u_17849, NM(7), Value(t23702), SITE(15081)); t23702; });
(void)({ const double t23704 = ({ double t23703 = (13.0 + (2.0 * std::sin((t_17850 * 14.0)))); (t23703 + ((t_17850 > 0.85) ? ((t_17850 - 0.85) * 90.0) : 0.0)); }); set(u_17849, NM(145), Value(t23704), SITE(15082)); t23704; });
}
}
(void)({ const bool t23705 = true; set(u_17849, NM(1135), Value(t23705), SITE(15083)); t23705; });
(void)({ const Value t23706 = l_17848; ({ const Value t23707[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t23706, NM(21), SITE(15084), t23707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23708 = S44_17847; ({ const Value t23709[] = {({ const Value t23710 = element(l_17848, 0.0); ({ const Value t23711[] = {TX(1382), Value(2.0)}; invoke(t23710, NM(1131), SITE(15085), t23711, uint32_t(2)); }); }), ({ const Value t23712 = element(l_17848, 1.0); ({ const Value t23713[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t23712, NM(1131), SITE(15086), t23713, uint32_t(3)); }); }), ({ const Value t23714 = element(l_17848, 2.0); ({ const Value t23715[] = {TX(1237), Value(3.0)}; invoke(t23714, NM(1131), SITE(15087), t23715, uint32_t(2)); }); })}; invoke(t23708, NM(292), SITE(15088), t23709, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23716 = S44_17847; ({ Arr* t23717 = array(1); spread(t23717, ({ const Value t23718 = l_17848; ({ const Value t23719[] = {Value(function(w1568, "", 1, {S44_17847}, 2))}; invoke(t23718, NM(16), SITE(15089), t23719, uint32_t(1)); }); })); const Value t23717r = invoke(t23716, NM(292), SITE(15090), t23717->a, uint32_t(t23717->n)); keep(t23717); t23717r; }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65945
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17996 = c.fn->held_()[0]; const Value D11_17994 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25001 = a2_17996; ({ const Value t25002[] = {add(D11_17994, Value(0.4)), Value(25.6), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t25001, NM(1127), SITE(16008), t25002, uint32_t(3)); }); })});
(void)({ const double t25003 = (-1.0); set(a2_17996, NM(370), Value(t25003), SITE(16009)); t25003; });
(void)({ const Value t25005 = ({ const Value t25004 = TX(1382); set(a2_17996, NM(723), t25004, SITE(16010)); t25004; }); set(a2_17996, NM(361), t25005, SITE(16011)); t25005; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 66971
Value f1752(Value P15_18322) { Globals& G = *now_; 

(void)({ Value t26977 = made(SHAPE(347), {listed({TX(1116), TX(1125), TX(501)}), Value(1.0)}); f1753(TX(1686), 0.0, t26977, Value(function(w1756, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26978 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(6.0)}); f1753(TX(1687), 0.0, t26978, Value(function(w1757, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26979 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(8.0)}); f1753(TX(1688), 1.0, t26979, Value(function(w1758, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26980 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}); f1753(TX(1689), 1.0, t26980, Value(function(w1759, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26982 = made(SHAPE(349), {TX(1109)}); f1754(TX(1690), 0.0, t26982, ({ const Value t26981[] = {made(SHAPE(339), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1691)}), listed({TX(1463), TX(1074), TX(1692)}), listed({TX(1463), TX(1259), TX(1693)})})})}; call(G.meal_2141, undefined, t26981, uint32_t(1)); }), P15_18322); });
(void)({ Value t26984 = made(SHAPE(349), {TX(1109)}); f1754(TX(1694), 0.0, t26984, ({ const Value t26983[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1463), TX(1259), TX(1695)}), listed({TX(1619), TX(1123), TX(865)})})})}; call(G.meal_2141, undefined, t26983, uint32_t(1)); }), P15_18322); });
(void)({ Value t26986 = made(SHAPE(349), {TX(1109)}); f1754(TX(1696), 0.0, t26986, ({ const Value t26985[] = {made(SHAPE(350), {listed({TX(1126), TX(1441), TX(1135)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1279), TX(1697)}), listed({TX(1463), TX(1140), TX(1283)})})})}; call(G.meal_2141, undefined, t26985, uint32_t(1)); }), P15_18322); });
(void)({ Value t26988 = made(SHAPE(349), {TX(1109)}); f1754(TX(1698), 1.0, t26988, ({ const Value t26987[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1463), TX(1140), TX(1693)})})})}; call(G.meal_2141, undefined, t26987, uint32_t(1)); }), P15_18322); });
(void)({ Value t26989 = made(SHAPE(349), {TX(1109)}); f1754(TX(1699), 0.0, t26989, Value(function(w1760, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26990 = made(SHAPE(349), {TX(1109)}); f1754(TX(1700), 0.0, t26990, Value(function(w1761, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26991 = made(SHAPE(349), {TX(1109)}); f1754(TX(1701), 2.0, t26991, Value(function(w1762, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26992 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1754(TX(1702), 1.0, t26992, Value(function(w1763, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26993 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17297)), TX(501), Value(1.0)}); f1754(TX(1704), 0.0, t26993, Value(function(w1764, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26994 = made(SHAPE(352), {Value((num(get(G.WC_2107, NM(1073), SITE(17298))) - 2.0)), TX(501), Value(1.0)}); f1754(TX(1705), 0.0, t26994, Value(function(w1765, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26995 = made(SHAPE(352), {get(G.WC_2107, NM(129), SITE(17299)), TX(501), Value(1.0)}); f1754(TX(1706), 0.0, t26995, Value(function(w1769, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26996 = made(SHAPE(352), {Value(G.BOARD2_2110), TX(501), Value(1.0)}); f1754(TX(1707), 0.0, t26996, Value(function(w1770, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26997 = made(SHAPE(352), {Value(G.SCOPE_2111), TX(272), Value(1.0)}); f1754(TX(1708), 0.0, t26997, Value(function(w1775, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26998 = made(SHAPE(348), {TX(272), Value(3.0)}); f1754(TX(1709), 0.0, t26998, Value(function(w1776, "", 1, {}, 0)), P15_18322); });
(void)({ Value t26999 = made(SHAPE(348), {listed({TX(501), TX(1145), TX(1125)}), Value(2.4)}); f1754(TX(1710), 0.0, t26999, Value(function(w1779, "", 1, {}, 0)), P15_18322); });
(void)({ Value t27000 = made(SHAPE(348), {listed({TX(272), TX(1116)}), Value(3.4)}); f1754(TX(1711), 0.0, t27000, Value(function(w1780, "", 1, {}, 0)), P15_18322); });
(void)({ Value t27001 = made(SHAPE(348), {TX(272), Value(8.0)}); f1754(TX(1712), 0.0, t27001, Value(function(w1781, "", 1, {}, 0)), P15_18322); });
(void)({ Value t27002 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1713), 1.0, t27002, Value(function(w1785, "", 1, {}, 0)), P15_18322); });
(void)({ Value t27003 = made(SHAPE(348), {TX(272), Value(4.6)}); f1754(TX(1714), 1.0, t27003, Value(function(w1790, "", 1, {}, 0)), P15_18322); });
(void)({ Value t27004 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1715), 1.0, t27004, Value(function(w1796, "", 1, {}, 0)), P15_18322); });
(void)({ Value t27005 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17300)), TX(501), Value(1.0)}); f1754(TX(1716), 2.0, t27005, Value(function(w1797, "", 1, {}, 0)), P15_18322); });
(void)({ Value t27006 = made(SHAPE(353), {TX(1109), Value(true), TX(1718)}); f1754(TX(1717), 3.0, t27006, Value(function(w1798, "", 1, {}, 0)), P15_18322); });
return undefined;
}
// bought 67579
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18522 = c[0]; Value a2_18523 = c[1]; Value car3_18524 = c[2]; 
Value k_18525 = ({ const Value t28239 = S44_18522; ({ const Value t28240[] = {TX(1074), TX(1739), TX(780), TX(1566), TX(496), TX(305), TX(1074), TX(1139), TX(1740)}; invoke(t28239, NM(1128), SITE(18104), t28240, uint32_t(9)); }); });
if (equal(k_18525, TX(1739))) {
{
const Value t28242 = listOf(({ const Value t28241[] = {S44_18522}; call(G.snack_2159, undefined, t28241, uint32_t(1)); })); Value has10_18526 = element(t28242, 0.0); Value pose4_18527 = element(t28242, 1.0);
(void)({ const Value t28243 = has10_18526; set(a2_18523, NM(84), t28243, SITE(18105)); t28243; });
(void)({ const Value t28246 = ({ const Value t28244 = S44_18522; ({ const Value t28245[] = {TX(809), TX(887), TX(1299), TX(865)}; invoke(t28244, NM(1128), SITE(18106), t28245, uint32_t(4)); }); }); set(a2_18523, NM(512), t28246, SITE(18107)); t28246; });
if (truthy(({ const Value t28247 = S44_18522; ({ const Value t28248[] = {Value(0.6)}; invoke(t28247, NM(124), SITE(18108), t28248, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28249 = a2_18523; ({ const Value t28250[] = {pose4_18527, ({ const Value t28251 = S44_18522; ({ const Value t28252[] = {Value(5.0), Value(14.0)}; invoke(t28251, NM(126), SITE(18109), t28252, uint32_t(2)); }); })}; invoke(t28249, NM(1131), SITE(18110), t28250, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18525, TX(1074))) {
{
(void)({ const Value t28253 = TX(1074); set(a2_18523, NM(84), t28253, SITE(18111)); t28253; });
(void)(co_await Each{({ const Value t28254 = a2_18523; ({ const Value t28255[] = {TX(1121), ({ const Value t28256 = S44_18522; ({ const Value t28257[] = {Value(4.0), Value(12.0)}; invoke(t28256, NM(126), SITE(18112), t28257, uint32_t(2)); }); })}; invoke(t28254, NM(1131), SITE(18113), t28255, uint32_t(2)); }); })});
if (truthy(({ const Value t28258 = S44_18522; ({ const Value t28259[] = {Value(0.12)}; invoke(t28258, NM(124), SITE(18114), t28259, uint32_t(1)); }); }))) {
{
(void)({ const Value t28260 = S44_18522; ({ const Value t28261[] = {TX(1440), Value((-24.0)), a2_18523}; invoke(t28260, NM(1113), SITE(18115), t28261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28262 = a2_18523; ({ const Value t28263[] = {TX(1133), Value(2.4)}; invoke(t28262, NM(1131), SITE(18116), t28263, uint32_t(2)); }); })});
(void)({ const Value t28264 = S44_18522; ({ const Value t28265[] = {TX(1449), add(get(a2_18523, NM(7), SITE(18117)), Value(0.2)), get(a2_18523, NM(493), SITE(18118)), Value(60.0), made(SHAPE(286), {Value(0.2)})}; invoke(t28264, NM(1140), SITE(18119), t28265, uint32_t(5)); }); });
(void)({ const Value t28266 = ({ 0.0; undefined; }); set(a2_18523, NM(84), t28266, SITE(18120)); t28266; });
}
}
}
} else {
if (equal(k_18525, TX(780))) {
(void)({ const double t28267 = 1.0; set(a2_18523, NM(508), Value(t28267), SITE(18121)); t28267; });
} else {
if (equal(k_18525, TX(1566))) {
{
(void)({ const Value t28268 = TX(1566); set(a2_18523, NM(84), t28268, SITE(18122)); t28268; });
}
} else {
if (equal(k_18525, TX(496))) {
(void)({ const Value t28269 = TX(1259); set(a2_18523, NM(84), t28269, SITE(18123)); t28269; });
} else {
if (equal(k_18525, TX(1139))) {
{
(void)({ const Value t28270 = TX(1139); set(a2_18523, NM(84), t28270, SITE(18124)); t28270; });
(void)(co_await Each{({ const Value t28271 = a2_18523; ({ const Value t28272[] = {TX(1381), ({ const Value t28273 = S44_18522; ({ const Value t28274[] = {Value(3.0), Value(7.0)}; invoke(t28273, NM(126), SITE(18125), t28274, uint32_t(2)); }); })}; invoke(t28271, NM(1131), SITE(18126), t28272, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28277 = equal(k_18525, TX(1740)); !t28277 ? Value(t28277) : ({ const Value t28275 = S44_18522; ({ const Value t28276[] = {Value(0.4)}; invoke(t28275, NM(124), SITE(18127), t28276, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28278 = TX(1740); set(a2_18523, NM(84), t28278, SITE(18128)); t28278; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28279 = a2_18523; ({ const Value t28280[] = {add(get(car3_18524, NM(7), SITE(18129)), Value(0.3)), get(car3_18524, NM(271), SITE(18130)), made(SHAPE(277), {Value(false)})}; invoke(t28279, NM(1127), SITE(18131), t28280, uint32_t(3)); }); })});
(void)({ const Value t28281 = ({ 0.0; undefined; }); set(a2_18523, NM(84), t28281, SITE(18132)); t28281; });
(void)({ const double t28282 = 0.0; set(a2_18523, NM(508), Value(t28282), SITE(18133)); t28282; });
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68824
static Sleeper g1825(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18597 = c[0]; 
Value l_18598 = ({ const Value t28733[] = {S44_18597, listed({TX(1119), TX(1342), TX(1399), TX(53)}), Value(4.0)}; call(G.group5_2164, undefined, t28733, uint32_t(3)); }); Value c2_18599 = element(l_18598, 0.0);
(void)(co_await Each{({ const Value t28734 = S44_18597; ({ Arr* t28735 = array(1); spread(t28735, ({ const Value t28736 = l_18598; ({ const Value t28737[] = {Value(function(w1826, "", 2, {S44_18597}, 2))}; invoke(t28736, NM(16), SITE(18421), t28737, uint32_t(1)); }); })); const Value t28735r = invoke(t28734, NM(292), SITE(18422), t28735->a, uint32_t(t28735->n)); keep(t28735); t28735r; }); })});
(void)({ const double t28738 = 1.0; set(c2_18599, NM(370), Value(t28738), SITE(18423)); t28738; });
(void)({ const Value t28741 = ({ const Value t28739 = l_18598; ({ const Value t28740[] = {Value(1.0)}; invoke(t28739, NM(74), SITE(18424), t28740, uint32_t(1)); }); }); ({ const Value t28742[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t28741, NM(21), SITE(18425), t28742, uint32_t(1)); }); });
{ double i_18603 = 0.0;
for (; (i_18603 < 3.0); (i_18603 = (i_18603 + 1.0))) {
(void)(co_await Each{({ const Value t28744 = S44_18597; ({ Arr* t28745 = array(2); t28745->push(({ const Value t28746 = c2_18599; ({ const Value t28747[] = {TX(1071), Value(2.6), made(SHAPE(181), {TX(1075)})}; invoke(t28746, NM(1131), SITE(18426), t28747, uint32_t(3)); }); })); spread(t28745, ({ const Value t28750 = ({ const Value t28748 = l_18598; ({ const Value t28749[] = {Value(1.0)}; invoke(t28748, NM(74), SITE(18427), t28749, uint32_t(1)); }); }); ({ const Value t28751[] = {Value(function(w1828, "", 1, {S44_18597}, 2))}; invoke(t28750, NM(16), SITE(18428), t28751, uint32_t(1)); }); })); const Value t28745r = invoke(t28744, NM(292), SITE(18429), t28745->a, uint32_t(t28745->n)); keep(t28745); t28745r; }); })});
} }
(void)(co_await Each{({ const Value t28752 = S44_18597; ({ Arr* t28753 = array(2); t28753->push(({ const Value t28754 = c2_18599; ({ const Value t28755[] = {TX(925), Value(2.4)}; invoke(t28754, NM(1131), SITE(18430), t28755, uint32_t(2)); }); })); spread(t28753, ({ const Value t28758 = ({ const Value t28756 = l_18598; ({ const Value t28757[] = {Value(1.0)}; invoke(t28756, NM(74), SITE(18431), t28757, uint32_t(1)); }); }); ({ const Value t28759[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28758, NM(16), SITE(18432), t28759, uint32_t(1)); }); })); const Value t28753r = invoke(t28752, NM(292), SITE(18433), t28753->a, uint32_t(t28753->n)); keep(t28753); t28753r; }); })});
(void)(co_await Each{({ const Value t28760 = S44_18597; ({ Arr* t28761 = array(1); spread(t28761, ({ const Value t28762 = l_18598; ({ const Value t28763[] = {Value(function(w1830, "", 1, {}, 2))}; invoke(t28762, NM(16), SITE(18434), t28763, uint32_t(1)); }); })); const Value t28761r = invoke(t28760, NM(292), SITE(18435), t28761->a, uint32_t(t28761->n)); keep(t28761); t28761r; }); })});
co_return undefined;
}
Value w1825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 69234
Value f1899(Value t_18780, Value x2_18781, Value z2_18782) { 
return (less(z2_18782, Value(25.42), 1) ? listed({listed({add(t_18780, Value((less(x2_18781, t_18780, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18780, Value((less(x2_18781, t_18780, 0) ? (-2.12) : 2.12))), z2_18782})}) : listed({listed({x2_18781, Value(24.3)})}));
}
// function 69402
Value w1913(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18838 = c.fn->held_()[0];  Value n3_18900 = c[0]; 
return Value((less(({ const Value t29827[] = {Value(({ Value t29828 = element(n3_18900, 0.0); (num(t29828) - num(get(a2_18838, NM(7), SITE(19165)))); }))}; call(G.abs7_2170, undefined, t29827, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t29829[] = {Value(({ Value t29830 = element(n3_18900, 1.0); (num(t29830) - num(get(a2_18838, NM(493), SITE(19166)))); }))}; call(G.abs7_2170, undefined, t29829, uint32_t(1)); }), Value(0.9), 0)));
}
// fromReport 75454
Value f2014(Value d_20245) { Globals& G = *now_; 
Value c2_20246 = ({ Value t32509; t32509 = ({ const Value t32510 = d_20245; if (t32510.none()) goto L32508; get(t32510, NM(1333), SITE(21048)); }); L32508: t32509; });
if (((!truthy(c2_20246) || !truthy(({ const Value t32511 = global(NM(305), SITE(21049)); ({ const Value t32512[] = {get(c2_20246, NM(1334), SITE(21050))}; invoke(t32511, NM(1335), SITE(21051), t32512, uint32_t(1)); }); }))) || !truthy(({ const Value t32513 = global(NM(305), SITE(21052)); ({ const Value t32514[] = {get(c2_20246, NM(1336), SITE(21053))}; invoke(t32513, NM(1335), SITE(21054), t32514, uint32_t(1)); }); })))) {
return null;
}
Value k_20247 = get(c2_20246, NM(1336), SITE(21055)); double i_20249 = (num(f2015(get(c2_20246, NM(1337), SITE(21056)))) * 4.0);
Value least_20250 = ({ const Value t32515 = element(made(SHAPE(395), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20247); truthy(t32515) ? t32515 : Value(0.0); }); Value rain2_20251 = ({ const Value t32516[] = {Value(Jmax(num(least_20250), ((i_20249 > 0.1) ? Jpow((i_20249 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32516, uint32_t(1)); }); Value w_20252 = f2015(get(c2_20246, NM(1360), SITE(21057))); Value see3_20253 = (truthy(({ const Value t32517 = global(NM(305), SITE(21059)); ({ const Value t32518[] = {get(c2_20246, NM(1361), SITE(21060))}; invoke(t32517, NM(1335), SITE(21061), t32518, uint32_t(1)); }); })) ? get(c2_20246, NM(1361), SITE(21058)) : Value(20000.0));
Value fog_20254 = (((equal(k_20247, Value(45.0)) || equal(k_20247, Value(48.0))) || less(see3_20253, Value(1000.0), 0)) ? ({ const Value t32519[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20253)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32519, uint32_t(1)); }) : Value(((less(see3_20253, Value(5000.0), 0) && less(rain2_20251, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20255 = (num(f2015(get(c2_20246, NM(1362), SITE(21062)))) / 100.0); double lo_20256 = (truthy(({ const Value t32520 = global(NM(305), SITE(21064)); ({ const Value t32521[] = {get(c2_20246, NM(1363), SITE(21065))}; invoke(t32520, NM(1335), SITE(21066), t32521, uint32_t(1)); }); })) ? (num(get(c2_20246, NM(1363), SITE(21063))) / 100.0) : cc_20255); double mi_20257 = (num(f2015(get(c2_20246, NM(1364), SITE(21067)))) / 100.0); double hi_20258 = (num(f2015(get(c2_20246, NM(1365), SITE(21068)))) / 100.0); double open11_20259 = (1.0 - Jmax(lo_20256, (0.8 * mi_20257)));
return made(SHAPE(396), {Value(lo_20256), Value(mi_20257), Value(hi_20258), ({ const Value t32522[] = {Value(((1.1 * open11_20259) + 0.1))}; call(G.clamp4_264, undefined, t32522, uint32_t(1)); }), ({ const Value t32523[] = {Value(((1.15 * open11_20259) + 0.08))}; call(G.clamp4_264, undefined, t32523, uint32_t(1)); }), Value(cc_20255), rain2_20251, Value(((equal(k_20247, Value(96.0)) || equal(k_20247, Value(99.0))) ? 0.6 : 0.0)), fog_20254, w_20252, ({ const Value t32524[] = {Value(((num(f2015(get(c2_20246, NM(1372), SITE(21069)))) - num(w_20252)) / 10.0))}; call(G.clamp4_264, undefined, t32524, uint32_t(1)); }), Value(({ Value t32525 = f2015(get(c2_20246, NM(1373), SITE(21070))); (num(t32525) * G.RAD6_2336); })), Value((less(k_20247, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20246, NM(1334), SITE(21071)), f2015(get(d_20245, NM(1370), SITE(21072))), (less(see3_20253, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32526[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20253)))) / 2.6))}; call(G.clamp4_264, undefined, t32526, uint32_t(1)); })), k_20247});
}
// function 78953
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   const double v_20585 = num(c.fn->held_()[0]); const Value sd_20560 = c.fn->held_()[1]; const Value m3_20550 = c.fn->held_()[2];  Value p_20586 = c[0]; 
return Value(({ Value t33504 = element(p_20586, 1.0); (num(t33504) - ((v_20585 + (0.5 * num(({ const Value t33503[] = {sd_20560, Value(1010.0), Value((num(element(p_20586, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33503, uint32_t(3)); })))) * num(m3_20550))); }));
}
// glowOver 83136
Value f2313(double sun_22744, double all6_22745, Box* c2_22019, Value box11_22020, Box* right2_22054, Box* w_22024, Box* sunX_22061, Box* L5_22077) { Globals& G = *now_; 
Value g_22746 = ({ const Value t38085 = c2_22019->v; ({ const Value t38086[] = {get(box11_22020, NM(7), SITE(24334)), Value(0.0), right2_22054->v, Value(0.0)}; invoke(t38085, NM(301), SITE(24335), t38086, uint32_t(4)); }); });
{ double i_22747 = 0.0;
for (; (i_22747 <= 6.0); (i_22747 = (i_22747 + 1.0))) {
{
double u_22748 = (i_22747 / 6.0); double d_22749 = ({ double t38089 = (num(({ Value t38088 = get(box11_22020, NM(7), SITE(24336)); add(t38088, Value((num(w_22024->v) * u_22748))); })) - num(sunX_22061->v)); (t38089 / (num(w_22024->v) * 0.42)); }); double n3_22750 = (std::exp(((-d_22749) * d_22749)) * num(get(L5_22077->v, NM(1439), SITE(24337))));
(void)({ const Value t38090 = g_22746; ({ const Value t38091[] = {Value(u_22748), ({ const Value t38092[] = {({ const Value t38093[] = {({ const Value t38094 = L5_22077->v; ({ const Value t38095[] = {Value(u_22748)}; invoke(t38094, NM(626), SITE(24338), t38095, uint32_t(1)); }); }), get(L5_22077->v, NM(349), SITE(24339)), Value((0.7 * n3_22750))}; call(G.mixc3_2555, undefined, t38093, uint32_t(3)); }), Value(((all6_22745 * num(get(L5_22077->v, NM(863), SITE(24340)))) + (sun_22744 * n3_22750)))}; call(G.css2_2554, undefined, t38092, uint32_t(2)); })}; invoke(t38090, NM(45), SITE(24341), t38091, uint32_t(2)); }); });
}
} }
return g_22746;
}
// at19 84771
Value f2439(Value X2_23716, Box* PX_22055, Value z_23702, Box* PY_22056, Value world_22021, Box* land2_22037, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { 
return listed({f2571(X2_23716, z_23702, carX_22050, s2_22042, f3_22040, dz_22032), Value((less(z_23702, Value(52.0), 0) ? f2572(({ const Value t40838 = world_22021; ({ const Value t40839[] = {X2_23716}; invoke(t40838, NM(42), SITE(25877), t40839, uint32_t(1)); }); }), z_23702, yh_22052, H0_22049, f3_22040, dz_22032) : (f2572(({ const Value t40840 = land2_22037->v; ({ const Value t40841[] = {X2_23716, z_23702}; invoke(t40840, NM(81), SITE(25878), t40841, uint32_t(2)); }); }), z_23702, yh_22052, H0_22049, f3_22040, dz_22032) + 1.0)))});
}
Value w2439(const Call& c) { (void)c; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23702 = c.fn->held_()[1]; Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22021 = c.fn->held_()[3]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2439(c[0], PX_22055, z_23702, PY_22056, world_22021, land2_22037, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); }
// function 82850
Value w2659(const Call& c) { (void)c;   const Value world_22021 = c.fn->held_()[0]; Box* n3_24888 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24889 = c.fn->held_()[2]; const double i0_24891 = num(c.fn->held_()[3]); const double N8_24892 = num(c.fn->held_()[4]); const Value x02_24900 = c.fn->held_()[5]; const double dx_24890 = num(c.fn->held_()[6]); Box* SP_22122 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22187 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22022 = c.fn->held_()[9]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22020 = c.fn->held_()[18]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43475 = get(world_22021, NM(104), SITE(27462)); ({ const Value t43476[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), n3_24888->v, z_24889, Value(i0_24891), Value(N8_24892), x02_24900, Value(dx_24890), SP_22122->v, Y_22187->v}; invoke(t43475, NM(1106), SITE(27463), t43476, uint32_t(9)); }); });
}
// function 85263
Value w2670(const Call& c) { (void)c;   const Value RR__22259 = c.fn->held_()[0]; const Value st6_22022 = c.fn->held_()[1]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22020 = c.fn->held_()[10]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22021 = c.fn->held_()[12]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2112(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), RR__22259);
}
// X 91258
Value w2816(const Call& c) { (void)c;   const Value P15_25865 = c.fn->held_()[0];  Value q2_25903 = c[0]; 
return ({ const Value t45377 = P15_25865; ({ const Value t45378[] = {q2_25903}; invoke(t45377, NM(477), SITE(28753), t45378, uint32_t(1)); }); });
}
// mirror6 91661
Value f2835(Value K2_26046, Value i0_26047, Value N8_26048, Value x02_26049, Value dx_26050, Value SP_26051, Value Y_26052, Value z_26053) { Globals& G = *now_; 
const Value t45571 = K2_26046; needObject(t45571); Value c2_26054 = get(t45571, NM(186), SITE(28877)); Value css12_26055 = get(t45571, NM(555), SITE(28878)); Value L5_26056 = get(t45571, NM(207), SITE(28879)); double wet__26057 = ({ Value t45575 = ({ const Value t45572[] = {({ const Value t45574 = ({ const Value t45573 = get(get(K2_26046, NM(501), SITE(28880)), NM(767), SITE(28881)); !t45573.none() ? t45573 : get(get(K2_26046, NM(501), SITE(28882)), NM(754), SITE(28883)); }); !t45574.none() ? t45574 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45572, uint32_t(3)); }); (num(t45575) * (1.0 - num(get(K2_26046, NM(613), SITE(28884))))); });
if ((wet__26057 < 0.02)) {
return undefined;
}
Value on14_26058 = ({ const Value t45576[] = {K2_26046, TX(2097)}; call(G.share3_2893, undefined, t45576, uint32_t(2)); });
(void)({ const Value t45577[] = {N8_26048, Value(function(w2836, "", 1, {on14_26058, i0_26047, dx_26050}, 2)), Value(function(w2837, "", 2, {c2_26054, x02_26049, SP_26051, Y_26052, K2_26046, css12_26055, L5_26056, z_26053, Value(wet__26057)}, 2))}; call(G.runs_2908, undefined, t45577, uint32_t(3)); });
return undefined;
}
// function 91665
Value w2836(const Call& c) { (void)c;   const Value on14_26058 = c.fn->held_()[0]; const Value i0_26047 = c.fn->held_()[1]; const Value dx_26050 = c.fn->held_()[2];  Value i_26059 = c[0]; 
return Value(less(({ const Value t45578[] = {Value((num(add(i0_26047, i_26059)) * num(dx_26050)))}; call(on14_26058, undefined, t45578, uint32_t(1)); }), Value(0.6), 1));
}
// r4 91707
Value f2841(double q2_26124, Value sd_26106, Box* g_26115, Value n3_26096) { Globals& G = *now_; 
return ({ const Value t45701[] = {sd_26106, Value((1800.0 + q2_26124)), g_26115->v, n3_26096}; call(G.hash_268, undefined, t45701, uint32_t(4)); });
}
// stripFronts 92138
Value f2885(Value K2_26389) { Globals& G = *now_; 
Value L5_26390 = get(K2_26389, NM(207), SITE(29263)); Value d_26391 = get(L5_26390, NM(65), SITE(29264));
(void)({ const Value t46183[] = {K2_26389, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2886, "", 7, {L5_26390, d_26391}, 2))}; call(G.cells2_2924, undefined, t46183, uint32_t(6)); });
(void)f512(K2_26389, made(SHAPE(512), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2893, "has", 1, {}, 2)), ({ const Value t46184[] = {Value(true)}; call(G.palmRow_2921, undefined, t46184, uint32_t(1)); })}));
return undefined;
}
// graze 97925
Value f2981(Value K2_27060, Value q2_27061, Value T6_27062, Value kind3_27063, Value n3_27064, double wide4_27065, Value o_27066) { Globals& G = *now_; if (missing(o_27066)) o_27066 = Value(object()); 
double dir_27067 = (less(({ const Value t47758 = T6_27062; ({ const Value t47759[] = {Value(31.0)}; invoke(t47758, NM(61), SITE(30167), t47759, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27068 = box(Value(0.0));
for (bool t47760 = false;; t47760 = true) { if (t47760) { j_27068 = box(j_27068->v); (j_27068->v = Value((num(j_27068->v) + 1.0)));
 } if (!less(j_27068->v, n3_27064, 0)) break;
{
Value r4_27069 = Value(function(w2982, "r4", 1, {q2_27061, Value(reinterpret_cast<uint64_t>(j_27068), 0)}, 2)); Value k_27070 = (truthy(({ const Value t47762 = global(NM(122), SITE(30169)); ({ const Value t47763[] = {kind3_27063}; invoke(t47762, NM(785), SITE(30170), t47763, uint32_t(1)); }); })) ? element(kind3_27063, ({ Value t47761 = j_27068->v; Jmod(num(t47761), num(lengthOf(kind3_27063, SITE(30168)))); })) : kind3_27063); Value X0_27071 = ({ Value t47765 = ({ Value t47764 = get(q2_27061, NM(103), SITE(30171)); add(t47764, Value((((num(add(j_27068->v, Value(0.5))) / num(n3_27064)) - 0.5) * wide4_27065))); }); add(t47765, Value(((((num(f2982(Value(1.0), q2_27061, j_27068)) - 0.5) * wide4_27065) / num(n3_27064)) * 0.7))); }); Value z_27072 = ({ Value t47767 = get(q2_27061, NM(493), SITE(30172)); add(t47767, Value(({ double t47766 = (num(f2982(Value(2.0), q2_27061, j_27068)) - 0.5); (t47766 * (less(get(q2_27061, NM(493), SITE(30174)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27061, NM(493), SITE(30173))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27073 = (13.0 + (12.0 * num(f2982(Value(3.0), q2_27061, j_27068)))); Value u_27074 = ({ double t47768 = (num(get(K2_27060, NM(502), SITE(30175))) / P15_27073); add(Value(t47768), f2982(Value(4.0), q2_27061, j_27068)); }); double i_27075 = std::floor(num(u_27074)); double t_27076 = (num(u_27074) - i_27075); double W9_27077 = 0.34; Value st6_27078 = ({ const Value t47769 = get(o_27066, NM(681), SITE(30176)); !t47769.none() ? t47769 : Value(2.4); }); double dn_27079 = ((Jmod(i_27075, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27080 = ({ double t47770 = (((Jmod(i_27075, 8.0) < 4.0) ? Jmod(i_27075, 8.0) : (8.0 - Jmod(i_27075, 8.0))) * num(st6_27078)); (t47770 - (2.0 * num(st6_27078))); }); Value go4_27081 = ({ const Value t47771[] = {Value(t_27076), Value(0.0), Value(W9_27077)}; call(G.ease_267, undefined, t47771, uint32_t(3)); }); Value X_27082 = add(X0_27071, Value((dir_27067 * (base11_27080 + ((dn_27079 * num(go4_27081)) * num(st6_27078)))))); bool on14_27083 = (t_27076 < W9_27077);
double d_27084 = ((dir_27067 * dn_27079) * ((less(f2982(Value(5.0), q2_27061, j_27068), Value(0.22), 0) && !truthy(get(o_27066, NM(1662), SITE(30177)))) ? (-1.0) : 1.0)); bool back6_27085 = !(d_27084 == (dir_27067 * dn_27079));
if (!truthy(({ const Value t47772[] = {K2_27060, X_27082, z_27072}; call(G.sees_3100, undefined, t47772, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47773 = K2_27060; ({ const Value t47774[] = {k_27070, X_27082, z_27072, ({ Obj* t47775 = object(6); t47775->put(NM(370), Value(d_27084)); t47775->put(NM(496), (on14_27083 ? Value(((num(go4_27081) * num(st6_27078)) * (back6_27085 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47775->put(NM(990), Value((on14_27083 ? 0.12 : (truthy(get(o_27066, NM(145), SITE(30178))) ? 0.0 : (less(f2982(Value((6.0 + Jmod(i_27075, 5.0))), q2_27061, j_27068), Value(0.72), 0) ? ({ Value t47778 = ({ const Value t47776[] = {Value(t_27076), Value(W9_27077), Value((W9_27077 + 0.14))}; call(G.ease_267, undefined, t47776, uint32_t(3)); }); (num(t47778) * num(({ const Value t47777[] = {Value(t_27076), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47777, uint32_t(3)); }))); }) : 0.06))))); t47775->put(NM(983), Value(({ double t47779 = (num(get(K2_27060, NM(502), SITE(30179))) * 1.3); (t47779 + (num(j_27068->v) * 2.0)); }))); t47775->put(NM(152), Value(({ Value t47783 = ({ const Value t47780 = get(o_27066, NM(152), SITE(30180)); truthy(t47780) ? t47780 : Value(1.0); }); (num(t47783) * (({ Value t47782 = f2982(Value(9.0), q2_27061, j_27068); less(t47782, ({ const Value t47781 = get(o_27066, NM(1050), SITE(30181)); !t47781.none() ? t47781 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2982(Value(10.0), q2_27061, j_27068)))))); }))); copyInto(t47775, ({ const Value t47789 = ({ Value t47785; t47785 = ({ const Value t47786 = o_27066; const Value t47787 = get(t47786, NM(1170), SITE(30182)); if (t47787.none()) goto L47784; ({ const Value t47788[] = {j_27068->v, r4_27069}; call(t47787, t47786, t47788, uint32_t(2)); }); }); L47784: t47785; }); truthy(t47789) ? t47789 : Value(object()); })); Value{t47775}; })}; invoke(t47773, NM(1152), SITE(30183), t47774, uint32_t(4)); }); });
}
} }
return undefined;
}
// word5 100389
Value f3057(Value t_27655, double x_27656, double y_27657, double h4_27658, Value on14_27659, double ww_27660, Value P15_27636, Value K2_27635, Value L5_27643) { Globals& G = *now_; 
return ({ const Value t49016 = P15_27636; ({ const Value t49017[] = {t_27655, Value(x_27656), Value(y_27657), ({ const Value t49018[] = {t_27655, Value(ww_27660), Value(h4_27658)}; call(G.fitOf_1007, undefined, t49018, uint32_t(3)); }), ({ const Value t49019 = K2_27635; ({ const Value t49020[] = {(f3056(on14_27659) ? ({ const Value t49021 = K2_27635; ({ const Value t49022[] = {G.WHITE13_3135, G.WARM14_3134, Value((0.2 * num(get(L5_27643, NM(65), SITE(30939)))))}; invoke(t49021, NM(556), SITE(30940), t49022, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t49019, NM(555), SITE(30941), t49020, uint32_t(2)); }); })}; invoke(t49016, NM(39), SITE(30942), t49017, uint32_t(5)); }); });
}
// function 101012
Value w3088(const Call& c) { (void)c;   const Value c2_27797 = c.fn->held_()[0];  Value p_27819 = c[0]; Value i_27820 = c[1]; 
return ({ const Value t49328 = c2_27797; const Value t49329 = element(t49328, (truthy(i_27820) ? TX(257) : TX(258))); ({ const Value t49330[] = {element(p_27819, 0.0), element(p_27819, 1.0)}; call(t49329, t49328, t49330, uint32_t(2)); }); });
}
// function 101232
Value w3102(const Call& c) { (void)c;   const Value c2_27879 = c.fn->held_()[0]; const double A3_27976 = num(c.fn->held_()[1]);  Value p_27978 = c[0]; Value i_27979 = c[1]; 
return ({ const Value t49636 = c2_27879; const Value t49637 = element(t49636, (truthy(i_27979) ? TX(257) : TX(258))); ({ const Value t49638[] = {element(p_27978, 0.0), ({ Value t49639 = element(p_27978, 1.0); add(t49639, Value((num(element(p_27978, 3.0)) * A3_27976))); })}; call(t49637, t49636, t49638, uint32_t(2)); }); });
}
// function 103632
Value w3182(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28701 = num(c.fn->held_()[0]); const double b_28702 = num(c.fn->held_()[1]); const double h4_28703 = num(c.fn->held_()[2]);  Value __28707 = c[0]; Value e_28708 = c[1]; 
return listed({listed({({ const Value t51314[] = {Value(a2_28701), Value(b_28702), Value((num(add(e_28708, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51314, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51315[] = {Value(a2_28701), Value(b_28702), Value((num(add(e_28708, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51315, uint32_t(3)); }), Value((h4_28703 + 0.1))})});
}
// fronts9 105523
Value f3252(Value K2_29332) { Globals& G = *now_; 
Value t_29333 = ({ const Value t52590 = get(K2_29332, NM(450), SITE(32895)); ({ const Value t52591[] = {Value(function(w3253, "", 1, {K2_29332}, 2))}; invoke(t52590, NM(208), SITE(32896), t52591, uint32_t(1)); }); }); Value look7_29334 = ({ const Value t52595 = t_29333; !truthy(t52595) ? t52595 : get(get(({ const Value t52592 = get(K2_29332, NM(500), SITE(32897)); ({ const Value t52593[] = {Value((num(({ Value t52594 = get(t_29333, NM(103), SITE(32898)); add(t52594, get(t_29333, NM(101), SITE(32899))); })) / 2.0))}; invoke(t52592, NM(480), SITE(32900), t52593, uint32_t(1)); }); }), NM(329), SITE(32901)), NM(256), SITE(32902)); });
if (equal(look7_29334, TX(2230))) {
(void)f3243(K2_29332, 7.4, G.medinahouse_7720, 0.95, G.ROOM6_3313);
} else {
if (equal(look7_29334, TX(2231))) {
(void)f3243(K2_29332, 8.2, G.coralhouse_7721, 0.94, G.ROOM6_3313);
} else {
if (equal(look7_29334, TX(601))) {
(void)f3243(K2_29332, 25.0, G.cityblock_7722, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29334, TX(2178))) {
(void)f3243(K2_29332, 10.4, G.bazaar_7682, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29334, TX(2179))) {
(void)f3243(K2_29332, 8.6, G.clayhouse_7724, 0.95, G.ROOM6_3313);
} else {
(void)({ const Value t52596 = G.view4_3132; ({ const Value t52597[] = {K2_29332}; invoke(t52596, NM(1483), SITE(32903), t52597, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3252(const Call& c) { (void)c;  return Value(f3252(c[0])); }
// herder 106217
Value f3254(Value K2_29336, Value X_29337, Value z_29338, Value i_29339, double dir_29340, Value walk6_29341) { Globals& G = *now_; if (missing(dir_29340)) dir_29340 = 1.0; 
double s2_29342 = (equal(walk6_29341, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29341)) * 0.06)); Value q2_29343 = ({ Value t52600 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52600, Jmod(double(i32(num(i_29339)) & i32(255.0)), 3.0)); });
(void)({ const Value t52601 = K2_29336; ({ const Value t52602[] = {X_29337, z_29338, ({ Obj* t52603 = object(5); copyInto(t52603, ({ const Value t52604 = K2_29336; ({ const Value t52605[] = {i_29339}; invoke(t52604, NM(631), SITE(32909), t52605, uint32_t(1)); }); })); t52603->put(NM(258), TX(2232)); t52603->put(NM(370), Value(dir_29340)); t52603->put(NM(496), walk6_29341); t52603->put(NM(152), Value(1.04)); Value{t52603}; })}; invoke(t52601, NM(505), SITE(32910), t52602, uint32_t(3)); }); });
Value P15_29344 = ({ const Value t52606[] = {K2_29336, X_29337, z_29338, Value(dir_29340), listed({listed({Value(((-0.24) - s2_29342)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29342)), Value(0.56)})}), q2_29343}; call(G.cloth_3315, undefined, t52606, uint32_t(6)); });
if (less(get(P15_29344, NM(302), SITE(32911)), Value(5.0), 1)) {
(void)({ const Value t52607 = P15_29344; ({ const Value t52608[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52609 = K2_29336; ({ const Value t52610[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52609, NM(555), SITE(32912), t52610, uint32_t(2)); }); }), Value(0.7)}; invoke(t52607, NM(210), SITE(32913), t52608, uint32_t(3)); }); });
}
(void)({ const Value t52611 = P15_29344; ({ const Value t52612[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52613 = K2_29336; ({ const Value t52614[] = {({ const Value t52615 = K2_29336; ({ const Value t52616[] = {({ const Value t52617 = get(K2_29336, NM(207), SITE(32914)); ({ const Value t52618[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52617, NM(193), SITE(32915), t52618, uint32_t(1)); }); }), get(get(K2_29336, NM(207), SITE(32916)), NM(104), SITE(32917)), Value(0.2)}; invoke(t52615, NM(556), SITE(32918), t52616, uint32_t(3)); }); })}; invoke(t52613, NM(555), SITE(32919), t52614, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29344, NM(302), SITE(32920))))))}; invoke(t52611, NM(210), SITE(32921), t52612, uint32_t(3)); }); });
return undefined;
}
// shoals 109376
Value f3261(Value K2_29396) { Globals& G = *now_; 
const Value t52781 = K2_29396; needObject(t52781); Value c2_29397 = get(t52781, NM(186), SITE(32994)); Value css12_29398 = get(t52781, NM(555), SITE(32995)); Value mixc18_29399 = get(t52781, NM(556), SITE(32996)); Value L5_29400 = get(t52781, NM(207), SITE(32997)); Value PX_29401 = get(t52781, NM(592), SITE(32998)); Value PY_29402 = get(t52781, NM(593), SITE(32999)); Value f3_29403 = get(t52781, NM(116), SITE(33000)); Value dz_29404 = get(t52781, NM(587), SITE(33001)); Value box11_29405 = get(t52781, NM(476), SITE(33002)); Value right2_29406 = get(t52781, NM(595), SITE(33003)); Value sd_29407 = get(get(K2_29396, NM(500), SITE(33004)), NM(492), SITE(33005));
if (less(get(L5_29400, NM(576), SITE(33006)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29408 = ({ const Value t52782[] = {({ const Value t52783 = L5_29400; ({ const Value t52784[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52783, NM(193), SITE(33007), t52784, uint32_t(1)); }); }), get(L5_29400, NM(579), SITE(33008)), Value(0.25)}; call(mixc18_29399, undefined, t52782, uint32_t(3)); }); Value dark5_29409 = ({ const Value t52785[] = {({ const Value t52786 = L5_29400; ({ const Value t52787[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52786, NM(193), SITE(33009), t52787, uint32_t(1)); }); }), get(L5_29400, NM(104), SITE(33010)), Value(0.2)}; call(mixc18_29399, undefined, t52785, uint32_t(3)); });
{ Box* e_29410 = box(Value(0.0));
for (bool t52788 = false;; t52788 = true) { if (t52788) { e_29410 = box(e_29410->v); (e_29410->v = Value((num(e_29410->v) + 1.0)));
 } if (!less(e_29410->v, Value(7.0), 0)) break;
{
double z_29411 = (150.0 * Jpow(1.42, num(e_29410->v))); double G22_29412 = (z_29411 * 0.95); double m3_29413 = (num(f3_29403) / num(add(Value(z_29411), dz_29404))); Value y_29414 = ({ const Value t52789[] = {Value(0.0), Value(z_29411)}; call(PY_29402, undefined, t52789, uint32_t(2)); });
if ((less(y_29414, get(K2_29396, NM(591), SITE(33011)), 1) || less(y_29414, add(get(K2_29396, NM(856), SITE(33012)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29415 = box(Value(std::floor((((({ Value t52792 = get(box11_29405, NM(7), SITE(33013)); (num(t52792) - num(({ const Value t52791[] = {Value(0.0), Value(z_29411)}; call(PX_29401, undefined, t52791, uint32_t(2)); }))); }) / m3_29413) - G22_29412) / G22_29412))));
for (bool t52790 = false;; t52790 = true) { if (t52790) { i_29415 = box(i_29415->v); (i_29415->v = Value((num(i_29415->v) + 1.0)));
 } if (!({ Value t52794 = i_29415->v; less(t52794, Value(((((num(right2_29406) - num(({ const Value t52793[] = {Value(0.0), Value(z_29411)}; call(PX_29401, undefined, t52793, uint32_t(2)); }))) / m3_29413) + G22_29412) / G22_29412)), 2); })) break;
{

if (less(f3262(0.0, sd_29407, e_29410, i_29415), Value(0.62), 1)) {
continue;
}
double X_29417 = (num(({ Value t52795 = i_29415->v; add(t52795, f3262(1.0, sd_29407, e_29410, i_29415)); })) * G22_29412); double a2_29418 = ({ double t52799 = ({ double t52798 = ({ Value t52796 = get(L5_29400, NM(576), SITE(33014)); (num(t52796) * (less(f3262(2.0, sd_29407, e_29410, i_29415), Value(0.55), 0) ? 0.3 : 0.26)); }); (t52798 * num(({ const Value t52797[] = {K2_29396, Value(X_29417), TX(646)}; call(G.share5_3445, undefined, t52797, uint32_t(3)); }))); }); (t52799 * (1.0 - (0.5 * num(get(get(K2_29396, NM(501), SITE(33015)), NM(533), SITE(33016)))))); });
if ((a2_29418 < 0.02)) {
continue;
}
Value x_29419 = ({ const Value t52800[] = {Value(X_29417), Value(z_29411)}; call(PX_29401, undefined, t52800, uint32_t(2)); }); double w_29420 = ((G22_29412 * m3_29413) * (0.3 + (0.4 * num(f3262(3.0, sd_29407, e_29410, i_29415))))); double h4_29421 = Jmax(1.0, ({ double t52802 = (num(({ const Value t52801[] = {Value(0.0), Value((z_29411 * 0.86))}; call(PY_29402, undefined, t52801, uint32_t(2)); })) - num(y_29414)); (t52802 * (0.5 + (0.7 * num(f3262(4.0, sd_29407, e_29410, i_29415))))); }));
(void)({ const Value t52804 = ({ const Value t52803[] = {(less(f3262(2.0, sd_29407, e_29410, i_29415), Value(0.55), 0) ? pale2_29408 : dark5_29409), Value(a2_29418)}; call(css12_29398, undefined, t52803, uint32_t(2)); }); set(c2_29397, NM(27), t52804, SITE(33017)); t52804; });
(void)({ const Value t52805 = c2_29397; invoke(t52805, NM(119), SITE(33018), nullptr, uint32_t(0)); });
(void)({ const Value t52806 = c2_29397; ({ const Value t52807[] = {x_29419, y_29414, Value(w_29420), Value(h4_29421), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52806, NM(324), SITE(33019), t52807, uint32_t(7)); }); });
(void)({ const Value t52808 = c2_29397; ({ const Value t52809[] = {add(x_29419, Value((w_29420 * (0.5 - num(f3262(5.0, sd_29407, e_29410, i_29415)))))), add(y_29414, Value((h4_29421 * 0.5))), Value((w_29420 * 0.7)), Value((h4_29421 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52808, NM(324), SITE(33020), t52809, uint32_t(7)); }); });
(void)({ const Value t52810 = c2_29397; invoke(t52810, NM(204), SITE(33021), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 115070
Value w3374(const Call& c) { (void)c;   const Value id_30527 = c.fn->held_()[0];  Value q2_30528 = c[0]; 
return Value(equal(get(q2_30528, NM(80), SITE(34609)), id_30527));
}
// function 115172
Value w3387(const Call& c) { (void)c;   Box* S44_30530 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30614 = c[0]; Value __30615 = c[1]; Value k_30616 = c[2]; 
return add(a2_30614, Value((f3385(k_30616, S44_30530) ? 1.0 : 0.0)));
}
// water4 117796
Value f3535(Value K2_31524, Value Q6_31525, Value day17_31526, Value fog_31527) { Globals& G = *now_; 
const Value t57608 = K2_31524; needObject(t57608); Value c2_31528 = get(t57608, NM(186), SITE(35885)); Value css12_31529 = get(t57608, NM(555), SITE(35886)); Value mixc18_31530 = get(t57608, NM(556), SITE(35887)); double z0_31531 = 498.0; double z1_31532 = 62.0; Value y02_31533 = ({ const Value t57609 = K2_31524; ({ const Value t57610[] = {Value(({ Value t57613 = ({ const Value t57611 = Q6_31525; ({ const Value t57612[] = {get(K2_31524, NM(103), SITE(35888))}; invoke(t57611, NM(640), SITE(35889), t57612, uint32_t(1)); }); }); (num(t57613) - G.DEEP2_3717); })), Value(z0_31531)}; invoke(t57609, NM(593), SITE(35890), t57610, uint32_t(2)); }); }); Value y12_31534 = ({ const Value t57614 = K2_31524; ({ const Value t57615[] = {Value(({ Value t57618 = ({ const Value t57616 = Q6_31525; ({ const Value t57617[] = {get(K2_31524, NM(103), SITE(35891))}; invoke(t57616, NM(640), SITE(35892), t57617, uint32_t(1)); }); }); (num(t57618) - G.DEEP2_3717); })), Value(z1_31532)}; invoke(t57614, NM(593), SITE(35893), t57615, uint32_t(2)); }); }); Value g_31535 = ({ const Value t57619 = c2_31528; ({ const Value t57620[] = {Value(0.0), y02_31533, Value(0.0), y12_31534}; invoke(t57619, NM(301), SITE(35894), t57620, uint32_t(4)); }); }); Value dark5_31536 = ({ const Value t57621[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31526}; call(mixc18_31530, undefined, t57621, uint32_t(3)); });
(void)({ const Value t57622 = g_31535; ({ const Value t57623[] = {Value(0.0), ({ const Value t57624[] = {({ const Value t57625[] = {dark5_31536, fog_31527, Value(0.75)}; call(mixc18_31530, undefined, t57625, uint32_t(3)); })}; call(css12_31529, undefined, t57624, uint32_t(1)); })}; invoke(t57622, NM(45), SITE(35895), t57623, uint32_t(2)); }); });
(void)({ const Value t57626 = g_31535; ({ const Value t57627[] = {Value(0.25), ({ const Value t57628[] = {({ const Value t57629[] = {dark5_31536, fog_31527, Value(0.4)}; call(mixc18_31530, undefined, t57629, uint32_t(3)); })}; call(css12_31529, undefined, t57628, uint32_t(1)); })}; invoke(t57626, NM(45), SITE(35896), t57627, uint32_t(2)); }); });
(void)({ const Value t57630 = g_31535; ({ const Value t57631[] = {Value(1.0), ({ const Value t57632[] = {dark5_31536}; call(css12_31529, undefined, t57632, uint32_t(1)); })}; invoke(t57630, NM(45), SITE(35897), t57631, uint32_t(2)); }); });
(void)({ const Value t57633 = c2_31528; invoke(t57633, NM(35), SITE(35898), nullptr, uint32_t(0)); });
(void)({ const Value t57634 = c2_31528; invoke(t57634, NM(119), SITE(35899), nullptr, uint32_t(0)); });
(void)({ const Value t57635 = c2_31528; ({ const Value t57636[] = {get(get(K2_31524, NM(476), SITE(35900)), NM(7), SITE(35901)), y02_31533, Value(({ Value t57637 = get(K2_31524, NM(595), SITE(35902)); (num(t57637) - num(get(get(K2_31524, NM(476), SITE(35903)), NM(7), SITE(35904)))); })), Value(((num(y12_31534) - num(y02_31533)) + 9.0))}; invoke(t57635, NM(120), SITE(35905), t57636, uint32_t(4)); }); });
(void)({ const Value t57638 = g_31535; set(c2_31528, NM(27), t57638, SITE(35906)); t57638; });
(void)({ const Value t57639 = c2_31528; invoke(t57639, NM(204), SITE(35907), nullptr, uint32_t(0)); });
(void)({ const Value t57640 = c2_31528; invoke(t57640, NM(121), SITE(35908), nullptr, uint32_t(0)); });
double cell3_31537 = 52.0; double z_31538 = 585.0; const Value t57642 = listOf(({ const Value t57641[] = {K2_31524, Value(z_31538), Value(46.0)}; call(G.span3_3681, undefined, t57641, uint32_t(3)); })); Value x02_31539 = element(t57642, 0.0); Value x12_31540 = element(t57642, 1.0);
{ Box* i_31541 = box(Value(std::floor((num(x02_31539) / cell3_31537))));
for (bool t57643 = false;; t57643 = true) { if (t57643) { i_31541 = box(i_31541->v); (i_31541->v = Value((num(i_31541->v) + 1.0)));
 } if (!({ Value t57644 = i_31541->v; less(t57644, Value(std::ceil((num(x12_31540) / cell3_31537))), 2); })) break;
{

if (less(f3536(0.0, Q6_31525, z_31538, i_31541), Value(0.7), 1)) {
continue;
}
double X_31543 = (num(({ Value t57645 = add(i_31541->v, Value(0.5)); add(t57645, Value((0.3 * (num(f3536(1.0, Q6_31525, z_31538, i_31541)) - 0.5)))); })) * cell3_31537); Value D11_31544 = ({ double t57646 = double(i32((num(f3536(2.0, Q6_31525, z_31538, i_31541)) * 9.0)) | i32(0.0)); f3413(Q6_31525, Value(z_31538), t57646, made(SHAPE(574), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57649 = (X_31543 - (num(get(D11_31544, NM(4), SITE(35909))) / 2.0)); less(Value(t57649), add(({ const Value t57647 = Q6_31525; ({ const Value t57648[] = {Value(z_31538)}; invoke(t57647, NM(60), SITE(35910), t57648, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57652 = (X_31543 + (num(get(D11_31544, NM(4), SITE(35911))) / 2.0)); (t57652 > (num(({ const Value t57650 = Q6_31525; ({ const Value t57651[] = {Value(z_31538)}; invoke(t57650, NM(129), SITE(35912), t57651, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57655 = get(D11_31544, NM(140), SITE(35913)); less(t57655, ({ const Value t57653 = Q6_31525; ({ const Value t57654[] = {Value(X_31543), Value(z_31538)}; invoke(t57653, NM(1306), SITE(35914), t57654, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3420(K2_31524, Q6_31525, D11_31544, X_31543, Value(z_31538), made(SHAPE(575), {Value(G.DEEP2_3717)}));
}
} }
{
double cell4_31546 = 200.0; double z2_31547 = 520.0;
{ double i_31548 = std::floor((num(element(({ const Value t57657[] = {K2_31524, Value(z2_31547), Value(cell4_31546)}; call(G.span3_3681, undefined, t57657, uint32_t(3)); }), 0.0)) / cell4_31546));
for (; ({ double t57659 = i_31548; (t57659 <= std::ceil((num(element(({ const Value t57658[] = {K2_31524, Value(z2_31547), Value(cell4_31546)}; call(G.span3_3681, undefined, t57658, uint32_t(3)); }), 1.0)) / cell4_31546))); }); (i_31548 = (i_31548 + 1.0))) {
{
double X_31549 = (i_31548 * cell4_31546); Value R6_31550 = ({ const Value t57660 = Q6_31525; ({ const Value t57661[] = {Value((X_31549 + 50.0)), Value(z2_31547)}; invoke(t57660, NM(565), SITE(35915), t57661, uint32_t(2)); }); });
if (less(R6_31550, Value(30.0), 0)) {
continue;
}
Value xa_31551 = ({ const Value t57662 = K2_31524; ({ const Value t57663[] = {Value(X_31549), Value(z2_31547)}; invoke(t57662, NM(592), SITE(35916), t57663, uint32_t(2)); }); }); Value xb_31552 = ({ const Value t57664 = K2_31524; ({ const Value t57665[] = {Value((X_31549 + 112.0)), Value(z2_31547)}; invoke(t57664, NM(592), SITE(35917), t57665, uint32_t(2)); }); }); Value y_31553 = ({ const Value t57666 = K2_31524; ({ const Value t57667[] = {Value(((({ Value t57670 = ({ const Value t57668 = Q6_31525; ({ const Value t57669[] = {Value(X_31549)}; invoke(t57668, NM(640), SITE(35918), t57669, uint32_t(1)); }); }); (num(t57670) - (2.0 * G.DEEP2_3717)); }) - num(R6_31550)) + 5.0)), Value(z2_31547)}; invoke(t57666, NM(593), SITE(35919), t57667, uint32_t(2)); }); });
(void)({ const Value t57673 = ({ const Value t57671[] = {({ const Value t57672[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31526}; call(mixc18_31530, undefined, t57672, uint32_t(3)); }), Value(0.3)}; call(css12_31529, undefined, t57671, uint32_t(2)); }); set(c2_31528, NM(27), t57673, SITE(35920)); t57673; });
{ double e_31554 = 0.0;
for (; (e_31554 < 7.0); (e_31554 = (e_31554 + 1.0))) {
(void)({ const Value t57675 = c2_31528; ({ const Value t57676[] = {Value(({ double t57678 = (num(xa_31551) - (3.0 * e_31554)); (t57678 + (5.0 * num(({ const Value t57677[] = {Value(4.0), Value(e_31554), Value((num(get(K2_31524, NM(502), SITE(35921))) * 0.3))}; call(G.noise_269, undefined, t57677, uint32_t(3)); })))); })), Value(({ double t57679 = (num(y_31553) - 9.0); (t57679 + (e_31554 * 3.4)); })), Value(({ double t57680 = (num(xb_31552) - num(xa_31551)); (t57680 + (5.0 * e_31554)); })), Value(1.5)}; invoke(t57675, NM(46), SITE(35922), t57676, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57681 = c2_31528; invoke(t57681, NM(40), SITE(35923), nullptr, uint32_t(0)); });
return undefined;
}
// r4 118461
Value f3616(Value i_32031, Value seed2_32022, Value k_32026, double n3_32027) { Globals& G = *now_; 
return ({ const Value t58798[] = {seed2_32022, add(Value((7900.0 + (num(k_32026) * 20.0))), i_32031), Value(n3_32027)}; call(G.hash_268, undefined, t58798, uint32_t(3)); });
}
Value w3616(const Call& c) { (void)c; const Value seed2_32022 = c.fn->held_()[0]; const Value k_32026 = c.fn->held_()[1]; const double n3_32027 = num(c.fn->held_()[2]); return Value(f3616(c[0], seed2_32022, k_32026, n3_32027)); }
// function 120383
Value w3687(const Call& c) { (void)c;   const double N8_32687 = num(c.fn->held_()[0]); const Value x_32683 = c.fn->held_()[1];  Value __32690 = c[0]; Value q2_32691 = c[1]; 
double u_32692 = (((num(q2_32691) / (N8_32687 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32683, Value((u_32692 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32692 * u_32692)))))});
}
// function 123186
Value w3836(const Call& c) { (void)c;     Value v_33880 = c[0]; 
return Value((num(v_33880) * 0.9));
}
// up6 123448
Value f3874(double d_34073, double H7_34018, Value a0_34041, Value b0_34042) { 
return Value(function(w3875, "", 1, {Value(d_34073), Value(H7_34018), a0_34041, b0_34042}, 2));
}
// r4 123674
Value f3891(double n3_34226, Value world_34208, Box* i_34220) { Globals& G = *now_; 
return ({ const Value t63729[] = {get(world_34208, NM(492), SITE(39393)), Value((4700.0 + n3_34226)), i_34220->v}; call(G.hash_268, undefined, t63729, uint32_t(3)); });
}
// machiya 124005
Value f3926(Value K2_34431, Value P15_34432, double a2_34433, double w_34434, double s2_34435, Value X_34436, Value o_34437) { Globals& G = *now_; if (missing(o_34437)) o_34437 = Value(object()); 
Value f3_34438 = ({ const Value t64182[] = {K2_34431}; call(G.near6_3171, undefined, t64182, uint32_t(1)); }); Value wood5_34440 = ({ const Value t64183[] = {({ Value t64184 = G.WOOD5_4001; element(t64184, double(i32((num(f3927(1.0, s2_34435)) * 3.0)) | i32(0.0))); })}; call(f3_34438, undefined, t64183, uint32_t(1)); }); Value tile2_34441 = ({ const Value t64185[] = {({ Value t64186 = G.TILE5_4000; element(t64186, double(i32((num(f3927(2.0, s2_34435)) * 3.0)) | i32(0.0))); })}; call(f3_34438, undefined, t64185, uint32_t(1)); }); double y12_34442 = 2.85; double y2_34443 = (5.1 + (0.5 * num(f3927(3.0, s2_34435)))); Value t_34444 = ({ const Value t64187[] = {K2_34431}; call(G.hourOf_3893, undefined, t64187, uint32_t(1)); }); bool open11_34445 = (less(t_34444, Value(8.0), 1) && less(t_34444, Value(21.5), 0)); Value wall6_34446 = ({ const Value t64188[] = {({ Value t64189 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64189, double(i32((num(f3927(4.0, s2_34435)) * 4.0)) | i32(0.0))); })}; call(f3_34438, undefined, t64188, uint32_t(1)); });
(void)({ const Value t64190 = P15_34432; ({ const Value t64191[] = {Value((a2_34433 + 0.06)), Value(0.0), Value((w_34434 - 0.12)), Value(y2_34443), wall6_34446}; invoke(t64190, NM(476), SITE(39698), t64191, uint32_t(5)); }); });
(void)({ const Value t64192 = P15_34432; ({ const Value t64193[] = {Value((a2_34433 + 0.06)), Value(0.0), Value((w_34434 - 0.12)), Value(y12_34442), wood5_34440}; invoke(t64192, NM(476), SITE(39699), t64193, uint32_t(5)); }); });
double d_34447 = (a2_34433 + (w_34434 * (less(f3927(5.0, s2_34435), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34448 = (less(f3927(5.0, s2_34435), Value(0.5), 0) ? (a2_34433 + (w_34434 * 0.38)) : (a2_34433 + 0.3));
(void)({ const Value t64194[] = {K2_34431, P15_34432, Value(l0_34448), Value(0.55), Value((w_34434 * 0.52)), Value(1.75), wood5_34440, Value(s2_34435)}; call(G.lattice2_4005, undefined, t64194, uint32_t(8)); });
(void)({ const Value t64195 = P15_34432; ({ const Value t64196[] = {Value(d_34447), Value(0.0), Value((w_34434 * 0.24)), Value(2.1), ({ const Value t64197 = K2_34431; ({ const Value t64198[] = {({ const Value t64199 = K2_34431; ({ const Value t64200[] = {({ const Value t64201 = get(K2_34431, NM(207), SITE(39700)); ({ const Value t64202[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64201, NM(193), SITE(39701), t64202, uint32_t(1)); }); }), G.WARM25_3885, Value(((open11_34445 ? 0.8 : 0.1) * num(({ const Value t64203[] = {K2_34431}; call(G.eve3_3904, undefined, t64203, uint32_t(1)); }))))}; invoke(t64199, NM(556), SITE(39702), t64200, uint32_t(3)); }); })}; invoke(t64197, NM(555), SITE(39703), t64198, uint32_t(1)); }); })}; invoke(t64195, NM(476), SITE(39704), t64196, uint32_t(5)); }); });
if ((open11_34445 && less(f3927(6.0, s2_34435), Value(0.8), 0))) {
(void)({ const Value t64204[] = {K2_34431, P15_34432, Value((d_34447 - 0.1)), Value(2.25), Value(((w_34434 * 0.24) + 0.2)), Value(0.9), ({ Value t64205 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64205, double(i32((num(f3927(7.0, s2_34435)) * 4.0)) | i32(0.0))); }), (less(f3927(8.0, s2_34435), Value(0.6), 0) ? ({ const Value t64206[] = {listed({TX(2454), TX(2455), TX(2456), TX(2457), TX(2458)}), Value((num(f3927(8.0, s2_34435)) / 0.6))}; call(G.pickOf3_3959, undefined, t64206, uint32_t(2)); }) : null)}; call(G.noren_3918, undefined, t64204, uint32_t(8)); });
}
(void)({ const Value t64207 = P15_34432; ({ const Value t64208[] = {listed({listed({Value((a2_34433 - 0.25)), Value((y12_34442 - 0.05))}), listed({Value((a2_34433 + 0.1)), Value((y12_34442 + 0.7))}), listed({Value(((a2_34433 + w_34434) - 0.1)), Value((y12_34442 + 0.7))}), listed({Value(((a2_34433 + w_34434) + 0.25)), Value((y12_34442 - 0.05))})}), tile2_34441}; invoke(t64207, NM(562), SITE(39705), t64208, uint32_t(2)); }); });
if (less(get(P15_34432, NM(302), SITE(39706)), Value(4.0), 1)) {
{
Value l_34451 = Value(array());
{ double e_34452 = 0.3;
for (; (e_34452 < w_34434); (void)(e_34452 = (e_34452 + 0.42))) {
(void)({ const Value t64210 = l_34451; ({ const Value t64211[] = {listed({listed({Value((a2_34433 + e_34452)), Value(y12_34442)}), listed({Value((a2_34433 + e_34452)), Value((y12_34442 + 0.66))})})}; invoke(t64210, NM(2), SITE(39707), t64211, uint32_t(1)); }); });
} }
(void)({ const Value t64212 = P15_34432; ({ const Value t64213[] = {l_34451, ({ const Value t64214[] = {K2_34431, Value(0.14)}; call(G.shade9_3912, undefined, t64214, uint32_t(2)); }), Value(0.7)}; invoke(t64212, NM(210), SITE(39708), t64213, uint32_t(3)); }); });
}
}
Value u_34449 = f3927(9.0, s2_34435);
if (less(u_34449, Value(0.5), 0)) {
(void)({ const Value t64215[] = {K2_34431, P15_34432, Value((a2_34433 + (w_34434 * 0.16))), Value((y12_34442 + 1.05)), Value((w_34434 * 0.68)), Value(0.7), ({ const Value t64216[] = {G.PLASTER4_4002}; call(f3_34438, undefined, t64216, uint32_t(1)); }), Value((s2_34435 + 9.0)), Value(0.3)}; call(G.lattice2_4005, undefined, t64215, uint32_t(9)); });
} else {
{
(void)({ const Value t64217[] = {K2_34431, P15_34432, Value((a2_34433 + (w_34434 * 0.14))), Value((y12_34442 + 0.95)), Value((w_34434 * 0.72)), Value(1.05), Value(6.0), Value((s2_34435 + 9.0)), wood5_34440}; call(G.shoji_4004, undefined, t64217, uint32_t(9)); });
(void)({ const Value t64218 = P15_34432; ({ const Value t64219[] = {({ Arr* t64220 = array(2); t64220->push(listed({listed({Value((a2_34433 + (w_34434 * 0.1))), Value((y12_34442 + 1.15))}), listed({Value((a2_34433 + (w_34434 * 0.9))), Value((y12_34442 + 1.15))})})); spread(t64220, ({ const Value t64221 = global(NM(122), SITE(39709)); ({ const Value t64222[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3928, "", 2, {Value(a2_34433), Value(w_34434), Value(y12_34442)}, 2))}; invoke(t64221, NM(123), SITE(39710), t64222, uint32_t(2)); }); })); Value{t64220}; }), wood5_34440, Value(1.0)}; invoke(t64218, NM(210), SITE(39711), t64219, uint32_t(3)); }); });
}
}
(void)({ const Value t64223[] = {K2_34431, P15_34432, Value((a2_34433 + (w_34434 / 2.0))), Value((w_34434 - 0.1)), Value(y2_34443), Value(1.9), tile2_34441, made(SHAPE(632), {TX(603), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3913, undefined, t64223, uint32_t(8)); });
if (less(f3927(10.0, s2_34435), Value(0.55), 0)) {
(void)({ const Value t64224 = P15_34432; ({ const Value t64225[] = {listed({listed({Value((a2_34433 + 0.3)), Value(0.0)}), listed({Value((a2_34433 + 0.36)), Value(0.9), Value((a2_34433 + 0.75)), Value(1.05)}), listed({Value((l0_34448 + (w_34434 * 0.5))), Value(1.05)}), listed({Value(((l0_34448 + (w_34434 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64226[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34438, undefined, t64226, uint32_t(1)); })}; invoke(t64224, NM(747), SITE(39712), t64225, uint32_t(2)); }); });
}
if ((less(f3927(10.0, s2_34435), Value(0.55), 0) && less(get(P15_34432, NM(302), SITE(39713)), Value(5.0), 1))) {
(void)({ const Value t64227 = P15_34432; ({ const Value t64228[] = {({ const Value t64229 = global(NM(122), SITE(39714)); ({ const Value t64230[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3929, "", 2, {Value(a2_34433), Value(w_34434)}, 2))}; invoke(t64229, NM(123), SITE(39715), t64230, uint32_t(2)); }); }), ({ const Value t64231[] = {K2_34431, Value(0.2)}; call(G.shade9_3912, undefined, t64231, uint32_t(2)); }), Value(0.8)}; invoke(t64227, NM(210), SITE(39716), t64228, uint32_t(3)); }); });
}
if (less(f3927(11.0, s2_34435), Value(0.6), 0)) {
(void)({ const Value t64232[] = {K2_34431, P15_34432, Value(((d_34447 + (w_34434 * 0.12)) + (less(f3927(5.0, s2_34435), Value(0.5), 0) ? (w_34434 * 0.2) : ((-w_34434) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64233[] = {listed({TX(2454), TX(2426), TX(2459), TX(2)}), f3927(12.0, s2_34435)}; call(G.pickOf3_3959, undefined, t64233, uint32_t(2)); }), (less(f3927(12.0, s2_34435), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3927(12.0, s2_34435), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3917, undefined, t64232, uint32_t(9)); });
}
if ((open11_34445 && less(f3927(13.0, s2_34435), Value(0.55), 0))) {
(void)({ const Value t64234[] = {K2_34431, P15_34432, Value((a2_34433 + (w_34434 * (less(f3927(5.0, s2_34435), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34442 + 0.82)), Value((w_34434 * 0.22)), Value(1.1), ({ const Value t64235[] = {get(G.WORD_3901, NM(456), SITE(39717)), Value(s2_34435)}; call(G.turnOf2_3956, undefined, t64235, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(613), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t64234, uint32_t(9)); });
}
if ((!equal(get(o_34437, NM(133), SITE(39718)), Value(false)) && less(({ const Value t64236[] = {K2_34431}; call(G.eve3_3904, undefined, t64236, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64237[] = {K2_34431, ({ const Value t64238 = P15_34432; ({ const Value t64239[] = {Value((d_34447 + (w_34434 * 0.12)))}; invoke(t64238, NM(477), SITE(39719), t64239, uint32_t(1)); }); }), ({ const Value t64240 = P15_34432; ({ const Value t64241[] = {Value(1.2)}; invoke(t64240, NM(560), SITE(39720), t64241, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34432, NM(302), SITE(39721))))), G.WARM25_3885, Value(((0.4 * num(({ const Value t64242[] = {K2_34431}; call(G.eve3_3904, undefined, t64242, uint32_t(1)); }))) * (open11_34445 ? 1.0 : 0.2)))}; call(G.glow3_3175, undefined, t64237, uint32_t(6)); });
}
return undefined;
}
// function 124023
Value w3928(const Call& c) { (void)c;   const double a2_34433 = num(c.fn->held_()[0]); const double w_34434 = num(c.fn->held_()[1]); const double y12_34442 = num(c.fn->held_()[2]);  Value __34453 = c[0]; Value e_34454 = c[1]; 
return listed({listed({Value((a2_34433 + (w_34434 * (0.1 + (0.1 * num(e_34454)))))), Value((y12_34442 + 0.8))}), listed({Value((a2_34433 + (w_34434 * (0.1 + (0.1 * num(e_34454)))))), Value((y12_34442 + 1.15))})});
}
// function 124862
Value w3993(const Call& c) { (void)c;   const double y_34986 = num(c.fn->held_()[0]); const double a2_34976 = num(c.fn->held_()[1]); const Value L__34984 = c.fn->held_()[2]; const Value w_34980 = c.fn->held_()[3]; const Value K2_34974 = c.fn->held_()[4]; const Value e_34985 = c.fn->held_()[5]; const Value s2_34978 = c.fn->held_()[6]; const double d_34987 = num(c.fn->held_()[7]);  Value i_34997 = c[0]; 
return listed({listed({Value(f3992((0.2 + (num(i_34997) * 0.17)), a2_34976, L__34984, w_34980)), Value(((y_34986 + f3991((0.2 + (num(i_34997) * 0.17)), K2_34974, e_34985, s2_34978, d_34987, L__34984)) + 0.28))}), listed({Value(f3992((0.24 + (num(i_34997) * 0.17)), a2_34976, L__34984, w_34980)), Value((y_34986 + f3991((0.2 + (num(i_34997) * 0.17)), K2_34974, e_34985, s2_34978, d_34987, L__34984)))}), listed({Value(f3992((0.2 + (num(i_34997) * 0.17)), a2_34976, L__34984, w_34980)), Value(((y_34986 + f3991((0.2 + (num(i_34997) * 0.17)), K2_34974, e_34985, s2_34978, d_34987, L__34984)) - 0.28))})});
}
// function 129736
Value w4130(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36124 = c[0]; 
return ({ const Value t67986[] = {sc_36108, get(e_36124, NM(1195), SITE(41800))}; call(G.G__4210, undefined, t67986, uint32_t(2)); });
}
// on14 129918
double f4194(Value p_36350, double dx_36285, double dz_36286) { 
return ({ double t68295 = (num(element(p_36350, 0.0)) * dx_36285); (t68295 + (num(element(p_36350, 2.0)) * dz_36286)); });
}
// facet 129937
Value f4195(Value p_36354, Value q2_36355, Value r4_36356, double bx4_36290, double bz_36291, Value Q6_36265, double dx_36285, double dz_36286) { Globals& G = *now_; 
Value u_36357 = listed({Value(({ Value t68296 = element(q2_36355, 0.0); (num(t68296) - num(element(p_36354, 0.0))); })), Value(({ Value t68297 = element(q2_36355, 1.0); (num(t68297) - num(element(p_36354, 1.0))); })), Value(({ Value t68298 = element(q2_36355, 2.0); (num(t68298) - num(element(p_36354, 2.0))); }))}); Value v_36358 = listed({Value(({ Value t68299 = element(r4_36356, 0.0); (num(t68299) - num(element(p_36354, 0.0))); })), Value(({ Value t68300 = element(r4_36356, 1.0); (num(t68300) - num(element(p_36354, 1.0))); })), Value(({ Value t68301 = element(r4_36356, 2.0); (num(t68301) - num(element(p_36354, 2.0))); }))}); double nx_36359 = ({ double t68304 = ({ Value t68302 = element(u_36357, 1.0); (num(t68302) * num(element(v_36358, 2.0))); }); (t68304 - ({ Value t68303 = element(u_36357, 2.0); (num(t68303) * num(element(v_36358, 1.0))); })); }); double ny_36360 = ({ double t68307 = ({ Value t68305 = element(u_36357, 2.0); (num(t68305) * num(element(v_36358, 0.0))); }); (t68307 - ({ Value t68306 = element(u_36357, 0.0); (num(t68306) * num(element(v_36358, 2.0))); })); }); double nz_36361 = ({ double t68310 = ({ Value t68308 = element(u_36357, 0.0); (num(t68308) * num(element(v_36358, 1.0))); }); (t68310 - ({ Value t68309 = element(u_36357, 1.0); (num(t68309) * num(element(v_36358, 0.0))); })); }); double l_36362 = ({ const double t68311 = Jhypot({nx_36359, ny_36360, nz_36361}); truthy(t68311) ? t68311 : 1.0; }); double s2_36363 = ((((nx_36359 * bx4_36290) + (nz_36361 * bz_36291)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68312[] = {Value((1.0 + (num(get(Q6_36265, NM(485), SITE(42146))) * ((0.42 * (((s2_36363 * ny_36360) / l_36362) - 0.28)) + (((0.3 * s2_36363) * ((nx_36359 * dx_36285) + (nz_36361 * dz_36286))) / l_36362))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68312, uint32_t(3)); });
}
// age2 132017
double f4392(double s2_37953, Value t_37904, Value K2_37908) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71285[] = {Value(double(i32(num(get(t_37904, NM(103), SITE(43916)))) | i32(0.0))), Value(1242.0), Value(f4391(s2_37953, t_37904, K2_37908))}; call(G.hash_268, undefined, t71285, uint32_t(3)); }))));
}
// wx 132025
double f4395(Value s2_37961, Value t_37904, Value K2_37908) { 
return ({ double t71287 = Jmod((num(s2_37961) - num(get(t_37904, NM(103), SITE(43917)))), 3600.0); (t71287 + (truthy(get(K2_37908, NM(92), SITE(43918))) ? 10000.0 : 1.0)); });
}
// limb4 132370
Value f4428(Value p_38308, double w_38309, Value col_38310, Value L5_38280) { 
return ({ const Value t71469 = L5_38280; ({ const Value t71470[] = {listed({Value(0.0), p_38308, Value(w_38309), col_38310})}; invoke(t71469, NM(2), SITE(44011), t71470, uint32_t(1)); }); });
}
// P15 132388
Value f4434(double u_38341, double k_38342, double x02_38333, double r4_38335, double y02_38334) { 
return listed({Value((x02_38333 - (r4_38335 * std::cos((u_38341 * M_PI))))), Value((y02_38334 + ((0.27 * std::sin((u_38341 * M_PI))) * k_38342)))});
}
// function 134865
Value w4505(const Call& c) { (void)c;   const Value r4_38791 = c.fn->held_()[0]; const Value q2_38790 = c.fn->held_()[1];  Value x_38795 = c[0]; Value y_38796 = c[1]; 
return Value(({ double t72200 = (num(x_38795) - num(y_38796)); (t72200 * Jsign(({ Value t72199 = element(r4_38791, 1.0); (num(t72199) - num(element(q2_38790, 1.0))); }))); }));
}
// function 137126
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39450 = c.fn->held_()[0]; const Value L5_39454 = c.fn->held_()[1]; const Value roofs_39456 = c.fn->held_()[2];  Value r4_39464 = c[0]; Value i_39465 = c[1]; 
Value up6_39466 = ({ const Value t73346[] = {get(r4_39464, NM(124), SITE(44998)), ({ Value t73347 = get(r4_39464, NM(368), SITE(44999)); add(t73347, Value((0.16 * num(get(r4_39464, NM(140), SITE(45000)))))); })}; call(G.span5_4498, undefined, t73346, uint32_t(2)); });
if (truthy(({ const Value t73362 = ({ const Value t73358 = ({ const Value t73356 = ({ const Value t73355 = ({ const Value t73354 = ({ const Value t73353 = ({ const Value t73352 = ({ const bool t73349 = (({ Value t73348 = get(r4_39464, NM(13), SITE(45001)); less(t73348, Value((0.3 * num(get(r4_39464, NM(433), SITE(45002))))), 0); }) && less(get(r4_39464, NM(4), SITE(45003)), Value(5.0), 1)); !t73349 ? Value(t73349) : up6_39466; }); !truthy(t73352) ? t73352 : Value(({ double t73351 = ({ Value t73350 = element(up6_39466, 1.0); (num(t73350) - num(element(up6_39466, 0.0))); }); (t73351 > (0.985 * num(get(r4_39464, NM(4), SITE(45004))))); })); }); truthy(t73353) ? t73353 : get(r4_39464, NM(1067), SITE(45005)); }); truthy(t73354) ? t73354 : get(r4_39464, NM(1391), SITE(45006)); }); truthy(t73355) ? t73355 : Value(less(get(r4_39464, NM(4), SITE(45007)), Value(1.8), 0)); }); truthy(t73356) ? t73356 : Value(less(get(r4_39464, NM(140), SITE(45008)), Value(0.7), 0)); }); truthy(t73358) ? t73358 : Value(({ Value t73357 = get(r4_39464, NM(368), SITE(45009)); less(t73357, add(get(r4_39464, NM(127), SITE(45010)), Value(1.3)), 0); })); }); truthy(t73362) ? t73362 : Value(({ Value t73361 = get(r4_39464, NM(204), SITE(45011)); less(t73361, Value(((({ Value t73359 = get(r4_39464, NM(140), SITE(45012)); less(t73359, get(r4_39464, NM(4), SITE(45013)), 1); }) && ({ Value t73360 = get(r4_39464, NM(13), SITE(45014)); less(t73360, Value((0.2 * num(get(r4_39464, NM(433), SITE(45015))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39467 = ({ Value t73363 = get(r4_39464, NM(13), SITE(45016)); less(t73363, Value((num(get(r4_39464, NM(433), SITE(45017))) * 0.985)), 0); }); bool flat12_39468 = (equal(lengthOf(get(r4_39464, NM(124), SITE(45018)), SITE(45019)), Value(4.0)) && less(get(r4_39464, NM(204), SITE(45020)), Value(0.97), 1)); Value told5_39469 = ({ Value t73365; t73365 = ({ const Value t73366 = get(notes_39450, NM(554), SITE(45021)); if (t73366.none()) goto L73364; ({ const Value t73367[] = {Value(function(w4571, "", 1, {r4_39464}, 2))}; invoke(t73366, NM(73), SITE(45022), t73367, uint32_t(1)); }); }); L73364: t73365; });
Value best2_39470 = null; double d_39471 = 0.95;
if (((((lean6_39467 && ({ Value t73368 = get(r4_39464, NM(140), SITE(45023)); less(t73368, Value((0.5 * num(get(r4_39464, NM(4), SITE(45024))))), 1); })) && less(get(r4_39464, NM(204), SITE(45025)), Value(0.7), 1)) && !truthy(({ const Value t73369[] = {r4_39464}; call(G.taper2_4509, undefined, t73369, uint32_t(1)); }))) || ((({ Value t73370 = get(r4_39464, NM(140), SITE(45026)); less(t73370, Value((1.6 * num(get(r4_39464, NM(4), SITE(45027))))), 1); }) && ({ Value t73371 = get(r4_39464, NM(13), SITE(45028)); less(t73371, Value((0.3 * num(get(r4_39464, NM(433), SITE(45029))))), 1); })) && less(get(r4_39464, NM(4), SITE(45030)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39474 = Jmax(0.0, (num(i_39465) - 60.0));
for (; ({ double t73374 = e_39474; (t73374 < ({ Value t73373 = lengthOf(L5_39454, SITE(45031)); Jmin(num(t73373), num(add(i_39465, Value(7.0)))); })); }); (e_39474 = (e_39474 + 1.0))) {
{
Value q2_39475 = element(L5_39454, e_39474);
if (((equal(Value(e_39474), i_39465) || !f4569(q2_39475)) || less(get(q2_39475, NM(140), SITE(45032)), Value(1.5), 0))) {
continue;
}
Value g_39476 = ({ const Value t73375[] = {Value(({ Value t73376 = get(q2_39475, NM(369), SITE(45033)); (num(t73376) - num(get(r4_39464, NM(368), SITE(45034)))); }))}; call(G.abs10_4496, undefined, t73375, uint32_t(1)); });
if (((((lean6_39467 && ({ Value t73377 = get(r4_39464, NM(13), SITE(45035)); less(t73377, Value((0.3 * num(get(r4_39464, NM(433), SITE(45036))))), 0); })) && less(lengthOf(get(r4_39464, NM(124), SITE(45037)), SITE(45038)), Value(6.0), 0)) && less(get(r4_39464, NM(4), SITE(45039)), Value(3.5), 1)) && less(({ const Value t73378[] = {get(q2_39475, NM(186), SITE(45040)), get(r4_39464, NM(186), SITE(45041))}; call(G.far5_4502, undefined, t73378, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73379 = get(r4_39464, NM(1017), SITE(45042)); equal(t73379, ({ 0.0; undefined; })); })) {
(void)({ const Value t73381 = ({ const Value t73380[] = {r4_39464}; call(G.curled_4507, undefined, t73380, uint32_t(1)); }); set(r4_39464, NM(1017), t73381, SITE(45043)); t73381; });
}
if (truthy(({ const Value t73392 = ({ const Value t73388 = ({ const Value t73387 = ({ const Value t73385 = ({ const Value t73384 = ({ const Value t73383 = ({ const Value t73382 = get(r4_39464, NM(1017), SITE(45044)); !truthy(t73382) ? t73382 : Value(lean6_39467); }); !truthy(t73383) ? t73383 : Value(less(get(q2_39475, NM(4), SITE(45045)), Value(4.5), 1)); }); !truthy(t73384) ? t73384 : Value(less(get(q2_39475, NM(368), SITE(45046)), Value(1.35), 0)); }); !truthy(t73385) ? t73385 : Value(less(get(q2_39475, NM(204), SITE(45047)), Value(0.9), 1)); }); !truthy(t73387) ? t73387 : Value(less(({ const Value t73386[] = {get(q2_39475, NM(186), SITE(45048)), get(r4_39464, NM(186), SITE(45049))}; call(G.far5_4502, undefined, t73386, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73388) ? t73388 : Value(less(g_39476, Value(d_39471), 2)); }); !truthy(t73392) ? t73392 : Value(({ Value t73391 = ({ const Value t73389[] = {get(q2_39475, NM(321), SITE(45050)), get(q2_39475, NM(322), SITE(45051)), get(r4_39464, NM(321), SITE(45052)), get(r4_39464, NM(322), SITE(45053))}; call(G.cross4_4505, undefined, t73389, uint32_t(4)); }); less(t73391, Value((0.85 * ({ Value t73390 = get(q2_39475, NM(4), SITE(45054)); Jmax(num(t73390), num(get(r4_39464, NM(4), SITE(45055)))); }))), 1); })); }))) {
{
(void)({ const double t73393 = 1.0; set(r4_39464, NM(1873), Value(t73393), SITE(45056)); t73393; });
(void)(best2_39470 = null);
break;
}
}
if (((less(g_39476, Value(d_39471), 1) || ({ Value t73396 = ({ const Value t73394[] = {get(q2_39475, NM(321), SITE(45057)), get(q2_39475, NM(322), SITE(45058)), get(r4_39464, NM(321), SITE(45059)), get(r4_39464, NM(322), SITE(45060))}; call(G.cross4_4505, undefined, t73394, uint32_t(4)); }); less(t73396, Value((0.72 * ({ Value t73395 = get(q2_39475, NM(4), SITE(45061)); Jmax(num(t73395), num(get(r4_39464, NM(4), SITE(45062)))); }))), 0); })) || ({ Value t73397 = get(q2_39475, NM(369), SITE(45063)); less(t73397, Value((num(get(r4_39464, NM(369), SITE(45064))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39468 && ((less(({ const Value t73398[] = {get(q2_39475, NM(186), SITE(45065)), get(r4_39464, NM(186), SITE(45066))}; call(G.far5_4502, undefined, t73398, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39464, NM(140), SITE(45067)), Value(1.1), 0)) || ({ Value t73399 = get(r4_39464, NM(140), SITE(45068)); less(t73399, Value((num(get(q2_39475, NM(4), SITE(45069))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39467 && !flat12_39468)) {
continue;
}
if (truthy(({ const Value t73403 = ({ const Value t73401 = told5_39469; !truthy(t73401) ? t73401 : Value((flat12_39468 || less(({ const Value t73400[] = {get(q2_39475, NM(186), SITE(45070)), get(r4_39464, NM(186), SITE(45071))}; call(G.far5_4502, undefined, t73400, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73403) ? t73403 : Value(less(({ const Value t73402[] = {L5_39454, r4_39464}; call(G.lit32_4506, undefined, t73402, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73404 = 1.0; set(r4_39464, NM(1867), Value(t73404), SITE(45072)); t73404; });
(void)(best2_39470 = null);
break;
}
}
(void)(d_39471 = (num(g_39476) - (less(Value(e_39474), i_39465, 0) ? 0.05 : 0.0)));
(void)(best2_39470 = q2_39475);
}
} }
if (truthy(({ const Value t73407 = best2_39470; !truthy(t73407) ? t73407 : Value(!truthy(({ const Value t73405 = roofs_39456; ({ const Value t73406[] = {best2_39470}; invoke(t73405, NM(84), SITE(45073), t73406, uint32_t(1)); }); }))); }))) {
{
Value n3_39477 = lengthOf(({ const Value t73408 = L5_39454; ({ const Value t73409[] = {Value(function(w4572, "", 1, {r4_39464}, 2))}; invoke(t73408, NM(70), SITE(45074), t73409, uint32_t(1)); }); }), SITE(45075));
if ((flat12_39468 && less(n3_39477, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73410 = roofs_39456; ({ const Value t73411[] = {best2_39470, r4_39464}; invoke(t73410, NM(76), SITE(45076), t73411, uint32_t(2)); }); });
(void)({ const Value t73412 = best2_39470; set(r4_39464, NM(1866), t73412, SITE(45077)); t73412; });
}
}
return undefined;
}
// function 137191
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39485 = c.fn->held_()[0];  Value s3_39496 = c[0]; 
return Value(((((((!truthy(get(s3_39496, NM(565), SITE(45127))) && ({ Value t73435 = get(s3_39496, NM(13), SITE(45128)); less(t73435, Value((0.3 * num(get(s3_39496, NM(433), SITE(45129))))), 0); })) && ({ Value t73437 = ({ const Value t73436[] = {get(s3_39496, NM(321), SITE(45130)), get(s3_39496, NM(322), SITE(45131)), get(q2_39485, NM(321), SITE(45132)), get(q2_39485, NM(322), SITE(45133))}; call(G.cross4_4505, undefined, t73436, uint32_t(4)); }); less(t73437, Value((0.92 * num(get(s3_39496, NM(4), SITE(45134))))), 1); })) && ({ Value t73438 = get(q2_39485, NM(369), SITE(45135)); less(t73438, Value((num(get(s3_39496, NM(369), SITE(45136))) - 0.2)), 1); })) && ({ Value t73439 = get(q2_39485, NM(369), SITE(45137)); less(t73439, add(get(s3_39496, NM(369), SITE(45138)), Value(1.6)), 0); })) && ({ Value t73440 = get(q2_39485, NM(321), SITE(45139)); less(t73440, Value((num(get(s3_39496, NM(321), SITE(45140))) - 2.5)), 1); })) && ({ Value t73441 = get(q2_39485, NM(322), SITE(45141)); less(t73441, add(get(s3_39496, NM(322), SITE(45142)), Value(2.5)), 0); })));
}
// fan2 137737
Value f4654(Value l_39851, double k_39852, Value c2_39853, Value n3_39854, Value uv_39855, Value w_39856, Value V5_39657, Box* at19_39681) { Globals& G = *now_; 
{ double i_39857 = 1.0;
for (; ({ double t74166 = (i_39857 + 1.0); less(Value(t74166), lengthOf(l_39851, SITE(45850)), 0); }); (i_39857 = (i_39857 + 1.0))) {
for (Walk t74167(listed({element(l_39851, 0.0), element(l_39851, i_39857), element(l_39851, (i_39857 + 1.0))})); t74167.next();) { Value q2_39858 = t74167.now();
(void)({ const Value t74168 = V5_39657; ({ const Value t74169[] = {({ Arr* t74170 = array(1); spread(t74170, q2_39858); const Value t74170r = call(at19_39681->v, undefined, t74170->a, uint32_t(t74170->n)); keep(t74170); t74170r; }), (truthy(uv_39855) ? ({ Arr* t74171 = array(1); spread(t74171, q2_39858); const Value t74171r = call(uv_39855, undefined, t74171->a, uint32_t(t74171->n)); keep(t74171); t74171r; }) : G.NIL_4527), c2_39853, Value(k_39852), n3_39854, w_39856}; invoke(t74168, NM(716), SITE(45851), t74169, uint32_t(6)); }); });
}
} }
return undefined;
}
// top3 137929
Value f4688(Value s2_40060) { 
return (truthy(get(s2_40060, NM(565), SITE(46042))) ? get(get(s2_40060, NM(565), SITE(46035)), NM(369), SITE(46036)) : (truthy(get(s2_40060, NM(1266), SITE(46041))) ? Value(({ Value t74430 = get(s2_40060, NM(369), SITE(46037)); Jmax(num(t74430), num(get(get(s2_40060, NM(1266), SITE(46038)), NM(369), SITE(46039)))); })) : get(s2_40060, NM(369), SITE(46040))));
}
// function 137930
Value w4692(const Call& c) { (void)c;     Value m3_40065 = c[0]; 
return made(SHAPE(705), {m3_40065, f4689(get(m3_40065, NM(117), SITE(46053))), get(m3_40065, NM(433), SITE(46054))});
}
// function 139223
Value w4802(const Call& c) { (void)c;     Value f3_40780 = c[0]; Value i_40781 = c[1]; 
return ({ const Value t75661 = i_40781; set(f3_40780, NM(495), t75661, SITE(47074)); t75661; });
}
// lanesEach 139529
Value w4823(const Call& c) { (void)c;      
return Value(2.0);
}
// low9 140153
double f4906(Value X_41437, Value o_41438, Value sc_41373, Value cache2_41380, Value out10_41375) { 
return (Jmin(0.0, num(({ const Value t76979 = sc_41373; ({ const Value t76980[] = {f4898(X_41437, cache2_41380, sc_41373, out10_41375), o_41438}; invoke(t76979, NM(1933), SITE(47849), t76980, uint32_t(2)); }); }))) - 0.1);
}
// gateLamps 140275
Value f4916(Value A3_41538, Value s2_41539) { Globals& G = *now_; 
Value g_41540 = get(get(A3_41538, NM(4), SITE(47880)), NM(1932), SITE(47881)); double d_41541 = (num(({ Value t77034 = get(g_41540, NM(103), SITE(47882)); add(t77034, Value(G.AHEAD2_4629)); })) - num(s2_41539));
if (((!truthy(get(g_41540, NM(66), SITE(47883))) || (d_41541 < 0.0)) || (d_41541 > 400.0))) {
return undefined;
}
double X_41542 = (num(({ Value t77035 = get(g_41540, NM(103), SITE(47884)); add(t77035, Value(G.AHEAD2_4629)); })) - 0.4); Value m3_41543 = get(f4893(get(A3_41538, NM(4), SITE(47885)), g_41540, Value(X_41542)), NM(58), SITE(47886));
{ double i_41544 = 0.0;
for (; ({ double t77037 = i_41544; less(Value(t77037), get(g_41540, NM(66), SITE(47887)), 0); }); (i_41544 = (i_41544 + 1.0))) {
{
Value p_41545 = ({ const Value t77038 = get(A3_41538, NM(1556), SITE(47888)); ({ const Value t77039[] = {Value(X_41542), add(m3_41543, ({ Value t77040 = G.EYES2_4642; element(t77040, i_41544); })), Value((G.LOW10_4638 + 0.23))}; invoke(t77038, NM(1044), SITE(47889), t77039, uint32_t(3)); }); });
(void)({ const Value t77041 = A3_41538; ({ const Value t77042[] = {p_41545, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77041, NM(1044), SITE(47890), t77042, uint32_t(4)); }); });
(void)({ const Value t77043 = A3_41538; ({ const Value t77044[] = {p_41545, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77043, NM(1044), SITE(47891), t77044, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 140662
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41991 = c.fn->held_()[0]; const Value mid6_41982 = c.fn->held_()[1]; const double at0_41984 = num(c.fn->held_()[2]); const Value side8_41974 = c.fn->held_()[3]; const double z_41973 = num(c.fn->held_()[4]);  const Value t77634 = listOf(c[0]); Value p_41995 = element(t77634, 0.0); Value u_41996 = element(t77634, 1.0); Value v_41997 = element(t77634, 2.0); 
return listed({(equal(k_41991, Value(1.0)) ? p_41995 : ({ const Value t77635 = p_41995; ({ const Value t77636[] = {Value(function(w4992, "", 2, {mid6_41982, k_41991}, 2))}; invoke(t77635, NM(16), SITE(48254), t77636, uint32_t(1)); }); })), listed({({ const Value t77637[] = {Value(at0_41984), u_41996, k_41991}; call(G.mix3_265, undefined, t77637, uint32_t(3)); }), ({ const Value t77638[] = {Value((num(side8_41974) * z_41973)), v_41997, k_41991}; call(G.mix3_265, undefined, t77638, uint32_t(3)); })})});
}
// function 144440
Value w5116(const Call& c) { (void)c;     Value p_42747 = c[0]; Value q2_42748 = c[1]; 
return Value((num(p_42747) - num(q2_42748)));
}
// function 144570
Value w5150(const Call& c) { (void)c;     Value q2_42878 = c[0]; 
return element(get(q2_42878, NM(124), SITE(49324)), 2.0);
}
// function 156165
Value w5411(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44613 = num(c.fn->held_()[0]); const Value G22_44604 = c.fn->held_()[1];  Value p2_44629 = c[0]; Value w_44630 = c[1]; 
return Value(({ double t82212 = (num(w_44630) * top3_44613); (t82212 * (1.0 + ({ double t82211 = (num(get(G22_44604, NM(183), SITE(51118))) - 1.0); (t82211 * num(({ const Value t82210[] = {Value(((num(p2_44629) - num(get(G22_44604, NM(2020), SITE(51119)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82210, uint32_t(3)); }))); }))); }));
}
// lasts 156510
Value f5434(Value m3_44807, Value o_44808) { Globals& G = *now_; 
if (truthy(get(m3_44807, NM(2034), SITE(51272)))) {
{
{ double i_44809 = 0.0;
for (; (i_44809 < 3.0); (i_44809 = (i_44809 + 1.0))) {
if ((equal(({ Value t82482 = get(m3_44807, NM(2034), SITE(51273)); element(t82482, i_44809); }), o_44808) && ({ double t82485 = ({ Value t82484 = G.T4_5196; (num(t82484) - num(({ Value t82483 = get(m3_44807, NM(2035), SITE(51274)); element(t82483, i_44809); }))); }); (t82485 < G.ONCE2_5190); }))) {
(void)({ Value t82487 = get(m3_44807, NM(2035), SITE(51275)); double t82488 = i_44809; ({ const Value t82486 = G.T4_5196; put(t82487, Value(t82488), t82486); t82486; }); });
}
} }
}
}
return undefined;
}
// path4 164726
Value f5497(Value a2_45217, Value b_45218, Value c2_45195, double n3_45197, Value x_45190, Value l_45198, double r4_45199, double base11_45201, double lo_45202, double span7_45205, double T6_45204, Value L5_45196) { 
double i0_45219 = std::ceil((({ double t83219 = (num(a2_45217) - num(get(c2_45195, NM(103), SITE(51904)))); (t83219 / num(get(c2_45195, NM(85), SITE(51905)))); }) * n3_45197)); double i1_45220 = std::floor((({ double t83220 = (num(b_45218) - num(get(c2_45195, NM(103), SITE(51906)))); (t83220 / num(get(c2_45195, NM(85), SITE(51907)))); }) * n3_45197));
(void)({ const Value t83221 = x_45190; ({ const Value t83222[] = {f5494(a2_45217, l_45198, c2_45195, r4_45199), Value(f5496(a2_45217, base11_45201, lo_45202, span7_45205, T6_45204, c2_45195, n3_45197, L5_45196))}; invoke(t83221, NM(326), SITE(51908), t83222, uint32_t(2)); }); });
{ double i_45221 = i0_45219;
for (; (i_45221 <= i1_45220); (i_45221 = (i_45221 + 1.0))) {
(void)({ const Value t83224 = x_45190; ({ const Value t83225[] = {f5494(({ Value t83227 = get(c2_45195, NM(103), SITE(51909)); add(t83227, Value(({ double t83226 = (i_45221 / n3_45197); (t83226 * num(get(c2_45195, NM(85), SITE(51910)))); }))); }), l_45198, c2_45195, r4_45199), Value(f5496(({ Value t83229 = get(c2_45195, NM(103), SITE(51911)); add(t83229, Value(({ double t83228 = (i_45221 / n3_45197); (t83228 * num(get(c2_45195, NM(85), SITE(51912)))); }))); }), base11_45201, lo_45202, span7_45205, T6_45204, c2_45195, n3_45197, L5_45196))}; invoke(t83224, NM(276), SITE(51913), t83225, uint32_t(2)); }); });
} }
(void)({ const Value t83230 = x_45190; ({ const Value t83231[] = {f5494(b_45218, l_45198, c2_45195, r4_45199), Value(f5496(b_45218, base11_45201, lo_45202, span7_45205, T6_45204, c2_45195, n3_45197, L5_45196))}; invoke(t83230, NM(276), SITE(51914), t83231, uint32_t(2)); }); });
return undefined;
}
// thin2 165641
double f5521(Value B14_45344, double n3_45345, Value w_45346, Value h4_45347, Value most2_45348) { Globals& G = *now_; if (missing(most2_45348)) most2_45348 = Value(G.MOST20_5491); 
double sum5_45349 = 0.0;
{ double j_45351 = 0.0;
for (; (j_45351 < n3_45345); (void)(j_45351 = (j_45351 + 6.0))) {
{
Value r4_45352 = element(B14_45344, (j_45351 + 2.0)); double on14_45353 = ({ Value t83477 = ({ const Value t83469[] = {Value(({ double t83472 = ({ double t83471 = ({ double t83470 = (num(w_45346) / 2.0); (t83470 + (0.75 * num(r4_45352))); }); (t83471 - std::fabs(num(element(B14_45344, j_45351)))); }); (t83472 / ((0.5 * num(r4_45352)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83469, uint32_t(1)); }); (num(t83477) * num(({ const Value t83473[] = {Value(({ double t83476 = ({ double t83475 = ({ double t83474 = (num(h4_45347) / 2.0); (t83474 + (0.75 * num(r4_45352))); }); (t83475 - std::fabs(num(element(B14_45344, (j_45351 + 1.0))))); }); (t83476 / ((0.5 * num(r4_45352)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83473, uint32_t(1)); }))); }); double part3_45354 = ({ double t83479 = ((0.85 * num(r4_45352)) * num(r4_45352)); (t83479 / ({ double t83478 = (num(r4_45352) * num(r4_45352)); (t83478 + ((0.4 * num(w_45346)) * num(h4_45347))); })); });
(void)({ const double t83480 = on14_45353; put(B14_45344, Value((j_45351 + 4.0)), Value(t83480)); t83480; });
(void)(sum5_45349 = ({ double t83481 = sum5_45349; (t83481 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45344, (j_45351 + 3.0))) * on14_45353) * part3_45354))))); }));
}
} }
double k_45350 = ((sum5_45349 > 0.0) ? Jmin(1.0, ({ double t83482 = (-std::log((1.0 - num(most2_45348)))); (t83482 / sum5_45349); })) : 1.0);
{ double j_45355 = 0.0;
for (; (j_45355 < n3_45345); (void)(j_45355 = (j_45355 + 6.0))) {
(void)({ double t83485 = (j_45355 + 5.0); ({ const double t83484 = (1.0 - (num(element(B14_45344, (j_45355 + 4.0))) * (1.0 - k_45350))); put(B14_45344, Value(t83485), Value(t83484)); t83484; }); });
} }
return (1.0 - std::exp(((-sum5_45349) * k_45350)));
}
// put8 170949
Value f5564(Value t2_45627, Value R6_45621, Box* he2_45488, Box* his2_45489) { 
return (truthy(R6_45621) ? ({ const Value t83985 = ({ const Value t83982 = ({ const Value t83980 = t2_45627; ({ const Value t83981[] = {TX(3082), get(R6_45621, NM(126), SITE(52688))}; invoke(t83980, NM(1654), SITE(52689), t83981, uint32_t(2)); }); }); ({ const Value t83983[] = {TX(3083), ({ const Value t83984[] = {R6_45621}; call(he2_45488->v, undefined, t83984, uint32_t(1)); })}; invoke(t83982, NM(1654), SITE(52690), t83983, uint32_t(2)); }); }); ({ const Value t83986[] = {TX(3084), ({ const Value t83987[] = {R6_45621}; call(his2_45489->v, undefined, t83987, uint32_t(1)); })}; invoke(t83985, NM(1654), SITE(52691), t83986, uint32_t(2)); }); }) : t2_45627);
}
// standing3 171973
Value w5663(const Call& c) { (void)c;     Value x_45871 = c[0]; Value t84682 = c[1]; if (t84682.undef()) t84682 = Value(object()); const Value t84683 = t84682; needObject(t84683); Value t84684 = get(t84683, NM(576), SITE(53365)); if (t84684.undef()) t84684 = TX(3235); Value day17_45872 = t84684; Value t84685 = get(t84683, NM(2196), SITE(53366)); if (t84685.undef()) t84685 = TX(2); Value them_45873 = t84685; 
Value l_45874 = listed({TX(2649)}); Value s2_45875 = get(get(x_45871, NM(103), SITE(53367)), NM(2197), SITE(53368));
if ((!truthy(s2_45875) || equal(day17_45872, TX(3236)))) {
return ({ const Value t84686 = l_45874; ({ const Value t84687[] = {TX(67)}; invoke(t84686, NM(17), SITE(53369), t84687, uint32_t(1)); }); });
}
Value e_45876 = get(s2_45875, NM(101), SITE(53370)); bool open11_45877 = (({ Value t84688 = get(get(x_45871, NM(550), SITE(53371)), NM(2198), SITE(53372)); equal(t84688, ({ 0.0; undefined; })); }) && less(get(x_45871, NM(126), SITE(53373)), Value(24.0), 2));
if (!equal(them_45873, TX(2651))) {
{
if (!truthy(get(s2_45875, NM(49), SITE(53374)))) {
{
if (!truthy(({ const Value t84689 = e_45876; !truthy(t84689) ? t84689 : Value(less(get(x_45871, NM(126), SITE(53375)), Value(19.0), 3)); }))) {
(void)({ const Value t84690 = l_45874; ({ const Value t84691[] = {TX(2651)}; invoke(t84690, NM(2), SITE(53376), t84691, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_45876, TX(3237)) && equal(get(x_45871, NM(126), SITE(53377)), Value(20.0)))) {
(void)({ const Value t84692 = l_45874; ({ const Value t84693[] = {TX(2652)}; invoke(t84692, NM(2), SITE(53378), t84693, uint32_t(1)); }); });
} else {
if ((open11_45877 && (equal(e_45876, TX(3238)) || (equal(e_45876, TX(3239)) && less(get(x_45871, NM(126), SITE(53379)), Value(20.0), 1))))) {
(void)({ const Value t84694 = l_45874; ({ const Value t84695[] = {TX(2651)}; invoke(t84694, NM(2), SITE(53380), t84695, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t84697 = ({ Value t84696 = get(get(x_45871, NM(550), SITE(53381)), NM(2199), SITE(53382)); !equal(t84696, ({ 0.0; undefined; })); }); t84697 ? Value(t84697) : get(get(x_45871, NM(116), SITE(53383)), NM(2199), SITE(53384)); }))) {
(void)({ const Value t84698 = l_45874; ({ const Value t84699[] = {TX(2650)}; invoke(t84698, NM(2), SITE(53385), t84699, uint32_t(1)); }); });
}
return ({ const Value t84700 = l_45874; ({ const Value t84701[] = {TX(67)}; invoke(t84700, NM(17), SITE(53386), t84701, uint32_t(1)); }); });
}
// on14 172858
Value f5771(Value k_46291, Value mine7_46282, Value car3_46279, Value out10_46286) { 
if (truthy(({ const Value t85686 = mine7_46282; !truthy(t85686) ? t85686 : Value(!truthy(element(get(car3_46279, NM(2059), SITE(54329)), k_46291))); }))) {
(void)({ const Value t85687 = out10_46286; ({ const Value t85688[] = {k_46291}; invoke(t85687, NM(2), SITE(54330), t85688, uint32_t(1)); }); });
}
return undefined;
}
// function 174446
Value w5864(const Call& c) { (void)c;     Value c2_46619 = c[0]; 
return add(TX(3610), c2_46619);
}
// function 174548
Value w5875(const Call& c) { (void)c;     Value x_46655 = c[0]; 
return get(x_46655, NM(126), SITE(55517));
}
// won 174680
Value f5903(Value s2_46740) { 
return ({ const bool t87252 = equal(({ Value t87247; t87247 = ({ const Value t87248 = get(s2_46740, NM(2240), SITE(55767)); if (t87248.none()) goto L87246; get(t87248, NM(1912), SITE(55768)); }); L87246: t87247; }), TX(3306)); t87252 ? Value(t87252) : ({ Value t87250; t87250 = ({ const Value t87251 = get(s2_46740, NM(2240), SITE(55769)); if (t87251.none()) goto L87249; get(t87251, NM(2251), SITE(55770)); }); L87249: t87250; }); });
}
// function 175170
Value w5931(const Call& c) { (void)c;     Value id_46896 = c[0]; 
return id_46896;
}
// function 175435
Value w5986(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46964 = c.fn->held_()[0];  Value d_47016 = c[0]; 
return glue({TX(3973), ({ const Value t88595[] = {({ const Value t88596 = global(NM(14), SITE(57157)); ({ Arr* t88597 = array(1); spread(t88597, ({ const Value t88598[] = {car3_46964, d_47016}; call(G.lastRuns_5814, undefined, t88598, uint32_t(2)); })); const Value t88597r = invoke(t88596, NM(134), SITE(57158), t88597->a, uint32_t(t88597->n)); keep(t88597); t88597r; }); })}; call(G.sec5_5709, undefined, t88595, uint32_t(1)); }), TX(3974), element(G.OVER6_5816, d_47016), TX(2883)});
}
// geo 177032
Value f6080(Value i_47345, Value sc_47346) { Globals& G = *now_; 
Value A3_47347 = element(G.ART2_708, i_47345); Value first4_47348 = element(get(A3_47347, NM(236), SITE(57657)), 0.0); Value end2_47349 = ({ const Value t89386 = get(A3_47347, NM(236), SITE(57658)); ({ const Value t89387[] = {Value((-1.0))}; invoke(t89386, NM(81), SITE(57659), t89387, uint32_t(1)); }); }); Value c2_47350 = get(sc_47346, NM(186), SITE(57660)); Value wb_47351 = get(sc_47346, NM(435), SITE(57661)); bool rear2_47352 = ({ Value t89388 = get(c2_47350, NM(2134), SITE(57662)); less(t89388, Value((num(wb_47351) * 0.45)), 0); }); const Value t89392 = listOf(({ const Value t89391 = ({ Value t89390 = G.ENGINES_2421; element(t89390, ({ const Value t89389[] = {i_47345}; call(G.engineOf_128, undefined, t89389, uint32_t(1)); })); }); truthy(t89391) ? t89391 : listed({Value(4.0), TX(1825)}); })); Value n3_47353 = element(t89392, 0.0); Value kind3_47354 = element(t89392, 1.0); Value across4_47355 = element(t89392, 2.0); const Value t89394 = listOf(({ const Value t89393[] = {i_47345}; call(G.engineSize_2425, undefined, t89393, uint32_t(1)); })); Value W9_47356 = element(t89394, 0.0); Value H7_47357 = element(t89394, 1.0); Value D11_47358 = ({ Value t89396 = G.DOORS_4997; element(t89396, ({ const Value t89395[] = {i_47345}; call(G.bodyOf_127, undefined, t89395, uint32_t(1)); })); }); Value sill3_47359 = ({ const Value t89397[] = {({ const Value t89402 = ({ const Value t89401 = ({ Value t89399; t89399 = ({ const Value t89400 = get(sc_47346, NM(1067), SITE(57663)); if (t89400.none()) goto L89398; get(t89400, NM(796), SITE(57664)); }); L89398: t89399; }); !t89401.none() ? t89401 : get(c2_47350, NM(796), SITE(57665)); }); !t89402.none() ? t89402 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp42_6009, undefined, t89397, uint32_t(3)); }); bool side8_47360 = ((!!truthy(across4_47355) && equal(kind3_47354, TX(1825))) || !!truthy(across4_47355));
Value D22_47361 = ({ const Value t89403 = D11_47358; !truthy(t89403) ? t89403 : (rear2_47352 ? get(D11_47358, NM(408), SITE(57666)) : get(D11_47358, NM(164), SITE(57667))); }); Value L5_47362 = (truthy(D22_47361) ? ({ const Value t89406 = ({ const Value t89404 = D22_47361; ({ const Value t89405[] = {TX(67)}; invoke(t89404, NM(20), SITE(57668), t89405, uint32_t(1)); }); }); ({ const Value t89407[] = {Value(function(w6081, "", 1, {}, 2))}; invoke(t89406, NM(16), SITE(57669), t89407, uint32_t(1)); }); }) : null); Value lid6_47363 = (truthy(({ const Value t89412 = L5_47362; !truthy(t89412) ? t89412 : Value(less(lengthOf(L5_47362, SITE(57674)), Value(2.0), 1)); })) ? listed({({ const Value t89408 = global(NM(14), SITE(57670)); ({ Arr* t89409 = array(1); spread(t89409, L5_47362); const Value t89409r = invoke(t89408, NM(134), SITE(57671), t89409->a, uint32_t(t89409->n)); keep(t89409); t89409r; }); }), ({ const Value t89410 = global(NM(14), SITE(57672)); ({ Arr* t89411 = array(1); spread(t89411, L5_47362); const Value t89411r = invoke(t89410, NM(130), SITE(57673), t89411->a, uint32_t(t89411->n)); keep(t89411); t89411r; }); })}) : null);
Value box11_47364 = (side8_47360 ? Value((num(get(c2_47350, NM(2134), SITE(57675))) - 0.02)) : (rear2_47352 ? (less(get(c2_47350, NM(2134), SITE(57678)), Value(0.0), 0) ? add(({ Value t89413 = get(c2_47350, NM(2134), SITE(57676)); add(t89413, Value((num(W9_47356) / 2.0))); }), Value(0.36)) : Value((({ Value t89414 = get(c2_47350, NM(2134), SITE(57677)); (num(t89414) - (num(W9_47356) / 2.0)); }) - 0.36))) : Value((({ Value t89415 = get(c2_47350, NM(2134), SITE(57679)); (num(t89415) - (num(W9_47356) / 2.0)); }) - 0.36))));
return made(SHAPE(999), {i_47345, get(c2_47350, NM(2134), SITE(57680)), Value(rear2_47352), Value(side8_47360), W9_47356, H7_47357, ({ const Value t89423 = ({ const Value t89421 = ({ const Value t89419 = ({ const Value t89416 = G.BELOW_6011; ({ const Value t89417[] = {({ const Value t89418[] = {i_47345}; call(G.bodyOf_127, undefined, t89418, uint32_t(1)); })}; invoke(t89416, NM(84), SITE(57681), t89417, uint32_t(1)); }); }); truthy(t89419) ? t89419 : Value(!truthy(lid6_47363)); }); truthy(t89421) ? t89421 : Value(({ Value t89420 = get(c2_47350, NM(2134), SITE(57682)); less(t89420, Value((num(element(lid6_47363, 0.0)) - 0.12)), 0); })); }); truthy(t89423) ? t89423 : Value(({ Value t89422 = get(c2_47350, NM(2134), SITE(57683)); less(t89422, add(element(lid6_47363, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47346, NM(83), SITE(57684)), TX(772)) || equal(get(sc_47346, NM(83), SITE(57685)), TX(4197))) || equal(get(sc_47346, NM(83), SITE(57686)), TX(1613)))), get(c2_47350, NM(83), SITE(57687)), Value((equal(get(sc_47346, NM(83), SITE(57688)), TX(2743)) || equal(get(sc_47346, NM(83), SITE(57689)), TX(769)))), Value((num(({ Value t89424 = get(A3_47347, NM(394), SITE(57690)); add(t89424, get(A3_47347, NM(166), SITE(57691))); })) / 2.0)), get(A3_47347, NM(394), SITE(57692)), get(A3_47347, NM(166), SITE(57693)), lengthOf(A3_47347, SITE(57694)), get(A3_47347, NM(42), SITE(57695)), wb_47351, sill3_47359, box11_47364, Value(((rear2_47352 && less(get(c2_47350, NM(2134), SITE(57696)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47349, first4_47348, Value((num(lengthOf(get(A3_47347, NM(236), SITE(57697)), SITE(57698))) - 1.0)), listed({add(({ Value t89425 = get(first4_47348, NM(7), SITE(57699)); add(t89425, get(first4_47348, NM(61), SITE(57700))); }), Value(0.22)), Value((({ Value t89426 = get(end2_47349, NM(7), SITE(57701)); (num(t89426) - num(get(end2_47349, NM(61), SITE(57702)))); }) - 0.2))}), Value(less(get(c2_47350, NM(2136), SITE(57703)), Value(0.0), 1)), (truthy(({ const Value t89433 = D11_47358; !truthy(t89433) ? t89433 : (rear2_47352 ? get(D11_47358, NM(408), SITE(57711)) : get(D11_47358, NM(164), SITE(57712))); })) ? ({ const Value t89427 = global(NM(14), SITE(57704)); ({ Arr* t89428 = array(1); spread(t89428, ({ const Value t89431 = ({ const Value t89429 = (rear2_47352 ? get(D11_47358, NM(408), SITE(57705)) : get(D11_47358, NM(164), SITE(57706))); ({ const Value t89430[] = {TX(67)}; invoke(t89429, NM(20), SITE(57707), t89430, uint32_t(1)); }); }); ({ const Value t89432[] = {Value(function(w6082, "", 1, {}, 2))}; invoke(t89431, NM(16), SITE(57708), t89432, uint32_t(1)); }); })); const Value t89428r = invoke(t89427, NM(130), SITE(57709), t89428->a, uint32_t(t89428->n)); keep(t89428); t89428r; }); }) : Value((num(get(A3_47347, NM(42), SITE(57710))) * 0.7))), (truthy(get(sc_47346, NM(1067), SITE(57717))) ? listed({get(get(sc_47346, NM(1067), SITE(57713)), NM(321), SITE(57714)), get(get(sc_47346, NM(1067), SITE(57715)), NM(322), SITE(57716))}) : null), ({ const Value t89434 = get(sc_47346, NM(1067), SITE(57718)); truthy(t89434) ? t89434 : null; })});
}
// function 177036
Value w6082(const Call& c) { (void)c;     Value q2_47366 = c[0]; 
return Value((num(element(({ const Value t89437 = q2_47366; ({ const Value t89438[] = {TX(1)}; invoke(t89437, NM(20), SITE(57720), t89438, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// hang3 177116
Value f6091(Value id_47422, Value f3_47423, Value P15_47414, Value p_47420, Value X_47418, Value B14_47419, Value k_47417) { 
Value q2_47424 = element(get(P15_47414, NM(81), SITE(57799)), id_47422);
if (truthy(q2_47424)) {
(void)({ const Value t89538 = p_47420; ({ const Value t89539[] = {({ const Value t89540[] = {get(q2_47424, NM(7), SITE(57800))}; call(X_47418, undefined, t89540, uint32_t(1)); }), Value((num(B14_47419) - (num(get(q2_47424, NM(8), SITE(57801))) * num(k_47417)))), f3_47423}; invoke(t89538, NM(81), SITE(57802), t89539, uint32_t(3)); }); });
}
return undefined;
}
// at 177531
Value w6140(const Call& c) { (void)c;   const Value at19_47571 = c.fn->held_()[0]; const Value a2_47569 = c.fn->held_()[1]; const Value c2_47555 = c.fn->held_()[2]; const double T1_47570 = num(c.fn->held_()[3]); const Value y02_47565 = c.fn->held_()[4]; const double y12_47566 = num(c.fn->held_()[5]); const bool swap4_47561 = truthy(c.fn->held_()[6]); const Value X_47564 = c.fn->held_()[7]; const double end2_47567 = num(c.fn->held_()[8]); const double mx_47568 = num(c.fn->held_()[9]); const Value up6_47563 = c.fn->held_()[10]; const Value i1_47559 = c.fn->held_()[11]; const Value i2_47560 = c.fn->held_()[12];  Value t_47587 = c[0]; 
if (less(t_47587, Value(8.7), 0)) {
return f6133(t_47587, T1_47570, y02_47565, y12_47566, swap4_47561, X_47564, end2_47567, c2_47555, mx_47568, up6_47563, i1_47559, i2_47560);
}
Value q2_47588 = ({ const Value t89838 = a2_47569; ({ const Value t89839[] = {t_47587}; invoke(t89838, NM(81), SITE(57980), t89839, uint32_t(1)); }); });
for (Walk t89840(get(q2_47588, NM(2413), SITE(57981))); t89840.next();) { Value m3_47589 = t89840.now();
if (equal(get(m3_47589, NM(425), SITE(57982)), TX(3154))) {
(void)({ const Value t89841 = get(c2_47555, NM(425), SITE(57983)); set(m3_47589, NM(425), t89841, SITE(57984)); t89841; });
}
}
return q2_47588;
}
// mostly 181163
Value f6498(Value c2_48701, Value d_48702) { 
const Value t92740 = c2_48701; needObject(t92740); Value P15_48703 = get(t92740, NM(876), SITE(59604)); Value G22_48704 = get(t92740, NM(703), SITE(59605)); bool v_48705 = !equal(get(d_48702, NM(152), SITE(59606)), TX(766)); Value X_48706 = add(get(P15_48703, NM(61), SITE(59607)), Value(0.15)); double len3_48707 = 11.2;
return made(SHAPE(1041), {Value(len3_48707), (v_48705 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6499, "view", 1, {Value(v_48705), X_48706}, 2)), ({ Arr* t92741 = array(3); t92741->push(listed({Value(0.4), TX(3051), TX(4744)})); spread(t92741, (v_48705 ? listed({listed({Value(4.5), TX(3051), TX(4745)})}) : Value(array()))); t92741->push(listed({Value((v_48705 ? 8.0 : 5.0)), TX(3070), TX(4746)})); Value{t92741}; }), listed({listed({Value(3.6), TX(1405), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1405), Value(2.0), Value(0.6)})}), Value(function(w6500, "at", 1, {X_48706, Value(v_48705), d_48702, G22_48704}, 0))});
}
// at 181498
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_48955 = c.fn->held_()[0]; const Value cy_48956 = c.fn->held_()[1]; const Value c2_48953 = c.fn->held_()[2]; const Value mx_48957 = c.fn->held_()[3];  Value t_48958 = c[0]; 
double u_48959 = ({ Value t93248 = ({ const Value t93246[] = {t_48958, Value(0.7), Value(1.2)}; call(G.S39_6251, undefined, t93246, uint32_t(3)); }); (num(t93248) * (1.0 - num(({ const Value t93247[] = {t_48958, Value(2.6), Value(3.1)}; call(G.S39_6251, undefined, t93247, uint32_t(3)); })))); }); Value x_48960 = add(cx_48955, Value((0.13 * u_48959))); Value y_48961 = add(cy_48956, Value((0.05 * u_48959))); Value f3_48962 = ({ const Value t93249[] = {Value(((num(t_48958) - 1.4) / 0.32))}; call(G.clamp51_6248, undefined, t93249, uint32_t(1)); }); Value m3_48963 = ({ Value t93250 = get(c2_48953, NM(425), SITE(59933)); Value t93251 = listed({listed({Value(0.0), mx_48957, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(0.7), mx_48957, TX(4243)}), listed({Value(3.1), mx_48957, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(3.9), mx_48957, TX(4243)})}); f6104(t_48958, t93250, t93251, made(SHAPE(272), {Value((-1.0))})); });
(void)({ Value t93255 = add(x_48960, Value(0.05)); Value t93256 = add(y_48961, Value((less(t_48958, Value(0.7), 0) ? (0.03 * num(({ const Value t93252[] = {t_48958, Value(0.02)}; call(G.swing2_6028, undefined, t93252, uint32_t(2)); }))) : (truthy(({ const Value t93254[] = {t_48958, Value(3.1), Value(3.9)}; call(G.on9_6252, undefined, t93254, uint32_t(3)); })) ? (0.03 * num(({ const Value t93253[] = {t_48958, Value(3.12)}; call(G.swing2_6028, undefined, t93253, uint32_t(2)); }))) : 0.0)))); f6105(m3_48963, t93255, t93256, made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_48963}), listed({Value(function(w6554, "", 1, {x_48960, y_48961, Value(u_48959), t_48958, f3_48962}, 2))})});
}
// function 182130
Value w6645(const Call& c) { (void)c;   const Value visit3_49284 = c.fn->held_()[0]; const Value mem_49281 = c.fn->held_()[1];  Value id2_49290 = c[0]; 
return Value(((num(visit3_49284) - num(({ const Value t93818 = element(mem_49281, id2_49290); !t93818.none() ? t93818 : Value((-99.0)); }))) > 10.0));
}
// at 184428
Value w6714(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49601 = c.fn->held_()[0]; const Value b_49602 = c.fn->held_()[1]; const double cut3_49603 = num(c.fn->held_()[2]); const Value e_49600 = c.fn->held_()[3];  Value t_49606 = c[0]; 
double j_49607 = (0.006 * std::sin((num(t_49606) * 88.0))); Value men_49608 = listed({made(SHAPE(1077), {TX(3154), a2_49601, Value((-1.0)), (less(t_49606, Value(4.0), 0) ? TX(1396) : TX(1261)), t_49606}), made(SHAPE(1077), {TX(4644), add(a2_49601, Value(1.2)), Value((-1.0)), (less(t_49606, Value(3.2), 0) ? TX(1209) : TX(4669)), t_49606})});
if (!equal(b_49602, TX(3154))) {
(void)({ const Value t94418 = men_49608; ({ const Value t94419[] = {made(SHAPE(1167), {b_49602, add(a2_49601, Value(0.56)), Value((-1.0)), (less(t_49606, Value(3.4), 0) ? TX(1396) : TX(1261)), Value(Jmax(0.0, (num(t_49606) - 3.4))), Value(1.0)})}; invoke(t94418, NM(2), SITE(60721), t94419, uint32_t(1)); }); });
}
return made(SHAPE(1170), {made(SHAPE(1171), {Value(1.0), Value(true), Value(j_49607)}), men_49608, made(SHAPE(1053), {({ const Value t94420[] = {t_49606, Value((cut3_49603 - 0.4)), Value((cut3_49603 + 1.0))}; call(G.S42_6363, undefined, t94420, uint32_t(3)); })}), Value(function(w6715, "fx", 2, {t_49606, e_49600}, 2))});
}
// function 840
Value w7045(const Call& c) { (void)c;   const Value had_50724 = c.fn->held_()[0];  Value c2_50725 = c[0]; 
return Value(!truthy(({ const Value t98496 = had_50724; ({ const Value t98497[] = {element(c2_50725, 0.0)}; invoke(t98496, NM(443), SITE(64849), t98497, uint32_t(1)); }); })));
}
// function 901
Value w7051(const Call& c) { (void)c;   const Value n3_50758 = c.fn->held_()[0]; const Value x_50748 = c.fn->held_()[1];  Value a2_50760 = c[0]; Value q2_50761 = c[1]; 
return add(a2_50760, ((less(q2_50761, TX(10), 3) && less(q2_50761, TX(14), 2)) ? n3_50758 : get(({ const Value t98592 = x_50748; ({ const Value t98593[] = {q2_50761}; invoke(t98592, NM(28), SITE(64906), t98593, uint32_t(1)); }); }), NM(29), SITE(64907))));
}
// clear 1256
Value w7111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99198(({ Arr* t99199 = array(4); spread(t99199, get(self, NM(112), SITE(65495))); t99199->push(TX(1663)); t99199->push(TX(199)); t99199->push(TX(5387)); Value{t99199}; })); t99198.next();) { Value k_51045 = t99198.now();
(void)({ Value t99202 = get(self, NM(2703), SITE(65498)); ({ const Value t99201 = ({ const Value t99200[] = {get(self, NM(126), SITE(65496))}; construct(global(NM(205), SITE(65497)), t99200, uint32_t(1)); }); put(t99202, k_51045, t99201); t99201; }); });
}
(void)({ const double t99203 = 0.0; set(self, NM(495), Value(t99203), SITE(65499)); t99203; });
return undefined;
}
// Q6 1968
Value f7193(double m3_51498, Value f3_51499, Value clk2_51199, Value clamp64_51201, Value p_51491, Value R6_51496) { 
Value w_51500 = ({ const Value t100256[] = {Value(((m3_51498 - 34.0) + (68.0 * num(({ const Value t100257[] = {f3_51499}; call(clamp64_51201, undefined, t100257, uint32_t(1)); })))))}; call(clk2_51199, undefined, t100256, uint32_t(1)); });
(void)({ const Value t100258 = p_51491; ({ const Value t100259[] = {R6_51496, Value(2.2), Value(((-108.0) + (std::cos(num(w_51500)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51500)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51500)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51500)) * 36.0)))}; invoke(t100258, NM(49), SITE(66215), t100259, uint32_t(6)); }); });
return undefined;
}
// function 2495
Value w7230(const Call& c) { (void)c;   const Value p_51762 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value W9_51768 = c.fn->held_()[2];  const Value t101001 = listOf(c[0]); Value X_51772 = element(t101001, 0.0); Value f3_51773 = element(t101001, 1.0); Value q2_51774 = element(t101001, 2.0); Value d_51775 = element(t101001, 3.0); 
return ({ const Value t101002 = p_51762; ({ const Value t101003[] = {Value((num(X_51772) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t101004[] = {f3_51773}; call(clamp64_51201, undefined, t101004, uint32_t(1)); })))), Value(5.0), ((less(d_51775, Value(0.0), 0) ? less(f3_51773, q2_51774, 0) : less(f3_51773, q2_51774, 1)) ? TX(5856) : W9_51768)}; invoke(t101002, NM(120), SITE(66658), t101003, uint32_t(5)); }); });
}
// function 2808
Value w7256(const Call& c) { (void)c;   const Value p_51961 = c.fn->held_()[0]; const Value l_51967 = c.fn->held_()[1]; const Value m3_51968 = c.fn->held_()[2];  const Value t101485 = listOf(c[0]); Value c2_51973 = element(t101485, 0.0); Value on14_51974 = element(t101485, 1.0); Value i_51975 = c[1]; 
return ({ const Value t101486 = p_51961; ({ const Value t101487[] = {Value(({ double t101488 = (num(l_51967) - 15.0); (t101488 + (num(i_51975) * 15.0)); })), Value((num(m3_51968) - 28.0)), Value(4.8), (truthy(on14_51974) ? c2_51973 : TX(652))}; invoke(t101486, NM(349), SITE(66938), t101487, uint32_t(4)); }); });
}
// live 6086
Value w7515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53540 = c[0]; Value S44_53541 = c[1]; Value D11_53542 = c[2]; Value v_53543 = c[3]; 
Value t_53544 = get(v_53543, NM(174), SITE(69369)); Value V5_53545 = ({ const Value t105406 = self; ({ const Value t105407[] = {D11_53542}; invoke(t105406, NM(789), SITE(69370), t105407, uint32_t(1)); }); }); Value R6_53546 = TX(6480);
for (Walk t105408(listed({listed({Value((-74.0)), ({ const Value t105410[] = {t_53544}; call(G.water_156, undefined, t105410, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105411[] = {t_53544, D11_53542}; call(G.fuel_157, undefined, t105411, uint32_t(2)); })})})); t105408.next();) { const Value t105409 = listOf(t105408.now()); Value m3_53547 = element(t105409, 0.0); Value f3_53548 = element(t105409, 1.0);
{
Value w_53549 = ({ const Value t105412[] = {Value((212.0 - (64.0 * num(({ const Value t105413[] = {f3_53548, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105413, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105412, uint32_t(1)); }); double c2_53550 = std::cos(num(w_53549)); double s2_53551 = std::sin(num(w_53549));
(void)({ const Value t105414 = p_53540; ({ const Value t105415[] = {R6_53546, Value(2.0), add(m3_53547, Value((c2_53550 * 59.0))), Value((s2_53551 * 59.0)), add(m3_53547, Value((c2_53550 * 51.0))), Value((s2_53551 * 51.0))}; invoke(t105414, NM(49), SITE(69371), t105415, uint32_t(6)); }); });
}
}
(void)({ const Value t105416 = p_53540; ({ const Value t105417[] = {get(v_53543, NM(38), SITE(69372)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105418 = v_53543; ({ const Value t105419[] = {TX(6472), TX(439)}; invoke(t105418, NM(190), SITE(69373), t105419, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(26.0)})}; invoke(t105416, NM(39), SITE(69374), t105417, uint32_t(6)); }); });
(void)({ const Value t105420[] = {p_53540, get(v_53543, NM(1110), SITE(69375)), Value(74.0), Value(27.0), Value(17.0), TX(6472), Value(34.0)}; call(G.num2_173, undefined, t105420, uint32_t(7)); });
(void)({ const Value t105426 = listed({listed({TX(5833), ({ const Value t105421 = get(v_53543, NM(220), SITE(69376)); !truthy(t105421) ? t105421 : Value(!truthy(get(t_53544, NM(2532), SITE(69377)))); })}), listed({TX(5833), ({ const Value t105424 = ({ const Value t105422 = get(v_53543, NM(220), SITE(69378)); !truthy(t105422) ? t105422 : get(t_53544, NM(2532), SITE(69379)); }); !truthy(t105424) ? t105424 : Value(less(({ const Value t105423 = get(t_53544, NM(2695), SITE(69380)); truthy(t105423) ? t105423 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t105425 = get(v_53543, NM(220), SITE(69381)); !truthy(t105425) ? t105425 : Value(!!truthy(get(t_53544, NM(2696), SITE(69382)))); })})}); ({ const Value t105427[] = {Value(function(w7516, "", 2, {p_53540}, 2))}; invoke(t105426, NM(21), SITE(69383), t105427, uint32_t(1)); }); });
for (Walk t105428(listed({listed({Value((-74.0)), ({ const Value t105430 = p_53540; ({ const Value t105431[] = {S44_53541, get(v_53543, NM(0), SITE(69384))}; invoke(t105430, NM(1502), SITE(69385), t105431, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105432 = p_53540; ({ const Value t105433[] = {V5_53545, Value(({ Value t105434 = get(v_53543, NM(1991), SITE(69386)); (num(t105434) * num(get(G.U_21, NM(152), SITE(69387)))); }))}; invoke(t105432, NM(1502), SITE(69388), t105433, uint32_t(2)); }); })})})); t105428.next();) { const Value t105429 = listOf(t105428.now()); Value m3_53555 = element(t105429, 0.0); Value w_53556 = element(t105429, 1.0);
{
(void)({ const Value t105435 = p_53540; ({ const Value t105436[] = {m3_53555, Value(0.0), w_53556, TX(5537), Value(55.0), Value(3.6), R6_53546, Value(0.0)}; invoke(t105435, NM(1512), SITE(69389), t105436, uint32_t(8)); }); });
(void)({ const Value t105437 = p_53540; ({ const Value t105438[] = {m3_53555, Value(0.0), Value(10.0), TX(5568)}; invoke(t105437, NM(349), SITE(69390), t105438, uint32_t(4)); }); });
(void)({ const Value t105439 = p_53540; ({ const Value t105440[] = {m3_53555, Value(0.0), Value(10.0), Value(0.9), TX(6481)}; invoke(t105439, NM(48), SITE(69391), t105440, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6898
Value w7610(const Call& c) { (void)c;   const Value v_53923 = c.fn->held_()[0]; const Value S44_53921 = c.fn->held_()[1];  Value f3_53925 = c[0]; 
return (truthy(({ const Value t106608 = v_53923; ({ const Value t106609[] = {f3_53925}; invoke(t106608, NM(66), SITE(70180), t106609, uint32_t(1)); }); })) ? (less(f3_53925, get(S44_53921, NM(24), SITE(70179)), 3) ? TX(5856) : TX(6682)) : Value(0.0));
}
// v 7504
Value w7666(const Call& c) { (void)c;     Value t_54267 = c[0]; 
return ({ const Value t107415 = get(t_54267, NM(2694), SITE(71071)); !t107415.none() ? t107415 : Value(20.0); });
}
// num 7545
Value w7679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54306 = c[0]; Value x_54307 = c[1]; Value y_54308 = c[2]; Value h4_54309 = c[3]; Value c2_54310 = c[4]; Value t107448 = c[5]; if (t107448.undef()) t107448 = G.DIN2_199; Value st6_54311 = t107448; 
return Value((({ double t107451 = (num(h4_54309) * num(get(self, NM(2775), SITE(71094)))); (t107451 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107449 = self; ({ const Value t107450[] = {s2_54306, x_54307, y_54308, h4_54309, c2_54310, st6_54311}; invoke(t107449, NM(2732), SITE(71093), t107450, uint32_t(6)); }); }); (1.0); })));
}
// chief 8039
Value w7735(const Call& c) { Globals& G = *now_; (void)c;     Value i_54521 = c[0]; Value C7_54522 = c[1]; 
Value dial_54523 = ({ const Value t107835 = ({ Value t107833; t107833 = ({ const Value t107834 = C7_54522; if (t107834.none()) goto L107832; get(t107834, NM(2291), SITE(71441)); }); L107832: t107833; }); truthy(t107835) ? t107835 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54524 = ({ const Value t107836[] = {i_54521}; call(G.norm_225, undefined, t107836, uint32_t(1)); }); Value put7_54525 = element(G.ADDED_235, i_54521);
if (truthy(put7_54525)) {
return made(SHAPE(1387), {element(put7_54525, 0.0), element(put7_54525, 1.0), element(put7_54525, 2.0), (truthy(element(put7_54525, 3.0)) ? ({ const Value t107837 = L5_54524; ({ const Value t107838[] = {Value(function(w7736, "", 1, {put7_54525}, 2))}; invoke(t107837, NM(711), SITE(71442), t107838, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54526 = ({ const Value t107839 = L5_54524; ({ const Value t107840[] = {Value(function(w7737, "", 1, {}, 2))}; invoke(t107839, NM(711), SITE(71443), t107840, uint32_t(1)); }); });
if ((less(on14_54526, Value(0.0), 3) && !equal(get(element(L5_54524, on14_54526), NM(2176), SITE(71444)), TX(5465)))) {
{
Value c3_54531 = element(L5_54524, on14_54526);
return made(SHAPE(1388), {(truthy(get(c3_54531, NM(150), SITE(71449))) ? ({ Value t107841 = get(get(C7_54522, NM(150), SITE(71445)), NM(7), SITE(71446)); add(t107841, get(c3_54531, NM(7), SITE(71447))); }) : get(c3_54531, NM(7), SITE(71448))), (truthy(get(c3_54531, NM(150), SITE(71454))) ? ({ Value t107842 = get(get(C7_54522, NM(150), SITE(71450)), NM(8), SITE(71451)); add(t107842, get(c3_54531, NM(8), SITE(71452))); }) : get(c3_54531, NM(8), SITE(71453))), Value((({ double t107844 = (truthy(get(c3_54531, NM(150), SITE(71456))) ? 99.0 : (num(get(c3_54531, NM(4), SITE(71455))) / 2.0)); Jmin(t107844, ({ Value t107843 = get(c3_54531, NM(140), SITE(71457)); (num(t107843) * (truthy(get(c3_54531, NM(150), SITE(71458))) ? 1.5 : (equal(i_54521, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54531, NM(2778), SITE(71459))) ? Value((-1.0)) : on14_54526), get(c3_54531, NM(150), SITE(71460)), Value(1.0)});
}
}
Box* n3_54527 = box(({ const Value t107845 = L5_54524; ({ const Value t107846[] = {Value(function(w7738, "", 1, {}, 2))}; invoke(t107845, NM(711), SITE(71461), t107846, uint32_t(1)); }); }));
if (less(n3_54527->v, Value(0.0), 0)) {
{
Box* best2_54533 = box(Value(INFINITY));
(void)({ const Value t107847 = L5_54524; ({ const Value t107848[] = {Value(function(w7739, "", 2, {dial_54523, Value(reinterpret_cast<uint64_t>(best2_54533), 0), Value(reinterpret_cast<uint64_t>(n3_54527), 0)}, 2))}; invoke(t107847, NM(21), SITE(71462), t107848, uint32_t(1)); }); });
}
}
Value c2_54528 = element(L5_54524, n3_54527->v);
return (!truthy(c2_54528) ? made(SHAPE(1387), {element(dial_54523, 0.0), element(dial_54523, 1.0), element(dial_54523, 2.0), Value((-1.0))}) : made(SHAPE(1389), {(truthy(get(c2_54528, NM(2176), SITE(71464))) ? get(c2_54528, NM(7), SITE(71463)) : element(dial_54523, 0.0)), (truthy(get(c2_54528, NM(2176), SITE(71466))) ? get(c2_54528, NM(8), SITE(71465)) : element(dial_54523, 1.0)), (truthy(get(c2_54528, NM(2176), SITE(71469))) ? Value(({ Value t107850 = get(c2_54528, NM(61), SITE(71467)); Jmax(num(t107850), ({ Value t107849 = element(dial_54523, 2.0); Jmin(num(t107849), (num(get(c2_54528, NM(61), SITE(71468))) * 1.1)); })); })) : element(dial_54523, 2.0)), n3_54527->v, get(c2_54528, NM(150), SITE(71470))}));
}
// face7 8163
Value w7755(const Call& c) { (void)c;   const Value x_54578 = c.fn->held_()[0]; const Value X_54598 = c.fn->held_()[1]; const Value Y_54599 = c.fn->held_()[2]; const Value r4_54600 = c.fn->held_()[3]; const Value ink2_54587 = c.fn->held_()[4]; const Value F6_54603 = c.fn->held_()[5]; const Value tone3_54579 = c.fn->held_()[6]; const Value glow4_54580 = c.fn->held_()[7];  Value a2_54605 = c[0]; Value b_54606 = c[1]; 
Value g_54607 = ({ const Value t108087 = x_54578; ({ const Value t108088[] = {X_54598, Value((num(Y_54599) - (num(r4_54600) * 0.3))), Value((num(r4_54600) * 0.1)), X_54598, Y_54599, r4_54600}; invoke(t108087, NM(44), SITE(71714), t108088, uint32_t(6)); }); });
(void)({ const Value t108089 = g_54607; ({ const Value t108090[] = {Value(0.0), f7754(a2_54605, ({ Value t108092; t108092 = ({ const Value t108093 = F6_54603; if (t108093.none()) goto L108091; element(t108093, 0.0); }); L108091: t108092; }), undefined, tone3_54579, glow4_54580)}; invoke(t108089, NM(45), SITE(71715), t108090, uint32_t(2)); }); });
(void)({ const Value t108094 = g_54607; ({ const Value t108095[] = {Value(1.0), f7754(b_54606, ({ Value t108097; t108097 = ({ const Value t108098 = F6_54603; if (t108098.none()) goto L108096; element(t108098, 1.0); }); L108096: t108097; }), undefined, tone3_54579, glow4_54580)}; invoke(t108094, NM(45), SITE(71716), t108095, uint32_t(2)); }); });
return g_54607;
}
// constructor 8591
Value w7796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t108718 = false; set(self, NM(220), Value(t108718), SITE(72315)); t108718; });
(void)({ const Value t108719 = Value(array()); set(self, NM(855), t108719, SITE(72316)); t108719; });
(void)({ const Value t108720 = construct(global(NM(679), SITE(72317)), nullptr, uint32_t(0)); set(self, NM(2236), t108720, SITE(72318)); t108720; });
(void)({ const double t108721 = 0.0; set(self, NM(126), Value(t108721), SITE(72319)); t108721; });
(void)({ const double t108722 = 0.0; set(self, NM(1286), Value(t108722), SITE(72320)); t108722; });
(void)({ const double t108723 = 0.0; set(self, NM(2319), Value(t108723), SITE(72321)); t108723; });
(void)({ const double t108724 = 0.0; set(self, NM(2794), Value(t108724), SITE(72322)); t108724; });
(void)({ const double t108725 = 0.0; set(self, NM(1069), Value(t108725), SITE(72323)); t108725; });
(void)({ const Value t108726 = self; invoke(t108726, NM(530), SITE(72324), nullptr, uint32_t(0)); });
return self;
}
// span2 9098
Value w7875(const Call& c) { (void)c;     Value L5_55113 = c[0]; Value v_55114 = c[1]; Value way4_55115 = c[2]; 
double a2_55116 = 9.0; double b_55117 = (-9.0);
for (Walk t109418(L5_55113); t109418.next();) { Value l_55118 = t109418.now();
{ double i_55119 = 0.0; double j_55120 = (num(lengthOf(l_55118, SITE(72889))) - 1.0);
for (; ({ double t109421 = i_55119; less(Value(t109421), lengthOf(l_55118, SITE(72890)), 0); }); (void)(j_55120 = ({ const double t109419 = i_55119; i_55119 = (t109419 + 1.0); t109419; }))) {
{
Value p_55121 = element(l_55118, j_55120); Value q2_55122 = element(l_55118, i_55119);
if (({ bool t109422 = less(element(p_55121, way4_55115), v_55114, 1); !(t109422 == less(element(q2_55122, way4_55115), v_55114, 1)); })) {
{
Value x_55123 = ({ Value t109427 = element(p_55121, (1.0 - num(way4_55115))); add(t109427, Value(({ double t109426 = ({ double t109424 = ({ Value t109423 = element(q2_55122, (1.0 - num(way4_55115))); (num(t109423) - num(element(p_55121, (1.0 - num(way4_55115))))); }); (t109424 * (num(v_55114) - num(element(p_55121, way4_55115)))); }); (t109426 / ({ Value t109425 = element(q2_55122, way4_55115); (num(t109425) - num(element(p_55121, way4_55115))); })); }))); });
(void)(a2_55116 = Jmin(a2_55116, num(x_55123)));
(void)(b_55117 = Jmax(b_55117, num(x_55123)));
}
}
}
} }
}
return (({ double t109428 = b_55117; (t109428 > a2_55116); }) ? listed({Value(a2_55116), Value(b_55117)}) : null);
}
// keeps 10590
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value i_55741 = c[0]; Value p_55742 = c[1]; 
Value l_55743 = element(G.PAINTS_371, i_55741);
return (truthy(l_55743) ? ({ Obj* t110610 = object(3); copyInto(t110610, p_55742); t110610->put(NM(68), get(element(l_55743, 0.0), NM(68), SITE(73774))); t110610->put(NM(392), get(element(l_55743, 0.0), NM(392), SITE(73775))); Value{t110610}; }) : p_55742);
}
// shell 11355
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56146 = c[0]; 
Value d_56147 = ({ const Value t111312 = G.shells_449; ({ const Value t111313[] = {s2_56146}; invoke(t111312, NM(75), SITE(73965), t111313, uint32_t(1)); }); });
if (!truthy(d_56147)) {
(void)({ const Value t111314 = G.shells_449; ({ const Value t111315[] = {s2_56146, (d_56147 = add(add(TX(89), ({ const Value t111324 = ({ const Value t111322 = ({ Arr* t111316 = array(2); spread(t111316, s2_56146); spread(t111316, ({ const Value t111320 = ({ const Value t111319 = ({ const Value t111317 = s2_56146; ({ const Value t111318[] = {Value(0.0), (truthy(element(element(s2_56146, (num(lengthOf(s2_56146, SITE(73966))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111317, NM(74), SITE(73967), t111318, uint32_t(2)); }); }); invoke(t111319, NM(59), SITE(73968), nullptr, uint32_t(0)); }); ({ const Value t111321[] = {Value(function(w8078, "", 1, {}, 2))}; invoke(t111320, NM(16), SITE(73969), t111321, uint32_t(1)); }); })); Value{t111316}; }); ({ const Value t111323[] = {Value(function(w8079, "", 1, {}, 2))}; invoke(t111322, NM(16), SITE(73970), t111323, uint32_t(1)); }); }); ({ const Value t111325[] = {TX(69)}; invoke(t111324, NM(17), SITE(73971), t111325, uint32_t(1)); }); })), TX(91)))}; invoke(t111314, NM(76), SITE(73972), t111315, uint32_t(2)); }); });
}
return d_56147;
}
// lid 12465
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56369 = c[0]; 
(void)({ const Value t112268 = P15_56369; ({ const Value t112269[] = {({ const Value t112270[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112270, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112268, NM(116), SITE(74260), t112269, uint32_t(3)); }); });
(void)({ const Value t112271 = P15_56369; ({ const Value t112272[] = {({ const Value t112273[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112273, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112271, NM(116), SITE(74261), t112272, uint32_t(3)); }); });
(void)({ const Value t112274 = P15_56369; ({ const Value t112275[] = {({ const Value t112276[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112276, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112274, NM(116), SITE(74262), t112275, uint32_t(3)); }); });
return undefined;
}
// face 13162
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56473 = c[0]; 
(void)({ const Value t113154 = P15_56473; ({ const Value t113155[] = {({ const Value t113156[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113156, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113154, NM(116), SITE(74514), t113155, uint32_t(3)); }); });
return undefined;
}
// back 14471
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56711 = c[0]; 
(void)({ const Value t114354 = P15_56711; ({ const Value t114355[] = {({ const Value t114356[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114356, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114354, NM(127), SITE(74872), t114355, uint32_t(4)); }); });
{ double x_56712 = 14.0;
for (; (x_56712 < 116.0); (void)(x_56712 = (x_56712 + 25.0))) {
(void)({ const Value t114358 = P15_56711; ({ const Value t114359[] = {glue({TX(89), Value(x_56712), TX(7127), ({ const Value t114360[] = {Value((x_56712 * 1.07))}; call(G.N2_442, undefined, t114360, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114358, NM(128), SITE(74873), t114359, uint32_t(4)); }); });
(void)({ const Value t114361 = P15_56711; ({ const Value t114362[] = {glue({TX(89), Value((x_56712 + 1.8)), TX(7127), ({ const Value t114363[] = {Value(((x_56712 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114363, uint32_t(1)); }), TX(7128)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114361, NM(128), SITE(74874), t114362, uint32_t(4)); }); });
} }
(void)({ const Value t114364 = P15_56711; ({ const Value t114365[] = {({ const Value t114366[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114366, uint32_t(5)); }), TX(113)}; invoke(t114364, NM(116), SITE(74875), t114365, uint32_t(2)); }); });
(void)({ const Value t114367 = P15_56711; ({ const Value t114368[] = {({ const Value t114369[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114369, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114367, NM(117), SITE(74876), t114368, uint32_t(4)); }); });
(void)({ const Value t114370 = P15_56711; ({ const Value t114371[] = {({ const Value t114372[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114372, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114370, NM(117), SITE(74877), t114371, uint32_t(4)); }); });
(void)f134(P15_56711, Value(126.0), MISSING);
(void)({ const Value t114373[] = {P15_56711, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114373, uint32_t(4)); });
return undefined;
}
// back 14770
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56767 = c[0]; 
(void)({ const Value t114718[] = {P15_56767, ({ const Value t114719[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114719, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t114718, uint32_t(5)); });
(void)({ const Value t114720[] = {P15_56767, ({ const Value t114721[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t114721, uint32_t(5)); }), Value(function(w8335, "", 0, {P15_56767}, 2))}; call(G.inside3_452, undefined, t114720, uint32_t(3)); });
(void)({ const Value t114722[] = {P15_56767, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t114722, uint32_t(6)); });
(void)({ const Value t114723 = P15_56767; ({ const Value t114724[] = {({ const Value t114725[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t114725, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t114723, NM(117), SITE(74986), t114724, uint32_t(4)); }); });
(void)({ const Value t114726[] = {P15_56767, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7150), Value(true), Value(3.0)}; call(G.lam_7230, undefined, t114726, uint32_t(5)); });
(void)({ const Value t114727[] = {P15_56767, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7233, undefined, t114727, uint32_t(6)); });
(void)({ const Value t114728 = P15_56767; ({ const Value t114729[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t114728, NM(136), SITE(74987), t114729, uint32_t(4)); }); });
(void)({ const Value t114730 = P15_56767; ({ const Value t114731[] = {TX(287), ({ const Value t114732[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t114732, uint32_t(5)); })}; invoke(t114730, NM(133), SITE(74988), t114731, uint32_t(2)); }); });
for (Walk t114733(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t114733.next();) { Value x_56768 = t114733.now();
(void)({ const Value t114734 = P15_56767; ({ const Value t114735[] = {({ const Value t114736[] = {Value((num(x_56768) - 4.0)), Value(349.0), add(x_56768, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t114736, uint32_t(5)); }), TX(59)}; invoke(t114734, NM(116), SITE(74989), t114735, uint32_t(2)); }); });
}
(void)({ const Value t114737[] = {P15_56767, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t114737, uint32_t(3)); });
(void)({ const Value t114738[] = {P15_56767, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t114738, uint32_t(7)); });
(void)({ const Value t114739[] = {P15_56767, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t114739, uint32_t(4)); });
(void)({ const Value t114740 = P15_56767; ({ const Value t114741[] = {({ const Value t114742[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t114742, uint32_t(5)); }), TX(6947)}; invoke(t114740, NM(129), SITE(74990), t114741, uint32_t(2)); }); });
(void)({ const Value t114743 = P15_56767; ({ const Value t114744[] = {({ const Value t114745[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t114745, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114743, NM(116), SITE(74991), t114744, uint32_t(3)); }); });
return undefined;
}
// nose 14869
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56785 = c[0]; 
(void)({ const Value t114874 = P15_56785; ({ const Value t114875[] = {({ const Value t114876[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t114876, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t114874, NM(116), SITE(75036), t114875, uint32_t(2)); }); });
(void)({ const Value t114877 = P15_56785; ({ const Value t114878[] = {({ const Value t114879[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t114879, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t114877, NM(116), SITE(75037), t114878, uint32_t(3)); }); });
(void)({ const Value t114880 = P15_56785; ({ const Value t114881[] = {({ const Value t114882[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t114882, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114880, NM(135), SITE(75038), t114881, uint32_t(4)); }); });
(void)({ const Value t114883 = P15_56785; ({ const Value t114884[] = {({ const Value t114885[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t114885, uint32_t(5)); }), TX(152)}; invoke(t114883, NM(116), SITE(75039), t114884, uint32_t(2)); }); });
(void)({ const Value t114886 = P15_56785; ({ const Value t114887[] = {({ const Value t114888[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t114888, uint32_t(5)); }), TX(119)}; invoke(t114886, NM(116), SITE(75040), t114887, uint32_t(2)); }); });
(void)({ const Value t114889 = P15_56785; ({ const Value t114890[] = {TX(7158), Value(2.2), TX(152), Value(1.0)}; invoke(t114889, NM(117), SITE(75041), t114890, uint32_t(4)); }); });
(void)({ const Value t114891 = P15_56785; ({ const Value t114892[] = {({ const Value t114893[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t114893, uint32_t(5)); }), TX(149)}; invoke(t114891, NM(129), SITE(75042), t114892, uint32_t(2)); }); });
(void)({ const Value t114894[] = {P15_56785, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t114894, uint32_t(3)); });
return undefined;
}
// function 16187
Value w8442(const Call& c) { (void)c;   const Value P15_57051 = c.fn->held_()[0];   
return f132(P15_57051, 124.0, 138.0, 112.0);
}
// rear 16642
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57164 = c[0]; 
Value B14_57165 = ({ const Value t117231[] = {G.S6_585, TX(7441)}; call(G.hull_578, undefined, t117231, uint32_t(2)); });
(void)({ const Value t117232 = P15_57164; ({ const Value t117233[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117232, NM(150), SITE(75860), t117233, uint32_t(3)); }); });
(void)({ const Value t117234 = P15_57164; ({ const Value t117235[] = {({ const Value t117236[] = {TX(7442)}; call(G.m_577, undefined, t117236, uint32_t(1)); }), TX(70)}; invoke(t117234, NM(116), SITE(75861), t117235, uint32_t(2)); }); });
(void)({ const Value t117237 = P15_57164; ({ const Value t117238[] = {B14_57165}; invoke(t117237, NM(116), SITE(75862), t117238, uint32_t(1)); }); });
(void)({ const Value t117239[] = {P15_57164, B14_57165, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117239, uint32_t(6)); });
if (!truthy(get(get(P15_57164, NM(171), SITE(75863)), NM(1185), SITE(75864)))) {
(void)({ const Value t117240 = P15_57164; ({ const Value t117241[] = {({ const Value t117242[] = {TX(7443)}; call(G.s_576, undefined, t117242, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117240, NM(135), SITE(75865), t117241, uint32_t(4)); }); });
}
Value G22_57166 = ({ const Value t117243[] = {TX(7444)}; call(G.m_577, undefined, t117243, uint32_t(1)); });
(void)({ const Value t117244 = P15_57164; ({ const Value t117245[] = {G22_57166, TX(70)}; invoke(t117244, NM(116), SITE(75866), t117245, uint32_t(2)); }); });
(void)({ const Value t117246 = P15_57164; ({ const Value t117247[] = {({ const Value t117248[] = {TX(7445)}; call(G.m_577, undefined, t117248, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117246, NM(127), SITE(75867), t117247, uint32_t(4)); }); });
(void)({ const Value t117249 = P15_57164; ({ const Value t117250[] = {G22_57166, Value(0.4), TX(123), Value(0.6)}; invoke(t117249, NM(117), SITE(75868), t117250, uint32_t(4)); }); });
(void)({ const Value t117251 = P15_57164; ({ const Value t117252[] = {({ const Value t117253[] = {TX(7446)}; call(G.s_576, undefined, t117253, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117251, NM(117), SITE(75869), t117252, uint32_t(4)); }); });
(void)({ const Value t117254 = P15_57164; ({ const Value t117255[] = {({ const Value t117256[] = {TX(7447)}; call(G.s_576, undefined, t117256, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117254, NM(135), SITE(75870), t117255, uint32_t(4)); }); });
(void)({ const Value t117257 = P15_57164; ({ const Value t117258[] = {({ const Value t117259[] = {TX(7448)}; call(G.s_576, undefined, t117259, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117257, NM(128), SITE(75871), t117258, uint32_t(4)); }); });
(void)({ const Value t117260 = P15_57164; ({ const Value t117261[] = {({ const Value t117262[] = {TX(7449)}; call(G.m_577, undefined, t117262, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117260, NM(127), SITE(75872), t117261, uint32_t(4)); }); });
(void)({ const Value t117263 = P15_57164; ({ const Value t117264[] = {({ const Value t117265[] = {TX(7450)}; call(G.m_577, undefined, t117265, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117263, NM(116), SITE(75873), t117264, uint32_t(3)); }); });
(void)({ const Value t117266 = P15_57164; ({ const Value t117267[] = {({ const Value t117268[] = {TX(7450)}; call(G.m_577, undefined, t117268, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117266, NM(117), SITE(75874), t117267, uint32_t(4)); }); });
(void)({ const Value t117269 = P15_57164; ({ const Value t117270[] = {({ const Value t117271[] = {TX(7451)}; call(G.m_577, undefined, t117271, uint32_t(1)); }), TX(70)}; invoke(t117269, NM(116), SITE(75875), t117270, uint32_t(2)); }); });
{ double i_57168 = 0.0;
for (; (i_57168 < 8.0); (i_57168 = (i_57168 + 1.0))) {
(void)({ const Value t117273 = P15_57164; ({ const Value t117274[] = {({ const Value t117275[] = {glue({TX(7452), Value((77.6 + (i_57168 * 1.34))), TX(160), Value((78.8 + (i_57168 * 1.4))), TX(7453), Value((77.6 + (i_57168 * 1.34)))})}; call(G.s_576, undefined, t117275, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117273, NM(117), SITE(75876), t117274, uint32_t(4)); }); });
} }
(void)({ const Value t117276 = P15_57164; ({ const Value t117277[] = {TX(287), ({ const Value t117278[] = {TX(7454)}; call(G.m_577, undefined, t117278, uint32_t(1)); }), TX(6947)}; invoke(t117276, NM(133), SITE(75877), t117277, uint32_t(3)); }); });
Value L5_57167 = ({ const Value t117279[] = {TX(7455)}; call(G.m_577, undefined, t117279, uint32_t(1)); });
(void)({ const Value t117280 = P15_57164; ({ const Value t117281[] = {L5_57167, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117280, NM(116), SITE(75878), t117281, uint32_t(2)); }); });
(void)({ const Value t117282 = P15_57164; ({ const Value t117283[] = {TX(143), ({ const Value t117284[] = {TX(7456)}; call(G.s_576, undefined, t117284, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117282, NM(133), SITE(75879), t117283, uint32_t(3)); }); });
(void)({ const Value t117285 = P15_57164; ({ const Value t117286[] = {TX(60), ({ const Value t117287[] = {TX(7457)}; call(G.s_576, undefined, t117287, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117285, NM(133), SITE(75880), t117286, uint32_t(3)); }); });
(void)({ const Value t117288 = P15_57164; ({ const Value t117289[] = {TX(279), ({ const Value t117290[] = {TX(7458)}; call(G.s_576, undefined, t117290, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117288, NM(133), SITE(75881), t117289, uint32_t(3)); }); });
(void)({ const Value t117291 = P15_57164; ({ const Value t117292[] = {TX(279), ({ const Value t117293[] = {TX(7459)}; call(G.s_576, undefined, t117293, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117291, NM(133), SITE(75882), t117292, uint32_t(3)); }); });
(void)({ const Value t117294 = P15_57164; ({ const Value t117295[] = {({ const Value t117296[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117296, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117294, NM(129), SITE(75883), t117295, uint32_t(2)); }); });
(void)({ const Value t117297 = P15_57164; ({ const Value t117298[] = {TX(144), ({ const Value t117299[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117299, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117297, NM(133), SITE(75884), t117298, uint32_t(3)); }); });
(void)({ const Value t117300 = P15_57164; ({ const Value t117301[] = {L5_57167, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117300, NM(127), SITE(75885), t117301, uint32_t(4)); }); });
{ double y_57169 = 55.4;
for (; (y_57169 < 63.0); (void)(y_57169 = (y_57169 + 1.9))) {
(void)({ const Value t117303 = P15_57164; ({ const Value t117304[] = {glue({TX(7460), Value(y_57169), TX(7461)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117303, NM(117), SITE(75886), t117304, uint32_t(4)); }); });
} }
(void)({ const Value t117305 = P15_57164; ({ const Value t117306[] = {TX(7462), Value(0.5), TX(70), Value(0.7)}; invoke(t117305, NM(128), SITE(75887), t117306, uint32_t(4)); }); });
(void)({ const Value t117307 = P15_57164; ({ const Value t117308[] = {L5_57167, Value(0.4), TX(123), Value(0.7)}; invoke(t117307, NM(117), SITE(75888), t117308, uint32_t(4)); }); });
(void)({ const Value t117309 = P15_57164; ({ const Value t117310[] = {({ const Value t117311[] = {TX(7463)}; call(G.s_576, undefined, t117311, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117309, NM(128), SITE(75889), t117310, uint32_t(4)); }); });
(void)({ const Value t117312[] = {P15_57164, B14_57165, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117312, uint32_t(6)); });
(void)({ const Value t117313 = P15_57164; ({ const Value t117314[] = {({ const Value t117315[] = {TX(7464)}; call(G.m_577, undefined, t117315, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117313, NM(127), SITE(75890), t117314, uint32_t(4)); }); });
(void)({ const Value t117316 = P15_57164; ({ const Value t117317[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117316, NM(136), SITE(75891), t117317, uint32_t(4)); }); });
(void)({ const Value t117318 = P15_57164; ({ const Value t117319[] = {TX(7465), Value(0.35), TX(123), Value(0.45)}; invoke(t117318, NM(117), SITE(75892), t117319, uint32_t(4)); }); });
(void)({ const Value t117320 = P15_57164; ({ const Value t117321[] = {({ const Value t117322[] = {TX(7466)}; call(G.s_576, undefined, t117322, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117320, NM(128), SITE(75893), t117321, uint32_t(4)); }); });
(void)({ const Value t117323 = P15_57164; ({ const Value t117324[] = {({ const Value t117325[] = {TX(7467)}; call(G.m_577, undefined, t117325, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117323, NM(127), SITE(75894), t117324, uint32_t(4)); }); });
(void)({ const Value t117326 = P15_57164; ({ const Value t117327[] = {({ const Value t117328[] = {TX(7468)}; call(G.s_576, undefined, t117328, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117326, NM(129), SITE(75895), t117327, uint32_t(2)); }); });
(void)({ const Value t117329 = P15_57164; ({ const Value t117330[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117329, NM(153), SITE(75896), t117330, uint32_t(4)); }); });
(void)({ const Value t117331 = P15_57164; ({ const Value t117332[] = {({ const Value t117333[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117333, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117331, NM(128), SITE(75897), t117332, uint32_t(4)); }); });
return undefined;
}
// closePath 18542
Value w8532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t120928; t120928 = ({ const Value t120929 = get(self, NM(806), SITE(77165)); if (t120929.none()) goto L120927; lengthOf(t120929, SITE(77166)); }); L120927: t120928; }))) {
(void)({ const Value t120930 = get(self, NM(806), SITE(77167)); ({ const Value t120931[] = {({ Arr* t120932 = array(1); spread(t120932, element(get(self, NM(806), SITE(77168)), 0.0)); Value{t120932}; })}; invoke(t120930, NM(2), SITE(77169), t120931, uint32_t(1)); }); });
}
return undefined;
}
// function 19776
Value w8570(const Call& c) { (void)c;     Value v_57781 = c[0]; 
return listed({element(v_57781, 0.0), element(v_57781, 1.0), element(v_57781, 2.0), add(element(v_57781, 3.0), Value(0.3)), element(v_57781, 4.0)});
}
// function 20018
Value w8599(const Call& c) { (void)c;   const Value at19_57847 = c.fn->held_()[0];  Value q2_57855 = c[0]; 
return ({ const Value t121305 = (truthy(get(q2_57855, NM(270), SITE(77402))) ? ({ const Value t121303 = get(q2_57855, NM(268), SITE(77399)); ({ const Value t121304[] = {Value(0.0), Value(4.0)}; invoke(t121303, NM(74), SITE(77400), t121304, uint32_t(2)); }); }) : get(q2_57855, NM(268), SITE(77401))); ({ const Value t121306[] = {Value(function(w8600, "", 1, {at19_57847}, 2))}; invoke(t121305, NM(16), SITE(77403), t121306, uint32_t(1)); }); });
}
// rest5 20018
Value f8601(Value x_57857, Value l_57852, Value C7_57850, Value bare6_57846, Value H7_57851) { Globals& G = *now_; 
(void)({ const Value t121308 = l_57852; ({ const Value t121309[] = {listed({({ const Value t121310[] = {Value((num(x_57857) - 14.0)), Value((num(C7_57850) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121310, uint32_t(3)); }), ({ const Value t121311[] = {x_57857, Value((num(C7_57850) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121311, uint32_t(3)); }), ({ const Value t121312[] = {add(x_57857, Value(14.0)), Value((num(C7_57850) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121312, uint32_t(3)); })}), listed({({ const Value t121313[] = {x_57857, Value((num(C7_57850) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121313, uint32_t(3)); }), ({ const Value t121314[] = {x_57857, Value((num(C7_57850) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121314, uint32_t(3)); })})}; invoke(t121308, NM(2), SITE(77404), t121309, uint32_t(2)); }); });
if (!truthy(bare6_57846)) {
(void)({ const Value t121315 = l_57852; ({ Arr* t121316 = array(2); t121316->push(listed({({ const Value t121317[] = {Value((num(x_57857) - 4.6)), Value((num(element(H7_57851, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121317, uint32_t(3)); }), ({ const Value t121318[] = {add(x_57857, Value(4.6)), Value((num(element(H7_57851, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121318, uint32_t(3)); })})); spread(t121316, ({ const Value t121319 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121320[] = {Value(function(w8602, "", 1, {x_57857, C7_57850, H7_57851}, 2))}; invoke(t121319, NM(16), SITE(77405), t121320, uint32_t(1)); }); })); const Value t121316r = invoke(t121315, NM(2), SITE(77406), t121316->a, uint32_t(t121316->n)); keep(t121316); t121316r; }); });
}
return undefined;
}
// f3 23881
Value f8642(Value r4_58003, double e_58004, Box* l_57999, double t_58001, Value R6_57996) { 
return ({ const Value t121611 = l_57999->v; ({ const Value t121612[] = {listed({Value((num(r4_58003) * std::cos((t_58001 + (e_58004 / num(R6_57996)))))), Value((num(r4_58003) * std::sin((t_58001 + (e_58004 / num(R6_57996))))))})}; invoke(t121611, NM(2), SITE(77529), t121612, uint32_t(1)); }); });
}
// dress 24042
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value i_58076 = c[0]; Value coat3_58077 = c[1]; 
Value A3_58078 = element(G.ART2_708, i_58076); Value c2_58079 = (equal(element(({ const Value t121834 = coat3_58077; truthy(t121834) ? t121834 : TX(2); }), 0.0), TX(1788)) ? coat3_58077 : TX(313)); double n3_58080 = ({ double t121835 = (num(i_58076) * 7.0); Jmod(t121835, num(lengthOf(G.SUITS_723, SITE(77687)))); }); Value s2_58081 = ({ const Value t121840 = ({ const Value t121838 = ({ const Value t121836 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121837[] = {Value(function(w8682, "", 1, {Value(n3_58080)}, 2))}; invoke(t121836, NM(16), SITE(77688), t121837, uint32_t(1)); }); }); ({ const Value t121839[] = {Value(function(w8683, "", 1, {c2_58079}, 2))}; invoke(t121838, NM(208), SITE(77689), t121839, uint32_t(1)); }); }); truthy(t121840) ? t121840 : element(G.SUITS_723, 2.0); });
return ({ Obj* t121841 = object(2); copyInto(t121841, (truthy(({ Value t121843; t121843 = ({ const Value t121844 = A3_58078; if (t121844.none()) goto L121842; get(t121844, NM(2446), SITE(77690)); }); L121842: t121843; })) ? made(SHAPE(1458), {G.SUIT_699, TX(8176), TX(311)}) : made(SHAPE(1459), {element(s2_58081, 0.0), element(s2_58081, 1.0)}))); copyInto(t121841, (truthy(({ Value t121846; t121846 = ({ const Value t121847 = A3_58078; if (t121847.none()) goto L121845; get(t121847, NM(297), SITE(77692)); }); L121845: t121846; })) ? made(SHAPE(1460), {get(A3_58078, NM(297), SITE(77691))}) : Value(0.0))); Value{t121841}; });
}
// function 25404
Value w8693(const Call& c) { (void)c;     Value t_58107 = c[0]; 
Value c2_58108 = ({ const Value t121876 = t_58107; ({ const Value t121877[] = {TX(253)}; invoke(t121876, NM(202), SITE(77709), t121877, uint32_t(1)); }); }); const Value t121884 = listOf(({ const Value t121882 = ({ const Value t121880 = ({ const Value t121878 = t_58107; ({ const Value t121879[] = {TX(253), TX(2)}; invoke(t121878, NM(1654), SITE(77710), t121879, uint32_t(2)); }); }); ({ const Value t121881[] = {TX(1)}; invoke(t121880, NM(20), SITE(77711), t121881, uint32_t(1)); }); }); ({ const Value t121883[] = {global(NM(305), SITE(77712))}; invoke(t121882, NM(16), SITE(77713), t121883, uint32_t(1)); }); })); Value x_58109 = element(t121884, 0.0); Value y_58110 = element(t121884, 1.0);
return listed({x_58109, y_58110, c2_58108});
}
// vent2 25482
Value w8717(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58218 = c[0]; Value x_58219 = c[1]; Value y_58220 = c[2]; Value w_58221 = c[3]; Value h4_58222 = c[4]; Value t122024 = c[5]; if (t122024.undef()) t122024 = Value(3.0); Value n3_58223 = t122024; Value t122025 = c[6]; if (t122025.undef()) t122025 = Value(1.0); Value m3_58224 = t122025; 
(void)({ const Value t122026 = P15_58218; ({ const Value t122027[] = {({ const Value t122028[] = {x_58219, y_58220, w_58221, h4_58222, Value(0.8)}; call(G.box4_742, undefined, t122028, uint32_t(5)); }), TX(70)}; invoke(t122026, NM(116), SITE(77740), t122027, uint32_t(2)); }); });
(void)({ const Value t122029 = P15_58218; ({ const Value t122030[] = {({ const Value t122031[] = {x_58219, y_58220, w_58221, h4_58222, Value(0.8)}; call(G.box4_742, undefined, t122031, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122029, NM(117), SITE(77741), t122030, uint32_t(4)); }); });
{ double i_58225 = 1.0;
for (; less(Value(i_58225), n3_58223, 2); (i_58225 = (i_58225 + 1.0))) {
(void)({ const Value t122033 = P15_58218; ({ const Value t122034[] = {glue({TX(89), add(x_58219, Value(0.6)), TX(1), ({ const Value t122035[] = {add(y_58220, Value(({ double t122036 = (num(h4_58222) * i_58225); (t122036 / num(add(n3_58223, Value(1.0)))); })))}; call(G.R_733, undefined, t122035, uint32_t(1)); }), TX(2725), Value((num(w_58221) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122033, NM(117), SITE(77742), t122034, uint32_t(4)); }); });
} }
{ double i_58226 = 1.0;
for (; less(Value(i_58226), m3_58224, 2); (i_58226 = (i_58226 + 1.0))) {
(void)({ const Value t122038 = P15_58218; ({ const Value t122039[] = {glue({TX(89), ({ const Value t122040[] = {add(x_58219, Value(({ double t122041 = (num(w_58221) * i_58226); (t122041 / num(add(m3_58224, Value(1.0)))); })))}; call(G.R_733, undefined, t122040, uint32_t(1)); }), TX(1), add(y_58220, Value(0.6)), TX(2726), Value((num(h4_58222) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122038, NM(117), SITE(77743), t122039, uint32_t(4)); }); });
} }
return undefined;
}
// dash 29216
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59015 = c[0]; 
(void)({ const Value t128165 = P15_59015; ({ const Value t128166[] = {TX(9340), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128165, NM(116), SITE(79934), t128166, uint32_t(2)); }); });
(void)({ const Value t128167 = P15_59015; ({ const Value t128168[] = {TX(9341), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128167, NM(127), SITE(79935), t128168, uint32_t(4)); }); });
(void)({ const Value t128169 = P15_59015; ({ const Value t128170[] = {TX(9342), TX(70)}; invoke(t128169, NM(116), SITE(79936), t128170, uint32_t(2)); }); });
(void)({ const Value t128171 = P15_59015; ({ const Value t128172[] = {TX(9343), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128171, NM(117), SITE(79937), t128172, uint32_t(4)); }); });
(void)({ const Value t128173[] = {P15_59015, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128173, uint32_t(6)); });
Value M7_59016 = TX(9344);
(void)({ const Value t128174 = P15_59015; ({ const Value t128175[] = {M7_59016, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128174, NM(116), SITE(79938), t128175, uint32_t(2)); }); });
(void)({ const Value t128176 = P15_59015; ({ const Value t128177[] = {M7_59016, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128176, NM(127), SITE(79939), t128177, uint32_t(4)); }); });
(void)({ const Value t128178 = P15_59015; ({ const Value t128179[] = {M7_59016, Value(0.4), TX(70), Value(0.7)}; invoke(t128178, NM(117), SITE(79940), t128179, uint32_t(4)); }); });
(void)({ const Value t128180[] = {P15_59015, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128180, uint32_t(6)); });
(void)({ const Value t128181[] = {P15_59015, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128181, uint32_t(6)); });
(void)({ const Value t128182 = P15_59015; ({ const Value t128183[] = {({ const Value t128184[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128184, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128182, NM(116), SITE(79941), t128183, uint32_t(3)); }); });
(void)({ const Value t128185 = P15_59015; ({ const Value t128186[] = {({ const Value t128187[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128187, uint32_t(5)); }), TX(70)}; invoke(t128185, NM(116), SITE(79942), t128186, uint32_t(2)); }); });
(void)({ const Value t128188 = P15_59015; ({ const Value t128189[] = {({ const Value t128190[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128190, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128188, NM(116), SITE(79943), t128189, uint32_t(2)); }); });
(void)({ const Value t128191 = P15_59015; ({ const Value t128192[] = {({ const Value t128193[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128193, uint32_t(5)); }), TX(70)}; invoke(t128191, NM(116), SITE(79944), t128192, uint32_t(2)); }); });
(void)({ const Value t128194 = P15_59015; ({ const Value t128195[] = {TX(9345), Value(0.5), TX(129), Value(0.8)}; invoke(t128194, NM(117), SITE(79945), t128195, uint32_t(4)); }); });
(void)({ const Value t128196 = P15_59015; ({ const Value t128197[] = {({ const Value t128198[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128198, uint32_t(3)); }), TX(59)}; invoke(t128196, NM(116), SITE(79946), t128197, uint32_t(2)); }); });
for (Walk t128199(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128199.next();) { Value y_59017 = t128199.now();
{
(void)({ const Value t128200 = P15_59015; ({ const Value t128201[] = {({ const Value t128202[] = {Value((-27.6)), y_59017, Value(2.2)}; call(G.ell_805, undefined, t128202, uint32_t(3)); }), TX(70)}; invoke(t128200, NM(116), SITE(79947), t128201, uint32_t(2)); }); });
(void)({ const Value t128203 = P15_59015; ({ const Value t128204[] = {({ const Value t128205[] = {Value((-27.6)), y_59017, Value(2.2)}; call(G.ell_805, undefined, t128205, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128203, NM(117), SITE(79948), t128204, uint32_t(4)); }); });
(void)({ const Value t128206 = P15_59015; ({ const Value t128207[] = {glue({TX(9346), y_59017, TX(9347)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128206, NM(117), SITE(79949), t128207, uint32_t(4)); }); });
}
}
(void)({ const Value t128208[] = {P15_59015, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128208, uint32_t(6)); });
(void)({ const Value t128209 = P15_59015; ({ const Value t128210[] = {TX(9348), Value(0.5), TX(70), Value(0.6)}; invoke(t128209, NM(117), SITE(79950), t128210, uint32_t(4)); }); });
(void)({ const Value t128211 = P15_59015; ({ const Value t128212[] = {TX(9349), TX(70), Value(0.6)}; invoke(t128211, NM(116), SITE(79951), t128212, uint32_t(3)); }); });
(void)({ const Value t128213[] = {P15_59015, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128213, uint32_t(3)); });
return undefined;
}
// front 31393
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59578 = c[0]; 
(void)({ const Value t131946 = P15_59578; ({ const Value t131947[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t131946, NM(150), SITE(81410), t131947, uint32_t(3)); }); });
(void)({ const Value t131948 = P15_59578; ({ const Value t131949[] = {TX(10078), TX(70)}; invoke(t131948, NM(116), SITE(81411), t131949, uint32_t(2)); }); });
Value O2_59579 = ({ const Value t131950[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t131950, uint32_t(1)); });
(void)({ const Value t131951[] = {P15_59578, O2_59579, Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t131951, uint32_t(5)); });
(void)({ const Value t131952[] = {P15_59578, ({ const Value t131953[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t131953, uint32_t(1)); }), ({ const Value t131954[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131954, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t131952, uint32_t(5)); });
(void)({ const Value t131955 = P15_59578; ({ const Value t131956[] = {TX(10079), Value(1.0), TX(70)}; invoke(t131955, NM(117), SITE(81412), t131956, uint32_t(3)); }); });
(void)({ const Value t131957 = P15_59578; ({ const Value t131958[] = {TX(10080), Value(1.0), TX(70)}; invoke(t131957, NM(117), SITE(81413), t131958, uint32_t(3)); }); });
(void)({ const Value t131959 = P15_59578; ({ const Value t131960[] = {({ const Value t131961[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t131961, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131959, NM(127), SITE(81414), t131960, uint32_t(4)); }); });
(void)({ const Value t131962[] = {P15_59578, TX(10081), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t131962, uint32_t(5)); });
for (Walk t131963(listed({Value(1.0)})); t131963.next();) { Value x_59585 = t131963.now();
(void)({ const Value t131964 = P15_59578; ({ const Value t131965[] = {TX(10082), Value(0.5), TX(281), Value(0.7)}; invoke(t131964, NM(128), SITE(81415), t131965, uint32_t(4)); }); });
}
(void)({ const Value t131966 = P15_59578; ({ const Value t131967[] = {TX(10083), Value(0.95), TX(70), Value(0.85)}; invoke(t131966, NM(117), SITE(81416), t131967, uint32_t(4)); }); });
(void)({ const Value t131968 = P15_59578; ({ const Value t131969[] = {TX(10084), Value(0.6), TX(70), Value(0.75)}; invoke(t131968, NM(128), SITE(81417), t131969, uint32_t(4)); }); });
(void)({ const Value t131970 = P15_59578; ({ const Value t131971[] = {TX(10085), Value(0.4), TX(123), Value(0.55)}; invoke(t131970, NM(128), SITE(81418), t131971, uint32_t(4)); }); });
(void)({ const Value t131972[] = {P15_59578, TX(10086), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; call(G.side3_843, undefined, t131972, uint32_t(5)); });
Value L5_59580 = TX(10087);
(void)({ const Value t131973 = P15_59578; ({ const Value t131974[] = {TX(10088), TX(113), Value(0.45)}; invoke(t131973, NM(129), SITE(81419), t131974, uint32_t(3)); }); });
(void)({ const Value t131975 = P15_59578; ({ const Value t131976[] = {TX(10089), Value(0.4), TX(281), Value(0.5)}; invoke(t131975, NM(128), SITE(81420), t131976, uint32_t(4)); }); });
(void)({ const Value t131977 = P15_59578; ({ const Value t131978[] = {L5_59580, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t131977, NM(129), SITE(81421), t131978, uint32_t(2)); }); });
Value i_59581 = TX(10090);
(void)({ const Value t131979 = P15_59578; ({ const Value t131980[] = {i_59581, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t131979, NM(129), SITE(81422), t131980, uint32_t(2)); }); });
(void)({ const Value t131981 = P15_59578; ({ const Value t131982[] = {i_59581, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t131981, NM(135), SITE(81423), t131982, uint32_t(4)); }); });
(void)({ const Value t131983 = P15_59578; ({ const Value t131984[] = {TX(10091), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t131983, NM(129), SITE(81424), t131984, uint32_t(2)); }); });
(void)({ const Value t131985 = P15_59578; ({ const Value t131986[] = {({ const Value t131987[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t131987, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t131985, NM(129), SITE(81425), t131986, uint32_t(2)); }); });
(void)({ const Value t131988 = P15_59578; ({ const Value t131989[] = {({ const Value t131990[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t131990, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t131988, NM(128), SITE(81426), t131989, uint32_t(4)); }); });
(void)({ const Value t131991 = P15_59578; ({ const Value t131992[] = {({ const Value t131993[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t131993, uint32_t(3)); }), TX(70)}; invoke(t131991, NM(129), SITE(81427), t131992, uint32_t(2)); }); });
(void)({ const Value t131994 = P15_59578; ({ const Value t131995[] = {TX(117), ({ const Value t131996[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t131996, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t131994, NM(133), SITE(81428), t131995, uint32_t(3)); }); });
if (!truthy(({ const Value t131997[] = {P15_59578, TX(117)}; call(G.on_841, undefined, t131997, uint32_t(2)); }))) {
(void)({ const Value t131998 = P15_59578; ({ const Value t131999[] = {({ const Value t132000[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132000, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t131998, NM(129), SITE(81429), t131999, uint32_t(3)); }); });
}
(void)({ const Value t132001 = P15_59578; ({ const Value t132002[] = {TX(7020), ({ const Value t132003[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132003, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132001, NM(133), SITE(81430), t132002, uint32_t(3)); }); });
(void)({ const Value t132004 = P15_59578; ({ const Value t132005[] = {({ const Value t132006[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132006, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132004, NM(129), SITE(81431), t132005, uint32_t(3)); }); });
(void)({ const Value t132007 = P15_59578; ({ const Value t132008[] = {TX(143), TX(10092), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132007, NM(133), SITE(81432), t132008, uint32_t(3)); }); });
for (Walk t132009(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132009.next();) { Value x_59586 = t132009.now();
(void)({ const Value t132010 = P15_59578; ({ const Value t132011[] = {glue({TX(89), x_59586, TX(9018), add(x_59586, Value(0.6)), TX(10093)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132010, NM(128), SITE(81433), t132011, uint32_t(4)); }); });
}
(void)({ const Value t132012 = P15_59578; ({ const Value t132013[] = {TX(10094), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132012, NM(128), SITE(81434), t132013, uint32_t(4)); }); });
(void)({ const Value t132014 = P15_59578; ({ const Value t132015[] = {TX(10095), TX(92), Value(0.22)}; invoke(t132014, NM(129), SITE(81435), t132015, uint32_t(3)); }); });
(void)({ const Value t132016 = P15_59578; ({ const Value t132017[] = {L5_59580, Value(0.5), TX(70), Value(0.85)}; invoke(t132016, NM(128), SITE(81436), t132017, uint32_t(4)); }); });
(void)({ const Value t132018 = P15_59578; ({ const Value t132019[] = {({ const Value t132020[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132020, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132018, NM(127), SITE(81437), t132019, uint32_t(4)); }); });
(void)({ const Value t132021 = P15_59578; ({ const Value t132022[] = {TX(10096), TX(281), Value(0.55)}; invoke(t132021, NM(129), SITE(81438), t132022, uint32_t(3)); }); });
(void)({ const Value t132023 = P15_59578; ({ const Value t132024[] = {TX(10096), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t132023, NM(135), SITE(81439), t132024, uint32_t(4)); }); });
(void)({ const Value t132025 = P15_59578; ({ const Value t132026[] = {TX(10097), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132025, NM(128), SITE(81440), t132026, uint32_t(4)); }); });
Value e_59582 = TX(10098);
(void)({ const Value t132027 = P15_59578; ({ const Value t132028[] = {e_59582, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132027, NM(127), SITE(81441), t132028, uint32_t(4)); }); });
(void)({ const Value t132029 = P15_59578; ({ const Value t132030[] = {TX(10099), Value(0.4), TX(123), Value(0.5)}; invoke(t132029, NM(128), SITE(81442), t132030, uint32_t(4)); }); });
Value m3_59583 = TX(10100);
(void)({ const Value t132031 = P15_59578; ({ const Value t132032[] = {m3_59583, TX(70)}; invoke(t132031, NM(116), SITE(81443), t132032, uint32_t(2)); }); });
for (Walk t132033(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132033.next();) { const Value t132034 = listOf(t132033.now()); Value y_59587 = element(t132034, 0.0); Value x_59588 = element(t132034, 1.0);
(void)({ const Value t132035 = P15_59578; ({ const Value t132036[] = {glue({TX(89), Value((-num(x_59588))), TX(1), add(y_59587, Value(0.4)), TX(10101), Value((num(y_59587) - 0.4)), TX(7112), Value((num(y_59587) - 0.4)), TX(67), x_59588, TX(1), add(y_59587, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132035, NM(117), SITE(81444), t132036, uint32_t(4)); }); });
}
(void)({ const Value t132037 = P15_59578; ({ const Value t132038[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132037, NM(128), SITE(81445), t132038, uint32_t(4)); }); });
(void)({ const Value t132039 = P15_59578; ({ const Value t132040[] = {TX(10103), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132039, NM(128), SITE(81446), t132040, uint32_t(4)); }); });
(void)({ const Value t132041 = P15_59578; ({ const Value t132042[] = {m3_59583, Value(0.5), TX(70), Value(0.8)}; invoke(t132041, NM(117), SITE(81447), t132042, uint32_t(4)); }); });
Value b_59584 = TX(10104);
(void)({ const Value t132043 = P15_59578; ({ const Value t132044[] = {b_59584, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132043, NM(127), SITE(81448), t132044, uint32_t(4)); }); });
(void)({ const Value t132045 = P15_59578; ({ const Value t132046[] = {TX(10105), Value(0.35), TX(123), Value(0.4)}; invoke(t132045, NM(117), SITE(81449), t132046, uint32_t(4)); }); });
(void)({ const Value t132047 = P15_59578; ({ const Value t132048[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132047, NM(136), SITE(81450), t132048, uint32_t(4)); }); });
return undefined;
}
// rocker 31566
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59632 = c[0]; Value x_59633 = c[1]; Value y_59634 = c[2]; Value t132172 = c[3]; if (t132172.undef()) t132172 = Value(2.6); Value w_59635 = t132172; Value t132173 = c[4]; if (t132173.undef()) t132173 = Value(4.2); Value h4_59636 = t132173; Value t132174 = c[5]; if (t132174.undef()) t132174 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59637 = t132174; 
(void)({ const Value t132175 = P15_59632; ({ const Value t132176[] = {({ const Value t132177[] = {x_59633, y_59634, w_59635, h4_59636, Value(0.3)}; call(G.box5_806, undefined, t132177, uint32_t(5)); }), TX(70)}; invoke(t132175, NM(116), SITE(81503), t132176, uint32_t(2)); }); });
(void)({ const Value t132178 = P15_59632; ({ const Value t132179[] = {({ const Value t132180[] = {x_59633, y_59634, w_59635, h4_59636, Value(0.3)}; call(G.box5_806, undefined, t132180, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132178, NM(117), SITE(81504), t132179, uint32_t(4)); }); });
(void)({ const Value t132181 = P15_59632; ({ const Value t132182[] = {({ const Value t132183[] = {x_59633, y_59634, Value((num(w_59635) - 0.9)), Value((num(h4_59636) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132183, uint32_t(5)); }), Value((num(y_59634) - (num(h4_59636) / 2.0))), add(y_59634, Value((num(h4_59636) / 2.0))), listed({listed({Value(0.0), face7_59637, Value(0.5)}), listed({Value(0.5), face7_59637}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132181, NM(127), SITE(81505), t132182, uint32_t(4)); }); });
return undefined;
}
// draw 32023
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59783 = c[0]; 
(void)({ const Value t132949 = P15_59783; ({ const Value t132950[] = {({ const Value t132951[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t132951, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t132949, NM(117), SITE(81805), t132950, uint32_t(4)); }); });
(void)({ const Value t132952 = P15_59783; ({ const Value t132953[] = {({ const Value t132954[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t132954, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t132952, NM(117), SITE(81806), t132953, uint32_t(4)); }); });
(void)({ const Value t132955 = P15_59783; ({ const Value t132956[] = {({ const Value t132957[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t132957, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t132955, NM(117), SITE(81807), t132956, uint32_t(4)); }); });
{ double i_59784 = 0.0;
for (; (i_59784 < 44.0); (i_59784 = (i_59784 + 1.0))) {
{
double a2_59785 = (i_59784 * 0.1428); double r4_59786 = (18.3 + (Jmod(i_59784, 3.0) * 0.35));
(void)({ const Value t132959 = P15_59783; ({ const Value t132960[] = {glue({TX(89), ({ const Value t132961 = Value((r4_59786 * std::cos(a2_59785))); ({ const Value t132962[] = {Value(2.0)}; invoke(t132961, NM(437), SITE(81808), t132962, uint32_t(1)); }); }), TX(1), ({ const Value t132963 = Value((r4_59786 * std::sin(a2_59785))); ({ const Value t132964[] = {Value(2.0)}; invoke(t132963, NM(437), SITE(81809), t132964, uint32_t(1)); }); }), TX(69), ({ const Value t132965 = Value((r4_59786 * std::cos((a2_59785 + 0.1)))); ({ const Value t132966[] = {Value(2.0)}; invoke(t132965, NM(437), SITE(81810), t132966, uint32_t(1)); }); }), TX(1), ({ const Value t132967 = Value((r4_59786 * std::sin((a2_59785 + 0.1)))); ({ const Value t132968[] = {Value(2.0)}; invoke(t132967, NM(437), SITE(81811), t132968, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t132959, NM(117), SITE(81812), t132960, uint32_t(4)); }); });
}
} }
for (Walk t132969(listed({Value(8.0), Value(172.0), Value(270.0)})); t132969.next();) { Value a2_59787 = t132969.now();
{
double c2_59788 = std::cos(((num(a2_59787) * M_PI) / 180.0)); double s2_59789 = std::sin(((num(a2_59787) * M_PI) / 180.0)); Value S44_59791 = glue({TX(89), f9017(4.0, 3.4, c2_59788, s2_59789), TX(124), f9017(9.0, 2.0, c2_59788, s2_59789), TX(67), f9017(13.0, 1.9, c2_59788, s2_59789), TX(67), f9017(18.2, 2.8, c2_59788, s2_59789), TX(69), f9017(18.2, (-2.8), c2_59788, s2_59789), TX(124), f9017(13.0, (-1.9), c2_59788, s2_59789), TX(67), f9017(9.0, (-2.0), c2_59788, s2_59789), TX(67), f9017(4.0, (-3.4), c2_59788, s2_59789), TX(91)});
(void)({ const Value t132970 = P15_59783; ({ const Value t132971[] = {S44_59791, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t132970, NM(116), SITE(81813), t132971, uint32_t(2)); }); });
(void)({ const Value t132972 = P15_59783; ({ const Value t132973[] = {S44_59791, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t132972, NM(117), SITE(81814), t132973, uint32_t(4)); }); });
(void)({ const Value t132974 = P15_59783; ({ const Value t132975[] = {glue({TX(89), f9017(11.0, 0.8, c2_59788, s2_59789), TX(69), f9017(15.4, 0.9, c2_59788, s2_59789), TX(69), f9017(15.4, (-0.9), c2_59788, s2_59789), TX(69), f9017(11.0, (-0.8), c2_59788, s2_59789), TX(91)}), TX(70)}; invoke(t132974, NM(116), SITE(81815), t132975, uint32_t(2)); }); });
}
}
(void)({ const Value t132976 = P15_59783; ({ const Value t132977[] = {({ const Value t132978[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132978, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t132976, NM(116), SITE(81816), t132977, uint32_t(2)); }); });
(void)({ const Value t132979 = P15_59783; ({ const Value t132980[] = {({ const Value t132981[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132981, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t132979, NM(127), SITE(81817), t132980, uint32_t(4)); }); });
(void)({ const Value t132982 = P15_59783; ({ const Value t132983[] = {({ const Value t132984[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132984, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132982, NM(117), SITE(81818), t132983, uint32_t(4)); }); });
(void)({ const Value t132985 = P15_59783; ({ const Value t132986[] = {({ const Value t132987[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t132987, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t132985, NM(117), SITE(81819), t132986, uint32_t(4)); }); });
(void)({ const Value t132988 = P15_59783; ({ const Value t132989[] = {({ const Value t132990[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t132990, uint32_t(3)); }), TX(152)}; invoke(t132988, NM(116), SITE(81820), t132989, uint32_t(2)); }); });
(void)({ const Value t132991 = P15_59783; ({ const Value t132992[] = {({ const Value t132993[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t132993, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132991, NM(116), SITE(81821), t132992, uint32_t(2)); }); });
return undefined;
}
// draw 32696
Value w9035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59960 = c[0]; 
(void)({ const Value t134153 = P15_59960; ({ const Value t134154[] = {({ const Value t134155[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134155, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134153, NM(117), SITE(82283), t134154, uint32_t(4)); }); });
(void)({ const Value t134156 = P15_59960; ({ const Value t134157[] = {({ const Value t134158[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134158, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134156, NM(117), SITE(82284), t134157, uint32_t(4)); }); });
(void)({ const Value t134159 = P15_59960; ({ const Value t134160[] = {({ const Value t134161[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134161, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134159, NM(117), SITE(82285), t134160, uint32_t(4)); }); });
for (Walk t134162(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134162.next();) { const Value t134163 = listOf(t134162.now()); Value x_59962 = element(t134163, 0.0); Value y_59963 = element(t134163, 1.0);
(void)({ const Value t134164 = P15_59960; ({ const Value t134165[] = {glue({TX(89), Value((num(x_59962) * 6.0)), TX(1), Value(((num(y_59963) * 8.0) + 1.8)), TX(69), Value((num(x_59962) * (less(y_59963, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_59963) * 17.0) + 2.0)), TX(69), Value((num(x_59962) * (less(y_59963, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_59963) * 17.0) - 1.6)), TX(69), Value((num(x_59962) * 7.0)), TX(1), Value(((num(y_59963) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134164, NM(116), SITE(82286), t134165, uint32_t(2)); }); });
}
Value H7_59961 = TX(10528);
(void)({ const Value t134166 = P15_59960; ({ const Value t134167[] = {H7_59961, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134166, NM(116), SITE(82287), t134167, uint32_t(2)); }); });
(void)({ const Value t134168 = P15_59960; ({ const Value t134169[] = {H7_59961, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134168, NM(127), SITE(82288), t134169, uint32_t(4)); }); });
(void)({ const Value t134170 = P15_59960; ({ const Value t134171[] = {H7_59961, Value(0.4), TX(70), Value(0.85)}; invoke(t134170, NM(117), SITE(82289), t134171, uint32_t(4)); }); });
(void)({ const Value t134172 = P15_59960; ({ const Value t134173[] = {TX(10529), Value(0.3), TX(70), Value(0.5)}; invoke(t134172, NM(117), SITE(82290), t134173, uint32_t(4)); }); });
(void)({ const Value t134174 = P15_59960; ({ const Value t134175[] = {({ const Value t134176[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134176, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134174, NM(116), SITE(82291), t134175, uint32_t(2)); }); });
return undefined;
}
// dash 33997
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60258 = c[0]; 
(void)({ const Value t136582 = P15_60258; ({ const Value t136583[] = {({ const Value t136584[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136584, uint32_t(5)); }), TX(70)}; invoke(t136582, NM(116), SITE(83153), t136583, uint32_t(2)); }); });
(void)({ const Value t136585 = P15_60258; ({ const Value t136586[] = {({ const Value t136587[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136587, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136585, NM(127), SITE(83154), t136586, uint32_t(4)); }); });
(void)({ const Value t136588 = P15_60258; ({ const Value t136589[] = {({ const Value t136590[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136590, uint32_t(4)); }), TX(70)}; invoke(t136588, NM(116), SITE(83155), t136589, uint32_t(2)); }); });
Value F6_60259 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60260 = ({ const Value t136591[] = {TX(10982)}; call(G.shut_739, undefined, t136591, uint32_t(1)); });
(void)({ const Value t136592 = P15_60258; ({ const Value t136593[] = {d_60260, F6_60259}; invoke(t136592, NM(116), SITE(83156), t136593, uint32_t(2)); }); });
(void)({ const Value t136594 = P15_60258; ({ const Value t136595[] = {d_60260, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136594, NM(127), SITE(83157), t136595, uint32_t(4)); }); });
Value H7_60261 = ({ const Value t136596[] = {TX(10983)}; call(G.shut_739, undefined, t136596, uint32_t(1)); });
(void)({ const Value t136597 = P15_60258; ({ const Value t136598[] = {H7_60261, F6_60259}; invoke(t136597, NM(116), SITE(83158), t136598, uint32_t(2)); }); });
(void)({ const Value t136599 = P15_60258; ({ const Value t136600[] = {H7_60261, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136599, NM(127), SITE(83159), t136600, uint32_t(4)); }); });
(void)({ const Value t136601 = P15_60258; ({ const Value t136602[] = {({ const Value t136603[] = {TX(10984)}; call(G.run2_740, undefined, t136603, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136601, NM(117), SITE(83160), t136602, uint32_t(4)); }); });
(void)({ const Value t136604 = P15_60258; ({ const Value t136605[] = {({ const Value t136606[] = {TX(10985)}; call(G.shut_739, undefined, t136606, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136604, NM(116), SITE(83161), t136605, uint32_t(2)); }); });
(void)({ const Value t136607 = P15_60258; ({ const Value t136608[] = {({ const Value t136609[] = {TX(10986)}; call(G.shut_739, undefined, t136609, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136607, NM(116), SITE(83162), t136608, uint32_t(2)); }); });
(void)({ const Value t136610 = P15_60258; ({ const Value t136611[] = {({ const Value t136612[] = {TX(10987)}; call(G.run2_740, undefined, t136612, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136610, NM(117), SITE(83163), t136611, uint32_t(4)); }); });
(void)({ const Value t136613 = P15_60258; ({ const Value t136614[] = {({ const Value t136615[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136615, uint32_t(3)); }), TX(70)}; invoke(t136613, NM(116), SITE(83164), t136614, uint32_t(2)); }); });
(void)({ const Value t136616 = P15_60258; ({ const Value t136617[] = {({ const Value t136618[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136618, uint32_t(3)); }), TX(116)}; invoke(t136616, NM(116), SITE(83165), t136617, uint32_t(2)); }); });
(void)({ const Value t136619 = P15_60258; ({ const Value t136620[] = {({ const Value t136621[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136621, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136619, NM(116), SITE(83166), t136620, uint32_t(2)); }); });
for (Walk t136622(listed({Value(45.0), Value(55.4), Value(65.8)})); t136622.next();) { Value x_60263 = t136622.now();
(void)({ const Value t136623 = P15_60258; ({ const Value t136624[] = {({ const Value t136625[] = {x_60263, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136625, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136623, NM(116), SITE(83167), t136624, uint32_t(2)); }); });
}
for (Walk t136626(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136626.next();) { const Value t136627 = listOf(t136626.now()); Value x_60264 = element(t136627, 0.0); Value c2_60265 = element(t136627, 1.0);
{
(void)({ const Value t136628 = P15_60258; ({ const Value t136629[] = {({ const Value t136630[] = {Value((num(x_60264) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136630, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136628, NM(116), SITE(83168), t136629, uint32_t(2)); }); });
(void)({ const Value t136631 = P15_60258; ({ const Value t136632[] = {({ const Value t136633[] = {x_60264, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136633, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136631, NM(116), SITE(83169), t136632, uint32_t(2)); }); });
(void)({ const Value t136634 = P15_60258; ({ const Value t136635[] = {glue({TX(89), Value((num(x_60264) - 2.1)), TX(10988), Value((num(x_60264) - 0.6)), TX(10989)}), Value(0.5), c2_60265, Value(1.0)}; invoke(t136634, NM(117), SITE(83170), t136635, uint32_t(4)); }); });
}
}
(void)({ const Value t136636 = P15_60258; ({ const Value t136637[] = {({ const Value t136638[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136638, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136636, NM(116), SITE(83171), t136637, uint32_t(2)); }); });
Value G22_60262 = ({ const Value t136639[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136639, uint32_t(5)); });
(void)({ const Value t136640 = P15_60258; ({ const Value t136641[] = {G22_60262, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136640, NM(116), SITE(83172), t136641, uint32_t(2)); }); });
(void)({ const Value t136642 = P15_60258; ({ const Value t136643[] = {G22_60262, Value(0.5), TX(70), Value(0.75)}; invoke(t136642, NM(117), SITE(83173), t136643, uint32_t(4)); }); });
for (Walk t136644(listed({Value(78.0), Value(120.0)})); t136644.next();) { Value x_60266 = t136644.now();
for (Walk t136645(listed({Value((-44.6)), Value((-31.4))})); t136645.next();) { Value y_60267 = t136645.now();
(void)({ const Value t136646 = P15_60258; ({ const Value t136647[] = {({ const Value t136648[] = {x_60266, y_60267, Value(0.7)}; call(G.ov4_741, undefined, t136648, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136646, NM(116), SITE(83174), t136647, uint32_t(2)); }); });
}
}
for (Walk t136649(listed({Value(66.0), Value(96.0)})); t136649.next();) { Value x_60268 = t136649.now();
{
(void)({ const Value t136650 = P15_60258; ({ const Value t136651[] = {({ const Value t136652[] = {x_60268, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136652, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t136650, NM(116), SITE(83175), t136651, uint32_t(2)); }); });
(void)({ const Value t136653 = P15_60258; ({ const Value t136654[] = {({ const Value t136655[] = {x_60268, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136655, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t136653, NM(117), SITE(83176), t136654, uint32_t(4)); }); });
}
}
for (Walk t136656(listed({Value(45.0), Value(54.6), Value(64.2)})); t136656.next();) { Value x_60269 = t136656.now();
{
(void)({ const Value t136657 = P15_60258; ({ const Value t136658[] = {({ const Value t136659[] = {x_60269, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136659, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t136657, NM(116), SITE(83177), t136658, uint32_t(2)); }); });
(void)({ const Value t136660 = P15_60258; ({ const Value t136661[] = {({ const Value t136662[] = {x_60269, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136662, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t136660, NM(117), SITE(83178), t136661, uint32_t(4)); }); });
(void)({ const Value t136663 = P15_60258; ({ const Value t136664[] = {({ const Value t136665[] = {x_60269, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t136665, uint32_t(3)); }), TX(70)}; invoke(t136663, NM(116), SITE(83179), t136664, uint32_t(2)); }); });
for (Walk t136666(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t136666.next();) { Value y_60270 = t136666.now();
(void)({ const Value t136667 = P15_60258; ({ const Value t136668[] = {glue({TX(89), Value((num(x_60269) - 2.6)), TX(1), y_60270, TX(7341), add(x_60269, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t136667, NM(117), SITE(83180), t136668, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136669 = P15_60258; ({ const Value t136670[] = {({ const Value t136671[] = {TX(10990)}; call(G.shut_739, undefined, t136671, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t136669, NM(127), SITE(83181), t136670, uint32_t(4)); }); });
(void)({ const Value t136672 = P15_60258; ({ const Value t136673[] = {({ const Value t136674[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t136674, uint32_t(5)); }), TX(128)}; invoke(t136672, NM(116), SITE(83182), t136673, uint32_t(2)); }); });
for (Walk t136675(listed({Value(40.0), Value(43.4), Value(46.8)})); t136675.next();) { Value x_60271 = t136675.now();
(void)({ const Value t136676 = P15_60258; ({ const Value t136677[] = {glue({TX(89), x_60271, TX(10991)}), Value(1.0), TX(70), Value(1.0)}; invoke(t136676, NM(117), SITE(83183), t136677, uint32_t(4)); }); });
}
(void)({ const Value t136678 = P15_60258; ({ const Value t136679[] = {TX(10992), Value(1.0), TX(116), Value(1.0)}; invoke(t136678, NM(117), SITE(83184), t136679, uint32_t(4)); }); });
(void)({ const Value t136680 = P15_60258; ({ const Value t136681[] = {({ const Value t136682[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t136682, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t136680, NM(127), SITE(83185), t136681, uint32_t(4)); }); });
(void)({ const Value t136683 = P15_60258; ({ const Value t136684[] = {({ const Value t136685[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t136685, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136683, NM(116), SITE(83186), t136684, uint32_t(2)); }); });
{ double k_60272 = 0.0;
for (; (k_60272 < 4.0); (k_60272 = (k_60272 + 1.0))) {
(void)({ const Value t136687 = P15_60258; ({ const Value t136688[] = {({ const Value t136689[] = {Value(((-46.4) + (k_60272 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136689, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t136687, NM(116), SITE(83187), t136688, uint32_t(2)); }); });
} }
return undefined;
}
// bonnet 34578
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60405 = c[0]; 
Value T6_60406 = ({ const Value t137710[] = {P15_60405}; call(G.top_909, undefined, t137710, uint32_t(1)); }); Value N8_60407 = ({ const Value t137711[] = {TX(11176)}; call(G.shut_739, undefined, t137711, uint32_t(1)); });
(void)({ const Value t137712 = P15_60405; ({ const Value t137713[] = {N8_60407, T6_60406}; invoke(t137712, NM(116), SITE(83554), t137713, uint32_t(2)); }); });
(void)({ const Value t137714 = P15_60405; ({ const Value t137715[] = {N8_60407, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137714, NM(127), SITE(83555), t137715, uint32_t(4)); }); });
(void)({ const Value t137716 = P15_60405; ({ const Value t137717[] = {({ const Value t137718[] = {TX(11177)}; call(G.run2_740, undefined, t137718, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t137716, NM(117), SITE(83556), t137717, uint32_t(4)); }); });
for (Walk t137719(listed({Value((-86.0)), Value(26.0)})); t137719.next();) { Value x_60408 = t137719.now();
(void)({ const Value t137720 = P15_60405; ({ const Value t137721[] = {({ const Value t137722[] = {glue({Value((num(x_60408) - 14.0)), TX(11178), Value((num(x_60408) - 8.0)), TX(11179), x_60408, TX(11180), add(x_60408, Value(8.0)), TX(11181), add(x_60408, Value(12.0)), TX(11182)})}; call(G.shut_739, undefined, t137722, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137720, NM(127), SITE(83557), t137721, uint32_t(4)); }); });
}
for (Walk t137723(listed({Value((-46.0)), Value((-20.0))})); t137723.next();) { Value s2_60409 = t137723.now();
(void)({ const Value t137724 = P15_60405; ({ const Value t137725[] = {({ const Value t137726[] = {glue({s2_60409, TX(11183), add(s2_60409, Value(1.0)), TX(11184), add(s2_60409, Value(8.0)), TX(11185), add(s2_60409, Value(9.0)), TX(11186)})}; call(G.shut_739, undefined, t137726, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t137724, NM(116), SITE(83558), t137725, uint32_t(3)); }); });
}
return undefined;
}
// N3 35057
Value w9121(const Call& c) { (void)c;     Value v_60533 = c[0]; 
return Value(num(({ const Value t138543 = v_60533; ({ const Value t138544[] = {Value(2.0)}; invoke(t138543, NM(437), SITE(83846), t138544, uint32_t(1)); }); })));
}
// function 35084
Value w9131(const Call& c) { (void)c;     Value q2_60592 = c[0]; 
return element(q2_60592, 1.0);
}
// wAt 40752
Value f9601(double b_62690, double H7_62687) { Globals& G = *now_; 
return ({ const Value t144013[] = {Value(4.2), Value(2.5), Value((b_62690 / H7_62687))}; call(G.mix3_265, undefined, t144013, uint32_t(3)); });
}
// function 41171
Value w9647(const Call& c) { (void)c;     Value __62944 = c[0]; Value e_62945 = c[1]; 
return listed({Value((14.0 + (num(e_62945) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// function 42478
Value w9811(const Call& c) { (void)c;     Value y_63693 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63693) - 3.9) * 1.02))), y_63693}), listed({Value((14.9 - ((num(y_63693) - 3.9) * 1.02))), y_63693})});
}
// function 42538
Value w9822(const Call& c) { (void)c;   const Value c2_63729 = c.fn->held_()[0]; const Value K2_63720 = c.fn->held_()[1];  Value X_63739 = c[0]; Value e_63740 = c[1]; 
return ({ const Value t146710 = c2_63729; const Value t146711 = element(t146710, (truthy(e_63740) ? TX(257) : TX(258))); ({ Arr* t146712 = array(1); spread(t146712, f9821(X_63739, 57.0, 3.0, K2_63720)); const Value t146712r = call(t146711, t146710, t146712->a, uint32_t(t146712->n)); keep(t146712); t146712r; }); });
}
// function 43139
Value w9870(const Call& c) { (void)c;   const double peak3_63953 = num(c.fn->held_()[0]);  Value q2_64002 = c[0]; 
return Value(less(element(q2_64002, 0.0), Value(peak3_63953), 1));
}
// foot8 43235
double f9886(Value a2_64097, Value i_64071, Value K2_64070, double w_64081) { Globals& G = *now_; 
return (({ double t147606 = f9885(a2_64097, K2_64070, i_64071, w_64081); (t147606 + (1.5 * num(({ const Value t147605[] = {get(i_64071, NM(492), SITE(89072)), Value(7.0), Value((num(a2_64097) * 6.0))}; call(G.noise_269, undefined, t147605, uint32_t(3)); })))); }) - 1.0);
}
Value w9886(const Call& c) { (void)c; const Value i_64071 = c.fn->held_()[0]; const Value K2_64070 = c.fn->held_()[1]; const double w_64081 = num(c.fn->held_()[2]); return Value(f9886(c[0], i_64071, K2_64070, w_64081)); }
// firstOld 46618
Value w10103(const Call& c) { (void)c;     Value world_65737 = c[0]; Value s2_65738 = c[1]; 
Value c2_65739 = ({ const Value t152327 = world_65737; ({ const Value t152328[] = {s2_65738}; invoke(t152327, NM(480), SITE(92161), t152328, uint32_t(1)); }); });
while (less(get(c2_65739, NM(486), SITE(92162)), Value(0.0), 1)) {
{
(void)(c2_65739 = ({ const Value t152329 = world_65737; ({ const Value t152330[] = {Value((num(get(c2_65739, NM(486), SITE(92163))) - 1.0))}; invoke(t152329, NM(480), SITE(92164), t152330, uint32_t(1)); }); }));
if (equal(get(c2_65739, NM(199), SITE(92165)), TX(11741))) {
return Value(false);
}
}
}
return Value(true);
}
// one5 47253
Value w10147(const Call& c) { (void)c;     Value K2_65833 = c[0]; Value q2_65834 = c[1]; Value d_65835 = c[2]; Value o_65836 = c[3]; Value t152530 = c[4]; if (t152530.undef()) t152530 = Value(0.0); Value i_65837 = t152530; 
return ({ const Value t152531 = K2_65833; ({ const Value t152532[] = {add(get(q2_65834, NM(103), SITE(92333)), d_65835), get(q2_65834, NM(493), SITE(92334)), ({ Obj* t152533 = object(2); copyInto(t152533, ({ const Value t152534 = K2_65833; ({ const Value t152535[] = {add(Value((num(get(q2_65834, NM(495), SITE(92335))) * 3.0)), i_65837)}; invoke(t152534, NM(631), SITE(92336), t152535, uint32_t(1)); }); })); copyInto(t152533, o_65836); Value{t152533}; })}; invoke(t152531, NM(505), SITE(92337), t152532, uint32_t(3)); }); });
}
// glazed 49710
Value w10281(const Call& c) { (void)c;     Value q2_66516 = c[0]; 
return ({ const Value t154111 = ({ const Value t154109 = get(q2_66516, NM(129), SITE(93248)); !truthy(t154109) ? t154109 : Value(!truthy(get(q2_66516, NM(294), SITE(93249)))); }); !truthy(t154111) ? t154111 : ({ const Value t154110 = get(q2_66516, NM(127), SITE(93250)); truthy(t154110) ? t154110 : get(q2_66516, NM(255), SITE(93251)); }); });
}
// rgba 50400
Value w10339(const Call& c) { (void)c;     Value c2_66660 = c[0]; Value a2_66661 = c[1]; 
return glue({TX(218), element(c2_66660, 0.0), TX(1), element(c2_66660, 1.0), TX(1), element(c2_66660, 2.0), TX(1), ({ const Value t154403 = Value(Jmax(0.0, Jmin(1.0, num(a2_66661)))); ({ const Value t154404[] = {Value(3.0)}; invoke(t154403, NM(437), SITE(93399), t154404, uint32_t(1)); }); }), TX(22)});
}
// figureAt 51236
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value w_66809 = c[0]; Value s2_66810 = c[1]; 
return (equal(({ const Value t154792[] = {w_66809, s2_66810}; call(G.kitAt_1643, undefined, t154792, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 51592
Value w10426(const Call& c) { (void)c;     Value q2_67006 = c[0]; 
return Value(!truthy(get(q2_67006, NM(822), SITE(94415))));
}
// horn 51961
Value w10463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67202 = c[0]; Value E2_67203 = c[1]; Value tm_67204 = c[2]; Value st6_67205 = c[3]; 
Value T6_67206 = get(self, NM(790), SITE(94950));
if (truthy(({ const bool t155870 = (equal(E2_67203, T6_67206) || !equal(M7_67202, T6_67206)); t155870 ? Value(t155870) : get(st6_67205, NM(442), SITE(94951)); }))) {
return undefined;
}
Value e_67207 = ({ const Value t155871 = get(self, NM(2236), SITE(94952)); ({ const Value t155872[] = {E2_67203}; invoke(t155871, NM(75), SITE(94953), t155872, uint32_t(1)); }); });
if (!truthy(e_67207)) {
(void)({ const Value t155873 = get(self, NM(2236), SITE(94954)); ({ const Value t155874[] = {E2_67203, (e_67207 = made(SHAPE(1634), {get(T6_67206, NM(502), SITE(94955)), Value(0.0)}))}; invoke(t155873, NM(76), SITE(94956), t155874, uint32_t(2)); }); });
}
if (((less(tm_67204, Value(1.55), 0) && !truthy(get(e_67207, NM(2238), SITE(94957)))) && less(get(T6_67206, NM(143), SITE(94958)), Value(0.3), 1))) {
{
(void)({ const double t155875 = 1.0; set(e_67207, NM(2238), Value(t155875), SITE(94959)); t155875; });
bool sc_67208 = equal(({ Value t155877; t155877 = ({ const Value t155878 = get(self, NM(1245), SITE(94960)); if (t155878.none()) goto L155876; get(t155878, NM(171), SITE(94961)); }); L155876: t155877; }), E2_67203);
if (((sc_67208 || less(({ const Value t155879 = self; invoke(t155879, NM(1383), SITE(94962), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t155881 = get(T6_67206, NM(502), SITE(94963)); less(t155881, ({ const Value t155880 = get(self, NM(2584), SITE(94964)); truthy(t155880) ? t155880 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t155882 = get(T6_67206, NM(1446), SITE(94965)); ({ const Value t155883[] = {E2_67203, ({ const Value t155884 = get(T6_67206, NM(1446), SITE(94966)); ({ const Value t155885[] = {Value((sc_67208 ? 2.0 : 1.0))}; invoke(t155884, NM(1437), SITE(94967), t155885, uint32_t(1)); }); }), TX(5330)}; invoke(t155882, NM(2943), SITE(94968), t155883, uint32_t(3)); }); });
(void)({ const Value t155886 = add(get(T6_67206, NM(502), SITE(94969)), Value(2.0)); set(self, NM(2584), t155886, SITE(94970)); t155886; });
if (less(({ const Value t155887 = self; invoke(t155887, NM(1383), SITE(94971), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t155888 = get(get(T6_67206, NM(1446), SITE(94972)), NM(2162), SITE(94973)); ({ const Value t155889[] = {made(SHAPE(1612), {E2_67203, Value((Jmax(0.2, num(tm_67204)) + 0.45)), Value(function(w10464, "do", 1, {T6_67206}, 2))})}; invoke(t155888, NM(2), SITE(94974), t155889, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// lane0 52785
Value w10542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67644 = c[0]; 
Value q2_67645 = ({ const Value t156850 = get(get(self, NM(790), SITE(95907)), NM(4), SITE(95908)); ({ const Value t156851[] = {X_67644}; invoke(t156850, NM(497), SITE(95909), t156851, uint32_t(1)); }); });
return Value(({ double t156855 = ({ double t156854 = (({ Value t156853 = ({ const Value t156852[] = {q2_67645}; call(G.farOf_299, undefined, t156852, uint32_t(1)); }); (num(t156853) - num(get(q2_67645, NM(57), SITE(95910)))); }) - 1.9); (t156854 - G.OURS_289); }); (t156855 / G.LANE_288); }));
}
// past 53714
Value w10604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68088 = c[0]; Value c2_68089 = c[1]; Value more8_68090 = c[2]; 
return Value(({ double t158200 = ({ double t158198 = ({ Value t158197 = get(o_68088, NM(103), SITE(97346)); (num(t158197) - num(get(c2_68089, NM(103), SITE(97347)))); }); (t158198 * num(get(o_68088, NM(370), SITE(97348)))); }); less(Value(t158200), add(Value((num(({ Value t158199 = get(o_68088, NM(85), SITE(97349)); add(t158199, get(c2_68089, NM(85), SITE(97350))); })) / 2.0)), more8_68090), 1); }));
}
// near15 53991
Value w10624(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68203 = c.fn->held_()[0];  Value at19_68206 = c[0]; 
return Value(({ Value t158653 = add(Value(({ Value t158651 = get(self, NM(12), SITE(97808)); (num(t158651) - (num(at19_68206) * G.LANE4_1723)); })), w_68203); Jmin(num(t158653), ({ Value t158652 = add(Value((num(at19_68206) * G.LANE4_1723)), w_68203); (num(t158652) - num(get(self, NM(595), SITE(97809)))); })); }));
}
// zips 54523
Value w10679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68430 = c[0]; Value a2_68431 = c[1]; 
Box* x_68432 = box(null);
for (Walk t159310(get(self, NM(117), SITE(98491))); t159310.next();) { Value q2_68436 = t159310.now();
if (((((less(get(q2_68436, NM(3077), SITE(98492)), Value(3.0), 1) && ({ Value t159311 = get(q2_68436, NM(776), SITE(98493)); equal(t159311, Value((num(get(o_68430, NM(776), SITE(98494))) - 1.0))); })) && ({ Value t159312 = get(q2_68436, NM(103), SITE(98495)); less(t159312, get(o_68430, NM(103), SITE(98496)), 1); })) && (({ Value t159313 = get(q2_68436, NM(103), SITE(98497)); (num(t159313) - num(get(o_68430, NM(103), SITE(98498)))); }) < 60.0)) && (!truthy(x_68432->v) || ({ Value t159314 = get(q2_68436, NM(103), SITE(98499)); less(t159314, get(x_68432->v, NM(103), SITE(98500)), 1); })))) {
(void)(x_68432->v = q2_68436);
}
}
if (!truthy(x_68432->v)) {
{
(void)({ const Value t159315 = ({ 0.0; undefined; }); set(o_68430, NM(3078), t159315, SITE(98501)); t159315; });
return a2_68431;
}
}
double g_68433 = ({ double t159318 = ({ Value t159316 = get(x_68432->v, NM(103), SITE(98502)); (num(t159316) - num(get(o_68430, NM(103), SITE(98503)))); }); (t159318 - (num(({ Value t159317 = get(x_68432->v, NM(85), SITE(98504)); add(t159317, get(o_68430, NM(85), SITE(98505))); })) / 2.0)); }); double u_68434 = ({ Value t159319 = get(o_68430, NM(296), SITE(98506)); (num(t159319) - num(get(x_68432->v, NM(296), SITE(98507)))); });
if (({ Value t159320 = get(o_68430, NM(3078), SITE(98508)); !equal(t159320, x_68432->v); })) {
{
if (truthy(({ const bool t159323 = ((g_68433 < 5.0) || ((u_68434 > 0.0) && (((u_68434 * u_68434) / 4.4) > ((g_68433 - 4.5) - (0.35 * num(get(x_68432->v, NM(296), SITE(98509)))))))); t159323 ? Value(t159323) : ({ const Value t159321 = get(self, NM(117), SITE(98510)); ({ const Value t159322[] = {Value(function(w10680, "", 1, {Value(reinterpret_cast<uint64_t>(x_68432), 0), o_68430}, 2))}; invoke(t159321, NM(73), SITE(98511), t159322, uint32_t(1)); }); }); }))) {
return a2_68431;
}
(void)({ const Value t159324 = x_68432->v; set(o_68430, NM(3078), t159324, SITE(98512)); t159324; });
(void)({ const Value t159325 = add(get(self, NM(502), SITE(98513)), Value(9.0)); set(o_68430, NM(3079), t159325, SITE(98514)); t159325; });
}
}
if (({ Value t159326 = get(self, NM(502), SITE(98515)); less(t159326, get(o_68430, NM(3079), SITE(98516)), 1); })) {
return a2_68431;
}
double va_68435 = ({ double t159327 = Jmax(0.0, num(get(x_68432->v, NM(296), SITE(98517)))); (t159327 + std::sqrt((3.2 * Jmax(0.0, ((g_68433 - 5.0) - (0.35 * num(get(o_68430, NM(296), SITE(98518))))))))); });
return (less(Value(va_68435), add(get(o_68430, NM(296), SITE(98520)), Value(1.0)), 0) ? Value(Jmin(num(a2_68431), num(({ const Value t159328[] = {Value(((va_68435 - num(get(o_68430, NM(296), SITE(98519)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t159328, uint32_t(3)); })))) : a2_68431);
}
// function 56138
Value w10771(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68953 = c.fn->held_()[0];  Value X_68974 = c[0]; 
return Value(((-({ double t161148 = G.OURS_289; (t161148 - num(({ const Value t161145[] = {({ const Value t161146 = w_68953; ({ const Value t161147[] = {X_68974}; invoke(t161146, NM(497), SITE(100739), t161147, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161145, uint32_t(1)); }))); })) + 0.25));
}
// lights4 56191
Value f10789(Value a2_69052, Value b_69053, double m3_69054, Value N8_69007) { 
return ({ const Value t161334 = get(N8_69007, NM(98), SITE(100845)); ({ const Value t161335[] = {Value(function(w10790, "", 1, {a2_69052, Value(m3_69054), b_69053}, 2))}; invoke(t161334, NM(73), SITE(100846), t161335, uint32_t(1)); }); });
}
// function 56487
Value w10842(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69378 = c.fn->held_()[0]; const Value a2_69377 = c.fn->held_()[1];  Value i_69380 = c[0]; 
return Value((less(b_69378, Value((({ Value t161861 = get(i_69380, NM(103), SITE(100968)); (num(t161861) - num(get(G.STOP_1480, NM(123), SITE(100969)))); }) - 28.0)), 1) && less(a2_69377, add(({ Value t161862 = get(i_69380, NM(103), SITE(100970)); add(t161862, get(G.STOP_1480, NM(123), SITE(100971))); }), Value(28.0)), 0)));
}
// sit 56605
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value t_69482 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t162034[] = {Value((num(t_69482) * 0.5))}; call(G.sin3_1842, undefined, t162034, uint32_t(1)); }))))});
}
// drive 56623
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value t_69491 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t162044[] = {Value((num(t_69491) * 5.0))}; call(G.sin3_1842, undefined, t162044, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t162045[] = {Value((num(t_69491) * 0.8))}; call(G.sin3_1842, undefined, t162045, uint32_t(1)); }))))});
}
// read 56699
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value t_69544 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t162142[] = {Value((num(t_69544) * 0.7))}; call(G.sin3_1842, undefined, t162142, uint32_t(1)); })))))});
}
// B_ 59093
Value w11011(const Call& c) { (void)c;     Value b_69725 = c[0]; Value h4_69726 = c[1]; Value hf_69727 = c[2]; Value n3_69728 = c[3]; Value bill_69729 = c[4]; Value leg3_69730 = c[5]; Value tail4_69731 = c[6]; Value span7_69732 = c[7]; Value chord_69733 = c[8]; Value hz_69734 = c[9]; Value cols3_69735 = c[10]; Value o_69736 = c[11]; 
return ({ Obj* t162451 = object(13); t162451->put(NM(129), b_69725); t162451->put(NM(140), h4_69726); t162451->put(NM(1036), hf_69727); t162451->put(NM(126), n3_69728); t162451->put(NM(1037), bill_69729); t162451->put(NM(407), leg3_69730); t162451->put(NM(394), tail4_69731); t162451->put(NM(527), span7_69732); t162451->put(NM(1045), chord_69733); t162451->put(NM(2690), hz_69734); t162451->put(NM(1032), cols3_69735); t162451->put(NM(681), Value((num(element(leg3_69730, 1.0)) * 1.1))); copyInto(t162451, o_69736); Value{t162451}; });
}
// function 59591
Value w11016(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69753 = c.fn->held_()[0]; const Value k_69754 = c.fn->held_()[1];  Value p_69755 = c[0]; Value i_69756 = c[1]; 
return listed({({ const Value t162472[] = {element(p_69755, 0.0), element(element(b_69753, i_69756), 0.0), k_69754}; call(G.mix3_265, undefined, t162472, uint32_t(3)); }), ({ const Value t162473[] = {element(p_69755, 1.0), element(element(b_69753, i_69756), 1.0), k_69754}; call(G.mix3_265, undefined, t162473, uint32_t(3)); })});
}
// fullAt 60662
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value t162689 = c[0]; if (t162689.undef()) t162689 = TX(1119); Value name_69869 = t162689; Value t162690 = c[1]; if (t162690.undef()) t162690 = Value(1.0); Value k_69870 = t162690; 
Value q2_69871 = ({ Value t162692 = G.KIN2_1895; element(t162692, ({ const Value t162691 = element(G.SITS3_1911, name_69869); truthy(t162691) ? t162691 : name_69869; })); }); Value b_69872 = element(G.FOWL_1913, name_69869);
return Value(((truthy(q2_69871) ? (49.0 / num(get(q2_69871, NM(103), SITE(101260)))) : (truthy(b_69872) ? (35.0 / num(({ Value t162693 = element(get(b_69872, NM(140), SITE(101261)), 1.0); add(t162693, element(get(b_69872, NM(140), SITE(101262)), 2.0)); }))) : (truthy(({ const Value t162694 = element(G.WILD2_1944, name_69869); truthy(t162694) ? t162694 : Value(!truthy(element(G.BEASTS_1948, name_69869))); })) ? 76.0 : 17.0))) / num(k_69870)));
}
// step 60721
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value x_69879 = c[0]; Value a2_69880 = c[1]; Value b_69881 = c[2]; 
Value u_69882 = ({ const Value t162702[] = {Value(({ double t162703 = (num(x_69879) - num(a2_69880)); (t162703 / (num(b_69881) - num(a2_69880))); }))}; call(G.clamp4_264, undefined, t162702, uint32_t(1)); });
return Value(({ double t162704 = (num(u_69882) * num(u_69882)); (t162704 * (3.0 - (2.0 * num(u_69882)))); }));
}
// want 60868
Value w11061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69930 = c[0]; Value side8_69931 = c[1]; 
Value w_69932 = get(self, NM(4), SITE(101337)); const Value t162780 = listOf(({ const Value t162778 = w_69932; ({ const Value t162779[] = {X_69930}; invoke(t162778, NM(684), SITE(101338), t162779, uint32_t(1)); }); })); Value a2_69933 = element(t162780, 0.0); Value b_69934 = element(t162780, 1.0); Value t_69935 = element(t162780, 2.0); Value R6_69936 = ({ Value t162781 = get(get(w_69932, NM(104), SITE(101339)), NM(675), SITE(101340)); element(t162781, (less(t_69935, Value(0.5), 0) ? a2_69933 : b_69934)); }); Value q2_69937 = ({ const Value t162782 = w_69932; ({ const Value t162783[] = {X_69930}; invoke(t162782, NM(497), SITE(101341), t162783, uint32_t(1)); }); }); Value H7_69938 = ({ const Value t162784 = w_69932; ({ const Value t162785[] = {X_69930}; invoke(t162784, NM(42), SITE(101342), t162785, uint32_t(1)); }); }); Value out10_69939 = (truthy(({ const bool t162788 = less(get(q2_69937, NM(763), SITE(101345)), Value(0.6), 1); t162788 ? Value(t162788) : get(R6_69936, NM(706), SITE(101346)); })) ? Value(3.8) : ({ const Value t162787 = ({ Value t162786 = made(SHAPE(1738), {Value(8.0), Value(9.0)}); element(t162786, get(get(w_69932, NM(104), SITE(101343)), NM(80), SITE(101344))); }); !t162787.none() ? t162787 : Value(5.0); }));
if (truthy(({ const Value t162789 = get(self, NM(606), SITE(101347)); !truthy(t162789) ? t162789 : Value(!truthy(get(R6_69936, NM(706), SITE(101348)))); }))) {
return Value(false);
}
if (truthy(get(w_69932, NM(680), SITE(101349)))) {
{
Value b2_69943 = f885(w_69932, X_69930); Value far8_69944 = Value(function(w11062, "far8", 1, {H7_69938, X_69930, side8_69931, self}, 2));
if (truthy(({ const Value t162799 = ({ const Value t162791 = ({ const Value t162790 = b2_69943; !truthy(t162790) ? t162790 : Value(less(get(b2_69943, NM(61), SITE(101350)), Value(400.0), 0)); }); !truthy(t162791) ? t162791 : Value(equal(side8_69931, Value((-num(get(b2_69943, NM(474), SITE(101351))))))); }); !truthy(t162799) ? t162799 : ({ const bool t162798 = (({ Value t162793 = ({ const Value t162792[] = {Value(60.0)}; call(far8_69944, undefined, t162792, uint32_t(1)); }); less(t162793, Value((0.5 * num(out10_69939))), 1); }) || ({ Value t162795 = ({ const Value t162794[] = {Value(95.0)}; call(far8_69944, undefined, t162794, uint32_t(1)); }); less(t162795, Value((2.0 * num(out10_69939))), 1); })); t162798 ? Value(t162798) : ({ const Value t162796 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t162797[] = {Value(function(w11063, "", 1, {X_69930, side8_69931, self}, 2))}; invoke(t162796, NM(73), SITE(101352), t162797, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t162802 = ({ const Value t162801 = ({ const bool t162800 = equal(get(get(w_69932, NM(104), SITE(101353)), NM(80), SITE(101354)), TX(560)); !t162800 ? Value(t162800) : get(R6_69936, NM(256), SITE(101355)); }); !truthy(t162801) ? t162801 : Value(!truthy(get(R6_69936, NM(366), SITE(101356)))); }); !truthy(t162802) ? t162802 : Value(!equal(get(q2_69937, NM(80), SITE(101357)), TX(1803))); }))) {
return Value(false);
}
if (truthy(({ const Value t162806 = ({ const Value t162803 = self; ({ const Value t162804[] = {X_69930, side8_69931}; invoke(t162803, NM(754), SITE(101358), t162804, uint32_t(2)); }); }); !truthy(t162806) ? t162806 : Value((!equal(get(get(w_69932, NM(104), SITE(101359)), NM(80), SITE(101360)), TX(47)) || less(({ const Value t162805[] = {get(w_69932, NM(492), SITE(101361)), add(Value(90.0), side8_69931), Value((num(X_69930) / 900.0))}; call(G.noise_269, undefined, t162805, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_69940 = Value(function(w11064, "g", 1, {H7_69938, X_69930, side8_69931, self}, 2)); Value d_69941 = ({ const Value t162807[] = {Value(60.0)}; call(g_69940, undefined, t162807, uint32_t(1)); });
if (less(d_69941, out10_69939, 1)) {
{
Value a3_69948 = ({ const Value t162808[] = {Value(53.0)}; call(g_69940, undefined, t162808, uint32_t(1)); }); Value b2_69949 = ({ const Value t162809[] = {Value(56.0)}; call(g_69940, undefined, t162809, uint32_t(1)); });
if ((({ double t162811 = (num(a3_69948) / 15.0); double t162812 = ((num(b2_69949) - num(a3_69948)) / 3.0); double t162813 = ((num(d_69941) - num(b2_69949)) / 4.0); Jmax(Jmax(Jmax(t162811, t162812), t162813), ((num(({ const Value t162810[] = {Value(68.0)}; call(g_69940, undefined, t162810, uint32_t(1)); })) - num(d_69941)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t162815 = ({ const Value t162814[] = {Value(95.0)}; call(g_69940, undefined, t162814, uint32_t(1)); }); less(t162815, Value((5.0 * num(out10_69939))), 1); })) {
return Value(true);
}
for (Walk t162816(({ const Value t162817 = w_69932; ({ const Value t162818[] = {Value((num(X_69930) - 60.0)), add(X_69930, Value(60.0)), TX(495)}; invoke(t162817, NM(100), SITE(101362), t162818, uint32_t(3)); }); })); t162816.next();) { Value i_69950 = t162816.now();
if ((less(X_69930, Value((num(get(i_69950, NM(103), SITE(101363))) - 50.0)), 1) && less(X_69930, add(get(i_69950, NM(101), SITE(101364)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_69942 = ({ const Value t162820 = ({ Value t162819 = made(SHAPE(1739), {Value(0.72), Value(0.66), Value(0.7)}); element(t162819, get(get(w_69932, NM(104), SITE(101365)), NM(80), SITE(101366))); }); !t162820.none() ? t162820 : Value(0.5); });
return Value(((less(get(q2_69937, NM(763), SITE(101367)), Value(0.6), 1) && !equal(get(q2_69937, NM(80), SITE(101368)), TX(1803))) && less(({ const Value t162821[] = {get(w_69932, NM(492), SITE(101369)), add(Value(88.0), side8_69931), Value((num(X_69930) / 640.0))}; call(G.noise_269, undefined, t162821, uint32_t(3)); }), rare4_69942, 1)));
}
// lookOf3 63241
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value world_70900 = c[0]; Value i_70901 = c[1]; 
return ({ const Value t165774 = ({ const Value t165773 = ({ const Value t165771 = ({ Value t165765; t165765 = ({ const Value t165766 = get(world_70900, NM(104), SITE(103576)); const Value t165767 = get(t165766, NM(2587), SITE(103577)); if (t165767.none()) goto L165764; ({ const Value t165768[] = {world_70900, i_70901}; call(t165767, t165766, t165768, uint32_t(2)); }); }); L165764: t165765; }); truthy(t165771) ? t165771 : ({ Value t165770 = G.HERE_2115; element(t165770, ({ const Value t165769[] = {world_70900, get(i_70901, NM(103), SITE(103578))}; call(G.peopleAt_991, undefined, t165769, uint32_t(2)); })); }); }); truthy(t165773) ? t165773 : ({ Value t165772 = G.LOOK5_2112; element(t165772, get(get(world_70900, NM(104), SITE(103579)), NM(80), SITE(103580))); }); }); truthy(t165774) ? t165774 : get(G.LOOK5_2112, NM(799), SITE(103581)); });
}
// start 69901
Value w11524(const Call& c) { (void)c; Value self = c.self;  const Value L5_71602 = c.fn->held_()[0];   
(void)({ const Value t169329 = L5_71602; ({ const Value t169330[] = {TX(1597), Value((-16.0)), self}; invoke(t169329, NM(1113), SITE(106218), t169330, uint32_t(3)); }); });
return undefined;
}
// snd 69915
Value w11527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71611 = c[0]; Value t169340 = c[1]; if (t169340.undef()) t169340 = Value((-14.0)); Value dB_71612 = t169340; Value t169341 = c[2]; if (t169341.undef()) t169341 = self; Value at19_71613 = t169341; Value t169342 = c[3]; if (t169342.undef()) t169342 = Value(0.0); Value wait_71614 = t169342; 
double dull_71615 = 0.0;
if (truthy(get(get(self, NM(1083), SITE(106228)), NM(1126), SITE(106229)))) {
{
(void)(dull_71615 = (truthy(({ const Value t169348 = ({ Value t169344; t169344 = ({ const Value t169345 = get(self, NM(1103), SITE(106230)); if (t169345.none()) goto L169343; get(t169345, NM(484), SITE(106231)); }); L169343: t169344; }); !truthy(t169348) ? t169348 : ({ const Value t169346 = G.DULL_2201; ({ const Value t169347[] = {k_71611}; invoke(t169346, NM(84), SITE(106232), t169347, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_71615) && !truthy(({ const Value t169349 = G.RADIO_2202; ({ const Value t169350[] = {k_71611}; invoke(t169349, NM(84), SITE(106233), t169350, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_71612 = Value(({ Value t169351 = dB_71612; (num(t169351) - (truthy(dull_71615) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t169352 = get(get(self, NM(1083), SITE(106234)), NM(143), SITE(106235)); ({ const Value t169353[] = {made(SHAPE(1788), {k_71611, dB_71612, ({ const Value t169357 = ({ Value t169355; t169355 = ({ const Value t169356 = at19_71613; if (t169356.none()) goto L169354; get(t169356, NM(7), SITE(106236)); }); L169354: t169355; }); !t169357.none() ? t169357 : get(self, NM(7), SITE(106237)); }), ({ const Value t169361 = ({ Value t169359; t169359 = ({ const Value t169360 = at19_71613; if (t169360.none()) goto L169358; get(t169360, NM(493), SITE(106238)); }); L169358: t169359; }); !t169361.none() ? t169361 : get(self, NM(493), SITE(106239)); }), wait_71614, Value(dull_71615)})}; invoke(t169352, NM(2), SITE(106240), t169353, uint32_t(1)); }); });
return undefined;
}
// function 70271
Value w11578(const Call& c) { (void)c;   const Value H7_71765 = c.fn->held_()[0]; const Value base11_71768 = c.fn->held_()[1];  Value p_71779 = c[0]; 
return made(SHAPE(1803), {p_71779, ({ const Value t169982 = element(H7_71765, get(p_71779, NM(80), SITE(106872))); truthy(t169982) ? t169982 : listed({base11_71768, Value(0.0)}); })});
}
// block 70353
Value w11597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71850 = c[0]; Value z_71851 = c[1]; Value x02_71852 = c[2]; Value z0_71853 = c[3]; 
if (truthy(({ const Value t170113 = ({ const Value t170110 = get(self, NM(374), SITE(107022)); !truthy(t170110) ? t170110 : ({ const Value t170108 = self; ({ const Value t170109[] = {x_71850, z_71851}; invoke(t170108, NM(3145), SITE(107023), t170109, uint32_t(2)); }); }); }); !truthy(t170113) ? t170113 : Value(!truthy(({ const Value t170111 = self; ({ const Value t170112[] = {x02_71852, z0_71853}; invoke(t170111, NM(3145), SITE(107024), t170112, uint32_t(2)); }); }))); }))) {
return made(SHAPE(119), {({ const Value t170114[] = {get(self, NM(374), SITE(107025))}; call(G.abs8_2190, undefined, t170114, uint32_t(1)); })});
}
Value P15_71854 = get(get(self, NM(1136), SITE(107026)), NM(103), SITE(107027));
for (Walk t170115(get(get(self, NM(1516), SITE(107028)), NM(117), SITE(107029))); t170115.next();) { Value g_71859 = t170115.now();
{
Value l_71860 = ({ const Value t170122 = ({ Value t170117; t170117 = ({ const Value t170118 = get(g_71859, NM(639), SITE(107030)); if (t170118.none()) goto L170116; get(t170118, NM(117), SITE(107031)); }); L170116: t170117; }); truthy(t170122) ? t170122 : ({ Value t170120; t170120 = ({ const Value t170121 = get(g_71859, NM(1513), SITE(107032)); if (t170121.none()) goto L170119; get(t170121, NM(117), SITE(107033)); }); L170119: t170120; }); });
if (truthy(l_71860)) {
{

if (truthy(({ const Value t170123 = f11599(x_71850, z_71851, l_71860, P15_71854); !truthy(t170123) ? t170123 : Value(!truthy(f11599(x02_71852, z0_71853, l_71860, P15_71854))); }))) {
return g_71859;
}
}
}
}
}
for (Walk t170124(get(get(self, NM(1516), SITE(107034)), NM(117), SITE(107035))); t170124.next();) { Value g_71867 = t170124.now();
{
Value b_71868 = get(g_71867, NM(476), SITE(107036));
if ((!truthy(b_71868) || (less(({ const Value t170125[] = {get(g_71867, NM(296), SITE(107037))}; call(G.abs8_2190, undefined, t170125, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_71867, NM(847), SITE(107038)))))) {
continue;
}
Value n3_71870 = f11601(x_71850, z_71851, P15_71854, b_71868);
if ((less(n3_71870, Value(0.3), 0) && less(n3_71870, Value((num(f11601(x02_71852, z0_71853, P15_71854, b_71868)) - 0.0001)), 0))) {
return g_71867;
}
}
}
for (Walk t170126(get(get(self, NM(1516), SITE(107039)), NM(117), SITE(107040))); t170126.next();) { Value g_71875 = t170126.now();
if (truthy(({ const Value t170137 = f11598(g_71875, x_71850, z_71851, P15_71854); !truthy(t170137) ? t170137 : ({ const bool t170136 = !truthy(f11598(g_71875, x02_71852, z0_71853, P15_71854)); t170136 ? Value(t170136) : ({ const Value t170135 = ({ const Value t170127 = get(g_71875, NM(1135), SITE(107041)); truthy(t170127) ? t170127 : Value(less(get(g_71875, NM(174), SITE(107042)), Value(0.0), 0)); }); !truthy(t170135) ? t170135 : Value(({ Value t170134 = ({ const Value t170128[] = {Value(({ Value t170129 = add(x_71850, P15_71854); (num(t170129) - num(get(g_71875, NM(103), SITE(107043)))); })), Value((({ double t170130 = (30.0 - num(z_71851)); (t170130 - num(get(g_71875, NM(442), SITE(107044)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170128, uint32_t(2)); }); less(t170134, ({ const Value t170131[] = {Value(({ Value t170132 = add(x02_71852, P15_71854); (num(t170132) - num(get(g_71875, NM(103), SITE(107045)))); })), Value((({ double t170133 = (30.0 - num(z0_71853)); (t170133 - num(get(g_71875, NM(442), SITE(107046)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170131, uint32_t(2)); }), 0); })); }); }); }))) {
return g_71875;
}
}
return null;
}
// solids 70381
Value w11602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_71876 = get(self, NM(1136), SITE(107066));
if (!truthy(P15_71876)) {
return Value(array());
}
if (({ Value t170163 = ({ Value t170161; t170161 = ({ const Value t170162 = get(self, NM(1185), SITE(107067)); if (t170162.none()) goto L170160; get(t170162, NM(876), SITE(107068)); }); L170160: t170161; }); !equal(t170163, get(P15_71876, NM(103), SITE(107069))); })) {
(void)({ const Value t170164 = made(SHAPE(1808), {get(P15_71876, NM(103), SITE(107070)), f1892(P15_71876, get(get(self, NM(4), SITE(107071)), NM(104), SITE(107072)))}); set(self, NM(1185), t170164, SITE(107073)); t170164; });
}
return get(get(self, NM(1185), SITE(107074)), NM(117), SITE(107075));
}
// ladder 70758
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72289 = c[0]; Value a2_72290 = c[1]; Value x_72291 = c[2]; Value y_72292 = c[3]; Value m3_72293 = c[4]; Value t_72294 = c[5]; 
Value P15_72295 = ({ const Value t170768[] = {K2_72289, a2_72290, x_72291, y_72292, m3_72293}; call(G.pen2_2212, undefined, t170768, uint32_t(5)); }); Value q2_72296 = ({ const Value t170769[] = {TX(1511)}; call(t_72294, undefined, t170769, uint32_t(1)); });
(void)({ const Value t170770 = P15_72295; ({ const Value t170771[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72296, Value(0.05)}; invoke(t170770, NM(49), SITE(107410), t170771, uint32_t(3)); }); });
(void)({ const Value t170772 = P15_72295; ({ const Value t170773[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72296, Value(0.05)}; invoke(t170772, NM(49), SITE(107411), t170773, uint32_t(3)); }); });
{ double i_72297 = 1.0;
for (; (i_72297 < 10.0); (i_72297 = (i_72297 + 1.0))) {
(void)({ const Value t170775 = P15_72295; ({ const Value t170776[] = {listed({listed({Value(((-0.5) + (i_72297 * 0.06))), Value((i_72297 * 0.32))}), listed({Value(((-0.2) + (i_72297 * 0.055))), Value((i_72297 * 0.32))})}), q2_72296}; invoke(t170775, NM(49), SITE(107412), t170776, uint32_t(2)); }); });
} }
return undefined;
}
// sign 70764
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72298 = c[0]; Value a2_72299 = c[1]; Value x_72300 = c[2]; Value y_72301 = c[3]; Value m3_72302 = c[4]; Value t_72303 = c[5]; Value line10_72304 = c[6]; 
Value P15_72305 = ({ const Value t170777[] = {K2_72298, a2_72299, x_72300, y_72301, m3_72302, line10_72304}; call(G.pen2_2212, undefined, t170777, uint32_t(6)); });
(void)({ const Value t170778 = P15_72305; ({ const Value t170779[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170780[] = {TX(11999)}; call(t_72303, undefined, t170780, uint32_t(1)); })}; invoke(t170778, NM(581), SITE(107413), t170779, uint32_t(2)); }); });
(void)({ const Value t170781 = P15_72305; ({ const Value t170782[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t170783[] = {TX(12000)}; call(t_72303, undefined, t170783, uint32_t(1)); }), Value(false)}; invoke(t170781, NM(476), SITE(107414), t170782, uint32_t(6)); }); });
return undefined;
}
// brick 72579
Value w11788(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2466;
}
// grown3 72887
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value l_72925 = c[0]; Value p_72926 = c[1]; Value x_72927 = c[2]; Value foot8_72928 = c[3]; 
if (({ Value t172243 = ({ Value t172241; t172241 = ({ const Value t172242 = p_72926; if (t172242.none()) goto L172240; get(t172242, NM(1050), SITE(108506)); }); L172240: t172241; }); equal(t172243, ({ 0.0; undefined; })); })) {
return l_72925;
}
Value up6_72929 = ({ const Value t172244[] = {Value(0.17), Value(1.0), get(p_72926, NM(1050), SITE(108507))}; call(G.mix3_265, undefined, t172244, uint32_t(3)); }); Value out10_72930 = ({ const Value t172245[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_72926, NM(1050), SITE(108508))), 0.8))}; call(G.mix3_265, undefined, t172245, uint32_t(3)); }); double R6_72931 = std::sqrt((num(up6_72929) * num(out10_72930)));
return ({ const Value t172246 = l_72925; ({ const Value t172247[] = {Value(function(w11853, "", 1, {x_72927, out10_72930, foot8_72928, up6_72929, Value(R6_72931)}, 2))}; invoke(t172246, NM(16), SITE(108509), t172247, uint32_t(1)); }); });
}
// sc 73071
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73088 = c[0]; Value seed2_73089 = c[1]; Value ph_73090 = c[2]; 
Value r4_73091 = ({ const Value t172570[] = {seed2_73089, Value(14.0)}; call(G.dice3_2270, undefined, t172570, uint32_t(2)); }); Value l_73092 = Value(array()); double n3_73093 = std::ceil((num(W9_73088) * 1.8)); Value slope2_73094 = ({ const Value t172571[] = {Value((-0.05)), Value(0.05)}; call(r4_73091, undefined, t172571, uint32_t(2)); }); Value gap3_73095 = ({ const Value t172572[] = {Value(0.2), Value(0.9)}; call(r4_73091, undefined, t172572, uint32_t(2)); });
{ double i_73096 = 0.0;
for (; (i_73096 < n3_73093); (i_73096 = (i_73096 + 1.0))) {
{
double u_73097 = (num(({ double t172575 = i_73096; add(Value(t172575), ({ const Value t172574[] = {Value(0.05), Value(0.95)}; call(r4_73091, undefined, t172574, uint32_t(2)); })); })) / n3_73093); double e_73098 = Jpow(std::sin((M_PI * u_73097)), 0.7);
if (((std::fabs((u_73097 - num(gap3_73095))) < 0.05) && less(call(r4_73091, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73099 = ({ double t172577 = (0.3 + ((num(slope2_73094) * (u_73097 - 0.5)) * num(W9_73088))); add(Value(t172577), ({ const Value t172576[] = {Value((-0.07)), Value(0.1)}; call(r4_73091, undefined, t172576, uint32_t(2)); })); });
(void)({ const Value t172578 = l_73092; ({ const Value t172579[] = {listed({Value((num(W9_73088) * (0.09 + (0.82 * u_73097)))), y_73099, Value((num(({ const Value t172580[] = {Value(0.3), Value(0.9)}; call(r4_73091, undefined, t172580, uint32_t(2)); })) * (0.3 + (0.7 * e_73098)))), ({ const Value t172581[] = {Value(0.0), Value(0.1)}; call(r4_73091, undefined, t172581, uint32_t(2)); })})}; invoke(t172578, NM(2), SITE(108519), t172579, uint32_t(1)); }); });
if (less(call(r4_73091, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t172582 = l_73092; ({ const Value t172583[] = {listed({Value((num(W9_73088) * (0.12 + (0.76 * u_73097)))), add(y_73099, ({ const Value t172584[] = {Value(0.04), Value(0.2)}; call(r4_73091, undefined, t172584, uint32_t(2)); })), Value((num(({ const Value t172585[] = {Value(0.2), Value(0.5)}; call(r4_73091, undefined, t172585, uint32_t(2)); })) * e_73098)), ({ const Value t172586[] = {Value(0.02), Value(0.12)}; call(r4_73091, undefined, t172586, uint32_t(2)); })})}; invoke(t172582, NM(2), SITE(108520), t172583, uint32_t(1)); }); });
}
}
} }
return ({ const Value t172587[] = {W9_73088, l_73092, seed2_73089, ph_73090, made(SHAPE(1830), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7533, undefined, t172587, uint32_t(5)); });
}
// function 73193
Value w11880(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73273 = c.fn->held_()[0]; const Value s2_73271 = c.fn->held_()[1]; const Value ph_73269 = c.fn->held_()[2]; const Value s22_73272 = c.fn->held_()[3]; const Value W9_73267 = c.fn->held_()[4];  Value x_73274 = c[0]; Value y_73275 = c[1]; 
double X_73276 = (num(x_73274) - (num(lean6_73273) * (num(y_73275) - 0.5))); Value m3_73277 = ({ const Value t172788[] = {add(Value((X_73276 * 0.55)), s2_73271), Value(({ double t172789 = (num(y_73275) * 0.8); (t172789 + (num(ph_73269) * 0.05)); }))}; call(G.fb_2264, undefined, t172788, uint32_t(2)); }); Value f3_73278 = ({ const Value t172790[] = {add(Value((X_73276 * 1.6)), s22_73272), Value(({ double t172791 = (num(y_73275) * 2.6); (t172791 + (num(ph_73269) * 0.08)); }))}; call(G.fb_2264, undefined, t172790, uint32_t(2)); }); Value g_73279 = ({ const Value t172792[] = {add(Value((X_73276 * 4.2)), s2_73271), Value((num(y_73275) * 5.5))}; call(G.fb_2264, undefined, t172792, uint32_t(2)); }); double u_73280 = (((num(x_73274) / num(W9_73267)) - 0.5) * 2.0); double v_73281 = ((num(y_73275) - 0.48) * 2.0);
(void)(G.A_2266 = ({ const Value t172793[] = {Value(({ double t172795 = ({ double t172794 = (((0.62 - ((0.62 * u_73280) * u_73280)) - ((0.95 * v_73281) * v_73281)) + (1.05 * num(m3_73277))); (t172794 + (0.55 * num(f3_73278))); }); (t172795 + (0.22 * num(g_73279))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t172793, uint32_t(3)); }));
(void)(G.H3_2267 = Value(({ double t172796 = (0.1 * num(m3_73277)); (t172796 + (0.05 * num(f3_73278))); })));
(void)(G.O_2268 = Value(((0.42 - (0.25 * v_73281)) + (0.3 * num(f3_73278)))));
return undefined;
}
// ask 74102
Value w11932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73607 = c[0]; Value seen4_73608 = c[1]; Value light5_73609 = c[2]; Value order3_73610 = c[3]; 
(void)({ const Value t173374 = get(self, NM(126), SITE(108897)); set(q2_73607, NM(3166), t173374, SITE(108898)); t173374; });
(void)({ const Value t173375 = light5_73609; set(q2_73607, NM(189), t173375, SITE(108899)); t173375; });
(void)({ const Value t173377 = ({ const Value t173376 = get(light5_73609, NM(428), SITE(108900)); !t173376.none() ? t173376 : Value(G.FORMS3_2331); }); set(q2_73607, NM(428), t173377, SITE(108901)); t173377; });
(void)({ const Value t173379 = ({ const Value t173378 = get(light5_73609, NM(456), SITE(108902)); truthy(t173378) ? t173378 : Value(0.0); }); set(q2_73607, NM(456), t173379, SITE(108903)); t173379; });
(void)({ const Value t173380 = seen4_73608; set(q2_73607, NM(1320), t173380, SITE(108904)); t173380; });
if (!truthy(get(q2_73607, NM(60), SITE(108905)))) {
{
double v_73613 = ((num(seen4_73608) * num(({ const Value t173381 = order3_73610; !t173381.none() ? t173381 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2133), SITE(108906))) && less(Value(v_73613), get(self, NM(2526), SITE(108907)), 1))) {
{
(void)({ const double t173382 = v_73613; set(self, NM(2526), Value(t173382), SITE(108908)); t173382; });
(void)({ const Value t173383 = q2_73607; set(self, NM(3158), t173383, SITE(108909)); t173383; });
}
}
return null;
}
}
double wait_73611 = ({ Value t173384 = get(self, NM(126), SITE(108910)); (num(t173384) - num(get(q2_73607, NM(81), SITE(108911)))); }); Value due2_73612 = (truthy(({ const Value t173391 = get(q2_73607, NM(907), SITE(108920)); !truthy(t173391) ? t173391 : Value(!truthy(get(q2_73607, NM(1390), SITE(108921)))); })) ? Value(({ double t173390 = (({ Value t173385 = get(q2_73607, NM(126), SITE(108912)); !equal(t173385, get(get(light5_73609, NM(207), SITE(108913)), NM(126), SITE(108914))); }) ? (wait_73611 / 14.0) : 0.0); (t173390 + ({ double t173389 = ({ double t173388 = ({ Value t173386 = get(self, NM(502), SITE(108915)); (num(t173386) - num(get(q2_73607, NM(3167), SITE(108916)))); }); (t173388 / (({ Value t173387 = get(q2_73607, NM(3165), SITE(108917)); !equal(t173387, get(q2_73607, NM(655), SITE(108918))); }) ? 1.1 : 2.2)); }); (t173389 * (truthy(get(q2_73607, NM(129), SITE(108919))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_73608));
if (((less(due2_73612, Value(1.0), 1) && less(due2_73612, get(self, NM(1236), SITE(108922)), 1)) && !equal(({ Value t173393; t173393 = ({ const Value t173394 = get(self, NM(3157), SITE(108923)); if (t173394.none()) goto L173392; get(t173394, NM(806), SITE(108924)); }); L173392: t173393; }), q2_73607))) {
{
(void)({ const Value t173395 = due2_73612; set(self, NM(1236), t173395, SITE(108925)); t173395; });
(void)({ const Value t173396 = q2_73607; set(self, NM(456), t173396, SITE(108926)); t173396; });
}
}
return (truthy(({ const Value t173397 = get(q2_73607, NM(907), SITE(108927)); !truthy(t173397) ? t173397 : Value(!truthy(get(q2_73607, NM(1390), SITE(108928)))); })) ? q2_73607 : null);
}
// soak 75283
Value w11983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73871 = c[0]; Value o_73872 = c[1]; Value rate_73873 = c[2]; 
Value g_73874 = get(self, NM(640), SITE(110042)); Value T6_73875 = get(o_73872, NM(490), SITE(110043)); double m3_73876 = ({ double t174491 = (num(dt_73871) / 60.0); (t174491 * num(({ const Value t174490[] = {rate_73873, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t174490, uint32_t(3)); }))); }); bool dry6_73877 = !!truthy(get(o_73872, NM(720), SITE(110044))); Value r4_73878 = (dry6_73877 ? Value(0.0) : get(o_73872, NM(489), SITE(110045))); double liquid_73879 = ({ Value t174493 = ({ const Value t174492[] = {r4_73878}; call(G.mmh_2354, undefined, t174492, uint32_t(1)); }); (num(t174493) * (1.0 - num(get(o_73872, NM(1102), SITE(110046))))); }); double I2_73880 = (liquid_73879 + Jmin(2.6, (({ Value t174494 = get(g_73874, NM(2910), SITE(110047)); (num(t174494) * Jmax(0.0, (num(T6_73875) - 0.5))); }) * 0.3))); Value was_73881 = ({ const Value t174496 = ({ const bool t174495 = equal(get(self, NM(219), SITE(110048)), TX(3548)); !t174495 ? Value(t174495) : get(o_73872, NM(758), SITE(110049)); }); truthy(t174496) ? t174496 : Value(0.0); });
double aim3_73882 = ({ Value t174498 = ({ const Value t174497[] = {Value(I2_73880)}; call(G.film_2360, undefined, t174497, uint32_t(1)); }); double t174499 = (num(was_73881) * 0.2); double t174500 = ((less(get(o_73872, NM(1246), SITE(110051)), Value(0.5), 1) && less(T6_73875, Value(0.0), 1)) ? (0.02 * num(get(o_73872, NM(1246), SITE(110050)))) : 0.0); Jmax(Jmax(Jmax(num(t174498), t174499), t174500), ((less(get(g_73874, NM(561), SITE(110053)), Value(0.1), 1) && less(T6_73875, Value((-4.0)), 1)) ? (0.1 * num(get(g_73874, NM(561), SITE(110052)))) : 0.0)); });
if (less(Value(aim3_73882), get(g_73874, NM(767), SITE(110054)), 1)) {
(void)({ const Value t174501 = g_73874; const Value t174503 = get(t174501, NM(767), SITE(110055)); const Value t174504 = add(t174503, Value(({ double t174505 = (aim3_73882 - num(get(g_73874, NM(767), SITE(110056)))); (t174505 * (1.0 - std::exp(((-num(dt_73871)) / 11.0)))); }))); set(t174501, NM(767), t174504, SITE(110057)); t174504; });
} else {
{
if (less(get(g_73874, NM(767), SITE(110058)), Value(0.25), 1)) {
(void)({ const Value t174506 = g_73874; const Value t174508 = get(t174506, NM(767), SITE(110059)); const double t174509 = (num(t174508) - ({ double t174510 = ((num(get(g_73874, NM(767), SITE(110060))) - Jmax(0.25, aim3_73882)) + 0.01); (t174510 * (1.0 - std::exp(((-num(dt_73871)) / 22.0)))); })); set(t174506, NM(767), Value(t174509), SITE(110061)); t174509; });
}
(void)({ const double t174514 = Jmax(aim3_73882, ({ Value t174513 = get(g_73874, NM(767), SITE(110062)); (num(t174513) - ({ double t174512 = (({ double t174511 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_73875))))) * (1.0 + (0.1 * num(get(o_73872, NM(600), SITE(110063)))))); (t174511 * (1.0 - (0.5 * num(get(o_73872, NM(533), SITE(110064)))))); }) * m3_73876); (t174512 * (less(get(self, NM(1155), SITE(110065)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_73874, NM(767), Value(t174514), SITE(110066)); t174514; });
}
}
(void)({ const Value t174518 = ({ const Value t174515[] = {Value(({ Value t174517 = ({ Value t174516 = get(g_73874, NM(1817), SITE(110067)); add(t174516, Value(((((I2_73880 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_73874, NM(1817), SITE(110068))) - 1.2)))) * m3_73876))); }); (num(t174517) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_73875)))) * (less(get(g_73874, NM(1817), SITE(110069)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_73876)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t174515, uint32_t(3)); }); set(g_73874, NM(1817), t174518, SITE(110070)); t174518; });
(void)({ const Value t174520 = ({ const Value t174519[] = {add(get(g_73874, NM(567), SITE(110071)), Value((((Jmax(0.0, (I2_73880 - 24.0)) / 60.0) - 0.12) * m3_73876))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t174519, uint32_t(3)); }); set(g_73874, NM(567), t174520, SITE(110072)); t174520; });
double fall3_73883 = ((5.0 * Jpow(num(r4_73878), 1.4)) * num(get(o_73872, NM(1102), SITE(110073))));
(void)({ const Value t174526 = ({ const Value t174521[] = {Value((({ double t174525 = ({ Value t174522 = add(get(g_73874, NM(2910), SITE(110074)), Value(((fall3_73883 / 60.0) * m3_73876))); (num(t174522) - ((Jmax(0.0, (num(T6_73875) - 0.5)) * 0.06) * m3_73876)); }); (t174525 - ((({ Value t174524 = get(g_73874, NM(2910), SITE(110075)); (num(t174524) * num(({ const Value t174523[] = {T6_73875, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t174523, uint32_t(3)); }))); }) * num(dt_73871)) / 22.0)); }) - (truthy(liquid_73879) ? ((liquid_73879 * 0.004) * m3_73876) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t174521, uint32_t(3)); }); set(g_73874, NM(2910), t174526, SITE(110076)); t174526; });
(void)({ const Value t174530 = ({ const Value t174527[] = {({ Value t174529 = get(g_73874, NM(561), SITE(110077)); add(t174529, Value((((((fall3_73883 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t174528[] = {Value((num(T6_73875) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t174528, uint32_t(3)); })) / 25.0)) * num(dt_73871)))); })}; call(G.clamp4_264, undefined, t174527, uint32_t(1)); }); set(g_73874, NM(561), t174530, SITE(110078)); t174530; });
(void)({ const Value t174534 = ({ const Value t174531[] = {({ Value t174533 = get(g_73874, NM(3173), SITE(110079)); add(t174533, Value(((equal(get(self, NM(219), SITE(110080)), TX(12034)) && less(T6_73875, Value(0.0), 0)) ? (num(dt_73871) / 40.0) : ({ double t174532 = ((-num(dt_73871)) / 90.0); (t174532 - ((Jmax(0.0, num(T6_73875)) * num(dt_73871)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t174531, uint32_t(1)); }); set(g_73874, NM(3173), t174534, SITE(110081)); t174534; });
double most2_73884 = (less(get(g_73874, NM(3173), SITE(110083)), Value(0.3), 1) ? 0.34 : (less(get(g_73874, NM(561), SITE(110082)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t174541 = ({ const Value t174535[] = {Value(((less(T6_73875, Value((-0.5)), 0) && less(get(g_73874, NM(3171), SITE(110091)), Value(most2_73884), 1)) ? Jmax(most2_73884, ({ Value t174536 = get(g_73874, NM(3171), SITE(110084)); (num(t174536) - (num(dt_73871) / 40.0)); })) : ({ double t174540 = Jmax(most2_73884, num(get(g_73874, NM(3171), SITE(110085)))); Jmin(t174540, num(({ Value t174539 = get(g_73874, NM(3171), SITE(110086)); add(t174539, Value((less(T6_73875, Value((-0.5)), 0) ? (((less(get(g_73874, NM(767), SITE(110088)), Value(0.04), 1) || less(get(g_73874, NM(3173), SITE(110089)), Value(0.3), 1)) || less(get(g_73874, NM(561), SITE(110090)), Value(0.5), 1)) ? ({ double t174537 = (num(dt_73871) / 80.0); (t174537 * (less(get(g_73874, NM(3173), SITE(110087)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_73871)) / 300.0)) : (((-num(({ const Value t174538[] = {T6_73875, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t174538, uint32_t(3)); }))) * num(dt_73871)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t174535, uint32_t(3)); }); set(g_73874, NM(3171), t174541, SITE(110092)); t174541; });
if ((less(T6_73875, Value((-1.0)), 0) && !truthy(liquid_73879))) {
(void)({ const double t174543 = Jmax(0.0, ({ Value t174542 = get(g_73874, NM(767), SITE(110093)); (num(t174542) - (num(dt_73871) / 200.0)); })); set(g_73874, NM(767), Value(t174543), SITE(110094)); t174543; });
}
{
double u_73885 = ({ double t174548 = (0.96 * num(({ const Value t174544[] = {Value(({ Value t174545 = get(g_73874, NM(561), SITE(110095)); Jmax(num(t174545), (num(get(g_73874, NM(2910), SITE(110096))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t174544, uint32_t(3)); }))); double t174549 = (0.92 * num(({ const Value t174546[] = {get(o_73872, NM(1278), SITE(110097)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t174546, uint32_t(3)); }))); Jmax(Jmax(t174548, t174549), (0.42 * num(({ const Value t174547[] = {get(o_73872, NM(1458), SITE(110098)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t174547, uint32_t(3)); })))); });
(void)({ const double t174552 = (less(Value(u_73885), get(g_73874, NM(1266), SITE(110102)), 1) ? Jmin(u_73885, num(({ Value t174550 = get(g_73874, NM(1266), SITE(110099)); add(t174550, Value((num(dt_73871) / (less(get(self, NM(1155), SITE(110100)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_73885, ({ Value t174551 = get(g_73874, NM(1266), SITE(110101)); (num(t174551) - (num(dt_73871) / 80.0)); }))); set(g_73874, NM(1266), Value(t174552), SITE(110103)); t174552; });
}
(void)({ const Value t174556 = ({ const Value t174553[] = {Value(({ Value t174555 = ({ Value t174554 = get(g_73874, NM(534), SITE(110104)); add(t174554, Value((dry6_73877 ? 0.0 : (less(get(o_73872, NM(534), SITE(110106)), Value(0.15), 1) ? ((num(get(o_73872, NM(534), SITE(110105))) * num(dt_73871)) / 45.0) : ((-num(dt_73871)) / 220.0))))); }); (num(t174555) - ((num(r4_73878) * num(dt_73871)) / 30.0)); }))}; call(G.clamp4_264, undefined, t174553, uint32_t(1)); }); set(g_73874, NM(534), t174556, SITE(110107)); t174556; });
return undefined;
}
// turbo 77916
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value p_75499 = c[0]; Value t178160 = c[1]; if (t178160.undef()) t178160 = Value(object()); Value s2_75500 = t178160; 
Value C7_75501 = (truthy(get(s2_75500, NM(1390), SITE(112989))) ? TX(1835) : TX(12099)); Value H7_75502 = (truthy(get(s2_75500, NM(1390), SITE(112990))) ? TX(12100) : G.RUST_2407);
(void)({ const Value t178161 = p_75499; ({ const Value t178162[] = {TX(12101), H7_75502}; invoke(t178161, NM(550), SITE(112991), t178162, uint32_t(2)); }); });
(void)({ const Value t178163 = p_75499; ({ const Value t178164[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12102)}; invoke(t178163, NM(171), SITE(112992), t178164, uint32_t(4)); }); });
(void)({ const Value t178165 = p_75499; ({ const Value t178166[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1840)}; invoke(t178165, NM(61), SITE(112993), t178166, uint32_t(5)); }); });
(void)({ const Value t178167 = p_75499; ({ const Value t178168[] = {Value(0.085), Value(0.1), Value(0.085), C7_75501}; invoke(t178167, NM(171), SITE(112994), t178168, uint32_t(4)); }); });
(void)({ const Value t178169 = p_75499; ({ const Value t178170[] = {Value(0.085), Value(0.1), Value(0.045), TX(1833)}; invoke(t178169, NM(171), SITE(112995), t178170, uint32_t(4)); }); });
(void)({ const Value t178171 = p_75499; ({ const Value t178172[] = {Value(0.085), Value(0.1), Value(function(w12199, "", 1, {}, 2)), ({ const Value t178173 = get(s2_75500, NM(412), SITE(112996)); truthy(t178173) ? t178173 : Value(0.0); })}; invoke(t178171, NM(664), SITE(112997), t178172, uint32_t(4)); }); });
(void)({ const Value t178174 = p_75499; ({ const Value t178175[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75501}; invoke(t178174, NM(124), SITE(112998), t178175, uint32_t(2)); }); });
return undefined;
}
// function 78554
Value w12289(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75768 = c.fn->held_()[0];  Value p3_75770 = c[0]; 
return ({ const Value t178990[] = {p3_75770, o_75768}; call(G.hung_2481, undefined, t178990, uint32_t(2)); });
}
// key 78667
Value w12305(const Call& c) { (void)c;      
return TX(12309);
}
// hopbine 78891
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75938 = c[0]; 
return made(SHAPE(3), {({ const Value t179297[] = {s2_75938, Value(0.0), Value(1.0)}; call(G.climber_2512, undefined, t179297, uint32_t(3)); })});
}
// function 86877
Value w12534(const Call& c) { (void)c;     const Value t181620 = listOf(c[0]); Value x_77118 = element(t181620, 0.0); Value y_77119 = element(t181620, 1.0); 
return listed({x_77118, y_77119});
}
// ink2 87472
Value f12577(Value q2_77489, Value css12_77473, Value K2_77467) { Globals& G = *now_; 
return ({ const Value t182790[] = {({ const Value t182791 = K2_77467; ({ const Value t182792[] = {({ const Value t182793 = get(K2_77467, NM(207), SITE(115758)); ({ const Value t182794[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t182793, NM(193), SITE(115759), t182794, uint32_t(1)); }); }), get(get(K2_77467, NM(207), SITE(115760)), NM(579), SITE(115761)), Value((0.5 * num(({ const Value t182795[] = {get(q2_77489, NM(302), SITE(115762)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t182795, uint32_t(3)); }))))}; invoke(t182791, NM(556), SITE(115763), t182792, uint32_t(3)); }); })}; call(css12_77473, undefined, t182790, uint32_t(1)); });
}
// overlift 87888
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77724 = c[0]; Value i_77725 = c[1]; 
(void)({ const Value t183395[] = {K2_77724, i_77725, Value(100.0), Value(940.0)}; call(G.lift_2729, undefined, t183395, uint32_t(4)); });
return undefined;
}
// function 88043
Value w12649(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_77817 = c.fn->held_()[0]; const Value soft9_77820 = c.fn->held_()[1]; const Value low9_77818 = c.fn->held_()[2]; const Value more8_77819 = c.fn->held_()[3];  Value X_77821 = c[0]; Value z_77822 = c[1]; Value base11_77823 = c[2]; Value k_77824 = c[3]; Value sd_77825 = c[4]; Value w_77826 = c[5]; 
Value B14_77827 = ({ const Value t183626[] = {w_77826, X_77821}; call(G.shoreAt_2752, undefined, t183626, uint32_t(2)); }); double R6_77828 = (0.5 + (0.5 * num(({ const Value t183627[] = {sd_77825, add(Value(1430.0), k_77824), Value((num(X_77821) / ((num(z_77822) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t183627, uint32_t(3)); })))); Value q2_77829 = ({ const Value t183628[] = {sd_77825, add(Value(1440.0), k_77824), Value((num(X_77821) / ((num(z_77822) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t183628, uint32_t(3)); });
if (less(z_77822, Value(62.0), 0)) {
return Value(({ Value t183630 = add(V5_77817, Value(1.6)); Jmax(num(t183630), ({ double t183629 = (num(base11_77823) - 1.4); (t183629 + (0.3 * num(q2_77829))); })); }));
}
if (less(z_77822, Value(78.0), 0)) {
return Value((less(B14_77827, Value(90.0), 0) ? ({ Value t183631 = add(V5_77817, Value(1.4)); Jmax(num(t183631), (num(base11_77823) - 2.0)); }) : ({ Value t183632 = add(V5_77817, Value(0.9)); Jmax(num(t183632), (num(base11_77823) - 3.4)); })));
}
double L5_77831 = (200.0 * num(({ const Value t183633[] = {z_77822, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t183633, uint32_t(3)); })));
Value y_77832 = f12650(B14_77827, base11_77823, V5_77817, z_77822, soft9_77820, low9_77818, more8_77819, R6_77828);
if ((L5_77831 > 20.0)) {
{
Value b0_77834 = ({ const Value t183634[] = {w_77826, Value((num(X_77821) - L5_77831))}; call(G.shoreAt_2752, undefined, t183634, uint32_t(2)); }); Value b1_77835 = ({ const Value t183635[] = {w_77826, add(X_77821, Value(L5_77831))}; call(G.shoreAt_2752, undefined, t183635, uint32_t(2)); });
if ((std::fabs((num(b1_77835) - num(b0_77834))) > 60.0)) {
{
(void)(y_77832 = ({ double t183637 = (num(({ Value t183636 = f12650(b0_77834, base11_77823, V5_77817, z_77822, soft9_77820, low9_77818, more8_77819, R6_77828); add(t183636, f12650(b1_77835, base11_77823, V5_77817, z_77822, soft9_77820, low9_77818, more8_77819, R6_77828)); })) / 2.0); add(Value(t183637), y_77832); }));
for (Walk t183638(listed({Value(0.25), Value(0.5), Value(0.75)})); t183638.next();) { Value e_77836 = t183638.now();
(void)(y_77832 = ({ Value t183642 = y_77832; add(t183642, ({ Value t183641 = f12650(({ const Value t183639[] = {w_77826, Value((num(X_77821) - (L5_77831 * num(e_77836))))}; call(G.shoreAt_2752, undefined, t183639, uint32_t(2)); }), base11_77823, V5_77817, z_77822, soft9_77820, low9_77818, more8_77819, R6_77828); add(t183641, f12650(({ const Value t183640[] = {w_77826, add(X_77821, Value((L5_77831 * num(e_77836))))}; call(G.shoreAt_2752, undefined, t183640, uint32_t(2)); }), base11_77823, V5_77817, z_77822, soft9_77820, low9_77818, more8_77819, R6_77828)); })); }));
}
(void)(y_77832 = Value((num(y_77832) / 8.0)));
}
}
}
}
return ({ const Value t183643[] = {Value((num(V5_77817) - 3.0)), ({ Value t183644 = y_77832; add(t183644, Value(((2.0 + (num(z_77822) * 0.003)) * num(q2_77829)))); }), ({ const Value t183645[] = {Value((num(z_77822) - num(B14_77827))), Value(((-12.0) - (num(z_77822) * 0.05))), Value((8.0 + (num(z_77822) * 0.05)))}; call(G.ease_267, undefined, t183645, uint32_t(3)); })}; call(G.mix3_265, undefined, t183643, uint32_t(3)); });
}
// between3 88417
Value w12702(const Call& c) { (void)c;     Value a2_78059 = c[0]; Value b_78060 = c[1]; Value u_78061 = c[2]; 
return ({ const Value t184049 = a2_78059; ({ const Value t184050[] = {Value(function(w12703, "", 2, {b_78060, u_78061}, 2))}; invoke(t184049, NM(16), SITE(116549), t184050, uint32_t(1)); }); });
}
// board3 88702
Value w12731(const Call& c) { (void)c;     Value P15_78129 = c[0]; Value t_78130 = c[1]; Value a2_78131 = c[2]; Value b_78132 = c[3]; Value size2_78133 = c[4]; Value q2_78134 = c[5]; Value post2_78135 = c[6]; 
double w_78136 = (((num(lengthOf(t_78130, SITE(116620))) * num(size2_78133)) * 0.62) + 0.5);
if (!equal(post2_78135, ({ 0.0; undefined; }))) {
(void)({ const Value t184114 = P15_78129; ({ const Value t184115[] = {listed({listed({listed({Value((num(a2_78131) - (w_78136 * 0.4))), post2_78135}), listed({Value((num(a2_78131) - (w_78136 * 0.4))), b_78132})}), listed({listed({add(a2_78131, Value((w_78136 * 0.4))), post2_78135}), listed({add(a2_78131, Value((w_78136 * 0.4))), b_78132})})}), get(P15_78129, NM(190), SITE(116621)), Value(Jmax(1.0, (0.07 * num(get(P15_78129, NM(302), SITE(116622))))))}; invoke(t184114, NM(210), SITE(116623), t184115, uint32_t(3)); }); });
}
(void)({ const Value t184116 = P15_78129; ({ const Value t184117[] = {Value((num(a2_78131) - (w_78136 / 2.0))), b_78132, Value(w_78136), Value((num(size2_78133) * 1.3)), q2_78134}; invoke(t184116, NM(476), SITE(116624), t184117, uint32_t(5)); }); });
(void)({ const Value t184118 = P15_78129; ({ const Value t184119[] = {t_78130, a2_78131, add(b_78132, Value((num(size2_78133) * 0.32))), size2_78133, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184118, NM(39), SITE(116625), t184119, uint32_t(5)); }); });
return undefined;
}
// species 89379
Value w12792(const Call& c) { (void)c;     Value r4_78427 = c[0]; Value d_78428 = c[1]; Value H7_78429 = c[2]; 
return (less(r4_78427, Value(0.55), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78427, Value(0.74), 0) ? listed({TX(537), Value(7.0), Value(15.0)}) : (less(r4_78427, Value(0.88), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// glow2 89651
Value w12822(const Call& c) { (void)c;     Value K2_78536 = c[0]; Value x_78537 = c[1]; Value y_78538 = c[2]; Value r4_78539 = c[3]; Value col_78540 = c[4]; Value a2_78541 = c[5]; 
if (less(a2_78541, Value(0.02), 0)) {
return undefined;
}
const Value t185031 = K2_78536; needObject(t185031); Value c2_78542 = get(t185031, NM(186), SITE(117165)); Value g_78543 = ({ const Value t185032 = c2_78542; ({ const Value t185033[] = {x_78537, y_78538, Value(0.0), x_78537, y_78538, r4_78539}; invoke(t185032, NM(44), SITE(117166), t185033, uint32_t(6)); }); });
(void)({ const Value t185034 = g_78543; ({ const Value t185035[] = {Value(0.0), ({ const Value t185036 = K2_78536; ({ const Value t185037[] = {col_78540, a2_78541}; invoke(t185036, NM(555), SITE(117167), t185037, uint32_t(2)); }); })}; invoke(t185034, NM(45), SITE(117168), t185035, uint32_t(2)); }); });
(void)({ const Value t185038 = g_78543; ({ const Value t185039[] = {Value(0.4), ({ const Value t185040 = K2_78536; ({ const Value t185041[] = {col_78540, Value((num(a2_78541) * 0.34))}; invoke(t185040, NM(555), SITE(117169), t185041, uint32_t(2)); }); })}; invoke(t185038, NM(45), SITE(117170), t185039, uint32_t(2)); }); });
(void)({ const Value t185042 = g_78543; ({ const Value t185043[] = {Value(1.0), ({ const Value t185044 = K2_78536; ({ const Value t185045[] = {col_78540, Value(0.0)}; invoke(t185044, NM(555), SITE(117171), t185045, uint32_t(2)); }); })}; invoke(t185042, NM(45), SITE(117172), t185043, uint32_t(2)); }); });
(void)({ const Value t185046 = g_78543; set(c2_78542, NM(27), t185046, SITE(117173)); t185046; });
(void)({ const Value t185047 = c2_78542; ({ const Value t185048[] = {Value((num(x_78537) - num(r4_78539))), Value((num(y_78538) - num(r4_78539))), Value((num(r4_78539) * 2.0)), Value((num(r4_78539) * 2.0))}; invoke(t185047, NM(46), SITE(117174), t185048, uint32_t(4)); }); });
return undefined;
}
// head4 89761
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78640 = c[0]; Value x_78641 = c[1]; Value y_78642 = c[2]; Value r4_78643 = c[3]; Value n3_78644 = c[4]; 
Value l_78645 = Value(array());
{ double e_78646 = 0.0;
for (; less(Value(e_78646), n3_78644, 0); (e_78646 = (e_78646 + 1.0))) {
{
double a2_78647 = ({ double t185193 = (e_78646 / num(n3_78644)); (t185193 * G.TAU36_2817); }); double k_78648 = (num(r4_78643) * ({ double t185195 = (truthy(double(i32(e_78646) & i32(1.0))) ? 0.8 : 1.04); (t185195 + (0.14 * (num(({ const Value t185194[] = {s2_78640, Value(e_78646), n3_78644}; call(G.hash_268, undefined, t185194, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t185196 = l_78645; ({ const Value t185197[] = {listed({add(x_78641, Value((std::cos(a2_78647) * k_78648))), Value(Jmax(0.02, num(add(y_78642, Value(((std::sin(a2_78647) * k_78648) * 0.8))))))})}; invoke(t185196, NM(2), SITE(117240), t185197, uint32_t(1)); }); });
}
} }
return l_78645;
}
// hogans 90720
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79009 = c[0]; Value i_79010 = c[1]; Value T6_79011 = c[2]; 
const Value t186408 = T6_79011; needObject(t186408); Value r4_79012 = get(t186408, NM(61), SITE(117918)); Value P15_79013 = ({ const Value t186409[] = {K2_79009, get(T6_79011, NM(477), SITE(117919)), add(get(T6_79011, NM(8), SITE(117920)), Value(1.0)), get(T6_79011, NM(302), SITE(117921)), get(T6_79011, NM(49), SITE(117922))}; call(G.pen4_2825, undefined, t186409, uint32_t(5)); }); Value earth2_79014 = ({ const Value t186410 = T6_79011; ({ const Value t186411[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t186410, NM(559), SITE(117923), t186411, uint32_t(1)); }); }); Value wood5_79015 = ({ const Value t186412 = T6_79011; ({ const Value t186413[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t186412, NM(559), SITE(117924), t186413, uint32_t(1)); }); });
(void)({ const double t186414 = 0.9; set(get(K2_79009, NM(186), SITE(117925)), NM(290), Value(t186414), SITE(117926)); t186414; });
for (Walk t186415(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t186415.next();) { const Value t186416 = listOf(t186415.now()); Value a2_79016 = element(t186416, 0.0); Value k_79017 = element(t186416, 1.0);
{
(void)({ const Value t186417 = P15_79013; ({ const Value t186418[] = {listed({listed({Value((num(a2_79016) - (3.4 * num(k_79017)))), Value(0.0)}), listed({Value((num(a2_79016) - (3.2 * num(k_79017)))), Value((2.1 * num(k_79017)))}), listed({add(a2_79016, Value((3.2 * num(k_79017)))), Value((2.1 * num(k_79017)))}), listed({add(a2_79016, Value((3.4 * num(k_79017)))), Value(0.0)})}), wood5_79015}; invoke(t186417, NM(562), SITE(117927), t186418, uint32_t(2)); }); });
(void)({ const Value t186419 = P15_79013; ({ const Value t186420[] = {({ const Value t186421 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t186422[] = {Value(function(w12901, "", 1, {a2_79016, k_79017}, 2))}; invoke(t186421, NM(16), SITE(117928), t186422, uint32_t(1)); }); }), ({ const Value t186423 = K2_79009; ({ const Value t186424[] = {G.BLACK9_2820, Value(0.22)}; invoke(t186423, NM(555), SITE(117929), t186424, uint32_t(2)); }); }), Value(0.7)}; invoke(t186419, NM(210), SITE(117930), t186420, uint32_t(3)); }); });
(void)({ const Value t186425 = P15_79013; ({ const Value t186426[] = {listed({listed({Value((num(a2_79016) - (3.7 * num(k_79017)))), Value((2.0 * num(k_79017)))}), listed({Value((num(a2_79016) - (2.2 * num(k_79017)))), Value((3.4 * num(k_79017)))}), listed({a2_79016, Value((3.9 * num(k_79017)))}), listed({add(a2_79016, Value((2.2 * num(k_79017)))), Value((3.4 * num(k_79017)))}), listed({add(a2_79016, Value((3.7 * num(k_79017)))), Value((2.0 * num(k_79017)))})}), earth2_79014}; invoke(t186425, NM(562), SITE(117931), t186426, uint32_t(2)); }); });
(void)({ const Value t186427 = P15_79013; ({ const Value t186428[] = {add(a2_79016, Value((0.6 * num(k_79017)))), Value(0.0), Value((1.0 * num(k_79017))), Value((1.7 * num(k_79017))), ({ const Value t186429 = T6_79011; ({ const Value t186430[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t186429, NM(559), SITE(117932), t186430, uint32_t(1)); }); })}; invoke(t186427, NM(476), SITE(117933), t186428, uint32_t(5)); }); });
(void)({ const Value t186431 = P15_79013; ({ const Value t186432[] = {listed({listed({listed({Value((num(a2_79016) - 0.2)), Value((3.9 * num(k_79017)))}), listed({Value((num(a2_79016) - 0.2)), Value((4.7 * num(k_79017)))})})})}; invoke(t186431, NM(210), SITE(117934), t186432, uint32_t(1)); }); });
if ((less(({ const Value t186433[] = {Value(5.0)}; call(r4_79012, undefined, t186433, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79009, NM(501), SITE(117935)), NM(490), SITE(117936)), Value(16.0), 0))) {
{ double e_79019 = 0.0;
for (; (e_79019 < 4.0); (e_79019 = (e_79019 + 1.0))) {
{
Value u_79020 = ({ Value t186435 = get(K2_79009, NM(502), SITE(117937)); f417(t186435, 0.12, e_79019, Value(4.0), undefined); });
(void)({ Value t186445 = get(K2_79009, NM(186), SITE(117938)); Value t186446 = ({ const Value t186436 = P15_79013; ({ const Value t186437[] = {Value(({ double t186438 = (num(a2_79016) - 0.2); (t186438 + (num(u_79020) * 3.0)); }))}; invoke(t186436, NM(477), SITE(117939), t186437, uint32_t(1)); }); }); Value t186447 = ({ const Value t186439 = P15_79013; ({ const Value t186440[] = {Value(({ double t186441 = (4.8 * num(k_79017)); (t186441 + (num(u_79020) * 3.4)); }))}; invoke(t186439, NM(560), SITE(117940), t186440, uint32_t(1)); }); }); double t186448 = ({ double t186442 = (0.25 + (0.6 * num(u_79020))); (t186442 * num(get(P15_79013, NM(302), SITE(117941)))); }); Value t186449 = ({ const Value t186443 = K2_79009; ({ const Value t186444[] = {get(get(K2_79009, NM(207), SITE(117942)), NM(579), SITE(117943)), G.WHITE11_2818, Value(0.3)}; invoke(t186443, NM(556), SITE(117944), t186444, uint32_t(3)); }); }); f425(t186445, t186446, t186447, t186448, t186449, Value((0.44 * (1.0 - num(u_79020)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t186450 = P15_79013; ({ const Value t186451[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t186452 = T6_79011; ({ const Value t186453[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t186452, NM(559), SITE(117945), t186453, uint32_t(1)); }); })}; invoke(t186450, NM(476), SITE(117946), t186451, uint32_t(5)); }); });
(void)({ const Value t186454 = P15_79013; ({ const Value t186455[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t186456 = T6_79011; ({ const Value t186457[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t186456, NM(559), SITE(117947), t186457, uint32_t(1)); }); })}; invoke(t186454, NM(562), SITE(117948), t186455, uint32_t(2)); }); });
(void)({ const Value t186458 = P15_79013; ({ const Value t186459[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186460[] = {K2_79009, Value(0.1)}; call(G.pane6_2824, undefined, t186460, uint32_t(2)); })}; invoke(t186458, NM(476), SITE(117949), t186459, uint32_t(5)); }); });
(void)({ const Value t186461 = P15_79013; ({ const Value t186462[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186463 = T6_79011; ({ const Value t186464[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t186463, NM(559), SITE(117950), t186464, uint32_t(1)); }); })}; invoke(t186461, NM(476), SITE(117951), t186462, uint32_t(5)); }); });
(void)({ const Value t186465 = P15_79013; ({ const Value t186466[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186467[] = {K2_79009, Value(0.4)}; call(G.pane6_2824, undefined, t186467, uint32_t(2)); })}; invoke(t186465, NM(476), SITE(117952), t186466, uint32_t(5)); }); });
(void)({ const Value t186468[] = {K2_79009, i_79010, Value((num(get(i_79010, NM(493), SITE(117953))) - 3.0)), listed({listed({Value(24.0), TX(1735), TX(12519), Value((-1.0))})})}; call(G.cars_2858, undefined, t186468, uint32_t(4)); });
{ Box* e_79021 = box(Value(0.0));
for (bool t186469 = false;; t186469 = true) { if (t186469) { e_79021 = box(e_79021->v); (e_79021->v = Value((num(e_79021->v) + 1.0)));
 } if (!less(e_79021->v, Value(5.0), 0)) break;
(void)({ const Value t186470[] = {K2_79009, Value((1.0 - num(({ const Value t186471[] = {K2_79009, ({ const Value t186472[] = {add(Value(64.0), e_79021->v)}; call(r4_79012, undefined, t186472, uint32_t(1)); })}; call(G.night__2859, undefined, t186471, uint32_t(2)); })))), Value(function(w12902, "", 0, {K2_79009, i_79010, Value(reinterpret_cast<uint64_t>(e_79021), 0), r4_79012}, 2))}; call(G.shown_2860, undefined, t186470, uint32_t(3)); });
} }
return undefined;
}
// stall 91044
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79274 = c[0]; Value q2_79275 = c[1]; Value T6_79276 = c[2]; 
Value P15_79277 = ({ const Value t187167[] = {K2_79274, q2_79275, T6_79276}; call(G.straight2_2864, undefined, t187167, uint32_t(3)); }); Value wood5_79278 = ({ const Value t187168 = T6_79276; ({ const Value t187169[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187168, NM(204), SITE(118473), t187169, uint32_t(1)); }); });
(void)({ const Value t187170 = P15_79277; ({ const Value t187171[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79278, Value(Jmax(1.5, (0.09 * num(get(T6_79276, NM(302), SITE(118474))))))}; invoke(t187170, NM(210), SITE(118475), t187171, uint32_t(3)); }); });
(void)({ const Value t187172 = P15_79277; ({ const Value t187173[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t187174 = T6_79276; ({ const Value t187175[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t187174, NM(204), SITE(118476), t187175, uint32_t(1)); }); })}; invoke(t187172, NM(562), SITE(118477), t187173, uint32_t(2)); }); });
(void)({ const Value t187176 = P15_79277; ({ const Value t187177[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79278}; invoke(t187176, NM(476), SITE(118478), t187177, uint32_t(5)); }); });
{ double e_79279 = 0.0;
for (; (e_79279 < 5.0); (e_79279 = (e_79279 + 1.0))) {
(void)({ const Value t187179 = P15_79277; ({ const Value t187180[] = {Value(((-2.0) + (e_79279 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t187181 = T6_79276; ({ const Value t187182[] = {({ Value t187183 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t187183, Jmod(e_79279, 3.0)); })}; invoke(t187181, NM(204), SITE(118479), t187182, uint32_t(1)); }); }), Value(false)}; invoke(t187179, NM(476), SITE(118480), t187180, uint32_t(6)); }); });
} }
{ double e_79280 = 0.0;
for (; (e_79280 < 9.0); (e_79280 = (e_79280 + 1.0))) {
(void)({ const Value t187185 = P15_79277; ({ const Value t187186[] = {Value(((-1.9) + (e_79280 * 0.46))), Value(0.86), Value(0.06), ({ const Value t187187 = T6_79276; ({ const Value t187188[] = {(truthy(double(i32(e_79280) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t187187, NM(204), SITE(118481), t187188, uint32_t(1)); }); })}; invoke(t187185, NM(349), SITE(118482), t187186, uint32_t(4)); }); });
} }
(void)({ const Value t187189 = P15_79277; ({ const Value t187190[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t187191 = T6_79276; ({ const Value t187192[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t187191, NM(204), SITE(118483), t187192, uint32_t(1)); }); })}; invoke(t187189, NM(476), SITE(118484), t187190, uint32_t(5)); }); });
(void)({ const Value t187193 = P15_79277; ({ const Value t187194[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t187195 = T6_79276; ({ const Value t187196[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t187195, NM(204), SITE(118485), t187196, uint32_t(1)); }); }), Value(1.2)}; invoke(t187193, NM(210), SITE(118486), t187194, uint32_t(3)); }); });
(void)({ const Value t187197 = K2_79274; ({ const Value t187198[] = {Value((num(get(q2_79275, NM(103), SITE(118487))) - 1.2)), add(get(q2_79275, NM(493), SITE(118488)), Value(0.5)), ({ Obj* t187199 = object(4); copyInto(t187199, ({ const Value t187200 = K2_79274; ({ const Value t187201[] = {get(q2_79275, NM(495), SITE(118489))}; invoke(t187200, NM(631), SITE(118490), t187201, uint32_t(1)); }); })); t187199->put(NM(283), TX(903)); t187199->put(NM(361), TX(1320)); t187199->put(NM(801), TX(1384)); Value{t187199}; })}; invoke(t187197, NM(505), SITE(118491), t187198, uint32_t(3)); }); });
if (less(({ const Value t187202 = T6_79276; ({ const Value t187203[] = {Value(1.0)}; invoke(t187202, NM(61), SITE(118492), t187203, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t187204 = K2_79274; ({ const Value t187205[] = {add(get(q2_79275, NM(103), SITE(118493)), Value(3.4)), Value((num(get(q2_79275, NM(493), SITE(118494))) - 0.4)), ({ Obj* t187206 = object(3); copyInto(t187206, ({ const Value t187207 = K2_79274; ({ const Value t187208[] = {add(get(q2_79275, NM(495), SITE(118495)), Value(9.0))}; invoke(t187207, NM(631), SITE(118496), t187208, uint32_t(1)); }); })); t187206->put(NM(370), Value((-1.0))); t187206->put(NM(84), TX(1075)); Value{t187206}; })}; invoke(t187204, NM(505), SITE(118497), t187205, uint32_t(3)); }); });
}
return undefined;
}
// function 92017
Value w13030(const Call& c) { (void)c;     Value a2_79671 = c[0]; Value b_79672 = c[1]; 
return Value(({ Value t187991 = element(a2_79671, 0.0); (num(t187991) - num(element(b_79672, 0.0))); }));
}
// rim 92849
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value X_79786 = c[0]; Value z_79787 = c[1]; Value base11_79788 = c[2]; Value k_79789 = c[3]; Value sd_79790 = c[4]; 
if (less(z_79787, Value(55.0), 0)) {
return base11_79788;
}
Value e_79791 = ({ const Value t188154[] = {sd_79790, X_79786}; call(G.edge5_2956, undefined, t188154, uint32_t(2)); }); Value top3_79792 = (less(z_79787, Value(300.0), 0) ? base11_79788 : Value((num(base11_79788) - 3.0))); double low9_79793 = (G.RIM2_2949 - num(top3_79792));
if (less(z_79787, e_79791, 0)) {
return Value(({ Value t188159 = add(base11_79788, Value(({ double t188156 = (0.4 + (0.012 * (num(z_79787) - 53.0))); (t188156 * num(({ const Value t188155[] = {sd_79790, k_79789, Value((num(X_79786) / 60.0))}; call(G.noise_269, undefined, t188155, uint32_t(3)); }))); }))); (num(t188159) - ({ double t188158 = (num(z_79787) * 0.055); (t188158 * num(({ const Value t188157[] = {Value((num(z_79787) - num(e_79791))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188157, uint32_t(3)); }))); })); }));
}
if (less(z_79787, Value(5000.0), 0)) {
{
double at19_79794 = (less(z_79787, Value(100.0), 0) ? 0.0 : (less(z_79787, Value(1000.0), 0) ? 1.0 : 2.0)); double w_79795 = ((num(z_79787) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_79794))) + 220.0); double q2_79796 = ({ double t188164 = ({ double t188162 = (Jpow(num(({ const Value t188160[] = {sd_79790, add(Value(1964.0), k_79789), Value((num(X_79786) / w_79795))}; call(G.ridge3_2954, undefined, t188160, uint32_t(3)); })), 1.5) * 0.8); (t188162 + (0.24 * num(({ const Value t188161[] = {sd_79790, add(Value(1970.0), k_79789), Value((num(X_79786) / (w_79795 * 0.3)))}; call(G.ridge3_2954, undefined, t188161, uint32_t(3)); })))); }); (t188164 + (0.05 * num(({ const Value t188163[] = {sd_79790, add(Value(1975.0), k_79789), Value((num(X_79786) / (w_79795 * 0.08)))}; call(G.noise_269, undefined, t188163, uint32_t(3)); })))); }); double u_79797 = (less(z_79787, Value(100.0), 0) ? (-0.4) : (less(z_79787, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_79796)) : (less(z_79787, Value(2000.0), 0) ? (0.1 + (0.95 * q2_79796)) : (0.28 + (0.72 * q2_79796)))));
return Value(((num(({ const Value t188165[] = {Value(u_79797)}; call(G.strat_2953, undefined, t188165, uint32_t(1)); })) - low9_79793) - ((u_79797 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_79787, Value(9000.0), 0)) {
{
double q2_79798 = ({ double t188170 = ({ double t188168 = (Jpow(num(({ const Value t188166[] = {sd_79790, Value(1980.0), Value((num(X_79786) / 3300.0))}; call(G.ridge3_2954, undefined, t188166, uint32_t(3)); })), 1.4) * 0.62); (t188168 + (0.34 * num(({ const Value t188167[] = {sd_79790, Value(1981.0), Value((num(X_79786) / 1250.0))}; call(G.ridge3_2954, undefined, t188167, uint32_t(3)); })))); }); (t188170 + (0.1 * num(({ const Value t188169[] = {sd_79790, Value(1982.0), Value((num(X_79786) / 420.0))}; call(G.ridge3_2954, undefined, t188169, uint32_t(3)); })))); });
return ({ const Value t188171[] = {Value((0.12 + (0.82 * q2_79798)))}; call(G.strat_2953, undefined, t188171, uint32_t(1)); });
}
}
if (less(z_79787, Value(20000.0), 0)) {
{
double q2_79799 = (0.5 + (0.5 * num(({ const Value t188172[] = {sd_79790, Value(1983.0), Value((num(X_79786) / 5200.0))}; call(G.noise_269, undefined, t188172, uint32_t(3)); })))); double g_79800 = ({ double t188175 = (num(({ const Value t188173[] = {sd_79790, Value(1984.0), Value((num(X_79786) / 1700.0))}; call(G.ridge3_2954, undefined, t188173, uint32_t(3)); })) * 0.5); (t188175 + (0.5 * num(({ const Value t188174[] = {sd_79790, Value(1985.0), Value((num(X_79786) / 620.0))}; call(G.ridge3_2954, undefined, t188174, uint32_t(3)); })))); });
return ({ Value t188178 = ({ const Value t188176[] = {Value(((0.74 + (0.42 * q2_79799)) - (0.3 * (1.0 - g_79800))))}; call(G.strat_2953, undefined, t188176, uint32_t(1)); }); add(t188178, ({ const Value t188177[] = {z_79787}; call(G.dip_2955, undefined, t188177, uint32_t(1)); })); });
}
}
return Value(({ double t188182 = ({ double t188180 = (G.RIM2_2949 + 262.0); (t188180 + (40.0 * num(({ const Value t188179[] = {sd_79790, Value(1986.0), Value((num(X_79786) / 16000.0))}; call(G.noise_269, undefined, t188179, uint32_t(3)); })))); }); (t188182 + (12.0 * num(({ const Value t188181[] = {sd_79790, Value(1987.0), Value((num(X_79786) / 3000.0))}; call(G.noise_269, undefined, t188181, uint32_t(3)); })))); }));
}
// function 93386
Value w13111(const Call& c) { (void)c;   const Value K2_79884 = c.fn->held_()[0]; const Value z_79886 = c.fn->held_()[1];  Value X_79893 = c[0]; 
return ({ const Value t188266 = get(K2_79884, NM(104), SITE(119119)); ({ const Value t188267[] = {X_79893, z_79886}; invoke(t188266, NM(81), SITE(119120), t188267, uint32_t(2)); }); });
}
// skihill 94278
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80455 = c[0]; Value i_80456 = c[1]; Value T6_80457 = c[2]; 
Value P15_80458 = ({ const Value t189876[] = {K2_80455, T6_80457, made(SHAPE(1565), {({ const Value t189877 = K2_80455; ({ const Value t189878[] = {Value(0.55), get(T6_80457, NM(302), SITE(120091))}; invoke(t189877, NM(34), SITE(120092), t189878, uint32_t(2)); }); }), Value((less(({ const Value t189879 = T6_80457; ({ const Value t189880[] = {Value(1.0)}; invoke(t189879, NM(61), SITE(120093), t189880, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189876, uint32_t(3)); }); Value run__80459 = (less(get(K2_80455, NM(613), SITE(120100)), Value(0.3), 1) ? ({ const Value t189881 = K2_80455; ({ const Value t189882[] = {({ const Value t189883 = K2_80455; ({ const Value t189884[] = {get(get(K2_80455, NM(207), SITE(120094)), NM(104), SITE(120095)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_80455, NM(207), SITE(120096)), NM(576), SITE(120097))))))}; invoke(t189883, NM(556), SITE(120098), t189884, uint32_t(3)); }); })}; invoke(t189881, NM(555), SITE(120099), t189882, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_80460 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_80461 = 0.0;
for (; (e_80461 <= 26.0); (e_80461 = (e_80461 + 1.0))) {
{
double a2_80462 = ((-300.0) + (e_80461 * 24.0));
(void)({ const Value t189886 = l_80460; ({ const Value t189887[] = {listed({Value(a2_80462), Value((((((116.0 * std::exp((-Jpow(((a2_80462 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_80462 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_80462 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t189888[] = {get(i_80456, NM(492), SITE(120101)), Value(e_80461)}; call(G.hash_268, undefined, t189888, uint32_t(2)); })))))})}; invoke(t189886, NM(2), SITE(120102), t189887, uint32_t(1)); }); });
}
} }
(void)({ const Value t189889 = l_80460; ({ const Value t189890[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t189889, NM(2), SITE(120103), t189890, uint32_t(1)); }); });
(void)({ const Value t189891 = P15_80458; ({ const Value t189892[] = {l_80460, ({ const Value t189893 = K2_80455; ({ const Value t189894[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t189893, NM(584), SITE(120104), t189894, uint32_t(2)); }); })}; invoke(t189891, NM(562), SITE(120105), t189892, uint32_t(2)); }); });
(void)({ const Value t189895 = P15_80458; ({ const Value t189896[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__80459, Value(false)}; invoke(t189895, NM(562), SITE(120106), t189896, uint32_t(3)); }); });
(void)({ const Value t189897 = P15_80458; ({ const Value t189898[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__80459, Value(false)}; invoke(t189897, NM(562), SITE(120107), t189898, uint32_t(3)); }); });
{ double e_80463 = 0.0;
for (; (e_80463 < 20.0); (e_80463 = (e_80463 + 1.0))) {
{
double a2_80464 = ((-88.0) + (e_80463 * 10.4));
(void)({ const Value t189900 = P15_80458; ({ const Value t189901[] = {Value(a2_80464), Value((4.0 + (14.0 * num(({ const Value t189902[] = {get(i_80456, NM(492), SITE(120108)), Value(e_80463), Value(2.0)}; call(G.hash_268, undefined, t189902, uint32_t(3)); }))))), Value(13.0), TX(537), Value(e_80463)}; invoke(t189900, NM(574), SITE(120109), t189901, uint32_t(5)); }); });
}
} }
(void)({ const Value t189903 = P15_80458; ({ const Value t189904[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_80458, NM(190), SITE(120110)), Value(0.7)}; invoke(t189903, NM(210), SITE(120111), t189904, uint32_t(3)); }); });
{ double e_80465 = 0.0;
for (; (e_80465 < 5.0); (e_80465 = (e_80465 + 1.0))) {
(void)({ const Value t189906 = P15_80458; ({ const Value t189907[] = {listed({listed({listed({Value((14.6 + (e_80465 * 1.7))), Value((2.0 + (e_80465 * 22.0)))}), listed({Value((14.6 + (e_80465 * 1.7))), Value((9.0 + (e_80465 * 22.0)))})})}), get(P15_80458, NM(190), SITE(120112)), Value(1.1)}; invoke(t189906, NM(210), SITE(120113), t189907, uint32_t(3)); }); });
} }
{ double e_80466 = 0.0;
for (; (e_80466 < 9.0); (e_80466 = (e_80466 + 1.0))) {
{
double u_80467 = Jmod(({ double t189909 = (num(get(K2_80455, NM(502), SITE(120114))) * 0.014); (t189909 + (e_80466 / 9.0)); }), 1.0);
(void)({ const Value t189910 = P15_80458; ({ const Value t189911[] = {Value((14.0 + (8.0 * u_80467))), Value(((-1.0) + (104.0 * u_80467))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t189910, NM(476), SITE(120115), t189911, uint32_t(6)); }); });
}
} }
(void)({ const Value t189912 = P15_80458; ({ const Value t189913[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t189912, NM(282), SITE(120116), t189913, uint32_t(8)); }); });
(void)({ const Value t189914 = P15_80458; ({ const Value t189915[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_80456, NM(492), SITE(120117))}; invoke(t189914, NM(569), SITE(120118), t189915, uint32_t(9)); }); });
if (less(get(K2_80455, NM(613), SITE(120119)), Value(0.4), 1)) {
{ double e_80468 = 0.0;
for (; (e_80468 < 5.0); (e_80468 = (e_80468 + 1.0))) {
(void)({ const Value t189917 = P15_80458; ({ const Value t189918[] = {Value((18.0 - (e_80468 * 8.0))), Value((90.0 - (e_80468 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t189917, NM(133), SITE(120120), t189918, uint32_t(6)); }); });
} }
}
return undefined;
}
// shorehouses 94380
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80516 = c[0]; Value i_80517 = c[1]; Value T6_80518 = c[2]; 
Value o_80519 = ({ const Value t190028[] = {K2_80516, i_80517, T6_80518, Value(16.0)}; call(G.across_2699, undefined, t190028, uint32_t(4)); });
if (!truthy(o_80519)) {
return undefined;
}
Value P15_80520 = ({ const Value t190029[] = {K2_80516, get(o_80519, NM(790), SITE(120192)), made(SHAPE(963), {Value(Jmax(1.0, (0.9 / num(get(get(o_80519, NM(790), SITE(120193)), NM(302), SITE(120194))))))})}; call(G.kit3_2978, undefined, t190029, uint32_t(3)); });
{ double e_80521 = 0.0;
for (; (e_80521 < 13.0); (e_80521 = (e_80521 + 1.0))) {
(void)({ const Value t190031 = P15_80520; ({ const Value t190032[] = {Value(((-70.0) + (e_80521 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t190033[] = {get(i_80517, NM(492), SITE(120195)), Value(e_80521), Value(8.0)}; call(G.hash_268, undefined, t190033, uint32_t(3)); }))))), TX(537), Value(e_80521)}; invoke(t190031, NM(574), SITE(120196), t190032, uint32_t(5)); }); });
} }
{ double e_80522 = 0.0;
for (; (e_80522 < 4.0); (e_80522 = (e_80522 + 1.0))) {
{
double a2_80523 = ({ double t190036 = ((-58.0) + (e_80522 * 32.0)); (t190036 + (8.0 * num(({ const Value t190035[] = {get(i_80517, NM(492), SITE(120197)), Value(e_80522)}; call(G.hash_268, undefined, t190035, uint32_t(2)); })))); }); double w_80524 = (13.0 + (6.0 * num(({ const Value t190037[] = {get(i_80517, NM(492), SITE(120198)), Value(e_80522), Value(1.0)}; call(G.hash_268, undefined, t190037, uint32_t(3)); })))); Value q2_80525 = ({ Value t190039 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t190039, Jmod(num(({ double t190038 = e_80522; add(Value(t190038), get(i_80517, NM(492), SITE(120199))); })), 4.0)); });
(void)({ const Value t190040 = P15_80520; ({ const Value t190041[] = {Value(a2_80523), Value((-1.0)), Value(w_80524), Value(6.4), Value((w_80524 * 0.36)), q2_80525, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t190040, NM(568), SITE(120200), t190041, uint32_t(8)); }); });
(void)({ const Value t190042 = P15_80520; ({ const Value t190043[] = {listed({listed({Value((a2_80523 + (w_80524 * 0.3))), Value(0.0)}), listed({Value((a2_80523 + (w_80524 * 0.3))), Value(6.0)}), listed({Value((a2_80523 + (w_80524 / 2.0))), Value((6.0 + (w_80524 * 0.2)))}), listed({Value((a2_80523 + (w_80524 * 0.7))), Value(6.0)}), listed({Value((a2_80523 + (w_80524 * 0.7))), Value(0.0)})}), ({ const Value t190044 = K2_80516; ({ const Value t190045[] = {({ const Value t190046 = K2_80516; ({ const Value t190047[] = {({ const Value t190048 = get(K2_80516, NM(207), SITE(120201)); ({ const Value t190049[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t190048, NM(193), SITE(120202), t190049, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t190050 = get(K2_80516, NM(207), SITE(120203)); ({ const Value t190051[] = {({ const Value t190052[] = {get(i_80517, NM(492), SITE(120204)), Value(e_80522), Value(5.0)}; call(G.hash_268, undefined, t190052, uint32_t(3)); }), ({ const Value t190053[] = {get(i_80517, NM(492), SITE(120205)), Value(e_80522), Value(6.0)}; call(G.hash_268, undefined, t190053, uint32_t(3)); })}; invoke(t190050, NM(154), SITE(120206), t190051, uint32_t(2)); }); }))))}; invoke(t190046, NM(556), SITE(120207), t190047, uint32_t(3)); }); })}; invoke(t190044, NM(555), SITE(120208), t190045, uint32_t(1)); }); })}; invoke(t190042, NM(562), SITE(120209), t190043, uint32_t(2)); }); });
(void)({ const Value t190054 = P15_80520; ({ const Value t190055[] = {Value((a2_80523 + (w_80524 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190054, NM(476), SITE(120210), t190055, uint32_t(5)); }); });
(void)({ const Value t190056 = P15_80520; ({ const Value t190057[] = {Value(((a2_80523 + (w_80524 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190056, NM(476), SITE(120211), t190057, uint32_t(5)); }); });
}
} }
(void)({ const Value t190058[] = {K2_80516, P15_80520, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t190058, uint32_t(6)); });
return undefined;
}
// function 94654
Value w13233(const Call& c) { (void)c;     Value a2_80700 = c[0]; 
return listed({listed({a2_80700, Value(0.0)}), listed({a2_80700, Value(7.0)})});
}
// feedlot 94739
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80757 = c[0]; Value i_80758 = c[1]; Value T6_80759 = c[2]; 
Value P15_80760 = ({ const Value t190691[] = {K2_80757, T6_80759}; call(G.kit3_2978, undefined, t190691, uint32_t(2)); });
(void)({ const Value t190692 = P15_80760; ({ const Value t190693[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t190694 = K2_80757; ({ const Value t190695[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t190694, NM(584), SITE(120547), t190695, uint32_t(2)); }); }), Value(false)}; invoke(t190692, NM(562), SITE(120548), t190693, uint32_t(3)); }); });
(void)({ const Value t190696 = P15_80760; ({ const Value t190697[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t190696, NM(476), SITE(120549), t190697, uint32_t(5)); }); });
(void)({ const Value t190698 = P15_80760; ({ const Value t190699[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t190698, NM(476), SITE(120550), t190699, uint32_t(5)); }); });
{ double e_80762 = 0.0;
for (; (e_80762 < 3.0); (e_80762 = (e_80762 + 1.0))) {
{
(void)({ const Value t190701 = P15_80760; ({ const Value t190702[] = {Value((20.0 + (e_80762 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t190701, NM(570), SITE(120551), t190702, uint32_t(5)); }); });
(void)({ const Value t190703 = P15_80760; ({ const Value t190704[] = {listed({listed({Value((20.0 + (e_80762 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_80762 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_80762 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t190703, NM(562), SITE(120552), t190704, uint32_t(2)); }); });
}
} }
(void)({ const Value t190705 = P15_80760; ({ const Value t190706[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t190705, NM(210), SITE(120553), t190706, uint32_t(3)); }); });
(void)({ const Value t190707 = K2_80757; ({ const Value t190708[] = {({ Obj* t190709 = object(4); copyInto(t190709, i_80758); t190709->put(NM(103), Value((num(get(i_80758, NM(103), SITE(120554))) - 22.0))); t190709->put(NM(495), get(i_80758, NM(492), SITE(120555))); t190709->put(NM(61), get(T6_80759, NM(61), SITE(120556))); Value{t190709}; }), TX(11685), made(SHAPE(1522), {Value(16.0), Value(30.0), listed({listed({TX(1433)}), listed({TX(12871)}), listed({TX(1407), TX(12540)}), listed({TX(12872)})})})}; invoke(t190707, NM(1570), SITE(120557), t190708, uint32_t(3)); }); });
Value l_80761 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_80763 = (-56.0);
for (; (a2_80763 <= 18.0); (void)(a2_80763 = (a2_80763 + 5.0))) {
(void)({ const Value t190711 = l_80761; ({ const Value t190712[] = {listed({listed({Value(a2_80763), Value(0.0)}), listed({Value(a2_80763), Value(1.7)})})}; invoke(t190711, NM(2), SITE(120558), t190712, uint32_t(1)); }); });
} }
(void)({ const Value t190713 = P15_80760; ({ const Value t190714[] = {l_80761, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t190713, NM(210), SITE(120559), t190714, uint32_t(3)); }); });
(void)({ const Value t190715 = P15_80760; ({ const Value t190716[] = {({ const Value t190717 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t190718[] = {Value(function(w13244, "", 1, {}, 2))}; invoke(t190717, NM(16), SITE(120560), t190718, uint32_t(1)); }); }), get(P15_80760, NM(190), SITE(120561)), Value(1.2)}; invoke(t190715, NM(210), SITE(120562), t190716, uint32_t(3)); }); });
for (Walk t190719(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t190719.next();) { Value a2_80765 = t190719.now();
{
(void)({ const Value t190720 = P15_80760; ({ const Value t190721[] = {a2_80765, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t190720, NM(133), SITE(120563), t190721, uint32_t(4)); }); });
(void)({ const Value t190722 = P15_80760; ({ const Value t190723[] = {a2_80765, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t190722, NM(572), SITE(120564), t190723, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t190724[] = {K2_80757}; call(G.day6_2979, undefined, t190724, uint32_t(1)); }))) {
{ double e_80766 = 0.0;
for (; (e_80766 < 5.0); (e_80766 = (e_80766 + 1.0))) {
(void)({ Value t190736 = get(K2_80757, NM(186), SITE(120565)); Value t190737 = ({ const Value t190726 = P15_80760; ({ const Value t190727[] = {Value(({ double t190729 = ((-44.0) + (e_80766 * 16.0)); (t190729 + (4.0 * std::sin(({ double t190728 = (num(get(K2_80757, NM(502), SITE(120566))) * 0.1); (t190728 + e_80766); })))); }))}; invoke(t190726, NM(477), SITE(120567), t190727, uint32_t(1)); }); }); Value t190738 = ({ const Value t190730 = P15_80760; ({ const Value t190731[] = {Value((2.0 + double(i32(e_80766) & i32(1.0))))}; invoke(t190730, NM(560), SITE(120568), t190731, uint32_t(1)); }); }); double t190739 = (6.0 * num(get(P15_80760, NM(302), SITE(120569)))); Value t190740 = ({ const Value t190732 = K2_80757; ({ const Value t190733[] = {get(get(K2_80757, NM(207), SITE(120570)), NM(579), SITE(120571)), ({ const Value t190734 = get(K2_80757, NM(207), SITE(120572)); ({ const Value t190735[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t190734, NM(193), SITE(120573), t190735, uint32_t(1)); }); }), Value(0.5)}; invoke(t190732, NM(556), SITE(120574), t190733, uint32_t(3)); }); }); f425(t190736, t190737, t190738, t190739, t190740, Value(0.1), Value(e_80766)); });
} }
}
return undefined;
}
// canyonwalk 95176
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81063 = c[0]; Value q2_81064 = c[1]; Value T6_81065 = c[2]; 
(void)({ const Value t191423[] = {K2_81063, q2_81064, Value(2.0), Value(7.0), made(SHAPE(1969), {TX(511), Value(2.0), TX(12602)})}; call(G.walkers_3018, undefined, t191423, uint32_t(5)); });
return undefined;
}
// mapreaders 95312
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81149 = c[0]; Value q2_81150 = c[1]; Value T6_81151 = c[2]; 
Value P15_81152 = f477(K2_81149, T6_81151, undefined);
(void)({ const Value t191595[] = {K2_81149, q2_81150, Value((-0.4)), made(SHAPE(1912), {Value(1.0), TX(498), TX(511)})}; call(G.one7_3004, undefined, t191595, uint32_t(4)); });
(void)({ const Value t191596[] = {K2_81149, q2_81150, Value(0.7), made(SHAPE(1579), {Value((-1.0)), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191596, uint32_t(5)); });
(void)({ const Value t191597 = P15_81152; ({ const Value t191598[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t191597, NM(476), SITE(121166), t191598, uint32_t(5)); }); });
(void)({ const Value t191599 = P15_81152; ({ const Value t191600[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t191599, NM(476), SITE(121167), t191600, uint32_t(5)); }); });
(void)({ const Value t191601 = P15_81152; ({ const Value t191602[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t191601, NM(476), SITE(121168), t191602, uint32_t(5)); }); });
return undefined;
}
// blast 95838
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81455 = c[0]; Value q2_81456 = c[1]; Value T6_81457 = c[2]; 
double t_81458 = Jmod(num(({ Value t192405 = get(K2_81455, NM(502), SITE(121650)); add(t192405, Value((num(({ const Value t192403 = T6_81457; ({ const Value t192404[] = {Value(1.0)}; invoke(t192403, NM(61), SITE(121651), t192404, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81459 = get(T6_81457, NM(7), SITE(121652)); Value m3_81460 = get(T6_81457, NM(302), SITE(121653));
if ((t_81458 > 30.0)) {
return undefined;
}
Value col_81461 = ({ const Value t192406 = K2_81455; ({ const Value t192407[] = {get(get(K2_81455, NM(207), SITE(121654)), NM(579), SITE(121655)), ({ const Value t192408 = get(K2_81455, NM(207), SITE(121656)); ({ const Value t192409[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t192408, NM(193), SITE(121657), t192409, uint32_t(1)); }); }), Value(0.7)}; invoke(t192406, NM(556), SITE(121658), t192407, uint32_t(3)); }); });
{ double e_81462 = 0.0;
for (; (e_81462 < 9.0); (e_81462 = (e_81462 + 1.0))) {
{
Value u_81463 = ({ const Value t192411[] = {Value(((t_81458 - (e_81462 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t192411, uint32_t(3)); });
if (less(u_81463, Value(0.0), 2)) {
continue;
}
double h4_81464 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81463) * 3.4))), 3.0))); double a2_81465 = ((e_81462 - 4.0) * 15.0);
(void)({ Value t192416 = get(K2_81455, NM(186), SITE(121659)); Value t192417 = add(x_81459, Value(((a2_81465 + (26.0 * num(u_81463))) * num(m3_81460)))); double t192418 = ({ Value t192413 = get(T6_81457, NM(8), SITE(121660)); (num(t192413) - ((6.0 + (h4_81464 * (0.7 + (0.5 * num(({ const Value t192412[] = {Value(e_81462), Value(3.0)}; call(G.hash_268, undefined, t192412, uint32_t(2)); })))))) * num(m3_81460))); }); double t192419 = ((9.0 + (22.0 * num(u_81463))) * num(m3_81460)); double t192420 = ({ double t192415 = (0.62 * (1.0 - num(u_81463))); (t192415 * num(({ const Value t192414[] = {u_81463, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t192414, uint32_t(3)); }))); }); f425(t192416, t192417, Value(t192418), t192419, col_81461, Value(t192420), Value(e_81462)); });
}
} }
return undefined;
}
// show4 96273
Value f13425(double k_81763, Value K2_81744, Value c2_81748, Value x_81753, double r4_81755, Value y_81754, Value i_81745, Value L5_81752, Value d_81751) { Globals& G = *now_; 
Value t_81764 = get(K2_81744, NM(502), SITE(122137));
(void)({ const Value t193150 = f13426(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_81763), MISSING, K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(27), t193150, SITE(122138)); t193150; });
(void)({ const Value t193151 = c2_81748; ({ const Value t193152[] = {Value((num(x_81753) - r4_81755)), Value((num(y_81754) - r4_81755)), Value((2.0 * r4_81755)), Value((2.0 * r4_81755))}; invoke(t193151, NM(46), SITE(122139), t193152, uint32_t(4)); }); });
if ((k_81763 == 0.0)) {
{ double e_81765 = 0.0;
for (; (e_81765 < 16.0); (e_81765 = (e_81765 + 1.0))) {
{
double lon_81766 = ({ double t193156 = ({ Value t193155 = ({ const Value t193154[] = {Value(e_81765), Value(1.0)}; call(G.hash_268, undefined, t193154, uint32_t(2)); }); (num(t193155) * G.TAU8_1155); }); (t193156 + (num(t_81764) * 0.16)); }); double lat2_81767 = ((num(({ const Value t193157[] = {Value(e_81765), Value(2.0)}; call(G.hash_268, undefined, t193157, uint32_t(2)); })) - 0.5) * 2.0); double s2_81768 = std::sin(lon_81766); double z_81769 = std::cos(lon_81766);
if ((z_81769 < 0.0)) {
continue;
}
double w_81770 = (r4_81755 * (0.16 + (0.24 * num(({ const Value t193158[] = {Value(e_81765), Value(3.0)}; call(G.hash_268, undefined, t193158, uint32_t(2)); })))));
(void)({ const Value t193159 = c2_81748; invoke(t193159, NM(119), SITE(122140), nullptr, uint32_t(0)); });
{ double q2_81771 = 0.0;
for (; (q2_81771 < 14.0); (q2_81771 = (q2_81771 + 1.0))) {
{
double a2_81772 = ({ double t193161 = (q2_81771 / 14.0); (t193161 * G.TAU8_1155); }); double rr2_81773 = ({ double t193162 = (1.0 + (0.3 * std::sin(((a2_81772 * 3.0) + e_81765)))); (t193162 + (0.16 * std::sin(((a2_81772 * 5.0) + (e_81765 * 2.0))))); });
(void)({ const Value t193163 = c2_81748; ({ const Value t193164[] = {add(add(x_81753, Value(((r4_81755 * s2_81768) * std::cos(lat2_81767)))), Value((((std::cos(a2_81772) * w_81770) * rr2_81773) * Jmax(0.1, z_81769)))), Value(((num(y_81754) - (r4_81755 * std::sin(lat2_81767))) + (((std::sin(a2_81772) * w_81770) * 0.7) * rr2_81773)))}; invoke(t193163, NM(276), SITE(122141), t193164, uint32_t(2)); }); });
}
} }
(void)({ const Value t193165 = c2_81748; invoke(t193165, NM(277), SITE(122142), nullptr, uint32_t(0)); });
(void)({ const Value t193167 = f13426(((Jmod(e_81765, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193166 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193166, Jmod(e_81765, 3.0)); })), (0.5 + (0.5 * z_81769)), K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(27), t193167, SITE(122143)); t193167; });
(void)({ const Value t193168 = c2_81748; invoke(t193168, NM(204), SITE(122144), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81763 == 1.0)) {
{ double e_81774 = 0.0;
for (; (e_81774 < 26.0); (e_81774 = (e_81774 + 1.0))) {
{
double a2_81775 = ({ Value t193171 = ({ const Value t193170[] = {Value(e_81774), Value(5.0)}; call(G.hash_268, undefined, t193170, uint32_t(2)); }); (num(t193171) * G.TAU8_1155); }); double q2_81776 = (std::sqrt(num(({ const Value t193172[] = {Value(e_81774), Value(6.0)}; call(G.hash_268, undefined, t193172, uint32_t(2)); }))) * 0.94); double w_81777 = (r4_81755 * (0.04 + (0.13 * Jpow(num(({ const Value t193173[] = {Value(e_81774), Value(7.0)}; call(G.hash_268, undefined, t193173, uint32_t(2)); })), 2.0)))); double sq_81778 = std::sqrt((1.0 - ((q2_81776 * q2_81776) * 0.9)));
(void)({ const Value t193174 = c2_81748; invoke(t193174, NM(35), SITE(122145), nullptr, uint32_t(0)); });
(void)({ const Value t193175 = c2_81748; ({ const Value t193176[] = {add(x_81753, Value(((std::cos(a2_81775) * q2_81776) * r4_81755))), add(y_81754, Value(((std::sin(a2_81775) * q2_81776) * r4_81755)))}; invoke(t193175, NM(187), SITE(122146), t193176, uint32_t(2)); }); });
(void)({ const Value t193177 = c2_81748; ({ const Value t193178[] = {Value(a2_81775)}; invoke(t193177, NM(279), SITE(122147), t193178, uint32_t(1)); }); });
(void)({ const Value t193179 = c2_81748; invoke(t193179, NM(119), SITE(122148), nullptr, uint32_t(0)); });
(void)({ const Value t193180 = c2_81748; ({ const Value t193181[] = {Value(0.0), Value(0.0), Value((w_81777 * sq_81778)), Value(w_81777), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193180, NM(324), SITE(122149), t193181, uint32_t(7)); }); });
(void)({ const Value t193182 = f13426((truthy(Jmod(e_81774, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(27), t193182, SITE(122150)); t193182; });
(void)({ const Value t193183 = c2_81748; invoke(t193183, NM(204), SITE(122151), nullptr, uint32_t(0)); });
(void)({ const Value t193184 = c2_81748; invoke(t193184, NM(119), SITE(122152), nullptr, uint32_t(0)); });
(void)({ const Value t193185 = c2_81748; ({ const Value t193186[] = {Value(((-w_81777) * 0.12)), Value(((-w_81777) * 0.1)), Value(((w_81777 * sq_81778) * 0.8)), Value((w_81777 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193185, NM(324), SITE(122153), t193186, uint32_t(7)); }); });
(void)({ const Value t193187 = f13426(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(27), t193187, SITE(122154)); t193187; });
(void)({ const Value t193188 = c2_81748; invoke(t193188, NM(204), SITE(122155), nullptr, uint32_t(0)); });
(void)({ const Value t193189 = c2_81748; invoke(t193189, NM(40), SITE(122156), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81763 == 2.0)) {
{ double j_81779 = 3.0;
for (; (j_81779 > 0.0); (j_81779 = (j_81779 - 1.0))) {
{ double e_81780 = 0.0;
for (; (e_81780 < 9.0); (e_81780 = (e_81780 + 1.0))) {
{
double a2_81781 = ({ double t193194 = ({ double t193193 = ({ double t193192 = (e_81780 / 9.0); (t193192 * G.TAU8_1155); }); (t193193 + (j_81779 * 0.35)); }); (t193194 + (num(t_81764) * 0.05)); }); double w_81782 = ({ double t193196 = (r4_81755 * (0.24 + (0.17 * j_81779))); (t193196 * (1.0 + (0.05 * std::sin(({ double t193195 = (num(t_81764) * 0.7); (t193195 + j_81779); }))))); });
(void)({ const Value t193197 = c2_81748; invoke(t193197, NM(119), SITE(122157), nullptr, uint32_t(0)); });
(void)({ const Value t193198 = c2_81748; ({ const Value t193199[] = {x_81753, Value((num(y_81754) - (r4_81755 * 0.1)))}; invoke(t193198, NM(326), SITE(122158), t193199, uint32_t(2)); }); });
(void)({ const Value t193200 = c2_81748; ({ const Value t193201[] = {add(x_81753, Value(((std::cos((a2_81781 - 0.42)) * w_81782) * 1.2))), Value(((num(y_81754) - (r4_81755 * 0.1)) + ((std::sin((a2_81781 - 0.42)) * w_81782) * 1.2))), add(x_81753, Value(((std::cos(a2_81781) * w_81782) * 1.5))), Value(((num(y_81754) - (r4_81755 * 0.1)) + ((std::sin(a2_81781) * w_81782) * 1.5)))}; invoke(t193200, NM(327), SITE(122159), t193201, uint32_t(4)); }); });
(void)({ const Value t193202 = c2_81748; ({ const Value t193203[] = {add(x_81753, Value(((std::cos((a2_81781 + 0.42)) * w_81782) * 1.2))), Value(((num(y_81754) - (r4_81755 * 0.1)) + ((std::sin((a2_81781 + 0.42)) * w_81782) * 1.2))), x_81753, Value((num(y_81754) - (r4_81755 * 0.1)))}; invoke(t193202, NM(327), SITE(122160), t193203, uint32_t(4)); }); });
(void)({ const Value t193205 = f13426(({ Value t193204 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t193204, (j_81779 - 1.0)); }), 0.92, K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(27), t193205, SITE(122161)); t193205; });
(void)({ const Value t193206 = c2_81748; invoke(t193206, NM(204), SITE(122162), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_81763 == 3.0)) {
{ double e_81783 = 0.0;
for (; (e_81783 < 9.0); (e_81783 = (e_81783 + 1.0))) {
{
(void)({ const Value t193208 = c2_81748; invoke(t193208, NM(119), SITE(122163), nullptr, uint32_t(0)); });
double b_81784 = ({ double t193209 = (num(y_81754) - (r4_81755 * 0.8)); (t193209 + ((e_81783 * r4_81755) * 0.2)); });
(void)({ const Value t193210 = c2_81748; ({ const Value t193211[] = {Value((num(x_81753) - r4_81755)), add(y_81754, Value(r4_81755))}; invoke(t193210, NM(326), SITE(122164), t193211, uint32_t(2)); }); });
{ double q2_81785 = 0.0;
for (; (q2_81785 <= 16.0); (q2_81785 = (q2_81785 + 1.0))) {
{
double v_81786 = (((q2_81785 / 16.0) * 2.0) - 1.0);
(void)({ const Value t193213 = c2_81748; ({ const Value t193214[] = {add(x_81753, Value((v_81786 * r4_81755))), Value(((b_81784 + (r4_81755 * ({ double t193217 = (0.06 * std::sin(({ double t193215 = ((v_81786 * 5.0) + (num(t_81764) * 0.8)); (t193215 + (e_81783 * 1.3)); }))); (t193217 + (0.03 * std::sin(({ double t193216 = ((v_81786 * 11.0) - (num(t_81764) * 0.6)); (t193216 + e_81783); })))); }))) + (((v_81786 * v_81786) * r4_81755) * 0.08)))}; invoke(t193213, NM(276), SITE(122165), t193214, uint32_t(2)); }); });
}
} }
(void)({ const Value t193218 = c2_81748; ({ const Value t193219[] = {add(x_81753, Value(r4_81755)), add(y_81754, Value(r4_81755))}; invoke(t193218, NM(276), SITE(122166), t193219, uint32_t(2)); }); });
(void)({ const Value t193220 = c2_81748; invoke(t193220, NM(277), SITE(122167), nullptr, uint32_t(0)); });
(void)({ const Value t193223 = f13426(({ const Value t193221 = K2_81744; ({ const Value t193222[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_81783 / 9.0))}; invoke(t193221, NM(556), SITE(122168), t193222, uint32_t(3)); }); }), 0.62, K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(27), t193223, SITE(122169)); t193223; });
(void)({ const Value t193224 = c2_81748; invoke(t193224, NM(204), SITE(122170), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81763 == 4.0)) {
{
(void)({ const double t193225 = Jmax(1.2, (r4_81755 * 0.02)); set(c2_81748, NM(290), Value(t193225), SITE(122171)); t193225; });
{ double e_81787 = 0.0;
for (; (e_81787 < 12.0); (e_81787 = (e_81787 + 1.0))) {
{
double v_81788 = (Jmod(({ double t193227 = e_81787; (t193227 + (num(t_81764) * 0.12)); }), 12.0) / 12.0); double a2_81789 = std::cos((v_81788 * M_PI));
(void)({ const Value t193228 = c2_81748; invoke(t193228, NM(119), SITE(122172), nullptr, uint32_t(0)); });
(void)({ const Value t193229 = c2_81748; ({ const Value t193230[] = {x_81753, y_81754, Value((std::fabs(a2_81789) * r4_81755)), Value(r4_81755), Value(0.0), Value(((a2_81789 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_81789 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t193229, NM(324), SITE(122173), t193230, uint32_t(7)); }); });
(void)({ const Value t193232 = f13426(({ const Value t193231[] = {K2_81744, Value(Jmod(e_81787, 7.0)), Value(18.0)}; call(G.hue2_2912, undefined, t193231, uint32_t(3)); }), 0.95, K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(289), t193232, SITE(122174)); t193232; });
(void)({ const Value t193233 = c2_81748; invoke(t193233, NM(291), SITE(122175), nullptr, uint32_t(0)); });
}
} }
{ double e_81790 = (-4.0);
for (; (e_81790 <= 4.0); (e_81790 = (e_81790 + 1.0))) {
{
double q2_81791 = (std::sqrt((1.0 - Jpow((e_81790 / 5.0), 2.0))) * r4_81755);
(void)({ const Value t193235 = c2_81748; invoke(t193235, NM(119), SITE(122176), nullptr, uint32_t(0)); });
(void)({ const Value t193236 = c2_81748; ({ const Value t193237[] = {Value((num(x_81753) - q2_81791)), Value((num(y_81754) - ((e_81790 / 5.0) * r4_81755)))}; invoke(t193236, NM(326), SITE(122177), t193237, uint32_t(2)); }); });
(void)({ const Value t193238 = c2_81748; ({ const Value t193239[] = {add(x_81753, Value(q2_81791)), Value((num(y_81754) - ((e_81790 / 5.0) * r4_81755)))}; invoke(t193238, NM(276), SITE(122178), t193239, uint32_t(2)); }); });
(void)({ const Value t193240 = f13426(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_81744, i_81745, L5_81752, d_81751); set(c2_81748, NM(289), t193240, SITE(122179)); t193240; });
(void)({ const Value t193241 = c2_81748; invoke(t193241, NM(291), SITE(122180), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_81792 = 0.0;
for (; (e_81792 < 60.0); (e_81792 = (e_81792 + 1.0))) {
{
Value q2_81793 = f417(t_81764, 0.05, e_81792, Value(60.0), undefined); Value X_81794 = ({ Value t193244 = add(x_81753, Value((((num(({ const Value t193243[] = {Value(e_81792), Value(8.0)}; call(G.hash_268, undefined, t193243, uint32_t(2)); })) * 2.0) - 1.0) * r4_81755))); add(t193244, Value((9.0 * std::sin(num(add(t_81764, Value(e_81792))))))); }); double Y_81795 = ({ double t193245 = (num(y_81754) - r4_81755); (t193245 + ((num(q2_81793) * 2.0) * r4_81755)); }); double w_81796 = (r4_81755 * (0.05 + (0.06 * num(({ const Value t193246[] = {Value(e_81792), Value(9.0)}; call(G.hash_268, undefined, t193246, uint32_t(2)); })))));
(void)({ const Value t193247 = c2_81748; invoke(t193247, NM(35), SITE(122181), nullptr, uint32_t(0)); });
(void)({ const Value t193248 = c2_81748; ({ const Value t193249[] = {X_81794, Value(Y_81795)}; invoke(t193248, NM(187), SITE(122182), t193249, uint32_t(2)); }); });
(void)({ const Value t193250 = c2_81748; ({ const Value t193251[] = {Value(({ double t193252 = (num(t_81764) * 0.5); (t193252 + e_81792); }))}; invoke(t193250, NM(279), SITE(122183), t193251, uint32_t(1)); }); });
(void)({ const Value t193253 = c2_81748; invoke(t193253, NM(119), SITE(122184), nullptr, uint32_t(0)); });
(void)({ const Value t193254 = c2_81748; ({ const Value t193255[] = {Value(0.0), Value(0.0), Value(w_81796), Value((w_81796 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193254, NM(324), SITE(122185), t193255, uint32_t(7)); }); });
(void)({ const Value t193259 = ({ Value t193258 = ({ Value t193256 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t193256, double(i32(e_81792) & i32(3.0))); }); f13426(t193258, (0.95 * ({ double t193257 = (num(q2_81793) * 6.0); Jmin(Jmin(1.0, t193257), ((1.0 - num(q2_81793)) * 6.0)); })), K2_81744, i_81745, L5_81752, d_81751); }); set(c2_81748, NM(27), t193259, SITE(122186)); t193259; });
(void)({ const Value t193260 = c2_81748; invoke(t193260, NM(204), SITE(122187), nullptr, uint32_t(0)); });
(void)({ const Value t193261 = c2_81748; invoke(t193261, NM(40), SITE(122188), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// function 96742
Value w13465(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82043 = c.fn->held_()[0]; const Value i_82044 = c.fn->held_()[1];  const Value t194038 = listOf(c[0]); Value d_82054 = element(t194038, 0.0); Value o_82055 = element(t194038, 1.0); Value e_82056 = c[1]; 
if (equal(get(o_82055, NM(361), SITE(122647)), TX(1320))) {
(void)({ const Value t194039[] = {K2_82043, add(get(i_82044, NM(103), SITE(122648)), d_82054), Value((num(get(i_82044, NM(493), SITE(122649))) - 0.6)), get(o_82055, NM(370), SITE(122650)), e_82056}; call(G.chair_2998, undefined, t194039, uint32_t(5)); });
}
(void)({ const Value t194040 = K2_82043; ({ const Value t194041[] = {add(get(i_82044, NM(103), SITE(122651)), d_82054), Value((num(get(i_82044, NM(493), SITE(122652))) - 0.6)), ({ Obj* t194042 = object(2); copyInto(t194042, ({ const Value t194043 = K2_82043; ({ const Value t194044[] = {add(get(i_82044, NM(492), SITE(122653)), e_82056)}; invoke(t194043, NM(631), SITE(122654), t194044, uint32_t(1)); }); })); copyInto(t194042, o_82055); Value{t194042}; })}; invoke(t194040, NM(505), SITE(122655), t194041, uint32_t(3)); }); });
return undefined;
}
// species 97092
Value w13480(const Call& c) { (void)c;     Value r4_82116 = c[0]; 
return (less(r4_82116, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82116, Value(0.94), 0) ? listed({TX(2014), Value(0.6), Value(1.6)}) : listed({TX(2567), Value(2.4), Value(5.0)})));
}
// species 97354
Value w13487(const Call& c) { (void)c;     Value r4_82123 = c[0]; 
return (less(r4_82123, Value(0.6), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82123, Value(0.82), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// function 97423
Value w13490(const Call& c) { (void)c;     Value p_82128 = c[0]; 
return add(({ const Value t194130 = Value((std::floor((num(p_82128) * 190.0)) / 100.0)); ({ const Value t194131[] = {Value(2.0)}; invoke(t194130, NM(437), SITE(122720), t194131, uint32_t(1)); }); }), TX(14));
}
// maizewomen 98222
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82766 = c[0]; Value q2_82767 = c[1]; Value T6_82768 = c[2]; 
{ double j_82769 = 0.0;
for (; (j_82769 < 3.0); (j_82769 = (j_82769 + 1.0))) {
{
double X_82770 = ({ double t195108 = (num(get(q2_82767, NM(103), SITE(123164))) - 3.0); (t195108 + (j_82769 * 3.0)); });
(void)({ Value t195110 = get(q2_82767, NM(493), SITE(123165)); Value t195111 = ({ Value t195109 = get(q2_82767, NM(495), SITE(123166)); add(t195109, Value(j_82769)); }); f2984(K2_82766, Value(X_82770), t195110, t195111, made(SHAPE(56), {TX(1076), Value((truthy(double(i32(j_82769) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_82771 = ({ const Value t195112[] = {K2_82766, Value(X_82770), get(q2_82767, NM(493), SITE(123167)), get(T6_82768, NM(190), SITE(123168)), Value((truthy(double(i32(j_82769) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3091, undefined, t195112, uint32_t(5)); }); double a2_82772 = (std::sin(({ double t195113 = (num(get(K2_82766, NM(502), SITE(123169))) * 2.2); (t195113 + (j_82769 * 2.0)); })) * 0.5);
(void)({ const Value t195114 = P15_82771; ({ const Value t195115[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_82772 * 0.6)))})})}), ({ const Value t195116 = T6_82768; ({ const Value t195117[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195116, NM(204), SITE(123170), t195117, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_82771, NM(302), SITE(123171))))))}; invoke(t195114, NM(210), SITE(123172), t195115, uint32_t(3)); }); });
(void)({ const Value t195118 = P15_82771; ({ const Value t195119[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_82772 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_82772 * 0.6)))})})}), ({ const Value t195120 = T6_82768; ({ const Value t195121[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195120, NM(204), SITE(123173), t195121, uint32_t(1)); }); }), Value(2.0)}; invoke(t195118, NM(210), SITE(123174), t195119, uint32_t(3)); }); });
}
} }
(void)({ Value t195122 = add(get(q2_82767, NM(103), SITE(123175)), Value(8.0)); Value t195123 = get(q2_82767, NM(493), SITE(123176)); f2980(K2_82766, TX(13053), t195122, t195123, Value(2.0), Value(1.0), Value(function(w13635, "", 1, {T6_82768}, 2)), undefined, undefined); });
(void)({ double t195124 = (num(get(q2_82767, NM(103), SITE(123177))) - 8.0); Value t195125 = get(q2_82767, NM(493), SITE(123178)); f2980(K2_82766, TX(13053), Value(t195124), t195125, Value(1.9), Value(2.0), Value(function(w13636, "", 1, {T6_82768}, 2)), undefined, undefined); });
return undefined;
}
// wide2 98573
Value w13677(const Call& c) { (void)c;     Value K2_82983 = c[0]; Value i_82984 = c[1]; Value a2_82985 = c[2]; Value b_82986 = c[3]; 
return Value((({ Value t195839 = ({ const Value t195837 = K2_82983; ({ const Value t195838[] = {add(get(i_82984, NM(103), SITE(123629)), b_82986), get(i_82984, NM(493), SITE(123630))}; invoke(t195837, NM(592), SITE(123631), t195838, uint32_t(2)); }); }); less(t195839, Value((num(get(get(K2_82983, NM(476), SITE(123632)), NM(7), SITE(123633))) - 40.0)), 1); }) && ({ Value t195842 = ({ const Value t195840 = K2_82983; ({ const Value t195841[] = {add(get(i_82984, NM(103), SITE(123634)), a2_82985), get(i_82984, NM(493), SITE(123635))}; invoke(t195840, NM(592), SITE(123636), t195841, uint32_t(2)); }); }); less(t195842, add(get(K2_82983, NM(595), SITE(123637)), Value(40.0)), 0); })));
}
// school 98732
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83118 = c[0]; Value i_83119 = c[1]; Value T6_83120 = c[2]; 
if (!truthy(({ const Value t196174[] = {K2_83118, i_83119, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t196174, uint32_t(4)); }))) {
return undefined;
}
Value P15_83121 = ({ const Value t196175[] = {K2_83118, i_83119, T6_83120}; call(G.at9_3117, undefined, t196175, uint32_t(3)); }); Value wall6_83122 = element(G.STRONG_3088, 7.0); double lit8_83123 = (num(({ const Value t196176[] = {K2_83118}; call(G.lampOn2_3115, undefined, t196176, uint32_t(1)); })) * 0.3);
for (Walk t196177(listed({Value((-22.0)), Value(2.0)})); t196177.next();) { Value x_83124 = t196177.now();
{
(void)({ const Value t196178[] = {K2_83118, P15_83121, get(T6_83120, NM(559), SITE(123862)), add(get(i_83119, NM(492), SITE(123863)), x_83124), made(SHAPE(2054), {x_83124, Value(19.0), Value(3.0), wall6_83122, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83123), Value(true)})}; call(G.tinhouse_7654, undefined, t196178, uint32_t(5)); });
(void)({ const Value t196179 = P15_83121; ({ const Value t196180[] = {x_83124, Value(0.0), Value(19.0), Value(0.9), ({ const Value t196181 = T6_83120; ({ const Value t196182[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t196181, NM(559), SITE(123864), t196182, uint32_t(1)); }); }), Value(false)}; invoke(t196179, NM(476), SITE(123865), t196180, uint32_t(6)); }); });
}
}
(void)({ const Value t196183 = P15_83121; ({ const Value t196184[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83120, NM(49), SITE(123866)), Value(1.2)}; invoke(t196183, NM(210), SITE(123867), t196184, uint32_t(3)); }); });
{
double w_83125 = (num(get(K2_83118, NM(502), SITE(123868))) * 3.0); Value l_83126 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83127 = 0.0;
for (; (e_83127 <= 6.0); (e_83127 = (e_83127 + 1.0))) {
(void)({ const Value t196186 = l_83126; ({ const Value t196187[] = {listed({Value((24.0 + (e_83127 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83125 - e_83127)))))})}; invoke(t196186, NM(2), SITE(123869), t196187, uint32_t(1)); }); });
} }
{ double e_83128 = 6.0;
for (; (e_83128 >= 0.0); (e_83128 = (e_83128 - 1.0))) {
(void)({ const Value t196189 = l_83126; ({ const Value t196190[] = {listed({Value((24.0 + (e_83128 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83125 - e_83128)))))})}; invoke(t196189, NM(2), SITE(123870), t196190, uint32_t(1)); }); });
} }
(void)({ const Value t196191 = P15_83121; ({ const Value t196192[] = {l_83126, ({ const Value t196193 = T6_83120; ({ const Value t196194[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t196193, NM(559), SITE(123871), t196194, uint32_t(1)); }); })}; invoke(t196191, NM(562), SITE(123872), t196192, uint32_t(2)); }); });
}
if (less(({ const Value t196195 = T6_83120; ({ const Value t196196[] = {Value(2.0)}; invoke(t196195, NM(61), SITE(123873), t196196, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196197 = P15_83121; ({ const Value t196198[] = {TX(13077), Value(11.5), Value(3.2), Value(1.05), ({ const Value t196199 = K2_83118; ({ const Value t196200[] = {G.WHITE12_3085, Value(0.85)}; invoke(t196199, NM(555), SITE(123874), t196200, uint32_t(2)); }); })}; invoke(t196197, NM(39), SITE(123875), t196198, uint32_t(5)); }); });
}
(void)f2974(K2_83118, P15_83121, get(T6_83120, NM(559), SITE(123876)), (-25.0), 0.8);
(void)({ double t196201 = (num(get(i_83119, NM(103), SITE(123877))) - 1.4); double t196202 = (num(get(i_83119, NM(493), SITE(123878))) - 3.0); Value t196203 = get(i_83119, NM(492), SITE(123879)); f2980(K2_83118, TX(2175), Value(t196201), Value(t196202), Value(7.0), t196203, get(T6_83120, NM(559), SITE(123880)), undefined, undefined); });
(void)({ const Value t196204[] = {K2_83118, ({ const Value t196205[] = {K2_83118, get(i_83119, NM(492), SITE(123881)), Value(1.4)}; call(G.day10_3080, undefined, t196205, uint32_t(3)); }), Value(function(w13702, "", 0, {K2_83118, i_83119}, 2))}; call(G.show_3082, undefined, t196204, uint32_t(3)); });
return undefined;
}
// waterfall 99090
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83339 = c[0]; Value i_83340 = c[1]; Value T6_83341 = c[2]; 
if (!truthy(({ const Value t196971[] = {K2_83339, i_83340, Value((-130.0)), Value(130.0)}; call(G.wide2_3118, undefined, t196971, uint32_t(4)); }))) {
return undefined;
}
const Value t196972 = K2_83339; needObject(t196972); Value c2_83342 = get(t196972, NM(186), SITE(124456)); Value L5_83343 = get(t196972, NM(207), SITE(124457)); Value css12_83344 = get(t196972, NM(555), SITE(124458)); const Value t196973 = T6_83341; needObject(t196973); Value m3_83345 = get(t196973, NM(302), SITE(124459)); Value X_83346 = get(t196973, NM(477), SITE(124460)); Value r4_83347 = get(t196973, NM(61), SITE(124461)); double y_83348 = ({ Value t196977 = get(T6_83341, NM(8), SITE(124462)); Jmin(num(t196977), num(({ const Value t196974 = K2_83339; ({ const Value t196975[] = {Value(({ Value t196976 = get(K2_83339, NM(857), SITE(124463)); (num(t196976) - (0.11 * num(get(i_83340, NM(493), SITE(124464))))); })), get(i_83340, NM(493), SITE(124465))}; invoke(t196974, NM(593), SITE(124466), t196975, uint32_t(2)); }); }))); }); double h4_83349 = (70.0 + (70.0 * num(({ const Value t196978[] = {Value(1.0)}; call(r4_83347, undefined, t196978, uint32_t(1)); })))); double w_83350 = (90.0 + (50.0 * num(({ const Value t196979[] = {Value(2.0)}; call(r4_83347, undefined, t196979, uint32_t(1)); })))); double full_83351 = (0.4 + (0.6 * num(({ const Value t196980[] = {K2_83339}; call(G.green2_3127, undefined, t196980, uint32_t(1)); })))); double n3_83353 = 18.0;
(void)({ const Value t196981 = c2_83342; invoke(t196981, NM(119), SITE(124467), nullptr, uint32_t(0)); });
{ double e_83358 = 0.0;
for (; (e_83358 <= n3_83353); (e_83358 = (e_83358 + 1.0))) {
{
double a2_83359 = (((e_83358 / n3_83353) * 2.0) - 1.0);
(void)({ const Value t196983 = c2_83342; ({ const Value t196984[] = {add(X_83346, Value((((a2_83359 * w_83350) * ((std::fabs(a2_83359) > 0.98) ? 1.22 : 1.0)) * num(m3_83345)))), Value((y_83348 - (((std::fabs(a2_83359) > 0.98) ? 0.0 : f13739(a2_83359, h4_83349, i_83340)) * num(m3_83345))))}; invoke(t196983, NM(276), SITE(124468), t196984, uint32_t(2)); }); });
}
} }
(void)({ const Value t196985 = c2_83342; ({ const Value t196986[] = {add(X_83346, Value(((w_83350 * 1.5) * num(m3_83345)))), Value((y_83348 + (40.0 * num(m3_83345))))}; invoke(t196985, NM(276), SITE(124469), t196986, uint32_t(2)); }); });
(void)({ const Value t196987 = c2_83342; ({ const Value t196988[] = {Value((num(X_83346) - ((w_83350 * 1.5) * num(m3_83345)))), Value((y_83348 + (40.0 * num(m3_83345))))}; invoke(t196987, NM(276), SITE(124470), t196988, uint32_t(2)); }); });
(void)({ const Value t196989 = c2_83342; invoke(t196989, NM(277), SITE(124471), nullptr, uint32_t(0)); });
(void)({ const Value t196995 = ({ const Value t196990 = T6_83341; ({ const Value t196991[] = {({ const Value t196992 = K2_83339; ({ const Value t196993[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t196994[] = {K2_83339}; call(G.green2_3127, undefined, t196994, uint32_t(1)); }))))}; invoke(t196992, NM(556), SITE(124472), t196993, uint32_t(3)); }); })}; invoke(t196990, NM(559), SITE(124473), t196991, uint32_t(1)); }); }); set(c2_83342, NM(27), t196995, SITE(124474)); t196995; });
(void)({ const Value t196996 = c2_83342; invoke(t196996, NM(204), SITE(124475), nullptr, uint32_t(0)); });
(void)({ const Value t196997 = c2_83342; invoke(t196997, NM(35), SITE(124476), nullptr, uint32_t(0)); });
(void)({ const Value t196998 = c2_83342; invoke(t196998, NM(121), SITE(124477), nullptr, uint32_t(0)); });
{ double q2_83360 = 0.0;
for (; (q2_83360 < 5.0); (q2_83360 = (q2_83360 + 1.0))) {
{
(void)({ const Value t197000 = c2_83342; invoke(t197000, NM(119), SITE(124478), nullptr, uint32_t(0)); });
double b_83361 = (0.16 + (q2_83360 * 0.2));
{ double e_83362 = 0.0;
for (; (e_83362 <= n3_83353); (e_83362 = (e_83362 + 1.0))) {
{
double a2_83363 = (((e_83362 / n3_83353) * 2.0) - 1.0);
(void)({ const Value t197002 = c2_83342; const Value t197003 = element(t197002, (truthy(e_83362) ? TX(257) : TX(258))); ({ const Value t197004[] = {add(X_83346, Value((((a2_83363 * w_83350) * 1.3) * num(m3_83345)))), Value((y_83348 - (({ double t197007 = (f13739(a2_83363, h4_83349, i_83340) * b_83361); (t197007 + (2.0 * num(({ const Value t197005[] = {({ Value t197006 = get(i_83340, NM(492), SITE(124479)); add(t197006, Value(q2_83360)); }), Value(9.0), Value((a2_83363 * 8.0))}; call(G.noise_269, undefined, t197005, uint32_t(3)); })))); }) * num(m3_83345))))}; call(t197003, t197002, t197004, uint32_t(2)); }); });
}
} }
(void)({ const Value t197009 = ({ const Value t197008[] = {G.BLACK10_3087, Value(0.16)}; call(css12_83344, undefined, t197008, uint32_t(2)); }); set(c2_83342, NM(289), t197009, SITE(124480)); t197009; });
(void)({ const double t197010 = (((truthy(double(i32(q2_83360) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83345)) + 0.5); set(c2_83342, NM(290), Value(t197010), SITE(124481)); t197010; });
(void)({ const Value t197011 = c2_83342; invoke(t197011, NM(291), SITE(124482), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t197012 = c2_83342; invoke(t197012, NM(40), SITE(124483), nullptr, uint32_t(0)); });
(void)({ const Value t197013 = c2_83342; invoke(t197013, NM(119), SITE(124484), nullptr, uint32_t(0)); });
{ double e_83364 = 0.0;
for (; (e_83364 <= 26.0); (e_83364 = (e_83364 + 1.0))) {
{
double a2_83365 = (((e_83364 / 26.0) * 2.0) - 1.0);
(void)({ const Value t197015 = c2_83342; ({ const Value t197016[] = {add(X_83346, Value((((a2_83365 * w_83350) * 1.5) * num(m3_83345)))), Value((y_83348 - (((18.0 + (9.0 * num(({ const Value t197017[] = {get(i_83340, NM(492), SITE(124485)), Value(e_83364)}; call(G.hash_268, undefined, t197017, uint32_t(2)); })))) * (1.0 - (a2_83365 * a2_83365))) * num(m3_83345))))}; invoke(t197015, NM(276), SITE(124486), t197016, uint32_t(2)); }); });
}
} }
(void)({ const Value t197018 = c2_83342; ({ const Value t197019[] = {add(X_83346, Value(((w_83350 * 3.4) * num(m3_83345)))), Value((y_83348 + (40.0 * num(m3_83345))))}; invoke(t197018, NM(276), SITE(124487), t197019, uint32_t(2)); }); });
(void)({ const Value t197020 = c2_83342; ({ const Value t197021[] = {add(X_83346, Value(((w_83350 * 5.0) * num(m3_83345)))), Value((y_83348 + (90.0 * num(m3_83345))))}; invoke(t197020, NM(276), SITE(124488), t197021, uint32_t(2)); }); });
(void)({ const Value t197022 = c2_83342; ({ const Value t197023[] = {Value((num(X_83346) - ((w_83350 * 5.0) * num(m3_83345)))), Value((y_83348 + (90.0 * num(m3_83345))))}; invoke(t197022, NM(276), SITE(124489), t197023, uint32_t(2)); }); });
(void)({ const Value t197024 = c2_83342; ({ const Value t197025[] = {Value((num(X_83346) - ((w_83350 * 3.4) * num(m3_83345)))), Value((y_83348 + (40.0 * num(m3_83345))))}; invoke(t197024, NM(276), SITE(124490), t197025, uint32_t(2)); }); });
(void)({ const Value t197026 = c2_83342; invoke(t197026, NM(277), SITE(124491), nullptr, uint32_t(0)); });
(void)({ const Value t197032 = ({ const Value t197027 = T6_83341; ({ const Value t197028[] = {({ const Value t197029 = K2_83339; ({ const Value t197030[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t197031[] = {K2_83339}; call(G.green2_3127, undefined, t197031, uint32_t(1)); })))))}; invoke(t197029, NM(556), SITE(124492), t197030, uint32_t(3)); }); })}; invoke(t197027, NM(559), SITE(124493), t197028, uint32_t(1)); }); }); set(c2_83342, NM(27), t197032, SITE(124494)); t197032; });
(void)({ const Value t197033 = c2_83342; invoke(t197033, NM(204), SITE(124495), nullptr, uint32_t(0)); });
double H7_83354 = f13739(0.0, h4_83349, i_83340); Value white2_83355 = ({ const Value t197034[] = {({ const Value t197035 = K2_83339; ({ const Value t197036[] = {({ const Value t197037 = K2_83339; ({ const Value t197038[] = {get(L5_83343, NM(579), SITE(124496)), get(L5_83343, NM(104), SITE(124497)), Value(0.4)}; invoke(t197037, NM(556), SITE(124498), t197038, uint32_t(3)); }); }), G.WHITE12_3085, Value((0.06 + (0.81 * num(get(L5_83343, NM(576), SITE(124499))))))}; invoke(t197035, NM(556), SITE(124500), t197036, uint32_t(3)); }); }), Value(0.92)}; call(css12_83344, undefined, t197034, uint32_t(2)); }); double W9_83356 = Jmax(1.3, ((4.0 * num(m3_83345)) * full_83351));
(void)({ const Value t197039 = TX(225); set(c2_83342, NM(325), t197039, SITE(124501)); t197039; });
(void)({ const Value t197040 = white2_83355; set(c2_83342, NM(289), t197040, SITE(124502)); t197040; });
(void)({ const double t197041 = W9_83356; set(c2_83342, NM(290), Value(t197041), SITE(124503)); t197041; });
(void)({ const Value t197042 = c2_83342; invoke(t197042, NM(119), SITE(124504), nullptr, uint32_t(0)); });
(void)({ const Value t197043 = c2_83342; ({ const Value t197044[] = {X_83346, Value((y_83348 - (H7_83354 * num(m3_83345))))}; invoke(t197043, NM(326), SITE(124505), t197044, uint32_t(2)); }); });
{
double q2_83366 = (((less(({ const Value t197045[] = {Value(7.0)}; call(r4_83347, undefined, t197045, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83345)); double yb_83367 = (y_83348 - ((H7_83354 * 0.55) * num(m3_83345)));
(void)({ const Value t197046 = c2_83342; ({ const Value t197047[] = {X_83346, Value((yb_83367 - ((H7_83354 * 0.2) * num(m3_83345)))), add(X_83346, Value((q2_83366 * 0.5))), Value(yb_83367)}; invoke(t197046, NM(327), SITE(124506), t197047, uint32_t(4)); }); });
(void)({ const Value t197048 = c2_83342; ({ const Value t197049[] = {add(X_83346, Value(q2_83366)), Value((yb_83367 + ((H7_83354 * 0.2) * num(m3_83345)))), add(X_83346, Value((0.8 * num(m3_83345)))), Value((y_83348 - (14.0 * num(m3_83345))))}; invoke(t197048, NM(327), SITE(124507), t197049, uint32_t(4)); }); });
}
(void)({ const Value t197050 = c2_83342; invoke(t197050, NM(291), SITE(124508), nullptr, uint32_t(0)); });
(void)({ const double t197051 = (W9_83356 * 0.45); set(c2_83342, NM(290), Value(t197051), SITE(124509)); t197051; });
(void)({ const Value t197055 = ({ const Value t197052[] = {({ const Value t197053 = K2_83339; ({ const Value t197054[] = {get(L5_83343, NM(579), SITE(124510)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t197053, NM(556), SITE(124511), t197054, uint32_t(3)); }); }), Value(0.7)}; call(css12_83344, undefined, t197052, uint32_t(2)); }); set(c2_83342, NM(289), t197055, SITE(124512)); t197055; });
(void)({ const Value t197056 = c2_83342; ({ const Value t197057[] = {listed({Value(4.0), Value(6.0)})}; invoke(t197056, NM(445), SITE(124513), t197057, uint32_t(1)); }); });
(void)({ const double t197058 = ((-num(get(K2_83339, NM(502), SITE(124514)))) * 22.0); set(c2_83342, NM(3312), Value(t197058), SITE(124515)); t197058; });
(void)({ const Value t197059 = c2_83342; invoke(t197059, NM(119), SITE(124516), nullptr, uint32_t(0)); });
(void)({ const Value t197060 = c2_83342; ({ const Value t197061[] = {X_83346, Value((y_83348 - (H7_83354 * num(m3_83345))))}; invoke(t197060, NM(326), SITE(124517), t197061, uint32_t(2)); }); });
(void)({ const Value t197062 = c2_83342; ({ const Value t197063[] = {add(X_83346, Value((0.8 * num(m3_83345)))), Value((y_83348 - (14.0 * num(m3_83345))))}; invoke(t197062, NM(276), SITE(124518), t197063, uint32_t(2)); }); });
(void)({ const Value t197064 = c2_83342; invoke(t197064, NM(291), SITE(124519), nullptr, uint32_t(0)); });
(void)({ const Value t197065 = c2_83342; ({ const Value t197066[] = {Value(array())}; invoke(t197065, NM(445), SITE(124520), t197066, uint32_t(1)); }); });
(void)({ const Value t197067 = TX(241); set(c2_83342, NM(325), t197067, SITE(124521)); t197067; });
{ double e_83368 = 0.0;
for (; (e_83368 < 7.0); (e_83368 = (e_83368 + 1.0))) {
{
Value u_83369 = ({ Value t197069 = get(K2_83339, NM(502), SITE(124522)); f417(t197069, 0.12, e_83368, Value(7.0), undefined); });
(void)({ const Value t197073 = ({ const Value t197070[] = {({ const Value t197071 = K2_83339; ({ const Value t197072[] = {get(L5_83343, NM(579), SITE(124523)), G.WHITE12_3085, Value((0.06 + (0.54 * num(get(L5_83343, NM(576), SITE(124524))))))}; invoke(t197071, NM(556), SITE(124525), t197072, uint32_t(3)); }); }), Value(((0.22 * full_83351) * (1.0 - num(u_83369))))}; call(css12_83344, undefined, t197070, uint32_t(2)); }); set(c2_83342, NM(27), t197073, SITE(124526)); t197073; });
(void)({ const Value t197074 = c2_83342; invoke(t197074, NM(119), SITE(124527), nullptr, uint32_t(0)); });
(void)({ const Value t197075 = c2_83342; ({ const Value t197076[] = {add(X_83346, Value((((e_83368 - 3.0) * 4.0) * num(m3_83345)))), Value((y_83348 - ((12.0 + (num(u_83369) * 24.0)) * num(m3_83345)))), Value(((5.0 + (8.0 * num(u_83369))) * num(m3_83345))), Value(0.0), Value(G.TAU39_3084)}; invoke(t197075, NM(275), SITE(124528), t197076, uint32_t(5)); }); });
(void)({ const Value t197077 = c2_83342; invoke(t197077, NM(204), SITE(124529), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dome3 99180
Value f13743(double x_83389, double y_83390, double r4_83391, Value P15_83382, Value g_83384) { 
Value l_83392 = Value(array());
{ double e_83393 = 0.0;
for (; (e_83393 <= 12.0); (e_83393 = (e_83393 + 1.0))) {
{
double a2_83394 = (M_PI * (1.0 - (e_83393 / 12.0)));
(void)({ const Value t197169 = l_83392; ({ const Value t197170[] = {listed({Value((x_83389 + ((std::cos(a2_83394) * r4_83391) * (1.0 + ((0.12 * std::sin((a2_83394 * 2.0))) * Jsign(std::cos(a2_83394))))))), Value(((y_83390 + ((std::sin(a2_83394) * r4_83391) * 1.1)) + ((e_83393 == 6.0) ? (r4_83391 * 0.3) : 0.0)))})}; invoke(t197169, NM(2), SITE(124581), t197170, uint32_t(1)); }); });
}
} }
(void)({ const Value t197171 = P15_83382; ({ const Value t197172[] = {l_83392, g_83384}; invoke(t197171, NM(562), SITE(124582), t197172, uint32_t(2)); }); });
return undefined;
}
// shop 99688
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83508 = c[0]; Value i_83509 = c[1]; Value B14_83510 = c[2]; Value T6_83511 = c[3]; 
Value P15_83512 = ({ const Value t197488[] = {K2_83508, ({ const Value t197489 = B14_83510; ({ const Value t197490[] = {Value(0.0)}; invoke(t197489, NM(477), SITE(124772), t197490, uint32_t(1)); }); }), ({ const Value t197491 = B14_83510; ({ const Value t197492[] = {Value(0.0)}; invoke(t197491, NM(560), SITE(124773), t197492, uint32_t(1)); }); }), get(B14_83510, NM(302), SITE(124774)), get(T6_83511, NM(190), SITE(124775))}; call(G.pen4_2825, undefined, t197488, uint32_t(5)); }); Value mat5_83513 = Value(function(w13763, "mat5", 1, {K2_83508, T6_83511}, 2)); Value acc_83514 = f13763(get(T6_83511, NM(1079), SITE(124776)), K2_83508, T6_83511); Value k_83515 = ({ const Value t197493[] = {i_83509}; call(G.look2_3130, undefined, t197493, uint32_t(1)); }); const Value t197494 = K2_83508; needObject(t197494); Value L5_83517 = get(t197494, NM(207), SITE(124777));
(void)({ const double t197495 = 1.0; set(get(K2_83508, NM(186), SITE(124778)), NM(290), Value(t197495), SITE(124779)); t197495; });
(void)({ Value t197497 = get(K2_83508, NM(186), SITE(124781)); ({ const Value t197496 = get(T6_83511, NM(190), SITE(124780)); set(t197497, NM(289), t197496, SITE(124782)); t197496; }); });
if (equal(k_83515, TX(558))) {
{
Value o_83520 = f13763(G.PLASTER_1323, K2_83508, T6_83511); Value w_83521 = f13763(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83508, T6_83511); Value glass3_83522 = ({ const Value t197498 = K2_83508; ({ const Value t197499[] = {({ const Value t197500 = K2_83508; ({ const Value t197501[] = {({ const Value t197502 = T6_83511; ({ const Value t197503[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t197502, NM(876), SITE(124783), t197503, uint32_t(1)); }); }), G.WARM13_3086, Value((0.7 * num(get(L5_83517, NM(65), SITE(124784)))))}; invoke(t197500, NM(556), SITE(124785), t197501, uint32_t(3)); }); })}; invoke(t197498, NM(555), SITE(124786), t197499, uint32_t(1)); }); });
if (!truthy(get(T6_83511, NM(682), SITE(124787)))) {
{
(void)({ const Value t197504 = P15_83512; ({ const Value t197505[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83520}; invoke(t197504, NM(562), SITE(124788), t197505, uint32_t(2)); }); });
(void)({ const Value t197506 = P15_83512; ({ const Value t197507[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t197508 = K2_83508; ({ const Value t197509[] = {({ const Value t197510 = T6_83511; ({ const Value t197511[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t197510, NM(876), SITE(124789), t197511, uint32_t(1)); }); })}; invoke(t197508, NM(555), SITE(124790), t197509, uint32_t(1)); }); }), Value(1.2)}; invoke(t197506, NM(210), SITE(124791), t197507, uint32_t(3)); }); });
(void)({ const Value t197512 = P15_83512; ({ const Value t197513[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83520}; invoke(t197512, NM(562), SITE(124792), t197513, uint32_t(2)); }); });
(void)({ const Value t197514 = P15_83512; ({ const Value t197515[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83522}; invoke(t197514, NM(476), SITE(124793), t197515, uint32_t(5)); }); });
(void)({ const Value t197516 = P15_83512; ({ const Value t197517[] = {({ const Value t197518 = global(NM(122), SITE(124794)); ({ const Value t197519[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13765, "", 2, {}, 2))}; invoke(t197518, NM(123), SITE(124795), t197519, uint32_t(2)); }); }), w_83521, Value(1.2)}; invoke(t197516, NM(210), SITE(124796), t197517, uint32_t(3)); }); });
for (Walk t197520(listed({Value(5.75), Value(7.25)})); t197520.next();) { Value y_83525 = t197520.now();
(void)({ const Value t197521 = P15_83512; ({ const Value t197522[] = {Value((-3.6)), y_83525, Value(7.2), Value(0.1), w_83521, Value(false)}; invoke(t197521, NM(476), SITE(124797), t197522, uint32_t(6)); }); });
}
}
}
(void)({ const Value t197523 = P15_83512; ({ const Value t197524[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83520}; invoke(t197523, NM(562), SITE(124798), t197524, uint32_t(2)); }); });
for (Walk t197525(listed({Value(3.05), Value(3.3), Value(3.55)})); t197525.next();) { Value y_83526 = t197525.now();
(void)({ const Value t197526 = P15_83512; ({ const Value t197527[] = {Value((-8.9)), y_83526, Value(18.8), Value(0.09), w_83521, Value(false)}; invoke(t197526, NM(476), SITE(124799), t197527, uint32_t(6)); }); });
}
if (!truthy(get(T6_83511, NM(682), SITE(124800)))) {
{
(void)({ const Value t197528 = P15_83512; ({ const Value t197529[] = {G.NDEGE_1322, Value(0.0), Value(9.45), ({ const Value t197530[] = {G.NDEGE_1322, Value(2.15), Value(0.66)}; call(G.fitOf_1007, undefined, t197530, uint32_t(3)); }), ({ const Value t197531 = K2_83508; ({ const Value t197532[] = {({ const Value t197533 = K2_83508; ({ const Value t197534[] = {({ const Value t197535 = T6_83511; ({ const Value t197536[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t197535, NM(876), SITE(124801), t197536, uint32_t(1)); }); }), G.WARM13_3086, Value((0.8 * num(get(L5_83517, NM(65), SITE(124802)))))}; invoke(t197533, NM(556), SITE(124803), t197534, uint32_t(3)); }); }), Value(0.96)}; invoke(t197531, NM(555), SITE(124804), t197532, uint32_t(2)); }); })}; invoke(t197528, NM(39), SITE(124805), t197529, uint32_t(5)); }); });
}
}
(void)({ const Value t197537 = T6_83511; ({ const Value t197538[] = {B14_83510}; invoke(t197537, NM(673), SITE(124806), t197538, uint32_t(1)); }); });
(void)({ const Value t197539 = P15_83512; ({ const Value t197540[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13763(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83508, T6_83511), Value(Jmax(1.4, (0.14 * num(get(B14_83510, NM(302), SITE(124807))))))}; invoke(t197539, NM(210), SITE(124808), t197540, uint32_t(3)); }); });
}
} else {
if (equal(k_83515, TX(557))) {
{
Value c2_83527 = ({ Value t197541 = G.STRONG_3088; element(t197541, double(i32((num(f13764(1.0, i_83509)) * 7.0)) | i32(0.0))); });
(void)({ const Value t197542 = P15_83512; ({ const Value t197543[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13763(c2_83527, K2_83508, T6_83511)}; invoke(t197542, NM(476), SITE(124809), t197543, uint32_t(5)); }); });
(void)({ const Value t197544 = P15_83512; ({ const Value t197545[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83514, Value(false)}; invoke(t197544, NM(476), SITE(124810), t197545, uint32_t(6)); }); });
(void)({ const Value t197546 = P15_83512; ({ const Value t197547[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13763(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83508, T6_83511)}; invoke(t197546, NM(562), SITE(124811), t197547, uint32_t(2)); }); });
Value name_83528 = ({ const Value t197548[] = {({ const Value t197550 = ({ const Value t197549[] = {get(K2_83508, NM(500), SITE(124812)), get(i_83509, NM(103), SITE(124813)), TX(1589)}; call(G.wordAt_998, undefined, t197549, uint32_t(3)); }); truthy(t197550) ? t197550 : listed({TX(2174)}); }), get(i_83509, NM(492), SITE(124814))}; call(G.pickOf_1000, undefined, t197548, uint32_t(2)); });
(void)({ const Value t197551 = T6_83511; ({ const Value t197552[] = {B14_83510}; invoke(t197551, NM(673), SITE(124815), t197552, uint32_t(1)); }); });
(void)({ const Value t197553 = P15_83512; ({ const Value t197554[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13763(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83508, T6_83511)}; invoke(t197553, NM(476), SITE(124816), t197554, uint32_t(5)); }); });
(void)({ const Value t197555 = P15_83512; ({ const Value t197556[] = {name_83528, Value(3.75), Value(3.12), ({ const Value t197557[] = {name_83528, Value(8.2), Value(0.54)}; call(G.fitOf_1007, undefined, t197557, uint32_t(3)); }), ({ const Value t197558 = K2_83508; ({ const Value t197559[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t197558, NM(555), SITE(124817), t197559, uint32_t(2)); }); })}; invoke(t197555, NM(39), SITE(124818), t197556, uint32_t(5)); }); });
{ double e_83529 = 0.0;
for (; (e_83529 < 4.0); (e_83529 = (e_83529 + 1.0))) {
(void)({ const Value t197561 = P15_83512; ({ const Value t197562[] = {listed({listed({Value(((-7.4) + (e_83529 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83529 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83529 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83529 * 1.25))), Value(3.0)})}), f13763((truthy(double(i32(e_83529) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83511, NM(1079), SITE(124819))), K2_83508, T6_83511)}; invoke(t197561, NM(562), SITE(124820), t197562, uint32_t(2)); }); });
} }
(void)({ const Value t197563 = P15_83512; ({ const Value t197564[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13763(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83508, T6_83511)}; invoke(t197563, NM(476), SITE(124821), t197564, uint32_t(5)); }); });
(void)({ const Value t197565 = P15_83512; ({ const Value t197566[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t197567 = K2_83508; ({ const Value t197568[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197567, NM(555), SITE(124822), t197568, uint32_t(2)); }); }), Value(false)}; invoke(t197565, NM(562), SITE(124823), t197566, uint32_t(3)); }); });
(void)f2974(K2_83508, P15_83512, mat5_83513, 11.8, 2.0);
}
} else {
if (equal(k_83515, TX(1102))) {
{
Value th2_83530 = f13763(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83508, T6_83511); Value wood5_83531 = f13763(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83508, T6_83511);
(void)({ const Value t197569[] = {K2_83508, P15_83512, mat5_83513, get(i_83509, NM(492), SITE(124824)), made(SHAPE(2065), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7653, undefined, t197569, uint32_t(5)); });
(void)({ const Value t197570 = P15_83512; ({ const Value t197571[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13763(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83508, T6_83511)}; invoke(t197570, NM(476), SITE(124825), t197571, uint32_t(5)); }); });
(void)({ const Value t197572 = P15_83512; ({ const Value t197573[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13763(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83508, T6_83511), Value(false)}; invoke(t197572, NM(476), SITE(124826), t197573, uint32_t(6)); }); });
(void)({ const Value t197574 = T6_83511; ({ const Value t197575[] = {B14_83510}; invoke(t197574, NM(673), SITE(124827), t197575, uint32_t(1)); }); });
(void)({ const Value t197576 = P15_83512; ({ const Value t197577[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83530}; invoke(t197576, NM(562), SITE(124828), t197577, uint32_t(2)); }); });
(void)({ const Value t197578 = P15_83512; ({ const Value t197579[] = {({ const Value t197580 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t197581[] = {Value(function(w13766, "", 1, {}, 2))}; invoke(t197580, NM(16), SITE(124829), t197581, uint32_t(1)); }); }), ({ const Value t197582 = K2_83508; ({ const Value t197583[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197582, NM(555), SITE(124830), t197583, uint32_t(2)); }); }), Value(0.8)}; invoke(t197578, NM(210), SITE(124831), t197579, uint32_t(3)); }); });
(void)({ const Value t197584 = P15_83512; ({ const Value t197585[] = {({ const Value t197586 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t197587[] = {Value(function(w13767, "", 1, {}, 2))}; invoke(t197586, NM(16), SITE(124832), t197587, uint32_t(1)); }); }), wood5_83531, Value(Jmax(1.6, (0.2 * num(get(B14_83510, NM(302), SITE(124833))))))}; invoke(t197584, NM(210), SITE(124834), t197585, uint32_t(3)); }); });
(void)({ const Value t197588 = P15_83512; ({ const Value t197589[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13763(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83508, T6_83511)}; invoke(t197588, NM(476), SITE(124835), t197589, uint32_t(5)); }); });
(void)({ const Value t197590 = P15_83512; ({ const Value t197591[] = {({ Value t197592 = (equal(get(i_83509, NM(650), SITE(124836)), TX(13105)) ? listed({TX(13099), TX(13100), TX(13101), TX(13102)}) : listed({TX(13103), TX(13100), TX(13104), TX(13102)})); element(t197592, Jmod(num(get(i_83509, NM(492), SITE(124837))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t197593 = K2_83508; ({ const Value t197594[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t197593, NM(555), SITE(124838), t197594, uint32_t(2)); }); })}; invoke(t197590, NM(39), SITE(124839), t197591, uint32_t(5)); }); });
if (less(get(L5_83517, NM(65), SITE(124840)), Value(0.01), 1)) {
for (Walk t197595(listed({Value((-8.6)), Value(8.2)})); t197595.next();) { Value a2_83534 = t197595.now();
(void)({ const Value t197596[] = {K2_83508, ({ const Value t197597 = P15_83512; ({ const Value t197598[] = {a2_83534}; invoke(t197597, NM(477), SITE(124841), t197598, uint32_t(1)); }); }), ({ const Value t197599 = P15_83512; ({ const Value t197600[] = {Value(2.4)}; invoke(t197599, NM(560), SITE(124842), t197600, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83510, NM(302), SITE(124843))))), G.WARM13_3086, Value((0.5 * num(get(L5_83517, NM(65), SITE(124844)))))}; call(G.glow2_2826, undefined, t197596, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83535 = f13763(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83508, T6_83511);
(void)({ const Value t197601 = P15_83512; ({ const Value t197602[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83535}; invoke(t197601, NM(476), SITE(124845), t197602, uint32_t(5)); }); });
(void)({ const Value t197603 = P15_83512; ({ const Value t197604[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13763(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83508, T6_83511)}; invoke(t197603, NM(562), SITE(124846), t197604, uint32_t(2)); }); });
(void)({ const Value t197605 = P15_83512; ({ const Value t197606[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83535}; invoke(t197605, NM(562), SITE(124847), t197606, uint32_t(2)); }); });
(void)({ const Value t197607 = P15_83512; ({ const Value t197608[] = {TX(13106), Value(0.5), Value(4.7), Value(0.6), ({ const Value t197609 = K2_83508; ({ const Value t197610[] = {G.BLACK10_3087, Value(0.55)}; invoke(t197609, NM(555), SITE(124848), t197610, uint32_t(2)); }); })}; invoke(t197607, NM(39), SITE(124849), t197608, uint32_t(5)); }); });
(void)({ const Value t197611 = T6_83511; ({ const Value t197612[] = {B14_83510}; invoke(t197611, NM(673), SITE(124850), t197612, uint32_t(1)); }); });
(void)({ const Value t197613 = P15_83512; ({ const Value t197614[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13763(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83508, T6_83511)}; invoke(t197613, NM(562), SITE(124851), t197614, uint32_t(2)); }); });
(void)({ const Value t197615 = P15_83512; ({ const Value t197616[] = {({ const Value t197617 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t197618[] = {Value(function(w13768, "", 1, {}, 2))}; invoke(t197617, NM(16), SITE(124852), t197618, uint32_t(1)); }); }), f13763(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83508, T6_83511), Value(Jmax(1.5, (0.13 * num(get(B14_83510, NM(302), SITE(124853))))))}; invoke(t197615, NM(210), SITE(124854), t197616, uint32_t(3)); }); });
(void)({ const Value t197619 = P15_83512; ({ const Value t197620[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13763(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83508, T6_83511)}; invoke(t197619, NM(476), SITE(124855), t197620, uint32_t(5)); }); });
Value name_83536 = ({ const Value t197621[] = {({ const Value t197623 = ({ const Value t197622[] = {get(K2_83508, NM(500), SITE(124856)), get(i_83509, NM(103), SITE(124857)), TX(1589)}; call(G.wordAt_998, undefined, t197622, uint32_t(3)); }); truthy(t197623) ? t197623 : listed({TX(13107)}); }), get(i_83509, NM(492), SITE(124858))}; call(G.pickOf_1000, undefined, t197621, uint32_t(2)); });
(void)({ const Value t197624 = P15_83512; ({ const Value t197625[] = {name_83536, Value((-4.2)), Value(3.25), ({ const Value t197626[] = {name_83536, Value(4.8), Value(0.6)}; call(G.fitOf_1007, undefined, t197626, uint32_t(3)); }), ({ const Value t197627 = K2_83508; ({ const Value t197628[] = {G.WHITE12_3085, Value(0.92)}; invoke(t197627, NM(555), SITE(124859), t197628, uint32_t(2)); }); })}; invoke(t197624, NM(39), SITE(124860), t197625, uint32_t(5)); }); });
Value w_83537 = f13763(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83508, T6_83511);
(void)({ const Value t197629 = P15_83512; ({ const Value t197630[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83537}; invoke(t197629, NM(476), SITE(124861), t197630, uint32_t(5)); }); });
(void)({ const Value t197631 = P15_83512; ({ const Value t197632[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83537, Value(1.5)}; invoke(t197631, NM(210), SITE(124862), t197632, uint32_t(3)); }); });
{ double e_83539 = 0.0;
for (; (e_83539 < 7.0); (e_83539 = (e_83539 + 1.0))) {
(void)({ const Value t197634 = P15_83512; ({ const Value t197635[] = {Value((10.3 + (e_83539 * 0.5))), Value(0.94), Value(0.17), f13763(({ Value t197636 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t197636, Jmod(e_83539, 4.0)); }), K2_83508, T6_83511), Value(true)}; invoke(t197634, NM(349), SITE(124863), t197635, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// K_ 99945
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83663 = c[0]; Value a2_83664 = c[1]; 
return ({ const Value t197936 = get(S44_83663, NM(1195), SITE(125056)); ({ const Value t197937[] = {G.BLACK11_3136, a2_83664}; invoke(t197936, NM(555), SITE(125057), t197937, uint32_t(2)); }); });
}
// seller 99999
Value w13803(const Call& c) { (void)c;     Value S44_83665 = c[0]; Value t197938 = c[1]; if (t197938.undef()) t197938 = Value(0.0); Value x_83666 = t197938; Value t197939 = c[2]; if (t197939.undef()) t197939 = Value(0.0); Value e_83667 = t197939; 
return ({ const Value t197940 = S44_83665; ({ const Value t197941[] = {Value(function(w13804, "", 0, {S44_83665, x_83666, e_83667}, 2))}; invoke(t197940, NM(233), SITE(125058), t197941, uint32_t(1)); }); });
}
// function 100018
Value w13810(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83679 = c.fn->held_()[0];   
{ double e_83682 = 0.0;
for (; (e_83682 < 6.0); (e_83682 = (e_83682 + 1.0))) {
(void)({ double t197991 = ((-1.4) + (e_83682 * 0.56)); Value t197992 = ((Jmod(e_83682, 3.0) == 2.0) ? G.ONION_3146 : ((e_83682 == 4.0) ? G.GREEN4_3148 : G.TOMATO_3145)); f3045(S44_83679, t197991, 0.68, 0.46, 0.32, t197992, 3.0, (e_83682 * 9.0)); });
} }
{ double e_83683 = 0.0;
for (; (e_83683 < 4.0); (e_83683 = (e_83683 + 1.0))) {
{
(void)({ double t197996 = ((-1.35) + (e_83683 * 0.72)); f3047(S44_83679, t197996, 0.0, 0.52, 0.36, ({ Value t197995 = G.PLASTIC_3137; element(t197995, Jmod(double(i32(num(({ double t197994 = e_83683; add(Value(t197994), get(S44_83679, NM(495), SITE(125085))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t197997 = ((-1.35) + (e_83683 * 0.72)); Value t197998 = (truthy(double(i32(e_83683) & i32(1.0))) ? G.TOMATO_3145 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3045(S44_83679, t197997, 0.35, 0.46, 0.18, t197998, 3.0, ((e_83683 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// banj 100871
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84205 = c[0]; 
Value m3_84206 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84208 = 0.0;
for (; (i_84208 < 9.0); (i_84208 = (i_84208 + 1.0))) {
{
double u_84209 = ((i_84208 < 5.0) ? (((i_84208 / 4.0) * 2.0) - 1.0) : ((((i_84208 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84210 = ((i_84208 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199166[] = {s2_84205, Value(i_84208)}; call(G.hash_268, undefined, t199166, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199167[] = {s2_84205, Value(i_84208)}; call(G.hash_268, undefined, t199167, uint32_t(2)); })))) - ((0.1 * u_84209) * u_84209)));
(void)({ const Value t199168 = m3_84206; ({ const Value t199169[] = {({ const Value t199170[] = {Value(({ double t199171 = (num(s2_84205) * 5.0); (t199171 + i_84208); })), Value((u_84209 * 0.33)), Value(y_84210), Value((0.17 + (0.04 * num(({ const Value t199172[] = {s2_84205, Value(i_84208), Value(2.0)}; call(G.hash_268, undefined, t199172, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199170, uint32_t(7)); })}; invoke(t199168, NM(2), SITE(125680), t199169, uint32_t(1)); }); });
}
} }
(void)({ const Value t199173 = m3_84206; ({ const Value t199174[] = {({ const Value t199175[] = {s2_84205, Value((0.1 * (num(({ const Value t199176[] = {s2_84205, Value(9.0)}; call(G.hash_268, undefined, t199176, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199175, uint32_t(7)); })}; invoke(t199173, NM(2), SITE(125681), t199174, uint32_t(1)); }); });
Value g_84207 = ({ const Value t199177[] = {m3_84206}; call(G.many3_3183, undefined, t199177, uint32_t(1)); });
(void)({ const double t199178 = 13.0; set(g_84207, NM(56), Value(t199178), SITE(125682)); t199178; });
(void)({ const Value t199179 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84207, NM(57), t199179, SITE(125683)); t199179; });
return g_84207;
}
// heads 100904
Value w13948(const Call& c) { (void)c;     Value l_84220 = c[0]; 
return ({ const Value t199221 = ({ const Value t199219 = l_84220; ({ const Value t199220[] = {Value(function(w13949, "", 1, {}, 2))}; invoke(t199219, NM(16), SITE(125685), t199220, uint32_t(1)); }); }); ({ const Value t199222[] = {TX(2)}; invoke(t199221, NM(17), SITE(125686), t199222, uint32_t(1)); }); });
}
// toddy 103308
Value w14081(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202485[] = {Value(5.0), Value(function(w14082, "", 1, {}, 2))}; call(G.set7_3181, undefined, t202485, uint32_t(2)); });
}
// function 104830
Value w14171(const Call& c) { (void)c;     Value __86092 = c[0]; Value e_86093 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86093) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86093) * 0.58)))})});
}
// noviceride 104931
Value w14183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86164 = c[0]; Value q2_86165 = c[1]; Value T6_86166 = c[2]; 
double dir_86167 = (less(({ const Value t204916 = T6_86166; ({ const Value t204917[] = {Value(1.0)}; invoke(t204916, NM(61), SITE(129364), t204917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86168 = (Jmod((Jmod(({ double t204920 = (num(get(K2_86164, NM(502), SITE(129365))) * 0.7); (t204920 + (num(({ const Value t204918 = T6_86166; ({ const Value t204919[] = {Value(2.0)}; invoke(t204918, NM(61), SITE(129366), t204919, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86169 = get(T6_86166, NM(204), SITE(129367)); Value a2_86170 = get(get(K2_86164, NM(186), SITE(129368)), NM(30), SITE(129369));
(void)({ Value t204923 = get(K2_86164, NM(186), SITE(129370)); ({ const double t204922 = (num(a2_86170) * num(({ const Value t204921[] = {Value(std::fabs(u_86168)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t204921, uint32_t(3)); }))); set(t204923, NM(30), Value(t204922), SITE(129371)); t204922; }); });
{ double j_86171 = 0.0;
for (; (j_86171 < 3.0); (j_86171 = (j_86171 + 1.0))) {
{
Value X_86172 = ({ Value t204925 = get(q2_86165, NM(103), SITE(129372)); add(t204925, Value((dir_86167 * (u_86168 - (j_86171 * 4.0))))); }); const Value t204927 = listOf(({ const Value t204926[] = {K2_86164, X_86172, get(q2_86165, NM(493), SITE(129373))}; call(G.foot4_3225, undefined, t204926, uint32_t(3)); })); Value x_86173 = element(t204927, 0.0); Value y_86174 = element(t204927, 1.0); Value m3_86175 = element(t204927, 2.0); Value P15_86176 = ({ const Value t204928[] = {K2_86164, x_86173, y_86174, m3_86175, get(T6_86166, NM(190), SITE(129374)), Value(dir_86167)}; call(G.pen5_3174, undefined, t204928, uint32_t(6)); });
(void)({ const Value t204929 = K2_86164; ({ const Value t204930[] = {TX(1431), X_86172, get(q2_86165, NM(493), SITE(129375)), made(SHAPE(2096), {Value(dir_86167), Value(((u_86168 * 1.5) + j_86171)), ({ Value t204931 = listed({TX(1487), TX(12535), TX(13188)}); element(t204931, j_86171); }), ({ Value t204932 = get(K2_86164, NM(502), SITE(129376)); add(t204932, Value(j_86171)); }), Value(0.84)})}; invoke(t204929, NM(1152), SITE(129377), t204930, uint32_t(4)); }); });
(void)({ const Value t204933 = P15_86176; ({ const Value t204934[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t204935[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86169, undefined, t204935, uint32_t(1)); })}; invoke(t204933, NM(747), SITE(129378), t204934, uint32_t(2)); }); });
(void)({ const Value t204936 = P15_86176; ({ const Value t204937[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t204938[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86169, undefined, t204938, uint32_t(1)); })}; invoke(t204936, NM(562), SITE(129379), t204937, uint32_t(2)); }); });
(void)({ const Value t204939 = P15_86176; ({ const Value t204940[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t204941[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86169, undefined, t204941, uint32_t(1)); })}; invoke(t204939, NM(349), SITE(129380), t204940, uint32_t(4)); }); });
(void)({ const Value t204942 = P15_86176; ({ const Value t204943[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t204944[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86169, undefined, t204944, uint32_t(1)); })}; invoke(t204942, NM(562), SITE(129381), t204943, uint32_t(2)); }); });
(void)({ const Value t204945 = K2_86164; ({ const Value t204946[] = {Value((num(X_86172) - (dir_86167 * 0.9))), Value((num(get(q2_86165, NM(493), SITE(129382))) - 0.3)), ({ Obj* t204947 = object(3); copyInto(t204947, ({ const Value t204948 = K2_86164; ({ const Value t204949[] = {({ Value t204950 = get(q2_86165, NM(495), SITE(129383)); add(t204950, Value(j_86171)); })}; invoke(t204948, NM(631), SITE(129384), t204949, uint32_t(1)); }); })); t204947->put(NM(496), Value(((u_86168 * 4.2) + j_86171))); t204947->put(NM(370), Value(dir_86167)); Value{t204947}; })}; invoke(t204945, NM(505), SITE(129385), t204946, uint32_t(3)); }); });
(void)({ const Value t204951 = P15_86176; ({ const Value t204952[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86166, NM(190), SITE(129386)), Value(1.2)}; invoke(t204951, NM(210), SITE(129387), t204952, uint32_t(3)); }); });
(void)({ const Value t204953 = P15_86176; ({ const Value t204954[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t204955[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86169, undefined, t204955, uint32_t(1)); })}; invoke(t204953, NM(747), SITE(129388), t204954, uint32_t(2)); }); });
}
} }
{ double j_86177 = 0.0;
for (; (j_86177 < 3.0); (j_86177 = (j_86177 + 1.0))) {
{
(void)({ const Value t204957 = K2_86164; ({ const Value t204958[] = {({ Value t204959 = get(q2_86165, NM(103), SITE(129389)); add(t204959, Value((dir_86167 * ((u_86168 + 3.4) + (j_86177 * 1.2))))); }), get(q2_86165, NM(493), SITE(129390)), ({ Obj* t204960 = object(3); copyInto(t204960, ({ const Value t204961 = K2_86164; ({ const Value t204962[] = {({ Value t204963 = add(get(q2_86165, NM(495), SITE(129391)), Value(5.0)); add(t204963, Value(j_86177)); })}; invoke(t204961, NM(631), SITE(129392), t204962, uint32_t(1)); }); })); t204960->put(NM(496), Value(((u_86168 * 4.2) + j_86177))); t204960->put(NM(370), Value(dir_86167)); Value{t204960}; })}; invoke(t204957, NM(505), SITE(129393), t204958, uint32_t(3)); }); });
const Value t204966 = listOf(({ const Value t204964[] = {K2_86164, ({ Value t204965 = get(q2_86165, NM(103), SITE(129394)); add(t204965, Value((dir_86167 * ((u_86168 + 3.4) + (j_86177 * 1.2))))); }), get(q2_86165, NM(493), SITE(129395))}; call(G.foot4_3225, undefined, t204964, uint32_t(3)); })); Value x_86178 = element(t204966, 0.0); Value y_86179 = element(t204966, 1.0); Value m3_86180 = element(t204966, 2.0); Value P15_86181 = ({ const Value t204967[] = {K2_86164, x_86178, y_86179, m3_86180, get(T6_86166, NM(190), SITE(129396)), Value(dir_86167)}; call(G.pen5_3174, undefined, t204967, uint32_t(6)); });
if ((j_86177 < 2.0)) {
(void)({ const Value t204968 = P15_86181; ({ const Value t204969[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t204970[] = {(truthy(j_86177) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86169, undefined, t204970, uint32_t(1)); })}; invoke(t204968, NM(349), SITE(129397), t204969, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t204971 = a2_86170; set(get(K2_86164, NM(186), SITE(129398)), NM(30), t204971, SITE(129399)); t204971; });
return undefined;
}
// dry 107239
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value d_87195 = c[0]; 
return Value(((0.2 * num(({ const Value t207531[] = {d_87195}; call(G.capeGreen_3344, undefined, t207531, uint32_t(1)); }))) - 0.04));
}
// sit 107814
Value w14381(const Call& c) { (void)c;     Value S44_87223 = c[0]; Value x_87224 = c[1]; Value e_87225 = c[2]; Value t207552 = c[3]; if (t207552.undef()) t207552 = Value(object()); Value q2_87226 = t207552; 
return ({ const Value t207553 = get(S44_87223, NM(1195), SITE(130880)); ({ const Value t207554[] = {add(get(S44_87223, NM(477), SITE(130881)), x_87224), Value(({ Value t207556 = get(S44_87223, NM(493), SITE(130882)); (num(t207556) - num(({ const Value t207555 = get(q2_87226, NM(450), SITE(130883)); truthy(t207555) ? t207555 : Value(0.3); }))); })), ({ Obj* t207557 = object(4); copyInto(t207557, ({ const Value t207558 = get(S44_87223, NM(1195), SITE(130884)); ({ const Value t207559[] = {Value(double(i32(num(add(Value((num(get(S44_87223, NM(495), SITE(130885))) * 7.0)), e_87225))) & i32(4095.0)))}; invoke(t207558, NM(631), SITE(130886), t207559, uint32_t(1)); }); })); t207557->put(NM(361), TX(1320)); t207557->put(NM(801), TX(1497)); copyInto(t207557, q2_87226); Value{t207557}; })}; invoke(t207553, NM(505), SITE(130887), t207554, uint32_t(3)); }); });
}
// function 108008
Value w14413(const Call& c) { (void)c;   const double x_87317 = num(c.fn->held_()[0]);  Value __87318 = c[0]; Value k_87319 = c[1]; 
return listed({listed({Value(((x_87317 - 0.5) + (num(k_87319) * 0.2))), Value(0.0)}), listed({Value(((x_87317 - 0.28) + (num(k_87319) * 0.11))), Value(0.7)})});
}
// function 108235
Value w14445(const Call& c) { (void)c;     Value __87444 = c[0]; Value e_87445 = c[1]; 
return listed({Value(((-16.0) + (num(e_87445) * 4.0))), Value(2.4)});
}
// function 108361
Value w14479(const Call& c) { (void)c;   const Value k_87564 = c.fn->held_()[0];  Value q2_87565 = c[0]; 
return Value(!truthy(({ const Value t208419 = k_87564; ({ const Value t208420[] = {element(q2_87565, 0.0)}; invoke(t208419, NM(443), SITE(131337), t208420, uint32_t(1)); }); })));
}
// small6 109182
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87616 = c[0]; Value T6_87617 = c[1]; 
(void)({ const double t208491 = 0.9; set(get(K2_87616, NM(186), SITE(131413)), NM(290), Value(t208491), SITE(131414)); t208491; });
return ({ const Value t208492[] = {K2_87616, get(T6_87617, NM(7), SITE(131415)), get(T6_87617, NM(8), SITE(131416)), get(T6_87617, NM(302), SITE(131417)), get(T6_87617, NM(190), SITE(131418))}; call(G.pen5_3174, undefined, t208492, uint32_t(5)); });
}
// function 110536
Value w14615(const Call& c) { (void)c;     Value __88357 = c[0]; Value e_88358 = c[1]; 
return listed({Value(((-9.6) + (num(e_88358) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88358)) & i32(1.0)))))});
}
// beachcart 110701
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88460 = c[0]; Value q2_88461 = c[1]; Value T6_88462 = c[2]; 
Value P15_88463 = ({ const Value t211040[] = {K2_88460, T6_88462}; call(G.small6_3422, undefined, t211040, uint32_t(2)); }); Value f3_88464 = get(T6_88462, NM(204), SITE(132880)); const Value t211041 = T6_88462; needObject(t211041); Value r4_88465 = get(t211041, NM(61), SITE(132881));
(void)({ const Value t211042[] = {K2_88460, P15_88463, Value(0.2), Value(3.0), ({ const Value t211043[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88464, undefined, t211043, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t211042, uint32_t(6)); });
(void)({ const Value t211044 = P15_88463; ({ const Value t211045[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211046[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88464, undefined, t211046, uint32_t(1)); })}; invoke(t211044, NM(476), SITE(132882), t211045, uint32_t(5)); }); });
(void)({ const Value t211047 = P15_88463; ({ const Value t211048[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211049[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88464, undefined, t211049, uint32_t(1)); }), Value(false)}; invoke(t211047, NM(476), SITE(132883), t211048, uint32_t(6)); }); });
(void)({ const Value t211050 = P15_88463; ({ const Value t211051[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211052[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88464, undefined, t211052, uint32_t(1)); })}; invoke(t211050, NM(349), SITE(132884), t211051, uint32_t(4)); }); });
(void)({ const Value t211053 = P15_88463; ({ const Value t211054[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211055[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88464, undefined, t211055, uint32_t(1)); })}; invoke(t211053, NM(349), SITE(132885), t211054, uint32_t(4)); }); });
(void)({ const Value t211056 = P15_88463; ({ const Value t211057[] = {({ Value t211059 = listed({TX(13397), TX(13398), TX(13399)}); element(t211059, double(i32((num(({ const Value t211058[] = {Value(1.0)}; call(r4_88465, undefined, t211058, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211060 = K2_88460; ({ const Value t211061[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211060, NM(555), SITE(132886), t211061, uint32_t(1)); }); })}; invoke(t211056, NM(39), SITE(132887), t211057, uint32_t(5)); }); });
(void)({ const Value t211062 = K2_88460; ({ const Value t211063[] = {Value((num(get(q2_88461, NM(103), SITE(132888))) - 2.2)), get(q2_88461, NM(493), SITE(132889)), ({ Obj* t211064 = object(3); copyInto(t211064, ({ const Value t211065 = K2_88460; ({ const Value t211066[] = {get(q2_88461, NM(495), SITE(132890))}; invoke(t211065, NM(631), SITE(132891), t211066, uint32_t(1)); }); })); t211064->put(NM(297), Value(2.0)); t211064->put(NM(469), TX(13204)); Value{t211064}; })}; invoke(t211062, NM(505), SITE(132892), t211063, uint32_t(3)); }); });
(void)({ const Value t211067[] = {K2_88460, add(get(q2_88461, NM(103), SITE(132893)), Value(2.4)), get(q2_88461, NM(493), SITE(132894)), add(get(q2_88461, NM(495), SITE(132895)), Value(7.0)), made(SHAPE(1957), {Value(0.7), Value((-1.0))})}; call(G.swim_3428, undefined, t211067, uint32_t(5)); });
return undefined;
}
// function 112897
Value w14799(const Call& c) { (void)c;     const Value t214267 = listOf(c[0]); Value x_89564 = element(t214267, 0.0); Value y_89565 = element(t214267, 1.0); 
return listed({x_89564, add(y_89565, Value(2.0))});
}
// x 113486
double f14859(double u2_89991, double d_89986) { 
return (u2_89991 * d_89986);
}
// r4 113844
Value f14894(double n3_90180, Value K2_90171, Value i_90173) { Globals& G = *now_; 
return ({ const Value t216139[] = {get(get(K2_90171, NM(500), SITE(135825)), NM(492), SITE(135826)), Value((2720.0 + n3_90180)), i_90173}; call(G.hash_268, undefined, t216139, uint32_t(3)); });
}
// at 113855
Value w14899(const Call& c) { (void)c;   const Value K2_90181 = c.fn->held_()[0]; const Value z_90184 = c.fn->held_()[1];  Value Q6_90192 = c[0]; 
return listed({({ const Value t216159 = K2_90181; ({ const Value t216160[] = {Q6_90192, z_90184}; invoke(t216159, NM(592), SITE(135841), t216160, uint32_t(2)); }); }), ({ const Value t216161 = K2_90181; ({ const Value t216162[] = {({ const Value t216163 = get(K2_90181, NM(104), SITE(135842)); ({ const Value t216164[] = {Q6_90192, z_90184}; invoke(t216163, NM(81), SITE(135843), t216164, uint32_t(2)); }); }), z_90184}; invoke(t216161, NM(593), SITE(135844), t216162, uint32_t(2)); }); })});
}
// clear2 114916
Value f14975(Value K2_90354, Value q2_90355, Value memo2_90352) { 
Value key7_90356 = ({ double t216447 = (num(get(q2_90355, NM(103), SITE(136027))) * 1000.0); add(Value(t216447), get(q2_90355, NM(493), SITE(136028))); });
Value v_90357 = ({ const Value t216448 = memo2_90352; ({ const Value t216449[] = {key7_90356}; invoke(t216448, NM(75), SITE(136029), t216449, uint32_t(1)); }); });
if (({ Value t216450 = v_90357; equal(t216450, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90352, NM(111), SITE(136030)), Value(400.0), 1)) {
(void)({ const Value t216451 = memo2_90352; invoke(t216451, NM(530), SITE(136031), nullptr, uint32_t(0)); });
}
Value eye5_90358 = add(({ const Value t216452 = get(K2_90354, NM(500), SITE(136032)); ({ const Value t216453[] = {get(q2_90355, NM(103), SITE(136033))}; invoke(t216452, NM(42), SITE(136034), t216453, uint32_t(1)); }); }), Value(4.6)); double foot8_90360 = ({ double t216455 = f14976(get(q2_90355, NM(493), SITE(136035)), K2_90354, q2_90355, eye5_90358); (t216455 + (0.35 / num(({ Value t216454 = get(q2_90355, NM(493), SITE(136036)); add(t216454, get(K2_90354, NM(587), SITE(136037))); })))); });
(void)(v_90357 = Value(true));
{ double z_90362 = 54.0;
for (; truthy(({ const bool t216458 = ({ double t216457 = z_90362; (t216457 < (num(get(q2_90355, NM(493), SITE(136038))) - 1.0)); }); !t216458 ? Value(t216458) : v_90357; })); (void)(z_90362 = (z_90362 + 3.0))) {
if ((f14976(Value(z_90362), K2_90354, q2_90355, eye5_90358) > foot8_90360)) {
(void)(v_90357 = Value(false));
}
} }
(void)({ const Value t216459 = memo2_90352; ({ const Value t216460[] = {key7_90356, v_90357}; invoke(t216459, NM(76), SITE(136039), t216460, uint32_t(2)); }); });
}
}
return v_90357;
}
// swing 116175
Value w15112(const Call& c) { (void)c;     Value B14_91046 = c[0]; 
for (Walk t217742(listed({Value((-1.0)), Value(1.0)})); t217742.next();) { Value s2_91047 = t217742.now();
{
(void)({ const Value t217743 = B14_91046; ({ const Value t217744[] = {listed({listed({Value(((num(s2_91047) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91047) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217743, NM(49), SITE(136695), t217744, uint32_t(3)); }); });
(void)({ const Value t217745 = B14_91046; ({ const Value t217746[] = {listed({listed({Value(((num(s2_91047) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91047) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217745, NM(49), SITE(136696), t217746, uint32_t(3)); }); });
}
}
(void)({ const Value t217747 = B14_91046; ({ const Value t217748[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217747, NM(49), SITE(136697), t217748, uint32_t(3)); }); });
return undefined;
}
// stall 116436
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91189 = c[0]; 
(void)({ const Value t218136 = E2_91189; ({ const Value t218137[] = {TX(12666), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91189, NM(495), SITE(136942)))), 5.0))}; invoke(t218136, NM(716), SITE(136943), t218137, uint32_t(6)); }); });
if (less(get(E2_91189, NM(1132), SITE(136944)), Value(0.2), 1)) {
{
(void)({ const Value t218138 = E2_91189; ({ const Value t218139[] = {Value(1.0), Value(0.5), made(SHAPE(2157), {({ Value t218140 = listed({TX(4243), TX(497), TX(1375)}); element(t218140, Jmod(std::fabs(num(get(E2_91189, NM(495), SITE(136945)))), 3.0)); }), Value((-1.0)), TX(488), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218138, NM(425), SITE(136946), t218139, uint32_t(5)); }); });
if (less(({ const Value t218141 = E2_91189; ({ const Value t218142[] = {Value(4.0)}; invoke(t218141, NM(61), SITE(136947), t218142, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218143 = E2_91189; ({ const Value t218144[] = {Value(2.0), Value((-1.4)), made(SHAPE(2146), {TX(499), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218143, NM(425), SITE(136948), t218144, uint32_t(5)); }); });
}
if (less(({ const Value t218145 = E2_91189; ({ const Value t218146[] = {Value(5.0)}; invoke(t218145, NM(61), SITE(136949), t218146, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218147 = E2_91189; ({ const Value t218148[] = {Value(3.0), Value(1.5), made(SHAPE(56), {TX(925), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218147, NM(425), SITE(136950), t218148, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218149[] = {E2_91189, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3667, undefined, t218149, uint32_t(4)); });
return undefined;
}
// still6 117458
Value w15215(const Call& c) { (void)c;     Value K2_91394 = c[0]; Value Q6_91395 = c[1]; Value name_91396 = c[2]; Value f3_91397 = c[3]; Value X_91398 = c[4]; Value z_91399 = c[5]; Value i_91400 = c[6]; Value w_91401 = c[7]; Value h4_91402 = c[8]; 
double v_91403 = Jmod(std::fabs(num(i_91400)), 3.0);
(void)({ const Value t218561 = K2_91394; ({ const Value t218562[] = {TX(2296), made(SHAPE(2174), {glue({TX(13621), name_91396, TX(254), Value(v_91403)}), w_91401, Value((-0.4)), h4_91402, X_91398, z_91399, add(({ const Value t218563 = Q6_91395; ({ const Value t218564[] = {X_91398}; invoke(t218563, NM(640), SITE(137258), t218564, uint32_t(1)); }); }), Value(0.3)), Value(function(w15216, "paint", 1, {f3_91397, z_91399, Value(v_91403), name_91396}, 2))})}; invoke(t218561, NM(1720), SITE(137259), t218562, uint32_t(2)); }); });
return undefined;
}
// lamp6 118657
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91472 = c[0]; Value x_91473 = c[1]; Value y_91474 = c[2]; Value r4_91475 = c[3]; Value col_91476 = c[4]; Value a2_91477 = c[5]; 
if (less(a2_91477, Value(0.004), 0)) {
return undefined;
}
Value g_91478 = ({ const Value t218660 = c2_91472; ({ const Value t218661[] = {x_91473, y_91474, Value(0.0), x_91473, y_91474, r4_91475}; invoke(t218660, NM(44), SITE(137342), t218661, uint32_t(6)); }); });
(void)({ const Value t218662 = g_91478; ({ const Value t218663[] = {Value(0.0), ({ const Value t218664[] = {col_91476, a2_91477}; call(G.css2_2554, undefined, t218664, uint32_t(2)); })}; invoke(t218662, NM(45), SITE(137343), t218663, uint32_t(2)); }); });
(void)({ const Value t218665 = g_91478; ({ const Value t218666[] = {Value(0.35), ({ const Value t218667[] = {col_91476, Value((num(a2_91477) * 0.32))}; call(G.css2_2554, undefined, t218667, uint32_t(2)); })}; invoke(t218665, NM(45), SITE(137344), t218666, uint32_t(2)); }); });
(void)({ const Value t218668 = g_91478; ({ const Value t218669[] = {Value(1.0), ({ const Value t218670[] = {col_91476, Value(0.0)}; call(G.css2_2554, undefined, t218670, uint32_t(2)); })}; invoke(t218668, NM(45), SITE(137345), t218669, uint32_t(2)); }); });
(void)({ const Value t218671 = g_91478; set(c2_91472, NM(27), t218671, SITE(137346)); t218671; });
(void)({ const Value t218672 = c2_91472; ({ const Value t218673[] = {Value((num(x_91473) - num(r4_91475))), Value((num(y_91474) - num(r4_91475))), Value((2.0 * num(r4_91475))), Value((2.0 * num(r4_91475)))}; invoke(t218672, NM(46), SITE(137347), t218673, uint32_t(4)); }); });
return undefined;
}
// sum2 119096
Value w15279(const Call& c) { (void)c;     Value q2_91609 = c[0]; 
return Value(Jmod(Jround(num(get(q2_91609, NM(60), SITE(137499)))), 1000.0));
}
// lockHull 119537
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value i_91663 = c[0]; Value B14_91664 = c[1]; 
return ({ const Value t219105[] = {B14_91664, Value(12.0), Value(3.2), i_91663}; call(G.ROOF2_3774, undefined, t219105, uint32_t(4)); });
}
// function 120107
Value w15342(const Call& c) { (void)c;   const double v_91973 = num(c.fn->held_()[0]);  Value q2_91974 = c[0]; 
return Value((num(q2_91974) * v_91973));
}
// who 120520
Value w15378(const Call& c) { (void)c;     Value K2_92152 = c[0]; Value X_92153 = c[1]; Value z_92154 = c[2]; Value o_92155 = c[3]; 
(void)({ const Value t220560 = o_92155; Value t220559 = get(t220560, NM(80), SITE(138407)); if (t220559.none()) { t220559 = Value(Jround(num(X_92153))); set(t220560, NM(80), t220559, SITE(138408)); } t220559; });
double m3_92156 = ({ Value t220561 = get(K2_92152, NM(116), SITE(138409)); (num(t220561) / num(add(z_92154, get(K2_92152, NM(587), SITE(138410))))); }); Value x_92157 = ({ const Value t220562 = K2_92152; ({ const Value t220563[] = {X_92153, z_92154}; invoke(t220562, NM(592), SITE(138411), t220563, uint32_t(2)); }); });
if ((less(x_92157, Value((num(get(get(K2_92152, NM(476), SITE(138412)), NM(7), SITE(138413))) - 30.0)), 0) || less(x_92157, add(get(K2_92152, NM(595), SITE(138414)), Value(30.0)), 1))) {
return undefined;
}
Value y_92158 = add(({ const Value t220564 = K2_92152; ({ const Value t220565[] = {(less(z_92154, Value(52.0), 0) ? ({ const Value t220566 = get(K2_92152, NM(500), SITE(138415)); ({ const Value t220567[] = {X_92153}; invoke(t220566, NM(42), SITE(138416), t220567, uint32_t(1)); }); }) : ({ const Value t220568 = get(K2_92152, NM(104), SITE(138417)); ({ const Value t220569[] = {X_92153, z_92154}; invoke(t220568, NM(81), SITE(138418), t220569, uint32_t(2)); }); })), z_92154}; invoke(t220564, NM(593), SITE(138419), t220565, uint32_t(2)); }); }), Value(1.0)); const Value t220570 = K2_92152; needObject(t220570); Value c2_92159 = get(t220570, NM(186), SITE(138420)); Value L5_92160 = get(t220570, NM(207), SITE(138421));
if (less(get(L5_92160, NM(575), SITE(138422)), Value(0.05), 1)) {
(void)({ Value t220572 = add(x_92157, Value(((num(({ const Value t220571 = get(o_92155, NM(145), SITE(138423)); truthy(t220571) ? t220571 : Value(0.0); })) * m3_92156) * 0.3))); Value t220573 = Value(function(w15379, "", 1, {K2_92152}, 2)); f430(c2_92159, t220572, y_92158, (0.42 * m3_92156), Value(Jmax(1.0, (0.06 * m3_92156))), t220573, (0.4 * num(get(L5_92160, NM(575), SITE(138424))))); });
}
(void)f3692(K2_92152, x_92157, y_92158, m3_92156, o_92155);
return undefined;
}
// g 121177
Value f15419(Value X__92430, Value K2_92410, Value q2_92411) { 
return ({ const Value t221277 = K2_92410; ({ const Value t221278[] = {(less(get(q2_92411, NM(493), SITE(138827)), Value(52.0), 0) ? ({ const Value t221279 = get(K2_92410, NM(500), SITE(138822)); ({ const Value t221280[] = {X__92430}; invoke(t221279, NM(42), SITE(138823), t221280, uint32_t(1)); }); }) : ({ const Value t221281 = get(K2_92410, NM(104), SITE(138824)); ({ const Value t221282[] = {X__92430, get(q2_92411, NM(493), SITE(138825))}; invoke(t221281, NM(81), SITE(138826), t221282, uint32_t(2)); }); })), get(q2_92411, NM(493), SITE(138828))}; invoke(t221277, NM(593), SITE(138829), t221278, uint32_t(2)); }); });
}
// function 121857
Value w15494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92718 = c.fn->held_()[0]; const Value a2_92719 = c.fn->held_()[1]; const Value b_92720 = c.fn->held_()[2]; const Value w_92721 = c.fn->held_()[3]; const Value h4_92722 = c.fn->held_()[4]; const Value K2_92717 = c.fn->held_()[5]; const Value q2_92724 = c.fn->held_()[6]; const Value on14_92727 = c.fn->held_()[7]; const Value o_92725 = c.fn->held_()[8];   
return ({ const Value t221890 = P15_92718; ({ const Value t221891[] = {a2_92719, b_92720, w_92721, h4_92722, ({ const Value t221892[] = {K2_92717, q2_92724, on14_92727}; call(G.lit6_3906, undefined, t221892, uint32_t(3)); }), ({ const Value t221893 = get(o_92725, NM(49), SITE(139192)); !t221893.none() ? t221893 : Value(less(get(P15_92718, NM(302), SITE(139193)), Value(6.0), 1)); })}; invoke(t221890, NM(476), SITE(139194), t221891, uint32_t(6)); }); });
}
// rope 121943
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92825 = c[0]; Value P15_92826 = c[1]; Value a2_92827 = c[2]; Value b_92828 = c[3]; Value y_92829 = c[4]; Value sag_92830 = c[5]; Value t222064 = c[6]; if (t222064.undef()) t222064 = y_92829; Value y2_92831 = t222064; 
Value f3_92832 = ({ const Value t222065[] = {K2_92825}; call(G.near6_3171, undefined, t222065, uint32_t(1)); });
(void)({ const Value t222066 = P15_92826; ({ const Value t222067[] = {listed({listed({a2_92827, y_92829}), listed({Value((num(add(a2_92827, b_92828)) / 2.0)), Value(({ double t222068 = (num(add(y_92829, y2_92831)) / 2.0); (t222068 - (num(sag_92830) * 2.0)); })), b_92828, y2_92831})}), null, ({ const Value t222069[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_92832, undefined, t222069, uint32_t(1)); })}; invoke(t222066, NM(747), SITE(139281), t222067, uint32_t(3)); }); });
Value l_92833 = Value(array());
{ double i_92834 = 1.0;
for (; (i_92834 < 4.0); (i_92834 = (i_92834 + 1.0))) {
{
double u_92835 = (i_92834 / 4.0); Value x_92836 = ({ const Value t222071[] = {a2_92827, b_92828, Value(u_92835)}; call(G.mix3_265, undefined, t222071, uint32_t(3)); }); double t_92837 = ({ Value t222073 = ({ const Value t222072[] = {y_92829, y2_92831, Value(u_92835)}; call(G.mix3_265, undefined, t222072, uint32_t(3)); }); (num(t222073) - (((num(sag_92830) * 4.0) * u_92835) * (1.0 - u_92835))); }); double k_92838 = Jmin(0.5, ((num(b_92828) - num(a2_92827)) * 0.07));
(void)({ const Value t222074 = l_92833; ({ const Value t222075[] = {listed({listed({x_92836, Value(t_92837)}), listed({add(x_92836, Value((k_92838 * 0.4))), Value((t_92837 - (k_92838 * 0.5)))}), listed({Value((num(x_92836) - (k_92838 * 0.1))), Value((t_92837 - (k_92838 * 0.6)))}), listed({add(x_92836, Value((k_92838 * 0.4))), Value((t_92837 - (k_92838 * 1.2)))})})}; invoke(t222074, NM(2), SITE(139282), t222075, uint32_t(1)); }); });
}
} }
(void)({ const Value t222076 = P15_92826; ({ const Value t222077[] = {l_92833, ({ const Value t222078[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_92832, undefined, t222078, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92826, NM(302), SITE(139283))))))}; invoke(t222076, NM(210), SITE(139284), t222077, uint32_t(3)); }); });
return undefined;
}
// at19 122155
Value w15537(const Call& c) { (void)c;   const Value P15_93017 = c.fn->held_()[0]; const Value a2_93018 = c.fn->held_()[1]; const Value h4_93019 = c.fn->held_()[2]; const Value w_93024 = c.fn->held_()[3]; const Value y02_93023 = c.fn->held_()[4];  const Value t222412 = listOf(c[0]); Value x_93031 = element(t222412, 0.0); Value y_93032 = element(t222412, 1.0); 
return listed({({ const Value t222413 = P15_93017; ({ const Value t222414[] = {add(a2_93018, Value(((num(x_93031) * num(h4_93019)) * num(w_93024))))}; invoke(t222413, NM(477), SITE(139393), t222414, uint32_t(1)); }); }), ({ const Value t222415 = P15_93017; ({ const Value t222416[] = {add(y02_93023, Value((num(y_93032) * num(h4_93019))))}; invoke(t222415, NM(560), SITE(139394), t222416, uint32_t(1)); }); })});
}
// nightTex 122746
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93185 = c[0]; Value px3_93186 = c[1]; Value a2_93187 = c[2]; Value b_93188 = c[3]; Value d_93189 = c[4]; 
double key7_93190 = ({ Value t222674 = add(Value(({ double t222673 = ({ double t222672 = (num(px3_93186) * 1000.0); (t222672 + (num(a2_93187) * 100.0)); }); (t222673 + (num(b_93188) * 10.0)); })), d_93189); (num(t222674) * (equal(get(get(K2_93185, NM(186), SITE(139542)), NM(522), SITE(139543)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93191 = ({ const Value t222675 = G.NIGHT2_3971; ({ const Value t222676[] = {Value(key7_93190)}; invoke(t222675, NM(75), SITE(139544), t222676, uint32_t(1)); }); });
if (({ Value t222677 = t_93191; !equal(t222677, ({ 0.0; undefined; })); })) {
return t_93191;
}
Value o_93192 = ({ const Value t222678[] = {Value((16.0 * num(px3_93186))), Value((32.0 * num(px3_93186)))}; call(G.can3_3968, undefined, t222678, uint32_t(2)); }); Value g_93193 = ({ Value t222680; t222680 = ({ const Value t222681 = o_93192; if (t222681.none()) goto L222679; const Value t222682 = get(t222681, NM(43), SITE(139545)); if (t222682.none()) goto L222679; ({ const Value t222683[] = {TX(20)}; call(t222682, t222681, t222683, uint32_t(1)); }); }); L222679: t222680; });
if ((!truthy(g_93193) || !truthy(get(get(K2_93185, NM(186), SITE(139546)), NM(3245), SITE(139547))))) {
return null;
}

{ double e_93198 = 0.0;
for (; (e_93198 < 32.0); (e_93198 = (e_93198 + 1.0))) {
{ double k_93199 = 0.0;
for (; (k_93199 < 16.0); (k_93199 = (k_93199 + 1.0))) {
{
Value v_93200 = ({ double t222686 = e_93198; f15566(t222686, k_93199, 1.0); }); Value al_93201 = (less(v_93200, Value(0.3), 0) ? a2_93187 : (less(v_93200, Value(0.62), 0) ? b_93188 : (less(v_93200, Value(0.74), 0) ? d_93189 : Value(0.0)))); Value u_93202 = ({ double t222687 = e_93198; f15566(t222687, k_93199, 3.0); }); Value col_93203 = (less(v_93200, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93202)))), Value(110.0)}) : (less(u_93202, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93202, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93204 = ((less(v_93200, Value(0.3), 3) && less(v_93200, Value(0.62), 0)) && less(f15566(e_93198, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t222691 = (truthy(al_93201) ? glue({TX(218), ({ const Value t222688 = col_93203; ({ const Value t222689[] = {Value(function(w15567, "", 1, {}, 2))}; invoke(t222688, NM(16), SITE(139548), t222689, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t222690 = e_93198; f15566(t222690, k_93199, 4.0); })))) * num(al_93201)) / 6.0)), TX(22)}) : TX(13673)); set(g_93193, NM(27), t222691, SITE(139549)); t222691; });
(void)({ const Value t222692 = g_93193; ({ const Value t222693[] = {Value(({ double t222694 = (k_93199 * num(px3_93186)); (t222694 + (row9_93204 ? 0.0 : (num(px3_93186) * 0.14))); })), Value(({ double t222695 = (e_93198 * num(px3_93186)); (t222695 + (num(px3_93186) * 0.24)); })), (row9_93204 ? px3_93186 : Value((num(px3_93186) * 0.72))), Value((num(px3_93186) * 0.56))}; invoke(t222692, NM(46), SITE(139550), t222693, uint32_t(4)); }); });
}
} }
} }
(void)(t_93191 = ({ const Value t222696 = get(K2_93185, NM(186), SITE(139551)); ({ const Value t222697[] = {o_93192, TX(12328)}; invoke(t222696, NM(3245), SITE(139552), t222697, uint32_t(2)); }); }));
(void)({ const Value t222698 = G.NIGHT2_3971; ({ const Value t222699[] = {Value(key7_93190), t_93191}; invoke(t222698, NM(76), SITE(139553), t222699, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3971, NM(111), SITE(139554)), Value(70.0), 1)) {
(void)({ const Value t222700 = G.NIGHT2_3971; ({ const Value t222701[] = {get(({ const Value t222703 = ({ const Value t222702 = G.NIGHT2_3971; invoke(t222702, NM(112), SITE(139555), nullptr, uint32_t(0)); }); invoke(t222703, NM(113), SITE(139556), nullptr, uint32_t(0)); }), NM(114), SITE(139557))}; invoke(t222700, NM(115), SITE(139558), t222701, uint32_t(1)); }); });
}
return t_93191;
}
// low9 124937
double f15637(Value x_93570, Box* l_93562) { Globals& G = *now_; 
Value e_93571 = ({ const Value t223334[] = {Value(((num(x_93570) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t223334, uint32_t(3)); }); double n3_93572 = std::floor(num(e_93571));
return (({ double t223337 = ({ Value t223336 = ({ const Value t223335[] = {element(get(l_93562->v, NM(127), SITE(139865)), n3_93572), element(get(l_93562->v, NM(127), SITE(139866)), (n3_93572 + 1.0)), Value((num(e_93571) - n3_93572))}; call(G.mix3_265, undefined, t223335, uint32_t(3)); }); (num(t223336) - (num(get(l_93562->v, NM(152), SITE(139867))) * num(x_93570))); }); (t223337 - num(get(l_93562->v, NM(145), SITE(139868)))); }) - 1.0);
}
Value w15637(const Call& c) { (void)c; Box* l_93562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15637(c[0], l_93562)); }
// surf 125763
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94173 = c[0]; Value P15_94174 = c[1]; Value a2_94175 = c[2]; Value b_94176 = c[3]; 
Value col_94177 = ({ const Value t225203 = K2_94173; ({ const Value t225204[] = {({ const Value t225205 = K2_94173; ({ const Value t225206[] = {get(get(K2_94173, NM(207), SITE(140811)), NM(579), SITE(140812)), G.WHITE25_3884, Value(0.6)}; invoke(t225205, NM(556), SITE(140813), t225206, uint32_t(3)); }); }), Value(0.6)}; invoke(t225203, NM(555), SITE(140814), t225204, uint32_t(2)); }); }); double n3_94178 = 7.0;
{ double e_94179 = 0.0;
for (; (e_94179 < n3_94178); (e_94179 = (e_94179 + 1.0))) {
{
double u_94180 = (0.5 + (0.5 * std::sin(({ double t225208 = (num(get(K2_94173, NM(502), SITE(140815))) * 0.7); (t225208 + (e_94179 * 1.7)); })))); Value x02_94181 = ({ const Value t225209[] = {a2_94175, b_94176, Value((({ double t225211 = e_94179; (t225211 + (0.3 * num(({ const Value t225210[] = {Value(e_94179), Value(3.0)}; call(G.hash_268, undefined, t225210, uint32_t(2)); })))); }) / n3_94178))}; call(G.mix3_265, undefined, t225209, uint32_t(3)); }); Value x12_94182 = add(x02_94181, Value(({ double t225213 = ((num(b_94176) - num(a2_94175)) / n3_94178); (t225213 * (0.5 + (0.4 * num(({ const Value t225212[] = {Value(e_94179), Value(5.0)}; call(G.hash_268, undefined, t225212, uint32_t(2)); }))))); })));
(void)({ const Value t225214 = P15_94174; ({ const Value t225215[] = {listed({listed({x02_94181, Value((-0.5))}), listed({({ const Value t225216[] = {x02_94181, x12_94182, Value(0.5)}; call(G.mix3_265, undefined, t225216, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94180) * num(({ const Value t225217[] = {Value(e_94179), Value(7.0)}; call(G.hash_268, undefined, t225217, uint32_t(2)); }))))), x12_94182, Value((-0.5))}), listed({({ const Value t225218[] = {x02_94181, x12_94182, Value(0.5)}; call(G.mix3_265, undefined, t225218, uint32_t(3)); }), Value((-0.3)), x02_94181, Value((-0.5))})}), col_94177, Value(false)}; invoke(t225214, NM(747), SITE(140816), t225215, uint32_t(3)); }); });
}
} }
return undefined;
}
// postbox 126581
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94675 = c[0]; Value q2_94676 = c[1]; Value T6_94677 = c[2]; 
Value P15_94678 = ({ const Value t226583[] = {K2_94675, T6_94677}; call(G.at11_4051, undefined, t226583, uint32_t(2)); }); Value f3_94679 = ({ const Value t226584[] = {K2_94675}; call(G.near6_3171, undefined, t226584, uint32_t(1)); }); Value old3_94680 = ({ const bool t226591 = less(({ const Value t226585 = T6_94677; ({ const Value t226586[] = {Value(1.0)}; invoke(t226585, NM(61), SITE(141603), t226586, uint32_t(1)); }); }), Value(0.4), 0); t226591 ? Value(t226591) : ({ const Value t226587 = listed({TX(1780), TX(602), TX(2476)}); ({ const Value t226588[] = {get(get(({ const Value t226589 = get(K2_94675, NM(500), SITE(141604)); ({ const Value t226590[] = {get(q2_94676, NM(103), SITE(141605))}; invoke(t226589, NM(480), SITE(141606), t226590, uint32_t(1)); }); }), NM(329), SITE(141607)), NM(256), SITE(141608))}; invoke(t226587, NM(443), SITE(141609), t226588, uint32_t(1)); }); }); });
(void)({ const Value t226592 = T6_94677; ({ const Value t226593[] = {get(T6_94677, NM(7), SITE(141610)), get(T6_94677, NM(8), SITE(141611)), Value(0.4)}; invoke(t226592, NM(239), SITE(141612), t226593, uint32_t(3)); }); });
if (truthy(old3_94680)) {
{
(void)({ const Value t226594 = P15_94678; ({ const Value t226595[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t226596[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_94679, undefined, t226596, uint32_t(1)); })}; invoke(t226594, NM(476), SITE(141613), t226595, uint32_t(5)); }); });
(void)({ const Value t226597 = P15_94678; ({ const Value t226598[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t226599[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94679, undefined, t226599, uint32_t(1)); })}; invoke(t226597, NM(476), SITE(141614), t226598, uint32_t(5)); }); });
(void)({ const Value t226600 = P15_94678; ({ const Value t226601[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t226602[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94679, undefined, t226602, uint32_t(1)); })}; invoke(t226600, NM(747), SITE(141615), t226601, uint32_t(2)); }); });
(void)({ const Value t226603 = P15_94678; ({ const Value t226604[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t226605[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94679, undefined, t226605, uint32_t(1)); }), Value(false)}; invoke(t226603, NM(476), SITE(141616), t226604, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t226606 = P15_94678; ({ const Value t226607[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t226608[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_94679, undefined, t226608, uint32_t(1)); })}; invoke(t226606, NM(476), SITE(141617), t226607, uint32_t(5)); }); });
(void)({ const Value t226609 = P15_94678; ({ const Value t226610[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t226611[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_94679, undefined, t226611, uint32_t(1)); })}; invoke(t226609, NM(476), SITE(141618), t226610, uint32_t(5)); }); });
(void)({ const Value t226612 = P15_94678; ({ const Value t226613[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t226614[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94679, undefined, t226614, uint32_t(1)); }), Value(false)}; invoke(t226612, NM(476), SITE(141619), t226613, uint32_t(6)); }); });
}
}
(void)({ const Value t226615 = P15_94678; ({ const Value t226616[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t226617[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_94679, undefined, t226617, uint32_t(1)); }), Value(1.0)}; invoke(t226615, NM(210), SITE(141620), t226616, uint32_t(3)); }); });
return undefined;
}
// function 128123
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value e_95313 = c[0]; 
return ({ const Value t228072 = ({ const Value t228070[] = {e_95313}; call(G.night8_4095, undefined, t228070, uint32_t(1)); }); !truthy(t228072) ? t228072 : Value(!truthy(({ const Value t228071[] = {e_95313}; call(G.white_4098, undefined, t228071, uint32_t(1)); }))); });
}
// mixc8 131814
Value w16202(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96770 = c[0]; Value b_96771 = c[1]; Value t_96772 = c[2]; 
return listed({({ const Value t230324[] = {element(a2_96770, 0.0), element(b_96771, 0.0), t_96772}; call(G.mix3_265, undefined, t230324, uint32_t(3)); }), ({ const Value t230325[] = {element(a2_96770, 1.0), element(b_96771, 1.0), t_96772}; call(G.mix3_265, undefined, t230325, uint32_t(3)); }), ({ const Value t230326[] = {element(a2_96770, 2.0), element(b_96771, 2.0), t_96772}; call(G.mix3_265, undefined, t230326, uint32_t(3)); })});
}
// box 132672
Value w16227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96844 = c[0]; Value X1_96845 = c[1]; Value d0_96846 = c[2]; Value d1_96847 = c[3]; Value y02_96848 = c[4]; Value y12_96849 = c[5]; Value c2_96850 = c[6]; 
(void)({ const Value t230412 = self; ({ const Value t230413[] = {X0_96844, d0_96846, d1_96847, y02_96848, y12_96849, ({ const Value t230414[] = {c2_96850, Value(0.74)}; call(G.dim10_4378, undefined, t230414, uint32_t(2)); })}; invoke(t230412, NM(271), SITE(143957), t230413, uint32_t(6)); }); });
(void)({ const Value t230415 = self; ({ const Value t230416[] = {X1_96845, d0_96846, d1_96847, y02_96848, y12_96849, ({ const Value t230417[] = {c2_96850, Value(0.82)}; call(G.dim10_4378, undefined, t230417, uint32_t(2)); })}; invoke(t230415, NM(271), SITE(143958), t230416, uint32_t(6)); }); });
(void)({ const Value t230418 = self; ({ const Value t230419[] = {X0_96844, X1_96845, y02_96848, y12_96849, d0_96846, ({ const Value t230420[] = {c2_96850, Value(0.92)}; call(G.dim10_4378, undefined, t230420, uint32_t(2)); })}; invoke(t230418, NM(621), SITE(143959), t230419, uint32_t(6)); }); });
(void)({ const Value t230421 = self; ({ const Value t230422[] = {X0_96844, X1_96845, d0_96846, d1_96847, y12_96849, y12_96849, ({ const Value t230423[] = {c2_96850, Value(1.06)}; call(G.dim10_4378, undefined, t230423, uint32_t(2)); })}; invoke(t230421, NM(700), SITE(143960), t230422, uint32_t(7)); }); });
return undefined;
}
// bus 133152
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97246 = c[0]; Value d_97247 = c[1]; Value c2_97248 = c[2]; Value t231183 = c[3]; if (t231183.undef()) t231183 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_97249 = t231183; Value t231184 = c[4]; if (t231184.undef()) t231184 = Value(9.0); Value people9_97250 = t231184; 
(void)({ const Value t231185 = self; ({ const Value t231186[] = {add(X_97246, Value(4.0)), d_97247}; invoke(t231185, NM(81), SITE(144320), t231186, uint32_t(2)); }); });
double L5_97251 = 8.6; Value D11_97252 = add(d_97247, Value(2.3));
(void)({ const Value t231187 = self; ({ const Value t231188[] = {X_97246, add(X_97246, Value(L5_97251)), d_97247, D11_97252, Value(0.5), Value(2.85), c2_97248}; invoke(t231187, NM(476), SITE(144321), t231188, uint32_t(7)); }); });
(void)({ const Value t231189 = self; ({ const Value t231190[] = {X_97246, add(X_97246, Value(L5_97251)), Value(1.25), Value(1.42), Value((num(d_97247) - 0.015)), trim_97249}; invoke(t231189, NM(621), SITE(144322), t231190, uint32_t(6)); }); });
(void)({ const Value t231191 = self; ({ const Value t231192[] = {X_97246, add(X_97246, Value(L5_97251)), Value(2.5), Value(2.7), Value((num(d_97247) - 0.015)), ({ const Value t231193[] = {trim_97249, Value(0.92)}; call(G.dim10_4378, undefined, t231193, uint32_t(2)); })}; invoke(t231191, NM(621), SITE(144323), t231192, uint32_t(6)); }); });
{ double i_97253 = 0.0;
for (; (i_97253 < 7.0); (i_97253 = (i_97253 + 1.0))) {
(void)({ const Value t231195 = self; ({ const Value t231196[] = {({ Value t231197 = add(X_97246, Value(0.4)); add(t231197, Value((i_97253 * 1.02))); }), ({ Value t231198 = add(X_97246, Value(1.26)); add(t231198, Value((i_97253 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_97247) - 0.02)), ((Jmod(i_97253, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_4379, NM(228), SITE(144324)))}; invoke(t231195, NM(621), SITE(144325), t231196, uint32_t(6)); }); });
} }
(void)({ const Value t231199 = self; ({ const Value t231200[] = {Value((num(add(X_97246, Value(L5_97251))) - 1.0)), Value((num(add(X_97246, Value(L5_97251))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_97247) - 0.025)), ({ const Value t231201[] = {c2_97248, Value(0.72)}; call(G.dim10_4378, undefined, t231201, uint32_t(2)); })}; invoke(t231199, NM(621), SITE(144326), t231200, uint32_t(6)); }); });
(void)({ const Value t231202 = self; ({ const Value t231203[] = {Value((num(X_97246) - 0.015)), add(d_97247, Value(0.15)), Value((num(D11_97252) - 0.15)), Value(1.5), Value(2.45), ({ const Value t231204[] = {get(G.C2_4379, NM(228), SITE(144327)), Value(0.9)}; call(G.dim10_4378, undefined, t231204, uint32_t(2)); })}; invoke(t231202, NM(271), SITE(144328), t231203, uint32_t(6)); }); });
(void)({ const Value t231205 = self; ({ const Value t231206[] = {Value((num(X_97246) - 0.02)), add(d_97247, Value(0.1)), add(d_97247, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231205, NM(271), SITE(144329), t231206, uint32_t(6)); }); });
(void)({ const Value t231207 = self; ({ const Value t231208[] = {Value((num(X_97246) - 0.02)), Value((num(D11_97252) - 0.4)), Value((num(D11_97252) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231207, NM(271), SITE(144330), t231208, uint32_t(6)); }); });
(void)({ const Value t231209 = self; ({ const Value t231210[] = {add(add(X_97246, Value(L5_97251)), Value(0.015)), add(d_97247, Value(0.12)), Value((num(D11_97252) - 0.12)), Value(1.4), Value(2.5), get(G.C2_4379, NM(228), SITE(144331))}; invoke(t231209, NM(271), SITE(144332), t231210, uint32_t(6)); }); });
(void)({ const Value t231211 = self; ({ const Value t231212[] = {listed({add(X_97246, Value(1.7)), Value((num(add(X_97246, Value(L5_97251))) - 2.0))}), Value((num(d_97247) - 0.03)), Value(0.5)}; invoke(t231211, NM(1555), SITE(144333), t231212, uint32_t(3)); }); });
(void)({ const Value t231213 = self; ({ const Value t231214[] = {add(X_97246, Value(1.2)), d_97247, add(d_97247, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_4379, NM(979), SITE(144334))}; invoke(t231213, NM(271), SITE(144335), t231214, uint32_t(6)); }); });
(void)({ const Value t231215 = self; ({ const Value t231216[] = {X_97246, add(X_97246, Value(L5_97251)), d_97247, D11_97252, Value(2.86), Value(2.86), ({ const Value t231217[] = {c2_97248, Value(1.05)}; call(G.dim10_4378, undefined, t231217, uint32_t(2)); })}; invoke(t231215, NM(700), SITE(144336), t231216, uint32_t(7)); }); });
for (Walk t231218(listed({add(d_97247, Value(0.1)), Value((num(D11_97252) - 0.1))})); t231218.next();) { Value e_97254 = t231218.now();
{
(void)({ const Value t231219 = self; ({ const Value t231220[] = {add(X_97246, Value(0.2)), Value(3.2), e_97254, Value((num(add(X_97246, Value(L5_97251))) - 0.4)), Value(3.2), e_97254, Value(0.04), get(G.C2_4379, NM(1847), SITE(144337))}; invoke(t231219, NM(146), SITE(144338), t231220, uint32_t(8)); }); });
{ double i_97255 = 0.0;
for (; (i_97255 < 6.0); (i_97255 = (i_97255 + 1.0))) {
(void)({ const Value t231222 = self; ({ const Value t231223[] = {({ Value t231224 = add(X_97246, Value(0.3)); add(t231224, Value((i_97255 * 1.55))); }), e_97254, Value(2.86), Value(3.22), Value(0.035), get(G.C2_4379, NM(1847), SITE(144339))}; invoke(t231222, NM(725), SITE(144340), t231223, uint32_t(6)); }); });
} }
}
}
for (Walk t231225(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t231225.next();) { const Value t231226 = listOf(t231225.now()); Value e_97256 = element(t231226, 0.0); Value w_97257 = element(t231226, 1.0); Value h4_97258 = element(t231226, 2.0); Value q2_97259 = element(t231226, 3.0);
(void)({ const Value t231227 = self; ({ const Value t231228[] = {add(X_97246, e_97256), add(add(X_97246, e_97256), w_97257), add(d_97247, Value(1.0)), add(d_97247, Value(1.7)), Value(2.86), add(Value(2.86), h4_97258), q2_97259}; invoke(t231227, NM(476), SITE(144341), t231228, uint32_t(7)); }); });
}
{ double i_97260 = 0.0;
for (; less(Value(i_97260), people9_97250, 0); (i_97260 = (i_97260 + 1.0))) {
(void)({ const Value t231230 = self; ({ const Value t231231[] = {({ Value t231232 = add(X_97246, Value(0.55)); add(t231232, Value((i_97260 * 0.86))); }), add(d_97247, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t231230, NM(1778), SITE(144342), t231231, uint32_t(4)); }); });
} }
for (Walk t231233(listed({add(X_97246, Value(0.5)), add(X_97246, Value(0.85))})); t231233.next();) { Value q2_97261 = t231233.now();
(void)({ const Value t231234 = self; ({ const Value t231235[] = {q2_97261, add(D11_97252, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_4379, NM(1847), SITE(144343))}; invoke(t231234, NM(725), SITE(144344), t231235, uint32_t(6)); }); });
}
return undefined;
}
// function 133516
Value w16322(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97441 = c.fn->held_()[0];  Value X_97543 = c[0]; Value i_97544 = c[1]; Value h4_97545 = c[2]; 
double top3_97546 = ({ double t231766 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97543) * 0.9))))); (t231766 + (0.1 * num(({ const Value t231765[] = {Value(1.0)}; call(h4_97545, undefined, t231765, uint32_t(1)); })))); }); Value c2_97547 = ({ const Value t231767[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97545, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4378, undefined, t231767, uint32_t(2)); });
(void)f16306(X_97543, add(X_97543, Value(1.5)), 0.1, 0.5, 0.0, top3_97546, c2_97547, Value(1.0), K2_97441);
{ double y_97548 = 0.15;
for (; (y_97548 < (top3_97546 - 0.04)); (void)(y_97548 = (y_97548 + 0.16))) {
(void)({ const Value t231769 = K2_97441; ({ const Value t231770[] = {X_97543, add(X_97543, Value(1.5)), Value(y_97548), Value((y_97548 + 0.02)), Value(0.085), ({ const Value t231771[] = {c2_97547, Value(0.7)}; call(G.dim10_4378, undefined, t231771, uint32_t(2)); })}; invoke(t231769, NM(621), SITE(144568), t231770, uint32_t(6)); }); });
} }
{ double e_97549 = 0.0;
for (; (e_97549 < 3.0); (e_97549 = (e_97549 + 1.0))) {
(void)({ const Value t231773 = K2_97441; ({ const Value t231774[] = {({ Value t231775 = add(X_97543, Value(0.15)); add(t231775, Value((e_97549 * 0.5))); }), ({ Value t231776 = add(X_97543, Value(0.17)); add(t231776, Value((e_97549 * 0.5))); }), Value(0.0), Value(top3_97546), Value(0.085), ({ const Value t231777[] = {c2_97547, Value(0.74)}; call(G.dim10_4378, undefined, t231777, uint32_t(2)); })}; invoke(t231773, NM(621), SITE(144569), t231774, uint32_t(6)); }); });
} }
if (less(({ const Value t231778[] = {Value(2.0)}; call(h4_97545, undefined, t231778, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97550 = 0.0;
for (; (e_97550 < 3.0); (e_97550 = (e_97550 + 1.0))) {
(void)({ const Value t231780 = K2_97441; ({ const Value t231781[] = {({ Value t231782 = add(X_97543, Value(0.2)); add(t231782, Value((e_97550 * 0.3))); }), ({ Value t231783 = add(X_97543, Value(0.42)); add(t231783, Value((e_97550 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97550))), ({ const Value t231784[] = {c2_97547, Value(1.1)}; call(G.dim10_4378, undefined, t231784, uint32_t(2)); })}; invoke(t231780, NM(476), SITE(144570), t231781, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 136272
Value w16556(const Call& c) { (void)c;     Value f3_98735 = c[0]; 
return add(get(f3_98735, NM(1788), SITE(146203)), Value(0.5));
}
// function 136465
Value w16601(const Call& c) { (void)c;   Box* s2_99007 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99009 = c[0]; 
return Value((({ Value t234894 = s2_99007->v; less(t234894, Value((num(get(e_99009, NM(60), SITE(146365))) - 2.0)), 1); }) && ({ Value t234895 = s2_99007->v; less(t234895, add(get(e_99009, NM(129), SITE(146366)), Value(2.0)), 0); })));
}
// function 136555
Value w16642(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0]; const Value e_99150 = c.fn->held_()[1];  Value f3_99151 = c[0]; 
return add(({ const Value t235092[] = {f3_99151}; call(o_99142, undefined, t235092, uint32_t(1)); }), e_99150);
}
// function 136578
Value w16651(const Call& c) { (void)c;   const Value h4_99184 = c.fn->held_()[0];  Value s2_99191 = c[0]; 
return Value((less(s2_99191, add(get(h4_99184, NM(60), SITE(146539)), Value(14.0)), 1) && less(s2_99191, Value((num(get(h4_99184, NM(129), SITE(146540))) - 14.0)), 0)));
}
// P15 137022
Value f16725(Value f3_99576, Value o_99577, Value u_99578, Value out10_99563) { 
return listed({({ Value t235737 = get(f3_99576, NM(7), SITE(147143)); add(t235737, Value((num(get(f3_99576, NM(186), SITE(147144))) * num(o_99577)))); }), add(Value(({ Value t235738 = get(f3_99576, NM(542), SITE(147145)); (num(t235738) - num(get(out10_99563, NM(8), SITE(147146)))); })), u_99578), ({ Value t235739 = get(f3_99576, NM(493), SITE(147147)); add(t235739, Value((num(get(f3_99576, NM(126), SITE(147148))) * num(o_99577)))); })});
}
// mark 138969
Value w16835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99923 = c[0]; Value x_99924 = c[1]; Value dark5_99925 = c[2]; Value kind3_99926 = c[3]; 
Value M7_99927 = get(self, NM(1416), SITE(147529)); Value A3_99928 = get(self, NM(1502), SITE(147530)); Value z_99929 = get(self, NM(493), SITE(147531)); bool on14_99930 = (less(n3_99923, Value(0.0), 3) && ({ Value t236250 = element(M7_99927, ((num(n3_99923) * 4.0) + 3.0)); equal(t236250, add(kind3_99926, Value(1.0))); })); bool k_99931 = (std::fabs((num(z_99929) - num(element(A3_99928, ((num(n3_99923) * 2.0) + 1.0))))) < 0.8);
if (((((on14_99930 && (std::fabs((num(element(M7_99927, ((num(n3_99923) * 4.0) + 2.0))) - num(dark5_99925))) < 0.12)) && less(x_99924, Value((num(element(M7_99927, ((num(n3_99923) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_99924) - num(element(M7_99927, ((num(n3_99923) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_99929) - num(element(A3_99928, (num(n3_99923) * 2.0))))) < 0.12))) {
{
if (less(x_99924, element(M7_99927, ((num(n3_99923) * 4.0) + 1.0)), 1)) {
(void)({ const Value t236251 = z_99929; put(A3_99928, Value(((num(n3_99923) * 2.0) + 1.0)), t236251); t236251; });
}
(void)({ double t236253 = ((num(n3_99923) * 4.0) + 1.0); ({ const double t236252 = Jmax(num(element(M7_99927, ((num(n3_99923) * 4.0) + 1.0))), num(x_99924)); put(M7_99927, Value(t236253), Value(t236252)); t236252; }); });
return n3_99923;
}
}
bool go4_99932 = ((on14_99930 && k_99931) && ((num(x_99924) - num(element(M7_99927, ((num(n3_99923) * 4.0) + 1.0)))) < 6.0)); Value from4_99933 = (go4_99932 ? element(M7_99927, ((num(n3_99923) * 4.0) + 1.0)) : Value((num(x_99924) - 0.12))); Value was_99934 = (go4_99932 ? element(A3_99928, ((num(n3_99923) * 2.0) + 1.0)) : z_99929);
(void)(n3_99923 = get(self, NM(1), SITE(147532)));
(void)({ const double t236255 = ({ Value t236254 = add(get(self, NM(1), SITE(147533)), Value(1.0)); Jmod(num(t236254), G.NM3_4570); }); set(self, NM(1), Value(t236255), SITE(147534)); t236255; });
(void)({ const Value t236256 = from4_99933; put(M7_99927, Value((num(n3_99923) * 4.0)), t236256); t236256; });
(void)({ const Value t236257 = x_99924; put(M7_99927, Value(((num(n3_99923) * 4.0) + 1.0)), t236257); t236257; });
(void)({ const Value t236258 = dark5_99925; put(M7_99927, Value(((num(n3_99923) * 4.0) + 2.0)), t236258); t236258; });
(void)({ double t236260 = ((num(n3_99923) * 4.0) + 3.0); ({ const Value t236259 = add(kind3_99926, Value(1.0)); put(M7_99927, Value(t236260), t236259); t236259; }); });
(void)({ const Value t236261 = was_99934; put(A3_99928, Value((num(n3_99923) * 2.0)), t236261); t236261; });
(void)({ const Value t236262 = z_99929; put(A3_99928, Value(((num(n3_99923) * 2.0) + 1.0)), t236262); t236262; });
return n3_99923;
}
// list 139361
Value w16846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100004 = Value(array()); Value t_100005 = get(self, NM(174), SITE(147722)); Value A3_100006 = get(self, NM(2190), SITE(147723)); Value stands5_100007 = Value(function(w16847, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1914), SITE(147724)))) {
return l_100004;
}
if (truthy(A3_100006)) {
(void)({ const Value t236596 = get(A3_100006, NM(425), SITE(147725)); ({ const Value t236597[] = {Value(function(w16848, "", 2, {A3_100006, l_100004, self}, 2))}; invoke(t236596, NM(21), SITE(147726), t236597, uint32_t(1)); }); });
}
for (Walk t236598(get(self, NM(1914), SITE(147727))); t236598.next();) { Value B14_100018 = t236598.now();
if ((!equal(B14_100018, A3_100006) && ({ Value t236602 = get(B14_100018, NM(91), SITE(147728)); !equal(t236602, ({ Value t236600; t236600 = ({ const Value t236601 = A3_100006; if (t236601.none()) goto L236599; get(t236601, NM(91), SITE(147729)); }); L236599: t236600; })); }))) {
(void)({ const Value t236603 = get(B14_100018, NM(425), SITE(147730)); ({ const Value t236604[] = {Value(function(w16849, "", 2, {l_100004, stands5_100007, B14_100018, t_100005, self}, 2))}; invoke(t236603, NM(21), SITE(147731), t236604, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1136), SITE(147732)), TX(628))) {
{
(void)({ const Value t236605 = l_100004; ({ const Value t236606[] = {made(SHAPE(2301), {TX(1492), Value(31.0), Value(9.4), Value((G.EL_4586 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2302), {TX(966), Value(4.0), Value(24.0), Value((G.ER_4587 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t236605, NM(2), SITE(147733), t236606, uint32_t(2)); }); });
(void)({ const Value t236607 = l_100004; ({ const Value t236608[] = {made(SHAPE(2303), {TX(2678), Value(2.0), Value(1.5), Value((G.EL_4586 - 0.95)), Value(0.34), Value(1.0), TX(1396), Value(1.0)})}; invoke(t236607, NM(2), SITE(147734), t236608, uint32_t(1)); }); });
{ double i_100021 = 0.0;
for (; (i_100021 < 3.0); (i_100021 = (i_100021 + 1.0))) {
(void)({ const Value t236610 = l_100004; ({ const Value t236611[] = {made(SHAPE(2304), {TX(1482), Value((20.0 + i_100021)), ({ Value t236614 = ({ Value t236612 = add(get(self, NM(81), SITE(147735)), Value(2.6)); add(t236612, Value((i_100021 * 0.8))); }); add(t236614, Value((0.3 * std::sin(({ double t236613 = (num(t_100005) * 0.3); (t236613 + i_100021); }))))); }), Value(({ double t236615 = (G.EL_4586 - 0.75); (t236615 - (0.3 * i_100021)); })), Value((truthy(double(i32(i_100021) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t236616[] = {Value(std::sin(({ double t236617 = (num(t_100005) * 1.3); (t236617 + (i_100021 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t236616, uint32_t(3)); })})}; invoke(t236610, NM(2), SITE(147736), t236611, uint32_t(1)); }); });
} }
}
}
return l_100004;
}
// deep4 141409
bool f16969(Value x_100603, Value y_100604, Value l_100598, Value side8_100594) { 
return less(({ const Value t237862 = l_100598; ({ const Value t237863[] = {x_100603, y_100604, side8_100594}; invoke(t237862, NM(599), SITE(148734), t237863, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 141958
Value w17074(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101066 = c.fn->held_()[0]; const Value p_101065 = c.fn->held_()[1]; const Value at19_101057 = c.fn->held_()[2]; const Value b_101062 = c.fn->held_()[3]; const Value S03_101059 = c.fn->held_()[4];  Value u_101068 = c[0]; 
Value z_101069 = ({ const Value t238872[] = {element(S44_101066, 0.0), element(S44_101066, 1.0), u_101068}; call(G.mix3_265, undefined, t238872, uint32_t(3)); }); Value g_101070 = ({ const Value t238873 = self; ({ const Value t238874[] = {p_101065, Value((-1.0)), Value((num(z_101069) - 30.0)), get(p_101065, NM(103), SITE(149690))}; invoke(t238873, NM(1264), SITE(149691), t238874, uint32_t(4)); }); });
return made(SHAPE(2324), {({ const Value t238875[] = {p_101065, Value((30.0 - num(z_101069))), Value(({ Value t238876 = get(b_101062, NM(207), SITE(149692)); Jmax(num(t238876), num(add(g_101070, Value(0.14)))); }))}; call(at19_101057, undefined, t238875, uint32_t(3)); }), g_101070, z_101069, Value(({ double t238877 = (num(get(p_101065, NM(103), SITE(149693))) - num(S03_101059)); (t238877 + Jmod(num(S03_101059), 4000.0)); }))});
}
// B14 141998
Value f17083(Value q2_101119, double dx_101112, double dz_101113) { 
return listed({add(element(q2_101119, 0.0), Value(dx_101112)), element(q2_101119, 1.0), add(element(q2_101119, 2.0), Value(dz_101113))});
}
// function 142132
Value w17111(const Call& c) { (void)c;   const Value d_101274 = c.fn->held_()[0]; const Value s2_101273 = c.fn->held_()[1];  Value g_101276 = c[0]; 
return Value((less(d_101274, Value(0.0), 0) ? (({ Value t239346 = get(g_101276, NM(129), SITE(150017)); less(t239346, Value((num(s2_101273) - 32.0)), 1); }) && less(get(g_101276, NM(60), SITE(150018)), s2_101273, 0)) : (({ Value t239347 = get(g_101276, NM(60), SITE(150019)); less(t239347, add(s2_101273, Value(32.0)), 0); }) && less(get(g_101276, NM(129), SITE(150020)), s2_101273, 1))));
}
// function 142136
Value w17115(const Call& c) { (void)c;     Value i_101291 = c[0]; 
return Value(equal(get(i_101291, NM(83), SITE(150026)), TX(495)));
}
// function 143067
Value w17241(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102221 = c[0]; 
return ({ const Value t241082 = self; ({ const Value t241083[] = {k_102221}; invoke(t241082, NM(2480), SITE(151885), t241083, uint32_t(1)); }); });
}
// got 143314
Value w17258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102312 = c[0]; Value q2_102313 = c[1]; 
if (equal(n3_102312, get(self, NM(2967), SITE(152293)))) {
{
(void)({ const Value t241412 = q2_102313; set(self, NM(1750), t241412, SITE(152294)); t241412; });
(void)({ const double t241413 = 0.0; set(self, NM(1494), Value(t241413), SITE(152295)); t241413; });
}
}
return undefined;
}
// g 143662
Value w17294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102477 = c[0]; Value y02_102478 = c[1]; Value y12_102479 = c[2]; Value stops2_102480 = c[3]; 
if (truthy(({ const Value t241980 = get(self, NM(1264), SITE(152845)); !truthy(t241980) ? t241980 : ({ const Value t241978 = stops2_102480; ({ const Value t241979[] = {Value(function(w17295, "", 1, {}, 2))}; invoke(t241978, NM(73), SITE(152846), t241979, uint32_t(1)); }); }); }))) {
(void)({ const Value t241982 = element(({ const Value t241981[] = {d_102477}; call(G.path3_4737, undefined, t241981, uint32_t(1)); }), 0.0); set(self, NM(284), t241982, SITE(152847)); t241982; });
}
(void)({ const Value t241983 = self; ({ const Value t241984[] = {element(({ const Value t241985[] = {d_102477}; call(G.path3_4737, undefined, t241985, uint32_t(1)); }), 0.0), ({ const Value t241986 = get(self, NM(186), SITE(152848)); ({ const Value t241987[] = {Value(0.0), y02_102478, Value(0.0), y12_102479}; invoke(t241986, NM(301), SITE(152849), t241987, uint32_t(4)); }); }), stops2_102480}; invoke(t241983, NM(3548), SITE(152850), t241984, uint32_t(3)); }); });
if (truthy(({ const Value t241988 = get(get(self, NM(171), SITE(152851)), NM(426), SITE(152852)); !truthy(t241988) ? t241988 : Value(!truthy(get(self, NM(1264), SITE(152853)))); }))) {
(void)({ const Value t241989 = self; ({ const Value t241990[] = {d_102477, y02_102478, y12_102479, element(stops2_102480, 0.0)}; invoke(t241989, NM(1499), SITE(152854), t241990, uint32_t(4)); }); });
}
return undefined;
}
// function 145180
Value w17378(const Call& c) { (void)c;   const double r4_102803 = num(c.fn->held_()[0]);  Value t_102807 = c[0]; 
return Value((num(t_102807) * r4_102803));
}
// carries 145320
Value w17391(const Call& c) { Globals& G = *now_; (void)c;     Value o_102864 = c[0]; Value land2_102865 = c[1]; 
return (truthy(({ const Value t242567 = ({ const Value t242565 = ({ const Value t242564 = ({ const bool t242563 = (!equal(get(o_102864, NM(152), SITE(153178)), TX(1614)) || !equal(land2_102865, TX(509))); t242563 ? Value(t242563) : get(o_102864, NM(172), SITE(153179)); }); truthy(t242564) ? t242564 : get(o_102864, NM(442), SITE(153180)); }); truthy(t242565) ? t242565 : get(o_102864, NM(1685), SITE(153181)); }); truthy(t242567) ? t242567 : Value(({ Value t242566 = get(o_102864, NM(80), SITE(153182)); equal(t242566, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_102864, NM(297), SITE(153177))) ? TX(88) : ({ const Value t242562[] = {Value(std::fabs(num(get(o_102864, NM(80), SITE(153176)))))}; call(G.hauls_398, undefined, t242562, uint32_t(1)); })));
}
// function 145750
Value w17444(const Call& c) { (void)c;   const Value o_103008 = c.fn->held_()[0];  Value p_103010 = c[0]; 
Value m3_103011 = ({ const Value t243182 = o_103008; ({ const Value t243183[] = {get(p_103010, NM(1889), SITE(153880))}; invoke(t243182, NM(75), SITE(153881), t243183, uint32_t(1)); }); }); Value t_103012 = ({ const Value t243184 = o_103008; ({ const Value t243185[] = {get(p_103010, NM(1434), SITE(153882))}; invoke(t243184, NM(75), SITE(153883), t243185, uint32_t(1)); }); });
(void)({ const Value t243186 = o_103008; ({ const Value t243187[] = {get(p_103010, NM(1889), SITE(153884))}; invoke(t243186, NM(115), SITE(153885), t243187, uint32_t(1)); }); });
(void)({ const Value t243188 = o_103008; ({ const Value t243189[] = {get(p_103010, NM(1434), SITE(153886))}; invoke(t243188, NM(115), SITE(153887), t243189, uint32_t(1)); }); });
return ({ Obj* t243190 = object(3); copyInto(t243190, p_103010); t243190->put(NM(1889), m3_103011); t243190->put(NM(1434), t_103012); Value{t243190}; });
}
// function 146208
Value w17500(const Call& c) { (void)c;     Value q2_103290 = c[0]; 
return Value(equal(get(q2_103290, NM(83), SITE(154313)), TX(601)));
}
// function 146340
Value w17518(const Call& c) { Globals& G = *now_; (void)c;     Value e_103380 = c[0]; 
return ({ Value t243977 = G.BOARD3_3782; element(t243977, get(e_103380, NM(152), SITE(154529))); });
}
// tall 148081
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value o_104190 = c[0]; 
return (truthy(get(o_104190, NM(1510), SITE(156349))) ? ({ const Value t246052 = ({ Value t246049; t246049 = ({ const Value t246051 = ({ Value t246050 = G.ART2_708; element(t246050, get(o_104190, NM(152), SITE(156339))); }); if (t246051.none()) goto L246048; get(t246051, NM(42), SITE(156340)); }); L246048: t246049; }); truthy(t246052) ? t246052 : Value(1.3); }) : Value((truthy(({ const Value t246058 = regex(TX(13994), ""); ({ const Value t246059[] = {get(o_104190, NM(152), SITE(156347))}; invoke(t246058, NM(72), SITE(156348), t246059, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t246057 = get(o_104190, NM(834), SITE(156345)); !truthy(t246057) ? t246057 : Value(less(get(o_104190, NM(85), SITE(156346)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t246055 = regex(TX(13993), ""); ({ const Value t246056[] = {get(o_104190, NM(152), SITE(156343))}; invoke(t246055, NM(72), SITE(156344), t246056, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t246053 = regex(TX(13992), ""); ({ const Value t246054[] = {get(o_104190, NM(152), SITE(156341))}; invoke(t246053, NM(72), SITE(156342), t246054, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 148930
Value w17693(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104483 = c.fn->held_()[0]; const Value s2_104452 = c.fn->held_()[1]; const Value time_104457 = c.fn->held_()[2];   
return ({ const Value t247405 = get(self, NM(3603), SITE(157527)); ({ const Value t247406[] = {self, K2_104483, s2_104452, time_104457}; invoke(t247405, NM(451), SITE(157528), t247406, uint32_t(4)); }); });
}
// front7 149502
Value f17751(Value q2_104895) { 
Value l_104896 = ({ const Value t248226 = ({ Value t248223; t248223 = ({ const Value t248224 = get(get(q2_104895, NM(124), SITE(158266)), NM(149), SITE(158267)); if (t248224.none()) goto L248222; ({ const Value t248225[] = {Value(function(w17752, "", 1, {}, 2))}; invoke(t248224, NM(70), SITE(158268), t248225, uint32_t(1)); }); }); L248222: t248223; }); truthy(t248226) ? t248226 : Value(array()); }); Value low9_104897 = ({ const Value t248229 = ({ const Value t248227 = l_104896; ({ const Value t248228[] = {Value(function(w17753, "", 1, {}, 2))}; invoke(t248227, NM(208), SITE(158269), t248228, uint32_t(1)); }); }); truthy(t248229) ? t248229 : element(l_104896, 0.0); });
return (truthy(low9_104897) ? made(SHAPE(2410), {Value(((std::fabs(num(get(low9_104897, NM(7), SITE(158271)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_104897, NM(7), SITE(158270)))))), get(low9_104897, NM(8), SITE(158272)), Value((num(get(get(q2_104895, NM(124), SITE(158273)), NM(85), SITE(158274))) / 2.0))}) : made(SHAPE(2410), {Value((num(get(get(q2_104895, NM(124), SITE(158275)), NM(4), SITE(158276))) * 0.36)), Value(0.66), Value((num(get(get(q2_104895, NM(124), SITE(158277)), NM(85), SITE(158278))) / 2.0))}));
}
// out10 149859
Value f17803(Value v_105173, Value L5_105152) { 
return ({ const Value t248715 = L5_105152; ({ const Value t248716[] = {v_105173}; invoke(t248715, NM(193), SITE(158651), t248716, uint32_t(1)); }); });
}
Value w17803(const Call& c) { (void)c; const Value L5_105152 = c.fn->held_()[0]; return Value(f17803(c[0], L5_105152)); }
// function 150108
Value w17818(const Call& c) { (void)c;     Value g_105287 = c[0]; 
return get(g_105287, NM(150), SITE(159172));
}
// chance 150164
Value w17826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249203 = Jmod((num(get(self, NM(492), SITE(159208))) * 16807.0), 2147483647.0); set(self, NM(492), Value(t249203), SITE(159209)); t249203; });
return Value((num(get(self, NM(492), SITE(159210))) / 2147483647.0));
}
// still 150217
Value w17832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(159263))) && !truthy(({ Value t249273; t249273 = ({ const Value t249275 = ({ const Value t249274 = get(self, NM(806), SITE(159264)); if (t249274.none()) goto L249272; get(t249274, NM(2639), SITE(159265)); }); if (t249275.none()) goto L249272; get(t249275, NM(1127), SITE(159266)); }); L249272: t249273; }))));
}
// function 150398
Value w17839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105299 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105434 = c.fn->held_()[1]; const Value turned3_105432 = c.fn->held_()[2]; const Value rain2_105433 = c.fn->held_()[3];  Value A3_105436 = c[0]; Value k_105437 = c[1]; 
Value a2_105438 = ({ Value t249523 = get(A3_105436, NM(2730), SITE(159415)); add(t249523, Value(({ double t249522 = ({ Value t249521 = get(A3_105436, NM(2731), SITE(159416)); (num(t249521) - num(get(A3_105436, NM(2730), SITE(159417)))); }); (t249522 * num(get(self, NM(1305), SITE(159418)))); }))); }); Value b_105439 = ({ Value t249526 = get(A3_105436, NM(2730), SITE(159419)); add(t249526, Value(({ double t249525 = ({ Value t249524 = get(A3_105436, NM(2731), SITE(159420)); (num(t249524) - num(get(A3_105436, NM(2730), SITE(159421)))); }); (t249525 * num(get(self, NM(81), SITE(159422)))); }))); }); double ca_105440 = std::cos(num(a2_105438)); double sa_105441 = std::sin(num(a2_105438)); double cb_105442 = std::cos(num(b_105439)); double sb_105443 = std::sin(num(b_105439)); Value f3_105444 = ({ const Value t249527 = _Glass_105299->v; ({ const Value t249528[] = {A3_105436, b_105439}; invoke(t249527, NM(57), SITE(159423), t249528, uint32_t(2)); }); }); double r0_105445 = (num(get(A3_105436, NM(1675), SITE(159424))) * num(f3_105444)); double r12_105446 = (num(get(A3_105436, NM(1676), SITE(159425))) * num(f3_105444)); double way4_105447 = ({ double t249531 = Jsign(({ Value t249529 = get(A3_105436, NM(2731), SITE(159426)); (num(t249529) - num(get(A3_105436, NM(2730), SITE(159427)))); })); (t249531 * (({ Value t249530 = get(self, NM(81), SITE(159428)); less(t249530, get(self, NM(1305), SITE(159429)), 1); }) ? 1.0 : (-1.0))); });
double took_105448 = 0.0; double mush_105449 = 0.0;
{ double i_105452 = (num(get(self, NM(126), SITE(159430))) - 1.0);
for (; (i_105452 >= 0.0); (i_105452 = (i_105452 - 1.0))) {
{
double o_105453 = ({ double t249533 = i_105452; (t249533 * G.S21_4986); }); Value r4_105454 = element(D11_105434, (o_105453 + 2.0));
if (less(r4_105454, Value(0.0), 2)) {
continue;
}
double x_105455 = ({ Value t249534 = element(D11_105434, o_105453); (num(t249534) - num(get(A3_105436, NM(125), SITE(159431)))); }); double y_105456 = ({ Value t249535 = element(D11_105434, (o_105453 + 1.0)); (num(t249535) - num(get(A3_105436, NM(4), SITE(159432)))); }); double d2_105457 = ((x_105455 * x_105455) + (y_105456 * y_105456));
if (((d2_105457 < (r0_105445 * r0_105445)) || (d2_105457 > (r12_105446 * r12_105446)))) {
continue;
}
double s0_105458 = (((ca_105440 * y_105456) - (sa_105441 * x_105455)) * way4_105447); double s1_105459 = (((cb_105442 * y_105456) - (sb_105443 * x_105455)) * way4_105447);
if ((((s0_105458 < (-0.5)) || less(Value(s1_105459), r4_105454, 1)) || (((cb_105442 * x_105455) + (sb_105443 * y_105456)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105434, (o_105453 + 7.0)), Value(2.0)) && less(({ const Value t249536 = self; invoke(t249536, NM(1125), SITE(159433), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t249537 = 0.0; put(D11_105434, Value((o_105453 + 2.0)), Value(t249537)); t249537; });
if (equal(element(D11_105434, (o_105453 + 7.0)), Value(1.0))) {
(void)(mush_105449 = ({ double t249538 = mush_105449; (t249538 + (num(r4_105454) * num(r4_105454))); }));
} else {
if (!truthy(element(D11_105434, (o_105453 + 7.0)))) {
(void)(took_105448 = ({ double t249539 = took_105448; (t249539 + ((num(r4_105454) * num(r4_105454)) * num(r4_105454))); }));
}
}
}
} }
(void)({ Value t249542 = get(self, NM(818), SITE(159435)); ({ const double t249541 = Jmin(1.5, num(({ Value t249540 = element(get(self, NM(818), SITE(159434)), k_105437); add(t249540, Value(took_105448)); }))); put(t249542, k_105437, Value(t249541)); t249541; }); });
(void)({ Value t249545 = get(self, NM(3713), SITE(159437)); ({ const double t249544 = Jmin(9.0, num(({ Value t249543 = element(get(self, NM(3713), SITE(159436)), k_105437); add(t249543, Value(mush_105449)); }))); put(t249545, k_105437, Value(t249544)); t249544; }); });
double step5_105450 = std::fabs((num(b_105439) - num(a2_105438)));
if ((less(element(get(self, NM(818), SITE(159438)), k_105437), Value(0.003), 1) && less(({ const Value t249546 = self; invoke(t249546, NM(1125), SITE(159439), nullptr, uint32_t(0)); }), Value(((step5_105450 * r12_105446) * 0.9)), 0))) {
{
double m3_105461 = (0.17 + (0.15 * num(({ const Value t249547 = self; invoke(t249547, NM(1125), SITE(159440), nullptr, uint32_t(0)); })))); const Value t249549 = listOf(f17840(((r12_105446 + 0.25) + (0.45 * num(({ const Value t249548 = self; invoke(t249548, NM(1125), SITE(159441), nullptr, uint32_t(0)); })))), A3_105436, cb_105442, sb_105443)); Value u_105462 = element(t249549, 0.0); Value w_105463 = element(t249549, 1.0);
if ((less(({ const Value t249550 = get(self, NM(124), SITE(159442)); ({ const Value t249551[] = {u_105462, w_105463}; invoke(t249550, NM(673), SITE(159443), t249551, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105463, get(get(self, NM(124), SITE(159444)), NM(703), SITE(159445)), 0))) {
{
(void)({ const Value t249552 = self; ({ const Value t249553[] = {u_105462, w_105463, Value(m3_105461)}; invoke(t249552, NM(104), SITE(159446), t249553, uint32_t(3)); }); });
(void)({ Value t249555 = get(self, NM(818), SITE(159448)); ({ const double t249554 = Jmax(0.0, (num(element(get(self, NM(818), SITE(159447)), k_105437)) - ((m3_105461 * m3_105461) * m3_105461))); put(t249555, k_105437, Value(t249554)); t249554; }); });
}
}
}
}
if (less(element(get(self, NM(3713), SITE(159449)), k_105437), Value(0.02), 1)) {
{
Value S03_105464 = element(get(self, NM(3713), SITE(159450)), k_105437); Value lump2_105465 = Value(function(w17841, "lump2", 2, {A3_105436, Value(cb_105442), Value(sb_105443), self}, 2)); double d_105466 = Jsign(({ Value t249556 = get(A3_105436, NM(2731), SITE(159451)); (num(t249556) - num(get(A3_105436, NM(2730), SITE(159452)))); }));
if (less(({ const Value t249557 = self; invoke(t249557, NM(1125), SITE(159453), nullptr, uint32_t(0)); }), Value(((step5_105450 * r12_105446) * 0.8)), 0)) {
{
(void)({ const Value t249558[] = {Value(((r12_105446 + 0.5) + (0.8 * num(({ const Value t249559 = self; invoke(t249559, NM(1125), SITE(159454), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105465, undefined, t249558, uint32_t(2)); });
(void)({ const Value t249560 = get(self, NM(3713), SITE(159455)); const Value t249561 = k_105437; const Value t249562 = element(t249560, t249561); const double t249563 = (num(t249562) * 0.97); put(t249560, t249561, Value(t249563)); t249563; });
}
}
if (truthy(({ const Value t249564 = turned3_105432; truthy(t249564) ? t249564 : Value((less(get(self, NM(81), SITE(159456)), Value(0.02), 0) && less(get(self, NM(1305), SITE(159457)), Value(0.02), 3))); }))) {
{
double n3_105471 = Jmin(26.0, Jround((num(S03_105464) * 5.0)));
{ double j_105472 = 0.0;
for (; (j_105472 < n3_105471); (j_105472 = (j_105472 + 1.0))) {
(void)({ const Value t249566[] = {Value((r0_105445 + (((r12_105446 - r0_105445) * num(({ double t249568 = j_105472; add(Value(t249568), ({ const Value t249567 = self; invoke(t249567, NM(1125), SITE(159458), nullptr, uint32_t(0)); })); }))) / n3_105471))), Value(({ double t249570 = ((truthy(turned3_105432) ? 1.0 : (-1.0)) * d_105466); (t249570 * (0.9 + (1.1 * num(({ const Value t249569 = self; invoke(t249569, NM(1125), SITE(159459), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105465, undefined, t249566, uint32_t(2)); });
} }
(void)({ const double t249571 = 0.0; put(get(self, NM(3713), SITE(159460)), k_105437, Value(t249571)); t249571; });
}
}
}
}
if (less(rain2_105433, Value(0.03), 1)) {
{ double j_105473 = 0.0;
for (; (j_105473 < 4.0); (j_105473 = (j_105473 + 1.0))) {
{
Value at19_105474 = ((j_105473 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t249573 = self; invoke(t249573, NM(1125), SITE(159461), nullptr, uint32_t(0)); }))))) : ({ Value t249576 = ({ Value t249574 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t249574, j_105473); }); add(t249576, Value((0.1 * std::sin(({ Value t249575 = get(A3_105436, NM(492), SITE(159462)); (num(t249575) * (j_105473 + 1.3)); }))))); })); double r4_105475 = (r0_105445 + ((r12_105446 - r0_105445) * num(at19_105474))); const Value t249577 = listOf(f17840(r4_105475, A3_105436, cb_105442, sb_105443)); Value u_105476 = element(t249577, 0.0); Value w_105477 = element(t249577, 1.0); double half6_105478 = ((step5_105450 * r4_105475) * 0.55);
if (((half6_105478 > 0.05) && less(({ const Value t249578 = get(self, NM(124), SITE(159463)); ({ const Value t249579[] = {u_105476, w_105477}; invoke(t249578, NM(673), SITE(159464), t249579, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t249580 = self; ({ const Value t249581[] = {u_105476, w_105477, Value(((j_105473 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105473 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t249582 = self; invoke(t249582, NM(1125), SITE(159465), nullptr, uint32_t(0)); })))))), Value(((-sb_105443) * half6_105478)), Value((cb_105442 * half6_105478))}; invoke(t249580, NM(307), SITE(159466), t249581, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105432)) {
{
Value m3_105479 = element(get(self, NM(818), SITE(159467)), k_105437); double n3_105480 = Jround(num(({ const Value t249583[] = {Value((num(m3_105479) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp16_4982, undefined, t249583, uint32_t(3)); })));
{ double j_105481 = 0.0;
for (; (j_105481 < n3_105480); (j_105481 = (j_105481 + 1.0))) {
{
double r4_105482 = (r0_105445 + (((r12_105446 - r0_105445) * num(({ double t249586 = j_105481; add(Value(t249586), ({ const Value t249585 = self; invoke(t249585, NM(1125), SITE(159468), nullptr, uint32_t(0)); })); }))) / n3_105480)); double off3_105483 = ({ double t249589 = (0.5 + (0.7 * num(({ const Value t249587 = self; invoke(t249587, NM(1125), SITE(159469), nullptr, uint32_t(0)); })))); (t249589 * Jsign(({ Value t249588 = get(A3_105436, NM(2731), SITE(159470)); (num(t249588) - num(get(A3_105436, NM(2730), SITE(159471)))); }))); }); double u_105484 = (num(add(get(A3_105436, NM(125), SITE(159472)), Value((cb_105442 * r4_105482)))) - (sb_105443 * off3_105483)); Value w_105485 = add(add(get(A3_105436, NM(4), SITE(159473)), Value((sb_105443 * r4_105482))), Value((cb_105442 * off3_105483)));
if (less(({ const Value t249590 = get(self, NM(124), SITE(159474)); ({ const Value t249591[] = {Value(u_105484), w_105485}; invoke(t249590, NM(673), SITE(159475), t249591, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t249592 = self; ({ const Value t249593[] = {Value(u_105484), w_105485, Value(({ Value t249596 = ({ const Value t249594[] = {Value(Jcbrt((num(m3_105479) / n3_105480))), Value(0.15), Value(0.32)}; call(G.clamp16_4982, undefined, t249594, uint32_t(3)); }); (num(t249596) * (0.7 + (0.5 * num(({ const Value t249595 = self; invoke(t249595, NM(1125), SITE(159476), nullptr, uint32_t(0)); }))))); }))}; invoke(t249592, NM(104), SITE(159477), t249593, uint32_t(3)); }); });
}
}
} }
(void)({ const double t249597 = 0.0; put(get(self, NM(818), SITE(159478)), k_105437, Value(t249597)); t249597; });
}
} else {
if (less(get(self, NM(81), SITE(159479)), Value(0.02), 0)) {
(void)({ const double t249598 = 0.0; put(get(self, NM(818), SITE(159480)), k_105437, Value(t249598)); t249598; });
}
}
return undefined;
}
// function 150542
Value w17845(const Call& c) { (void)c;     Value s2_105555 = c[0]; Value q2_105556 = c[1]; 
return listed({Value(({ Value t249729 = element(s2_105555, 0.0); Jmin(num(t249729), num(element(q2_105556, 0.0))); })), Value(({ Value t249730 = element(s2_105555, 1.0); Jmax(num(t249730), num(element(q2_105556, 0.0))); }))});
}
// heads 151338
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value o_105883 = c[0]; 
return ({ const Value t250300[] = {o_105883, Value(G.STAND2_5032), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5048, undefined, t250300, uint32_t(6)); });
}
// busy 152046
Value w17955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(160361)), SITE(160362)), Value(0.0), 1) || !!truthy(get(self, NM(2255), SITE(160363)))) || (!!truthy(get(self, NM(2195), SITE(160364))) && less(get(get(self, NM(2195), SITE(160365)), NM(174), SITE(160366)), Value(3.0), 0))));
}
// hex12 153748
Value w18061(const Call& c) { (void)c;     Value s2_106893 = c[0]; 
Value q2_106894 = ({ const Value t253599 = regex(TX(13934), "i"); ({ const Value t253600[] = {({ const Value t253601 = s2_106893; truthy(t253601) ? t253601 : TX(2); })}; invoke(t253599, NM(553), SITE(162741), t253600, uint32_t(1)); }); });
return (truthy(q2_106894) ? ({ const Value t253602 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t253603[] = {Value(function(w18062, "", 1, {q2_106894}, 2))}; invoke(t253602, NM(16), SITE(162742), t253603, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// speed 153902
Value w18074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_106942 = get(self, NM(302), SITE(162977));
return Value((truthy(m3_106942) ? ({ Value t253805 = get(m3_106942, NM(2863), SITE(162978)); Jhypot(num(t253805), num(get(m3_106942, NM(3814), SITE(162979)))); }) : 0.0));
}
// has7 155569
Value w18197(const Call& c) { Globals& G = *now_; (void)c;     Value i_107850 = c[0]; 
return Value(!!truthy(element(G.BOOK_5117, i_107850)));
}
// function 159508
Value w18607(const Call& c) { (void)c;     Value e_109243 = c[0]; 
return Value(({ double t261068 = (({ double t261067 = ({ Value t261064 = ({ const Value t261060 = e_109243; ({ const Value t261061[] = {TX(2054), TX(179), TX(14434), TX(492)}; invoke(t261060, NM(81), SITE(170184), t261061, uint32_t(4)); }); }); (num(t261064) * num(({ const Value t261062 = e_109243; ({ const Value t261063[] = {Value((-3.0)), Value(3.0)}; invoke(t261062, NM(651), SITE(170185), t261063, uint32_t(2)); }); }))); }); (t261067 * num(({ const Value t261065 = e_109243; ({ const Value t261066[] = {Value(94.0), Value(202.0)}; invoke(t261065, NM(678), SITE(170186), t261066, uint32_t(2)); }); }))); }) * 0.8); (t261068 * double(less(get(e_109243, NM(140), SITE(170187)), Value(1500.0), 0))); }));
}
// function 159542
Value w18640(const Call& c) { Globals& G = *now_; (void)c;     Value e_109276 = c[0]; 
return Value((({ Value t261347 = ({ const Value t261344[] = {e_109276, TX(2104), TX(2105), TX(11887)}; call(G.at16_5324, undefined, t261344, uint32_t(4)); }); (num(t261347) * num(({ const Value t261345 = e_109276; ({ const Value t261346[] = {Value(0.0), Value(5.0)}; invoke(t261345, NM(651), SITE(170325), t261346, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159643
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109369 = c[0]; 
return Value((({ Value t261990 = ({ Value t261988 = ({ const Value t261976[] = {e_109369, TX(14459)}; call(G.at16_5324, undefined, t261976, uint32_t(2)); }); add(t261988, ({ const Value t261987 = ({ const Value t261984 = ({ const Value t261981 = ({ const Value t261977 = e_109369; ({ const Value t261978[] = {TX(14470), Value(600.0)}; invoke(t261977, NM(2416), SITE(170623), t261978, uint32_t(2)); }); }); truthy(t261981) ? t261981 : ({ const Value t261979 = e_109369; ({ const Value t261980[] = {TX(14471), Value(600.0)}; invoke(t261979, NM(2416), SITE(170624), t261980, uint32_t(2)); }); }); }); truthy(t261984) ? t261984 : ({ const Value t261982 = e_109369; ({ const Value t261983[] = {TX(13235), Value(600.0)}; invoke(t261982, NM(2416), SITE(170625), t261983, uint32_t(2)); }); }); }); truthy(t261987) ? t261987 : ({ const Value t261985 = e_109369; ({ const Value t261986[] = {TX(13231), Value(500.0)}; invoke(t261985, NM(2416), SITE(170626), t261986, uint32_t(2)); }); }); })); }); (num(t261990) * num(({ const Value t261989[] = {e_109369, Value(1.0), Value(2.6)}; call(G.airy_5329, undefined, t261989, uint32_t(3)); }))); }) * 0.9));
}
// function 159655
Value w18744(const Call& c) { (void)c;     Value e_109380 = c[0]; 
return Value((({ double t262104 = ({ double t262101 = ({ Value t262100 = ({ const Value t262096 = e_109380; ({ const Value t262097[] = {TX(179)}; invoke(t262096, NM(81), SITE(170669), t262097, uint32_t(1)); }); }); (num(t262100) * num(({ Value t262099 = get(e_109380, NM(4061), SITE(170670)); add(t262099, Value(({ double t262098 = (0.6 * num(get(e_109380, NM(576), SITE(170671)))); (t262098 * num(get(e_109380, NM(4062), SITE(170672)))); }))); }))); }); (t262101 * (equal(get(e_109380, NM(2121), SITE(170673)), Value(0.0)) ? 0.0 : 1.0)); }); (t262104 * num(({ const Value t262102 = e_109380; ({ const Value t262103[] = {Value(155.0), Value(245.0)}; invoke(t262102, NM(678), SITE(170674), t262103, uint32_t(2)); }); }))); }) * 0.3));
}
// function 159657
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value e_109382 = c[0]; 
return Value(({ double t262125 = ({ double t262123 = ({ Value t262120 = ({ const Value t262117 = e_109382; ({ const Value t262118[] = {TX(3653)}; invoke(t262117, NM(81), SITE(170679), t262118, uint32_t(1)); }); }); (num(t262120) * num(({ Value t262119 = get(e_109382, NM(4061), SITE(170680)); add(t262119, get(e_109382, NM(576), SITE(170681))); }))); }); (t262123 * (equal(get(e_109382, NM(104), SITE(170683)), TX(560)) ? (0.4 * num(({ const Value t262121 = e_109382; ({ const Value t262122[] = {Value(95.0), Value(300.0)}; invoke(t262121, NM(678), SITE(170682), t262122, uint32_t(2)); }); }))) : 0.8)); }); (t262125 * num(({ const Value t262124[] = {e_109382, Value(5.8), Value(17.8)}; call(G.hours_5325, undefined, t262124, uint32_t(3)); }))); }));
}
// function 159748
Value w18822(const Call& c) { Globals& G = *now_; (void)c;     Value e_109461 = c[0]; 
return ({ const Value t262478 = ({ const Value t262477[] = {Value(18.0), Value(21.5)}; call(G.run6_5341, undefined, t262477, uint32_t(2)); }); ({ const Value t262479[] = {e_109461}; call(t262478, undefined, t262479, uint32_t(1)); }); });
}
// function 159803
Value w18832(const Call& c) { (void)c;     Value e_109476 = c[0]; 
return Value((({ double t262548 = ({ double t262545 = ({ Value t262542 = ({ const Value t262540 = e_109476; ({ const Value t262541[] = {TX(2054)}; invoke(t262540, NM(81), SITE(170880), t262541, uint32_t(1)); }); }); (num(t262542) * (equal(get(e_109476, NM(104), SITE(170881)), TX(56)) ? 1.0 : 0.3)); }); (t262545 * num(({ const Value t262543 = e_109476; ({ const Value t262544[] = {Value((-2.0)), Value(3.0)}; invoke(t262543, NM(651), SITE(170882), t262544, uint32_t(2)); }); }))); }); (t262548 * num(add(({ const Value t262546 = e_109476; ({ const Value t262547[] = {Value(30.0), Value(190.0)}; invoke(t262546, NM(678), SITE(170883), t262547, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 159861
Value w18887(const Call& c) { (void)c;     Value e_109531 = c[0]; 
return Value((({ double t262953 = ({ Value t262950 = ({ const Value t262946 = e_109531; ({ const Value t262947[] = {TX(24), TX(628), TX(2100), TX(2054)}; invoke(t262946, NM(81), SITE(171093), t262947, uint32_t(4)); }); }); (num(t262950) * num(add(({ const Value t262948 = e_109531; ({ const Value t262949[] = {Value((-6.0)), Value(0.0)}; invoke(t262948, NM(651), SITE(171094), t262949, uint32_t(2)); }); }), Value(0.3)))); }); (t262953 * num(({ const Value t262951 = e_109531; ({ const Value t262952[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t262951, NM(678), SITE(171095), t262952, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159927
Value w18957(const Call& c) { (void)c;     Value e_109601 = c[0]; 
return Value((({ Value t263433 = ({ Value t263430 = ({ double t263429 = (0.35 * num(get(e_109601, NM(576), SITE(171364)))); add(Value(t263429), get(e_109601, NM(426), SITE(171365))); }); add(t263430, get(e_109601, NM(607), SITE(171366))); }); (num(t263433) * num(({ const Value t263431 = e_109601; ({ const Value t263432[] = {TX(3653), TX(628), TX(34), TX(496), TX(492)}; invoke(t263431, NM(81), SITE(171367), t263432, uint32_t(5)); }); }))); }) * 0.9));
}
// spl 160045
Value w18986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_109657 = c[0]; Value x_109658 = c[1]; Value z_109659 = c[2]; Value t263699 = c[3]; if (t263699.undef()) t263699 = Value(0.0); Value h4_109660 = t263699; 
Value e_109661 = get(self, NM(549), SITE(171563)); double d_109662 = Jmax(5.0, Jhypot({(num(x_109658) - num(get(self, NM(1911), SITE(171564)))), num(z_109659), num(h4_109660)})); double low9_109663 = (less(h4_109660, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t263708 = ({ double t263706 = ({ double t263705 = (num(L5_109657) - (20.0 * std::log10(d_109662))); (t263705 - (low9_109663 * Jmin(9.0, (d_109662 * (truthy(({ const Value t263704 = ({ const Value t263700 = get(e_109661, NM(4070), SITE(171565)); ({ const Value t263701[] = {TX(2054)}; invoke(t263700, NM(84), SITE(171566), t263701, uint32_t(1)); }); }); truthy(t263704) ? t263704 : ({ const Value t263702 = get(e_109661, NM(4070), SITE(171567)); ({ const Value t263703[] = {TX(34)}; invoke(t263702, NM(84), SITE(171568), t263703, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t263706 - (truthy(get(e_109661, NM(4072), SITE(171569))) ? (Jmin(7.0, (1.5 + (d_109662 * 0.008))) * low9_109663) : 0.0)); }); (t263708 - (3.0 * num(({ const Value t263707[] = {Value(((num(get(e_109661, NM(578), SITE(171570))) - 4.0) / 8.0))}; call(G.lim4_5343, undefined, t263707, uint32_t(1)); })))); }));
}
// function 160200
Value w19003(const Call& c) { (void)c;   const Value r4_109725 = c.fn->held_()[0];  Value k_109731 = c[0]; 
return Value(({ Value t264015 = ({ const Value t264013 = k_109731; ({ const Value t264014[] = {regex(TX(14487), ""), TX(2)}; invoke(t264013, NM(1654), SITE(171862), t264014, uint32_t(2)); }); }); equal(t264015, get(r4_109725, NM(425), SITE(171863))); }));
}
// function 160793
Value w19074(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110020 = c[0]; 
return ({ const Value t265075 = self; ({ const Value t265076[] = {k2_110020}; invoke(t265075, NM(3102), SITE(172876), t265076, uint32_t(1)); }); });
}
// live_ 160845
static Sleeper g19080(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110046 = c[0]; Value b_110047 = c[1]; 
Value all6_110048 = ({ const Value t265161 = self; ({ const Value t265162[] = {get(q2_110046, NM(152), SITE(172948))}; invoke(t265161, NM(1115), SITE(172949), t265162, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110048, SITE(172950))) || !truthy(({ const Value t265163 = self; invoke(t265163, NM(4027), SITE(172951), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t265164 = self; invoke(t265164, NM(3767), SITE(172952), nullptr, uint32_t(0)); });
Value c2_110049 = get(self, NM(2205), SITE(172953)); Value buf2_110050 = (co_await Wait{({ const Value t265165 = self; ({ const Value t265166[] = {element(all6_110048, double(i32(({ Value t265168 = ({ const Value t265167 = self; invoke(t265167, NM(1383), SITE(172954), nullptr, uint32_t(0)); }); (num(t265168) * num(lengthOf(all6_110048, SITE(172955)))); })) | i32(0.0)))}; invoke(t265165, NM(4045), SITE(172956), t265166, uint32_t(1)); }); })});
if (truthy(({ const Value t265170 = ({ const bool t265169 = !truthy(buf2_110050); t265169 ? Value(t265169) : get(b_110047, NM(2360), SITE(172957)); }); truthy(t265170) ? t265170 : Value(!equal(c2_110049, get(self, NM(2205), SITE(172958)))); }))) {
co_return undefined;
}
Value s2_110051 = ({ const Value t265171 = c2_110049; invoke(t265171, NM(4046), SITE(172959), nullptr, uint32_t(0)); }); Value g_110052 = ({ const Value t265172 = c2_110049; invoke(t265172, NM(4041), SITE(172960), nullptr, uint32_t(0)); });
(void)({ const Value t265173 = buf2_110050; set(s2_110051, NM(1781), t265173, SITE(172961)); t265173; });
(void)({ const bool t265174 = true; set(s2_110051, NM(1144), Value(t265174), SITE(172962)); t265174; });
(void)({ const double t265175 = 0.0; set(get(g_110052, NM(870), SITE(172963)), NM(114), Value(t265175), SITE(172964)); t265175; });
(void)({ const Value t265176 = s2_110051; ({ const Value t265177[] = {g_110052}; invoke(t265176, NM(4033), SITE(172965), t265177, uint32_t(1)); }); });
if (truthy(get(c2_110049, NM(4051), SITE(172966)))) {
{
(void)({ const Value t265179 = ({ const Value t265178 = c2_110049; invoke(t265178, NM(4051), SITE(172967), nullptr, uint32_t(0)); }); set(b_110047, NM(971), t265179, SITE(172968)); t265179; });
(void)({ const Value t265180 = g_110052; ({ const Value t265181[] = {get(b_110047, NM(971), SITE(172969))}; invoke(t265180, NM(4033), SITE(172970), t265181, uint32_t(1)); }); });
(void)({ const Value t265182 = get(b_110047, NM(971), SITE(172971)); ({ const Value t265183[] = {get(self, NM(372), SITE(172972))}; invoke(t265182, NM(4033), SITE(172973), t265183, uint32_t(1)); }); });
}
} else {
(void)({ const Value t265184 = g_110052; ({ const Value t265185[] = {get(self, NM(372), SITE(172974))}; invoke(t265184, NM(4033), SITE(172975), t265185, uint32_t(1)); }); });
}
(void)({ const Value t265186 = s2_110051; invoke(t265186, NM(1139), SITE(172976), nullptr, uint32_t(0)); });
(void)({ const Value t265187 = s2_110051; set(b_110047, NM(1061), t265187, SITE(172977)); t265187; });
(void)({ const Value t265188 = g_110052; set(b_110047, NM(870), t265188, SITE(172978)); t265188; });
co_return undefined;
}
Value w19080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// breeze 161570
Value w19149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110326 = c[0]; 
Value e_110327 = get(get(self, NM(4103), SITE(173997)), NM(549), SITE(173998)); Value c2_110328 = get(self, NM(2205), SITE(173999));
if (!truthy(e_110327)) {
return undefined;
}
Value q2_110329 = get(self, NM(4142), SITE(174000));
if ((!truthy(q2_110329) || !equal(get(q2_110329, NM(267), SITE(174001)), c2_110328))) {
(void)(q2_110329 = ({ const Value t266211 = ({ const Value t266209 = self; ({ const Value t266210[] = {c2_110328}; invoke(t266209, NM(4143), SITE(174002), t266210, uint32_t(1)); }); }); set(self, NM(4142), t266211, SITE(174003)); t266211; }));
}

double leaf4_110331 = ({ Value t266217 = ({ const Value t266212 = e_110327; ({ const Value t266213[] = {TX(2054), TX(34), TX(2238)}; invoke(t266212, NM(81), SITE(174004), t266213, uint32_t(3)); }); }); (num(t266217) * (truthy(({ const Value t266216 = ({ const Value t266214 = e_110327; ({ const Value t266215[] = {Value(118.0), Value(300.0)}; invoke(t266214, NM(678), SITE(174005), t266215, uint32_t(2)); }); }); truthy(t266216) ? t266216 : Value(!equal(get(e_110327, NM(104), SITE(174006)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110332 = get(e_110327, NM(578), SITE(174007)); Value t_110333 = ({ Value t266221 = get(self, NM(174), SITE(174008)); add(t266221, ({ const Value t266219 = self; Value t266218 = get(t266219, NM(1369), SITE(174009)); if (t266218.none()) { t266218 = Value((5000.0 * num(({ const Value t266220 = self; invoke(t266220, NM(1383), SITE(174011), nullptr, uint32_t(0)); })))); set(t266219, NM(1369), t266218, SITE(174010)); } t266218; })); }); double hand7_110336 = (truthy(get(self, NM(1892), SITE(174012))) ? (1.0 - num(({ const Value t266222[] = {Value(((num(w_110332) - 4.0) / 3.0))}; call(G.lim5_5356, undefined, t266222, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t266223[] = {Value(((num(w_110332) - 8.0) / 6.0))}; call(G.lim5_5356, undefined, t266223, uint32_t(1)); }))))); bool moon3_110337 = equal(get(self, NM(104), SITE(174013)), TX(452)); double all6_110338 = (truthy(get(self, NM(1126), SITE(174021))) ? 0.0 : (moon3_110337 ? ({ Value t266225 = ({ const Value t266224[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4103), SITE(174014)), NM(144), SITE(174015))))))}; call(G.db2_5357, undefined, t266224, uint32_t(1)); }); (num(t266225) * num(get(self, NM(1063), SITE(174016)))); }) : ({ double t266230 = (num(({ const Value t266226[] = {Value(({ double t266229 = ({ double t266228 = ((-41.0) + (9.0 * num(({ const Value t266227[] = {Value((num(w_110332) / 6.0))}; call(G.lim5_5356, undefined, t266227, uint32_t(1)); })))); (t266228 - (4.0 * num(get(e_110327, NM(607), SITE(174017))))); }); (t266229 + (8.0 * num(get(get(self, NM(4103), SITE(174018)), NM(144), SITE(174019))))); }))}; call(G.db2_5357, undefined, t266226, uint32_t(1)); })) * hand7_110336); (t266230 * num(get(self, NM(1063), SITE(174020)))); })));
(void)({ const Value t266231 = get(get(q2_110329, NM(320), SITE(174022)), NM(4043), SITE(174023)); ({ const Value t266232[] = {Value((moon3_110337 ? 90.0 : (truthy(leaf4_110331) ? 520.0 : 230.0))), a2_110326, Value(2.0)}; invoke(t266231, NM(4025), SITE(174024), t266232, uint32_t(3)); }); });
(void)({ const Value t266233 = get(get(q2_110329, NM(319), SITE(174025)), NM(4043), SITE(174026)); ({ const Value t266234[] = {Value(((moon3_110337 ? 420.0 : (truthy(leaf4_110331) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19151(1.0, 3.1, t_110333)))))), a2_110326, Value(0.6)}; invoke(t266233, NM(4025), SITE(174027), t266234, uint32_t(3)); }); });
(void)({ Value t266237 = get(q2_110329, NM(433), SITE(174028)); f19150(t266237, ((all6_110338 * 0.55) * num(({ const Value t266235[] = {Value(({ double t266236 = ((-4.0) + (12.0 * f19152(2.0, 6.1, t_110333))); (t266236 + (4.0 * num(f19151(3.0, 1.7, t_110333)))); }))}; call(G.db2_5357, undefined, t266235, uint32_t(1)); }))), 0.2, a2_110326); });
(void)({ Value t266240 = get(q2_110329, NM(117), SITE(174029)); f19150(t266240, ((all6_110338 * 0.75) * num(({ const Value t266238[] = {Value(({ double t266239 = ((-3.0) + (11.0 * f19152(4.0, 7.3, t_110333))); (t266239 + (3.0 * num(f19151(5.0, 0.9, t_110333)))); }))}; call(G.db2_5357, undefined, t266238, uint32_t(1)); }))), 0.18, a2_110326); });
(void)({ Value t266243 = get(q2_110329, NM(61), SITE(174030)); f19150(t266243, ((all6_110338 * 0.75) * num(({ const Value t266241[] = {Value(({ double t266242 = ((-3.0) + (11.0 * f19152(6.0, 8.7, t_110333))); (t266242 + (3.0 * num(f19151(7.0, 1.1, t_110333)))); }))}; call(G.db2_5357, undefined, t266241, uint32_t(1)); }))), 0.18, a2_110326); });
(void)({ Value t266250 = get(q2_110329, NM(628), SITE(174031)); f19150(t266250, ({ double t266249 = ({ double t266246 = (all6_110338 * (moon3_110337 ? 0.06 : (truthy(leaf4_110331) ? 1.5 : (truthy(({ const Value t266244 = e_110327; ({ const Value t266245[] = {TX(1952), TX(636), TX(1949), TX(646)}; invoke(t266244, NM(81), SITE(174032), t266245, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t266246 * (truthy(get(e_110327, NM(4072), SITE(174033))) ? 0.1 : 1.0)); }); (t266249 * num(({ const Value t266247[] = {Value(({ double t266248 = ((-8.0) + (15.0 * f19152(4.0, 7.3, t_110333))); (t266248 + (6.0 * num(f19151(9.0, 0.7, t_110333)))); }))}; call(G.db2_5357, undefined, t266247, uint32_t(1)); }))); }), 0.15, a2_110326); });
return undefined;
}
// straps 163132
Value w19353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111104 = c[0]; 
const Value t268518 = get(self, NM(296), SITE(175940)); needObject(t268518); Value k_111105 = get(t268518, NM(152), SITE(175941)); Value X_111106 = get(t268518, NM(477), SITE(175942)); Value g_111107 = get(get(self, NM(296), SITE(175943)), NM(8), SITE(175944)); Value A3_111108 = ({ Value t268519 = G.ART2_708; element(t268519, get(self, NM(495), SITE(175945))); }); Value kind3_111109 = get(get(self, NM(2202), SITE(175946)), NM(83), SITE(175947)); Value ax2_111110 = get(A3_111108, NM(236), SITE(175948)); Value first4_111111 = element(ax2_111110, 0.0); Value end2_111112 = ({ const Value t268520 = ax2_111110; ({ const Value t268521[] = {Value((-1.0))}; invoke(t268520, NM(81), SITE(175949), t268521, uint32_t(1)); }); }); double hold4_111113 = Jmin(0.3, (num(get(first4_111111, NM(61), SITE(175950))) * 0.95)); Value o_111114 = get(get(self, NM(2202), SITE(175951)), NM(321), SITE(175952)); Value u_111115 = get(self, NM(81), SITE(175953));
Value one11_111116 = Value(function(w19354, "one11", 4, {u_111115, X_111106, o_111114, g_111107, k_111105, x_111104, self}, 2));
if (equal(kind3_111109, TX(558))) {
{
(void)({ const Value t268522[] = {add(get(A3_111108, NM(394), SITE(175954)), Value(0.75)), Value(0.5), Value((num(get(A3_111108, NM(394), SITE(175955))) - 0.3))}; call(one11_111116, undefined, t268522, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268523 = TX(241); set(x_111104, NM(325), t268523, SITE(175956)); t268523; });
if (equal(kind3_111109, TX(772))) {
{
(void)({ const Value t268524[] = {Value((num(get(end2_111112, NM(7), SITE(175957))) - 0.22)), Value((num(get(A3_111108, NM(42), SITE(175958))) * 0.74)), add(get(end2_111112, NM(7), SITE(175959)), Value(0.62))}; call(one11_111116, undefined, t268524, uint32_t(3)); });
(void)({ const Value t268525[] = {Value((-0.12)), Value((num(get(A3_111108, NM(42), SITE(175960))) * 0.5)), Value((num(get(A3_111108, NM(394), SITE(175961))) - 0.45))}; call(one11_111116, undefined, t268525, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268526[] = {Value(0.05), Value(hold4_111113), Value((num(get(A3_111108, NM(394), SITE(175962))) - 0.72)), Value(true)}; call(one11_111116, undefined, t268526, uint32_t(4)); });
(void)({ const Value t268527[] = {Value((-0.1)), Value(hold4_111113), Value((num(get(A3_111108, NM(394), SITE(175963))) - 0.52))}; call(one11_111116, undefined, t268527, uint32_t(3)); });
(void)({ const Value t268528[] = {Value((num(get(end2_111112, NM(7), SITE(175964))) - 0.05)), Value(hold4_111113), add(get(A3_111108, NM(166), SITE(175965)), Value(0.5)), Value(true)}; call(one11_111116, undefined, t268528, uint32_t(4)); });
(void)({ const Value t268529[] = {add(get(end2_111112, NM(7), SITE(175966)), Value(0.1)), Value(hold4_111113), add(get(A3_111108, NM(166), SITE(175967)), Value(0.32))}; call(one11_111116, undefined, t268529, uint32_t(3)); });
return undefined;
}
// clock 163432
Value w19367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111231 = c[0]; 
const Value t268897 = listOf(get(self, NM(2291), SITE(176223))); Value a2_111232 = element(t268897, 0.0); Value b_111233 = element(t268897, 1.0); Value r4_111234 = element(t268897, 2.0);
if (less(r4_111234, Value(5.0), 0)) {
return undefined;
}
Value d_111235 = construct(global(NM(768), SITE(176224)), nullptr, uint32_t(0)); Value m3_111236 = ({ Value t268900 = ({ const Value t268898 = d_111235; invoke(t268898, NM(1382), SITE(176225), nullptr, uint32_t(0)); }); add(t268900, Value((num(({ const Value t268899 = d_111235; invoke(t268899, NM(4160), SITE(176226), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111237 = ({ double t268902 = Jmod(num(({ const Value t268901 = d_111235; invoke(t268901, NM(1381), SITE(176227), nullptr, uint32_t(0)); })), 12.0); (t268902 + (num(m3_111236) / 60.0)); });
(void)({ const Value t268903 = x_111231; invoke(t268903, NM(119), SITE(176228), nullptr, uint32_t(0)); });
(void)({ const Value t268904 = x_111231; ({ const Value t268905[] = {a2_111232, b_111233, r4_111234, Value(0.0), Value(G.TAU66_5400)}; invoke(t268904, NM(275), SITE(176229), t268905, uint32_t(5)); }); });
(void)({ const Value t268906 = TX(6229); set(x_111231, NM(27), t268906, SITE(176230)); t268906; });
(void)({ const Value t268907 = x_111231; invoke(t268907, NM(204), SITE(176231), nullptr, uint32_t(0)); });
(void)({ const Value t268908 = G.INK8_5402; set(x_111231, NM(289), t268908, SITE(176232)); t268908; });
(void)({ const double t268909 = 1.5; set(x_111231, NM(290), Value(t268909), SITE(176233)); t268909; });
(void)({ const Value t268910 = x_111231; invoke(t268910, NM(291), SITE(176234), nullptr, uint32_t(0)); });
(void)({ const double t268911 = 0.8; set(x_111231, NM(290), Value(t268911), SITE(176235)); t268911; });
(void)({ const Value t268912 = x_111231; invoke(t268912, NM(119), SITE(176236), nullptr, uint32_t(0)); });
{ double n3_111243 = 0.0;
for (; (n3_111243 < 12.0); (n3_111243 = (n3_111243 + 1.0))) {
{
double u_111244 = (({ double t268914 = n3_111243; (t268914 * G.TAU66_5400); }) / 12.0);
(void)({ const Value t268915 = x_111231; ({ const Value t268916[] = {add(a2_111232, Value(((std::cos(u_111244) * num(r4_111234)) * 0.78))), add(b_111233, Value(((std::sin(u_111244) * num(r4_111234)) * 0.78)))}; invoke(t268915, NM(326), SITE(176237), t268916, uint32_t(2)); }); });
(void)({ const Value t268917 = x_111231; ({ const Value t268918[] = {add(a2_111232, Value(((std::cos(u_111244) * num(r4_111234)) * 0.9))), add(b_111233, Value(((std::sin(u_111244) * num(r4_111234)) * 0.9)))}; invoke(t268917, NM(276), SITE(176238), t268918, uint32_t(2)); }); });
}
} }
(void)({ const Value t268919 = x_111231; invoke(t268919, NM(291), SITE(176239), nullptr, uint32_t(0)); });
(void)f19368((h4_111237 / 12.0), 0.48, 1.5, undefined, x_111231, a2_111232, b_111233, r4_111234);
(void)f19368((num(m3_111236) / 60.0), 0.72, 1.1, undefined, x_111231, a2_111232, b_111233, r4_111234);
(void)({ double t268921 = (num(({ const Value t268920 = d_111235; invoke(t268920, NM(4160), SITE(176240), nullptr, uint32_t(0)); })) / 60.0); f19368(t268921, 0.76, 0.6, G.RED21_5407, x_111231, a2_111232, b_111233, r4_111234); });
return undefined;
}
// function 164240
Value w19472(const Call& c) { (void)c;     Value v_111816 = c[0]; 
return Value((num(v_111816) * 40.0));
}
// step 166508
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273014 = c[0]; needObject(t273014); Value world_112696 = get(t273014, NM(500), SITE(180043)); Value here3_112697 = get(t273014, NM(501), SITE(180044)); Value pos_112698 = get(t273014, NM(1911), SITE(180045)); Value v_112699 = get(t273014, NM(296), SITE(180046)); Value t273015 = get(t273014, NM(271), SITE(180047)); if (t273015.undef()) t273015 = Value(0.0); Value side8_112700 = t273015; Value t273016 = get(t273014, NM(149), SITE(180048)); if (t273016.undef()) t273016 = Value(1.3); Value front7_112701 = t273016; Value t273017 = get(t273014, NM(2637), SITE(180049)); if (t273017.undef()) t273017 = Value(0.016); Value dt_112702 = t273017; Value T6_112703 = get(t273014, NM(827), SITE(180050)); Value t273018 = get(t273014, NM(613), SITE(180051)); if (t273018.undef()) t273018 = Value(0.0); Value white2_112704 = t273018; Value t273019 = get(t273014, NM(754), SITE(180052)); if (t273019.undef()) t273019 = Value(0.0); Value wet7_112705 = t273019; Value t273020 = get(t273014, NM(442), SITE(180053)); if (t273020.undef()) t273020 = Value(false); Value off3_112706 = t273020; Value t273021 = get(t273014, NM(473), SITE(180054)); if (t273021.undef()) t273021 = null; Value exit_112707 = t273021; Value t273022 = get(t273014, NM(110), SITE(180055)); if (t273022.undef()) t273022 = Value(false); Value wild3_112708 = t273022; Value t273023 = get(t273014, NM(2690), SITE(180056)); if (t273023.undef()) t273023 = Value(1.7); Value hz_112709 = t273023; Value t273024 = get(t273014, NM(435), SITE(180057)); if (t273024.undef()) t273024 = Value(2.6); Value wb_112710 = t273024; Value send2_112711 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(180058))), 240.0) == 239.0)) {
(void)({ const Value t273025 = Value(object()); set(self, NM(2238), t273025, SITE(180059)); t273025; });
}
Value say6_112712 = Value(function(w19662, "say6", 2, {send2_112711, self}, 2)); Value made5_112713 = get(here3_112697, NM(93), SITE(180060)); bool slabs2_112714 = (equal(made5_112713, TX(46)) && ({ Value t273026 = get(here3_112697, NM(750), SITE(180061)); !equal(t273026, ({ 0.0; undefined; })); })); Value away3_112715 = ({ const Value t273027 = off3_112706; truthy(t273027) ? t273027 : Value((less(get(T6_112703, NM(143), SITE(180062)), Value((-0.6)), 0) && (std::fabs(num(v_112699)) < 3.0))); });
(void)({ const Value t273028[] = {Value(110.0), (slabs2_112714 ? Value(1.0) : ({ const Value t273029 = element(G.GROUND_5536, made5_112713); !t273029.none() ? t273029 : Value(0.0); }))}; call(say6_112712, undefined, t273028, uint32_t(2)); });
Value at19_112716 = add(pos_112698, front7_112701); bool calm2_112717 = (((((!slabs2_112714 && !truthy(away3_112715)) && less(white2_112704, Value(0.4), 0)) && !equal(made5_112713, TX(42))) && !equal(made5_112713, TX(641))) && (std::fabs(num(v_112699)) > 2.0));
if (((({ Value t273030 = get(self, NM(452), SITE(180063)); !equal(t273030, ({ 0.0; undefined; })); }) && less(at19_112716, get(self, NM(452), SITE(180064)), 3)) && !truthy(get(self, NM(1070), SITE(180065))))) {
{
(void)({ const bool t273032 = ({ const bool t273031 = true; set(self, NM(590), Value(t273031), SITE(180066)); t273031; }); set(self, NM(1070), Value(t273032), SITE(180067)); t273032; });
(void)({ const Value t273033 = get(self, NM(3179), SITE(180068)); ({ const Value t273034[] = {Value(0.25), Value(0.0), made(SHAPE(2723), {v_112699, hz_112709, wb_112710, Value(false)})}; invoke(t273033, NM(4193), SITE(180069), t273034, uint32_t(3)); }); });
}
}
if ((({ Value t273035 = get(self, NM(452), SITE(180070)); !equal(t273035, ({ 0.0; undefined; })); }) && ((less(at19_112716, add(get(self, NM(452), SITE(180071)), Value(14.0)), 1) || less(at19_112716, Value((num(get(self, NM(452), SITE(180072))) - 60.0)), 0)) || !calm2_112717))) {
(void)({ const Value t273036 = ({ 0.0; undefined; }); set(self, NM(452), t273036, SITE(180073)); t273036; });
}
if ((((calm2_112717 && ({ Value t273037 = get(self, NM(452), SITE(180074)); equal(t273037, ({ 0.0; undefined; })); })) && less(v_112699, Value(0.0), 1)) && !less(get(self, NM(723), SITE(180075)), Value(0.0), 1))) {
{
Value e_112729 = element(({ const Value t273039 = ({ const Value t273038[] = {world_112696}; call(G.ageOf_1840, undefined, t273038, uint32_t(1)); }); ({ const Value t273040[] = {add(at19_112716, Value(1.0)), ({ Value t273041 = add(at19_112716, Value(4.0)); add(t273041, Value((num(v_112699) * 0.2))); })}; invoke(t273039, NM(3320), SITE(180076), t273040, uint32_t(2)); }); }), 0.0);
if (!equal(e_112729, ({ 0.0; undefined; }))) {
{
(void)({ const Value t273042 = e_112729; set(self, NM(452), t273042, SITE(180077)); t273042; });
(void)({ const bool t273043 = false; set(self, NM(1070), Value(t273043), SITE(180078)); t273043; });
(void)({ const double t273044 = 9.0; set(self, NM(723), Value(t273044), SITE(180079)); t273044; });
(void)({ const Value t273045[] = {Value(111.0), Value(40.0)}; call(say6_112712, undefined, t273045, uint32_t(2)); });
(void)({ const Value t273046[] = {Value(112.0), Value((num(e_112729) - num(at19_112716)))}; call(send2_112711, undefined, t273046, uint32_t(2)); });
}
}
}
}
(void)({ const double t273048 = Jmax(0.0, (num(({ const Value t273047 = get(self, NM(723), SITE(180080)); truthy(t273047) ? t273047 : Value(0.0); })) - num(dt_112702))); set(self, NM(723), Value(t273048), SITE(180081)); t273048; });
{
Value s2_112730 = add(pos_112698, front7_112701); Value w_112731 = get(self, NM(1305), SITE(180082));
(void)({ const Value t273049 = s2_112730; set(self, NM(1305), t273049, SITE(180083)); t273049; });
if (((((calm2_112717 && less(v_112699, Value(0.0), 1)) && !equal(w_112731, ({ 0.0; undefined; }))) && less(s2_112730, w_112731, 1)) && ((num(s2_112730) - num(w_112731)) < 6.0))) {
{
Value A3_112732 = ({ const Value t273050[] = {world_112696}; call(G.ageOf_1840, undefined, t273050, uint32_t(1)); }); Value hard_112733 = ({ const Value t273051 = A3_112732; ({ const Value t273052[] = {w_112731, s2_112730, side8_112700, Value((less(wb_112710, Value(1.8), 0) && less(hz_112709, Value(4.0), 0)))}; invoke(t273051, NM(360), SITE(180084), t273052, uint32_t(4)); }); });
if (less(hard_112733, Value(0.0), 1)) {
{
if (!((num(s2_112730) - num(get(self, NM(2124), SITE(180085)))) < 0.6)) {
(void)({ const Value t273053 = get(self, NM(3179), SITE(180086)); ({ const Value t273054[] = {Value((0.3 + (0.7 * num(({ const Value t273055[] = {Value(((num(hard_112733) - 0.35) / 0.75))}; call(G.clamp34_5538, undefined, t273055, uint32_t(1)); }))))), get(A3_112732, NM(1625), SITE(180087)), made(SHAPE(2724), {v_112699, hz_112709, wb_112710})}; invoke(t273053, NM(4193), SITE(180088), t273054, uint32_t(3)); }); });
}
(void)({ const Value t273056 = s2_112730; set(self, NM(2124), t273056, SITE(180089)); t273056; });
}
}
if ((less(hard_112733, Value(0.0), 1) && !less(get(self, NM(2154), SITE(180090)), Value(0.0), 1))) {
{
(void)({ const bool t273057 = true; set(self, NM(590), Value(t273057), SITE(180091)); t273057; });
(void)({ const double t273058 = 0.09; set(self, NM(2154), Value(t273058), SITE(180092)); t273058; });
(void)({ const Value t273059[] = {Value(131.0), Value((Jround(({ double t273061 = (100.0 * num(hard_112733)); (t273061 * num(({ const Value t273060[] = {Value((num(v_112699) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp34_5538, undefined, t273060, uint32_t(3)); }))); })) / 100.0))}; call(send2_112711, undefined, t273059, uint32_t(2)); });
}
}
}
}
(void)({ const double t273063 = Jmax(0.0, (num(({ const Value t273062 = get(self, NM(2154), SITE(180093)); truthy(t273062) ? t273062 : Value(0.0); })) - num(dt_112702))); set(self, NM(2154), Value(t273063), SITE(180094)); t273063; });
}
(void)({ const Value t273064[] = {Value(111.0), Value((slabs2_112714 ? G.JOINT3_5539 : (({ Value t273065 = get(self, NM(452), SITE(180095)); !equal(t273065, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_112712, undefined, t273064, uint32_t(2)); });
if ((slabs2_112714 && (({ Value t273066 = get(self, NM(750), SITE(180096)); !equal(t273066, get(here3_112697, NM(750), SITE(180097))); }) || (Jmod(num(get(self, NM(126), SITE(180098))), 90.0) == 0.0)))) {
{
double x_112734 = ({ Value t273067 = add(pos_112698, front7_112701); (num(t273067) - num(get(here3_112697, NM(750), SITE(180099)))); });
(void)({ const Value t273068[] = {Value(112.0), Value(({ double t273071 = G.JOINT3_5539; (t273071 - ({ double t273070 = ({ double t273069 = Jmod(x_112734, G.JOINT3_5539); (t273069 + G.JOINT3_5539); }); Jmod(t273070, G.JOINT3_5539); })); }))}; call(send2_112711, undefined, t273068, uint32_t(2)); });
}
}
{
Value j_112735 = (slabs2_112714 ? Value(std::floor(({ double t273073 = ({ Value t273072 = add(pos_112698, front7_112701); (num(t273072) - num(get(here3_112697, NM(750), SITE(180100)))); }); (t273073 / G.JOINT3_5539); }))) : ({ 0.0; undefined; }));
if (((!equal(j_112735, ({ 0.0; undefined; })) && ({ Value t273074 = get(self, NM(420), SITE(180101)); !equal(t273074, ({ 0.0; undefined; })); })) && !equal(j_112735, get(self, NM(420), SITE(180102))))) {
(void)({ const bool t273075 = true; set(self, NM(590), Value(t273075), SITE(180103)); t273075; });
}
(void)({ const Value t273076 = j_112735; set(self, NM(420), t273076, SITE(180104)); t273076; });
}
(void)({ const Value t273077 = (slabs2_112714 ? get(here3_112697, NM(750), SITE(180105)) : ({ 0.0; undefined; })); set(self, NM(750), t273077, SITE(180106)); t273077; });
({ const Value t273078 = self; const Value t273080 = get(t273078, NM(126), SITE(180107)); const double t273081 = (num(t273080) + 1.0); set(t273078, NM(126), Value(t273081), SITE(180108)); t273081; });
Value wide4_112718 = (truthy(({ const Value t273082 = away3_112715; !truthy(t273082) ? t273082 : exit_112707; })) ? get(exit_112707, NM(1405), SITE(180109)) : Value(0.0)); Value beside8_112719 = (truthy(({ const Value t273089 = ({ const Value t273088 = ({ const bool t273087 = less(wide4_112718, Value(0.0), 1); t273087 ? Value(t273087) : away3_112715; }); truthy(t273088) ? t273088 : get(here3_112697, NM(751), SITE(180112)); }); truthy(t273089) ? t273089 : get(here3_112697, NM(720), SITE(180113)); })) ? Value(0.0) : ({ const Value t273086 = ({ Value t273084; t273084 = ({ const Value t273085 = get(T6_112703, NM(1049), SITE(180110)); if (t273085.none()) goto L273083; get(t273085, NM(1407), SITE(180111)); }); L273083: t273084; }); truthy(t273086) ? t273086 : Value(0.0); })); Value kind3_112720 = ((less(wide4_112718, Value(0.0), 1) || less(beside8_112719, Value(0.0), 1)) ? ({ const Value t273090[] = {world_112696, pos_112698, made(SHAPE(1879), {white2_112704, wet7_112705})}; call(G.verge2_7576, undefined, t273090, uint32_t(3)); }) : get(self, NM(83), SITE(180114))); Value R6_112721 = ({ const Value t273091 = get(self, NM(92), SITE(180115)); ({ const Value t273092[] = {made(SHAPE(2725), {pos_112698, v_112699, (truthy(off3_112706) ? Value(0.0) : side8_112700), beside8_112719, kind3_112720, dt_112702, wild3_112708, Value(!!truthy(({ Value t273094; t273094 = ({ const Value t273095 = get(T6_112703, NM(1512), SITE(180116)); if (t273095.none()) goto L273093; get(t273095, NM(2062), SITE(180117)); }); L273093: t273094; })))})}; invoke(t273091, NM(681), SITE(180118), t273092, uint32_t(1)); }); }); Value out10_112722 = (less(wide4_112718, Value(0.0), 1) ? wide4_112718 : get(R6_112721, NM(143), SITE(180119)));
(void)({ const Value t273096 = (truthy(off3_112706) ? null : R6_112721); set(T6_112703, NM(92), t273096, SITE(180120)); t273096; });
if (((less(get(R6_112721, NM(1851), SITE(180121)), Value(0.0), 1) && less(out10_112722, get(self, NM(3009), SITE(180122)), 0)) && less(v_112699, Value(0.0), 1))) {
(void)({ const Value t273097 = get(self, NM(3179), SITE(180123)); ({ const Value t273098[] = {Value(0.45), Value(1.0), made(SHAPE(2723), {v_112699, hz_112709, wb_112710, Value(false)})}; invoke(t273097, NM(4193), SITE(180124), t273098, uint32_t(3)); }); });
}
(void)({ const Value t273099 = out10_112722; set(self, NM(3009), t273099, SITE(180125)); t273099; });
(void)({ const Value t273103 = ({ const Value t273100 = get(self, NM(3179), SITE(180126)); ({ const Value t273101[] = {Value((({ Value t273102 = get(self, NM(4194), SITE(180128)); equal(t273102, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_112698) - num(get(self, NM(4194), SITE(180127)))))), dt_112702, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t273100, NM(681), SITE(180129), t273101, uint32_t(3)); }); }); set(T6_112703, NM(3179), t273103, SITE(180130)); t273103; });
(void)({ const Value t273104 = pos_112698; set(self, NM(4194), t273104, SITE(180131)); t273104; });
(void)({ const double t273106 = Jmax(0.0, ({ Value t273105 = get(self, NM(1851), SITE(180132)); (num(t273105) - (num(dt_112702) * 2.0)); })); set(self, NM(1851), Value(t273106), SITE(180133)); t273106; });
if (less(get(R6_112721, NM(1851), SITE(180134)), Value(0.0), 1)) {
(void)({ const double t273108 = ({ Value t273107 = get(self, NM(1851), SITE(180135)); Jmax(num(t273107), num(get(R6_112721, NM(1851), SITE(180136)))); }); set(self, NM(1851), Value(t273108), SITE(180137)); t273108; });
}
if (less(out10_112722, Value(0.0), 1)) {
{
(void)({ const Value t273109 = kind3_112720; set(self, NM(83), t273109, SITE(180138)); t273109; });
(void)({ const Value t273110[] = {Value(113.0), ({ const Value t273111 = element(G.BESIDE4_5537, kind3_112720); !t273111.none() ? t273111 : Value(4.0); })}; call(say6_112712, undefined, t273110, uint32_t(2)); });
}
}
(void)({ const Value t273112[] = {Value(114.0), Value((Jround((num(out10_112722) * 20.0)) / 20.0))}; call(say6_112712, undefined, t273112, uint32_t(2)); });
Value across4_112723 = (truthy(({ const Value t273114 = exit_112707; !truthy(t273114) ? t273114 : Value((std::fabs(num(get(exit_112707, NM(851), SITE(180141)))) > 0.5)); })) ? get(exit_112707, NM(851), SITE(180139)) : (truthy(away3_112715) ? Value(0.0) : ({ const Value t273113 = get(T6_112703, NM(3012), SITE(180140)); truthy(t273113) ? t273113 : Value(0.0); }))); double a2_112724 = ((std::fabs(num(v_112699)) < 8.0) ? 0.0 : std::fabs(num(across4_112723)));
{
Value H7_112736 = get(T6_112703, NM(1512), SITE(180142)); double sq_112737 = ((less(get(R6_112721, NM(3626), SITE(180143)), Value(0.0), 1) && (std::fabs(num(v_112699)) > 8.0)) ? 8.5 : a2_112724);
(void)({ const Value t273115[] = {Value(115.0), Value(((sq_112737 < 2.0) ? 0.0 : (Jround((sq_112737 * 4.0)) / 4.0)))}; call(say6_112712, undefined, t273115, uint32_t(2)); });
if (truthy(get(R6_112721, NM(203), SITE(180144)))) {
(void)({ const Value t273116[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_112699)))))) / 100.0))}; call(send2_112711, undefined, t273116, uint32_t(2)); });
}
if (truthy(({ const Value t273120 = ({ Value t273118; t273118 = ({ const Value t273119 = H7_112736; if (t273119.none()) goto L273117; get(t273119, NM(3028), SITE(180145)); }); L273117: t273118; }); !truthy(t273120) ? t273120 : Value((std::fabs(num(v_112699)) > 2.0)); }))) {
{
(void)({ const Value t273122 = add(({ const Value t273121 = get(self, NM(3817), SITE(180146)); truthy(t273121) ? t273121 : Value(0.0); }), dt_112702); set(self, NM(3817), t273122, SITE(180147)); t273122; });
if (less(get(self, NM(3817), SITE(180148)), Value(0.1), 1)) {
{
(void)({ const Value t273123[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3817), SITE(180149))))) / 100.0))}; call(send2_112711, undefined, t273123, uint32_t(2)); });
(void)({ const Value t273124[] = {Value(145.0), Value((-1.0))}; call(send2_112711, undefined, t273124, uint32_t(2)); });
(void)({ const double t273125 = 0.0; set(self, NM(3817), Value(t273125), SITE(180150)); t273125; });
(void)({ const double t273126 = Jmax(num(get(self, NM(1851), SITE(180151))), 0.3); set(self, NM(1851), Value(t273126), SITE(180152)); t273126; });
}
}
}
} else {
(void)({ const double t273127 = 0.09; set(self, NM(3817), Value(t273127), SITE(180153)); t273127; });
}
}
{
Value to2_112738 = ({ const Value t273128[] = {Value((num((truthy(({ const Value t273130 = exit_112707; !truthy(t273130) ? t273130 : Value((std::fabs(num(get(exit_112707, NM(851), SITE(180156)))) > 0.5)); })) ? get(exit_112707, NM(851), SITE(180154)) : Value((truthy(away3_112715) ? 0.0 : (-num(({ const Value t273129 = get(T6_112703, NM(3012), SITE(180155)); truthy(t273129) ? t273129 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp34_5538, undefined, t273128, uint32_t(3)); });
{ double q2_112739 = Jmin(0.1, num(dt_112702));
for (; (q2_112739 > 0.0); (void)(q2_112739 = (q2_112739 - 0.008))) {
{
double h4_112740 = Jmin(0.008, q2_112739);
(void)({ const Value t273132 = self; const Value t273134 = get(t273132, NM(4192), SITE(180157)); const Value t273135 = add(t273134, Value((({ double t273136 = (110.0 * (num(to2_112738) - num(get(self, NM(245), SITE(180158))))); (t273136 - (9.0 * num(get(self, NM(4192), SITE(180159))))); }) * h4_112740))); set(t273132, NM(4192), t273135, SITE(180160)); t273135; });
(void)({ const Value t273137 = self; const Value t273139 = get(t273137, NM(245), SITE(180161)); const Value t273140 = add(t273139, Value((num(get(self, NM(4192), SITE(180162))) * h4_112740))); set(t273137, NM(245), t273140, SITE(180163)); t273140; });
}
} }
}
(void)({ const Value t273146 = ({ const Value t273141[] = {Value(({ double t273145 = ({ Value t273144 = (less(wide4_112718, Value(0.0), 1) ? wide4_112718 : Value(({ Value t273143 = get(R6_112721, NM(2437), SITE(180164)); Jmax(num(t273143), (0.6 * num(({ const Value t273142[] = {out10_112722}; call(G.clamp34_5538, undefined, t273142, uint32_t(1)); })))); }))); (num(t273144) * ((equal(kind3_112720, TX(1952)) || equal(kind3_112720, TX(1950))) ? 0.6 : 1.0)); }); (t273145 + ((equal(made5_112713, TX(42)) || equal(made5_112713, TX(641))) ? 0.3 : 0.0)); }))}; call(G.clamp34_5538, undefined, t273141, uint32_t(1)); }); set(self, NM(2437), t273146, SITE(180165)); t273146; });
return self;
}
// function 166934
Value w19700(const Call& c) { (void)c;      
return undefined;
}
// event 167055
Value w19719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_112849 = c[0]; Value a2_112850 = c[1]; Value b_112851 = c[2]; 
(void)({ const Value t273660 = get(self, NM(2202), SITE(180809)); ({ const Value t273661[] = {e_112849, a2_112850, b_112851}; invoke(t273660, NM(2240), SITE(180810), t273661, uint32_t(3)); }); });
(void)({ const Value t273662 = get(self, NM(1452), SITE(180811)); ({ const Value t273663[] = {e_112849, a2_112850, b_112851}; invoke(t273662, NM(2240), SITE(180812), t273663, uint32_t(3)); }); });
return undefined;
}
// drink 167060
Value w19720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112852 = c[0]; Value dt_112853 = c[1]; Value i_112854 = c[2]; 
double v_112855 = ({ const double t273665 = std::fabs(num(({ const Value t273664 = get(t_112852, NM(1519), SITE(180813)); !t273664.none() ? t273664 : Value((num(get(t_112852, NM(1991), SITE(180814))) / 3.6)); }))); truthy(t273665) ? t273665 : 0.0; }); Value f3_112856 = get(t_112852, NM(4203), SITE(180815));
if (!truthy(({ const Value t273666 = global(NM(305), SITE(180816)); ({ const Value t273667[] = {f3_112856}; invoke(t273666, NM(1335), SITE(180817), t273667, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_112857 = get(self, NM(4204), SITE(180818));
if ((!truthy(q2_112857) || !equal(get(q2_112857, NM(495), SITE(180819)), i_112854))) {
(void)(q2_112857 = ({ const Value t273668 = made(SHAPE(2741), {i_112854, f3_112856, Value(v_112855), f3_112856, Value(v_112855), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_112856, get(t_112852, NM(174), SITE(180820)), f3_112856}); set(self, NM(4204), t273668, SITE(180821)); t273668; }));
}
bool on14_112858 = less(get(t_112852, NM(2532), SITE(180822)), Value(0.0), 1); bool way4_112859 = (truthy(get(q2_112857, NM(474), SITE(180823))) ? ((v_112855 * 3.6) > 6.0) : ((v_112855 * 3.6) > 12.0)); double gone2_112860 = ({ Value t273669 = get(t_112852, NM(174), SITE(180824)); (num(t273669) - num(get(q2_112857, NM(81), SITE(180825)))); });
if (!((gone2_112860 >= 0.0) && (gone2_112860 < 1.0))) {
{
(void)({ Value t273671 = q2_112857; ({ const Value t273670 = get(t_112852, NM(174), SITE(180826)); set(t273671, NM(81), t273670, SITE(180827)); t273670; }); });
(void)({ Value t273674 = q2_112857; ({ const Value t273673 = ({ const Value t273672 = f3_112856; set(q2_112857, NM(219), t273672, SITE(180828)); t273672; }); set(t273674, NM(116), t273673, SITE(180829)); t273673; }); });
}
} else {
if ((gone2_112860 > 0.04)) {
{
(void)({ Value t273676 = q2_112857; ({ const double t273675 = Jmax(0.0, num(add(f3_112856, Value((((num(f3_112856) - num(get(q2_112857, NM(116), SITE(180830)))) / gone2_112860) * 5.0))))); set(t273676, NM(219), Value(t273675), SITE(180831)); t273675; }); });
(void)({ Value t273678 = q2_112857; ({ const Value t273677 = get(t_112852, NM(174), SITE(180832)); set(t273678, NM(81), t273677, SITE(180833)); t273677; }); });
(void)({ const Value t273679 = f3_112856; set(q2_112857, NM(116), t273679, SITE(180834)); t273679; });
}
}
}
if (truthy(({ const Value t273681 = ({ const bool t273680 = !way4_112859; !t273680 ? Value(t273680) : get(q2_112857, NM(474), SITE(180835)); }); truthy(t273681) ? t273681 : Value((on14_112858 && !truthy(get(q2_112857, NM(220), SITE(180836))))); }))) {
{
(void)({ const double t273682 = 0.0; set(q2_112857, NM(2517), Value(t273682), SITE(180837)); t273682; });
(void)({ const double t273683 = 1.0; set(q2_112857, NM(113), Value(t273683), SITE(180838)); t273683; });
}
}
(void)({ const bool t273684 = on14_112858; set(q2_112857, NM(220), Value(t273684), SITE(180839)); t273684; });
(void)({ const Value t273685 = q2_112857; const Value t273687 = get(t273685, NM(2517), SITE(180840)); const Value t273688 = add(t273687, dt_112853); set(t273685, NM(2517), t273688, SITE(180841)); t273688; });
Value l_112861 = (way4_112859 ? f3_112856 : get(q2_112857, NM(219), SITE(180842))); double k_112862 = (1.0 - std::exp(({ double t273689 = (-num(dt_112853)); (t273689 / (way4_112859 ? 3.2 : (less(get(q2_112857, NM(2517), SITE(180843)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t273690 = q2_112857; const Value t273692 = get(t273690, NM(117), SITE(180844)); const Value t273693 = add(t273692, Value(((num(l_112861) - num(get(q2_112857, NM(117), SITE(180845)))) * k_112862))); set(t273690, NM(117), t273693, SITE(180846)); t273693; });
(void)({ const Value t273694 = q2_112857; const Value t273696 = get(t273694, NM(296), SITE(180847)); const Value t273697 = add(t273696, Value(((v_112855 - num(get(q2_112857, NM(296), SITE(180848)))) * k_112862))); set(t273694, NM(296), t273697, SITE(180849)); t273697; });
(void)({ const Value t273698 = q2_112857; const Value t273700 = get(t273698, NM(302), SITE(180850)); const Value t273701 = add(t273700, Value((({ Value t273702 = get(q2_112857, NM(117), SITE(180851)); (num(t273702) - num(get(q2_112857, NM(302), SITE(180852)))); }) * k_112862))); set(t273698, NM(302), t273701, SITE(180853)); t273701; });
(void)({ const Value t273703 = q2_112857; const Value t273705 = get(t273703, NM(4), SITE(180854)); const Value t273706 = add(t273705, Value((({ Value t273707 = get(q2_112857, NM(296), SITE(180855)); (num(t273707) - num(get(q2_112857, NM(4), SITE(180856)))); }) * k_112862))); set(t273703, NM(4), t273706, SITE(180857)); t273706; });
if (!equal(Value(way4_112859), get(q2_112857, NM(474), SITE(180858)))) {
{
(void)({ const bool t273708 = way4_112859; set(q2_112857, NM(474), Value(t273708), SITE(180859)); t273708; });
if (way4_112859) {
(void)({ const double t273709 = 0.0; set(q2_112857, NM(113), Value(t273709), SITE(180860)); t273709; });
}
}
}
if ((({ const Value t273710 = q2_112857; const Value t273712 = get(t273710, NM(113), SITE(180861)); const double t273713 = (num(t273712) - num(dt_112853)); set(t273710, NM(113), Value(t273713), SITE(180862)); t273713; }) > 0.0)) {
return undefined;
}
(void)({ const double t273714 = 1.0; set(q2_112857, NM(113), Value(t273714), SITE(180863)); t273714; });
(void)({ Value t273721 = q2_112857; ({ const Value t273720 = (way4_112859 ? ({ const Value t273715 = G.U_21; ({ const Value t273716[] = {Value(Jmin(999.0, (less(get(q2_112857, NM(302), SITE(180866)), Value(0.02), 0) ? 0.0 : (({ Value t273717 = get(q2_112857, NM(302), SITE(180864)); (num(t273717) / Jmax(1.5, (num(get(q2_112857, NM(4), SITE(180865))) * 3.6))); }) * 100.0))))}; invoke(t273715, NM(710), SITE(180867), t273716, uint32_t(1)); }); }) : (less(get(t_112852, NM(2532), SITE(180870)), Value(0.0), 1) ? glue({({ const Value t273718 = G.U_21; ({ const Value t273719[] = {TX(5326), get(q2_112857, NM(302), SITE(180868)), Value(1.0)}; invoke(t273718, NM(103), SITE(180869), t273719, uint32_t(3)); }); }), TX(14682)}) : TX(2))); set(t273721, NM(39), t273720, SITE(180871)); t273720; }); });
return undefined;
}
// lines 171202
Value w20076(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15064)}), listed({TX(2), TX(15065)}), listed({TX(3492), TX(15066), TX(15067)}), listed({TX(248), TX(2392)}), listed({TX(2649), TX(15068), TX(15069)}), listed({TX(3492), TX(15070), TX(15067)}), listed({TX(2), TX(15071)}), listed({TX(3492), TX(15072), TX(6779)}), listed({TX(3492), TX(15073), TX(6779)}), listed({TX(2649), TX(15074), TX(14932)}), listed({TX(3492), TX(15075), TX(15076)}), listed({TX(3492), TX(15077), TX(15078)})});
}
// then 171291
Value w20102(const Call& c) { (void)c;     Value x_114389 = c[0]; Value k_114390 = c[1]; 
return ({ Arr* t278460 = array(4); spread(t278460, (equal(k_114390, TX(15165)) ? listed({listed({TX(3051), TX(15171), TX(15172)}), listed({TX(2), TX(15173)}), listed({TX(3051), TX(15174), TX(15160)})}) : listed({listed({TX(2), TX(15175)}), listed({TX(3051), TX(15176), TX(15160)}), listed({TX(3051), TX(15177), TX(15160)})}))); t278460->push(listed({TX(248), TX(637)})); t278460->push(listed({TX(2), TX(15178)})); t278460->push(listed({TX(15179), TX(15180), TX(15181)})); Value{t278460}; });
}
// none 171519
Value w20179(const Call& c) { (void)c;      
return TX(15450);
}
// tease 171737
Value w20229(const Call& c) { (void)c;      
return TX(15677);
}
// carName 172557
Value w20346(const Call& c) { Globals& G = *now_; (void)c;     Value i_114658 = c[0]; 
return ({ const Value t278678 = ({ Value t278676; t278676 = ({ const Value t278677 = element(G.T5_5723, i_114658); if (t278677.none()) goto L278675; get(t278677, NM(91), SITE(186381)); }); L278675: t278676; }); truthy(t278678) ? t278678 : add(TX(15914), i_114658); });
}
// mid6 172823
Value f20413(Value l2_114782) { 
return ({ Value t278913 = ({ const Value t278911 = ({ Arr* t278910 = array(1); spread(t278910, l2_114782); Value{t278910}; }); ({ const Value t278912[] = {Value(function(w20414, "", 2, {}, 2))}; invoke(t278911, NM(78), SITE(186532), t278912, uint32_t(1)); }); }); element(t278913, std::floor(((num(lengthOf(l2_114782, SITE(186533))) - 1.0) / 2.0))); });
}
// isRival 172891
Value w20429(const Call& c) { Globals& G = *now_; (void)c;     Value id_114814 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5771, id_114814)));
}
// function 173336
Value w20506(const Call& c) { (void)c;     Value c3_114939 = c[0]; 
return Value(f5768(c3_114939, undefined, undefined));
}
// function 174041
Value w20662(const Call& c) { (void)c;   const Value c2_115211 = c.fn->held_()[0];  Value x_115214 = c[0]; 
return Value(!equal(x_115214, c2_115211));
}
// isThere 174493
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115347 = c[0]; Value q2_115348 = c[1]; Value car3_115349 = c[2]; 
return Value((((!!truthy(get(q2_115348, NM(1571), SITE(187834))) && ({ Value t280629 = ({ Value t280626; t280626 = ({ const Value t280627 = get(get(s2_115347, NM(2143), SITE(187835)), NM(2310), SITE(187836)); if (t280627.none()) goto L280625; get(t280627, NM(4), SITE(187837)); }); L280625: t280626; }); equal(t280629, ({ const Value t280628[] = {s2_115347}; call(G.stamp2_5821, undefined, t280628, uint32_t(1)); })); })) && ({ Value t280630 = get(get(get(s2_115347, NM(2143), SITE(187838)), NM(2310), SITE(187839)), NM(104), SITE(187840)); equal(t280630, get(q2_115348, NM(1571), SITE(187841))); })) && ({ Value t280631 = get(get(get(s2_115347, NM(2143), SITE(187842)), NM(2310), SITE(187843)), NM(1137), SITE(187844)); equal(t280631, get(car3_115349, NM(80), SITE(187845))); })));
}
// function 175350
Value w20747(const Call& c) { (void)c;     Value t_115403 = c[0]; const Value t280737 = listOf(c[1]); Value a2_115404 = element(t280737, 0.0); Value b_115405 = element(t280737, 1.0); 
return ({ const Value t280738 = t_115403; ({ const Value t280739[] = {a2_115404, b_115405}; invoke(t280738, NM(1654), SITE(187933), t280739, uint32_t(2)); }); });
}
// function 175574
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115546 = c[0]; 
return ({ const Value t281410[] = {get(c3_115546, NM(495), SITE(188663))}; call(G.roadable_5794, undefined, t281410, uint32_t(1)); });
}
// here 175721
Value w20918(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5879;
}
// open 175767
Value w20945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_115773 = c[0]; 
const Value t282256 = get(self, NM(3849), SITE(189509)); needObject(t282256); Value S44_115774 = get(t282256, NM(846), SITE(189510)); Value keepWear2_115775 = get(t282256, NM(4335), SITE(189511)); Value host5_115776 = get(t282256, NM(2415), SITE(189512));
(void)call(keepWear2_115775, undefined, nullptr, uint32_t(0));
(void)({ const Value t282257 = self; invoke(t282257, NM(2335), SITE(189513), nullptr, uint32_t(0)); });
(void)({ const Value t282258 = made(SHAPE(2904), {get(S44_115774, NM(495), SITE(189514)), get(S44_115774, NM(1221), SITE(189515)), get(S44_115774, NM(1450), SITE(189516)), get(S44_115774, NM(2537), SITE(189517)), get(S44_115774, NM(702), SITE(189518)), get(S44_115774, NM(1894), SITE(189519))}); set(self, NM(1308), t282258, SITE(189520)); t282258; });
(void)({ const Value t282260 = ({ Obj* t282259 = object(6); t282259->put(NM(3915), Value(0.0)); t282259->put(NM(2248), Value(0.0)); t282259->put(NM(2306), Value(0.0)); t282259->put(NM(203), Value(0.0)); t282259->put(NM(126), Value(0.0)); copyInto(t282259, o_115773); Value{t282259}; }); set(S44_115774, NM(680), t282260, SITE(189521)); t282260; });
(void)({ const Value t282261 = get(get(o_115773, NM(1137), SITE(189522)), NM(495), SITE(189523)); set(S44_115774, NM(495), t282261, SITE(189524)); t282261; });
(void)({ const Value t282262 = ({ 0.0; undefined; }); set(S44_115774, NM(2531), t282262, SITE(189525)); t282262; });
(void)({ const Value t282263 = host5_115776; ({ const Value t282264[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282263, NM(2528), SITE(189526), t282264, uint32_t(2)); }); });
return undefined;
}
// slip 176098
Value w20993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_115933 = c[0]; Value t_115934 = c[1]; 
const Value t282765 = get(self, NM(3849), SITE(190233)); needObject(t282765); Value S44_115935 = get(t282765, NM(846), SITE(190234)); Value r4_115936 = get(S44_115935, NM(680), SITE(190235)); Value run9_115937 = get(r4_115936, NM(617), SITE(190236)); Value res_115938 = ({ const Value t282766 = self; ({ const Value t282767[] = {t_115934}; invoke(t282766, NM(2072), SITE(190237), t282767, uint32_t(1)); }); }); Value o_115939 = ({ const Value t282768 = self; ({ const Value t282769[] = {res_115938}; invoke(t282768, NM(2220), SITE(190238), t282769, uint32_t(1)); }); }); Value th2_115940 = get(run9_115937, NM(2196), SITE(190239)); Value y_115941 = ({ const Value t282771 = ({ const Value t282770 = get(run9_115937, NM(2290), SITE(190240)); !truthy(t282770) ? t282770 : Value(!truthy(get(run9_115937, NM(211), SITE(190241)))); }); !truthy(t282771) ? t282771 : get(run9_115937, NM(2291), SITE(190242)); }); Value w_115942 = ({ const Value t282774 = o_115939; !truthy(t282774) ? t282774 : ({ Value t282773 = ({ Value t282772 = G.WHY_5983; element(t282772, get(o_115939, NM(2292), SITE(190243))); }); element(t282773, (truthy(get(o_115939, NM(154), SITE(190244))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_115936, NM(2236), SITE(190245)))) {
(void)({ const Value t282775 = self; ({ const Value t282776[] = {r4_115936, res_115938}; invoke(t282775, NM(699), SITE(190246), t282776, uint32_t(2)); }); });
}
(void)({ const Value t282826 = glue({TX(2944), (truthy(o_115939) ? (truthy(get(o_115939, NM(154), SITE(190248))) ? TX(2881) : glue({({ const Value t282777[] = {get(th2_115940, NM(91), SITE(190247))}; call(G.h2_5981, undefined, t282777, uint32_t(1)); }), TX(2886)})) : (looseEqual(get(res_115938, NM(2090), SITE(190252)), null) ? TX(2945) : (less(get(res_115938, NM(1591), SITE(190251)), Value(0.0), 0) ? glue({({ const Value t282778[] = {get(res_115938, NM(2090), SITE(190249))}; call(G.f_5980, undefined, t282778, uint32_t(1)); }), TX(16744)}) : ({ const Value t282779[] = {get(res_115938, NM(2090), SITE(190250))}; call(G.f_5980, undefined, t282779, uint32_t(1)); })))), TX(2801), (truthy(o_115939) ? glue({TX(2861), w_115942, (truthy(({ const Value t282781 = regex(TX(16745), ""); ({ const Value t282782[] = {w_115942}; invoke(t282781, NM(72), SITE(190254), t282782, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t282780[] = {get(o_115939, NM(2293), SITE(190253))}; call(G.f_5980, undefined, t282780, uint32_t(1)); }), TX(2837)}) : TX(2)), TX(16746)}) : TX(2)), (less(get(res_115938, NM(2195), SITE(190257)), Value(0.0), 1) ? glue({TX(16747), ({ const Value t282783[] = {({ const Value t282784 = get(r4_115936, NM(1331), SITE(190255)); truthy(t282784) ? t282784 : glue({TX(3674), Value(Jround(num(get(res_115938, NM(2195), SITE(190256))))), TX(3675)}); })}; call(G.h2_5981, undefined, t282783, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t282788 = get(get(S44_115935, NM(2537), SITE(190261)), NM(63), SITE(190262)); !truthy(t282788) ? t282788 : Value((!looseEqual(get(res_115938, NM(2090), SITE(190263)), null) || less(get(res_115938, NM(1591), SITE(190264)), Value(0.0), 0))); })) ? ({ const Value t282786 = glue({TX(16748), ({ const Value t282785[] = {get(res_115938, NM(1591), SITE(190258)), Value(equal(get(run9_115937, NM(574), SITE(190259)), TX(3654)))}; call(G.startWord_5984, undefined, t282785, uint32_t(2)); }), TX(2803)}); ({ const Value t282787[] = {regex(TX(16749), ""), TX(2)}; invoke(t282786, NM(1654), SITE(190260), t282787, uint32_t(2)); }); }) : TX(2)), TX(16750), (truthy(th2_115940) ? glue({TX(16751), ({ const Value t282789[] = {get(th2_115940, NM(91), SITE(190265))}; call(G.h2_5981, undefined, t282789, uint32_t(1)); }), TX(16752)}) : TX(2)), TX(16753), (truthy(y_115941) ? ({ Value t282794 = ({ const Value t282790 = get(run9_115937, NM(2291), SITE(190266)); ({ const Value t282791[] = {Value(2.0)}; invoke(t282790, NM(437), SITE(190267), t282791, uint32_t(1)); }); }); f20995(TX(16277), t282794, ({ const Value t282792 = get(th2_115940, NM(2291), SITE(190268)); ({ const Value t282793[] = {Value(2.0)}; invoke(t282792, NM(437), SITE(190269), t282793, uint32_t(1)); }); }), th2_115940); }) : TX(2)), (truthy(({ const Value t282811 = ({ const Value t282808 = th2_115940; !truthy(t282808) ? t282808 : Value(!truthy(y_115941)); }); !truthy(t282811) ? t282811 : Value((std::fabs(num(({ const Value t282809 = self; ({ const Value t282810[] = {run9_115937}; invoke(t282809, NM(1069), SITE(190276), t282810, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t282807 = (less(({ const Value t282799 = self; ({ const Value t282800[] = {run9_115937}; invoke(t282799, NM(1069), SITE(190272), t282800, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t282797 = ({ const Value t282795 = self; ({ const Value t282796[] = {run9_115937}; invoke(t282795, NM(1069), SITE(190270), t282796, uint32_t(1)); }); }); ({ const Value t282798[] = {Value(2.0)}; invoke(t282797, NM(437), SITE(190271), t282798, uint32_t(1)); }); }) : TX(2920)); f20995(TX(14360), t282807, (less(({ const Value t282805 = self; ({ const Value t282806[] = {run9_115937}; invoke(t282805, NM(1069), SITE(190275), t282806, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t282803 = Value((-num(({ const Value t282801 = self; ({ const Value t282802[] = {run9_115937}; invoke(t282801, NM(1069), SITE(190273), t282802, uint32_t(1)); }); })))); ({ const Value t282804[] = {Value(2.0)}; invoke(t282803, NM(437), SITE(190274), t282804, uint32_t(1)); }); }) : TX(2920)), th2_115940); }) : TX(2)), ({ Value t282816 = (truthy(({ const Value t282813 = get(res_115938, NM(1591), SITE(190278)); truthy(t282813) ? t282813 : Value(!looseEqual(get(res_115938, NM(2090), SITE(190279)), null)); })) ? ({ const Value t282812[] = {get(res_115938, NM(1591), SITE(190277))}; call(G.f_5980, undefined, t282812, uint32_t(1)); }) : TX(2920)); f20995(TX(14388), t282816, ({ const Value t282815 = th2_115940; !truthy(t282815) ? t282815 : ({ const Value t282814[] = {get(th2_115940, NM(1591), SITE(190280))}; call(G.f_5980, undefined, t282814, uint32_t(1)); }); }), th2_115940); }), ({ Value t282820 = glue({TX(14161), ({ const Value t282817[] = {get(res_115938, NM(2090), SITE(190281))}; call(G.f_5980, undefined, t282817, uint32_t(1)); }), TX(6835)}); f20995(TX(5452), t282820, ({ const Value t282819 = th2_115940; !truthy(t282819) ? t282819 : glue({TX(14161), ({ const Value t282818[] = {get(th2_115940, NM(2090), SITE(190282))}; call(G.f_5980, undefined, t282818, uint32_t(1)); }), TX(6835)}); }), th2_115940); }), (truthy(y_115941) ? ({ Value t282823 = ({ Value t282821 = get(res_115938, NM(2090), SITE(190283)); f20994(t282821, get(run9_115937, NM(2291), SITE(190284))); }); f20995(TX(16754), t282823, ({ Value t282822 = get(th2_115940, NM(2090), SITE(190285)); f20994(t282822, get(th2_115940, NM(2291), SITE(190286))); }), th2_115940); }) : TX(2)), (truthy(({ const bool t282825 = !truthy(th2_115940); !t282825 ? Value(t282825) : element(get(get(S44_115935, NM(617), SITE(190289)), NM(2549), SITE(190290)), 0.0); })) ? f20995(TX(16755), ({ const Value t282824[] = {element(element(get(get(S44_115935, NM(617), SITE(190287)), NM(2549), SITE(190288)), 0.0), 0.0)}; call(G.f_5980, undefined, t282824, uint32_t(1)); }), undefined, th2_115940) : TX(2)), TX(16756)}); set(el2_115933, NM(108), t282826, SITE(190291)); t282826; });
(void)({ const bool t282827 = true; set(get(S44_115935, NM(617), SITE(190292)), NM(610), Value(t282827), SITE(190293)); t282827; });
return undefined;
}
// pumping 176790
Value w21057(const Call& c) { (void)c;     Value t_116050 = c[0]; Value s2_116051 = c[1]; 
return (({ Value t283067 = get(s2_116051, NM(804), SITE(190576)); !equal(t283067, ({ 0.0; undefined; })); }) ? get(s2_116051, NM(804), SITE(190575)) : Value((Jmod(num(t_116050), 53.0) > 43.0)));
}
// page4 176872
Value w21071(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116079 = c.fn->held_()[0]; const Value H7_116080 = c.fn->held_()[1]; const Value M7_116076 = c.fn->held_()[2];  Value n3_116084 = c[0]; 
Value c2_116085 = ({ const Value t283207 = ({ const Value t283210 = self; Value t283209 = get(t283210, NM(4355), SITE(190724)); if (!truthy(t283209)) { t283209 = Value(array()); set(t283210, NM(4355), t283209, SITE(190725)); } t283209; }); const Value t283208 = n3_116084; Value t283206 = element(t283207, t283208); if (!truthy(t283206)) { t283206 = ({ const Value t283213 = ({ const Value t283211 = global(NM(5), SITE(190726)); ({ const Value t283212[] = {TX(19)}; invoke(t283211, NM(41), SITE(190727), t283212, uint32_t(1)); }); }); ({ const Value t283214[] = {TX(20)}; invoke(t283213, NM(43), SITE(190728), t283214, uint32_t(1)); }); }); put(t283207, t283208, t283206); } t283206; });
if ((!equal(get(get(c2_116085, NM(1618), SITE(190729)), NM(29), SITE(190730)), W9_116079) || !equal(get(get(c2_116085, NM(1618), SITE(190731)), NM(42), SITE(190732)), H7_116080))) {
{
(void)({ const Value t283215 = W9_116079; set(get(c2_116085, NM(1618), SITE(190733)), NM(29), t283215, SITE(190734)); t283215; });
(void)({ const Value t283216 = H7_116080; set(get(c2_116085, NM(1618), SITE(190735)), NM(42), t283216, SITE(190736)); t283216; });
}
}
(void)({ const Value t283217 = c2_116085; ({ const Value t283218[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283217, NM(118), SITE(190737), t283218, uint32_t(6)); }); });
(void)({ const Value t283219 = TX(524); set(c2_116085, NM(517), t283219, SITE(190738)); t283219; });
(void)({ const double t283220 = 1.0; set(c2_116085, NM(30), Value(t283220), SITE(190739)); t283220; });
(void)({ const Value t283221 = c2_116085; ({ const Value t283222[] = {Value(0.0), Value(0.0), W9_116079, H7_116080}; invoke(t283221, NM(1927), SITE(190740), t283222, uint32_t(4)); }); });
(void)({ const Value t283223 = c2_116085; ({ const Value t283224[] = {M7_116076}; invoke(t283223, NM(118), SITE(190741), t283224, uint32_t(1)); }); });
return c2_116085;
}
// function 176925
Value w21074(const Call& c) { (void)c;   const Value B14_116113 = c.fn->held_()[0];  Value a2_116115 = c[0]; Value b_116116 = c[1]; Value i_116117 = c[2]; 
return (({ double t283313 = ({ double t283309 = ({ Value t283307 = element(b_116116, 2.0); (num(t283307) - num(element(b_116116, 0.0))); }); (t283309 * ({ Value t283308 = element(b_116116, 3.0); (num(t283308) - num(element(b_116116, 1.0))); })); }); (t283313 > ({ double t283312 = ({ Value t283310 = element(element(B14_116113, a2_116115), 2.0); (num(t283310) - num(element(element(B14_116113, a2_116115), 0.0))); }); (t283312 * ({ Value t283311 = element(element(B14_116113, a2_116115), 3.0); (num(t283311) - num(element(element(B14_116113, a2_116115), 1.0))); })); })); }) ? i_116117 : a2_116115);
}
// BEAM 177373
Value w21136(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6064);
}
// function 178457
Value w21287(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116637 = c[0]; 
return ({ const Value t284498[] = {p2_116637, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t284498, uint32_t(2)); });
}
// helmet 179368
Value w21448(const Call& c) { (void)c;     Value p_116918 = c[0]; Value t285392 = c[1]; if (t285392.undef()) t285392 = TX(17045); Value c2_116919 = t285392; 
(void)({ const Value t285393 = p_116918; ({ const Value t285394[] = {TX(17046), ({ const Value t285395 = p_116918; ({ const Value t285396[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4353)}), listed({Value(1.0), c2_116919})}; invoke(t285395, NM(127), SITE(192366), t285396, uint32_t(6)); }); })}; invoke(t285393, NM(550), SITE(192367), t285394, uint32_t(2)); }); });
(void)({ const Value t285397 = p_116918; ({ const Value t285398[] = {TX(17047), TX(16993)}; invoke(t285397, NM(550), SITE(192368), t285398, uint32_t(2)); }); });
(void)({ const Value t285399 = p_116918; ({ const Value t285400[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4205), Value(0.014)}; invoke(t285399, NM(117), SITE(192369), t285400, uint32_t(3)); }); });
return undefined;
}
// function 179817
Value w21484(const Call& c) { (void)c;     Value c2_117010 = c[0]; 
return ({ const Value t285620 = c2_117010; ({ const Value t285621[] = {TX(1534), Value(function(w21485, "", 1, {c2_117010}, 2))}; invoke(t285620, NM(2432), SITE(192532), t285621, uint32_t(2)); }); });
}
// function 180108
Value w21543(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117164 = c.fn->held_()[0];  Value c2_117166 = c[0]; 
return (truthy(get(get(c2_117166, NM(876), SITE(192895)), NM(143), SITE(192896))) ? ({ const Value t286101 = get(G.STORIES2_6185, NM(1904), SITE(192894)); const Value t286102 = element(t286101, Value(1.0)); ({ const Value t286103[] = {c2_117166}; call(t286102, t286101, t286103, uint32_t(1)); }); }) : ({ const Value t286104[] = {c2_117166}; call(f3_117164, undefined, t286104, uint32_t(1)); }));
}
// at 180669
Value w21641(const Call& c) { (void)c;   const double a2_117435 = num(c.fn->held_()[0]); const Value z_117436 = c.fn->held_()[1];  Value t_117437 = c[0]; 
return made(SHAPE(1184), {listed({made(SHAPE(1077), {TX(3154), Value((a2_117435 + 0.45)), Value(1.0), (less(t_117437, Value(3.4), 0) ? TX(1396) : TX(1413)), t_117437}), ({ const Value t286854 = z_117436; ({ const Value t286855[] = {t_117437}; invoke(t286854, NM(81), SITE(193323), t286855, uint32_t(1)); }); })})});
}
// S39 181446
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value t_117568 = c[0]; Value a2_117569 = c[1]; Value b_117570 = c[2]; 
return ({ const Value t287084[] = {Value(({ double t287085 = (num(t_117568) - num(a2_117569)); (t287085 / (num(b_117570) - num(a2_117569))); }))}; call(G.ease22_6249, undefined, t287084, uint32_t(1)); });
}
// at 182497
Value w21826(const Call& c) { (void)c;   const Value w_117934 = c.fn->held_()[0]; const double b_117931 = num(c.fn->held_()[1]); const double UP3_117932 = num(c.fn->held_()[2]); const Value t3_117935 = c.fn->held_()[3]; const double DOWN4_117936 = num(c.fn->held_()[4]);  Value t_117939 = c[0]; 
return made(SHAPE(3000), {({ const Value t287897 = w_117934; ({ const Value t287898[] = {t_117939}; invoke(t287897, NM(81), SITE(194110), t287898, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21825(t_117939, b_117931, UP3_117932, t3_117935, DOWN4_117936))}), Value(f21825(t_117939, b_117931, UP3_117932, t3_117935, DOWN4_117936))});
}
// function 182513
Value w21833(const Call& c) { Globals& G = *now_; (void)c;     Value k_117954 = c[0]; 
return Value(equal(element(element(G.STORIES3_6282, k_117954), 0.0), TX(3160)));
}
// function 182664
Value w21864(const Call& c) { (void)c;     Value r4_117988 = c[0]; 
if (!truthy(get(r4_117988, NM(1328), SITE(194230)))) {
throw Thrown{get(r4_117988, NM(2851), SITE(194231))};
}
return ({ const Value t288018 = r4_117988; invoke(t288018, NM(1329), SITE(194232), nullptr, uint32_t(0)); });
}
// db4 182857
Value w21882(const Call& c) { (void)c;     Value v_118056 = c[0]; 
return Value(Jpow(10.0, (num(v_118056) / 20.0)));
}
// read7 182999
Value f21896(Value b_118089, Value c2_118072) { 
return ({ const Value t288352[] = {Value(function(w21897, "", 2, {c2_118072, b_118089}, 2))}; construct(global(NM(3239), SITE(194527)), t288352, uint32_t(1)); });
}
// S44 183560
Value w21979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118307 = c[0]; Value t289282 = c[1]; if (t289282.undef()) t289282 = Value(0.0); Value dB_118308 = t289282; Value t289283 = c[2]; if (t289283.undef()) t289283 = Value(function(w21980, "due2", 0, {}, 2)); Value due2_118309 = t289283; 
return ({ Value t289285; t289285 = ({ const Value t289286 = get(self, NM(2415), SITE(195449)); const Value t289287 = get(t289286, NM(2345), SITE(195450)); if (t289287.none()) goto L289284; ({ const Value t289288[] = {k_118307, dB_118308, ({ const Value t289289 = self; ({ const Value t289290[] = {get(self, NM(4407), SITE(195451))}; invoke(t289289, NM(2222), SITE(195452), t289290, uint32_t(1)); }); }), due2_118309, null, Value(object())}; call(t289287, t289286, t289288, uint32_t(6)); }); }); L289284: t289285; });
}
// function 183697
Value w22000(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118363 = num(c.fn->held_()[0]); const Value G22_118355 = c.fn->held_()[1];  Value p3_118406 = c[0]; 
(void)({ const Value t289706 = p3_118406; ({ const Value t289707[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289706, NM(239), SITE(195854), t289707, uint32_t(3)); }); });
(void)({ const Value t289708[] = {p3_118406, add(Value(up6_118363), get(G22_118355, NM(796), SITE(195855)))}; call(G.boxstand_2416, undefined, t289708, uint32_t(2)); });
return undefined;
}
// function 183707
Value w22003(const Call& c) { (void)c;   const Value G22_118355 = c.fn->held_()[0]; const double up6_118363 = num(c.fn->held_()[1]);  Value p2_118410 = c[0]; 
return ({ const Value t289715 = p2_118410; ({ const Value t289716[] = {get(G22_118355, NM(2134), SITE(195860)), Value(0.0), Value(function(w22004, "", 1, {Value(up6_118363), G22_118355}, 2))}; invoke(t289715, NM(664), SITE(195861), t289716, uint32_t(3)); }); });
}
// back 184205
Value w22101(const Call& c) { Globals& G = *now_; (void)c;     Value p_118676 = c[0]; Value P15_118677 = c[1]; 
double x_118678 = (num(get(P15_118677, NM(595), SITE(196537))) - 0.95);
(void)({ const Value t290390[] = {p_118676, Value(x_118678), Value(0.02), Value(0.5), Value(0.42), TX(17355)}; call(G.carton_6344, undefined, t290390, uint32_t(6)); });
(void)({ const Value t290391[] = {p_118676, Value((x_118678 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17356)}; call(G.carton_6344, undefined, t290391, uint32_t(6)); });
(void)({ const Value t290392[] = {p_118676, Value((x_118678 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17357)}; call(G.carton_6344, undefined, t290392, uint32_t(6)); });
(void)({ const Value t290393 = p_118676; ({ const Value t290394[] = {Value((x_118678 + 0.16)), Value(0.78), Value(function(w22102, "", 1, {}, 2))}; invoke(t290393, NM(664), SITE(196538), t290394, uint32_t(3)); }); });
return undefined;
}
// kept16 184820
Value w22196(const Call& c) { Globals& G = *now_; (void)c;     Value store5_118892 = c[0]; Value s2_118893 = c[1]; Value l_118894 = c[2]; 
return ({ const Value t290948 = ({ Value t290947 = ({ const Value t290944 = store5_118892; ({ const Value t290945[] = {TX(4925), Value(object())}; invoke(t290944, NM(75), SITE(196987), t290945, uint32_t(2)); }); }); element(t290947, ({ const Value t290946[] = {s2_118893, l_118894}; call(G.line7_6386, undefined, t290946, uint32_t(2)); })); }); truthy(t290948) ? t290948 : Value(array()); });
}
// function 185086
Value w22231(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119081 = c[0]; 
return ({ const Value t291342[] = {p2_119081, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4377), TX(4163)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1834)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17487), TX(17488)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12099)})})}; call(G.tins_2452, undefined, t291342, uint32_t(2)); });
}
// truck2 185354
Value w22276(const Call& c) { Globals& G = *now_; (void)c;     Value p_119272 = c[0]; Value o_119273 = c[1]; 
const Value t291730 = o_119273; needObject(t291730); Value lift6_119274 = get(t291730, NM(882), SITE(197375)); Value roll5_119275 = get(t291730, NM(374), SITE(197376)); Value Y_119276 = TX(17530);
(void)({ const Value t291731 = p_119272; ({ const Value t291732[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t291731, NM(239), SITE(197377), t291732, uint32_t(4)); }); });
(void)({ const Value t291733 = p_119272; ({ const Value t291734[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17531)}; invoke(t291733, NM(61), SITE(197378), t291734, uint32_t(5)); }); });
(void)({ const Value t291735 = p_119272; ({ const Value t291736[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_119274, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197379)))) + 0.32)), Value((num(lift6_119274) - 0.02))})}), TX(1840), Value(0.1)}; invoke(t291735, NM(570), SITE(197380), t291736, uint32_t(3)); }); });
(void)({ const Value t291737 = p_119272; ({ const Value t291738[] = {Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197381)))) - 0.36)), Value((num(lift6_119274) - 0.07)), Value(0.7), Value(0.07), TX(17532)}; invoke(t291737, NM(61), SITE(197382), t291738, uint32_t(5)); }); });
(void)({ const Value t291739 = p_119272; ({ const Value t291740[] = {listed({listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197383)))) + 0.28)), lift6_119274}), listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197384)))) + 0.36)), add(lift6_119274, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197385)))) + 0.42)), add(lift6_119274, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197386)))) + 0.36)), Value((num(lift6_119274) - 0.05))})}), TX(17532)}; invoke(t291739, NM(124), SITE(197387), t291740, uint32_t(2)); }); });
(void)({ const Value t291741 = p_119272; ({ const Value t291742[] = {listed({listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197388)))) - 0.28)), lift6_119274}), listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197389)))) - 0.37)), add(lift6_119274, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197390)))) - 0.42)), add(lift6_119274, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6437, NM(270), SITE(197391)))) - 0.36)), Value((num(lift6_119274) - 0.05))})}), TX(17532)}; invoke(t291741, NM(124), SITE(197392), t291742, uint32_t(2)); }); });
(void)({ const Value t291743 = p_119272; ({ const Value t291744[] = {TX(17533), Y_119276}; invoke(t291743, NM(550), SITE(197393), t291744, uint32_t(2)); }); });
(void)({ const Value t291745 = p_119272; ({ const Value t291746[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17534), Value(0.02)}; invoke(t291745, NM(117), SITE(197394), t291746, uint32_t(3)); }); });
for (Walk t291747(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t291747.next();) { const Value t291748 = listOf(t291747.now()); Value a2_119282 = element(t291748, 0.0); Value w_119283 = element(t291748, 1.0);
{
(void)({ const Value t291749 = p_119272; ({ const Value t291750[] = {a2_119282, Value(0.92), w_119283, Value(0.38), TX(17535), TX(17536), Value(0.02), Value(0.012)}; invoke(t291749, NM(61), SITE(197395), t291750, uint32_t(8)); }); });
(void)({ const Value t291751 = p_119272; ({ const Value t291752[] = {Value((num(add(a2_119282, Value((num(w_119283) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17537), Value(0.0)}; invoke(t291751, NM(61), SITE(197396), t291752, uint32_t(6)); }); });
}
}
(void)({ const Value t291753 = p_119272; ({ const Value t291754[] = {TX(17538), TX(17539), Value(0.0)}; invoke(t291753, NM(550), SITE(197397), t291754, uint32_t(3)); }); });
(void)({ const Value t291755 = p_119272; ({ const Value t291756[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1840), Value(0.14)}; invoke(t291755, NM(570), SITE(197398), t291756, uint32_t(3)); }); });
(void)({ const Value t291757 = p_119272; ({ const Value t291758[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6375), Value(0.17)}; invoke(t291757, NM(570), SITE(197399), t291758, uint32_t(3)); }); });
(void)({ const Value t291759 = p_119272; ({ const Value t291760[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5883), Value(0.09)}; invoke(t291759, NM(570), SITE(197400), t291760, uint32_t(3)); }); });
(void)({ const Value t291761 = p_119272; ({ const Value t291762[] = {Value(0.15), Value(2.42), Value(0.1), TX(1840)}; invoke(t291761, NM(171), SITE(197401), t291762, uint32_t(4)); }); });
(void)({ const Value t291763 = p_119272; ({ const Value t291764[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4645), Value(0.022)}; invoke(t291763, NM(117), SITE(197402), t291764, uint32_t(3)); }); });
(void)({ const Value t291765 = p_119272; ({ const Value t291766[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6375), Value(0.035)}; invoke(t291765, NM(275), SITE(197403), t291766, uint32_t(7)); }); });
(void)({ const Value t291767 = p_119272; ({ const Value t291768[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5883), Value(1.0), Value(0.04)}; invoke(t291767, NM(61), SITE(197404), t291768, uint32_t(7)); }); });
(void)({ const Value t291769 = p_119272; ({ const Value t291770[] = {TX(17540), Y_119276}; invoke(t291769, NM(550), SITE(197405), t291770, uint32_t(2)); }); });
(void)({ const Value t291771 = p_119272; ({ const Value t291772[] = {TX(17541), TX(17542)}; invoke(t291771, NM(550), SITE(197406), t291772, uint32_t(2)); }); });
(void)({ const Value t291773 = p_119272; ({ const Value t291774[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17543), Value(0.018)}; invoke(t291773, NM(117), SITE(197407), t291774, uint32_t(3)); }); });
(void)({ const Value t291775 = p_119272; ({ const Value t291776[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4616), Value(0.0)}; invoke(t291775, NM(61), SITE(197408), t291776, uint32_t(6)); }); });
(void)({ const Value t291777 = p_119272; ({ const Value t291778[] = {TX(17544), Value(4.4), Value(1.2), Value(0.19), TX(17545)}; invoke(t291777, NM(174), SITE(197409), t291778, uint32_t(5)); }); });
(void)({ const Value t291779 = p_119272; ({ const Value t291780[] = {TX(17546), Value(4.4), Value(1.03), Value(0.11), TX(17545), TX(11), Value(600.0)}; invoke(t291779, NM(174), SITE(197410), t291780, uint32_t(7)); }); });
(void)({ const Value t291781 = p_119272; ({ const Value t291782[] = {TX(17547), TX(17539), Value(0.0)}; invoke(t291781, NM(550), SITE(197411), t291782, uint32_t(3)); }); });
(void)({ const Value t291783 = p_119272; ({ const Value t291784[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6375), Value(1.0), Value(0.03)}; invoke(t291783, NM(61), SITE(197412), t291784, uint32_t(7)); }); });
(void)({ const Value t291785 = p_119272; ({ const Value t291786[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_119273, NM(98), SITE(197413))) ? TX(17548) : TX(4782)), Value(1.0), Value(0.03)}; invoke(t291785, NM(61), SITE(197414), t291786, uint32_t(7)); }); });
(void)({ const Value t291787 = p_119272; ({ const Value t291788[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17549), Value(0.0)}; invoke(t291787, NM(61), SITE(197415), t291788, uint32_t(6)); }); });
(void)({ const Value t291789 = p_119272; ({ const Value t291790[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5883)}; invoke(t291789, NM(61), SITE(197416), t291790, uint32_t(5)); }); });
(void)({ const Value t291791 = p_119272; ({ const Value t291792[] = {TX(17550), TX(17551)}; invoke(t291791, NM(550), SITE(197417), t291792, uint32_t(2)); }); });
(void)({ const Value t291793 = p_119272; ({ const Value t291794[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_119273, NM(98), SITE(197418))) ? TX(6089) : TX(4132)), Value(0.0)}; invoke(t291793, NM(61), SITE(197419), t291794, uint32_t(6)); }); });
(void)f22277(get(G.TRUCK2_6437, NM(148), SITE(197420)), Value(1.0), p_119272, roll5_119275);
(void)f22277(get(G.TRUCK2_6437, NM(149), SITE(197421)), undefined, p_119272, roll5_119275);
return undefined;
}
// function 185487
Value w22288(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_119330 = c.fn->held_()[0]; const double a2_119328 = num(c.fn->held_()[1]); const Value c2_119325 = c.fn->held_()[2]; const Value w_119326 = c.fn->held_()[3];  Value x_119334 = c[0]; Value k_119335 = c[1]; 
(void)({ const Value t291963 = x_119334; ({ const Value t291964[] = {Value(0.0), Value(((-num(r4_119330)) * num(k_119335)))}; invoke(t291963, NM(187), SITE(197522), t291964, uint32_t(2)); }); });
(void)({ const Value t291965 = x_119334; ({ const Value t291966[] = {Value((-a2_119328))}; invoke(t291965, NM(279), SITE(197523), t291966, uint32_t(1)); }); });
(void)({ const Value t291967 = x_119334; ({ const Value t291968[] = {Value(0.0), Value((num(r4_119330) * num(k_119335)))}; invoke(t291967, NM(187), SITE(197524), t291968, uint32_t(2)); }); });
Value q2_119336 = ({ const Value t291969[] = {x_119334, k_119335}; construct(G.Pen2_2405, t291969, uint32_t(2)); });
(void)({ const Value t291970 = x_119334; ({ const Value t291971[] = {k_119335, Value((-num(k_119335)))}; invoke(t291970, NM(188), SITE(197525), t291971, uint32_t(2)); }); });
(void)({ const Value t291972 = q2_119336; ({ const Value t291973[] = {get(get(get(c2_119325, NM(550), SITE(197526)), NM(2175), SITE(197527)), NM(495), SITE(197528)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1871), {get(get(get(c2_119325, NM(550), SITE(197529)), NM(2175), SITE(197530)), NM(1223), SITE(197531)), Value(2.0), Value(((-({ Value t291974 = (truthy(get(w_119326, NM(735), SITE(197534))) ? get(w_119326, NM(499), SITE(197532)) : get(w_119326, NM(477), SITE(197533))); (num(t291974) - num(get(w_119326, NM(498), SITE(197535)))); })) / num(r4_119330)))})}; invoke(t291972, NM(1137), SITE(197536), t291973, uint32_t(5)); }); });
return undefined;
}
// function 186417
Value w22398(const Call& c) { (void)c;   const Value b_119803 = c.fn->held_()[0]; const double h4_119799 = num(c.fn->held_()[1]); Box* z_119833 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119797 = num(c.fn->held_()[3]); const double rot_119800 = num(c.fn->held_()[4]);  Value p_119834 = c[0]; 
return ({ const Value t293370 = p_119834; ({ const Value t293371[] = {Value(0.0), Value(0.0), Value(function(w22399, "", 1, {b_119803, Value(h4_119799), Value(reinterpret_cast<uint64_t>(z_119833), 0), Value(th2_119797)}, 2)), Value(rot_119800)}; invoke(t293370, NM(664), SITE(198763), t293371, uint32_t(4)); }); });
}
// constructor 186582
Value w22426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119928 = c[0]; Value name_119929 = c[1]; Value heard_119930 = c[2]; 
(void)({ const Value t293486 = app_119928; set(self, NM(3849), t293486, SITE(198820)); t293486; });
(void)({ const Value t293487 = heard_119930; set(self, NM(2116), t293487, SITE(198821)); t293487; });
Value b_119931 = ({ const Value t293490 = ({ const Value t293488 = global(NM(5), SITE(198822)); ({ const Value t293489[] = {TX(14143)}; invoke(t293488, NM(41), SITE(198823), t293489, uint32_t(1)); }); }); set(self, NM(476), t293490, SITE(198824)); t293490; });
(void)({ const Value t293491 = TX(14143); set(b_119931, NM(199), t293491, SITE(198825)); t293491; });
(void)({ const Value t293492 = name_119929; set(b_119931, NM(2555), t293492, SITE(198826)); t293492; });
(void)({ const Value t293493 = TX(17717); set(b_119931, NM(108), t293493, SITE(198827)); t293493; });
(void)({ const Value t293494 = get(b_119931, NM(2606), SITE(198828)); set(self, NM(186), t293494, SITE(198829)); t293494; });
(void)({ const Value t293497 = ({ const Value t293495 = get(self, NM(186), SITE(198830)); ({ const Value t293496[] = {TX(20)}; invoke(t293495, NM(43), SITE(198831), t293496, uint32_t(1)); }); }); set(self, NM(7), t293497, SITE(198832)); t293497; });
(void)({ const double t293498 = 0.0; set(self, NM(174), Value(t293498), SITE(198833)); t293498; });
(void)({ Value t293500; t293500 = ({ const Value t293502 = ({ const Value t293501 = get(global(NM(421), SITE(198834)), NM(5), SITE(198835)); if (t293501.none()) goto L293499; get(t293501, NM(4421), SITE(198836)); }); if (t293502.none()) goto L293499; const Value t293503 = get(t293502, NM(2561), SITE(198837)); if (t293503.none()) goto L293499; ({ const Value t293504[] = {TX(17325), Value(function(w22427, "", 0, {self}, 2))}; call(t293503, t293502, t293504, uint32_t(2)); }); }); L293499: t293500; });
return self;
}
// tin 186901
Value w22470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120076 = c[0]; Value q2_120077 = c[1]; Value arm3_120078 = c[2]; 
Value L5_120079 = ({ const Value t293968 = get(get(self, NM(876), SITE(199207)), NM(278), SITE(199208)); ({ const Value t293969[] = {Value(function(w22471, "", 1, {self}, 2))}; invoke(t293968, NM(70), SITE(199209), t293969, uint32_t(1)); }); }); Value e_120080 = ({ const Value t293970 = L5_120079; ({ const Value t293971[] = {Value((-1.0))}; invoke(t293970, NM(81), SITE(199210), t293971, uint32_t(1)); }); }); double u_120081 = ({ Value t293972 = get(self, NM(174), SITE(199211)); (num(t293972) - num(element(e_120080, 0.0))); }); Value from4_120082 = (less(lengthOf(L5_120079, SITE(199213)), Value(1.0), 1) ? element(({ const Value t293973 = L5_120079; ({ const Value t293974[] = {Value((-2.0))}; invoke(t293973, NM(81), SITE(199212), t293974, uint32_t(1)); }); }), 1.0) : element(e_120080, 1.0)); Value f3_120083 = ({ const Value t293975[] = {Value((u_120081 / 0.42))}; call(G.clamp59_6472, undefined, t293975, uint32_t(1)); }); Value tip2_120084 = (equal(from4_120082, element(e_120080, 1.0)) ? element(e_120080, 1.0) : Value((truthy(element(e_120080, 1.0)) ? (less(f3_120083, Value(1.0), 0) ? (num(f3_120083) * num(f3_120083)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120081 - 0.42)))) * std::fabs(std::sin(((u_120081 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t293976[] = {f3_120083}; call(G.ease29_6474, undefined, t293976, uint32_t(1)); })))))); double W9_120085 = 0.08; double H7_120086 = G.TOP15_6481; double r4_120087 = 0.013;
(void)({ const Value t293977 = p_120076; ({ const Value t293978[] = {Value(G.TIN6_6480), Value(0.0), Value(function(w22472, "", 1, {tip2_120084}, 2))}; invoke(t293977, NM(664), SITE(199214), t293978, uint32_t(3)); }); });
(void)({ const Value t293979 = p_120076; ({ const Value t293980[] = {Value(({ double t293981 = G.TIN6_6480; (t293981 + (W9_120085 * num(tip2_120084))); })), Value((({ double t293982 = (W9_120085 * num(tip2_120084)); (t293982 * std::sin(((num(tip2_120084) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22473, "", 1, {Value(W9_120085), tip2_120084, Value(H7_120086), Value(r4_120087), q2_120077, arm3_120078, self}, 2))}; invoke(t293979, NM(664), SITE(199215), t293980, uint32_t(3)); }); });
if (truthy(arm3_120078)) {
{
(void)({ const Value t293983 = self; ({ const Value t293984[] = {p_120076, arm3_120078}; invoke(t293983, NM(183), SITE(199216), t293984, uint32_t(2)); }); });
(void)({ const Value t293985 = self; ({ const Value t293986[] = {p_120076, arm3_120078}; invoke(t293985, NM(214), SITE(199217), t293986, uint32_t(2)); }); });
}
}
return undefined;
}
// mid5 187358
Value w22527(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120339 = c[0]; 
return Value((num(({ Value t294585 = get(({ Value t294583 = G.ART2_708; element(t294583, get(q2_120339, NM(495), SITE(199615))); }), NM(394), SITE(199616)); add(t294585, get(({ Value t294584 = G.ART2_708; element(t294584, get(q2_120339, NM(495), SITE(199617))); }), NM(166), SITE(199618))); })) / 2.0));
}
// function 187942
Value w22620(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120659 = c.fn->held_()[0];  Value p2_120668 = c[0]; 
(void)({ const Value t295347 = p2_120668; ({ const Value t295348[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17932), Value(0.0)}; invoke(t295347, NM(61), SITE(199915), t295348, uint32_t(6)); }); });
(void)({ const Value t295349 = p2_120668; ({ const Value t295350[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17933), G.INK21_6518, Value(0.002), Value(0.003)}; invoke(t295349, NM(61), SITE(199916), t295350, uint32_t(8)); }); });
{ double i_120669 = 1.0;
for (; (i_120669 < 6.0); (i_120669 = (i_120669 + 1.0))) {
(void)({ const Value t295352 = p2_120668; ({ const Value t295353[] = {Value(0.0), Value((0.045 * i_120669)), Value(0.36), Value(0.0012), TX(17934), Value(0.0)}; invoke(t295352, NM(61), SITE(199917), t295353, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t295355; t295355 = ({ const Value t295356 = get(q2_120659, NM(1607), SITE(199918)); if (t295356.none()) goto L295354; get(t295356, NM(495), SITE(199919)); }); L295354: t295355; }), null)) {
{
Value L5_120670 = ({ const Value t295357[] = {get(q2_120659, NM(1607), SITE(199920))}; call(G.long3_6530, undefined, t295357, uint32_t(1)); });
(void)({ const Value t295358 = p2_120668; ({ const Value t295359[] = {get(get(q2_120659, NM(1607), SITE(199921)), NM(495), SITE(199922)), Value((0.18 - ((num(({ const Value t295360[] = {get(q2_120659, NM(1607), SITE(199923))}; call(G.mid5_6531, undefined, t295360, uint32_t(1)); })) * 0.27) / num(L5_120670)))), Value(0.1), Value((0.27 / num(L5_120670))), made(SHAPE(3101), {TX(308), TX(4701), Value(1.0), Value(0.0)})}; invoke(t295358, NM(1137), SITE(199924), t295359, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t295361 = p2_120668; ({ const Value t295362[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t295361, NM(124), SITE(199925), t295362, uint32_t(4)); }); });
(void)({ const Value t295363 = p2_120668; ({ const Value t295364[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t295363, NM(124), SITE(199926), t295364, uint32_t(4)); }); });
(void)({ const Value t295365 = p2_120668; ({ const Value t295366[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4701), Value(0.004)}; invoke(t295365, NM(117), SITE(199927), t295366, uint32_t(3)); }); });
(void)({ const Value t295367 = p2_120668; ({ const Value t295368[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4701), Value(0.003)}; invoke(t295367, NM(117), SITE(199928), t295368, uint32_t(3)); }); });
}
}
(void)({ const Value t295369 = p2_120668; ({ const Value t295370[] = {({ const Value t295374 = ({ Value t295372; t295372 = ({ const Value t295373 = get(q2_120659, NM(1607), SITE(199929)); if (t295373.none()) goto L295371; get(t295373, NM(1075), SITE(199930)); }); L295371: t295372; }); truthy(t295374) ? t295374 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17415), TX(11), Value(600.0)}; invoke(t295369, NM(174), SITE(199931), t295370, uint32_t(7)); }); });
(void)({ const Value t295375 = p2_120668; ({ const Value t295376[] = {({ const Value t295380 = ({ Value t295378; t295378 = ({ const Value t295379 = get(q2_120659, NM(1607), SITE(199932)); if (t295379.none()) goto L295377; get(t295379, NM(255), SITE(199933)); }); L295377: t295378; }); truthy(t295380) ? t295380 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4701), TX(11), Value(600.0)}; invoke(t295375, NM(174), SITE(199934), t295376, uint32_t(7)); }); });
return undefined;
}
// live 188083
Value w22640(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120721 = c.fn->held_()[0];  Value p_120722 = c[0]; Value t_120723 = c[1]; 
(void)({ const Value t295513[] = {p_120722, get(q2_120721, NM(1062), SITE(200000)), Value(6.5)}; call(G.auto_6532, undefined, t295513, uint32_t(3)); });
(void)({ const Value t295514[] = {p_120722, t_120723, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_120723, Value(3.4), 0) ? made(SHAPE(635), {TX(500)}) : (less(t_120723, Value(5.4), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295515[] = {Value(0.3), Value(0.16), ({ const Value t295516[] = {t_120723, Value(5.4), Value(6.2)}; call(G.st5_6475, undefined, t295516, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295515, uint32_t(3)); }), ({ const Value t295517[] = {Value((-0.42)), Value(0.06), ({ const Value t295518[] = {t_120723, Value(5.4), Value(6.2)}; call(G.st5_6475, undefined, t295518, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295517, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6529, undefined, t295514, uint32_t(5)); });
(void)({ const Value t295519 = p_120722; ({ const Value t295520[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17946)}; invoke(t295519, NM(61), SITE(200001), t295520, uint32_t(5)); }); });
{ double a2_120724 = 0.06;
for (; (a2_120724 < 2.3); (void)(a2_120724 = (a2_120724 + 0.24))) {
{
(void)({ const Value t295522 = p_120722; ({ const Value t295523[] = {listed({listed({Value(a2_120724), Value(0.0)}), listed({Value((a2_120724 + 0.14)), Value(0.0)}), listed({Value((a2_120724 + 0.14)), Value(0.82)}), listed({Value((a2_120724 + 0.07)), Value(0.92)}), listed({Value(a2_120724), Value(0.82)})}), TX(4165)}; invoke(t295522, NM(124), SITE(200002), t295523, uint32_t(2)); }); });
}
} }
for (Walk t295524(listed({Value(0.24), Value(0.64)})); t295524.next();) { Value y_120725 = t295524.now();
(void)({ const Value t295525 = p_120722; ({ const Value t295526[] = {Value(0.0), y_120725, Value(2.32), Value(0.07), TX(17947)}; invoke(t295525, NM(61), SITE(200003), t295526, uint32_t(5)); }); });
}
return undefined;
}
// oil 188093
Value w22641(const Call& c) { (void)c;     Value q2_120726 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4682), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1438), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4824), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4704), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22642, "live", 2, {q2_120726}, 2))});
}
// back 188493
Value w22710(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_120896 = truthy(c.fn->held_()[0]);  Value p_120903 = c[0]; Value w_120904 = c[1]; Value h4_120905 = c[2]; 
(void)({ const Value t296084 = p_120903; ({ const Value t296085[] = {Value((-0.1)), Value((-0.1)), add(w_120904, Value(0.2)), add(h4_120905, Value(0.2)), TX(18034), Value(0.0)}; invoke(t296084, NM(61), SITE(200190), t296085, uint32_t(6)); }); });
{ double a2_120906 = 0.0; double n3_120907 = 0.0;
for (; less(Value(a2_120906), w_120904, 0); (n3_120907 = (n3_120907 + 1.0))) {
{
double b_120908 = (0.15 + (num(({ const Value t296087[] = {Value(n3_120907), Value(1.0)}; call(G.hash_268, undefined, t296087, uint32_t(2)); })) * 0.06));
(void)({ const Value t296088 = p_120903; ({ const Value t296089[] = {Value(a2_120906), Value(0.0), Value((b_120908 - 0.008)), h4_120905, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t296090[] = {Value(n3_120907), Value(2.0)}; call(G.hash_268, undefined, t296090, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t296091[] = {Value(n3_120907), Value(2.0)}; call(G.hash_268, undefined, t296091, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t296092[] = {Value(n3_120907), Value(2.0)}; call(G.hash_268, undefined, t296092, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t296088, NM(61), SITE(200191), t296089, uint32_t(6)); }); });
(void)(a2_120906 = (a2_120906 + b_120908));
}
} }
(void)({ const Value t296093 = p_120903; ({ const Value t296094[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_120905, TX(4319), Value(0.0)}; invoke(t296093, NM(61), SITE(200192), t296094, uint32_t(6)); }); });
for (Walk t296095(listed({Value(0.5), Value(1.5)})); t296095.next();) { Value y_120909 = t296095.now();
(void)({ const Value t296096 = p_120903; ({ const Value t296097[] = {Value((-0.1)), y_120909, add(w_120904, Value(0.2)), Value(0.08), TX(18035), Value(0.0)}; invoke(t296096, NM(61), SITE(200193), t296097, uint32_t(6)); }); });
}
if (T6_120896) {
{
(void)({ const Value t296098 = p_120903; ({ const Value t296099[] = {Value(0.25), Value(0.0), Value(1.5), h4_120905, TX(18036), G.INK21_6518}; invoke(t296098, NM(61), SITE(200194), t296099, uint32_t(6)); }); });
(void)({ const Value t296100 = p_120903; ({ const Value t296101[] = {Value(0.25), Value(0.7), Value(1.5), h4_120905, TX(18037), Value(0.0)}; invoke(t296100, NM(61), SITE(200195), t296101, uint32_t(6)); }); });
(void)({ const Value t296102 = p_120903; ({ const Value t296103[] = {Value(0.2), Value(0.0), Value(0.1), h4_120905, TX(12118)}; invoke(t296102, NM(61), SITE(200196), t296103, uint32_t(5)); }); });
(void)({ const Value t296104 = p_120903; ({ const Value t296105[] = {Value(1.72), Value(0.0), Value(0.1), h4_120905, TX(12118)}; invoke(t296104, NM(61), SITE(200197), t296105, uint32_t(5)); }); });
{ double i_120910 = 0.0;
for (; (i_120910 < 26.0); (i_120910 = (i_120910 + 1.0))) {
(void)({ const Value t296107 = p_120903; ({ const Value t296108[] = {listed({listed({Value((0.3 + (num(({ const Value t296109[] = {Value(i_120910), Value(3.0)}; call(G.hash_268, undefined, t296109, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t296110[] = {Value(i_120910), Value(3.0)}; call(G.hash_268, undefined, t296110, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t296111[] = {Value(i_120910), Value(4.0)}; call(G.hash_268, undefined, t296111, uint32_t(2)); })))))})}), TX(17122), Value(0.012)}; invoke(t296107, NM(117), SITE(200198), t296108, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t296112 = p_120903; ({ const Value t296113[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12118)}; invoke(t296112, NM(61), SITE(200199), t296113, uint32_t(5)); }); });
{ double i_120911 = 0.0;
for (; (i_120911 < 6.0); (i_120911 = (i_120911 + 1.0))) {
{
(void)({ const Value t296115 = p_120903; ({ const Value t296116[] = {Value((4.76 + (i_120911 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4645), G.INK21_6518, Value(0.01)}; invoke(t296115, NM(61), SITE(200200), t296116, uint32_t(7)); }); });
(void)({ const Value t296117 = p_120903; ({ const Value t296118[] = {Value((4.8 + (i_120911 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17131), Value(0.0)}; invoke(t296117, NM(61), SITE(200201), t296118, uint32_t(6)); }); });
}
} }
(void)({ const Value t296119[] = {p_120903, w_120904, TX(18038), Value(0.06)}; call(G.tarmac2_6539, undefined, t296119, uint32_t(4)); });
return undefined;
}
// live 188516
Value w22711(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120895 = c.fn->held_()[0]; const bool T6_120896 = truthy(c.fn->held_()[1]); const Value y02_120898 = c.fn->held_()[2]; const Value draw5_120897 = c.fn->held_()[3]; const Value big4_120899 = c.fn->held_()[4]; const double foot8_120902 = num(c.fn->held_()[5]); const Value bw_120900 = c.fn->held_()[6]; const Value bh_120901 = c.fn->held_()[7];  Value p_120912 = c[0]; Value t_120913 = c[1]; 
(void)({ const Value t296120 = p_120912; ({ const Value t296121[] = {Value(3.3), Value(0.0), Value(function(w22712, "", 1, {q2_120895, Value(T6_120896), y02_120898, draw5_120897, big4_120899, t_120913, Value(foot8_120902), bw_120900, bh_120901}, 2))}; invoke(t296120, NM(664), SITE(200202), t296121, uint32_t(3)); }); });
(void)({ const Value t296122[] = {p_120912, Value(4.75), TX(3051), ({ Obj* t296123 = object(3); t296123->put(NM(174), t_120913); t296123->put(NM(370), Value((-1.0))); copyInto(t296123, (T6_120896 ? ({ Obj* t296124 = object(2); t296124->put(NM(361), (less(t_120913, Value(3.0), 0) ? TX(1396) : TX(925))); copyInto(t296124, (less(t_120913, Value(3.0), 3) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t296125[] = {Value(0.2), Value(0.52), ({ const Value t296126[] = {t_120913, Value(3.0), Value(3.5)}; call(G.st5_6475, undefined, t296126, uint32_t(3)); })}; call(G.mix37_6520, undefined, t296125, uint32_t(3)); }), ({ const Value t296127[] = {Value((-0.22)), Value((-0.26)), ({ const Value t296128[] = {t_120913, Value(3.0), Value(3.5)}; call(G.st5_6475, undefined, t296128, uint32_t(3)); })}; call(G.mix37_6520, undefined, t296127, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t296124}; }) : (less(t_120913, Value(4.4), 0) ? made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t296129[] = {Value(((num(t_120913) - 2.4) / 2.0))}; call(G.clamp61_6519, undefined, t296129, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(635), {TX(1396)})))); Value{t296123}; })}; call(G.man2_6528, undefined, t296122, uint32_t(4)); });
(void)({ const Value t296130[] = {p_120912, Value(1.95), TX(3154), made(SHAPE(1200), {add(t_120913, Value(1.0)), TX(499)})}; call(G.man2_6528, undefined, t296130, uint32_t(4)); });
return undefined;
}
// function 189303
Value w22814(const Call& c) { (void)c;   const Value p_121275 = c.fn->held_()[0]; const Value a2_121281 = c.fn->held_()[1]; const Value y_121282 = c.fn->held_()[2]; const Value q2_121278 = c.fn->held_()[3]; const Value i_121280 = c.fn->held_()[4]; const Value s2_121283 = c.fn->held_()[5];   
return ({ const Value t296935 = p_121275; ({ const Value t296936[] = {a2_121281, y_121282, Value(function(w22815, "", 1, {q2_121278, i_121280}, 2)), Value(0.0), s2_121283}; invoke(t296935, NM(664), SITE(200658), t296936, uint32_t(5)); }); });
}
// function 189303
Value w22815(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121278 = c.fn->held_()[0]; const Value i_121280 = c.fn->held_()[1];  Value p2_121285 = c[0]; 
return ({ const Value t296937[] = {p2_121285, q2_121278, i_121280}; call(G.under11_6607, undefined, t296937, uint32_t(3)); });
}
// function 189490
Value w22846(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121363 = c[0]; 
(void)({ const Value t297176 = p2_121363; ({ const Value t297177[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17422), G.INK22_6573, Value(0.002), Value(0.0015)}; invoke(t297176, NM(61), SITE(200790), t297177, uint32_t(8)); }); });
(void)({ const Value t297178[] = {p2_121363, TX(18213), Value(0.02), Value(0.155), Value(0.016), TX(18194)}; call(G.hand5_6617, undefined, t297178, uint32_t(6)); });
{ double i_121364 = 0.0;
for (; (i_121364 < 5.0); (i_121364 = (i_121364 + 1.0))) {
(void)({ const Value t297180 = p2_121363; ({ const Value t297181[] = {Value(0.02), Value((0.125 - (i_121364 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t297182[] = {Value(i_121364), Value(1.0)}; call(G.hash_268, undefined, t297182, uint32_t(2)); }))))), Value(0.003), TX(18214), Value(0.0)}; invoke(t297180, NM(61), SITE(200791), t297181, uint32_t(6)); }); });
} }
(void)({ const Value t297183[] = {p2_121363, Value(0.15), Value(0.178), TX(17830)}; call(G.magnet_6618, undefined, t297183, uint32_t(4)); });
return undefined;
}
// towerin 189657
Value w22877(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6612;
}
// back 190035
Value w22942(const Call& c) { Globals& G = *now_; (void)c;     Value p_121578 = c[0]; Value w_121579 = c[1]; Value h4_121580 = c[2]; 
(void)({ const Value t297935[] = {p_121578, w_121579, h4_121580, made(SHAPE(1198), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(0.7), Value(0.2), TX(5039)})}; call(G.strip3_6610, undefined, t297935, uint32_t(4)); });
(void)({ const Value t297936 = p_121578; ({ const Value t297937[] = {Value((-0.1)), Value(0.36), add(w_121579, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t297936, NM(61), SITE(201096), t297937, uint32_t(6)); }); });
(void)({ const Value t297938 = p_121578; ({ const Value t297939[] = {Value((-0.1)), Value((-0.2)), add(w_121579, Value(0.2)), Value(0.07), TX(18357), Value(0.0)}; invoke(t297938, NM(61), SITE(201097), t297939, uint32_t(6)); }); });
(void)({ const Value t297940[] = {p_121578, TX(18358), Value(2.0), Value((-0.43)), Value(0.15), TX(18357)}; call(G.hand5_6617, undefined, t297940, uint32_t(6)); });
return undefined;
}
// live 190632
Value w23050(const Call& c) { Globals& G = *now_; (void)c;     Value p_121912 = c[0]; Value t_121913 = c[1]; Value q3_121914 = c[2]; 
double y_121915 = ((num(get(q3_121914, NM(542), SITE(201497))) / 2.0) - 0.12); Value took_121916 = (equal(get(q3_121914, NM(1128), SITE(201498)), TX(1089)) ? ({ const Value t298799[] = {({ const Value t298800[] = {q3_121914, t_121913}; call(G.now3_6623, undefined, t298800, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6475, undefined, t298799, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t298801 = p_121912; ({ const Value t298802[] = {listed({listed({Value(0.26), Value((y_121915 - 0.02))}), listed({Value(0.5), Value((y_121915 - 0.02))}), listed({Value(0.5), Value((y_121915 + 0.02))}), listed({Value(0.3), Value((y_121915 + 0.02))}), listed({Value(0.3), Value((y_121915 + 0.2))}), listed({Value(0.26), Value((y_121915 + 0.2))})}), ({ const Value t298803 = p_121912; ({ const Value t298804[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(5024)}), listed({Value(1.0), TX(4353)})}; invoke(t298803, NM(127), SITE(201499), t298804, uint32_t(7)); }); }), G.INK22_6573, Value(0.003)}; invoke(t298801, NM(124), SITE(201500), t298802, uint32_t(4)); }); });
(void)({ const Value t298805 = p_121912; ({ const Value t298806[] = {listed({listed({Value(0.3), Value((y_121915 + 0.02))}), listed({Value(0.36), Value((y_121915 + 0.02))}), listed({Value(0.3), Value((y_121915 + 0.08))})}), TX(18502), G.INK22_6573, Value(0.002)}; invoke(t298805, NM(124), SITE(201501), t298806, uint32_t(4)); }); });
(void)({ const Value t298807 = p_121912; ({ const Value t298808[] = {Value(0.33), Value((y_121915 + 0.1)), Value(0.22), Value(0.03), ({ const Value t298809 = p_121912; ({ const Value t298810[] = {Value(0.0), Value((y_121915 + 0.1)), Value(0.0), Value((y_121915 + 0.13)), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(18503)}), listed({Value(1.0), TX(4470)})}; invoke(t298809, NM(127), SITE(201502), t298810, uint32_t(7)); }); }), G.INK22_6573, Value(0.004), Value(0.003)}; invoke(t298807, NM(61), SITE(201503), t298808, uint32_t(8)); }); });
for (Walk t298811(listed({listed({Value(0.28), Value((y_121915 + 0.16))}), listed({Value(0.28), Value((y_121915 + 0.06))}), listed({Value(0.36), Value(y_121915)}), listed({Value(0.46), Value(y_121915)})})); t298811.next();) { const Value t298812 = listOf(t298811.now()); Value a2_121917 = element(t298812, 0.0); Value b_121918 = element(t298812, 1.0);
{
(void)({ const Value t298813 = p_121912; ({ const Value t298814[] = {a2_121917, b_121918, Value(0.0085), TX(18503), G.INK22_6573, Value(0.0016)}; invoke(t298813, NM(171), SITE(201504), t298814, uint32_t(6)); }); });
(void)({ const Value t298815 = p_121912; ({ const Value t298816[] = {Value((num(a2_121917) - 0.002)), add(b_121918, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t298815, NM(171), SITE(201505), t298816, uint32_t(5)); }); });
}
}
(void)({ const Value t298817 = p_121912; ({ const Value t298818[] = {Value(0.36), Value((y_121915 + 0.02)), Value(0.15), Value(0.26), TX(17828), G.INK22_6573, Value(0.02), Value(0.003)}; invoke(t298817, NM(61), SITE(201506), t298818, uint32_t(8)); }); });
(void)({ const Value t298819 = p_121912; ({ const Value t298820[] = {Value(0.375), Value((y_121915 + 0.03)), Value(0.02), Value(0.23), TX(4774), Value(0.0)}; invoke(t298819, NM(61), SITE(201507), t298820, uint32_t(6)); }); });
(void)({ const Value t298821 = p_121912; ({ const Value t298822[] = {Value(0.365), Value((y_121915 + 0.25)), Value(0.14), Value(0.02), TX(1864), G.INK22_6573, Value(0.004), Value(0.002)}; invoke(t298821, NM(61), SITE(201508), t298822, uint32_t(8)); }); });
(void)({ const Value t298823 = p_121912; ({ const Value t298824[] = {Value(0.385), Value((y_121915 + 0.27)), Value(0.1), Value(0.06), TX(1864), G.INK22_6573, Value(0.012), Value(0.003)}; invoke(t298823, NM(61), SITE(201509), t298824, uint32_t(8)); }); });
(void)({ const Value t298825 = p_121912; ({ const Value t298826[] = {Value(0.33), Value((y_121915 + 0.1)), Value(0.06), Value(0.03), TX(1864), Value(0.0)}; invoke(t298825, NM(61), SITE(201510), t298826, uint32_t(6)); }); });
(void)({ const Value t298827[] = {p_121912, Value((0.63 + (0.02 * num(took_121916)))), Value(((y_121915 - 0.02) + (0.09 * num(took_121916)))), TX(1864), Value(0.9)}; call(G.MUG_6634, undefined, t298827, uint32_t(5)); });
if (truthy(took_121916)) {
(void)({ double t298829 = ((y_121915 + 0.03) + (0.09 * num(took_121916))); f6775(p_121912, TX(4984), Value(0.82), Value(t298829), Value(0.05), 0.9, ({ Obj* t298828 = object(2); copyInto(t298828, get(G.CUFF_6626, NM(2296), SITE(201511))); t298828->put(NM(370), Value((-1.0))); Value{t298828}; })); });
}
(void)({ const Value t298830[] = {p_121912, t_121913, Value(0.63), Value(((y_121915 + 0.09) + (0.09 * num(took_121916)))), Value(4.0)}; call(G.steam3_6536, undefined, t298830, uint32_t(5)); });
return undefined;
}
// bake 191278
Value w23182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122319 = get(self, NM(704), SITE(202022)); bool flat12_122320 = (less(get(self, NM(227), SITE(202023)), Value(0.5), 0) && !truthy(get(E2_122319, NM(285), SITE(202024)))); Value low9_122321 = (flat12_122320 ? Value(Jmin(num(({ const Value t299759 = get(E2_122319, NM(433), SITE(202025)); !t299759.none() ? t299759 : Value(0.5); })), 0.2)) : ({ const Value t299760 = get(E2_122319, NM(433), SITE(202026)); !t299760.none() ? t299760 : Value(0.5); })); Value W9_122322 = (flat12_122320 ? Value(({ Value t299765 = get(E2_122319, NM(4), SITE(202027)); Jmax(num(t299765), ({ Value t299764 = add(({ const Value t299763 = ({ const Value t299762 = get(E2_122319, NM(13), SITE(202028)); truthy(t299762) ? t299762 : ({ Value t299761 = G.TOPS4_6638; element(t299761, get(self, NM(91), SITE(202029))); }); }); truthy(t299763) ? t299763 : Value(1.88); }), low9_122321); (num(t299764) / num(get(self, NM(227), SITE(202030)))); })); })) : (truthy(({ const bool t299770 = less(get(self, NM(227), SITE(202035)), Value(0.5), 0); !t299770 ? Value(t299770) : ({ Value t299769 = G.TOPS4_6638; element(t299769, get(self, NM(91), SITE(202036))); }); })) ? Value(({ Value t299768 = get(E2_122319, NM(4), SITE(202031)); Jmax(num(t299768), ({ Value t299767 = add(({ Value t299766 = G.TOPS4_6638; element(t299766, get(self, NM(91), SITE(202032))); }), low9_122321); (num(t299767) / num(get(self, NM(227), SITE(202033)))); })); })) : get(E2_122319, NM(4), SITE(202034)))); const Value t299773 = listOf(({ const Value t299771 = self; ({ const Value t299772[] = {get(self, NM(227), SITE(202037)), Value(0.0)}; invoke(t299771, NM(2796), SITE(202038), t299772, uint32_t(2)); }); })); Value b_122323 = element(t299773, 0.0); Value l_122324 = element(t299773, 1.0); double M7_122325 = ({ const double t299774 = (num(get(get(self, NM(186), SITE(202039)), NM(29), SITE(202040))) / num(W9_122322)); set(self, NM(1416), Value(t299774), SITE(202041)); t299774; }); double h4_122326 = ({ const double t299775 = ((num(get(get(self, NM(186), SITE(202042)), NM(42), SITE(202043))) / M7_122325) - num(low9_122321)); set(self, NM(542), Value(t299775), SITE(202044)); t299775; });
(void)({ const double t299777 = Jround(({ Value t299776 = get(get(self, NM(186), SITE(202045)), NM(42), SITE(202046)); (num(t299776) - (num(low9_122321) * M7_122325)); })); set(self, NM(368), Value(t299777), SITE(202047)); t299777; });
Value p_122327 = ({ const Value t299778[] = {({ const Value t299779 = b_122323; ({ const Value t299780[] = {TX(20)}; invoke(t299779, NM(43), SITE(202048), t299780, uint32_t(1)); }); }), Value(M7_122325)}; construct(G.Pen9_6571, t299778, uint32_t(2)); });
if (truthy(get(E2_122319, NM(285), SITE(202049)))) {
(void)({ const bool t299781 = true; set(p_122327, NM(285), Value(t299781), SITE(202050)); t299781; });
}
(void)({ const Value t299782 = p_122327; ({ const Value t299783[] = {Value(0.0), get(self, NM(368), SITE(202051)), Value(function(w23183, "", 1, {E2_122319, W9_122322, Value(h4_122326), self}, 2))}; invoke(t299782, NM(81), SITE(202052), t299783, uint32_t(3)); }); });
Value y_122328 = ({ const Value t299784 = l_122324; ({ const Value t299785[] = {TX(20)}; invoke(t299784, NM(43), SITE(202053), t299785, uint32_t(1)); }); });
(void)({ const Value t299786 = glue({TX(470), get(E2_122319, NM(1243), SITE(202054)), TX(22)}); set(y_122328, NM(27), t299786, SITE(202055)); t299786; });
(void)({ const Value t299787 = y_122328; ({ const Value t299788[] = {Value(0.0), Value(0.0), get(l_122324, NM(29), SITE(202056)), get(l_122324, NM(42), SITE(202057))}; invoke(t299787, NM(46), SITE(202058), t299788, uint32_t(4)); }); });
(void)({ const Value t299789 = TX(742); set(y_122328, NM(517), t299789, SITE(202059)); t299789; });
for (Walk t299790(({ const Value t299792 = get(E2_122319, NM(197), SITE(202060)); truthy(t299792) ? t299792 : Value(array()); })); t299790.next();) { const Value t299791 = listOf(t299790.now()); Value a2_122330 = element(t299791, 0.0); Value b2_122331 = element(t299791, 1.0); Value r4_122332 = element(t299791, 2.0); Value q2_122333 = element(t299791, 3.0); Value c2_122334 = element(t299791, 4.0); Value al_122335 = element(t299791, 5.0);
(void)({ double t299794 = (num(a2_122330) * M7_122325); double t299795 = ({ Value t299793 = get(self, NM(368), SITE(202061)); (num(t299793) - (num(b2_122331) * M7_122325)); }); double t299796 = (num(r4_122332) * M7_122325); f2028(y_122328, Value(t299794), Value(t299795), Value(t299796), Value((num(q2_122333) * M7_122325)), c2_122334, al_122335); });
}
return undefined;
}
// live 192096
Value w23331(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122822 = c.fn->held_()[0]; const Value W9_122823 = c.fn->held_()[1]; const Value e_122825 = c.fn->held_()[2]; const double c2_122824 = num(c.fn->held_()[3]);  Value p_122826 = c[0]; Value t_122827 = c[1]; 
Value r4_122828 = element(get(q2_122822, NM(2196), SITE(203068)), 0.0);
if (truthy(r4_122828)) {
{
Value a2_122829 = ({ const Value t301078[] = {Value((num(W9_122823) * 0.62)), add(W9_122823, ({ const Value t301079[] = {r4_122828}; call(G.long3_6530, undefined, t301079, uint32_t(1)); })), ({ const Value t301080[] = {t_122827, Value(3.4), Value(8.0)}; call(G.st5_6475, undefined, t301080, uint32_t(3)); })}; call(G.mix39_6658, undefined, t301078, uint32_t(3)); });
(void)({ const Value t301081 = p_122826; ({ const Value t301082[] = {a2_122829, Value(0.3), Value(function(w23332, "", 1, {r4_122828, a2_122829}, 2)), Value(0.0), Value(0.84)}; invoke(t301081, NM(664), SITE(203069), t301082, uint32_t(5)); }); });
}
}
(void)({ const Value t301083 = p_122826; ({ const Value t301084[] = {add(e_122825, Value(1.15)), Value(0.0), Value(function(w23333, "", 1, {}, 2))}; invoke(t301083, NM(664), SITE(203070), t301084, uint32_t(3)); }); });
(void)({ const Value t301085[] = {p_122826, q2_122822, Value(c2_122824), t_122827}; call(G.mine5_6706, undefined, t301085, uint32_t(4)); });
(void)({ const Value t301086[] = {p_122826, add(e_122825, Value(0.62)), TX(3154), made(SHAPE(1200), {t_122827, (less(t_122827, Value(1.6), 0) ? TX(499) : (less(t_122827, Value(3.4), 0) ? TX(1375) : TX(1261)))})}; call(G.man2_6528, undefined, t301086, uint32_t(4)); });
(void)({ const Value t301087[] = {p_122826, add(e_122825, Value(2.6)), q2_122822, made(SHAPE(3091), {t_122827, Value((-1.0)), (less(t_122827, Value(1.4), 0) ? TX(1376) : (less(t_122827, Value(3.2), 0) ? TX(1375) : TX(1209)))})}; call(G.host3_6705, undefined, t301087, uint32_t(4)); });
(void)({ const Value t301088[] = {p_122826, ({ const Value t301089[] = {add(e_122825, Value(2.1)), add(e_122825, Value(0.99)), ({ const Value t301090[] = {t_122827, Value(1.4), Value(2.4)}; call(G.st5_6475, undefined, t301090, uint32_t(3)); })}; call(G.mix39_6658, undefined, t301089, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t301091[] = {Value((M_PI * num(({ const Value t301092[] = {t_122827, Value(1.4), Value(2.4)}; call(G.st5_6475, undefined, t301092, uint32_t(3)); }))))}; call(G.sin13_6659, undefined, t301091, uint32_t(1)); })))))}; call(G.pack_6702, undefined, t301088, uint32_t(3)); });
if (truthy(get(q2_122822, NM(425), SITE(203071)))) {
(void)({ const Value t301093[] = {p_122826, Value((num(W9_122823) - 0.5)), get(q2_122822, NM(425), SITE(203072)), made(SHAPE(3091), {t_122827, Value((-1.0)), TX(1396)})}; call(G.man2_6528, undefined, t301093, uint32_t(4)); });
}
return undefined;
}
// bake 192368
Value w23380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122948 = get(self, NM(704), SITE(203213)); Value W9_122949 = get(E2_122948, NM(4), SITE(203214)); const Value t301401 = listOf(({ const Value t301399 = self; ({ const Value t301400[] = {Value(G.HIGH15_6661), Value(0.0)}; invoke(t301399, NM(2796), SITE(203215), t301400, uint32_t(2)); }); })); Value b_122950 = element(t301401, 0.0); Value l_122951 = element(t301401, 1.0); double M7_122952 = ({ const double t301402 = (num(get(get(self, NM(186), SITE(203216)), NM(29), SITE(203217))) / num(W9_122949)); set(self, NM(1416), Value(t301402), SITE(203218)); t301402; });
(void)({ const double t301404 = Jround(({ Value t301403 = get(get(self, NM(186), SITE(203219)), NM(42), SITE(203220)); (num(t301403) - (num(get(E2_122948, NM(433), SITE(203221))) * M7_122952)); })); set(self, NM(368), Value(t301404), SITE(203222)); t301404; });
double h4_122953 = ({ double t301405 = (num(get(get(self, NM(186), SITE(203223)), NM(42), SITE(203224))) / M7_122952); (t301405 - num(get(E2_122948, NM(433), SITE(203225)))); });
(void)({ const Value t301409 = ({ const Value t301406[] = {({ const Value t301407 = b_122950; ({ const Value t301408[] = {TX(20)}; invoke(t301407, NM(43), SITE(203226), t301408, uint32_t(1)); }); }), Value(M7_122952)}; construct(G.Pen10_6654, t301406, uint32_t(2)); }); ({ const Value t301410[] = {Value(0.0), get(self, NM(368), SITE(203227)), Value(function(w23381, "", 1, {E2_122948, W9_122949, Value(h4_122953)}, 2))}; invoke(t301409, NM(81), SITE(203228), t301410, uint32_t(3)); }); });
Value y_122954 = ({ const Value t301411 = l_122951; ({ const Value t301412[] = {TX(20)}; invoke(t301411, NM(43), SITE(203229), t301412, uint32_t(1)); }); });
(void)({ const Value t301413 = glue({TX(470), get(E2_122948, NM(1243), SITE(203230)), TX(22)}); set(y_122954, NM(27), t301413, SITE(203231)); t301413; });
(void)({ const Value t301414 = y_122954; ({ const Value t301415[] = {Value(0.0), Value(0.0), get(l_122951, NM(29), SITE(203232)), get(l_122951, NM(42), SITE(203233))}; invoke(t301414, NM(46), SITE(203234), t301415, uint32_t(4)); }); });
(void)({ const Value t301416 = TX(742); set(y_122954, NM(517), t301416, SITE(203235)); t301416; });
for (Walk t301417(({ const Value t301419 = get(E2_122948, NM(197), SITE(203236)); truthy(t301419) ? t301419 : Value(array()); })); t301417.next();) { const Value t301418 = listOf(t301417.now()); Value a2_122956 = element(t301418, 0.0); Value b2_122957 = element(t301418, 1.0); Value r4_122958 = element(t301418, 2.0); Value q2_122959 = element(t301418, 3.0); Value c2_122960 = element(t301418, 4.0); Value al_122961 = element(t301418, 5.0);
(void)({ double t301421 = (num(a2_122956) * M7_122952); double t301422 = ({ Value t301420 = get(self, NM(368), SITE(203237)); (num(t301420) - (num(b2_122957) * M7_122952)); }); double t301423 = (num(r4_122958) * M7_122952); f2028(y_122954, Value(t301421), Value(t301422), Value(t301423), Value((num(q2_122959) * M7_122952)), c2_122960, al_122961); });
}
return undefined;
}
// function 192626
Value w23428(const Call& c) { (void)c;   const double id_123024 = num(c.fn->held_()[0]);  Value l_123028 = c[0]; 
return Value(equal(get(l_123028, NM(80), SITE(203573)), Value(id_123024)));
}
// function 192738
Value w23441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123049 = c[0]; 
return Value(({ Value t301920 = get(c2_123049, NM(80), SITE(203752)); equal(t301920, get(self, NM(220), SITE(203753))); }));
}
// function 192909
Value w23469(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123091 = c.fn->held_()[0];  Value q2_123108 = c[0]; 
return ({ const Value t302188 = ({ Value t302187 = get(e_123091, NM(107), SITE(204111)); add(t302187, get(e_123091, NM(39), SITE(204112))); }); ({ const Value t302189[] = {get(element(G.RIVALS_5771, q2_123108), NM(126), SITE(204113))}; invoke(t302188, NM(443), SITE(204114), t302189, uint32_t(1)); }); });
}
// main 192961
Value w23495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123172 = c[0]; Value t302355 = c[1]; if (t302355.undef()) t302355 = TX(2); Value small11_123173 = t302355; 
if (!truthy(c2_123172)) {
return TX(2);
}
double n3_123174 = (num(({ const Value t302356 = get(self, NM(100), SITE(204269)); ({ const Value t302357[] = {c2_123172}; invoke(t302356, NM(2), SITE(204270), t302357, uint32_t(1)); }); })) - 1.0);
return glue({TX(18960), Value(n3_123174), TX(14229), (truthy(get(c2_123172, NM(442), SITE(204271))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302358[] = {get(c2_123172, NM(2169), SITE(204272))}; call(G.h3_6720, undefined, t302358, uint32_t(1)); }), (truthy(({ const Value t302360[] = {c2_123172}; call(G.sum4_6723, undefined, t302360, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t302359[] = {c2_123172}; call(G.sum4_6723, undefined, t302359, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t302363 = get(c2_123172, NM(442), SITE(204274)); truthy(t302363) ? t302363 : small11_123173; })) ? glue({TX(2963), ({ const Value t302361[] = {({ const Value t302362 = get(c2_123172, NM(442), SITE(204273)); truthy(t302362) ? t302362 : small11_123173; })}; call(G.h3_6720, undefined, t302361, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// function 192987
Value w23511(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123205 = c.fn->held_()[0];   
return ({ const Value t302540 = ({ const Value t302538 = get(g_123205, NM(2168), SITE(204461)); ({ const Value t302539[] = {Value(function(w23512, "", 1, {self}, 2))}; invoke(t302538, NM(16), SITE(204462), t302539, uint32_t(1)); }); }); ({ const Value t302541[] = {TX(2)}; invoke(t302540, NM(17), SITE(204463), t302541, uint32_t(1)); }); });
}
// function 193030
Value w23533(const Call& c) { (void)c;     Value c2_123251 = c[0]; 
return get(c2_123251, NM(2176), SITE(204616));
}
// upUp 194388
Value w23724(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304082[] = {G.inT_6848}; call(global(NM(1327), SITE(205962)), undefined, t304082, uint32_t(1)); });
if (truthy(call(G.pro_6846, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t304083 = !truthy(G.footOnly_6847); !t304083 ? Value(t304083) : Value(G.byUp_6850); }))) {
(void)({ const Value t304084 = G.host4_6742; ({ const Value t304085[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304084, NM(2528), SITE(205963), t304085, uint32_t(2)); }); });
}
(void)(G.footOnly_6847 = Value(false));
(void)(G.byUp_6850 = 0.0);
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 194802
Value w23798(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123654 = c.fn->held_()[0];   
(void)call(G.togThree_6964, undefined, nullptr, uint32_t(0));
if (!equal(q2_123654, TX(5176))) {
(void)call(G.peek_6945, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195320
Value w23909(const Call& c) { Globals& G = *now_; (void)c;     Value l_123816 = c[0]; Value n3_123817 = c[1]; 
return glue({TX(19414), n3_123817, TX(5155), (equal(n3_123817, get(G.S43_6761, NM(702), SITE(206784))) ? TX(2612) : TX(2)), TX(18625), get(l_123816, NM(91), SITE(206785)), (truthy(({ const bool t304997 = equal(n3_123817, get(G.S43_6761, NM(702), SITE(206786))); !t304997 ? Value(t304997) : lengthOf(({ const Value t304996[] = {n3_123817, call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304996, uint32_t(2)); }), SITE(206787)); })) ? TX(19415) : TX(2)), TX(14815), get(l_123816, NM(49), SITE(206788)), TX(18974)});
}
// function 195328
Value w23915(const Call& c) { (void)c;   const Value k_123825 = c.fn->held_()[0];  Value r4_123829 = c[0]; 
return Value(equal(element(r4_123829, 0.0), k_123825));
}
// sound 195514
Value w23991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305487 = ({ const bool t305482 = (equal(get(G.S43_6761, NM(2540), SITE(207178)), Value(0.9)) && !truthy(get(G.S43_6761, NM(2546), SITE(207179)))); !t305482 ? Value(t305482) : ({ const Value t305480 = ({ const Value t305478 = global(NM(50), SITE(207180)); ({ const Value t305479[] = {G.TALKS_6760}; invoke(t305478, NM(112), SITE(207181), t305479, uint32_t(1)); }); }); ({ const Value t305481[] = {Value(function(w23992, "", 1, {}, 2))}; invoke(t305480, NM(597), SITE(207182), t305481, uint32_t(1)); }); }); }); !truthy(t305487) ? t305487 : ({ const Value t305485 = ({ const Value t305483 = global(NM(50), SITE(207183)); ({ const Value t305484[] = {G.MIX3_6757}; invoke(t305483, NM(112), SITE(207184), t305484, uint32_t(1)); }); }); ({ const Value t305486[] = {Value(function(w23993, "", 1, {}, 2))}; invoke(t305485, NM(597), SITE(207185), t305486, uint32_t(1)); }); }); });
}
// function 195613
Value w24013(const Call& c) { Globals& G = *now_; (void)c;     Value e_123946 = c[0]; 
{
Value q2_123952 = ({ Value t305626; t305626 = ({ const Value t305629 = ({ const Value t305627 = get(e_123946, NM(3868), SITE(207320)); ({ const Value t305628[] = {TX(19704)}; invoke(t305627, NM(2603), SITE(207321), t305628, uint32_t(1)); }); }); if (t305629.none()) goto L305625; get(t305629, NM(105), SITE(207322)); }); L305625: t305626; });
if (equal(({ Value t305631; t305631 = ({ const Value t305632 = q2_123952; if (t305632.none()) goto L305630; get(t305632, NM(124), SITE(207323)); }); L305630: t305631; }), TX(3026))) {
return call(G.toStart_7099, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t305649 = ({ const bool t305645 = (equal(({ Value t305634; t305634 = ({ const Value t305635 = q2_123952; if (t305635.none()) goto L305633; get(t305635, NM(124), SITE(207324)); }); L305633: t305634; }), TX(12309)) || equal(({ Value t305637; t305637 = ({ const Value t305638 = q2_123952; if (t305638.none()) goto L305636; get(t305638, NM(124), SITE(207325)); }); L305636: t305637; }), TX(278))); t305645 ? Value(t305645) : ({ const bool t305644 = equal(({ Value t305640; t305640 = ({ const Value t305641 = q2_123952; if (t305641.none()) goto L305639; get(t305641, NM(124), SITE(207326)); }); L305639: t305640; }), TX(3076)); !t305644 ? Value(t305644) : ({ const Value t305642 = G.evening2_6996; ({ const Value t305643[] = {get(q2_123952, NM(296), SITE(207327))}; invoke(t305642, NM(4394), SITE(207328), t305643, uint32_t(1)); }); }); }); }); truthy(t305649) ? t305649 : Value(equal(({ Value t305647; t305647 = ({ const Value t305648 = q2_123952; if (t305648.none()) goto L305646; get(t305648, NM(124), SITE(207329)); }); L305646: t305647; }), TX(19003))); }))) {
{
if (equal(get(q2_123952, NM(124), SITE(207330)), TX(19003))) {
(void)({ const Value t305650 = G.evening2_6996; ({ const Value t305651[] = {get(q2_123952, NM(296), SITE(207331))}; invoke(t305650, NM(4394), SITE(207332), t305651, uint32_t(1)); }); });
}
if (equal(get(q2_123952, NM(124), SITE(207333)), TX(12309))) {
(void)({ const Value t305652 = G.evening2_6996; ({ const Value t305653[] = {get(q2_123952, NM(296), SITE(207334))}; invoke(t305652, NM(4264), SITE(207335), t305653, uint32_t(1)); }); });
}
if (equal(get(q2_123952, NM(124), SITE(207336)), TX(278))) {
(void)({ Value t305655 = G.evening2_6996; ({ const double t305654 = num(get(q2_123952, NM(296), SITE(207337))); set(t305655, NM(255), Value(t305654), SITE(207338)); t305654; }); });
}
(void)(G.openK_6990 = TX(2));
(void)f6858(TX(3026), Value(true));
return f6862();
}
}
if (truthy(({ const bool t305659 = equal(({ Value t305657; t305657 = ({ const Value t305658 = q2_123952; if (t305658.none()) goto L305656; get(t305658, NM(124), SITE(207339)); }); L305656: t305657; }), TX(13892)); !t305659 ? Value(t305659) : get(G.evening2_6996, NM(1119), SITE(207340)); }))) {
return ({ const Value t305660[] = {glue({get(G.evening2_6996, NM(424), SITE(207341)), TX(19705)}), TX(2), Value(2500.0)}; call(G.say4_8456, undefined, t305660, uint32_t(3)); });
}
if (truthy(({ const bool t305664 = equal(({ Value t305662; t305662 = ({ const Value t305663 = q2_123952; if (t305663.none()) goto L305661; get(t305663, NM(124), SITE(207342)); }); L305661: t305662; }), TX(19706)); !t305664 ? Value(t305664) : get(G.evening2_6996, NM(760), SITE(207343)); }))) {
{
(void)({ Value t305666 = G.evening2_6996; ({ const double t305665 = num(get(q2_123952, NM(296), SITE(207344))); set(t305666, NM(2166), Value(t305665), SITE(207345)); t305665; }); });
(void)(G.openK_6990 = TX(2));
return f6858(TX(3026), Value(true));
}
}
if ((equal(({ Value t305668; t305668 = ({ const Value t305669 = q2_123952; if (t305669.none()) goto L305667; get(t305669, NM(124), SITE(207346)); }); L305667: t305668; }), TX(13892)) || equal(({ Value t305671; t305671 = ({ const Value t305672 = q2_123952; if (t305672.none()) goto L305670; get(t305672, NM(124), SITE(207347)); }); L305670: t305671; }), TX(14308)))) {
{
if (equal(get(q2_123952, NM(124), SITE(207348)), TX(13892))) {
(void)({ Value t305674 = G.pick6_7089; ({ const Value t305673 = get(q2_123952, NM(296), SITE(207349)); set(t305674, NM(478), t305673, SITE(207350)); t305673; }); });
} else {
(void)({ Value t305676 = get(G.pick6_7089, NM(1830), SITE(207352)); Value t305677 = get(G.pick6_7089, NM(104), SITE(207353)); ({ const Value t305675 = get(q2_123952, NM(296), SITE(207351)); put(t305676, t305677, t305675); t305675; }); });
}
(void)(G.openK_6990 = TX(2));
(void)call(G.keepPick_7090, undefined, nullptr, uint32_t(0));
return f6858(TX(3026), Value(true));
}
}
if (truthy(({ Value t305679; t305679 = ({ const Value t305681 = ({ const Value t305680 = q2_123952; if (t305680.none()) goto L305678; get(t305680, NM(124), SITE(207354)); }); ({ const Value t305682[] = {TX(19707)}; invoke(t305681, NM(201), SITE(207355), t305682, uint32_t(1)); }); }); L305678: t305679; }))) {
{
(void)({ Value t305686 = G.pick6_7089; Value t305687 = ({ const Value t305683 = get(q2_123952, NM(124), SITE(207357)); ({ const Value t305684[] = {Value(5.0)}; invoke(t305683, NM(74), SITE(207358), t305684, uint32_t(1)); }); }); ({ const double t305685 = num(get(q2_123952, NM(296), SITE(207356))); put(t305686, t305687, Value(t305685)); t305685; }); });
(void)(G.openK_6990 = TX(2));
(void)call(G.keepPick_7090, undefined, nullptr, uint32_t(0));
return f6858(TX(3026), Value(true));
}
}
if (equal(({ Value t305689; t305689 = ({ const Value t305690 = q2_123952; if (t305690.none()) goto L305688; get(t305690, NM(124), SITE(207359)); }); L305688: t305689; }), TX(3926))) {
{
if (({ double t305691 = num(get(G.tour_7079, NM(1849), SITE(207360))); !(t305691 == num(get(q2_123952, NM(296), SITE(207361)))); })) {
(void)call(G.togThree_6964, undefined, nullptr, uint32_t(0));
}
return f6858(G.sheet9_6985, Value(true));
}
}
}
if (truthy(({ const Value t305695 = ({ const Value t305692 = G.openK_6990; !truthy(t305692) ? t305692 : Value(!equal(G.sheet9_6985, TX(3502))); }); !truthy(t305695) ? t305695 : Value(!truthy(({ const Value t305693 = get(e_123946, NM(3868), SITE(207362)); ({ const Value t305694[] = {TX(5134)}; invoke(t305693, NM(2603), SITE(207363), t305694, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6990 = TX(2));
return f6858(G.sheet9_6985, Value(true));
}
}
Value b_123947 = ({ const Value t305696 = get(e_123946, NM(3868), SITE(207364)); ({ const Value t305697[] = {TX(19704)}; invoke(t305696, NM(2603), SITE(207365), t305697, uint32_t(1)); }); });
if (!truthy(b_123947)) {
return undefined;
}
const Value t305698 = get(b_123947, NM(105), SITE(207366)); needObject(t305698); Value p_123948 = get(t305698, NM(124), SITE(207367)); Value v_123949 = get(t305698, NM(296), SITE(207368)); const Value t305701 = listOf(({ const Value t305699 = p_123948; ({ const Value t305700[] = {TX(2883)}; invoke(t305699, NM(20), SITE(207369), t305700, uint32_t(1)); }); })); Value g_123950 = element(t305701, 0.0); Value k_123951 = element(t305701, 1.0);
if (equal(p_123948, TX(265))) {
{
if ((equal(G.sheet9_6985, TX(3502)) && equal(G.openK_6990, v_123949))) {
{
(void)(G.openK_6990 = TX(2));
return f6858(G.sheet9_6985, Value(true));
}
}
(void)(G.openK_6990 = v_123949);
(void)(G.openG_6991 = ({ const Value t305702[] = {v_123949, get(element(G.OPT_6992, v_123949), NM(220), SITE(207370))}; call(G.groupOf_7014, undefined, t305702, uint32_t(2)); }));
return f6858(G.sheet9_6985, Value(true));
}
}
if (equal(p_123948, TX(2397))) {
{
(void)(G.openG_6991 = (equal(G.openG_6991, v_123949) ? TX(2) : v_123949));
return f6858(G.sheet9_6985, Value(true));
}
}
if (equal(p_123948, TX(18638))) {
{
(void)({ const Value t305703 = G.more7_6993; ({ const Value t305704[] = {v_123949}; invoke(t305703, NM(307), SITE(207371), t305704, uint32_t(1)); }); });
return f6858(G.sheet9_6985, Value(true));
}
}
if ((!equal(p_123948, TX(79)) && !(equal(p_123948, TX(1448)) && equal(G.sheet9_6985, TX(3502))))) {
(void)(G.openK_6990 = TX(2));
}
if (equal(p_123948, TX(5330))) {
{
(void)(G.asking_7024 = (G.chosen_7025 = null));
(void)({ const Value t305705 = null; set(G.pad2_7150, NM(1069), t305705, SITE(207372)); t305705; });
return f6858(G.sheet9_6985, undefined);
}
}
if (equal(p_123948, TX(19708))) {
{
(void)(G.asking_7024 = (equal(G.asking_7024, v_123949) ? null : v_123949));
(void)({ const Value t305706 = null; set(G.pad2_7150, NM(1069), t305706, SITE(207373)); t305706; });
if (truthy(G.asking_7024)) {
(void)({ const Value t305707 = G.pad2_7150; ({ const Value t305708[] = {Value(function(w24014, "", 1, {}, 2)), Value(equal(G.asking_7024, TX(5255)))}; invoke(t305707, NM(2097), SITE(207374), t305708, uint32_t(2)); }); });
}
}
}
if (equal(p_123948, TX(19709))) {
{
(void)({ Value t305712 = G.rum_7149; ({ const Value t305711 = ({ const Value t305710 = ({ Value t305709 = G.POWER3_5599; element(t305709, get(get(G.S43_6761, NM(2566), SITE(207375)), NM(3606), SITE(207376))); }); truthy(t305710) ? t305710 : Value(1.0); }); set(t305712, NM(449), t305711, SITE(207377)); t305711; }); });
(void)({ const Value t305713 = G.rum_7149; invoke(t305713, NM(72), SITE(207378), nullptr, uint32_t(0)); });
(void)({ const bool t305714 = true; set(G.rum_7149, NM(2317), Value(t305714), SITE(207379)); t305714; });
}
}
if (equal(p_123948, TX(19710))) {
{
Value c2_123958 = ({ const Value t305715 = G.store4_5144; ({ const Value t305716[] = {TX(31), Value(object())}; invoke(t305715, NM(75), SITE(207380), t305716, uint32_t(2)); }); });
(void)eraseName(c2_123958, NM(16));
(void)({ const Value t305717 = G.store4_5144; ({ const Value t305718[] = {TX(31), c2_123958}; invoke(t305717, NM(76), SITE(207381), t305718, uint32_t(2)); }); });
(void)f6892();
}
}
if (equal(p_123948, TX(2687))) {
(void)(G.chosen_7025 = (equal(G.chosen_7025, v_123949) ? null : v_123949));
}
if (equal(p_123948, TX(19711))) {
{
Value m3_123959 = ({ const Value t305719 = global(NM(50), SITE(207382)); ({ const Value t305720[] = {({ const Value t305723 = ({ const Value t305721 = global(NM(50), SITE(207383)); ({ const Value t305722[] = {get(G.pad2_7150, NM(16), SITE(207384))}; invoke(t305721, NM(71), SITE(207385), t305722, uint32_t(1)); }); }); ({ const Value t305724[] = {Value(function(w24017, "", 1, {}, 2))}; invoke(t305723, NM(16), SITE(207386), t305724, uint32_t(1)); }); })}; invoke(t305719, NM(1380), SITE(207387), t305720, uint32_t(1)); }); });
if (truthy(v_123949)) {
(void)({ const Value t305728 = ({ const Value t305727 = ({ Arr* t305725 = array(2); spread(t305725, ({ const Value t305726[] = {element(m3_123959, v_123949)}; call(G.codes_5584, undefined, t305726, uint32_t(1)); })); t305725->push(G.chosen_7025); Value{t305725}; }); invoke(t305727, NM(17), SITE(207388), nullptr, uint32_t(0)); }); put(m3_123959, v_123949, t305728); t305728; });
}
(void)({ const Value t305729[] = {made(SHAPE(3287), {m3_123959})}; call(G.padPut_7051, undefined, t305729, uint32_t(1)); });
}
}
if (equal(g_123950, TX(31))) {
{
if ((equal(k_123951, TX(19712)) || equal(k_123951, TX(19713)))) {
(void)({ const Value t305730[] = {({ Obj* t305731 = object(2); { const Name k_ = nameOf(k_123951); t305731->put(k_, Value(num(v_123949))); } t305731->put(NM(16), Value(object())); Value{t305731}; })}; call(G.padPut_7051, undefined, t305730, uint32_t(1)); });
} else {
(void)({ const Value t305732[] = {({ Obj* t305733 = object(1); { const Name k_ = nameOf(k_123951); t305733->put(k_, (equal(k_123951, TX(2865)) ? v_123949 : Value(num(v_123949)))); } Value{t305733}; })}; call(G.padPut_7051, undefined, t305732, uint32_t(1)); });
}
}
}
if (equal(p_123948, TX(3249))) {
return ({ const Value t305737 = f6858(v_123949, Value(true)); truthy(t305737) ? t305737 : Value(({ const double t305736 = 0.0; set(({ const Value t305734 = G.shEl_6987; ({ const Value t305735[] = {TX(5135)}; invoke(t305734, NM(2575), SITE(207389), t305735, uint32_t(1)); }); }), NM(2576), Value(t305736), SITE(207390)); t305736; })); });
}
if (equal(p_123948, TX(19714))) {
{
if (truthy(({ const Value t305738 = G.shown2_6989; ({ const Value t305739[] = {v_123949}; invoke(t305738, NM(84), SITE(207391), t305739, uint32_t(1)); }); }))) { (void)({ const Value t305740 = G.shown2_6989; ({ const Value t305741[] = {v_123949}; invoke(t305740, NM(115), SITE(207392), t305741, uint32_t(1)); }); });
 } else { (void)({ const Value t305742 = G.shown2_6989; ({ const Value t305743[] = {v_123949}; invoke(t305742, NM(307), SITE(207393), t305743, uint32_t(1)); }); });
 }
Value n3_123963 = ({ const Value t305744 = G.shEl_6987; ({ const Value t305745[] = {glue({TX(19715), v_123949, TX(14272)})}; invoke(t305744, NM(2575), SITE(207394), t305745, uint32_t(1)); }); });
(void)({ const bool t305748 = !truthy(({ const Value t305746 = G.shown2_6989; ({ const Value t305747[] = {v_123949}; invoke(t305746, NM(84), SITE(207395), t305747, uint32_t(1)); }); })); set(n3_123963, NM(1158), Value(t305748), SITE(207396)); t305748; });
(void)({ const Value t305749 = b_123947; ({ const Value t305750[] = {TX(19716), ({ const Value t305751 = G.shown2_6989; ({ const Value t305752[] = {v_123949}; invoke(t305751, NM(84), SITE(207397), t305752, uint32_t(1)); }); })}; invoke(t305749, NM(106), SITE(207398), t305750, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_123950, TX(497))) {
{
(void)({ Value t305754 = get(G.S43_6761, NM(2503), SITE(207399)); ({ const double t305753 = num(v_123949); put(t305754, k_123951, Value(t305753)); t305753; }); });
(void)({ const Value t305755 = G.store4_5144; ({ const Value t305756[] = {TX(497), get(G.S43_6761, NM(2503), SITE(207400))}; invoke(t305755, NM(76), SITE(207401), t305756, uint32_t(2)); }); });
(void)({ const Value t305757 = G.pa_6743; ({ const Value t305758[] = {get(G.S43_6761, NM(2503), SITE(207402))}; invoke(t305757, NM(2574), SITE(207403), t305758, uint32_t(1)); }); });
(void)f6820();
if (!equal(k_123951, TX(4897))) {
(void)({ const Value t305759[] = {Value(function(w24019, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(207404)), undefined, t305759, uint32_t(2)); });
}
}
}
if ((equal(p_123948, TX(19717)) && !truthy(({ const Value t305760 = get(b_123947, NM(18), SITE(207405)); ({ const Value t305761[] = {TX(2612)}; invoke(t305760, NM(2082), SITE(207406), t305761, uint32_t(1)); }); })))) {
{
(void)f6818();
(void)({ const Value t305762 = G.drivers_5146; ({ const Value t305763[] = {Value(num(v_123949))}; invoke(t305762, NM(839), SITE(207407), t305763, uint32_t(1)); }); });
return ({ const Value t305764 = global(NM(2801), SITE(207408)); invoke(t305764, NM(4479), SITE(207409), nullptr, uint32_t(0)); });
}
}
if (equal(p_123948, TX(19718))) {
{
(void)f6818();
(void)({ const Value t305765 = G.drivers_5146; ({ const Value t305766[] = {TX(2)}; invoke(t305765, NM(307), SITE(207410), t305766, uint32_t(1)); }); });
return ({ const Value t305767 = global(NM(2801), SITE(207411)); invoke(t305767, NM(4479), SITE(207412), nullptr, uint32_t(0)); });
}
}
if (equal(p_123948, TX(19719))) {
{
if (!truthy(G.sureD_7062)) {
(void)(G.sureD_7062 = ({ const Value t305768[] = {Value(function(w24020, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207413)), undefined, t305768, uint32_t(2)); }));
} else {
{
(void)({ const Value t305769[] = {G.sureD_7062}; call(global(NM(1327), SITE(207414)), undefined, t305769, uint32_t(1)); });
(void)(G.sureD_7062 = Value(0.0));
(void)({ Value t305771 = G.S43_6761; ({ const Value t305770 = ({ 0.0; undefined; }); set(t305771, NM(2531), t305770, SITE(207415)); t305770; }); });
(void)({ const Value t305772 = G.drivers_5146; ({ const Value t305773[] = {get(get(G.drivers_5146, NM(219), SITE(207416)), NM(80), SITE(207417))}; invoke(t305772, NM(2582), SITE(207418), t305773, uint32_t(1)); }); });
return ({ const Value t305774 = global(NM(2801), SITE(207419)); invoke(t305774, NM(4479), SITE(207420), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_123948, TX(2615))) {
{
(void)({ const Value t305775[] = {glue({TX(19720), get(get(G.drivers_5146, NM(219), SITE(207422)), NM(91), SITE(207423)), TX(14552)}), ({ const Value t305776 = G.drivers_5146; invoke(t305776, NM(3664), SITE(207424), nullptr, uint32_t(0)); })}; call(global(NM(4499), SITE(207421)), undefined, t305775, uint32_t(2)); });
}
}
if (equal(p_123948, TX(19721))) {
{
(void)({ const Value t305777[] = {Value(function(w24021, "", 1, {b_123947}, 2))}; call(global(NM(4500), SITE(207425)), undefined, t305777, uint32_t(1)); });
return undefined;
}
}
if (equal(p_123948, TX(19488))) {
{
(void)({ Value t305779 = G.S43_6761; ({ const double t305778 = num(v_123949); set(t305779, NM(2546), Value(t305778), SITE(207426)); t305778; }); });
(void)({ const Value t305780 = G.store4_5144; ({ const Value t305781[] = {TX(19488), get(G.S43_6761, NM(2546), SITE(207427))}; invoke(t305780, NM(76), SITE(207428), t305781, uint32_t(2)); }); });
if (!truthy(get(G.S43_6761, NM(2546), SITE(207429)))) {
(void)f6824(Value(true));
}
(void)f6820();
}
}
if (equal(p_123948, TX(3248))) {
(void)f6854(Value(num(v_123949)), undefined);
}
if (equal(g_123950, TX(19722))) {
(void)f6853(k_123951, Value(num(v_123949)));
}
if (truthy(({ const Value t305787 = ({ const Value t305786 = ({ const Value t305785 = ({ const Value t305784 = get(G.S43_6761, NM(680), SITE(207430)); !truthy(t305784) ? t305784 : ({ const Value t305782 = listed({TX(2638), TX(3076), TX(19290), TX(3654), TX(5101), TX(19723)}); ({ const Value t305783[] = {p_123948}; invoke(t305782, NM(443), SITE(207431), t305783, uint32_t(1)); }); }); }); !truthy(t305785) ? t305785 : Value(!equal(v_123949, TX(4930))); }); !truthy(t305786) ? t305786 : Value(!equal(v_123949, TX(19278))); }); !truthy(t305787) ? t305787 : Value(!equal(v_123949, TX(19373))); }))) {
return undefined;
}
if ((equal(p_123948, TX(5043)) && !truthy(get(G.S43_6761, NM(680), SITE(207432))))) {
(void)f6807(v_123949, undefined);
}
if (equal(p_123948, TX(2638))) {
{
(void)({ Value t305791 = G.S43_6761; ({ const double t305790 = ({ Value t305789 = G.S43_6761; ({ const double t305788 = num(v_123949); set(t305789, NM(1450), Value(t305788), SITE(207433)); t305788; }); }); set(t305791, NM(57), Value(t305790), SITE(207434)); t305790; }); });
(void)({ const Value t305792 = G.store4_5144; ({ const Value t305793[] = {TX(2638), get(G.S43_6761, NM(57), SITE(207435))}; invoke(t305792, NM(76), SITE(207436), t305793, uint32_t(2)); }); });
(void)f6812(undefined);
if (equal(get(G.S43_6761, NM(603), SITE(207437)), TX(637))) {
(void)({ const Value t305794 = G.garage2_7085; ({ const Value t305795[] = {call(G.mineNow_6778, undefined, nullptr, uint32_t(0))}; invoke(t305794, NM(137), SITE(207438), t305795, uint32_t(1)); }); });
}
}
}
if (equal(p_123948, TX(3076))) {
{
(void)({ const Value t305796 = v_123949; set(G.S43_6761, NM(1913), t305796, SITE(207439)); t305796; });
(void)({ const Value t305797 = G.store4_5144; ({ const Value t305798[] = {TX(3076), v_123949}; invoke(t305797, NM(76), SITE(207440), t305798, uint32_t(2)); }); });
(void)f6829();
}
}
if (equal(p_123948, TX(19290))) {
{
(void)({ Value t305800 = G.S43_6761; ({ const double t305799 = num(v_123949); set(t305800, NM(2553), Value(t305799), SITE(207441)); t305799; }); });
(void)({ const Value t305801 = G.store4_5144; ({ const Value t305802[] = {TX(19290), Value(num(v_123949))}; invoke(t305801, NM(76), SITE(207442), t305802, uint32_t(2)); }); });
(void)f6829();
}
}
if (equal(p_123948, TX(3654))) {
{
(void)({ Value t305804 = G.S43_6761; ({ const double t305803 = num(v_123949); set(t305804, NM(1894), Value(t305803), SITE(207443)); t305803; }); });
(void)({ const Value t305805 = G.store4_5144; ({ const Value t305806[] = {TX(3654), Value(num(v_123949))}; invoke(t305805, NM(76), SITE(207444), t305806, uint32_t(2)); }); });
(void)f6820();
(void)({ Value t305808 = G.strip5_6753; ({ const Value t305807 = get(G.S43_6761, NM(1894), SITE(207445)); set(t305808, NM(1894), t305807, SITE(207446)); t305807; }); });
}
}
if (equal(p_123948, TX(1448))) {
{
(void)({ Value t305810 = G.S43_6761; ({ const double t305809 = num(v_123949); set(t305810, NM(956), Value(t305809), SITE(207447)); t305809; }); });
(void)({ const Value t305811 = G.store4_5144; ({ const Value t305812[] = {TX(1448), get(G.S43_6761, NM(956), SITE(207448))}; invoke(t305811, NM(76), SITE(207449), t305812, uint32_t(2)); }); });
(void)f6820();
}
}
if (equal(g_123950, TX(14672))) {
{
(void)({ const Value t305813 = G.tour_7079; ({ const Value t305814[] = {k_123951, Value(num(v_123949))}; invoke(t305813, NM(716), SITE(207450), t305814, uint32_t(2)); }); });
(void)({ const Value t305815 = G.tour_7079; invoke(t305815, NM(137), SITE(207451), nullptr, uint32_t(0)); });
if (equal(k_123951, TX(1968))) {
(void)call(G.homeland_6942, undefined, nullptr, uint32_t(0));
}
if ((equal(k_123951, TX(14675)) && ({ double t305816 = num(v_123949); (t305816 == G.MINE_2340); }))) {
return ({ f6858(TX(1718), Value(true)); (f6862()); });
}
}
}
if ((equal(p_123948, TX(19321)) && !truthy(get(G.S43_6761, NM(680), SITE(207452))))) {
{
Value n3_123965 = ({ const Value t305817 = G.tour_7079; ({ const Value t305818[] = {v_123949}; invoke(t305817, NM(4501), SITE(207453), t305818, uint32_t(1)); }); });
if (truthy(n3_123965)) {
{
(void)({ const Value t305819 = G.tour_7079; invoke(t305819, NM(137), SITE(207454), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6761, NM(1221), SITE(207455)), TX(3062))) {
{
(void)({ const Value t305820 = G.host4_6742; ({ const Value t305821[] = {TX(5101)}; invoke(t305820, NM(2528), SITE(207456), t305821, uint32_t(1)); }); });
(void)({ const Value t305822[] = {add(n3_123965, TX(19724)), TX(2), Value(4000.0)}; call(G.say4_8456, undefined, t305822, uint32_t(3)); });
}
}
(void)f6858(G.sheet9_6985, undefined);
if (!equal(get(G.S43_6761, NM(603), SITE(207457)), TX(3062))) {
(void)f6866(TX(3062), undefined);
}
return undefined;
}
}
}
}
if (equal(p_123948, TX(19725))) {
{
(void)({ const Value t305823 = G.tour_7079; invoke(t305823, NM(1390), SITE(207458), nullptr, uint32_t(0)); });
(void)({ const Value t305824 = G.tour_7079; invoke(t305824, NM(137), SITE(207459), nullptr, uint32_t(0)); });
}
}
if (equal(g_123950, TX(3010))) {
(void)({ const Value t305825[] = {v_123949}; call(G.toTab_7074, undefined, t305825, uint32_t(1)); });
}
if (equal(p_123948, TX(5050))) {
{
Value q2_123966 = G.came_7077;
(void)f6866(TX(637), undefined);
(void)({ const Value t305826 = G.garage2_7085; ({ const Value t305827[] = {TX(2385)}; invoke(t305826, NM(4485), SITE(207460), t305827, uint32_t(1)); }); });
(void)(G.came_7077 = made(SHAPE(3288), {TX(2385), q2_123966}));
if (truthy(get(G.pad2_7150, NM(220), SITE(207461)))) {
(void)(G.aim2_7138 = ({ const Value t305828[] = {TX(19726)}; call(G.__6734, undefined, t305828, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_123950, TX(767))) {
{
(void)({ Value t305830 = get(G.S43_6761, NM(233), SITE(207462)); ({ const double t305829 = num(v_123949); put(t305830, k_123951, Value(t305829)); t305829; }); });
(void)({ const Value t305831 = G.store4_5144; ({ const Value t305832[] = {TX(767), get(G.S43_6761, NM(233), SITE(207463))}; invoke(t305831, NM(76), SITE(207464), t305832, uint32_t(2)); }); });
if (equal(k_123951, TX(19727))) {
(void)({ const Value t305833 = G.report_247; ({ const Value t305834[] = {Value(num(v_123949))}; invoke(t305833, NM(639), SITE(207465), t305834, uint32_t(1)); }); });
}
(void)f6857();
if (equal(get(G.S43_6761, NM(603), SITE(207466)), TX(637))) {
(void)({ const Value t305835 = G.garage2_7085; ({ const Value t305836[] = {call(G.mineNow_6778, undefined, nullptr, uint32_t(0))}; invoke(t305835, NM(137), SITE(207467), t305836, uint32_t(1)); }); });
}
}
}
if (equal(g_123950, TX(19728))) {
{
(void)({ Value t305838 = get(G.S43_6761, NM(2566), SITE(207468)); ({ const double t305837 = num(v_123949); put(t305838, k_123951, Value(t305837)); t305837; }); });
(void)({ const Value t305839 = G.store4_5144; ({ const Value t305840[] = {TX(19728), get(G.S43_6761, NM(2566), SITE(207469))}; invoke(t305839, NM(76), SITE(207470), t305840, uint32_t(2)); }); });
(void)f6857();
if (equal(k_123951, TX(5355))) {
{
(void)({ const Value t305841 = TX(2); set(G.tilt_6983, NM(777), t305841, SITE(207471)); t305841; });
(void)call(G.tiltNow_6984, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_123948, TX(79))) {
{
Value l_123967 = ({ Arr* t305842 = array(1); spread(t305842, ({ const Value t305843 = get(get(G.S43_6761, NM(233), SITE(207472)), NM(271), SITE(207473)); truthy(t305843) ? t305843 : G.SIDE_STD_117; })); Value{t305842}; });
if (!truthy(v_123949)) {
(void)(l_123967 = null);
} else {
if (truthy(({ const Value t305844 = l_123967; ({ const Value t305845[] = {v_123949}; invoke(t305844, NM(443), SITE(207474), t305845, uint32_t(1)); }); }))) {
(void)(l_123967 = ({ const Value t305846 = l_123967; ({ const Value t305847[] = {Value(function(w24022, "", 1, {v_123949}, 2))}; invoke(t305846, NM(70), SITE(207475), t305847, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_123967, SITE(207476)), Value(8.0), 0)) {
(void)({ const Value t305848 = l_123967; ({ const Value t305849[] = {v_123949}; invoke(t305848, NM(2), SITE(207477), t305849, uint32_t(1)); }); });
}
}
}
(void)({ Value t305851 = get(G.S43_6761, NM(233), SITE(207478)); ({ const Value t305850 = l_123967; set(t305851, NM(271), t305850, SITE(207479)); t305850; }); });
(void)({ const Value t305852 = G.store4_5144; ({ const Value t305853[] = {TX(767), get(G.S43_6761, NM(233), SITE(207480))}; invoke(t305852, NM(76), SITE(207481), t305853, uint32_t(2)); }); });
(void)f6857();
}
}
if (equal(p_123948, TX(4844))) {
return f6910(Value(true));
}
if (equal(p_123948, TX(5101))) {
(void)({ const Value t305854 = G.RESET_7059; const Value t305855 = element(t305854, v_123949); call(t305855, t305854, nullptr, uint32_t(0)); });
}
if (equal(p_123948, TX(19723))) {
{
if (!truthy(G.sure2_7061)) {
{
(void)(G.sure2_7061 = ({ const Value t305856[] = {Value(function(w24023, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207482)), undefined, t305856, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t305857[] = {G.sure2_7061}; call(global(NM(1327), SITE(207483)), undefined, t305857, uint32_t(1)); });
(void)(G.sure2_7061 = Value(0.0));
(void)({ const double t305858 = 0.0; set(G.S43_6761, NM(702), Value(t305858), SITE(207484)); t305858; });
for (Walk t305859(({ const Value t305860 = global(NM(50), SITE(207485)); ({ const Value t305861[] = {G.RESET_7059}; invoke(t305860, NM(1411), SITE(207486), t305861, uint32_t(1)); }); })); t305859.next();) { Value f3_123969 = t305859.now();
(void)call(f3_123969, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6858(G.sheet9_6985, Value(true));
(void)f6862();
return undefined;
}
// function 196203
Value w24105(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124032 = c.fn->held_()[0];  Value c2_124041 = c[0]; 
return ({ Value t306125 = ({ Obj* t306119 = object(2); copyInto(t306119, ({ const Value t306120[] = {c2_124041}; call(G.aboutOf_7096, undefined, t306120, uint32_t(1)); })); t306119->put(NM(2071), ({ Value t306122; t306122 = ({ const Value t306124 = ({ const Value t306123[] = {get(c2_124041, NM(80), SITE(207745))}; call(G.heatBest_7109, undefined, t306123, uint32_t(1)); }); if (t306124.none()) goto L306121; get(t306124, NM(174), SITE(207746)); }); L306121: t306122; })); Value{t306119}; }); f5512(c2_124041, t306125, equal(c2_124041, on14_124032)); });
}
// function 196628
Value w24166(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124120 = c[0]; 
(void)(G.byPad_6852 = q2_124120);
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w37, "leafwork.js:84 function"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)f422, "trains.js:10 trainAt"},
{(const void*)f435, "shadows.js:27 out10"},
{(const void*)w483, "germanykit.js:10 area"},
{(const void*)f838, "roadlean.js:36 trip"},
{(const void*)f910, "massif.js:22 all6"},
{(const void*)f961, "figure.js:184 head2"},
{(const void*)w1243, "roadstop.js:37 function"},
{(const void*)w1255, "roadstop.js:55 function"},
{(const void*)w1319, "restplace.js:84 function"},
{(const void*)w1349, "stationlocal.js:62 function"},
{(const void*)g1374, "stationlocal.js:81 function"}, {(const void*)w1374, "stationlocal.js:81 function"},
{(const void*)g1379, "stationlocal.js:81 function"}, {(const void*)w1379, "stationlocal.js:81 function"},
{(const void*)w1419, "stationlocal.js:110 function"},
{(const void*)w1441, "stationlocal.js:124 function"},
{(const void*)w1546, "stationwild.js:19 function"},
{(const void*)g1563, "stationwild.js:30 function"}, {(const void*)w1563, "stationwild.js:30 function"},
{(const void*)g1634, "stationwild.js:57 function"}, {(const void*)w1634, "stationwild.js:57 function"},
{(const void*)f1752, "stationmoonrest.js:12 moonRest"},
{(const void*)g1814, "stationplays.js:46 bought"}, {(const void*)w1814, "stationplays.js:46 bought"},
{(const void*)g1825, "stationmoon.js:16 function"}, {(const void*)w1825, "stationmoon.js:16 function"},
{(const void*)f1899, "stationway.js:28 via"},
{(const void*)w1913, "stationway.js:58 function"},
{(const void*)f2014, "weather.js:241 fromReport"},
{(const void*)w2068, "roadcut.js:18 function"},
{(const void*)f2313, "roadview.js:409 glowOver"},
{(const void*)f2439, "roadview.js:634 at19"}, {(const void*)w2439, "roadview.js:634 at19"},
{(const void*)w2659, "roadview.js:366 function"},
{(const void*)w2670, "roadview.js:709 function"},
{(const void*)w2816, "nevadaview.js:327 X"},
{(const void*)f2835, "nevadaland.js:54 mirror6"},
{(const void*)w2836, "nevadaland.js:54 function"},
{(const void*)f2841, "nevadaland.js:62 r4"},
{(const void*)f2885, "nevadaland.js:155 stripFronts"},
{(const void*)f2981, "africalittles.js:6 graze"},
{(const void*)f3057, "africamarket.js:63 word5"},
{(const void*)w3088, "asiaview.js:116 function"},
{(const void*)w3102, "asiaview.js:154 function"},
{(const void*)w3182, "asiaplaces.js:87 function"},
{(const void*)f3252, "africaplaces.js:115 fronts9"}, {(const void*)w3252, "africaplaces.js:115 fronts9"},
{(const void*)f3254, "africaplaces.js:196 herder"},
{(const void*)f3261, "floridaview.js:64 shoals"},
{(const void*)w3374, "moonlock.js:40 function"},
{(const void*)w3387, "moonlock.js:61 function"},
{(const void*)f3535, "mooncity.js:175 water4"},
{(const void*)f3616, "moonsky.js:24 r4"}, {(const void*)w3616, "moonsky.js:24 r4"},
{(const void*)w3687, "moonrest.js:31 function"},
{(const void*)w3836, "japantokyo.js:135 function"},
{(const void*)f3874, "japantokyo.js:176 up6"},
{(const void*)f3891, "japantokyo.js:206 r4"},
{(const void*)f3926, "japantowns.js:28 machiya"},
{(const void*)w3928, "japantowns.js:30 function"},
{(const void*)w3993, "japanplaces.js:11 function"},
{(const void*)w4130, "earth.js:72 function"},
{(const void*)f4194, "earth.js:126 on14"},
{(const void*)f4195, "earth.js:129 facet"},
{(const void*)f4392, "borewall.js:8 age2"},
{(const void*)f4395, "borewall.js:11 wx"},
{(const void*)f4428, "fans.js:32 limb4"},
{(const void*)f4434, "fans.js:35 P15"},
{(const void*)w4505, "mend.js:19 function"},
{(const void*)w4570, "form3.js:21 function"},
{(const void*)w4576, "form3.js:28 function"},
{(const void*)f4654, "form3.js:117 fan2"},
{(const void*)f4688, "form3.js:172 top3"},
{(const void*)w4692, "form3.js:173 function"},
{(const void*)w4802, "storypeople.js:35 function"},
{(const void*)w4823, "meet.js:10 lanesEach"},
{(const void*)f4906, "gate.js:28 low9"},
{(const void*)f4916, "gate.js:49 gateLamps"},
{(const void*)w4991, "wetland.js:17 function"},
{(const void*)w5116, "solid.js:65 function"},
{(const void*)w5150, "solid.js:80 function"},
{(const void*)w5411, "ground.js:29 function"},
{(const void*)f5434, "body.js:43 lasts"},
{(const void*)f5497, "board.js:80 path4"},
{(const void*)f5521, "plume.js:10 thin2"},
{(const void*)f5564, "builder.js:90 put8"},
{(const void*)w5663, "story.js:524 standing3"},
{(const void*)f5771, "career.js:258 on14"},
{(const void*)w5864, "career.js:695 function"},
{(const void*)w5875, "career.js:721 function"},
{(const void*)f5903, "career.js:762 won"},
{(const void*)w5931, "career.js:860 function"},
{(const void*)w5986, "career.js:937 function"},
{(const void*)f6080, "shopcar.js:46 geo"},
{(const void*)w6082, "shopcar.js:50 function"},
{(const void*)f6091, "shopmarta.js:16 hang3"},
{(const void*)w6140, "shopunder.js:49 at"},
{(const void*)f6498, "shopshed.js:283 mostly"},
{(const void*)w6553, "shopacts.js:29 at"},
{(const void*)w6645, "shoplines.js:39 function"},
{(const void*)w6714, "shopbig.js:15 at"},
{(const void*)w7045, "draw.js:225 function"},
{(const void*)w7051, "draw.js:236 function"},
{(const void*)w7111, "draw.js:316 clear"},
{(const void*)f7193, "dials2.js:100 Q6"},
{(const void*)w7230, "dials2.js:208 function"},
{(const void*)w7256, "dials2.js:276 function"},
{(const void*)w7515, "dials.js:351 live"},
{(const void*)w7610, "dials.js:464 function"},
{(const void*)w7666, "clocks.js:17 v"},
{(const void*)w7679, "clocks.js:37 num"},
{(const void*)w7735, "clocks.js:227 chief"},
{(const void*)w7755, "clocks.js:251 face7"},
{(const void*)w7796, "report.js:9 constructor"},
{(const void*)w7875, "leafwork.js:14 span2"},
{(const void*)w7969, "paint.js:96 keeps"},
{(const void*)w8077, "traffic.js:16 shell"},
{(const void*)w8159, "traffic.js:216 lid"},
{(const void*)w8208, "traffic.js:288 face"},
{(const void*)w8309, "traffic.js:471 back"},
{(const void*)w8334, "traffic.js:511 back"},
{(const void*)w8341, "traffic.js:518 nose"},
{(const void*)w8442, "traffic.js:672 function"},
{(const void*)w8470, "eight.js:168 rear"},
{(const void*)w8532, "carlines.js:71 closePath"},
{(const void*)w8570, "bones.js:40 function"},
{(const void*)w8599, "dusk.js:32 function"},
{(const void*)f8601, "dusk.js:32 rest5"},
{(const void*)f8642, "carart.js:1455 f3"},
{(const void*)w8681, "carart.js:1502 dress"},
{(const void*)w8693, "young.js:6 function"},
{(const void*)w8717, "young.js:27 vent2"},
{(const void*)w8886, "street.js:357 dash"},
{(const void*)w8983, "icons.js:685 front"},
{(const void*)w8995, "cars3.js:8 rocker"},
{(const void*)w9016, "cars3.js:159 draw"},
{(const void*)w9035, "cars3.js:330 draw"},
{(const void*)w9082, "cars2.js:309 dash"},
{(const void*)w9108, "groupc.js:54 bonnet"},
{(const void*)w9121, "hoods.js:5 N3"},
{(const void*)w9131, "hoods.js:16 function"},
{(const void*)f9601, "germanyview.js:77 wAt"},
{(const void*)w9647, "germanchurches.js:23 function"},
{(const void*)w9811, "germanystation.js:72 function"},
{(const void*)w9822, "germanystation.js:96 function"},
{(const void*)w9870, "alpsview.js:67 function"},
{(const void*)f9886, "alpsview.js:85 foot8"}, {(const void*)w9886, "alpsview.js:85 foot8"},
{(const void*)w10103, "germanyland.js:144 firstOld"},
{(const void*)w10147, "germanylittles.js:4 one5"},
{(const void*)w10281, "roadfine.js:27 glazed"},
{(const void*)w10339, "roadcars.js:139 rgba"},
{(const void*)w10383, "roadkit.js:84 figureAt"},
{(const void*)w10426, "roadfast.js:77 function"},
{(const void*)w10463, "roadclose.js:79 horn"},
{(const void*)w10542, "roadhand.js:34 lane0"},
{(const void*)w10604, "roadround.js:28 past"},
{(const void*)w10624, "roadpast.js:62 near15"},
{(const void*)w10679, "traffic.js:92 zips"},
{(const void*)w10771, "roadage.js:76 function"},
{(const void*)f10789, "roadage.js:90 lights4"},
{(const void*)w10842, "roadage.js:168 function"},
{(const void*)w10888, "figure.js:39 sit"},
{(const void*)w10893, "figure.js:45 drive"},
{(const void*)w10942, "figure.js:94 read"},
{(const void*)w11011, "fauna.js:251 B_"},
{(const void*)w11016, "wildkin.js:9 function"},
{(const void*)w11044, "roadbeasts.js:59 fullAt"},
{(const void*)w11048, "nature.js:6 step"},
{(const void*)w11061, "roadside.js:39 want"},
{(const void*)w11291, "restplace.js:16 lookOf3"},
{(const void*)w11524, "stationlife.js:106 start"},
{(const void*)w11527, "stationlife.js:108 snd"},
{(const void*)w11578, "stationlife.js:177 function"},
{(const void*)w11597, "stationlife.js:201 block"},
{(const void*)w11602, "stationlife.js:204 solids"},
{(const void*)w11677, "stationlife.js:263 ladder"},
{(const void*)w11678, "stationlife.js:263 sign"},
{(const void*)w11788, "shopthings.js:1 brick"},
{(const void*)w11852, "cloudpaint.js:82 grown3"},
{(const void*)w11866, "cloudpaint.js:142 sc"},
{(const void*)w11880, "cloudpaint.js:174 function"},
{(const void*)w11932, "clouds.js:164 ask"},
{(const void*)w11983, "weather.js:171 soak"},
{(const void*)w12198, "shopthings.js:86 turbo"},
{(const void*)w12289, "shopwrecks.js:78 function"},
{(const void*)w12305, "shopwrecks.js:107 key"},
{(const void*)w12337, "cropforms.js:13 hopbine"},
{(const void*)w12534, "alpssights.js:24 function"},
{(const void*)f12577, "alpssights.js:92 ink2"},
{(const void*)w12624, "alpsvillage.js:65 overlift"},
{(const void*)w12649, "alpsland.js:12 function"},
{(const void*)w12702, "alpsregions.js:7 between3"},
{(const void*)w12731, "alpslittles.js:11 board3"},
{(const void*)w12792, "alps.js:49 species"},
{(const void*)w12822, "nevadaview.js:18 glow2"},
{(const void*)w12839, "nevadaview.js:37 head4"},
{(const void*)w12900, "nevadaview.js:235 hogans"},
{(const void*)w12950, "nevadaview.js:292 stall"},
{(const void*)w13030, "nevadaland.js:124 function"},
{(const void*)w13083, "nevadacanyon.js:14 rim"},
{(const void*)w13111, "nevadasights.js:8 function"},
{(const void*)w13199, "nevadasights.js:108 skihill"},
{(const void*)w13207, "nevadasights.js:117 shorehouses"},
{(const void*)w13233, "nevadasights.js:146 function"},
{(const void*)w13243, "nevadasights.js:157 feedlot"},
{(const void*)w13303, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13316, "nevadalittles.js:84 mapreaders"},
{(const void*)w13375, "nevadalittles.js:151 blast"},
{(const void*)f13425, "nevadacity.js:36 show4"},
{(const void*)w13465, "nevadacity.js:115 function"},
{(const void*)w13480, "nevada.js:27 species"},
{(const void*)w13487, "nevada.js:57 species"},
{(const void*)w13490, "nevada.js:92 function"},
{(const void*)w13634, "africalittles.js:65 maizewomen"},
{(const void*)w13677, "africaview.js:7 wide2"},
{(const void*)w13701, "africaview.js:31 school"},
{(const void*)w13738, "africaview.js:64 waterfall"},
{(const void*)f13743, "africaview.js:67 dome3"},
{(const void*)w13762, "africaview.js:151 shop"},
{(const void*)w13802, "stalls.js:42 K_"},
{(const void*)w13803, "africamarket.js:5 seller"},
{(const void*)w13810, "africamarket.js:10 function"},
{(const void*)w13925, "asiaview.js:63 banj"},
{(const void*)w13948, "asiaview.js:80 heads"},
{(const void*)w14081, "asiaplaces.js:16 toddy"},
{(const void*)w14171, "asiaplaces.js:235 function"},
{(const void*)w14183, "asiaplaces.js:248 noviceride"},
{(const void*)w14362, "africa.js:117 dry"},
{(const void*)w14381, "asiabazaar.js:8 sit"},
{(const void*)w14413, "asiabazaar.js:32 function"},
{(const void*)w14445, "asiabazaar.js:72 function"},
{(const void*)w14479, "asia.js:36 function"},
{(const void*)w14510, "floridaview.js:12 small6"},
{(const void*)w14615, "floridaview.js:213 function"},
{(const void*)w14628, "floridaview.js:233 beachcart"},
{(const void*)w14799, "floridaplaces.js:209 function"},
{(const void*)f14859, "floridaplaces.js:272 x"},
{(const void*)f14894, "floridacity.js:23 r4"},
{(const void*)w14899, "floridacity.js:25 at"},
{(const void*)f14975, "florida.js:152 clear2"},
{(const void*)w15112, "moontown.js:56 swing"},
{(const void*)w15150, "moontown.js:100 stall"},
{(const void*)w15215, "mooncity.js:127 still6"},
{(const void*)w15252, "moonsky.js:62 lamp6"},
{(const void*)w15279, "moonlockview.js:35 sum2"},
{(const void*)w15297, "moonlockview.js:122 lockHull"},
{(const void*)w15342, "moonstation.js:37 function"},
{(const void*)w15378, "dreamview.js:23 who"},
{(const void*)f15419, "dreamview.js:141 g"},
{(const void*)w15494, "japankit.js:50 function"},
{(const void*)w15505, "japankit.js:80 rope"},
{(const void*)w15537, "japankit.js:116 at19"},
{(const void*)w15565, "japantokyo.js:32 nightTex"},
{(const void*)f15637, "japanplaces.js:23 low9"}, {(const void*)w15637, "japanplaces.js:23 low9"},
{(const void*)w15713, "japanplaces.js:99 surf"},
{(const void*)w15795, "japanlittles.js:93 postbox"},
{(const void*)w15926, "japan.js:91 function"},
{(const void*)w16202, "portal.js:6 mixc8"},
{(const void*)w16227, "sites.js:27 box"},
{(const void*)w16277, "sites.js:98 bus"},
{(const void*)w16322, "sites.js:146 function"},
{(const void*)w16556, "moon.js:112 function"},
{(const void*)w16601, "moon.js:146 function"},
{(const void*)w16642, "moon.js:158 function"},
{(const void*)w16651, "moon.js:161 function"},
{(const void*)f16725, "moon.js:238 P15"},
{(const void*)w16835, "loose.js:46 mark"},
{(const void*)w16846, "cast.js:32 list"},
{(const void*)f16969, "scene.js:159 deep4"},
{(const void*)w17074, "scene.js:254 function"},
{(const void*)f17083, "scene.js:264 B14"},
{(const void*)w17111, "scene.js:289 function"},
{(const void*)w17115, "scene.js:291 function"},
{(const void*)w17241, "scene.js:461 function"},
{(const void*)w17258, "sky.js:36 got"},
{(const void*)w17294, "pen.js:30 g"},
{(const void*)w17378, "out.js:54 function"},
{(const void*)w17391, "fleet.js:14 carries"},
{(const void*)w17444, "mirror.js:32 function"},
{(const void*)w17500, "moonview.js:47 function"},
{(const void*)w17518, "moonview.js:75 function"},
{(const void*)w17630, "rear.js:6 tall"},
{(const void*)w17693, "view.js:63 function"},
{(const void*)f17751, "view.js:167 front7"},
{(const void*)f17803, "cab.js:51 out10"}, {(const void*)w17803, "cab.js:51 out10"},
{(const void*)w17818, "cab.js:79 function"},
{(const void*)w17826, "glass.js:12 chance"},
{(const void*)w17832, "glass.js:19 still"},
{(const void*)w17839, "glass.js:54 function"},
{(const void*)w17845, "glass.js:84 function"},
{(const void*)w17911, "scene.js:141 heads"},
{(const void*)w17955, "scene.js:287 busy"},
{(const void*)w18061, "crash.js:9 hex12"},
{(const void*)w18074, "crash.js:43 speed"},
{(const void*)w18197, "carbook.js:15 has7"},
{(const void*)w18607, "surroundlife.js:15 function"},
{(const void*)w18640, "surroundlife.js:49 function"},
{(const void*)w18733, "surroundlife.js:147 function"},
{(const void*)w18744, "surroundlife.js:159 function"},
{(const void*)w18746, "surroundlife.js:161 function"},
{(const void*)w18822, "surroundlife.js:212 function"},
{(const void*)w18832, "surround.js:41 function"},
{(const void*)w18887, "surround.js:98 function"},
{(const void*)w18957, "surround.js:164 function"},
{(const void*)w18986, "surround.js:194 spl"},
{(const void*)w19003, "surround.js:224 function"},
{(const void*)w19074, "station.js:76 function"},
{(const void*)g19080, "station.js:87 live_"}, {(const void*)w19080, "station.js:87 live_"},
{(const void*)w19149, "station.js:216 breeze"},
{(const void*)w19353, "stage.js:131 straps"},
{(const void*)w19367, "stage.js:164 clock"},
{(const void*)w19472, "venue.js:157 function"},
{(const void*)w19661, "roadfeel.js:9 step"},
{(const void*)w19700, "tour.js:74 function"},
{(const void*)w19719, "tour.js:103 event"},
{(const void*)w19720, "tour.js:105 drink"},
{(const void*)w20076, "story.js:101 lines"},
{(const void*)w20102, "story.js:148 then"},
{(const void*)w20179, "story.js:281 none"},
{(const void*)w20229, "story.js:366 tease"},
{(const void*)w20346, "career.js:79 carName"},
{(const void*)f20413, "career.js:242 mid6"},
{(const void*)w20429, "career.js:276 isRival"},
{(const void*)w20506, "career.js:466 function"},
{(const void*)w20662, "career.js:604 function"},
{(const void*)w20724, "career.js:707 isThere"},
{(const void*)w20747, "career.js:901 function"},
{(const void*)w20806, "career.js:1007 function"},
{(const void*)w20918, "career.js:1072 here"},
{(const void*)w20945, "careerrun.js:21 open"},
{(const void*)w20993, "careerrun.js:118 slip"},
{(const void*)w21057, "shoprudy.js:76 pumping"},
{(const void*)w21071, "shopcar.js:19 page4"},
{(const void*)w21074, "shopcar.js:33 function"},
{(const void*)w21136, "shopollie.js:1 BEAM"},
{(const void*)w21287, "shopollie.js:177 function"},
{(const void*)w21448, "shophome.js:37 helmet"},
{(const void*)w21484, "shophome.js:96 function"},
{(const void*)w21543, "shophome.js:144 function"},
{(const void*)w21641, "shopshed.js:111 at"},
{(const void*)w21693, "shopacts.js:8 S39"},
{(const void*)w21826, "shoplife.js:48 at"},
{(const void*)w21833, "shoplife.js:52 function"},
{(const void*)w21864, "shopvoice.js:40 function"},
{(const void*)w21882, "shopsound.js:5 db4"},
{(const void*)f21896, "shopsound.js:30 read7"},
{(const void*)w21979, "shop.js:64 S44"},
{(const void*)w22000, "shop.js:92 function"},
{(const void*)w22003, "shop.js:92 function"},
{(const void*)w22101, "shopdeal.js:48 back"},
{(const void*)w22196, "shopfilm.js:59 kept16"},
{(const void*)w22231, "firstplaces.js:68 function"},
{(const void*)w22276, "firstplaces.js:134 truck2"},
{(const void*)w22288, "firstplaces.js:158 function"},
{(const void*)w22398, "firstevening.js:181 function"},
{(const void*)w22426, "tin.js:39 constructor"},
{(const void*)w22470, "tin.js:107 tin"},
{(const void*)w22527, "weekcard.js:27 mid5"},
{(const void*)w22620, "weekcard.js:120 function"},
{(const void*)w22640, "weekcard.js:133 live"},
{(const void*)w22641, "weekcard.js:134 oil"},
{(const void*)w22710, "weekcard.js:181 back"},
{(const void*)w22711, "weekcard.js:182 live"},
{(const void*)w22814, "storyart.js:68 function"},
{(const void*)w22815, "storyart.js:68 function"},
{(const void*)w22846, "storyart.js:93 function"},
{(const void*)w22877, "storyart.js:106 towerin"},
{(const void*)w22942, "storyart.js:137 back"},
{(const void*)w23050, "storyart.js:193 live"},
{(const void*)w23182, "storyart.js:263 bake"},
{(const void*)w23331, "roadcards.js:79 live"},
{(const void*)w23380, "roadcards.js:114 bake"},
{(const void*)w23428, "careerview.js:95 function"},
{(const void*)w23441, "careerview.js:115 function"},
{(const void*)w23469, "careerview.js:147 function"},
{(const void*)w23495, "careerview.js:175 main"},
{(const void*)w23511, "careerview.js:193 function"},
{(const void*)w23533, "careerview.js:211 function"},
{(const void*)w23724, "main.js:266 upUp"},
{(const void*)w23798, "main.js:315 function"},
{(const void*)w23909, "main.js:425 function"},
{(const void*)w23915, "main.js:426 function"},
{(const void*)w23991, "main.js:477 sound"},
{(const void*)w24013, "main.js:498 function"},
{(const void*)w24105, "main.js:563 function"},
{(const void*)w24166, "main.js:637 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
