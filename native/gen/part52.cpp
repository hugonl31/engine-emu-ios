#include "game.hpp"
// keyword 10221
Value f61(Value el2_9119, Value word5_9120, Value q2_9121) { Globals& G = *now_; if (missing(q2_9121)) q2_9121 = TX(2); 
if (equal(get(get(el2_9119, NM(105), SITE(359)), NM(103), SITE(360)), word5_9120)) {
return undefined;
}
(void)({ const Value t725 = word5_9120; set(get(el2_9119, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9122 = element(G.KEYSIGN_354, word5_9120);
(void)({ const Value t726 = get(el2_9119, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9122))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9119; ({ const Value t729[] = {TX(64), word5_9120}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9120; set(el2_9119, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9122)) {
(void)({ const Value t732 = glue({q2_9121, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9120); truthy(t731) ? t731 : word5_9120; }), TX(66), s2_9122}); set(el2_9119, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9120; set(el2_9119, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// haul 10783
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9149 = c[0]; Value put7_9150 = c[1]; const Value t772 = listOf(c[2]); Value x02_9151 = element(t772, 0.0); Value y02_9152 = element(t772, 1.0); Value size2_9153 = element(t772, 2.0); Value S44_9154 = element(t772, 3.0); Value TT_9155 = element(t772, 4.0); 
double k_9156 = (num(size2_9153) / 340.0); Value uv_9157 = Value(function(w67, "uv", 3, {kind3_9149, x02_9151, Value(k_9156), S44_9154, y02_9152, TT_9155}, 2));


if (equal(kind3_9149, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9150, uv_9157);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9150, uv_9157);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9150, uv_9157);
}
} else {
if (equal(kind3_9149, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9150, uv_9157);
} else {
if (equal(kind3_9149, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9150, uv_9157);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9150, uv_9157);
double N8_9194 = 8.0; double z0_9195 = (-24.0); double z1_9196 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9197 = t773.now();
{
Value ring7_9198 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9194 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9194)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9199 = 98.0;
{ double i_9205 = 0.0;
for (; (i_9205 < N8_9194); (i_9205 = (i_9205 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9198, i_9205)); Value a2_9206 = element(t777, 0.0); Value b_9207 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9198, (i_9205 + 1.0))); Value c2_9208 = element(t778, 0.0); Value d_9209 = element(t778, 1.0); Value nn_9210 = ({ const Value t779[] = {listed({Value((num(add(a2_9206, c2_9208)) / 2.0)), Value((num(add(b_9207, d_9209)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9211 = listed({listed({a2_9206, b_9207, Value(z0_9195)}), listed({a2_9206, b_9207, Value(z1_9196)}), listed({c2_9208, d_9209, Value(z1_9196)}), listed({c2_9208, d_9209, Value(z0_9195)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9212 = t780.now();
{
const Value t781 = listOf(element(l_9211, q2_9212)); Value x_9213 = element(t781, 0.0); Value y_9214 = element(t781, 1.0); Value z_9215 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9197, x_9213), add(Value(Y_9199), y_9214), z_9215}), ({ const Value t783[] = {TX(79), Value(((num(z_9215) - z0_9195) / (z1_9196 - z0_9195))), Value(f73(y_9214))}; call(uv_9157, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9210}; call(put7_9150, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9195), Value(1.0)}), listed({Value(z1_9196), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9216 = element(t785, 0.0); Value s2_9217 = element(t785, 1.0);
{ double i_9218 = 1.0;
for (; (i_9218 < (N8_9194 - 1.0)); (i_9218 = (i_9218 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9218), Value((i_9218 + 1.0))})); t787.next();) { Value q2_9219 = t787.now();
{
const Value t788 = listOf(element(ring7_9198, q2_9219)); Value x_9220 = element(t788, 0.0); Value y_9221 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9197, x_9220), add(Value(Y_9199), y_9221), z_9216}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9217) * num(x_9220)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9221))}; call(uv_9157, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9217)))})}; call(put7_9150, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9149, TX(84))) {
{
double N8_9222 = 8.0; double M7_9223 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9224 = t791.now();
{

{ double i_9234 = 0.0;
for (; (i_9234 < N8_9222); (i_9234 = (i_9234 + 1.0))) {
{ double j_9235 = 0.0;
for (; (j_9235 < M7_9223); (j_9235 = (j_9235 + 1.0))) {
{
Value a2_9236 = ({ double t794 = i_9234; f74(t794, j_9235, N8_9222, M7_9223, m3_9224); }); Value b_9237 = ({ double t795 = (i_9234 + 1.0); f74(t795, j_9235, N8_9222, M7_9223, m3_9224); }); Value c2_9238 = ({ double t796 = (i_9234 + 1.0); f74(t796, (j_9235 + 1.0), N8_9222, M7_9223, m3_9224); }); Value d_9239 = ({ double t797 = i_9234; f74(t797, (j_9235 + 1.0), N8_9222, M7_9223, m3_9224); });
for (Walk t798(listed({(truthy(j_9235) ? listed({a2_9236, b_9237, c2_9238}) : null), ((j_9235 < (M7_9223 - 1.0)) ? listed({a2_9236, c2_9238, d_9239}) : null)})); t798.next();) { Value t_9240 = t798.now();
for (Walk t799(({ const Value t800 = t_9240; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9241 = t799.now();
(void)({ const Value t801[] = {get(q2_9241, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9241, NM(125), SITE(396))); const Value t802r = call(uv_9157, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9241, NM(126), SITE(397))}; call(put7_9150, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9242 = 0.0;
for (; (e_9242 < 12.0); (e_9242 = (e_9242 + 1.0))) {
{
double z_9243 = ((-20.0) + ((72.0 * Jmod(e_9242, 6.0)) / 5.0)); double y_9244 = ((e_9242 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9242), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9242), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9245 = ((e_9242 < 6.0) ? 24.0 : 38.0); double w_9246 = 17.0; double h4_9247 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9242), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9248 = ((e_9242 < 6.0) ? 5.0 : 6.0); double t_9249 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9242), add(m3_9224, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9242, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9242, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9250 = (num(m3_9224) * (o_9245 - ((w_9246 * std::fabs(std::sin(t_9249))) * 0.4))); double dx_9251 = ((num(m3_9224) * w_9246) * std::sin(t_9249)); double dz_9252 = (w_9246 * std::cos(t_9249));
(void)({ Value t812 = (truthy(Jmod(e_9242, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9250 - dx_9251)), Value(y_9244), Value((z_9243 - dz_9252))}), listed({Value((X_9250 + dx_9251)), Value(y_9244), Value((z_9243 + dz_9252))}), listed({Value(((X_9250 + dx_9251) + ((num(m3_9224) * out10_9248) * 0.6))), Value((y_9244 + h4_9247)), Value((z_9243 + dz_9252))}), listed({Value(((X_9250 - dx_9251) + ((num(m3_9224) * out10_9248) * 0.6))), Value((y_9244 + h4_9247)), Value((z_9243 - dz_9252))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9224, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9150, uv_9157); });
}
} }
}
}
}
} else {
if (equal(kind3_9149, TX(87))) {
{
double R6_9254 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9265 = element(t815, 0.0); Value q2_9266 = element(t815, 1.0);
{
double z_9267 = (13.0 - (num(element(q2_9266, 0.0)) * 0.62)); Value y_9268 = element(q2_9266, 1.0); double x_9269 = (num(element(q2_9266, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9265), 7.0))), x_9269, y_9268, z_9267, R6_9254, R6_9254, put7_9150, uv_9157);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9265), 7.0))); Value t818 = listed({listed({Value(x_9269), Value((num(y_9268) - R6_9254)), Value((z_9267 - R6_9254))}), listed({Value(x_9269), Value((num(y_9268) - R6_9254)), Value((z_9267 + R6_9254))}), listed({Value(x_9269), add(y_9268, Value(R6_9254)), Value((z_9267 + R6_9254))}), listed({Value(x_9269), add(y_9268, Value(R6_9254)), Value((z_9267 - R6_9254))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9150, uv_9157); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9270 = element(t820, 0.0); Value b_9271 = element(t820, 1.0); Value c2_9272 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9273 = t821.now();
{
double s2_9274 = ((equal(i_9273, Value(1.0)) || equal(i_9273, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9275 = less(i_9273, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9274 * num(a2_9270))), Value((top3_9275 ? 268.0 : 74.0)), Value(((top3_9275 ? 14.0 : 30.0) + (s2_9274 * num(b_9271))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9157, undefined, t823, uint32_t(3)); }), c2_9272, Value(0.0), (equal(c2_9272, Value(6.0)) ? listed({Value((s2_9274 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9274 * 0.45))}))}; call(put7_9150, undefined, t822, uint32_t(5)); });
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
// function 10880
Value w80(const Call& c) { (void)c;     Value v_9294 = c[0]; 
return Value((num(v_9294) * 0.84));
}
// function 19874
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10100 = c.fn->held_()[0]; const double e_10101 = num(c.fn->held_()[1]);  Value v_10103 = c[0]; Value i_10104 = c[1]; 
Value a2_10105 = element(q2_10100, Jmax(0.0, (num(i_10104) - 1.0))); Value b_10106 = element(q2_10100, Jmin(e_10101, num(add(i_10104, Value(1.0))))); Value t_10107 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10106, 0.0); (num(t2813) - num(element(a2_10105, 0.0))); })), Value(({ Value t2814 = element(b_10106, 1.0); (num(t2814) - num(element(a2_10105, 1.0))); })), Value(({ Value t2815 = element(b_10106, 2.0); (num(t2815) - num(element(a2_10105, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10108 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10107, Value((-num(element(t_10107, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10108 = (less(({ const Value t2820[] = {w_10108}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10107, Value((-num(element(t_10107, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10108}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10103, t_10107, w_10108, ({ const Value t2821[] = {t_10107, w_10108}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// tube3 20292
Value f234(Value c2_10340, Value q2_10341, Value A3_10342, Value tone3_10343, bool fine2_10344) { Globals& G = *now_; 
const Value t3206 = q2_10341; needObject(t3206); Value r4_10345 = get(t3206, NM(61), SITE(1577)); Value l_10346 = get(t3206, NM(117), SITE(1578)); Value M7_10347 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10341, NM(83), SITE(1579))); }); Value n3_10348 = lengthOf(l_10346, SITE(1580));
(void)({ const Value t3208 = c2_10340; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10342; set(c2_10340, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10340, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10341, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10340, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10345)); f236(0.0, t3212, element(M7_10347, 0.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3213 = (num(r4_10345) * 0.22); double t3214 = (1.5 * num(r4_10345)); f236(t3213, t3214, element(M7_10347, 1.0), 0.55, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3215 = (num(r4_10345) * 0.34); double t3216 = (1.15 * num(r4_10345)); f236(t3215, t3216, element(M7_10347, 1.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3217 = (num(r4_10345) * 0.5); double t3218 = (0.62 * num(r4_10345)); f236(t3217, t3218, element(M7_10347, 2.0), 0.55, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3219 = (num(r4_10345) * 0.54); double t3220 = (0.3 * num(r4_10345)); f236(t3219, t3220, element(M7_10347, 2.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
if (fine2_10344) {
(void)({ double t3221 = ((-num(r4_10345)) * 0.74); double t3222 = (0.24 * num(r4_10345)); f236(t3221, t3222, element(M7_10347, 3.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
}
if (!equal(get(q2_10341, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10346, (num(n3_10348) - 1.0))); Value x_10357 = element(t3223, 0.0); Value y_10358 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10342; set(c2_10340, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10340; ({ const Value t3227[] = {Value(0.0), add(y_10358, Value((num(r4_10345) * 1.1))), Value(0.0), Value((num(y_10358) - (num(r4_10345) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10343}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10340, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10342) * 0.8); set(c2_10340, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10340; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10340; ({ const Value t3232[] = {x_10357, y_10358, Value((num(r4_10345) * 0.34)), Value((num(r4_10345) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10340; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10342; set(c2_10340, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10343, undefined, t3235, uint32_t(1)); }); set(c2_10340, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10340; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10340; ({ const Value t3239[] = {Value((num(x_10357) - (num(r4_10345) * 0.06))), y_10358, Value((num(r4_10345) * 0.22)), Value((num(r4_10345) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10340; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10340; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// bow 23409
Value f238(Value p_10368, Value a2_10369, Value b_10370) { 
double t_10371 = (4.0 * std::atan(num(get(b_10370, NM(129), SITE(1618))))); double d_10372 = ({ double t3274 = ({ Value t3272 = get(b_10370, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10369, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10370, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10369, NM(8), SITE(1622)))); })); }); double R6_10373 = ((d_10372 / 2.0) / std::sin((t_10371 / 2.0))); double h4_10374 = ((({ double t3277 = ({ Value t3275 = get(b_10370, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10369, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10370, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10369, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10371 / 2.0)); Value x_10375 = add(get(a2_10369, NM(7), SITE(1627)), Value((R6_10373 * std::cos(h4_10374)))); Value y_10376 = add(get(a2_10369, NM(8), SITE(1628)), Value((R6_10373 * std::sin(h4_10374)))); double s2_10377 = ({ double t3278 = (num(get(a2_10369, NM(8), SITE(1629))) - num(y_10376)); std::atan2(t3278, (num(get(a2_10369, NM(7), SITE(1630))) - num(x_10375))); });
(void)({ const Value t3279 = p_10368; ({ const Value t3280[] = {x_10375, y_10376, Value(std::fabs(R6_10373)), Value(s2_10377), Value((s2_10377 + t_10371)), Value((t_10371 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// pen7 24065
Value f303(Value w_10850, Value al_10851, double u_10803, Value ctx_10777, Value base11_10805) { if (missing(al_10851)) al_10851 = Value(1.0); 
(void)({ const double t4322 = (num(w_10850) / u_10803); set(ctx_10777, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10805) * num(al_10851)); set(ctx_10777, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// sweep2 24224
Value f320(Value q2_10926, double w_10927, double al_10928, double d2_10929, Value lit8_10812, Value ctx_10777, double u_10803, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784, Value base11_10805) { 
for (Walk t4563(lit8_10812); t4563.next();) { Value l_10930 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10930, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10930, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10777; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10777; ({ const Value t4567[] = {Value(((num(element(l_10930, 0.0)) * d2_10929) / u_10803)), Value(((num(element(l_10930, 1.0)) * d2_10929) / u_10803))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10930, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10777, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784); set(ctx_10777, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10927), Value(({ double t4569 = (al_10928 * num(element(l_10930, 2.0))); (t4569 * (truthy(element(l_10930, 5.0)) ? 0.55 : 1.0)); })), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4570 = ctx_10777; ({ const Value t4571[] = {q2_10926}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10777; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flood 38162
Value w434(const Call& c) { (void)c;   const Value L5_11531 = c.fn->held_()[0]; Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11528 = c.fn->held_()[2]; const Value Y_11540 = c.fn->held_()[3]; const Value css12_11529 = c.fn->held_()[4]; const double y_11536 = num(c.fn->held_()[5]); const double m3_11533 = num(c.fn->held_()[6]);  Value l_11596 = c[0]; Value t6176 = c[1]; if (t6176.undef()) t6176 = Value(0.4); Value a2_11597 = t6176; Value t6177 = c[2]; if (t6177.undef()) t6177 = Value(0.0); Value p_11598 = t6177; 
double v_11599 = (num(({ const Value t6178 = L5_11531; ({ const Value t6179[] = {p_11598}; invoke(t6178, NM(503), SITE(3728), t6179, uint32_t(1)); }); })) * num(a2_11597));
if ((v_11599 < 0.01)) {
return undefined;
}
(void)({ const Value t6180 = P15_11546->v; ({ const Value t6181[] = {l_11596}; invoke(t6180, NM(314), SITE(3729), t6181, uint32_t(1)); }); });
double a0_11600 = 1000000000.0; double a1_11601 = (-1000000000.0);
for (Walk t6182(l_11596); t6182.next();) { const Value t6183 = listOf(t6182.now()); Value b_11603 = element(t6183, 1.0);
{
(void)(a0_11600 = Jmin(a0_11600, num(b_11603)));
(void)(a1_11601 = Jmax(a1_11601, num(b_11603)));
}
}
Value G23_11602 = ({ const Value t6184 = c2_11528; ({ const Value t6185[] = {Value(0.0), Value(f421(Value(a0_11600), y_11536, m3_11533)), Value(0.0), Value(f421(Value(a1_11601), y_11536, m3_11533))}; invoke(t6184, NM(301), SITE(3730), t6185, uint32_t(4)); }); });
(void)({ const Value t6186 = G23_11602; ({ const Value t6187[] = {Value(0.0), ({ const Value t6188[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11599)))}; call(css12_11529, undefined, t6188, uint32_t(2)); })}; invoke(t6186, NM(45), SITE(3731), t6187, uint32_t(2)); }); });
(void)({ const Value t6189 = G23_11602; ({ const Value t6190[] = {Value(0.45), ({ const Value t6191[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11599))}; call(css12_11529, undefined, t6191, uint32_t(2)); })}; invoke(t6189, NM(45), SITE(3732), t6190, uint32_t(2)); }); });
(void)({ const Value t6192 = G23_11602; ({ const Value t6193[] = {Value(1.0), ({ const Value t6194[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11529, undefined, t6194, uint32_t(2)); })}; invoke(t6192, NM(45), SITE(3733), t6193, uint32_t(2)); }); });
(void)({ const Value t6195 = G23_11602; set(c2_11528, NM(27), t6195, SITE(3734)); t6195; });
(void)({ const Value t6196 = c2_11528; invoke(t6196, NM(204), SITE(3735), nullptr, uint32_t(0)); });
return undefined;
}
// l 38215
Value f439(double u_11654, double v_11655, Value a2_11646, Value w_11648, Value b_11647, double e_11652, Value w1_11651, Value h4_11649) { 
return listed({listed({add(a2_11646, Value((num(w_11648) * u_11654))), b_11647}), listed({({ Value t6275 = add(a2_11646, Value(e_11652)); add(t6275, Value((num(w1_11651) * u_11654))); }), add(b_11647, h4_11649)}), listed({({ Value t6276 = add(a2_11646, Value(e_11652)); add(t6276, Value((num(w1_11651) * v_11655))); }), add(b_11647, h4_11649)}), listed({add(a2_11646, Value((num(w_11648) * v_11655))), b_11647})});
}
// lit2 38762
Value f461(Value ctx_11870, Value L5_11871) { Globals& G = *now_; 
if ((!truthy(G.P2_1043) || (!equal(get(ctx_11870, NM(537), SITE(4065)), Value(true)) && !instanceOf(ctx_11870, global(NM(538), SITE(4066)))))) {
return undefined;
}
if (truthy(G.c_1045)) {
(void)f463();
}
(void)(G.c_1045 = ctx_11870);
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
(void)({ const double t6756 = 0.0; set(G.stack2_1055, NM(82), Value(t6756), SITE(4067)); t6756; });
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.off_1051 = num((G.n_1052 = Value(0.0))));
Value q2_11872 = ({ const Value t6759 = ({ const Value t6757 = get(L5_11871, NM(189), SITE(4068)); ({ const Value t6758[] = {Value(function(w462, "", 1, {}, 2))}; invoke(t6757, NM(16), SITE(4069), t6758, uint32_t(1)); }); }); ({ const Value t6760[] = {TX(1)}; invoke(t6759, NM(17), SITE(4070), t6760, uint32_t(1)); }); }); double l_11873 = ({ const double t6762 = ({ Value t6761 = get(L5_11871, NM(7), SITE(4071)); Jhypot(num(t6761), num(get(L5_11871, NM(8), SITE(4072)))); }); truthy(t6762) ? t6762 : 1.0; });
(void)(G.S10_1050 = made(SHAPE(61), {Value((num(get(L5_11871, NM(7), SITE(4073))) / l_11873)), Value((num(get(L5_11871, NM(8), SITE(4074))) / l_11873)), get(L5_11871, NM(62), SITE(4075)), Value((less(get(L5_11871, NM(65), SITE(4076)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11872, TX(1), ({ const Value t6763 = get(L5_11871, NM(60), SITE(4077)); ({ const Value t6764[] = {Value(3.0)}; invoke(t6763, NM(437), SITE(4078), t6764, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11872, TX(1), ({ const Value t6765 = Value((num(get(L5_11871, NM(60), SITE(4079))) * 0.25)); ({ const Value t6766[] = {Value(3.0)}; invoke(t6765, NM(437), SITE(4080), t6766, uint32_t(1)); }); }), TX(22)}), TX(506), glue({TX(507), ({ const Value t6767 = get(L5_11871, NM(239), SITE(4081)); ({ const Value t6768[] = {Value(3.0)}; invoke(t6767, NM(437), SITE(4082), t6768, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11870, NM(537), SITE(4083)), Value(true))) {
{
(void)({ const Value t6769 = global(NM(539), SITE(4084)); ({ const Value t6770[] = {ctx_11870, get(G.S10_1050, NM(7), SITE(4085)), get(G.S10_1050, NM(8), SITE(4086)), get(G.S10_1050, NM(62), SITE(4087)), get(G.S10_1050, NM(470), SITE(4088)), get(G.S10_1050, NM(533), SITE(4089)), get(G.S10_1050, NM(534), SITE(4090)), get(G.S10_1050, NM(535), SITE(4091)), get(G.S10_1050, NM(536), SITE(4092))}; invoke(t6769, NM(220), SITE(4093), t6770, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6771(G.NAMES2_1044); t6771.next();) { Value k_11875 = t6771.now();
(void)({ const Value t6772 = element(G.OWN_1075, k_11875); put(ctx_11870, k_11875, t6772); t6772; });
}
return undefined;
}
// y 39830
double f502(double a2_12282, Value T6_12261, Value X_12267, Value d_12277, Value m3_12266) { 
return ({ Value t7556 = element(({ const Value t7554 = T6_12261; ({ const Value t7555[] = {add(X_12267, Value(a2_12282))}; invoke(t7554, NM(81), SITE(4603), t7555, uint32_t(1)); }); }), 1.0); (num(t7556) - ((num(d_12277) * 0.3) * num(m3_12266))); });
}
// r4 41664
Value f533(Value n4_12488, Value i_12480) { Globals& G = *now_; 
return ({ const Value t8007[] = {get(i_12480, NM(516), SITE(4907)), n4_12488, Value(0.0)}; call(G.hash_268, undefined, t8007, uint32_t(3)); });
}
Value w533(const Call& c) { (void)c; const Value i_12480 = c.fn->held_()[0]; return Value(f533(c[0], i_12480)); }
// joints 47630
Value f715(Value j_13631, Box* levels_13163, Box* wished_13176, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return f694(levels_13163->v, j_13631, Value(function(w716, "", 0, {j_13631, Value(reinterpret_cast<uint64_t>(wished_13176), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0)}, 2)), 8.0);
}
// follow2 53040
Value f924(Value T6_15053, Value o_15054, Value dt_15055) { Globals& G = *now_; 
Value p_15056 = ({ const Value t12914[] = {o_15054}; call(G.partsOf_1790, undefined, t12914, uint32_t(1)); }); double y_15057 = (-(num(({ const Value t12915 = get(T6_15053, NM(4), SITE(8398)); ({ const Value t12916[] = {get(o_15054, NM(103), SITE(8399)), get(o_15054, NM(81), SITE(8400)), get(o_15054, NM(370), SITE(8401))}; invoke(t12915, NM(522), SITE(8402), t12916, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12926 = ({ const Value t12918 = o_15054; Value t12917 = get(t12918, NM(639), SITE(8403)); if (!truthy(t12917)) { t12917 = Value(object()); set(t12918, NM(639), t12917, SITE(8404)); } t12917; }); Value t12927 = get(o_15054, NM(103), SITE(8405)); Value t12928 = get(o_15054, NM(370), SITE(8406)); double t12929 = (0.28 * num((truthy(p_15056) ? get(element(p_15056, 0.0), NM(85), SITE(8407)) : get(o_15054, NM(85), SITE(8408))))); Value t12930 = ({ const Value t12919[] = {o_15054}; call(G.two5_1617, undefined, t12919, uint32_t(1)); }); Value t12931 = ({ const Value t12923 = ({ Value t12921; t12921 = ({ const Value t12922 = p_15056; if (t12922.none()) goto L12920; element(t12922, 1.0); }); L12920: t12921; }); truthy(t12923) ? t12923 : null; }); f923(t12926, t12927, Value(y_15057), t12928, t12929, dt_15055, 0.0, Value(0.0), t12930, t12931, (truthy(({ const Value t12925[] = {o_15054}; call(G.two5_1617, undefined, t12925, uint32_t(1)); })) ? ({ const Value t12924 = get(o_15054, NM(804), SITE(8409)); truthy(t12924) ? t12924 : Value(0.0); }) : null)); });
return get(o_15054, NM(639), SITE(8410));
}
// cane 58362
Value w1037(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14450 = listed({listed({Value((num(x_15593) - 0.04)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.03)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.07)), Value(0.02)})}); f992(t14450, 0.028, ({ const Value t14449[] = {TX(844)}; call(tint4_15585, undefined, t14449, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// mane 59211
Value f1108(bool far8_15916, Value other2_15699, Box* c2_15674, Value farLegs_15756, Value nearLegs_15757, bool young2_15685, double bob_15719, Value eat_15713, double tilt2_15724, double drop4_15721, bool fine2_15689, bool near14_15690, Value R6_15729, Value crest3_15743, Value C7_15736, Value N8_15741, Value ha_15742, double hs_15739) { Globals& G = *now_; 
(void)({ Value t15524 = c2_15674->v; ({ const Value t15523 = ({ const Value t15522[] = {other2_15699, TX(915), Value((far8_15916 ? 0.34 : 0.0))}; call(G.blend3_1968, undefined, t15522, uint32_t(3)); }); set(t15524, NM(27), t15523, SITE(9889)); t15523; }); });
for (Walk t15525((far8_15916 ? farLegs_15756 : nearLegs_15757)); t15525.next();) { Value l_15917 = t15525.now();
if (!truthy(get(l_15917, NM(1027), SITE(9890)))) {
{
const Value t15526 = listOf(listed({element(get(l_15917, NM(124), SITE(9891)), 0.0), element(get(l_15917, NM(124), SITE(9892)), 1.0), element(get(l_15917, NM(124), SITE(9893)), 2.0)})); Value a2_15918 = element(t15526, 0.0); Value b_15919 = element(t15526, 1.0); Value k2_15920 = element(t15526, 2.0); Value x2_15921 = ({ const Value t15527[] = {element(k2_15920, 0.0), element(element(get(l_15917, NM(124), SITE(9894)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15527, uint32_t(3)); }); Value y2_15922 = ({ const Value t15528[] = {element(k2_15920, 1.0), element(element(get(l_15917, NM(124), SITE(9895)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15528, uint32_t(3)); }); double w_15923 = (young2_15685 ? 0.7 : 1.0);
(void)({ const Value t15529 = c2_15674->v; invoke(t15529, NM(119), SITE(9896), nullptr, uint32_t(0)); });
(void)({ const Value t15530 = c2_15674->v; ({ const Value t15531[] = {element(a2_15918, 0.0), add(element(a2_15918, 1.0), Value(0.16))}; invoke(t15530, NM(326), SITE(9897), t15531, uint32_t(2)); }); });
(void)({ const Value t15532 = c2_15674->v; ({ const Value t15533[] = {Value((num(element(a2_15918, 0.0)) - 0.13)), add(element(a2_15918, 1.0), Value(0.12)), Value((num(element(b_15919, 0.0)) - (0.13 * w_15923))), element(b_15919, 1.0), Value((num(x2_15921) - (0.08 * w_15923))), add(y2_15922, Value(0.03))}; invoke(t15532, NM(338), SITE(9898), t15533, uint32_t(6)); }); });
(void)f1106(listed({listed({Value((num(x2_15921) - (0.08 * w_15923))), add(y2_15922, Value(0.03))}), listed({add(x2_15921, Value((0.075 * w_15923))), add(y2_15922, Value(0.03))})}), (0.07 * w_15923), 0.05, c2_15674);
(void)({ const Value t15534 = c2_15674->v; ({ const Value t15535[] = {add(element(b_15919, 0.0), Value((0.13 * w_15923))), element(b_15919, 1.0), add(element(a2_15918, 0.0), Value(0.13)), add(element(a2_15918, 1.0), Value(0.12)), element(a2_15918, 0.0), add(element(a2_15918, 1.0), Value(0.16))}; invoke(t15534, NM(338), SITE(9899), t15535, uint32_t(6)); }); });
(void)({ const Value t15536 = c2_15674->v; invoke(t15536, NM(277), SITE(9900), nullptr, uint32_t(0)); });
(void)({ const Value t15537 = c2_15674->v; invoke(t15537, NM(204), SITE(9901), nullptr, uint32_t(0)); });
}
}
}
if (far8_15916) {
return undefined;
}
(void)({ const Value t15538 = c2_15674->v; invoke(t15538, NM(35), SITE(9902), nullptr, uint32_t(0)); });
(void)({ const Value t15539 = c2_15674->v; ({ const Value t15540[] = {Value(0.0), Value(bob_15719)}; invoke(t15539, NM(187), SITE(9903), t15540, uint32_t(2)); }); });
(void)({ const Value t15541[] = {c2_15674->v, glue({TX(946), other2_15699, TX(254), ({ const Value t15542 = eat_15713; ({ const Value t15543[] = {Value(3.0)}; invoke(t15542, NM(437), SITE(9904), t15543, uint32_t(1)); }); }), TX(254), ({ const Value t15544 = Value(tilt2_15724); ({ const Value t15545[] = {Value(3.0)}; invoke(t15544, NM(437), SITE(9905), t15545, uint32_t(1)); }); }), TX(254), ({ const Value t15546 = Value(drop4_15721); ({ const Value t15547[] = {Value(2.0)}; invoke(t15546, NM(437), SITE(9906), t15547, uint32_t(1)); }); }), TX(254), Value(young2_15685), Value(fine2_15689), Value(near14_15690)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1118(Value(function(w1109, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), Value(bob_15719), other2_15699, R6_15729, Value(young2_15685), crest3_15743, C7_15736, Value(fine2_15689), Value(drop4_15721), Value(near14_15690), N8_15741, ha_15742, Value(hs_15739)}, 2)), c2_15674)}; call(G.still5_1974, undefined, t15541, uint32_t(4)); });
(void)({ const Value t15548 = c2_15674->v; invoke(t15548, NM(40), SITE(9907), nullptr, uint32_t(0)); });
return undefined;
}
// tail4 60156
Value f1137(Value q2_16040, Value flare_16072, Value fly3_16053, Value a2_16068, Value b_16069, Value w_16052, Value tilt2_16074, Value c2_16034, Value name_16035, Value base11_16060, Value tipc_16062, Value back6_16061, bool near14_16048, double lw_16050, Value bx4_16066, Value ct_16075, Value st6_16076, double by3_16073, bool fine2_16047, Value al_16090, Value line10_16051) { Globals& G = *now_; 
const Value t16917 = listOf(get(q2_16040, NM(394), SITE(10776))); Value tl_16163 = element(t16917, 0.0); Value tw_16164 = element(t16917, 1.0); double fan2_16165 = (num(tw_16164) * ({ double t16918 = (1.0 + (1.5 * num(flare_16072))); (t16918 + (0.4 * num(fly3_16053))); })); Value p_16166 = ({ double t16919 = ((-num(a2_16068)) * 0.85); f1132(Value(t16919), Value((num(b_16069) * 0.15)), bx4_16066, ct_16075, st6_16076, by3_16073); }); double up6_16167 = (truthy(({ const Value t16922 = get(q2_16040, NM(145), SITE(10779)); !truthy(t16922) ? t16922 : Value(!truthy(w_16052)); })) ? 0.9 : (truthy(({ const Value t16921 = ({ const Value t16920 = get(q2_16040, NM(827), SITE(10777)); !truthy(t16920) ? t16920 : Value(!truthy(get(q2_16040, NM(640), SITE(10778)))); }); !truthy(t16921) ? t16921 : Value(!truthy(w_16052)); })) ? 0.5 : 0.0)); double d_16168 = ({ double t16924 = ({ double t16923 = ((num(add(tilt2_16074, G.PI4_1963)) - ((up6_16167 * (-1.0)) * (-1.0))) - 0.05); (t16923 + (truthy(get(q2_16040, NM(640), SITE(10780))) ? 0.1 : 0.0)); }); (t16924 + (truthy(flare_16072) ? (((-0.35) * num(flare_16072)) * (-1.0)) : 0.0)); }); Value ux_16169 = ({ const Value t16925[] = {Value(d_16168)}; call(G.cos4_1955, undefined, t16925, uint32_t(1)); }); Value uy_16170 = ({ const Value t16926[] = {Value(d_16168)}; call(G.sin5_1954, undefined, t16926, uint32_t(1)); }); Value e_16171 = listed({({ Value t16927 = element(p_16166, 0.0); add(t16927, Value((num(ux_16169) * num(tl_16163)))); }), ({ Value t16928 = element(p_16166, 1.0); add(t16928, Value((num(uy_16170) * num(tl_16163)))); })});
(void)({ const Value t16929 = c2_16034; invoke(t16929, NM(119), SITE(10781), nullptr, uint32_t(0)); });
(void)({ const Value t16930 = c2_16034; ({ const Value t16931[] = {Value(({ Value t16932 = element(p_16166, 0.0); (num(t16932) - ((num(uy_16170) * num(b_16069)) * 0.3)); })), ({ Value t16933 = element(p_16166, 1.0); add(t16933, Value((((num(ux_16169) * num(b_16069)) * 0.3) * 1.0))); })}; invoke(t16930, NM(326), SITE(10782), t16931, uint32_t(2)); }); });
(void)({ const Value t16934 = c2_16034; ({ const Value t16935[] = {Value(({ Value t16936 = element(e_16171, 0.0); (num(t16936) - (num(uy_16170) * fan2_16165)); })), ({ Value t16937 = element(e_16171, 1.0); add(t16937, Value((num(ux_16169) * fan2_16165))); })}; invoke(t16934, NM(276), SITE(10783), t16935, uint32_t(2)); }); });
(void)({ const Value t16938[] = {c2_16034, ({ Value t16939 = element(e_16171, 0.0); add(t16939, Value(((num(ux_16169) * num(tw_16164)) * 0.5))); }), ({ Value t16940 = element(e_16171, 1.0); add(t16940, Value(((num(uy_16170) * num(tw_16164)) * 0.5))); }), listed({({ Value t16941 = element(e_16171, 0.0); add(t16941, Value((num(uy_16170) * fan2_16165))); }), Value(({ Value t16942 = element(e_16171, 1.0); (num(t16942) - (num(ux_16169) * fan2_16165)); }))})}; call(G.curveTo_2004, undefined, t16938, uint32_t(4)); });
(void)({ const Value t16943 = c2_16034; ({ const Value t16944[] = {({ Value t16945 = element(p_16166, 0.0); add(t16945, Value(((num(uy_16170) * num(b_16069)) * 0.4))); }), Value(({ Value t16946 = element(p_16166, 1.0); (num(t16946) - ((num(ux_16169) * num(b_16069)) * 0.4)); }))}; invoke(t16943, NM(276), SITE(10784), t16944, uint32_t(2)); }); });
(void)({ const Value t16947 = c2_16034; invoke(t16947, NM(277), SITE(10785), nullptr, uint32_t(0)); });
(void)f1134(2.0, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
(void)({ const Value t16952 = (truthy(({ const Value t16951 = get(q2_16040, NM(1059), SITE(10789)); truthy(t16951) ? t16951 : Value(equal(name_16035, TX(1019))); })) ? base11_16060 : (truthy(({ const Value t16950 = ({ const Value t16949 = get(q2_16040, NM(1057), SITE(10786)); truthy(t16949) ? t16949 : get(q2_16040, NM(145), SITE(10787)); }); truthy(t16950) ? t16950 : get(q2_16040, NM(1058), SITE(10788)); })) ? tipc_16062 : ({ const Value t16948[] = {back6_16061, tipc_16062, Value(0.35)}; call(G.blend3_1968, undefined, t16948, uint32_t(3)); }))); set(c2_16034, NM(27), t16952, SITE(10790)); t16952; });
(void)({ const Value t16953 = c2_16034; invoke(t16953, NM(204), SITE(10791), nullptr, uint32_t(0)); });
if (truthy(({ const bool t16956 = near14_16048; !t16956 ? Value(t16956) : ({ const Value t16955 = ({ const Value t16954 = flare_16072; truthy(t16954) ? t16954 : get(q2_16040, NM(145), SITE(10792)); }); truthy(t16955) ? t16955 : get(q2_16040, NM(1058), SITE(10793)); }); }))) {
{
(void)({ const Value t16957 = c2_16034; invoke(t16957, NM(119), SITE(10794), nullptr, uint32_t(0)); });
for (Walk t16958(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t16958.next();) { Value s2_16172 = t16958.now();
{
(void)({ const Value t16959 = c2_16034; ({ const Value t16960[] = {element(p_16166, 0.0), element(p_16166, 1.0)}; invoke(t16959, NM(326), SITE(10795), t16960, uint32_t(2)); }); });
(void)({ const Value t16961 = c2_16034; ({ const Value t16962[] = {Value(({ Value t16963 = element(e_16171, 0.0); (num(t16963) - ((num(uy_16170) * fan2_16165) * num(s2_16172))); })), ({ Value t16964 = element(e_16171, 1.0); add(t16964, Value(((num(ux_16169) * fan2_16165) * num(s2_16172)))); })}; invoke(t16961, NM(276), SITE(10796), t16962, uint32_t(2)); }); });
}
}
(void)({ const Value t16965 = TX(1020); set(c2_16034, NM(289), t16965, SITE(10797)); t16965; });
(void)({ const double t16966 = lw_16050; set(c2_16034, NM(290), Value(t16966), SITE(10798)); t16966; });
(void)({ const Value t16967 = c2_16034; invoke(t16967, NM(291), SITE(10799), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16968 = get(q2_16040, NM(1062), SITE(10800)); !truthy(t16968) ? t16968 : Value(!truthy(w_16052)); }))) {
{
(void)({ const Value t16969 = c2_16034; invoke(t16969, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t16970 = c2_16034; ({ const Value t16971[] = {Value((num(element(p_16166, 0.0)) - 0.03)), Value((num(element(p_16166, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16970, NM(324), SITE(10802), t16971, uint32_t(7)); }); });
(void)({ const Value t16972 = back6_16061; set(c2_16034, NM(27), t16972, SITE(10803)); t16972; });
(void)({ const Value t16973 = c2_16034; invoke(t16973, NM(204), SITE(10804), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fill 60529
Value w1145(const Call& c) { (void)c;   Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_16232 = c[0]; 
(void)({ const Value t17049 = col_16232; set(c2_16213->v, NM(27), t17049, SITE(10846)); t17049; });
(void)({ const Value t17050 = c2_16213->v; invoke(t17050, NM(204), SITE(10847), nullptr, uint32_t(0)); });
return undefined;
}
// near14 62792
Value f1241(Value X_16975, Value i_16952) { Globals& G = *now_; 
return ({ const Value t19226[] = {Value((num(X_16975) - num(get(i_16952, NM(103), SITE(12205)))))}; call(G.tarmac_1753, undefined, t19226, uint32_t(1)); });
}
Value w1241(const Call& c) { (void)c; const Value i_16952 = c.fn->held_()[0]; return Value(f1241(c[0], i_16952)); }
// function 63682
Value w1301(const Call& c) { (void)c;   const Value i_17256 = c.fn->held_()[0]; const Value ink2_17264 = c.fn->held_()[1]; const Value z_17282 = c.fn->held_()[2];  Value K3_17293 = c[0]; 
return ({ const Value t19871 = f1251(K3_17293, i_17256, ink2_17264, undefined); ({ const Value t19872[] = {z_17282}; call(t19871, undefined, t19872, uint32_t(1)); }); });
}
// function 64408
Value w1384(const Call& c) { (void)c;   const Value S44_17579 = c.fn->held_()[0];  Value a2_17582 = c[0]; Value i_17583 = c[1]; 
return ({ const Value t21050 = a2_17582; ({ const Value t21051[] = {add(get(S44_17579, NM(7), SITE(13286)), i_17583), get(S44_17579, NM(522), SITE(13287))}; invoke(t21050, NM(1136), SITE(13288), t21051, uint32_t(2)); }); });
}
// function 64545
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17630 = c[0]; 
Value l_17631 = ({ const Value t21291[] = {S44_17630, listed({TX(1210), TX(1445), TX(53)}), Value(3.0)}; call(G.group2_2157, undefined, t21291, uint32_t(3)); });
(void)(co_await Each{({ const Value t21292 = S44_17630; ({ Arr* t21293 = array(1); spread(t21293, ({ const Value t21294 = l_17631; ({ const Value t21295[] = {Value(function(w1409, "", 2, {S44_17630}, 2))}; invoke(t21294, NM(16), SITE(13460), t21295, uint32_t(1)); }); })); const Value t21293r = invoke(t21292, NM(292), SITE(13461), t21293->a, uint32_t(t21293->n)); keep(t21293); t21293r; }); })});
(void)({ const double t21296 = 1.0; set(element(l_17631, 0.0), NM(370), Value(t21296), SITE(13462)); t21296; });
(void)({ Value t21299 = element(l_17631, 1.0); ({ const double t21298 = ({ const double t21297 = (-1.0); set(element(l_17631, 2.0), NM(370), Value(t21297), SITE(13463)); t21297; }); set(t21299, NM(370), Value(t21298), SITE(13464)); t21298; }); });
{ double i_17634 = 0.0;
for (; (i_17634 < 4.0); (i_17634 = (i_17634 + 1.0))) {
{
(void)(co_await Each{({ const Value t21301 = S44_17630; ({ const Value t21302[] = {({ const Value t21303 = element(l_17631, 0.0); ({ const Value t21304[] = {TX(1213), ({ const Value t21305 = S44_17630; ({ const Value t21306[] = {Value(3.0), Value(6.0)}; invoke(t21305, NM(126), SITE(13465), t21306, uint32_t(2)); }); })}; invoke(t21303, NM(1140), SITE(13466), t21304, uint32_t(2)); }); }), ({ const Value t21307 = element(l_17631, 1.0); ({ const Value t21308[] = {({ const Value t21309 = S44_17630; ({ const Value t21310[] = {TX(929), TX(635), TX(1400)}; invoke(t21309, NM(1137), SITE(13467), t21310, uint32_t(3)); }); }), ({ const Value t21311 = S44_17630; ({ const Value t21312[] = {Value(3.0), Value(6.0)}; invoke(t21311, NM(126), SITE(13468), t21312, uint32_t(2)); }); })}; invoke(t21307, NM(1140), SITE(13469), t21308, uint32_t(2)); }); }), ({ const Value t21313 = element(l_17631, 2.0); ({ const Value t21314[] = {({ const Value t21315 = S44_17630; ({ const Value t21316[] = {TX(1446), TX(1400), TX(1125)}; invoke(t21315, NM(1137), SITE(13470), t21316, uint32_t(3)); }); }), ({ const Value t21317 = S44_17630; ({ const Value t21318[] = {Value(3.0), Value(6.0)}; invoke(t21317, NM(126), SITE(13471), t21318, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t21319 = S44_17630; ({ const Value t21320[] = {Value(0.4)}; invoke(t21319, NM(124), SITE(13472), t21320, uint32_t(1)); }); })) ? TX(1078) : ({ 0.0; undefined; }))})}; invoke(t21313, NM(1140), SITE(13473), t21314, uint32_t(3)); }); })}; invoke(t21301, NM(292), SITE(13474), t21302, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21321 = S44_17630; ({ Arr* t21322 = array(1); spread(t21322, ({ const Value t21323 = l_17631; ({ const Value t21324[] = {Value(function(w1410, "", 1, {}, 2))}; invoke(t21323, NM(16), SITE(13475), t21324, uint32_t(1)); }); })); const Value t21322r = invoke(t21321, NM(292), SITE(13476), t21322->a, uint32_t(t21322->n)); keep(t21322); t21322r; }); })});
(void)({ const Value t21325 = S44_17630; ({ const Value t21326[] = {TX(1184), Value((-18.0)), element(l_17631, 0.0)}; invoke(t21325, NM(1122), SITE(13477), t21326, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21327 = S44_17630; ({ Arr* t21328 = array(1); spread(t21328, ({ const Value t21329 = l_17631; ({ const Value t21330[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t21329, NM(16), SITE(13478), t21330, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(292), SITE(13479), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65102
Value w1507(const Call& c) { (void)c;     Value a2_17829 = c[0]; 
return ({ const Value t22529 = a2_17829; ({ const Value t22530[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t22529, NM(1140), SITE(14333), t22530, uint32_t(3)); }); });
}
// takeAway 65346
static Sleeper g1542(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17910 = c[0]; Value c2_17911 = c[1]; Value l_17912 = c[2]; Value v_17913 = c[3]; 
(void)(co_await Each{({ const Value t23033 = S44_17910; ({ Arr* t23034 = array(2); spread(t23034, ({ const Value t23035 = l_17912; ({ const Value t23036[] = {Value(function(w1543, "", 2, {S44_17910, v_17913}, 2))}; invoke(t23035, NM(16), SITE(14650), t23036, uint32_t(1)); }); })); t23034->push(({ const Value t23037 = Value(function(w1545, "", 0, {c2_17911, v_17913}, 0)); call(t23037, undefined, nullptr, uint32_t(0)); })); const Value t23034r = invoke(t23033, NM(292), SITE(14651), t23034->a, uint32_t(t23034->n)); keep(t23034); t23034r; }); })});
(void)({ const Value t23038 = S44_17910; ({ const Value t23039[] = {TX(1523), Value((-12.0)), v_17913}; invoke(t23038, NM(1122), SITE(14652), t23039, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23040 = c2_17911; ({ const Value t23041[] = {TX(1187), Value(3.5), made(SHAPE(182), {TX(636)})}; invoke(t23040, NM(1140), SITE(14653), t23041, uint32_t(3)); }); })});
(void)({ const Value t23042 = S44_17910; ({ const Value t23043[] = {TX(1524), Value((-18.0)), c2_17911}; invoke(t23042, NM(1122), SITE(14654), t23043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23044 = v_17913; ({ const Value t23045[] = {c2_17911, Value(0.2)}; invoke(t23044, NM(1147), SITE(14655), t23045, uint32_t(2)); }); })});
(void)({ const Value t23046 = v_17913; invoke(t23046, NM(1148), SITE(14656), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23047 = S44_17910; ({ const Value t23048[] = {Value(1.4)}; invoke(t23047, NM(859), SITE(14657), t23048, uint32_t(1)); }); })});
if (!truthy(get(v_17913, NM(98), SITE(14658)))) {
(void)({ const Value t23050 = ({ const Value t23049[] = {S44_17910, TX(1519), v_17913, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t23049, uint32_t(4)); }); set(v_17913, NM(98), t23050, SITE(14659)); t23050; });
}
(void)({ const Value t23051 = S44_17910; ({ const Value t23052[] = {TX(1189), Value((-12.0)), v_17913}; invoke(t23051, NM(1122), SITE(14660), t23052, uint32_t(3)); }); });
(void)({ const Value t23053 = v_17913; invoke(t23053, NM(1149), SITE(14661), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65467
static Sleeper g1567(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17956 = c[0]; 
Value o_17957 = ({ const Value t23408 = S44_17956; ({ const Value t23409[] = {TX(1135), TX(13)}; invoke(t23408, NM(1138), SITE(14865), t23409, uint32_t(2)); }); }); Value d_17958 = ({ const Value t23410 = S44_17956; ({ const Value t23411[] = {({ const Value t23412[] = {S44_17956}; call(G.breed_2178, undefined, t23412, uint32_t(1)); }), o_17957, made(SHAPE(274), {Value(false)})}; invoke(t23410, NM(1139), SITE(14866), t23411, uint32_t(3)); }); });
(void)({ const bool t23413 = true; set(d_17958, NM(710), Value(t23413), SITE(14867)); t23413; });
(void)({ const bool t23414 = true; set(d_17958, NM(1141), Value(t23414), SITE(14868)); t23414; });
(void)({ const Value t23415 = add(get(o_17957, NM(7), SITE(14869)), Value(5.0)); set(d_17958, NM(7), t23415, SITE(14870)); t23415; });
(void)({ const double t23416 = 1.0; set(d_17958, NM(370), Value(t23416), SITE(14871)); t23416; });
(void)({ const Value t23417 = TX(929); set(o_17957, NM(698), t23417, SITE(14872)); t23417; });
(void)({ const Value t23418 = S44_17956; ({ const Value t23419[] = {TX(1510), Value((-12.0)), o_17957}; invoke(t23418, NM(1122), SITE(14873), t23419, uint32_t(3)); }); });
{ Box* i_17959 = box(Value(0.0));
for (bool t23420 = false;; t23420 = true) { if (t23420) { i_17959 = box(i_17959->v); (i_17959->v = Value((num(i_17959->v) + 1.0)));
 } if (!less(i_17959->v, Value(4.0), 0)) break;
{
Value x_17960 = ({ Value t23424 = ({ Value t23421 = get(S44_17956, NM(7), SITE(14874)); add(t23421, Value((truthy(double(i32(num(i_17959->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23424, ({ const Value t23422 = S44_17956; ({ const Value t23423[] = {Value((-1.0)), Value(1.0)}; invoke(t23422, NM(126), SITE(14875), t23423, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23425 = S44_17956; ({ const Value t23426[] = {({ const Value t23427 = d_17958; ({ const Value t23428[] = {x_17960, Value((num(get(S44_17956, NM(522), SITE(14876))) - 0.1)), made(SHAPE(271), {Value(4.6)})}; invoke(t23427, NM(1136), SITE(14877), t23428, uint32_t(3)); }); }), ({ const Value t23429 = Value(function(w1568, "", 0, {S44_17956, o_17957, x_17960, Value(reinterpret_cast<uint64_t>(i_17959), 0)}, 0)); call(t23429, undefined, nullptr, uint32_t(0)); })}; invoke(t23425, NM(292), SITE(14878), t23426, uint32_t(2)); }); })});
(void)({ const Value t23430[] = {S44_17956, d_17958}; call(G.bark_2179, undefined, t23430, uint32_t(2)); });
(void)(co_await Each{({ const Value t23431 = o_17957; ({ const Value t23432[] = {TX(1498), Value(1.4)}; invoke(t23431, NM(1140), SITE(14879), t23432, uint32_t(2)); }); })});
}
} }
(void)({ const double t23433 = 0.0; set(o_17957, NM(698), Value(t23433), SITE(14880)); t23433; });
(void)(co_await Each{({ const Value t23434 = o_17957; ({ const Value t23435[] = {TX(1213), Value(2.0)}; invoke(t23434, NM(1140), SITE(14881), t23435, uint32_t(2)); }); })});
(void)({ const double t23437 = (({ Value t23436 = get(d_17958, NM(7), SITE(14882)); less(t23436, get(o_17957, NM(7), SITE(14883)), 1); }) ? 1.0 : (-1.0)); set(o_17957, NM(370), Value(t23437), SITE(14884)); t23437; });
(void)(co_await Each{({ const Value t23438 = o_17957; ({ const Value t23439[] = {TX(1239), Value(2.0), made(SHAPE(182), {TX(1127)})}; invoke(t23438, NM(1140), SITE(14885), t23439, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23440 = d_17958; ({ const Value t23441[] = {({ Value t23442 = get(o_17957, NM(7), SITE(14886)); add(t23442, Value((num(get(o_17957, NM(370), SITE(14887))) * 0.6))); }), Value((num(get(S44_17956, NM(522), SITE(14888))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t23440, NM(1136), SITE(14889), t23441, uint32_t(3)); }); })});
(void)({ const double t23443 = 0.3; set(d_17958, NM(1006), Value(t23443), SITE(14890)); t23443; });
(void)(co_await Each{({ const Value t23444 = o_17957; ({ const Value t23445[] = {TX(1239), Value(3.0)}; invoke(t23444, NM(1140), SITE(14891), t23445, uint32_t(2)); }); })});
(void)({ const double t23446 = 0.0; set(d_17958, NM(1006), Value(t23446), SITE(14892)); t23446; });
(void)({ const bool t23448 = ({ const bool t23447 = false; set(d_17958, NM(1141), Value(t23447), SITE(14893)); t23447; }); set(d_17958, NM(710), Value(t23448), SITE(14894)); t23448; });
(void)({ const bool t23449 = true; set(d_17958, NM(1143), Value(t23449), SITE(14895)); t23449; });
(void)(co_await Each{({ const Value t23450 = o_17957; invoke(t23450, NM(143), SITE(14896), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65766
Value w1596(const Call& c) { (void)c;     Value r4_18038 = c[0]; 
return Value(({ const double t24051 = 0.0; set(r4_18038, NM(1006), Value(t24051), SITE(15323)); t24051; }));
}
// function 66193
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_18127 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1]; const Value S44_18123 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24927 = g_18127; ({ const Value t24928[] = {(less(s2_18124, Value(0.0), 1) ? Value((num(element(get(S44_18123, NM(545), SITE(15925)), 0.0)) - 4.0)) : add(element(get(S44_18123, NM(545), SITE(15926)), 1.0), Value(4.0))), get(g_18127, NM(522), SITE(15927)), made(SHAPE(271), {Value(4.4)})}; invoke(t24927, NM(1136), SITE(15928), t24928, uint32_t(3)); }); })});
(void)({ const bool t24929 = true; set(g_18127, NM(1144), Value(t24929), SITE(15929)); t24929; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 67321
Value f1770(Value P15_18482) { Globals& G = *now_; 

(void)({ Value t27151 = made(SHAPE(348), {listed({TX(1120), TX(1129), TX(638)}), Value(1.0)}); f1771(TX(1689), 0.0, t27151, Value(function(w1774, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27152 = made(SHAPE(349), {listed({TX(1120), TX(1129), TX(272)}), Value(6.0)}); f1771(TX(1690), 0.0, t27152, Value(function(w1775, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27153 = made(SHAPE(349), {listed({TX(1120), TX(1129), TX(272)}), Value(8.0)}); f1771(TX(1691), 1.0, t27153, Value(function(w1776, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27154 = made(SHAPE(349), {listed({TX(638), TX(1129), TX(1120)}), Value(4.0)}); f1771(TX(1692), 1.0, t27154, Value(function(w1777, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27156 = made(SHAPE(350), {TX(1113)}); f1772(TX(1693), 0.0, t27156, ({ const Value t27155[] = {made(SHAPE(340), {listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(1169)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1127), TX(1694)}), listed({TX(1467), TX(1078), TX(1695)}), listed({TX(1467), TX(1263), TX(1696)})})})}; call(G.meal_2165, undefined, t27155, uint32_t(1)); }), P15_18482); });
(void)({ Value t27158 = made(SHAPE(350), {TX(1113)}); f1772(TX(1697), 0.0, t27158, ({ const Value t27157[] = {made(SHAPE(351), {listed({TX(53), TX(1122), TX(1123), TX(1346)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1467), TX(1263), TX(1698)}), listed({TX(1623), TX(1127), TX(869)})})})}; call(G.meal_2165, undefined, t27157, uint32_t(1)); }), P15_18482); });
(void)({ Value t27160 = made(SHAPE(350), {TX(1113)}); f1772(TX(1699), 0.0, t27160, ({ const Value t27159[] = {made(SHAPE(351), {listed({TX(1130), TX(1445), TX(1139)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1283), TX(1700)}), listed({TX(1467), TX(1144), TX(1287)})})})}; call(G.meal_2165, undefined, t27159, uint32_t(1)); }), P15_18482); });
(void)({ Value t27162 = made(SHAPE(350), {TX(1113)}); f1772(TX(1701), 1.0, t27162, ({ const Value t27161[] = {made(SHAPE(351), {listed({TX(53), TX(1122), TX(1123)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1468), TX(1143)}), listed({TX(1324), TX(1143)}), listed({TX(1467), TX(1144), TX(1696)})})})}; call(G.meal_2165, undefined, t27161, uint32_t(1)); }), P15_18482); });
(void)({ Value t27163 = made(SHAPE(350), {TX(1113)}); f1772(TX(1702), 0.0, t27163, Value(function(w1778, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27164 = made(SHAPE(350), {TX(1113)}); f1772(TX(1703), 0.0, t27164, Value(function(w1779, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27165 = made(SHAPE(350), {TX(1113)}); f1772(TX(1704), 2.0, t27165, Value(function(w1780, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27166 = made(SHAPE(352), {TX(638), Value(1.0), TX(1706)}); f1772(TX(1705), 1.0, t27166, Value(function(w1781, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27167 = made(SHAPE(353), {get(G.WC_2131, NM(1083), SITE(17405)), TX(638), Value(1.0)}); f1772(TX(1707), 0.0, t27167, Value(function(w1782, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27168 = made(SHAPE(353), {Value((num(get(G.WC_2131, NM(1083), SITE(17406))) - 2.0)), TX(638), Value(1.0)}); f1772(TX(1708), 0.0, t27168, Value(function(w1783, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27169 = made(SHAPE(353), {get(G.WC_2131, NM(129), SITE(17407)), TX(638), Value(1.0)}); f1772(TX(1709), 0.0, t27169, Value(function(w1787, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27170 = made(SHAPE(353), {Value(G.BOARD2_2134), TX(638), Value(1.0)}); f1772(TX(1710), 0.0, t27170, Value(function(w1788, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27171 = made(SHAPE(353), {Value(G.SCOPE_2135), TX(272), Value(1.0)}); f1772(TX(1711), 0.0, t27171, Value(function(w1793, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27172 = made(SHAPE(349), {TX(272), Value(3.0)}); f1772(TX(1712), 0.0, t27172, Value(function(w1794, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27173 = made(SHAPE(349), {listed({TX(638), TX(1149), TX(1129)}), Value(2.4)}); f1772(TX(1713), 0.0, t27173, Value(function(w1797, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27174 = made(SHAPE(349), {listed({TX(272), TX(1120)}), Value(3.4)}); f1772(TX(1714), 0.0, t27174, Value(function(w1798, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27175 = made(SHAPE(349), {TX(272), Value(8.0)}); f1772(TX(1715), 0.0, t27175, Value(function(w1799, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27176 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1716), 1.0, t27176, Value(function(w1803, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27177 = made(SHAPE(349), {TX(272), Value(4.6)}); f1772(TX(1717), 1.0, t27177, Value(function(w1808, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27178 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1718), 1.0, t27178, Value(function(w1814, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27179 = made(SHAPE(353), {get(G.WC_2131, NM(1083), SITE(17408)), TX(638), Value(1.0)}); f1772(TX(1719), 2.0, t27179, Value(function(w1815, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27180 = made(SHAPE(354), {TX(1113), Value(true), TX(1721)}); f1772(TX(1720), 3.0, t27180, Value(function(w1816, "", 1, {}, 0)), P15_18482); });
return undefined;
}
// function 78810
Value w2069(const Call& c) { (void)c;     Value p2_20606 = c[0]; 
return ({ const Value t33167 = p2_20606; ({ const Value t33168[] = {TX(1889), Value(0.0), TX(1890), Value(0.012)}; invoke(t33167, NM(473), SITE(21403), t33168, uint32_t(4)); }); });
}
// blob3 79431
Value f2106(Value s2_20861, double dx_20862, double dy_20863, double k_20864, Value m3_20710, Value c2_20699, Value PX_20703, Value z_20709, Value PY_20704, Value world_20705) { Globals& G = *now_; 
const Value t33760 = listOf(s2_20861); Value X_20865 = element(t33760, 0.0); Value v_20866 = element(t33760, 1.0); Value r4_20867 = element(t33760, 2.0); Value i_20868 = element(t33760, 3.0); const Value t33761 = listOf(f2101(X_20865, v_20866, PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20869 = element(t33761, 0.0); Value y_20870 = element(t33761, 1.0); double n3_20871 = 6.0; double R6_20872 = ((num(r4_20867) * num(m3_20710)) * k_20864);
{ double e_20873 = 0.0;
for (; (e_20873 <= n3_20871); (e_20873 = (e_20873 + 1.0))) {
{
Value w_20874 = ({ double t33765 = ({ double t33763 = (e_20873 / n3_20871); (t33763 * G.TAU32_2539); }); add(Value(t33765), ({ const Value t33764[] = {i_20868, Value(5.0)}; call(G.hash_268, undefined, t33764, uint32_t(2)); })); }); double l_20875 = (R6_20872 * (0.82 + (0.3 * num(({ const Value t33766[] = {i_20868, Value(Jmod(e_20873, n3_20871))}; call(G.hash_268, undefined, t33766, uint32_t(2)); }))))); Value px3_20876 = add(add(x_20869, Value((dx_20862 * num(m3_20710)))), Value(((std::cos(num(w_20874)) * l_20875) * 1.25))); Value py2_20877 = add(add(y_20870, Value((dy_20863 * num(m3_20710)))), Value(((std::sin(num(w_20874)) * l_20875) * 0.82)));
if (truthy(e_20873)) { (void)({ const Value t33767 = c2_20699; ({ const Value t33768[] = {px3_20876, py2_20877}; invoke(t33767, NM(276), SITE(21674), t33768, uint32_t(2)); }); });
 } else { (void)({ const Value t33769 = c2_20699; ({ const Value t33770[] = {px3_20876, py2_20877}; invoke(t33769, NM(326), SITE(21675), t33770, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 80378
Value w2203(const Call& c) { (void)c;   const Value blind_21347 = c.fn->held_()[0];  Value q2_21450 = c[0]; Value i_21451 = c[1]; 
return Value(((f2200(q2_21450) && !f2198(q2_21450)) && !truthy(element(blind_21347, i_21451))));
}
// function 80422
Value w2220(const Call& c) { (void)c;     Value q2_21493 = c[0]; 
return Value((f2209(q2_21493) + 0.6));
}
// function 80422
Value w2221(const Call& c) { (void)c;     Value q2_21494 = c[0]; 
return Value((f2210(q2_21494) - 0.5));
}
// function 84214
Value w2399(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39440 = c2_22179->v; invoke(t39440, NM(204), SITE(25072), nullptr, uint32_t(0)); });
}
// function 85073
Value w2451(const Call& c) { (void)c;     Value q2_23848 = c[0]; Value r4_23849 = c[1]; 
return add(q2_23848, element(r4_23849, 1.0));
}
// function 85705
Value w2491(const Call& c) { (void)c;     Value q2_24122 = c[0]; 
return Value(less(element(q2_24122, 1.0), Value(1.0), 1));
}
// zf 85733
Value f2493(Value X_24131, Value world_22181) { Globals& G = *now_; 
Value q2_24132 = ({ const Value t41549 = world_22181; ({ const Value t41550[] = {X_24131}; invoke(t41549, NM(661), SITE(26324), t41550, uint32_t(1)); }); });
return ({ Value t41553 = ({ const Value t41551[] = {q2_24132}; call(G.farOf_299, undefined, t41551, uint32_t(1)); }); add(t41553, ({ const Value t41552[] = {q2_24132, Value((-1.0))}; call(G.railOff_1512, undefined, t41552, uint32_t(2)); })); });
}
Value w2493(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; return Value(f2493(c[0], world_22181)); }
// h4 88582
Value f2754(double q2_25579, Value K2_25556, Value o_25560) { Globals& G = *now_; 
return ({ const Value t44441[] = {get(get(K2_25556, NM(515), SITE(28173)), NM(516), SITE(28174)), Value((763.0 + q2_25579)), get(o_25560, NM(532), SITE(28175)), get(o_25560, NM(126), SITE(28176))}; call(G.hash_268, undefined, t44441, uint32_t(4)); });
}
// at19 90518
Value f2811(double e_25909, Value Y_25897, Value K2_25889, Value i0_25892, Value dx_25895, Value z_25891, Value n3_25890) { 
return ({ const Value t45104 = element(Y_25897, e_25909); !t45104.none() ? t45104 : ({ const Value t45100 = K2_25889; ({ const Value t45101[] = {element(({ const Value t45102 = get(K2_25889, NM(104), SITE(28629)); ({ const Value t45103[] = {Value((num(add(i0_25892, Value(e_25909))) * num(dx_25895))), z_25891, add(Value(700.0), n3_25890)}; invoke(t45102, NM(42), SITE(28630), t45103, uint32_t(3)); }); }), 0.0), z_25891}; invoke(t45100, NM(524), SITE(28631), t45101, uint32_t(2)); }); }); });
}
// stripFronts 92512
Value f2906(Value K2_26559) { Globals& G = *now_; 
Value L5_26560 = get(K2_26559, NM(207), SITE(29395)); Value d_26561 = get(L5_26560, NM(65), SITE(29396));
(void)({ const Value t46386[] = {K2_26559, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2907, "", 7, {L5_26560, d_26561}, 2))}; call(G.cells2_2948, undefined, t46386, uint32_t(6)); });
(void)f454(K2_26559, made(SHAPE(513), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2914, "has", 1, {}, 2)), ({ const Value t46387[] = {Value(true)}; call(G.palmRow_2945, undefined, t46387, uint32_t(1)); })}));
return undefined;
}
// function 93325
Value w2933(const Call& c) { (void)c;   const Value c2_26678 = c.fn->held_()[0];   
return ({ const Value t46979 = c2_26678; invoke(t46979, NM(204), SITE(29679), nullptr, uint32_t(0)); });
}
// function 99818
Value w3039(const Call& c) { (void)c;   const Value c2_27415 = c.fn->held_()[0];  const Value t48473 = listOf(c[0]); Value x_27451 = element(t48473, 0.0); Value y_27452 = element(t48473, 1.0); Value e_27453 = c[1]; 
return ({ const Value t48474 = c2_27415; const Value t48475 = element(t48474, (truthy(e_27453) ? TX(257) : TX(258))); ({ const Value t48476[] = {x_27451, y_27452}; call(t48475, t48474, t48476, uint32_t(2)); }); });
}
// pick 100260
Value w3060(const Call& c) { (void)c;   const Value r4_27660 = c.fn->held_()[0]; const double i_27653 = num(c.fn->held_()[1]);  Value l_27675 = c[0]; Value n3_27676 = c[1]; 
return element(l_27675, double(i32(({ Value t48903 = f3058(n3_27676, i_27653); (num(t48903) * num(lengthOf(l_27675, SITE(30884)))); })) | i32(0.0)));
}
// function 104259
Value w3221(const Call& c) { (void)c;   const Value c2_29025 = c.fn->held_()[0]; const Value PX_29029 = c.fn->held_()[1]; const double z_29034 = num(c.fn->held_()[2]); const double m3_29035 = num(c.fn->held_()[3]); const Value PY_29030 = c.fn->held_()[4]; const Value world_29028 = c.fn->held_()[5];  Value X_29074 = c[0]; Value i_29075 = c[1]; 
return ({ const Value t51960 = c2_29025; const Value t51961 = element(t51960, (truthy(i_29075) ? TX(257) : TX(258))); ({ const Value t51962[] = {({ const Value t51963[] = {X_29074, Value(z_29034)}; call(PX_29029, undefined, t51963, uint32_t(2)); }), Value((f3219(X_29074, PY_29030, world_29028, z_29034, m3_29035) + (0.35 * m3_29035)))}; call(t51961, t51960, t51962, uint32_t(2)); }); });
}
// lit8 105606
Value f3243(Value v_29254, Value mixc18_29223, Value tone3_29225, Value z_29214, Value L5_29224) { 
return ({ const Value t52224[] = {({ const Value t52225[] = {z_29214, ({ const Value t52226 = L5_29224; ({ const Value t52227[] = {v_29254}; invoke(t52226, NM(193), SITE(32780), t52227, uint32_t(1)); }); })}; call(tone3_29225, undefined, t52225, uint32_t(2)); }), get(L5_29224, NM(104), SITE(32781)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29224, NM(502), SITE(32782)))))))}; call(mixc18_29223, undefined, t52224, uint32_t(3)); });
}
// function 111598
Value w3316(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29941 = c.fn->held_()[0]; const double id_29945 = num(c.fn->held_()[1]); const Value L5_29944 = c.fn->held_()[2]; const Value z_29942 = c.fn->held_()[3]; const Value K2_29940 = c.fn->held_()[4];  Value c2_29963 = c[0]; Value dim15_29964 = c[1]; Value put7_29965 = c[2]; 
if (equal(get(o_29941, NM(152), SITE(33611)), TX(2246))) {
(void)({ const Value t53680[] = {G.SWOOSH_3489, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29945, 3.0)), Value(false)}; call(put7_29965, undefined, t53680, uint32_t(3)); });
} else {
if (equal(get(o_29941, NM(152), SITE(33612)), TX(1166))) {
{
(void)({ const Value t53681[] = {G.CONE_3491, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29965, undefined, t53681, uint32_t(2)); });
(void)({ const Value t53682 = c2_29963; invoke(t53682, NM(119), SITE(33613), nullptr, uint32_t(0)); });
(void)({ const Value t53683 = c2_29963; ({ const Value t53684[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3433)}; invoke(t53683, NM(275), SITE(33614), t53684, uint32_t(5)); }); });
(void)({ const Value t53686 = ({ const Value t53685[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29964, undefined, t53685, uint32_t(1)); }); set(c2_29963, NM(27), t53686, SITE(33615)); t53686; });
(void)({ const Value t53687 = c2_29963; invoke(t53687, NM(204), SITE(33616), nullptr, uint32_t(0)); });
(void)({ const Value t53688 = c2_29963; invoke(t53688, NM(291), SITE(33617), nullptr, uint32_t(0)); });
(void)({ const Value t53689[] = {G.AWNING_3490, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29965, undefined, t53689, uint32_t(2)); });
}
}
}
if ((less(get(L5_29944, NM(65), SITE(33618)), Value(0.01), 1) && equal(get(o_29941, NM(152), SITE(33619)), TX(2247)))) {
{
double px3_29966 = ({ double t53690 = (1.6 * num(add(z_29942, get(K2_29940, NM(517), SITE(33620))))); (t53690 / num(get(K2_29940, NM(116), SITE(33621)))); });
(void)({ const Value t53693 = ({ const Value t53691 = K2_29940; ({ const Value t53692[] = {G.WARM18_3435, Value((0.9 * num(get(L5_29944, NM(65), SITE(33622)))))}; invoke(t53691, NM(479), SITE(33623), t53692, uint32_t(2)); }); }); set(c2_29963, NM(27), t53693, SITE(33624)); t53693; });
{ double x_29967 = (-4.0);
for (; (x_29967 <= 4.0); (void)(x_29967 = (x_29967 + 0.8))) {
(void)({ const Value t53695 = c2_29963; ({ const Value t53696[] = {Value(x_29967), Value(2.62), Value(px3_29966), Value(px3_29966)}; invoke(t53695, NM(46), SITE(33625), t53696, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tar2 111635
Value f3322(Value K2_29999) { Globals& G = *now_; 
if (truthy(({ const bool t53733 = !truthy(({ const Value t53732[] = {K2_29999, TX(486)}; call(G.either_3468, undefined, t53732, uint32_t(2)); })); t53733 ? Value(t53733) : get(K2_29999, NM(528), SITE(33671)); }))) {
return undefined;
}
const Value t53734 = K2_29999; needObject(t53734); Value world_30000 = get(t53734, NM(515), SITE(33672)); Value box11_30001 = get(t53734, NM(488), SITE(33673)); Value right3_30002 = get(t53734, NM(526), SITE(33674)); Value PX_30003 = get(t53734, NM(523), SITE(33675)); Value f3_30004 = get(t53734, NM(116), SITE(33676)); Value dz_30005 = get(t53734, NM(517), SITE(33677)); Value s2_30006 = get(t53734, NM(103), SITE(33678)); Value z_30007 = add(get(K2_29999, NM(1601), SITE(33679)), Value(3.6)); double m3_30008 = (num(f3_30004) / num(add(z_30007, dz_30005))); double G23_30009 = 7.4; double a2_30010 = (std::floor(((num(s2_30006) - (({ Value t53736 = ({ const Value t53735[] = {s2_30006, z_30007}; call(PX_30003, undefined, t53735, uint32_t(2)); }); (num(t53736) - num(get(box11_30001, NM(7), SITE(33680)))); }) / m3_30008)) / G23_30009)) - 1.0); double b_30011 = (std::ceil((num(add(s2_30006, Value(((num(right3_30002) - num(({ const Value t53737[] = {s2_30006, z_30007}; call(PX_30003, undefined, t53737, uint32_t(2)); }))) / m3_30008)))) / G23_30009)) + 1.0);
{ Box* i_30012 = box(Value(a2_30010));
for (bool t53738 = false;; t53738 = true) { if (t53738) { i_30012 = box(i_30012->v); (i_30012->v = Value((num(i_30012->v) + 1.0)));
 } if (!less(i_30012->v, Value(b_30011), 2)) break;
{
double X_30013 = (num(i_30012->v) * G23_30009); Value t_30016 = ({ const Value t53739[] = {K2_29999, Value(X_30013), Value((X_30013 + 9.0))}; call(G.homeAt_996, undefined, t53739, uint32_t(3)); });
if (((!truthy(t_30016) || !truthy(({ const Value t53740 = K2_29999; ({ const Value t53741[] = {Value(X_30013), Value(20.0)}; invoke(t53740, NM(530), SITE(33681), t53741, uint32_t(2)); }); }))) || ({ Value t53744 = f3323(0.0, world_30000, i_30012); less(t53744, Value((equal(get(({ const Value t53742 = world_30000; ({ const Value t53743[] = {Value(X_30013), Value(12.0)}; invoke(t53742, NM(81), SITE(33682), t53743, uint32_t(2)); }); }), NM(623), SITE(33683)), TX(2248)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_30017 = ({ Value t53745 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1738), TX(138), TX(187)}); element(t53745, double(i32((f3324(1.0, i_30012, world_30000) * 10.0)) | i32(0.0))); });
(void)({ const Value t53746[] = {K2_29999, made(SHAPE(521), {k_30017, Value(X_30013), Value((less(f3323(2.0, world_30000, i_30012), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53747 = G.COATS5_3450; element(t53747, double(i32((f3324(3.0, i_30012, world_30000) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_30007, Value(function(w3325, "", 1, {world_30000}, 2))}; call(G.park_3449, undefined, t53746, uint32_t(4)); });
}
} }
return undefined;
}
Value w3322(const Call& c) { (void)c;  return Value(f3322(c[0])); }
// much2 115323
Value w3389(const Call& c) { (void)c;      
return Value(1.0);
}
// function 117729
Value w3499(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31318 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const Value thing2_31320 = c.fn->held_()[2]; const Value r4_31395 = c.fn->held_()[3]; const Value busy3_31315 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value i_31394 = c.fn->held_()[6]; const Value Q6_31309 = c.fn->held_()[7];   
if (!f3478(Value(X_31396), Value(43.0), undefined, K2_31308, Q6_31309)) {
return undefined;
}
(void)f3481(TX(2021), Value(X_31396), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3731, seen4_31318, K2_31308, Q6_31309);
if (less(({ const Value t57089[] = {Value(21.0)}; call(r4_31395, undefined, t57089, uint32_t(1)); }), busy3_31315, 0)) {
(void)f3463(K2_31308, Value((X_31396 - 0.4)), Value(42.9), ({ Obj* t57090 = object(4); copyInto(t57090, f3460(Value(std::floor((num(({ const Value t57091[] = {Value(22.0)}; call(r4_31395, undefined, t57091, uint32_t(1)); })) * 1000000.0))))); t57090->put(NM(361), ({ Value t57093 = listed({TX(1324), TX(1467), TX(1468), TX(1324)}); element(t57093, double(i32((num(({ const Value t57092[] = {Value(23.0)}; call(r4_31395, undefined, t57092, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57090->put(NM(370), Value(1.0)); t57090->put(NM(80), i_31394); Value{t57090}; }), MISSING);
}
if (({ Value t57095 = ({ const Value t57094[] = {Value(24.0)}; call(r4_31395, undefined, t57094, uint32_t(1)); }); less(t57095, Value((num(busy3_31315) * 0.5)), 0); })) {
(void)f3463(K2_31308, Value((X_31396 + 0.5)), Value(42.9), ({ Obj* t57096 = object(4); copyInto(t57096, f3460(Value(std::floor((num(({ const Value t57097[] = {Value(25.0)}; call(r4_31395, undefined, t57097, uint32_t(1)); })) * 1000000.0))))); t57096->put(NM(361), TX(1468)); t57096->put(NM(370), Value((-1.0))); t57096->put(NM(80), add(i_31394, Value(4.0))); Value{t57096}; }), MISSING);
}
return undefined;
}
// look 117744
Value w3507(const Call& c) { (void)c;     Value id_31420 = c[0]; 
return ({ Obj* t57104 = object(6); copyInto(t57104, f3460(id_31420)); t57104->put(NM(590), ({ Value t57105 = listed({TX(2320), TX(2321), TX(2306)}); element(t57105, Jmod(num(id_31420), 3.0)); })); t57104->put(NM(151), Value(0.0)); t57104->put(NM(788), Value(0.0)); t57104->put(NM(790), Value(0.0)); t57104->put(NM(152), Value(0.97)); Value{t57104}; });
}
// function 118609
Value w3598(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32024 = c.fn->held_()[0]; const double u_32025 = num(c.fn->held_()[1]);  Value v_32027 = c[0]; Value i_32028 = c[1]; 
return ({ const Value t58778[] = {v_32027, element(q2_32024, i_32028), Value(u_32025)}; call(G.mix3_265, undefined, t58778, uint32_t(3)); });
}
// flash2 119211
Value f3656(Value K2_32437) { Globals& G = *now_; 
const Value t59408 = K2_32437; needObject(t59408); Value w_32438 = get(t59408, NM(515), SITE(37076)); Value time_32439 = get(t59408, NM(507), SITE(37077)); Value s2_32440 = get(t59408, NM(103), SITE(37078)); Value c2_32441 = get(t59408, NM(186), SITE(37079)); Value L5_32442 = get(t59408, NM(207), SITE(37080)); Value f3_32443 = get(t59408, NM(116), SITE(37081)); Value dz_32444 = get(t59408, NM(517), SITE(37082)); Value e_32445 = f3636(get(w_32438, NM(516), SITE(37083)), TX(2355), time_32439);
if (!truthy(e_32445)) {
return undefined;
}
Value m3_32446 = ({ const Value t59409 = G.kept10_3767; ({ const Value t59410[] = {w_32438}; invoke(t59409, NM(75), SITE(37084), t59410, uint32_t(1)); }); });
if (!truthy(m3_32446)) {
(void)({ const Value t59411 = G.kept10_3767; ({ const Value t59412[] = {w_32438, (m3_32446 = Value(object()))}; invoke(t59411, NM(76), SITE(37085), t59412, uint32_t(2)); }); });
}
if (({ Value t59416 = ({ Value t59414; t59414 = ({ const Value t59415 = get(m3_32446, NM(399), SITE(37086)); if (t59415.none()) goto L59413; get(t59415, NM(126), SITE(37087)); }); L59413: t59414; }); !equal(t59416, get(e_32445, NM(126), SITE(37088))); })) {
(void)({ Value t59420 = m3_32446; ({ const Value t59419 = made(SHAPE(588), {get(e_32445, NM(126), SITE(37089)), add(s2_32440, Value(((num(({ const Value t59417 = e_32445; ({ const Value t59418[] = {Value(4.0)}; invoke(t59417, NM(61), SITE(37090), t59418, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59420, NM(399), t59419, SITE(37091)); t59419; }); });
}
Value X_32447 = get(get(m3_32446, NM(399), SITE(37092)), NM(481), SITE(37093)); double z_32448 = 3300.0; Value x_32449 = ({ const Value t59421 = K2_32437; ({ const Value t59422[] = {X_32447, Value(z_32448)}; invoke(t59421, NM(523), SITE(37094), t59422, uint32_t(2)); }); }); Value y_32450 = ({ const Value t59423 = K2_32437; ({ const Value t59424[] = {({ const Value t59425 = get(K2_32437, NM(104), SITE(37095)); ({ const Value t59426[] = {X_32447, Value(z_32448)}; invoke(t59425, NM(81), SITE(37096), t59426, uint32_t(2)); }); }), Value(z_32448)}; invoke(t59423, NM(524), SITE(37097), t59424, uint32_t(2)); }); }); double k_32451 = (num(f3_32443) / num(add(Value(z_32448), dz_32444))); Value t_32452 = get(e_32445, NM(174), SITE(37098));
if ((std::fabs((num(X_32447) - num(s2_32440))) > 5000.0)) {
return undefined;
}
if (less(t_32452, Value(0.5), 0)) {
{
double a2_32456 = (less(t_32452, Value(0.06), 0) ? (num(t_32452) / 0.06) : std::exp(((-(num(t_32452) - 0.06)) * 8.0)));
(void)({ const Value t59427[] = {c2_32441, x_32449, Value((num(y_32450) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32456)}; call(G.lamp6_3769, undefined, t59427, uint32_t(6)); });
(void)({ const Value t59428[] = {c2_32441, x_32449, Value((num(y_32450) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32456)}; call(G.dot2_3770, undefined, t59428, uint32_t(6)); });
}
}
Value col_32453 = ({ const Value t59429[] = {({ const Value t59430 = L5_32442; ({ const Value t59431[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59430, NM(193), SITE(37099), t59431, uint32_t(1)); }); }), get(L5_32442, NM(104), SITE(37100)), Value(0.1)}; call(G.mixc3_2579, undefined, t59429, uint32_t(3)); }); double V5_32454 = (34.0 + (16.0 * num(({ const Value t59432 = e_32445; ({ const Value t59433[] = {Value(5.0)}; invoke(t59432, NM(61), SITE(37101), t59433, uint32_t(1)); }); })))); double g_32455 = 1.62;
{ Box* i_32457 = box(Value(0.0));
for (bool t59434 = false;; t59434 = true) { if (t59434) { i_32457 = box(i_32457->v); (i_32457->v = Value((num(i_32457->v) + 1.0)));
 } if (!less(i_32457->v, Value(60.0), 0)) break;
{
double v_32459 = (V5_32454 * (0.35 + (0.65 * num(f3657(1.0, w_32438, e_32445, i_32457))))); double a2_32460 = (0.72 + (0.24 * (num(f3657(2.0, w_32438, e_32445, i_32457)) - 0.5))); double d_32461 = (truthy(double(i32(num(i_32457->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32462 = ({ double t59435 = ((v_32459 * std::sin(a2_32460)) * num(t_32452)); (t59435 - (((g_32455 / 2.0) * num(t_32452)) * num(t_32452))); });
if ((h4_32462 < 0.0)) {
continue;
}
double o_32463 = ({ double t59436 = (((v_32459 * std::cos(a2_32460)) * num(t_32452)) * d_32461); (t59436 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3657(3.0, w_32438, e_32445, i_32457)), 2.0)))))); });
(void)({ const Value t59438 = ({ const Value t59437[] = {col_32453, Value((0.5 * (1.0 - ((0.5 * num(t_32452)) / 60.0))))}; call(G.css2_2578, undefined, t59437, uint32_t(2)); }); set(c2_32441, NM(27), t59438, SITE(37102)); t59438; });
double q2_32464 = (1.1 + (num(t_32452) * 0.03));
(void)({ const Value t59439 = c2_32441; ({ const Value t59440[] = {Value((num(add(x_32449, Value((o_32463 * k_32451)))) - (q2_32464 / 2.0))), Value(((num(y_32450) - (h4_32462 * k_32451)) - (q2_32464 / 2.0))), Value(q2_32464), Value(q2_32464)}; invoke(t59439, NM(46), SITE(37103), t59440, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 121510
Value w3750(const Call& c) { (void)c;   const Value c2_33190 = c.fn->held_()[0];  Value p_33200 = c[0]; Value e_33201 = c[1]; 
return ({ const Value t61121 = c2_33190; const Value t61122 = element(t61121, (truthy(e_33201) ? TX(257) : TX(258))); ({ const Value t61123[] = {element(p_33200, 0.0), element(p_33200, 1.0)}; call(t61122, t61121, t61123, uint32_t(2)); }); });
}
// function 123570
Value w3860(const Call& c) { (void)c;     Value v_34058 = c[0]; 
return Value((num(v_34058) * 0.85));
}
// function 124459
Value w3956(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34668 = c[0]; Value P15_34669 = c[1]; Value r4_34670 = c[2]; Value i_34671 = c[3]; Value G23_34672 = c[4]; Value X_34673 = c[5]; 
double n3_34674 = ((std::fabs(num(i_34671)) * 3.0) + 1.0);
if (less(({ const Value t64578[] = {Value(1.0)}; call(r4_34670, undefined, t64578, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64579 = P15_34669; ({ const Value t64580[] = {Value(0.0), Value(0.0), G23_34672, Value(2.0), ({ const Value t64582 = ({ const Value t64581[] = {K3_34668}; call(G.near6_3195, undefined, t64581, uint32_t(1)); }); ({ const Value t64583[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64582, undefined, t64583, uint32_t(1)); }); })}; invoke(t64579, NM(488), SITE(39890), t64580, uint32_t(5)); }); });
(void)({ const Value t64584 = P15_34669; ({ const Value t64585[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G23_34672) - 0.1)), Value(2.5)}), listed({add(G23_34672, Value(0.2)), Value(2.0)})}), ({ const Value t64587 = ({ const Value t64586[] = {K3_34668}; call(G.near6_3195, undefined, t64586, uint32_t(1)); }); ({ const Value t64588[] = {element(G.TILE5_4024, 0.0)}; call(t64587, undefined, t64588, uint32_t(1)); }); })}; invoke(t64584, NM(487), SITE(39891), t64585, uint32_t(2)); }); });
(void)({ const Value t64589[] = {K3_34668, P15_34669, Value(4.0), Value(6.5), TX(2441), ({ const Value t64590[] = {Value(n3_34674), Value(6.0)}; call(G.mod2_3982, undefined, t64590, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3969, undefined, t64589, uint32_t(8)); });
(void)({ const Value t64591[] = {K3_34668, P15_34669, Value(9.6), Value(6.0), TX(2479), ({ const Value t64592[] = {Value((n3_34674 + 1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t64592, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3969, undefined, t64591, uint32_t(8)); });
(void)({ const Value t64593 = P15_34669; ({ const Value t64594[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64596 = ({ const Value t64595[] = {K3_34668}; call(G.near6_3195, undefined, t64595, uint32_t(1)); }); ({ const Value t64597[] = {element(G.WOOD5_4025, 1.0)}; call(t64596, undefined, t64597, uint32_t(1)); }); })}; invoke(t64593, NM(488), SITE(39892), t64594, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64598[] = {Value(1.0)}; call(r4_34670, undefined, t64598, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3953(K3_34668, P15_34669, 0.4, (num(G23_34672) - 0.8), n3_34674, X_34673);
}
} else {
{
(void)f3947(K3_34668, P15_34669, 0.0, (num(G23_34672) * 0.5), n3_34674, X_34673, undefined);
(void)({ double t64599 = (num(G23_34672) * 0.5); f3947(K3_34668, P15_34669, t64599, (num(G23_34672) * 0.5), (n3_34674 + 1.0), X_34673, undefined); });
}
}
}
return undefined;
}
// function 124474
Value w3957(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34675 = c[0]; Value P15_34676 = c[1]; Value r4_34677 = c[2]; Value i_34678 = c[3]; Value G23_34679 = c[4]; Value X_34680 = c[5]; 
double n3_34681 = std::fabs(num(i_34678));
if (less(({ const Value t64600[] = {Value(1.0)}; call(r4_34677, undefined, t64600, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64601[] = {K3_34675, P15_34676, Value((num(G23_34679) * 0.4)), Value(7.0), TX(2479), ({ const Value t64602[] = {Value(n3_34681), Value(6.0)}; call(G.mod2_3982, undefined, t64602, uint32_t(2)); })}; call(G.grow2_3969, undefined, t64601, uint32_t(6)); });
(void)({ const Value t64603[] = {K3_34675, P15_34676, Value((num(G23_34679) * 0.78)), Value(2.0)}; call(G.lantern_4030, undefined, t64603, uint32_t(4)); });
(void)({ const Value t64604 = P15_34676; ({ const Value t64605[] = {({ Arr* t64606 = array(3); t64606->push(listed({listed({Value(0.0), Value(0.5)}), listed({G23_34679, Value(0.5)})})); t64606->push(listed({listed({Value(0.0), Value(1.0)}), listed({G23_34679, Value(1.0)})})); spread(t64606, ({ const Value t64607 = global(NM(122), SITE(39893)); ({ const Value t64608[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3958, "", 2, {G23_34679}, 2))}; invoke(t64607, NM(123), SITE(39894), t64608, uint32_t(2)); }); })); Value{t64606}; }), ({ const Value t64610 = ({ const Value t64609[] = {K3_34675}; call(G.near6_3195, undefined, t64609, uint32_t(1)); }); ({ const Value t64611[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64610, undefined, t64611, uint32_t(1)); }); }), Value(1.3)}; invoke(t64604, NM(210), SITE(39895), t64605, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64612[] = {Value(1.0)}; call(r4_34677, undefined, t64612, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64613[] = {K3_34675, P15_34676, Value(0.6), Value((num(G23_34679) - 1.4)), Value(n3_34681)}; call(G.storehouse_4035, undefined, t64613, uint32_t(5)); });
} else {
(void)f3951(K3_34675, P15_34676, 0.2, (num(G23_34679) - 0.5), n3_34681, X_34680);
}
}
return undefined;
}
// function 124585
Value w3963(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34701 = c.fn->held_()[0]; const double a2_34702 = num(c.fn->held_()[1]); const double h4_34712 = num(c.fn->held_()[2]); const double bh_34715 = num(c.fn->held_()[3]); const double w_34703 = num(c.fn->held_()[4]); const Value K2_34700 = c.fn->held_()[5]; const double on14_34714 = num(c.fn->held_()[6]);  Value q2_34722 = c[0]; Value e_34723 = c[1]; 
return ({ const Value t64735 = P15_34701; ({ const Value t64736[] = {Value((a2_34702 - 0.1)), Value(((h4_34712 - 0.06) - ((num(add(e_34723, Value(1.0))) * bh_34715) / 3.0))), Value((w_34703 + 0.2)), Value(((bh_34715 / 3.0) + 0.02)), ({ const Value t64737[] = {K2_34700, q2_34722, Value(on14_34714)}; call(G.lit6_3930, undefined, t64737, uint32_t(3)); }), Value(false)}; invoke(t64735, NM(488), SITE(39946), t64736, uint32_t(6)); }); });
}
// signal 124693
Value f3965(Value K2_34749, Value P15_34750, double a2_34751, double kind3_34752, Value s2_34753) { Globals& G = *now_; 
Value f3_34754 = ({ const Value t64865[] = {K2_34749}; call(G.near6_3195, undefined, t64865, uint32_t(1)); }); Value st6_34755 = ({ const Value t64871 = ({ Value t64867; t64867 = ({ const Value t64868 = get(K2_34749, NM(515), SITE(40001)); const Value t64869 = get(t64868, NM(1781), SITE(40002)); if (t64869.none()) goto L64866; ({ const Value t64870[] = {get(K2_34749, NM(103), SITE(40003)), s2_34753}; call(t64869, t64868, t64870, uint32_t(2)); }); }); L64866: t64867; }); !t64871.none() ? t64871 : Value(0.0); });
if (!truthy(kind3_34752)) {
{
(void)({ const Value t64872 = P15_34750; ({ const Value t64873[] = {listed({listed({listed({Value(a2_34751), Value(0.0)}), listed({Value(a2_34751), Value(5.7)})}), listed({listed({Value(a2_34751), Value(5.5)}), listed({Value((a2_34751 + 2.6)), Value(5.7)})})}), ({ const Value t64874[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34754, undefined, t64874, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34750, NM(302), SITE(40004))))))}; invoke(t64872, NM(210), SITE(40005), t64873, uint32_t(3)); }); });
(void)({ const Value t64875 = P15_34750; ({ const Value t64876[] = {Value((a2_34751 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64877[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34754, undefined, t64877, uint32_t(1)); })}; invoke(t64875, NM(488), SITE(40006), t64876, uint32_t(5)); }); });
(void)({ const Value t64878 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64879[] = {Value(function(w3966, "", 2, {Value(a2_34751), st6_34755, P15_34750, K2_34749, f3_34754}, 2))}; invoke(t64878, NM(21), SITE(40007), t64879, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64880 = P15_34750; ({ const Value t64881[] = {listed({listed({listed({Value(a2_34751), Value(0.0)}), listed({Value(a2_34751), Value(3.3)})})}), ({ const Value t64882[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34754, undefined, t64882, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34750, NM(302), SITE(40008))))))}; invoke(t64880, NM(210), SITE(40009), t64881, uint32_t(3)); }); });
(void)({ const Value t64883 = P15_34750; ({ const Value t64884[] = {Value((a2_34751 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64885[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34754, undefined, t64885, uint32_t(1)); })}; invoke(t64883, NM(488), SITE(40010), t64884, uint32_t(5)); }); });
bool go4_34760 = equal(st6_34755, Value(0.0));
(void)({ const Value t64886 = P15_34750; ({ const Value t64887[] = {Value((a2_34751 - 0.15)), Value((go4_34760 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64888 = K2_34749; ({ const Value t64889[] = {(go4_34760 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64888, NM(479), SITE(40011), t64889, uint32_t(1)); }); }), Value(false)}; invoke(t64886, NM(488), SITE(40012), t64887, uint32_t(6)); }); });
(void)({ const Value t64890[] = {K2_34749, ({ const Value t64891 = P15_34750; ({ const Value t64892[] = {Value(a2_34751)}; invoke(t64891, NM(481), SITE(40013), t64892, uint32_t(1)); }); }), ({ const Value t64893 = P15_34750; ({ const Value t64894[] = {Value((go4_34760 ? 2.7 : 3.1))}; invoke(t64893, NM(485), SITE(40014), t64894, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34750, NM(302), SITE(40015))))), (go4_34760 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64895[] = {K2_34749}; call(G.eve3_3928, undefined, t64895, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t64890, uint32_t(6)); });
}
}
return undefined;
}
// gamehall 124902
Value f3985(Value K2_34912, Value i_34913, Value T6_34914) { Globals& G = *now_; 
Value P15_34915 = ({ const Value t65338[] = {K2_34912, T6_34914}; call(G.at10_4036, undefined, t65338, uint32_t(2)); }); const Value t65339 = K2_34912; needObject(t65339); Value L5_34916 = get(t65339, NM(207), SITE(40199)); Value f3_34917 = ({ const Value t65340[] = {K2_34912}; call(G.near6_3195, undefined, t65340, uint32_t(1)); }); Value s2_34918 = get(i_34913, NM(516), SITE(40200)); Value q2_34919 = ({ Value t65342 = G.BAND_3915; element(t65342, ({ const Value t65341[] = {s2_34918, Value(7.0)}; call(G.mod2_3982, undefined, t65341, uint32_t(2)); })); }); Value q22_34920 = ({ Value t65344 = G.BAND_3915; element(t65344, ({ const Value t65343[] = {add(s2_34918, Value(3.0)), Value(7.0)}; call(G.mod2_3982, undefined, t65343, uint32_t(2)); })); });
(void)({ const Value t65345 = P15_34915; ({ const Value t65346[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65347[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34917, undefined, t65347, uint32_t(1)); })}; invoke(t65345, NM(488), SITE(40201), t65346, uint32_t(5)); }); });
(void)({ const Value t65348 = P15_34915; ({ const Value t65349[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65350[] = {K2_34912, q2_34919, Value(0.9)}; call(G.lit6_3930, undefined, t65350, uint32_t(3)); })}; invoke(t65348, NM(488), SITE(40202), t65349, uint32_t(5)); }); });
(void)({ const Value t65351 = P15_34915; ({ const Value t65352[] = {TX(2525), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65353 = K2_34912; ({ const Value t65354[] = {G.WHITE25_3908, Value(0.97)}; invoke(t65353, NM(479), SITE(40203), t65354, uint32_t(2)); }); })}; invoke(t65351, NM(39), SITE(40204), t65352, uint32_t(5)); }); });
(void)({ const Value t65355 = P15_34915; ({ const Value t65356[] = {({ Value t65358 = listed({TX(2484), TX(2526), TX(2527)}); element(t65358, ({ const Value t65357[] = {s2_34918, Value(3.0)}; call(G.mod2_3982, undefined, t65357, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65359 = K2_34912; ({ const Value t65360[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65359, NM(479), SITE(40205), t65360, uint32_t(2)); }); })}; invoke(t65355, NM(39), SITE(40206), t65356, uint32_t(5)); }); });
(void)({ const Value t65361 = P15_34915; ({ const Value t65362[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65363 = K2_34912; ({ const Value t65364[] = {({ const Value t65365 = K2_34912; ({ const Value t65366[] = {({ const Value t65367 = L5_34916; ({ const Value t65368[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65367, NM(193), SITE(40207), t65368, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65369[] = {K2_34912}; call(G.eve3_3928, undefined, t65369, uint32_t(1)); })))))}; invoke(t65365, NM(480), SITE(40208), t65366, uint32_t(3)); }); })}; invoke(t65363, NM(479), SITE(40209), t65364, uint32_t(1)); }); })}; invoke(t65361, NM(488), SITE(40210), t65362, uint32_t(5)); }); });
(void)({ const Value t65370 = P15_34915; ({ const Value t65371[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65372[] = {K2_34912, q22_34920, Value(0.7)}; call(G.lit6_3930, undefined, t65372, uint32_t(3)); })}; invoke(t65370, NM(488), SITE(40211), t65371, uint32_t(5)); }); });
Value l_34921 = Value(array());
{ double e_34923 = 0.0;
for (; (e_34923 <= 26.0); (e_34923 = (e_34923 + 1.0))) {
(void)({ const Value t65374 = l_34921; ({ const Value t65375[] = {listed({Value(((-19.0) + ((e_34923 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65374, NM(2), SITE(40212), t65375, uint32_t(1)); }); });
} }
(void)({ const Value t65376[] = {K2_34912, P15_34915, l_34921, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65377[] = {K2_34912}; call(G.eve3_3928, undefined, t65377, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3258, undefined, t65376, uint32_t(6)); });
Value l2_34922 = Value(array());
{ double e_34924 = 0.0;
for (; (e_34924 <= 14.0); (e_34924 = (e_34924 + 1.0))) {
(void)({ const Value t65379 = l2_34922; ({ const Value t65380[] = {listed({Value(((-8.0) + ((e_34924 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65379, NM(2), SITE(40213), t65380, uint32_t(1)); }); });
} }
(void)({ const Value t65381[] = {K2_34912, P15_34915, l2_34922, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65382[] = {K2_34912}; call(G.eve3_3928, undefined, t65382, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3258, undefined, t65381, uint32_t(6)); });
(void)({ const Value t65383[] = {K2_34912, P15_34915, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34919}; call(G.pole2_4042, undefined, t65383, uint32_t(8)); });
(void)({ const Value t65384[] = {K2_34912, P15_34915, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(647), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3934, undefined, t65384, uint32_t(9)); });
(void)({ const Value t65385[] = {K2_34912, P15_34915, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2528), q22_34920}; call(G.plate5_3934, undefined, t65385, uint32_t(8)); });
{ double e_34925 = 0.0;
for (; (e_34925 < 5.0); (e_34925 = (e_34925 + 1.0))) {
if (less(({ const Value t65387 = T6_34914; ({ const Value t65388[] = {Value((10.0 + e_34925))}; invoke(t65387, NM(61), SITE(40214), t65388, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65389[] = {K2_34912, Value(({ double t65390 = (num(get(i_34913, NM(103), SITE(40215))) - 15.0); (t65390 + (e_34925 * 6.4)); })), Value((num(get(i_34913, NM(522), SITE(40216))) - 4.0)), ({ Value t65392 = listed({TX(2439), TX(2440), TX(139), TX(2442), TX(137)}); element(t65392, ({ const Value t65391[] = {add(s2_34918, Value((e_34925 * 3.0))), Value(5.0)}; call(G.mod2_3982, undefined, t65391, uint32_t(2)); })); }), Value((truthy(double(i32(e_34925) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34918, Value(e_34925))}; call(G.park3_4039, undefined, t65389, uint32_t(6)); });
}
} }
return undefined;
}
Value w3985(const Call& c) { (void)c;  return Value(f3985(c[0], c[1], c[2])); }
// r4 125186
Value f4005(double n3_35131, double s2_35123) { Globals& G = *now_; 
return ({ const Value t66081[] = {Value(s2_35123), Value(n3_35131), Value(83.0)}; call(G.hash_268, undefined, t66081, uint32_t(3)); });
}
// function 129499
Value w4063(const Call& c) { (void)c;   const Value kind3_35598 = c.fn->held_()[0];  Value q2_35614 = c[0]; 
return ({ const Value t67023 = element(q2_35614, kind3_35598); truthy(t67023) ? t67023 : Value(0.0); });
}
// vines2 129523
Value f4070(Value sc_35660, Value X_35661, Value z_35662, Value side8_35663) { Globals& G = *now_; 
Value w_35664 = get(sc_35660, NM(4), SITE(41107));
if ((!equal(get(get(w_35664, NM(104), SITE(41108)), NM(80), SITE(41109)), TX(49)) || less(z_35662, Value(260.0), 0))) {
return null;
}
Value n3_35665 = ({ const Value t67061[] = {z_35662}; call(G.rowOf2_4189, undefined, t67061, uint32_t(1)); }); Value Q6_35666 = element(G.Z4_4184, n3_35665); Value W9_35667 = element(G.PANEL2_4197, Q6_35666);
if (!truthy(W9_35667)) {
return null;
}
double i_35668 = std::floor((num(X_35661) / num(W9_35667))); double k_35669 = (i_35668 + (less(side8_35663, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); Value R6_35671 = ({ const Value t67062 = w_35664; ({ const Value t67063[] = {Value(({ double t67064 = (i_35668 * num(W9_35667)); (t67064 + (num(W9_35667) / 2.0)); })), Value(function(w4072, "", 1, {}, 2))}; invoke(t67062, NM(267), SITE(41110), t67063, uint32_t(2)); }); });
if (((!truthy(R6_35671) || ({ Value t67065 = f4071(0.0, w_35664, k_35669, n3_35665); less(t67065, Value((equal(Q6_35666, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35661, Value(({ double t67066 = (i_35668 * num(W9_35667)); (t67066 + (num(W9_35667) * (0.82 + (0.18 * num(f4071(1.0, w_35664, k_35669, n3_35665)))))); })), 1))) {
return null;
}
double v_35672 = ({ double t67068 = (num(Q6_35666) - num(z_35662)); (t67068 / (num(Q6_35666) - num(({ Value t67067 = G.Z4_4184; element(t67067, add(n3_35665, Value(1.0))); })))); });
if ((equal(Q6_35666, Value(480.0)) ? ((v_35672 < 0.1) || (v_35672 > 0.6)) : (v_35672 < (0.1 + (0.22 * num(f4071(2.0, w_35664, k_35669, n3_35665))))))) {
return null;
}
return made(SHAPE(654), {({ const Value t67072 = f1178(({ const Value t67070 = ({ const Value t67069[] = {get(sc_35660, NM(560), SITE(41111))}; call(G.VINES_1110, undefined, t67069, uint32_t(1)); }); ({ const Value t67071[] = {Value(double(i32((num(f4071(3.0, w_35664, k_35669, n3_35665)) * 3.0)) | i32(0.0)))}; call(t67070, undefined, t67071, uint32_t(1)); }); }), undefined); ({ const Value t67073[] = {Value(function(w4073, "", 1, {}, 2))}; invoke(t67072, NM(16), SITE(41112), t67073, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35667) / 26.0)), Value(1.0), add(Value((((k_35669 + 50000.0) * 64.0) + 13.0)), n3_35665), Value((i_35668 * num(W9_35667))), Value(({ double t67074 = (i_35668 * num(W9_35667)); (t67074 + (num(W9_35667) * (0.82 + (0.18 * num(f4071(1.0, w_35664, k_35669, n3_35665)))))); }))});
}
// q2 129786
Value f4104(Value a2_35961, Value b__35962, Value c2_35963, Value d_35964, Value col_35965, Value L5_35935) { Globals& G = *now_; 
return ({ const Value t67476 = L5_35935; ({ const Value t67477[] = {a2_35961, b__35962, c2_35963, d_35964, col_35965, Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67476, NM(767), SITE(41360), t67477, uint32_t(10)); }); });
}
// function 130046
Value w4132(const Call& c) { (void)c;     Value e_36211 = c[0]; 
return get(get(e_36211, NM(1204), SITE(41759)), NM(61), SITE(41760));
}
// slab3 131333
Value f4341(Value T6_37538, Value sc_37539, Value L5_37540, Value i_37541, Value S44_37542) { Globals& G = *now_; 
const Value t70140 = T6_37538; needObject(t70140); Value a2_37543 = get(t70140, NM(60), SITE(43376)); Value box11_37544 = get(t70140, NM(488), SITE(43377)); Value m3_37545 = get(i_37541, NM(103), SITE(43378)); Value R6_37546 = ({ const Value t70141[] = {S44_37542}; call(G.rimOf_1181, undefined, t70141, uint32_t(1)); }); Value n3_37547 = lengthOf(R6_37546, SITE(43379)); double mid6_37550 = (num(({ Value t70142 = get(S44_37542, NM(1095), SITE(43380)); add(t70142, get(S44_37542, NM(1096), SITE(43381))); })) / 2.0);
if (truthy(get(S44_37542, NM(627), SITE(43382)))) {
{
Value y_37554 = ({ Value t70145 = ({ const Value t70143 = S44_37542; ({ const Value t70144[] = {Value(mid6_37550)}; invoke(t70143, NM(140), SITE(43383), t70144, uint32_t(1)); }); }); add(t70145, get(S44_37542, NM(174), SITE(43384))); }); Value r4_37555 = add(y_37554, get(S44_37542, NM(627), SITE(43385))); Value x02_37556 = add(m3_37545, get(S44_37542, NM(60), SITE(43386))); Value x12_37557 = add(m3_37545, get(S44_37542, NM(129), SITE(43387))); double N8_37558 = (less(element(get(S44_37542, NM(13), SITE(43388)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t70146(listed({listed({Value((num(get(S44_37542, NM(1095), SITE(43389))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37542, NM(1096), SITE(43390)), Value(0.3)), Value(0.84), Value(3.0)})})); t70146.next();) { const Value t70147 = listOf(t70146.now()); Value o_37561 = element(t70147, 0.0); Value k_37562 = element(t70147, 1.0); Value q2_37563 = element(t70147, 2.0);
{ double e_37564 = 0.0;
for (; (e_37564 < N8_37558); (e_37564 = (e_37564 + 1.0))) {
{
Value s2_37565 = ({ const Value t70149[] = {Value((num(x02_37556) - 0.3)), add(x12_37557, Value(0.3)), Value((e_37564 / N8_37558))}; call(G.mix3_265, undefined, t70149, uint32_t(3)); }); Value t_37566 = ({ const Value t70150[] = {Value((num(x02_37556) - 0.3)), add(x12_37557, Value(0.3)), Value(((e_37564 + 1.0) / N8_37558))}; call(G.mix3_265, undefined, t70150, uint32_t(3)); });
Value l_37567 = listed({({ const Value t70151[] = {s2_37565, o_37561, Value((num(y_37554) - 0.12))}; call(a2_37543, undefined, t70151, uint32_t(3)); }), ({ const Value t70152[] = {t_37566, o_37561, Value((num(y_37554) - 0.12))}; call(a2_37543, undefined, t70152, uint32_t(3)); }), ({ const Value t70153[] = {t_37566, Value(mid6_37550), r4_37555}; call(a2_37543, undefined, t70153, uint32_t(3)); }), ({ const Value t70154[] = {s2_37565, Value(mid6_37550), r4_37555}; call(a2_37543, undefined, t70154, uint32_t(3)); })});
(void)({ const Value t70155 = L5_37540; ({ Arr* t70156 = array(3); spread(t70156, (truthy(q2_37563) ? l_37567 : ({ const Value t70157 = l_37567; invoke(t70157, NM(59), SITE(43391), nullptr, uint32_t(0)); }))); t70156->push(f4343(({ const Value t70158[] = {get(S44_37542, NM(13), SITE(43392)), Value((num(k_37562) * f4344(add(Value(e_37564), q2_37563))))}; call(G.dim7_4295, undefined, t70158, uint32_t(2)); }), sc_37539)); t70156->push(Value(3.0)); const Value t70156r = invoke(t70155, NM(767), SITE(43393), t70156->a, uint32_t(t70156->n)); keep(t70156); t70156r; }); });
}
} }
}
for (Walk t70159(listed({listed({x02_37556, Value(0.92)}), listed({x12_37557, Value(0.72)})})); t70159.next();) { const Value t70160 = listOf(t70159.now()); Value x_37568 = element(t70160, 0.0); Value k_37569 = element(t70160, 1.0);
(void)({ const Value t70161 = L5_37540; ({ const Value t70162[] = {({ const Value t70163[] = {x_37568, get(S44_37542, NM(1095), SITE(43394)), y_37554}; call(a2_37543, undefined, t70163, uint32_t(3)); }), ({ const Value t70164[] = {x_37568, get(S44_37542, NM(1096), SITE(43395)), y_37554}; call(a2_37543, undefined, t70164, uint32_t(3)); }), ({ const Value t70165[] = {x_37568, Value(mid6_37550), Value((num(r4_37555) - 0.05))}; call(a2_37543, undefined, t70165, uint32_t(3)); }), ({ const Value t70166[] = {x_37568, Value(mid6_37550), Value((num(r4_37555) - 0.05))}; call(a2_37543, undefined, t70166, uint32_t(3)); }), ({ const Value t70167[] = {get(S44_37542, NM(452), SITE(43396)), k_37569}; call(G.dim7_4295, undefined, t70167, uint32_t(2)); }), Value(3.0)}; invoke(t70161, NM(767), SITE(43397), t70162, uint32_t(6)); }); });
}
}
} else {
{ double e_37570 = 1.0;
for (; ({ double t70169 = e_37570; (t70169 < (num(n3_37547) - 2.0)); }); (void)(e_37570 = (e_37570 + 2.0))) {
(void)({ const Value t70170 = L5_37540; ({ const Value t70171[] = {({ Value t70172 = element(R6_37546, (e_37570 + 2.0)); f4342(t70172, get(S44_37542, NM(174), SITE(43398)), a2_37543, m3_37545, S44_37542); }), ({ Value t70173 = element(R6_37546, (e_37570 + 1.0)); f4342(t70173, get(S44_37542, NM(174), SITE(43399)), a2_37543, m3_37545, S44_37542); }), ({ Value t70174 = element(R6_37546, e_37570); f4342(t70174, get(S44_37542, NM(174), SITE(43400)), a2_37543, m3_37545, S44_37542); }), ({ Value t70175 = element(R6_37546, 0.0); f4342(t70175, get(S44_37542, NM(174), SITE(43401)), a2_37543, m3_37545, S44_37542); }), f4343(get(S44_37542, NM(13), SITE(43402)), sc_37539), Value(3.0)}; invoke(t70170, NM(767), SITE(43403), t70171, uint32_t(6)); }); });
} }
}
{ double e_37571 = 1.0;
for (; ({ double t70177 = e_37571; (t70177 < (num(n3_37547) - 2.0)); }); (void)(e_37571 = (e_37571 + 2.0))) {
(void)({ const Value t70178[] = {T6_37538, L5_37540, m3_37545, listed({element(R6_37546, 0.0), element(R6_37546, e_37571), element(R6_37546, (e_37571 + 1.0)), element(R6_37546, (e_37571 + 2.0))}), Value(function(w4345, "", 2, {S44_37542}, 2)), get(S44_37542, NM(176), SITE(43404)), listed({get(S44_37542, NM(60), SITE(43405)), get(S44_37542, NM(129), SITE(43406)), get(S44_37542, NM(1095), SITE(43407)), get(S44_37542, NM(1096), SITE(43408))}), Value(((({ Value t70179 = get(S44_37542, NM(129), SITE(43409)); (num(t70179) - num(get(S44_37542, NM(60), SITE(43410)))); }) / 2.0) - 2.0))}; call(G.soffit_4300, undefined, t70178, uint32_t(8)); });
} }
{ double e_37574 = 0.0;
for (; less(Value(e_37574), n3_37547, 0); (e_37574 = (e_37574 + 1.0))) {
{
Value p_37575 = element(R6_37546, e_37574); Value q2_37576 = element(R6_37546, Jmod((e_37574 + 1.0), num(n3_37547))); Value k_37577 = ({ Value t70181 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t70181, Jmod(e_37574, 6.0)); });
(void)({ Value t70182 = get(S44_37542, NM(174), SITE(43411)); f4346(Value(0.0), t70182, get(S44_37542, NM(452), SITE(43412)), MISSING, S44_37542, mid6_37550, p_37575, q2_37576, L5_37540, a2_37543, m3_37545, k_37577); });
for (Walk t70183(listed({get(S44_37542, NM(49), SITE(43413)), get(S44_37542, NM(1097), SITE(43414))})); t70183.next();) { Value l_37587 = t70183.now();
if (truthy(l_37587)) {
(void)({ Value t70184 = element(l_37587, 1.0); Value t70185 = element(l_37587, 2.0); f4346(t70184, t70185, element(l_37587, 0.0), 0.02, S44_37542, mid6_37550, p_37575, q2_37576, L5_37540, a2_37543, m3_37545, k_37577); });
}
}
}
} }
for (Walk t70186(get(S44_37542, NM(1098), SITE(43415))); t70186.next();) { const Value t70187 = listOf(t70186.now()); Value x_37588 = element(t70187, 0.0); Value u_37589 = element(t70187, 1.0); Value c2_37590 = element(t70187, 2.0); Value w_37591 = element(t70187, 3.0);
{
Value y_37592 = ({ const Value t70188 = S44_37542; ({ const Value t70189[] = {Value(G.P13_4294)}; invoke(t70188, NM(140), SITE(43416), t70189, uint32_t(1)); }); });
if ((std::fabs((num(u_37589) - num(x_37588))) < 0.02)) {
(void)({ const Value t70190[] = {Value(({ Value t70191 = add(m3_37545, x_37588); (num(t70191) - (num(w_37591) / 2.0)); })), ({ Value t70192 = add(m3_37545, x_37588); add(t70192, Value((num(w_37591) / 2.0))); }), Value(({ double t70193 = G.P13_4294; (t70193 - (num(w_37591) / 2.0)); })), Value(({ double t70194 = G.P13_4294; (t70194 + (num(w_37591) / 2.0)); })), Value(0.15), y_37592, c2_37590}; call(box11_37544, undefined, t70190, uint32_t(7)); });
} else {
(void)({ const Value t70195[] = {L5_37540, a2_37543, listed({add(m3_37545, x_37588), Value(G.P13_4294), Value(0.15)}), listed({add(m3_37545, u_37589), Value(G.P13_4294), y_37592}), Value((num(w_37591) / 2.0)), c2_37590}; call(G.strut_4298, undefined, t70195, uint32_t(6)); });
}
if (truthy(get(S44_37542, NM(191), SITE(43417)))) {
(void)({ const Value t70196[] = {Value((({ Value t70197 = add(m3_37545, x_37588); (num(t70197) - (num(w_37591) / 2.0)); }) - 0.02)), add(({ Value t70198 = add(m3_37545, x_37588); add(t70198, Value((num(w_37591) / 2.0))); }), Value(0.02)), Value((({ double t70199 = G.P13_4294; (t70199 - (num(w_37591) / 2.0)); }) - 0.02)), Value((({ double t70200 = G.P13_4294; (t70200 + (num(w_37591) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37542, NM(191), SITE(43418)), 1.0), element(get(S44_37542, NM(191), SITE(43419)), 0.0)}; call(box11_37544, undefined, t70196, uint32_t(7)); });
}
}
}
return ({ const Value t70201 = S44_37542; ({ const Value t70202[] = {Value(mid6_37550)}; invoke(t70201, NM(140), SITE(43420), t70202, uint32_t(1)); }); });
}
// wet7 132185
double f4376(double y_37883, Value B14_37848) { Globals& G = *now_; 
return (less(get(B14_37848, NM(1831), SITE(43723)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70784[] = {Value(y_37883), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70784, uint32_t(3)); }))))));
}
// lit8 132311
Value f4394(Value c2_38040, Value tint4_38003) { 
return listed({Value(({ Value t71374 = element(c2_38040, 0.0); (num(t71374) * num(element(tint4_38003, 0.0))); })), Value(({ Value t71375 = element(c2_38040, 1.0); (num(t71375) * num(element(tint4_38003, 1.0))); })), Value(({ Value t71376 = element(c2_38040, 2.0); (num(t71376) * num(element(tint4_38003, 2.0))); }))});
}
// function 132480
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38220 = c.fn->held_()[0]; const Value s2_38218 = c.fn->held_()[1];  Value h4_38222 = c[0]; 
return Value((equal(get(h4_38222, NM(271), SITE(44014)), e_38220) && ({ double t71416 = std::fabs((num(get(h4_38222, NM(481), SITE(44015))) - num(s2_38218))); less(Value(t71416), add(get(({ const Value t71415[] = {h4_38222}; call(G.niche_1541, undefined, t71415, uint32_t(1)); }), NM(295), SITE(44016)), Value(0.7)), 0); })));
}
// cut3 135185
Value f4514(Value s2_38906, Value p_38894) { Globals& G = *now_; 
Value lo_38907 = Value(1000000000.0); Value hi_38908 = Value((-1000000000.0));
{ double i_38909 = 0.0;
for (; ({ double t72319 = i_38909; less(Value(t72319), lengthOf(p_38894, SITE(44369)), 0); }); (i_38909 = (i_38909 + 1.0))) {
{
Value q2_38910 = element(p_38894, i_38909); Value r4_38911 = element(p_38894, ({ double t72320 = (i_38909 + 1.0); Jmod(t72320, num(lengthOf(p_38894, SITE(44370)))); })); double d_38912 = ({ Value t72321 = element(r4_38911, 0.0); (num(t72321) - num(element(q2_38910, 0.0))); });
if ((std::fabs(d_38912) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38910, 0.0)) - num(s2_38906))) < 0.002)) {
{
(void)(lo_38907 = ({ const Value t72322[] = {lo_38907, element(q2_38910, 1.0), element(r4_38911, 1.0)}; call(G.min10_4418, undefined, t72322, uint32_t(3)); }));
(void)(hi_38908 = ({ const Value t72323[] = {hi_38908, element(q2_38910, 1.0), element(r4_38911, 1.0)}; call(G.max10_4419, undefined, t72323, uint32_t(3)); }));
}
}
continue;
}
}
double u_38913 = ((num(s2_38906) - num(element(q2_38910, 0.0))) / d_38912);
if (((u_38913 < (-0.000001)) || (u_38913 > (1.0 + 0.000001)))) {
continue;
}
Value o_38914 = ({ Value t72325 = element(q2_38910, 1.0); add(t72325, Value((({ Value t72324 = element(r4_38911, 1.0); (num(t72324) - num(element(q2_38910, 1.0))); }) * u_38913))); });
(void)(lo_38907 = ({ const Value t72326[] = {lo_38907, o_38914}; call(G.min10_4418, undefined, t72326, uint32_t(2)); }));
(void)(hi_38908 = ({ const Value t72327[] = {hi_38908, o_38914}; call(G.max10_4419, undefined, t72327, uint32_t(2)); }));
}
} }
return (({ Value t72328 = hi_38908; less(t72328, lo_38907, 3); }) ? listed({lo_38907, hi_38908}) : null);
}
// line10 135548
Value f4549(double s0_39259, Value s1_39260, Value f3_39261, double w_39262, Value c2_39263, bool seen4_39251, Value S03_39246, Value S110_39247, Value flat12_39244) { Globals& G = *now_; if (missing(w_39262)) w_39262 = 0.07; if (missing(c2_39263)) c2_39263 = G.WHITE29_4452; 
if (seen4_39251) {
{ double s2_39264 = Jmax(s0_39259, num(S03_39246));
for (; (s2_39264 < (Jmin(num(s1_39260), num(S110_39247)) - 0.01)); (void)(s2_39264 = (s2_39264 + 5.0))) {
{
double e_39265 = Jmin(Jmin((s2_39264 + 5.0), num(s1_39260)), num(S110_39247)); Value o_39266 = ({ const Value t72794[] = {Value(s2_39264)}; call(f3_39261, undefined, t72794, uint32_t(1)); }); Value q2_39267 = ({ const Value t72795[] = {Value(e_39265)}; call(f3_39261, undefined, t72795, uint32_t(1)); });
if ((equal(o_39266, null) || equal(q2_39267, null))) {
continue;
}
(void)({ const Value t72796[] = {Value(s2_39264), Value(e_39265), Value((num(o_39266) - w_39262)), add(o_39266, Value(w_39262)), c2_39263, Value(0.03), Value(3.0), Value((num(q2_39267) - w_39262)), add(q2_39267, Value(w_39262))}; call(flat12_39244, undefined, t72796, uint32_t(9)); });
}
} }
}
return undefined;
}
// H7 135636
Value f4554(double u_39348, Value g_39333) { 
return add(add(g_39333, Value(2.36)), Value((0.34 * (1.0 - (u_39348 * u_39348)))));
}
// P15 135617
Value f4557(Value e_39367, double x_39368, double o_39369, double y_39370, Value a2_39315, Value m3_39319) { 
return ({ const Value t72949[] = {add(add(m3_39319, element(e_39367, 0.0)), Value(x_39368)), add(element(e_39367, 1.0), Value(o_39369)), add(element(e_39367, 2.0), Value(y_39370))}; call(a2_39315, undefined, t72949, uint32_t(3)); });
}
// solid3 137432
bool f4574(Value q2_39553) { 
return ((((!truthy(get(q2_39553, NM(1082), SITE(45069))) && !truthy(get(q2_39553, NM(1399), SITE(45070)))) && less(get(q2_39553, NM(4), SITE(45071)), Value(1.7), 3)) && less(get(q2_39553, NM(204), SITE(45072)), Value(0.42), 1)) && (less(get(q2_39553, NM(140), SITE(45073)), Value(1.5), 3) || ((less(get(q2_39553, NM(140), SITE(45074)), Value(0.6), 1) && less(get(q2_39553, NM(4), SITE(45075)), Value(5.0), 1)) && ({ Value t73439 = get(q2_39553, NM(13), SITE(45076)); less(t73439, Value((1.03 * num(get(q2_39553, NM(433), SITE(45077))))), 1); }))));
}
// faces2 137942
Value f4621(Value f3_39743, Value card5_39744, Value put7_39745, Value tone3_39746, Value V5_39747, Value cut3_39748) { Globals& G = *now_; if (missing(V5_39747)) V5_39747 = construct(G.Walls_4531, nullptr, uint32_t(0)); if (missing(cut3_39748)) cut3_39748 = null; 
Value c0_39749 = (truthy(cut3_39748) ? element(cut3_39748, 0.0) : Value((-1000000000.0))); Value c1_39750 = (truthy(cut3_39748) ? element(cut3_39748, 1.0) : Value(1000000000.0));
double W9_39753 = ({ Value t73910 = get(card5_39744, NM(322), SITE(45657)); (num(t73910) - num(get(card5_39744, NM(321), SITE(45658)))); }); double T6_39754 = ({ Value t73911 = get(card5_39744, NM(369), SITE(45659)); (num(t73911) - num(get(card5_39744, NM(368), SITE(45660)))); }); Value U2_39755 = Value(function(w4626, "U2", 2, {card5_39744, Value(W9_39753), Value(T6_39754)}, 2));
for (Walk t73912(get(f3_39743, NM(117), SITE(45661))); t73912.next();) { Value s2_39765 = t73912.now();
{
Box* at19_39771 = box();
Box* ex_39772 = box();
Box* eb_39773 = box();
Box* col_39776 = box();
Box* B14_39777 = box();
Box* D11_39778 = box();
Box* over25_39783 = box();
Value roof6_39766 = Value(function(w4627, "roof6", 2, {c0_39749, c1_39750, s2_39765, Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(col_39776), 0), tone3_39746, Value(reinterpret_cast<uint64_t>(over25_39783), 0), cut3_39748, card5_39744, Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), U2_39755, V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0), f3_39743}, 0)); Value hull32_39767 = Value(function(w4637, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), s2_39765, Value(reinterpret_cast<uint64_t>(col_39776), 0), U2_39755, Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0)}, 0)); Value ring7_39768 = Value(function(w4643, "ring7", 4, {s2_39765, Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0)}, 0)); Value round14_39769 = Value(function(w4645, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), tone3_39746, U2_39755, card5_39744, V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0), Value(W9_39753), Value(T6_39754), Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0)}, 0));
if ((less(get(s2_39765, NM(321), SITE(45662)), c1_39750, 3) || less(get(s2_39765, NM(322), SITE(45663)), c0_39749, 2))) {
continue;
}
Value P15_39770 = ({ const Value t73913[] = {s2_39765}; call(put7_39745, undefined, t73913, uint32_t(1)); });
if (!truthy(P15_39770)) {
continue;
}
const Value t73914 = P15_39770; needObject(t73914); at19_39771->v = get(t73914, NM(81), SITE(45664)); ex_39772->v = get(t73914, NM(1880), SITE(45665)); eb_39773->v = get(t73914, NM(1881), SITE(45666)); col_39776->v = ({ const Value t73919 = f4658(s2_39765, card5_39744, tone3_39746); truthy(t73919) ? t73919 : (truthy(get(tone3_39746, NM(549), SITE(45673))) ? get(tone3_39746, NM(568), SITE(45667)) : ({ const Value t73915 = tone3_39746; ({ const Value t73916[] = {({ Value t73917 = get(s2_39765, NM(321), SITE(45668)); add(t73917, Value((0.12 * num(get(s2_39765, NM(4), SITE(45669)))))); }), ({ Value t73918 = get(s2_39765, NM(368), SITE(45670)); add(t73918, Value((0.4 * num(get(s2_39765, NM(140), SITE(45671)))))); })}; invoke(t73915, NM(1137), SITE(45672), t73916, uint32_t(2)); }); })); }); B14_39777->v = get(s2_39765, NM(129), SITE(45674)); D11_39778->v = get(s2_39765, NM(1084), SITE(45675)); Value r4_39779 = get(s2_39765, NM(491), SITE(45676)); Value side8_39780 = ({ const Value t73920[] = {s2_39765, col_39776->v, tone3_39746}; call(G.flank3_4535, undefined, t73920, uint32_t(3)); }); Value rc_39781 = (truthy(r4_39779) ? ({ const Value t73925 = f4658(r4_39779, card5_39744, tone3_39746); truthy(t73925) ? t73925 : ({ const Value t73921 = tone3_39746; ({ const Value t73922[] = {Value((num(({ Value t73923 = get(r4_39779, NM(321), SITE(45677)); add(t73923, get(r4_39779, NM(322), SITE(45678))); })) / 2.0)), ({ Value t73924 = get(r4_39779, NM(368), SITE(45679)); add(t73924, Value((0.3 * num(get(r4_39779, NM(140), SITE(45680)))))); })}; invoke(t73921, NM(1137), SITE(45681), t73922, uint32_t(2)); }); }); }) : ({ const Value t73935 = ({ Value t73927; t73927 = ({ const Value t73928 = get(s2_39765, NM(1274), SITE(45682)); if (t73928.none()) goto L73926; get(t73928, NM(186), SITE(45683)); }); L73926: t73927; }); truthy(t73935) ? t73935 : (truthy(({ const Value t73934 = ({ const Value t73930 = get(s2_39765, NM(1876), SITE(45685)); !truthy(t73930) ? t73930 : get(tone3_39746, NM(1778), SITE(45686)); }); !truthy(t73934) ? t73934 : Value(({ Value t73933 = ({ const Value t73931[] = {col_39776->v}; call(G.lum_4514, undefined, t73931, uint32_t(1)); }); less(t73933, Value((1.3 * num(({ const Value t73932[] = {get(tone3_39746, NM(1778), SITE(45687))}; call(G.lum_4514, undefined, t73932, uint32_t(1)); })))), 1); })); })) ? get(tone3_39746, NM(1778), SITE(45684)) : ({ const Value t73929[] = {col_39776->v, Value(0.72)}; call(G.dark4_4542, undefined, t73929, uint32_t(2)); })); }));

over25_39783->v = Value(array());

if (truthy(({ const Value t73936 = cut3_39748; !truthy(t73936) ? t73936 : Value(!equal(get(s2_39765, NM(83), SITE(45688)), TX(2614))); }))) {
{
double m3_39967 = (num(({ Value t73937 = get(s2_39765, NM(321), SITE(45689)); add(t73937, get(s2_39765, NM(322), SITE(45690))); })) / 2.0);
if ((less(Value(m3_39967), c0_39749, 0) || less(Value(m3_39967), c1_39750, 3))) {
continue;
}
}
}
if (equal(get(s2_39765, NM(83), SITE(45691)), TX(143))) {
{
(void)({ const Value t73938[] = {get(s2_39765, NM(124), SITE(45692)), s2_39765, get(s2_39765, NM(496), SITE(45693))}; call(round14_39769, undefined, t73938, uint32_t(3)); });
if (truthy(get(P15_39770, NM(1131), SITE(45694)))) {
{
Value g_39968 = ({ const Value t73939[] = {get(s2_39765, NM(124), SITE(45695)), add(get(s2_39765, NM(368), SITE(45696)), Value(0.1))}; call(G.span5_4511, undefined, t73939, uint32_t(2)); });
if (truthy(g_39968)) {
(void)({ const Value t73940[] = {Value(({ Value t73941 = element(g_39968, 1.0); (num(t73941) - num(element(g_39968, 0.0))); })), Value(({ Value t73942 = get(s2_39765, NM(368), SITE(45697)); (num(t73942) - num(get(P15_39770, NM(1131), SITE(45698)))); })), get(s2_39765, NM(368), SITE(45699)), (truthy(get(P15_39770, NM(566), SITE(45703))) ? ({ const Value t73943[] = {({ const Value t73944 = get(s2_39765, NM(186), SITE(45700)); truthy(t73944) ? t73944 : get(tone3_39746, NM(1113), SITE(45701)); }), Value(0.8)}; call(G.dark4_4542, undefined, t73943, uint32_t(2)); }) : get(tone3_39746, NM(1113), SITE(45702)))}; call(ring7_39768, undefined, t73940, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39765, NM(83), SITE(45704)), TX(2615))) {
(void)call(hull32_39767, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39765, NM(83), SITE(45705)), TX(1085))) {
{
Value g_39969 = ({ const Value t73945[] = {({ const double t73947 = (({ Value t73946 = get(s2_39765, NM(4), SITE(45706)); (num(t73946) - num(get(s2_39765, NM(13), SITE(45707)))); }) / 2.0); truthy(t73947) ? Value(t73947) : get(s2_39765, NM(4), SITE(45708)); }), Value(0.0), Value((num(D11_39778->v) / 2.0))}; call(G.clamp4_264, undefined, t73945, uint32_t(3)); });
(void)({ const Value t73948[] = {({ Obj* t73949 = object(4); copyInto(t73949, s2_39765); t73949->put(NM(799), Value(({ Value t73950 = get(s2_39765, NM(799), SITE(45709)); Jmax(num(t73950), (0.36 * num(get(s2_39765, NM(140), SITE(45710))))); }))); t73949->put(NM(1865), Value(({ Value t73951 = get(s2_39765, NM(1865), SITE(45711)); Jmax(num(t73951), (0.36 * num(get(s2_39765, NM(140), SITE(45712))))); }))); t73949->put(NM(158), g_39969); Value{t73949}; }), null}; call(roof6_39766, undefined, t73948, uint32_t(2)); });
Value e_39970 = ({ const Value t73954 = ({ const Value t73952 = f4622(get(s2_39765, NM(124), SITE(45713)), cut3_39748, c0_39749, c1_39750); !truthy(t73952) ? t73952 : Value(less(get(P15_39770, NM(1131), SITE(45714)), Value(0.3), 1)); }); !truthy(t73954) ? t73954 : ({ const Value t73953[] = {get(s2_39765, NM(124), SITE(45715)), add(get(s2_39765, NM(368), SITE(45716)), Value(0.15))}; call(G.span5_4511, undefined, t73953, uint32_t(2)); }); });
if (truthy(e_39970)) {
{
Value d_39971 = get(P15_39770, NM(1131), SITE(45717)); double w_39972 = (0.8 * num(d_39971)); Value y12_39973 = add(get(s2_39765, NM(368), SITE(45718)), Value(0.05)); double y_39974 = (num(y12_39973) - num(d_39971)); Value c2_39975 = ({ const Value t73955 = get(tone3_39746, NM(486), SITE(45719)); truthy(t73955) ? t73955 : col_39776->v; }); double k_39976 = 0.62; double h4_39977 = 0.78; Value l_39978 = listed({listed({element(e_39970, 0.0), B14_39777->v}), listed({element(e_39970, 1.0), B14_39777->v}), listed({element(e_39970, 1.0), add(B14_39777->v, D11_39778->v)}), listed({element(e_39970, 0.0), add(B14_39777->v, D11_39778->v)})}); Value o_39979 = listed({listed({Value((num(element(e_39970, 0.0)) - w_39972)), Value((num(B14_39777->v) - w_39972))}), listed({add(element(e_39970, 1.0), Value(w_39972)), Value((num(B14_39777->v) - w_39972))}), listed({add(element(e_39970, 1.0), Value(w_39972)), add(add(B14_39777->v, D11_39778->v), Value(w_39972))}), listed({Value((num(element(e_39970, 0.0)) - w_39972)), add(add(B14_39777->v, D11_39778->v), Value(w_39972))})}); Value N8_39980 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39981 = box(Value(0.0));
for (bool t73956 = false;; t73956 = true) { if (t73956) { i_39981 = box(i_39981->v); (i_39981->v = Value((num(i_39981->v) + 1.0)));
 } if (!less(i_39981->v, Value(4.0), 0)) break;
{
double j_39982 = Jmod(num(add(i_39981->v, Value(1.0))), 4.0);
(void)({ Value t73958 = listed({listed({element(element(l_39978, i_39981->v), 0.0), y12_39973, element(element(l_39978, i_39981->v), 1.0)}), listed({element(element(l_39978, j_39982), 0.0), y12_39973, element(element(l_39978, j_39982), 1.0)}), listed({element(element(o_39979, j_39982), 0.0), Value(y_39974), element(element(o_39979, j_39982), 1.0)}), listed({element(element(o_39979, i_39981->v), 0.0), Value(y_39974), element(element(o_39979, i_39981->v), 1.0)})}); double t73959 = G.ROOF6_4538; Value t73960 = ({ double t73957 = (num(element(element(N8_39980, i_39981->v), 0.0)) * h4_39977); f4656(Value(t73957), k_39976, (num(element(element(N8_39980, i_39981->v), 1.0)) * h4_39977), ex_39772, eb_39773); }); f4659(t73958, t73959, c2_39975, t73960, Value(function(w4663, "", 3, {Value(reinterpret_cast<uint64_t>(i_39981), 0)}, 2)), undefined, V5_39747, at19_39771); });
}
} }
}
}
}
} else {
{
Box* blind_39998 = box();
Value p0_39986 = f4622(get(s2_39765, NM(124), SITE(45720)), cut3_39748, c0_39749, c1_39750);
if (!truthy(p0_39986)) {
continue;
}
Value p_39987 = ({ const Value t73961[] = {p0_39986}; call(G.ccw_4525, undefined, t73961, uint32_t(1)); });
if (!truthy(get(s2_39765, NM(1876), SITE(45721)))) {
(void)({ Value t73963 = Value(function(w4664, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39777), 0)}, 2)); Value t73964 = f4656(Value(0.0), 0.0, (-1.0), ex_39772, eb_39773); f4661(p0_39986, t73963, t73964, ({ const Value t73962 = get(s2_39765, NM(186), SITE(45722)); truthy(t73962) ? t73962 : col_39776->v; }), U2_39755, over25_39783, s2_39765, f3_39743, V5_39747, at19_39771); });
}
for (Walk t73965(({ const Value t73966[] = {p_39987}; call(G.pieces2_4529, undefined, t73966, uint32_t(1)); })); t73965.next();) { Value e2_40000 = t73965.now();
(void)({ Value t73970 = ({ const Value t73967 = e2_40000; ({ const Value t73968[] = {Value(function(w4665, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0)}, 2))}; invoke(t73967, NM(16), SITE(45723), t73968, uint32_t(1)); }); }); double t73971 = G.PLAIN6_4539; Value t73972 = ({ const Value t73969[] = {col_39776->v, Value(0.9)}; call(G.dark4_4542, undefined, t73969, uint32_t(2)); }); f4659(t73970, t73971, t73972, f4656(Value(0.0), 0.0, 1.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
Value e_39988 = get(s2_39765, NM(495), SITE(45724)); bool tall2_39989 = (equal(get(s2_39765, NM(1870), SITE(45725)), TX(1990)) || (!truthy(get(s2_39765, NM(424), SITE(45726))) && (((less(get(s2_39765, NM(1069), SITE(45727)), Value(2.0), 1) && less(get(s2_39765, NM(4), SITE(45728)), Value(4.0), 1)) && less(D11_39778->v, Value(3.0), 1)) || (((((!truthy(r4_39779) && !truthy(get(s2_39765, NM(1274), SITE(45729)))) && ({ Value t73973 = get(s2_39765, NM(13), SITE(45730)); less(t73973, Value((0.8 * num(get(s2_39765, NM(433), SITE(45731))))), 1); })) && ((less(lengthOf(e_39988, SITE(45732)), Value(9.0), 1) || (less(get(s2_39765, NM(140), SITE(45733)), Value(14.0), 1) && less(get(s2_39765, NM(1716), SITE(45734)), Value(6.0), 1))) || (less(get(s2_39765, NM(140), SITE(45735)), Value(30.0), 1) && less(get(s2_39765, NM(4), SITE(45736)), Value(10.0), 1)))) && less(get(s2_39765, NM(4), SITE(45737)), Value(4.0), 1)) && !truthy(({ const Value t73974 = get(f3_39743, NM(117), SITE(45738)); ({ const Value t73975[] = {Value(function(w4666, "", 1, {s2_39765, Value(reinterpret_cast<uint64_t>(B14_39777), 0)}, 2))}; invoke(t73974, NM(73), SITE(45739), t73975, uint32_t(1)); }); }))))));
const Value t73976 = (((!tall2_39989 && less(lengthOf(e_39988, SITE(45740)), Value(1.0), 1)) && less(D11_39778->v, Value(3.0), 1)) ? f4608(s2_39765, D11_39778->v) : G.BARE5_4533); needObject(t73976); Value win3_39990 = get(t73976, NM(154), SITE(45741)); Value y02_39991 = get(t73976, NM(368), SITE(45742)); Value dy_39992 = get(t73976, NM(483), SITE(45743)); Value nc_39993 = get(t73976, NM(1879), SITE(45744));
Value mute_39994 = Value(array());
if (tall2_39989) {
{
for (Walk t73977(({ const Value t73979 = get(f3_39743, NM(477), SITE(45745)); truthy(t73979) ? t73979 : Value(array()); })); t73977.next();) { const Value t73978 = listOf(t73977.now()); Value x_40003 = element(t73978, 0.0); Value y_40004 = element(t73978, 1.0); Value h4_40005 = element(t73978, 2.0);
if ((((less(x_40003, Value((num(get(s2_39765, NM(321), SITE(45746))) - 0.2)), 1) && less(x_40003, add(get(s2_39765, NM(322), SITE(45747)), Value(0.2)), 0)) && less(y_40004, Value((num(get(s2_39765, NM(368), SITE(45748))) - 0.2)), 1)) && less(y_40004, add(get(s2_39765, NM(369), SITE(45749)), Value(0.2)), 0))) {
(void)({ const Value t73980 = mute_39994; ({ const Value t73981[] = {listed({Value((less(y_40004, add(get(s2_39765, NM(368), SITE(45750)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_40004) - (1.1 * num(h4_40005))) - 0.15))), add(add(y_40004, Value((1.1 * num(h4_40005)))), Value(0.15))})}; invoke(t73980, NM(2), SITE(45751), t73981, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73982 = mute_39994; ({ const Value t73983[] = {Value(function(w4667, "", 2, {}, 2))}; invoke(t73982, NM(78), SITE(45752), t73983, uint32_t(1)); }); });

Value wall6_39996 = Value(function(w4669, "wall6", 3, {side8_39780, mute_39994, Value(reinterpret_cast<uint64_t>(blind_39998), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), Value(tall2_39989), Value(reinterpret_cast<uint64_t>(B14_39777), 0), s2_39765, U2_39755, c0_39749, c1_39750, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0), f3_39743, tone3_39746, card5_39744, Value(W9_39753), Value(T6_39754)}, 2));

blind_39998->v = Value((((((((((((!truthy(win3_39990) && !tall2_39989) && !truthy(get(s2_39765, NM(1876), SITE(45753)))) && !truthy(get(P15_39770, NM(566), SITE(45754)))) && less(get(s2_39765, NM(1716), SITE(45755)), Value(3.0), 1)) && less(get(s2_39765, NM(368), SITE(45756)), Value(1.0), 0)) && less(get(s2_39765, NM(140), SITE(45757)), Value(2.6), 1)) && less(get(s2_39765, NM(140), SITE(45758)), Value(8.5), 0)) && less(get(s2_39765, NM(4), SITE(45759)), Value(4.0), 1)) && less(get(s2_39765, NM(4), SITE(45760)), Value(30.0), 0)) && less(D11_39778->v, Value(5.0), 1)) && less(D11_39778->v, Value(30.0), 0)));
{ double i_40080 = 0.0;
for (; ({ double t73985 = i_40080; less(Value(t73985), lengthOf(p_39987, SITE(45761)), 0); }); (i_40080 = (i_40080 + 1.0))) {
{
Value a2_40081 = element(p_39987, i_40080); Value b_40082 = element(p_39987, ({ double t73986 = (i_40080 + 1.0); Jmod(t73986, num(lengthOf(p_39987, SITE(45762)))); })); double dx_40083 = ({ Value t73987 = element(b_40082, 0.0); (num(t73987) - num(element(a2_40081, 0.0))); }); double dy__40084 = ({ Value t73988 = element(b_40082, 1.0); (num(t73988) - num(element(a2_40081, 1.0))); }); double g_40085 = Jhypot(dx_40083, dy__40084);
if (truthy(({ const bool t73989 = (g_40085 < 0.03); t73989 ? Value(t73989) : f4625(a2_40081, b_40082, cut3_39748, c0_39749, c1_39750); }))) {
continue;
}
double nx_40086 = (dy__40084 / g_40085); double ny_40087 = ((-dx_40083) / g_40085); Value q2_40088 = listed({listed({element(a2_40081, 0.0), element(a2_40081, 1.0), B14_39777->v}), listed({element(a2_40081, 0.0), element(a2_40081, 1.0), add(B14_39777->v, D11_39778->v)}), listed({element(b_40082, 0.0), element(b_40082, 1.0), add(B14_39777->v, D11_39778->v)}), listed({element(b_40082, 0.0), element(b_40082, 1.0), B14_39777->v})});
if (less(({ const Value t73990[] = {Value(nx_40086)}; call(G.abs10_4509, undefined, t73990, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_40089 = (truthy(({ const Value t73998 = ({ const Value t73996 = ({ const Value t73994 = ({ const Value t73992 = r4_39779; !truthy(t73992) ? t73992 : Value(!equal(get(r4_39779, NM(83), SITE(45765)), TX(143))); }); !truthy(t73994) ? t73994 : Value(({ Value t73993 = get(r4_39779, NM(158), SITE(45766)); equal(t73993, ({ 0.0; undefined; })); })); }); !truthy(t73996) ? t73996 : Value(({ Value t73995 = get(r4_39779, NM(368), SITE(45767)); less(t73995, add(get(s2_39765, NM(368), SITE(45768)), Value(1.0)), 1); })); }); !truthy(t73998) ? t73998 : ({ const Value t73997[] = {r4_39779, Value((nx_40086 > 0.0))}; call(G.hips_4543, undefined, t73997, uint32_t(2)); }); })) ? f4668(q2_40088, Value(({ Value t73991 = get(s2_39765, NM(369), SITE(45763)); Jmin(num(t73991), num(add(get(r4_39779, NM(368), SITE(45764)), Value(0.02)))); })), (-1.0)) : q2_40088);
if (truthy(e2_40089)) {
(void)f4669(e2_40089, element(a2_40081, 0.0), Value(Jsign(nx_40086)), side8_39780, mute_39994, blind_39998, D11_39778, ex_39772, eb_39773, tall2_39989, B14_39777, s2_39765, U2_39755, c0_39749, c1_39750, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, at19_39771, f3_39743, tone3_39746, card5_39744, W9_39753, T6_39754);
}
}
} else {
if ((ny_40087 < 0.0)) {
{
if ((less(({ const Value t73999[] = {Value(nx_40086)}; call(G.abs10_4509, undefined, t73999, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39765, NM(368), SITE(45769)), Value(1.4), 1) && !truthy(get(s2_39765, NM(176), SITE(45770)))))) {
(void)({ double t74001 = G.PLAIN6_4539; Value t74002 = ({ const Value t74000[] = {col_39776->v, Value(0.5)}; call(G.dark4_4542, undefined, t74000, uint32_t(2)); }); f4659(q2_40088, t74001, t74002, f4656(Value(nx_40086), ny_40087, 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
} else {
if (truthy(({ const Value t74003 = r4_39779; !truthy(t74003) ? t74003 : Value((ny_40087 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39765, NM(1274), SITE(45771)))) {
continue;
} else {
(void)({ double t74006 = ((ny_40087 > 0.97) ? G.PLAIN6_4539 : G.ROOF6_4538); Value t74007 = ({ const Value t74005 = get(tone3_39746, NM(486), SITE(45772)); truthy(t74005) ? t74005 : ((ny_40087 > 0.97) ? (less(get(s2_39765, NM(4), SITE(45774)), Value(2.0), 0) ? ({ const Value t74004[] = {col_39776->v, Value(0.8)}; call(G.dark4_4542, undefined, t74004, uint32_t(2)); }) : get(tone3_39746, NM(212), SITE(45773))) : rc_39781); }); Value t74008 = f4656(Value(nx_40086), ny_40087, 0.0, ex_39772, eb_39773); f4659(q2_40088, t74006, t74007, t74008, Value(function(w4684, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0)}, 2)), undefined, V5_39747, at19_39771); });
}
}
}
}
}
} }
if (truthy(get(s2_39765, NM(1274), SITE(45775)))) {
{
Value t_40093 = get(s2_39765, NM(1274), SITE(45776)); double o_40094 = 0.45; double xm_40096 = (num(({ Value t74009 = get(s2_39765, NM(321), SITE(45777)); add(t74009, get(s2_39765, NM(322), SITE(45778))); })) / 2.0); Value top3_40097 = get(t_40093, NM(369), SITE(45779)); Value C7_40098 = ({ const Value t74010 = get(tone3_39746, NM(486), SITE(45780)); truthy(t74010) ? t74010 : rc_39781; });
Value ax2_40099 = Value(xm_40096);
for (Walk t74011(get(t_40093, NM(124), SITE(45781))); t74011.next();) { Value q2_40105 = t74011.now();
if (({ Value t74012 = element(q2_40105, 1.0); less(t74012, Value((num(top3_40097) - 0.02)), 1); })) {
(void)(ax2_40099 = element(q2_40105, 0.0));
}
}
Value ax0_40100 = ax2_40099;
for (Walk t74013(listed({listed({get(t_40093, NM(321), SITE(45782)), Value((-1.0))}), listed({get(t_40093, NM(322), SITE(45783)), Value(1.0)})})); t74013.next();) { const Value t74014 = listOf(t74013.now()); Value xx_40106 = element(t74014, 0.0); Value sx_40107 = element(t74014, 1.0);
{
Box* x_40108 = box(xx_40106); Value ax3_40109 = ax0_40100; Value top4_40110 = get(t_40093, NM(369), SITE(45784)); Box* y_40111 = box(Value(f4685(x_40108->v, true, t_40093)));

if ((less(Value(({ Value t74015 = x_40108->v; Jmax(num(t74015), num(ax3_40109)); })), c0_39749, 2) || less(Value(({ Value t74016 = x_40108->v; Jmin(num(t74016), num(ax3_40109)); })), c1_39750, 3))) {
continue;
}
{
Value v_40117 = ({ const Value t74017[] = {ax3_40109, c0_39749, c1_39750}; call(G.clamp4_264, undefined, t74017, uint32_t(3)); }); Value w_40118 = ({ const Value t74018[] = {x_40108->v, c0_39749, c1_39750}; call(G.clamp4_264, undefined, t74018, uint32_t(3)); });
(void)(top4_40110 = f4686(v_40117, xx_40106, t_40093, ax0_40100));
(void)(y_40111->v = f4686(w_40118, xx_40106, t_40093, ax0_40100));
(void)(ax3_40109 = v_40117);
(void)(x_40108->v = w_40118);
}
double g_40113 = ({ const double t74022 = ({ double t74021 = ({ Value t74019 = top4_40110; (num(t74019) - num(y_40111->v)); }); Jhypot(t74021, ({ Value t74020 = ax3_40109; (num(t74020) - num(x_40108->v)); })); }); truthy(t74022) ? t74022 : 1.0; }); Value n3_40114 = ({ double t74026 = ((num(sx_40107) * ({ Value t74023 = top4_40110; (num(t74023) - num(y_40111->v)); })) / g_40113); f4656(Value(t74026), (num(({ const Value t74024[] = {Value(({ Value t74025 = ax3_40109; (num(t74025) - num(x_40108->v)); }))}; call(G.abs10_4509, undefined, t74024, uint32_t(1)); })) / g_40113), 0.0, ex_39772, eb_39773); }); double th2_40115 = 0.22;
(void)({ Value t74027 = listed({listed({x_40108->v, y_40111->v, Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, y_40111->v, add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, top4_40110, add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, top4_40110, Value((num(B14_39777->v) - o_40094))})}); double t74028 = G.ROOF6_4538; f4659(t74027, t74028, C7_40098, n3_40114, Value(function(w4687, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(x_40108), 0), Value(reinterpret_cast<uint64_t>(y_40111), 0)}, 2)), undefined, V5_39747, at19_39771); });
(void)({ Value t74030 = listed({listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, Value((num(top4_40110) - th2_40115)), add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, Value((num(top4_40110) - th2_40115)), Value((num(B14_39777->v) - o_40094))})}); double t74031 = G.PLAIN6_4539; Value t74032 = ({ const Value t74029[] = {rc_39781, Value(0.5)}; call(G.dark4_4542, undefined, t74029, uint32_t(2)); }); f4659(t74030, t74031, t74032, f4656(Value(0.0), (-1.0), 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
(void)({ Value t74034 = listed({listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, y_40111->v, Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, y_40111->v, add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), add(add(B14_39777->v, D11_39778->v), Value(o_40094))})}); double t74035 = G.PLAIN6_4539; Value t74036 = ({ const Value t74033[] = {rc_39781, Value(0.8)}; call(G.dark4_4542, undefined, t74033, uint32_t(2)); }); f4659(t74034, t74035, t74036, f4656(sx_40107, 0.0, 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
{
Value q2_40122 = f4622(get(t_40093, NM(124), SITE(45785)), cut3_39748, c0_39749, c1_39750);
if (truthy(q2_40122)) {
(void)({ Value t74037 = Value(function(w4688, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(o_40094)}, 2)); f4661(q2_40122, t74037, f4656(Value(0.0), 0.0, (-1.0), ex_39772, eb_39773), rc_39781, U2_39755, over25_39783, s2_39765, f3_39743, V5_39747, at19_39771); });
}
}
if ((less(get(t_40093, NM(321), SITE(45786)), c0_39749, 1) && less(get(t_40093, NM(322), SITE(45787)), c1_39750, 0))) {
(void)({ Value t74041 = ({ const Value t74039 = ({ const Value t74038[] = {listed({listed({get(t_40093, NM(321), SITE(45788)), Value(f4685(get(t_40093, NM(321), SITE(45789)), true, t_40093))}), listed({ax2_40099, top3_40097}), listed({get(t_40093, NM(322), SITE(45790)), Value(f4685(get(t_40093, NM(322), SITE(45791)), true, t_40093))}), listed({ax2_40099, Value((num(top3_40097) - 0.3))})})}; call(G.ccw_4525, undefined, t74038, uint32_t(1)); }); ({ const Value t74040[] = {Value(function(w4689, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(o_40094)}, 2))}; invoke(t74039, NM(16), SITE(45792), t74040, uint32_t(1)); }); }); double t74042 = G.PLAIN6_4539; f4659(t74041, t74042, rc_39781, f4656(Value(0.0), 0.0, 1.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
}
if (truthy(r4_39779)) {
(void)({ const Value t74043[] = {r4_39779, wall6_39996}; call(roof6_39766, undefined, t74043, uint32_t(2)); });
}
if (less(get(P15_39770, NM(1131), SITE(45793)), Value(0.05), 1)) {
{
Value y12_40124 = add(get(s2_39765, NM(368), SITE(45794)), Value(0.02)); double y_40125 = (num(y12_40124) - num(get(P15_39770, NM(1131), SITE(45795)))); Value c2_40126 = (truthy(get(P15_39770, NM(566), SITE(45799))) ? ({ const Value t74044[] = {({ const Value t74045 = get(s2_39765, NM(186), SITE(45796)); truthy(t74045) ? t74045 : get(tone3_39746, NM(1113), SITE(45797)); }), Value(0.8)}; call(G.dark4_4542, undefined, t74044, uint32_t(2)); }) : get(tone3_39746, NM(1113), SITE(45798))); Value g_40127 = ({ const Value t74048 = ({ const Value t74047 = ({ const Value t74046[] = {get(s2_39765, NM(124), SITE(45800)), add(get(s2_39765, NM(368), SITE(45801)), Value(0.15))}; call(G.span5_4511, undefined, t74046, uint32_t(2)); }); truthy(t74047) ? t74047 : listed({get(s2_39765, NM(321), SITE(45802)), get(s2_39765, NM(322), SITE(45803))}); }); ({ const Value t74049[] = {Value(function(w4690, "", 1, {c0_39749, c1_39750}, 2))}; invoke(t74048, NM(16), SITE(45804), t74049, uint32_t(1)); }); });
(void)({ Value t74050 = listed({listed({element(g_40127, 0.0), Value(y_40125), B14_39777->v}), listed({element(g_40127, 1.0), Value(y_40125), B14_39777->v}), listed({element(g_40127, 1.0), y12_40124, B14_39777->v}), listed({element(g_40127, 0.0), y12_40124, B14_39777->v})}); double t74051 = G.PLAIN6_4539; f4659(t74050, t74051, c2_40126, f4656(Value(0.0), 0.0, (-1.0), ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
for (Walk t74052(listed({listed({element(g_40127, 0.0), Value((-1.0))}), listed({element(g_40127, 1.0), Value(1.0)})})); t74052.next();) { const Value t74053 = listOf(t74052.now()); Value x_40129 = element(t74053, 0.0); Value sx_40130 = element(t74053, 1.0);
if ((less(x_40129, c0_39749, 1) && less(x_40129, c1_39750, 0))) {
(void)({ Value t74054 = listed({listed({x_40129, Value(y_40125), B14_39777->v}), listed({x_40129, Value(y_40125), add(B14_39777->v, D11_39778->v)}), listed({x_40129, y12_40124, add(B14_39777->v, D11_39778->v)}), listed({x_40129, y12_40124, B14_39777->v})}); double t74055 = G.PLAIN6_4539; f4659(t74054, t74055, c2_40126, f4656(sx_40130, 0.0, 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
(void)({ Value t74056 = listed({listed({element(g_40127, 0.0), Value(y_40125), add(B14_39777->v, D11_39778->v)}), listed({element(g_40127, 1.0), Value(y_40125), add(B14_39777->v, D11_39778->v)}), listed({element(g_40127, 1.0), y12_40124, add(B14_39777->v, D11_39778->v)}), listed({element(g_40127, 0.0), y12_40124, add(B14_39777->v, D11_39778->v)})}); double t74057 = G.PLAIN6_4539; f4659(t74056, t74057, c2_40126, f4656(Value(0.0), 0.0, 1.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
}
}
}
}
if (truthy(({ const Value t74058 = r4_39779; !truthy(t74058) ? t74058 : Value(equal(get(r4_39779, NM(83), SITE(45805)), TX(143))); }))) {
{
(void)({ const double t74059 = 0.0; set(over25_39783->v, NM(82), Value(t74059), SITE(45806)); t74059; });
(void)({ const Value t74060[] = {get(r4_39779, NM(124), SITE(45807)), r4_39779, Value(false)}; call(round14_39769, undefined, t74060, uint32_t(3)); });
}
}
}
}
return V5_39747;
}
// round14 138014
Value w4645(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39746 = c.fn->held_()[2]; const Value U2_39755 = c.fn->held_()[3]; const Value card5_39744 = c.fn->held_()[4]; const Value V5_39747 = c.fn->held_()[5]; Box* at19_39771 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39753 = num(c.fn->held_()[7]); const double T6_39754 = num(c.fn->held_()[8]); Box* ex_39772 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39773 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39883 = c[0]; Value q2_39884 = c[1]; Value tube8_39885 = c[2]; 
double xs_39886 = (num(({ Value t74206 = get(q2_39884, NM(321), SITE(45896)); add(t74206, get(q2_39884, NM(322), SITE(45897))); })) / 2.0); Value z_39887 = add(B14_39777->v, Value((num(D11_39778->v) / 2.0))); double N8_39888 = (less(get(q2_39884, NM(4), SITE(45899)), Value(2.5), 0) ? 8.0 : (less(get(q2_39884, NM(4), SITE(45898)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39889 = (truthy(get(q2_39884, NM(15), SITE(45901))) ? (less(get(q2_39884, NM(4), SITE(45900)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39890 = ({ const Value t74218 = ({ const Value t74216 = ({ Arr* t74207 = array(1); spread(t74207, ({ const Value t74208[] = {({ const Value t74214 = ({ Arr* t74209 = array(2); spread(t74209, ({ const Value t74210 = p_39883; ({ const Value t74211[] = {Value(function(w4646, "", 1, {}, 2))}; invoke(t74210, NM(16), SITE(45902), t74211, uint32_t(1)); }); })); spread(t74209, ({ const Value t74212 = global(NM(122), SITE(45903)); ({ const Value t74213[] = {made(SHAPE(6), {Value((nl_39889 + 1.0))}), Value(function(w4647, "", 2, {q2_39884, Value(nl_39889)}, 2))}; invoke(t74212, NM(123), SITE(45904), t74213, uint32_t(2)); }); })); Value{t74209}; }); ({ const Value t74215[] = {Value(function(w4648, "", 1, {}, 2))}; invoke(t74214, NM(16), SITE(45905), t74215, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45906)), t74208, uint32_t(1)); })); Value{t74207}; }); ({ const Value t74217[] = {Value(function(w4649, "", 2, {}, 2))}; invoke(t74216, NM(78), SITE(45907), t74217, uint32_t(1)); }); }); ({ const Value t74219[] = {Value(function(w4650, "", 3, {q2_39884}, 2))}; invoke(t74218, NM(70), SITE(45908), t74219, uint32_t(1)); }); }); Value lv_39892 = ({ const Value t74220 = ys_39890; ({ const Value t74221[] = {Value(function(w4652, "", 1, {p_39883, q2_39884}, 2))}; invoke(t74220, NM(16), SITE(45909), t74221, uint32_t(1)); }); });
Value c2_39893 = ({ const Value t74225 = get(q2_39884, NM(186), SITE(45910)); truthy(t74225) ? t74225 : ({ const Value t74222 = tone3_39746; ({ const Value t74223[] = {Value((xs_39886 - (0.1 * num(get(q2_39884, NM(4), SITE(45911)))))), ({ Value t74224 = get(q2_39884, NM(368), SITE(45912)); add(t74224, Value((0.4 * num(get(q2_39884, NM(140), SITE(45913)))))); })}; invoke(t74222, NM(1137), SITE(45914), t74223, uint32_t(2)); }); }); });

{ double k_39917 = 0.0;
for (; ({ double t74227 = (k_39917 + 1.0); less(Value(t74227), lengthOf(lv_39892, SITE(45915)), 0); }); (k_39917 = (k_39917 + 1.0))) {
{
const Value t74228 = listOf(element(lv_39892, k_39917)); Value ya_39918 = element(t74228, 0.0); Value a2_39919 = element(t74228, 1.0); const Value t74229 = listOf(element(lv_39892, (k_39917 + 1.0))); Value yb_39920 = element(t74229, 0.0); Value b_39921 = element(t74229, 1.0); double sl_39922 = ({ double t74230 = (num(a2_39919) - num(b_39921)); (t74230 / Jmax(0.05, (num(yb_39920) - num(ya_39918)))); });
{ double e_39923 = 0.0;
for (; (e_39923 < N8_39888); (e_39923 = (e_39923 + 1.0))) {
{
double t0_39924 = ((e_39923 / N8_39888) * 6.2832); double t1_39925 = (((e_39923 + 1.0) / N8_39888) * 6.2832); Value l_39927 = listed({listed({Value(t0_39924), a2_39919, ya_39918}), listed({Value(t1_39925), a2_39919, ya_39918}), listed({Value(t1_39925), b_39921, yb_39920}), listed({Value(t0_39924), a2_39919, ya_39918}), listed({Value(t1_39925), b_39921, yb_39920}), listed({Value(t0_39924), b_39921, yb_39920})});
for (Walk t74232(l_39927); t74232.next();) { const Value t74233 = listOf(t74232.now()); Value t_39929 = element(t74233, 0.0); Value w2_39930 = element(t74233, 1.0); Value y2_39931 = element(t74233, 2.0);
{
Value q3_39932 = f4653(t_39929, Jmin(num(get(card5_39744, NM(369), SITE(45916))), num(y2_39931)), w2_39930, U2_39755, xs_39886, tube8_39885, card5_39744, W9_39753, T6_39754);
(void)({ const Value t74234 = V5_39747; ({ const Value t74235[] = {({ Arr* t74236 = array(1); spread(t74236, f4654(t_39929, w2_39930, y2_39931, xs_39886, z_39887)); const Value t74236r = call(at19_39771->v, undefined, t74236->a, uint32_t(t74236->n)); keep(t74236); t74236r; }), q3_39932, c2_39893, Value(((less(element(q3_39932, 0.0), Value(0.0), 0) || less(element(q3_39932, 0.0), Value(1.0), 1)) ? G.PLAIN6_4539 : G.SKIN7_4536)), f4655(t_39929, sl_39922, ex_39772, eb_39773)}; invoke(t74234, NM(691), SITE(45917), t74235, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74237 = listOf(element(lv_39892, (num(lengthOf(lv_39892, SITE(45918))) - 1.0))); Value y_39896 = element(t74237, 0.0); Value w_39897 = element(t74237, 1.0);
if (less(w_39897, Value(0.25), 1)) {
{ double e_39933 = 0.0;
for (; (e_39933 < N8_39888); (e_39933 = (e_39933 + 1.0))) {
(void)({ Value t74241 = listed({listed({Value(xs_39886), y_39896, z_39887}), f4654(Value(((e_39933 / N8_39888) * 6.2832)), w_39897, y_39896, xs_39886, z_39887), f4654(Value((((e_39933 + 1.0) / N8_39888) * 6.2832)), w_39897, y_39896, xs_39886, z_39887)}); double t74242 = G.PLAIN6_4539; Value t74243 = ({ const Value t74240 = get(tone3_39746, NM(486), SITE(45919)); truthy(t74240) ? t74240 : ({ const Value t74239[] = {c2_39893, Value(0.85)}; call(G.dark4_4542, undefined, t74239, uint32_t(2)); }); }); f4659(t74241, t74242, t74243, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39747, at19_39771); });
} }
}
return undefined;
}
// function 138253
Value w4706(const Call& c) { (void)c;   const Value p_40175 = c.fn->held_()[0];  Value e_40177 = c[0]; 
return Value(equal(element(e_40177, 0.0), p_40175));
}
// on14 140194
Value f4873(Value e_41279, double i_41280, Value c2_41281, Value A3_41262, double X_41267) { 
Value p_41282 = f4872(e_41279, i_41280, A3_41262, X_41267);
(void)({ const Value t76533 = A3_41262; ({ const Value t76534[] = {p_41282, Value(0.38), c2_41281, Value(0.95)}; invoke(t76533, NM(1059), SITE(47551), t76534, uint32_t(4)); }); });
(void)({ const Value t76535 = A3_41262; ({ const Value t76536[] = {p_41282, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76535, NM(1059), SITE(47552), t76536, uint32_t(4)); }); });
return undefined;
}
// fill 144185
Value f5029(double z0_42260, Value z1_42261, Value y_42262, double i_42263, Value D11_42226, Value high4_42209, Value S44_42208, Value A3_42210) { Globals& G = *now_; 
if (less(element(D11_42226, (i_42263 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42264 = Jround(num(f5024(Value(z0_42260), A3_42210))); double b_42265 = Jround(num(f5024(z1_42261, A3_42210))); double row9_42266 = (num(({ const Value t78047[] = {Value(Jround(f5025(y_42262, A3_42210))), Value(0.0), Value((num(high4_42209) - 1.0))}; call(G.clamp4_264, undefined, t78047, uint32_t(3)); })) * num(S44_42208));
{ double x_42267 = Jmax(0.0, a2_42264);
for (; ({ double t78049 = x_42267; (t78049 <= Jmin((num(S44_42208) - 1.0), b_42265)); }); (x_42267 = (x_42267 + 1.0))) {
{
double q2_42268 = ((row9_42266 + x_42267) * 4.0);
(void)({ const Value t78050 = element(D11_42226, i_42263); put(D11_42226, Value(q2_42268), t78050); t78050; });
(void)({ const Value t78051 = element(D11_42226, (i_42263 + 1.0)); put(D11_42226, Value((q2_42268 + 1.0)), t78051); t78051; });
(void)({ const Value t78052 = element(D11_42226, (i_42263 + 2.0)); put(D11_42226, Value((q2_42268 + 2.0)), t78052); t78052; });
(void)({ const double t78053 = 255.0; put(D11_42226, Value((q2_42268 + 3.0)), Value(t78053)); t78053; });
}
} }
return undefined;
}
// function 144399
Value w5070(const Call& c) { (void)c;   const Value k_42478 = c.fn->held_()[0];  Value h4_42481 = c[0]; 
return Value((((-num(h4_42481)) * 100.0) * num(k_42478)));
}
// function 144463
Value w5085(const Call& c) { (void)c;     Value v_42542 = c[0]; 
return ({ const Value t78299 = v_42542; ({ const Value t78300[] = {Value(1.0)}; invoke(t78299, NM(437), SITE(48674), t78300, uint32_t(1)); }); });
}
// wideH 144627
double f5102(Value y_42660, double zH_42585, Value E2_42547, Value w_42560, Value len3_42562, Value Ol_42570) { Globals& G = *now_; 
Value z_42661 = add(Value(zH_42585), y_42660); Value t_42662 = f5101(z_42661, Ol_42570, len3_42562); Value s2_42663 = get(E2_42547, NM(141), SITE(49268));
Value q2_42664 = Value(0.0);
{ double i_42665 = 1.0;
for (; ({ double t79305 = i_42665; less(Value(t79305), lengthOf(s2_42663, SITE(49269)), 0); }); (i_42665 = (i_42665 + 1.0))) {
if (({ double t79306 = (num(t_42662) - 3.0); less(Value(t79306), element(element(s2_42663, i_42665), 1.0), 2); })) {
{
(void)(q2_42664 = ({ const Value t79307[] = {element(element(s2_42663, (i_42665 - 1.0)), 0.0), element(element(s2_42663, i_42665), 0.0), ({ const Value t79308[] = {Value(({ double t79311 = ({ double t79309 = (num(t_42662) - 3.0); (t79309 - num(element(element(s2_42663, (i_42665 - 1.0)), 1.0))); }); (t79311 / Jmax(0.01, ({ Value t79310 = element(element(s2_42663, i_42665), 1.0); (num(t79310) - num(element(element(s2_42663, (i_42665 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79308, uint32_t(1)); })}; call(G.mix3_265, undefined, t79307, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79314 = ({ const Value t79312 = q2_42664; truthy(t79312) ? t79312 : Value((num(w_42560) / 2.0)); }); (num(t79314) * num(({ const Value t79313[] = {get(E2_42547, NM(142), SITE(49270)), Value((num(z_42661) / num(len3_42562)))}; call(G.line6_4765, undefined, t79313, uint32_t(2)); }))); });
}
Value w5102(const Call& c) { (void)c; const double zH_42585 = num(c.fn->held_()[0]); const Value E2_42547 = c.fn->held_()[1]; const Value w_42560 = c.fn->held_()[2]; const Value len3_42562 = c.fn->held_()[3]; const Value Ol_42570 = c.fn->held_()[4]; return Value(f5102(c[0], zH_42585, E2_42547, w_42560, len3_42562, Ol_42570)); }
// function 144690
Value w5109(const Call& c) { (void)c;   const double n3_42699 = num(c.fn->held_()[0]); Box* a2_42700 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42719 = c[0]; Value i_42720 = c[1]; 
double r4_42721 = Jmin(Jmin(9.0, num(i_42720)), (n3_42699 - num(i_42720)));
double s2_42722 = 0.0; double g_42723 = 0.0;
{ double e_42724 = (-r4_42721);
for (; (e_42724 <= r4_42721); (e_42724 = (e_42724 + 1.0))) {
{
double q2_42725 = ((r4_42721 + 1.0) - std::fabs(e_42724));
(void)(s2_42722 = ({ double t79353 = s2_42722; (t79353 + (q2_42725 * num(({ Value t79352 = a2_42700->v; element(t79352, add(i_42720, Value(e_42724))); })))); }));
(void)(g_42723 = (g_42723 + q2_42725));
}
} }
return Value(({ double t79354 = s2_42722; (t79354 / g_42723); }));
}
// f3 144904
Value w5158(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42980 = c[0]; 
return ({ double t79610 = (-num(element(p_42980, 0.0))); f5116(Value(t79610), element(p_42980, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// at20 144982
Value f5183(Value l_43061, Value m3_42821, double M7_42814, double x_43057) { Globals& G = *now_; 
{ double j_43062 = (num(m3_42821) - 1.0);
for (; (j_43062 > M7_42814); (j_43062 = (j_43062 - 1.0))) {
if (less(element(element(l_43061, (j_43062 - 1.0)), 0.0), Value(x_43057), 3)) {
return ({ const Value t79711[] = {element(element(l_43061, j_43062), 1.0), element(element(l_43061, (j_43062 - 1.0)), 1.0), Value(({ double t79713 = (x_43057 - num(element(element(l_43061, j_43062), 0.0))); (t79713 / Jmax(0.01, ({ Value t79712 = element(element(l_43061, (j_43062 - 1.0)), 0.0); (num(t79712) - num(element(element(l_43061, j_43062), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79711, uint32_t(3)); });
}
} }
return element(element(l_43061, M7_42814), 1.0);
}
// blow3 148910
Value f5346(Value d_44184, Box* at19_44139, Value R6_44126, double F6_44134, Value X_44137, Value G23_44133, Value x_44124, Value Y_44138, double hand7_44129, double off3_44136, double h4_44135) { 
{ for (; (({ Value t81163 = at19_44139->v; less(t81163, lengthOf(get(R6_44126, NM(915), SITE(50450)), SITE(50451)), 0); }) && less(get(({ Value t81164 = get(R6_44126, NM(915), SITE(50452)); element(t81164, at19_44139->v); }), NM(473), SITE(50453)), d_44184, 1)); (at19_44139->v = Value((num(at19_44139->v) + 1.0)))) {
{
Value q2_44185 = ({ Value t81165 = get(R6_44126, NM(915), SITE(50454)); element(t81165, at19_44139->v); }); double k_44186 = (F6_44134 / num(get(q2_44185, NM(473), SITE(50455)))); double r4_44187 = ((num(get(q2_44185, NM(61), SITE(50456))) * 1.25) * k_44186); Value cx_44188 = ({ Value t81166 = get(q2_44185, NM(7), SITE(50457)); f5341(t81166, get(q2_44185, NM(473), SITE(50458)), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136); });
if ((({ Value t81168 = add(cx_44188, Value(r4_44187)); less(t81168, Value(({ Value t81167 = get(G23_44133, NM(7), SITE(50459)); (num(t81167) - (num(get(G23_44133, NM(4), SITE(50460))) * 1.4)); })), 0); }) || ({ double t81170 = (num(cx_44188) - r4_44187); less(Value(t81170), ({ Value t81169 = get(G23_44133, NM(7), SITE(50461)); add(t81169, Value((num(get(G23_44133, NM(4), SITE(50462))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81171 = x_44124; invoke(t81171, NM(35), SITE(50463), nullptr, uint32_t(0)); });
(void)({ const Value t81172 = x_44124; ({ const Value t81173[] = {Value(0.05), Value(0.05)}; invoke(t81172, NM(188), SITE(50464), t81173, uint32_t(2)); }); });
(void)({ double t81175 = (num(cx_44188) * 20.0); double t81176 = (num(({ Value t81174 = f5342(get(q2_44185, NM(473), SITE(50465)), G23_44133, F6_44134, R6_44126, h4_44135); add(t81174, Value((num(get(q2_44185, NM(140), SITE(50466))) * k_44186))); })) * 20.0); Value t81177 = get(q2_44185, NM(186), SITE(50467)); Value t81178 = get(q2_44185, NM(60), SITE(50468)); f417(x_44124, Value(t81175), Value(t81176), (r4_44187 * 20.0), t81177, t81178, get(q2_44185, NM(126), SITE(50469))); });
(void)({ const Value t81179 = x_44124; invoke(t81179, NM(40), SITE(50470), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shred 152270
Value f5366(Value x_44438, double a2_44439, double b_44440, Value turn8_44441, double seed2_44442, Value k_44443, Value T6_44444, Value indoor_44445) { 
Value body3_44447 = ({ const Value t81646[] = {TX(2778)}; call(T6_44444, undefined, t81646, uint32_t(1)); }); Value edge8_44448 = (truthy(indoor_44445) ? TX(362) : ({ const Value t81647[] = {TX(362)}; call(T6_44444, undefined, t81647, uint32_t(1)); })); Value light5_44449 = ({ const Value t81648[] = {TX(421)}; call(T6_44444, undefined, t81648, uint32_t(1)); });
(void)({ const Value t81649 = TX(225); set(x_44438, NM(303), t81649, SITE(50747)); t81649; });
(void)({ const Value t81650 = body3_44447; set(x_44438, NM(27), t81650, SITE(50748)); t81650; });
(void)({ const Value t81651 = edge8_44448; set(x_44438, NM(289), t81651, SITE(50749)); t81651; });
(void)({ const double t81652 = 0.6; set(x_44438, NM(290), Value(t81652), SITE(50750)); t81652; });
if ((a2_44439 < (0.15 * num(k_44443)))) {
{
double c2_44456 = Jmax(1.6, (a2_44439 * 0.5)); double d2_44457 = Jmax(1.1, (b_44440 * 0.55));
(void)({ const Value t81653 = x_44438; invoke(t81653, NM(119), SITE(50751), nullptr, uint32_t(0)); });
(void)({ const Value t81654 = x_44438; ({ const Value t81655[] = {Value((-c2_44456)), Value((d2_44457 * 0.6))}; invoke(t81654, NM(326), SITE(50752), t81655, uint32_t(2)); }); });
(void)({ const Value t81656 = x_44438; ({ const Value t81657[] = {Value(((-c2_44456) * 0.7)), Value(((-d2_44457) * (0.5 + (0.5 * f5367(1.0, seed2_44442)))))}; invoke(t81656, NM(276), SITE(50753), t81657, uint32_t(2)); }); });
(void)({ const Value t81658 = x_44438; ({ const Value t81659[] = {Value((c2_44456 * 0.2)), Value((-d2_44457))}; invoke(t81658, NM(276), SITE(50754), t81659, uint32_t(2)); }); });
(void)({ const Value t81660 = x_44438; ({ const Value t81661[] = {Value(c2_44456), Value((((-d2_44457) * 0.2) * f5367(2.0, seed2_44442)))}; invoke(t81660, NM(276), SITE(50755), t81661, uint32_t(2)); }); });
(void)({ const Value t81662 = x_44438; ({ const Value t81663[] = {Value((c2_44456 * (0.5 + (0.4 * f5367(3.0, seed2_44442))))), Value((d2_44457 * 0.6))}; invoke(t81662, NM(276), SITE(50756), t81663, uint32_t(2)); }); });
(void)({ const Value t81664 = x_44438; invoke(t81664, NM(277), SITE(50757), nullptr, uint32_t(0)); });
(void)({ const Value t81665 = x_44438; invoke(t81665, NM(204), SITE(50758), nullptr, uint32_t(0)); });
(void)({ const Value t81666 = x_44438; invoke(t81666, NM(291), SITE(50759), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44450 = Jmax(1.5, (b_44440 * 0.5)); double bow4_44451 = Jmin((a2_44439 * 0.2), ((a2_44439 * a2_44439) / (2.6 * num(k_44443)))); double N8_44453 = Jmax(4.0, Jmin(12.0, Jround((a2_44439 / Jmax(3.2, (0.05 * num(k_44443)))))));
{
double l_44459 = ((bow4_44451 * (1.0 - std::cos(num(turn8_44441)))) * 0.5);
(void)({ const Value t81667 = x_44438; ({ const Value t81668[] = {Value((l_44459 * std::sin(num(turn8_44441)))), Value(((-l_44459) * std::cos(num(turn8_44441))))}; invoke(t81667, NM(187), SITE(50760), t81668, uint32_t(2)); }); });
}
(void)({ const Value t81670 = ({ const Value t81669[] = {TX(2779)}; call(T6_44444, undefined, t81669, uint32_t(1)); }); set(x_44438, NM(289), t81670, SITE(50761)); t81670; });
(void)({ const double t81671 = 0.6; set(x_44438, NM(290), Value(t81671), SITE(50762)); t81671; });
(void)({ const Value t81672 = x_44438; invoke(t81672, NM(119), SITE(50763), nullptr, uint32_t(0)); });
for (Walk t81673(listed({Value((-1.0)), Value(1.0)})); t81673.next();) { Value e_44460 = t81673.now();
{ double n3_44461 = 0.0;
for (; (n3_44461 < 3.0); (n3_44461 = (n3_44461 + 1.0))) {
{
double u_44462 = (num(e_44460) * 0.48); double l_44463 = ((0.04 + (0.05 * f5367(({ double t81675 = n3_44461; (t81675 + (num(e_44460) * 5.0)); }), seed2_44442))) * num(k_44443));
(void)({ const Value t81676 = x_44438; ({ const Value t81677[] = {Value((u_44462 * a2_44439)), Value(({ double t81678 = f5368(u_44462, bow4_44451); (t81678 + (((n3_44461 - 1.0) * d_44450) * 0.5)); }))}; invoke(t81676, NM(326), SITE(50764), t81677, uint32_t(2)); }); });
(void)({ const Value t81679 = x_44438; ({ const Value t81680[] = {Value(((u_44462 * a2_44439) + (num(e_44460) * l_44463))), Value(({ double t81682 = f5368(u_44462, bow4_44451); (t81682 + ({ double t81681 = ((n3_44461 - 1.0) * d_44450); (t81681 * (0.7 + f5367((n3_44461 + 9.0), seed2_44442))); })); }))}; invoke(t81679, NM(276), SITE(50765), t81680, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81683 = x_44438; invoke(t81683, NM(291), SITE(50766), nullptr, uint32_t(0)); });
(void)({ const Value t81684 = x_44438; invoke(t81684, NM(119), SITE(50767), nullptr, uint32_t(0)); });
{ double n3_44464 = 0.0;
for (; (n3_44464 <= N8_44453); (n3_44464 = (n3_44464 + 1.0))) {
{
double u_44465 = ((n3_44464 / N8_44453) - 0.5);
(void)({ const Value t81686 = x_44438; ({ const Value t81687[] = {Value(((u_44465 * a2_44439) * (((n3_44464 == 0.0) || (n3_44464 == N8_44453)) ? (0.9 + (0.1 * f5367(4.0, seed2_44442))) : 1.0))), Value((f5368(u_44465, bow4_44451) - d_44450))}; invoke(t81686, NM(276), SITE(50768), t81687, uint32_t(2)); }); });
}
} }
(void)({ const Value t81688 = x_44438; ({ const Value t81689[] = {Value((a2_44439 * 0.5)), Value((f5368(0.5, bow4_44451) - (d_44450 * 0.1)))}; invoke(t81688, NM(276), SITE(50769), t81689, uint32_t(2)); }); });
(void)({ const Value t81690 = x_44438; ({ const Value t81691[] = {Value((a2_44439 * 0.455)), Value((f5368(0.455, bow4_44451) + (d_44450 * 0.3)))}; invoke(t81690, NM(276), SITE(50770), t81691, uint32_t(2)); }); });
(void)({ const Value t81692 = x_44438; ({ const Value t81693[] = {Value((a2_44439 * 0.485)), Value((f5368(0.485, bow4_44451) + (d_44450 * 0.8)))}; invoke(t81692, NM(276), SITE(50771), t81693, uint32_t(2)); }); });
{ double n3_44466 = N8_44453;
for (; (n3_44466 >= 0.0); (n3_44466 = (n3_44466 - 1.0))) {
{
double u_44467 = (((n3_44466 / N8_44453) - 0.5) * 0.94);
(void)({ const Value t81695 = x_44438; ({ const Value t81696[] = {Value((u_44467 * a2_44439)), Value((f5368(u_44467, bow4_44451) + (d_44450 * 0.85)))}; invoke(t81695, NM(276), SITE(50772), t81696, uint32_t(2)); }); });
}
} }
(void)({ const Value t81697 = x_44438; ({ const Value t81698[] = {Value(((-a2_44439) * 0.5)), Value((f5368(0.5, bow4_44451) + (d_44450 * 0.2)))}; invoke(t81697, NM(276), SITE(50773), t81698, uint32_t(2)); }); });
(void)({ const Value t81699 = x_44438; ({ const Value t81700[] = {Value(((-a2_44439) * 0.46)), Value((f5368(0.46, bow4_44451) - (d_44450 * 0.4)))}; invoke(t81699, NM(276), SITE(50774), t81700, uint32_t(2)); }); });
(void)({ const Value t81701 = x_44438; invoke(t81701, NM(277), SITE(50775), nullptr, uint32_t(0)); });
(void)({ const Value t81702 = x_44438; invoke(t81702, NM(204), SITE(50776), nullptr, uint32_t(0)); });
(void)({ const Value t81703 = edge8_44448; set(x_44438, NM(289), t81703, SITE(50777)); t81703; });
(void)({ const double t81704 = 0.7; set(x_44438, NM(290), Value(t81704), SITE(50778)); t81704; });
(void)({ const Value t81705 = x_44438; invoke(t81705, NM(291), SITE(50779), nullptr, uint32_t(0)); });
(void)({ const Value t81706 = light5_44449; set(x_44438, NM(289), t81706, SITE(50780)); t81706; });
(void)({ const double t81707 = Jmax(0.7, (d_44450 * 0.34)); set(x_44438, NM(290), Value(t81707), SITE(50781)); t81707; });
(void)({ const Value t81708 = TX(241); set(x_44438, NM(325), t81708, SITE(50782)); t81708; });
(void)({ const Value t81709 = x_44438; invoke(t81709, NM(119), SITE(50783), nullptr, uint32_t(0)); });
{ double n3_44468 = 0.0;
for (; (n3_44468 < N8_44453); (n3_44468 = (n3_44468 + 1.0))) {
{
double u_44469 = (((n3_44468 + 0.16) / N8_44453) - 0.5); double w_44470 = (((n3_44468 + 0.8) / N8_44453) - 0.5);
(void)({ const Value t81711 = x_44438; ({ const Value t81712[] = {Value((u_44469 * a2_44439)), Value((f5368(u_44469, bow4_44451) - (d_44450 * 0.8)))}; invoke(t81711, NM(326), SITE(50784), t81712, uint32_t(2)); }); });
(void)({ const Value t81713 = x_44438; ({ const Value t81714[] = {Value((w_44470 * a2_44439)), Value((f5368(w_44470, bow4_44451) - (d_44450 * 0.8)))}; invoke(t81713, NM(276), SITE(50785), t81714, uint32_t(2)); }); });
}
} }
(void)({ const Value t81715 = x_44438; invoke(t81715, NM(291), SITE(50786), nullptr, uint32_t(0)); });
return undefined;
}
// function 154843
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44498 = c.fn->held_()[0]; const Value s2_44501 = c.fn->held_()[1]; const double y02_44503 = num(c.fn->held_()[2]);  const Value t81844 = listOf(c[0]); Value X_44517 = element(t81844, 0.0); Value Y_44518 = element(t81844, 1.0); Value i_44519 = c[1]; 
return listed({Value(({ double t81848 = ({ double t81845 = (num(X_44517) * 0.98); (t81845 + (num(mid6_44498) * 0.02)); }); (t81848 + ((num(({ const Value t81846[] = {Value(({ double t81847 = (num(i_44519) * 3.0); (t81847 + (num(element(s2_44501, 4.0)) * 40.0)); }))}; call(G.rand_5116, undefined, t81846, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81849[] = {Value(y02_44503), Y_44518, Value((0.45 + (0.22 * num(({ const Value t81850[] = {Value(({ double t81851 = (num(i_44519) * 5.0); (t81851 + (num(element(s2_44501, 3.0)) * 30.0)); }))}; call(G.rand_5116, undefined, t81850, uint32_t(1)); })))))}; call(G.mix13_5111, undefined, t81849, uint32_t(3)); })});
}
// function 156286
Value w5413(const Call& c) { (void)c;   const Value el2_44693 = c.fn->held_()[0]; const Value o_44695 = c.fn->held_()[1]; const Value i_44694 = c.fn->held_()[2];   
if (truthy(get(el2_44693, NM(2017), SITE(51178)))) {
(void)({ const Value t82276 = ({ const Value t82275 = get(o_44695, NM(1763), SITE(51179)); truthy(t82275) ? t82275 : Value(function(w5414, "", 0, {el2_44693, i_44694, o_44695}, 2)); }); call(t82276, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// much2 162471
Value f5467(Value k_45195, Value said2_45174) { 
return lengthOf(({ const Value t83153 = said2_45174; ({ const Value t83154[] = {Value(function(w5468, "", 1, {k_45195}, 2))}; invoke(t83153, NM(70), SITE(51797), t83154, uint32_t(1)); }); }), SITE(51798));
}
// row6 165349
Value w5493(const Call& c) { (void)c;     Value x_45326 = c[0]; Value L5_45327 = c[1]; Value l_45328 = c[2]; Value e_45329 = c[3]; Value y_45330 = c[4]; Value t83423 = c[5]; if (t83423.undef()) t83423 = Value(object()); const Value t83424 = t83423; needObject(t83424); Value t83425 = get(t83424, NM(2083), SITE(52015)); if (t83425.undef()) t83425 = Value(19.0); Value fz_45331 = t83425; Value t83426 = get(t83424, NM(1276), SITE(52016)); if (t83426.undef()) t83426 = TX(2923); Value grey2_45332 = t83426; Value t83427 = get(t83424, NM(3), SITE(52017)); if (t83427.undef()) t83427 = Value(46.0); Value most2_45333 = t83427; Value out10_45334 = get(t83424, NM(143), SITE(52018)); 
Box* T6_45335 = box(undefined); Value sum5_45336 = undefined; Box* z_45337 = box(undefined); Box* nz_45338 = box(undefined); Box* short2_45339 = box(undefined);
for (Walk t83428(listed({listed({fz_45331, Value(12.0), Value(0.0)}), listed({Value((num(fz_45331) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45331) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45331) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45331) - 3.0)), Value(11.5), Value(1.0)})})); t83428.next();) { Value t_45343 = t83428.now();
{
(void)({ const Value t83429 = t_45343; const Value t83430 = listOf(t83429); z_45337->v = element(t83430, 0.0); nz_45338->v = element(t83430, 1.0); short2_45339->v = element(t83430, 2.0); t83429; });
(void)(T6_45335->v = ({ const Value t83431 = L5_45327; ({ const Value t83432[] = {Value(function(w5494, "", 1, {x_45326, Value(reinterpret_cast<uint64_t>(z_45337), 0), Value(reinterpret_cast<uint64_t>(nz_45338), 0), Value(reinterpret_cast<uint64_t>(short2_45339), 0)}, 2))}; invoke(t83431, NM(16), SITE(52019), t83432, uint32_t(1)); }); }));
(void)(sum5_45336 = ({ const Value t83433 = T6_45335->v; ({ const Value t83434[] = {Value(function(w5495, "", 2, {}, 2)), Value(0.0)}; invoke(t83433, NM(132), SITE(52020), t83434, uint32_t(2)); }); }));
if (({ Value t83436 = ({ Value t83435 = sum5_45336; add(t83435, Value((7.0 * (num(lengthOf(L5_45327, SITE(52021))) - 1.0)))); }); less(t83436, Value((num(e_45329) - num(l_45328))), 2); })) {
break;
}
}
}
double gap3_45340 = (less(lengthOf(L5_45327, SITE(52023)), Value(1.0), 1) ? Jmin(num(most2_45333), ({ double t83438 = ({ double t83437 = (num(e_45329) - num(l_45328)); (t83437 - num(sum5_45336)); }); (t83438 / (num(lengthOf(L5_45327, SITE(52022))) - 1.0)); })) : 0.0);
Box* X_45341 = box(add(l_45328, Value((truthy(out10_45334) ? Jmax(0.0, ({ double t83440 = ({ double t83439 = (num(e_45329) - num(l_45328)); (t83439 - num(sum5_45336)); }); (t83440 - (gap3_45340 * (num(lengthOf(L5_45327, SITE(52024))) - 1.0))); })) : 0.0))));
Value at19_45342 = Value(array());
(void)({ const Value t83441 = L5_45327; ({ const Value t83442[] = {Value(function(w5496, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45335), 0), y_45330, Value(reinterpret_cast<uint64_t>(z_45337), 0), x_45326, Value(reinterpret_cast<uint64_t>(short2_45339), 0), Value(reinterpret_cast<uint64_t>(X_45341), 0), Value(reinterpret_cast<uint64_t>(nz_45338), 0), grey2_45332, at19_45342, Value(gap3_45340)}, 2))}; invoke(t83441, NM(21), SITE(52025), t83442, uint32_t(1)); }); });
return at19_45342;
}
// function 165650
Value w5518(const Call& c) { (void)c;   const double cs2_45485 = num(c.fn->held_()[0]); const double sn_45486 = num(c.fn->held_()[1]);  const Value t83730 = listOf(c[0]); Value p_45493 = element(t83730, 0.0); Value q2_45494 = element(t83730, 1.0); 
return listed({Value(({ double t83731 = (num(p_45493) * cs2_45485); (t83731 - (num(q2_45494) * sn_45486)); })), Value(({ double t83732 = (num(p_45493) * sn_45486); (t83732 + (num(q2_45494) * cs2_45485)); }))});
}
// function 173407
Value w5735(const Call& c) { (void)c;   const Value l2_46309 = c.fn->held_()[0];  Value c2_46310 = c[0]; 
return Value(equal(get(c2_46310, NM(104), SITE(54039)), l2_46309));
}
// drop4 173472
double f5743(Value f3_46360, Value v_46361, Value start3_46336) { 
return (looseEqual(v_46361, null) ? 0.0 : Jmax(0.0, (num(element(start3_46336, f3_46360)) - num(v_46361))));
}
// function 173819
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46438 = c.fn->held_()[0]; Box* n3_46435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46433 = c.fn->held_()[2]; const Value l_46434 = c.fn->held_()[3]; const Value s2_46432 = c.fn->held_()[4];  Value __46439 = c[0]; Value k_46440 = c[1]; 
Value w_46441 = get(element(G.CLASSES_5803, c2_46438), NM(425), SITE(54455)); double m3_46442 = ({ const double t85868 = num(n3_46435->v); n3_46435->v = Value((t85868 + 1.0)); t85868; });
return made(SHAPE(914), {glue({element(f3_46433, Jmod(m3_46442, 30.0)), TX(67), element(l_46434, Jmod((m3_46442 + (11.0 * std::floor((m3_46442 / 30.0)))), 30.0))}), ({ Value t85869 = element(G.LOCALCARS_5825, c2_46438); element(t85869, Jmod(num(k_46440), num(lengthOf(element(G.LOCALCARS_5825, c2_46438), SITE(54456))))); }), ({ const Value t85870[] = {Value(({ Value t85872 = get(w_46441, NM(1600), SITE(54457)); (num(t85872) * num(({ const Value t85871[] = {s2_46432, Value(0.6), Value(1.5)}; call(G.between5_5762, undefined, t85871, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85870, uint32_t(1)); }), ({ const Value t85873[] = {Value(({ Value t85875 = get(w_46441, NM(2301), SITE(54458)); (num(t85875) * num(({ const Value t85874[] = {s2_46432, Value(0.8), Value(1.3)}; call(G.between5_5762, undefined, t85874, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85873, uint32_t(1)); }), ({ const Value t85876[] = {Value(({ Value t85878 = get(w_46441, NM(801), SITE(54459)); (num(t85878) * num(({ const Value t85877[] = {s2_46432, Value(0.75), Value(1.4)}; call(G.between5_5762, undefined, t85877, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85876, uint32_t(1)); }), ({ const Value t85879[] = {({ const Value t85880[] = {s2_46432, Value(0.99), Value(1.04)}; call(G.between5_5762, undefined, t85880, uint32_t(3)); })}; call(G.r3_5754, undefined, t85879, uint32_t(1)); }), Value(0.01)});
}
// function 174150
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46551 = c.fn->held_()[0];  Value c2_46558 = c[0]; 
return ({ const Value t86234 = ({ const Value t86232[] = {get(c2_46558, NM(532), SITE(54707))}; call(G.roadable_5843, undefined, t86232, uint32_t(1)); }); !truthy(t86234) ? t86234 : ({ const Value t86233[] = {s2_46551, c2_46558}; call(G.ready6_5868, undefined, t86233, uint32_t(2)); }); });
}
// function 174387
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46666 = c.fn->held_()[0];  Value i_46672 = c[0]; 
return Value(less(get(element(G.CARS6_5767, i_46672), NM(2178), SITE(55147)), t_46666, 2));
}
// function 175543
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value i_46811 = c[0]; 
return ({ const Value t87094 = ({ Value t87092; t87092 = element(({ const Value t87093 = element(G.T5_5772, i_46811); if (t87093.none()) goto L87091; get(t87093, NM(2022), SITE(55484)); }), 2.0); L87091: t87092; }); !t87094.none() ? t87094 : Value(99.0); });
}
// south 176426
Value w5958(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];   
Value c2_47135 = element(({ const Value t88655 = get(s2_47127, NM(1516), SITE(57162)); ({ const Value t88656[] = {Value(function(w5959, "", 1, {s2_47127}, 2))}; invoke(t88655, NM(70), SITE(57163), t88656, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88657[] = {c2_47135, TX(3926)}; call(G.need2_5943, undefined, t88657, uint32_t(2)); });
(void)({ const Value t88658[] = {s2_47127, Value(G.SOUTH3_5818)}; call(G.cash_5946, undefined, t88658, uint32_t(2)); });
(void)f5774(s2_47127, Value((-G.SOUTH3_5818)), TX(54));
(void)({ const Value t88659[] = {s2_47127, Value(12.0)}; call(G.known3_5837, undefined, t88659, uint32_t(2)); });
Value q2_47136 = ({ const Value t88660[] = {s2_47127}; call(G.southern_5994, undefined, t88660, uint32_t(1)); });
double n3_47137 = 0.0; Value v_47138 = Value(0.0);
{ double k2_47140 = 0.0;
for (; (k2_47140 < 3.0); (k2_47140 = (k2_47140 + 1.0))) {
if (truthy(({ const Value t88662[] = {s2_47127, get(q2_47136, NM(124), SITE(57164))}; call(G.hit_5763, undefined, t88662, uint32_t(2)); }))) {
{
(n3_47137 = (n3_47137 + 1.0));
(void)(v_47138 = ({ Value t88666 = v_47138; add(t88666, ({ const Value t88663[] = {Value(({ Value t88665 = get(q2_47136, NM(1085), SITE(57165)); (num(t88665) * num(({ const Value t88664[] = {s2_47127, Value(0.75), Value(1.25)}; call(G.between5_5762, undefined, t88664, uint32_t(3)); }))); }))}; call(G.round52_5757, undefined, t88663, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_47138)) {
{
(void)f5775(s2_47127, v_47138, TX(3352), Value(false));
(void)({ const Value t88667[] = {s2_47127, glue({({ const Value t88668[] = {({ Value t88669 = listed({TX(2), TX(2595), TX(767), TX(3927)}); element(t88669, n3_47137); })}; call(G.cap3_5830, undefined, t88668, uint32_t(1)); }), TX(3928), ((n3_47137 > 1.0) ? TX(295) : TX(2)), TX(3929), ({ const Value t88670[] = {v_47138}; call(G.money_5756, undefined, t88670, uint32_t(1)); }), TX(3930)}), TX(3062)}; call(G.note_5833, undefined, t88667, uint32_t(3)); });
}
}
for (Walk t88671(get(c2_47135, NM(2147), SITE(57166))); t88671.next();) { Value x_47141 = t88671.now();
(void)({ const bool t88672 = true; set(x_47141, NM(2131), Value(t88672), SITE(57167)); t88672; });
}
(void)({ const Value t88673[] = {s2_47127, TX(3931)}; call(G.note_5833, undefined, t88673, uint32_t(2)); });
return undefined;
}
// function 176569
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value c2_47218 = c[0]; 
return ({ const Value t88971[] = {s2_47162, ({ Obj* t88972 = object(1); copyInto(t88972, c2_47218); Value{t88972}; })}; call(G.guard_6015, undefined, t88971, uint32_t(2)); });
}
// function 176590
Value w6005(const Call& c) { (void)c;   const Value q2_47232 = c.fn->held_()[0];  Value c3_47235 = c[0]; 
return ({ Value t89021; t89021 = ({ const Value t89023 = ({ const Value t89022 = q2_47232; if (t89022.none()) goto L89020; get(t89022, NM(1516), SITE(57487)); }); if (t89023.none()) goto L89020; ({ const Value t89024[] = {get(c3_47235, NM(532), SITE(57488))}; invoke(t89023, NM(443), SITE(57489), t89024, uint32_t(1)); }); }); L89020: t89021; });
}
// function 178998
Value w6169(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47872 = c[0]; 
(void)({ const Value t90407 = p2_47872; ({ const Value t90408[] = {TX(4300), TX(4301)}; invoke(t90407, NM(473), SITE(58356), t90408, uint32_t(2)); }); });
(void)({ const Value t90409 = p2_47872; ({ const Value t90410[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4302), G.BRASS_6116, Value(0.008)}; invoke(t90409, NM(61), SITE(58357), t90410, uint32_t(7)); }); });
(void)({ const Value t90411 = p2_47872; ({ const Value t90412[] = {({ const Value t90413 = global(NM(122), SITE(58358)); ({ const Value t90414[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6170, "", 2, {}, 2))}; invoke(t90413, NM(123), SITE(58359), t90414, uint32_t(2)); }); }), TX(4303)}; invoke(t90411, NM(124), SITE(58360), t90412, uint32_t(2)); }); });
(void)({ const Value t90415 = p2_47872; ({ const Value t90416[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6116}; invoke(t90415, NM(171), SITE(58361), t90416, uint32_t(4)); }); });
(void)({ const Value t90417 = p2_47872; ({ const Value t90418[] = {Value(0.21), Value(0.51), Value(0.158), TX(4304)}; invoke(t90417, NM(171), SITE(58362), t90418, uint32_t(4)); }); });
return undefined;
}
// function 179472
Value w6209(const Call& c) { (void)c;     Value p2_47986 = c[0]; 
return ({ const Value t90735 = p2_47986; ({ const Value t90736[] = {Value(0.19), Value(0.79), Value(function(w6210, "", 1, {}, 2))}; invoke(t90735, NM(638), SITE(58528), t90736, uint32_t(3)); }); });
}
// function 180658
Value w6286(const Call& c) { (void)c;     Value p2_48296 = c[0]; 
(void)({ const Value t91771 = p2_48296; ({ const Value t91772[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1038), {Value(1.0)})}; invoke(t91771, NM(1146), SITE(59060), t91772, uint32_t(5)); }); });
return undefined;
}
// at19 180661
Value f6287(Value id_48297, Value P15_48247) { 
return element(get(P15_48247, NM(81), SITE(59061)), id_48297);
}
// fx 182082
Value w6428(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48658 = c.fn->held_()[0]; const Value G23_48660 = c.fn->held_()[1]; const Value t_48666 = c.fn->held_()[2];  Value x_48669 = c[0]; Value V5_48670 = c[1]; 
if (equal(get(d_48658, NM(152), SITE(59607)), TX(2748))) {
(void)({ const Value t92739[] = {x_48669, V5_48670, G23_48660, t_48666, Value(0.5)}; call(G.fumes2_6275, undefined, t92739, uint32_t(5)); });
}
return undefined;
}
// function 182714
Value w6587(const Call& c) { (void)c;   const Value G23_49222 = c.fn->held_()[0];  Value p3_49236 = c[0]; 
return ({ Value t93768 = get(G23_49222, NM(532), SITE(60268)); f2053(p3_49236, t93768, made(SHAPE(992), {Value(0.0)})); });
}
// at 182757
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49277 = truthy(c.fn->held_()[0]); const double y02_49279 = num(c.fn->held_()[1]); const double y12_49280 = num(c.fn->held_()[2]); const Value what_49272 = c.fn->held_()[3]; const Value c2_49271 = c.fn->held_()[4]; const Value mx_49281 = c.fn->held_()[5]; const double dir_49282 = num(c.fn->held_()[6]); const double F6_49276 = num(c.fn->held_()[7]); const Value X_49278 = c.fn->held_()[8]; const double up6_49275 = num(c.fn->held_()[9]); const bool lift6_49274 = truthy(c.fn->held_()[10]); const Value G23_49273 = c.fn->held_()[11];  Value t_49284 = c[0]; 
double down5_49285 = ({ Value t93829 = ({ const Value t93825[] = {t_49284, Value(0.8), Value(1.9)}; call(G.S39_6300, undefined, t93825, uint32_t(3)); }); (num(t93829) * (1.0 - (engine3_49277 ? 0.0 : ({ double t93828 = (0.5 * num(({ const Value t93826[] = {t_49284, Value(3.34), Value(3.66)}; call(G.S39_6300, undefined, t93826, uint32_t(3)); }))); (t93828 + (0.5 * num(({ const Value t93827[] = {t_49284, Value(3.78), Value(4.12)}; call(G.S39_6300, undefined, t93827, uint32_t(3)); })))); })))); }); Value y_49286 = ({ const Value t93830[] = {Value(y02_49279), Value(y12_49280), Value(down5_49285)}; call(G.mix26_6296, undefined, t93830, uint32_t(3)); }); Value show4_49287 = ({ const bool t93832 = equal(what_49272, TX(3007)); !t93832 ? Value(t93832) : ({ const Value t93831[] = {t_49284, Value(1.95), Value(3.25)}; call(G.on9_6301, undefined, t93831, uint32_t(3)); }); }); bool fresh5_49288 = less(t_49284, Value(2.6), 1); Value m3_49289 = ({ Value t93833 = get(c2_49271, NM(425), SITE(60314)); Value t93834 = listed({listed({Value(0.0), mx_49281, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_49281, TX(4392)}), listed({Value((equal(what_49272, TX(3007)) ? 1.95 : 2.2)), mx_49281, TX(509), made(SHAPE(182), {TX(1231)})}), listed({Value(3.3), mx_49281, TX(4392)}), listed({Value(4.2), mx_49281, (engine3_49277 ? TX(1213) : TX(283)), (engine3_49277 ? Value(object()) : made(SHAPE(182), {TX(4242)}))})}); f6115(t_49284, t93833, t93834, made(SHAPE(1125), {Value(dir_49282), Value(F6_49276)})); });
if ((engine3_49277 && less(t_49284, Value(4.2), 1))) {
} else {
if ((less(t_49284, Value(0.85), 0) || less(t_49284, Value(4.2), 1))) {
{
double e_49290 = (Jmin((y02_49279 + 0.06), (F6_49276 + 1.9)) + (0.035 * num(({ const Value t93835[] = {t_49284, Value((less(t_49284, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6077, undefined, t93835, uint32_t(2)); }))));
(void)f6116(m3_49289, Value((num(X_49278) - (dir_49282 * 0.22))), Value(e_49290), undefined);
}
} else {
if (!truthy(show4_49287)) {
(void)({ double t93836 = (num(X_49278) - (dir_49282 * (engine3_49277 ? 0.42 : 0.34))); Value t93837 = add(y_49286, Value(0.14)); f6116(m3_49289, Value(t93836), t93837, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)f6116(m3_49289, add(mx_49281, Value((dir_49282 * 0.34))), Value((F6_49276 + 1.42)), undefined);
(void)({ const Value t93838 = null; set(m3_49289, NM(84), t93838, SITE(60315)); t93838; });
}
}
}
}
return made(SHAPE(1135), {made(SHAPE(1136), {Value(up6_49275), Value(0.0)}), Value((lift6_49274 ? up6_49275 : 0.0)), Value(!lift6_49274), Value(array()), listed({m3_49289}), listed({Value(function(w6599, "", 1, {X_49278, Value(F6_49276), y_49286, Value(engine3_49277), G23_49273, Value(down5_49285), show4_49287, mx_49281, Value(dir_49282), Value(fresh5_49288)}, 2))})});
}
// view 185403
Value w6686(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49664 = c.fn->held_()[0]; const Value B14_49665 = c.fn->held_()[1]; const Value f3_49658 = c.fn->held_()[2]; const Value G23_49655 = c.fn->held_()[3]; const Value C7_49666 = c.fn->held_()[4]; const double sill3_49669 = num(c.fn->held_()[5]); const Value D11_49667 = c.fn->held_()[6]; const Value e_49659 = c.fn->held_()[7]; const Value P15_49654 = c.fn->held_()[8];  Value t_49670 = c[0]; 
return (truthy(({ const Value t94514[] = {t_49670, A3_49664, B14_49665}; call(G.on11_6387, undefined, t94514, uint32_t(3)); })) ? listed({({ const Value t94505[] = {add(get(f3_49658, NM(7), SITE(60750)), Value(0.28)), Value((num(get(G23_49655, NM(2149), SITE(60751))) - 0.1)), ({ const Value t94506[] = {t_49670, add(A3_49664, Value(0.6)), Value((num(B14_49665) - 0.3))}; call(G.S41_6386, undefined, t94506, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94505, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94513[] = {t_49670, B14_49665, C7_49666}; call(G.on11_6387, undefined, t94513, uint32_t(3)); })) ? listed({({ const Value t94507[] = {add(get(G23_49655, NM(186), SITE(60752)), Value(0.5)), Value((num(get(G23_49655, NM(186), SITE(60753))) - 0.45)), ({ const Value t94508[] = {t_49670, B14_49665, C7_49666}; call(G.S41_6386, undefined, t94508, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94507, uint32_t(3)); }), Value(sill3_49669), Value(2.7)}) : (truthy(({ const Value t94512[] = {t_49670, C7_49666, D11_49667}; call(G.on11_6387, undefined, t94512, uint32_t(3)); })) ? listed({({ const Value t94509[] = {add(get(e_49659, NM(7), SITE(60754)), Value(0.5)), add(get(e_49659, NM(7), SITE(60755)), Value(0.12)), ({ const Value t94510[] = {t_49670, C7_49666, add(C7_49666, Value(1.6))}; call(G.S41_6386, undefined, t94510, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94509, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94511[] = {P15_49654, G23_49655}; call(G.look5_6397, undefined, t94511, uint32_t(2)); }))));
}
// home 185578
Value f6727(Value c2_49813, Value d_49814) { Globals& G = *now_; 
const Value t94800 = c2_49813; needObject(t94800); Value P15_49815 = get(t94800, NM(892), SITE(60997)); Value G23_49816 = get(t94800, NM(678), SITE(60998)); bool first4_49817 = equal(get(d_49814, NM(83), SITE(60999)), TX(4897)); Value a2_49818 = ({ const Value t94801[] = {P15_49815, Value(1.7)}; call(G.spot6_6418, undefined, t94801, uint32_t(2)); }); double stop2_49819 = 3.2; double len3_49820 = 6.6; Value small11_49822 = ({ const Value t94802 = get(G23_49816, NM(589), SITE(61000)); truthy(t94802) ? t94802 : Value(equal(get(G23_49816, NM(83), SITE(61001)), TX(776))); }); Value who3_49823 = (first4_49817 ? listed({listed({TX(3159), Value(0.0)})}) : G.crew2_6417);
return made(SHAPE(1074), {Value(len3_49820), listed({Value(0.62)}), Value(4.1), Value(function(w6729, "view", 1, {G23_49816, a2_49818}, 2)), Value(array()), (first4_49817 ? listed({listed({Value(1.0), TX(1423), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4898), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4898), Value((-1.0)), Value(0.3)})})), Value(function(w6730, "at", 1, {G23_49816, small11_49822, who3_49823, a2_49818, d_49814, Value(first4_49817), Value(stop2_49819)}, 0))});
}
Value w6727(const Call& c) { (void)c;  return Value(f6727(c[0], c[1])); }
// function 185593
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49847 = c.fn->held_()[0];  Value a3_49864 = c[0]; 
return ({ const Value t94838[] = {t_49847, a3_49864, add(a3_49864, Value(0.16))}; call(G.on12_6413, undefined, t94838, uint32_t(3)); });
}
// far8 190017
Value f6780(Value q2_50078, Value p2_50074, Value f3_50064) { Globals& G = *now_; 
(void)({ const Value t95339[] = {p2_50074, q2_50078, get(f3_50064, NM(65), SITE(61435)), Value(0.1)}; call(G.sleeve_6611, undefined, t95339, uint32_t(4)); });
return undefined;
}
// chip 298
Value w6976(const Call& c) { Globals& G = *now_; (void)c;      
Value now5_50656 = ({ const Value t98213 = global(NM(218), SITE(64481)); invoke(t98213, NM(219), SITE(64482), nullptr, uint32_t(0)); });
if (truthy(({ Value t98215; t98215 = ({ const Value t98216 = get(G.CHIP_48, NM(514), SITE(64483)); if (t98216.none()) goto L98214; invoke(t98216, NM(441), SITE(64484), nullptr, uint32_t(0)); }); L98214: t98215; }))) {
{
(void)({ Value t98218; t98218 = ({ const Value t98219 = get(get(G.CHIP_48, NM(514), SITE(64485)), NM(2428), SITE(64486)); if (t98219.none()) goto L98217; ({ const Value t98220[] = {Value(false)}; invoke(t98219, NM(2650), SITE(64487), t98220, uint32_t(1)); }); }); L98217: t98218; });
(void)({ Value t98222 = G.CHIP_48; ({ const Value t98221 = ({ 0.0; undefined; }); set(t98222, NM(514), t98221, SITE(64488)); t98221; }); });
(void)({ Value t98224 = G.CHIP_48; ({ const Value t98223 = (((num(now5_50656) - num(get(G.CHIP_48, NM(1324), SITE(64490)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2139), SITE(64489)), Value(1.0))); set(t98224, NM(2139), t98223, SITE(64491)); t98223; }); });
(void)({ Value t98226 = G.CHIP_48; ({ const Value t98225 = add(now5_50656, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2139), SITE(64492))), 2.0)))); set(t98226, NM(81), t98225, SITE(64493)); t98225; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64494))) || less(get(G.CHIP_48, NM(2139), SITE(64495)), Value(6.0), 1)) || less(now5_50656, get(G.CHIP_48, NM(81), SITE(64496)), 0))) {
return null;
}
if (({ Value t98227 = get(G.CHIP_48, NM(514), SITE(64497)); equal(t98227, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t98228 = now5_50656; set(G.CHIP_48, NM(1324), t98228, SITE(64498)); t98228; });
(void)({ Value t98234 = G.CHIP_48; ({ const Value t98233 = ({ const Value t98229 = G.Flat_28; ({ const Value t98230[] = {({ const Value t98231 = global(NM(5), SITE(64499)); ({ const Value t98232[] = {TX(19)}; invoke(t98231, NM(41), SITE(64500), t98232, uint32_t(1)); }); })}; invoke(t98229, NM(222), SITE(64501), t98230, uint32_t(1)); }); }); set(t98234, NM(514), t98233, SITE(64502)); t98233; }); });
if (truthy(get(G.CHIP_48, NM(514), SITE(64503)))) {
{
(void)({ const Value t98235[] = {get(G.CHIP_48, NM(514), SITE(64504))}; call(G.passOn_50, undefined, t98235, uint32_t(1)); });
(void)({ const double t98236 = 0.0; set(G.CHIP_48, NM(1291), Value(t98236), SITE(64505)); t98236; });
}
} else {
if ((({ const Value t98237 = G.CHIP_48; const Value t98239 = get(t98237, NM(1291), SITE(64506)); const double t98240 = (num(t98239) + 1.0); set(t98237, NM(1291), Value(t98240), SITE(64507)); t98240; }) < 5.0)) {
{
(void)({ Value t98242 = G.CHIP_48; ({ const Value t98241 = ({ 0.0; undefined; }); set(t98242, NM(514), t98241, SITE(64508)); t98241; }); });
(void)({ Value t98244 = G.CHIP_48; ({ const Value t98243 = add(now5_50656, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1291), SITE(64509))), 2.0)))); set(t98244, NM(81), t98243, SITE(64510)); t98243; }); });
(void)({ const Value t98245 = global(NM(2510), SITE(64511)); ({ const Value t98246[] = {add(TX(5380), get(G.CHIP_48, NM(1291), SITE(64512)))}; invoke(t98245, NM(32), SITE(64513), t98246, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(514), SITE(64514));
}
// function 955
Value w7079(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50999 = c.fn->held_()[0]; const Value all6_51000 = c.fn->held_()[1];  Value k_51007 = c[0]; 
bool na_51008 = (equal(k_51007, TX(2681)) && equal(get(car3_50999, NM(2073), SITE(65258)), TX(1330))); Value c2_51009 = element(all6_51000, (equal(k_51007, TX(2681)) ? (na_51008 ? TX(1667) : TX(5228)) : k_51007));
if (!truthy(c2_51009)) {
return null;
}
Value o_51010 = ({ Arr* t99072 = array(1); spread(t99072, c2_51009); Value{t99072}; });
(void)({ const Value t99073 = (na_51008 ? TX(5400) : element(G.SIDE_116, k_51007)); put(o_51010, Value(1.0), t99073); t99073; });
return o_51010;
}
// wide4 1110
Value f7107(Value v_51139, Value dec_51135, double dot4_51132, double minus_51133, double n3_51131) { Globals& G = *now_; 
Value s2_51140 = ({ const Value t99313[] = {v_51139, dec_51135}; call(G.fix_32, undefined, t99313, uint32_t(2)); });
return ({ const Value t99315 = ({ Arr* t99314 = array(1); spread(t99314, s2_51140); Value{t99314}; }); ({ const Value t99316[] = {Value(function(w7108, "", 2, {Value(dot4_51132), Value(minus_51133), Value(n3_51131)}, 2)), Value(0.0)}; invoke(t99315, NM(132), SITE(65552), t99316, uint32_t(2)); }); });
}
// Y 1395
Value w7146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51343 = num(c.fn->held_()[0]); const Value k_51342 = c.fn->held_()[1]; const double H7_51330 = num(c.fn->held_()[2]);  Value v_51348 = c[0]; 
return Value((y02_51343 - (num(({ const Value t99799[] = {Value((num(v_51348) / num(element(get(self, NM(13), SITE(65969)), k_51342))))}; call(G.clamp_34, undefined, t99799, uint32_t(1)); })) * (H7_51330 - 20.0))));
}
// back 2052
Value w7210(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51416 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51732 = c[0]; Value S44_51733 = c[1]; Value D11_51734 = c[2]; 
Value I2_51735 = get(self, NM(1302), SITE(66512)); Value dim15_51736 = TX(5738);
(void)({ const Value t100695 = p_51732; ({ const Value t100696[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5543), TX(5739), Value(1.4)}; invoke(t100695, NM(509), SITE(66513), t100696, uint32_t(5)); }); });
for (Walk t100697(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100697.next();) { const Value t100698 = listOf(t100697.now()); Value x_51737 = element(t100698, 0.0); Value y_51738 = element(t100698, 1.0); Value r4_51739 = element(t100698, 2.0);
{
(void)({ const Value t100699 = p_51732; ({ const Value t100700[] = {x_51737, y_51738, r4_51739, ({ const Value t100701 = p_51732; ({ const Value t100702[] = {x_51737, Value((num(y_51738) - num(r4_51739))), x_51737, add(y_51738, r4_51739), TX(5740), TX(5741), TX(5742)}; invoke(t100701, NM(335), SITE(66514), t100702, uint32_t(7)); }); })}; invoke(t100699, NM(349), SITE(66515), t100700, uint32_t(4)); }); });
(void)({ const Value t100703 = p_51732; ({ const Value t100704[] = {x_51737, y_51738, Value((num(r4_51739) - 3.0)), TX(5699)}; invoke(t100703, NM(349), SITE(66516), t100704, uint32_t(4)); }); });
(void)({ const Value t100705 = p_51732; ({ const Value t100706[] = {x_51737, y_51738, Value((num(r4_51739) - 4.0)), TX(5743), TX(5744)}; invoke(t100705, NM(930), SITE(66517), t100706, uint32_t(5)); }); });
}
}
(void)({ const Value t100707 = p_51732; ({ const Value t100708[] = {S44_51733, Value(57.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51735, I2_51735, I2_51735}), TX(5745)})}; invoke(t100707, NM(2748), SITE(66518), t100708, uint32_t(3)); }); });
(void)({ const Value t100709 = p_51732; ({ const Value t100710[] = {S44_51733, get(S44_51733, NM(24), SITE(66519)), get(S44_51733, NM(130), SITE(66520)), Value(54.5), Value(5.6), TX(5583)}; invoke(t100709, NM(1121), SITE(66521), t100710, uint32_t(6)); }); });
(void)({ const Value t100711 = p_51732; ({ const Value t100712[] = {S44_51733, Value(39.0), Value(13.0), I2_51735, made(SHAPE(1298), {SANS3_51416, TX(5746)})}; invoke(t100711, NM(2749), SITE(66522), t100712, uint32_t(5)); }); });
(void)({ const Value t100713 = p_51732; ({ const Value t100714[] = {add(add(TX(5534), get(S44_51733, NM(2750), SITE(66523))), TX(2829)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51736, made(SHAPE(1301), {Value(34.0)})}; invoke(t100713, NM(440), SITE(66524), t100714, uint32_t(6)); }); });
(void)({ Value t100715 = f7161(D11_51734, TOP17_51424, bodyOf3_51414); f7172(p_51732, 105.0, (-36.0), 42.0, t100715, made(SHAPE(1320), {I2_51735, Value((-128.0)), Value(128.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100716 = p_51732; ({ const Value t100717[] = {get(U2_51413, NM(126), SITE(66525)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51736, made(SHAPE(186), {Value(5.6)})}; invoke(t100716, NM(440), SITE(66526), t100717, uint32_t(6)); }); });
for (Walk t100718(listed({Value((-1.0)), Value(1.0)})); t100718.next();) { Value m3_51740 = t100718.now();
{ double i_51741 = 0.0;
for (; (i_51741 <= 4.0); (i_51741 = (i_51741 + 1.0))) {
{
Value a2_51742 = ({ const Value t100720[] = {Value((less(m3_51740, Value(0.0), 1) ? (40.0 + (i_51741 * 25.0)) : (320.0 - (i_51741 * 25.0))))}; call(clk2_51402, undefined, t100720, uint32_t(1)); }); double c2_51743 = std::cos(num(a2_51742)); double s2_51744 = std::sin(num(a2_51742));
(void)({ const Value t100721 = p_51732; ({ const Value t100722[] = {((less(m3_51740, Value(0.0), 1) ? (i_51741 == 0.0) : (i_51741 == 4.0)) ? TX(5745) : I2_51735), Value((truthy(Jmod(i_51741, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51743 * 39.0))), Value(((-36.0) + (s2_51744 * 39.0))), Value(((-105.0) + (c2_51743 * 32.0))), Value(((-36.0) + (s2_51744 * 32.0)))}; invoke(t100721, NM(49), SITE(66527), t100722, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100723 = p_51732; ({ const Value t100724[] = {TX(5491), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51736, made(SHAPE(1311), {Value(5.4), Value(22.0)})}; invoke(t100723, NM(440), SITE(66528), t100724, uint32_t(6)); }); });
(void)({ const Value t100725 = p_51732; ({ const Value t100726[] = {TX(5494), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51736, made(SHAPE(186), {Value(5.4)})}; invoke(t100725, NM(440), SITE(66529), t100726, uint32_t(6)); }); });
(void)({ const Value t100727 = p_51732; ({ const Value t100728[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5645), TX(5747), Value(1.2)}; invoke(t100727, NM(509), SITE(66530), t100728, uint32_t(5)); }); });
for (Walk t100729(listed({listed({Value((-70.0)), TX(4147)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5489)})})); t100729.next();) { const Value t100730 = listOf(t100729.now()); Value x_51745 = element(t100730, 0.0); Value n3_51746 = element(t100730, 1.0);
{
(void)({ const Value t100731 = p_51732; ({ const Value t100732[] = {x_51745, Value(67.0), Value(28.5), TX(5544)}; invoke(t100731, NM(349), SITE(66531), t100732, uint32_t(4)); }); });
(void)({ const Value t100733 = p_51732; ({ const Value t100734[] = {x_51745, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1321), {Value((truthy(n3_51746) ? 4.0 : 0.0)), TX(2), TX(5638), Value(1.7), listed({TX(5743), TX(5744)}), (truthy(n3_51746) ? I2_51735 : TX(308))})}; invoke(t100733, NM(589), SITE(66532), t100734, uint32_t(6)); }); });
if (truthy(n3_51746)) {
(void)({ const Value t100735 = p_51732; ({ const Value t100736[] = {n3_51746, x_51745, Value(80.0), Value(6.8), dim15_51736, made(SHAPE(186), {Value(5.4)})}; invoke(t100735, NM(440), SITE(66533), t100736, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100737 = p_51732; ({ const Value t100738[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5748), TX(5749), Value(0.8)}; invoke(t100737, NM(488), SITE(66534), t100738, uint32_t(8)); }); });
return undefined;
}
// live 2080
Value w7211(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value water5_51407 = c.fn->held_()[3]; const Value oilP2_51405 = c.fn->held_()[4]; const Value volt2_51410 = c.fn->held_()[5]; const Value U2_51413 = c.fn->held_()[6]; const Value num22_51411 = c.fn->held_()[7]; const Value SANS3_51416 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10];  Value p_51747 = c[0]; Value S44_51748 = c[1]; Value D11_51749 = c[2]; Value v_51750 = c[3]; 
Value t_51751 = get(v_51750, NM(174), SITE(66535)); Value R6_51752 = TX(5750); Value I2_51753 = TX(5751);
(void)({ const Value t100739 = p_51747; ({ const Value t100740[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100741[] = {Value((320.0 - (100.0 * num(({ const Value t100742[] = {Value((1.0 - num(({ const Value t100743[] = {t_51751, D11_51749}; call(fuel2_51408, undefined, t100743, uint32_t(2)); }))))}; call(clamp67_51404, undefined, t100742, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100741, uint32_t(1)); }), TX(1393), Value(35.0), Value(2.0), R6_51752, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100739, NM(1520), SITE(66536), t100740, uint32_t(9)); }); });
(void)({ const Value t100744 = p_51747; ({ const Value t100745[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100746[] = {Value((140.0 - (100.0 * num(({ const Value t100747[] = {({ const Value t100748[] = {t_51751}; call(water5_51407, undefined, t100748, uint32_t(1)); })}; call(clamp67_51404, undefined, t100747, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100746, uint32_t(1)); }), TX(1393), Value(35.0), Value(2.0), R6_51752, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100744, NM(1520), SITE(66537), t100745, uint32_t(9)); }); });
(void)({ const Value t100749 = p_51747; ({ const Value t100750[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1916)}; invoke(t100749, NM(349), SITE(66538), t100750, uint32_t(4)); }); });
(void)({ const Value t100751 = p_51747; ({ const Value t100752[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4834)}; invoke(t100751, NM(48), SITE(66539), t100752, uint32_t(5)); }); });
(void)({ const Value t100753 = p_51747; ({ const Value t100754[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100755[] = {t_51751}; call(oilP2_51405, undefined, t100755, uint32_t(1)); }), R6_51752}; invoke(t100753, NM(2753), SITE(66540), t100754, uint32_t(7)); }); });
(void)({ const Value t100756 = p_51747; ({ const Value t100757[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100758[] = {t_51751}; call(volt2_51410, undefined, t100758, uint32_t(1)); }), R6_51752}; invoke(t100756, NM(2753), SITE(66541), t100757, uint32_t(7)); }); });
if (truthy(get(v_51750, NM(220), SITE(66542)))) {
(void)({ const Value t100759 = p_51747; ({ const Value t100760[] = {Value(toStr(Value(Jround(num(({ const Value t100761 = U2_51413; ({ const Value t100762[] = {TX(5297), ({ const Value t100763 = get(t_51751, NM(2544), SITE(66543)); !t100763.none() ? t100763 : Value(20.0); })}; invoke(t100761, NM(267), SITE(66544), t100762, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5490), TX(5752), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t100759, NM(2754), SITE(66545), t100760, uint32_t(7)); }); });
}
(void)({ const Value t100764[] = {p_51747, get(v_51750, NM(1119), SITE(66546)), Value(105.0), Value((-7.0)), Value(13.5), I2_51753, Value(34.0)}; call(num22_51411, undefined, t100764, uint32_t(7)); });
(void)({ const Value t100765 = p_51747; ({ const Value t100766[] = {get(v_51750, NM(38), SITE(66547)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100767 = v_51750; ({ const Value t100768[] = {I2_51753, TX(5753)}; invoke(t100767, NM(190), SITE(66548), t100768, uint32_t(2)); }); }), ({ Obj* t100769 = object(2); copyInto(t100769, SANS3_51416); t100769->put(NM(1961), Value(20.0)); Value{t100769}; })}; invoke(t100765, NM(2747), SITE(66549), t100766, uint32_t(6)); }); });
for (Walk t100770(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100772[] = {Value(((-128.0) + (256.0 * num(f7165(v_51750, f7161(D11_51749, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100772, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100773 = p_51747; ({ const Value t100774[] = {S44_51748, get(v_51750, NM(0), SITE(66550))}; invoke(t100773, NM(1510), SITE(66551), t100774, uint32_t(2)); }); }), Value(54.0)})})); t100770.next();) { const Value t100771 = listOf(t100770.now()); Value x_51754 = element(t100771, 0.0); Value y_51755 = element(t100771, 1.0); Value w_51756 = element(t100771, 2.0); Value L5_51757 = element(t100771, 3.0);
{
(void)({ const Value t100775 = p_51747; ({ const Value t100776[] = {x_51754, y_51755, w_51756, TX(5537), L5_51757, Value(4.0), R6_51752, Value(0.0)}; invoke(t100775, NM(1520), SITE(66552), t100776, uint32_t(8)); }); });
(void)({ const Value t100777 = p_51747; ({ const Value t100778[] = {x_51754, y_51755, Value((truthy(x_51754) ? 7.4 : 10.0)), TX(1916)}; invoke(t100777, NM(349), SITE(66553), t100778, uint32_t(4)); }); });
(void)({ const Value t100779 = p_51747; ({ const Value t100780[] = {x_51754, y_51755, Value((truthy(x_51754) ? 7.4 : 10.0)), Value(1.0), TX(4834)}; invoke(t100779, NM(48), SITE(66554), t100780, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2826
Value w7270(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52184 = c[0]; Value S44_52185 = c[1]; Value D11_52186 = c[2]; 
Value W9_52187 = TX(5948); Value st6_52188 = made(SHAPE(1271), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101840 = p_52184; ({ const Value t101841[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101842 = p_52184; ({ const Value t101843[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5949), TX(4446), TX(1916)}; invoke(t101842, NM(335), SITE(67185), t101843, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101840, NM(509), SITE(67186), t101841, uint32_t(5)); }); });
(void)({ const Value t101844 = p_52184; ({ const Value t101845[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5623), TX(5645), Value(1.0)}; invoke(t101844, NM(509), SITE(67187), t101845, uint32_t(5)); }); });
(void)({ const Value t101846[] = {p_52184, Value((-58.0)), Value(2.0), Value(55.0), f7161(D11_52186, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_52188, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51432, undefined, t101846, uint32_t(6)); });
(void)({ const Value t101847 = p_52184; ({ const Value t101848[] = {get(U2_51413, NM(126), SITE(67188)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5950)}; invoke(t101847, NM(440), SITE(67189), t101848, uint32_t(5)); }); });
(void)({ const Value t101849 = p_52184; ({ const Value t101850[] = {S44_52185, get(S44_52185, NM(24), SITE(67190)), get(S44_52185, NM(130), SITE(67191)), Value(52.6), Value(3.8), TX(5951)}; invoke(t101849, NM(1121), SITE(67192), t101850, uint32_t(6)); }); });
(void)({ const Value t101851 = p_52184; ({ const Value t101852[] = {S44_52185, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_52187, W9_52187, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t101851, NM(2748), SITE(67193), t101852, uint32_t(3)); }); });
(void)({ const Value t101853 = p_52184; ({ const Value t101854[] = {S44_52185, Value(40.0), Value(11.2), W9_52187, made(SHAPE(1298), {st6_52188, TX(5795)})}; invoke(t101853, NM(2749), SITE(67194), t101854, uint32_t(5)); }); });
(void)({ const Value t101855 = p_52184; ({ const Value t101856[] = {add(add(TX(5534), get(S44_52185, NM(2750), SITE(67195))), TX(5953)), Value(58.0), Value((-20.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t101855, NM(440), SITE(67196), t101856, uint32_t(6)); }); });
{ double k_52189 = 0.0;
for (; (k_52189 <= 4.0); (k_52189 = (k_52189 + 1.0))) {
{
Value w_52190 = ({ const Value t101858[] = {Value((212.0 - (16.0 * k_52189)))}; call(clk2_51402, undefined, t101858, uint32_t(1)); }); double c2_52191 = std::cos(num(w_52190)); double s2_52192 = std::sin(num(w_52190));
(void)({ const Value t101859 = p_52184; ({ const Value t101860[] = {((k_52189 > 3.0) ? TX(5954) : W9_52187), Value((truthy(Jmod(k_52189, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_52191 * 55.0))), Value((2.0 + (s2_52192 * 55.0))), Value((58.0 + (c2_52191 * 50.5))), Value((2.0 + (s2_52192 * 50.5)))}; invoke(t101859, NM(49), SITE(67197), t101860, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_52184, NM(382), SITE(67198))) && ((5.4 * num(get(p_52184, NM(152), SITE(67199)))) > 5.0))) {
(void)({ const Value t101861 = p_52184; ({ const Value t101862[] = {TX(3365), Value(58.0), Value(64.0), Value(5.4), TX(5950), made(SHAPE(186), {Value(5.0)})}; invoke(t101861, NM(440), SITE(67200), t101862, uint32_t(6)); }); });
} else {
(void)({ const Value t101863 = p_52184; ({ const Value t101864[] = {TX(5955), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_52184, NM(152), SITE(67201)))))), TX(5950)}; invoke(t101863, NM(626), SITE(67202), t101864, uint32_t(5)); }); });
}
for (Walk t101865(get(self, NM(1262), SITE(67203))); t101865.next();) { const Value t101866 = listOf(t101865.now()); Value X_52193 = element(t101866, 0.0); Value y_52194 = element(t101866, 1.0);
for (Walk t101867(listed({Value((-1.0)), Value(1.0)})); t101867.next();) { Value d_52195 = t101867.now();
{
{ double k_52196 = 0.0;
for (; (k_52196 <= 4.0); (k_52196 = (k_52196 + 1.0))) {
{
Value w_52197 = ({ const Value t101869[] = {Value((num(d_52195) * (130.0 - (20.0 * k_52196))))}; call(clk2_51402, undefined, t101869, uint32_t(1)); }); double c2_52198 = std::cos(num(w_52197)); double s2_52199 = std::sin(num(w_52197)); bool hot3_52200 = (less(X_52193, Value(0.0), 0) ? (less(d_52195, Value(0.0), 0) ? (k_52196 == 4.0) : (k_52196 == 0.0)) : (k_52196 == 0.0));
(void)({ const Value t101870 = p_52184; ({ const Value t101871[] = {(hot3_52200 ? TX(5954) : W9_52187), Value((truthy(Jmod(k_52196, 2.0)) ? 1.0 : 2.0)), add(X_52193, Value((c2_52198 * 27.0))), add(y_52194, Value((s2_52199 * 27.0))), add(X_52193, Value((c2_52198 * (truthy(Jmod(k_52196, 2.0)) ? 23.4 : 21.0)))), add(y_52194, Value((s2_52199 * (truthy(Jmod(k_52196, 2.0)) ? 23.4 : 21.0))))}; invoke(t101870, NM(49), SITE(67204), t101871, uint32_t(6)); }); });
}
} }
(void)({ const Value t101872 = p_52184; ({ const Value t101873[] = {(less(X_52193, Value(0.0), 0) ? (less(d_52195, Value(0.0), 0) ? TX(5494) : TX(5491)) : (less(d_52195, Value(0.0), 0) ? TX(4147) : TX(1829))), add(X_52193, Value((num(d_52195) * 11.0))), Value((num(y_52194) - 28.0)), Value(5.2), TX(5950), made(SHAPE(1316), {Value(20.0), Value(5.0)})}; invoke(t101872, NM(440), SITE(67205), t101873, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 2925
Value w7278(const Call& c) { (void)c;   const Value p_52252 = c.fn->held_()[0]; const Value v_52255 = c.fn->held_()[1]; const Value on14_52260 = c.fn->held_()[2];  const Value t102030 = listOf(c[0]); Value x02_52261 = element(t102030, 0.0); Value y_52262 = element(t102030, 1.0); Value c2_52263 = element(t102030, 2.0); Value i_52264 = c[1]; 
Value x_52265 = (truthy(({ const bool t102031 = ((6.0 * num(get(p_52252, NM(152), SITE(67298)))) <= 5.0); !t102031 ? Value(t102031) : i_52264; })) ? Value((num(x02_52261) - 10.0)) : x02_52261);
(void)({ const Value t102032 = p_52252; ({ const Value t102033[] = {x_52265, y_52262, Value(8.6), TX(4832)}; invoke(t102032, NM(349), SITE(67299), t102033, uint32_t(4)); }); });
(void)({ const Value t102034 = p_52252; ({ const Value t102035[] = {x_52265, y_52262, Value(7.0), c2_52263, ({ const Value t102036 = get(v_52255, NM(72), SITE(67300)); truthy(t102036) ? t102036 : element(on14_52260, i_52264); }), TX(5986)}; invoke(t102034, NM(133), SITE(67301), t102035, uint32_t(6)); }); });
return undefined;
}
// back 3580
Value w7342(const Call& c) { (void)c;   const Value figured_51432 = c.fn->held_()[0]; const Value SOFT11_51420 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const double PI42_51428 = num(c.fn->held_()[3]); const Value TOP17_51424 = c.fn->held_()[4]; const Value bodyOf3_51414 = c.fn->held_()[5];  Value p_52696 = c[0]; Value S44_52697 = c[1]; Value D11_52698 = c[2]; 
Value W9_52699 = TX(5481); Value x_52700 = get(p_52696, NM(7), SITE(67854));
(void)({ const Value t103006 = p_52696; ({ const Value t103007[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t103008 = p_52696; ({ const Value t103009[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6107), TX(6080), TX(1897)}; invoke(t103008, NM(335), SITE(67855), t103009, uint32_t(7)); }); }), TX(5799), Value(1.4)}; invoke(t103006, NM(509), SITE(67856), t103007, uint32_t(5)); }); });
(void)({ const Value t103010 = p_52696; ({ const Value t103011[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t103012 = p_52696; ({ const Value t103013[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6108), TX(6109), TX(6110)}; invoke(t103012, NM(335), SITE(67857), t103013, uint32_t(7)); }); }), TX(6111), Value(1.2)}; invoke(t103010, NM(509), SITE(67858), t103011, uint32_t(5)); }); });
(void)({ const Value t103014 = p_52696; ({ const Value t103015[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4421)}; invoke(t103014, NM(120), SITE(67859), t103015, uint32_t(5)); }); });
(void)({ const Value t103016 = p_52696; ({ const Value t103017[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t103018 = p_52696; ({ const Value t103019[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6112), TX(6113), TX(6114)}; invoke(t103018, NM(335), SITE(67860), t103019, uint32_t(7)); }); })}; invoke(t103016, NM(349), SITE(67861), t103017, uint32_t(4)); }); });
(void)({ const Value t103020 = p_52696; ({ const Value t103021[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6111)}; invoke(t103020, NM(48), SITE(67862), t103021, uint32_t(5)); }); });
(void)({ const Value t103022 = p_52696; ({ const Value t103023[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5544)}; invoke(t103022, NM(349), SITE(67863), t103023, uint32_t(4)); }); });
(void)({ const Value t103024 = p_52696; ({ const Value t103025[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5791)}; invoke(t103024, NM(930), SITE(67864), t103025, uint32_t(5)); }); });
(void)({ const Value t103026 = p_52696; ({ const Value t103027[] = {Value(72.0), Value(8.0), Value(61.0), TX(5544)}; invoke(t103026, NM(349), SITE(67865), t103027, uint32_t(4)); }); });
(void)({ const Value t103028 = p_52696; ({ const Value t103029[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t103030 = p_52696; ({ const Value t103031[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t103030, NM(312), SITE(67866), t103031, uint32_t(3)); }); })}; invoke(t103028, NM(48), SITE(67867), t103029, uint32_t(5)); }); });
(void)({ const Value t103032 = p_52696; ({ const Value t103033[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5791)}; invoke(t103032, NM(930), SITE(67868), t103033, uint32_t(5)); }); });
Value km_52701 = f7162(D11_52698, TOP17_51424, bodyOf3_51414);
(void)({ const Value t103034[] = {p_52696, Value((-64.0)), Value(8.0), Value(61.0), km_52701, made(SHAPE(1337), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51420, Value((less(km_52701, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51432, undefined, t103034, uint32_t(6)); });
(void)({ const Value t103035 = p_52696; ({ const Value t103036[] = {get(U2_51413, NM(126), SITE(67869)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52699}; invoke(t103035, NM(440), SITE(67870), t103036, uint32_t(5)); }); });
(void)({ const Value t103037 = p_52696; ({ const Value t103038[] = {S44_52697, Value(54.0), made(SHAPE(1300), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52699, W9_52699, W9_52699})})}; invoke(t103037, NM(2748), SITE(67871), t103038, uint32_t(3)); }); });
(void)({ const Value t103039 = p_52696; ({ const Value t103040[] = {S44_52697, get(S44_52697, NM(24), SITE(67872)), get(S44_52697, NM(130), SITE(67873)), Value(47.0), Value(2.6), TX(6066)}; invoke(t103039, NM(1121), SITE(67874), t103040, uint32_t(6)); }); });
(void)({ const Value t103041 = p_52696; ({ const Value t103042[] = {S44_52697, Value(36.0), Value(11.5), W9_52699, made(SHAPE(1313), {SOFT11_51420})}; invoke(t103041, NM(2749), SITE(67875), t103042, uint32_t(5)); }); });
(void)({ const Value t103043 = p_52696; ({ const Value t103044[] = {TX(5941), Value(72.0), Value((-10.0)), Value(7.2), W9_52699}; invoke(t103043, NM(440), SITE(67876), t103044, uint32_t(5)); }); });
(void)({ const Value t103045 = p_52696; ({ const Value t103046[] = {add(TX(5534), get(S44_52697, NM(2750), SITE(67877))), Value(72.0), Value(30.0), Value(7.0), TX(6115)}; invoke(t103045, NM(440), SITE(67878), t103046, uint32_t(5)); }); });
(void)({ const Value t103047 = x_52700; invoke(t103047, NM(35), SITE(67879), nullptr, uint32_t(0)); });
(void)({ const Value t103048 = x_52700; ({ const Value t103049[] = {Value((-64.0)), Value(63.0)}; invoke(t103048, NM(187), SITE(67880), t103049, uint32_t(2)); }); });
(void)({ const Value t103050 = x_52700; ({ const Value t103051[] = {Value(PI42_51428)}; invoke(t103050, NM(279), SITE(67881), t103051, uint32_t(1)); }); });
(void)({ const Value t103052 = p_52696; ({ const Value t103053[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52699}; invoke(t103052, NM(488), SITE(67882), t103053, uint32_t(6)); }); });
(void)({ const Value t103054 = x_52700; invoke(t103054, NM(40), SITE(67883), nullptr, uint32_t(0)); });
(void)({ const Value t103055 = p_52696; ({ const Value t103056[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5527), TX(5690)}; invoke(t103055, NM(488), SITE(67884), t103056, uint32_t(7)); }); });
(void)({ const Value t103057 = p_52696; ({ const Value t103058[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5690)}; invoke(t103057, NM(488), SITE(67885), t103058, uint32_t(6)); }); });
{ double i_52702 = 1.0;
for (; (i_52702 < 5.0); (i_52702 = (i_52702 + 1.0))) {
(void)({ const Value t103060 = p_52696; ({ const Value t103061[] = {TX(6116), Value(1.0), Value(137.0), Value((70.0 - (i_52702 * 17.0))), Value(142.0), Value((70.0 - (i_52702 * 17.0)))}; invoke(t103060, NM(49), SITE(67886), t103061, uint32_t(6)); }); });
} }
for (Walk t103062(listed({Value((-146.0))})); t103062.next();) { Value X_52703 = t103062.now();
{
(void)({ const Value t103063 = p_52696; ({ const Value t103064[] = {X_52703, Value(52.0), Value(9.6), TX(5527)}; invoke(t103063, NM(349), SITE(67887), t103064, uint32_t(4)); }); });
(void)({ const Value t103065 = p_52696; ({ const Value t103066[] = {X_52703, Value(52.0), Value(8.6), ({ const Value t103067 = p_52696; ({ const Value t103068[] = {X_52703, Value(43.0), X_52703, Value(61.0), TX(6117), TX(6118)}; invoke(t103067, NM(335), SITE(67888), t103068, uint32_t(6)); }); })}; invoke(t103065, NM(349), SITE(67889), t103066, uint32_t(4)); }); });
(void)({ const Value t103069 = p_52696; ({ const Value t103070[] = {X_52703, Value(52.0), Value(4.6), TX(6119)}; invoke(t103069, NM(349), SITE(67890), t103070, uint32_t(4)); }); });
}
}
return undefined;
}
// back 6059
Value w7526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53732 = c[0]; Value S44_53733 = c[1]; Value D11_53734 = c[2]; 
Value V5_53735 = ({ const Value t105712 = self; ({ const Value t105713[] = {D11_53734}; invoke(t105712, NM(806), SITE(69592), t105713, uint32_t(1)); }); }); Value W9_53736 = TX(6472);
(void)({ const Value t105714 = p_53732; ({ const Value t105715[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105716 = p_53732; ({ const Value t105717[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6473), TX(685), TX(5699)}; invoke(t105716, NM(335), SITE(69593), t105717, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t105714, NM(509), SITE(69594), t105715, uint32_t(5)); }); });
for (Walk t105718(listed({Value((-74.0)), Value(74.0)})); t105718.next();) { Value m3_53737 = t105718.now();
{
(void)({ const Value t105719 = p_53732; ({ const Value t105720[] = {m3_53737, Value(0.0), Value(70.0), TX(444)}; invoke(t105719, NM(349), SITE(69595), t105720, uint32_t(4)); }); });
(void)({ const Value t105721 = p_53732; ({ const Value t105722[] = {m3_53737, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105723 = p_53732; ({ const Value t105724[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6474), TX(5858)}; invoke(t105723, NM(335), SITE(69596), t105724, uint32_t(7)); }); })}; invoke(t105721, NM(48), SITE(69597), t105722, uint32_t(5)); }); });
(void)({ const Value t105725 = p_53732; ({ const Value t105726[] = {m3_53737, Value(0.0), Value(66.4), ({ const Value t105727 = p_53732; ({ const Value t105728[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5517), TX(408)}; invoke(t105727, NM(335), SITE(69598), t105728, uint32_t(6)); }); })}; invoke(t105725, NM(349), SITE(69599), t105726, uint32_t(4)); }); });
(void)({ const Value t105729 = p_53732; ({ const Value t105730[] = {m3_53737, Value(0.0), Value(62.0), TX(5519), TX(5623)}; invoke(t105729, NM(930), SITE(69600), t105730, uint32_t(5)); }); });
}
}
(void)({ const Value t105731 = p_53732; ({ const Value t105732[] = {S44_53733, get(S44_53733, NM(24), SITE(69601)), get(S44_53733, NM(130), SITE(69602)), Value(58.4), Value(3.0), TX(6475)}; invoke(t105731, NM(1121), SITE(69603), t105732, uint32_t(6)); }); });
(void)({ const Value t105733 = p_53732; ({ const Value t105734[] = {S44_53733, Value(60.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53736, TX(6476), TX(427)}), TX(6477)})}; invoke(t105733, NM(2748), SITE(69604), t105734, uint32_t(3)); }); });
(void)({ const Value t105735 = p_53732; ({ const Value t105736[] = {S44_53733, Value(43.0), Value(10.5), W9_53736, made(SHAPE(1298), {({ Obj* t105737 = object(2); copyInto(t105737, G.DIN_167); t105737->put(NM(174), Value(0.12)); Value{t105737}; }), TX(6478)})}; invoke(t105735, NM(2749), SITE(69605), t105736, uint32_t(5)); }); });
(void)({ const Value t105738 = p_53732; ({ const Value t105739[] = {add(TX(5584), get(S44_53733, NM(2750), SITE(69606))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(44.0)})}; invoke(t105738, NM(440), SITE(69607), t105739, uint32_t(6)); }); });
(void)({ const Value t105740 = p_53732; ({ const Value t105741[] = {V5_53735, Value(60.0), made(SHAPE(1357), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53736, TX(6476), TX(427)})})}; invoke(t105740, NM(2748), SITE(69608), t105741, uint32_t(3)); }); });
(void)({ const Value t105742 = p_53732; ({ const Value t105743[] = {V5_53735, Value(41.6), Value(9.0), W9_53736, made(SHAPE(1313), {({ Obj* t105744 = object(2); copyInto(t105744, G.DIN_167); t105744->put(NM(174), Value(0.12)); Value{t105744}; })})}; invoke(t105742, NM(2749), SITE(69609), t105743, uint32_t(5)); }); });
(void)({ const Value t105745 = p_53732; ({ const Value t105746[] = {get(G.U_21, NM(126), SITE(69610)), Value(74.0), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(40.0)})}; invoke(t105745, NM(440), SITE(69611), t105746, uint32_t(6)); }); });
for (Walk t105747(listed({Value((-74.0)), Value(74.0)})); t105747.next();) { Value m3_53738 = t105747.now();
{ double k_53739 = 0.0;
for (; (k_53739 <= 4.0); (k_53739 = (k_53739 + 1.0))) {
{
Value w_53740 = ({ const Value t105749[] = {Value((212.0 - (16.0 * k_53739)))}; call(G.clk_137, undefined, t105749, uint32_t(1)); }); double c2_53741 = std::cos(num(w_53740)); double s2_53742 = std::sin(num(w_53740));
(void)({ const Value t105750 = p_53732; ({ const Value t105751[] = {(({ double t105752 = k_53739; (t105752 == (less(m3_53738, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6477) : W9_53736), Value((truthy(Jmod(k_53739, 2.0)) ? 0.9 : 1.7)), add(m3_53738, Value((c2_53741 * 58.0))), Value((s2_53742 * 58.0)), add(m3_53738, Value((c2_53741 * (truthy(Jmod(k_53739, 2.0)) ? 54.6 : 52.6)))), Value((s2_53742 * (truthy(Jmod(k_53739, 2.0)) ? 54.6 : 52.6)))}; invoke(t105750, NM(49), SITE(69612), t105751, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105753 = p_53732; ({ const Value t105754[] = {TX(5494), Value((-74.0)), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105753, NM(440), SITE(69613), t105754, uint32_t(6)); }); });
(void)({ const Value t105755 = p_53732; ({ const Value t105756[] = {TX(5491), Value(74.0), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105755, NM(440), SITE(69614), t105756, uint32_t(6)); }); });
return undefined;
}
// back 6516
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53949 = c[0]; Value S44_53950 = c[1]; 
(void)({ const Value t106384 = p_53949; ({ const Value t106385[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5756), TX(6304), Value(1.4)}; invoke(t106384, NM(509), SITE(70032), t106385, uint32_t(5)); }); });
(void)({ const Value t106386 = p_53949; ({ const Value t106387[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106388 = p_53949; ({ const Value t106389[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6591), TX(6592)}; invoke(t106388, NM(335), SITE(70033), t106389, uint32_t(6)); }); }), TX(6593)}; invoke(t106386, NM(509), SITE(70034), t106387, uint32_t(4)); }); });
for (Walk t106390(listed({Value((-1.0)), Value(1.0)})); t106390.next();) { Value m3_53953 = t106390.now();
(void)({ const Value t106391 = p_53949; ({ const Value t106392[] = {listed({Value((num(m3_53953) * 128.0)), Value((-80.0)), Value((num(m3_53953) * 104.0)), Value((-62.0)), Value((num(m3_53953) * 112.0)), Value(72.0), Value((num(m3_53953) * 118.0)), Value(90.0), Value((num(m3_53953) * 140.0)), Value(66.0)}), Value(0.0), TX(6594), TX(6595), Value(1.2)}; invoke(t106391, NM(509), SITE(70035), t106392, uint32_t(5)); }); });
}
(void)({ const Value t106393 = p_53949; ({ const Value t106394[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6596), TX(6595), Value(1.2)}; invoke(t106393, NM(509), SITE(70036), t106394, uint32_t(5)); }); });
(void)({ const Value t106395 = p_53949; ({ const Value t106396[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6597), TX(6595), Value(1.2)}; invoke(t106395, NM(509), SITE(70037), t106396, uint32_t(5)); }); });
(void)({ const Value t106397[] = {Value(40.0), Value(function(w7578, "", 2, {p_53949, S44_53950, self}, 2))}; call(G.rowOf_175, undefined, t106397, uint32_t(2)); });
double n3_53951 = ({ Value t106398 = get(S44_53950, NM(130), SITE(70038)); (num(t106398) / num(get(S44_53950, NM(2770), SITE(70039)))); }); Value e_53952 = ({ const Value t106399 = p_53949; ({ const Value t106400[] = {S44_53950, Value((192.0 / n3_53951)), Value(8.0)}; invoke(t106399, NM(529), SITE(70040), t106400, uint32_t(3)); }); });
{ Value i_53956 = Value(0.0);
for (; less(i_53956, Value(n3_53951), 2); (void)(i_53956 = add(i_53956, e_53952))) {
{
double f3_53957 = (num(i_53956) / n3_53951);
(void)({ const Value t106402 = p_53949; ({ const Value t106403[] = {Value(({ double t106405 = ({ Value t106404 = i_53956; (num(t106404) * num(get(S44_53950, NM(2770), SITE(70041)))); }); (t106405 / num(get(S44_53950, NM(2750), SITE(70042)))); })), ({ const Value t106406 = self; ({ const Value t106407[] = {Value(f3_53957)}; invoke(t106406, NM(481), SITE(70043), t106407, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106409 = ({ Value t106408 = i_53956; (num(t106408) * num(get(S44_53950, NM(2770), SITE(70044)))); }); less(Value(t106409), get(S44_53950, NM(24), SITE(70045)), 3); }) ? TX(6598) : TX(6599)), ({ Obj* t106410 = object(2); copyInto(t106410, G.SQUARE_169); t106410->put(NM(174), Value(0.12)); Value{t106410}; })}; invoke(t106402, NM(2747), SITE(70046), t106403, uint32_t(6)); }); });
}
} }
(void)({ const Value t106411 = p_53949; ({ const Value t106412[] = {add(TX(5534), get(S44_53950, NM(2750), SITE(70047))), Value(84.0), Value(21.0), Value(8.0), TX(6600)}; invoke(t106411, NM(440), SITE(70048), t106412, uint32_t(5)); }); });
return undefined;
}
// X 6581
Value w7587(const Call& c) { (void)c;     Value f3_53982 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53982))));
}
// T 6582
Value w7588(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53983 = c[0]; 
double q2_53984 = Jmin(1.0, num(f3_53983));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53984 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53984 - 0.8)))));
}
// function 7075
Value w7638(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54237 = c.fn->held_()[0]; const Value quiet4_54233 = c.fn->held_()[1]; const Value none2_54235 = c.fn->held_()[2]; const Value D11_54225 = c.fn->held_()[3]; const Value S44_54226 = c.fn->held_()[4];  Value b_54263 = c[0]; 
(void)({ const Value t107356 = self; ({ const Value t107357[] = {b_54263, L5_54237, Value(function(w7639, "", 1, {b_54263, quiet4_54233, none2_54235, D11_54225, S44_54226, self}, 2))}; invoke(t107356, NM(1179), SITE(70880), t107357, uint32_t(3)); }); });
for (Walk t107358(get(L5_54237, NM(2781), SITE(70881))); t107358.next();) { Value q2_54266 = t107358.now();
if (truthy(get(q2_54266, NM(61), SITE(70882)))) {
{
(void)({ const double t107359 = 1.6; set(b_54263, NM(290), Value(t107359), SITE(70883)); t107359; });
(void)({ const Value t107360 = TX(6690); set(b_54263, NM(289), t107360, SITE(70884)); t107360; });
(void)({ const Value t107361 = b_54263; invoke(t107361, NM(119), SITE(70885), nullptr, uint32_t(0)); });
(void)({ const Value t107362 = b_54263; ({ const Value t107363[] = {get(q2_54266, NM(302), SITE(70886)), get(q2_54266, NM(186), SITE(70887)), Value((num(get(q2_54266, NM(61), SITE(70888))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t107362, NM(275), SITE(70889), t107363, uint32_t(5)); }); });
(void)({ const Value t107364 = b_54263; invoke(t107364, NM(291), SITE(70890), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// paint 8138
Value w7763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54781 = c[0]; const Value t108316 = c[1]; needObject(t108316); Value tone3_54782 = get(t108316, NM(372), SITE(71830)); Value t108317 = get(t108316, NM(470), SITE(71831)); if (t108317.undef()) t108317 = Value(0.0); Value glow4_54783 = t108317; Value t108318 = get(t108316, NM(220), SITE(71832)); if (t108318.undef()) t108318 = Value(1.0); Value on14_54784 = t108318; Value kc_54785 = get(t108316, NM(2789), SITE(71833)); Value k_54786 = get(t108316, NM(152), SITE(71834)); Value hid_54787 = get(t108316, NM(1876), SITE(71835)); 
Value p_54788 = get(self, NM(124), SITE(71836));
(void)({ const Value t108319 = x_54781; set(p_54788, NM(7), t108319, SITE(71837)); t108319; });
(void)({ const Value t108320 = k_54786; set(p_54788, NM(152), t108320, SITE(71838)); t108320; });
(void)({ const Value t108321 = kc_54785; set(p_54788, NM(2789), t108321, SITE(71839)); t108321; });
(void)({ const Value t108322 = self; invoke(t108322, NM(1087), SITE(71840), nullptr, uint32_t(0)); });
Value ink2_54790 = Value(function(w7766, "ink2", 3, {tone3_54782, glow4_54783}, 2));
(void)({ const Value t108323 = Value(array()); set(self, NM(1311), t108323, SITE(71841)); t108323; });
for (Walk t108324(get(self, NM(207), SITE(71842))); t108324.next();) { Value c2_54800 = t108324.now();
{
if (truthy(({ Value t108326; t108326 = ({ const Value t108327 = hid_54787; if (t108327.none()) goto L108325; ({ const Value t108328[] = {c2_54800}; call(t108327, undefined, t108328, uint32_t(1)); }); }); L108325: t108326; }))) {
continue;
}
if (truthy(get(c2_54800, NM(150), SITE(71843)))) {
{
(void)({ const Value t108332 = listed({f7766(({ const Value t108329 = get(c2_54800, NM(442), SITE(71844)); truthy(t108329) ? t108329 : TX(451); }), undefined, undefined, tone3_54782, glow4_54783), ({ Value t108331 = ({ const Value t108330 = get(c2_54800, NM(602), SITE(71845)); truthy(t108330) ? t108330 : TX(451); }); f7766(t108331, get(c2_54800, NM(602), SITE(71846)), undefined, tone3_54782, glow4_54783); })}); set(c2_54800, NM(1288), t108332, SITE(71847)); t108332; });
continue;
}
}
const Value t108333 = c2_54800; needObject(t108333); Value X_54801 = get(t108333, NM(7), SITE(71848)); Value Y_54802 = get(t108333, NM(485), SITE(71849)); Value r4_54803 = get(t108333, NM(61), SITE(71850)); Value I2_54804 = ({ const Value t108335 = ({ Value t108334 = get(c2_54800, NM(190), SITE(71851)); f7766(t108334, get(c2_54800, NM(126), SITE(71852)), undefined, tone3_54782, glow4_54783); }); set(c2_54800, NM(1302), t108335, SITE(71853)); t108335; }); Value N8_54805 = ({ const Value t108336 = get(c2_54800, NM(126), SITE(71854)); truthy(t108336) ? t108336 : (truthy(get(c2_54800, NM(2795), SITE(71856))) ? null : get(c2_54800, NM(190), SITE(71855))); }); Value F6_54806 = get(c2_54800, NM(2795), SITE(71857));
(void)({ const Value t108340 = listed({({ Value t108338 = get(c2_54800, NM(2796), SITE(71858)); f7766(t108338, (truthy(glow4_54783) ? ({ const Value t108337 = get(c2_54800, NM(2797), SITE(71859)); truthy(t108337) ? t108337 : get(c2_54800, NM(2796), SITE(71860)); }) : null), undefined, tone3_54782, glow4_54783); }), f7766((truthy(({ const Value t108339 = get(c2_54800, NM(2795), SITE(71861)); truthy(t108339) ? t108339 : Value(equal(get(c2_54800, NM(2796), SITE(71862)), TX(5773))); })) ? TX(685) : TX(4430)), undefined, undefined, tone3_54782, glow4_54783), I2_54804}); set(c2_54800, NM(1288), t108340, SITE(71863)); t108340; });
Value face7_54807 = Value(function(w7767, "face7", 2, {x_54781, X_54801, Y_54802, r4_54803, ink2_54790, F6_54806, tone3_54782, glow4_54783}, 2));
if (equal(get(c2_54800, NM(152), SITE(71864)), TX(6760))) {
{
if (truthy(get(c2_54800, NM(228), SITE(71865)))) {
(void)({ const Value t108342 = (less(glow4_54783, Value(0.02), 1) ? ({ Value t108341 = element(get(c2_54800, NM(228), SITE(71866)), 0.0); f7766(t108341, element(get(c2_54800, NM(228), SITE(71867)), 1.0), undefined, tone3_54782, glow4_54783); }) : Value(0.0)); set(c2_54800, NM(158), t108342, SITE(71868)); t108342; });
}
if (!equal(get(c2_54800, NM(602), SITE(71869)), Value(0.0))) {
{
(void)({ const Value t108343 = p_54788; ({ const Value t108344[] = {Value((num(X_54801) - (num(get(c2_54800, NM(4), SITE(71870))) / 2.0))), Value((num(Y_54802) - (num(get(c2_54800, NM(140), SITE(71871))) / 2.0))), get(c2_54800, NM(4), SITE(71872)), get(c2_54800, NM(140), SITE(71873)), Value(0.5), (truthy(get(c2_54800, NM(602), SITE(71878))) ? (truthy(on14_54784) ? ({ Value t108346 = get(c2_54800, NM(602), SITE(71874)); f7766(t108346, ({ const Value t108345 = get(c2_54800, NM(2798), SITE(71875)); truthy(t108345) ? t108345 : get(c2_54800, NM(602), SITE(71876)); }), undefined, tone3_54782, glow4_54783); }) : f7766(get(c2_54800, NM(442), SITE(71877)), undefined, undefined, tone3_54782, glow4_54783)) : f7766(TX(6231), undefined, undefined, tone3_54782, glow4_54783))}; invoke(t108343, NM(488), SITE(71879), t108344, uint32_t(6)); }); });
(void)({ Value t108348 = get(p_54788, NM(7), SITE(71880)); ({ const Value t108347 = f7766(TX(6762), undefined, undefined, tone3_54782, glow4_54783); set(t108348, NM(289), t108347, SITE(71881)); t108347; }); });
(void)({ const double t108349 = 0.15; set(get(p_54788, NM(7), SITE(71882)), NM(290), Value(t108349), SITE(71883)); t108349; });
(void)({ const Value t108350 = get(p_54788, NM(7), SITE(71884)); invoke(t108350, NM(291), SITE(71885), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54800, NM(152), SITE(71886)), TX(6761))) {
{
(void)({ const Value t108351 = self; ({ const Value t108352[] = {p_54788, c2_54800, ink2_54790, on14_54784}; invoke(t108351, NM(2772), SITE(71887), t108352, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54800, NM(488), SITE(71888)))) {
{
(void)({ const Value t108353 = p_54788; ({ const Value t108354[] = {Value((num(X_54801) - (num(element(get(c2_54800, NM(488), SITE(71889)), 0.0)) / 2.0))), Value((num(Y_54802) - (num(element(get(c2_54800, NM(488), SITE(71890)), 1.0)) / 2.0))), element(get(c2_54800, NM(488), SITE(71891)), 0.0), element(get(c2_54800, NM(488), SITE(71892)), 1.0), Value(0.5), ({ Value t108358 = element(get(c2_54800, NM(186), SITE(71893)), 1.0); f7766(t108358, ({ Value t108356; t108356 = ({ const Value t108357 = F6_54806; if (t108357.none()) goto L108355; element(t108357, 1.0); }); L108355: t108356; }), undefined, tone3_54782, glow4_54783); })}; invoke(t108353, NM(488), SITE(71894), t108354, uint32_t(6)); }); });
(void)({ const Value t108359 = f7766(TX(5915), undefined, undefined, tone3_54782, glow4_54783); set(x_54781, NM(289), t108359, SITE(71895)); t108359; });
(void)({ const double t108360 = 0.15; set(x_54781, NM(290), Value(t108360), SITE(71896)); t108360; });
(void)({ const Value t108361 = x_54781; invoke(t108361, NM(291), SITE(71897), nullptr, uint32_t(0)); });
(void)({ const Value t108362 = x_54781; invoke(t108362, NM(35), SITE(71898), nullptr, uint32_t(0)); });
(void)({ const Value t108363 = p_54788; ({ const Value t108364[] = {listed({Value((num(X_54801) - (num(element(get(c2_54800, NM(488), SITE(71899)), 0.0)) / 2.0))), Value((num(Y_54802) - (num(element(get(c2_54800, NM(488), SITE(71900)), 1.0)) / 2.0))), add(X_54801, Value((num(element(get(c2_54800, NM(488), SITE(71901)), 0.0)) / 2.0))), Value((num(Y_54802) - (num(element(get(c2_54800, NM(488), SITE(71902)), 1.0)) / 2.0))), add(X_54801, Value((num(element(get(c2_54800, NM(488), SITE(71903)), 0.0)) / 2.0))), add(Y_54802, Value((num(element(get(c2_54800, NM(488), SITE(71904)), 1.0)) / 2.0))), Value((num(X_54801) - (num(element(get(c2_54800, NM(488), SITE(71905)), 0.0)) / 2.0))), add(Y_54802, Value((num(element(get(c2_54800, NM(488), SITE(71906)), 1.0)) / 2.0)))})}; invoke(t108363, NM(314), SITE(71907), t108364, uint32_t(1)); }); });
(void)({ const Value t108365 = x_54781; invoke(t108365, NM(121), SITE(71908), nullptr, uint32_t(0)); });
(void)({ const Value t108366 = self; ({ const Value t108367[] = {p_54788, c2_54800, ink2_54790}; invoke(t108366, NM(188), SITE(71909), t108367, uint32_t(3)); }); });
(void)({ const Value t108368 = x_54781; invoke(t108368, NM(40), SITE(71910), nullptr, uint32_t(0)); });
if (((num(kc_54785) * num(element(get(c2_54800, NM(488), SITE(71911)), 1.0))) > 15.0)) {
(void)({ const Value t108369 = self; ({ const Value t108370[] = {p_54788, c2_54800, ink2_54790}; invoke(t108369, NM(713), SITE(71912), t108370, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54800, NM(294), SITE(71913))) && !truthy(get(c2_54800, NM(775), SITE(71914))))) {
{
if (equal(get(c2_54800, NM(68), SITE(71915)), TX(116))) {
{
Value g_54811 = ({ const Value t108371 = x_54781; ({ const Value t108372[] = {Value((num(X_54801) - (num(r4_54803) * 0.6))), Value((num(Y_54802) - num(r4_54803))), add(X_54801, Value((num(r4_54803) * 0.6))), add(Y_54802, r4_54803)}; invoke(t108371, NM(301), SITE(71916), t108372, uint32_t(4)); }); });
(void)({ const Value t108373 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.24), TX(5857)}), listed({Value(0.45), TX(5924)}), listed({Value(0.6), TX(6352)}), listed({Value(0.8), TX(6764)}), listed({Value(1.0), TX(6765)})}); ({ const Value t108374[] = {Value(function(w7768, "", 1, {g_54811, ink2_54790, tone3_54782, glow4_54783}, 2))}; invoke(t108373, NM(21), SITE(71917), t108374, uint32_t(1)); }); });
(void)({ const Value t108375 = p_54788; ({ const Value t108376[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.12)), g_54811}; invoke(t108375, NM(349), SITE(71918), t108376, uint32_t(4)); }); });
(void)({ const Value t108377 = p_54788; ({ const Value t108378[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.02)), f7766(TX(5544), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108377, NM(349), SITE(71919), t108378, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54800, NM(68), SITE(71920)), TX(128)) || equal(get(c2_54800, NM(68), SITE(71921)), TX(6766)))) {
{
Value g_54814 = ({ const Value t108379 = x_54781; ({ const Value t108380[] = {X_54801, Value((num(Y_54802) - num(r4_54803))), X_54801, add(Y_54802, r4_54803)}; invoke(t108379, NM(301), SITE(71922), t108380, uint32_t(4)); }); });
(void)({ const Value t108381 = listed({listed({Value(0.0), TX(6767)}), listed({Value(0.5), TX(5524)}), listed({Value(1.0), TX(6768)})}); ({ const Value t108382[] = {Value(function(w7769, "", 1, {g_54814, ink2_54790, tone3_54782, glow4_54783}, 2))}; invoke(t108381, NM(21), SITE(71923), t108382, uint32_t(1)); }); });
(void)({ const Value t108383 = p_54788; ({ const Value t108384[] = {X_54801, Y_54802, Value((num(r4_54803) * (equal(get(c2_54800, NM(68), SITE(71924)), TX(6766)) ? 1.045 : 1.07))), g_54814}; invoke(t108383, NM(349), SITE(71925), t108384, uint32_t(4)); }); });
(void)({ const Value t108385 = p_54788; ({ const Value t108386[] = {X_54801, Y_54802, Value((num(r4_54803) * 0.995)), f7766(TX(5527), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108385, NM(349), SITE(71926), t108386, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54800, NM(68), SITE(71927)), TX(70))) {
{
(void)({ const Value t108387 = p_54788; ({ const Value t108388[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.06)), f7766(TX(5527), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108387, NM(349), SITE(71928), t108388, uint32_t(4)); }); });
(void)({ const Value t108389 = p_54788; ({ const Value t108390[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.045)), Value((num(r4_54803) * 0.025)), f7766(TX(5721), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108389, NM(48), SITE(71929), t108390, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54800, NM(68), SITE(71930)), TX(6769))) {
{
(void)({ const Value t108391 = p_54788; ({ const Value t108392[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.05)), f7766(TX(5527), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108391, NM(349), SITE(71931), t108392, uint32_t(4)); }); });
(void)({ const Value t108393 = p_54788; ({ const Value t108394[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.03)), Value(({ double t108395 = (num(r4_54803) * 0.03); Jmax(t108395, (0.8 / num(kc_54785))); })), f7766(TX(6770), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108393, NM(48), SITE(71932), t108394, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108396 = p_54788; ({ const Value t108397[] = {X_54801, Y_54802, r4_54803, ({ Arr* t108398 = array(1); spread(t108398, get(c2_54800, NM(186), SITE(71933))); const Value t108398r = call(face7_54807, undefined, t108398->a, uint32_t(t108398->n)); keep(t108398); t108398r; })}; invoke(t108396, NM(349), SITE(71934), t108397, uint32_t(4)); }); });
if (equal(get(c2_54800, NM(68), SITE(71935)), TX(969))) {
(void)({ const Value t108399 = p_54788; ({ const Value t108400[] = {X_54801, Y_54802, r4_54803, Value(Jmax(0.14, (0.7 / num(kc_54785)))), f7766(TX(6771), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108399, NM(48), SITE(71936), t108400, uint32_t(5)); }); });
}
if (truthy(get(c2_54800, NM(295), SITE(71937)))) {
{
(void)({ const Value t108401 = x_54781; invoke(t108401, NM(35), SITE(71938), nullptr, uint32_t(0)); });
(void)({ const Value t108402 = x_54781; invoke(t108402, NM(119), SITE(71939), nullptr, uint32_t(0)); });
(void)({ const Value t108403 = x_54781; ({ const Value t108404[] = {X_54801, Y_54802, Value((num(r4_54803) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108403, NM(275), SITE(71940), t108404, uint32_t(5)); }); });
(void)({ const Value t108405 = x_54781; invoke(t108405, NM(121), SITE(71941), nullptr, uint32_t(0)); });
(void)({ const Value t108406 = p_54788; ({ const Value t108407[] = {Value((num(X_54801) - num(r4_54803))), add(Y_54802, Value((num(r4_54803) * 0.25))), Value((2.0 * num(r4_54803))), r4_54803, f7766(get(c2_54800, NM(295), SITE(71942)), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108406, NM(120), SITE(71943), t108407, uint32_t(5)); }); });
(void)({ const Value t108408 = x_54781; invoke(t108408, NM(40), SITE(71944), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54800, NM(152), SITE(71945)), TX(5439))) {
{
{ double i_54818 = 0.0;
for (; (i_54818 < 12.0); (i_54818 = (i_54818 + 1.0))) {
{
double a2_54819 = (({ double t108410 = i_54818; (t108410 * G.TAU3_187); }) / 12.0); double C7_54820 = std::cos(a2_54819); double s2_54821 = std::sin(a2_54819); double w_54822 = ({ double t108411 = (num(r4_54803) * (truthy(Jmod(i_54818, 3.0)) ? 0.035 : 0.06)); Jmax(t108411, (0.7 / num(kc_54785))); });
(void)({ const Value t108412 = p_54788; ({ const Value t108413[] = {I2_54804, Value(w_54822), add(X_54801, Value(((C7_54820 * num(r4_54803)) * 0.92))), add(Y_54802, Value(((s2_54821 * num(r4_54803)) * 0.92))), add(X_54801, Value(({ double t108414 = (C7_54820 * num(r4_54803)); (t108414 * (truthy(Jmod(i_54818, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54802, Value(({ double t108415 = (s2_54821 * num(r4_54803)); (t108415 * (truthy(Jmod(i_54818, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108412, NM(49), SITE(71946), t108413, uint32_t(6)); }); });
}
} }
double h4_54817 = (5.2 / num(kc_54785));
if ((h4_54817 < (num(r4_54803) * 0.34))) {
for (Walk t108416(listed({listed({TX(6772), Value((-90.0))}), listed({TX(6773), Value(0.0)}), listed({TX(5511), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108416.next();) { const Value t108417 = listOf(t108416.now()); Value s2_54823 = element(t108417, 0.0); Value a2_54824 = element(t108417, 1.0);
(void)({ const Value t108418 = self; ({ const Value t108419[] = {p_54788, s2_54823, add(X_54801, Value(({ double t108420 = std::cos(((num(a2_54824) * M_PI) / 180.0)); (t108420 * ((num(r4_54803) * 0.7) - (h4_54817 * 0.55))); }))), add(Y_54802, Value(({ double t108421 = std::sin(((num(a2_54824) * M_PI) / 180.0)); (t108421 * ((num(r4_54803) * 0.7) - (h4_54817 * 0.55))); }))), Value(h4_54817), I2_54804, get(c2_54800, NM(268), SITE(71947))}; invoke(t108418, NM(1901), SITE(71948), t108419, uint32_t(7)); }); });
}
}
(void)({ const Value t108422 = self; ({ const Value t108423[] = {x_54781, c2_54800}; invoke(t108422, NM(693), SITE(71949), t108423, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54800, NM(152), SITE(71950)), TX(1109))) {
continue;
}
if (truthy(get(c2_54800, NM(2191), SITE(71951)))) {
(void)({ const Value t108424 = self; ({ const Value t108425[] = {p_54788, c2_54800, ink2_54790, on14_54784}; invoke(t108424, NM(2306), SITE(71952), t108425, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108426 = self; ({ const Value t108427[] = {p_54788, c2_54800, ink2_54790}; invoke(t108426, NM(188), SITE(71953), t108427, uint32_t(3)); }); });
(void)({ const Value t108428 = self; ({ const Value t108429[] = {p_54788, c2_54800, ink2_54790}; invoke(t108428, NM(713), SITE(71954), t108429, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54800, NM(294), SITE(71955))) && !truthy(get(c2_54800, NM(775), SITE(71956)))) && !equal(get(c2_54800, NM(68), SITE(71957)), TX(969)))) {
(void)({ const Value t108430 = self; ({ const Value t108431[] = {x_54781, c2_54800}; invoke(t108430, NM(693), SITE(71958), t108431, uint32_t(2)); }); });
}
}
}
return undefined;
}
// stop 8723
Value w7832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72739)))) {
return undefined;
}
Value t_55118 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_55119 = (num(t_55118) - num(get(self, NM(1246), SITE(72740))));
(void)({ const Value t109261 = get(self, NM(459), SITE(72741)); ({ const Value t109262[] = {Value(own9_55119)}; invoke(t109261, NM(2), SITE(72742), t109262, uint32_t(1)); }); });
for (Keys t109263(get(self, NM(124), SITE(72743))); t109263.next();) { Value k_55122 = t109263.now();
{
Value e_55123 = ({ const Value t109265 = get(self, NM(815), SITE(72744)); const Value t109266 = k_55122; Value t109264 = element(t109265, t109266); if (!truthy(t109264)) { t109264 = listed({Value(0.0), Value(0.0)}); put(t109265, t109266, t109264); } t109264; });
(void)({ const Value t109267 = e_55123; const Value t109268 = Value(0.0); const Value t109269 = element(t109267, t109268); const Value t109270 = add(t109269, element(get(self, NM(124), SITE(72745)), k_55122)); put(t109267, t109268, t109270); t109270; });
(void)({ const double t109272 = ({ Value t109271 = element(e_55123, 1.0); Jmax(num(t109271), num(element(get(self, NM(124), SITE(72746)), k_55122))); }); put(e_55123, Value(1.0), Value(t109272)); t109272; });
}
}
double up6_55120 = 0.0; Value sh4_55121 = Value(0.0);
{ try {
const Value t109275 = ({ const Value t109274 = self; invoke(t109274, NM(2818), SITE(72747), nullptr, uint32_t(0)); }); needObject(t109275); Value F6_55124 = get(t109275, NM(514), SITE(72748)); Value A3_55125 = get(t109275, NM(1510), SITE(72749)); Value ride6_55126 = get(t109275, NM(1603), SITE(72750)); Value chip3_55127 = (truthy(({ const Value t109282 = ({ Value t109280; t109280 = ({ const Value t109281 = ride6_55126; if (t109281.none()) goto L109279; get(t109281, NM(2642), SITE(72753)); }); L109279: t109280; }); !truthy(t109282) ? t109282 : A3_55125; })) ? get(A3_55125, NM(537), SITE(72751)) : (truthy(({ Value t109277; t109277 = ({ const Value t109278 = F6_55124; if (t109278.none()) goto L109276; get(t109278, NM(2428), SITE(72752)); }); L109276: t109277; })) ? F6_55124 : null));
if (truthy(F6_55124)) {
{
(void)(up6_55120 = ({ Value t109284 = get(get(F6_55124, NM(2844), SITE(72754)), NM(145), SITE(72755)); (num(t109284) - num(({ const Value t109283 = get(self, NM(2845), SITE(72756)); truthy(t109283) ? t109283 : Value(0.0); }))); }));
(void)({ const Value t109285 = get(get(F6_55124, NM(2844), SITE(72757)), NM(145), SITE(72758)); set(self, NM(2845), t109285, SITE(72759)); t109285; });
(void)(sh4_55121 = ({ const Value t109289 = ({ Value t109287; t109287 = ({ const Value t109288 = get(F6_55124, NM(2428), SITE(72760)); if (t109288.none()) goto L109286; get(t109288, NM(2846), SITE(72761)); }); L109286: t109287; }); truthy(t109289) ? t109289 : Value(0.0); }));
}
}
if (truthy(({ const Value t109291 = ({ const Value t109290 = ride6_55126; !truthy(t109290) ? t109290 : Value(less(get(ride6_55126, NM(152), SITE(72762)), Value(1.0), 3)); }); !truthy(t109291) ? t109291 : Value(!truthy(get(ride6_55126, NM(2261), SITE(72763)))); }))) {
{
if ((({ const Value t109292 = self; const Value t109294 = get(t109292, NM(1576), SITE(72764)); const double t109295 = (num(t109294) + 1.0); set(t109292, NM(1576), Value(t109295), SITE(72765)); t109295; }) == 4.0)) {
(void)({ const Value t109296 = self; ({ const Value t109297[] = {TX(3233), made(SHAPE(1401), {(truthy(({ Value t109299; t109299 = ({ const Value t109300 = A3_55125; if (t109300.none()) goto L109298; get(t109300, NM(173), SITE(72777)); }); L109298: t109299; })) ? listed({get(get(get(A3_55125, NM(173), SITE(72766)), NM(450), SITE(72767)), NM(111), SITE(72768)), get(get(get(A3_55125, NM(173), SITE(72769)), NM(53), SITE(72770)), NM(111), SITE(72771)), lengthOf(get(get(A3_55125, NM(173), SITE(72772)), NM(779), SITE(72773)), SITE(72774)), get(get(A3_55125, NM(173), SITE(72775)), NM(1974), SITE(72776))}) : Value(0.0)), get(ride6_55126, NM(2373), SITE(72778))})}; invoke(t109296, NM(2255), SITE(72779), t109297, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1576), SITE(72780)))) {
{
if (less(get(self, NM(1576), SITE(72781)), Value(3.0), 1)) {
(void)({ const Value t109301 = self; ({ const Value t109302[] = {TX(272), made(SHAPE(1402), {get(self, NM(1576), SITE(72782))})}; invoke(t109301, NM(2255), SITE(72783), t109302, uint32_t(2)); }); });
}
(void)({ const double t109303 = 0.0; set(self, NM(1576), Value(t109303), SITE(72784)); t109303; });
}
}
}
Value g_55128 = ({ Value t109305; t109305 = ({ const Value t109306 = chip3_55127; if (t109306.none()) goto L109304; get(t109306, NM(127), SITE(72785)); }); L109304: t109305; });
if (truthy(({ const Value t109311 = ({ Value t109308; t109308 = ({ const Value t109309 = g_55128; if (t109309.none()) goto L109307; get(t109309, NM(2848), SITE(72786)); }); L109307: t109308; }); !truthy(t109311) ? t109311 : Value(!truthy(({ const Value t109310 = g_55128; invoke(t109310, NM(2849), SITE(72787), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_55129 = ({ const Value t109312 = g_55128; ({ const Value t109313[] = {get(g_55128, NM(2850), SITE(72788)), Value(0.0)}; invoke(t109312, NM(2848), SITE(72789), t109313, uint32_t(2)); }); });
(void)({ const Value t109314 = g_55128; invoke(t109314, NM(2851), SITE(72790), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(984), SITE(72791))) && ((num(t_55118) - num(({ const Value t109315 = get(self, NM(2852), SITE(72792)); truthy(t109315) ? t109315 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_55130 = box();
(void)({ const bool t109316 = true; set(self, NM(984), Value(t109316), SITE(72793)); t109316; });
(void)({ const Value t109317 = t_55118; set(self, NM(2852), t109317, SITE(72794)); t109317; });
look7_55130->v = Value(function(w7833, "look7", 0, {g_55128, s2_55129, t_55118, Value(reinterpret_cast<uint64_t>(look7_55130), 0), self}, 2));
(void)({ const Value t109318[] = {look7_55130->v, Value(1.0)}; call(global(NM(223), SITE(72795)), undefined, t109318, uint32_t(2)); });
}
} else {
(void)({ const Value t109319 = made(SHAPE(1403), {g_55128, s2_55129}); set(self, NM(2838), t109319, SITE(72796)); t109319; });
}
}
}
}
 catch (Thrown& t109273) { (void)t109273; 
} }
(void)({ const Value t109320 = self; const Value t109322 = get(t109320, NM(145), SITE(72797)); const Value t109323 = add(t109322, Value(up6_55120)); set(t109320, NM(145), t109323, SITE(72798)); t109323; });
(void)({ const Value t109324 = self; const Value t109326 = get(t109324, NM(2810), SITE(72799)); const Value t109327 = add(t109326, sh4_55121); set(t109324, NM(2810), t109327, SITE(72800)); t109327; });
(void)({ const Value t109340 = ({ const Value t109338 = ({ Arr* t109328 = array(4); t109328->push(Value(Jround(own9_55119))); spread(t109328, ({ const Value t109335 = ({ const Value t109333 = ({ const Value t109331 = ({ const Value t109329 = global(NM(50), SITE(72801)); ({ const Value t109330[] = {get(self, NM(124), SITE(72802))}; invoke(t109329, NM(71), SITE(72803), t109330, uint32_t(1)); }); }); ({ const Value t109332[] = {Value(function(w7834, "", 2, {}, 2))}; invoke(t109331, NM(78), SITE(72804), t109332, uint32_t(1)); }); }); ({ const Value t109334[] = {Value(0.0), Value(2.0)}; invoke(t109333, NM(74), SITE(72805), t109334, uint32_t(2)); }); }); ({ const Value t109336[] = {Value(function(w7835, "", 1, {}, 2))}; invoke(t109335, NM(16), SITE(72806), t109336, uint32_t(1)); }); })); t109328->push(((up6_55120 > 0.0) ? add(TX(286), ({ const Value t109337[] = {Value((up6_55120 / 1000000.0))}; call(G.r1_244, undefined, t109337, uint32_t(1)); })) : TX(2))); t109328->push((truthy(sh4_55121) ? add(TX(6820), sh4_55121) : TX(2))); Value{t109328}; }); ({ const Value t109339[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t109338, NM(70), SITE(72807), t109339, uint32_t(1)); }); }); set(self, NM(1313), t109340, SITE(72808)); t109340; });
if (({ double t109341 = (num(t_55118) - num(get(self, NM(123), SITE(72809)))); (t109341 > G.EVERY_240); })) {
{
(void)({ const Value t109342 = self; invoke(t109342, NM(49), SITE(72810), nullptr, uint32_t(0)); });
(void)({ const Value t109343 = self; invoke(t109343, NM(2539), SITE(72811), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1322), SITE(72812)))) {
(void)({ const Value t109344 = self; invoke(t109344, NM(2539), SITE(72813), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mix3 9028
Value w7875(const Call& c) { (void)c;     Value a2_55264 = c[0]; Value b_55265 = c[1]; Value t_55266 = c[2]; 
return add(a2_55264, Value(((num(b_55265) - num(a2_55264)) * num(t_55266))));
}
// wantOf 9571
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55369 = c[0]; Value R6_55370 = c[1]; Value road7_55371 = c[2]; 
Value a2_55372 = ({ const Value t109846 = ({ Value t109843; t109843 = ({ const Value t109845 = ({ Value t109844 = G.USE_301; element(t109844, get(land3_55369, NM(80), SITE(73177))); }); if (t109845.none()) goto L109842; element(t109845, road7_55371); }); L109842: t109843; }); truthy(t109846) ? t109846 : Value(object()); }); Value b_55373 = ({ const Value t109848 = get(R6_55370, NM(2870), SITE(73178)); truthy(t109848) ? t109848 : ((equal(get(R6_55370, NM(666), SITE(73180)), Value(3.0)) && equal(road7_55371, TX(593))) ? made(SHAPE(1412), {Value(1.0)}) : ((equal(get(R6_55370, NM(666), SITE(73179)), Value(2.0)) && !equal(road7_55371, TX(593))) ? ({ Obj* t109847 = object(1); { const Name k_ = nameOf((equal(road7_55371, TX(486)) ? TX(2303) : TX(6828))); t109847->put(k_, Value(1.0)); } Value{t109847}; }) : null)); });
return (truthy(b_55373) ? b_55373 : a2_55372);
}
// lamp 9979
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55573 = c[0]; Value x_55574 = c[1]; Value y_55575 = c[2]; Value m3_55576 = c[3]; Value col_55577 = c[4]; Value t110306 = c[5]; if (t110306.undef()) t110306 = Value(1.0); Value a2_55578 = t110306; 
if (!truthy(get(self, NM(1588), SITE(73552)))) {
return undefined;
}
double l_55579 = Jmin(60.0, ((({ double t110307 = std::fabs(num(get(K2_55573, NM(1527), SITE(73553)))); (t110307 * num(get(self, NM(1588), SITE(73554)))); }) * num(m3_55576)) * 0.45));
if ((l_55579 > 4.0)) {
for (Walk t110308(listed({Value((-1.0)), Value(1.0)})); t110308.next();) { Value d_55580 = t110308.now();
(void)({ const Value t110309 = self; ({ const Value t110310[] = {get(K2_55573, NM(186), SITE(73555)), get(K2_55573, NM(479), SITE(73556)), x_55574, y_55575, Value((num(d_55580) * l_55579)), col_55577, Value(({ double t110311 = (0.3 * num(a2_55578)); (t110311 * num(get(get(K2_55573, NM(207), SITE(73557)), NM(65), SITE(73558)))); })), Value(1.8)}; invoke(t110309, NM(49), SITE(73559), t110310, uint32_t(8)); }); });
}
}
return undefined;
}
// function 10326
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     const Value t110724 = listOf(c[0]); Value n3_55803 = element(t110724, 0.0); Value c2_55804 = element(t110724, 1.0); Value rim4_55805 = element(t110724, 2.0); Value brake_55806 = element(t110724, 3.0); Value more8_55807 = element(t110724, 4.0); 
return ({ Obj* t110725 = object(5); t110725->put(NM(126), n3_55803); t110725->put(NM(186), c2_55804); t110725->put(NM(68), ({ const Value t110726 = rim4_55805; truthy(t110726) ? t110726 : G.GREY_366; })); t110725->put(NM(392), ({ const Value t110727 = brake_55806; truthy(t110727) ? t110727 : TX(6838); })); copyInto(t110725, more8_55807); Value{t110725}; });
}
// first 10592
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value i_55950 = c[0]; 
return ({ const Value t110980 = element(G.FIRST_379, i_55950); !t110980.none() ? t110980 : Value(0.0); });
}
// idOf 10598
Value w7987(const Call& c) { (void)c;     Value name_55954 = c[0]; 
double h4_55955 = 7.0;
for (Walk t110985(Value(toStr(name_55954))); t110985.next();) { Value c2_55956 = t110985.now();
(void)(h4_55955 = Jmod(num(({ double t110988 = (h4_55955 * 31.0); add(Value(t110988), ({ const Value t110986 = c2_55956; ({ const Value t110987[] = {Value(0.0)}; invoke(t110986, NM(738), SITE(74026), t110987, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55955);
}
// first 12814
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56612 = c[0]; 
(void)({ const Value t113043 = P15_56612; ({ const Value t113044[] = {({ const Value t113045[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t113045, uint32_t(5)); }), TX(152)}; invoke(t113043, NM(116), SITE(74622), t113044, uint32_t(2)); }); });
(void)({ const Value t113046 = P15_56612; ({ const Value t113047[] = {({ const Value t113048[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t113048, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113046, NM(116), SITE(74623), t113047, uint32_t(2)); }); });
for (Walk t113049(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t113049.next();) { Value x_56613 = t113049.now();
(void)({ const Value t113050 = P15_56612; ({ const Value t113051[] = {glue({TX(89), x_56613, TX(7033), ({ const Value t113052[] = {Value((num(x_56613) * 0.3))}; call(G.N2_442, undefined, t113052, uint32_t(1)); }), TX(7034)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t113050, NM(117), SITE(74624), t113051, uint32_t(4)); }); });
}
(void)({ const Value t113053 = P15_56612; ({ const Value t113054[] = {TX(7035), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t113053, NM(116), SITE(74625), t113054, uint32_t(2)); }); });
(void)({ const Value t113055 = P15_56612; ({ const Value t113056[] = {TX(7035), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113055, NM(127), SITE(74626), t113056, uint32_t(4)); }); });
return undefined;
}
// nose 15348
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57097 = c[0]; 
Value c2_57098 = ({ const Value t115893[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115893, uint32_t(6)); });
(void)({ const Value t115894 = P15_57097; ({ const Value t115895[] = {({ const Value t115896[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115896, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115894, NM(116), SITE(75567), t115895, uint32_t(2)); }); });
(void)({ const Value t115897 = P15_57097; ({ const Value t115898[] = {c2_57098, TX(120)}; invoke(t115897, NM(116), SITE(75568), t115898, uint32_t(2)); }); });
(void)({ const Value t115899 = P15_57097; ({ const Value t115900[] = {c2_57098, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115899, NM(127), SITE(75569), t115900, uint32_t(4)); }); });
(void)({ const Value t115901 = P15_57097; ({ const Value t115902[] = {c2_57098, Value(0.6), TX(123), Value(0.7)}; invoke(t115901, NM(117), SITE(75570), t115902, uint32_t(4)); }); });
(void)f115(P15_57097, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_57099 = ({ const Value t115903[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115903, uint32_t(7)); });
(void)({ const Value t115904 = P15_57097; ({ const Value t115905[] = {h4_57099, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115904, NM(127), SITE(75571), t115905, uint32_t(4)); }); });
(void)({ const Value t115906 = P15_57097; ({ const Value t115907[] = {h4_57099, Value(0.5), TX(123), Value(0.6)}; invoke(t115906, NM(117), SITE(75572), t115907, uint32_t(4)); }); });
(void)({ Value t115909 = ({ const Value t115908[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115908, uint32_t(4)); }); f97(P15_57097, t115909, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115910 = P15_57097; ({ const Value t115911[] = {TX(143), ({ const Value t115912[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115912, uint32_t(4)); })}; invoke(t115910, NM(133), SITE(75573), t115911, uint32_t(2)); }); });
Value g_57100 = ({ const Value t115913[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115913, uint32_t(5)); });
(void)({ const Value t115914[] = {P15_57097, g_57100, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115914, uint32_t(4)); });
(void)({ const Value t115915[] = {P15_57097, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115915, uint32_t(9)); });
(void)({ const Value t115916 = P15_57097; ({ const Value t115917[] = {g_57100, Value(1.0), TX(116), Value(0.9)}; invoke(t115916, NM(117), SITE(75574), t115917, uint32_t(4)); }); });
(void)({ const Value t115918[] = {P15_57097, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7286, undefined, t115918, uint32_t(6)); });
(void)({ const Value t115919[] = {P15_57097, Value(48.0), TX(53)}; call(G.plate_7287, undefined, t115919, uint32_t(3)); });
(void)({ const Value t115920 = P15_57097; ({ const Value t115921[] = {({ const Value t115922[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115922, uint32_t(5)); }), TX(165)}; invoke(t115920, NM(116), SITE(75575), t115921, uint32_t(2)); }); });
(void)({ const Value t115923 = P15_57097; ({ const Value t115924[] = {({ const Value t115925[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115925, uint32_t(5)); }), TX(120)}; invoke(t115923, NM(116), SITE(75576), t115924, uint32_t(2)); }); });
return undefined;
}
// moonface 15686
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57148 = c[0]; Value w_57149 = c[1]; Value v_57150 = c[2]; Value y_57151 = c[3]; Value foot8_57152 = c[4]; 
(void)f115(P15_57148, v_57150, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t116208 = P15_57148; ({ const Value t116209[] = {({ const Value t116210[] = {Value((num(element(v_57150, 1.0)) * 0.2)), Value((num(element(v_57150, 2.0)) - 14.0)), Value(((num(element(v_57150, 1.0)) * 0.2) + 22.0)), Value((num(element(v_57150, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t116210, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t116208, NM(129), SITE(75665), t116209, uint32_t(3)); }); });
Value d_57153 = ({ const Value t116211[] = {y_57151, Value((num(w_57149) - 14.0)), add(y_57151, Value(15.0)), Value((num(w_57149) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t116211, uint32_t(5)); });
(void)({ const Value t116212 = P15_57148; ({ const Value t116213[] = {d_57153, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116212, NM(116), SITE(75666), t116213, uint32_t(2)); }); });
(void)({ const Value t116214 = P15_57148; ({ const Value t116215[] = {d_57153, Value(0.6), TX(70), Value(0.8)}; invoke(t116214, NM(117), SITE(75667), t116215, uint32_t(4)); }); });
(void)({ const Value t116216[] = {P15_57148, TX(117), ({ const Value t116217[] = {Value((num(w_57149) - 52.0)), add(y_57151, Value(3.4)), Value((num(w_57149) - 18.0)), add(y_57151, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t116217, uint32_t(5)); })}; call(G.strip_564, undefined, t116216, uint32_t(3)); });
(void)({ const Value t116218[] = {P15_57148, TX(143), ({ const Value t116219[] = {Value((num(w_57149) - 66.0)), add(y_57151, Value(3.4)), Value((num(w_57149) - 57.0)), add(y_57151, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t116219, uint32_t(5)); })}; call(G.strip_564, undefined, t116218, uint32_t(3)); });
(void)({ const Value t116220[] = {P15_57148, foot8_57152, add(foot8_57152, Value(24.0)), TX(129), Value((num(w_57149) - 2.0)), Value((num(w_57149) - 8.0))}; call(G.bump_7286, undefined, t116220, uint32_t(6)); });
return undefined;
}
// hull 16261
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57275 = c[0]; Value low9_57276 = c[1]; 
return ({ const Value t116802[] = {({ Value t116807 = add(low9_57276, TX(67)); add(t116807, ({ const Value t116805 = ({ const Value t116803 = sec7_57275; ({ const Value t116804[] = {Value(function(w8467, "", 1, {}, 2))}; invoke(t116803, NM(16), SITE(75842), t116804, uint32_t(1)); }); }); ({ const Value t116806[] = {TX(67)}; invoke(t116805, NM(17), SITE(75843), t116806, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116802, uint32_t(1)); });
}
// rear 17474
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57572 = c[0]; 
Value T6_57573 = ({ const Value t119358[] = {({ const Value t119359 = G.S1_588; ({ const Value t119360[] = {Value(3.0)}; invoke(t119359, NM(74), SITE(76715), t119360, uint32_t(1)); }); }), TX(7825)}; call(G.hull_578, undefined, t119358, uint32_t(2)); }); Value Q6_57574 = ({ const Value t119361[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119361, uint32_t(5)); });
(void)({ const Value t119362 = P15_57572; ({ const Value t119363[] = {({ const Value t119364[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119364, uint32_t(2)); }), TX(70)}; invoke(t119362, NM(116), SITE(76716), t119363, uint32_t(2)); }); });
(void)({ const Value t119365 = P15_57572; ({ const Value t119366[] = {({ const Value t119367[] = {TX(7827)}; call(G.m_577, undefined, t119367, uint32_t(1)); }), TX(119)}; invoke(t119365, NM(116), SITE(76717), t119366, uint32_t(2)); }); });
(void)({ const Value t119368 = P15_57572; ({ const Value t119369[] = {({ const Value t119370[] = {TX(7828)}; call(G.m_577, undefined, t119370, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119368, NM(116), SITE(76718), t119369, uint32_t(2)); }); });
(void)({ const Value t119371 = P15_57572; ({ const Value t119372[] = {({ const Value t119373[] = {TX(7828)}; call(G.m_577, undefined, t119373, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119371, NM(127), SITE(76719), t119372, uint32_t(4)); }); });
(void)({ const Value t119374 = P15_57572; ({ const Value t119375[] = {({ const Value t119376[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119376, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119374, NM(116), SITE(76720), t119375, uint32_t(2)); }); });
(void)({ const Value t119377 = P15_57572; ({ const Value t119378[] = {({ const Value t119379[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119379, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119377, NM(127), SITE(76721), t119378, uint32_t(4)); }); });
(void)({ const Value t119380 = P15_57572; ({ const Value t119381[] = {({ const Value t119382[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119382, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119380, NM(117), SITE(76722), t119381, uint32_t(4)); }); });
{ double i_57578 = 0.0;
for (; (i_57578 < 10.0); (i_57578 = (i_57578 + 1.0))) {
(void)({ const Value t119384 = P15_57572; ({ const Value t119385[] = {({ const Value t119386[] = {Value((std::cos((i_57578 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57578 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119386, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119384, NM(116), SITE(76723), t119385, uint32_t(3)); }); });
} }
(void)({ const Value t119387 = P15_57572; ({ const Value t119388[] = {Q6_57574, TX(154)}; invoke(t119387, NM(129), SITE(76724), t119388, uint32_t(2)); }); });
(void)({ const Value t119389 = P15_57572; ({ const Value t119390[] = {Q6_57574, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119389, NM(135), SITE(76725), t119390, uint32_t(4)); }); });
(void)({ const Value t119391 = P15_57572; ({ const Value t119392[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119391, NM(128), SITE(76726), t119392, uint32_t(4)); }); });
(void)({ const Value t119393 = P15_57572; ({ const Value t119394[] = {TX(7830), Value(0.4), TX(70), Value(0.6)}; invoke(t119393, NM(128), SITE(76727), t119394, uint32_t(4)); }); });
(void)({ const Value t119395 = P15_57572; ({ const Value t119396[] = {({ const Value t119397[] = {TX(7831)}; call(G.s_576, undefined, t119397, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119395, NM(129), SITE(76728), t119396, uint32_t(2)); }); });
(void)({ const Value t119398 = P15_57572; ({ const Value t119399[] = {TX(7832), Value(2.0), TX(128), Value(1.0)}; invoke(t119398, NM(128), SITE(76729), t119399, uint32_t(4)); }); });
(void)({ const Value t119400 = P15_57572; ({ const Value t119401[] = {TX(7833), Value(0.5), TX(92), Value(0.45)}; invoke(t119400, NM(128), SITE(76730), t119401, uint32_t(4)); }); });
(void)({ const Value t119402 = P15_57572; ({ const Value t119403[] = {TX(7834), Value(1.6), TX(128), Value(1.0)}; invoke(t119402, NM(117), SITE(76731), t119403, uint32_t(4)); }); });
(void)({ const Value t119404 = P15_57572; ({ const Value t119405[] = {({ const Value t119406[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119406, uint32_t(5)); }), TX(70)}; invoke(t119404, NM(129), SITE(76732), t119405, uint32_t(2)); }); });
(void)({ const Value t119407 = P15_57572; ({ const Value t119408[] = {TX(7835), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119407, NM(128), SITE(76733), t119408, uint32_t(4)); }); });
(void)({ const Value t119409 = P15_57572; ({ const Value t119410[] = {T6_57573}; invoke(t119409, NM(116), SITE(76734), t119410, uint32_t(1)); }); });
(void)({ const Value t119411[] = {P15_57572, T6_57573, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119411, uint32_t(6)); });
(void)({ const Value t119412 = P15_57572; ({ const Value t119413[] = {({ const Value t119414[] = {TX(7836)}; call(G.s_576, undefined, t119414, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119412, NM(135), SITE(76735), t119413, uint32_t(4)); }); });
(void)({ const Value t119415 = P15_57572; ({ const Value t119416[] = {({ const Value t119417[] = {TX(7837)}; call(G.s_576, undefined, t119417, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119415, NM(135), SITE(76736), t119416, uint32_t(4)); }); });
Value W9_57575 = ({ const Value t119418[] = {TX(7838)}; call(G.m_577, undefined, t119418, uint32_t(1)); }); Value V5_57576 = ({ const Value t119419[] = {TX(7839)}; call(G.m_577, undefined, t119419, uint32_t(1)); });
(void)({ const Value t119420 = P15_57572; ({ const Value t119421[] = {W9_57575, TX(70)}; invoke(t119420, NM(116), SITE(76737), t119421, uint32_t(2)); }); });
(void)({ const Value t119422 = P15_57572; ({ const Value t119423[] = {V5_57576, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119422, NM(127), SITE(76738), t119423, uint32_t(4)); }); });
(void)({ const Value t119424 = P15_57572; ({ const Value t119425[] = {W9_57575, Value(0.4), TX(123), Value(0.7)}; invoke(t119424, NM(117), SITE(76739), t119425, uint32_t(4)); }); });
(void)({ const Value t119426 = P15_57572; ({ const Value t119427[] = {({ const Value t119428[] = {TX(7840)}; call(G.s_576, undefined, t119428, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119426, NM(117), SITE(76740), t119427, uint32_t(4)); }); });
(void)({ const Value t119429[] = {P15_57572, T6_57573, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119429, uint32_t(6)); });
(void)({ const Value t119430[] = {P15_57572, T6_57573, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119430, uint32_t(6)); });
Value L5_57577 = ({ const Value t119431[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119431, uint32_t(4)); });
(void)({ const Value t119432 = P15_57572; ({ const Value t119433[] = {L5_57577, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119432, NM(127), SITE(76741), t119433, uint32_t(4)); }); });
(void)({ const Value t119434 = P15_57572; ({ const Value t119435[] = {L5_57577, Value(0.7), TX(281), Value(0.8)}; invoke(t119434, NM(117), SITE(76742), t119435, uint32_t(4)); }); });
(void)({ const Value t119436 = P15_57572; ({ const Value t119437[] = {({ const Value t119438[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119438, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119436, NM(117), SITE(76743), t119437, uint32_t(4)); }); });
(void)({ const Value t119439 = P15_57572; ({ const Value t119440[] = {({ const Value t119441[] = {TX(7841)}; call(G.m_577, undefined, t119441, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119439, NM(127), SITE(76744), t119440, uint32_t(4)); }); });
(void)({ const Value t119442 = P15_57572; ({ const Value t119443[] = {({ const Value t119444[] = {TX(7842)}; call(G.s_576, undefined, t119444, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119442, NM(117), SITE(76745), t119443, uint32_t(4)); }); });
if (!truthy(get(get(P15_57572, NM(171), SITE(76746)), NM(1194), SITE(76747)))) {
{
Value C7_57579 = ({ const Value t119445[] = {TX(7843)}; call(G.m_577, undefined, t119445, uint32_t(1)); });
(void)({ const Value t119446 = P15_57572; ({ const Value t119447[] = {C7_57579, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119446, NM(116), SITE(76748), t119447, uint32_t(2)); }); });
(void)({ const Value t119448 = P15_57572; ({ const Value t119449[] = {C7_57579, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119448, NM(127), SITE(76749), t119449, uint32_t(4)); }); });
(void)({ const Value t119450 = P15_57572; ({ const Value t119451[] = {C7_57579, Value(0.4), TX(70), Value(0.8)}; invoke(t119450, NM(117), SITE(76750), t119451, uint32_t(4)); }); });
(void)({ const Value t119452 = P15_57572; ({ const Value t119453[] = {({ const Value t119454[] = {TX(7844)}; call(G.s_576, undefined, t119454, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119452, NM(117), SITE(76751), t119453, uint32_t(4)); }); });
(void)({ const Value t119455 = P15_57572; ({ const Value t119456[] = {({ const Value t119457[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119457, uint32_t(5)); }), TX(59)}; invoke(t119455, NM(116), SITE(76752), t119456, uint32_t(2)); }); });
(void)({ const Value t119458 = P15_57572; ({ const Value t119459[] = {({ const Value t119460[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119460, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119458, NM(127), SITE(76753), t119459, uint32_t(4)); }); });
(void)({ const Value t119461 = P15_57572; ({ const Value t119462[] = {({ const Value t119463[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119463, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119461, NM(117), SITE(76754), t119462, uint32_t(4)); }); });
}
}
(void)({ const Value t119464 = P15_57572; ({ const Value t119465[] = {({ const Value t119466[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119466, uint32_t(3)); }), TX(116)}; invoke(t119464, NM(129), SITE(76755), t119465, uint32_t(2)); }); });
(void)({ const Value t119467 = P15_57572; ({ const Value t119468[] = {({ const Value t119469[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119469, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119467, NM(128), SITE(76756), t119468, uint32_t(4)); }); });
(void)({ const Value t119470 = P15_57572; ({ const Value t119471[] = {TX(60), ({ const Value t119472[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119472, uint32_t(3)); })}; invoke(t119470, NM(133), SITE(76757), t119471, uint32_t(2)); }); });
(void)({ const Value t119473 = P15_57572; ({ const Value t119474[] = {({ const Value t119475[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119475, uint32_t(3)); }), Value(0.3), TX(6947), Value(0.9)}; invoke(t119473, NM(128), SITE(76758), t119474, uint32_t(4)); }); });
return undefined;
}
// make2 23539
Value w8639(const Call& c) { (void)c;     Value s2_58144 = c[0]; Value ax2_58145 = c[1]; Value voids_58146 = c[2]; 
if (!truthy(s2_58144)) {
return null;
}
Value p_58147 = construct(global(NM(274), SITE(77736)), nullptr, uint32_t(0));
for (Walk t121867((truthy(({ const Value t121868 = global(NM(122), SITE(77737)); ({ const Value t121869[] = {s2_58144}; invoke(t121868, NM(773), SITE(77738), t121869, uint32_t(1)); }); })) ? s2_58144 : listed({s2_58144}))); t121867.next();) { Value q2_58148 = t121867.now();
(void)f239(p_58147, q2_58148, ax2_58145, voids_58146);
}
return p_58147;
}
// once 25393
Value w8701(const Call& c) { (void)c;     Value n3_58303 = c[0]; Value f3_58304 = c[1]; 
return Value(function(w8702, "", 1, {n3_58303, f3_58304}, 2));
}
// function 25418
Value w8711(const Call& c) { (void)c;     const Value t122275 = listOf(c[0]); Value x_58338 = element(t122275, 0.0); Value y_58339 = element(t122275, 1.0); Value c2_58340 = element(t122275, 2.0); 
return listed({Value((-num(x_58338))), y_58339, c2_58340});
}
// CHROME2 25494
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58438 = c[0]; Value x_58439 = c[1]; Value y_58440 = c[2]; Value w_58441 = c[3]; Value h4_58442 = c[4]; 
(void)({ const Value t122408 = P15_58438; ({ const Value t122409[] = {({ const Value t122410[] = {x_58439, y_58440, w_58441, h4_58442}; call(G.box4_742, undefined, t122410, uint32_t(4)); }), x_58439, add(x_58439, w_58441), G.SHINE_754}; invoke(t122408, NM(131), SITE(78003), t122409, uint32_t(4)); }); });
(void)({ const Value t122411 = P15_58438; ({ const Value t122412[] = {({ const Value t122413[] = {Value(((-num(x_58439)) - num(w_58441))), y_58440, w_58441, h4_58442}; call(G.box4_742, undefined, t122413, uint32_t(4)); }), Value(((-num(x_58439)) - num(w_58441))), Value((-num(x_58439))), G.SHINE_754}; invoke(t122411, NM(131), SITE(78004), t122412, uint32_t(4)); }); });
return undefined;
}
// bonnet 27302
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58755 = c[0]; 
Value f3_58756 = ({ const Value t126094[] = {TX(8875)}; call(G.half_737, undefined, t126094, uint32_t(1)); });
(void)({ const Value t126095 = P15_58755; ({ const Value t126096[] = {f3_58756, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126095, NM(116), SITE(79224), t126096, uint32_t(2)); }); });
(void)({ const Value t126097 = P15_58755; ({ const Value t126098[] = {f3_58756, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126097, NM(127), SITE(79225), t126098, uint32_t(4)); }); });
(void)({ const Value t126099 = P15_58755; ({ const Value t126100[] = {({ const Value t126101[] = {TX(8876)}; call(G.arch_738, undefined, t126101, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t126099, NM(117), SITE(79226), t126100, uint32_t(4)); }); });
(void)({ const Value t126102 = P15_58755; ({ const Value t126103[] = {({ const Value t126104[] = {TX(8877)}; call(G.arch_738, undefined, t126104, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126102, NM(117), SITE(79227), t126103, uint32_t(4)); }); });
return undefined;
}
// rear 28629
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59100 = c[0]; 
Value D11_59101 = ({ const Value t127526[] = {G.B19_817}; call(G.sym_803, undefined, t127526, uint32_t(1)); });
(void)({ const Value t127527 = P15_59100; ({ const Value t127528[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127527, NM(150), SITE(79782), t127528, uint32_t(3)); }); });
(void)({ const Value t127529[] = {P15_59100, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127529, uint32_t(4)); });
(void)({ const Value t127530 = P15_59100; ({ const Value t127531[] = {TX(9108), TX(128)}; invoke(t127530, NM(116), SITE(79783), t127531, uint32_t(2)); }); });
(void)({ const Value t127532 = P15_59100; ({ const Value t127533[] = {D11_59101}; invoke(t127532, NM(116), SITE(79784), t127533, uint32_t(1)); }); });
(void)({ const Value t127534[] = {P15_59100, D11_59101, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127534, uint32_t(5)); });
(void)({ const Value t127535[] = {P15_59100, D11_59101, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127535, uint32_t(7)); });
(void)({ const Value t127536[] = {P15_59100, D11_59101, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127536, uint32_t(7)); });
Value W9_59102 = TX(9109);
(void)({ const Value t127537[] = {P15_59100, W9_59102, TX(9110), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127537, uint32_t(5)); });
(void)({ const Value t127538 = P15_59100; ({ const Value t127539[] = {W9_59102, Value(0.45), TX(123), Value(0.6)}; invoke(t127538, NM(117), SITE(79785), t127539, uint32_t(4)); }); });
(void)({ const Value t127540 = P15_59100; ({ const Value t127541[] = {({ const Value t127542[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127542, uint32_t(4)); }), TX(70)}; invoke(t127540, NM(116), SITE(79786), t127541, uint32_t(2)); }); });
(void)({ const Value t127543 = P15_59100; ({ const Value t127544[] = {TX(9111), Value(1.2), TX(70), Value(1.0)}; invoke(t127543, NM(117), SITE(79787), t127544, uint32_t(4)); }); });
(void)({ const Value t127545 = P15_59100; ({ const Value t127546[] = {TX(9112), Value(0.8), TX(70), Value(1.0)}; invoke(t127545, NM(117), SITE(79788), t127546, uint32_t(4)); }); });
(void)({ const Value t127547 = P15_59100; ({ const Value t127548[] = {TX(9113), Value(0.4), TX(123), Value(0.5)}; invoke(t127547, NM(117), SITE(79789), t127548, uint32_t(4)); }); });
(void)({ const Value t127549 = P15_59100; ({ const Value t127550[] = {TX(9114), Value(0.5), TX(123), Value(0.7)}; invoke(t127549, NM(128), SITE(79790), t127550, uint32_t(4)); }); });
(void)({ const Value t127551 = P15_59100; ({ const Value t127552[] = {TX(9115), Value(0.55), TX(123), Value(0.85)}; invoke(t127551, NM(128), SITE(79791), t127552, uint32_t(4)); }); });
(void)({ const Value t127553 = P15_59100; ({ const Value t127554[] = {TX(9116), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127553, NM(135), SITE(79792), t127554, uint32_t(4)); }); });
Value H7_59103 = ({ const Value t127555[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127555, uint32_t(5)); });
(void)({ const Value t127556 = P15_59100; ({ const Value t127557[] = {H7_59103, TX(281), Value(0.7)}; invoke(t127556, NM(116), SITE(79793), t127557, uint32_t(3)); }); });
(void)({ const Value t127558 = P15_59100; ({ const Value t127559[] = {H7_59103, Value(0.4), TX(123), Value(0.7)}; invoke(t127558, NM(117), SITE(79794), t127559, uint32_t(4)); }); });
(void)({ const Value t127560 = P15_59100; ({ const Value t127561[] = {({ const Value t127562[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127562, uint32_t(5)); }), TX(70)}; invoke(t127560, NM(116), SITE(79795), t127561, uint32_t(2)); }); });
(void)({ const Value t127563 = P15_59100; ({ const Value t127564[] = {({ const Value t127565[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127565, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127563, NM(116), SITE(79796), t127564, uint32_t(3)); }); });
(void)({ const Value t127566 = P15_59100; ({ const Value t127567[] = {TX(9117), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127566, NM(127), SITE(79797), t127567, uint32_t(4)); }); });
Value L5_59104 = TX(9118);
(void)({ const Value t127568 = P15_59100; ({ const Value t127569[] = {L5_59104, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127568, NM(129), SITE(79798), t127569, uint32_t(2)); }); });
(void)({ const Value t127570 = P15_59100; ({ const Value t127571[] = {TX(60), TX(9119), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127570, NM(133), SITE(79799), t127571, uint32_t(3)); }); });
(void)({ const Value t127572 = P15_59100; ({ const Value t127573[] = {TX(143), TX(9120), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127572, NM(133), SITE(79800), t127573, uint32_t(3)); }); });
(void)({ const Value t127574 = P15_59100; ({ const Value t127575[] = {TX(144), TX(9121), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127574, NM(133), SITE(79801), t127575, uint32_t(3)); }); });
(void)({ const Value t127576 = P15_59100; ({ const Value t127577[] = {TX(9122), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127576, NM(129), SITE(79802), t127577, uint32_t(3)); }); });
for (Walk t127578(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127578.next();) { Value y_59108 = t127578.now();
(void)({ const Value t127579 = P15_59100; ({ const Value t127580[] = {glue({TX(89), Value(((less(y_59108, Value(80.0), 0) && less(y_59108, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_59108, TX(69), Value((79.6 - (Jmax(0.0, (num(y_59108) - 76.0)) * 0.45))), TX(1), y_59108}), Value(0.3), TX(6947), Value(0.55)}; invoke(t127579, NM(128), SITE(79803), t127580, uint32_t(4)); }); });
}
(void)({ const Value t127581 = P15_59100; ({ const Value t127582[] = {TX(9123), Value(0.25), TX(129), Value(0.8)}; invoke(t127581, NM(128), SITE(79804), t127582, uint32_t(4)); }); });
(void)({ const Value t127583 = P15_59100; ({ const Value t127584[] = {L5_59104, Value(0.45), TX(123), Value(0.8)}; invoke(t127583, NM(128), SITE(79805), t127584, uint32_t(4)); }); });
(void)({ const Value t127585 = P15_59100; ({ const Value t127586[] = {TX(9124), Value(0.5), TX(123), Value(0.75)}; invoke(t127585, NM(128), SITE(79806), t127586, uint32_t(4)); }); });
Value S44_59105 = TX(9125);
(void)({ const Value t127587 = P15_59100; ({ const Value t127588[] = {S44_59105, TX(119)}; invoke(t127587, NM(129), SITE(79807), t127588, uint32_t(2)); }); });
(void)({ const Value t127589 = P15_59100; ({ const Value t127590[] = {S44_59105, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127589, NM(135), SITE(79808), t127590, uint32_t(4)); }); });
(void)({ const Value t127591 = P15_59100; ({ const Value t127592[] = {S44_59105, Value(0.4), TX(123), Value(0.8)}; invoke(t127591, NM(128), SITE(79809), t127592, uint32_t(4)); }); });
Value N8_59106 = TX(9126);
(void)({ const Value t127593 = P15_59100; ({ const Value t127594[] = {N8_59106, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t127593, NM(127), SITE(79810), t127594, uint32_t(4)); }); });
(void)({ const Value t127595 = P15_59100; ({ const Value t127596[] = {N8_59106, Value(0.35), TX(123), Value(0.4)}; invoke(t127595, NM(117), SITE(79811), t127596, uint32_t(4)); }); });
(void)({ const Value t127597 = P15_59100; ({ const Value t127598[] = {({ const Value t127599[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127599, uint32_t(5)); }), TX(70)}; invoke(t127597, NM(116), SITE(79812), t127598, uint32_t(2)); }); });
(void)({ const Value t127600 = P15_59100; ({ const Value t127601[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127600, NM(136), SITE(79813), t127601, uint32_t(4)); }); });
Value U2_59107 = ({ const Value t127602[] = {TX(9127)}; call(G.sym_803, undefined, t127602, uint32_t(1)); });
(void)({ const Value t127603 = P15_59100; ({ const Value t127604[] = {U2_59107, TX(119)}; invoke(t127603, NM(116), SITE(79814), t127604, uint32_t(2)); }); });
(void)({ const Value t127605 = P15_59100; ({ const Value t127606[] = {U2_59107, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127605, NM(127), SITE(79815), t127606, uint32_t(4)); }); });
(void)({ const Value t127607 = P15_59100; ({ const Value t127608[] = {TX(9128), TX(70)}; invoke(t127607, NM(116), SITE(79816), t127608, uint32_t(2)); }); });
return undefined;
}
// on 29784
Value w8930(const Call& c) { (void)c;     Value P15_59405 = c[0]; Value kind3_59406 = c[1]; 
return Value((equal(get(get(P15_59405, NM(171), SITE(80576)), NM(66), SITE(80577)), TX(8183)) || less(({ const Value t129503 = ({ Value t129501; t129501 = ({ const Value t129502 = get(get(P15_59405, NM(171), SITE(80578)), NM(66), SITE(80579)); if (t129502.none()) goto L129500; element(t129502, kind3_59406); }); L129500: t129501; }); truthy(t129503) ? t129503 : Value(0.0); }), Value(0.3), 1)));
}
// dash 33993
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60461 = c[0]; 
(void)({ const Value t136933 = P15_60461; ({ const Value t136934[] = {({ const Value t136935[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136935, uint32_t(5)); }), TX(70)}; invoke(t136933, NM(116), SITE(83399), t136934, uint32_t(2)); }); });
(void)({ const Value t136936 = P15_60461; ({ const Value t136937[] = {({ const Value t136938[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136938, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136936, NM(127), SITE(83400), t136937, uint32_t(4)); }); });
(void)({ const Value t136939 = P15_60461; ({ const Value t136940[] = {({ const Value t136941[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136941, uint32_t(4)); }), TX(70)}; invoke(t136939, NM(116), SITE(83401), t136940, uint32_t(2)); }); });
Value F6_60462 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60463 = ({ const Value t136942[] = {TX(10982)}; call(G.shut_739, undefined, t136942, uint32_t(1)); });
(void)({ const Value t136943 = P15_60461; ({ const Value t136944[] = {d_60463, F6_60462}; invoke(t136943, NM(116), SITE(83402), t136944, uint32_t(2)); }); });
(void)({ const Value t136945 = P15_60461; ({ const Value t136946[] = {d_60463, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136945, NM(127), SITE(83403), t136946, uint32_t(4)); }); });
Value H7_60464 = ({ const Value t136947[] = {TX(10983)}; call(G.shut_739, undefined, t136947, uint32_t(1)); });
(void)({ const Value t136948 = P15_60461; ({ const Value t136949[] = {H7_60464, F6_60462}; invoke(t136948, NM(116), SITE(83404), t136949, uint32_t(2)); }); });
(void)({ const Value t136950 = P15_60461; ({ const Value t136951[] = {H7_60464, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136950, NM(127), SITE(83405), t136951, uint32_t(4)); }); });
(void)({ const Value t136952 = P15_60461; ({ const Value t136953[] = {({ const Value t136954[] = {TX(10984)}; call(G.run2_740, undefined, t136954, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136952, NM(117), SITE(83406), t136953, uint32_t(4)); }); });
(void)({ const Value t136955 = P15_60461; ({ const Value t136956[] = {({ const Value t136957[] = {TX(10985)}; call(G.shut_739, undefined, t136957, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136955, NM(116), SITE(83407), t136956, uint32_t(2)); }); });
(void)({ const Value t136958 = P15_60461; ({ const Value t136959[] = {({ const Value t136960[] = {TX(10986)}; call(G.shut_739, undefined, t136960, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136958, NM(116), SITE(83408), t136959, uint32_t(2)); }); });
(void)({ const Value t136961 = P15_60461; ({ const Value t136962[] = {({ const Value t136963[] = {TX(10987)}; call(G.run2_740, undefined, t136963, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136961, NM(117), SITE(83409), t136962, uint32_t(4)); }); });
(void)({ const Value t136964 = P15_60461; ({ const Value t136965[] = {({ const Value t136966[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136966, uint32_t(3)); }), TX(70)}; invoke(t136964, NM(116), SITE(83410), t136965, uint32_t(2)); }); });
(void)({ const Value t136967 = P15_60461; ({ const Value t136968[] = {({ const Value t136969[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136969, uint32_t(3)); }), TX(116)}; invoke(t136967, NM(116), SITE(83411), t136968, uint32_t(2)); }); });
(void)({ const Value t136970 = P15_60461; ({ const Value t136971[] = {({ const Value t136972[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136972, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136970, NM(116), SITE(83412), t136971, uint32_t(2)); }); });
for (Walk t136973(listed({Value(45.0), Value(55.4), Value(65.8)})); t136973.next();) { Value x_60466 = t136973.now();
(void)({ const Value t136974 = P15_60461; ({ const Value t136975[] = {({ const Value t136976[] = {x_60466, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136976, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136974, NM(116), SITE(83413), t136975, uint32_t(2)); }); });
}
for (Walk t136977(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136977.next();) { const Value t136978 = listOf(t136977.now()); Value x_60467 = element(t136978, 0.0); Value c2_60468 = element(t136978, 1.0);
{
(void)({ const Value t136979 = P15_60461; ({ const Value t136980[] = {({ const Value t136981[] = {Value((num(x_60467) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136981, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136979, NM(116), SITE(83414), t136980, uint32_t(2)); }); });
(void)({ const Value t136982 = P15_60461; ({ const Value t136983[] = {({ const Value t136984[] = {x_60467, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136984, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136982, NM(116), SITE(83415), t136983, uint32_t(2)); }); });
(void)({ const Value t136985 = P15_60461; ({ const Value t136986[] = {glue({TX(89), Value((num(x_60467) - 2.1)), TX(10988), Value((num(x_60467) - 0.6)), TX(10989)}), Value(0.5), c2_60468, Value(1.0)}; invoke(t136985, NM(117), SITE(83416), t136986, uint32_t(4)); }); });
}
}
(void)({ const Value t136987 = P15_60461; ({ const Value t136988[] = {({ const Value t136989[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136989, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136987, NM(116), SITE(83417), t136988, uint32_t(2)); }); });
Value G23_60465 = ({ const Value t136990[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136990, uint32_t(5)); });
(void)({ const Value t136991 = P15_60461; ({ const Value t136992[] = {G23_60465, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136991, NM(116), SITE(83418), t136992, uint32_t(2)); }); });
(void)({ const Value t136993 = P15_60461; ({ const Value t136994[] = {G23_60465, Value(0.5), TX(70), Value(0.75)}; invoke(t136993, NM(117), SITE(83419), t136994, uint32_t(4)); }); });
for (Walk t136995(listed({Value(78.0), Value(120.0)})); t136995.next();) { Value x_60469 = t136995.now();
for (Walk t136996(listed({Value((-44.6)), Value((-31.4))})); t136996.next();) { Value y_60470 = t136996.now();
(void)({ const Value t136997 = P15_60461; ({ const Value t136998[] = {({ const Value t136999[] = {x_60469, y_60470, Value(0.7)}; call(G.ov4_741, undefined, t136999, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136997, NM(116), SITE(83420), t136998, uint32_t(2)); }); });
}
}
for (Walk t137000(listed({Value(66.0), Value(96.0)})); t137000.next();) { Value x_60471 = t137000.now();
{
(void)({ const Value t137001 = P15_60461; ({ const Value t137002[] = {({ const Value t137003[] = {x_60471, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t137003, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t137001, NM(116), SITE(83421), t137002, uint32_t(2)); }); });
(void)({ const Value t137004 = P15_60461; ({ const Value t137005[] = {({ const Value t137006[] = {x_60471, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t137006, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t137004, NM(117), SITE(83422), t137005, uint32_t(4)); }); });
}
}
for (Walk t137007(listed({Value(45.0), Value(54.6), Value(64.2)})); t137007.next();) { Value x_60472 = t137007.now();
{
(void)({ const Value t137008 = P15_60461; ({ const Value t137009[] = {({ const Value t137010[] = {x_60472, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t137010, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137008, NM(116), SITE(83423), t137009, uint32_t(2)); }); });
(void)({ const Value t137011 = P15_60461; ({ const Value t137012[] = {({ const Value t137013[] = {x_60472, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t137013, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t137011, NM(117), SITE(83424), t137012, uint32_t(4)); }); });
(void)({ const Value t137014 = P15_60461; ({ const Value t137015[] = {({ const Value t137016[] = {x_60472, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t137016, uint32_t(3)); }), TX(70)}; invoke(t137014, NM(116), SITE(83425), t137015, uint32_t(2)); }); });
for (Walk t137017(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t137017.next();) { Value y_60473 = t137017.now();
(void)({ const Value t137018 = P15_60461; ({ const Value t137019[] = {glue({TX(89), Value((num(x_60472) - 2.6)), TX(1), y_60473, TX(7341), add(x_60472, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t137018, NM(117), SITE(83426), t137019, uint32_t(4)); }); });
}
}
}
(void)({ const Value t137020 = P15_60461; ({ const Value t137021[] = {({ const Value t137022[] = {TX(10990)}; call(G.shut_739, undefined, t137022, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t137020, NM(127), SITE(83427), t137021, uint32_t(4)); }); });
(void)({ const Value t137023 = P15_60461; ({ const Value t137024[] = {({ const Value t137025[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t137025, uint32_t(5)); }), TX(128)}; invoke(t137023, NM(116), SITE(83428), t137024, uint32_t(2)); }); });
for (Walk t137026(listed({Value(40.0), Value(43.4), Value(46.8)})); t137026.next();) { Value x_60474 = t137026.now();
(void)({ const Value t137027 = P15_60461; ({ const Value t137028[] = {glue({TX(89), x_60474, TX(10991)}), Value(1.0), TX(70), Value(1.0)}; invoke(t137027, NM(117), SITE(83429), t137028, uint32_t(4)); }); });
}
(void)({ const Value t137029 = P15_60461; ({ const Value t137030[] = {TX(10992), Value(1.0), TX(116), Value(1.0)}; invoke(t137029, NM(117), SITE(83430), t137030, uint32_t(4)); }); });
(void)({ const Value t137031 = P15_60461; ({ const Value t137032[] = {({ const Value t137033[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t137033, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t137031, NM(127), SITE(83431), t137032, uint32_t(4)); }); });
(void)({ const Value t137034 = P15_60461; ({ const Value t137035[] = {({ const Value t137036[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t137036, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137034, NM(116), SITE(83432), t137035, uint32_t(2)); }); });
{ double k_60475 = 0.0;
for (; (k_60475 < 4.0); (k_60475 = (k_60475 + 1.0))) {
(void)({ const Value t137038 = P15_60461; ({ const Value t137039[] = {({ const Value t137040[] = {Value(((-46.4) + (k_60475 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137040, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t137038, NM(116), SITE(83433), t137039, uint32_t(2)); }); });
} }
return undefined;
}
// draw 34233
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60522 = c[0]; 
(void)({ const Value t137437[] = {P15_60522, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137437, uint32_t(3)); });
Value c2_60523 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137438(listed({Value((-1.0)), Value(1.0)})); t137438.next();) { Value k_60525 = t137438.now();
{
(void)({ const Value t137439[] = {P15_60522, listed({listed({Value((num(k_60525) * 6.0)), Value(1.8)}), listed({Value((num(k_60525) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60523}; call(G.spoke2_749, undefined, t137439, uint32_t(5)); });
(void)({ const Value t137440 = P15_60522; ({ const Value t137441[] = {({ const Value t137442[] = {Value((num(k_60525) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137442, uint32_t(3)); }), TX(70)}; invoke(t137440, NM(116), SITE(83565), t137441, uint32_t(2)); }); });
}
}
(void)({ const Value t137443[] = {P15_60522, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60523}; call(G.spoke2_749, undefined, t137443, uint32_t(5)); });
(void)({ const Value t137444 = P15_60522; ({ const Value t137445[] = {({ const Value t137446[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137446, uint32_t(3)); }), TX(70)}; invoke(t137444, NM(116), SITE(83566), t137445, uint32_t(2)); }); });
(void)({ const Value t137447[] = {P15_60522, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137447, uint32_t(4)); });
Value h4_60524 = ({ const Value t137448[] = {TX(11059)}; call(G.shut_739, undefined, t137448, uint32_t(1)); });
(void)({ const Value t137449 = P15_60522; ({ const Value t137450[] = {h4_60524, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137449, NM(116), SITE(83567), t137450, uint32_t(2)); }); });
(void)({ const Value t137451 = P15_60522; ({ const Value t137452[] = {h4_60524, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137451, NM(127), SITE(83568), t137452, uint32_t(4)); }); });
(void)({ const Value t137453 = P15_60522; ({ const Value t137454[] = {h4_60524, Value(0.4), TX(70), Value(0.7)}; invoke(t137453, NM(117), SITE(83569), t137454, uint32_t(4)); }); });
(void)({ const Value t137455 = P15_60522; ({ const Value t137456[] = {({ const Value t137457[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137457, uint32_t(3)); }), TX(70)}; invoke(t137455, NM(116), SITE(83570), t137456, uint32_t(2)); }); });
(void)({ const Value t137458 = P15_60522; ({ const Value t137459[] = {({ const Value t137460[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137460, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137458, NM(117), SITE(83571), t137459, uint32_t(4)); }); });
return undefined;
}
// dash 34365
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60545 = c[0]; 
(void)({ const Value t137689 = P15_60545; ({ const Value t137690[] = {({ const Value t137691[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137691, uint32_t(5)); }), TX(70)}; invoke(t137689, NM(116), SITE(83650), t137690, uint32_t(2)); }); });
(void)({ const Value t137692 = P15_60545; ({ const Value t137693[] = {({ const Value t137694[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137694, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137692, NM(127), SITE(83651), t137693, uint32_t(4)); }); });
(void)({ const Value t137695 = P15_60545; ({ const Value t137696[] = {({ const Value t137697[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137697, uint32_t(4)); }), TX(70)}; invoke(t137695, NM(116), SITE(83652), t137696, uint32_t(2)); }); });
Value d_60546 = ({ const Value t137698[] = {TX(11109)}; call(G.shut_739, undefined, t137698, uint32_t(1)); });
(void)({ const Value t137699 = P15_60545; ({ const Value t137700[] = {d_60546, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137699, NM(116), SITE(83653), t137700, uint32_t(2)); }); });
(void)({ const Value t137701 = P15_60545; ({ const Value t137702[] = {d_60546, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137701, NM(127), SITE(83654), t137702, uint32_t(4)); }); });
(void)({ const Value t137703 = P15_60545; ({ const Value t137704[] = {({ const Value t137705[] = {TX(11110)}; call(G.shut_739, undefined, t137705, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137703, NM(127), SITE(83655), t137704, uint32_t(4)); }); });
(void)({ const Value t137706 = P15_60545; ({ const Value t137707[] = {({ const Value t137708[] = {TX(11111)}; call(G.run2_740, undefined, t137708, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137706, NM(117), SITE(83656), t137707, uint32_t(4)); }); });
(void)({ const Value t137709 = P15_60545; ({ const Value t137710[] = {({ const Value t137711[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137711, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137709, NM(116), SITE(83657), t137710, uint32_t(3)); }); });
(void)({ const Value t137712 = P15_60545; ({ const Value t137713[] = {({ const Value t137714[] = {TX(11112)}; call(G.shut_739, undefined, t137714, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137712, NM(116), SITE(83658), t137713, uint32_t(2)); }); });
(void)({ const Value t137715 = P15_60545; ({ const Value t137716[] = {({ const Value t137717[] = {TX(11113)}; call(G.shut_739, undefined, t137717, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137715, NM(127), SITE(83659), t137716, uint32_t(4)); }); });
(void)({ const Value t137718 = P15_60545; ({ const Value t137719[] = {({ const Value t137720[] = {TX(11114)}; call(G.run2_740, undefined, t137720, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137718, NM(117), SITE(83660), t137719, uint32_t(4)); }); });
for (Walk t137721(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137721.next();) { const Value t137722 = listOf(t137721.now()); Value x_60548 = element(t137722, 0.0); Value k_60549 = element(t137722, 1.0);
{
(void)({ const Value t137723 = P15_60545; ({ const Value t137724[] = {({ const Value t137725[] = {Value((num(x_60548) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137725, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137723, NM(127), SITE(83661), t137724, uint32_t(4)); }); });
for (Walk t137726(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137726.next();) { Value y_60550 = t137726.now();
(void)({ const Value t137727 = P15_60545; ({ const Value t137728[] = {({ const Value t137729[] = {Value((num(x_60548) - 3.2)), Value((num(y_60550) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137729, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137727, NM(116), SITE(83662), t137728, uint32_t(3)); }); });
}
(void)({ k_60549; undefined; });
}
}
Value c2_60547 = ({ const Value t137730[] = {TX(11115)}; call(G.shut_739, undefined, t137730, uint32_t(1)); });
(void)({ const Value t137731 = P15_60545; ({ const Value t137732[] = {c2_60547, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137731, NM(116), SITE(83663), t137732, uint32_t(2)); }); });
(void)({ const Value t137733 = P15_60545; ({ const Value t137734[] = {c2_60547, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137733, NM(127), SITE(83664), t137734, uint32_t(4)); }); });
if (truthy(get(P15_60545, NM(128), SITE(83665)))) { (void)({ const Value t137735 = P15_60545; ({ const Value t137736[] = {({ const Value t137737[] = {TX(11116)}; call(G.run2_740, undefined, t137737, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137735, NM(117), SITE(83666), t137736, uint32_t(4)); }); });
 }
(void)({ const Value t137738[] = {P15_60545, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137738, uint32_t(7)); });
(void)({ const Value t137739[] = {P15_60545, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137739, uint32_t(7)); });
(void)({ const Value t137740 = P15_60545; ({ const Value t137741[] = {({ const Value t137742[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137742, uint32_t(5)); }), TX(70)}; invoke(t137740, NM(116), SITE(83667), t137741, uint32_t(2)); }); });
(void)({ const Value t137743 = P15_60545; ({ const Value t137744[] = {({ const Value t137745[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137745, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137743, NM(116), SITE(83668), t137744, uint32_t(3)); }); });
(void)({ const Value t137746 = P15_60545; ({ const Value t137747[] = {({ const Value t137748[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137748, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137746, NM(116), SITE(83669), t137747, uint32_t(2)); }); });
{ double k_60551 = 0.0;
for (; (k_60551 < 6.0); (k_60551 = (k_60551 + 1.0))) {
(void)({ const Value t137750 = P15_60545; ({ const Value t137751[] = {({ const Value t137752[] = {Value((45.4 + (k_60551 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137752, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137750, NM(116), SITE(83670), t137751, uint32_t(2)); }); });
} }
(void)({ const Value t137753 = P15_60545; ({ const Value t137754[] = {({ const Value t137755[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137755, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137753, NM(116), SITE(83671), t137754, uint32_t(3)); }); });
(void)({ const Value t137756 = P15_60545; ({ const Value t137757[] = {({ const Value t137758[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137758, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137756, NM(116), SITE(83672), t137757, uint32_t(2)); }); });
(void)({ const Value t137759 = P15_60545; ({ const Value t137760[] = {({ const Value t137761[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137761, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137759, NM(116), SITE(83673), t137760, uint32_t(2)); }); });
(void)({ const Value t137762 = P15_60545; ({ const Value t137763[] = {({ const Value t137764[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137764, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137762, NM(116), SITE(83674), t137763, uint32_t(3)); }); });
for (Walk t137765(listed({Value(46.8), Value(65.8)})); t137765.next();) { Value x_60552 = t137765.now();
{
(void)({ const Value t137766 = P15_60545; ({ const Value t137767[] = {({ const Value t137768[] = {x_60552, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137768, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137766, NM(116), SITE(83675), t137767, uint32_t(2)); }); });
(void)({ const Value t137769 = P15_60545; ({ const Value t137770[] = {({ const Value t137771[] = {x_60552, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137771, uint32_t(3)); }), TX(70)}; invoke(t137769, NM(116), SITE(83676), t137770, uint32_t(2)); }); });
}
}
(void)({ const Value t137772 = P15_60545; ({ const Value t137773[] = {({ const Value t137774[] = {TX(11117)}; call(G.shut_739, undefined, t137774, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137772, NM(127), SITE(83677), t137773, uint32_t(4)); }); });
(void)({ const Value t137775 = P15_60545; ({ const Value t137776[] = {TX(11118), Value(1.4), TX(128), Value(1.0)}; invoke(t137775, NM(117), SITE(83678), t137776, uint32_t(4)); }); });
(void)({ const Value t137777 = P15_60545; ({ const Value t137778[] = {({ const Value t137779[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137779, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137777, NM(127), SITE(83679), t137778, uint32_t(4)); }); });
return undefined;
}
// pale 35070
Value w9138(const Call& c) { (void)c;     Value P15_60772 = c[0]; 
return Value(less(({ Value t138954 = ({ Value t138953 = element(get(get(P15_60772, NM(152), SITE(84111)), NM(6), SITE(84112)), 0.0); add(t138953, element(get(get(P15_60772, NM(152), SITE(84113)), NM(6), SITE(84114)), 1.0)); }); add(t138954, element(get(get(P15_60772, NM(152), SITE(84115)), NM(6), SITE(84116)), 2.0)); }), Value(540.0), 1));
}
// draw 35489
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61094 = c[0]; Value L5_61095 = c[1]; Value X_61096 = c[2]; 
const Value t139674 = listOf(({ const Value t139673[] = {P15_61094, L5_61095, X_61096, made(SHAPE(1479), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139673, uint32_t(4)); })); Value x_61097 = element(t139674, 0.0); Value y_61098 = element(t139674, 1.0);
(void)({ const Value t139675[] = {P15_61094, ({ const Value t139676[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_61098) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139676, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139675, uint32_t(4)); });
(void)({ const Value t139677 = P15_61094; ({ const Value t139678[] = {glue({TX(122), ({ const Value t139679[] = {Value((num(L5_61095) * 0.13))}; call(G.N3_922, undefined, t139679, uint32_t(1)); }), TX(11334), ({ const Value t139680[] = {Value((num(L5_61095) * 0.13))}; call(G.N3_922, undefined, t139680, uint32_t(1)); }), TX(10506), ({ const Value t139681[] = {Value((num(y_61098) - 4.0))}; call(G.N3_922, undefined, t139681, uint32_t(1)); }), TX(127), ({ const Value t139682[] = {Value((num(y_61098) - 4.0))}; call(G.N3_922, undefined, t139682, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139677, NM(128), SITE(84234), t139678, uint32_t(4)); }); });
Value q2_61099 = ({ const Value t139683[] = {Value((num(L5_61095) - 40.0))}; call(X_61096, undefined, t139683, uint32_t(1)); });
(void)({ const Value t139684[] = {P15_61094, Value((num(q2_61099) * 0.52)), Value((num(q2_61099) * 0.9)), Value((num(L5_61095) - 76.0)), Value((num(L5_61095) - 44.0))}; call(G.lid3_933, undefined, t139684, uint32_t(5)); });
(void)({ x_61097; undefined; });
return undefined;
}
// function 35800
Value w9265(const Call& c) { (void)c;   const Value u_61415 = c.fn->held_()[0]; const Value v_61416 = c.fn->held_()[1];  const Value t140360 = listOf(c[0]); Value x_61433 = element(t140360, 0.0); Value y_61434 = element(t140360, 1.0); 
return listed({add(u_61415, x_61433), add(v_61416, y_61434)});
}
// lotOf 37616
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61844 = c[0]; 
return ({ const Value t142363 = element(G.CELL2_993, look7_61844); truthy(t142363) ? t142363 : Value(15.0); });
}
// function 37636
Value w9382(const Call& c) { (void)c;   const Value K2_61853 = c.fn->held_()[0]; const Value X_61854 = c.fn->held_()[1]; const Value X2_61855 = c.fn->held_()[2];  Value t_61856 = c[0]; 
if (truthy(({ const bool t142386 = !equal(get(t_61856, NM(83), SITE(85560)), TX(486)); t142386 ? Value(t142386) : get(t_61856, NM(459), SITE(85561)); }))) {
return Value(false);
}
const Value t142387 = listOf(f377(get(K2_61853, NM(515), SITE(85562)), t_61856)); Value a2_61857 = element(t142387, 0.0); Value b_61858 = element(t142387, 1.0);
return Value((less(X_61854, a2_61857, 1) && less(X2_61855, b_61858, 0)));
}
// win 39935
Value w9527(const Call& c) { (void)c;     Value P15_62602 = c[0]; Value a2_62603 = c[1]; Value b_62604 = c[2]; Value n3_62605 = c[3]; Value d_62606 = c[4]; Value w_62607 = c[5]; Value h4_62608 = c[6]; Value s2_62609 = c[7]; Value t143937 = c[8]; if (t143937.undef()) t143937 = Value(0.28); Value al_62610 = t143937; 
return ({ const Value t143938 = P15_62602; ({ const Value t143939[] = {a2_62603, b_62604, n3_62605, Value(1.0), d_62606, Value(0.0), w_62607, h4_62608, s2_62609, made(SHAPE(511), {Value(1.0), al_62610})}; invoke(t143938, NM(495), SITE(86721), t143939, uint32_t(10)); }); });
}
// regions 40815
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63091 = c[0]; 
return made(SHAPE(1528), {made(SHAPE(1529), {TX(11630), Value(true), Value((G.LEVEL_1147 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(486), Value((G.LEVEL_1147 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1226), {Value(G.LEVEL_1147)}), G.bank_1151, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11631), Value(3.0)}), listed({TX(11632), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(11634), Value(1.4)}), listed({TX(2032), Value(1.0)})}), Value(array()), listed({listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11636), Value(130.0), Value(165.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11638), Value(120.0), Value(150.0)}), listed({TX(11636), Value(140.0), Value(170.0)}), listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11639), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1152, Value(0.0), Value(0.0), Value(0.0), Value(function(w9609, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11640), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2021), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1075), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11643), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11644), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11645), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1526), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11646), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11647), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170})})}), ({ const Value t145258[] = {made(SHAPE(1530), {TX(11648), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(511), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11608), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11650), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11607), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2004), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11641), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11644), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11643), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11646), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11647), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1526), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2314), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1155), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63091, undefined, t145258, uint32_t(1)); })});
}
// peopleOf 40932
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63100 = c[0]; Value type_63101 = c[1]; 
Value l_63102 = element(G.OF_1182, land3_63100);
return ({ const Value t145272 = ({ const Value t145271 = ({ const Value t145270 = l_63102; !truthy(t145270) ? t145270 : element(l_63102, type_63101); }); truthy(t145271) ? t145271 : element(G.ALL_1183, land3_63100); }); truthy(t145272) ? t145272 : TX(2); });
}
// function 41171
Value w9670(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63205 = c.fn->held_()[0];   
return ({ const Value t145452[] = {element(G.SLABS_1177, k_63205), Value(15.7)}; call(G.slabTop_1180, undefined, t145452, uint32_t(2)); });
}
// function 41174
Value w9674(const Call& c) { (void)c;      
return Value(5.75);
}
// edged 41203
Value w9687(const Call& c) { (void)c;     Value B14_63220 = c[0]; Value t_63221 = c[1]; Value x_63222 = c[2]; Value y_63223 = c[3]; Value h4_63224 = c[4]; Value col_63225 = c[5]; 
double e_63226 = (num(h4_63224) * 0.07);
for (Walk t145482(listed({listed({Value((-e_63226)), Value(0.0)}), listed({Value(e_63226), Value(0.0)}), listed({Value(0.0), Value((-e_63226))}), listed({Value(0.0), Value(e_63226)})})); t145482.next();) { const Value t145483 = listOf(t145482.now()); Value u_63227 = element(t145483, 0.0); Value v_63228 = element(t145483, 1.0);
(void)({ const Value t145484 = B14_63220; ({ const Value t145485[] = {t_63221, add(x_63222, u_63227), add(y_63223, v_63228), h4_63224, col_63225, Value(700.0), TX(11)}; invoke(t145484, NM(39), SITE(87651), t145485, uint32_t(7)); }); });
}
return undefined;
}
// below2 41305
Value w9703(const Call& c) { (void)c;     Value K2_63326 = c[0]; Value P15_63327 = c[1]; Value q2_63328 = c[2]; 
return ({ const Value t145718 = K2_63326; ({ const Value t145719[] = {({ const Value t145720 = K2_63326; ({ const Value t145721[] = {({ const Value t145722[] = {({ const Value t145723 = q2_63328; ({ const Value t145724[] = {Value(function(w9704, "", 1, {}, 2))}; invoke(t145723, NM(16), SITE(87814), t145724, uint32_t(1)); }); })}; call(P15_63327, undefined, t145722, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63326, NM(207), SITE(87815)), NM(65), SITE(87816)))))}; invoke(t145720, NM(480), SITE(87817), t145721, uint32_t(3)); }); })}; invoke(t145718, NM(479), SITE(87818), t145719, uint32_t(1)); }); });
}
// hex3 41686
Value w9759(const Call& c) { (void)c;     Value s2_63558 = c[0]; 
return ({ const Value t146449 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146450[] = {Value(function(w9760, "", 1, {s2_63558}, 2))}; invoke(t146449, NM(16), SITE(88221), t146450, uint32_t(1)); }); });
}
// redtrain 42067
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63689 = c[0]; Value i_63690 = c[1]; Value T6_63691 = c[2]; 
const Value t146729 = K2_63689; needObject(t146729); Value c2_63692 = get(t146729, NM(186), SITE(88433)); Value css12_63693 = get(t146729, NM(479), SITE(88434)); Value L5_63694 = get(t146729, NM(207), SITE(88435)); const Value t146730 = T6_63691; needObject(t146730); Value m3_63695 = get(t146730, NM(302), SITE(88436)); Value r4_63696 = get(t146730, NM(61), SITE(88437)); Value z_63697 = get(i_63690, NM(522), SITE(88438)); const Value t146731 = f532(i_63690, get(K2_63689, NM(507), SITE(88439))); needObject(t146731); Value X0_63698 = get(t146731, NM(7), SITE(88440)); Value dir_63699 = get(t146731, NM(370), SITE(88441)); Value n3_63700 = get(t146731, NM(126), SITE(88442)); double va_63701 = (num(get(i_63690, NM(103), SITE(88443))) - 75.0); Value vb_63702 = add(get(i_63690, NM(103), SITE(88444)), Value(75.0)); Value deck4_63703 = add(({ const Value t146732 = get(K2_63689, NM(104), SITE(88445)); ({ const Value t146733[] = {get(i_63690, NM(103), SITE(88446)), z_63697}; invoke(t146732, NM(81), SITE(88447), t146733, uint32_t(2)); }); }), Value(13.0));
for (Walk t146734(listed({Value((-1.0)), Value(1.0)})); t146734.next();) { Value d_63711 = t146734.now();
{
Value A3_63712 = ({ Value t146735 = get(i_63690, NM(103), SITE(88448)); add(t146735, Value((num(d_63711) * 74.0))); });
if ((({ double t146737 = ({ Value t146736 = element(f9784(A3_63712, Value(0.0), K2_63689, z_63697), 0.0); Jmax(num(t146736), num(element(f9784(add(A3_63712, Value((num(d_63711) * 152.0))), Value(0.0), K2_63689, z_63697), 0.0))); }); less(Value(t146737), get(get(K2_63689, NM(488), SITE(88449)), NM(7), SITE(88450)), 0); }) || ({ double t146739 = ({ Value t146738 = element(f9784(A3_63712, Value(0.0), K2_63689, z_63697), 0.0); Jmin(num(t146738), num(element(f9784(add(A3_63712, Value((num(d_63711) * 152.0))), Value(0.0), K2_63689, z_63697), 0.0))); }); less(Value(t146739), get(K2_63689, NM(526), SITE(88451)), 1); }))) {
continue;
}
(void)({ const Value t146740 = c2_63692; invoke(t146740, NM(119), SITE(88452), nullptr, uint32_t(0)); });
{ double e_63713 = 0.0;
for (; (e_63713 <= 12.0); (e_63713 = (e_63713 + 1.0))) {
(void)({ const Value t146742 = c2_63692; ({ Arr* t146743 = array(1); spread(t146743, ({ Value t146744 = add(A3_63712, Value(((num(d_63711) * e_63713) * 12.7))); f9784(t146744, f9783(add(A3_63712, Value(((num(d_63711) * e_63713) * 12.7))), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); })); const Value t146743r = invoke(t146742, NM(276), SITE(88453), t146743->a, uint32_t(t146743->n)); keep(t146743); t146743r; }); });
} }
{ double e_63714 = 12.0;
for (; (e_63714 >= 0.0); (e_63714 = (e_63714 - 1.0))) {
(void)({ const Value t146746 = c2_63692; ({ Arr* t146747 = array(1); spread(t146747, ({ Value t146750 = add(A3_63712, Value(((num(d_63711) * e_63714) * 12.7))); f9784(t146750, Value((num(({ const Value t146748 = get(K2_63689, NM(104), SITE(88454)); ({ const Value t146749[] = {add(A3_63712, Value(((num(d_63711) * e_63714) * 12.7))), z_63697}; invoke(t146748, NM(81), SITE(88455), t146749, uint32_t(2)); }); })) - 1.5)), K2_63689, z_63697); })); const Value t146747r = invoke(t146746, NM(276), SITE(88456), t146747->a, uint32_t(t146747->n)); keep(t146747); t146747r; }); });
} }
(void)({ const Value t146751 = c2_63692; invoke(t146751, NM(277), SITE(88457), nullptr, uint32_t(0)); });
(void)({ const Value t146752 = get(T6_63691, NM(1413), SITE(88458)); set(c2_63692, NM(27), t146752, SITE(88459)); t146752; });
(void)({ const Value t146753 = c2_63692; invoke(t146753, NM(204), SITE(88460), nullptr, uint32_t(0)); });
}
}
if ((({ Value t146754 = element(f9784(vb_63702, Value(0.0), K2_63689, z_63697), 0.0); less(t146754, Value((num(get(get(K2_63689, NM(488), SITE(88461)), NM(7), SITE(88462))) - 20.0)), 1); }) && ({ Value t146755 = element(f9784(Value(va_63701), Value(0.0), K2_63689, z_63697), 0.0); less(t146755, add(get(K2_63689, NM(526), SITE(88463)), Value(20.0)), 0); }))) {
{
(void)({ const Value t146756 = c2_63692; invoke(t146756, NM(119), SITE(88464), nullptr, uint32_t(0)); });
(void)({ const Value t146757 = c2_63692; ({ Arr* t146758 = array(1); spread(t146758, f9784(Value(va_63701), deck4_63703, K2_63689, z_63697)); const Value t146758r = invoke(t146757, NM(326), SITE(88465), t146758->a, uint32_t(t146758->n)); keep(t146758); t146758r; }); });
(void)({ const Value t146759 = c2_63692; ({ Arr* t146760 = array(1); spread(t146760, f9784(vb_63702, deck4_63703, K2_63689, z_63697)); const Value t146760r = invoke(t146759, NM(276), SITE(88466), t146760->a, uint32_t(t146760->n)); keep(t146760); t146760r; }); });
(void)({ const Value t146761 = c2_63692; ({ Arr* t146762 = array(1); spread(t146762, f9784(vb_63702, Value((num(deck4_63703) - 1.4)), K2_63689, z_63697)); const Value t146762r = invoke(t146761, NM(276), SITE(88467), t146762->a, uint32_t(t146762->n)); keep(t146762); t146762r; }); });
{ double e_63715 = 6.0;
for (; (e_63715 >= 0.0); (e_63715 = (e_63715 - 1.0))) {
{
double a2_63716 = (va_63701 + (((e_63715 + 0.5) * 150.0) / 7.0));
(void)({ const Value t146764 = c2_63692; ({ Arr* t146765 = array(1); spread(t146765, f9784(Value((a2_63716 + 8.6)), Value((num(deck4_63703) - 8.0)), K2_63689, z_63697)); const Value t146765r = invoke(t146764, NM(276), SITE(88468), t146765->a, uint32_t(t146765->n)); keep(t146765); t146765r; }); });
(void)({ const Value t146766 = c2_63692; ({ Arr* t146767 = array(1); spread(t146767, f9784(Value((a2_63716 + 8.6)), Value(f9785((a2_63716 + 8.6), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146767r = invoke(t146766, NM(276), SITE(88469), t146767->a, uint32_t(t146767->n)); keep(t146767); t146767r; }); });
(void)({ const Value t146768 = c2_63692; ({ Arr* t146769 = array(1); spread(t146769, f9784(Value((a2_63716 + 8.6)), Value((num(deck4_63703) - 8.0)), K2_63689, z_63697)); const Value t146769r = invoke(t146768, NM(276), SITE(88470), t146769->a, uint32_t(t146769->n)); keep(t146769); t146769r; }); });
const Value t146770 = listOf(f9784(Value(a2_63716), Value((num(deck4_63703) - 8.0)), K2_63689, z_63697)); Value x12_63718 = element(t146770, 0.0); Value y12_63719 = element(t146770, 1.0);
(void)({ const Value t146771 = c2_63692; ({ const Value t146772[] = {x12_63718, y12_63719, Value((8.6 * num(m3_63695))), Value(0.0), Value(M_PI), Value(true)}; invoke(t146771, NM(275), SITE(88471), t146772, uint32_t(6)); }); });
(void)({ const Value t146773 = c2_63692; ({ Arr* t146774 = array(1); spread(t146774, f9784(Value((a2_63716 - 8.6)), Value(f9785((a2_63716 - 8.6), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146774r = invoke(t146773, NM(276), SITE(88472), t146774->a, uint32_t(t146774->n)); keep(t146774); t146774r; }); });
(void)({ const Value t146775 = c2_63692; ({ Arr* t146776 = array(1); spread(t146776, f9784(Value((a2_63716 - 10.7)), Value(f9785((a2_63716 - 10.0), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146776r = invoke(t146775, NM(276), SITE(88473), t146776->a, uint32_t(t146776->n)); keep(t146776); t146776r; }); });
if (truthy(e_63715)) {
(void)({ const Value t146777 = c2_63692; ({ Arr* t146778 = array(1); spread(t146778, f9784(Value((a2_63716 - 12.8)), Value(f9785((a2_63716 - 12.0), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146778r = invoke(t146777, NM(276), SITE(88474), t146778->a, uint32_t(t146778->n)); keep(t146778); t146778r; }); });
}
}
} }
(void)({ const Value t146779 = c2_63692; ({ Arr* t146780 = array(1); spread(t146780, f9784(Value(va_63701), Value((num(deck4_63703) - 1.4)), K2_63689, z_63697)); const Value t146780r = invoke(t146779, NM(276), SITE(88475), t146780->a, uint32_t(t146780->n)); keep(t146780); t146780r; }); });
(void)({ const Value t146781 = c2_63692; invoke(t146781, NM(277), SITE(88476), nullptr, uint32_t(0)); });
(void)({ const Value t146784 = ({ const Value t146782 = T6_63691; ({ const Value t146783[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t146782, NM(484), SITE(88477), t146783, uint32_t(1)); }); }); set(c2_63692, NM(27), t146784, SITE(88478)); t146784; });
(void)({ const Value t146785 = c2_63692; invoke(t146785, NM(204), SITE(88479), nullptr, uint32_t(0)); });
(void)({ const Value t146786 = get(T6_63691, NM(49), SITE(88480)); set(c2_63692, NM(289), t146786, SITE(88481)); t146786; });
(void)({ const double t146787 = 0.7; set(c2_63692, NM(290), Value(t146787), SITE(88482)); t146787; });
(void)({ const Value t146788 = c2_63692; invoke(t146788, NM(291), SITE(88483), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146789 = c2_63692; invoke(t146789, NM(119), SITE(88484), nullptr, uint32_t(0)); });
bool up6_63706 = true;
{ double X_63721 = ({ double t146792 = (num(get(i_63690, NM(103), SITE(88485))) - 900.0); Jmax(t146792, ({ Value t146791 = get(K2_63689, NM(613), SITE(88486)); (num(t146791) - ((900.0 * num(z_63697)) / 420.0)); })); });
for (; ({ double t146793 = X_63721; less(Value(t146793), add(get(i_63690, NM(103), SITE(88487)), Value(900.0)), 0); }); (void)(X_63721 = (X_63721 + 30.0))) {
{
const Value t146795 = listOf(({ double t146794 = X_63721; f9784(Value(t146794), f9783(Value(X_63721), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); })); Value x_63722 = element(t146795, 0.0); Value y_63723 = element(t146795, 1.0);
if ((less(x_63722, Value((num(get(get(K2_63689, NM(488), SITE(88488)), NM(7), SITE(88489))) - 40.0)), 0) || less(x_63722, add(get(K2_63689, NM(526), SITE(88490)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t146796 = get(K2_63689, NM(104), SITE(88491)); ({ const Value t146797[] = {Value(X_63721), z_63697}; invoke(t146796, NM(531), SITE(88492), t146797, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t146798 = X_63721; (t146798 - num(get(i_63690, NM(103), SITE(88493)))); })) > 90.0))) {
{
(void)(up6_63706 = true);
continue;
}
}
(void)({ const Value t146799 = c2_63692; const Value t146800 = element(t146799, (up6_63706 ? TX(258) : TX(257))); ({ const Value t146801[] = {x_63722, y_63723}; call(t146800, t146799, t146801, uint32_t(2)); }); });
(void)(up6_63706 = false);
}
} }
(void)({ const Value t146805 = ({ const Value t146802[] = {({ const Value t146803 = K2_63689; ({ const Value t146804[] = {get(get(K2_63689, NM(207), SITE(88494)), NM(49), SITE(88495)), get(L5_63694, NM(506), SITE(88496)), get(T6_63691, NM(612), SITE(88497))}; invoke(t146803, NM(480), SITE(88498), t146804, uint32_t(3)); }); }), Value(0.5)}; call(css12_63693, undefined, t146802, uint32_t(2)); }); set(c2_63692, NM(289), t146805, SITE(88499)); t146805; });
(void)({ const double t146806 = 0.8; set(c2_63692, NM(290), Value(t146806), SITE(88500)); t146806; });
(void)({ const Value t146807 = c2_63692; invoke(t146807, NM(291), SITE(88501), nullptr, uint32_t(0)); });
{ double j_63724 = 0.0;
for (; less(Value(j_63724), n3_63700, 0); (j_63724 = (j_63724 + 1.0))) {
{
double wx_63725 = (num(X0_63698) - ((num(dir_63699) * j_63724) * 17.4)); Value a2_63726 = f9784(Value((wx_63725 - 8.3)), f9783(Value((wx_63725 - 8.3)), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); Value b_63727 = f9784(Value((wx_63725 + 8.3)), f9783(Value((wx_63725 + 8.3)), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); double q2_63728 = (1.0 - num(({ const Value t146809[] = {Value(std::fabs((wx_63725 - num(get(i_63690, NM(103), SITE(88502)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t146809, uint32_t(3)); })));
if ((((q2_63728 <= 0.0) || ({ double t146811 = ({ Value t146810 = element(a2_63726, 0.0); Jmax(num(t146810), num(element(b_63727, 0.0))); }); less(Value(t146811), get(get(K2_63689, NM(488), SITE(88503)), NM(7), SITE(88504)), 0); })) || ({ double t146813 = ({ Value t146812 = element(a2_63726, 0.0); Jmin(num(t146812), num(element(b_63727, 0.0))); }); less(Value(t146813), get(K2_63689, NM(526), SITE(88505)), 1); }))) {
continue;
}
(void)({ const Value t146814 = c2_63692; invoke(t146814, NM(35), SITE(88506), nullptr, uint32_t(0)); });
(void)({ const Value t146815 = c2_63692; const Value t146817 = get(t146815, NM(30), SITE(88507)); const double t146818 = (num(t146817) * q2_63728); set(t146815, NM(30), Value(t146818), SITE(88508)); t146818; });
(void)({ const Value t146819 = c2_63692; ({ const Value t146820[] = {Value((num(({ Value t146821 = element(a2_63726, 0.0); add(t146821, element(b_63727, 0.0)); })) / 2.0)), Value((num(({ Value t146822 = element(a2_63726, 1.0); add(t146822, element(b_63727, 1.0)); })) / 2.0))}; invoke(t146819, NM(187), SITE(88509), t146820, uint32_t(2)); }); });
(void)({ const Value t146823 = c2_63692; ({ const Value t146824[] = {Value(({ double t146827 = ({ Value t146825 = element(b_63727, 1.0); (num(t146825) - num(element(a2_63726, 1.0))); }); std::atan2(t146827, ({ Value t146826 = element(b_63727, 0.0); (num(t146826) - num(element(a2_63726, 0.0))); })); }))}; invoke(t146823, NM(279), SITE(88510), t146824, uint32_t(1)); }); });
double W9_63729 = (16.6 * num(m3_63695)); double h4_63730 = (3.5 * num(m3_63695));
(void)({ const Value t146830 = ({ const Value t146828 = T6_63691; ({ const Value t146829[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t146828, NM(484), SITE(88511), t146829, uint32_t(1)); }); }); set(c2_63692, NM(27), t146830, SITE(88512)); t146830; });
(void)({ const Value t146831 = get(T6_63691, NM(49), SITE(88513)); set(c2_63692, NM(289), t146831, SITE(88514)); t146831; });
(void)({ const double t146832 = 0.7; set(c2_63692, NM(290), Value(t146832), SITE(88515)); t146832; });
(void)({ const Value t146833 = c2_63692; invoke(t146833, NM(119), SITE(88516), nullptr, uint32_t(0)); });
(void)({ const Value t146834 = c2_63692; ({ const Value t146835[] = {Value(((-W9_63729) / 2.0)), Value(((-h4_63730) - (0.4 * num(m3_63695)))), Value(W9_63729), Value(h4_63730)}; invoke(t146834, NM(120), SITE(88517), t146835, uint32_t(4)); }); });
(void)({ const Value t146836 = c2_63692; invoke(t146836, NM(204), SITE(88518), nullptr, uint32_t(0)); });
(void)({ const Value t146837 = c2_63692; invoke(t146837, NM(291), SITE(88519), nullptr, uint32_t(0)); });
(void)({ const Value t146842 = ({ const Value t146838[] = {({ const Value t146839[] = {K2_63689, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t146840 = L5_63694; ({ const Value t146841[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t146840, NM(220), SITE(88520), t146841, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t146839, uint32_t(3)); })}; call(css12_63693, undefined, t146838, uint32_t(1)); }); set(c2_63692, NM(27), t146842, SITE(88521)); t146842; });
double g_63731 = Jmax(3.0, double(i32((W9_63729 / 3.2)) | i32(0.0)));
{ double e_63732 = 0.0;
for (; (e_63732 < Jmin(g_63731, 7.0)); (e_63732 = (e_63732 + 1.0))) {
(void)({ const Value t146844 = c2_63692; ({ const Value t146845[] = {Value((((-W9_63729) * 0.44) + (((e_63732 * W9_63729) * 0.88) / Jmin(g_63731, 7.0)))), Value(((-h4_63730) * 0.86)), Value((((W9_63729 * 0.88) / Jmin(g_63731, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63730 * 0.36)))}; invoke(t146844, NM(46), SITE(88522), t146845, uint32_t(4)); }); });
} }
if (!truthy(j_63724)) {
{
(void)({ const Value t146847 = ({ const Value t146846[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63694, NM(65), SITE(88523))))))}; call(css12_63693, undefined, t146846, uint32_t(2)); }); set(c2_63692, NM(27), t146847, SITE(88524)); t146847; });
(void)({ const Value t146848 = c2_63692; ({ const Value t146849[] = {Value((((num(dir_63699) * W9_63729) / 2.0) - 1.0)), Value(((-h4_63730) * 0.4)), Value(2.0), Value(1.6)}; invoke(t146848, NM(46), SITE(88525), t146849, uint32_t(4)); }); });
}
}
(void)({ const Value t146850 = c2_63692; invoke(t146850, NM(40), SITE(88526), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43680
Value w9881(const Call& c) { (void)c;   const Value a2_64371 = c.fn->held_()[0]; const double d_64382 = num(c.fn->held_()[1]); const Value w_64372 = c.fn->held_()[2];  const Value t148949 = listOf(c[0]); Value b_64383 = element(t148949, 0.0); Value q2_64384 = element(t148949, 1.0); 
return listed({add(a2_64371, Value(((d_64382 * num(q2_64384)) * num(w_64372)))), b_64383});
}
// interchange 44653
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64960 = c[0]; Value i_64961 = c[1]; Value T6_64962 = c[2]; 
Value P15_64963 = f419(K2_64960, T6_64962, undefined); double D11_64964 = 8.4; double W9_64965 = 230.0;
if (truthy(get(get(K2_64960, NM(268), SITE(91105)), NM(1463), SITE(91106)))) {
(void)({ const Value t150676 = P15_64963; ({ const Value t150677[] = {listed({listed({Value(((-W9_64965) - 136.0)), Value((-0.9))}), listed({Value((W9_64965 + 136.0)), Value((-0.9))}), listed({Value((W9_64965 + 136.0)), Value((-50.0))}), listed({Value(((-W9_64965) - 136.0)), Value((-50.0))})}), get(T6_64962, NM(1413), SITE(91107)), Value(false)}; invoke(t150676, NM(487), SITE(91108), t150677, uint32_t(3)); }); });
}
(void)({ const Value t150678 = P15_64963; ({ const Value t150679[] = {listed({listed({Value(((-W9_64965) - 130.0)), Value((-1.0))}), listed({Value((-W9_64965)), Value((D11_64964 - 1.6))}), listed({Value(W9_64965), Value((D11_64964 - 1.6))}), listed({Value((W9_64965 + 130.0)), Value((-1.0))})}), get(T6_64962, NM(1413), SITE(91109)), Value(false)}; invoke(t150678, NM(487), SITE(91110), t150679, uint32_t(3)); }); });
(void)({ const Value t150680 = P15_64963; ({ const Value t150681[] = {listed({listed({Value(((-W9_64965) - 130.0)), Value((-0.6))}), listed({Value((-W9_64965)), Value(D11_64964)}), listed({Value(W9_64965), Value(D11_64964)}), listed({Value((W9_64965 + 130.0)), Value((-0.6))}), listed({Value((W9_64965 + 130.0)), Value((-2.0))}), listed({Value(W9_64965), Value((D11_64964 - 1.7))}), listed({Value((-W9_64965)), Value((D11_64964 - 1.7))}), listed({Value(((-W9_64965) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t150680, NM(487), SITE(91111), t150681, uint32_t(2)); }); });
(void)({ const Value t150682 = P15_64963; ({ const Value t150683[] = {listed({listed({Value((-60.0)), Value((D11_64964 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_64964 - 1.6))})}), ({ const Value t150684 = K2_64960; ({ const Value t150685[] = {({ const Value t150686 = K2_64960; ({ const Value t150687[] = {({ const Value t150688 = K2_64960; ({ const Value t150689[] = {get(i_64961, NM(522), SITE(91112))}; invoke(t150688, NM(372), SITE(91113), t150689, uint32_t(1)); }); }), get(get(K2_64960, NM(207), SITE(91114)), NM(104), SITE(91115)), Value(0.45)}; invoke(t150686, NM(480), SITE(91116), t150687, uint32_t(3)); }); })}; invoke(t150684, NM(479), SITE(91117), t150685, uint32_t(1)); }); }), Value(false)}; invoke(t150682, NM(487), SITE(91118), t150683, uint32_t(3)); }); });
for (Walk t150690(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t150690.next();) { Value a2_64967 = t150690.now();
(void)({ const Value t150691 = P15_64963; ({ const Value t150692[] = {Value((num(a2_64967) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_64964 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150691, NM(488), SITE(91119), t150692, uint32_t(5)); }); });
}
(void)({ const Value t150693 = P15_64963; ({ const Value t150694[] = {listed({listed({listed({Value((-W9_64965)), Value((D11_64964 + 1.0))}), listed({Value(W9_64965), Value((D11_64964 + 1.0))})})}), get(P15_64963, NM(190), SITE(91120)), Value(0.8)}; invoke(t150693, NM(210), SITE(91121), t150694, uint32_t(3)); }); });

{ double e_64969 = 0.0;
for (; (e_64969 < 13.0); (e_64969 = (e_64969 + 1.0))) {
{
double d_64970 = (truthy(double(i32(e_64969) & i32(1.0))) ? 1.0 : (-1.0)); Value x_64971 = ({ const Value t150696[] = {K2_64960, Value(1300.0), Value(({ double t150698 = ((Jmod(e_64969, 4.0) == 1.0) ? 23.0 : 31.0); (t150698 + (2.0 * num(({ const Value t150697[] = {get(i_64961, NM(516), SITE(91122)), Value(e_64969)}; call(G.hash_268, undefined, t150697, uint32_t(2)); })))); })), ({ const Value t150699[] = {get(i_64961, NM(516), SITE(91123)), Value((e_64969 + 9.0))}; call(G.hash_268, undefined, t150699, uint32_t(2)); }), Value(d_64970)}; call(G.run3_1037, undefined, t150696, uint32_t(5)); });
if ((std::fabs(num(x_64971)) > (W9_64965 + 120.0))) {
continue;
}
bool lorry_64972 = (Jmod(e_64969, 4.0) == 1.0); double b_64973 = f9943(x_64971, D11_64964, W9_64965);
if (lorry_64972) {
{
(void)({ const Value t150700 = P15_64963; ({ const Value t150701[] = {Value((num(x_64971) - 6.0)), Value((b_64973 + 1.0)), Value(12.0), Value(2.9), ({ Value t150702 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150702, Jmod(double(i32(e_64969) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t150700, NM(488), SITE(91124), t150701, uint32_t(5)); }); });
(void)({ const Value t150703 = P15_64963; ({ const Value t150704[] = {((d_64970 > 0.0) ? add(x_64971, Value(6.4)) : Value((num(x_64971) - 8.6))), Value((b_64973 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t150703, NM(488), SITE(91125), t150704, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150705 = P15_64963; ({ const Value t150706[] = {listed({listed({Value((num(x_64971) - 2.2)), Value((b_64973 + 0.3))}), listed({Value((num(x_64971) - 2.1)), Value((b_64973 + 0.9))}), listed({Value((num(x_64971) - 1.2)), Value((b_64973 + 1.45))}), listed({add(x_64971, Value(0.8)), Value((b_64973 + 1.45))}), listed({add(x_64971, Value(1.6)), Value((b_64973 + 0.95))}), listed({add(x_64971, Value(2.2)), Value((b_64973 + 0.8))}), listed({add(x_64971, Value(2.2)), Value((b_64973 + 0.3))})}), ({ Value t150707 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t150707, Jmod(e_64969, 4.0)); }), Value(less(get(T6_64962, NM(302), SITE(91126)), Value(1.4), 1))}; invoke(t150705, NM(487), SITE(91127), t150706, uint32_t(3)); }); });
}
}
(void)({ const Value t150708 = P15_64963; ({ const Value t150709[] = {add(x_64971, Value((d_64970 * (lorry_64972 ? 8.4 : 2.2)))), Value((b_64973 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t150708, NM(133), SITE(91128), t150709, uint32_t(6)); }); });
(void)({ const Value t150710 = P15_64963; ({ const Value t150711[] = {Value((num(x_64971) - (d_64970 * (lorry_64972 ? 6.0 : 2.2)))), Value((b_64973 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t150710, NM(133), SITE(91129), t150711, uint32_t(6)); }); });
}
} }
(void)({ const Value t150712 = P15_64963; ({ const Value t150713[] = {Value((-128.0)), Value(D11_64964), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t150712, NM(488), SITE(91130), t150713, uint32_t(5)); }); });
(void)({ const Value t150714 = P15_64963; ({ const Value t150715[] = {Value((-128.0)), Value((D11_64964 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t150714, NM(488), SITE(91131), t150715, uint32_t(5)); }); });
if (less(get(T6_64962, NM(302), SITE(91132)), Value(1.0), 1)) {
(void)({ const Value t150716 = P15_64963; ({ const Value t150717[] = {listed({listed({listed({Value((-126.0)), Value((D11_64964 + 6.6))}), listed({Value((-119.0)), Value((D11_64964 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_64964 + 5.4))}), listed({Value((-121.0)), Value((D11_64964 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t150716, NM(210), SITE(91133), t150717, uint32_t(3)); }); });
}
return undefined;
}
// function 45821
Value w10049(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65586 = c.fn->held_()[0];  Value K2_65587 = c[0]; Value i_65588 = c[1]; Value T6_65589 = c[2]; 
if (less(({ const Value t152189[] = {K2_65587, i_65588}; call(G.inPit_1373, undefined, t152189, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152190 = G.sights3_1321; const Value t152191 = element(t152190, k_65586); ({ const Value t152192[] = {K2_65587, i_65588, T6_65589}; call(t152191, t152190, t152192, uint32_t(3)); }); });
} else {
(void)({ const Value t152193 = G.sights3_1321; ({ Arr* t152194 = array(2); t152194->push(K2_65587); spread(t152194, ({ const Value t152195[] = {K2_65587, i_65588, T6_65589, Value((104.0 + (40.0 * num(({ const Value t152196 = T6_65589; ({ const Value t152197[] = {Value(40.0)}; invoke(t152196, NM(61), SITE(92042), t152197, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152195, uint32_t(4)); })); const Value t152194r = invoke(t152193, NM(2933), SITE(92043), t152194->a, uint32_t(t152194->n)); keep(t152194); t152194r; }); });
}
return undefined;
}
// species 45912
Value w10062(const Call& c) { (void)c;     Value r4_65605 = c[0]; 
return (less(r4_65605, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65605, Value(0.7), 0) ? listed({TX(1982), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// much 48764
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66279 = c[0]; 
return Value(({ Value t153779 = element(q2_66279, 1.0); (num(t153779) * (truthy(({ const Value t153777 = G.LAW_1520; ({ const Value t153778[] = {element(q2_66279, 0.0)}; invoke(t153777, NM(84), SITE(93034), t153778, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// strokes 49281
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value word5_66669 = c[0]; 
if (equal(word5_66669, TX(1123))) {
return made(SHAPE(1607), {Value(1.5), G.MAN2_1543});
}
Value l_66670 = Value(array());
double x_66671 = 0.0;
for (Walk t154577(word5_66669); t154577.next();) { Value ch2_66672 = t154577.now();
{
for (Walk t154578(({ const Value t154579 = element(G.LET_1542, ch2_66672); truthy(t154579) ? t154579 : Value(array()); })); t154578.next();) { Value q2_66673 = t154578.now();
(void)({ const Value t154580 = l_66670; ({ const Value t154581[] = {listed({({ Value t154582 = element(q2_66673, 0.0); add(t154582, Value(x_66671)); }), element(q2_66673, 1.0), ({ Value t154583 = element(q2_66673, 2.0); add(t154583, Value(x_66671)); }), element(q2_66673, 3.0), Value(0.14)})}; invoke(t154580, NM(2), SITE(93578), t154581, uint32_t(1)); }); });
}
(void)(x_66671 = (x_66671 + 0.72));
}
}
return made(SHAPE(1607), {Value((x_66671 - 0.1)), l_66670});
}
// meadow 50217
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67094 = c[0]; Value l_67095 = c[1]; 
double u_67096 = (truthy(({ const Value t155275 = element(l_67095, 0.0); truthy(t155275) ? t155275 : element(l_67095, 2.0); })) ? ({ Value t155274 = ({ const Value t155269[] = {Value(({ Value t155271 = element(c2_67094, 1.0); (num(t155271) - ({ Value t155270 = element(c2_67094, 0.0); Jmax(num(t155270), num(element(c2_67094, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t155269, uint32_t(3)); }); (num(t155274) * num(({ const Value t155272[] = {Value(({ Value t155273 = element(c2_67094, 1.0); (num(t155273) - num(element(c2_67094, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t155272, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_67096)) {
return c2_67094;
}
double m3_67097 = ({ double t155277 = (0.5 * num(element(l_67095, 1.0))); (t155277 * (1.0 - num(({ const Value t155276[] = {element(c2_67094, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t155276, uint32_t(3)); })))); });
return listed({Value(({ Value t155278 = element(c2_67094, 0.0); (num(t155278) * (1.0 + (u_67096 * num(add(element(l_67095, 0.0), Value(m3_67097)))))); })), Value(({ Value t155279 = element(c2_67094, 1.0); (num(t155279) * (1.0 + (u_67096 * num(add(element(l_67095, 1.0), Value(m3_67097)))))); })), Value(({ Value t155280 = element(c2_67094, 2.0); (num(t155280) * (1.0 + (u_67096 * num(add(element(l_67095, 2.0), Value((0.8 * m3_67097))))))); }))});
}
// hashOf 50741
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67233 = c[0]; Value b_67234 = c[1]; 
return ({ const Value t155477[] = {Value(double(i32(num(a2_67233)) | i32(0.0))), Value(47.0), b_67234}; call(G.hash_268, undefined, t155477, uint32_t(3)); });
}
// W0 51982
double f10497(Value moto2_67487, Box* free4_67489, Value T6_67477, Value here3_67475, double wild3_67490, double lim9_67486, Box* over25_67488, double cap5_67483) { 
return ({ Value t156174 = (truthy(moto2_67487) ? free4_67489->v : Value((num(({ const Value t156172 = T6_67477; ({ const Value t156173[] = {here3_67475}; invoke(t156172, NM(721), SITE(94793), t156173, uint32_t(1)); }); })) * wild3_67490))); Jmin(Jmin(num(t156174), (truthy(lim9_67486) ? (lim9_67486 * num(over25_67488->v)) : 1000000000.0)), cap5_67483); });
}
// verge 52289
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value d_67672 = c[0]; 
return ({ const Value t156680[] = {d_67672, Value(G.SIDE4_1744)}; call(G.edge3_1752, undefined, t156680, uint32_t(2)); });
}
// width 52309
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value o_67678 = c[0]; 
return ({ const Value t156693 = o_67678; Value t156692 = get(t156693, NM(3005), SITE(95306)); if (t156692.none()) { t156692 = ({ const Value t156695 = ({ Value t156694 = G.WIDTH_1757; element(t156694, get(o_67678, NM(152), SITE(95308))); }); truthy(t156695) ? t156695 : Value((less(get(o_67678, NM(85), SITE(95311)), Value(2.7), 0) ? 0.8 : (less(get(o_67678, NM(85), SITE(95310)), Value(5.4), 0) ? 1.8 : (less(get(o_67678, NM(85), SITE(95309)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t156693, NM(3005), t156692, SITE(95307)); } t156692; });
}
// h4 56974
Value w10891(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_69649 = c.fn->held_()[0]; const Value i_69655 = c.fn->held_()[1];  Value e_69669 = c[0]; 
return ({ const Value t162546 = self; ({ const Value t162547[] = {add(e_69669, Value((less(side8_69649, Value(0.0), 0) ? 20.0 : 0.0))), i_69655}; invoke(t162546, NM(140), SITE(101730), t162547, uint32_t(2)); }); });
}
// make 57052
Value w10912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69738 = c[0]; 
Value out10_69739 = Value(array()); Value w_69740 = get(self, NM(4), SITE(101805)); Value K2_69741 = get(self, NM(1204), SITE(101806)); double S03_69742 = (num(j_69738) * G.CELL8_1903); Value N8_69743 = ({ const Value t162664 = self; ({ const Value t162665[] = {Value((S03_69742 + 1.0))}; invoke(t162664, NM(1485), SITE(101807), t162665, uint32_t(1)); }); }); bool stony_69744 = equal(get(self, NM(80), SITE(101808)), TX(191)); double busy3_69745 = ({ double t162671 = (0.35 + (1.3 * Jpow(num(({ const Value t162666 = self; ({ const Value t162667[] = {Value(50.0), ({ const Value t162668[] = {Value((num(j_69738) / 5.0))}; call(G.floor_1910, undefined, t162668, uint32_t(1)); })}; invoke(t162666, NM(140), SITE(101809), t162667, uint32_t(2)); }); })), 1.4))); (t162671 + (0.3 * num(({ const Value t162669 = self; ({ const Value t162670[] = {Value(51.0), j_69738}; invoke(t162669, NM(140), SITE(101810), t162670, uint32_t(2)); }); })))); }); Value region2_69746 = ({ const Value t162672 = w_69740; ({ const Value t162673[] = {Value((S03_69742 + 25.0))}; invoke(t162672, NM(665), SITE(101811), t162673, uint32_t(1)); }); }); Value town2_69747 = ({ const Value t162674 = get(region2_69746, NM(462), SITE(101812)); !truthy(t162674) ? t162674 : Value(!truthy(get(region2_69746, NM(176), SITE(101813)))); });
Value area6_69748 = Value(function(w10913, "area6", 2, {out10_69739}, 2)); Value line10_69749 = Value(function(w10914, "line10", 3, {out10_69739}, 2));
Value free4_69750 = Value(function(w10915, "free4", 2, {self}, 2)); Value near14_69751 = Value(function(w10916, "near14", 1, {w_69740}, 2)); Value far8_69752 = Value(function(w10917, "far8", 1, {w_69740}, 2));
Value throwN_69754 = Value(function(w10920, "throwN", 3, {Value(busy3_69745), j_69738, self}, 2));
Value someLane_69756 = Value(function(w10923, "someLane", 2, {w_69740}, 2));
{ double X_69807 = S03_69742;
for (; ({ double t162677 = X_69807; (t162677 < (S03_69742 + G.CELL8_1903)); }); (void)(X_69807 = ({ double t162675 = X_69807; (t162675 + G.STEP5_1904); }))) {
{
Value p_69808 = ({ const Value t162678 = self; ({ const Value t162679[] = {Value((X_69807 - 1.0))}; invoke(t162678, NM(256), SITE(101814), t162679, uint32_t(1)); }); }); Value q2_69809 = ({ const Value t162680 = self; ({ const Value t162681[] = {Value((X_69807 + 1.0))}; invoke(t162680, NM(256), SITE(101815), t162681, uint32_t(1)); }); });
if (((((({ Value t162682 = get(p_69808, NM(221), SITE(101816)); !equal(t162682, get(q2_69809, NM(221), SITE(101817))); }) && !equal(get(p_69808, NM(83), SITE(101818)), TX(42))) && !equal(get(q2_69809, NM(83), SITE(101819)), TX(42))) && !equal(get(p_69808, NM(83), SITE(101820)), TX(613))) && !equal(get(q2_69809, NM(83), SITE(101821)), TX(613)))) {
{
Value Q6_69810 = ({ const Value t162683 = w_69740; ({ const Value t162684[] = {Value(X_69807)}; invoke(t162683, NM(661), SITE(101822), t162684, uint32_t(1)); }); }); bool div_69811 = less(get(Q6_69810, NM(740), SITE(101823)), Value(0.5), 1);
(void)({ Value t162686 = listed({listed({Value(X_69807), Value(f10916(Value(X_69807), w_69740))}), listed({Value(X_69807), Value((div_69811 ? (({ double t162685 = G.LANE_288; (t162685 * (num(get(Q6_69810, NM(126), SITE(101824))) - 0.5)); }) + 0.2) : f10917(Value(X_69807), w_69740)))})}); f10914(t162686, Value(0.055), Value(0.5), made(SHAPE(1692), {Value(1.0), Value(1.0)}), out10_69739); });
}
}
if (less(get(({ const Value t162687 = w_69740; ({ const Value t162688[] = {Value(X_69807)}; invoke(t162687, NM(661), SITE(101825), t162688, uint32_t(1)); }); }), NM(740), SITE(101826)), Value(0.5), 1)) {
{
Value c2_69812 = ({ const Value t162689 = self; ({ const Value t162690[] = {Value((X_69807 - 1.0)), Value((-1.0))}; invoke(t162689, NM(256), SITE(101827), t162690, uint32_t(2)); }); }); Value d_69813 = ({ const Value t162691 = self; ({ const Value t162692[] = {Value((X_69807 + 1.0)), Value((-1.0))}; invoke(t162691, NM(256), SITE(101828), t162692, uint32_t(2)); }); });
if (((({ Value t162693 = get(c2_69812, NM(221), SITE(101829)); !equal(t162693, get(d_69813, NM(221), SITE(101830))); }) && !equal(get(c2_69812, NM(83), SITE(101831)), TX(42))) && !equal(get(d_69813, NM(83), SITE(101832)), TX(42)))) {
(void)({ Value t162698 = listed({listed({Value(X_69807), Value((({ Value t162697 = ({ const Value t162694[] = {({ const Value t162695 = w_69740; ({ const Value t162696[] = {Value(X_69807)}; invoke(t162695, NM(661), SITE(101833), t162696, uint32_t(1)); }); })}; call(G.base_295, undefined, t162694, uint32_t(1)); }); (num(t162697) - G.OURS_289); }) - 2.2))}), listed({Value(X_69807), Value(f10917(Value(X_69807), w_69740))})}); f10914(t162698, Value(0.055), Value(0.5), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
}
}
}
}
} }
for (Walk t162699(get(N8_69743, NM(1813), SITE(101834))); t162699.next();) { Value b_69814 = t162699.now();
for (Walk t162700(listed({listed({Value(({ double t162705 = ({ Value t162704 = ({ const Value t162702[] = {Value(({ double t162703 = (num(get(b_69814, NM(103), SITE(101835))) - 5.0); (t162703 / G.STEP5_1904); }))}; call(G.floor_1910, undefined, t162702, uint32_t(1)); }); (num(t162704) * G.STEP5_1904); }); (t162705 + G.STEP5_1904); })), Value(1.0)}), listed({Value(({ double t162707 = std::ceil(({ double t162706 = (num(get(b_69814, NM(101), SITE(101836))) - 5.0); (t162706 / G.STEP5_1904); })); (t162707 * G.STEP5_1904); })), Value((-1.0))})})); t162700.next();) { const Value t162701 = listOf(t162700.now()); Value X_69815 = element(t162701, 0.0); Value d_69816 = element(t162701, 1.0);
if ((less(X_69815, Value(S03_69742), 3) && less(X_69815, Value((S03_69742 + G.CELL8_1903)), 0))) {
{
(void)({ Value t162708 = listed({listed({X_69815, Value(f10916(X_69815, w_69740))}), listed({X_69815, Value(f10917(X_69815, w_69740))})}); f10914(t162708, Value(0.16), Value(0.42), made(SHAPE(1692), {Value(1.0), Value(1.0)}), out10_69739); });
(void)({ Value t162709 = listed({listed({add(X_69815, Value((0.22 * num(d_69816)))), Value(f10916(X_69815, w_69740))}), listed({add(X_69815, Value((0.22 * num(d_69816)))), Value(f10917(X_69815, w_69740))})}); f10914(t162709, Value(0.05), Value(1.35), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
}
}
}
}
{ double X_69817 = (({ double t162712 = std::ceil(((S03_69742 - 10.0) / G.JOINT_1464)); (t162712 * G.JOINT_1464); }) + 10.0);
for (; ({ double t162713 = X_69817; (t162713 < (S03_69742 + G.CELL8_1903)); }); (void)(X_69817 = ({ double t162710 = X_69817; (t162710 + G.JOINT_1464); }))) {
if (truthy(({ const bool t162715 = (X_69817 >= S03_69742); !t162715 ? Value(t162715) : ({ const Value t162714[] = {w_69740, Value(X_69817)}; call(G.deckOn_1470, undefined, t162714, uint32_t(2)); }); }))) {
{
Value Q6_69818 = ({ const Value t162716 = w_69740; ({ const Value t162717[] = {Value(X_69817)}; invoke(t162716, NM(661), SITE(101837), t162717, uint32_t(1)); }); }); bool div_69819 = less(get(Q6_69818, NM(740), SITE(101838)), Value(0.5), 1);
(void)({ Value t162719 = listed({listed({Value(X_69817), Value(f10916(Value(X_69817), w_69740))}), listed({Value(X_69817), Value((div_69819 ? (({ double t162718 = G.LANE_288; (t162718 * (num(get(Q6_69818, NM(126), SITE(101839))) - 0.5)); }) + 0.2) : f10917(Value(X_69817), w_69740)))})}); f10914(t162719, Value(0.11), Value(0.4), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
if (div_69819) {
(void)({ Value t162722 = listed({listed({Value(X_69817), Value((({ Value t162721 = ({ const Value t162720[] = {Q6_69818}; call(G.base_295, undefined, t162720, uint32_t(1)); }); (num(t162721) - G.OURS_289); }) - 2.2))}), listed({Value(X_69817), Value(f10917(Value(X_69817), w_69740))})}); f10914(t162722, Value(0.11), Value(0.4), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
}
}
}
} }
Value pit3_69757 = Value(function(w10924, "pit3", 4, {j_69738, out10_69739, area6_69748, self}, 2));

Value k0_69760 = ({ const Value t162723 = self; ({ const Value t162724[] = {Value((S03_69742 + 25.0))}; invoke(t162723, NM(256), SITE(101840), t162724, uint32_t(1)); }); });
if (equal(get(k0_69760, NM(83), SITE(101841)), TX(613))) {
return out10_69739;
}
if (equal(get(k0_69760, NM(83), SITE(101842)), TX(42))) {
{
(void)({ const Value t162725 = self; ({ const Value t162726[] = {j_69738, Value(S03_69742), k0_69760, throwN_69754, area6_69748, line10_69749, near14_69751, far8_69752}; invoke(t162725, NM(1399), SITE(101843), t162726, uint32_t(8)); }); });
return out10_69739;
}
}
bool slabs2_69761 = (equal(get(k0_69760, NM(83), SITE(101844)), TX(46)) || equal(get(k0_69760, NM(83), SITE(101845)), TX(1960))); Value rate_69762 = get(k0_69760, NM(1723), SITE(101846)); bool fresh5_69763 = equal(get(k0_69760, NM(83), SITE(101847)), TX(5259)); bool plain12_69764 = (!equal(get(k0_69760, NM(83), SITE(101848)), TX(2304)) && !equal(get(k0_69760, NM(83), SITE(101849)), TX(1806))); Value D11_69765 = get(K2_69741, NM(65), SITE(101850)); Value tar5_69766 = (slabs2_69761 ? Value(0.66) : D11_69765);
Value on14_69768 = Value(function(w10930, "on14", 2, {free4_69750, N8_69743}, 2));
if (stony_69744) {
return ({ ({ const Value t162727 = self; ({ const Value t162728[] = {j_69738, Value(S03_69742), k0_69760, throwN_69754, area6_69748, line10_69749, near14_69751, far8_69752, on14_69768}; invoke(t162727, NM(548), SITE(101851), t162728, uint32_t(9)); }); }); (out10_69739); });
}
if (slabs2_69761) {
{
(void)({ const Value t162729[] = {Value((2.2 * num(rate_69762))), Value(0.0), Value(function(w10931, "", 1, {Value(S03_69742), someLane_69756, on14_69768, k0_69760, area6_69748, w_69740, free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162729, uint32_t(3)); });
(void)({ const Value t162730[] = {Value((1.6 * num(rate_69762))), Value(1.0), Value(function(w10932, "", 1, {Value(S03_69742), someLane_69756, on14_69768, area6_69748, w_69740, free4_69750, N8_69743, out10_69739}, 2))}; call(throwN_69754, undefined, t162730, uint32_t(3)); });
}
} else {
{
(void)({ const Value t162731[] = {Value(({ double t162732 = (num(get(K2_69741, NM(460), SITE(101852))) * num(rate_69762)); (t162732 * (truthy(town2_69747) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10933, "", 1, {Value(S03_69742), someLane_69756, on14_69768, area6_69748, w_69740, free4_69750, N8_69743, Value(fresh5_69763), D11_69765, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162731, uint32_t(3)); });
(void)({ const Value t162733[] = {Value((plain12_69764 ? ({ double t162736 = ({ Value t162735 = get(K2_69741, NM(3128), SITE(101853)); (num(t162735) * num(({ const Value t162734[] = {rate_69762, Value(0.2)}; call(G.max3_1913, undefined, t162734, uint32_t(2)); }))); }); (t162736 * (truthy(town2_69747) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10934, "", 1, {Value(S03_69742), on14_69768, w_69740, near14_69751, far8_69752, area6_69748, free4_69750, N8_69743, Value(fresh5_69763), D11_69765, out10_69739}, 2))}; call(throwN_69754, undefined, t162733, uint32_t(3)); });
(void)({ const Value t162737[] = {Value((plain12_69764 ? ({ double t162740 = ({ Value t162739 = get(K2_69741, NM(282), SITE(101854)); (num(t162739) * num(({ const Value t162738[] = {rate_69762, Value(0.3)}; call(G.max3_1913, undefined, t162738, uint32_t(2)); }))); }); (t162740 * (truthy(town2_69747) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10935, "", 1, {Value(S03_69742), someLane_69756, on14_69768, area6_69748, w_69740, Value(fresh5_69763), D11_69765, free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162737, uint32_t(3)); });
(void)({ const Value t162741[] = {Value((plain12_69764 ? (num(get(K2_69741, NM(3129), SITE(101855))) * num(rate_69762)) : 0.0)), Value(3.0), Value(function(w10936, "", 2, {Value(S03_69742), someLane_69756, on14_69768, pit3_69757, D11_69765, w_69740, free4_69750, N8_69743}, 2))}; call(throwN_69754, undefined, t162741, uint32_t(3)); });
double sick_69862 = (truthy(({ const Value t162745 = get(K2_69741, NM(360), SITE(101859)); !truthy(t162745) ? t162745 : Value(less(rate_69762, Value(0.7), 1)); })) ? ({ Value t162744 = get(K2_69741, NM(360), SITE(101856)); (num(t162744) * num((equal(get(self, NM(80), SITE(101858)), TX(527)) ? ({ const Value t162742 = w_69740; ({ const Value t162743[] = {Value((S03_69742 + 25.0)), Value(function(w10938, "", 1, {}, 2))}; invoke(t162742, NM(267), SITE(101857), t162743, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t162746[] = {Value((plain12_69764 ? (sick_69862 * num(rate_69762)) : 0.0)), Value(4.0), Value(function(w10939, "", 1, {Value(S03_69742), far8_69752, near14_69751, someLane_69756, on14_69768, j_69738, pit3_69757, w_69740, free4_69750, N8_69743, self}, 2))}; call(throwN_69754, undefined, t162746, uint32_t(3)); });
double wide4_69863 = (equal(get(self, NM(80), SITE(101860)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t162747[] = {Value((plain12_69764 ? (num(get(K2_69741, NM(155), SITE(101861))) * num(rate_69762)) : 0.0)), Value(5.0), Value(function(w10941, "", 1, {Value(S03_69742), on14_69768, w_69740, far8_69752, near14_69751, j_69738, line10_69749, Value(wide4_69863), free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162747, uint32_t(3)); });
(void)({ const Value t162748[] = {Value((plain12_69764 ? (num(get(K2_69741, NM(615), SITE(101862))) * num(rate_69762)) : 0.0)), Value(6.0), Value(function(w10942, "", 1, {Value(S03_69742), someLane_69756, on14_69768, j_69738, line10_69749, Value(wide4_69863), w_69740, free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162748, uint32_t(3)); });
bool rail4_69864 = less(get(({ const Value t162749 = w_69740; ({ const Value t162750[] = {Value((S03_69742 + 25.0))}; invoke(t162749, NM(661), SITE(101863), t162750, uint32_t(1)); }); }), NM(740), SITE(101864)), Value(0.3), 1);
(void)({ const Value t162751[] = {Value((((plain12_69764 && !truthy(town2_69747)) && !rail4_69864) ? (num(({ const Value t162752 = get(K2_69741, NM(452), SITE(101865)); truthy(t162752) ? t162752 : Value(0.0); })) * num(rate_69762)) : 0.0)), Value(7.0), Value(function(w10943, "", 1, {Value(S03_69742), on14_69768, free4_69750, N8_69743, near14_69751, far8_69752, pit3_69757, self}, 2))}; call(throwN_69754, undefined, t162751, uint32_t(3)); });
}
}
{
bool rail4_69935 = less(get(({ const Value t162753 = w_69740; ({ const Value t162754[] = {Value((S03_69742 + 25.0))}; invoke(t162753, NM(661), SITE(101866), t162754, uint32_t(1)); }); }), NM(740), SITE(101867)), Value(0.3), 1); double dry6_69936 = 1.0;
if (truthy(({ const Value t162756 = ({ const Value t162755 = get(K2_69741, NM(564), SITE(101868)); !truthy(t162755) ? t162755 : Value(plain12_69764); }); !truthy(t162756) ? t162756 : Value(!truthy(town2_69747)); }))) {
(void)({ const Value t162757[] = {Value((({ Value t162758 = get(K2_69741, NM(564), SITE(101869)); (num(t162758) * (0.4 + (num(rate_69762) * 0.5))); }) * (rail4_69935 ? 0.4 : 1.0))), Value(8.0), Value(function(w10944, "", 1, {Value(S03_69742), on14_69768, Value(dry6_69936), free4_69750, N8_69743, near14_69751, far8_69752, pit3_69757, self}, 2))}; call(throwN_69754, undefined, t162757, uint32_t(3)); });
}
}
if (less(({ const Value t162759 = get(K2_69741, NM(2431), SITE(101870)); truthy(t162759) ? t162759 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69941 = Value(function(w10945, "drip2", 4, {Value(S03_69742), pit3_69757, Value(slabs2_69761), self}, 2)); Value much2_69942 = ({ const Value t162760[] = {Value(1.0), Value((0.45 + (num(get(K2_69741, NM(2431), SITE(101871))) * 0.3)))}; call(G.min3_1912, undefined, t162760, uint32_t(2)); });
for (Walk t162761(get(N8_69743, NM(98), SITE(101872))); t162761.next();) { Value i_69950 = t162761.now();
for (Walk t162762(listed({Value(1.0), Value((-1.0))})); t162762.next();) { Value side8_69951 = t162762.now();
{
Value Q6_69952 = ({ const Value t162763 = w_69740; ({ const Value t162764[] = {get(i_69950, NM(103), SITE(101873))}; invoke(t162763, NM(661), SITE(101874), t162764, uint32_t(1)); }); });
{ double l_69953 = 0.0;
for (; ({ double t162767 = l_69953; less(Value(t162767), ({ const Value t162766[] = {Q6_69952, side8_69951}; call(G.lanesOf_300, undefined, t162766, uint32_t(2)); }), 0); }); (l_69953 = (l_69953 + 1.0))) {
{
Value o_69954 = ({ const Value t162768 = self; ({ const Value t162769[] = {get(i_69950, NM(103), SITE(101875)), side8_69951, Value(l_69953)}; invoke(t162768, NM(753), SITE(101876), t162769, uint32_t(3)); }); });
if (!equal(o_69954, null)) {
{ double e_69955 = 0.0;
for (; (e_69955 < 4.0); (e_69955 = (e_69955 + 1.0))) {
{ double p_69956 = 0.0;
for (; (p_69956 < 2.0); (p_69956 = (p_69956 + 1.0))) {
(void)({ const Value t162772[] = {Value(({ Value t162774 = get(i_69950, NM(103), SITE(101877)); (num(t162774) - (num(side8_69951) * ({ double t162773 = (10.4 + (6.6 * e_69955)); (t162773 + (1.5 * p_69956)); }))); })), o_69954, Value((num(much2_69942) * (1.0 - (0.2 * e_69955)))), Value(({ double t162777 = ({ double t162776 = ({ double t162775 = (l_69953 * 8.0); (t162775 + (e_69955 * 2.0)); }); (t162776 + p_69956); }); (t162777 + (less(side8_69951, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69941, undefined, t162772, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t162778(get(N8_69743, NM(1159), SITE(101878))); t162778.next();) { Value i_69957 = t162778.now();
{ double e_69958 = 0.0;
for (; (e_69958 < 5.0); (e_69958 = (e_69958 + 1.0))) {
(void)({ const Value t162780[] = {Value(({ double t162782 = (({ Value t162781 = get(i_69957, NM(103), SITE(101879)); (num(t162781) - num(get(G.STOP_1423, NM(123), SITE(101880)))); }) - 24.0); (t162782 + (6.0 * e_69958)); })), Value(0.0), Value((num(much2_69942) * 0.55)), Value((200.0 + e_69958))}; call(drip2_69941, undefined, t162780, uint32_t(4)); });
} }
}
}
}
for (Walk t162783(({ const Value t162784 = w_69740; ({ const Value t162785[] = {Value((S03_69742 - 90.0)), Value(((S03_69742 + G.CELL8_1903) + 90.0))}; invoke(t162784, NM(663), SITE(101881), t162785, uint32_t(2)); }); })); t162783.next();) { Value t_69959 = t162783.now();
if (equal(get(t_69959, NM(93), SITE(101882)), TX(42))) {
for (Walk t162786(listed({listed({get(t_69959, NM(129), SITE(101883)), Value(1.0)}), listed({get(t_69959, NM(60), SITE(101884)), Value((-1.0))})})); t162786.next();) { const Value t162787 = listOf(t162786.now()); Value X0_69960 = element(t162787, 0.0); Value d_69961 = element(t162787, 1.0);
for (Walk t162788(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162788.next();) { Value u_69962 = t162788.now();
{ Box* e_69963 = box(Value(0.0)); double m3_69964 = 0.0;
for (bool t162789 = false;; t162789 = true) { if (t162789) { e_69963 = box(e_69963->v); (e_69963->v = Value((num(e_69963->v) + 1.0)));
 } if (!less(e_69963->v, Value(7.0), 0)) break;
{
Value h4_69965 = Value(function(w10947, "h4", 1, {X0_69960, Value(reinterpret_cast<uint64_t>(e_69963), 0), u_69962, d_69961, self}, 2)); double l_69966 = (6.0 + (4.0 * num(({ const Value t162790[] = {Value(0.0)}; call(h4_69965, undefined, t162790, uint32_t(1)); })))); Value X_69967 = add(X0_69960, Value((num(d_69961) * ((m3_69964 + (l_69966 / 2.0)) + 0.2)))); Value o_69968 = (less(d_69961, Value(0.0), 1) ? Value(0.0) : ({ const Value t162791 = self; ({ const Value t162792[] = {X_69967, Value((-1.0)), Value(0.0)}; invoke(t162791, NM(753), SITE(101885), t162792, uint32_t(3)); }); }));
(void)(m3_69964 = ({ double t162793 = m3_69964; (t162793 + (l_69966 * (0.8 + (0.14 * num(e_69963->v))))); }));
if ((((equal(o_69968, null) || less(X_69967, Value(S03_69742), 0)) || less(X_69967, Value((S03_69742 + G.CELL8_1903)), 3)) || equal(get(({ const Value t162794 = self; ({ const Value t162795[] = {X_69967}; invoke(t162794, NM(256), SITE(101886), t162795, uint32_t(1)); }); }), NM(83), SITE(101887)), TX(42)))) {
continue;
}
double r4_69969 = (0.24 - (0.012 * num(e_69963->v))); double v_69970 = (less(({ const Value t162796[] = {Value(1.0)}; call(h4_69965, undefined, t162796, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t162797[] = {Value(3.0), X_69967, add(o_69968, u_69962), listed({Value(0.0), Value(0.0), Value(r4_69969), Value((l_69966 * 0.3)), Value((0.05 * v_69970)), Value((l_69966 * 0.24)), Value((r4_69969 * 0.8)), Value((l_69966 * 0.2)), Value(((-0.05) * v_69970)), Value(((-l_69966) * 0.22)), Value((r4_69969 * 0.85)), Value((l_69966 * 0.22)), Value(0.03), Value(((l_69966 * 0.4) * v_69970)), Value((r4_69969 * 0.5)), Value((l_69966 * 0.12))}), made(SHAPE(1491), {Value((0.95 * (1.0 - (num(e_69963->v) / 7.5))))})}; call(pit3_69757, undefined, t162797, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t162798 = self; ({ const Value t162799[] = {j_69738, Value(S03_69742), K2_69741, throwN_69754, on14_69768, line10_69749, someLane_69756}; invoke(t162798, NM(3130), SITE(101888), t162799, uint32_t(7)); }); });
(void)({ const Value t162800 = self; ({ const Value t162801[] = {N8_69743, Value(S03_69742), line10_69749, area6_69748}; invoke(t162800, NM(1043), SITE(101889), t162801, uint32_t(4)); }); });
return out10_69739;
}
// argue 57441
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value t_70188 = c[0]; 
return made(SHAPE(1706), {Value((0.1 + (0.05 * num(({ const Value t163477[] = {Value((num(t_70188) * 5.0))}; call(G.sin4_1932, undefined, t163477, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t163478[] = {Value((num(t_70188) * 8.0))}; call(G.sin4_1932, undefined, t163478, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t163479[] = {Value((num(t_70188) * 6.0))}; call(G.sin4_1932, undefined, t163479, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t163480[] = {Value((num(t_70188) * 4.0))}; call(G.sin4_1932, undefined, t163480, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t163481[] = {Value((num(t_70188) * 7.0))}; call(G.sin4_1932, undefined, t163481, uint32_t(1)); }))))});
}
// doze 57508
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value t_70229 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t163542[] = {Value((num(t_70229) * 1.3))}; call(G.sin4_1932, undefined, t163542, uint32_t(1)); })))))});
}
// pee 57513
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value t_70234 = c[0]; 
return made(SHAPE(1706), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t163547[] = {t_70234, Value(7.0), Value(1.2)}; call(G.tog_1943, undefined, t163547, uint32_t(3)); })))))});
}
// flute 57543
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value t_70252 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t163590[] = {Value((num(t_70252) * 9.0))}; call(G.sin4_1932, undefined, t163590, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t163591[] = {Value((num(t_70252) * 2.0))}; call(G.sin4_1932, undefined, t163591, uint32_t(1)); }))))});
}
// function 58773
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value __70440 = c[0]; Value i_70441 = c[1]; 
double x_70442 = ({ double t163899 = ((-0.56) + ((0.94 * ({ double t163897 = Jmod(num(i_70441), 10.0); (t163897 + (0.5 * double(i32(num(({ const Value t163896[] = {Value((num(i_70441) / 10.0))}; call(G.floor2_1962, undefined, t163896, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t163899 + (0.02 * num(({ const Value t163898[] = {Value(3.0), i_70441}; call(G.hash_268, undefined, t163898, uint32_t(2)); })))); }); double y_70443 = ({ double t163902 = (0.92 - (0.085 * num(({ const Value t163900[] = {Value((num(i_70441) / 10.0))}; call(G.floor2_1962, undefined, t163900, uint32_t(1)); })))); (t163902 + (0.02 * num(({ const Value t163901[] = {Value(4.0), i_70441}; call(G.hash_268, undefined, t163901, uint32_t(2)); })))); }); double r4_70444 = (0.013 + (0.006 * num(({ const Value t163903[] = {Value(8.0), i_70441}; call(G.hash_268, undefined, t163903, uint32_t(2)); }))));
return glue({TX(89), Value((x_70442 - r4_70444)), TX(67), Value(y_70443), TX(72), Value(r4_70444), TX(67), Value(r4_70444), TX(2758), Value((2.0 * r4_70444)), TX(11869), Value(r4_70444), TX(67), Value(r4_70444), TX(2758), Value(((-2.0) * r4_70444)), TX(11870)});
}
// curveTo 59997
Value w11141(const Call& c) { (void)c;     Value c2_70473 = c[0]; Value a2_70474 = c[1]; Value b_70475 = c[2]; Value d_70476 = c[3]; 
return ({ const Value t163945 = c2_70473; ({ Arr* t163946 = array(3); t163946->push(a2_70474); t163946->push(b_70475); spread(t163946, d_70476); const Value t163946r = invoke(t163945, NM(327), SITE(102185), t163946->a, uint32_t(t163946->n)); keep(t163946); t163946r; }); });
}
// function 61294
Value w11166(const Call& c) { (void)c;     Value p_70573 = c[0]; 
return element(p_70573, 0.0);
}
// diner 62337
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70794 = c[0]; Value i_70795 = c[1]; Value B14_70796 = c[2]; Value T6_70797 = c[3]; 
Value P15_70798 = get(T6_70797, NM(892), SITE(102810)); const Value t164828 = K2_70794; needObject(t164828); Value L5_70799 = get(t164828, NM(207), SITE(102811)); Value red_70800 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70801 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70802 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164829 = B14_70796; ({ const Value t164830[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164831[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70798, undefined, t164831, uint32_t(1)); })}; invoke(t164829, NM(120), SITE(102812), t164830, uint32_t(5)); }); });
(void)({ const Value t164832 = B14_70796; ({ const Value t164833[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164834[] = {red_70800}; call(P15_70798, undefined, t164834, uint32_t(1)); }), Value(false)}; invoke(t164832, NM(120), SITE(102813), t164833, uint32_t(6)); }); });
(void)({ const Value t164835 = B14_70796; ({ const Value t164836[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164837[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70798, undefined, t164837, uint32_t(1)); })}; invoke(t164835, NM(120), SITE(102814), t164836, uint32_t(5)); }); });
(void)({ const Value t164838 = B14_70796; ({ const Value t164839[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164840[] = {sky3_70801}; call(P15_70798, undefined, t164840, uint32_t(1)); })}; invoke(t164838, NM(120), SITE(102815), t164839, uint32_t(5)); }); });
(void)({ const Value t164841 = B14_70796; ({ const Value t164842[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164843[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70798, undefined, t164843, uint32_t(1)); }), Value(false)}; invoke(t164841, NM(120), SITE(102816), t164842, uint32_t(6)); }); });
(void)({ const Value t164844 = B14_70796; ({ const Value t164845[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164846[] = {low9_70802}; call(P15_70798, undefined, t164846, uint32_t(1)); }), Value(false)}; invoke(t164844, NM(120), SITE(102817), t164845, uint32_t(6)); }); });
(void)({ const Value t164847 = B14_70796; ({ const Value t164848[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164849[] = {red_70800}; call(P15_70798, undefined, t164849, uint32_t(1)); }), Value(false)}; invoke(t164847, NM(120), SITE(102818), t164848, uint32_t(6)); }); });
(void)({ const Value t164850 = B14_70796; ({ const Value t164851[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164852[] = {red_70800}; call(P15_70798, undefined, t164852, uint32_t(1)); }), Value(false)}; invoke(t164850, NM(120), SITE(102819), t164851, uint32_t(6)); }); });
for (Walk t164853(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164853.next();) { const Value t164854 = listOf(t164853.now()); Value x_70803 = element(t164854, 0.0); Value w_70804 = element(t164854, 1.0); Value k_70805 = element(t164854, 2.0);
(void)({ const Value t164855 = B14_70796; ({ const Value t164856[] = {x_70803, Value(0.62), w_70804, Value(3.05), ({ const Value t164857[] = {({ const Value t164858 = sky3_70801; ({ const Value t164859[] = {Value(function(w11233, "", 1, {k_70805}, 2))}; invoke(t164858, NM(16), SITE(102820), t164859, uint32_t(1)); }); })}; call(P15_70798, undefined, t164857, uint32_t(1)); }), Value(false)}; invoke(t164855, NM(120), SITE(102821), t164856, uint32_t(6)); }); });
}
if (less(get(B14_70796, NM(302), SITE(102822)), Value(6.0), 1)) {
(void)({ const Value t164860 = B14_70796; ({ const Value t164861[] = {({ Arr* t164862 = array(1); spread(t164862, ({ const Value t164863[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2091, undefined, t164863, uint32_t(3)); })); Value{t164862}; }), Value(0.6), Value(0.35)}; invoke(t164860, NM(210), SITE(102823), t164861, uint32_t(3)); }); });
}
(void)({ const Value t164864 = B14_70796; ({ const Value t164865[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164866[] = {K2_70794, T6_70797, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2093, undefined, t164866, uint32_t(3)); })}; invoke(t164864, NM(509), SITE(102824), t164865, uint32_t(2)); }); });
(void)({ const Value t164867 = T6_70797; ({ const Value t164868[] = {B14_70796}; invoke(t164867, NM(647), SITE(102825), t164868, uint32_t(1)); }); });
(void)({ const Value t164869 = B14_70796; ({ const Value t164870[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164871[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70798, undefined, t164871, uint32_t(1)); })}; invoke(t164869, NM(120), SITE(102826), t164870, uint32_t(5)); }); });
(void)({ const Value t164872 = B14_70796; ({ const Value t164873[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164874[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70798, undefined, t164874, uint32_t(1)); })}; invoke(t164872, NM(120), SITE(102827), t164873, uint32_t(5)); }); });
(void)({ const Value t164875 = B14_70796; ({ const Value t164876[] = {({ const Value t164877 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164878[] = {Value(function(w11234, "", 1, {}, 2))}; invoke(t164877, NM(16), SITE(102828), t164878, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70796, NM(302), SITE(102829)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164875, NM(210), SITE(102830), t164876, uint32_t(4)); }); });
(void)({ const Value t164879 = B14_70796; ({ const Value t164880[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164881[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70798, undefined, t164881, uint32_t(1)); })}; invoke(t164879, NM(120), SITE(102831), t164880, uint32_t(5)); }); });
(void)({ const Value t164882[] = {K2_70794, B14_70796, T6_70797, TX(11896), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2090, undefined, t164882, uint32_t(9)); });
(void)({ const Value t164883 = B14_70796; ({ const Value t164884[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70796, NM(302), SITE(102832)))))), Value(1.0), (less(get(L5_70799, NM(65), SITE(102833)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164883, NM(210), SITE(102834), t164884, uint32_t(4)); }); });
if (!truthy(get(T6_70797, NM(656), SITE(102835)))) {
{
double h4_70808 = Jmod(num(({ const Value t164885 = get(get(K2_70794, NM(268), SITE(102836)), NM(174), SITE(102837)); truthy(t164885) ? t164885 : Value(12.0); })), 24.0); double a2_70809 = (((h4_70808 / 12.0) * 2.0) * M_PI); double b_70810 = ((Jmod(h4_70808, 1.0) * 2.0) * M_PI);
(void)({ const Value t164886 = B14_70796; ({ const Value t164887[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164888[] = {red_70800}; call(P15_70798, undefined, t164888, uint32_t(1)); })}; invoke(t164886, NM(349), SITE(102838), t164887, uint32_t(4)); }); });
(void)({ const Value t164889 = B14_70796; ({ const Value t164890[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164891 = K2_70794; ({ const Value t164892[] = {({ const Value t164893 = K2_70794; ({ const Value t164894[] = {({ const Value t164895[] = {G.CREAM4_2086}; call(P15_70798, undefined, t164895, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70799, NM(65), SITE(102839)))))}; invoke(t164893, NM(480), SITE(102840), t164894, uint32_t(3)); }); })}; invoke(t164891, NM(479), SITE(102841), t164892, uint32_t(1)); }); })}; invoke(t164889, NM(349), SITE(102842), t164890, uint32_t(4)); }); });
(void)({ const Value t164896 = B14_70796; ({ const Value t164897[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70809)))), Value((5.1 + (0.24 * std::cos(a2_70809))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70810)))), Value((5.1 + (0.4 * std::cos(b_70810))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164896, NM(210), SITE(102843), t164897, uint32_t(4)); }); });
(void)({ const Value t164898[] = {B14_70796, T6_70797, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2094, undefined, t164898, uint32_t(4)); });
(void)({ const Value t164899 = B14_70796; ({ const Value t164900[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164901[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70798, undefined, t164901, uint32_t(1)); }), Value(false)}; invoke(t164899, NM(120), SITE(102844), t164900, uint32_t(6)); }); });
(void)({ const Value t164902 = B14_70796; ({ const Value t164903[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164904[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70798, undefined, t164904, uint32_t(1)); })}; invoke(t164902, NM(120), SITE(102845), t164903, uint32_t(5)); }); });
(void)({ const Value t164905[] = {K2_70794, B14_70796, T6_70797, TX(11897), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2086}; call(G.say2_2090, undefined, t164905, uint32_t(8)); });
}
}
return undefined;
}
// lone2 62740
Value w11260(const Call& c) { (void)c;     Value B14_70991 = c[0]; Value x_70992 = c[1]; Value y_70993 = c[2]; Value w_70994 = c[3]; Value h4_70995 = c[4]; Value c2_70996 = c[5]; Value o_70997 = c[6]; 
return ({ const Value t165494 = B14_70991; ({ const Value t165495[] = {listed({listed({x_70992, y_70993}), listed({add(x_70992, Value((num(w_70994) / 2.0))), y_70993}), listed({add(x_70992, w_70994), y_70993}), listed({add(x_70992, w_70994), add(y_70993, Value((num(h4_70995) / 2.0)))}), listed({add(x_70992, w_70994), add(y_70993, h4_70995)}), listed({add(x_70992, Value((num(w_70994) / 2.0))), add(y_70993, h4_70995)}), listed({x_70992, add(y_70993, h4_70995)})}), c2_70996, o_70997}; invoke(t165494, NM(509), SITE(103101), t165495, uint32_t(3)); }); });
}
// P15 62941
Value f11269(Value q2_71029, Value mixc18_71026, Value L5_71027) { Globals& G = *now_; 
Value o_71030 = ({ const Value t165527[] = {({ const Value t165528 = L5_71027; ({ const Value t165529[] = {q2_71029}; invoke(t165528, NM(193), SITE(103122), t165529, uint32_t(1)); }); }), get(L5_71027, NM(104), SITE(103123)), Value(0.12)}; call(mixc18_71026, undefined, t165527, uint32_t(3)); });
return (less(get(L5_71027, NM(65), SITE(103125)), Value(0.01), 1) ? ({ const Value t165530[] = {o_71030, ({ const Value t165531[] = {q2_71029}; call(G.lampOn_2105, undefined, t165531, uint32_t(1)); }), Value((0.42 * num(get(L5_71027, NM(65), SITE(103124)))))}; call(mixc18_71026, undefined, t165530, uint32_t(3)); }) : o_71030);
}
Value w11269(const Call& c) { (void)c; const Value mixc18_71026 = c.fn->held_()[0]; const Value L5_71027 = c.fn->held_()[1]; return Value(f11269(c[0], mixc18_71026, L5_71027)); }
// row 63242
Value w11295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_71125 = get(self, NM(1077), SITE(103387));
if (((!truthy(m3_71125) || (less(get(m3_71125, NM(442), SITE(103388)), Value(4.0), 0) && ({ double t165921 = std::fabs(({ Value t165920 = get(m3_71125, NM(103), SITE(103389)); (num(t165920) - num(get(get(self, NM(532), SITE(103390)), NM(103), SITE(103391)))); })); less(Value(t165921), get(G.STOP_1423, NM(428), SITE(103392)), 0); }))) || less(get(m3_71125, NM(442), SITE(103393)), Value(0.8), 0))) {
return TX(2);
}
Value u_71126 = (({ Value t165925 = get(m3_71125, NM(442), SITE(103399)); less(t165925, get(G.STOP_1423, NM(442), SITE(103400)), 1); }) ? get(m3_71125, NM(442), SITE(103394)) : Value(({ Value t165924 = get(m3_71125, NM(442), SITE(103395)); (num(t165924) / Jmax(0.05, num(({ const Value t165922[] = {Value(({ Value t165923 = get(m3_71125, NM(103), SITE(103396)); (num(t165923) - num(get(get(self, NM(532), SITE(103397)), NM(103), SITE(103398)))); }))}; call(G.slip_1428, undefined, t165922, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(532), SITE(103401)), NM(83), SITE(103402)), TX(55)) ? (less(u_71126, Value(11.55), 0) ? TX(1565) : TX(11838)) : (less(u_71126, Value(8.6), 0) ? TX(1391) : (less(u_71126, Value(11.8), 0) ? TX(1565) : (less(u_71126, Value(15.6), 0) ? TX(11838) : TX(392)))));
}
// function 64065
Value w11364(const Call& c) { (void)c;   const Value more8_71400 = c.fn->held_()[0];   
return ({ const Value t167003 = more8_71400; ({ const Value t167004[] = {Value(function(w11365, "", 1, {}, 2))}; invoke(t167003, NM(529), SITE(104442), t167004, uint32_t(1)); }); });
}
// function 70739
Value w11649(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72283 = c.fn->held_()[0]; const Value P15_72285 = c.fn->held_()[1]; const Value z_72284 = c.fn->held_()[2];  Value g_72286 = c[0]; 
return ({ const bool t170969 = less(get(g_72286, NM(174), SITE(107617)), Value(0.0), 3); !t170969 ? Value(t170969) : ({ const Value t170967[] = {g_72286, add(x_72283, P15_72285), z_72284, Value(((num(({ const Value t170968[] = {g_72286}; call(G.width_1758, undefined, t170968, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near4_2230, undefined, t170967, uint32_t(5)); }); });
}
// paraglider 71513
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72977 = c[0]; Value x_72978 = c[1]; Value y_72979 = c[2]; Value m3_72980 = c[3]; Value d_72981 = c[4]; Value o_72982 = c[5]; 
double k_72983 = Jmax(num(m3_72980), 0.55); double R6_72984 = (5.0 * k_72983);
(void)({ const Value t172184 = ({ const Value t172181 = o_72982; ({ const Value t172182[] = {({ Value t172183 = G.HUES_2243; element(t172183, double(i32((num(get(o_72982, NM(1206), SITE(108391))) * 5.0)) | i32(0.0))); })}; invoke(t172181, NM(178), SITE(108392), t172182, uint32_t(1)); }); }); set(c2_72977, NM(27), t172184, SITE(108393)); t172184; });
(void)({ const Value t172185 = get(o_72982, NM(190), SITE(108394)); set(c2_72977, NM(289), t172185, SITE(108395)); t172185; });
(void)({ const double t172186 = 0.6; set(c2_72977, NM(290), Value(t172186), SITE(108396)); t172186; });
(void)({ const Value t172187 = c2_72977; invoke(t172187, NM(119), SITE(108397), nullptr, uint32_t(0)); });
(void)({ const Value t172188 = c2_72977; ({ const Value t172189[] = {Value((num(x_72978) - R6_72984)), Value((num(y_72979) - (5.2 * k_72983)))}; invoke(t172188, NM(326), SITE(108398), t172189, uint32_t(2)); }); });
(void)({ const Value t172190 = c2_72977; ({ const Value t172191[] = {x_72978, Value((num(y_72979) - (10.4 * k_72983))), add(x_72978, Value(R6_72984)), Value((num(y_72979) - (5.2 * k_72983)))}; invoke(t172190, NM(327), SITE(108399), t172191, uint32_t(4)); }); });
(void)({ const Value t172192 = c2_72977; ({ const Value t172193[] = {x_72978, Value((num(y_72979) - (8.4 * k_72983))), Value((num(x_72978) - R6_72984)), Value((num(y_72979) - (5.2 * k_72983)))}; invoke(t172192, NM(327), SITE(108400), t172193, uint32_t(4)); }); });
(void)({ const Value t172194 = c2_72977; invoke(t172194, NM(204), SITE(108401), nullptr, uint32_t(0)); });
(void)({ const Value t172195 = c2_72977; invoke(t172195, NM(119), SITE(108402), nullptr, uint32_t(0)); });
for (Walk t172196(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t172196.next();) { Value e_72985 = t172196.now();
{
(void)({ const Value t172197 = c2_72977; ({ const Value t172198[] = {add(x_72978, Value((num(e_72985) * R6_72984))), Value((num(y_72979) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72985))))) * k_72983)))}; invoke(t172197, NM(326), SITE(108403), t172198, uint32_t(2)); }); });
(void)({ const Value t172199 = c2_72977; ({ const Value t172200[] = {x_72978, y_72979}; invoke(t172199, NM(276), SITE(108404), t172200, uint32_t(2)); }); });
}
}
(void)({ const double t172201 = 0.5; set(c2_72977, NM(30), Value(t172201), SITE(108405)); t172201; });
(void)({ const Value t172202 = c2_72977; invoke(t172202, NM(291), SITE(108406), nullptr, uint32_t(0)); });
(void)({ const double t172203 = 1.0; set(c2_72977, NM(30), Value(t172203), SITE(108407)); t172203; });
(void)({ const Value t172204 = get(o_72982, NM(190), SITE(108408)); set(c2_72977, NM(27), t172204, SITE(108409)); t172204; });
(void)({ const Value t172205 = c2_72977; invoke(t172205, NM(119), SITE(108410), nullptr, uint32_t(0)); });
(void)({ const Value t172206 = c2_72977; ({ const Value t172207[] = {x_72978, Value((num(y_72979) - (0.3 * k_72983))), Value(Jmax(0.6, (0.17 * k_72983))), Value(0.0), Value(G.TAU21_2242)}; invoke(t172206, NM(275), SITE(108411), t172207, uint32_t(5)); }); });
(void)({ const Value t172208 = c2_72977; ({ const Value t172209[] = {Value((num(x_72978) - ((num(d_72981) * 0.1) * k_72983))), add(y_72979, Value((0.25 * k_72983))), Value(Jmax(0.7, (0.28 * k_72983))), Value(Jmax(1.0, (0.42 * k_72983))), Value(0.0), Value(0.0), Value(G.TAU21_2242)}; invoke(t172208, NM(324), SITE(108412), t172209, uint32_t(7)); }); });
(void)({ const Value t172210 = c2_72977; ({ const Value t172211[] = {x_72978, add(y_72979, Value((0.35 * k_72983))), Value(((num(d_72981) * 0.75) * k_72983)), Value(Jmax(0.6, (0.18 * k_72983)))}; invoke(t172210, NM(120), SITE(108413), t172211, uint32_t(4)); }); });
(void)({ const Value t172212 = c2_72977; invoke(t172212, NM(204), SITE(108414), nullptr, uint32_t(0)); });
return undefined;
}
// creeper 72936
Value w11840(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2444;
}
// jack 72951
Value w11855(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2443;
}
// function 72992
Value w11882(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73228 = c.fn->held_()[0]; const Value g_73230 = c.fn->held_()[1];  Value x_73233 = c[0]; Value y_73234 = c[1]; 
(void)(x_73233 = Value((num(x_73233) * num(P15_73228))));
(void)(y_73234 = Value((num(y_73234) * num(P15_73228))));
double i_73235 = std::floor(num(x_73233)); double j_73236 = std::floor(num(y_73234)); double u_73237 = (num(x_73233) - i_73235); double v_73238 = (num(y_73234) - j_73236); double s2_73240 = (((u_73237 * u_73237) * u_73237) * ((u_73237 * ((u_73237 * 6.0) - 15.0)) + 10.0)); double t_73241 = (((v_73238 * v_73238) * v_73238) * ((v_73238 * ((v_73238 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172944[] = {({ const Value t172945[] = {Value(f11883(0.0, 0.0, u_73237, v_73238, j_73236, P15_73228, i_73235, g_73230)), Value(f11883(1.0, 0.0, (u_73237 - 1.0), v_73238, j_73236, P15_73228, i_73235, g_73230)), Value(s2_73240)}; call(G.mix3_265, undefined, t172945, uint32_t(3)); }), ({ const Value t172946[] = {Value(f11883(0.0, 1.0, u_73237, (v_73238 - 1.0), j_73236, P15_73228, i_73235, g_73230)), Value(f11883(1.0, 1.0, (u_73237 - 1.0), (v_73238 - 1.0), j_73236, P15_73228, i_73235, g_73230)), Value(s2_73240)}; call(G.mix3_265, undefined, t172946, uint32_t(3)); }), Value(t_73241)}; call(G.mix3_265, undefined, t172944, uint32_t(3)); });
}
// now2 73761
Value w11946(const Call& c) { (void)c;      
return ({ const Value t173805 = global(NM(218), SITE(109064)); invoke(t173805, NM(219), SITE(109065), nullptr, uint32_t(0)); });
}
// pegboard 78383
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value p_75956 = c[0]; Value t179156 = c[1]; if (t179156.undef()) t179156 = Value(object()); Value s2_75957 = t179156; 
(void)({ const Value t179157 = p_75956; ({ const Value t179158[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12121)}; invoke(t179157, NM(61), SITE(113622), t179158, uint32_t(5)); }); });
if (less(get(p_75956, NM(152), SITE(113623)), Value(40.0), 1)) {
{ double a2_75958 = 0.06;
for (; (a2_75958 < 1.24); (void)(a2_75958 = (a2_75958 + 0.08))) {
{ double b_75959 = 0.06;
for (; (b_75959 < 0.76); (void)(b_75959 = (b_75959 + 0.08))) {
(void)({ const Value t179161 = p_75956; ({ const Value t179162[] = {Value(a2_75958), Value(b_75959), Value(0.012), Value(0.012), TX(12122), Value(0.0)}; invoke(t179161, NM(61), SITE(113624), t179162, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t179163 = G.SPAN_2462; ({ const Value t179164[] = {Value(function(w12258, "", 2, {s2_75957, p_75956}, 2))}; invoke(t179163, NM(21), SITE(113625), t179164, uint32_t(1)); }); });
(void)({ const Value t179165 = p_75956; ({ const Value t179166[] = {TX(12123), TX(12124), TX(1843), Value(0.02)}; invoke(t179165, NM(473), SITE(113626), t179166, uint32_t(4)); }); });
(void)({ const Value t179167 = p_75956; ({ const Value t179168[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2432, Value(0.03)}; invoke(t179167, NM(117), SITE(113627), t179168, uint32_t(3)); }); });
(void)({ const Value t179169 = p_75956; ({ const Value t179170[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4382), Value(0.035)}; invoke(t179169, NM(117), SITE(113628), t179170, uint32_t(3)); }); });
(void)({ const Value t179171 = p_75956; ({ const Value t179172[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2430, Value(0.014)}; invoke(t179171, NM(117), SITE(113629), t179172, uint32_t(3)); }); });
(void)({ const Value t179173 = p_75956; ({ const Value t179174[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4285), Value(0.035)}; invoke(t179173, NM(117), SITE(113630), t179174, uint32_t(3)); }); });
(void)({ const Value t179175 = p_75956; ({ const Value t179176[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2430, Value(0.014)}; invoke(t179175, NM(117), SITE(113631), t179176, uint32_t(3)); }); });
(void)({ const Value t179177 = p_75956; ({ const Value t179178[] = {TX(12125), Value(0.0), G.BLACK6_2435, Value(0.02)}; invoke(t179177, NM(473), SITE(113632), t179178, uint32_t(4)); }); });
(void)({ const Value t179179 = p_75956; ({ const Value t179180[] = {TX(12126), Value(0.0), G.STEEL4_2430, Value(0.018)}; invoke(t179179, NM(473), SITE(113633), t179180, uint32_t(4)); }); });
return undefined;
}
// vinerow 79245
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76348 = c[0]; 
Value leaf4_76350 = Value(array()); Value wood5_76351 = Value(array());
{ double i_76353 = 0.0;
for (; (i_76353 < 3.0); (i_76353 = (i_76353 + 1.0))) {
{
double x_76354 = ({ double t180102 = ((-0.84) + (0.82 * i_76353)); (t180102 + (0.12 * (num(f12386(i_76353, s2_76348)) - 0.5))); });
(void)({ const Value t180103 = wood5_76351; ({ const Value t180104[] = {({ const Value t180105[] = {Value(x_76354), Value(0.0), Value((x_76354 + (0.08 * (num(f12386((5.0 + i_76353), s2_76348)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2535, undefined, t180105, uint32_t(6)); })}; invoke(t180103, NM(2), SITE(114119), t180104, uint32_t(1)); }); });
}
} }
{ double i_76355 = 0.0;
for (; (i_76355 < 17.0); (i_76355 = (i_76355 + 1.0))) {
{
double u_76356 = ((((i_76355 + 0.5) / 17.0) * 2.0) - 1.0); double x_76357 = ((u_76356 * 1.06) + (0.05 * (num(f12386((10.0 + i_76355), s2_76348)) - 0.5))); bool low9_76358 = (Jmod(i_76355, 3.0) == 1.0); double y_76359 = (low9_76358 ? (0.47 + (0.08 * num(f12386((30.0 + i_76355), s2_76348)))) : (0.68 + (0.11 * (num(f12386((30.0 + i_76355), s2_76348)) - 0.5))));
if (less(f12386((50.0 + i_76355), s2_76348), Value(0.09), 0)) {
continue;
}
(void)({ const Value t180107 = leaf4_76350; ({ const Value t180108[] = {({ const Value t180109[] = {Value(({ double t180110 = (num(s2_76348) * 29.0); (t180110 + i_76355); })), Value(x_76357), Value(y_76359), Value((0.095 + (0.035 * num(f12386((70.0 + i_76355), s2_76348))))), Value((low9_76358 ? 0.1 : (0.135 + (0.035 * num(f12386((90.0 + i_76355), s2_76348)))))), Value(13.0), Value(0.42)}; call(G.tuft_2534, undefined, t180109, uint32_t(7)); })}; invoke(t180107, NM(2), SITE(114120), t180108, uint32_t(1)); }); });
}
} }
{ double i_76360 = 0.0;
for (; (i_76360 < 6.0); (i_76360 = (i_76360 + 1.0))) {
{
double x_76361 = ((-1.0) + (2.0 * num(f12386((110.0 + i_76360), s2_76348)))); double t_76362 = (0.88 + (0.12 * num(f12386((120.0 + i_76360), s2_76348)))); double d_76363 = (0.1 * (num(f12386((130.0 + i_76360), s2_76348)) - 0.5));
(void)({ const Value t180112 = leaf4_76350; ({ const Value t180113[] = {listed({listed({Value((x_76361 - 0.022)), Value(0.7)}), listed({Value(((x_76361 + d_76363) - 0.012)), Value(t_76362)}), listed({Value(((x_76361 + d_76363) + 0.03)), Value((t_76362 - 0.03))}), listed({Value((x_76361 + 0.026)), Value(0.7)})}), ({ const Value t180114[] = {Value(({ double t180115 = (num(s2_76348) * 7.0); (t180115 + i_76360); })), Value((x_76361 + (d_76363 * 0.6))), ({ const Value t180116[] = {Value(0.7), Value(t_76362), Value(0.6)}; call(G.mix3_265, undefined, t180116, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2534, undefined, t180114, uint32_t(7)); })}; invoke(t180112, NM(2), SITE(114121), t180113, uint32_t(2)); }); });
}
} }
return made(SHAPE(1877), {({ Arr* t180117 = array(2); spread(t180117, wood5_76351); spread(t180117, leaf4_76350); Value{t180117}; }), wood5_76351});
}
// plume 79738
Value w12399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76407 = c[0]; Value X_76408 = c[1]; Value z_76409 = c[2]; Value v_76410 = c[3]; Value ds_76411 = c[4]; Value much2_76412 = c[5]; Value col_76413 = c[6]; Value dir_76414 = c[7]; Value wide4_76415 = c[8]; Value first4_76416 = c[9]; 
Value rnd5_76417 = get(self, NM(1391), SITE(114158)); double a2_76418 = std::fabs(num(v_76410)); double q2_76419 = (num(({ const Value t180187[] = {Value(((a2_76418 - 2.0) / 13.0))}; call(G.clamp11_2547, undefined, t180187, uint32_t(1)); })) * num(much2_76412)); Value e_76420 = ({ const Value t180190 = ({ const Value t180188 = get(self, NM(3025), SITE(114159)); ({ const Value t180189[] = {add(TX(2594), who3_76407)}; invoke(t180188, NM(75), SITE(114160), t180189, uint32_t(1)); }); }); truthy(t180190) ? t180190 : listed({call(rnd5_76417, undefined, nullptr, uint32_t(0)), call(rnd5_76417, undefined, nullptr, uint32_t(0))}); });
if ((q2_76419 <= 0.0)) {
return undefined;
}
(void)({ const Value t180191 = e_76420; const Value t180192 = Value(0.0); const Value t180193 = element(t180191, t180192); const Value t180194 = add(t180193, Value(((3.2 * num(ds_76411)) * q2_76419))); put(t180191, t180192, t180194); t180194; });
(void)({ const Value t180195 = e_76420; const Value t180196 = Value(1.0); const Value t180197 = element(t180195, t180196); const Value t180198 = add(t180197, Value((((0.42 + (6.0 / Jmax(12.0, a2_76418))) * num(ds_76411)) * q2_76419))); put(t180195, t180196, t180198); t180198; });
(void)({ const Value t180199 = get(self, NM(3025), SITE(114161)); ({ const Value t180200[] = {add(TX(2594), who3_76407), e_76420}; invoke(t180199, NM(76), SITE(114162), t180200, uint32_t(2)); }); });
Value put7_76422 = Value(function(w12401, "put7", 1, {X_76408, dir_76414, rnd5_76417, ds_76411, col_76413, self}, 2));
{ double n3_76426 = f12400(0.0, e_76420, rnd5_76417);
for (; (({ const double t180202 = n3_76426; n3_76426 = (t180202 - 1.0); t180202; }) > 0.0); ) {
(void)({ const Value t180203[] = {made(SHAPE(1879), {add(z_76409, Value(({ double t180204 = ((less(call(rnd5_76417, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76415)); (t180204 * (0.8 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76410) * (0.1 + (0.25 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value(({ double t180206 = (0.5 + (0.9 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))); (t180206 * num(({ const Value t180205[] = {Value((a2_76418 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp11_2547, undefined, t180205, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76418)) * (0.7 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76418)), Value(1.6)})}; call(put7_76422, undefined, t180203, uint32_t(1)); });
} }
if (!truthy(first4_76416)) {
{ double n3_76427 = f12400(1.0, e_76420, rnd5_76417);
for (; (({ const double t180208 = n3_76427; n3_76427 = (t180208 - 1.0); t180208; }) > 0.0); ) {
(void)({ const Value t180209[] = {made(SHAPE(1879), {add(z_76409, Value((((num(call(rnd5_76417, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76415)) * 2.4))), Value((num(v_76410) * (0.12 + (0.2 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76418)), Value((2.0 + (1.2 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))})}; call(put7_76422, undefined, t180209, uint32_t(1)); });
} }
}
return undefined;
}
// tintOf 80668
Value w12446(const Call& c) { (void)c;     Value a2_76748 = c[0]; Value b_76749 = c[1]; Value k_76750 = c[2]; 
double l_76751 = Jpow(({ double t180828 = (0.75 + (0.3963377774 * num(a2_76748))); (t180828 + (0.2158037573 * num(b_76749))); }), 3.0); double m3_76752 = Jpow(({ double t180829 = (0.75 - (0.1055613458 * num(a2_76748))); (t180829 - (0.0638541728 * num(b_76749))); }), 3.0); double s2_76753 = Jpow(({ double t180830 = (0.75 - (0.0894841775 * num(a2_76748))); (t180830 - (1.291485548 * num(b_76749))); }), 3.0); double r4_76754 = Jmax(0.02, (((4.0767416621 * l_76751) - (3.3077115913 * m3_76752)) + (0.2309699292 * s2_76753))); double g_76755 = Jmax(0.02, ((((-1.2684380046) * l_76751) + (2.6097574011 * m3_76752)) - (0.3413193965 * s2_76753))); double c2_76756 = Jmax(0.02, ((((-0.0041960863) * l_76751) - (0.7034186147 * m3_76752)) + (1.707614701 * s2_76753))); double y_76757 = (((0.2126 * r4_76754) + (0.7152 * g_76755)) + (0.0722 * c2_76756));
return listed({Value(Jpow((r4_76754 / y_76757), num(k_76750))), Value(Jpow((g_76755 / y_76757), num(k_76750))), Value(Jpow((c2_76756 / y_76757), num(k_76750)))});
}
// function 88484
Value w12707(const Call& c) { (void)c;   const Value c2_78305 = c.fn->held_()[0]; const double h4_78306 = num(c.fn->held_()[1]); const double full_78307 = num(c.fn->held_()[2]);  Value p_78308 = c[0]; Value e_78309 = c[1]; 
return ({ const Value t184557 = c2_78305; const Value t184558 = element(t184557, (truthy(e_78309) ? TX(257) : TX(258))); ({ const Value t184559[] = {get(p_78308, NM(7), SITE(116903)), Value(({ Value t184560 = get(p_78308, NM(8), SITE(116904)); (num(t184560) - ((h4_78306 * (0.8 + (0.4 * num(get(p_78308, NM(140), SITE(116905)))))) * (0.4 + (0.6 * full_78307)))); }))}; call(t184558, t184557, t184559, uint32_t(2)); }); });
}
// function 88779
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     const Value t184846 = listOf(c[0]); Value k_78457 = element(t184846, 0.0); Value f3_78458 = element(t184846, 1.0); 
return listed({k_78457, (truthy(({ const Value t184848 = G.FLOAT_2794; ({ const Value t184849[] = {k_78457}; invoke(t184848, NM(443), SITE(117078), t184849, uint32_t(1)); }); })) ? f3_78458 : ({ const Value t184847[] = {f3_78458}; call(G.ashore_2795, undefined, t184847, uint32_t(1)); }))});
}
// flagthrower 89306
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78661 = c[0]; Value q2_78662 = c[1]; Value T6_78663 = c[2]; 
if (!truthy(({ const Value t185234[] = {K2_78661}; call(G.out4_2813, undefined, t185234, uint32_t(1)); }))) {
return undefined;
}
double u_78664 = (Jmod(num(get(K2_78661, NM(507), SITE(117331))), 4.2) / 4.2); double up6_78665 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78664 * 1.3)) * M_PI))))); double t_78666 = (num(get(K2_78661, NM(507), SITE(117332))) * 7.0); Value P15_78667 = f419(K2_78661, T6_78663, undefined); double s2_78668 = 0.6;
(void)({ const Value t185235[] = {K2_78661, q2_78662, Value(0.0), made(SHAPE(1913), {TX(1417), Value(1.0), TX(11767), TX(12471)})}; call(G.one6_2816, undefined, t185235, uint32_t(4)); });

(void)({ const Value t185236 = P15_78667; ({ const Value t185237[] = {listed({f12796((-s2_78668), (-s2_78668), t_78666, up6_78665), f12796(s2_78668, (-s2_78668), t_78666, up6_78665), f12796(s2_78668, s2_78668, t_78666, up6_78665), f12796((-s2_78668), s2_78668, t_78666, up6_78665)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t185236, NM(487), SITE(117333), t185237, uint32_t(2)); }); });
(void)({ const Value t185238 = P15_78667; ({ const Value t185239[] = {listed({f12796((-0.13), (-0.4), t_78666, up6_78665), f12796(0.13, (-0.4), t_78666, up6_78665), f12796(0.13, 0.4, t_78666, up6_78665), f12796((-0.13), 0.4, t_78666, up6_78665)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185238, NM(487), SITE(117334), t185239, uint32_t(3)); }); });
(void)({ const Value t185240 = P15_78667; ({ const Value t185241[] = {listed({f12796((-0.4), (-0.13), t_78666, up6_78665), f12796(0.4, (-0.13), t_78666, up6_78665), f12796(0.4, 0.13, t_78666, up6_78665), f12796((-0.4), 0.13, t_78666, up6_78665)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185240, NM(487), SITE(117335), t185241, uint32_t(3)); }); });
{ double e_78672 = 0.0;
for (; (e_78672 < 4.0); (e_78672 = (e_78672 + 1.0))) {
(void)({ const Value t185243[] = {K2_78661, q2_78662, Value((4.0 + e_78672)), made(SHAPE(273), {Value((-1.0))}), Value((e_78672 + 1.0))}; call(G.one6_2816, undefined, t185243, uint32_t(5)); });
} }
return undefined;
}
// bikers 89436
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78743 = c[0]; Value q2_78744 = c[1]; Value T6_78745 = c[2]; 
if (truthy(({ const bool t185381 = !truthy(({ const Value t185379[] = {K2_78743}; call(G.out4_2813, undefined, t185379, uint32_t(1)); })); t185381 ? Value(t185381) : ({ const Value t185380[] = {K2_78743}; call(G.snowy3_2815, undefined, t185380, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78746 = f419(K2_78743, T6_78745, undefined);
{ double e_78747 = 0.0;
for (; (e_78747 < 3.0); (e_78747 = (e_78747 + 1.0))) {
{
double a2_78748 = ((-4.0) + (e_78747 * 2.1));
for (Walk t185383(listed({Value((-0.55)), Value(0.55)})); t185383.next();) { Value b_78749 = t185383.now();
(void)({ const Value t185384 = P15_78746; ({ const Value t185385[] = {add(Value(a2_78748), b_78749), Value(0.37), Value(0.36), null}; invoke(t185384, NM(349), SITE(117419), t185385, uint32_t(4)); }); });
}
(void)({ const Value t185386 = P15_78746; ({ const Value t185387[] = {listed({listed({listed({Value((a2_78748 - 0.55)), Value(0.37)}), listed({Value((a2_78748 - 0.15)), Value(0.85)}), listed({Value((a2_78748 + 0.38)), Value(0.85)}), listed({Value(a2_78748), Value(0.4)}), listed({Value((a2_78748 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78748 + 0.55)), Value(0.37)}), listed({Value((a2_78748 + 0.36)), Value(1.02)}), listed({Value((a2_78748 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78748), Value(0.4)}), listed({Value((a2_78748 - 0.22)), Value(1.0)})})}), ({ Value t185388 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t185388, e_78747); }), Value(1.3)}; invoke(t185386, NM(210), SITE(117420), t185387, uint32_t(3)); }); });
(void)({ const Value t185389[] = {K2_78743, q2_78744, Value((a2_78748 + 0.1)), made(SHAPE(1906), {Value(1.0), Value(1.0), ({ Value t185390 = listed({TX(11695), TX(12481), TX(12462)}); element(t185390, e_78747); }), TX(510)}), Value(e_78747)}; call(G.one6_2816, undefined, t185389, uint32_t(5)); });
}
} }
(void)({ const Value t185391[] = {K2_78743, q2_78744, Value(3.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(1.0), TX(12486)}), Value(5.0)}; call(G.one6_2816, undefined, t185391, uint32_t(5)); });
return undefined;
}
// skischool 89485
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78773 = c[0]; Value q2_78774 = c[1]; Value T6_78775 = c[2]; 
if ((!truthy(({ const Value t185456[] = {K2_78773}; call(G.snowy3_2815, undefined, t185456, uint32_t(1)); })) || !truthy(({ const Value t185457[] = {K2_78773}; call(G.out4_2813, undefined, t185457, uint32_t(1)); })))) {
return undefined;
}
Value g_78776 = ({ const Value t185458[] = {K2_78773, Value(16.0), Value(0.7), Value((num(({ const Value t185459 = T6_78775; ({ const Value t185460[] = {Value(1.0)}; invoke(t185459, NM(61), SITE(117472), t185460, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185458, uint32_t(4)); });
{ double e_78777 = 0.0;
for (; (e_78777 < 7.0); (e_78777 = (e_78777 + 1.0))) {
{
double X_78778 = ({ Value t185464 = ({ Value t185462 = get(q2_78774, NM(103), SITE(117473)); add(t185462, get(g_78776, NM(7), SITE(117474))); }); (num(t185464) - (({ Value t185463 = get(g_78776, NM(370), SITE(117475)); (num(t185463) * e_78777); }) * 1.5)); }); const Value t185467 = listOf(({ const Value t185465 = T6_78775; ({ const Value t185466[] = {Value(X_78778)}; invoke(t185465, NM(81), SITE(117476), t185466, uint32_t(1)); }); })); Value x_78779 = element(t185467, 0.0); Value y_78780 = element(t185467, 1.0); const Value t185468 = K2_78773; needObject(t185468); Value c2_78781 = get(t185468, NM(186), SITE(117477));
(void)({ const Value t185469 = c2_78781; invoke(t185469, NM(119), SITE(117478), nullptr, uint32_t(0)); });
(void)({ const Value t185470 = c2_78781; ({ const Value t185471[] = {Value((num(x_78779) - (0.6 * num(get(T6_78775, NM(302), SITE(117479)))))), y_78780}; invoke(t185470, NM(326), SITE(117480), t185471, uint32_t(2)); }); });
(void)({ const Value t185472 = c2_78781; ({ const Value t185473[] = {add(x_78779, Value((0.65 * num(get(T6_78775, NM(302), SITE(117481)))))), y_78780}; invoke(t185472, NM(276), SITE(117482), t185473, uint32_t(2)); }); });
(void)({ const Value t185476 = ({ const Value t185474 = T6_78775; ({ const Value t185475[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t185474, NM(204), SITE(117483), t185475, uint32_t(1)); }); }); set(c2_78781, NM(289), t185476, SITE(117484)); t185476; });
(void)({ const double t185477 = 1.4; set(c2_78781, NM(290), Value(t185477), SITE(117485)); t185477; });
(void)({ const Value t185478 = c2_78781; invoke(t185478, NM(291), SITE(117486), nullptr, uint32_t(0)); });
(void)({ const Value t185479 = K2_78773; ({ const Value t185480[] = {Value(X_78778), get(q2_78774, NM(522), SITE(117487)), (truthy(e_78777) ? ({ Obj* t185481 = object(7); copyInto(t185481, ({ const Value t185482 = K2_78773; ({ const Value t185483[] = {({ Value t185484 = get(q2_78774, NM(532), SITE(117488)); add(t185484, Value(e_78777)); })}; invoke(t185482, NM(578), SITE(117489), t185483, uint32_t(1)); }); })); t185481->put(NM(152), Value(0.6)); t185481->put(NM(297), Value(1.0)); t185481->put(NM(597), ({ Value t185485 = listed({TX(12480), TX(12481), TX(12489)}); element(t185485, Jmod(e_78777, 3.0)); })); t185481->put(NM(588), TX(12490)); t185481->put(NM(370), get(g_78776, NM(370), SITE(117490))); t185481->put(NM(361), TX(1417)); Value{t185481}; }) : ({ Obj* t185486 = object(5); copyInto(t185486, ({ const Value t185487 = K2_78773; ({ const Value t185488[] = {get(q2_78774, NM(532), SITE(117491))}; invoke(t185487, NM(578), SITE(117492), t185488, uint32_t(1)); }); })); t185486->put(NM(588), TX(12491)); t185486->put(NM(370), get(g_78776, NM(370), SITE(117493))); t185486->put(NM(297), Value(3.0)); t185486->put(NM(597), TX(12491)); Value{t185486}; }))}; invoke(t185479, NM(579), SITE(117494), t185480, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 89606
Value w12830(const Call& c) { (void)c;     Value r4_78826 = c[0]; Value d_78827 = c[1]; Value H7_78828 = c[2]; 
return (less(r4_78826, Value(0.45), 0) ? listed({TX(499), Value(12.0), Value(24.0)}) : (less(r4_78826, Value(0.58), 0) ? listed({TX(1985), Value(12.0), Value(22.0)}) : (less(r4_78826, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// many 90062
Value w12874(const Call& c) { (void)c;     Value l_78983 = c[0]; 
return ({ const Value t185935 = global(NM(50), SITE(117765)); ({ const Value t185936[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78983})}; invoke(t185935, NM(55), SITE(117766), t185936, uint32_t(2)); }); });
}
// function 91813
Value w13029(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79857 = c.fn->held_()[0]; const Value off3_79856 = c.fn->held_()[1]; const Value b_79853 = c.fn->held_()[2]; const double on14_79855 = num(c.fn->held_()[3]);  Value q2_79860 = c[0]; Value i_79861 = c[1]; 
return ({ const Value t188524[] = {({ const Value t188525[] = {q2_79860, element(dry6_79857, i_79861), ({ const Value t188526[] = {off3_79856}; call(G.clamp4_264, undefined, t188526, uint32_t(1)); })}; call(G.mix3_265, undefined, t188525, uint32_t(3)); }), element(b_79853, i_79861), Value(on14_79855)}; call(G.mix3_265, undefined, t188524, uint32_t(3)); });
}
// mesa2 91833
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79895 = c[0]; Value X_79896 = c[1]; Value z_79897 = c[2]; 
return ({ const Value t188546[] = {({ Value t188549 = ({ const Value t188547[] = {sd_79895, Value((1760.0 + double(i32((num(z_79897) / 700.0)) | i32(0.0)))), Value((num(X_79896) / ((num(z_79897) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t188547, uint32_t(3)); }); add(t188549, Value((0.1 * num(({ const Value t188548[] = {sd_79895, Value(1761.0), Value((num(X_79896) / ((num(z_79897) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t188548, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t188546, uint32_t(3)); });
}
// function 94343
Value w13216(const Call& c) { (void)c;   const Value K2_80702 = c.fn->held_()[0]; const Value i_80703 = c.fn->held_()[1];  Value X_80709 = c[0]; 
return ({ const Value t190163 = get(K2_80702, NM(104), SITE(120289)); ({ const Value t190164[] = {X_80709, Value((num(get(i_80703, NM(522), SITE(120290))) - 1.0))}; invoke(t190163, NM(81), SITE(120291), t190164, uint32_t(2)); }); });
}
// function 94848
Value w13260(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80987 = c.fn->held_()[0]; const Value T6_80989 = c.fn->held_()[1]; const Value i_80988 = c.fn->held_()[2];   
Value P15_80990 = ({ const Value t191018[] = {K2_80987, T6_80989}; call(G.kit3_3002, undefined, t191018, uint32_t(2)); }); Value q2_80991 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t191019 = P15_80990; ({ const Value t191020[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80991}; invoke(t191019, NM(487), SITE(120822), t191020, uint32_t(2)); }); });
(void)({ const Value t191021 = P15_80990; ({ const Value t191022[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t191021, NM(215), SITE(120823), t191022, uint32_t(2)); }); });
(void)({ const Value t191023 = P15_80990; ({ const Value t191024[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t191025 = K2_80987; ({ const Value t191026[] = {({ const Value t191027 = K2_80987; ({ const Value t191028[] = {({ const Value t191029 = get(K2_80987, NM(207), SITE(120824)); ({ const Value t191030[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t191029, NM(193), SITE(120825), t191030, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t191031 = get(K2_80987, NM(207), SITE(120826)); ({ const Value t191032[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t191031, NM(220), SITE(120827), t191032, uint32_t(4)); }); }))))}; invoke(t191027, NM(480), SITE(120828), t191028, uint32_t(3)); }); })}; invoke(t191025, NM(479), SITE(120829), t191026, uint32_t(1)); }); })}; invoke(t191023, NM(487), SITE(120830), t191024, uint32_t(2)); }); });
(void)({ const Value t191033 = P15_80990; ({ const Value t191034[] = {({ const Value t191035 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t191036[] = {Value(function(w13261, "", 1, {}, 2))}; invoke(t191035, NM(16), SITE(120831), t191036, uint32_t(1)); }); }), q2_80991, Value(1.2)}; invoke(t191033, NM(210), SITE(120832), t191034, uint32_t(3)); }); });
(void)({ const Value t191037 = P15_80990; ({ const Value t191038[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80991}; invoke(t191037, NM(488), SITE(120833), t191038, uint32_t(5)); }); });
(void)({ const Value t191039 = P15_80990; ({ const Value t191040[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80990, NM(190), SITE(120834)), Value(1.0)}; invoke(t191039, NM(210), SITE(120835), t191040, uint32_t(3)); }); });
(void)({ const Value t191041 = P15_80990; ({ const Value t191042[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191041, NM(133), SITE(120836), t191042, uint32_t(4)); }); });
{
double u_80994 = (Jmod(num(get(K2_80987, NM(507), SITE(120837))), 5.0) / 5.0); double v_80995 = Jpow(Jmax(0.0, std::cos((u_80994 * G.TAU7_1029))), 10.0);
(void)({ const Value t191043 = P15_80990; ({ const Value t191044[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80995) + 1.0)), ((u_80994 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80995))}; invoke(t191043, NM(498), SITE(120838), t191044, uint32_t(5)); }); });
}
(void)({ const Value t191045 = P15_80990; ({ const Value t191046[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80991, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t191045, NM(282), SITE(120839), t191046, uint32_t(8)); }); });
(void)({ const Value t191047 = P15_80990; ({ const Value t191048[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80988, NM(516), SITE(120840))}; invoke(t191047, NM(495), SITE(120841), t191048, uint32_t(9)); }); });
(void)({ const Value t191049 = P15_80990; ({ const Value t191050[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80990, NM(190), SITE(120842)), Value(1.2)}; invoke(t191049, NM(210), SITE(120843), t191050, uint32_t(3)); }); });
double s2_80992 = (0.3 * std::sin((num(get(K2_80987, NM(507), SITE(120844))) * 1.4)));
(void)({ const Value t191051 = P15_80990; ({ const Value t191052[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80992))}), listed({Value(19.0), Value((7.4 + s2_80992))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t191051, NM(487), SITE(120845), t191052, uint32_t(2)); }); });
(void)({ const Value t191053[] = {P15_80990, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_3017, undefined, t191053, uint32_t(4)); });
return undefined;
}
// function 95127
Value w13289(const Call& c) { (void)c;     Value a2_81172 = c[0]; 
return listed({listed({a2_81172, Value(0.0)}), listed({a2_81172, Value(11.0)})});
}
// flock 95313
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81318 = c[0]; Value q2_81319 = c[1]; Value k_81320 = c[2]; Value n3_81321 = c[3]; Value wide4_81322 = c[4]; Value t191868 = c[5]; if (t191868.undef()) t191868 = Value(object()); Value o_81323 = t191868; 
{ Box* e_81324 = box(Value(0.0));
for (bool t191869 = false;; t191869 = true) { if (t191869) { e_81324 = box(e_81324->v); (e_81324->v = Value((num(e_81324->v) + 1.0)));
 } if (!less(e_81324->v, n3_81321, 0)) break;
{
double t_81326 = ({ double t191871 = ({ Value t191870 = get(K2_81318, NM(507), SITE(121349)); (num(t191870) * (0.1 + (0.06 * num(f13320(1.0, q2_81319, e_81324))))); }); (t191871 + (num(f13320(2.0, q2_81319, e_81324)) * 9.0)); });
(void)({ const Value t191872 = K2_81318; ({ const Value t191873[] = {(truthy(({ const Value t191874 = get(o_81323, NM(177), SITE(121351)); !truthy(t191874) ? t191874 : e_81324->v; })) ? get(o_81323, NM(177), SITE(121350)) : k_81320), ({ Value t191876 = get(q2_81319, NM(103), SITE(121352)); add(t191876, Value(((((num(({ Value t191875 = add(e_81324->v, Value(0.5)); add(t191875, Value((0.6 * (num(f13320(3.0, q2_81319, e_81324)) - 0.5)))); })) / num(n3_81321)) - 0.5) * 2.0) * num(wide4_81322)))); }), get(q2_81319, NM(522), SITE(121353)), made(SHAPE(1962), {Value((less(f13320(4.0, q2_81319, e_81324), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_81323, NM(757), SITE(121354))) ? Value(0.0) : ({ const Value t191877[] = {Value(std::sin(t_81326)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191877, uint32_t(3)); })), ({ double t191879 = ({ Value t191878 = get(K2_81318, NM(507), SITE(121355)); (num(t191878) * num(add(Value(1.0), f13320(5.0, q2_81319, e_81324)))); }); add(Value(t191879), e_81324->v); }), ({ Value t191883 = ({ const Value t191880 = get(o_81323, NM(1047), SITE(121356)); truthy(t191880) ? t191880 : listed({TX(517)}); }); element(t191883, double(i32(({ Value t191882 = f13320(6.0, q2_81319, e_81324); (num(t191882) * num(lengthOf(({ const Value t191881 = get(o_81323, NM(1047), SITE(121357)); truthy(t191881) ? t191881 : listed({Value(1.0)}); }), SITE(121358)))); })) | i32(0.0))); }), get(o_81323, NM(1002), SITE(121359)), Value(({ Value t191885 = ({ const Value t191884 = get(o_81323, NM(152), SITE(121360)); truthy(t191884) ? t191884 : Value(1.0); }); (num(t191885) * (0.88 + (0.2 * num(f13320(7.0, q2_81319, e_81324))))); })), TX(12877), get(o_81323, NM(1071), SITE(121361))})}; invoke(t191872, NM(1161), SITE(121362), t191873, uint32_t(4)); }); });
}
} }
return undefined;
}
// digteam 96236
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81883 = c[0]; Value q2_81884 = c[1]; Value T6_81885 = c[2]; 
Value P15_81886 = f419(K2_81883, T6_81885, undefined);
(void)({ const Value t193256 = P15_81886; ({ const Value t193257[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t193256, NM(487), SITE(122214), t193257, uint32_t(2)); }); });
(void)({ const Value t193258 = P15_81886; ({ const Value t193259[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81885, NM(302), SITE(122215))))))}; invoke(t193258, NM(210), SITE(122216), t193259, uint32_t(3)); }); });
(void)({ const Value t193260 = P15_81886; ({ const Value t193261[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t193260, NM(490), SITE(122217), t193261, uint32_t(5)); }); });
(void)({ const Value t193262[] = {P15_81886, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3035, undefined, t193262, uint32_t(5)); });
(void)({ const Value t193263[] = {K2_81883, q2_81884, Value((-2.4)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t193263, uint32_t(4)); });
(void)({ const Value t193264[] = {K2_81883, q2_81884, Value(2.8), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t193264, uint32_t(5)); });
(void)({ const Value t193265[] = {K2_81883, q2_81884, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t193265, uint32_t(5)); });
return undefined;
}
// sh4 96600
Value f13471(Value q2_82205, double al_82206, Value K2_82152, Value i_82153, Value L5_82160, Value d_82159) { if (missing(al_82206)) al_82206 = 1.0; 
return ({ const Value t194074 = K2_82152; ({ const Value t194075[] = {({ const Value t194076 = K2_82152; ({ const Value t194077[] = {({ const Value t194078 = K2_82152; ({ const Value t194079[] = {({ const Value t194080 = K2_82152; ({ const Value t194081[] = {get(i_82153, NM(522), SITE(122730)), ({ const Value t194082 = L5_82160; ({ const Value t194083[] = {q2_82205}; invoke(t194082, NM(193), SITE(122731), t194083, uint32_t(1)); }); })}; invoke(t194080, NM(372), SITE(122732), t194081, uint32_t(2)); }); }), get(L5_82160, NM(104), SITE(122733)), Value(0.1)}; invoke(t194078, NM(480), SITE(122734), t194079, uint32_t(3)); }); }), q2_82205, Value((0.35 + (0.65 * num(d_82159))))}; invoke(t194076, NM(480), SITE(122735), t194077, uint32_t(3)); }); }), Value(al_82206)}; invoke(t194074, NM(479), SITE(122736), t194075, uint32_t(2)); }); });
}
// spot 98069
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82832 = c[0]; Value X_82833 = c[1]; Value z_82834 = c[2]; Value t195291 = c[3]; if (t195291.undef()) t195291 = get(K2_82832, NM(190), SITE(123342)); Value ink2_82835 = t195291; Value t195292 = c[4]; if (t195292.undef()) t195292 = Value(1.0); Value dir_82836 = t195292; Value y_82837 = c[5]; 
return ({ const Value t195293[] = {K2_82832, ({ const Value t195294 = K2_82832; ({ const Value t195295[] = {X_82833, z_82834}; invoke(t195294, NM(523), SITE(123343), t195295, uint32_t(2)); }); }), ({ const Value t195297 = y_82837; !t195297.none() ? t195297 : ({ const Value t195296[] = {K2_82832, X_82833, z_82834}; call(G.floor5_3114, undefined, t195296, uint32_t(3)); }); }), Value(({ Value t195298 = get(K2_82832, NM(116), SITE(123344)); (num(t195298) / num(add(z_82834, get(K2_82832, NM(517), SITE(123345))))); })), ink2_82835, dir_82836}; call(G.pen4_2849, undefined, t195293, uint32_t(6)); });
}
// springboks 98492
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83077 = c[0]; Value q2_83078 = c[1]; Value T6_83079 = c[2]; 
Value n3_83080 = ({ const Value t195662[] = {T6_83079, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3122, undefined, t195662, uint32_t(4)); });
(void)f3002(K2_83077, q2_83078, T6_83079, TX(13043), n3_83080, 28.0, undefined);
double t_83081 = Jmod(num(({ double t195665 = (num(get(K2_83077, NM(507), SITE(123551))) * 0.045); add(Value(t195665), ({ const Value t195663 = T6_83079; ({ const Value t195664[] = {Value(3.0)}; invoke(t195663, NM(61), SITE(123552), t195664, uint32_t(1)); }); })); })), 1.0);
if ((t_83081 < 0.3)) {
{ double j_83082 = 0.0;
for (; (j_83082 < 3.0); (j_83082 = (j_83082 + 1.0))) {
{
double d_83083 = (less(({ const Value t195667 = T6_83079; ({ const Value t195668[] = {Value(4.0)}; invoke(t195667, NM(61), SITE(123553), t195668, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_83084 = (((t_83081 / 0.3) * 60.0) + (j_83082 * (-3.6))); double h4_83085 = std::fabs(std::sin(({ double t195669 = (num(get(K2_83077, NM(507), SITE(123554))) * 3.6); (t195669 + j_83082); })));
if (((a2_83084 > 0.0) && (a2_83084 < 52.0))) {
(void)({ const Value t195670 = K2_83077; ({ const Value t195671[] = {TX(13043), add(get(q2_83078, NM(103), SITE(123555)), Value((d_83083 * (a2_83084 - 26.0)))), Value((num(get(q2_83078, NM(522), SITE(123556))) - 1.0)), made(SHAPE(2041), {Value(d_83083), Value((1.5 * h4_83085)), ({ 0.0; undefined; })})}; invoke(t195670, NM(1161), SITE(123557), t195671, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// nguni 98630
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83200 = c[0]; Value q2_83201 = c[1]; Value T6_83202 = c[2]; 
(void)({ Value t196015 = ({ const Value t196014[] = {T6_83202, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3122, undefined, t196014, uint32_t(4)); }); f3002(K2_83200, q2_83201, T6_83202, TX(1614), t196015, 22.0, made(SHAPE(2020), {Value(function(w13686, "each", 2, {}, 2))})); });
if (less(({ const Value t196016 = T6_83202; ({ const Value t196017[] = {Value(5.0)}; invoke(t196016, NM(61), SITE(123775), t196017, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196018[] = {K2_83200, ({ const Value t196019[] = {K2_83200, get(q2_83201, NM(532), SITE(123776)), Value((-0.6))}; call(G.day10_3104, undefined, t196019, uint32_t(3)); }), Value(function(w13687, "", 0, {K2_83200, q2_83201}, 2))}; call(G.show_3106, undefined, t196018, uint32_t(3)); });
}
return undefined;
}
// each 98631
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value j_83203 = c[0]; Value r4_83204 = c[1]; 
return made(SHAPE(2048), {Value((less(({ const Value t196021[] = {Value(12.0)}; call(r4_83204, undefined, t196021, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t196020[] = {Value(13.0)}; call(r4_83204, undefined, t196020, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t196024 = G.COATS4_3137; element(t196024, double(i32(({ Value t196023 = ({ const Value t196022[] = {Value(14.0)}; call(r4_83204, undefined, t196022, uint32_t(1)); }); (num(t196023) * num(lengthOf(G.COATS4_3137, SITE(123777)))); })) | i32(0.0))); })});
}
// dome3 99554
Value f13788(double x_83797, double y_83798, double r4_83799, Value P15_83790, Value g_83792) { 
Value l_83800 = Value(array());
{ double e_83801 = 0.0;
for (; (e_83801 <= 12.0); (e_83801 = (e_83801 + 1.0))) {
{
double a2_83802 = (M_PI * (1.0 - (e_83801 / 12.0)));
(void)({ const Value t197981 = l_83800; ({ const Value t197982[] = {listed({Value((x_83797 + ((std::cos(a2_83802) * r4_83799) * (1.0 + ((0.12 * std::sin((a2_83802 * 2.0))) * Jsign(std::cos(a2_83802))))))), Value(((y_83798 + ((std::sin(a2_83802) * r4_83799) * 1.1)) + ((e_83801 == 6.0) ? (r4_83799 * 0.3) : 0.0)))})}; invoke(t197981, NM(2), SITE(125122), t197982, uint32_t(1)); }); });
}
} }
(void)({ const Value t197983 = P15_83790; ({ const Value t197984[] = {l_83800, g_83792}; invoke(t197983, NM(487), SITE(125123), t197984, uint32_t(2)); }); });
return undefined;
}
// r4 100063
Value f13809(double n3_83927, Value i_83917) { Globals& G = *now_; 
return ({ const Value t198453[] = {get(i_83917, NM(516), SITE(125407)), Value(n3_83927)}; call(G.hash_268, undefined, t198453, uint32_t(2)); });
}
// boat 101998
Value w14008(const Call& c) { (void)c;     Value K2_84708 = c[0]; Value P15_84709 = c[1]; Value a2_84710 = c[2]; Value len3_84711 = c[3]; Value q2_84712 = c[4]; Value t200179 = c[5]; if (t200179.undef()) t200179 = Value(object()); Value o_84713 = t200179; 
Value h4_84714 = ({ const Value t200180 = get(o_84713, NM(227), SITE(126348)); truthy(t200180) ? t200180 : Value(0.5); });
(void)({ const Value t200181 = P15_84709; ({ const Value t200182[] = {listed({listed({Value((num(a2_84710) - (num(len3_84711) / 2.0))), Value((num(h4_84714) * 1.5))}), listed({Value((num(a2_84710) - (num(len3_84711) * 0.38))), Value((-0.05)), a2_84710, Value((-0.1))}), listed({add(a2_84710, Value((num(len3_84711) * 0.38))), Value((-0.05)), add(a2_84710, Value((num(len3_84711) / 2.0))), Value((num(h4_84714) * 1.7))}), listed({add(a2_84710, Value((num(len3_84711) * 0.36))), Value((num(h4_84714) * 0.75)), a2_84710, Value((num(h4_84714) * 0.7))}), listed({Value((num(a2_84710) - (num(len3_84711) * 0.36))), Value((num(h4_84714) * 0.7)), Value((num(a2_84710) - (num(len3_84711) / 2.0))), Value((num(h4_84714) * 1.5))})}), q2_84712}; invoke(t200181, NM(722), SITE(126349), t200182, uint32_t(2)); }); });
return undefined;
}
// longhouses 102173
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84853 = c[0]; Value i_84854 = c[1]; Value T6_84855 = c[2]; 
const Value t200549 = T6_84855; needObject(t200549); Value r4_84856 = get(t200549, NM(61), SITE(126585)); Value P15_84857 = ({ const Value t200550[] = {K2_84853, get(T6_84855, NM(481), SITE(126586)), add(get(T6_84855, NM(8), SITE(126587)), Value(1.0)), get(T6_84855, NM(302), SITE(126588)), get(T6_84855, NM(49), SITE(126589))}; call(G.pen5_3198, undefined, t200550, uint32_t(5)); }); double n3_84858 = (2.0 + double(i32((num(({ const Value t200551[] = {Value(1.0)}; call(r4_84856, undefined, t200551, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200552 = 0.9; set(get(K2_84853, NM(186), SITE(126590)), NM(290), Value(t200552), SITE(126591)); t200552; });
{ double j_84859 = 0.0;
for (; (j_84859 < n3_84858); (j_84859 = (j_84859 + 1.0))) {
{
double a2_84860 = ({ double t200555 = ((j_84859 - (n3_84858 / 2.0)) * 17.0); (t200555 + (5.0 * num(({ const Value t200554[] = {Value((4.0 + j_84859))}; call(r4_84856, undefined, t200554, uint32_t(1)); })))); }); double w_84861 = (9.0 + (4.0 * num(({ const Value t200556[] = {Value((8.0 + j_84859))}; call(r4_84856, undefined, t200556, uint32_t(1)); })))); double up6_84862 = 1.7; double y_84863 = (1.5 * double(i32(j_84859) & i32(1.0))); Value wood5_84864 = ({ const Value t200557 = T6_84855; ({ const Value t200558[] = {({ Value t200560 = G.TEAK_3245; element(t200560, double(i32((num(({ const Value t200559[] = {Value((12.0 + j_84859))}; call(r4_84856, undefined, t200559, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200557, NM(484), SITE(126592), t200558, uint32_t(1)); }); }); Value l_84865 = Value(array());
{ double e_84866 = 0.0;
for (; (e_84866 <= 5.0); (e_84866 = (e_84866 + 1.0))) {
(void)({ const Value t200562 = l_84865; ({ const Value t200563[] = {listed({listed({Value((a2_84860 + ((w_84861 * e_84866) / 5.0))), Value((y_84863 - 1.0))}), listed({Value((a2_84860 + ((w_84861 * e_84866) / 5.0))), Value((y_84863 + up6_84862))})})}; invoke(t200562, NM(2), SITE(126593), t200563, uint32_t(1)); }); });
} }
(void)({ const Value t200564 = P15_84857; ({ const Value t200565[] = {l_84865, ({ const Value t200566 = T6_84855; ({ const Value t200567[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t200566, NM(484), SITE(126594), t200567, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84855, NM(302), SITE(126595))))))}; invoke(t200564, NM(210), SITE(126596), t200565, uint32_t(3)); }); });
(void)({ const Value t200568 = P15_84857; ({ const Value t200569[] = {Value(a2_84860), Value((y_84863 + up6_84862)), Value(w_84861), Value(2.1), wood5_84864}; invoke(t200568, NM(488), SITE(126597), t200569, uint32_t(5)); }); });
(void)({ const Value t200570 = P15_84857; ({ const Value t200571[] = {Value((a2_84860 + (w_84861 * 0.4))), Value((y_84863 + up6_84862)), Value(0.9), Value(1.7), ({ const Value t200572[] = {K2_84853, ({ const Value t200573[] = {Value((16.0 + j_84859))}; call(r4_84856, undefined, t200573, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200572, uint32_t(3)); })}; invoke(t200570, NM(488), SITE(126598), t200571, uint32_t(5)); }); });
(void)({ const Value t200574 = P15_84857; ({ const Value t200575[] = {listed({listed({Value((a2_84860 - 1.5)), Value(((y_84863 + up6_84862) + 1.3))}), listed({Value((a2_84860 + 1.1)), Value(((y_84863 + up6_84862) + 4.9))}), listed({Value(((a2_84860 + w_84861) - 1.1)), Value(((y_84863 + up6_84862) + 4.9))}), listed({Value(((a2_84860 + w_84861) + 1.5)), Value(((y_84863 + up6_84862) + 1.3))})}), ({ const Value t200576 = T6_84855; ({ const Value t200577[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t200576, NM(484), SITE(126599), t200577, uint32_t(1)); }); })}; invoke(t200574, NM(487), SITE(126600), t200575, uint32_t(2)); }); });
if (less(get(T6_84855, NM(302), SITE(126601)), Value(2.2), 1)) {
(void)({ const Value t200578 = P15_84857; ({ const Value t200579[] = {({ const Value t200580 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t200581[] = {Value(function(w14023, "", 1, {Value(a2_84860), Value(w_84861), Value(y_84863), Value(up6_84862)}, 2))}; invoke(t200580, NM(16), SITE(126602), t200581, uint32_t(1)); }); }), ({ const Value t200582 = K2_84853; ({ const Value t200583[] = {G.BLACK12_3190, Value(0.16)}; invoke(t200582, NM(479), SITE(126603), t200583, uint32_t(2)); }); }), Value(0.6)}; invoke(t200578, NM(210), SITE(126604), t200579, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 102402
Value w14037(const Call& c) { (void)c;     Value q2_85030 = c[0]; 
return Value((truthy(({ const Value t201186 = get(q2_85030, NM(342), SITE(127000)); truthy(t201186) ? t201186 : get(q2_85030, NM(674), SITE(127001)); })) ? 1.0 : 0.0));
}
// sail2 102462
Value f14040(double a2_85074, double h4_85075, double w_85076, Value P15_85072, Value T6_85061, double m3_85071, Value css12_85064) { Globals& G = *now_; 
(void)({ const Value t201300 = P15_85072; ({ const Value t201301[] = {listed({listed({Value((a2_85074 - (w_85076 * 0.5))), Value(4.0)}), listed({Value((a2_85074 - (w_85076 * 0.62))), Value((h4_85075 * 0.6)), Value((a2_85074 - (w_85076 * 0.3))), Value(h4_85075)}), listed({Value((a2_85074 + (w_85076 * 0.2))), Value((h4_85075 + 1.6))}), listed({Value((a2_85074 + (w_85076 * 0.72))), Value((h4_85075 * 0.55)), Value((a2_85074 + (w_85076 * 0.52))), Value(4.2)})}), ({ const Value t201302 = T6_85061; ({ const Value t201303[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t201302, NM(484), SITE(127069), t201303, uint32_t(1)); }); })}; invoke(t201300, NM(722), SITE(127070), t201301, uint32_t(2)); }); });
if ((m3_85071 > 0.8)) {
(void)({ const Value t201304 = P15_85072; ({ const Value t201305[] = {({ const Value t201306 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t201307[] = {Value(function(w14041, "", 1, {Value(a2_85074), Value(w_85076), Value(h4_85075)}, 2))}; invoke(t201306, NM(16), SITE(127071), t201307, uint32_t(1)); }); }), ({ const Value t201308[] = {G.BLACK12_3190, Value(0.3)}; call(css12_85064, undefined, t201308, uint32_t(2)); }), Value(0.7)}; invoke(t201304, NM(210), SITE(127072), t201305, uint32_t(3)); }); });
}
return undefined;
}
// angler 103059
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85514 = c[0]; Value q2_85515 = c[1]; Value T6_85516 = c[2]; 
double n3_85517 = (1.0 + double(i32((num(({ const Value t202631 = T6_85516; ({ const Value t202632[] = {Value(1.0)}; invoke(t202631, NM(61), SITE(127963), t202632, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85518 = ({ const Value t202633[] = {q2_85515, get(K2_85514, NM(104), SITE(127964))}; call(G.bank5_3250, undefined, t202633, uint32_t(2)); }); bool wet7_85519 = less(({ const Value t202634 = get(K2_85514, NM(104), SITE(127965)); ({ const Value t202635[] = {add(get(q2_85515, NM(103), SITE(127966)), Value(5.0)), add(z_85518, Value(30.0))}; invoke(t202634, NM(81), SITE(127967), t202635, uint32_t(2)); }); }), Value(3.0), 0); const Value t202637 = listOf(({ const Value t202636[] = {K2_85514, get(q2_85515, NM(103), SITE(127968)), z_85518}; call(G.foot4_3249, undefined, t202636, uint32_t(3)); })); Value x_85520 = element(t202637, 0.0); Value y_85521 = element(t202637, 1.0); Value m3_85522 = element(t202637, 2.0); Value P15_85523 = ({ const Value t202638[] = {K2_85514, x_85520, y_85521, m3_85522, get(T6_85516, NM(190), SITE(127969))}; call(G.pen5_3198, undefined, t202638, uint32_t(5)); });
if (!wet7_85519) {
return undefined;
}
{ double j_85524 = 0.0;
for (; (j_85524 < n3_85517); (j_85524 = (j_85524 + 1.0))) {
{
(void)({ const Value t202640[] = {K2_85514, ({ Value t202641 = get(q2_85515, NM(103), SITE(127970)); add(t202641, Value((j_85524 * 5.0))); }), z_85518, ({ Value t202642 = get(q2_85515, NM(532), SITE(127971)); add(t202642, Value(j_85524)); }), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.farmer_3251, undefined, t202640, uint32_t(5)); });
double w_85525 = (0.08 * std::sin(({ double t202643 = (num(get(K2_85514, NM(507), SITE(127972))) * 0.9); (t202643 + j_85524); })));
(void)({ const Value t202644 = P15_85523; ({ const Value t202645[] = {listed({listed({Value(((j_85524 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85524 * 5.0) + 2.0)), Value(2.1), Value(((j_85524 * 5.0) + 3.8)), Value((2.4 + w_85525))})}), null, get(T6_85516, NM(190), SITE(127973))}; invoke(t202644, NM(722), SITE(127974), t202645, uint32_t(3)); }); });
(void)({ const Value t202646 = P15_85523; ({ const Value t202647[] = {listed({listed({listed({Value(((j_85524 * 5.0) + 3.8)), Value((2.4 + w_85525))}), listed({Value(((j_85524 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t202648 = K2_85514; ({ const Value t202649[] = {get(K2_85514, NM(49), SITE(127975)), Value(0.4)}; invoke(t202648, NM(479), SITE(127976), t202649, uint32_t(2)); }); }), Value(0.6)}; invoke(t202646, NM(210), SITE(127977), t202647, uint32_t(3)); }); });
}
} }
(void)({ const Value t202650 = P15_85523; ({ const Value t202651[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t202652 = T6_85516; ({ const Value t202653[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t202652, NM(204), SITE(127978), t202653, uint32_t(1)); }); })}; invoke(t202650, NM(487), SITE(127979), t202651, uint32_t(2)); }); });
return undefined;
}
// S13 103572
Value w14119(const Call& c) { (void)c;     Value w_85731 = c[0]; Value d_85732 = c[1]; Value h4_85733 = c[2]; Value at19_85734 = c[3]; Value m3_85735 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_85731, d_85732, h4_85733}), at19_85734, m3_85735});
}
// function 104388
Value w14146(const Call& c) { (void)c;   const Value r4_85883 = c.fn->held_()[0]; const double W9_85886 = num(c.fn->held_()[1]); const double H7_85887 = num(c.fn->held_()[2]);  Value __85902 = c[0]; Value e_85903 = c[1]; 
double a2_85904 = (((num(({ const Value t203683[] = {add(Value(60.0), e_85903)}; call(r4_85883, undefined, t203683, uint32_t(1)); })) - 0.5) * 1.8) * W9_85886); double b_85905 = (H7_85887 * (0.2 + (0.6 * num(({ const Value t203684[] = {add(Value(75.0), e_85903)}; call(r4_85883, undefined, t203684, uint32_t(1)); })))));
return listed({listed({Value(a2_85904), Value(b_85905)}), listed({Value((a2_85904 + 0.3)), Value(((b_85905 - 2.0) - (2.0 * num(({ const Value t203685[] = {add(Value(90.0), e_85903)}; call(r4_85883, undefined, t203685, uint32_t(1)); })))))})});
}
// step5 104792
Value f14185(double a2_86206, double w2_86207, double y2_86208, double h4_86209, Value P15_86192, Value roof6_86196, Value gold2_86197, Value T6_86191) { 
(void)({ const Value t204648 = P15_86192; ({ const Value t204649[] = {listed({listed({Value((a2_86206 - w2_86207)), Value(y2_86208)}), listed({Value((a2_86206 - (w2_86207 * 0.78))), Value((y2_86208 + h4_86209))}), listed({Value((a2_86206 + (w2_86207 * 0.78))), Value((y2_86208 + h4_86209))}), listed({Value((a2_86206 + w2_86207)), Value(y2_86208)})}), roof6_86196}; invoke(t204648, NM(487), SITE(129227), t204649, uint32_t(2)); }); });
for (Walk t204650(listed({Value((-1.0)), Value(1.0)})); t204650.next();) { Value d_86210 = t204650.now();
(void)({ const Value t204651 = P15_86192; ({ const Value t204652[] = {listed({listed({Value((a2_86206 + (num(d_86210) * w2_86207))), Value(y2_86208)}), listed({Value((a2_86206 + (num(d_86210) * (w2_86207 + 1.0)))), Value((y2_86208 + 0.2)), Value((a2_86206 + (num(d_86210) * (w2_86207 + 1.2)))), Value((y2_86208 + 1.3))})}), null, gold2_86197}; invoke(t204651, NM(722), SITE(129228), t204652, uint32_t(3)); }); });
}
if (less(get(T6_86191, NM(302), SITE(129229)), Value(2.4), 1)) {
(void)({ const Value t204653 = P15_86192; ({ const Value t204654[] = {listed({({ Arr* t204655 = array(1); spread(t204655, ({ const Value t204656 = global(NM(122), SITE(129230)); ({ const Value t204657[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14186, "", 2, {Value(a2_86206), Value(w2_86207), Value(y2_86208)}, 2))}; invoke(t204656, NM(123), SITE(129231), t204657, uint32_t(2)); }); })); Value{t204655}; })}), gold2_86197, Value(1.0)}; invoke(t204653, NM(210), SITE(129232), t204654, uint32_t(3)); }); });
}
return undefined;
}
// hot2 106875
Value w14366(const Call& c) { (void)c;     Value e_87474 = c[0]; 
return Value(((less(get(e_87474, NM(65), SITE(131392)), Value(0.3), 0) && less(get(e_87474, NM(546), SITE(131393)), Value(22.0), 1)) && less(get(get(e_87474, NM(504), SITE(131394)), NM(729), SITE(131395)), Value(0.2), 0)));
}
// scarp 106916
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value X_87539 = c[0]; Value z_87540 = c[1]; Value base11_87541 = c[2]; Value k_87542 = c[3]; Value sd_87543 = c[4]; 
Value n3_87544 = ({ const Value t208297[] = {sd_87543, k_87542, X_87539, z_87540}; call(G.roll3_3357, undefined, t208297, uint32_t(4)); }); Value side8_87545 = ({ const Value t208298[] = {Value((num(({ const Value t208299[] = {sd_87543, Value(610.0), Value((num(X_87539) / 2300.0))}; call(G.noise_269, undefined, t208299, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208298, uint32_t(3)); }); double off3_87546 = Jmax(0.0, (num(z_87540) - 45.0)); Value near14_87547 = ({ Value t208300 = add(base11_87541, Value((Jmin(off3_87546, 620.0) * (less(side8_87545, Value(0.0), 1) ? (0.3 * num(side8_87545)) : (0.42 * num(side8_87545)))))); add(t208300, Value(((off3_87546 * 0.06) * num(n3_87544)))); });
if (less(z_87540, Value(700.0), 0)) {
return near14_87547;
}
double r4_87548 = (1.0 - std::fabs(num(({ const Value t208301[] = {sd_87543, k_87542, Value((num(X_87539) / ((num(z_87540) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t208301, uint32_t(3)); })))); double r22_87549 = (1.0 - std::fabs(num(({ const Value t208302[] = {sd_87543, add(k_87542, Value(40.0)), Value((num(X_87539) / ((num(z_87540) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t208302, uint32_t(3)); })))); Value wall6_87550 = ({ const Value t208303[] = {sd_87543, add(k_87542, Value(300.0)), Value((num(X_87539) / ((num(z_87540) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t208303, uint32_t(3)); }); Value top3_87551 = ({ const Value t208304[] = {Value(((760.0 + ((260.0 * r4_87548) * r4_87548)) + (90.0 * num(n3_87544)))), Value((((1500.0 + ((560.0 * r4_87548) * r4_87548)) + ((190.0 * r22_87549) * r22_87549)) + (210.0 * num(({ const Value t208305[] = {wall6_87550, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t208305, uint32_t(3)); }))))), ({ const Value t208306[] = {({ const Value t208307[] = {Value((num(({ const Value t208308[] = {sd_87543, Value(610.0), Value((num(X_87539) / (1900.0 + (num(z_87540) * 0.6))))}; call(G.noise_269, undefined, t208308, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208307, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t208306, uint32_t(3)); })}; call(G.mix3_265, undefined, t208304, uint32_t(3)); });
return ({ const Value t208309[] = {near14_87547, top3_87551, ({ const Value t208310[] = {Value(std::log(num(z_87540))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t208310, uint32_t(3)); })}; call(G.mix3_265, undefined, t208309, uint32_t(3)); });
}
// table7 108196
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87642 = c[0]; Value x_87643 = c[1]; Value e_87644 = c[2]; 
const Value t208401 = S44_87642; needObject(t208401); Value P15_87645 = get(t208401, NM(892), SITE(131446)); Value mat5_87646 = get(t208401, NM(484), SITE(131447)); Value q2_87647 = ({ const Value t208402[] = {({ Value t208403 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t208403, Jmod(num(add(get(S44_87642, NM(532), SITE(131448)), e_87644)), 3.0)); })}; call(mat5_87646, undefined, t208402, uint32_t(1)); });
(void)({ const Value t208404 = P15_87645; ({ const Value t208405[] = {Value((num(x_87643) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87647}; invoke(t208404, NM(488), SITE(131449), t208405, uint32_t(5)); }); });
(void)({ const Value t208406 = P15_87645; ({ const Value t208407[] = {listed({listed({listed({Value((num(x_87643) - 0.34)), Value(0.0)}), listed({Value((num(x_87643) - 0.34)), Value(0.42)})}), listed({listed({add(x_87643, Value(0.34)), Value(0.0)}), listed({add(x_87643, Value(0.34)), Value(0.42)})})}), q2_87647, Value(1.1)}; invoke(t208406, NM(210), SITE(131450), t208407, uint32_t(3)); }); });
if (truthy(get(S44_87642, NM(34), SITE(131451)))) {
{
(void)({ const Value t208408 = P15_87645; ({ const Value t208409[] = {Value((num(x_87643) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t208410[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87646, undefined, t208410, uint32_t(1)); }), Value(false)}; invoke(t208408, NM(488), SITE(131452), t208409, uint32_t(6)); }); });
(void)({ const Value t208411 = P15_87645; ({ const Value t208412[] = {add(x_87643, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t208413[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87646, undefined, t208413, uint32_t(1)); }), Value(false)}; invoke(t208411, NM(349), SITE(131453), t208412, uint32_t(5)); }); });
}
}
(void)({ const Value t208414[] = {S44_87642, Value((num(x_87643) - 0.72)), Value((num(e_87644) * 2.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.sit_3381, undefined, t208414, uint32_t(4)); });
if (less(({ const Value t208415 = S44_87642; ({ const Value t208416[] = {add(Value(20.0), e_87644)}; invoke(t208415, NM(61), SITE(131454), t208416, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t208417[] = {S44_87642, add(x_87643, Value(0.72)), Value(((num(e_87644) * 2.0) + 1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.sit_3381, undefined, t208417, uint32_t(4)); });
}
return undefined;
}
// clothes 108332
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87699 = c[0]; 
const Value t208627 = S44_87699; needObject(t208627); Value P15_87700 = get(t208627, NM(892), SITE(131575));
(void)({ const Value t208628 = P15_87700; ({ const Value t208629[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t208630 = S44_87699; ({ const Value t208631[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t208630, NM(484), SITE(131576), t208631, uint32_t(1)); }); }), get(S44_87699, NM(407), SITE(131577))}; invoke(t208628, NM(210), SITE(131578), t208629, uint32_t(3)); }); });
(void)({ const Value t208632 = S44_87699; ({ const Value t208633[] = {Value(function(w14451, "", 0, {S44_87699}, 2))}; invoke(t208632, NM(233), SITE(131579), t208633, uint32_t(1)); }); });
(void)({ const Value t208634[] = {S44_87699, Value(2.6)}; call(G.seller2_3382, undefined, t208634, uint32_t(2)); });
(void)({ const Value t208635[] = {S44_87699, listed({Value((-0.8))})}; call(G.buyers2_3383, undefined, t208635, uint32_t(2)); });
(void)({ const Value t208636 = S44_87699; ({ const Value t208637[] = {Value(0.0), Value(2.25)}; invoke(t208636, NM(1672), SITE(131580), t208637, uint32_t(2)); }); });
return undefined;
}
// function 108509
Value w14479(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87782 = c.fn->held_()[0]; const Value sd_87784 = c.fn->held_()[1];  Value i_87785 = c[0]; Value X_87786 = c[1]; Value m3_87787 = c[2]; 
double b_87788 = std::floor((num(i_87785) / 5.0)); double j_87789 = Jmod((Jmod(num(i_87785), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208837[] = {K2_87782, X_87786}; call(G.isTown_3389, undefined, t208837, uint32_t(2)); })) || !truthy(({ const Value t208838[] = {K2_87782, add(X_87786, Value(2.2)), Value(2.4)}; call(G.room3_3392, undefined, t208838, uint32_t(3)); }))) || ((j_87789 == 4.0) && less(({ const Value t208839[] = {sd_87784, Value(3341.0), Value(b_87788)}; call(G.hash_268, undefined, t208839, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208842 = ({ const Value t208840[] = {K2_87782, X_87786}; call(G.isTown_3389, undefined, t208840, uint32_t(2)); }); !truthy(t208842) ? t208842 : ({ const Value t208841[] = {K2_87782, add(X_87786, Value(2.2)), Value(3.0)}; call(G.room3_3392, undefined, t208841, uint32_t(3)); }); }))) {
(void)({ const Value t208843[] = {K2_87782, add(X_87786, Value(2.0)), m3_87787, i_87785}; call(G.tree2_3399, undefined, t208843, uint32_t(4)); });
}
return undefined;
}
}
(void)f3278(K2_87782, i_87785, X_87786, m3_87787);
return undefined;
}
// P27 109544
Value w14553(const Call& c) { (void)c;     Value t_88020 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_88020 : ({ const Value t209300[] = {t_88020}; construct(global(NM(274), SITE(131947)), t209300, uint32_t(1)); }));
}
// armadillo 111462
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89195 = c[0]; Value q2_89196 = c[1]; Value T6_89197 = c[2]; 
const Value t212786 = listOf(({ const Value t212782[] = {({ Value t212785 = get(K2_89195, NM(507), SITE(134064)); add(t212785, Value((num(({ const Value t212783 = T6_89197; ({ const Value t212784[] = {Value(2.0)}; invoke(t212783, NM(61), SITE(134065), t212784, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3477, undefined, t212782, uint32_t(3)); })); Value at19_89198 = element(t212786, 0.0); Value dir_89199 = element(t212786, 1.0); Value P15_89200 = ({ const Value t212787[] = {K2_89195, ({ Value t212788 = get(T6_89197, NM(7), SITE(134066)); add(t212788, Value((num(at19_89198) * num(get(T6_89197, NM(302), SITE(134067)))))); }), get(T6_89197, NM(8), SITE(134068)), get(T6_89197, NM(302), SITE(134069)), get(T6_89197, NM(190), SITE(134070)), dir_89199}; call(G.pen5_3198, undefined, t212787, uint32_t(6)); });
Value g_89201 = ({ const Value t212789 = T6_89197; ({ const Value t212790[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t212789, NM(204), SITE(134071), t212790, uint32_t(1)); }); }); double s2_89202 = (0.05 * std::sin((num(get(K2_89195, NM(507), SITE(134072))) * 7.0)));
for (Walk t212791(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t212791.next();) { const Value t212792 = listOf(t212791.now()); Value a2_89203 = element(t212792, 0.0); Value e_89204 = element(t212792, 1.0);
(void)({ const Value t212793 = P15_89200; ({ const Value t212794[] = {listed({listed({listed({a2_89203, Value(0.12)}), listed({add(a2_89203, Value((s2_89202 * num(e_89204)))), Value(0.01)})})}), g_89201, Value(Jmax(1.2, (0.05 * num(get(T6_89197, NM(302), SITE(134073))))))}; invoke(t212793, NM(210), SITE(134074), t212794, uint32_t(3)); }); });
}
(void)({ const Value t212795 = P15_89200; ({ const Value t212796[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_89201, Value(Jmax(1.0, (0.035 * num(get(T6_89197, NM(302), SITE(134075))))))}; invoke(t212795, NM(210), SITE(134076), t212796, uint32_t(3)); }); });
(void)({ const Value t212797 = P15_89200; ({ const Value t212798[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_89201}; invoke(t212797, NM(487), SITE(134077), t212798, uint32_t(2)); }); });
(void)({ const Value t212799 = P15_89200; ({ const Value t212800[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_89201}; invoke(t212799, NM(722), SITE(134078), t212800, uint32_t(2)); }); });
(void)({ const Value t212801 = P15_89200; ({ const Value t212802[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t212803 = K2_89195; ({ const Value t212804[] = {G.BLACK15_3436, Value(0.4)}; invoke(t212803, NM(479), SITE(134079), t212804, uint32_t(2)); }); }), Value(0.8)}; invoke(t212801, NM(210), SITE(134080), t212802, uint32_t(3)); }); });
return undefined;
}
// fireflies 111497
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89219 = c[0]; Value q2_89220 = c[1]; Value T6_89221 = c[2]; 
const Value t212876 = K2_89219; needObject(t212876); Value c2_89222 = get(t212876, NM(186), SITE(134141)); Value css12_89223 = get(t212876, NM(479), SITE(134142)); Value L5_89224 = get(t212876, NM(207), SITE(134143)); Value time_89225 = get(t212876, NM(507), SITE(134144));
if (less(get(get(K2_89219, NM(504), SITE(134145)), NM(542), SITE(134146)), Value(0.3), 1)) {
return undefined;
}
{ double j_89226 = 0.0;
for (; (j_89226 < 20.0); (j_89226 = (j_89226 + 1.0))) {
{
double p_89227 = ({ double t212882 = Jpow(Jmax(0.0, std::sin(({ double t212880 = (num(time_89225) * (0.7 + (0.5 * num(({ const Value t212878 = T6_89221; ({ const Value t212879[] = {Value(j_89226)}; invoke(t212878, NM(61), SITE(134147), t212879, uint32_t(1)); }); }))))); (t212880 + (j_89226 * 2.4)); }))), 6.0); (t212882 * num(({ const Value t212881[] = {get(L5_89224, NM(65), SITE(134148)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212881, uint32_t(3)); }))); });
if ((p_89227 < 0.03)) {
continue;
}
Value X_89228 = ({ Value t212887 = ({ Value t212885 = get(q2_89220, NM(103), SITE(134149)); add(t212885, Value(((num(({ const Value t212883 = T6_89221; ({ const Value t212884[] = {Value((20.0 + j_89226))}; invoke(t212883, NM(61), SITE(134150), t212884, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212887, Value((0.8 * std::sin(({ double t212886 = (num(time_89225) * 0.5); (t212886 + j_89226); }))))); }); double z_89229 = ({ Value t212890 = get(q2_89220, NM(522), SITE(134151)); (num(t212890) - (5.0 * num(({ const Value t212888 = T6_89221; ({ const Value t212889[] = {Value((40.0 + j_89226))}; invoke(t212888, NM(61), SITE(134152), t212889, uint32_t(1)); }); })))); }); double m3_89230 = ({ Value t212891 = get(K2_89219, NM(116), SITE(134153)); (num(t212891) / num(add(Value(z_89229), get(K2_89219, NM(517), SITE(134154))))); }); Value x_89231 = ({ const Value t212892 = K2_89219; ({ const Value t212893[] = {X_89228, Value(z_89229)}; invoke(t212892, NM(523), SITE(134155), t212893, uint32_t(2)); }); }); Value y_89232 = ({ const Value t212894 = K2_89219; ({ const Value t212895[] = {({ Value t212900 = add(({ const Value t212896 = get(K2_89219, NM(104), SITE(134156)); ({ const Value t212897[] = {X_89228, Value(z_89229)}; invoke(t212896, NM(81), SITE(134157), t212897, uint32_t(2)); }); }), Value(0.5)); add(t212900, Value((2.0 * num(({ const Value t212898 = T6_89221; ({ const Value t212899[] = {Value((60.0 + j_89226))}; invoke(t212898, NM(61), SITE(134158), t212899, uint32_t(1)); }); }))))); }), Value(z_89229)}; invoke(t212894, NM(524), SITE(134159), t212895, uint32_t(2)); }); });
(void)({ const Value t212901[] = {K2_89219, x_89231, y_89232, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_89227))}; call(G.glow3_3199, undefined, t212901, uint32_t(6)); });
(void)({ const Value t212903 = ({ const Value t212902[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_89227)}; call(css12_89223, undefined, t212902, uint32_t(2)); }); set(c2_89222, NM(27), t212903, SITE(134160)); t212903; });
(void)({ const Value t212904 = c2_89222; ({ const Value t212905[] = {Value((num(x_89231) - 0.8)), Value((num(y_89232) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212904, NM(46), SITE(134161), t212905, uint32_t(4)); }); });
(void)({ m3_89230; undefined; });
}
} }
return undefined;
}
// function 113473
Value w14860(const Call& c) { (void)c;   const Value K2_90099 = c.fn->held_()[0]; const Value i_90100 = c.fn->held_()[1];  Value X_90116 = c[0]; 
return ({ const Value t215547 = get(K2_90099, NM(104), SITE(135577)); ({ const Value t215548[] = {X_90116, Value((num(get(i_90100, NM(522), SITE(135578))) - 1.0))}; invoke(t215547, NM(81), SITE(135579), t215548, uint32_t(2)); }); });
}
// r4 116010
Value f15095(double i_91069, Value sd_91064) { Globals& G = *now_; 
return ({ const Value t217767[] = {sd_91064, Value(2.0), Value(i_91069)}; call(G.hash_268, undefined, t217767, uint32_t(3)); });
}
// pickItem 116982
Value w15214(const Call& c) { (void)c;     Value sq_91671 = c[0]; Value r4_91672 = c[1]; 
Value l_91673 = ({ const Value t219152 = get(sq_91671, NM(637), SITE(137631)); ({ const Value t219153[] = {Value(function(w15215, "", 1, {}, 2))}; invoke(t219152, NM(70), SITE(137632), t219153, uint32_t(1)); }); });
double q2_91674 = (num(r4_91672) * num(({ const Value t219154 = l_91673; ({ const Value t219155[] = {Value(function(w15216, "", 2, {}, 2)), Value(0.0)}; invoke(t219154, NM(132), SITE(137633), t219155, uint32_t(2)); }); })));
for (Walk t219156(l_91673); t219156.next();) { Value e_91678 = t219156.now();
if (((q2_91674 = ({ double t219157 = q2_91674; (t219157 - num(element(e_91678, 1.0))); })) < 0.0)) {
return element(e_91678, 0.0);
}
}
return element(element(l_91673, 0.0), 0.0);
}
// KIOSK 117521
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91761 = c[0]; Value w_91762 = c[1]; Value h4_91763 = c[2]; Value sd_91764 = c[3]; 
Value q2_91765 = ({ Value t219253 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t219253, Jmod(num(sd_91764), 3.0)); });
(void)({ const Value t219254 = B14_91761; ({ const Value t219255[] = {Value(((-num(w_91762)) / 2.0)), Value(0.0), w_91762, Value(1.1), q2_91765}; invoke(t219254, NM(488), SITE(137718), t219255, uint32_t(5)); }); });
(void)({ const Value t219256 = B14_91761; ({ const Value t219257[] = {Value((((-num(w_91762)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91762) - 0.2)), Value(1.2), ({ const Value t219258 = B14_91761; ({ const Value t219259[] = {G.WARM21_3648, Value(0.95), Value(0.4)}; invoke(t219258, NM(220), SITE(137719), t219259, uint32_t(3)); }); }), Value(0.5)}; invoke(t219256, NM(488), SITE(137720), t219257, uint32_t(6)); }); });
(void)({ const Value t219260 = B14_91761; ({ const Value t219261[] = {listed({listed({Value((((-num(w_91762)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91762)) / 2.0)), Value(2.9)}), listed({Value((num(w_91762) / 2.0)), Value(2.9)}), listed({Value(((num(w_91762) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3655, 2.0)}; invoke(t219260, NM(487), SITE(137721), t219261, uint32_t(2)); }); });
{ double i_91766 = 0.0;
for (; (i_91766 < 6.0); (i_91766 = (i_91766 + 1.0))) {
(void)({ const Value t219263 = B14_91761; ({ const Value t219264[] = {Value(({ double t219266 = (((-num(w_91762)) / 2.0) + 0.4); (t219266 + (({ double t219265 = i_91766; (t219265 * (num(w_91762) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t219267 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t219267, double(i32(num(add(Value(i_91766), sd_91764))) & i32(3.0))); })}; invoke(t219263, NM(349), SITE(137722), t219264, uint32_t(4)); }); });
} }
(void)({ const Value t219268 = B14_91761; ({ const Value t219269[] = {({ Value t219270 = listed({TX(12291), TX(13616), TX(11894)}); element(t219270, Jmod(num(sd_91764), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91761, NM(126), SITE(137723))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t219268, NM(39), SITE(137724), t219269, uint32_t(5)); }); });
return undefined;
}
// place32 118747
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value w_91846 = c[0]; Value q2_91847 = c[1]; Value side8_91848 = c[2]; 
return ({ const Value t219430[] = {w_91846, ({ Value t219432 = (less(side8_91848, Value(0.0), 1) ? TX(17) : TX(473)); add(t219432, Value(Jround(num(({ const Value t219431 = get(q2_91847, NM(60), SITE(137839)); !t219431.none() ? t219431 : get(q2_91847, NM(103), SITE(137840)); }))))); }), Value(function(w15278, "", 0, {q2_91847, w_91846, side8_91848}, 2))}; call(G.remember_3711, undefined, t219430, uint32_t(3)); });
}
// lit5 119245
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91894 = c[0]; Value q2_91895 = c[1]; Value t219492 = c[2]; if (t219492.undef()) t219492 = Value(0.8); Value k_91896 = t219492; Value t219493 = c[3]; if (t219493.undef()) t219493 = null; Value tint4_91897 = t219493; Value t219494 = c[4]; if (t219494.undef()) t219494 = Value(1.0); Value a2_91898 = t219494; 
return ({ const Value t219495 = K2_91894; ({ const Value t219496[] = {({ const Value t219497 = K2_91894; ({ const Value t219498[] = {G.BLACK18_3776, (truthy(tint4_91897) ? ({ const Value t219499 = q2_91895; ({ const Value t219500[] = {Value(function(w15301, "", 2, {tint4_91897}, 2))}; invoke(t219499, NM(16), SITE(137895), t219500, uint32_t(1)); }); }) : q2_91895), k_91896}; invoke(t219497, NM(480), SITE(137896), t219498, uint32_t(3)); }); }), a2_91898}; invoke(t219495, NM(479), SITE(137897), t219496, uint32_t(2)); }); });
}
// stage 119291
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91932 = c[0]; Value w_91933 = c[1]; Value h4_91934 = c[2]; Value sd_91935 = c[3]; 
(void)({ const Value t219574[] = {B14_91932, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219574, uint32_t(3)); });
(void)({ const Value t219575[] = {B14_91932, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3791, undefined, t219575, uint32_t(5)); });
(void)({ const Value t219576 = B14_91932; ({ const Value t219577[] = {add(TX(13622), Value((Jmod(num(sd_91935), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t219576, NM(39), SITE(137936), t219577, uint32_t(7)); }); });
(void)({ const Value t219578 = B14_91932; ({ const Value t219579[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t219578, NM(488), SITE(137937), t219579, uint32_t(6)); }); });
(void)({ const Value t219580[] = {B14_91932, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219580, uint32_t(2)); });
(void)({ const Value t219581[] = {B14_91932, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3790, undefined, t219581, uint32_t(4)); });
return undefined;
}
// nextAir 119574
Value w15327(const Call& c) { (void)c;     Value K2_92020 = c[0]; Value q2_92021 = c[1]; 
return ({ const Value t219837 = q2_92021; Value t219836 = get(t219837, NM(113), SITE(138044)); if (t219836.none()) { t219836 = ({ const Value t219838 = Value(function(w15328, "", 0, {q2_92021, K2_92020}, 2)); call(t219838, undefined, nullptr, uint32_t(0)); }); set(t219837, NM(113), t219836, SITE(138045)); } t219836; });
}
// function 121395
Value w15449(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92711 = num(c.fn->held_()[0]); const double cx_92708 = num(c.fn->held_()[1]); const double cy_92709 = num(c.fn->held_()[2]); const double R6_92710 = num(c.fn->held_()[3]);  Value __92713 = c[0]; Value e_92714 = c[1]; 
double a2_92715 = (a0_92711 + ((num(e_92714) * G.TAU53_3850) / 6.0));
return listed({listed({Value(cx_92708), Value(cy_92709)}), listed({Value((cx_92708 + (std::cos(a2_92715) * R6_92710))), Value((cy_92709 + (std::sin(a2_92715) * R6_92710)))})});
}
// luggage 121678
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92922 = c[0]; Value q2_92923 = c[1]; Value T6_92924 = c[2]; 
const Value t222335 = listOf(({ const Value t222331[] = {({ Value t222334 = get(K2_92922, NM(507), SITE(139554)); add(t222334, Value((90.0 * num(({ const Value t222332 = q2_92923; ({ const Value t222333[] = {Value(1.0)}; invoke(t222332, NM(61), SITE(139555), t222333, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3865, undefined, t222331, uint32_t(3)); })); Value u_92925 = element(t222335, 0.0); Value dir_92926 = element(t222335, 1.0); Value X_92927 = add(get(q2_92923, NM(103), SITE(139556)), u_92925); Value x_92928 = ({ const Value t222336 = K2_92922; ({ const Value t222337[] = {X_92927, get(q2_92923, NM(522), SITE(139557))}; invoke(t222336, NM(523), SITE(139558), t222337, uint32_t(2)); }); }); Value y_92929 = add(({ const Value t222338 = K2_92922; ({ const Value t222339[] = {({ const Value t222340 = get(K2_92922, NM(515), SITE(139559)); ({ const Value t222341[] = {X_92927}; invoke(t222340, NM(42), SITE(139560), t222341, uint32_t(1)); }); }), get(q2_92923, NM(522), SITE(139561))}; invoke(t222338, NM(524), SITE(139562), t222339, uint32_t(2)); }); }), Value(1.0)); Value P15_92930 = ({ const Value t222342[] = {K2_92922, x_92928, y_92929, get(T6_92924, NM(302), SITE(139563)), get(T6_92924, NM(190), SITE(139564)), dir_92926}; call(G.pen5_3198, undefined, t222342, uint32_t(6)); }); Value f3_92931 = get(T6_92924, NM(204), SITE(139565));
(void)({ const double t222343 = 0.9; set(get(K2_92922, NM(186), SITE(139566)), NM(290), Value(t222343), SITE(139567)); t222343; });
(void)({ const Value t222344 = T6_92924; ({ const Value t222345[] = {x_92928, y_92929, Value(1.6)}; invoke(t222344, NM(239), SITE(139568), t222345, uint32_t(3)); }); });
{ double e_92932 = 0.0;
for (; (e_92932 < 3.0); (e_92932 = (e_92932 + 1.0))) {
{
double a2_92933 = ((-e_92932) * 1.7);
(void)({ const Value t222347 = P15_92930; ({ const Value t222348[] = {Value((a2_92933 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t222349[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92931, undefined, t222349, uint32_t(1)); })}; invoke(t222347, NM(488), SITE(139569), t222348, uint32_t(5)); }); });
(void)({ const Value t222350 = P15_92930; ({ const Value t222351[] = {Value((a2_92933 - 0.4)), Value(0.18), Value(0.16), ({ const Value t222352[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92931, undefined, t222352, uint32_t(1)); }), Value(true)}; invoke(t222350, NM(349), SITE(139570), t222351, uint32_t(5)); }); });
(void)({ const Value t222353 = P15_92930; ({ const Value t222354[] = {Value((a2_92933 + 0.4)), Value(0.18), Value(0.16), ({ const Value t222355[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92931, undefined, t222355, uint32_t(1)); }), Value(true)}; invoke(t222353, NM(349), SITE(139571), t222354, uint32_t(5)); }); });
(void)({ const Value t222356 = P15_92930; ({ const Value t222357[] = {Value((a2_92933 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t222358[] = {({ Value t222360 = G.HUE2_3871; element(t222360, double(i32(num(({ Value t222359 = get(q2_92923, NM(532), SITE(139572)); add(t222359, Value(e_92932)); }))) & i32(3.0))); })}; call(f3_92931, undefined, t222358, uint32_t(1)); })}; invoke(t222356, NM(488), SITE(139573), t222357, uint32_t(5)); }); });
(void)({ const Value t222361 = P15_92930; ({ const Value t222362[] = {Value((a2_92933 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t222363[] = {({ Value t222365 = G.HUE2_3871; element(t222365, double(i32(num(add(({ Value t222364 = get(q2_92923, NM(532), SITE(139574)); add(t222364, Value(e_92932)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92931, undefined, t222363, uint32_t(1)); })}; invoke(t222361, NM(488), SITE(139575), t222362, uint32_t(5)); }); });
}
} }
(void)({ const Value t222366[] = {K2_92922, add(X_92927, Value((num(dir_92926) * 1.7))), get(q2_92923, NM(522), SITE(139576)), made(SHAPE(2204), {dir_92926, Value((num(u_92925) * 4.6)), Value(((num(get(q2_92923, NM(532), SITE(139577))) * 7.0) + 3.0))})}; call(G.who_3872, undefined, t222366, uint32_t(4)); });
return undefined;
}
// nanohana 122129
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value d_93052 = c[0]; 
return ({ const Value t222542[] = {d_93052, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3920, undefined, t222542, uint32_t(5)); });
}
// halo4 122217
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93114 = c[0]; Value P15_93115 = c[1]; Value a2_93116 = c[2]; Value b_93117 = c[3]; Value w_93118 = c[4]; Value h4_93119 = c[5]; Value q2_93120 = c[6]; Value al_93121 = c[7]; 
double n3_93122 = (num(({ const Value t222663[] = {K2_93114}; call(G.eve3_3928, undefined, t222663, uint32_t(1)); })) * num(al_93121));
if ((n3_93122 < 0.03)) {
return undefined;
}
const Value t222664 = K2_93114; needObject(t222664); Value c2_93123 = get(t222664, NM(186), SITE(139711)); double r4_93124 = (Jmax(num(w_93118), num(h4_93119)) * num(get(P15_93115, NM(302), SITE(139712))));
if ((r4_93124 < 7.0)) {
return undefined;
}
(void)({ const Value t222665 = c2_93123; invoke(t222665, NM(35), SITE(139713), nullptr, uint32_t(0)); });
(void)({ const Value t222666 = c2_93123; ({ const Value t222667[] = {({ const Value t222668 = P15_93115; ({ const Value t222669[] = {add(a2_93116, Value((num(w_93118) / 2.0)))}; invoke(t222668, NM(481), SITE(139714), t222669, uint32_t(1)); }); }), ({ const Value t222670 = P15_93115; ({ const Value t222671[] = {add(b_93117, Value((num(h4_93119) / 2.0)))}; invoke(t222670, NM(485), SITE(139715), t222671, uint32_t(1)); }); })}; invoke(t222666, NM(187), SITE(139716), t222667, uint32_t(2)); }); });
(void)({ const Value t222672 = c2_93123; ({ const Value t222673[] = {Value((less(w_93118, h4_93119, 3) ? 1.0 : Jmax(0.35, ((num(w_93118) / num(h4_93119)) * 1.6)))), Value((less(w_93118, h4_93119, 3) ? Jmax(0.35, ((num(h4_93119) / num(w_93118)) * 1.6)) : 1.0))}; invoke(t222672, NM(188), SITE(139717), t222673, uint32_t(2)); }); });
(void)({ const Value t222674[] = {K2_93114, Value((r4_93124 * 0.85)), q2_93120, Value(n3_93122)}; call(G.soft6_3932, undefined, t222674, uint32_t(4)); });
(void)({ const Value t222675 = c2_93123; invoke(t222675, NM(40), SITE(139718), nullptr, uint32_t(0)); });
return undefined;
}
// function 123894
Value w15641(const Call& c) { (void)c;   const Value i_93710 = c.fn->held_()[0];  Value q2_93711 = c[0]; 
return Value((equal(get(q2_93711, NM(83), SITE(140126)), TX(616)) && (std::fabs(({ Value t223612 = get(q2_93711, NM(103), SITE(140127)); (num(t223612) - (num(i_93710) * 9.0)); })) < 7.0)));
}
// setHall 124195
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93724 = c[0]; 
(void)(G.hall2_4022 = f3_93724);
return undefined;
}
// footbridge 125557
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94165 = c[0]; Value i_94166 = c[1]; Value T6_94167 = c[2]; 
Value P15_94168 = ({ const Value t224706[] = {K2_94165, T6_94167}; call(G.at10_4036, undefined, t224706, uint32_t(2)); }); Value q2_94169 = get(T6_94167, NM(484), SITE(140688)); double w_94170 = 46.0;
Value deck4_94172 = Value(array()); Value top3_94173 = Value(array()); Value l_94174 = Value(array());
{ double e_94176 = 0.0;
for (; (e_94176 <= 16.0); (e_94176 = (e_94176 + 1.0))) {
{
double u_94177 = (e_94176 / 16.0);
(void)({ const Value t224708 = deck4_94172; ({ const Value t224709[] = {listed({Value(((-w_94170) + ((2.0 * w_94170) * u_94177))), Value(f15709(u_94177, K2_94165))})}; invoke(t224708, NM(2), SITE(140689), t224709, uint32_t(1)); }); });
(void)({ const Value t224710 = top3_94173; ({ const Value t224711[] = {listed({Value(((-w_94170) + ((2.0 * w_94170) * u_94177))), Value((22.0 - (11.4 * std::sin((u_94177 * M_PI)))))})}; invoke(t224710, NM(2), SITE(140690), t224711, uint32_t(1)); }); });
(void)({ const Value t224712 = l_94174; ({ const Value t224713[] = {listed({element(deck4_94172, e_94176), element(top3_94173, e_94176)})}; invoke(t224712, NM(2), SITE(140691), t224713, uint32_t(1)); }); });
}
} }
for (Walk t224714(listed({Value((-w_94170)), Value(w_94170)})); t224714.next();) { Value a2_94178 = t224714.now();
{
(void)({ const Value t224715 = P15_94168; ({ const Value t224716[] = {Value((num(a2_94178) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t224717[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_94169, undefined, t224717, uint32_t(1)); })}; invoke(t224715, NM(488), SITE(140692), t224716, uint32_t(5)); }); });
(void)({ const Value t224718 = P15_94168; ({ const Value t224719[] = {listed({listed({Value((num(a2_94178) - ((14.0 * Jsign(num(a2_94178))) * (-1.0)))), Value((-8.0))}), listed({add(a2_94178, Value(((14.0 * Jsign(num(a2_94178))) * (-0.2)))), Value(13.0)}), listed({add(a2_94178, Value((Jsign(num(a2_94178)) * 26.0))), Value(18.0)}), listed({add(a2_94178, Value((Jsign(num(a2_94178)) * 30.0))), Value((-8.0))})}), ({ const Value t224720[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_94169, undefined, t224720, uint32_t(1)); })}; invoke(t224718, NM(487), SITE(140693), t224719, uint32_t(2)); }); });
(void)({ const Value t224721[] = {K2_94165, P15_94168, add(a2_94178, Value((Jsign(num(a2_94178)) * 12.0))), Value(13.0), TX(2479), Value(1.0), null, Value(12.0)}; call(G.grow2_3969, undefined, t224721, uint32_t(8)); });
(void)({ const Value t224722[] = {K2_94165, P15_94168, add(a2_94178, Value((Jsign(num(a2_94178)) * 20.0))), Value(17.0), TX(2389), Value(2.0), null, Value(14.0)}; call(G.grow2_3969, undefined, t224722, uint32_t(8)); });
}
}
(void)({ const Value t224723 = P15_94168; ({ const Value t224724[] = {l_94174, get(T6_94167, NM(49), SITE(140694)), Value(0.7)}; invoke(t224723, NM(210), SITE(140695), t224724, uint32_t(3)); }); });
(void)({ const Value t224725 = P15_94168; ({ const Value t224726[] = {listed({top3_94173}), ({ const Value t224727[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_94169, undefined, t224727, uint32_t(1)); }), Value(1.4)}; invoke(t224725, NM(210), SITE(140696), t224726, uint32_t(3)); }); });
(void)({ const Value t224728 = P15_94168; ({ const Value t224729[] = {listed({deck4_94172}), ({ const Value t224730[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_94169, undefined, t224730, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_94168, NM(302), SITE(140697))))))}; invoke(t224728, NM(210), SITE(140698), t224729, uint32_t(3)); }); });
if (less(get(get(K2_94165, NM(207), SITE(140699)), NM(502), SITE(140700)), Value(0.3), 1)) {
{ double e_94179 = 0.0;
for (; (e_94179 < 2.0); (e_94179 = (e_94179 + 1.0))) {
{
double u_94180 = Jmod(num(({ double t224735 = ({ double t224732 = (num(get(K2_94165, NM(507), SITE(140701))) * 0.012); (t224732 + (e_94179 * 0.37)); }); add(Value(t224735), ({ const Value t224733 = T6_94167; ({ const Value t224734[] = {Value(3.0)}; invoke(t224733, NM(61), SITE(140702), t224734, uint32_t(1)); }); })); })), 1.0); double x_94181 = ((-w_94170) + ((2.0 * w_94170) * u_94180)); Value k_94182 = ({ const Value t224736 = K2_94165; ({ const Value t224737[] = {({ Value t224738 = get(i_94166, NM(516), SITE(140703)); add(t224738, Value(e_94179)); })}; invoke(t224736, NM(578), SITE(140704), t224737, uint32_t(1)); }); }); double a2_94183 = Jmin(Jmin(1.0, (u_94180 * 12.0)), ((1.0 - u_94180) * 12.0));
(void)({ const Value t224739 = P15_94168; ({ const Value t224740[] = {listed({listed({listed({Value(x_94181), Value((f15709(u_94180, K2_94165) + 0.4))}), listed({Value(x_94181), Value((f15709(u_94180, K2_94165) + 1.6))})})}), ({ const Value t224741 = K2_94165; ({ const Value t224742[] = {({ const Value t224743 = K2_94165; ({ const Value t224744[] = {get(k_94182, NM(588), SITE(140705))}; invoke(t224743, NM(1602), SITE(140706), t224744, uint32_t(1)); }); }), Value(a2_94183)}; invoke(t224741, NM(479), SITE(140707), t224742, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_94168, NM(302), SITE(140708))))))}; invoke(t224739, NM(210), SITE(140709), t224740, uint32_t(3)); }); });
(void)({ const Value t224745 = P15_94168; ({ const Value t224746[] = {Value(x_94181), Value((f15709(u_94180, K2_94165) + 1.9)), Value(0.2), ({ const Value t224747 = K2_94165; ({ const Value t224748[] = {({ const Value t224749 = K2_94165; ({ const Value t224750[] = {get(k_94182, NM(283), SITE(140710))}; invoke(t224749, NM(1602), SITE(140711), t224750, uint32_t(1)); }); }), Value(a2_94183)}; invoke(t224747, NM(479), SITE(140712), t224748, uint32_t(2)); }); }), Value(false)}; invoke(t224745, NM(349), SITE(140713), t224746, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// trawlers 125816
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94351 = c[0]; Value i_94352 = c[1]; Value T6_94353 = c[2]; 
{ double e_94354 = 0.0;
for (; (e_94354 < 3.0); (e_94354 = (e_94354 + 1.0))) {
{
const Value t225314 = listOf((truthy(get(K2_94351, NM(757), SITE(141011))) ? listed({Value(((e_94354 * 46.0) - 46.0)), Value(((-60.0) * e_94354)), Value((truthy(double(i32(e_94354) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t225309[] = {({ Value t225313 = ({ Value t225310 = get(K2_94351, NM(507), SITE(141009)); add(t225310, Value((260.0 * e_94354))); }); add(t225313, Value((300.0 * num(({ const Value t225311 = T6_94353; ({ const Value t225312[] = {Value(e_94354)}; invoke(t225311, NM(61), SITE(141010), t225312, uint32_t(1)); }); }))))); }), Value((3.0 + e_94354)), Value(600.0), Value(60.0)}; call(G.lap_2996, undefined, t225309, uint32_t(4)); }))); Value u_94355 = element(t225314, 0.0); Value off3_94356 = element(t225314, 1.0); Value h4_94357 = element(t225314, 2.0); Value z_94358 = add(({ Value t225315 = get(i_94352, NM(522), SITE(141012)); add(t225315, Value((60.0 * e_94354))); }), off3_94356); Value P15_94359 = ({ const Value t225316[] = {K2_94351, ({ const Value t225317 = K2_94351; ({ const Value t225318[] = {add(get(i_94352, NM(103), SITE(141013)), u_94355), z_94358}; invoke(t225317, NM(523), SITE(141014), t225318, uint32_t(2)); }); }), Value(({ Value t225323 = ({ const Value t225319 = K2_94351; ({ const Value t225320[] = {Value(0.0), z_94358}; invoke(t225319, NM(524), SITE(141015), t225320, uint32_t(2)); }); }); (num(t225323) - ({ double t225322 = (0.3 * std::sin(({ double t225321 = (num(get(K2_94351, NM(507), SITE(141016))) * 0.7); (t225321 + e_94354); }))); (t225322 * num(get(T6_94353, NM(302), SITE(141017)))); })); })), Value((({ Value t225324 = get(K2_94351, NM(116), SITE(141018)); (num(t225324) / num(add(z_94358, get(K2_94351, NM(517), SITE(141019))))); }) * 1.5)), get(T6_94353, NM(49), SITE(141020)), ({ const Value t225325[] = {h4_94357, Value(0.3)}; call(G.broad_2998, undefined, t225325, uint32_t(2)); })}; call(G.pen6_3919, undefined, t225316, uint32_t(6)); });
(void)({ const Value t225326[] = {K2_94351, P15_94359, ({ double t225327 = e_94354; add(Value(t225327), get(i_94352, NM(516), SITE(141021))); }), get(T6_94353, NM(484), SITE(141022))}; call(G.boat3_4056, undefined, t225326, uint32_t(4)); });
}
} }
return undefined;
}
// vendrow 126871
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95018 = c[0]; Value q2_95019 = c[1]; Value T6_95020 = c[2]; 
Value P15_95021 = ({ const Value t227169[] = {K2_95018, T6_95020}; call(G.at11_4075, undefined, t227169, uint32_t(2)); }); double n3_95022 = (3.0 + double(i32((num(({ const Value t227170 = T6_95020; ({ const Value t227171[] = {Value(1.0)}; invoke(t227170, NM(61), SITE(142012), t227171, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227172 = T6_95020; ({ const Value t227173[] = {get(T6_95020, NM(7), SITE(142013)), get(T6_95020, NM(8), SITE(142014)), Value((n3_95022 * 0.55))}; invoke(t227172, NM(239), SITE(142015), t227173, uint32_t(3)); }); });
{ double e_95023 = 0.0;
for (; (e_95023 < n3_95022); (e_95023 = (e_95023 + 1.0))) {
(void)({ double t227176 = ((e_95023 - (n3_95022 / 2.0)) * 1.08); f3846(K2_95018, P15_95021, Value(t227176), ({ Value t227175 = get(q2_95019, NM(532), SITE(142016)); add(t227175, Value((e_95023 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t227177 = T6_95020; ({ const Value t227178[] = {Value(2.0)}; invoke(t227177, NM(61), SITE(142017), t227178, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t227179 = K2_95018; ({ const Value t227180[] = {get(q2_95019, NM(103), SITE(142018)), Value((num(get(q2_95019, NM(522), SITE(142019))) - 0.3)), ({ Obj* t227181 = object(3); copyInto(t227181, ({ const Value t227182 = K2_95018; ({ const Value t227183[] = {get(q2_95019, NM(532), SITE(142020))}; invoke(t227182, NM(578), SITE(142021), t227183, uint32_t(1)); }); })); t227181->put(NM(361), TX(490)); t227181->put(NM(370), Value(1.0)); Value{t227181}; })}; invoke(t227179, NM(579), SITE(142022), t227180, uint32_t(3)); }); });
}
return undefined;
}
// fireworks 127144
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95208 = c[0]; Value q2_95209 = c[1]; Value T6_95210 = c[2]; 
const Value t227825 = K2_95208; needObject(t227825); Value c2_95211 = get(t227825, NM(186), SITE(142417)); Value L5_95212 = get(t227825, NM(207), SITE(142418)); Value C7_95213 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227826[] = {K2_95208}; call(G.eve3_3928, undefined, t227826, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227827 = c2_95211; invoke(t227827, NM(35), SITE(142419), nullptr, uint32_t(0)); });
(void)({ const Value t227828 = TX(751); set(c2_95211, NM(468), t227828, SITE(142420)); t227828; });
{ Box* j_95214 = box(Value(0.0));
for (bool t227829 = false;; t227829 = true) { if (t227829) { j_95214 = box(j_95214->v); (j_95214->v = Value((num(j_95214->v) + 1.0)));
 } if (!less(j_95214->v, Value(4.0), 0)) break;
{
Value p_95215 = ({ double t227833 = ({ Value t227831 = get(K2_95208, NM(507), SITE(142421)); (num(t227831) / (3.4 + (0.7 * num(({ const Value t227830[] = {get(q2_95209, NM(532), SITE(142422)), j_95214->v}; call(G.hash_268, undefined, t227830, uint32_t(2)); }))))); }); add(Value(t227833), ({ const Value t227832[] = {get(q2_95209, NM(532), SITE(142423)), j_95214->v, Value(1.0)}; call(G.hash_268, undefined, t227832, uint32_t(3)); })); }); double k_95216 = std::floor(num(p_95215)); double u_95217 = (num(p_95215) - k_95216); Value X_95219 = ({ Value t227835 = get(T6_95210, NM(7), SITE(142424)); add(t227835, Value(({ double t227834 = ((num(f15861(1.0, q2_95209, j_95214, k_95216)) - 0.5) * 210.0); (t227834 * num(get(T6_95210, NM(302), SITE(142425)))); }))); }); double H7_95220 = ({ double t227836 = (90.0 + (130.0 * num(f15861(2.0, q2_95209, j_95214, k_95216)))); (t227836 * num(get(T6_95210, NM(302), SITE(142426)))); });
if (less(f15861(9.0, q2_95209, j_95214, k_95216), Value(0.2), 0)) {
continue;
}
if ((u_95217 < 0.25)) {
{
double e2_95230 = (u_95217 / 0.25);
(void)({ const Value t227840 = ({ const Value t227837 = K2_95208; ({ const Value t227838[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227839[] = {K2_95208}; call(G.eve3_3928, undefined, t227839, uint32_t(1)); }))))}; invoke(t227837, NM(479), SITE(142427), t227838, uint32_t(2)); }); }); set(c2_95211, NM(27), t227840, SITE(142428)); t227840; });
(void)({ const Value t227841 = c2_95211; ({ const Value t227842[] = {Value((num(X_95219) - 0.7)), Value((num(get(T6_95210, NM(8), SITE(142429))) - (H7_95220 * (1.0 - Jpow((1.0 - e2_95230), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227841, NM(46), SITE(142430), t227842, uint32_t(4)); }); });
continue;
}
}
double e_95221 = ((u_95217 - 0.25) / 0.75); double R6_95222 = (({ double t227843 = (34.0 + (40.0 * num(f15861(3.0, q2_95209, j_95214, k_95216)))); (t227843 * num(get(T6_95210, NM(302), SITE(142431)))); }) * (1.0 - Jpow((1.0 - e_95221), 3.0))); double a2_95223 = (Jpow((1.0 - e_95221), 1.2) * num(({ const Value t227844[] = {K2_95208}; call(G.eve3_3928, undefined, t227844, uint32_t(1)); }))); Value col_95224 = element(C7_95213, double(i32((num(f15861(4.0, q2_95209, j_95214, k_95216)) * 6.0)) | i32(0.0))); Value col2_95225 = element(C7_95213, double(i32((num(f15861(5.0, q2_95209, j_95214, k_95216)) * 6.0)) | i32(0.0))); double n3_95226 = 26.0; bool will_95227 = less(f15861(6.0, q2_95209, j_95214, k_95216), Value(0.3), 0); double fall3_95228 = (((e_95221 * e_95221) * (will_95227 ? 40.0 : 16.0)) * num(get(T6_95210, NM(302), SITE(142432))));
if ((e_95221 < 0.3)) {
(void)({ const Value t227845[] = {K2_95208, X_95219, Value((num(get(T6_95210, NM(8), SITE(142433))) - H7_95220)), Value(((R6_95222 * 1.6) + 8.0)), col_95224, Value(((0.5 * (1.0 - (e_95221 / 0.3))) * num(({ const Value t227846[] = {K2_95208}; call(G.eve3_3928, undefined, t227846, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227845, uint32_t(6)); });
}
for (Walk t227847(listed({listed({Value(1.0), col_95224}), listed({Value(0.62), col2_95225})})); t227847.next();) { const Value t227848 = listOf(t227847.now()); Value rr2_95231 = element(t227848, 0.0); Value qq_95232 = element(t227848, 1.0);
{
(void)({ const Value t227849 = c2_95211; invoke(t227849, NM(119), SITE(142434), nullptr, uint32_t(0)); });
{ double s2_95233 = 0.0;
for (; (s2_95233 < n3_95226); (s2_95233 = (s2_95233 + 1.0))) {
{
Value A3_95234 = ({ double t227852 = ({ double t227851 = (s2_95233 / n3_95226); (t227851 * G.TAU54_3907); }); add(Value(t227852), f15861(7.0, q2_95209, j_95214, k_95216)); }); Value x_95235 = add(X_95219, Value(((std::cos(num(A3_95234)) * R6_95222) * num(rr2_95231)))); double y_95236 = (({ double t227853 = (num(get(T6_95210, NM(8), SITE(142435))) - H7_95220); (t227853 - ((std::sin(num(A3_95234)) * R6_95222) * num(rr2_95231))); }) + fall3_95228);
(void)({ const Value t227854 = c2_95211; ({ const Value t227855[] = {add(X_95219, Value((((std::cos(num(A3_95234)) * R6_95222) * num(rr2_95231)) * (will_95227 ? 0.5 : 0.8)))), Value((({ double t227856 = (num(get(T6_95210, NM(8), SITE(142436))) - H7_95220); (t227856 - (((std::sin(num(A3_95234)) * R6_95222) * num(rr2_95231)) * (will_95227 ? 0.5 : 0.8))); }) + (fall3_95228 * 0.8)))}; invoke(t227854, NM(326), SITE(142437), t227855, uint32_t(2)); }); });
(void)({ const Value t227857 = c2_95211; ({ const Value t227858[] = {x_95235, Value(y_95236)}; invoke(t227857, NM(276), SITE(142438), t227858, uint32_t(2)); }); });
}
} }
(void)({ const Value t227861 = ({ const Value t227859 = K2_95208; ({ const Value t227860[] = {qq_95232, Value(a2_95223)}; invoke(t227859, NM(479), SITE(142439), t227860, uint32_t(2)); }); }); set(c2_95211, NM(289), t227861, SITE(142440)); t227861; });
(void)({ const double t227862 = 1.3; set(c2_95211, NM(290), Value(t227862), SITE(142441)); t227862; });
(void)({ const Value t227863 = c2_95211; invoke(t227863, NM(291), SITE(142442), nullptr, uint32_t(0)); });
}
}
if (({ Value t227864 = get(get(K2_95208, NM(504), SITE(142443)), NM(623), SITE(142444)); !equal(t227864, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227867 = ({ const Value t227865 = K2_95208; ({ const Value t227866[] = {col_95224, Value((0.1 * a2_95223))}; invoke(t227865, NM(479), SITE(142445), t227866, uint32_t(2)); }); }); set(c2_95211, NM(27), t227867, SITE(142446)); t227867; });
(void)({ const Value t227868 = c2_95211; ({ const Value t227869[] = {Value((num(X_95219) - 12.0)), ({ const Value t227870 = K2_95208; ({ const Value t227871[] = {Value(0.0), get(q2_95209, NM(522), SITE(142447))}; invoke(t227870, NM(524), SITE(142448), t227871, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227868, NM(46), SITE(142449), t227869, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227872 = c2_95211; invoke(t227872, NM(40), SITE(142450), nullptr, uint32_t(0)); });
return undefined;
}
// monkeys 127296
Value w15876(const Call& c) { (void)c;     Value K2_95325 = c[0]; Value q2_95326 = c[1]; Value T6_95327 = c[2]; 
double n3_95328 = (3.0 + double(i32((num(({ const Value t228139 = T6_95327; ({ const Value t228140[] = {Value(1.0)}; invoke(t228139, NM(61), SITE(142573), t228140, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95329 = 0.0;
for (; (j_95329 < n3_95328); (j_95329 = (j_95329 + 1.0))) {
{
bool go4_95330 = less(({ const Value t228142 = T6_95327; ({ const Value t228143[] = {Value((3.0 + j_95329))}; invoke(t228142, NM(61), SITE(142574), t228143, uint32_t(1)); }); }), Value(0.3), 0); double u_95331 = ({ double t228144 = (num(get(K2_95325, NM(507), SITE(142575))) * 0.27); (t228144 + (j_95329 * 2.0)); });
(void)({ const Value t228145 = K2_95325; ({ const Value t228146[] = {(go4_95330 ? TX(13807) : TX(1035)), add(({ Value t228147 = get(q2_95326, NM(103), SITE(142576)); add(t228147, Value(((j_95329 - (n3_95328 / 2.0)) * 1.3))); }), Value((go4_95330 ? (std::sin(u_95331) * 2.4) : 0.0))), get(q2_95326, NM(522), SITE(142577)), made(SHAPE(2232), {Value((go4_95330 ? ((std::cos(u_95331) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t228148 = T6_95327; ({ const Value t228149[] = {Value((9.0 + j_95329))}; invoke(t228148, NM(61), SITE(142578), t228149, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_95330 ? Value(((((std::sin(u_95331) * 2.4) * ((std::cos(u_95331) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t228151 = (num(({ const Value t228150 = get(q2_95326, NM(532), SITE(142579)); truthy(t228150) ? t228150 : Value(1.0); })) * 7.0); (t228151 + j_95329); })), Value((go4_95330 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t228152 = (num(get(K2_95325, NM(507), SITE(142580))) * 0.17); (t228152 + (j_95329 * 2.0)); })) * 5.0) - 2.0))))), TX(13724), TX(13725), Value(((j_95329 == 2.0) ? 0.6 : 1.0))})}; invoke(t228145, NM(1161), SITE(142581), t228146, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 127378
Value w15889(const Call& c) { (void)c;     Value __95401 = c[0]; Value e_95402 = c[1]; 
return listed({add(Value((-6.0)), e_95402), Value((3.3 - (0.5 * std::sin(((num(e_95402) / 12.0) * M_PI)))))});
}
// function 128039
Value w15958(const Call& c) { (void)c;     Value q2_95708 = c[0]; 
return Value(!equal(element(q2_95708, 0.0), TX(13821)));
}
// get 128783
Value w15989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95806 = c[0]; 
Value q2_95807 = ({ const Value t229191 = get(self, NM(1302), SITE(143125)); ({ const Value t229192[] = {j_95806}; invoke(t229191, NM(75), SITE(143126), t229192, uint32_t(1)); }); });
if (!truthy(q2_95807)) {
{
(void)(q2_95807 = listed({Value(0.0), Value(0.0)}));
double m3_95808 = (num(j_95806) * 10.0);
if (less(Value((m3_95808 + 260.0)), get(self, NM(126), SITE(143127)), 1)) {
(void)({ const Value t229193 = self; ({ const Value t229194[] = {Value((m3_95808 + 300.0))}; invoke(t229193, NM(1552), SITE(143128), t229194, uint32_t(1)); }); });
}
if (less(Value((m3_95808 - 240.0)), get(self, NM(302), SITE(143129)), 2)) {
(void)({ const Value t229195 = self; ({ const Value t229196[] = {Value((m3_95808 - 300.0))}; invoke(t229195, NM(158), SITE(143130), t229196, uint32_t(1)); }); });
}
{ double e_95809 = (-240.0);
for (; (e_95809 <= 240.0); (void)(e_95809 = (e_95809 + 2.0))) {
{
double k_95810 = ({ Value t229200 = ({ Value t229199 = get(self, NM(1204), SITE(143131)); element(t229199, ({ Value t229198 = add(get(self, NM(171), SITE(143132)), Value(m3_95808)); add(t229198, Value(e_95809)); })); }); (num(t229200) * (1.0 - (std::fabs(e_95809) / 270.0))); });
(void)({ Value t229202 = q2_95807; ({ const double t229201 = Jmax(num(element(q2_95807, 0.0)), (-k_95810)); put(t229202, Value(0.0), Value(t229201)); t229201; }); });
(void)({ Value t229204 = q2_95807; ({ const double t229203 = Jmax(num(element(q2_95807, 1.0)), k_95810); put(t229204, Value(1.0), Value(t229203)); t229203; }); });
}
} }
if (less(get(get(self, NM(1302), SITE(143133)), NM(111), SITE(143134)), Value(4000.0), 1)) {
(void)({ const Value t229205 = get(self, NM(1302), SITE(143135)); invoke(t229205, NM(478), SITE(143136), nullptr, uint32_t(0)); });
}
(void)({ const Value t229206 = get(self, NM(1302), SITE(143137)); ({ const Value t229207[] = {j_95806, q2_95807}; invoke(t229206, NM(76), SITE(143138), t229207, uint32_t(2)); }); });
}
}
return q2_95807;
}
// tree 129184
Value w16046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96080 = c[0]; Value pick7_96081 = c[1]; Value j_96082 = c[2]; Value dress9_96083 = c[3]; 
Value T6_96084 = get(self, NM(475), SITE(143475)); Value key7_96085 = add(add(add(name_96080, pick7_96081), j_96082), dress9_96083);
Value q2_96086 = ({ const Value t229627 = get(T6_96084, NM(16), SITE(143476)); ({ const Value t229628[] = {key7_96085}; invoke(t229627, NM(75), SITE(143477), t229628, uint32_t(1)); }); });
if (truthy(q2_96086)) {
{
(void)({ Value t229630 = q2_96086; ({ const Value t229629 = get(self, NM(1973), SITE(143478)); set(t229630, NM(3184), t229629, SITE(143479)); t229629; }); });
return q2_96086;
}
}
if (less(get(get(T6_96084, NM(16), SITE(143480)), NM(111), SITE(143481)), Value(40.0), 3)) {
{
Value l_96088 = ({ const Value t229633 = ({ Arr* t229631 = array(1); spread(t229631, ({ const Value t229632 = get(T6_96084, NM(16), SITE(143482)); invoke(t229632, NM(1419), SITE(143483), nullptr, uint32_t(0)); })); Value{t229631}; }); ({ const Value t229634[] = {Value(function(w16047, "", 1, {name_96080, dress9_96083}, 2))}; invoke(t229633, NM(70), SITE(143484), t229634, uint32_t(1)); }); });
if (({ Value t229635 = lengthOf(l_96088, SITE(143485)); less(t229635, Value((less(get(get(T6_96084, NM(16), SITE(143486)), NM(111), SITE(143487)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_96086 = element(l_96088, ({ Value t229636 = add(Value((num(pick7_96081) * 2.0)), j_96082); Jmod(num(t229636), num(lengthOf(l_96088, SITE(143488)))); })));
(void)({ Value t229638 = q2_96086; ({ const Value t229637 = get(self, NM(1973), SITE(143489)); set(t229638, NM(3184), t229637, SITE(143490)); t229637; }); });
return q2_96086;
}
}
}
}
Value n3_96087 = undefined;
if (less(get(get(T6_96084, NM(16), SITE(143491)), NM(111), SITE(143492)), Value(64.0), 0)) {
(void)(n3_96087 = get(get(T6_96084, NM(16), SITE(143493)), NM(111), SITE(143494)));
} else {
{
Value old3_96090 = null;
for (Walk t229639(get(T6_96084, NM(16), SITE(143495))); t229639.next();) { const Value t229640 = listOf(t229639.now()); Value k_96091 = element(t229640, 0.0); Value e_96092 = element(t229640, 1.0);
if ((!truthy(old3_96090) || ({ Value t229641 = get(e_96092, NM(3184), SITE(143496)); less(t229641, get(element(old3_96090, 1.0), NM(3184), SITE(143497)), 0); }))) {
(void)(old3_96090 = listed({k_96091, e_96092}));
}
}
(void)(n3_96087 = get(element(old3_96090, 1.0), NM(126), SITE(143498)));
(void)({ const Value t229642 = get(T6_96084, NM(16), SITE(143499)); ({ const Value t229643[] = {element(old3_96090, 0.0)}; invoke(t229642, NM(115), SITE(143500), t229643, uint32_t(1)); }); });
(void)({ const bool t229644 = true; set(self, NM(110), Value(t229644), SITE(143501)); t229644; });
}
}
(void)(q2_96086 = made(SHAPE(2242), {n3_96087, Value((Jmod(num(n3_96087), 8.0) / 8.0)), Value((double(i32(num(n3_96087)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t229645 = self; ({ const Value t229646[] = {name_96080}; invoke(t229645, NM(3398), SITE(143502), t229646, uint32_t(1)); }); }), get(self, NM(1973), SITE(143503)), name_96080, pick7_96081, j_96082, dress9_96083}));
(void)({ const Value t229647 = get(T6_96084, NM(16), SITE(143504)); ({ const Value t229648[] = {key7_96085, q2_96086}; invoke(t229647, NM(76), SITE(143505), t229648, uint32_t(2)); }); });
(void)({ const Value t229649 = get(self, NM(3394), SITE(143506)); ({ const Value t229650[] = {q2_96086}; invoke(t229649, NM(2), SITE(143507), t229650, uint32_t(1)); }); });
return q2_96086;
}
// dim7 131062
Value w16126(const Call& c) { (void)c;     Value c2_96342 = c[0]; Value k_96343 = c[1]; 
return listed({Value((num(element(c2_96342, 0.0)) * num(k_96343))), Value((num(element(c2_96342, 1.0)) * num(k_96343))), Value((num(element(c2_96342, 2.0)) * num(k_96343)))});
}
// p 131420
Value f16177(double e_96750, double r4_96751, double y_96752, Value a2_96737, double m3_96739, double N8_96743, double O2_96740) { 
return ({ const Value t230612[] = {Value((m3_96739 + (r4_96751 * std::cos((((e_96750 / N8_96743) * 2.0) * M_PI))))), Value((O2_96740 + (r4_96751 * std::sin((((e_96750 / N8_96743) * 2.0) * M_PI))))), Value(y_96752)}; call(a2_96737, undefined, t230612, uint32_t(3)); });
}
// pole 132985
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97258 = c[0]; Value d_97259 = c[1]; Value y02_97260 = c[2]; Value y12_97261 = c[3]; Value w_97262 = c[4]; Value c2_97263 = c[5]; 
(void)({ const Value t231238 = self; ({ const Value t231239[] = {Value((num(X_97258) - (num(w_97262) / 2.0))), add(X_97258, Value((num(w_97262) / 2.0))), y02_97260, y12_97261, d_97259, c2_97263}; invoke(t231238, NM(568), SITE(144503), t231239, uint32_t(6)); }); });
(void)({ const Value t231240 = self; ({ const Value t231241[] = {X_97258, Value((num(d_97259) - (num(w_97262) / 2.0))), add(d_97259, Value((num(w_97262) / 2.0))), y02_97260, y12_97261, ({ const Value t231242[] = {c2_97263, Value(0.8)}; call(G.dim10_4391, undefined, t231242, uint32_t(2)); })}; invoke(t231240, NM(271), SITE(144504), t231241, uint32_t(6)); }); });
return undefined;
}
// function 133242
Value w16301(const Call& c) { (void)c;   const Value X_97479 = c.fn->held_()[0]; const double u_97482 = num(c.fn->held_()[1]); const Value d_97480 = c.fn->held_()[2]; const double v_97483 = num(c.fn->held_()[3]);  const Value t231666 = listOf(c[0]); Value x_97486 = element(t231666, 0.0); Value y_97487 = element(t231666, 1.0); Value e_97488 = element(t231666, 2.0); 
return listed({Value(({ Value t231667 = add(X_97479, Value(((num(x_97486) - num(X_97479)) * u_97482))); (num(t231667) - ((num(e_97488) - num(d_97480)) * v_97483)); })), y_97487, ({ Value t231668 = add(d_97480, Value(((num(x_97486) - num(X_97479)) * v_97483))); add(t231668, Value(((num(e_97488) - num(d_97480)) * u_97482))); })});
}
// perch 133555
Value w16326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97706 = c[0]; Value w_97707 = c[1]; Value d_97708 = c[2]; Value rows6_97709 = c[3]; 
(void)({ const Value t232163 = self; ({ const Value t232164[] = {add(X_97706, Value((num(w_97707) / 2.0))), d_97708}; invoke(t232163, NM(81), SITE(144942), t232164, uint32_t(2)); }); });
Value bam_97710 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97711 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97714 = 0.0;
for (; less(Value(r4_97714), rows6_97709, 0); (r4_97714 = (r4_97714 + 1.0))) {
{
double y2_97715 = (0.5 + (r4_97714 * 0.44)); Value e2_97716 = add(d_97708, Value((r4_97714 * 0.85)));
double n3_97717 = std::ceil((num(w_97707) / 2.4));
{ double i_97718 = 0.0;
for (; (i_97718 <= n3_97717); (i_97718 = (i_97718 + 1.0))) {
{
Value q2_97719 = add(X_97706, Value(((i_97718 * num(w_97707)) / n3_97717)));
if ((r4_97714 < 2.0)) {
{ double j_97720 = 0.0;
for (; (j_97720 < Jround((y2_97715 / 0.11))); (j_97720 = (j_97720 + 1.0))) {
(void)({ const Value t232168 = self; ({ const Value t232169[] = {Value(({ double t232170 = (num(q2_97719) - 0.14); (t232170 + (0.02 * double(i32(j_97720) & i32(1.0)))); })), ({ Value t232171 = add(q2_97719, Value(0.14)); add(t232171, Value((0.02 * double(i32(j_97720) & i32(1.0))))); }), Value((j_97720 * 0.11)), Value(((j_97720 * 0.11) + 0.1)), add(e2_97716, Value(0.02)), ({ const Value t232172[] = {brick2_97711, Value((0.84 + (0.3 * num(({ const Value t232173 = self; invoke(t232173, NM(61), SITE(144943), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232172, uint32_t(2)); })}; invoke(t232168, NM(568), SITE(144944), t232169, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t232174 = self; ({ const Value t232175[] = {q2_97719, add(e2_97716, Value(0.1)), Value(0.0), Value((y2_97715 + 0.5)), Value(0.09), ({ const Value t232176[] = {bam_97710, Value((0.9 + (0.2 * num(({ const Value t232177 = self; invoke(t232177, NM(61), SITE(144945), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232176, uint32_t(2)); })}; invoke(t232174, NM(700), SITE(144946), t232175, uint32_t(6)); }); });
}
}
} }
{ double i_97721 = 0.0;
for (; (i_97721 < 3.0); (i_97721 = (i_97721 + 1.0))) {
{
Value a2_97722 = add(X_97706, Value(((num(w_97707) * i_97721) / 3.0))); Value b_97723 = ({ Value t232180 = add(X_97706, Value(((num(w_97707) * (i_97721 + 1.0)) / 3.0))); add(t232180, Value((0.25 * num(({ const Value t232179 = self; invoke(t232179, NM(61), SITE(144947), nullptr, uint32_t(0)); }))))); }); double g_97724 = (0.03 * (num(({ const Value t232181 = self; invoke(t232181, NM(61), SITE(144948), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t232182 = self; ({ const Value t232183[] = {listed({listed({a2_97722, Value((y2_97715 - 0.07)), e2_97716}), listed({b_97723, Value(((y2_97715 - 0.07) + g_97724)), e2_97716}), listed({b_97723, Value((y2_97715 + g_97724)), e2_97716}), listed({a2_97722, Value(y2_97715), e2_97716})}), ({ const Value t232184[] = {get(G.C2_4392, NM(53), SITE(144949)), Value((0.86 + (0.4 * num(({ const Value t232185 = self; invoke(t232185, NM(61), SITE(144950), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232184, uint32_t(2)); })}; invoke(t232182, NM(169), SITE(144951), t232183, uint32_t(2)); }); });
(void)({ const Value t232186 = self; ({ const Value t232187[] = {a2_97722, b_97723, e2_97716, add(e2_97716, Value(0.36)), Value(y2_97715), Value(y2_97715), ({ const Value t232188[] = {get(G.C2_4392, NM(53), SITE(144952)), Value((1.0 + (0.3 * num(({ const Value t232189 = self; invoke(t232189, NM(61), SITE(144953), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232188, uint32_t(2)); })}; invoke(t232186, NM(675), SITE(144954), t232187, uint32_t(7)); }); });
}
} }
(void)({ const Value t232190 = self; ({ const Value t232191[] = {add(X_97706, Value(0.2)), Value((num(add(X_97706, w_97707)) - 0.2)), add(e2_97716, Value(0.16)), Value(y2_97715)}; invoke(t232190, NM(3411), SITE(144955), t232191, uint32_t(4)); }); });
}
} }
double y_97712 = (0.5 + (num(rows6_97709) * 0.44)); Value e_97713 = add(d_97708, Value((num(rows6_97709) * 0.85)));
if (less(rows6_97709, Value(2.0), 1)) {
{
{ double i_97725 = 0.0;
for (; (i_97725 <= 3.0); (i_97725 = (i_97725 + 1.0))) {
(void)({ const Value t232193 = self; ({ const Value t232194[] = {add(X_97706, Value(((num(w_97707) * i_97725) / 3.0))), e_97713, Value(0.0), Value((y_97712 + 1.1)), Value(0.09), bam_97710}; invoke(t232193, NM(700), SITE(144956), t232194, uint32_t(6)); }); });
} }
(void)({ const Value t232195 = self; ({ const Value t232196[] = {X_97706, Value((y_97712 + 0.5)), e_97713, add(X_97706, w_97707), Value((y_97712 + 0.62)), e_97713, Value(0.07), bam_97710}; invoke(t232195, NM(146), SITE(144957), t232196, uint32_t(8)); }); });
(void)({ const Value t232197 = self; ({ const Value t232198[] = {X_97706, Value(0.4), e_97713, add(X_97706, Value((num(w_97707) * 0.33))), Value(y_97712), e_97713, Value(0.07), bam_97710}; invoke(t232197, NM(146), SITE(144958), t232198, uint32_t(8)); }); });
(void)({ const Value t232199 = self; ({ const Value t232200[] = {add(X_97706, Value((num(w_97707) * 0.66))), Value(y_97712), e_97713, add(X_97706, w_97707), Value(0.4), e_97713, Value(0.07), bam_97710}; invoke(t232199, NM(146), SITE(144959), t232200, uint32_t(8)); }); });
}
}
return undefined;
}
// siteOf 135091
Value w16424(const Call& c) { Globals& G = *now_; (void)c;     Value w_98297 = c[0]; 
return (truthy(({ Value t233933; t233933 = ({ const Value t233935 = ({ const Value t233934 = w_98297; if (t233934.none()) goto L233932; get(t233934, NM(1903), SITE(145819)); }); if (t233935.none()) goto L233932; get(t233935, NM(692), SITE(145820)); }); L233932: t233933; })) ? get(w_98297, NM(1903), SITE(145814)) : ({ const Value t233931 = ({ const Value t233930 = ({ Value t233924 = G.SITES_4406; element(t233924, ({ Value t233922; t233922 = ({ const Value t233923 = w_98297; if (t233923.none()) goto L233921; get(t233923, NM(1903), SITE(145815)); }); L233921: t233922; })); }); truthy(t233930) ? t233930 : ({ Value t233929 = G.SITES_4406; element(t233929, ({ Value t233928 = G.LANDS3_4407; element(t233928, ({ Value t233926; t233926 = get(({ const Value t233927 = w_98297; if (t233927.none()) goto L233925; get(t233927, NM(104), SITE(145816)); }), NM(80), SITE(145817)); L233925: t233926; })); })); }); }); truthy(t233931) ? t233931 : get(G.SITES_4406, NM(690), SITE(145818)); }));
}
// function 136580
Value w16597(const Call& c) { (void)c;     Value f3_99146 = c[0]; 
return add(get(f3_99146, NM(770), SITE(146752)), Value(0.5));
}
// o 136889
Value w16693(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99596 = c.fn->held_()[0]; const Value z_99598 = c.fn->held_()[1]; const Value e_99603 = c.fn->held_()[2];  Value f3_99605 = c[0]; 
return add(({ const Value t235941 = self; ({ const Value t235942[] = {get(Q6_99596, NM(271), SITE(147090)), f3_99605, z_99598}; invoke(t235941, NM(651), SITE(147091), t235942, uint32_t(3)); }); }), e_99603);
}
// middle2 137728
Value w16790(const Call& c) { Globals& G = *now_; (void)c;     Value p_100107 = c[0]; 
double a2_100108 = 0.0; double x_100109 = 0.0;
{ double i_100110 = 0.0; double j_100111 = (num(lengthOf(p_100107, SITE(147780))) - 1.0);
for (; ({ double t236673 = i_100110; less(Value(t236673), lengthOf(p_100107, SITE(147781)), 0); }); (void)(j_100111 = ({ const double t236671 = i_100110; i_100110 = (t236671 + 1.0); t236671; }))) {
{
double k_100112 = ({ double t236676 = ({ Value t236674 = element(element(p_100107, j_100111), 0.0); (num(t236674) * num(element(element(p_100107, i_100110), 1.0))); }); (t236676 - ({ Value t236675 = element(element(p_100107, i_100110), 0.0); (num(t236675) * num(element(element(p_100107, j_100111), 1.0))); })); });
(void)(a2_100108 = (a2_100108 + k_100112));
(void)(x_100109 = ({ double t236678 = x_100109; (t236678 + (num(({ Value t236677 = element(element(p_100107, j_100111), 0.0); add(t236677, element(element(p_100107, i_100110), 0.0)); })) * k_100112)); }));
}
} }
return (less(({ const Value t236680[] = {Value(a2_100108)}; call(G.abs10_4509, undefined, t236680, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_100107, 0.0), 0.0) : Value(({ double t236679 = (x_100109 / 3.0); (t236679 / a2_100108); })));
}
// function 138486
Value w16823(const Call& c) { (void)c;     Value s2_100220 = c[0]; 
return Value((less(get(s2_100220, NM(4), SITE(147959)), Value(1.6), 1) && less(get(s2_100220, NM(140), SITE(147960)), Value(1.4), 1)));
}
// function 139672
Value w16889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_100417 = c.fn->held_()[0]; const Value l_100415 = c.fn->held_()[1];  Value q2_100422 = c[0]; Value i_100423 = c[1]; 
Value m3_100424 = ({ const Value t237445 = self; ({ const Value t237446[] = {q2_100422}; invoke(t237445, NM(159), SITE(148292), t237446, uint32_t(1)); }); }); bool moves_100425 = (less(m3_100424, Value(0.0), 1) && less(m3_100424, Value(G.WAY4_4608), 0));
double u_100426 = (1.0 - ({ Value t237450 = ({ const Value t237447[] = {m3_100424, Value(0.2), Value((G.OUT4_4602 - 0.5))}; call(G.ease_267, undefined, t237447, uint32_t(3)); }); (num(t237450) * (1.0 - num(({ const Value t237448[] = {m3_100424, Value((({ double t237449 = G.WAY4_4608; (t237449 - G.OUT4_4602); }) + 0.5)), Value((G.WAY4_4608 - 0.2))}; call(G.ease_267, undefined, t237448, uint32_t(3)); })))); })); Value sd_100427 = (less(m3_100424, Value((G.WAY4_4608 / 2.0)), 0) ? get(A3_100417, NM(123), SITE(148293)) : Value((-num(get(A3_100417, NM(123), SITE(148294)))))); Value so_100428 = (less(sd_100427, Value(0.0), 1) ? ({ double t237451 = G.ER_4600; add(Value(t237451), element(get(q2_100422, NM(103), SITE(148295)), 1.0)); }) : Value(({ double t237452 = G.EL_4599; (t237452 - num(element(get(q2_100422, NM(103), SITE(148296)), 1.0))); })));
(void)({ const Value t237453 = l_100415; ({ const Value t237454[] = {({ Obj* t237455 = object(8); copyInto(t237455, q2_100422); t237455->put(NM(80), ({ const Value t237456 = get(q2_100422, NM(80), SITE(148297)); !t237456.none() ? t237456 : i_100423; })); t237455->put(NM(481), ({ const Value t237457[] = {Value(({ double t237461 = ({ Value t237460 = ({ Value t237459 = get(self, NM(81), SITE(148298)); add(t237459, ({ const Value t237458 = get(q2_100422, NM(482), SITE(148299)); truthy(t237458) ? t237458 : Value(0.0); })); }); (num(t237460) - (num(i_100423) * 0.5)); }); (t237461 + (num(m3_100424) * 0.06)); })), ({ Value t237462 = get(self, NM(81), SITE(148300)); add(t237462, element(get(q2_100422, NM(103), SITE(148301)), 0.0)); }), Value(u_100426)}; call(G.mix3_265, undefined, t237457, uint32_t(3)); })); t237455->put(NM(171), ({ const Value t237463[] = {({ const Value t237464 = self; ({ const Value t237465[] = {q2_100422}; invoke(t237464, NM(2237), SITE(148302), t237465, uint32_t(1)); }); }), so_100428, Value(u_100426)}; call(G.mix3_265, undefined, t237463, uint32_t(3)); })); t237455->put(NM(1136), Value((-num(get(A3_100417, NM(123), SITE(148303)))))); t237455->put(NM(784), (moves_100425 ? Value((({ double t237467 = (num(m3_100424) * 2.0); (t237467 / num(({ const Value t237466[] = {get(q2_100422, NM(152), SITE(148304))}; call(G.stride_4609, undefined, t237466, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t237455->put(NM(563), Value((({ Value t237468 = get(q2_100422, NM(296), SITE(148305)); (num(t237468) * (1.0 + (0.35 * num(get(A3_100417, NM(1233), SITE(148306)))))); }) > 2.4))); t237455->put(NM(96), get(q2_100422, NM(3470), SITE(148307))); Value{t237455}; })}; invoke(t237453, NM(2), SITE(148308), t237454, uint32_t(1)); }); });
return undefined;
}
// sh2 140702
Value w16904(const Call& c) { (void)c;     Value c2_100476 = c[0]; Value k_100477 = c[1]; 
return ({ const Value t237550 = c2_100476; ({ const Value t237551[] = {Value(function(w16905, "", 1, {k_100477}, 2))}; invoke(t237550, NM(16), SITE(148385), t237551, uint32_t(1)); }); });
}
// peg 141376
Value w16970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100699 = c[0]; 
Value M7_100700 = ({ const Value t238085 = self; Value t238084 = get(t238085, NM(3485), SITE(148810)); if (t238084.none()) { t238084 = construct(global(NM(653), SITE(148812)), nullptr, uint32_t(0)); set(t238085, NM(3485), t238084, SITE(148811)); } t238084; });
Value p_100701 = ({ const Value t238086 = M7_100700; ({ const Value t238087[] = {i_100699}; invoke(t238086, NM(75), SITE(148813), t238087, uint32_t(1)); }); });
if (({ Value t238088 = p_100701; equal(t238088, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100700, NM(111), SITE(148814)), Value(600.0), 1)) {
(void)({ const Value t238089 = M7_100700; invoke(t238089, NM(478), SITE(148815), nullptr, uint32_t(0)); });
}
(void)({ const Value t238090 = M7_100700; ({ const Value t238091[] = {i_100699, (p_100701 = ({ const Value t238092 = self; ({ const Value t238093[] = {Value((num(i_100699) * 40.0)), G.EMPTY_4701}; invoke(t238092, NM(178), SITE(148816), t238093, uint32_t(2)); }); }))}; invoke(t238090, NM(76), SITE(148817), t238091, uint32_t(2)); }); });
}
}
return p_100701;
}
// key7 141939
Value f17051(Value s2_101248, Value fine2_101103, Value D11_101102, Value side8_101171) { 
return ({ Value t239441 = add(add(add((truthy(fine2_101103) ? lengthOf(D11_101102, SITE(149973)) : TX(2290)), TX(1)), side8_101171), TX(115)); add(t239441, Value(Jround((num(s2_101248) * 10.0)))); });
}
// function 141950
Value w17056(const Call& c) { (void)c;   const double NG_101131 = num(c.fn->held_()[0]); const Value col_101173 = c.fn->held_()[1]; const Value K2_101244 = c.fn->held_()[2]; const Value fine2_101103 = c.fn->held_()[3]; const Value D11_101102 = c.fn->held_()[4]; const Value side8_101171 = c.fn->held_()[5];  Value p_101256 = c[0]; Value i_101257 = c[1]; 
if ((less(i_101257, Value(3.0), 0) || less(i_101257, Value((NG_101131 - 3.0)), 1))) {
(void)f17052(p_101256, element(col_101173, i_101257), K2_101244, fine2_101103, D11_101102, side8_101171);
}
return undefined;
}
// function 142159
Value w17100(const Call& c) { (void)c;   const Value p_101418 = c.fn->held_()[0];  Value q2_101424 = c[0]; 
return Value((({ Value t239543 = get(p_101418, NM(103), SITE(150108)); less(t239543, Value((num(get(q2_101424, NM(60), SITE(150109))) - 0.1)), 1); }) && ({ Value t239544 = get(p_101418, NM(103), SITE(150110)); less(t239544, add(get(q2_101424, NM(129), SITE(150111)), Value(0.1)), 0); })));
}
// post 142320
Value w17122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101519 = c[0]; Value p_101520 = c[1]; Value at19_101521 = c[2]; Value o_101522 = c[3]; Value w_101523 = c[4]; Box* h4_101524 = box(c[5]); Value d_101525 = c[6]; Value col_101526 = c[7]; Value t239760 = c[8]; if (t239760.undef()) t239760 = Value(0.0); Value up6_101527 = t239760; Value t239761 = c[9]; if (t239761.undef()) t239761 = Value(3.0); Value kind3_101528 = t239761; 
if (less(up6_101527, Value(0.0), 2)) {
{
double u_101537 = ({ Value t239764 = up6_101527; Jmin(Jmin(num(t239764), (-0.3)), (num(({ const Value t239762 = self; ({ const Value t239763[] = {p_101520, o_101522}; invoke(t239762, NM(1934), SITE(150310), t239763, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101524->v = ({ Value t239765 = h4_101524->v; add(t239765, Value((num(up6_101527) - u_101537))); }));
(void)(up6_101527 = Value(u_101537));
}
}
Value y_101529 = ({ Value t239766 = get(p_101520, NM(552), SITE(150311)); add(t239766, up6_101527); }); Value a2_101530 = ({ const Value t239767[] = {p_101520, Value((num(o_101522) - (num(w_101523) / 2.0))), y_101529}; call(at19_101521, undefined, t239767, uint32_t(3)); }); Value b_101531 = ({ const Value t239768[] = {p_101520, add(o_101522, Value((num(w_101523) / 2.0))), y_101529}; call(at19_101521, undefined, t239768, uint32_t(3)); }); double dx_101532 = (num(get(p_101520, NM(126), SITE(150312))) * num(d_101525)); double dz_101533 = ((-num(get(p_101520, NM(186), SITE(150313)))) * num(d_101525));
(void)({ const Value t239769 = L5_101519; ({ const Value t239770[] = {a2_101530, b_101531, f17123(b_101531, h4_101524), f17123(a2_101530, h4_101524), f17125(col_101526, (equal(kind3_101528, Value(2.0)) ? 1.0 : 0.86)), kind3_101528}; invoke(t239769, NM(767), SITE(150314), t239770, uint32_t(6)); }); });
if (less(o_101522, Value(0.0), 1)) {
(void)({ const Value t239771 = L5_101519; ({ const Value t239772[] = {f17124(a2_101530, dx_101532, dz_101533), a2_101530, f17123(a2_101530, h4_101524), f17123(f17124(a2_101530, dx_101532, dz_101533), h4_101524), f17125(col_101526, (equal(kind3_101528, Value(2.0)) ? 1.0 : 0.72)), kind3_101528}; invoke(t239771, NM(767), SITE(150315), t239772, uint32_t(6)); }); });
} else {
(void)({ const Value t239773 = L5_101519; ({ const Value t239774[] = {b_101531, f17124(b_101531, dx_101532, dz_101533), f17123(f17124(b_101531, dx_101532, dz_101533), h4_101524), f17123(b_101531, h4_101524), f17125(col_101526, (equal(kind3_101528, Value(2.0)) ? 1.0 : 0.72)), kind3_101528}; invoke(t239773, NM(767), SITE(150316), t239774, uint32_t(6)); }); });
}
(void)({ const Value t239775 = L5_101519; ({ const Value t239776[] = {f17123(a2_101530, h4_101524), f17123(b_101531, h4_101524), f17123(f17124(b_101531, dx_101532, dz_101533), h4_101524), f17123(f17124(a2_101530, dx_101532, dz_101533), h4_101524), f17125(col_101526, 1.06), kind3_101528}; invoke(t239775, NM(767), SITE(150317), t239776, uint32_t(6)); }); });
if (less(up6_101527, Value(0.0), 1)) {
(void)({ const Value t239777 = L5_101519; ({ const Value t239778[] = {f17124(a2_101530, dx_101532, dz_101533), f17124(b_101531, dx_101532, dz_101533), b_101531, a2_101530, f17125(col_101526, 0.5), kind3_101528}; invoke(t239777, NM(767), SITE(150318), t239778, uint32_t(6)); }); });
}
return undefined;
}
// C7 142448
Value w17148(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101674 = c.fn->held_()[0]; const Value out10_101668 = c.fn->held_()[1];  Value X_101680 = c[0]; 
Value p_101681 = ({ const Value t240184 = cols3_101674; ({ const Value t240185[] = {X_101680}; invoke(t240184, NM(75), SITE(150593), t240185, uint32_t(1)); }); });
if (!truthy(p_101681)) {
(void)({ const Value t240186 = cols3_101674; ({ const Value t240187[] = {X_101680, (p_101681 = ({ const Value t240188 = self; ({ const Value t240189[] = {X_101680, out10_101668}; invoke(t240188, NM(178), SITE(150594), t240189, uint32_t(2)); }); }))}; invoke(t240186, NM(76), SITE(150595), t240187, uint32_t(2)); }); });
}
return p_101681;
}
// pts3 142452
Value f17149(double x02_101682, double x12_101683, double d_101684) { 
Value l_101685 = listed({Value(x02_101682)});
{ double X_101686 = ((std::floor(((x02_101682 / d_101684) + 0.000001)) * d_101684) + d_101684);
for (; (X_101686 < (x12_101683 - 0.01)); (void)(X_101686 = (X_101686 + d_101684))) {
(void)({ const Value t240191 = l_101685; ({ const Value t240192[] = {Value(X_101686)}; invoke(t240191, NM(2), SITE(150596), t240192, uint32_t(1)); }); });
} }
(void)({ const Value t240193 = l_101685; ({ const Value t240194[] = {Value(x12_101683)}; invoke(t240193, NM(2), SITE(150597), t240194, uint32_t(1)); }); });
return l_101685;
}
// X_ 142554
double f17172(double i_101810, Value slot_101811) { 
return ((i_101810 + 0.3) * num(slot_101811));
}
// gx 144016
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102918 = c[0]; Value x02_102919 = c[1]; Value x12_102920 = c[2]; Value stops2_102921 = c[3]; 
(void)({ const Value t242874 = self; ({ const Value t242875[] = {element(({ const Value t242876[] = {d_102918}; call(G.path3_4750, undefined, t242876, uint32_t(1)); }), 0.0), ({ const Value t242877 = get(self, NM(186), SITE(153475)); ({ const Value t242878[] = {x02_102919, Value(0.0), x12_102920, Value(0.0)}; invoke(t242877, NM(301), SITE(153476), t242878, uint32_t(4)); }); }), stops2_102921}; invoke(t242874, NM(3564), SITE(153477), t242875, uint32_t(3)); }); });
return undefined;
}
// rear 144021
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102922 = c[0]; Value lo_102923 = c[1]; Value hi_102924 = c[2]; Value both2_102925 = c[3]; 
if (truthy(({ const Value t242879 = both2_102925; !truthy(t242879) ? t242879 : get(get(self, NM(171), SITE(153478)), NM(2517), SITE(153479)); }))) {
{
const Value t242881 = listOf(({ const Value t242880[] = {d_102922}; call(G.span6_4757, undefined, t242880, uint32_t(1)); })); Value x02_102930 = element(t242881, 0.0); Value x12_102931 = element(t242881, 1.0);
for (Walk t242882(listed({Value(1.0), Value((-1.0))})); t242882.next();) { Value s2_102932 = t242882.now();
(void)({ const Value t242883 = get(get(self, NM(171), SITE(153480)), NM(2517), SITE(153481)); ({ const Value t242884[] = {made(SHAPE(2365), {(less(s2_102932, Value(0.0), 1) ? d_102922 : null), d_102922, Value(((num(s2_102932) * num(add(x02_102930, x12_102931))) / 2.0)), add(lo_102923, Value(((num(hi_102924) - num(lo_102923)) * 0.45))), Value((num(x12_102931) - num(x02_102930))), s2_102932, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(153482)), NM(1070), SITE(153483))))})}; invoke(t242883, NM(2), SITE(153484), t242884, uint32_t(1)); }); });
}
}
}
Value B14_102926 = get(get(self, NM(171), SITE(153485)), NM(1507), SITE(153486)); Value p_102927 = ({ Value t242886 = ({ const Value t242885[] = {d_102922}; call(G.path3_4750, undefined, t242885, uint32_t(1)); }); element(t242886, (truthy(both2_102925) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242887 = !truthy(B14_102926); t242887 ? Value(t242887) : get(B14_102926, NM(638), SITE(153487)); }))) {
{
(void)({ const Value t242888 = self; ({ const Value t242889[] = {p_102927, ({ const Value t242890 = get(self, NM(186), SITE(153488)); ({ const Value t242891[] = {Value(0.0), lo_102923, Value(0.0), hi_102924}; invoke(t242890, NM(301), SITE(153489), t242891, uint32_t(4)); }); }), (truthy(B14_102926) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242888, NM(3564), SITE(153490), t242889, uint32_t(3)); }); });
return undefined;
}
}
Value g_102929 = ({ const Value t242892 = get(self, NM(186), SITE(153491)); ({ const Value t242893[] = {Value(0.0), lo_102923, Value(0.0), hi_102924}; invoke(t242892, NM(301), SITE(153492), t242893, uint32_t(4)); }); });
for (Walk t242894(listed({listed({Value(0.0), ({ const Value t242896 = get(B14_102926, NM(104), SITE(153493)); ({ const Value t242897[] = {Value(function(w17345, "", 1, {}, 2))}; invoke(t242896, NM(16), SITE(153494), t242897, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102926, NM(104), SITE(153495))}), listed({Value(0.44), ({ const Value t242898 = get(B14_102926, NM(104), SITE(153496)); ({ const Value t242899[] = {Value(function(w17346, "", 2, {B14_102926}, 2))}; invoke(t242898, NM(16), SITE(153497), t242899, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102926, NM(506), SITE(153498))}), listed({Value(1.0), get(B14_102926, NM(544), SITE(153499))})})); t242894.next();) { const Value t242895 = listOf(t242894.now()); Value t_102938 = element(t242895, 0.0); Value c2_102939 = element(t242895, 1.0);
(void)({ const Value t242900 = g_102929; ({ const Value t242901[] = {t_102938, f17343(c2_102939)}; invoke(t242900, NM(45), SITE(153500), t242901, uint32_t(2)); }); });
}
(void)({ const Value t242902 = g_102929; set(get(self, NM(186), SITE(153501)), NM(27), t242902, SITE(153502)); t242902; });
(void)({ const Value t242903 = get(self, NM(186), SITE(153503)); ({ const Value t242904[] = {p_102927}; invoke(t242903, NM(204), SITE(153504), t242904, uint32_t(1)); }); });
return undefined;
}
// function 144026
Value w17344(const Call& c) { (void)c;     Value n3_102934 = c[0]; 
return Value(Jround((num(n3_102934) * 0.92)));
}
// rounded 145480
Value w17409(const Call& c) { (void)c;     Value w_103167 = c[0]; Value y02_103168 = c[1]; Value y12_103169 = c[2]; Value z_103170 = c[3]; Value t243278 = c[4]; if (t243278.undef()) t243278 = Value(0.3); Value r4_103171 = t243278; 
return listed({listed({Value((-num(w_103167))), y02_103168, z_103170}), listed({w_103167, y02_103168, z_103170}), listed({w_103167, Value((num(y12_103169) - ((num(y12_103169) - num(y02_103168)) * num(r4_103171)))), z_103170}), listed({Value((num(w_103167) * (1.0 - (num(r4_103171) * 0.6)))), y12_103169, z_103170}), listed({Value(({ double t243279 = (-num(w_103167)); (t243279 * (1.0 - (num(r4_103171) * 0.6))); })), y12_103169, z_103170}), listed({Value((-num(w_103167))), Value((num(y12_103169) - ((num(y12_103169) - num(y02_103168)) * num(r4_103171)))), z_103170})});
}
// air 145742
Value w17450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103329 = c[0]; 
Value w_103330 = get(self, NM(4), SITE(153897));
if (!truthy(get(q2_103329, NM(544), SITE(153898)))) {
return undefined;
}
(void)({ const Value t243544 = ({ Obj* t243543 = object(3); copyInto(t243543, get(q2_103329, NM(544), SITE(153899))); t243543->put(NM(3207), Value(false)); t243543->put(NM(1294), null); Value{t243543}; }); set(w_103330, NM(668), t243544, SITE(153900)); t243544; });
if (truthy(get(self, NM(3570), SITE(153901)))) {
(void)({ Value t243546 = get(get(self, NM(3570), SITE(153903)), NM(4), SITE(153904)); ({ const Value t243545 = get(w_103330, NM(668), SITE(153902)); set(t243546, NM(668), t243545, SITE(153905)); t243545; }); });
}
Value F6_103331 = get(q2_103329, NM(504), SITE(153906));
if (truthy(F6_103331)) {
{
Value air_103332 = Value(function(w17451, "air", 1, {F6_103331}, 2));
(void)({ const Value t243547 = air_103332; set(w_103330, NM(732), t243547, SITE(153907)); t243547; });
if (truthy(get(self, NM(3570), SITE(153908)))) {
(void)({ const Value t243548 = air_103332; set(get(get(self, NM(3570), SITE(153909)), NM(4), SITE(153910)), NM(732), t243548, SITE(153911)); t243548; });
}
}
}
return undefined;
}
// function 146913
Value w17585(const Call& c) { (void)c;     Value a2_103986 = c[0]; Value b_103987 = c[1]; 
return Value(({ Value t245182 = get(b_103987, NM(103), SITE(155386)); (num(t245182) - num(get(a2_103986, NM(103), SITE(155387)))); }));
}
// constructor 147135
Value w17596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245483 = construct(global(NM(653), SITE(155621)), nullptr, uint32_t(0)); set(self, NM(117), t245483, SITE(155622)); t245483; });
(void)({ const Value t245484 = null; set(self, NM(81), t245484, SITE(155623)); t245484; });
(void)({ const double t245485 = 0.0; set(self, NM(507), Value(t245485), SITE(155624)); t245485; });
return self;
}
// all 147623
Value w17614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104240 = c[0]; Value s2_104241 = c[1]; Value box11_104242 = c[2]; Value from4_104243 = c[3]; Value to2_104244 = c[4]; Value wide4_104245 = c[5]; Value thin4_104246 = c[6]; 
const Value t245864 = self; needObject(t245864); Value gl_104247 = get(t245864, NM(537), SITE(156011)); Value S44_104248 = get(t245864, NM(863), SITE(156012)); Value sc_104249 = get(A3_104240, NM(173), SITE(156013)); Value e_104250 = get(A3_104240, NM(287), SITE(156014)); Value use_104252 = Value(function(w17616, "use", 2, {gl_104247, box11_104242, S44_104248, self}, 2)); Value near14_104253 = ({ const Value t245867 = ({ Arr* t245865 = array(1); spread(t245865, ({ const Value t245866 = get(sc_104249, NM(450), SITE(156015)); invoke(t245866, NM(1419), SITE(156016), nullptr, uint32_t(0)); })); Value{t245865}; }); ({ const Value t245868[] = {Value(function(w17617, "", 1, {from4_104243, to2_104244}, 2))}; invoke(t245867, NM(70), SITE(156017), t245868, uint32_t(1)); }); });
(void)({ const Value t245869[] = {TX(13972), made(SHAPE(514), {Value(0.0)})}; call(use_104252, undefined, t245869, uint32_t(2)); });
for (Walk t245870(near14_104253); t245870.next();) { Value q2_104260 = t245870.now();
{
(void)({ const Value t245871 = gl_104247; ({ const Value t245872[] = {TX(624), f17615(q2_104260, e_104250)}; invoke(t245871, NM(76), SITE(156018), t245872, uint32_t(2)); }); });
(void)({ const Value t245873 = gl_104247; ({ const Value t245874[] = {get(q2_104260, NM(104), SITE(156019)), ({ const Value t245875 = get(q2_104260, NM(424), SITE(156020)); truthy(t245875) ? t245875 : Value(0.0); })}; invoke(t245873, NM(451), SITE(156021), t245874, uint32_t(2)); }); });
for (Walk t245876(get(q2_104260, NM(637), SITE(156022))); t245876.next();) { Value i_104261 = t245876.now();
if (truthy(({ Value t245878; t245878 = ({ const Value t245879 = i_104261; if (t245879.none()) goto L245877; get(t245879, NM(494), SITE(156023)); }); L245877: t245878; }))) {
(void)({ const Value t245880 = gl_104247; ({ const Value t245881[] = {get(i_104261, NM(494), SITE(156024))}; invoke(t245880, NM(451), SITE(156025), t245881, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_104240, NM(3623), SITE(156026)), NM(287), SITE(156027)))) {
{
(void)({ const Value t245882 = gl_104247; ({ const Value t245883[] = {TX(624), ({ const Value t245884 = get(get(A3_104240, NM(3623), SITE(156028)), NM(287), SITE(156029)); ({ const Value t245885[] = {Value(function(w17618, "", 2, {e_104250}, 2))}; invoke(t245884, NM(16), SITE(156030), t245885, uint32_t(1)); }); })}; invoke(t245882, NM(76), SITE(156031), t245883, uint32_t(2)); }); });
(void)({ const Value t245886 = gl_104247; ({ const Value t245887[] = {TX(1971), get(get(get(A3_104240, NM(3623), SITE(156032)), NM(207), SITE(156033)), NM(116), SITE(156034)), Value((num(get(get(get(A3_104240, NM(3623), SITE(156035)), NM(207), SITE(156036)), NM(126), SITE(156037))) * 7.0))}; invoke(t245886, NM(780), SITE(156038), t245887, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_104240, NM(4), SITE(156039)), NM(457), SITE(156040)))) {
(void)f4870(A3_104240);
}
(void)({ const Value t245888[] = {TX(13973), made(SHAPE(2401), {Value(0.0)})}; call(use_104252, undefined, t245888, uint32_t(2)); });
for (Walk t245889(near14_104253); t245889.next();) { Value q2_104264 = t245889.now();
{
(void)({ const Value t245890 = gl_104247; ({ const Value t245891[] = {TX(624), f17615(q2_104264, e_104250)}; invoke(t245890, NM(76), SITE(156041), t245891, uint32_t(2)); }); });
for (Walk t245892(get(q2_104264, NM(637), SITE(156042))); t245892.next();) { Value i_104265 = t245892.now();
if (truthy(({ Value t245894; t245894 = ({ const Value t245895 = i_104265; if (t245895.none()) goto L245893; get(t245895, NM(688), SITE(156043)); }); L245893: t245894; }))) {
(void)({ const Value t245896 = gl_104247; ({ const Value t245897[] = {get(i_104265, NM(688), SITE(156044))}; invoke(t245896, NM(451), SITE(156045), t245897, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t245898 = gl_104247; ({ const Value t245899[] = {TX(3063), Value(1.0)}; invoke(t245898, NM(76), SITE(156046), t245899, uint32_t(2)); }); });
for (Walk t245900(near14_104253); t245900.next();) { Value q2_104266 = t245900.now();
if (truthy(({ const Value t245909 = get(q2_104266, NM(670), SITE(156047)); !truthy(t245909) ? t245909 : ({ const Value t245902 = q2_104266; Value t245901 = get(t245902, NM(1253), SITE(156048)); if (t245901.none()) { t245901 = ({ const Value t245907 = ({ const Value t245903 = get(A3_104240, NM(4), SITE(156050)); ({ const Value t245904[] = {get(q2_104266, NM(103), SITE(156051)), ({ Value t245906 = get(q2_104266, NM(103), SITE(156052)); add(t245906, ({ const Value t245905 = get(q2_104266, NM(85), SITE(156053)); truthy(t245905) ? t245905 : Value(100.0); })); }), TX(592)}; invoke(t245903, NM(100), SITE(156054), t245904, uint32_t(3)); }); }); ({ const Value t245908[] = {Value(function(w17619, "", 1, {}, 2))}; invoke(t245907, NM(73), SITE(156055), t245908, uint32_t(1)); }); }); set(t245902, NM(1253), t245901, SITE(156049)); } t245901; }); }))) {
{
Value o2_104268 = f17615(q2_104266, e_104250);
(void)({ const Value t245910 = gl_104247; ({ const Value t245911[] = {TX(624), listed({element(o2_104268, 0.0), Value(({ Value t245912 = element(o2_104268, 1.0); (num(t245912) - (truthy(get(gl_104247, NM(295), SITE(156056))) ? 1.2 : 0.35)); })), element(o2_104268, 2.0)})}; invoke(t245910, NM(76), SITE(156057), t245911, uint32_t(2)); }); });
(void)({ const Value t245913 = gl_104247; ({ const Value t245914[] = {get(q2_104266, NM(670), SITE(156058))}; invoke(t245913, NM(451), SITE(156059), t245914, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245915[] = {TX(13974)}; call(use_104252, undefined, t245915, uint32_t(1)); });
for (Walk t245916(near14_104253); t245916.next();) { Value q2_104269 = t245916.now();
{
bool on14_104270 = false;
for (Walk t245917(get(q2_104269, NM(637), SITE(156060))); t245917.next();) { Value i_104271 = t245917.now();
if (truthy(({ const Value t245921 = ({ Value t245919; t245919 = ({ const Value t245920 = i_104271; if (t245920.none()) goto L245918; get(t245920, NM(2792), SITE(156061)); }); L245918: t245919; }); !truthy(t245921) ? t245921 : get(i_104271, NM(174), SITE(156062)); }))) {
{
if (!on14_104270) {
{
(void)({ const Value t245922 = gl_104247; ({ const Value t245923[] = {TX(624), f17615(q2_104269, e_104250)}; invoke(t245922, NM(76), SITE(156063), t245923, uint32_t(2)); }); });
(void)(on14_104270 = true);
}
}
(void)({ const Value t245924 = gl_104247; ({ const Value t245925[] = {get(i_104271, NM(174), SITE(156064))}; invoke(t245924, NM(1137), SITE(156065), t245925, uint32_t(1)); }); });
(void)({ const Value t245926 = gl_104247; ({ const Value t245927[] = {get(i_104271, NM(2792), SITE(156066))}; invoke(t245926, NM(451), SITE(156067), t245927, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_104245)) {
{
for (Walk t245928(near14_104253); t245928.next();) { Value q2_104272 = t245928.now();
if (truthy(({ const Value t245931 = ({ const Value t245929 = get(q2_104272, NM(1064), SITE(156068)); !truthy(t245929) ? t245929 : get(q2_104272, NM(3583), SITE(156069)); }); !truthy(t245931) ? t245931 : Value(({ Value t245930 = get(q2_104272, NM(103), SITE(156070)); less(t245930, add(s2_104241, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t245932 = gl_104247; ({ const Value t245933[] = {get(q2_104272, NM(3583), SITE(156071))}; invoke(t245932, NM(1137), SITE(156072), t245933, uint32_t(1)); }); });
(void)({ const Value t245934 = gl_104247; ({ const Value t245935[] = {TX(624), f17615(q2_104272, e_104250)}; invoke(t245934, NM(76), SITE(156073), t245935, uint32_t(2)); }); });
(void)({ const Value t245936 = gl_104247; ({ const Value t245937[] = {get(q2_104272, NM(1064), SITE(156074))}; invoke(t245936, NM(451), SITE(156075), t245937, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245938[] = {TX(13975), made(SHAPE(1775), {thin4_104246})}; call(use_104252, undefined, t245938, uint32_t(2)); });
for (Walk t245939(near14_104253); t245939.next();) { Value q2_104273 = t245939.now();
{
(void)({ const Value t245940 = gl_104247; ({ const Value t245941[] = {TX(624), f17615(q2_104273, e_104250)}; invoke(t245940, NM(76), SITE(156076), t245941, uint32_t(2)); }); });
if (truthy(get(q2_104273, NM(1816), SITE(156077)))) {
(void)({ const Value t245942 = gl_104247; ({ const Value t245943[] = {get(q2_104273, NM(1816), SITE(156078))}; invoke(t245942, NM(451), SITE(156079), t245943, uint32_t(1)); }); });
}
for (Walk t245944(get(q2_104273, NM(637), SITE(156080))); t245944.next();) { Value i_104274 = t245944.now();
if (truthy(({ Value t245946; t245946 = ({ const Value t245947 = i_104274; if (t245947.none()) goto L245945; get(t245947, NM(234), SITE(156081)); }); L245945: t245946; }))) {
{
if (truthy(get(i_104274, NM(174), SITE(156082)))) {
(void)({ const Value t245948 = gl_104247; ({ const Value t245949[] = {get(i_104274, NM(174), SITE(156083))}; invoke(t245948, NM(1137), SITE(156084), t245949, uint32_t(1)); }); });
}
(void)({ const Value t245950 = gl_104247; ({ const Value t245951[] = {get(i_104274, NM(234), SITE(156085))}; invoke(t245950, NM(451), SITE(156086), t245951, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_104249, NM(2866), SITE(156087)))) {
{
(void)({ const Value t245952 = gl_104247; ({ const Value t245953[] = {({ const Value t245954 = get(sc_104249, NM(1442), SITE(156088)); ({ const Value t245955[] = {get(sc_104249, NM(2866), SITE(156089))}; invoke(t245954, NM(75), SITE(156090), t245955, uint32_t(1)); }); })}; invoke(t245952, NM(1137), SITE(156091), t245953, uint32_t(1)); }); });
for (Walk t245956(({ const Value t245957 = get(sc_104249, NM(53), SITE(156092)); invoke(t245957, NM(1419), SITE(156093), nullptr, uint32_t(0)); })); t245956.next();) { Value q2_104275 = t245956.now();
if (truthy(({ const Value t245959 = ({ const Value t245958 = get(q2_104275, NM(1816), SITE(156094)); !truthy(t245958) ? t245958 : Value(less(add(get(q2_104275, NM(103), SITE(156095)), Value(200.0)), from4_104243, 1)); }); !truthy(t245959) ? t245959 : Value(less(get(q2_104275, NM(103), SITE(156096)), to2_104244, 0)); }))) {
{
(void)({ const Value t245960 = gl_104247; ({ const Value t245961[] = {TX(624), f17615(q2_104275, e_104250)}; invoke(t245960, NM(76), SITE(156097), t245961, uint32_t(2)); }); });
(void)({ const Value t245962 = gl_104247; ({ const Value t245963[] = {get(q2_104275, NM(1816), SITE(156098))}; invoke(t245962, NM(451), SITE(156099), t245963, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245964 = get(A3_104240, NM(1579), SITE(156100)); ({ const Value t245965[] = {e_104250, Value((truthy(wide4_104245) ? 200.0 : 70.0))}; invoke(t245964, NM(3529), SITE(156101), t245965, uint32_t(2)); }); });
(void)({ const Value t245966 = get(A3_104240, NM(579), SITE(156102)); ({ const Value t245967[] = {e_104250}; invoke(t245966, NM(3529), SITE(156103), t245967, uint32_t(1)); }); });
Value o_104254 = get(A3_104240, NM(1195), SITE(156104)); Value l_104255 = (truthy(get(o_104254, NM(1077), SITE(156108))) ? ({ Arr* t245968 = array(2); spread(t245968, get(o_104254, NM(117), SITE(156105))); t245968->push(get(o_104254, NM(1077), SITE(156106))); Value{t245968}; }) : get(o_104254, NM(117), SITE(156107)));
if (truthy(lengthOf(l_104255, SITE(156109)))) {
{
(void)({ const Value t245969[] = {TX(13976)}; call(use_104252, undefined, t245969, uint32_t(1)); });
for (Walk t245970(l_104255); t245970.next();) { Value q2_104276 = t245970.now();
{
if ((({ Value t245971 = get(q2_104276, NM(473), SITE(156110)); less(t245971, Value((num(from4_104243) - num(s2_104241))), 0); }) || ({ Value t245972 = get(q2_104276, NM(473), SITE(156111)); less(t245972, Value((num(to2_104244) - num(s2_104241))), 1); }))) {
continue;
}
Value turn8_104277 = ({ const Value t245973[] = {get(q2_104276, NM(60), SITE(156112)), get(q2_104276, NM(380), SITE(156113)), get(q2_104276, NM(374), SITE(156114))}; call(G.turnOf3_4768, undefined, t245973, uint32_t(3)); });
if (truthy(get(A3_104240, NM(12), SITE(156115)))) {
{ double i_104278 = 0.0;
for (; (i_104278 < 3.0); (i_104278 = (i_104278 + 1.0))) {
(void)({ const Value t245975 = turn8_104277; const Value t245976 = Value(i_104278); const Value t245977 = element(t245975, t245976); const double t245978 = (num(t245977) * (-1.0)); put(t245975, t245976, Value(t245978)); t245978; });
} }
}
(void)({ const Value t245979 = gl_104247; ({ const Value t245980[] = {get(get(q2_104276, NM(124), SITE(156116)), NM(1442), SITE(156117))}; invoke(t245979, NM(1137), SITE(156118), t245980, uint32_t(1)); }); });
(void)({ const Value t245981 = gl_104247; ({ const Value t245982[] = {TX(143), turn8_104277}; invoke(t245981, NM(76), SITE(156119), t245982, uint32_t(2)); }); });
(void)({ const Value t245983 = gl_104247; ({ const Value t245984[] = {TX(13977), ({ const Value t245988 = ({ Value t245986; t245986 = ({ const Value t245987 = get(q2_104276, NM(2060), SITE(156120)); if (t245987.none()) goto L245985; get(t245987, NM(60), SITE(156121)); }); L245985: t245986; }); truthy(t245988) ? t245988 : G.NONE7_4868; })}; invoke(t245983, NM(76), SITE(156122), t245984, uint32_t(2)); }); });
(void)({ const Value t245989 = gl_104247; ({ const Value t245990[] = {TX(13978), ({ const Value t245994 = ({ Value t245992; t245992 = ({ const Value t245993 = get(q2_104276, NM(2060), SITE(156123)); if (t245993.none()) goto L245991; get(t245993, NM(129), SITE(156124)); }); L245991: t245992; }); truthy(t245994) ? t245994 : G.NONE7_4868; })}; invoke(t245989, NM(76), SITE(156125), t245990, uint32_t(2)); }); });
(void)({ const Value t245995 = gl_104247; ({ const Value t245996[] = {TX(624), f17615(q2_104276, e_104250)}; invoke(t245995, NM(76), SITE(156126), t245996, uint32_t(2)); }); });
(void)({ const Value t245997 = gl_104247; ({ const Value t245998[] = {get(get(q2_104276, NM(124), SITE(156127)), NM(1890), SITE(156128))}; invoke(t245997, NM(451), SITE(156129), t245998, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// step 147731
Value w17624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104282 = c[0]; 
(void)({ const Value t246034 = self; const Value t246036 = get(t246034, NM(507), SITE(156160)); const Value t246037 = add(t246036, dt_104282); set(t246034, NM(507), t246037, SITE(156161)); t246037; });
return undefined;
}
// solids 148298
Value w17662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104492 = c[0]; Value K2_104493 = c[1]; Value L5_104494 = c[2]; 
Value beam2_104495 = Value(function(w17663, "beam2", 1, {A3_104492, K2_104493, L5_104494, self}, 2));
for (Walk t246726((truthy(({ const Value t246728 = get(self, NM(1077), SITE(156787)); !truthy(t246728) ? t246728 : Value(!truthy(get(A3_104492, NM(3633), SITE(156788)))); })) ? ({ Arr* t246727 = array(2); spread(t246727, get(self, NM(117), SITE(156784))); t246727->push(get(self, NM(1077), SITE(156785))); Value{t246727}; }) : get(self, NM(117), SITE(156786)))); t246726.next();) { Value q2_104497 = t246726.now();
{
Value o_104498 = get(q2_104497, NM(171), SITE(156789)); Value lit8_104499 = ({ const Value t246730 = (truthy(o_104498) ? ({ const Value t246729[] = {o_104498}; call(beam2_104495, undefined, t246729, uint32_t(1)); }) : get(q2_104497, NM(66), SITE(156790))); set(q2_104497, NM(489), t246730, SITE(156791)); t246730; }); Value brake_104500 = (truthy(({ const Value t246731[] = {get(q2_104497, NM(124), SITE(156794)), lit8_104499}; call(G.dumb_4919, undefined, t246731, uint32_t(2)); })) ? Value(0.0) : (truthy(o_104498) ? Value((less(get(o_104498, NM(392), SITE(156792)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_104497, NM(392), SITE(156793))));
double back6_104501 = (truthy(({ const Value t246732[] = {q2_104497, A3_104492}; call(G.shows2_4928, undefined, t246732, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t246733 = A3_104492; ({ const Value t246734[] = {({ Value t246735 = get(K2_104493, NM(103), SITE(156795)); add(t246735, get(q2_104497, NM(473), SITE(156796))); }), K2_104493, get(q2_104497, NM(7), SITE(156797)), get(q2_104497, NM(522), SITE(156798))}; invoke(t246733, NM(2434), SITE(156799), t246734, uint32_t(4)); }); });
(void)({ const Value t246736 = A3_104492; ({ const Value t246737[] = {get(q2_104497, NM(124), SITE(156800)), listed({get(q2_104497, NM(7), SITE(156801)), get(q2_104497, NM(8), SITE(156802)), get(q2_104497, NM(522), SITE(156803))}), get(q2_104497, NM(60), SITE(156804)), get(q2_104497, NM(380), SITE(156805)), get(q2_104497, NM(374), SITE(156806)), listed({Value((less(lit8_104499, Value(0.1), 1) ? back6_104501 : 0.0)), Value((num(brake_104500) * back6_104501)), lit8_104499}), K2_104493, L5_104494, Value(less(get(q2_104497, NM(473), SITE(156807)), Value(260.0), 1)), get(q2_104497, NM(2060), SITE(156808)), get(q2_104497, NM(171), SITE(156809))}; invoke(t246736, NM(6), SITE(156810), t246737, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t246738 = get(A3_104492, NM(3633), SITE(156811)); !truthy(t246738) ? t246738 : get(self, NM(1077), SITE(156812)); }))) {
{
Value q2_104502 = get(self, NM(1077), SITE(156813));
(void)({ const Value t246739 = A3_104492; ({ const Value t246740[] = {get(K2_104493, NM(103), SITE(156814)), K2_104493, get(q2_104502, NM(7), SITE(156815)), get(q2_104502, NM(522), SITE(156816))}; invoke(t246739, NM(2434), SITE(156817), t246740, uint32_t(4)); }); });
(void)({ const Value t246741 = A3_104492; ({ const Value t246742[] = {get(q2_104502, NM(124), SITE(156818)), listed({get(q2_104502, NM(7), SITE(156819)), get(q2_104502, NM(8), SITE(156820)), get(q2_104502, NM(522), SITE(156821))}), get(q2_104502, NM(60), SITE(156822)), get(q2_104502, NM(380), SITE(156823)), get(q2_104502, NM(374), SITE(156824)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104493, L5_104494, Value(3.0)}; invoke(t246741, NM(6), SITE(156825), t246742, uint32_t(9)); }); });
}
}
return undefined;
}
// trail 149147
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104870 = c[0]; Value r4_104871 = c[1]; Value c2_104872 = c[2]; Value a2_104873 = c[3]; Value d_104874 = c[4]; 
Value l_104875 = get(self, NM(3641), SITE(157428)); Value i_104876 = get(self, NM(3645), SITE(157429));
if ((({ Value t247521 = add(i_104876, Value(54.0)); less(t247521, lengthOf(l_104875, SITE(157430)), 1); }) || less(a2_104873, Value(0.01), 0))) {
return undefined;
}
Value e_104877 = get(self, NM(287), SITE(157431)); Value A3_104878 = listed({Value(({ Value t247522 = element(p_104870, 0.0); (num(t247522) - num(element(e_104877, 0.0))); })), Value(({ Value t247523 = element(p_104870, 1.0); (num(t247523) - num(element(e_104877, 1.0))); })), Value(({ Value t247524 = element(p_104870, 2.0); (num(t247524) - num(element(e_104877, 2.0))); }))}); double n3_104879 = ({ Value t247525 = element(d_104874, 0.0); Value t247526 = element(d_104874, 1.0); Jhypot({num(t247525), num(t247526), num(element(d_104874, 2.0))}); });
if (((n3_104879 < 0.3) || (({ double t247529 = ({ Value t247527 = element(A3_104878, 0.0); (num(t247527) * num(element(get(self, NM(1823), SITE(157432)), 0.0))); }); (t247529 + ({ Value t247528 = element(A3_104878, 2.0); (num(t247528) * num(element(get(self, NM(1823), SITE(157433)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104880 = listed({({ Value t247530 = element(A3_104878, 0.0); add(t247530, Value((num(element(d_104874, 0.0)) / 2.0))); }), ({ Value t247531 = element(A3_104878, 1.0); add(t247531, Value((num(element(d_104874, 1.0)) / 2.0))); }), ({ Value t247532 = element(A3_104878, 2.0); add(t247532, Value((num(element(d_104874, 2.0)) / 2.0))); })});
Value X_104881 = listed({Value(({ double t247535 = ({ Value t247533 = element(d_104874, 1.0); (num(t247533) * num(element(m3_104880, 2.0))); }); (t247535 - ({ Value t247534 = element(d_104874, 2.0); (num(t247534) * num(element(m3_104880, 1.0))); })); })), Value(({ double t247538 = ({ Value t247536 = element(d_104874, 2.0); (num(t247536) * num(element(m3_104880, 0.0))); }); (t247538 - ({ Value t247537 = element(d_104874, 0.0); (num(t247537) * num(element(m3_104880, 2.0))); })); })), Value(({ double t247541 = ({ Value t247539 = element(d_104874, 0.0); (num(t247539) * num(element(m3_104880, 1.0))); }); (t247541 - ({ Value t247540 = element(d_104874, 1.0); (num(t247540) * num(element(m3_104880, 0.0))); })); }))});
double q2_104882 = (num(r4_104871) / Jmax(0.000001, ({ Value t247542 = element(X_104881, 0.0); Value t247543 = element(X_104881, 1.0); Jhypot({num(t247542), num(t247543), num(element(X_104881, 2.0))}); })));
(void)(X_104881 = ({ const Value t247544 = X_104881; ({ const Value t247545[] = {Value(function(w17732, "", 1, {Value(q2_104882)}, 2))}; invoke(t247544, NM(16), SITE(157434), t247545, uint32_t(1)); }); }));
Value j_104883 = i_104876;
for (Walk t247546(G.CORN2_4982); t247546.next();) { const Value t247547 = listOf(t247546.now()); Value u_104885 = element(t247547, 0.0); Value v_104886 = element(t247547, 1.0);
{
double t_104887 = (less(v_104886, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104888 = 0.0;
for (; (k_104888 < 3.0); (k_104888 = (k_104888 + 1.0))) {
(void)({ double t247554 = ({ const double t247552 = num(j_104883); j_104883 = Value((t247552 + 1.0)); t247552; }); ({ const Value t247553 = ({ Value t247551 = ({ Value t247550 = element(A3_104878, k_104888); add(t247550, Value((num(({ Value t247549 = X_104881; element(t247549, k_104888); })) * num(u_104885)))); }); add(t247551, Value((num(element(d_104874, k_104888)) * t_104887))); }); put(l_104875, Value(t247554), t247553); t247553; }); });
} }
(void)({ const Value t247556 = u_104885; put(l_104875, Value(({ const double t247555 = num(j_104883); j_104883 = Value((t247555 + 1.0)); t247555; })), t247556); t247556; });
(void)({ const double t247558 = 0.0; put(l_104875, Value(({ const double t247557 = num(j_104883); j_104883 = Value((t247557 + 1.0)); t247557; })), Value(t247558)); t247558; });
(void)({ double t247561 = ({ const double t247559 = num(j_104883); j_104883 = Value((t247559 + 1.0)); t247559; }); ({ const Value t247560 = element(c2_104872, 0.0); put(l_104875, Value(t247561), t247560); t247560; }); });
(void)({ double t247564 = ({ const double t247562 = num(j_104883); j_104883 = Value((t247562 + 1.0)); t247562; }); ({ const Value t247563 = element(c2_104872, 1.0); put(l_104875, Value(t247564), t247563); t247563; }); });
(void)({ double t247567 = ({ const double t247565 = num(j_104883); j_104883 = Value((t247565 + 1.0)); t247565; }); ({ const Value t247566 = element(c2_104872, 2.0); put(l_104875, Value(t247567), t247566); t247566; }); });
(void)({ const Value t247569 = (truthy(t_104887) ? Value(0.0) : a2_104873); put(l_104875, Value(({ const double t247568 = num(j_104883); j_104883 = Value((t247568 + 1.0)); t247568; })), t247569); t247569; });
}
}
(void)({ const Value t247570 = j_104883; set(self, NM(3645), t247570, SITE(157435)); t247570; });
return undefined;
}
// function 149790
Value w17795(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_105193 = c.fn->held_()[0]; const Value K2_105186 = c.fn->held_()[1]; const Value L5_105187 = c.fn->held_()[2]; const Value s2_105189 = c.fn->held_()[3]; const Value time_105192 = c.fn->held_()[4];   
return f5318(self, C7_105193, K2_105186, L5_105187, s2_105189, time_105192);
}
// chance 150664
Value w17887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250325 = Jmod((num(get(self, NM(516), SITE(160054))) * 16807.0), 2147483647.0); set(self, NM(516), Value(t250325), SITE(160055)); t250325; });
return Value((num(get(self, NM(516), SITE(160056))) / 2147483647.0));
}
// sit 151922
Value w17984(const Call& c) { Globals& G = *now_; (void)c;     Value o_106443 = c[0]; Value u_106444 = c[1]; 
(void)({ const Value t251524[] = {o_106443, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t251525 = (9.0 * std::sin((num(u_106444) * 3.4))); (t251525 * ((less(u_106444, Value(0.5), 1) && less(u_106444, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14033), TX(14033)}; call(G.pose3_5072, undefined, t251524, uint32_t(6)); });
(void)({ const double t251526 = 0.62; put(o_106443, Value(3.0), Value(t251526)); t251526; });
(void)({ const double t251527 = G.AN_5052; put(o_106443, Value(4.0), Value(t251527)); t251527; });
(void)({ const double t251528 = (34.0 * G.D6_5033); put(o_106443, Value(5.0), Value(t251528)); t251528; });
(void)({ const double t251529 = 0.44; put(o_106443, Value(6.0), Value(t251529)); t251529; });
(void)({ const double t251530 = G.AN_5052; put(o_106443, Value(7.0), Value(t251530)); t251530; });
(void)({ const double t251531 = (6.0 * G.D6_5033); put(o_106443, Value(8.0), Value(t251531)); t251531; });
return undefined;
}
// turn5 152405
Value w17999(const Call& c) { (void)c;     Value to2_106516 = c[0]; Value t251746 = c[1]; if (t251746.undef()) t251746 = Value(0.45); Value d_106517 = t251746; 
return made(SHAPE(2456), {TX(143), to2_106516, d_106517});
}
// mix13 154239
Value w18119(const Call& c) { (void)c;     Value a2_107411 = c[0]; Value b_107412 = c[1]; Value f3_107413 = c[2]; 
return add(a2_107411, Value(((num(b_107412) - num(a2_107411)) * num(f3_107413))));
}
// on 154285
Value w18127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(163629)), Value(0.0), 3));
}
// function 156107
Value w18271(const Call& c) { (void)c;     Value c2_108398 = c[0]; 
return Value(equal(get(get(c2_108398, NM(1274), SITE(166453)), NM(3886), SITE(166454)), Value(10.0)));
}
// mine3 156148
Value w18283(const Call& c) { Globals& G = *now_; (void)c;     Value id_108413 = c[0]; Value k_108414 = c[1]; 
return ({ const Value t257659 = ({ const Value t257655 = ({ const Value t257654 = ({ const Value t257651 = k_108414; ({ const Value t257652[] = {({ const Value t257653[] = {id_108413}; call(G.pre_5165, undefined, t257653, uint32_t(1)); })}; invoke(t257651, NM(201), SITE(166474), t257652, uint32_t(1)); }); }); !truthy(t257654) ? t257654 : Value(!equal(k_108414, G.G18_5160)); }); !truthy(t257655) ? t257655 : Value(!equal(k_108414, G.HI_5161)); }); !truthy(t257659) ? t257659 : ({ const Value t257658 = id_108413; truthy(t257658) ? t257658 : Value(!truthy(({ const Value t257656 = regex(TX(14131), ""); ({ const Value t257657[] = {k_108414}; invoke(t257656, NM(72), SITE(166475), t257657, uint32_t(1)); }); }))); }); });
}
// keys3 156149
Value w18284(const Call& c) { (void)c;     Value id_108415 = c[0]; 
return ({ const Value t257662 = ({ const Value t257660 = global(NM(50), SITE(166476)); ({ const Value t257661[] = {global(NM(3887), SITE(166477))}; invoke(t257660, NM(112), SITE(166478), t257661, uint32_t(1)); }); }); ({ const Value t257663[] = {Value(function(w18285, "", 1, {id_108415}, 2))}; invoke(t257662, NM(70), SITE(166479), t257663, uint32_t(1)); }); });
}
// constructor 156793
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108636 = c[0]; Value per_108637 = c[1]; Value digits2_108638 = c[2]; 
(void)({ const Value t258380 = l_108636; set(self, NM(117), t258380, SITE(167213)); t258380; });
(void)({ const Value t258381 = per_108637; set(self, NM(1632), t258381, SITE(167214)); t258381; });
(void)({ const Value t258382 = digits2_108638; set(self, NM(2775), t258382, SITE(167215)); t258382; });
(void)({ const Value t258383 = null; set(self, NM(174), t258383, SITE(167216)); t258383; });
(void)({ const double t258384 = 0.0; set(self, NM(296), Value(t258384), SITE(167217)); t258384; });
return self;
}
// function 156868
Value w18383(const Call& c) { (void)c;     const Value t258429 = listOf(c[0]); Value k_108657 = element(t258429, 0.0); Value v_108658 = element(t258429, 1.0); 
return add(add(k_108657, TX(14288)), v_108658);
}
// age 157270
Value w18406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108713 = c[0]; 
return Value((({ Value t258582 = get(self, NM(456), SITE(167391)); (num(t258582) - (num(t_108713) / 10.0)); }) / 1000.0));
}
// loop 160099
static Sleeper g18664(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109770 = c[0]; 
Value L5_109771 = ({ const Value t262130 = get(get(self, NM(1633), SITE(170952)), NM(835), SITE(170953)); ({ const Value t262131[] = {Value(function(w18665, "", 1, {kind3_109770, self}, 2))}; invoke(t262130, NM(70), SITE(170954), t262131, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109771, SITE(170955)))) {
co_return null;
}
Value m3_109772 = element(L5_109771, double(i32(({ Value t262133 = ({ const Value t262132 = self; invoke(t262132, NM(1391), SITE(170956), nullptr, uint32_t(0)); }); (num(t262133) * num(lengthOf(L5_109771, SITE(170957)))); })) | i32(0.0))); Value b_109773 = made(SHAPE(2585), {kind3_109770, get(m3_109772, NM(80), SITE(170958)), Value(true)});
if (!truthy(element(G.LAYER_5361, kind3_109770))) {
(void)({ const Value t262134 = get(m3_109772, NM(80), SITE(170959)); set(self, NM(4079), t262134, SITE(170960)); t262134; });
}
(void)({ const Value t262137 = ({ const Value t262135 = self; ({ const Value t262136[] = {get(m3_109772, NM(80), SITE(170961))}; invoke(t262135, NM(4070), SITE(170962), t262136, uint32_t(1)); }); }); ({ const Value t262138[] = {Value(function(w18666, "", 1, {b_109773, m3_109772, self}, 2))}; invoke(t262137, NM(1340), SITE(170963), t262138, uint32_t(1)); }); });
co_return b_109773;
}
Value w18664(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18664(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160221
Value w18683(const Call& c) { (void)c;     Value e_109824 = c[0]; 
return Value(({ double t262349 = (({ double t262348 = ({ Value t262345 = ({ const Value t262341 = e_109824; ({ const Value t262342[] = {TX(2057), TX(179), TX(14445), TX(486)}; invoke(t262341, NM(81), SITE(171144), t262342, uint32_t(4)); }); }); (num(t262345) * num(({ const Value t262343 = e_109824; ({ const Value t262344[] = {Value((-3.0)), Value(3.0)}; invoke(t262343, NM(624), SITE(171145), t262344, uint32_t(2)); }); }))); }); (t262348 * num(({ const Value t262346 = e_109824; ({ const Value t262347[] = {Value(94.0), Value(202.0)}; invoke(t262346, NM(652), SITE(171146), t262347, uint32_t(2)); }); }))); }) * 0.8); (t262349 * double(less(get(e_109824, NM(140), SITE(171147)), Value(1500.0), 0))); }));
}
// function 160321
Value w18777(const Call& c) { (void)c;     Value e_109918 = c[0]; 
return Value((({ Value t263031 = ({ const Value t263028 = e_109918; ({ const Value t263029[] = {TX(34), TX(600), TX(3654), TX(2057)}; invoke(t263028, NM(81), SITE(171480), t263029, uint32_t(4)); }); }); (num(t263031) * num(({ Value t263030 = get(e_109918, NM(549), SITE(171481)); add(t263030, Value((0.3 * num(get(e_109918, NM(426), SITE(171482)))))); }))); }) * 0.8));
}
// function 160350
Value w18803(const Call& c) { Globals& G = *now_; (void)c;     Value e_109944 = c[0]; 
return Value((({ Value t263223 = (equal(get(e_109944, NM(104), SITE(171571)), TX(49)) ? Value(({ Value t263214 = ({ const Value t263210 = e_109944; ({ const Value t263211[] = {TX(265), TX(179)}; invoke(t263210, NM(81), SITE(171565), t263211, uint32_t(2)); }); }); (num(t263214) * num(({ const Value t263212 = e_109944; ({ const Value t263213[] = {Value(140.0), Value(225.0)}; invoke(t263212, NM(652), SITE(171566), t263213, uint32_t(2)); }); }))); })) : (equal(get(e_109944, NM(104), SITE(171570)), TX(531)) ? Value(({ Value t263219 = ({ const Value t263215 = e_109944; ({ const Value t263216[] = {TX(3654)}; invoke(t263215, NM(81), SITE(171567), t263216, uint32_t(1)); }); }); (num(t263219) * num(({ const Value t263217 = e_109944; ({ const Value t263218[] = {Value(170.0), Value(280.0)}; invoke(t263217, NM(652), SITE(171568), t263218, uint32_t(2)); }); }))); })) : (equal(get(e_109944, NM(104), SITE(171569)), TX(487)) ? ({ const Value t263220[] = {e_109944, TX(14462), TX(14463), TX(14467)}; call(G.at16_5367, undefined, t263220, uint32_t(4)); }) : ({ const Value t263221[] = {e_109944, TX(1259), TX(2109), TX(12805), TX(2563)}; call(G.at16_5367, undefined, t263221, uint32_t(5)); })))); (num(t263223) * num(({ const Value t263222[] = {e_109944, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263222, uint32_t(3)); }))); }) * 0.7));
}
// function 160411
Value w18862(const Call& c) { Globals& G = *now_; (void)c;     Value e_110003 = c[0]; 
return Value(({ double t263677 = ({ double t263674 = ({ double t263673 = ({ double t263670 = ({ Value t263668 = ({ const Value t263664 = e_110003; ({ const Value t263665[] = {Value(195.0), Value(272.0)}; invoke(t263664, NM(652), SITE(171770), t263665, uint32_t(2)); }); }); (num(t263668) * num(({ const Value t263666 = e_110003; ({ const Value t263667[] = {Value(16.0), Value(30.0)}; invoke(t263666, NM(624), SITE(171771), t263667, uint32_t(2)); }); }))); }); (t263670 * num(({ const Value t263669[] = {get(e_110003, NM(608), SITE(171772)), Value(14.0), Value(19.0)}; call(G.up3_5365, undefined, t263669, uint32_t(3)); }))); }); (t263673 * num(({ const Value t263671 = e_110003; ({ const Value t263672[] = {TX(179), TX(14450)}; invoke(t263671, NM(81), SITE(171773), t263672, uint32_t(2)); }); }))); }); (t263674 * double(less(get(e_110003, NM(140), SITE(171774)), Value(2200.0), 0))); }); (t263677 * (0.4 + (0.6 * num(({ const Value t263675 = e_110003; ({ const Value t263676[] = {Value(37.0)}; invoke(t263675, NM(96), SITE(171775), t263676, uint32_t(1)); }); }))))); }));
}
// function 160516
Value w18908(const Call& c) { (void)c;     Value e_110057 = c[0]; 
return Value((({ double t263829 = ({ double t263826 = ({ Value t263823 = ({ const Value t263821 = e_110057; ({ const Value t263822[] = {TX(2057)}; invoke(t263821, NM(81), SITE(171840), t263822, uint32_t(1)); }); }); (num(t263823) * (equal(get(e_110057, NM(104), SITE(171841)), TX(56)) ? 1.0 : 0.3)); }); (t263826 * num(({ const Value t263824 = e_110057; ({ const Value t263825[] = {Value((-2.0)), Value(3.0)}; invoke(t263824, NM(624), SITE(171842), t263825, uint32_t(2)); }); }))); }); (t263829 * num(add(({ const Value t263827 = e_110057; ({ const Value t263828[] = {Value(30.0), Value(190.0)}; invoke(t263827, NM(652), SITE(171843), t263828, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 160518
Value w18910(const Call& c) { (void)c;     Value e_110059 = c[0]; 
return Value(({ double t263849 = ({ double t263848 = ({ double t263845 = ({ double t263842 = (truthy(({ const Value t263838 = e_110059; ({ const Value t263839[] = {TX(571)}; invoke(t263838, NM(81), SITE(171847), t263839, uint32_t(1)); }); })) ? 0.15 : 1.0); (t263842 * num(({ const Value t263840 = e_110059; ({ const Value t263841[] = {TX(265), TX(14449)}; invoke(t263840, NM(81), SITE(171848), t263841, uint32_t(2)); }); }))); }); (t263845 * num(({ const Value t263843 = e_110059; ({ const Value t263844[] = {Value((-2.0)), Value(4.0)}; invoke(t263843, NM(624), SITE(171849), t263844, uint32_t(2)); }); }))); }); (t263848 * num(({ const Value t263846 = e_110059; ({ const Value t263847[] = {Value(70.0), Value(225.0)}; invoke(t263846, NM(652), SITE(171850), t263847, uint32_t(2)); }); }))); }); (t263849 * (truthy(get(e_110059, NM(1886), SITE(171851))) ? 1.1 : 0.8)); }));
}
// function 160579
Value w18968(const Call& c) { (void)c;     Value e_110117 = c[0]; 
return Value((({ Value t264259 = ({ Value t264255 = get(e_110117, NM(549), SITE(172069)); add(t264255, Value((0.5 * num(get(e_110117, NM(4086), SITE(172070)))))); }); (num(t264259) * num(({ Value t264258 = ({ const Value t264256 = e_110117; ({ const Value t264257[] = {TX(24), TX(2103)}; invoke(t264256, NM(81), SITE(172071), t264257, uint32_t(2)); }); }); add(t264258, Value((0.5 * double(equal(get(e_110117, NM(623), SITE(172072)), TX(14465)))))); }))); }) * 0.55));
}
// function 160639
Value w19030(const Call& c) { (void)c;     Value e_110179 = c[0]; 
return Value(({ double t264699 = ({ Value t264696 = ({ Value t264693 = get(e_110179, NM(549), SITE(172316)); add(t264693, Value((0.6 * num(get(e_110179, NM(426), SITE(172317)))))); }); (num(t264696) * num(({ const Value t264694 = e_110179; ({ const Value t264695[] = {TX(2103)}; invoke(t264694, NM(81), SITE(172318), t264695, uint32_t(1)); }); }))); }); (t264699 * num(add(Value(0.4), ({ const Value t264697 = e_110179; ({ const Value t264698[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t264697, NM(652), SITE(172319), t264698, uint32_t(3)); }); })))); }));
}
// function 161236
Value w19117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t265907 = listOf(c[0]); Value k_110483 = element(t265907, 0.0); 
return lengthOf(({ const Value t265908 = self; ({ const Value t265909[] = {k_110483}; invoke(t265908, NM(4111), SITE(173414), t265909, uint32_t(1)); }); }), SITE(173415));
}
// where 161554
Value w19155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110622 = c[0]; Value L5_110623 = c[1]; Value look7_110624 = c[2]; 
double dx_110625 = (({ Value t266440 = get(q2_110622, NM(7), SITE(173905)); (num(t266440) - num(({ const Value t266439 = ({ Value t266437; t266437 = ({ const Value t266438 = get(L5_110623, NM(1077), SITE(173906)); if (t266438.none()) goto L266436; get(t266438, NM(7), SITE(173907)); }); L266436: t266437; }); !t266439.none() ? t266439 : Value(0.0); }))); }) - num(look7_110624)); double d_110626 = Jhypot(dx_110625, 13.0);
return listed({({ const Value t266441[] = {Value((dx_110625 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5399, undefined, t266441, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110626 / 13.0))))});
}
// ground 162025
Value w19208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110793 = c[0]; Value t267077 = c[1]; if (t267077.undef()) t267077 = Value(0.0); Value h4_110794 = t267077; 
return Value(({ double t267084 = ({ double t267078 = (-Jmin(9.0, (num(d_110793) / 45.0))); (t267078 * (less(h4_110794, Value(25.0), 1) ? 0.25 : (less(h4_110794, Value(8.0), 1) ? 0.6 : 1.0))); }); (t267084 * (truthy(({ Value t267080; t267080 = ({ const Value t267082 = ({ const Value t267081 = get(get(self, NM(4128), SITE(174580)), NM(472), SITE(174581)); if (t267081.none()) goto L267079; get(t267081, NM(4095), SITE(174582)); }); if (t267082.none()) goto L267079; ({ const Value t267083[] = {TX(486)}; invoke(t267082, NM(84), SITE(174583), t267083, uint32_t(1)); }); }); L267079: t267080; })) ? 0.5 : 1.0)); }));
}
// box11 163407
Value f19409(Value a2_111530, Value b_111531, Value c2_111532, Value d_111533, Value f3_111534, Value s3_111535, Value lw_111536, Value r4_111537, Value x_111508) { Globals& G = *now_; if (missing(s3_111535)) s3_111535 = G.INK8_5445; if (missing(lw_111536)) lw_111536 = Value(1.0); if (missing(r4_111537)) r4_111537 = Value(1.5); 
(void)({ const Value t269533 = x_111508; invoke(t269533, NM(119), SITE(176696), nullptr, uint32_t(0)); });
if (truthy(get(x_111508, NM(1634), SITE(176697)))) { (void)({ const Value t269534 = x_111508; ({ const Value t269535[] = {a2_111530, b_111531, c2_111532, d_111533, r4_111537}; invoke(t269534, NM(1634), SITE(176698), t269535, uint32_t(5)); }); });
 } else { (void)({ const Value t269536 = x_111508; ({ const Value t269537[] = {a2_111530, b_111531, c2_111532, d_111533}; invoke(t269536, NM(120), SITE(176699), t269537, uint32_t(4)); }); });
 }
if (truthy(f3_111534)) {
{
(void)({ const Value t269538 = f3_111534; set(x_111508, NM(27), t269538, SITE(176700)); t269538; });
(void)({ const Value t269539 = x_111508; invoke(t269539, NM(204), SITE(176701), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_111535)) {
{
(void)({ const Value t269540 = s3_111535; set(x_111508, NM(289), t269540, SITE(176702)); t269540; });
(void)({ const Value t269541 = lw_111536; set(x_111508, NM(290), t269541, SITE(176703)); t269541; });
(void)({ const Value t269542 = x_111508; invoke(t269542, NM(291), SITE(176704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19409(const Call& c) { (void)c; const Value x_111508 = c.fn->held_()[0]; return Value(f19409(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_111508)); }
// pts3 163728
Value f19420(Value l_111649) { Globals& G = *now_; 
return ({ const Value t269685 = ({ const Value t269683 = ({ const Value t269682[] = {l_111649}; call(G.evened_58, undefined, t269682, uint32_t(1)); }); ({ const Value t269684[] = {Value(function(w19421, "", 2, {}, 2))}; invoke(t269683, NM(16), SITE(176807), t269684, uint32_t(1)); }); }); ({ const Value t269686[] = {Value(function(w19422, "", 1, {}, 2))}; invoke(t269685, NM(70), SITE(176808), t269686, uint32_t(1)); }); });
}
// room 164371
Value w19457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111901 = get(self, NM(504), SITE(177519));
return (truthy(({ const Value t270545 = ({ const bool t270544 = !truthy(h4_111901); t270544 ? Value(t270544) : get(self, NM(1268), SITE(177520)); }); truthy(t270545) ? t270545 : get(self, NM(2369), SITE(177521)); })) ? Value(1.0) : ({ const Value t270543[] = {h4_111901}; call(G.stretch2_5192, undefined, t270543, uint32_t(1)); }));
}
// onto 164552
Value w19492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112010 = c[0]; 
const Value t270866 = get(self, NM(1204), SITE(177834)); needObject(t270866); Value L5_112011 = get(t270866, NM(207), SITE(177835)); Value site_112012 = get(t270866, NM(1903), SITE(177836)); double g_112013 = (0.3 * num(({ const Value t270867 = get(L5_112011, NM(879), SITE(177837)); truthy(t270867) ? t270867 : Value(0.0); }))); double e_112014 = ({ double t270875 = ({ double t270872 = (truthy(({ Value t270869; t270869 = ({ const Value t270870 = site_112012; if (t270870.none()) goto L270868; get(t270870, NM(491), SITE(177838)); }); L270868: t270869; })) ? 0.3 : 1.05); (t270872 * num(({ const Value t270871[] = {get(L5_112011, NM(65), SITE(177839)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270871, uint32_t(3)); }))); }); (t270875 * (1.4 - (num(({ Value t270874 = ({ Value t270873 = element(q2_112010, 0.0); add(t270873, element(q2_112010, 1.0)); }); add(t270874, element(q2_112010, 2.0)); })) / 765.0))); }); Value day17_112015 = ({ const Value t270878 = ({ const Value t270876 = L5_112011; ({ const Value t270877[] = {q2_112010}; invoke(t270876, NM(193), SITE(177840), t270877, uint32_t(1)); }); }); ({ const Value t270879[] = {Value(function(w19493, "", 2, {Value(g_112013), L5_112011, q2_112010}, 2))}; invoke(t270878, NM(16), SITE(177841), t270879, uint32_t(1)); }); });
return ({ const Value t270880 = day17_112015; ({ const Value t270881[] = {Value(function(w19494, "", 2, {q2_112010, Value(e_112014)}, 2))}; invoke(t270880, NM(16), SITE(177842), t270881, uint32_t(1)); }); });
}
// fresh 166596
Value w19683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273352 = 1000.0; set(self, NM(13), Value(t273352), SITE(180126)); t273352; });
(void)({ const Value t273353 = null; set(self, NM(113), t273353, SITE(180127)); t273353; });
(void)({ const double t273354 = 0.0; set(self, NM(129), Value(t273354), SITE(180128)); t273354; });
(void)({ const double t273355 = 0.0; set(self, NM(532), Value(t273355), SITE(180129)); t273355; });
(void)({ const bool t273356 = false; set(self, NM(220), Value(t273356), SITE(180130)); t273356; });
(void)({ const Value t273357 = null; set(self, NM(1313), t273357, SITE(180131)); t273357; });
(void)({ const double t273358 = 0.0; set(self, NM(2680), Value(t273358), SITE(180132)); t273358; });
(void)({ const double t273359 = 0.0; set(self, NM(859), Value(t273359), SITE(180133)); t273359; });
(void)({ const Value t273360 = null; set(self, NM(2251), t273360, SITE(180134)); t273360; });
return undefined;
}
// low 168536
Value w19843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113767 = c[0]; Value w_113768 = c[1]; Value y_113769 = c[2]; Value H7_113770 = c[3]; 
Value B14_113771 = get(get(global(NM(5), SITE(183212)), NM(6), SITE(183213)), NM(18), SITE(183214)); Value on14_113772 = ({ const Value t276218 = ({ const Value t276217 = get(f3_113767, NM(62), SITE(183215)); !truthy(t276217) ? t276217 : Value(equal(get(get(self, NM(76), SITE(183216)), NM(656), SITE(183217)), Value(1.0))); }); !truthy(t276218) ? t276218 : Value(less(get(G.HUD_71, NM(474), SITE(183218)), Value(2.0), 0)); }); double end2_113773 = (truthy(get(f3_113767, NM(137), SITE(183221))) ? (num(get(f3_113767, NM(58), SITE(183219))) - 12.0) : (num(get(f3_113767, NM(117), SITE(183220))) - 22.0)); Value cab3_113774 = ({ const Value t276219 = B14_113771; ({ const Value t276220[] = {TX(5117)}; invoke(t276219, NM(2097), SITE(183222), t276220, uint32_t(1)); }); }); double h4_113775 = (truthy(get(self, NM(1850), SITE(183223))) ? 44.0 : 40.0); double top3_113776 = ((num(y_113769) - (truthy(get(self, NM(2540), SITE(183231))) ? (truthy(({ const Value t276221 = self; ({ const Value t276222[] = {f3_113767}; invoke(t276221, NM(432), SITE(183225), t276222, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183224))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t276223 = self; ({ const Value t276224[] = {f3_113767}; invoke(t276223, NM(432), SITE(183226), t276224, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t276226 = self; ({ const Value t276227[] = {f3_113767}; invoke(t276226, NM(432), SITE(183230), t276227, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183227))) ? 64.0 : 98.0) : (truthy(({ const Value t276225 = get(f3_113767, NM(137), SITE(183229)); !truthy(t276225) ? t276225 : Value(!truthy(cab3_113774)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(183228))) && !truthy(cab3_113774)) ? 31.0 : 15.0)))))) - h4_113775);
if (!truthy(get(f3_113767, NM(62), SITE(183232)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113777 = ({ const Value t276233 = cab3_113774; !truthy(t276233) ? t276233 : Value(!!truthy(({ Value t276229; t276229 = ({ const Value t276230 = get(self, NM(1603), SITE(183233)); if (t276230.none()) goto L276228; ({ const Value t276231[] = {get(f3_113767, NM(117), SITE(183234)), Value((num(y_113769) - 14.0)), Value((num(({ Value t276232 = get(f3_113767, NM(117), SITE(183235)); add(t276232, Value(G.BIG_65)); })) - 4.0)), add(y_113769, Value(18.0))}; invoke(t276230, NM(176), SITE(183236), t276231, uint32_t(4)); }); }); L276228: t276229; }))); }); double over25_113778 = (num(y_113769) - (truthy(get(self, NM(4269), SITE(183245))) ? Jmax(52.0, (truthy(({ const Value t276234 = self; ({ const Value t276235[] = {f3_113767}; invoke(t276234, NM(432), SITE(183237), t276235, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2540), SITE(183244))) ? (truthy(({ const Value t276236 = self; ({ const Value t276237[] = {f3_113767}; invoke(t276236, NM(432), SITE(183239), t276237, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183238))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t276239 = self; ({ const Value t276240[] = {f3_113767}; invoke(t276239, NM(432), SITE(183243), t276240, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183240))) ? 62.0 : 96.0) : (truthy(({ const Value t276238 = get(f3_113767, NM(137), SITE(183242)); !truthy(t276238) ? t276238 : Value(!truthy(cab3_113774)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(183241))) && !truthy(cab3_113774)) ? 29.0 : (truthy(own9_113777) ? 54.0 : 18.0))))))));
double e_113779 = (num(w_113768) - num(get(f3_113767, NM(61), SITE(183246)))); Value l_113780 = (truthy(cab3_113774) ? ({ const Value t276244 = ({ Value t276242; t276242 = ({ const Value t276243 = get(f3_113767, NM(4270), SITE(183247)); if (t276243.none()) goto L276241; get(t276243, NM(12), SITE(183248)); }); L276241: t276242; }); !t276244.none() ? t276244 : get(f3_113767, NM(117), SITE(183249)); }) : get(f3_113767, NM(117), SITE(183250)));
const Value t276248 = listOf((truthy(({ const Value t276247 = cab3_113774; !truthy(t276247) ? t276247 : get(self, NM(1603), SITE(183253)); })) ? ({ const Value t276245 = get(self, NM(1603), SITE(183251)); ({ const Value t276246[] = {made(SHAPE(619), {w_113768, H7_113770})}; invoke(t276245, NM(2371), SITE(183252), t276246, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113781 = element(t276248, 0.0); Value b_113782 = element(t276248, 1.0); double left_113783 = (Jmin((num(a2_113781) - 12.0), end2_113773) - num(l_113780)); double right3_113784 = (e_113779 - ({ Value t276249 = (truthy(get(f3_113767, NM(137), SITE(183255))) ? get(f3_113767, NM(117), SITE(183254)) : Value((num(w_113768) * 0.66))); Jmax(num(t276249), num(add(b_113782, Value(12.0)))); })); bool R6_113785 = ((left_113783 < 76.0) || ((left_113783 < 130.0) && (right3_113784 > (left_113783 * 1.25))));
Value small11_113786 = ({ const Value t276252 = get(f3_113767, NM(137), SITE(183256)); !truthy(t276252) ? t276252 : ({ const Value t276250 = self; ({ const Value t276251[] = {f3_113767}; invoke(t276250, NM(432), SITE(183257), t276251, uint32_t(1)); }); }); }); Value side8_113787 = (truthy(small11_113786) ? Value((num(w_113768) * 0.715)) : (truthy(get(f3_113767, NM(137), SITE(183259))) ? get(f3_113767, NM(117), SITE(183258)) : Value((num(w_113768) * 0.66)))); Value from4_113788 = side8_113787; Value x_113789 = (truthy(cab3_113774) ? (R6_113785 ? Value(Jmax(num(side8_113787), num(add(b_113782, Value(12.0))))) : l_113780) : from4_113788); double W9_113790 = ((truthy(({ const Value t276253 = cab3_113774; !truthy(t276253) ? t276253 : Value(!R6_113785); })) ? Jmin((num(a2_113781) - 12.0), end2_113773) : e_113779) - num(x_113789));
(void)({ const Value t276269 = (less(get(G.HUD_71, NM(474), SITE(183270)), Value(2.0), 1) ? (truthy(get(f3_113767, NM(137), SITE(183264))) ? ({ const Value t276254 = self; ({ const Value t276255[] = {get(f3_113767, NM(117), SITE(183260)), Value(e_113779), Value((num(H7_113770) - 12.0)), get(f3_113767, NM(58), SITE(183261))}; invoke(t276254, NM(49), SITE(183262), t276255, uint32_t(4)); }); }) : made(SHAPE(2516), {Value((num(w_113768) * 0.25)), Value((num(w_113768) * 0.5)), Value((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183263)))))})) : ({ const Value t276256 = self; ({ const Value t276257[] = {(truthy(small11_113786) ? side8_113787 : (truthy(({ const Value t276260 = ({ const Value t276258 = self; ({ const Value t276259[] = {f3_113767}; invoke(t276258, NM(432), SITE(183266), t276259, uint32_t(1)); }); }); !truthy(t276260) ? t276260 : Value(less(w_113768, Value(900.0), 0)); })) ? Value((num(w_113768) * (less(w_113768, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_113767, NM(117), SITE(183265)))), Value((truthy(({ const bool t276264 = (less(w_113768, Value(700.0), 0) && !truthy(small11_113786)); !t276264 ? Value(t276264) : ({ const Value t276263 = cab3_113774; truthy(t276263) ? t276263 : ({ const Value t276261 = self; ({ const Value t276262[] = {f3_113767}; invoke(t276261, NM(432), SITE(183267), t276262, uint32_t(1)); }); }); }); })) ? (e_113779 - 42.0) : e_113779)), Value((truthy(({ const bool t276268 = (less(w_113768, Value(700.0), 0) && !truthy(small11_113786)); !t276268 ? Value(t276268) : ({ const Value t276266 = self; ({ const Value t276267[] = {f3_113767}; invoke(t276266, NM(432), SITE(183268), t276267, uint32_t(1)); }); }); })) ? Jmin((top3_113776 - 2.0), (num(y_113769) - 144.0)) : (truthy(({ const Value t276265 = on14_113772; !truthy(t276265) ? t276265 : Value((!truthy(cab3_113774) || R6_113785)); })) ? (top3_113776 - 2.0) : over25_113778)))}; invoke(t276256, NM(2972), SITE(183269), t276257, uint32_t(3)); }); })); set(self, NM(1059), t276269, SITE(183271)); t276269; });
if (truthy(({ const Value t276276 = ({ const Value t276274 = ({ const bool t276271 = less(get(G.HUD_71, NM(474), SITE(183272)), Value(3.0), 0); !t276271 ? Value(t276271) : ({ const Value t276270 = on14_113772; truthy(t276270) ? t276270 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t276274) ? t276274 : ({ const Value t276272 = self; ({ const Value t276273[] = {f3_113767}; invoke(t276272, NM(432), SITE(183273), t276273, uint32_t(1)); }); }); }); !truthy(t276276) ? t276276 : ({ const Value t276275 = get(self, NM(1603), SITE(183274)); truthy(t276275) ? t276275 : get(self, NM(2540), SITE(183275)); }); }))) {
{
double r4_113791 = ((e_113779 - (truthy(get(self, NM(2540), SITE(183277))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t276277 = (num(w_113768) * 0.35); (t276277 - num(get(f3_113767, NM(61), SITE(183276)))); }) : 134.0))) - 14.0); double W22_113792 = (r4_113791 - num(get(f3_113767, NM(117), SITE(183278)))); double y2_113793 = (((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183279)))) - h4_113775) + 3.0);
if ((W22_113792 >= 150.0)) {
{
double x2_113794 = (truthy(({ const Value t276279 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t276279) ? t276279 : Value(!truthy(get(f3_113767, NM(4270), SITE(183284)))); })) ? (num(get(f3_113767, NM(117), SITE(183280))) - 26.0) : ({ double t276278 = (num(get(f3_113767, NM(117), SITE(183281))) - 26.0); Jmax(t276278, num(add(get(get(f3_113767, NM(4270), SITE(183282)), NM(526), SITE(183283)), Value(3.0)))); })); double e2_113795 = (truthy(({ const Value t276280 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t276280) ? t276280 : Value(!truthy(get(self, NM(2540), SITE(183285)))); })) ? e_113779 : (r4_113791 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t276281 = made(SHAPE(2515), {Value(x2_113794), Value((e2_113795 - x2_113794)), Value((truthy(on14_113772) ? (y2_113793 - 2.0) : ((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183286)))) - 2.0))), Value((e2_113795 - x2_113794))}); set(self, NM(1059), t276281, SITE(183287)); t276281; });
(void)({ Value t276282 = get(self, NM(1059), SITE(183288)); f2(t276282, get(get(self, NM(103), SITE(183289)), NM(547), SITE(183290))); });
return (truthy(on14_113772) ? made(SHAPE(2235), {get(f3_113767, NM(117), SITE(183291)), Value(y2_113793), Value(W22_113792), Value(h4_113775)}) : null);
}
}
}
}
(void)({ Value t276283 = get(self, NM(1059), SITE(183292)); f2(t276283, get(get(self, NM(103), SITE(183293)), NM(547), SITE(183294))); });
return (truthy(on14_113772) ? made(SHAPE(2235), {x_113789, Value((truthy(({ const Value t276287 = cab3_113774; !truthy(t276287) ? t276287 : Value(!R6_113785); })) ? (truthy(({ const Value t276286 = get(G.HUD_71, NM(474), SITE(183300)); truthy(t276286) ? t276286 : Value(!truthy(get(f3_113767, NM(4270), SITE(183301)))); })) ? ({ double t276284 = (((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183295)))) - h4_113775) + 3.0); (t276284 - (truthy(get(f3_113767, NM(260), SITE(183296))) ? 42.0 : 0.0)); }) : ((({ Value t276285 = get(get(f3_113767, NM(4270), SITE(183297)), NM(2096), SITE(183298)); (num(t276285) - (truthy(get(f3_113767, NM(137), SITE(183299))) ? 80.0 : 114.0)); }) - h4_113775) + 4.0)) : top3_113776)), Value(W9_113790), Value(h4_113775)}) : null);
}
// ranks 171542
Value w20122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_115054 = get(self, NM(3754), SITE(187369));
{ double i_115055 = 1.0;
for (; ({ double t280202 = i_115055; less(Value(t280202), lengthOf(O2_115054, SITE(187370)), 0); }); (i_115055 = (i_115055 + 1.0))) {
{
Value o_115056 = element(O2_115054, i_115055); Value k_115057 = ({ const Value t280203 = self; ({ const Value t280204[] = {o_115056}; invoke(t280203, NM(221), SITE(187371), t280204, uint32_t(1)); }); });
double j_115058 = (i_115055 - 1.0);
while (((j_115058 >= 0.0) && less(({ const Value t280205 = self; ({ const Value t280206[] = {element(O2_115054, j_115058)}; invoke(t280205, NM(221), SITE(187372), t280206, uint32_t(1)); }); }), k_115057, 0))) {
{
(void)({ double t280208 = (j_115058 + 1.0); ({ const Value t280207 = element(O2_115054, j_115058); put(O2_115054, Value(t280208), t280207); t280207; }); });
(j_115058 = (j_115058 - 1.0));
}
}
(void)({ const Value t280209 = o_115056; put(O2_115054, Value((j_115058 + 1.0)), t280209); t280209; });
}
} }
return undefined;
}
// lines 172289
Value w20170(const Call& c) { (void)c;     Value x_115141 = c[0]; 
return listed({listed({TX(2), TX(15030)}), listed({TX(3235), TX(15031), TX(15032)}), listed({TX(3235), TX(15033), TX(15032)}), listed({TX(248), TX(1143)}), listed({TX(2), TX(15034)}), listed({TX(2650), TX(15035), TX(15036)}), listed({TX(3235), TX(15037), TX(15038)}), listed({TX(2), TX(15039)})});
}
// ask 172448
Value w20217(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15215), TX(15216)}), listed({TX(1113), TX(15217), TX(15218)})})});
}
// log 172857
Value w20335(const Call& c) { (void)c;      
return TX(15695);
}
// open8 173090
Value w20410(const Call& c) { (void)c;     Value x_115367 = c[0]; 
return ({ const Value t280499 = listed({TX(3238), TX(2595)}); ({ const Value t280500[] = {({ Value t280502; t280502 = ({ const Value t280503 = get(get(x_115367, NM(103), SITE(187908)), NM(2212), SITE(187909)); if (t280503.none()) goto L280501; get(t280503, NM(101), SITE(187910)); }); L280501: t280502; })}; invoke(t280499, NM(443), SITE(187911), t280500, uint32_t(1)); }); });
}
// hit 173596
Value w20451(const Call& c) { (void)c;     Value s2_115419 = c[0]; Value p_115420 = c[1]; 
return Value(less(Value(f5762(s2_115419)), p_115420, 0));
}
// he 173809
Value w20482(const Call& c) { (void)c;     Value r4_115485 = c[0]; 
return (equal(get(r4_115485, NM(4348), SITE(187999)), TX(250)) ? TX(15940) : TX(15941));
}
// baseOf2 173888
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value i_115510 = c[0]; 
Value c2_115511 = element(G.CARS6_5767, i_115510);
return made(SHAPE(2821), {get(c2_115511, NM(2149), SITE(188031)), get(c2_115511, NM(488), SITE(188032)), get(c2_115511, NM(2279), SITE(188033)), get(c2_115511, NM(2151), SITE(188034)), get(c2_115511, NM(2261), SITE(188035))});
}
// dayOf3 176535
Value w20862(const Call& c) { (void)c;     Value s2_116201 = c[0]; 
return (truthy(get(s2_116201, NM(2255), SITE(189546))) ? (equal(get(get(s2_116201, NM(2255), SITE(189544)), NM(83), SITE(189545)), TX(3298)) ? get(get(s2_116201, NM(2255), SITE(189534)), NM(502), SITE(189535)) : (truthy(({ const Value t282651 = ({ const Value t282649 = listed({TX(3554), TX(3555)}); ({ const Value t282650[] = {get(get(s2_116201, NM(2255), SITE(189539)), NM(83), SITE(189540))}; invoke(t282649, NM(443), SITE(189541), t282650, uint32_t(1)); }); }); truthy(t282651) ? t282651 : Value(equal(get(get(s2_116201, NM(2255), SITE(189542)), NM(1903), SITE(189543)), TX(609))); })) ? TX(3237) : (equal(({ Value t282647; t282647 = ({ const Value t282648 = get(get(s2_116201, NM(2255), SITE(189536)), NM(544), SITE(189537)); if (t282648.none()) goto L282646; get(t282648, NM(542), SITE(189538)); }); L282646: t282647; }), TX(3558)) ? TX(3294) : TX(3236)))) : TX(2));
}
// function 176638
Value w20893(const Call& c) { (void)c;   const Value s2_116246 = c.fn->held_()[0]; const Value x_116264 = c.fn->held_()[1];  Value r4_116265 = c[0]; 
return f5879(s2_116246, get(x_116264, NM(152), SITE(189812)), r4_116265);
}
// function 176741
Value w20955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1];  Value x_116398 = c[0]; 
return ({ const Value t283726[] = {s2_116377, c2_116380, x_116398, Value(false)}; call(G.spell3_5900, undefined, t283726, uint32_t(4)); });
}
// after 176875
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116538 = c[0]; Value id_116539 = c[1]; Value k_116540 = c[2]; 
return ({ const Value t284117 = G.TALE_6025; ({ const Value t284118[] = {s2_116538, id_116539, k_116540}; invoke(t284117, NM(1449), SITE(191068), t284118, uint32_t(3)); }); });
}
// function 177817
Value w21133(const Call& c) { (void)c;     Value c2_116762 = c[0]; 
return ({ const Value t284796 = c2_116762; ({ const Value t284797[] = {TX(4096), Value(function(w21134, "", 1, {c2_116762}, 2))}; invoke(t284796, NM(2445), SITE(191960), t284797, uint32_t(2)); }); });
}
// burrow 179120
Value w21316(const Call& c) { (void)c;     Value p_117189 = c[0]; Value V5_117190 = c[1]; Value P15_117191 = c[2]; Value s2_117192 = c[3]; 
return ({ const Value t285864 = p_117189; ({ const Value t285865[] = {({ const Value t285866 = V5_117190; ({ const Value t285867[] = {get(P15_117191, NM(2436), SITE(192883))}; invoke(t285866, NM(481), SITE(192884), t285867, uint32_t(1)); }); }), ({ Value t285868 = get(V5_117190, NM(8), SITE(192885)); add(t285868, Value((0.47 * num(get(V5_117190, NM(152), SITE(192886)))))); }), Value(function(w21317, "", 1, {}, 2))}; invoke(t285864, NM(81), SITE(192887), t285865, uint32_t(3)); }); });
}
// weeks 179407
Value w21371(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117352 = c[0]; Value s2_117353 = c[1]; Value L5_117354 = c[2]; 
return made(SHAPE(2939), {Value((1.0 + Jmod(num(s2_117353), 5.0))), Value(Jmod(num(s2_117353), num(lengthOf(G.SAID_6133, SITE(193183))))), Value(Jmod(((num(s2_117353) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_117353), 20.0))), Value((1.0 + Jmod(num(s2_117353), 14.0))), ({ Value t286255 = listed({TX(2), TX(16938), TX(4616), TX(16939), TX(16940), TX(2)}); element(t286255, Jmod(num(s2_117353), 6.0)); })});
}
// function 179611
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117436 = c[0]; 
const Value t286445 = c2_117436; needObject(t286445); Value P15_117437 = get(t286445, NM(892), SITE(193334)); Value w_117438 = ({ const Value t286446[] = {TX(3160), get(P15_117437, NM(690), SITE(193335))}; construct(G.Way2_6083, t286446, uint32_t(2)); });
(void)({ const Value t286449 = ({ const Value t286447 = w_117438; ({ const Value t286448[] = {Value((-1.0))}; invoke(t286447, NM(169), SITE(193336), t286448, uint32_t(1)); }); }); ({ const Value t286450[] = {TX(117), Value(4.6), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286449, NM(1140), SITE(193337), t286450, uint32_t(3)); }); });
Value t0_117439 = get(w_117438, NM(174), SITE(193338));
(void)({ const Value t286457 = ({ const Value t286455 = ({ const Value t286453 = ({ const Value t286451 = w_117438; ({ const Value t286452[] = {TX(1385), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t286451, NM(1140), SITE(193339), t286452, uint32_t(3)); }); }); ({ const Value t286454[] = {TX(117), Value(1.8), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286453, NM(1140), SITE(193340), t286454, uint32_t(3)); }); }); ({ const Value t286456[] = {TX(1265), Value(1.4)}; invoke(t286455, NM(1140), SITE(193341), t286456, uint32_t(2)); }); }); invoke(t286457, NM(101), SITE(193342), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117438, NM(174), SITE(193343)), listed({listed({add(t0_117439, Value(0.7)), TX(3160), TX(16953)})}), listed({listed({Value(0.4), TX(4250), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_117439, Value(2.8)), TX(4250), Value(0.0), Value(0.1), add(t0_117439, Value(4.2))})}), Value(function(w21404, "at", 1, {w_117438, t0_117439, P15_117437}, 2))});
}
// OWNED 179733
Value w21451(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6205;
}
// lift5 180283
Value w21521(const Call& c) { (void)c;      
return undefined;
}
// rng5 180294
Value w21527(const Call& c) { (void)c;     Box* s2_117636 = box(c[0]); 
return Value(function(w21528, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117636), 0)}, 2));
}
// function 180893
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117756 = c[0]; 
const Value t287416 = c2_117756; needObject(t287416); Value P15_117757 = get(t287416, NM(892), SITE(194023)); Value V5_117758 = get(t287416, NM(806), SITE(194024)); Value X_117759 = get(t287416, NM(481), SITE(194025)); Value s2_117760 = get(t287416, NM(103), SITE(194026)); Value t_117761 = get(t287416, NM(174), SITE(194027)); Value tube8_117762 = ({ const Value t287417[] = {get(P15_117757, NM(552), SITE(194028)), TX(4503)}; call(G.has9_6206, undefined, t287417, uint32_t(2)); }); double o_117763 = (truthy(get(s2_117760, NM(4414), SITE(194030))) ? 0.0 : (truthy(get(s2_117760, NM(2447), SITE(194029))) ? ((std::sin((num(t_117761) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_117762)) {
{
for (Walk t287418(listed({Value((num(get(P15_117757, NM(186), SITE(194031))) - 1.15)), add(get(P15_117757, NM(186), SITE(194032)), Value(1.15))})); t287418.next();) { Value m3_117764 = t287418.now();
(void)({ const Value t287419 = get(c2_117756, NM(124), SITE(194033)); ({ const Value t287420[] = {({ const Value t287421[] = {m3_117764}; call(X_117759, undefined, t287421, uint32_t(1)); }), Value(({ Value t287423 = get(V5_117758, NM(456), SITE(194034)); (num(t287423) - ({ double t287422 = (G.HIGH10_6198 - 0.06); (t287422 * num(get(V5_117758, NM(152), SITE(194035)))); })); })), Value(function(w21576, "", 1, {Value(o_117763)}, 2))}; invoke(t287419, NM(81), SITE(194036), t287420, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t287424 = get(c2_117756, NM(124), SITE(194037)); ({ const Value t287425[] = {({ const Value t287426[] = {get(P15_117757, NM(133), SITE(194038))}; call(X_117759, undefined, t287426, uint32_t(1)); }), Value(({ Value t287428 = get(V5_117758, NM(456), SITE(194039)); (num(t287428) - ({ double t287427 = G.HIGH10_6198; (t287427 * num(get(V5_117758, NM(152), SITE(194040)))); })); })), Value(function(w21577, "", 1, {Value(o_117763), t_117761, s2_117760}, 2))}; invoke(t287424, NM(81), SITE(194041), t287425, uint32_t(3)); }); });
return undefined;
}
// function 181252
Value w21662(const Call& c) { (void)c;      
return Value(1.0);
}
// play 181799
Value w21749(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118219 = c[0]; 
const Value t288736 = c2_118219; needObject(t288736); Value P15_118220 = get(t288736, NM(892), SITE(194898)); double a2_118221 = ({ Value t288737 = add(get(P15_118220, NM(61), SITE(194899)), Value(0.35)); Jmin(num(t288737), (num(get(P15_118220, NM(526), SITE(194900))) - 2.0)); }); Value z_118222 = ({ const Value t288738[] = {TX(3071), Value((a2_118221 + 1.5))}; construct(G.Way2_6083, t288738, uint32_t(2)); });
(void)({ const Value t288745 = ({ const Value t288743 = ({ const Value t288741 = ({ const Value t288739 = z_118222; ({ const Value t288740[] = {Value((-1.0))}; invoke(t288739, NM(169), SITE(194901), t288740, uint32_t(1)); }); }); ({ const Value t288742[] = {TX(1241), Value(3.2)}; invoke(t288741, NM(1140), SITE(194902), t288742, uint32_t(2)); }); }); ({ const Value t288744[] = {add(get(P15_118220, NM(526), SITE(194903)), Value(0.6)), Value(1.0)}; invoke(t288743, NM(1136), SITE(194904), t288744, uint32_t(2)); }); }); ({ const Value t288746[] = {Value(1.0)}; invoke(t288745, NM(101), SITE(194905), t288746, uint32_t(1)); }); });
return made(SHAPE(1078), {Value(6.0), listed({Value((a2_118221 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3071), TX(17224)})}), Value(array()), Value(function(w21750, "at", 1, {Value(a2_118221), z_118222}, 2))});
}
// play 181808
Value w21763(const Call& c) { (void)c;   const Value d_118235 = c.fn->held_()[0];  Value c2_118236 = c[0]; 
return f6515(c2_118236, d_118235);
}
// ghost 181895
Value w21766(const Call& c) { (void)c;     Value d_118239 = c[0]; Value G23_118240 = c[1]; Value t288775 = c[2]; if (t288775.undef()) t288775 = Value(0.0); Value pitch_118241 = t288775; Value t288776 = c[3]; if (t288776.undef()) t288776 = Value(0.0); Value dx_118242 = t288776; Value t288777 = c[4]; if (t288777.undef()) t288777 = Value(0.0); Value j_118243 = t288777; Value t288778 = c[5]; if (t288778.undef()) t288778 = Value(object()); Value o_118244 = t288778; 
return Value(function(w21767, "", 1, {d_118239, o_118244, dx_118242, G23_118240, pitch_118241, j_118243}, 2));
}
// function 182959
Value w21814(const Call& c) { Globals& G = *now_; (void)c;     Value t_118401 = c[0]; 
return Value((num(t_118401) - G.HALF9_6315));
}
// function 182959
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     const Value t289032 = listOf(c[0]); Value t_118405 = element(t289032, 0.0); Value q2_118406 = tail(t289032, 1); 
return ({ Arr* t289033 = array(2); t289033->push(Value(Jmax(0.6, (num(t_118405) - G.HALF9_6315)))); spread(t289033, q2_118406); Value{t289033}; });
}
// put7 184136
Value w22011(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118858 = c.fn->held_()[0]; Box* miss_118869 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118884 = c[0]; Value b_118885 = c[1]; 
if (truthy(({ const Value t290262 = b_118885; !truthy(t290262) ? t290262 : Value(equal(get(self, NM(2193), SITE(196120)), c2_118858)); }))) {
{
(void)({ const Value t290263 = get(self, NM(4434), SITE(196121)); ({ const Value t290264[] = {k_118884, b_118885}; invoke(t290263, NM(76), SITE(196122), t290264, uint32_t(2)); }); });
(void)({ const Value t290265 = self; ({ const Value t290266[] = {k_118884, b_118885}; invoke(t290265, NM(2359), SITE(196123), t290266, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t290267 = get(self, NM(2269), SITE(196124)); ({ const Value t290268[] = {k_118884}; invoke(t290267, NM(115), SITE(196125), t290268, uint32_t(1)); }); });
(miss_118869->v = Value((num(miss_118869->v) + 1.0)));
}
}
return undefined;
}
// function 184957
Value w22128(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_119263 = num(c.fn->held_()[0]);  Value p2_119265 = c[0]; 
return ({ const Value t291730 = p2_119265; ({ const Value t291731[] = {Value(0.0), Value(0.02), Value(function(w22129, "", 1, {Value(w_119263), self}, 2)), Value(0.13)}; invoke(t291730, NM(638), SITE(197608), t291731, uint32_t(4)); }); });
}
// function 185110
Value w22171(const Call& c) { (void)c;   const Value c3_119359 = c.fn->held_()[0];  Value q2_119360 = c[0]; 
return Value(({ Value t292036 = get(q2_119360, NM(80), SITE(197892)); equal(t292036, get(c3_119359, NM(80), SITE(197893))); }));
}
// engine 185890
Value w22298(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_119665 = c.fn->held_()[0];  Value on14_119666 = c[0]; 
(void)({ const Value t292778 = ({ const Value t292777 = get(self, NM(2377), SITE(198513)); truthy(t292777) ? t292777 : on14_119666; }); set(self, NM(2377), t292778, SITE(198514)); t292778; });
(void)({ Value t292780; t292780 = ({ const Value t292781 = get(self, NM(3876), SITE(198515)); const Value t292782 = get(t292781, NM(2198), SITE(198516)); if (t292782.none()) goto L292779; ({ const Value t292783[] = {(truthy(on14_119666) ? ({ const Value t292789 = ({ const Value t292788 = ({ Value t292785; t292785 = ({ const Value t292786 = q2_119665; const Value t292787 = get(t292786, NM(2511), SITE(198517)); if (t292787.none()) goto L292784; call(t292787, t292786, nullptr, uint32_t(0)); }); L292784: t292785; }); truthy(t292788) ? t292788 : get(get(self, NM(116), SITE(198518)), NM(2511), SITE(198519)); }); truthy(t292789) ? t292789 : null; }) : null)}; call(t292782, t292781, t292783, uint32_t(1)); }); }); L292779: t292780; });
return undefined;
}
// close 185895
Value w22299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(198520)))) {
return undefined;
}
(void)({ const bool t292790 = false; set(self, NM(220), Value(t292790), SITE(198521)); t292790; });
if (truthy(get(get(self, NM(744), SITE(198522)), NM(563), SITE(198523)))) {
(void)({ Value t292792; t292792 = ({ const Value t292793 = get(self, NM(3876), SITE(198524)); const Value t292794 = get(t292793, NM(2349), SITE(198525)); if (t292794.none()) goto L292791; call(t292794, t292793, nullptr, uint32_t(0)); }); L292791: t292792; });
}
(void)({ Value t292796; t292796 = ({ const Value t292797 = get(self, NM(1122), SITE(198526)); if (t292797.none()) goto L292795; invoke(t292797, NM(4435), SITE(198527), nullptr, uint32_t(0)); }); L292795: t292796; });
if (truthy(get(self, NM(2377), SITE(198528)))) {
{
(void)({ const bool t292798 = false; set(self, NM(2377), Value(t292798), SITE(198529)); t292798; });
(void)({ Value t292800; t292800 = ({ const Value t292801 = get(self, NM(3876), SITE(198530)); const Value t292802 = get(t292801, NM(2198), SITE(198531)); if (t292802.none()) goto L292799; ({ const Value t292803[] = {null}; call(t292802, t292801, t292803, uint32_t(1)); }); }); L292799: t292800; });
}
}
(void)({ const Value t292804 = null; set(get(self, NM(744), SITE(198532)), NM(563), t292804, SITE(198533)); t292804; });
(void)({ const Value t292805 = null; set(get(self, NM(744), SITE(198534)), NM(2253), t292805, SITE(198535)); t292805; });
(void)({ const Value t292806 = get(get(self, NM(547), SITE(198536)), NM(18), SITE(198537)); ({ const Value t292807[] = {TX(4925)}; invoke(t292806, NM(2593), SITE(198538), t292807, uint32_t(1)); }); });
(void)({ const Value t292808 = get(self, NM(488), SITE(198539)); invoke(t292808, NM(2593), SITE(198540), nullptr, uint32_t(0)); });
Value d_119667 = get(self, NM(1449), SITE(198541));
(void)({ const Value t292809 = null; set(self, NM(1449), t292809, SITE(198542)); t292809; });
(void)({ Value t292811; t292811 = ({ const Value t292812 = d_119667; if (t292812.none()) goto L292810; call(t292812, undefined, nullptr, uint32_t(0)); }); L292810: t292811; });
return undefined;
}
// function 187244
Value w22460(const Call& c) { (void)c;   const Value q2_120367 = c.fn->held_()[0]; const Value c2_120370 = c.fn->held_()[1];  Value p2_120384 = c[0]; 
return ({ const Value t294791 = q2_120367; ({ const Value t294792[] = {p2_120384, c2_120370}; invoke(t294791, NM(780), SITE(200032), t294792, uint32_t(2)); }); });
}
// function 187479
Value w22489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120562 = c[0]; 
(void)({ const Value t295129 = p2_120562; ({ const Value t295130[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t295131 = p2_120562; ({ const Value t295132[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6035)}), listed({Value(0.5), TX(17697)}), listed({Value(1.0), TX(1840)})}; invoke(t295131, NM(127), SITE(200291), t295132, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t295129, NM(124), SITE(200292), t295130, uint32_t(4)); }); });
{ double i_120563 = 0.0;
for (; (i_120563 < 5.0); (i_120563 = (i_120563 + 1.0))) {
(void)({ const Value t295134 = p2_120562; ({ const Value t295135[] = {listed({listed({Value((0.036 + (i_120563 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_120563 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_120563, 2.0))))}), listed({Value((0.041 + (i_120563 * 0.0075))), Value((-0.0048))})}), TX(12118), Value(0.0)}; invoke(t295134, NM(124), SITE(200293), t295135, uint32_t(3)); }); });
} }
(void)({ const Value t295136 = p2_120562; ({ const Value t295137[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1904), Value(0.0014)}; invoke(t295136, NM(117), SITE(200294), t295137, uint32_t(3)); }); });
(void)({ const Value t295138 = p2_120562; ({ const Value t295139[] = {TX(17698), TX(661)}; invoke(t295138, NM(473), SITE(200295), t295139, uint32_t(2)); }); });
(void)({ const Value t295140 = p2_120562; ({ const Value t295141[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12118), G.INK18_6494, Value(0.001)}; invoke(t295140, NM(171), SITE(200296), t295141, uint32_t(6)); }); });
(void)({ const Value t295142 = p2_120562; ({ const Value t295143[] = {TX(17699), TX(6245), Value(0.0)}; invoke(t295142, NM(473), SITE(200297), t295143, uint32_t(3)); }); });
(void)({ const Value t295144 = p2_120562; ({ const Value t295145[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17700), Value(0.0014)}; invoke(t295144, NM(117), SITE(200298), t295145, uint32_t(3)); }); });
return undefined;
}
// function 187586
Value w22519(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_120681 = c.fn->held_()[0]; const Value up6_120653 = c.fn->held_()[1];  Value v_120682 = c[0]; Value i_120683 = c[1]; 
return ({ const Value t295340[] = {v_120682, element(b2_120681, i_120683), up6_120653}; call(G.mix34_6496, undefined, t295340, uint32_t(3)); });
}
// function 187640
Value w22529(const Call& c) { (void)c;     Value a2_120703 = c[0]; Value b_120704 = c[1]; 
return Value(({ double t295373 = std::fabs(num(element(b_120704, 1.0))); (t295373 - std::fabs(num(element(a2_120703, 1.0)))); }));
}
// function 188257
Value w22609(const Call& c) { (void)c;   const Value z_120962 = c.fn->held_()[0]; const Value top3_120967 = c.fn->held_()[1];  Value o2_120973 = c[0]; 
return Value(less(({ Value t296169 = ({ Value t296168 = element(z_120962, o2_120973); add(t296168, element(z_120962, add(o2_120973, Value(1.0)))); }); add(t296169, element(z_120962, add(o2_120973, Value(2.0)))); }), top3_120967, 3));
}
// till 188611
Value w22655(const Call& c) { (void)c;     Value p_121237 = c[0]; Value a2_121238 = c[1]; 
return ({ const Value t296695 = p_121237; ({ const Value t296696[] = {a2_121238, Value(0.99), Value(function(w22656, "", 1, {}, 2))}; invoke(t296695, NM(638), SITE(201277), t296696, uint32_t(3)); }); });
}
// live 188779
Value w22673(const Call& c) { Globals& G = *now_; (void)c;     Value p_121326 = c[0]; Value t_121327 = c[1]; 
Value x_121328 = ({ const Value t296950[] = {Value(4.6), Value(6.7), ({ const Value t296951[] = {t_121327, Value(0.9), Value(4.4)}; call(G.st5_6524, undefined, t296951, uint32_t(3)); })}; call(G.mix37_6569, undefined, t296950, uint32_t(3)); });
(void)({ const Value t296952[] = {p_121326, made(SHAPE(1201), {Value(0.0), Value(2.0)}), x_121328, Value(1.0), made(SHAPE(1203), {Value((num(x_121328) * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t296952, uint32_t(5)); });
(void)({ const Value t296953[] = {p_121326, Value(9.15), TX(2776), ({ Obj* t296954 = object(4); t296954->put(NM(174), t_121327); t296954->put(NM(370), Value((-1.0))); t296954->put(NM(361), (less(t_121327, Value(4.5), 0) ? TX(1417) : TX(286))); copyInto(t296954, (less(t_121327, Value(4.5), 0) ? made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t296955[] = {Value((num(t_121327) * 5.0))}; call(G.sin10_6572, undefined, t296955, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t296956[] = {Value(((num(t_121327) * 5.0) + 0.4))}; call(G.sin10_6572, undefined, t296956, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t296954}; })}; call(G.man2_6577, undefined, t296953, uint32_t(4)); });
(void)({ const Value t296957[] = {p_121326, t_121327, TX(4725), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3089), {TX(1081), TX(588)})}; call(G.walk4_6578, undefined, t296957, uint32_t(5)); });
(void)({ const Value t296958 = p_121326; ({ const Value t296959[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17123), G.INK21_6567}; invoke(t296958, NM(472), SITE(201382), t296959, uint32_t(6)); }); });
return undefined;
}
// function 188942
Value w22704(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121385 = c[0]; 
return ({ const Value t297119[] = {p3_121385, made(SHAPE(1035), {TX(1944)})}; call(G.mug_2465, undefined, t297119, uint32_t(2)); });
}
// live 188956
Value w22707(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121386 = c.fn->held_()[0];  Value p_121390 = c[0]; Value t_121391 = c[1]; 
Value how_121392 = ({ const Value t297122 = ({ Value t297121 = G.PUMP2_6591; element(t297121, get(q2_121386, NM(391), SITE(201452))); }); truthy(t297122) ? t297122 : Value(array()); }); Value like_121393 = made(SHAPE(1201), {({ const Value t297123 = get(q2_121386, NM(1733), SITE(201453)); !t297123.none() ? t297123 : Value(11.0); }), Value(1.0)}); Value L5_121394 = ({ const Value t297124[] = {like_121393}; call(G.long3_6579, undefined, t297124, uint32_t(1)); });
if (equal(element(how_121392, 0.0), TX(5258))) {
{
double X_121397 = (4.75 + (num(L5_121394) / 2.0)); double a2_121398 = (less(element(how_121392, 1.0), Value(0.0), 0) ? 4.35 : (X_121397 + ({ double t297125 = (num(L5_121394) * 0.5); (t297125 * num(element(how_121392, 1.0))); })));
(void)({ const Value t297126[] = {p_121390, get(q2_121386, NM(1077), SITE(201454)), Value((2.0 - (num(({ const Value t297127[] = {get(q2_121386, NM(1077), SITE(201455))}; call(G.long3_6579, undefined, t297127, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6581, undefined, t297126, uint32_t(4)); });
(void)({ const Value t297128 = p_121390; ({ const Value t297129[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t297128, NM(496), SITE(201456), t297129, uint32_t(3)); }); });
(void)({ const Value t297130[] = {p_121390, Value(2.42), TX(3155), made(SHAPE(3104), {t_121391, Value((-1.0)), TX(490), made(SHAPE(3105), {Value((0.1 * num(({ const Value t297131[] = {Value((num(t_121391) * 0.8))}; call(G.sin10_6572, undefined, t297131, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6577, undefined, t297130, uint32_t(4)); });
if (less(element(how_121392, 1.0), Value(0.0), 3)) {
(void)({ const Value t297132 = p_121390; ({ const Value t297133[] = {Value(0.0), Value(0.16), Value(function(w22708, "", 1, {Value(a2_121398), how_121392, t_121391}, 2))}; invoke(t297132, NM(638), SITE(201457), t297133, uint32_t(3)); }); });
}
(void)({ const Value t297134[] = {p_121390, like_121393, Value(X_121397), Value(1.0)}; call(G.auto_6581, undefined, t297134, uint32_t(4)); });
if (less(element(how_121392, 1.0), Value(0.0), 0)) {
(void)({ const Value t297135[] = {p_121390, Value(a2_121398), element(how_121392, 2.0), made(SHAPE(3101), {t_121391, element(how_121392, 3.0), (less(t_121391, Value(3.0), 0) ? TX(509) : ({ const Value t297136 = element(how_121392, 4.0); truthy(t297136) ? t297136 : TX(635); }))})}; call(G.man2_6577, undefined, t297135, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_121395 = equal(get(q2_121386, NM(391), SITE(201458)), TX(1617)); double u_121396 = (slow5_121395 ? (num(t_121391) / 7.4) : ((num(t_121391) - 1.4) / 4.0));
if (((!truthy(element(how_121392, 0.0)) && (u_121396 > 0.0)) && (u_121396 < 1.0))) {
{
Value x_121400 = (slow5_121395 ? ({ const Value t297137[] = {Value(3.0), Value(9.0), Value(u_121396)}; call(G.mix37_6569, undefined, t297137, uint32_t(3)); }) : ({ const Value t297138[] = {Value(5.0), Value(14.0), Value((u_121396 * u_121396))}; call(G.mix37_6569, undefined, t297138, uint32_t(3)); }));
(void)({ const Value t297139 = p_121390; ({ const Value t297140[] = {get(like_121393, NM(532), SITE(201459)), x_121400, Value(0.22), Value(0.94), made(SHAPE(1873), {Value(1.0), Value(1.0), Value((num(x_121400) * 3.0))})}; invoke(t297139, NM(1146), SITE(201460), t297140, uint32_t(5)); }); });
if ((equal(get(q2_121386, NM(391), SITE(201461)), TX(17945)) && (u_121396 > 0.4))) {
(void)({ const Value t297141[] = {p_121390, t_121391, Value((num(x_121400) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6584, undefined, t297141, uint32_t(11)); });
}
}
}
if (truthy(get(q2_121386, NM(3472), SITE(201462)))) {
(void)({ const Value t297142[] = {p_121390, Value(9.3), t_121391, Value((u_121396 > 1.0))}; call(G.boy_6592, undefined, t297142, uint32_t(4)); });
}
if (equal(element(how_121392, 0.0), TX(1092))) {
(void)({ const Value t297143 = p_121390; ({ const Value t297144[] = {Value(0.0), Value(0.1), Value(function(w22709, "", 1, {t_121391}, 2))}; invoke(t297143, NM(638), SITE(201463), t297144, uint32_t(3)); }); });
}
if (equal(element(how_121392, 0.0), TX(17946))) {
(void)({ const Value t297145[] = {p_121390, t_121391, element(how_121392, 1.0), (less(element(how_121392, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t297146[] = {get(q2_121386, NM(1077), SITE(201464))}; call(G.long3_6579, undefined, t297146, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t297147[] = {get(q2_121386, NM(1077), SITE(201465))}; call(G.long3_6579, undefined, t297147, uint32_t(1)); })))))})})), made(SHAPE(124), {(less(t_121391, Value(3.6), 0) ? TX(4670) : TX(635)), Value((less(element(how_121392, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6578, undefined, t297145, uint32_t(5)); });
}
(void)({ const Value t297148[] = {p_121390, get(q2_121386, NM(1077), SITE(201466)), Value(((3.9 + (num(({ const Value t297149[] = {get(q2_121386, NM(1077), SITE(201467))}; call(G.long3_6579, undefined, t297149, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6581, undefined, t297148, uint32_t(4)); });
(void)({ const Value t297150 = p_121390; ({ const Value t297151[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t297150, NM(496), SITE(201468), t297151, uint32_t(3)); }); });
(void)({ const Value t297152[] = {p_121390, Value(3.45), TX(3155), made(SHAPE(3106), {t_121391, TX(490), made(SHAPE(3105), {Value((0.14 * num(({ const Value t297153[] = {Value((num(t_121391) * 0.8))}; call(G.sin10_6572, undefined, t297153, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6577, undefined, t297152, uint32_t(4)); });
return undefined;
}
// left 189734
Value f22836(Value p2_121734, double W9_121725, double H7_121726) { Globals& G = *now_; 
return ({ const Value t298125[] = {p2_121734, Value(W9_121725), Value(H7_121726), Value(10.0), Value(function(w22837, "", 1, {Value(W9_121725), Value(H7_121726)}, 2))}; call(G.page3_6600, undefined, t298125, uint32_t(5)); });
}
Value w22836(const Call& c) { (void)c; const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]); return Value(f22836(c[0], W9_121725, H7_121726)); }
// at19 190268
Value f22892(double u_121959, Value x02_121951, Value x12_121953, Value y02_121952, Value y12_121954, Value sag_121955) { Globals& G = *now_; 
return listed({({ const Value t298556[] = {x02_121951, x12_121953, Value(u_121959)}; call(G.mix38_6624, undefined, t298556, uint32_t(3)); }), Value(({ Value t298558 = ({ const Value t298557[] = {y02_121952, y12_121954, Value(u_121959)}; call(G.mix38_6624, undefined, t298557, uint32_t(3)); }); (num(t298558) - (((num(sag_121955) * 4.0) * u_121959) * (1.0 - u_121959))); }))});
}
// function 190382
Value w22913(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122044 = c[0]; 
return ({ const Value t298765[] = {p2_122044}; call(G.bench_2461, undefined, t298765, uint32_t(1)); });
}
// back 190903
Value w23006(const Call& c) { Globals& G = *now_; (void)c;     Value p_122252 = c[0]; Value w_122253 = c[1]; Value h4_122254 = c[2]; 
(void)({ const Value t299468 = p_122252; ({ const Value t299469[] = {Value((-0.1)), Value(0.0), add(w_122253, Value(0.2)), add(h4_122254, Value(0.2)), TX(18316), Value(0.0)}; invoke(t299468, NM(61), SITE(202531), t299469, uint32_t(6)); }); });
(void)({ const Value t299470 = p_122252; ({ const Value t299471[] = {Value((-0.1)), Value(2.62), add(w_122253, Value(0.2)), Value(4.0), TX(18317), Value(0.0)}; invoke(t299470, NM(61), SITE(202532), t299471, uint32_t(6)); }); });
(void)({ const Value t299472 = p_122252; ({ const Value t299473[] = {Value((-0.1)), Value(2.6), add(w_122253, Value(0.2)), Value(0.14), TX(18318)}; invoke(t299472, NM(61), SITE(202533), t299473, uint32_t(5)); }); });
(void)({ const Value t299474 = p_122252; ({ const Value t299475[] = {Value((-0.1)), Value(0.0), add(w_122253, Value(0.2)), Value(0.9), TX(18319), Value(0.0)}; invoke(t299474, NM(61), SITE(202534), t299475, uint32_t(6)); }); });
(void)({ const Value t299476 = p_122252; ({ const Value t299477[] = {Value((-0.1)), Value(0.84), add(w_122253, Value(0.2)), Value(0.1), TX(4542), Value(0.0)}; invoke(t299476, NM(61), SITE(202535), t299477, uint32_t(6)); }); });
(void)({ const Value t299478 = p_122252; ({ const Value t299479[] = {TX(18320), Value(2.8), Value(1.32), Value(0.8), TX(4542)}; invoke(t299478, NM(174), SITE(202536), t299479, uint32_t(5)); }); });
for (Walk t299480(listed({Value(0.4), Value(5.55)})); t299480.next();) { Value a2_122255 = t299480.now();
(void)({ const Value t299481 = p_122252; ({ const Value t299482[] = {Value((less(a2_122255, Value(1.0), 0) ? 10.0 : 9.0)), a2_122255, Value(0.1), Value(0.86), made(SHAPE(986), {Value((less(a2_122255, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t299481, NM(1146), SITE(202537), t299482, uint32_t(5)); }); });
}
(void)({ const Value t299483 = p_122252; ({ const Value t299484[] = {Value((-0.1)), Value((-2.0)), add(w_122253, Value(0.2)), Value(2.08), ({ const Value t299485 = p_122252; ({ const Value t299486[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18321)}), listed({Value(1.0), TX(18322)})}; invoke(t299485, NM(127), SITE(202538), t299486, uint32_t(6)); }); }), Value(0.0)}; invoke(t299483, NM(61), SITE(202539), t299484, uint32_t(6)); }); });
{ double a2_122256 = 0.1;
for (; less(Value(a2_122256), w_122253, 0); (void)(a2_122256 = (a2_122256 + 2.4))) {
(void)({ const Value t299488 = p_122252; ({ const Value t299489[] = {listed({listed({Value(a2_122256), Value(0.08)}), listed({Value((a2_122256 - 0.3)), Value((-0.12))})}), TX(18323), Value(0.04)}; invoke(t299488, NM(117), SITE(202540), t299489, uint32_t(3)); }); });
} }
for (Walk t299490(listed({Value(2.15), Value(5.0)})); t299490.next();) { Value a2_122257 = t299490.now();
{
(void)({ const Value t299491 = p_122252; ({ const Value t299492[] = {a2_122257, Value(0.0), Value(0.5), Value(2.7), ({ const Value t299493 = p_122252; ({ const Value t299494[] = {a2_122257, Value(0.0), add(a2_122257, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18324)}), listed({Value(0.5), TX(18325)}), listed({Value(1.0), TX(18326)})}; invoke(t299493, NM(127), SITE(202541), t299494, uint32_t(7)); }); }), G.INK22_6622}; invoke(t299491, NM(61), SITE(202542), t299492, uint32_t(6)); }); });
{ double i_122258 = 0.0;
for (; (i_122258 < 4.0); (i_122258 = (i_122258 + 1.0))) {
(void)({ const Value t299496 = p_122252; ({ const Value t299497[] = {listed({listed({a2_122257, Value((0.1 + (i_122258 * 0.3)))}), listed({add(a2_122257, Value(0.5)), Value((0.25 + (i_122258 * 0.3)))}), listed({add(a2_122257, Value(0.5)), Value((0.4 + (i_122258 * 0.3)))}), listed({a2_122257, Value((0.25 + (i_122258 * 0.3)))})}), (truthy(Jmod(i_122258, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t299496, NM(124), SITE(202543), t299497, uint32_t(3)); }); });
} }
}
}
for (Walk t299498(listed({Value(0.8), Value(3.6), Value(6.4)})); t299498.next();) { Value a2_122259 = t299498.now();
{
(void)({ const Value t299499 = p_122252; ({ const Value t299500[] = {a2_122259, Value(2.5), Value(1.2), Value(0.1), TX(18327)}; invoke(t299499, NM(61), SITE(202544), t299500, uint32_t(5)); }); });
(void)({ const Value t299501 = p_122252; ({ const Value t299502[] = {add(a2_122259, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18328), Value(0.0)}; invoke(t299501, NM(61), SITE(202545), t299502, uint32_t(6)); }); });
}
}
(void)({ const Value t299503 = p_122252; ({ const Value t299504[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18144), Value(0.0)}; invoke(t299503, NM(124), SITE(202546), t299504, uint32_t(3)); }); });
return undefined;
}
// back 191323
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value p_122425 = c[0]; Value w_122426 = c[1]; Value h4_122427 = c[2]; 
(void)({ const Value t300025[] = {p_122425, w_122426, h4_122427, listed({TX(18157), TX(18158)}), made(SHAPE(1422), {TX(18159)})}; call(G.room7_6651, undefined, t300025, uint32_t(5)); });
(void)({ const Value t300026[] = {p_122425, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18406), TX(18407)}; call(G.window_2_6649, undefined, t300026, uint32_t(7)); });
(void)({ const Value t300027 = p_122425; ({ const Value t300028[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t300029 = p_122425; ({ const Value t300030[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18163)}), listed({Value(0.3), TX(18164)}), listed({Value(1.0), TX(18165)})}; invoke(t300029, NM(127), SITE(202765), t300030, uint32_t(7)); }); }), G.INK22_6622, Value(0.05)}; invoke(t300027, NM(61), SITE(202766), t300028, uint32_t(7)); }); });
(void)({ const Value t300031 = p_122425; ({ const Value t300032[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4421), Value(0.0)}; invoke(t300031, NM(61), SITE(202767), t300032, uint32_t(6)); }); });
(void)({ const Value t300033 = p_122425; ({ const Value t300034[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18166), G.INK22_6622, Value(0.003), Value(0.006)}; invoke(t300033, NM(61), SITE(202768), t300034, uint32_t(8)); }); });
return undefined;
}
// clock6 192715
Value w23328(const Call& c) { (void)c;     Value t_123192 = c[0]; Value t302065 = c[1]; if (t302065.undef()) t302065 = Value(1.0); Value d_123193 = t302065; 
return (looseEqual(t_123192, null) ? TX(2) : glue({Value(std::floor((num(t_123192) / 60.0))), TX(115), (truthy(d_123193) ? ({ const Value t302068 = ({ const Value t302066 = Value(Jmod(num(t_123192), 60.0)); ({ const Value t302067[] = {d_123193}; invoke(t302066, NM(437), SITE(204064), t302067, uint32_t(1)); }); }); ({ const Value t302069[] = {add(Value(3.0), d_123193), TX(10)}; invoke(t302068, NM(1203), SITE(204065), t302069, uint32_t(2)); }); }) : ({ const Value t302070 = Value(toStr(Value(std::floor(Jmod(num(t_123192), 60.0))))); ({ const Value t302071[] = {Value(2.0), TX(10)}; invoke(t302070, NM(1203), SITE(204066), t302071, uint32_t(2)); }); }))}));
}
// function 193178
Value w23432(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123586 = c.fn->held_()[0]; const Value k_123587 = c.fn->held_()[1]; const Value t_123580 = c.fn->held_()[2];  Value p2_123588 = c[0]; 
(void)({ const Value t302930[] = {p2_123588, c2_123586, Value(0.0), Value(1.0), made(SHAPE(3159), {Value(true)}), Value((0.0001 + f23430(k_123587, t_123580)))}; call(G.auto_6581, undefined, t302930, uint32_t(6)); });
(void)({ const Value t302931[] = {p2_123588, add(t_123580, k_123587), Value((((-num(({ const Value t302932[] = {c2_123586}; call(G.long3_6579, undefined, t302932, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6585, undefined, t302931, uint32_t(5)); });
return undefined;
}
// function 193214
Value w23438(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123607 = c[0]; 
return ({ const Value t302966[] = {p2_123607, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6719, undefined, t302966, uint32_t(4)); });
}
// j 193306
double f23458(double a2_123659, double k_123660, Value t_123654) { Globals& G = *now_; if (missing(k_123660)) k_123660 = 1.0; 
return ((0.008 * k_123660) * num(({ const Value t303071[] = {Value(((num(t_123654) * 9.0) + a2_123659))}; call(G.sin13_6708, undefined, t303071, uint32_t(1)); })));
}
// constructor 193595
Value w23511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123777 = c[0]; Value app_123778 = c[1]; 
(void)({ const Value t303381 = el2_123777; set(self, NM(547), t303381, SITE(204881)); t303381; });
(void)({ const Value t303382 = app_123778; set(self, NM(3876), t303382, SITE(204882)); t303382; });
(void)({ Value t303384 = ({ const Value t303383 = get(app_123778, NM(292), SITE(204883)); truthy(t303383) ? t303383 : get(app_123778, NM(1516), SITE(204884)); }); f5763(t303384, get(app_123778, NM(4459), SITE(204885))); });
(void)({ const Value t303385[] = {G.own7_5177}; call(G.useNames_5775, undefined, t303385, uint32_t(1)); });
(void)({ const Value t303392 = ({ const Value t303390 = ({ const Value t303388 = ({ const Value t303386[] = {({ const Value t303387[] = {TX(18898), TX(13947)}; construct(global(NM(3575), SITE(204887)), t303387, uint32_t(2)); })}; call(global(NM(1329), SITE(204886)), undefined, t303386, uint32_t(1)); }); ({ const Value t303389[] = {Value(function(w23512, "", 1, {}, 2))}; invoke(t303388, NM(1340), SITE(204888), t303389, uint32_t(1)); }); }); ({ const Value t303391[] = {Value(function(w23513, "", 1, {}, 2))}; invoke(t303390, NM(1340), SITE(204889), t303391, uint32_t(1)); }); }); ({ const Value t303393[] = {Value(function(w23514, "", 0, {}, 2))}; invoke(t303392, NM(2830), SITE(204890), t303393, uint32_t(1)); }); });
(void)({ const Value t303394 = listed({TX(3167)}); set(self, NM(81), t303394, SITE(204891)); t303394; });
(void)({ const Value t303395 = Value(object()); set(self, NM(1991), t303395, SITE(204892)); t303395; });
if (!truthy(({ const Value t303396 = global(NM(5), SITE(204893)); ({ const Value t303397[] = {TX(18899)}; invoke(t303396, NM(4492), SITE(204894), t303397, uint32_t(1)); }); }))) {
{
Value s2_123781 = ({ const Value t303398 = global(NM(5), SITE(204895)); ({ const Value t303399[] = {TX(18900)}; invoke(t303398, NM(41), SITE(204896), t303399, uint32_t(1)); }); });
(void)({ const Value t303400 = TX(18899); set(s2_123781, NM(80), t303400, SITE(204897)); t303400; });
(void)({ const Value t303410 = ({ Value t303409 = ({ Value t303408 = ({ Value t303407 = ({ Value t303406 = ({ Value t303405 = ({ Value t303404 = ({ Value t303403 = ({ Value t303402 = ({ Value t303401 = G.CSS10_6771; add(t303401, G.CSS_6378); }); add(t303402, G.CSS2_6429); }); add(t303403, G.CSS3_6503); }); add(t303404, G.CSS4_6535); }); add(t303405, G.CSS5_6560); }); add(t303406, G.CSS6_6574); }); add(t303407, G.CSS7_6689); }); add(t303408, G.CSS8_6699); }); add(t303409, G.CSS9_6728); }); set(s2_123781, NM(109), t303410, SITE(204898)); t303410; });
(void)({ const Value t303411 = get(global(NM(5), SITE(204899)), NM(255), SITE(204900)); ({ const Value t303412[] = {s2_123781}; invoke(t303411, NM(2565), SITE(204901), t303412, uint32_t(1)); }); });
}
}
(void)({ const Value t303413 = G.h3_6769; set(self, NM(477), t303413, SITE(204902)); t303413; });
(void)({ const Value t303414 = G.bars6_6775; set(self, NM(4490), t303414, SITE(204903)); t303414; });
(void)({ const Value t303416 = ({ const Value t303415[] = {self}; construct(G.RoadPages_6702, t303415, uint32_t(1)); }); set(self, NM(670), t303416, SITE(204904)); t303416; });
(void)({ const Value t303418 = ({ const Value t303417[] = {app_123778}; construct(G.ShopView_6380, t303417, uint32_t(1)); }); set(self, NM(606), t303418, SITE(204905)); t303418; });
(void)({ const Value t303420 = ({ const Value t303419[] = {app_123778, el2_123777, get(get(self, NM(606), SITE(204906)), NM(1122), SITE(204907))}; construct(G.FilmView_6432, t303419, uint32_t(3)); }); set(self, NM(744), t303420, SITE(204908)); t303420; });
(void)({ const Value t303423 = ({ const Value t303421[] = {({ Obj* t303422 = object(3); copyInto(t303422, app_123778); t303422->put(NM(477), G.h3_6769); t303422->put(NM(1122), get(get(self, NM(606), SITE(204909)), NM(1122), SITE(204910))); Value{t303422}; }), Value(function(w23515, "", 1, {self}, 2))}; construct(G.FirstEvening_6517, t303421, uint32_t(2)); }); set(self, NM(4493), t303423, SITE(204911)); t303423; });
(void)({ const Value t303426 = ({ const Value t303424[] = {({ Obj* t303425 = object(2); copyInto(t303425, app_123778); t303425->put(NM(1122), get(get(self, NM(606), SITE(204912)), NM(1122), SITE(204913))); Value{t303425}; })}; construct(G.LastWeek_6564, t303424, uint32_t(1)); }); set(self, NM(101), t303426, SITE(204914)); t303426; });
(void)({ const Value t303429 = ({ const Value t303427[] = {({ Obj* t303428 = object(2); copyInto(t303428, app_123778); t303428->put(NM(1122), get(get(self, NM(606), SITE(204915)), NM(1122), SITE(204916))); Value{t303428}; })}; construct(G.WeekCard_6606, t303427, uint32_t(1)); }); set(self, NM(219), t303429, SITE(204917)); t303429; });
(void)({ const Value t303432 = ({ const Value t303430[] = {({ Obj* t303431 = object(2); copyInto(t303431, app_123778); t303431->put(NM(1122), get(get(self, NM(606), SITE(204918)), NM(1122), SITE(204919))); Value{t303431}; })}; construct(G.RoadCard_6761, t303430, uint32_t(1)); }); set(self, NM(778), t303432, SITE(204920)); t303432; });
(void)({ const Value t303435 = ({ const Value t303433[] = {({ Obj* t303434 = object(3); copyInto(t303434, app_123778); t303434->put(NM(1122), get(get(self, NM(606), SITE(204921)), NM(1122), SITE(204922))); t303434->put(NM(1973), Value(function(w23516, "count", 1, {el2_123777}, 2))); Value{t303434}; })}; construct(G.Tin_6542, t303433, uint32_t(1)); }); set(self, NM(1899), t303435, SITE(204923)); t303435; });
(void)({ const Value t303438 = ({ const Value t303436[] = {el2_123777, ({ Obj* t303437 = object(9); copyInto(t303437, app_123778); t303437->put(NM(477), G.h3_6769); t303437->put(NM(1122), get(get(self, NM(606), SITE(204924)), NM(1122), SITE(204925))); t303437->put(NM(2220), Value(function(w23517, "ctx", 0, {self}, 2))); t303437->put(NM(1077), Value(function(w23518, "me", 0, {self}, 2))); t303437->put(NM(2217), Value(function(w23519, "scene", 1, {self}, 2))); t303437->put(NM(1449), Value(function(w23520, "after", 2, {self}, 2))); t303437->put(NM(862), Value(function(w23521, "done", 2, {self}, 2))); t303437->put(NM(1818), Value(function(w23522, "closed", 0, {self}, 2))); Value{t303437}; })}; construct(G.StoryView_6691, t303436, uint32_t(2)); }); set(self, NM(2251), t303438, SITE(204926)); t303438; });
(void)({ const Value t303439 = get(el2_123777, NM(18), SITE(204927)); ({ const Value t303440[] = {TX(4836)}; invoke(t303439, NM(307), SITE(204928), t303440, uint32_t(1)); }); });
(void)({ const Value t303441 = el2_123777; ({ const Value t303442[] = {TX(4714), Value(function(w23523, "", 1, {self}, 2))}; invoke(t303441, NM(2572), SITE(204929), t303442, uint32_t(2)); }); });
(void)({ const Value t303443[] = {TX(18901), Value(function(w23524, "", 0, {el2_123777, self}, 2))}; call(global(NM(2572), SITE(204930)), undefined, t303443, uint32_t(2)); });
for (Walk t303444(listed({TX(5109), TX(5111), TX(5112), TX(18902)})); t303444.next();) { Value n3_123793 = t303444.now();
(void)({ const Value t303445 = el2_123777; ({ const Value t303446[] = {n3_123793, Value(function(w23525, "", 1, {n3_123793, app_123778}, 2)), Value(true)}; invoke(t303445, NM(2572), SITE(204931), t303446, uint32_t(3)); }); });
}
return self;
}
// out 193905
Value w23552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123839 = c[0]; 
(void)({ const Value t303818 = self; invoke(t303818, NM(2349), SITE(205342), nullptr, uint32_t(0)); });
(void)({ const Value t303819 = listed({TX(3167)}); set(self, NM(81), t303819, SITE(205343)); t303819; });
Value s2_123840 = get(self, NM(103), SITE(205344)); Value j_123841 = ({ const Value t303820 = get(s2_123840, NM(670), SITE(205345)); ({ const Value t303821[] = {Value(function(w23553, "", 1, {c2_123839}, 2))}; invoke(t303820, NM(208), SITE(205346), t303821, uint32_t(1)); }); }); Value car3_123842 = ({ const Value t303827 = ({ Value t303823; t303823 = ({ const Value t303824 = j_123841; if (t303824.none()) goto L303822; get(t303824, NM(1146), SITE(205347)); }); L303822: t303823; }); truthy(t303827) ? t303827 : ({ const Value t303825 = get(s2_123840, NM(1516), SITE(205348)); ({ const Value t303826[] = {Value(function(w23554, "", 1, {c2_123839}, 2))}; invoke(t303825, NM(208), SITE(205349), t303826, uint32_t(1)); }); }); }); Value extra2_123843 = ({ Obj* t303828 = object(2); copyInto(t303828, (truthy(j_123841) ? made(SHAPE(3255), {get(j_123841, NM(80), SITE(205350))}) : Value(object()))); copyInto(t303828, (truthy(get(c2_123839, NM(1580), SITE(205352))) ? made(SHAPE(3256), {get(c2_123839, NM(1580), SITE(205351))}) : Value(object()))); Value{t303828}; });
(void)({ const Value t303829 = get(self, NM(3876), SITE(205353)); ({ const Value t303830[] = {f5907(s2_123840, car3_123842), made(SHAPE(3257), {made(SHAPE(3258), {s2_123840, ({ const Value t303831[] = {car3_123842}; call(G.tellsOf_5899, undefined, t303831, uint32_t(1)); }), ({ const Value t303835 = ({ Value t303833; t303833 = ({ const Value t303834 = j_123841; if (t303834.none()) goto L303832; get(t303834, NM(1628), SITE(205354)); }); L303832: t303833; }); truthy(t303835) ? t303835 : Value((truthy(get(c2_123839, NM(1580), SITE(205355))) ? 6.0 : 0.0)); }), (truthy(({ const Value t303836 = j_123841; truthy(t303836) ? t303836 : get(c2_123839, NM(1580), SITE(205357)); })) ? get(c2_123839, NM(2184), SITE(205356)) : TX(2)), ({ Value t303838; t303838 = ({ const Value t303839 = j_123841; if (t303839.none()) goto L303837; get(t303839, NM(1085), SITE(205358)); }); L303837: t303838; }), Value(!!truthy(({ Value t303841; t303841 = ({ const Value t303842 = j_123841; if (t303842.none()) goto L303840; get(t303842, NM(1146), SITE(205359)); }); L303840: t303841; }))), get(c2_123839, NM(1580), SITE(205360)), ({ const Value t303843[] = {s2_123840, (truthy(j_123841) ? get(j_123841, NM(80), SITE(205361)) : get(car3_123842, NM(80), SITE(205362)))}; call(G.roadSky_5964, undefined, t303843, uint32_t(2)); })}), Value(function(w23555, "done", 1, {c2_123839, extra2_123843, self}, 2))})}; invoke(t303829, NM(2009), SITE(205363), t303830, uint32_t(2)); }); });
return undefined;
}
// function 194114
Value w23615(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123986 = c[0]; 
return glue({TX(19004), Value((num(({ const Value t304421 = get(self, NM(100), SITE(206032)); ({ const Value t304422[] = {c2_123986}; invoke(t304421, NM(2), SITE(206033), t304422, uint32_t(1)); }); })) - 1.0)), TX(14238), (truthy(get(c2_123986, NM(442), SITE(206034))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304423[] = {get(c2_123986, NM(2184), SITE(206035))}; call(G.h3_6769, undefined, t304423, uint32_t(1)); }), (truthy(({ const Value t304425[] = {c2_123986}; call(G.sum4_6772, undefined, t304425, uint32_t(1)); })) ? glue({TX(18979), ({ const Value t304424[] = {c2_123986}; call(G.sum4_6772, undefined, t304424, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2964), ({ const Value t304426[] = {({ const Value t304427 = get(c2_123986, NM(442), SITE(206036)); truthy(t304427) ? t304427 : get(c2_123986, NM(717), SITE(206037)); })}; call(G.h3_6769, undefined, t304426, uint32_t(1)); }), TX(14231)});
}
// function 194273
Value w23703(const Call& c) { (void)c;     Value a2_124177 = c[0]; Value b_124178 = c[1]; 
return Value(({ const double t304964 = ({ bool t304962 = !!truthy(get(a2_124177, NM(442), SITE(206566))); (double(t304962) - double(!!truthy(get(b_124178, NM(442), SITE(206567))))); }); truthy(t304964) ? t304964 : ({ bool t304963 = equal(element(get(b_124178, NM(1140), SITE(206568)), 0.0), TX(3140)); (double(t304963) - double(equal(element(get(a2_124177, NM(1140), SITE(206569)), 0.0), TX(3140)))); }); }));
}
// built2 194401
Value w23737(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305206 = ({ const Value t305205 = ({ Value t305201; t305201 = ({ const Value t305204 = ({ const Value t305202 = G.store4_5170; ({ const Value t305203[] = {TX(5101), null}; invoke(t305202, NM(75), SITE(206779), t305203, uint32_t(2)); }); }); if (t305204.none()) goto L305200; get(t305204, NM(1516), SITE(206780)); }); L305200: t305201; }); truthy(t305205) ? t305205 : Value(array()); }); ({ const Value t305207[] = {Value(function(w23738, "", 1, {}, 2))}; invoke(t305206, NM(70), SITE(206781), t305207, uint32_t(1)); }); });
}
// function 194889
Value w23786(const Call& c) { Globals& G = *now_; (void)c;     Value e_124302 = c[0]; Value a2_124303 = c[1]; Value b_124304 = c[2]; 
if (equal(get(G.S43_6810, NM(1230), SITE(207035)), TX(3063))) {
(void)({ const Value t305423 = G.tour_7129; ({ const Value t305424[] = {e_124302, a2_124303, b_124304}; invoke(t305423, NM(2255), SITE(207036), t305424, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6810, NM(1230), SITE(207037)), TX(2387))) {
(void)({ const Value t305425 = G.stage_6803; ({ const Value t305426[] = {e_124302, a2_124303, b_124304}; invoke(t305425, NM(2255), SITE(207038), t305426, uint32_t(3)); }); });
} else {
(void)({ const Value t305427 = G.strip5_6802; ({ const Value t305428[] = {e_124302, a2_124303, b_124304}; invoke(t305427, NM(2255), SITE(207039), t305428, uint32_t(3)); }); });
}
}
(void)({ const Value t305429 = G.stand8_6793; ({ const Value t305430[] = {e_124302, made(SHAPE(1659), {a2_124303, b_124304})}; invoke(t305429, NM(220), SITE(207040), t305430, uint32_t(2)); }); });
Value r4_124305 = get(G.S43_6810, NM(563), SITE(207041));
{ const Value t305431 = e_124302; int t305432 = -1; if (t305432 < 0 && equal(t305431, Value(1.0))) t305432 = 0; if (t305432 < 0 && equal(t305431, Value(2.0))) t305432 = 1; if (t305432 < 0 && equal(t305431, Value(3.0))) t305432 = 2; if (t305432 < 0 && equal(t305431, Value(4.0))) t305432 = 3; if (t305432 < 0 && equal(t305431, Value(5.0))) t305432 = 4; if (t305432 < 0 && equal(t305431, Value(6.0))) t305432 = 5; if (t305432 < 0 && equal(t305431, Value(7.0))) t305432 = 6; if (t305432 < 0 && equal(t305431, Value(9.0))) t305432 = 7; if (t305432 < 0 && equal(t305431, Value(10.0))) t305432 = 8; if (t305432 < 0 && equal(t305431, Value(11.0))) t305432 = 9; if (t305432 < 0 && equal(t305431, Value(12.0))) t305432 = 10; if (t305432 < 0 && equal(t305431, Value(13.0))) t305432 = 11; if (t305432 < 0 && equal(t305431, Value(14.0))) t305432 = 12; if (t305432 < 0 && equal(t305431, Value(15.0))) t305432 = 13; if (t305432 < 0 && equal(t305431, Value(16.0))) t305432 = 14; if (t305432 < 0 && equal(t305431, Value(17.0))) t305432 = 15; if (t305432 < 0 && equal(t305431, Value(18.0))) t305432 = 16; if (t305432 < 0 && equal(t305431, Value(19.0))) t305432 = 17; if (t305432 < 0 && equal(t305431, Value(21.0))) t305432 = 18; if (t305432 < 0 && equal(t305431, Value(22.0))) t305432 = 19; if (t305432 < 0 && equal(t305431, Value(23.0))) t305432 = 20; if (t305432 < 0 && equal(t305431, Value(24.0))) t305432 = 21; if (t305432 < 0 && equal(t305431, Value(25.0))) t305432 = 22; if (t305432 < 0 && equal(t305431, Value(26.0))) t305432 = 23; if (t305432 < 0 && equal(t305431, Value(28.0))) t305432 = 24; if (t305432 < 0 && equal(t305431, Value(29.0))) t305432 = 25; if (t305432 < 0 && equal(t305431, Value(30.0))) t305432 = 26; if (t305432 < 0 && equal(t305431, Value(31.0))) t305432 = 27; if (t305432 < 0 && equal(t305431, Value(20.0))) t305432 = 28; switch (t305432) {
case 0: {
if (((less(get(get(G.host4_6791, NM(219), SITE(207042)), NM(38), SITE(207043)), Value(0.0), 0) || less(a2_124303, Value(3.0), 1)) || !less(get(get(G.host4_6791, NM(219), SITE(207044)), NM(2543), SITE(207045)), Value(0.0), 1))) {
{
(void)({ const Value t305433[] = {Value(10.0)}; call(G.buzz_6849, undefined, t305433, uint32_t(1)); });
break;
}
}
(void)({ const Value t305434 = get(r4_124305, NM(2283), SITE(207046)); ({ const Value t305435[] = {listed({a2_124303, b_124304})}; invoke(t305434, NM(2), SITE(207047), t305435, uint32_t(1)); }); });
if (truthy(({ const bool t305440 = less(lengthOf(get(r4_124305, NM(2283), SITE(207048)), SITE(207049)), Value(2.0), 1); !t305440 ? Value(t305440) : ({ const Value t305438 = ({ const Value t305436 = get(r4_124305, NM(2283), SITE(207050)); ({ const Value t305437[] = {Value((-3.0))}; invoke(t305436, NM(74), SITE(207051), t305437, uint32_t(1)); }); }); ({ const Value t305439[] = {Value(function(w23787, "", 1, {}, 2))}; invoke(t305438, NM(529), SITE(207052), t305439, uint32_t(1)); }); }); }))) {
(void)({ const Value t305441 = G.pa_6792; ({ const Value t305442[] = {Value(0.0), TX(3652)}; invoke(t305441, NM(1182), SITE(207053), t305442, uint32_t(2)); }); });
}
if (truthy(({ const Value t305443 = get(get(G.S43_6810, NM(2548), SITE(207054)), NM(189), SITE(207055)); truthy(t305443) ? t305443 : get(get(G.S43_6810, NM(2548), SITE(207056)), NM(63), SITE(207057)); }))) {
(void)({ const Value t305444[] = {element(listed({glue({TX(19190), Value(double(i32(num(b_124304)) | i32(0.0)))}), glue({TX(19191), Value(double(i32(num(b_124304)) | i32(0.0)))}), glue({TX(19192), Value(double(i32(num(b_124304)) | i32(0.0)))}), glue({TX(19193), Value(double(i32(num(b_124304)) | i32(0.0)))})}), a2_124303), (equal(a2_124303, Value(3.0)) ? TX(3062) : (equal(a2_124303, Value(2.0)) ? TX(2) : TX(5299))), Value(900.0)}; call(G.say4_8514, undefined, t305444, uint32_t(3)); });
}
(void)({ const Value t305445[] = {Value((equal(a2_124303, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6849, undefined, t305445, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6810, NM(654), SITE(207058)))) {
({ const Value t305446 = get(G.S43_6810, NM(654), SITE(207059)); const Value t305448 = get(t305446, NM(2062), SITE(207060)); const double t305449 = (num(t305448) + 1.0); set(t305446, NM(2062), Value(t305449), SITE(207061)); t305449; });
}
(void)({ const Value t305450 = get(r4_124305, NM(1884), SITE(207062)); ({ const Value t305451[] = {TX(19194)}; invoke(t305450, NM(2), SITE(207063), t305451, uint32_t(1)); }); });
(void)({ const Value t305452 = G.pa_6792; ({ const Value t305453[] = {Value(1.0), TX(14697)}; invoke(t305452, NM(1182), SITE(207064), t305453, uint32_t(2)); }); });
(void)({ const Value t305454[] = {TX(19195), TX(3031), Value(1400.0)}; call(G.say4_8514, undefined, t305454, uint32_t(3)); });
(void)({ const Value t305455[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6849, undefined, t305455, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t305456 = get(r4_124305, NM(1884), SITE(207065)); ({ const Value t305457[] = {TX(19196)}; invoke(t305456, NM(2), SITE(207066), t305457, uint32_t(1)); }); });
(void)({ const Value t305458 = G.pa_6792; ({ const Value t305459[] = {Value(0.0), TX(4829)}; invoke(t305458, NM(1182), SITE(207067), t305459, uint32_t(2)); }); });
(void)({ const Value t305460[] = {TX(19197), TX(3031), Value(1400.0)}; call(G.say4_8514, undefined, t305460, uint32_t(3)); });
(void)({ const Value t305461[] = {Value(80.0)}; call(G.buzz_6849, undefined, t305461, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t305463 = add(({ const Value t305462 = get(r4_124305, NM(1852), SITE(207068)); truthy(t305462) ? t305462 : Value(0.0); }), Value(1.0)); set(r4_124305, NM(1852), t305463, SITE(207069)); t305463; });
if (equal(get(r4_124305, NM(1852), SITE(207070)), Value(3.0))) {
(void)({ const Value t305464 = G.pa_6792; ({ const Value t305465[] = {Value(0.0), TX(3357)}; invoke(t305464, NM(1182), SITE(207071), t305465, uint32_t(2)); }); });
}
(void)({ const Value t305466[] = {(less(get(get(G.host4_6791, NM(219), SITE(207072)), NM(2304), SITE(207073)), Value(0.1), 1) ? TX(19198) : TX(19199)), TX(5299), Value(700.0)}; call(G.say4_8514, undefined, t305466, uint32_t(3)); });
break;
}
case 4: {
{
Value w_124307 = ({ const Value t305467 = element(listed({TX(2), TX(19200), TX(19201), TX(19202), TX(2), TX(19203)}), b_124304); truthy(t305467) ? t305467 : TX(19204); });
(void)({ const Value t305468 = get(r4_124305, NM(1884), SITE(207074)); ({ const Value t305469[] = {glue({TX(19205), w_124307, TX(2861), Value(double(i32(num(a2_124303)) | i32(0.0))), TX(2829)})}; invoke(t305468, NM(2), SITE(207075), t305469, uint32_t(1)); }); });
(void)({ const Value t305470[] = {glue({TX(19205), w_124307}), TX(3031), Value(4000.0)}; call(G.say4_8514, undefined, t305470, uint32_t(3)); });
(void)({ const Value t305471[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6854, undefined, t305471, uint32_t(2)); });
(void)({ const Value t305472 = G.pa_6792; ({ const Value t305473[] = {Value(2.0), Value(0.5), (equal(b_124304, Value(2.0)) ? TX(1601) : (equal(b_124304, Value(3.0)) ? TX(4816) : TX(82)))}; invoke(t305472, NM(1182), SITE(207076), t305473, uint32_t(3)); }); });
(void)({ const Value t305474[] = {Value(400.0)}; call(G.buzz_6849, undefined, t305474, uint32_t(1)); });
(void)({ const double t305475 = 1.0; set(G.strip5_6802, NM(2450), Value(t305475), SITE(207077)); t305475; });
if (equal(get(G.S43_6810, NM(1230), SITE(207078)), TX(52))) {
(void)({ const Value t305476[] = {Value(function(w23788, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(207079)), undefined, t305476, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_124308 = ({ const Value t305477 = element(listed({TX(2), TX(19206), TX(19207), TX(19208)}), b_124304); truthy(t305477) ? t305477 : TX(19209); });
(void)({ const Value t305478 = get(r4_124305, NM(1884), SITE(207080)); ({ const Value t305479[] = {w_124308}; invoke(t305478, NM(2), SITE(207081), t305479, uint32_t(1)); }); });
(void)({ const Value t305480[] = {w_124308, TX(3031), Value(4000.0)}; call(G.say4_8514, undefined, t305480, uint32_t(3)); });
(void)({ const Value t305481[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6854, undefined, t305481, uint32_t(2)); });
(void)({ const Value t305482 = G.pa_6792; ({ const Value t305483[] = {Value(2.0), Value(0.4), (equal(b_124304, Value(2.0)) ? TX(14077) : (equal(b_124304, Value(3.0)) ? TX(3007) : TX(178)))}; invoke(t305482, NM(1182), SITE(207082), t305483, uint32_t(3)); }); });
(void)({ const Value t305484[] = {Value(300.0)}; call(G.buzz_6849, undefined, t305484, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t305485 = G.pa_6792; ({ const Value t305486[] = {Value(2.0), (truthy(get(G.S43_6810, NM(2562), SITE(207083))) ? TX(14410) : TX(19210))}; invoke(t305485, NM(1182), SITE(207084), t305486, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t305487[] = {TX(14651), TX(3062), Value(700.0)}; call(G.say4_8514, undefined, t305487, uint32_t(3)); });
(void)({ const Value t305488[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6854, undefined, t305488, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t305489[] = {TX(19211), TX(3031), Value(2500.0)}; call(G.say4_8514, undefined, t305489, uint32_t(3)); });
(void)({ const Value t305490[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305490, uint32_t(2)); });
(void)({ const Value t305491 = G.pa_6792; ({ const Value t305492[] = {Value(2.0), TX(3504)}; invoke(t305491, NM(1182), SITE(207085), t305492, uint32_t(2)); }); });
(void)({ const Value t305493[] = {Value(200.0)}; call(G.buzz_6849, undefined, t305493, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t305495 = get(r4_124305, NM(2560), SITE(207086)); double t305496 = std::floor((num(a2_124303) / 1000.0)); ({ const Value t305494 = listed({b_124304, Value(Jmod(num(a2_124303), 1000.0))}); put(t305495, Value(t305496), t305494); t305494; }); });
{
double k_124309 = std::floor((num(a2_124303) / 1000.0)); Value o_124310 = ({ Value t305498; t305498 = ({ const Value t305501 = ({ const Value t305500 = ({ const Value t305499[] = {get(G.S43_6810, NM(532), SITE(207087))}; call(G.best_6841, undefined, t305499, uint32_t(1)); }); if (t305500.none()) goto L305497; get(t305500, NM(2560), SITE(207088)); }); if (t305501.none()) goto L305497; element(t305501, k_124309); }); L305497: t305498; });
if (truthy(({ const bool t305502 = (k_124309 == 1.0); !t305502 ? Value(t305502) : o_124310; }))) {
(void)({ const Value t305503 = G.pa_6792; ({ const Value t305504[] = {Value(0.0), Value(0.1), (less(b_124304, element(o_124310, 0.0), 0) ? TX(19212) : (less(b_124304, add(element(o_124310, 0.0), Value(0.12)), 1) ? TX(19213) : TX(5328)))}; invoke(t305503, NM(1182), SITE(207089), t305504, uint32_t(3)); }); });
}
}
if (({ Value t305506 = element(({ Value t305505 = G.SPLITS_26; element(t305505, std::floor((num(a2_124303) / 1000.0))); }), 1.0); less(t305506, Value((num(get(get(get(G.S43_6810, NM(1146), SITE(207090)), NM(1565), SITE(207091)), NM(1853), SITE(207092))) - 1.0)), 0); })) {
(void)({ const Value t305507[] = {glue({element(({ Value t305508 = G.SPLITS_26; element(t305508, std::floor((num(a2_124303) / 1000.0))); }), 0.0), TX(19214), ({ const Value t305509[] = {b_124304}; call(G.f2_6850, undefined, t305509, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8514, undefined, t305507, uint32_t(3)); });
}
if ((less(a2_124303, Value(1000.0), 0) && !truthy(get(get(G.host4_6791, NM(219), SITE(207093)), NM(1911), SITE(207094))))) {
{
Value rt_124311 = get(get(G.host4_6791, NM(219), SITE(207095)), NM(1600), SITE(207096));
(void)({ const Value t305510 = G.pa_6792; ({ const Value t305511[] = {Value(1.0), (less(rt_124311, Value(0.12), 0) ? TX(19215) : (less(rt_124311, Value(0.6), 1) ? TX(3557) : TX(2897)))}; invoke(t305510, NM(1182), SITE(207097), t305511, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t305512 = a2_124303; set(r4_124305, NM(2105), t305512, SITE(207098)); t305512; });
(void)({ const Value t305513 = b_124304; set(r4_124305, NM(2023), t305513, SITE(207099)); t305513; });
(void)({ const Value t305514[] = {glue({({ const Value t305515[] = {a2_124303}; call(G.f2_6850, undefined, t305515, uint32_t(1)); }), TX(14210), ({ const Value t305516 = G.U_21; ({ const Value t305517[] = {b_124304, Value(1.0)}; invoke(t305516, NM(296), SITE(207100), t305517, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(207101)), (truthy(get(get(G.S43_6810, NM(2548), SITE(207102)), NM(63), SITE(207103))) ? TX(19216) : TX(2))}), TX(3062), Value(1800.0)}; call(G.say4_8514, undefined, t305514, uint32_t(3)); });
(void)f6843(a2_124303, b_124304);
break;
}
case 11: {
(void)({ const Value t305518[] = {TX(19217), TX(3062), Value(1400.0)}; call(G.say4_8514, undefined, t305518, uint32_t(3)); });
(void)({ const Value t305519 = G.pa_6792; ({ const Value t305520[] = {Value(0.0), TX(3366)}; invoke(t305519, NM(1182), SITE(207104), t305520, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t305521 = get(r4_124305, NM(1884), SITE(207105)); ({ const Value t305522[] = {glue({TX(19218), ({ const Value t305523 = G.U_21; ({ const Value t305524[] = {a2_124303}; invoke(t305523, NM(296), SITE(207106), t305524, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207107))})}; invoke(t305521, NM(2), SITE(207108), t305522, uint32_t(1)); }); });
(void)({ const Value t305525[] = {TX(19219), TX(3031), Value(2500.0)}; call(G.say4_8514, undefined, t305525, uint32_t(3)); });
(void)({ const Value t305526 = G.pa_6792; ({ const Value t305527[] = {Value(2.0), TX(14415)}; invoke(t305526, NM(1182), SITE(207109), t305527, uint32_t(2)); }); });
(void)({ const Value t305528[] = {Value(200.0)}; call(G.buzz_6849, undefined, t305528, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t305529 = a2_124303; set(r4_124305, NM(2210), t305529, SITE(207110)); t305529; });
(void)({ Value t305531 = G.strip5_6802; ({ const double t305530 = Jmin(1.6, (num(a2_124303) / 60.0)); set(t305531, NM(2450), Value(t305530), SITE(207111)); t305530; }); });
(void)({ const Value t305532[] = {Value(500.0)}; call(G.buzz_6849, undefined, t305532, uint32_t(1)); });
(void)({ const Value t305533[] = {glue({TX(3675), ({ const Value t305534 = G.U_21; ({ const Value t305535[] = {a2_124303}; invoke(t305534, NM(296), SITE(207112), t305535, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207113))}), TX(3031), Value(4000.0)}; call(G.say4_8514, undefined, t305533, uint32_t(3)); });
(void)({ const Value t305536[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6854, undefined, t305536, uint32_t(2)); });
if (less(a2_124303, Value(25.0), 1)) {
(void)({ const Value t305537 = G.pa_6792; ({ const Value t305538[] = {Value(2.0), Value(0.7), TX(13564)}; invoke(t305537, NM(1182), SITE(207114), t305538, uint32_t(3)); }); });
} else {
(void)({ const Value t305539 = G.pa_6792; ({ const Value t305540[] = {Value(1.0), Value(0.4), TX(8151)}; invoke(t305539, NM(1182), SITE(207115), t305540, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t305541 = b_124304; set(r4_124305, NM(12), t305541, SITE(207116)); t305541; });
if (!looseEqual(get(r4_124305, NM(2105), SITE(207117)), null)) {
{
if (less(b_124304, Value(8.0), 0)) {
(void)({ const Value t305542 = G.pa_6792; ({ const Value t305543[] = {Value(1.0), TX(1129)}; invoke(t305542, NM(1182), SITE(207118), t305543, uint32_t(2)); }); });
} else {
(void)({ const Value t305544 = G.pa_6792; ({ const Value t305545[] = {Value(0.0), TX(2896)}; invoke(t305544, NM(1182), SITE(207119), t305545, uint32_t(2)); }); });
}
(void)({ const Value t305546[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6854, undefined, t305546, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t305547 = G.pa_6792; ({ const Value t305548[] = {Value(0.0), TX(14412)}; invoke(t305547, NM(1182), SITE(207120), t305548, uint32_t(2)); }); });
(void)({ const Value t305549[] = {glue({TX(19220), Value(double(i32(num(a2_124303)) | i32(0.0)))}), TX(3031), Value(2000.0)}; call(G.say4_8514, undefined, t305549, uint32_t(3)); });
(void)({ const Value t305550[] = {Value(150.0)}; call(G.buzz_6849, undefined, t305550, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t305551[] = {({ const Value t305553 = ({ Value t305552 = listed({TX(19221), (equal(get(G.S43_6810, NM(532), SITE(207121)), Value(0.0)) ? TX(19222) : TX(19223)), TX(19224), TX(19225)}); element(t305552, double(i32(num(a2_124303)) | i32(0.0))); }); truthy(t305553) ? t305553 : TX(19221); }), TX(5299), Value((less(a2_124303, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8514, undefined, t305551, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t305554 = G.pa_6792; ({ const Value t305555[] = {Value(0.0), TX(4821)}; invoke(t305554, NM(1182), SITE(207122), t305555, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t305556[] = {Value(30.0)}; call(G.buzz_6849, undefined, t305556, uint32_t(1)); });
if (equal(get(G.S43_6810, NM(1230), SITE(207123)), TX(52))) {
(void)({ const Value t305557 = G.pa_6792; ({ const Value t305558[] = {Value(0.0), Value(0.6), (truthy(({ Value t305560; t305560 = ({ const Value t305561 = get(G.S43_6810, NM(2251), SITE(207124)); if (t305561.none()) goto L305559; get(t305561, NM(1840), SITE(207125)); }); L305559: t305560; })) ? TX(19226) : TX(3027))}; invoke(t305557, NM(1182), SITE(207126), t305558, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6791, NM(219), SITE(207127)), NM(2596), SITE(207128)), Value(0.02), 0) && equal(get(G.S43_6810, NM(1230), SITE(207129)), TX(3063)))) {
{
(void)({ const Value t305562[] = {G.DRY4_7224, TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305562, uint32_t(3)); });
(void)({ const Value t305563[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305563, uint32_t(1)); });
break;
}
}
{
Value g_124312 = get(get(G.host4_6791, NM(219), SITE(207130)), NM(38), SITE(207131)); Value how_124313 = ({ const Value t305565 = ({ const Value t305564[] = {g_124312}; call(G.stuckIn_7223, undefined, t305564, uint32_t(1)); }); truthy(t305565) ? t305565 : TX(14863); });
(void)({ const Value t305566[] = {(less(g_124312, Value(0.0), 0) ? glue({TX(19227), how_124313}) : (less(g_124312, Value(1.0), 1) ? glue({TX(19228), g_124312, ({ const Value t305567 = element(listed({TX(2), TX(1119), TX(14644), TX(14645)}), g_124312); truthy(t305567) ? t305567 : TX(1278); }), TX(3039), how_124313}) : glue({TX(19229), how_124313}))), TX(3031), Value(3200.0)}; call(G.say4_8514, undefined, t305566, uint32_t(3)); });
(void)({ const Value t305568[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305568, uint32_t(1)); });
}
(void)({ const double t305571 = 1.0; set(({ const Value t305570 = G.S43_6810; Value t305569 = get(t305570, NM(2251), SITE(207132)); if (!truthy(t305569)) { t305569 = Value(object()); set(t305570, NM(2251), t305569, SITE(207133)); } t305569; }), NM(1840), Value(t305571), SITE(207134)); t305571; });
if (equal(get(G.S43_6810, NM(1230), SITE(207135)), TX(52))) {
(void)({ const Value t305572 = G.pa_6792; ({ const Value t305573[] = {Value(1.0), TX(12666)}; invoke(t305572, NM(1182), SITE(207136), t305573, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t305574 = get(r4_124305, NM(1884), SITE(207137)); ({ const Value t305575[] = {TX(5290)}; invoke(t305574, NM(2), SITE(207138), t305575, uint32_t(1)); }); });
(void)({ const Value t305576[] = {(equal(get(G.S43_6810, NM(1230), SITE(207139)), TX(3063)) ? G.DRY4_7224 : TX(5290)), TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305576, uint32_t(3)); });
if (equal(get(G.S43_6810, NM(1230), SITE(207140)), TX(52))) {
(void)({ const Value t305577 = G.pa_6792; ({ const Value t305578[] = {Value(1.0), TX(14417)}; invoke(t305577, NM(1182), SITE(207141), t305578, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t305579 = get(r4_124305, NM(1884), SITE(207142)); ({ const Value t305580[] = {glue({TX(19230), ({ const Value t305581 = G.U_21; ({ const Value t305582[] = {a2_124303}; invoke(t305581, NM(296), SITE(207143), t305582, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207144))})}; invoke(t305579, NM(2), SITE(207145), t305580, uint32_t(1)); }); });
(void)({ const Value t305583[] = {((({ Value t305585 = ({ const Value t305584 = global(NM(218), SITE(207148)); invoke(t305584, NM(219), SITE(207149), nullptr, uint32_t(0)); }); (num(t305585) - num(get(G.locked_6851, NM(220), SITE(207150)))); }) < 1500.0) ? TX(19231) : (truthy(get(get(G.S43_6810, NM(2548), SITE(207146)), NM(63), SITE(207147))) ? TX(19232) : TX(19233))), TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305583, uint32_t(3)); });
(void)({ const Value t305586[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6849, undefined, t305586, uint32_t(1)); });
(void)({ const double t305587 = 0.8; set(G.strip5_6802, NM(2450), Value(t305587), SITE(207151)); t305587; });
(void)({ const Value t305588[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6854, undefined, t305588, uint32_t(2)); });
(void)({ const Value t305589 = G.pa_6792; ({ const Value t305590[] = {Value(2.0), Value(0.4), TX(14416)}; invoke(t305589, NM(1182), SITE(207152), t305590, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t305591 = get(r4_124305, NM(1884), SITE(207153)); ({ const Value t305592[] = {TX(19234)}; invoke(t305591, NM(2), SITE(207154), t305592, uint32_t(1)); }); });
(void)({ const Value t305593[] = {TX(19235), TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305593, uint32_t(3)); });
(void)({ const Value t305594[] = {Value(250.0)}; call(G.buzz_6849, undefined, t305594, uint32_t(1)); });
(void)({ const Value t305595[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305595, uint32_t(2)); });
(void)({ const Value t305596 = G.pa_6792; ({ const Value t305597[] = {Value(2.0), Value(0.5), TX(2876)}; invoke(t305596, NM(1182), SITE(207155), t305597, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t305598 = get(r4_124305, NM(1884), SITE(207156)); ({ const Value t305599[] = {TX(19236)}; invoke(t305598, NM(2), SITE(207157), t305599, uint32_t(1)); }); });
(void)({ const Value t305600[] = {TX(19237), TX(3031), Value(3000.0)}; call(G.say4_8514, undefined, t305600, uint32_t(3)); });
(void)({ const Value t305601[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305601, uint32_t(2)); });
(void)({ const Value t305602 = G.pa_6792; ({ const Value t305603[] = {Value(1.0), Value(0.4), TX(2936)}; invoke(t305602, NM(1182), SITE(207158), t305603, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6810, NM(1230), SITE(207159)), TX(52)) || (equal(get(G.S43_6810, NM(1230), SITE(207160)), TX(3063)) && less(get(get(G.host4_6791, NM(219), SITE(207161)), NM(2628), SITE(207162)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t305604[] = {glue({TX(19238), ({ const Value t305605 = G.U_21; ({ const Value t305606[] = {TX(5324), get(get(G.host4_6791, NM(219), SITE(207163)), NM(2596), SITE(207164)), Value(1.0)}; invoke(t305605, NM(103), SITE(207165), t305606, uint32_t(3)); }); })}), TX(5299), Value(3000.0)}; call(G.say4_8514, undefined, t305604, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t305607[] = {(less(b_124304, Value(1.0), 1) ? TX(5332) : (truthy(({ const Value t305608 = G.BIKE_6906; ({ const Value t305609[] = {get(G.S43_6810, NM(532), SITE(207166))}; invoke(t305608, NM(443), SITE(207167), t305609, uint32_t(1)); }); })) ? TX(19239) : (less(b_124304, Value(0.0), 1) ? TX(19240) : TX(19241)))), TX(5299), Value(1500.0)}; call(G.say4_8514, undefined, t305607, uint32_t(3)); });
(void)({ const Value t305610[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6849, undefined, t305610, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t305611[] = {TX(19242), TX(5299), Value(1800.0)}; call(G.say4_8514, undefined, t305611, uint32_t(3)); });
(void)({ const Value t305612[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305612, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t305613[] = {TX(19243), TX(3062), Value(1200.0)}; call(G.say4_8514, undefined, t305613, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t305614 = get(r4_124305, NM(1884), SITE(207168)); ({ const Value t305615[] = {TX(19244)}; invoke(t305614, NM(2), SITE(207169), t305615, uint32_t(1)); }); });
(void)({ const Value t305616[] = {TX(19245), TX(3031), Value(1800.0)}; call(G.say4_8514, undefined, t305616, uint32_t(3)); });
(void)({ const double t305617 = 0.4; set(G.strip5_6802, NM(2450), Value(t305617), SITE(207170)); t305617; });
(void)({ const Value t305618 = G.pa_6792; ({ const Value t305619[] = {Value(1.0), TX(14414)}; invoke(t305618, NM(1182), SITE(207171), t305619, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// crank7 195848
Value w23887(const Call& c) { Globals& G = *now_; (void)c;     Value v_124430 = c[0]; 
(void)(G.cranking_6970 = v_124430);
if (truthy(v_124430)) {
(void)({ const Value t306239 = G.host4_6791; ({ const Value t306240[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value((truthy(get(G.S43_6810, NM(1878), SITE(207782))) ? num(get(get(G.S43_6810, NM(2548), SITE(207780)), NM(4525), SITE(207781))) : 0.0))})}; invoke(t306239, NM(2539), SITE(207783), t306240, uint32_t(2)); }); });
}
(void)({ const Value t306241 = G.host4_6791; ({ const Value t306242[] = {TX(1601), made(SHAPE(107), {v_124430})}; invoke(t306241, NM(2539), SITE(207784), t306242, uint32_t(2)); }); });
return undefined;
}
// function 195971
Value w23922(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6830();
if (equal(get(G.S43_6810, NM(1230), SITE(207881)), TX(52))) {
(void)f6850();
}
return undefined;
}
// function 196400
Value w23979(const Call& c) { (void)c;     Value x_124535 = c[0]; 
return glue({TX(14359), x_124535, TX(2849)});
}
// function 196525
Value w24054(const Call& c) { Globals& G = *now_; (void)c;     const Value t307169 = listOf(c[0]); Value w2_124658 = element(t307169, 0.0); Value q2_124659 = element(t307169, 1.0); 
return glue({TX(14833), element(({ const Value t307170 = q2_124659; ({ const Value t307171[] = {regex(TX(19595), "")}; invoke(t307170, NM(20), SITE(208625), t307171, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t307172[] = {w2_124658}; call(G.way3_7088, undefined, t307172, uint32_t(1)); }), TX(2849)});
}
// function 197045
Value w24128(const Call& c) { (void)c;      
return f6869(TX(4720), undefined);
}
// function 197791
Value w24271(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_7013, undefined, nullptr, uint32_t(0));
}
// function 197947
Value w24313(const Call& c) { (void)c;     Value b_124918 = c[0]; 
return get(get(b_124918, NM(105), SITE(209694)), NM(1136), SITE(209695));
}
// now 198946
Value w24350(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6791, NM(219), SITE(209999));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)w80, "loads.js:60 function"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)w434, "germanykit.js:19 flood"},
{(const void*)f439, "germanykit.js:26 l"},
{(const void*)f461, "form.js:49 lit2"},
{(const void*)f502, "germanyview.js:120 y"},
{(const void*)f533, "trains.js:11 r4"}, {(const void*)w533, "trains.js:11 r4"},
{(const void*)f715, "road.js:42 joints"},
{(const void*)f924, "roadsolid.js:19 follow2"},
{(const void*)w1037, "figure.js:211 cane"},
{(const void*)f1108, "fauna.js:188 mane"},
{(const void*)f1137, "fauna.js:291 tail4"},
{(const void*)w1145, "wildkin.js:18 fill"},
{(const void*)f1241, "roadstop.js:16 near14"}, {(const void*)w1241, "roadstop.js:16 near14"},
{(const void*)w1301, "restplace.js:41 function"},
{(const void*)w1384, "stationlocal.js:71 function"},
{(const void*)g1408, "stationlocal.js:92 function"}, {(const void*)w1408, "stationlocal.js:92 function"},
{(const void*)w1507, "stationlocal.js:149 function"},
{(const void*)g1542, "stationwild.js:12 takeAway"}, {(const void*)w1542, "stationwild.js:12 takeAway"},
{(const void*)g1567, "stationwild.js:21 function"}, {(const void*)w1567, "stationwild.js:21 function"},
{(const void*)w1596, "stationwild.js:33 function"},
{(const void*)g1634, "stationwild.js:54 function"}, {(const void*)w1634, "stationwild.js:54 function"},
{(const void*)f1770, "stationmoonrest.js:12 moonRest"},
{(const void*)w2069, "shopwrecks.js:42 function"},
{(const void*)f2106, "roadcut.js:40 blob3"},
{(const void*)w2203, "roadpaint.js:78 function"},
{(const void*)w2220, "roadpaint.js:88 function"},
{(const void*)w2221, "roadpaint.js:88 function"},
{(const void*)w2399, "roadview.js:532 function"},
{(const void*)w2451, "roadview.js:626 function"},
{(const void*)w2491, "roadview.js:726 function"},
{(const void*)f2493, "roadview.js:731 zf"}, {(const void*)w2493, "roadview.js:731 zf"},
{(const void*)f2754, "alpsland.js:50 h4"},
{(const void*)f2811, "nevadaview.js:130 at19"},
{(const void*)f2906, "nevadaland.js:155 stripFronts"},
{(const void*)w2933, "nevadacanyon.js:39 function"},
{(const void*)w3039, "africaview.js:110 function"},
{(const void*)w3060, "stalls.js:28 pick"},
{(const void*)w3221, "asiaplaces.js:131 function"},
{(const void*)f3243, "africaplaces.js:52 lit8"},
{(const void*)w3316, "floridaview.js:307 function"},
{(const void*)f3322, "floridaview.js:320 tar2"}, {(const void*)w3322, "floridaview.js:320 tar2"},
{(const void*)w3389, "grains.js:7 much2"},
{(const void*)w3499, "mooncity.js:109 function"},
{(const void*)w3507, "mooncity.js:111 look"},
{(const void*)w3598, "mooncity.js:212 function"},
{(const void*)f3656, "moonsky.js:85 flash2"},
{(const void*)w3750, "dreamview.js:131 function"},
{(const void*)w3860, "japantokyo.js:135 function"},
{(const void*)w3956, "japantowns.js:39 function"},
{(const void*)w3957, "japantowns.js:40 function"},
{(const void*)w3963, "japansights.js:21 function"},
{(const void*)f3965, "japansights.js:37 signal"},
{(const void*)f3985, "japansights.js:65 gamehall"}, {(const void*)w3985, "japansights.js:65 gamehall"},
{(const void*)f4005, "japanplaces.js:6 r4"},
{(const void*)w4063, "coarse.js:49 function"},
{(const void*)f4070, "coarse.js:58 vines2"},
{(const void*)f4104, "bridges.js:30 q2"},
{(const void*)w4132, "earth.js:47 function"},
{(const void*)f4341, "roofs.js:85 slab3"},
{(const void*)f4376, "portal.js:33 wet7"},
{(const void*)f4394, "borewall.js:7 lit8"},
{(const void*)w4416, "borewall.js:45 function"},
{(const void*)f4514, "mend.js:21 cut3"},
{(const void*)f4549, "stop.js:18 line10"},
{(const void*)f4554, "stop.js:41 H7"},
{(const void*)f4557, "stop.js:37 P15"},
{(const void*)f4574, "form3.js:19 solid3"},
{(const void*)f4621, "form3.js:112 faces2"},
{(const void*)w4645, "form3.js:157 round14"},
{(const void*)w4706, "form3.js:178 function"},
{(const void*)f4873, "meet.js:93 on14"},
{(const void*)f5029, "skin.js:21 fill"},
{(const void*)w5070, "solid.js:13 function"},
{(const void*)w5085, "solid.js:24 function"},
{(const void*)f5102, "solid.js:45 wideH"}, {(const void*)w5102, "solid.js:45 wideH"},
{(const void*)w5109, "solid.js:52 function"},
{(const void*)w5158, "solid.js:80 f3"},
{(const void*)f5183, "solid.js:87 at20"},
{(const void*)f5346, "rear.js:80 blow3"},
{(const void*)f5366, "scene.js:228 shred"},
{(const void*)w5375, "crash.js:130 function"},
{(const void*)w5413, "garage.js:12 function"},
{(const void*)f5467, "radio.js:24 much2"},
{(const void*)w5493, "board.js:60 row6"},
{(const void*)w5518, "board.js:131 function"},
{(const void*)w5735, "careerroad.js:32 function"},
{(const void*)f5743, "careerroad.js:48 drop4"},
{(const void*)w5772, "career.js:181 function"},
{(const void*)w5798, "career.js:352 function"},
{(const void*)w5835, "career.js:423 function"},
{(const void*)w5872, "career.js:681 function"},
{(const void*)w5958, "career.js:892 south"},
{(const void*)w5999, "career.js:937 function"},
{(const void*)w6005, "career.js:948 function"},
{(const void*)w6169, "shopollie.js:65 function"},
{(const void*)w6209, "shopollie.js:132 function"},
{(const void*)w6286, "shophome.js:52 function"},
{(const void*)f6287, "shophome.js:53 at19"},
{(const void*)w6428, "shopshed.js:208 fx"},
{(const void*)w6587, "shopacts.js:56 function"},
{(const void*)w6598, "shopacts.js:73 at"},
{(const void*)w6686, "shopdeal.js:66 view"},
{(const void*)f6727, "shopbig.js:22 home"}, {(const void*)w6727, "shopbig.js:22 home"},
{(const void*)w6735, "shopbig.js:33 function"},
{(const void*)f6780, "storynear.js:70 far8"},
{(const void*)w6976, "draw.js:41 chip"},
{(const void*)w7079, "draw.js:256 function"},
{(const void*)f7107, "draw.js:293 wide4"},
{(const void*)w7146, "draw.js:363 Y"},
{(const void*)w7210, "dials2.js:116 back"},
{(const void*)w7211, "dials2.js:122 live"},
{(const void*)w7270, "dials2.js:281 back"},
{(const void*)w7278, "dials2.js:303 function"},
{(const void*)w7342, "dials2.js:443 back"},
{(const void*)w7526, "dials.js:344 back"},
{(const void*)w7577, "dials.js:418 back"},
{(const void*)w7587, "dials.js:427 X"},
{(const void*)w7588, "dials.js:427 T"},
{(const void*)w7638, "dials.js:533 function"},
{(const void*)w7763, "clocks.js:247 paint"},
{(const void*)w7832, "report.js:32 stop"},
{(const void*)w7875, "noise.js:2 mix3"},
{(const void*)w7901, "roadshape.js:39 wantOf"},
{(const void*)w7933, "motion.js:104 lamp"},
{(const void*)w7960, "paint.js:6 function"},
{(const void*)w7984, "paint.js:99 first"},
{(const void*)w7987, "paint.js:102 idOf"},
{(const void*)w8193, "traffic.js:257 first"},
{(const void*)w8379, "traffic.js:578 nose"},
{(const void*)w8405, "traffic.js:625 moonface"},
{(const void*)w8466, "eight.js:15 hull"},
{(const void*)w8508, "eight.js:450 rear"},
{(const void*)w8639, "carart.js:1373 make2"},
{(const void*)w8701, "young.js:5 once"},
{(const void*)w8711, "young.js:11 function"},
{(const void*)w8733, "young.js:34 CHROME2"},
{(const void*)w8797, "young.js:658 bonnet"},
{(const void*)w8876, "street.js:165 rear"},
{(const void*)w8930, "icons.js:13 on"},
{(const void*)w9094, "cars2.js:309 dash"},
{(const void*)w9100, "cars2.js:385 draw"},
{(const void*)w9104, "cars2.js:428 dash"},
{(const void*)w9138, "hoods.js:11 pale"},
{(const void*)w9198, "hoods.js:95 draw"},
{(const void*)w9265, "room.js:65 function"},
{(const void*)w9379, "built.js:10 lotOf"},
{(const void*)w9382, "built.js:21 function"},
{(const void*)w9527, "germanchurches.js:6 win"},
{(const void*)w9608, "germanydom.js:102 regions"},
{(const void*)w9616, "peoples.js:10 peopleOf"},
{(const void*)w9670, "pumproofs.js:39 function"},
{(const void*)w9674, "pumproofs.js:39 function"},
{(const void*)w9687, "pumproofs.js:56 edged"},
{(const void*)w9703, "germanystation.js:20 below2"},
{(const void*)w9759, "alpsview.js:7 hex3"},
{(const void*)w9782, "alpsview.js:50 redtrain"},
{(const void*)w9881, "germanysights.js:6 function"},
{(const void*)w9942, "germanysights.js:131 interchange"},
{(const void*)w10049, "germanyland.js:177 function"},
{(const void*)w10062, "germanyregions.js:18 species"},
{(const void*)w10214, "roadside.js:30 much"},
{(const void*)w10286, "tunnelwall.js:28 strokes"},
{(const void*)w10369, "meadow.js:13 meadow"},
{(const void*)w10415, "roadcars.js:5 hashOf"},
{(const void*)f10497, "roadfast.js:29 W0"},
{(const void*)w10541, "roadyard.js:22 verge"},
{(const void*)w10545, "roadyard.js:31 width"},
{(const void*)w10891, "roadage.js:59 h4"},
{(const void*)w10912, "roadage.js:86 make"},
{(const void*)w10997, "figure.js:19 argue"},
{(const void*)w11024, "figure.js:47 doze"},
{(const void*)w11029, "figure.js:52 pee"},
{(const void*)w11041, "figure.js:64 flute"},
{(const void*)w11137, "fauna.js:118 function"},
{(const void*)w11141, "fauna.js:272 curveTo"},
{(const void*)w11166, "roadbeasts.js:31 function"},
{(const void*)w11232, "stationkinds.js:42 diner"},
{(const void*)w11260, "stationkinds.js:149 lone2"},
{(const void*)f11269, "roadstop.js:48 P15"}, {(const void*)w11269, "roadstop.js:48 P15"},
{(const void*)w11295, "roadstop.js:125 row"},
{(const void*)w11364, "stationlocal.js:27 function"},
{(const void*)w11649, "stationlife.js:205 function"},
{(const void*)w11762, "roadsky.js:70 paraglider"},
{(const void*)w11840, "shopthings.js:1 creeper"},
{(const void*)w11855, "shopthings.js:1 jack"},
{(const void*)w11882, "cloudpaint.js:10 function"},
{(const void*)w11946, "leaf.js:5 now2"},
{(const void*)w12257, "shopthings.js:103 pegboard"},
{(const void*)w12385, "cropforms.js:17 vinerow"},
{(const void*)w12399, "roaddust.js:28 plume"},
{(const void*)w12446, "light.js:21 tintOf"},
{(const void*)w12707, "alpsland.js:25 function"},
{(const void*)w12738, "alpsland.js:95 function"},
{(const void*)w12795, "alpslittles.js:47 flagthrower"},
{(const void*)w12811, "alpslittles.js:70 bikers"},
{(const void*)w12816, "alpslittles.js:79 skischool"},
{(const void*)w12830, "alps.js:29 species"},
{(const void*)w12874, "nevadaview.js:25 many"},
{(const void*)w13029, "nevadaland.js:6 function"},
{(const void*)w13035, "nevadaland.js:11 mesa2"},
{(const void*)w13216, "nevadasights.js:75 function"},
{(const void*)w13260, "nevadasights.js:128 function"},
{(const void*)w13289, "nevadasights.js:157 function"},
{(const void*)w13319, "nevadalittles.js:23 flock"},
{(const void*)w13422, "nevadalittles.js:154 digteam"},
{(const void*)f13471, "nevadacity.js:31 sh4"},
{(const void*)w13604, "africahouses.js:10 spot"},
{(const void*)w13663, "africalittles.js:51 springboks"},
{(const void*)w13685, "africalittles.js:68 nguni"},
{(const void*)w13686, "africalittles.js:68 each"},
{(const void*)f13788, "africaview.js:67 dome3"},
{(const void*)f13809, "africaview.js:152 r4"},
{(const void*)w14008, "asiaview.js:230 boat"},
{(const void*)w14022, "asiaview.js:271 longhouses"},
{(const void*)w14037, "asiaview.js:304 function"},
{(const void*)f14040, "asiaview.js:314 sail2"},
{(const void*)w14088, "asiaview.js:386 angler"},
{(const void*)w14119, "asiaview.js:468 S13"},
{(const void*)w14146, "asiaplaces.js:157 function"},
{(const void*)f14185, "asiaplaces.js:197 step5"},
{(const void*)w14366, "africa.js:9 hot2"},
{(const void*)w14376, "africa.js:24 scarp"},
{(const void*)w14432, "asiabazaar.js:10 table7"},
{(const void*)w14450, "asiabazaar.js:26 clothes"},
{(const void*)w14479, "asiabazaar.js:57 function"},
{(const void*)w14553, "floridaview.js:9 P27"},
{(const void*)w14723, "floridaview.js:284 armadillo"},
{(const void*)w14725, "floridaview.js:291 fireflies"},
{(const void*)w14860, "floridaplaces.js:224 function"},
{(const void*)f15095, "moonstamp.js:56 r4"},
{(const void*)w15214, "moontown.js:135 pickItem"},
{(const void*)w15249, "mooncity.js:86 KIOSK"},
{(const void*)w15277, "mooncity.js:239 place32"},
{(const void*)w15300, "moonlockview.js:9 lit5"},
{(const void*)w15312, "moonlockview.js:21 stage"},
{(const void*)w15327, "moonlockview.js:62 nextAir"},
{(const void*)w15449, "dreamview.js:118 function"},
{(const void*)w15476, "dreamview.js:160 luggage"},
{(const void*)w15512, "japankit.js:15 nanohana"},
{(const void*)w15537, "japankit.js:48 halo4"},
{(const void*)w15641, "japantokyo.js:190 function"},
{(const void*)w15648, "japantokyo.js:235 setHall"},
{(const void*)w15708, "japanplaces.js:43 footbridge"},
{(const void*)w15728, "japanplaces.js:66 trawlers"},
{(const void*)w15829, "japanlittles.js:85 vendrow"},
{(const void*)w15860, "japanlittles.js:116 fireworks"},
{(const void*)w15876, "japanlittles.js:132 monkeys"},
{(const void*)w15889, "japanlittles.js:144 function"},
{(const void*)w15958, "japan.js:49 function"},
{(const void*)w15989, "track.js:38 get"},
{(const void*)w16046, "stamps.js:43 tree"},
{(const void*)w16126, "roofs.js:6 dim7"},
{(const void*)f16177, "roofs.js:112 p"},
{(const void*)w16270, "sites.js:30 pole"},
{(const void*)w16301, "sites.js:71 function"},
{(const void*)w16326, "sites.js:111 perch"},
{(const void*)w16424, "sites.js:357 siteOf"},
{(const void*)w16597, "moon.js:112 function"},
{(const void*)w16693, "moon.js:161 o"},
{(const void*)w16790, "form3.js:71 middle2"},
{(const void*)w16823, "houses.js:8 function"},
{(const void*)w16889, "cast.js:34 function"},
{(const void*)w16904, "tokyo.js:4 sh2"},
{(const void*)w16970, "scene.js:87 peg"},
{(const void*)f17051, "scene.js:207 key7"},
{(const void*)w17056, "scene.js:207 function"},
{(const void*)w17100, "scene.js:237 function"},
{(const void*)w17122, "scene.js:269 post"},
{(const void*)w17148, "scene.js:292 C7"},
{(const void*)f17149, "scene.js:292 pts3"},
{(const void*)f17172, "scene.js:310 X_"},
{(const void*)w17341, "pen.js:32 gx"},
{(const void*)w17342, "pen.js:35 rear"},
{(const void*)w17344, "pen.js:37 function"},
{(const void*)w17409, "out.js:37 rounded"},
{(const void*)w17450, "maker.js:18 air"},
{(const void*)w17585, "moonview.js:99 function"},
{(const void*)w17596, "yard.js:6 constructor"},
{(const void*)w17614, "sunmap.js:21 all"},
{(const void*)w17624, "rubber.js:10 step"},
{(const void*)w17662, "others.js:60 solids"},
{(const void*)w17731, "view.js:28 trail"},
{(const void*)w17795, "view.js:124 function"},
{(const void*)w17887, "glass.js:12 chance"},
{(const void*)w17984, "scene.js:153 sit"},
{(const void*)w17999, "scene.js:250 turn5"},
{(const void*)w18119, "crash.js:9 mix13"},
{(const void*)w18127, "crash.js:15 on"},
{(const void*)w18271, "order.js:4 function"},
{(const void*)w18283, "profile.js:4 mine3"},
{(const void*)w18284, "profile.js:5 keys3"},
{(const void*)w18374, "rival.js:18 constructor"},
{(const void*)w18383, "together.js:10 function"},
{(const void*)w18406, "link.js:34 age"},
{(const void*)g18664, "crowd.js:288 loop"}, {(const void*)w18664, "crowd.js:288 loop"},
{(const void*)w18683, "surroundlife.js:15 function"},
{(const void*)w18777, "surroundlife.js:113 function"},
{(const void*)w18803, "surroundlife.js:141 function"},
{(const void*)w18862, "surroundlife.js:200 function"},
{(const void*)w18908, "surround.js:41 function"},
{(const void*)w18910, "surround.js:43 function"},
{(const void*)w18968, "surround.js:103 function"},
{(const void*)w19030, "surround.js:163 function"},
{(const void*)w19117, "surround.js:288 function"},
{(const void*)w19155, "station.js:86 where"},
{(const void*)w19208, "station.js:177 ground"},
{(const void*)f19409, "stage.js:83 box11"}, {(const void*)w19409, "stage.js:83 box11"},
{(const void*)f19420, "stage.js:119 pts3"},
{(const void*)w19457, "venue.js:31 room"},
{(const void*)w19492, "venue.js:87 onto"},
{(const void*)w19683, "bend.js:9 fresh"},
{(const void*)w19843, "tour.js:204 low"},
{(const void*)w20122, "heat.js:85 ranks"},
{(const void*)w20170, "story.js:75 lines"},
{(const void*)w20217, "story.js:160 ask"},
{(const void*)w20335, "story.js:362 log"},
{(const void*)w20410, "story.js:505 open8"},
{(const void*)w20451, "career.js:21 hit"},
{(const void*)w20482, "career.js:172 he"},
{(const void*)w20498, "career.js:205 baseOf2"},
{(const void*)w20862, "career.js:915 dayOf3"},
{(const void*)w20893, "career.js:973 function"},
{(const void*)w20955, "career.js:1020 function"},
{(const void*)w21038, "career.js:1075 after"},
{(const void*)w21133, "shoprudy.js:62 function"},
{(const void*)w21316, "shopollie.js:79 burrow"},
{(const void*)w21371, "shopollie.js:119 weeks"},
{(const void*)w21403, "shopollie.js:180 function"},
{(const void*)w21451, "shophome.js:1 OWNED"},
{(const void*)w21521, "shopdrive.js:70 lift5"},
{(const void*)w21527, "shophome.js:5 rng5"},
{(const void*)w21575, "shophome.js:89 function"},
{(const void*)w21662, "shophome.js:146 function"},
{(const void*)w21749, "shopshed.js:111 play"},
{(const void*)w21763, "shopshed.js:116 play"},
{(const void*)w21766, "shopshed.js:154 ghost"},
{(const void*)w21814, "shopacts.js:169 function"},
{(const void*)w21818, "shopacts.js:169 function"},
{(const void*)w22011, "shopsound.js:31 put7"},
{(const void*)w22128, "shop.js:107 function"},
{(const void*)w22171, "shopview.js:34 function"},
{(const void*)w22298, "shopfilm.js:44 engine"},
{(const void*)w22299, "shopfilm.js:45 close"},
{(const void*)w22460, "firstevening.js:128 function"},
{(const void*)w22489, "firstevening.js:169 function"},
{(const void*)w22519, "firstevening.js:189 function"},
{(const void*)w22529, "tin.js:16 function"},
{(const void*)w22609, "lastweek.js:54 function"},
{(const void*)w22655, "weekcard.js:52 till"},
{(const void*)w22673, "weekcard.js:78 live"},
{(const void*)w22704, "weekcard.js:102 function"},
{(const void*)w22707, "weekcard.js:105 live"},
{(const void*)f22836, "weekcard.js:191 left"}, {(const void*)w22836, "weekcard.js:191 left"},
{(const void*)f22892, "storyart.js:37 at19"},
{(const void*)w22913, "storyart.js:60 function"},
{(const void*)w23006, "storyart.js:119 back"},
{(const void*)w23074, "storyart.js:145 back"},
{(const void*)w23328, "roadpages.js:8 clock6"},
{(const void*)w23432, "roadcards.js:71 function"},
{(const void*)w23438, "roadcards.js:77 function"},
{(const void*)f23458, "roadcards.js:87 j"},
{(const void*)w23511, "careerview.js:69 constructor"},
{(const void*)w23552, "careerview.js:121 out"},
{(const void*)w23615, "careerview.js:187 function"},
{(const void*)w23703, "careerview.js:270 function"},
{(const void*)w23737, "main.js:21 built2"},
{(const void*)w23786, "main.js:134 function"},
{(const void*)w23887, "main.js:302 crank7"},
{(const void*)w23922, "main.js:316 function"},
{(const void*)w23979, "main.js:395 function"},
{(const void*)w24054, "main.js:448 function"},
{(const void*)w24128, "main.js:518 function"},
{(const void*)w24271, "main.js:634 function"},
{(const void*)w24313, "main.js:645 function"},
{(const void*)w24350, "main.js:831 now"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
