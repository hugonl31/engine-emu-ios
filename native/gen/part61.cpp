#include "game.hpp"
// plainOf 9408
Value f35(Value sh4_8872, Value far8_8873) { Globals& G = *now_; if (missing(far8_8873)) far8_8873 = Value(false); 
Value kept17_8874 = (truthy(far8_8873) ? G.roughs_286 : G.plains_285);
Value p_8875 = ({ const Value t475 = kept17_8874; ({ const Value t476[] = {sh4_8872}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8875; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8875;
}
(void)({ const Value t478 = kept17_8874; ({ const Value t479[] = {sh4_8872, (p_8875 = sh4_8872)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8876 = get(sh4_8872, NM(51), SITE(243));
if ((!truthy(all6_8876) || less(lengthOf(all6_8876, SITE(244)), Value(4.0), 0))) {
return p_8875;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8876}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8877 = element(t481, 0.0); Value x12_8878 = element(t481, 1.0); Value y02_8879 = element(t481, 2.0); Value y12_8880 = element(t481, 3.0); double G22_8881 = ({ double t483 = ({ double t482 = (num(y12_8880) - num(y02_8879)); Jmax(t482, ((num(x12_8878) - num(x02_8877)) * 0.7)); }); (t483 / (truthy(far8_8873) ? 40.0 : G.FINE__287)); });
if (!(G22_8881 > 0.0)) {
return p_8875;
}
double W9_8882 = (std::ceil(((num(x12_8878) - num(x02_8877)) / G22_8881)) + 2.0); double H7_8883 = (std::ceil(((num(y12_8880) - num(y02_8879)) / G22_8881)) + 2.0); Value M7_8884 = ({ const Value t484[] = {Value((W9_8882 * H7_8883))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8876); t485.next();) { Value l_8888 = t485.now();
{ double j_8889 = 1.0;
for (; (j_8889 < (H7_8883 - 1.0)); (j_8889 = (j_8889 + 1.0))) {
{
Value y_8890 = add(y02_8879, Value(((j_8889 - 0.5) * G22_8881))); Value c2_8891 = Value(array());
{ double i_8892 = 0.0; double k_8893 = (num(lengthOf(l_8888, SITE(246))) - 1.0);
for (; ({ double t489 = i_8892; less(Value(t489), lengthOf(l_8888, SITE(247)), 0); }); (void)(k_8893 = ({ const double t487 = i_8892; i_8892 = (t487 + 1.0); t487; }))) {
{
Value a2_8894 = element(l_8888, k_8893); Value b_8895 = element(l_8888, i_8892);
if (({ bool t490 = less(element(a2_8894, 1.0), y_8890, 1); !(t490 == less(element(b_8895, 1.0), y_8890, 1)); })) {
(void)({ const Value t491 = c2_8891; ({ const Value t492[] = {({ Value t497 = element(a2_8894, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8895, 0.0); (num(t493) - num(element(a2_8894, 0.0))); }); (t494 * (num(y_8890) - num(element(a2_8894, 1.0)))); }); (t496 / ({ Value t495 = element(b_8895, 1.0); (num(t495) - num(element(a2_8894, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8891; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8898 = 0.0;
for (; ({ double t501 = (e_8898 + 1.0); less(Value(t501), lengthOf(c2_8891, SITE(250)), 0); }); (void)(e_8898 = (e_8898 + 2.0))) {
{
double a2_8899 = (((num(element(c2_8891, e_8898)) - num(x02_8877)) / G22_8881) + 0.5); double b_8900 = (((num(element(c2_8891, (e_8898 + 1.0))) - num(x02_8877)) / G22_8881) + 0.5);
double m3_8901 = std::ceil(a2_8899); double n4_8902 = (std::ceil(b_8900) - 1.0);
if (({ double t502 = n4_8902; (t502 < m3_8901); })) {
(void)(m3_8901 = (n4_8902 = Jround(((a2_8899 + b_8900) / 2.0))));
}
{ double i_8903 = Jmax(1.0, m3_8901);
for (; ({ double t504 = i_8903; (t504 <= Jmin((W9_8882 - 2.0), n4_8902)); }); (i_8903 = (i_8903 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8884, Value(({ double t505 = (j_8889 * W9_8882); (t505 + i_8903); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8885 = Value(array());
if (!f39(M7_8884, W9_8882, H7_8883, 1.0, (W9_8882 - 1.0), out10_8885, 0.0)) {
return p_8875;
}
Value n3_8886 = Value(0.0); Value was_8887 = Value(0.0);
for (Walk t507(out10_8885); t507.next();) { Value l_8904 = t507.now();
(void)(n3_8886 = ({ Value t508 = n3_8886; add(t508, add(lengthOf(l_8904, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8876); t509.next();) { Value l_8905 = t509.now();
(void)(was_8887 = ({ Value t510 = was_8887; add(t510, add(lengthOf(l_8905, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8886; less(t511, Value((num(was_8887) * 0.8)), 1); })) {
return p_8875;
}
(void)(p_8875 = made(SHAPE(3), {({ const Value t512 = out10_8885; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8877, Value(G22_8881), y02_8879}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8875, NM(51), SITE(254))); t514.next();) { Value l_8909 = t514.now();
{
double a2_8910 = 0.0;
{ double i_8911 = 0.0; double j_8912 = (num(lengthOf(l_8909, SITE(255))) - 1.0);
for (; ({ double t517 = i_8911; less(Value(t517), lengthOf(l_8909, SITE(256)), 0); }); (void)(j_8912 = ({ const double t515 = i_8911; i_8911 = (t515 + 1.0); t515; }))) {
(void)(a2_8910 = ({ double t521 = a2_8910; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8909, j_8912), 0.0); (num(t518) * num(element(element(l_8909, i_8911), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8909, i_8911), 0.0); (num(t519) * num(element(element(l_8909, j_8912), 1.0))); })); })); }));
} }
if ((a2_8910 > 0.0)) {
(void)({ const Value t522 = l_8909; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8874; ({ const Value t524[] = {sh4_8872, p_8875}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8875;
}
// haul 10787
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9094 = c[0]; Value put7_9095 = c[1]; const Value t772 = listOf(c[2]); Value x02_9096 = element(t772, 0.0); Value y02_9097 = element(t772, 1.0); Value size2_9098 = element(t772, 2.0); Value S44_9099 = element(t772, 3.0); Value TT_9100 = element(t772, 4.0); 
double k_9101 = (num(size2_9098) / 340.0); Value uv_9102 = Value(function(w67, "uv", 3, {kind3_9094, x02_9096, Value(k_9101), S44_9099, y02_9097, TT_9100}, 2));


if (equal(kind3_9094, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9095, uv_9102);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9095, uv_9102);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9095, uv_9102);
}
} else {
if (equal(kind3_9094, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9095, uv_9102);
} else {
if (equal(kind3_9094, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9095, uv_9102);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9095, uv_9102);
double N8_9139 = 8.0; double z0_9140 = (-24.0); double z1_9141 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9142 = t773.now();
{
Value ring7_9143 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9139 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9139)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9144 = 98.0;
{ double i_9150 = 0.0;
for (; (i_9150 < N8_9139); (i_9150 = (i_9150 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9143, i_9150)); Value a2_9151 = element(t777, 0.0); Value b_9152 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9143, (i_9150 + 1.0))); Value c2_9153 = element(t778, 0.0); Value d_9154 = element(t778, 1.0); Value nn_9155 = ({ const Value t779[] = {listed({Value((num(add(a2_9151, c2_9153)) / 2.0)), Value((num(add(b_9152, d_9154)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9156 = listed({listed({a2_9151, b_9152, Value(z0_9140)}), listed({a2_9151, b_9152, Value(z1_9141)}), listed({c2_9153, d_9154, Value(z1_9141)}), listed({c2_9153, d_9154, Value(z0_9140)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9157 = t780.now();
{
const Value t781 = listOf(element(l_9156, q2_9157)); Value x_9158 = element(t781, 0.0); Value y_9159 = element(t781, 1.0); Value z_9160 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9142, x_9158), add(Value(Y_9144), y_9159), z_9160}), ({ const Value t783[] = {TX(79), Value(((num(z_9160) - z0_9140) / (z1_9141 - z0_9140))), Value(f73(y_9159))}; call(uv_9102, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9155}; call(put7_9095, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9140), Value(1.0)}), listed({Value(z1_9141), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9161 = element(t785, 0.0); Value s2_9162 = element(t785, 1.0);
{ double i_9163 = 1.0;
for (; (i_9163 < (N8_9139 - 1.0)); (i_9163 = (i_9163 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9163), Value((i_9163 + 1.0))})); t787.next();) { Value q2_9164 = t787.now();
{
const Value t788 = listOf(element(ring7_9143, q2_9164)); Value x_9165 = element(t788, 0.0); Value y_9166 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9142, x_9165), add(Value(Y_9144), y_9166), z_9161}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9162) * num(x_9165)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9166))}; call(uv_9102, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9162)))})}; call(put7_9095, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9094, TX(84))) {
{
double N8_9167 = 8.0; double M7_9168 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9169 = t791.now();
{

{ double i_9179 = 0.0;
for (; (i_9179 < N8_9167); (i_9179 = (i_9179 + 1.0))) {
{ double j_9180 = 0.0;
for (; (j_9180 < M7_9168); (j_9180 = (j_9180 + 1.0))) {
{
Value a2_9181 = ({ double t794 = i_9179; f74(t794, j_9180, N8_9167, M7_9168, m3_9169); }); Value b_9182 = ({ double t795 = (i_9179 + 1.0); f74(t795, j_9180, N8_9167, M7_9168, m3_9169); }); Value c2_9183 = ({ double t796 = (i_9179 + 1.0); f74(t796, (j_9180 + 1.0), N8_9167, M7_9168, m3_9169); }); Value d_9184 = ({ double t797 = i_9179; f74(t797, (j_9180 + 1.0), N8_9167, M7_9168, m3_9169); });
for (Walk t798(listed({(truthy(j_9180) ? listed({a2_9181, b_9182, c2_9183}) : null), ((j_9180 < (M7_9168 - 1.0)) ? listed({a2_9181, c2_9183, d_9184}) : null)})); t798.next();) { Value t_9185 = t798.now();
for (Walk t799(({ const Value t800 = t_9185; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9186 = t799.now();
(void)({ const Value t801[] = {get(q2_9186, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9186, NM(125), SITE(396))); const Value t802r = call(uv_9102, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9186, NM(126), SITE(397))}; call(put7_9095, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9187 = 0.0;
for (; (e_9187 < 12.0); (e_9187 = (e_9187 + 1.0))) {
{
double z_9188 = ((-20.0) + ((72.0 * Jmod(e_9187, 6.0)) / 5.0)); double y_9189 = ((e_9187 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9187), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9187), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9190 = ((e_9187 < 6.0) ? 24.0 : 38.0); double w_9191 = 17.0; double h4_9192 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9187), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9193 = ((e_9187 < 6.0) ? 5.0 : 6.0); double t_9194 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9187), add(m3_9169, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9187, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9187, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9195 = (num(m3_9169) * (o_9190 - ((w_9191 * std::fabs(std::sin(t_9194))) * 0.4))); double dx_9196 = ((num(m3_9169) * w_9191) * std::sin(t_9194)); double dz_9197 = (w_9191 * std::cos(t_9194));
(void)({ Value t812 = (truthy(Jmod(e_9187, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9195 - dx_9196)), Value(y_9189), Value((z_9188 - dz_9197))}), listed({Value((X_9195 + dx_9196)), Value(y_9189), Value((z_9188 + dz_9197))}), listed({Value(((X_9195 + dx_9196) + ((num(m3_9169) * out10_9193) * 0.6))), Value((y_9189 + h4_9192)), Value((z_9188 + dz_9197))}), listed({Value(((X_9195 - dx_9196) + ((num(m3_9169) * out10_9193) * 0.6))), Value((y_9189 + h4_9192)), Value((z_9188 - dz_9197))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9169, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9095, uv_9102); });
}
} }
}
}
}
} else {
if (equal(kind3_9094, TX(87))) {
{
double R6_9199 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9210 = element(t815, 0.0); Value q2_9211 = element(t815, 1.0);
{
double z_9212 = (13.0 - (num(element(q2_9211, 0.0)) * 0.62)); Value y_9213 = element(q2_9211, 1.0); double x_9214 = (num(element(q2_9211, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9210), 7.0))), x_9214, y_9213, z_9212, R6_9199, R6_9199, put7_9095, uv_9102);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9210), 7.0))); Value t818 = listed({listed({Value(x_9214), Value((num(y_9213) - R6_9199)), Value((z_9212 - R6_9199))}), listed({Value(x_9214), Value((num(y_9213) - R6_9199)), Value((z_9212 + R6_9199))}), listed({Value(x_9214), add(y_9213, Value(R6_9199)), Value((z_9212 + R6_9199))}), listed({Value(x_9214), add(y_9213, Value(R6_9199)), Value((z_9212 - R6_9199))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9095, uv_9102); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9215 = element(t820, 0.0); Value b_9216 = element(t820, 1.0); Value c2_9217 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9218 = t821.now();
{
double s2_9219 = ((equal(i_9218, Value(1.0)) || equal(i_9218, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9220 = less(i_9218, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9219 * num(a2_9215))), Value((top3_9220 ? 268.0 : 74.0)), Value(((top3_9220 ? 14.0 : 30.0) + (s2_9219 * num(b_9216))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9102, undefined, t823, uint32_t(3)); }), c2_9217, Value(0.0), (equal(c2_9217, Value(6.0)) ? listed({Value((s2_9219 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9219 * 0.45))}))}; call(put7_9095, undefined, t822, uint32_t(5)); });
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
// at19 16243
Value f150(double i_9576, Value shut3_9570, Value p_9569, Value n3_9571) { 
return (truthy(shut3_9570) ? element(p_9569, Jmod(num(add(Value(i_9576), n3_9571)), num(n3_9571))) : element(p_9569, i_9576));
}
// function 19502
Value w179(const Call& c) { (void)c;     Value f3_9858 = c[0]; 
return Value(equal(get(f3_9858, NM(83), SITE(1154)), TX(197)));
}
// leg3 19733
Value f189(double n3_9990, Value l_9985, Value hips2_9986, Value J4_9982, Value o_9983) { Globals& G = *now_; 
if (!truthy(n3_9990)) {
(void)({ const Value t2710 = l_9985; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_9990), Value(1.0), hips2_9986})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_9985; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_9990), ({ const Value t2714[] = {element(get(J4_9982, NM(258), SITE(1246)), n3_9990)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_9983, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_9985; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_9990), ({ const Value t2717[] = {element(get(J4_9982, NM(258), SITE(1249)), n3_9990)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_9985; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_9990), Value(1.0), ({ const Value t2720[] = {element(get(J4_9982, NM(258), SITE(1251)), n3_9990)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// function 23916
Value w292(const Call& c) { (void)c;     Value t_10698 = c[0]; 
return ({ const Value t3978 = t_10698; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// roof 39686
Value w489(const Call& c) { (void)c;   const Value snow2_11900 = c.fn->held_()[0]; const Value mat5_11895 = c.fn->held_()[1];  Value q2_11945 = c[0]; 
return ({ const Value t6785 = snow2_11900; truthy(t6785) ? t6785 : ({ const Value t6783 = ({ const Value t6782 = get(mat5_11895, NM(575), SITE(4244)); truthy(t6782) ? t6782 : mat5_11895; }); ({ const Value t6784[] = {q2_11945}; call(t6783, undefined, t6784, uint32_t(1)); }); }); });
}
// function 39781
Value w502(const Call& c) { (void)c;   const Value c2_11885 = c.fn->held_()[0]; const Value r4_12034 = c.fn->held_()[1]; const Value css12_11886 = c.fn->held_()[2]; const Value q2_12035 = c.fn->held_()[3];  Value g_12044 = c[0]; Value e_12045 = c[1]; 
(void)({ const Value t6935 = c2_11885; invoke(t6935, NM(119), SITE(4309), nullptr, uint32_t(0)); });
{ double k_12046 = 0.0;
for (; ({ double t6937 = k_12046; less(Value(t6937), lengthOf(g_12044, SITE(4310)), 0); }); (void)(k_12046 = (k_12046 + 2.0))) {
(void)({ const Value t6938 = c2_11885; ({ const Value t6939[] = {element(g_12044, k_12046), element(g_12044, (k_12046 + 1.0)), r4_12034, r4_12034}; invoke(t6938, NM(120), SITE(4311), t6939, uint32_t(4)); }); });
} }
(void)({ const Value t6941 = ({ const Value t6940[] = {q2_12035, Value((num(e_12045) / 20.0))}; call(css12_11886, undefined, t6940, uint32_t(2)); }); set(c2_11885, NM(27), t6941, SITE(4312)); t6941; });
(void)({ const Value t6942 = c2_11885; invoke(t6942, NM(204), SITE(4313), nullptr, uint32_t(0)); });
return undefined;
}
// skyAt2 40367
Value f532(double u_12405, double w_12364, Value f3_12342, Value L5_12337, double el2_12368, Value mixc18_12336, Value here3_12346) { Globals& G = *now_; 
double x_12406 = (((u_12405 - 0.5) * w_12364) / num(f3_12342)); Value q2_12407 = (truthy(get(L5_12337, NM(602), SITE(4852))) ? ({ const Value t7709 = L5_12337; ({ const Value t7710[] = {Value(x_12406), Value(el2_12368)}; invoke(t7709, NM(602), SITE(4850), t7710, uint32_t(2)); }); }) : ({ const Value t7711 = L5_12337; ({ const Value t7712[] = {Value(u_12405)}; invoke(t7711, NM(626), SITE(4851), t7712, uint32_t(1)); }); }));
return ({ const Value t7713[] = {q2_12407, ({ const Value t7714[] = {get(L5_12337, NM(579), SITE(4853)), get(L5_12337, NM(13), SITE(4854)), Value(0.4)}; call(mixc18_12336, undefined, t7714, uint32_t(3)); }), Value((0.75 * num(({ const Value t7715[] = {get(here3_12346, NM(533), SITE(4855)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7715, uint32_t(3)); }))))}; call(mixc18_12336, undefined, t7713, uint32_t(3)); });
}
// function 40924
Value w545(const Call& c) { (void)c;   const Value c2_12497 = c.fn->held_()[0];  const Value t7920 = listOf(c[0]); Value x_12528 = element(t7920, 0.0); Value y_12529 = element(t7920, 1.0); Value e_12530 = c[1]; 
return ({ const Value t7921 = c2_12497; const Value t7922 = element(t7921, (truthy(e_12530) ? TX(257) : TX(258))); ({ const Value t7923[] = {x_12528, add(y_12529, Value(0.4))}; call(t7922, t7921, t7923, uint32_t(2)); }); });
}
// r4 41600
Value f573(double n4_12739, double i_12730) { Globals& G = *now_; 
return ({ const Value t8306[] = {Value(i_12730), Value(n4_12739), Value(71.0)}; call(G.hash_268, undefined, t8306, uint32_t(3)); });
}
// Y 42801
double f592(double b_12887, Value y_12864, Value m3_12865) { 
return (num(y_12864) - (b_12887 * num(m3_12865)));
}
// P15 43449
Value f595(double t_12917, Value X_12900, double d_12903, double W9_12905, Value m3_12899, Value y_12901, double H7_12906) { 
return listed({add(X_12900, Value((((d_12903 * W9_12905) * t_12917) * num(m3_12899)))), Value((num(y_12901) - ((9.0 + (H7_12906 * Jpow(t_12917, 1.15))) * num(m3_12899))))});
}
// strip6 44421
Value f606(double z1_13010, double h1_13011, double z2_13012, double h22_13013, Value col_13014, Value line10_13015, Value c2_12991, double n3_13003, Value XS_13002, Value PX_12996, Value PY_12997, Value css12_12992, Value K2_12988, Value world_12995) { if (missing(line10_13015)) line10_13015 = Value(true); 
(void)({ const Value t9094 = c2_12991; invoke(t9094, NM(119), SITE(5709), nullptr, uint32_t(0)); });
{ double i_13016 = 0.0;
for (; (i_13016 <= n3_13003); (i_13016 = (i_13016 + 1.0))) {
{
Value X_13017 = element(XS_13002, i_13016);
(void)({ const Value t9096 = c2_12991; ({ const Value t9097[] = {({ const Value t9098[] = {X_13017, Value(z1_13010)}; call(PX_12996, undefined, t9098, uint32_t(2)); }), ({ const Value t9099[] = {add(f605(X_13017, world_12995), Value(h1_13011)), Value(z1_13010)}; call(PY_12997, undefined, t9099, uint32_t(2)); })}; invoke(t9096, NM(276), SITE(5710), t9097, uint32_t(2)); }); });
}
} }
{ double i_13018 = n3_13003;
for (; (i_13018 >= 0.0); (i_13018 = (i_13018 - 1.0))) {
{
Value X_13019 = element(XS_13002, i_13018);
(void)({ const Value t9101 = c2_12991; ({ const Value t9102[] = {({ const Value t9103[] = {X_13019, Value(z2_13012)}; call(PX_12996, undefined, t9103, uint32_t(2)); }), ({ const Value t9104[] = {add(f605(X_13019, world_12995), Value(h22_13013)), Value(z2_13012)}; call(PY_12997, undefined, t9104, uint32_t(2)); })}; invoke(t9101, NM(276), SITE(5711), t9102, uint32_t(2)); }); });
}
} }
(void)({ const Value t9105 = c2_12991; invoke(t9105, NM(277), SITE(5712), nullptr, uint32_t(0)); });
(void)({ const Value t9107 = ({ const Value t9106[] = {col_13014}; call(css12_12992, undefined, t9106, uint32_t(1)); }); set(c2_12991, NM(27), t9107, SITE(5713)); t9107; });
(void)({ const Value t9108 = c2_12991; invoke(t9108, NM(204), SITE(5714), nullptr, uint32_t(0)); });
if (truthy(line10_13015)) {
{
(void)({ const Value t9109 = get(K2_12988, NM(190), SITE(5715)); set(c2_12991, NM(289), t9109, SITE(5716)); t9109; });
(void)({ const double t9110 = 0.9; set(c2_12991, NM(290), Value(t9110), SITE(5717)); t9110; });
(void)({ const Value t9111 = c2_12991; invoke(t9111, NM(291), SITE(5718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48599
Value w769(const Call& c) { (void)c;     Value a2_13927 = c[0]; Value q2_13928 = c[1]; 
return Value(Jmod(num(({ double t10825 = (num(a2_13927) * 31.0); add(Value(t10825), ({ const Value t10823 = q2_13928; ({ const Value t10824[] = {Value(0.0)}; invoke(t10823, NM(513), SITE(6760), t10824, uint32_t(1)); }); })); })), 99991.0));
}
// find2 48991
Value f783(Value s2_13951, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
if (truthy(({ const Value t10862 = ({ const Value t10861 = here3_13473->v; !truthy(t10861) ? t10861 : Value(less(s2_13951, get(here3_13473->v, NM(486), SITE(6781)), 3)); }); !truthy(t10862) ? t10862 : Value(less(s2_13951, get(here3_13473->v, NM(101), SITE(6782)), 0)); }))) {
return here3_13473->v;
}
double j_13952 = std::floor((num(s2_13951) / G.J2_1470)); Value l_13953 = f746(Value(j_13952), journeys9_13443, JOURNEYS_13437, seed2_13433);
double i_13954 = (num(lengthOf(l_13953, SITE(6783))) - 1.0);
while (((i_13954 > 0.0) && less(get(element(l_13953, i_13954), NM(486), SITE(6784)), s2_13951, 1))) {
(i_13954 = (i_13954 - 1.0));
}
return (here3_13473->v = f782(f751(j_13952, i_13954, N8_13451), chapters_13445, build9_13469));
}
Value w783(const Call& c) { (void)c; Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f783(c[0], here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// classOf2 49014
Value f787(Value c2_13965, Box* REG_13436, Box* seed2_13433) { Globals& G = *now_; 
Value R6_13966 = element(REG_13436->v, get(c2_13965, NM(199), SITE(6797)));
return (truthy(get(R6_13966, NM(366), SITE(6802))) ? TX(621) : ({ const Value t10869 = ({ const Value t10868[] = {seed2_13433->v, add(Value(100.0), get(c2_13965, NM(495), SITE(6798))), get(c2_13965, NM(632), SITE(6799))}; call(G.dice2_1468, undefined, t10868, uint32_t(3)); }); ({ const Value t10870[] = {get(R6_13966, NM(695), SITE(6800))}; invoke(t10869, NM(267), SITE(6801), t10870, uint32_t(1)); }); }));
}
// drawVehicle 50107
Value f861(Value c2_14479, Value o_14480, Value X_14481, Value Y_14482, double m3_14483, Value H7_14484) { Globals& G = *now_; 
Value tone3_14485 = get(o_14480, NM(65), SITE(7422)); Value list5_14486 = ({ Value t11716 = get(o_14480, NM(152), SITE(7423)); Value t11717 = get(o_14480, NM(148), SITE(7424)); Value t11718 = get(o_14480, NM(103), SITE(7425)); f854(t11716, t11717, t11718, get(o_14480, NM(370), SITE(7426)), H7_14484); }); Value roll5_14487 = ({ const Value t11719 = get(o_14480, NM(374), SITE(7427)); truthy(t11719) ? t11719 : Value(0.0); }); bool big4_14488 = (m3_14483 > 7.0);
(void)({ const Value t11720 = c2_14479; invoke(t11720, NM(35), SITE(7428), nullptr, uint32_t(0)); });
(void)({ const Value t11722 = ({ const Value t11721 = TX(225); set(c2_14479, NM(325), t11721, SITE(7429)); t11721; }); set(c2_14479, NM(303), t11722, SITE(7430)); t11722; });
{ double n3_14489 = (num(lengthOf(list5_14486, SITE(7431))) - 1.0);
for (; (n3_14489 >= 0.0); (n3_14489 = (n3_14489 - 1.0))) {
{
if ((({ Value t11724 = get(o_14480, NM(382), SITE(7432)); !equal(t11724, ({ 0.0; undefined; })); }) && ({ Value t11725 = get(o_14480, NM(382), SITE(7433)); !equal(t11725, Value(n3_14489)); }))) {
continue;
}
const Value t11726 = element(list5_14486, n3_14489); needObject(t11726); Value q2_14490 = get(t11726, NM(806), SITE(7434)); Value x02_14491 = get(t11726, NM(477), SITE(7435)); Value h4_14492 = get(t11726, NM(140), SITE(7436)); Value a2_14493 = get(t11726, NM(60), SITE(7437)); double w_14494 = (num(({ const Value t11727 = get(o_14480, NM(4), SITE(7438)); truthy(t11727) ? t11727 : Value(1.1); })) / m3_14483); Value pin_14495 = (truthy(n3_14489) ? get(get(element(list5_14486, 0.0), NM(806), SITE(7439)), NM(418), SITE(7440)) : null);
(void)({ const Value t11728 = c2_14479; invoke(t11728, NM(35), SITE(7441), nullptr, uint32_t(0)); });
(void)({ const Value t11729 = c2_14479; ({ const Value t11730[] = {({ const Value t11731[] = {x02_14491}; call(X_14481, undefined, t11731, uint32_t(1)); }), ({ const Value t11732[] = {h4_14492}; call(Y_14482, undefined, t11732, uint32_t(1)); })}; invoke(t11729, NM(187), SITE(7442), t11730, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_14479; ({ const Value t11734[] = {Value((-num(a2_14493)))}; invoke(t11733, NM(279), SITE(7443), t11734, uint32_t(1)); }); });
(void)({ const Value t11735 = c2_14479; ({ const Value t11736[] = {Value((num(get(o_14480, NM(370), SITE(7444))) * m3_14483)), Value((-m3_14483))}; invoke(t11735, NM(188), SITE(7445), t11736, uint32_t(2)); }); });
(void)({ const Value t11737 = get(o_14480, NM(49), SITE(7446)); set(c2_14479, NM(289), t11737, SITE(7447)); t11737; });
(void)({ const double t11738 = w_14494; set(c2_14479, NM(290), Value(t11738), SITE(7448)); t11738; });
Value al_14496 = get(c2_14479, NM(30), SITE(7449));
Value night_2_14498 = ({ const Value t11739 = get(o_14480, NM(372), SITE(7450)); truthy(t11739) ? t11739 : Value(function(w863, "", 1, {}, 2)); }); Value low9_14499 = ({ const Value t11741 = get(o_14480, NM(191), SITE(7451)); truthy(t11741) ? t11741 : ({ const Value t11740[] = {TX(688)}; call(night_2_14498, undefined, t11740, uint32_t(1)); }); }); Value rub3_14500 = ({ const Value t11742[] = {TX(689)}; call(night_2_14498, undefined, t11742, uint32_t(1)); }); Value side8_14501 = ({ const Value t11743 = c2_14479; ({ const Value t11744[] = {Value(0.0), ({ const Value t11745 = get(q2_14490, NM(227), SITE(7452)); truthy(t11745) ? t11745 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t11743, NM(301), SITE(7453), t11744, uint32_t(4)); }); });
(void)({ const Value t11746 = side8_14501; ({ const Value t11747[] = {Value(0.0), get(o_14480, NM(49), SITE(7454))}; invoke(t11746, NM(45), SITE(7455), t11747, uint32_t(2)); }); });
(void)({ const Value t11748 = side8_14501; ({ const Value t11749[] = {Value(0.45), get(o_14480, NM(49), SITE(7456))}; invoke(t11748, NM(45), SITE(7457), t11749, uint32_t(2)); }); });
(void)({ const Value t11750 = side8_14501; ({ const Value t11751[] = {Value(0.85), low9_14499}; invoke(t11750, NM(45), SITE(7458), t11751, uint32_t(2)); }); });
(void)({ const Value t11752 = side8_14501; ({ const Value t11753[] = {Value(1.0), low9_14499}; invoke(t11752, NM(45), SITE(7459), t11753, uint32_t(2)); }); });
(void)({ pin_14495; undefined; });
(void)({ const Value t11754 = low9_14499; set(c2_14479, NM(289), t11754, SITE(7460)); t11754; });
(void)f862(get(q2_14490, NM(807), SITE(7461)), tone3_14485, 0.7, 0.7, c2_14479, al_14496, w_14494);
Value metal_14502 = ({ const Value t11755 = get(o_14480, NM(808), SITE(7462)); truthy(t11755) ? t11755 : get(o_14480, NM(49), SITE(7463)); });
if ((m3_14483 > 4.0)) {
{
(void)f841(c2_14479, q2_14490, night_2_14498, get(o_14480, NM(152), SITE(7464)));
(void)({ const Value t11756 = low9_14499; set(c2_14479, NM(289), t11756, SITE(7465)); t11756; });
}
}
if (truthy(get(q2_14490, NM(798), SITE(7466)))) {
{
for (Walk t11757(get(q2_14490, NM(798), SITE(7467))); t11757.next();) { const Value t11758 = listOf(t11757.now()); Value p_14510 = element(t11758, 0.0); Value col_14511 = element(t11758, 1.0); Value back6_14512 = element(t11758, 2.0);
if (truthy(back6_14512)) {
{
(void)({ const Value t11760 = ({ const Value t11759[] = {col_14511}; call(night_2_14498, undefined, t11759, uint32_t(1)); }); set(c2_14479, NM(27), t11760, SITE(7468)); t11760; });
(void)({ const Value t11761 = c2_14479; ({ const Value t11762[] = {p_14510}; invoke(t11761, NM(204), SITE(7469), t11762, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t11763(get(q2_14490, NM(4), SITE(7470))); t11763.next();) { const Value t11764 = listOf(t11763.now()); Value x_14513 = element(t11764, 0.0); Value r4_14514 = element(t11764, 1.0);
{
(void)f842(c2_14479, o_14480, q2_14490, x_14513, r4_14514, Value(m3_14483), Value(w_14494), night_2_14498, metal_14502, roll5_14487);
(void)({ const Value t11765 = rub3_14500; set(c2_14479, NM(289), t11765, SITE(7471)); t11765; });
(void)({ const double t11766 = (num(al_14496) * 0.7); set(c2_14479, NM(30), Value(t11766), SITE(7472)); t11766; });
(void)({ const double t11767 = (w_14494 * 0.7); set(c2_14479, NM(290), Value(t11767), SITE(7473)); t11767; });
if ((!truthy(get(q2_14490, NM(162), SITE(7474))) && big4_14488)) {
{
(void)({ const Value t11768 = c2_14479; invoke(t11768, NM(119), SITE(7475), nullptr, uint32_t(0)); });
(void)({ const Value t11769 = c2_14479; ({ const Value t11770[] = {x_14513, r4_14514, r4_14514, Value(0.0), Value(G.TAU14_1579)}; invoke(t11769, NM(275), SITE(7476), t11770, uint32_t(5)); }); });
(void)({ const Value t11771 = c2_14479; invoke(t11771, NM(291), SITE(7477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11772 = al_14496; set(c2_14479, NM(30), t11772, SITE(7478)); t11772; });
}
}
if (((m3_14483 > 5.0) && !truthy(n3_14489))) {
(void)f847(c2_14479, o_14480, q2_14490, night_2_14498, m3_14483);
}
if (truthy(({ const Value t11773 = get(q2_14490, NM(809), SITE(7479)); !truthy(t11773) ? t11773 : Value((m3_14483 > 4.0)); }))) {
(void)({ const Value t11774 = get(q2_14490, NM(809), SITE(7480)); ({ const Value t11775[] = {Value(function(w864, "", 2, {c2_14479, o_14480, Value(m3_14483), Value(w_14494), night_2_14498}, 2))}; invoke(t11774, NM(21), SITE(7481), t11775, uint32_t(1)); }); });
}
if (truthy(({ const Value t11778 = get(q2_14490, NM(268), SITE(7482)); truthy(t11778) ? t11778 : ({ const bool t11777 = !truthy(n3_14489); !t11777 ? Value(t11777) : ({ Value t11776 = G.POSTS_1578; element(t11776, get(o_14480, NM(152), SITE(7483))); }); }); }))) {
(void)({ Value t11781 = ({ const Value t11780 = get(q2_14490, NM(268), SITE(7484)); truthy(t11780) ? t11780 : ({ Value t11779 = G.POSTS_1578; element(t11779, get(o_14480, NM(152), SITE(7485))); }); }); f851(c2_14479, t11781, night_2_14498, get(o_14480, NM(204), SITE(7486)), Value(w_14494)); });
}
(void)({ const Value t11782 = side8_14501; set(c2_14479, NM(289), t11782, SITE(7487)); t11782; });
if (truthy(({ const Value t11783 = get(q2_14490, NM(284), SITE(7488)); !truthy(t11783) ? t11783 : get(o_14480, NM(483), SITE(7489)); }))) {
{
(void)({ Value t11784 = get(q2_14490, NM(284), SITE(7490)); f862(t11784, get(o_14480, NM(204), SITE(7491)), MISSING, MISSING, c2_14479, al_14496, w_14494); });
(void)f862(get(q2_14490, NM(340), SITE(7492)), null, 0.7, 0.5, c2_14479, al_14496, w_14494);
}
}
(void)({ Value t11786 = get(q2_14490, NM(129), SITE(7493)); f862(t11786, (truthy(n3_14489) ? ({ const Value t11785 = get(o_14480, NM(810), SITE(7494)); truthy(t11785) ? t11785 : get(o_14480, NM(204), SITE(7495)); }) : get(o_14480, NM(204), SITE(7496))), MISSING, MISSING, c2_14479, al_14496, w_14494); });
if (truthy(get(q2_14490, NM(798), SITE(7497)))) {
{
for (Walk t11787(get(q2_14490, NM(798), SITE(7498))); t11787.next();) { const Value t11788 = listOf(t11787.now()); Value p_14517 = element(t11788, 0.0); Value col_14518 = element(t11788, 1.0); Value back6_14519 = element(t11788, 2.0);
if (!truthy(back6_14519)) {
{
(void)({ const Value t11790 = ({ const Value t11789[] = {col_14518}; call(night_2_14498, undefined, t11789, uint32_t(1)); }); set(c2_14479, NM(27), t11790, SITE(7499)); t11790; });
(void)({ const Value t11791 = c2_14479; ({ const Value t11792[] = {p_14517}; invoke(t11791, NM(204), SITE(7500), t11792, uint32_t(1)); }); });
if ((m3_14483 > 6.0)) {
{
(void)({ const Value t11793 = low9_14499; set(c2_14479, NM(289), t11793, SITE(7501)); t11793; });
(void)({ const double t11794 = (num(al_14496) * 0.6); set(c2_14479, NM(30), Value(t11794), SITE(7502)); t11794; });
(void)({ const double t11795 = (w_14494 * 0.7); set(c2_14479, NM(290), Value(t11795), SITE(7503)); t11795; });
(void)({ const Value t11796 = c2_14479; ({ const Value t11797[] = {p_14517}; invoke(t11796, NM(291), SITE(7504), t11797, uint32_t(1)); }); });
(void)({ const Value t11798 = al_14496; set(c2_14479, NM(30), t11798, SITE(7505)); t11798; });
}
}
}
}
}
}
}
if (truthy(({ const Value t11800 = ({ const Value t11799 = get(o_14480, NM(602), SITE(7506)); !truthy(t11799) ? t11799 : get(q2_14490, NM(129), SITE(7507)); }); !truthy(t11800) ? t11800 : Value((m3_14483 > 4.0)); }))) {
{
Value T6_14520 = ({ const Value t11801 = get(q2_14490, NM(227), SITE(7508)); truthy(t11801) ? t11801 : Value(1.5); }); bool box11_14521 = less(T6_14520, Value(2.6), 1); Value g_14522 = ({ const Value t11802 = c2_14479; ({ const Value t11803[] = {Value(0.0), T6_14520, Value(0.0), Value(0.25)}; invoke(t11802, NM(301), SITE(7509), t11803, uint32_t(4)); }); });
for (Walk t11804((box11_14521 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t11804.next();) { const Value t11805 = listOf(t11804.now()); Value t_14523 = element(t11805, 0.0); Value a3_14524 = element(t11805, 1.0);
(void)({ const Value t11806 = g_14522; ({ const Value t11807[] = {t_14523, glue({TX(218), get(o_14480, NM(602), SITE(7510)), TX(1), a3_14524, TX(22)})}; invoke(t11806, NM(45), SITE(7511), t11807, uint32_t(2)); }); });
}
for (Walk t11808((box11_14521 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t11808.next();) { const Value t11809 = listOf(t11808.now()); Value t_14525 = element(t11809, 0.0); Value a3_14526 = element(t11809, 1.0);
(void)({ const Value t11810 = g_14522; ({ const Value t11811[] = {t_14525, glue({TX(363), a3_14526, TX(22)})}; invoke(t11810, NM(45), SITE(7512), t11811, uint32_t(2)); }); });
}
(void)({ const Value t11812 = g_14522; set(c2_14479, NM(27), t11812, SITE(7513)); t11812; });
(void)({ const Value t11813 = c2_14479; ({ const Value t11814[] = {get(q2_14490, NM(129), SITE(7514))}; invoke(t11813, NM(204), SITE(7515), t11814, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11816 = ({ const Value t11815 = get(o_14480, NM(811), SITE(7516)); !truthy(t11815) ? t11815 : get(q2_14490, NM(129), SITE(7517)); }); !truthy(t11816) ? t11816 : Value((m3_14483 > 4.0)); }))) {
for (Walk t11817((truthy(n3_14489) ? ({ const Value t11818 = get(o_14480, NM(812), SITE(7518)); truthy(t11818) ? t11818 : get(o_14480, NM(811), SITE(7519)); }) : get(o_14480, NM(811), SITE(7520)))); t11817.next();) { Value l_14527 = t11817.now();
(void)({ Value t11820 = get(q2_14490, NM(129), SITE(7521)); double t11821 = ({ Value t11819 = get(l_14527, NM(7), SITE(7522)); (num(t11819) * num((truthy(get(l_14527, NM(602), SITE(7524))) ? Value(1.0) : get(o_14480, NM(370), SITE(7523))))); }); Value t11822 = get(l_14527, NM(8), SITE(7525)); Value t11823 = get(l_14527, NM(186), SITE(7526)); f153(c2_14479, t11820, (w_14494 * 1.5), Value(t11821), t11822, t11823, (num(al_14496) * num(get(l_14527, NM(152), SITE(7527))))); });
}
}
(void)({ const Value t11824 = side8_14501; set(c2_14479, NM(289), t11824, SITE(7528)); t11824; });
if (truthy(({ const Value t11825 = get(o_14480, NM(811), SITE(7529)); !truthy(t11825) ? t11825 : Value((m3_14483 > 4.0)); }))) {
(void)f862(get(q2_14490, NM(129), SITE(7530)), null, 0.8, MISSING, c2_14479, al_14496, w_14494);
}
if (truthy(({ const Value t11826 = get(o_14480, NM(813), SITE(7531)); !truthy(t11826) ? t11826 : Value(!truthy(n3_14489)); }))) {
(void)f867(c2_14479, o_14480, q2_14490, al_14496, w_14494);
}
if (truthy(({ const Value t11827 = get(q2_14490, NM(814), SITE(7532)); !truthy(t11827) ? t11827 : Value(!truthy(get(q2_14490, NM(294), SITE(7533)))); }))) {
(void)f862(get(q2_14490, NM(814), SITE(7534)), tone3_14485, 0.8, MISSING, c2_14479, al_14496, w_14494);
}
if (truthy(get(q2_14490, NM(815), SITE(7535)))) {
{
(void)({ const Value t11828 = c2_14479; invoke(t11828, NM(35), SITE(7536), nullptr, uint32_t(0)); });
(void)({ const Value t11829 = c2_14479; ({ const Value t11830[] = {get(q2_14490, NM(129), SITE(7537))}; invoke(t11829, NM(121), SITE(7538), t11830, uint32_t(1)); }); });
(void)({ const Value t11832 = ({ const Value t11831 = get(o_14480, NM(810), SITE(7539)); truthy(t11831) ? t11831 : metal_14502; }); set(c2_14479, NM(27), t11832, SITE(7540)); t11832; });
(void)({ const double t11833 = (num(al_14496) * 0.8); set(c2_14479, NM(30), Value(t11833), SITE(7541)); t11833; });
(void)({ const Value t11834 = c2_14479; ({ const Value t11835[] = {get(q2_14490, NM(815), SITE(7542))}; invoke(t11834, NM(204), SITE(7543), t11835, uint32_t(1)); }); });
if (truthy(get(q2_14490, NM(816), SITE(7544)))) {
{
(void)({ const Value t11836 = metal_14502; set(c2_14479, NM(27), t11836, SITE(7545)); t11836; });
(void)({ const double t11837 = (num(al_14496) * 0.4); set(c2_14479, NM(30), Value(t11837), SITE(7546)); t11837; });
(void)({ const Value t11838 = c2_14479; ({ const Value t11839[] = {get(q2_14490, NM(816), SITE(7547))}; invoke(t11838, NM(204), SITE(7548), t11839, uint32_t(1)); }); });
}
}
(void)({ const Value t11840 = c2_14479; invoke(t11840, NM(40), SITE(7549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14490, NM(417), SITE(7550)))) {
{
(void)({ const Value t11841 = c2_14479; invoke(t11841, NM(35), SITE(7551), nullptr, uint32_t(0)); });
if (truthy(get(q2_14490, NM(129), SITE(7552)))) {
(void)({ const Value t11842 = c2_14479; ({ const Value t11843[] = {get(q2_14490, NM(129), SITE(7553))}; invoke(t11842, NM(121), SITE(7554), t11843, uint32_t(1)); }); });
}
(void)({ const Value t11845 = ({ const Value t11844 = get(o_14480, NM(417), SITE(7555)); truthy(t11844) ? t11844 : metal_14502; }); set(c2_14479, NM(27), t11845, SITE(7556)); t11845; });
(void)({ const double t11846 = (num(al_14496) * (truthy(get(o_14480, NM(417), SITE(7557))) ? 1.0 : 0.35)); set(c2_14479, NM(30), Value(t11846), SITE(7558)); t11846; });
(void)({ const Value t11847 = c2_14479; ({ const Value t11848[] = {get(q2_14490, NM(417), SITE(7559))}; invoke(t11847, NM(204), SITE(7560), t11848, uint32_t(1)); }); });
(void)({ const Value t11849 = c2_14479; invoke(t11849, NM(40), SITE(7561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11854 = ({ const Value t11851 = get(q2_14490, NM(311), SITE(7562)); !truthy(t11851) ? t11851 : Value(!({ Value t11850 = get(o_14480, NM(152), SITE(7563)); isIn(t11850, G.RIDER_1570); })); }); !truthy(t11854) ? t11854 : Value(!truthy(({ const Value t11852 = G.FOLK_1601; ({ const Value t11853[] = {get(o_14480, NM(152), SITE(7564))}; invoke(t11852, NM(84), SITE(7565), t11853, uint32_t(1)); }); }))); }))) {
(void)({ Value t11856 = get(q2_14490, NM(311), SITE(7566)); f862(t11856, ({ const Value t11855 = get(o_14480, NM(810), SITE(7567)); truthy(t11855) ? t11855 : tone3_14485; }), 0.9, MISSING, c2_14479, al_14496, w_14494); });
}
if (truthy(({ const Value t11857 = get(q2_14490, NM(814), SITE(7568)); !truthy(t11857) ? t11857 : get(q2_14490, NM(294), SITE(7569)); }))) {
(void)f862(get(q2_14490, NM(814), SITE(7570)), tone3_14485, 0.6, MISSING, c2_14479, al_14496, w_14494);
}
if (truthy(({ const Value t11858 = get(q2_14490, NM(127), SITE(7571)); !truthy(t11858) ? t11858 : Value((m3_14483 > 4.0)); }))) {
{
Value S44_14528 = ({ const bool t11862 = (!truthy(n3_14489) && !truthy(({ const Value t11859[] = {get(o_14480, NM(152), SITE(7572))}; call(G.manned_1569, undefined, t11859, uint32_t(1)); }))); !t11862 ? Value(t11862) : ({ const Value t11860[] = {({ const Value t11861[] = {q2_14490, get(o_14480, NM(152), SITE(7573))}; call(G.nameOf_1599, undefined, t11861, uint32_t(2)); }), q2_14490}; call(G.closed_654, undefined, t11860, uint32_t(2)); }); }); Value T6_14529 = (truthy(S44_14528) ? Value(({ Value t11863 = get(q2_14490, NM(227), SITE(7574)); Jmin(num(t11863), (num(add((truthy(element(S44_14528, 7.0)) ? element(element(S44_14528, 7.0), 0.0) : element(S44_14528, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t11864 = get(q2_14490, NM(227), SITE(7575)); truthy(t11864) ? t11864 : Value(1.5); })); Value g_14530 = ({ const Value t11865 = c2_14479; ({ const Value t11866[] = {Value(0.0), T6_14529, Value(0.0), Value((truthy(S44_14528) ? (num(T6_14529) - 0.73) : (num(T6_14529) * 0.5)))}; invoke(t11865, NM(301), SITE(7576), t11866, uint32_t(4)); }); });
for (Walk t11867(G.PANE_711); t11867.next();) { const Value t11868 = listOf(t11867.now()); Value t_14531 = element(t11868, 0.0); Value h5_14532 = element(t11868, 1.0);
(void)({ const Value t11869 = g_14530; ({ const Value t11870[] = {t_14531, ({ const Value t11871[] = {h5_14532}; call(night_2_14498, undefined, t11871, uint32_t(1)); })}; invoke(t11869, NM(45), SITE(7577), t11870, uint32_t(2)); }); });
}
(void)({ const Value t11872 = g_14530; set(c2_14479, NM(27), t11872, SITE(7578)); t11872; });
(void)({ const Value t11873 = c2_14479; ({ const Value t11874[] = {get(q2_14490, NM(127), SITE(7579))}; invoke(t11873, NM(204), SITE(7580), t11874, uint32_t(1)); }); });
if (truthy(({ const Value t11876 = ({ const Value t11875 = S44_14528; !truthy(t11875) ? t11875 : Value((m3_14483 > 14.0)); }); !truthy(t11876) ? t11876 : Value(!truthy(get(o_14480, NM(172), SITE(7581)))); }))) {
(void)({ Value t11878 = get(q2_14490, NM(127), SITE(7582)); f220(c2_14479, t11878, ({ const Value t11877[] = {get(q2_14490, NM(817), SITE(7583)), S44_14528, Value(false)}; call(G.fromSide_666, undefined, t11877, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14483 > 8.0)) {
{
(void)f844(c2_14479, q2_14490, night_2_14498, o_14480);
if (!truthy(n3_14489)) {
(void)({ Value t11879 = get(o_14480, NM(152), SITE(7584)); Value t11880 = get(o_14480, NM(204), SITE(7585)); f845(c2_14479, t11879, night_2_14498, t11880, w_14494, equal(q2_14490, G.CAB_1583)); });
}
}
}
if ((!truthy(n3_14489) && ({ Value t11881 = get(o_14480, NM(152), SITE(7586)); isIn(t11881, G.RIDER_1570); }))) {
(void)f850(c2_14479, o_14480, night_2_14498, low9_14499, w_14494, m3_14483);
}
if (truthy(({ const Value t11882 = get(q2_14490, NM(117), SITE(7587)); !truthy(t11882) ? t11882 : Value((m3_14483 > 5.0)); }))) {
(void)f862(get(q2_14490, NM(117), SITE(7588)), null, 0.7, 0.5, c2_14479, al_14496, w_14494);
}
if (truthy(({ const Value t11887 = ({ const Value t11885 = ({ const bool t11883 = !truthy(n3_14489); !t11883 ? Value(t11883) : get(o_14480, NM(818), SITE(7589)); }); !truthy(t11885) ? t11885 : ({ const Value t11884 = get(q2_14490, NM(819), SITE(7590)); truthy(t11884) ? t11884 : get(q2_14490, NM(565), SITE(7591)); }); }); !truthy(t11887) ? t11887 : ({ Value t11886 = G.LOADS_1598; element(t11886, get(o_14480, NM(818), SITE(7592))); }); }))) {
{
(void)({ const Value t11888 = c2_14479; invoke(t11888, NM(119), SITE(7593), nullptr, uint32_t(0)); });
Value R6_14533 = ({ const Value t11889 = get(q2_14490, NM(819), SITE(7594)); truthy(t11889) ? t11889 : get(q2_14490, NM(565), SITE(7595)); }); Value solid3_14534 = ({ const Value t11890 = G.LOADS_1598; const Value t11891 = element(t11890, get(o_14480, NM(818), SITE(7596))); ({ const Value t11892[] = {c2_14479, element(R6_14533, 0.0), element(R6_14533, 1.0), ({ const Value t11893 = element(R6_14533, 2.0); !t11893.none() ? t11893 : get(q2_14490, NM(227), SITE(7597)); })}; call(t11891, t11890, t11892, uint32_t(4)); }); });
if (truthy(solid3_14534)) {
{
(void)({ const Value t11894 = (equal(get(o_14480, NM(818), SITE(7598)), TX(691)) ? TX(690) : tone3_14485); set(c2_14479, NM(27), t11894, SITE(7599)); t11894; });
(void)({ const Value t11895 = c2_14479; invoke(t11895, NM(204), SITE(7600), nullptr, uint32_t(0)); });
}
}
(void)({ const double t11896 = (w_14494 * 0.85); set(c2_14479, NM(290), Value(t11896), SITE(7601)); t11896; });
(void)({ const Value t11897 = get(o_14480, NM(49), SITE(7602)); set(c2_14479, NM(289), t11897, SITE(7603)); t11897; });
(void)({ const double t11898 = (num(al_14496) * 0.9); set(c2_14479, NM(30), Value(t11898), SITE(7604)); t11898; });
(void)({ const Value t11899 = c2_14479; invoke(t11899, NM(291), SITE(7605), nullptr, uint32_t(0)); });
(void)({ const Value t11900 = al_14496; set(c2_14479, NM(30), t11900, SITE(7606)); t11900; });
}
}
double px3_14503 = (1.0 / m3_14483);
if (truthy(({ const Value t11904 = ({ const Value t11903 = ({ const Value t11901 = get(o_14480, NM(563), SITE(7607)); !truthy(t11901) ? t11901 : Value((m3_14483 > 5.0)); }); !truthy(t11903) ? t11903 : Value((({ Value t11902 = get(q2_14490, NM(166), SITE(7608)); (num(t11902) - num(get(q2_14490, NM(158), SITE(7609)))); }) > 6.4)); }); !truthy(t11904) ? t11904 : Value(!truthy(get(q2_14490, NM(162), SITE(7610)))); }))) {
{ Value e_14540 = add(get(q2_14490, NM(158), SITE(7611)), Value(1.1)); double k_14541 = Jround(((({ Value t11906 = get(q2_14490, NM(166), SITE(7612)); (num(t11906) - num(get(q2_14490, NM(158), SITE(7613)))); }) - 2.2) / 2.9)); double j_14542 = 0.0;
for (; (j_14542 <= k_14541); (j_14542 = (j_14542 + 1.0))) {
(void)f865(add(e_14540, Value((({ double t11908 = j_14542; (t11908 * (({ Value t11907 = get(q2_14490, NM(166), SITE(7614)); (num(t11907) - num(get(q2_14490, NM(158), SITE(7615)))); }) - 2.2)); }) / k_14541))), Value(1.02), TX(692), 1.8, 1.4, c2_14479, px3_14503);
} }
}
if (truthy(({ const Value t11910 = get(q2_14490, NM(394), SITE(7616)); !truthy(t11910) ? t11910 : Value(({ double t11909 = n3_14489; (t11909 == (num(lengthOf(list5_14486, SITE(7617))) - 1.0)); })); }))) {
{
if (truthy(get(o_14480, NM(392), SITE(7618)))) {
(void)({ Value t11911 = element(get(q2_14490, NM(394), SITE(7619)), 0.0); f860(c2_14479, t11911, element(get(q2_14490, NM(394), SITE(7620)), 1.0), Jmax(0.3, (8.5 / m3_14483)), TX(693)); });
}
if (truthy(({ const Value t11915 = ({ const Value t11912 = get(o_14480, NM(392), SITE(7621)); truthy(t11912) ? t11912 : get(o_14480, NM(563), SITE(7622)); }); truthy(t11915) ? t11915 : Value(!truthy(({ const bool t11914 = (m3_14483 > 8.0); !t11914 ? Value(t11914) : ({ const Value t11913[] = {q2_14490}; call(G.glazed_1554, undefined, t11913, uint32_t(1)); }); }))); }))) {
(void)({ Value t11916 = add(element(get(q2_14490, NM(394), SITE(7623)), 0.0), Value(px3_14503)); Value t11917 = element(get(q2_14490, NM(394), SITE(7624)), 1.0); Value t11918 = (truthy(get(o_14480, NM(392), SITE(7626))) ? TX(349) : (truthy(get(o_14480, NM(563), SITE(7625))) ? TX(694) : TX(695))); double t11919 = (truthy(get(o_14480, NM(392), SITE(7627))) ? 2.8 : 2.0); f865(t11916, t11917, t11918, t11919, Jmax((truthy(get(o_14480, NM(392), SITE(7628))) ? 3.4 : 2.0), (0.16 * m3_14483)), c2_14479, px3_14503); });
}
if (truthy(get(o_14480, NM(820), SITE(7629)))) {
{
Value y_14543 = ({ Value t11922 = element(get(q2_14490, NM(394), SITE(7630)), 1.0); add(t11922, Value((truthy(({ const Value t11921 = get(q2_14490, NM(129), SITE(7631)); !truthy(t11921) ? t11921 : ({ const Value t11920[] = {q2_14490}; call(G.glazed_1554, undefined, t11920, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f860(c2_14479, element(get(q2_14490, NM(394), SITE(7632)), 0.0), y_14543, Jmax(0.22, (6.0 / m3_14483)), TX(696));
(void)f865(add(element(get(q2_14490, NM(394), SITE(7633)), 0.0), Value(px3_14503)), y_14543, TX(697), 3.0, 2.8, c2_14479, px3_14503);
}
}
if (truthy(get(o_14480, NM(136), SITE(7634)))) {
(void)({ Value t11923 = add(element(get(q2_14490, NM(394), SITE(7635)), 0.0), Value((px3_14503 * 0.6))); double t11924 = Jmax(0.45, (num(element(get(q2_14490, NM(394), SITE(7636)), 1.0)) - 0.28)); f865(t11923, Value(t11924), get(o_14480, NM(136), SITE(7637)), 1.6, 2.4, c2_14479, px3_14503); });
}
}
}
if (truthy(({ const bool t11925 = !truthy(n3_14489); !t11925 ? Value(t11925) : get(q2_14490, NM(133), SITE(7638)); }))) {
{
if (truthy(get(o_14480, NM(399), SITE(7639)))) {
(void)({ Value t11926 = element(get(q2_14490, NM(133), SITE(7640)), 0.0); f860(c2_14479, t11926, element(get(q2_14490, NM(133), SITE(7641)), 1.0), Jmax(0.55, (13.0 / m3_14483)), TX(698)); });
}
if (truthy(({ const Value t11927 = get(o_14480, NM(563), SITE(7642)); truthy(t11927) ? t11927 : get(o_14480, NM(399), SITE(7643)); }))) {
(void)({ Value t11928 = element(get(q2_14490, NM(133), SITE(7644)), 0.0); Value t11929 = element(get(q2_14490, NM(133), SITE(7645)), 1.0); Value t11930 = (truthy(get(o_14480, NM(399), SITE(7646))) ? TX(309) : TX(699)); double t11931 = (truthy(get(o_14480, NM(399), SITE(7647))) ? 4.0 : 2.6); f865(t11928, t11929, t11930, t11931, (truthy(get(o_14480, NM(399), SITE(7648))) ? 4.0 : 2.8), c2_14479, px3_14503); });
}
if (truthy(get(o_14480, NM(820), SITE(7649)))) {
{
(void)({ double t11932 = (num(element(get(q2_14490, NM(133), SITE(7650)), 0.0)) - 0.12); f860(c2_14479, Value(t11932), Value((num(element(get(q2_14490, NM(133), SITE(7651)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14483)), TX(696)); });
(void)({ double t11933 = (num(element(get(q2_14490, NM(133), SITE(7652)), 0.0)) - 0.12); f865(Value(t11933), Value((num(element(get(q2_14490, NM(133), SITE(7653)), 1.0)) - 0.14)), TX(697), 3.0, 2.8, c2_14479, px3_14503); });
}
}
if (truthy(get(q2_14490, NM(396), SITE(7654)))) {
(void)({ Value t11934 = element(get(q2_14490, NM(396), SITE(7655)), 0.0); Value t11935 = element(get(q2_14490, NM(396), SITE(7656)), 1.0); f865(t11934, t11935, ((Jmod((num(get(o_14480, NM(502), SITE(7657))) * 2.0), 1.0) < 0.4) ? TX(700) : TX(701)), 3.2, 2.6, c2_14479, px3_14503); });
}
}
}
(void)({ const Value t11936 = c2_14479; invoke(t11936, NM(40), SITE(7658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t11937 = c2_14479; invoke(t11937, NM(40), SITE(7659), nullptr, uint32_t(0)); });
return undefined;
}
// function 51242
Value w893(const Call& c) { (void)c;   const double s2_14766 = num(c.fn->held_()[0]);  Value i_14767 = c[0]; 
return ({ const bool t12458 = ((equal(get(i_14767, NM(83), SITE(8086)), TX(54)) || equal(get(i_14767, NM(83), SITE(8087)), TX(55))) || ((((equal(get(i_14767, NM(83), SITE(8088)), TX(642)) || equal(get(i_14767, NM(83), SITE(8089)), TX(622))) || equal(get(i_14767, NM(83), SITE(8090)), TX(492))) || equal(get(i_14767, NM(83), SITE(8091)), TX(369))) && (std::fabs((num(get(i_14767, NM(103), SITE(8092))) - s2_14766)) < 7.0))); t12458 ? Value(t12458) : ({ const Value t12457 = ({ const Value t12456 = ({ const Value t12455 = get(i_14767, NM(101), SITE(8093)); !truthy(t12455) ? t12455 : Value(!equal(get(i_14767, NM(83), SITE(8094)), TX(616))); }); !truthy(t12456) ? t12456 : Value((s2_14766 > (num(get(i_14767, NM(103), SITE(8095))) - 20.0))); }); !truthy(t12457) ? t12457 : Value(less(Value(s2_14766), add(get(i_14767, NM(101), SITE(8096)), Value(20.0)), 0)); }); });
}
// necks 58442
Value f1088(Box* c2_15419, Value nc_15508, Value N8_15486, Value W9_15480, Value C7_15481, Value q2_15425, bool young2_15430, Value eat_15458, Value R6_15474, Value crest3_15488) { 
(void)({ const Value t15249 = c2_15419->v; invoke(t15249, NM(119), SITE(9706), nullptr, uint32_t(0)); });
(void)f1065(N8_15486, W9_15480, C7_15481, q2_15425, young2_15430, eat_15458, R6_15474, crest3_15488, c2_15419);
(void)({ const Value t15250 = nc_15508; set(c2_15419->v, NM(27), t15250, SITE(9707)); t15250; });
(void)({ const Value t15251 = c2_15419->v; invoke(t15251, NM(204), SITE(9708), nullptr, uint32_t(0)); });
return undefined;
}
// draw 59650
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_15963 = num(c.fn->held_()[1]);  Value col_15978 = c[0]; Value w_15979 = c[1]; 
(void)({ const Value t16662 = col_15978; set(c2_15958->v, NM(289), t16662, SITE(10590)); t16662; });
(void)({ Value t16665 = c2_15958->v; ({ const Value t16664 = ({ const Value t16663[] = {w_15979, Value((0.6 / m3_15963))}; call(G.max5_1918, undefined, t16663, uint32_t(2)); }); set(t16665, NM(290), t16664, SITE(10591)); t16664; }); });
(void)({ const Value t16666 = c2_15958->v; invoke(t16666, NM(291), SITE(10592), nullptr, uint32_t(0)); });
return undefined;
}
// function 60743
Value w1152(const Call& c) { (void)c;   Box* day17_16348 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16349 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16346 = c.fn->held_()[2]; const bool dry6_16347 = truthy(c.fn->held_()[3]);  Value d_16350 = c[0]; 
if ((!equal(d_16350, day17_16348->v) || !truthy(was_16349->v))) {
{
(void)(day17_16348->v = d_16350);
(void)(was_16349->v = f1150(({ const Value t17902[] = {d_16350}; call(q2_16346, undefined, t17902, uint32_t(1)); }), Value(dry6_16347)));
}
}
return was_16349->v;
}
// band7 62337
Value f1210(Value d0_16719, Value d1_16720, Value f3_16721, Value n3_16695, Value N8_16691, Value S44_16685, Value y02_16693, Value c2_16688, Value F6_16692, Value y12_16694, Value M7_16696, Value ym_16697) { 
if (!truthy(n3_16695)) {
{
(void)f1208(listed({listed({({ const Value t18909 = N8_16691; ({ const Value t18910[] = {get(S44_16685, NM(60), SITE(11996))}; invoke(t18909, NM(477), SITE(11997), t18910, uint32_t(1)); }); }), ({ const Value t18911 = N8_16691; ({ const Value t18912[] = {add(y02_16693, d0_16719)}; invoke(t18911, NM(560), SITE(11998), t18912, uint32_t(1)); }); })}), listed({({ const Value t18913 = N8_16691; ({ const Value t18914[] = {get(S44_16685, NM(129), SITE(11999))}; invoke(t18913, NM(477), SITE(12000), t18914, uint32_t(1)); }); }), ({ const Value t18915 = N8_16691; ({ const Value t18916[] = {add(y02_16693, d0_16719)}; invoke(t18915, NM(560), SITE(12001), t18916, uint32_t(1)); }); })}), listed({({ const Value t18917 = N8_16691; ({ const Value t18918[] = {get(S44_16685, NM(129), SITE(12002))}; invoke(t18917, NM(477), SITE(12003), t18918, uint32_t(1)); }); }), ({ const Value t18919 = N8_16691; ({ const Value t18920[] = {add(y02_16693, d1_16720)}; invoke(t18919, NM(560), SITE(12004), t18920, uint32_t(1)); }); })}), listed({({ const Value t18921 = N8_16691; ({ const Value t18922[] = {get(S44_16685, NM(60), SITE(12005))}; invoke(t18921, NM(477), SITE(12006), t18922, uint32_t(1)); }); }), ({ const Value t18923 = N8_16691; ({ const Value t18924[] = {add(y02_16693, d1_16720)}; invoke(t18923, NM(560), SITE(12007), t18924, uint32_t(1)); }); })})}), f3_16721, c2_16688);
return undefined;
}
}
Value p_16722 = f1205(d0_16719, n3_16695, F6_16692, S44_16685, y12_16694, M7_16696, ym_16697, N8_16691, y02_16693); Value q3_16723 = f1205(d1_16720, n3_16695, F6_16692, S44_16685, y12_16694, M7_16696, ym_16697, N8_16691, y02_16693);
(void)f1208(listed({element(p_16722, 1.0), element(p_16722, 2.0), element(p_16722, 3.0), element(p_16722, 4.0), element(q3_16723, 4.0), element(q3_16723, 3.0), element(q3_16723, 2.0), element(q3_16723, 1.0)}), f3_16721, c2_16688);
return undefined;
}
// disc 62555
Value w1244(const Call& c) { (void)c; Value self = c.self;  const Value c2_16874 = c.fn->held_()[0]; const double m3_16886 = num(c.fn->held_()[1]); const Value css12_16876 = c.fn->held_()[2];  Value x_16914 = c[0]; Value y_16915 = c[1]; Value r4_16916 = c[2]; Value fill_16917 = c[3]; 
(void)({ const Value t19197 = c2_16874; invoke(t19197, NM(119), SITE(12177), nullptr, uint32_t(0)); });
(void)({ const Value t19198 = c2_16874; ({ const Value t19199[] = {({ const Value t19200 = self; ({ const Value t19201[] = {x_16914}; invoke(t19200, NM(477), SITE(12178), t19201, uint32_t(1)); }); }), ({ const Value t19202 = self; ({ const Value t19203[] = {y_16915, x_16914}; invoke(t19202, NM(560), SITE(12179), t19203, uint32_t(2)); }); }), Value((num(r4_16916) * m3_16886)), Value(0.0), Value(7.0)}; invoke(t19198, NM(275), SITE(12180), t19199, uint32_t(5)); }); });
(void)({ const Value t19205 = (equal(Value(kindOf(fill_16917)), TX(523)) ? fill_16917 : ({ const Value t19204[] = {fill_16917, Value(1.0)}; call(css12_16876, undefined, t19204, uint32_t(2)); })); set(c2_16874, NM(27), t19205, SITE(12181)); t19205; });
(void)({ const Value t19206 = c2_16874; invoke(t19206, NM(204), SITE(12182), nullptr, uint32_t(0)); });
return undefined;
}
// function 63968
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17380 = c[0]; 
Value l_17381 = ({ const Value t20658[] = {S44_17380, TX(1398), ({ const Value t20659 = S44_17380; ({ const Value t20660[] = {Value(3.0), Value(4.0)}; invoke(t20659, NM(1128), SITE(13039), t20660, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20658, uint32_t(3)); });
(void)(co_await Each{({ const Value t20661 = S44_17380; ({ Arr* t20662 = array(1); spread(t20662, ({ const Value t20663 = l_17381; ({ const Value t20664[] = {Value(function(w1344, "", 2, {S44_17380}, 2))}; invoke(t20663, NM(16), SITE(13040), t20664, uint32_t(1)); }); })); const Value t20662r = invoke(t20661, NM(292), SITE(13041), t20662->a, uint32_t(t20662->n)); keep(t20662); t20662r; }); })});
(void)({ const Value t20665 = l_17381; ({ const Value t20666[] = {Value(function(w1345, "", 2, {l_17381}, 2))}; invoke(t20665, NM(21), SITE(13042), t20666, uint32_t(1)); }); });
{ double r4_17386 = 0.0;
for (; (r4_17386 < 4.0); (r4_17386 = (r4_17386 + 1.0))) {
{
(void)(co_await Each{({ const Value t20668 = S44_17380; ({ Arr* t20669 = array(1); spread(t20669, ({ const Value t20670 = l_17381; ({ const Value t20671[] = {Value(function(w1346, "", 1, {S44_17380}, 2))}; invoke(t20670, NM(16), SITE(13043), t20671, uint32_t(1)); }); })); const Value t20669r = invoke(t20668, NM(292), SITE(13044), t20669->a, uint32_t(t20669->n)); keep(t20669); t20669r; }); })});
if (truthy(({ const Value t20672 = S44_17380; ({ const Value t20673[] = {Value(0.5)}; invoke(t20672, NM(124), SITE(13045), t20673, uint32_t(1)); }); }))) {
(void)({ const Value t20674 = S44_17380; ({ const Value t20675[] = {TX(1180), Value((-18.0)), element(l_17381, 0.0)}; invoke(t20674, NM(1113), SITE(13046), t20675, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20678 = get(S44_17380, NM(1062), SITE(13047)); !truthy(t20678) ? t20678 : ({ const Value t20676 = S44_17380; ({ const Value t20677[] = {Value(0.6)}; invoke(t20676, NM(124), SITE(13048), t20677, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20679 = element(l_17381, 0.0); ({ const Value t20680[] = {TX(1261), Value(2.0), made(SHAPE(272), {Value((({ Value t20681 = get(get(S44_17380, NM(1062), SITE(13049)), NM(7), SITE(13050)); less(t20681, get(element(l_17381, 0.0), NM(7), SITE(13051)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20679, NM(1131), SITE(13052), t20680, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20682 = S44_17380; ({ Arr* t20683 = array(1); spread(t20683, ({ const Value t20684 = l_17381; ({ const Value t20685[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t20684, NM(16), SITE(13053), t20685, uint32_t(1)); }); })); const Value t20683r = invoke(t20682, NM(292), SITE(13054), t20683->a, uint32_t(t20683->n)); keep(t20683); t20683r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64205
Value w1393(const Call& c) { (void)c;     Value a2_17479 = c[0]; 
return ({ const Value t21161 = a2_17479; ({ const Value t21162[] = {Value(1.0)}; invoke(t21161, NM(143), SITE(13376), t21162, uint32_t(1)); }); });
}
// function 64318
static Sleeper g1412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17512 = c[0]; 
Value s2_17513 = ({ const Value t21418 = S44_17512; ({ const Value t21419[] = {TX(13), TX(9)}; invoke(t21418, NM(1128), SITE(13546), t21419, uint32_t(2)); }); }); Value a2_17514 = ({ const Value t21420 = S44_17512; ({ const Value t21421[] = {TX(1165), s2_17513}; invoke(t21420, NM(1129), SITE(13547), t21421, uint32_t(2)); }); }); Value b_17515 = ({ const Value t21422 = S44_17512; ({ const Value t21423[] = {TX(1457), get(a2_17514, NM(7), SITE(13548)), Value((num(get(S44_17512, NM(493), SITE(13549))) - 0.02))}; invoke(t21422, NM(411), SITE(13550), t21423, uint32_t(3)); }); }); double d_17516 = (equal(s2_17513, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21425 = ({ const Value t21424 = TX(1458); set(a2_17514, NM(723), t21424, SITE(13551)); t21424; }); set(a2_17514, NM(361), t21425, SITE(13552)); t21425; });
(void)({ const double t21426 = 0.12; set(a2_17514, NM(145), Value(t21426), SITE(13553)); t21426; });
(void)({ const Value t21427 = S44_17512; ({ const Value t21428[] = {TX(1458), Value((-20.0)), a2_17514}; invoke(t21427, NM(1113), SITE(13554), t21428, uint32_t(3)); }); });
Value roll5_17517 = Value(function(w1413, "roll5", 1, {a2_17514, Value(d_17516), S44_17512, b_17515}, 0));
(void)(co_await Each{({ const Value t21429[] = {get(S44_17512, NM(7), SITE(13555))}; call(roll5_17517, undefined, t21429, uint32_t(1)); })});
double t_17518 = 0.0;
Value good2_17519 = ({ const Value t21430 = S44_17512; ({ const Value t21431[] = {Value(0.65)}; invoke(t21430, NM(124), SITE(13556), t21431, uint32_t(1)); }); });
while ((t_17518 < 1.0)) {
{
(void)(t_17518 = ({ double t21432 = t_17518; (t21432 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21433 = a2_17514; const Value t21435 = get(t21433, NM(7), SITE(13557)); const Value t21436 = add(t21435, Value((d_17516 * 0.035))); set(t21433, NM(7), t21436, SITE(13558)); t21436; });
(void)({ const Value t21437 = get(a2_17514, NM(7), SITE(13559)); set(b_17515, NM(7), t21437, SITE(13560)); t21437; });
(void)({ const double t21439 = (0.12 + ({ double t21438 = (2.2 * t_17518); (t21438 * (1.0 - t_17518)); })); set(a2_17514, NM(145), Value(t21439), SITE(13561)); t21439; });
(void)({ const double t21441 = Jmax(0.0, ({ double t21440 = (1.9 * t_17518); (t21440 * (1.0 - t_17518)); })); set(b_17515, NM(145), Value(t21441), SITE(13562)); t21441; });
}
}
(void)({ const double t21442 = 0.0; set(b_17515, NM(145), Value(t21442), SITE(13563)); t21442; });
(void)({ const double t21443 = 0.12; set(a2_17514, NM(145), Value(t21443), SITE(13564)); t21443; });
if (!truthy(good2_17519)) {
{
(void)({ const double t21444 = 0.0; set(a2_17514, NM(145), Value(t21444), SITE(13565)); t21444; });
(void)({ const double t21445 = 0.0; set(a2_17514, NM(723), Value(t21445), SITE(13566)); t21445; });
(void)({ const Value t21446 = S44_17512; ({ const Value t21447[] = {TX(1421), Value((-14.0)), a2_17514}; invoke(t21446, NM(1113), SITE(13567), t21447, uint32_t(3)); }); });
(void)({ const Value t21448 = b_17515; const Value t21450 = get(t21448, NM(7), SITE(13568)); const Value t21451 = add(t21450, Value((d_17516 * 1.5))); set(t21448, NM(7), t21451, SITE(13569)); t21451; });
(void)(co_await Each{({ const Value t21452 = a2_17514; ({ const Value t21453[] = {TX(1459), Value(2.2)}; invoke(t21452, NM(1131), SITE(13570), t21453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21454 = a2_17514; ({ const Value t21455[] = {TX(1133), Value(2.0)}; invoke(t21454, NM(1131), SITE(13571), t21455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21456 = a2_17514; ({ const Value t21457[] = {get(b_17515, NM(7), SITE(13572)), get(S44_17512, NM(493), SITE(13573))}; invoke(t21456, NM(1127), SITE(13574), t21457, uint32_t(2)); }); })});
(void)({ const double t21458 = 0.12; set(a2_17514, NM(145), Value(t21458), SITE(13575)); t21458; });
(void)({ const Value t21460 = ({ const Value t21459 = TX(1458); set(a2_17514, NM(723), t21459, SITE(13576)); t21459; }); set(a2_17514, NM(361), t21460, SITE(13577)); t21460; });
}
} else {
if (truthy(({ const Value t21461 = S44_17512; ({ const Value t21462[] = {Value(0.4)}; invoke(t21461, NM(124), SITE(13578), t21462, uint32_t(1)); }); }))) {
(void)({ const Value t21463 = S44_17512; ({ const Value t21464[] = {TX(1236), Value((-22.0)), a2_17514}; invoke(t21463, NM(1113), SITE(13579), t21464, uint32_t(3)); }); });
}
}
(void)({ const Value t21465 = S44_17512; ({ const Value t21466[] = {TX(1458), Value((-20.0)), a2_17514}; invoke(t21465, NM(1113), SITE(13580), t21466, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21467[] = {((d_17516 > 0.0) ? add(element(get(S44_17512, NM(603), SITE(13581)), 1.0), Value(2.0)) : Value((num(element(get(S44_17512, NM(603), SITE(13582)), 0.0)) - 2.0)))}; call(roll5_17517, undefined, t21467, uint32_t(1)); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64666
Value w1473(const Call& c) { (void)c;   const Value S44_17636 = c.fn->held_()[0];  Value a2_17642 = c[0]; Value i_17643 = c[1]; 
return ({ const Value t22179 = a2_17642; ({ const Value t22180[] = {Value(({ Value t22181 = add(get(S44_17636, NM(7), SITE(14097)), Value(1.2)); (num(t22181) - (num(i_17643) * 0.8)); })), get(S44_17636, NM(493), SITE(14098))}; invoke(t22179, NM(1127), SITE(14099), t22180, uint32_t(2)); }); });
}
// function 65962
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17996 = c.fn->held_()[0]; const Value g_17998 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25006 = S44_17996; ({ const Value t25007[] = {Value(1.0)}; invoke(t25006, NM(1069), SITE(16012), t25007, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25008 = g_17998; ({ const Value t25009[] = {Value((num(element(get(S44_17996, NM(603), SITE(16013)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(16014)), made(SHAPE(270), {Value(0.8)})}; invoke(t25008, NM(1127), SITE(16015), t25009, uint32_t(3)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66493
Value w1698(const Call& c) { (void)c;     Value a2_18161 = c[0]; 
return ({ const Value t25983 = a2_18161; ({ const Value t25984[] = {Value((-1.0))}; invoke(t25983, NM(143), SITE(16634), t25984, uint32_t(1)); }); });
}
// function 67272
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18435 = c[0]; 
return ({ const Value t27756 = a2_18435; ({ const Value t27757[] = {Value((-1.0)), G.slow2_2145}; invoke(t27756, NM(143), SITE(17771), t27757, uint32_t(2)); }); });
}
// function 67329
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18454 = c[0]; 
Value T6_18455 = ({ const Value t27891 = get(S44_18454, NM(1083), SITE(17855)); ({ const Value t27892[] = {S44_18454, get(S44_18454, NM(7), SITE(17856))}; invoke(t27891, NM(1165), SITE(17857), t27892, uint32_t(2)); }); });
if (!truthy(T6_18455)) {
co_return undefined;
}
Value v_18456 = ({ const Value t27893 = S44_18454; ({ const Value t27894[] = {({ Obj* t27895 = object(6); copyInto(t27895, ({ const Value t27896 = S44_18454; ({ const Value t27897[] = {TX(1119)}; invoke(t27896, NM(425), SITE(17858), t27897, uint32_t(1)); }); })); t27895->put(NM(297), Value(0.0)); t27895->put(NM(506), Value(0.0)); t27895->put(NM(507), Value(0.0)); t27895->put(NM(152), Value(0.84)); t27895->put(NM(1176), Value(1.0)); Value{t27895}; }), TX(9), Value((G.TZ_2106 + 0.1))}; invoke(t27893, NM(1129), SITE(17859), t27894, uint32_t(3)); }); }); const Value t27899 = listOf(({ const Value t27898[] = {T6_18455}; call(G.seats2_2139, undefined, t27898, uint32_t(1)); })); Value p_18457 = element(t27899, 0.0); Value q2_18458 = element(t27899, 1.0);
(void)({ const Value t27900 = ({ 0.0; undefined; }); set(v_18456, NM(84), t27900, SITE(17860)); t27900; });
(void)(co_await Each{({ const Value t27901 = v_18456; ({ const Value t27902[] = {element(q2_18458, 0.0), element(q2_18458, 1.0), made(SHAPE(270), {Value(0.5)})}; invoke(t27901, NM(1127), SITE(17861), t27902, uint32_t(3)); }); })});
(void)({ const Value t27903 = element(q2_18458, 2.0); set(v_18456, NM(370), t27903, SITE(17862)); t27903; });
(void)({ const Value t27905 = ({ const Value t27904 = TX(1320); set(v_18456, NM(361), t27904, SITE(17863)); t27904; }); set(v_18456, NM(723), t27905, SITE(17864)); t27905; });
(void)(co_await Each{({ const Value t27906 = S44_18454; ({ const Value t27907[] = {Value(6.0)}; invoke(t27906, NM(1069), SITE(17865), t27907, uint32_t(1)); }); })});
Value a2_18459 = ({ const Value t27908 = S44_18454; ({ const Value t27909[] = {({ const Value t27910 = S44_18454; ({ const Value t27911[] = {TX(53), TX(1135), TX(1168)}; invoke(t27910, NM(1128), SITE(17866), t27911, uint32_t(3)); }); }), TX(13)}; invoke(t27908, NM(1129), SITE(17867), t27909, uint32_t(2)); }); });
(void)({ const Value t27912 = ({ 0.0; undefined; }); set(a2_18459, NM(84), t27912, SITE(17868)); t27912; });
(void)(co_await Each{({ const Value t27913 = a2_18459; ({ const Value t27914[] = {Value((num(get(T6_18455, NM(7), SITE(17869))) - 2.4)), Value(24.3), G.slow2_2145}; invoke(t27913, NM(1127), SITE(17870), t27914, uint32_t(3)); }); })});
(void)({ const double t27915 = 1.0; set(a2_18459, NM(370), Value(t27915), SITE(17871)); t27915; });
(void)(co_await Each{({ const Value t27916 = a2_18459; ({ const Value t27917[] = {TX(1129), Value(2.4)}; invoke(t27916, NM(1131), SITE(17872), t27917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27918 = a2_18459; ({ const Value t27919[] = {element(p_18457, 0.0), element(p_18457, 1.0), G.slow2_2145}; invoke(t27918, NM(1127), SITE(17873), t27919, uint32_t(3)); }); })});
(void)({ const Value t27920 = element(p_18457, 2.0); set(a2_18459, NM(370), t27920, SITE(17874)); t27920; });
(void)({ const Value t27922 = ({ const Value t27921 = TX(1320); set(a2_18459, NM(361), t27921, SITE(17875)); t27921; }); set(a2_18459, NM(723), t27922, SITE(17876)); t27922; });
(void)(co_await Each{({ const Value t27923 = a2_18459; ({ const Value t27924[] = {TX(1464), Value(4.0)}; invoke(t27923, NM(1131), SITE(17877), t27924, uint32_t(2)); }); })});
Value k_18460 = ({ const Value t27925 = S44_18454; ({ const Value t27926[] = {TX(1721), Value((num(get(T6_18455, NM(7), SITE(17878))) - 0.3)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1722)})}; invoke(t27925, NM(411), SITE(17879), t27926, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27927 = S44_18454; ({ const Value t27928[] = {Value(2.0)}; invoke(t27927, NM(1069), SITE(17880), t27928, uint32_t(1)); }); })});
double t_18461 = 0.0;
while ((t_18461 < 1.0)) {
{
(void)(t_18461 = ({ double t27929 = t_18461; (t27929 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t27931 = ({ double t27930 = (num(get(T6_18455, NM(7), SITE(17881))) - 0.3); (t27930 + (0.55 * Jmin(1.0, t_18461))); }); set(k_18460, NM(7), Value(t27931), SITE(17882)); t27931; });
}
}
(void)(co_await Each{({ const Value t27932 = S44_18454; ({ const Value t27933[] = {Value(2.0)}; invoke(t27932, NM(1069), SITE(17883), t27933, uint32_t(1)); }); })});
(void)({ const bool t27934 = true; set(k_18460, NM(1158), Value(t27934), SITE(17884)); t27934; });
(void)(co_await Each{({ const Value t27935 = v_18456; ({ const Value t27936[] = {TX(1463), Value(6.0), made(SHAPE(184), {TX(1140), TX(1722)})}; invoke(t27935, NM(1131), SITE(17885), t27936, uint32_t(3)); }); })});
(void)({ const double t27937 = 0.0; set(v_18456, NM(723), Value(t27937), SITE(17886)); t27937; });
(void)({ const Value t27938 = TX(500); set(v_18456, NM(361), t27938, SITE(17887)); t27938; });
(void)({ const bool t27939 = true; set(k_18460, NM(1135), Value(t27939), SITE(17888)); t27939; });
Value g_18462 = ({ const Value t27940 = S44_18454; ({ const Value t27941[] = {TX(25), add(get(T6_18455, NM(7), SITE(17889)), Value(0.1)), Value((G.TZ_2106 - 0.07)), made(SHAPE(357), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t27940, NM(411), SITE(17890), t27941, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27942 = v_18456; ({ const Value t27943[] = {TX(1364), Value(2.4)}; invoke(t27942, NM(1131), SITE(17891), t27943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27944 = v_18456; ({ const Value t27945[] = {add(element(get(S44_18454, NM(603), SITE(17892)), 1.0), Value(3.0)), Value((G.TZ_2106 + 0.3)), made(SHAPE(270), {Value(0.8)})}; invoke(t27944, NM(1127), SITE(17893), t27945, uint32_t(3)); }); })});
(void)({ const bool t27946 = true; set(v_18456, NM(1135), Value(t27946), SITE(17894)); t27946; });
(void)(co_await Each{({ const Value t27947 = a2_18459; ({ const Value t27948[] = {TX(1320), Value(4.0)}; invoke(t27947, NM(1131), SITE(17895), t27948, uint32_t(2)); }); })});
(void)({ const double t27949 = 0.0; set(a2_18459, NM(723), Value(t27949), SITE(17896)); t27949; });
(void)(co_await Each{({ const Value t27950 = a2_18459; ({ const Value t27951[] = {TX(117), Value(2.0)}; invoke(t27950, NM(1131), SITE(17897), t27951, uint32_t(2)); }); })});
(void)({ const bool t27952 = true; set(g_18462, NM(1135), Value(t27952), SITE(17898)); t27952; });
(void)(co_await Each{({ const Value t27953 = a2_18459; ({ const Value t27954[] = {TX(1129), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27953, NM(1131), SITE(17899), t27954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27955 = a2_18459; ({ const Value t27956[] = {TX(286), Value(3.0)}; invoke(t27955, NM(1131), SITE(17900), t27956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27957 = a2_18459; ({ const Value t27958[] = {Value((-1.0)), G.slow2_2145}; invoke(t27957, NM(143), SITE(17901), t27958, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67463
static Sleeper g1805(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18487 = c[0]; Value a2_18488 = c[1]; Value secs2_18489 = c[2]; 
if (equal(({ Value t28054; t28054 = ({ const Value t28056 = ({ const Value t28055 = get(S44_18487, NM(1083), SITE(17980)); if (t28055.none()) goto L28053; get(t28055, NM(219), SITE(17981)); }); if (t28056.none()) goto L28053; get(t28056, NM(104), SITE(17982)); }); L28053: t28054; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28057 = a2_18488; ({ const Value t28058[] = {TX(1121), secs2_18489, made(SHAPE(181), {TX(1074)})}; invoke(t28057, NM(1131), SITE(17983), t28058, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28059 = S44_18487; ({ const Value t28060[] = {TX(742), Value((-28.0)), a2_18488}; invoke(t28059, NM(1113), SITE(17984), t28060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28061 = a2_18488; ({ const Value t28062[] = {TX(1210), secs2_18489, made(SHAPE(181), {TX(1211)})}; invoke(t28061, NM(1131), SITE(17985), t28062, uint32_t(3)); }); })});
if (truthy(({ const Value t28063 = S44_18487; ({ const Value t28064[] = {Value(0.25)}; invoke(t28063, NM(124), SITE(17986), t28064, uint32_t(1)); }); }))) {
{
(void)({ const Value t28065 = S44_18487; ({ const Value t28066[] = {TX(1155), Value((-20.0)), a2_18488}; invoke(t28065, NM(1113), SITE(17987), t28066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28067 = a2_18488; ({ const Value t28068[] = {TX(1155), Value(1.6)}; invoke(t28067, NM(1131), SITE(17988), t28068, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28069 = a2_18488; ({ const Value t28070[] = {TX(1212), Value(0.9)}; invoke(t28069, NM(1131), SITE(17989), t28070, uint32_t(2)); }); })});
co_return undefined;
}
Value w1805(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1805(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mean 73521
double f1975(double i_19675, double j_19676, double r__19628, Value Q6_19627) { Globals& G = *now_; 
double a3_19677 = Jmax(0.0, (i_19675 - r__19628)); double b_19678 = Jmin(G.GW_2292, ((i_19675 + r__19628) + 1.0)); double e_19679 = Jmax(0.0, (j_19676 - r__19628)); double g_19680 = Jmin(G.GH_2293, ((j_19676 + r__19628) + 1.0)); double W_2_19681 = (G.GW_2292 + 1.0);
return (num(({ double t31655 = ({ double t31654 = ({ Value t31653 = element(Q6_19627, ((g_19680 * W_2_19681) + b_19678)); (num(t31653) - num(element(Q6_19627, ((e_19679 * W_2_19681) + b_19678)))); }); (t31654 - num(element(Q6_19627, ((g_19680 * W_2_19681) + a3_19677)))); }); add(Value(t31655), element(Q6_19627, ((e_19679 * W_2_19681) + a3_19677))); })) / ((b_19678 - a3_19677) * (g_19680 - e_19679)));
}
// valley2 74683
Value f2005(Value K2_20180, Value H7_20181, Value a2_20182, Value was_20183, Value z_20184) { Globals& G = *now_; 
if ((less(z_20184, Value(480.0), 0) || less(was_20183, Value(16000.0), 1))) {
return undefined;
}
const Value t32423 = K2_20180; needObject(t32423); Value c2_20185 = get(t32423, NM(186), SITE(20977)); Value css12_20186 = get(t32423, NM(555), SITE(20978)); Value mixc18_20187 = get(t32423, NM(556), SITE(20979)); Value L5_20188 = get(t32423, NM(207), SITE(20980)); Value box11_20189 = get(t32423, NM(476), SITE(20981)); Value right2_20190 = get(t32423, NM(595), SITE(20982)); Value s2_20191 = get(t32423, NM(103), SITE(20983)); Value PX_20192 = get(t32423, NM(592), SITE(20984)); Value PY_20193 = get(t32423, NM(593), SITE(20985)); Value f3_20194 = get(t32423, NM(116), SITE(20986)); Value dz_20195 = get(t32423, NM(587), SITE(20987)); Value world_20196 = get(t32423, NM(500), SITE(20988)); Value land2_20197 = get(t32423, NM(104), SITE(20989)); Value here3_20198 = get(t32423, NM(501), SITE(20990)); Value bot_20199 = get(t32423, NM(591), SITE(20991)); double zz_20200 = std::sqrt((num(was_20183) * num(z_20184))); double m3_20201 = (num(f3_20194) / num(add(Value(zz_20200), dz_20195))); double G22_20202 = 2600.0; Value eye5_20203 = ({ const Value t32424 = get(K2_20180, NM(857), SITE(20992)); !t32424.none() ? t32424 : get(here3_20198, NM(42), SITE(20993)); }); Value x02_20204 = ({ const Value t32425[] = {s2_20191, Value(zz_20200)}; call(PX_20192, undefined, t32425, uint32_t(2)); });

Value P15_20207 = Value(array());
double y02_20208 = 1000000000.0; double y12_20209 = (-1000000000.0);
{ double x_20224 = (num(get(box11_20189, NM(7), SITE(20994))) - 20.0);
for (; ({ double t32427 = x_20224; less(Value(t32427), add(right2_20190, Value(40.0)), 2); }); (void)(x_20224 = (x_20224 + 20.0))) {
{
Value X_20225 = add(s2_20191, Value(((x_20224 - num(x02_20204)) / m3_20201))); Value y_20226 = ({ const Value t32428[] = {Value(({ double t32430 = f2007(X_20225, G22_20202, zz_20200, H7_20181, z_20184, eye5_20203, land2_20197); (t32430 + ((2.2 + (zz_20200 * 0.0006)) * num(({ const Value t32429[] = {get(H7_20181, NM(492), SITE(20995)), Value(3451.0), Value((num(X_20225) / 170.0)), z_20184}; call(G.noise_269, undefined, t32429, uint32_t(4)); })))); })), Value(zz_20200)}; call(PY_20193, undefined, t32428, uint32_t(2)); });
(void)({ const Value t32431 = P15_20207; ({ const Value t32432[] = {Value(x_20224), y_20226}; invoke(t32431, NM(2), SITE(20996), t32432, uint32_t(2)); }); });
(void)(y02_20208 = Jmin(y02_20208, num(y_20226)));
(void)(y12_20209 = Jmax(y12_20209, num(y_20226)));
}
} }
if (({ double t32434 = y02_20208; less(Value(t32434), ({ const Value t32433 = bot_20199; !t32433.none() ? t32433 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20210 = ({ const Value t32435[] = {({ const Value t32436[] = {get(L5_20188, NM(579), SITE(20997)), get(L5_20188, NM(57), SITE(20998)), Value(0.3)}; call(mixc18_20187, undefined, t32436, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20188, NM(576), SITE(20999))))))}; call(mixc18_20187, undefined, t32435, uint32_t(3)); }); double soft9_20211 = Jmax(3.0, (16.0 * m3_20201)); Value g_20212 = ({ const Value t32437 = c2_20185; ({ const Value t32438[] = {Value(0.0), Value(y02_20208), Value(0.0), Value((y12_20209 + soft9_20211))}; invoke(t32437, NM(301), SITE(21000), t32438, uint32_t(4)); }); }); double k_20213 = ({ double t32442 = (0.9 * num(({ const Value t32439[] = {a2_20182, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32439, uint32_t(3)); }))); (t32442 * (1.0 - num(({ const Value t32440[] = {({ const Value t32441 = get(here3_20198, NM(1246), SITE(21001)); truthy(t32441) ? t32441 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32440, uint32_t(3)); })))); });
(void)({ const Value t32443 = g_20212; ({ const Value t32444[] = {Value(0.0), ({ const Value t32445[] = {({ const Value t32446[] = {col_20210, element(({ const Value t32447 = L5_20188; ({ const Value t32448[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32447, NM(533), SITE(21002), t32448, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20187, undefined, t32446, uint32_t(3)); }), Value((0.55 * k_20213))}; call(css12_20186, undefined, t32445, uint32_t(2)); })}; invoke(t32443, NM(45), SITE(21003), t32444, uint32_t(2)); }); });
(void)({ const Value t32449 = g_20212; ({ const Value t32450[] = {Value(1.0), ({ const Value t32451[] = {col_20210, Value(k_20213)}; call(css12_20186, undefined, t32451, uint32_t(2)); })}; invoke(t32449, NM(45), SITE(21004), t32450, uint32_t(2)); }); });
(void)({ const Value t32452 = g_20212; set(c2_20185, NM(27), t32452, SITE(21005)); t32452; });
(void)({ const Value t32453 = c2_20185; invoke(t32453, NM(119), SITE(21006), nullptr, uint32_t(0)); });
(void)({ const Value t32454 = c2_20185; ({ const Value t32455[] = {element(P15_20207, 0.0), element(P15_20207, 1.0)}; invoke(t32454, NM(326), SITE(21007), t32455, uint32_t(2)); }); });
{ double i_20227 = 2.0;
for (; ({ double t32457 = i_20227; less(Value(t32457), lengthOf(P15_20207, SITE(21008)), 0); }); (void)(i_20227 = (i_20227 + 2.0))) {
(void)({ const Value t32458 = c2_20185; ({ const Value t32459[] = {element(P15_20207, i_20227), element(P15_20207, (i_20227 + 1.0))}; invoke(t32458, NM(276), SITE(21009), t32459, uint32_t(2)); }); });
} }
double foot8_20214 = ({ Value t32461 = ({ const Value t32460 = bot_20199; !t32460.none() ? t32460 : Value(1000000000.0); }); Jmin(num(t32461), ((y12_20209 + (90.0 * m3_20201)) + 12.0)); });
(void)({ const Value t32462 = c2_20185; ({ const Value t32463[] = {add(right2_20190, Value(40.0)), Value(foot8_20214)}; invoke(t32462, NM(276), SITE(21010), t32463, uint32_t(2)); }); });
(void)({ const Value t32464 = c2_20185; ({ const Value t32465[] = {Value((num(get(box11_20189, NM(7), SITE(21011))) - 20.0)), Value(foot8_20214)}; invoke(t32464, NM(276), SITE(21012), t32465, uint32_t(2)); }); });
(void)({ const Value t32466 = c2_20185; invoke(t32466, NM(277), SITE(21013), nullptr, uint32_t(0)); });
(void)({ const Value t32467 = c2_20185; invoke(t32467, NM(204), SITE(21014), nullptr, uint32_t(0)); });
return undefined;
}
// near15 79680
Value f2113(Value X_20956, Value world_20935) { Globals& G = *now_; 
return ({ const Value t34049[] = {({ const Value t34050 = world_20935; ({ const Value t34051[] = {X_20956}; invoke(t34050, NM(497), SITE(21942), t34051, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34049, uint32_t(1)); });
}
Value w2113(const Call& c) { (void)c; const Value world_20935 = c.fn->held_()[0]; return Value(f2113(c[0], world_20935)); }
// function 79824
Value w2134(const Call& c) { (void)c;   const Value z_21056 = c.fn->held_()[0]; const Value e_21055 = c.fn->held_()[1];  Value X_21057 = c[0]; 
return Value((num(add(({ const Value t34108[] = {X_21057}; call(z_21056, undefined, t34108, uint32_t(1)); }), e_21055)) - 0.3));
}
// function 79992
Value w2163(const Call& c) { (void)c;   const Value rim0_21186 = c.fn->held_()[0]; const Value Q6_21161 = c.fn->held_()[1];  Value i_21259 = c[0]; 
return Value(f2161(element(Q6_21161, i_21259)));
}
// col 80584
Value f2225(Value x_21672, Value out10_21673, double o_21674, Value SL__21675, Value az_21496, Value angle_21490, double D11_21489) { Globals& G = *now_; if (missing(SL__21675)) SL__21675 = G.SL_2587; 
double da_21676 = ({ double t35298 = std::fabs((num(az_21496) - num(({ const Value t35297[] = {x_21672}; call(angle_21490, undefined, t35297, uint32_t(1)); })))); Jmod(t35298, G.TAU33_2556); });
if ((da_21676 > M_PI)) {
(void)(da_21676 = ({ double t35299 = G.TAU33_2556; (t35299 - da_21676); }));
}
Value i_21677 = ({ const Value t35300[] = {G.VA_2548, Value((da_21676 / D11_21489)), G.W4_2569}; call(G.near4_2568, undefined, t35300, uint32_t(3)); });
{ double v_21678 = 0.0;
for (; ({ double t35302 = v_21678; less(Value(t35302), G.NV_2559, 0); }); (v_21678 = (v_21678 + 1.0))) {
{
double l_21679 = 0.0; double a2_21680 = 0.0; double b_21681 = 0.0;
{ double k_21682 = 0.0;
for (; (k_21682 < 4.0); (k_21682 = (k_21682 + 1.0))) {
{
Value w_21683 = ({ Value t35304 = G.W4_2569; element(t35304, k_21682); });
if (!truthy(w_21683)) {
continue;
}
double j_21684 = (({ double t35306 = (num(add(Value(({ double t35305 = v_21678; (t35305 * num(G.NA_2560)); })), i_21677)) - 1.0); (t35306 + k_21682); }) * 3.0);
(void)(l_21679 = ({ double t35307 = l_21679; (t35307 + (num(w_21683) * num(element(SL__21675, j_21684)))); }));
(void)(a2_21680 = ({ double t35308 = a2_21680; (t35308 + (num(w_21683) * num(element(SL__21675, (j_21684 + 1.0))))); }));
(void)(b_21681 = ({ double t35309 = b_21681; (t35309 + (num(w_21683) * num(element(SL__21675, (j_21684 + 2.0))))); }));
}
} }
(void)({ double t35311 = (o_21674 + (v_21678 * 3.0)); ({ const double t35310 = l_21679; put(out10_21673, Value(t35311), Value(t35310)); t35310; }); });
(void)({ double t35313 = ((o_21674 + (v_21678 * 3.0)) + 1.0); ({ const double t35312 = a2_21680; put(out10_21673, Value(t35313), Value(t35312)); t35312; }); });
(void)({ double t35315 = ((o_21674 + (v_21678 * 3.0)) + 2.0); ({ const double t35314 = b_21681; put(out10_21673, Value(t35315), Value(t35314)); t35314; }); });
}
} }
return undefined;
}
// hi 83219
Value f2324(Value X_22824, double dx_22815, double i0_22812, double N8_22813, Box* Y_22190) { Globals& G = *now_; 
Value j_22825 = ({ const Value t38301[] = {Value(((num(X_22824) / dx_22815) - i0_22812)), Value(0.0), Value((N8_22813 - 1.0))}; call(G.clamp4_264, undefined, t38301, uint32_t(3)); });
return element(Y_22190->v, double(i32(num(j_22825)) | i32(0.0)));
}
// at_z 83490
Value f2343(Value q2_22998, Value FRONT4_22172) { Globals& G = *now_; 
return ({ const Value t38656 = element(G.Z3_2624, q2_22998); !t38656.none() ? t38656 : ({ Value t38655 = listed({FRONT4_22172, Value((num(FRONT4_22172) * 0.6)), Value((num(FRONT4_22172) * 0.25))}); element(t38655, (num(q2_22998) - num(lengthOf(G.Z3_2624, SITE(24603))))); }); });
}
// txt 85750
Value f2516(Value t_24222, Value x_24223, Value y_24224, Value col_24225, Value size2_24226, Value w2_24227, Box* c2_22022) { Globals& G = *now_; if (missing(size2_24226)) size2_24226 = Value(11.0); if (missing(w2_24227)) w2_24227 = Value(600.0); 
(void)({ Value t42108 = c2_22022->v; ({ const Value t42107 = ({ const Value t42106[] = {size2_24226, w2_24227}; call(G.F_31, undefined, t42106, uint32_t(2)); }); set(t42108, NM(26), t42107, SITE(26641)); t42107; }); });
(void)({ const Value t42109 = TX(11); set(c2_22022->v, NM(31), t42109, SITE(26642)); t42109; });
(void)({ const Value t42110 = col_24225; set(c2_22022->v, NM(27), t42110, SITE(26643)); t42110; });
(void)({ const Value t42111 = c2_22022->v; ({ const Value t42112[] = {t_24222, x_24223, y_24224}; invoke(t42111, NM(33), SITE(26644), t42112, uint32_t(3)); }); });
(void)({ const Value t42113 = TX(13); set(c2_22022->v, NM(31), t42113, SITE(26645)); t42113; });
return undefined;
}
Value w2516(const Call& c) { (void)c; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2516(c[0], c[1], c[2], c[3], c[4], c[5], c2_22022)); }
// toSun 81927
double f2574(Value x_24652, Box* behind6_22065, Box* sunX_22064, Box* w_22027) { Globals& G = *now_; 
return (num(behind6_22065->v) * num(({ const Value t43071[] = {Value(({ double t43072 = (num(sunX_22064->v) - num(x_24652)); (t43072 / (num(w_22027->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43071, uint32_t(3)); })));
}
// function 90062
Value w2779(const Call& c) { (void)c;     Value q2_25691 = c[0]; 
return Value((truthy(get(q2_25691, NM(1493), SITE(28473))) ? 1.0 : 0.0));
}
// function 91718
Value w2842(const Call& c) { (void)c;     Value p_26132 = c[0]; Value q2_26133 = c[1]; 
return Value(({ Value t45702 = element(p_26132, 1.0); (num(t45702) - num(element(q2_26133, 1.0))); }));
}
// function 92035
Value w2869(const Call& c) { (void)c;     Value q2_26325 = c[0]; 
return Value((equal(get(q2_26325, NM(83), SITE(29178)), TX(492)) && !truthy(get(q2_26325, NM(484), SITE(29179)))));
}
// function 92035
Value w2873(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26329 = c.fn->held_()[0]; const double X_26327 = num(c.fn->held_()[1]); const Value w_26328 = c.fn->held_()[2];  Value q2_26331 = c[0]; 
return Value((((equal(get(q2_26331, NM(83), SITE(29188)), TX(616)) && ({ Value t46063 = get(q2_26331, NM(493), SITE(29189)); less(t46063, Value((num(z_26329) - 25.0)), 1); })) && ({ Value t46067 = add(Value(X_26327), w_26328); less(t46067, Value(({ Value t46066 = get(q2_26331, NM(103), SITE(29190)); (num(t46066) - num(({ const Value t46065 = ({ Value t46064 = G.HALF3_2917; element(t46064, get(q2_26331, NM(478), SITE(29191))); }); truthy(t46065) ? t46065 : Value(50.0); }))); })), 1); })) && less(Value(X_26327), ({ Value t46070 = get(q2_26331, NM(103), SITE(29192)); add(t46070, ({ const Value t46069 = ({ Value t46068 = G.HALF3_2917; element(t46068, get(q2_26331, NM(478), SITE(29193))); }); truthy(t46069) ? t46069 : Value(50.0); })); }), 0)));
}
// mk 96956
Value f2948(Value K3_26877, Value x_26873, Value y_26874, double m3_26856, Value z_26851, Value L5_26849, Value zr_26845, Value r4_26868) { Globals& G = *now_; 
return f477(K3_26877, made(SHAPE(88), {x_26873, y_26874, Value(m3_26856), ({ const Value t47340[] = {K3_26877, z_26851}; call(G.near23_2756, undefined, t47340, uint32_t(2)); }), ({ const Value t47341 = K3_26877; ({ const Value t47342[] = {({ const Value t47343 = K3_26877; ({ const Value t47344[] = {get(K3_26877, NM(49), SITE(29920)), get(L5_26849, NM(579), SITE(29921)), ({ const Value t47345 = K3_26877; ({ const Value t47346[] = {z_26851}; invoke(t47345, NM(589), SITE(29922), t47346, uint32_t(1)); }); })}; invoke(t47343, NM(556), SITE(29923), t47344, uint32_t(3)); }); }), Value((less(zr_26845, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47341, NM(555), SITE(29924), t47342, uint32_t(2)); }); }), r4_26868}), undefined);
}
Value w2948(const Call& c) { (void)c; const Value x_26873 = c.fn->held_()[0]; const Value y_26874 = c.fn->held_()[1]; const double m3_26856 = num(c.fn->held_()[2]); const Value z_26851 = c.fn->held_()[3]; const Value L5_26849 = c.fn->held_()[4]; const Value zr_26845 = c.fn->held_()[5]; const Value r4_26868 = c.fn->held_()[6]; return Value(f2948(c[0], x_26873, y_26874, m3_26856, z_26851, L5_26849, zr_26845, r4_26868)); }
// function 101336
Value w3113(const Call& c) { (void)c;     Value q2_28077 = c[0]; 
return element(q2_28077, 1.0);
}
// mist2 101402
Value f3118(Value K2_28109, Value n3_28110, Value z_28111, Value i0_28112, Value N8_28113, Value x02_28114, Value dx_28115, Value SP_28116, Value Y_28117, bool high4_28118) { Globals& G = *now_; 
const Value t49919 = K2_28109; needObject(t49919); Value c2_28119 = get(t49919, NM(186), SITE(31477)); Value L5_28120 = get(t49919, NM(207), SITE(31478)); Value css12_28121 = get(t49919, NM(555), SITE(31479)); Value mixc18_28122 = get(t49919, NM(556), SITE(31480)); Value here3_28123 = get(t49919, NM(501), SITE(31481)); double t_28124 = Jmod((Jmod(num(get(get(K2_28109, NM(268), SITE(31482)), NM(174), SITE(31483))), 24.0) + 24.0), 24.0); double dawn_28125 = ({ Value t49922 = ({ const Value t49920[] = {Value(t_28124), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t49920, uint32_t(3)); }); (num(t49922) * (1.0 - num(({ const Value t49921[] = {Value(t_28124), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t49921, uint32_t(3)); })))); }); Value sd_28126 = get(get(K2_28109, NM(500), SITE(31484)), NM(492), SITE(31485)); double G22_28127 = (num(z_28111) * (high4_28118 ? 0.75 : 0.55)); double T6_28128 = (num(get(K2_28109, NM(502), SITE(31486))) * (high4_28118 ? 3.0 : 0.8)); Value col_28129 = ({ const Value t49923[] = {({ const Value t49924[] = {get(L5_28120, NM(579), SITE(31487)), ({ const Value t49925[] = {get(L5_28120, NM(49), SITE(31488)), G.WHITE14_3164, Value((0.8 * num(get(L5_28120, NM(576), SITE(31489)))))}; call(mixc18_28122, undefined, t49925, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28120, NM(576), SITE(31490))))))}; call(mixc18_28122, undefined, t49924, uint32_t(3)); }), Value(1.0)}; call(css12_28121, undefined, t49923, uint32_t(2)); });
(void)({ const Value t49926 = col_28129; set(c2_28119, NM(27), t49926, SITE(31491)); t49926; });
(void)({ const Value t49927 = c2_28119; invoke(t49927, NM(35), SITE(31492), nullptr, uint32_t(0)); });
{ Box* i_28130 = box(Value((std::floor((((num(i0_28112) * num(dx_28115)) - T6_28128) / G22_28127)) - 1.0)));
for (bool t49928 = false;; t49928 = true) { if (t49928) { i_28130 = box(i_28130->v); (i_28130->v = Value((num(i_28130->v) + 1.0)));
 } if (!({ Value t49929 = i_28130->v; less(t49929, Value((std::ceil((((num(add(i0_28112, N8_28113)) * num(dx_28115)) - T6_28128) / G22_28127)) + 1.0)), 2); })) break;
{
double X_28132 = ((num(({ Value t49930 = i_28130->v; add(t49930, f3119(1.0, sd_28126, n3_28110, i_28130)); })) * G22_28127) + T6_28128); double a2_28133 = ({ double t49937 = ({ double t49936 = ({ Value t49934 = ({ const Value t49931 = get(K2_28109, NM(500), SITE(31493)); ({ const Value t49932[] = {Value(X_28132), Value(function(w3120, "", 1, {}, 2))}; invoke(t49931, NM(267), SITE(31494), t49932, uint32_t(2)); }); }); (num(t49934) * ({ double t49933 = (((high4_28118 ? 0.3 : 0.08) + (0.62 * dawn_28125)) + (0.34 * num(get(here3_28123, NM(754), SITE(31495))))); (t49933 + (0.24 * num(get(here3_28123, NM(533), SITE(31496))))); })); }); (t49936 * ({ double t49935 = (0.4 + (0.6 * num(get(L5_28120, NM(576), SITE(31497))))); (t49935 + (0.2 * num(get(L5_28120, NM(606), SITE(31498))))); })); }); (t49937 - (num(f3119(0.0, sd_28126, n3_28110, i_28130)) * 0.55)); });
if ((a2_28133 < 0.04)) {
continue;
}
Value x_28134 = ({ const Value t49938 = K2_28109; ({ const Value t49939[] = {Value(X_28132), z_28111}; invoke(t49938, NM(592), SITE(31499), t49939, uint32_t(2)); }); }); Value j_28135 = ({ const Value t49940[] = {Value(Jround(((num(x_28134) - num(x02_28114)) / num(SP_28116)))), Value(0.0), Value((num(N8_28113) - 1.0))}; call(G.clamp4_264, undefined, t49940, uint32_t(3)); }); double foot8_28136 = ({ Value t49945 = get(K2_28109, NM(591), SITE(31500)); Jmin(num(t49945), num(({ const Value t49941 = K2_28109; ({ const Value t49942[] = {Value((num(({ const Value t49943 = get(K2_28109, NM(500), SITE(31501)); ({ const Value t49944[] = {Value(X_28132)}; invoke(t49943, NM(42), SITE(31502), t49944, uint32_t(1)); }); })) - 1.0)), z_28111}; invoke(t49941, NM(593), SITE(31503), t49942, uint32_t(2)); }); }))); }); Value y_28137 = (high4_28118 ? ({ const Value t49946[] = {element(Y_28117, j_28135), Value(foot8_28136), Value((0.12 + (0.4 * num(f3119(2.0, sd_28126, n3_28110, i_28130)))))}; call(G.mix3_265, undefined, t49946, uint32_t(3)); }) : ({ const Value t49947[] = {Value(foot8_28136), element(Y_28117, j_28135), Value((0.12 + (0.2 * num(f3119(2.0, sd_28126, n3_28110, i_28130)))))}; call(G.mix3_265, undefined, t49947, uint32_t(3)); })); double w_28138 = ((46.0 + (90.0 * num(f3119(3.0, sd_28126, n3_28110, i_28130)))) * (high4_28118 ? 0.8 : 1.0)); double h4_28139 = ((high4_28118 ? 5.0 : 3.0) + (5.0 * num(f3119(4.0, sd_28126, n3_28110, i_28130))));
if (((less(x_28134, Value((num(get(get(K2_28109, NM(476), SITE(31504)), NM(7), SITE(31505))) - w_28138)), 0) || less(x_28134, add(get(K2_28109, NM(595), SITE(31506)), Value(w_28138)), 1)) || (high4_28118 && ((foot8_28136 - num(element(Y_28117, j_28135))) < 16.0)))) {
continue;
}
double A3_28140 = Jmin(0.5, a2_28133);
for (Walk t49948(listed({Value(1.0), Value(0.72), Value(0.46)})); t49948.next();) { Value q2_28143 = t49948.now();
{
(void)({ const double t49949 = (A3_28140 * 0.42); set(c2_28119, NM(30), Value(t49949), SITE(31507)); t49949; });
(void)({ const Value t49950 = c2_28119; invoke(t49950, NM(119), SITE(31508), nullptr, uint32_t(0)); });
(void)({ const Value t49951 = c2_28119; ({ const Value t49952[] = {Value((num(x_28134) - (w_28138 * num(q2_28143)))), y_28137}; invoke(t49951, NM(326), SITE(31509), t49952, uint32_t(2)); }); });
(void)({ const Value t49953 = c2_28119; ({ const Value t49954[] = {Value((num(x_28134) - ((w_28138 * 0.5) * num(q2_28143)))), Value((num(y_28137) - ({ double t49955 = (h4_28139 * num(q2_28143)); (t49955 * (1.1 + (0.5 * num(f3119(5.0, sd_28126, n3_28110, i_28130))))); }))), add(x_28134, Value(((w_28138 * 0.1) * num(q2_28143)))), Value((num(y_28137) - ({ double t49956 = (h4_28139 * num(q2_28143)); (t49956 * (0.7 + (0.7 * num(f3119(6.0, sd_28126, n3_28110, i_28130))))); }))), add(x_28134, Value((w_28138 * num(q2_28143)))), add(y_28137, Value((h4_28139 * 0.15)))}; invoke(t49953, NM(338), SITE(31510), t49954, uint32_t(6)); }); });
(void)({ const Value t49957 = c2_28119; ({ const Value t49958[] = {add(x_28134, Value(((w_28138 * 0.4) * num(q2_28143)))), add(y_28137, Value(((h4_28139 * 0.7) * num(q2_28143)))), Value((num(x_28134) - ((w_28138 * 0.5) * num(q2_28143)))), add(y_28137, Value(((h4_28139 * 0.6) * num(q2_28143)))), Value((num(x_28134) - (w_28138 * num(q2_28143)))), y_28137}; invoke(t49957, NM(338), SITE(31511), t49958, uint32_t(6)); }); });
(void)({ const Value t49959 = c2_28119; invoke(t49959, NM(204), SITE(31512), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t49960 = c2_28119; invoke(t49960, NM(40), SITE(31513), nullptr, uint32_t(0)); });
return undefined;
}
// over12 101472
Value f3128(Value K2_28191, Value n3_28192, Value z_28193, Value i0_28194, Value N8_28195, Value x02_28196, Value dx_28197, Value SP_28198, Value Y_28199) { Globals& G = *now_; 
Value A3_28200 = ({ Value t50076 = get(K2_28191, NM(646), SITE(31579)); element(t50076, get(K2_28191, NM(647), SITE(31580))); }); Value B14_28201 = ({ Value t50077 = get(K2_28191, NM(646), SITE(31581)); element(t50077, get(K2_28191, NM(649), SITE(31582))); });
if (truthy(({ const Value t50081 = ({ const Value t50079 = ({ const Value t50078 = f3129(TX(2182), A3_28200, B14_28201); !truthy(t50078) ? t50078 : element(G.PLOT_3209, z_28193); }); !truthy(t50079) ? t50079 : Value(less(z_28193, Value(900.0), 2)); }); !truthy(t50081) ? t50081 : Value((less(z_28193, Value(60.0), 1) || less(({ const Value t50080[] = {get(K2_28191, NM(500), SITE(31583)), get(K2_28191, NM(103), SITE(31584)), Value((-1.0))}; call(G.tarAt_1498, undefined, t50080, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3074(K2_28191, n3_28192, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199);
}
if (truthy(({ const Value t50083 = ({ const Value t50082 = f3129(TX(2183), A3_28200, B14_28201); !truthy(t50082) ? t50082 : element(G.RISE_3213, z_28193); }); !truthy(t50083) ? t50083 : Value(less(z_28193, Value(60.0), 1)); }))) {
(void)f3095(K2_28191, n3_28192, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199);
}
if (truthy(element(G.KARST_3210, z_28193))) {
{
if (truthy(f3129(TX(2184), A3_28200, B14_28201))) {
(void)f3091(K2_28191, n3_28192, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199, false, undefined);
}
if (truthy(({ const Value t50084 = f3129(TX(2185), A3_28200, B14_28201); !truthy(t50084) ? t50084 : Value(less(z_28193, Value(1000.0), 1)); }))) {
(void)f3091(K2_28191, n3_28192, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199, true, undefined);
}
}
}
if (truthy(({ const Value t50085 = element(G.STACKS_3212, z_28193); !truthy(t50085) ? t50085 : f3129(TX(2186), A3_28200, B14_28201); }))) {
(void)f3091(K2_28191, n3_28192, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199, true, Value(true));
}
if ((equal(z_28193, Value(260.0)) && (less(({ Value t50087; t50087 = ({ const Value t50088 = get(A3_28200, NM(701), SITE(31585)); if (t50088.none()) goto L50086; get(t50088, NM(702), SITE(31586)); }); L50086: t50087; }), Value(1.0), 1) || less(({ Value t50090; t50090 = ({ const Value t50091 = get(B14_28201, NM(701), SITE(31587)); if (t50091.none()) goto L50089; get(t50091, NM(702), SITE(31588)); }); L50089: t50090; }), Value(1.0), 1)))) {
(void)f3103(K2_28191);
}
if (truthy(({ const bool t50092 = (equal(z_28193, Value(95.0)) || equal(z_28193, Value(68.0))); !t50092 ? Value(t50092) : f3129(TX(2185), A3_28200, B14_28201); }))) {
(void)f3121(K2_28191, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199, undefined);
}
if (truthy(({ const bool t50093 = ((equal(z_28193, Value(150.0)) || equal(z_28193, Value(95.0))) || equal(z_28193, Value(68.0))); !t50093 ? Value(t50093) : f3129(TX(2187), A3_28200, B14_28201); }))) {
(void)f3107(K2_28191, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199);
}
if (truthy(({ const Value t50094 = f3129(TX(2188), A3_28200, B14_28201); !truthy(t50094) ? t50094 : Value(((equal(z_28193, Value(3600.0)) || equal(z_28193, Value(1800.0))) || equal(z_28193, Value(480.0)))); }))) {
(void)f3118(K2_28191, n3_28192, z_28193, i0_28194, N8_28195, x02_28196, dx_28197, SP_28198, Y_28199, less(z_28193, Value(1000.0), 1));
}
if (truthy(({ const bool t50095 = equal(z_28193, Value(260.0)); !t50095 ? Value(t50095) : f3129(TX(2189), A3_28200, B14_28201); }))) {
{
const Value t50096 = K2_28191; needObject(t50096); Value c2_28204 = get(t50096, NM(186), SITE(31589)); Value css12_28205 = get(t50096, NM(555), SITE(31590)); Value L5_28206 = get(t50096, NM(207), SITE(31591)); double m3_28207 = ({ Value t50097 = get(K2_28191, NM(116), SITE(31592)); (num(t50097) / num(add(z_28193, get(K2_28191, NM(587), SITE(31593))))); });
(void)f3132(0.3, c2_28204, N8_28195, i0_28194, dx_28197, x02_28196, SP_28198, Y_28199, m3_28207, K2_28191);
(void)({ const Value t50103 = ({ const Value t50098[] = {({ const Value t50099 = K2_28191; ({ const Value t50100[] = {z_28193, ({ const Value t50101 = L5_28206; ({ const Value t50102[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50101, NM(193), SITE(31594), t50102, uint32_t(1)); }); })}; invoke(t50099, NM(372), SITE(31595), t50100, uint32_t(2)); }); }), Value(0.95)}; call(css12_28205, undefined, t50098, uint32_t(2)); }); set(c2_28204, NM(289), t50103, SITE(31596)); t50103; });
(void)({ const double t50104 = (1.8 * m3_28207); set(c2_28204, NM(290), Value(t50104), SITE(31597)); t50104; });
(void)({ const Value t50105 = c2_28204; invoke(t50105, NM(291), SITE(31598), nullptr, uint32_t(0)); });
(void)f3132(1.25, c2_28204, N8_28195, i0_28194, dx_28197, x02_28196, SP_28198, Y_28199, m3_28207, K2_28191);
(void)({ const Value t50109 = ({ const Value t50106[] = {({ const Value t50107 = K2_28191; ({ const Value t50108[] = {get(K2_28191, NM(49), SITE(31599)), get(L5_28206, NM(579), SITE(31600)), Value(0.3)}; invoke(t50107, NM(556), SITE(31601), t50108, uint32_t(3)); }); }), Value(0.7)}; call(css12_28205, undefined, t50106, uint32_t(2)); }); set(c2_28204, NM(289), t50109, SITE(31602)); t50109; });
(void)({ const double t50110 = 0.8; set(c2_28204, NM(290), Value(t50110), SITE(31603)); t50110; });
(void)({ const Value t50111 = c2_28204; invoke(t50111, NM(291), SITE(31604), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3128(const Call& c) { (void)c;  return Value(f3128(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 105329
Value f3230(Value e_29172, Value i_29164, Value n3_29165) { Globals& G = *now_; 
return ({ const Value t52163[] = {i_29164, e_29172, n3_29165}; call(G.hash_268, undefined, t52163, uint32_t(3)); });
}
Value w3230(const Call& c) { (void)c; const Value i_29164 = c.fn->held_()[0]; const Value n3_29165 = c.fn->held_()[1]; return Value(f3230(c[0], i_29164, n3_29165)); }
// function 111210
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const double id_29778 = num(c.fn->held_()[0]);  Value c2_29789 = c[0]; Value dim15_29790 = c[1]; Value put7_29791 = c[2]; 
(void)({ const Value t53466[] = {G.HULL_3461, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29791, undefined, t53466, uint32_t(2)); });
(void)({ const Value t53467[] = {G.STRIPE_3462, element(G.SHADE_3417, Jmod(id_29778, 6.0)), Value(false)}; call(put7_29791, undefined, t53467, uint32_t(3)); });
return undefined;
}
// bayblock 111914
Value f3337(Value K2_30176, Value P15_30177, Value r4_30178, Value mat5_30179, Value i_30180, Value W9_30181, Value X_30182) { Globals& G = *now_; 
const Value t54192 = K2_30176; needObject(t54192); Value L5_30183 = get(t54192, NM(207), SITE(33881)); Value walls2_30184 = ({ const Value t54196 = ({ const Value t54193[] = {get(K2_30176, NM(500), SITE(33882)), ({ const Value t54195 = ({ const Value t54194[] = {K2_30176, X_30182}; call(G.townAt_1136, undefined, t54194, uint32_t(2)); }); truthy(t54195) ? t54195 : made(SHAPE(538), {Value(0.0), Value(100000.0)}); }), W9_30181, Value(2.0), Value(5.0)}; call(G.once2_1135, undefined, t54193, uint32_t(5)); }); ({ const Value t54197[] = {i_30180}; invoke(t54196, NM(229), SITE(33883), t54197, uint32_t(1)); }); }); Value u_30185 = (less(walls2_30184, Value(0.0), 3) ? Value(0.8) : ({ const Value t54198[] = {Value(1.0)}; call(r4_30178, undefined, t54198, uint32_t(1)); })); double w_30186 = (num(W9_30181) - 2.6); bool big4_30187 = less(get(P15_30177, NM(302), SITE(33884)), Value(3.0), 1);
if (less(u_30185, Value(0.34), 0)) {
{
double fl_30192 = (15.0 + double(i32((num(({ const Value t54199[] = {Value(2.0)}; call(r4_30178, undefined, t54199, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30193 = 10.0; double h4_30194 = (fl_30192 * 3.2); Value wall6_30195 = ({ const Value t54200[] = {({ Value t54203 = G.PASTEL_3414; element(t54203, ({ Value t54202 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54202, double(i32((num(({ const Value t54201[] = {Value(3.0)}; call(r4_30178, undefined, t54201, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30179, undefined, t54200, uint32_t(1)); }); Value pale2_30196 = ({ const Value t54204[] = {G.CREAM5_3483}; call(mat5_30179, undefined, t54204, uint32_t(1)); }); double a2_30197 = 1.6; double ww_30198 = (w_30186 - 3.2); double n3_30199 = (3.0 + double(i32((num(({ const Value t54205[] = {Value(4.0)}; call(r4_30178, undefined, t54205, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3338(y02_30193, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30177, w_30186, mat5_30179, K2_30176, L5_30183, i_30180);
(void)({ const Value t54206 = P15_30177; ({ const Value t54207[] = {Value(a2_30197), Value(y02_30193), Value(ww_30198), Value(h4_30194), wall6_30195}; invoke(t54206, NM(476), SITE(33885), t54207, uint32_t(5)); }); });
(void)({ const Value t54208 = P15_30177; ({ const Value t54209[] = {listed({listed({Value((a2_30197 + (ww_30198 * 0.86))), Value(y02_30193)}), listed({Value((a2_30197 + (ww_30198 * 0.86))), Value((y02_30193 + h4_30194))}), listed({Value((a2_30197 + ww_30198)), Value((y02_30193 + h4_30194))}), listed({Value((a2_30197 + ww_30198)), Value(y02_30193)})}), ({ const Value t54210[] = {K2_30176, Value(0.1)}; call(G.dark3_3486, undefined, t54210, uint32_t(2)); }), Value(false)}; invoke(t54208, NM(562), SITE(33886), t54209, uint32_t(3)); }); });
(void)({ const Value t54211[] = {K2_30176, P15_30177, Value((a2_30197 + 0.5)), Value(y02_30193), Value((ww_30198 - 1.0)), Value(h4_30194), Value((n3_30199 * 2.0)), Value(fl_30192), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30180)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3493, undefined, t54211, uint32_t(12)); });
if ((big4_30187 || (h4_30194 > 0.0))) {
{
Value l_30200 = Value(array());
{ double e_30201 = 1.0;
for (; (e_30201 <= fl_30192); (e_30201 = (e_30201 + 1.0))) {
for (Walk t54213((less(({ const Value t54214[] = {Value(5.0)}; call(r4_30178, undefined, t54214, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54213.next();) { Value k_30202 = t54213.now();
{
double len3_30203 = (less(({ const Value t54215[] = {Value(5.0)}; call(r4_30178, undefined, t54215, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54216 = l_30200; ({ const Value t54217[] = {listed({listed({Value((a2_30197 + (ww_30198 * num(k_30202)))), Value(((y02_30193 + (e_30201 * 3.2)) - 2.9))}), listed({Value((a2_30197 + (ww_30198 * num(add(k_30202, Value(len3_30203)))))), Value(((y02_30193 + (e_30201 * 3.2)) - 2.9))})})}; invoke(t54216, NM(2), SITE(33887), t54217, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54218 = P15_30177; ({ const Value t54219[] = {l_30200, pale2_30196, Value(Jmax(1.1, (0.55 * num(get(P15_30177, NM(302), SITE(33888))))))}; invoke(t54218, NM(210), SITE(33889), t54219, uint32_t(3)); }); });
}
}
(void)({ const Value t54220 = P15_30177; ({ const Value t54221[] = {Value((a2_30197 - 0.4)), Value((y02_30193 + h4_30194)), Value((ww_30198 + 0.8)), Value(0.9), pale2_30196}; invoke(t54220, NM(476), SITE(33890), t54221, uint32_t(5)); }); });
if (less(({ const Value t54222[] = {Value(6.0)}; call(r4_30178, undefined, t54222, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54223 = P15_30177; ({ const Value t54224[] = {listed({listed({Value((a2_30197 + (ww_30198 * 0.3))), Value(((y02_30193 + h4_30194) + 0.9))}), listed({Value((a2_30197 + (ww_30198 * 0.3))), Value(((y02_30193 + h4_30194) + 6.0))}), listed({Value((a2_30197 + (ww_30198 * 0.62))), Value(((y02_30193 + h4_30194) + 8.0))}), listed({Value((a2_30197 + (ww_30198 * 0.7))), Value(((y02_30193 + h4_30194) + 0.9))})}), wall6_30195}; invoke(t54223, NM(562), SITE(33891), t54224, uint32_t(2)); }); });
} else {
(void)({ const Value t54225 = P15_30177; ({ const Value t54226[] = {listed({listed({Value(a2_30197), Value(((y02_30193 + h4_30194) + 0.9))}), listed({Value((a2_30197 + (ww_30198 * 0.5))), Value(((y02_30193 + h4_30194) + 8.0)), Value((a2_30197 + ww_30198)), Value(((y02_30193 + h4_30194) + 0.9))})}), pale2_30196}; invoke(t54225, NM(747), SITE(33892), t54226, uint32_t(2)); }); });
}
for (Walk t54227(listed({Value(0.12), Value(0.5), Value(0.88)})); t54227.next();) { Value e_30204 = t54227.now();
(void)({ Value t54234 = ({ const Value t54228[] = {K2_30176, ({ const Value t54229 = P15_30177; ({ const Value t54230[] = {Value(0.0)}; invoke(t54229, NM(477), SITE(33893), t54230, uint32_t(1)); }); }), ({ const Value t54231 = P15_30177; ({ const Value t54232[] = {Value(y02_30193)}; invoke(t54231, NM(560), SITE(33894), t54232, uint32_t(1)); }); }), get(P15_30177, NM(302), SITE(33895)), get(P15_30177, NM(190), SITE(33896))}; call(G.pen5_3174, undefined, t54228, uint32_t(5)); }); double t54235 = (w_30186 * num(e_30204)); double t54236 = double(i32(num(add(i_30180, Value((num(e_30204) * 9.0))))) | i32(0.0)); f3284(K2_30176, t54234, Value(t54235), Value(5.0), Value(t54236), ({ const Value t54233[] = {G.LEAF2_3480}; call(mat5_30179, undefined, t54233, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30185, Value(0.56), 0)) {
{
double h4_30205 = (62.0 + (34.0 * num(({ const Value t54237[] = {Value(2.0)}; call(r4_30178, undefined, t54237, uint32_t(1)); })))); Value col_30206 = ({ Value t54239 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54239, double(i32((num(({ const Value t54238[] = {Value(3.0)}; call(r4_30178, undefined, t54238, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30207 = ({ Value t54242 = G.NEON3_3169; element(t54242, ({ Value t54241 = listed({TX(2253), TX(2254), TX(2255), TX(2256)}); element(t54241, double(i32((num(({ const Value t54240[] = {Value(4.0)}; call(r4_30178, undefined, t54240, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30208 = less(({ const Value t54243[] = {Value(5.0)}; call(r4_30178, undefined, t54243, uint32_t(1)); }), Value(0.5), 0); double a2_30209 = 1.4; double b_30210 = (w_30186 - 1.4);
(void)({ const Value t54244 = P15_30177; ({ const Value t54245[] = {Value(0.0), Value(0.0), Value(w_30186), Value(6.0), ({ const Value t54246[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30179, undefined, t54246, uint32_t(1)); })}; invoke(t54244, NM(476), SITE(33897), t54245, uint32_t(5)); }); });
(void)({ const Value t54247 = P15_30177; ({ const Value t54248[] = {Value(1.0), Value(0.1), Value((w_30186 - 2.0)), Value(4.6), ({ const Value t54249[] = {K2_30176, Value(0.2)}; call(G.glass2_3492, undefined, t54249, uint32_t(2)); })}; invoke(t54247, NM(476), SITE(33898), t54248, uint32_t(5)); }); });
(void)({ double t54252 = ((num(i_30180) * 3.0) + 1.0); f615(K2_30176, P15_30177, Value(1.0), 0.1, (w_30186 - 2.0), 4.6, Value(t54252), ({ const Value t54250 = L5_30183; ({ const Value t54251[] = {Value(0.2), Value(0.7)}; invoke(t54250, NM(154), SITE(33899), t54251, uint32_t(2)); }); })); });
Value l_30211 = (form2_30208 ? listed({listed({Value(a2_30209), Value(6.0)}), listed({Value(a2_30209), Value(h4_30205)}), listed({Value(b_30210), Value((h4_30205 + 9.0))}), listed({Value(b_30210), Value(6.0)})}) : listed({listed({Value(a2_30209), Value(6.0)}), listed({Value((a2_30209 + 1.0)), Value((h4_30205 * 0.6))}), listed({Value((a2_30209 + 2.6)), Value(h4_30205)}), listed({Value((b_30210 - 2.6)), Value(h4_30205)}), listed({Value((b_30210 - 1.0)), Value((h4_30205 * 0.6))}), listed({Value(b_30210), Value(6.0)})}));
(void)({ const Value t54253 = P15_30177; ({ const Value t54254[] = {l_30211, ({ const Value t54255[] = {col_30206}; call(mat5_30179, undefined, t54255, uint32_t(1)); })}; invoke(t54253, NM(562), SITE(33900), t54254, uint32_t(2)); }); });
(void)({ const Value t54256[] = {K2_30176, P15_30177, Value((a2_30209 + 2.8)), Value(7.0), Value(((b_30210 - a2_30209) - 5.6)), Value((h4_30205 - 9.0)), Value(7.0), Value(double(i32((h4_30205 / 3.8)) | i32(0.0))), ({ const Value t54257 = K2_30176; ({ const Value t54258[] = {col_30206, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54257, NM(556), SITE(33901), t54258, uint32_t(3)); }); }), Value(double(i32(num(i_30180)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3493, undefined, t54256, uint32_t(12)); });
(void)({ const Value t54259 = P15_30177; ({ const Value t54260[] = {listed({listed({Value((b_30210 - (form2_30208 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30210 - (form2_30208 ? 3.0 : 4.4))), Value((h4_30205 * 0.6))}), listed({Value((b_30210 - (form2_30208 ? 3.0 : 5.6))), Value((h4_30205 + (form2_30208 ? 7.4 : 0.0)))}), (form2_30208 ? listed({Value(b_30210), Value((h4_30205 + 9.0))}) : listed({Value((b_30210 - 2.6)), Value(h4_30205)})), (form2_30208 ? listed({Value(b_30210), Value((h4_30205 * 0.5))}) : listed({Value((b_30210 - 1.0)), Value((h4_30205 * 0.6))})), listed({Value(b_30210), Value(6.0)})}), ({ const Value t54261[] = {K2_30176, Value(0.14)}; call(G.dark3_3486, undefined, t54261, uint32_t(2)); }), Value(false)}; invoke(t54259, NM(562), SITE(33902), t54260, uint32_t(3)); }); });
(void)({ const Value t54262[] = {K2_30176, P15_30177, listed({(form2_30208 ? listed({listed({Value(a2_30209), Value((h4_30205 + 0.4))}), listed({Value(b_30210), Value((h4_30205 + 9.4))})}) : listed({listed({Value((a2_30209 + 2.6)), Value((h4_30205 + 0.4))}), listed({Value((b_30210 - 2.6)), Value((h4_30205 + 0.4))})})), listed({listed({Value(a2_30209), Value(6.2)}), (form2_30208 ? listed({Value(a2_30209), Value(h4_30205)}) : listed({Value((a2_30209 + 1.0)), Value((h4_30205 * 0.6))}))})}), q2_30207, Value(1.4), ({ const Value t54263 = L5_30183; ({ const Value t54264[] = {({ const Value t54265[] = {Value(6.0)}; call(r4_30178, undefined, t54265, uint32_t(1)); }), Value(0.7)}; invoke(t54263, NM(154), SITE(33903), t54264, uint32_t(2)); }); })}; call(G.tube6_3176, undefined, t54262, uint32_t(6)); });
}
} else {
if (less(u_30185, Value(0.72), 0)) {
{
double fl_30212 = (5.0 + double(i32((num(({ const Value t54266[] = {Value(2.0)}; call(r4_30178, undefined, t54266, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30213 = ({ const Value t54267[] = {({ Value t54269 = G.PASTEL_3414; element(t54269, double(i32((num(({ const Value t54268[] = {Value(3.0)}; call(r4_30178, undefined, t54268, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30179, undefined, t54267, uint32_t(1)); }); Value t2_30214 = ({ const Value t54270[] = {({ Value t54272 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54272, double(i32((num(({ const Value t54271[] = {Value(4.0)}; call(r4_30178, undefined, t54271, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30179, undefined, t54270, uint32_t(1)); }); double h4_30215 = (4.0 + (fl_30212 * 3.1));
(void)({ const Value t54273 = P15_30177; ({ const Value t54274[] = {Value(0.0), Value(0.0), Value(w_30186), Value(h4_30215), wall6_30213}; invoke(t54273, NM(476), SITE(33904), t54274, uint32_t(5)); }); });
(void)({ const Value t54275 = P15_30177; ({ const Value t54276[] = {Value((w_30186 * 0.08)), Value(0.0), Value((w_30186 * 0.84)), Value(3.3), ({ const Value t54277[] = {K2_30176, Value(0.25)}; call(G.glass2_3492, undefined, t54277, uint32_t(2)); })}; invoke(t54275, NM(476), SITE(33905), t54276, uint32_t(5)); }); });
(void)({ double t54280 = ((num(i_30180) * 3.0) + 2.0); f615(K2_30176, P15_30177, Value((w_30186 * 0.08)), 0.0, (w_30186 * 0.84), 3.3, Value(t54280), ({ const Value t54278 = L5_30183; ({ const Value t54279[] = {Value(0.25), Value(0.7)}; invoke(t54278, NM(154), SITE(33906), t54279, uint32_t(2)); }); })); });
{ double e_30216 = 0.0;
for (; (e_30216 < fl_30212); (e_30216 = (e_30216 + 1.0))) {
{
(void)({ const Value t54282 = P15_30177; ({ const Value t54283[] = {Value((w_30186 * 0.3)), Value((4.6 + (e_30216 * 3.1))), Value((w_30186 * 0.66)), Value(1.5), ({ const Value t54284[] = {K2_30176, ({ const Value t54285[] = {i_30180, Value(e_30216), Value(1.0)}; call(G.hash_268, undefined, t54285, uint32_t(3)); })}; call(G.pane7_3173, undefined, t54284, uint32_t(2)); })}; invoke(t54282, NM(476), SITE(33907), t54283, uint32_t(5)); }); });
(void)({ const Value t54286 = P15_30177; ({ const Value t54287[] = {Value((w_30186 * 0.3)), Value((6.2 + (e_30216 * 3.1))), Value((w_30186 * 0.68)), Value(0.3), ({ const Value t54288[] = {G.CREAM5_3483}; call(mat5_30179, undefined, t54288, uint32_t(1)); }), Value(false)}; invoke(t54286, NM(476), SITE(33908), t54287, uint32_t(6)); }); });
}
} }
(void)({ const Value t54289 = P15_30177; ({ const Value t54290[] = {Value((w_30186 * 0.08)), Value(3.6), Value((w_30186 * 0.16)), Value((h4_30215 - 0.8)), t2_30214}; invoke(t54289, NM(476), SITE(33909), t54290, uint32_t(5)); }); });
if (big4_30187) {
{ double e_30217 = 0.0;
for (; (e_30217 < (fl_30212 * 3.0)); (e_30217 = (e_30217 + 1.0))) {
(void)({ const Value t54292 = P15_30177; ({ const Value t54293[] = {Value(((w_30186 * 0.12) + (Jmod(e_30217, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30217 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54294[] = {G.CREAM5_3483}; call(mat5_30179, undefined, t54294, uint32_t(1)); }), Value(false)}; invoke(t54292, NM(476), SITE(33910), t54293, uint32_t(6)); }); });
} }
}
(void)({ const Value t54295 = P15_30177; ({ const Value t54296[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30186 * 0.2)), Value(4.5)}), listed({Value((w_30186 * 0.4)), Value(3.6)}), listed({Value((w_30186 * 0.6)), Value(4.5)}), listed({Value((w_30186 * 0.8)), Value(3.6)}), listed({Value((w_30186 + 0.4)), Value(4.3)})})}), ({ const Value t54297[] = {G.CREAM5_3483}; call(mat5_30179, undefined, t54297, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30177, NM(302), SITE(33911))))))}; invoke(t54295, NM(210), SITE(33912), t54296, uint32_t(3)); }); });
(void)({ const Value t54298[] = {K2_30176, P15_30177, ({ Value t54300 = listed({TX(2257), TX(2258), TX(2259), TX(2260)}); element(t54300, double(i32((num(({ const Value t54299[] = {Value(5.0)}; call(r4_30178, undefined, t54299, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30186 * 0.6)), Value((h4_30215 + 0.5)), Value(1.8), get(G.NEON3_3169, NM(1655), SITE(33913)), Value(1.0)}; call(G.neonText2_3177, undefined, t54298, uint32_t(8)); });
}
} else {
if (less(u_30185, Value(0.86), 0)) {
{
double h4_30218 = 17.0;
(void)f3338(h4_30218, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30177, w_30186, mat5_30179, K2_30176, L5_30183, i_30180);
double a2_30219 = 1.2; double b_30220 = (w_30186 - 2.4);
(void)({ const Value t54301 = P15_30177; ({ const Value t54302[] = {Value(a2_30219), Value(4.0), Value(b_30220), Value(12.0), ({ const Value t54303[] = {({ Value t54305 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54305, double(i32((num(({ const Value t54304[] = {Value(2.0)}; call(r4_30178, undefined, t54304, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30179, undefined, t54303, uint32_t(1)); })}; invoke(t54301, NM(476), SITE(33914), t54302, uint32_t(5)); }); });
if (less(walls2_30184, Value(0.0), 0)) {
{
Value q1_30221 = ({ const Value t54306[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30179, undefined, t54306, uint32_t(1)); }); Value q2_30222 = ({ const Value t54307[] = {({ Value t54309 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54309, double(i32((num(({ const Value t54308[] = {Value(4.0)}; call(r4_30178, undefined, t54308, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30179, undefined, t54307, uint32_t(1)); }); double o_30223 = Jmod((Jmod(num(i_30180), 4.0) + 4.0), 4.0);
if ((o_30223 == 0.0)) {
{ double e_30224 = 0.0;
for (; (e_30224 < 5.0); (e_30224 = (e_30224 + 1.0))) {
(void)({ const Value t54311 = P15_30177; ({ const Value t54312[] = {({ const Value t54313 = listed({listed({Value((a2_30219 + (b_30220 * (0.02 + (e_30224 * 0.19))))), Value(4.0)}), listed({Value((a2_30219 + (b_30220 * (0.1 + (e_30224 * 0.19))))), Value(4.0)}), listed({Value((a2_30219 + (b_30220 * (0.24 + (e_30224 * 0.19))))), Value(16.0)}), listed({Value((a2_30219 + (b_30220 * (0.16 + (e_30224 * 0.19))))), Value(16.0)})}); ({ const Value t54314[] = {Value(function(w3339, "", 1, {Value(a2_30219), Value(b_30220)}, 2))}; invoke(t54313, NM(16), SITE(33915), t54314, uint32_t(1)); }); }), (truthy(double(i32(e_30224) & i32(1.0))) ? q1_30221 : q2_30222), Value(false)}; invoke(t54311, NM(562), SITE(33916), t54312, uint32_t(3)); }); });
} }
} else {
if ((o_30223 == 1.0)) {
{ double e_30227 = 0.0;
for (; (e_30227 < 12.0); (e_30227 = (e_30227 + 1.0))) {
(void)({ const Value t54316 = P15_30177; ({ const Value t54317[] = {Value((a2_30219 + (b_30220 * (0.1 + (0.16 * Jmod(e_30227, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30227 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54318 = e_30227; (t54318 + double(i32((e_30227 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30221 : q2_30222), Value(false)}; invoke(t54316, NM(349), SITE(33917), t54317, uint32_t(5)); }); });
} }
} else {
if ((o_30223 == 2.0)) {
{ Box* v_30228 = box(Value(0.0));
for (bool t54319 = false;; t54319 = true) { if (t54319) { v_30228 = box(v_30228->v); (v_30228->v = Value((num(v_30228->v) + 1.0)));
 } if (!less(v_30228->v, Value(3.0), 0)) break;
(void)({ const Value t54320 = P15_30177; ({ const Value t54321[] = {listed({({ const Value t54322 = global(NM(122), SITE(33918)); ({ const Value t54323[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3340, "", 2, {Value(a2_30219), Value(b_30220), Value(reinterpret_cast<uint64_t>(v_30228), 0)}, 2))}; invoke(t54322, NM(123), SITE(33919), t54323, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30228->v)) & i32(1.0))) ? q1_30221 : q2_30222), Value(Jmax(1.6, (0.9 * num(get(P15_30177, NM(302), SITE(33920))))))}; invoke(t54320, NM(210), SITE(33921), t54321, uint32_t(3)); }); });
} }
} else {
{ double e_30231 = 0.0;
for (; (e_30231 < 7.0); (e_30231 = (e_30231 + 1.0))) {
(void)({ const Value t54325 = P15_30177; ({ const Value t54326[] = {listed({listed({Value((a2_30219 + ((b_30220 * e_30231) / 7.0))), Value(4.0)}), listed({Value((a2_30219 + ((b_30220 * (e_30231 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54327[] = {Value((30.0 + e_30231))}; call(r4_30178, undefined, t54327, uint32_t(1)); })))))}), listed({Value((a2_30219 + ((b_30220 * (e_30231 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30231) & i32(1.0))) ? q1_30221 : q2_30222), Value(false)}; invoke(t54325, NM(562), SITE(33922), t54326, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30184)) {
{
(void)({ const Value t54328 = P15_30177; ({ const Value t54329[] = {Value((a2_30219 + (b_30220 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54330[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30179, undefined, t54330, uint32_t(1)); }), Value(false)}; invoke(t54328, NM(349), SITE(33923), t54329, uint32_t(5)); }); });
{ double e_30232 = 0.0;
for (; (e_30232 < 5.0); (e_30232 = (e_30232 + 1.0))) {
(void)({ const Value t54332 = P15_30177; ({ const Value t54333[] = {listed({listed({Value((a2_30219 + (b_30220 * (0.06 + (0.17 * e_30232))))), Value(4.2)}), listed({Value((a2_30219 + (b_30220 * (0.1 + (0.17 * e_30232))))), Value((7.0 + (Jmod(e_30232, 2.0) * 2.0))), Value((a2_30219 + (b_30220 * (0.2 + (0.17 * e_30232))))), Value(4.2)})}), ({ const Value t54334[] = {({ Value t54335 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54335, double(i32(e_30232) & i32(1.0))); })}; call(mat5_30179, undefined, t54334, uint32_t(1)); }), Value(false)}; invoke(t54332, NM(747), SITE(33924), t54333, uint32_t(3)); }); });
} }
(void)f3284(K2_30176, P15_30177, Value((a2_30219 + 3.6)), Value(9.4), i_30180, ({ const Value t54336[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30179, undefined, t54336, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54337 = P15_30177; ({ const Value t54338[] = {listed({listed({Value((a2_30219 + 2.0)), Value(6.0)}), listed({Value((a2_30219 + 5.0)), Value(14.0), Value((a2_30219 + 9.0)), Value(10.0)}), listed({Value((a2_30219 + 13.0)), Value(6.0), Value((a2_30219 + 16.0)), Value(13.0)}), listed({Value((a2_30219 + 12.0)), Value(8.0), Value((a2_30219 + 9.0)), Value(8.0)}), listed({Value((a2_30219 + 5.0)), Value(9.0), Value((a2_30219 + 2.0)), Value(6.0)})}), ({ const Value t54339[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30179, undefined, t54339, uint32_t(1)); }), Value(false)}; invoke(t54337, NM(747), SITE(33925), t54338, uint32_t(3)); }); });
(void)({ const Value t54340 = P15_30177; ({ const Value t54341[] = {Value((a2_30219 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54342[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30179, undefined, t54342, uint32_t(1)); }), Value(false)}; invoke(t54340, NM(349), SITE(33926), t54341, uint32_t(5)); }); });
(void)({ const Value t54343 = P15_30177; ({ const Value t54344[] = {listed({listed({Value((a2_30219 + 16.8)), Value(13.4)}), listed({Value((a2_30219 + 18.6)), Value(12.6)}), listed({Value((a2_30219 + 16.9)), Value(12.2)})}), ({ const Value t54345[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30179, undefined, t54345, uint32_t(1)); }), Value(false)}; invoke(t54343, NM(562), SITE(33927), t54344, uint32_t(3)); }); });
(void)({ const Value t54346 = P15_30177; ({ const Value t54347[] = {listed({listed({listed({Value((a2_30219 + 8.0)), Value(7.8)}), listed({Value((a2_30219 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30219 + 9.6)), Value(7.8)}), listed({Value((a2_30219 + 9.6)), Value(4.2)})})}), ({ const Value t54348[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30179, undefined, t54348, uint32_t(1)); }), Value(2.0)}; invoke(t54346, NM(210), SITE(33928), t54347, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54349(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54349.next();) { const Value t54350 = listOf(t54349.now()); Value e_30233 = element(t54350, 0.0); Value k_30234 = element(t54350, 1.0);
(void)({ double t54353 = (9.0 + (3.0 * num(({ const Value t54351[] = {add(Value(20.0), k_30234)}; call(r4_30178, undefined, t54351, uint32_t(1)); })))); Value t54354 = add(Value((num(i_30180) * 3.0)), k_30234); Value t54355 = ({ const Value t54352[] = {G.LEAF2_3480}; call(mat5_30179, undefined, t54352, uint32_t(1)); }); f3284(K2_30176, P15_30177, e_30233, Value(t54353), t54354, t54355, (equal(k_30234, Value(1.0)) ? TX(2240) : TX(2239))); });
}
for (Walk t54356(listed({Value(4.0), Value(12.6)})); t54356.next();) { Value a2_30235 = t54356.now();
{
Value q2_30236 = ({ const Value t54358 = ({ Value t54357 = G.SHADE_3417; element(t54357, double(i32(Jmod(double(i32(num(add(Value((num(i_30180) * 5.0)), a2_30235))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54358) ? t54358 : element(G.SHADE_3417, 0.0); });
(void)({ const Value t54359 = P15_30177; ({ const Value t54360[] = {a2_30235, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54361[] = {q2_30236}; call(mat5_30179, undefined, t54361, uint32_t(1)); })}; invoke(t54359, NM(476), SITE(33929), t54360, uint32_t(5)); }); });
(void)({ const Value t54362 = P15_30177; ({ const Value t54363[] = {add(a2_30235, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54364 = K2_30176; ({ const Value t54365[] = {({ const Value t54366 = K2_30176; ({ const Value t54367[] = {({ const Value t54368 = L5_30183; ({ const Value t54369[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54368, NM(193), SITE(33930), t54369, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(get(L5_30183, NM(65), SITE(33931)))))}; invoke(t54366, NM(556), SITE(33932), t54367, uint32_t(3)); }); })}; invoke(t54364, NM(555), SITE(33933), t54365, uint32_t(1)); }); })}; invoke(t54362, NM(476), SITE(33934), t54363, uint32_t(5)); }); });
(void)({ const Value t54370 = P15_30177; ({ const Value t54371[] = {listed({listed({add(a2_30235, Value(0.8)), Value(2.4)}), listed({add(a2_30235, Value(0.5)), Value(3.0)}), listed({add(a2_30235, Value(4.6)), Value(3.0)}), listed({add(a2_30235, Value(4.4)), Value(2.4)})}), ({ const Value t54372[] = {G.CREAM5_3483}; call(mat5_30179, undefined, t54372, uint32_t(1)); })}; invoke(t54370, NM(562), SITE(33935), t54371, uint32_t(2)); }); });
for (Walk t54373(listed({Value(1.2), Value(4.8)})); t54373.next();) { Value x_30237 = t54373.now();
(void)({ const Value t54374 = P15_30177; ({ const Value t54375[] = {add(a2_30235, x_30237), Value(0.45), Value(0.45), ({ const Value t54376[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30179, undefined, t54376, uint32_t(1)); })}; invoke(t54374, NM(349), SITE(33936), t54375, uint32_t(4)); }); });
}
(void)({ const Value t54377 = P15_30177; ({ const Value t54378[] = {({ Value t54379 = listed({TX(2261), TX(2262), TX(2263), TX(2264)}); element(t54379, double(i32(double(i32(num(add(i_30180, a2_30235))) | i32(0.0))) & i32(3.0))); }), add(a2_30235, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54380[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30179, undefined, t54380, uint32_t(1)); })}; invoke(t54377, NM(39), SITE(33937), t54378, uint32_t(5)); }); });
if (less(get(get(K2_30176, NM(268), SITE(33938)), NM(174), SITE(33939)), Value(9.0), 1)) {
(void)({ const Value t54381[] = {K2_30176, add(add(X_30182, a2_30235), Value(2.6)), Value(double(i32(num(add(i_30180, a2_30235))) | i32(0.0))), made(SHAPE(272), {Value(1.0)})}; call(G.person2_3517, undefined, t54381, uint32_t(4)); });
}
}
}
(void)({ const Value t54382[] = {K2_30176, P15_30177, ({ const Value t54383 = global(NM(122), SITE(33940)); ({ const Value t54384[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3341, "", 2, {}, 2))}; invoke(t54383, NM(123), SITE(33941), t54384, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t54382, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30185, Value(0.86), 0) && less(({ const Value t54385[] = {Value(9.0)}; call(r4_30178, undefined, t54385, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54388 = (8.0 + (3.0 * num(({ const Value t54386[] = {Value(10.0)}; call(r4_30178, undefined, t54386, uint32_t(1)); })))); double t54389 = ((num(i_30180) * 5.0) + 1.0); f3284(K2_30176, P15_30177, Value((w_30186 + 1.2)), Value(t54388), Value(t54389), ({ const Value t54387[] = {G.LEAF2_3480}; call(mat5_30179, undefined, t54387, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
Value w3337(const Call& c) { (void)c;  return Value(f3337(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 115259
Value w3393(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30661 = c.fn->held_()[0];  Value e_30664 = c[0]; 
return ({ Obj* t55609 = object(3); copyInto(t55609, e_30664); t55609->put(NM(971), ({ const Value t55610[] = {Value(((num(get(e_30664, NM(81), SITE(34666))) - num(s2_30661)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55610, uint32_t(3)); })); t55609->put(NM(1114), Value(({ Value t55611 = get(e_30664, NM(1114), SITE(34667)); (num(t55611) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30664, NM(81), SITE(34668))) - num(s2_30661)))) / 8.0)))); }))); Value{t55609}; });
}
// dog2 117056
Value f3444(Value K2_31062, double X_31063, double z_31064, double dir_31065, double walk6_31066, Value r4_31067) { Globals& G = *now_; 
Value k_31068 = ({ Value t56434 = G.dogs_3701; element(t56434, double(i32((num(r4_31067) * num(lengthOf(G.dogs_3701, SITE(35244))))) | i32(0.0))); });
if (!truthy(k_31068)) {
return undefined;
}
Value x_31069 = ({ const Value t56435 = K2_31062; ({ const Value t56436[] = {Value(X_31063), Value(z_31064)}; invoke(t56435, NM(592), SITE(35245), t56436, uint32_t(2)); }); }); double m3_31070 = ({ Value t56437 = get(K2_31062, NM(116), SITE(35246)); (num(t56437) / num(add(Value(z_31064), get(K2_31062, NM(587), SITE(35247))))); }); Value B14_31072 = element(G.BEASTS_1948, k_31068); Value o_31073 = made(SHAPE(557), {Value(dir_31065), Value((walk6_31066 * 1.8)), Value((num(get(K2_31062, NM(502), SITE(35248))) * 6.0)), Value(0.75), ({ const Value t56438 = K2_31062; ({ const Value t56439[] = {get(K2_31062, NM(49), SITE(35249)), Value(0.6)}; invoke(t56438, NM(555), SITE(35250), t56439, uint32_t(2)); }); }), get(K2_31062, NM(502), SITE(35251))});
if (truthy(get(B14_31072, NM(451), SITE(35252)))) {
(void)({ const Value t56440 = B14_31072; ({ const Value t56441[] = {get(K2_31062, NM(186), SITE(35253)), x_31069, ({ const Value t56442 = K2_31062; ({ const Value t56443[] = {({ const Value t56444 = get(K2_31062, NM(500), SITE(35254)); ({ const Value t56445[] = {Value(X_31063)}; invoke(t56444, NM(42), SITE(35255), t56445, uint32_t(1)); }); }), Value(z_31064)}; invoke(t56442, NM(593), SITE(35256), t56443, uint32_t(2)); }); }), Value(m3_31070), ({ Obj* t56446 = object(2); copyInto(t56446, o_31073); t56446->put(NM(372), Value(function(w3446, "tone", 1, {K2_31062}, 2))); Value{t56446}; })}; invoke(t56440, NM(451), SITE(35257), t56441, uint32_t(5)); }); });
} else {
(void)({ Value t56452 = get(K2_31062, NM(186), SITE(35258)); Value t56453 = ({ const Value t56447 = K2_31062; ({ const Value t56448[] = {({ const Value t56449 = get(K2_31062, NM(500), SITE(35259)); ({ const Value t56450[] = {Value(X_31063)}; invoke(t56449, NM(42), SITE(35260), t56450, uint32_t(1)); }); }), Value(z_31064)}; invoke(t56447, NM(593), SITE(35261), t56448, uint32_t(2)); }); }); f1145(t56452, k_31068, x_31069, t56453, Value(m3_31070), ({ Obj* t56451 = object(4); copyInto(t56451, o_31073); t56451->put(NM(204), f3445(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31062)); t56451->put(NM(239), f3445(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31062)); t56451->put(NM(1012), f3445(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31062)); Value{t56451}; })); });
}
return undefined;
}
// function 120438
Value w3691(const Call& c) { (void)c;   Box* q2_32723 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32724 = c[0]; Value e_32725 = c[1]; 
return listed({Value(((-24.6) + (num(e_32725) * 0.54))), Value(({ double t60324 = (0.02 + (num(q2_32723->v) * 0.035)); (t60324 + (0.012 * std::sin(num(({ double t60323 = (num(e_32725) * 0.9); add(Value(t60323), q2_32723->v); }))))); }))});
}
// function 124027
Value w3929(const Call& c) { (void)c;   const double a2_34436 = num(c.fn->held_()[0]); const double w_34437 = num(c.fn->held_()[1]);  Value __34458 = c[0]; Value e_34459 = c[1]; 
return listed({listed({Value(((a2_34436 + 0.5) + ((num(e_34459) * w_34437) * 0.055))), Value(0.0)}), listed({Value(((a2_34436 + 0.62) + ((num(e_34459) * w_34437) * 0.055))), Value(1.0)})});
}
// function 126036
Value w4011(const Call& c) { (void)c;     Value v_35188 = c[0]; 
return Value((num(v_35188) * 0.9));
}
// function 129216
Value w4058(const Call& c) { (void)c;     Value v_35576 = c[0]; 
return Value((num(v_35576) * 1.04));
}
// band7 129375
Value f4077(Value o0_35738, double y02_35739, Value o1_35740, double y12_35741, Value col_35742, Value R6_35715, Value p_35735, Value q2_35736, Value at__35707, Value L5_35705) { 
return ({ Value t67240 = f4075(p_35735, ({ const Value t67236[] = {p_35735}; call(o0_35738, undefined, t67236, uint32_t(1)); }), Value(y02_35739), at__35707); Value t67241 = f4075(q2_35736, ({ const Value t67237[] = {q2_35736}; call(o0_35738, undefined, t67237, uint32_t(1)); }), Value(y02_35739), at__35707); Value t67242 = f4075(q2_35736, ({ const Value t67238[] = {q2_35736}; call(o1_35740, undefined, t67238, uint32_t(1)); }), Value(y12_35741), at__35707); f4076(t67240, t67241, t67242, f4075(p_35735, ({ const Value t67239[] = {p_35735}; call(o1_35740, undefined, t67239, uint32_t(1)); }), Value(y12_35741), at__35707), col_35742, L5_35705); });
}
// function 129681
Value w4118(const Call& c) { (void)c;     Value e_36059 = c[0]; 
return get(get(e_36059, NM(1195), SITE(41635)), NM(334), SITE(41636));
}
// share9 129865
Value f4181(Value e_36251, Value o_36224) { Globals& G = *now_; 
return (truthy(get(e_36251, NM(58), SITE(42022))) ? Value(0.97) : (truthy(get(o_36224, NM(48), SITE(42021))) ? ({ const Value t68134[] = {Value((1.1 - (({ Value t68135 = get(e_36251, NM(140), SITE(42019)); (num(t68135) - num(get(o_36224, NM(702), SITE(42020)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68134, uint32_t(3)); }) : Value(0.0)));
}
Value w4181(const Call& c) { (void)c; const Value o_36224 = c.fn->held_()[0]; return Value(f4181(c[0], o_36224)); }
// function 130499
Value w4288(const Call& c) { (void)c;   const Value P15_37142 = c.fn->held_()[0];  Value e_37155 = c[0]; 
return ({ Value t69594 = add(get(get(P15_37142, NM(1195), SITE(42973)), NM(123), SITE(42974)), Value(0.6)); add(t69594, Value((num(e_37155) * 3.4))); });
}
// at19 131167
Value f4342(Value u_37555, Value y_37556, Value road7_37545, Value i_37529, Value x_37546, Value z_37549, Value o_37547, Value h4_37548, Value sc_37528, Value out10_37530) { 
return (truthy(road7_37545) ? ({ double t70222 = ({ Value t70221 = add(get(get(i_37529, NM(495), SITE(43428)), NM(103), SITE(43429)), x_37546); (num(t70221) - (num(u_37555) * num(z_37549))); }); f4340(Value(t70222), o_37547, add(h4_37548, Value((num(y_37556) * num(z_37549)))), sc_37528, out10_37530); }) : ({ Value t70223 = add(get(get(i_37529, NM(495), SITE(43430)), NM(103), SITE(43431)), x_37546); Value t70224 = add(o_37547, Value((num(u_37555) * num(z_37549)))); f4340(t70223, t70224, add(h4_37548, Value((num(y_37556) * num(z_37549)))), sc_37528, out10_37530); }));
}
// marks3 131854
Value f4365(Value w_37730, Value a2_37731, Value b_37732) { Globals& G = *now_; 
Value l_37733 = Value(array());
for (Walk t70500((truthy(({ const Value t70503 = get(w_37730, NM(482), SITE(43553)); truthy(t70503) ? t70503 : get(get(w_37730, NM(104), SITE(43554)), NM(1064), SITE(43555)); })) ? G.NONE6_4338 : ({ const Value t70501 = w_37730; ({ const Value t70502[] = {Value((num(a2_37731) - 90.0)), add(b_37732, Value(90.0)), TX(61)}; invoke(t70501, NM(100), SITE(43552), t70502, uint32_t(3)); }); }))); t70500.next();) { Value t_37734 = t70500.now();
for (Walk t70504(listed({listed({get(t_37734, NM(103), SITE(43556)), Value(1.0)}), listed({get(t_37734, NM(101), SITE(43557)), Value((-1.0))})})); t70504.next();) { const Value t70505 = listOf(t70504.now()); Value m3_37735 = element(t70505, 0.0); Value dir_37736 = element(t70505, 1.0);
for (Walk t70506(listed({Value((-26.0)), Value((-G.RUN3_4334)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70506.next();) { Value e_37737 = t70506.now();
(void)({ const Value t70507 = l_37733; ({ const Value t70508[] = {add(m3_37735, Value((num(dir_37736) * num(e_37737))))}; invoke(t70507, NM(2), SITE(43558), t70508, uint32_t(1)); }); });
}
}
}
return l_37733;
}
// function 134772
Value w4486(const Call& c) { (void)c;   const Value out10_38461 = c.fn->held_()[0]; const Value L5_38462 = c.fn->held_()[1]; const Value R6_38463 = c.fn->held_()[2];  Value i_38708 = c[0]; Value X_38709 = c[1]; Value h4_38710 = c[2]; 
if (less(({ const Value t72012[] = {Value(0.0)}; call(h4_38710, undefined, t72012, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72013 = out10_38461; ({ const Value t72014[] = {made(SHAPE(684), {listed({listed({X_38709, add(L5_38462, Value(0.5))}), listed({add(X_38709, Value(1.0)), Value((-2.0))}), listed({add(X_38709, Value(0.4)), R6_38463})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72013, NM(2), SITE(44179), t72014, uint32_t(1)); }); });
}
return undefined;
}
// clip2 137641
Value f4617(Value p_39669, Value cut3_39661, Value c0_39662, Value c1_39663) { Globals& G = *now_; 
if (!truthy(cut3_39661)) {
return p_39669;
}
double x02_39670 = num(({ const Value t73967 = global(NM(14), SITE(45728)); ({ Arr* t73968 = array(1); spread(t73968, ({ const Value t73969 = p_39669; ({ const Value t73970[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t73969, NM(16), SITE(45729), t73970, uint32_t(1)); }); })); const Value t73968r = invoke(t73967, NM(134), SITE(45730), t73968->a, uint32_t(t73968->n)); keep(t73968); t73968r; }); })); double x12_39671 = num(({ const Value t73971 = global(NM(14), SITE(45731)); ({ Arr* t73972 = array(1); spread(t73972, ({ const Value t73973 = p_39669; ({ const Value t73974[] = {Value(function(w4619, "", 1, {}, 2))}; invoke(t73973, NM(16), SITE(45732), t73974, uint32_t(1)); }); })); const Value t73972r = invoke(t73971, NM(130), SITE(45733), t73972->a, uint32_t(t73972->n)); keep(t73972); t73972r; }); }));
if ((less(Value(x02_39670), c0_39662, 3) && less(Value(x12_39671), c1_39663, 2))) {
return p_39669;
}
if ((less(Value(x02_39670), c1_39663, 3) || less(Value(x12_39671), c0_39662, 2))) {
return null;
}
(void)(p_39669 = ({ const Value t73975[] = {({ const Value t73976[] = {p_39669}; call(G.ccw_4512, undefined, t73976, uint32_t(1)); }), listed({c0_39662, Value(0.0)}), listed({c0_39662, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t73975, uint32_t(4)); }));
return ({ const Value t73978 = p_39669; !truthy(t73978) ? t73978 : ({ const Value t73977[] = {p_39669, listed({c1_39663, Value(0.0)}), listed({c1_39663, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t73977, uint32_t(4)); }); });
}
// function 137893
Value w4682(const Call& c) { (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40024 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40032 = c[0]; Value h4_40033 = c[1]; Value b_40034 = c[2]; 
return listed({Value((num(b_40034) - num(B14_39690->v))), Value(({ double t74306 = (num(a2_40032) - num(x_40021->v)); Jhypot(t74306, (num(h4_40033) - num(y_40024->v))); }))});
}
// function 139140
Value w4796(const Call& c) { (void)c;   const Value X_40726 = c.fn->held_()[0]; const Value d_40727 = c.fn->held_()[1]; const double e_40731 = num(c.fn->held_()[2]);  const Value t75521 = listOf(c[0]); Value a2_40734 = element(t75521, 0.0); Value y_40735 = element(t75521, 1.0); 
return listed({add(X_40726, a2_40734), y_40735, Value((num(d_40727) - e_40731))});
}
// function 139642
Value w4833(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40927 = c[0]; 
return Value(({ Value t76201 = element(element(get(f3_40927, NM(124), SITE(47318)), 0.0), 0.0); less(t76201, Value(G.STALL_4396), 0); }));
}
// function 139663
Value w4838(const Call& c) { (void)c;   const Value seats3_40897 = c.fn->held_()[0]; const double a2_40882 = num(c.fn->held_()[1]); const Value b_40883 = c.fn->held_()[2]; const Value s2_40921 = c.fn->held_()[3]; const Value S44_40895 = c.fn->held_()[4]; const Value low9_40925 = c.fn->held_()[5]; const Value sc_40877 = c.fn->held_()[6]; const Value S03_40881 = c.fn->held_()[7]; const Value cache2_40884 = c.fn->held_()[8]; const Value out10_40879 = c.fn->held_()[9];  const Value t76215 = listOf(c[0]); Value X_40940 = element(t76215, 0.0); Value d_40941 = element(t76215, 1.0); Value y_40942 = element(t76215, 2.0); Value who3_40943 = element(t76215, 3.0); Value die2_40944 = element(t76215, 4.0); Value h4_40945 = element(t76215, 5.0); Value sit2_40946 = element(t76215, 6.0); 
if (f4850(X_40940, a2_40882, b_40883)) {
(void)({ const Value t76216 = seats3_40897; ({ const Value t76217[] = {listed({({ Value t76219 = f4834(d_40941, s2_40921); f4848(X_40940, t76219, ({ Value t76218 = (truthy(sit2_40946) ? Value((num(y_40942) - 0.46)) : y_40942); add(t76218, f4835((less(d_40941, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_40940) / 8.0)) * 8.0)), Value((Jround((num(d_40941) / 4.0)) * 4.0))})), S44_40895, low9_40925, a2_40882, b_40883, sc_40877, s2_40921, S03_40881, cache2_40884, out10_40879)); }), out10_40879, cache2_40884, sc_40877, S03_40881); }), who3_40943, die2_40944, h4_40945})}; invoke(t76216, NM(2), SITE(47325), t76217, uint32_t(1)); }); });
}
return undefined;
}
// low9 140497
double f4945(Value X_41736, Value hh_41728, double H7_41712, Value a0_41724, Value b0_41725) { 
return ((f4942(X_41736, H7_41712, a0_41724, b0_41725) < 5.2) ? (-5.0) : (f4942(X_41736, H7_41712, a0_41724, b0_41725) - 1.6));
}
Value w4945(const Call& c) { (void)c; const Value hh_41728 = c.fn->held_()[0]; const double H7_41712 = num(c.fn->held_()[1]); const Value a0_41724 = c.fn->held_()[2]; const Value b0_41725 = c.fn->held_()[3]; return Value(f4945(c[0], hh_41728, H7_41712, a0_41724, b0_41725)); }
// ok2 140522
Value f4952(double X_41771, Value q2_41762, Value out10_41761) { Globals& G = *now_; 
return ({ const bool t77357 = (less(Value(X_41771), get(q2_41762, NM(60), SITE(48103)), 1) && less(Value(X_41771), get(q2_41762, NM(129), SITE(48104)), 0)); !t77357 ? Value(t77357) : ({ const Value t77356[] = {get(out10_41761, NM(100), SITE(48105)), Value(X_41771), Value(14.0)}; call(G.clear_1032, undefined, t77356, uint32_t(3)); }); });
}
// U2 144427
Value f5114(Value p_42701, double dir_42693, double r4_42692, double tw_42479, double kE_42481, double S44_42469, double sideY_42478, double th2_42480, double TT_42471) { 
return ({ double t79278 = (dir_42693 * num(element(p_42701, 0.0))); f5111(Value(t79278), element(p_42701, 1.0), Value(r4_42692), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// plan 144551
Value w5148(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42460 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1];  Value z_42860 = c[0]; 
return ({ const Value t79470[] = {get(E2_42460, NM(142), SITE(49303)), Value((num(z_42860) / num(len3_42475)))}; call(G.line6_4752, undefined, t79470, uint32_t(2)); });
}
// function 144590
Value w5154(const Call& c) { (void)c;     Value q2_42897 = c[0]; 
return element(get(q2_42897, NM(124), SITE(49327)), 2.0);
}
// tex3 144733
Value f5195(Value v_43086, double kS_42477, double S44_42469, double sideY_42478, double TT_42471) { 
return ({ Value t79673 = element(v_43086, 2.0); f5110(t79673, element(v_43086, 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); });
}
Value w5195(const Call& c) { (void)c; const double kS_42477 = num(c.fn->held_()[0]); const double S44_42469 = num(c.fn->held_()[1]); const double sideY_42478 = num(c.fn->held_()[2]); const double TT_42471 = num(c.fn->held_()[3]); return Value(f5195(c[0], kS_42477, S44_42469, sideY_42478, TT_42471)); }
// up6 144991
Value f5250(double d_43471, Box* topH_42512, Value len3_42475, Value m3_43469, Value liftH_42510, Value Ol_42483) { 
return ({ Value t79840 = ({ const Value t79835 = ({ const Value t79834[] = {Value(((num(len3_42475) - num(m3_43469)) + d_43471))}; call(topH_42512->v, undefined, t79834, uint32_t(1)); }); !t79835.none() ? t79835 : f5096(Value(((num(len3_42475) - num(m3_43469)) + d_43471)), Ol_42483, len3_42475); }); add(t79840, ({ const Value t79836 = global(NM(14), SITE(49461)); ({ Arr* t79837 = array(1); spread(t79837, ({ const Value t79838 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79839[] = {Value(function(w5251, "", 1, {liftH_42510, Value(d_43471)}, 2))}; invoke(t79838, NM(16), SITE(49462), t79839, uint32_t(1)); }); })); const Value t79837r = invoke(t79836, NM(130), SITE(49463), t79837->a, uint32_t(t79837->n)); keep(t79837); t79837r; }); })); });
}
// function 145297
Value w5273(const Call& c) { (void)c;   const Value at19_43548 = c.fn->held_()[0];  Value q2_43570 = c[0]; 
return f5270(({ Arr* t79967 = array(1); spread(t79967, q2_43570); const Value t79967r = call(at19_43548, undefined, t79967->a, uint32_t(t79967->n)); keep(t79967); t79967r; }));
}
// cog 151885
Value f5364(Value c2_44382, Value x_44383, double y_44384, double r4_44385, double a2_44386) { Globals& G = *now_; 
{ double n3_44387 = 0.0;
for (; (n3_44387 < 10.0); (n3_44387 = (n3_44387 + 1.0))) {
for (Walk t81619(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81619.next();) { const Value t81620 = listOf(t81619.now()); Value u_44388 = element(t81620, 0.0); Value q2_44389 = element(t81620, 1.0);
{
double e_44390 = (a2_44386 + (({ double t81622 = ({ double t81621 = n3_44387; (t81621 + (num(u_44388) * 1.6)); }); (t81622 * G.TAU63_5010); }) / 10.0));
(void)({ const Value t81623 = c2_44382; ({ const Value t81624[] = {add(x_44383, Value(((std::cos(e_44390) * r4_44385) * num(q2_44389)))), Value((y_44384 + ((std::sin(e_44390) * r4_44385) * num(q2_44389))))}; invoke(t81623, NM(276), SITE(50707), t81624, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81625 = c2_44382; invoke(t81625, NM(277), SITE(50708), nullptr, uint32_t(0)); });
(void)({ const Value t81626 = c2_44382; ({ const Value t81627[] = {add(x_44383, Value((r4_44385 * 0.3))), Value(y_44384)}; invoke(t81626, NM(326), SITE(50709), t81627, uint32_t(2)); }); });
(void)({ const Value t81628 = c2_44382; ({ const Value t81629[] = {x_44383, Value(y_44384), Value((r4_44385 * 0.3)), Value(0.0), Value(G.TAU63_5010), Value(true)}; invoke(t81628, NM(275), SITE(50710), t81629, uint32_t(6)); }); });
return undefined;
}
// sheet8 155621
Value f5387(Value i_44538) { Globals& G = *now_; 
Value b_44539 = element(G.BOOK_5119, i_44538);
if (!truthy(b_44539)) {
return TX(2);
}
Value table11_44541 = Value(function(w5389, "table11", 1, {}, 2));
bool mph_44543 = less(get(G.U_21, NM(152), SITE(50890)), Value(1.0), 0); Value sprint_44544 = (truthy(({ const bool t81953 = mph_44543; !t81953 ? Value(t81953) : get(b_44539, NM(1994), SITE(50896)); })) ? listed({TX(2796), get(b_44539, NM(1994), SITE(50891))}) : (truthy(get(b_44539, NM(1995), SITE(50895))) ? listed({(mph_44543 ? TX(2797) : TX(2798)), get(b_44539, NM(1995), SITE(50892))}) : (truthy(get(b_44539, NM(1994), SITE(50894))) ? listed({(mph_44543 ? TX(2796) : TX(2799)), get(b_44539, NM(1994), SITE(50893))}) : null)));
return ({ Value t82014 = ({ Value t82012 = ({ Value t82005 = ({ Value t81988 = ({ Value t81975 = glue({TX(2800), ({ const Value t81954[] = {get(b_44539, NM(91), SITE(50897))}; call(G.esc_5121, undefined, t81954, uint32_t(1)); }), TX(2801), (truthy(get(b_44539, NM(1996), SITE(50899))) ? glue({TX(2802), ({ const Value t81955[] = {get(b_44539, NM(1996), SITE(50898))}; call(G.esc_5121, undefined, t81955, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t81959 = ({ const Value t81957 = ({ const Value t81956 = get(b_44539, NM(1997), SITE(50900)); truthy(t81956) ? t81956 : Value(array()); }); ({ const Value t81958[] = {Value(function(w5391, "", 1, {}, 2))}; invoke(t81957, NM(16), SITE(50901), t81958, uint32_t(1)); }); }); ({ const Value t81960[] = {TX(2)}; invoke(t81959, NM(17), SITE(50902), t81960, uint32_t(1)); }); }), TX(2804)}); add(t81975, ({ const Value t81961[] = {TX(2805), f5388(TX(2806), get(b_44539, NM(123), SITE(50903))), f5388(TX(2807), get(b_44539, NM(1998), SITE(50904))), f5388(TX(2808), (truthy(get(b_44539, NM(177), SITE(50909))) ? ({ Value t81965 = ({ const Value t81962 = element(get(b_44539, NM(177), SITE(50905)), 0.0); invoke(t81962, NM(1689), SITE(50906), nullptr, uint32_t(0)); }); add(t81965, ({ const Value t81963 = get(b_44539, NM(177), SITE(50907)); ({ const Value t81964[] = {Value(1.0)}; invoke(t81963, NM(74), SITE(50908), t81964, uint32_t(1)); }); })); }) : TX(2))), f5388(TX(2809), (equal(Value(kindOf(get(b_44539, NM(1951), SITE(50915)))), TX(523)) ? ({ Value t81969 = ({ const Value t81966 = element(get(b_44539, NM(1951), SITE(50910)), 0.0); invoke(t81966, NM(1689), SITE(50911), nullptr, uint32_t(0)); }); add(t81969, ({ const Value t81967 = get(b_44539, NM(1951), SITE(50912)); ({ const Value t81968[] = {Value(1.0)}; invoke(t81967, NM(74), SITE(50913), t81968, uint32_t(1)); }); })); }) : ({ const Value t81970[] = {get(b_44539, NM(1951), SITE(50914))}; call(G.th_5122, undefined, t81970, uint32_t(1)); }))), f5388(TX(2810), get(b_44539, NM(1999), SITE(50916))), f5388(TX(2811), (truthy(get(b_44539, NM(1134), SITE(50921))) ? ({ Value t81974 = ({ const Value t81971 = element(get(b_44539, NM(1134), SITE(50917)), 0.0); invoke(t81971, NM(1689), SITE(50918), nullptr, uint32_t(0)); }); add(t81974, ({ const Value t81972 = get(b_44539, NM(1134), SITE(50919)); ({ const Value t81973[] = {Value(1.0)}; invoke(t81972, NM(74), SITE(50920), t81973, uint32_t(1)); }); })); }) : TX(2))), f5388(TX(2812), get(b_44539, NM(743), SITE(50922)))}; call(table11_44541, undefined, t81961, uint32_t(8)); })); }); add(t81988, ({ const Value t81976[] = {TX(2813), f5388(TX(2814), get(b_44539, NM(2000), SITE(50923))), f5388(TX(2815), get(b_44539, NM(1371), SITE(50924))), f5388(TX(2816), (truthy(({ const Value t81977 = get(b_44539, NM(1987), SITE(50927)); !truthy(t81977) ? t81977 : get(b_44539, NM(291), SITE(50928)); })) ? glue({get(b_44539, NM(1987), SITE(50925)), TX(2817), get(b_44539, NM(291), SITE(50926)), TX(2818)}) : TX(2))), f5388(TX(2819), (truthy(get(b_44539, NM(1761), SITE(50930))) ? glue({get(b_44539, NM(1761), SITE(50929)), TX(2820)}) : TX(2))), ({ Value t81981 = (truthy(get(b_44539, NM(2001), SITE(50931))) ? TX(2821) : TX(2822)); f5388(t81981, (truthy(get(b_44539, NM(2002), SITE(50935))) ? ({ Value t81980 = ({ const Value t81978 = G.U_21; ({ const Value t81979[] = {TX(2823), get(b_44539, NM(2002), SITE(50932))}; invoke(t81978, NM(103), SITE(50933), t81979, uint32_t(2)); }); }); add(t81980, f5390(get(b_44539, NM(2003), SITE(50934)))); }) : TX(2))); }), ({ Value t81985 = (truthy(get(b_44539, NM(2001), SITE(50936))) ? TX(2824) : TX(2825)); f5388(t81985, (truthy(get(b_44539, NM(1), SITE(50940))) ? ({ Value t81984 = ({ const Value t81982 = G.U_21; ({ const Value t81983[] = {TX(2826), get(b_44539, NM(1), SITE(50937))}; invoke(t81982, NM(103), SITE(50938), t81983, uint32_t(2)); }); }); add(t81984, f5390(get(b_44539, NM(2004), SITE(50939)))); }) : TX(2))); }), f5388(TX(2827), (truthy(get(b_44539, NM(2005), SITE(50944))) ? glue({({ const Value t81986[] = {get(b_44539, NM(2005), SITE(50941))}; call(G.th_5122, undefined, t81986, uint32_t(1)); }), TX(2828), (truthy(get(b_44539, NM(2006), SITE(50943))) ? glue({TX(2829), ({ const Value t81987[] = {get(b_44539, NM(2006), SITE(50942))}; call(G.th_5122, undefined, t81987, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44541, undefined, t81976, uint32_t(8)); })); }); add(t82005, ({ const Value t81989[] = {TX(2830), f5388(TX(2831), get(b_44539, NM(2007), SITE(50945))), f5388(TX(2832), (truthy(get(b_44539, NM(2008), SITE(50950))) ? ({ Value t81993 = ({ const Value t81990 = element(get(b_44539, NM(2008), SITE(50946)), 0.0); invoke(t81990, NM(1689), SITE(50947), nullptr, uint32_t(0)); }); add(t81993, ({ const Value t81991 = get(b_44539, NM(2008), SITE(50948)); ({ const Value t81992[] = {Value(1.0)}; invoke(t81991, NM(74), SITE(50949), t81992, uint32_t(1)); }); })); }) : TX(2))), ({ Value t81996 = glue({TX(2833), (truthy(get(b_44539, NM(2009), SITE(50952))) ? add(TX(2834), get(b_44539, NM(2009), SITE(50951))) : TX(2))}); f5388(t81996, (truthy(get(b_44539, NM(2010), SITE(50955))) ? ({ const Value t81994 = G.U_21; ({ const Value t81995[] = {TX(2835), get(b_44539, NM(2010), SITE(50953))}; invoke(t81994, NM(103), SITE(50954), t81995, uint32_t(2)); }); }) : TX(2))); }), f5388(TX(2836), (truthy(get(b_44539, NM(2011), SITE(50959))) ? glue({({ const Value t81997 = G.U_21; ({ const Value t81998[] = {get(b_44539, NM(2011), SITE(50956))}; invoke(t81997, NM(296), SITE(50957), t81998, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(50958))}) : TX(2))), (truthy(sprint_44544) ? ({ Value t82001 = element(sprint_44544, 0.0); f5388(t82001, add(({ const Value t81999 = element(sprint_44544, 1.0); ({ const Value t82000[] = {Value(1.0)}; invoke(t81999, NM(437), SITE(50960), t82000, uint32_t(1)); }); }), TX(2837))); }) : TX(2)), (truthy(get(b_44539, NM(2012), SITE(50963))) ? f5388(TX(2838), add(({ const Value t82002 = get(b_44539, NM(2012), SITE(50961)); ({ const Value t82003[] = {Value(1.0)}; invoke(t82002, NM(437), SITE(50962), t82003, uint32_t(1)); }); }), TX(2837))) : TX(2)), (truthy(({ const Value t82004 = get(b_44539, NM(2012), SITE(50965)); !truthy(t82004) ? t82004 : get(b_44539, NM(2013), SITE(50966)); })) ? f5388(TX(2839), get(b_44539, NM(2013), SITE(50964))) : TX(2))}; call(table11_44541, undefined, t81989, uint32_t(8)); })); }); add(t82012, ({ const Value t82006[] = {TX(2840), f5388(TX(2841), (truthy(get(b_44539, NM(282), SITE(50968))) ? ({ const Value t82007[] = {get(b_44539, NM(282), SITE(50967))}; call(G.len2_5123, undefined, t82007, uint32_t(1)); }) : TX(2))), f5388(TX(2842), (truthy(get(b_44539, NM(62), SITE(50970))) ? ({ const Value t82008[] = {get(b_44539, NM(62), SITE(50969))}; call(G.len2_5123, undefined, t82008, uint32_t(1)); }) : TX(2))), f5388(TX(2843), (truthy(get(b_44539, NM(227), SITE(50972))) ? ({ const Value t82009[] = {get(b_44539, NM(227), SITE(50971))}; call(G.len2_5123, undefined, t82009, uint32_t(1)); }) : TX(2))), f5388(TX(2844), (truthy(get(b_44539, NM(481), SITE(50974))) ? ({ const Value t82010[] = {get(b_44539, NM(481), SITE(50973))}; call(G.len2_5123, undefined, t82010, uint32_t(1)); }) : TX(2))), ({ Value t82011 = (truthy(get(b_44539, NM(2014), SITE(50975))) ? TX(2845) : TX(2846)); f5388(t82011, get(b_44539, NM(1844), SITE(50976))); }), f5388(TX(2847), get(b_44539, NM(2014), SITE(50977)))}; call(table11_44541, undefined, t82006, uint32_t(7)); })); }); add(t82014, glue({TX(2848), (equal(i_44538, Value(1.0)) ? TX(2) : glue({TX(2849), (truthy(get(b_44539, NM(2001), SITE(50978))) ? TX(2850) : TX(2)), (truthy(({ const bool t82013 = less(i_44538, Value(0.0), 0); !t82013 ? Value(t82013) : get(b_44539, NM(1996), SITE(50979)); })) ? TX(2851) : TX(2852)), TX(2803)})), TX(2853)})); });
}
// function 164690
Value w5488(const Call& c) { (void)c;     Value a2_45164 = c[0]; Value q2_45165 = c[1]; 
return add(a2_45164, element(q2_45165, 0.0));
}
// target 170640
Value f5600(Value k_45737, Value keep4_45738) { Globals& G = *now_; 
return (truthy(keep4_45738) ? get(element(G.KITS_130, k_45737), NM(1308), SITE(52971)) : get(element(G.KITS_130, k_45737), NM(1136), SITE(52972)));
}
// function 172323
Value w5728(const Call& c) { (void)c;   const Value l2_46128 = c.fn->held_()[0];  Value c2_46129 = c[0]; 
return Value(equal(get(c2_46129, NM(104), SITE(53774)), l2_46128));
}
// function 172326
Value w5729(const Call& c) { (void)c;   const Value home2_46120 = c.fn->held_()[0];  Value l2_46130 = c[0]; 
return Value(!equal(l2_46130, home2_46120));
}
// pace4 172843
double f5772(Value car3_46285, Value dist_46286, Value extra2_46287) { Globals& G = *now_; if (missing(dist_46286)) dist_46286 = Value(2.0); if (missing(extra2_46287)) extra2_46287 = Value(object()); 
Value t_46288 = ({ Value t85646 = G.T5_5725; element(t85646, get(car3_46285, NM(495), SITE(54288))); });
if (!truthy(t_46288)) {
return 0.0;
}
Value c2_46289 = ({ Value t85647 = G.CARS6_5720; element(t85647, get(car3_46285, NM(495), SITE(54289))); }); Value own9_46290 = ({ Value t85652 = G.TYRES2_5739; element(t85652, ({ const Value t85651 = ({ Value t85649; t85649 = ({ const Value t85650 = c2_46289; if (t85650.none()) goto L85648; get(t85650, NM(484), SITE(54290)); }); L85648: t85649; }); truthy(t85651) ? t85651 : TX(3357); })); }); Value ty_46291 = ({ Value t85661 = G.TYRES2_5739; element(t85661, ({ const Value t85660 = ({ const Value t85659 = ({ Value t85654; t85654 = ({ const Value t85655 = get(car3_46285, NM(1844), SITE(54291)); if (t85655.none()) goto L85653; get(t85655, NM(83), SITE(54292)); }); L85653: t85654; }); truthy(t85659) ? t85659 : ({ Value t85657; t85657 = ({ const Value t85658 = c2_46289; if (t85658.none()) goto L85656; get(t85658, NM(484), SITE(54293)); }); L85656: t85657; }); }); truthy(t85660) ? t85660 : TX(3357); })); }); Value left_46292 = ({ const Value t85665 = ({ Value t85663; t85663 = ({ const Value t85664 = get(car3_46285, NM(1844), SITE(54294)); if (t85664.none()) goto L85662; get(t85664, NM(12), SITE(54295)); }); L85662: t85663; }); !t85665.none() ? t85665 : Value(100.0); });
double k_46293 = ({ Value t85666 = get(ty_46291, NM(2090), SITE(54296)); (num(t85666) / num(get(own9_46290, NM(2090), SITE(54297)))); });
(void)(k_46293 = ({ double t85669 = k_46293; (t85669 * ({ double t85668 = (1.0 + (0.02 * (1.0 - (num(({ const Value t85667 = get(car3_46285, NM(2000), SITE(54298)); !t85667.none() ? t85667 : Value(100.0); })) / 100.0)))); (t85668 + (less(left_46292, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t85670(({ const Value t85671 = get(car3_46285, NM(2132), SITE(54299)); truthy(t85671) ? t85671 : Value(array()); })); t85670.next();) { Value x_46296 = t85670.now();
(void)(k_46293 = ({ double t85675 = k_46293; (t85675 * ({ Value t85674 = get(({ Value t85672 = G.FAULTS_5742; element(t85672, get(x_46296, NM(116), SITE(54300))); }), NM(746), SITE(54301)); Jpow(num(t85674), num(({ const Value t85673 = get(x_46296, NM(127), SITE(54302)); !t85673.none() ? t85673 : Value(1.0); }))); })); }));
}
(void)(k_46293 = ({ double t85678 = k_46293; (t85678 * (1.0 - ({ double t85677 = G.TRIM2_5844; (t85677 * num(({ const Value t85676 = get(car3_46285, NM(328), SITE(54303)); truthy(t85676) ? t85676 : Value(0.0); }))); }))); }));
Value nos_46294 = ({ const Value t85683 = ({ const Value t85682 = get(extra2_46287, NM(2289), SITE(54304)); !t85682.none() ? t85682 : ({ Value t85680; t85680 = ({ const Value t85681 = get(car3_46285, NM(76), SITE(54305)); if (t85681.none()) goto L85679; get(t85681, NM(2289), SITE(54306)); }); L85679: t85680; }); }); !t85683.none() ? t85683 : Value(0.0); }); Value boost_46295 = ({ const Value t85688 = ({ const Value t85687 = get(extra2_46287, NM(2054), SITE(54307)); !t85687.none() ? t85687 : ({ Value t85685; t85685 = ({ const Value t85686 = get(car3_46285, NM(76), SITE(54308)); if (t85686.none()) goto L85684; get(t85686, NM(2054), SITE(54309)); }); L85684: t85685; }); }); !t85688.none() ? t85688 : Value(1.0); });
(void)(k_46293 = ({ double t85689 = k_46293; (t85689 * Jpow((1.0 + (0.62 * num(nos_46294))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46288, NM(2058), SITE(54310)), TX(1326))) {
(void)(k_46293 = (k_46293 * Jpow(num(boost_46295), (-0.13))));
}
if (truthy(({ const Value t85691 = ({ const Value t85690 = get(car3_46285, NM(2140), SITE(54311)); !truthy(t85690) ? t85690 : Value(!equal(get(car3_46285, NM(2140), SITE(54312)), Value(1.0))); }); !truthy(t85691) ? t85691 : c2_46289; }))) {
(void)(k_46293 = ({ double t85694 = k_46293; (t85694 * (1.0 + ({ Value t85693 = (({ Value t85692 = get(car3_46285, NM(2140), SITE(54315)); equal(t85692, get(c2_46289, NM(2140), SITE(54316))); }) ? Value((-num(get(c2_46289, NM(870), SITE(54313))))) : add(get(c2_46289, NM(870), SITE(54314)), Value(0.06))); (num(t85693) / num(element(get(t_46288, NM(2021), SITE(54317)), 2.0))); }))); }));
}
(void)(k_46293 = ({ double t85700 = k_46293; (t85700 * ({ Value t85699 = ({ const Value t85695[] = {car3_46285}; call(G.mixPace_5804, undefined, t85695, uint32_t(1)); }); (num(t85699) * (truthy(({ Value t85697; t85697 = ({ const Value t85698 = get(car3_46285, NM(798), SITE(54318)); if (t85698.none()) goto L85696; get(t85698, NM(62), SITE(54319)); }); L85696: t85697; })) ? 0.994 : 1.0)); })); }));
return ({ Value t85701 = element(get(t_46288, NM(2021), SITE(54320)), dist_46286); (num(t85701) * k_46293); });
}
// function 173275
Value w5825(const Call& c) { (void)c;   const Value here3_46474 = c.fn->held_()[0]; const Value had_46473 = c.fn->held_()[1];  Value t_46482 = c[0]; 
return Value((!truthy(({ const Value t86273 = here3_46474; ({ const Value t86274[] = {t_46482}; invoke(t86273, NM(443), SITE(54798), t86274, uint32_t(1)); }); })) && !truthy(({ const Value t86277 = ({ const Value t86275 = had_46473; ({ const Value t86276[] = {Value((-5.0))}; invoke(t86275, NM(74), SITE(54799), t86276, uint32_t(1)); }); }); ({ const Value t86278[] = {t_46482}; invoke(t86277, NM(443), SITE(54800), t86278, uint32_t(1)); }); }))));
}
// function 173302
Value w5827(const Call& c) { (void)c;   const Value now4_46484 = c.fn->held_()[0];  Value l_46490 = c[0]; 
return Value(less(get(l_46490, NM(1081), SITE(54881)), now4_46484, 3));
}
// function 173512
Value w5858(const Call& c) { (void)c;   const Value what_46589 = c.fn->held_()[0];  Value x_46602 = c[0]; 
return Value(!equal(get(x_46602, NM(116), SITE(55144)), what_46589));
}
// function 174625
Value w5888(const Call& c) { (void)c;   const Value q2_46665 = c.fn->held_()[0];  Value g_46693 = c[0]; 
return Value(!equal(g_46693, get(q2_46665, NM(127), SITE(55537))));
}
// function 175503
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47046 = c.fn->held_()[0];  Value c2_47050 = c[0]; 
return ({ const Value t88669[] = {s2_47046, c2_47050}; call(G.ready6_5821, undefined, t88669, uint32_t(2)); });
}
// function 176587
Value w6045(const Call& c) { (void)c;   const Value u_47281 = c.fn->held_()[0]; const Value v_47282 = c.fn->held_()[1]; const Value n3_47284 = c.fn->held_()[2]; const Value s2_47231 = c.fn->held_()[3];  Value p3_47285 = c[0]; 
(void)({ const Value t89209 = p3_47285; ({ const Value t89210[] = {Value(0.0), Value(0.0), u_47281, v_47282, TX(4139)}; invoke(t89209, NM(61), SITE(57563), t89210, uint32_t(5)); }); });
(void)({ const Value t89211 = p3_47285; ({ const Value t89212[] = {Value(0.01), Value(0.014), Value((num(u_47281) - 0.02)), Value((num(v_47282) - 0.024)), element(listed({TX(4140), TX(4141), TX(4015)}), n3_47284), Value(0.0)}; invoke(t89211, NM(61), SITE(57564), t89212, uint32_t(6)); }); });
(void)({ const Value t89213 = p3_47285; ({ const Value t89214[] = {((equal(n3_47284, Value(0.0)) && !looseEqual(get(s2_47231, NM(2400), SITE(57566)), null)) ? get(s2_47231, NM(2400), SITE(57565)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47284)), Value(0.05), Value(0.03), Value((truthy(n3_47284) ? 0.024 : 0.032)), made(SHAPE(984), {Value(1.0), Value(0.0)})}; invoke(t89213, NM(1137), SITE(57567), t89214, uint32_t(5)); }); });
if ((!truthy(n3_47284) && !looseEqual(get(s2_47231, NM(2400), SITE(57568)), null))) {
{
(void)({ const Value t89215 = p3_47285; ({ const Value t89216[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4142), Value(0.016)}; invoke(t89215, NM(117), SITE(57569), t89216, uint32_t(3)); }); });
(void)({ const Value t89217 = p3_47285; ({ const Value t89218[] = {Value(0.035), Value(0.088), Value(0.011), TX(4143), Value(0.0)}; invoke(t89217, NM(171), SITE(57570), t89218, uint32_t(5)); }); });
}
}
return undefined;
}
// function 176673
Value w6076(const Call& c) { (void)c;     Value p2_47340 = c[0]; 
(void)({ const Value t89355 = p2_47340; ({ const Value t89356[] = {TX(4180), TX(4181)}; invoke(t89355, NM(550), SITE(57638), t89356, uint32_t(2)); }); });
return undefined;
}
// function 177830
Value w6150(const Call& c) { (void)c;   const Value w_47635 = c.fn->held_()[0]; const Value k_47632 = c.fn->held_()[1]; const double top3_47640 = num(c.fn->held_()[2]); const Value X_47633 = c.fn->held_()[3]; const Value P15_47630 = c.fn->held_()[4];  Value p2_47653 = c[0]; 
double L5_47654 = (num(w_47635) / num(k_47632)); double up6_47655 = (top3_47640 / num(k_47632));
{ double a2_47656 = (Jmod((num(({ const Value t89994[] = {get(P15_47630, NM(186), SITE(58059))}; call(X_47633, undefined, t89994, uint32_t(1)); })) / num(k_47632)), 1.5) - 1.5);
for (; (a2_47656 < L5_47654); (void)(a2_47656 = (a2_47656 + 1.5))) {
{
(void)({ const Value t89995 = p2_47653; ({ const Value t89996[] = {Value(a2_47656), Value(0.0), Value(0.12), Value(up6_47655), TX(4278), Value(0.0)}; invoke(t89995, NM(61), SITE(58060), t89996, uint32_t(6)); }); });
if ((up6_47655 > 0.5)) {
(void)({ const Value t89997 = p2_47653; ({ const Value t89998[] = {listed({listed({Value((a2_47656 + 0.06)), Value(0.0)}), listed({Value((a2_47656 + 0.8)), Value(Jmin(up6_47655, 0.8))}), listed({Value((a2_47656 + 1.56)), Value(0.0)})}), TX(4279), Value(0.06)}; invoke(t89997, NM(117), SITE(58061), t89998, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178128
Value w6187(const Call& c) { Globals& G = *now_; (void)c;   const double w_47739 = num(c.fn->held_()[0]); const double h4_47740 = num(c.fn->held_()[1]); const Value lo_47747 = c.fn->held_()[2]; const Value up6_47746 = c.fn->held_()[3]; const Value wet7_47744 = c.fn->held_()[4]; const Value z_47748 = c.fn->held_()[5]; const Value t_47742 = c.fn->held_()[6]; const Value s2_47741 = c.fn->held_()[7]; const Value d_47743 = c.fn->held_()[8];  Value p2_47753 = c[0]; 
(void)({ const Value t90264 = p2_47753; ({ const Value t90265[] = {Value(0.0), Value(0.0), Value(w_47739), Value(h4_47740), ({ const Value t90266 = p2_47753; ({ const Value t90267[] = {Value(0.0), Value((h4_47740 * 0.3)), Value(0.0), Value(h4_47740), listed({Value(0.0), ({ const Value t90268[] = {lo_47747}; call(G.css10_6097, undefined, t90268, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90269[] = {up6_47746}; call(G.css10_6097, undefined, t90269, uint32_t(1)); })})}; invoke(t90266, NM(127), SITE(58183), t90267, uint32_t(6)); }); }), Value(0.0)}; invoke(t90264, NM(61), SITE(58184), t90265, uint32_t(6)); }); });
(void)({ const Value t90270 = p2_47753; ({ const Value t90271[] = {glue({TX(4367), Value((h4_47740 * 0.34)), TX(393), Value((w_47739 * 0.4)), TX(67), Value((h4_47740 * 0.52)), TX(67), Value(w_47739), TX(67), Value((h4_47740 * 0.36)), TX(4368)}), f6183((equal(wet7_47744, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47743), Value(0.0)}; invoke(t90270, NM(550), SITE(58185), t90271, uint32_t(3)); }); });
(void)({ const Value t90272 = p2_47753; ({ const Value t90273[] = {glue({TX(4367), Value((h4_47740 * 0.25)), TX(393), Value((w_47739 * 0.6)), TX(67), Value((h4_47740 * 0.33)), TX(67), Value(w_47739), TX(67), Value((h4_47740 * 0.22)), TX(4368)}), f6183((equal(wet7_47744, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47748, TX(4369)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47743), Value(0.0)}; invoke(t90272, NM(550), SITE(58186), t90273, uint32_t(3)); }); });
(void)({ const Value t90274 = p2_47753; ({ const Value t90275[] = {Value((w_47739 * 0.72)), Value((h4_47740 * 0.2)), Value(function(w6188, "", 1, {z_47748, t_47742, d_47743}, 2))}; invoke(t90274, NM(664), SITE(58187), t90275, uint32_t(3)); }); });
(void)({ const Value t90276 = p2_47753; ({ const Value t90277[] = {listed({listed({Value(0.0), Value((h4_47740 * 0.47))}), listed({Value((w_47739 * 0.62)), Value((h4_47740 * 0.46))})}), f6183(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47743), Value(0.006)}; invoke(t90276, NM(117), SITE(58188), t90277, uint32_t(3)); }); });
if (!truthy(wet7_47744)) {
(void)({ const Value t90278 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90279[] = {Value(function(w6189, "", 2, {p2_47753, Value(h4_47740), t_47742, d_47743}, 2))}; invoke(t90278, NM(21), SITE(58189), t90279, uint32_t(1)); }); });
}
(void)({ const Value t90280 = p2_47753; ({ const Value t90281[] = {({ const Value t90282[] = {Value((w_47739 * 0.1)), Value((w_47739 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47742) * 0.11)))))}; call(G.mix21_6054, undefined, t90282, uint32_t(3)); }), Value((h4_47740 * 0.1)), Value(function(w6191, "", 1, {t_47742, d_47743}, 2)), Value(0.0), Value(((std::cos((num(t_47742) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90280, NM(664), SITE(58190), t90281, uint32_t(6)); }); });
if (({ Value t90283 = get(s2_47741, NM(2426), SITE(58191)); !equal(t90283, ({ 0.0; undefined; })); })) {
{
double u_47766 = (Jmod(num(t_47742), 26.0) / 9.0);
if ((u_47766 < 1.0)) {
(void)({ const Value t90284 = p2_47753; ({ const Value t90285[] = {({ const Value t90286[] = {Value((-0.2)), Value((w_47739 + 0.2)), Value(u_47766)}; call(G.mix21_6054, undefined, t90286, uint32_t(3)); }), Value(((h4_47740 * 0.8) + (0.03 * std::sin((num(t_47742) * 1.3))))), Value(function(w6192, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47742) * 3.0))))}; invoke(t90284, NM(664), SITE(58192), t90285, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90287 = get(s2_47741, NM(2427), SITE(58193)); !truthy(t90287) ? t90287 : Value(!equal(wet7_47744, Value(1.0))); }))) {
(void)({ const Value t90288 = p2_47753; ({ const Value t90289[] = {Value((w_47739 * 0.3)), Value((h4_47740 * 0.15)), Value(function(w6193, "", 1, {}, 2))}; invoke(t90288, NM(664), SITE(58194), t90289, uint32_t(3)); }); });
}
if ((less(d_47743, Value(0.35), 0) && !truthy(wet7_47744))) {
{ double n3_47771 = 0.0;
for (; (n3_47771 < 8.0); (n3_47771 = (n3_47771 + 1.0))) {
(void)({ const Value t90291 = p2_47753; ({ const Value t90292[] = {Value(((Jmod((n3_47771 * 37.0), 100.0) / 100.0) * w_47739)), Value((h4_47740 * (0.6 + (Jmod((n3_47771 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(((0.35 - num(d_47743)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90291, NM(61), SITE(58195), t90292, uint32_t(6)); }); });
} }
}
if (equal(wet7_47744, Value(1.0))) {
{ double n3_47772 = 0.0;
for (; (n3_47772 < 30.0); (n3_47772 = (n3_47772 + 1.0))) {
{
double a2_47773 = ((Jmod((n3_47772 * 61.0), 100.0) / 100.0) * w_47739); double b_47774 = (h4_47740 - Jmod(({ double t90294 = ((Jmod((n3_47772 * 37.0), 100.0) / 100.0) * h4_47740); (t90294 + (num(t_47742) * 2.6)); }), h4_47740));
(void)({ const Value t90295 = p2_47753; ({ const Value t90296[] = {listed({listed({Value(a2_47773), Value(b_47774)}), listed({Value((a2_47773 - 0.008)), Value((b_47774 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t90295, NM(117), SITE(58196), t90296, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47744, Value(2.0))) {
{ double n3_47775 = 0.0;
for (; (n3_47775 < 30.0); (n3_47775 = (n3_47775 + 1.0))) {
(void)({ const Value t90298 = p2_47753; ({ const Value t90299[] = {Value(Jmod(({ double t90301 = ((Jmod((n3_47775 * 61.0), 100.0) / 100.0) * w_47739); (t90301 + (0.03 * std::sin(({ double t90300 = (num(t_47742) * 0.8); (t90300 + n3_47775); })))); }), w_47739)), Value((h4_47740 - Jmod(({ double t90302 = ((Jmod((n3_47775 * 37.0), 100.0) / 100.0) * h4_47740); (t90302 + (num(t_47742) * 0.22)); }), h4_47740))), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t90298, NM(61), SITE(58197), t90299, uint32_t(6)); }); });
} }
}
if (equal(wet7_47744, Value(3.0))) {
(void)({ const Value t90303 = p2_47753; ({ const Value t90304[] = {Value(0.0), Value(0.0), Value(w_47739), Value(h4_47740), ({ const Value t90305[] = {({ const Value t90306[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47743}; call(G.mixc16_6096, undefined, t90306, uint32_t(3)); }), Value(0.6)}; call(G.css10_6097, undefined, t90305, uint32_t(2)); }), Value(0.0)}; invoke(t90303, NM(61), SITE(58198), t90304, uint32_t(6)); }); });
}
return undefined;
}
// idle2 178366
Value f6195(Value t_47778, Value P15_47779, Value s2_47780) { 
Value l_47781 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4382)})}), listed({TX(1381), made(SHAPE(181), {TX(1139)})}), listed({TX(1209)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(499)}), listed({TX(1507)}), listed({TX(1442)})}); double q2_47782 = (num(t_47778) / 7.4); double i_47783 = std::floor(q2_47782); const Value t90351 = listOf(element(l_47781, ({ Value t90350 = add(Value((i_47783 * 3.0)), ({ const Value t90349 = get(s2_47780, NM(126), SITE(58217)); truthy(t90349) ? t90349 : Value(0.0); })); Jmod(num(t90350), num(lengthOf(l_47781, SITE(58218)))); }))); Value pose4_47784 = element(t90351, 0.0); Value o_47785 = element(t90351, 1.0);
return ({ Obj* t90352 = object(6); t90352->put(NM(425), TX(3159)); t90352->put(NM(7), get(P15_47779, NM(715), SITE(58219))); t90352->put(NM(361), pose4_47784); t90352->put(NM(174), Value(((q2_47782 - i_47783) * 7.4))); t90352->put(NM(370), Value(1.0)); copyInto(t90352, o_47785); Value{t90352}; });
}
Value w6195(const Call& c) { (void)c;  return Value(f6195(c[0], c[1], c[2])); }
// function 178386
Value w6200(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47794 = c.fn->held_()[0]; const Value s2_47793 = c.fn->held_()[1]; const Value r4_47802 = c.fn->held_()[2];  Value p2_47803 = c[0]; 
return ({ const Value t90381 = p2_47803; ({ const Value t90382[] = {Value(0.0), Value((-0.004)), Value(function(w6201, "", 1, {t_47794, s2_47793}, 2)), ({ const Value t90383[] = {r4_47802, Value((-0.3)), Value(0.3)}; call(G.clamp46_6053, undefined, t90383, uint32_t(3)); })}; invoke(t90381, NM(664), SITE(58260), t90382, uint32_t(4)); }); });
}
// function 178392
Value w6204(const Call& c) { (void)c;     Value p2_47808 = c[0]; 
return ({ const Value t90392 = p2_47808; ({ const Value t90393[] = {Value(0.98), Value(0.735), Value(function(w6205, "", 1, {}, 2))}; invoke(t90392, NM(664), SITE(58266), t90393, uint32_t(3)); }); });
}
// function 178892
Value w6249(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_48001 = c[0]; 
(void)({ const Value t90926 = p2_48001; ({ const Value t90927[] = {TX(4443), Value(0.17), Value(0.06), Value(0.2), ({ const Value t90928[] = {TX(2720)}; call(dim15_47918, undefined, t90928, uint32_t(1)); })}; invoke(t90926, NM(174), SITE(58546), t90927, uint32_t(5)); }); });
return undefined;
}
// function 179610
Value w6292(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48133 = c[0]; 
return ({ const Value t91467[] = {p2_48133}; call(G.helmet_6171, undefined, t91467, uint32_t(1)); });
}
// x 180828
double f6387(double t_48367, double run9_48359, double t1_48358) { Globals& G = *now_; 
return ((-run9_48359) * ({ double t92215 = (1.0 - (num(({ const Value t92213[] = {Value(t_48367), Value(0.0), Value(t1_48358)}; call(G.S37_6195, undefined, t92213, uint32_t(3)); })) * 0.25)); (t92215 - (0.75 * num(({ const Value t92214[] = {Value((t_48367 / t1_48358))}; call(G.clamp49_6191, undefined, t92214, uint32_t(1)); })))); }));
}
// at 181708
Value w6602(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49130 = c.fn->held_()[0]; const double mx_49137 = num(c.fn->held_()[1]); const double F6_49134 = num(c.fn->held_()[2]); const double y02_49136 = num(c.fn->held_()[3]); const double X_49135 = num(c.fn->held_()[4]); const Value HITS_49138 = c.fn->held_()[5]; const double up6_49133 = num(c.fn->held_()[6]); const bool lift6_49132 = truthy(c.fn->held_()[7]);  Value t_49139 = c[0]; 
Value down5_49140 = ({ const Value t93537[] = {t_49139, Value(0.75), Value(1.3)}; call(G.S39_6253, undefined, t93537, uint32_t(3)); }); Value u_49141 = ({ const Value t93538[] = {t_49139, Value(1.8), Value(2.7)}; call(G.S39_6253, undefined, t93538, uint32_t(3)); }); Value m3_49142 = ({ Value t93539 = get(c2_49130, NM(425), SITE(60074)); Value t93540 = listed({listed({Value(0.0), Value(mx_49137), TX(283), made(SHAPE(181), {TX(4247)})}), listed({Value(0.75), Value(mx_49137), TX(4391)}), listed({Value(1.7), Value(mx_49137), TX(283)}), listed({Value(2.8), Value(mx_49137), TX(283), made(SHAPE(181), {TX(4241)})})}); f6108(t_49139, t93539, t93540, made(SHAPE(1123), {Value((-1.0)), Value(F6_49134)})); }); Value y_49143 = (less(t_49139, Value(1.7), 0) ? ({ const Value t93541[] = {Value(y02_49136), Value((F6_49134 + 0.02)), Value(Jpow(num(({ const Value t93542[] = {Value(((num(t_49139) - 0.75) / 0.53))}; call(G.clamp51_6250, undefined, t93542, uint32_t(1)); })), 2.0))}; call(G.mix26_6249, undefined, t93541, uint32_t(3)); }) : ({ const Value t93543[] = {Value((F6_49134 + 1.0)), Value(y02_49136), u_49141}; call(G.mix26_6249, undefined, t93543, uint32_t(3)); }));
if (truthy(({ const Value t93544[] = {t_49139, Value(1.7), Value(2.8)}; call(G.on9_6254, undefined, t93544, uint32_t(3)); }))) {
(void)({ Value t93545 = add(y_49143, Value(0.06)); f6109(m3_49142, Value((X_49135 + 0.35)), t93545, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_49139, Value(0.75), 0)) {
(void)f6109(m3_49142, Value((X_49135 + 0.4)), Value((Jmin((y02_49136 - 0.02), (F6_49134 + 1.86)) - num(({ const Value t93546[] = {t_49139, HITS_49138, Value(0.16)}; call(G.blow2_6034, undefined, t93546, uint32_t(3)); })))), undefined);
} else {
if (less(t_49139, Value(2.8), 1)) {
(void)f6109(m3_49142, Value((X_49135 + 0.4)), Value((Jmin((y02_49136 + 0.05), (F6_49134 + 1.9)) + (0.035 * num(({ const Value t93547[] = {t_49139, Value(2.82)}; call(G.swing2_6030, undefined, t93547, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49133)}), Value(up6_49133), Value(!lift6_49132), listed({m3_49142}), listed({Value(function(w6603, "", 1, {t_49139, Value(X_49135), y_49143, down5_49140, HITS_49138, Value(F6_49134)}, 2))})});
}
// actFor 181896
Value f6647(Value a2_49297) { 
const Value t93824 = listOf(a2_49297); Value n3_49298 = element(t93824, 0.0); Value x_49299 = element(t93824, 2.0);
if (equal(n3_49298, TX(1076))) {
return ({ const Value t93825 = element(made(SHAPE(1149), {TX(4239), TX(1563), TX(1563), TX(3005), TX(3006), TX(2875), TX(913), TX(4239), TX(4239), TX(1563), TX(1563), TX(1563), TX(1563), TX(3005), TX(3005), TX(3006), TX(2875), TX(4239), TX(913)}), x_49299); truthy(t93825) ? t93825 : TX(4239); });
}
if (equal(n3_49298, TX(1213))) {
return TX(557);
}
if ((equal(n3_49298, TX(3302)) || equal(n3_49298, TX(3019)))) {
return TX(3302);
}
if (equal(n3_49298, TX(2784))) {
return (truthy(({ const Value t93826 = listed({TX(3364), TX(3363), TX(3361)}); ({ const Value t93827[] = {element(a2_49297, 1.0)}; invoke(t93826, NM(443), SITE(60242), t93827, uint32_t(1)); }); })) ? TX(4822) : TX(4817));
}
if (equal(n3_49298, TX(2687))) {
return (equal(x_49299, TX(4835)) ? TX(3302) : TX(4817));
}
if (equal(n3_49298, TX(4836))) {
return TX(3005);
}
if (equal(n3_49298, TX(4837))) {
return TX(2557);
}
if (equal(n3_49298, TX(2582))) {
return TX(2582);
}
if (equal(n3_49298, TX(4838))) {
return TX(3019);
}
return null;
}
// function 184509
Value w6728(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49666 = c.fn->held_()[0];  Value a3_49683 = c[0]; 
return ({ const Value t94488[] = {t_49666, a3_49683, add(a3_49683, Value(0.16))}; call(G.on12_6366, undefined, t94488, uint32_t(3)); });
}
// function 195629
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     const Value t96059 = listOf(c[0]); Value v_50191 = element(t96059, 0.0); Value n3_50192 = element(t96059, 1.0); 
return glue({TX(5154), v_50191, TX(5155), (equal(v_50191, (truthy(call(G.dragging_7099, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3355))) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_50191, (truthy(call(G.dragging_7099, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3355)))), TX(5097), n3_50192, TX(5149)});
}
// function 196145
Value w6875(const Call& c) { (void)c;      
return f6873(TX(1111));
}
// num 77
Value w6952(const Call& c) { (void)c; Value self = c.self;    Value kind3_50421 = c[0]; Value v_50422 = c[1]; Value t97672 = c[2]; if (t97672.undef()) t97672 = Value(0.0); Value d_50423 = t97672; 
return ({ const Value t97679 = ({ const Value t97675 = ({ const Value t97673 = self; ({ const Value t97674[] = {kind3_50421, v_50422}; invoke(t97673, NM(267), SITE(64051), t97674, uint32_t(2)); }); }); ({ const Value t97676[] = {({ const Value t97677 = self; ({ const Value t97678[] = {kind3_50421, d_50423}; invoke(t97677, NM(2664), SITE(64052), t97678, uint32_t(2)); }); })}; invoke(t97675, NM(437), SITE(64053), t97676, uint32_t(1)); }); }); ({ const Value t97680[] = {regex(TX(5373), ""), TX(2)}; invoke(t97679, NM(1654), SITE(64054), t97680, uint32_t(2)); }); });
}
// finer 183
Value w6965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50460 = (truthy(get(self, NM(2670), SITE(64102))) ? get(self, NM(374), SITE(64100)) : get(self, NM(13), SITE(64101)));
return (truthy(get(self, NM(2669), SITE(64107))) ? cap5_50460 : Value(({ double t97746 = ({ double t97745 = Jmin(num(cap5_50460), num(get(self, NM(1666), SITE(64103)))); Jmax(t97745, (num(cap5_50460) * num(get(self, NM(152), SITE(64104))))); }); (t97746 * num((truthy(get(self, NM(2670), SITE(64106))) ? get(G.WARM_37, NM(152), SITE(64105)) : Value(1.0)))); })));
}
// begin 392
Value w6979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64376)))) {
return null;
}
if (truthy(({ const Value t98000 = get(G.CHIP_48, NM(586), SITE(64377)); !truthy(t98000) ? t98000 : Value(equal(get(get(G.CHIP_48, NM(586), SITE(64378)), NM(2415), SITE(64379)), self)); }))) {
{
Value x2_50504 = ({ const Value t98001 = get(G.CHIP_48, NM(586), SITE(64380)); ({ const Value t98002[] = {Value(Jround(({ Value t98003 = get(self, NM(4), SITE(64381)); (num(t98003) * num(get(self, NM(550), SITE(64382)))); }))), Value(Jround(({ Value t98005 = ({ Value t98004 = get(self, NM(140), SITE(64383)); add(t98004, get(self, NM(394), SITE(64384))); }); (num(t98005) * num(get(self, NM(550), SITE(64385)))); })))}; invoke(t98001, NM(1285), SITE(64386), t98002, uint32_t(2)); }); });
(void)({ const Value t98006 = x2_50504; ({ const Value t98007[] = {get(self, NM(550), SITE(64387)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64388)), Value(0.0), Value(0.0)}; invoke(t98006, NM(118), SITE(64389), t98007, uint32_t(6)); }); });
return x2_50504;
}
}
Value x_50501 = get(self, NM(7), SITE(64390)); double W9_50502 = Jround(({ Value t98008 = get(self, NM(4), SITE(64391)); (num(t98008) * num(get(self, NM(550), SITE(64392)))); })); double H7_50503 = Jround(({ Value t98010 = ({ Value t98009 = get(self, NM(140), SITE(64393)); add(t98009, get(self, NM(394), SITE(64394))); }); (num(t98010) * num(get(self, NM(550), SITE(64395)))); }));
if ((!equal(get(get(self, NM(605), SITE(64396)), NM(29), SITE(64397)), Value(W9_50502)) || !equal(get(get(self, NM(605), SITE(64398)), NM(42), SITE(64399)), Value(H7_50503)))) {
{
(void)({ const double t98011 = W9_50502; set(get(self, NM(605), SITE(64400)), NM(29), Value(t98011), SITE(64401)); t98011; });
(void)({ const double t98012 = H7_50503; set(get(self, NM(605), SITE(64402)), NM(42), Value(t98012), SITE(64403)); t98012; });
}
}
(void)({ const Value t98013 = x_50501; ({ const Value t98014[] = {get(self, NM(550), SITE(64404)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64405)), Value(0.0), Value(0.0)}; invoke(t98013, NM(118), SITE(64406), t98014, uint32_t(6)); }); });
(void)({ const Value t98015 = x_50501; ({ const Value t98016[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64407)), ({ Value t98017 = get(self, NM(140), SITE(64408)); add(t98017, get(self, NM(394), SITE(64409))); })}; invoke(t98015, NM(1927), SITE(64410), t98016, uint32_t(4)); }); });
return x_50501;
}
// byKey 744
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50664 = c[0]; 
return ({ const Value t98358 = global(NM(50), SITE(64743)); ({ const Value t98359[] = {({ const Value t98363 = ({ const Value t98361 = ({ const Value t98360[] = {car3_50664}; call(G.channels_63, undefined, t98360, uint32_t(1)); }); ({ const Value t98362[] = {Value(function(w7030, "", 1, {}, 2))}; invoke(t98361, NM(206), SITE(64744), t98362, uint32_t(1)); }); }); ({ const Value t98364[] = {Value(function(w7031, "", 1, {}, 2))}; invoke(t98363, NM(16), SITE(64745), t98364, uint32_t(1)); }); })}; invoke(t98358, NM(1380), SITE(64746), t98359, uint32_t(1)); }); });
}
// constructor 1248
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51063 = c[0]; 
(void)({ const Value t99211 = ({ const Value t99210[] = {el2_51063}; construct(G.Surface_53, t99210, uint32_t(1)); }); set(self, NM(103), t99211, SITE(65492)); t99211; });
(void)({ const Value t99212 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99212, SITE(65493)); t99212; });
(void)({ const double t99213 = 1100.0; set(self, NM(126), Value(t99213), SITE(65494)); t99213; });
(void)({ const Value t99214 = listed({TX(5464), TX(5465), TX(5466), TX(5217), TX(5227)}); set(self, NM(112), t99214, SITE(65495)); t99214; });
(void)({ const Value t99215 = Value(object()); set(self, NM(2703), t99215, SITE(65496)); t99215; });
(void)({ const Value t99216 = self; invoke(t99216, NM(530), SITE(65497), nullptr, uint32_t(0)); });
return self;
}
// push 1272
Value w7117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51066 = c[0]; Value idx_51067 = c[1]; Value still13_51068 = c[2]; 
double i_51069 = ({ double t99238 = ({ const Value t99234 = self; const double t99236 = num(get(t99234, NM(495), SITE(65532))); const double t99237 = (t99236 + 1.0); set(t99234, NM(495), Value(t99237), SITE(65533)); t99236; }); Jmod(t99238, num(get(self, NM(126), SITE(65534)))); });
for (Keys t99239(get(self, NM(2703), SITE(65535))); t99239.next();) { Value k_51070 = t99239.now();
(void)({ Value t99242 = element(get(self, NM(2703), SITE(65536)), k_51070); ({ const Value t99241 = (truthy(({ const Value t99240 = still13_51068; !truthy(t99240) ? t99240 : Value(equal(k_51070, TX(199))); })) ? Value(0.0) : element(row9_51066, element(idx_51067, k_51070))); put(t99242, Value(i_51069), t99241); t99241; }); });
}
return undefined;
}
// function 1388
Value w7136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51147 = c.fn->held_()[0]; const Value h4_51144 = c.fn->held_()[1]; const double foot8_51145 = num(c.fn->held_()[2]); const Value w_51143 = c.fn->held_()[3]; const double H7_51146 = num(c.fn->held_()[4]); const Value hi_51148 = c.fn->held_()[5]; const Value best2_51149 = c.fn->held_()[6];  Value b_51153 = c[0]; 
double step5_51154 = (less(get(get(self, NM(1137), SITE(65704)), NM(2005), SITE(65705)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1137), SITE(65702)), NM(2005), SITE(65703)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1137), SITE(65700)), NM(2005), SITE(65701)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51155 = step5_51154;
for (; ({ double t99441 = r4_51155; less(Value(t99441), get(self, NM(2705), SITE(65706)), 0); }); (void)(r4_51155 = (r4_51155 + step5_51154))) {
{
(void)({ const Value t99442 = TX(357); set(b_51153, NM(27), t99442, SITE(65707)); t99442; });
(void)({ const Value t99443 = b_51153; ({ const Value t99444[] = {({ const Value t99445[] = {Value(r4_51155)}; call(X_51147, undefined, t99445, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51144) - foot8_51145))}; invoke(t99443, NM(46), SITE(65708), t99444, uint32_t(4)); }); });
bool edge7_51156 = ({ Value t99447 = ({ const Value t99446[] = {Value(r4_51155)}; call(X_51147, undefined, t99446, uint32_t(1)); }); less(t99447, Value((num(w_51143) - 14.0)), 1); });
(void)({ const Value t99448[] = {b_51153, add(({ const Value t99449 = Value((r4_51155 / 1000.0)); invoke(t99449, NM(1193), SITE(65709), nullptr, uint32_t(0)); }), TX(2580)), (edge7_51156 ? Value((num(w_51143) - 1.0)) : ({ const Value t99450[] = {Value(r4_51155)}; call(X_51147, undefined, t99450, uint32_t(1)); })), Value((num(h4_51144) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65710)), (edge7_51156 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99448, uint32_t(7)); });
}
} }
(void)({ const Value t99451 = TX(5478); set(b_51153, NM(27), t99451, SITE(65711)); t99451; });
(void)({ const Value t99452 = b_51153; ({ const Value t99453[] = {({ const Value t99454[] = {get(get(self, NM(1137), SITE(65712)), NM(2005), SITE(65713))}; call(X_51147, undefined, t99454, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51144) - foot8_51145))}; invoke(t99452, NM(46), SITE(65714), t99453, uint32_t(4)); }); });
(void)({ const Value t99455 = listed({TX(2822), TX(2825)}); ({ const Value t99456[] = {Value(function(w7137, "", 2, {Value(H7_51146), b_51153, w_51143, X_51147, hi_51148, best2_51149, self}, 2))}; invoke(t99455, NM(21), SITE(65715), t99456, uint32_t(1)); }); });
return undefined;
}
// function 3453
Value w7321(const Call& c) { (void)c;   const Value p_52400 = c.fn->held_()[0];  const Value t102510 = listOf(c[0]); Value c2_52411 = element(t102510, 0.0); Value on14_52412 = element(t102510, 1.0); Value i_52413 = c[1]; 
(void)({ const Value t102511 = p_52400; ({ const Value t102512[] = {Value((-6.0)), Value(((-64.0) + (num(i_52413) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52412) ? c2_52411 : TX(686))}; invoke(t102511, NM(476), SITE(67517), t102512, uint32_t(6)); }); });
return undefined;
}
// screw 4717
Value w7392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52868 = c[0]; Value py2_52869 = c[1]; Value r4_52870 = c[2]; Value t103358 = c[3]; if (t103358.undef()) t103358 = Value(0.6); Value a2_52871 = t103358; 
(void)({ const Value t103359 = self; ({ const Value t103360[] = {px3_52868, py2_52869, r4_52870, ({ const Value t103361 = self; ({ const Value t103362[] = {px3_52868, py2_52869, r4_52870}; invoke(t103361, NM(1847), SITE(68059), t103362, uint32_t(3)); }); })}; invoke(t103359, NM(349), SITE(68060), t103360, uint32_t(4)); }); });
(void)({ const Value t103363 = self; ({ const Value t103364[] = {TX(6152), Value((num(r4_52870) * 0.32)), Value((num(px3_52868) - ((std::cos(num(a2_52871)) * num(r4_52870)) * 0.7))), Value((num(py2_52869) - ((std::sin(num(a2_52871)) * num(r4_52870)) * 0.7))), add(px3_52868, Value(((std::cos(num(a2_52871)) * num(r4_52870)) * 0.7))), add(py2_52869, Value(((std::sin(num(a2_52871)) * num(r4_52870)) * 0.7)))}; invoke(t103363, NM(49), SITE(68061), t103364, uint32_t(6)); }); });
return undefined;
}
// ticks 4940
Value w7419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53042 = c[0]; Value r4_53043 = c[1]; Value t103693 = c[2]; if (t103693.undef()) t103693 = Value(object()); Value o_53044 = t103693; 
(void)({ const Value t103694[] = {S44_53042, r4_53043, ({ Obj* t103695 = object(2); copyInto(t103695, o_53044); t103695->put(NM(186), ({ const Value t103697 = ({ const Value t103696 = get(o_53044, NM(186), SITE(68290)); truthy(t103696) ? t103696 : listed({TX(200), TX(200), TX(6158)}); }); ({ const Value t103698[] = {Value(function(w7420, "", 1, {self}, 2))}; invoke(t103697, NM(16), SITE(68291), t103698, uint32_t(1)); }); })); Value{t103695}; })}; call(superGet(HOMECLASS, NM(2733), false, self), self, t103694, uint32_t(3)); });
return undefined;
}
// live 5329
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value p_53242 = c[0]; Value S44_53243 = c[1]; Value D11_53244 = c[2]; Value v_53245 = c[3]; 
Value x_53246 = get(p_53242, NM(7), SITE(68667));
(void)({ const Value t104279 = x_53246; invoke(t104279, NM(35), SITE(68668), nullptr, uint32_t(0)); });
(void)({ const Value t104280 = x_53246; invoke(t104280, NM(119), SITE(68669), nullptr, uint32_t(0)); });
(void)({ const Value t104281 = x_53246; ({ const Value t104282[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104281, NM(120), SITE(68670), t104282, uint32_t(4)); }); });
(void)({ const Value t104283 = x_53246; ({ const Value t104284[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104283, NM(275), SITE(68671), t104284, uint32_t(6)); }); });
(void)({ const Value t104285 = x_53246; invoke(t104285, NM(121), SITE(68672), nullptr, uint32_t(0)); });
for (Walk t104286(listed({listed({Value((-1.0)), ({ const Value t104288[] = {get(v_53245, NM(174), SITE(68673))}; call(G.oilT_155, undefined, t104288, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104289 = get(v_53245, NM(1991), SITE(68674)); (num(t104289) / num(get(get(D11_53244, NM(1137), SITE(68675)), NM(2525), SITE(68676)))); })))})})); t104286.next();) { const Value t104287 = listOf(t104286.now()); Value m3_53247 = element(t104287, 0.0); Value f3_53248 = element(t104287, 1.0);
(void)({ const Value t104290 = p_53242; ({ const Value t104291[] = {Value((num(m3_53247) * 89.0)), Value(5.0), ({ const Value t104292[] = {Value((less(m3_53247, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104293[] = {f3_53248}; call(G.clamp2_136, undefined, t104293, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104294[] = {f3_53248}; call(G.clamp2_136, undefined, t104294, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104292, uint32_t(1)); }), TX(5566), Value(50.0), Value(3.6), TX(6269), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104290, NM(1512), SITE(68677), t104291, uint32_t(9)); }); });
}
(void)({ const Value t104295 = x_53246; invoke(t104295, NM(40), SITE(68678), nullptr, uint32_t(0)); });
(void)({ const Value t104296 = p_53242; ({ const Value t104297[] = {get(v_53245, NM(38), SITE(68679)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104298 = v_53245; ({ const Value t104299[] = {TX(6270), TX(6271)}; invoke(t104298, NM(190), SITE(68680), t104299, uint32_t(2)); }); }), TX(6272), made(SHAPE(1299), {Value(18.0)})}; invoke(t104296, NM(2739), SITE(68681), t104297, uint32_t(7)); }); });
(void)({ const Value t104300 = p_53242; ({ const Value t104301[] = {get(v_53245, NM(1110), SITE(68682)), Value(12.0), Value(60.0), Value(14.0), TX(6270), TX(6272), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104300, NM(2739), SITE(68683), t104301, uint32_t(7)); }); });
(void)({ const Value t104302 = p_53242; ({ const Value t104303[] = {get(v_53245, NM(2740), SITE(68684)), Value(12.0), Value(72.4), Value(6.4), TX(6273), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104302, NM(39), SITE(68685), t104303, uint32_t(6)); }); });
(void)({ const Value t104304 = p_53242; ({ const Value t104305[] = {Value(0.0), Value(0.0), ({ const Value t104306 = p_53242; ({ const Value t104307[] = {S44_53243, get(v_53245, NM(0), SITE(68686))}; invoke(t104306, NM(1502), SITE(68687), t104307, uint32_t(2)); }); }), TX(5566), Value(85.0), Value(5.0), TX(6269), Value(0.0)}; invoke(t104304, NM(1512), SITE(68688), t104305, uint32_t(8)); }); });
(void)({ const Value t104308 = p_53242; ({ const Value t104309[] = {Value(0.0), Value(0.0), Value(17.0), TX(5543)}; invoke(t104308, NM(349), SITE(68689), t104309, uint32_t(4)); }); });
(void)({ const Value t104310 = p_53242; ({ const Value t104311[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5686)}; invoke(t104310, NM(48), SITE(68690), t104311, uint32_t(5)); }); });
return undefined;
}
// v 7505
Value w7671(const Call& c) { (void)c;     Value t_54287 = c[0]; 
return ({ const Value t107435 = get(t_54287, NM(2533), SITE(71075)); !t107435.none() ? t107435 : Value(20.0); });
}
// saying 7578
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value i_54357 = c[0]; 
Value L5_54358 = ({ const Value t107502 = ({ Value t107500; t107500 = ({ const Value t107501 = element(G.PANELS_224, i_54357); if (t107501.none()) goto L107499; get(t107501, NM(100), SITE(71128)); }); L107499: t107500; }); truthy(t107502) ? t107502 : Value(array()); });
return made(SHAPE(1385), {({ const Value t107507 = ({ const Value t107503 = G.SAYS_SPEED_220; ({ const Value t107504[] = {i_54357}; invoke(t107503, NM(443), SITE(71129), t107504, uint32_t(1)); }); }); truthy(t107507) ? t107507 : ({ const Value t107505 = L5_54358; ({ const Value t107506[] = {Value(function(w7689, "", 1, {}, 2))}; invoke(t107505, NM(73), SITE(71130), t107506, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107508 = G.NO_GEAR_221; ({ const Value t107509[] = {i_54357}; invoke(t107508, NM(443), SITE(71131), t107509, uint32_t(1)); }); }))), ({ const Value t107512 = ({ const Value t107510 = L5_54358; ({ const Value t107511[] = {Value(function(w7690, "", 1, {}, 2))}; invoke(t107510, NM(16), SITE(71132), t107511, uint32_t(1)); }); }); ({ const Value t107513[] = {global(NM(332), SITE(71133))}; invoke(t107512, NM(70), SITE(71134), t107513, uint32_t(1)); }); })});
}
// function 8199
Value w7760(const Call& c) { (void)c;   const Value g_54627 = c.fn->held_()[0]; const Value ink2_54606 = c.fn->held_()[1]; const Value tone3_54598 = c.fn->held_()[2]; const Value glow4_54599 = c.fn->held_()[3];  const Value t108118 = listOf(c[0]); Value a2_54628 = element(t108118, 0.0); Value q2_54629 = element(t108118, 1.0); 
return ({ const Value t108119 = g_54627; ({ const Value t108120[] = {a2_54628, f7758(q2_54629, undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108119, NM(45), SITE(71720), t108120, uint32_t(2)); }); });
}
// event 8685
Value w7820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54922 = c[0]; Value d_54923 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72444)))) {
return undefined;
}
Value at19_54924 = undefined;
{ try {
(void)(at19_54924 = ({ Value t108883; t108883 = ({ const Value t108884 = self; const Value t108885 = get(t108884, NM(777), SITE(72445)); if (t108885.none()) goto L108882; call(t108885, t108884, nullptr, uint32_t(0)); }); L108882: t108883; }));
}
 catch (Thrown& t108881) { (void)t108881; 
} }
(void)({ const Value t108886 = self; ({ const Value t108887[] = {made(SHAPE(1397), {k_54922, at19_54924, d_54923})}; invoke(t108886, NM(2), SITE(72446), t108887, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(855), SITE(72447)), SITE(72448)), Value(30.0), 1) || equal(k_54922, TX(6819))) || equal(k_54922, TX(3026)))) {
(void)({ const bool t108888 = true; set(self, NM(1314), Value(t108888), SITE(72449)); t108888; });
}
return undefined;
}
// metres 9875
Value w7916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55292 = c[0]; Value k_55293 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73175))) * Jmin(num(w_55292), 640.0)) / num(k_55293)));
}
// ov 10662
Value w7992(const Call& c) { (void)c;     Value x_55806 = c[0]; Value y_55807 = c[1]; Value a2_55808 = c[2]; Value t110689 = c[3]; if (t110689.undef()) t110689 = a2_55808; Value b_55809 = t110689; 
return glue({TX(89), Value((num(x_55806) - num(a2_55808))), TX(1), y_55807, TX(6902), a2_55808, TX(1), b_55809, TX(2757), add(x_55806, a2_55808), TX(1), y_55807, TX(6902), a2_55808, TX(1), b_55809, TX(2757), Value((num(x_55806) - num(a2_55808))), TX(1), y_55807, TX(91)});
}
// line 11535
Value w8092(const Call& c) { (void)c;     Value P15_56202 = c[0]; Value l_56203 = restArgs(c, 1); 
for (Walk t111398(l_56203); t111398.next();) { Value d_56204 = t111398.now();
(void)({ const Value t111399 = P15_56202; ({ const Value t111400[] = {d_56204, Value(0.5), TX(123), Value(0.75)}; invoke(t111399, NM(128), SITE(74004), t111400, uint32_t(4)); }); });
}
return undefined;
}
// face 13106
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56485 = c[0]; 
(void)({ const Value t113095 = P15_56485; ({ const Value t113096[] = {({ const Value t113097[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113097, uint32_t(4)); }), TX(165)}; invoke(t113095, NM(116), SITE(74494), t113096, uint32_t(2)); }); });
(void)({ const Value t113098 = P15_56485; ({ const Value t113099[] = {({ const Value t113100[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113100, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113098, NM(116), SITE(74495), t113099, uint32_t(3)); }); });
return undefined;
}
// mirrorglass 15002
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56861 = c[0]; Value x_56862 = c[1]; Value y_56863 = c[2]; 
return ({ const Value t115037 = P15_56861; ({ const Value t115038[] = {({ const Value t115039[] = {x_56862, y_56863, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t115039, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t115037, NM(129), SITE(75102), t115038, uint32_t(2)); }); });
}
// front 15041
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56867 = c[0]; 
(void)({ const Value t115093[] = {P15_56867, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115093, uint32_t(5)); });
(void)({ const Value t115094[] = {P15_56867, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t115094, uint32_t(5)); });
(void)({ const Value t115095[] = {P15_56867, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115095, uint32_t(6)); });
if (!truthy(get(get(P15_56867, NM(171), SITE(75127)), NM(172), SITE(75128)))) {
(void)({ const Value t115096 = P15_56867; ({ const Value t115097[] = {TX(7169), Value(0.8), TX(70), Value(0.7)}; invoke(t115096, NM(117), SITE(75129), t115097, uint32_t(4)); }); });
}
(void)({ const Value t115098 = P15_56867; ({ const Value t115099[] = {({ const Value t115100[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115100, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115098, NM(129), SITE(75130), t115099, uint32_t(2)); }); });
(void)({ const Value t115101 = P15_56867; ({ const Value t115102[] = {({ const Value t115103[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115103, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115101, NM(129), SITE(75131), t115102, uint32_t(2)); }); });
(void)({ const Value t115104[] = {P15_56867, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115104, uint32_t(3)); });
(void)({ const Value t115105 = P15_56867; ({ const Value t115106[] = {TX(7170), Value(4.6), TX(128), Value(1.0)}; invoke(t115105, NM(128), SITE(75132), t115106, uint32_t(4)); }); });
(void)({ const Value t115107 = P15_56867; ({ const Value t115108[] = {TX(7171), Value(1.2), TX(70), Value(0.4)}; invoke(t115107, NM(128), SITE(75133), t115108, uint32_t(4)); }); });
(void)({ const Value t115109 = P15_56867; ({ const Value t115110[] = {({ const Value t115111[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115111, uint32_t(5)); }), TX(152)}; invoke(t115109, NM(129), SITE(75134), t115110, uint32_t(2)); }); });
(void)({ const Value t115112 = P15_56867; ({ const Value t115113[] = {({ const Value t115114[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115114, uint32_t(5)); }), TX(119)}; invoke(t115112, NM(129), SITE(75135), t115113, uint32_t(2)); }); });
(void)({ const Value t115115 = P15_56867; ({ const Value t115116[] = {TX(7172), TX(120)}; invoke(t115115, NM(116), SITE(75136), t115116, uint32_t(2)); }); });
(void)({ const Value t115117[] = {P15_56867, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115117, uint32_t(4)); });
Value f3_56868 = ({ const Value t115118[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115118, uint32_t(6)); });
(void)({ const Value t115119 = P15_56867; ({ const Value t115120[] = {f3_56868, TX(120)}; invoke(t115119, NM(116), SITE(75137), t115120, uint32_t(2)); }); });
(void)({ const Value t115121 = P15_56867; ({ const Value t115122[] = {f3_56868, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115121, NM(127), SITE(75138), t115122, uint32_t(4)); }); });
(void)({ const Value t115123 = P15_56867; ({ const Value t115124[] = {f3_56868, Value(0.6), TX(123), Value(0.7)}; invoke(t115123, NM(117), SITE(75139), t115124, uint32_t(4)); }); });
Value s2_56869 = ({ const Value t115125[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115125, uint32_t(4)); });
(void)({ const Value t115126 = P15_56867; ({ const Value t115127[] = {s2_56869, G.SKY_455, Value(0.75)}; invoke(t115126, NM(116), SITE(75140), t115127, uint32_t(3)); }); });
(void)({ const Value t115128 = P15_56867; ({ const Value t115129[] = {s2_56869, Value(0.7), TX(119), Value(0.9)}; invoke(t115128, NM(117), SITE(75141), t115129, uint32_t(4)); }); });
(void)({ const Value t115130 = P15_56867; ({ const Value t115131[] = {({ const Value t115132[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115132, uint32_t(4)); }), TX(70)}; invoke(t115130, NM(116), SITE(75142), t115131, uint32_t(2)); }); });
(void)({ const Value t115133 = P15_56867; ({ const Value t115134[] = {TX(117), ({ const Value t115135[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115135, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115133, NM(133), SITE(75143), t115134, uint32_t(3)); }); });
(void)({ const Value t115136 = P15_56867; ({ const Value t115137[] = {TX(143), ({ const Value t115138[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115138, uint32_t(4)); })}; invoke(t115136, NM(133), SITE(75144), t115137, uint32_t(2)); }); });
(void)({ const Value t115139 = P15_56867; ({ const Value t115140[] = {TX(7173), Value(1.4), TX(119), Value(1.0)}; invoke(t115139, NM(128), SITE(75145), t115140, uint32_t(4)); }); });
(void)({ const Value t115141[] = {P15_56867, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115141, uint32_t(4)); });
return undefined;
}
// g 15807
Value f8409(Value P15_57000, Value e_57002, Value back6_57001) { Globals& G = *now_; 
(void)({ const Value t116020 = P15_57000; ({ const Value t116021[] = {e_57002, (truthy(back6_57001) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116020, NM(116), SITE(75466), t116021, uint32_t(2)); }); });
(void)({ const Value t116022 = P15_57000; ({ const Value t116023[] = {e_57002, Value(183.0), Value(245.0), (truthy(back6_57001) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116022, NM(127), SITE(75467), t116023, uint32_t(4)); }); });
for (Walk t116024(listed({Value(0.7), Value(0.4)})); t116024.next();) { Value q2_57004 = t116024.now();
(void)({ const Value t116025 = P15_57000; ({ const Value t116026[] = {({ const Value t116027[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_57004))), Value((31.0 * num(q2_57004)))}; call(G.ov3_446, undefined, t116027, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116025, NM(117), SITE(75468), t116026, uint32_t(4)); }); });
}
{ double i_57005 = 0.0;
for (; (i_57005 < 6.0); (i_57005 = (i_57005 + 1.0))) {
(void)({ const Value t116029 = P15_57000; ({ const Value t116030[] = {glue({TX(7233), ({ const Value t116031[] = {Value(((-50.0) + (33.0 * std::cos((i_57005 * 1.047)))))}; call(G.N2_442, undefined, t116031, uint32_t(1)); }), TX(1), ({ const Value t116032[] = {Value((214.0 + (31.0 * std::sin((i_57005 * 1.047)))))}; call(G.N2_442, undefined, t116032, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116029, NM(117), SITE(75469), t116030, uint32_t(4)); }); });
} }
(void)({ const Value t116033 = P15_57000; ({ const Value t116034[] = {e_57002, Value(0.8), TX(70), Value(0.7)}; invoke(t116033, NM(117), SITE(75470), t116034, uint32_t(4)); }); });
return undefined;
}
// rear 16642
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57183 = c[0]; 
Value B14_57184 = ({ const Value t117250[] = {G.S6_585, TX(7441)}; call(G.hull_578, undefined, t117250, uint32_t(2)); });
(void)({ const Value t117251 = P15_57183; ({ const Value t117252[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117251, NM(150), SITE(75863), t117252, uint32_t(3)); }); });
(void)({ const Value t117253 = P15_57183; ({ const Value t117254[] = {({ const Value t117255[] = {TX(7442)}; call(G.m_577, undefined, t117255, uint32_t(1)); }), TX(70)}; invoke(t117253, NM(116), SITE(75864), t117254, uint32_t(2)); }); });
(void)({ const Value t117256 = P15_57183; ({ const Value t117257[] = {B14_57184}; invoke(t117256, NM(116), SITE(75865), t117257, uint32_t(1)); }); });
(void)({ const Value t117258[] = {P15_57183, B14_57184, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117258, uint32_t(6)); });
if (!truthy(get(get(P15_57183, NM(171), SITE(75866)), NM(1185), SITE(75867)))) {
(void)({ const Value t117259 = P15_57183; ({ const Value t117260[] = {({ const Value t117261[] = {TX(7443)}; call(G.s_576, undefined, t117261, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117259, NM(135), SITE(75868), t117260, uint32_t(4)); }); });
}
Value G22_57185 = ({ const Value t117262[] = {TX(7444)}; call(G.m_577, undefined, t117262, uint32_t(1)); });
(void)({ const Value t117263 = P15_57183; ({ const Value t117264[] = {G22_57185, TX(70)}; invoke(t117263, NM(116), SITE(75869), t117264, uint32_t(2)); }); });
(void)({ const Value t117265 = P15_57183; ({ const Value t117266[] = {({ const Value t117267[] = {TX(7445)}; call(G.m_577, undefined, t117267, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117265, NM(127), SITE(75870), t117266, uint32_t(4)); }); });
(void)({ const Value t117268 = P15_57183; ({ const Value t117269[] = {G22_57185, Value(0.4), TX(123), Value(0.6)}; invoke(t117268, NM(117), SITE(75871), t117269, uint32_t(4)); }); });
(void)({ const Value t117270 = P15_57183; ({ const Value t117271[] = {({ const Value t117272[] = {TX(7446)}; call(G.s_576, undefined, t117272, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117270, NM(117), SITE(75872), t117271, uint32_t(4)); }); });
(void)({ const Value t117273 = P15_57183; ({ const Value t117274[] = {({ const Value t117275[] = {TX(7447)}; call(G.s_576, undefined, t117275, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117273, NM(135), SITE(75873), t117274, uint32_t(4)); }); });
(void)({ const Value t117276 = P15_57183; ({ const Value t117277[] = {({ const Value t117278[] = {TX(7448)}; call(G.s_576, undefined, t117278, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117276, NM(128), SITE(75874), t117277, uint32_t(4)); }); });
(void)({ const Value t117279 = P15_57183; ({ const Value t117280[] = {({ const Value t117281[] = {TX(7449)}; call(G.m_577, undefined, t117281, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117279, NM(127), SITE(75875), t117280, uint32_t(4)); }); });
(void)({ const Value t117282 = P15_57183; ({ const Value t117283[] = {({ const Value t117284[] = {TX(7450)}; call(G.m_577, undefined, t117284, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117282, NM(116), SITE(75876), t117283, uint32_t(3)); }); });
(void)({ const Value t117285 = P15_57183; ({ const Value t117286[] = {({ const Value t117287[] = {TX(7450)}; call(G.m_577, undefined, t117287, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117285, NM(117), SITE(75877), t117286, uint32_t(4)); }); });
(void)({ const Value t117288 = P15_57183; ({ const Value t117289[] = {({ const Value t117290[] = {TX(7451)}; call(G.m_577, undefined, t117290, uint32_t(1)); }), TX(70)}; invoke(t117288, NM(116), SITE(75878), t117289, uint32_t(2)); }); });
{ double i_57187 = 0.0;
for (; (i_57187 < 8.0); (i_57187 = (i_57187 + 1.0))) {
(void)({ const Value t117292 = P15_57183; ({ const Value t117293[] = {({ const Value t117294[] = {glue({TX(7452), Value((77.6 + (i_57187 * 1.34))), TX(160), Value((78.8 + (i_57187 * 1.4))), TX(7453), Value((77.6 + (i_57187 * 1.34)))})}; call(G.s_576, undefined, t117294, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117292, NM(117), SITE(75879), t117293, uint32_t(4)); }); });
} }
(void)({ const Value t117295 = P15_57183; ({ const Value t117296[] = {TX(287), ({ const Value t117297[] = {TX(7454)}; call(G.m_577, undefined, t117297, uint32_t(1)); }), TX(6947)}; invoke(t117295, NM(133), SITE(75880), t117296, uint32_t(3)); }); });
Value L5_57186 = ({ const Value t117298[] = {TX(7455)}; call(G.m_577, undefined, t117298, uint32_t(1)); });
(void)({ const Value t117299 = P15_57183; ({ const Value t117300[] = {L5_57186, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117299, NM(116), SITE(75881), t117300, uint32_t(2)); }); });
(void)({ const Value t117301 = P15_57183; ({ const Value t117302[] = {TX(143), ({ const Value t117303[] = {TX(7456)}; call(G.s_576, undefined, t117303, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117301, NM(133), SITE(75882), t117302, uint32_t(3)); }); });
(void)({ const Value t117304 = P15_57183; ({ const Value t117305[] = {TX(60), ({ const Value t117306[] = {TX(7457)}; call(G.s_576, undefined, t117306, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117304, NM(133), SITE(75883), t117305, uint32_t(3)); }); });
(void)({ const Value t117307 = P15_57183; ({ const Value t117308[] = {TX(279), ({ const Value t117309[] = {TX(7458)}; call(G.s_576, undefined, t117309, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117307, NM(133), SITE(75884), t117308, uint32_t(3)); }); });
(void)({ const Value t117310 = P15_57183; ({ const Value t117311[] = {TX(279), ({ const Value t117312[] = {TX(7459)}; call(G.s_576, undefined, t117312, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117310, NM(133), SITE(75885), t117311, uint32_t(3)); }); });
(void)({ const Value t117313 = P15_57183; ({ const Value t117314[] = {({ const Value t117315[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117315, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117313, NM(129), SITE(75886), t117314, uint32_t(2)); }); });
(void)({ const Value t117316 = P15_57183; ({ const Value t117317[] = {TX(144), ({ const Value t117318[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117318, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117316, NM(133), SITE(75887), t117317, uint32_t(3)); }); });
(void)({ const Value t117319 = P15_57183; ({ const Value t117320[] = {L5_57186, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117319, NM(127), SITE(75888), t117320, uint32_t(4)); }); });
{ double y_57188 = 55.4;
for (; (y_57188 < 63.0); (void)(y_57188 = (y_57188 + 1.9))) {
(void)({ const Value t117322 = P15_57183; ({ const Value t117323[] = {glue({TX(7460), Value(y_57188), TX(7461)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117322, NM(117), SITE(75889), t117323, uint32_t(4)); }); });
} }
(void)({ const Value t117324 = P15_57183; ({ const Value t117325[] = {TX(7462), Value(0.5), TX(70), Value(0.7)}; invoke(t117324, NM(128), SITE(75890), t117325, uint32_t(4)); }); });
(void)({ const Value t117326 = P15_57183; ({ const Value t117327[] = {L5_57186, Value(0.4), TX(123), Value(0.7)}; invoke(t117326, NM(117), SITE(75891), t117327, uint32_t(4)); }); });
(void)({ const Value t117328 = P15_57183; ({ const Value t117329[] = {({ const Value t117330[] = {TX(7463)}; call(G.s_576, undefined, t117330, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117328, NM(128), SITE(75892), t117329, uint32_t(4)); }); });
(void)({ const Value t117331[] = {P15_57183, B14_57184, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117331, uint32_t(6)); });
(void)({ const Value t117332 = P15_57183; ({ const Value t117333[] = {({ const Value t117334[] = {TX(7464)}; call(G.m_577, undefined, t117334, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117332, NM(127), SITE(75893), t117333, uint32_t(4)); }); });
(void)({ const Value t117335 = P15_57183; ({ const Value t117336[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117335, NM(136), SITE(75894), t117336, uint32_t(4)); }); });
(void)({ const Value t117337 = P15_57183; ({ const Value t117338[] = {TX(7465), Value(0.35), TX(123), Value(0.45)}; invoke(t117337, NM(117), SITE(75895), t117338, uint32_t(4)); }); });
(void)({ const Value t117339 = P15_57183; ({ const Value t117340[] = {({ const Value t117341[] = {TX(7466)}; call(G.s_576, undefined, t117341, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117339, NM(128), SITE(75896), t117340, uint32_t(4)); }); });
(void)({ const Value t117342 = P15_57183; ({ const Value t117343[] = {({ const Value t117344[] = {TX(7467)}; call(G.m_577, undefined, t117344, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117342, NM(127), SITE(75897), t117343, uint32_t(4)); }); });
(void)({ const Value t117345 = P15_57183; ({ const Value t117346[] = {({ const Value t117347[] = {TX(7468)}; call(G.s_576, undefined, t117347, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117345, NM(129), SITE(75898), t117346, uint32_t(2)); }); });
(void)({ const Value t117348 = P15_57183; ({ const Value t117349[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117348, NM(153), SITE(75899), t117349, uint32_t(4)); }); });
(void)({ const Value t117350 = P15_57183; ({ const Value t117351[] = {({ const Value t117352[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117352, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117350, NM(128), SITE(75900), t117351, uint32_t(4)); }); });
return undefined;
}
// draw 16777
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57203 = c[0]; 
(void)({ const Value t117558 = P15_57203; ({ const Value t117559[] = {({ const Value t117560[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117560, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117558, NM(117), SITE(75972), t117559, uint32_t(4)); }); });
(void)({ const Value t117561 = P15_57203; ({ const Value t117562[] = {({ const Value t117563[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117563, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117561, NM(117), SITE(75973), t117562, uint32_t(4)); }); });
(void)({ const Value t117564 = P15_57203; ({ const Value t117565[] = {({ const Value t117566[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117566, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117564, NM(117), SITE(75974), t117565, uint32_t(4)); }); });
(void)({ const Value t117567 = P15_57203; ({ const Value t117568[] = {({ const Value t117569[] = {TX(7518)}; call(G.s_576, undefined, t117569, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117567, NM(129), SITE(75975), t117568, uint32_t(2)); }); });
(void)({ const Value t117570 = P15_57203; ({ const Value t117571[] = {({ const Value t117572[] = {TX(7519)}; call(G.s_576, undefined, t117572, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117570, NM(129), SITE(75976), t117571, uint32_t(2)); }); });
Value H7_57204 = ({ const Value t117573[] = {TX(7520)}; call(G.m_577, undefined, t117573, uint32_t(1)); });
(void)({ const Value t117574 = P15_57203; ({ const Value t117575[] = {H7_57204, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117574, NM(116), SITE(75977), t117575, uint32_t(2)); }); });
(void)({ const Value t117576 = P15_57203; ({ const Value t117577[] = {H7_57204, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117576, NM(127), SITE(75978), t117577, uint32_t(4)); }); });
(void)({ const Value t117578 = P15_57203; ({ const Value t117579[] = {H7_57204, Value(0.35), TX(70), Value(0.8)}; invoke(t117578, NM(117), SITE(75979), t117579, uint32_t(4)); }); });
(void)({ const Value t117580 = P15_57203; ({ const Value t117581[] = {({ const Value t117582[] = {TX(7521)}; call(G.s_576, undefined, t117582, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117580, NM(117), SITE(75980), t117581, uint32_t(4)); }); });
return undefined;
}
// rear 16797
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57205 = c[0]; 
Value B14_57206 = ({ const Value t117583[] = {G.S3_586, TX(7522)}; call(G.hull_578, undefined, t117583, uint32_t(2)); });
(void)({ const Value t117584 = P15_57205; ({ const Value t117585[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117584, NM(150), SITE(75981), t117585, uint32_t(3)); }); });
(void)({ const Value t117586 = P15_57205; ({ const Value t117587[] = {({ const Value t117588[] = {TX(7523)}; call(G.m_577, undefined, t117588, uint32_t(1)); }), TX(70)}; invoke(t117586, NM(116), SITE(75982), t117587, uint32_t(2)); }); });
(void)({ const Value t117589 = P15_57205; ({ const Value t117590[] = {B14_57206}; invoke(t117589, NM(116), SITE(75983), t117590, uint32_t(1)); }); });
(void)({ const Value t117591[] = {P15_57205, B14_57206, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117591, uint32_t(6)); });
(void)({ const Value t117592[] = {P15_57205, B14_57206, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117592, uint32_t(6)); });
(void)({ const Value t117593 = P15_57205; ({ const Value t117594[] = {({ const Value t117595[] = {TX(7524)}; call(G.s_576, undefined, t117595, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117593, NM(135), SITE(75984), t117594, uint32_t(4)); }); });
Value K2_57207 = ({ const Value t117596[] = {TX(7525)}; call(G.m_577, undefined, t117596, uint32_t(1)); });
(void)({ const Value t117597 = P15_57205; ({ const Value t117598[] = {K2_57207, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117597, NM(116), SITE(75985), t117598, uint32_t(2)); }); });
(void)({ const Value t117599 = P15_57205; ({ const Value t117600[] = {K2_57207, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117599, NM(127), SITE(75986), t117600, uint32_t(4)); }); });
(void)({ const Value t117601 = P15_57205; ({ const Value t117602[] = {K2_57207, Value(0.4), TX(123), Value(0.8)}; invoke(t117601, NM(117), SITE(75987), t117602, uint32_t(4)); }); });
{ double i_57213 = 0.0;
for (; (i_57213 < 5.0); (i_57213 = (i_57213 + 1.0))) {
{
double y_57214 = (91.8 + (i_57213 * 2.9)); double a2_57215 = (34.4 - (i_57213 * 1.5)); Value L6_57216 = ({ const Value t117604[] = {glue({Value(a2_57215), TX(1), Value((y_57214 + 1.6)), TX(7305), Value(({ double t117605 = (45.6 + (i_57213 * 0.2)); (t117605 - ((i_57213 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57214), TX(7305), Value(({ double t117606 = (45.8 + (i_57213 * 0.2)); (t117606 - ((i_57213 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57214 + 1.2)), TX(7305), Value((a2_57215 - 0.6)), TX(1), Value((y_57214 + 3.0)), TX(7306)})}; call(G.s_576, undefined, t117604, uint32_t(1)); });
(void)({ const Value t117607 = P15_57205; ({ const Value t117608[] = {L6_57216, TX(70)}; invoke(t117607, NM(129), SITE(75988), t117608, uint32_t(2)); }); });
(void)({ const Value t117609 = P15_57205; ({ const Value t117610[] = {glue({TX(89), Value(a2_57215), TX(1), Value((y_57214 + 1.5)), TX(69), Value(({ double t117611 = (45.4 + (i_57213 * 0.2)); (t117611 - ((i_57213 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57214 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117609, NM(128), SITE(75989), t117610, uint32_t(4)); }); });
}
} }
Value A3_57208 = ({ const Value t117612[] = {TX(7526)}; call(G.m_577, undefined, t117612, uint32_t(1)); });
(void)({ const Value t117613 = P15_57205; ({ const Value t117614[] = {A3_57208, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117613, NM(116), SITE(75990), t117614, uint32_t(2)); }); });
(void)({ const Value t117615 = P15_57205; ({ const Value t117616[] = {A3_57208, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117615, NM(127), SITE(75991), t117616, uint32_t(4)); }); });
(void)({ const Value t117617 = P15_57205; ({ const Value t117618[] = {({ const Value t117619[] = {TX(7527)}; call(G.m_577, undefined, t117619, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117617, NM(116), SITE(75992), t117618, uint32_t(2)); }); });
{ double x_57217 = (-20.0);
for (; (x_57217 < 21.0); (void)(x_57217 = (x_57217 + 3.2))) {
(void)({ const Value t117621 = P15_57205; ({ const Value t117622[] = {glue({TX(89), Value(x_57217), TX(7528), Value((x_57217 * 0.94)), TX(7529)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117621, NM(117), SITE(75993), t117622, uint32_t(4)); }); });
} }
(void)({ const Value t117623 = P15_57205; ({ const Value t117624[] = {({ const Value t117625[] = {TX(7530)}; call(G.m_577, undefined, t117625, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117623, NM(116), SITE(75994), t117624, uint32_t(2)); }); });
(void)({ const Value t117626 = P15_57205; ({ const Value t117627[] = {({ const Value t117628[] = {TX(7530)}; call(G.m_577, undefined, t117628, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117626, NM(127), SITE(75995), t117627, uint32_t(4)); }); });
(void)({ const Value t117629 = P15_57205; ({ const Value t117630[] = {TX(7531), Value(0.4), TX(70), Value(0.7)}; invoke(t117629, NM(128), SITE(75996), t117630, uint32_t(4)); }); });
(void)({ const Value t117631 = P15_57205; ({ const Value t117632[] = {TX(7532), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117631, NM(128), SITE(75997), t117632, uint32_t(4)); }); });
(void)({ const Value t117633 = P15_57205; ({ const Value t117634[] = {({ const Value t117635[] = {TX(7533)}; call(G.m_577, undefined, t117635, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117633, NM(116), SITE(75998), t117634, uint32_t(2)); }); });
(void)({ const Value t117636 = P15_57205; ({ const Value t117637[] = {A3_57208, Value(0.5), TX(70), Value(0.9)}; invoke(t117636, NM(117), SITE(75999), t117637, uint32_t(4)); }); });
(void)({ const Value t117638 = P15_57205; ({ const Value t117639[] = {({ const Value t117640[] = {TX(7534)}; call(G.s_576, undefined, t117640, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117638, NM(135), SITE(76000), t117639, uint32_t(4)); }); });
Value L5_57209 = ({ const Value t117641[] = {TX(7535)}; call(G.m_577, undefined, t117641, uint32_t(1)); });
(void)({ const Value t117642 = P15_57205; ({ const Value t117643[] = {L5_57209}; invoke(t117642, NM(116), SITE(76001), t117643, uint32_t(1)); }); });
(void)({ const Value t117644 = P15_57205; ({ const Value t117645[] = {L5_57209, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117644, NM(127), SITE(76002), t117645, uint32_t(4)); }); });
(void)({ const Value t117646 = P15_57205; ({ const Value t117647[] = {TX(7536), Value(0.5), TX(123), Value(0.85)}; invoke(t117646, NM(128), SITE(76003), t117647, uint32_t(4)); }); });
(void)({ const Value t117648 = P15_57205; ({ const Value t117649[] = {({ const Value t117650[] = {TX(7537)}; call(G.s_576, undefined, t117650, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117648, NM(117), SITE(76004), t117649, uint32_t(4)); }); });
(void)({ const Value t117651 = P15_57205; ({ const Value t117652[] = {({ const Value t117653[] = {TX(7538)}; call(G.m_577, undefined, t117653, uint32_t(1)); }), TX(70)}; invoke(t117651, NM(116), SITE(76005), t117652, uint32_t(2)); }); });
(void)({ const Value t117654 = P15_57205; ({ const Value t117655[] = {TX(287), ({ const Value t117656[] = {TX(7539)}; call(G.m_577, undefined, t117656, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117654, NM(133), SITE(76006), t117655, uint32_t(3)); }); });
Value G22_57210 = ({ const Value t117657[] = {TX(7540)}; call(G.m_577, undefined, t117657, uint32_t(1)); });
(void)({ const Value t117658 = P15_57205; ({ const Value t117659[] = {G22_57210, TX(70)}; invoke(t117658, NM(116), SITE(76007), t117659, uint32_t(2)); }); });
(void)({ const Value t117660 = P15_57205; ({ const Value t117661[] = {G22_57210, Value(0.4), TX(123), Value(0.8)}; invoke(t117660, NM(117), SITE(76008), t117661, uint32_t(4)); }); });
{ double r4_57218 = 0.0;
for (; (r4_57218 < 4.0); (r4_57218 = (r4_57218 + 1.0))) {
{ double q2_57219 = 0.0;
for (; (q2_57219 < 18.0); (q2_57219 = (q2_57219 + 1.0))) {
{
double x_57220 = (q2_57219 * 4.4); double y_57221 = ({ double t117664 = (68.4 + (r4_57218 * 2.7)); (t117664 + (truthy(double(i32(q2_57219) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57221 < (70.8 - (Jmax(0.0, (x_57220 - 40.0)) * 0.27))) || (x_57220 > (74.5 - (Jmax(0.0, (y_57221 - 70.0)) * 1.1)))) || (y_57221 > (77.4 - (Jmax(0.0, (x_57220 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t117665 = P15_57205; const Value t117666 = element(t117665, (truthy(x_57220) ? TX(7381) : TX(2562))); ({ const Value t117667[] = {glue({TX(89), Value((x_57220 - 1.6)), TX(1), Value((y_57221 + 1.35)), TX(69), Value((x_57220 + 1.6)), TX(1), Value((y_57221 + 1.35)), TX(69), Value((x_57220 + 2.8)), TX(1), Value(y_57221), TX(69), Value((x_57220 + 1.6)), TX(1), Value((y_57221 - 1.35)), TX(69), Value((x_57220 - 1.6)), TX(1), Value((y_57221 - 1.35)), TX(69), Value((x_57220 - 2.8)), TX(1), Value(y_57221), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t117666, t117665, t117667, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117668 = P15_57205; ({ const Value t117669[] = {({ const Value t117670[] = {TX(7541)}; call(G.s_576, undefined, t117670, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117668, NM(128), SITE(76009), t117669, uint32_t(4)); }); });
(void)({ const Value t117671 = P15_57205; ({ const Value t117672[] = {({ const Value t117673[] = {TX(7542)}; call(G.s_576, undefined, t117673, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t117671, NM(129), SITE(76010), t117672, uint32_t(2)); }); });
(void)({ const Value t117674 = P15_57205; ({ const Value t117675[] = {({ const Value t117676[] = {TX(7542)}; call(G.s_576, undefined, t117676, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t117674, NM(135), SITE(76011), t117675, uint32_t(4)); }); });
(void)({ const Value t117677 = P15_57205; ({ const Value t117678[] = {TX(144), ({ const Value t117679[] = {TX(7543)}; call(G.s_576, undefined, t117679, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t117677, NM(133), SITE(76012), t117678, uint32_t(3)); }); });
(void)({ const Value t117680 = P15_57205; ({ const Value t117681[] = {TX(143), ({ const Value t117682[] = {TX(7544)}; call(G.s_576, undefined, t117682, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t117680, NM(133), SITE(76013), t117681, uint32_t(3)); }); });
(void)({ const Value t117683 = P15_57205; ({ const Value t117684[] = {TX(60), ({ const Value t117685[] = {TX(7545)}; call(G.s_576, undefined, t117685, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t117683, NM(133), SITE(76014), t117684, uint32_t(3)); }); });
(void)({ const Value t117686 = P15_57205; ({ const Value t117687[] = {({ const Value t117688[] = {TX(7545)}; call(G.s_576, undefined, t117688, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6947), Value(0.35)}), listed({Value(0.5), TX(6947), Value(0.0)})})}; invoke(t117686, NM(135), SITE(76015), t117687, uint32_t(4)); }); });
(void)({ const Value t117689 = P15_57205; ({ const Value t117690[] = {({ const Value t117691[] = {TX(7546)}; call(G.s_576, undefined, t117691, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t117689, NM(135), SITE(76016), t117690, uint32_t(4)); }); });
(void)({ const Value t117692 = P15_57205; ({ const Value t117693[] = {({ const Value t117694[] = {TX(7547)}; call(G.s_576, undefined, t117694, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t117692, NM(135), SITE(76017), t117693, uint32_t(4)); }); });
(void)({ const Value t117695[] = {P15_57205, B14_57206, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t117695, uint32_t(6)); });
(void)({ const Value t117696 = P15_57205; ({ const Value t117697[] = {({ const Value t117698[] = {TX(7548)}; call(G.s_576, undefined, t117698, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t117696, NM(117), SITE(76018), t117697, uint32_t(4)); }); });
(void)({ const Value t117699 = P15_57205; ({ const Value t117700[] = {({ const Value t117701[] = {TX(7549)}; call(G.s_576, undefined, t117701, uint32_t(1)); }), TX(6947)}; invoke(t117699, NM(129), SITE(76019), t117700, uint32_t(2)); }); });
(void)({ const Value t117702 = P15_57205; ({ const Value t117703[] = {({ const Value t117704[] = {TX(7549)}; call(G.s_576, undefined, t117704, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117702, NM(128), SITE(76020), t117703, uint32_t(4)); }); });
Value D11_57211 = ({ const Value t117705[] = {TX(7550)}; call(G.m_577, undefined, t117705, uint32_t(1)); });
(void)({ const Value t117706 = P15_57205; ({ const Value t117707[] = {D11_57211, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t117706, NM(116), SITE(76021), t117707, uint32_t(2)); }); });
(void)({ const Value t117708 = P15_57205; ({ const Value t117709[] = {D11_57211, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t117708, NM(127), SITE(76022), t117709, uint32_t(4)); }); });
(void)({ const Value t117710 = P15_57205; ({ const Value t117711[] = {({ const Value t117712[] = {TX(7551)}; call(G.s_576, undefined, t117712, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117710, NM(117), SITE(76023), t117711, uint32_t(4)); }); });
(void)({ const Value t117713 = P15_57205; ({ const Value t117714[] = {({ const Value t117715[] = {TX(7552)}; call(G.s_576, undefined, t117715, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117713, NM(128), SITE(76024), t117714, uint32_t(4)); }); });
(void)({ const Value t117716 = P15_57205; ({ const Value t117717[] = {({ const Value t117718[] = {TX(7553)}; call(G.m_577, undefined, t117718, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t117716, NM(116), SITE(76025), t117717, uint32_t(2)); }); });
(void)({ const Value t117719 = P15_57205; ({ const Value t117720[] = {({ const Value t117721[] = {TX(7554)}; call(G.m_577, undefined, t117721, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t117719, NM(127), SITE(76026), t117720, uint32_t(4)); }); });
(void)({ const Value t117722 = P15_57205; ({ const Value t117723[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t117722, NM(136), SITE(76027), t117723, uint32_t(4)); }); });
(void)({ const Value t117724 = P15_57205; ({ const Value t117725[] = {({ const Value t117726[] = {TX(7555)}; call(G.s_576, undefined, t117726, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t117724, NM(129), SITE(76028), t117725, uint32_t(2)); }); });
(void)({ const Value t117727 = P15_57205; ({ const Value t117728[] = {({ const Value t117729[] = {TX(7555)}; call(G.s_576, undefined, t117729, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t117727, NM(135), SITE(76029), t117728, uint32_t(4)); }); });
(void)({ const Value t117730 = P15_57205; ({ const Value t117731[] = {({ const Value t117732[] = {TX(7556)}; call(G.s_576, undefined, t117732, uint32_t(1)); }), TX(70)}; invoke(t117730, NM(129), SITE(76030), t117731, uint32_t(2)); }); });
(void)({ const Value t117733 = P15_57205; ({ const Value t117734[] = {({ const Value t117735[] = {TX(7557)}; call(G.s_576, undefined, t117735, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117733, NM(128), SITE(76031), t117734, uint32_t(4)); }); });
(void)({ const Value t117736 = P15_57205; ({ const Value t117737[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t117736, NM(153), SITE(76032), t117737, uint32_t(4)); }); });
(void)({ const Value t117738 = P15_57205; ({ const Value t117739[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t117738, NM(153), SITE(76033), t117739, uint32_t(4)); }); });
(void)({ const Value t117740 = P15_57205; ({ const Value t117741[] = {({ const Value t117742[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t117742, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117740, NM(128), SITE(76034), t117741, uint32_t(4)); }); });
(void)({ const Value t117743 = P15_57205; ({ const Value t117744[] = {({ const Value t117745[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t117745, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117743, NM(128), SITE(76035), t117744, uint32_t(4)); }); });
Value U2_57212 = ({ const Value t117746[] = {TX(7558)}; call(G.m_577, undefined, t117746, uint32_t(1)); });
(void)({ const Value t117747 = P15_57205; ({ const Value t117748[] = {U2_57212, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t117747, NM(116), SITE(76036), t117748, uint32_t(2)); }); });
(void)({ const Value t117749 = P15_57205; ({ const Value t117750[] = {U2_57212, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t117749, NM(127), SITE(76037), t117750, uint32_t(4)); }); });
for (Walk t117751(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t117751.next();) { const Value t117752 = listOf(t117751.now()); Value x_57222 = element(t117752, 0.0); Value y_57223 = element(t117752, 1.0);
{
(void)({ const Value t117753 = P15_57205; ({ const Value t117754[] = {glue({TX(89), x_57222, TX(1), y_57223, TX(7559)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t117753, NM(128), SITE(76038), t117754, uint32_t(4)); }); });
(void)({ const Value t117755 = P15_57205; ({ const Value t117756[] = {glue({TX(89), add(x_57222, Value(0.8)), TX(1), y_57223, TX(7559)}), Value(0.5), TX(70), Value(0.9)}; invoke(t117755, NM(128), SITE(76039), t117756, uint32_t(4)); }); });
(void)({ const Value t117757 = P15_57205; ({ const Value t117758[] = {glue({TX(89), Value((num(x_57222) - 0.7)), TX(1), y_57223, TX(7559)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117757, NM(128), SITE(76040), t117758, uint32_t(4)); }); });
}
}
for (Walk t117759(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t117759.next();) { const Value t117760 = listOf(t117759.now()); Value x_57224 = element(t117760, 0.0); Value y_57225 = element(t117760, 1.0);
(void)({ const Value t117761 = P15_57205; ({ const Value t117762[] = {({ const Value t117763[] = {x_57224, y_57225, Value(0.9)}; call(G.ring_579, undefined, t117763, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t117761, NM(128), SITE(76041), t117762, uint32_t(4)); }); });
}
return undefined;
}
// function 19997
Value w8589(const Call& c) { (void)c;   const Value g_57833 = c.fn->held_()[0];  Value q2_57834 = c[0]; 
return ({ const Value t121253 = q2_57834; ({ const Value t121254[] = {Value(function(w8590, "", 1, {g_57833}, 2))}; invoke(t121253, NM(16), SITE(77372), t121254, uint32_t(1)); }); });
}
// function 20025
Value w8607(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57866 = c.fn->held_()[0]; const Value S44_57864 = c.fn->held_()[1];  Value i_57878 = c[0]; 
double t_57879 = (M_PI * (1.0 - (num(i_57878) / 8.0)));
return ({ const Value t121342[] = {add(at19_57866, Value((18.0 * std::cos(t_57879)))), add(element(S44_57864, 4.0), Value((16.5 * std::sin(t_57879)))), Value(1.5)}; call(G.st2_657, undefined, t121342, uint32_t(3)); });
}
// function 20041
Value w8612(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57888 = c.fn->held_()[0]; const Value bare6_57889 = c.fn->held_()[1];   
return ({ const Value t121356[] = {S44_57888, bare6_57889}; call(G.side2_661, undefined, t121356, uint32_t(2)); });
}
// kitOf2 23763
Value w8632(const Call& c) { (void)c;     Value L5_57965 = c[0]; Value ax2_57966 = c[1]; 
return ({ const Value t121542 = L5_57965; !truthy(t121542) ? t121542 : ({ const Value t121540 = ({ const Value t121538 = Value(array()); ({ const Value t121539[] = {L5_57965}; invoke(t121538, NM(358), SITE(77496), t121539, uint32_t(1)); }); }); ({ const Value t121541[] = {Value(function(w8633, "", 1, {ax2_57966}, 2))}; invoke(t121540, NM(16), SITE(77497), t121541, uint32_t(1)); }); }); });
}
// at19 23770
Value f8634(Value x_57989, Value y_57990, Value B14_57972, Value P15_57973) { 
(void)({ const double t121572 = Jmin(num(element(B14_57972, 0.0)), num(x_57989)); put(B14_57972, Value(0.0), Value(t121572)); t121572; });
(void)({ const double t121573 = Jmin(num(element(B14_57972, 1.0)), num(y_57990)); put(B14_57972, Value(1.0), Value(t121573)); t121573; });
(void)({ const double t121574 = Jmax(num(element(B14_57972, 2.0)), num(x_57989)); put(B14_57972, Value(2.0), Value(t121574)); t121574; });
(void)({ const double t121575 = Jmax(num(element(B14_57972, 3.0)), num(y_57990)); put(B14_57972, Value(3.0), Value(t121575)); t121575; });
if (less(lengthOf(P15_57973, SITE(77510)), Value(400.0), 0)) {
(void)({ const Value t121576 = P15_57973; ({ const Value t121577[] = {listed({x_57989, y_57990})}; invoke(t121576, NM(2), SITE(77511), t121577, uint32_t(1)); }); });
}
return undefined;
}
// rgb4 24037
Value w8682(const Call& c) { (void)c;     Value h4_58089 = c[0]; 
return ({ const Value t121841 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121842[] = {Value(function(w8683, "", 1, {h4_58089}, 2))}; invoke(t121841, NM(16), SITE(77687), t121842, uint32_t(1)); }); });
}
// redTurn 25493
Value w8724(const Call& c) { (void)c;     Value P15_58251 = c[0]; Value d_58252 = c[1]; 
Value t_58253 = (equal(get(get(P15_58251, NM(171), SITE(77757)), NM(66), SITE(77758)), TX(8183)) ? Value(1.0) : ({ const Value t122073 = ({ Value t122071; t122071 = ({ const Value t122072 = get(get(P15_58251, NM(171), SITE(77754)), NM(66), SITE(77755)); if (t122072.none()) goto L122070; get(t122072, NM(639), SITE(77756)); }); L122070: t122071; }); truthy(t122073) ? t122073 : Value(0.0); }));
if (less(t_58253, Value(0.01), 1)) {
(void)({ const Value t122074 = P15_58251; ({ const Value t122075[] = {d_58252, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58253}; invoke(t122074, NM(129), SITE(77759), t122075, uint32_t(3)); }); });
}
return undefined;
}
// race 27467
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58671 = c[0]; Value kind3_58672 = c[1]; Value x_58673 = c[2]; Value y_58674 = c[3]; Value r4_58675 = c[4]; 
Value l_58676 = get(get(P15_58671, NM(171), SITE(79101)), NM(66), SITE(79102)); bool on14_58677 = (equal(l_58676, TX(8183)) || less((equal(kind3_58672, TX(117)) ? ({ Value t126026; t126026 = ({ const Value t126027 = l_58676; if (t126027.none()) goto L126025; get(t126027, NM(433), SITE(79103)); }); L126025: t126026; }) : Value(({ Value t126036 = ({ const Value t126031 = ({ Value t126029; t126029 = ({ const Value t126030 = l_58676; if (t126030.none()) goto L126028; get(t126030, NM(394), SITE(79104)); }); L126028: t126029; }); truthy(t126031) ? t126031 : Value(0.0); }); Jmax(num(t126036), num(({ const Value t126035 = ({ Value t126033; t126033 = ({ const Value t126034 = l_58676; if (t126034.none()) goto L126032; get(t126034, NM(392), SITE(79105)); }); L126032: t126033; }); truthy(t126035) ? t126035 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58677) {
{
if (truthy(get(get(P15_58671, NM(171), SITE(79106)), NM(742), SITE(79107)))) {
(void)({ const Value t126037 = get(get(P15_58671, NM(171), SITE(79108)), NM(742), SITE(79109)); ({ const Value t126038[] = {made(SHAPE(1461), {kind3_58672, listed({x_58673, Value((num(y_58674) - num(r4_58675))), add(x_58673, r4_58675), add(y_58674, r4_58675)})})}; invoke(t126037, NM(2), SITE(79110), t126038, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126039 = P15_58671; ({ const Value t126040[] = {({ const Value t126041[] = {x_58673, y_58674, add(r4_58675, Value(0.7))}; call(G.ov4_741, undefined, t126041, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126039, NM(116), SITE(79111), t126040, uint32_t(2)); }); });
(void)({ const Value t126042 = P15_58671; ({ const Value t126043[] = {kind3_58672, glue({TX(89), x_58673, TX(1), Value((num(y_58674) - num(r4_58675))), TX(6902), r4_58675, TX(1), r4_58675, TX(8179), x_58673, TX(1), add(y_58674, r4_58675), TX(91)}), element(G.LENS_787, kind3_58672)}; invoke(t126042, NM(133), SITE(79112), t126043, uint32_t(3)); }); });
return undefined;
}
// front 27618
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58714 = c[0]; 
(void)({ const Value t126105[] = {P15_58714, glue({TX(8899)})}; call(G.draw_786, undefined, t126105, uint32_t(2)); });
{ double y_58715 = 37.0;
for (; (y_58715 < 68.0); (void)(y_58715 = (y_58715 + 2.0))) {
(void)({ const Value t126107 = P15_58714; ({ const Value t126108[] = {glue({TX(8380), Value(y_58715), TX(8900)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126107, NM(117), SITE(79153), t126108, uint32_t(4)); }); });
} }
(void)({ const Value t126109[] = {P15_58714, glue({TX(8901)})}; call(G.draw_786, undefined, t126109, uint32_t(2)); });
(void)({ const Value t126110[] = {P15_58714, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126110, uint32_t(3)); });
(void)({ const Value t126111[] = {P15_58714, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126111, uint32_t(4)); });
(void)({ const Value t126112[] = {P15_58714, glue({TX(8902)})}; call(G.draw_786, undefined, t126112, uint32_t(2)); });
(void)({ const Value t126113 = P15_58714; ({ const Value t126114[] = {({ const Value t126115[] = {TX(8903)}; call(G.run2_740, undefined, t126115, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126113, NM(128), SITE(79154), t126114, uint32_t(4)); }); });
return undefined;
}
// rear 27755
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58724 = c[0]; 
(void)({ const Value t126193[] = {P15_58724, glue({TX(8915)})}; call(G.draw_786, undefined, t126193, uint32_t(2)); });
(void)({ const Value t126194[] = {P15_58724, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126194, uint32_t(4)); });
(void)({ const Value t126195[] = {P15_58724, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126195, uint32_t(4)); });
(void)({ const Value t126196[] = {P15_58724, glue({TX(8916)})}; call(G.draw_786, undefined, t126196, uint32_t(2)); });
(void)({ const Value t126197 = P15_58724; ({ const Value t126198[] = {TX(8917), Value(0.35), TX(70), Value(0.6)}; invoke(t126197, NM(117), SITE(79178), t126198, uint32_t(4)); }); });
return undefined;
}
// front 28359
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58865 = c[0]; 
Value D11_58866 = ({ const Value t126775[] = {G.F9_814}; call(G.sym_803, undefined, t126775, uint32_t(1)); });
(void)({ const Value t126776 = P15_58865; ({ const Value t126777[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t126776, NM(150), SITE(79364), t126777, uint32_t(3)); }); });
(void)({ const Value t126778 = P15_58865; ({ const Value t126779[] = {D11_58866}; invoke(t126778, NM(116), SITE(79365), t126779, uint32_t(1)); }); });
(void)({ const Value t126780[] = {P15_58865, D11_58866, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t126780, uint32_t(5)); });
(void)({ const Value t126781[] = {P15_58865, TX(9007), TX(9008), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t126781, uint32_t(5)); });
(void)({ const Value t126782 = P15_58865; ({ const Value t126783[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t126782, NM(117), SITE(79366), t126783, uint32_t(4)); }); });
(void)({ const Value t126784 = P15_58865; ({ const Value t126785[] = {TX(9010), Value(0.9), TX(70), Value(1.0)}; invoke(t126784, NM(117), SITE(79367), t126785, uint32_t(4)); }); });
Value N8_58867 = TX(9011);
(void)({ const Value t126786 = P15_58865; ({ const Value t126787[] = {N8_58867, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t126786, NM(127), SITE(79368), t126787, uint32_t(4)); }); });
(void)({ const Value t126788 = P15_58865; ({ const Value t126789[] = {TX(9012), Value(0.5), TX(123), Value(0.8)}; invoke(t126788, NM(128), SITE(79369), t126789, uint32_t(4)); }); });
(void)({ const Value t126790 = P15_58865; ({ const Value t126791[] = {TX(9013), Value(2.4), TX(281), Value(0.13)}; invoke(t126790, NM(128), SITE(79370), t126791, uint32_t(4)); }); });
(void)({ const Value t126792 = P15_58865; ({ const Value t126793[] = {({ const Value t126794[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t126794, uint32_t(3)); }), TX(123)}; invoke(t126792, NM(129), SITE(79371), t126793, uint32_t(2)); }); });
Value L5_58868 = TX(9014);
(void)({ const Value t126795 = P15_58865; ({ const Value t126796[] = {L5_58868, TX(70)}; invoke(t126795, NM(129), SITE(79372), t126796, uint32_t(2)); }); });
(void)({ const Value t126797 = P15_58865; ({ const Value t126798[] = {TX(9015), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126797, NM(129), SITE(79373), t126798, uint32_t(2)); }); });
(void)({ const Value t126799 = P15_58865; ({ const Value t126800[] = {TX(7020), TX(9016), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t126799, NM(133), SITE(79374), t126800, uint32_t(3)); }); });
(void)({ const Value t126801 = P15_58865; ({ const Value t126802[] = {({ const Value t126803[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t126803, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t126801, NM(129), SITE(79375), t126802, uint32_t(2)); }); });
(void)({ const Value t126804 = P15_58865; ({ const Value t126805[] = {TX(117), ({ const Value t126806[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t126806, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t126804, NM(133), SITE(79376), t126805, uint32_t(3)); }); });
(void)({ const Value t126807 = P15_58865; ({ const Value t126808[] = {TX(143), TX(9017), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t126807, NM(133), SITE(79377), t126808, uint32_t(3)); }); });
(void)({ const Value t126809 = P15_58865; ({ const Value t126810[] = {({ const Value t126811[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t126811, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t126809, NM(129), SITE(79378), t126810, uint32_t(3)); }); });
for (Walk t126812(listed({Value(69.0), Value(71.0), Value(73.0)})); t126812.next();) { Value x_58871 = t126812.now();
(void)({ const Value t126813 = P15_58865; ({ const Value t126814[] = {glue({TX(89), x_58871, TX(9018), add(x_58871, Value(1.6)), TX(9019)}), Value(0.35), TX(129), Value(0.5)}; invoke(t126813, NM(128), SITE(79379), t126814, uint32_t(4)); }); });
}
(void)({ const Value t126815 = P15_58865; ({ const Value t126816[] = {L5_58868, Value(0.5), TX(123), Value(0.8)}; invoke(t126815, NM(128), SITE(79380), t126816, uint32_t(4)); }); });
Value G22_58869 = TX(9020);
(void)({ const Value t126817 = P15_58865; ({ const Value t126818[] = {G22_58869, TX(70)}; invoke(t126817, NM(116), SITE(79381), t126818, uint32_t(2)); }); });
{ double i_58872 = (-7.0);
for (; (i_58872 < 8.0); (i_58872 = (i_58872 + 1.0))) {
{
double x_58873 = (i_58872 * 4.0);
(void)({ const Value t126820 = P15_58865; ({ const Value t126821[] = {glue({TX(89), Value((x_58873 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_58872) * 0.1))), TX(69), Value((x_58873 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_58872) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126820, NM(117), SITE(79382), t126821, uint32_t(4)); }); });
(void)({ const Value t126822 = P15_58865; ({ const Value t126823[] = {glue({TX(89), Value((x_58873 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_58872) * 0.1))), TX(69), Value((x_58873 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_58872) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126822, NM(117), SITE(79383), t126823, uint32_t(4)); }); });
}
} }
(void)({ const Value t126824 = P15_58865; ({ const Value t126825[] = {G22_58869, Value(0.6), TX(123), Value(0.8)}; invoke(t126824, NM(117), SITE(79384), t126825, uint32_t(4)); }); });
(void)({ const Value t126826 = P15_58865; ({ const Value t126827[] = {TX(9021), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t126826, NM(135), SITE(79385), t126827, uint32_t(4)); }); });
(void)({ const Value t126828 = P15_58865; ({ const Value t126829[] = {TX(9022), Value(0.4), TX(123), Value(0.5)}; invoke(t126828, NM(117), SITE(79386), t126829, uint32_t(4)); }); });
Value M7_58870 = TX(9023);
(void)({ const Value t126830 = P15_58865; ({ const Value t126831[] = {M7_58870, TX(70)}; invoke(t126830, NM(116), SITE(79387), t126831, uint32_t(2)); }); });
(void)({ const Value t126832[] = {P15_58865, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t126832, uint32_t(5)); });
(void)({ const Value t126833 = P15_58865; ({ const Value t126834[] = {({ const Value t126835[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t126835, uint32_t(3)); }), TX(119)}; invoke(t126833, NM(129), SITE(79388), t126834, uint32_t(2)); }); });
(void)({ const Value t126836 = P15_58865; ({ const Value t126837[] = {TX(7020), ({ const Value t126838[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t126838, uint32_t(3)); })}; invoke(t126836, NM(133), SITE(79389), t126837, uint32_t(2)); }); });
(void)({ const Value t126839 = P15_58865; ({ const Value t126840[] = {M7_58870, Value(0.5), TX(123), Value(0.7)}; invoke(t126839, NM(117), SITE(79390), t126840, uint32_t(4)); }); });
(void)({ const Value t126841 = P15_58865; ({ const Value t126842[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t126841, NM(136), SITE(79391), t126842, uint32_t(4)); }); });
(void)({ const Value t126843 = P15_58865; ({ const Value t126844[] = {TX(9024), Value(0.45), TX(123), Value(0.6)}; invoke(t126843, NM(128), SITE(79392), t126844, uint32_t(4)); }); });
(void)({ const Value t126845 = P15_58865; ({ const Value t126846[] = {TX(9025), TX(70)}; invoke(t126845, NM(116), SITE(79393), t126846, uint32_t(2)); }); });
(void)({ const Value t126847 = P15_58865; ({ const Value t126848[] = {TX(9026), Value(0.4), TX(123), Value(0.4)}; invoke(t126847, NM(128), SITE(79394), t126848, uint32_t(4)); }); });
(void)({ const Value t126849 = P15_58865; ({ const Value t126850[] = {TX(9027), Value(0.4), TX(123), Value(0.6)}; invoke(t126849, NM(128), SITE(79395), t126850, uint32_t(4)); }); });
return undefined;
}
// dash 30260
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59340 = c[0]; 
(void)({ const Value t130016[] = {P15_59340, TX(9713), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t130016, uint32_t(4)); });
(void)({ const Value t130017 = P15_59340; ({ const Value t130018[] = {TX(9714), Value(0.5), TX(70), Value(0.8)}; invoke(t130017, NM(117), SITE(80661), t130018, uint32_t(4)); }); });
(void)({ const Value t130019 = P15_59340; ({ const Value t130020[] = {TX(9715), Value(0.5), TX(70), Value(0.7)}; invoke(t130019, NM(117), SITE(80662), t130020, uint32_t(4)); }); });
Value c2_59341 = TX(9716);
(void)({ const Value t130021 = P15_59340; ({ const Value t130022[] = {c2_59341, TX(70)}; invoke(t130021, NM(116), SITE(80663), t130022, uint32_t(2)); }); });
(void)({ const Value t130023 = P15_59340; ({ const Value t130024[] = {c2_59341, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130023, NM(127), SITE(80664), t130024, uint32_t(4)); }); });
(void)({ const Value t130025 = P15_59340; ({ const Value t130026[] = {c2_59341, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130025, NM(117), SITE(80665), t130026, uint32_t(4)); }); });
(void)({ const Value t130027 = P15_59340; ({ const Value t130028[] = {TX(9717), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130027, NM(116), SITE(80666), t130028, uint32_t(2)); }); });
(void)({ const Value t130029 = P15_59340; ({ const Value t130030[] = {TX(9718), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130029, NM(116), SITE(80667), t130030, uint32_t(2)); }); });
(void)({ const Value t130031 = P15_59340; ({ const Value t130032[] = {TX(9719), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130031, NM(117), SITE(80668), t130032, uint32_t(4)); }); });
(void)({ const Value t130033 = P15_59340; ({ const Value t130034[] = {({ const Value t130035[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130035, uint32_t(5)); }), TX(70)}; invoke(t130033, NM(116), SITE(80669), t130034, uint32_t(2)); }); });
(void)({ const Value t130036 = P15_59340; ({ const Value t130037[] = {({ const Value t130038[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130038, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130036, NM(127), SITE(80670), t130037, uint32_t(4)); }); });
(void)({ const Value t130039 = P15_59340; ({ const Value t130040[] = {({ const Value t130041[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130041, uint32_t(3)); }), TX(152)}; invoke(t130039, NM(116), SITE(80671), t130040, uint32_t(2)); }); });
(void)({ const Value t130042 = P15_59340; ({ const Value t130043[] = {({ const Value t130044[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130044, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130042, NM(116), SITE(80672), t130043, uint32_t(2)); }); });
for (Walk t130045(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130045.next();) { Value x_59342 = t130045.now();
(void)({ const Value t130046 = P15_59340; ({ const Value t130047[] = {({ const Value t130048[] = {Value((num(x_59342) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130048, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130046, NM(116), SITE(80673), t130047, uint32_t(2)); }); });
}
(void)({ const Value t130049[] = {P15_59340, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130049, uint32_t(6)); });
(void)({ const Value t130050[] = {P15_59340, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130050, uint32_t(6)); });
(void)({ const Value t130051[] = {P15_59340, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130051, uint32_t(6)); });
(void)({ const Value t130052 = P15_59340; ({ const Value t130053[] = {({ const Value t130054[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130054, uint32_t(5)); }), TX(70)}; invoke(t130052, NM(116), SITE(80674), t130053, uint32_t(2)); }); });
{ double i_59343 = 0.0;
for (; (i_59343 < 6.0); (i_59343 = (i_59343 + 1.0))) {
(void)({ const Value t130056 = P15_59340; ({ const Value t130057[] = {({ const Value t130058[] = {Value(((-56.0) + (i_59343 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130058, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130056, NM(116), SITE(80675), t130057, uint32_t(2)); }); });
} }
(void)({ const Value t130059 = P15_59340; ({ const Value t130060[] = {({ const Value t130061[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130061, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130059, NM(116), SITE(80676), t130060, uint32_t(2)); }); });
(void)({ const Value t130062 = P15_59340; ({ const Value t130063[] = {({ const Value t130064[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130064, uint32_t(3)); }), TX(152)}; invoke(t130062, NM(116), SITE(80677), t130063, uint32_t(2)); }); });
(void)({ const Value t130065 = P15_59340; ({ const Value t130066[] = {({ const Value t130067[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130067, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130065, NM(116), SITE(80678), t130066, uint32_t(2)); }); });
(void)({ const Value t130068[] = {P15_59340, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130068, uint32_t(6)); });
(void)({ const Value t130069 = P15_59340; ({ const Value t130070[] = {TX(9720), Value(0.5), TX(70), Value(0.7)}; invoke(t130069, NM(117), SITE(80679), t130070, uint32_t(4)); }); });
(void)({ const Value t130071[] = {P15_59340, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130071, uint32_t(5)); });
return undefined;
}
// front 30519
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59389 = c[0]; 
(void)({ const Value t130496 = P15_59389; ({ const Value t130497[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130496, NM(150), SITE(80835), t130497, uint32_t(3)); }); });
(void)({ const Value t130498 = P15_59389; ({ const Value t130499[] = {TX(9784), TX(70)}; invoke(t130498, NM(116), SITE(80836), t130499, uint32_t(2)); }); });
Value O2_59390 = ({ const Value t130500[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130500, uint32_t(1)); });
(void)({ const Value t130501[] = {P15_59389, O2_59390, Value(83.4), Value(132.3), made(SHAPE(1471), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130501, uint32_t(5)); });
(void)({ const Value t130502[] = {P15_59389, ({ const Value t130503[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130503, uint32_t(1)); }), ({ const Value t130504[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130504, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130502, uint32_t(5)); });
(void)({ const Value t130505 = P15_59389; ({ const Value t130506[] = {TX(9785), Value(1.0), TX(70)}; invoke(t130505, NM(117), SITE(80837), t130506, uint32_t(3)); }); });
(void)({ const Value t130507 = P15_59389; ({ const Value t130508[] = {TX(9786), Value(1.0), TX(70)}; invoke(t130507, NM(117), SITE(80838), t130508, uint32_t(3)); }); });
(void)({ const Value t130509 = P15_59389; ({ const Value t130510[] = {({ const Value t130511[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130511, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130509, NM(127), SITE(80839), t130510, uint32_t(4)); }); });
(void)({ const Value t130512 = P15_59389; ({ const Value t130513[] = {TX(9787), Value(0.5), TX(123), Value(0.8)}; invoke(t130512, NM(128), SITE(80840), t130513, uint32_t(4)); }); });
(void)({ const Value t130514 = P15_59389; ({ const Value t130515[] = {TX(9788), TX(281), Value(0.5)}; invoke(t130514, NM(116), SITE(80841), t130515, uint32_t(3)); }); });
(void)({ const Value t130516 = P15_59389; ({ const Value t130517[] = {TX(9789), TX(70)}; invoke(t130516, NM(116), SITE(80842), t130517, uint32_t(2)); }); });
(void)({ const Value t130518[] = {P15_59389, TX(9790), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130518, uint32_t(5)); });
(void)({ const Value t130519 = P15_59389; ({ const Value t130520[] = {TX(9791), TX(70)}; invoke(t130519, NM(116), SITE(80843), t130520, uint32_t(2)); }); });
for (Walk t130521(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130521.next();) { Value y_59392 = t130521.now();
(void)({ const Value t130522 = P15_59389; ({ const Value t130523[] = {glue({TX(9792), y_59392, TX(9793), y_59392}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130522, NM(117), SITE(80844), t130523, uint32_t(4)); }); });
}
(void)({ const Value t130524 = P15_59389; ({ const Value t130525[] = {TX(9794), Value(0.5), TX(123), Value(0.7)}; invoke(t130524, NM(117), SITE(80845), t130525, uint32_t(4)); }); });
Value L5_59391 = TX(9795);
(void)({ const Value t130526 = P15_59389; ({ const Value t130527[] = {L5_59391, TX(70)}; invoke(t130526, NM(129), SITE(80846), t130527, uint32_t(2)); }); });
(void)({ const Value t130528 = P15_59389; ({ const Value t130529[] = {TX(117), TX(9796), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130528, NM(133), SITE(80847), t130529, uint32_t(3)); }); });
if (!truthy(({ const Value t130530[] = {P15_59389, TX(117)}; call(G.on_841, undefined, t130530, uint32_t(2)); }))) {
{
(void)({ const Value t130531 = P15_59389; ({ const Value t130532[] = {TX(9797), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130531, NM(135), SITE(80848), t130532, uint32_t(4)); }); });
(void)({ const Value t130533 = P15_59389; ({ const Value t130534[] = {({ const Value t130535[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130535, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130533, NM(129), SITE(80849), t130534, uint32_t(3)); }); });
(void)({ const Value t130536 = P15_59389; ({ const Value t130537[] = {({ const Value t130538[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130538, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130536, NM(129), SITE(80850), t130537, uint32_t(3)); }); });
}
}
{ double x_59393 = 44.2;
for (; (x_59393 < 63.4); (void)(x_59393 = (x_59393 + 1.7))) {
(void)({ const Value t130540 = P15_59389; ({ const Value t130541[] = {glue({TX(89), Value(x_59393), TX(9798), Value(x_59393), TX(9799)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130540, NM(128), SITE(80851), t130541, uint32_t(4)); }); });
} }
(void)({ const Value t130542 = P15_59389; ({ const Value t130543[] = {TX(9800), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130542, NM(128), SITE(80852), t130543, uint32_t(4)); }); });
(void)({ const Value t130544 = P15_59389; ({ const Value t130545[] = {TX(9801), Value(0.7), TX(123), Value(0.85)}; invoke(t130544, NM(117), SITE(80853), t130545, uint32_t(4)); }); });
(void)({ const Value t130546 = P15_59389; ({ const Value t130547[] = {({ const Value t130548[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130548, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130546, NM(127), SITE(80854), t130547, uint32_t(4)); }); });
(void)({ const Value t130549 = P15_59389; ({ const Value t130550[] = {({ const Value t130551[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130551, uint32_t(5)); }), TX(70)}; invoke(t130549, NM(116), SITE(80855), t130550, uint32_t(2)); }); });
(void)({ const Value t130552 = P15_59389; ({ const Value t130553[] = {({ const Value t130554[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130554, uint32_t(5)); }), TX(70)}; invoke(t130552, NM(129), SITE(80856), t130553, uint32_t(2)); }); });
(void)({ const Value t130555 = P15_59389; ({ const Value t130556[] = {({ const Value t130557[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130557, uint32_t(5)); }), TX(70)}; invoke(t130555, NM(129), SITE(80857), t130556, uint32_t(2)); }); });
(void)({ const Value t130558 = P15_59389; ({ const Value t130559[] = {TX(143), TX(9802)}; invoke(t130558, NM(133), SITE(80858), t130559, uint32_t(2)); }); });
(void)({ const Value t130560 = P15_59389; ({ const Value t130561[] = {({ const Value t130562[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130562, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130560, NM(129), SITE(80859), t130561, uint32_t(2)); }); });
{ double x_59394 = 40.6;
for (; (x_59394 < 73.0); (void)(x_59394 = (x_59394 + 1.7))) {
(void)({ const Value t130564 = P15_59389; ({ const Value t130565[] = {glue({TX(89), Value(x_59394), TX(9803), Value(x_59394), TX(9804)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130564, NM(128), SITE(80860), t130565, uint32_t(4)); }); });
} }
(void)({ const Value t130566 = P15_59389; ({ const Value t130567[] = {TX(9805), Value(0.5), TX(123), Value(0.65)}; invoke(t130566, NM(117), SITE(80861), t130567, uint32_t(4)); }); });
(void)({ const Value t130568 = P15_59389; ({ const Value t130569[] = {TX(9806), TX(281)}; invoke(t130568, NM(116), SITE(80862), t130569, uint32_t(2)); }); });
(void)({ const Value t130570 = P15_59389; ({ const Value t130571[] = {TX(9806), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130570, NM(127), SITE(80863), t130571, uint32_t(4)); }); });
(void)({ const Value t130572 = P15_59389; ({ const Value t130573[] = {({ const Value t130574[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130574, uint32_t(5)); }), TX(70)}; invoke(t130572, NM(129), SITE(80864), t130573, uint32_t(2)); }); });
for (Walk t130575(listed({Value(14.0)})); t130575.next();) { Value x_59395 = t130575.now();
(void)({ const Value t130576 = P15_59389; ({ const Value t130577[] = {glue({TX(89), Value((num(x_59395) - 1.4)), TX(9807), add(x_59395, Value(1.4)), TX(9807), add(x_59395, Value(2.0)), TX(9808), Value((num(x_59395) - 2.0)), TX(9809)}), TX(120), Value(0.8)}; invoke(t130576, NM(129), SITE(80865), t130577, uint32_t(3)); }); });
}
(void)({ const Value t130578 = P15_59389; ({ const Value t130579[] = {({ const Value t130580[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130580, uint32_t(5)); }), TX(70)}; invoke(t130578, NM(129), SITE(80866), t130579, uint32_t(2)); }); });
(void)({ const Value t130581 = P15_59389; ({ const Value t130582[] = {({ const Value t130583[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130583, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130581, NM(129), SITE(80867), t130582, uint32_t(2)); }); });
{ double x_59396 = 45.4;
for (; (x_59396 < 57.0); (void)(x_59396 = (x_59396 + 1.6))) {
(void)({ const Value t130585 = P15_59389; ({ const Value t130586[] = {glue({TX(89), Value(x_59396), TX(9810), Value(x_59396), TX(9811)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130585, NM(128), SITE(80868), t130586, uint32_t(4)); }); });
} }
(void)({ const Value t130587 = P15_59389; ({ const Value t130588[] = {({ const Value t130589[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130589, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130587, NM(127), SITE(80869), t130588, uint32_t(4)); }); });
(void)({ const Value t130590 = P15_59389; ({ const Value t130591[] = {TX(9812), Value(0.4), TX(123), Value(0.5)}; invoke(t130590, NM(117), SITE(80870), t130591, uint32_t(4)); }); });
(void)({ const Value t130592 = P15_59389; ({ const Value t130593[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130592, NM(136), SITE(80871), t130593, uint32_t(4)); }); });
return undefined;
}
// heat 31514
Value w8994(const Call& c) { (void)c;     Value t_59626 = c[0]; 
return Value(less(({ const Value t132168 = get(t_59626, NM(2694), SITE(81495)); truthy(t132168) ? t132168 : Value(0.0); }), Value(108.0), 1));
}
// function 32861
Value w9045(const Call& c) { (void)c;   const Value s2_60028 = c.fn->held_()[0];  const Value t134541 = listOf(c[0]); Value x_60032 = element(t134541, 0.0); Value y_60033 = element(t134541, 1.0); 
return glue({Value((num(s2_60028) * num(x_60032))), TX(1), y_60033});
}
// rear 33889
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60250 = c[0]; 
(void)({ const Value t136372 = P15_60250; ({ const Value t136373[] = {({ const Value t136374[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136374, uint32_t(4)); }), TX(70)}; invoke(t136372, NM(116), SITE(83079), t136373, uint32_t(2)); }); });
(void)({ const Value t136375 = P15_60250; ({ const Value t136376[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136375, NM(150), SITE(83080), t136376, uint32_t(3)); }); });
(void)({ const Value t136377[] = {P15_60250, ({ const Value t136378[] = {G.E51r_904}; call(G.half_737, undefined, t136378, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136377, uint32_t(6)); });
Value T6_60251 = ({ const Value t136379[] = {TX(10946)}; call(G.half_737, undefined, t136379, uint32_t(1)); });
(void)({ const Value t136380 = P15_60250; ({ const Value t136381[] = {T6_60251, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136380, NM(116), SITE(83081), t136381, uint32_t(2)); }); });
(void)({ const Value t136382 = P15_60250; ({ const Value t136383[] = {T6_60251, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136382, NM(127), SITE(83082), t136383, uint32_t(4)); }); });
(void)({ const Value t136384 = P15_60250; ({ const Value t136385[] = {({ const Value t136386[] = {TX(10947)}; call(G.half_737, undefined, t136386, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136384, NM(116), SITE(83083), t136385, uint32_t(3)); }); });
(void)({ const Value t136387 = P15_60250; ({ const Value t136388[] = {T6_60251, Value(0.7), TX(70), Value(0.75)}; invoke(t136387, NM(117), SITE(83084), t136388, uint32_t(4)); }); });
for (Walk t136389(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136389.next();) { const Value t136390 = listOf(t136389.now()); Value y_60253 = element(t136390, 0.0); Value a2_60254 = element(t136390, 1.0); Value b_60255 = element(t136390, 2.0);
{
Value d_60256 = ({ const Value t136391[] = {glue({b_60255, TX(1), Value((num(y_60253) - 1.1)), TX(7305), a2_60254, TX(1), Value((num(y_60253) - 1.1)), TX(7305), Value((num(a2_60254) - 1.4)), TX(1), add(y_60253, Value(1.0)), TX(7305), b_60255, TX(1), add(y_60253, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136391, uint32_t(1)); });
(void)({ const Value t136392 = P15_60250; ({ const Value t136393[] = {d_60256, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136392, NM(129), SITE(83085), t136393, uint32_t(2)); }); });
(void)({ const Value t136394 = P15_60250; ({ const Value t136395[] = {d_60256, Value(0.3), TX(92), Value(0.4)}; invoke(t136394, NM(128), SITE(83086), t136395, uint32_t(4)); }); });
}
}
(void)({ const Value t136396 = P15_60250; ({ const Value t136397[] = {({ const Value t136398[] = {TX(10948)}; call(G.half_737, undefined, t136398, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136396, NM(127), SITE(83087), t136397, uint32_t(4)); }); });
for (Walk t136399(listed({Value(85.2), Value(86.1)})); t136399.next();) { Value y_60257 = t136399.now();
(void)({ const Value t136400 = P15_60250; ({ const Value t136401[] = {glue({TX(10866), y_60257, TX(10949)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136400, NM(128), SITE(83088), t136401, uint32_t(4)); }); });
}
Value M7_60252 = ({ const Value t136402[] = {TX(10950)}; call(G.half_737, undefined, t136402, uint32_t(1)); });
(void)({ const Value t136403 = P15_60250; ({ const Value t136404[] = {M7_60252, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136403, NM(116), SITE(83089), t136404, uint32_t(2)); }); });
(void)({ const Value t136405 = P15_60250; ({ const Value t136406[] = {({ const Value t136407[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136407, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136405, NM(116), SITE(83090), t136406, uint32_t(3)); }); });
(void)({ const Value t136408 = P15_60250; ({ const Value t136409[] = {({ const Value t136410[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136410, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136408, NM(116), SITE(83091), t136409, uint32_t(3)); }); });
(void)({ const Value t136411 = P15_60250; ({ const Value t136412[] = {({ const Value t136413[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136413, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136411, NM(116), SITE(83092), t136412, uint32_t(3)); }); });
{ double y_60258 = 54.0; double q2_60259 = 0.0;
for (; (y_60258 < 78.0); (void)(y_60258 = (y_60258 + 1.5)), (q2_60259 = (q2_60259 + 1.0))) {
{ double x_60260 = (1.0 + (Jmod(q2_60259, 2.0) * 1.1));
for (; (x_60260 < 86.0); (void)(x_60260 = (x_60260 + 2.2))) {
(void)({ const Value t136416 = P15_60250; ({ const Value t136417[] = {({ const Value t136418[] = {Value(x_60260), Value(y_60258), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136418, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136416, NM(129), SITE(83093), t136417, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136419 = P15_60250; ({ const Value t136420[] = {M7_60252, Value(0.7), TX(123), Value(0.8)}; invoke(t136419, NM(117), SITE(83094), t136420, uint32_t(4)); }); });
for (Walk t136421(listed({Value(58.8), Value(77.2)})); t136421.next();) { Value x_60261 = t136421.now();
{
(void)({ const Value t136422 = P15_60250; ({ const Value t136423[] = {({ const Value t136424[] = {x_60261, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136424, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136422, NM(129), SITE(83095), t136423, uint32_t(2)); }); });
(void)({ const Value t136425 = P15_60250; ({ const Value t136426[] = {({ const Value t136427[] = {x_60261, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136427, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136425, NM(128), SITE(83096), t136426, uint32_t(4)); }); });
}
}
(void)({ const Value t136428 = P15_60250; ({ const Value t136429[] = {TX(143), ({ const Value t136430[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136430, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136428, NM(133), SITE(83097), t136429, uint32_t(3)); }); });
(void)({ const Value t136431 = P15_60250; ({ const Value t136432[] = {({ const Value t136433[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136433, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136431, NM(128), SITE(83098), t136432, uint32_t(4)); }); });
(void)({ const Value t136434 = P15_60250; ({ const Value t136435[] = {TX(144), ({ const Value t136436[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136436, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136434, NM(133), SITE(83099), t136435, uint32_t(3)); }); });
(void)({ const Value t136437 = P15_60250; ({ const Value t136438[] = {TX(60), ({ const Value t136439[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136439, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136437, NM(133), SITE(83100), t136438, uint32_t(3)); }); });
(void)({ const Value t136440 = P15_60250; ({ const Value t136441[] = {({ const Value t136442[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136442, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136440, NM(128), SITE(83101), t136441, uint32_t(4)); }); });
(void)({ const Value t136443 = P15_60250; ({ const Value t136444[] = {({ const Value t136445[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136445, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136443, NM(129), SITE(83102), t136444, uint32_t(3)); }); });
for (Walk t136446(listed({Value(58.8), Value(77.2)})); t136446.next();) { Value x_60262 = t136446.now();
(void)({ const Value t136447 = P15_60250; ({ const Value t136448[] = {({ const Value t136449[] = {x_60262, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136449, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136447, NM(135), SITE(83103), t136448, uint32_t(4)); }); });
}
(void)({ const Value t136450 = P15_60250; ({ const Value t136451[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136450, NM(136), SITE(83104), t136451, uint32_t(4)); }); });
(void)({ const Value t136452 = P15_60250; ({ const Value t136453[] = {({ const Value t136454[] = {TX(10951)}; call(G.half_737, undefined, t136454, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136452, NM(127), SITE(83105), t136453, uint32_t(4)); }); });
(void)({ const Value t136455 = P15_60250; ({ const Value t136456[] = {({ const Value t136457[] = {TX(10952)}; call(G.half_737, undefined, t136457, uint32_t(1)); }), TX(70)}; invoke(t136455, NM(116), SITE(83106), t136456, uint32_t(2)); }); });
(void)({ const Value t136458 = P15_60250; ({ const Value t136459[] = {({ const Value t136460[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136460, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136458, NM(129), SITE(83107), t136459, uint32_t(3)); }); });
(void)({ const Value t136461 = P15_60250; ({ const Value t136462[] = {({ const Value t136463[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136463, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136461, NM(129), SITE(83108), t136462, uint32_t(2)); }); });
(void)({ const Value t136464 = P15_60250; ({ const Value t136465[] = {({ const Value t136466[] = {TX(10953)}; call(G.half_737, undefined, t136466, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136464, NM(127), SITE(83109), t136465, uint32_t(4)); }); });
(void)({ const Value t136467 = P15_60250; ({ const Value t136468[] = {({ const Value t136469[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136469, uint32_t(5)); }), TX(70)}; invoke(t136467, NM(129), SITE(83110), t136468, uint32_t(2)); }); });
(void)({ const Value t136470 = P15_60250; ({ const Value t136471[] = {({ const Value t136472[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136472, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136470, NM(129), SITE(83111), t136471, uint32_t(2)); }); });
(void)({ const Value t136473 = P15_60250; ({ const Value t136474[] = {({ const Value t136475[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136475, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136473, NM(135), SITE(83112), t136474, uint32_t(4)); }); });
(void)({ const Value t136476 = P15_60250; ({ const Value t136477[] = {({ const Value t136478[] = {TX(10954)}; call(G.half_737, undefined, t136478, uint32_t(1)); }), TX(70)}; invoke(t136476, NM(116), SITE(83113), t136477, uint32_t(2)); }); });
(void)({ const Value t136479 = P15_60250; ({ const Value t136480[] = {({ const Value t136481[] = {TX(10955)}; call(G.shut_739, undefined, t136481, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t136479, NM(135), SITE(83114), t136480, uint32_t(4)); }); });
(void)({ const Value t136482 = P15_60250; ({ const Value t136483[] = {({ const Value t136484[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136484, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136482, NM(116), SITE(83115), t136483, uint32_t(2)); }); });
(void)({ const Value t136485 = P15_60250; ({ const Value t136486[] = {({ const Value t136487[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136487, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136485, NM(117), SITE(83116), t136486, uint32_t(4)); }); });
(void)({ const Value t136488 = P15_60250; ({ const Value t136489[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136488, NM(153), SITE(83117), t136489, uint32_t(4)); }); });
(void)({ const Value t136490 = P15_60250; ({ const Value t136491[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136490, NM(153), SITE(83118), t136491, uint32_t(5)); }); });
return undefined;
}
// bonnet 33987
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60274 = c[0]; 
Value d_60275 = ({ const Value t136586[] = {TX(10975)}; call(G.shut_739, undefined, t136586, uint32_t(1)); });
(void)({ const Value t136587 = P15_60274; ({ const Value t136588[] = {d_60275}; invoke(t136587, NM(116), SITE(83151), t136588, uint32_t(1)); }); });
(void)({ const Value t136589 = P15_60274; ({ const Value t136590[] = {d_60275, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136589, NM(127), SITE(83152), t136590, uint32_t(4)); }); });
(void)({ const Value t136591 = P15_60274; ({ const Value t136592[] = {({ const Value t136593[] = {TX(10976)}; call(G.run2_740, undefined, t136593, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136591, NM(117), SITE(83153), t136592, uint32_t(4)); }); });
(void)({ const Value t136594 = P15_60274; ({ const Value t136595[] = {({ const Value t136596[] = {TX(10977)}; call(G.run2_740, undefined, t136596, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136594, NM(117), SITE(83154), t136595, uint32_t(4)); }); });
for (Walk t136597(listed({Value(6.0), Value(42.0)})); t136597.next();) { Value x_60276 = t136597.now();
{
(void)({ const Value t136598 = P15_60274; ({ const Value t136599[] = {({ const Value t136600[] = {glue({Value((num(x_60276) - 4.0)), TX(10978), add(x_60276, Value(4.0)), TX(10978), add(x_60276, Value(1.0)), TX(10979), x_60276, TX(10980), Value((num(x_60276) - 1.0)), TX(10981)})}; call(G.shut_739, undefined, t136600, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136598, NM(116), SITE(83155), t136599, uint32_t(3)); }); });
}
}
return undefined;
}
// dash 33997
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60277 = c[0]; 
(void)({ const Value t136601 = P15_60277; ({ const Value t136602[] = {({ const Value t136603[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136603, uint32_t(5)); }), TX(70)}; invoke(t136601, NM(116), SITE(83156), t136602, uint32_t(2)); }); });
(void)({ const Value t136604 = P15_60277; ({ const Value t136605[] = {({ const Value t136606[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136606, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136604, NM(127), SITE(83157), t136605, uint32_t(4)); }); });
(void)({ const Value t136607 = P15_60277; ({ const Value t136608[] = {({ const Value t136609[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136609, uint32_t(4)); }), TX(70)}; invoke(t136607, NM(116), SITE(83158), t136608, uint32_t(2)); }); });
Value F6_60278 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60279 = ({ const Value t136610[] = {TX(10982)}; call(G.shut_739, undefined, t136610, uint32_t(1)); });
(void)({ const Value t136611 = P15_60277; ({ const Value t136612[] = {d_60279, F6_60278}; invoke(t136611, NM(116), SITE(83159), t136612, uint32_t(2)); }); });
(void)({ const Value t136613 = P15_60277; ({ const Value t136614[] = {d_60279, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136613, NM(127), SITE(83160), t136614, uint32_t(4)); }); });
Value H7_60280 = ({ const Value t136615[] = {TX(10983)}; call(G.shut_739, undefined, t136615, uint32_t(1)); });
(void)({ const Value t136616 = P15_60277; ({ const Value t136617[] = {H7_60280, F6_60278}; invoke(t136616, NM(116), SITE(83161), t136617, uint32_t(2)); }); });
(void)({ const Value t136618 = P15_60277; ({ const Value t136619[] = {H7_60280, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136618, NM(127), SITE(83162), t136619, uint32_t(4)); }); });
(void)({ const Value t136620 = P15_60277; ({ const Value t136621[] = {({ const Value t136622[] = {TX(10984)}; call(G.run2_740, undefined, t136622, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136620, NM(117), SITE(83163), t136621, uint32_t(4)); }); });
(void)({ const Value t136623 = P15_60277; ({ const Value t136624[] = {({ const Value t136625[] = {TX(10985)}; call(G.shut_739, undefined, t136625, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136623, NM(116), SITE(83164), t136624, uint32_t(2)); }); });
(void)({ const Value t136626 = P15_60277; ({ const Value t136627[] = {({ const Value t136628[] = {TX(10986)}; call(G.shut_739, undefined, t136628, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136626, NM(116), SITE(83165), t136627, uint32_t(2)); }); });
(void)({ const Value t136629 = P15_60277; ({ const Value t136630[] = {({ const Value t136631[] = {TX(10987)}; call(G.run2_740, undefined, t136631, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136629, NM(117), SITE(83166), t136630, uint32_t(4)); }); });
(void)({ const Value t136632 = P15_60277; ({ const Value t136633[] = {({ const Value t136634[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136634, uint32_t(3)); }), TX(70)}; invoke(t136632, NM(116), SITE(83167), t136633, uint32_t(2)); }); });
(void)({ const Value t136635 = P15_60277; ({ const Value t136636[] = {({ const Value t136637[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136637, uint32_t(3)); }), TX(116)}; invoke(t136635, NM(116), SITE(83168), t136636, uint32_t(2)); }); });
(void)({ const Value t136638 = P15_60277; ({ const Value t136639[] = {({ const Value t136640[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136640, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136638, NM(116), SITE(83169), t136639, uint32_t(2)); }); });
for (Walk t136641(listed({Value(45.0), Value(55.4), Value(65.8)})); t136641.next();) { Value x_60282 = t136641.now();
(void)({ const Value t136642 = P15_60277; ({ const Value t136643[] = {({ const Value t136644[] = {x_60282, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136644, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136642, NM(116), SITE(83170), t136643, uint32_t(2)); }); });
}
for (Walk t136645(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136645.next();) { const Value t136646 = listOf(t136645.now()); Value x_60283 = element(t136646, 0.0); Value c2_60284 = element(t136646, 1.0);
{
(void)({ const Value t136647 = P15_60277; ({ const Value t136648[] = {({ const Value t136649[] = {Value((num(x_60283) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136649, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136647, NM(116), SITE(83171), t136648, uint32_t(2)); }); });
(void)({ const Value t136650 = P15_60277; ({ const Value t136651[] = {({ const Value t136652[] = {x_60283, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136652, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136650, NM(116), SITE(83172), t136651, uint32_t(2)); }); });
(void)({ const Value t136653 = P15_60277; ({ const Value t136654[] = {glue({TX(89), Value((num(x_60283) - 2.1)), TX(10988), Value((num(x_60283) - 0.6)), TX(10989)}), Value(0.5), c2_60284, Value(1.0)}; invoke(t136653, NM(117), SITE(83173), t136654, uint32_t(4)); }); });
}
}
(void)({ const Value t136655 = P15_60277; ({ const Value t136656[] = {({ const Value t136657[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136657, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136655, NM(116), SITE(83174), t136656, uint32_t(2)); }); });
Value G22_60281 = ({ const Value t136658[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136658, uint32_t(5)); });
(void)({ const Value t136659 = P15_60277; ({ const Value t136660[] = {G22_60281, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136659, NM(116), SITE(83175), t136660, uint32_t(2)); }); });
(void)({ const Value t136661 = P15_60277; ({ const Value t136662[] = {G22_60281, Value(0.5), TX(70), Value(0.75)}; invoke(t136661, NM(117), SITE(83176), t136662, uint32_t(4)); }); });
for (Walk t136663(listed({Value(78.0), Value(120.0)})); t136663.next();) { Value x_60285 = t136663.now();
for (Walk t136664(listed({Value((-44.6)), Value((-31.4))})); t136664.next();) { Value y_60286 = t136664.now();
(void)({ const Value t136665 = P15_60277; ({ const Value t136666[] = {({ const Value t136667[] = {x_60285, y_60286, Value(0.7)}; call(G.ov4_741, undefined, t136667, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136665, NM(116), SITE(83177), t136666, uint32_t(2)); }); });
}
}
for (Walk t136668(listed({Value(66.0), Value(96.0)})); t136668.next();) { Value x_60287 = t136668.now();
{
(void)({ const Value t136669 = P15_60277; ({ const Value t136670[] = {({ const Value t136671[] = {x_60287, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136671, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t136669, NM(116), SITE(83178), t136670, uint32_t(2)); }); });
(void)({ const Value t136672 = P15_60277; ({ const Value t136673[] = {({ const Value t136674[] = {x_60287, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136674, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t136672, NM(117), SITE(83179), t136673, uint32_t(4)); }); });
}
}
for (Walk t136675(listed({Value(45.0), Value(54.6), Value(64.2)})); t136675.next();) { Value x_60288 = t136675.now();
{
(void)({ const Value t136676 = P15_60277; ({ const Value t136677[] = {({ const Value t136678[] = {x_60288, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136678, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t136676, NM(116), SITE(83180), t136677, uint32_t(2)); }); });
(void)({ const Value t136679 = P15_60277; ({ const Value t136680[] = {({ const Value t136681[] = {x_60288, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136681, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t136679, NM(117), SITE(83181), t136680, uint32_t(4)); }); });
(void)({ const Value t136682 = P15_60277; ({ const Value t136683[] = {({ const Value t136684[] = {x_60288, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t136684, uint32_t(3)); }), TX(70)}; invoke(t136682, NM(116), SITE(83182), t136683, uint32_t(2)); }); });
for (Walk t136685(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t136685.next();) { Value y_60289 = t136685.now();
(void)({ const Value t136686 = P15_60277; ({ const Value t136687[] = {glue({TX(89), Value((num(x_60288) - 2.6)), TX(1), y_60289, TX(7341), add(x_60288, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t136686, NM(117), SITE(83183), t136687, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136688 = P15_60277; ({ const Value t136689[] = {({ const Value t136690[] = {TX(10990)}; call(G.shut_739, undefined, t136690, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t136688, NM(127), SITE(83184), t136689, uint32_t(4)); }); });
(void)({ const Value t136691 = P15_60277; ({ const Value t136692[] = {({ const Value t136693[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t136693, uint32_t(5)); }), TX(128)}; invoke(t136691, NM(116), SITE(83185), t136692, uint32_t(2)); }); });
for (Walk t136694(listed({Value(40.0), Value(43.4), Value(46.8)})); t136694.next();) { Value x_60290 = t136694.now();
(void)({ const Value t136695 = P15_60277; ({ const Value t136696[] = {glue({TX(89), x_60290, TX(10991)}), Value(1.0), TX(70), Value(1.0)}; invoke(t136695, NM(117), SITE(83186), t136696, uint32_t(4)); }); });
}
(void)({ const Value t136697 = P15_60277; ({ const Value t136698[] = {TX(10992), Value(1.0), TX(116), Value(1.0)}; invoke(t136697, NM(117), SITE(83187), t136698, uint32_t(4)); }); });
(void)({ const Value t136699 = P15_60277; ({ const Value t136700[] = {({ const Value t136701[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t136701, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t136699, NM(127), SITE(83188), t136700, uint32_t(4)); }); });
(void)({ const Value t136702 = P15_60277; ({ const Value t136703[] = {({ const Value t136704[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t136704, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136702, NM(116), SITE(83189), t136703, uint32_t(2)); }); });
{ double k_60291 = 0.0;
for (; (k_60291 < 4.0); (k_60291 = (k_60291 + 1.0))) {
(void)({ const Value t136706 = P15_60277; ({ const Value t136707[] = {({ const Value t136708[] = {Value(((-46.4) + (k_60291 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136708, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t136706, NM(116), SITE(83190), t136707, uint32_t(2)); }); });
} }
return undefined;
}
// rear 34265
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60342 = c[0]; 
(void)({ const Value t137129 = P15_60342; ({ const Value t137130[] = {({ const Value t137131[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137131, uint32_t(4)); }), TX(70)}; invoke(t137129, NM(116), SITE(83329), t137130, uint32_t(2)); }); });
(void)({ const Value t137132 = P15_60342; ({ const Value t137133[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137132, NM(150), SITE(83330), t137133, uint32_t(3)); }); });
(void)({ const Value t137134[] = {P15_60342, ({ const Value t137135[] = {G.E54r_900}; call(G.half_737, undefined, t137135, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137134, uint32_t(6)); });
Value T6_60343 = ({ const Value t137136[] = {TX(11060)}; call(G.half_737, undefined, t137136, uint32_t(1)); });
(void)({ const Value t137137 = P15_60342; ({ const Value t137138[] = {T6_60343, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137137, NM(116), SITE(83331), t137138, uint32_t(2)); }); });
(void)({ const Value t137139 = P15_60342; ({ const Value t137140[] = {T6_60343, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137139, NM(127), SITE(83332), t137140, uint32_t(4)); }); });
(void)({ const Value t137141[] = {P15_60342, ({ const Value t137142[] = {TX(11061)}; call(G.half_737, undefined, t137142, uint32_t(1)); }), ({ const Value t137143[] = {TX(11062)}; call(G.half_737, undefined, t137143, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137141, uint32_t(5)); });
for (Walk t137144(listed({Value(96.0), Value(101.0), Value(106.0)})); t137144.next();) { Value y_60347 = t137144.now();
(void)({ const Value t137145 = P15_60342; ({ const Value t137146[] = {({ const Value t137147[] = {glue({TX(8485), add(y_60347, Value(0.3)), TX(67), Value((66.0 - ((num(y_60347) - 80.0) * 0.74))), TX(1), y_60347})}; call(G.arch_738, undefined, t137147, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137145, NM(117), SITE(83333), t137146, uint32_t(4)); }); });
}
Value H7_60344 = ({ const Value t137148[] = {TX(11063)}; call(G.half_737, undefined, t137148, uint32_t(1)); });
(void)({ const Value t137149 = P15_60342; ({ const Value t137150[] = {H7_60344, TX(1971)}; invoke(t137149, NM(116), SITE(83334), t137150, uint32_t(2)); }); });
(void)({ const Value t137151 = P15_60342; ({ const Value t137152[] = {({ const Value t137153[] = {TX(11064)}; call(G.half_737, undefined, t137153, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137151, NM(127), SITE(83335), t137152, uint32_t(4)); }); });
(void)({ const Value t137154 = P15_60342; ({ const Value t137155[] = {H7_60344, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137154, NM(127), SITE(83336), t137155, uint32_t(4)); }); });
Value W9_60345 = ({ const Value t137156[] = {TX(11065)}; call(G.half_737, undefined, t137156, uint32_t(1)); });
(void)({ const Value t137157 = P15_60342; ({ const Value t137158[] = {W9_60345}; invoke(t137157, NM(116), SITE(83337), t137158, uint32_t(1)); }); });
(void)({ const Value t137159 = P15_60342; ({ const Value t137160[] = {W9_60345, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137159, NM(127), SITE(83338), t137160, uint32_t(4)); }); });
(void)({ const Value t137161 = P15_60342; ({ const Value t137162[] = {({ const Value t137163[] = {TX(11066)}; call(G.half_737, undefined, t137163, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137161, NM(117), SITE(83339), t137162, uint32_t(4)); }); });
(void)({ const Value t137164 = P15_60342; ({ const Value t137165[] = {({ const Value t137166[] = {TX(11067)}; call(G.arch_738, undefined, t137166, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137164, NM(117), SITE(83340), t137165, uint32_t(4)); }); });
Value B14_60346 = ({ const Value t137167[] = {TX(11068)}; call(G.half_737, undefined, t137167, uint32_t(1)); });
(void)({ const Value t137168 = P15_60342; ({ const Value t137169[] = {B14_60346, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137168, NM(116), SITE(83341), t137169, uint32_t(2)); }); });
(void)({ const Value t137170 = P15_60342; ({ const Value t137171[] = {TX(279), ({ const Value t137172[] = {TX(11069)}; call(G.shut_739, undefined, t137172, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137170, NM(133), SITE(83342), t137171, uint32_t(3)); }); });
(void)({ const Value t137173 = P15_60342; ({ const Value t137174[] = {TX(279), ({ const Value t137175[] = {TX(11070)}; call(G.shut_739, undefined, t137175, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137173, NM(133), SITE(83343), t137174, uint32_t(3)); }); });
(void)({ const Value t137176 = P15_60342; ({ const Value t137177[] = {TX(60), ({ const Value t137178[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137178, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137176, NM(133), SITE(83344), t137177, uint32_t(3)); }); });
(void)({ const Value t137179 = P15_60342; ({ const Value t137180[] = {TX(143), ({ const Value t137181[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137181, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137179, NM(133), SITE(83345), t137180, uint32_t(3)); }); });
(void)({ const Value t137182 = P15_60342; ({ const Value t137183[] = {TX(144), ({ const Value t137184[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137184, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137182, NM(133), SITE(83346), t137183, uint32_t(3)); }); });
(void)({ const Value t137185 = P15_60342; ({ const Value t137186[] = {({ const Value t137187[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137187, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137185, NM(116), SITE(83347), t137186, uint32_t(2)); }); });
(void)({ const Value t137188 = P15_60342; ({ const Value t137189[] = {({ const Value t137190[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137190, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137188, NM(117), SITE(83348), t137189, uint32_t(4)); }); });
for (Walk t137191(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137191.next();) { Value x_60348 = t137191.now();
(void)({ const Value t137192 = P15_60342; ({ const Value t137193[] = {glue({TX(89), x_60348, TX(11071)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137192, NM(128), SITE(83349), t137193, uint32_t(4)); }); });
}
for (Walk t137194(listed({Value(71.0), Value(73.8), Value(76.6)})); t137194.next();) { Value y_60349 = t137194.now();
(void)({ const Value t137195 = P15_60342; ({ const Value t137196[] = {glue({TX(11072), y_60349, TX(10949)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137195, NM(128), SITE(83350), t137196, uint32_t(4)); }); });
}
(void)({ const Value t137197 = P15_60342; ({ const Value t137198[] = {B14_60346, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137197, NM(127), SITE(83351), t137198, uint32_t(4)); }); });
(void)({ const Value t137199 = P15_60342; ({ const Value t137200[] = {({ const Value t137201[] = {TX(11073)}; call(G.half_737, undefined, t137201, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137199, NM(117), SITE(83352), t137200, uint32_t(4)); }); });
(void)({ const Value t137202 = P15_60342; ({ const Value t137203[] = {({ const Value t137204[] = {TX(11074)}; call(G.half_737, undefined, t137204, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137202, NM(127), SITE(83353), t137203, uint32_t(4)); }); });
(void)({ const Value t137205 = P15_60342; ({ const Value t137206[] = {({ const Value t137207[] = {TX(11075)}; call(G.arch_738, undefined, t137207, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137205, NM(117), SITE(83354), t137206, uint32_t(4)); }); });
(void)({ const Value t137208 = P15_60342; ({ const Value t137209[] = {({ const Value t137210[] = {TX(11076)}; call(G.half_737, undefined, t137210, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137208, NM(127), SITE(83355), t137209, uint32_t(4)); }); });
(void)({ const Value t137211 = P15_60342; ({ const Value t137212[] = {({ const Value t137213[] = {TX(11077)}; call(G.half_737, undefined, t137213, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137211, NM(127), SITE(83356), t137212, uint32_t(4)); }); });
(void)({ const Value t137214 = P15_60342; ({ const Value t137215[] = {({ const Value t137216[] = {TX(11078)}; call(G.half_737, undefined, t137216, uint32_t(1)); }), TX(70)}; invoke(t137214, NM(116), SITE(83357), t137215, uint32_t(2)); }); });
(void)({ const Value t137217 = P15_60342; ({ const Value t137218[] = {({ const Value t137219[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137219, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137217, NM(127), SITE(83358), t137218, uint32_t(4)); }); });
(void)({ const Value t137220 = P15_60342; ({ const Value t137221[] = {({ const Value t137222[] = {TX(11079)}; call(G.arch_738, undefined, t137222, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137220, NM(117), SITE(83359), t137221, uint32_t(4)); }); });
(void)({ const Value t137223 = P15_60342; ({ const Value t137224[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137223, NM(153), SITE(83360), t137224, uint32_t(4)); }); });
(void)({ const Value t137225 = P15_60342; ({ const Value t137226[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137225, NM(136), SITE(83361), t137226, uint32_t(4)); }); });
(void)({ const Value t137227 = P15_60342; ({ const Value t137228[] = {({ const Value t137229[] = {TX(11080)}; call(G.run2_740, undefined, t137229, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137227, NM(128), SITE(83362), t137228, uint32_t(4)); }); });
return undefined;
}
// draw 35326
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60793 = c[0]; Value L5_60794 = c[1]; Value X_60795 = c[2]; 
const Value t139083 = listOf(({ const Value t139082[] = {P15_60793, L5_60794, X_60795, made(SHAPE(1477), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139082, uint32_t(4)); })); Value x_60796 = element(t139083, 0.0); Value y_60797 = element(t139083, 1.0);
for (Walk t139084(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139084.next();) { Value e_60798 = t139084.now();
{
Value d_60799 = ({ const Value t139085[] = {Value(((num(x_60796) * num(add(e_60798, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60796) * num(add(e_60798, Value(0.08)))) * 0.92)), Value((num(y_60797) - 5.0))}; call(G.two3_935, undefined, t139085, uint32_t(4)); });
if (truthy(get(get(P15_60793, NM(171), SITE(83966)), NM(655), SITE(83967)))) {
{
if (truthy(e_60798)) {
(void)({ const Value t139086[] = {P15_60793, Value(((num(x_60796) * num(e_60798)) * 1.12)), Value(((num(x_60796) * num(e_60798)) * 0.92)), Value(6.0), Value((num(y_60797) - 5.0)), Value(1.5), Value((num(x_60796) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t139086, uint32_t(8)); });
} else {
(void)({ const Value t139087[] = {P15_60793, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60797) - 5.0)), Value(1.5), Value((num(x_60796) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t139087, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139088 = P15_60793; ({ const Value t139089[] = {d_60799, Value(1.5), TX(92), Value(0.24)}; invoke(t139088, NM(128), SITE(83968), t139089, uint32_t(4)); }); });
(void)({ const Value t139090[] = {P15_60793, ({ const Value t139091[] = {Value(((num(x_60796) * num(add(e_60798, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60796) * num(add(e_60798, Value(0.16)))) * 0.92)), Value((num(y_60797) - 5.0))}; call(G.two3_935, undefined, t139091, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139090, uint32_t(4)); });
}
}
return undefined;
}
// draw 35419
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60856 = c[0]; Value L5_60857 = c[1]; Value X_60858 = c[2]; 
const Value t139207 = listOf(({ const Value t139206[] = {P15_60856, L5_60857, X_60858, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139206, uint32_t(4)); })); Value x_60859 = element(t139207, 0.0); Value y_60860 = element(t139207, 1.0);
(void)({ const Value t139208[] = {P15_60856, ({ const Value t139209[] = {Value((num(x_60859) * 1.1)), Value(0.0), Value((num(x_60859) * 0.92)), y_60860, Value(3.0)}; call(G.between_937, undefined, t139209, uint32_t(5)); }), Value(0.0), y_60860, Value(0.07)}; call(G.raise_929, undefined, t139208, uint32_t(5)); });
(void)({ const Value t139210[] = {P15_60856, ({ const Value t139211[] = {Value((num(x_60859) * 1.4)), Value(0.0), Value((num(x_60859) * 1.34)), y_60860, Value(5.0)}; call(G.two3_935, undefined, t139211, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139210, uint32_t(4)); });
(void)({ const Value t139212[] = {P15_60856, Value((num(x_60859) * 1.42)), Value((num(x_60859) * 1.4)), Value(0.0), add(L5_60857, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139212, uint32_t(8)); });
Value w_60861 = ({ const Value t139213[] = {Value((num(L5_60857) * 0.4))}; call(X_60858, undefined, t139213, uint32_t(1)); }); double a2_60862 = (num(w_60861) * 0.185); double b_60863 = (num(w_60861) * 0.12); double c2_60864 = (num(L5_60857) * 0.22); double d_60865 = (num(L5_60857) * 0.7);
(void)({ const Value t139214[] = {P15_60856, Value(a2_60862), Value(b_60863), Value(c2_60864), Value(d_60865), Value((-3.4)), Value(2.4), made(SHAPE(1486), {Value(2.0), Value((num(L5_60857) * 0.36))})}; call(G.swell_923, undefined, t139214, uint32_t(8)); });
(void)({ const Value t139215 = P15_60856; ({ const Value t139216[] = {glue({TX(89), ({ const Value t139217[] = {Value(((-num(w_60861)) * 0.42))}; call(G.N3_922, undefined, t139217, uint32_t(1)); }), TX(11327), ({ const Value t139218[] = {Value(((-num(w_60861)) * 0.39))}; call(G.N3_922, undefined, t139218, uint32_t(1)); }), TX(1), ({ const Value t139219[] = {Value((num(L5_60857) * 0.07))}; call(G.N3_922, undefined, t139219, uint32_t(1)); }), TX(125), ({ const Value t139220[] = {Value((num(L5_60857) * 0.13))}; call(G.N3_922, undefined, t139220, uint32_t(1)); }), TX(67), ({ const Value t139221[] = {Value((num(w_60861) * 0.39))}; call(G.N3_922, undefined, t139221, uint32_t(1)); }), TX(1), ({ const Value t139222[] = {Value((num(L5_60857) * 0.07))}; call(G.N3_922, undefined, t139222, uint32_t(1)); }), TX(69), ({ const Value t139223[] = {Value((num(w_60861) * 0.42))}; call(G.N3_922, undefined, t139223, uint32_t(1)); }), TX(11328)}), TX(70), Value(0.94)}; invoke(t139215, NM(116), SITE(83981), t139216, uint32_t(3)); }); });
Value D11_60866 = glue({TX(89), ({ const Value t139224[] = {Value((-a2_60862))}; call(G.N3_922, undefined, t139224, uint32_t(1)); }), TX(1), ({ const Value t139225[] = {Value(c2_60864)}; call(G.N3_922, undefined, t139225, uint32_t(1)); }), TX(69), ({ const Value t139226[] = {Value((-b_60863))}; call(G.N3_922, undefined, t139226, uint32_t(1)); }), TX(1), ({ const Value t139227[] = {Value(d_60865)}; call(G.N3_922, undefined, t139227, uint32_t(1)); }), TX(69), ({ const Value t139228[] = {Value(b_60863)}; call(G.N3_922, undefined, t139228, uint32_t(1)); }), TX(1), ({ const Value t139229[] = {Value(d_60865)}; call(G.N3_922, undefined, t139229, uint32_t(1)); }), TX(69), ({ const Value t139230[] = {Value(a2_60862)}; call(G.N3_922, undefined, t139230, uint32_t(1)); }), TX(1), ({ const Value t139231[] = {Value(c2_60864)}; call(G.N3_922, undefined, t139231, uint32_t(1)); }), TX(91)});
(void)({ const Value t139232 = P15_60856; ({ const Value t139233[] = {D11_60866, Value(c2_60864), Value(d_60865), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139232, NM(127), SITE(83982), t139233, uint32_t(4)); }); });
(void)({ const Value t139234 = P15_60856; ({ const Value t139235[] = {D11_60866, Value(0.5), TX(70), Value(0.5)}; invoke(t139234, NM(117), SITE(83983), t139235, uint32_t(4)); }); });
(void)({ const Value t139236[] = {P15_60856, glue({TX(89), ({ const Value t139237[] = {Value((a2_60862 + 0.8))}; call(G.N3_922, undefined, t139237, uint32_t(1)); }), TX(1), ({ const Value t139238[] = {Value(c2_60864)}; call(G.N3_922, undefined, t139238, uint32_t(1)); }), TX(69), ({ const Value t139239[] = {Value((b_60863 + 0.8))}; call(G.N3_922, undefined, t139239, uint32_t(1)); }), TX(1), ({ const Value t139240[] = {Value(d_60865)}; call(G.N3_922, undefined, t139240, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139236, uint32_t(4)); });
return undefined;
}
// draw 35534
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60941 = c[0]; Value L5_60942 = c[1]; Value X_60943 = c[2]; 
double y_60944 = (num(L5_60942) - 9.0); Value q2_60945 = ({ const Value t139439[] = {Value((num(L5_60942) - 20.0))}; call(X_60943, undefined, t139439, uint32_t(1)); }); double a2_60946 = (num(q2_60945) * 0.44); double b_60947 = (num(({ const Value t139440[] = {Value(4.0)}; call(X_60943, undefined, t139440, uint32_t(1)); })) * 0.82); double c2_60948 = (num(({ const Value t139441[] = {Value((num(L5_60942) - 36.0))}; call(X_60943, undefined, t139441, uint32_t(1)); })) * 0.84);
(void)f9196(0.0, 0.7, TX(70), 0.85, P15_60941, b_60947, c2_60948, L5_60942, a2_60946, y_60944);
if (truthy(get(get(P15_60941, NM(171), SITE(84011)), NM(655), SITE(84012)))) {
(void)f9196(0.55, 0.3, TX(92), (truthy(({ const Value t139442[] = {P15_60941}; call(G.pale_927, undefined, t139442, uint32_t(1)); })) ? 0.5 : 0.26), P15_60941, b_60947, c2_60948, L5_60942, a2_60946, y_60944);
}
(void)({ const Value t139443[] = {P15_60941, ({ const Value t139444[] = {Value((b_60947 * 0.7)), Value(0.0), Value((a2_60946 * 1.02)), Value((y_60944 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139444, uint32_t(5)); }), Value(0.0), Value(y_60944), Value(0.06)}; call(G.raise_929, undefined, t139443, uint32_t(5)); });
(void)({ const Value t139445[] = {P15_60941, ({ const Value t139446[] = {Value((b_60947 * 0.7)), Value(0.0), Value((a2_60946 * 1.02)), Value((y_60944 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139446, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139445, uint32_t(3)); });
(void)({ const Value t139447[] = {P15_60941, Value(a2_60946), Value((num(q2_60945) * 0.84)), Value((num(L5_60942) - 34.0)), Value((num(L5_60942) - 10.0))}; call(G.lid3_933, undefined, t139447, uint32_t(5)); });
(void)({ const Value t139448[] = {P15_60941, Value((b_60947 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139448, uint32_t(3)); });
return undefined;
}
// draw 35572
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60975 = c[0]; Value L5_60976 = c[1]; Value X_60977 = c[2]; 
const Value t139501 = listOf(({ const Value t139500[] = {P15_60975, L5_60976, X_60977, made(SHAPE(1491), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139500, uint32_t(4)); })); Value x_60978 = element(t139501, 0.0); Value y_60979 = element(t139501, 1.0);
(void)({ const Value t139502[] = {P15_60975, Value((num(x_60978) * 0.52)), Value(6.0), Value(13.0), Value((num(x_60978) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139502, uint32_t(6)); });
(void)({ y_60979; undefined; });
return undefined;
}
// curve2 35622
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61014 = c[0]; Value shut3_61015 = c[1]; 
Value n3_61016 = lengthOf(a2_61014, SITE(84039));

Value d_61020 = glue({TX(89), ({ const Value t139562[] = {element(element(a2_61014, 0.0), 0.0)}; call(G.R3_945, undefined, t139562, uint32_t(1)); }), TX(1), ({ const Value t139563[] = {element(element(a2_61014, 0.0), 1.0)}; call(G.R3_945, undefined, t139563, uint32_t(1)); })});
{ double i_61029 = 0.0;
for (; ({ double t139565 = i_61029; less(Value(t139565), (truthy(shut3_61015) ? n3_61016 : Value((num(n3_61016) - 1.0))), 0); }); (i_61029 = (i_61029 + 1.0))) {
{
Value p_61030 = f9214(i_61029, shut3_61015, a2_61014, n3_61016); Value q2_61031 = f9214((i_61029 + 1.0), shut3_61015, a2_61014, n3_61016); double l_61032 = (f9215(p_61030, q2_61031) / 3.0); Value s2_61033 = f9216(i_61029, shut3_61015, n3_61016, a2_61014); Value t_61034 = f9216((truthy(shut3_61015) ? Jmod((i_61029 + 1.0), num(n3_61016)) : (i_61029 + 1.0)), shut3_61015, n3_61016, a2_61014);
if ((!truthy(s2_61033) && !truthy(t_61034))) {
{
(void)(d_61020 = ({ Value t139568 = d_61020; add(t139568, glue({TX(69), ({ const Value t139566[] = {element(q2_61031, 0.0)}; call(G.R3_945, undefined, t139566, uint32_t(1)); }), TX(1), ({ const Value t139567[] = {element(q2_61031, 1.0)}; call(G.R3_945, undefined, t139567, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61035 = (truthy(s2_61033) ? listed({({ Value t139569 = element(p_61030, 0.0); add(t139569, Value((num(element(s2_61033, 0.0)) * l_61032))); }), ({ Value t139570 = element(p_61030, 1.0); add(t139570, Value((num(element(s2_61033, 1.0)) * l_61032))); })}) : listed({({ const Value t139571[] = {element(p_61030, 0.0), element(q2_61031, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139571, uint32_t(3)); }), ({ const Value t139572[] = {element(p_61030, 1.0), element(q2_61031, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139572, uint32_t(3)); })})); Value e_61036 = (truthy(t_61034) ? listed({Value(({ Value t139573 = element(q2_61031, 0.0); (num(t139573) - (num(element(t_61034, 0.0)) * l_61032)); })), Value(({ Value t139574 = element(q2_61031, 1.0); (num(t139574) - (num(element(t_61034, 1.0)) * l_61032)); }))}) : listed({({ const Value t139575[] = {element(q2_61031, 0.0), element(p_61030, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139575, uint32_t(3)); }), ({ const Value t139576[] = {element(q2_61031, 1.0), element(p_61030, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139576, uint32_t(3)); })}));
(void)(d_61020 = ({ Value t139583 = d_61020; add(t139583, glue({TX(124), ({ const Value t139577[] = {element(c2_61035, 0.0)}; call(G.R3_945, undefined, t139577, uint32_t(1)); }), TX(1), ({ const Value t139578[] = {element(c2_61035, 1.0)}; call(G.R3_945, undefined, t139578, uint32_t(1)); }), TX(67), ({ const Value t139579[] = {element(e_61036, 0.0)}; call(G.R3_945, undefined, t139579, uint32_t(1)); }), TX(1), ({ const Value t139580[] = {element(e_61036, 1.0)}; call(G.R3_945, undefined, t139580, uint32_t(1)); }), TX(67), ({ const Value t139581[] = {element(q2_61031, 0.0)}; call(G.R3_945, undefined, t139581, uint32_t(1)); }), TX(1), ({ const Value t139582[] = {element(q2_61031, 1.0)}; call(G.R3_945, undefined, t139582, uint32_t(1)); })})); }));
}
} }
return ({ Value t139584 = d_61020; add(t139584, (truthy(shut3_61015) ? TX(91) : TX(2))); });
}
// function 36573
Value w9306(const Call& c) { (void)c;   const Value u_61405 = c.fn->held_()[0]; const Value v_61406 = c.fn->held_()[1];  const Value t140944 = listOf(c[0]); Value a2_61407 = element(t140944, 0.0); Value b_61408 = element(t140944, 1.0); 
return listed({add(u_61405, a2_61407), add(v_61406, b_61408)});
}
// lotOf 37811
Value w9398(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61718 = c[0]; 
return ({ const Value t142108 = element(G.CELL2_1026, look7_61718); truthy(t142108) ? t142108 : Value(15.0); });
}
// flush 38150
Value w9413(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1069) {
{
(void)(G.held_1069 = false);
(void)({ const Value t142171 = get(G.P_1053, NM(276), SITE(85390)); ({ const Value t142172[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t142171, NM(516), SITE(85391), t142172, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
}
}
return undefined;
}
// fillRect 38380
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61819 = c[0]; Value y_61820 = c[1]; Value w_61821 = c[2]; Value h4_61822 = c[3]; 
(void)({ const Value t142260 = get(G.P_1053, NM(46), SITE(85459)); ({ const Value t142261[] = {self, x_61819, y_61820, w_61821, h4_61822}; invoke(t142260, NM(516), SITE(85460), t142261, uint32_t(5)); }); });
if (truthy(({ const double t142262 = G.off_1061; truthy(t142262) ? Value(t142262) : Value((((num(h4_61822) * num(G.ky_1064)) < 6.0) && ((num(h4_61822) * num(G.ky_1064)) > (-6.0)))); }))) {
return undefined;
}
Value a2_61823 = G.x0_1056; Value b_61824 = G.y0_1057; Value d_61825 = G.x1_1058; Value e_61826 = G.y1_1059;
(void)(G.x0_1056 = Value(Jmin(num(x_61819), num(add(x_61819, w_61821)))));
(void)(G.y0_1057 = Value(Jmin(num(y_61820), num(add(y_61820, h4_61822)))));
(void)(G.x1_1058 = add(G.x0_1056, Value(std::fabs(num(w_61821)))));
(void)(G.y1_1059 = add(G.y0_1057, Value(std::fabs(num(h4_61822)))));
(void)f412(true);
(void)(G.x0_1056 = a2_61823);
(void)(G.y0_1057 = b_61824);
(void)(G.x1_1058 = d_61825);
(void)(G.y1_1059 = e_61826);
return undefined;
}
// function 38646
Value w9469(const Call& c) { (void)c;     Value p2_61968 = c[0]; Value q2_61969 = c[1]; 
return Value(({ Value t142540 = get(p2_61968, NM(550), SITE(85639)); (num(t142540) - num(get(q2_61969, NM(550), SITE(85640)))); }));
}
// has 41642
Value w9692(const Call& c) { (void)c;     Value R6_63156 = c[0]; 
return get(R6_63156, NM(2916), SITE(87382));
}
// h 42107
Value w9731(const Call& c) { (void)c;     Value o_63412 = c[0]; 
return Value((4.45 + ((18.6 - num(o_63412)) * 0.052)));
}
// redtrain 43026
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63922 = c[0]; Value i_63923 = c[1]; Value T6_63924 = c[2]; 
const Value t147068 = K2_63922; needObject(t147068); Value c2_63925 = get(t147068, NM(186), SITE(88699)); Value css12_63926 = get(t147068, NM(555), SITE(88700)); Value L5_63927 = get(t147068, NM(207), SITE(88701)); const Value t147069 = T6_63924; needObject(t147069); Value m3_63928 = get(t147069, NM(302), SITE(88702)); Value r4_63929 = get(t147069, NM(61), SITE(88703)); Value z_63930 = get(i_63923, NM(493), SITE(88704)); const Value t147070 = f422(i_63923, get(K2_63922, NM(502), SITE(88705))); needObject(t147070); Value X0_63931 = get(t147070, NM(7), SITE(88706)); Value dir_63932 = get(t147070, NM(370), SITE(88707)); Value n3_63933 = get(t147070, NM(126), SITE(88708)); double va_63934 = (num(get(i_63923, NM(103), SITE(88709))) - 75.0); Value vb_63935 = add(get(i_63923, NM(103), SITE(88710)), Value(75.0)); Value deck4_63936 = add(({ const Value t147071 = get(K2_63922, NM(104), SITE(88711)); ({ const Value t147072[] = {get(i_63923, NM(103), SITE(88712)), z_63930}; invoke(t147071, NM(81), SITE(88713), t147072, uint32_t(2)); }); }), Value(13.0));
for (Walk t147073(listed({Value((-1.0)), Value(1.0)})); t147073.next();) { Value d_63944 = t147073.now();
{
Value A3_63945 = ({ Value t147074 = get(i_63923, NM(103), SITE(88714)); add(t147074, Value((num(d_63944) * 74.0))); });
if ((({ double t147076 = ({ Value t147075 = element(f9859(A3_63945, Value(0.0), K2_63922, z_63930), 0.0); Jmax(num(t147075), num(element(f9859(add(A3_63945, Value((num(d_63944) * 152.0))), Value(0.0), K2_63922, z_63930), 0.0))); }); less(Value(t147076), get(get(K2_63922, NM(476), SITE(88715)), NM(7), SITE(88716)), 0); }) || ({ double t147078 = ({ Value t147077 = element(f9859(A3_63945, Value(0.0), K2_63922, z_63930), 0.0); Jmin(num(t147077), num(element(f9859(add(A3_63945, Value((num(d_63944) * 152.0))), Value(0.0), K2_63922, z_63930), 0.0))); }); less(Value(t147078), get(K2_63922, NM(595), SITE(88717)), 1); }))) {
continue;
}
(void)({ const Value t147079 = c2_63925; invoke(t147079, NM(119), SITE(88718), nullptr, uint32_t(0)); });
{ double e_63946 = 0.0;
for (; (e_63946 <= 12.0); (e_63946 = (e_63946 + 1.0))) {
(void)({ const Value t147081 = c2_63925; ({ Arr* t147082 = array(1); spread(t147082, ({ Value t147083 = add(A3_63945, Value(((num(d_63944) * e_63946) * 12.7))); f9859(t147083, f9858(add(A3_63945, Value(((num(d_63944) * e_63946) * 12.7))), i_63923, K2_63922, z_63930, deck4_63936), K2_63922, z_63930); })); const Value t147082r = invoke(t147081, NM(276), SITE(88719), t147082->a, uint32_t(t147082->n)); keep(t147082); t147082r; }); });
} }
{ double e_63947 = 12.0;
for (; (e_63947 >= 0.0); (e_63947 = (e_63947 - 1.0))) {
(void)({ const Value t147085 = c2_63925; ({ Arr* t147086 = array(1); spread(t147086, ({ Value t147089 = add(A3_63945, Value(((num(d_63944) * e_63947) * 12.7))); f9859(t147089, Value((num(({ const Value t147087 = get(K2_63922, NM(104), SITE(88720)); ({ const Value t147088[] = {add(A3_63945, Value(((num(d_63944) * e_63947) * 12.7))), z_63930}; invoke(t147087, NM(81), SITE(88721), t147088, uint32_t(2)); }); })) - 1.5)), K2_63922, z_63930); })); const Value t147086r = invoke(t147085, NM(276), SITE(88722), t147086->a, uint32_t(t147086->n)); keep(t147086); t147086r; }); });
} }
(void)({ const Value t147090 = c2_63925; invoke(t147090, NM(277), SITE(88723), nullptr, uint32_t(0)); });
(void)({ const Value t147091 = get(T6_63924, NM(1405), SITE(88724)); set(c2_63925, NM(27), t147091, SITE(88725)); t147091; });
(void)({ const Value t147092 = c2_63925; invoke(t147092, NM(204), SITE(88726), nullptr, uint32_t(0)); });
}
}
if ((({ Value t147093 = element(f9859(vb_63935, Value(0.0), K2_63922, z_63930), 0.0); less(t147093, Value((num(get(get(K2_63922, NM(476), SITE(88727)), NM(7), SITE(88728))) - 20.0)), 1); }) && ({ Value t147094 = element(f9859(Value(va_63934), Value(0.0), K2_63922, z_63930), 0.0); less(t147094, add(get(K2_63922, NM(595), SITE(88729)), Value(20.0)), 0); }))) {
{
(void)({ const Value t147095 = c2_63925; invoke(t147095, NM(119), SITE(88730), nullptr, uint32_t(0)); });
(void)({ const Value t147096 = c2_63925; ({ Arr* t147097 = array(1); spread(t147097, f9859(Value(va_63934), deck4_63936, K2_63922, z_63930)); const Value t147097r = invoke(t147096, NM(326), SITE(88731), t147097->a, uint32_t(t147097->n)); keep(t147097); t147097r; }); });
(void)({ const Value t147098 = c2_63925; ({ Arr* t147099 = array(1); spread(t147099, f9859(vb_63935, deck4_63936, K2_63922, z_63930)); const Value t147099r = invoke(t147098, NM(276), SITE(88732), t147099->a, uint32_t(t147099->n)); keep(t147099); t147099r; }); });
(void)({ const Value t147100 = c2_63925; ({ Arr* t147101 = array(1); spread(t147101, f9859(vb_63935, Value((num(deck4_63936) - 1.4)), K2_63922, z_63930)); const Value t147101r = invoke(t147100, NM(276), SITE(88733), t147101->a, uint32_t(t147101->n)); keep(t147101); t147101r; }); });
{ double e_63948 = 6.0;
for (; (e_63948 >= 0.0); (e_63948 = (e_63948 - 1.0))) {
{
double a2_63949 = (va_63934 + (((e_63948 + 0.5) * 150.0) / 7.0));
(void)({ const Value t147103 = c2_63925; ({ Arr* t147104 = array(1); spread(t147104, f9859(Value((a2_63949 + 8.6)), Value((num(deck4_63936) - 8.0)), K2_63922, z_63930)); const Value t147104r = invoke(t147103, NM(276), SITE(88734), t147104->a, uint32_t(t147104->n)); keep(t147104); t147104r; }); });
(void)({ const Value t147105 = c2_63925; ({ Arr* t147106 = array(1); spread(t147106, f9859(Value((a2_63949 + 8.6)), Value(f9860((a2_63949 + 8.6), K2_63922, z_63930)), K2_63922, z_63930)); const Value t147106r = invoke(t147105, NM(276), SITE(88735), t147106->a, uint32_t(t147106->n)); keep(t147106); t147106r; }); });
(void)({ const Value t147107 = c2_63925; ({ Arr* t147108 = array(1); spread(t147108, f9859(Value((a2_63949 + 8.6)), Value((num(deck4_63936) - 8.0)), K2_63922, z_63930)); const Value t147108r = invoke(t147107, NM(276), SITE(88736), t147108->a, uint32_t(t147108->n)); keep(t147108); t147108r; }); });
const Value t147109 = listOf(f9859(Value(a2_63949), Value((num(deck4_63936) - 8.0)), K2_63922, z_63930)); Value x12_63951 = element(t147109, 0.0); Value y12_63952 = element(t147109, 1.0);
(void)({ const Value t147110 = c2_63925; ({ const Value t147111[] = {x12_63951, y12_63952, Value((8.6 * num(m3_63928))), Value(0.0), Value(M_PI), Value(true)}; invoke(t147110, NM(275), SITE(88737), t147111, uint32_t(6)); }); });
(void)({ const Value t147112 = c2_63925; ({ Arr* t147113 = array(1); spread(t147113, f9859(Value((a2_63949 - 8.6)), Value(f9860((a2_63949 - 8.6), K2_63922, z_63930)), K2_63922, z_63930)); const Value t147113r = invoke(t147112, NM(276), SITE(88738), t147113->a, uint32_t(t147113->n)); keep(t147113); t147113r; }); });
(void)({ const Value t147114 = c2_63925; ({ Arr* t147115 = array(1); spread(t147115, f9859(Value((a2_63949 - 10.7)), Value(f9860((a2_63949 - 10.0), K2_63922, z_63930)), K2_63922, z_63930)); const Value t147115r = invoke(t147114, NM(276), SITE(88739), t147115->a, uint32_t(t147115->n)); keep(t147115); t147115r; }); });
if (truthy(e_63948)) {
(void)({ const Value t147116 = c2_63925; ({ Arr* t147117 = array(1); spread(t147117, f9859(Value((a2_63949 - 12.8)), Value(f9860((a2_63949 - 12.0), K2_63922, z_63930)), K2_63922, z_63930)); const Value t147117r = invoke(t147116, NM(276), SITE(88740), t147117->a, uint32_t(t147117->n)); keep(t147117); t147117r; }); });
}
}
} }
(void)({ const Value t147118 = c2_63925; ({ Arr* t147119 = array(1); spread(t147119, f9859(Value(va_63934), Value((num(deck4_63936) - 1.4)), K2_63922, z_63930)); const Value t147119r = invoke(t147118, NM(276), SITE(88741), t147119->a, uint32_t(t147119->n)); keep(t147119); t147119r; }); });
(void)({ const Value t147120 = c2_63925; invoke(t147120, NM(277), SITE(88742), nullptr, uint32_t(0)); });
(void)({ const Value t147123 = ({ const Value t147121 = T6_63924; ({ const Value t147122[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t147121, NM(559), SITE(88743), t147122, uint32_t(1)); }); }); set(c2_63925, NM(27), t147123, SITE(88744)); t147123; });
(void)({ const Value t147124 = c2_63925; invoke(t147124, NM(204), SITE(88745), nullptr, uint32_t(0)); });
(void)({ const Value t147125 = get(T6_63924, NM(49), SITE(88746)); set(c2_63925, NM(289), t147125, SITE(88747)); t147125; });
(void)({ const double t147126 = 0.7; set(c2_63925, NM(290), Value(t147126), SITE(88748)); t147126; });
(void)({ const Value t147127 = c2_63925; invoke(t147127, NM(291), SITE(88749), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147128 = c2_63925; invoke(t147128, NM(119), SITE(88750), nullptr, uint32_t(0)); });
bool up6_63939 = true;
{ double X_63954 = ({ double t147131 = (num(get(i_63923, NM(103), SITE(88751))) - 900.0); Jmax(t147131, ({ Value t147130 = get(K2_63922, NM(498), SITE(88752)); (num(t147130) - ((900.0 * num(z_63930)) / 420.0)); })); });
for (; ({ double t147132 = X_63954; less(Value(t147132), add(get(i_63923, NM(103), SITE(88753)), Value(900.0)), 0); }); (void)(X_63954 = (X_63954 + 30.0))) {
{
const Value t147134 = listOf(({ double t147133 = X_63954; f9859(Value(t147133), f9858(Value(X_63954), i_63923, K2_63922, z_63930, deck4_63936), K2_63922, z_63930); })); Value x_63955 = element(t147134, 0.0); Value y_63956 = element(t147134, 1.0);
if ((less(x_63955, Value((num(get(get(K2_63922, NM(476), SITE(88754)), NM(7), SITE(88755))) - 40.0)), 0) || less(x_63955, add(get(K2_63922, NM(595), SITE(88756)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t147135 = get(K2_63922, NM(104), SITE(88757)); ({ const Value t147136[] = {Value(X_63954), z_63930}; invoke(t147135, NM(599), SITE(88758), t147136, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t147137 = X_63954; (t147137 - num(get(i_63923, NM(103), SITE(88759)))); })) > 90.0))) {
{
(void)(up6_63939 = true);
continue;
}
}
(void)({ const Value t147138 = c2_63925; const Value t147139 = element(t147138, (up6_63939 ? TX(258) : TX(257))); ({ const Value t147140[] = {x_63955, y_63956}; call(t147139, t147138, t147140, uint32_t(2)); }); });
(void)(up6_63939 = false);
}
} }
(void)({ const Value t147144 = ({ const Value t147141[] = {({ const Value t147142 = K2_63922; ({ const Value t147143[] = {get(get(K2_63922, NM(207), SITE(88760)), NM(49), SITE(88761)), get(L5_63927, NM(579), SITE(88762)), get(T6_63924, NM(641), SITE(88763))}; invoke(t147142, NM(556), SITE(88764), t147143, uint32_t(3)); }); }), Value(0.5)}; call(css12_63926, undefined, t147141, uint32_t(2)); }); set(c2_63925, NM(289), t147144, SITE(88765)); t147144; });
(void)({ const double t147145 = 0.8; set(c2_63925, NM(290), Value(t147145), SITE(88766)); t147145; });
(void)({ const Value t147146 = c2_63925; invoke(t147146, NM(291), SITE(88767), nullptr, uint32_t(0)); });
{ double j_63957 = 0.0;
for (; less(Value(j_63957), n3_63933, 0); (j_63957 = (j_63957 + 1.0))) {
{
double wx_63958 = (num(X0_63931) - ((num(dir_63932) * j_63957) * 17.4)); Value a2_63959 = f9859(Value((wx_63958 - 8.3)), f9858(Value((wx_63958 - 8.3)), i_63923, K2_63922, z_63930, deck4_63936), K2_63922, z_63930); Value b_63960 = f9859(Value((wx_63958 + 8.3)), f9858(Value((wx_63958 + 8.3)), i_63923, K2_63922, z_63930, deck4_63936), K2_63922, z_63930); double q2_63961 = (1.0 - num(({ const Value t147148[] = {Value(std::fabs((wx_63958 - num(get(i_63923, NM(103), SITE(88768)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t147148, uint32_t(3)); })));
if ((((q2_63961 <= 0.0) || ({ double t147150 = ({ Value t147149 = element(a2_63959, 0.0); Jmax(num(t147149), num(element(b_63960, 0.0))); }); less(Value(t147150), get(get(K2_63922, NM(476), SITE(88769)), NM(7), SITE(88770)), 0); })) || ({ double t147152 = ({ Value t147151 = element(a2_63959, 0.0); Jmin(num(t147151), num(element(b_63960, 0.0))); }); less(Value(t147152), get(K2_63922, NM(595), SITE(88771)), 1); }))) {
continue;
}
(void)({ const Value t147153 = c2_63925; invoke(t147153, NM(35), SITE(88772), nullptr, uint32_t(0)); });
(void)({ const Value t147154 = c2_63925; const Value t147156 = get(t147154, NM(30), SITE(88773)); const double t147157 = (num(t147156) * q2_63961); set(t147154, NM(30), Value(t147157), SITE(88774)); t147157; });
(void)({ const Value t147158 = c2_63925; ({ const Value t147159[] = {Value((num(({ Value t147160 = element(a2_63959, 0.0); add(t147160, element(b_63960, 0.0)); })) / 2.0)), Value((num(({ Value t147161 = element(a2_63959, 1.0); add(t147161, element(b_63960, 1.0)); })) / 2.0))}; invoke(t147158, NM(187), SITE(88775), t147159, uint32_t(2)); }); });
(void)({ const Value t147162 = c2_63925; ({ const Value t147163[] = {Value(({ double t147166 = ({ Value t147164 = element(b_63960, 1.0); (num(t147164) - num(element(a2_63959, 1.0))); }); std::atan2(t147166, ({ Value t147165 = element(b_63960, 0.0); (num(t147165) - num(element(a2_63959, 0.0))); })); }))}; invoke(t147162, NM(279), SITE(88776), t147163, uint32_t(1)); }); });
double W9_63962 = (16.6 * num(m3_63928)); double h4_63963 = (3.5 * num(m3_63928));
(void)({ const Value t147169 = ({ const Value t147167 = T6_63924; ({ const Value t147168[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t147167, NM(559), SITE(88777), t147168, uint32_t(1)); }); }); set(c2_63925, NM(27), t147169, SITE(88778)); t147169; });
(void)({ const Value t147170 = get(T6_63924, NM(49), SITE(88779)); set(c2_63925, NM(289), t147170, SITE(88780)); t147170; });
(void)({ const double t147171 = 0.7; set(c2_63925, NM(290), Value(t147171), SITE(88781)); t147171; });
(void)({ const Value t147172 = c2_63925; invoke(t147172, NM(119), SITE(88782), nullptr, uint32_t(0)); });
(void)({ const Value t147173 = c2_63925; ({ const Value t147174[] = {Value(((-W9_63962) / 2.0)), Value(((-h4_63963) - (0.4 * num(m3_63928)))), Value(W9_63962), Value(h4_63963)}; invoke(t147173, NM(120), SITE(88783), t147174, uint32_t(4)); }); });
(void)({ const Value t147175 = c2_63925; invoke(t147175, NM(204), SITE(88784), nullptr, uint32_t(0)); });
(void)({ const Value t147176 = c2_63925; invoke(t147176, NM(291), SITE(88785), nullptr, uint32_t(0)); });
(void)({ const Value t147181 = ({ const Value t147177[] = {({ const Value t147178[] = {K2_63922, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t147179 = L5_63927; ({ const Value t147180[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t147179, NM(220), SITE(88786), t147180, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147178, uint32_t(3)); })}; call(css12_63926, undefined, t147177, uint32_t(1)); }); set(c2_63925, NM(27), t147181, SITE(88787)); t147181; });
double g_63964 = Jmax(3.0, double(i32((W9_63962 / 3.2)) | i32(0.0)));
{ double e_63965 = 0.0;
for (; (e_63965 < Jmin(g_63964, 7.0)); (e_63965 = (e_63965 + 1.0))) {
(void)({ const Value t147183 = c2_63925; ({ const Value t147184[] = {Value((((-W9_63962) * 0.44) + (((e_63965 * W9_63962) * 0.88) / Jmin(g_63964, 7.0)))), Value(((-h4_63963) * 0.86)), Value((((W9_63962 * 0.88) / Jmin(g_63964, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63963 * 0.36)))}; invoke(t147183, NM(46), SITE(88788), t147184, uint32_t(4)); }); });
} }
if (!truthy(j_63957)) {
{
(void)({ const Value t147186 = ({ const Value t147185[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63927, NM(65), SITE(88789))))))}; call(css12_63926, undefined, t147185, uint32_t(2)); }); set(c2_63925, NM(27), t147186, SITE(88790)); t147186; });
(void)({ const Value t147187 = c2_63925; ({ const Value t147188[] = {Value((((num(dir_63932) * W9_63962) / 2.0) - 1.0)), Value(((-h4_63963) * 0.4)), Value(2.0), Value(1.6)}; invoke(t147187, NM(46), SITE(88791), t147188, uint32_t(4)); }); });
}
}
(void)({ const Value t147189 = c2_63925; invoke(t147189, NM(40), SITE(88792), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cows 43570
Value w9906(const Call& c) { (void)c;     Value K2_64217 = c[0]; Value q2_64218 = c[1]; 
(void)({ const Value t147815 = K2_64217; ({ const Value t147816[] = {q2_64218, TX(11685), made(SHAPE(1542), {Value(true), listed({listed({TX(11686), null}), listed({TX(11687), null}), listed({TX(11688), null}), listed({TX(11689), TX(11690)}), listed({TX(11691), TX(11690)}), listed({TX(11692), null})})})}; invoke(t147815, NM(1570), SITE(89205), t147816, uint32_t(3)); }); });
return undefined;
}
// side8 44639
Value f9955(double d_64615, Value l_64609, Value a2_64604, Value w_64605) { 
return ({ const Value t149286 = l_64609; ({ const Value t149287[] = {Value(function(w9956, "", 1, {a2_64604, Value(d_64615), w_64605}, 2))}; invoke(t149286, NM(16), SITE(90349), t149287, uint32_t(1)); }); });
}
// tollcastle 45572
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65179 = c[0]; Value i_65180 = c[1]; Value T6_65181 = c[2]; 
Value R6_65182 = ({ const Value t150946[] = {K2_65179}; call(G.river2_1370, undefined, t150946, uint32_t(1)); });
if (!truthy(R6_65182)) {
return undefined;
}
Value P15_65183 = ({ Value t150952 = ({ Obj* t150947 = object(2); copyInto(t150947, T6_65181); t150947->put(NM(8), ({ const Value t150948 = K2_65179; ({ const Value t150949[] = {get(R6_65182, NM(702), SITE(91330)), get(i_65180, NM(493), SITE(91331))}; invoke(t150948, NM(593), SITE(91332), t150949, uint32_t(2)); }); })); Value{t150947}; }); f477(K2_65179, t150952, made(SHAPE(272), {Value((less(({ const Value t150950 = T6_65181; ({ const Value t150951[] = {Value(1.0)}; invoke(t150950, NM(61), SITE(91333), t150951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_65184 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150953 = P15_65183; ({ const Value t150954[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150953, NM(562), SITE(91334), t150954, uint32_t(2)); }); });
(void)({ const Value t150955 = P15_65183; ({ const Value t150956[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_65184}; invoke(t150955, NM(562), SITE(91335), t150956, uint32_t(2)); }); });
(void)({ const Value t150957 = P15_65183; ({ const Value t150958[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150959 = P15_65183; ({ const Value t150960[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150959, NM(565), SITE(91336), t150960, uint32_t(1)); }); })}; invoke(t150957, NM(562), SITE(91337), t150958, uint32_t(2)); }); });
for (Walk t150961(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150961.next();) { Value a2_65185 = t150961.now();
{
(void)({ const Value t150962 = P15_65183; ({ const Value t150963[] = {a2_65185, Value(11.0), Value(3.4), Value(5.0), w_65184}; invoke(t150962, NM(476), SITE(91338), t150963, uint32_t(5)); }); });
(void)({ const Value t150964 = P15_65183; ({ const Value t150965[] = {listed({listed({Value((num(a2_65185) - 0.4)), Value(16.0)}), listed({add(a2_65185, Value(1.7)), Value(20.4)}), listed({add(a2_65185, Value(3.8)), Value(16.0)})}), ({ const Value t150966 = P15_65183; ({ const Value t150967[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150966, NM(565), SITE(91339), t150967, uint32_t(1)); }); })}; invoke(t150964, NM(562), SITE(91340), t150965, uint32_t(2)); }); });
}
}
(void)({ const Value t150968 = P15_65183; ({ const Value t150969[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_65184}; invoke(t150968, NM(476), SITE(91341), t150969, uint32_t(5)); }); });
(void)({ const Value t150970 = P15_65183; ({ const Value t150971[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150972 = P15_65183; ({ const Value t150973[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150972, NM(565), SITE(91342), t150973, uint32_t(1)); }); })}; invoke(t150970, NM(562), SITE(91343), t150971, uint32_t(2)); }); });
(void)({ const Value t150974 = P15_65183; ({ const Value t150975[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_65180, NM(492), SITE(91344)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150974, NM(569), SITE(91345), t150975, uint32_t(10)); }); });
(void)({ const Value t150976 = P15_65183; ({ const Value t150977[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_65180, NM(492), SITE(91346)), Value(1.0))}; invoke(t150976, NM(569), SITE(91347), t150977, uint32_t(9)); }); });
(void)({ const Value t150978 = P15_65183; ({ const Value t150979[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150978, NM(567), SITE(91348), t150979, uint32_t(3)); }); });
(void)({ const Value t150980 = P15_65183; ({ const Value t150981[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150980, NM(567), SITE(91349), t150981, uint32_t(3)); }); });
(void)({ const Value t150982 = P15_65183; ({ const Value t150983[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_65183, NM(190), SITE(91350)), Value(0.8)}; invoke(t150982, NM(210), SITE(91351), t150983, uint32_t(3)); }); });
(void)({ const Value t150984[] = {K2_65179, P15_65183, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1168, undefined, t150984, uint32_t(5)); });
return undefined;
}
// dot4 46008
Value f10059(double n3_65479, Value col_65480, double r4_65481, double al_65482, Value c2_65447, Value l_65445, Value T6_65446, Value m3_65451, Value css12_65448, Value mixc18_65449, Value K2_65444, Value L5_65450) { Globals& G = *now_; 
if ((al_65482 < 0.02)) {
return undefined;
}
(void)({ const Value t151799 = c2_65447; invoke(t151799, NM(119), SITE(91797), nullptr, uint32_t(0)); });
for (Walk t151800(l_65445); t151800.next();) { Value p_65483 = t151800.now();
{ double e_65484 = 0.0;
for (; (e_65484 < n3_65479); (e_65484 = (e_65484 + 1.0))) {
{
double u_65485 = ({ Value t151804 = ({ const Value t151802[] = {Value(({ double t151803 = (num(get(p_65483, NM(495), SITE(91798))) * 31.0); (t151803 + e_65484); })), get(T6_65446, NM(127), SITE(91799)), Value(2.0)}; call(G.hash_268, undefined, t151802, uint32_t(3)); }); (num(t151804) * G.TAU8_1155); }); double v_65486 = ((std::sqrt(num(({ const Value t151805[] = {Value(({ double t151806 = (num(get(p_65483, NM(495), SITE(91800))) * 31.0); (t151806 + e_65484); })), get(T6_65446, NM(127), SITE(91801)), Value(3.0)}; call(G.hash_268, undefined, t151805, uint32_t(3)); }))) * 0.85) * num(m3_65451));
Value x_65487 = add(get(p_65483, NM(7), SITE(91802)), Value((std::cos(u_65485) * v_65486))); double y_65488 = (({ Value t151807 = get(p_65483, NM(8), SITE(91803)); (num(t151807) - (1.95 * num(m3_65451))); }) + ((std::sin(u_65485) * v_65486) * 1.2));
if ((r4_65481 < 2.2)) {
(void)({ const Value t151808 = c2_65447; ({ const Value t151809[] = {Value((num(x_65487) - (r4_65481 / 2.0))), Value((y_65488 - (r4_65481 / 2.0))), Value(r4_65481), Value(r4_65481)}; invoke(t151808, NM(120), SITE(91804), t151809, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151810 = c2_65447; ({ const Value t151811[] = {add(x_65487, Value((r4_65481 * 0.55))), Value(y_65488)}; invoke(t151810, NM(326), SITE(91805), t151811, uint32_t(2)); }); });
(void)({ const Value t151812 = c2_65447; ({ const Value t151813[] = {x_65487, Value(y_65488), Value((r4_65481 * 0.55)), Value(0.0), Value(G.TAU8_1155)}; invoke(t151812, NM(275), SITE(91806), t151813, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151820 = ({ const Value t151814[] = {({ const Value t151815[] = {({ const Value t151816 = K2_65444; ({ const Value t151817[] = {get(T6_65446, NM(493), SITE(91807)), ({ const Value t151818 = L5_65450; ({ const Value t151819[] = {col_65480}; invoke(t151818, NM(193), SITE(91808), t151819, uint32_t(1)); }); })}; invoke(t151816, NM(372), SITE(91809), t151817, uint32_t(2)); }); }), get(L5_65450, NM(104), SITE(91810)), Value((0.35 * num(get(L5_65450, NM(65), SITE(91811)))))}; call(mixc18_65449, undefined, t151815, uint32_t(3)); }), Value(al_65482)}; call(css12_65448, undefined, t151814, uint32_t(2)); }); set(c2_65447, NM(27), t151820, SITE(91812)); t151820; });
(void)({ const Value t151821 = c2_65447; invoke(t151821, NM(204), SITE(91813), nullptr, uint32_t(0)); });
return undefined;
}
// function 46270
Value w10093(const Call& c) { (void)c;     Value R6_65676 = c[0]; 
return Value((truthy(get(R6_65676, NM(648), SITE(92125))) ? 1.0 : 0.0));
}
// a2 46428
double f10102(Value q2_65740, Value sd_65735, Value n3_65737) { Globals& G = *now_; 
return double(i32((num(({ const Value t152321[] = {sd_65735, Value(1752.0), q2_65740}; call(G.hash_268, undefined, t152321, uint32_t(3)); })) * num(n3_65737))) | i32(0.0));
}
// r 46718
Value w10114(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65776 = c.fn->held_()[0];  Value n3_65779 = c[0]; 
return ({ const Value t152456[] = {Value(double(i32((num(h4_65776) * 999.0)) | i32(0.0))), n3_65779}; call(G.hash_268, undefined, t152456, uint32_t(2)); });
}
// inside4 47273
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65894 = c[0]; Value K2_65895 = c[1]; Value a2_65896 = c[2]; Value b_65897 = c[3]; Value w_65898 = c[4]; Value h4_65899 = c[5]; Value i_65900 = c[6]; 

{ double r4_65904 = 0.0;
for (; (r4_65904 < 2.0); (r4_65904 = (r4_65904 + 1.0))) {
{
Value y_65905 = add(b_65897, Value((num(h4_65899) * (0.38 + (0.32 * r4_65904)))));
(void)({ const Value t152594 = P15_65894; ({ const Value t152595[] = {add(a2_65896, Value(0.1)), y_65905, Value((num(w_65898) - 0.2)), Value(0.05), f10160(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65895), Value(false)}; invoke(t152594, NM(476), SITE(92361), t152595, uint32_t(6)); }); });
{ double e_65906 = 0.0;
for (; ({ double t152597 = e_65906; (t152597 < ((num(w_65898) / 0.26) - 1.0)); }); (e_65906 = (e_65906 + 1.0))) {
if (less(({ const Value t152598[] = {i_65900, Value(r4_65904), Value(e_65906)}; call(G.hash_268, undefined, t152598, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152599 = P15_65894; ({ const Value t152600[] = {({ Value t152601 = add(a2_65896, Value(0.16)); add(t152601, Value((e_65906 * 0.26))); }), add(y_65905, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152602[] = {i_65900, Value(e_65906), Value((r4_65904 + 3.0))}; call(G.hash_268, undefined, t152602, uint32_t(3)); }))))), Value((num(h4_65899) * (0.1 + (0.12 * num(({ const Value t152603[] = {i_65900, Value(e_65906), Value((r4_65904 + 5.0))}; call(G.hash_268, undefined, t152603, uint32_t(3)); })))))), f10160(({ Value t152605 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152605, double(i32((num(({ const Value t152604[] = {i_65900, Value(e_65906), Value((r4_65904 + 7.0))}; call(G.hash_268, undefined, t152604, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65895), Value(false)}; invoke(t152599, NM(476), SITE(92362), t152600, uint32_t(6)); }); });
}
} }
}
} }
Value X_65902 = add(a2_65896, Value((num(w_65898) * (0.3 + (0.4 * num(({ const Value t152606[] = {i_65900, Value(9.0)}; call(G.hash_268, undefined, t152606, uint32_t(2)); })))))));
(void)({ const Value t152607 = P15_65894; ({ const Value t152608[] = {listed({listed({Value((num(X_65902) - 0.27)), b_65897}), listed({Value((num(X_65902) - 0.24)), add(b_65897, Value((num(h4_65899) * 0.42)))}), listed({Value((num(X_65902) - 0.08)), add(b_65897, Value((num(h4_65899) * 0.52)))}), listed({add(X_65902, Value(0.08)), add(b_65897, Value((num(h4_65899) * 0.52)))}), listed({add(X_65902, Value(0.24)), add(b_65897, Value((num(h4_65899) * 0.42)))}), listed({add(X_65902, Value(0.27)), b_65897})}), f10160(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65895), Value(false)}; invoke(t152607, NM(562), SITE(92363), t152608, uint32_t(3)); }); });
(void)({ const Value t152609 = P15_65894; ({ const Value t152610[] = {X_65902, add(add(b_65897, Value((num(h4_65899) * 0.52))), Value(0.13)), Value(0.13), f10160(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65895), Value(false)}; invoke(t152609, NM(349), SITE(92364), t152610, uint32_t(5)); }); });
return undefined;
}
// plough 47858
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66228 = c[0]; Value q2_66229 = c[1]; Value T6_66230 = c[2]; 
Value doy_66231 = ({ const Value t153537[] = {K2_66228}; call(G.doyOf_1165, undefined, t153537, uint32_t(1)); }); bool on14_66232 = ((less(doy_66231, Value(250.0), 1) && less(doy_66231, Value(330.0), 0)) || (less(doy_66231, Value(66.0), 1) && less(doy_66231, Value(118.0), 0))); Value g_66233 = ({ const Value t153538[] = {K2_66228, Value(80.0), Value(2.0), Value((num(({ const Value t153539 = T6_66230; ({ const Value t153540[] = {Value(1.0)}; invoke(t153539, NM(61), SITE(92954), t153540, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153538, uint32_t(4)); }); Value X_66234 = ((on14_66232 && less(get(get(K2_66228, NM(501), SITE(92958)), NM(754), SITE(92959)), Value(0.4), 0)) ? ({ Value t153541 = get(q2_66229, NM(103), SITE(92955)); add(t153541, get(g_66233, NM(7), SITE(92956))); }) : get(q2_66229, NM(103), SITE(92957))); Value d_66235 = get(g_66233, NM(370), SITE(92960));
(void)({ const Value t153542 = K2_66228; ({ const Value t153543[] = {made(SHAPE(1553), {TX(180), X_66234, d_66235, Value((on14_66232 ? 2.0 : 0.0)), Value(4.6), ({ Value t153544 = listed({TX(1415), TX(11777), TX(11778)}); element(t153544, Jmod(std::fabs(num(get(q2_66229, NM(495), SITE(92961)))), 3.0)); }), get(g_66233, NM(474), SITE(92962)), Value(less(get(get(K2_66228, NM(207), SITE(92963)), NM(630), SITE(92964)), Value(1.0), 1))}), get(q2_66229, NM(493), SITE(92965)), get(T6_66230, NM(1558), SITE(92966))}; invoke(t153542, NM(1596), SITE(92967), t153543, uint32_t(3)); }); });
const Value t153547 = listOf(({ const Value t153545 = T6_66230; ({ const Value t153546[] = {Value((num(X_66234) - (num(d_66235) * 3.4)))}; invoke(t153545, NM(81), SITE(92968), t153546, uint32_t(1)); }); })); Value x_66236 = element(t153547, 0.0); Value y_66237 = element(t153547, 1.0); Value P15_66238 = ({ Value t153549 = ({ Obj* t153548 = object(3); copyInto(t153548, T6_66230); t153548->put(NM(7), x_66236); t153548->put(NM(8), y_66237); Value{t153548}; }); f477(K2_66228, t153549, made(SHAPE(272), {d_66235})); });
(void)({ const Value t153550 = P15_66238; ({ const Value t153551[] = {({ Arr* t153552 = array(3); t153552->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153552->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153552, ({ const Value t153553 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153554[] = {Value(function(w10208, "", 1, {}, 2))}; invoke(t153553, NM(16), SITE(92969), t153554, uint32_t(1)); }); })); Value{t153552}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153550, NM(210), SITE(92970), t153551, uint32_t(3)); }); });
if ((on14_66232 && less(get(get(K2_66228, NM(207), SITE(92971)), NM(630), SITE(92972)), Value((-2.0)), 1))) {
{
const Value t153555 = K2_66228; needObject(t153555); Value c2_66240 = get(t153555, NM(186), SITE(92973));
(void)({ const Value t153556 = c2_66240; invoke(t153556, NM(119), SITE(92974), nullptr, uint32_t(0)); });
{ double e_66241 = 0.0;
for (; (e_66241 < 11.0); (e_66241 = (e_66241 + 1.0))) {
(void)({ const Value t153558 = K2_66228; ({ const Value t153559[] = {c2_66240, ({ const Value t153560 = P15_66238; ({ const Value t153561[] = {Value(({ double t153563 = ((-4.0) - (1.5 * e_66241)); (t153563 + (1.4 * std::sin(({ double t153562 = (num(get(K2_66228, NM(502), SITE(92975))) * 0.9); (t153562 + (e_66241 * 2.0)); })))); }))}; invoke(t153560, NM(477), SITE(92976), t153561, uint32_t(1)); }); }), ({ const Value t153564 = P15_66238; ({ const Value t153565[] = {Value(({ double t153568 = (1.4 + (1.6 * num(({ const Value t153566[] = {get(q2_66229, NM(495), SITE(92977)), Value(e_66241)}; call(G.hash_268, undefined, t153566, uint32_t(2)); })))); (t153568 + (0.8 * std::sin(({ double t153567 = (num(get(K2_66228, NM(502), SITE(92978))) * 1.3); (t153567 + e_66241); })))); }))}; invoke(t153564, NM(560), SITE(92979), t153565, uint32_t(1)); }); }), Value((0.5 * num(get(T6_66230, NM(302), SITE(92980))))), Value(({ double t153569 = (num(get(K2_66228, NM(502), SITE(92981))) * 19.0); (t153569 + (e_66241 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153558, NM(1604), SITE(92982), t153559, uint32_t(8)); }); });
} }
(void)({ const Value t153574 = ({ const Value t153570 = K2_66228; ({ const Value t153571[] = {({ const Value t153572 = K2_66228; ({ const Value t153573[] = {get(get(K2_66228, NM(207), SITE(92983)), NM(49), SITE(92984)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_66228, NM(207), SITE(92985)), NM(576), SITE(92986)))))}; invoke(t153572, NM(556), SITE(92987), t153573, uint32_t(3)); }); })}; invoke(t153570, NM(555), SITE(92988), t153571, uint32_t(1)); }); }); set(c2_66240, NM(289), t153574, SITE(92989)); t153574; });
(void)({ const double t153575 = 1.1; set(c2_66240, NM(290), Value(t153575), SITE(92990)); t153575; });
(void)({ const Value t153576 = c2_66240; invoke(t153576, NM(291), SITE(92991), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fresh 51267
Value w10391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t154827 = null; set(self, NM(680), t154827, SITE(93837)); t154827; });
(void)({ const bool t154828 = false; set(self, NM(2972), Value(t154828), SITE(93838)); t154828; });
(void)({ const Value t154829 = null; set(self, NM(2971), t154829, SITE(93839)); t154829; });
(void)({ const Value t154830 = null; set(self, NM(2202), t154830, SITE(93840)); t154830; });
(void)({ const bool t154831 = false; set(self, NM(2973), Value(t154831), SITE(93841)); t154831; });
(void)({ const bool t154832 = false; set(self, NM(2584), Value(t154832), SITE(93842)); t154832; });
(void)({ const Value t154833 = null; set(self, NM(2974), t154833, SITE(93843)); t154833; });
(void)({ const double t154834 = 0.0; set(self, NM(791), Value(t154834), SITE(93844)); t154834; });
return undefined;
}
// calm2 51853
Value f10461(Value o_67179, double u_67169, double dv3_67166) { 
(void)({ const double t155788 = Jmax(num(get(o_67179, NM(440), SITE(94859))), (u_67169 + dv3_67166)); set(o_67179, NM(440), Value(t155788), SITE(94860)); t155788; });
return undefined;
}
Value w10461(const Call& c) { (void)c; const double u_67169 = num(c.fn->held_()[0]); const double dv3_67166 = num(c.fn->held_()[1]); return Value(f10461(c[0], u_67169, dv3_67166)); }
// alone 52634
Value w10529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67571 = c[0]; Value f3_67572 = c[1]; 
Value was_67573 = get(self, NM(382), SITE(95736));
(void)({ const Value t156670 = (less(get(q2_67571, NM(370), SITE(95737)), Value(0.0), 1) ? q2_67571 : was_67573); set(self, NM(382), t156670, SITE(95738)); t156670; });
Value r4_67574 = call(f3_67572, undefined, nullptr, uint32_t(0));
(void)({ const Value t156671 = was_67573; set(self, NM(382), t156671, SITE(95739)); t156671; });
return r4_67574;
}
// function 52645
Value w10532(const Call& c) { (void)c;   const Value e_67583 = c.fn->held_()[0];  Value x_67593 = c[0]; 
return Value(!equal(x_67593, e_67583));
}
// stays_ 52827
Value w10550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67685 = get(self, NM(790), SITE(95955)); Value m3_67686 = ({ const Value t156906 = self; ({ const Value t156907[] = {get(T6_67685, NM(103), SITE(95956)), get(T6_67685, NM(296), SITE(95957))}; invoke(t156906, NM(1892), SITE(95958), t156907, uint32_t(2)); }); }); Value w_67687 = ({ const Value t156908 = self; ({ const Value t156909[] = {get(T6_67685, NM(103), SITE(95959)), get(T6_67685, NM(296), SITE(95960))}; invoke(t156908, NM(640), SITE(95961), t156909, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(95962)), null) && !({ Value t156910 = get(T6_67685, NM(143), SITE(95963)); less(t156910, Value((num(get(self, NM(126), SITE(95964))) - 0.5)), 1); })) || less(w_67687, Value(G.SLIM_1712), 0)) || ({ Value t156916 = get(T6_67685, NM(143), SITE(95965)); less(t156916, Value(({ double t156915 = (num(add(({ const Value t156914 = ({ Value t156912; t156912 = ({ const Value t156913 = get(self, NM(806), SITE(95966)); if (t156913.none()) goto L156911; get(t156913, NM(126), SITE(95967)); }); L156911: t156912; }); !t156914.none() ? t156914 : get(self, NM(126), SITE(95968)); }), m3_67686)) - 1.0); (t156915 + (num(w_67687) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t156917 = (num(m3_67686) - 1.0); set(self, NM(152), Value(t156917), SITE(95969)); t156917; });
(void)({ const Value t156918 = w_67687; set(self, NM(62), t156918, SITE(95970)); t156918; });
return Value(({ const bool t156919 = true; set(self, NM(3009), Value(t156919), SITE(95971)); t156919; }));
}
// function 55983
Value w10740(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_68886 = c.fn->held_()[0]; const Value X_68884 = c.fn->held_()[1];  Value i_68887 = c[0]; 
Value r4_68888 = ({ Value t160944 = G.OPEN4_1808; element(t160944, get(i_68887, NM(83), SITE(100583))); });
return Value((((!equal(r4_68888, ({ 0.0; undefined; })) && !((less(side8_68886, Value(0.0), 0) && !truthy(get(i_68887, NM(159), SITE(100584)))) && (equal(get(i_68887, NM(83), SITE(100585)), TX(55)) || equal(get(i_68887, NM(83), SITE(100586)), TX(54))))) && less(X_68884, Value((num(get(i_68887, NM(103), SITE(100587))) - num(r4_68888))), 1)) && less(X_68884, add(({ const Value t160945 = get(i_68887, NM(101), SITE(100588)); !t160945.none() ? t160945 : get(i_68887, NM(103), SITE(100589)); }), r4_68888), 0)));
}
// noiseAt 55988
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value w_68891 = c[0]; Value X_68892 = c[1]; 
return Value(((less(({ const Value t160947[] = {get(w_68891, NM(492), SITE(100591)), Value(4811.0), Value((num(X_68892) / 260.0))}; call(G.noise_269, undefined, t160947, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t160951 = get(w_68891, NM(680), SITE(100592)); !truthy(t160951) ? t160951 : Value((std::fabs(num(({ const Value t160950 = get(({ const Value t160948 = w_68891; ({ const Value t160949[] = {X_68892, Value(12.0)}; invoke(t160948, NM(81), SITE(100593), t160949, uint32_t(2)); }); }), NM(747), SITE(100594)); truthy(t160950) ? t160950 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// function 56286
Value w10814(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value far8_69035 = c.fn->held_()[1]; const Value near15_69034 = c.fn->held_()[2]; const Value someLane_69039 = c.fn->held_()[3]; const Value on14_69051 = c.fn->held_()[4]; const Value j_69021 = c.fn->held_()[5]; const Value pit3_69040 = c.fn->held_()[6]; const Value w_69023 = c.fn->held_()[7]; const Value free4_69033 = c.fn->held_()[8]; const Value N8_69026 = c.fn->held_()[9];  Value h4_69186 = c[0]; 
double X_69187 = (S03_69025 + ({ Value t161509 = ({ const Value t161508[] = {Value(0.0)}; call(h4_69186, undefined, t161508, uint32_t(1)); }); (num(t161509) * G.CELL6_1813); })); bool side8_69188 = less(({ const Value t161510[] = {Value(1.0)}; call(h4_69186, undefined, t161510, uint32_t(1)); }), Value(0.36), 0); double o_69189 = (side8_69188 ? (less(({ const Value t161511[] = {Value(2.0)}; call(h4_69186, undefined, t161511, uint32_t(1)); }), Value(0.5), 0) ? (f10792(Value(X_69187), w_69023) - 0.75) : (f10791(Value(X_69187), w_69023) + 0.62)) : ({ double t161517 = f10798(Value(X_69187), ({ const Value t161512[] = {Value(2.0)}; call(h4_69186, undefined, t161512, uint32_t(1)); }), w_69023); (t161517 + ({ double t161516 = ({ double t161514 = (less(({ const Value t161513[] = {Value(3.0)}; call(h4_69186, undefined, t161513, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161514 * G.TRACK_313); }); (t161516 * (0.92 + (0.16 * num(({ const Value t161515[] = {Value(4.0)}; call(h4_69186, undefined, t161515, uint32_t(1)); }))))); })); })); Value n3_69190 = add(Value(1.0), ({ const Value t161518[] = {Value((3.3 * Jpow(num(({ const Value t161519[] = {Value(5.0)}; call(h4_69186, undefined, t161519, uint32_t(1)); })), 1.3)))}; call(G.floor_1820, undefined, t161518, uint32_t(1)); }));
if (!truthy(f10805(Value((X_69187 - 4.0)), Value((X_69187 + 9.0)), free4_69033, N8_69026))) {
return undefined;
}
double at19_69191 = X_69187;
{ Box* e_69192 = box(Value(0.0));
for (bool t161520 = false;; t161520 = true) { if (t161520) { e_69192 = box(e_69192->v); (e_69192->v = Value((num(e_69192->v) + 1.0)));
 } if (!less(e_69192->v, n3_69190, 0)) break;
{
Value g_69193 = Value(function(w10815, "g", 1, {j_69021, Value(reinterpret_cast<uint64_t>(e_69192), 0), h4_69186, self}, 2)); double r4_69194 = ((truthy(e_69192->v) ? (0.15 + (0.17 * num(({ const Value t161521[] = {Value(0.0)}; call(g_69193, undefined, t161521, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t161522[] = {Value(0.0)}; call(g_69193, undefined, t161522, uint32_t(1)); }))))) * (side8_69188 ? 1.15 : 1.0)); double long4_69195 = (1.05 + (0.75 * num(({ const Value t161523[] = {Value(1.0)}; call(g_69193, undefined, t161523, uint32_t(1)); }))));
if (truthy(e_69192->v)) {
(void)(at19_69191 = ({ double t161525 = at19_69191; (t161525 + ((0.55 + (r4_69194 * long4_69195)) + (1.0 * num(({ const Value t161524[] = {Value(2.0)}; call(g_69193, undefined, t161524, uint32_t(1)); }))))); }));
}
(void)({ const Value t161526[] = {Value(0.0), Value(at19_69191), Value((o_69189 + (truthy(e_69192->v) ? ((num(({ const Value t161527[] = {Value(3.0)}; call(g_69193, undefined, t161527, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10802(g_69193, r4_69194, long4_69195), made(SHAPE(1687), {Value(((0.04 + (0.11 * r4_69194)) + (0.02 * num(({ const Value t161528[] = {Value(4.0)}; call(g_69193, undefined, t161528, uint32_t(1)); }))))), ({ const Value t161529[] = {Value(((r4_69194 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t161529, uint32_t(1)); }), ({ double t161530 = ((num(j_69021) * 16.0) + 8.0); add(Value(t161530), e_69192->v); })})}; call(pit3_69040, undefined, t161526, uint32_t(5)); });
(void)(at19_69191 = (at19_69191 + (r4_69194 * long4_69195)));
}
} }
return undefined;
}
// function 56463
Value w10841(const Call& c) { Globals& G = *now_; (void)c;     Value v_69385 = c[0]; Value i_69386 = c[1]; 
return ({ const Value t161859[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_69386)) / num(v_69385))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t161859, uint32_t(3)); });
}
// shut 60838
Value w11064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69937 = c[0]; Value side8_69938 = c[1]; Value t162770 = c[2]; if (t162770.undef()) t162770 = Value(0.0); Value r4_69939 = t162770; 
Value w_69940 = get(self, NM(4), SITE(101317)); Value l_69941 = ({ const Value t162771 = w_69940; ({ const Value t162772[] = {Value((({ double t162773 = (num(X_69937) - num(r4_69939)); (t162773 - num(get(G.STOP_1480, NM(123), SITE(101318)))); }) - 60.0)), add(({ Value t162774 = add(X_69937, r4_69939); add(t162774, get(G.STOP_1480, NM(123), SITE(101319))); }), Value(60.0))}; invoke(t162771, NM(100), SITE(101320), t162772, uint32_t(2)); }); });
for (Walk t162775(l_69941); t162775.next();) { Value i_69943 = t162775.now();
{
Value k_69944 = get(i_69943, NM(83), SITE(101321));
if (((((equal(k_69944, TX(495)) || equal(k_69944, TX(61))) || equal(k_69944, TX(62))) || equal(k_69944, TX(775))) || equal(k_69944, TX(1101)))) {
{
if ((({ Value t162776 = add(X_69937, r4_69939); less(t162776, get(i_69943, NM(103), SITE(101322)), 1); }) && ({ double t162777 = (num(X_69937) - num(r4_69939)); less(Value(t162777), get(i_69943, NM(101), SITE(101323)), 0); }))) {
return k_69944;
}
}
} else {
if (equal(k_69944, TX(492))) {
{
if ((({ Value t162778 = add(X_69937, r4_69939); less(t162778, get(i_69943, NM(103), SITE(101324)), 1); }) && ({ double t162780 = (num(X_69937) - num(r4_69939)); less(Value(t162780), ({ const Value t162779 = get(i_69943, NM(101), SITE(101325)); !t162779.none() ? t162779 : get(i_69943, NM(103), SITE(101326)); }), 0); }))) {
return k_69944;
}
}
} else {
if ((equal(k_69944, TX(54)) || equal(k_69944, TX(55)))) {
{
if (truthy((less(side8_69938, Value(0.0), 1) ? Value(({ double t162781 = std::fabs((num(X_69937) - num(get(i_69943, NM(103), SITE(101327))))); less(Value(t162781), add(add(get(G.STOP_1480, NM(123), SITE(101328)), Value(45.0)), r4_69939), 0); })) : ({ const Value t162783 = get(i_69943, NM(159), SITE(101329)); !truthy(t162783) ? t162783 : Value(({ double t162782 = std::fabs((num(X_69937) - num(get(i_69943, NM(103), SITE(101330))))); less(Value(t162782), add(Value(60.0), r4_69939), 0); })); })))) {
return k_69944;
}
}
} else {
if (equal(k_69944, TX(644))) {
{
if (({ double t162784 = std::fabs((num(X_69937) - num(get(i_69943, NM(103), SITE(101331))))); less(Value(t162784), add(Value(30.0), r4_69939), 0); })) {
return k_69944;
}
}
}
}
}
}
}
}
Value C7_69942 = get(w_69940, NM(1507), SITE(101332));
if (truthy(({ Value t162786; t162786 = ({ const Value t162787 = C7_69942; if (t162787.none()) goto L162785; get(t162787, NM(1044), SITE(101333)); }); L162785: t162786; }))) {
{
double n3_69945 = std::floor((num(X_69937) / 6000.0));
{ double j_69946 = (n3_69945 - 1.0);
for (; (j_69946 <= (n3_69945 + 1.0)); (j_69946 = (j_69946 + 1.0))) {
{
Value q2_69947 = ({ const Value t162789 = C7_69942; ({ const Value t162790[] = {Value(j_69946)}; invoke(t162789, NM(1044), SITE(101334), t162790, uint32_t(1)); }); });
if (truthy(({ const Value t162792 = q2_69947; !truthy(t162792) ? t162792 : Value(({ double t162791 = std::fabs((num(get(q2_69947, NM(103), SITE(101335))) - num(X_69937))); less(Value(t162791), add(Value(34.0), r4_69939), 0); })); }))) {
return TX(11872);
}
}
} }
}
}
if (truthy(({ const Value t162793 = lengthOf(l_69941, SITE(101336)); !truthy(t162793) ? t162793 : Value(equal(r4_69939, Value(0.0))); }))) {
{
for (Walk t162794(l_69941); t162794.next();) { Value i_69948 = t162794.now();
if ((((equal(get(i_69948, NM(83), SITE(101337)), TX(616)) && less(side8_69938, Value(0.0), 0)) && less(get(i_69948, NM(493), SITE(101338)), Value(130.0), 0)) && (std::fabs((num(get(i_69948, NM(103), SITE(101339))) - num(X_69937))) < 26.0))) {
{
if (truthy(({ const Value t162795[] = {w_69940, X_69937, null, side8_69938}; call(G.deckOn_1809, undefined, t162795, uint32_t(4)); }))) {
return TX(1803);
}
return TX(616);
}
}
}
}
}
return (truthy(({ const Value t162796[] = {w_69940, X_69937, null, side8_69938}; call(G.deckOn_1809, undefined, t162796, uint32_t(4)); })) ? TX(1803) : TX(2));
}
// g 60877
Value w11068(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_69957 = c.fn->held_()[0]; const Value X_69949 = c.fn->held_()[1]; const Value side8_69950 = c.fn->held_()[2];  Value z_69966 = c[0]; 
return Value((num(H7_69957) - num(({ const Value t162845 = self; ({ const Value t162846[] = {X_69949, z_69966, side8_69950}; invoke(t162845, NM(640), SITE(101375), t162846, uint32_t(3)); }); }))));
}
// into 61185
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70160 = c[0]; Value t163253 = c[1]; if (t163253.undef()) t163253 = Value(3.0); Value shift_70161 = t163253; 
Value k_70162 = add(add(Value(Jround((num(len3_70160) * 5.0))), TX(67)), shift_70161);
Value n3_70163 = ({ const Value t163254 = G.into__2024; ({ const Value t163255[] = {k_70162}; invoke(t163254, NM(75), SITE(101636), t163255, uint32_t(1)); }); });
if (({ Value t163256 = n3_70163; equal(t163256, ({ 0.0; undefined; })); })) {
{
(void)(n3_70163 = Value(99.0));
double w_70164 = (less(len3_70160, Value(5.4), 0) ? 1.8 : (less(len3_70160, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_70165 = listed({made(SHAPE(1745), {({ const Value t163257[] = {Value(0.0), get(G.STOP_1480, NM(442), SITE(101637)), Value(4.6), Value(1.9)}; call(G.box8_2016, undefined, t163257, uint32_t(4)); })})});
{ double s2_70166 = (-4.0);
for (; (s2_70166 < 14.0); (void)(s2_70166 = (s2_70166 + 0.25))) {
{
Value rec_70167 = Value(array()); Value q2_70168 = ({ Value t163259 = made(SHAPE(1746), {Value(s2_70166), add(get(G.STOP_1480, NM(442), SITE(101638)), shift_70161), Value(0.0), len3_70160, Value(0.0), Value(w_70164)}); Value t163260 = get(G.STOP_1480, NM(442), SITE(101639)); f1165(t163259, t163260, Value(0.0), T6_70165, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_70167, undefined); });
if (({ Value t163261 = get(q2_70168, NM(1072), SITE(101640)); !equal(t163261, ({ 0.0; undefined; })); })) {
{
(void)(n3_70163 = Value(({ double t163262 = (num(get(rec_70167, NM(101), SITE(101641))) - 2.3); (t163262 - (num(len3_70160) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t163263 = G.into__2024; ({ const Value t163264[] = {k_70162, n3_70163}; invoke(t163263, NM(76), SITE(101642), t163264, uint32_t(2)); }); });
}
}
return n3_70163;
}
// hash2 61353
Value w11148(const Call& c) { (void)c;     Value l_70252 = restArgs(c, 0); 
double h4_70253 = 2166136261.0;
for (Walk t163464(l_70252); t163464.next();) { Value v_70254 = t163464.now();
{
(void)(h4_70253 = ({ double t163465 = h4_70253; double(i32(t163465) ^ i32((double(i32((num(v_70254) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70253 = Jimul(({ double t163466 = h4_70253; double(i32(t163466) ^ i32(double(u32(h4_70253) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70253 = ({ double t163467 = h4_70253; double(i32(t163467) ^ i32(double(u32(h4_70253) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70253) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 63180
Value w11290(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70912 = c.fn->held_()[0]; const Value K2_70911 = c.fn->held_()[1];  Value g_70913 = c[0]; 
Value z_70914 = ({ const Value t165759[] = {Value(({ Value t165760 = get(g_70913, NM(103), SITE(103555)); (num(t165760) - num(get(i_70912, NM(103), SITE(103556)))); })), get(g_70913, NM(442), SITE(103557))}; call(G.laneZ_2079, undefined, t165759, uint32_t(2)); }); double k_70915 = std::cos(num(({ const Value t165761 = get(g_70913, NM(847), SITE(103558)); truthy(t165761) ? t165761 : Value(0.0); })));
(void)({ const double t165766 = ({ Value t165765 = ({ const Value t165762[] = {Value(((20.0 - std::fabs(({ Value t165763 = get(g_70913, NM(103), SITE(103559)); (num(t165763) - num(get(i_70912, NM(103), SITE(103560)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t165762, uint32_t(1)); }); (num(t165765) * num(({ const Value t165764[] = {Value(((num(get(g_70913, NM(442), SITE(103561))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t165764, uint32_t(1)); }))); }); set(g_70913, NM(524), Value(t165766), SITE(103562)); t165766; });
Value ride6_70916 = ((k_70915 > 0.998) ? Value(function(w11291, "", 0, {K2_70911, g_70913, z_70914}, 2)) : Value(function(w11292, "", 0, {K2_70911, g_70913, z_70914, Value(k_70915)}, 2)));
return listed({z_70914, (truthy(get(g_70913, NM(1585), SITE(103563))) ? Value(function(w11293, "", 0, {K2_70911, g_70913, z_70914}, 2)) : ride6_70916)});
}
// seats2 66260
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71076 = c[0]; 
return listed({listed({Value(({ Value t166442 = get(T6_71076, NM(7), SITE(104060)); (num(t166442) - G.SEAT2_2105); })), Value((G.TZ_2106 - 0.04)), Value(1.0)}), listed({({ Value t166443 = get(T6_71076, NM(7), SITE(104061)); add(t166443, Value(G.SEAT2_2105)); }), Value((G.TZ_2106 - 0.04)), Value((-1.0))}), listed({Value((({ Value t166444 = get(T6_71076, NM(7), SITE(104062)); (num(t166444) - G.SEAT2_2105); }) - 0.16)), Value((G.TZ_2106 + 0.42)), Value(1.0)}), listed({add(({ Value t166445 = get(T6_71076, NM(7), SITE(104063)); add(t166445, Value(G.SEAT2_2105)); }), Value(0.16)), Value((G.TZ_2106 + 0.42)), Value((-1.0))})});
}
// function 68625
static Sleeper g11448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71368 = c[0]; 
Value s2_71369 = ({ const Value t168421 = S44_71368; ({ const Value t168422[] = {TX(13), TX(9)}; invoke(t168421, NM(1128), SITE(105478), t168422, uint32_t(2)); }); }); Value a2_71370 = ({ const Value t168423 = S44_71368; ({ const Value t168424[] = {({ const Value t168425 = S44_71368; ({ const Value t168426[] = {TX(53), TX(1119), TX(1363)}; invoke(t168425, NM(1128), SITE(105479), t168426, uint32_t(3)); }); }), s2_71369}; invoke(t168423, NM(1129), SITE(105480), t168424, uint32_t(2)); }); });
(void)({ const Value t168427 = S44_71368; ({ const Value t168428[] = {TX(1672), Value((-20.0)), a2_71370}; invoke(t168427, NM(1113), SITE(105481), t168428, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168429 = a2_71370; ({ const Value t168430[] = {get(S44_71368, NM(7), SITE(105482)), get(S44_71368, NM(493), SITE(105483)), made(SHAPE(270), {Value(0.9)})}; invoke(t168429, NM(1127), SITE(105484), t168430, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168431 = a2_71370; ({ const Value t168432[] = {TX(1396), Value(4.0)}; invoke(t168431, NM(1131), SITE(105485), t168432, uint32_t(2)); }); })});
(void)({ const Value t168433 = S44_71368; ({ const Value t168434[] = {TX(1672), Value((-20.0)), a2_71370}; invoke(t168433, NM(1113), SITE(105486), t168434, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168435 = a2_71370; ({ const Value t168436[] = {Value((equal(s2_71369, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {Value(0.9)})}; invoke(t168435, NM(143), SITE(105487), t168436, uint32_t(2)); }); })});
co_return undefined;
}
Value w11448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69933
Value w11535(const Call& c) { (void)c;     Value q2_71641 = c[0]; 
return Value(!truthy(get(q2_71641, NM(1072), SITE(106296))));
}
// function 70327
Value w11596(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71836 = c.fn->held_()[0]; const Value h4_71840 = c.fn->held_()[1]; const Value z_71837 = c.fn->held_()[2];  Value b_71842 = c[0]; 
return Value(((({ Value t170092 = get(get(b_71842, NM(60), SITE(106977)), NM(496), SITE(106978)); equal(t170092, ({ 0.0; undefined; })); }) && ({ Value t170094 = ({ const Value t170093[] = {Value((num(get(get(b_71842, NM(60), SITE(106979)), NM(7), SITE(106980))) - num(x_71836)))}; call(G.abs8_2190, undefined, t170093, uint32_t(1)); }); less(t170094, add(get(b_71842, NM(4), SITE(106981)), h4_71840), 0); })) && ({ Value t170096 = ({ const Value t170095[] = {Value((num(get(get(b_71842, NM(60), SITE(106982)), NM(493), SITE(106983))) - num(z_71837)))}; call(G.abs8_2190, undefined, t170095, uint32_t(1)); }); less(t170096, add(get(b_71842, NM(550), SITE(106984)), Value(0.22)), 0); })));
}
// before_ 70344
Value w11599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71863 = c[0]; Value z_71864 = c[1]; 
Value M7_71865 = get(self, NM(2666), SITE(107012)); double e_71866 = ({ double t170114 = (num(x_71863) - num(get(M7_71865, NM(7), SITE(107013)))); (t170114 * (less(get(self, NM(374), SITE(107014)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_71866 > (((-num(get(M7_71865, NM(85), SITE(107015)))) / 2.0) - 0.4)) && (e_71866 < ({ double t170116 = ((num(get(M7_71865, NM(85), SITE(107016))) / 2.0) + 1.2); (t170116 + (num(({ const Value t170115[] = {get(self, NM(374), SITE(107017))}; call(G.abs8_2190, undefined, t170115, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170117[] = {Value((num(z_71864) - num(({ const Value t170118 = self; ({ const Value t170119[] = {x_71863}; invoke(t170118, NM(776), SITE(107018), t170119, uint32_t(1)); }); }))))}; call(G.abs8_2190, undefined, t170117, uint32_t(1)); }), Value(1.4), 0)));
}
// packets 70612
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72045 = c[0]; Value a2_72046 = c[1]; Value x_72047 = c[2]; Value y_72048 = c[3]; Value m3_72049 = c[4]; Value t_72050 = c[5]; Value line10_72051 = c[6]; 
Value P15_72052 = ({ const Value t170505[] = {K2_72045, a2_72046, x_72047, y_72048, m3_72049, line10_72051}; call(G.pen2_2212, undefined, t170505, uint32_t(6)); });
(void)({ const Value t170506 = P15_72052; ({ const Value t170507[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t170508[] = {TX(520)}; call(t_72050, undefined, t170508, uint32_t(1)); })}; invoke(t170506, NM(476), SITE(107306), t170507, uint32_t(5)); }); });
for (Walk t170509(listed({listed({Value((-0.16)), TX(1697), Value(0.12)}), listed({Value((-0.03)), TX(1723), Value(0.16)}), listed({Value(0.09), TX(11967), Value(0.1)})})); t170509.next();) { const Value t170510 = listOf(t170509.now()); Value u_72053 = element(t170510, 0.0); Value q2_72054 = element(t170510, 1.0); Value h4_72055 = element(t170510, 2.0);
{
(void)({ const Value t170511 = P15_72052; ({ const Value t170512[] = {listed({listed({u_72053, Value(0.025)}), listed({add(u_72053, Value(0.1)), Value(0.025)}), listed({add(u_72053, Value(0.09)), h4_72055}), listed({add(u_72053, Value(0.01)), h4_72055})}), ({ const Value t170513[] = {q2_72054}; call(t_72050, undefined, t170513, uint32_t(1)); })}; invoke(t170511, NM(581), SITE(107307), t170512, uint32_t(2)); }); });
(void)({ const Value t170514 = P15_72052; ({ const Value t170515[] = {listed({listed({add(u_72053, Value(0.05)), h4_72055}), listed({add(u_72053, Value(0.06)), add(h4_72055, Value(0.07))})}), ({ const Value t170516[] = {TX(798)}; call(t_72050, undefined, t170516, uint32_t(1)); }), Value(0.012)}; invoke(t170514, NM(49), SITE(107308), t170515, uint32_t(3)); }); });
}
}
return undefined;
}
// tent 70971
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72524 = c[0]; Value a2_72525 = c[1]; Value x_72526 = c[2]; Value y_72527 = c[3]; Value m3_72528 = c[4]; Value t_72529 = c[5]; Value line10_72530 = c[6]; 
return ({ const Value t171159 = ({ const Value t171158[] = {K2_72524, a2_72525, x_72526, y_72527, m3_72528, line10_72530}; call(G.pen2_2212, undefined, t171158, uint32_t(6)); }); ({ const Value t171160[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171161[] = {({ const Value t171162 = get(a2_72525, NM(512), SITE(107623)); truthy(t171162) ? t171162 : TX(12007); })}; call(t_72529, undefined, t171161, uint32_t(1)); })}; invoke(t171159, NM(581), SITE(107624), t171160, uint32_t(2)); }); });
}
// a2 72118
Value f11737(Value v_72695, double s2_72696, Value f3_72690, Value n3_72692) { if (missing(s2_72696)) s2_72696 = 1.0; 
return ({ const Value t171846[] = {listed({Value(((num(element(v_72695, 0.0)) * num(n3_72692)) * s2_72696)), Value(((num(element(v_72695, 1.0)) * num(n3_72692)) * s2_72696)), Value(((num(element(v_72695, 2.0)) * num(n3_72692)) * s2_72696))})}; call(f3_72690, undefined, t171846, uint32_t(1)); });
}
// blown 72548
Value w11766(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7570;
}
// engine 72591
Value w11804(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7567;
}
// skin2 72839
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     const Value t172197 = c[0]; needObject(t172197); Value S44_72902 = get(t172197, NM(846), SITE(108497)); Value Z7_72903 = get(t172197, NM(867), SITE(108498)); Value C7_72904 = get(t172197, NM(794), SITE(108499)); Value seed2_72905 = c[1]; Value ph_72906 = c[2]; const Value t172198 = c[3]; needObject(t172198); Value t172199 = get(t172198, NM(191), SITE(108500)); if (t172199.undef()) t172199 = Value(0.06); Value foot8_72907 = t172199; Value t172200 = get(t172198, NM(1398), SITE(108501)); if (t172200.undef()) t172200 = Value(1.0); Value crisp_72908 = t172200; Value t172201 = get(t172198, NM(2324), SITE(108502)); if (t172201.undef()) t172201 = Value(0.0); Value torn_72909 = t172201; Value t172202 = get(t172198, NM(65), SITE(108503)); if (t172202.undef()) t172202 = Value(0.5); Value dark5_72910 = t172202; Value t172203 = get(t172198, NM(227), SITE(108504)); if (t172203.undef()) t172203 = Value(0.5); Value high4_72911 = t172203; Value t172204 = get(t172198, NM(481), SITE(108505)); if (t172204.undef()) t172204 = Value(0.024); Value base11_72912 = t172204; Value t172205 = get(t172198, NM(755), SITE(108506)); if (t172205.undef()) t172205 = Value(0.0); Value hazy2_72913 = t172205; Value t172206 = get(t172198, NM(589), SITE(108507)); if (t172206.undef()) t172206 = Value(0.0); Value airy2_72914 = t172206; 
Value ox_72915 = ({ const Value t172207[] = {seed2_72905, Value(1.0)}; call(G.hash_268, undefined, t172207, uint32_t(2)); }); Value oy_72916 = ({ Value t172209 = ({ const Value t172208[] = {seed2_72905, Value(2.0)}; call(G.hash_268, undefined, t172208, uint32_t(2)); }); add(t172209, Value((num(ph_72906) * 0.012))); });
return Value(function(w11853, "", 3, {S44_72902, ox_72915, oy_72916, foot8_72907, torn_72909, crisp_72908, base11_72912, hazy2_72913, airy2_72914, Z7_72903, dark5_72910, high4_72911, C7_72904}, 2));
}
// len 73083
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73119 = c[0]; Value seed2_73120 = c[1]; Value ph_73121 = c[2]; 
Value r4_73122 = ({ const Value t172607[] = {seed2_73120, Value(16.0)}; call(G.dice3_2270, undefined, t172607, uint32_t(2)); }); Value s2_73123 = ({ const Value t172608[] = {seed2_73120, Value(3.0)}; call(G.hash_268, undefined, t172608, uint32_t(2)); }); Value tilt2_73124 = ({ const Value t172609[] = {Value((-0.07)), Value(0.07)}; call(r4_73122, undefined, t172609, uint32_t(2)); }); Value lay5_73125 = ({ const Value t172610[] = {Value(5.0), Value(8.0)}; call(r4_73122, undefined, t172610, uint32_t(2)); }); bool cap5_73126 = less(call(r4_73122, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73127 = (num(W9_73119) * num(({ const Value t172611[] = {Value(0.46), Value(0.54)}; call(r4_73122, undefined, t172611, uint32_t(2)); }))); double rx_73128 = (num(W9_73119) * num(({ const Value t172612[] = {Value(0.38), Value(0.43)}; call(r4_73122, undefined, t172612, uint32_t(2)); }))); Value hi_73129 = ({ const Value t172613[] = {Value(0.24), Value(0.32)}; call(r4_73122, undefined, t172613, uint32_t(2)); }); Value lo_73130 = ({ const Value t172614[] = {Value(0.13), Value(0.2)}; call(r4_73122, undefined, t172614, uint32_t(2)); }); double off3_73131 = (num(({ const Value t172615[] = {Value((-0.1)), Value(0.1)}; call(r4_73122, undefined, t172615, uint32_t(2)); })) * num(W9_73119));
return Value(function(w11872, "", 2, {s2_73123, ph_73121, Value(cx_73127), Value(rx_73128), tilt2_73124, hi_73129, lo_73130, lay5_73125, Value(cap5_73126), Value(off3_73131)}, 2));
}
// held 75089
Value w11978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109709)), TX(12030)) || (({ Value t174179 = get(self, NM(3174), SITE(109710)); less(t174179, Value(G.RANDOM_2339), 1); }) && ({ Value t174181 = ({ Value t174180 = G.WEATHERS_2337; element(t174180, get(self, NM(3174), SITE(109711))); }); equal(t174181, get(self, NM(219), SITE(109712))); }))));
}
// soak 75283
Value w11987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73890 = c[0]; Value o_73891 = c[1]; Value rate_73892 = c[2]; 
Value g_73893 = get(self, NM(640), SITE(110045)); Value T6_73894 = get(o_73891, NM(490), SITE(110046)); double m3_73895 = ({ double t174510 = (num(dt_73890) / 60.0); (t174510 * num(({ const Value t174509[] = {rate_73892, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t174509, uint32_t(3)); }))); }); bool dry6_73896 = !!truthy(get(o_73891, NM(720), SITE(110047))); Value r4_73897 = (dry6_73896 ? Value(0.0) : get(o_73891, NM(489), SITE(110048))); double liquid_73898 = ({ Value t174512 = ({ const Value t174511[] = {r4_73897}; call(G.mmh_2354, undefined, t174511, uint32_t(1)); }); (num(t174512) * (1.0 - num(get(o_73891, NM(1102), SITE(110049))))); }); double I2_73899 = (liquid_73898 + Jmin(2.6, (({ Value t174513 = get(g_73893, NM(2910), SITE(110050)); (num(t174513) * Jmax(0.0, (num(T6_73894) - 0.5))); }) * 0.3))); Value was_73900 = ({ const Value t174515 = ({ const bool t174514 = equal(get(self, NM(219), SITE(110051)), TX(3548)); !t174514 ? Value(t174514) : get(o_73891, NM(758), SITE(110052)); }); truthy(t174515) ? t174515 : Value(0.0); });
double aim3_73901 = ({ Value t174517 = ({ const Value t174516[] = {Value(I2_73899)}; call(G.film_2360, undefined, t174516, uint32_t(1)); }); double t174518 = (num(was_73900) * 0.2); double t174519 = ((less(get(o_73891, NM(1246), SITE(110054)), Value(0.5), 1) && less(T6_73894, Value(0.0), 1)) ? (0.02 * num(get(o_73891, NM(1246), SITE(110053)))) : 0.0); Jmax(Jmax(Jmax(num(t174517), t174518), t174519), ((less(get(g_73893, NM(561), SITE(110056)), Value(0.1), 1) && less(T6_73894, Value((-4.0)), 1)) ? (0.1 * num(get(g_73893, NM(561), SITE(110055)))) : 0.0)); });
if (less(Value(aim3_73901), get(g_73893, NM(767), SITE(110057)), 1)) {
(void)({ const Value t174520 = g_73893; const Value t174522 = get(t174520, NM(767), SITE(110058)); const Value t174523 = add(t174522, Value(({ double t174524 = (aim3_73901 - num(get(g_73893, NM(767), SITE(110059)))); (t174524 * (1.0 - std::exp(((-num(dt_73890)) / 11.0)))); }))); set(t174520, NM(767), t174523, SITE(110060)); t174523; });
} else {
{
if (less(get(g_73893, NM(767), SITE(110061)), Value(0.25), 1)) {
(void)({ const Value t174525 = g_73893; const Value t174527 = get(t174525, NM(767), SITE(110062)); const double t174528 = (num(t174527) - ({ double t174529 = ((num(get(g_73893, NM(767), SITE(110063))) - Jmax(0.25, aim3_73901)) + 0.01); (t174529 * (1.0 - std::exp(((-num(dt_73890)) / 22.0)))); })); set(t174525, NM(767), Value(t174528), SITE(110064)); t174528; });
}
(void)({ const double t174533 = Jmax(aim3_73901, ({ Value t174532 = get(g_73893, NM(767), SITE(110065)); (num(t174532) - ({ double t174531 = (({ double t174530 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_73894))))) * (1.0 + (0.1 * num(get(o_73891, NM(600), SITE(110066)))))); (t174530 * (1.0 - (0.5 * num(get(o_73891, NM(533), SITE(110067)))))); }) * m3_73895); (t174531 * (less(get(self, NM(1155), SITE(110068)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_73893, NM(767), Value(t174533), SITE(110069)); t174533; });
}
}
(void)({ const Value t174537 = ({ const Value t174534[] = {Value(({ Value t174536 = ({ Value t174535 = get(g_73893, NM(1817), SITE(110070)); add(t174535, Value(((((I2_73899 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_73893, NM(1817), SITE(110071))) - 1.2)))) * m3_73895))); }); (num(t174536) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_73894)))) * (less(get(g_73893, NM(1817), SITE(110072)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_73895)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t174534, uint32_t(3)); }); set(g_73893, NM(1817), t174537, SITE(110073)); t174537; });
(void)({ const Value t174539 = ({ const Value t174538[] = {add(get(g_73893, NM(567), SITE(110074)), Value((((Jmax(0.0, (I2_73899 - 24.0)) / 60.0) - 0.12) * m3_73895))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t174538, uint32_t(3)); }); set(g_73893, NM(567), t174539, SITE(110075)); t174539; });
double fall3_73902 = ((5.0 * Jpow(num(r4_73897), 1.4)) * num(get(o_73891, NM(1102), SITE(110076))));
(void)({ const Value t174545 = ({ const Value t174540[] = {Value((({ double t174544 = ({ Value t174541 = add(get(g_73893, NM(2910), SITE(110077)), Value(((fall3_73902 / 60.0) * m3_73895))); (num(t174541) - ((Jmax(0.0, (num(T6_73894) - 0.5)) * 0.06) * m3_73895)); }); (t174544 - ((({ Value t174543 = get(g_73893, NM(2910), SITE(110078)); (num(t174543) * num(({ const Value t174542[] = {T6_73894, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t174542, uint32_t(3)); }))); }) * num(dt_73890)) / 22.0)); }) - (truthy(liquid_73898) ? ((liquid_73898 * 0.004) * m3_73895) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t174540, uint32_t(3)); }); set(g_73893, NM(2910), t174545, SITE(110079)); t174545; });
(void)({ const Value t174549 = ({ const Value t174546[] = {({ Value t174548 = get(g_73893, NM(561), SITE(110080)); add(t174548, Value((((((fall3_73902 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t174547[] = {Value((num(T6_73894) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t174547, uint32_t(3)); })) / 25.0)) * num(dt_73890)))); })}; call(G.clamp4_264, undefined, t174546, uint32_t(1)); }); set(g_73893, NM(561), t174549, SITE(110081)); t174549; });
(void)({ const Value t174553 = ({ const Value t174550[] = {({ Value t174552 = get(g_73893, NM(3173), SITE(110082)); add(t174552, Value(((equal(get(self, NM(219), SITE(110083)), TX(12034)) && less(T6_73894, Value(0.0), 0)) ? (num(dt_73890) / 40.0) : ({ double t174551 = ((-num(dt_73890)) / 90.0); (t174551 - ((Jmax(0.0, num(T6_73894)) * num(dt_73890)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t174550, uint32_t(1)); }); set(g_73893, NM(3173), t174553, SITE(110084)); t174553; });
double most2_73903 = (less(get(g_73893, NM(3173), SITE(110086)), Value(0.3), 1) ? 0.34 : (less(get(g_73893, NM(561), SITE(110085)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t174560 = ({ const Value t174554[] = {Value(((less(T6_73894, Value((-0.5)), 0) && less(get(g_73893, NM(3171), SITE(110094)), Value(most2_73903), 1)) ? Jmax(most2_73903, ({ Value t174555 = get(g_73893, NM(3171), SITE(110087)); (num(t174555) - (num(dt_73890) / 40.0)); })) : ({ double t174559 = Jmax(most2_73903, num(get(g_73893, NM(3171), SITE(110088)))); Jmin(t174559, num(({ Value t174558 = get(g_73893, NM(3171), SITE(110089)); add(t174558, Value((less(T6_73894, Value((-0.5)), 0) ? (((less(get(g_73893, NM(767), SITE(110091)), Value(0.04), 1) || less(get(g_73893, NM(3173), SITE(110092)), Value(0.3), 1)) || less(get(g_73893, NM(561), SITE(110093)), Value(0.5), 1)) ? ({ double t174556 = (num(dt_73890) / 80.0); (t174556 * (less(get(g_73893, NM(3173), SITE(110090)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_73890)) / 300.0)) : (((-num(({ const Value t174557[] = {T6_73894, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t174557, uint32_t(3)); }))) * num(dt_73890)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t174554, uint32_t(3)); }); set(g_73893, NM(3171), t174560, SITE(110095)); t174560; });
if ((less(T6_73894, Value((-1.0)), 0) && !truthy(liquid_73898))) {
(void)({ const double t174562 = Jmax(0.0, ({ Value t174561 = get(g_73893, NM(767), SITE(110096)); (num(t174561) - (num(dt_73890) / 200.0)); })); set(g_73893, NM(767), Value(t174562), SITE(110097)); t174562; });
}
{
double u_73904 = ({ double t174567 = (0.96 * num(({ const Value t174563[] = {Value(({ Value t174564 = get(g_73893, NM(561), SITE(110098)); Jmax(num(t174564), (num(get(g_73893, NM(2910), SITE(110099))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t174563, uint32_t(3)); }))); double t174568 = (0.92 * num(({ const Value t174565[] = {get(o_73891, NM(1278), SITE(110100)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t174565, uint32_t(3)); }))); Jmax(Jmax(t174567, t174568), (0.42 * num(({ const Value t174566[] = {get(o_73891, NM(1458), SITE(110101)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t174566, uint32_t(3)); })))); });
(void)({ const double t174571 = (less(Value(u_73904), get(g_73893, NM(1266), SITE(110105)), 1) ? Jmin(u_73904, num(({ Value t174569 = get(g_73893, NM(1266), SITE(110102)); add(t174569, Value((num(dt_73890) / (less(get(self, NM(1155), SITE(110103)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_73904, ({ Value t174570 = get(g_73893, NM(1266), SITE(110104)); (num(t174570) - (num(dt_73890) / 80.0)); }))); set(g_73893, NM(1266), Value(t174571), SITE(110106)); t174571; });
}
(void)({ const Value t174575 = ({ const Value t174572[] = {Value(({ Value t174574 = ({ Value t174573 = get(g_73893, NM(534), SITE(110107)); add(t174573, Value((dry6_73896 ? 0.0 : (less(get(o_73891, NM(534), SITE(110109)), Value(0.15), 1) ? ((num(get(o_73891, NM(534), SITE(110108))) * num(dt_73890)) / 45.0) : ((-num(dt_73890)) / 220.0))))); }); (num(t174574) - ((num(r4_73897) * num(dt_73890)) / 30.0)); }))}; call(G.clamp4_264, undefined, t174572, uint32_t(1)); }); set(g_73893, NM(534), t174575, SITE(110110)); t174575; });
return undefined;
}
// when 75578
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74006 = c[0]; 
return ({ const Value t174817[] = {get(q2_74006, NM(268), SITE(110283)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t174817, uint32_t(3)); });
}
// fly 75661
Value w12025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74059 = c[0]; Value e_74060 = c[1]; 
Value R6_74061 = ({ Value t174941 = G.RATES2_2381; element(t174941, get(e_74060, NM(152), SITE(110421))); }); const Value t174942 = K2_74059; needObject(t174942); Value c2_74062 = get(t174942, NM(186), SITE(110422)); double m3_74063 = ({ Value t174944 = get(K2_74059, NM(116), SITE(110423)); (num(t174944) / num(({ Value t174943 = get(e_74060, NM(493), SITE(110424)); add(t174943, get(K2_74059, NM(587), SITE(110425))); }))); }); Value t_74064 = get(e_74060, NM(174), SITE(110426)); Value x_74065 = ({ const Value t174945 = K2_74059; ({ const Value t174946[] = {get(e_74060, NM(477), SITE(110427)), get(e_74060, NM(493), SITE(110428))}; invoke(t174945, NM(592), SITE(110429), t174946, uint32_t(2)); }); }); double hop2_74066 = (truthy(get(R6_74061, NM(1038), SITE(110435))) ? ({ double t174948 = std::fabs(std::sin(num(({ double t174947 = (num(t_74064) * 2.6); add(Value(t174947), get(e_74060, NM(80), SITE(110430))); })))); (t174948 * num(get(R6_74061, NM(1038), SITE(110431)))); }) : ({ double t174952 = ({ Value t174950 = get(e_74060, NM(140), SITE(110432)); (num(t174950) * (0.8 + (0.35 * num(({ const Value t174949[] = {get(e_74060, NM(80), SITE(110433)), Value(5.0), Value((num(t_74064) * 0.5))}; call(G.noise_269, undefined, t174949, uint32_t(3)); }))))); }); (t174952 + (0.5 * std::sin(num(({ double t174951 = (num(t_74064) * 1.4); add(Value(t174951), get(e_74060, NM(80), SITE(110434))); }))))); }));
if ((less(x_74065, Value((num(get(get(K2_74059, NM(476), SITE(110436)), NM(7), SITE(110437))) - (6.0 * m3_74063))), 0) || less(x_74065, add(get(K2_74059, NM(595), SITE(110438)), Value((6.0 * m3_74063))), 1))) {
return undefined;
}
Value y_74067 = ({ const Value t174953 = K2_74059; ({ const Value t174954[] = {add(({ const Value t174955 = self; ({ const Value t174956[] = {K2_74059, get(e_74060, NM(477), SITE(110439)), get(e_74060, NM(493), SITE(110440))}; invoke(t174955, NM(640), SITE(110441), t174956, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74066))), get(e_74060, NM(493), SITE(110442))}; invoke(t174953, NM(593), SITE(110443), t174954, uint32_t(2)); }); }); Value P15_74068 = Value(function(w12026, "P15", 1, {K2_74059, e_74060, self}, 2)); Value ink2_74069 = get(K2_74059, NM(190), SITE(110444));
if (equal(get(e_74060, NM(152), SITE(110445)), TX(999))) {
{
(void)({ const Value t174958 = ({ const Value t174957[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74068, undefined, t174957, uint32_t(1)); }); set(c2_74062, NM(289), t174958, SITE(110446)); t174958; });
(void)({ const double t174959 = 1.5; set(c2_74062, NM(290), Value(t174959), SITE(110447)); t174959; });
(void)({ const Value t174960 = c2_74062; invoke(t174960, NM(119), SITE(110448), nullptr, uint32_t(0)); });
(void)({ const Value t174961 = K2_74059; ({ const Value t174962[] = {c2_74062, x_74065, y_74067, Value(Jmax(4.0, (0.7 * m3_74063))), Value((num(t_74064) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74064) * 3.0)))), Value(1.0)}; invoke(t174961, NM(1604), SITE(110449), t174962, uint32_t(8)); }); });
(void)({ const Value t174963 = c2_74062; invoke(t174963, NM(291), SITE(110450), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74060, NM(152), SITE(110451)), TX(906))) {
{
(void)({ const Value t174964 = c2_74062; invoke(t174964, NM(35), SITE(110452), nullptr, uint32_t(0)); });
(void)({ const Value t174965 = c2_74062; ({ const Value t174966[] = {x_74065, y_74067}; invoke(t174965, NM(187), SITE(110453), t174966, uint32_t(2)); }); });
(void)({ const Value t174967 = c2_74062; ({ const Value t174968[] = {Value(({ double t174970 = (0.22 * std::sin(num(({ double t174969 = (num(t_74064) * 0.7); add(Value(t174969), get(e_74060, NM(80), SITE(110454))); })))); (t174970 + (0.1 * std::sin((num(t_74064) * 1.9)))); }))}; invoke(t174967, NM(279), SITE(110455), t174968, uint32_t(1)); }); });
(void)({ const Value t174971 = K2_74059; ({ const Value t174972[] = {c2_74062, TX(906), Value(0.0), Value((1.0 * m3_74063)), Value(m3_74063), made(SHAPE(1859), {Value((-num(get(e_74060, NM(169), SITE(110456))))), Value((std::sin((num(t_74064) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74064) * 7.5))))), ({ const Value t174973[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74068, undefined, t174973, uint32_t(1)); }), ({ const Value t174974[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74068, undefined, t174974, uint32_t(1)); }), ({ const Value t174975[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74068, undefined, t174975, uint32_t(1)); }), ({ const Value t174976[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74068, undefined, t174976, uint32_t(1)); }), ({ const Value t174977[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74068, undefined, t174977, uint32_t(1)); }), ink2_74069, Value((num(t_74064) * 1.6)), Value(0.8)})}; invoke(t174971, NM(1605), SITE(110457), t174972, uint32_t(6)); }); });
(void)({ const Value t174978 = c2_74062; invoke(t174978, NM(40), SITE(110458), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t174979 = c2_74062; invoke(t174979, NM(35), SITE(110459), nullptr, uint32_t(0)); });
(void)({ const Value t174980 = c2_74062; ({ const Value t174981[] = {x_74065, y_74067}; invoke(t174980, NM(187), SITE(110460), t174981, uint32_t(2)); }); });
{
Value b_74071 = ({ const Value t174983 = ({ Value t174982 = G.BIG3_2382; element(t174982, get(e_74060, NM(152), SITE(110461))); }); truthy(t174983) ? t174983 : Value(1.0); }); double M7_74072 = (m3_74063 * num(b_74071));
(void)({ const Value t174984 = c2_74062; ({ const Value t174985[] = {Value(M7_74072), Value((-M7_74072))}; invoke(t174984, NM(188), SITE(110462), t174985, uint32_t(2)); }); });
(void)({ const double t174986 = (Jmin(1.0, (M7_74072 / 22.0)) / M7_74072); set(c2_74062, NM(290), Value(t174986), SITE(110463)); t174986; });
}
(void)({ const Value t174988 = ({ const Value t174987 = TX(225); set(c2_74062, NM(325), t174987, SITE(110464)); t174987; }); set(c2_74062, NM(303), t174988, SITE(110465)); t174988; });
(void)({ const Value t174989 = ink2_74069; set(c2_74062, NM(289), t174989, SITE(110466)); t174989; });
(void)({ const Value t174990 = self; const Value t174991 = element(t174990, get(e_74060, NM(152), SITE(110467))); ({ const Value t174992[] = {K2_74059, e_74060, c2_74062, P15_74068, t_74064, Value(m3_74063)}; call(t174991, t174990, t174992, uint32_t(6)); }); });
(void)({ const Value t174993 = c2_74062; invoke(t174993, NM(40), SITE(110468), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174994 = get(R6_74061, NM(2971), SITE(110469)); !truthy(t174994) ? t174994 : Value(less(get(e_74060, NM(493), SITE(110470)), Value(37.0), 1)); }))) {
(void)({ const Value t174995 = K2_74059; ({ const Value t174996[] = {Value(({ Value t174999 = get(e_74060, NM(477), SITE(110471)); (num(t174999) - ({ double t174998 = Jsign(num(({ const Value t174997 = get(e_74060, NM(3209), SITE(110472)); truthy(t174997) ? t174997 : Value(1.0); }))); (t174998 * (2.2 + (0.7 * std::sin((num(t_74064) * 0.8))))); })); })), get(e_74060, NM(493), SITE(110473)), ({ Obj* t175000 = object(5); copyInto(t175000, ({ const Value t175001 = K2_74059; ({ const Value t175002[] = {get(e_74060, NM(80), SITE(110474))}; invoke(t175001, NM(631), SITE(110475), t175002, uint32_t(1)); }); })); t175000->put(NM(496), Value((num(t_74064) * 9.5))); t175000->put(NM(617), Value(true)); t175000->put(NM(370), Value(Jsign(num(({ const Value t175003 = get(e_74060, NM(3209), SITE(110476)); truthy(t175003) ? t175003 : Value(1.0); }))))); t175000->put(NM(214), Value(true)); Value{t175000}; })}; invoke(t174995, NM(505), SITE(110477), t174996, uint32_t(3)); }); });
}
return undefined;
}
// beat 76328
Value w12072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74298 = c[0]; Value t175951 = c[1]; if (t175951.undef()) t175951 = Value(0.0); Value id_74299 = t175951; 
Value r4_74300 = get(here3_74298, NM(489), SITE(111152));
(void)({ const Value t175953 = self; Value t175952 = get(t175953, NM(1912), SITE(111153)); if (t175952.none()) { t175952 = Value(0.0); set(t175953, NM(1912), t175952, SITE(111154)); } t175952; });
return ({ double t175957 = ({ Value t175955 = get(self, NM(1912), SITE(111155)); (num(t175955) * (0.9 + (0.2 * num(({ const Value t175954[] = {id_74299, Value(72.0)}; call(G.hash_268, undefined, t175954, uint32_t(2)); }))))); }); add(Value(t175957), ({ const Value t175956[] = {id_74299, Value(73.0)}; call(G.hash_268, undefined, t175956, uint32_t(2)); })); });
}
// ease5 77484
Value w12160(const Call& c) { Globals& G = *now_; (void)c;     Value u_75340 = c[0]; 
(void)(u_75340 = ({ const Value t177824[] = {u_75340}; call(G.clamp8_2398, undefined, t177824, uint32_t(1)); }));
return Value(({ double t177826 = ({ Value t177825 = u_75340; (num(t177825) * num(u_75340)); }); (t177826 * (3.0 - (2.0 * num(u_75340)))); }));
}
// glow 77674
Value w12182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75440 = c[0]; Value b_75441 = c[1]; Value r4_75442 = c[2]; Value c2_75443 = c[3]; Value al_75444 = c[4]; Value t177978 = c[5]; if (t177978.undef()) t177978 = r4_75442; Value q2_75445 = t177978; 
(void)f2028(get(self, NM(7), SITE(112875)), a2_75440, b_75441, r4_75442, q2_75445, c2_75443, al_75444);
return undefined;
}
// function 77980
Value w12210(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75550 = c.fn->held_()[0];  Value p2_75552 = c[0]; 
(void)({ const Value t178281 = p2_75552; ({ const Value t178282[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t178283 = p2_75552; ({ const Value t178284[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12109)}), listed({Value(0.6), TX(12110)}), listed({Value(1.0), TX(12111)})}; invoke(t178283, NM(127), SITE(113044), t178284, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t178281, NM(61), SITE(113045), t178282, uint32_t(7)); }); });
(void)({ const Value t178285 = p2_75552; ({ const Value t178286[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5932)}; invoke(t178285, NM(61), SITE(113046), t178286, uint32_t(5)); }); });
(void)({ const Value t178287 = p2_75552; ({ const Value t178288[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1840), Value(1.0), Value(0.02)}; invoke(t178287, NM(61), SITE(113047), t178288, uint32_t(7)); }); });
{ double n3_75553 = 0.0;
for (; (n3_75553 < 5.0); (n3_75553 = (n3_75553 + 1.0))) {
(void)({ const Value t178290 = p2_75552; ({ const Value t178291[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75553 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75553 * 0.024)))})}), G.BLACK6_2411, Value(0.007)}; invoke(t178290, NM(117), SITE(113048), t178291, uint32_t(3)); }); });
} }
(void)({ const Value t178292 = p2_75552; ({ const Value t178293[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1829), Value(1.0), Value(0.02)}; invoke(t178292, NM(61), SITE(113049), t178293, uint32_t(7)); }); });
(void)({ const Value t178294 = p2_75552; ({ const Value t178295[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1833), Value(1.0), Value(0.05)}; invoke(t178294, NM(61), SITE(113050), t178295, uint32_t(7)); }); });
(void)({ const Value t178296 = p2_75552; ({ const Value t178297[] = {Value(0.47), Value(0.56), Value(0.13), TX(1832)}; invoke(t178296, NM(171), SITE(113051), t178297, uint32_t(4)); }); });
(void)({ const Value t178298 = p2_75552; ({ const Value t178299[] = {Value(0.47), Value(0.56), Value(0.1), TX(12077), Value(0.0)}; invoke(t178298, NM(171), SITE(113052), t178299, uint32_t(5)); }); });
(void)({ const Value t178300 = p2_75552; ({ const Value t178301[] = {Value(0.47), Value(0.56), Value(function(w12211, "", 1, {}, 2)), Value((truthy(get(s2_75550, NM(220), SITE(113054))) ? (num(get(s2_75550, NM(174), SITE(113053))) * 41.0) : 0.4))}; invoke(t178300, NM(664), SITE(113055), t178301, uint32_t(4)); }); });
(void)({ const Value t178302 = p2_75552; ({ const Value t178303[] = {Value(0.95), Value(0.5), Value(0.045), TX(794)}; invoke(t178302, NM(171), SITE(113056), t178303, uint32_t(4)); }); });
(void)({ const Value t178304 = p2_75552; ({ const Value t178305[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t178306 = get(s2_75550, NM(146), SITE(113057)); !t178306.none() ? t178306 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t178307 = get(s2_75550, NM(146), SITE(113058)); !t178307.none() ? t178307 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2412, Value(0.008)}; invoke(t178304, NM(117), SITE(113059), t178305, uint32_t(3)); }); });
return undefined;
}
// basket 78213
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value p_75659 = c[0]; Value t178680 = c[1]; if (t178680.undef()) t178680 = Value(object()); Value s2_75660 = t178680; 
(void)({ const Value t178681 = p_75659; ({ const Value t178682[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t178681, NM(239), SITE(113256), t178682, uint32_t(3)); }); });
(void)({ const Value t178683 = p_75659; ({ const Value t178684[] = {TX(12182), ({ const Value t178685 = p_75659; ({ const Value t178686[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12183)}), listed({Value(1.0), TX(12184)})}; invoke(t178685, NM(127), SITE(113257), t178686, uint32_t(6)); }); })}; invoke(t178683, NM(550), SITE(113258), t178684, uint32_t(2)); }); });
{ double n3_75661 = 0.0;
for (; (n3_75661 < 9.0); (n3_75661 = (n3_75661 + 1.0))) {
(void)({ const Value t178688 = p_75659; ({ const Value t178689[] = {listed({listed({Value((0.06 + (n3_75661 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_75661 * 0.078))), Value(0.15)})}), TX(12185), Value(0.01)}; invoke(t178688, NM(117), SITE(113259), t178689, uint32_t(3)); }); });
} }
(void)({ const Value t178690 = p_75659; ({ const Value t178691[] = {TX(12186), TX(12187), Value(0.0)}; invoke(t178690, NM(550), SITE(113260), t178691, uint32_t(3)); }); });
if (truthy(get(s2_75660, NM(476), SITE(113261)))) {
{
(void)({ const Value t178692 = p_75659; ({ const Value t178693[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178692, NM(117), SITE(113262), t178693, uint32_t(3)); }); });
(void)({ const Value t178694 = p_75659; ({ const Value t178695[] = {Value(0.68), Value(0.66), Value(function(w12241, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t178694, NM(664), SITE(113263), t178695, uint32_t(4)); }); });
(void)({ const Value t178696 = p_75659; ({ const Value t178697[] = {TX(12188), Value(0.68), Value(0.665), Value(0.085), TX(12189)}; invoke(t178696, NM(174), SITE(113264), t178697, uint32_t(5)); }); });
(void)({ const Value t178698 = p_75659; ({ const Value t178699[] = {TX(4162), Value(0.68), Value(0.575), Value(0.085), TX(12189)}; invoke(t178698, NM(174), SITE(113265), t178699, uint32_t(5)); }); });
}
}
if (truthy(get(s2_75660, NM(653), SITE(113266)))) {
{
(void)({ const Value t178700 = p_75659; ({ const Value t178701[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178700, NM(117), SITE(113267), t178701, uint32_t(3)); }); });
(void)({ const Value t178702 = p_75659; ({ const Value t178703[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12129)}; invoke(t178702, NM(61), SITE(113268), t178703, uint32_t(5)); }); });
(void)({ const Value t178704 = p_75659; ({ const Value t178705[] = {element(get(s2_75660, NM(653), SITE(113269)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3995)}; invoke(t178704, NM(174), SITE(113270), t178705, uint32_t(5)); }); });
(void)({ const Value t178706 = p_75659; ({ const Value t178707[] = {element(get(s2_75660, NM(653), SITE(113271)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4309)}; invoke(t178706, NM(174), SITE(113272), t178707, uint32_t(5)); }); });
}
}
return undefined;
}
// torquecase 78298
Value w12253(const Call& c) { (void)c;     Value p_75702 = c[0]; Value t178824 = c[1]; if (t178824.undef()) t178824 = Value(object()); Value s2_75703 = t178824; 
(void)({ const Value t178825 = p_75702; ({ const Value t178826[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4218), Value(1.0), Value(0.012)}; invoke(t178825, NM(61), SITE(113344), t178826, uint32_t(7)); }); });
if (truthy(get(s2_75703, NM(137), SITE(113345)))) {
{
(void)({ const Value t178827 = p_75702; ({ const Value t178828[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(825)}; invoke(t178827, NM(61), SITE(113346), t178828, uint32_t(5)); }); });
(void)({ const Value t178829 = p_75702; ({ const Value t178830[] = {Value(0.0), Value(0.055), Value(function(w12254, "", 1, {}, 2)), Value(1.2)}; invoke(t178829, NM(664), SITE(113347), t178830, uint32_t(4)); }); });
}
}
if (!equal(get(s2_75703, NM(664), SITE(113348)), Value(0.0))) {
(void)({ const Value t178831 = p_75702; ({ const Value t178832[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4068), Value(0.022)}; invoke(t178831, NM(117), SITE(113349), t178832, uint32_t(3)); }); });
}
return undefined;
}
// state 78568
Value w12297(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 78746
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value m3_75883 = c[0]; 
(void)(G.W3_2494 = m3_75883);
return m3_75883;
}
// mix_ 79658
Value w12389(const Call& c) { (void)c;     Value a2_76291 = c[0]; Value b_76292 = c[1]; Value t_76293 = c[2]; 
return add(a2_76291, Value(((num(b_76292) - num(a2_76291)) * num(t_76293))));
}
// sunFor 80371
Value w12411(const Call& c) { Globals& G = *now_; (void)c;     Value l_76405 = c[0]; 
if (less(l_76405, element(G.LX_2574, 0.0), 2)) {
return Value((-18.0));
}
double a2_76406 = 0.0; double b_76407 = (num(lengthOf(G.LX_2574, SITE(114124))) - 1.0);
if (less(l_76405, ({ Value t180122 = G.LX_2574; element(t180122, b_76407); }), 3)) {
return Value(66.0);
}
while ((({ double t180123 = b_76407; (t180123 - a2_76406); }) > 1.0)) {
{
double m3_76408 = double(i32(({ double t180124 = a2_76406; (t180124 + b_76407); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2574, m3_76408), l_76405, 2)) { (void)(a2_76406 = m3_76408);
 } else { (void)(b_76407 = m3_76408);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180130 = a2_76406; (t180130 + ({ double t180129 = (num(l_76405) - num(({ Value t180125 = G.LX_2574; element(t180125, a2_76406); }))); (t180129 / ({ Value t180128 = ({ Value t180126 = G.LX_2574; element(t180126, b_76407); }); (num(t180128) - num(({ Value t180127 = G.LX_2574; element(t180127, a2_76406); }))); })); })); }))));
}
// gorge 81260
Value w12452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76537 = c[0]; Value X_76538 = c[1]; Value z_76539 = c[2]; Value side8_76540 = c[3]; 
double id_76541 = double(i32(num(get(b_76537, NM(103), SITE(114370)))) | i32(0.0)); double half6_76542 = ({ double t180459 = (num(get(b_76537, NM(85), SITE(114371))) / 2.0); (t180459 + ((num(z_76539) - 60.0) * 0.06)); });
if (({ double t180461 = std::fabs((num(X_76538) - (num(({ Value t180460 = get(b_76537, NM(103), SITE(114372)); add(t180460, get(b_76537, NM(101), SITE(114373))); })) / 2.0))); (t180461 > (((half6_76542 * 2.3) + (0.5 * num(z_76539))) + 70.0)); })) {
return Value(0.0);
}
double sg_76543 = (less(side8_76540, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76544 = (less(side8_76540, Value(0.0), 1) ? Value((num(z_76539) - 13.0)) : z_76539);
Value T6_76545 = ({ const Value t180463 = self; Value t180462 = get(t180463, NM(3250), SITE(114374)); if (!truthy(t180462)) { t180462 = construct(global(NM(679), SITE(114376)), nullptr, uint32_t(0)); set(t180463, NM(3250), t180462, SITE(114375)); } t180462; }); Value t_76546 = ({ const Value t180464 = T6_76545; ({ const Value t180465[] = {Value(({ double t180466 = ((id_76541 * 2.0) + (less(side8_76540, Value(0.0), 1) ? 1.0 : 0.0)); (t180466 + (truthy(side8_76540) ? 0.0 : 0.5)); }))}; invoke(t180464, NM(75), SITE(114377), t180465, uint32_t(1)); }); });
if (!truthy(t_76546)) {
{
if (less(get(T6_76545, NM(111), SITE(114378)), Value(40.0), 1)) {
(void)({ const Value t180467 = T6_76545; invoke(t180467, NM(530), SITE(114379), nullptr, uint32_t(0)); });
}
(void)({ const Value t180468 = T6_76545; ({ const Value t180469[] = {Value(({ double t180470 = ((id_76541 * 2.0) + (less(side8_76540, Value(0.0), 1) ? 1.0 : 0.0)); (t180470 + (truthy(side8_76540) ? 0.0 : 0.5)); })), (t_76546 = Value(array()))}; invoke(t180468, NM(76), SITE(114380), t180469, uint32_t(2)); }); });
}
}
Value u_76547 = (less(z_76539, Value(400.0), 0) ? z_76539 : Value((400.0 + ((num(z_76539) - 400.0) / 6.0)))); double i_76548 = std::floor(num(u_76547)); Value g0_76549 = ({ const Value t180472 = t_76546; const Value t180473 = Value(i_76548); Value t180471 = element(t180472, t180473); if (!truthy(t180471)) { t180471 = ({ const Value t180474 = self; ({ const Value t180475[] = {b_76537, Value(((i_76548 < 400.0) ? i_76548 : (400.0 + ((i_76548 - 400.0) * 6.0)))), side8_76540}; invoke(t180474, NM(3251), SITE(114381), t180475, uint32_t(3)); }); }); put(t180472, t180473, t180471); } t180471; }); Value g1_76550 = ({ const Value t180477 = t_76546; const Value t180478 = Value((i_76548 + 1.0)); Value t180476 = element(t180477, t180478); if (!truthy(t180476)) { t180476 = ({ const Value t180479 = self; ({ const Value t180480[] = {b_76537, Value((((i_76548 + 1.0) < 400.0) ? (i_76548 + 1.0) : (400.0 + ((i_76548 - 399.0) * 6.0)))), side8_76540}; invoke(t180479, NM(3251), SITE(114382), t180480, uint32_t(3)); }); }); put(t180477, t180478, t180476); } t180476; }); double w_76551 = (num(u_76547) - i_76548); double dx_76552 = ({ double t180483 = (num(X_76538) - (num(({ Value t180481 = get(b_76537, NM(103), SITE(114383)); add(t180481, get(b_76537, NM(101), SITE(114384))); })) / 2.0)); (t180483 - num(({ const Value t180482[] = {element(g0_76549, 0.0), element(g1_76550, 0.0), Value(w_76551)}; call(G.mix3_265, undefined, t180482, uint32_t(3)); }))); }); double e_76553 = ((dx_76552 < 0.0) ? 1.0 : 4.0);
Value wide4_76554 = ({ const Value t180484[] = {element(g0_76549, e_76553), element(g1_76550, e_76553), Value(w_76551)}; call(G.mix3_265, undefined, t180484, uint32_t(3)); }); Value floor9_76555 = ({ const Value t180485[] = {element(g0_76549, (e_76553 + 1.0)), element(g1_76550, (e_76553 + 1.0)), Value(w_76551)}; call(G.mix3_265, undefined, t180485, uint32_t(3)); }); Value pow_76556 = ({ const Value t180486[] = {element(g0_76549, (e_76553 + 2.0)), element(g1_76550, (e_76553 + 2.0)), Value(w_76551)}; call(G.mix3_265, undefined, t180486, uint32_t(3)); }); double n3_76557 = ((1730.0 + ((dx_76552 < 0.0) ? 0.0 : 10.0)) + sg_76543); double lz_76558 = std::log(Jmax(20.0, num(zz_76544))); Value near15_76559 = ({ const Value t180487[] = {zz_76544, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t180487, uint32_t(3)); }); double t__76560 = (1.0 - ((std::fabs(dx_76552) + ({ Value t180492 = ({ const Value t180488[] = {zz_76544, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t180488, uint32_t(3)); }); (num(t180492) * ({ double t180491 = (2.8 * num(({ const Value t180489[] = {Value(id_76541), Value((n3_76557 + 18.0)), Value((num(zz_76544) / 13.0))}; call(G.noise_269, undefined, t180489, uint32_t(3)); }))); (t180491 + (1.7 * num(({ const Value t180490[] = {Value(id_76541), Value((n3_76557 + 19.0)), Value((num(zz_76544) / 5.5))}; call(G.noise_269, undefined, t180490, uint32_t(3)); })))); })); })) / num(wide4_76554))); double lip_76561 = ((less(get(b_76537, NM(718), SITE(114386)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114387)), NM(104), SITE(114388)), NM(80), SITE(114389)), TX(48))) ? 0.0 : ({ double t180498 = ({ double t180497 = ({ Value t180495 = ({ const Value t180493[] = {zz_76544, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t180493, uint32_t(3)); }); (num(t180495) * (1.0 - num(({ const Value t180494[] = {zz_76544, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t180494, uint32_t(3)); })))); }); (t180497 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t180496[] = {Value(id_76541), Value((n3_76557 + 20.0)), Value((num(zz_76544) / 10.0))}; call(G.noise_269, undefined, t180496, uint32_t(3)); })))))); }); (t180498 / num(get(b_76537, NM(718), SITE(114385)))); }));
if ((t__76560 <= 0.0)) {
{
double q2_76577 = (1.0 + ((t__76560 * num(wide4_76554)) / 15.0));
return Value(((q2_76577 > 0.0) ? ((lip_76561 * q2_76577) * q2_76577) : 0.0));
}
}
double arm3_76562 = ({ double t180504 = (Jhypot(num(({ const Value t180499[] = {Value(id_76541), Value((n3_76557 + 2.0)), Value(({ double t180502 = ((lz_76558 * 2.9) + (1.5 * num(({ const Value t180500[] = {Value(id_76541), Value((n3_76557 + 11.0)), Value((lz_76558 * 1.35))}; call(G.noise_269, undefined, t180500, uint32_t(3)); })))); (t180502 + (0.22 * num(({ const Value t180501[] = {Value(id_76541), Value((n3_76557 + 3.0)), Value((num(X_76538) / 26.0))}; call(G.noise_269, undefined, t180501, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t180499, uint32_t(3)); })), 0.16) - 0.16); (t180504 - (0.3 * (1.0 - num(({ const Value t180503[] = {Value(t__76560), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t180503, uint32_t(3)); }))))); }); double r4_76563 = (arm3_76562 / (0.21 + (0.12 * t__76560))); double g_76564 = ({ double t180507 = (std::exp(((-r4_76563) * r4_76563)) * num(near15_76559)); (t180507 * (0.12 + (0.95 * num(({ const Value t180505[] = {({ const Value t180506[] = {Value(id_76541), Value((n3_76557 + 9.0)), Value((lz_76558 * 2.3))}; call(G.noise_269, undefined, t180506, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t180505, uint32_t(3)); }))))); }); Value v_76565 = ({ const Value t180508[] = {Value(({ double t180509 = (t__76560 + (((((0.42 * g_76564) - (0.06 * num(near15_76559))) * t__76560) * (1.0 - t__76560)) * 2.0)); (t180509 / (1.0 - num(floor9_76555))); }))}; call(G.clamp4_264, undefined, t180508, uint32_t(1)); });
bool dry6_76566 = equal(get(get(get(self, NM(4), SITE(114390)), NM(104), SITE(114391)), NM(80), SITE(114392)), TX(48));
if (((dry6_76566 && less(get(b_76537, NM(718), SITE(114393)), Value(5.0), 1)) && less(near15_76559, Value(0.99), 1))) {
{
double y2_76578 = Jmax(0.0, ({ double t180511 = ((((t__76560 * num(wide4_76554)) * 0.9) + (7.0 * g_76564)) - 1.5); (t180511 + (1.2 * num(({ const Value t180510[] = {Value(id_76541), Value((n3_76557 + 6.0)), Value((num(X_76538) / 14.0)), Value((num(z_76539) / 17.0))}; call(G.noise2_270, undefined, t180510, uint32_t(4)); })))); })); Value D11_76579 = get(b_76537, NM(718), SITE(114394)); double k2_76580 = (0.66 + (0.06 * num(({ const Value t180512[] = {Value(id_76541), Value((n3_76557 + 14.0)), Value((lz_76558 * 5.0))}; call(G.noise_269, undefined, t180512, uint32_t(3)); }))));
double cut3_76581 = ({ double t180519 = ({ double t180514 = (0.46 * num(D11_76579)); Jmin(t180514, (3.0 + (1.6 * num(({ const Value t180513[] = {Value(id_76541), Value((n3_76557 + 20.0)), Value((lz_76558 * 7.0))}; call(G.noise_269, undefined, t180513, uint32_t(3)); }))))); }); (t180519 * num(({ const Value t180515[] = {({ Value t180518 = ({ const Value t180516[] = {Value(id_76541), Value((n3_76557 + 21.0)), Value((lz_76558 * 4.3))}; call(G.noise_269, undefined, t180516, uint32_t(3)); }); add(t180518, Value((0.35 * num(({ const Value t180517[] = {Value(id_76541), Value((n3_76557 + 22.0)), Value((lz_76558 * 15.0))}; call(G.noise_269, undefined, t180517, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t180515, uint32_t(3)); }))); });
double h5_76582 = ((cut3_76581 * num(({ const Value t180520[] = {Value(y2_76578), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t180520, uint32_t(3)); }))) + (Jmax(0.0, (y2_76578 - 1.0)) * k2_76580));
if (less(D11_76579, Value(34.0), 1)) {
{
double A3_76584 = (num(D11_76579) * (0.45 + (0.06 * num(({ const Value t180521[] = {Value(id_76541), Value((n3_76557 + 16.0)), Value((lz_76558 * 2.0))}; call(G.noise_269, undefined, t180521, uint32_t(3)); }))))); double bench2_76585 = (9.0 + (5.0 * num(({ const Value t180522[] = {Value(id_76541), Value((n3_76557 + 17.0)), Value((lz_76558 * 4.0))}; call(G.noise_269, undefined, t180522, uint32_t(3)); }))));
if ((h5_76582 > A3_76584)) {
(void)(h5_76582 = ((A3_76584 + (Jmax(0.0, ((y2_76578 - (A3_76584 / k2_76580)) - bench2_76585)) * k2_76580)) + (0.06 * Jmin(bench2_76585, (y2_76578 - (A3_76584 / k2_76580))))));
}
}
}
(void)({ const double t180523 = 0.0; set(self, NM(3252), Value(t180523), SITE(114395)); t180523; });
double q2_76583 = (h5_76582 / num(D11_76579));
return Value(((q2_76583 < 0.86) ? q2_76583 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76583 - 0.86)) / 0.14)))))));
}
}
double edge7_76567 = (({ double t180524 = (num(v_76565) * num(v_76565)); (t180524 / num(add(v_76565, Value(0.15)))); }) * 1.15);
Value f3_76568 = Value((1.0 - Jpow((1.0 - edge7_76567), num(pow_76556))));
if (less(get(b_76537, NM(718), SITE(114396)), Value((dry6_76566 ? 9.0 : 18.0)), 1)) {
{
double H7_76586 = (dry6_76566 ? 11.0 : 19.0); double T03_76587 = ((dx_76552 < 0.0) ? 7.0 : 14.0); Value s2_76589 = ({ double t180527 = (({ Value t180525 = f3_76568; (num(t180525) * num(get(b_76537, NM(718), SITE(114397)))); }) / H7_76586); add(Value(t180527), ({ const Value t180526[] = {element(g0_76549, T03_76587), element(g1_76550, T03_76587), Value(w_76551)}; call(G.mix3_265, undefined, t180526, uint32_t(3)); })); }); double i2_76590 = std::floor(num(s2_76589)); double u2_76591 = (num(s2_76589) - i2_76590); double k2_76592 = ({ double t180531 = (num(near15_76559) * num((dry6_76566 ? Value((1.0 - num(({ const Value t180528[] = {zz_76544, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t180528, uint32_t(3)); })))) : ({ const Value t180529[] = {get(b_76537, NM(718), SITE(114398)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t180529, uint32_t(3)); })))); (t180531 * (1.0 - num(({ const Value t180530[] = {f3_76568, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t180530, uint32_t(3)); })))); });
if ((k2_76592 > 0.0)) {
(void)(f3_76568 = ({ Value t180540 = f3_76568; add(t180540, Value(({ double t180539 = (({ double t180538 = (k2_76592 * num(({ const Value t180532[] = {({ const Value t180533[] = {element(g0_76549, f12453(i2_76590, T03_76587)), element(g1_76550, f12453(i2_76590, T03_76587)), Value(w_76551)}; call(G.mix3_265, undefined, t180533, uint32_t(3)); }), ({ const Value t180534[] = {element(g0_76549, f12453((i2_76590 + 1.0), T03_76587)), element(g1_76550, f12453((i2_76590 + 1.0), T03_76587)), Value(w_76551)}; call(G.mix3_265, undefined, t180534, uint32_t(3)); }), ({ const Value t180535[] = {Value(u2_76591), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t180535, uint32_t(3)); })}; call(G.mix3_265, undefined, t180532, uint32_t(3)); }))); (t180538 * (num((dry6_76566 ? ({ const Value t180536[] = {Value(u2_76591), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t180536, uint32_t(3)); }) : ({ const Value t180537[] = {Value(u2_76591), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t180537, uint32_t(3)); }))) - u2_76591)); }) * H7_76586); (t180539 / num(get(b_76537, NM(718), SITE(114399)))); }))); }));
}
}
}
double mid6_76569 = ({ double t180541 = (4.0 * num(f3_76568)); (t180541 * (1.0 - num(f3_76568))); });
(void)(f3_76568 = ({ const Value t180542[] = {Value(({ double t180554 = ({ Value t180550 = ({ Value t180546 = f3_76568; add(t180546, Value((mid6_76569 * ({ double t180545 = (0.1 * num(({ const Value t180543[] = {Value(id_76541), Value((n3_76557 + 6.0)), Value((dx_76552 / 12.0)), Value((num(z_76539) / 34.0))}; call(G.noise2_270, undefined, t180543, uint32_t(4)); }))); (t180545 + (0.05 * num(({ const Value t180544[] = {Value(id_76541), Value((n3_76557 + 7.0)), Value((dx_76552 / 9.0)), Value((num(z_76539) / 27.0))}; call(G.noise2_270, undefined, t180544, uint32_t(4)); })))); })))); }); (num(t180550) - ({ double t180549 = ((0.16 * g_76564) * num(({ const Value t180547[] = {v_76565, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t180547, uint32_t(3)); }))); (t180549 * (1.0 - num(({ const Value t180548[] = {v_76565, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t180548, uint32_t(3)); })))); })); }); (t180554 - ({ double t180553 = (0.025 * num(add(Value(1.0), ({ const Value t180551[] = {Value(id_76541), Value((n3_76557 + 8.0)), Value((num(X_76538) / 17.0)), Value((num(z_76539) / 23.0))}; call(G.noise2_270, undefined, t180551, uint32_t(4)); })))); (t180553 * num(({ const Value t180552[] = {v_76565, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t180552, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t180542, uint32_t(1)); }));
(void)({ const double t180555 = 0.0; set(self, NM(3252), Value(t180555), SITE(114400)); t180555; });
if (truthy(({ const Value t180557 = ({ const bool t180556 = less(get(b_76537, NM(718), SITE(114401)), Value(18.0), 0); t180556 ? Value(t180556) : get(b_76537, NM(137), SITE(114402)); }); truthy(t180557) ? t180557 : Value(less(near15_76559, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76568), lip_76561));
}
double some2_76570 = (num(({ const Value t180558[] = {add(({ Value t180561 = ({ const Value t180559[] = {Value(id_76541), Value((n3_76557 + 13.0)), Value(((lz_76558 * 3.1) + 5.0))}; call(G.noise_269, undefined, t180559, uint32_t(3)); }); add(t180561, Value((0.5 * num(({ const Value t180560[] = {Value(id_76541), Value((n3_76557 + 14.0)), Value((lz_76558 * 8.7))}; call(G.noise_269, undefined, t180560, uint32_t(3)); }))))); }), Value((0.8 * (g_76564 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t180558, uint32_t(3)); })) * num(near15_76559)); double out10_76571 = Jmin(14.0, Jmax(0.0, ((num(floor9_76555) * num(wide4_76554)) - 9.0))); Value y_76572 = ({ Value t180566 = ({ double t180564 = ({ double t180562 = (num(wide4_76554) * (1.0 - num(floor9_76555))); (t180562 - (t__76560 * num(wide4_76554))); }); add(Value(t180564), ({ const Value t180563[] = {Value((-26.0)), Value(out10_76571), Value(some2_76570)}; call(G.mix3_265, undefined, t180563, uint32_t(3)); })); }); add(t180566, Value((1.6 * num(({ const Value t180565[] = {Value(id_76541), Value((n3_76557 + 15.0)), Value((num(X_76538) / 9.0)), Value((num(z_76539) / 11.0))}; call(G.noise2_270, undefined, t180565, uint32_t(4)); }))))); });
if (less(y_76572, Value(0.0), 2)) {
return Value(Jmax(num(f3_76568), lip_76561));
}
double h4_76573 = ({ double t180567 = (0.62 * num(y_76572)); (t180567 + ((0.0022 * num(y_76572)) * num(y_76572))); }); double hw_76574 = ({ double t180568 = (1.0 - num(f3_76568)); (t180568 * num(get(b_76537, NM(718), SITE(114403)))); });
if (((h4_76573 <= (hw_76574 - 1.5)) || (h4_76573 > ((0.55 * num(get(b_76537, NM(718), SITE(114404)))) + 6.0)))) {
return Value(Jmax(num(f3_76568), lip_76561));
}
Value k_76575 = ({ const Value t180569[] = {Value((h4_76573 - hw_76574)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t180569, uint32_t(3)); }); double top3_76576 = (1.0 - num(({ const Value t180570[] = {Value(h4_76573), Value((0.4 * num(get(b_76537, NM(718), SITE(114405))))), Value((0.55 * num(get(b_76537, NM(718), SITE(114406)))))}; call(G.ease_267, undefined, t180570, uint32_t(3)); })));
(void)({ const double t180575 = ({ double t180574 = ({ double t180572 = (num(k_76575) * top3_76576); (t180572 * num(({ const Value t180571[] = {y_76572, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t180571, uint32_t(3)); }))); }); (t180574 * (1.0 - num(({ const Value t180573[] = {zz_76544, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t180573, uint32_t(3)); })))); }); set(self, NM(3252), Value(t180575), SITE(114407)); t180575; });
return ((h4_76573 > hw_76574) ? Value((1.0 - ({ Value t180577 = ({ const Value t180576[] = {Value(hw_76574), Value(h4_76573), Value(top3_76576)}; call(G.mix3_265, undefined, t180576, uint32_t(3)); }); (num(t180577) / num(get(b_76537, NM(718), SITE(114408)))); }))) : f3_76568);
}
// function 87235
Value w12564(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77349 = c.fn->held_()[0]; const Value l_77350 = c.fn->held_()[1]; const Value d_77348 = c.fn->held_()[2]; const Value i_77333 = c.fn->held_()[3];  const Value t182358 = listOf(c[0]); Value a2_77356 = element(t182358, 0.0); Value b_77357 = element(t182358, 1.0); Value e_77358 = c[1]; 
const Value t182360 = listOf(element(at19_77349, ({ double t182359 = (num(lengthOf(at19_77349, SITE(115469))) - 1.0); Jmin(t182359, num(add(e_77358, Value(1.0)))); }))); Value a22_77359 = element(t182360, 0.0); Value b2_77360 = element(t182360, 1.0);
{ double q2_77361 = 0.0;
for (; (q2_77361 < 4.0); (q2_77361 = (q2_77361 + 1.0))) {
{
double u_77362 = (q2_77361 / 4.0);
(void)({ const Value t182362 = l_77350; ({ const Value t182363[] = {listed({Value((num(d_77348) * num(({ Value t182367 = ({ const Value t182364[] = {a2_77356, a22_77359, Value(u_77362)}; call(G.mix3_265, undefined, t182364, uint32_t(3)); }); add(t182367, Value((9.0 * (num(({ const Value t182365[] = {get(i_77333, NM(492), SITE(115470)), Value(({ double t182366 = (num(e_77358) * 4.0); (t182366 + q2_77361); })), d_77348}; call(G.hash_268, undefined, t182365, uint32_t(3)); })) - 0.5)))); })))), ({ Value t182371 = ({ const Value t182368[] = {b_77357, b2_77360, Value(u_77362)}; call(G.mix3_265, undefined, t182368, uint32_t(3)); }); add(t182371, Value((less(b_77357, Value(0.0), 1) ? (26.0 * (num(({ const Value t182369[] = {get(i_77333, NM(492), SITE(115471)), Value(({ double t182370 = (num(e_77358) * 4.0); (t182370 + q2_77361); })), add(d_77348, Value(7.0))}; call(G.hash_268, undefined, t182369, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t182362, NM(2), SITE(115472), t182363, uint32_t(1)); }); });
}
} }
return undefined;
}
// bath 88416
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value e_78077 = c[0]; 
return ({ const bool t184067 = (less(get(e_78077, NM(614), SITE(116550)), Value(160.0), 1) && less(get(e_78077, NM(614), SITE(116551)), Value(250.0), 0)); !t184067 ? Value(t184067) : ({ const Value t184066[] = {e_78077}; call(G.day2_2774, undefined, t184066, uint32_t(1)); }); });
}
// skischool 89111
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78384 = c[0]; Value q2_78385 = c[1]; Value T6_78386 = c[2]; 
if ((!truthy(({ const Value t184663[] = {K2_78384}; call(G.snowy3_2791, undefined, t184663, uint32_t(1)); })) || !truthy(({ const Value t184664[] = {K2_78384}; call(G.out4_2789, undefined, t184664, uint32_t(1)); })))) {
return undefined;
}
Value g_78387 = ({ const Value t184665[] = {K2_78384, Value(16.0), Value(0.7), Value((num(({ const Value t184666 = T6_78386; ({ const Value t184667[] = {Value(1.0)}; invoke(t184666, NM(61), SITE(116934), t184667, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184665, uint32_t(4)); });
{ double e_78388 = 0.0;
for (; (e_78388 < 7.0); (e_78388 = (e_78388 + 1.0))) {
{
double X_78389 = ({ Value t184671 = ({ Value t184669 = get(q2_78385, NM(103), SITE(116935)); add(t184669, get(g_78387, NM(7), SITE(116936))); }); (num(t184671) - (({ Value t184670 = get(g_78387, NM(370), SITE(116937)); (num(t184670) * e_78388); }) * 1.5)); }); const Value t184674 = listOf(({ const Value t184672 = T6_78386; ({ const Value t184673[] = {Value(X_78389)}; invoke(t184672, NM(81), SITE(116938), t184673, uint32_t(1)); }); })); Value x_78390 = element(t184674, 0.0); Value y_78391 = element(t184674, 1.0); const Value t184675 = K2_78384; needObject(t184675); Value c2_78392 = get(t184675, NM(186), SITE(116939));
(void)({ const Value t184676 = c2_78392; invoke(t184676, NM(119), SITE(116940), nullptr, uint32_t(0)); });
(void)({ const Value t184677 = c2_78392; ({ const Value t184678[] = {Value((num(x_78390) - (0.6 * num(get(T6_78386, NM(302), SITE(116941)))))), y_78391}; invoke(t184677, NM(326), SITE(116942), t184678, uint32_t(2)); }); });
(void)({ const Value t184679 = c2_78392; ({ const Value t184680[] = {add(x_78390, Value((0.65 * num(get(T6_78386, NM(302), SITE(116943)))))), y_78391}; invoke(t184679, NM(276), SITE(116944), t184680, uint32_t(2)); }); });
(void)({ const Value t184683 = ({ const Value t184681 = T6_78386; ({ const Value t184682[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t184681, NM(204), SITE(116945), t184682, uint32_t(1)); }); }); set(c2_78392, NM(289), t184683, SITE(116946)); t184683; });
(void)({ const double t184684 = 1.4; set(c2_78392, NM(290), Value(t184684), SITE(116947)); t184684; });
(void)({ const Value t184685 = c2_78392; invoke(t184685, NM(291), SITE(116948), nullptr, uint32_t(0)); });
(void)({ const Value t184686 = K2_78384; ({ const Value t184687[] = {Value(X_78389), get(q2_78385, NM(493), SITE(116949)), (truthy(e_78388) ? ({ Obj* t184688 = object(7); copyInto(t184688, ({ const Value t184689 = K2_78384; ({ const Value t184690[] = {({ Value t184691 = get(q2_78385, NM(495), SITE(116950)); add(t184691, Value(e_78388)); })}; invoke(t184689, NM(631), SITE(116951), t184690, uint32_t(1)); }); })); t184688->put(NM(152), Value(0.6)); t184688->put(NM(297), Value(1.0)); t184688->put(NM(469), ({ Value t184692 = listed({TX(12480), TX(12481), TX(12489)}); element(t184692, Jmod(e_78388, 3.0)); })); t184688->put(NM(460), TX(12490)); t184688->put(NM(370), get(g_78387, NM(370), SITE(116952))); t184688->put(NM(361), TX(1413)); Value{t184688}; }) : ({ Obj* t184693 = object(5); copyInto(t184693, ({ const Value t184694 = K2_78384; ({ const Value t184695[] = {get(q2_78385, NM(495), SITE(116953))}; invoke(t184694, NM(631), SITE(116954), t184695, uint32_t(1)); }); })); t184693->put(NM(460), TX(12491)); t184693->put(NM(370), get(g_78387, NM(370), SITE(116955))); t184693->put(NM(297), Value(3.0)); t184693->put(NM(469), TX(12491)); Value{t184693}; }))}; invoke(t184686, NM(505), SITE(116956), t184687, uint32_t(3)); }); });
}
} }
return undefined;
}
// mustangs 90902
Value w12928(const Call& c) { (void)c;     Value K2_79167 = c[0]; Value q2_79168 = c[1]; Value T6_79169 = c[2]; 
(void)({ const Value t186882 = K2_79167; ({ const Value t186883[] = {q2_79168, TX(1431), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186884 = T6_79169; ({ const Value t186885[] = {Value(1.0)}; invoke(t186884, NM(61), SITE(118268), t186885, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12513), TX(1022)}), listed({TX(12515), TX(12546)}), listed({TX(12514), TX(903)}), listed({TX(12547), TX(12548)}), listed({TX(12549), TX(1022)})})})}; invoke(t186882, NM(1570), SITE(118269), t186883, uint32_t(3)); }); });
return undefined;
}
// nap 90964
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79233 = c[0]; Value q2_79234 = c[1]; Value T6_79235 = c[2]; 
Value P15_79236 = ({ const Value t187014[] = {K2_79233, q2_79234, T6_79235}; call(G.straight2_2864, undefined, t187014, uint32_t(3)); });
(void)({ const Value t187015 = T6_79235; ({ const Value t187016[] = {get(T6_79235, NM(7), SITE(118371)), get(T6_79235, NM(8), SITE(118372)), Value(0.9)}; invoke(t187015, NM(239), SITE(118373), t187016, uint32_t(3)); }); });
(void)({ const Value t187017[] = {K2_79233, P15_79236, Value((-0.3)), Value(Jmod(num(get(q2_79234, NM(495), SITE(118374))), 71.0))}; call(G.sleeper_2868, undefined, t187017, uint32_t(4)); });
if (less(({ const Value t187018 = T6_79235; ({ const Value t187019[] = {Value(3.0)}; invoke(t187018, NM(61), SITE(118375), t187019, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187020[] = {K2_79233, P15_79236, Value(2.0), get(q2_79234, NM(495), SITE(118376))}; call(G.lyingDog_2869, undefined, t187020, uint32_t(4)); });
}
if (less(({ const Value t187021 = T6_79235; ({ const Value t187022[] = {Value(4.0)}; invoke(t187021, NM(61), SITE(118377), t187022, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187023 = P15_79236; ({ const Value t187024[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187025 = T6_79235; ({ const Value t187026[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187025, NM(204), SITE(118378), t187026, uint32_t(1)); }); })}; invoke(t187023, NM(562), SITE(118379), t187024, uint32_t(2)); }); });
(void)({ const Value t187027 = P15_79236; ({ const Value t187028[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79235, NM(190), SITE(118380)), Value(0.8)}; invoke(t187027, NM(210), SITE(118381), t187028, uint32_t(3)); }); });
(void)({ const Value t187029 = P15_79236; ({ const Value t187030[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187031 = T6_79235; ({ const Value t187032[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187031, NM(204), SITE(118382), t187032, uint32_t(1)); }); })}; invoke(t187029, NM(476), SITE(118383), t187030, uint32_t(5)); }); });
}
}
return undefined;
}
// function 91207
Value w12969(const Call& c) { (void)c;   const Value k_79403 = c.fn->held_()[0];  Value q2_79409 = c[0]; 
return Value(equal(q2_79409, k_79403));
}
// function 91439
Value w12988(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79468 = c.fn->held_()[0]; const Value off3_79467 = c.fn->held_()[1]; const Value b_79464 = c.fn->held_()[2]; const double on14_79466 = num(c.fn->held_()[3]);  Value q2_79471 = c[0]; Value i_79472 = c[1]; 
return ({ const Value t187731[] = {({ const Value t187732[] = {q2_79471, element(dry6_79468, i_79472), ({ const Value t187733[] = {off3_79467}; call(G.clamp4_264, undefined, t187733, uint32_t(1)); })}; call(G.mix3_265, undefined, t187732, uint32_t(3)); }), element(b_79464, i_79472), Value(on14_79466)}; call(G.mix3_265, undefined, t187731, uint32_t(3)); });
}
// function 92022
Value w13037(const Call& c) { (void)c;   const Value q2_79698 = c.fn->held_()[0];  Value o_79701 = c[0]; 
return Value(((std::fabs(({ Value t188022 = get(o_79701, NM(103), SITE(118941)); (num(t188022) - num(get(q2_79698, NM(103), SITE(118942)))); })) < 170.0) || ({ Value t188023 = get(o_79701, NM(478), SITE(118943)); equal(t188023, get(q2_79698, NM(478), SITE(118944))); })));
}
// function 92886
Value w13091(const Call& c) { (void)c;   const Value K2_79834 = c.fn->held_()[0]; const Value k_79835 = c.fn->held_()[1];  Value X_79836 = c[0]; 
return ({ const Value t188225 = get(K2_79834, NM(500), SITE(119078)); ({ const Value t188226[] = {X_79836, Value(function(w13092, "", 1, {k_79835}, 2))}; invoke(t188225, NM(267), SITE(119079), t188226, uint32_t(2)); }); });
}
// rockdome 93586
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80080 = c[0]; Value i_80081 = c[1]; Value T6_80082 = c[2]; 
Value P15_80083 = ({ const Value t188663[] = {K2_80080, T6_80082, made(SHAPE(1565), {({ const Value t188664 = K2_80080; ({ const Value t188665[] = {Value(0.62), get(T6_80082, NM(302), SITE(119320))}; invoke(t188664, NM(34), SITE(119321), t188665, uint32_t(2)); }); }), Value((less(({ const Value t188666 = T6_80082; ({ const Value t188667[] = {Value(1.0)}; invoke(t188666, NM(61), SITE(119322), t188667, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188663, uint32_t(3)); }); Value s2_80084 = get(i_80081, NM(492), SITE(119323)); Value l_80085 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80087 = 0.0;
for (; (e_80087 <= 18.0); (e_80087 = (e_80087 + 1.0))) {
{
double u_80088 = (e_80087 / 18.0);
(void)({ const Value t188669 = l_80085; ({ const Value t188670[] = {listed({Value(((-74.0) + (150.0 * u_80088))), Value(({ double t188673 = ((52.0 * Jpow(std::sin((M_PI * ((u_80088 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t188671[] = {s2_80084, Value(double(i32(e_80087) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t188671, uint32_t(2)); }))))); (t188673 + (2.0 * num(({ const Value t188672[] = {s2_80084, Value(e_80087), Value(3.0)}; call(G.hash_268, undefined, t188672, uint32_t(3)); })))); }))})}; invoke(t188669, NM(2), SITE(119324), t188670, uint32_t(1)); }); });
}
} }
(void)({ const Value t188674 = l_80085; ({ const Value t188675[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t188674, NM(2), SITE(119325), t188675, uint32_t(2)); }); });
(void)({ const Value t188676 = P15_80083; ({ const Value t188677[] = {l_80085, ({ const Value t188678 = K2_80080; ({ const Value t188679[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t188678, NM(584), SITE(119326), t188679, uint32_t(2)); }); })}; invoke(t188676, NM(562), SITE(119327), t188677, uint32_t(2)); }); });
(void)({ const Value t188680[] = {K2_80080, P15_80083, l_80085, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_2991, undefined, t188680, uint32_t(5)); });
Value c2_80086 = Value(array());
{ double e_80089 = 0.0;
for (; (e_80089 < 7.0); (e_80089 = (e_80089 + 1.0))) {
{
double a2_80090 = ({ double t188683 = ((-56.0) + (e_80089 * 18.0)); (t188683 + (8.0 * num(({ const Value t188682[] = {s2_80084, Value(e_80089), Value(5.0)}; call(G.hash_268, undefined, t188682, uint32_t(3)); })))); }); double top3_80091 = (44.0 * std::cos((a2_80090 / 60.0)));
(void)({ const Value t188684 = c2_80086; ({ const Value t188685[] = {listed({listed({Value(a2_80090), Value(top3_80091)}), listed({Value((a2_80090 + (3.0 * (num(({ const Value t188686[] = {s2_80084, Value(e_80089), Value(6.0)}; call(G.hash_268, undefined, t188686, uint32_t(3)); })) - 0.5)))), Value((top3_80091 * 0.55))}), listed({Value((a2_80090 + (6.0 * (num(({ const Value t188687[] = {s2_80084, Value(e_80089), Value(7.0)}; call(G.hash_268, undefined, t188687, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t188684, NM(2), SITE(119328), t188685, uint32_t(1)); }); });
}
} }
(void)({ const Value t188688 = P15_80083; ({ const Value t188689[] = {c2_80086, ({ const Value t188690 = K2_80080; ({ const Value t188691[] = {get(get(K2_80080, NM(207), SITE(119329)), NM(104), SITE(119330)), Value(0.36)}; invoke(t188690, NM(555), SITE(119331), t188691, uint32_t(2)); }); }), Value(1.0)}; invoke(t188688, NM(210), SITE(119332), t188689, uint32_t(3)); }); });
(void)({ const Value t188692 = P15_80083; ({ const Value t188693[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t188694 = K2_80080; ({ const Value t188695[] = {get(get(K2_80080, NM(207), SITE(119333)), NM(104), SITE(119334)), Value(0.22)}; invoke(t188694, NM(555), SITE(119335), t188695, uint32_t(2)); }); }), Value(0.9)}; invoke(t188692, NM(210), SITE(119336), t188693, uint32_t(3)); }); });
{ double e_80092 = 0.0;
for (; (e_80092 < 9.0); (e_80092 = (e_80092 + 1.0))) {
(void)({ const Value t188697[] = {K2_80080, P15_80083, Value(({ double t188699 = ((-78.0) + (e_80092 * 19.0)); (t188699 + (6.0 * num(({ const Value t188698[] = {s2_80084, Value(e_80092), Value(9.0)}; call(G.hash_268, undefined, t188698, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t188700[] = {s2_80084, Value(e_80092), Value(10.0)}; call(G.hash_268, undefined, t188700, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t188701[] = {s2_80084, Value(e_80092), Value(11.0)}; call(G.hash_268, undefined, t188701, uint32_t(3)); }))))), add(s2_80084, Value((e_80092 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2989, undefined, t188697, uint32_t(8)); });
} }
if (truthy(({ const Value t188703 = ({ const Value t188702[] = {K2_80080}; call(G.day6_2979, undefined, t188702, uint32_t(1)); }); !truthy(t188703) ? t188703 : Value(less(get(P15_80083, NM(302), SITE(119337)), Value(0.55), 1)); }))) {
{ double e_80093 = 0.0;
for (; (e_80093 < 2.0); (e_80093 = (e_80093 + 1.0))) {
{
double b_80094 = ({ double t188706 = (14.0 + (e_80093 * 13.0)); (t188706 + (3.0 * std::sin(({ double t188705 = (num(get(K2_80080, NM(502), SITE(119338))) * 0.05); (t188705 + e_80093); })))); }); double a2_80095 = ((-20.0) + (e_80093 * 2.0));
(void)({ const Value t188707 = P15_80083; ({ const Value t188708[] = {listed({listed({listed({Value(a2_80095), Value(b_80094)}), listed({Value((a2_80095 + 0.3)), Value((b_80094 + 1.5))})})}), (truthy(e_80093) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t188707, NM(210), SITE(119339), t188708, uint32_t(3)); }); });
(void)({ const Value t188709 = P15_80083; ({ const Value t188710[] = {listed({listed({listed({Value(a2_80095), Value((b_80094 + 1.4))}), listed({Value((a2_80095 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t188709, NM(210), SITE(119340), t188710, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// volcano 93871
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80265 = c[0]; Value i_80266 = c[1]; Value T6_80267 = c[2]; 
Value P15_80268 = ({ const Value t189192[] = {K2_80265, T6_80267}; call(G.kit3_2978, undefined, t189192, uint32_t(2)); }); Value d_80269 = get(get(K2_80265, NM(207), SITE(119638)), NM(65), SITE(119639)); double u_80270 = Jmod((num(get(K2_80265, NM(502), SITE(119640))) / 46.0), 1.0); double fire4_80271 = ({ double t189196 = ({ Value t189195 = ({ const Value t189193[] = {Value(u_80270), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t189193, uint32_t(3)); }); (num(t189195) * (1.0 - num(({ const Value t189194[] = {Value(u_80270), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t189194, uint32_t(3)); })))); }); (t189196 * (0.35 + (0.65 * num(d_80269)))); });
(void)({ const Value t189197 = P15_80268; ({ const Value t189198[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t189197, NM(562), SITE(119641), t189198, uint32_t(2)); }); });
(void)({ const Value t189199 = P15_80268; ({ const Value t189200[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t189199, NM(215), SITE(119642), t189200, uint32_t(2)); }); });
for (Walk t189201(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t189201.next();) { const Value t189202 = listOf(t189201.now()); Value a2_80272 = element(t189202, 0.0); Value b_80273 = element(t189202, 1.0);
(void)({ const Value t189203 = P15_80268; ({ const Value t189204[] = {listed({listed({listed({a2_80272, b_80273}), listed({Value((num(a2_80272) - 0.6)), Value((num(b_80273) * 0.5))}), listed({Value((num(a2_80272) - 1.6)), Value(0.6)})})}), ({ const Value t189205 = K2_80265; ({ const Value t189206[] = {({ const Value t189207 = K2_80265; ({ const Value t189208[] = {({ const Value t189209 = K2_80265; ({ const Value t189210[] = {get(get(K2_80265, NM(207), SITE(119643)), NM(104), SITE(119644)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80265, NM(207), SITE(119645)), NM(576), SITE(119646))))))}; invoke(t189209, NM(556), SITE(119647), t189210, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80271)}; invoke(t189207, NM(556), SITE(119648), t189208, uint32_t(3)); }); }), Value(0.8)}; invoke(t189205, NM(555), SITE(119649), t189206, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80268, NM(302), SITE(119650))))))}; invoke(t189203, NM(210), SITE(119651), t189204, uint32_t(3)); }); });
}
if ((fire4_80271 > 0.02)) {
{
{ double e_80274 = 0.0;
for (; (e_80274 < 9.0); (e_80274 = (e_80274 + 1.0))) {
{
Value v_80275 = ({ Value t189212 = get(K2_80265, NM(502), SITE(119652)); f417(t189212, 0.7, e_80274, Value(9.0), undefined); });
(void)({ Value t189222 = get(K2_80265, NM(186), SITE(119653)); Value t189223 = ({ const Value t189213 = P15_80268; ({ const Value t189214[] = {Value(({ double t189216 = ((num(({ const Value t189215[] = {Value(e_80274), Value(3.0)}; call(G.hash_268, undefined, t189215, uint32_t(2)); })) - 0.5) * 5.0); (t189216 * num(add(Value(1.0), v_80275))); }))}; invoke(t189213, NM(477), SITE(119654), t189214, uint32_t(1)); }); }); Value t189224 = ({ const Value t189217 = P15_80268; ({ const Value t189218[] = {Value((13.6 + (num(v_80275) * 11.0)))}; invoke(t189217, NM(560), SITE(119655), t189218, uint32_t(1)); }); }); double t189225 = ({ double t189219 = (1.5 + (2.0 * num(v_80275))); (t189219 * num(get(P15_80268, NM(302), SITE(119656)))); }); Value t189226 = ({ const Value t189220 = K2_80265; ({ const Value t189221[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80275}; invoke(t189220, NM(556), SITE(119657), t189221, uint32_t(3)); }); }); double t189227 = ((0.5 * fire4_80271) * (1.0 - num(v_80275))); f425(t189222, t189223, t189224, t189225, t189226, Value(t189227), Value(e_80274)); });
}
} }
(void)({ const Value t189228 = P15_80268; ({ const Value t189229[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80271))}; invoke(t189228, NM(572), SITE(119658), t189229, uint32_t(5)); }); });
}
}
for (Walk t189230(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t189230.next();) { Value a2_80276 = t189230.now();
(void)({ const Value t189231[] = {P15_80268, a2_80276, Value((-0.5)), Value((9.0 + double(i32(num(a2_80276)) & i32(3.0)))), Value(double(i32(num(a2_80276)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189231, uint32_t(5)); });
}
(void)({ const Value t189232 = P15_80268; ({ const Value t189233[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t189232, NM(476), SITE(119659), t189233, uint32_t(5)); }); });
(void)({ const Value t189234[] = {K2_80265, i_80266, Value((num(get(i_80266, NM(493), SITE(119660))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-10.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2984, undefined, t189234, uint32_t(4)); });
return undefined;
}
// dairy 94805
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80810 = c[0]; Value i_80811 = c[1]; Value T6_80812 = c[2]; 
Value P15_80813 = ({ const Value t190846[] = {K2_80810, T6_80812, made(SHAPE(272), {Value((less(({ const Value t190847 = T6_80812; ({ const Value t190848[] = {Value(1.0)}; invoke(t190847, NM(61), SITE(120630), t190848, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190846, uint32_t(3)); });
{ double q2_80814 = 0.0;
for (; (q2_80814 < 2.0); (q2_80814 = (q2_80814 + 1.0))) {
{
double a2_80815 = ((-44.0) + (q2_80814 * 40.0));
(void)({ const Value t190850 = P15_80813; ({ const Value t190851[] = {Value(a2_80815), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t190850, NM(476), SITE(120631), t190851, uint32_t(5)); }); });
(void)({ const Value t190852 = P15_80813; ({ const Value t190853[] = {Value(a2_80815), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t190852, NM(476), SITE(120632), t190853, uint32_t(6)); }); });
(void)({ const Value t190854 = P15_80813; ({ const Value t190855[] = {({ const Value t190856 = global(NM(122), SITE(120633)); ({ const Value t190857[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13255, "", 2, {Value(a2_80815)}, 2))}; invoke(t190856, NM(123), SITE(120634), t190857, uint32_t(2)); }); }), get(P15_80813, NM(190), SITE(120635)), Value(1.2)}; invoke(t190854, NM(210), SITE(120636), t190855, uint32_t(3)); }); });
(void)({ const Value t190858 = P15_80813; ({ const Value t190859[] = {listed({listed({Value((a2_80815 - 1.0)), Value(4.2)}), listed({Value((a2_80815 + 2.0)), Value(6.4)}), listed({Value((a2_80815 + 32.0)), Value(6.4)}), listed({Value((a2_80815 + 35.0)), Value(4.2)})}), ({ const Value t190860 = P15_80813; ({ const Value t190861[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t190860, NM(565), SITE(120637), t190861, uint32_t(1)); }); })}; invoke(t190858, NM(562), SITE(120638), t190859, uint32_t(2)); }); });
if (less(get(get(K2_80810, NM(207), SITE(120639)), NM(65), SITE(120640)), Value(0.02), 1)) {
{ double e_80818 = 0.0;
for (; (e_80818 < 6.0); (e_80818 = (e_80818 + 1.0))) {
(void)({ const Value t190863 = P15_80813; ({ const Value t190864[] = {Value(((a2_80815 + 3.0) + (e_80818 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t190863, NM(133), SITE(120641), t190864, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t190865(listed({Value(34.0), Value(41.0)})); t190865.next();) { Value a2_80819 = t190865.now();
{
(void)({ const Value t190866 = P15_80813; ({ const Value t190867[] = {a2_80819, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t190866, NM(570), SITE(120642), t190867, uint32_t(5)); }); });
(void)({ const Value t190868 = P15_80813; ({ const Value t190869[] = {({ const Value t190870 = global(NM(122), SITE(120643)); ({ const Value t190871[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13256, "", 2, {a2_80819}, 2))}; invoke(t190870, NM(123), SITE(120644), t190871, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t190868, NM(562), SITE(120645), t190869, uint32_t(2)); }); });
}
}
(void)({ const Value t190872 = K2_80810; ({ const Value t190873[] = {({ Obj* t190874 = object(4); copyInto(t190874, i_80811); t190874->put(NM(103), Value((num(get(i_80811, NM(103), SITE(120646))) - 16.0))); t190874->put(NM(495), get(i_80811, NM(492), SITE(120647))); t190874->put(NM(61), get(T6_80812, NM(61), SITE(120648))); Value{t190874}; }), TX(11685), made(SHAPE(1522), {Value(10.0), Value(30.0), listed({listed({TX(12875), TX(12876)}), listed({TX(12876), TX(12875)})})})}; invoke(t190872, NM(1570), SITE(120649), t190873, uint32_t(3)); }); });
(void)({ const Value t190875 = P15_80813; ({ const Value t190876[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t190875, NM(210), SITE(120650), t190876, uint32_t(3)); }); });
return undefined;
}
// goldcar 95369
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81192 = c[0]; Value q2_81193 = c[1]; Value T6_81194 = c[2]; 
Value P15_81195 = f477(K2_81192, T6_81194, made(SHAPE(272), {Value((less(({ const Value t191694 = T6_81194; ({ const Value t191695[] = {Value(1.0)}; invoke(t191694, NM(61), SITE(121223), t191695, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191696 = T6_81194; ({ const Value t191697[] = {get(T6_81194, NM(7), SITE(121224)), get(T6_81194, NM(8), SITE(121225)), Value(2.4)}; invoke(t191696, NM(239), SITE(121226), t191697, uint32_t(3)); }); });
(void)({ const Value t191698 = P15_81195; ({ const Value t191699[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t191698, NM(562), SITE(121227), t191699, uint32_t(2)); }); });
(void)({ const Value t191700 = P15_81195; ({ const Value t191701[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t191700, NM(562), SITE(121228), t191701, uint32_t(2)); }); });
for (Walk t191702(listed({Value((-1.4)), Value(1.4)})); t191702.next();) { Value a2_81196 = t191702.now();
(void)({ const Value t191703 = P15_81195; ({ const Value t191704[] = {a2_81196, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191703, NM(349), SITE(121229), t191704, uint32_t(4)); }); });
}
{ double e_81197 = 0.0;
for (; (e_81197 < 5.0); (e_81197 = (e_81197 + 1.0))) {
(void)({ const Value t191706[] = {K2_81192, q2_81193, Value(((e_81197 < 3.0) ? ((-4.4) + (e_81197 * 0.8)) : (1.2 + (e_81197 * 0.8)))), made(SHAPE(1982), {Value(((e_81197 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81197) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; })), ((e_81197 == 2.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81197)}; call(G.one7_3004, undefined, t191706, uint32_t(5)); });
} }
return undefined;
}
// function 95674
Value w13360(const Call& c) { (void)c;   const Value P15_81381 = c.fn->held_()[0]; const double h4_81382 = num(c.fn->held_()[1]); const Value T6_81378 = c.fn->held_()[2]; const double up6_81383 = num(c.fn->held_()[3]);   
(void)({ const Value t192179 = P15_81381; ({ const Value t192180[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81382))}), listed({Value((-0.2)), Value((0.15 + h4_81382))}), listed({Value((-0.19)), Value((0.27 + h4_81382))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81378, NM(302), SITE(121501))))))}; invoke(t192179, NM(210), SITE(121502), t192180, uint32_t(3)); }); });
(void)({ const Value t192181 = P15_81381; ({ const Value t192182[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81382))}), listed({Value((-0.15)), Value((0.09 + h4_81382))}), listed({Value((-0.06)), Value((0.15 + h4_81382))}), listed({Value(0.05), Value(((0.15 + h4_81382) + up6_81383))}), listed({Value(0.1), Value((0.1 + h4_81382))}), listed({Value(0.09), Value((0.01 + h4_81382))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192181, NM(562), SITE(121503), t192182, uint32_t(2)); }); });
(void)({ const Value t192183 = P15_81381; ({ const Value t192184[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81382) + up6_81383))}), listed({Value(0.05), Value(((0.2 + h4_81382) + up6_81383))}), listed({Value(0.11), Value(((0.2 + h4_81382) + up6_81383))}), listed({Value(0.18), Value(((0.13 + h4_81382) + up6_81383))}), listed({Value(0.1), Value(((0.09 + h4_81382) + up6_81383))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192183, NM(562), SITE(121504), t192184, uint32_t(2)); }); });
(void)({ const Value t192185 = P15_81381; ({ const Value t192186[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81382))}), listed({Value(0.04), Value(((0.13 + h4_81382) + up6_81383))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192185, NM(210), SITE(121505), t192186, uint32_t(3)); }); });
return undefined;
}
// h4 96692
Value f13464(double q2_82053, Value i_82034, Box* e_82045, Value z_82040) { Globals& G = *now_; 
return ({ const Value t194008[] = {get(i_82034, NM(492), SITE(122613)), e_82045->v, add(Value(q2_82053), z_82040)}; call(G.hash_268, undefined, t194008, uint32_t(3)); });
}
// P25 97841
Value w13566(const Call& c) { (void)c;     Value t_82460 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82460 : ({ const Value t194526[] = {t_82460}; construct(global(NM(274), SITE(122820)), t194526, uint32_t(1)); }));
}
// grain 100055
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83718 = c[0]; 
const Value t198060 = S44_83718; needObject(t198060); Value P15_83719 = get(t198060, NM(876), SITE(125113)); Value mat5_83720 = get(t198060, NM(559), SITE(125114));
(void)({ const Value t198061[] = {S44_83718, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198062 = S44_83718; ({ const Value t198063[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198062, NM(1128), SITE(125115), t198063, uint32_t(2)); }); })}; call(G.tarp_7676, undefined, t198061, uint32_t(5)); });
(void)({ const Value t198064 = S44_83718; ({ const Value t198065[] = {Value(function(w13821, "", 0, {S44_83718, P15_83719, mat5_83720}, 2))}; invoke(t198064, NM(233), SITE(125116), t198065, uint32_t(1)); }); });
(void)({ const Value t198066[] = {S44_83718, Value((-0.4))}; call(G.seller_3152, undefined, t198066, uint32_t(2)); });
(void)({ const Value t198067[] = {S44_83718, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3153, undefined, t198067, uint32_t(2)); });
(void)({ const Value t198068 = S44_83718; ({ const Value t198069[] = {Value(0.2), Value(1.95)}; invoke(t198068, NM(1664), SITE(125117), t198069, uint32_t(2)); }); });
return undefined;
}
// function 100110
Value w13828(const Call& c) { (void)c;   const Value P15_83738 = c.fn->held_()[0]; const Value mat5_83739 = c.fn->held_()[1];   
{ double e_83748 = 0.0;
for (; (e_83748 < 3.0); (e_83748 = (e_83748 + 1.0))) {
{
double x_83749 = (1.5 + (e_83748 * 0.62)); double h4_83750 = 1.05;
(void)({ const Value t198132 = P15_83738; ({ const Value t198133[] = {listed({listed({Value((x_83749 - 0.24)), Value(0.0)}), listed({Value((x_83749 - 0.3)), Value(0.6)}), listed({Value((x_83749 - 0.2)), Value(h4_83750)}), listed({Value((x_83749 + 0.2)), Value(h4_83750)}), listed({Value((x_83749 + 0.3)), Value(0.6)}), listed({Value((x_83749 + 0.24)), Value(0.0)})}), ({ const Value t198134[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_83739, undefined, t198134, uint32_t(1)); })}; invoke(t198132, NM(562), SITE(125152), t198133, uint32_t(2)); }); });
(void)({ const Value t198135 = P15_83738; ({ const Value t198136[] = {listed({listed({Value((x_83749 - 0.22)), Value((h4_83750 - 0.04))}), listed({Value((x_83749 - 0.1)), Value((h4_83750 + 0.2))}), listed({Value((x_83749 + 0.12)), Value((h4_83750 + 0.2))}), listed({Value((x_83749 + 0.22)), Value((h4_83750 - 0.04))})}), ({ const Value t198137[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_83739, undefined, t198137, uint32_t(1)); })}; invoke(t198135, NM(562), SITE(125153), t198136, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 100456
Value w13872(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83873 = c.fn->held_()[0]; Box* e_83884 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83885 = c[0]; 
return ({ const Value t198634[] = {get(i_83873, NM(492), SITE(125450)), n3_83885, e_83884->v}; call(G.hash_268, undefined, t198634, uint32_t(3)); });
}
// function 101809
Value w13982(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84471 = num(c.fn->held_()[0]); const double w_84472 = num(c.fn->held_()[1]); const double y_84474 = num(c.fn->held_()[2]); const double up6_84473 = num(c.fn->held_()[3]);  Value u_84478 = c[0]; 
return listed({listed({({ const Value t199791[] = {Value((a2_84471 - 1.4)), Value(((a2_84471 + w_84472) + 1.4)), u_84478}; call(G.mix3_265, undefined, t199791, uint32_t(3)); }), Value(((y_84474 + up6_84473) + 1.4))}), listed({({ const Value t199792[] = {Value((a2_84471 + 1.1)), Value(((a2_84471 + w_84472) - 1.1)), u_84478}; call(G.mix3_265, undefined, t199792, uint32_t(3)); }), Value(((y_84474 + up6_84473) + 4.8))})});
}
// netmenders 102816
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85227 = c[0]; Value q2_85228 = c[1]; Value T6_85229 = c[2]; 
Value P15_85230 = ({ const Value t202091[] = {K2_85227, get(T6_85229, NM(7), SITE(127642)), get(T6_85229, NM(8), SITE(127643)), get(T6_85229, NM(302), SITE(127644)), get(T6_85229, NM(190), SITE(127645))}; call(G.pen5_3174, undefined, t202091, uint32_t(5)); });
(void)({ const Value t202092 = P15_85230; ({ const Value t202093[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202094 = T6_85229; ({ const Value t202095[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202094, NM(204), SITE(127646), t202095, uint32_t(1)); }); })}; invoke(t202092, NM(747), SITE(127647), t202093, uint32_t(2)); }); });
if (less(get(T6_85229, NM(302), SITE(127648)), Value(3.0), 1)) {
{
Value l_85231 = Value(array());
{ double e_85235 = 1.0;
for (; (e_85235 < 14.0); (e_85235 = (e_85235 + 1.0))) {
{
double a2_85236 = ((-1.6) + (e_85235 * 0.243)); Value b_85237 = ({ const Value t202097[] = {Value((a2_85236 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202097, uint32_t(3)); }); Value d_85238 = ({ const Value t202098[] = {Value((a2_85236 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202098, uint32_t(3)); });
(void)({ const Value t202099 = l_85231; ({ const Value t202100[] = {listed({listed({Value(a2_85236), Value(0.1)}), listed({Value((num(add(Value(a2_85236), b_85237)) / 2.0)), Value(Jmin(f14058((num(add(Value(a2_85236), b_85237)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85236), Value(0.1)}), listed({Value((num(add(Value(a2_85236), d_85238)) / 2.0)), Value(Jmin(f14058((num(add(Value(a2_85236), d_85238)) / 2.0)), 0.55))})})}; invoke(t202099, NM(2), SITE(127649), t202100, uint32_t(2)); }); });
}
} }
(void)({ const Value t202101 = P15_85230; ({ const Value t202102[] = {l_85231, ({ const Value t202103 = K2_85227; ({ const Value t202104[] = {G.BLACK12_3166, Value(0.22)}; invoke(t202103, NM(555), SITE(127650), t202104, uint32_t(2)); }); }), Value(0.6)}; invoke(t202101, NM(210), SITE(127651), t202102, uint32_t(3)); }); });
}
}
for (Walk t202105(listed({Value((-2.2)), Value(2.3)})); t202105.next();) { Value a2_85239 = t202105.now();
(void)({ const Value t202106[] = {K2_85227, add(get(q2_85228, NM(103), SITE(127652)), a2_85239), get(q2_85228, NM(493), SITE(127653)), ({ Value t202107 = get(q2_85228, NM(495), SITE(127654)); add(t202107, Value((less(a2_85239, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(56), {TX(1320), Value((less(a2_85239, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t202106, uint32_t(5)); });
}
return undefined;
}
// function 103145
Value w14067(const Call& c) { (void)c;     const Value t202323 = listOf(c[0]); Value k_85300 = element(t202323, 0.0); Value g_85301 = element(t202323, 1.0); 
return listed({k_85300, Value(function(w14068, "", 0, {g_85301}, 2))});
}
// pearlfarm 103975
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85476 = c[0]; Value i_85477 = c[1]; Value T6_85478 = c[2]; 
const Value t202733 = K2_85476; needObject(t202733); Value c2_85479 = get(t202733, NM(186), SITE(128031)); const Value t202734 = T6_85478; needObject(t202734); Value r4_85480 = get(t202734, NM(61), SITE(128032));
{ double j_85482 = 0.0;
for (; (j_85482 < 5.0); (j_85482 = (j_85482 + 1.0))) {
{
Value z_85483 = ({ Value t202736 = get(i_85477, NM(493), SITE(128033)); add(t202736, Value((j_85482 * 22.0))); }); double m3_85484 = ({ Value t202737 = get(K2_85476, NM(116), SITE(128034)); (num(t202737) / num(add(z_85483, get(K2_85476, NM(587), SITE(128035))))); }); Value y_85485 = ({ const Value t202738 = K2_85476; ({ const Value t202739[] = {Value(0.0), z_85483}; invoke(t202738, NM(593), SITE(128036), t202739, uint32_t(2)); }); }); Value dark5_85486 = Value(array());
{ double e_85487 = (-26.0);
for (; (e_85487 <= 26.0); (e_85487 = (e_85487 + 1.0))) {
{
Value x_85488 = ({ const Value t202741 = K2_85476; ({ const Value t202742[] = {({ Value t202744 = ({ Value t202743 = get(i_85477, NM(103), SITE(128037)); add(t202743, Value((e_85487 * 2.9))); }); add(t202744, Value((double(i32(j_85482) & i32(1.0)) * 1.4))); }), z_85483}; invoke(t202741, NM(592), SITE(128038), t202742, uint32_t(2)); }); });
if ((less(x_85488, Value((num(get(get(K2_85476, NM(476), SITE(128039)), NM(7), SITE(128040))) - 4.0)), 1) && less(x_85488, add(get(K2_85476, NM(595), SITE(128041)), Value(4.0)), 0))) {
(void)({ const Value t202745 = dark5_85486; ({ const Value t202746[] = {listed({x_85488, add(y_85485, Value((0.5 * std::sin(({ double t202748 = ({ double t202747 = (num(get(K2_85476, NM(502), SITE(128042))) * 1.1); (t202747 + (e_85487 * 0.7)); }); (t202748 + j_85482); })))))})}; invoke(t202745, NM(2), SITE(128043), t202746, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t202749 = c2_85479; invoke(t202749, NM(119), SITE(128044), nullptr, uint32_t(0)); });
for (Walk t202750(dark5_85486); t202750.next();) { const Value t202751 = listOf(t202750.now()); Value x_85489 = element(t202751, 0.0); Value yy_85490 = element(t202751, 1.0);
{
(void)({ const Value t202752 = c2_85479; ({ const Value t202753[] = {add(add(x_85489, Value((0.42 * m3_85484))), Value(0.5)), yy_85490}; invoke(t202752, NM(326), SITE(128045), t202753, uint32_t(2)); }); });
(void)({ const Value t202754 = c2_85479; ({ const Value t202755[] = {x_85489, yy_85490, Value(((0.42 * m3_85484) + 0.5)), Value(0.0), Value(G.TAU42_3249)}; invoke(t202754, NM(275), SITE(128046), t202755, uint32_t(5)); }); });
}
}
(void)({ const Value t202758 = ({ const Value t202756 = T6_85478; ({ const Value t202757[] = {(truthy(double(i32(j_85482) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t202756, NM(559), SITE(128047), t202757, uint32_t(1)); }); }); set(c2_85479, NM(27), t202758, SITE(128048)); t202758; });
(void)({ const Value t202759 = c2_85479; invoke(t202759, NM(204), SITE(128049), nullptr, uint32_t(0)); });
}
} }
Value P15_85481 = ({ const Value t202760[] = {K2_85476, ({ const Value t202761 = K2_85476; ({ const Value t202762[] = {({ Value t202764 = get(i_85477, NM(103), SITE(128050)); add(t202764, Value(((num(({ const Value t202763[] = {Value(1.0)}; call(r4_85480, undefined, t202763, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85477, NM(493), SITE(128051))) - 8.0))}; invoke(t202761, NM(592), SITE(128052), t202762, uint32_t(2)); }); }), ({ const Value t202765 = K2_85476; ({ const Value t202766[] = {Value(0.0), Value((num(get(i_85477, NM(493), SITE(128053))) - 8.0))}; invoke(t202765, NM(593), SITE(128054), t202766, uint32_t(2)); }); }), Value(({ Value t202768 = get(K2_85476, NM(116), SITE(128055)); (num(t202768) / num(({ double t202767 = (num(get(i_85477, NM(493), SITE(128056))) - 8.0); add(Value(t202767), get(K2_85476, NM(587), SITE(128057))); }))); })), get(T6_85478, NM(49), SITE(128058))}; call(G.pen5_3174, undefined, t202760, uint32_t(5)); });
(void)({ const double t202769 = 0.9; set(c2_85479, NM(290), Value(t202769), SITE(128059)); t202769; });
(void)({ const Value t202770[] = {K2_85476, ({ const Value t202771 = P15_85481; ({ const Value t202772[] = {Value(0.0)}; invoke(t202771, NM(477), SITE(128060), t202772, uint32_t(1)); }); }), ({ const Value t202773 = P15_85481; ({ const Value t202774[] = {Value(0.0)}; invoke(t202773, NM(560), SITE(128061), t202774, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85481, NM(302), SITE(128062))))), Value((1.6 * num(get(P15_85481, NM(302), SITE(128063)))))}; call(G.mirrorOf_3231, undefined, t202770, uint32_t(5)); });
(void)({ const Value t202775 = P15_85481; ({ const Value t202776[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t202777 = T6_85478; ({ const Value t202778[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t202777, NM(559), SITE(128064), t202778, uint32_t(1)); }); })}; invoke(t202775, NM(476), SITE(128065), t202776, uint32_t(5)); }); });
(void)({ const Value t202779 = P15_85481; ({ const Value t202780[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t202781 = T6_85478; ({ const Value t202782[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t202781, NM(559), SITE(128066), t202782, uint32_t(1)); }); })}; invoke(t202779, NM(476), SITE(128067), t202780, uint32_t(5)); }); });
(void)({ const Value t202783 = P15_85481; ({ const Value t202784[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t202785 = T6_85478; ({ const Value t202786[] = {({ Value t202788 = G.TIN3_3220; element(t202788, double(i32((num(({ const Value t202787[] = {Value(2.0)}; call(r4_85480, undefined, t202787, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202785, NM(559), SITE(128068), t202786, uint32_t(1)); }); })}; invoke(t202783, NM(562), SITE(128069), t202784, uint32_t(2)); }); });
(void)({ const Value t202789 = P15_85481; ({ const Value t202790[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t202791[] = {K2_85476, Value(0.3), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202791, uint32_t(3)); })}; invoke(t202789, NM(476), SITE(128070), t202790, uint32_t(5)); }); });
if ((less(get(P15_85481, NM(302), SITE(128071)), Value(1.6), 1) && less(get(get(K2_85476, NM(207), SITE(128072)), NM(65), SITE(128073)), Value(0.6), 0))) {
(void)({ const Value t202792 = K2_85476; ({ const Value t202793[] = {add(({ Value t202795 = get(i_85477, NM(103), SITE(128074)); add(t202795, Value(((num(({ const Value t202794[] = {Value(1.0)}; call(r4_85480, undefined, t202794, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85477, NM(493), SITE(128075))) - 8.2)), ({ Obj* t202796 = object(3); copyInto(t202796, ({ const Value t202797 = K2_85476; ({ const Value t202798[] = {get(i_85477, NM(492), SITE(128076))}; invoke(t202797, NM(631), SITE(128077), t202798, uint32_t(1)); }); })); t202796->put(NM(361), TX(1076)); t202796->put(NM(370), Value(1.0)); Value{t202796}; })}; invoke(t202792, NM(505), SITE(128078), t202793, uint32_t(3)); }); });
}
if (less(get(get(K2_85476, NM(207), SITE(128079)), NM(65), SITE(128080)), Value(0.01), 1)) {
(void)({ const Value t202799[] = {K2_85476, P15_85481, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3219, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t202799, uint32_t(6)); });
}
return undefined;
}
// ring7 104469
Value f14152(double k_85875, Value c2_85850, Value sd_85859, Value i_85848, double zn_85857, double zf_85856, Value K2_85847, Value X_85855, Value H7_85858) { Globals& G = *now_; 
(void)({ const Value t204023 = c2_85850; invoke(t204023, NM(119), SITE(128791), nullptr, uint32_t(0)); });
{ double e_85876 = 0.0;
for (; (e_85876 <= 48.0); (e_85876 = (e_85876 + 1.0))) {
{
double g2_85877 = ({ double t204025 = (e_85876 / 48.0); (t204025 * G.TAU42_3249); }); double q2_85878 = (k_85875 * (1.0 + (0.1 * num(({ const Value t204026[] = {sd_85859, Value(double(i32(num(get(i_85848, NM(103), SITE(128792)))) | i32(0.0))), Value((((std::cos(g2_85877) * 1.7) + 9.0) + std::sin(g2_85877)))}; call(G.noise_269, undefined, t204026, uint32_t(3)); }))))); const Value t204029 = listOf(f14151(((std::cos(g2_85877) * 58.0) * q2_85878), ({ const Value t204027[] = {Value(zn_85857), Value(zf_85856), ({ const Value t204028[] = {Value((0.5 + ((0.5 * std::sin(g2_85877)) * q2_85878))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204028, uint32_t(3)); })}; call(G.mix3_265, undefined, t204027, uint32_t(3)); }), K2_85847, X_85855, H7_85858)); Value x_85879 = element(t204029, 0.0); Value y_85880 = element(t204029, 1.0);
(void)({ const Value t204030 = c2_85850; const Value t204031 = element(t204030, (truthy(e_85876) ? TX(257) : TX(258))); ({ const Value t204032[] = {x_85879, y_85880}; call(t204031, t204030, t204032, uint32_t(2)); }); });
}
} }
(void)({ const Value t204033 = c2_85850; invoke(t204033, NM(277), SITE(128793), nullptr, uint32_t(0)); });
return undefined;
}
// function 105750
Value w14239(const Call& c) { (void)c;     Value __86523 = c[0]; Value e_86524 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86524) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86524) * 8.0))), Value(2.6)})});
}
// teeth 106088
Value f14272(double a2_86776, Value b_86777, Value y_86778, Value q2_86779, Value P15_86772) { 
{ double x_86780 = a2_86776;
for (; ({ double t206588 = x_86780; (t206588 < (num(b_86777) - 0.5)); }); (void)(x_86780 = (x_86780 + 1.6))) {
(void)({ const Value t206589 = P15_86772; ({ const Value t206590[] = {Value(x_86780), y_86778, Value(0.9), Value(1.0), q2_86779}; invoke(t206589, NM(476), SITE(130293), t206590, uint32_t(5)); }); });
} }
return undefined;
}
// function 106334
Value w14302(const Call& c) { (void)c;   const Value c2_86948 = c.fn->held_()[0]; const Value T6_86943 = c.fn->held_()[1]; const Value K2_86941 = c.fn->held_()[2]; const Value q2_86942 = c.fn->held_()[3];  const Value t207091 = listOf(c[0]); Value a2_86954 = element(t207091, 0.0); Value b_86955 = element(t207091, 1.0); Value k_86956 = element(t207091, 2.0); Value j_86957 = c[1]; 
(void)({ const Value t207092 = c2_86948; invoke(t207092, NM(35), SITE(130618), nullptr, uint32_t(0)); });
(void)({ const Value t207093 = c2_86948; ({ const Value t207094[] = {Value(0.0), Value(({ double t207095 = (-num(b_86955)); (t207095 * num(get(T6_86943, NM(302), SITE(130619)))); }))}; invoke(t207093, NM(187), SITE(130620), t207094, uint32_t(2)); }); });
(void)f14301(a2_86954, b_86955, k_86956, j_86957, K2_86941, q2_86942);
(void)({ const Value t207096 = c2_86948; invoke(t207096, NM(40), SITE(130621), nullptr, uint32_t(0)); });
return undefined;
}
// dry 107239
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value d_87214 = c[0]; 
return Value(((0.2 * num(({ const Value t207550[] = {d_87214}; call(G.capeGreen_3344, undefined, t207550, uint32_t(1)); }))) - 0.04));
}
// whale 110790
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88563 = c[0]; Value q2_88564 = c[1]; Value T6_88565 = c[2]; 
double m3_88566 = ({ Value t211258 = get(K2_88563, NM(116), SITE(133022)); (num(t211258) / num(({ Value t211257 = get(q2_88564, NM(493), SITE(133023)); add(t211257, get(K2_88563, NM(587), SITE(133024))); }))); }); Value P15_88567 = ({ const Value t211259[] = {K2_88563, ({ const Value t211260 = K2_88563; ({ const Value t211261[] = {get(q2_88564, NM(103), SITE(133025)), get(q2_88564, NM(493), SITE(133026))}; invoke(t211260, NM(592), SITE(133027), t211261, uint32_t(2)); }); }), ({ const Value t211262 = K2_88563; ({ const Value t211263[] = {Value(0.0), get(q2_88564, NM(493), SITE(133028))}; invoke(t211262, NM(593), SITE(133029), t211263, uint32_t(2)); }); }), Value(m3_88566), get(T6_88565, NM(190), SITE(133030))}; call(G.pen5_3174, undefined, t211259, uint32_t(5)); }); double t_88568 = Jmod(num(get(K2_88563, NM(502), SITE(133031))), 16.0); double a2_88569 = std::sin((M_PI * num(({ const Value t211264[] = {Value((t_88568 / 5.0))}; call(G.clamp4_264, undefined, t211264, uint32_t(1)); })))); double b_88570 = std::sin((M_PI * num(({ const Value t211265[] = {Value(((t_88568 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t211265, uint32_t(1)); }))));
if ((a2_88569 > 0.02)) {
{
(void)({ const Value t211266 = P15_88567; ({ const Value t211267[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88569)), Value(1.0), Value((1.6 * a2_88569))}), listed({Value(5.0), Value((1.4 * a2_88569)), Value(7.0), Value(0.0)})}), ({ const Value t211268 = T6_88565; ({ const Value t211269[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211268, NM(204), SITE(133032), t211269, uint32_t(1)); }); })}; invoke(t211266, NM(747), SITE(133033), t211267, uint32_t(2)); }); });
{ double e_88571 = 0.0;
for (; (e_88571 < 6.0); (e_88571 = (e_88571 + 1.0))) {
{
const Value t211273 = listOf(({ Value t211271 = get(K2_88563, NM(502), SITE(133034)); double t211272 = e_88571; f418(t211271, Value(2.0), Value(t211272), get(q2_88564, NM(495), SITE(133035))); })); Value w_88572 = element(t211273, 0.0);
(void)({ Value t211281 = get(K2_88563, NM(186), SITE(133036)); Value t211282 = ({ const Value t211274 = P15_88567; ({ const Value t211275[] = {Value(({ double t211276 = (4.0 + ((0.5 * std::sin((e_88571 * 2.4))) * num(w_88572))); (t211276 - (num(w_88572) * 0.8)); }))}; invoke(t211274, NM(477), SITE(133037), t211275, uint32_t(1)); }); }); Value t211283 = ({ const Value t211277 = P15_88567; ({ const Value t211278[] = {Value(((1.2 * a2_88569) + ((4.0 * a2_88569) * std::sin((num(w_88572) * 2.0)))))}; invoke(t211277, NM(560), SITE(133038), t211278, uint32_t(1)); }); }); double t211284 = ((0.3 + (0.9 * num(w_88572))) * m3_88566); Value t211285 = ({ const Value t211279 = K2_88563; ({ const Value t211280[] = {get(get(K2_88563, NM(207), SITE(133039)), NM(579), SITE(133040)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88563, NM(207), SITE(133041)), NM(576), SITE(133042)))))}; invoke(t211279, NM(556), SITE(133043), t211280, uint32_t(3)); }); }); double t211286 = ((0.42 * a2_88569) * (1.0 - num(w_88572))); f425(t211281, t211282, t211283, t211284, t211285, Value(t211286), Value(e_88571)); });
}
} }
}
}
if ((b_88570 > 0.02)) {
(void)({ const Value t211287 = P15_88567; ({ const Value t211288[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88570))}), listed({Value((-3.4)), Value((3.4 * b_88570)), Value((-3.8)), Value((3.9 * b_88570))}), listed({Value((-1.6)), Value((4.1 * b_88570)), Value(0.0), Value((3.2 * b_88570))}), listed({Value(1.6), Value((4.1 * b_88570)), Value(3.8), Value((3.9 * b_88570))}), listed({Value(3.4), Value((3.2 * b_88570)), Value(0.6), Value((2.0 * b_88570))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t211289 = T6_88565; ({ const Value t211290[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211289, NM(204), SITE(133044), t211290, uint32_t(1)); }); })}; invoke(t211287, NM(747), SITE(133045), t211288, uint32_t(2)); }); });
}
return undefined;
}
// bridgefishers 110836
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88602 = c[0]; Value q2_88603 = c[1]; Value T6_88604 = c[2]; 
{ double j_88605 = 0.0;
for (; (j_88605 < 3.0); (j_88605 = (j_88605 + 1.0))) {
{
double a2_88606 = ((-3.0) + (j_88605 * 3.0)); Value P15_88607 = ({ const Value t211360[] = {K2_88602, T6_88604}; call(G.small6_3422, undefined, t211360, uint32_t(2)); });
(void)({ const Value t211361 = K2_88602; ({ const Value t211362[] = {add(get(q2_88603, NM(103), SITE(133100)), Value(a2_88606)), get(q2_88603, NM(493), SITE(133101)), ({ Obj* t211363 = object(4); copyInto(t211363, ({ const Value t211364 = K2_88602; ({ const Value t211365[] = {({ Value t211366 = get(q2_88603, NM(495), SITE(133102)); add(t211366, Value(j_88605)); })}; invoke(t211364, NM(631), SITE(133103), t211365, uint32_t(1)); }); })); t211363->put(NM(297), Value((truthy(double(i32(j_88605) & i32(1.0))) ? 2.0 : 1.0))); t211363->put(NM(469), TX(13093)); t211363->put(NM(361), ((j_88605 == 1.0) ? TX(1320) : TX(500))); Value{t211363}; })}; invoke(t211361, NM(505), SITE(133104), t211362, uint32_t(3)); }); });
double Y_88608 = ((j_88605 == 1.0) ? (-0.4) : 0.0); Value tip2_88609 = listed({({ const Value t211367 = P15_88607; ({ const Value t211368[] = {Value((a2_88606 + 1.5))}; invoke(t211367, NM(477), SITE(133105), t211368, uint32_t(1)); }); }), ({ const Value t211369 = P15_88607; ({ const Value t211370[] = {Value((2.9 + Y_88608))}; invoke(t211369, NM(560), SITE(133106), t211370, uint32_t(1)); }); })}); Value far8_88610 = listed({({ const Value t211371 = K2_88602; ({ const Value t211372[] = {add(add(get(q2_88603, NM(103), SITE(133107)), Value(a2_88606)), Value(3.4)), Value(104.0)}; invoke(t211371, NM(592), SITE(133108), t211372, uint32_t(2)); }); }), ({ const Value t211373 = K2_88602; ({ const Value t211374[] = {Value(0.0), Value(104.0)}; invoke(t211373, NM(593), SITE(133109), t211374, uint32_t(2)); }); })});
(void)({ const Value t211375 = P15_88607; ({ const Value t211376[] = {listed({listed({listed({Value((a2_88606 + 0.22)), Value((1.0 + Y_88608))}), listed({Value((a2_88606 + 1.5)), Value((2.9 + Y_88608))})})}), ({ const Value t211377 = K2_88602; ({ const Value t211378[] = {get(K2_88602, NM(49), SITE(133110)), Value(0.8)}; invoke(t211377, NM(555), SITE(133111), t211378, uint32_t(2)); }); }), Value(0.9)}; invoke(t211375, NM(210), SITE(133112), t211376, uint32_t(3)); }); });
(void)({ Value t211382 = get(K2_88602, NM(186), SITE(133115)); ({ const Value t211381 = ({ const Value t211379 = K2_88602; ({ const Value t211380[] = {get(K2_88602, NM(49), SITE(133113)), Value(0.45)}; invoke(t211379, NM(555), SITE(133114), t211380, uint32_t(2)); }); }); set(t211382, NM(289), t211381, SITE(133116)); t211381; }); });
(void)({ const double t211383 = 0.6; set(get(K2_88602, NM(186), SITE(133117)), NM(290), Value(t211383), SITE(133118)); t211383; });
(void)({ const Value t211384 = get(K2_88602, NM(186), SITE(133119)); invoke(t211384, NM(119), SITE(133120), nullptr, uint32_t(0)); });
(void)({ const Value t211385 = get(K2_88602, NM(186), SITE(133121)); ({ Arr* t211386 = array(1); spread(t211386, tip2_88609); const Value t211386r = invoke(t211385, NM(326), SITE(133122), t211386->a, uint32_t(t211386->n)); keep(t211386); t211386r; }); });
(void)({ const Value t211387 = get(K2_88602, NM(186), SITE(133123)); ({ Arr* t211388 = array(3); t211388->push(({ Value t211390 = element(tip2_88609, 0.0); add(t211390, Value((({ Value t211389 = element(far8_88610, 0.0); (num(t211389) - num(element(tip2_88609, 0.0))); }) * 0.7))); })); t211388->push(element(tip2_88609, 1.0)); spread(t211388, far8_88610); const Value t211388r = invoke(t211387, NM(327), SITE(133124), t211388->a, uint32_t(t211388->n)); keep(t211388); t211388r; }); });
(void)({ const Value t211391 = get(K2_88602, NM(186), SITE(133125)); invoke(t211391, NM(291), SITE(133126), nullptr, uint32_t(0)); });
(void)({ const Value t211392 = P15_88607; ({ const Value t211393[] = {Value((a2_88606 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t211394 = T6_88604; ({ const Value t211395[] = {({ Value t211397 = G.SHADE_3417; element(t211397, Jmod(num(({ double t211396 = j_88605; add(Value(t211396), get(q2_88603, NM(495), SITE(133127))); })), 6.0)); })}; invoke(t211394, NM(204), SITE(133128), t211395, uint32_t(1)); }); })}; invoke(t211392, NM(476), SITE(133129), t211393, uint32_t(5)); }); });
}
} }
return undefined;
}
// airboat 110980
Value w14665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88706 = c[0]; Value q2_88707 = c[1]; Value T6_88708 = c[2]; 
const Value t211715 = listOf(({ const Value t211711[] = {({ Value t211714 = get(K2_88706, NM(502), SITE(133334)); add(t211714, Value((num(({ const Value t211712 = T6_88708; ({ const Value t211713[] = {Value(2.0)}; invoke(t211712, NM(61), SITE(133335), t211713, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2972, undefined, t211711, uint32_t(4)); })); Value u_88709 = element(t211715, 0.0); Value off3_88710 = element(t211715, 1.0); Value h4_88711 = element(t211715, 2.0); Value z_88712 = add(get(q2_88707, NM(493), SITE(133336)), off3_88710); Value X_88713 = add(get(q2_88707, NM(103), SITE(133337)), u_88709); double m3_88714 = ({ Value t211716 = get(K2_88706, NM(116), SITE(133338)); (num(t211716) / num(add(z_88712, get(K2_88706, NM(587), SITE(133339))))); }); Value x_88715 = ({ const Value t211717 = K2_88706; ({ const Value t211718[] = {X_88713, z_88712}; invoke(t211717, NM(592), SITE(133340), t211718, uint32_t(2)); }); });
if ((less(x_88715, Value((num(get(get(K2_88706, NM(476), SITE(133341)), NM(7), SITE(133342))) - 60.0)), 0) || less(x_88715, add(get(K2_88706, NM(595), SITE(133343)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t211719 = 0.9; set(get(K2_88706, NM(186), SITE(133344)), NM(290), Value(t211719), SITE(133345)); t211719; });
(void)({ Value t211726 = ({ const Value t211720[] = {K2_88706, x_88715, ({ const Value t211721 = K2_88706; ({ const Value t211722[] = {({ const Value t211723 = get(K2_88706, NM(104), SITE(133346)); ({ const Value t211724[] = {X_88713, z_88712}; invoke(t211723, NM(81), SITE(133347), t211724, uint32_t(2)); }); }), z_88712}; invoke(t211721, NM(593), SITE(133348), t211722, uint32_t(2)); }); }), Value(m3_88714), get(T6_88708, NM(190), SITE(133349)), ({ const Value t211725[] = {h4_88711, Value(0.4)}; call(G.broad_2974, undefined, t211725, uint32_t(2)); })}; call(G.pen5_3174, undefined, t211720, uint32_t(6)); }); Value t211727 = Value(function(w14666, "", 1, {T6_88708}, 2)); f3288(K2_88706, t211726, t211727, get(q2_88707, NM(495), SITE(133350)), u_88709, true); });
(void)({ const double t211728 = 1.0; set(get(K2_88706, NM(186), SITE(133351)), NM(30), Value(t211728), SITE(133352)); t211728; });
return undefined;
}
// bayway 111604
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value X_88993 = c[0]; Value z_88994 = c[1]; Value base11_88995 = c[2]; Value k_88996 = c[3]; Value sd_88997 = c[4]; Value w_88998 = c[5]; Value land2_88999 = c[6]; 
Value d_89000 = ({ const Value t212494 = land2_88999; ({ const Value t212495[] = {X_88993, z_88994}; invoke(t212494, NM(599), SITE(133887), t212495, uint32_t(2)); }); }); Value n3_89001 = ({ const Value t212496[] = {sd_88997, k_88996, X_88993, z_88994}; call(G.roll4_3495, undefined, t212496, uint32_t(4)); });
(void)({ const Value t212497 = land2_88999; ({ const Value t212498[] = {X_88993, Value(1000000000.0), Value(0.0)}; invoke(t212497, NM(622), SITE(133888), t212498, uint32_t(3)); }); });
Value end2_89002 = ({ const Value t212499[] = {land2_88999, X_88993, Value((46.0 + (34.0 * num(({ const Value t212500[] = {({ const Value t212501[] = {sd_88997, Value(1621.0), Value((num(X_88993) / 520.0))}; call(G.noise_269, undefined, t212501, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t212500, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3497, undefined, t212499, uint32_t(4)); });
if (less(z_88994, add(end2_89002, Value(14.0)), 0)) {
{
Value h4_89003 = ({ const Value t212502[] = {({ Value t212505 = ({ const Value t212503[] = {Value((num(base11_88995) - 0.5)), Value(Jmax(1.3, (num(base11_88995) - 3.2))), ({ const Value t212504[] = {z_88994, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212504, uint32_t(3)); })}; call(G.mix3_265, undefined, t212503, uint32_t(3)); }); add(t212505, Value((0.12 * num(n3_89001)))); }), Value((-5.0)), ({ const Value t212506[] = {z_88994, Value((num(end2_89002) - 4.0)), add(end2_89002, Value(14.0))}; call(G.ease_267, undefined, t212506, uint32_t(3)); })}; call(G.mix3_265, undefined, t212502, uint32_t(3)); });
return (less(d_89000, Value(0.0), 1) ? Value(Jmin(num(h4_89003), (num(base11_88995) - num(d_89000)))) : h4_89003);
}
}
return Value(((less(z_88994, Value(1500.0), 1) && less(({ const Value t212507[] = {sd_88997, add(k_88996, Value(200.0)), Value((num(X_88993) / ((num(z_88994) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t212507, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_88994))) : (-8.0)));
}
// lagoon 111639
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value X_89024 = c[0]; Value z_89025 = c[1]; Value base11_89026 = c[2]; Value k_89027 = c[3]; Value sd_89028 = c[4]; 
Value n3_89029 = ({ const Value t212553[] = {sd_89028, k_89027, X_89024, z_89025}; call(G.roll4_3495, undefined, t212553, uint32_t(4)); }); double end2_89030 = (72.0 + (16.0 * num(({ const Value t212554[] = {sd_89028, Value(1627.0), Value((num(X_89024) / 420.0))}; call(G.noise_269, undefined, t212554, uint32_t(3)); }))));
if (less(z_89025, Value((end2_89030 + 16.0)), 0)) {
return ({ const Value t212555[] = {({ Value t212558 = ({ const Value t212556[] = {Value((num(base11_89026) - 0.6)), Value(Jmax(1.4, (num(base11_89026) - 3.0))), ({ const Value t212557[] = {z_89025, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t212557, uint32_t(3)); })}; call(G.mix3_265, undefined, t212556, uint32_t(3)); }); add(t212558, Value((0.2 * num(n3_89029)))); }), Value((-5.0)), ({ const Value t212559[] = {z_89025, Value((end2_89030 - 6.0)), Value((end2_89030 + 16.0))}; call(G.ease_267, undefined, t212559, uint32_t(3)); })}; call(G.mix3_265, undefined, t212555, uint32_t(3)); });
}
if (less(z_89025, Value(640.0), 0)) {
return Value(((less(z_89025, Value(200.0), 1) && less(({ const Value t212560[] = {sd_89028, add(k_89027, Value(220.0)), Value((num(X_89024) / ((num(z_89025) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t212560, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_89029))) : (-8.0)));
}
return Value(({ double t212561 = (2.2 + (0.0006 * num(z_89025))); (t212561 + (0.5 * num(n3_89029))); }));
}
// harbour 111645
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value X_89031 = c[0]; Value z_89032 = c[1]; Value base11_89033 = c[2]; Value k_89034 = c[3]; Value sd_89035 = c[4]; Value w_89036 = c[5]; Value land2_89037 = c[6]; 
(void)({ const Value t212562 = land2_89037; ({ const Value t212563[] = {X_89031, Value(1000000000.0), Value(0.0)}; invoke(t212562, NM(622), SITE(133904), t212563, uint32_t(3)); }); });
Value shore6_89038 = ({ const Value t212564[] = {land2_89037, X_89031, Value((num(({ const Value t212565[] = {sd_89035, X_89031}; call(G.SHORE_3178, undefined, t212565, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212564, uint32_t(4)); }); Value n3_89039 = ({ const Value t212566[] = {sd_89035, k_89034, X_89031, z_89032}; call(G.roll4_3495, undefined, t212566, uint32_t(4)); });
if (less(z_89032, shore6_89038, 0)) {
return ({ Value t212571 = ({ const Value t212567[] = {Value((num(base11_89033) - 0.6)), ({ const Value t212568[] = {Value(Jmax(2.2, (num(base11_89033) - 3.0))), Value(1.0), ({ const Value t212569[] = {z_89032, Value(58.0), shore6_89038}; call(G.ease_267, undefined, t212569, uint32_t(3)); })}; call(G.mix3_265, undefined, t212568, uint32_t(3)); }), ({ const Value t212570[] = {z_89032, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t212570, uint32_t(3)); })}; call(G.mix3_265, undefined, t212567, uint32_t(3)); }); add(t212571, Value((0.2 * num(n3_89039)))); });
}
return Value(((less(z_89032, Value(2600.0), 1) && less(({ const Value t212572[] = {sd_89035, add(k_89034, Value(200.0)), Value((num(X_89031) / ((num(z_89032) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t212572, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_89032))) : (-8.0)));
}
// s2 112267
Value f14742(double x_89144, double y_89145, double lean6_89140) { 
return listed({Value((x_89144 + (y_89145 * lean6_89140))), Value(y_89145)});
}
// castnet 113485
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89999 = c[0]; Value q2_90000 = c[1]; Value T6_90001 = c[2]; 
Value f3_90002 = get(T6_90001, NM(204), SITE(135521)); double t_90003 = Jmod(num(({ double t215626 = (num(get(K2_89999, NM(502), SITE(135522))) * 0.16); add(Value(t215626), ({ const Value t215624 = T6_90001; ({ const Value t215625[] = {Value(1.0)}; invoke(t215624, NM(61), SITE(135523), t215625, uint32_t(1)); }); })); })), 1.0); Value P15_90004 = ({ const Value t215627[] = {K2_89999, T6_90001}; call(G.S02_3526, undefined, t215627, uint32_t(2)); }); double d_90005 = (less(({ const Value t215628 = T6_90001; ({ const Value t215629[] = {Value(2.0)}; invoke(t215628, NM(61), SITE(135524), t215629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_90007 = (less(get(q2_90000, NM(493), SITE(135525)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_90008 = less(({ const Value t215630 = get(K2_89999, NM(104), SITE(135526)); ({ const Value t215631[] = {add(get(q2_90000, NM(103), SITE(135527)), Value((5.0 * d_90005))), Value(far8_90007)}; invoke(t215630, NM(81), SITE(135528), t215631, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t215632 = K2_89999; ({ const Value t215633[] = {get(q2_90000, NM(103), SITE(135529)), get(q2_90000, NM(493), SITE(135530)), ({ Obj* t215634 = object(4); copyInto(t215634, ({ const Value t215635 = K2_89999; ({ const Value t215636[] = {get(q2_90000, NM(495), SITE(135531))}; invoke(t215635, NM(631), SITE(135532), t215636, uint32_t(1)); }); })); t215634->put(NM(361), ((t_90003 < 0.2) ? TX(1076) : ((t_90003 < 0.34) ? TX(1413) : TX(500)))); t215634->put(NM(370), Value(d_90005)); t215634->put(NM(297), Value(1.0)); Value{t215634}; })}; invoke(t215632, NM(505), SITE(135533), t215633, uint32_t(3)); }); });
Value u_90009 = ({ const Value t215637[] = {Value(t_90003), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t215637, uint32_t(3)); });
if (((wet7_90008 && (t_90003 > 0.14)) && (t_90003 < 0.5))) {
{
Value zz_90011 = ({ const Value t215638[] = {get(q2_90000, NM(493), SITE(135534)), Value(far8_90007), u_90009}; call(G.mix3_265, undefined, t215638, uint32_t(3)); }); Value Q6_90012 = ({ const Value t215639[] = {K2_89999, ({ const Value t215640 = K2_89999; ({ const Value t215641[] = {get(q2_90000, NM(103), SITE(135535)), zz_90011}; invoke(t215640, NM(592), SITE(135536), t215641, uint32_t(2)); }); }), ({ const Value t215642[] = {get(T6_90001, NM(8), SITE(135537)), ({ const Value t215643 = K2_89999; ({ const Value t215644[] = {Value(0.0), Value(far8_90007)}; invoke(t215643, NM(593), SITE(135538), t215644, uint32_t(2)); }); }), u_90009}; call(G.mix3_265, undefined, t215642, uint32_t(3)); }), Value(({ Value t215645 = get(K2_89999, NM(116), SITE(135539)); (num(t215645) / num(add(zz_90011, get(K2_89999, NM(587), SITE(135540))))); })), get(T6_90001, NM(190), SITE(135541))}; call(G.pen5_3174, undefined, t215639, uint32_t(5)); }); double r4_90013 = (0.3 + (1.7 * num(u_90009))); double h4_90014 = (({ double t215646 = (1.6 * (1.0 - num(u_90009))); (t215646 + (2.4 * std::sin((M_PI * num(u_90009))))); }) + 0.1); double g_90015 = (1.0 - num(({ const Value t215647[] = {Value(t_90003), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t215647, uint32_t(3)); }))); double cx_90016 = (1.0 + (4.0 * num(u_90009))); Value l_90017 = ({ const Value t215648 = global(NM(122), SITE(135542)); ({ const Value t215649[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14864, "", 2, {Value(cx_90016), Value(r4_90013), Value(h4_90014), Value(d_90005)}, 2))}; invoke(t215648, NM(123), SITE(135543), t215649, uint32_t(2)); }); });
(void)({ const Value t215650 = Q6_90012; ({ const Value t215651[] = {({ Arr* t215652 = array(2); t215652->push(l_90017); spread(t215652, ({ const Value t215653 = global(NM(122), SITE(135544)); ({ const Value t215654[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14865, "", 2, {Value(cx_90016), Value(h4_90014), Value(r4_90013), Value(d_90005)}, 2))}; invoke(t215653, NM(123), SITE(135545), t215654, uint32_t(2)); }); })); Value{t215652}; }), ({ const Value t215655 = K2_89999; ({ const Value t215656[] = {({ const Value t215657 = K2_89999; ({ const Value t215658[] = {({ const Value t215659 = get(K2_89999, NM(207), SITE(135546)); ({ const Value t215660[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t215659, NM(193), SITE(135547), t215660, uint32_t(1)); }); }), get(get(K2_89999, NM(207), SITE(135548)), NM(104), SITE(135549)), Value((0.2 * num(get(get(K2_89999, NM(207), SITE(135550)), NM(65), SITE(135551)))))}; invoke(t215657, NM(556), SITE(135552), t215658, uint32_t(3)); }); }), Value((0.8 * g_90015))}; invoke(t215655, NM(555), SITE(135553), t215656, uint32_t(2)); }); }), Value(0.9)}; invoke(t215650, NM(210), SITE(135554), t215651, uint32_t(3)); }); });
}
}
(void)({ const Value t215661 = P15_90004; ({ const Value t215662[] = {listed({listed({Value(f14863((-1.3), d_90005)), Value(0.0)}), listed({Value(f14863((-1.38), d_90005)), Value(0.42)}), listed({Value(f14863((-0.9), d_90005)), Value(0.42)}), listed({Value(f14863((-0.98), d_90005)), Value(0.0)})}), ({ const Value t215663[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90002, undefined, t215663, uint32_t(1)); })}; invoke(t215661, NM(562), SITE(135555), t215662, uint32_t(2)); }); });
return undefined;
}
// fair3 114054
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value e_90280 = c[0]; 
return ({ const Value t216397 = ({ const Value t216396 = ({ const Value t216395[] = {e_90280}; call(G.day15_3559, undefined, t216395, uint32_t(1)); }); !truthy(t216396) ? t216396 : Value(less(get(get(e_90280, NM(501), SITE(135972)), NM(489), SITE(135973)), Value(0.15), 0)); }); !truthy(t216397) ? t216397 : Value(less(get(get(e_90280, NM(501), SITE(135974)), NM(533), SITE(135975)), Value(0.85), 0)); });
}
// function 114590
Value w14962(const Call& c) { (void)c;     Value e_90354 = c[0]; 
return Value((less(get(e_90354, NM(614), SITE(136012)), Value(110.0), 1) && less(get(e_90354, NM(614), SITE(136013)), Value(300.0), 0)));
}
// still6 117458
Value w15219(const Call& c) { (void)c;     Value K2_91413 = c[0]; Value Q6_91414 = c[1]; Value name_91415 = c[2]; Value f3_91416 = c[3]; Value X_91417 = c[4]; Value z_91418 = c[5]; Value i_91419 = c[6]; Value w_91420 = c[7]; Value h4_91421 = c[8]; 
double v_91422 = Jmod(std::fabs(num(i_91419)), 3.0);
(void)({ const Value t218580 = K2_91413; ({ const Value t218581[] = {TX(2296), made(SHAPE(2174), {glue({TX(13621), name_91415, TX(254), Value(v_91422)}), w_91420, Value((-0.4)), h4_91421, X_91417, z_91418, add(({ const Value t218582 = Q6_91414; ({ const Value t218583[] = {X_91417}; invoke(t218582, NM(640), SITE(137261), t218583, uint32_t(1)); }); }), Value(0.3)), Value(function(w15220, "paint", 1, {f3_91416, z_91418, Value(v_91422), name_91415}, 2))})}; invoke(t218580, NM(1720), SITE(137262), t218581, uint32_t(2)); }); });
return undefined;
}
// css 119512
Value w15296(const Call& c) { (void)c;     Value q2_91673 = c[0]; Value t219113 = c[1]; if (t219113.undef()) t219113 = Value(1.0); Value a2_91674 = t219113; 
return glue({TX(218), Value(double(i32(num(element(q2_91673, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91673, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91673, 2.0))) | i32(0.0))), TX(1), a2_91674, TX(22)});
}
// function 119540
Value w15305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91687 = c.fn->held_()[0];  Value c2_91690 = c[0]; 
return f3667(({ const Value t219133[] = {c2_91690, null, Value(3.0), Value(20.0), get(w_91687, NM(477), SITE(137547)), get(w_91687, NM(493), SITE(137548))}; call(G.FAKE_3777, undefined, t219133, uint32_t(6)); }), w_91687);
}
// roof 120291
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92096 = c[0]; Value i_92097 = c[1]; Value B14_92098 = c[2]; Value T6_92099 = c[3]; Value box11_92100 = c[4]; 
Value P15_92101 = ({ const Value t220463[] = {K2_92096, ({ const Value t220464 = B14_92098; ({ const Value t220465[] = {Value(0.0)}; invoke(t220464, NM(477), SITE(138320), t220465, uint32_t(1)); }); }), ({ const Value t220466 = B14_92098; ({ const Value t220467[] = {Value(0.0)}; invoke(t220466, NM(560), SITE(138321), t220467, uint32_t(1)); }); }), get(B14_92098, NM(302), SITE(138322)), get(T6_92099, NM(190), SITE(138323))}; call(G.pen5_3174, undefined, t220463, uint32_t(5)); }); Value mat5_92102 = Value(function(w15362, "mat5", 1, {K2_92096, T6_92099}, 2));
(void)({ const Value t220468 = Value(function(w15363, "", 1, {T6_92099}, 2)); set(mat5_92102, NM(1750), t220468, SITE(138324)); t220468; });
(void)({ const Value t220469 = G.ROOF3_3811; const Value t220470 = element(t220469, ({ const Value t220471[] = {i_92097}; call(G.kindOf7_3803, undefined, t220471, uint32_t(1)); })); ({ const Value t220472[] = {K2_92096, i_92097, B14_92098, T6_92099, P15_92101, mat5_92102, ({ const Value t220473[] = {Value(22.0)}; call(box11_92100, undefined, t220473, uint32_t(1)); })}; call(t220470, t220469, t220472, uint32_t(7)); }); });
return undefined;
}
// function 120323
Value w15369(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92139 = c.fn->held_()[0];  Value x_92140 = c[0]; 
double o_92141 = 0.0; bool busy3_92142 = false;
for (Walk t220534(l_92139); t220534.next();) { Value a2_92143 = t220534.now();
{
if (truthy(({ const Value t220537 = ({ const Value t220536 = ({ const Value t220535 = get(a2_92143, NM(1143), SITE(138357)); truthy(t220535) ? t220535 : get(a2_92143, NM(1152), SITE(138358)); }); truthy(t220536) ? t220536 : get(a2_92143, NM(1135), SITE(138359)); }); truthy(t220537) ? t220537 : Value(less(get(a2_92143, NM(493), SITE(138360)), Value(22.0), 0)); }))) {
continue;
}
double d_92144 = std::fabs((num(get(a2_92143, NM(7), SITE(138361))) - num(x_92140)));
if (truthy(({ const Value t220538 = get(a2_92143, NM(1158), SITE(138362)); !truthy(t220538) ? t220538 : Value((d_92144 < 1.2)); }))) {
(void)(busy3_92142 = true);
} else {
if (!truthy(get(a2_92143, NM(1158), SITE(138363)))) {
(void)(o_92141 = ({ double t220540 = o_92141; Jmax(t220540, num(({ const Value t220539[] = {Value(((1.7 - d_92144) - (Jmax(0.0, (24.6 - num(get(a2_92143, NM(493), SITE(138364))))) * 0.8)))}; call(G.clamp4_264, undefined, t220539, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t220541[] = {Value(o_92141), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t220541, uint32_t(3)); }), Value(busy3_92142)});
}
// function 121776
Value w15489(const Call& c) { Globals& G = *now_; (void)c;   const Value g_92685 = c.fn->held_()[0]; const Value w_92686 = c.fn->held_()[1];  Value d_92687 = c[0]; 
return ({ const Value t221767[] = {g_92685, w_92686, Value(({ Value t221770 = ({ const Value t221768[] = {d_92687, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t221768, uint32_t(3)); }); Jmax(num(t221770), (1.0 - num(({ const Value t221769[] = {d_92687, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t221769, uint32_t(3)); })))); }))}; call(G.rgb9_3899, undefined, t221767, uint32_t(3)); });
}
// function 121864
Value w15499(const Call& c) { (void)c;     Value s2_92752 = c[0]; Value q3_92753 = c[1]; 
return add(s2_92752, Value((less(({ const Value t221913 = q3_92753; ({ const Value t221914[] = {Value(0.0)}; invoke(t221913, NM(513), SITE(139198), t221914, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// at10 124151
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93418 = c[0]; Value T6_93419 = c[1]; 
(void)({ const double t222996 = 0.9; set(get(K2_93418, NM(186), SITE(139669)), NM(290), Value(t222996), SITE(139670)); t222996; });
return ({ const Value t222997[] = {K2_93418, get(T6_93419, NM(477), SITE(139671)), add(get(T6_93419, NM(8), SITE(139672)), Value(1.0)), get(T6_93419, NM(302), SITE(139673)), get(T6_93419, NM(49), SITE(139674))}; call(G.pen6_3895, undefined, t222997, uint32_t(5)); });
}
// function 125096
Value w15657(const Call& c) { (void)c;     Value __93704 = c[0]; Value e_93705 = c[1]; 
return listed({Value(((-46.0) + (num(e_93705) * 11.4))), Value(5.0), TX(2445)});
}
// trawlers 125442
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93962 = c[0]; Value i_93963 = c[1]; Value T6_93964 = c[2]; 
{ double e_93965 = 0.0;
for (; (e_93965 < 3.0); (e_93965 = (e_93965 + 1.0))) {
{
const Value t224521 = listOf((truthy(get(K2_93962, NM(780), SITE(140473))) ? listed({Value(((e_93965 * 46.0) - 46.0)), Value(((-60.0) * e_93965)), Value((truthy(double(i32(e_93965) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t224516[] = {({ Value t224520 = ({ Value t224517 = get(K2_93962, NM(502), SITE(140471)); add(t224517, Value((260.0 * e_93965))); }); add(t224520, Value((300.0 * num(({ const Value t224518 = T6_93964; ({ const Value t224519[] = {Value(e_93965)}; invoke(t224518, NM(61), SITE(140472), t224519, uint32_t(1)); }); }))))); }), Value((3.0 + e_93965)), Value(600.0), Value(60.0)}; call(G.lap_2972, undefined, t224516, uint32_t(4)); }))); Value u_93966 = element(t224521, 0.0); Value off3_93967 = element(t224521, 1.0); Value h4_93968 = element(t224521, 2.0); Value z_93969 = add(({ Value t224522 = get(i_93963, NM(493), SITE(140474)); add(t224522, Value((60.0 * e_93965))); }), off3_93967); Value P15_93970 = ({ const Value t224523[] = {K2_93962, ({ const Value t224524 = K2_93962; ({ const Value t224525[] = {add(get(i_93963, NM(103), SITE(140475)), u_93966), z_93969}; invoke(t224524, NM(592), SITE(140476), t224525, uint32_t(2)); }); }), Value(({ Value t224530 = ({ const Value t224526 = K2_93962; ({ const Value t224527[] = {Value(0.0), z_93969}; invoke(t224526, NM(593), SITE(140477), t224527, uint32_t(2)); }); }); (num(t224530) - ({ double t224529 = (0.3 * std::sin(({ double t224528 = (num(get(K2_93962, NM(502), SITE(140478))) * 0.7); (t224528 + e_93965); }))); (t224529 * num(get(T6_93964, NM(302), SITE(140479)))); })); })), Value((({ Value t224531 = get(K2_93962, NM(116), SITE(140480)); (num(t224531) / num(add(z_93969, get(K2_93962, NM(587), SITE(140481))))); }) * 1.5)), get(T6_93964, NM(49), SITE(140482)), ({ const Value t224532[] = {h4_93968, Value(0.3)}; call(G.broad_2974, undefined, t224532, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224523, uint32_t(6)); });
(void)({ const Value t224533[] = {K2_93962, P15_93970, ({ double t224534 = e_93965; add(Value(t224534), get(i_93963, NM(492), SITE(140483))); }), get(T6_93964, NM(559), SITE(140484))}; call(G.boat3_4032, undefined, t224533, uint32_t(4)); });
}
} }
return undefined;
}
// waterwheel 125468
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93979 = c[0]; Value i_93980 = c[1]; Value T6_93981 = c[2]; 
Value P15_93982 = ({ const Value t224581[] = {K2_93979, T6_93981}; call(G.at10_4012, undefined, t224581, uint32_t(2)); }); Value f3_93983 = ({ const Value t224582[] = {K2_93979}; call(G.near6_3171, undefined, t224582, uint32_t(1)); }); const Value t224583 = K2_93979; needObject(t224583); Value c2_93984 = get(t224583, NM(186), SITE(140498)); Value a2_93985 = ({ const Value t224584 = K2_93979; ({ const Value t224585[] = {add(TX(13072), ({ const Value t224586[] = {get(i_93980, NM(492), SITE(140499)), Value(9.0)}; call(G.mod2_3958, undefined, t224586, uint32_t(2)); })), Value(0.5)}; invoke(t224584, NM(639), SITE(140500), t224585, uint32_t(2)); }); }); double R6_93986 = 2.6;
(void)({ const Value t224587 = P15_93982; ({ const Value t224588[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t224589[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_93983, undefined, t224589, uint32_t(1)); })}; invoke(t224587, NM(476), SITE(140501), t224588, uint32_t(5)); }); });
(void)({ const Value t224590 = P15_93982; ({ const Value t224591[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t224592[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_93983, undefined, t224592, uint32_t(1)); })}; invoke(t224590, NM(476), SITE(140502), t224591, uint32_t(5)); }); });
(void)({ const Value t224593[] = {K2_93979, P15_93982, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t224594[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_93983, undefined, t224594, uint32_t(1)); }), get(i_93980, NM(492), SITE(140503))}; call(G.lattice2_4005, undefined, t224593, uint32_t(8)); });
(void)({ const Value t224595[] = {K2_93979, P15_93982, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t224596[] = {G.THATCH4_4027}; call(f3_93983, undefined, t224596, uint32_t(1)); }), made(SHAPE(2213), {Value(0.9), Value(1.0)})}; call(G.roof4_3913, undefined, t224595, uint32_t(8)); });
(void)({ const Value t224597 = P15_93982; ({ const Value t224598[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t224599[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_93983, undefined, t224599, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_93982, NM(302), SITE(140504))))))}; invoke(t224597, NM(210), SITE(140505), t224598, uint32_t(3)); }); });
(void)({ const Value t224601 = ({ const Value t224600[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93983, undefined, t224600, uint32_t(1)); }); set(c2_93984, NM(289), t224601, SITE(140506)); t224601; });
(void)({ const double t224602 = Jmax(1.4, (0.26 * num(get(P15_93982, NM(302), SITE(140507))))); set(c2_93984, NM(290), Value(t224602), SITE(140508)); t224602; });
(void)({ const Value t224603 = c2_93984; invoke(t224603, NM(119), SITE(140509), nullptr, uint32_t(0)); });
(void)({ const Value t224604 = c2_93984; ({ const Value t224605[] = {({ const Value t224606 = P15_93982; ({ const Value t224607[] = {Value(2.8)}; invoke(t224606, NM(477), SITE(140510), t224607, uint32_t(1)); }); }), ({ const Value t224608 = P15_93982; ({ const Value t224609[] = {Value(2.5)}; invoke(t224608, NM(560), SITE(140511), t224609, uint32_t(1)); }); }), Value((R6_93986 * num(get(P15_93982, NM(302), SITE(140512))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224604, NM(275), SITE(140513), t224605, uint32_t(5)); }); });
(void)({ const Value t224610 = c2_93984; ({ const Value t224611[] = {({ const Value t224612 = P15_93982; ({ const Value t224613[] = {Value((2.8 + (R6_93986 * 0.8)))}; invoke(t224612, NM(477), SITE(140514), t224613, uint32_t(1)); }); }), ({ const Value t224614 = P15_93982; ({ const Value t224615[] = {Value(2.5)}; invoke(t224614, NM(560), SITE(140515), t224615, uint32_t(1)); }); })}; invoke(t224610, NM(326), SITE(140516), t224611, uint32_t(2)); }); });
(void)({ const Value t224616 = c2_93984; ({ const Value t224617[] = {({ const Value t224618 = P15_93982; ({ const Value t224619[] = {Value(2.8)}; invoke(t224618, NM(477), SITE(140517), t224619, uint32_t(1)); }); }), ({ const Value t224620 = P15_93982; ({ const Value t224621[] = {Value(2.5)}; invoke(t224620, NM(560), SITE(140518), t224621, uint32_t(1)); }); }), Value(((R6_93986 * 0.8) * num(get(P15_93982, NM(302), SITE(140519))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224616, NM(275), SITE(140520), t224617, uint32_t(5)); }); });
(void)({ const Value t224622 = c2_93984; invoke(t224622, NM(291), SITE(140521), nullptr, uint32_t(0)); });
(void)({ const Value t224623 = P15_93982; ({ const Value t224624[] = {({ const Value t224625 = global(NM(122), SITE(140522)); ({ const Value t224626[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15690, "", 2, {a2_93985, Value(R6_93986)}, 2))}; invoke(t224625, NM(123), SITE(140523), t224626, uint32_t(2)); }); }), ({ const Value t224627[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_93983, undefined, t224627, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_93982, NM(302), SITE(140524))))))}; invoke(t224623, NM(210), SITE(140525), t224624, uint32_t(3)); }); });
{
Value wet7_93989 = ({ const Value t224628 = K2_93979; ({ const Value t224629[] = {({ const Value t224630 = get(K2_93979, NM(207), SITE(140526)); ({ const Value t224631[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t224630, NM(193), SITE(140527), t224631, uint32_t(1)); }); }), Value(0.62)}; invoke(t224628, NM(555), SITE(140528), t224629, uint32_t(2)); }); }); Value l_93990 = Value(array());
{ double e_93991 = 0.0;
for (; (e_93991 < 14.0); (e_93991 = (e_93991 + 1.0))) {
{
Value u_93992 = ({ Value t224633 = get(K2_93979, NM(502), SITE(140529)); double t224634 = e_93991; f417(t224633, 0.5, t224634, Value(14.0), get(i_93980, NM(492), SITE(140530))); }); double g_93993 = ((-1.25) + (2.5 * num(u_93992))); double r4_93994 = (R6_93986 * (1.06 + (0.1 * num(({ const Value t224635[] = {Value(e_93991), Value(3.0)}; call(G.hash_268, undefined, t224635, uint32_t(2)); }))))); double x_93995 = (2.8 + (std::cos(g_93993) * r4_93994)); double y_93996 = Jmax(0.2, (2.5 - (std::sin(g_93993) * r4_93994)));
(void)({ const Value t224636 = l_93990; ({ const Value t224637[] = {listed({listed({Value(x_93995), Value(y_93996)}), listed({Value((x_93995 + 0.02)), Value(Jmax(0.1, (y_93996 - 0.34)))})})}; invoke(t224636, NM(2), SITE(140531), t224637, uint32_t(1)); }); });
}
} }
(void)({ const Value t224638 = P15_93982; ({ const Value t224639[] = {l_93990, wet7_93989, Value(Jmax(1.0, (0.07 * num(get(P15_93982, NM(302), SITE(140532))))))}; invoke(t224638, NM(210), SITE(140533), t224639, uint32_t(3)); }); });
(void)({ const Value t224640 = P15_93982; ({ const Value t224641[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_93989}; invoke(t224640, NM(747), SITE(140534), t224641, uint32_t(3)); }); });
(void)({ const Value t224642 = P15_93982; ({ const Value t224643[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t224644[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93983, undefined, t224644, uint32_t(1)); }), Value(1.3)}; invoke(t224642, NM(210), SITE(140535), t224643, uint32_t(3)); }); });
}
(void)({ const Value t224645 = P15_93982; ({ const Value t224646[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t224647 = K2_93979; ({ const Value t224648[] = {({ const Value t224649 = K2_93979; ({ const Value t224650[] = {get(get(K2_93979, NM(207), SITE(140536)), NM(579), SITE(140537)), ({ const Value t224651 = get(K2_93979, NM(207), SITE(140538)); ({ const Value t224652[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t224651, NM(193), SITE(140539), t224652, uint32_t(1)); }); }), Value(0.4)}; invoke(t224649, NM(556), SITE(140540), t224650, uint32_t(3)); }); }), Value(0.9)}; invoke(t224647, NM(555), SITE(140541), t224648, uint32_t(2)); }); }), Value(false)}; invoke(t224645, NM(562), SITE(140542), t224646, uint32_t(3)); }); });
(void)({ const Value t224653[] = {K2_93979, P15_93982, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_93980, NM(492), SITE(140543)), Value(9.0)}; call(G.rim3_4035, undefined, t224653, uint32_t(7)); });
(void)({ const Value t224654[] = {K2_93979, P15_93982, Value(11.4), Value(6.0), TX(2477), ({ const Value t224655[] = {get(i_93980, NM(492), SITE(140544)), Value(6.0)}; call(G.mod2_3958, undefined, t224655, uint32_t(2)); })}; call(G.grow2_3945, undefined, t224654, uint32_t(6)); });
return undefined;
}
// limitOf 126084
Value w15744(const Call& c) { (void)c;     Value K2_94336 = c[0]; Value X_94337 = c[1]; 
Value w_94338 = get(K2_94336, NM(500), SITE(140952)); Value t_94339 = ({ const Value t225481 = w_94338; ({ const Value t225482[] = {X_94337}; invoke(t225481, NM(480), SITE(140953), t225482, uint32_t(1)); }); }); Value R6_94340 = get(t_94339, NM(329), SITE(140954));
return ({ const Value t225486 = get(R6_94340, NM(733), SITE(140955)); truthy(t225486) ? t225486 : (truthy(get(R6_94340, NM(487), SITE(140966))) ? get(get(get(w_94338, NM(104), SITE(140956)), NM(733), SITE(140957)), NM(487), SITE(140958)) : (equal(({ Value t225484; t225484 = ({ const Value t225485 = get(R6_94340, NM(695), SITE(140965)); if (t225485.none()) goto L225483; element(t225485, 0.0); }); L225483: t225484; }), TX(621)) ? get(get(get(w_94338, NM(104), SITE(140959)), NM(733), SITE(140960)), NM(734), SITE(140961)) : get(get(get(w_94338, NM(104), SITE(140962)), NM(733), SITE(140963)), NM(736), SITE(140964)))); });
}
// function 126227
Value w15760(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94411 = c.fn->held_()[0]; const Value q2_94412 = c.fn->held_()[1]; const Value C7_94415 = c.fn->held_()[2]; Box* e_94417 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94419 = c[0]; Value d_94420 = c[1]; Value u_94421 = c[2]; 
return ({ const Value t225758 = K2_94411; ({ const Value t225759[] = {TX(1366), X_94419, get(q2_94412, NM(493), SITE(141100)), made(SHAPE(1914), {d_94420, Value((num(u_94421) * 9.0)), element(C7_94415, ({ const Value t225760[] = {({ Value t225761 = get(q2_94412, NM(495), SITE(141101)); add(t225761, e_94417->v); }), Value(5.0)}; call(G.mod2_3958, undefined, t225760, uint32_t(2)); }))})}; invoke(t225758, NM(1152), SITE(141102), t225759, uint32_t(4)); }); });
}
// function 126234
Value w15762(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94422 = c.fn->held_()[0]; const Value q2_94423 = c.fn->held_()[1]; const Value T6_94424 = c.fn->held_()[2];  Value X_94425 = c[0]; Value d_94426 = c[1]; Value u_94427 = c[2]; 
(void)({ const Value t225763 = K2_94422; ({ const Value t225764[] = {X_94425, get(q2_94423, NM(493), SITE(141106)), ({ Obj* t225765 = object(3); copyInto(t225765, ({ const Value t225766 = K2_94422; ({ const Value t225767[] = {get(q2_94423, NM(495), SITE(141107))}; invoke(t225766, NM(631), SITE(141108), t225767, uint32_t(1)); }); })); t225765->put(NM(370), d_94426); t225765->put(NM(496), ({ const Value t225768[] = {u_94427}; call(G.step3_4056, undefined, t225768, uint32_t(1)); })); Value{t225765}; })}; invoke(t225763, NM(505), SITE(141109), t225764, uint32_t(3)); }); });
(void)({ const Value t225769 = K2_94422; ({ const Value t225770[] = {TX(13737), add(X_94425, Value((num(d_94426) * 1.3))), get(q2_94423, NM(493), SITE(141110)), made(SHAPE(1914), {d_94426, Value((num(u_94427) * 7.0)), (less(({ const Value t225771 = T6_94424; ({ const Value t225772[] = {Value(4.0)}; invoke(t225771, NM(61), SITE(141111), t225772, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13738) : TX(2022))})}; invoke(t225769, NM(1152), SITE(141112), t225770, uint32_t(4)); }); });
const Value t225779 = listOf(listed({({ const Value t225773 = K2_94422; ({ const Value t225774[] = {X_94425, get(q2_94423, NM(493), SITE(141113))}; invoke(t225773, NM(592), SITE(141114), t225774, uint32_t(2)); }); }), ({ const Value t225775 = K2_94422; ({ const Value t225776[] = {({ const Value t225777 = get(K2_94422, NM(500), SITE(141115)); ({ const Value t225778[] = {X_94425}; invoke(t225777, NM(42), SITE(141116), t225778, uint32_t(1)); }); }), get(q2_94423, NM(493), SITE(141117))}; invoke(t225775, NM(593), SITE(141118), t225776, uint32_t(2)); }); }), get(T6_94424, NM(302), SITE(141119))})); Value x_94428 = element(t225779, 0.0); Value y_94429 = element(t225779, 1.0); Value m3_94430 = element(t225779, 2.0);
(void)({ const Value t225780 = get(K2_94422, NM(186), SITE(141120)); invoke(t225780, NM(119), SITE(141121), nullptr, uint32_t(0)); });
(void)({ const Value t225781 = get(K2_94422, NM(186), SITE(141122)); ({ const Value t225782[] = {add(x_94428, Value(((num(d_94426) * 0.3) * num(m3_94430)))), Value((num(y_94429) - (0.85 * num(m3_94430))))}; invoke(t225781, NM(326), SITE(141123), t225782, uint32_t(2)); }); });
(void)({ const Value t225783 = get(K2_94422, NM(186), SITE(141124)); ({ const Value t225784[] = {add(x_94428, Value(((num(d_94426) * 0.8) * num(m3_94430)))), Value((num(y_94429) - (0.4 * num(m3_94430)))), add(x_94428, Value(((num(d_94426) * 1.5) * num(m3_94430)))), Value((num(y_94429) - (0.5 * num(m3_94430))))}; invoke(t225783, NM(327), SITE(141125), t225784, uint32_t(4)); }); });
(void)({ Value t225789 = get(K2_94422, NM(186), SITE(141126)); ({ const Value t225788 = ({ const Value t225786 = ({ const Value t225785[] = {K2_94422}; call(G.near6_3171, undefined, t225785, uint32_t(1)); }); ({ const Value t225787[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t225786, undefined, t225787, uint32_t(1)); }); }); set(t225789, NM(289), t225788, SITE(141127)); t225788; }); });
(void)({ const double t225790 = 0.9; set(get(K2_94422, NM(186), SITE(141128)), NM(290), Value(t225790), SITE(141129)); t225790; });
(void)({ const Value t225791 = get(K2_94422, NM(186), SITE(141130)); invoke(t225791, NM(291), SITE(141131), nullptr, uint32_t(0)); });
return undefined;
}
// city3 127531
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value X_95229 = c[0]; Value z_95230 = c[1]; Value base11_95231 = c[2]; Value k_95232 = c[3]; Value sd_95233 = c[4]; 
return Value(({ double t227985 = (num(base11_95231) - 0.5); (t227985 + (less(z_95230, Value(9000.0), 1) ? (260.0 * num(({ const Value t227984[] = {sd_95233, add(k_95232, Value(100.0)), X_95229, Value((num(z_95230) * 0.3))}; call(G.ribs2_4103, undefined, t227984, uint32_t(4)); }))) : 0.0)); }));
}
// knot 128471
Value w15956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95454 = c[0]; 
Value q2_95455 = ({ const Value t228482 = get(self, NM(800), SITE(142645)); ({ const Value t228483[] = {i_95454}; invoke(t228482, NM(75), SITE(142646), t228483, uint32_t(1)); }); });
if (!truthy(q2_95455)) {
{
Value p_95456 = ({ const Value t228484 = self; ({ const Value t228485[] = {Value((num(i_95454) * G.KNOT_4134)), G.P11_4144}; invoke(t228484, NM(81), SITE(142647), t228485, uint32_t(2)); }); });
if (less(get(get(self, NM(800), SITE(142648)), NM(111), SITE(142649)), Value(2000.0), 1)) {
(void)({ const Value t228486 = get(self, NM(800), SITE(142650)); invoke(t228486, NM(530), SITE(142651), nullptr, uint32_t(0)); });
}
(void)({ const Value t228487 = get(self, NM(800), SITE(142652)); ({ const Value t228488[] = {i_95454, (q2_95455 = listed({get(p_95456, NM(7), SITE(142653)), get(p_95456, NM(493), SITE(142654))}))}; invoke(t228487, NM(76), SITE(142655), t228488, uint32_t(2)); }); });
}
}
return q2_95455;
}
// E_ 129701
Value w16059(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95875 = c[0]; Value K2_95876 = c[1]; 
return ({ const Value t229134 = K2_95876; Value t229133 = get(t229134, NM(704), SITE(143227)); if (t229133.none()) { t229133 = (less(get(K2_95876, NM(61), SITE(143230)), Value(0.02), 1) ? ({ const Value t229135[] = {({ const Value t229136[] = {sc_95875, K2_95876}; call(G.S_2_4211, undefined, t229136, uint32_t(2)); }), ({ const Value t229137[] = {sc_95875, K2_95876}; call(G.R__4209, undefined, t229137, uint32_t(2)); }), get(K2_95876, NM(61), SITE(143229))}; call(G.mixc7_4190, undefined, t229135, uint32_t(3)); }) : ({ const Value t229138[] = {sc_95875, K2_95876}; call(G.S_2_4211, undefined, t229138, uint32_t(2)); })); set(t229134, NM(704), t229133, SITE(143228)); } t229133; });
}
// e 130835
Value f16107(Value v_96165) { 
return listed({Value((num(element(v_96165, 0.0)) * 1.004)), Value((num(element(v_96165, 1.0)) - 0.02))});
}
// p 131753
Value f16205(double q2_96780) { 
return listed({Value((1.5 * std::cos((((q2_96780 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_96780 * M_PI) / 5.0) - 0.5)))))});
}
// up 133584
Value w16336(const Call& c) { (void)c;      
return TX(13857);
}
// function 134100
Value w16362(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1];  Value q2_97801 = c[0]; 
return ({ const Value t232788 = K2_97754; ({ const Value t232789[] = {q2_97801, Value(3.1), element(SHEET4_97762, 3.0)}; invoke(t232788, NM(1671), SITE(145085), t232789, uint32_t(3)); }); });
}
// B12 134827
Value w16390(const Call& c) { Globals& G = *now_; (void)c;     Value v_97921 = c[0]; 
return ({ const Value t233171[] = {Value(0.0), ({ const Value t233172[] = {Value(255.0), Value(Jround(num(v_97921)))}; call(G.min10_4405, undefined, t233172, uint32_t(2)); })}; call(G.max10_4406, undefined, t233171, uint32_t(2)); });
}
// function 134842
Value w16394(const Call& c) { (void)c;     Value q2_97937 = c[0]; 
return get(q2_97937, NM(750), SITE(145320));
}
// r 135008
Value w16397(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97944 = c.fn->held_()[0]; const Value v_97951 = c.fn->held_()[1];  Value n4_97955 = c[0]; 
return ({ const Value t233252[] = {get(w_97944, NM(492), SITE(145368)), add(Value(964.0), n4_97955), get(v_97951, NM(495), SITE(145369))}; call(G.hash_268, undefined, t233252, uint32_t(3)); });
}
// function 135608
Value w16434(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98062 = c.fn->held_()[0];  Value c2_98064 = c[0]; Value p_98065 = c[1]; 
Value n3_98066 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98062); Value g_98067 = ({ const Value t233387 = self; ({ const Value t233388[] = {c2_98064}; invoke(t233387, NM(239), SITE(145467), t233388, uint32_t(1)); }); });
{ double i_98068 = 0.0;
for (; less(Value(i_98068), n3_98066, 0); (i_98068 = (i_98068 + 1.0))) {
{
double u_98069 = (num(({ const Value t233390[] = {p_98065, Value(i_98068), add(Value(3.0), kind3_98062)}; call(G.hash_268, undefined, t233390, uint32_t(3)); })) - 0.5); double x_98070 = (u_98069 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98062))); double h4_98071 = ((0.45 + (0.55 * num(({ const Value t233391[] = {p_98065, Value(i_98068), Value(5.0)}; call(G.hash_268, undefined, t233391, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98069)))); double lean6_98072 = ({ double t233394 = (u_98069 * (0.5 + (0.5 * num(({ const Value t233392[] = {p_98065, Value(i_98068), Value(7.0)}; call(G.hash_268, undefined, t233392, uint32_t(3)); }))))); (t233394 + ((num(({ const Value t233393[] = {p_98065, Value(i_98068), Value(8.0)}; call(G.hash_268, undefined, t233393, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98073 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98062); double y02_98074 = ((0.15 * num(({ const Value t233395[] = {p_98065, Value(i_98068), Value(9.0)}; call(G.hash_268, undefined, t233395, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98069))));
(void)({ const Value t233396 = c2_98064; invoke(t233396, NM(119), SITE(145468), nullptr, uint32_t(0)); });
(void)({ const Value t233397 = c2_98064; ({ const Value t233398[] = {Value((x_98070 - (num(w_98073) * 0.6))), Value(y02_98074)}; invoke(t233397, NM(326), SITE(145469), t233398, uint32_t(2)); }); });
(void)({ const Value t233399 = c2_98064; ({ const Value t233400[] = {Value(((x_98070 - (num(w_98073) * 0.8)) + (lean6_98072 * 0.2))), Value((h4_98071 * 0.6)), Value((x_98070 + lean6_98072)), Value(h4_98071)}; invoke(t233399, NM(327), SITE(145470), t233400, uint32_t(4)); }); });
(void)({ const Value t233401 = c2_98064; ({ const Value t233402[] = {Value(((x_98070 + (num(w_98073) * 0.8)) + (lean6_98072 * 0.3))), Value((h4_98071 * 0.55)), Value((x_98070 + (num(w_98073) * 0.6))), Value(y02_98074)}; invoke(t233401, NM(327), SITE(145471), t233402, uint32_t(4)); }); });
(void)({ const Value t233403 = c2_98064; invoke(t233403, NM(277), SITE(145472), nullptr, uint32_t(0)); });
(void)({ const Value t233404 = (truthy(Jmod(i_98068, 3.0)) ? g_98067 : TX(13872)); set(c2_98064, NM(27), t233404, SITE(145473)); t233404; });
(void)({ const Value t233405 = c2_98064; invoke(t233405, NM(204), SITE(145474), nullptr, uint32_t(0)); });
if ((equal(kind3_98062, Value(1.0)) && (Jmod(i_98068, 3.0) == 0.0))) {
{
(void)({ const Value t233406 = c2_98064; invoke(t233406, NM(119), SITE(145475), nullptr, uint32_t(0)); });
(void)({ const Value t233407 = c2_98064; ({ const Value t233408[] = {Value((x_98070 + lean6_98072)), Value((h4_98071 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98072)), Value(0.0), Value(7.0)}; invoke(t233407, NM(324), SITE(145476), t233408, uint32_t(7)); }); });
(void)({ const Value t233409 = TX(200); set(c2_98064, NM(27), t233409, SITE(145477)); t233409; });
(void)({ const Value t233410 = c2_98064; invoke(t233410, NM(204), SITE(145478), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// pt 135988
Value f16490(Value f3_98370, Value o_98371, Value u_98372, Value out10_98350) { Globals& G = *now_; 
Value b_98373 = ({ const Value t233997[] = {f3_98370, o_98371}; call(G.lay3_4147, undefined, t233997, uint32_t(2)); });
return listed({({ Value t233998 = get(f3_98370, NM(7), SITE(145953)); add(t233998, element(b_98373, 0.0)); }), add(Value(({ Value t233999 = get(f3_98370, NM(542), SITE(145954)); (num(t233999) - num(get(out10_98350, NM(8), SITE(145955)))); })), u_98372), ({ Value t234000 = get(f3_98370, NM(493), SITE(145956)); add(t234000, element(b_98373, 1.0)); })});
}
Value w16490(const Call& c) { (void)c; const Value out10_98350 = c.fn->held_()[0]; return Value(f16490(c[0], c[1], c[2], out10_98350)); }
// E2 136244
Value f16551(Value q2_98707, Value pt_98579, Value o_98696, double R6_98697) { 
return Value(function(w16552, "", 2, {pt_98579, q2_98707, o_98696, Value(R6_98697)}, 2));
}
// own 136258
Value w16553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98714 = c[0]; Value q2_98715 = c[1]; Value l_98716 = c[2]; Value a2_98717 = c[3]; Value b_98718 = c[4]; Value u3_98719 = c[5]; 
(void)({ const Value t234519 = u3_98719; set(self, NM(3433), t234519, SITE(146162)); t234519; });
bool hall5_98720 = ({ Value t234520 = get(q2_98715, NM(60), SITE(146163)); !equal(t234520, ({ 0.0; undefined; })); }); Value sum5_98721 = (hall5_98720 ? ({ Value t234521 = get(q2_98715, NM(60), SITE(146164)); add(t234521, get(q2_98715, NM(129), SITE(146165))); }) : Value((2.0 * num(get(q2_98715, NM(331), SITE(146166))))));
for (Walk t234522(listed({Value((-1.0)), Value(1.0)})); t234522.next();) { Value side8_98722 = t234522.now();
{
Value Q6_98723 = ({ const Value t234523[] = {get(self, NM(4), SITE(146167)), q2_98715, side8_98722}; call(G.place32_3723, undefined, t234523, uint32_t(3)); }); Value hits2_98724 = Value(array());
(void)({ Value t234524 = get(self, NM(4), SITE(146168)); Value t234525 = (less(side8_98722, Value(0.0), 0) ? a2_98717 : Value((num(sum5_98721) - num(b_98718)))); Value t234526 = (less(side8_98722, Value(0.0), 0) ? b_98718 : Value((num(sum5_98721) - num(a2_98717)))); f3597(t234524, Q6_98723, t234525, t234526, Value(function(w16554, "", 2, {hits2_98724}, 2)), undefined); });
for (Walk t234527(hits2_98724); t234527.next();) { const Value t234528 = listOf(t234527.now()); Value what_98727 = element(t234528, 0.0); Value e_98728 = element(t234528, 1.0);
(void)({ Value t234530; t234530 = ({ const Value t234531 = self; const Value t234532 = element(t234531, what_98727); if (t234532.none()) goto L234529; ({ const Value t234533[] = {k_98714, (hall5_98720 ? q2_98715 : made(SHAPE(2285), {Value((num(({ const Value t234534 = Q6_98723; ({ const Value t234535[] = {get(e_98728, NM(493), SITE(146169))}; invoke(t234534, NM(60), SITE(146170), t234535, uint32_t(1)); }); })) - 8.0)), add(({ const Value t234536 = Q6_98723; ({ const Value t234537[] = {get(e_98728, NM(493), SITE(146171))}; invoke(t234536, NM(129), SITE(146172), t234537, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_98723, l_98716, e_98728, a2_98717, b_98718}; call(t234532, t234531, t234533, uint32_t(7)); }); }); L234529: t234530; });
}
}
}
return undefined;
}
// function 136390
Value w16586(const Call& c) { (void)c;   const double l_98906 = num(c.fn->held_()[0]);  Value v_98907 = c[0]; 
return Value((num(v_98907) / l_98906));
}
// function 136559
Value w16645(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99170 = c[0]; 
return Value((num(({ const Value t235119[] = {f3_99170}; call(o_99164, undefined, t235119, uint32_t(1)); })) - 0.9));
}
// function 136562
Value w16649(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99175 = c[0]; 
return add(({ const Value t235123[] = {f3_99175}; call(o_99164, undefined, t235123, uint32_t(1)); }), e_99172);
}
// function 136793
Value w16698(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99413 = c.fn->held_()[0]; const Value D11_99407 = c.fn->held_()[1]; const Value side8_99412 = c.fn->held_()[2];  Value what_99414 = c[0]; Value e_99415 = c[1]; 
if (truthy(({ const Value t235458 = ({ const bool t235457 = !equal(what_99414, TX(2296)); t235457 ? Value(t235457) : get(e_99415, NM(993), SITE(146856)); }); truthy(t235458) ? t235458 : Value(less(get(e_99415, NM(493), SITE(146857)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99416 = ({ const Value t235459 = Q6_99413; ({ const Value t235460[] = {get(e_99415, NM(477), SITE(146858))}; invoke(t235459, NM(103), SITE(146859), t235460, uint32_t(1)); }); }); double k_99417 = std::floor((num(s2_99416) / G.CHUNK_4473));
Value d_99418 = ({ const Value t235461 = D11_99407; ({ const Value t235462[] = {get(e_99415, NM(221), SITE(146860))}; invoke(t235461, NM(75), SITE(146861), t235462, uint32_t(1)); }); });
if (!truthy(d_99418)) {
(void)({ const Value t235463 = D11_99407; ({ const Value t235464[] = {get(e_99415, NM(221), SITE(146862)), (d_99418 = made(SHAPE(2292), {get(e_99415, NM(221), SITE(146863)), get(e_99415, NM(4), SITE(146864)), get(e_99415, NM(319), SITE(146865)), get(e_99415, NM(320), SITE(146866)), get(e_99415, NM(493), SITE(146867)), get(e_99415, NM(193), SITE(146868)), element(({ const Value t235465 = get(e_99415, NM(221), SITE(146869)); ({ const Value t235466[] = {TX(254)}; invoke(t235465, NM(20), SITE(146870), t235466, uint32_t(1)); }); }), 0.0)}))}; invoke(t235463, NM(76), SITE(146871), t235464, uint32_t(2)); }); });
}
(void)({ Value t235469 = d_99418; ({ const double t235468 = ({ Value t235467 = get(d_99418, NM(493), SITE(146872)); Jmin(num(t235467), num(get(e_99415, NM(493), SITE(146873)))); }); set(t235469, NM(493), Value(t235468), SITE(146874)); t235468; }); });
Value l_99419 = ({ const Value t235470 = get(self, NM(425), SITE(146875)); ({ const Value t235471[] = {Value(k_99417)}; invoke(t235470, NM(75), SITE(146876), t235471, uint32_t(1)); }); });
if (!truthy(l_99419)) {
(void)({ const Value t235472 = get(self, NM(425), SITE(146877)); ({ const Value t235473[] = {Value(k_99417), (l_99419 = Value(array()))}; invoke(t235472, NM(76), SITE(146878), t235473, uint32_t(2)); }); });
}
(void)({ const Value t235474 = l_99419; ({ const Value t235475[] = {made(SHAPE(2293), {d_99418, s2_99416, get(e_99415, NM(493), SITE(146879)), get(e_99415, NM(140), SITE(146880)), side8_99412, get(e_99415, NM(1192), SITE(146881))})}; invoke(t235474, NM(2), SITE(146882), t235475, uint32_t(1)); }); });
return undefined;
}
// function 139370
Value w16853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_100028 = c.fn->held_()[0]; const Value l_100026 = c.fn->held_()[1];  Value q2_100033 = c[0]; Value i_100034 = c[1]; 
Value m3_100035 = ({ const Value t236653 = self; ({ const Value t236654[] = {q2_100033}; invoke(t236653, NM(159), SITE(147753), t236654, uint32_t(1)); }); }); bool moves_100036 = (less(m3_100035, Value(0.0), 1) && less(m3_100035, Value(G.WAY4_4595), 0));
double u_100037 = (1.0 - ({ Value t236658 = ({ const Value t236655[] = {m3_100035, Value(0.2), Value((G.OUT4_4589 - 0.5))}; call(G.ease_267, undefined, t236655, uint32_t(3)); }); (num(t236658) * (1.0 - num(({ const Value t236656[] = {m3_100035, Value((({ double t236657 = G.WAY4_4595; (t236657 - G.OUT4_4589); }) + 0.5)), Value((G.WAY4_4595 - 0.2))}; call(G.ease_267, undefined, t236656, uint32_t(3)); })))); })); Value sd_100038 = (less(m3_100035, Value((G.WAY4_4595 / 2.0)), 0) ? get(A3_100028, NM(123), SITE(147754)) : Value((-num(get(A3_100028, NM(123), SITE(147755)))))); Value so_100039 = (less(sd_100038, Value(0.0), 1) ? ({ double t236659 = G.ER_4587; add(Value(t236659), element(get(q2_100033, NM(103), SITE(147756)), 1.0)); }) : Value(({ double t236660 = G.EL_4586; (t236660 - num(element(get(q2_100033, NM(103), SITE(147757)), 1.0))); })));
(void)({ const Value t236661 = l_100026; ({ const Value t236662[] = {({ Obj* t236663 = object(8); copyInto(t236663, q2_100033); t236663->put(NM(80), ({ const Value t236664 = get(q2_100033, NM(80), SITE(147758)); !t236664.none() ? t236664 : i_100034; })); t236663->put(NM(477), ({ const Value t236665[] = {Value(({ double t236669 = ({ Value t236668 = ({ Value t236667 = get(self, NM(81), SITE(147759)); add(t236667, ({ const Value t236666 = get(q2_100033, NM(557), SITE(147760)); truthy(t236666) ? t236666 : Value(0.0); })); }); (num(t236668) - (num(i_100034) * 0.5)); }); (t236669 + (num(m3_100035) * 0.06)); })), ({ Value t236670 = get(self, NM(81), SITE(147761)); add(t236670, element(get(q2_100033, NM(103), SITE(147762)), 0.0)); }), Value(u_100037)}; call(G.mix3_265, undefined, t236665, uint32_t(3)); })); t236663->put(NM(171), ({ const Value t236671[] = {({ const Value t236672 = self; ({ const Value t236673[] = {q2_100033}; invoke(t236672, NM(2222), SITE(147763), t236673, uint32_t(1)); }); }), so_100039, Value(u_100037)}; call(G.mix3_265, undefined, t236671, uint32_t(3)); })); t236663->put(NM(1127), Value((-num(get(A3_100028, NM(123), SITE(147764)))))); t236663->put(NM(496), (moves_100036 ? Value((({ double t236675 = (num(m3_100035) * 2.0); (t236675 / num(({ const Value t236674[] = {get(q2_100033, NM(152), SITE(147765))}; call(G.stride_4596, undefined, t236674, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t236663->put(NM(617), Value((({ Value t236676 = get(q2_100033, NM(296), SITE(147766)); (num(t236676) * (1.0 + (0.35 * num(get(A3_100028, NM(1224), SITE(147767)))))); }) > 2.4))); t236663->put(NM(96), get(q2_100033, NM(3454), SITE(147768))); Value{t236663}; })}; invoke(t236661, NM(2), SITE(147769), t236662, uint32_t(1)); }); });
return undefined;
}
// function 141516
Value w16993(const Call& c) { (void)c;   const Value s2_100756 = c.fn->held_()[0];  Value i_100757 = c[0]; 
return Value((less(s2_100756, get(i_100757, NM(103), SITE(149253)), 1) && less(s2_100756, get(i_100757, NM(101), SITE(149254)), 0)));
}
// ashore 142800
Value w17200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101841 = c[0]; Value w2_101842 = c[1]; 
if ((!truthy(({ Value t240534; t240534 = ({ const Value t240536 = ({ const Value t240535 = get(get(get(self, NM(4), SITE(151323)), NM(104), SITE(151324)), NM(1477), SITE(151325)); if (t240535.none()) goto L240533; element(t240535, get(g_101841, NM(478), SITE(151326))); }); if (t240536.none()) goto L240533; get(t240536, NM(267), SITE(151327)); }); L240533: t240534; })) || less(get(g_101841, NM(493), SITE(151328)), Value(70.0), 2))) {
return get(g_101841, NM(493), SITE(151329));
}
const Value t240539 = listOf(({ const Value t240537 = w2_101842; ({ const Value t240538[] = {get(g_101841, NM(103), SITE(151330))}; invoke(t240537, NM(684), SITE(151331), t240538, uint32_t(1)); }); })); Value a2_101843 = element(t240539, 0.0); Value b_101844 = element(t240539, 1.0); Value R6_101845 = get(get(get(self, NM(4), SITE(151332)), NM(104), SITE(151333)), NM(675), SITE(151334)); Value q2_101846 = ({ const Value t240540 = get(element(R6_101845, a2_101843), NM(701), SITE(151335)); truthy(t240540) ? t240540 : get(element(R6_101845, b_101844), NM(701), SITE(151336)); });
if ((!truthy(q2_101846) || ({ Value t240543 = ({ const Value t240541 = get(self, NM(3389), SITE(151337)); ({ const Value t240542[] = {get(g_101841, NM(103), SITE(151338)), get(g_101841, NM(493), SITE(151339))}; invoke(t240541, NM(81), SITE(151340), t240542, uint32_t(2)); }); }); less(t240543, add(get(q2_101846, NM(702), SITE(151341)), Value(0.3)), 3); }))) {
return get(g_101841, NM(493), SITE(151342));
}
Value z_101847 = add(({ const Value t240544[] = {w2_101842, get(g_101841, NM(103), SITE(151343))}; call(G.far3_1205, undefined, t240544, uint32_t(2)); }), Value(24.0));
return (less(z_101847, Value(200.0), 0) ? Value(0.0) : z_101847);
}
// at19 143025
Value f17235(Value o3_102199, Value y_102200, Value p_102192, Value out10_102150) { Globals& G = *now_; 
Value v_102201 = ({ const Value t241047[] = {p_102192, o3_102199}; call(G.lay3_4147, undefined, t241047, uint32_t(2)); });
return listed({({ Value t241048 = get(p_102192, NM(7), SITE(151852)); add(t241048, element(v_102201, 0.0)); }), add(Value(({ Value t241049 = get(p_102192, NM(542), SITE(151853)); (num(t241049) - num(get(out10_102150, NM(8), SITE(151854)))); })), y_102200), ({ Value t241050 = get(p_102192, NM(493), SITE(151855)); add(t241050, element(v_102201, 1.0)); })});
}
// draw 143544
Value w17274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102398 = c[0]; const Value t241804 = c[1]; needObject(t241804); Value yaw_102399 = get(t241804, NM(847), SITE(152690)); Value f3_102400 = get(t241804, NM(116), SITE(152691)); Value w_102401 = get(t241804, NM(4), SITE(152692)); Value h4_102402 = get(t241804, NM(140), SITE(152693)); Value yh_102403 = get(t241804, NM(856), SITE(152694)); Value t241805 = get(t241804, NM(374), SITE(152695)); if (t241805.undef()) t241805 = Value(0.0); Value roll5_102404 = t241805; Value t241806 = get(t241804, NM(58), SITE(152696)); if (t241806.undef()) t241806 = Value(0.0); Value mid6_102405 = t241806; Value hor_102406 = get(t241804, NM(579), SITE(152697)); Value t241807 = get(t241804, NM(1442), SITE(152698)); if (t241807.undef()) t241807 = Value(0.0); Value mist5_102407 = t241807; Value t241808 = get(t241804, NM(502), SITE(152699)); if (t241808.undef()) t241808 = Value(0.0); Value time_102408 = t241808; Value t241809 = get(t241804, NM(65), SITE(152700)); if (t241809.undef()) t241809 = Value(0.0); Value dark5_102409 = t241809; Value t241810 = get(t241804, NM(530), SITE(152701)); if (t241810.undef()) t241810 = Value(1.0); Value clear2_102410 = t241810; 
(void)({ const double t241811 = std::atan(((num(w_102401) / 2.0) / num(f3_102400))); set(self, NM(295), Value(t241811), SITE(152702)); t241811; });
const Value t241812 = listOf(get(self, NM(152), SITE(152703))); Value p_102411 = element(t241812, 0.0); Value q2_102412 = element(t241812, 1.0);
Value A3_102415 = ({ Value t241814; t241814 = ({ const Value t241815 = p_102411; if (t241815.none()) goto L241813; get(t241815, NM(174), SITE(152704)); }); L241813: t241814; }); Value B14_102416 = ({ Value t241817; t241817 = ({ const Value t241818 = q2_102412; if (t241818.none()) goto L241816; get(t241818, NM(174), SITE(152705)); }); L241816: t241817; });
if (!truthy(A3_102415)) {
return Value(false);
}
Value g_102417 = get(gl_102398, NM(127), SITE(152706)); Value lean6_102418 = listed({Value(std::sin(num(roll5_102404))), Value(std::cos(num(roll5_102404))), Value((num(w_102401) / num(h4_102402))), mid6_102405});
(void)({ const Value t241819 = g_102417; ({ const Value t241820[] = {get(g_102417, NM(3531), SITE(152707))}; invoke(t241819, NM(1983), SITE(152708), t241820, uint32_t(1)); }); });
(void)({ const Value t241821 = g_102417; ({ const Value t241822[] = {get(g_102417, NM(1825), SITE(152709))}; invoke(t241821, NM(1983), SITE(152710), t241822, uint32_t(1)); }); });
(void)({ const Value t241823 = gl_102398; ({ const Value t241824[] = {A3_102415, Value(0.0)}; invoke(t241823, NM(1128), SITE(152711), t241824, uint32_t(2)); }); });
(void)({ const Value t241825 = gl_102398; ({ const Value t241826[] = {({ const Value t241827 = B14_102416; truthy(t241827) ? t241827 : A3_102415; }), Value(1.0)}; invoke(t241825, NM(1128), SITE(152712), t241826, uint32_t(2)); }); });
(void)({ const Value t241828 = gl_102398; ({ const Value t241829[] = {TX(1718), made(SHAPE(2360), {Value(0.0), Value(1.0), (truthy(B14_102416) ? get(self, NM(174), SITE(152713)) : Value(0.0)), f17275(p_102411, yaw_102399), f17275((truthy(B14_102416) ? q2_102412 : p_102411), yaw_102399), listed({Value(f17276(p_102411)), Value(f17276((truthy(B14_102416) ? q2_102412 : p_102411)))}), listed({Value(((num(w_102401) / 2.0) / num(f3_102400))), Value(((num(h4_102402) / 2.0) / num(f3_102400))), Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402))))}), hor_102406, listed({Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402)))), mist5_102407}), lean6_102418})}; invoke(t241828, NM(839), SITE(152714), t241829, uint32_t(2)); }); });
(void)({ const Value t241830 = g_102417; ({ const Value t241831[] = {get(get(gl_102398, NM(1749), SITE(152715)), NM(296), SITE(152716))}; invoke(t241830, NM(3532), SITE(152717), t241831, uint32_t(1)); }); });
(void)({ const Value t241832 = g_102417; ({ const Value t241833[] = {get(g_102417, NM(3533), SITE(152718)), Value(0.0), Value(4.0)}; invoke(t241832, NM(3534), SITE(152719), t241833, uint32_t(3)); }); });
(void)({ const Value t241834 = g_102417; ({ const Value t241835[] = {get(g_102417, NM(1825), SITE(152720))}; invoke(t241834, NM(1826), SITE(152721), t241835, uint32_t(1)); }); });
(void)({ const Value t241836 = g_102417; ({ const Value t241837[] = {get(g_102417, NM(3543), SITE(152722)), get(g_102417, NM(3544), SITE(152723)), get(g_102417, NM(3545), SITE(152724)), get(g_102417, NM(3543), SITE(152725))}; invoke(t241836, NM(3546), SITE(152726), t241837, uint32_t(4)); }); });
Value see3_102419 = made(SHAPE(2361), {listed({Value(((num(w_102401) / 2.0) / num(f3_102400))), Value(((num(h4_102402) / 2.0) / num(f3_102400))), Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402))))}), hor_102406, listed({Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402)))), mist5_102407}), lean6_102418});
if (truthy(({ Value t241839; t241839 = ({ const Value t241840 = get(self, NM(3524), SITE(152727)); if (t241840.none()) goto L241838; get(t241840, NM(111), SITE(152728)); }); L241838: t241839; }))) {
{
Value net5_102422 = ({ const Value t241842 = self; Value t241841 = get(t241842, NM(1392), SITE(152729)); if (!truthy(t241841)) { t241841 = ({ const Value t241843 = Value(function(w17277, "", 0, {gl_102398}, 2)); call(t241843, undefined, nullptr, uint32_t(0)); }); set(t241842, NM(1392), t241841, SITE(152730)); } t241841; });
(void)({ const Value t241844 = gl_102398; ({ const Value t241845[] = {TX(12056), ({ Obj* t241846 = object(3); copyInto(t241846, see3_102419); t241846->put(NM(60), Value(0.0)); t241846->put(NM(129), Value(1.0)); Value{t241846}; })}; invoke(t241844, NM(839), SITE(152731), t241845, uint32_t(2)); }); });
for (Walk t241847(({ const Value t241850 = ({ Arr* t241848 = array(1); spread(t241848, ({ const Value t241849 = get(self, NM(3524), SITE(152732)); invoke(t241849, NM(1411), SITE(152733), nullptr, uint32_t(0)); })); Value{t241848}; }); ({ const Value t241851[] = {Value(function(w17278, "", 2, {}, 2))}; invoke(t241850, NM(78), SITE(152734), t241851, uint32_t(1)); }); })); t241847.next();) { Value e_102428 = t241847.now();
{
Value d_102429 = ({ const Value t241852[] = {Value((num(get(e_102428, NM(1502), SITE(152735))) - num(yaw_102399)))}; call(G.wrap_4723, undefined, t241852, uint32_t(1)); }); double g1_102430 = (0.8 + (0.2 * num(get(e_102428, NM(1083), SITE(152736))))); double wide4_102431 = (({ Value t241853 = get(e_102428, NM(4), SITE(152737)); (num(t241853) / num(get(e_102428, NM(493), SITE(152738)))); }) * g1_102430); double o_102432 = (({ Value t241854 = get(e_102428, NM(171), SITE(152739)); (num(t241854) * num(get(e_102428, NM(1083), SITE(152740)))); }) * num(clear2_102410));
if (((o_102432 < 0.004) || less(Value((std::fabs(num(d_102429)) - (wide4_102431 / 2.0))), add(get(self, NM(295), SITE(152741)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t241855 = gl_102398; ({ const Value t241856[] = {get(e_102428, NM(174), SITE(152742)), Value(0.0)}; invoke(t241855, NM(1128), SITE(152743), t241856, uint32_t(2)); }); });
(void)({ const Value t241857 = gl_102398; ({ const Value t241858[] = {({ const Value t241859 = get(e_102428, NM(2063), SITE(152744)); truthy(t241859) ? t241859 : get(e_102428, NM(174), SITE(152745)); }), Value(1.0)}; invoke(t241857, NM(1128), SITE(152746), t241858, uint32_t(2)); }); });
(void)({ const Value t241860 = gl_102398; ({ const Value t241861[] = {TX(12056), made(SHAPE(2362), {listed({d_102429, Value(({ Value t241862 = get(e_102428, NM(1297), SITE(152747)); (num(t241862) / num(get(e_102428, NM(493), SITE(152748)))); })), Value(wide4_102431), Value((({ Value t241863 = get(e_102428, NM(140), SITE(152749)); (num(t241863) / num(get(e_102428, NM(493), SITE(152750)))); }) * g1_102430))}), get(e_102428, NM(302), SITE(152751)), Value(o_102432), (truthy(get(e_102428, NM(1272), SITE(152753))) ? ({ const Value t241864 = self; ({ const Value t241865[] = {e_102428, time_102408, dark5_102409}; invoke(t241864, NM(3450), SITE(152752), t241865, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t241860, NM(839), SITE(152754), t241861, uint32_t(2)); }); });
(void)({ const Value t241866 = gl_102398; ({ const Value t241867[] = {net5_102422}; invoke(t241866, NM(451), SITE(152755), t241867, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t241868 = get(p_102411, NM(140), SITE(152756)); !truthy(t241868) ? t241868 : Value(less(clear2_102410, Value(0.01), 1)); }))) {
{
Value q22_102435 = (truthy(({ Value t241870; t241870 = ({ const Value t241871 = q2_102412; if (t241871.none()) goto L241869; get(t241871, NM(140), SITE(152757)); }); L241869: t241870; })) ? q2_102412 : p_102411);
(void)({ const Value t241872 = gl_102398; ({ const Value t241873[] = {get(p_102411, NM(140), SITE(152758)), Value(0.0)}; invoke(t241872, NM(1128), SITE(152759), t241873, uint32_t(2)); }); });
(void)({ const Value t241874 = gl_102398; ({ const Value t241875[] = {get(q22_102435, NM(140), SITE(152760)), Value(1.0)}; invoke(t241874, NM(1128), SITE(152761), t241875, uint32_t(2)); }); });
(void)({ const Value t241876 = gl_102398; ({ const Value t241877[] = {TX(13074), ({ Obj* t241878 = object(8); copyInto(t241878, see3_102419); t241878->put(NM(60), Value(0.0)); t241878->put(NM(129), Value(1.0)); t241878->put(NM(174), (truthy(q2_102412) ? get(self, NM(174), SITE(152762)) : Value(0.0))); t241878->put(NM(2543), f17279(p_102411, yaw_102399)); t241878->put(NM(3541), f17279(q22_102435, yaw_102399)); t241878->put(NM(3542), listed({Value(f17280(p_102411)), Value(f17280(q22_102435))})); t241878->put(NM(530), clear2_102410); Value{t241878}; })}; invoke(t241876, NM(839), SITE(152763), t241877, uint32_t(2)); }); });
(void)({ const Value t241879 = g_102417; ({ const Value t241880[] = {get(get(gl_102398, NM(1749), SITE(152764)), NM(296), SITE(152765))}; invoke(t241879, NM(3532), SITE(152766), t241880, uint32_t(1)); }); });
(void)({ const Value t241881 = g_102417; ({ const Value t241882[] = {get(g_102417, NM(3533), SITE(152767)), Value(0.0), Value(4.0)}; invoke(t241881, NM(3534), SITE(152768), t241882, uint32_t(3)); }); });
}
}
return Value(true);
}
// hi 143546
double f17276(Value e_102421) { 
return ({ Value t241886 = get(e_102421, NM(856), SITE(152774)); (num(t241886) / num(get(e_102421, NM(542), SITE(152775)))); });
}
// line 143658
Value w17295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102483 = c[0]; Value w_102484 = c[1]; Value col_102485 = c[2]; Value a2_102486 = c[3]; 
Value c2_102487 = get(self, NM(186), SITE(152845));
(void)({ const Value t241980 = w_102484; set(c2_102487, NM(290), t241980, SITE(152846)); t241980; });
(void)({ const Value t241983 = ({ const Value t241981 = self; ({ const Value t241982[] = {col_102485, a2_102486}; invoke(t241981, NM(555), SITE(152847), t241982, uint32_t(2)); }); }); set(c2_102487, NM(289), t241983, SITE(152848)); t241983; });
(void)({ const Value t241984 = c2_102487; ({ const Value t241985[] = {p_102483}; invoke(t241984, NM(291), SITE(152849), t241985, uint32_t(1)); }); });
return undefined;
}
// function 143715
Value w17307(const Call& c) { (void)c;     Value n3_102536 = c[0]; 
return Value((num(n3_102536) * 0.86));
}
// step 145718
Value w17447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243054 = c[0]; if (t243054.undef()) t243054 = Value(1200000.0); Value most2_103015 = t243054; Value t243055 = c[1]; if (t243055.undef()) t243055 = Value(6.0); Value made5_103016 = t243055; Value t243056 = c[2]; if (t243056.undef()) t243056 = Value(5.0); Value long4_103017 = t243056; 
Value gl_103018 = get(self, NM(522), SITE(153747));
if (truthy(get(self, NM(302), SITE(153748)))) {
(void)({ const Value t243059 = ({ const Value t243057 = get(self, NM(302), SITE(153749)); ({ const Value t243058[] = {made5_103016, Value(2.0)}; invoke(t243057, NM(681), SITE(153750), t243058, uint32_t(2)); }); }); set(self, NM(147), t243059, SITE(153751)); t243059; });
}
Value n3_103019 = Value(0.0); double i_103020 = 0.0; Value up6_103021 = Value(0.0);
Value t0_103022 = ({ const Value t243060 = global(NM(218), SITE(153752)); invoke(t243060, NM(219), SITE(153753), nullptr, uint32_t(0)); });
if (((less(most2_103015, Value(2000000.0), 0) && ((num(t0_103022) - num(({ const Value t243061 = get(self, NM(1332), SITE(153754)); truthy(t243061) ? t243061 : t0_103022; }))) > 22.0)) && less(lengthOf(get(self, NM(806), SITE(153755)), SITE(153756)), Value(240.0), 0))) {
(void)(most2_103015 = Value(Jmin(num(most2_103015), 400000.0)));
}
(void)({ const Value t243062 = t0_103022; set(self, NM(1332), t243062, SITE(153757)); t243062; });
{ for (; (({ double t243064 = i_103020; less(Value(t243064), lengthOf(get(self, NM(806), SITE(153758)), SITE(153759)), 0); }) && (({ Value t243065 = n3_103019; less(t243065, most2_103015, 0); }) && less(Value((num(({ const Value t243066 = global(NM(218), SITE(153760)); invoke(t243066, NM(219), SITE(153761), nullptr, uint32_t(0)); })) - num(t0_103022))), long4_103017, 0))); (i_103020 = (i_103020 + 1.0))) {
{
Value b_103023 = ({ const Value t243070 = ({ const Value t243067 = self; ({ const Value t243068[] = {({ Value t243069 = get(self, NM(806), SITE(153762)); element(t243069, i_103020); })}; invoke(t243067, NM(844), SITE(153763), t243068, uint32_t(1)); }); }); truthy(t243070) ? t243070 : Value(0.0); });
(void)(n3_103019 = add(n3_103019, b_103023));
if (truthy(get(({ Value t243071 = get(self, NM(806), SITE(153764)); element(t243071, i_103020); }), NM(145), SITE(153765)))) {
(void)(up6_103021 = add(up6_103021, b_103023));
}
}
} }
if (truthy(i_103020)) {
(void)({ const Value t243072 = get(self, NM(806), SITE(153766)); ({ const Value t243073[] = {Value(0.0), Value(i_103020)}; invoke(t243072, NM(526), SITE(153767), t243073, uint32_t(2)); }); });
}
while (truthy(({ const Value t243074 = lengthOf(get(self, NM(1764), SITE(153768)), SITE(153769)); !truthy(t243074) ? t243074 : Value((((num(t0_103022) - num(element(element(get(self, NM(1764), SITE(153770)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1764), SITE(153771)), SITE(153772)), Value(400.0), 1))); }))) {
{
const Value t243076 = listOf(({ const Value t243075 = get(self, NM(1764), SITE(153773)); invoke(t243075, NM(224), SITE(153774), nullptr, uint32_t(0)); })); Value w_103024 = element(t243076, 1.0); Value q2_103025 = element(t243076, 2.0);
if (equal(w_103024, TX(5044))) { (void)({ const Value t243077 = gl_103018; ({ const Value t243078[] = {q2_103025}; invoke(t243077, NM(735), SITE(153775), t243078, uint32_t(1)); }); });
 } else { (void)({ const Value t243079 = gl_103018; ({ const Value t243080[] = {q2_103025}; invoke(t243079, NM(1135), SITE(153776), t243080, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243082 = ({ Value t243081 = n3_103019; less(t243081, up6_103021, 1); }); !t243082 ? Value(t243082) : get(self, NM(152), SITE(153777)); }))) {
(void)({ const Value t243083 = get(self, NM(152), SITE(153778)); ({ const Value t243084[] = {made(SHAPE(2385), {Value(({ Value t243085 = n3_103019; (num(t243085) - num(up6_103021)); }))})}; invoke(t243083, NM(2805), SITE(153779), t243084, uint32_t(1)); }); });
}
if (truthy(({ const Value t243086 = up6_103021; !truthy(t243086) ? t243086 : get(self, NM(145), SITE(153780)); }))) {
(void)({ const Value t243087 = get(self, NM(145), SITE(153781)); ({ const Value t243088[] = {made(SHAPE(2385), {up6_103021})}; invoke(t243087, NM(2805), SITE(153782), t243088, uint32_t(1)); }); });
}
return n3_103019;
}
// stopsItself 145924
Value w17461(const Call& c) { (void)c;     Value v_103077 = c[0]; Value left_103078 = c[1]; Value since2_103079 = c[2]; Value foot8_103080 = c[3]; Value way4_103081 = c[4]; 
return Value(((less(v_103077, Value(0.1), 3) && (less(left_103078, Value((({ double t243284 = (num(({ const Value t243283[] = {v_103077}; call(way4_103081, undefined, t243283, uint32_t(1)); })) * 1.08); (t243284 + (0.3 * num(v_103077))); }) + 4.0)), 0) || (less(since2_103079, Value(1.0), 1) && less(foot8_103080, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// run9 146148
Value w17496(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103221 = c.fn->held_()[0]; const Value s2_103208 = c.fn->held_()[1]; const Value T6_103212 = c.fn->held_()[2]; const Value side8_103220 = c.fn->held_()[3]; const Value w_103205 = c.fn->held_()[4]; const Value E2_103213 = c.fn->held_()[5]; const Value hall5_103217 = c.fn->held_()[6];  Value S44_103225 = c[0]; Value z_103226 = c[1]; Value H7_103227 = c[2]; Value X_103228 = c[3]; Value d_103229 = c[4]; Value j_103230 = c[5]; Value off3_103231 = c[6]; Value a0_103232 = c[7]; Value b0_103233 = c[8]; 
{ double e_103234 = 0.0;
for (; ({ double t243644 = e_103234; less(Value(t243644), get(S44_103225, NM(126), SITE(154274)), 0); }); (e_103234 = (e_103234 + 1.0))) {
{
double C7_103235 = (num(X_103228) - ({ double t243645 = (num(d_103229) * e_103234); (t243645 * num(get(S44_103225, NM(380), SITE(154275)))); })); double x02_103236 = (C7_103235 - (num(get(S44_103225, NM(85), SITE(154276))) / 2.0)); double x12_103237 = (C7_103235 + (num(get(S44_103225, NM(85), SITE(154277))) / 2.0));
if ((less(Value(x02_103236), a0_103232, 0) || less(Value(x12_103237), b0_103233, 1))) {
continue;
}
Value f3_103238 = ({ const Value t243646 = Q6_103221; ({ const Value t243647[] = {Value((less(d_103229, Value(0.0), 1) ? x12_103237 : x02_103236))}; invoke(t243646, NM(103), SITE(154278), t243647, uint32_t(1)); }); }); Value r4_103239 = ({ const Value t243648 = Q6_103221; ({ const Value t243649[] = {Value((less(d_103229, Value(0.0), 1) ? x02_103236 : x12_103237))}; invoke(t243648, NM(103), SITE(154279), t243649, uint32_t(1)); }); });
if (((Jmax(num(f3_103238), num(r4_103239)) < (num(s2_103208) - 30.0)) || less(Value(Jmin(num(f3_103238), num(r4_103239))), add(s2_103208, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t243650 = self; ({ const Value t243651[] = {S44_103225, f17497(f3_103238, T6_103212, side8_103220, z_103226, w_103205, off3_103231, E2_103213, H7_103227), f17497(r4_103239, T6_103212, side8_103220, z_103226, w_103205, off3_103231, E2_103213, H7_103227), Value(e_103234), j_103230, Value((truthy(hall5_103217) ? 8.0 : 0.0))}; invoke(t243650, NM(2931), SITE(154280), t243651, uint32_t(6)); }); });
}
} }
return undefined;
}
// P15 146154
Value f17497(Value u_103241, Value T6_103212, Value side8_103220, Value z_103226, Value w_103205, Value off3_103231, Value E2_103213, Value H7_103227) { Globals& G = *now_; 
Value p_103242 = ({ const Value t243652 = T6_103212; ({ const Value t243653[] = {u_103241, Value(object())}; invoke(t243652, NM(81), SITE(154281), t243653, uint32_t(2)); }); }); Value o_103243 = ({ const Value t243654 = T6_103212; ({ const Value t243655[] = {p_103242, u_103241, add(Value((less(side8_103220, Value(0.0), 0) ? (30.0 - num(z_103226)) : (num(add(Value((30.0 - num(({ const Value t243656[] = {({ const Value t243657 = w_103205; ({ const Value t243658[] = {u_103241}; invoke(t243657, NM(497), SITE(154282), t243658, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243656, uint32_t(1)); })))), z_103226)) - 35.6))), off3_103231)}; invoke(t243654, NM(2454), SITE(154283), t243655, uint32_t(3)); }); });
return listed({Value(({ Value t243660 = ({ Value t243659 = get(p_103242, NM(7), SITE(154284)); add(t243659, element(o_103243, 0.0)); }); (num(t243660) - num(element(E2_103213, 0.0))); })), Value(({ Value t243663 = add(({ const Value t243661 = w_103205; ({ const Value t243662[] = {u_103241}; invoke(t243661, NM(42), SITE(154285), t243662, uint32_t(1)); }); }), H7_103227); (num(t243663) - num(element(E2_103213, 1.0))); })), Value(({ Value t243665 = ({ Value t243664 = get(p_103242, NM(493), SITE(154286)); add(t243664, element(o_103243, 1.0)); }); (num(t243665) - num(element(E2_103213, 2.0))); }))});
}
// function 146509
Value w17537(const Call& c) { (void)c;     Value a2_103537 = c[0]; Value b_103538 = c[1]; 
return Value(({ Value t244234 = get(b_103538, NM(103), SITE(154678)); (num(t244234) - num(get(a2_103537, NM(103), SITE(154679)))); }));
}
// function 149363
Value w17747(const Call& c) { (void)c;   const Value l_104764 = c.fn->held_()[0]; const Value S44_104766 = c.fn->held_()[1]; const Value T6_104749 = c.fn->held_()[2]; const Value q2_104759 = c.fn->held_()[3];   
double d_104769 = Jmax(0.0, Jmin(100.0, ({ double t247953 = ({ Value t247951 = element(get(l_104764, NM(1817), SITE(158040)), 0.0); (num(t247951) * std::sin(num(get(S44_104766, NM(60), SITE(158041))))); }); (t247953 - ({ Value t247952 = element(get(l_104764, NM(1817), SITE(158042)), 2.0); (num(t247952) * std::cos(num(get(S44_104766, NM(60), SITE(158043))))); })); }))); Value e_104770 = ({ const Value t247954 = T6_104749; ({ const Value t247955[] = {add(get(q2_104759, NM(103), SITE(158044)), Value(d_104769)), Value(object())}; invoke(t247954, NM(81), SITE(158045), t247955, uint32_t(2)); }); }); double n3_104771 = (({ Value t247960 = get(({ const Value t247956 = T6_104749; ({ const Value t247957[] = {add(add(get(q2_104759, NM(103), SITE(158046)), Value(d_104769)), Value(6.0)), Value(object())}; invoke(t247956, NM(81), SITE(158047), t247957, uint32_t(2)); }); }), NM(8), SITE(158048)); (num(t247960) - num(get(({ const Value t247958 = T6_104749; ({ const Value t247959[] = {Value((num(add(get(q2_104759, NM(103), SITE(158049)), Value(d_104769))) - 6.0)), Value(object())}; invoke(t247958, NM(81), SITE(158050), t247959, uint32_t(2)); }); }), NM(8), SITE(158051)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_104770, NM(60), SITE(158052)))) * n3_104771)), Value(((-std::cos(num(get(e_104770, NM(60), SITE(158053))))) * n3_104771))});
}
// constructor 149789
Value w17790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t248626[] = {call(G.sheet6_4962, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t248626, uint32_t(1), fresh); });
(void)({ Value t248628 = get(self, NM(103), SITE(158533)); ({ const Value t248627 = Value(function(w17791, "", 0, {}, 2)); set(t248628, NM(1960), t248627, SITE(158534)); t248627; }); });
return self;
}
// step 151033
Value w17885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105744 = c[0]; Value dt_105745 = c[1]; Value wind_105746 = c[2]; 
bool on14_105747 = less(get(t_105744, NM(2532), SITE(159853)), Value(0.0), 1); double want_105748 = (on14_105747 ? ({ double t250067 = (0.75 * num(({ const Value t250065[] = {Value(((num(get(t_105744, NM(3726), SITE(159854))) - 430.0) / 420.0))}; call(G.clamp18_5001, undefined, t250065, uint32_t(1)); }))); (t250067 + (0.25 * num(({ const Value t250066[] = {Value(((num(get(t_105744, NM(2694), SITE(159855))) - 70.0) / 40.0))}; call(G.clamp18_5001, undefined, t250066, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t250068 = self; const Value t250070 = get(t250068, NM(457), SITE(159856)); const Value t250071 = add(t250070, Value(({ double t250072 = (want_105748 - num(get(self, NM(457), SITE(159857)))); (t250072 * Jmin(1.0, (num(dt_105745) / (less(Value(want_105748), get(self, NM(457), SITE(159858)), 1) ? 5.0 : 22.0)))); }))); set(t250068, NM(457), t250071, SITE(159859)); t250071; });
(void)({ const Value t250073 = self; const Value t250075 = get(t250073, NM(578), SITE(159860)); const Value t250076 = add(t250075, Value(({ double t250077 = (num(wind_105746) - num(get(self, NM(578), SITE(159861)))); (t250077 * Jmin(1.0, (num(dt_105745) * 2.0))); }))); set(t250073, NM(578), t250076, SITE(159862)); t250076; });
(void)({ const Value t250078 = self; const Value t250080 = get(t250078, NM(502), SITE(159863)); const Value t250081 = add(t250080, dt_105745); set(t250078, NM(502), t250081, SITE(159864)); t250081; });
for (Walk t250082(get(self, NM(117), SITE(159865))); t250082.next();) { Value q2_105749 = t250082.now();
(void)({ const Value t250083 = q2_105749; const Value t250085 = get(t250083, NM(1236), SITE(159866)); const Value t250086 = add(t250085, Value((num(dt_105745) * (1.0 + (num(get(self, NM(578), SITE(159867))) * 0.12))))); set(t250083, NM(1236), t250086, SITE(159868)); t250086; });
}
if (truthy(({ const Value t250087 = get(self, NM(117), SITE(159869)); ({ const Value t250088[] = {Value(function(w17886, "", 1, {}, 2))}; invoke(t250087, NM(73), SITE(159870), t250088, uint32_t(1)); }); }))) {
(void)({ const Value t250091 = ({ const Value t250089 = get(self, NM(117), SITE(159871)); ({ const Value t250090[] = {Value(function(w17887, "", 1, {}, 2))}; invoke(t250089, NM(70), SITE(159872), t250090, uint32_t(1)); }); }); set(self, NM(117), t250091, SITE(159873)); t250091; });
}
if (((({ const Value t250092 = self; const Value t250094 = get(t250092, NM(1069), SITE(159874)); const double t250095 = (num(t250094) - num(dt_105745)); set(t250092, NM(1069), Value(t250095), SITE(159875)); t250095; }) <= 0.0) && less(get(self, NM(457), SITE(159876)), Value(0.12), 1))) {
{
Value R6_105752 = get(global(NM(14), SITE(159877)), NM(1384), SITE(159878)); Value h4_105753 = get(self, NM(457), SITE(159879));
if (less(lengthOf(get(self, NM(117), SITE(159880)), SITE(159881)), Value(5.0), 0)) {
(void)({ const Value t250096 = get(self, NM(117), SITE(159882)); ({ const Value t250097[] = {made(SHAPE(2445), {Value(((num(call(R6_105752, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t250099 = (0.13 + ({ double t250098 = (0.22 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); (t250098 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); })); (t250099 + (0.06 * num(h4_105753))); })), Value(({ double t250100 = (0.28 + (0.42 * num(call(R6_105752, undefined, nullptr, uint32_t(0))))); (t250100 * (0.6 + (0.5 * num(h4_105753)))); })), Value((0.45 + (0.6 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t250101 = double(i32(num(add(get(self, NM(126), SITE(159883)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t250101), SITE(159884)); t250101; }))})}; invoke(t250096, NM(2), SITE(159885), t250097, uint32_t(1)); }); });
}
(void)({ const double t250104 = ({ double t250103 = (0.15 + ({ double t250102 = (0.8 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); (t250102 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); })); (t250103 / num(add(Value(0.4), h4_105753))); }); set(self, NM(1069), Value(t250104), SITE(159886)); t250104; });
}
}
return undefined;
}
// constructor 151484
Value w17934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_105964 = c[0]; Value x_105965 = c[1]; Value layer_105966 = c[2]; 
(void)({ const Value t250485 = ({ const Value t250484 = element(G.LOOKS5_5054, what_105964); set(self, NM(481), t250484, SITE(160015)); t250484; }); set(self, NM(256), t250485, SITE(160016)); t250485; });
(void)({ const Value t250486 = what_105964; set(self, NM(478), t250486, SITE(160017)); t250486; });
(void)({ const Value t250488 = ({ const Value t250487[] = {Value((G.N6_5047 + 1.0))}; construct(global(NM(205), SITE(160018)), t250487, uint32_t(1)); }); set(self, NM(103), t250488, SITE(160019)); t250488; });
(void)({ const Value t250490 = ({ const Value t250489[] = {Value((G.N6_5047 + 1.0))}; construct(global(NM(205), SITE(160020)), t250489, uint32_t(1)); }); set(self, NM(171), t250490, SITE(160021)); t250490; });
(void)({ const Value t250492 = ({ const Value t250491[] = {Value((G.N6_5047 + 1.0))}; construct(global(NM(205), SITE(160022)), t250491, uint32_t(1)); }); set(self, NM(126), t250492, SITE(160023)); t250492; });
(void)({ const Value t250493 = x_105965; set(self, NM(7), t250493, SITE(160024)); t250493; });
(void)({ const double t250494 = 0.0; set(self, NM(8), Value(t250494), SITE(160025)); t250494; });
(void)({ const double t250495 = 0.0; set(self, NM(169), Value(t250495), SITE(160026)); t250495; });
(void)({ const Value t250496 = layer_105966; set(self, NM(1963), t250496, SITE(160027)); t250496; });
(void)({ const Value t250497 = TX(2); set(self, NM(84), t250497, SITE(160028)); t250497; });
(void)({ const bool t250498 = true; set(self, NM(310), Value(t250498), SITE(160029)); t250498; });
(void)({ const Value t250499 = Value(array()); set(self, NM(806), t250499, SITE(160030)); t250499; });
(void)({ const double t250500 = (-1.0); set(self, NM(152), Value(t250500), SITE(160031)); t250500; });
(void)({ const double t250502 = ({ const double t250501 = 0.0; set(self, NM(1236), Value(t250501), SITE(160032)); t250501; }); set(self, NM(174), Value(t250502), SITE(160033)); t250502; });
(void)({ const bool t250503 = false; set(self, NM(1072), Value(t250503), SITE(160034)); t250503; });
(void)({ const double t250505 = ({ const double t250504 = 0.0; set(self, NM(1188), Value(t250504), SITE(160035)); t250504; }); set(self, NM(3732), Value(t250505), SITE(160036)); t250505; });
(void)({ const double t250507 = ({ const double t250506 = 0.0; set(self, NM(852), Value(t250506), SITE(160037)); t250506; }); set(self, NM(1989), Value(t250507), SITE(160038)); t250507; });
(void)({ const Value t250508 = G.DO_5052; ({ const Value t250509[] = {get(self, NM(103), SITE(160039)), Value(0.0)}; invoke(t250508, NM(875), SITE(160040), t250509, uint32_t(2)); }); });
return self;
}
// at 154156
Value w18092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107142 = c[0]; Value q2_107143 = c[1]; Value x_107144 = c[2]; Value side8_107145 = c[3]; Value up6_107146 = c[4]; 
return ({ const Value t254258 = get(A3_107142, NM(1556), SITE(163355)); ({ const Value t254259[] = {add(get(q2_107143, NM(81), SITE(163356)), x_107144), add(({ const Value t254260 = get(q2_107143, NM(271), SITE(163357)); truthy(t254260) ? t254260 : Value(0.0); }), side8_107145), up6_107146}; invoke(t254258, NM(1044), SITE(163358), t254259, uint32_t(3)); }); });
}
// smoke 154302
Value w18104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107287 = c[0]; Value q2_107288 = c[1]; Value L5_107289 = c[2]; 
Value S44_107290 = ({ Value t254517; t254517 = ({ const Value t254518 = get(self, NM(767), SITE(163562)); if (t254518.none()) goto L254516; get(t254518, NM(846), SITE(163563)); }); L254516: t254517; });
if (!truthy(S44_107290)) {
return undefined;
}
Value C7_107291 = get(A3_107287, NM(3162), SITE(163564)); double wide4_107292 = (num(get(get(self, NM(186), SITE(163565)), NM(4), SITE(163566))) * 0.42);
{ double i_107293 = 0.0;
for (; ({ double t254520 = i_107293; less(Value(t254520), lengthOf(S44_107290, SITE(163567)), 0); }); (void)(i_107293 = (i_107293 + 9.0))) {
if (less(element(S44_107290, (i_107293 + 4.0)), Value(0.0), 1)) {
{
double n3_107294 = (i_107293 / 9.0); Value ty_107295 = element(S44_107290, (i_107293 + 6.0)); Value M7_107296 = element(G.SM_4566, ty_107295); double f3_107297 = ({ Value t254521 = element(S44_107290, (i_107293 + 5.0)); (num(t254521) / num(element(S44_107290, (i_107293 + 4.0)))); });
bool thick_107298 = (equal(ty_107295, Value(5.0)) && equal(get(self, NM(83), SITE(163568)), TX(2787))); bool dense_107299 = ((equal(ty_107295, Value(1.0)) || equal(ty_107295, Value(3.0))) && equal(get(self, NM(83), SITE(163569)), TX(1563)));
if (less(element(S44_107290, (i_107293 + 5.0)), Value(0.04), 0)) {
(void)({ Value t254523 = get(self, NM(776), SITE(163572)); ({ const Value t254522 = get(get(self, NM(124), SITE(163570)), NM(271), SITE(163571)); put(t254523, Value(n3_107294), t254522); t254522; }); });
}
Value r4_107300 = ({ Value t254526 = element(M7_107296, 2.0); add(t254526, Value(({ double t254525 = (({ Value t254524 = element(M7_107296, 3.0); (num(t254524) - num(element(M7_107296, 2.0))); }) * std::sqrt(f3_107297)); (t254525 * num(element(S44_107290, (i_107293 + 7.0)))); }))); }); double h4_107301 = std::fabs(std::sin(num(add(Value((n3_107294 * 12.9)), element(S44_107290, (i_107293 + 8.0)))))); Value side8_107302 = ({ Value t254527 = element(get(self, NM(776), SITE(163573)), n3_107294); add(t254527, Value(((equal(ty_107295, Value(0.0)) || equal(ty_107295, Value(5.0))) ? ((truthy(double(i32(n3_107294) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107292 + ((h4_107301 - 0.5) * 0.3)) + ((f3_107297 * h4_107301) * 1.1))) : ((h4_107301 - 0.5) * (0.5 + (1.6 * f3_107297)))))); }); Value p_107303 = ({ const Value t254528 = self; ({ const Value t254529[] = {A3_107287, q2_107288, element(S44_107290, i_107293), side8_107302, Value(({ double t254530 = (num(r4_107300) * (thick_107298 ? 1.6 : 1.1)); Jmax(t254530, num(element(S44_107290, (i_107293 + 1.0)))); }))}; invoke(t254528, NM(81), SITE(163574), t254529, uint32_t(5)); }); }); Value c2_107304 = ({ const Value t254531[] = {({ const Value t254532 = element(M7_107296, 0.0); ({ const Value t254533[] = {Value(1.0)}; invoke(t254532, NM(74), SITE(163576), t254533, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(163575)), undefined, t254531, uint32_t(2)); });
double near15_107305 = (!truthy(get(A3_107287, NM(3615), SITE(163581))) ? ({ double t254538 = ({ double t254535 = ({ Value t254534 = element(p_107303, 0.0); (num(t254534) - num(element(get(A3_107287, NM(287), SITE(163577)), 0.0))); }); (t254535 * num(element(get(A3_107287, NM(1822), SITE(163578)), 0.0))); }); (t254538 + ({ double t254537 = ({ Value t254536 = element(p_107303, 2.0); (num(t254536) - num(element(get(A3_107287, NM(287), SITE(163579)), 2.0))); }); (t254537 * num(element(get(A3_107287, NM(1822), SITE(163580)), 2.0))); })); }) : 9.0);
if ((near15_107305 < 0.9)) {
continue;
}
(void)({ const Value t254539 = C7_107291; ({ const Value t254540[] = {element(p_107303, 0.0), element(p_107303, 1.0), element(p_107303, 2.0), Value((num(r4_107300) * (thick_107298 ? 1.9 : (dense_107299 ? 1.7 : 1.25)))), ({ const Value t254541 = L5_107289; ({ const Value t254542[] = {listed({Value(double(i32(num(c2_107304)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107304)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107304)) & i32(255.0)))})}; invoke(t254541, NM(193), SITE(163582), t254542, uint32_t(1)); }); }), Value(({ double t254546 = (((num(element(M7_107296, 6.0)) * ((thick_107298 || dense_107299) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107297), 1.1)) * Jmin(1.0, (f3_107297 * 9.0))); (t254546 * ((near15_107305 < 3.0) ? ({ Value t254545 = ({ const Value t254543[] = {Value(((near15_107305 - 0.9) / 0.9))}; call(G.clamp20_5088, undefined, t254543, uint32_t(1)); }); (num(t254545) / num(({ const Value t254544[] = {Value(((near15_107305 - 0.6) / 2.4))}; call(G.clamp20_5088, undefined, t254544, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t254539, NM(261), SITE(163583), t254540, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// above 155338
Value w18192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107790 = c[0]; Value e_107791 = c[1]; Value y_107792 = c[2]; 
Value cab3_107793 = ({ const Value t256239 = ({ const Value t256234 = get(get(global(NM(5), SITE(165322)), NM(6), SITE(165323)), NM(18), SITE(165324)); ({ const Value t256235[] = {TX(5117)}; invoke(t256234, NM(2082), SITE(165325), t256235, uint32_t(1)); }); }); !truthy(t256239) ? t256239 : ({ Value t256237; t256237 = ({ const Value t256238 = get(self, NM(1595), SITE(165326)); if (t256238.none()) goto L256236; get(t256238, NM(2630), SITE(165327)); }); L256236: t256237; }); });
if (!truthy(cab3_107793)) {
return made(SHAPE(2511), {l_107790, Value((num(e_107791) - num(l_107790))), y_107792, Value((num(e_107791) - num(l_107790)))});
}
Value near15_107794 = ({ const Value t256240 = get(self, NM(1595), SITE(165328)); ({ const Value t256241[] = {l_107790, Value((num(y_107792) - 38.0)), e_107791, y_107792, Value(1.0)}; invoke(t256240, NM(735), SITE(165329), t256241, uint32_t(5)); }); }); Value x_107795 = (less(near15_107794, l_107790, 1) ? add(near15_107794, Value(6.0)) : l_107790);
if (((num(e_107791) - num(x_107795)) >= 200.0)) {
return made(SHAPE(2511), {x_107795, Value((num(e_107791) - num(x_107795))), y_107792, Value((num(e_107791) - num(x_107795)))});
}
return made(SHAPE(2511), {l_107790, Value((num(e_107791) - num(l_107790))), Value(Jmin(num(y_107792), (num(({ const Value t256242[] = {get(self, NM(1595), SITE(165330)), l_107790, e_107791}; call(G.crest_47, undefined, t256242, uint32_t(3)); })) - 8.0))), Value((num(e_107791) - num(l_107790)))});
}
// spell2 156664
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108173 = c[0]; 
Value l_108174 = Value(array());
for (Walk t257339(Value(toStr(({ const Value t257340 = s2_108173; !t257340.none() ? t257340 : TX(2); })))); t257339.next();) { Value c2_108175 = t257339.now();
{
Value k_108176 = ({ const Value t257341 = G.ABC_5217; ({ const Value t257342[] = {c2_108175}; invoke(t257341, NM(229), SITE(166407), t257342, uint32_t(1)); }); });
if (less(k_108176, Value(0.0), 3)) {
(void)({ const Value t257343 = l_108174; ({ const Value t257344[] = {k_108176}; invoke(t257343, NM(2), SITE(166408), t257344, uint32_t(1)); }); });
}
}
}
return l_108174;
}
// stop 157194
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108381 = c[0]; Value h4_108382 = c[1]; Value hard_108383 = c[2]; Value t258074 = c[3]; if (t258074.undef()) t258074 = Value(0.0); Value push_108384 = t258074; Value t258075 = c[4]; if (t258075.undef()) t258075 = Value(8.0); Value A3_108385 = t258075; 
if (!truthy(wall6_108381)) {
return undefined;
}
double s2_108386 = (({ Value t258077 = get(self, NM(8), SITE(167074)); less(t258077, element(wall6_108381, 0.0), 0); }) ? (-1.0) : (({ Value t258076 = get(self, NM(8), SITE(167073)); less(t258076, element(wall6_108381, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108386)) {
return undefined;
}
(void)({ const Value t258078 = ((s2_108386 < 0.0) ? element(wall6_108381, 0.0) : element(wall6_108381, 1.0)); set(self, NM(8), t258078, SITE(167075)); t258078; });
double u_108387 = (num(get(self, NM(850), SITE(167076))) * s2_108386);
if (truthy(({ const Value t258079 = hard_108383; !truthy(t258079) ? t258079 : Value(!truthy(element(hard_108383, ((s2_108386 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2062), SITE(167077)))) {
{
(void)({ const double t258080 = Jmax(u_108387, 0.0); set(self, NM(452), Value(t258080), SITE(167078)); t258080; });
(void)({ const Value t258081 = self; ({ const Value t258082[] = {Value(u_108387), A3_108385}; invoke(t258081, NM(3917), SITE(167079), t258082, uint32_t(2)); }); });
if ((u_108387 > 1.0)) {
(void)({ const Value t258083 = self; const Value t258085 = get(t258083, NM(2995), SITE(167080)); const double t258086 = (num(t258085) - Jmin(5.0, (0.6 * (u_108387 - 1.0)))); set(t258083, NM(2995), Value(t258086), SITE(167081)); t258086; });
}
}
}
(void)({ const double t258087 = s2_108386; set(self, NM(2062), Value(t258087), SITE(167082)); t258087; });
(void)({ const double t258088 = (truthy(get(self, NM(761), SITE(167083))) ? 0.0 : ((-s2_108386) * 0.9)); set(self, NM(850), Value(t258088), SITE(167084)); t258088; });
return undefined;
}
}
(void)({ const Value t258089 = self; ({ const Value t258090[] = {Value(u_108387), A3_108385}; invoke(t258089, NM(3917), SITE(167085), t258090, uint32_t(2)); }); });
{
double p_108388 = Jmax(0.0, (num(push_108384) * s2_108386));
(void)({ const double t258091 = Jmax(num(get(self, NM(2341), SITE(167086))), p_108388); set(self, NM(2341), Value(t258091), SITE(167087)); t258091; });
(void)({ const Value t258092 = self; const Value t258094 = get(t258092, NM(1538), SITE(167088)); const Value t258095 = add(t258094, Value((0.5 * p_108388))); set(t258092, NM(1538), t258095, SITE(167089)); t258095; });
}
if ((u_108387 > 0.0)) {
{
if (((u_108387 > 0.25) && !less(({ Value t258097; t258097 = ({ const Value t258098 = get(self, NM(1070), SITE(167090)); if (t258098.none()) goto L258096; get(t258098, NM(296), SITE(167091)); }); L258096: t258097; }), Value(u_108387), 1))) {
(void)({ const Value t258099 = made(SHAPE(2536), {Value((-s2_108386)), Value(u_108387)}); set(self, NM(1070), t258099, SITE(167092)); t258099; });
}
(void)({ const Value t258100 = self; const Value t258102 = get(t258100, NM(1538), SITE(167093)); const Value t258103 = add(t258102, Value(((0.5 * u_108387) / num(h4_108382)))); set(t258100, NM(1538), t258103, SITE(167094)); t258103; });
(void)({ const double t258104 = ((-s2_108386) * ((u_108387 > 0.6) ? (0.22 * u_108387) : 0.0)); set(self, NM(850), Value(t258104), SITE(167095)); t258104; });
}
}
return undefined;
}
// alarmed 158879
Value w18524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259973 = get(self, NM(219), SITE(169101)); ({ const Value t259972 = ({ Value t259971 = add(get(self, NM(174), SITE(169099)), Value(4.0)); add(t259971, Value((3.0 * num(({ const Value t259970 = self; invoke(t259970, NM(1383), SITE(169100), nullptr, uint32_t(0)); }))))); }); set(t259973, NM(4012), t259972, SITE(169102)); t259972; }); });
(void)({ const double t259974 = 0.0; set(get(self, NM(219), SITE(169103)), NM(4013), Value(t259974), SITE(169104)); t259974; });
return undefined;
}
// smoke 158995
Value w18537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109027 = c[0]; Value dt_109028 = c[1]; Value then_109029 = c[2]; 
Value n3_109030 = get(self, NM(219), SITE(169288)); bool on14_109031 = ((({ Value t260156 = ({ const Value t260154 = get(t_109027, NM(2774), SITE(169289)); truthy(t260154) ? t260154 : Value(0.0); }); (num(t260156) - num(({ const Value t260155 = get(t_109027, NM(1991), SITE(169290)); truthy(t260155) ? t260155 : Value(0.0); }))); }) > 22.0) && less(({ const Value t260157 = get(t_109027, NM(2862), SITE(169291)); truthy(t260157) ? t260157 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t260159 = (on14_109031 ? add(get(n3_109030, NM(1431), SITE(169292)), dt_109028) : Value(Jmax(0.0, ({ Value t260158 = get(n3_109030, NM(1431), SITE(169293)); (num(t260158) - (3.0 * num(dt_109028))); })))); set(n3_109030, NM(1431), t260159, SITE(169294)); t260159; });
if ((less(get(n3_109030, NM(1431), SITE(169295)), Value(0.9), 1) && !truthy(get(n3_109030, NM(4018), SITE(169296))))) {
{
(void)({ const bool t260160 = true; set(n3_109030, NM(4018), Value(t260160), SITE(169297)); t260160; });
(void)call(then_109029, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_109030, NM(1431), SITE(169298)), Value(0.0))) {
(void)({ const bool t260161 = false; set(n3_109030, NM(4018), Value(t260161), SITE(169299)); t260161; });
}
return Value(on14_109031);
}
// function 159572
Value w18632(const Call& c) { Globals& G = *now_; (void)c;     Value e_109301 = c[0]; 
return Value(({ double t261277 = ({ double t261275 = ({ Value t261272 = ({ Value t261270 = ({ const Value t261267[] = {e_109301, TX(2213), TX(11665)}; call(G.at16_5326, undefined, t261267, uint32_t(3)); }); add(t261270, Value(({ double t261269 = (0.4 * num(({ const Value t261268[] = {e_109301, TX(1946), TX(11731)}; call(G.at16_5326, undefined, t261268, uint32_t(3)); }))); (t261269 * num(get(e_109301, NM(1743), SITE(170300)))); }))); }); (num(t261272) * num(({ Value t261271 = get(e_109301, NM(607), SITE(170301)); add(t261271, Value((0.7 * num(get(e_109301, NM(426), SITE(170302)))))); }))); }); (t261275 * num(({ const Value t261273 = e_109301; ({ const Value t261274[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t261273, NM(678), SITE(170303), t261274, uint32_t(3)); }); }))); }); (t261277 * num(({ const Value t261276[] = {get(e_109301, NM(490), SITE(170304)), Value(9.0), Value(14.0)}; call(G.up3_5324, undefined, t261276, uint32_t(3)); }))); }));
}
// function 159676
Value w18728(const Call& c) { (void)c;     Value e_109397 = c[0]; 
return Value((({ Value t261937 = ({ const Value t261933 = e_109397; ({ const Value t261934[] = {TX(492), TX(628), TX(3653)}; invoke(t261933, NM(81), SITE(170626), t261934, uint32_t(3)); }); }); (num(t261937) * num(({ const Value t261935 = e_109397; ({ const Value t261936[] = {Value((-1.0)), Value(3.0)}; invoke(t261935, NM(651), SITE(170627), t261936, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159738
Value w18786(const Call& c) { (void)c;     Value e_109455 = c[0]; 
return Value(((equal(get(e_109455, NM(673), SITE(170832)), TX(601)) || equal(get(e_109455, NM(673), SITE(170833)), TX(273))) ? 0.35 : 0.0));
}
// function 159892
Value w18881(const Call& c) { (void)c;     Value e_109558 = c[0]; 
return Value((({ Value t262924 = ({ Value t262921 = ({ Value t262920 = get(e_109558, NM(426), SITE(171085)); add(t262920, Value((0.5 * num(get(e_109558, NM(4063), SITE(171086)))))); }); add(t262921, Value((0.3 * num(get(e_109558, NM(607), SITE(171087)))))); }); (num(t262924) * num(({ const Value t262922 = e_109558; ({ const Value t262923[] = {Value(125.0), Value(250.0)}; invoke(t262922, NM(678), SITE(171088), t262923, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159900
Value w18887(const Call& c) { (void)c;     Value e_109564 = c[0]; 
return Value(({ Value t262964 = ({ const Value t262960 = e_109564; ({ const Value t262961[] = {TX(492), TX(628), TX(13078), TX(179)}; invoke(t262960, NM(81), SITE(171111), t262961, uint32_t(4)); }); }); (num(t262964) * num(({ const Value t262962 = e_109564; ({ const Value t262963[] = {Value((-2.0)), Value(3.0)}; invoke(t262962, NM(651), SITE(171112), t262963, uint32_t(2)); }); }))); }));
}
// function 159932
Value w18918(const Call& c) { (void)c;     Value e_109595 = c[0]; 
return Value((({ Value t263143 = ({ Value t263140 = get(e_109595, NM(607), SITE(171215)); add(t263140, get(e_109595, NM(426), SITE(171216))); }); (num(t263143) * num(({ const Value t263141 = e_109595; ({ const Value t263142[] = {TX(3653), TX(34), TX(628)}; invoke(t263141, NM(81), SITE(171217), t263142, uint32_t(3)); }); }))); }) * 0.9));
}
// function 159936
Value w18922(const Call& c) { (void)c;     Value e_109599 = c[0]; 
return Value((({ Value t263166 = ({ Value t263164 = ({ const Value t263160 = e_109599; ({ const Value t263161[] = {TX(496)}; invoke(t263160, NM(81), SITE(171231), t263161, uint32_t(1)); }); }); add(t263164, Value((0.4 * num(({ const Value t263162 = e_109599; ({ const Value t263163[] = {TX(646)}; invoke(t263162, NM(81), SITE(171232), t263163, uint32_t(1)); }); }))))); }); (num(t263166) * num(({ Value t263165 = get(e_109599, NM(576), SITE(171233)); add(t263165, Value((0.5 * num(get(e_109599, NM(426), SITE(171234)))))); }))); }) * 0.8));
}
// stop 161608
Value w19156(const Call& c) { (void)c;   const Value S44_110358 = c.fn->held_()[0];  Value t_110366 = c[0]; 
return ({ const Value t266274 = S44_110358; ({ const Value t266275[] = {Value(function(w19157, "", 1, {t_110366}, 2))}; invoke(t266274, NM(21), SITE(174042), t266275, uint32_t(1)); }); });
}
// function 162049
Value w19211(const Call& c) { (void)c;     Value w_110573 = c[0]; 
return Value(!equal(w_110573, TX(1971)));
}
// function 162185
Value w19240(const Call& c) { (void)c;     Value e_110664 = c[0]; 
return ({ const Value t267157 = global(NM(2498), SITE(174807)); ({ const Value t267158[] = {TX(14549), e_110664}; invoke(t267157, NM(32), SITE(174808), t267158, uint32_t(2)); }); });
}
// flat12 164348
Value w19492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_111918 = c[0]; 
return ({ const Value t270579[] = {({ const Value t270580 = self; ({ const Value t270581[] = {q2_111918}; invoke(t270580, NM(3169), SITE(177676), t270581, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270579, uint32_t(1)); });
}
// function 166516
Value w19665(const Call& c) { (void)c;     Value q2_112732 = c[0]; 
return get(q2_112732, NM(1072), SITE(180070));
}
// save 166807
Value w19689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_112824 = c[0]; 
if (truthy(get(self, NM(715), SITE(180404)))) {
return undefined;
}
Value t_112825 = ({ const Value t273402 = global(NM(218), SITE(180405)); invoke(t273402, NM(219), SITE(180406), nullptr, uint32_t(0)); });
if ((!truthy(now4_112824) && ((num(t_112825) - num(({ const Value t273403 = get(self, NM(3893), SITE(180407)); truthy(t273403) ? t273403 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t273404 = t_112825; set(self, NM(3893), t273404, SITE(180408)); t273404; });
(void)({ const Value t273408 = made(SHAPE(2729), {(truthy(get(self, NM(500), SITE(180412))) ? get(self, NM(492), SITE(180409)) : get(get(self, NM(400), SITE(180410)), NM(492), SITE(180411))), Value(Jround(num(get(self, NM(1911), SITE(180413))))), Value(Jround(num(get(self, NM(2591), SITE(180414))))), (truthy(({ const Value t273407 = get(self, NM(500), SITE(180420)); truthy(t273407) ? t273407 : Value(looseEqual(get(get(self, NM(400), SITE(180421)), NM(103), SITE(180422)), null)); })) ? ({ const Value t273406 = get(({ Value t273405 = G.LANDS2_4129; element(t273405, get(get(self, NM(76), SITE(180415)), NM(104), SITE(180416))); }), NM(16), SITE(180417)); truthy(t273406) ? t273406 : Value(1.0); }) : get(get(self, NM(400), SITE(180418)), NM(16), SITE(180419)))}); set(self, NM(400), t273408, SITE(180423)); t273408; });
(void)({ const Value t273410 = ({ Obj* t273409 = object(2); copyInto(t273409, (truthy(get(get(self, NM(1308), SITE(180426)), NM(492), SITE(180427))) ? made(SHAPE(2730), {get(self, NM(1308), SITE(180424))}) : get(self, NM(1308), SITE(180425)))); { const Name k_ = nameOf(get(self, NM(80), SITE(180428))); t273409->put(k_, get(self, NM(400), SITE(180429))); } Value{t273409}; }); set(self, NM(1308), t273410, SITE(180430)); t273410; });
(void)({ const Value t273411 = get(get(self, NM(3851), SITE(180431)), NM(1637), SITE(180432)); ({ const Value t273412[] = {TX(14672), get(self, NM(1308), SITE(180433))}; invoke(t273411, NM(76), SITE(180434), t273412, uint32_t(2)); }); });
if (truthy(({ const Value t273413 = get(self, NM(2462), SITE(180435)); !truthy(t273413) ? t273413 : Value(!looseEqual(get(self, NM(488), SITE(180436)), null)); }))) {
(void)({ const Value t273414 = get(get(self, NM(3851), SITE(180437)), NM(1637), SITE(180438)); ({ const Value t273415[] = {TX(14677), made(SHAPE(2731), {({ const Value t273416 = global(NM(768), SITE(180439)); invoke(t273416, NM(219), SITE(180440), nullptr, uint32_t(0)); }), get(self, NM(576), SITE(180441)), Value((Jround((Jmod(num(get(self, NM(488), SITE(180442))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(180443)), NM(693), SITE(180444)), get(get(self, NM(2462), SITE(180445)), NM(219), SITE(180446))})}; invoke(t273414, NM(76), SITE(180447), t273415, uint32_t(2)); }); });
}
return undefined;
}
// function 167671
Value w19769(const Call& c) { (void)c;   const Value at19_113217 = c.fn->held_()[0]; const double h5_113220 = num(c.fn->held_()[1]);  Value s2_113221 = c[0]; Value z_113222 = c[1]; 
return ({ const Value t275372[] = {add(s2_113221, Value(h5_113220)), z_113222}; call(at19_113217, undefined, t275372, uint32_t(2)); });
}
// function 169431
Value w19961(const Call& c) { (void)c;      
return undefined;
}
// wears2 170163
Value w20007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114215 = c[0]; 
return (truthy(get(b_114215, NM(1606), SITE(185357))) ? get(b_114215, NM(1223), SITE(185353)) : ({ Value t278000 = get(self, NM(984), SITE(185354)); element(t278000, ({ const Value t277998 = get(self, NM(2166), SITE(185355)); ({ const Value t277999[] = {b_114215}; invoke(t277998, NM(229), SITE(185356), t277999, uint32_t(1)); }); })); }));
}
// ask 171170
Value w20059(const Call& c) { (void)c;     Value x_114385 = c[0]; 
return listed({TX(14967), listed({listed({TX(4246), TX(14968), TX(14969), (less(get(get(x_114385, NM(103), SITE(186035)), NM(2106), SITE(186036)), Value(2.0), 0) ? TX(3526) : TX(2))}), listed({TX(5044), TX(14970), TX(14971)})})});
}
// ask 171265
Value w20087(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15079), TX(15080), TX(15081)}), listed({TX(3058), TX(15082), TX(15083)})})});
}
// none 171595
Value w20197(const Call& c) { (void)c;      
return TX(15492);
}
// tease 171808
Value w20247(const Call& c) { (void)c;      
return TX(15694);
}
// movesText 172767
Value w20392(const Call& c) { Globals& G = *now_; (void)c;     Value l_114755 = c[0]; 
return ({ const Value t278858 = ({ const Value t278856 = ({ const Value t278855[] = {l_114755}; call(G.added_5787, undefined, t278855, uint32_t(1)); }); ({ const Value t278857[] = {Value(function(w20393, "", 1, {}, 2))}; invoke(t278856, NM(16), SITE(186482), t278857, uint32_t(1)); }); }); ({ const Value t278859[] = {TX(2834)}; invoke(t278858, NM(17), SITE(186483), t278859, uint32_t(1)); }); });
}
// coatFor 172820
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_114778 = c[0]; Value i_114779 = c[1]; Value id_114780 = c[2]; 
Value q2_114781 = ({ const Value t278882[] = {seed2_114778, id_114780, Value(1.0)}; call(G.die_5797, undefined, t278882, uint32_t(3)); }); Value r4_114782 = ({ const Value t278883[] = {seed2_114778, id_114780, Value(2.0)}; call(G.die_5797, undefined, t278883, uint32_t(3)); }); Value l_114783 = ({ const Value t278887 = ({ Value t278885; t278885 = ({ const Value t278886 = element(G.PAINTS_371, i_114779); if (t278886.none()) goto L278884; lengthOf(t278886, SITE(186505)); }); L278884: t278885; }); truthy(t278887) ? t278887 : Value(1.0); });
return (less(q2_114781, Value(0.86), 0) ? Value(std::floor(({ double t278888 = (((num(r4_114782) * num(r4_114782)) * 0.55) * num(l_114783)); (t278888 + ((num(r4_114782) * 0.45) * num(l_114783))); }))) : (less(q2_114781, Value(0.97), 0) ? get(({ Value t278889 = G.PLAIN2_376; element(t278889, std::floor((num(r4_114782) * num(lengthOf(G.PLAIN2_376, SITE(186506)))))); }), NM(186), SITE(186507)) : (less(r4_114782, Value(0.7), 0) ? TX(3034) : TX(15923))));
}
// function 173437
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114991 = c[0]; 
return Value((less(get(get(c2_114991, NM(1844), SITE(186805)), NM(12), SITE(186806)), Value(40.0), 1) && equal(get(({ Value t279295 = G.CARS6_5720; element(t279295, get(c2_114991, NM(495), SITE(186807))); }), NM(83), SITE(186808)), TX(2743))));
}
// function 173456
Value w20586(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115027 = c.fn->held_()[0];  Value c2_115028 = c[0]; 
return ({ const Value t279368 = ({ const Value t279365[] = {s2_115027, c2_115028}; call(G.fit2_5888, undefined, t279365, uint32_t(2)); }); !truthy(t279368) ? t279368 : ({ const Value t279366 = get(c2_115028, NM(2132), SITE(186870)); ({ const Value t279367[] = {Value(function(w20587, "", 1, {}, 2))}; invoke(t279366, NM(73), SITE(186871), t279367, uint32_t(1)); }); }); });
}
// function 173597
Value w20608(const Call& c) { (void)c;   const Value id_115056 = c.fn->held_()[0];  Value x_115058 = c[0]; 
return Value(({ Value t279424 = get(x_115058, NM(80), SITE(186912)); equal(t279424, Value(num(id_115056))); }));
}
// enter 174252
Value w20683(const Call& c) { (void)c;     Value s2_115285 = c[0]; Value key7_115286 = c[1]; Value ref_115287 = c[2]; Value t280439 = c[3]; if (t280439.undef()) t280439 = Value(0.0); Value cover3_115288 = t280439; 
(void)f5877(s2_115285, key7_115286, ref_115287, num(cover3_115288));
return undefined;
}
// net4 174398
Value w20715(const Call& c) { (void)c;     Value v_115357 = c[0]; 
return (less(v_115357, Value(0.0), 0) ? made(SHAPE(2832), {Value((-num(v_115357))), Value(true)}) : made(SHAPE(2833), {v_115357}));
}
// function 175675
Value w20874(const Call& c) { (void)c;   const Value s2_115634 = c.fn->held_()[0]; const Value c2_115637 = c.fn->held_()[1];  Value m3_115682 = c[0]; 
return ({ const Value t281948 = listed({TX(3154), TX(3158), TX(3160)}); ({ const Value t281949[] = {Value(function(w20875, "", 1, {s2_115634, c2_115637, m3_115682}, 2))}; invoke(t281948, NM(16), SITE(189158), t281949, uint32_t(1)); }); });
}
// function 175684
Value w20879(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_115645 = c.fn->held_()[0];  Value k2_115688 = c[0]; 
return ({ const Value t281964[] = {({ const Value t281965[] = {now4_115645, k2_115688}; call(G.ofWorth_5849, undefined, t281965, uint32_t(2)); })}; call(G.money_5709, undefined, t281964, uint32_t(1)); });
}
// HIGH 176208
Value w21014(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_6002);
}
// LOW 176210
Value w21016(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6003);
}
// function 176729
Value w21033(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116018 = c[0]; 
return ({ const Value t282976[] = {p3_116018, listed({listed({TX(16759), Value(0.15), Value(0.12)}), listed({TX(16760), Value(0.055), Value(0.062), TX(12177)})})}; call(G.plate4_2450, undefined, t282976, uint32_t(2)); });
}
// drawing 177320
Value w21124(const Call& c) { (void)c;     Value p_116277 = c[0]; Value t283643 = c[1]; if (t283643.undef()) t283643 = Value(0.0); Value askew_116278 = t283643; 
return ({ const Value t283644 = p_116277; ({ const Value t283645[] = {Value(0.21), Value(0.3), Value(function(w21125, "", 1, {}, 2)), askew_116278}; invoke(t283644, NM(664), SITE(191117), t283645, uint32_t(4)); }); });
}
// function 178636
Value w21345(const Call& c) { (void)c;     Value c2_116770 = c[0]; 
return Value((less(({ const Value t284884 = get(c2_116770, NM(2121), SITE(191981)); truthy(t284884) ? t284884 : Value(1.0); }), Value(4.0), 0) || less(get(c2_116770, NM(2121), SITE(191982)), Value(18.0), 1)));
}
// function 179339
Value w21446(const Call& c) { (void)c;   const Value p_116930 = c.fn->held_()[0];  const Value t285330 = listOf(c[0]); Value a2_116932 = element(t285330, 0.0); Value c2_116933 = element(t285330, 1.0); Value q2_116934 = element(t285330, 2.0); Value n3_116935 = c[1]; 
(void)({ const Value t285331 = p_116930; ({ const Value t285332[] = {a2_116932, Value(0.0), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t285331, NM(61), SITE(192350), t285332, uint32_t(7)); }); });
(void)({ const Value t285333 = p_116930; ({ const Value t285334[] = {a2_116932, Value(0.05), Value(0.18), Value(0.09), c2_116933, Value(0.0)}; invoke(t285333, NM(61), SITE(192351), t285334, uint32_t(6)); }); });
(void)({ const Value t285335 = p_116930; ({ const Value t285336[] = {q2_116934, add(a2_116932, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_116935, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t285335, NM(174), SITE(192352), t285336, uint32_t(5)); }); });
(void)({ const Value t285337 = p_116930; ({ const Value t285338[] = {listed({listed({add(a2_116932, Value(0.02)), Value(0.19)}), listed({add(a2_116932, Value(0.03)), Value(0.15)})}), c2_116933, Value(0.012)}; invoke(t285337, NM(117), SITE(192353), t285338, uint32_t(3)); }); });
return undefined;
}
// overall 179422
Value w21459(const Call& c) { (void)c;     Value p_116963 = c[0]; Value s2_116964 = c[1]; 
(void)({ const Value t285475 = p_116963; ({ const Value t285476[] = {Value(0.28), Value(1.06), Value(0.02), TX(1900)}; invoke(t285475, NM(171), SITE(192418), t285476, uint32_t(4)); }); });
Value c2_116965 = (equal(get(s2_116964, NM(880), SITE(192420)), Value(2.0)) ? TX(4218) : (truthy(get(s2_116964, NM(880), SITE(192419))) ? TX(17048) : TX(4142))); Value e_116966 = (equal(get(s2_116964, NM(880), SITE(192422)), Value(2.0)) ? TX(4484) : (truthy(get(s2_116964, NM(880), SITE(192421))) ? TX(1864) : TX(2719)));
(void)({ const Value t285477 = p_116963; ({ const Value t285478[] = {TX(17049), ({ const Value t285479 = p_116963; ({ const Value t285480[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17050)}), listed({Value(0.4), c2_116965}), listed({Value(1.0), TX(17051)})}; invoke(t285479, NM(127), SITE(192423), t285480, uint32_t(7)); }); })}; invoke(t285477, NM(550), SITE(192424), t285478, uint32_t(2)); }); });
(void)({ const Value t285481 = p_116963; ({ const Value t285482[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_116966, Value(0.01)}; invoke(t285481, NM(117), SITE(192425), t285482, uint32_t(3)); }); });
for (Walk t285483(listed({Value(0.12), Value(0.44)})); t285483.next();) { Value a2_116967 = t285483.now();
(void)({ const Value t285484 = p_116963; ({ const Value t285485[] = {listed({listed({a2_116967, Value(0.94)}), listed({Value((num(a2_116967) - (less(a2_116967, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_116966, Value(0.018)}; invoke(t285484, NM(117), SITE(192426), t285485, uint32_t(3)); }); });
}
if (equal(get(s2_116964, NM(880), SITE(192427)), Value(2.0))) {
(void)({ const Value t285486 = p_116963; ({ const Value t285487[] = {TX(17052), Value(0.19), Value(0.82), Value(0.045), e_116966}; invoke(t285486, NM(174), SITE(192428), t285487, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_116964, NM(880), SITE(192429)))) {
{
(void)({ const Value t285488 = p_116963; ({ const Value t285489[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2643), Value(0.0)}; invoke(t285488, NM(61), SITE(192430), t285489, uint32_t(6)); }); });
(void)({ const Value t285490 = p_116963; ({ const Value t285491[] = {TX(4750), Value(0.365), Value(0.762), Value(0.03), TX(4134)}; invoke(t285490, NM(174), SITE(192431), t285491, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 180547
Value w21612(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117346 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_117349 = c[0]; 
(void)({ const Value t286614 = p_117349; ({ const Value t286615[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t286616 = listed({TX(4447), TX(1834), TX(4161), TX(4448), TX(1941)}); element(t286616, Jmod(num(n3_117346->v), 5.0)); }), G.INK14_6194, Value(0.06)}; invoke(t286614, NM(61), SITE(193206), t286615, uint32_t(7)); }); });
(void)({ const Value t286617 = p_117349; ({ const Value t286618[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t286619 = listed({TX(4449), TX(4450), TX(4143)}); element(t286619, Jmod(num(n3_117346->v), 3.0)); }), G.INK14_6194, Value(0.01)}; invoke(t286617, NM(171), SITE(193207), t286618, uint32_t(6)); }); });
(void)({ const Value t286620 = p_117349; ({ const Value t286621[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t286622 = listed({TX(6533), TX(17179), TX(4624)}); element(t286622, Jmod(num(n3_117346->v), 3.0)); }), Value(0.06)}; invoke(t286620, NM(275), SITE(193208), t286621, uint32_t(7)); }); });
if (equal(n3_117346->v, Value(4.0))) {
(void)({ const Value t286623 = p_117349; ({ const Value t286624[] = {Value(0.02), Value(0.54), Value(function(w21613, "", 1, {}, 2))}; invoke(t286623, NM(664), SITE(193209), t286624, uint32_t(3)); }); });
}
return undefined;
}
// function 180713
Value w21647(const Call& c) { (void)c;   const Value who3_117464 = c.fn->held_()[0];  Value l_117472 = c[0]; Value n3_117473 = c[1]; 
return listed({Value((1.6 + (num(n3_117473) * 3.4))), who3_117464, l_117472});
}
// function 182328
Value w21772(const Call& c) { (void)c;     Value p2_117787 = c[0]; 
return ({ const Value t287457 = p2_117787; ({ const Value t287458[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287457, NM(239), SITE(193747), t287458, uint32_t(3)); }); });
}
// act 183384
Value w21947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118257 = c[0]; Value t288887 = c[1]; if (t288887.undef()) t288887 = Value(object()); Value o_118258 = t288887; 
if (((equal(id_118257, TX(557)) && equal(get(self, NM(673), SITE(195011)), TX(3158))) && !truthy(({ const Value t288888 = Value(toStr(get(get(self, NM(806), SITE(195012)), NM(1223), SITE(195013)))); ({ const Value t288889[] = {TX(4767)}; invoke(t288888, NM(201), SITE(195014), t288889, uint32_t(1)); }); })))) {
(void)({ Value t288893 = get(self, NM(2841), SITE(195021)); ({ const Value t288892 = made(SHAPE(3012), {get(get(self, NM(806), SITE(195015)), NM(495), SITE(195016)), ({ const Value t288890 = get(get(self, NM(806), SITE(195017)), NM(1223), SITE(195018)); truthy(t288890) ? t288890 : Value(0.0); }), ({ const Value t288891 = get(get(self, NM(806), SITE(195019)), NM(1455), SITE(195020)); truthy(t288891) ? t288891 : Value(0.0); })}); set(t288893, NM(159), t288892, SITE(195022)); t288892; }); });
}
Value go4_118259 = Value(function(w21948, "go4", 0, {o_118258, self}, 2));
if ((!truthy(get(self, NM(2573), SITE(195023))) || !truthy(get(self, NM(673), SITE(195024))))) {
{
(void)call(go4_118259, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_118260 = f6640(id_118257, ({ Obj* t288894 = object(7); t288894->put(NM(703), get(self, NM(703), SITE(195025))); t288894->put(NM(425), ({ const Value t288895[] = {get(self, NM(673), SITE(195026))}; call(G.HOST_6326, undefined, t288895, uint32_t(1)); })); t288894->put(NM(673), get(self, NM(673), SITE(195027))); t288894->put(NM(1473), ({ const Value t288896[] = {get(self, NM(673), SITE(195028))}; call(G.VOICE3_6327, undefined, t288896, uint32_t(1)); })); t288894->put(NM(806), get(self, NM(806), SITE(195029))); t288894->put(NM(1223), ({ const Value t288897 = get(get(self, NM(806), SITE(195030)), NM(1223), SITE(195031)); truthy(t288897) ? t288897 : Value(0.0); })); copyInto(t288894, o_118258); Value{t288894}; })); Value week2_118261 = ({ const Value t288898 = get(get(self, NM(806), SITE(195032)), NM(1455), SITE(195033)); truthy(t288898) ? t288898 : Value(0.0); }); bool again4_118262 = equal(({ Value t288901 = ({ const Value t288900 = get(self, NM(2841), SITE(195036)); Value t288899 = get(t288900, NM(1914), SITE(195034)); if (!truthy(t288899)) { t288899 = Value(object()); set(t288900, NM(1914), t288899, SITE(195035)); } t288899; }); element(t288901, add(get(self, NM(673), SITE(195037)), id_118257)); }), week2_118261); bool short2_118263 = (!truthy(get(a2_118260, NM(34), SITE(195038))) && (again4_118262 || equal(get(self, NM(2573), SITE(195039)), Value(1.0))));
(void)({ Value t288903 = get(get(self, NM(2841), SITE(195040)), NM(1914), SITE(195041)); ({ const Value t288902 = week2_118261; put(t288903, add(get(self, NM(673), SITE(195042)), id_118257), t288902); t288902; }); });
(void)({ const Value t288904 = self; invoke(t288904, NM(35), SITE(195043), nullptr, uint32_t(0)); });
(void)({ const Value t288905 = null; set(self, NM(2343), t288905, SITE(195044)); t288905; });
(void)({ const Value t288906 = null; set(self, NM(2238), t288906, SITE(195045)); t288906; });
(void)({ const Value t288907 = self; invoke(t288907, NM(158), SITE(195046), nullptr, uint32_t(0)); });
Value lines7_118264 = ({ const Value t288910 = ({ const Value t288908 = get(a2_118260, NM(210), SITE(195047)); ({ const Value t288909[] = {Value(function(w21949, "", 1, {self}, 2))}; invoke(t288908, NM(16), SITE(195048), t288909, uint32_t(1)); }); }); ({ const Value t288911[] = {Value(function(w21950, "", 1, {}, 2))}; invoke(t288910, NM(70), SITE(195049), t288911, uint32_t(1)); }); });
if ((equal(id_118257, TX(3019)) && equal(get(self, NM(673), SITE(195050)), TX(3160)))) {
(void)({ const Value t288912 = lines7_118264; ({ const Value t288913[] = {listed({Value(12.0), TX(1399), TX(17285)})}; invoke(t288912, NM(2), SITE(195051), t288913, uint32_t(1)); }); });
}
if (truthy(get(o_118258, NM(1512), SITE(195052)))) {
{
Value own9_118269 = ({ const Value t288914 = lines7_118264; ({ const Value t288915[] = {Value(function(w21951, "", 1, {self}, 2))}; invoke(t288914, NM(70), SITE(195053), t288915, uint32_t(1)); }); });
(void)({ const double t288916 = 0.0; set(lines7_118264, NM(82), Value(t288916), SITE(195054)); t288916; });
(void)({ const Value t288917 = lines7_118264; ({ Arr* t288918 = array(1); spread(t288918, own9_118269); const Value t288918r = invoke(t288917, NM(2), SITE(195055), t288918->a, uint32_t(t288918->n)); keep(t288918); t288918r; }); });
}
}
(void)({ const Value t288921 = ({ Obj* t288919 = object(9); copyInto(t288919, a2_118260); t288919->put(NM(1512), get(o_118258, NM(1512), SITE(195056))); t288919->put(NM(123), (short2_118263 ? element(get(a2_118260, NM(485), SITE(195057)), 0.0) : Value(0.0))); t288919->put(NM(428), (short2_118263 ? element(get(a2_118260, NM(485), SITE(195058)), 1.0) : get(a2_118260, NM(85), SITE(195059)))); t288919->put(NM(210), lines7_118264); t288919->put(NM(125), Value(0.0)); t288919->put(NM(1127), go4_118259); t288919->put(NM(12), ({ const bool t288920 = equal(get(self, NM(673), SITE(195060)), TX(3158)); !t288920 ? Value(t288920) : get(o_118258, NM(12), SITE(195061)); })); t288919->put(NM(171), o_118258); Value{t288919}; }); set(self, NM(617), t288921, SITE(195062)); t288921; });
(void)({ Value t288923 = get(self, NM(617), SITE(195065)); ({ const Value t288922 = get(get(self, NM(617), SITE(195063)), NM(123), SITE(195064)); set(t288923, NM(125), t288922, SITE(195066)); t288922; }); });
if (truthy(({ const Value t288924 = get(a2_118260, NM(603), SITE(195067)); !truthy(t288924) ? t288924 : get(self, NM(142), SITE(195068)); }))) {
(void)({ const Value t288925 = global(NM(50), SITE(195069)); ({ const Value t288926[] = {get(self, NM(1456), SITE(195070)), ({ const Value t288927 = self; ({ const Value t288928[] = {get(self, NM(603), SITE(195071))}; invoke(t288927, NM(386), SITE(195072), t288928, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t288925, NM(55), SITE(195073), t288926, uint32_t(3)); }); });
}
return get(self, NM(617), SITE(195074));
}
// function 183564
Value w21979(const Call& c) { Globals& G = *now_; (void)c;   const Value l_118321 = c.fn->held_()[0]; const Value V5_118320 = c.fn->held_()[1];  Value m3_118326 = c[0]; Value n3_118327 = c[1]; 
return ({ const Value t289264 = l_118321; ({ const Value t289265[] = {made(SHAPE(2931), {add(TX(2302), n3_118327), ({ const Value t289266 = V5_118320; ({ const Value t289267[] = {Value((num(m3_118326) - 0.6))}; invoke(t289266, NM(477), SITE(195410), t289267, uint32_t(1)); }); }), Value(({ Value t289269 = get(V5_118320, NM(481), SITE(195411)); (num(t289269) - ({ double t289268 = (G.HIGH7_6002 - 0.25); (t289268 * num(get(V5_118320, NM(152), SITE(195412)))); })); })), Value((1.2 * num(get(V5_118320, NM(152), SITE(195413))))), Value((0.25 * num(get(V5_118320, NM(152), SITE(195414)))))})}; invoke(t289264, NM(2), SITE(195415), t289265, uint32_t(1)); }); });
}
// function 183620
Value w21991(const Call& c) { (void)c;      
return Value(0.02);
}
// floor9 183706
Value f22003(Value f3_118425, Value p_118408, Value X_118409, Value V5_118388) { 
return ({ const Value t289769 = p_118408; ({ const Value t289770[] = {({ const Value t289771[] = {Value(0.0)}; call(X_118409, undefined, t289771, uint32_t(1)); }), get(V5_118388, NM(8), SITE(195895)), f3_118425}; invoke(t289769, NM(81), SITE(195896), t289770, uint32_t(3)); }); });
}
Value w22003(const Call& c) { (void)c; const Value p_118408 = c.fn->held_()[0]; const Value X_118409 = c.fn->held_()[1]; const Value V5_118388 = c.fn->held_()[2]; return Value(f22003(c[0], p_118408, X_118409, V5_118388)); }
// function 183921
Value w22040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118543 = c.fn->held_()[0];  Value p3_118561 = c[0]; 
return ({ const Value t290005[] = {p3_118561, made(SHAPE(3028), {t_118543, Value((Jmod(num(t_118543), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2455, undefined, t290005, uint32_t(2)); });
}
// floor8 184151
Value w22097(const Call& c) { Globals& G = *now_; (void)c;     Value p_118674 = c[0]; Value G22_118675 = c[1]; Value m3_118676 = c[2]; Value t290383 = c[3]; if (t290383.undef()) t290383 = Value(1.0); Value u_118677 = t290383; 
if (less(get(m3_118676, NM(2418), SITE(196519)), Value(0.05), 1)) {
{
double r4_118678 = (0.06 + (0.15 * num(get(m3_118676, NM(2418), SITE(196520)))));
(void)({ const Value t290384 = p_118674; ({ const Value t290385[] = {get(G22_118675, NM(2134), SITE(196521)), Value(0.012), Value((r4_118678 * num(u_118677))), Value(((0.02 * num(u_118677)) + 0.004)), TX(17338), Value(0.0)}; invoke(t290384, NM(549), SITE(196522), t290385, uint32_t(6)); }); });
(void)({ const Value t290386 = p_118674; ({ const Value t290387[] = {Value((num(get(G22_118675, NM(2134), SITE(196523))) - (r4_118678 * 0.3))), Value(0.018), Value((r4_118678 * 0.3)), Value(0.005), TX(17339), Value(0.0)}; invoke(t290386, NM(549), SITE(196524), t290387, uint32_t(6)); }); });
if (less(get(m3_118676, NM(2418), SITE(196525)), Value(0.4), 1)) {
(void)({ const Value t290388 = p_118674; ({ const Value t290389[] = {add(get(G22_118675, NM(2134), SITE(196526)), Value((r4_118678 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17340), Value(0.0)}; invoke(t290388, NM(549), SITE(196527), t290389, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_118676, NM(1592), SITE(196528)))) {
{
Value x_118679 = (equal(get(G22_118675, NM(83), SITE(196531)), TX(772)) ? add(get(G22_118675, NM(2134), SITE(196529)), Value(0.1)) : Value((num(get(G22_118675, NM(166), SITE(196530))) - 0.42)));
(void)({ const Value t290390 = p_118674; ({ const Value t290391[] = {x_118679, Value(0.01), Value(0.19), Value(0.02), TX(17341), Value(0.0)}; invoke(t290390, NM(549), SITE(196532), t290391, uint32_t(6)); }); });
(void)({ const Value t290392 = p_118674; ({ const Value t290393[] = {add(x_118679, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17342), Value(0.0)}; invoke(t290392, NM(549), SITE(196533), t290393, uint32_t(6)); }); });
(void)({ const Value t290394 = p_118674; ({ const Value t290395[] = {Value((num(x_118679) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17343), Value(0.0)}; invoke(t290394, NM(549), SITE(196534), t290395, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118676, NM(38), SITE(196535)))) {
{
(void)({ const Value t290396 = p_118674; ({ const Value t290397[] = {get(G22_118675, NM(476), SITE(196536)), Value(0.01), Value(0.06), Value(0.011), TX(17344), Value(0.0)}; invoke(t290396, NM(549), SITE(196537), t290397, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118676, NM(1504), SITE(196538)))) {
for (Walk t290398(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t290398.next();) { const Value t290399 = listOf(t290398.now()); Value a2_118680 = element(t290399, 0.0); Value r4_118681 = element(t290399, 1.0);
(void)({ const Value t290400 = p_118674; ({ const Value t290401[] = {({ const Value t290402[] = {({ Value t290403 = get(get(G22_118675, NM(158), SITE(196539)), NM(7), SITE(196540)); add(t290403, get(get(G22_118675, NM(158), SITE(196541)), NM(61), SITE(196542))); }), Value(({ Value t290404 = get(get(G22_118675, NM(149), SITE(196543)), NM(7), SITE(196544)); (num(t290404) - num(get(get(G22_118675, NM(149), SITE(196545)), NM(61), SITE(196546)))); })), a2_118680}; call(G.mix29_6336, undefined, t290402, uint32_t(3)); }), Value(0.008), r4_118681, Value(0.008), TX(5527), Value(0.0)}; invoke(t290400, NM(549), SITE(196547), t290401, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118676, NM(2488), SITE(196548)))) {
(void)({ const Value t290405 = p_118674; ({ const Value t290406[] = {Value((num(get(({ const Value t290407[] = {G22_118675}; call(G.pipe5_6342, undefined, t290407, uint32_t(1)); }), NM(7), SITE(196549))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17345), Value(0.0)}; invoke(t290405, NM(549), SITE(196550), t290406, uint32_t(6)); }); });
}
return undefined;
}
// function 184218
Value w22101(const Call& c) { (void)c;   const Value p2_118696 = c.fn->held_()[0];  Value s2_118697 = c[0]; Value n3_118698 = c[1]; 
return ({ const Value t290422 = p2_118696; ({ const Value t290423[] = {s2_118697, Value(0.0), Value((0.19 - (num(n3_118698) * 0.11))), Value(0.085), TX(17348), TX(11), Value(600.0)}; invoke(t290422, NM(174), SITE(196561), t290423, uint32_t(7)); }); });
}
// function 184890
Value w22216(const Call& c) { (void)c;   const Value r4_118962 = c.fn->held_()[0]; const Value col_118963 = c.fn->held_()[1]; const Value al_118964 = c.fn->held_()[2]; const Value n3_118965 = c.fn->held_()[3];  Value x_118966 = c[0]; Value k_118967 = c[1]; 
return f425(x_118966, Value(0.0), Value(0.0), (num(r4_118962) * num(k_118967)), col_118963, al_118964, n3_118965);
}
// function 186485
Value w22415(const Call& c) { (void)c;   const double w_119899 = num(c.fn->held_()[0]); const double h4_119900 = num(c.fn->held_()[1]); const Value col_119929 = c.fn->held_()[2]; const Value more8_119931 = c.fn->held_()[3]; const Value r4_119928 = c.fn->held_()[4];  Value p_119932 = c[0]; 
return ({ const Value t293491 = p_119932; ({ const Value t293492[] = {Value((-0.012)), Value(0.0), Value(function(w22416, "", 1, {Value(w_119899), Value(h4_119900), col_119929, more8_119931}, 2)), r4_119928}; invoke(t293491, NM(664), SITE(198838), t293492, uint32_t(4)); }); });
}
// function 186707
Value w22446(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_119989 = c.fn->held_()[0];   
return Value((num(till2_119989) - num(get(self, NM(174), SITE(198973)))));
}
// function 186858
Value w22465(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120059 = c.fn->held_()[0];  Value p3_120061 = c[0]; 
(void)({ const Value t293887 = p3_120061; ({ const Value t293888[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t293889 = p3_120061; ({ const Value t293890[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17749)}), listed({Value(0.36), TX(17750)}), listed({Value(0.37), TX(17751)}), listed({Value(1.0), TX(17752)})}; invoke(t293889, NM(127), SITE(199148), t293890, uint32_t(8)); }); }), Value(0.0)}; invoke(t293887, NM(61), SITE(199149), t293888, uint32_t(6)); }); });
(void)({ const Value t293891 = p3_120061; ({ const Value t293892[] = {Value(0.045), Value(0.062), Value(0.02), TX(17753), Value(0.0)}; invoke(t293891, NM(171), SITE(199150), t293892, uint32_t(5)); }); });
(void)({ const Value t293893 = p3_120061; ({ const Value t293894[] = {Value(0.062), Value(0.058), Value(0.017), TX(17754), Value(0.0)}; invoke(t293893, NM(171), SITE(199151), t293894, uint32_t(5)); }); });
(void)({ const Value t293895 = p3_120061; ({ const Value t293896[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17755), Value(0.0)}; invoke(t293895, NM(171), SITE(199152), t293896, uint32_t(5)); }); });
(void)({ const Value t293897 = p3_120061; ({ const Value t293898[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17756), Value(0.0)}; invoke(t293897, NM(61), SITE(199153), t293898, uint32_t(6)); }); });
if (truthy(q2_120059)) {
{
double s2_120062 = 0.031; double big4_120063 = 60.0; Value c2_120064 = ({ const Value t293899 = global(NM(5), SITE(199154)); ({ const Value t293900[] = {TX(19)}; invoke(t293899, NM(41), SITE(199155), t293900, uint32_t(1)); }); });
(void)({ const double t293901 = (5.4 * big4_120063); set(c2_120064, NM(29), Value(t293901), SITE(199156)); t293901; });
(void)({ const double t293902 = (2.6 * big4_120063); set(c2_120064, NM(42), Value(t293902), SITE(199157)); t293902; });
Value o_120065 = ({ const Value t293903[] = {({ const Value t293904 = c2_120064; ({ const Value t293905[] = {TX(20)}; invoke(t293904, NM(43), SITE(199158), t293905, uint32_t(1)); }); }), Value(big4_120063)}; construct(G.Pen6_6471, t293903, uint32_t(2)); });
{ try {
(void)({ const Value t293907 = o_120065; ({ const Value t293908[] = {Value((num(get(c2_120064, NM(29), SITE(199159))) * 0.1)), Value((num(get(c2_120064, NM(42), SITE(199160))) * 0.86)), Value(function(w22466, "", 1, {q2_120059}, 2))}; invoke(t293907, NM(81), SITE(199161), t293908, uint32_t(3)); }); });
(void)({ const Value t293909 = get(p3_120061, NM(7), SITE(199162)); ({ const Value t293910[] = {get(get(p3_120061, NM(7), SITE(199163)), NM(1618), SITE(199164)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t293909, NM(47), SITE(199165), t293910, uint32_t(5)); }); });
}
 catch (Thrown& t293906) { (void)t293906; 
} }
(void)({ const Value t293911 = get(p3_120061, NM(7), SITE(199166)); invoke(t293911, NM(35), SITE(199167), nullptr, uint32_t(0)); });
(void)({ const Value t293912 = get(p3_120061, NM(7), SITE(199168)); ({ const Value t293913[] = {Value(1.0), Value((-1.0))}; invoke(t293912, NM(188), SITE(199169), t293913, uint32_t(2)); }); });
(void)({ const Value t293914 = get(p3_120061, NM(7), SITE(199170)); ({ const Value t293915[] = {c2_120064, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120062)))), Value((5.4 * s2_120062)), Value((2.6 * s2_120062))}; invoke(t293914, NM(47), SITE(199171), t293915, uint32_t(5)); }); });
(void)({ const Value t293916 = get(p3_120061, NM(7), SITE(199172)); invoke(t293916, NM(40), SITE(199173), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// night10 187437
Value w22544(const Call& c) { (void)c;     Value p_120431 = c[0]; Value w_120432 = c[1]; Value h4_120433 = c[2]; Value a2_120434 = c[3]; Value b_120435 = c[4]; 
(void)({ const Value t294711 = p_120431; ({ const Value t294712[] = {Value((-0.1)), Value((-0.1)), add(w_120432, Value(0.2)), add(h4_120433, Value(0.2)), ({ const Value t294713 = p_120431; ({ const Value t294714[] = {Value(0.0), Value(0.0), Value(0.0), h4_120433, listed({Value(0.0), b_120435}), listed({Value(1.0), a2_120434})}; invoke(t294713, NM(127), SITE(199682), t294714, uint32_t(6)); }); }), Value(0.0)}; invoke(t294711, NM(61), SITE(199683), t294712, uint32_t(6)); }); });
return undefined;
}
// clock 187704
Value w22575(const Call& c) { (void)c;     Value q2_120586 = c[0]; 
return made(SHAPE(3080), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3637), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14535), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4713), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1585), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4246), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1139), Value((-2.0)), Value(0.7)})}), Value(function(w22576, "back", 1, {}, 2)), Value(function(w22577, "live", 2, {}, 2))});
}
// back 187712
Value w22576(const Call& c) { (void)c;     Value p_120587 = c[0]; 
(void)({ const Value t295141 = p_120587; ({ const Value t295142[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4469)}; invoke(t295141, NM(61), SITE(199848), t295142, uint32_t(5)); }); });
return undefined;
}
// live 187954
Value w22624(const Call& c) { Globals& G = *now_; (void)c;     Value p_120694 = c[0]; Value t_120695 = c[1]; 
Value u_120696 = ({ const Value t295376[] = {t_120695, Value(2.6), Value(3.6)}; call(G.st5_6477, undefined, t295376, uint32_t(3)); }); Value v_120697 = ({ const Value t295377[] = {t_120695, Value(4.0), Value(4.8)}; call(G.st5_6477, undefined, t295377, uint32_t(3)); }); Value x_120698 = ({ const Value t295378[] = {Value(3.05), Value(2.35), u_120696}; call(G.mix37_6522, undefined, t295378, uint32_t(3)); });
(void)({ const Value t295379[] = {p_120694, x_120698, TX(17928), made(SHAPE(3099), {t_120695, Value((less(t_120695, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_120695, Value(2.5), 0) ? made(SHAPE(1697), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_120695, Value(5.0), 0) ? made(SHAPE(1697), {listed({({ const Value t295380[] = {Value(0.3), Value(0.46), v_120697}; call(G.mix37_6522, undefined, t295380, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1708), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t295381[] = {Value((num(t_120695) * 5.0))}; call(G.sin10_6525, undefined, t295381, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t295382[] = {Value((num(t_120695) * 2.0))}; call(G.sin10_6525, undefined, t295382, uint32_t(1)); }))))})))})}; call(G.man2_6530, undefined, t295379, uint32_t(4)); });
(void)({ const Value t295383[] = {p_120694, Value(5.0), Value(0.6)}; call(G.bar3_6549, undefined, t295383, uint32_t(3)); });
(void)({ const Value t295384[] = {p_120694, Value(0.75)}; call(G.till_6550, undefined, t295384, uint32_t(2)); });
if (less(t_120695, Value(2.5), 0)) {
(void)({ const Value t295385[] = {p_120694, Value(3.5), Value(1.09), TX(1941)}; call(G.cup3_6540, undefined, t295385, uint32_t(4)); });
} else {
if (less(t_120695, Value(4.8), 0)) {
(void)({ const Value t295386[] = {p_120694, Value((num(x_120698) - num(({ const Value t295387[] = {Value(0.32), Value(0.48), v_120697}; call(G.mix37_6522, undefined, t295387, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_120697))))), TX(1941)}; call(G.cup3_6540, undefined, t295386, uint32_t(4)); });
}
}
Value c2_120699 = (less(t_120695, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t295388(({ Arr* t295389 = array(2); spread(t295389, c2_120699); t295389->push(Value(1.66)); Value{t295389}; })); t295388.next();) { Value a2_120700 = t295388.now();
(void)({ const Value t295390[] = {p_120694, a2_120700, Value(0.99), TX(1941)}; call(G.cup3_6540, undefined, t295390, uint32_t(4)); });
}
for (Walk t295391(({ Arr* t295392 = array(2); spread(t295392, c2_120699); t295392->push(Value(1.66)); Value{t295392}; })); t295391.next();) { Value a2_120701 = t295391.now();
(void)({ const Value t295393[] = {p_120694, t_120695, a2_120701, Value(1.12)}; call(G.steam3_6538, undefined, t295393, uint32_t(4)); });
}
return undefined;
}
// function 188566
Value w22722(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120938 = c.fn->held_()[0]; const bool T6_120939 = truthy(c.fn->held_()[1]); const Value y02_120941 = c.fn->held_()[2]; const Value draw5_120940 = c.fn->held_()[3]; const Value big4_120942 = c.fn->held_()[4]; const Value t_120956 = c.fn->held_()[5]; const double foot8_120945 = num(c.fn->held_()[6]); const Value bw_120943 = c.fn->held_()[7]; const Value bh_120944 = c.fn->held_()[8];  Value p2_120957 = c[0]; 
(void)({ const Value t296205 = p2_120957; ({ const Value t296206[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t296205, NM(239), SITE(200251), t296206, uint32_t(3)); }); });
if (equal(get(q2_120938, NM(2146), SITE(200252)), TX(2747))) {
{
(void)({ const Value t296207 = p2_120957; ({ const Value t296208[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18015)}; invoke(t296207, NM(124), SITE(200253), t296208, uint32_t(2)); }); });
(void)({ const Value t296209 = p2_120957; ({ const Value t296210[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18015)}; invoke(t296209, NM(124), SITE(200254), t296210, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_120938, NM(2146), SITE(200255)), TX(4699))) {
for (Walk t296211(listed({Value((-0.42)), Value(0.42)})); t296211.next();) { Value a2_120958 = t296211.now();
{
(void)({ const Value t296212 = p2_120957; ({ const Value t296213[] = {Value((num(a2_120958) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2710), G.INK21_6520, Value(0.06)}; invoke(t296212, NM(61), SITE(200256), t296213, uint32_t(7)); }); });
{ double i_120959 = 0.0;
for (; (i_120959 < 9.0); (i_120959 = (i_120959 + 1.0))) {
(void)({ const Value t296215 = p2_120957; ({ const Value t296216[] = {Value(({ double t296217 = (num(a2_120958) - 0.28); (t296217 + (i_120959 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18039), Value(0.0)}; invoke(t296215, NM(61), SITE(200257), t296216, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t296218(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t296218.next();) { Value a2_120960 = t296218.now();
(void)({ const Value t296219 = p2_120957; ({ const Value t296220[] = {a2_120960, Value(0.0), Value(0.14), Value(0.09), TX(18015)}; invoke(t296219, NM(61), SITE(200258), t296220, uint32_t(5)); }); });
}
(void)({ const Value t296221 = p2_120957; ({ const Value t296222[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17158)}; invoke(t296221, NM(61), SITE(200259), t296222, uint32_t(5)); }); });
}
}
}
if (T6_120939) {
(void)({ const Value t296223 = p2_120957; ({ const Value t296224[] = {Value(0.0), Value(0.13), Value(function(w22723, "", 1, {}, 2))}; invoke(t296223, NM(664), SITE(200260), t296224, uint32_t(3)); }); });
} else {
{
(void)({ const Value t296225 = p2_120957; ({ const Value t296226[] = {Value(0.0), y02_120941, Value(function(w22724, "", 1, {draw5_120940}, 2)), Value(0.0), big4_120942}; invoke(t296225, NM(664), SITE(200261), t296226, uint32_t(5)); }); });
Value u_120962 = ({ const Value t296227[] = {Value(((num(t_120956) - 2.4) / 2.0))}; call(G.clamp61_6521, undefined, t296227, uint32_t(1)); });
if (less(u_120962, Value(1.0), 0)) {
(void)({ const Value t296228 = p2_120957; ({ const Value t296229[] = {Value(0.0), Value(foot8_120945), Value(function(w22725, "", 1, {bw_120943, bh_120944, u_120962, big4_120942, t_120956}, 2)), Value(0.0), big4_120942}; invoke(t296228, NM(664), SITE(200262), t296229, uint32_t(5)); }); });
} else {
(void)({ const Value t296230 = p2_120957; ({ const Value t296231[] = {Value(1.35), Value(0.0), Value(function(w22726, "", 1, {}, 2))}; invoke(t296230, NM(664), SITE(200263), t296231, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 188655
Value w22741(const Call& c) { Globals& G = *now_; (void)c;     Value p4_120996 = c[0]; 
(void)({ const Value t296341 = p4_120996; ({ const Value t296342[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18064), G.INK21_6520, Value(0.0025)}; invoke(t296341, NM(549), SITE(200308), t296342, uint32_t(7)); }); });
for (Walk t296343(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t296343.next();) { Value y_120997 = t296343.now();
(void)({ const Value t296344 = p4_120996; ({ const Value t296345[] = {Value(0.0), Value((num(y_120997) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18065), Value(0.002)}; invoke(t296344, NM(275), SITE(200309), t296345, uint32_t(7)); }); });
}
(void)({ const Value t296346 = p4_120996; ({ const Value t296347[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18066), Value(0.006)}; invoke(t296346, NM(117), SITE(200310), t296347, uint32_t(3)); }); });
return undefined;
}
// function 189133
Value w22783(const Call& c) { (void)c;   const Value a2_121166 = c.fn->held_()[0]; const Value h4_121169 = c.fn->held_()[1]; const Value b_121167 = c.fn->held_()[2]; const Value y_121168 = c.fn->held_()[3];  Value p2_121171 = c[0]; 
(void)({ const Value t296646 = TX(18116); set(get(p2_121171, NM(7), SITE(200527)), NM(289), t296646, SITE(200528)); t296646; });
(void)({ Value t296650 = get(p2_121171, NM(7), SITE(200530)); ({ const Value t296649 = ({ const Value t296647 = p2_121171; ({ const Value t296648[] = {Value(0.008)}; invoke(t296647, NM(4), SITE(200529), t296648, uint32_t(1)); }); }); set(t296650, NM(290), t296649, SITE(200531)); t296649; }); });
(void)({ const Value t296651 = get(p2_121171, NM(7), SITE(200532)); invoke(t296651, NM(119), SITE(200533), nullptr, uint32_t(0)); });
{ double x_121172 = (num(a2_121166) - num(h4_121169));
for (; less(Value(x_121172), b_121167, 0); (void)(x_121172 = (x_121172 + 0.11))) {
{
(void)({ const Value t296653 = get(p2_121171, NM(7), SITE(200534)); ({ const Value t296654[] = {Value(x_121172), y_121168}; invoke(t296653, NM(326), SITE(200535), t296654, uint32_t(2)); }); });
(void)({ const Value t296655 = get(p2_121171, NM(7), SITE(200536)); ({ const Value t296656[] = {add(Value(x_121172), h4_121169), add(y_121168, h4_121169)}; invoke(t296655, NM(276), SITE(200537), t296656, uint32_t(2)); }); });
(void)({ const Value t296657 = get(p2_121171, NM(7), SITE(200538)); ({ const Value t296658[] = {add(Value(x_121172), h4_121169), y_121168}; invoke(t296657, NM(326), SITE(200539), t296658, uint32_t(2)); }); });
(void)({ const Value t296659 = get(p2_121171, NM(7), SITE(200540)); ({ const Value t296660[] = {Value(x_121172), add(y_121168, h4_121169)}; invoke(t296659, NM(276), SITE(200541), t296660, uint32_t(2)); }); });
}
} }
(void)({ const Value t296661 = get(p2_121171, NM(7), SITE(200542)); invoke(t296661, NM(291), SITE(200543), nullptr, uint32_t(0)); });
return undefined;
}
// function 189619
Value w22871(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121440 = c[0]; 
(void)({ const Value t297374 = p2_121440; ({ const Value t297375[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t297374, NM(239), SITE(200882), t297375, uint32_t(4)); }); });
(void)({ const Value t297376[] = {p2_121440, Value(0.0), Value(2.3), Value(1.0), TX(18238), Value(0.23)}; call(G.planks3_6551, undefined, t297376, uint32_t(6)); });
(void)({ const Value t297377 = p2_121440; ({ const Value t297378[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17059)}; invoke(t297377, NM(61), SITE(200883), t297378, uint32_t(5)); }); });
for (Walk t297379(listed({Value(1.45), Value(1.78)})); t297379.next();) { Value y_121441 = t297379.now();
{
(void)({ const Value t297380 = p2_121440; ({ const Value t297381[] = {Value(0.1), y_121441, Value(2.1), Value(0.03), TX(4042)}; invoke(t297380, NM(61), SITE(200884), t297381, uint32_t(5)); }); });
{ double i_121442 = 0.0;
for (; (i_121442 < 15.0); (i_121442 = (i_121442 + 1.0))) {
{
(void)({ const Value t297383 = p2_121440; ({ const Value t297384[] = {Value((0.15 + (i_121442 * 0.135))), add(y_121441, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_121442, 4.0) == 3.0) ? TX(1864) : TX(18239)), G.INK22_6575, Value(0.008)}; invoke(t297383, NM(61), SITE(200885), t297384, uint32_t(7)); }); });
(void)({ const Value t297385 = p2_121440; ({ const Value t297386[] = {Value((0.15 + (i_121442 * 0.135))), add(y_121441, Value(0.06)), Value(0.095), Value(0.05), TX(18240), Value(0.0)}; invoke(t297385, NM(61), SITE(200886), t297386, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t297387 = p2_121440; ({ const Value t297388[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t297387, NM(61), SITE(200887), t297388, uint32_t(5)); }); });
for (Walk t297389(listed({Value(0.0), Value(2.23)})); t297389.next();) { Value a2_121443 = t297389.now();
(void)({ const Value t297390 = p2_121440; ({ const Value t297391[] = {a2_121443, Value(1.0), Value(0.07), Value(1.1), TX(18242)}; invoke(t297390, NM(61), SITE(200888), t297391, uint32_t(5)); }); });
}
(void)({ const Value t297392 = p2_121440; ({ const Value t297393[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17415)}; invoke(t297392, NM(124), SITE(200889), t297393, uint32_t(2)); }); });
{ double i_121444 = 0.0;
for (; (i_121444 < 9.0); (void)(i_121444 = (i_121444 + 2.0))) {
(void)({ const Value t297395 = p2_121440; ({ const Value t297396[] = {listed({listed({Value(((-0.2) + (i_121444 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_121444 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_121444 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_121444 * 0.29))), Value(2.36)})}), TX(18243), Value(0.0)}; invoke(t297395, NM(124), SITE(200890), t297396, uint32_t(3)); }); });
} }
(void)({ const Value t297397 = p2_121440; ({ const Value t297398[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18243)}; invoke(t297397, NM(61), SITE(200891), t297398, uint32_t(5)); }); });
(void)({ const Value t297399 = p2_121440; ({ const Value t297400[] = {TX(18244), Value(1.15), Value(2.47), Value(0.24), TX(4132)}; invoke(t297399, NM(174), SITE(200892), t297400, uint32_t(5)); }); });
(void)({ const Value t297401 = p2_121440; ({ const Value t297402[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18122)}; invoke(t297401, NM(61), SITE(200893), t297402, uint32_t(5)); }); });
(void)({ const Value t297403 = p2_121440; ({ const Value t297404[] = {TX(18245), Value(0.64), Value(0.66), Value(0.115), TX(18240)}; invoke(t297403, NM(174), SITE(200894), t297404, uint32_t(5)); }); });
(void)({ const Value t297405 = p2_121440; ({ const Value t297406[] = {TX(18246), Value(0.64), Value(0.51), Value(0.09), TX(17732)}; invoke(t297405, NM(174), SITE(200895), t297406, uint32_t(5)); }); });
(void)({ const Value t297407 = p2_121440; ({ const Value t297408[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18122)}; invoke(t297407, NM(61), SITE(200896), t297408, uint32_t(5)); }); });
(void)({ const Value t297409 = p2_121440; ({ const Value t297410[] = {TX(2655), Value(1.76), Value(0.66), Value(0.115), TX(4132)}; invoke(t297409, NM(174), SITE(200897), t297410, uint32_t(5)); }); });
(void)({ const Value t297411 = p2_121440; ({ const Value t297412[] = {TX(18247), Value(1.76), Value(0.51), Value(0.09), TX(17732)}; invoke(t297411, NM(174), SITE(200898), t297412, uint32_t(5)); }); });
return undefined;
}
// live 189939
Value w22929(const Call& c) { Globals& G = *now_; (void)c;     Value p_121561 = c[0]; Value t_121562 = c[1]; Value q3_121563 = c[2]; 
(void)({ const Value t297802[] = {p_121561, G.BERTS_6615, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14929), made(SHAPE(3096), {t_121562, TX(1076), made(SHAPE(3155), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t297803[] = {Value((num(t_121562) * 6.0))}; call(G.sin12_6578, undefined, t297803, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t297804[] = {Value((num(t_121562) * 6.0))}; call(G.cos11_6579, undefined, t297804, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2650), ({ Obj* t297805 = object(2); t297805->put(NM(174), t_121562); copyInto(t297805, (truthy(({ const Value t297806 = q3_121563; ({ const Value t297807[] = {TX(2650), t_121562}; invoke(t297806, NM(2503), SITE(201060), t297807, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : made(SHAPE(1926), {TX(1463), TX(1074)}))); Value{t297805}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6603, undefined, t297802, uint32_t(6)); });
return undefined;
}
// over 190834
Value w23096(const Call& c) { (void)c;     Value p_122066 = c[0]; Value t_122067 = c[1]; Value q3_122068 = c[2]; 
return ({ const Value t299116 = p_122066; ({ const Value t299117[] = {Value(0.94), add(get(q3_122068, NM(542), SITE(201663)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t299116, NM(524), SITE(201664), t299117, uint32_t(5)); }); });
}
// live 190879
Value w23106(const Call& c) { Globals& G = *now_; (void)c;     Value p_122101 = c[0]; Value t_122102 = c[1]; Value q3_122103 = c[2]; 
double y_122104 = (num(get(q3_122103, NM(542), SITE(201697))) / 2.0); double d_122105 = (0.003 * num(({ const Value t299189[] = {Value((num(t_122102) * 1.4))}; call(G.sin12_6578, undefined, t299189, uint32_t(1)); })));
(void)f6779(p_122101, TX(4984), Value(0.16), Value((y_122104 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6628, NM(2219), SITE(201698)));
{ Box* i_122106 = box(Value(3.0));
for (bool t299190 = false;; t299190 = true) { if (t299190) { i_122106 = box(i_122106->v); (i_122106->v = Value((num(i_122106->v) - 1.0)));
 } if (!less(i_122106->v, Value(0.0), 3)) break;
(void)({ const Value t299191 = p_122101; ({ const Value t299192[] = {Value((0.4 - (num(i_122106->v) * 0.008))), Value((((y_122104 + 0.01) + (num(i_122106->v) * 0.02)) + d_122105)), Value(function(w23107, "", 1, {Value(reinterpret_cast<uint64_t>(i_122106), 0)}, 2)), Value((0.05 - (num(i_122106->v) * 0.035)))}; invoke(t299191, NM(664), SITE(201699), t299192, uint32_t(4)); }); });
} }
(void)f6779(p_122101, TX(5016), Value(0.66), Value(((y_122104 - 0.06) + d_122105)), Value(0.1), 1.0, ({ Obj* t299193 = object(2); copyInto(t299193, get(G.CUFF_6628, NM(2219), SITE(201700))); t299193->put(NM(370), Value((-1.0))); Value{t299193}; }));
return undefined;
}
// live 191162
Value w23166(const Call& c) { Globals& G = *now_; (void)c;     Value p_122286 = c[0]; Value t_122287 = c[1]; Value q3_122288 = c[2]; 
double y_122289 = (num(get(q3_122288, NM(542), SITE(201896))) / 2.0);
(void)({ const Value t299611 = p_122286; ({ const Value t299612[] = {Value(0.28), Value(y_122289), Value(function(w23167, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t299613[] = {Value((num(t_122287) * 0.8))}; call(G.sin12_6578, undefined, t299613, uint32_t(1)); })))))}; invoke(t299611, NM(664), SITE(201897), t299612, uint32_t(4)); }); });
(void)f6779(p_122286, TX(5016), Value(0.06), Value((y_122289 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6628, NM(2215), SITE(201898)));
(void)f6779(p_122286, TX(5016), Value(0.5), Value((y_122289 - 0.08)), Value(0.3), 0.85, ({ Obj* t299614 = object(2); copyInto(t299614, get(G.CUFF_6628, NM(2215), SITE(201899))); t299614->put(NM(370), Value((-1.0))); Value{t299614}; }));
return undefined;
}
// nevada 191955
Value w23295(const Call& c) { Globals& G = *now_; (void)c;     Value p_122728 = c[0]; 
(void)({ const Value t300890 = p_122728; ({ const Value t300891[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18765), G.INK23_6658, Value(0.008), Value(0.03)}; invoke(t300890, NM(61), SITE(203008), t300891, uint32_t(8)); }); });
(void)({ const Value t300892 = p_122728; ({ const Value t300893[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4132), G.INK23_6658, Value(0.006)}; invoke(t300892, NM(61), SITE(203009), t300893, uint32_t(7)); }); });
(void)({ const Value t300894 = p_122728; ({ const Value t300895[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4132), Value(0.016)}; invoke(t300894, NM(117), SITE(203010), t300895, uint32_t(3)); }); });
(void)({ const Value t300896 = p_122728; ({ const Value t300897[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4132), Value(0.016)}; invoke(t300896, NM(117), SITE(203011), t300897, uint32_t(3)); }); });
return undefined;
}
// frame 192928
Value w23466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123125 = c[0]; 
if (truthy(get(get(self, NM(605), SITE(204027)), NM(1158), SITE(204028)))) {
return undefined;
}
if (truthy(get(get(self, NM(767), SITE(204029)), NM(220), SITE(204030)))) {
(void)({ const Value t302160 = get(self, NM(767), SITE(204031)); ({ const Value t302161[] = {dt_123125}; invoke(t302160, NM(386), SITE(204032), t302161, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2236), SITE(204033)), NM(220), SITE(204034)))) {
(void)({ const Value t302162 = get(self, NM(2236), SITE(204035)); ({ const Value t302163[] = {dt_123125}; invoke(t302162, NM(386), SITE(204036), t302163, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(204037)))) {
(void)({ const Value t302164 = get(self, NM(4459), SITE(204038)); ({ const Value t302165[] = {dt_123125}; invoke(t302164, NM(386), SITE(204039), t302165, uint32_t(1)); }); });
} else {
{
(void)({ const Value t302166 = get(self, NM(1898), SITE(204040)); ({ const Value t302167[] = {dt_123125}; invoke(t302166, NM(386), SITE(204041), t302167, uint32_t(1)); }); });
(void)({ const Value t302168 = get(self, NM(101), SITE(204042)); ({ const Value t302169[] = {dt_123125}; invoke(t302168, NM(386), SITE(204043), t302169, uint32_t(1)); }); });
if (truthy(({ const Value t302170 = get(get(self, NM(1898), SITE(204044)), NM(1132), SITE(204045)); !truthy(t302170) ? t302170 : get(get(get(self, NM(1898), SITE(204046)), NM(476), SITE(204047)), NM(2016), SITE(204048)); }))) {
(void)({ const Value t302171 = get(self, NM(219), SITE(204049)); invoke(t302171, NM(761), SITE(204050), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t302172 = get(self, NM(219), SITE(204051)); ({ const Value t302173[] = {dt_123125}; invoke(t302172, NM(386), SITE(204052), t302173, uint32_t(1)); }); });
}
(void)({ const Value t302174 = get(self, NM(1820), SITE(204053)); ({ const Value t302175[] = {dt_123125}; invoke(t302174, NM(386), SITE(204054), t302175, uint32_t(1)); }); });
(void)({ const Value t302176 = get(self, NM(2236), SITE(204055)); ({ const Value t302177[] = {dt_123125}; invoke(t302176, NM(386), SITE(204056), t302177, uint32_t(1)); }); });
(void)({ const Value t302178 = get(self, NM(636), SITE(204057)); ({ const Value t302179[] = {dt_123125}; invoke(t302178, NM(386), SITE(204058), t302179, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 193151
Value w23572(const Call& c) { Globals& G = *now_; (void)c;     Value x_123373 = c[0]; 
return glue({TX(19087), (truthy(get(x_123373, NM(2307), SITE(204835))) ? TX(14091) : TX(2)), TX(5097), ({ const Value t302956[] = {get(x_123373, NM(174), SITE(204836))}; call(G.h3_6722, undefined, t302956, uint32_t(1)); }), TX(2803)});
}
// hand7 193181
Value f23601(Value a2_123428) { 
return (equal(element(a2_123428, 0.0), TX(3010)) ? TX(3160) : (truthy(({ const Value t303138 = listed({TX(625), TX(3139)}); ({ const Value t303139[] = {element(a2_123428, 0.0)}; invoke(t303138, NM(443), SITE(205024), t303139, uint32_t(1)); }); })) ? TX(3154) : (truthy(({ const Value t303136 = listed({TX(1076), TX(4836), TX(4837)}); ({ const Value t303137[] = {element(a2_123428, 0.0)}; invoke(t303136, NM(443), SITE(205023), t303137, uint32_t(1)); }); })) ? element(a2_123428, 3.0) : (equal(element(a2_123428, 0.0), TX(2582)) ? element(a2_123428, 2.0) : null))));
}
// function 193285
Value w23631(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_123475 = c.fn->held_()[0];  const Value t303354 = listOf(c[0]); Value w_123485 = element(t303354, 0.0); Value t_123486 = element(t303354, 1.0); 
return ({ const Value t303355 = get(self, NM(296), SITE(205221)); ({ const Value t303356[] = {({ const Value t303357[] = {get(q2_123475, NM(80), SITE(205222)), w_123485, t_123486}; call(G.lineId_5683, undefined, t303357, uint32_t(3)); })}; invoke(t303355, NM(84), SITE(205223), t303356, uint32_t(1)); }); });
}
// function 194855
Value w23809(const Call& c) { Globals& G = *now_; (void)c;     Value b_123698 = c[0]; Value i_123699 = c[1]; 
return ({ const Value t304507[] = {b_123698, Value(function(w23810, "", 0, {i_123699}, 2)), Value(function(w23811, "", 0, {i_123699}, 2))}; call(G.press2_6833, undefined, t304507, uint32_t(3)); });
}
// drop3 195319
Value w23895(const Call& c) { Globals& G = *now_; (void)c;     Value y_123818 = c[0]; 
Value d_123819 = ({ const Value t304896 = G.shEl_6989; ({ const Value t304897[] = {TX(5134)}; invoke(t304896, NM(2575), SITE(206658), t304897, uint32_t(1)); }); }); Value me_123820 = ({ const Value t304898 = G.shEl_6989; ({ const Value t304899[] = {TX(5152)}; invoke(t304898, NM(2575), SITE(206659), t304899, uint32_t(1)); }); });
if ((!truthy(d_123819) || !truthy(me_123820))) {
return undefined;
}
Value b_123821 = ({ const Value t304900 = G.shEl_6989; invoke(t304900, NM(11), SITE(206660), nullptr, uint32_t(0)); }); Value r4_123822 = ({ const Value t304901 = me_123820; invoke(t304901, NM(11), SITE(206661), nullptr, uint32_t(0)); }); double floor9_123823 = (num(global(NM(10), SITE(206662))) - 22.0); bool two11_123824 = less(get(b_123821, NM(29), SITE(206663)), Value(620.0), 1);
Value h4_123825 = add(get(d_123819, NM(4452), SITE(206664)), Value(2.0)); Value top3_123826 = undefined; Value most2_123827 = undefined;
if (two11_123824) {
{
bool left_123829 = ({ Value t304903 = get(r4_123822, NM(12), SITE(206665)); less(t304903, ({ Value t304902 = get(b_123821, NM(12), SITE(206666)); add(t304902, Value((num(get(b_123821, NM(29), SITE(206667))) / 2.0))); }), 0); });
(void)({ Value t304905 = get(d_123819, NM(22), SITE(206669)); ({ const Value t304904 = add(Value(Jround(((num(get(b_123821, NM(29), SITE(206668))) / 2.0) - 32.0))), TX(8)); set(t304905, NM(29), t304904, SITE(206670)); t304904; }); });
(void)({ const Value t304906 = TX(307); set(get(d_123819, NM(22), SITE(206671)), NM(595), t304906, SITE(206672)); t304906; });
(void)({ Value t304908 = get(d_123819, NM(22), SITE(206674)); ({ const Value t304907 = add(Value((left_123829 ? Jround(((num(get(b_123821, NM(29), SITE(206673))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t304908, NM(12), t304907, SITE(206675)); t304907; }); });
(void)(h4_123825 = add(get(d_123819, NM(4452), SITE(206676)), Value(2.0)));
(void)(most2_123827 = Value(((floor9_123823 - num(get(b_123821, NM(13), SITE(206677)))) - 6.0)));
(void)(top3_123826 = Value(Jmax(6.0, ({ double t304912 = ({ Value t304909 = get(r4_123822, NM(13), SITE(206678)); (num(t304909) - num(get(b_123821, NM(13), SITE(206679)))); }); Jmin(t304912, ({ double t304911 = (floor9_123823 - num(get(b_123821, NM(13), SITE(206680)))); (t304911 - ({ Value t304910 = h4_123825; Jmin(num(t304910), num(most2_123827)); })); })); }))));
}
} else {
{
double under13_123830 = ((floor9_123823 - num(get(r4_123822, NM(2081), SITE(206681)))) - 2.0); double over25_123831 = (({ Value t304913 = get(r4_123822, NM(13), SITE(206682)); (num(t304913) - Jmin(num(get(b_123821, NM(13), SITE(206683))), 110.0)); }) - 6.0);
if ((less(h4_123825, Value(under13_123830), 2) || (under13_123830 >= over25_123831))) {
{
(void)(most2_123827 = Value(under13_123830));
(void)(top3_123826 = Value((({ Value t304914 = get(r4_123822, NM(2081), SITE(206684)); (num(t304914) - num(get(b_123821, NM(13), SITE(206685)))); }) + 1.0)));
}
} else {
{
(void)(most2_123827 = Value(over25_123831));
(void)(top3_123826 = Value((({ double t304916 = ({ Value t304915 = get(r4_123822, NM(13), SITE(206686)); (num(t304915) - num(get(b_123821, NM(13), SITE(206687)))); }); (t304916 - Jmin(num(h4_123825), over25_123831)); }) - 3.0)));
}
}
}
}
(void)({ Value t304918 = get(d_123819, NM(22), SITE(206688)); ({ const Value t304917 = add(Value(Jround(num(top3_123826))), TX(8)); set(t304918, NM(13), t304917, SITE(206689)); t304917; }); });
(void)({ Value t304920 = get(d_123819, NM(22), SITE(206690)); ({ const Value t304919 = add(Value(Jround(num(most2_123827))), TX(8)); set(t304920, NM(4494), t304919, SITE(206691)); t304919; }); });
Value on14_123828 = ({ const Value t304921 = d_123819; ({ const Value t304922[] = {TX(19330)}; invoke(t304921, NM(2575), SITE(206692), t304922, uint32_t(1)); }); });
if (!looseEqual(y_123818, null)) {
(void)({ const Value t304923 = y_123818; set(d_123819, NM(2576), t304923, SITE(206693)); t304923; });
} else {
if (truthy(({ const Value t304925 = on14_123828; !truthy(t304925) ? t304925 : Value(({ Value t304924 = h4_123825; less(t304924, most2_123827, 1); })); }))) {
(void)({ const double t304930 = Jmax(0.0, ({ double t304929 = ({ Value t304928 = get(({ const Value t304926 = on14_123828; invoke(t304926, NM(11), SITE(206694), nullptr, uint32_t(0)); }), NM(13), SITE(206695)); (num(t304928) - num(get(({ const Value t304927 = d_123819; invoke(t304927, NM(11), SITE(206696), nullptr, uint32_t(0)); }), NM(13), SITE(206697)))); }); (t304929 - (num(most2_123827) / 2.0)); })); set(d_123819, NM(2576), Value(t304930), SITE(206698)); t304930; });
}
}
return undefined;
}
// function 195369
Value w23919(const Call& c) { Globals& G = *now_; (void)c;     Value l_123859 = c[0]; Value n3_123860 = c[1]; 
return glue({TX(19414), n3_123860, TX(5155), (equal(n3_123860, get(G.S43_6763, NM(702), SITE(206832))) ? TX(2612) : TX(2)), TX(18625), get(l_123859, NM(91), SITE(206833)), (truthy(({ const bool t305071 = equal(n3_123860, get(G.S43_6763, NM(702), SITE(206834))); !t305071 ? Value(t305071) : lengthOf(({ const Value t305070[] = {n3_123860, call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305070, uint32_t(2)); }), SITE(206835)); })) ? TX(19415) : TX(2)), TX(14815), get(l_123859, NM(49), SITE(206836)), TX(18974)});
}
// send 196096
Value w24054(const Call& c) { Globals& G = *now_; (void)c;     Value k_124027 = c[0]; Value v_124028 = c[1]; 
return ({ const Value t306005 = G.host4_6744; ({ const Value t306006[] = {k_124027, v_124028}; invoke(t306005, NM(2528), SITE(207612), t306006, uint32_t(2)); }); });
}
// page 196845
Value w24223(const Call& c) { Globals& G = *now_; (void)c;     Value d_124183 = c[0]; 
if (truthy(G.hello_6984)) {
return ({ const Value t306725 = G.hello_6984; ({ const Value t306726[] = {d_124183}; invoke(t306725, NM(639), SITE(208139), t306726, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6763, NM(2547), SITE(208140)))) {
return undefined;
}
if (equal(G.sheet9_6987, TX(3502))) {
return undefined;
}
if (truthy(({ const Value t306728 = ({ const Value t306727 = G.sheet9_6987; !truthy(t306727) ? t306727 : Value(!equal(G.sheet9_6987, TX(3248))); }); !truthy(t306728) ? t306728 : Value(!equal(G.sheet9_6987, TX(3026))); }))) {
{
(void)(G.openK_6992 = TX(2));
Value k_124184 = ({ const Value t306729 = G.PAGES3_6990; ({ const Value t306730[] = {Value(function(w24224, "", 1, {}, 2))}; invoke(t306729, NM(16), SITE(208141), t306730, uint32_t(1)); }); });
(void)f6862(element(k_124184, ({ Value t306734 = ({ Value t306733 = add(({ const Value t306731 = k_124184; ({ const Value t306732[] = {G.sheet9_6987}; invoke(t306731, NM(229), SITE(208142), t306732, uint32_t(1)); }); }), d_124183); add(t306733, lengthOf(k_124184, SITE(208143))); }); Jmod(num(t306734), num(lengthOf(k_124184, SITE(208144)))); })), Value(true));
(void)({ const Value t306735[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306735, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_6987, TX(3248))) {
{
Value v_124186 = ({ const Value t306739 = ({ Arr* t306736 = array(1); spread(t306736, ({ const Value t306737 = global(NM(5), SITE(208145)); ({ const Value t306738[] = {TX(19750)}; invoke(t306737, NM(2579), SITE(208146), t306738, uint32_t(1)); }); })); Value{t306736}; }); ({ const Value t306740[] = {Value(function(w24225, "", 1, {}, 2))}; invoke(t306739, NM(16), SITE(208147), t306740, uint32_t(1)); }); }); Value at19_124187 = (equal(G.sheet9_6987, TX(3026)) ? TX(3355) : call(G.lit7_7116, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7080 = equal(G.sheet9_6987, TX(3026)));
if (truthy(G.sheet9_6987)) {
(void)f6862(G.sheet9_6987, undefined);
}
Value to__124188 = element(v_124186, ({ Value t306744 = ({ Value t306743 = add(({ const Value t306741 = v_124186; ({ const Value t306742[] = {at19_124187}; invoke(t306741, NM(229), SITE(208148), t306742, uint32_t(1)); }); }), d_124183); add(t306743, lengthOf(v_124186, SITE(208149))); }); Jmod(num(t306744), num(lengthOf(v_124186, SITE(208150)))); }));
if ((({ Value t306745 = to__124188; equal(t306745, get(G.S43_6763, NM(603), SITE(208151))); }) && !truthy(get(G.tour_7081, NM(2529), SITE(208152))))) {
(void)(to__124188 = element(v_124186, ({ Value t306749 = ({ Value t306748 = add(({ const Value t306746 = v_124186; ({ const Value t306747[] = {to__124188}; invoke(t306746, NM(229), SITE(208153), t306747, uint32_t(1)); }); }), d_124183); add(t306748, lengthOf(v_124186, SITE(208154))); }); Jmod(num(t306749), num(lengthOf(v_124186, SITE(208155)))); })));
}
(void)({ const Value t306750[] = {to__124188}; call(G.toward2_7115, undefined, t306750, uint32_t(1)); });
(void)(G.tabbed_7080 = false);
(void)call(G.settle4_7145, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
// onmessage 197926
Value w24287(const Call& c) { Globals& G = *now_; (void)c;     Value e_124273 = c[0]; 
if (truthy(get(get(e_124273, NM(235), SITE(208493)), NM(2254), SITE(208494)))) {
{
(void)(G.open10_7196 = Value(({ Value t307016 = G.open10_7196; (num(t307016) - num(get(get(e_124273, NM(235), SITE(208495)), NM(2254), SITE(208496)))); })));
(void)call(G.wake6_7204, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7205 = ({ const Value t307017 = G.row8_7205; ({ const Value t307018[] = {Value(function(w24288, "", 0, {e_124273}, 2))}; invoke(t307017, NM(1332), SITE(208497), t307018, uint32_t(1)); }); }));
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)f150, "eight.js:6 at19"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)w489, "germanykit.js:16 roof"},
{(const void*)w502, "germanykit.js:31 function"},
{(const void*)f532, "waterface.js:40 skyAt2"},
{(const void*)w545, "germanyview.js:108 function"},
{(const void*)f573, "germanydom.js:38 r4"},
{(const void*)f592, "alpsview.js:27 Y"},
{(const void*)f595, "alpsview.js:113 P15"},
{(const void*)f606, "alpsview.js:184 strip6"},
{(const void*)w769, "road.js:48 function"},
{(const void*)f783, "road.js:175 find2"}, {(const void*)w783, "road.js:175 find2"},
{(const void*)f787, "road.js:183 classOf2"},
{(const void*)f861, "roadcars.js:93 drawVehicle"},
{(const void*)w893, "roadkit.js:86 function"},
{(const void*)f1088, "fauna.js:196 necks"},
{(const void*)w1118, "wildkin.js:18 draw"},
{(const void*)w1152, "nature.js:18 function"},
{(const void*)f1210, "stationkinds.js:141 band7"},
{(const void*)w1244, "roadstop.js:38 disc"},
{(const void*)g1343, "stationlocal.js:61 function"}, {(const void*)w1343, "stationlocal.js:61 function"},
{(const void*)w1393, "stationlocal.js:92 function"},
{(const void*)g1412, "stationlocal.js:109 function"}, {(const void*)w1412, "stationlocal.js:109 function"},
{(const void*)w1473, "stationlocal.js:139 function"},
{(const void*)g1635, "stationwild.js:57 function"}, {(const void*)w1635, "stationwild.js:57 function"},
{(const void*)w1698, "stationrest.js:54 function"},
{(const void*)w1789, "stationmoonrest.js:40 function"},
{(const void*)g1798, "stationmoonrest.js:46 function"}, {(const void*)w1798, "stationmoonrest.js:46 function"},
{(const void*)g1805, "stationplays.js:27 smoker"}, {(const void*)w1805, "stationplays.js:27 smoker"},
{(const void*)f1975, "skylight.js:26 mean"},
{(const void*)f2005, "clouds.js:316 valley2"},
{(const void*)f2113, "roadpaint.js:16 near15"}, {(const void*)w2113, "roadpaint.js:16 near15"},
{(const void*)w2134, "roadpaint.js:38 function"},
{(const void*)w2163, "roadpaint.js:69 function"},
{(const void*)f2225, "light.js:105 col"},
{(const void*)f2324, "roadview.js:422 hi"},
{(const void*)f2343, "roadview.js:474 at_z"},
{(const void*)f2516, "roadview.js:789 txt"}, {(const void*)w2516, "roadview.js:789 txt"},
{(const void*)f2574, "roadview.js:195 toSun"},
{(const void*)w2779, "nevadaview.js:116 function"},
{(const void*)w2842, "nevadaland.js:63 function"},
{(const void*)w2869, "nevadaland.js:128 function"},
{(const void*)w2873, "nevadaland.js:128 function"},
{(const void*)f2948, "nevadacity.js:154 mk"}, {(const void*)w2948, "nevadacity.js:154 mk"},
{(const void*)w3113, "asiaview.js:172 function"},
{(const void*)f3118, "asiaview.js:180 mist2"},
{(const void*)f3128, "asiaview.js:192 over12"}, {(const void*)w3128, "asiaview.js:192 over12"},
{(const void*)f3230, "africaplaces.js:76 r4"}, {(const void*)w3230, "africaplaces.js:76 r4"},
{(const void*)w3293, "floridaview.js:305 function"},
{(const void*)f3337, "floridaplaces.js:91 bayblock"}, {(const void*)w3337, "floridaplaces.js:91 bayblock"},
{(const void*)w3393, "moonlock.js:80 function"},
{(const void*)f3444, "mooncity.js:66 dog2"},
{(const void*)w3691, "moonrest.js:40 function"},
{(const void*)w3929, "japantowns.js:30 function"},
{(const void*)w4011, "japanlittles.js:23 function"},
{(const void*)w4058, "coarse.js:79 function"},
{(const void*)f4077, "bridges.js:15 band7"},
{(const void*)w4118, "earth.js:47 function"},
{(const void*)f4181, "earth.js:100 share9"}, {(const void*)w4181, "earth.js:100 share9"},
{(const void*)w4288, "sown.js:49 function"},
{(const void*)f4342, "roofs.js:153 at19"},
{(const void*)f4365, "portal.js:20 marks3"},
{(const void*)w4486, "sites.js:348 function"},
{(const void*)f4617, "form3.js:113 clip2"},
{(const void*)w4682, "form3.js:138 function"},
{(const void*)w4796, "storypeople.js:16 function"},
{(const void*)w4833, "meet.js:41 function"},
{(const void*)w4838, "meet.js:43 function"},
{(const void*)f4945, "tokyo.js:34 low9"}, {(const void*)w4945, "tokyo.js:34 low9"},
{(const void*)f4952, "tokyo.js:41 ok2"},
{(const void*)f5114, "solid.js:61 U2"},
{(const void*)w5148, "solid.js:76 plan"},
{(const void*)w5154, "solid.js:80 function"},
{(const void*)f5195, "solid.js:100 tex3"}, {(const void*)w5195, "solid.js:100 tex3"},
{(const void*)f5250, "solid.js:154 up6"},
{(const void*)w5273, "out.js:83 function"},
{(const void*)f5364, "scene.js:236 cog"},
{(const void*)f5387, "carbook.js:17 sheet8"},
{(const void*)w5488, "board.js:61 function"},
{(const void*)f5600, "builder.js:15 target"},
{(const void*)w5728, "careerroad.js:32 function"},
{(const void*)w5729, "careerroad.js:33 function"},
{(const void*)f5772, "career.js:225 pace4"},
{(const void*)w5825, "career.js:415 function"},
{(const void*)w5827, "career.js:423 function"},
{(const void*)w5858, "career.js:536 function"},
{(const void*)w5888, "career.js:724 function"},
{(const void*)w5997, "career.js:947 function"},
{(const void*)w6045, "shoprudy.js:33 function"},
{(const void*)w6076, "shoprudy.js:49 function"},
{(const void*)w6150, "shopollie.js:55 function"},
{(const void*)w6187, "shopollie.js:89 function"},
{(const void*)f6195, "shopollie.js:127 idle2"}, {(const void*)w6195, "shopollie.js:127 idle2"},
{(const void*)w6200, "shopollie.js:131 function"},
{(const void*)w6204, "shopollie.js:132 function"},
{(const void*)w6249, "shopdrive.js:42 function"},
{(const void*)w6292, "shophome.js:57 function"},
{(const void*)f6387, "shopshed.js:163 x"},
{(const void*)w6602, "shopacts.js:89 at"},
{(const void*)f6647, "shopacts.js:181 actFor"},
{(const void*)w6728, "shopbig.js:33 function"},
{(const void*)w6863, "main.js:492 function"},
{(const void*)w6875, "main.js:547 function"},
{(const void*)w6952, "units.js:22 num"},
{(const void*)w6965, "draw.js:16 finer"},
{(const void*)w6979, "draw.js:64 begin"},
{(const void*)w7029, "draw.js:195 byKey"},
{(const void*)w7114, "draw.js:315 constructor"},
{(const void*)w7117, "draw.js:319 push"},
{(const void*)w7136, "draw.js:356 function"},
{(const void*)w7321, "dials2.js:414 function"},
{(const void*)w7392, "dials.js:89 screw"},
{(const void*)w7419, "dials.js:137 ticks"},
{(const void*)w7469, "dials.js:220 live"},
{(const void*)w7671, "clocks.js:18 v"},
{(const void*)w7688, "clocks.js:47 saying"},
{(const void*)w7760, "clocks.js:256 function"},
{(const void*)w7820, "report.js:24 event"},
{(const void*)w7916, "motion.js:76 metres"},
{(const void*)w7992, "loads.js:17 ov"},
{(const void*)w8092, "traffic.js:59 line"},
{(const void*)w8207, "traffic.js:283 face"},
{(const void*)w8358, "traffic.js:547 mirrorglass"},
{(const void*)w8360, "traffic.js:552 front"},
{(const void*)f8409, "traffic.js:639 g"},
{(const void*)w8474, "eight.js:168 rear"},
{(const void*)w8478, "eight.js:215 draw"},
{(const void*)w8479, "eight.js:224 rear"},
{(const void*)w8589, "dusk.js:19 function"},
{(const void*)w8607, "dusk.js:34 function"},
{(const void*)w8612, "dusk.js:40 function"},
{(const void*)w8632, "carart.js:1426 kitOf2"},
{(const void*)f8634, "carart.js:1429 at19"},
{(const void*)w8682, "carart.js:1501 rgb4"},
{(const void*)w8724, "young.js:32 redTurn"},
{(const void*)w8811, "bikes.js:37 race"},
{(const void*)w8823, "bikes.js:145 front"},
{(const void*)w8826, "bikes.js:253 rear"},
{(const void*)w8858, "street.js:73 front"},
{(const void*)w8947, "icons.js:228 dash"},
{(const void*)w8957, "icons.js:337 front"},
{(const void*)w8994, "tells.js:5 heat"},
{(const void*)w9045, "cars3.js:382 function"},
{(const void*)w9083, "cars2.js:270 rear"},
{(const void*)w9085, "cars2.js:308 bonnet"},
{(const void*)w9086, "cars2.js:309 dash"},
{(const void*)w9093, "cars2.js:395 rear"},
{(const void*)w9168, "hoods.js:70 draw"},
{(const void*)w9179, "hoods.js:83 draw"},
{(const void*)w9195, "hoods.js:100 draw"},
{(const void*)w9201, "hoods.js:107 draw"},
{(const void*)w9213, "room.js:11 curve2"},
{(const void*)w9306, "eight.js:85 function"},
{(const void*)w9398, "built.js:10 lotOf"},
{(const void*)w9413, "form.js:10 flush"},
{(const void*)w9439, "form.js:46 fillRect"},
{(const void*)w9469, "townside.js:49 function"},
{(const void*)w9692, "germanydom.js:45 has"},
{(const void*)w9731, "pumproofs.js:16 h"},
{(const void*)w9857, "alpsview.js:50 redtrain"},
{(const void*)w9906, "alpsview.js:130 cows"},
{(const void*)f9955, "germanysights.js:6 side8"},
{(const void*)w10015, "germanysights.js:126 tollcastle"},
{(const void*)f10059, "germanyland.js:30 dot4"},
{(const void*)w10093, "germanyland.js:70 function"},
{(const void*)f10102, "germanyland.js:111 a2"},
{(const void*)w10114, "germanyland.js:164 r"},
{(const void*)w10159, "germanylittles.js:12 inside4"},
{(const void*)w10207, "germanylittles.js:101 plough"},
{(const void*)w10391, "roadfast.js:10 fresh"},
{(const void*)f10461, "roadclose.js:56 calm2"}, {(const void*)w10461, "roadclose.js:56 calm2"},
{(const void*)w10529, "roadroom.js:66 alone"},
{(const void*)w10532, "roadroom.js:68 function"},
{(const void*)w10550, "roadhand.js:42 stays_"},
{(const void*)w10740, "roadlamps.js:13 function"},
{(const void*)w10742, "roadlamps.js:16 noiseAt"},
{(const void*)w10814, "roadage.js:120 function"},
{(const void*)w10841, "roadage.js:161 function"},
{(const void*)w11064, "roadside.js:35 shut"},
{(const void*)w11068, "roadside.js:45 g"},
{(const void*)w11121, "roadyard.js:58 into"},
{(const void*)w11148, "stationroom.js:7 hash2"},
{(const void*)w11290, "roadstop.js:189 function"},
{(const void*)w11344, "stationrest.js:25 seats2"},
{(const void*)g11448, "stationplays.js:124 function"}, {(const void*)w11448, "stationplays.js:124 function"},
{(const void*)w11535, "stationlife.js:112 function"},
{(const void*)w11596, "stationlife.js:190 function"},
{(const void*)w11599, "stationlife.js:198 before_"},
{(const void*)w11649, "stationlife.js:253 packets"},
{(const void*)w11707, "stationlife.js:267 tent"},
{(const void*)f11737, "africabeasts.js:121 a2"},
{(const void*)w11766, "shopwrecks.js:1 blown"},
{(const void*)w11804, "shopthings.js:1 engine"},
{(const void*)w11852, "cloudpaint.js:63 skin2"},
{(const void*)w11871, "cloudpaint.js:144 len"},
{(const void*)w11978, "weather.js:129 held"},
{(const void*)w11987, "weather.js:171 soak"},
{(const void*)w12011, "wild.js:15 when"},
{(const void*)w12025, "wild.js:45 fly"},
{(const void*)w12072, "wild.js:128 beat"},
{(const void*)w12160, "shopthings.js:5 ease5"},
{(const void*)w12182, "shopthings.js:36 glow"},
{(const void*)w12210, "shopthings.js:95 function"},
{(const void*)w12240, "shopthings.js:121 basket"},
{(const void*)w12253, "shopthings.js:134 torquecase"},
{(const void*)w12297, "shopwrecks.js:83 state"},
{(const void*)w12320, "outside.js:8 function"},
{(const void*)w12389, "roadpaint.js:13 mix_"},
{(const void*)w12411, "light.js:32 sunFor"},
{(const void*)w12452, "roadview.js:46 gorge"},
{(const void*)w12564, "alpssights.js:65 function"},
{(const void*)w12705, "alpsregions.js:5 bath"},
{(const void*)w12775, "alpslittles.js:79 skischool"},
{(const void*)w12928, "nevadaview.js:270 mustangs"},
{(const void*)w12942, "nevadaview.js:281 nap"},
{(const void*)w12969, "nevadaview.js:317 function"},
{(const void*)w12988, "nevadaland.js:6 function"},
{(const void*)w13037, "nevadaland.js:124 function"},
{(const void*)w13091, "nevadacanyon.js:29 function"},
{(const void*)w13141, "nevadasights.js:38 rockdome"},
{(const void*)w13169, "nevadasights.js:66 volcano"},
{(const void*)w13254, "nevadasights.js:163 dairy"},
{(const void*)w13324, "nevadalittles.js:90 goldcar"},
{(const void*)w13360, "nevadalittles.js:129 function"},
{(const void*)f13464, "nevadacity.js:110 h4"},
{(const void*)w13566, "africahouses.js:39 P25"},
{(const void*)w13820, "africamarket.js:15 grain"},
{(const void*)w13828, "africamarket.js:21 function"},
{(const void*)w13872, "africamarket.js:77 r"},
{(const void*)w13982, "asiaview.js:271 function"},
{(const void*)w14057, "asiaview.js:404 netmenders"},
{(const void*)w14067, "asiaview.js:458 function"},
{(const void*)w14103, "asiaplaces.js:153 pearlfarm"},
{(const void*)f14152, "asiaplaces.js:201 ring7"},
{(const void*)w14239, "africaplaces.js:142 function"},
{(const void*)f14272, "africaplaces.js:180 teeth"},
{(const void*)w14302, "africaplaces.js:215 function"},
{(const void*)w14366, "africa.js:117 dry"},
{(const void*)w14642, "floridaview.js:243 whale"},
{(const void*)w14649, "floridaview.js:250 bridgefishers"},
{(const void*)w14665, "floridaview.js:267 airboat"},
{(const void*)w14719, "floridaplaces.js:25 bayway"},
{(const void*)w14724, "floridaplaces.js:32 lagoon"},
{(const void*)w14725, "floridaplaces.js:34 harbour"},
{(const void*)f14742, "floridaplaces.js:149 s2"},
{(const void*)w14862, "floridaplaces.js:272 castnet"},
{(const void*)w14923, "florida.js:5 fair3"},
{(const void*)w14962, "florida.js:81 function"},
{(const void*)w15219, "mooncity.js:127 still6"},
{(const void*)w15296, "moonlockview.js:118 css"},
{(const void*)w15305, "moonlockview.js:123 function"},
{(const void*)w15361, "moonstation.js:72 roof"},
{(const void*)w15369, "moonrest.js:11 function"},
{(const void*)w15489, "japankit.js:21 function"},
{(const void*)w15499, "japankit.js:51 function"},
{(const void*)w15619, "japansights.js:4 at10"},
{(const void*)w15657, "japanplaces.js:37 function"},
{(const void*)w15687, "japanplaces.js:66 trawlers"},
{(const void*)w15689, "japanplaces.js:69 waterwheel"},
{(const void*)w15744, "japanlittles.js:33 limitOf"},
{(const void*)w15760, "japanlittles.js:59 function"},
{(const void*)w15762, "japanlittles.js:60 function"},
{(const void*)w15899, "japan.js:11 city3"},
{(const void*)w15956, "track.js:50 knot"},
{(const void*)w16059, "earth.js:51 E_"},
{(const void*)f16107, "roofs.js:47 e"},
{(const void*)f16205, "rails.js:90 p"},
{(const void*)w16336, "sites.js:162 up"},
{(const void*)w16362, "sites.js:228 function"},
{(const void*)w16390, "mend.js:5 B12"},
{(const void*)w16394, "mend.js:9 function"},
{(const void*)w16397, "alive.js:13 r"},
{(const void*)w16434, "close.js:14 function"},
{(const void*)f16490, "moon.js:46 pt"}, {(const void*)w16490, "moon.js:46 pt"},
{(const void*)f16551, "moon.js:101 E2"},
{(const void*)w16553, "moon.js:108 own"},
{(const void*)w16586, "moon.js:130 function"},
{(const void*)w16645, "moon.js:158 function"},
{(const void*)w16649, "moon.js:158 function"},
{(const void*)w16698, "moon.js:194 function"},
{(const void*)w16853, "cast.js:34 function"},
{(const void*)w16993, "scene.js:191 function"},
{(const void*)w17200, "scene.js:396 ashore"},
{(const void*)f17235, "scene.js:455 at19"},
{(const void*)w17274, "sky.js:68 draw"},
{(const void*)f17276, "sky.js:69 hi"},
{(const void*)w17295, "pen.js:26 line"},
{(const void*)w17307, "pen.js:38 function"},
{(const void*)w17447, "mirror.js:26 step"},
{(const void*)w17461, "rules.js:49 stopsItself"},
{(const void*)w17496, "moonview.js:11 run9"},
{(const void*)f17497, "moonview.js:11 P15"},
{(const void*)w17537, "moonview.js:99 function"},
{(const void*)w17747, "view.js:120 function"},
{(const void*)w17790, "cab.js:23 constructor"},
{(const void*)w17885, "heat.js:10 step"},
{(const void*)w17934, "scene.js:158 constructor"},
{(const void*)w18092, "crash.js:82 at"},
{(const void*)w18104, "crash.js:109 smoke"},
{(const void*)w18192, "strip.js:92 above"},
{(const void*)w18335, "link.js:11 spell2"},
{(const void*)w18379, "wheel.js:64 stop"},
{(const void*)w18524, "crowd.js:131 alarmed"},
{(const void*)w18537, "crowd.js:173 smoke"},
{(const void*)w18632, "surroundlife.js:30 function"},
{(const void*)w18728, "surroundlife.js:131 function"},
{(const void*)w18786, "surroundlife.js:193 function"},
{(const void*)w18881, "surround.js:81 function"},
{(const void*)w18887, "surround.js:88 function"},
{(const void*)w18918, "surround.js:120 function"},
{(const void*)w18922, "surround.js:124 function"},
{(const void*)w19156, "station.js:213 stop"},
{(const void*)w19211, "announcer.js:31 function"},
{(const void*)w19240, "announcer.js:67 function"},
{(const void*)w19492, "venue.js:164 flat12"},
{(const void*)w19665, "jolt.js:24 function"},
{(const void*)w19689, "tour.js:36 save"},
{(const void*)w19769, "tour.js:237 function"},
{(const void*)w19961, "rumble.js:41 function"},
{(const void*)w20007, "heat.js:40 wears2"},
{(const void*)w20059, "story.js:53 ask"},
{(const void*)w20087, "story.js:106 ask"},
{(const void*)w20197, "story.js:296 none"},
{(const void*)w20247, "story.js:376 tease"},
{(const void*)w20392, "career.js:192 movesText"},
{(const void*)w20403, "career.js:212 coatFor"},
{(const void*)w20522, "career.js:487 function"},
{(const void*)w20586, "career.js:503 function"},
{(const void*)w20608, "career.js:554 function"},
{(const void*)w20683, "career.js:624 enter"},
{(const void*)w20715, "career.js:652 net4"},
{(const void*)w20874, "career.js:1029 function"},
{(const void*)w20879, "career.js:1032 function"},
{(const void*)w21014, "shoprudy.js:1 HIGH"},
{(const void*)w21016, "shoprudy.js:1 LOW"},
{(const void*)w21033, "shoprudy.js:61 function"},
{(const void*)w21124, "shopmarta.js:50 drawing"},
{(const void*)w21345, "shopollie.js:192 function"},
{(const void*)w21446, "shophome.js:29 function"},
{(const void*)w21459, "shophome.js:38 overall"},
{(const void*)w21612, "shopshed.js:72 function"},
{(const void*)w21647, "shopshed.js:109 function"},
{(const void*)w21772, "shoplife.js:28 function"},
{(const void*)w21947, "shop.js:27 act"},
{(const void*)w21979, "shop.js:57 function"},
{(const void*)w21991, "shop.js:64 function"},
{(const void*)f22003, "shop.js:84 floor9"}, {(const void*)w22003, "shop.js:84 floor9"},
{(const void*)w22040, "shop.js:114 function"},
{(const void*)w22097, "shopdeal.js:19 floor8"},
{(const void*)w22101, "shopdeal.js:38 function"},
{(const void*)w22216, "firstplaces.js:13 function"},
{(const void*)w22415, "firstevening.js:186 function"},
{(const void*)w22446, "tin.js:51 function"},
{(const void*)w22465, "tin.js:86 function"},
{(const void*)w22544, "weekcard.js:32 night10"},
{(const void*)w22575, "weekcard.js:80 clock"},
{(const void*)w22576, "weekcard.js:81 back"},
{(const void*)w22624, "weekcard.js:116 live"},
{(const void*)w22722, "weekcard.js:182 function"},
{(const void*)w22741, "weekcard.js:191 function"},
{(const void*)w22783, "storyart.js:30 function"},
{(const void*)w22871, "storyart.js:99 function"},
{(const void*)w22929, "storyart.js:127 live"},
{(const void*)w23096, "storyart.js:205 over"},
{(const void*)w23106, "storyart.js:209 live"},
{(const void*)w23166, "storyart.js:230 live"},
{(const void*)w23295, "roadcards.js:45 nevada"},
{(const void*)w23466, "careerview.js:141 frame"},
{(const void*)w23572, "careerview.js:252 function"},
{(const void*)f23601, "careerview.js:268 hand7"},
{(const void*)w23631, "storyvoice.js:25 function"},
{(const void*)w23809, "main.js:315 function"},
{(const void*)w23895, "main.js:404 drop3"},
{(const void*)w23919, "main.js:425 function"},
{(const void*)w24054, "main.js:543 send"},
{(const void*)w24223, "main.js:649 page"},
{(const void*)w24287, "makerwork.js:5 onmessage"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
