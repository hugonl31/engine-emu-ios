#include "game.hpp"
// function 9367
Value w34(const Call& c) { (void)c;     Value q2_8900 = c[0]; 
return Value((truthy(q2_8900) ? ({ Value t474 = element(q2_8900, 1.0); (num(t474) - num(element(q2_8900, 0.0))); }) : 1.0));
}
// h4 9586
Value f49(Value e_9030, Value seed2_9008, Value id_9009, Box* k_9024) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_9008, add(Value(960.0), e_9030), id_9009, k_9024->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// haul 10783
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9129 = c[0]; Value put7_9130 = c[1]; const Value t772 = listOf(c[2]); Value x02_9131 = element(t772, 0.0); Value y02_9132 = element(t772, 1.0); Value size2_9133 = element(t772, 2.0); Value S44_9134 = element(t772, 3.0); Value TT_9135 = element(t772, 4.0); 
double k_9136 = (num(size2_9133) / 340.0); Value uv_9137 = Value(function(w67, "uv", 3, {kind3_9129, x02_9131, Value(k_9136), S44_9134, y02_9132, TT_9135}, 2));


if (equal(kind3_9129, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9130, uv_9137);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9130, uv_9137);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9130, uv_9137);
}
} else {
if (equal(kind3_9129, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9130, uv_9137);
} else {
if (equal(kind3_9129, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9130, uv_9137);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9130, uv_9137);
double N8_9174 = 8.0; double z0_9175 = (-24.0); double z1_9176 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9177 = t773.now();
{
Value ring7_9178 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9174 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9174)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9179 = 98.0;
{ double i_9185 = 0.0;
for (; (i_9185 < N8_9174); (i_9185 = (i_9185 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9178, i_9185)); Value a2_9186 = element(t777, 0.0); Value b_9187 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9178, (i_9185 + 1.0))); Value c2_9188 = element(t778, 0.0); Value d_9189 = element(t778, 1.0); Value nn_9190 = ({ const Value t779[] = {listed({Value((num(add(a2_9186, c2_9188)) / 2.0)), Value((num(add(b_9187, d_9189)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9191 = listed({listed({a2_9186, b_9187, Value(z0_9175)}), listed({a2_9186, b_9187, Value(z1_9176)}), listed({c2_9188, d_9189, Value(z1_9176)}), listed({c2_9188, d_9189, Value(z0_9175)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9192 = t780.now();
{
const Value t781 = listOf(element(l_9191, q2_9192)); Value x_9193 = element(t781, 0.0); Value y_9194 = element(t781, 1.0); Value z_9195 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9177, x_9193), add(Value(Y_9179), y_9194), z_9195}), ({ const Value t783[] = {TX(79), Value(((num(z_9195) - z0_9175) / (z1_9176 - z0_9175))), Value(f73(y_9194))}; call(uv_9137, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9190}; call(put7_9130, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9175), Value(1.0)}), listed({Value(z1_9176), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9196 = element(t785, 0.0); Value s2_9197 = element(t785, 1.0);
{ double i_9198 = 1.0;
for (; (i_9198 < (N8_9174 - 1.0)); (i_9198 = (i_9198 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9198), Value((i_9198 + 1.0))})); t787.next();) { Value q2_9199 = t787.now();
{
const Value t788 = listOf(element(ring7_9178, q2_9199)); Value x_9200 = element(t788, 0.0); Value y_9201 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9177, x_9200), add(Value(Y_9179), y_9201), z_9196}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9197) * num(x_9200)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9201))}; call(uv_9137, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9197)))})}; call(put7_9130, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9129, TX(84))) {
{
double N8_9202 = 8.0; double M7_9203 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9204 = t791.now();
{

{ double i_9214 = 0.0;
for (; (i_9214 < N8_9202); (i_9214 = (i_9214 + 1.0))) {
{ double j_9215 = 0.0;
for (; (j_9215 < M7_9203); (j_9215 = (j_9215 + 1.0))) {
{
Value a2_9216 = ({ double t794 = i_9214; f74(t794, j_9215, N8_9202, M7_9203, m3_9204); }); Value b_9217 = ({ double t795 = (i_9214 + 1.0); f74(t795, j_9215, N8_9202, M7_9203, m3_9204); }); Value c2_9218 = ({ double t796 = (i_9214 + 1.0); f74(t796, (j_9215 + 1.0), N8_9202, M7_9203, m3_9204); }); Value d_9219 = ({ double t797 = i_9214; f74(t797, (j_9215 + 1.0), N8_9202, M7_9203, m3_9204); });
for (Walk t798(listed({(truthy(j_9215) ? listed({a2_9216, b_9217, c2_9218}) : null), ((j_9215 < (M7_9203 - 1.0)) ? listed({a2_9216, c2_9218, d_9219}) : null)})); t798.next();) { Value t_9220 = t798.now();
for (Walk t799(({ const Value t800 = t_9220; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9221 = t799.now();
(void)({ const Value t801[] = {get(q2_9221, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9221, NM(125), SITE(396))); const Value t802r = call(uv_9137, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9221, NM(126), SITE(397))}; call(put7_9130, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9222 = 0.0;
for (; (e_9222 < 12.0); (e_9222 = (e_9222 + 1.0))) {
{
double z_9223 = ((-20.0) + ((72.0 * Jmod(e_9222, 6.0)) / 5.0)); double y_9224 = ((e_9222 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9222), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9222), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9225 = ((e_9222 < 6.0) ? 24.0 : 38.0); double w_9226 = 17.0; double h4_9227 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9222), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9228 = ((e_9222 < 6.0) ? 5.0 : 6.0); double t_9229 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9222), add(m3_9204, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9222, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9222, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9230 = (num(m3_9204) * (o_9225 - ((w_9226 * std::fabs(std::sin(t_9229))) * 0.4))); double dx_9231 = ((num(m3_9204) * w_9226) * std::sin(t_9229)); double dz_9232 = (w_9226 * std::cos(t_9229));
(void)({ Value t812 = (truthy(Jmod(e_9222, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9230 - dx_9231)), Value(y_9224), Value((z_9223 - dz_9232))}), listed({Value((X_9230 + dx_9231)), Value(y_9224), Value((z_9223 + dz_9232))}), listed({Value(((X_9230 + dx_9231) + ((num(m3_9204) * out10_9228) * 0.6))), Value((y_9224 + h4_9227)), Value((z_9223 + dz_9232))}), listed({Value(((X_9230 - dx_9231) + ((num(m3_9204) * out10_9228) * 0.6))), Value((y_9224 + h4_9227)), Value((z_9223 - dz_9232))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9204, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9130, uv_9137); });
}
} }
}
}
}
} else {
if (equal(kind3_9129, TX(87))) {
{
double R6_9234 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9245 = element(t815, 0.0); Value q2_9246 = element(t815, 1.0);
{
double z_9247 = (13.0 - (num(element(q2_9246, 0.0)) * 0.62)); Value y_9248 = element(q2_9246, 1.0); double x_9249 = (num(element(q2_9246, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9245), 7.0))), x_9249, y_9248, z_9247, R6_9234, R6_9234, put7_9130, uv_9137);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9245), 7.0))); Value t818 = listed({listed({Value(x_9249), Value((num(y_9248) - R6_9234)), Value((z_9247 - R6_9234))}), listed({Value(x_9249), Value((num(y_9248) - R6_9234)), Value((z_9247 + R6_9234))}), listed({Value(x_9249), add(y_9248, Value(R6_9234)), Value((z_9247 + R6_9234))}), listed({Value(x_9249), add(y_9248, Value(R6_9234)), Value((z_9247 - R6_9234))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9130, uv_9137); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9250 = element(t820, 0.0); Value b_9251 = element(t820, 1.0); Value c2_9252 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9253 = t821.now();
{
double s2_9254 = ((equal(i_9253, Value(1.0)) || equal(i_9253, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9255 = less(i_9253, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9254 * num(a2_9250))), Value((top3_9255 ? 268.0 : 74.0)), Value(((top3_9255 ? 14.0 : 30.0) + (s2_9254 * num(b_9251))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9137, undefined, t823, uint32_t(3)); }), c2_9252, Value(0.0), (equal(c2_9252, Value(6.0)) ? listed({Value((s2_9254 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9254 * 0.45))}))}; call(put7_9130, undefined, t822, uint32_t(5)); });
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
// bump 11415
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9342 = c[0]; Value y02_9343 = c[1]; Value y12_9344 = c[2]; Value kind3_9345 = c[3]; Value w_9346 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9346) - 3.0)); Value w0_9347 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9348 = t1020; 
Value d_9349 = ({ const Value t1021[] = {y02_9343, w0_9347, y12_9344, w_9346, Value(Jmin(4.0, ((num(y12_9344) - num(y02_9343)) / 3.0))), Value(0.0), b_9348}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9345)); Value lo_9350 = element(t1022, 0.0); Value hi_9351 = element(t1022, 1.0);
if (!equal(kind3_9345, TX(120))) {
(void)({ const Value t1023 = P15_9342; ({ const Value t1024[] = {d_9349, lo_9350}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9342; ({ const Value t1026[] = {d_9349, y02_9343, add(y12_9344, b_9348), (equal(kind3_9345, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9351, Value(0.9)}), listed({Value(0.8), hi_9351, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9351, Value(0.0)}), listed({Value(1.0), hi_9351, Value((equal(kind3_9345, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9345, TX(120))) {
(void)({ const Value t1027 = P15_9342; ({ const Value t1028[] = {d_9349, Value((-num(w_9346))), w_9346, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9342; ({ const Value t1030[] = {d_9349, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// function 13542
Value w122(const Call& c) { (void)c;     Value v_9447 = c[0]; 
return Value((num(v_9447) * 0.7));
}
// brush 16200
Value f147(Value P15_9597) { Globals& G = *now_; 
double x_9598 = 82.0;
{ double i_9599 = 0.0;
for (; (i_9599 < 15.0); (i_9599 = (i_9599 + 1.0))) {
{
double a2_9600 = (((i_9599 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9597; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9598 + (a2_9600 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9598 + (a2_9600 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9600) * a2_9600)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9599) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9597; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9598), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9597; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9598), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// function 20237
Value w230(const Call& c) { (void)c;     Value a2_10292 = c[0]; Value b_10293 = c[1]; 
return add(a2_10292, b_10293);
}
// spline 23364
Value f237(Value p_10339, Value q2_10340, Value ring7_10341) { Globals& G = *now_; 
double n3_10342 = (num(lengthOf(q2_10340, SITE(1609))) - 1.0); Value h4_10343 = Value(array());
{ double i_10344 = 0.0;
for (; (i_10344 < n3_10342); (i_10344 = (i_10344 + 1.0))) {
(void)({ const Value t3259 = h4_10343; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10340, (i_10344 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10340, i_10344), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10340, (i_10344 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10340, i_10344), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10341)) {
{
double k_10345 = Jmin(3.0, n3_10342); Value a2_10346 = Value(array());
{ double i_10347 = (-k_10345);
for (; (i_10347 <= (n3_10342 + k_10345)); (i_10347 = (i_10347 + 1.0))) {
(void)({ const Value t3266 = a2_10346; ({ const Value t3267[] = {element(q2_10340, Jmod((i_10347 + (n3_10342 * 4.0)), n3_10342))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7321; ({ const Value t3269[] = {p_10339, a2_10346, Value(k_10345), Value((n3_10342 + k_10345))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7321; ({ const Value t3271[] = {p_10339, q2_10340, Value(0.0), Value(n3_10342), h4_10343}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// ellipse 37908
Value w408(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1];  Value x_11441 = c[0]; Value y_11442 = c[1]; Value r4_11443 = c[2]; Value s2_11444 = c[3]; Value t_11445 = c[4]; Value a2_11446 = c[5]; Value b_11447 = c[6]; Value q2_11448 = c[7]; 
(void)({ const Value t6023 = get(get(NEW_11366->v, NM(324), SITE(3635)), NM(220), SITE(3636)); ({ const Value t6024[] = {self, x_11441, y_11442, r4_11443, s2_11444, t_11445, a2_11446, b_11447, q2_11448}; invoke(t6023, NM(467), SITE(3637), t6024, uint32_t(9)); }); });
(void)({ const Value t6025 = get(own9_11355, NM(324), SITE(3638)); ({ const Value t6026[] = {self, x_11441, y_11442, r4_11443, s2_11444, t_11445, a2_11446, b_11447, q2_11448}; invoke(t6025, NM(467), SITE(3639), t6026, uint32_t(9)); }); });
return undefined;
}
// disc 38127
Value w429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11508 = c.fn->held_()[0]; const Value X_11519 = c.fn->held_()[1]; const Value Y_11520 = c.fn->held_()[2]; const double m3_11513 = num(c.fn->held_()[3]); const Value col_11524 = c.fn->held_()[4]; const bool edge8_11522 = truthy(c.fn->held_()[5]); const Value ink2_11517 = c.fn->held_()[6]; const double w0_11521 = num(c.fn->held_()[7]); const Value x_11515 = c.fn->held_()[8]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11514 = c.fn->held_()[10]; const double y_11516 = num(c.fn->held_()[11]); const Value mat5_11518 = c.fn->held_()[12];  Value a2_11557 = c[0]; Value b_11558 = c[1]; Value r4_11559 = c[2]; Value q2_11560 = c[3]; Value t6143 = c[4]; if (t6143.undef()) t6143 = Value(true); Value s2_11561 = t6143; 
(void)({ const Value t6144 = c2_11508; invoke(t6144, NM(119), SITE(3708), nullptr, uint32_t(0)); });
(void)({ const Value t6145 = c2_11508; ({ const Value t6146[] = {f420(a2_11557, x_11515, ox_11525, m3_11513, dir_11514), Value(f421(b_11558, y_11516, m3_11513)), Value(Jmax(0.6, (num(r4_11559) * m3_11513))), Value(0.0), Value(G.TAU7_1029)}; invoke(t6145, NM(275), SITE(3709), t6146, uint32_t(5)); }); });
if (truthy(q2_11560)) {
{
(void)({ const Value t6147 = f422(q2_11560, mat5_11518); set(c2_11508, NM(27), t6147, SITE(3710)); t6147; });
(void)({ const Value t6148 = c2_11508; invoke(t6148, NM(204), SITE(3711), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6149 = s2_11561; !truthy(t6149) ? t6149 : Value((edge8_11522 || !truthy(q2_11560))); }))) {
{
(void)({ const Value t6150 = ink2_11517; set(c2_11508, NM(289), t6150, SITE(3712)); t6150; });
(void)({ const double t6151 = w0_11521; set(c2_11508, NM(290), Value(t6151), SITE(3713)); t6151; });
(void)({ const Value t6152 = c2_11508; invoke(t6152, NM(291), SITE(3714), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyAt2 39205
Value f480(double u_12068, double w_12027, Value f3_12005, Value L5_12000, double el2_12031, Value mixc18_11999, Value here3_12009) { Globals& G = *now_; 
double x_12069 = (((u_12068 - 0.5) * w_12027) / num(f3_12005)); Value q2_12070 = (truthy(get(L5_12000, NM(544), SITE(4400))) ? ({ const Value t7179 = L5_12000; ({ const Value t7180[] = {Value(x_12069), Value(el2_12031)}; invoke(t7179, NM(544), SITE(4398), t7180, uint32_t(2)); }); }) : ({ const Value t7181 = L5_12000; ({ const Value t7182[] = {Value(u_12068)}; invoke(t7181, NM(573), SITE(4399), t7182, uint32_t(1)); }); }));
return ({ const Value t7183[] = {q2_12070, ({ const Value t7184[] = {get(L5_12000, NM(506), SITE(4401)), get(L5_12000, NM(13), SITE(4402)), Value(0.4)}; call(mixc18_11999, undefined, t7184, uint32_t(3)); }), Value((0.75 * num(({ const Value t7185[] = {get(here3_12009, NM(551), SITE(4403)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7185, uint32_t(3)); }))))}; call(mixc18_11999, undefined, t7183, uint32_t(3)); });
}
// f0 39738
Value f488(double X_12174, Value PY_12165, Value land2_12163) { 
return ({ const Value t7383[] = {({ const Value t7384 = land2_12163; ({ const Value t7385[] = {Value(X_12174), Value(112.0)}; invoke(t7384, NM(81), SITE(4512), t7385, uint32_t(2)); }); }), Value(112.0)}; call(PY_12165, undefined, t7383, uint32_t(2)); });
}
// at19 42570
Value w552(const Call& c) { (void)c;   const Value a2_12646 = c.fn->held_()[0]; const double d_12602 = num(c.fn->held_()[1]); const Value m3_12598 = c.fn->held_()[2];  Value q2_12650 = c[0]; Value h4_12651 = c[1]; 
return listed({({ Value t8513 = element(a2_12646, 0.0); add(t8513, Value(((d_12602 * num(q2_12650)) * num(m3_12598)))); }), Value(({ Value t8514 = element(a2_12646, 1.0); (num(t8514) - (num(h4_12651) * num(m3_12598))); }))});
}
// sweep 47525
Value w614(const Call& c) { (void)c;   const Value F6_13077 = c.fn->held_()[0]; const Value d_13072 = c.fn->held_()[1]; Box* side8_13083 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13081 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13080 = num(c.fn->held_()[4]); Box* over25_13084 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13078 = c.fn->held_()[6]; Box* psi_13082 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13073 = c.fn->held_()[8]; const Value turn8_13074 = c.fn->held_()[9]; const Value calm2_13079 = c.fn->held_()[10];   
(void)({ double t9460 = ({ Value t9459 = f612(0.72, 1.0, d_13072); (num(t9459) * num(get(F6_13077, NM(320), SITE(5773)))); }); f610(t9460, f612(0.42, 0.8, d_13072), 0.0, F6_13077, side8_13083, d_13072, x_13081, stop2_13080, over25_13084, arcs_13078, psi_13082, L5_13073, turn8_13074, calm2_13079); });
(void)f613(get(F6_13077, NM(359), SITE(5774)), d_13072, x_13081);
return undefined;
}
// function 48007
Value w685(const Call& c) { (void)c;   const Value x_13511 = c.fn->held_()[0];  Value q2_13513 = c[0]; 
return Value((std::fabs((num(q2_13513) - num(x_13511))) > 8000.0));
}
// function 47626
Value w714(const Call& c) { (void)c;   Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13610 = c[0]; 
return f693(q2_13610, TX(606), REG_13135);
}
// moved2 47646
Value f728(Value j_13636, Value key7_13637, Value before2_13638, Box* seed2_13132, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136) { 
Value c2_13639 = f727(j_13636, key7_13637, seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136);
if (!truthy(c2_13639)) {
return null;
}
Value p_13640 = ({ const Value t10399 = before2_13638; ({ const Value t10400[] = {global(NM(332), SITE(6398))}; invoke(t10399, NM(70), SITE(6399), t10400, uint32_t(1)); }); }); Value ok2_13641 = Value(function(w729, "ok2", 1, {p_13640}, 2));
return (truthy(f729(c2_13639, p_13640)) ? c2_13639 : ({ const Value t10403 = ({ const Value t10401 = f724(j_13636, key7_13637, REG_13135, journeys9_13142, JOURNEYS_13136, seed2_13132); ({ const Value t10402[] = {ok2_13641}; invoke(t10401, NM(208), SITE(6400), t10402, uint32_t(1)); }); }); truthy(t10403) ? t10403 : null; }));
}
// function 48104
Value w745(const Call& c) { (void)c;   Box* c2_13695 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13698 = Value(array());
Value e_13700 = f741(f706(c2_13695->v, journeys9_13142, JOURNEYS_13136, seed2_13132), land2_13134, REG_13135, seed2_13132);
{ double i_13706 = 1.0;
for (; ({ double t10487 = i_13706; less(Value(t10487), lengthOf(get(c2_13695->v, NM(707), SITE(6491)), SITE(6492)), 0); }); (i_13706 = (i_13706 + 1.0))) {
(void)({ Value t10492 = ({ Value t10489 = get(c2_13695->v, NM(461), SITE(6493)); add(t10489, get(({ Value t10488 = get(c2_13695->v, NM(707), SITE(6494)); element(t10488, i_13706); }), NM(7), SITE(6495))); }); Value t10493 = get(({ Value t10490 = get(c2_13695->v, NM(707), SITE(6496)); element(t10490, (i_13706 - 1.0)); }), NM(80), SITE(6497)); f746(t10492, t10493, get(({ Value t10491 = get(c2_13695->v, NM(707), SITE(6498)); element(t10491, i_13706); }), NM(80), SITE(6499)), r4_13698); });
} }
if (!equal(e_13700, get(({ const Value t10494 = get(c2_13695->v, NM(707), SITE(6500)); ({ const Value t10495[] = {Value((-1.0))}; invoke(t10494, NM(81), SITE(6501), t10495, uint32_t(1)); }); }), NM(80), SITE(6502)))) {
(void)({ Value t10498 = get(c2_13695->v, NM(101), SITE(6503)); f746(t10498, get(({ const Value t10496 = get(c2_13695->v, NM(707), SITE(6504)); ({ const Value t10497[] = {Value((-1.0))}; invoke(t10496, NM(81), SITE(6505), t10497, uint32_t(1)); }); }), NM(80), SITE(6506)), e_13700, r4_13698); });
}
return r4_13698;
}
// function 48284
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13858 = c.fn->held_()[0];  Value i_13872 = c[0]; 
return Value(less(({ Value t10639 = get(i_13872, NM(103), SITE(6601)); add(t10639, get(G.FUEL_1430, NM(753), SITE(6602))); }), a2_13858, 1));
}
// carLies 50169
Value f866(Value D11_14438, Value ground8_14439, Value X_14440, Value z_14441, double len3_14442, Value dir_14443, double near14_14444, double soft9_14445, double foot8_14446) { Globals& G = *now_; if (missing(soft9_14445)) soft9_14445 = 0.0; if (missing(foot8_14446)) foot8_14446 = 0.0; 
double high4_14447 = ((len3_14442 > 7.0) ? 3.4 : ((len3_14442 < 3.0) ? 0.95 : 1.0)); Value o_14448 = Value(array());
for (Walk t11452(listed({Value((-0.82)), Value(0.82)})); t11452.next();) { Value side8_14449 = t11452.now();
{
for (Walk t11453(((len3_14442 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t11453.next();) { Value e_14450 = t11453.now();
{
double dz_14451 = ((num(side8_14449) * (((len3_14442 > 7.0) || (std::fabs(num(e_14450)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_14449)) * foot8_14446)); Value a2_14452 = add(add(X_14440, Value((num(e_14450) * len3_14442))), Value((Jsign(num(e_14450)) * foot8_14446)));
(void)({ const Value t11454 = o_14448; ({ const Value t11455[] = {listed({a2_14452, ({ const Value t11456[] = {a2_14452, add(z_14441, Value(dz_14451))}; call(ground8_14439, undefined, t11456, uint32_t(2)); }), Value(Jmax(near14_14444, num(add(z_14441, Value(dz_14451)))))})}; invoke(t11454, NM(2), SITE(7239), t11455, uint32_t(1)); }); });
}
}
for (Walk t11457(((len3_14442 > 7.0) ? G.BOX3_1590 : G.CAR2_1589)); t11457.next();) { const Value t11458 = listOf(t11457.now()); Value u_14453 = element(t11458, 0.0); Value h4_14454 = element(t11458, 1.0);
{
double dz_14455 = (num(side8_14449) * (((len3_14442 > 7.0) || (std::fabs(num(u_14453)) < 0.45)) ? 1.0 : 0.55));
double T6_14456 = (num(h4_14454) * high4_14447); double r4_14457 = (foot8_14446 + ((soft9_14445 * T6_14456) * Jhypot(1.0, num(get(D11_14438, NM(117), SITE(7240)))))); Value a2_14458 = ({ Value t11460 = ({ Value t11459 = add(X_14440, Value(((num(u_14453) * len3_14442) * num(dir_14443)))); add(t11459, Value((num(get(D11_14438, NM(7), SITE(7241))) * T6_14456))); }); add(t11460, Value((Jsign((num(u_14453) * num(dir_14443))) * r4_14457))); }); double b_14459 = Jmax(near14_14444, num(add(({ Value t11461 = add(z_14441, Value(dz_14455)); add(t11461, Value((num(get(D11_14438, NM(522), SITE(7242))) * T6_14456))); }), Value((Jsign(num(side8_14449)) * r4_14457)))));
(void)({ const Value t11462 = o_14448; ({ const Value t11463[] = {listed({a2_14458, ({ const Value t11464[] = {a2_14458, Value(b_14459)}; call(ground8_14439, undefined, t11464, uint32_t(2)); }), Value(b_14459)})}; invoke(t11462, NM(2), SITE(7243), t11463, uint32_t(1)); }); });
}
}
}
}
return o_14448;
}
// bone0 57510
Value f964(Value p_15406, double T6_15407, Value col_15408, Value c2_15320, double w_15327) { Globals& G = *now_; 
(void)({ const Value t13658 = c2_15320; invoke(t13658, NM(119), SITE(8897), nullptr, uint32_t(0)); });
(void)({ const Value t13659 = p_15406; ({ const Value t13660[] = {Value(function(w965, "", 2, {c2_15320}, 2))}; invoke(t13659, NM(21), SITE(8898), t13660, uint32_t(1)); }); });
(void)({ const Value t13661 = col_15408; set(c2_15320, NM(289), t13661, SITE(8899)); t13661; });
(void)({ const Value t13663 = ({ const Value t13662[] = {Value(T6_15407), Value((0.8 * w_15327))}; call(G.max3_1890, undefined, t13662, uint32_t(2)); }); set(c2_15320, NM(290), t13663, SITE(8900)); t13663; });
(void)({ const Value t13664 = c2_15320; invoke(t13664, NM(291), SITE(8901), nullptr, uint32_t(0)); });
return undefined;
}
// bubble 57667
Value w980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15449 = c[0]; const Value t13756 = listOf(c[1]); Value X_15450 = element(t13756, 0.0); Value Y_15451 = element(t13756, 1.0); Value R6_15452 = c[2]; Value col_15453 = c[3]; Value n3_15454 = c[4]; Value dark5_15455 = c[5]; 
const Value t13757 = K2_15449; needObject(t13757); Value c2_15456 = get(t13757, NM(186), SITE(8956)); Value w_15457 = get(t13757, NM(4), SITE(8957)); bool big4_15458 = less(w_15457, Value(0.11), 0);
(void)({ const Value t13758 = c2_15456; invoke(t13758, NM(119), SITE(8958), nullptr, uint32_t(0)); });
(void)({ const Value t13759 = c2_15456; ({ const Value t13760[] = {Value((num(X_15450) - (num(R6_15452) * 0.62))), Value((num(Y_15451) - (num(R6_15452) * 0.86)))}; invoke(t13759, NM(326), SITE(8959), t13760, uint32_t(2)); }); });
(void)({ const Value t13761 = c2_15456; ({ const Value t13762[] = {add(X_15450, Value((num(R6_15452) * 0.56))), Value((num(Y_15451) - (num(R6_15452) * 0.9)))}; invoke(t13761, NM(276), SITE(8960), t13762, uint32_t(2)); }); });
(void)({ const Value t13763 = col_15453; set(c2_15456, NM(289), t13763, SITE(8961)); t13763; });
(void)({ const Value t13765 = ({ const Value t13764[] = {Value(0.05), Value((1.1 * num(w_15457)))}; call(G.max3_1890, undefined, t13764, uint32_t(2)); }); set(c2_15456, NM(290), t13765, SITE(8962)); t13765; });
(void)({ const Value t13766 = c2_15456; invoke(t13766, NM(291), SITE(8963), nullptr, uint32_t(0)); });
(void)({ const Value t13767 = c2_15456; invoke(t13767, NM(119), SITE(8964), nullptr, uint32_t(0)); });
(void)({ const Value t13768 = c2_15456; ({ const Value t13769[] = {X_15450, Y_15451, R6_15452, Value(0.0), Value(G.TAU16_1886)}; invoke(t13768, NM(275), SITE(8965), t13769, uint32_t(5)); }); });
(void)({ const Value t13772 = (truthy(dark5_15455) ? TX(784) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15454)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15454)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15454)))) | i32(0.0))), TX(1), ({ const Value t13770 = Value((0.15 + (0.16 * num(n3_15454)))); ({ const Value t13771[] = {Value(3.0)}; invoke(t13770, NM(437), SITE(8966), t13771, uint32_t(1)); }); }), TX(22)})); set(c2_15456, NM(27), t13772, SITE(8967)); t13772; });
(void)({ const Value t13773 = c2_15456; invoke(t13773, NM(204), SITE(8968), nullptr, uint32_t(0)); });
(void)({ const Value t13774 = TX(785); set(c2_15456, NM(289), t13774, SITE(8969)); t13774; });
(void)({ const Value t13776 = ({ const Value t13775[] = {Value(0.011), Value((0.8 * num(w_15457)))}; call(G.max3_1890, undefined, t13775, uint32_t(2)); }); set(c2_15456, NM(290), t13776, SITE(8970)); t13776; });
(void)({ const Value t13777 = c2_15456; invoke(t13777, NM(291), SITE(8971), nullptr, uint32_t(0)); });
if (big4_15458) {
{
(void)({ const Value t13778 = c2_15456; invoke(t13778, NM(119), SITE(8972), nullptr, uint32_t(0)); });
(void)({ const Value t13779 = c2_15456; ({ const Value t13780[] = {X_15450, Y_15451, Value((num(R6_15452) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13779, NM(275), SITE(8973), t13780, uint32_t(5)); }); });
(void)({ const Value t13781 = TX(786); set(c2_15456, NM(289), t13781, SITE(8974)); t13781; });
(void)({ const Value t13783 = ({ const Value t13782[] = {Value(0.018), Value((0.9 * num(w_15457)))}; call(G.max3_1890, undefined, t13782, uint32_t(2)); }); set(c2_15456, NM(290), t13783, SITE(8975)); t13783; });
(void)({ const Value t13784 = c2_15456; invoke(t13784, NM(291), SITE(8976), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shovel 58054
Value w1013(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ Value t14197 = listed({listed({Value((num(x_15496) - 0.06)), add(y_15497, Value(0.5))}), listed({add(x_15496, Value(0.18)), Value(0.22)})}); f984(t14197, 0.032, ({ const Value t14196[] = {TX(829)}; call(tint4_15488, undefined, t14196, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14198[] = {listed({listed({add(x_15496, Value(0.1)), Value(0.24)}), listed({add(x_15496, Value(0.25)), Value(0.26)}), listed({add(x_15496, Value(0.29)), Value(0.06)}), listed({add(x_15496, Value(0.2)), Value(0.0)}), listed({add(x_15496, Value(0.11)), Value(0.05)})}), ({ const Value t14199[] = {TX(654)}; call(tint4_15488, undefined, t14199, uint32_t(1)); })}; call(area6_15491, undefined, t14198, uint32_t(2)); });
return undefined;
}
// umbrella 58082
Value w1019(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value S44_15493 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
return ({ Value t14230 = listed({listed({x_15496, Value((num(y_15497) - 0.06))}), listed({add(element(S44_15493, 0.0), Value(0.04)), add(element(S44_15493, 1.0), Value(0.8))})}); f984(t14230, 0.025, ({ const Value t14229[] = {TX(654)}; call(tint4_15488, undefined, t14229, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
// function 64365
static Sleeper g1377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17549 = c[0]; 
Value o_17550 = ({ const Value t20952 = S44_17549; ({ const Value t20953[] = {TX(1122), ({ const Value t20954 = S44_17549; ({ const Value t20955[] = {TX(13), TX(9)}; invoke(t20954, NM(1137), SITE(13234), t20955, uint32_t(2)); }); })}; invoke(t20952, NM(1138), SITE(13235), t20953, uint32_t(2)); }); }); Value d_17551 = ({ const Value t20956 = S44_17549; ({ const Value t20957[] = {TX(1413), o_17550, made(SHAPE(284), {TX(1135), TX(1414), Value(1.45)})}; invoke(t20956, NM(1139), SITE(13236), t20957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20958 = o_17550; ({ const Value t20959[] = {get(S44_17549, NM(7), SITE(13237)), get(S44_17549, NM(522), SITE(13238))}; invoke(t20958, NM(1136), SITE(13239), t20959, uint32_t(2)); }); })});
(void)({ const Value t20960[] = {S44_17549, d_17551, Value((-14.0))}; call(G.bark_2177, undefined, t20960, uint32_t(3)); });
(void)({ const bool t20961 = true; set(d_17551, NM(1141), Value(t20961), SITE(13240)); t20961; });
(void)({ const bool t20962 = true; set(d_17551, NM(1004), Value(t20962), SITE(13241)); t20962; });
Value k_17552 = ({ const Value t20963[] = {S44_17549, listed({TX(1402), TX(1171)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2155, undefined, t20963, uint32_t(5)); });
(void)(co_await Each{({ const Value t20964 = S44_17549; ({ Arr* t20965 = array(1); spread(t20965, ({ const Value t20966 = k_17552; ({ const Value t20967[] = {Value(function(w1378, "", 2, {d_17551, S44_17549}, 2))}; invoke(t20966, NM(16), SITE(13242), t20967, uint32_t(1)); }); })); const Value t20965r = invoke(t20964, NM(292), SITE(13243), t20965->a, uint32_t(t20965->n)); keep(t20965); t20965r; }); })});
(void)({ const Value t20968 = k_17552; ({ const Value t20969[] = {Value(function(w1379, "", 1, {}, 2))}; invoke(t20968, NM(21), SITE(13244), t20969, uint32_t(1)); }); });
(void)({ const Value t20970 = S44_17549; ({ const Value t20971[] = {TX(1415), Value((-18.0)), element(k_17552, 0.0)}; invoke(t20970, NM(1122), SITE(13245), t20971, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20972 = S44_17549; ({ Arr* t20973 = array(1); spread(t20973, ({ const Value t20974 = k_17552; ({ const Value t20975[] = {Value(function(w1380, "", 1, {S44_17549}, 2))}; invoke(t20974, NM(16), SITE(13246), t20975, uint32_t(1)); }); })); const Value t20973r = invoke(t20972, NM(292), SITE(13247), t20973->a, uint32_t(t20973->n)); keep(t20973); t20973r; }); })});
(void)({ const bool t20976 = false; set(d_17551, NM(1004), Value(t20976), SITE(13248)); t20976; });
(void)({ const bool t20977 = false; set(d_17551, NM(1141), Value(t20977), SITE(13249)); t20977; });
(void)(co_await Each{({ const Value t20978 = S44_17549; ({ Arr* t20979 = array(1); spread(t20979, ({ const Value t20980 = k_17552; ({ const Value t20981[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20980, NM(16), SITE(13250), t20981, uint32_t(1)); }); })); const Value t20979r = invoke(t20978, NM(292), SITE(13251), t20979->a, uint32_t(t20979->n)); keep(t20979); t20979r; }); })});
(void)({ const Value t20982 = S44_17549; ({ const Value t20983[] = {({ const Value t20984 = element(k_17552, 0.0); ({ const Value t20985[] = {Value(1.0)}; invoke(t20984, NM(143), SITE(13252), t20985, uint32_t(1)); }); })}; invoke(t20982, NM(453), SITE(13253), t20983, uint32_t(1)); }); });
(void)({ const Value t20986 = S44_17549; ({ const Value t20987[] = {({ const Value t20988 = element(k_17552, 1.0); ({ const Value t20989[] = {Value(1.0)}; invoke(t20988, NM(143), SITE(13254), t20989, uint32_t(1)); }); })}; invoke(t20986, NM(453), SITE(13255), t20987, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20990 = o_17550; ({ const Value t20991[] = {Value((-1.0))}; invoke(t20990, NM(143), SITE(13256), t20991, uint32_t(1)); }); })});
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64375
Value w1380(const Call& c) { (void)c;   const Value S44_17549 = c.fn->held_()[0];  Value a2_17556 = c[0]; 
return ({ const Value t20996 = a2_17556; ({ const Value t20997[] = {TX(1238), ({ const Value t20998 = S44_17549; ({ const Value t20999[] = {Value(6.0), Value(11.0)}; invoke(t20998, NM(126), SITE(13261), t20999, uint32_t(2)); }); })}; invoke(t20996, NM(1140), SITE(13262), t20997, uint32_t(2)); }); });
}
// function 64728
static Sleeper g1441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17677 = c[0]; 
Value a2_17678 = ({ const Value t21718 = S44_17677; ({ const Value t21719[] = {TX(1345), TX(13)}; invoke(t21718, NM(1138), SITE(13752), t21719, uint32_t(2)); }); }); Value b_17679 = ({ const Value t21720 = S44_17677; ({ const Value t21721[] = {({ const Value t21722 = S44_17677; ({ const Value t21723[] = {TX(1402), TX(1171), TX(1122)}; invoke(t21722, NM(1137), SITE(13753), t21723, uint32_t(3)); }); }), TX(13)}; invoke(t21720, NM(1138), SITE(13754), t21721, uint32_t(2)); }); });
(void)({ const Value t21724 = b_17679; const Value t21726 = get(t21724, NM(7), SITE(13755)); const double t21727 = (num(t21726) - 0.8); set(t21724, NM(7), Value(t21727), SITE(13756)); t21727; });
(void)(co_await Each{({ const Value t21728 = S44_17677; ({ const Value t21729[] = {({ const Value t21730 = a2_17678; ({ const Value t21731[] = {Value((num(get(S44_17677, NM(7), SITE(13757))) - 0.4)), get(S44_17677, NM(522), SITE(13758))}; invoke(t21730, NM(1136), SITE(13759), t21731, uint32_t(2)); }); }), ({ const Value t21732 = b_17679; ({ const Value t21733[] = {add(get(S44_17677, NM(7), SITE(13760)), Value(0.3)), get(S44_17677, NM(522), SITE(13761))}; invoke(t21732, NM(1136), SITE(13762), t21733, uint32_t(2)); }); })}; invoke(t21728, NM(292), SITE(13763), t21729, uint32_t(2)); }); })});
(void)({ const double t21734 = 1.0; set(a2_17678, NM(370), Value(t21734), SITE(13764)); t21734; });
(void)({ const double t21735 = 1.0; set(b_17679, NM(370), Value(t21735), SITE(13765)); t21735; });
(void)(co_await Each{({ const Value t21736 = S44_17677; ({ const Value t21737[] = {({ const Value t21738 = a2_17678; ({ const Value t21739[] = {TX(1141), Value(6.0)}; invoke(t21738, NM(1140), SITE(13766), t21739, uint32_t(2)); }); }), ({ const Value t21740 = b_17679; ({ const Value t21741[] = {TX(1240), Value(6.0)}; invoke(t21740, NM(1140), SITE(13767), t21741, uint32_t(2)); }); })}; invoke(t21736, NM(292), SITE(13768), t21737, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21742 = S44_17677; ({ const Value t21743[] = {({ const Value t21744 = b_17679; ({ const Value t21745[] = {TX(1473), Value(2.0)}; invoke(t21744, NM(1140), SITE(13769), t21745, uint32_t(2)); }); }), ({ const Value t21746 = a2_17678; ({ const Value t21747[] = {TX(1182), Value(2.0)}; invoke(t21746, NM(1140), SITE(13770), t21747, uint32_t(2)); }); })}; invoke(t21742, NM(292), SITE(13771), t21743, uint32_t(2)); }); })});
(void)({ const Value t21748 = S44_17677; ({ const Value t21749[] = {TX(1473), Value((-18.0)), b_17679}; invoke(t21748, NM(1122), SITE(13772), t21749, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21750 = S44_17677; ({ const Value t21751[] = {({ const Value t21752 = a2_17678; ({ const Value t21753[] = {Value(1.0)}; invoke(t21752, NM(143), SITE(13773), t21753, uint32_t(1)); }); }), ({ const Value t21754 = b_17679; ({ const Value t21755[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t21754, NM(143), SITE(13774), t21755, uint32_t(2)); }); })}; invoke(t21750, NM(292), SITE(13775), t21751, uint32_t(2)); }); })});
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64953
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17760 = c[0]; 
Value o_17761 = ({ const Value t22205 = S44_17760; ({ const Value t22206[] = {({ Obj* t22207 = object(3); copyInto(t22207, ({ const Value t22208 = S44_17760; ({ const Value t22209[] = {TX(53)}; invoke(t22208, NM(425), SITE(14111), t22209, uint32_t(1)); }); })); t22207->put(NM(297), Value(6.0)); t22207->put(NM(597), TX(645)); Value{t22207}; }), TX(13)}; invoke(t22205, NM(1138), SITE(14112), t22206, uint32_t(2)); }); });
(void)({ const Value t22210 = TX(1392); set(o_17761, NM(84), t22210, SITE(14113)); t22210; });
Value l_17762 = Value(array());
{ double i_17763 = 0.0;
for (; (i_17763 < 9.0); (i_17763 = (i_17763 + 1.0))) {
(void)({ const Value t22212 = l_17762; ({ const Value t22213[] = {({ const Value t22214 = S44_17760; ({ const Value t22215[] = {TX(1487), null, made(SHAPE(298), {({ Value t22216 = add(get(o_17761, NM(7), SITE(14114)), Value(1.0)); add(t22216, Value((i_17763 * 0.42))); }), ({ double t22219 = (num(get(S44_17760, NM(522), SITE(14115))) - 0.1); add(Value(t22219), ({ const Value t22217 = S44_17760; ({ const Value t22218[] = {Value((-0.2)), Value(0.2)}; invoke(t22217, NM(126), SITE(14116), t22218, uint32_t(2)); }); })); }), TX(653), ({ const Value t22220 = S44_17760; ({ const Value t22221[] = {Value(0.9), Value(1.1)}; invoke(t22220, NM(126), SITE(14117), t22221, uint32_t(2)); }); })})}; invoke(t22214, NM(1139), SITE(14118), t22215, uint32_t(3)); }); })}; invoke(t22212, NM(2), SITE(14119), t22213, uint32_t(1)); }); });
} }
(void)({ const Value t22222 = S44_17760; ({ const Value t22223[] = {TX(1488), Value((-18.0)), element(l_17762, 5.0)}; invoke(t22222, NM(1122), SITE(14120), t22223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22224 = S44_17760; ({ Arr* t22225 = array(2); t22225->push(({ const Value t22226 = o_17761; ({ const Value t22227[] = {Value((num(get(S44_17760, NM(7), SITE(14121))) - 3.0)), get(S44_17760, NM(522), SITE(14122)), made(SHAPE(271), {Value(0.8)})}; invoke(t22226, NM(1136), SITE(14123), t22227, uint32_t(3)); }); })); spread(t22225, ({ const Value t22228 = l_17762; ({ const Value t22229[] = {Value(function(w1483, "", 2, {S44_17760}, 2))}; invoke(t22228, NM(16), SITE(14124), t22229, uint32_t(1)); }); })); const Value t22225r = invoke(t22224, NM(292), SITE(14125), t22225->a, uint32_t(t22225->n)); keep(t22225); t22225r; }); })});
(void)(co_await Each{({ const Value t22230 = S44_17760; ({ Arr* t22231 = array(2); t22231->push(({ const Value t22232 = o_17761; ({ const Value t22233[] = {TX(1186), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22232, NM(1140), SITE(14126), t22233, uint32_t(3)); }); })); spread(t22231, ({ const Value t22234 = l_17762; ({ const Value t22235[] = {Value(function(w1484, "", 1, {S44_17760}, 2))}; invoke(t22234, NM(16), SITE(14127), t22235, uint32_t(1)); }); })); const Value t22231r = invoke(t22230, NM(292), SITE(14128), t22231->a, uint32_t(t22231->n)); keep(t22231); t22231r; }); })});
(void)(co_await Each{({ const Value t22236 = S44_17760; ({ Arr* t22237 = array(2); spread(t22237, ({ const Value t22238 = l_17762; ({ const Value t22239[] = {Value(function(w1486, "", 1, {S44_17760}, 2))}; invoke(t22238, NM(16), SITE(14129), t22239, uint32_t(1)); }); })); t22237->push(({ const Value t22240 = o_17761; ({ const Value t22241[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t22240, NM(143), SITE(14130), t22241, uint32_t(2)); }); })); const Value t22237r = invoke(t22236, NM(292), SITE(14131), t22237->a, uint32_t(t22237->n)); keep(t22237); t22237r; }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64991
Value w1490(const Call& c) { (void)c;     Value S45_17777 = c[0]; 
return ({ Obj* t22330 = object(4); copyInto(t22330, ({ const Value t22331 = S45_17777; ({ const Value t22332[] = {({ const Value t22333 = S45_17777; ({ const Value t22334[] = {TX(1345), TX(1122), TX(1345)}; invoke(t22333, NM(1137), SITE(14195), t22334, uint32_t(3)); }); })}; invoke(t22331, NM(425), SITE(14196), t22332, uint32_t(1)); }); })); t22330->put(NM(588), TX(890)); t22330->put(NM(151), Value(1.0)); t22330->put(NM(258), TX(1286)); Value{t22330}; });
}
// function 65141
static Sleeper g1515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17465 = c.fn->held_()[0]; Value S44_17829 = c[0]; 
Value a2_17830 = ({ const Value t22623 = S44_17829; ({ const Value t22624[] = {({ const Value t22625 = S44_17829; ({ const Value t22626[] = {TX(1129), ({ Obj* t22627 = object(2); copyInto(t22627, CREW_17465); t22627->put(NM(901), ({ 0.0; undefined; })); Value{t22627}; })}; invoke(t22625, NM(425), SITE(14400), t22626, uint32_t(2)); }); }), TX(78)}; invoke(t22623, NM(1138), SITE(14401), t22624, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22628 = a2_17830; ({ const Value t22629[] = {get(S44_17829, NM(7), SITE(14402)), get(S44_17829, NM(522), SITE(14403)), made(SHAPE(282), {Value(true)})}; invoke(t22628, NM(1136), SITE(14404), t22629, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22630 = a2_17830; ({ const Value t22631[] = {TX(1367), Value(1.7)}; invoke(t22630, NM(1140), SITE(14405), t22631, uint32_t(2)); }); })});
(void)({ const Value t22632 = S44_17829; ({ const Value t22633[] = {TX(1156), Value((-24.0)), a2_17830, Value(0.6)}; invoke(t22632, NM(1122), SITE(14406), t22633, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22634 = a2_17830; ({ const Value t22635[] = {TX(1141), ({ const Value t22636 = S44_17829; ({ const Value t22637[] = {Value(5.0), Value(8.0)}; invoke(t22636, NM(126), SITE(14407), t22637, uint32_t(2)); }); }), made(SHAPE(182), {TX(1230)})}; invoke(t22634, NM(1140), SITE(14408), t22635, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22638 = a2_17830; ({ const Value t22639[] = {TX(928), Value(1.6)}; invoke(t22638, NM(1140), SITE(14409), t22639, uint32_t(2)); }); })});
if (truthy(({ const Value t22640 = S44_17829; ({ const Value t22641[] = {Value(0.5)}; invoke(t22640, NM(124), SITE(14410), t22641, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22642 = a2_17830; ({ const Value t22643[] = {TX(1378), Value(3.0), made(SHAPE(182), {TX(1142)})}; invoke(t22642, NM(1140), SITE(14411), t22643, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22644 = a2_17830; ({ const Value t22645[] = {TX(1367), Value(1.7)}; invoke(t22644, NM(1140), SITE(14412), t22645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22646 = a2_17830; ({ const Value t22647[] = {TX(1367), Value(1.7)}; invoke(t22646, NM(1140), SITE(14413), t22647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22648 = a2_17830; ({ const Value t22649[] = {TX(78), made(SHAPE(282), {Value(true)})}; invoke(t22648, NM(143), SITE(14414), t22649, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65385
Value w1556(const Call& c) { (void)c;     Value S45_17915 = c[0]; Value i_17916 = c[1]; 
return (truthy(i_17916) ? TX(1122) : TX(1345));
}
// function 65620
Value w1579(const Call& c) { (void)c;   const Value a2_17977 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17977, NM(1167), SITE(15127))) && !truthy(get(a2_17977, NM(638), SITE(15128)))));
}
// function 67395
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18500 = c[0]; 
Value T6_18501 = ({ const Value t27374 = get(S44_18500, NM(1093), SITE(17548)); ({ const Value t27375[] = {S44_18500, get(S44_18500, NM(7), SITE(17549))}; invoke(t27374, NM(1174), SITE(17550), t27375, uint32_t(2)); }); });
if (!truthy(T6_18501)) {
co_return undefined;
}
Value m3_18502 = ({ const Value t27376 = S44_18500; ({ const Value t27377[] = {({ const Value t27378 = S44_18500; ({ const Value t27379[] = {TX(1345), TX(1122)}; invoke(t27378, NM(1137), SITE(17551), t27379, uint32_t(2)); }); }), TX(13)}; invoke(t27376, NM(1138), SITE(17552), t27377, uint32_t(2)); }); }); Value k_18503 = ({ const Value t27380 = S44_18500; ({ const Value t27381[] = {TX(1577), TX(13)}; invoke(t27380, NM(1138), SITE(17553), t27381, uint32_t(2)); }); }); const Value t27383 = listOf(({ const Value t27382[] = {T6_18501}; call(G.seats2_2161, undefined, t27382, uint32_t(1)); })); Value p_18504 = element(t27383, 0.0); Value q2_18505 = element(t27383, 1.0);
(void)({ const Value t27384 = ({ 0.0; undefined; }); set(m3_18502, NM(84), t27384, SITE(17554)); t27384; });
(void)({ const Value t27385 = k_18503; const Value t27387 = get(t27385, NM(7), SITE(17555)); const double t27388 = (num(t27387) - 0.7); set(t27385, NM(7), Value(t27388), SITE(17556)); t27388; });
(void)(co_await Each{({ const Value t27389 = S44_18500; ({ const Value t27390[] = {({ const Value t27391 = m3_18502; ({ const Value t27392[] = {element(p_18504, 0.0), element(p_18504, 1.0), G.slow2_2167}; invoke(t27391, NM(1136), SITE(17557), t27392, uint32_t(3)); }); }), ({ const Value t27393 = k_18503; ({ const Value t27394[] = {add(get(T6_18501, NM(7), SITE(17558)), Value(1.7)), Value((G.TZ_2128 - 0.3)), G.slow2_2167}; invoke(t27393, NM(1136), SITE(17559), t27394, uint32_t(3)); }); })}; invoke(t27389, NM(292), SITE(17560), t27390, uint32_t(2)); }); })});
(void)({ const Value t27395 = element(p_18504, 2.0); set(m3_18502, NM(370), t27395, SITE(17561)); t27395; });
(void)({ const Value t27397 = ({ const Value t27396 = TX(1323); set(m3_18502, NM(361), t27396, SITE(17562)); t27396; }); set(m3_18502, NM(698), t27397, SITE(17563)); t27397; });
(void)({ const double t27398 = (-1.0); set(k_18503, NM(370), Value(t27398), SITE(17564)); t27398; });
{ double i_18506 = 0.0;
for (; (i_18506 < 4.0); (i_18506 = (i_18506 + 1.0))) {
{
(void)(co_await Each{({ const Value t27400 = S44_18500; ({ const Value t27401[] = {({ const Value t27402 = m3_18502; ({ const Value t27403[] = {({ const Value t27404 = S44_18500; ({ const Value t27405[] = {TX(1726), TX(1467), TX(1323)}; invoke(t27404, NM(1137), SITE(17565), t27405, uint32_t(3)); }); }), Value(4.0), made(SHAPE(185), {TX(1143), TX(1727)})}; invoke(t27402, NM(1140), SITE(17566), t27403, uint32_t(3)); }); }), ({ const Value t27406 = k_18503; ({ const Value t27407[] = {({ const Value t27408 = S44_18500; ({ const Value t27409[] = {TX(1407), TX(1075), TX(1239), TX(117)}; invoke(t27408, NM(1137), SITE(17567), t27409, uint32_t(4)); }); }), Value(4.0), made(SHAPE(185), {(truthy(({ const Value t27410 = S44_18500; ({ const Value t27411[] = {Value(0.5)}; invoke(t27410, NM(124), SITE(17568), t27411, uint32_t(1)); }); })) ? TX(1143) : ({ 0.0; undefined; })), TX(1728)})}; invoke(t27406, NM(1140), SITE(17569), t27407, uint32_t(3)); }); })}; invoke(t27400, NM(292), SITE(17570), t27401, uint32_t(2)); }); })});
if (truthy(({ const Value t27412 = S44_18500; ({ const Value t27413[] = {Value(0.6)}; invoke(t27412, NM(124), SITE(17571), t27413, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27414[] = {S44_18500, k_18503, ({ Value t27417 = get(T6_18501, NM(7), SITE(17572)); add(t27417, ({ const Value t27415 = S44_18500; ({ const Value t27416[] = {Value(1.7), Value(3.2)}; invoke(t27415, NM(126), SITE(17573), t27416, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7532, undefined, t27414, uint32_t(4)); })});
}
}
} }
(void)({ q2_18505; undefined; });
(void)({ const double t27418 = 0.0; set(m3_18502, NM(698), Value(t27418), SITE(17574)); t27418; });
(void)({ const Value t27419 = TX(509); set(m3_18502, NM(361), t27419, SITE(17575)); t27419; });
(void)(co_await Each{({ const Value t27420 = m3_18502; ({ const Value t27421[] = {add(get(T6_18501, NM(7), SITE(17576)), Value(1.2)), Value(24.2), G.slow2_2167}; invoke(t27420, NM(1136), SITE(17577), t27421, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27422 = S44_18500; ({ const Value t27423[] = {({ const Value t27424 = m3_18502; ({ const Value t27425[] = {Value(1.0), G.slow2_2167}; invoke(t27424, NM(143), SITE(17578), t27425, uint32_t(2)); }); }), ({ const Value t27426 = k_18503; ({ const Value t27427[] = {Value(1.0), G.slow2_2167}; invoke(t27426, NM(143), SITE(17579), t27427, uint32_t(2)); }); })}; invoke(t27422, NM(292), SITE(17580), t27423, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 67814
static Sleeper g1824(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18626 = c[0]; Value a2_18627 = c[1]; Value secs2_18628 = c[2]; 
Value t_18629 = secs2_18628;
while (less(t_18629, Value(0.0), 1)) {
{
Value s2_18630 = ({ const Value t28227 = S44_18626; ({ const Value t28228[] = {Value(2.5), Value(7.0)}; invoke(t28227, NM(126), SITE(18090), t28228, uint32_t(2)); }); }); Value k_18631 = ({ const Value t28229 = S44_18626; ({ const Value t28230[] = {TX(636), TX(636), TX(635), TX(635), TX(1212), TX(1399), TX(1445), TX(1672), TX(1181), TX(1186), TX(1132)}; invoke(t28229, NM(1137), SITE(18091), t28230, uint32_t(11)); }); });
(void)(t_18629 = Value((num(t_18629) - num(s2_18630))));
if (truthy(({ const bool t28231 = less(get(get(S44_18626, NM(219), SITE(18092)), NM(1162), SITE(18093)), Value(0.55), 1); !t28231 ? Value(t28231) : get(S44_18626, NM(1072), SITE(18094)); }))) {
{
(void)({ const Value t28232 = a2_18627; ({ const Value t28233[] = {get(S44_18626, NM(1072), SITE(18095))}; invoke(t28232, NM(256), SITE(18096), t28233, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28234 = a2_18627; ({ const Value t28235[] = {({ const Value t28236 = S44_18626; ({ const Value t28237[] = {TX(1264), TX(1212), TX(1385), TX(928)}; invoke(t28236, NM(1137), SITE(18097), t28237, uint32_t(4)); }); }), Value(2.4)}; invoke(t28234, NM(1140), SITE(18098), t28235, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18631, TX(1672))) {
(void)({ const Value t28238 = a2_18627; ({ const Value t28239[] = {TX(1672), Value((-24.0))}; invoke(t28238, NM(1182), SITE(18099), t28239, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28240 = a2_18627; ({ const Value t28241[] = {k_18631, ((equal(k_18631, TX(1672)) || equal(k_18631, TX(1181))) ? Value(3.3) : s2_18630), made(SHAPE(299), {((equal(k_18631, TX(635)) || equal(k_18631, TX(1186))) ? TX(635) : get(a2_18627, NM(84), SITE(18100))), (truthy(({ const Value t28242 = S44_18626; ({ const Value t28243[] = {Value(0.3)}; invoke(t28242, NM(124), SITE(18103), t28243, uint32_t(1)); }); })) ? Value((-num(get(a2_18627, NM(370), SITE(18101))))) : get(a2_18627, NM(370), SITE(18102)))})}; invoke(t28240, NM(1140), SITE(18104), t28241, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69372
Value w1882(const Call& c) { (void)c;     Value a2_18825 = c[0]; 
return ({ const Value t29461 = a2_18825; ({ const Value t29462[] = {TX(636), Value(4.0)}; invoke(t29461, NM(1140), SITE(18906), t29462, uint32_t(2)); }); });
}
// function 72339
Value w1962(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19123 = c.fn->held_()[0]; const Value o_19122 = c.fn->held_()[1]; const bool big4_19128 = truthy(c.fn->held_()[2]); const Value c2_19117 = c.fn->held_()[3]; const Value name_19118 = c.fn->held_()[4]; const Value C7_19126 = c.fn->held_()[5]; const double m3_19125 = num(c.fn->held_()[6]); const Value al_19138 = c.fn->held_()[7]; const double w_19127 = num(c.fn->held_()[8]); const Value wag_19129 = c.fn->held_()[9]; const double turn8_19142 = num(c.fn->held_()[10]); const bool moving_19130 = truthy(c.fn->held_()[11]); const double ph_19134 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30552 = ({ const Value t30551 = get(q2_19123, NM(1023), SITE(19839)); !truthy(t30551) ? t30551 : Value(!truthy(get(o_19122, NM(1226), SITE(19840)))); }); !truthy(t30552) ? t30552 : Value(big4_19128); }))) {
{
(void)({ const Value t30553 = c2_19117; invoke(t30553, NM(35), SITE(19841), nullptr, uint32_t(0)); });
(void)({ const Value t30554 = c2_19117; ({ const Value t30555[] = {Value((0.055 * num(get(q2_19123, NM(227), SITE(19842))))), Value(((-0.012) * num(get(q2_19123, NM(227), SITE(19843)))))}; invoke(t30554, NM(187), SITE(19844), t30555, uint32_t(2)); }); });
(void)({ const Value t30556 = c2_19117; ({ const Value t30557[] = {Value((-0.07))}; invoke(t30556, NM(279), SITE(19845), t30557, uint32_t(1)); }); });
(void)({ const Value t30558 = (equal(name_19118, TX(1613)) ? get(C7_19126, NM(1223), SITE(19846)) : get(C7_19126, NM(473), SITE(19847))); set(c2_19117, NM(289), t30558, SITE(19848)); t30558; });
(void)({ const double t30559 = Jmax((num(get(q2_19123, NM(227), SITE(19849))) * 0.032), (1.2 / m3_19125)); set(c2_19117, NM(290), Value(t30559), SITE(19850)); t30559; });
(void)f1952(c2_19117, q2_19123, turn8_19142);
(void)({ const Value t30560 = c2_19117; invoke(t30560, NM(40), SITE(19851), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30561 = get(q2_19123, NM(1218), SITE(19852)); !truthy(t30561) ? t30561 : get(o_19122, NM(1219), SITE(19853)); }))) {
{
(void)({ const Value t30562 = get(C7_19126, NM(473), SITE(19854)); set(c2_19117, NM(27), t30562, SITE(19855)); t30562; });
(void)({ const Value t30563 = c2_19117; ({ const Value t30564[] = {get(q2_19123, NM(1218), SITE(19856))}; invoke(t30563, NM(204), SITE(19857), t30564, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19123, NM(786), SITE(19858)))) {
{
(void)({ const Value t30565 = get(C7_19126, NM(473), SITE(19859)); set(c2_19117, NM(27), t30565, SITE(19860)); t30565; });
(void)({ const Value t30566 = c2_19117; ({ const Value t30567[] = {get(q2_19123, NM(786), SITE(19861))}; invoke(t30566, NM(204), SITE(19862), t30567, uint32_t(1)); }); });
}
}
(void)({ const Value t30568 = get(C7_19126, NM(116), SITE(19863)); set(c2_19117, NM(27), t30568, SITE(19864)); t30568; });
(void)({ const Value t30569 = c2_19117; ({ const Value t30570[] = {get(q2_19123, NM(140), SITE(19865))}; invoke(t30569, NM(204), SITE(19866), t30570, uint32_t(1)); }); });
if (truthy(get(q2_19123, NM(52), SITE(19867)))) {
{
(void)f1950(0.0, q2_19123, o_19122, wag_19129, moving_19130, ph_19134, c2_19117);
(void)({ const Value t30571 = c2_19117; invoke(t30571, NM(204), SITE(19868), nullptr, uint32_t(0)); });
}
}
(void)f1957(TX(978), q2_19123, big4_19128, name_19118, c2_19117, C7_19126);
if (truthy(({ const Value t30572 = get(q2_19123, NM(52), SITE(19869)); !truthy(t30572) ? t30572 : Value(big4_19128); }))) {
{
(void)({ const Value t30573 = get(C7_19126, NM(473), SITE(19870)); set(c2_19117, NM(289), t30573, SITE(19871)); t30573; });
(void)({ const double t30574 = 0.02; set(c2_19117, NM(290), Value(t30574), SITE(19872)); t30574; });
(void)({ const double t30575 = (num(al_19138) * 0.6); set(c2_19117, NM(30), Value(t30575), SITE(19873)); t30575; });
(void)({ const Value t30576 = c2_19117; invoke(t30576, NM(119), SITE(19874), nullptr, uint32_t(0)); });
{ double e_19232 = 0.0;
for (; (e_19232 < 5.0); (e_19232 = (e_19232 + 1.0))) {
{
double Y_19233 = ({ Value t30579 = element(get(q2_19123, NM(52), SITE(19875)), 1.0); (num(t30579) - ({ Value t30578 = element(get(q2_19123, NM(52), SITE(19876)), 3.0); (num(t30578) * (0.18 + (e_19232 * 0.1))); })); }); Value X_19234 = ({ Value t30580 = element(get(q2_19123, NM(52), SITE(19877)), 0.0); add(t30580, Value((num(element(get(q2_19123, NM(52), SITE(19878)), 2.0)) * 0.5))); });
(void)({ const Value t30581 = c2_19117; ({ const Value t30582[] = {Value((num(X_19234) - (num(element(get(q2_19123, NM(52), SITE(19879)), 2.0)) * 0.3))), Value(Y_19233)}; invoke(t30581, NM(326), SITE(19880), t30582, uint32_t(2)); }); });
(void)({ const Value t30583 = c2_19117; ({ const Value t30584[] = {add(X_19234, Value((num(element(get(q2_19123, NM(52), SITE(19881)), 2.0)) * 0.1))), Value((Y_19233 - 0.03))}; invoke(t30583, NM(276), SITE(19882), t30584, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_19122, NM(1001), SITE(19883)))) {
(void)({ const Value t30585 = c2_19117; invoke(t30585, NM(291), SITE(19884), nullptr, uint32_t(0)); });
}
(void)({ const Value t30586 = al_19138; set(c2_19117, NM(30), t30586, SITE(19885)); t30586; });
}
}
if (truthy(get(q2_19123, NM(1016), SITE(19886)))) {
{
(void)({ const Value t30587 = get(C7_19126, NM(473), SITE(19887)); set(c2_19117, NM(289), t30587, SITE(19888)); t30587; });
(void)({ const Value t30588 = element(get(q2_19123, NM(1016), SITE(19889)), 1.0); set(c2_19117, NM(290), t30588, SITE(19890)); t30588; });
(void)({ const Value t30589 = c2_19117; ({ const Value t30590[] = {element(get(q2_19123, NM(1016), SITE(19891)), 0.0)}; invoke(t30589, NM(291), SITE(19892), t30590, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19123, NM(1217), SITE(19893)))) {
{
(void)({ const Value t30591 = (truthy(get(q2_19123, NM(52), SITE(19896))) ? get(C7_19126, NM(239), SITE(19894)) : get(C7_19126, NM(116), SITE(19895))); set(c2_19117, NM(27), t30591, SITE(19897)); t30591; });
(void)({ const Value t30592 = c2_19117; ({ const Value t30593[] = {get(q2_19123, NM(1217), SITE(19898))}; invoke(t30592, NM(204), SITE(19899), t30593, uint32_t(1)); }); });
if (big4_19128) {
{
(void)({ const Value t30594 = get(C7_19126, NM(473), SITE(19900)); set(c2_19117, NM(289), t30594, SITE(19901)); t30594; });
(void)({ const double t30595 = Jmax(0.012, (w_19127 * 0.7)); set(c2_19117, NM(290), Value(t30595), SITE(19902)); t30595; });
(void)({ const Value t30596 = c2_19117; ({ const Value t30597[] = {get(q2_19123, NM(1217), SITE(19903))}; invoke(t30596, NM(291), SITE(19904), t30597, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30598 = get(q2_19123, NM(1039), SITE(19905)); !truthy(t30598) ? t30598 : Value(!truthy(get(o_19122, NM(1226), SITE(19906)))); }))) {
{
(void)({ const Value t30599 = get(C7_19126, NM(140), SITE(19907)); set(c2_19117, NM(27), t30599, SITE(19908)); t30599; });
(void)({ const Value t30600 = c2_19117; ({ const Value t30601[] = {get(q2_19123, NM(1039), SITE(19909))}; invoke(t30600, NM(204), SITE(19910), t30601, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19123, NM(144), SITE(19911)))) {
{
(void)({ const Value t30602 = c2_19117; invoke(t30602, NM(35), SITE(19912), nullptr, uint32_t(0)); });
(void)({ const Value t30603 = c2_19117; ({ const Value t30604[] = {Value(0.2), Value(0.0)}; invoke(t30603, NM(187), SITE(19913), t30604, uint32_t(2)); }); });
(void)({ const Value t30605 = c2_19117; ({ const Value t30606[] = {Value(({ double t30607 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_19129) * 1.9))))); (t30607 + (truthy(get(o_19122, NM(697), SITE(19914))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30605, NM(188), SITE(19915), t30606, uint32_t(2)); }); });
(void)({ const Value t30608 = c2_19117; ({ const Value t30609[] = {Value((-0.2)), Value(0.0)}; invoke(t30608, NM(187), SITE(19916), t30609, uint32_t(2)); }); });
(void)({ const Value t30610 = get(C7_19126, NM(239), SITE(19917)); set(c2_19117, NM(27), t30610, SITE(19918)); t30610; });
(void)({ const Value t30611 = c2_19117; ({ const Value t30612[] = {get(q2_19123, NM(144), SITE(19919))}; invoke(t30611, NM(204), SITE(19920), t30612, uint32_t(1)); }); });
(void)({ const Value t30614 = ({ const Value t30613 = get(C7_19126, NM(49), SITE(19921)); truthy(t30613) ? t30613 : get(C7_19126, NM(473), SITE(19922)); }); set(c2_19117, NM(289), t30614, SITE(19923)); t30614; });
(void)({ const double t30615 = (num(al_19138) * 0.5); set(c2_19117, NM(30), Value(t30615), SITE(19924)); t30615; });
(void)({ const double t30616 = (w_19127 * 0.9); set(c2_19117, NM(290), Value(t30616), SITE(19925)); t30616; });
(void)({ const Value t30617 = c2_19117; ({ const Value t30618[] = {get(q2_19123, NM(144), SITE(19926))}; invoke(t30617, NM(291), SITE(19927), t30618, uint32_t(1)); }); });
(void)({ const Value t30619 = al_19138; set(c2_19117, NM(30), t30619, SITE(19928)); t30619; });
(void)({ const Value t30620 = c2_19117; invoke(t30620, NM(40), SITE(19929), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19123, NM(1227), SITE(19930)))) {
{
(void)({ const Value t30621 = get(C7_19126, NM(140), SITE(19931)); set(c2_19117, NM(27), t30621, SITE(19932)); t30621; });
(void)({ const Value t30622 = c2_19117; ({ const Value t30623[] = {get(q2_19123, NM(1227), SITE(19933))}; invoke(t30622, NM(204), SITE(19934), t30623, uint32_t(1)); }); });
(void)({ const Value t30624 = get(C7_19126, NM(473), SITE(19935)); set(c2_19117, NM(289), t30624, SITE(19936)); t30624; });
(void)({ const double t30625 = (w_19127 * 0.7); set(c2_19117, NM(290), Value(t30625), SITE(19937)); t30625; });
if (big4_19128) {
(void)({ const Value t30626 = c2_19117; ({ const Value t30627[] = {get(q2_19123, NM(1227), SITE(19938))}; invoke(t30626, NM(291), SITE(19939), t30627, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30628 = get(q2_19123, NM(1023), SITE(19940)); !truthy(t30628) ? t30628 : Value(!truthy(get(o_19122, NM(1226), SITE(19941)))); }))) {
{
(void)({ const Value t30629 = get(C7_19126, NM(140), SITE(19942)); set(c2_19117, NM(289), t30629, SITE(19943)); t30629; });
(void)({ const double t30630 = Jmax((num(get(q2_19123, NM(227), SITE(19944))) * 0.036), (1.3 / m3_19125)); set(c2_19117, NM(290), Value(t30630), SITE(19945)); t30630; });
(void)f1952(c2_19117, q2_19123, turn8_19142);
}
}
if (truthy(get(q2_19123, NM(1007), SITE(19946)))) {
{
(void)({ const Value t30631 = get(C7_19126, NM(473), SITE(19947)); set(c2_19117, NM(289), t30631, SITE(19948)); t30631; });
(void)({ const double t30632 = Jmax(0.05, (1.2 / m3_19125)); set(c2_19117, NM(290), Value(t30632), SITE(19949)); t30632; });
(void)({ const Value t30633 = c2_19117; ({ const Value t30634[] = {get(q2_19123, NM(1007), SITE(19950))}; invoke(t30633, NM(291), SITE(19951), t30634, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30635 = get(q2_19123, NM(287), SITE(19952)); !truthy(t30635) ? t30635 : Value((m3_19125 > 7.0)); }))) {
{
(void)({ const Value t30636 = TX(1795); set(c2_19117, NM(27), t30636, SITE(19953)); t30636; });
double r4_19235 = Jmax((0.016 * std::sqrt(num(get(q2_19123, NM(227), SITE(19954))))), (0.7 / m3_19125));
(void)({ const Value t30637 = c2_19117; invoke(t30637, NM(119), SITE(19955), nullptr, uint32_t(0)); });
(void)({ const Value t30638 = c2_19117; ({ const Value t30639[] = {element(get(q2_19123, NM(287), SITE(19956)), 0.0), element(get(q2_19123, NM(287), SITE(19957)), 1.0), Value(r4_19235), Value(0.0), Value(G.TAU22_2244)}; invoke(t30638, NM(275), SITE(19958), t30639, uint32_t(5)); }); });
(void)({ const Value t30640 = c2_19117; invoke(t30640, NM(204), SITE(19959), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75818
Value w2040(const Call& c) { (void)c;     Value d_20423 = c[0]; 
return ({ Value t32718 = ({ const Value t32716 = d_20423; invoke(t32716, NM(1389), SITE(21196), nullptr, uint32_t(0)); }); add(t32718, Value((num(({ const Value t32717 = d_20423; invoke(t32717, NM(1390), SITE(21197), nullptr, uint32_t(0)); })) / 60.0))); });
}
// starSide 78752
Value f2063(Value p_20562, Value s2_20563) { Globals& G = *now_; if (missing(s2_20563)) s2_20563 = Value(object()); 
Value hot3_20564 = ({ const Value t33093 = get(s2_20563, NM(585), SITE(21368)); truthy(t33093) ? t33093 : Value(0.0); });
(void)({ const Value t33094 = p_20562; ({ const Value t33095[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1884), G.INK5_2492, Value(0.06)}; invoke(t33094, NM(61), SITE(21369), t33095, uint32_t(7)); }); });
(void)({ const Value t33096 = p_20562; ({ const Value t33097[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1841), G.INK5_2492, Value(0.02)}; invoke(t33096, NM(61), SITE(21370), t33097, uint32_t(7)); }); });
(void)({ const Value t33098 = p_20562; ({ const Value t33099[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1875), Value(0.075)}; invoke(t33098, NM(496), SITE(21371), t33099, uint32_t(3)); }); });
for (Walk t33100(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t33100.next();) { Value a2_20579 = t33100.now();
if ((less(a2_20579, Value(8.0), 0) || equal(a2_20579, Value(8.0)))) {
(void)f2064(((num(a2_20579) * num(G.TAU30_2491)) / 9.0), p_20562, hot3_20564, s2_20563);
}
}
for (Walk t33101(listed({Value(4.0), Value(3.0)})); t33101.next();) { Value a2_20580 = t33101.now();
(void)f2064(((num(a2_20580) * num(G.TAU30_2491)) / 9.0), p_20562, hot3_20564, s2_20563);
}
for (Walk t33102(listed({Value(2.0)})); t33102.next();) { Value a2_20581 = t33102.now();
(void)f2064(((num(a2_20581) * num(G.TAU30_2491)) / 9.0), p_20562, hot3_20564, s2_20563);
}
(void)({ const Value t33103 = p_20562; ({ const Value t33104[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t33105 = p_20562; ({ const Value t33106[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1868)}), listed({Value(0.6), TX(1862)}), listed({Value(1.0), TX(1831)})}; invoke(t33105, NM(127), SITE(21372), t33106, uint32_t(7)); }); })}; invoke(t33103, NM(124), SITE(21373), t33104, uint32_t(2)); }); });
(void)({ const Value t33107 = p_20562; ({ const Value t33108[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2492, Value(0.006)}; invoke(t33107, NM(117), SITE(21374), t33108, uint32_t(3)); }); });
(void)({ const Value t33109 = p_20562; ({ const Value t33110[] = {Value(0.46), Value(0.0), Value(function(w2066, "", 1, {}, 2)), Value((-0.12))}; invoke(t33109, NM(638), SITE(21375), t33110, uint32_t(4)); }); });
if (!equal(get(s2_20563, NM(1399), SITE(21376)), Value(0.0))) {
{
(void)({ const Value t33111 = p_20562; ({ const Value t33112[] = {Value((-0.02)), Value((-0.54)), Value(function(w2067, "", 1, {hot3_20564}, 2))}; invoke(t33111, NM(638), SITE(21377), t33112, uint32_t(3)); }); });
if (less(hot3_20564, Value(0.5), 0)) {
(void)({ const Value t33113 = p_20562; ({ const Value t33114[] = {Value(0.1), Value((-0.4)), Value(function(w2068, "", 1, {}, 2)), Value((-0.75))}; invoke(t33113, NM(638), SITE(21378), t33114, uint32_t(4)); }); });
} else {
(void)({ const Value t33115 = p_20562; ({ const Value t33116[] = {Value(0.1), Value((-0.4)), Value(function(w2069, "", 1, {}, 2)), Value(0.0)}; invoke(t33115, NM(638), SITE(21379), t33116, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2063(const Call& c) { (void)c;  return Value(f2063(c[0], c[1])); }
// bare6 79564
Value f2119(Value p_20996, Value x_20997, Value y_20998, Value k_20999, double d_21000, double g_21001, Value c2_20909) { 
double w_21002 = (((0.8 + (1.7 * num(get(p_20996, NM(580), SITE(21776))))) * num(k_20999)) * g_21001); double h4_21003 = (w_21002 * 0.2);
(void)({ const Value t33923 = c2_20909; ({ const Value t33924[] = {Value((num(x_20997) - w_21002)), add(y_20998, Value(d_21000))}; invoke(t33923, NM(326), SITE(21777), t33924, uint32_t(2)); }); });
(void)({ const Value t33925 = c2_20909; ({ const Value t33926[] = {Value((num(x_20997) - (w_21002 * 0.5))), Value((num(add(y_20998, Value(d_21000))) - h4_21003))}; invoke(t33925, NM(276), SITE(21778), t33926, uint32_t(2)); }); });
(void)({ const Value t33927 = c2_20909; ({ const Value t33928[] = {add(x_20997, Value((w_21002 * 0.2))), Value((num(add(y_20998, Value(d_21000))) - (h4_21003 * 0.8)))}; invoke(t33927, NM(276), SITE(21779), t33928, uint32_t(2)); }); });
(void)({ const Value t33929 = c2_20909; ({ const Value t33930[] = {add(x_20997, Value((w_21002 * 0.95))), Value((num(add(y_20998, Value(d_21000))) - (h4_21003 * 0.1)))}; invoke(t33929, NM(276), SITE(21780), t33930, uint32_t(2)); }); });
(void)({ const Value t33931 = c2_20909; ({ const Value t33932[] = {add(x_20997, Value((w_21002 * 0.5))), add(add(y_20998, Value(d_21000)), Value((h4_21003 * 0.8)))}; invoke(t33931, NM(276), SITE(21781), t33932, uint32_t(2)); }); });
(void)({ const Value t33933 = c2_20909; ({ const Value t33934[] = {Value((num(x_20997) - (w_21002 * 0.35))), add(add(y_20998, Value(d_21000)), Value(h4_21003))}; invoke(t33933, NM(276), SITE(21782), t33934, uint32_t(2)); }); });
(void)({ const Value t33935 = c2_20909; invoke(t33935, NM(277), SITE(21783), nullptr, uint32_t(0)); });
return undefined;
}
// function 83869
Value w2370(const Call& c) { (void)c;   const Value p__23194 = c.fn->held_()[0];  Value q2_23195 = c[0]; 
return Value(({ Value t38946 = element(p__23194, 0.0); f2314(q2_23195, t38946, element(p__23194, 1.0)); }));
}
// mat5 84543
Value f2435(Value q2_23656, Value a2_23657, Box* tone3_22259, Value i_23637, Box* L5_22216, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; if (missing(a2_23657)) a2_23657 = Value(1.0); 
return ({ const Value t40582[] = {({ const Value t40583[] = {({ Value t40586 = get(i_23637, NM(522), SITE(25755)); f2611(t40586, ({ const Value t40584 = L5_22216->v; ({ const Value t40585[] = {q2_23656}; invoke(t40584, NM(193), SITE(25756), t40585, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); }), get(L5_22216->v, NM(104), SITE(25757)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25758))))))}; call(G.mixc3_2577, undefined, t40583, uint32_t(3)); }), a2_23657}; call(G.css2_2576, undefined, t40582, uint32_t(2)); });
}
Value w2435(const Call& c) { (void)c; Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23637 = c.fn->held_()[1]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22161 = c.fn->held_()[5]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2435(c[0], c[1], tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); }
// flush2 85669
Value f2490(Box* l_24086, Box* c2_22158, Box* PX_22194, Box* PY_22195, Value world_22160, Value low9_24085, Value up6_24084, double m3_24080, Value z_24078, Box* L5_22216, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
if (less(lengthOf(l_24086->v, SITE(26284)), Value(2.0), 1)) {
{
(void)({ const Value t41467 = c2_22158->v; invoke(t41467, NM(119), SITE(26285), nullptr, uint32_t(0)); });
for (Walk t41468(l_24086->v); t41468.next();) { const Value t41469 = listOf(t41468.now()); Value X_24096 = element(t41469, 0.0); Value h5_24097 = element(t41469, 1.0);
(void)({ const Value t41470 = c2_22158->v; ({ const Value t41471[] = {f2590(X_24096, f2484(X_24096, world_22160), carX_22189, s2_22181, f3_22179, dz_22171), Value(({ Value t41474 = add(({ const Value t41472 = world_22160; ({ const Value t41473[] = {X_24096}; invoke(t41472, NM(42), SITE(26286), t41473, uint32_t(1)); }); }), h5_24097); f2591(t41474, f2484(X_24096, world_22160), yh_22191, H0_22188, f3_22179, dz_22171); }))}; invoke(t41470, NM(276), SITE(26287), t41471, uint32_t(2)); }); });
}
{ double i_24098 = (num(lengthOf(l_24086->v, SITE(26288))) - 1.0);
for (; (i_24098 >= 0.0); (i_24098 = (i_24098 - 1.0))) {
(void)({ const Value t41476 = c2_22158->v; ({ const Value t41477[] = {({ Value t41480 = element(({ Value t41478 = l_24086->v; element(t41478, i_24098); }), 0.0); f2590(t41480, f2484(element(({ Value t41479 = l_24086->v; element(t41479, i_24098); }), 0.0), world_22160), carX_22189, s2_22181, f3_22179, dz_22171); }), Value(({ Value t41485 = ({ const Value t41481 = world_22160; ({ const Value t41482[] = {element(({ Value t41483 = l_24086->v; element(t41483, i_24098); }), 0.0)}; invoke(t41481, NM(42), SITE(26289), t41482, uint32_t(1)); }); }); f2591(t41485, f2484(element(({ Value t41484 = l_24086->v; element(t41484, i_24098); }), 0.0), world_22160), yh_22191, H0_22188, f3_22179, dz_22171); }))}; invoke(t41476, NM(276), SITE(26290), t41477, uint32_t(2)); }); });
} }
(void)({ const Value t41486 = c2_22158->v; invoke(t41486, NM(277), SITE(26291), nullptr, uint32_t(0)); });
(void)({ Value t41489 = c2_22158->v; ({ const Value t41488 = ({ const Value t41487[] = {low9_24085}; call(G.css2_2576, undefined, t41487, uint32_t(1)); }); set(t41489, NM(27), t41488, SITE(26292)); t41488; }); });
(void)({ const Value t41490 = c2_22158->v; invoke(t41490, NM(204), SITE(26293), nullptr, uint32_t(0)); });
(void)({ const Value t41491 = c2_22158->v; invoke(t41491, NM(119), SITE(26294), nullptr, uint32_t(0)); });
for (Walk t41492(l_24086->v); t41492.next();) { const Value t41493 = listOf(t41492.now()); Value X_24099 = element(t41493, 0.0); Value h5_24100 = element(t41493, 1.0);
(void)({ const Value t41494 = c2_22158->v; ({ const Value t41495[] = {f2590(X_24099, f2484(X_24099, world_22160), carX_22189, s2_22181, f3_22179, dz_22171), Value(({ Value t41498 = add(({ const Value t41496 = world_22160; ({ const Value t41497[] = {X_24099}; invoke(t41496, NM(42), SITE(26295), t41497, uint32_t(1)); }); }), h5_24100); f2591(t41498, f2484(X_24099, world_22160), yh_22191, H0_22188, f3_22179, dz_22171); }))}; invoke(t41494, NM(276), SITE(26296), t41495, uint32_t(2)); }); });
}
(void)({ Value t41501 = c2_22158->v; ({ const Value t41500 = ({ const Value t41499[] = {up6_24084}; call(G.css2_2576, undefined, t41499, uint32_t(1)); }); set(t41501, NM(289), t41500, SITE(26297)); t41500; }); });
(void)({ const double t41502 = Jmax(1.6, (0.16 * m3_24080)); set(c2_22158->v, NM(290), Value(t41502), SITE(26298)); t41502; });
(void)({ const Value t41503 = c2_22158->v; invoke(t41503, NM(291), SITE(26299), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41504 = l_24086->v; ({ const Value t41505[] = {Value(function(w2491, "", 1, {}, 2))}; invoke(t41504, NM(73), SITE(26300), t41505, uint32_t(1)); }); }))) {
{
(void)({ const Value t41506 = c2_22158->v; invoke(t41506, NM(119), SITE(26301), nullptr, uint32_t(0)); });
for (Walk t41507(listed({Value(0.3), Value(0.55), Value(0.8)})); t41507.next();) { Value e_24102 = t41507.now();
{
bool pen7_24103 = false;
for (Walk t41508(l_24086->v); t41508.next();) { const Value t41509 = listOf(t41508.now()); Value X_24104 = element(t41509, 0.0); Value h5_24105 = element(t41509, 1.0);
{
if (less(h5_24105, Value(0.9), 0)) {
{
(void)(pen7_24103 = false);
continue;
}
}
Value x_24106 = f2590(X_24104, z_24078, carX_22189, s2_22181, f3_22179, dz_22171); double y_24107 = f2591(({ Value t41515 = ({ Value t41512 = ({ const Value t41510 = world_22160; ({ const Value t41511[] = {X_24104}; invoke(t41510, NM(42), SITE(26302), t41511, uint32_t(1)); }); }); add(t41512, Value((num(h5_24105) * num(e_24102)))); }); add(t41515, Value((0.05 * num(({ const Value t41513[] = {get(world_22160, NM(516), SITE(26303)), Value(834.0), Value(({ double t41514 = (num(X_24104) / 9.0); (t41514 + (num(e_24102) * 9.0)); }))}; call(G.noise_269, undefined, t41513, uint32_t(3)); }))))); }), z_24078, yh_22191, H0_22188, f3_22179, dz_22171);
if (pen7_24103) { (void)({ const Value t41516 = c2_22158->v; ({ const Value t41517[] = {x_24106, Value(y_24107)}; invoke(t41516, NM(276), SITE(26304), t41517, uint32_t(2)); }); });
 } else { (void)({ const Value t41518 = c2_22158->v; ({ const Value t41519[] = {x_24106, Value(y_24107)}; invoke(t41518, NM(326), SITE(26305), t41519, uint32_t(2)); }); });
 }
(void)(pen7_24103 = true);
}
}
}
}
(void)({ Value t41523 = c2_22158->v; ({ const Value t41522 = ({ const Value t41520[] = {({ const Value t41521[] = {low9_24085, get(L5_22216->v, NM(104), SITE(26306)), Value(0.35)}; call(G.mixc3_2577, undefined, t41521, uint32_t(3)); }), Value(0.5)}; call(G.css2_2576, undefined, t41520, uint32_t(2)); }); set(t41523, NM(289), t41522, SITE(26307)); t41522; }); });
(void)({ const double t41524 = 0.7; set(c2_22158->v, NM(290), Value(t41524), SITE(26308)); t41524; });
(void)({ const Value t41525 = c2_22158->v; invoke(t41525, NM(291), SITE(26309), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_24086->v = Value(array()));
return undefined;
}
// cutOf 85846
Value f2513(Value t_24201, Box* X0_22294, Box* X1_22295, Box* PX_22194, Box* PY_22195, Value world_22160, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double TZ2_24202 = 29.0; Value a2_24203 = get(t_24201, NM(103), SITE(26425)); Value b_24204 = get(t_24201, NM(101), SITE(26426)); double xa_24205 = Jmax(num(X0_22294->v), (num(a2_24203) - 8.0)); double xb_24206 = Jmin(num(X1_22295->v), num(add(b_24204, Value(8.0))));
if ((xb_24206 <= xa_24205)) {
return null;
}
double n3_24207 = Jmax(2.0, std::ceil(((xb_24206 - xa_24205) / 2.5))); Value top3_24208 = Value(array());
{ double i_24209 = 0.0;
for (; (i_24209 <= n3_24207); (i_24209 = (i_24209 + 1.0))) {
{
double X_24210 = (xa_24205 + (((xb_24206 - xa_24205) * i_24209) / n3_24207)); double q2_24211 = (less(Value(X_24210), a2_24203, 0) ? ((X_24210 - num(a2_24203)) + 8.0) : (less(Value(X_24210), b_24204, 1) ? (num(add(b_24204, Value(8.0))) - X_24210) : 0.0));
(void)({ const Value t41748 = top3_24208; ({ const Value t41749[] = {listed({f2590(Value(X_24210), Value(TZ2_24202), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(({ Value t41755 = ({ const Value t41750 = world_22160; ({ const Value t41751[] = {Value(X_24210)}; invoke(t41750, NM(42), SITE(26427), t41751, uint32_t(1)); }); }); add(t41755, Value(((less(Value(X_24210), a2_24203, 0) || less(Value(X_24210), b_24204, 1)) ? (q2_24211 * 0.95) : ({ double t41754 = (8.0 + (({ double t41752 = (X_24210 - num(a2_24203)); Jmin(t41752, (num(b_24204) - X_24210)); }) * 1.15)); (t41754 + (2.2 * num(({ const Value t41753[] = {get(world_22160, NM(516), SITE(26428)), Value(670.0), Value((X_24210 / 9.0))}; call(G.noise_269, undefined, t41753, uint32_t(3)); })))); })))); }), Value(TZ2_24202), yh_22191, H0_22188, f3_22179, dz_22171))})}; invoke(t41748, NM(2), SITE(26429), t41749, uint32_t(1)); }); });
}
} }
return top3_24208;
}
// shadow3 86258
Value f2540(Value x_24420, double y_24421, double W9_24422, Value z_24423, Value dir_24424, Box* f3_22179, Box* dz_22171, Value world_22160, Box* L5_22216, Box* bore2_22223, Box* SOFT11_22219, Box* onGround_22222, Box* s2_22181, Box* carX_22189, Box* PX_22194, Box* PY_22195, Box* c2_22158, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; if (missing(dir_24424)) dir_24424 = Value(1.0); 
double m3_24425 = (num(f3_22179->v) / num(add(z_24423, dz_22171->v))); double bareAir_24426 = (truthy(get(get(world_22160, NM(104), SITE(26806)), NM(1074), SITE(26807))) ? 1.0 : 0.0); double sun_24427 = ({ double t42362 = ({ Value t42360 = get(L5_22216->v, NM(513), SITE(26808)); (num(t42360) * (1.0 - num(bore2_22223->v))); }); (t42362 * (truthy(bareAir_24426) ? 0.8 : ({ double t42361 = (0.3 + (0.1 * num(get(L5_22216->v, NM(501), SITE(26809))))); (t42361 * (1.0 - (0.3 * num(get(L5_22216->v, NM(1447), SITE(26810)))))); }))); });
if ((sun_24427 > 0.01)) {
{
Value D__24428 = ({ const Value t42363 = f856(get(L5_22216->v, NM(234), SITE(26811)), Value(6.0)); set(G.drawRoad_7638, NM(1586), t42363, SITE(26812)); t42363; }); double high4_24429 = (((W9_24422 / m3_24425) > 7.0) ? 3.4 : 1.3); double half6_24430 = (num(get(SOFT11_22219->v, NM(452), SITE(26813))) * 0.5); Value cells4_24431 = ({ const Value t42364[] = {Value(({ double t42367 = (truthy(get(get(world_22160, NM(104), SITE(26814)), NM(1074), SITE(26815))) ? 1.0 : 4.0); Jmax(t42367, (num(({ Value t42366 = get(SOFT11_22219->v, NM(191), SITE(26816)); add(t42366, Value(({ double t42365 = (num(get(SOFT11_22219->v, NM(452), SITE(26817))) * high4_24429); (t42365 * Jhypot(1.0, num(get(D__24428, NM(117), SITE(26818))))); }))); })) * m3_24425)); }))}; call(G.rings_1585, undefined, t42364, uint32_t(1)); });
for (Walk t42368(cells4_24431); t42368.next();) { Value e_24432 = t42368.now();
{
Value p_24433 = f862(({ const Value t42372 = ({ Value t42369 = add(s2_22181->v, Value(((num(x_24420) - num(carX_22189->v)) / m3_24425))); double t42370 = (7.0 - num(dz_22171->v)); double t42371 = (num(e_24432) * half6_24430); f866(D__24428, onGround_22222->v, t42369, z_24423, (W9_24422 / m3_24425), dir_24424, t42370, t42371, (num(e_24432) * num(get(SOFT11_22219->v, NM(191), SITE(26819))))); }); ({ const Value t42373[] = {Value(function(w2541, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t42372, NM(16), SITE(26820), t42373, uint32_t(1)); }); })); double dy_24434 = (num(({ const Value t42374 = p_24433; ({ const Value t42375[] = {Value(function(w2542, "", 2, {}, 2)), Value(y_24421)}; invoke(t42374, NM(132), SITE(26821), t42375, uint32_t(2)); }); })) - y_24421); Value A4_24435 = ({ const Value t42376[] = {Value(({ double t42380 = (sun_24427 * num(({ const Value t42377[] = {Value(0.6), Value(1.0), Value(({ Value t42379 = get(D__24428, NM(117), SITE(26822)); (num(t42379) / num(({ const Value t42378 = get(get(L5_22216->v, NM(234), SITE(26823)), NM(85), SITE(26824)); truthy(t42378) ? t42378 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42377, uint32_t(3)); }))); (t42380 * num(get(SOFT11_22219->v, NM(36), SITE(26825)))); })), lengthOf(cells4_24431, SITE(26826))}; call(G.each_1586, undefined, t42376, uint32_t(2)); }); Value long5_24436 = ({ const Value t42381[] = {Value(dy_24434), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42381, uint32_t(3)); }); Value col_24437 = ({ const Value t42382[] = {G.BLACK8_2656, get(L5_22216->v, NM(104), SITE(26827)), Value((0.35 * num(long5_24436)))}; call(G.mixc3_2577, undefined, t42382, uint32_t(3)); });
if (less(long5_24436, Value(0.0), 1)) {
{
Value g_24441 = ({ const Value t42383 = c2_22158->v; ({ const Value t42384[] = {Value(0.0), Value(y_24421), Value(0.0), Value((y_24421 + dy_24434))}; invoke(t42383, NM(301), SITE(26828), t42384, uint32_t(4)); }); });
(void)({ const Value t42385 = g_24441; ({ const Value t42386[] = {Value(0.0), ({ const Value t42387[] = {col_24437, A4_24435}; call(G.css2_2576, undefined, t42387, uint32_t(2)); })}; invoke(t42385, NM(45), SITE(26829), t42386, uint32_t(2)); }); });
(void)({ const Value t42388 = g_24441; ({ const Value t42389[] = {Value(0.55), ({ const Value t42390[] = {col_24437, Value((num(A4_24435) * (1.0 - (0.35 * num(long5_24436)))))}; call(G.css2_2576, undefined, t42390, uint32_t(2)); })}; invoke(t42388, NM(45), SITE(26830), t42389, uint32_t(2)); }); });
(void)({ const Value t42391 = g_24441; ({ const Value t42392[] = {Value(1.0), ({ const Value t42393[] = {col_24437, Value((num(A4_24435) * (1.0 - (0.8 * num(long5_24436)))))}; call(G.css2_2576, undefined, t42393, uint32_t(2)); })}; invoke(t42391, NM(45), SITE(26831), t42392, uint32_t(2)); }); });
(void)({ const Value t42394 = g_24441; set(c2_22158->v, NM(27), t42394, SITE(26832)); t42394; });
}
} else {
(void)({ Value t42397 = c2_22158->v; ({ const Value t42396 = ({ const Value t42395[] = {G.BLACK8_2656, A4_24435}; call(G.css2_2576, undefined, t42395, uint32_t(2)); }); set(t42397, NM(27), t42396, SITE(26833)); t42396; }); });
}
(void)({ const Value t42398 = c2_22158->v; invoke(t42398, NM(119), SITE(26834), nullptr, uint32_t(0)); });
(void)({ const Value t42399 = p_24433; ({ const Value t42400[] = {Value(function(w2543, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; invoke(t42399, NM(21), SITE(26835), t42400, uint32_t(1)); }); });
(void)({ const Value t42401 = c2_22158->v; invoke(t42401, NM(277), SITE(26836), nullptr, uint32_t(0)); });
(void)({ const Value t42402 = c2_22158->v; invoke(t42402, NM(204), SITE(26837), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42406 = c2_22158->v; ({ const Value t42405 = ({ const Value t42403[] = {G.BLACK8_2656, ({ const Value t42404[] = {Value((0.3 + (0.16 * num(get(L5_22216->v, NM(501), SITE(26838)))))), Value(6.0)}; call(G.each_1586, undefined, t42404, uint32_t(2)); })}; call(G.css2_2576, undefined, t42403, uint32_t(2)); }); set(t42406, NM(27), t42405, SITE(26839)); t42405; }); });
{ double e_24444 = 0.0;
for (; (e_24444 < 6.0); (e_24444 = (e_24444 + 1.0))) {
{
double k2_24445 = ({ double t42408 = ((e_24444 - 2.5) / 2.5); (t42408 * (1.0 - ((0.85 * bareAir_24426) * num(get(L5_22216->v, NM(513), SITE(26840)))))); });
(void)({ const Value t42409 = c2_22158->v; invoke(t42409, NM(119), SITE(26841), nullptr, uint32_t(0)); });
(void)({ const Value t42410 = c2_22158->v; ({ const Value t42411[] = {add(x_24420, Value((W9_24422 * 0.02))), Value((y_24421 + 1.0)), Value((W9_24422 * (0.49 + (0.055 * k2_24445)))), Value(((Jmax(1.6, (m3_24425 * 0.2)) * (1.0 + (0.75 * k2_24445))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2639)}; invoke(t42410, NM(324), SITE(26842), t42411, uint32_t(7)); }); });
(void)({ const Value t42412 = c2_22158->v; invoke(t42412, NM(204), SITE(26843), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// headlamp 86384
Value f2560(Value x_24524, Value y_24525, Value m3_24526, Value dir_24527, Value a2_24528, Value reach9_24529, Value z_24530, Value X_24531, Value H7_24532, Value world_22160, Box* PY_22195, Box* yh_22191, Box* H0_22188, Box* f3_22179, Box* dz_22171, Box* c2_22158) { if (missing(H7_24532)) H7_24532 = get(world_22160, NM(42), SITE(27015)); 
double y12_24533 = f2591(({ const Value t42640[] = {add(X_24531, Value((num(dir_24527) * num(reach9_24529))))}; call(H7_24532, undefined, t42640, uint32_t(1)); }), z_24530, yh_22191, H0_22188, f3_22179, dz_22171);
(void)({ double t42643 = (num(y_24525) - (0.6 * num(m3_24526))); double t42644 = (num(reach9_24529) * num(m3_24526)); double t42645 = (1.15 * num(m3_24526)); double t42646 = ({ double t42642 = ({ double t42641 = (y12_24533 - (0.5 * num(m3_24526))); (t42641 - (num(y_24525) - (0.6 * num(m3_24526)))); }); std::atan2(t42642, (num(reach9_24529) * num(m3_24526))); }); f2561(x_24524, t42643, dir_24527, t42644, t42645, t42646, (num(a2_24528) * 1.25), undefined, c2_22158); });
return undefined;
}
Value w2560(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2560(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22160, PY_22195, yh_22191, H0_22188, f3_22179, dz_22171, c2_22158)); }
// lampsOf 82754
Value f2637(Value t_24949, Value fn_24950, Box* near14_22310, Box* X0_22294, Box* X1_22295, Box* LIT6_22301, Box* L5_22216, Box* doy_22205, Value world_22160, Box* now4_22241, Box* RG_22172) { Globals& G = *now_; 
{ double N8_24951 = std::ceil((({ Value t43507 = ({ const Value t43506[] = {t_24949, near14_22310->v, Value(20.0)}; call(G.begins_998, undefined, t43506, uint32_t(3)); }); Jmax(num(t43507), ((num(X0_22294->v) - G.APART3_1839) - 9.0)); }) / 35.0));
for (; ({ double t43509 = (N8_24951 * 35.0); (t43509 < ({ double t43508 = (num(get(t_24949, NM(101), SITE(27466))) - 20.0); Jmin(t43508, num(add(add(X1_22295->v, Value(G.APART3_1839)), Value(9.0)))); })); }); (N8_24951 = (N8_24951 + 1.0))) {
{
Value l_24952 = f2296(t_24949, N8_24951, doy_22205, world_22160, now4_22241, RG_22172, near14_22310); double on14_24953 = (truthy(get(l_24952, NM(1291), SITE(27468))) ? 0.0 : (num(LIT6_22301->v) * num(({ const Value t43510[] = {L5_22216->v, get(l_24952, NM(516), SITE(27467))}; call(G.street_2615, undefined, t43510, uint32_t(2)); }))));
if ((on14_24953 > 0.01)) {
(void)({ const Value t43511[] = {l_24952, Value(on14_24953)}; call(fn_24950, undefined, t43511, uint32_t(2)); });
}
}
} }
return undefined;
}
// function 82840
Value w2642(const Call& c) { (void)c;   Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24970 = c[0]; 
return Value(((equal(get(i_24970, NM(83), SITE(27487)), TX(592)) && less(get(i_24970, NM(103), SITE(27488)), X1_22295->v, 0)) && less(get(i_24970, NM(101), SITE(27489)), X0_22294->v, 1)));
}
// dim15 89927
Value f2779(Value v_25659, Value K2_25647, Value L5_25654) { 
return ({ const Value t44614 = K2_25647; ({ const Value t44615[] = {({ const Value t44616 = K2_25647; ({ const Value t44617[] = {({ const Value t44618 = K2_25647; ({ const Value t44619[] = {({ const Value t44620 = L5_25654; ({ const Value t44621[] = {v_25659}; invoke(t44620, NM(193), SITE(28318), t44621, uint32_t(1)); }); }), get(L5_25654, NM(104), SITE(28319)), Value(0.1)}; invoke(t44618, NM(480), SITE(28320), t44619, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25654, NM(65), SITE(28321)))))}; invoke(t44616, NM(480), SITE(28322), t44617, uint32_t(3)); }); })}; invoke(t44614, NM(479), SITE(28323), t44615, uint32_t(1)); }); });
}
Value w2779(const Call& c) { (void)c; const Value K2_25647 = c.fn->held_()[0]; const Value L5_25654 = c.fn->held_()[1]; return Value(f2779(c[0], K2_25647, L5_25654)); }
// at19 90495
Value f2811(double e_25888, Value Y_25876, Value K2_25868, Value i0_25871, Value dx_25874, Value z_25870, Value n3_25869) { 
return ({ const Value t45086 = element(Y_25876, e_25888); !t45086.none() ? t45086 : ({ const Value t45082 = K2_25868; ({ const Value t45083[] = {element(({ const Value t45084 = get(K2_25868, NM(104), SITE(28621)); ({ const Value t45085[] = {Value((num(add(i0_25871, Value(e_25888))) * num(dx_25874))), z_25870, add(Value(700.0), n3_25869)}; invoke(t45084, NM(42), SITE(28622), t45085, uint32_t(3)); }); }), 0.0), z_25870}; invoke(t45082, NM(524), SITE(28623), t45083, uint32_t(2)); }); }); });
}
// function 91640
Value w2839(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26013 = c.fn->held_()[0]; const Value P15_26014 = c.fn->held_()[1]; const double a2_26065 = num(c.fn->held_()[2]); const double H7_26061 = num(c.fn->held_()[3]); const double i_26017 = num(c.fn->held_()[4]); const Value on14_26066 = c.fn->held_()[5];  Value q2_26068 = c[0]; Value e_26069 = c[1]; 
return ({ const Value t45566[] = {K2_26013, P15_26014, q2_26068, Value((a2_26065 + 0.57)), Value(((H7_26061 - 0.75) - (num(e_26069) * 0.9))), Value(0.86), ({ Value t45567 = G.NEON2_2844; element(t45567, element(G.COLS3_2879, (truthy(double(i32(i_26017) & i32(3.0))) ? double(i32((Jmod(i_26017, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_26066}; call(G.neonText_2850, undefined, t45566, uint32_t(8)); });
}
// function 92516
Value w2908(const Call& c) { (void)c;   const double w_26560 = num(c.fn->held_()[0]); const double h4_26559 = num(c.fn->held_()[1]);  Value K4_26563 = c[0]; Value P16_26564 = c[1]; 
return ({ const Value t46542 = P16_26564; ({ const Value t46543[] = {Value(7.0), Value(function(w2909, "", 1, {Value(w_26560), Value(h4_26559), K4_26563}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46542, NM(197), SITE(29458), t46543, uint32_t(4)); }); });
}
// hung2 100303
Value f3070(Value S44_27726, double x_27727, double y_27728, double w_27729, double n3_27730, Value cols3_27731, double h4_27732) { Globals& G = *now_; if (missing(h4_27732)) h4_27732 = 0.8; 
const Value t48980 = S44_27726; needObject(t48980); Value P15_27733 = get(t48980, NM(887), SITE(30931)); Value mat5_27734 = get(t48980, NM(484), SITE(30932)); Value K2_27735 = get(t48980, NM(1204), SITE(30933)); Value i_27736 = get(t48980, NM(532), SITE(30934));
{ double e_27737 = 0.0;
for (; (e_27737 < n3_27730); (e_27737 = (e_27737 + 1.0))) {
{
double a2_27738 = ((x_27727 - (w_27729 / 2.0)) + ((w_27729 * (e_27737 + 0.5)) / n3_27730)); double b_27739 = ((w_27729 / n3_27730) * 0.84); double s2_27740 = ({ double t48985 = (0.03 * std::sin(num(add(Value(({ double t48982 = (num(get(K2_27735, NM(507), SITE(30935))) * 1.4); (t48982 + e_27737); })), i_27736)))); (t48985 * num(({ const Value t48983[] = {Value((num(({ const Value t48984 = get(get(K2_27735, NM(504), SITE(30936)), NM(505), SITE(30937)); truthy(t48984) ? t48984 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t48983, uint32_t(3)); }))); }); double hh_27741 = (h4_27732 * (0.8 + (0.35 * num(({ const Value t48986[] = {i_27736, Value(e_27737), Value(7.0)}; call(G.hash_268, undefined, t48986, uint32_t(3)); })))));
(void)({ const Value t48987 = P15_27733; ({ const Value t48988[] = {listed({listed({Value((a2_27738 - (b_27739 / 2.0))), Value(y_27728)}), listed({Value(((a2_27738 - (b_27739 / 2.0)) + s2_27740)), Value((y_27728 - hh_27741))}), listed({Value(((a2_27738 + (b_27739 / 2.0)) + s2_27740)), Value((y_27728 - hh_27741))}), listed({Value((a2_27738 + (b_27739 / 2.0))), Value(y_27728)})}), ({ const Value t48989[] = {element(cols3_27731, ({ double t48990 = double(i32(num(add(Value((e_27737 * 3.0)), i_27736))) & i32(1023.0)); Jmod(t48990, num(lengthOf(cols3_27731, SITE(30938)))); }))}; call(mat5_27734, undefined, t48989, uint32_t(1)); })}; invoke(t48987, NM(487), SITE(30939), t48988, uint32_t(2)); }); });
}
} }
return undefined;
}
// hall5 100740
Value f3079(double a2_27810, double b_27811, double h4_27812, double n3_27813, Value P15_27785, Value K2_27784, Value L5_27792, Value r4_27786, bool big4_27798, Value mat5_27787, Value q22_27796, Value i_27788) { Globals& G = *now_; 
(void)({ const Value t49208 = P15_27785; ({ const Value t49209[] = {Value(a2_27810), Value(0.15), Value(b_27811), Value(h4_27812), ({ const Value t49210 = K2_27784; ({ const Value t49211[] = {({ const Value t49212 = K2_27784; ({ const Value t49213[] = {({ const Value t49214 = L5_27792; ({ const Value t49215[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49214, NM(193), SITE(31067), t49215, uint32_t(1)); }); }), G.WARM14_3156, Value(({ double t49220 = (0.72 * num(get(L5_27792, NM(65), SITE(31068)))); (t49220 * num(({ const Value t49216 = L5_27792; ({ const Value t49217[] = {({ const Value t49218[] = {Value((30.0 + n3_27813))}; call(r4_27786, undefined, t49218, uint32_t(1)); }), ({ const Value t49219[] = {Value((33.0 + n3_27813))}; call(r4_27786, undefined, t49219, uint32_t(1)); })}; invoke(t49216, NM(154), SITE(31069), t49217, uint32_t(2)); }); }))); }))}; invoke(t49212, NM(480), SITE(31070), t49213, uint32_t(3)); }); })}; invoke(t49210, NM(479), SITE(31071), t49211, uint32_t(1)); }); })}; invoke(t49208, NM(488), SITE(31072), t49209, uint32_t(5)); }); });
if (big4_27798) {
{
(void)({ const Value t49221 = P15_27785; ({ const Value t49222[] = {Value(a2_27810), Value(0.15), Value((b_27811 * 0.16)), Value(h4_27812), ({ const Value t49223[] = {({ const Value t49224 = q22_27796; ({ const Value t49225[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t49224, NM(16), SITE(31073), t49225, uint32_t(1)); }); })}; call(mat5_27787, undefined, t49223, uint32_t(1)); })}; invoke(t49221, NM(488), SITE(31074), t49222, uint32_t(5)); }); });
(void)({ const Value t49226 = P15_27785; ({ const Value t49227[] = {Value((a2_27810 + (b_27811 * 0.84))), Value(0.15), Value((b_27811 * 0.16)), Value(h4_27812), ({ const Value t49228[] = {({ const Value t49229 = q22_27796; ({ const Value t49230[] = {Value(function(w3081, "", 1, {}, 2))}; invoke(t49229, NM(16), SITE(31075), t49230, uint32_t(1)); }); })}; call(mat5_27787, undefined, t49228, uint32_t(1)); })}; invoke(t49226, NM(488), SITE(31076), t49227, uint32_t(5)); }); });
{ double e_27816 = 0.0;
for (; (e_27816 < 3.0); (e_27816 = (e_27816 + 1.0))) {
(void)({ const Value t49232 = P15_27785; ({ const Value t49233[] = {Value((a2_27810 + (b_27811 * (0.24 + (0.2 * e_27816))))), Value(0.2), Value((b_27811 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49234[] = {i_27788, Value(e_27816), Value(n3_27813)}; call(G.hash_268, undefined, t49234, uint32_t(3)); }))))), ({ const Value t49235[] = {({ Value t49236 = G.CLOTHS_3160; element(t49236, Jmod(double(i32(num(add(Value(((e_27816 * 3.0) + n3_27813)), i_27788))) & i32(1023.0)), 10.0)); })}; call(mat5_27787, undefined, t49235, uint32_t(1)); }), Value(false)}; invoke(t49232, NM(488), SITE(31077), t49233, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// wall2 101669
Value f3128(Value K2_28181, Value z_28182, Value i0_28183, Value N8_28184, Value x02_28185, Value dx_28186, Value SP_28187, Value Y_28188) { Globals& G = *now_; 
const Value t49936 = K2_28181; needObject(t49936); Value c2_28189 = get(t49936, NM(186), SITE(31500)); Value L5_28190 = get(t49936, NM(207), SITE(31501)); Value css12_28191 = get(t49936, NM(479), SITE(31502)); Value mixc18_28192 = get(t49936, NM(480), SITE(31503)); Value tone3_28193 = get(t49936, NM(372), SITE(31504)); Value world_28194 = get(t49936, NM(515), SITE(31505)); Value sd_28195 = add(get(world_28194, NM(516), SITE(31506)), z_28182); double m3_28196 = ({ Value t49937 = get(K2_28181, NM(116), SITE(31507)); (num(t49937) / num(add(z_28182, get(K2_28181, NM(517), SITE(31508))))); }); bool deepRow_28197 = less(z_28182, Value(100.0), 1); double G23_28198 = (deepRow_28197 ? 7.5 : (less(z_28182, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28199 = (deepRow_28197 ? listed({Value(9.0), Value(8.5)}) : (less(z_28182, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28200 = Value(array()); Value share9_28201 = ({ const Value t49939 = get(K2_28181, NM(104), SITE(31511)); Value t49938 = get(t49939, NM(1689), SITE(31509)); if (!truthy(t49938)) { t49938 = construct(global(NM(653), SITE(31512)), nullptr, uint32_t(0)); set(t49939, NM(1689), t49938, SITE(31510)); } t49938; }); Value block8_28202 = ({ const Value t49942 = ({ const Value t49940 = get(K2_28181, NM(450), SITE(31513)); ({ const Value t49941[] = {Value(function(w3129, "", 1, {z_28182}, 2))}; invoke(t49940, NM(70), SITE(31514), t49941, uint32_t(1)); }); }); ({ const Value t49943[] = {Value(function(w3130, "", 1, {}, 2))}; invoke(t49942, NM(16), SITE(31515), t49943, uint32_t(1)); }); });
{ double k_28211 = (std::floor(((num(i0_28183) * num(dx_28186)) / G23_28198)) - 1.0);
for (; ({ double t49945 = k_28211; (t49945 <= (std::ceil(((num(add(i0_28183, N8_28184)) * num(dx_28186)) / G23_28198)) + 1.0)); }); (k_28211 = (k_28211 + 1.0))) {
{
double X_28212 = (k_28211 * G23_28198); Value key7_28213 = add(add(Value(k_28211), TX(115)), z_28182);
Value h4_28214 = ({ const Value t49946 = share9_28201; ({ const Value t49947[] = {key7_28213}; invoke(t49946, NM(75), SITE(31516), t49947, uint32_t(1)); }); });
if (({ Value t49948 = h4_28214; equal(t49948, ({ 0.0; undefined; })); })) {
{
Value a2_28215 = ({ const Value t49949 = world_28194; ({ const Value t49950[] = {Value(X_28212), Value(function(w3131, "", 1, {}, 2))}; invoke(t49949, NM(267), SITE(31517), t49950, uint32_t(2)); }); }); double g2_28216 = ({ double t49953 = (num(({ const Value t49951[] = {sd_28195, Value(1940.0), Value((X_28212 / 150.0))}; call(G.noise_269, undefined, t49951, uint32_t(3)); })) * 0.9); (t49953 + (num(({ const Value t49952[] = {sd_28195, Value(1941.0), Value((X_28212 / 47.0))}; call(G.noise_269, undefined, t49952, uint32_t(3)); })) * 0.4)); });
(void)(h4_28214 = Value((less(a2_28215, Value(0.05), 0) ? 0.0 : ({ double t49967 = ({ double t49963 = ({ Value t49958 = ({ const Value t49954[] = {Value(g2_28216), Value((0.62 - (1.25 * num(a2_28215)))), Value((0.95 - (1.25 * num(a2_28215))))}; call(G.ease_267, undefined, t49954, uint32_t(3)); }); (num(t49958) * num(({ const Value t49955[] = {({ const Value t49956 = get(K2_28181, NM(104), SITE(31518)); ({ const Value t49957[] = {Value(X_28212), z_28182}; invoke(t49956, NM(137), SITE(31519), t49957, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49955, uint32_t(1)); }))); }); (t49963 * ((less(({ const Value t49959 = get(K2_28181, NM(104), SITE(31520)); ({ const Value t49960[] = {Value(X_28212), z_28182}; invoke(t49959, NM(531), SITE(31521), t49960, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49961 = get(K2_28181, NM(104), SITE(31522)); ({ const Value t49962[] = {Value(X_28212), z_28182}; invoke(t49961, NM(81), SITE(31523), t49962, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49967 * num(({ Value t49966 = element(tall2_28199, 0.0); add(t49966, Value(({ Value t49965 = element(tall2_28199, 1.0); (num(t49965) * num(({ const Value t49964[] = {sd_28195, Value(1942.0), Value(k_28211)}; call(G.hash_268, undefined, t49964, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28201, NM(111), SITE(31524)), Value(4000.0), 1)) {
(void)({ const Value t49968 = share9_28201; invoke(t49968, NM(478), SITE(31525), nullptr, uint32_t(0)); });
}
(void)({ const Value t49969 = share9_28201; ({ const Value t49970[] = {key7_28213, h4_28214}; invoke(t49969, NM(76), SITE(31526), t49970, uint32_t(2)); }); });
}
}
for (Walk t49971(block8_28202); t49971.next();) { const Value t49972 = listOf(t49971.now()); Value p_28218 = element(t49972, 0.0); Value q2_28219 = element(t49972, 1.0);
{
double e_28220 = ({ double t49973 = (num(p_28218) - X_28212); Jmax(t49973, (X_28212 - num(q2_28219))); });
if ((e_28220 < 26.0)) {
(void)(h4_28214 = Value(({ Value t49975 = h4_28214; (num(t49975) * num(({ const Value t49974[] = {Value((e_28220 / 26.0))}; call(G.clamp4_264, undefined, t49974, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49976 = l_28200; ({ const Value t49977[] = {listed({({ const Value t49978 = K2_28181; ({ const Value t49979[] = {Value(X_28212), z_28182}; invoke(t49978, NM(523), SITE(31527), t49979, uint32_t(2)); }); }), element(Y_28188, ({ const Value t49980[] = {Value((Jround((X_28212 / num(dx_28186))) - num(i0_28183))), Value(0.0), Value((num(N8_28184) - 1.0))}; call(G.clamp4_264, undefined, t49980, uint32_t(3)); })), h4_28214, Value(k_28211)})}; invoke(t49976, NM(2), SITE(31528), t49977, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49981 = l_28200; ({ const Value t49982[] = {Value(function(w3132, "", 1, {tall2_28199}, 2))}; invoke(t49981, NM(73), SITE(31529), t49982, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28203 = (G23_28198 * m3_28196); Value leaf4_28204 = ({ const Value t49983[] = {({ const Value t49984[] = {z_28182, ({ const Value t49985 = L5_28190; ({ const Value t49986[] = {(deepRow_28197 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28182, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t49985, NM(193), SITE(31530), t49986, uint32_t(1)); }); })}; call(tone3_28193, undefined, t49984, uint32_t(2)); }), get(L5_28190, NM(104), SITE(31531)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28190, NM(502), SITE(31532)))))))}; call(mixc18_28192, undefined, t49983, uint32_t(3)); }); Value deep4_28205 = ({ const Value t49987[] = {leaf4_28204, ({ const Value t49988[] = {get(L5_28190, NM(104), SITE(31533)), G.BLACK12_3188, Value(0.3)}; call(mixc18_28192, undefined, t49988, uint32_t(3)); }), Value(0.48)}; call(mixc18_28192, undefined, t49987, uint32_t(3)); }); double ys_28206 = num(({ const Value t49989 = global(NM(14), SITE(31534)); ({ Arr* t49990 = array(1); spread(t49990, ({ const Value t49991 = l_28200; ({ const Value t49992[] = {Value(function(w3133, "", 1, {Value(m3_28196)}, 2))}; invoke(t49991, NM(16), SITE(31535), t49992, uint32_t(1)); }); })); const Value t49990r = invoke(t49989, NM(134), SITE(31536), t49990->a, uint32_t(t49990->n)); keep(t49990); t49990r; }); })); Value g_28207 = ({ const Value t49993 = c2_28189; ({ const Value t49994[] = {Value(0.0), Value(ys_28206), Value(0.0), ({ const Value t49995 = global(NM(14), SITE(31537)); ({ Arr* t49996 = array(1); spread(t49996, ({ const Value t49997 = l_28200; ({ const Value t49998[] = {Value(function(w3134, "", 1, {}, 2))}; invoke(t49997, NM(16), SITE(31538), t49998, uint32_t(1)); }); })); const Value t49996r = invoke(t49995, NM(130), SITE(31539), t49996->a, uint32_t(t49996->n)); keep(t49996); t49996r; }); })}; invoke(t49993, NM(301), SITE(31540), t49994, uint32_t(4)); }); });
(void)({ const Value t49999 = g_28207; ({ const Value t50000[] = {Value(0.0), ({ const Value t50001[] = {leaf4_28204}; call(css12_28191, undefined, t50001, uint32_t(1)); })}; invoke(t49999, NM(45), SITE(31541), t50000, uint32_t(2)); }); });
(void)({ const Value t50002 = g_28207; ({ const Value t50003[] = {Value(0.45), ({ const Value t50004[] = {({ const Value t50005[] = {leaf4_28204, deep4_28205, Value(0.4)}; call(mixc18_28192, undefined, t50005, uint32_t(3)); })}; call(css12_28191, undefined, t50004, uint32_t(1)); })}; invoke(t50002, NM(45), SITE(31542), t50003, uint32_t(2)); }); });
(void)({ const Value t50006 = g_28207; ({ const Value t50007[] = {Value(1.0), ({ const Value t50008[] = {deep4_28205}; call(css12_28191, undefined, t50008, uint32_t(1)); })}; invoke(t50006, NM(45), SITE(31543), t50007, uint32_t(2)); }); });

(void)({ const Value t50009 = c2_28189; invoke(t50009, NM(119), SITE(31544), nullptr, uint32_t(0)); });
for (Walk t50010(l_28200); t50010.next();) { const Value t50011 = listOf(t50010.now()); Value x_28225 = element(t50011, 0.0); Value y_28226 = element(t50011, 1.0); Value h4_28227 = element(t50011, 2.0); Value k_28228 = element(t50011, 3.0);
{
if (((less(h4_28227, Value((num(element(tall2_28199, 0.0)) * 0.5)), 0) || less(x_28225, Value((num(get(get(K2_28181, NM(488), SITE(31545)), NM(7), SITE(31546))) - (W9_28203 * 2.0))), 0)) || less(x_28225, add(get(K2_28181, NM(526), SITE(31547)), Value((W9_28203 * 2.0))), 1))) {
continue;
}
double b_28230 = (num(h4_28227) * m3_28196);
(void)({ const Value t50012 = c2_28189; ({ const Value t50013[] = {Value((num(x_28225) - (W9_28203 * 0.75))), add(y_28226, Value(2.0))}; invoke(t50012, NM(326), SITE(31548), t50013, uint32_t(2)); }); });
(void)({ const Value t50014 = c2_28189; ({ const Value t50015[] = {Value((num(x_28225) - (W9_28203 * 0.5))), Value((num(y_28226) - (b_28230 * 0.6)))}; invoke(t50014, NM(276), SITE(31549), t50015, uint32_t(2)); }); });
(void)({ const Value t50016 = c2_28189; ({ const Value t50017[] = {add(x_28225, Value((W9_28203 * 0.5))), Value((num(y_28226) - (b_28230 * 0.6)))}; invoke(t50016, NM(276), SITE(31550), t50017, uint32_t(2)); }); });
(void)({ const Value t50018 = c2_28189; ({ const Value t50019[] = {add(x_28225, Value((W9_28203 * 0.75))), add(y_28226, Value(2.0))}; invoke(t50018, NM(276), SITE(31551), t50019, uint32_t(2)); }); });
(void)({ const Value t50020 = c2_28189; invoke(t50020, NM(277), SITE(31552), nullptr, uint32_t(0)); });
{ double e_28232 = 0.0;
for (; (e_28232 < 3.0); (e_28232 = (e_28232 + 1.0))) {
{
double w_28233 = (W9_28203 * (0.42 + (0.4 * num(f3136(e_28232, sd_28195, k_28228))))); double v_28234 = (b_28230 * (0.16 + (0.12 * num(f3136((e_28232 + 3.0), sd_28195, k_28228))))); Value X_28235 = ({ Value t50022 = add(x_28225, Value((((e_28232 - 1.0) * W9_28203) * 0.42))); add(t50022, Value((((num(f3136((e_28232 + 6.0), sd_28195, k_28228)) - 0.5) * W9_28203) * 0.3))); }); double T6_28236 = (num(y_28226) - (b_28230 * ((e_28232 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3136((e_28232 + 9.0), sd_28195, k_28228)))))));
(void)({ const Value t50023 = c2_28189; ({ const Value t50024[] = {add(X_28235, Value(w_28233)), Value(T6_28236)}; invoke(t50023, NM(326), SITE(31553), t50024, uint32_t(2)); }); });
(void)({ const Value t50025 = c2_28189; ({ const Value t50026[] = {X_28235, Value(T6_28236), Value(w_28233), Value(v_28234), Value(0.0), Value(0.0), Value(G.TAU41_3185)}; invoke(t50025, NM(324), SITE(31554), t50026, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t50027 = g_28207; set(c2_28189, NM(27), t50027, SITE(31555)); t50027; });
(void)({ const Value t50028 = c2_28189; invoke(t50028, NM(204), SITE(31556), nullptr, uint32_t(0)); });
(void)({ const Value t50029 = c2_28189; invoke(t50029, NM(119), SITE(31557), nullptr, uint32_t(0)); });
for (Walk t50030(l_28200); t50030.next();) { Value q2_28237 = t50030.now();
{
if (((less(z_28182, Value(80.0), 0) || less(element(q2_28237, 2.0), Value(2.4), 0)) || !f3135(q2_28237, K2_28181, W9_28203))) {
continue;
}
{ Box* e_28238 = box(Value(0.0));
for (bool t50031 = false;; t50031 = true) { if (t50031) { e_28238 = box(e_28238->v); (e_28238->v = Value((num(e_28238->v) + 1.0)));
 } if (!less(e_28238->v, Value(2.0), 0)) break;
{

if (less(f3137(0.0, sd_28195, q2_28237, e_28238), Value(0.72), 1)) {
continue;
}
double w_28240 = (W9_28203 * (0.3 + (0.28 * num(f3137(1.0, sd_28195, q2_28237, e_28238))))); Value x_28241 = ({ Value t50032 = element(q2_28237, 0.0); add(t50032, Value(((num(f3137(2.0, sd_28195, q2_28237, e_28238)) - 0.5) * W9_28203))); }); double y_28242 = ({ Value t50034 = element(q2_28237, 1.0); (num(t50034) - ({ double t50033 = (num(element(q2_28237, 2.0)) * m3_28196); (t50033 * (0.24 + (0.42 * num(f3137(3.0, sd_28195, q2_28237, e_28238))))); })); });
(void)({ const Value t50035 = c2_28189; ({ const Value t50036[] = {Value((num(x_28241) - w_28240)), Value((y_28242 + (w_28240 * 0.4)))}; invoke(t50035, NM(326), SITE(31558), t50036, uint32_t(2)); }); });
(void)({ const Value t50037 = c2_28189; ({ const Value t50038[] = {Value((num(x_28241) - (w_28240 * 0.9))), Value((y_28242 - (w_28240 * 0.3))), Value((num(x_28241) - (w_28240 * 0.3))), Value((y_28242 - (w_28240 * 0.5))), add(x_28241, Value((w_28240 * 0.1))), Value((y_28242 - (w_28240 * 0.44)))}; invoke(t50037, NM(338), SITE(31559), t50038, uint32_t(6)); }); });
(void)({ const Value t50039 = c2_28189; ({ const Value t50040[] = {add(x_28241, Value((w_28240 * 0.6))), Value((y_28242 - (w_28240 * 0.4))), add(x_28241, Value(w_28240)), Value(y_28242), add(x_28241, Value(w_28240)), Value((y_28242 + (w_28240 * 0.3)))}; invoke(t50039, NM(338), SITE(31560), t50040, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t50045 = ({ const Value t50041[] = {({ const Value t50042[] = {leaf4_28204, ({ const Value t50043 = L5_28190; ({ const Value t50044[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t50043, NM(193), SITE(31561), t50044, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28192, undefined, t50042, uint32_t(3)); }), Value(((0.5 * num(get(L5_28190, NM(502), SITE(31562)))) + 0.08))}; call(css12_28191, undefined, t50041, uint32_t(2)); }); set(c2_28189, NM(289), t50045, SITE(31563)); t50045; });
(void)({ const double t50046 = 0.9; set(c2_28189, NM(290), Value(t50046), SITE(31564)); t50046; });
(void)({ const Value t50047 = c2_28189; invoke(t50047, NM(291), SITE(31565), nullptr, uint32_t(0)); });
if (!deepRow_28197) {
return undefined;
}
(void)({ const Value t50048 = c2_28189; invoke(t50048, NM(119), SITE(31566), nullptr, uint32_t(0)); });
for (Walk t50049(l_28200); t50049.next();) { Value q2_28244 = t50049.now();
{
if (((less(element(q2_28244, 2.0), Value(6.0), 0) || !f3135(q2_28244, K2_28181, W9_28203)) || less(({ const Value t50050[] = {sd_28195, Value(1947.0), element(q2_28244, 3.0)}; call(G.hash_268, undefined, t50050, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28245 = ({ Value t50052 = element(q2_28244, 0.0); add(t50052, Value(((num(({ const Value t50051[] = {sd_28195, Value(1948.0), element(q2_28244, 3.0)}; call(G.hash_268, undefined, t50051, uint32_t(3)); })) - 0.5) * W9_28203))); }); double w_28246 = ((0.14 + (0.2 * num(({ const Value t50053[] = {sd_28195, Value(1949.0), element(q2_28244, 3.0)}; call(G.hash_268, undefined, t50053, uint32_t(3)); })))) * m3_28196); double h4_28247 = ({ double t50055 = (num(element(q2_28244, 2.0)) * m3_28196); (t50055 * (0.42 + (0.2 * num(({ const Value t50054[] = {sd_28195, Value(1938.0), element(q2_28244, 3.0)}; call(G.hash_268, undefined, t50054, uint32_t(3)); }))))); });
(void)({ const Value t50056 = c2_28189; ({ const Value t50057[] = {Value((num(x_28245) - (w_28246 * 1.8))), add(element(q2_28244, 1.0), Value(2.0))}; invoke(t50056, NM(326), SITE(31567), t50057, uint32_t(2)); }); });
(void)({ const Value t50058 = c2_28189; ({ const Value t50059[] = {Value((num(x_28245) - (w_28246 * 0.7))), Value((num(element(q2_28244, 1.0)) - (h4_28247 * 0.3)))}; invoke(t50058, NM(276), SITE(31568), t50059, uint32_t(2)); }); });
(void)({ const Value t50060 = c2_28189; ({ const Value t50061[] = {Value((num(x_28245) - (w_28246 * 0.5))), Value((num(element(q2_28244, 1.0)) - h4_28247))}; invoke(t50060, NM(276), SITE(31569), t50061, uint32_t(2)); }); });
(void)({ const Value t50062 = c2_28189; ({ const Value t50063[] = {add(x_28245, Value((w_28246 * 0.5))), Value((num(element(q2_28244, 1.0)) - h4_28247))}; invoke(t50062, NM(276), SITE(31570), t50063, uint32_t(2)); }); });
(void)({ const Value t50064 = c2_28189; ({ const Value t50065[] = {add(x_28245, Value((w_28246 * 0.7))), Value((num(element(q2_28244, 1.0)) - (h4_28247 * 0.3)))}; invoke(t50064, NM(276), SITE(31571), t50065, uint32_t(2)); }); });
(void)({ const Value t50066 = c2_28189; ({ const Value t50067[] = {add(x_28245, Value((w_28246 * 1.8))), add(element(q2_28244, 1.0), Value(2.0))}; invoke(t50066, NM(276), SITE(31572), t50067, uint32_t(2)); }); });
}
}
(void)({ const Value t50073 = ({ const Value t50068[] = {({ const Value t50069[] = {({ const Value t50070[] = {z_28182, ({ const Value t50071 = L5_28190; ({ const Value t50072[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t50071, NM(193), SITE(31573), t50072, uint32_t(1)); }); })}; call(tone3_28193, undefined, t50070, uint32_t(2)); }), get(L5_28190, NM(104), SITE(31574)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28190, NM(502), SITE(31575)))))))}; call(mixc18_28192, undefined, t50069, uint32_t(3)); }), Value(0.75)}; call(css12_28191, undefined, t50068, uint32_t(2)); }); set(c2_28189, NM(27), t50073, SITE(31576)); t50073; });
(void)({ const Value t50074 = c2_28189; invoke(t50074, NM(204), SITE(31577), nullptr, uint32_t(0)); });
(void)({ const Value t50075 = c2_28189; invoke(t50075, NM(119), SITE(31578), nullptr, uint32_t(0)); });
for (Walk t50076(l_28200); t50076.next();) { Value q2_28248 = t50076.now();
{
if ((less(element(q2_28248, 2.0), Value(5.0), 0) || !f3135(q2_28248, K2_28181, W9_28203))) {
continue;
}
{ Box* e_28249 = box(Value(0.0));
for (bool t50077 = false;; t50077 = true) { if (t50077) { e_28249 = box(e_28249->v); (e_28249->v = Value((num(e_28249->v) + 1.0)));
 } if (!less(e_28249->v, Value(2.0), 0)) break;
{

if (less(f3138(0.0, sd_28195, q2_28248, e_28249), Value(0.4), 1)) {
continue;
}
Value x_28251 = ({ Value t50078 = element(q2_28248, 0.0); add(t50078, Value(((num(f3138(1.0, sd_28195, q2_28248, e_28249)) - 0.5) * W9_28203))); }); double y_28252 = ({ Value t50080 = element(q2_28248, 1.0); (num(t50080) - ({ double t50079 = (num(element(q2_28248, 2.0)) * m3_28196); (t50079 * (0.55 + (0.2 * num(f3138(2.0, sd_28195, q2_28248, e_28249))))); })); }); double h4_28253 = ({ double t50081 = (num(element(q2_28248, 2.0)) * m3_28196); (t50081 * (0.2 + (0.3 * num(f3138(3.0, sd_28195, q2_28248, e_28249))))); });
(void)({ const Value t50082 = c2_28189; ({ const Value t50083[] = {x_28251, Value(y_28252)}; invoke(t50082, NM(326), SITE(31579), t50083, uint32_t(2)); }); });
(void)({ const Value t50084 = c2_28189; ({ const Value t50085[] = {add(x_28251, Value(1.5)), Value((y_28252 + (h4_28253 * 0.5))), add(x_28251, Value((0.8 * std::sin(num(({ double t50086 = (num(get(K2_28181, NM(507), SITE(31580))) * 0.7); add(Value(t50086), element(q2_28248, 3.0)); })))))), Value((y_28252 + h4_28253))}; invoke(t50084, NM(327), SITE(31581), t50085, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t50089 = ({ const Value t50087[] = {({ const Value t50088[] = {leaf4_28204, G.BLACK12_3188, Value(0.45)}; call(mixc18_28192, undefined, t50088, uint32_t(3)); }), Value(0.7)}; call(css12_28191, undefined, t50087, uint32_t(2)); }); set(c2_28189, NM(289), t50089, SITE(31582)); t50089; });
(void)({ const double t50090 = 0.8; set(c2_28189, NM(290), Value(t50090), SITE(31583)); t50090; });
(void)({ const Value t50091 = c2_28189; invoke(t50091, NM(291), SITE(31584), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101742
Value f3138(double n3_28254, Value sd_28195, Value q2_28248, Box* e_28249) { Globals& G = *now_; 
return ({ const Value t50103[] = {sd_28195, Value((1930.0 + n3_28254)), element(q2_28248, 3.0), e_28249->v}; call(G.hash_268, undefined, t50103, uint32_t(4)); });
}
// tar 101860
Value f3154(Value K2_28361) { Globals& G = *now_; 
const Value t50305 = K2_28361; needObject(t50305); Value c2_28362 = get(t50305, NM(186), SITE(31733)); Value L5_28363 = get(t50305, NM(207), SITE(31734)); Value css12_28364 = get(t50305, NM(479), SITE(31735)); Value mixc18_28365 = get(t50305, NM(480), SITE(31736)); Value world_28366 = get(t50305, NM(515), SITE(31737)); Value PX_28367 = get(t50305, NM(523), SITE(31738)); Value PY_28368 = get(t50305, NM(524), SITE(31739)); Value X0_28369 = get(t50305, NM(613), SITE(31740)); Value X1_28370 = get(t50305, NM(614), SITE(31741)); Value FARS2_28371 = get(t50305, NM(1601), SITE(31742)); Value f3_28372 = get(t50305, NM(116), SITE(31743)); Value dz_28373 = get(t50305, NM(517), SITE(31744)); Value here3_28374 = get(t50305, NM(504), SITE(31745)); Value sd_28375 = get(world_28366, NM(516), SITE(31746));
if (truthy(get(here3_28374, NM(695), SITE(31747)))) {
return undefined;
}
Value b0_28377 = f3155(get(K2_28361, NM(103), SITE(31748)), world_28366);
if (less(b0_28377, Value(0.05), 0)) {
return undefined;
}
Value fast_28378 = ({ const Value t50306[] = {Value((num(get(K2_28361, NM(618), SITE(31749))) / 1.3))}; call(G.clamp4_264, undefined, t50306, uint32_t(1)); }); double calm2_28379 = (1.0 - (0.8 * num(fast_28378))); double sm_28380 = (num(get(K2_28361, NM(618), SITE(31750))) * 0.45); Value wet7_28382 = get(here3_28374, NM(729), SITE(31751));
if (less(b0_28377, Value(0.25), 1)) {
for (Walk t50307(listed({listed({add(FARS2_28371, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50307.next();) { const Value t50308 = listOf(t50307.now()); Value z_28386 = element(t50308, 0.0); Value dir_28387 = element(t50308, 1.0); Value w_28388 = element(t50308, 2.0);
{
if (less(FARS2_28371, Value(40.0), 1)) {
break;
}
Value a2_28389 = Value(array()); double n0_28390 = std::floor((num(X0_28369) / 1.1)); double n12_28391 = std::ceil((num(X1_28370) / 1.1));
(void)({ const Value t50309 = c2_28362; invoke(t50309, NM(119), SITE(31752), nullptr, uint32_t(0)); });
{ double i_28392 = n0_28390;
for (; (i_28392 <= n12_28391); (i_28392 = (i_28392 + 1.0))) {
{
double X_28393 = (i_28392 * 1.1); double q2_28394 = (Jmax(0.0, ({ double t50314 = (num(w_28388) * num(f3155(Value(X_28393), world_28366))); (t50314 * ({ double t50313 = ((1.1 * num(({ const Value t50311[] = {sd_28375, Value(1320.0), Value(((X_28393 / 6.0) + (num(dir_28387) * 40.0)))}; call(G.noise_269, undefined, t50311, uint32_t(3)); }))) + 0.5); (t50313 + ((0.7 * num(({ const Value t50312[] = {sd_28375, Value(1321.0), Value((X_28393 / 1.7))}; call(G.noise_269, undefined, t50312, uint32_t(3)); }))) * calm2_28379)); })); })) * 1.7); double zz_28395 = (num(z_28386) - (num(dir_28387) * q2_28394));
(void)({ const Value t50315 = c2_28362; const Value t50316 = element(t50315, ((i_28392 > n0_28390) ? TX(257) : TX(258))); ({ const Value t50317[] = {({ const Value t50318[] = {Value(X_28393), Value(zz_28395)}; call(PX_28367, undefined, t50318, uint32_t(2)); }), ({ const Value t50319[] = {f3157(Value(X_28393), world_28366), Value(zz_28395)}; call(PY_28368, undefined, t50319, uint32_t(2)); })}; call(t50316, t50315, t50317, uint32_t(2)); }); });
(void)({ const Value t50320 = a2_28389; ({ const Value t50321[] = {Value(X_28393)}; invoke(t50320, NM(2), SITE(31753), t50321, uint32_t(1)); }); });
}
} }
for (Walk t50322(({ const Value t50323 = a2_28389; invoke(t50323, NM(59), SITE(31754), nullptr, uint32_t(0)); })); t50322.next();) { Value X_28396 = t50322.now();
(void)({ const Value t50324 = c2_28362; ({ const Value t50325[] = {({ const Value t50326[] = {X_28396, add(z_28386, Value((num(dir_28387) * 0.5)))}; call(PX_28367, undefined, t50326, uint32_t(2)); }), ({ const Value t50327[] = {f3157(X_28396, world_28366), add(z_28386, Value((num(dir_28387) * 0.5)))}; call(PY_28368, undefined, t50327, uint32_t(2)); })}; invoke(t50324, NM(276), SITE(31755), t50325, uint32_t(2)); }); });
}
(void)({ const Value t50328 = c2_28362; invoke(t50328, NM(277), SITE(31756), nullptr, uint32_t(0)); });
(void)({ const Value t50336 = ({ const Value t50329[] = {({ const Value t50330[] = {({ const Value t50331 = K2_28361; ({ const Value t50332[] = {({ const Value t50333 = L5_28363; ({ const Value t50334[] = {({ const Value t50335[] = {G.RUST3_3239, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28382)))}; call(mixc18_28365, undefined, t50335, uint32_t(3)); })}; invoke(t50333, NM(193), SITE(31757), t50334, uint32_t(1)); }); })}; invoke(t50331, NM(512), SITE(31758), t50332, uint32_t(1)); }); }), get(K2_28361, NM(611), SITE(31759)), Value(0.25)}; call(mixc18_28365, undefined, t50330, uint32_t(3)); })}; call(css12_28364, undefined, t50329, uint32_t(1)); }); set(c2_28362, NM(27), t50336, SITE(31760)); t50336; });
(void)({ const Value t50337 = c2_28362; invoke(t50337, NM(204), SITE(31761), nullptr, uint32_t(0)); });
if ((calm2_28379 > 0.4)) {
{
(void)({ const Value t50339 = ({ const Value t50338[] = {G.BLACK12_3188, Value((0.3 * calm2_28379))}; call(css12_28364, undefined, t50338, uint32_t(2)); }); set(c2_28362, NM(289), t50339, SITE(31762)); t50339; });
(void)({ const double t50340 = 0.7; set(c2_28362, NM(290), Value(t50340), SITE(31763)); t50340; });
(void)({ const Value t50341 = c2_28362; invoke(t50341, NM(291), SITE(31764), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28377, Value(0.5), 1) && (calm2_28379 > 0.35)) && less(FARS2_28371, Value(40.0), 0))) {
{
(void)({ const Value t50342 = c2_28362; invoke(t50342, NM(119), SITE(31765), nullptr, uint32_t(0)); });
{ double i_28397 = std::floor((num(X0_28369) / 1.3));
for (; ({ double t50344 = i_28397; (t50344 < (num(X1_28370) / 1.3)); }); (i_28397 = (i_28397 + 1.0))) {
{
if (({ Value t50346 = ({ const Value t50345[] = {sd_28375, Value(1350.0), Value(i_28397)}; call(G.hash_268, undefined, t50345, uint32_t(3)); }); less(t50346, Value((num(f3155(Value((i_28397 * 1.3)), world_28366)) * 0.5)), 1); })) {
continue;
}
double X_28398 = (num(({ double t50348 = i_28397; add(Value(t50348), ({ const Value t50347[] = {sd_28375, Value(1351.0), Value(i_28397)}; call(G.hash_268, undefined, t50347, uint32_t(3)); })); })) * 1.3); double z_28399 = ({ double t50350 = (num(FARS2_28371) - 0.1); (t50350 - (0.7 * num(({ const Value t50349[] = {sd_28375, Value(1352.0), Value(i_28397)}; call(G.hash_268, undefined, t50349, uint32_t(3)); })))); }); double m3_28400 = (num(f3_28372) / num(add(Value(z_28399), dz_28373))); Value x_28401 = ({ const Value t50351[] = {Value(X_28398), Value(z_28399)}; call(PX_28367, undefined, t50351, uint32_t(2)); }); Value y_28402 = ({ const Value t50352[] = {f3157(Value(X_28398), world_28366), Value(z_28399)}; call(PY_28368, undefined, t50352, uint32_t(2)); }); double t_28403 = ((0.12 + (0.4 * num(({ const Value t50353[] = {sd_28375, Value(1353.0), Value(i_28397)}; call(G.hash_268, undefined, t50353, uint32_t(3)); })))) * m3_28400);
{ double e_28404 = (-2.0);
for (; (e_28404 < 3.0); (e_28404 = (e_28404 + 1.0))) {
{
(void)({ const Value t50355 = c2_28362; ({ const Value t50356[] = {x_28401, y_28402}; invoke(t50355, NM(326), SITE(31766), t50356, uint32_t(2)); }); });
(void)({ const Value t50357 = c2_28362; ({ const Value t50358[] = {add(x_28401, Value((e_28404 * 1.2))), Value((num(y_28402) - (t_28403 * 0.7))), ({ Value t50360 = add(x_28401, Value((e_28404 * 2.4))); add(t50360, Value((std::sin(({ double t50359 = (num(get(K2_28361, NM(507), SITE(31767))) * 1.4); (t50359 + i_28397); })) * 0.5))); }), Value((num(y_28402) - (t_28403 * (1.0 - (0.1 * std::fabs(e_28404))))))}; invoke(t50357, NM(327), SITE(31768), t50358, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50365 = ({ const Value t50361[] = {({ const Value t50362[] = {({ const Value t50363 = L5_28363; ({ const Value t50364[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50363, NM(193), SITE(31769), t50364, uint32_t(1)); }); }), get(L5_28363, NM(104), SITE(31770)), Value(0.1)}; call(mixc18_28365, undefined, t50362, uint32_t(3)); }), Value((0.9 * calm2_28379))}; call(css12_28364, undefined, t50361, uint32_t(2)); }); set(c2_28362, NM(289), t50365, SITE(31771)); t50365; });
(void)({ const double t50366 = 1.0; set(c2_28362, NM(290), Value(t50366), SITE(31772)); t50366; });
(void)({ const Value t50367 = c2_28362; invoke(t50367, NM(291), SITE(31773), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3154(const Call& c) { (void)c;  return Value(f3154(c[0])); }
// r4 103252
Value f3160(double n3_28446, double id_28437) { Globals& G = *now_; 
return ({ const Value t50623[] = {Value(id_28437), Value(n3_28446), Value(91.0)}; call(G.hash_268, undefined, t50623, uint32_t(3)); });
}
// oldstreet 104049
Value f3206(Value K2_28876) { Globals& G = *now_; 
const Value t51501 = K2_28876; needObject(t51501); Value world_28877 = get(t51501, NM(515), SITE(32366)); Value right2_28878 = get(t51501, NM(526), SITE(32367)); Value box11_28879 = get(t51501, NM(488), SITE(32368)); Value PX_28880 = get(t51501, NM(523), SITE(32369)); Value PY_28881 = get(t51501, NM(524), SITE(32370)); Value f3_28882 = get(t51501, NM(116), SITE(32371)); Value dz_28883 = get(t51501, NM(517), SITE(32372)); Value s2_28884 = get(t51501, NM(103), SITE(32373)); Value around2_28885 = get(t51501, NM(450), SITE(32374)); Value clearOf_28886 = get(t51501, NM(530), SITE(32375)); Value c2_28887 = get(t51501, NM(186), SITE(32376)); double z_28888 = 60.0; double m3_28889 = (num(f3_28882) / num(add(Value(z_28888), dz_28883))); double G23_28890 = 6.4; double a2_28891 = std::floor(((num(s2_28884) - ((({ Value t51503 = ({ const Value t51502[] = {s2_28884, Value(z_28888)}; call(PX_28880, undefined, t51502, uint32_t(2)); }); (num(t51503) - num(get(box11_28879, NM(7), SITE(32377)))); }) + 40.0) / m3_28889)) / G23_28890)); double b_28892 = std::ceil((num(add(s2_28884, Value((((num(right2_28878) - num(({ const Value t51504[] = {s2_28884, Value(z_28888)}; call(PX_28880, undefined, t51504, uint32_t(2)); }))) + 40.0) / m3_28889)))) / G23_28890)); Value mat5_28893 = ({ const Value t51505[] = {K2_28876}; call(G.near6_3193, undefined, t51505, uint32_t(1)); }); Value ink2_28894 = ({ const Value t51506 = K2_28876; ({ const Value t51507[] = {get(K2_28876, NM(49), SITE(32378)), Value(0.7)}; invoke(t51506, NM(479), SITE(32379), t51507, uint32_t(2)); }); }); Value wide4_28895 = made(SHAPE(533), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51508 = 0.9; set(c2_28887, NM(290), Value(t51508), SITE(32380)); t51508; });

{ Box* i_28899 = box(Value(a2_28891));
for (bool t51509 = false;; t51509 = true) { if (t51509) { i_28899 = box(i_28899->v); (i_28899->v = Value((num(i_28899->v) + 1.0)));
 } if (!less(i_28899->v, Value(b_28892), 2)) break;
{
double X_28900 = (num(i_28899->v) * G23_28890); Value r4_28901 = Value(function(w3208, "r4", 1, {world_28877, Value(reinterpret_cast<uint64_t>(i_28899), 0)}, 2));
if (truthy(({ const bool t51513 = (!truthy(f3207(X_28900, K2_28876)) || !truthy(({ const Value t51510[] = {Value((X_28900 + 3.0)), Value(24.0)}; call(clearOf_28886, undefined, t51510, uint32_t(2)); }))); t51513 ? Value(t51513) : ({ const Value t51511 = around2_28885; ({ const Value t51512[] = {Value(function(w3209, "", 1, {Value(X_28900), wide4_28895}, 2))}; invoke(t51511, NM(73), SITE(32381), t51512, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28902 = ({ const Value t51514[] = {K2_28876, ({ const Value t51515[] = {Value(X_28900), Value(z_28888)}; call(PX_28880, undefined, t51515, uint32_t(2)); }), add(({ const Value t51516[] = {({ const Value t51517 = world_28877; ({ const Value t51518[] = {Value((X_28900 + 3.2))}; invoke(t51517, NM(42), SITE(32382), t51518, uint32_t(1)); }); }), Value(z_28888)}; call(PY_28881, undefined, t51516, uint32_t(2)); }), Value(2.0)), Value(m3_28889), ink2_28894}; call(G.pen5_3196, undefined, t51514, uint32_t(5)); });
if (less(f3208(Value(0.0), world_28877, i_28899), Value(0.93), 1)) {
{
(void)({ const Value t51519[] = {K2_28876, P15_28902, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28899->v)) & i32(63.0))), mat5_28893}; call(G.bougain_3293, undefined, t51519, uint32_t(8)); });
continue;
}
}
(void)f3201(K2_28876, P15_28902, r4_28901, mat5_28893, num(i_28899->v), G23_28890, X_28900);
}
} }
double L0_28897 = 21.0;
{ double i_28905 = std::floor(((num(get(K2_28876, NM(613), SITE(32383))) - 30.0) / L0_28897));
for (; ({ double t51521 = i_28905; (t51521 <= std::ceil((num(add(get(K2_28876, NM(614), SITE(32384)), Value(30.0))) / L0_28897))); }); (i_28905 = (i_28905 + 1.0))) {
{
double X_28906 = (i_28905 * L0_28897);
if ((((!truthy(f3207(X_28906, K2_28876)) || !truthy(f3207((X_28906 + L0_28897), K2_28876))) || !truthy(({ const Value t51522[] = {Value((X_28906 + (L0_28897 / 2.0))), Value(30.0)}; call(clearOf_28886, undefined, t51522, uint32_t(2)); }))) || less(({ const Value t51523[] = {get(world_28877, NM(516), SITE(32385)), Value(2440.0), Value(i_28905)}; call(G.hash_268, undefined, t51523, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28907 = 56.0; double M7_28908 = (num(f3_28882) / num(add(Value(zz_28907), dz_28883))); Value P15_28909 = ({ const Value t51524[] = {K2_28876, ({ const Value t51525[] = {Value(X_28906), Value(zz_28907)}; call(PX_28880, undefined, t51525, uint32_t(2)); }), ({ const Value t51526[] = {({ const Value t51527 = world_28877; ({ const Value t51528[] = {Value(X_28906)}; invoke(t51527, NM(42), SITE(32386), t51528, uint32_t(1)); }); }), Value(zz_28907)}; call(PY_28881, undefined, t51526, uint32_t(2)); }), Value(M7_28908), ink2_28894}; call(G.pen5_3196, undefined, t51524, uint32_t(5)); }); double y12_28910 = (({ Value t51535 = ({ const Value t51529[] = {({ const Value t51530 = world_28877; ({ const Value t51531[] = {Value(X_28906)}; invoke(t51530, NM(42), SITE(32387), t51531, uint32_t(1)); }); }), Value(zz_28907)}; call(PY_28881, undefined, t51529, uint32_t(2)); }); (num(t51535) - num(({ const Value t51532[] = {({ const Value t51533 = world_28877; ({ const Value t51534[] = {Value((X_28906 + L0_28897))}; invoke(t51533, NM(42), SITE(32388), t51534, uint32_t(1)); }); }), Value(zz_28907)}; call(PY_28881, undefined, t51532, uint32_t(2)); }))); }) / M7_28908); Value l_28911 = Value(array());
{ double e_28912 = 0.0;
for (; (e_28912 <= 10.0); (e_28912 = (e_28912 + 1.0))) {
(void)({ const Value t51537 = l_28911; ({ const Value t51538[] = {listed({Value(((L0_28897 * e_28912) / 10.0)), Value(({ double t51539 = (4.7 + ((y12_28910 * e_28912) / 10.0)); (t51539 - (1.1 * std::sin(((e_28912 / 10.0) * M_PI)))); }))})}; invoke(t51537, NM(2), SITE(32389), t51538, uint32_t(1)); }); });
} }
(void)({ const Value t51540 = P15_28909; ({ const Value t51541[] = {listed({l_28911}), ink2_28894, Value(0.8)}; invoke(t51540, NM(210), SITE(32390), t51541, uint32_t(3)); }); });
(void)({ const Value t51542 = P15_28909; ({ const Value t51543[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51544[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28893, undefined, t51544, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28908)))}; invoke(t51542, NM(210), SITE(32391), t51543, uint32_t(3)); }); });
if ((!truthy(f3207((X_28906 + (2.0 * L0_28897)), K2_28876)) || less(({ const Value t51545[] = {get(world_28877, NM(516), SITE(32392)), Value(2440.0), Value((i_28905 + 1.0))}; call(G.hash_268, undefined, t51545, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51546 = P15_28909; ({ const Value t51547[] = {listed({listed({listed({Value(L0_28897), Value(y12_28910)}), listed({Value(L0_28897), Value((4.8 + y12_28910))})})}), ({ const Value t51548[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28893, undefined, t51548, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28908)))}; invoke(t51546, NM(210), SITE(32393), t51547, uint32_t(3)); }); });
}
{ double e_28913 = 1.0;
for (; (e_28913 < 10.0); (e_28913 = (e_28913 + 1.0))) {
(void)({ const Value t51550[] = {K2_28876, P15_28909, element(element(l_28911, e_28913), 0.0), Value((num(element(element(l_28911, e_28913), 1.0)) - 0.38)), ({ Value t51553 = G.NEON3_3191; element(t51553, ({ Value t51552 = G.SILK_3292; element(t51552, Jmod(double(i32(({ double t51551 = (i_28905 * 3.0); (t51551 + e_28913); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3294, undefined, t51550, uint32_t(6)); });
} }
}
} }
return undefined;
}
// dress4 111551
Value f3310(Value K2_29919, Value o_29920, Value z_29921, Value H7_29922) { Globals& G = *now_; 
if ((f2780(K2_29919, o_29920, z_29921, H7_29922) || !truthy(({ const Value t53637 = G.DRESSED2_3490; ({ const Value t53638[] = {get(o_29920, NM(152), SITE(33589))}; invoke(t53637, NM(84), SITE(33590), t53638, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53639 = K2_29919; needObject(t53639); Value L5_29923 = get(t53639, NM(207), SITE(33591)); double id_29924 = std::fabs(num(({ const Value t53640 = get(o_29920, NM(80), SITE(33592)); truthy(t53640) ? t53640 : Value(0.0); })));
if (equal(get(o_29920, NM(152), SITE(33593)), TX(2243))) {
(void)f3311(1.0, Value(function(w3314, "", 3, {Value(id_29924)}, 2)), K2_29919, o_29920, z_29921, H7_29922);
} else {
if (equal(get(o_29920, NM(152), SITE(33594)), TX(2244))) {
(void)f3311(1.0, Value(function(w3315, "", 3, {}, 2)), K2_29919, o_29920, z_29921, H7_29922);
} else {
(void)f3311(0.0, Value(function(w3316, "", 3, {o_29920, Value(id_29924), L5_29923, z_29921, K2_29919}, 2)), K2_29919, o_29920, z_29921, H7_29922);
}
}
return undefined;
}
Value w3310(const Call& c) { (void)c;  return Value(f3310(c[0], c[1], c[2], c[3])); }
// function 118701
Value w3613(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32086 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32081 = c.fn->held_()[1];  Value B14_32099 = c[0]; 
return ({ const Value t58860[] = {B14_32099, Value(2.6), Value(0.7), Value(f3609(8.0, i_32086, Q6_32081))}; call(G.PLANTER_3728, undefined, t58860, uint32_t(4)); });
}
// function 121049
Value w3734(const Call& c) { (void)c;   const Value X_33057 = c.fn->held_()[0];  Value b_33073 = c[0]; 
return Value(((equal(get(b_33073, NM(83), SITE(37938)), TX(592)) && less(X_33057, Value((num(get(b_33073, NM(103), SITE(37939))) - 3.0)), 1)) && less(X_33057, add(get(b_33073, NM(101), SITE(37940)), Value(3.0)), 0)));
}
// h4 122829
Value f3795(double e_33530, Value R6_33498, Value land2_33492, Value n3_33479, Value K2_33478, Value i0_33481) { 
return ({ Value t61903 = get(R6_33498, NM(140), SITE(38540)); element(t61903, ({ const Value t61901 = land2_33492; ({ const Value t61902[] = {n3_33479, get(K2_33478, NM(116), SITE(38541)), add(i0_33481, Value(e_33530))}; invoke(t61901, NM(1502), SITE(38542), t61902, uint32_t(3)); }); })); });
}
// r4 123713
Value f3874(double n3_34126, Value s2_34115) { Globals& G = *now_; 
return ({ const Value t63277[] = {s2_34115, Value(n3_34126), Value(39.0)}; call(G.hash_268, undefined, t63277, uint32_t(3)); });
}
// behindCity 124151
Value f3925(Value K2_34480, Value flat12_34481) { Globals& G = *now_; if (missing(flat12_34481)) flat12_34481 = Value(false); 
Value l_34482 = ({ const Value t64111 = listed({Value((num(get(K2_34480, NM(613), SITE(39663))) - 40.0)), get(K2_34480, NM(103), SITE(39664)), add(get(K2_34480, NM(614), SITE(39665)), Value(40.0))}); ({ const Value t64112[] = {Value(function(w3926, "", 1, {K2_34480}, 2))}; invoke(t64111, NM(16), SITE(39666), t64112, uint32_t(1)); }); }); Value has10_34483 = Value(function(w3927, "has10", 0, {l_34482}, 2));
if (truthy(({ const Value t64113[] = {TX(2110)}; call(has10_34483, undefined, t64113, uint32_t(1)); }))) {
(void)({ double t64114 = G.FZ_3979; Value t64115 = listed({TX(2110)}); f3808(K2_34480, t64114, 15.0, t64115, get(G.cellOf_4009, NM(837), SITE(39667)), undefined); });
}
if (truthy(({ const Value t64116[] = {TX(776)}; call(has10_34483, undefined, t64116, uint32_t(1)); }))) {
{
(void)({ double t64117 = G.FZ_3979; Value t64118 = listed({TX(776)}); f3808(K2_34480, t64117, 38.0, t64118, G.plazaCell_7951, made(SHAPE(626), {Value(function(w3929, "skip", 2, {}, 2))})); });
if (truthy(flat12_34481)) {
return undefined;
}
(void)f3933(K2_34480);
(void)f3886(K2_34480, Value(function(w3930, "", 1, {K2_34480}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t64119[] = {TX(2394)}; call(has10_34483, undefined, t64119, uint32_t(1)); }))) {
(void)({ double t64120 = G.FZ_3979; Value t64121 = listed({TX(2394)}); f3808(K2_34480, t64120, 14.0, t64121, get(G.cellOf_4009, NM(1773), SITE(39668)), undefined); });
}
if (truthy(({ const Value t64122[] = {TX(2395)}; call(has10_34483, undefined, t64122, uint32_t(1)); }))) {
(void)({ double t64123 = G.FZ_3979; Value t64124 = listed({TX(2395)}); f3808(K2_34480, t64123, 12.0, t64124, get(G.cellOf_4009, NM(1774), SITE(39669)), undefined); });
}
if (truthy(({ const Value t64125[] = {TX(2105)}; call(has10_34483, undefined, t64125, uint32_t(1)); }))) {
(void)({ double t64126 = G.FZ_3979; Value t64127 = listed({TX(2105)}); f3808(K2_34480, t64126, 15.0, t64127, get(G.cellOf_4009, NM(1775), SITE(39670)), undefined); });
}
if (truthy(flat12_34481)) {
return undefined;
}
if (truthy(({ const Value t64128[] = {TX(2393)}; call(has10_34483, undefined, t64128, uint32_t(1)); }))) {
(void)f3900(K2_34480, undefined);
}
if (truthy(({ const Value t64129[] = {TX(2395), TX(2105), TX(2394)}; call(has10_34483, undefined, t64129, uint32_t(3)); }))) {
(void)f3910(K2_34480);
}
return undefined;
}
// plot2 129406
Value f4048(Value sc_35492, Value X_35493, Value n3_35494, Value side8_35495) { Globals& G = *now_; 
Value w_35496 = get(sc_35492, NM(4), SITE(41028)); Value id_35497 = get(get(w_35496, NM(104), SITE(41029)), NM(80), SITE(41030)); Value T6_35498 = element(G.PLOTS_4185, id_35497); Value W9_35499 = ({ Value t66875; t66875 = ({ const Value t66876 = T6_35498; if (t66876.none()) goto L66874; element(t66876, element(G.Z4_4182, n3_35494)); }); L66874: t66875; });
if (((!truthy(W9_35499) || less(element(G.Z4_4182, n3_35494), Value(900.0), 1)) || less(({ const Value t66877 = w_35496; ({ const Value t66878[] = {X_35493, Value(function(w4049, "", 1, {}, 2))}; invoke(t66877, NM(267), SITE(41031), t66878, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35500 = equal(id_35497, TX(527)); double k_35501 = (less(side8_35495, Value(0.0), 1) ? G.OTHER2_4183 : 0.0); Value sd_35502 = get(w_35496, NM(516), SITE(41032));
Box* i_35503 = box(Value(std::floor((num(X_35493) / num(W9_35499)))));
if (less(({ const Value t66879[] = {w_35496, i_35503->v, W9_35499, n3_35494, Value(asia2_35500), Value(k_35501)}; call(G.cross3_4189, undefined, t66879, uint32_t(6)); }), X_35493, 1)) {
(i_35503->v = Value((num(i_35503->v) - 1.0)));
}

Value a2_35505 = ({ const Value t66880[] = {w_35496, i_35503->v, W9_35499, n3_35494, Value(asia2_35500), Value(k_35501)}; call(G.cross3_4189, undefined, t66880, uint32_t(6)); }); Value b_35506 = ({ const Value t66881[] = {w_35496, add(i_35503->v, Value(1.0)), W9_35499, n3_35494, Value(asia2_35500), Value(k_35501)}; call(G.cross3_4189, undefined, t66881, uint32_t(6)); });
if ((less(f4050(0.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494), Value((asia2_35500 ? 0.93 : 0.9)), 1) || less(({ const Value t66882 = get(sc_35492, NM(104), SITE(41033)); ({ const Value t66883[] = {X_35493, element(G.Z4_4182, n3_35494)}; invoke(t66882, NM(531), SITE(41034), t66883, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66887 = listOf(({ const Value t66884 = (asia2_35500 ? G.crop_7721 : G.crop2_3920); ({ const Value t66885[] = {({ Value t66886 = get(sc_35492, NM(560), SITE(41035)); add(t66886, Value(((num(f4050(1.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494)) - 0.5) * (asia2_35500 ? 34.0 : 16.0)))); })}; call(t66884, undefined, t66885, uint32_t(1)); }); })); Value c2_35507 = element(t66887, 0.0); Value u_35508 = element(t66887, 1.0);
if ((!asia2_35500 && less(f4050(7.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494), Value(0.1), 0))) {
(void)(c2_35507 = TX(2387));
}
Value q2_35509 = (equal(c2_35507, TX(2387)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35507, TX(633)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35507, TX(50)) ? ({ const Value t66888[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35508))))}; call(G.mixc6_4184, undefined, t66888, uint32_t(3)); }) : (equal(c2_35507, TX(57)) ? (asia2_35500 ? ({ const Value t66889[] = {({ const Value t66890[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35508}; call(G.mixc6_4184, undefined, t66890, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4050(3.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494)) * 0.5))}; call(G.mixc6_4184, undefined, t66889, uint32_t(3)); }) : ({ const Value t66891[] = {({ const Value t66892[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66893[] = {u_35508, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66893, uint32_t(3)); })}; call(G.mixc6_4184, undefined, t66892, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66895 = (num(({ const Value t66894[] = {u_35508, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66894, uint32_t(3)); })) * 0.7); (t66895 + (num(f4050(3.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494)) * 0.12)); }))}; call(G.mixc6_4184, undefined, t66891, uint32_t(3)); })) : (equal(c2_35507, TX(2181)) ? (asia2_35500 ? ({ const Value t66896[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66897[] = {add(u_35508, Value((0.3 * (num(f4050(3.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66897, uint32_t(3)); })}; call(G.mixc6_4184, undefined, t66896, uint32_t(3)); }) : ({ const Value t66898[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66899[] = {add(u_35508, Value((0.3 * (num(f4050(3.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66899, uint32_t(3)); })}; call(G.mixc6_4184, undefined, t66898, uint32_t(3)); })) : (asia2_35500 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66900[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4050(4.0, sd_35502, asia2_35500, i_35503, k_35501, n3_35494)}; call(G.mixc6_4184, undefined, t66900, uint32_t(3)); })))))));
return listed({(equal(c2_35507, TX(57)) ? q2_35509 : (asia2_35500 ? ({ const Value t66901 = sc_35492; ({ const Value t66902[] = {f1170(q2_35509, undefined)}; invoke(t66901, NM(575), SITE(41036), t66902, uint32_t(1)); }); }) : f1170(q2_35509, undefined))), Value((equal(c2_35507, TX(633)) && less(get(sc_35492, NM(559), SITE(41037)), Value(0.35), 0))), a2_35505, b_35506});
}
// rock2 129488
Value f4064(Value sc_35595, Value L5_35596, Value out10_35597, double X_35598, double z_35599, Value side8_35600, double h4_35601, double wide4_35602, Value seed2_35603, bool sea_35604, Value put7_35605) { Globals& G = *now_; 
Value q2_35606 = ({ const Value t67006 = sc_35595; ({ const Value t67007[] = {Value(X_35598), out10_35597}; invoke(t67006, NM(178), SITE(41085), t67007, uint32_t(2)); }); }); double d0_35607 = ((z_35599 - 30.0) - num((less(side8_35600, Value(0.0), 0) ? get(q2_35606, NM(768), SITE(41086)) : Value((-num(get(q2_35606, NM(774), SITE(41087)))))))); Value y02_35608 = (sea_35604 ? Value(0.0) : ({ const Value t67008 = sc_35595; ({ const Value t67009[] = {q2_35606, side8_35600, add((less(side8_35600, Value(0.0), 0) ? get(q2_35606, NM(768), SITE(41088)) : get(q2_35606, NM(774), SITE(41089))), Value(d0_35607)), Value(X_35598)}; invoke(t67008, NM(775), SITE(41090), t67009, uint32_t(4)); }); })); double M7_35610 = 9.0; double lean6_35611 = ((num(f4065(Value(2.0), undefined, seed2_35603)) - 0.5) * 0.3); Value R6_35612 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35613 = ({ const Value t67010 = R6_35612; ({ const Value t67011[] = {Value(function(w4066, "", 2, {Value(M7_35610), Value(wide4_35602), Value(h4_35601), put7_35605, q2_35606, side8_35600, Value(d0_35607), y02_35608, Value(lean6_35611), seed2_35603}, 2))}; invoke(t67010, NM(16), SITE(41091), t67011, uint32_t(1)); }); });
Value green5_35614 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35615 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35616 = (sea_35604 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35627 = box(Value(0.0));
for (bool t67012 = false;; t67012 = true) { if (t67012) { e_35627 = box(e_35627->v); (e_35627->v = Value((num(e_35627->v) + 1.0)));
 } if (!({ Value t67013 = e_35627->v; less(t67013, Value((num(lengthOf(R6_35612, SITE(41092))) - 1.0)), 0); })) break;
{ Box* i_35628 = box(Value(0.0));
for (bool t67014 = false;; t67014 = true) { if (t67014) { i_35628 = box(i_35628->v); (i_35628->v = Value((num(i_35628->v) + 1.0)));
 } if (!less(i_35628->v, Value(M7_35610), 0)) break;
{
double k_35629 = Jmod(num(add(i_35628->v, Value(1.0))), M7_35610); double t_35630 = ((num(add(i_35628->v, Value(0.5))) / M7_35610) * 6.2832); Value wall6_35631 = ((equal(e_35627->v, Value(1.0)) || equal(e_35627->v, Value(2.0))) ? ({ const Value t67015[] = {Value(({ double t67019 = ({ double t67018 = ({ double t67016 = (0.54 + (0.34 * std::sin((t_35630 + (6.28 * num(f4065(Value(20.0), undefined, seed2_35603))))))); (t67016 + (0.26 * std::sin(((2.0 * t_35630) + (6.28 * num(f4065(Value(21.0), undefined, seed2_35603))))))); }); (t67018 + (0.16 * (num(({ Value t67017 = add(Value(22.0), e_35627->v); f4065(t67017, i_35628->v, seed2_35603); })) - 0.5))); }); (t67019 - ((num(e_35627->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t67015, uint32_t(1)); }) : Value((equal(e_35627->v, Value(3.0)) ? (0.1 * num(f4065(Value(26.0), i_35628->v, seed2_35603))) : 0.0))); bool bare6_35632 = less(wall6_35631, Value(0.5), 1); double sun_35633 = (0.84 + (0.22 * std::cos((((num(add(i_35628->v, Value(0.5))) / M7_35610) * 6.2832) + 1.9)))); Value c2_35634 = ({ const Value t67022 = (equal(e_35627->v, Value(0.0)) ? low9_35616 : ({ const Value t67020[] = {green5_35614, pale2_35615, ({ const Value t67021[] = {wall6_35631, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t67021, uint32_t(3)); })}; call(G.mixc6_4184, undefined, t67020, uint32_t(3)); })); ({ const Value t67023[] = {Value(function(w4068, "", 1, {Value(sun_35633), Value(reinterpret_cast<uint64_t>(e_35627), 0), Value(reinterpret_cast<uint64_t>(i_35628), 0), seed2_35603}, 2))}; invoke(t67022, NM(16), SITE(41093), t67023, uint32_t(1)); }); });
(void)({ const Value t67024 = L5_35596; ({ const Value t67025[] = {({ Value t67026 = element(P15_35613, e_35627->v); element(t67026, i_35628->v); }), element(element(P15_35613, e_35627->v), k_35629), element(element(P15_35613, add(e_35627->v, Value(1.0))), k_35629), ({ Value t67027 = element(P15_35613, add(e_35627->v, Value(1.0))); element(t67027, i_35628->v); }), c2_35634, Value((bare6_35632 ? 16.0 : 4.0)), ({ Value t67028 = i_35628->v; f4069(num(t67028), (h4_35601 * num(element(element(R6_35612, e_35627->v), 0.0))), wide4_35602, seed2_35603); }), ({ Value t67029 = add(i_35628->v, Value(1.0)); f4069(num(t67029), (h4_35601 * num(element(element(R6_35612, e_35627->v), 0.0))), wide4_35602, seed2_35603); }), ({ Value t67030 = add(i_35628->v, Value(1.0)); f4069(num(t67030), (h4_35601 * num(element(element(R6_35612, add(e_35627->v, Value(1.0))), 0.0))), wide4_35602, seed2_35603); }), ({ Value t67031 = i_35628->v; f4069(num(t67031), (h4_35601 * num(element(element(R6_35612, add(e_35627->v, Value(1.0))), 0.0))), wide4_35602, seed2_35603); })}; invoke(t67024, NM(767), SITE(41094), t67025, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// vines2 129500
Value f4070(Value sc_35639, Value X_35640, Value z_35641, Value side8_35642) { Globals& G = *now_; 
Value w_35643 = get(sc_35639, NM(4), SITE(41099));
if ((!equal(get(get(w_35643, NM(104), SITE(41100)), NM(80), SITE(41101)), TX(49)) || less(z_35641, Value(260.0), 0))) {
return null;
}
Value n3_35644 = ({ const Value t67043[] = {z_35641}; call(G.rowOf2_4187, undefined, t67043, uint32_t(1)); }); Value Q6_35645 = element(G.Z4_4182, n3_35644); Value W9_35646 = element(G.PANEL2_4195, Q6_35645);
if (!truthy(W9_35646)) {
return null;
}
double i_35647 = std::floor((num(X_35640) / num(W9_35646))); double k_35648 = (i_35647 + (less(side8_35642, Value(0.0), 1) ? G.OTHER2_4183 : 0.0)); Value R6_35650 = ({ const Value t67044 = w_35643; ({ const Value t67045[] = {Value(({ double t67046 = (i_35647 * num(W9_35646)); (t67046 + (num(W9_35646) / 2.0)); })), Value(function(w4072, "", 1, {}, 2))}; invoke(t67044, NM(267), SITE(41102), t67045, uint32_t(2)); }); });
if (((!truthy(R6_35650) || ({ Value t67047 = f4071(0.0, w_35643, k_35648, n3_35644); less(t67047, Value((equal(Q6_35645, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35640, Value(({ double t67048 = (i_35647 * num(W9_35646)); (t67048 + (num(W9_35646) * (0.82 + (0.18 * num(f4071(1.0, w_35643, k_35648, n3_35644)))))); })), 1))) {
return null;
}
double v_35651 = ({ double t67050 = (num(Q6_35645) - num(z_35641)); (t67050 / (num(Q6_35645) - num(({ Value t67049 = G.Z4_4182; element(t67049, add(n3_35644, Value(1.0))); })))); });
if ((equal(Q6_35645, Value(480.0)) ? ((v_35651 < 0.1) || (v_35651 > 0.6)) : (v_35651 < (0.1 + (0.22 * num(f4071(2.0, w_35643, k_35648, n3_35644))))))) {
return null;
}
return made(SHAPE(654), {({ const Value t67054 = f1170(({ const Value t67052 = ({ const Value t67051[] = {get(sc_35639, NM(560), SITE(41103))}; call(G.VINES_1110, undefined, t67051, uint32_t(1)); }); ({ const Value t67053[] = {Value(double(i32((num(f4071(3.0, w_35643, k_35648, n3_35644)) * 3.0)) | i32(0.0)))}; call(t67052, undefined, t67053, uint32_t(1)); }); }), undefined); ({ const Value t67055[] = {Value(function(w4073, "", 1, {}, 2))}; invoke(t67054, NM(16), SITE(41104), t67055, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35646) / 26.0)), Value(1.0), add(Value((((k_35648 + 50000.0) * 64.0) + 13.0)), n3_35644), Value((i_35647 * num(W9_35646))), Value(({ double t67056 = (i_35647 * num(W9_35646)); (t67056 + (num(W9_35646) * (0.82 + (0.18 * num(f4071(1.0, w_35643, k_35648, n3_35644)))))); }))});
}
// function 129505
Value w4072(const Call& c) { (void)c;     Value q2_35653 = c[0]; 
return Value((truthy(get(q2_35653, NM(1791), SITE(41106))) ? 1.0 : 0.0));
}
// F6 129713
Value f4095(Value s2_35863, Value C7_35859, Value sc_35850, Value out10_35854) { 
Value p_35864 = ({ const Value t67412 = C7_35859; ({ const Value t67413[] = {s2_35863}; invoke(t67412, NM(75), SITE(41333), t67413, uint32_t(1)); }); });
if (!truthy(p_35864)) {
(void)({ const Value t67414 = C7_35859; ({ const Value t67415[] = {s2_35863, (p_35864 = ({ const Value t67416 = sc_35850; ({ const Value t67417[] = {s2_35863, out10_35854}; invoke(t67416, NM(178), SITE(41334), t67417, uint32_t(2)); }); }))}; invoke(t67414, NM(76), SITE(41335), t67415, uint32_t(2)); }); });
}
return p_35864;
}
Value w4095(const Call& c) { (void)c; const Value C7_35859 = c.fn->held_()[0]; const Value sc_35850 = c.fn->held_()[1]; const Value out10_35854 = c.fn->held_()[2]; return Value(f4095(c[0], C7_35859, sc_35850, out10_35854)); }
// pier 129759
Value f4102(Value sc_35913, Value L5_35914, Value F6_35915, Value R6_35916, Value b_35917, Value s2_35918, double deep4_35919, Value out10_35920) { Globals& G = *now_; 
Value p_35921 = ({ const Value t67438[] = {s2_35918}; call(F6_35915, undefined, t67438, uint32_t(1)); }); double bed3_35922 = num(({ const Value t67439 = global(NM(14), SITE(41341)); ({ Arr* t67440 = array(1); spread(t67440, ({ const Value t67441 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67442[] = {Value(function(w4103, "", 1, {p_35921, sc_35913, s2_35918}, 2))}; invoke(t67441, NM(16), SITE(41342), t67442, uint32_t(1)); }); })); const Value t67440r = invoke(t67439, NM(134), SITE(41343), t67440->a, uint32_t(t67440->n)); keep(t67440); t67440r; }); })); Value sea_35923 = (truthy(get(b_35917, NM(137), SITE(41345))) ? Value(0.0) : ({ const Value t67443 = sc_35913; ({ const Value t67444[] = {s2_35918, Value(40.0), Value(bed3_35922)}; invoke(t67443, NM(777), SITE(41344), t67444, uint32_t(3)); }); })); double low9_35924 = (equal(sea_35923, null) ? bed3_35922 : Jmax(bed3_35922, num(sea_35923))); Value H7_35925 = get(p_35921, NM(552), SITE(41346)); double l_35926 = ((-num(get(p_35921, NM(768), SITE(41347)))) + 0.9); double r4_35927 = (num(get(p_35921, NM(770), SITE(41348))) - 0.9); double W9_35928 = (r4_35927 - l_35926); double tall2_35929 = ((num(H7_35925) - low9_35924) - deep4_35919); bool wide4_35930 = (W9_35928 > 12.0); double one11_35931 = (wide4_35930 ? 1.5 : (W9_35928 * 0.62)); Value X_35932 = (wide4_35930 ? ({ Arr* t67445 = array(3); t67445->push(Value((l_35926 + 1.6))); spread(t67445, ((W9_35928 > 20.0) ? listed({Value(((l_35926 + r4_35927) / 2.0))}) : Value(array()))); t67445->push(Value((r4_35927 - 1.6))); Value{t67445}; }) : listed({Value(((l_35926 + r4_35927) / 2.0))})); Value T6_35933 = ({ const Value t67446[] = {Value((tall2_35929 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67446, uint32_t(3)); }); double grow3_35934 = (1.0 + (num(({ const Value t67447[] = {Value((tall2_35929 / 90.0))}; call(G.clamp4_264, undefined, t67447, uint32_t(1)); })) * 0.5));

double foot8_35937 = ((low9_35924 - num(H7_35925)) - 3.0);
for (Walk t67448(X_35932); t67448.next();) { Value x_35964 = t67448.now();
(void)({ double t67449 = (num(x_35964) - (one11_35931 / 2.0)); Value t67450 = add(x_35964, Value((one11_35931 / 2.0))); f4105(t67449, t67450, foot8_35937, ((-deep4_35919) - (wide4_35930 ? 1.1 : 0.9)), T6_35933, G.CONCRETE2_4202, grow3_35934, F6_35915, s2_35918, R6_35916, H7_35925, out10_35920, L5_35914); });
}
(void)({ Value t67451 = add(T6_35933, Value(0.4)); f4105((l_35926 + (wide4_35930 ? 0.2 : (W9_35928 * 0.06))), Value((r4_35927 - (wide4_35930 ? 0.2 : (W9_35928 * 0.06)))), ((-deep4_35919) - (wide4_35930 ? 1.1 : 0.9)), (-deep4_35919), t67451, G.CONCRETE2_4202, MISSING, F6_35915, s2_35918, R6_35916, H7_35925, out10_35920, L5_35914); });
if (!equal(sea_35923, null)) {
for (Walk t67452(X_35932); t67452.next();) { Value x_35965 = t67452.now();
{
double y_35966 = (low9_35924 - num(H7_35925));
(void)({ double t67453 = ((num(x_35965) - (one11_35931 / 2.0)) - 0.8); Value t67454 = add(add(x_35965, Value((one11_35931 / 2.0))), Value(0.8)); Value t67455 = add(T6_35933, Value(1.8)); f4105(t67453, t67454, (y_35966 - 1.0), (y_35966 + 0.7), t67455, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35915, s2_35918, R6_35916, H7_35925, out10_35920, L5_35914); });
}
}
}
return undefined;
}
// function 130574
Value w4260(const Call& c) { (void)c;   const double X_36927 = num(c.fn->held_()[0]);  Value q2_36944 = c[0]; 
return Value((less(Value(X_36927), get(q2_36944, NM(103), SITE(42708)), 1) && less(Value(X_36927), get(q2_36944, NM(101), SITE(42709)), 0)));
}
// function 130801
Value w4294(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37204 = c.fn->held_()[0]; const Value out10_37206 = c.fn->held_()[1]; Box* X_37220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37210 = c.fn->held_()[3];  Value d_37230 = c[0]; 
return ({ const Value t69657[] = {sc_37204, out10_37206, X_37220->v, d_37230, side8_37210}; call(G.spot4_4274, undefined, t69657, uint32_t(5)); });
}
// function 130854
Value w4313(const Call& c) { (void)c;   const Value X_37306 = c.fn->held_()[0];  Value q2_37316 = c[0]; 
return Value((less(X_37306, Value((num(get(q2_37316, NM(103), SITE(43104))) - 6.0)), 1) && less(X_37306, add(get(q2_37316, NM(101), SITE(43105)), Value(6.0)), 0)));
}
// high4 132163
double f4379(Value o_37872, Value B14_37827, double mid6_37840, double wide4_37841) { Globals& G = *now_; 
return ({ double t70775 = (G.TOP6_4346 + 0.75); (t70775 + (truthy(({ const Value t70774 = get(B14_37827, NM(880), SITE(43719)); !truthy(t70774) ? t70774 : Value((std::fabs((num(o_37872) - mid6_37840)) < Jmin((wide4_37841 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// lerp 132249
Value f4387(Value q2_37958, Value r5_37959, double t2_37960) { 
return ({ const Value t70869 = q2_37958; ({ const Value t70870[] = {Value(function(w4388, "", 2, {r5_37959, Value(t2_37960)}, 2))}; invoke(t70869, NM(16), SITE(43742), t70870, uint32_t(1)); }); });
}
// glow4 132352
double f4408(double o_38097, double h4_38098, Value s2_38099, Value t_37973, Value rowsOf2_38004) { Globals& G = *now_; 
double ds_38100 = std::fabs(({ double t71394 = ({ double t71393 = ({ double t71392 = ({ double t71391 = (num(s2_38099) - num(get(t_37973, NM(103), SITE(44005)))); Jmod(t71391, G.LAMPS2_1538); }); (t71392 + (G.LAMPS2_1538 * 1.5)); }); Jmod(t71393, G.LAMPS2_1538); }); (t71394 - (G.LAMPS2_1538 / 2.0)); }));
double g_38101 = 0.0;
for (Walk t71395(rowsOf2_38004); t71395.next();) { Value r4_38102 = t71395.now();
(void)(g_38101 = ({ double t71396 = g_38101; (t71396 + (1.0 / (1.0 + (((Jpow((o_38097 - num(r4_38102)), 2.0) + Jpow((h4_38098 - 5.2), 2.0)) + (ds_38100 * ds_38100)) / 3.2)))); }));
}
return g_38101;
}
// function 132519
Value w4422(const Call& c) { (void)c;   const Value e_38250 = c.fn->held_()[0]; const Value s2_38251 = c.fn->held_()[1];  Value h4_38252 = c[0]; 
return Value((equal(get(h4_38252, NM(271), SITE(44019)), e_38250) && (std::fabs((num(get(h4_38252, NM(481), SITE(44020))) - num(s2_38251))) < 2.6)));
}
// patch6 134826
Value f4453(Value X_38535, Value o_38536, double l_38537, double w_38538, Value f3_38539, double k_38540, Value out10_38527) { if (missing(k_38540)) k_38540 = 0.0; 
return ({ const Value t71835 = out10_38527; ({ const Value t71836[] = {made(SHAPE(683), {listed({listed({X_38535, add(o_38536, Value(k_38540))}), listed({add(X_38535, Value((l_38537 * 0.3))), Value((num(o_38536) - (w_38538 * 0.1)))}), listed({add(X_38535, Value(l_38537)), add(o_38536, Value((k_38540 * 0.5)))}), listed({add(X_38535, Value((l_38537 * 0.85))), add(o_38536, Value((w_38538 * 0.9)))}), listed({add(X_38535, Value((l_38537 * 0.2))), add(o_38536, Value(w_38538))})}), f3_38539})}; invoke(t71835, NM(2), SITE(44218), t71836, uint32_t(1)); }); });
}
// g 134972
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38721 = c.fn->held_()[1];  Value e_38726 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t72030 = array(4); t72030->push(i_38720->v); t72030->push(j_38721); t72030->push(Value(661.0)); spread(t72030, e_38726); const Value t72030r = call(G.hash_268, undefined, t72030->a, uint32_t(t72030->n)); keep(t72030); t72030r; })) - 0.5)));
}
// function 135766
Value w4567(const Call& c) { (void)c;   const Value top3_39468 = c.fn->held_()[0];   
return Value((num(top3_39468) - 0.01));
}
// function 137885
Value w4618(const Call& c) { (void)c;   const Value xs_39699 = c.fn->held_()[0];  Value x_39717 = c[0]; Value i_39718 = c[1]; 
return Value((truthy(i_39718) ? (num(x_39717) - num(element(xs_39699, (num(i_39718) - 1.0)))) : 0.0));
}
// function 137952
Value w4636(const Call& c) { (void)c;   const Value r5_39765 = c.fn->held_()[0]; const double g_39777 = num(c.fn->held_()[1]); const Value rise_39772 = c.fn->held_()[2];  Value x_39810 = c[0]; Value y_39811 = c[1]; Value b2_39812 = c[2]; 
return listed({b2_39812, Value((((num(y_39811) - num(get(r5_39765, NM(368), SITE(45869)))) * g_39777) / num(rise_39772)))});
}
// function 137992
Value w4648(const Call& c) { (void)c;     Value v_39880 = c[0]; 
return Value((Jround((num(v_39880) * 20.0)) / 20.0));
}
// function 138066
Value w4663(const Call& c) { (void)c;   Box* i_39960 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39962 = c[0]; Value y2_39963 = c[1]; Value b_39964 = c[2]; 
return listed({(truthy(double(i32(num(i_39960->v)) & i32(1.0))) ? b_39964 : x_39962), Value((num(y2_39963) * 1.3))});
}
// function 138214
Value w4695(const Call& c) { (void)c;     Value a2_40131 = c[0]; Value q2_40132 = c[1]; 
return listed({Value(({ Value t74509 = element(a2_40131, 0.0); Jmin(num(t74509), num(element(q2_40132, 0.0))); })), Value(({ Value t74510 = element(a2_40131, 1.0); Jmin(num(t74510), num(element(q2_40132, 1.0))); })), Value(({ Value t74511 = element(a2_40131, 2.0); Jmax(num(t74511), num(element(q2_40132, 2.0))); })), Value(({ Value t74512 = element(a2_40131, 3.0); Jmax(num(t74512), num(element(q2_40132, 3.0))); }))});
}
// function 138319
Value w4714(const Call& c) { (void)c;   const Value card5_40194 = c.fn->held_()[0]; const double k_40200 = num(c.fn->held_()[1]); const double q2_40206 = num(c.fn->held_()[2]); const double ny_40208 = num(c.fn->held_()[3]); const double nx_40207 = num(c.fn->held_()[4]); const Value on14_40209 = c.fn->held_()[5]; const Value tr_40210 = c.fn->held_()[6];  const Value t74727 = listOf(c[0]); Value a2_40224 = element(t74727, 0.0); Value b_40225 = element(t74727, 1.0); Value u_40226 = element(t74727, 2.0); Value v_40227 = element(t74727, 3.0); Value i_40228 = c[1]; 
if (less(i_40228, Value(250.0), 1)) {
return undefined;
}

{ double y_40233 = Jmax(0.0, (f4716(v_40227, card5_40194, k_40200, q2_40206) - 1.0));
for (; ({ double t74729 = y_40233; (t74729 < Jmin(ny_40208, (f4716(u_40226, card5_40194, k_40200, q2_40206) + 1.0))); }); (y_40233 = (y_40233 + 1.0))) {
{ double x_40234 = Jmax(0.0, f4715(a2_40224, card5_40194, k_40200, q2_40206));
for (; ({ double t74731 = x_40234; (t74731 < Jmin(nx_40207, (f4715(b_40225, card5_40194, k_40200, q2_40206) + 1.0))); }); (x_40234 = (x_40234 + 1.0))) {
if (truthy(element(on14_40209, ({ double t74732 = (y_40233 * nx_40207); (t74732 + x_40234); })))) {
(void)({ double t74735 = ({ double t74733 = (y_40233 * nx_40207); (t74733 + x_40234); }); ({ const Value t74734 = add(i_40228, Value(1.0)); put(tr_40210, Value(t74735), t74734); t74734; }); });
}
} }
} }
return undefined;
}
// o 139926
Value f4839(Value d_40994, Value s2_40987) { Globals& G = *now_; 
return (less(s2_40987, Value(0.0), 0) ? Value(((G.EL2_4611 - 0.15) - num(d_40994))) : add(Value((G.ER2_4612 + 0.15)), d_40994));
}
// lie2 140507
double f4917(Value X_41559, Value o_41560, Value sc_41442, Value cache2_41449, Value out10_41444) { 
return ({ Value t77105 = ({ const Value t77103 = sc_41442; ({ const Value t77104[] = {f4903(X_41559, cache2_41449, sc_41442, out10_41444), Value((less(o_41560, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41560))), X_41559}; invoke(t77103, NM(775), SITE(47944), t77104, uint32_t(4)); }); }); (num(t77105) - num(get(f4903(X_41559, cache2_41449, sc_41442, out10_41444), NM(552), SITE(47945)))); });
}
// function 140984
Value w4983(const Call& c) { Globals& G = *now_; (void)c;   const double sun_42004 = num(c.fn->held_()[0]); const Value seed2_41986 = c.fn->held_()[1]; Box* e_42001 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_42002 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_42007 = c[0]; 
return Value(({ double t77681 = (num(v_42007) * sun_42004); (t77681 * (0.94 + (0.12 * num(({ const Value t77680[] = {seed2_41986, add(Value(30.0), e_42001->v), i_42002->v}; call(G.hash_268, undefined, t77680, uint32_t(3)); }))))); }));
}
// function 144184
Value w5035(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42259 = c.fn->held_()[1]; const Value l_42257 = c.fn->held_()[2]; const Value e_42263 = c.fn->held_()[3];  Value v_42265 = c[0]; Value i_42266 = c[1]; 
while ((({ Value t78053 = h4_42264->v; less(t78053, Value((num(lengthOf(have3_42259, SITE(48487))) - 1.0)), 0); }) && less(element(have3_42259, add(h4_42264->v, Value(1.0))), i_42266, 2))) {
(h4_42264->v = Value((num(h4_42264->v) + 1.0)));
}
Value a2_42267 = element(have3_42259, h4_42264->v); Value b_42268 = element(have3_42259, ({ double t78054 = (num(lengthOf(have3_42259, SITE(48488))) - 1.0); Jmin(t78054, num(add(h4_42264->v, Value(1.0)))); }));
return ((less(i_42266, a2_42267, 2) || equal(a2_42267, b_42268)) ? element(element(l_42257, a2_42267), e_42263) : ({ const Value t78055[] = {element(element(l_42257, a2_42267), e_42263), element(element(l_42257, b_42268), e_42263), Value(({ double t78056 = (num(i_42266) - num(a2_42267)); (t78056 / (num(b_42268) - num(a2_42267))); }))}; call(G.mix3_265, undefined, t78055, uint32_t(3)); }));
}
// function 144367
Value w5065(const Call& c) { (void)c;     Value a2_42447 = c[0]; Value c2_42448 = c[1]; 
return ({ double t78180 = (num(a2_42447) * 7.0); add(Value(t78180), ({ const Value t78178 = c2_42448; ({ const Value t78179[] = {Value(0.0)}; invoke(t78178, NM(738), SITE(48619), t78179, uint32_t(1)); }); })); });
}
// function 144436
Value w5083(const Call& c) { (void)c;     Value p_42519 = c[0]; 
return listed({Value((-num(element(p_42519, 0.0)))), element(p_42519, 1.0)});
}
// function 144511
Value w5095(const Call& c) { (void)c;   const Value c2_42548 = c.fn->held_()[0]; const double x_42600 = num(c.fn->held_()[1]); const double tw_42545 = num(c.fn->held_()[2]); const double kE_42547 = num(c.fn->held_()[3]); const double y_42601 = num(c.fn->held_()[4]); const double th2_42546 = num(c.fn->held_()[5]);  const Value t79267 = listOf(c[0]); Value a2_42613 = element(t79267, 0.0); Value b_42614 = element(t79267, 1.0); Value i_42615 = c[1]; 
return ({ const Value t79268 = c2_42548; const Value t79269 = element(t79268, (truthy(i_42615) ? TX(257) : TX(258))); ({ const Value t79270[] = {Value(f5092(a2_42613, x_42600, tw_42545, kE_42547)), Value(f5093(b_42614, y_42601, th2_42546, kE_42547))}; call(t79269, t79268, t79270, uint32_t(2)); }); });
}
// col 151118
Value f5349(Value c2_44204, double a2_44205, Value q2_44185) { if (missing(a2_44205)) a2_44205 = 1.0; 
return glue({TX(218), ({ const Value t81345 = ({ const Value t81343 = q2_44185; ({ const Value t81344[] = {c2_44204}; invoke(t81343, NM(372), SITE(50590), t81344, uint32_t(1)); }); }); ({ const Value t81346[] = {Value(function(w5350, "", 1, {}, 2))}; invoke(t81345, NM(16), SITE(50591), t81346, uint32_t(1)); }); }), TX(1), Value(a2_44205), TX(22)});
}
// function 162332
Value w5468(const Call& c) { (void)c;   const Value k_45172 = c.fn->held_()[0];  Value q2_45173 = c[0]; 
return Value(equal(q2_45173, k_45172));
}
// print 162974
Value f5475(Value x_45198, Value X_45199, double y_45200, Value k_45201, Value d_45202, Value wet7_45203, Value col_45204) { if (missing(col_45204)) col_45204 = TX(2895); 
double h4_45205 = Jmax(1.05, (0.026 * num(k_45201)));
(void)({ const Value t83196 = x_45198; invoke(t83196, NM(35), SITE(51832), nullptr, uint32_t(0)); });
(void)({ const Value t83197 = x_45198; ({ const Value t83198[] = {X_45199, Value(y_45200)}; invoke(t83197, NM(187), SITE(51833), t83198, uint32_t(2)); }); });
(void)({ const Value t83199 = x_45198; ({ const Value t83200[] = {Value((num(d_45202) * num(k_45201))), Value(h4_45205)}; invoke(t83199, NM(188), SITE(51834), t83200, uint32_t(2)); }); });
(void)({ const Value t83201 = glue({TX(218), col_45204, TX(1), Value((0.88 * num(wet7_45203))), TX(22)}); set(x_45198, NM(27), t83201, SITE(51835)); t83201; });
(void)({ const Value t83202 = x_45198; invoke(t83202, NM(119), SITE(51836), nullptr, uint32_t(0)); });
(void)({ const Value t83203 = x_45198; ({ const Value t83204[] = {Value((-0.035)), Value((-0.55))}; invoke(t83203, NM(326), SITE(51837), t83204, uint32_t(2)); }); });
(void)({ const Value t83205 = x_45198; ({ const Value t83206[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t83205, NM(338), SITE(51838), t83206, uint32_t(6)); }); });
(void)({ const Value t83207 = x_45198; ({ const Value t83208[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t83207, NM(338), SITE(51839), t83208, uint32_t(6)); }); });
(void)({ const Value t83209 = x_45198; ({ const Value t83210[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t83209, NM(327), SITE(51840), t83210, uint32_t(4)); }); });
(void)({ const Value t83211 = x_45198; invoke(t83211, NM(277), SITE(51841), nullptr, uint32_t(0)); });
(void)({ const Value t83212 = x_45198; ({ const Value t83213[] = {Value((-0.075)), Value((-0.6))}; invoke(t83212, NM(326), SITE(51842), t83213, uint32_t(2)); }); });
(void)({ const Value t83214 = x_45198; ({ const Value t83215[] = {Value((-0.075)), Value(0.6)}; invoke(t83214, NM(276), SITE(51843), t83215, uint32_t(2)); }); });
(void)({ const Value t83216 = x_45198; ({ const Value t83217[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t83216, NM(327), SITE(51844), t83217, uint32_t(4)); }); });
(void)({ const Value t83218 = x_45198; ({ const Value t83219[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t83218, NM(327), SITE(51845), t83219, uint32_t(4)); }); });
(void)({ const Value t83220 = x_45198; invoke(t83220, NM(204), SITE(51846), nullptr, uint32_t(0)); });
(void)({ const Value t83221 = x_45198; invoke(t83221, NM(40), SITE(51847), nullptr, uint32_t(0)); });
return undefined;
}
// function 165541
Value w5526(const Call& c) { (void)c;   const double n3_45490 = num(c.fn->held_()[0]); const double lo_45487 = num(c.fn->held_()[1]); const double span7_45489 = num(c.fn->held_()[2]);  Value v_45502 = c[0]; Value i_45503 = c[1]; 
return listed({Value((2.0 + ((num(i_45503) / n3_45490) * 96.0))), Value((25.0 - (((num(v_45502) - lo_45487) / span7_45489) * 20.0)))});
}
// W9 171427
Value f5548(Value s2_45621, double i_45625) { 
return ({ const Value t84072 = ({ const Value t84075 = get(s2_45621, NM(2104), SITE(52592)); Value t84074 = get(t84075, NM(1313), SITE(52590)); if (!truthy(t84074)) { t84074 = Value(object()); set(t84075, NM(1313), t84074, SITE(52591)); } t84074; }); const Value t84073 = Value(i_45625); Value t84071 = element(t84072, t84073); if (!truthy(t84071)) { t84071 = Value(array()); put(t84072, t84073, t84071); } t84071; });
}
// function 171868
Value w5584(const Call& c) { (void)c;     Value f3_45831 = c[0]; 
return get(f3_45831, NM(718), SITE(53035));
}
// rumour 171547
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; const Value evening3_45645 = c.fn->held_()[3]; Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45661 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45931 = c[0]; Value id_45932 = c[1]; 
(void)({ const Value t84654[] = {s2_45931}; call(free4_45675, undefined, t84654, uint32_t(1)); });
Value c2_45933 = ({ const Value t84655[] = {s2_45931, id_45932}; call(own9_45650->v, undefined, t84655, uint32_t(2)); }); Value k_45934 = ({ const Value t84660 = c2_45933; !truthy(t84660) ? t84660 : ({ const Value t84658 = ({ const Value t84656 = global(NM(50), SITE(53297)); ({ const Value t84657[] = {G.KITS_130}; invoke(t84656, NM(112), SITE(53298), t84657, uint32_t(1)); }); }); ({ const Value t84659[] = {Value(function(w5626, "", 1, {c2_45933, s2_45931}, 2))}; invoke(t84658, NM(208), SITE(53299), t84659, uint32_t(1)); }); }); });
(void)({ const Value t84661[] = {k_45934, TX(3186)}; call(need3_45646, undefined, t84661, uint32_t(2)); });
(void)({ const Value t84662[] = {s2_45931}; call(evening3_45645, undefined, t84662, uint32_t(1)); });
(void)f5601(s2_45931, k_45934, MISSING);
(void)({ const Value t84663[] = {s2_45931, glue({TX(3187), ({ const Value t84664[] = {get(c2_45933, NM(532), SITE(53300))}; call(the2_45661->v, undefined, t84664, uint32_t(1)); }), TX(3039), element(get(get(element(G.KITS_130, k_45934), NM(2131), SITE(53301)), NM(606), SITE(53302)), 1.0)})}; call(note2_45642->v, undefined, t84663, uint32_t(2)); });
return undefined;
}
// function 171608
Value w5636(const Call& c) { (void)c;     Value x_45964 = c[0]; 
return get(x_45964, NM(80), SITE(53390));
}
// fall2 172777
Value f5673(Value x_46045, Value k_46046, Value D11_46047) { 
if (equal(k_46046, TX(3232))) {
return undefined;
}
(void)({ Value t85026 = get(x_46045, NM(116), SITE(53619)); ({ const Value t85025 = (truthy(get(get(x_46045, NM(116), SITE(53617)), NM(100), SITE(53618))) ? TX(3233) : TX(3234)); set(t85026, NM(2210), t85025, SITE(53620)); t85025; }); });
(void)({ const Value t85027 = D11_46047; ({ const Value t85028[] = {get(x_46045, NM(103), SITE(53621)), TX(3235), Value((truthy(get(get(x_46045, NM(116), SITE(53622)), NM(100), SITE(53623))) ? 2.0 : 0.0))}; invoke(t85027, NM(143), SITE(53624), t85028, uint32_t(3)); }); });
return undefined;
}
// n3 172863
double f5694(Value s2_46148, Value D11_46055) { 
return (truthy(get(s2_46148, NM(2212), SITE(53823))) ? (({ Value t85220 = ({ const Value t85218 = D11_46055; ({ const Value t85219[] = {s2_46148}; invoke(t85218, NM(1463), SITE(53820), t85219, uint32_t(1)); }); }); (num(t85220) - num(get(get(s2_46148, NM(2212), SITE(53821)), NM(81), SITE(53822)))); }) + 1.0) : 0.0);
}
Value w5694(const Call& c) { (void)c; const Value D11_46055 = c.fn->held_()[0]; return Value(f5694(c[0], D11_46055)); }
// sponsorTick 174224
Value f5853(Value s2_46702, Value what_46703, Value d_46704) { Globals& G = *now_; if (missing(d_46704)) d_46704 = Value(object()); 

for (Walk t86792(({ Arr* t86793 = array(1); spread(t86793, get(s2_46702, NM(2160), SITE(55219))); Value{t86793}; })); t86792.next();) { Value p_46708 = t86792.now();
{
Value was_46709 = get(p_46708, NM(219), SITE(55220));
if (((equal(get(p_46708, NM(127), SITE(55221)), what_46703) && (!equal(get(p_46708, NM(127), SITE(55222)), TX(3502)) || ({ Value t86794 = get(d_46704, NM(425), SITE(55223)); equal(t86794, get(p_46708, NM(425), SITE(55224))); }))) && (!equal(get(p_46708, NM(127), SITE(55225)), TX(3503)) || (({ Value t86795 = get(d_46704, NM(532), SITE(55226)); equal(t86795, get(p_46708, NM(532), SITE(55227))); }) && ({ Value t86796 = get(d_46704, NM(2105), SITE(55228)); less(t86796, get(p_46708, NM(2105), SITE(55229)), 2); }))))) {
({ const Value t86797 = p_46708; const Value t86799 = get(t86797, NM(219), SITE(55230)); const double t86800 = (num(t86799) + 1.0); set(t86797, NM(219), Value(t86800), SITE(55231)); t86800; });
}
if ((equal(get(p_46708, NM(127), SITE(55232)), TX(3499)) && equal(what_46703, TX(3504)))) {
(void)({ const double t86801 = 0.0; set(p_46708, NM(219), Value(t86801), SITE(55233)); t86801; });
}
Value lost2_46710 = ({ const Value t86802 = get(p_46708, NM(1572), SITE(55234)); !truthy(t86802) ? t86802 : Value(equal(what_46703, TX(2018))); });
if ((({ Value t86803 = get(p_46708, NM(219), SITE(55235)); less(t86803, get(p_46708, NM(1328), SITE(55236)), 3); }) && less(was_46709, get(p_46708, NM(1328), SITE(55237)), 0))) {
{
(void)({ const Value t86804 = get(s2_46702, NM(2160), SITE(55238)); ({ const Value t86805[] = {({ const Value t86806 = get(s2_46702, NM(2160), SITE(55239)); ({ const Value t86807[] = {p_46708}; invoke(t86806, NM(229), SITE(55240), t86807, uint32_t(1)); }); }), Value(1.0)}; invoke(t86804, NM(540), SITE(55241), t86805, uint32_t(2)); }); });
(void)f5775(s2_46702, Value(({ Value t86808 = get(p_46708, NM(1085), SITE(55242)); (num(t86808) - num(get(p_46708, NM(145), SITE(55243)))); })), TX(3505), Value(false));
(void)({ const Value t86809[] = {s2_46702, Value(1.5)}; call(G.known3_5819, undefined, t86809, uint32_t(2)); });
(void)f5854(({ const Value t86810[] = {s2_46702, TX(3506), listed({glue({({ const Value t86811[] = {get(p_46708, NM(1633), SITE(55244))}; call(G.cap3_5812, undefined, t86811, uint32_t(1)); }), TX(3507), ({ const Value t86812[] = {Value(({ Value t86813 = get(p_46708, NM(1085), SITE(55245)); (num(t86813) - num(get(p_46708, NM(145), SITE(55246)))); }))}; call(G.money_5738, undefined, t86812, uint32_t(1)); }), TX(3508)}), glue({TX(3509), get(p_46708, NM(1633), SITE(55247)), TX(3510), ({ const Value t86814[] = {Value(({ Value t86815 = get(p_46708, NM(1085), SITE(55248)); (num(t86815) - num(get(p_46708, NM(145), SITE(55249)))); }))}; call(G.money_5738, undefined, t86814, uint32_t(1)); }), TX(3511)}), glue({({ const Value t86816[] = {get(p_46708, NM(1633), SITE(55250))}; call(G.cap3_5812, undefined, t86816, uint32_t(1)); }), TX(3512), ({ const Value t86817[] = {Value(({ Value t86818 = get(p_46708, NM(1085), SITE(55251)); (num(t86818) - num(get(p_46708, NM(145), SITE(55252)))); }))}; call(G.money_5738, undefined, t86817, uint32_t(1)); }), TX(2884)})})}; call(G.say3_5747, undefined, t86810, uint32_t(3)); }), TX(3062), s2_46702);
}
} else {
if (truthy(({ const Value t86820 = lost2_46710; truthy(t86820) ? t86820 : Value((equal(what_46703, TX(3167)) && ({ Value t86819 = get(s2_46702, NM(2136), SITE(55253)); less(t86819, get(p_46708, NM(1091), SITE(55254)), 3); }))); }))) {
{
(void)({ const Value t86821 = get(s2_46702, NM(2160), SITE(55255)); ({ const Value t86822[] = {({ const Value t86823 = get(s2_46702, NM(2160), SITE(55256)); ({ const Value t86824[] = {p_46708}; invoke(t86823, NM(229), SITE(55257), t86824, uint32_t(1)); }); }), Value(1.0)}; invoke(t86821, NM(540), SITE(55258), t86822, uint32_t(2)); }); });
(void)({ const Value t86825[] = {s2_46702, Value((-6.0))}; call(G.known3_5819, undefined, t86825, uint32_t(2)); });
(void)({ const Value t86827 = add(({ const Value t86826[] = {s2_46702}; call(G.stamp2_5852, undefined, t86826, uint32_t(1)); }), Value(6.0)); set(s2_46702, NM(2292), t86827, SITE(55259)); t86827; });
(void)({ Value t86829 = get(s2_46702, NM(2158), SITE(55260)); ({ const double t86828 = 1.0; put(t86829, add(TX(3059), get(p_46708, NM(1633), SITE(55261))), Value(t86828)); t86828; }); });
(void)f5854(({ const Value t86830[] = {s2_46702, TX(3513), listed({glue({({ const Value t86831[] = {get(p_46708, NM(1633), SITE(55262))}; call(G.cap3_5812, undefined, t86831, uint32_t(1)); }), TX(3514)}), glue({TX(3515), get(p_46708, NM(1633), SITE(55263)), TX(3516)}), glue({({ const Value t86832[] = {get(p_46708, NM(1633), SITE(55264))}; call(G.cap3_5812, undefined, t86832, uint32_t(1)); }), TX(3517)})})}; call(G.say3_5747, undefined, t86830, uint32_t(3)); }), TX(3031), s2_46702);
}
}
}
}
}
return undefined;
}
// seasonEnd 176107
Value f5948(Value s2_47091) { Globals& G = *now_; 
Value o_47092 = made(SHAPE(975), {get(s2_47091, NM(652), SITE(57004)), Value(array()), get(s2_47091, NM(2179), SITE(57005)), Value(array())});
for (Walk t88501(({ const Value t88502 = global(NM(50), SITE(57006)); ({ const Value t88503[] = {G.CLASSES_5785}; invoke(t88502, NM(112), SITE(57007), t88503, uint32_t(1)); }); })); t88501.next();) { Value c2_47094 = t88501.now();
{
Value l_47095 = f5790(s2_47091, c2_47094); Value k_47096 = ({ const Value t88504 = l_47095; ({ const Value t88505[] = {Value(function(w5949, "", 1, {}, 2))}; invoke(t88504, NM(686), SITE(57008), t88505, uint32_t(1)); }); });
if ((less(k_47096, Value(0.0), 3) && less(get(element(l_47095, k_47096), NM(2289), SITE(57009)), Value(16.0), 1))) {
{
(void)({ const Value t88506 = get(o_47092, NM(2393), SITE(57010)); ({ const Value t88507[] = {made(SHAPE(976), {c2_47094, lengthOf(({ const Value t88511 = ({ const Value t88508 = global(NM(50), SITE(57011)); ({ const Value t88509[] = {({ const Value t88510 = get(element(get(s2_47091, NM(2289), SITE(57012)), c2_47094), NM(2311), SITE(57013)); truthy(t88510) ? t88510 : Value(object()); })}; invoke(t88508, NM(1419), SITE(57014), t88509, uint32_t(1)); }); }); ({ const Value t88512[] = {global(NM(332), SITE(57015))}; invoke(t88511, NM(70), SITE(57016), t88512, uint32_t(1)); }); }), SITE(57017)), add(k_47096, Value(1.0)), get(element(l_47095, k_47096), NM(2289), SITE(57018)), get(element(l_47095, 0.0), NM(91), SITE(57019))})}; invoke(t88506, NM(2), SITE(57020), t88507, uint32_t(1)); }); });
if (equal(k_47096, Value(0.0))) {
{
(void)({ const Value t88513 = get(o_47092, NM(107), SITE(57021)); ({ const Value t88514[] = {c2_47094}; invoke(t88513, NM(2), SITE(57022), t88514, uint32_t(1)); }); });
(void)({ const Value t88515 = get(s2_47091, NM(2294), SITE(57023)); ({ const Value t88516[] = {made(SHAPE(977), {get(s2_47091, NM(652), SITE(57024)), c2_47094})}; invoke(t88515, NM(2), SITE(57025), t88516, uint32_t(1)); }); });
if (!equal(c2_47094, TX(3894))) {
(void)({ Value t88520 = ({ const Value t88518 = get(s2_47091, NM(2158), SITE(57029)); Value t88517 = get(t88518, NM(145), SITE(57027)); if (!truthy(t88517)) { t88517 = Value(object()); set(t88518, NM(145), t88517, SITE(57028)); } t88517; }); ({ const Value t88519 = get(s2_47091, NM(652), SITE(57026)); put(t88520, c2_47094, t88519); t88519; }); });
}
(void)({ const Value t88521[] = {s2_47091, Value(10.0)}; call(G.known3_5819, undefined, t88521, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5786, k_47096))) {
(void)({ const Value t88525 = ({ Value t88524 = ({ const Value t88522 = get(o_47092, NM(2395), SITE(57030)); truthy(t88522) ? t88522 : Value(0.0); }); add(t88524, f5775(s2_47091, Value(({ Value t88523 = get(element(G.CLASSES_5785, c2_47094), NM(107), SITE(57031)); (num(t88523) * num(element(G.FUND_5786, k_47096))); })), TX(3353), Value(false))); }); set(o_47092, NM(2395), t88525, SITE(57032)); t88525; });
}
}
}
}
}
(void)({ const Value t88529 = ({ const Value t88528 = ({ const Value t88526 = get(o_47092, NM(107), SITE(57033)); ({ const Value t88527[] = {TX(3894)}; invoke(t88526, NM(443), SITE(57034), t88527, uint32_t(1)); }); }); !truthy(t88528) ? t88528 : Value(!truthy(get(get(s2_47091, NM(2158), SITE(57035)), NM(1968), SITE(57036)))); }); set(o_47092, NM(2396), t88529, SITE(57037)); t88529; });
if (truthy(get(o_47092, NM(2396), SITE(57038)))) {
(void)({ Value t88531 = get(s2_47091, NM(2158), SITE(57040)); ({ const Value t88530 = get(s2_47091, NM(652), SITE(57039)); set(t88531, NM(1968), t88530, SITE(57041)); t88530; }); });
}
(void)({ const Value t88534 = (truthy(lengthOf(get(o_47092, NM(2393), SITE(57044)), SITE(57045))) ? ({ const Value t88532 = get(o_47092, NM(2393), SITE(57042)); ({ const Value t88533[] = {Value(function(w5950, "", 1, {}, 2))}; invoke(t88532, NM(16), SITE(57043), t88533, uint32_t(1)); }); }) : listed({TX(3895)})); set(o_47092, NM(210), t88534, SITE(57046)); t88534; });
Value main_47093 = ({ const Value t88535 = get(o_47092, NM(2393), SITE(57047)); ({ const Value t88536[] = {Value(function(w5951, "", 1, {}, 2))}; invoke(t88535, NM(70), SITE(57048), t88536, uint32_t(1)); }); });
for (Walk t88537((truthy(lengthOf(main_47093, SITE(57051))) ? main_47093 : ({ const Value t88538 = get(o_47092, NM(2393), SITE(57049)); ({ const Value t88539[] = {Value(0.0), Value(1.0)}; invoke(t88538, NM(74), SITE(57050), t88539, uint32_t(2)); }); }))); t88537.next();) { Value p_47100 = t88537.now();
(void)({ const Value t88540[] = {s2_47091, glue({TX(3896), (equal(get(p_47100, NM(1145), SITE(57058)), Value(1.0)) ? glue({get(({ Value t88541 = G.CLASSES_5785; element(t88541, get(p_47100, NM(2310), SITE(57052))); }), NM(91), SITE(57053)), TX(3897)}) : glue({({ const Value t88542[] = {({ const Value t88543[] = {get(p_47100, NM(1145), SITE(57054))}; call(G.nth_5970, undefined, t88543, uint32_t(1)); })}; call(G.cap3_5812, undefined, t88542, uint32_t(1)); }), TX(3788), get(({ Value t88544 = G.CLASSES_5785; element(t88544, get(p_47100, NM(2310), SITE(57055))); }), NM(91), SITE(57056)), TX(3039), get(p_47100, NM(177), SITE(57057)), TX(3898)}))}), (equal(get(p_47100, NM(1145), SITE(57059)), Value(1.0)) ? TX(3062) : TX(2))}; call(G.note_5815, undefined, t88540, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_47092, NM(2393), SITE(57060)), SITE(57061)))) {
(void)({ const Value t88545[] = {s2_47091, TX(3899)}; call(G.note_5815, undefined, t88545, uint32_t(2)); });
}
if (truthy(get(o_47092, NM(2396), SITE(57062)))) {
(void)({ const Value t88546[] = {s2_47091, TX(3900), TX(3062)}; call(G.note_5815, undefined, t88546, uint32_t(3)); });
}
if (f5952(s2_47091, o_47092)) {
(void)({ const Value t88547 = get(o_47092, NM(210), SITE(57063)); ({ const Value t88548[] = {glue({TX(3901), ({ const Value t88549[] = {Value(33.0)}; call(G.carName_5755, undefined, t88549, uint32_t(1)); }), TX(3902)})}; invoke(t88547, NM(2), SITE(57064), t88548, uint32_t(1)); }); });
}
(void)({ const Value t88550 = o_47092; set(s2_47091, NM(159), t88550, SITE(57065)); t88550; });
return undefined;
}
// function 176297
Value w5987(const Call& c) { (void)c;   const Value can5_47179 = c.fn->held_()[0];  Value r4_47183 = c[0]; 
return Value(!equal(r4_47183, element(can5_47179, 0.0)));
}
// lying3 178300
Value f6117(Value id_47652, Value c2_47653, Value ACTS3_47654) { 
const Value t90008 = c2_47653; needObject(t90008); Value G23_47655 = get(t90008, NM(678), SITE(58145));
if (truthy(get(G23_47655, NM(589), SITE(58146)))) {
return null;
}
Value who3_47656 = get(c2_47653, NM(425), SITE(58147));
if ((equal(id_47652, TX(3006)) || equal(id_47652, TX(3007)))) {
return (equal(get(G23_47655, NM(83), SITE(58148)), TX(769)) ? f6124(c2_47653, id_47652) : f6118(c2_47653, id_47652));
}
if (truthy(({ const bool t90009 = equal(id_47652, TX(4240)); !t90009 ? Value(t90009) : ACTS3_47654; }))) {
return f6130(c2_47653, ACTS3_47654);
}
if (equal(id_47652, TX(4241))) {
return f6136(c2_47653);
}
if (truthy(({ const Value t90012 = ({ const Value t90011 = ({ const bool t90010 = !equal(get(G23_47655, NM(83), SITE(58149)), TX(769)); !t90010 ? Value(t90010) : get(G23_47655, NM(1934), SITE(58150)); }); !truthy(t90011) ? t90011 : Value((equal(id_47652, TX(1566)) || equal(id_47652, TX(3020)))); }); !truthy(t90012) ? t90012 : ACTS3_47654; }))) {
return f6143(c2_47653, id_47652, ACTS3_47654);
}
return null;
}
// bury 178721
Value f6161(Value m3_47830, double y_47831, Value f3_47832, double rot_47833, double sc_47834, Value p_47796, Value X_47791, Value g_47792, Value k_47790) { if (missing(rot_47833)) rot_47833 = 0.0; if (missing(sc_47834)) sc_47834 = 1.0; 
return ({ const Value t90359 = p_47796; ({ const Value t90360[] = {({ const Value t90361[] = {m3_47830}; call(X_47791, undefined, t90361, uint32_t(1)); }), add(g_47792, Value((y_47831 * num(k_47790)))), Value(function(w6162, "", 1, {f3_47832, Value(rot_47833), Value(sc_47834)}, 2))}; invoke(t90359, NM(81), SITE(58335), t90360, uint32_t(3)); }); });
}
// function 180495
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48312 = c.fn->held_()[0]; const double L5_48311 = num(c.fn->held_()[1]);   
return ({ const Value t91901[] = {p3_48312, Value(L5_48311), TX(4485)}; call(G.spanner_2461, undefined, t91901, uint32_t(3)); });
}
// v10 181013
Value f6347(Value p_48391, Value s2_48392) { Globals& G = *now_; if (missing(s2_48392)) s2_48392 = Value(object()); 
(void)f2053(p_48391, Value(5.0), made(SHAPE(404), {Value(0.0), TX(395)}));
double a2_48393 = (-0.4175);
(void)({ const Value t92119 = p_48391; ({ const Value t92120[] = {Value((a2_48393 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4646), Value(0.0)}; invoke(t92119, NM(61), SITE(59259), t92120, uint32_t(6)); }); });
for (Walk t92121(listed({Value(1.0), Value(0.0)})); t92121.next();) { Value far8_48397 = t92121.now();
{ double q2_48398 = 0.0;
for (; (q2_48398 < 5.0); (q2_48398 = (q2_48398 + 1.0))) {
{
double x_48399 = ({ double t92123 = f6348(q2_48398, a2_48393); (t92123 + (truthy(far8_48397) ? 0.05 : 0.0)); }); double y_48400 = (truthy(far8_48397) ? 0.515 : 0.49); Value c2_48401 = (truthy(far8_48397) ? TX(4647) : TX(1866)); double h4_48402 = 0.115;
(void)({ const Value t92124 = p_48391; ({ const Value t92125[] = {glue({TX(89), Value((x_48399 - 0.02)), TX(67), Value(y_48400), TX(393), Value((x_48399 - 0.02)), TX(67), Value((y_48400 + (h4_48402 * 0.6))), TX(67), Value((x_48399 - 0.036)), TX(67), Value((y_48400 + h4_48402)), TX(2091), Value((x_48399 + 0.036)), TX(393), Value((x_48399 + 0.02)), TX(67), Value((y_48400 + (h4_48402 * 0.6))), TX(67), Value((x_48399 + 0.02)), TX(67), Value(y_48400), TX(4008)}), ({ const Value t92126 = p_48391; ({ const Value t92127[] = {Value((x_48399 - 0.036)), Value(0.0), Value((x_48399 + 0.036)), Value(0.0), listed({Value(0.0), TX(1863)}), listed({Value(0.45), c2_48401}), listed({Value(1.0), TX(1884)})}; invoke(t92126, NM(127), SITE(59260), t92127, uint32_t(7)); }); }), G.INK14_6223, Value(0.005)}; invoke(t92124, NM(473), SITE(59261), t92125, uint32_t(4)); }); });
(void)({ const Value t92128 = p_48391; ({ const Value t92129[] = {Value(x_48399), Value((y_48400 + h4_48402)), Value(0.036), Value(0.009), TX(1896), G.INK14_6223, Value(0.004)}; invoke(t92128, NM(472), SITE(59262), t92129, uint32_t(7)); }); });
if ((!truthy(far8_48397) && ((q2_48398 == 1.0) || (q2_48398 == 3.0)))) {
{
(void)({ const Value t92130 = p_48391; ({ const Value t92131[] = {glue({TX(89), Value((x_48399 - 0.031)), TX(67), Value((y_48400 + h4_48402)), TX(393), Value((x_48399 - 0.02)), TX(67), Value(((y_48400 + h4_48402) + 0.02)), TX(67), Value((x_48399 - 0.006)), TX(67), Value(((y_48400 + h4_48402) + 0.012)), TX(393), Value((x_48399 + 0.008)), TX(67), Value(((y_48400 + h4_48402) + 0.026)), TX(67), Value((x_48399 + 0.031)), TX(67), Value((y_48400 + h4_48402)), TX(393), Value(x_48399), TX(67), Value(((y_48400 + h4_48402) - 0.012)), TX(67), Value((x_48399 - 0.031)), TX(67), Value((y_48400 + h4_48402)), TX(4008)}), TX(4648), Value(0.0)}; invoke(t92130, NM(473), SITE(59263), t92131, uint32_t(3)); }); });
(void)({ const Value t92132 = p_48391; ({ const Value t92133[] = {Value((x_48399 + 0.01)), Value(((y_48400 + h4_48402) + 0.008)), Value(0.005), TX(4649), Value(0.0)}; invoke(t92132, NM(171), SITE(59264), t92133, uint32_t(5)); }); });
if ((q2_48398 == 3.0)) {
{
(void)({ const Value t92134 = p_48391; ({ const Value t92135[] = {glue({TX(89), Value(x_48399), TX(67), Value(((y_48400 + h4_48402) + 0.012)), TX(393), Value((x_48399 - 0.006)), TX(67), Value(((y_48400 + h4_48402) + 0.05)), TX(67), Value((x_48399 - 0.024)), TX(67), Value(((y_48400 + h4_48402) + 0.062)), TX(89), Value(x_48399), TX(67), Value(((y_48400 + h4_48402) + 0.012)), TX(393), Value((x_48399 + 0.004)), TX(67), Value(((y_48400 + h4_48402) + 0.04)), TX(67), Value((x_48399 + 0.02)), TX(67), Value(((y_48400 + h4_48402) + 0.046))}), Value(0.0), TX(4650), Value(0.005)}; invoke(t92134, NM(473), SITE(59265), t92135, uint32_t(4)); }); });
}
}
(void)({ const Value t92136 = p_48391; ({ const Value t92137[] = {glue({TX(89), Value((x_48399 - 0.024)), TX(67), Value(((y_48400 + h4_48402) - 0.02)), TX(4651)}), Value(0.0), TX(4648), Value(0.006)}; invoke(t92136, NM(473), SITE(59266), t92137, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t92138 = p_48391; ({ const Value t92139[] = {Value((a2_48393 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1881), Value(0.0)}; invoke(t92138, NM(61), SITE(59267), t92139, uint32_t(6)); }); });
Value R6_48395 = ({ const Value t92140[] = {Value(5.0)}; call(G.rng6_6226, undefined, t92140, uint32_t(1)); });
{ double n3_48403 = 0.0;
for (; (n3_48403 < 16.0); (n3_48403 = (n3_48403 + 1.0))) {
{
double x_48404 = ((a2_48393 + 0.06) + (num(call(R6_48395, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48405 = (0.274 + (num(call(R6_48395, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t92142 = p_48391; ({ const Value t92143[] = {listed({listed({Value(x_48404), Value(y_48405)}), listed({Value(((x_48404 + 0.02) + (num(call(R6_48395, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48405 + ((num(call(R6_48395, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1917), Value(0.0025)}; invoke(t92142, NM(117), SITE(59268), t92143, uint32_t(3)); }); });
}
} }
for (Walk t92144(listed({listed({Value(0.0), Value((a2_48393 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48393 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48393 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48393 + 0.15)), Value(0.135)})})); t92144.next();) { const Value t92145 = listOf(t92144.now()); Value n3_48406 = element(t92145, 0.0); Value x_48407 = element(t92145, 1.0); Value y_48408 = element(t92145, 2.0);
(void)({ const Value t92146 = p_48391; ({ const Value t92147[] = {x_48407, y_48408, Value(function(w6349, "", 1, {n3_48406}, 2))}; invoke(t92146, NM(638), SITE(59269), t92147, uint32_t(3)); }); });
}
(void)({ const Value t92148 = p_48391; ({ const Value t92149[] = {Value((a2_48393 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1870), Value(0.0), Value(0.008)}; invoke(t92148, NM(61), SITE(59270), t92149, uint32_t(7)); }); });
(void)({ const Value t92150 = p_48391; ({ const Value t92151[] = {Value((a2_48393 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4367), Value(0.0)}; invoke(t92150, NM(61), SITE(59271), t92151, uint32_t(6)); }); });
(void)({ const Value t92152 = p_48391; ({ const Value t92153[] = {glue({TX(89), Value((a2_48393 + 0.31)), TX(4652), Value((a2_48393 + 0.42)), TX(4653)}), Value(0.0), TX(1870), Value(0.007)}; invoke(t92152, NM(473), SITE(59272), t92153, uint32_t(4)); }); });
if ((({ Value t92154 = get(p_48391, NM(152), SITE(59273)); (num(t92154) * num(get(G.Pen2_2427, NM(522), SITE(59274)))); }) > 190.0)) {
(void)({ const Value t92155 = p_48391; ({ const Value t92156[] = {TX(4654), Value((a2_48393 + 0.37)), Value(0.172), Value(0.034), TX(1873), TX(11), Value(600.0)}; invoke(t92155, NM(174), SITE(59275), t92156, uint32_t(7)); }); });
}
return undefined;
}
Value w6347(const Call& c) { (void)c;  return Value(f6347(c[0], c[1])); }
// X 181015
double f6348(double q2_48396, double a2_48393) { 
return ((a2_48393 + 0.1) + (q2_48396 * 0.135));
}
// function 181572
Value w6367(const Call& c) { (void)c;   const Value u_48463 = c.fn->held_()[0]; const Value t_48462 = c.fn->held_()[1];  Value p2_48469 = c[0]; 
return f6357(p2_48469, Value(0.42), Value(0.62), u_48463, 0.72, 0.92, t_48462);
}
// silence 181820
Value f6426(Value c2_48634, Value d_48635) { 
const Value t92707 = c2_48634; needObject(t92707); Value P15_48636 = get(t92707, NM(887), SITE(59584)); Value G23_48637 = get(t92707, NM(678), SITE(59585)); bool v_48638 = equal(get(d_48635, NM(152), SITE(59586)), TX(4686)); Value X_48639 = ({ Value t92708 = get(G23_48637, NM(166), SITE(59587)); add(t92708, Value((equal(get(d_48635, NM(152), SITE(59588)), TX(2748)) ? 0.95 : 0.45))); }); bool hall5_48640 = equal(get(c2_48634, NM(647), SITE(59589)), TX(3161)); double len3_48641 = 7.5; bool mute_48642 = (v_48638 || equal(get(d_48635, NM(152), SITE(59590)), TX(2748)));
return made(SHAPE(1064), {Value(len3_48641), Value((mute_48642 ? 0.0 : (len3_48641 - 0.1))), (mute_48642 ? null : listed({Value(0.62)})), (equal(get(d_48635, NM(152), SITE(59594)), TX(4700)) ? listed({Value((num(add(add(Value((num(get(G23_48637, NM(394), SITE(59591))) - 1.1)), X_48639), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48640 ? listed({Value((num(add(add(get(G23_48637, NM(394), SITE(59592)), X_48639), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G23_48637, NM(394), SITE(59593)), X_48639), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6427, "at", 1, {X_48639, Value(v_48638), d_48635, G23_48637}, 2))});
}
// x 181985
double f6488(Value t_48823, double hit3_48818) { Globals& G = *now_; 
return (less(t_48823, Value(hit3_48818), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48823) / hit3_48818)), 1.15)) : ({ double t93001 = (0.32 * (1.0 - std::exp(((-(num(t_48823) - hit3_48818)) * 6.0)))); (t93001 - (0.22 * num(({ const Value t93000[] = {t_48823, Value((hit3_48818 + 0.3)), Value((hit3_48818 + 1.4))}; call(G.S37_6224, undefined, t93000, uint32_t(3)); })))); }));
}
// function 182341
Value w6554(const Call& c) { Globals& G = *now_; (void)c;     Value n4_49106 = c[0]; 
return listed({Value((0.02 + (num(n4_49106) * G.NUT_6284))), TX(4803)});
}
// weeks3 183411
Value f6658(Value room9_49470, Value q2_49471) { Globals& G = *now_; 
Value w_49472 = ({ const Value t94169 = get(q2_49471, NM(2136), SITE(60507)); truthy(t94169) ? t94169 : Value(1.0); }); Value s2_49473 = ({ const Value t94170 = get(q2_49471, NM(1463), SITE(60508)); truthy(t94170) ? t94170 : w_49472; }); Value L5_49474 = ({ const Value t94171[] = {Value(((num(w_49472) - 1.0) / 19.0))}; call(G.clamp54_6305, undefined, t94171, uint32_t(1)); });
if (truthy(element(G.OWN9_6263, room9_49470))) {
return ({ const Value t94177 = ({ Value t94173; t94173 = ({ const Value t94174 = element(G.OWN9_6263, room9_49470); const Value t94175 = get(t94174, NM(2192), SITE(60509)); if (t94175.none()) goto L94172; ({ const Value t94176[] = {q2_49471, s2_49473, L5_49474}; call(t94175, t94174, t94176, uint32_t(3)); }); }); L94172: t94173; }); truthy(t94177) ? t94177 : Value(object()); });
}
if (equal(room9_49470, TX(3159))) {
return made(SHAPE(1152), {Value(Jmod(num(add(({ const Value t94178[] = {w_49472}; call(G.monthOf_5682, undefined, t94178, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49473), 9.0)), ({ Value t94179 = listed({TX(4146), TX(4840), TX(4841), TX(4842), TX(4843)}); element(t94179, Jmod(num(s2_49473), 5.0)); }), Value((((3.0 - Jmod(num(s2_49473), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49473), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t94180[] = {Value((num(s2_49473) / 14.0))}; call(G.clamp54_6305, undefined, t94180, uint32_t(1)); })}), ((Jmod(num(s2_49473), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49473), 6.0) == 3.0) ? TX(3021) : Value(true))), Value((Jmod(num(s2_49473), 6.0) == 4.0)), Value((Jmod(num(s2_49473), 4.0) == 3.0)), ((Jmod(num(s2_49473), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49473), 40.0) < 6.0) ? made(SHAPE(1153), {Value(0.0), Value(1.0)}) : made(SHAPE(1154), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49473), 20.0) == 19.0) ? TX(4127) : TX(4844))});
}
return made(SHAPE(1155), {Value((7.0 + std::floor((num(s2_49473) * 1.6)))), ({ const Value t94181[] = {add(Value(0.05), L5_49474)}; call(G.clamp54_6305, undefined, t94181, uint32_t(1)); }), ({ const Value t94182[] = {Value((0.15 + (num(L5_49474) * 0.85)))}; call(G.clamp54_6305, undefined, t94182, uint32_t(1)); })});
}
// function 184998
Value w6680(const Call& c) { (void)c;     Value q2_49604 = c[0]; 
return element(q2_49604, 1.0);
}
// spray2 195054
Value f6858(Value v_50312) { Globals& G = *now_; 
(void)(v_50312 = ({ const Value t96112 = v_50312; !truthy(t96112) ? t96112 : call(G.nosOn_6857, undefined, nullptr, uint32_t(0)); }));
if (({ Value t96113 = v_50312; equal(t96113, G.spraying_6858); })) {
return undefined;
}
(void)(G.spraying_6858 = v_50312);
(void)({ const Value t96114 = G.host4_6773; ({ const Value t96115[] = {TX(3010), made(SHAPE(1211), {Value(11.0), Value(num(v_50312))})}; invoke(t96114, NM(2539), SITE(62213), t96115, uint32_t(2)); }); });
if (truthy(v_50312)) {
(void)({ const Value t96116[] = {Value(15.0)}; call(G.buzz_6831, undefined, t96116, uint32_t(1)); });
}
return undefined;
}
// fuelOff 196982
Value f6884() { Globals& G = *now_; 
if (truthy(G.holdOut_7112)) {
{
(void)({ const Value t96574[] = {G.holdOut_7112}; call(global(NM(1335), SITE(62687)), undefined, t96574, uint32_t(1)); });
(void)f6880(TX(1112));
}
}
(void)({ const bool t96575 = false; set(G.tour_7109, NM(751), Value(t96575), SITE(62688)); t96575; });
return undefined;
}
// letGrip 197432
Value f6900() { Globals& G = *now_; 
Value e_50427 = G.focusOn_7152;
(void)(G.grip_7153 = false);
if (truthy(({ const Value t96846[] = {e_50427}; call(G.typing_7155, undefined, t96846, uint32_t(1)); }))) {
{
(void)({ const Value t96847 = e_50427; ({ const Value t96848[] = {({ const Value t96849[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2618), SITE(63004)), t96849, uint32_t(2)); })}; invoke(t96847, NM(2619), SITE(63005), t96848, uint32_t(1)); }); });
if (truthy(get(e_50427, NM(2017), SITE(63006)))) {
(void)({ const Value t96850 = e_50427; ({ const Value t96851[] = {({ const Value t96852[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2618), SITE(63007)), t96852, uint32_t(2)); })}; invoke(t96850, NM(2619), SITE(63008), t96851, uint32_t(1)); }); });
}
if (truthy(get(e_50427, NM(2017), SITE(63009)))) {
{
(void)({ const Value t96853 = e_50427; invoke(t96853, NM(1407), SITE(63010), nullptr, uint32_t(0)); });
if (truthy(get(e_50427, NM(2017), SITE(63011)))) {
(void)({ Value t96855; t96855 = ({ const Value t96856 = e_50427; const Value t96857 = get(t96856, NM(2620), SITE(63012)); if (t96857.none()) goto L96854; call(t96857, t96856, nullptr, uint32_t(0)); }); L96854: t96855; });
}
}
}
}
}
return undefined;
}
// function 197791
Value w6906(const Call& c) { (void)c;   const Value used_50440 = c.fn->held_()[0];  Value n3_50449 = c[0]; 
return Value(!truthy(({ const Value t96975 = used_50440; ({ const Value t96976[] = {n3_50449}; invoke(t96975, NM(443), SITE(63137), t96976, uint32_t(1)); }); })));
}
// fingerTime 333
Value w6980(const Call& c) { (void)c;     Value e_50638 = c[0]; 
return ({ const Value t98240 = ({ Value t98238; t98238 = ({ const Value t98239 = get(e_50638, NM(2698), SITE(64522)); if (t98239.none()) goto L98237; get(t98239, NM(2690), SITE(64523)); }); L98237: t98238; }); truthy(t98240) ? t98240 : get(e_50638, NM(2689), SITE(64524)); });
}
// function 792
Value w7047(const Call& c) { (void)c;   const Value but_50857 = c.fn->held_()[0];  Value c2_50859 = c[0]; 
return Value(!truthy(({ Value t98765; t98765 = ({ const Value t98766 = but_50857; if (t98766.none()) goto L98764; ({ const Value t98767[] = {element(c2_50859, 0.0)}; invoke(t98766, NM(443), SITE(65044), t98767, uint32_t(1)); }); }); L98764: t98765; })));
}
// function 967
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50992 = c[0]; 
return Value(!truthy(({ const Value t99050 = G.RUN_91; ({ const Value t99051[] = {element(c2_50992, 0.0)}; invoke(t99050, NM(443), SITE(65245), t99051, uint32_t(1)); }); })));
}
// vmax 1505
Value f7161(Value D11_51422, Value TOP17_51400, Value bodyOf3_51390) { 
Value own9_51423 = ({ const Value t99881 = element(TOP17_51400, ({ const Value t99880[] = {get(get(D11_51422, NM(1146), SITE(66040)), NM(532), SITE(66041))}; call(bodyOf3_51390, undefined, t99880, uint32_t(1)); })); truthy(t99881) ? t99881 : Value(0.0); }); Value v_51424 = ({ const Value t99882 = get(get(D11_51422, NM(1146), SITE(66042)), NM(2536), SITE(66043)); truthy(t99882) ? t99882 : Value(200.0); });
return (truthy(({ const Value t99883 = own9_51423; !truthy(t99883) ? t99883 : Value(less(v_51424, Value((num(own9_51423) * 1.02)), 2)); })) ? own9_51423 : Value((std::ceil(((num(v_51424) * 1.12) / 20.0)) * 20.0)));
}
// back 1796
Value w7194(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51395 = c.fn->held_()[0];  Value p_51593 = c[0]; Value S44_51594 = c[1]; Value D11_51595 = c[2]; 
Value x_51596 = get(p_51593, NM(7), SITE(66283));
(void)({ const Value t100298 = p_51593; ({ const Value t100299[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5597), TX(5637), Value(1.4)}; invoke(t100298, NM(509), SITE(66284), t100299, uint32_t(5)); }); });
(void)({ const Value t100300 = p_51593; ({ const Value t100301[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t100302 = p_51593; ({ const Value t100303[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5638), TX(5639), TX(5640), TX(5641), TX(5642)}; invoke(t100302, NM(335), SITE(66285), t100303, uint32_t(9)); }); })}; invoke(t100300, NM(488), SITE(66286), t100301, uint32_t(6)); }); });
(void)({ const Value t100304 = x_51596; invoke(t100304, NM(35), SITE(66287), nullptr, uint32_t(0)); });
(void)({ const Value t100305 = x_51596; invoke(t100305, NM(121), SITE(66288), nullptr, uint32_t(0)); });
{ double i_51597 = 0.0;
for (; (i_51597 < 78.0); (i_51597 = (i_51597 + 1.0))) {
(void)({ const Value t100307 = p_51593; ({ const Value t100308[] = {(truthy(Jmod(i_51597, 3.0)) ? TX(5643) : TX(5644)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51597 * 2.0))), Value(160.0), Value(((-72.0) + (i_51597 * 2.0)))}; invoke(t100307, NM(49), SITE(66289), t100308, uint32_t(6)); }); });
} }
(void)({ const Value t100309 = x_51596; invoke(t100309, NM(40), SITE(66290), nullptr, uint32_t(0)); });
(void)({ const Value t100310 = p_51593; ({ const Value t100311[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5544)}; invoke(t100310, NM(349), SITE(66291), t100311, uint32_t(4)); }); });
(void)({ const Value t100312 = p_51593; ({ const Value t100313[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5645)}; invoke(t100312, NM(48), SITE(66292), t100313, uint32_t(5)); }); });
(void)({ const Value t100314 = p_51593; ({ const Value t100315[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5597), TX(4853)}; invoke(t100314, NM(925), SITE(66293), t100315, uint32_t(5)); }); });
(void)({ const Value t100316 = p_51593; ({ const Value t100317[] = {S44_51594, get(S44_51594, NM(24), SITE(66294)), get(S44_51594, NM(130), SITE(66295)), Value(73.5), Value(3.4), TX(5646)}; invoke(t100316, NM(1121), SITE(66296), t100317, uint32_t(6)); }); });
(void)({ const Value t100318 = p_51593; ({ const Value t100319[] = {S44_51594, Value(75.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5647), TX(5647), TX(5648)})})}; invoke(t100318, NM(2748), SITE(66297), t100319, uint32_t(3)); }); });
(void)({ const Value t100320 = p_51593; ({ const Value t100321[] = {S44_51594, Value(53.0), Value(13.5), TX(5647), made(SHAPE(1298), {ITAL_51395, TX(5649)})}; invoke(t100320, NM(2749), SITE(66298), t100321, uint32_t(5)); }); });
(void)({ const Value t100322 = p_51593; ({ const Value t100323[] = {add(TX(5650), get(S44_51594, NM(2750), SITE(66299))), Value(0.0), Value(18.0), Value(7.6), TX(5651)}; invoke(t100322, NM(440), SITE(66300), t100323, uint32_t(5)); }); });
(void)({ const Value t100324 = listed({TX(5607), TX(5609), TX(5652), TX(5606), TX(5489), TX(5610)}); ({ const Value t100325[] = {Value(function(w7195, "", 2, {p_51593, self}, 2))}; invoke(t100324, NM(21), SITE(66301), t100325, uint32_t(1)); }); });
(void)({ const Value t100326 = p_51593; ({ const Value t100327[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5544), TX(5653), Value(1.4)}; invoke(t100326, NM(154), SITE(66302), t100327, uint32_t(8)); }); });
{ double i_51600 = 0.0;
for (; (i_51600 < 9.0); (i_51600 = (i_51600 + 1.0))) {
if (((i_51600 < 3.0) || (i_51600 > 5.0))) {
{
double q2_51601 = ((-140.0) + (i_51600 * 35.0));
(void)({ const Value t100329 = p_51593; ({ const Value t100330[] = {Value(q2_51601), Value(64.0), Value(5.4), ({ const Value t100331 = p_51593; ({ const Value t100332[] = {Value(q2_51601), Value(64.0), Value(6.0)}; invoke(t100331, NM(1848), SITE(66303), t100332, uint32_t(3)); }); })}; invoke(t100329, NM(349), SITE(66304), t100330, uint32_t(4)); }); });
(void)({ const Value t100333 = p_51593; ({ const Value t100334[] = {TX(2893), Value(2.8), Value(q2_51601), Value(64.0), Value(q2_51601), Value((55.0 + (double(i32(i_51600) & i32(1.0)) * 18.0)))}; invoke(t100333, NM(49), SITE(66305), t100334, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// part3 1944
Value f7203(double m3_51659, Value n3_51660, double hot3_51661, Value clk2_51378, Value p_51651, Value W9_51654, Value dim15_51655) { 
{ double k_51663 = 0.0;
for (; (k_51663 <= 4.0); (k_51663 = (k_51663 + 1.0))) {
{
Value w2_51664 = ({ const Value t100541[] = {Value(((m3_51659 - 34.0) + (k_51663 * 17.0)))}; call(clk2_51378, undefined, t100541, uint32_t(1)); }); double c2_51665 = std::cos(num(w2_51664)); double s2_51666 = std::sin(num(w2_51664));
(void)({ const Value t100542 = p_51651; ({ const Value t100543[] = {((k_51663 == hot3_51661) ? TX(5704) : W9_51654), Value((truthy(Jmod(k_51663, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51665 * 37.0))), Value(((-38.0) + (s2_51666 * 37.0))), Value(((-108.0) + (c2_51665 * 31.5))), Value(((-38.0) + (s2_51666 * 31.5)))}; invoke(t100542, NM(49), SITE(66423), t100543, uint32_t(6)); }); });
}
} }
Value w_51662 = ({ const Value t100544[] = {Value(m3_51659)}; call(clk2_51378, undefined, t100544, uint32_t(1)); });
(void)({ const Value t100545 = p_51651; ({ const Value t100546[] = {n3_51660, Value(((-108.0) + (std::cos(num(w_51662)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51662)) * 17.0))), Value(6.6), dim15_51655, made(SHAPE(1311), {Value(5.2), Value(20.0)})}; invoke(t100545, NM(440), SITE(66424), t100546, uint32_t(6)); }); });
return undefined;
}
// function 2249
Value w7222(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_51793 = c.fn->held_()[1]; const Value W9_51796 = c.fn->held_()[2];  const Value t100959 = listOf(c[0]); Value X_51805 = element(t100959, 0.0); Value y_51806 = element(t100959, 1.0); Value n3_51807 = element(t100959, 2.0); Value i_51808 = c[1]; 
{ double k_51809 = 0.0;
for (; (k_51809 <= 4.0); (k_51809 = (k_51809 + 1.0))) {
{
Value w_51810 = ({ const Value t100961[] = {Value(((-56.0) + (k_51809 * 28.0)))}; call(clk2_51378, undefined, t100961, uint32_t(1)); }); double c2_51811 = std::cos(num(w_51810)); double s2_51812 = std::sin(num(w_51810));
(void)({ const Value t100962 = p_51793; ({ const Value t100963[] = {((equal(i_51808, Value(1.0)) ? (k_51809 == 4.0) : (k_51809 == 0.0)) ? TX(5793) : W9_51796), Value((truthy(Jmod(k_51809, 2.0)) ? 1.0 : 2.0)), add(X_51805, Value((c2_51811 * 21.0))), add(add(y_51806, Value(8.0)), Value((s2_51812 * 21.0))), add(X_51805, Value((c2_51811 * 14.5))), add(add(y_51806, Value(8.0)), Value((s2_51812 * 14.5)))}; invoke(t100962, NM(49), SITE(66669), t100963, uint32_t(6)); }); });
}
} }
(void)({ const Value t100964 = p_51793; ({ const Value t100965[] = {n3_51807, X_51805, add(y_51806, Value(19.0)), Value(7.4), W9_51796, made(SHAPE(186), {Value(5.4)})}; invoke(t100964, NM(440), SITE(66670), t100965, uint32_t(6)); }); });
return undefined;
}
// function 2425
Value w7238(const Call& c) { (void)c;   const Value p_51906 = c.fn->held_()[0];  const Value t101217 = listOf(c[0]); Value c2_51917 = element(t101217, 0.0); Value on14_51918 = element(t101217, 1.0); Value i_51919 = c[1]; 
return ({ const Value t101218 = p_51906; ({ const Value t101219[] = {Value((38.0 + (num(i_51919) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51918) ? c2_51917 : TX(5707))}; invoke(t101218, NM(488), SITE(66823), t101219, uint32_t(6)); }); });
}
// Y 4484
double f7376(double i_52867, double T6_52855, Value q2_52862, double ih_52854, Value jit_52845, Value py2_52832, Box* h4_52833) { 
return ({ double t103425 = (T6_52855 + (num(element(q2_52862, ((i_52867 * 2.0) + 1.0))) * ih_52854)); (t103425 + (truthy(jit_52845) ? ({ double t103424 = (std::cos(num(add(Value((i_52867 * 5.1)), py2_52832))) * num(jit_52845)); (t103424 * num(h4_52833->v)); }) : 0.0)); });
}
// has10 4563
double f7381(Value k_52933, Value ch2_52924) { Globals& G = *now_; 
return (truthy(({ Value t103516; t103516 = ({ const Value t103517 = element(G.STAR_143, ch2_52924); if (t103517.none()) goto L103515; ({ const Value t103518[] = {k_52933}; invoke(t103517, NM(443), SITE(68182), t103518, uint32_t(1)); }); }); L103515: t103516; })) ? 1.0 : 0.0);
}
// z 4563
Value f7382(Value k_52934, double ax2_52935, double ay2_52936, double bx4_52937, double by3_52938, Value lit8_52921, Value x_52914, Value ch2_52924) { 
if (equal(Value(f7381(k_52934, ch2_52924)), lit8_52921)) {
{
(void)({ const Value t103519 = x_52914; ({ const Value t103520[] = {Value(ax2_52935), Value(ay2_52936)}; invoke(t103519, NM(326), SITE(68183), t103520, uint32_t(2)); }); });
(void)({ const Value t103521 = x_52914; ({ const Value t103522[] = {Value(bx4_52937), Value(by3_52938)}; invoke(t103521, NM(276), SITE(68184), t103522, uint32_t(2)); }); });
}
}
return undefined;
}
// dots 4590
Value w7383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52794 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52939 = box(c[0]); Value px3_52940 = c[1]; Value py2_52941 = c[2]; Value h4_52942 = c[3]; Value on14_52943 = c[4]; Value ghost2_52944 = c[5]; Value t103523 = c[6]; if (t103523.undef()) t103523 = Value(object()); Value o_52945 = t103523; 
if (truthy(({ const Value t103525 = get(self, NM(459), SITE(68185)); !truthy(t103525) ? t103525 : ({ const Value t103524[] = {on14_52943}; call(G.bright_150, undefined, t103524, uint32_t(1)); }); }))) {
(void)({ const Value t103526 = get(self, NM(459), SITE(68186)); ({ const Value t103527[] = {Value(function(w7384, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52939), 0), px3_52940, py2_52941, h4_52942, on14_52943, o_52945, self}, 2))}; invoke(t103526, NM(2), SITE(68187), t103527, uint32_t(1)); }); });
}
Value x_52946 = get(self, NM(7), SITE(68188)); double d_52947 = (num(h4_52942) / 7.0); Value n3_52948 = ({ const Value t103528 = get(o_52945, NM(1743), SITE(68189)); truthy(t103528) ? t103528 : Value(0.0); });
(void)(s2_52939->v = Value(toStr(s2_52939->v)));
if (truthy(n3_52948)) {
(void)(s2_52939->v = ({ const Value t103529 = s2_52939->v; ({ const Value t103530[] = {n3_52948, TX(67)}; invoke(t103529, NM(1203), SITE(68190), t103530, uint32_t(2)); }); }));
}
double W9_52949 = (((num(lengthOf(s2_52939->v, SITE(68191))) * 6.0) * d_52947) - d_52947); double sx_52950 = (truthy(get(o_52945, NM(1961), SITE(68193))) ? Jmin(1.0, (num(get(o_52945, NM(1961), SITE(68192))) / W9_52949)) : 1.0);
(void)({ const Value t103531 = x_52946; invoke(t103531, NM(35), SITE(68194), nullptr, uint32_t(0)); });
(void)({ const Value t103532 = x_52946; ({ const Value t103533[] = {px3_52940, py2_52941}; invoke(t103532, NM(187), SITE(68195), t103533, uint32_t(2)); }); });
(void)({ const Value t103534 = x_52946; ({ const Value t103535[] = {Value(sx_52950), Value(1.0)}; invoke(t103534, NM(188), SITE(68196), t103535, uint32_t(2)); }); });
for (Walk t103536(listed({Value(0.0), Value(1.0)})); t103536.next();) { Value lit8_52952 = t103536.now();
{
Value col_52953 = (truthy(lit8_52952) ? on14_52943 : ghost2_52944);
if (!truthy(col_52953)) {
continue;
}
(void)({ const Value t103537 = col_52953; set(x_52946, NM(27), t103537, SITE(68197)); t103537; });
{ double c2_52954 = 0.0;
for (; ({ double t103539 = c2_52954; less(Value(t103539), lengthOf(s2_52939->v, SITE(68198)), 0); }); (c2_52954 = (c2_52954 + 1.0))) {
{ double i_52955 = 0.0;
for (; (i_52955 < 7.0); (i_52955 = (i_52955 + 1.0))) {
{
Value m3_52956 = ({ const Value t103541[] = {({ Value t103545 = ({ const Value t103544 = ({ Value t103543 = G.DOT_144; element(t103543, ({ Value t103542 = s2_52939->v; element(t103542, c2_52954); })); }); truthy(t103544) ? t103544 : element(G.DOT_144, TX(67)); }); element(t103545, i_52955); }), Value(36.0)}; call(global(NM(414), SITE(68199)), undefined, t103541, uint32_t(2)); });
{ double j_52957 = 0.0;
for (; (j_52957 < 5.0); (j_52957 = (j_52957 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52956)) >> (u32((4.0 - j_52957)) & 31))) & i32(1.0))), lit8_52952)) {
(void)({ const Value t103547 = x_52946; ({ const Value t103548[] = {Value(((((-W9_52949) / 2.0) + (({ double t103549 = (c2_52954 * 6.0); (t103549 + j_52957); }) * d_52947)) + (d_52947 * 0.07))), Value((({ double t103550 = ((-num(h4_52942)) / 2.0); (t103550 + (i_52955 * d_52947)); }) + (d_52947 * 0.07))), Value((d_52947 * 0.86)), Value((d_52947 * 0.86))}; invoke(t103547, NM(46), SITE(68200), t103548, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52951 = ({ const Value t103551 = s2_52939->v; invoke(t103551, NM(328), SITE(68201), nullptr, uint32_t(0)); });
(void)({ Value t103553; t103553 = ({ const Value t103554 = _Pen_52794->v; const Value t103555 = get(t103554, NM(717), SITE(68202)); if (t103555.none()) goto L103552; ({ const Value t103556[] = {x_52946, q2_52951, Value((((W9_52949 / 2.0) - ((num(lengthOf(q2_52951, SITE(68203))) * 6.0) * d_52947)) + d_52947)), Value(((-num(h4_52942)) / 2.0)), Value((((num(lengthOf(q2_52951, SITE(68204))) * 6.0) * d_52947) - d_52947)), h4_52942}; call(t103555, t103554, t103556, uint32_t(6)); }); }); L103552: t103553; });
(void)({ const Value t103557 = x_52946; invoke(t103557, NM(40), SITE(68205), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4995
Value w7441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53264 = c[0]; Value t_53265 = c[1]; Value w_53266 = c[2]; Value h4_53267 = c[3]; 
(void)({ const Value t104101 = get(self, NM(7), SITE(68578)); invoke(t104101, NM(119), SITE(68579), nullptr, uint32_t(0)); });
(void)({ const Value t104102 = get(self, NM(7), SITE(68580)); ({ const Value t104103[] = {l_53264, t_53265, w_53266, h4_53267}; invoke(t104102, NM(120), SITE(68581), t104103, uint32_t(4)); }); });
return undefined;
}
// volt 5009
Value w7449(const Call& c) { (void)c;     Value t_53275 = c[0]; 
return Value((truthy(get(t_53275, NM(2543), SITE(68596))) ? 0.72 : (truthy(get(t_53275, NM(449), SITE(68595))) ? 0.52 : 0.0)));
}
// live 5151
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value p_53323 = c[0]; Value S44_53324 = c[1]; Value D11_53325 = c[2]; Value v_53326 = c[3]; 
(void)({ const Value t104323 = p_53323; ({ const Value t104324[] = {get(v_53326, NM(38), SITE(68721)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104325 = v_53326; ({ const Value t104326[] = {TX(6210), TX(6211)}; invoke(t104325, NM(190), SITE(68722), t104326, uint32_t(2)); }); }), ({ Obj* t104327 = object(2); copyInto(t104327, G.SQUARE_169); t104327->put(NM(1961), Value(27.0)); Value{t104327}; })}; invoke(t104323, NM(2747), SITE(68723), t104324, uint32_t(6)); }); });
(void)({ const Value t104328 = p_53323; ({ const Value t104329[] = {get(v_53326, NM(1119), SITE(68724)), Value(32.5), Value(19.5), Value(12.0), TX(6202), ({ Obj* t104330 = object(3); copyInto(t104330, G.SQUARE_169); t104330->put(NM(174), Value(0.15)); t104330->put(NM(1961), Value(37.0)); Value{t104330}; })}; invoke(t104328, NM(2747), SITE(68725), t104329, uint32_t(6)); }); });
(void)({ const Value t104331 = p_53323; ({ const Value t104332[] = {get(v_53326, NM(2755), SITE(68726)), Value(55.0), Value(37.0), Value(7.6), TX(6212), made(SHAPE(1346), {Value(700.0), Value(20.0)})}; invoke(t104331, NM(39), SITE(68727), t104332, uint32_t(6)); }); });
(void)({ const Value t104333 = p_53323; ({ const Value t104334[] = {Value(0.0), Value(1.0), ({ const Value t104335 = p_53323; ({ const Value t104336[] = {S44_53324, get(v_53326, NM(0), SITE(68728))}; invoke(t104335, NM(1510), SITE(68729), t104336, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(6.0), TX(6204), Value(14.0)}; invoke(t104333, NM(1520), SITE(68730), t104334, uint32_t(8)); }); });
(void)({ const Value t104337 = p_53323; ({ const Value t104338[] = {Value(0.0), Value(1.0), Value(12.0), TX(6213)}; invoke(t104337, NM(349), SITE(68731), t104338, uint32_t(4)); }); });
(void)({ const Value t104339 = p_53323; ({ const Value t104340[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6214)}; invoke(t104339, NM(48), SITE(68732), t104340, uint32_t(5)); }); });
return undefined;
}
// k 5300
Value f7476(double cx_53390, double cy_53391, double r4_53392, double a0_53393, double a1_53394, double n3_53395, Value red_53396, Value p_53387) { Globals& G = *now_; 
(void)({ const Value t104573 = p_53387; ({ const Value t104574[] = {Value(cx_53390), Value(cy_53391), Value(r4_53392), TX(5517)}; invoke(t104573, NM(349), SITE(68892), t104574, uint32_t(4)); }); });
(void)({ const Value t104575 = p_53387; ({ const Value t104576[] = {Value(cx_53390), Value(cy_53391), Value((r4_53392 - 0.8)), Value(1.2), TX(5883)}; invoke(t104575, NM(48), SITE(68893), t104576, uint32_t(5)); }); });
(void)({ const Value t104577 = p_53387; ({ const Value t104578[] = {Value(cx_53390), Value(cy_53391), Value((r4_53392 - 3.4)), TX(5806), TX(5699)}; invoke(t104577, NM(925), SITE(68894), t104578, uint32_t(5)); }); });
{ double i_53397 = 0.0;
for (; (i_53397 <= n3_53395); (i_53397 = (i_53397 + 1.0))) {
{
Value a2_53398 = ({ const Value t104580[] = {({ const Value t104581[] = {Value(a0_53393), Value(a1_53394), Value((i_53397 / n3_53395))}; call(G.mix_138, undefined, t104581, uint32_t(3)); })}; call(G.clk_137, undefined, t104580, uint32_t(1)); }); double c2_53399 = std::cos(num(a2_53398)); double q2_53400 = std::sin(num(a2_53398)); double l_53401 = (truthy(Jmod(i_53397, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104582 = p_53387; ({ const Value t104583[] = {(truthy(({ const Value t104584 = red_53396; !truthy(t104584) ? t104584 : Value((i_53397 >= (n3_53395 - 1.0))); })) ? TX(5646) : TX(6268)), Value((truthy(Jmod(i_53397, 2.0)) ? 1.3 : 2.4)), Value((cx_53390 + (c2_53399 * (r4_53392 - 5.0)))), Value((cy_53391 + (q2_53400 * (r4_53392 - 5.0)))), Value((cx_53390 + (c2_53399 * ((r4_53392 - 5.0) - l_53401)))), Value((cy_53391 + (q2_53400 * ((r4_53392 - 5.0) - l_53401))))}; invoke(t104582, NM(49), SITE(68895), t104583, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 5835
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value p_53599 = c[0]; Value S44_53600 = c[1]; Value D11_53601 = c[2]; Value v_53602 = c[3]; 
(void)({ const Value t105387 = p_53599; ({ const Value t105388[] = {get(v_53602, NM(38), SITE(69391)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t105389 = v_53602; ({ const Value t105390[] = {TX(6418), TX(5709)}; invoke(t105389, NM(190), SITE(69392), t105390, uint32_t(2)); }); }), ({ Obj* t105391 = object(2); copyInto(t105391, G.AIR2_171); t105391->put(NM(1961), Value(16.0)); Value{t105391}; })}; invoke(t105387, NM(2747), SITE(69393), t105388, uint32_t(6)); }); });
(void)({ const Value t105392 = p_53599; ({ const Value t105393[] = {get(v_53602, NM(1119), SITE(69394)), Value(1.0), Value(86.5), Value(15.0), TX(6418), ({ Obj* t105394 = object(2); copyInto(t105394, G.AIR2_171); t105394->put(NM(1961), Value(46.0)); Value{t105394}; })}; invoke(t105392, NM(2747), SITE(69395), t105393, uint32_t(6)); }); });
(void)({ const Value t105395 = p_53599; ({ const Value t105396[] = {get(v_53602, NM(2755), SITE(69396)), Value(38.0), Value(87.5), Value(7.6), TX(6419), made(SHAPE(1301), {Value(23.0)})}; invoke(t105395, NM(39), SITE(69397), t105396, uint32_t(6)); }); });
(void)({ const Value t105397 = p_53599; ({ const Value t105398[] = {Value(0.0), Value((-11.0)), ({ const Value t105399 = p_53599; ({ const Value t105400[] = {S44_53600, get(v_53602, NM(0), SITE(69398))}; invoke(t105399, NM(1510), SITE(69399), t105400, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6420), Value(24.0)}; invoke(t105397, NM(1520), SITE(69400), t105398, uint32_t(8)); }); });
(void)({ const Value t105401 = p_53599; ({ const Value t105402[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6421)}; invoke(t105401, NM(349), SITE(69401), t105402, uint32_t(4)); }); });
(void)({ const Value t105403 = p_53599; ({ const Value t105404[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6422)}; invoke(t105403, NM(349), SITE(69402), t105404, uint32_t(4)); }); });
return undefined;
}
// dim15 7092
Value w7640(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54215 = c.fn->held_()[0]; const Value x_54200 = c.fn->held_()[1];  Value f3_54243 = c[0]; 
if (less(f3_54243, Value(0.995), 1)) {
return undefined;
}
double m3_54244 = num(({ const Value t107345 = global(NM(14), SITE(70883)); ({ Arr* t107346 = array(2); spread(t107346, get(A3_54215, NM(732), SITE(70884))); t107346->push(Value(0.01)); const Value t107346r = invoke(t107345, NM(130), SITE(70885), t107346->a, uint32_t(t107346->n)); keep(t107346); t107346r; }); }));
(void)({ const Value t107347 = TX(494); set(x_54200, NM(468), t107347, SITE(70886)); t107347; });
(void)({ const Value t107353 = glue({TX(218), ({ const Value t107350 = ({ const Value t107348 = get(A3_54215, NM(732), SITE(70887)); ({ const Value t107349[] = {Value(function(w7641, "", 1, {Value(m3_54244)}, 2))}; invoke(t107348, NM(16), SITE(70888), t107349, uint32_t(1)); }); }); invoke(t107350, NM(17), SITE(70889), nullptr, uint32_t(0)); }), TX(1), ({ const Value t107351 = Value((1.0 - num(f3_54243))); ({ const Value t107352[] = {Value(3.0)}; invoke(t107351, NM(437), SITE(70890), t107352, uint32_t(1)); }); }), TX(22)}); set(x_54200, NM(27), t107353, SITE(70891)); t107353; });
(void)({ const Value t107354 = x_54200; ({ const Value t107355[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70892)), NM(4), SITE(70893)), get(get(self, NM(103), SITE(70894)), NM(140), SITE(70895))}; invoke(t107354, NM(46), SITE(70896), t107355, uint32_t(4)); }); });
(void)({ const Value t107356 = TX(493); set(x_54200, NM(468), t107356, SITE(70897)); t107356; });
return undefined;
}
// wide4 7354
Value f7658(Value i_54357, Value x_54344) { 
return get(({ const Value t107577 = x_54344; ({ const Value t107578[] = {element(i_54357, 0.0)}; invoke(t107577, NM(28), SITE(71145), t107578, uint32_t(1)); }); }), NM(29), SITE(71146));
}
// function 8661
Value w7824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_55076 = c[0]; 
return ({ const Value t109166 = self; ({ const Value t109167[] = {TX(6818), v_55076}; invoke(t109166, NM(2255), SITE(72657), t109167, uint32_t(2)); }); });
}
// whirlUp 10016
Value w7936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55590 = c[0]; Value X_55591 = c[1]; Value v_55592 = c[2]; Value rate_55593 = c[3]; Value z_55594 = c[4]; Value wide4_55595 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73589)), SITE(73590)), Value(44.0), 1) || !truthy(get(self, NM(1588), SITE(73591))))) {
return undefined;
}
Value R6_55596 = ({ Value t110334 = get(K2_55590, NM(619), SITE(73592)); element(t110334, get(K2_55590, NM(620), SITE(73593))); }); double many4_55597 = ({ double t110341 = ({ double t110339 = ({ Value t110338 = ({ const Value t110335 = get(R6_55596, NM(475), SITE(73594)); truthy(t110335) ? t110335 : Value(0.0); }); (num(t110338) * num(({ const Value t110336[] = {Value(({ double t110337 = (num(get(K2_55590, NM(511), SITE(73595))) * 1.6); (t110337 + (0.16 * (1.0 - num(get(K2_55590, NM(294), SITE(73596)))))); }))}; call(G.clamp4_264, undefined, t110336, uint32_t(1)); }))); }); (t110339 * (1.0 - num(get(K2_55590, NM(559), SITE(73597))))); }); (t110341 * (1.0 - num(({ const Value t110340[] = {Value((num(get(get(K2_55590, NM(504), SITE(73598)), NM(729), SITE(73599))) * 2.0))}; call(G.clamp4_264, undefined, t110340, uint32_t(1)); })))); });
if (truthy(({ const Value t110346 = ({ const bool t110342 = (many4_55597 < 0.04); t110342 ? Value(t110342) : get(get(K2_55590, NM(504), SITE(73600)), NM(695), SITE(73601)); }); truthy(t110346) ? t110346 : Value(({ Value t110345 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110345, Value(({ double t110344 = ((num(rate_55593) * many4_55597) * 0.016); (t110344 * num(({ const Value t110343[] = {Value((std::fabs(num(v_55592)) / 30.0))}; call(G.clamp4_264, undefined, t110343, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110347 = get(self, NM(117), SITE(73602)); ({ const Value t110348[] = {made(SHAPE(1414), {X_55591, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55594, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55595)))), Value((num(v_55592) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110350 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110350 * num(({ const Value t110349[] = {Value((std::fabs(num(v_55592)) / 30.0))}; call(G.clamp4_264, undefined, t110349, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110347, NM(2), SITE(73603), t110348, uint32_t(1)); }); });
return undefined;
}
// function 10434
Value w7965(const Call& c) { (void)c;   const Value r4_55820 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55820, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55820, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55820, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55820, undefined, nullptr, uint32_t(0)))});
}
// ov3 11326
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value x_56286 = c[0]; Value y_56287 = c[1]; Value a2_56288 = c[2]; Value t111562 = c[3]; if (t111562.undef()) t111562 = a2_56288; Value b_56289 = t111562; 
return glue({TX(89), ({ const Value t111563[] = {Value((num(x_56286) - num(a2_56288)))}; call(G.N2_442, undefined, t111563, uint32_t(1)); }), TX(1), ({ const Value t111564[] = {y_56287}; call(G.N2_442, undefined, t111564, uint32_t(1)); }), TX(6931), ({ const Value t111565[] = {a2_56288}; call(G.N2_442, undefined, t111565, uint32_t(1)); }), TX(1), ({ const Value t111566[] = {b_56289}; call(G.N2_442, undefined, t111566, uint32_t(1)); }), TX(2758), ({ const Value t111567[] = {Value((2.0 * num(a2_56288)))}; call(G.N2_442, undefined, t111567, uint32_t(1)); }), TX(6932), ({ const Value t111568[] = {a2_56288}; call(G.N2_442, undefined, t111568, uint32_t(1)); }), TX(1), ({ const Value t111569[] = {b_56289}; call(G.N2_442, undefined, t111569, uint32_t(1)); }), TX(2758), ({ const Value t111570[] = {Value(((-2.0) * num(a2_56288)))}; call(G.N2_442, undefined, t111570, uint32_t(1)); }), TX(6905)});
}
// nose 14025
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56787 = c[0]; 
(void)f130(P15_56787, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114234[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114234, uint32_t(5)); }), Value(1.0)}));
for (Walk t114235(listed({Value(84.0)})); t114235.next();) { Value x_56789 = t114235.now();
{
(void)({ const Value t114236 = P15_56787; ({ const Value t114237[] = {glue({TX(89), x_56789, TX(7099), Value((num(x_56789) - 6.0)), TX(7100)}), Value(3.0), TX(119), Value(1.0)}; invoke(t114236, NM(128), SITE(74962), t114237, uint32_t(4)); }); });
(void)({ const Value t114238 = P15_56787; ({ const Value t114239[] = {({ const Value t114240[] = {Value((num(x_56789) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t114240, uint32_t(3)); }), TX(119)}; invoke(t114238, NM(129), SITE(74963), t114239, uint32_t(2)); }); });
(void)({ const Value t114241 = P15_56787; ({ const Value t114242[] = {TX(117), ({ const Value t114243[] = {Value((num(x_56789) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t114243, uint32_t(3)); })}; invoke(t114241, NM(133), SITE(74964), t114242, uint32_t(2)); }); });
(void)({ const Value t114244 = P15_56787; ({ const Value t114245[] = {TX(143), ({ const Value t114246[] = {add(x_56789, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t114246, uint32_t(3)); })}; invoke(t114244, NM(133), SITE(74965), t114245, uint32_t(2)); }); });
}
}
Value b_56788 = ({ const Value t114247[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t114247, uint32_t(6)); });
(void)({ const Value t114248 = P15_56787; ({ const Value t114249[] = {b_56788, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t114248, NM(116), SITE(74966), t114249, uint32_t(2)); }); });
(void)({ const Value t114250 = P15_56787; ({ const Value t114251[] = {b_56788, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114250, NM(127), SITE(74967), t114251, uint32_t(4)); }); });
(void)({ const Value t114252 = P15_56787; ({ const Value t114253[] = {b_56788, Value(0.9), TX(70), Value(0.6)}; invoke(t114252, NM(117), SITE(74968), t114253, uint32_t(4)); }); });
(void)({ const Value t114254 = P15_56787; ({ const Value t114255[] = {({ const Value t114256[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t114256, uint32_t(5)); }), TX(128)}; invoke(t114254, NM(116), SITE(74969), t114255, uint32_t(2)); }); });
{ double x_56790 = (-120.0);
for (; (x_56790 < 140.0); (void)(x_56790 = (x_56790 + 44.0))) {
(void)({ const Value t114258 = P15_56787; ({ const Value t114259[] = {glue({TX(89), Value(x_56790), TX(7101), Value((x_56790 - 2.0)), TX(1), ({ const Value t114260[] = {Value((100.0 + (x_56790 * 0.05)))}; call(G.N2_442, undefined, t114260, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t114258, NM(117), SITE(74970), t114259, uint32_t(4)); }); });
} }
for (Walk t114261(listed({Value((-144.0)), Value(144.0)})); t114261.next();) { Value x_56791 = t114261.now();
{
(void)({ const Value t114262 = P15_56787; ({ const Value t114263[] = {({ const Value t114264[] = {Value((num(x_56791) - 3.0)), Value(92.0), add(x_56791, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t114264, uint32_t(5)); }), TX(92)}; invoke(t114262, NM(116), SITE(74971), t114263, uint32_t(2)); }); });
{ double y_56792 = 96.0;
for (; (y_56792 < 150.0); (void)(y_56792 = (y_56792 + 18.0))) {
(void)({ const Value t114266 = P15_56787; ({ const Value t114267[] = {({ const Value t114268[] = {Value((num(x_56791) - 3.0)), Value(y_56792), add(x_56791, Value(3.0)), Value((y_56792 + 9.0))}; call(G.bx3_445, undefined, t114268, uint32_t(4)); }), TX(59)}; invoke(t114266, NM(116), SITE(74972), t114267, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// back 15628
Value w8402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57120 = c[0]; 
(void)({ const Value t116149[] = {P15_57120, ({ const Value t116150[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t116150, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one_488, undefined, t116149, uint32_t(5)); });
(void)({ const Value t116151 = P15_57120; ({ const Value t116152[] = {({ const Value t116153[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_447, undefined, t116153, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116151, NM(116), SITE(75644), t116152, uint32_t(2)); }); });
for (Walk t116154(listed({Value(26.0)})); t116154.next();) { Value x_57121 = t116154.now();
{
(void)({ const Value t116155 = P15_57120; ({ const Value t116156[] = {({ const Value t116157[] = {x_57121, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_446, undefined, t116157, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t116155, NM(129), SITE(75645), t116156, uint32_t(2)); }); });
(void)({ const Value t116158 = P15_57120; ({ const Value t116159[] = {({ const Value t116160[] = {x_57121, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_446, undefined, t116160, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t116158, NM(129), SITE(75646), t116159, uint32_t(3)); }); });
}
}
(void)({ const Value t116161[] = {P15_57120, TX(60), ({ const Value t116162[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t116162, uint32_t(5)); })}; call(G.strip_564, undefined, t116161, uint32_t(3)); });
(void)({ const Value t116163[] = {P15_57120, TX(143), ({ const Value t116164[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_445, undefined, t116164, uint32_t(5)); })}; call(G.strip_564, undefined, t116163, uint32_t(3)); });
(void)({ const Value t116165 = P15_57120; ({ const Value t116166[] = {TX(287), ({ const Value t116167[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_445, undefined, t116167, uint32_t(5)); })}; invoke(t116165, NM(133), SITE(75647), t116166, uint32_t(2)); }); });
return undefined;
}
// lid 16054
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57209 = c[0]; 
(void)({ const Value t116596 = P15_57209; ({ const Value t116597[] = {({ const Value t116598[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116598, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116596, NM(116), SITE(75771), t116597, uint32_t(3)); }); });
return undefined;
}
// nose 16115
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57220 = c[0]; 
(void)({ const Value t116664 = P15_57220; ({ const Value t116665[] = {({ const Value t116666[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116666, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116664, NM(117), SITE(75791), t116665, uint32_t(4)); }); });
(void)({ const Value t116667[] = {P15_57220, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116667, uint32_t(3)); });
(void)({ const Value t116668 = P15_57220; ({ const Value t116669[] = {({ const Value t116670[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116670, uint32_t(4)); }), TX(119)}; invoke(t116668, NM(129), SITE(75792), t116669, uint32_t(2)); }); });
return undefined;
}
// dash 17613
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57575 = c[0]; 
(void)({ const Value t119626 = P15_57575; ({ const Value t119627[] = {({ const Value t119628[] = {TX(7879)}; call(G.s_576, undefined, t119628, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119626, NM(116), SITE(76812), t119627, uint32_t(2)); }); });
(void)({ const Value t119629 = P15_57575; ({ const Value t119630[] = {({ const Value t119631[] = {TX(7880)}; call(G.s_576, undefined, t119631, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119629, NM(116), SITE(76813), t119630, uint32_t(2)); }); });
(void)({ const Value t119632 = P15_57575; ({ const Value t119633[] = {({ const Value t119634[] = {TX(7880)}; call(G.s_576, undefined, t119634, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119632, NM(127), SITE(76814), t119633, uint32_t(4)); }); });
(void)({ const Value t119635 = P15_57575; ({ const Value t119636[] = {({ const Value t119637[] = {TX(7881)}; call(G.s_576, undefined, t119637, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119635, NM(117), SITE(76815), t119636, uint32_t(4)); }); });
Value R6_57576 = ({ const Value t119638[] = {TX(7882)}; call(G.s_576, undefined, t119638, uint32_t(1)); });
(void)({ const Value t119639 = P15_57575; ({ const Value t119640[] = {R6_57576, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119639, NM(116), SITE(76816), t119640, uint32_t(2)); }); });
(void)({ const Value t119641 = P15_57575; ({ const Value t119642[] = {R6_57576, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119641, NM(127), SITE(76817), t119642, uint32_t(4)); }); });
for (Walk t119643(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119643.next();) { Value x_57578 = t119643.now();
(void)({ const Value t119644 = P15_57575; ({ const Value t119645[] = {glue({TX(89), x_57578, TX(7883)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119644, NM(117), SITE(76818), t119645, uint32_t(4)); }); });
}
Value A3_57577 = ({ const Value t119646[] = {TX(7884)}; call(G.s_576, undefined, t119646, uint32_t(1)); });
(void)({ const Value t119647 = P15_57575; ({ const Value t119648[] = {A3_57577, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119647, NM(116), SITE(76819), t119648, uint32_t(2)); }); });
(void)({ const Value t119649 = P15_57575; ({ const Value t119650[] = {A3_57577, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119649, NM(127), SITE(76820), t119650, uint32_t(4)); }); });
(void)({ const Value t119651 = P15_57575; ({ const Value t119652[] = {A3_57577, Value(0.4), TX(70), Value(0.7)}; invoke(t119651, NM(117), SITE(76821), t119652, uint32_t(4)); }); });
(void)({ const Value t119653 = P15_57575; ({ const Value t119654[] = {({ const Value t119655[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119655, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119653, NM(116), SITE(76822), t119654, uint32_t(2)); }); });
(void)({ const Value t119656 = P15_57575; ({ const Value t119657[] = {({ const Value t119658[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119658, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119656, NM(127), SITE(76823), t119657, uint32_t(4)); }); });
(void)({ const Value t119659 = P15_57575; ({ const Value t119660[] = {({ const Value t119661[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119661, uint32_t(3)); }), TX(70)}; invoke(t119659, NM(116), SITE(76824), t119660, uint32_t(2)); }); });
(void)({ const Value t119662 = P15_57575; ({ const Value t119663[] = {({ const Value t119664[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119664, uint32_t(3)); }), TX(59)}; invoke(t119662, NM(116), SITE(76825), t119663, uint32_t(2)); }); });
(void)({ const Value t119665 = P15_57575; ({ const Value t119666[] = {({ const Value t119667[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119667, uint32_t(3)); }), TX(70)}; invoke(t119665, NM(116), SITE(76826), t119666, uint32_t(2)); }); });
(void)({ const Value t119668 = P15_57575; ({ const Value t119669[] = {TX(7885), Value(0.9), TX(116), Value(1.0)}; invoke(t119668, NM(117), SITE(76827), t119669, uint32_t(4)); }); });
(void)({ const Value t119670 = P15_57575; ({ const Value t119671[] = {({ const Value t119672[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119672, uint32_t(3)); }), TX(70)}; invoke(t119670, NM(116), SITE(76828), t119671, uint32_t(2)); }); });
(void)({ const Value t119673 = P15_57575; ({ const Value t119674[] = {({ const Value t119675[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119675, uint32_t(3)); }), TX(116)}; invoke(t119673, NM(116), SITE(76829), t119674, uint32_t(2)); }); });
for (Walk t119676(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119676.next();) { const Value t119677 = listOf(t119676.now()); Value x_57579 = element(t119677, 0.0); Value y_57580 = element(t119677, 1.0);
(void)({ const Value t119678 = P15_57575; ({ const Value t119679[] = {({ const Value t119680[] = {x_57579, y_57580, Value(0.5)}; call(G.ring_579, undefined, t119680, uint32_t(3)); }), TX(70)}; invoke(t119678, NM(116), SITE(76830), t119679, uint32_t(2)); }); });
}
for (Walk t119681(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119681.next();) { Value x_57581 = t119681.now();
{
(void)({ const Value t119682 = P15_57575; ({ const Value t119683[] = {({ const Value t119684[] = {x_57581, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119684, uint32_t(5)); }), TX(70)}; invoke(t119682, NM(116), SITE(76831), t119683, uint32_t(2)); }); });
(void)({ const Value t119685 = P15_57575; ({ const Value t119686[] = {({ const Value t119687[] = {x_57581, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119687, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119685, NM(117), SITE(76832), t119686, uint32_t(4)); }); });
}
}
(void)({ const Value t119688 = P15_57575; ({ const Value t119689[] = {({ const Value t119690[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119690, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119688, NM(116), SITE(76833), t119689, uint32_t(2)); }); });
(void)({ const Value t119691 = P15_57575; ({ const Value t119692[] = {({ const Value t119693[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119693, uint32_t(3)); }), TX(70)}; invoke(t119691, NM(116), SITE(76834), t119692, uint32_t(2)); }); });
(void)({ const Value t119694 = P15_57575; ({ const Value t119695[] = {({ const Value t119696[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119696, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119694, NM(117), SITE(76835), t119695, uint32_t(4)); }); });
(void)({ const Value t119697 = P15_57575; ({ const Value t119698[] = {({ const Value t119699[] = {TX(7886)}; call(G.s_576, undefined, t119699, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119697, NM(116), SITE(76836), t119698, uint32_t(2)); }); });
(void)({ const Value t119700 = P15_57575; ({ const Value t119701[] = {({ const Value t119702[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119702, uint32_t(5)); }), TX(128)}; invoke(t119700, NM(116), SITE(76837), t119701, uint32_t(2)); }); });
(void)({ const Value t119703 = P15_57575; ({ const Value t119704[] = {({ const Value t119705[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119705, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119703, NM(117), SITE(76838), t119704, uint32_t(4)); }); });
(void)({ const Value t119706 = P15_57575; ({ const Value t119707[] = {({ const Value t119708[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119708, uint32_t(3)); }), TX(116)}; invoke(t119706, NM(116), SITE(76839), t119707, uint32_t(2)); }); });
(void)({ const Value t119709 = P15_57575; ({ const Value t119710[] = {({ const Value t119711[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119711, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119709, NM(127), SITE(76840), t119710, uint32_t(4)); }); });
(void)({ const Value t119712 = P15_57575; ({ const Value t119713[] = {({ const Value t119714[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119714, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119712, NM(117), SITE(76841), t119713, uint32_t(4)); }); });
(void)({ const Value t119715 = P15_57575; ({ const Value t119716[] = {({ const Value t119717[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119717, uint32_t(3)); }), TX(70)}; invoke(t119715, NM(116), SITE(76842), t119716, uint32_t(2)); }); });
(void)({ const Value t119718 = P15_57575; ({ const Value t119719[] = {({ const Value t119720[] = {TX(7887)}; call(G.s_576, undefined, t119720, uint32_t(1)); }), TX(70)}; invoke(t119718, NM(116), SITE(76843), t119719, uint32_t(2)); }); });
(void)({ const Value t119721 = P15_57575; ({ const Value t119722[] = {({ const Value t119723[] = {TX(7888)}; call(G.s_576, undefined, t119723, uint32_t(1)); }), TX(70)}; invoke(t119721, NM(116), SITE(76844), t119722, uint32_t(2)); }); });
(void)({ const Value t119724 = P15_57575; ({ const Value t119725[] = {({ const Value t119726[] = {TX(7889)}; call(G.s_576, undefined, t119726, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119724, NM(116), SITE(76845), t119725, uint32_t(2)); }); });
return undefined;
}
// from2 18431
Value w8534(const Call& c) { (void)c;     Value dx_57791 = c[0]; Value dy_57792 = c[1]; Value k_57793 = c[2]; Value c2_57794 = c[3]; 
double l_57795 = ({ const double t121201 = Jhypot(num(dx_57791), num(dy_57792)); truthy(t121201) ? t121201 : 1.0; });
return made(SHAPE(488), {Value((num(dx_57791) / l_57795)), Value((num(dy_57792) / l_57795)), k_57793, c2_57794});
}
// unit2 19680
Value w8560(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57884 = c[0]; 
Value g_57885 = ({ const Value t121355 = ({ const Value t121354[] = {a2_57884}; call(G.len_629, undefined, t121354, uint32_t(1)); }); truthy(t121355) ? t121355 : Value(1.0); });
return listed({Value((num(element(a2_57884, 0.0)) / num(g_57885))), Value((num(element(a2_57884, 1.0)) / num(g_57885))), Value((num(element(a2_57884, 2.0)) / num(g_57885)))});
}
// FACE 19791
Value w8588(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121524 = G.face_647; if (!truthy(t121524)) { t121524 = made(SHAPE(1447), {({ const Value t121525[] = {TX(8154)}; construct(global(NM(274), SITE(77573)), t121525, uint32_t(1)); }), ({ const Value t121526[] = {TX(8155)}; construct(global(NM(274), SITE(77574)), t121526, uint32_t(1)); }), ({ const Value t121527[] = {TX(8156)}; construct(global(NM(274), SITE(77575)), t121527, uint32_t(1)); }), ({ const Value t121528[] = {TX(8157)}; construct(global(NM(274), SITE(77576)), t121528, uint32_t(1)); }), ({ const Value t121529[] = {TX(8158)}; construct(global(NM(274), SITE(77577)), t121529, uint32_t(1)); }), ({ const Value t121530[] = {TX(8159)}; construct(global(NM(274), SITE(77578)), t121530, uint32_t(1)); }), ({ const Value t121531[] = {TX(8160)}; construct(global(NM(274), SITE(77579)), t121531, uint32_t(1)); })}); G.face_647 = t121524; } t121524; });
}
// function 19993
Value w8598(const Call& c) { (void)c;   const Value g_57993 = c.fn->held_()[0];  Value v_57995 = c[0]; 
return listed({element(v_57995, 0.0), element(v_57995, 1.0), Value(0.0), add(element(v_57995, 3.0), g_57993), Value(0.0)});
}
// function 19997
Value w8604(const Call& c) { (void)c;     Value q2_58012 = c[0]; 
return get(q2_58012, NM(268), SITE(77617));
}
// function 24045
Value w8699(const Call& c) { (void)c;   const Value on14_58264 = c.fn->held_()[0]; const Value a2_58263 = c.fn->held_()[1]; const double ux_58268 = num(c.fn->held_()[2]); const double uy_58269 = num(c.fn->held_()[3]);  Value k_58275 = c[0]; 
return f277(glue({f8697(1.0, (num(k_58275) * 2.4), 1.6, a2_58263, ux_58268, uy_58269), TX(67), ({ double t122187 = (3.0 + (8.0 * num(on14_58264))); f8697(t122187, (num(k_58275) * 4.0), 1.4, a2_58263, ux_58268, uy_58269); })}));
}
// dress2 25458
Value w8724(const Call& c) { (void)c;     Value P15_58370 = c[0]; Value col_58371 = c[1]; Value f3_58372 = c[2]; 
if (!truthy(col_58371)) {
return call(f3_58372, undefined, nullptr, uint32_t(0));
}
Value k_58373 = get(P15_58370, NM(152), SITE(77961));
(void)({ const Value t122311 = ({ Obj* t122310 = object(6); copyInto(t122310, k_58373); t122310->put(NM(6), col_58371); t122310->put(NM(64), f8725(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58371)); t122310->put(NM(65), f8725(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58371)); t122310->put(NM(189), f8725(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58371)); t122310->put(NM(190), f8725(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58371)); Value{t122310}; }); set(P15_58370, NM(152), t122311, SITE(77962)); t122311; });
(void)call(f3_58372, undefined, nullptr, uint32_t(0));
(void)({ const Value t122312 = k_58373; set(P15_58370, NM(152), t122312, SITE(77963)); t122312; });
return undefined;
}
// bonnet 25660
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58440 = c[0]; 
Value b_58441 = ({ const Value t122718[] = {TX(8256)}; call(G.shut_739, undefined, t122718, uint32_t(1)); });
(void)({ const Value t122719 = P15_58440; ({ const Value t122720[] = {b_58441, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122719, NM(127), SITE(78101), t122720, uint32_t(4)); }); });
(void)({ const Value t122721 = P15_58440; ({ const Value t122722[] = {({ const Value t122723[] = {TX(8257)}; call(G.run2_740, undefined, t122723, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122721, NM(117), SITE(78102), t122722, uint32_t(4)); }); });
for (Walk t122724(listed({Value(22.0), Value(45.0)})); t122724.next();) { Value x_58442 = t122724.now();
(void)({ const Value t122725 = P15_58440; ({ const Value t122726[] = {({ const Value t122727[] = {glue({x_58442, TX(8258), add(x_58442, Value((less(x_58442, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8259)})}; call(G.run2_740, undefined, t122727, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122725, NM(117), SITE(78103), t122726, uint32_t(4)); }); });
}
return undefined;
}
// dash 26564
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58600 = c[0]; 
(void)({ const Value t124648 = P15_58600; ({ const Value t124649[] = {({ const Value t124650[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124650, uint32_t(5)); }), TX(70)}; invoke(t124648, NM(116), SITE(78732), t124649, uint32_t(2)); }); });
(void)({ const Value t124651 = P15_58600; ({ const Value t124652[] = {({ const Value t124653[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124653, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124651, NM(127), SITE(78733), t124652, uint32_t(4)); }); });
(void)({ const Value t124654 = P15_58600; ({ const Value t124655[] = {({ const Value t124656[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124656, uint32_t(4)); }), TX(70)}; invoke(t124654, NM(116), SITE(78734), t124655, uint32_t(2)); }); });
Value g_58601 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58602 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124657 = P15_58600; ({ const Value t124658[] = {({ const Value t124659[] = {TX(8639)}; call(G.shut_739, undefined, t124659, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58602}), listed({Value(0.75), g_58601}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124657, NM(127), SITE(78735), t124658, uint32_t(4)); }); });
(void)({ const Value t124660 = P15_58600; ({ const Value t124661[] = {({ const Value t124662[] = {TX(8640)}; call(G.shut_739, undefined, t124662, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124660, NM(127), SITE(78736), t124661, uint32_t(4)); }); });
(void)({ const Value t124663 = P15_58600; ({ const Value t124664[] = {({ const Value t124665[] = {TX(8641)}; call(G.shut_739, undefined, t124665, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124663, NM(127), SITE(78737), t124664, uint32_t(4)); }); });
(void)({ const Value t124666 = P15_58600; ({ const Value t124667[] = {({ const Value t124668[] = {TX(8642)}; call(G.run2_740, undefined, t124668, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124666, NM(117), SITE(78738), t124667, uint32_t(4)); }); });
(void)({ const Value t124669 = P15_58600; ({ const Value t124670[] = {({ const Value t124671[] = {TX(8643)}; call(G.shut_739, undefined, t124671, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124669, NM(127), SITE(78739), t124670, uint32_t(4)); }); });
(void)({ const Value t124672 = P15_58600; ({ const Value t124673[] = {({ const Value t124674[] = {TX(8644)}; call(G.shut_739, undefined, t124674, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124672, NM(127), SITE(78740), t124673, uint32_t(4)); }); });
(void)({ const Value t124675 = P15_58600; ({ const Value t124676[] = {({ const Value t124677[] = {TX(8645)}; call(G.run2_740, undefined, t124677, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124675, NM(117), SITE(78741), t124676, uint32_t(4)); }); });
for (Walk t124678(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124678.next();) { Value x_58603 = t124678.now();
(void)({ const Value t124679 = P15_58600; ({ const Value t124680[] = {glue({TX(89), x_58603, TX(8646)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124679, NM(117), SITE(78742), t124680, uint32_t(4)); }); });
}
for (Walk t124681(listed({Value((-35.4)), Value(28.4)})); t124681.next();) { Value x_58604 = t124681.now();
{
(void)({ const Value t124682 = P15_58600; ({ const Value t124683[] = {({ const Value t124684[] = {x_58604, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124684, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124682, NM(116), SITE(78743), t124683, uint32_t(2)); }); });
(void)({ const Value t124685 = P15_58600; ({ const Value t124686[] = {({ const Value t124687[] = {x_58604, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124687, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124685, NM(116), SITE(78744), t124686, uint32_t(2)); }); });
(void)({ const Value t124688 = P15_58600; ({ const Value t124689[] = {({ const Value t124690[] = {x_58604, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124690, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124688, NM(117), SITE(78745), t124689, uint32_t(4)); }); });
(void)({ const Value t124691 = P15_58600; ({ const Value t124692[] = {({ const Value t124693[] = {x_58604, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124693, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124691, NM(117), SITE(78746), t124692, uint32_t(4)); }); });
(void)({ const Value t124694 = P15_58600; ({ const Value t124695[] = {({ const Value t124696[] = {add(x_58604, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124696, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124694, NM(116), SITE(78747), t124695, uint32_t(3)); }); });
}
}
(void)({ const Value t124697[] = {P15_58600, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124697, uint32_t(7)); });
(void)({ const Value t124698 = P15_58600; ({ const Value t124699[] = {({ const Value t124700[] = {TX(8647)}; call(G.shut_739, undefined, t124700, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58602}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124698, NM(127), SITE(78748), t124699, uint32_t(4)); }); });
(void)({ const Value t124701[] = {P15_58600, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124701, uint32_t(7)); });
(void)({ const Value t124702[] = {P15_58600, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124702, uint32_t(7)); });
(void)({ const Value t124703 = P15_58600; ({ const Value t124704[] = {({ const Value t124705[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124705, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124703, NM(116), SITE(78749), t124704, uint32_t(2)); }); });
for (Walk t124706(listed({Value(45.0), Value(52.4), Value(59.8)})); t124706.next();) { Value x_58605 = t124706.now();
{
(void)({ const Value t124707 = P15_58600; ({ const Value t124708[] = {({ const Value t124709[] = {x_58605, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124709, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124707, NM(116), SITE(78750), t124708, uint32_t(2)); }); });
(void)({ const Value t124710 = P15_58600; ({ const Value t124711[] = {glue({TX(89), x_58605, TX(8648)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124710, NM(117), SITE(78751), t124711, uint32_t(4)); }); });
}
}
(void)({ const Value t124712 = P15_58600; ({ const Value t124713[] = {({ const Value t124714[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124714, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124712, NM(116), SITE(78752), t124713, uint32_t(2)); }); });
(void)({ const Value t124715 = P15_58600; ({ const Value t124716[] = {({ const Value t124717[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124717, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124715, NM(116), SITE(78753), t124716, uint32_t(3)); }); });
(void)({ const Value t124718 = P15_58600; ({ const Value t124719[] = {({ const Value t124720[] = {TX(8649)}; call(G.run2_740, undefined, t124720, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124718, NM(117), SITE(78754), t124719, uint32_t(4)); }); });
(void)({ const Value t124721 = P15_58600; ({ const Value t124722[] = {({ const Value t124723[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124723, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124721, NM(116), SITE(78755), t124722, uint32_t(2)); }); });
return undefined;
}
// function 27348
Value w8803(const Call& c) { (void)c;   const Value s2_58740 = c.fn->held_()[0];  Value i_58741 = c[0]; 
return ({ const Value t126149[] = {({ const Value t126150 = s2_58740; ({ const Value t126151[] = {i_58741, add(i_58741, Value(2.0))}; invoke(t126150, NM(74), SITE(79241), t126151, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79240)), undefined, t126149, uint32_t(2)); });
}
// function 27552
Value w8827(const Call& c) { (void)c;   const Value q2_58850 = c.fn->held_()[0];  Value v_58864 = c[0]; 
return f8826(v_58864, Value((-1.0)), q2_58850);
}
// rear 27568
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58873 = c[0]; 
(void)({ const Value t126400[] = {P15_58873, glue({TX(8896)})}; call(G.draw_786, undefined, t126400, uint32_t(2)); });
(void)({ const Value t126401 = P15_58873; ({ const Value t126402[] = {G.wing_794, TX(128)}; invoke(t126401, NM(129), SITE(79379), t126402, uint32_t(2)); }); });
(void)({ const Value t126403 = P15_58873; ({ const Value t126404[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126403, NM(135), SITE(79380), t126404, uint32_t(4)); }); });
(void)({ const Value t126405[] = {P15_58873, glue({TX(8897)})}; call(G.draw_786, undefined, t126405, uint32_t(2)); });
(void)({ const Value t126406[] = {P15_58873, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126406, uint32_t(4)); });
(void)({ const Value t126407[] = {P15_58873, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126407, uint32_t(3)); });
(void)({ const Value t126408[] = {P15_58873, glue({TX(8898)})}; call(G.draw_786, undefined, t126408, uint32_t(2)); });
(void)({ const Value t126409 = P15_58873; ({ const Value t126410[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126409, NM(136), SITE(79381), t126410, uint32_t(4)); }); });
return undefined;
}
// g 29022
Value f8889(double d_59152) { Globals& G = *now_; 
return ({ const Value t128257[] = {glue({TX(122), Value((53.4 + d_59152)), TX(9279), Value((54.0 + d_59152)), TX(9280), Value((54.6 + d_59152)), TX(67), Value((61.0 - d_59152)), TX(9281), Value((62.4 - d_59152)), TX(9282), Value((64.6 - d_59152)), TX(1), Value((76.0 - d_59152)), TX(9283), Value((78.0 - d_59152)), TX(9079), Value((78.8 - d_59152)), TX(160), Value((78.9 - d_59152))})}; call(G.sym_803, undefined, t128257, uint32_t(1)); });
}
// dash 30420
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59526 = c[0]; 
(void)({ const Value t130624[] = {P15_59526, TX(9755), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130624, uint32_t(6)); });
(void)({ const Value t130625 = P15_59526; ({ const Value t130626[] = {TX(9756), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130625, NM(127), SITE(80997), t130626, uint32_t(4)); }); });
(void)({ const Value t130627 = P15_59526; ({ const Value t130628[] = {({ const Value t130629[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130629, uint32_t(5)); }), TX(70)}; invoke(t130627, NM(116), SITE(80998), t130628, uint32_t(2)); }); });
{ double i_59528 = 0.0;
for (; (i_59528 < 11.0); (i_59528 = (i_59528 + 1.0))) {
for (Walk t130631(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130631.next();) { Value y_59529 = t130631.now();
(void)({ const Value t130632 = P15_59526; ({ const Value t130633[] = {({ const Value t130634[] = {Value((39.8 + (i_59528 * 1.36))), y_59529, Value(0.34)}; call(G.el_838, undefined, t130634, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130632, NM(116), SITE(80999), t130633, uint32_t(2)); }); });
}
} }
Value b_59527 = TX(9757);
(void)({ const Value t130635 = P15_59526; ({ const Value t130636[] = {b_59527, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130635, NM(116), SITE(81000), t130636, uint32_t(2)); }); });
(void)({ const Value t130637 = P15_59526; ({ const Value t130638[] = {b_59527, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130637, NM(127), SITE(81001), t130638, uint32_t(4)); }); });
(void)({ const Value t130639 = P15_59526; ({ const Value t130640[] = {b_59527, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130639, NM(117), SITE(81002), t130640, uint32_t(4)); }); });
for (Walk t130641(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130641.next();) { Value x_59530 = t130641.now();
{
(void)({ const Value t130642 = P15_59526; ({ const Value t130643[] = {({ const Value t130644[] = {x_59530, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130644, uint32_t(3)); }), TX(70)}; invoke(t130642, NM(116), SITE(81003), t130643, uint32_t(2)); }); });
(void)({ const Value t130645 = P15_59526; ({ const Value t130646[] = {({ const Value t130647[] = {x_59530, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130647, uint32_t(3)); }), TX(116)}; invoke(t130645, NM(116), SITE(81004), t130646, uint32_t(2)); }); });
}
}
(void)({ const Value t130648 = P15_59526; ({ const Value t130649[] = {({ const Value t130650[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130650, uint32_t(3)); }), TX(128)}; invoke(t130648, NM(116), SITE(81005), t130649, uint32_t(2)); }); });
(void)({ const Value t130651 = P15_59526; ({ const Value t130652[] = {({ const Value t130653[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130653, uint32_t(3)); }), TX(70)}; invoke(t130651, NM(116), SITE(81006), t130652, uint32_t(2)); }); });
(void)({ const Value t130654 = P15_59526; ({ const Value t130655[] = {TX(9758), Value(0.5), TX(70), Value(0.8)}; invoke(t130654, NM(117), SITE(81007), t130655, uint32_t(4)); }); });
(void)({ const Value t130656[] = {P15_59526, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130656, uint32_t(5)); });
return undefined;
}
// dash 33993
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60437 = c[0]; 
(void)({ const Value t136907 = P15_60437; ({ const Value t136908[] = {({ const Value t136909[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136909, uint32_t(5)); }), TX(70)}; invoke(t136907, NM(116), SITE(83385), t136908, uint32_t(2)); }); });
(void)({ const Value t136910 = P15_60437; ({ const Value t136911[] = {({ const Value t136912[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136912, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136910, NM(127), SITE(83386), t136911, uint32_t(4)); }); });
(void)({ const Value t136913 = P15_60437; ({ const Value t136914[] = {({ const Value t136915[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136915, uint32_t(4)); }), TX(70)}; invoke(t136913, NM(116), SITE(83387), t136914, uint32_t(2)); }); });
Value F6_60438 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60439 = ({ const Value t136916[] = {TX(10982)}; call(G.shut_739, undefined, t136916, uint32_t(1)); });
(void)({ const Value t136917 = P15_60437; ({ const Value t136918[] = {d_60439, F6_60438}; invoke(t136917, NM(116), SITE(83388), t136918, uint32_t(2)); }); });
(void)({ const Value t136919 = P15_60437; ({ const Value t136920[] = {d_60439, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136919, NM(127), SITE(83389), t136920, uint32_t(4)); }); });
Value H7_60440 = ({ const Value t136921[] = {TX(10983)}; call(G.shut_739, undefined, t136921, uint32_t(1)); });
(void)({ const Value t136922 = P15_60437; ({ const Value t136923[] = {H7_60440, F6_60438}; invoke(t136922, NM(116), SITE(83390), t136923, uint32_t(2)); }); });
(void)({ const Value t136924 = P15_60437; ({ const Value t136925[] = {H7_60440, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136924, NM(127), SITE(83391), t136925, uint32_t(4)); }); });
(void)({ const Value t136926 = P15_60437; ({ const Value t136927[] = {({ const Value t136928[] = {TX(10984)}; call(G.run2_740, undefined, t136928, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136926, NM(117), SITE(83392), t136927, uint32_t(4)); }); });
(void)({ const Value t136929 = P15_60437; ({ const Value t136930[] = {({ const Value t136931[] = {TX(10985)}; call(G.shut_739, undefined, t136931, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136929, NM(116), SITE(83393), t136930, uint32_t(2)); }); });
(void)({ const Value t136932 = P15_60437; ({ const Value t136933[] = {({ const Value t136934[] = {TX(10986)}; call(G.shut_739, undefined, t136934, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136932, NM(116), SITE(83394), t136933, uint32_t(2)); }); });
(void)({ const Value t136935 = P15_60437; ({ const Value t136936[] = {({ const Value t136937[] = {TX(10987)}; call(G.run2_740, undefined, t136937, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136935, NM(117), SITE(83395), t136936, uint32_t(4)); }); });
(void)({ const Value t136938 = P15_60437; ({ const Value t136939[] = {({ const Value t136940[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136940, uint32_t(3)); }), TX(70)}; invoke(t136938, NM(116), SITE(83396), t136939, uint32_t(2)); }); });
(void)({ const Value t136941 = P15_60437; ({ const Value t136942[] = {({ const Value t136943[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136943, uint32_t(3)); }), TX(116)}; invoke(t136941, NM(116), SITE(83397), t136942, uint32_t(2)); }); });
(void)({ const Value t136944 = P15_60437; ({ const Value t136945[] = {({ const Value t136946[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136946, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136944, NM(116), SITE(83398), t136945, uint32_t(2)); }); });
for (Walk t136947(listed({Value(45.0), Value(55.4), Value(65.8)})); t136947.next();) { Value x_60442 = t136947.now();
(void)({ const Value t136948 = P15_60437; ({ const Value t136949[] = {({ const Value t136950[] = {x_60442, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136950, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136948, NM(116), SITE(83399), t136949, uint32_t(2)); }); });
}
for (Walk t136951(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136951.next();) { const Value t136952 = listOf(t136951.now()); Value x_60443 = element(t136952, 0.0); Value c2_60444 = element(t136952, 1.0);
{
(void)({ const Value t136953 = P15_60437; ({ const Value t136954[] = {({ const Value t136955[] = {Value((num(x_60443) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136955, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136953, NM(116), SITE(83400), t136954, uint32_t(2)); }); });
(void)({ const Value t136956 = P15_60437; ({ const Value t136957[] = {({ const Value t136958[] = {x_60443, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136958, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136956, NM(116), SITE(83401), t136957, uint32_t(2)); }); });
(void)({ const Value t136959 = P15_60437; ({ const Value t136960[] = {glue({TX(89), Value((num(x_60443) - 2.1)), TX(10988), Value((num(x_60443) - 0.6)), TX(10989)}), Value(0.5), c2_60444, Value(1.0)}; invoke(t136959, NM(117), SITE(83402), t136960, uint32_t(4)); }); });
}
}
(void)({ const Value t136961 = P15_60437; ({ const Value t136962[] = {({ const Value t136963[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136963, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136961, NM(116), SITE(83403), t136962, uint32_t(2)); }); });
Value G23_60441 = ({ const Value t136964[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136964, uint32_t(5)); });
(void)({ const Value t136965 = P15_60437; ({ const Value t136966[] = {G23_60441, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136965, NM(116), SITE(83404), t136966, uint32_t(2)); }); });
(void)({ const Value t136967 = P15_60437; ({ const Value t136968[] = {G23_60441, Value(0.5), TX(70), Value(0.75)}; invoke(t136967, NM(117), SITE(83405), t136968, uint32_t(4)); }); });
for (Walk t136969(listed({Value(78.0), Value(120.0)})); t136969.next();) { Value x_60445 = t136969.now();
for (Walk t136970(listed({Value((-44.6)), Value((-31.4))})); t136970.next();) { Value y_60446 = t136970.now();
(void)({ const Value t136971 = P15_60437; ({ const Value t136972[] = {({ const Value t136973[] = {x_60445, y_60446, Value(0.7)}; call(G.ov4_741, undefined, t136973, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136971, NM(116), SITE(83406), t136972, uint32_t(2)); }); });
}
}
for (Walk t136974(listed({Value(66.0), Value(96.0)})); t136974.next();) { Value x_60447 = t136974.now();
{
(void)({ const Value t136975 = P15_60437; ({ const Value t136976[] = {({ const Value t136977[] = {x_60447, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136977, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t136975, NM(116), SITE(83407), t136976, uint32_t(2)); }); });
(void)({ const Value t136978 = P15_60437; ({ const Value t136979[] = {({ const Value t136980[] = {x_60447, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136980, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t136978, NM(117), SITE(83408), t136979, uint32_t(4)); }); });
}
}
for (Walk t136981(listed({Value(45.0), Value(54.6), Value(64.2)})); t136981.next();) { Value x_60448 = t136981.now();
{
(void)({ const Value t136982 = P15_60437; ({ const Value t136983[] = {({ const Value t136984[] = {x_60448, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136984, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t136982, NM(116), SITE(83409), t136983, uint32_t(2)); }); });
(void)({ const Value t136985 = P15_60437; ({ const Value t136986[] = {({ const Value t136987[] = {x_60448, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136987, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t136985, NM(117), SITE(83410), t136986, uint32_t(4)); }); });
(void)({ const Value t136988 = P15_60437; ({ const Value t136989[] = {({ const Value t136990[] = {x_60448, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t136990, uint32_t(3)); }), TX(70)}; invoke(t136988, NM(116), SITE(83411), t136989, uint32_t(2)); }); });
for (Walk t136991(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t136991.next();) { Value y_60449 = t136991.now();
(void)({ const Value t136992 = P15_60437; ({ const Value t136993[] = {glue({TX(89), Value((num(x_60448) - 2.6)), TX(1), y_60449, TX(7341), add(x_60448, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t136992, NM(117), SITE(83412), t136993, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136994 = P15_60437; ({ const Value t136995[] = {({ const Value t136996[] = {TX(10990)}; call(G.shut_739, undefined, t136996, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t136994, NM(127), SITE(83413), t136995, uint32_t(4)); }); });
(void)({ const Value t136997 = P15_60437; ({ const Value t136998[] = {({ const Value t136999[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t136999, uint32_t(5)); }), TX(128)}; invoke(t136997, NM(116), SITE(83414), t136998, uint32_t(2)); }); });
for (Walk t137000(listed({Value(40.0), Value(43.4), Value(46.8)})); t137000.next();) { Value x_60450 = t137000.now();
(void)({ const Value t137001 = P15_60437; ({ const Value t137002[] = {glue({TX(89), x_60450, TX(10991)}), Value(1.0), TX(70), Value(1.0)}; invoke(t137001, NM(117), SITE(83415), t137002, uint32_t(4)); }); });
}
(void)({ const Value t137003 = P15_60437; ({ const Value t137004[] = {TX(10992), Value(1.0), TX(116), Value(1.0)}; invoke(t137003, NM(117), SITE(83416), t137004, uint32_t(4)); }); });
(void)({ const Value t137005 = P15_60437; ({ const Value t137006[] = {({ const Value t137007[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t137007, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t137005, NM(127), SITE(83417), t137006, uint32_t(4)); }); });
(void)({ const Value t137008 = P15_60437; ({ const Value t137009[] = {({ const Value t137010[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t137010, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137008, NM(116), SITE(83418), t137009, uint32_t(2)); }); });
{ double k_60451 = 0.0;
for (; (k_60451 < 4.0); (k_60451 = (k_60451 + 1.0))) {
(void)({ const Value t137012 = P15_60437; ({ const Value t137013[] = {({ const Value t137014[] = {Value(((-46.4) + (k_60451 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137014, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t137012, NM(116), SITE(83419), t137013, uint32_t(2)); }); });
} }
return undefined;
}
// front 34923
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60678 = c[0]; 
(void)({ const Value t138646 = P15_60678; ({ const Value t138647[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138646, NM(150), SITE(84001), t138647, uint32_t(3)); }); });
if (!truthy(get(get(P15_60678, NM(171), SITE(84002)), NM(1194), SITE(84003)))) {
{
(void)({ const Value t138648 = P15_60678; ({ const Value t138649[] = {({ const Value t138650[] = {TX(11272)}; call(G.run2_740, undefined, t138650, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138648, NM(117), SITE(84004), t138649, uint32_t(4)); }); });
(void)({ const Value t138651 = P15_60678; ({ const Value t138652[] = {({ const Value t138653[] = {TX(11273)}; call(G.run2_740, undefined, t138653, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138651, NM(117), SITE(84005), t138652, uint32_t(4)); }); });
}
}
Value B14_60679 = ({ const Value t138654[] = {G.E44_915}; call(G.half_737, undefined, t138654, uint32_t(1)); });
(void)({ const Value t138655 = P15_60678; ({ const Value t138656[] = {B14_60679, TX(120)}; invoke(t138655, NM(116), SITE(84006), t138656, uint32_t(2)); }); });
(void)({ const Value t138657 = P15_60678; ({ const Value t138658[] = {B14_60679, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138657, NM(127), SITE(84007), t138658, uint32_t(4)); }); });
(void)({ const Value t138659 = P15_60678; ({ const Value t138660[] = {B14_60679, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138659, NM(131), SITE(84008), t138660, uint32_t(4)); }); });
(void)({ const Value t138661 = P15_60678; ({ const Value t138662[] = {({ const Value t138663[] = {TX(11291)}; call(G.half_737, undefined, t138663, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138661, NM(116), SITE(84009), t138662, uint32_t(2)); }); });
if (!truthy(get(get(P15_60678, NM(171), SITE(84010)), NM(172), SITE(84011)))) {
{
(void)({ const Value t138664 = P15_60678; ({ const Value t138665[] = {({ const Value t138666[] = {TX(11292)}; call(G.half_737, undefined, t138666, uint32_t(1)); }), ({ const Value t138667[] = {P15_60678}; call(G.CLOTH_920, undefined, t138667, uint32_t(1)); })}; invoke(t138664, NM(116), SITE(84012), t138665, uint32_t(2)); }); });
Value H7_60684 = ({ const Value t138668[] = {TX(11293)}; call(G.half_737, undefined, t138668, uint32_t(1)); });
(void)({ const Value t138669 = P15_60678; ({ const Value t138670[] = {H7_60684, G.HELM2_919}; invoke(t138669, NM(116), SITE(84013), t138670, uint32_t(2)); }); });
(void)({ const Value t138671 = P15_60678; ({ const Value t138672[] = {H7_60684, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138671, NM(127), SITE(84014), t138672, uint32_t(4)); }); });
(void)({ const Value t138673 = P15_60678; ({ const Value t138674[] = {({ const Value t138675[] = {TX(11294)}; call(G.half_737, undefined, t138675, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138673, NM(116), SITE(84015), t138674, uint32_t(2)); }); });
(void)({ const Value t138676 = P15_60678; ({ const Value t138677[] = {({ const Value t138678[] = {TX(11295)}; call(G.half_737, undefined, t138678, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138676, NM(116), SITE(84016), t138677, uint32_t(2)); }); });
(void)({ const Value t138679 = P15_60678; ({ const Value t138680[] = {({ const Value t138681[] = {TX(11295)}; call(G.half_737, undefined, t138681, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138679, NM(127), SITE(84017), t138680, uint32_t(4)); }); });
(void)({ const Value t138682 = P15_60678; ({ const Value t138683[] = {({ const Value t138684[] = {TX(11296)}; call(G.half_737, undefined, t138684, uint32_t(1)); }), G.HELM2_919}; invoke(t138682, NM(116), SITE(84018), t138683, uint32_t(2)); }); });
(void)({ const Value t138685 = P15_60678; ({ const Value t138686[] = {({ const Value t138687[] = {TX(11296)}; call(G.half_737, undefined, t138687, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138685, NM(127), SITE(84019), t138686, uint32_t(4)); }); });
}
}
Value W9_60680 = ({ const Value t138688[] = {TX(11297)}; call(G.half_737, undefined, t138688, uint32_t(1)); });
(void)({ const Value t138689 = P15_60678; ({ const Value t138690[] = {W9_60680, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138689, NM(116), SITE(84020), t138690, uint32_t(3)); }); });
(void)({ const Value t138691 = P15_60678; ({ const Value t138692[] = {W9_60680, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138691, NM(127), SITE(84021), t138692, uint32_t(4)); }); });
(void)({ const Value t138693 = P15_60678; ({ const Value t138694[] = {({ const Value t138695[] = {TX(11298)}; call(G.run2_740, undefined, t138695, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138693, NM(117), SITE(84022), t138694, uint32_t(4)); }); });
for (Walk t138696(listed({Value(1.0), Value((-1.0))})); t138696.next();) { Value s2_60685 = t138696.now();
{
(void)({ const Value t138697 = P15_60678; ({ const Value t138698[] = {glue({TX(89), Value((num(s2_60685) * 27.0)), TX(7045), Value((num(s2_60685) * 31.0)), TX(9888)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138697, NM(117), SITE(84023), t138698, uint32_t(4)); }); });
(void)({ const Value t138699 = P15_60678; ({ const Value t138700[] = {({ const Value t138701[] = {Value((num(s2_60685) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138701, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138699, NM(116), SITE(84024), t138700, uint32_t(2)); }); });
(void)({ const Value t138702 = P15_60678; ({ const Value t138703[] = {({ const Value t138704[] = {Value((num(s2_60685) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138704, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138702, NM(127), SITE(84025), t138703, uint32_t(4)); }); });
(void)({ const Value t138705 = P15_60678; ({ const Value t138706[] = {({ const Value t138707[] = {Value((num(s2_60685) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138707, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138705, NM(117), SITE(84026), t138706, uint32_t(4)); }); });
}
}
for (Walk t138708(listed({Value(1.0), Value((-1.0))})); t138708.next();) { Value s2_60686 = t138708.now();
{
(void)({ const Value t138709[] = {P15_60678, Value((num(s2_60686) * 24.0)), Value(45.0), Value((num(s2_60686) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138709, uint32_t(6)); });
(void)({ const Value t138710[] = {P15_60678, Value((num(s2_60686) * 22.0)), Value(18.0), Value((num(s2_60686) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138710, uint32_t(6)); });
(void)({ const Value t138711[] = {P15_60678, Value((num(s2_60686) * 24.0)), Value(27.0), Value((num(s2_60686) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138711, uint32_t(6)); });
(void)({ const Value t138712[] = {P15_60678, Value((num(s2_60686) * 24.0)), Value(34.0), Value((num(s2_60686) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138712, uint32_t(6)); });
}
}
Value N8_60681 = ({ const Value t138713[] = {TX(11299)}; call(G.half_737, undefined, t138713, uint32_t(1)); });
(void)({ const Value t138714 = P15_60678; ({ const Value t138715[] = {N8_60681, TX(120)}; invoke(t138714, NM(116), SITE(84027), t138715, uint32_t(2)); }); });
(void)({ const Value t138716 = P15_60678; ({ const Value t138717[] = {N8_60681, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138716, NM(127), SITE(84028), t138717, uint32_t(4)); }); });
(void)({ const Value t138718 = P15_60678; ({ const Value t138719[] = {N8_60681, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138718, NM(131), SITE(84029), t138719, uint32_t(4)); }); });
(void)({ const Value t138720 = P15_60678; ({ const Value t138721[] = {N8_60681, Value(0.3), TX(70), Value(0.5)}; invoke(t138720, NM(117), SITE(84030), t138721, uint32_t(4)); }); });
(void)({ const Value t138722 = P15_60678; ({ const Value t138723[] = {({ const Value t138724[] = {TX(11300)}; call(G.half_737, undefined, t138724, uint32_t(1)); }), ({ const Value t138725[] = {P15_60678}; call(G.T44_916, undefined, t138725, uint32_t(1)); })}; invoke(t138722, NM(116), SITE(84031), t138723, uint32_t(2)); }); });
(void)({ const Value t138726 = P15_60678; ({ const Value t138727[] = {({ const Value t138728[] = {TX(11301)}; call(G.half_737, undefined, t138728, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138726, NM(116), SITE(84032), t138727, uint32_t(2)); }); });
Value L5_60682 = ({ const Value t138729[] = {TX(11302)}; call(G.half_737, undefined, t138729, uint32_t(1)); });
(void)({ const Value t138730 = P15_60678; ({ const Value t138731[] = {L5_60682, ({ const Value t138732[] = {P15_60678}; call(G.T44_916, undefined, t138732, uint32_t(1)); })}; invoke(t138730, NM(116), SITE(84033), t138731, uint32_t(2)); }); });
(void)({ const Value t138733 = P15_60678; ({ const Value t138734[] = {L5_60682, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138733, NM(127), SITE(84034), t138734, uint32_t(4)); }); });
(void)({ const Value t138735 = P15_60678; ({ const Value t138736[] = {L5_60682, Value(0.3), TX(70), Value(0.5)}; invoke(t138735, NM(117), SITE(84035), t138736, uint32_t(4)); }); });
Value M7_60683 = ({ const Value t138737[] = {TX(11303)}; call(G.half_737, undefined, t138737, uint32_t(1)); });
(void)({ const Value t138738 = P15_60678; ({ const Value t138739[] = {M7_60683, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138738, NM(116), SITE(84036), t138739, uint32_t(2)); }); });
(void)({ const Value t138740 = P15_60678; ({ const Value t138741[] = {M7_60683, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138740, NM(127), SITE(84037), t138741, uint32_t(4)); }); });
{ double x_60687 = (-18.0);
for (; (x_60687 <= 18.0); (void)(x_60687 = (x_60687 + 3.0))) {
(void)({ const Value t138743 = P15_60678; ({ const Value t138744[] = {glue({TX(89), Value(x_60687), TX(11304)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138743, NM(117), SITE(84038), t138744, uint32_t(4)); }); });
} }
(void)({ const Value t138745 = P15_60678; ({ const Value t138746[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138745, NM(150), SITE(84039), t138746, uint32_t(3)); }); });
(void)({ const Value t138747 = P15_60678; ({ const Value t138748[] = {({ const Value t138749[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138749, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138747, NM(135), SITE(84040), t138748, uint32_t(4)); }); });
{ double y_60688 = 5.0;
for (; (y_60688 < 58.0); (void)(y_60688 = (y_60688 + 4.2))) {
for (Walk t138751(listed({Value(67.6), Value(76.0)})); t138751.next();) { Value x_60689 = t138751.now();
(void)({ const Value t138752 = P15_60678; ({ const Value t138753[] = {glue({TX(89), x_60689, TX(1), Value(y_60688), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138752, NM(128), SITE(84041), t138753, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35539
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61114 = c[0]; Value L5_61115 = c[1]; Value X_61116 = c[2]; 
const Value t139770 = listOf(({ const Value t139769[] = {P15_61114, L5_61115, X_61116, made(SHAPE(1479), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139769, uint32_t(4)); })); Value x_61117 = element(t139770, 0.0); Value y_61118 = element(t139770, 1.0);
(void)({ const Value t139771[] = {P15_61114, ({ const Value t139772[] = {Value((num(x_61117) * 0.66)), Value(0.0), Value((num(x_61117) * 0.34)), Value((num(y_61118) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139772, uint32_t(5)); }), Value(0.0), y_61118, Value(0.1)}; call(G.raise_929, undefined, t139771, uint32_t(5)); });
(void)({ const Value t139773[] = {P15_61114, ({ const Value t139774[] = {Value((num(x_61117) * 0.66)), Value(0.0), Value((num(x_61117) * 0.34)), Value((num(y_61118) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139774, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139773, uint32_t(4)); });
Value q2_61119 = ({ const Value t139775[] = {Value((num(L5_61115) - 26.0))}; call(X_61116, undefined, t139775, uint32_t(1)); });
(void)({ const Value t139776[] = {P15_61114, Value((num(({ const Value t139777[] = {Value(4.0)}; call(X_61116, undefined, t139777, uint32_t(1)); })) * 0.86)), Value((num(q2_61119) * 0.76)), Value(0.0), add(L5_61115, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139776, uint32_t(8)); });
(void)({ const Value t139778[] = {P15_61114, Value((num(q2_61119) * 0.54)), Value((num(q2_61119) * 0.88)), Value((num(L5_61115) - 36.0)), Value((num(L5_61115) - 15.0))}; call(G.lid3_933, undefined, t139778, uint32_t(5)); });
return undefined;
}
// edge 35708
Value w9242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61278 = c[0]; 
Value q2_61279 = get(self, NM(780), SITE(84326)); const Value t140016 = listOf(get(q2_61279, NM(191), SITE(84327))); Value uf_61280 = element(t140016, 0.0); Value vf_61281 = element(t140016, 1.0); const Value t140017 = listOf(get(q2_61279, NM(13), SITE(84328))); Value ut_61282 = element(t140017, 0.0); Value vt_61283 = element(t140017, 1.0); const Value t140019 = listOf(({ const Value t140018 = get(q2_61279, NM(62), SITE(84329)); truthy(t140018) ? t140018 : listed({Value(9.0), Value(12.0)}); })); Value wf_61284 = element(t140019, 0.0); Value wt_61285 = element(t140019, 1.0); double m3_61286 = ({ double t140020 = (num(add(vt_61283, Value(4.0))) - num(vf_61281)); (t140020 / (num(vt_61283) - num(vf_61281))); }); Value up6_61287 = listed({({ Value t140024 = ({ const Value t140021[] = {add(uf_61280, Value((num(wf_61284) / 2.0))), add(ut_61282, Value((num(wt_61285) / 2.0))), Value(m3_61286)}; call(G.mix5_947, undefined, t140021, uint32_t(3)); }); add(t140024, Value(({ double t140023 = ({ double t140022 = (90.0 - num(vt_61283)); (t140022 * (num(ut_61282) - num(uf_61280))); }); (t140023 / (num(vt_61283) - num(vf_61281))); }))); }), Value(94.0)});
return (equal(kind3_61278, TX(1565)) ? listed({up6_61287, listed({add(uf_61280, Value((num(wf_61284) / 2.0))), vf_61281}), listed({add(uf_61280, Value((num(wf_61284) / 2.0))), Value((-120.0))})}) : ({ Arr* t140025 = array(5); t140025->push(up6_61287); t140025->push(listed({add(uf_61280, Value((num(wf_61284) / 2.0))), vf_61281})); t140025->push(listed({add(uf_61280, Value((num(wf_61284) / 2.0))), ({ const Value t140026 = self; ({ const Value t140027[] = {add(uf_61280, Value((num(wf_61284) / 2.0)))}; invoke(t140026, NM(13), SITE(84330), t140027, uint32_t(1)); }); })})); spread(t140025, ({ const Value t140029 = ({ const Value t140028[] = {get(self, NM(1004), SITE(84331))}; call(G.list2_948, undefined, t140028, uint32_t(1)); }); ({ const Value t140030[] = {Value(function(w9243, "", 1, {uf_61280}, 2))}; invoke(t140029, NM(70), SITE(84332), t140030, uint32_t(1)); }); })); t140025->push(listed({element(({ const Value t140032 = ({ const Value t140031[] = {get(self, NM(1004), SITE(84333))}; call(G.list2_948, undefined, t140031, uint32_t(1)); }); ({ const Value t140033[] = {Value((-1.0))}; invoke(t140032, NM(81), SITE(84334), t140033, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t140025}; }));
}
// before 36744
Value w9326(const Call& c) { (void)c;     Value D11_61607 = c[0]; Value P15_61608 = c[1]; Value isFar_61609 = c[2]; 
Value p_61610 = (truthy(isFar_61609) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141456 = P15_61608; ({ const Value t141457[] = {({ const Value t141458 = D11_61607; ({ const Value t141459[] = {p_61610, Value(false)}; invoke(t141458, NM(124), SITE(85054), t141459, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141456, NM(117), SITE(85055), t141457, uint32_t(4)); }); });
(void)({ const Value t141460 = P15_61608; ({ const Value t141461[] = {({ const Value t141462 = D11_61607; ({ const Value t141463[] = {({ const Value t141464 = p_61610; ({ const Value t141465[] = {Value(function(w9327, "", 1, {}, 2))}; invoke(t141464, NM(16), SITE(85056), t141465, uint32_t(1)); }); }), Value(false)}; invoke(t141462, NM(124), SITE(85057), t141463, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141460, NM(117), SITE(85058), t141461, uint32_t(4)); }); });
if (!truthy(isFar_61609)) {
{
(void)({ const Value t141466 = P15_61608; ({ const Value t141467[] = {({ const Value t141468 = D11_61607; ({ const Value t141469[] = {TX(11494)}; invoke(t141468, NM(124), SITE(85059), t141469, uint32_t(1)); }); }), TX(70)}; invoke(t141466, NM(116), SITE(85060), t141467, uint32_t(2)); }); });
}
}
return undefined;
}
// door 37024
Value w9340(const Call& c) { (void)c;     Value D11_61648 = c[0]; 
(void)({ const Value t141779 = D11_61648; ({ const Value t141780[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141779, NM(117), SITE(85207), t141780, uint32_t(4)); }); });
Value I2_61649 = TX(11550);
(void)({ const Value t141781 = D11_61648; ({ const Value t141782[] = {I2_61649, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141781, NM(116), SITE(85208), t141782, uint32_t(2)); }); });
(void)({ const Value t141783 = D11_61648; ({ const Value t141784[] = {I2_61649, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141783, NM(127), SITE(85209), t141784, uint32_t(2)); }); });
(void)({ const Value t141785 = D11_61648; ({ const Value t141786[] = {I2_61649, Value(0.4), TX(70), Value(0.7)}; invoke(t141785, NM(48), SITE(85210), t141786, uint32_t(4)); }); });
(void)({ const Value t141787 = D11_61648; ({ const Value t141788[] = {TX(11551), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141787, NM(116), SITE(85211), t141788, uint32_t(4)); }); });
(void)({ const Value t141789 = D11_61648; ({ const Value t141790[] = {TX(11552), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141789, NM(117), SITE(85212), t141790, uint32_t(5)); }); });
(void)({ const Value t141791 = D11_61648; ({ const Value t141792[] = {TX(11553), TX(70), Value(1.0), Value(1.4)}; invoke(t141791, NM(116), SITE(85213), t141792, uint32_t(4)); }); });
(void)({ const Value t141793 = D11_61648; ({ const Value t141794[] = {TX(11554), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141793, NM(117), SITE(85214), t141794, uint32_t(5)); }); });
for (Walk t141795(listed({Value(16.0), Value(22.0), Value(28.0)})); t141795.next();) { Value x_61650 = t141795.now();
(void)({ const Value t141796 = D11_61648; ({ const Value t141797[] = {({ const Value t141798 = D11_61648; ({ const Value t141799[] = {x_61650, Value(23.4), add(x_61650, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141798, NM(488), SITE(85215), t141799, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141796, NM(116), SITE(85216), t141797, uint32_t(4)); }); });
}
(void)({ const Value t141800 = D11_61648; ({ const Value t141801[] = {({ const Value t141802 = D11_61648; ({ const Value t141803[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141802, NM(15), SITE(85217), t141803, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141800, NM(116), SITE(85218), t141801, uint32_t(4)); }); });
(void)({ const Value t141804 = D11_61648; ({ const Value t141805[] = {({ const Value t141806 = D11_61648; ({ const Value t141807[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141806, NM(15), SITE(85219), t141807, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141804, NM(48), SITE(85220), t141805, uint32_t(5)); }); });
return undefined;
}
// box 39318
Value w9479(const Call& c) { (void)c; Value self = c.self;    Value a2_62205 = c[0]; Value b_62206 = c[1]; Value w_62207 = c[2]; Value h4_62208 = c[3]; Value f3_62209 = c[4]; Value s2_62210 = c[5]; 
(void)({ const Value t142971 = self; ({ const Value t142972[] = {listed({listed({a2_62205, b_62206}), listed({add(a2_62205, w_62207), b_62206}), listed({add(a2_62205, w_62207), add(b_62206, h4_62208)}), listed({a2_62205, add(b_62206, h4_62208)})}), f3_62209, s2_62210}; invoke(t142971, NM(487), SITE(86062), t142972, uint32_t(3)); }); });
return undefined;
}
// wAt 39590
Value f9493(double b_62383, double H7_62380) { Globals& G = *now_; 
return ({ const Value t143583[] = {Value(4.2), Value(2.5), Value((b_62383 / H7_62380))}; call(G.mix3_265, undefined, t143583, uint32_t(3)); });
}
// pumpsOf 40938
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value type_63079 = c[0]; Value t145247 = c[1]; if (t145247.undef()) t145247 = Value(0.0); Value nth2_63080 = t145247; 
Value p_63081 = ({ const Value t145248[] = {TX(487), type_63079}; call(G.peopleOf_1184, undefined, t145248, uint32_t(2)); });
return (truthy(({ const Value t145254 = ({ const Value t145249 = G.THATCH_1185; ({ const Value t145250[] = {type_63079}; invoke(t145249, NM(84), SITE(87512), t145250, uint32_t(1)); }); }); truthy(t145254) ? t145254 : ({ const Value t145253 = ({ const Value t145251 = G.REED_1186; ({ const Value t145252[] = {type_63079}; invoke(t145251, NM(84), SITE(87513), t145252, uint32_t(1)); }); }); !truthy(t145253) ? t145253 : Value(double(i32(num(nth2_63080)) & i32(1.0))); }); })) ? TX(1105) : ((((equal(p_63081, TX(1322)) || equal(p_63081, TX(1329))) && !equal(type_63079, TX(11654))) && !truthy(double(i32(num(nth2_63080)) & i32(1.0)))) ? TX(179) : TX(528)));
}
// ma 40953
Value w9632(const Call& c) { (void)c;     Value p_63102 = c[0]; 
return ({ const Value t145282 = Value((num(p_63102) * 7.56)); ({ const Value t145283[] = {Value(2.0)}; invoke(t145282, NM(437), SITE(87529), t145283, uint32_t(1)); }); });
}
// familyOf 41122
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value i_63148 = c[0]; 
bool alp2_63149 = (equal(get(i_63148, NM(623), SITE(87560)), TX(11659)) || equal(get(i_63148, NM(623), SITE(87561)), TX(594))); bool slate_63150 = (equal(get(i_63148, NM(623), SITE(87562)), TX(11660)) || equal(get(i_63148, NM(623), SITE(87563)), TX(11661)));
return made(SHAPE(1531), {Value(alp2_63149), (truthy(({ const Value t145343 = G.LOWLAND_1217; ({ const Value t145344[] = {get(i_63148, NM(623), SITE(87564))}; invoke(t145343, NM(84), SITE(87565), t145344, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63150 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63149 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145345 = G.LOWLAND_1217; ({ const Value t145346[] = {get(i_63148, NM(623), SITE(87566))}; invoke(t145345, NM(84), SITE(87567), t145346, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63149 ? 7.7 : 10.3))});
}
// capColour 41164
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value w_63175 = c[0]; Value i_63176 = c[1]; 
Value k_63177 = ({ const Value t145413[] = {get(get(w_63175, NM(104), SITE(87608)), NM(80), SITE(87609)), i_63176}; call(G.kindOf2_1242, undefined, t145413, uint32_t(2)); });
return ({ const Value t145422 = ({ const Value t145419 = ({ Value t145415; t145415 = ({ const Value t145417 = ({ const Value t145416 = element(G.SLABS_1177, k_63177); if (t145416.none()) goto L145414; get(t145416, NM(49), SITE(87610)); }); if (t145417.none()) goto L145414; element(t145417, 0.0); }); L145414: t145415; }); truthy(t145419) ? t145419 : ({ const Value t145418[] = {k_63177, i_63176}; call(G.ownColour_1226, undefined, t145418, uint32_t(2)); }); }); truthy(t145422) ? t145422 : (equal(k_63177, TX(529)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63177, TX(528)) ? element(({ const Value t145420[] = {w_63175, get(i_63176, NM(103), SITE(87611))}; call(G.bandsOf_1249, undefined, t145420, uint32_t(2)); }), 0.0) : (equal(k_63177, TX(530)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145421[] = {w_63175, i_63176}; call(G.inIndia_1251, undefined, t145421, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : null)))); });
}
// function 41171
Value w9673(const Call& c) { (void)c;     Value x_63184 = c[0]; 
double a2_63185 = std::fabs(num(x_63184));
return Value(((a2_63185 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63185 - 9.4) * 0.6)))));
}
// at19 41959
double f9770(double a2_63593, Value T6_63585) { 
return (num(get(T6_63585, NM(8), SITE(88258))) - (0.0 * a2_63593));
}
// fences 42441
Value w9824(const Call& c) { (void)c;     Value K2_63923 = c[0]; Value i_63924 = c[1]; Value T6_63925 = c[2]; 
const Value t147366 = K2_63923; needObject(t147366); Value c2_63926 = get(t147366, NM(186), SITE(88863)); const Value t147367 = T6_63925; needObject(t147367); Value m3_63927 = get(t147367, NM(302), SITE(88864)); Value X_63928 = get(t147367, NM(481), SITE(88865)); Value y_63929 = get(t147367, NM(8), SITE(88866)); double W9_63930 = 210.0;
(void)({ const Value t147368 = c2_63926; invoke(t147368, NM(119), SITE(88867), nullptr, uint32_t(0)); });
{ double e_63933 = 0.0;
for (; (e_63933 <= 30.0); (e_63933 = (e_63933 + 1.0))) {
{
double u_63934 = ((e_63933 / 15.0) - 1.0);
(void)({ const Value t147370 = c2_63926; ({ const Value t147371[] = {add(X_63928, Value(((u_63934 * W9_63930) * num(m3_63927)))), Value((num(y_63929) - ((f9825(u_63934, i_63924) - 2.0) * num(m3_63927))))}; invoke(t147370, NM(276), SITE(88868), t147371, uint32_t(2)); }); });
}
} }
(void)({ const Value t147372 = c2_63926; ({ const Value t147373[] = {add(X_63928, Value((W9_63930 * num(m3_63927)))), add(y_63929, Value((12.0 * num(m3_63927))))}; invoke(t147372, NM(276), SITE(88869), t147373, uint32_t(2)); }); });
(void)({ const Value t147374 = c2_63926; ({ const Value t147375[] = {Value((num(X_63928) - (W9_63930 * num(m3_63927)))), add(y_63929, Value((12.0 * num(m3_63927))))}; invoke(t147374, NM(276), SITE(88870), t147375, uint32_t(2)); }); });
(void)({ const Value t147376 = c2_63926; invoke(t147376, NM(277), SITE(88871), nullptr, uint32_t(0)); });
(void)({ const Value t147381 = ({ const Value t147377 = K2_63923; ({ const Value t147378[] = {({ const Value t147379 = K2_63923; ({ const Value t147380[] = {get(K2_63923, NM(611), SITE(88872)), get(get(K2_63923, NM(207), SITE(88873)), NM(506), SITE(88874)), get(T6_63925, NM(612), SITE(88875))}; invoke(t147379, NM(480), SITE(88876), t147380, uint32_t(3)); }); })}; invoke(t147377, NM(479), SITE(88877), t147378, uint32_t(1)); }); }); set(c2_63926, NM(27), t147381, SITE(88878)); t147381; });
(void)({ const Value t147382 = c2_63926; invoke(t147382, NM(204), SITE(88879), nullptr, uint32_t(0)); });
(void)({ const Value t147383 = get(T6_63925, NM(49), SITE(88880)); set(c2_63926, NM(289), t147383, SITE(88881)); t147383; });
(void)({ const double t147384 = 0.7; set(c2_63926, NM(290), Value(t147384), SITE(88882)); t147384; });
(void)({ const Value t147385 = c2_63926; invoke(t147385, NM(291), SITE(88883), nullptr, uint32_t(0)); });
(void)({ const Value t147386 = get(T6_63925, NM(49), SITE(88884)); set(c2_63926, NM(289), t147386, SITE(88885)); t147386; });
(void)({ const double t147387 = Jmax(0.7, (0.3 * num(m3_63927))); set(c2_63926, NM(290), Value(t147387), SITE(88886)); t147387; });
(void)({ const Value t147388 = c2_63926; invoke(t147388, NM(119), SITE(88887), nullptr, uint32_t(0)); });
{ double j_63935 = 0.0;
for (; (j_63935 < 7.0); (j_63935 = (j_63935 + 1.0))) {
{
double a2_63936 = ((num(({ const Value t147390 = T6_63925; ({ const Value t147391[] = {Value(1.0), Value(j_63935)}; invoke(t147390, NM(61), SITE(88888), t147391, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_63937 = add(X_63928, Value((a2_63936 * num(m3_63927)))); double Y0_63938 = (num(y_63929) - (({ double t147392 = (f9825(((a2_63936 + 12.0) / W9_63930), i_63924) - 8.0); Jmin(t147392, (10.0 + (j_63935 * 5.0))); }) * num(m3_63927)));
{ double e_63939 = 0.0;
for (; (e_63939 < 7.0); (e_63939 = (e_63939 + 1.0))) {
{
(void)({ const Value t147394 = c2_63926; ({ const Value t147395[] = {add(x_63937, Value(((e_63939 * 4.0) * num(m3_63927)))), Value(Y0_63938)}; invoke(t147394, NM(326), SITE(88889), t147395, uint32_t(2)); }); });
(void)({ const Value t147396 = c2_63926; ({ const Value t147397[] = {add(x_63937, Value((((e_63939 * 4.0) - 0.8) * num(m3_63927)))), Value((Y0_63938 - (3.6 * num(m3_63927))))}; invoke(t147396, NM(276), SITE(88890), t147397, uint32_t(2)); }); });
}
} }
for (Walk t147398(listed({Value(1.2), Value(2.4), Value(3.4)})); t147398.next();) { Value b_63940 = t147398.now();
{
(void)({ const Value t147399 = c2_63926; ({ const Value t147400[] = {Value((num(x_63937) - (0.8 * num(m3_63927)))), Value((Y0_63938 - (num(b_63940) * num(m3_63927))))}; invoke(t147399, NM(326), SITE(88891), t147400, uint32_t(2)); }); });
(void)({ const Value t147401 = c2_63926; ({ const Value t147402[] = {add(x_63937, Value((24.0 * num(m3_63927)))), Value((Y0_63938 - (num(b_63940) * num(m3_63927))))}; invoke(t147401, NM(276), SITE(88892), t147402, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147409 = ({ const Value t147403 = K2_63923; ({ const Value t147404[] = {({ const Value t147405 = K2_63923; ({ const Value t147406[] = {({ const Value t147407 = get(K2_63923, NM(207), SITE(88893)); ({ const Value t147408[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147407, NM(193), SITE(88894), t147408, uint32_t(1)); }); }), get(get(K2_63923, NM(207), SITE(88895)), NM(506), SITE(88896)), get(T6_63925, NM(612), SITE(88897))}; invoke(t147405, NM(480), SITE(88898), t147406, uint32_t(3)); }); })}; invoke(t147403, NM(479), SITE(88899), t147404, uint32_t(1)); }); }); set(c2_63926, NM(289), t147409, SITE(88900)); t147409; });
(void)({ const Value t147410 = c2_63926; invoke(t147410, NM(291), SITE(88901), nullptr, uint32_t(0)); });
return undefined;
}
// bastion 44370
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64779 = c[0]; Value i_64780 = c[1]; Value T6_64781 = c[2]; 
Value P15_64782 = f419(K2_64779, T6_64781, made(SHAPE(1560), {Value((num(({ const Value t150130 = K2_64779; ({ const Value t150131[] = {Value(0.9), get(T6_64781, NM(302), SITE(90788))}; invoke(t150130, NM(34), SITE(90789), t150131, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150132 = T6_64781; ({ const Value t150133[] = {Value(1.0)}; invoke(t150132, NM(61), SITE(90790), t150133, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_64783 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f9927((-62.0), 26.0, 66.0, 3.0, P15_64782, rock3_64783, K2_64779);
(void)f9927(54.0, 24.0, 58.0, 4.0, P15_64782, rock3_64783, K2_64779);
(void)f9927(84.0, 18.0, 38.0, 6.0, P15_64782, rock3_64783, K2_64779);
(void)({ const Value t150134 = P15_64782; ({ const Value t150135[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150134, NM(488), SITE(90791), t150135, uint32_t(5)); }); });
{ double e_64796 = 0.0;
for (; (e_64796 < 6.0); (e_64796 = (e_64796 + 1.0))) {
{
double a2_64797 = ((-40.0) + (e_64796 * 13.4));
(void)({ const Value t150137 = P15_64782; ({ const Value t150138[] = {listed({listed({Value(a2_64797), Value(32.0)}), listed({Value(a2_64797), Value(35.0)}), listed({Value((a2_64797 + 2.0)), Value(38.6)}), listed({Value((a2_64797 + 4.5)), Value(39.6)}), listed({Value((a2_64797 + 7.0)), Value(38.6)}), listed({Value((a2_64797 + 9.0)), Value(35.0)}), listed({Value((a2_64797 + 9.0)), Value(32.0)})}), ({ const Value t150139 = K2_64779; ({ const Value t150140[] = {({ const Value t150141 = K2_64779; ({ const Value t150142[] = {({ const Value t150143 = K2_64779; ({ const Value t150144[] = {get(i_64780, NM(522), SITE(90792))}; invoke(t150143, NM(372), SITE(90793), t150144, uint32_t(1)); }); }), get(get(K2_64779, NM(207), SITE(90794)), NM(104), SITE(90795)), Value(0.55)}; invoke(t150141, NM(480), SITE(90796), t150142, uint32_t(3)); }); })}; invoke(t150139, NM(479), SITE(90797), t150140, uint32_t(1)); }); }), Value(false)}; invoke(t150137, NM(487), SITE(90798), t150138, uint32_t(3)); }); });
(void)({ const Value t150145 = P15_64782; ({ const Value t150146[] = {Value((a2_64797 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150145, NM(488), SITE(90799), t150146, uint32_t(5)); }); });
}
} }
(void)({ const Value t150147 = P15_64782; ({ const Value t150148[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150147, NM(488), SITE(90800), t150148, uint32_t(5)); }); });
(void)({ const Value t150149 = P15_64782; ({ const Value t150150[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150149, NM(488), SITE(90801), t150150, uint32_t(5)); }); });
if (less(get(get(K2_64779, NM(207), SITE(90802)), NM(577), SITE(90803)), Value((-2.0)), 1)) {
{ double e_64798 = 0.0;
for (; (e_64798 < 9.0); (e_64798 = (e_64798 + 1.0))) {
(void)({ const Value t150152 = P15_64782; ({ const Value t150153[] = {Value(({ double t150155 = ((-40.0) + (e_64798 * 9.0)); (t150155 + (4.0 * std::sin(({ double t150154 = (num(get(K2_64779, NM(507), SITE(90804))) * 0.06); (t150154 + (e_64798 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150156 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150156, Jmod(e_64798, 3.0)); }), Value(false)}; invoke(t150152, NM(488), SITE(90805), t150153, uint32_t(6)); }); });
} }
}
(void)f9927((-34.0), 15.0, 27.0, 8.0, P15_64782, rock3_64783, K2_64779);
(void)f9927(20.0, 13.0, 22.0, 9.0, P15_64782, rock3_64783, K2_64779);
(void)f9927((-104.0), 28.0, 44.0, 11.0, P15_64782, rock3_64783, K2_64779);
(void)f9927(116.0, 26.0, 40.0, 12.0, P15_64782, rock3_64783, K2_64779);
(void)({ const Value t150157[] = {K2_64779, P15_64782, Value(150.0), Value(17.0), get(i_64780, NM(516), SITE(90806))}; call(G.skirt_1320, undefined, t150157, uint32_t(5)); });
return undefined;
}
// has 45307
Value w10014(const Call& c) { (void)c;   const Value k_65407 = c.fn->held_()[0];  Value R6_65413 = c[0]; 
return element(R6_65413, k_65407);
}
// chemistAt 45667
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value world_65502 = c[0]; Value t_65503 = c[1]; 
if (({ Value t151985 = get(t_65503, NM(2931), SITE(91889)); equal(t151985, ({ 0.0; undefined; })); })) {
{
double G23_65504 = 60.0; double mid6_65505 = Jround(((num(({ Value t151986 = get(t_65503, NM(103), SITE(91890)); add(t151986, get(t_65503, NM(101), SITE(91891))); })) / 2.0) / G23_65504));
(void)({ const Value t151993 = (!truthy(({ const Value t151992[] = {world_65502, get(t_65503, NM(103), SITE(91894))}; call(G.firstOld_1366, undefined, t151992, uint32_t(2)); })) ? null : ({ const Value t151991 = ({ const Value t151989 = ({ const Value t151987 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t151988[] = {Value(function(w10034, "", 1, {Value(mid6_65505)}, 2))}; invoke(t151987, NM(16), SITE(91892), t151988, uint32_t(1)); }); }); ({ const Value t151990[] = {Value(function(w10035, "", 1, {world_65502, Value(G23_65504)}, 2))}; invoke(t151989, NM(208), SITE(91893), t151990, uint32_t(1)); }); }); !t151991.none() ? t151991 : null; })); set(t_65503, NM(2931), t151993, SITE(91895)); t151993; });
}
}
return get(t_65503, NM(2931), SITE(91896));
}
// function 49988
Value w10359(const Call& c) { (void)c;   const Value c2_67027 = c.fn->held_()[0];  const Value t155176 = listOf(c[0]); Value x_67029 = element(t155176, 0.0); Value y_67030 = element(t155176, 1.0); Value i_67031 = c[1]; 
return (truthy(i_67031) ? ({ const Value t155177 = c2_67027; ({ const Value t155178[] = {x_67029, y_67030}; invoke(t155177, NM(276), SITE(94031), t155178, uint32_t(2)); }); }) : ({ const Value t155179 = c2_67027; ({ const Value t155180[] = {x_67029, y_67030}; invoke(t155179, NM(326), SITE(94032), t155180, uint32_t(2)); }); }));
}
// quick 51478
Value w10455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_67295 = c[0]; 
return ((equal(how_67295, Value(G.LONG3_1708)) && !truthy(({ Value t155639 = get(get(self, NM(1262), SITE(94262)), NM(2090), SITE(94263)); element(t155639, G.LONG3_1708); }))) ? Value((less(({ const Value t155638 = self; invoke(t155638, NM(1391), SITE(94261), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1709 : G.SHORT4_1707)) : how_67295);
}
// car 51940
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67426 = c[0]; 
Value art2_67427 = ({ Value t156041; t156041 = ({ const Value t156042 = get(get(self, NM(807), SITE(94699)), NM(1518), SITE(94700)); if (t156042.none()) goto L156040; get(t156042, NM(1522), SITE(94701)); }); L156040: t156041; });
Value l_67428 = ({ const Value t156043 = get(q2_67426, NM(1516), SITE(94702)); ({ const Value t156044[] = {Value(function(w10492, "", 1, {art2_67427}, 2))}; invoke(t156043, NM(70), SITE(94703), t156044, uint32_t(1)); }); });
return ({ const Value t156045[] = {(truthy(lengthOf(l_67428, SITE(94705))) ? l_67428 : get(q2_67426, NM(1516), SITE(94704))), ({ const Value t156046 = self; invoke(t156046, NM(1391), SITE(94706), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t156045, uint32_t(2)); });
}
// rnd 52280
Value w10533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t156609 = get(self, NM(807), SITE(95271)); invoke(t156609, NM(1391), SITE(95272), nullptr, uint32_t(0)); });
}
// meets 54188
Value w10690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68602 = c[0]; Value dt_68603 = c[1]; Value s2_68604 = c[2]; Value v_68605 = c[3]; Value d_68606 = c[4]; Value half6_68607 = c[5]; 
Value T6_68608 = get(self, NM(807), SITE(97938));
if (less(d_68606, Value((-num(half6_68607))), 0)) {
{
if (({ Value t159185 = get(o_68602, NM(3008), SITE(97939)); !equal(t159185, ({ 0.0; undefined; })); })) {
(void)({ const Value t159186 = self; ({ const Value t159187[] = {o_68602}; invoke(t159186, NM(690), SITE(97940), t159187, uint32_t(1)); }); });
}
return undefined;
}
}
double t_68609 = ({ double t159188 = Jmax(0.0, (num(d_68606) - num(half6_68607))); (t159188 / Jmax(2.0, num(add(v_68605, get(o_68602, NM(296), SITE(97941)))))); });
if ((t_68609 > 4.6)) {
{
if ((({ Value t159189 = get(o_68602, NM(3008), SITE(97942)); !equal(t159189, ({ 0.0; undefined; })); }) && !less(get(o_68602, NM(3005), SITE(97943)), Value(0.0), 1))) {
(void)({ const Value t159190 = ({ 0.0; undefined; }); set(o_68602, NM(3008), t159190, SITE(97944)); t159190; });
}
return undefined;
}
}
double far8_68610 = ({ double t159191 = (2.0 * num(half6_68607)); (t159191 / Jmax(2.0, num(add(v_68605, get(o_68602, NM(296), SITE(97945)))))); }); Value B14_68611 = ({ const Value t159192 = self; ({ const Value t159193[] = {Value(t_68609), Value((t_68609 + far8_68610)), o_68602}; invoke(t159192, NM(1274), SITE(97946), t159193, uint32_t(3)); }); }); Value z_68612 = ({ const Value t159194 = get(T6_68608, NM(4), SITE(97947)); ({ const Value t159195[] = {get(o_68602, NM(103), SITE(97948)), get(o_68602, NM(81), SITE(97949)), Value((-1.0))}; invoke(t159194, NM(522), SITE(97950), t159195, uint32_t(3)); }); }); double y_68613 = ({ double t159196 = (num(z_68612) - G.OURS_289); (t159196 / G.LANE_288); }); bool mine7_68614 = ({ double t159201 = std::fabs((y_68613 - num(({ const Value t159197 = self; ({ const Value t159198[] = {get(T6_68608, NM(143), SITE(97951))}; invoke(t159197, NM(8), SITE(97952), t159198, uint32_t(1)); }); })))); less(Value(t159201), ({ const Value t159199 = self; ({ const Value t159200[] = {o_68602}; invoke(t159199, NM(450), SITE(97953), t159200, uint32_t(1)); }); }), 0); }); Value hit3_68615 = ({ const Value t159202 = self; ({ const Value t159203[] = {o_68602, B14_68611, z_68612}; invoke(t159202, NM(1985), SITE(97954), t159203, uint32_t(3)); }); });
if (truthy(({ const Value t159207 = ({ const bool t159204 = mine7_68614; t159204 ? Value(t159204) : hit3_68615; }); !truthy(t159207) ? t159207 : ({ const Value t159205 = T6_68608; ({ const Value t159206[] = {o_68602, Value(t_68609)}; invoke(t159205, NM(3018), SITE(97955), t159206, uint32_t(2)); }); }); }))) {
{
(void)({ const double t159209 = Jmax(num(({ const Value t159208 = get(o_68602, NM(66), SITE(97956)); truthy(t159208) ? t159208 : Value(0.0); })), 0.3); set(o_68602, NM(66), Value(t159209), SITE(97957)); t159209; });
if (!truthy(get(o_68602, NM(3073), SITE(97958)))) {
{
(void)({ const double t159210 = 1.0; set(o_68602, NM(3073), Value(t159210), SITE(97959)); t159210; });
(void)({ const Value t159211 = self; ({ const Value t159212[] = {o_68602, Value(G.LONG3_1708), TX(11852), Value(0.2)}; invoke(t159211, NM(2356), SITE(97960), t159212, uint32_t(4)); }); });
}
}
}
}
if (({ Value t159213 = get(o_68602, NM(3008), SITE(97961)); !equal(t159213, ({ 0.0; undefined; })); })) {
{
Value to2_68621 = ({ const Value t159214 = get(T6_68608, NM(4), SITE(97962)); ({ const Value t159215[] = {get(o_68602, NM(103), SITE(97963)), Value(({ Value t159216 = get(o_68602, NM(3008), SITE(97964)); (num(t159216) - num(get(get(o_68602, NM(780), SITE(97965)), NM(302), SITE(97966)))); })), Value((-1.0))}; invoke(t159214, NM(522), SITE(97967), t159215, uint32_t(3)); }); });
if (truthy(({ const Value t159220 = ({ const Value t159217 = self; ({ const Value t159218[] = {o_68602, B14_68611, to2_68621, Value(0.05)}; invoke(t159217, NM(1985), SITE(97968), t159218, uint32_t(4)); }); }); !truthy(t159220) ? t159220 : Value(!({ Value t159219 = get(o_68602, NM(1763), SITE(97969)); less(t159219, get(T6_68608, NM(507), SITE(97970)), 1); })); }))) {
{
Value r5_68622 = ({ const Value t159221 = self; ({ const Value t159222[] = {o_68602, Value(t_68609), B14_68611, Value(((t_68609 + far8_68610) + 1.6))}; invoke(t159221, NM(762), SITE(97971), t159222, uint32_t(4)); }); });
if (truthy(r5_68622)) {
{
(void)({ const Value t159223 = add(get(T6_68608, NM(507), SITE(97972)), Value(0.2)); set(o_68602, NM(1763), t159223, SITE(97973)); t159223; });
(void)({ const Value t159224 = self; ({ const Value t159225[] = {o_68602, r5_68622, Value(t_68609), (truthy(get(r5_68622, NM(442), SITE(97974))) ? TX(11855) : TX(11856))}; invoke(t159224, NM(3060), SITE(97975), t159225, uint32_t(4)); }); });
}
}
}
}
if ((t_68609 < 1.9)) {
{
double step5_68623 = (({ Value t159228 = ({ const Value t159226 = get(self, NM(857), SITE(97976)); ({ const Value t159227[] = {o_68602}; invoke(t159226, NM(1723), SITE(97977), t159227, uint32_t(1)); }); }); (num(t159228) * G.LANE_288); }) * t_68609); Value z1_68624 = add(z_68612, ({ const Value t159229[] = {Value((num(to2_68621) - num(z_68612))), Value((-step5_68623)), Value(step5_68623)}; call(G.clamp4_264, undefined, t159229, uint32_t(3)); }));
(void)({ const Value t159233 = (truthy(({ const Value t159231 = self; ({ const Value t159232[] = {o_68602, B14_68611, z1_68624, Value(0.0)}; invoke(t159231, NM(1985), SITE(97979), t159232, uint32_t(4)); }); })) ? z1_68624 : ({ const Value t159230 = get(o_68602, NM(3054), SITE(97978)); !truthy(t159230) ? t159230 : Value(Jmax(num(z1_68624), num(z_68612))); })); set(o_68602, NM(3054), t159233, SITE(97980)); t159233; });
}
}
(void)({ const Value t159234 = get(T6_68608, NM(1059), SITE(97981)); ({ const Value t159235[] = {o_68602, get(o_68602, NM(3008), SITE(97982)), Value(0.5), Value(true)}; invoke(t159234, NM(2222), SITE(97983), t159235, uint32_t(4)); }); });
if (truthy(get(o_68602, NM(3058), SITE(97984)))) {
(void)({ const double t159237 = Jmax(num(({ const Value t159236 = get(o_68602, NM(2153), SITE(97985)); truthy(t159236) ? t159236 : Value(0.0); })), 0.2); set(o_68602, NM(2153), Value(t159237), SITE(97986)); t159237; });
}
if (((({ double t159242 = std::fabs((y_68613 - num(({ const Value t159238 = self; ({ const Value t159239[] = {get(T6_68608, NM(143), SITE(97987))}; invoke(t159238, NM(8), SITE(97988), t159239, uint32_t(1)); }); })))); (t159242 < (num(({ const Value t159240 = self; ({ const Value t159241[] = {o_68602}; invoke(t159240, NM(450), SITE(97989), t159241, uint32_t(1)); }); })) - 0.1)); }) && (t_68609 < 0.3)) && less(get(o_68602, NM(296), SITE(97990)), Value(3.0), 1))) {
(void)({ const Value t159243 = o_68602; const Value t159245 = get(t159243, NM(81), SITE(97991)); const Value t159246 = add(t159245, Value((((less(Value(y_68613), ({ const Value t159247 = self; ({ const Value t159248[] = {get(T6_68608, NM(143), SITE(97992))}; invoke(t159247, NM(8), SITE(97993), t159248, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_68603)))); set(t159243, NM(81), t159246, SITE(97994)); t159246; });
}
return undefined;
}
}
if (truthy(({ const Value t159251 = ({ const bool t159250 = !truthy(hit3_68615); !t159250 ? Value(t159250) : ({ const Value t159249 = get(self, NM(3028), SITE(97995)); truthy(t159249) ? t159249 : get(self, NM(2655), SITE(97996)); }); }); !truthy(t159251) ? t159251 : Value((t_68609 < 2.4)); }))) {
{
double free4_68625 = ({ Value t159253 = get(B14_68611, NM(60), SITE(97997)); (num(t159253) - num(add(z_68612, ({ const Value t159252[] = {o_68602}; call(G.halfOf_1757, undefined, t159252, uint32_t(1)); })))); });
if ((((free4_68625 > (-0.1)) && (free4_68625 < (equal(get(o_68602, NM(2222), SITE(97998)), Value(0.14)) ? 2.6 : 1.1))) && less(get(o_68602, NM(81), SITE(97999)), Value((-1.3)), 1))) {
{
(void)({ const Value t159254 = get(T6_68608, NM(1059), SITE(98000)); ({ const Value t159255[] = {o_68602, Value(0.14), Value(0.4)}; invoke(t159254, NM(2222), SITE(98001), t159255, uint32_t(3)); }); });
if (less(get(o_68602, NM(296), SITE(98002)), Value(8.0), 1)) {
(void)({ const double t159257 = Jmax(num(({ const Value t159256 = get(o_68602, NM(2153), SITE(98003)); truthy(t159256) ? t159256 : Value(0.0); })), 0.15); set(o_68602, NM(2153), Value(t159257), SITE(98004)); t159257; });
}
if (({ Value t159258 = get(o_68602, NM(3074), SITE(98005)); !equal(t159258, get(get(self, NM(1973), SITE(98006)), NM(3042), SITE(98007))); })) {
{
(void)({ const Value t159259 = get(get(self, NM(1973), SITE(98008)), NM(3042), SITE(98009)); set(o_68602, NM(3074), t159259, SITE(98010)); t159259; });
if (less(({ const Value t159260 = T6_68608; invoke(t159260, NM(1391), SITE(98011), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t159261 = self; ({ const Value t159262[] = {o_68602, Value((less(({ const Value t159263 = T6_68608; invoke(t159263, NM(1391), SITE(98012), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1707 : G.LONG3_1708)), TX(11852), Value(0.1)}; invoke(t159261, NM(2356), SITE(98013), t159262, uint32_t(4)); }); });
}
}
}
}
}
}
}
if (!truthy(hit3_68615)) {
return undefined;
}
double nerve_68616 = (0.2 + (1.5 * num(({ const Value t159264 = self; ({ const Value t159265[] = {o_68602}; invoke(t159264, NM(3057), SITE(98014), t159265, uint32_t(1)); }); })))); Value r4_68617 = ({ const Value t159266 = self; ({ const Value t159267[] = {o_68602, Value(t_68609), B14_68611, Value(((t_68609 + far8_68610) + 1.6))}; invoke(t159266, NM(762), SITE(98015), t159267, uint32_t(4)); }); });
if (truthy(r4_68617)) {
{
if ((less(get(r4_68617, NM(3036), SITE(98016)), Value(nerve_68616), 1) || less(get(r4_68617, NM(1079), SITE(98017)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t159272 = ({ const bool t159268 = ((std::fabs(num(v_68605)) < 4.0) && less(get(o_68602, NM(296), SITE(98018)), Value(7.0), 0)); !t159268 ? Value(t159268) : get(r4_68617, NM(3037), SITE(98019)); }); !truthy(t159272) ? t159272 : Value((({ double t159271 = ({ Value t159270 = ({ const Value t159269 = get(o_68602, NM(803), SITE(98020)); truthy(t159269) ? t159269 : Value(0.0); }); (num(t159270) * num(get(o_68602, NM(370), SITE(98021)))); }); (t159271 * (num(get(r4_68617, NM(522), SITE(98022))) - num(z_68612))); }) < (-0.05))); }))) {
{
(void)({ const Value t159273 = add(get(T6_68608, NM(507), SITE(98023)), Value(0.2)); set(o_68602, NM(568), t159273, SITE(98024)); t159273; });
return undefined;
}
}
(void)({ const Value t159274 = self; ({ const Value t159275[] = {o_68602, r4_68617, Value(t_68609), (truthy(get(r4_68617, NM(442), SITE(98025))) ? TX(11855) : TX(11856))}; invoke(t159274, NM(3060), SITE(98026), t159275, uint32_t(4)); }); });
if (truthy(get(r4_68617, NM(442), SITE(98027)))) {
({ const Value t159276 = get(self, NM(1973), SITE(98028)); const Value t159278 = get(t159276, NM(457), SITE(98029)); const double t159279 = (num(t159278) + 1.0); set(t159276, NM(457), Value(t159279), SITE(98030)); t159279; });
}
return undefined;
}
}
if ((std::fabs(num(v_68605)) < 4.0)) {
{
(void)({ const Value t159280 = add(get(T6_68608, NM(507), SITE(98031)), Value(0.2)); set(o_68602, NM(568), t159280, SITE(98032)); t159280; });
return undefined;
}
}
if ((t_68609 > 1.9)) {
return undefined;
}
Value E2_68618 = ({ const Value t159281 = get(self, NM(857), SITE(98033)); ({ const Value t159282[] = {o_68602, Value(1.0)}; invoke(t159281, NM(1428), SITE(98034), t159282, uint32_t(2)); }); }); Value h4_68619 = ({ const Value t159283[] = {o_68602}; call(G.halfOf_1757, undefined, t159283, uint32_t(1)); }); Value up6_68620 = ({ const Value t159284 = get(self, NM(857), SITE(98035)); ({ const Value t159285[] = {o_68602, ((less(z_68612, Value((num(({ Value t159286 = get(B14_68611, NM(60), SITE(98038)); add(t159286, get(B14_68611, NM(129), SITE(98039))); })) / 2.0)), 1) || less(get(get(T6_68608, NM(707), SITE(98040)), NM(126), SITE(98041)), Value(1.5), 0)) ? Value(((num(get(E2_68618, NM(320), SITE(98036))) - num(h4_68619)) - 0.05)) : add(add(get(E2_68618, NM(319), SITE(98037)), h4_68619), Value(0.05)))}; invoke(t159284, NM(3), SITE(98042), t159285, uint32_t(2)); }); });
({ const Value t159287 = get(self, NM(1973), SITE(98043)); const Value t159289 = get(t159287, NM(457), SITE(98044)); const double t159290 = (num(t159289) + 1.0); set(t159287, NM(457), Value(t159290), SITE(98045)); t159290; });
(void)({ const double t159291 = 1.0; set(self, NM(2450), Value(t159291), SITE(98046)); t159291; });
(void)({ const Value t159292 = TX(11856); set(self, NM(1294), t159292, SITE(98047)); t159292; });
(void)({ const double t159294 = Jmax(num(({ const Value t159293 = get(o_68602, NM(2153), SITE(98048)); truthy(t159293) ? t159293 : Value(0.0); })), 0.5); set(o_68602, NM(2153), Value(t159294), SITE(98049)); t159294; });
(void)({ const Value t159295 = self; ({ const Value t159296[] = {o_68602, made(SHAPE(1666), {up6_68620, Value(false), Value(true)}), Value(t_68609), TX(11856)}; invoke(t159295, NM(3060), SITE(98050), t159296, uint32_t(4)); }); });
if ((!truthy(get(self, NM(359), SITE(98051))) && less(get(get(T6_68608, NM(707), SITE(98052)), NM(126), SITE(98053)), Value(1.5), 0))) {
{
(void)({ const double t159297 = 0.5; set(self, NM(3050), Value(t159297), SITE(98054)); t159297; });
for (Walk t159298(get(T6_68608, NM(117), SITE(98055))); t159298.next();) { Value q2_68626 = t159298.now();
if ((((less(get(q2_68626, NM(370), SITE(98056)), Value(0.0), 1) && !truthy(get(q2_68626, NM(757), SITE(98057)))) && ({ double t159300 = std::fabs((num(get(q2_68626, NM(103), SITE(98058))) - num(s2_68604))); (t159300 < ((num(({ Value t159299 = get(q2_68626, NM(85), SITE(98059)); add(t159299, get(T6_68608, NM(85), SITE(98060))); })) / 2.0) + 12.0)); })) && less(get(q2_68626, NM(81), SITE(98061)), Value(0.5), 0))) {
(void)({ const Value t159301 = get(T6_68608, NM(1059), SITE(98062)); ({ const Value t159302[] = {q2_68626, Value((-0.22)), Value(0.5), Value(true)}; invoke(t159301, NM(2222), SITE(98063), t159302, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// drop 54653
Value w10724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68810 = c[0]; 
if (less(get(o_68810, NM(3007), SITE(98679)), Value(1.0), 1)) {
{
(void)({ const Value t159888 = ({ 0.0; undefined; }); set(o_68810, NM(2222), t159888, SITE(98680)); t159888; });
(void)({ const double t159889 = 0.0; set(o_68810, NM(3005), Value(t159889), SITE(98681)); t159889; });
(void)({ const double t159890 = 1.2; set(o_68810, NM(1048), Value(t159890), SITE(98682)); t159890; });
(void)({ const bool t159891 = true; set(o_68810, NM(3085), Value(t159891), SITE(98683)); t159891; });
(void)({ const Value t159892 = ({ 0.0; undefined; }); set(o_68810, NM(3080), t159892, SITE(98684)); t159892; });
}
}
(void)({ const double t159893 = 0.0; set(o_68810, NM(3007), Value(t159893), SITE(98685)); t159893; });
(void)({ const Value t159894 = ({ 0.0; undefined; }); set(o_68810, NM(1145), t159894, SITE(98686)); t159894; });
return undefined;
}
// push 54876
Value w10742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68865 = c[0]; Value sure3_68866 = c[1]; 
if (({ Value t160050 = lengthOf(get(self, NM(1457), SITE(98835)), SITE(98836)); less(t160050, Value((truthy(sure3_68866) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t160051 = get(self, NM(1457), SITE(98837)); ({ const Value t160052[] = {q2_68865}; invoke(t160051, NM(2), SITE(98838), t160052, uint32_t(1)); }); });
}
return undefined;
}
// look 55008
Value w10762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68951 = c[0]; Value at19_68952 = c[1]; Value r4_68953 = c[2]; 
(void)({ const double t160335 = ({ const double t160334 = G.FAR2_1815; set(r4_68953, NM(158), Value(t160334), SITE(99104)); t160334; }); set(r4_68953, NM(149), Value(t160335), SITE(99105)); t160335; });
(void)({ const double t160337 = ({ const double t160336 = 0.0; set(r4_68953, NM(3094), Value(t160336), SITE(99106)); t160336; }); set(r4_68953, NM(3088), Value(t160337), SITE(99107)); t160337; });
(void)({ const double t160338 = G.FAR2_1815; set(r4_68953, NM(1072), Value(t160338), SITE(99108)); t160338; });
(void)({ const Value t160339 = null; set(r4_68953, NM(425), t160339, SITE(99109)); t160339; });
for (Walk t160340(get(self, NM(117), SITE(99110))); t160340.next();) { Value q2_68954 = t160340.now();
{
if (truthy(({ const Value t160353 = ({ const Value t160344 = ({ const bool t160342 = (equal(q2_68954, o_68951) || ({ Value t160341 = get(q2_68954, NM(370), SITE(99111)); !equal(t160341, get(o_68951, NM(370), SITE(99112))); })); t160342 ? Value(t160342) : get(q2_68954, NM(757), SITE(99113)); }); truthy(t160344) ? t160344 : ({ const Value t160343 = get(o_68951, NM(15), SITE(99114)); !truthy(t160343) ? t160343 : Value(equal(get(q2_68954, NM(152), SITE(99115)), TX(2165))); }); }); truthy(t160353) ? t160353 : Value(((({ double t160351 = std::fabs((num(((less(get(q2_68954, NM(370), SITE(99117)), Value(0.0), 1) && less(get(q2_68954, NM(81), SITE(99118)), Value(0.0), 0)) ? Value(0.0) : get(q2_68954, NM(81), SITE(99116)))) - num(at19_68952))); (t160351 > (truthy(get(o_68951, NM(1010), SITE(99120))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t160350 = (num(add(({ Value t160347 = ({ const Value t160345[] = {o_68951}; call(G.halfOf_1757, undefined, t160345, uint32_t(1)); }); add(t160347, ({ const Value t160346[] = {q2_68954}; call(G.halfOf_1757, undefined, t160346, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t160350), ({ const Value t160348 = self; ({ const Value t160349[] = {q2_68954}; invoke(t160348, NM(2449), SITE(99119), t160349, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_68954, NM(370), SITE(99122)), Value(0.0), 1) && less(get(q2_68954, NM(428), SITE(99123)), Value(0.0), 0)) ? Value(0.0) : get(q2_68954, NM(428), SITE(99121)))) - num(at19_68952))) > 0.3)) && !(((less(at19_68952, Value((-0.6)), 0) && ({ Value t160352 = get(o_68951, NM(3008), SITE(99124)); !equal(t160352, ({ 0.0; undefined; })); })) && less(get(q2_68954, NM(370), SITE(99125)), Value(0.0), 1)) && (std::fabs((num(get(q2_68954, NM(81), SITE(99126))) - num(at19_68952))) < 0.55)))); }))) {
continue;
}
double d_68955 = ({ double t160355 = ({ Value t160354 = get(q2_68954, NM(103), SITE(99127)); (num(t160354) - num(get(o_68951, NM(103), SITE(99128)))); }); (t160355 * num(get(o_68951, NM(370), SITE(99129)))); }); double g_68956 = (std::fabs(d_68955) - (num(({ Value t160356 = get(q2_68954, NM(85), SITE(99130)); add(t160356, get(o_68951, NM(85), SITE(99131))); })) / 2.0));
if (((d_68955 > 0.0) || ((d_68955 == 0.0) && ({ Value t160357 = get(q2_68954, NM(80), SITE(99132)); less(t160357, get(o_68951, NM(80), SITE(99133)), 1); })))) {
{
if (less(Value(g_68956), get(r4_68953, NM(149), SITE(99134)), 0)) {
{
(void)({ const double t160358 = g_68956; set(r4_68953, NM(149), Value(t160358), SITE(99135)); t160358; });
(void)({ const Value t160359 = get(q2_68954, NM(296), SITE(99136)); set(r4_68953, NM(3088), t160359, SITE(99137)); t160359; });
(void)({ const Value t160360 = q2_68954; set(r4_68953, NM(425), t160360, SITE(99138)); t160360; });
}
}
}
} else {
if (less(Value(g_68956), get(r4_68953, NM(158), SITE(99139)), 0)) {
{
(void)({ const double t160361 = g_68956; set(r4_68953, NM(158), Value(t160361), SITE(99140)); t160361; });
(void)({ const Value t160362 = get(q2_68954, NM(296), SITE(99141)); set(r4_68953, NM(3094), t160362, SITE(99142)); t160362; });
}
}
}
}
}
if ((less(get(o_68951, NM(370), SITE(99143)), Value(0.0), 1) && (!equal(get(self, NM(3044), SITE(99144)), null) || less(get(get(self, NM(3034), SITE(99145)), NM(12), SITE(99146)), Value((-50.0)), 1)))) {
{
double d_68957 = ({ Value t160363 = get(self, NM(103), SITE(99147)); (num(t160363) - num(get(o_68951, NM(103), SITE(99148)))); }); double g_68958 = (std::fabs(d_68957) - (num(({ Value t160364 = get(self, NM(85), SITE(99149)); add(t160364, get(o_68951, NM(85), SITE(99150))); })) / 2.0));
if (truthy(({ const bool t160366 = (d_68957 > 0.0); !t160366 ? Value(t160366) : ({ const Value t160365 = get(get(self, NM(3034), SITE(99151)), NM(1163), SITE(99152)); truthy(t160365) ? t160365 : get(o_68951, NM(3007), SITE(99153)); }); }))) {
{
if ((((((g_68958 > (-1.0)) || (std::fabs((num(at19_68952) - num(get(o_68951, NM(81), SITE(99154))))) > 0.5)) && less(get(get(self, NM(3034), SITE(99155)), NM(12), SITE(99156)), Value((-50.0)), 1)) && (!truthy(({ const Value t160367 = get(self, NM(3034), SITE(99157)); ({ const Value t160368[] = {o_68951, at19_68952, Value(g_68958)}; invoke(t160367, NM(478), SITE(99158), t160368, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(99159)), Value(0.3), 1) && less(get(self, NM(809), SITE(99160)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t160369 = self; ({ const Value t160370[] = {get(self, NM(809), SITE(99161))}; invoke(t160369, NM(159), SITE(99162), t160370, uint32_t(1)); }); })) - num(at19_68952))) < 0.3)))) && less(Value(g_68958), get(r4_68953, NM(149), SITE(99163)), 0))) {
{
(void)({ const double t160371 = g_68958; set(r4_68953, NM(149), Value(t160371), SITE(99164)); t160371; });
(void)({ const double t160372 = Jmax(0.0, num(get(self, NM(296), SITE(99165)))); set(r4_68953, NM(3088), Value(t160372), SITE(99166)); t160372; });
(void)({ const Value t160373 = self; set(r4_68953, NM(425), t160373, SITE(99167)); t160373; });
}
}
return r4_68953;
}
}
if (equal(get(self, NM(3044), SITE(99168)), null)) {
return r4_68953;
}
if (truthy(({ const Value t160376 = get(self, NM(1721), SITE(99169)); !truthy(t160376) ? t160376 : Value(((g_68958 < 3.0) || (((d_68957 > 0.0) && ({ Value t160374 = get(o_68951, NM(296), SITE(99170)); less(t160374, get(self, NM(296), SITE(99171)), 1); })) && ((g_68958 / ({ Value t160375 = get(o_68951, NM(296), SITE(99172)); (num(t160375) - num(get(self, NM(296), SITE(99173)))); })) < 3.0)))); }))) {
return r4_68953;
}
double me_68959 = Jmax(0.0, num(({ const Value t160377 = self; ({ const Value t160378[] = {get(self, NM(143), SITE(99174))}; invoke(t160377, NM(159), SITE(99175), t160378, uint32_t(1)); }); })));
bool here3_68960 = (({ double t160382 = std::fabs((me_68959 - num(at19_68952))); less(Value(t160382), ((less(get(self, NM(296), SITE(99178)), Value((-0.3)), 0) && ({ Value t160381 = get(o_68951, NM(3008), SITE(99179)); !equal(t160381, ({ 0.0; undefined; })); })) ? ({ const Value t160379 = self; ({ const Value t160380[] = {o_68951}; invoke(t160379, NM(1447), SITE(99176), t160380, uint32_t(1)); }); }) : Value((truthy(get(o_68951, NM(1010), SITE(99177))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t160383 = self; ({ const Value t160384[] = {get(self, NM(809), SITE(99180))}; invoke(t160383, NM(159), SITE(99181), t160384, uint32_t(1)); }); })) - num(at19_68952))) < 0.3));
if ((((!here3_68960 && less(at19_68952, Value(0.5), 1)) && less(get(self, NM(1322), SITE(99182)), Value(9.0), 0)) && (d_68957 > 0.0))) {
{
double t_68961 = (({ Value t160388 = get(o_68951, NM(296), SITE(99187)); less(t160388, add(get(self, NM(296), SITE(99188)), Value(0.3)), 1); }) ? ({ double t160387 = ((d_68957 + (num(({ Value t160385 = get(self, NM(85), SITE(99183)); add(t160385, get(o_68951, NM(85), SITE(99184))); })) / 2.0)) + 6.0); (t160387 / ({ Value t160386 = get(o_68951, NM(296), SITE(99185)); (num(t160386) - num(get(self, NM(296), SITE(99186)))); })); }) : 99.0);
(void)(here3_68960 = (t_68961 > (num(get(self, NM(1322), SITE(99189))) - 0.8)));
}
}
if (here3_68960) {
{
if ((d_68957 > 0.0)) {
{
if (less(Value(g_68958), get(r4_68953, NM(149), SITE(99190)), 0)) {
{
(void)({ const double t160389 = g_68958; set(r4_68953, NM(149), Value(t160389), SITE(99191)); t160389; });
(void)({ const double t160390 = Jmax(0.0, num(get(self, NM(296), SITE(99192)))); set(r4_68953, NM(3088), Value(t160390), SITE(99193)); t160390; });
(void)({ const Value t160391 = self; set(r4_68953, NM(425), t160391, SITE(99194)); t160391; });
}
}
}
} else {
{
(void)({ const double t160392 = g_68958; set(r4_68953, NM(1072), Value(t160392), SITE(99195)); t160392; });
if (less(Value(g_68958), get(r4_68953, NM(158), SITE(99196)), 0)) {
{
(void)({ const double t160393 = g_68958; set(r4_68953, NM(158), Value(t160393), SITE(99197)); t160393; });
(void)({ const double t160394 = Jmax(0.0, num(get(self, NM(296), SITE(99198)))); set(r4_68953, NM(3094), Value(t160394), SITE(99199)); t160394; });
}
}
}
}
}
}
}
}
return r4_68953;
}
// function 55169
Value w10777(const Call& c) { (void)c;   Box* x_69025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_69023 = c.fn->held_()[1];  Value q2_69030 = c[0]; 
return Value(((({ Value t160534 = get(q2_69030, NM(3098), SITE(99352)); equal(t160534, x_69025->v); }) && !equal(q2_69030, o_69023)) && ({ Value t160535 = get(q2_69030, NM(103), SITE(99353)); less(t160535, get(o_69023, NM(103), SITE(99354)), 1); })));
}
// go4 55184
double f10779(Value o_69031, Value a2_69033) { 
(void)({ const double t160563 = 1.0; set(o_69031, NM(3087), Value(t160563), SITE(99386)); t160563; });
return (less(get(o_69031, NM(296), SITE(99387)), Value(1.3), 0) ? Jmax(num(a2_69033), 0.8) : Jmin(num(a2_69033), 0.0));
}
// near14 55187
Value w10780(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_69031 = c.fn->held_()[0];  Value x_69045 = c[0]; Value at19_69046 = c[1]; Value wide4_69047 = c[2]; 
return Value(((!equal(x_69045, o_69031) && !truthy(get(x_69045, NM(757), SITE(99388)))) && ({ double t160569 = std::fabs(({ Value t160568 = ({ const Value t160564 = get(self, NM(4), SITE(99389)); ({ const Value t160565[] = {get(x_69045, NM(103), SITE(99390)), get(x_69045, NM(81), SITE(99391)), get(x_69045, NM(370), SITE(99392))}; invoke(t160564, NM(522), SITE(99393), t160565, uint32_t(3)); }); }); (num(t160568) - num(({ const Value t160566 = get(self, NM(4), SITE(99394)); ({ const Value t160567[] = {get(o_69031, NM(103), SITE(99395)), at19_69046, get(o_69031, NM(370), SITE(99396))}; invoke(t160566, NM(522), SITE(99397), t160567, uint32_t(3)); }); }))); })); (t160569 < (num(wide4_69047) * 3.7)); })));
}
// function 56705
Value w10848(const Call& c) { (void)c;     Value i_69500 = c[0]; 
return Value((equal(get(i_69500, NM(83), SITE(101472)), TX(54)) || (equal(get(i_69500, NM(83), SITE(101473)), TX(55)) && ({ Value t162194 = get(i_69500, NM(516), SITE(101474)); !equal(t162194, ({ 0.0; undefined; })); }))));
}
// far8 56820
double f10880(Value X_69644, Value w_69597) { Globals& G = *now_; 
return ({ Value t162544 = ({ const Value t162541[] = {({ const Value t162542 = w_69597; ({ const Value t162543[] = {X_69644}; invoke(t162542, NM(661), SITE(101680), t162543, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162541, uint32_t(1)); }); (num(t162544) - G.OURS_289); });
}
Value w10880(const Call& c) { (void)c; const Value w_69597 = c.fn->held_()[0]; return Value(f10880(c[0], w_69597)); }
// function 57033
Value w10915(const Call& c) { (void)c;   const Value b_69878 = c.fn->held_()[0]; const Value c2_69870 = c.fn->held_()[1]; Box* i_69876 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_69872 = num(c.fn->held_()[3]);  Value v_69880 = c[0]; Value k_69881 = c[1]; 
return Value(({ double t162896 = (num(add(v_69880, element(b_69878, k_69881))) / 2.0); (t162896 + (0.055 * ({ double t162895 = ({ Value t162894 = add(v_69880, element(b_69878, k_69881)); (num(t162894) - num(element(element(c2_69870, Jmod((num(add(i_69876->v, Value(n3_69872))) - 1.0), n3_69872)), k_69881))); }); (t162895 - num(element(element(c2_69870, Jmod(num(add(i_69876->v, Value(2.0))), n3_69872)), k_69881))); }))); }));
}
// monkeyWalk 60993
Value w11122(const Call& c) { (void)c;      
return Value(0.4);
}
// lat 61412
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value d_70486 = c[0]; Value u_70487 = c[1]; 
return Value(({ double t163935 = ({ Value t163931 = ({ const Value t163929[] = {d_70486}; call(G.slip_1428, undefined, t163929, uint32_t(1)); }); (num(t163931) * num(({ const Value t163930[] = {u_70487, get(G.STOP_1423, NM(442), SITE(102112))}; call(G.min6_2017, undefined, t163930, uint32_t(2)); }))); }); (t163935 + ({ Value t163934 = ({ const Value t163932[] = {Value(0.0), Value((num(u_70487) - num(get(G.STOP_1423, NM(442), SITE(102113)))))}; call(G.max6_2018, undefined, t163932, uint32_t(2)); }); (num(t163934) * num(({ const Value t163933[] = {d_70486}; call(G.beside2_2029, undefined, t163933, uint32_t(1)); }))); })); }));
}
// tarmac 61414
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value d_70490 = c[0]; 
return ({ const Value t163942[] = {d_70490, Value(({ double t163945 = G.SIDE4_2023; (t163945 * (1.0 - (0.54 * num(({ const Value t163943[] = {({ const Value t163944[] = {d_70490}; call(G.abs5_2014, undefined, t163944, uint32_t(1)); }), add(get(G.STOP_1423, NM(428), SITE(102117)), Value(6.0)), add(get(G.STOP_1423, NM(428), SITE(102118)), Value(40.0))}; call(G.ease_267, undefined, t163943, uint32_t(3)); }))))); }))}; call(G.edge3_2031, undefined, t163942, uint32_t(2)); });
}
// function 68380
static Sleeper g11430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71558 = c[0]; 
Value s2_71559 = ({ const Value t167941 = S44_71558; ({ const Value t167942[] = {TX(13), TX(9)}; invoke(t167941, NM(1137), SITE(105131), t167942, uint32_t(2)); }); }); Value a2_71560 = ({ const Value t167943 = S44_71558; ({ const Value t167944[] = {({ const Value t167945 = S44_71558; ({ const Value t167946[] = {TX(1122), TX(1345), TX(53)}; invoke(t167945, NM(1137), SITE(105132), t167946, uint32_t(3)); }); }), s2_71559}; invoke(t167943, NM(1138), SITE(105133), t167944, uint32_t(2)); }); }); Value b_71561 = ({ const Value t167947 = S44_71558; ({ const Value t167948[] = {TX(775), get(a2_71560, NM(7), SITE(105134)), add(get(S44_71558, NM(522), SITE(105135)), Value(0.08)), made(SHAPE(345), {({ const Value t167949 = S44_71558; ({ const Value t167950[] = {TX(890), TX(1398), TX(653), TX(1285)}; invoke(t167949, NM(1137), SITE(105136), t167950, uint32_t(4)); }); }), ({ const Value t167951 = S44_71558; ({ const Value t167952[] = {Value(0.4)}; invoke(t167951, NM(124), SITE(105137), t167952, uint32_t(1)); }); })})}; invoke(t167947, NM(411), SITE(105138), t167948, uint32_t(4)); }); });
(void)({ const double t167953 = 4.0; set(a2_71560, NM(297), Value(t167953), SITE(105139)); t167953; });
(void)({ const Value t167956 = ({ const Value t167954 = S44_71558; ({ const Value t167955[] = {TX(653), TX(890)}; invoke(t167954, NM(1137), SITE(105140), t167955, uint32_t(2)); }); }); set(a2_71560, NM(597), t167956, SITE(105141)); t167956; });
(void)({ const double t167957 = 1.0; set(a2_71560, NM(590), Value(t167957), SITE(105142)); t167957; });
Value roll6_71562 = Value(function(w11431, "roll6", 2, {a2_71560, b_71561, S44_71558}, 0));
if (truthy(({ const Value t167958 = S44_71558; ({ const Value t167959[] = {Value(0.3)}; invoke(t167958, NM(124), SITE(105143), t167959, uint32_t(1)); }); }))) {
(void)({ const Value t167960 = S44_71558; ({ const Value t167961[] = {TX(1406), Value((-20.0)), a2_71560}; invoke(t167960, NM(1122), SITE(105144), t167961, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167962[] = {get(S44_71558, NM(7), SITE(105145))}; call(roll6_71562, undefined, t167962, uint32_t(1)); })});
(void)({ const double t167963 = 0.0; set(a2_71560, NM(698), Value(t167963), SITE(105146)); t167963; });
(void)(co_await Each{({ const Value t167964 = a2_71560; ({ const Value t167965[] = {TX(636), Value(1.0)}; invoke(t167964, NM(1140), SITE(105147), t167965, uint32_t(2)); }); })});
(void)({ const Value t167966 = a2_71560; const Value t167968 = get(t167966, NM(7), SITE(105148)); const Value t167969 = add(t167968, Value(0.5)); set(t167966, NM(7), t167969, SITE(105149)); t167969; });
(void)(co_await Each{({ const Value t167970 = a2_71560; ({ const Value t167971[] = {TX(1124), ({ const Value t167972 = S44_71558; ({ const Value t167973[] = {Value(6.0), Value(10.0)}; invoke(t167972, NM(126), SITE(105150), t167973, uint32_t(2)); }); }), made(SHAPE(182), {TX(1262)})}; invoke(t167970, NM(1140), SITE(105151), t167971, uint32_t(3)); }); })});
if (truthy(({ const Value t167974 = S44_71558; ({ const Value t167975[] = {Value(0.4)}; invoke(t167974, NM(124), SITE(105152), t167975, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167976 = a2_71560; ({ const Value t167977[] = {TX(1571), ({ const Value t167978 = S44_71558; ({ const Value t167979[] = {Value(5.0), Value(12.0)}; invoke(t167978, NM(126), SITE(105153), t167979, uint32_t(2)); }); }), made(SHAPE(299), {TX(1582), Value((-1.0))})}; invoke(t167976, NM(1140), SITE(105154), t167977, uint32_t(3)); }); })});
(void)({ const Value t167980 = S44_71558; ({ const Value t167981[] = {TX(2290), Value((-26.0)), a2_71560}; invoke(t167980, NM(1122), SITE(105155), t167981, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t167982 = S44_71558; ({ const Value t167983[] = {Value(0.3)}; invoke(t167982, NM(124), SITE(105156), t167983, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167984 = a2_71560; ({ const Value t167985[] = {TX(1125), Value(7.0), made(SHAPE(182), {TX(1493)})}; invoke(t167984, NM(1140), SITE(105157), t167985, uint32_t(3)); }); })});
}
(void)({ const Value t167986 = get(b_71561, NM(7), SITE(105158)); set(a2_71560, NM(7), t167986, SITE(105159)); t167986; });
(void)(co_await Each{({ const Value t167987[] = {(equal(s2_71559, TX(13)) ? add(element(get(S44_71558, NM(545), SITE(105160)), 1.0), Value(3.0)) : Value((num(element(get(S44_71558, NM(545), SITE(105161)), 0.0)) - 3.0)))}; call(roll6_71562, undefined, t167987, uint32_t(1)); })});
co_return undefined;
}
Value w11430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 69614
Value w11504(const Call& c) { (void)c;     Value x_71765 = c[0]; Value z_71766 = c[1]; Value b_71767 = c[2]; Value X_71768 = c[3]; Value Z7_71769 = c[4]; Value w_71770 = c[5]; Value d_71771 = c[6]; 
double u_71772 = ((num(x_71765) - num(X_71768)) / num(w_71770)); double v_71773 = ((num(z_71766) - num(Z7_71769)) / num(d_71771));
return Value(((u_71772 * u_71772) + (v_71773 * v_71773)));
}
// function 70777
Value w11660(const Call& c) { (void)c;   const Value P15_72297 = c.fn->held_()[0]; const Value a2_72296 = c.fn->held_()[1];  Value K2_72298 = c[0]; 
Value X_72299 = ({ Value t171033 = get(P15_72297, NM(103), SITE(107652)); add(t171033, get(a2_72296, NM(7), SITE(107653))); }); double m3_72300 = ({ Value t171035 = get(K2_72298, NM(116), SITE(107654)); (num(t171035) / num(({ Value t171034 = get(a2_72296, NM(522), SITE(107655)); add(t171034, get(K2_72298, NM(517), SITE(107656))); }))); });
return listed({get(a2_72296, NM(522), SITE(107657)), Value(function(w11661, "", 0, {K2_72298, a2_72296, X_72299, Value(m3_72300)}, 2))});
}
// ball 71056
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72586 = c[0]; Value a2_72587 = c[1]; Value x_72588 = c[2]; Value y_72589 = c[3]; Value m3_72590 = c[4]; Value t_72591 = c[5]; Value line10_72592 = c[6]; 
return ({ const Value t171443 = ({ const Value t171442[] = {K2_72586, a2_72587, x_72588, y_72589, m3_72590, line10_72592}; call(G.pen2_2234, undefined, t171442, uint32_t(6)); }); ({ const Value t171444[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t171445[] = {({ const Value t171446 = get(a2_72587, NM(792), SITE(107884)); truthy(t171446) ? t171446 : TX(653); })}; call(t_72591, undefined, t171445, uint32_t(1)); })}; invoke(t171443, NM(349), SITE(107885), t171444, uint32_t(4)); }); });
}
// soon2 72573
Value w11790(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_73115 = c.fn->held_()[0]; const Value v_73116 = c.fn->held_()[1]; const Value len3_73117 = c.fn->held_()[2]; const Value cars6_73118 = c.fn->held_()[3];  Value X_73127 = c[0]; Value own9_73128 = c[1]; 
Box* t_73129 = box(Value(99.0));

if (!equal(own9_73128, get(self, NM(159), SITE(108892)))) {
(void)f11791((({ double t172805 = ({ double t172804 = (num(X_73127) - num(s2_73115)); (t172804 * Jsign(num(({ const Value t172803 = v_73116; truthy(t172803) ? t172803 : Value(1.0); })))); }); (t172805 - (num(len3_73117) / 2.0)); }) - 1.2), Value(std::fabs(num(v_73116))), len3_73117, t_73129);
}
for (Walk t172806(cars6_73118); t172806.next();) { Value o_73135 = t172806.now();
if (((!truthy(get(o_73135, NM(757), SITE(108893))) && equal(Value((less(get(o_73135, NM(370), SITE(108894)), Value(0.0), 1) && less(({ const Value t172807 = get(o_73135, NM(81), SITE(108895)); truthy(t172807) ? t172807 : Value(0.0); }), Value((-0.5)), 1))), own9_73128)) && (std::fabs((num(get(o_73135, NM(103), SITE(108896))) - num(X_73127))) < 420.0))) {
(void)({ double t172810 = (({ double t172809 = ({ double t172808 = (num(X_73127) - num(get(o_73135, NM(103), SITE(108897)))); (t172808 * num(get(o_73135, NM(370), SITE(108898)))); }); (t172809 - (num(get(o_73135, NM(85), SITE(108899))) / 2.0)); }) - 1.2); Value t172811 = get(o_73135, NM(296), SITE(108900)); f11791(t172810, t172811, get(o_73135, NM(85), SITE(108901)), t_73129); });
}
}
return t_73129->v;
}
// brick 72906
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2488;
}
// S11 72959
Value w11877(const Call& c) { (void)c;     Value t_73186 = c[0]; 
return Value(({ double t172871 = (num(t_73186) * num(t_73186)); (t172871 * (3.0 - (2.0 * num(t_73186)))); }));
}
// function 73370
Value w11905(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73408 = c.fn->held_()[0]; const Value s2_73407 = c.fn->held_()[1]; const Value ph_73405 = c.fn->held_()[2]; const Value C7_73410 = c.fn->held_()[3]; const double reach9_73411 = num(c.fn->held_()[4]);  Value x_73413 = c[0]; Value y_73414 = c[1]; 
Value X_73415 = add(x_73413, Value((num(lean6_73408) * (num(y_73414) - 0.82)))); Value m3_73416 = ({ const Value t173227[] = {add(Value((num(X_73415) * 0.7)), s2_73407), Value(({ double t173228 = (num(y_73414) * 0.22); (t173228 + (num(ph_73405) * 0.05)); }))}; call(G.fb_2286, undefined, t173227, uint32_t(2)); }); Value n12_73417 = ({ const Value t173229[] = {add(Value((num(X_73415) * 1.6)), s2_73407), Value(({ double t173230 = (num(y_73414) * 0.13); (t173230 + (num(ph_73405) * 0.09)); }))}; call(G.fb_2286, undefined, t173229, uint32_t(2)); }); Value n22_73418 = ({ const Value t173231[] = {add(Value((num(X_73415) * 4.1)), s2_73407), Value(({ double t173232 = (num(y_73414) * 0.18); (t173232 + (num(ph_73405) * 0.14)); }))}; call(G.fb_2286, undefined, t173231, uint32_t(2)); }); Value b_73419 = ({ const Value t173233[] = {Value(({ double t173234 = (num(x_73413) * 1.9); (t173234 + (num(s2_73407) * 3.0)); })), Value(({ double t173235 = (num(y_73414) * 3.1); (t173235 + (num(ph_73405) * 0.04)); }))}; call(G.fb_2286, undefined, t173233, uint32_t(2)); }); Value b2_73420 = ({ const Value t173236[] = {add(Value((num(x_73413) * 5.2)), s2_73407), Value(({ double t173237 = (num(y_73414) * 7.3); (t173237 + (num(ph_73405) * 0.06)); }))}; call(G.fb_2286, undefined, t173236, uint32_t(2)); });
double v_73421 = 0.0; double cap5_73422 = 0.0;
for (Walk t173238(C7_73410); t173238.next();) { const Value t173239 = listOf(t173238.now()); Value c2_73425 = element(t173239, 0.0); Value w_73426 = element(t173239, 1.0); Value k_73427 = element(t173239, 2.0);
{
double d_73428 = ({ double t173240 = (num(X_73415) - num(c2_73425)); (t173240 / (num(w_73426) * (1.45 - (0.45 * num(y_73414))))); }); double e_73429 = ({ double t173241 = (num(x_73413) - num(c2_73425)); (t173241 / (num(w_73426) * 2.3)); }); double h4_73430 = ({ double t173243 = ({ double t173242 = (num(y_73414) - 0.845); (t173242 - (0.03 * num(b_73419))); }); (t173243 / (less(y_73414, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73420))))); });
(void)(v_73421 = ({ double t173244 = v_73421; Jmax(t173244, (num(k_73427) * std::exp((((-d_73428) * d_73428) * 1.2)))); }));
(void)(cap5_73422 = ({ double t173245 = cap5_73422; Jmax(t173245, (num(k_73427) * std::exp(((((-e_73429) * e_73429) * 1.6) - (h4_73430 * h4_73430))))); }));
}
}
(void)(v_73421 = ({ double t173249 = v_73421; (t173249 * num(({ const Value t173246[] = {Value(({ double t173248 = ({ double t173247 = (1.0 + (0.55 * num(m3_73416))); (t173247 + (0.3 * num(n12_73417))); }); (t173248 + (0.1 * num(n22_73418))); }))}; call(G.clamp4_264, undefined, t173246, uint32_t(1)); }))); }));
Value foot8_73423 = ((reach9_73411 > 0.0) ? ({ const Value t173250[] = {y_73414, Value((reach9_73411 * (0.6 + (0.8 * num(add(Value(0.5), n12_73417)))))), Value((reach9_73411 + 0.34))}; call(G.ease_267, undefined, t173250, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t173251[] = {y_73414, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t173251, uint32_t(3)); })))))); double up6_73424 = (1.0 - num(({ const Value t173252[] = {y_73414, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t173252, uint32_t(3)); })));
(void)(cap5_73422 = ({ Value t173257 = ({ const Value t173253[] = {Value(({ double t173255 = ({ double t173254 = cap5_73422; (t173254 + (0.35 * num(b_73419))); }); (t173255 + (0.14 * num(b2_73420))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t173253, uint32_t(3)); }); (num(t173257) * num(({ const Value t173256[] = {Value(cap5_73422), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t173256, uint32_t(3)); }))); }));
(void)(G.A_2288 = Value(({ double t173259 = (((0.62 * num(({ const Value t173258[] = {Value(v_73421), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t173258, uint32_t(3)); }))) * num(foot8_73423)) * up6_73424); Jmax(t173259, (0.92 * cap5_73422)); })));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = ({ const Value t173260[] = {Value(({ double t173262 = ({ double t173261 = (0.1 + ((0.62 * v_73421) * up6_73424)); (t173261 + (0.55 * cap5_73422)); }); (t173262 + (0.08 * num(n22_73418))); }))}; call(G.clamp4_264, undefined, t173260, uint32_t(1)); }));
return undefined;
}
// low9 75425
Value w12019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G23_74165 = num(c.fn->held_()[0]);  Value j_74169 = c[0]; 
Value v_74170 = ({ const Value t174904 = get(self, NM(3205), SITE(110208)); ({ const Value t174905[] = {j_74169}; invoke(t174904, NM(75), SITE(110209), t174905, uint32_t(1)); }); });
if (({ Value t174906 = v_74170; equal(t174906, ({ 0.0; undefined; })); })) {
{
(void)(v_74170 = Value(1000000000.0));
{ double q2_74171 = (-3000.0);
for (; (q2_74171 <= 3000.0); (void)(q2_74171 = (q2_74171 + 150.0))) {
(void)(v_74170 = Value(({ Value t174911 = v_74170; Jmin(num(t174911), num(({ const Value t174908 = get(self, NM(515), SITE(110210)); ({ const Value t174909[] = {Value(({ double t174910 = (num(j_74169) * G23_74165); (t174910 + q2_74171); }))}; invoke(t174908, NM(42), SITE(110211), t174909, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3205), SITE(110212)), NM(111), SITE(110213)), Value(300.0), 1)) {
(void)({ const Value t174912 = get(self, NM(3205), SITE(110214)); invoke(t174912, NM(478), SITE(110215), nullptr, uint32_t(0)); });
}
(void)({ const Value t174913 = get(self, NM(3205), SITE(110216)); ({ const Value t174914[] = {j_74169, v_74170}; invoke(t174913, NM(76), SITE(110217), t174914, uint32_t(2)); }); });
}
}
return v_74170;
}
// ground 75985
Value w12062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74402 = c[0]; Value X_74403 = c[1]; Value z_74404 = c[2]; 
return (less(z_74404, Value(52.0), 0) ? ({ const Value t175652 = get(self, NM(4), SITE(110909)); ({ const Value t175653[] = {X_74403}; invoke(t175652, NM(42), SITE(110910), t175653, uint32_t(1)); }); }) : ({ const Value t175654 = get(K2_74402, NM(104), SITE(110911)); ({ const Value t175655[] = {X_74403, z_74404}; invoke(t175654, NM(81), SITE(110912), t175655, uint32_t(2)); }); }));
}
// garment 76090
Value w12071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74449 = c[0]; Value P15_74450 = c[1]; Value k_74451 = c[2]; Value t175816 = c[3]; if (t175816.undef()) t175816 = Value(0.0); Value f3_74452 = t175816; Value t175817 = c[4]; if (t175817.undef()) t175817 = Value(0.0); Value g_74453 = t175817; 
(void)({ const Value t175819 = ({ const Value t175818[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74451)}; call(P15_74450, undefined, t175818, uint32_t(1)); }); set(c2_74449, NM(27), t175819, SITE(111032)); t175819; });
(void)({ const Value t175820 = c2_74449; invoke(t175820, NM(119), SITE(111033), nullptr, uint32_t(0)); });
if ((equal(k_74451, Value(0.0)) || equal(k_74451, Value(4.0)))) {
{
double W9_74454 = (truthy(k_74451) ? 0.35 : 0.8); double H7_74455 = (truthy(k_74451) ? 0.9 : 1.3);
(void)({ const Value t175821 = c2_74449; ({ const Value t175822[] = {Value((-W9_74454)), Value(0.0)}; invoke(t175821, NM(326), SITE(111034), t175822, uint32_t(2)); }); });
(void)({ const Value t175823 = c2_74449; ({ const Value t175824[] = {Value(0.0), Value((0.06 * num(g_74453))), Value(W9_74454), Value(0.0)}; invoke(t175823, NM(327), SITE(111035), t175824, uint32_t(4)); }); });
(void)({ const Value t175825 = c2_74449; ({ const Value t175826[] = {Value((W9_74454 + (0.25 * num(f3_74452)))), Value(((-H7_74455) * 0.5)), Value((W9_74454 + (0.3 * num(g_74453)))), Value((-H7_74455))}; invoke(t175825, NM(327), SITE(111036), t175826, uint32_t(4)); }); });
(void)({ const Value t175827 = c2_74449; ({ const Value t175828[] = {Value(0.0), Value(((-H7_74455) + (0.2 * num(f3_74452)))), Value(((-W9_74454) + (0.3 * num(g_74453)))), Value(((-H7_74455) + (0.1 * num(f3_74452))))}; invoke(t175827, NM(327), SITE(111037), t175828, uint32_t(4)); }); });
(void)({ const Value t175829 = c2_74449; ({ const Value t175830[] = {Value(((-W9_74454) + (0.25 * num(f3_74452)))), Value(((-H7_74455) * 0.5)), Value((-W9_74454)), Value(0.0)}; invoke(t175829, NM(327), SITE(111038), t175830, uint32_t(4)); }); });
}
} else {
if (equal(k_74451, Value(1.0))) {
{
(void)({ const Value t175831 = c2_74449; ({ const Value t175832[] = {Value((-0.24)), Value(0.0)}; invoke(t175831, NM(326), SITE(111039), t175832, uint32_t(2)); }); });
(void)({ const Value t175833 = c2_74449; ({ const Value t175834[] = {Value(0.24), Value(0.0)}; invoke(t175833, NM(276), SITE(111040), t175834, uint32_t(2)); }); });
(void)({ const Value t175835 = c2_74449; ({ const Value t175836[] = {Value((0.62 + (0.1 * num(g_74453)))), Value(((-0.3) + (0.25 * num(f3_74452))))}; invoke(t175835, NM(276), SITE(111041), t175836, uint32_t(2)); }); });
(void)({ const Value t175837 = c2_74449; ({ const Value t175838[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74452))))}; invoke(t175837, NM(276), SITE(111042), t175838, uint32_t(2)); }); });
(void)({ const Value t175839 = c2_74449; ({ const Value t175840[] = {Value(0.26), Value((-0.24))}; invoke(t175839, NM(276), SITE(111043), t175840, uint32_t(2)); }); });
(void)({ const Value t175841 = c2_74449; ({ const Value t175842[] = {Value((0.3 + (0.1 * num(f3_74452)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74452)))), Value((-0.78))}; invoke(t175841, NM(327), SITE(111044), t175842, uint32_t(4)); }); });
(void)({ const Value t175843 = c2_74449; ({ const Value t175844[] = {Value(((-0.24) + (0.2 * num(f3_74452)))), Value((-0.76))}; invoke(t175843, NM(276), SITE(111045), t175844, uint32_t(2)); }); });
(void)({ const Value t175845 = c2_74449; ({ const Value t175846[] = {Value(((-0.28) + (0.1 * num(f3_74452)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175845, NM(327), SITE(111046), t175846, uint32_t(4)); }); });
(void)({ const Value t175847 = c2_74449; ({ const Value t175848[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74452))))}; invoke(t175847, NM(276), SITE(111047), t175848, uint32_t(2)); }); });
(void)({ const Value t175849 = c2_74449; ({ const Value t175850[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74452))))}; invoke(t175849, NM(276), SITE(111048), t175850, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175851 = c2_74449; ({ const Value t175852[] = {Value((-0.22)), Value(0.0)}; invoke(t175851, NM(326), SITE(111049), t175852, uint32_t(2)); }); });
(void)({ const Value t175853 = c2_74449; ({ const Value t175854[] = {Value(0.22), Value(0.0)}; invoke(t175853, NM(276), SITE(111050), t175854, uint32_t(2)); }); });
(void)({ const Value t175855 = c2_74449; ({ const Value t175856[] = {Value((0.3 + (0.15 * num(f3_74452)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74452)))), Value((-1.02))}; invoke(t175855, NM(327), SITE(111051), t175856, uint32_t(4)); }); });
(void)({ const Value t175857 = c2_74449; ({ const Value t175858[] = {Value((0.07 + (0.35 * num(f3_74452)))), Value((-1.02))}; invoke(t175857, NM(276), SITE(111052), t175858, uint32_t(2)); }); });
(void)({ const Value t175859 = c2_74449; ({ const Value t175860[] = {Value(0.0), Value((-0.34))}; invoke(t175859, NM(276), SITE(111053), t175860, uint32_t(2)); }); });
(void)({ const Value t175861 = c2_74449; ({ const Value t175862[] = {Value(((-0.09) + (0.35 * num(g_74453)))), Value((-1.0))}; invoke(t175861, NM(276), SITE(111054), t175862, uint32_t(2)); }); });
(void)({ const Value t175863 = c2_74449; ({ const Value t175864[] = {Value(((-0.26) + (0.35 * num(g_74453)))), Value((-0.98))}; invoke(t175863, NM(276), SITE(111055), t175864, uint32_t(2)); }); });
(void)({ const Value t175865 = c2_74449; ({ const Value t175866[] = {Value(((-0.26) + (0.1 * num(g_74453)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175865, NM(327), SITE(111056), t175866, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175867 = c2_74449; invoke(t175867, NM(277), SITE(111057), nullptr, uint32_t(0)); });
(void)({ const Value t175868 = c2_74449; invoke(t175868, NM(204), SITE(111058), nullptr, uint32_t(0)); });
(void)({ const Value t175869 = c2_74449; invoke(t175869, NM(291), SITE(111059), nullptr, uint32_t(0)); });
return undefined;
}
// r4 76548
Value w12102(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74588 = c.fn->held_()[0];  Value n4_74593 = c[0]; 
return ({ const Value t176527[] = {get(get(self, NM(4), SITE(111506)), NM(516), SITE(111507)), add(Value(1330.0), n4_74593), id_74588}; call(G.hash_268, undefined, t176527, uint32_t(3)); });
}
// arc 77957
Value w12214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75750 = c[0]; Value b_75751 = c[1]; Value r4_75752 = c[2]; Value u_75753 = c[3]; Value v_75754 = c[4]; Value s2_75755 = c[5]; Value w_75756 = c[6]; 
Value x_75757 = get(self, NM(7), SITE(113337));
(void)({ const Value t178650 = x_75757; invoke(t178650, NM(119), SITE(113338), nullptr, uint32_t(0)); });
(void)({ const Value t178651 = x_75757; ({ const Value t178652[] = {a2_75750, b_75751, r4_75752, u_75753, v_75754}; invoke(t178651, NM(275), SITE(113339), t178652, uint32_t(5)); }); });
(void)({ const Value t178653 = self; ({ const Value t178654[] = {s2_75755, w_75756}; invoke(t178653, NM(190), SITE(113340), t178654, uint32_t(2)); }); });
return undefined;
}
// hoistHook 78265
Value w12243(const Call& c) { (void)c;     Value arm3_75873 = c[0]; Value out10_75874 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75874))) * std::cos(num(arm3_75873)))), Value((1.42 + (num(add(Value(0.2), out10_75874)) * std::sin(num(arm3_75873)))))});
}
// hoist 78266
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value p_75875 = c[0]; Value t178928 = c[1]; if (t178928.undef()) t178928 = Value(object()); Value s2_75876 = t178928; 
Value a2_75877 = ({ const Value t178929 = get(s2_75876, NM(270), SITE(113505)); truthy(t178929) ? t178929 : Value(0.0); }); Value L5_75878 = ({ const Value t178930 = get(s2_75876, NM(143), SITE(113506)); !t178930.none() ? t178930 : Value(1.05); }); Value e_75879 = listed({Value(((-num(add(L5_75878, Value(0.2)))) * std::cos(num(a2_75877)))), Value((1.42 + (num(add(L5_75878, Value(0.2))) * std::sin(num(a2_75877)))))}); Value Y_75880 = TX(4382);
(void)({ const Value t178931 = p_75875; ({ const Value t178932[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t178931, NM(239), SITE(113507), t178932, uint32_t(3)); }); });
(void)({ const Value t178933 = p_75875; ({ const Value t178934[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75880, Value(0.07)}; invoke(t178933, NM(496), SITE(113508), t178934, uint32_t(3)); }); });
(void)({ const Value t178935 = p_75875; ({ const Value t178936[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75880, Value(0.075)}; invoke(t178935, NM(496), SITE(113509), t178936, uint32_t(3)); }); });
(void)({ const Value t178937 = p_75875; ({ const Value t178938[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75880, Value(0.04)}; invoke(t178937, NM(496), SITE(113510), t178938, uint32_t(3)); }); });
for (Walk t178939(listed({Value((-1.27)), Value(0.2)})); t178939.next();) { Value q2_75882 = t178939.now();
(void)({ const Value t178940 = p_75875; ({ const Value t178941[] = {q2_75882, Value(0.045), Value(0.045), TX(660)}; invoke(t178940, NM(171), SITE(113511), t178941, uint32_t(4)); }); });
}
Value m3_75881 = listed({Value(((-0.62) * std::cos(num(a2_75877)))), Value(((1.42 + (0.62 * std::sin(num(a2_75877)))) - 0.04))});
(void)({ const Value t178942 = p_75875; ({ const Value t178943[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t178944[] = {Value(0.06), element(m3_75881, 0.0), Value(0.62)}; call(G.mix7_2421, undefined, t178944, uint32_t(3)); }), ({ const Value t178945[] = {Value(0.62), element(m3_75881, 1.0), Value(0.62)}; call(G.mix7_2421, undefined, t178945, uint32_t(3)); })})}), TX(4430), Value(0.075)}; invoke(t178942, NM(496), SITE(113512), t178943, uint32_t(3)); }); });
(void)({ const Value t178946 = p_75875; ({ const Value t178947[] = {listed({listed({({ const Value t178948[] = {Value(0.06), element(m3_75881, 0.0), Value(0.55)}; call(G.mix7_2421, undefined, t178948, uint32_t(3)); }), ({ const Value t178949[] = {Value(0.62), element(m3_75881, 1.0), Value(0.55)}; call(G.mix7_2421, undefined, t178949, uint32_t(3)); })}), m3_75881}), TX(12108), Value(0.032)}; invoke(t178946, NM(496), SITE(113513), t178947, uint32_t(3)); }); });
(void)({ const Value t178950 = p_75875; ({ const Value t178951[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75877)))), Value((1.42 + (0.62 * std::sin(num(a2_75877)))))})}), Y_75880, Value(0.085)}; invoke(t178950, NM(496), SITE(113514), t178951, uint32_t(3)); }); });
(void)({ const Value t178952 = p_75875; ({ const Value t178953[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75877)))), Value((1.42 + (0.6 * std::sin(num(a2_75877)))))}), e_75879}), TX(12109), Value(0.06)}; invoke(t178952, NM(496), SITE(113515), t178953, uint32_t(3)); }); });
(void)({ const Value t178954 = p_75875; ({ const Value t178955[] = {Value(0.0), Value(1.42), Value(0.035), TX(1842)}; invoke(t178954, NM(171), SITE(113516), t178955, uint32_t(4)); }); });
if (({ Value t178956 = get(s2_75876, NM(821), SITE(113517)); !equal(t178956, ({ 0.0; undefined; })); })) {
(void)({ const Value t178957 = p_75875; ({ const Value t178958[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75876, NM(821), SITE(113518))))))})}), G.STEEL4_2428, Value(0.022)}; invoke(t178957, NM(496), SITE(113519), t178958, uint32_t(3)); }); });
}
return e_75879;
}
// hump 78841
Value w12317(const Call& c) { (void)c;     Value p_76090 = c[0]; Value G23_76091 = c[1]; Value t179644 = c[2]; if (t179644.undef()) t179644 = Value(0.0); Value pitch_76092 = t179644; Value t179645 = c[3]; if (t179645.undef()) t179645 = Value(0.0); Value j_76093 = t179645; Value t179646 = c[4]; if (t179646.undef()) t179646 = Value(object()); Value o_76094 = t179646; 
if (truthy(get(o_76094, NM(294), SITE(113885)))) {
return undefined;
}
const Value t179647 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_76095 = element(t179647, 0.0); Value hy2_76096 = element(t179647, 1.0); double a2_76097 = (((num(({ const Value t179648 = get(o_76094, NM(164), SITE(113886)); truthy(t179648) ? t179648 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t179649 = p_76090; ({ const Value t179650[] = {Value(0.0), get(G23_76091, NM(61), SITE(113887)), Value(function(w12320, "", 1, {G23_76091, p_76090, hx7_76095, hy2_76096, Value(a2_76097)}, 2)), pitch_76092}; invoke(t179649, NM(638), SITE(113888), t179650, uint32_t(4)); }); });
return undefined;
}
// function 79931
Value w12422(const Call& c) { (void)c;   const Value l_76591 = c.fn->held_()[0]; const Value f3_76578 = c.fn->held_()[1]; const Value dz_76579 = c.fn->held_()[2]; const Value PX_76575 = c.fn->held_()[3]; const Value PY_76576 = c.fn->held_()[4]; const Value H7_76586 = c.fn->held_()[5]; const Value box11_76573 = c.fn->held_()[6]; const Value right2_76574 = c.fn->held_()[7]; const Value c2_76583 = c.fn->held_()[8]; const Value css12_76580 = c.fn->held_()[9]; const Value mixc18_76581 = c.fn->held_()[10]; const Value K2_76572 = c.fn->held_()[11]; const Value L5_76582 = c.fn->held_()[12]; const Value WHITE36_76584 = c.fn->held_()[13]; const Value BLACK23_76585 = c.fn->held_()[14];   
for (Walk t180613(l_76591); t180613.next();) { Value p_76592 = t180613.now();
{
double m3_76593 = (num(f3_76578) / num(add(get(p_76592, NM(522), SITE(114506)), dz_76579))); Value x_76594 = ({ const Value t180614[] = {get(p_76592, NM(481), SITE(114507)), get(p_76592, NM(522), SITE(114508))}; call(PX_76575, undefined, t180614, uint32_t(2)); }); Value y_76595 = ({ const Value t180615[] = {({ Value t180617 = ({ const Value t180616[] = {get(p_76592, NM(481), SITE(114509))}; call(H7_76586, undefined, t180616, uint32_t(1)); }); add(t180617, get(p_76592, NM(140), SITE(114510))); }), get(p_76592, NM(522), SITE(114511))}; call(PY_76576, undefined, t180615, uint32_t(2)); });
if ((less(x_76594, Value((num(get(box11_76573, NM(7), SITE(114512))) - 40.0)), 0) || less(x_76594, add(right2_76574, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76592, NM(203), SITE(114513)))) {
{
double u_76596 = ({ Value t180618 = get(p_76592, NM(174), SITE(114514)); (num(t180618) / num(get(p_76592, NM(101), SITE(114515)))); });
(void)({ double t180621 = (num(y_76595) - ((num(get(p_76592, NM(61), SITE(114516))) * m3_76593) * 0.3)); double t180622 = (num(get(p_76592, NM(61), SITE(114517))) * m3_76593); Value t180623 = ({ const Value t180619 = get(p_76592, NM(186), SITE(114518)); truthy(t180619) ? t180619 : get(p_76592, NM(178), SITE(114519)); }); double t180624 = (({ Value t180620 = get(p_76592, NM(152), SITE(114520)); (num(t180620) * Jmin(1.0, (num(get(p_76592, NM(174), SITE(114521))) * 14.0))); }) * Jpow((1.0 - u_76596), 1.3)); f417(c2_76583, x_76594, Value(t180621), t180622, t180623, Value(t180624), get(p_76592, NM(126), SITE(114522))); });
}
} else {
{
bool blade_76597 = (equal(get(p_76592, NM(83), SITE(114523)), TX(1119)) && less(get(p_76592, NM(127), SITE(114524)), Value(0.4), 0)); double r4_76598 = (equal(get(p_76592, NM(83), SITE(114527)), TX(452)) ? Jmax(0.6, ((num(get(p_76592, NM(61), SITE(114525))) * 0.45) * m3_76593)) : Jmax(0.55, (num(get(p_76592, NM(61), SITE(114526))) * m3_76593)));
(void)({ const Value t180633 = ({ const Value t180625[] = {(equal(get(p_76592, NM(83), SITE(114540)), TX(12328)) ? get(p_76592, NM(178), SITE(114528)) : (blade_76597 ? ({ const Value t180626[] = {({ const Value t180627 = get(K2_76572, NM(207), SITE(114529)); ({ const Value t180628[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t180627, NM(193), SITE(114530), t180628, uint32_t(1)); }); }), get(L5_76582, NM(104), SITE(114531)), Value(0.1)}; call(mixc18_76581, undefined, t180626, uint32_t(3)); }) : (less(get(p_76592, NM(127), SITE(114539)), Value(0.75), 1) ? ({ const Value t180629[] = {({ const Value t180630 = get(p_76592, NM(186), SITE(114532)); truthy(t180630) ? t180630 : get(p_76592, NM(178), SITE(114533)); }), WHITE36_76584, Value((0.2 * (1.0 - (0.9 * num(get(L5_76582, NM(65), SITE(114534)))))))}; call(mixc18_76581, undefined, t180629, uint32_t(3)); }) : ({ const Value t180631[] = {({ const Value t180632 = get(p_76592, NM(186), SITE(114535)); truthy(t180632) ? t180632 : get(p_76592, NM(178), SITE(114536)); }), BLACK23_76585, Value((equal(get(p_76592, NM(83), SITE(114538)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76592, NM(127), SITE(114537)))))))}; call(mixc18_76581, undefined, t180631, uint32_t(3)); })))), Value(0.92)}; call(css12_76580, undefined, t180625, uint32_t(2)); }); set(c2_76583, NM(27), t180633, SITE(114541)); t180633; });
if (blade_76597) {
{
double a2_76599 = ({ double t180635 = (num(get(p_76592, NM(127), SITE(114542))) * 40.0); (t180635 + ({ double t180634 = (num(get(p_76592, NM(174), SITE(114543))) * 13.0); (t180634 * num(get(p_76592, NM(103), SITE(114544)))); })); }); double q2_76600 = (0.1 * m3_76593);
(void)({ const Value t180636 = c2_76583; invoke(t180636, NM(119), SITE(114545), nullptr, uint32_t(0)); });
(void)({ const Value t180637 = c2_76583; ({ const Value t180638[] = {Value((num(x_76594) - (q2_76600 * std::cos(a2_76599)))), Value((num(y_76595) - (q2_76600 * std::sin(a2_76599))))}; invoke(t180637, NM(326), SITE(114546), t180638, uint32_t(2)); }); });
(void)({ const Value t180639 = c2_76583; ({ const Value t180640[] = {add(x_76594, Value((q2_76600 * std::cos(a2_76599)))), add(y_76595, Value((q2_76600 * std::sin(a2_76599))))}; invoke(t180639, NM(276), SITE(114547), t180640, uint32_t(2)); }); });
(void)({ const double t180641 = 1.0; set(c2_76583, NM(290), Value(t180641), SITE(114548)); t180641; });
(void)({ const Value t180642 = get(c2_76583, NM(27), SITE(114549)); set(c2_76583, NM(289), t180642, SITE(114550)); t180642; });
(void)({ const Value t180643 = c2_76583; invoke(t180643, NM(291), SITE(114551), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t180644 = c2_76583; ({ const Value t180645[] = {Value((num(x_76594) - r4_76598)), Value((num(y_76595) - (r4_76598 * 0.8))), Value((2.0 * r4_76598)), Value((1.6 * r4_76598))}; invoke(t180644, NM(46), SITE(114552), t180645, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// tan 81827
Value w12512(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_77086 = c.fn->held_()[0]; const Value H7_77092 = c.fn->held_()[1];  Value q2_77095 = c[0]; 
return Value(((num(({ const Value t181680 = self; ({ const Value t181681[] = {get(i_77086, NM(103), SITE(115185)), q2_77095}; invoke(t181680, NM(81), SITE(115186), t181681, uint32_t(2)); }); })) - num(H7_77092)) / num(q2_77095)));
}
// scale 81884
Value w12517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_77122 = c[0]; 
if (!equal(f3_77122, get(self, NM(116), SITE(115201)))) {
{
(void)({ const Value t181711 = f3_77122; set(self, NM(116), t181711, SITE(115202)); t181711; });
for (Walk t181712(get(self, NM(866), SITE(115203))); t181712.next();) { Value r4_77123 = t181712.now();
(void)({ const Value t181713 = get(r4_77123, NM(532), SITE(115204)); ({ const Value t181714[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181713, NM(204), SITE(115205), t181714, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 82095
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77295 = c[0]; 
return ({ const Value t181958[] = {s2_77295, Value(0.5)}; call(G.branches_2677, undefined, t181958, uint32_t(2)); });
}
// function 87174
Value w12570(const Call& c) { (void)c;   const Value h4_77414 = c.fn->held_()[0]; const Value a2_77412 = c.fn->held_()[1]; const double lean6_77416 = num(c.fn->held_()[2]); const Value b_77413 = c.fn->held_()[3];  Value __77422 = c[0]; Value e_77423 = c[1]; 
double u_77424 = ({ Value t182255 = add(e_77423, Value(0.6)); (num(t182255) / (num(h4_77414) * 2.2)); }); Value x_77425 = add(a2_77412, Value((lean6_77416 * u_77424))); double w_77426 = (0.24 - (0.08 * u_77424));
return listed({listed({Value((num(x_77425) - w_77426)), add(add(b_77413, Value((num(h4_77414) * u_77424))), Value(0.05))}), listed({x_77425, Value((num(add(b_77413, Value((num(h4_77414) * u_77424)))) - 0.05))}), listed({add(x_77425, Value(w_77426)), add(add(b_77413, Value((num(h4_77414) * u_77424))), Value(0.05))})});
}
// villa 87260
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77502 = c[0]; Value i_77503 = c[1]; Value T6_77504 = c[2]; 
Value A3_77505 = ({ const Value t182381[] = {K2_77502, i_77503, T6_77504, Value(20.0)}; call(G.across_2721, undefined, t182381, uint32_t(4)); });
if (!truthy(A3_77505)) {
return undefined;
}
Value P15_77506 = ({ const Value t182382[] = {K2_77502, ({ Obj* t182383 = object(2); copyInto(t182383, get(A3_77505, NM(807), SITE(115547))); t182383->put(NM(302), Value((num(get(get(A3_77505, NM(807), SITE(115548)), NM(302), SITE(115549))) * 1.15))); Value{t182383}; }), made(SHAPE(273), {Value((less(({ const Value t182384 = T6_77504; ({ const Value t182385[] = {Value(1.0)}; invoke(t182384, NM(61), SITE(115550), t182385, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2726, undefined, t182382, uint32_t(3)); }); Value q2_77507 = ({ Value t182388 = G.SKIN4_2716; element(t182388, double(i32((num(({ const Value t182386 = T6_77504; ({ const Value t182387[] = {Value(2.0)}; invoke(t182386, NM(61), SITE(115551), t182387, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77508 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t182389 = P15_77506; ({ const Value t182390[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2718}; invoke(t182389, NM(488), SITE(115552), t182390, uint32_t(5)); }); });
(void)({ const Value t182391 = P15_77506; ({ const Value t182392[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t182391, NM(488), SITE(115553), t182392, uint32_t(5)); }); });
(void)({ const Value t182393 = P15_77506; ({ const Value t182394[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77508, Value(Jmax(1.0, (0.8 * num(get(P15_77506, NM(302), SITE(115554))))))}; invoke(t182393, NM(210), SITE(115555), t182394, uint32_t(3)); }); });
(void)({ const Value t182395 = P15_77506; ({ const Value t182396[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77507}; invoke(t182395, NM(488), SITE(115556), t182396, uint32_t(5)); }); });
(void)({ const Value t182397 = P15_77506; ({ const Value t182398[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77503, NM(516), SITE(115557))}; invoke(t182397, NM(495), SITE(115558), t182398, uint32_t(9)); }); });
(void)({ const Value t182399 = P15_77506; ({ const Value t182400[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77503, NM(516), SITE(115559)), Value(3.0))}; invoke(t182399, NM(495), SITE(115560), t182400, uint32_t(9)); }); });
(void)({ const Value t182401 = P15_77506; ({ const Value t182402[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77503, NM(516), SITE(115561)), Value(4.0))}; invoke(t182401, NM(495), SITE(115562), t182402, uint32_t(9)); }); });
(void)({ const Value t182403 = P15_77506; ({ const Value t182404[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t182405 = P15_77506; ({ const Value t182406[] = {G.TERRA_2717}; invoke(t182405, NM(491), SITE(115563), t182406, uint32_t(1)); }); })}; invoke(t182403, NM(487), SITE(115564), t182404, uint32_t(2)); }); });
(void)({ const Value t182407 = P15_77506; ({ const Value t182408[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77507}; invoke(t182407, NM(488), SITE(115565), t182408, uint32_t(5)); }); });
(void)({ const Value t182409 = P15_77506; ({ const Value t182410[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t182411 = P15_77506; ({ const Value t182412[] = {G.TERRA_2717}; invoke(t182411, NM(491), SITE(115566), t182412, uint32_t(1)); }); })}; invoke(t182409, NM(487), SITE(115567), t182410, uint32_t(2)); }); });
{ double e_77509 = 0.0;
for (; (e_77509 < 5.0); (e_77509 = (e_77509 + 1.0))) {
(void)({ const Value t182414 = P15_77506; ({ const Value t182415[] = {listed({listed({Value(((-7.0) + (e_77509 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77509 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77509 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77509 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77509 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t182414, NM(487), SITE(115568), t182415, uint32_t(3)); }); });
} }
(void)({ const Value t182416 = P15_77506; ({ const Value t182417[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77508, Value(1.0)}; invoke(t182416, NM(210), SITE(115569), t182417, uint32_t(3)); }); });
for (Walk t182418(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t182418.next();) { const Value t182419 = listOf(t182418.now()); Value a2_77510 = element(t182419, 0.0); Value h4_77511 = element(t182419, 1.0);
(void)({ const Value t182420[] = {P15_77506, a2_77510, Value(7.0), h4_77511, Value(double(i32(num(a2_77510)) & i32(3.0)))}; call(G.cypress_2724, undefined, t182420, uint32_t(5)); });
}
for (Walk t182421(listed({Value((-25.0)), Value(24.0)})); t182421.next();) { Value a2_77512 = t182421.now();
(void)({ const Value t182422[] = {P15_77506, a2_77512, Value(8.0), Value(9.0), Value(double(i32(num(a2_77512)) & i32(7.0)))}; call(G.palm2_2725, undefined, t182422, uint32_t(5)); });
}
(void)({ const Value t182423 = P15_77506; ({ const Value t182424[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t182423, NM(500), SITE(115570), t182424, uint32_t(5)); }); });
(void)({ const Value t182425 = P15_77506; ({ const Value t182426[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t182425, NM(500), SITE(115571), t182426, uint32_t(5)); }); });
(void)({ const Value t182427 = P15_77506; ({ const Value t182428[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t182427, NM(493), SITE(115572), t182428, uint32_t(3)); }); });
{ double e_77513 = 0.0;
for (; (e_77513 < 8.0); (e_77513 = (e_77513 + 1.0))) {
(void)({ const Value t182430 = P15_77506; ({ const Value t182431[] = {Value(((-42.0) + (e_77513 * 12.0))), Value(6.0), Value(1.5), G.WARM3_1031, Value(0.9)}; invoke(t182430, NM(133), SITE(115573), t182431, uint32_t(5)); }); });
} }
(void)({ const Value t182432[] = {K2_77502, P15_77506, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1042, undefined, t182432, uint32_t(6)); });
return undefined;
}
// hex6 88118
Value w12659(const Call& c) { (void)c;     Value s2_78061 = c[0]; 
return ({ const Value t183996 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183997[] = {Value(function(w12660, "", 1, {s2_78061}, 2))}; invoke(t183996, NM(16), SITE(116562), t183997, uint32_t(1)); }); });
}
// over8 88475
Value w12705(const Call& c) { (void)c;     Value first4_78271 = c[0]; 
return Value(function(w12706, "", 9, {first4_78271}, 2));
}
// function 88636
Value w12727(const Call& c) { (void)c;     Value v_78382 = c[0]; 
return Value((num(v_78382) * 0.62));
}
// function 88976
Value w12755(const Call& c) { (void)c;     Value e_78453 = c[0]; 
return Value((less(get(e_78453, NM(560), SITE(117078)), Value(250.0), 1) && less(get(e_78453, NM(560), SITE(117079)), Value(300.0), 0)));
}
// Pk 89052
Value w12772(const Call& c) { (void)c;     Value K2_78494 = c[0]; Value T6_78495 = c[1]; 
return ({ const Value t184859 = global(NM(50), SITE(117118)); ({ const Value t184860[] = {f419(K2_78494, T6_78495, undefined), made(SHAPE(508), {K2_78494})}; invoke(t184859, NM(55), SITE(117119), t184860, uint32_t(2)); }); });
}
// cold 89511
Value w12818(const Call& c) { (void)c;     Value e_78760 = c[0]; 
return Value(less(get(e_78760, NM(559), SITE(117490)), Value(0.5), 1));
}
// function 91057
Value w12939(const Call& c) { (void)c;   const Value c2_79360 = c.fn->held_()[0]; const Value P15_79364 = c.fn->held_()[1];  Value p_79370 = c[0]; Value e_79371 = c[1]; 
return ({ const Value t187135 = c2_79360; const Value t187136 = element(t187135, (truthy(e_79371) ? TX(257) : TX(258))); ({ const Value t187137[] = {({ const Value t187138 = P15_79364; ({ const Value t187139[] = {element(p_79370, 0.0)}; invoke(t187138, NM(481), SITE(118409), t187139, uint32_t(1)); }); }), ({ const Value t187140 = P15_79364; ({ const Value t187141[] = {element(p_79370, 1.0)}; invoke(t187140, NM(485), SITE(118410), t187141, uint32_t(1)); }); })}; call(t187136, t187135, t187137, uint32_t(2)); }); });
}
// d 91201
Value f12958(Value q2_79485, Value K2_79472, Value L5_79478) { 
return ({ const Value t187511 = K2_79472; ({ const Value t187512[] = {({ const Value t187513 = K2_79472; ({ const Value t187514[] = {({ const Value t187515 = L5_79478; ({ const Value t187516[] = {({ const Value t187517 = K2_79472; ({ const Value t187518[] = {q2_79485}; invoke(t187517, NM(1602), SITE(118691), t187518, uint32_t(1)); }); })}; invoke(t187515, NM(193), SITE(118692), t187516, uint32_t(1)); }); }), get(L5_79478, NM(104), SITE(118693)), Value((0.2 * num(get(L5_79478, NM(65), SITE(118694)))))}; invoke(t187513, NM(480), SITE(118695), t187514, uint32_t(3)); }); })}; invoke(t187511, NM(479), SITE(118696), t187512, uint32_t(1)); }); });
}
// rockdome 93937
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80428 = c[0]; Value i_80429 = c[1]; Value T6_80430 = c[2]; 
Value P15_80431 = ({ const Value t189391[] = {K2_80428, T6_80430, made(SHAPE(1560), {({ const Value t189392 = K2_80428; ({ const Value t189393[] = {Value(0.62), get(T6_80430, NM(302), SITE(119817))}; invoke(t189392, NM(34), SITE(119818), t189393, uint32_t(2)); }); }), Value((less(({ const Value t189394 = T6_80430; ({ const Value t189395[] = {Value(1.0)}; invoke(t189394, NM(61), SITE(119819), t189395, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t189391, uint32_t(3)); }); Value s2_80432 = get(i_80429, NM(516), SITE(119820)); Value l_80433 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80435 = 0.0;
for (; (e_80435 <= 18.0); (e_80435 = (e_80435 + 1.0))) {
{
double u_80436 = (e_80435 / 18.0);
(void)({ const Value t189397 = l_80433; ({ const Value t189398[] = {listed({Value(((-74.0) + (150.0 * u_80436))), Value(({ double t189401 = ((52.0 * Jpow(std::sin((M_PI * ((u_80436 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t189399[] = {s2_80432, Value(double(i32(e_80435) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t189399, uint32_t(2)); }))))); (t189401 + (2.0 * num(({ const Value t189400[] = {s2_80432, Value(e_80435), Value(3.0)}; call(G.hash_268, undefined, t189400, uint32_t(3)); })))); }))})}; invoke(t189397, NM(2), SITE(119821), t189398, uint32_t(1)); }); });
}
} }
(void)({ const Value t189402 = l_80433; ({ const Value t189403[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t189402, NM(2), SITE(119822), t189403, uint32_t(2)); }); });
(void)({ const Value t189404 = P15_80431; ({ const Value t189405[] = {l_80433, ({ const Value t189406 = K2_80428; ({ const Value t189407[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t189406, NM(512), SITE(119823), t189407, uint32_t(2)); }); })}; invoke(t189404, NM(487), SITE(119824), t189405, uint32_t(2)); }); });
(void)({ const Value t189408[] = {K2_80428, P15_80431, l_80433, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_3013, undefined, t189408, uint32_t(5)); });
Value c2_80434 = Value(array());
{ double e_80437 = 0.0;
for (; (e_80437 < 7.0); (e_80437 = (e_80437 + 1.0))) {
{
double a2_80438 = ({ double t189411 = ((-56.0) + (e_80437 * 18.0)); (t189411 + (8.0 * num(({ const Value t189410[] = {s2_80432, Value(e_80437), Value(5.0)}; call(G.hash_268, undefined, t189410, uint32_t(3)); })))); }); double top3_80439 = (44.0 * std::cos((a2_80438 / 60.0)));
(void)({ const Value t189412 = c2_80434; ({ const Value t189413[] = {listed({listed({Value(a2_80438), Value(top3_80439)}), listed({Value((a2_80438 + (3.0 * (num(({ const Value t189414[] = {s2_80432, Value(e_80437), Value(6.0)}; call(G.hash_268, undefined, t189414, uint32_t(3)); })) - 0.5)))), Value((top3_80439 * 0.55))}), listed({Value((a2_80438 + (6.0 * (num(({ const Value t189415[] = {s2_80432, Value(e_80437), Value(7.0)}; call(G.hash_268, undefined, t189415, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t189412, NM(2), SITE(119825), t189413, uint32_t(1)); }); });
}
} }
(void)({ const Value t189416 = P15_80431; ({ const Value t189417[] = {c2_80434, ({ const Value t189418 = K2_80428; ({ const Value t189419[] = {get(get(K2_80428, NM(207), SITE(119826)), NM(104), SITE(119827)), Value(0.36)}; invoke(t189418, NM(479), SITE(119828), t189419, uint32_t(2)); }); }), Value(1.0)}; invoke(t189416, NM(210), SITE(119829), t189417, uint32_t(3)); }); });
(void)({ const Value t189420 = P15_80431; ({ const Value t189421[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t189422 = K2_80428; ({ const Value t189423[] = {get(get(K2_80428, NM(207), SITE(119830)), NM(104), SITE(119831)), Value(0.22)}; invoke(t189422, NM(479), SITE(119832), t189423, uint32_t(2)); }); }), Value(0.9)}; invoke(t189420, NM(210), SITE(119833), t189421, uint32_t(3)); }); });
{ double e_80440 = 0.0;
for (; (e_80440 < 9.0); (e_80440 = (e_80440 + 1.0))) {
(void)({ const Value t189425[] = {K2_80428, P15_80431, Value(({ double t189427 = ((-78.0) + (e_80440 * 19.0)); (t189427 + (6.0 * num(({ const Value t189426[] = {s2_80432, Value(e_80440), Value(9.0)}; call(G.hash_268, undefined, t189426, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t189428[] = {s2_80432, Value(e_80440), Value(10.0)}; call(G.hash_268, undefined, t189428, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t189429[] = {s2_80432, Value(e_80440), Value(11.0)}; call(G.hash_268, undefined, t189429, uint32_t(3)); }))))), add(s2_80432, Value((e_80440 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_3011, undefined, t189425, uint32_t(8)); });
} }
if (truthy(({ const Value t189431 = ({ const Value t189430[] = {K2_80428}; call(G.day6_3001, undefined, t189430, uint32_t(1)); }); !truthy(t189431) ? t189431 : Value(less(get(P15_80431, NM(302), SITE(119834)), Value(0.55), 1)); }))) {
{ double e_80441 = 0.0;
for (; (e_80441 < 2.0); (e_80441 = (e_80441 + 1.0))) {
{
double b_80442 = ({ double t189434 = (14.0 + (e_80441 * 13.0)); (t189434 + (3.0 * std::sin(({ double t189433 = (num(get(K2_80428, NM(507), SITE(119835))) * 0.05); (t189433 + e_80441); })))); }); double a2_80443 = ((-20.0) + (e_80441 * 2.0));
(void)({ const Value t189435 = P15_80431; ({ const Value t189436[] = {listed({listed({listed({Value(a2_80443), Value(b_80442)}), listed({Value((a2_80443 + 0.3)), Value((b_80442 + 1.5))})})}), (truthy(e_80441) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t189435, NM(210), SITE(119836), t189436, uint32_t(3)); }); });
(void)({ const Value t189437 = P15_80431; ({ const Value t189438[] = {listed({listed({listed({Value(a2_80443), Value((b_80442 + 1.4))}), listed({Value((a2_80443 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t189437, NM(210), SITE(119837), t189438, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 95271
Value w13310(const Call& c) { (void)c;   const Value q2_81247 = c.fn->held_()[0]; const Value K2_81246 = c.fn->held_()[1];  Value X_81254 = c[0]; 
return (less(get(q2_81247, NM(522), SITE(121293)), Value(52.0), 0) ? ({ const Value t191778 = get(K2_81246, NM(515), SITE(121288)); ({ const Value t191779[] = {X_81254}; invoke(t191778, NM(42), SITE(121289), t191779, uint32_t(1)); }); }) : ({ const Value t191780 = get(K2_81246, NM(104), SITE(121290)); ({ const Value t191781[] = {X_81254, get(q2_81247, NM(522), SITE(121291))}; invoke(t191780, NM(81), SITE(121292), t191781, uint32_t(2)); }); }));
}
// function 95288
Value w13315(const Call& c) { (void)c;     Value v_81276 = c[0]; 
return Value((num(v_81276) * 0.5));
}
// car2 95317
Value w13320(const Call& c) { (void)c;     Value P15_81306 = c[0]; Value a2_81307 = c[1]; Value len3_81308 = c[2]; Value q2_81309 = c[3]; Value t191851 = c[4]; if (t191851.undef()) t191851 = Value(1.45); Value top3_81310 = t191851; Value t191852 = c[5]; if (t191852.undef()) t191852 = Value(object()); Value o_81311 = t191852; 
(void)({ const Value t191853 = P15_81306; ({ const Value t191854[] = {listed({listed({Value((num(a2_81307) - (num(len3_81308) / 2.0))), Value(0.35)}), listed({Value((num(a2_81307) - (num(len3_81308) / 2.0))), Value(0.85)}), listed({Value(((num(a2_81307) - (num(len3_81308) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_81307) - (num(len3_81308) * 0.33))), Value(1.02)}), listed({Value((num(a2_81307) - (num(len3_81308) * 0.24))), top3_81310}), listed({add(a2_81307, Value((num(len3_81308) * num(({ const Value t191855 = get(o_81311, NM(282), SITE(121343)); truthy(t191855) ? t191855 : Value(0.16); }))))), top3_81310}), listed({add(a2_81307, Value((num(len3_81308) * num(add(({ const Value t191856 = get(o_81311, NM(282), SITE(121344)); truthy(t191856) ? t191856 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_81307, Value((num(len3_81308) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_81307, Value((num(len3_81308) / 2.0))), Value(0.7)}), listed({add(a2_81307, Value((num(len3_81308) / 2.0))), Value(0.35)})}), q2_81309}; invoke(t191853, NM(487), SITE(121345), t191854, uint32_t(2)); }); });
(void)({ const Value t191857 = P15_81306; ({ const Value t191858[] = {listed({listed({Value((num(a2_81307) - (num(len3_81308) * 0.3))), Value(1.02)}), listed({Value((num(a2_81307) - (num(len3_81308) * 0.225))), Value((num(top3_81310) - 0.1))}), listed({add(a2_81307, Value((num(len3_81308) * (num(({ const Value t191859 = get(o_81311, NM(282), SITE(121346)); truthy(t191859) ? t191859 : Value(0.16); })) - 0.01)))), Value((num(top3_81310) - 0.1))}), listed({add(a2_81307, Value((num(len3_81308) * num(add(({ const Value t191860 = get(o_81311, NM(282), SITE(121347)); truthy(t191860) ? t191860 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191857, NM(487), SITE(121348), t191858, uint32_t(2)); }); });
for (Walk t191861(listed({Value((((-num(len3_81308)) / 2.0) + 0.85)), Value(((num(len3_81308) / 2.0) - 0.95))})); t191861.next();) { Value b_81312 = t191861.now();
{
(void)({ const Value t191862 = P15_81306; ({ const Value t191863[] = {add(a2_81307, b_81312), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191862, NM(349), SITE(121349), t191863, uint32_t(4)); }); });
(void)({ const Value t191864 = P15_81306; ({ const Value t191865[] = {add(a2_81307, b_81312), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191864, NM(349), SITE(121350), t191865, uint32_t(5)); }); });
}
}
(void)({ const Value t191866 = P15_81306; ({ const Value t191867[] = {add(a2_81307, Value((num(len3_81308) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191866, NM(133), SITE(121351), t191867, uint32_t(4)); }); });
(void)({ const Value t191868 = P15_81306; ({ const Value t191869[] = {Value((num(a2_81307) - (num(len3_81308) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191868, NM(133), SITE(121352), t191869, uint32_t(4)); }); });
return undefined;
}
// showgirls 95611
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81487 = c[0]; Value q2_81488 = c[1]; Value T6_81489 = c[2]; 
if (less(get(get(K2_81487, NM(504), SITE(121621)), NM(542), SITE(121622)), Value(0.3), 1)) {
return undefined;
}
Value P15_81490 = f419(K2_81487, T6_81489, undefined); Value c2_81491 = ({ Value t192281 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t192281, Jmod(std::fabs(num(get(q2_81488, NM(532), SITE(121623)))), 3.0)); }); double sw_81492 = (0.1 * std::sin((num(get(K2_81487, NM(507), SITE(121624))) * 2.0)));
for (Walk t192282(listed({Value((-1.0)), Value(1.0)})); t192282.next();) { Value a2_81493 = t192282.now();
{
{ double e_81494 = 0.0;
for (; (e_81494 < 7.0); (e_81494 = (e_81494 + 1.0))) {
{
double u_81495 = ((-1.3) + ((e_81494 * 2.6) / 6.0));
(void)({ const Value t192284 = P15_81490; ({ const Value t192285[] = {listed({listed({listed({a2_81493, Value(1.4)}), listed({add(a2_81493, Value((std::sin(u_81495) * 0.62))), Value((1.45 + (std::cos(u_81495) * 0.72)))}), listed({add(a2_81493, Value((std::sin(u_81495) * (0.95 + (sw_81492 * 0.3))))), Value((1.35 + (std::cos(u_81495) * 1.1)))})})}), c2_81491, Value(Jmax(2.0, (0.22 * num(get(T6_81489, NM(302), SITE(121625))))))}; invoke(t192284, NM(210), SITE(121626), t192285, uint32_t(3)); }); });
}
} }
(void)({ const Value t192286 = K2_81487; ({ const Value t192287[] = {add(get(q2_81488, NM(103), SITE(121627)), a2_81493), get(q2_81488, NM(522), SITE(121628)), ({ Obj* t192288 = object(5); copyInto(t192288, ({ const Value t192289 = K2_81487; ({ const Value t192290[] = {add(get(q2_81488, NM(532), SITE(121629)), a2_81493)}; invoke(t192289, NM(578), SITE(121630), t192290, uint32_t(1)); }); })); t192288->put(NM(588), ({ const Value t192291 = K2_81487; ({ const Value t192292[] = {c2_81491}; invoke(t192291, NM(479), SITE(121631), t192292, uint32_t(1)); }); })); t192288->put(NM(258), TX(12897)); t192288->put(NM(361), ((std::sin(num(add(Value((num(get(K2_81487, NM(507), SITE(121632))) * 0.6)), a2_81493))) > 0.3) ? TX(1416) : TX(509))); t192288->put(NM(370), Value((-num(a2_81493)))); Value{t192288}; })}; invoke(t192286, NM(579), SITE(121633), t192287, uint32_t(3)); }); });
(void)({ const Value t192293 = P15_81490; ({ const Value t192294[] = {listed({listed({listed({a2_81493, Value(1.86)}), listed({Value((num(a2_81493) - 0.1)), Value(2.4)})}), listed({listed({a2_81493, Value(1.86)}), listed({add(a2_81493, Value(0.12)), Value(2.42)})}), listed({listed({a2_81493, Value(1.86)}), listed({add(a2_81493, Value(0.02)), Value(2.5)})})}), c2_81491, Value(Jmax(1.6, (0.1 * num(get(T6_81489, NM(302), SITE(121634))))))}; invoke(t192293, NM(210), SITE(121635), t192294, uint32_t(3)); }); });
}
}
(void)({ const Value t192295[] = {K2_81487, q2_81488, Value(4.0), made(SHAPE(299), {TX(1078), Value((-1.0))}), Value(3.0)}; call(G.one7_3026, undefined, t192295, uint32_t(5)); });
(void)({ const Value t192296[] = {K2_81487, q2_81488, Value(0.0), made(SHAPE(1574), {Value(1.0), TX(1416)}), Value(4.0)}; call(G.one7_3026, undefined, t192296, uint32_t(5)); });
return undefined;
}
// schoolkids 95807
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81599 = c[0]; Value q2_81600 = c[1]; Value T6_81601 = c[2]; 
if (less(get(get(K2_81599, NM(504), SITE(121808)), NM(542), SITE(121809)), Value(0.4), 1)) {
return undefined;
}
Value P15_81602 = f419(K2_81599, T6_81601, undefined);
(void)({ const Value t192587 = P15_81602; ({ const Value t192588[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81602, NM(190), SITE(121810)), Value(1.1)}; invoke(t192587, NM(210), SITE(121811), t192588, uint32_t(3)); }); });
(void)({ const Value t192589 = P15_81602; ({ const Value t192590[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t192589, NM(487), SITE(121812), t192590, uint32_t(2)); }); });
for (Walk t192591(listed({Value((-0.15)), Value(0.14)})); t192591.next();) { Value a2_81603 = t192591.now();
{
(void)({ const Value t192592 = P15_81602; ({ const Value t192593[] = {a2_81603, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t192592, NM(349), SITE(121813), t192593, uint32_t(5)); }); });
(void)({ const Value t192594 = P15_81602; ({ const Value t192595[] = {listed({listed({listed({a2_81603, Value(2.1)}), listed({a2_81603, Value(1.96)}), listed({Value((num(a2_81603) - 0.07)), Value(1.8)})}), listed({listed({a2_81603, Value(1.96)}), listed({add(a2_81603, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t192594, NM(210), SITE(121814), t192595, uint32_t(3)); }); });
}
}
{ double e_81604 = 0.0;
for (; (e_81604 < 5.0); (e_81604 = (e_81604 + 1.0))) {
(void)({ const Value t192597 = K2_81599; ({ const Value t192598[] = {({ Value t192599 = add(get(q2_81600, NM(103), SITE(121815)), Value(1.2)); add(t192599, Value((e_81604 * 0.8))); }), get(q2_81600, NM(522), SITE(121816)), ({ const Value t192600[] = {K2_81599, ({ Value t192601 = get(q2_81600, NM(532), SITE(121817)); add(t192601, Value(e_81604)); }), made(SHAPE(1990), {Value((truthy(Jmod(e_81604, 2.0)) ? 1.0 : (-1.0))), TX(510), ({ Value t192602 = listed({TX(12910), TX(1418), TX(1446)}); element(t192602, Jmod(e_81604, 3.0)); })})}; call(G.kids_1040, undefined, t192600, uint32_t(3)); })}; invoke(t192597, NM(579), SITE(121818), t192598, uint32_t(3)); }); });
} }
(void)({ const Value t192603[] = {K2_81599, q2_81600, Value((-1.4)), made(SHAPE(277), {Value(1.0), TX(1077)})}; call(G.one7_3026, undefined, t192603, uint32_t(4)); });
return undefined;
}
// blast 96189
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81822 = c[0]; Value q2_81823 = c[1]; Value T6_81824 = c[2]; 
double t_81825 = Jmod(num(({ Value t193152 = get(K2_81822, NM(507), SITE(122150)); add(t193152, Value((num(({ const Value t193150 = T6_81824; ({ const Value t193151[] = {Value(1.0)}; invoke(t193150, NM(61), SITE(122151), t193151, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81826 = get(T6_81824, NM(7), SITE(122152)); Value m3_81827 = get(T6_81824, NM(302), SITE(122153));
if ((t_81825 > 30.0)) {
return undefined;
}
Value col_81828 = ({ const Value t193153 = K2_81822; ({ const Value t193154[] = {get(get(K2_81822, NM(207), SITE(122154)), NM(506), SITE(122155)), ({ const Value t193155 = get(K2_81822, NM(207), SITE(122156)); ({ const Value t193156[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t193155, NM(193), SITE(122157), t193156, uint32_t(1)); }); }), Value(0.7)}; invoke(t193153, NM(480), SITE(122158), t193154, uint32_t(3)); }); });
{ double e_81829 = 0.0;
for (; (e_81829 < 9.0); (e_81829 = (e_81829 + 1.0))) {
{
Value u_81830 = ({ const Value t193158[] = {Value(((t_81825 - (e_81829 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t193158, uint32_t(3)); });
if (less(u_81830, Value(0.0), 2)) {
continue;
}
double h4_81831 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81830) * 3.4))), 3.0))); double a2_81832 = ((e_81829 - 4.0) * 15.0);
(void)({ Value t193163 = get(K2_81822, NM(186), SITE(122159)); Value t193164 = add(x_81826, Value(((a2_81832 + (26.0 * num(u_81830))) * num(m3_81827)))); double t193165 = ({ Value t193160 = get(T6_81824, NM(8), SITE(122160)); (num(t193160) - ((6.0 + (h4_81831 * (0.7 + (0.5 * num(({ const Value t193159[] = {Value(e_81829), Value(3.0)}; call(G.hash_268, undefined, t193159, uint32_t(2)); })))))) * num(m3_81827))); }); double t193166 = ((9.0 + (22.0 * num(u_81830))) * num(m3_81827)); double t193167 = ({ double t193162 = (0.62 * (1.0 - num(u_81830))); (t193162 * num(({ const Value t193161[] = {u_81830, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t193161, uint32_t(3)); }))); }); f417(t193163, t193164, Value(t193165), t193166, col_81828, Value(t193167), Value(e_81829)); });
}
} }
return undefined;
}
// ranger 96223
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81846 = c[0]; Value q2_81847 = c[1]; Value T6_81848 = c[2]; 
(void)({ const Value t193201[] = {K2_81846, q2_81847, Value((-4.6)), TX(186), Value(4.9), TX(2286)}; call(G.lying2_3031, undefined, t193201, uint32_t(6)); });
(void)({ const Value t193202[] = {K2_81846, q2_81847, Value(0.2), made(SHAPE(2007), {Value(1.0), Value(2.0), TX(12955), TX(12956), TX(12957), TX(1079)})}; call(G.one7_3026, undefined, t193202, uint32_t(4)); });
{ double e_81849 = 0.0;
for (; (e_81849 < 4.0); (e_81849 = (e_81849 + 1.0))) {
(void)({ const Value t193204[] = {K2_81846, q2_81847, Value((2.0 + (e_81849 * 0.9))), made(SHAPE(1980), {Value((-1.0)), Value((((e_81849 == 1.0) || (e_81849 == 3.0)) ? 0.7 : 1.0)), ((e_81849 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_81849 + 1.0))}; call(G.one7_3026, undefined, t193204, uint32_t(5)); });
} }
return undefined;
}
// function 96992
Value w13499(const Call& c) { (void)c;   const double a2_82362 = num(c.fn->held_()[0]); const double w_82363 = num(c.fn->held_()[1]);  Value __82365 = c[0]; Value e_82366 = c[1]; 
return listed({listed({Value(a2_82362), Value((3.0 + (num(e_82366) * 0.5)))}), listed({Value((a2_82362 + w_82363)), Value((3.0 + (num(e_82366) * 0.5)))})});
}
// rapids 97035
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82381 = c[0]; Value i_82382 = c[1]; Value T6_82383 = c[2]; 
Value c2_82384 = get(K2_82381, NM(186), SITE(123065)); Value R6_82385 = ({ const Value t194677 = get(({ Value t194675 = get(K2_82381, NM(619), SITE(123066)); element(t194675, get(K2_82381, NM(620), SITE(123067))); }), NM(676), SITE(123068)); truthy(t194677) ? t194677 : get(({ Value t194676 = get(K2_82381, NM(619), SITE(123069)); element(t194676, get(K2_82381, NM(622), SITE(123070))); }), NM(676), SITE(123071)); });
if (!truthy(R6_82385)) {
return undefined;
}
Value day_2_82386 = get(get(K2_82381, NM(207), SITE(123072)), NM(502), SITE(123073)); Value foam_82387 = ({ const Value t194678 = K2_82381; ({ const Value t194679[] = {get(get(K2_82381, NM(207), SITE(123074)), NM(104), SITE(123075)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82386))))}; invoke(t194678, NM(480), SITE(123076), t194679, uint32_t(3)); }); });
for (Walk t194680(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t194680.next();) { const Value t194681 = listOf(t194680.now()); Value z_82388 = element(t194681, 0.0); Value n3_82389 = element(t194681, 1.0); Value w_82390 = element(t194681, 2.0);
{
double m3_82391 = ({ Value t194682 = get(K2_82381, NM(116), SITE(123077)); (num(t194682) / num(add(z_82388, get(K2_82381, NM(517), SITE(123078))))); }); Value y_82392 = ({ const Value t194683 = K2_82381; ({ const Value t194684[] = {get(R6_82385, NM(677), SITE(123079)), z_82388}; invoke(t194683, NM(524), SITE(123080), t194684, uint32_t(2)); }); });
(void)({ const Value t194685 = c2_82384; invoke(t194685, NM(119), SITE(123081), nullptr, uint32_t(0)); });
{ Box* e_82393 = box(Value(0.0));
for (bool t194686 = false;; t194686 = true) { if (t194686) { e_82393 = box(e_82393->v); (e_82393->v = Value((num(e_82393->v) + 1.0)));
 } if (!less(e_82393->v, n3_82389, 0)) break;
{
double a2_82395 = ((num(f13502(1.0, i_82382, e_82393, z_82388)) - 0.5) * 92.0); double b_82396 = Jmax(0.0, (1.0 - (std::fabs(a2_82395) / 50.0))); double u_82397 = (0.6 + (0.4 * std::sin(({ double t194688 = ({ Value t194687 = get(K2_82381, NM(507), SITE(123082)); (num(t194687) * num(add(Value(2.2), f13502(2.0, i_82382, e_82393, z_82388)))); }); (t194688 + (num(f13502(3.0, i_82382, e_82393, z_82388)) * 9.0)); })))); double H7_82398 = ((((0.5 + (1.1 * num(f13502(4.0, i_82382, e_82393, z_82388)))) * num(w_82390)) * u_82397) * b_82396); double W9_82399 = ((2.0 + (4.0 * num(f13502(5.0, i_82382, e_82393, z_82388)))) * b_82396); Value x_82400 = ({ const Value t194689 = K2_82381; ({ const Value t194690[] = {add(get(i_82382, NM(103), SITE(123083)), Value(a2_82395)), z_82388}; invoke(t194689, NM(523), SITE(123084), t194690, uint32_t(2)); }); });
(void)({ const Value t194691 = c2_82384; ({ const Value t194692[] = {Value((num(x_82400) - (W9_82399 * m3_82391))), add(y_82392, Value(0.8))}; invoke(t194691, NM(326), SITE(123085), t194692, uint32_t(2)); }); });
(void)({ const Value t194693 = c2_82384; ({ const Value t194694[] = {Value((num(x_82400) - ((W9_82399 * 0.3) * m3_82391))), Value((num(y_82392) - ((H7_82398 * m3_82391) * 0.5))), x_82400, Value((num(y_82392) - (H7_82398 * m3_82391)))}; invoke(t194693, NM(327), SITE(123086), t194694, uint32_t(4)); }); });
(void)({ const Value t194695 = c2_82384; ({ const Value t194696[] = {add(x_82400, Value(((W9_82399 * 0.24) * m3_82391))), Value((num(y_82392) - ((H7_82398 * m3_82391) * 0.4))), add(x_82400, Value((W9_82399 * m3_82391))), add(y_82392, Value(0.8))}; invoke(t194695, NM(327), SITE(123087), t194696, uint32_t(4)); }); });
}
} }
(void)({ const Value t194699 = ({ const Value t194697 = K2_82381; ({ const Value t194698[] = {foam_82387, Value(0.8)}; invoke(t194697, NM(479), SITE(123088), t194698, uint32_t(2)); }); }); set(c2_82384, NM(27), t194699, SITE(123089)); t194699; });
(void)({ const Value t194700 = c2_82384; invoke(t194700, NM(204), SITE(123090), nullptr, uint32_t(0)); });
if (less(z_82388, Value(100.0), 1)) {
{ Box* e_82402 = box(Value(0.0));
for (bool t194701 = false;; t194701 = true) { if (t194701) { e_82402 = box(e_82402->v); (e_82402->v = Value((num(e_82402->v) + 1.0)));
 } if (!less(e_82402->v, Value(5.0), 0)) break;
{
Value x_82404 = ({ const Value t194702 = K2_82381; ({ const Value t194703[] = {({ Value t194704 = get(i_82382, NM(103), SITE(123091)); add(t194704, Value(((num(f13503(1.0, i_82382, e_82402, z_82388)) - 0.5) * 80.0))); }), z_82388}; invoke(t194702, NM(523), SITE(123092), t194703, uint32_t(2)); }); }); double r4_82405 = ((0.8 + (1.6 * num(f13503(2.0, i_82382, e_82402, z_82388)))) * m3_82391);
(void)({ const Value t194705 = c2_82384; invoke(t194705, NM(119), SITE(123093), nullptr, uint32_t(0)); });
(void)({ const Value t194706 = c2_82384; ({ const Value t194707[] = {Value((num(x_82404) - (r4_82405 * 1.4))), add(y_82392, Value(1.0))}; invoke(t194706, NM(326), SITE(123094), t194707, uint32_t(2)); }); });
(void)({ const Value t194708 = c2_82384; ({ const Value t194709[] = {Value((num(x_82404) - r4_82405)), Value((num(y_82392) - (r4_82405 * 0.7)))}; invoke(t194708, NM(276), SITE(123095), t194709, uint32_t(2)); }); });
(void)({ const Value t194710 = c2_82384; ({ const Value t194711[] = {add(x_82404, Value((r4_82405 * 0.2))), Value((num(y_82392) - r4_82405))}; invoke(t194710, NM(276), SITE(123096), t194711, uint32_t(2)); }); });
(void)({ const Value t194712 = c2_82384; ({ const Value t194713[] = {add(x_82404, Value((r4_82405 * 1.2))), Value((num(y_82392) - (r4_82405 * 0.5)))}; invoke(t194712, NM(276), SITE(123097), t194713, uint32_t(2)); }); });
(void)({ const Value t194714 = c2_82384; ({ const Value t194715[] = {add(x_82404, Value((r4_82405 * 1.5))), add(y_82392, Value(1.0))}; invoke(t194714, NM(276), SITE(123098), t194715, uint32_t(2)); }); });
(void)({ const Value t194716 = c2_82384; invoke(t194716, NM(277), SITE(123099), nullptr, uint32_t(0)); });
(void)({ const Value t194723 = ({ const Value t194717 = K2_82381; ({ const Value t194718[] = {({ const Value t194719 = K2_82381; ({ const Value t194720[] = {z_82388, ({ const Value t194721 = get(K2_82381, NM(207), SITE(123100)); ({ const Value t194722[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t194721, NM(193), SITE(123101), t194722, uint32_t(1)); }); })}; invoke(t194719, NM(372), SITE(123102), t194720, uint32_t(2)); }); })}; invoke(t194717, NM(479), SITE(123103), t194718, uint32_t(1)); }); }); set(c2_82384, NM(27), t194723, SITE(123104)); t194723; });
(void)({ const Value t194724 = c2_82384; invoke(t194724, NM(204), SITE(123105), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82407 = 0.0;
for (; (e_82407 < 4.0); (e_82407 = (e_82407 + 1.0))) {
{
Value u_82408 = ({ Value t194726 = get(K2_82381, NM(507), SITE(123106)); f379(t194726, 0.5, e_82407, Value(4.0), undefined); }); Value h4_82409 = ({ const Value t194727[] = {get(i_82382, NM(516), SITE(123107)), Value(e_82407), z_82388}; call(G.hash_268, undefined, t194727, uint32_t(3)); });
(void)({ Value t194732 = ({ const Value t194728 = K2_82381; ({ const Value t194729[] = {({ Value t194731 = ({ Value t194730 = get(i_82382, NM(103), SITE(123108)); add(t194730, Value(((num(h4_82409) - 0.5) * 60.0))); }); add(t194731, Value((num(u_82408) * 4.0))); }), z_82388}; invoke(t194728, NM(523), SITE(123109), t194729, uint32_t(2)); }); }); double t194733 = (num(y_82392) - ((1.0 + (num(u_82408) * 1.6)) * m3_82391)); double t194734 = ((0.6 + (1.2 * num(u_82408))) * m3_82391); double t194735 = (0.22 * (1.0 - num(u_82408))); f417(c2_82384, t194732, Value(t194733), t194734, foam_82387, Value(t194735), Value(e_82407)); });
}
} }
}
}
return undefined;
}
// table6 98326
Value w13619(const Call& c) { (void)c;     Value K2_82884 = c[0]; Value P15_82885 = c[1]; Value T6_82886 = c[2]; Value x_82887 = c[3]; Value w_82888 = c[4]; Value wood5_82889 = c[5]; 
(void)({ const Value t195361 = P15_82885; ({ const Value t195362[] = {Value((num(x_82887) - (num(w_82888) / 2.0))), Value(0.62), w_82888, Value(0.1), wood5_82889}; invoke(t195361, NM(488), SITE(123364), t195362, uint32_t(5)); }); });
(void)({ const Value t195363 = P15_82885; ({ const Value t195364[] = {listed({listed({listed({Value(((num(x_82887) - (num(w_82888) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82887) - (num(w_82888) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82887, Value((num(w_82888) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82887, Value((num(w_82888) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82889, Value(Jmax(1.2, (0.08 * num(get(P15_82885, NM(302), SITE(123365))))))}; invoke(t195363, NM(210), SITE(123366), t195364, uint32_t(3)); }); });
return undefined;
}
// each 98428
Value w13646(const Call& c) { (void)c;   const Value K2_82995 = c.fn->held_()[0];  Value j_82998 = c[0]; 
return made(SHAPE(2034), {Value(((std::sin(({ double t195543 = (num(get(K2_82995, NM(507), SITE(123474))) * 1.4); (t195543 + (num(j_82998) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// kudus 98437
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83006 = c[0]; Value q2_83007 = c[1]; Value T6_83008 = c[2]; 
(void)({ Value t195548 = ({ const Value t195547[] = {T6_83008, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3120, undefined, t195547, uint32_t(4)); }); f3002(K2_83006, q2_83007, T6_83008, TX(13036), t195548, 14.0, made(SHAPE(2035), {Value(function(w13650, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// hippos 99263
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83593 = c[0]; Value i_83594 = c[1]; Value T6_83595 = c[2]; 
if (!truthy(({ const Value t197346[] = {K2_83593, i_83594, Value((-30.0)), Value(34.0)}; call(G.wide2_3140, undefined, t197346, uint32_t(4)); }))) {
return undefined;
}
Value y_83596 = ({ const Value t197347 = K2_83593; ({ const Value t197348[] = {Value(G.RIVER2_3148), get(i_83594, NM(522), SITE(124652))}; invoke(t197347, NM(524), SITE(124653), t197348, uint32_t(2)); }); }); Value P15_83597 = ({ const Value t197349[] = {K2_83593, get(T6_83595, NM(481), SITE(124654)), y_83596, get(T6_83595, NM(302), SITE(124655)), get(T6_83595, NM(49), SITE(124656))}; call(G.pen4_2847, undefined, t197349, uint32_t(5)); }); Value skin4_83598 = ({ const Value t197350 = T6_83595; ({ const Value t197351[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t197350, NM(484), SITE(124657), t197351, uint32_t(1)); }); }); Value rose_83599 = ({ const Value t197352 = T6_83595; ({ const Value t197353[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t197352, NM(484), SITE(124658), t197353, uint32_t(1)); }); });
{ double j_83600 = 0.0;
for (; (j_83600 < 8.0); (j_83600 = (j_83600 + 1.0))) {
{
double x_83601 = ({ double t197357 = ((-20.0) + (j_83600 * 5.2)); (t197357 + (2.0 * num(({ const Value t197355 = T6_83595; ({ const Value t197356[] = {Value((10.0 + j_83600))}; invoke(t197355, NM(61), SITE(124659), t197356, uint32_t(1)); }); })))); }); double t_83602 = ({ double t197360 = (num(get(K2_83593, NM(507), SITE(124660))) * 0.11); (t197360 + (num(({ const Value t197358 = T6_83595; ({ const Value t197359[] = {Value((20.0 + j_83600))}; invoke(t197358, NM(61), SITE(124661), t197359, uint32_t(1)); }); })) * 9.0)); }); bool dive_83603 = (std::sin(t_83602) > 0.86); double d_83604 = (less(({ const Value t197361 = T6_83595; ({ const Value t197362[] = {Value((30.0 + j_83600))}; invoke(t197361, NM(61), SITE(124662), t197362, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83605 = (std::sin(((t_83602 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t197363[] = {K2_83593, ({ const Value t197364 = P15_83597; ({ const Value t197365[] = {Value(x_83601)}; invoke(t197364, NM(481), SITE(124663), t197365, uint32_t(1)); }); }), add(y_83596, Value(1.0)), Value((1.8 * num(get(T6_83595, NM(302), SITE(124664))))), Value(2.0)}; call(G.ripple_3146, undefined, t197363, uint32_t(5)); });
if (dive_83603) {
continue;
}
(void)({ const Value t197366 = P15_83597; ({ const Value t197367[] = {listed({listed({Value((x_83601 - (1.5 * d_83604))), Value(0.0)}), listed({Value((x_83601 - (1.2 * d_83604))), Value(0.45)}), listed({Value((x_83601 - (0.3 * d_83604))), Value(0.55)}), listed({Value((x_83601 + (0.4 * d_83604))), Value(0.34)}), listed({Value((x_83601 + (0.6 * d_83604))), Value(0.0)})}), skin4_83598}; invoke(t197366, NM(487), SITE(124665), t197367, uint32_t(2)); }); });
if (yawn_83605) {
{
(void)({ const Value t197368 = P15_83597; ({ const Value t197369[] = {listed({listed({Value((x_83601 + (0.5 * d_83604))), Value(0.1)}), listed({Value((x_83601 + (0.6 * d_83604))), Value(0.7)}), listed({Value((x_83601 + (1.4 * d_83604))), Value(1.5)}), listed({Value((x_83601 + (1.65 * d_83604))), Value(1.3)}), listed({Value((x_83601 + (1.1 * d_83604))), Value(0.5)}), listed({Value((x_83601 + (1.7 * d_83604))), Value(0.3)}), listed({Value((x_83601 + (1.6 * d_83604))), Value(0.0)})}), skin4_83598}; invoke(t197368, NM(487), SITE(124666), t197369, uint32_t(2)); }); });
(void)({ const Value t197370 = P15_83597; ({ const Value t197371[] = {listed({listed({Value((x_83601 + (0.8 * d_83604))), Value(0.45)}), listed({Value((x_83601 + (1.35 * d_83604))), Value(1.2)}), listed({Value((x_83601 + (1.1 * d_83604))), Value(0.5)}), listed({Value((x_83601 + (1.5 * d_83604))), Value(0.3)})}), rose_83599, Value(false)}; invoke(t197370, NM(487), SITE(124667), t197371, uint32_t(3)); }); });
}
} else {
(void)({ const Value t197372 = P15_83597; ({ const Value t197373[] = {listed({listed({Value((x_83601 + (0.5 * d_83604))), Value(0.0)}), listed({Value((x_83601 + (0.55 * d_83604))), Value(0.5)}), listed({Value((x_83601 + (0.7 * d_83604))), Value(0.62)}), listed({Value((x_83601 + (1.0 * d_83604))), Value(0.52)}), listed({Value((x_83601 + (1.6 * d_83604))), Value(0.42)}), listed({Value((x_83601 + (1.75 * d_83604))), Value(0.2)}), listed({Value((x_83601 + (1.7 * d_83604))), Value(0.0)})}), skin4_83598}; invoke(t197372, NM(487), SITE(124668), t197373, uint32_t(2)); }); });
}
(void)({ const Value t197374 = P15_83597; ({ const Value t197375[] = {Value((x_83601 + (0.62 * d_83604))), Value(0.64), Value(0.09), skin4_83598, Value(true)}; invoke(t197374, NM(349), SITE(124669), t197375, uint32_t(5)); }); });
if ((std::sin((t_83602 * 2.3)) > 0.9)) {
{
(void)({ Value t197379 = get(K2_83593, NM(186), SITE(124671)); ({ const Value t197378 = ({ const Value t197376 = K2_83593; ({ const Value t197377[] = {G.WHITE12_3107, Value(0.5)}; invoke(t197376, NM(479), SITE(124670), t197377, uint32_t(2)); }); }); set(t197379, NM(27), t197378, SITE(124672)); t197378; }); });
{ double e_83606 = 0.0;
for (; (e_83606 < 5.0); (e_83606 = (e_83606 + 1.0))) {
{
(void)({ const Value t197381 = get(K2_83593, NM(186), SITE(124673)); invoke(t197381, NM(119), SITE(124674), nullptr, uint32_t(0)); });
(void)({ const Value t197382 = get(K2_83593, NM(186), SITE(124675)); ({ const Value t197383[] = {({ const Value t197384 = P15_83597; ({ const Value t197385[] = {Value((x_83601 + ((1.7 + ({ double t197387 = (0.2 * e_83606); (t197387 * num(({ const Value t197386[] = {Value(j_83600), Value(e_83606)}; call(G.hash_268, undefined, t197386, uint32_t(2)); }))); })) * d_83604)))}; invoke(t197384, NM(481), SITE(124676), t197385, uint32_t(1)); }); }), ({ const Value t197388 = P15_83597; ({ const Value t197389[] = {Value((0.5 + (0.3 * e_83606)))}; invoke(t197388, NM(485), SITE(124677), t197389, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83595, NM(302), SITE(124678))))), Value(0.0), Value(G.TAU39_3106)}; invoke(t197382, NM(275), SITE(124679), t197383, uint32_t(5)); }); });
(void)({ const Value t197390 = get(K2_83593, NM(186), SITE(124680)); invoke(t197390, NM(204), SITE(124681), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t197391 = K2_83593; ({ const Value t197392[] = {TX(13032), Value((num(get(i_83594, NM(103), SITE(124682))) - 14.6)), get(i_83594, NM(522), SITE(124683)), made(SHAPE(1125), {Value(1.0), Value((num(y_83596) - (0.5 * num(get(T6_83595, NM(302), SITE(124684))))))})}; invoke(t197391, NM(1161), SITE(124685), t197392, uint32_t(4)); }); });
return undefined;
}
// q2 99670
Value f13799(double a2_83864, double h4_83865, double x_83858, double d_83860, double k_83862, double b_83859) { 
return listed({Value((x_83858 + ((a2_83864 * d_83860) * k_83862))), Value((b_83859 + (h4_83865 * k_83862)))});
}
// lit8 100109
Value f13813(Value q2_83922, Value K2_83907, Value T6_83910, Value L5_83918) { 
return ({ const Value t198466 = K2_83907; ({ const Value t198467[] = {({ const Value t198468 = K2_83907; ({ const Value t198469[] = {({ const Value t198470 = T6_83910; ({ const Value t198471[] = {q2_83922}; invoke(t198470, NM(887), SITE(125408), t198471, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83918, NM(65), SITE(125409)))))}; invoke(t198468, NM(480), SITE(125410), t198469, uint32_t(3)); }); })}; invoke(t198466, NM(479), SITE(125411), t198467, uint32_t(1)); }); });
}
// K_ 100296
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84030 = c[0]; Value a2_84031 = c[1]; 
return ({ const Value t198683 = get(S44_84030, NM(1204), SITE(125556)); ({ const Value t198684[] = {G.BLACK11_3158, a2_84031}; invoke(t198683, NM(479), SITE(125557), t198684, uint32_t(2)); }); });
}
// firewood 100449
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84085 = c[0]; 
const Value t198840 = S44_84085; needObject(t198840); Value P15_84086 = get(t198840, NM(887), SITE(125638)); Value mat5_84087 = get(t198840, NM(484), SITE(125639)); Value r4_84088 = get(t198840, NM(61), SITE(125640)); Value K2_84089 = get(t198840, NM(1204), SITE(125641));
{ double e_84090 = 0.0;
for (; (e_84090 < 4.0); (e_84090 = (e_84090 + 1.0))) {
{
double x_84091 = ((-2.0) + (e_84090 * 0.92)); double y_84092 = ((e_84090 == 3.0) ? 0.5 : 0.0); double w_84093 = 0.8;
(void)({ const Value t198842 = P15_84086; ({ const Value t198843[] = {listed({listed({Value((x_84091 - (w_84093 / 2.0))), Value(y_84092)}), listed({Value(((x_84091 - (w_84093 / 2.0)) - 0.04)), Value((y_84092 + 0.5))}), listed({Value(((x_84091 + (w_84093 / 2.0)) + 0.04)), Value((y_84092 + 0.52))}), listed({Value((x_84091 + (w_84093 / 2.0))), Value(y_84092)})}), ({ const Value t198844[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198845[] = {Value(e_84090)}; call(r4_84088, undefined, t198845, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_84087, undefined, t198844, uint32_t(1)); })}; invoke(t198842, NM(487), SITE(125642), t198843, uint32_t(2)); }); });
if (truthy(get(S44_84085, NM(34), SITE(125643)))) {
{
Value l_84094 = Value(array());
{ double k_84095 = 0.0;
for (; (k_84095 < 5.0); (k_84095 = (k_84095 + 1.0))) {
(void)({ const Value t198847 = l_84094; ({ const Value t198848[] = {listed({listed({Value((x_84091 - (w_84093 / 2.0))), Value(((y_84092 + 0.08) + (k_84095 * 0.09)))}), listed({Value((x_84091 + (w_84093 / 2.0))), Value(((y_84092 + 0.1) + (k_84095 * 0.085)))})})}; invoke(t198847, NM(2), SITE(125644), t198848, uint32_t(1)); }); });
} }
(void)({ const Value t198849 = P15_84086; ({ const Value t198850[] = {l_84094, ({ const Value t198851[] = {S44_84085, Value(0.28)}; call(G.K__3166, undefined, t198851, uint32_t(2)); }), Value(0.7)}; invoke(t198849, NM(210), SITE(125645), t198850, uint32_t(3)); }); });
(void)({ const Value t198852 = P15_84086; ({ const Value t198853[] = {listed({listed({listed({Value((x_84091 - 0.2)), Value(y_84092)}), listed({Value((x_84091 - 0.2)), Value((y_84092 + 0.5))})}), listed({listed({Value((x_84091 + 0.22)), Value(y_84092)}), listed({Value((x_84091 + 0.22)), Value((y_84092 + 0.5))})})}), ({ const Value t198854[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_84087, undefined, t198854, uint32_t(1)); }), Value(1.1)}; invoke(t198852, NM(210), SITE(125646), t198853, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198855 = S44_84085; ({ const Value t198856[] = {Value(function(w13866, "", 0, {P15_84086, mat5_84087}, 2))}; invoke(t198855, NM(233), SITE(125647), t198856, uint32_t(1)); }); });
(void)({ const Value t198857 = S44_84085; ({ const Value t198858[] = {Value(function(w13867, "", 0, {K2_84089, S44_84085}, 2))}; invoke(t198857, NM(233), SITE(125648), t198858, uint32_t(1)); }); });
return undefined;
}
// grill 100534
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84129 = c[0]; 
const Value t199000 = S44_84129; needObject(t199000); Value P15_84130 = get(t199000, NM(887), SITE(125746)); Value mat5_84131 = get(t199000, NM(484), SITE(125747)); Value K2_84132 = get(t199000, NM(1204), SITE(125748));
(void)({ const Value t199001[] = {S44_84129, Value(0.3), ({ const Value t199002 = S44_84129; ({ const Value t199003[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199002, NM(1137), SITE(125749), t199003, uint32_t(2)); }); })}; call(G.sunshade_7712, undefined, t199001, uint32_t(3)); });
(void)({ const Value t199004 = P15_84130; ({ const Value t199005[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t199006[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_84131, undefined, t199006, uint32_t(1)); })}; invoke(t199004, NM(488), SITE(125750), t199005, uint32_t(5)); }); });
(void)({ const Value t199007 = P15_84130; ({ const Value t199008[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_84129, NM(190), SITE(125751)), Value(1.3)}; invoke(t199007, NM(210), SITE(125752), t199008, uint32_t(3)); }); });
(void)({ const Value t199009 = S44_84129; ({ const Value t199010[] = {Value(function(w13879, "", 0, {P15_84130, K2_84132, S44_84129, mat5_84131}, 2))}; invoke(t199009, NM(233), SITE(125753), t199010, uint32_t(1)); }); });
(void)f3071(S44_84129, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_84129, NM(66), SITE(125754)), Value(0.03), 1)) {
(void)({ const Value t199011[] = {K2_84132, ({ const Value t199012 = P15_84130; ({ const Value t199013[] = {Value(0.0)}; invoke(t199012, NM(481), SITE(125755), t199013, uint32_t(1)); }); }), ({ const Value t199014 = P15_84130; ({ const Value t199015[] = {Value(0.9)}; invoke(t199014, NM(485), SITE(125756), t199015, uint32_t(1)); }); }), Value((3.6 * num(get(S44_84129, NM(302), SITE(125757))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_84129, NM(66), SITE(125758)))))}; call(G.glow2_2848, undefined, t199011, uint32_t(6)); });
}
(void)({ const Value t199016 = S44_84129; ({ const Value t199017[] = {Value((-1.5)), made(SHAPE(2071), {Value(0.2), TX(1079), Value(1.0), Value(1.0)})}; invoke(t199016, NM(579), SITE(125759), t199017, uint32_t(2)); }); });
(void)({ const Value t199018[] = {S44_84129, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3175, undefined, t199018, uint32_t(2)); });
(void)({ const Value t199019 = S44_84129; ({ const Value t199020[] = {Value(0.3), Value(1.9)}; invoke(t199019, NM(1672), SITE(125760), t199020, uint32_t(2)); }); });
return undefined;
}
// spices 100630
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84172 = c[0]; 
const Value t199142 = S44_84172; needObject(t199142); Value P15_84173 = get(t199142, NM(887), SITE(125822)); Value mat5_84174 = get(t199142, NM(484), SITE(125823));
(void)({ const Value t199143[] = {S44_84172, Value(0.0), Value(3.8), Value(2.1), ({ const Value t199144 = S44_84172; ({ const Value t199145[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199144, NM(1137), SITE(125824), t199145, uint32_t(2)); }); }), made(SHAPE(2073), {(truthy(double(i32(num(get(S44_84172, NM(532), SITE(125825)))) & i32(1.0))) ? G.WHITE13_3157 : ({ 0.0; undefined; }))})}; call(G.tarp_7711, undefined, t199143, uint32_t(6)); });
(void)({ const Value t199146[] = {S44_84172, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3165, undefined, t199146, uint32_t(4)); });
(void)({ const Value t199147 = S44_84172; ({ const Value t199148[] = {Value(function(w13892, "", 0, {S44_84172, P15_84173, mat5_84174}, 2))}; invoke(t199147, NM(233), SITE(125826), t199148, uint32_t(1)); }); });
(void)({ const Value t199149[] = {S44_84172, Value(0.4)}; call(G.seller_3174, undefined, t199149, uint32_t(2)); });
(void)({ const Value t199150[] = {S44_84172, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3175, undefined, t199150, uint32_t(2)); });
(void)({ const Value t199151 = S44_84172; ({ const Value t199152[] = {Value(0.2), Value(1.95)}; invoke(t199151, NM(1672), SITE(125827), t199152, uint32_t(2)); }); });
return undefined;
}
// function 100827
Value w13913(const Call& c) { (void)c;   const Value K2_84238 = c.fn->held_()[0]; const Value z_84241 = c.fn->held_()[1];  Value X_84245 = c[0]; 
return ({ const Value t199398 = get(K2_84238, NM(104), SITE(125975)); ({ const Value t199399[] = {X_84245, Value((num(z_84241) - 0.8))}; invoke(t199398, NM(81), SITE(125976), t199399, uint32_t(2)); }); });
}
// scoot 102713
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85219 = c[0]; Value X_85220 = c[1]; Value z_85221 = c[2]; Value k_85222 = c[3]; Value t201841 = c[4]; if (t201841.undef()) t201841 = Value(1.0); Value dir_85223 = t201841; 
return ({ const Value t201842 = K2_85219; ({ const Value t201843[] = {made(SHAPE(521), {TX(1617), X_85220, dir_85223, Value(0.0), Value(1.84), ({ Value t201844 = G.BIKES_3259; element(t201844, Jmod(num(k_85222), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_85221, (less(z_85221, Value(52.0), 0) ? get(get(K2_85219, NM(515), SITE(127403)), NM(42), SITE(127404)) : Value(function(w14060, "", 1, {K2_85219, z_85221}, 2)))}; invoke(t201842, NM(1604), SITE(127405), t201843, uint32_t(3)); }); });
}
// function 104870
Value w14192(const Call& c) { (void)c;   Box* a2_86244 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_86246 = num(c.fn->held_()[1]); const double up6_86247 = num(c.fn->held_()[2]);  Value __86251 = c[0]; Value e_86252 = c[1]; 
return listed({listed({({ Value t204824 = add(a2_86244->v, Value(0.3)); add(t204824, Value(((num(e_86252) * (w_86246 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204825 = add(a2_86244->v, Value(0.3)); add(t204825, Value(((num(e_86252) * (w_86246 - 0.6)) / 5.0))); }), Value(up6_86247)})});
}
// wonderhouse 106454
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87133 = c[0]; Value i_87134 = c[1]; Value T6_87135 = c[2]; 
Value P15_87136 = ({ const Value t207319[] = {K2_87133, i_87134, T6_87135}; call(G.PT2_3313, undefined, t207319, uint32_t(3)); }); Value w_87137 = ({ const Value t207320 = T6_87135; ({ const Value t207321[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t207320, NM(484), SITE(130791), t207321, uint32_t(1)); }); }); Value g_87138 = ({ const Value t207322 = T6_87135; ({ const Value t207323[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t207322, NM(484), SITE(130792), t207323, uint32_t(1)); }); }); const Value t207324 = T6_87135; needObject(t207324); Value r4_87139 = get(t207324, NM(61), SITE(130793));
(void)({ const Value t207325 = P15_87136; ({ const Value t207326[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t207327 = T6_87135; ({ const Value t207328[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t207327, NM(484), SITE(130794), t207328, uint32_t(1)); }); })}; invoke(t207325, NM(488), SITE(130795), t207326, uint32_t(5)); }); });
{ Box* f3_87141 = box(Value(0.0));
for (bool t207329 = false;; t207329 = true) { if (t207329) { f3_87141 = box(f3_87141->v); (f3_87141->v = Value((num(f3_87141->v) + 1.0)));
 } if (!less(f3_87141->v, Value(3.0), 0)) break;
{
(void)({ const Value t207330[] = {K2_87133, P15_87136, Value((-14.6)), Value(29.2), Value(((num(f3_87141->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_87139, Value((10.0 + (num(f3_87141->v) * 9.0))), ({ const Value t207331 = T6_87135; ({ const Value t207332[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t207331, NM(484), SITE(130796), t207332, uint32_t(1)); }); }), Value(equal(f3_87141->v, Value(0.0)))}; call(G.wins_3331, undefined, t207330, uint32_t(11)); });
(void)({ const Value t207333 = P15_87136; ({ const Value t207334[] = {Value((-17.4)), Value(((num(f3_87141->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_87137}; invoke(t207333, NM(488), SITE(130797), t207334, uint32_t(5)); }); });
if (truthy(f3_87141->v)) {
(void)({ const Value t207335 = P15_87136; ({ const Value t207336[] = {({ Arr* t207337 = array(2); t207337->push(listed({listed({Value((-17.2)), Value(((num(f3_87141->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_87141->v) * 5.0) + 1.0))})})); spread(t207337, ({ const Value t207338 = global(NM(122), SITE(130798)); ({ const Value t207339[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14312, "", 2, {Value(reinterpret_cast<uint64_t>(f3_87141), 0)}, 2))}; invoke(t207338, NM(123), SITE(130799), t207339, uint32_t(2)); }); })); Value{t207337}; }), w_87137, Value(0.8)}; invoke(t207335, NM(210), SITE(130800), t207336, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t207340 = P15_87136; ({ const Value t207341[] = {({ const Value t207342 = global(NM(122), SITE(130801)); ({ const Value t207343[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14313, "", 2, {}, 2))}; invoke(t207342, NM(123), SITE(130802), t207343, uint32_t(2)); }); }), w_87137, Value(Jmax(1.3, (0.3 * num(get(T6_87135, NM(302), SITE(130803))))))}; invoke(t207340, NM(210), SITE(130804), t207341, uint32_t(3)); }); });
(void)({ const Value t207344 = P15_87136; ({ const Value t207345[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t207346 = T6_87135; ({ const Value t207347[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t207346, NM(484), SITE(130805), t207347, uint32_t(1)); }); })}; invoke(t207344, NM(487), SITE(130806), t207345, uint32_t(2)); }); });
(void)({ const Value t207348 = P15_87136; ({ const Value t207349[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_87137}; invoke(t207348, NM(488), SITE(130807), t207349, uint32_t(5)); }); });
(void)({ const Value t207350 = P15_87136; ({ const Value t207351[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_87138}; invoke(t207350, NM(488), SITE(130808), t207351, uint32_t(5)); }); });
(void)({ const Value t207352 = P15_87136; ({ const Value t207353[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t207354 = T6_87135; ({ const Value t207355[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t207354, NM(484), SITE(130809), t207355, uint32_t(1)); }); })}; invoke(t207352, NM(349), SITE(130810), t207353, uint32_t(4)); }); });
double h4_87140 = Jmod(num(get(get(K2_87133, NM(268), SITE(130811)), NM(174), SITE(130812))), 12.0);
(void)({ const Value t207356 = P15_87136; ({ const Value t207357[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_87140 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_87140 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_87140, 1.0) * G.TAU43_3306)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_87140, 1.0) * G.TAU43_3306)) * 0.9)))})})}), get(T6_87135, NM(49), SITE(130813)), Value(1.0)}; invoke(t207356, NM(210), SITE(130814), t207357, uint32_t(3)); }); });
(void)({ const Value t207358 = P15_87136; ({ const Value t207359[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_87138}; invoke(t207358, NM(487), SITE(130815), t207359, uint32_t(2)); }); });
if (less(get(get(K2_87133, NM(207), SITE(130816)), NM(65), SITE(130817)), Value(0.01), 1)) {
(void)({ const Value t207360[] = {K2_87133, P15_87136, ({ const Value t207361 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t207362[] = {Value(function(w14314, "", 1, {}, 2))}; invoke(t207361, NM(16), SITE(130818), t207362, uint32_t(1)); }); }), G.WARM17_3308, Value(1.0), Value(3.4)}; call(G.lampRow_3256, undefined, t207360, uint32_t(6)); });
}
return undefined;
}
// function 106809
Value w14352(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87388 = c.fn->held_()[0]; const Value q2_87389 = c.fn->held_()[1]; const double dir_87391 = num(c.fn->held_()[2]); const Value u_87392 = c.fn->held_()[3]; const Value T6_87390 = c.fn->held_()[4]; const Value f3_87394 = c.fn->held_()[5];   
(void)({ Value t208076 = ({ Value t208075 = get(q2_87389, NM(103), SITE(131305)); add(t208075, Value((dir_87391 * num(add(u_87392, Value(2.2)))))); }); Value t208077 = get(q2_87389, NM(522), SITE(131306)); Value t208078 = get(q2_87389, NM(532), SITE(131307)); f3277(K2_87388, t208076, t208077, t208078, Value(dir_87391), Value((num(u_87392) * 4.0))); });
{ double j_87395 = 0.0;
for (; (j_87395 < 2.0); (j_87395 = (j_87395 + 1.0))) {
{
Value X_87396 = ({ Value t208080 = get(q2_87389, NM(103), SITE(131308)); add(t208080, Value((dir_87391 * (num(u_87392) - (j_87395 * 2.8))))); }); const Value t208082 = listOf(({ const Value t208081[] = {K2_87388, X_87396, get(q2_87389, NM(522), SITE(131309))}; call(G.foot4_3247, undefined, t208081, uint32_t(3)); })); Value x_87397 = element(t208082, 0.0); Value y_87398 = element(t208082, 1.0); Value m3_87399 = element(t208082, 2.0); Value P15_87400 = ({ const Value t208083[] = {K2_87388, x_87397, y_87398, m3_87399, get(T6_87390, NM(190), SITE(131310)), Value(dir_87391)}; call(G.pen5_3196, undefined, t208083, uint32_t(6)); });
(void)({ const Value t208084 = K2_87388; ({ const Value t208085[] = {TX(13054), X_87396, get(q2_87389, NM(522), SITE(131311)), made(SHAPE(2111), {Value(dir_87391), Value(({ double t208086 = (num(u_87392) * 1.8); (t208086 + j_87395); })), ({ Value t208087 = get(K2_87388, NM(507), SITE(131312)); add(t208087, Value(j_87395)); }), (truthy(j_87395) ? TX(13192) : TX(13191)), Value(1.14)})}; invoke(t208084, NM(1161), SITE(131313), t208085, uint32_t(4)); }); });
(void)({ const Value t208088 = P15_87400; ({ const Value t208089[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t208090[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_87394, undefined, t208090, uint32_t(1)); })}; invoke(t208088, NM(722), SITE(131314), t208089, uint32_t(2)); }); });
(void)({ const Value t208091 = P15_87400; ({ const Value t208092[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_87390, NM(190), SITE(131315)), Value(0.7)}; invoke(t208091, NM(210), SITE(131316), t208092, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 107178
Value w14391(const Call& c) { (void)c;     Value r4_87549 = c[0]; 
return (less(r4_87549, Value(0.2), 0) ? listed({TX(13092), Value(7.0), Value(14.0)}) : (less(r4_87549, Value(0.36), 0) ? listed({TX(1983), Value(7.0), Value(13.0)}) : (less(r4_87549, Value(0.58), 0) ? listed({TX(13209), Value(7.0), Value(13.0)}) : (less(r4_87549, Value(0.72), 0) ? listed({TX(1982), Value(8.0), Value(15.0)}) : (less(r4_87549, Value(0.9), 0) ? listed({TX(2569), Value(1.8), Value(3.6)}) : listed({TX(2570), Value(2.0), Value(4.0)}))))));
}
// function 108265
Value w14440(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87640 = c.fn->held_()[0]; const Value K2_87642 = c.fn->held_()[1]; const Value S44_87639 = c.fn->held_()[2]; const Value mat5_87641 = c.fn->held_()[3];   
(void)({ const Value t208486 = P15_87640; ({ const Value t208487[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t208488 = K2_87642; ({ const Value t208489[] = {({ const Value t208490 = K2_87642; ({ const Value t208491[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t208492 = (num(get(K2_87642, NM(507), SITE(131488))) * 5.0); add(Value(t208492), get(S44_87639, NM(532), SITE(131489))); }))))))}; invoke(t208490, NM(480), SITE(131490), t208491, uint32_t(3)); }); }), Value(0.9)}; invoke(t208488, NM(479), SITE(131491), t208489, uint32_t(2)); }); }), Value(false)}; invoke(t208486, NM(488), SITE(131492), t208487, uint32_t(6)); }); });
{ double e_87643 = 0.0;
for (; (e_87643 < 7.0); (e_87643 = (e_87643 + 1.0))) {
(void)({ const Value t208494 = P15_87640; ({ const Value t208495[] = {listed({listed({listed({Value(((-0.7) + (e_87643 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87643 * 0.22))), Value(1.5)})})}), ({ const Value t208496[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87641, undefined, t208496, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87639, NM(302), SITE(131493))))))}; invoke(t208494, NM(210), SITE(131494), t208495, uint32_t(3)); }); });
} }
(void)({ const Value t208497 = S44_87639; ({ const Value t208498[] = {Value(1.6), made(SHAPE(2072), {Value(0.1), TX(1079), Value((-1.0))})}; invoke(t208497, NM(579), SITE(131495), t208498, uint32_t(2)); }); });
(void)({ const Value t208499[] = {S44_87639, Value((-1.9)), Value(3.0), made(SHAPE(273), {Value(1.0)})}; call(G.sit_3379, undefined, t208499, uint32_t(4)); });
return undefined;
}
// function 108496
Value w14478(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87743 = c.fn->held_()[0]; const Value i_87749 = c.fn->held_()[1];  Value n3_87752 = c[0]; 
return (equal(n3_87752, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208793[] = {sd_87743, Value(2101.0), i_87749}; call(G.hash_268, undefined, t208793, uint32_t(3)); }))))) : (equal(n3_87752, Value(7.0)) ? Value(0.9) : ({ const Value t208794[] = {sd_87743, add(Value(2100.0), n3_87752), i_87749}; call(G.hash_268, undefined, t208794, uint32_t(3)); })));
}
// function 109699
Value w14583(const Call& c) { (void)c;     Value c2_88106 = c[0]; Value a2_88107 = c[1]; Value b_88108 = c[2]; Value y_88109 = c[3]; 
(void)({ const Value t209445 = c2_88106; ({ const Value t209446[] = {Value((num(a2_88107) - 0.3)), add(y_88109, Value(0.14))}; invoke(t209445, NM(326), SITE(131999), t209446, uint32_t(2)); }); });
(void)({ const Value t209447 = c2_88106; ({ const Value t209448[] = {Value((num(add(a2_88107, b_88108)) / 2.0)), add(y_88109, Value(0.3)), add(b_88108, Value(0.5)), add(y_88109, Value(0.22))}; invoke(t209447, NM(327), SITE(132000), t209448, uint32_t(4)); }); });
(void)({ const Value t209449 = c2_88106; ({ const Value t209450[] = {Value((num(add(a2_88107, b_88108)) / 2.0)), add(y_88109, Value(0.1)), Value((num(a2_88107) - 0.3)), add(y_88109, Value(0.14))}; invoke(t209449, NM(327), SITE(132001), t209450, uint32_t(4)); }); });
return Value(true);
}
// function 110418
Value w14619(const Call& c) { (void)c;     Value __88420 = c[0]; Value e_88421 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88421) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88421) * 4.0))), Value(1.7)})});
}
// iguana 111226
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88976 = c[0]; Value q2_88977 = c[1]; Value T6_88978 = c[2]; 
Value P15_88979 = ({ const Value t212180[] = {K2_88976, T6_88978}; call(G.small6_3444, undefined, t212180, uint32_t(2)); });
(void)({ const Value t212181 = P15_88979; ({ const Value t212182[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t212183 = T6_88978; ({ const Value t212184[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t212183, NM(204), SITE(133666), t212184, uint32_t(1)); }); })}; invoke(t212181, NM(488), SITE(133667), t212182, uint32_t(5)); }); });
(void)({ const Value t212185 = K2_88976; ({ const Value t212186[] = {TX(1054), get(q2_88977, NM(103), SITE(133668)), get(q2_88977, NM(522), SITE(133669)), made(SHAPE(2125), {({ const Value t212187 = P15_88979; ({ const Value t212188[] = {Value(0.5)}; invoke(t212187, NM(485), SITE(133670), t212188, uint32_t(1)); }); }), Value((less(({ const Value t212189 = T6_88978; ({ const Value t212190[] = {Value(1.0)}; invoke(t212189, NM(61), SITE(133671), t212190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t212191 = get(q2_88977, NM(532), SITE(133672)); truthy(t212191) ? t212191 : Value(1.0); }), (less(({ const Value t212192 = T6_88978; ({ const Value t212193[] = {Value(2.0)}; invoke(t212192, NM(61), SITE(133673), t212193, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13415) : TX(13416))})}; invoke(t212185, NM(1161), SITE(133674), t212186, uint32_t(4)); }); });
return undefined;
}
// mat5 111750
Value f14736(Value q2_89249, Value K2_89239, Value T6_89242) { 
return ({ const Value t213033 = K2_89239; ({ const Value t213034[] = {({ const Value t213035 = T6_89242; ({ const Value t213036[] = {q2_89249}; invoke(t213035, NM(887), SITE(134258), t213036, uint32_t(1)); }); })}; invoke(t213033, NM(479), SITE(134259), t213034, uint32_t(1)); }); });
}
Value w14736(const Call& c) { (void)c; const Value K2_89239 = c.fn->held_()[0]; const Value T6_89242 = c.fn->held_()[1]; return Value(f14736(c[0], K2_89239, T6_89242)); }
// function 113119
Value w14822(const Call& c) { (void)c;   const Value K2_89797 = c.fn->held_()[0]; const Value i_89798 = c.fn->held_()[1];  Value X_89810 = c[0]; 
return ({ const Value t214643 = get(K2_89797, NM(104), SITE(135107)); ({ const Value t214644[] = {X_89810, Value((num(get(i_89798, NM(522), SITE(135108))) - 2.0))}; invoke(t214643, NM(81), SITE(135109), t214644, uint32_t(2)); }); });
}
// D11 113236
double f14837(Value x_89923) { Globals& G = *now_; 
double a2_89924 = std::fabs(num(x_89923));
return ((a2_89924 < 183.0) ? 57.0 : ({ double t215013 = (57.0 * (1.0 - num(({ const Value t215011[] = {Value(a2_89924), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t215011, uint32_t(3)); })))); (t215013 + (6.0 * num(({ const Value t215012[] = {Value(a2_89924), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t215012, uint32_t(3)); })))); }));
}
// tippedhouse 113598
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90173 = c[0]; Value i_90174 = c[1]; Value T6_90175 = c[2]; 
Value P15_90176 = ({ const Value t215822[] = {K2_90173, T6_90175}; call(G.P04_3506, undefined, t215822, uint32_t(2)); }); const Value t215823 = T6_90175; needObject(t215823); Value mat5_90177 = get(t215823, NM(484), SITE(135727)); Value r4_90178 = get(t215823, NM(61), SITE(135728)); Value w_90179 = ({ const Value t215824[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_90177, undefined, t215824, uint32_t(1)); }); Value g_90180 = ({ const Value t215825[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_90177, undefined, t215825, uint32_t(1)); }); Value br_90181 = ({ const Value t215826[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_90177, undefined, t215826, uint32_t(1)); });
(void)({ const Value t215827 = P15_90176; ({ const Value t215828[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_90181}; invoke(t215827, NM(487), SITE(135729), t215828, uint32_t(2)); }); });

(void)({ const Value t215829 = P15_90176; ({ const Value t215830[] = {f14876(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_90179}; invoke(t215829, NM(487), SITE(135730), t215830, uint32_t(2)); }); });
(void)({ const Value t215831 = P15_90176; ({ const Value t215832[] = {f14876(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_90179}; invoke(t215831, NM(487), SITE(135731), t215832, uint32_t(2)); }); });
(void)({ const Value t215833 = P15_90176; ({ const Value t215834[] = {({ const Value t215835 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215836[] = {Value(function(w14878, "", 1, {}, 2))}; invoke(t215835, NM(16), SITE(135732), t215836, uint32_t(1)); }); }), w_90179, Value(Jmax(2.0, (0.9 * num(get(P15_90176, NM(302), SITE(135733))))))}; invoke(t215833, NM(210), SITE(135734), t215834, uint32_t(3)); }); });
(void)({ const Value t215837 = P15_90176; ({ const Value t215838[] = {({ const Value t215839 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215840[] = {Value(function(w14879, "", 1, {}, 2))}; invoke(t215839, NM(16), SITE(135735), t215840, uint32_t(1)); }); }), g_90180, Value(1.0)}; invoke(t215837, NM(210), SITE(135736), t215838, uint32_t(3)); }); });
{ double f3_90191 = 0.0;
for (; (f3_90191 < 3.0); (f3_90191 = (f3_90191 + 1.0))) {
for (Walk t215842(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215842.next();) { Value x_90192 = t215842.now();
(void)({ const Value t215843 = P15_90176; ({ const Value t215844[] = {f14876(listed({listed({Value((num(x_90192) - 0.9)), Value((1.6 + (f3_90191 * 4.0)))}), listed({add(x_90192, Value(0.9)), Value((1.6 + (f3_90191 * 4.0)))}), listed({add(x_90192, Value(0.9)), Value((4.0 + (f3_90191 * 4.0)))}), listed({Value((num(x_90192) - 0.9)), Value((4.0 + (f3_90191 * 4.0)))})})), ({ const Value t215845[] = {K2_90173, ({ const Value t215846[] = {get(i_90174, NM(516), SITE(135737)), Value(f3_90191), x_90192}; call(G.hash_268, undefined, t215846, uint32_t(3)); })}; call(G.pane7_3195, undefined, t215845, uint32_t(2)); })}; invoke(t215843, NM(487), SITE(135738), t215844, uint32_t(2)); }); });
}
} }
(void)({ const Value t215847 = P15_90176; ({ const Value t215848[] = {f14876(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_90180}; invoke(t215847, NM(487), SITE(135739), t215848, uint32_t(2)); }); });
(void)({ const Value t215849 = P15_90176; ({ const Value t215850[] = {f14876(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215851[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_90177, undefined, t215851, uint32_t(1)); })}; invoke(t215849, NM(487), SITE(135740), t215850, uint32_t(2)); }); });
(void)({ const Value t215852 = P15_90176; ({ const Value t215853[] = {listed({f14876(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14876(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215854[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_90177, undefined, t215854, uint32_t(1)); }), Value(1.4)}; invoke(t215852, NM(210), SITE(135741), t215853, uint32_t(3)); }); });
(void)({ const Value t215855 = P15_90176; ({ const Value t215856[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215857[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90177, undefined, t215857, uint32_t(1)); })}; invoke(t215855, NM(488), SITE(135742), t215856, uint32_t(5)); }); });
(void)({ const Value t215858 = P15_90176; ({ const Value t215859[] = {({ Value t215860 = listed({TX(13477), TX(13478)}); element(t215860, double(i32(num(get(i_90174, NM(516), SITE(135743)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215861[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90177, undefined, t215861, uint32_t(1)); })}; invoke(t215858, NM(39), SITE(135744), t215859, uint32_t(5)); }); });
(void)({ const Value t215862[] = {K2_90173, P15_90176, ({ Value t215863 = listed({TX(13477), TX(13478)}); element(t215863, double(i32(num(get(i_90174, NM(516), SITE(135745)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3191, NM(1116), SITE(135746)), Value((less(get(get(K2_90173, NM(207), SITE(135747)), NM(65), SITE(135748)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3199, undefined, t215862, uint32_t(8)); });
if (less(get(get(K2_90173, NM(207), SITE(135749)), NM(65), SITE(135750)), Value(0.01), 1)) {
(void)({ const Value t215864[] = {K2_90173, ({ const Value t215865 = P15_90176; ({ const Value t215866[] = {Value(0.0)}; invoke(t215865, NM(481), SITE(135751), t215866, uint32_t(1)); }); }), ({ const Value t215867 = P15_90176; ({ const Value t215868[] = {Value(9.0)}; invoke(t215867, NM(485), SITE(135752), t215868, uint32_t(1)); }); }), Value((22.0 * num(get(P15_90176, NM(302), SITE(135753))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_90173, NM(207), SITE(135754)), NM(65), SITE(135755)))))}; call(G.glow3_3197, undefined, t215864, uint32_t(6)); });
}
{ double e_90193 = 0.0;
for (; (e_90193 < 4.0); (e_90193 = (e_90193 + 1.0))) {
(void)({ const Value t215870 = K2_90173; ({ const Value t215871[] = {Value(({ double t215872 = (num(get(i_90174, NM(103), SITE(135756))) - 20.0); (t215872 + (e_90193 * 2.2)); })), Value((num(get(i_90174, NM(522), SITE(135757))) - 2.0)), ({ Obj* t215873 = object(5); copyInto(t215873, ({ const Value t215874 = K2_90173; ({ const Value t215875[] = {({ Value t215876 = get(i_90174, NM(516), SITE(135758)); add(t215876, Value(e_90193)); })}; invoke(t215874, NM(578), SITE(135759), t215875, uint32_t(1)); }); })); t215873->put(NM(152), Value((truthy(double(i32(e_90193) & i32(1.0))) ? 0.7 : 1.0))); t215873->put(NM(361), ((e_90193 == 2.0) ? TX(1416) : TX(509))); t215873->put(NM(370), Value(1.0)); t215873->put(NM(84), ((e_90193 == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t215873}; })}; invoke(t215870, NM(579), SITE(135760), t215871, uint32_t(3)); }); });
} }
for (Walk t215877(listed({Value(22.0), Value(28.0)})); t215877.next();) { Value x_90194 = t215877.now();
(void)({ double t215880 = (9.0 + (3.0 * num(({ const Value t215878[] = {x_90194}; call(r4_90178, undefined, t215878, uint32_t(1)); })))); double t215881 = double(i32(num(add(get(i_90174, NM(516), SITE(135761)), x_90194))) & i32(1023.0)); f3305(K2_90173, P15_90176, x_90194, Value(t215880), Value(t215881), ({ const Value t215879[] = {G.LEAF2_3502}; call(mat5_90177, undefined, t215879, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 114341
Value w14954(const Call& c) { (void)c;     Value x_90618 = c[0]; 
return listed({listed({x_90618, Value(31.6)}), listed({x_90618, Value(32.5)})});
}
// catch 116709
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91518 = c[0]; 
if ((!truthy(get(E2_91518, NM(502), SITE(137346))) || less(get(E2_91518, NM(1141), SITE(137347)), Value(0.3), 0))) {
return undefined;
}
double T6_91519 = 2.6; Value b_91520 = ({ const Value t218770[] = {({ Value t218773 = get(E2_91518, NM(174), SITE(137348)); add(t218773, Value((num(({ const Value t218771 = E2_91518; ({ const Value t218772[] = {Value(5.0)}; invoke(t218771, NM(61), SITE(137349), t218772, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91519)}; call(G.flight2_3688, undefined, t218770, uint32_t(2)); }); double left_91521 = double(i32(num(get(b_91520, NM(126), SITE(137350)))) & i32(1.0)); Value u_91522 = (truthy(left_91521) ? Value((1.0 - num(get(b_91520, NM(125), SITE(137351))))) : get(b_91520, NM(125), SITE(137352)));
(void)({ const Value t218774[] = {E2_91518, Value(1.0), Value((-2.6)), made(SHAPE(124), {(truthy(left_91521) ? TX(286) : TX(1393)), Value(1.0)})}; call(G.kid2_3692, undefined, t218774, uint32_t(4)); });
(void)({ const Value t218775[] = {E2_91518, Value(2.0), Value(2.6), made(SHAPE(124), {(truthy(left_91521) ? TX(1393) : TX(286)), Value((-1.0))})}; call(G.kid2_3692, undefined, t218775, uint32_t(4)); });
(void)({ const Value t218776[] = {E2_91518, ({ const Value t218777[] = {Value((-2.3)), Value(2.3), u_91522}; call(G.mix3_265, undefined, t218777, uint32_t(3)); }), add(Value(1.2), get(b_91520, NM(140), SITE(137353))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3691, undefined, t218776, uint32_t(5)); });
return undefined;
}
// bikes 116773
Value w15190(const Call& c) { (void)c;     Value E2_91548 = c[0]; 
{ double k_91549 = 0.0;
for (; (k_91549 < 6.0); (k_91549 = (k_91549 + 1.0))) {
{
if (less(({ const Value t218867 = E2_91548; ({ const Value t218868[] = {Value((5.0 + k_91549))}; invoke(t218867, NM(61), SITE(137432), t218868, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91550 = ((-2.4) + (k_91549 * 0.9)); Value q2_91551 = ({ const Value t218869 = E2_91548; ({ const Value t218870[] = {({ Value t218872 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218872, double(i32(num(({ double t218871 = k_91549; add(Value(t218871), get(E2_91548, NM(532), SITE(137433))); }))) & i32(3.0))); })}; invoke(t218869, NM(178), SITE(137434), t218870, uint32_t(1)); }); }); Value P15_91552 = get(E2_91548, NM(887), SITE(137435));
for (Walk t218873(listed({Value((-0.34)), Value(0.34)})); t218873.next();) { Value e_91553 = t218873.now();
(void)({ const Value t218874 = P15_91552; ({ const Value t218875[] = {add(Value(x_91550), e_91553), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218874, NM(349), SITE(137436), t218875, uint32_t(5)); }); });
}
(void)({ const Value t218876 = P15_91552; ({ const Value t218877[] = {listed({listed({listed({Value((x_91550 - 0.34)), Value(0.33)}), listed({Value((x_91550 - 0.12)), Value(0.8)}), listed({Value((x_91550 + 0.24)), Value(0.82)}), listed({Value(x_91550), Value(0.33)}), listed({Value((x_91550 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91550 + 0.34)), Value(0.33)}), listed({Value((x_91550 + 0.22)), Value(0.98)}), listed({Value((x_91550 + 0.36)), Value(1.0)})})}), q2_91551, Value(Jmax(1.0, (0.05 * num(get(E2_91548, NM(302), SITE(137437))))))}; invoke(t218876, NM(210), SITE(137438), t218877, uint32_t(3)); }); });
}
} }
return undefined;
}
// shed 116880
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91603 = c[0]; 
(void)({ const Value t218995 = E2_91603; ({ const Value t218996[] = {TX(4762), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91603, NM(532), SITE(137526)))), 3.0))}; invoke(t218995, NM(691), SITE(137527), t218996, uint32_t(6)); }); });
if (less(get(E2_91603, NM(1141), SITE(137528)), Value(0.3), 1)) {
{
(void)({ const Value t218997 = get(E2_91603, NM(887), SITE(137529)); ({ const Value t218998[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218999 = E2_91603; ({ const Value t219000[] = {G.POST2_3686}; invoke(t218999, NM(178), SITE(137530), t219000, uint32_t(1)); }); }), Value(true)}; invoke(t218997, NM(488), SITE(137531), t218998, uint32_t(6)); }); });
(void)({ const Value t219001 = E2_91603; ({ const Value t219002[] = {Value(1.0), Value(2.7), made(SHAPE(2169), {TX(1323), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t219001, NM(425), SITE(137532), t219002, uint32_t(3)); }); });
}
}
return undefined;
}
// s2 118727
double f15277(Value X_91815, Value sum5_91810) { 
return (num(sum5_91810) - num(X_91815));
}
Value w15277(const Call& c) { (void)c; const Value sum5_91810 = c.fn->held_()[0]; return Value(f15277(c[0], sum5_91810)); }
// x 120090
double f15362(double q2_92179, double d_92170) { 
return (q2_92179 * d_92170);
}
// leaves2 120374
Value w15379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92277 = c[0]; Value P15_92278 = c[1]; Value x02_92279 = c[2]; Value x12_92280 = c[3]; Value y_92281 = c[4]; Value h4_92282 = c[5]; Value sd_92283 = c[6]; Value mat5_92284 = c[7]; Value t220591 = c[8]; if (t220591.undef()) t220591 = Value(0.0); Value n3_92285 = t220591; 
const Value t220592 = K2_92277; needObject(t220592); Value c2_92286 = get(t220592, NM(186), SITE(138511));
(void)({ Value t220593 = n3_92285; if (!truthy(t220593)) { t220593 = Value(Jround((((num(x12_92280) - num(x02_92279)) / num(h4_92282)) * 1.7))); n3_92285 = t220593; } t220593; });
{ double e_92287 = 0.0;
for (; (e_92287 < 3.0); (e_92287 = (e_92287 + 1.0))) {
{
(void)({ const Value t220595 = c2_92286; invoke(t220595, NM(119), SITE(138512), nullptr, uint32_t(0)); });
{ double i_92288 = e_92287;
for (; ({ double t220597 = i_92288; less(Value(t220597), n3_92285, 0); }); (void)(i_92288 = (i_92288 + 3.0))) {
{
Value X_92289 = ({ const Value t220598[] = {x02_92279, x12_92280, Value(({ double t220601 = ({ double t220600 = i_92288; (t220600 + (0.5 * num(({ const Value t220599[] = {sd_92283, Value(i_92288)}; call(G.hash_268, undefined, t220599, uint32_t(2)); })))); }); (t220601 / num(n3_92285)); }))}; call(G.mix3_265, undefined, t220598, uint32_t(3)); }); double r4_92290 = (num(h4_92282) * (0.4 + (0.35 * num(({ const Value t220602[] = {sd_92283, Value(i_92288), Value(1.0)}; call(G.hash_268, undefined, t220602, uint32_t(3)); }))))); Value Y_92291 = ({ Value t220605 = add(y_92281, Value((r4_92290 * 0.55))); add(t220605, Value(({ double t220604 = (num(h4_92282) * 0.5); (t220604 * num(({ const Value t220603[] = {sd_92283, Value(i_92288), Value(2.0)}; call(G.hash_268, undefined, t220603, uint32_t(3)); }))); }))); });
(void)({ const Value t220606 = c2_92286; ({ const Value t220607[] = {({ Value t220610 = ({ const Value t220608 = P15_92278; ({ const Value t220609[] = {X_92289}; invoke(t220608, NM(481), SITE(138513), t220609, uint32_t(1)); }); }); add(t220610, Value((r4_92290 * num(get(P15_92278, NM(302), SITE(138514)))))); }), ({ const Value t220611 = P15_92278; ({ const Value t220612[] = {Y_92291}; invoke(t220611, NM(485), SITE(138515), t220612, uint32_t(1)); }); })}; invoke(t220606, NM(326), SITE(138516), t220607, uint32_t(2)); }); });
(void)({ const Value t220613 = c2_92286; ({ const Value t220614[] = {({ const Value t220615 = P15_92278; ({ const Value t220616[] = {X_92289}; invoke(t220615, NM(481), SITE(138517), t220616, uint32_t(1)); }); }), ({ const Value t220617 = P15_92278; ({ const Value t220618[] = {Y_92291}; invoke(t220617, NM(485), SITE(138518), t220618, uint32_t(1)); }); }), Value((r4_92290 * num(get(P15_92278, NM(302), SITE(138519))))), Value(0.0), Value(G.TAU52_3815)}; invoke(t220613, NM(275), SITE(138520), t220614, uint32_t(5)); }); });
}
} }
(void)({ const Value t220621 = ({ const Value t220619[] = {({ Value t220620 = G.LEAF4_3823; element(t220620, e_92287); })}; call(mat5_92284, undefined, t220619, uint32_t(1)); }); set(c2_92286, NM(27), t220621, SITE(138521)); t220621; });
(void)({ const Value t220622 = c2_92286; invoke(t220622, NM(204), SITE(138522), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// small8 120840
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92506 = c[0]; Value T6_92507 = c[1]; 
(void)({ const double t221289 = 0.9; set(get(K2_92506, NM(186), SITE(138886)), NM(290), Value(t221289), SITE(138887)); t221289; });
return ({ const Value t221290[] = {K2_92506, get(T6_92507, NM(7), SITE(138888)), get(T6_92507, NM(8), SITE(138889)), get(T6_92507, NM(302), SITE(138890)), get(T6_92507, NM(190), SITE(138891))}; call(G.pen5_3196, undefined, t221290, uint32_t(5)); });
}
// who 120871
Value w15420(const Call& c) { (void)c;     Value K2_92519 = c[0]; Value X_92520 = c[1]; Value z_92521 = c[2]; Value o_92522 = c[3]; 
(void)({ const Value t221307 = o_92522; Value t221306 = get(t221307, NM(80), SITE(138907)); if (t221306.none()) { t221306 = Value(Jround(num(X_92520))); set(t221307, NM(80), t221306, SITE(138908)); } t221306; });
double m3_92523 = ({ Value t221308 = get(K2_92519, NM(116), SITE(138909)); (num(t221308) / num(add(z_92521, get(K2_92519, NM(517), SITE(138910))))); }); Value x_92524 = ({ const Value t221309 = K2_92519; ({ const Value t221310[] = {X_92520, z_92521}; invoke(t221309, NM(523), SITE(138911), t221310, uint32_t(2)); }); });
if ((less(x_92524, Value((num(get(get(K2_92519, NM(488), SITE(138912)), NM(7), SITE(138913))) - 30.0)), 0) || less(x_92524, add(get(K2_92519, NM(526), SITE(138914)), Value(30.0)), 1))) {
return undefined;
}
Value y_92525 = add(({ const Value t221311 = K2_92519; ({ const Value t221312[] = {(less(z_92521, Value(52.0), 0) ? ({ const Value t221313 = get(K2_92519, NM(515), SITE(138915)); ({ const Value t221314[] = {X_92520}; invoke(t221313, NM(42), SITE(138916), t221314, uint32_t(1)); }); }) : ({ const Value t221315 = get(K2_92519, NM(104), SITE(138917)); ({ const Value t221316[] = {X_92520, z_92521}; invoke(t221315, NM(81), SITE(138918), t221316, uint32_t(2)); }); })), z_92521}; invoke(t221311, NM(524), SITE(138919), t221312, uint32_t(2)); }); }), Value(1.0)); const Value t221317 = K2_92519; needObject(t221317); Value c2_92526 = get(t221317, NM(186), SITE(138920)); Value L5_92527 = get(t221317, NM(207), SITE(138921));
if (less(get(L5_92527, NM(501), SITE(138922)), Value(0.05), 1)) {
(void)({ Value t221319 = add(x_92524, Value(((num(({ const Value t221318 = get(o_92522, NM(145), SITE(138923)); truthy(t221318) ? t221318 : Value(0.0); })) * m3_92523) * 0.3))); Value t221320 = Value(function(w15421, "", 1, {K2_92519}, 2)); f853(c2_92526, t221319, y_92525, (0.42 * m3_92523), Value(Jmax(1.0, (0.06 * m3_92523))), t221320, (0.4 * num(get(L5_92527, NM(501), SITE(138924))))); });
}
(void)f3713(K2_92519, x_92524, y_92525, m3_92523, o_92522);
return undefined;
}
// massdriver 121273
Value w15438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92602 = c[0]; Value i_92603 = c[1]; Value T6_92604 = c[2]; 
Value P15_92605 = ({ const Value t221526[] = {K2_92602, i_92603, T6_92604}; call(G.begin2_3860, undefined, t221526, uint32_t(3)); }); Value mat5_92606 = ({ const Value t221527[] = {K2_92602, T6_92604}; call(G.matOf_3877, undefined, t221527, uint32_t(2)); }); const Value t221528 = K2_92602; needObject(t221528); Value L5_92607 = get(t221528, NM(207), SITE(139046)); Value c2_92608 = get(t221528, NM(186), SITE(139047)); double W9_92609 = 360.0; Value l_92611 = ({ const Value t221529 = global(NM(122), SITE(139048)); ({ const Value t221530[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15440, "", 2, {Value(W9_92609)}, 2))}; invoke(t221529, NM(123), SITE(139049), t221530, uint32_t(2)); }); });
(void)({ const Value t221531 = P15_92605; ({ const Value t221532[] = {({ const Value t221535 = ({ const Value t221533 = l_92611; ({ const Value t221534[] = {Value(function(w15441, "", 2, {}, 2))}; invoke(t221533, NM(70), SITE(139050), t221534, uint32_t(1)); }); }); ({ const Value t221536[] = {Value(function(w15442, "", 1, {}, 2))}; invoke(t221535, NM(206), SITE(139051), t221536, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t221531, NM(210), SITE(139052), t221532, uint32_t(3)); }); });
(void)({ const Value t221537 = P15_92605; ({ const Value t221538[] = {listed({l_92611}), ({ const Value t221539 = T6_92604; ({ const Value t221540[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t221539, NM(484), SITE(139053), t221540, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92605, NM(302), SITE(139054))))))}; invoke(t221537, NM(210), SITE(139055), t221538, uint32_t(3)); }); });
(void)({ const Value t221541 = P15_92605; ({ const Value t221542[] = {listed({l_92611}), null, Value(0.8)}; invoke(t221541, NM(210), SITE(139056), t221542, uint32_t(3)); }); });
for (Walk t221543(l_92611); t221543.next();) { const Value t221544 = listOf(t221543.now()); Value x_92621 = element(t221544, 0.0); Value y_92622 = element(t221544, 1.0);
{
(void)({ const Value t221545 = P15_92605; ({ const Value t221546[] = {Value((num(x_92621) - 1.4)), Value((num(y_92622) - 4.6)), Value(2.8), Value(9.2), ({ const Value t221547[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92606, undefined, t221547, uint32_t(1)); })}; invoke(t221545, NM(488), SITE(139057), t221546, uint32_t(5)); }); });
}
}
double u_92612 = (truthy(get(K2_92602, NM(757), SITE(139060))) ? 9.0 : (Jmod(num(({ Value t221548 = get(K2_92602, NM(507), SITE(139058)); add(t221548, Value(Jmod(num(get(i_92603, NM(516), SITE(139059))), 17.0))); })), 17.0) / 2.4));
if ((u_92612 < 1.0)) {
{
double x_92623 = ((-W9_92609) + (((2.0 * W9_92609) * u_92612) * u_92612)); double y_92624 = f15439(x_92623, W9_92609);
(void)({ const Value t221551 = ({ const Value t221549 = K2_92602; ({ const Value t221550[] = {G.CYAN2_3852, Value(0.95)}; invoke(t221549, NM(479), SITE(139061), t221550, uint32_t(2)); }); }); set(c2_92608, NM(27), t221551, SITE(139062)); t221551; });
(void)({ const Value t221552 = c2_92608; ({ const Value t221553[] = {Value((num(({ const Value t221554 = P15_92605; ({ const Value t221555[] = {Value(x_92623)}; invoke(t221554, NM(481), SITE(139063), t221555, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t221556 = P15_92605; ({ const Value t221557[] = {Value(y_92624)}; invoke(t221556, NM(485), SITE(139064), t221557, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t221552, NM(46), SITE(139065), t221553, uint32_t(4)); }); });
(void)({ const Value t221558[] = {K2_92602, ({ const Value t221559 = P15_92605; ({ const Value t221560[] = {Value(x_92623)}; invoke(t221559, NM(481), SITE(139066), t221560, uint32_t(1)); }); }), ({ const Value t221561 = P15_92605; ({ const Value t221562[] = {Value(y_92624)}; invoke(t221561, NM(485), SITE(139067), t221562, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3852, Value(0.7)}; call(G.glow3_3197, undefined, t221558, uint32_t(6)); });
}
} else {
if ((u_92612 < 1.9)) {
{
double q2_92625 = (u_92612 - 1.0); double x_92626 = (W9_92609 + (q2_92625 * 900.0)); double y_92627 = (f15439(W9_92609, W9_92609) + (q2_92625 * 420.0));
(void)({ const Value t221565 = ({ const Value t221563 = K2_92602; ({ const Value t221564[] = {G.WHITE24_3850, Value((1.0 - q2_92625))}; invoke(t221563, NM(479), SITE(139068), t221564, uint32_t(2)); }); }); set(c2_92608, NM(27), t221565, SITE(139069)); t221565; });
(void)({ const Value t221566 = c2_92608; ({ const Value t221567[] = {Value((num(({ const Value t221568 = P15_92605; ({ const Value t221569[] = {Value(x_92626)}; invoke(t221568, NM(481), SITE(139070), t221569, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221570 = P15_92605; ({ const Value t221571[] = {Value(y_92627)}; invoke(t221570, NM(485), SITE(139071), t221571, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221566, NM(46), SITE(139072), t221567, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221572 = P15_92605; ({ const Value t221573[] = {Value(((-W9_92609) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t221574[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92606, undefined, t221574, uint32_t(1)); })}; invoke(t221572, NM(488), SITE(139073), t221573, uint32_t(5)); }); });
(void)({ L5_92607; undefined; });
return undefined;
}
// probe 121687
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92905 = c[0]; Value q2_92906 = c[1]; Value T6_92907 = c[2]; 
Value P15_92908 = ({ const Value t222342[] = {K2_92905, T6_92907}; call(G.small8_3861, undefined, t222342, uint32_t(2)); }); Value f3_92909 = get(T6_92907, NM(204), SITE(139571));
(void)({ const Value t222343 = T6_92907; ({ const Value t222344[] = {get(T6_92907, NM(7), SITE(139572)), get(T6_92907, NM(8), SITE(139573)), Value(1.3)}; invoke(t222343, NM(239), SITE(139574), t222344, uint32_t(3)); }); });
(void)({ const Value t222345 = P15_92908; ({ const Value t222346[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t222345, NM(210), SITE(139575), t222346, uint32_t(3)); }); });
(void)({ const Value t222347 = P15_92908; ({ const Value t222348[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t222349[] = {G.GOLD5_3858}; call(f3_92909, undefined, t222349, uint32_t(1)); })}; invoke(t222347, NM(487), SITE(139576), t222348, uint32_t(2)); }); });
(void)f3743(K2_92905, P15_92908, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t222350[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92909, undefined, t222350, uint32_t(1)); }), undefined);
(void)({ const Value t222351 = P15_92908; ({ const Value t222352[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t222351, NM(210), SITE(139577), t222352, uint32_t(3)); }); });
(void)({ const Value t222353[] = {K2_92905, P15_92908, Value((-0.5)), Value(1.62), G.CYAN2_3852, Value(((Jmod(num(({ Value t222354 = get(K2_92905, NM(507), SITE(139578)); add(t222354, get(q2_92906, NM(532), SITE(139579))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3879, undefined, t222353, uint32_t(6)); });
return undefined;
}
// shine3 124115
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93676 = c[0]; Value X_93677 = c[1]; Value q2_93678 = c[2]; Value k_93679 = c[3]; 
return ({ const Value t223555[] = {K2_93676, null, Value(function(w15642, "", 1, {X_93677, q2_93678, k_93679}, 2))}; call(G.alive_2630, undefined, t223555, uint32_t(3)); });
}
// lovehotel 125449
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94054 = c[0]; Value i_94055 = c[1]; Value T6_94056 = c[2]; 
Value P15_94057 = ({ const Value t224462[] = {K2_94054, T6_94056}; call(G.at10_4034, undefined, t224462, uint32_t(2)); }); Value f3_94058 = ({ const Value t224463[] = {K2_94054}; call(G.near6_3193, undefined, t224463, uint32_t(1)); }); Value s2_94059 = get(i_94055, NM(516), SITE(140566)); Value q2_94060 = ({ Value t224465 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t224465, ({ const Value t224464[] = {s2_94059, Value(3.0)}; call(G.mod2_3980, undefined, t224464, uint32_t(2)); })); }); Value wall6_94061 = ({ const Value t224466[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_94058, undefined, t224466, uint32_t(1)); }); Value top3_94062 = ({ const Value t224467[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_94058, undefined, t224467, uint32_t(1)); });
(void)({ const Value t224468 = P15_94057; ({ const Value t224469[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_94061}; invoke(t224468, NM(488), SITE(140567), t224469, uint32_t(5)); }); });
(void)({ const Value t224470[] = {K2_94054, P15_94057, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_94059, made(SHAPE(619), {Value(0.34), Value(0.5)})}; call(G.panes4_3933, undefined, t224470, uint32_t(10)); });
for (Walk t224471(listed({Value((-13.0)), Value(13.0)})); t224471.next();) { Value x_94063 = t224471.now();
{
(void)({ const Value t224472 = P15_94057; ({ const Value t224473[] = {Value((num(x_94063) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_94061}; invoke(t224472, NM(488), SITE(140568), t224473, uint32_t(5)); }); });
(void)({ const Value t224474 = P15_94057; ({ const Value t224475[] = {listed({listed({Value((num(x_94063) - 3.0)), Value(17.0)}), listed({x_94063, Value(24.0)}), listed({add(x_94063, Value(3.0)), Value(17.0)})}), top3_94062}; invoke(t224474, NM(487), SITE(140569), t224475, uint32_t(2)); }); });
}
}
(void)({ const Value t224476 = P15_94057; ({ const Value t224477[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_94061}; invoke(t224476, NM(488), SITE(140570), t224477, uint32_t(5)); }); });
(void)({ const Value t224478 = P15_94057; ({ const Value t224479[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_94062}; invoke(t224478, NM(487), SITE(140571), t224479, uint32_t(2)); }); });
{ double e_94064 = 0.0;
for (; (e_94064 < 8.0); (e_94064 = (e_94064 + 1.0))) {
(void)({ const Value t224481 = P15_94057; ({ const Value t224482[] = {Value(((-12.0) + (e_94064 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_94061, Value(false)}; invoke(t224481, NM(488), SITE(140572), t224482, uint32_t(6)); }); });
} }
(void)({ const Value t224483[] = {K2_94054, P15_94057, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13697), q2_94060, Value(object())}; call(G.plate5_3932, undefined, t224483, uint32_t(9)); });
(void)({ const Value t224484[] = {K2_94054, P15_94057, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_94060, Value(1.4)}; call(G.tube6_3198, undefined, t224484, uint32_t(5)); });
return undefined;
}
// zengarden 125914
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94394 = c[0]; Value i_94395 = c[1]; Value T6_94396 = c[2]; 
Value P15_94397 = ({ const Value t225555[] = {K2_94394, T6_94396}; call(G.at10_4034, undefined, t225555, uint32_t(2)); }); Value f3_94398 = ({ const Value t225556[] = {K2_94394}; call(G.near6_3193, undefined, t225556, uint32_t(1)); }); Value s2_94399 = get(i_94395, NM(516), SITE(141129));
(void)({ const Value t225557 = P15_94397; ({ const Value t225558[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225559[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94398, undefined, t225559, uint32_t(1)); })}; invoke(t225557, NM(488), SITE(141130), t225558, uint32_t(5)); }); });
(void)({ const Value t225560 = P15_94397; ({ const Value t225561[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225562[] = {element(G.TILE5_4022, 0.0)}; call(f3_94398, undefined, t225562, uint32_t(1)); })}; invoke(t225560, NM(487), SITE(141131), t225561, uint32_t(2)); }); });
(void)({ const Value t225563[] = {K2_94394, P15_94397, listed({listed({Value((-13.0)), Value(7.0), TX(2478)}), listed({Value((-4.0)), Value(8.0), TX(2440)}), listed({Value(9.0), Value(7.0), TX(1822)}), listed({Value(14.0), Value(9.0), TX(2440)})}), s2_94399}; call(G.trees_4039, undefined, t225563, uint32_t(4)); });
(void)({ const Value t225564 = P15_94397; ({ const Value t225565[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225566[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94398, undefined, t225566, uint32_t(1)); })}; invoke(t225564, NM(488), SITE(141132), t225565, uint32_t(5)); }); });
(void)({ const Value t225567 = P15_94397; ({ const Value t225568[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225569[] = {element(G.TILE5_4022, 0.0)}; call(f3_94398, undefined, t225569, uint32_t(1)); })}; invoke(t225567, NM(487), SITE(141133), t225568, uint32_t(2)); }); });
(void)({ const Value t225570 = P15_94397; ({ const Value t225571[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t225572[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94398, undefined, t225572, uint32_t(1)); })}; invoke(t225570, NM(487), SITE(141134), t225571, uint32_t(2)); }); });
Value l_94400 = Value(array());
{ double e_94401 = 1.0;
for (; (e_94401 < 8.0); (e_94401 = (e_94401 + 1.0))) {
(void)({ const Value t225574 = l_94400; ({ const Value t225575[] = {listed({listed({Value(((-15.0) - (e_94401 * 0.31))), Value((0.3 - (e_94401 * 0.19)))}), listed({Value((15.0 + (e_94401 * 0.31))), Value((0.3 - (e_94401 * 0.19)))})})}; invoke(t225574, NM(2), SITE(141135), t225575, uint32_t(1)); }); });
} }
(void)({ const Value t225576 = P15_94397; ({ const Value t225577[] = {l_94400, ({ const Value t225578[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94398, undefined, t225578, uint32_t(1)); }), Value(0.8)}; invoke(t225576, NM(210), SITE(141136), t225577, uint32_t(3)); }); });
for (Walk t225579(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t225579.next();) { const Value t225580 = listOf(t225579.now()); Value a2_94402 = element(t225580, 0.0); Value b_94403 = element(t225580, 1.0); Value r4_94404 = element(t225580, 2.0);
{
(void)({ const Value t225581 = P15_94397; ({ const Value t225582[] = {({ const Value t225583[] = {s2_94399, a2_94402, Value((num(b_94403) - 0.2)), Value((num(r4_94404) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3209, undefined, t225583, uint32_t(7)); }), ({ const Value t225584[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94398, undefined, t225584, uint32_t(1)); }), Value(false)}; invoke(t225581, NM(487), SITE(141137), t225582, uint32_t(3)); }); });
(void)({ const Value t225585 = P15_94397; ({ const Value t225586[] = {({ const Value t225587[] = {add(s2_94399, a2_94402), a2_94402, add(b_94403, Value((num(r4_94404) * 0.4))), r4_94404, Value((num(r4_94404) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3209, undefined, t225587, uint32_t(7)); }), ({ const Value t225588[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94398, undefined, t225588, uint32_t(1)); })}; invoke(t225585, NM(487), SITE(141138), t225586, uint32_t(2)); }); });
}
}
return undefined;
}
// postbox 126932
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95042 = c[0]; Value q2_95043 = c[1]; Value T6_95044 = c[2]; 
Value P15_95045 = ({ const Value t227330[] = {K2_95042, T6_95044}; call(G.at11_4073, undefined, t227330, uint32_t(2)); }); Value f3_95046 = ({ const Value t227331[] = {K2_95042}; call(G.near6_3193, undefined, t227331, uint32_t(1)); }); Value old3_95047 = ({ const bool t227338 = less(({ const Value t227332 = T6_95044; ({ const Value t227333[] = {Value(1.0)}; invoke(t227332, NM(61), SITE(142103), t227333, uint32_t(1)); }); }), Value(0.4), 0); t227338 ? Value(t227338) : ({ const Value t227334 = listed({TX(1782), TX(573), TX(2477)}); ({ const Value t227335[] = {get(get(({ const Value t227336 = get(K2_95042, NM(515), SITE(142104)); ({ const Value t227337[] = {get(q2_95043, NM(103), SITE(142105))}; invoke(t227336, NM(455), SITE(142106), t227337, uint32_t(1)); }); }), NM(329), SITE(142107)), NM(256), SITE(142108))}; invoke(t227334, NM(443), SITE(142109), t227335, uint32_t(1)); }); }); });
(void)({ const Value t227339 = T6_95044; ({ const Value t227340[] = {get(T6_95044, NM(7), SITE(142110)), get(T6_95044, NM(8), SITE(142111)), Value(0.4)}; invoke(t227339, NM(239), SITE(142112), t227340, uint32_t(3)); }); });
if (truthy(old3_95047)) {
{
(void)({ const Value t227341 = P15_95045; ({ const Value t227342[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t227343[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_95046, undefined, t227343, uint32_t(1)); })}; invoke(t227341, NM(488), SITE(142113), t227342, uint32_t(5)); }); });
(void)({ const Value t227344 = P15_95045; ({ const Value t227345[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t227346[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_95046, undefined, t227346, uint32_t(1)); })}; invoke(t227344, NM(488), SITE(142114), t227345, uint32_t(5)); }); });
(void)({ const Value t227347 = P15_95045; ({ const Value t227348[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t227349[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_95046, undefined, t227349, uint32_t(1)); })}; invoke(t227347, NM(722), SITE(142115), t227348, uint32_t(2)); }); });
(void)({ const Value t227350 = P15_95045; ({ const Value t227351[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t227352[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_95046, undefined, t227352, uint32_t(1)); }), Value(false)}; invoke(t227350, NM(488), SITE(142116), t227351, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t227353 = P15_95045; ({ const Value t227354[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t227355[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_95046, undefined, t227355, uint32_t(1)); })}; invoke(t227353, NM(488), SITE(142117), t227354, uint32_t(5)); }); });
(void)({ const Value t227356 = P15_95045; ({ const Value t227357[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t227358[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_95046, undefined, t227358, uint32_t(1)); })}; invoke(t227356, NM(488), SITE(142118), t227357, uint32_t(5)); }); });
(void)({ const Value t227359 = P15_95045; ({ const Value t227360[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t227361[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_95046, undefined, t227361, uint32_t(1)); }), Value(false)}; invoke(t227359, NM(488), SITE(142119), t227360, uint32_t(6)); }); });
}
}
(void)({ const Value t227362 = P15_95045; ({ const Value t227363[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t227364[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_95046, undefined, t227364, uint32_t(1)); }), Value(1.0)}; invoke(t227362, NM(210), SITE(142120), t227363, uint32_t(3)); }); });
return undefined;
}
// P29 127462
Value w15897(const Call& c) { (void)c;     Value t_95434 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95434 : ({ const Value t228442[] = {t_95434}; construct(global(NM(274), SITE(142729)), t228442, uint32_t(1)); }));
}
// h4 132626
Value f16250(Value v_97160) { Globals& G = *now_; 
return ({ const Value t231101 = element(G.HUE3_4379, v_97160); truthy(t231101) ? t231101 : get(G.HUE3_4379, NM(1835), SITE(144418)); });
}
// P15 133382
Value f16312(double t_97581, double q2_97582, Value y_97583, Value X_97568, Value d_97569) { 
return listed({add(X_97568, Value((std::cos(t_97581) * q2_97582))), y_97583, add(d_97569, Value((std::sin(t_97581) * q2_97582)))});
}
// reel 133478
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97638 = c[0]; Value d_97639 = c[1]; Value t232021 = c[2]; if (t232021.undef()) t232021 = Value(0.0); Value turn8_97640 = t232021; 
Value i0_97641 = lengthOf(get(self, NM(116), SITE(144859)), SITE(144860));
(void)({ const Value t232022 = self; ({ const Value t232023[] = {X_97638, d_97639}; invoke(t232022, NM(81), SITE(144861), t232023, uint32_t(2)); }); });
for (Walk t232024(listed({d_97639, add(d_97639, Value(0.62))})); t232024.next();) { Value e_97642 = t232024.now();
{
(void)({ const Value t232025 = self; ({ const Value t232026[] = {add(X_97638, Value(0.62)), Value(0.62), Value(0.62), e_97642, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t232025, NM(349), SITE(144862), t232026, uint32_t(5)); }); });
(void)({ const Value t232027 = self; ({ const Value t232028[] = {add(X_97638, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97642) - 0.02)), get(G.C2_4390, NM(65), SITE(144863))}; invoke(t232027, NM(349), SITE(144864), t232028, uint32_t(5)); }); });
}
}
(void)({ const Value t232029 = self; ({ const Value t232030[] = {add(X_97638, Value(0.27)), add(X_97638, Value(0.97)), add(d_97639, Value(0.05)), add(d_97639, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t232029, NM(488), SITE(144865), t232030, uint32_t(7)); }); });
(void)({ const Value t232031 = self; ({ const Value t232032[] = {add(X_97638, Value(0.02)), d_97639, add(d_97639, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t232031, NM(271), SITE(144866), t232032, uint32_t(6)); }); });
if (truthy(turn8_97640)) {
(void)({ const Value t232033 = self; ({ const Value t232034[] = {i0_97641, add(X_97638, Value(0.6)), add(d_97639, Value(0.3)), turn8_97640}; invoke(t232033, NM(610), SITE(144867), t232034, uint32_t(4)); }); });
}
return undefined;
}
// palm 133583
Value w16327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97705 = c[0]; Value d_97706 = c[1]; Value h4_97707 = c[2]; 
(void)({ const Value t232180 = self; ({ const Value t232181[] = {X_97705, d_97706}; invoke(t232180, NM(81), SITE(144936), t232181, uint32_t(2)); }); });
double lean6_97708 = (0.8 * (num(({ const Value t232182 = self; invoke(t232182, NM(61), SITE(144937), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97709 = add(X_97705, Value(((lean6_97708 * num(h4_97707)) * 0.3)));
{ double i_97710 = 0.0;
for (; (i_97710 < 4.0); (i_97710 = (i_97710 + 1.0))) {
{
double u_97711 = (i_97710 / 4.0); double v_97712 = ((i_97710 + 1.0) / 4.0); double w_97713 = (0.17 - (0.02 * i_97710));
(void)({ const Value t232184 = self; ({ const Value t232185[] = {listed({listed({Value((num(f16328(u_97711, X_97705, lean6_97708, h4_97707)) - w_97713)), Value((num(h4_97707) * u_97711)), d_97706}), listed({add(f16328(u_97711, X_97705, lean6_97708, h4_97707), Value(w_97713)), Value((num(h4_97707) * u_97711)), d_97706}), listed({add(f16328(v_97712, X_97705, lean6_97708, h4_97707), Value((w_97713 * 0.9))), Value((num(h4_97707) * v_97712)), d_97706}), listed({Value((num(f16328(v_97712, X_97705, lean6_97708, h4_97707)) - (w_97713 * 0.9))), Value((num(h4_97707) * v_97712)), d_97706})}), ({ const Value t232186[] = {get(G.C2_4390, NM(52), SITE(144938)), Value((truthy(double(i32(i_97710) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4389, undefined, t232186, uint32_t(2)); })}; invoke(t232184, NM(169), SITE(144939), t232185, uint32_t(2)); }); });
}
} }
{ double i_97716 = 0.0;
for (; (i_97716 < 9.0); (i_97716 = (i_97716 + 1.0))) {
{
double a2_97717 = ((((i_97716 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97718 = (2.1 + (0.5 * num(({ const Value t232188 = self; invoke(t232188, NM(61), SITE(144940), nullptr, uint32_t(0)); })))); double x_97719 = (std::cos(a2_97717) * L5_97718); double z_97720 = ((std::sin(a2_97717) * L5_97718) * 0.8); double up6_97721 = (0.35 + (0.3 * num(({ const Value t232189 = self; invoke(t232189, NM(61), SITE(144941), nullptr, uint32_t(0)); })))); double dn_97722 = (0.5 + (0.5 * num(({ const Value t232190 = self; invoke(t232190, NM(61), SITE(144942), nullptr, uint32_t(0)); })))); double w_97723 = 0.26; Value c2_97724 = ({ const Value t232191[] = {get(G.C2_4390, NM(1077), SITE(144943)), Value((0.8 + (0.35 * num(({ const Value t232192 = self; invoke(t232192, NM(61), SITE(144944), nullptr, uint32_t(0)); })))))}; call(G.dim10_4389, undefined, t232191, uint32_t(2)); });
(void)({ const Value t232193 = self; ({ const Value t232194[] = {listed({listed({T6_97709, h4_97707, d_97706}), listed({add(T6_97709, Value((x_97719 * 0.5))), Value((num(add(h4_97707, Value(up6_97721))) - w_97723)), add(d_97706, Value((z_97720 * 0.5)))}), listed({add(T6_97709, Value((x_97719 * 0.55))), add(add(h4_97707, Value(up6_97721)), Value((w_97723 * 0.7))), add(d_97706, Value((z_97720 * 0.55)))}), listed({T6_97709, add(h4_97707, Value(0.12)), d_97706})}), c2_97724, Value(3.0), Value(1.0)}; invoke(t232193, NM(169), SITE(144945), t232194, uint32_t(4)); }); });
(void)({ const Value t232195 = self; ({ const Value t232196[] = {listed({listed({add(T6_97709, Value((x_97719 * 0.5))), Value((num(add(h4_97707, Value(up6_97721))) - w_97723)), add(d_97706, Value((z_97720 * 0.5)))}), listed({add(T6_97709, Value(x_97719)), Value(((num(add(h4_97707, Value(up6_97721))) - dn_97722) - 0.3)), add(d_97706, Value(z_97720))}), listed({add(T6_97709, Value(x_97719)), Value(((num(add(h4_97707, Value(up6_97721))) - dn_97722) - 0.2)), add(d_97706, Value(z_97720))}), listed({add(T6_97709, Value((x_97719 * 0.55))), add(add(h4_97707, Value(up6_97721)), Value((w_97723 * 0.7))), add(d_97706, Value((z_97720 * 0.55)))})}), ({ const Value t232197[] = {c2_97724, Value(0.88)}; call(G.dim10_4389, undefined, t232197, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232195, NM(169), SITE(144946), t232196, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 133620
Value w16332(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97742 = c.fn->held_()[0];   
Value l_97743 = Value(array()); Value first4_97744 = (less(s2_97742, Value(0.0), 0) ? listed({TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841), TX(13842)}) : listed({TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13848), TX(13839), TX(13849), TX(13850), TX(13851), TX(13852), TX(13833)})); Value all6_97745 = listed({TX(2599), TX(3303), TX(13853), TX(12494), TX(2565), TX(13854), TX(13855), TX(13856), TX(1616), TX(13854)});
double X_97746 = (less(s2_97742, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97747 = TX(2);
{ double i_97748 = 0.0;
for (; (X_97746 < 1700.0); (i_97748 = (i_97748 + 1.0))) {
{
const Value t232239 = listOf(({ const Value t232238 = ({ Value t232235; t232235 = ({ const Value t232236 = element(first4_97744, i_97748); if (t232236.none()) goto L232234; ({ const Value t232237[] = {TX(1)}; invoke(t232236, NM(20), SITE(144965), t232237, uint32_t(1)); }); }); L232234: t232235; }); truthy(t232238) ? t232238 : Value(array()); })); Value k_97749 = element(t232239, 0.0); Value w_97750 = element(t232239, 1.0);
if (!truthy(k_97749)) {
{
double e_97751 = double(i32(({ Value t232241 = ({ const Value t232240[] = {Value(86.0), Value(i_97748), add(s2_97742, Value(2.0))}; call(G.hash_268, undefined, t232240, uint32_t(3)); }); (num(t232241) * num(lengthOf(all6_97745, SITE(144966)))); })) | i32(0.0));
if (({ Value t232242 = element(all6_97745, e_97751); equal(t232242, was_97747); })) {
(void)(e_97751 = ({ double t232243 = (e_97751 + 3.0); Jmod(t232243, num(lengthOf(all6_97745, SITE(144967)))); }));
}
(void)(k_97749 = element(all6_97745, e_97751));
(void)(w_97750 = Value((15.0 + (25.0 * num(({ const Value t232244[] = {Value(87.0), Value(i_97748), add(s2_97742, Value(2.0))}; call(G.hash_268, undefined, t232244, uint32_t(3)); }))))));
}
}
(void)({ const Value t232245 = l_97743; ({ const Value t232246[] = {listed({Value(X_97746), Value(({ double t232247 = X_97746; (t232247 + num(w_97750)); })), k_97749})}; invoke(t232245, NM(2), SITE(144968), t232246, uint32_t(1)); }); });
(void)(X_97746 = ({ double t232248 = X_97746; (t232248 + num(w_97750)); }));
(void)(was_97747 = k_97749);
}
} }
return l_97743;
}
// function 134392
Value w16400(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0];  Value a2_98146 = c[0]; 
return ({ const Value t233530 = K2_98091; ({ const Value t233531[] = {a2_98146, Value(5.0), Value(3.0), Value(2.0)}; invoke(t233530, NM(3427), SITE(145583), t233531, uint32_t(4)); }); });
}
// function 135690
Value w16448(const Call& c) { (void)c;     Value l_98373 = c[0]; 
return ({ const Value t234028 = ({ const Value t234026 = l_98373; ({ const Value t234027[] = {TX(2)}; invoke(t234026, NM(20), SITE(145894), t234027, uint32_t(1)); }); }); ({ const Value t234029[] = {Value(function(w16449, "", 1, {}, 2))}; invoke(t234028, NM(16), SITE(145895), t234029, uint32_t(1)); }); });
}
// make 136019
Value w16481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98487 = c[0]; Value out10_98488 = c[1]; Value D11_98489 = c[2]; const Value t234276 = c[3]; needObject(t234276); Value tun_98490 = get(t234276, NM(1797), SITE(146071)); Value bri_98491 = get(t234276, NM(1813), SITE(146072)); Value town2_98492 = get(t234276, NM(462), SITE(146073)); 
Value w_98493 = get(sc_98487, NM(4), SITE(146074)); Value land2_98494 = get(sc_98487, NM(104), SITE(146075)); Value S03_98495 = get(out10_98488, NM(103), SITE(146076)); Value len3_98496 = get(out10_98488, NM(85), SITE(146077)); Value K2_98497 = ({ const Value t234277 = self; ({ const Value t234278[] = {add(S03_98495, Value((num(len3_98496) / 2.0)))}; invoke(t234277, NM(391), SITE(146078), t234278, uint32_t(1)); }); });
if (!truthy(K2_98497)) {
return undefined;
}
(void)({ const double t234279 = 0.0; set(self, NM(126), Value(t234279), SITE(146079)); t234279; });
Value LEAFS2_98499 = ({ const Value t234280 = get(K2_98497, NM(1497), SITE(146080)); truthy(t234280) ? t234280 : Value(object()); }); double warm16_98500 = (1.0 - num(({ const Value t234281 = get(K2_98497, NM(294), SITE(146081)); truthy(t234281) ? t234281 : Value(0.0); }))); Value autumn2_98501 = ({ const Value t234282 = get(K2_98497, NM(511), SITE(146082)); truthy(t234282) ? t234282 : Value(0.0); }); Value all6_98503 = Value(array());

for (Walk t234283(listed({Value((-1.0)), Value(1.0)})); t234283.next();) { Value side8_98512 = t234283.now();
{ double m3_98513 = 0.0;
for (; less(Value(m3_98513), len3_98496, 0); (void)(m3_98513 = (m3_98513 + 1.0))) {
{
Value s2_98514 = add(S03_98495, Value(m3_98513)); const Value t234287 = listOf(({ const Value t234285 = w_98493; ({ const Value t234286[] = {s2_98514}; invoke(t234285, NM(658), SITE(146083), t234286, uint32_t(1)); }); })); Value a2_98515 = element(t234287, 0.0); Value b_98516 = element(t234287, 1.0); Value t_98517 = element(t234287, 2.0); Value id_98518 = (less(({ const Value t234288[] = {get(w_98493, NM(516), SITE(146084)), Value(77.0), s2_98514}; call(G.hash_268, undefined, t234288, uint32_t(3)); }), t_98517, 0) ? b_98516 : a2_98515); Value R6_98519 = element(get(land2_98494, NM(619), SITE(146085)), id_98518);
if (truthy(({ const Value t234302 = ({ const Value t234296 = ({ const Value t234295 = ({ const bool t234292 = !truthy(R6_98519); t234292 ? Value(t234292) : ({ const Value t234291 = ({ const Value t234290 = get(R6_98519, NM(462), SITE(146086)); truthy(t234290) ? t234290 : ({ const Value t234289 = get(R6_98519, NM(1703), SITE(146087)); !truthy(t234289) ? t234289 : Value(!truthy(get(R6_98519, NM(699), SITE(146088)))); }); }); !truthy(t234291) ? t234291 : Value(!truthy(get(R6_98519, NM(142), SITE(146089)))); }); }); truthy(t234295) ? t234295 : ({ const Value t234293 = town2_98492; ({ const Value t234294[] = {Value(function(w16487, "", 1, {s2_98514}, 2))}; invoke(t234293, NM(73), SITE(146090), t234294, uint32_t(1)); }); }); }); truthy(t234296) ? t234296 : Value(!f16483(s2_98514, tun_98490, bri_98491)); }); truthy(t234302) ? t234302 : ({ Value t234298; t234298 = ({ const Value t234299 = land2_98494; const Value t234300 = get(t234299, NM(601), SITE(146091)); if (t234300.none()) goto L234297; ({ const Value t234301[] = {w_98493, s2_98514}; call(t234300, t234299, t234301, uint32_t(2)); }); }); L234297: t234298; }); }))) {
continue;
}
bool arid_98520 = !!truthy(get(R6_98519, NM(719), SITE(146092))); bool bald_98521 = !!truthy(get(R6_98519, NM(1395), SITE(146093))); bool stony_98522 = ((!!truthy(get(R6_98519, NM(1555), SITE(146094))) || arid_98520) || bald_98521); Value up6_98523 = ({ const Value t234303 = w_98493; ({ const Value t234304[] = {s2_98514}; invoke(t234303, NM(42), SITE(146095), t234304, uint32_t(1)); }); }); Value g0_98524 = ({ const Value t234305[] = {get(get(w_98493, NM(104), SITE(146096)), NM(80), SITE(146097)), ({ const Value t234306 = sc_98487; ({ const Value t234307[] = {f16482(get(R6_98519, NM(611), SITE(146098)), sc_98487)}; invoke(t234306, NM(575), SITE(146099), t234307, uint32_t(1)); }); }), get(sc_98487, NM(560), SITE(146100)), up6_98523}; call(G.straw2_1598, undefined, t234305, uint32_t(4)); }); Value leaf4_98525 = ({ const Value t234308[] = {get(get(w_98493, NM(104), SITE(146101)), NM(80), SITE(146102)), ({ const Value t234309 = sc_98487; ({ const Value t234310[] = {({ const Value t234311 = f16482(get(R6_98519, NM(1537), SITE(146103)), sc_98487); truthy(t234311) ? t234311 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t234309, NM(575), SITE(146104), t234310, uint32_t(1)); }); }), get(sc_98487, NM(560), SITE(146105)), up6_98523}; call(G.straw2_1598, undefined, t234308, uint32_t(4)); }); Value rock3_98526 = ({ const Value t234312 = f16482(get(R6_98519, NM(566), SITE(146106)), sc_98487); truthy(t234312) ? t234312 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98527 = ((equal(get(get(w_98493, NM(104), SITE(146107)), NM(80), SITE(146108)), TX(56)) || equal(get(get(w_98493, NM(104), SITE(146109)), NM(80), SITE(146110)), TX(49))) && !stony_98522);
Box* p_98528 = box(null);
Value cut3_98529 = (truthy(({ const Value t234314 = get(land2_98494, NM(561), SITE(146111)); !truthy(t234314) ? t234314 : Value(!truthy(get(get(w_98493, NM(104), SITE(146112)), NM(1074), SITE(146113)))); })) ? ({ const Value t234313[] = {w_98493, s2_98514}; call(G.front5_4355, undefined, t234313, uint32_t(2)); }) : null); Value bay4_98530 = ({ const Value t234319 = ({ Value t234316; t234316 = ({ const Value t234317 = get(sc_98487, NM(271), SITE(146114)); if (t234317.none()) goto L234315; ({ const Value t234318[] = {s2_98514, side8_98512}; invoke(t234317, NM(1508), SITE(146115), t234318, uint32_t(2)); }); }); L234315: t234316; }); truthy(t234319) ? t234319 : Value(0.0); });

Value rice3_98533 = (truthy(get(R6_98519, NM(1676), SITE(146118))) ? get(({ const Value t234320 = sc_98487; ({ const Value t234321[] = {s2_98514, add(({ const Value t234322[] = {w_98493, s2_98514, side8_98512}; call(G.tarAt_1495, undefined, t234322, uint32_t(3)); }), Value(6.0)), up6_98523, side8_98512}; invoke(t234320, NM(1792), SITE(146116), t234321, uint32_t(4)); }); }), NM(514), SITE(146117)) : null); Value wood5_98534 = f814(w_98493, s2_98514, side8_98512); bool sownto_98535 = !!truthy(f2075(w_98493, s2_98514, side8_98512)); bool shrubby_98536 = !!truthy(({ const Value t234323[] = {w_98493, s2_98514}; call(G.shrubsAt_1499, undefined, t234323, uint32_t(2)); }));
if (truthy(({ const Value t234326 = ({ const Value t234325 = ({ const Value t234324 = rice3_98533; !truthy(t234324) ? t234324 : Value(!truthy(get(rice3_98533, NM(866), SITE(146119)))); }); !truthy(t234325) ? t234325 : Value(!truthy(get(rice3_98533, NM(729), SITE(146120)))); }); !truthy(t234326) ? t234326 : Value((warm16_98500 > 0.3)); }))) {
{ Box* i_98550 = box(Value(0.0));
for (bool t234327 = false;; t234327 = true) { if (t234327) { i_98550 = box(i_98550->v); (i_98550->v = Value((num(i_98550->v) + 1.0)));
 } if (!less(i_98550->v, Value(11.0), 0)) break;
{
Value k_98551 = ({ const Value t234328[] = {get(w_98493, NM(516), SITE(146121)), add(Value(6210.0), i_98550->v), s2_98514, side8_98512}; call(G.hash_268, undefined, t234328, uint32_t(4)); });
(void)({ Value t234336 = ({ Value t234329 = add(Value(5.3), i_98550->v); add(t234329, Value((0.25 * num(k_98551)))); }); Value t234337 = add(Value(6210.0), i_98550->v); Value t234338 = ({ const Value t234330 = self; ({ const Value t234331[] = {Value(0.0), Value(double(i32(double(i32((num(k_98551) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234330, NM(1189), SITE(146122), t234331, uint32_t(2)); }); }); double t234339 = (0.42 + (0.16 * num(k_98551))); f16489(t234336, num(t234337), t234338, Value(t234339), ({ const Value t234332 = sc_98487; ({ const Value t234333[] = {({ const Value t234334 = get(rice3_98533, NM(186), SITE(146123)); ({ const Value t234335[] = {Value(function(w16490, "", 1, {w_98493, Value(reinterpret_cast<uint64_t>(i_98550), 0), s2_98514, side8_98512}, 2))}; invoke(t234334, NM(16), SITE(146124), t234335, uint32_t(1)); }); }), Value(0.7)}; invoke(t234332, NM(512), SITE(146125), t234333, uint32_t(2)); }); }), 0.8, w_98493, s2_98514, side8_98512, all6_98503, bay4_98530, cut3_98529, sc_98487, out10_98488, p_98528); });
}
} }
}
if (truthy(({ const Value t234341 = ({ const Value t234340 = rice3_98533; !truthy(t234340) ? t234340 : Value(!truthy(get(rice3_98533, NM(866), SITE(146126)))); }); !truthy(t234341) ? t234341 : Value((warm16_98500 > 0.3)); }))) {
{ double i_98553 = 0.0;
for (; (i_98553 < 4.0); (i_98553 = (i_98553 + 1.0))) {
{
Value k_98554 = ({ const Value t234343[] = {get(w_98493, NM(516), SITE(146127)), Value((6250.0 + i_98553)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234343, uint32_t(4)); });
(void)({ double t234350 = ({ double t234344 = (4.1 + (0.42 * i_98553)); (t234344 + (0.3 * num(k_98554))); }); double t234351 = (6250.0 + i_98553); Value t234352 = ({ const Value t234345 = self; ({ const Value t234346[] = {Value(double(i32(i_98553) & i32(1.0))), Value(double(i32(double(i32((num(k_98554) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234345, NM(1189), SITE(146128), t234346, uint32_t(2)); }); }); double t234353 = (0.5 + (0.3 * num(k_98554))); f16489(Value(t234350), t234351, t234352, Value(t234353), ({ const Value t234347 = sc_98487; ({ const Value t234348[] = {({ const Value t234349[] = {leaf4_98525, (less(k_98554, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4480, undefined, t234349, uint32_t(3)); }), Value(0.7)}; invoke(t234347, NM(512), SITE(146129), t234348, uint32_t(2)); }); }), 1.0, w_98493, s2_98514, side8_98512, all6_98503, bay4_98530, cut3_98529, sc_98487, out10_98488, p_98528); });
}
} }
}
if (!bald_98521) {
{ double i_98555 = 0.0; double n3_98556 = (arid_98520 ? 3.0 : 16.0);
for (; (i_98555 < n3_98556); (i_98555 = (i_98555 + 1.0))) {
{
Value r4_98557 = ({ const Value t234355[] = {get(w_98493, NM(516), SITE(146130)), Value((6000.0 + i_98555)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234355, uint32_t(4)); });
if (less(r4_98557, Value(({ double t234359 = ((arid_98520 ? 0.6 : (stony_98522 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t234356[] = {get(sc_98487, NM(559), SITE(146131)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t234356, uint32_t(3)); }))))); (t234359 * (0.85 + (0.5 * num(({ const Value t234357[] = {get(w_98493, NM(516), SITE(146132)), add(Value(6010.0), side8_98512), Value(({ double t234358 = (num(s2_98514) / 23.0); (t234358 + i_98555); }))}; call(G.noise_269, undefined, t234357, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98558 = (i_98555 >= (arid_98520 ? 2.0 : 11.0)); Value u0_98559 = ({ const Value t234360[] = {get(w_98493, NM(516), SITE(146133)), Value((6200.0 + i_98555)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234360, uint32_t(4)); }); double d_98560 = (rim4_98558 ? (0.12 + (2.3 * num(u0_98559))) : (0.1 + ((arid_98520 ? 13.0 : 16.0) * Jpow(num(u0_98559), 2.0)))); Value wild3_98561 = ({ const Value t234361[] = {Value(((d_98560 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t234361, uint32_t(1)); }); Value paddy_98562 = ({ const Value t234363 = ({ const Value t234362 = rice3_98533; !truthy(t234362) ? t234362 : Value((d_98560 > 4.9)); }); truthy(t234363) ? t234363 : Value((sownto_98535 && (d_98560 > 6.0))); });
if (truthy(({ const Value t234366 = ({ const Value t234364 = paddy_98562; truthy(t234364) ? t234364 : Value((less(Value(d_98560), add(wood5_98534, Value(1.0)), 1) && less(r4_98557, Value(0.3), 1))); }); truthy(t234366) ? t234366 : Value((shrubby_98536 && less(({ const Value t234365[] = {get(w_98493, NM(516), SITE(146134)), Value((6046.0 + i_98555)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234365, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98563 = ((({ double t234368 = (0.16 + (0.24 * Jpow(num(({ const Value t234367[] = {get(w_98493, NM(516), SITE(146135)), Value((6030.0 + i_98555)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234367, uint32_t(4)); })), 1.5))); (t234368 * (1.0 + (1.1 * num(wild3_98561)))); }) * (rim4_98558 ? 0.62 : 1.0)) * (arid_98520 ? 1.15 : 1.0)); double kind3_98564 = (arid_98520 ? 1.0 : ((less(wild3_98561, Value(0.5), 1) && less(({ const Value t234370[] = {get(w_98493, NM(516), SITE(146137)), Value((6035.0 + i_98555)), s2_98514}; call(G.hash_268, undefined, t234370, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t234369[] = {get(w_98493, NM(516), SITE(146136)), Value((6036.0 + i_98555)), s2_98514}; call(G.hash_268, undefined, t234369, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98565 = ({ const Value t234371[] = {get(w_98493, NM(516), SITE(146138)), Value((6040.0 + i_98555)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234371, uint32_t(4)); });
if (((mow_98527 && (d_98560 > 3.2)) && less(({ const Value t234372[] = {get(w_98493, NM(516), SITE(146139)), Value((6045.0 + i_98555)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234372, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t234380 = i_98555; Value t234381 = ({ const Value t234373 = self; ({ const Value t234374[] = {Value(kind3_98564), Value(double(i32(double(i32((num(tone3_98565) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234373, NM(1189), SITE(146140), t234374, uint32_t(2)); }); }); f16489(Value(d_98560), t234380, t234381, Value(T6_98563), ({ const Value t234375 = sc_98487; ({ const Value t234376[] = {({ const Value t234377[] = {({ const Value t234378[] = {((mow_98527 && (d_98560 < 3.2)) ? ({ const Value t234379[] = {leaf4_98525, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98500))}; call(G.mixc10_4480, undefined, t234379, uint32_t(3)); }) : leaf4_98525), g0_98524, Value((0.22 + (0.25 * num(tone3_98565))))}; call(G.mixc10_4480, undefined, t234378, uint32_t(3)); }), (less(tone3_98565, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98565, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4480, undefined, t234377, uint32_t(3)); }), Value(0.7)}; invoke(t234375, NM(512), SITE(146141), t234376, uint32_t(2)); }); }), 1.0, w_98493, s2_98514, side8_98512, all6_98503, bay4_98530, cut3_98529, sc_98487, out10_98488, p_98528); });
}
} }
}
if ((((((!arid_98520 && !bald_98521) && (warm16_98500 > 0.3)) && less(autumn2_98501, Value(0.7), 0)) && less(get(sc_98487, NM(559), SITE(146142)), Value(0.1), 0)) && ({ Value t234386 = ({ const Value t234382[] = {get(w_98493, NM(516), SITE(146143)), Value(6050.0), s2_98514, side8_98512}; call(G.hash_268, undefined, t234382, uint32_t(4)); }); less(t234386, Value(({ double t234385 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t234383[] = {get(w_98493, NM(516), SITE(146144)), add(Value(6051.0), side8_98512), Value((num(s2_98514) / 60.0))}; call(G.noise_269, undefined, t234383, uint32_t(3)); }))))); (t234385 * num(({ const Value t234384 = get(R6_98519, NM(1414), SITE(146145)); !t234384.none() ? t234384 : Value(1.0); }))); })), 0); }))) {
(void)({ double t234395 = (0.4 + (7.0 * num(({ const Value t234387[] = {get(w_98493, NM(516), SITE(146146)), Value(6052.0), s2_98514, side8_98512}; call(G.hash_268, undefined, t234387, uint32_t(4)); })))); Value t234396 = ({ const Value t234388 = self; ({ const Value t234389[] = {Value(double(i32(num(s2_98514)) & i32(3.0)))}; invoke(t234388, NM(2955), SITE(146147), t234389, uint32_t(1)); }); }); double t234397 = (0.3 + (0.25 * num(({ const Value t234390[] = {get(w_98493, NM(516), SITE(146148)), Value(6053.0), s2_98514, side8_98512}; call(G.hash_268, undefined, t234390, uint32_t(4)); })))); f16489(Value(t234395), 8.0, t234396, Value(t234397), ({ Value t234394 = G.BLOOM2_4481; element(t234394, double(i32(num(({ double t234393 = ((num(({ const Value t234391[] = {get(w_98493, NM(516), SITE(146149)), Value(728.0), Value((num(s2_98514) / 90.0))}; call(G.noise_269, undefined, t234391, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t234393), ({ const Value t234392[] = {get(w_98493, NM(516), SITE(146150)), Value(6054.0), s2_98514}; call(G.hash_268, undefined, t234392, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98493, s2_98514, side8_98512, all6_98503, bay4_98530, cut3_98529, sc_98487, out10_98488, p_98528); });
}
if (((arid_98520 && (warm16_98500 > 0.3)) && less(({ const Value t234398[] = {get(w_98493, NM(516), SITE(146151)), Value(6055.0), s2_98514, side8_98512}; call(G.hash_268, undefined, t234398, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t234403 = (1.0 + (8.0 * num(({ const Value t234399[] = {get(w_98493, NM(516), SITE(146152)), Value(6052.0), s2_98514, side8_98512}; call(G.hash_268, undefined, t234399, uint32_t(4)); })))); Value t234404 = ({ const Value t234400 = self; ({ const Value t234401[] = {Value(double(i32(num(s2_98514)) & i32(3.0)))}; invoke(t234400, NM(2955), SITE(146153), t234401, uint32_t(1)); }); }); f16489(Value(t234403), 8.0, t234404, Value(0.25), ({ Value t234402 = G.DESERT_4482; element(t234402, double(i32(num(s2_98514)) & i32(1.0))); }), 0.9, w_98493, s2_98514, side8_98512, all6_98503, bay4_98530, cut3_98529, sc_98487, out10_98488, p_98528); });
}
{ double i_98566 = 0.0; double n3_98567 = (stony_98522 ? 2.0 : 1.0);
for (; (i_98566 < n3_98567); (i_98566 = (i_98566 + 1.0))) {
{
Value r4_98568 = ({ const Value t234406[] = {get(w_98493, NM(516), SITE(146154)), Value((6060.0 + i_98566)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234406, uint32_t(4)); });
if (less(r4_98568, Value((stony_98522 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98569 = ({ const Value t234407[] = {get(w_98493, NM(516), SITE(146155)), Value((6061.0 + i_98566)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234407, uint32_t(4)); }); double h4_98570 = (0.035 + ((stony_98522 ? 0.3 : 0.12) * Jpow(num(u_98569), 4.0)));
(void)({ double t234414 = ((0.15 + (12.0 * Jpow(num(({ const Value t234408[] = {get(w_98493, NM(516), SITE(146156)), Value((6062.0 + i_98566)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234408, uint32_t(4)); })), 1.7))) + (h4_98570 * 2.0)); double t234415 = (10.0 + i_98566); Value t234416 = ({ const Value t234409 = self; ({ const Value t234410[] = {Value(double(i32(double(i32((num(u_98569) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t234409, NM(1113), SITE(146157), t234410, uint32_t(1)); }); }); f16489(Value(t234414), t234415, t234416, Value(h4_98570), ({ const Value t234411 = sc_98487; ({ const Value t234412[] = {({ const Value t234413[] = {rock3_98526, g0_98524, Value((0.3 + (0.2 * num(r4_98568))))}; call(G.mixc10_4480, undefined, t234413, uint32_t(3)); }), Value(0.85)}; invoke(t234411, NM(512), SITE(146158), t234412, uint32_t(2)); }); }), 0.0, w_98493, s2_98514, side8_98512, all6_98503, bay4_98530, cut3_98529, sc_98487, out10_98488, p_98528); });
}
} }
if (truthy(get(R6_98519, NM(450), SITE(146159)))) {
{ double i_98571 = 0.0;
for (; ({ double t234418 = i_98571; less(Value(t234418), lengthOf(get(R6_98519, NM(450), SITE(146160)), SITE(146161)), 0); }); (i_98571 = (i_98571 + 1.0))) {
{
const Value t234420 = listOf(({ Value t234419 = get(R6_98519, NM(450), SITE(146162)); element(t234419, i_98571); })); Value name_98572 = element(t234420, 0.0); Value lo_98573 = element(t234420, 1.0); Value hi_98574 = element(t234420, 2.0); Value share9_98575 = element(t234420, 3.0); Value col_98576 = element(t234420, 4.0);
if (equal(name_98572, TX(504))) {
continue;
}
Value r4_98577 = ({ const Value t234421[] = {get(w_98493, NM(516), SITE(146163)), Value((6070.0 + i_98571)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234421, uint32_t(4)); });
if (less(r4_98577, Value(({ double t234424 = (num(share9_98575) * 0.42); (t234424 * (0.65 + (1.3 * num(({ const Value t234422[] = {get(w_98493, NM(516), SITE(146164)), Value(758.0), Value(({ double t234423 = (num(s2_98514) / 9.0); (t234423 + (i_98571 * 3.3)); }))}; call(G.noise_269, undefined, t234422, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98578 = ({ const Value t234425[] = {get(w_98493, NM(516), SITE(146165)), Value((6080.0 + i_98571)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234425, uint32_t(4)); }); Value h4_98579 = ({ const Value t234426[] = {lo_98573, hi_98574, ({ const Value t234427[] = {get(w_98493, NM(516), SITE(146166)), Value((6081.0 + i_98571)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234427, uint32_t(4)); })}; call(G.mix3_265, undefined, t234426, uint32_t(3)); });
if (truthy(({ const Value t234431 = ({ const Value t234428 = rice3_98533; truthy(t234428) ? t234428 : Value(sownto_98535); }); !truthy(t234431) ? t234431 : Value(({ Value t234430 = ({ Value t234429 = add(Value(1.3), h4_98579); add(t234429, Value((15.0 * Jpow(num(u_98578), 1.3)))); }); less(t234430, Value((truthy(rice3_98533) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t234442 = ({ Value t234432 = add(Value(1.3), h4_98579); add(t234432, Value((15.0 * Jpow(num(u_98578), 1.3)))); }); double t234443 = (14.0 + i_98571); Value t234444 = ({ const Value t234433 = self; ({ const Value t234434[] = {K2_98497, name_98572, Value(double(i32(double(i32((num(r4_98577) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234433, NM(3435), SITE(146167), t234434, uint32_t(3)); }); }); Value t234445 = ({ const Value t234435 = sc_98487; ({ const Value t234436[] = {({ const Value t234439 = ({ const Value t234438 = ({ const Value t234437 = f16482(col_98576, sc_98487); truthy(t234437) ? t234437 : element(LEAFS2_98499, name_98572); }); truthy(t234438) ? t234438 : get(LEAFS2_98499, NM(1110), SITE(146168)); }); truthy(t234439) ? t234439 : leaf4_98525; }), Value(0.8)}; invoke(t234435, NM(512), SITE(146169), t234436, uint32_t(2)); }); }); f16489(t234442, t234443, t234444, h4_98579, t234445, (truthy(({ const Value t234440 = regex(TX(13882), ""); ({ const Value t234441[] = {name_98572}; invoke(t234440, NM(72), SITE(146170), t234441, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98493, s2_98514, side8_98512, all6_98503, bay4_98530, cut3_98529, sc_98487, out10_98488, p_98528); });
}
} }
}
}
} }
}
(void)({ const Value t234446 = all6_98503; ({ const Value t234447[] = {Value(function(w16491, "", 2, {}, 2))}; invoke(t234446, NM(78), SITE(146171), t234447, uint32_t(1)); }); });
for (Walk t234448(all6_98503); t234448.next();) { const Value t234449 = listOf(t234448.now()); Value s2_98582 = element(t234449, 0.0); Value e_98583 = element(t234449, 2.0); Value q2_98584 = element(t234449, 3.0); Value h4_98585 = element(t234449, 4.0); Value col_98586 = element(t234449, 5.0); Value sway2_98587 = element(t234449, 6.0); Value fl_98588 = element(t234449, 7.0);
{
Value c2_98589 = ({ const Value t234450 = self; ({ const Value t234451[] = {sc_98487, s2_98582}; invoke(t234450, NM(370), SITE(146172), t234451, uint32_t(2)); }); });
(void)({ const Value t234452 = self; ({ const Value t234453[] = {element(e_98583, 0.0), element(e_98583, 1.0), element(e_98583, 2.0), element(c2_98589, 0.0), element(c2_98589, 1.0), q2_98584, h4_98585, col_98586, sway2_98587, fl_98588}; invoke(t234452, NM(691), SITE(146173), t234453, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1476), SITE(146174)))) {
{
(void)({ const bool t234454 = false; set(self, NM(1476), Value(t234454), SITE(146175)); t234454; });
(void)({ const Value t234455 = get(self, NM(537), SITE(146176)); ({ const Value t234456[] = {get(self, NM(1442), SITE(146177))}; invoke(t234455, NM(3400), SITE(146178), t234456, uint32_t(1)); }); });
}
}
(void)({ const Value t234461 = (truthy(get(self, NM(126), SITE(146185))) ? ({ const Value t234457 = get(self, NM(537), SITE(146179)); ({ const Value t234458[] = {TX(85), ({ const Value t234460 = ({ const Value t234459[] = {get(self, NM(129), SITE(146180)), Value(0.0), Value((num(get(self, NM(126), SITE(146181))) * 24.0))}; construct(global(NM(77), SITE(146182)), t234459, uint32_t(3)); }); invoke(t234460, NM(74), SITE(146183), nullptr, uint32_t(0)); })}; invoke(t234457, NM(1890), SITE(146184), t234458, uint32_t(2)); }); }) : null); set(out10_98488, NM(1059), t234461, SITE(146186)); t234461; });
return undefined;
}
// constructor 136157
Value w16501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98619 = c[0]; Value w_98620 = c[1]; Value st6_98621 = c[2]; 
(void)({ const Value t234530 = gl_98619; set(self, NM(537), t234530, SITE(146253)); t234530; });
(void)({ const Value t234531 = w_98620; set(self, NM(4), t234531, SITE(146254)); t234531; });
(void)({ const Value t234532 = st6_98621; set(self, NM(268), t234532, SITE(146255)); t234532; });
(void)({ const Value t234533 = construct(global(NM(653), SITE(146256)), nullptr, uint32_t(0)); set(self, NM(2810), t234533, SITE(146257)); t234533; });
(void)({ const Value t234538 = ({ const Value t234536 = ({ const Value t234534 = global(NM(5), SITE(146258)); ({ const Value t234535[] = {TX(19)}; invoke(t234534, NM(41), SITE(146259), t234535, uint32_t(1)); }); }); ({ const Value t234537[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234536, NM(43), SITE(146260), t234537, uint32_t(2)); }); }); set(self, NM(186), t234538, SITE(146261)); t234538; });
(void)({ const Value t234543 = ({ const Value t234541 = ({ const Value t234539 = global(NM(5), SITE(146262)); ({ const Value t234540[] = {TX(19)}; invoke(t234539, NM(41), SITE(146263), t234540, uint32_t(1)); }); }); ({ const Value t234542[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234541, NM(43), SITE(146264), t234542, uint32_t(2)); }); }); set(self, NM(1805), t234543, SITE(146265)); t234543; });
(void)({ const Value t234544 = null; set(self, NM(3437), t234544, SITE(146266)); t234544; });
return self;
}
// W9 136270
Value f16524(Value f3_98722, Value v_98723, Value S03_98703) { 
return listed({Value((num(({ double t234728 = Jmod(num(S03_98703), 4000.0); add(Value(t234728), get(f3_98722, NM(103), SITE(146455))); })) - num(S03_98703))), v_98723});
}
Value w16524(const Call& c) { (void)c; const Value S03_98703 = c.fn->held_()[0]; return Value(f16524(c[0], c[1], S03_98703)); }
// function 136458
Value w16574(const Call& c) { (void)c;   const Value lats_98939 = c.fn->held_()[0]; const Value R6_98948 = c.fn->held_()[1]; const Value l_98937 = c.fn->held_()[2]; const Value h4_98921 = c.fn->held_()[3]; const Value side8_98947 = c.fn->held_()[4]; const Value base11_98935 = c.fn->held_()[5];  Value s2_98952 = c[0]; Value i_98953 = c[1]; 
return ({ const Value t235206 = lats_98939; ({ const Value t235207[] = {Value(function(w16575, "", 2, {R6_98948, i_98953, lats_98939, l_98937, h4_98921, s2_98952, side8_98947, base11_98935}, 2))}; invoke(t235206, NM(16), SITE(146650), t235207, uint32_t(1)); }); });
}
// at19 136550
Value f16590(Value p_99099, Value o_99100, Value y_99101, Value pt_99082) { 
return ({ const Value t235331[] = {p_99099, o_99100, Value((num(y_99101) - num(get(p_99099, NM(552), SITE(146707)))))}; call(pt_99082, undefined, t235331, uint32_t(3)); });
}
Value w16590(const Call& c) { (void)c; const Value pt_99082 = c.fn->held_()[0]; return Value(f16590(c[0], c[1], c[2], pt_99082)); }
// pack 137183
Value w16741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99824 = get(self, NM(100), SITE(147445)); const Value t236281 = self; needObject(t236281); Value SW_99825 = get(t236281, NM(3452), SITE(147446)); Value SH3_99826 = get(t236281, NM(3453), SITE(147447));
double k_99827 = 1.0;
for (Walk t236282(l_99824); t236282.next();) { Value d_99828 = t236282.now();
(void)({ const Value t236284 = d_99828; Value t236283 = get(t236284, NM(2537), SITE(147448)); if (t236283.none()) { t236283 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99828, NM(522), SITE(147450))) - 26.0))))); set(t236284, NM(2537), t236283, SITE(147449)); } t236283; });
}
{ double n3_99829 = 0.0;
for (; (n3_99829 < 40.0); (n3_99829 = (n3_99829 + 1.0))) {
{
for (Walk t236286(l_99824); t236286.next();) { Value d_99834 = t236286.now();
{
(void)({ const double t236292 = Jmax(0.35, ({ double t236291 = ({ Value t236287 = get(d_99834, NM(2537), SITE(147451)); (num(t236287) * k_99827); }); Jmin(t236291, (1000.0 / ({ double t236290 = ({ Value t236288 = element(get(d_99834, NM(488), SITE(147452)), 2.0); (num(t236288) - num(element(get(d_99834, NM(488), SITE(147453)), 0.0))); }); Jmax(t236290, ({ Value t236289 = element(get(d_99834, NM(488), SITE(147454)), 3.0); (num(t236289) - num(element(get(d_99834, NM(488), SITE(147455)), 1.0))); })); }))); })); set(d_99834, NM(780), Value(t236292), SITE(147456)); t236292; });
(void)({ const double t236295 = Jmax(4.0, std::ceil(({ double t236294 = ({ Value t236293 = element(get(d_99834, NM(488), SITE(147457)), 2.0); (num(t236293) - num(element(get(d_99834, NM(488), SITE(147458)), 0.0))); }); (t236294 * num(get(d_99834, NM(780), SITE(147459)))); }))); set(d_99834, NM(1008), Value(t236295), SITE(147460)); t236295; });
(void)({ const double t236298 = Jmax(4.0, std::ceil(({ double t236297 = ({ Value t236296 = element(get(d_99834, NM(488), SITE(147461)), 3.0); (num(t236296) - num(element(get(d_99834, NM(488), SITE(147462)), 1.0))); }); (t236297 * num(get(d_99834, NM(780), SITE(147463)))); }))); set(d_99834, NM(552), Value(t236298), SITE(147464)); t236298; });
}
}
(void)({ const Value t236299 = l_99824; ({ const Value t236300[] = {Value(function(w16742, "", 2, {}, 2))}; invoke(t236299, NM(78), SITE(147465), t236300, uint32_t(1)); }); });
Value x_99830 = Value(G.PAD3_4488); double y_99831 = G.PAD3_4488; double row9_99832 = 0.0; bool ok2_99833 = true;
for (Walk t236301(l_99824); t236301.next();) { Value d_99837 = t236301.now();
{
if (less(({ Value t236303 = ({ Value t236302 = x_99830; add(t236302, get(d_99837, NM(1008), SITE(147466))); }); add(t236303, Value(G.PAD3_4488)); }), SW_99825, 1)) {
{
(void)(x_99830 = Value(G.PAD3_4488));
(void)(y_99831 = ({ double t236305 = y_99831; (t236305 + ({ double t236304 = row9_99832; (t236304 + G.PAD3_4488); })); }));
(void)(row9_99832 = 0.0);
}
}
if (less(({ Value t236307 = ({ double t236306 = y_99831; add(Value(t236306), get(d_99837, NM(552), SITE(147467))); }); add(t236307, Value(G.PAD3_4488)); }), SH3_99826, 1)) {
{
(void)(ok2_99833 = false);
break;
}
}
(void)({ const Value t236308 = x_99830; set(d_99837, NM(7), t236308, SITE(147468)); t236308; });
(void)({ const double t236309 = y_99831; set(d_99837, NM(8), Value(t236309), SITE(147469)); t236309; });
(void)(x_99830 = ({ Value t236311 = x_99830; add(t236311, ({ Value t236310 = get(d_99837, NM(1008), SITE(147470)); add(t236310, Value(G.PAD3_4488)); })); }));
(void)(row9_99832 = ({ double t236312 = row9_99832; Jmax(t236312, num(get(d_99837, NM(552), SITE(147471)))); }));
}
}
if (ok2_99833) {
{
(void)({ const double t236315 = Jmin(num(SH3_99826), (std::ceil((({ double t236314 = ({ double t236313 = y_99831; (t236313 + row9_99832); }); (t236314 + G.PAD3_4488); }) / 64.0)) * 64.0)); set(self, NM(3453), Value(t236315), SITE(147472)); t236315; });
return undefined;
}
}
(void)(k_99827 = (k_99827 * 0.93));
}
} }
return undefined;
}
// TREE 138776
Value w16826(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4618);
}
// barrier 138778
Value w16828(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8145;
}
// florida 140825
Value w16906(const Call& c) { (void)c;     Value R6_100446 = c[0]; 
return (truthy(get(R6_100446, NM(1703), SITE(148350))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// stalls2 141042
Value w16928(const Call& c) { (void)c;     Value w_100487 = c[0]; Value X_100488 = c[1]; 
Value R6_100489 = ({ const Value t237561 = get(({ const Value t237559 = w_100487; ({ const Value t237560[] = {X_100488}; invoke(t237559, NM(455), SITE(148395), t237560, uint32_t(1)); }); }), NM(329), SITE(148396)); truthy(t237561) ? t237561 : Value(object()); });
return Value((equal(get(get(w_100487, NM(104), SITE(148401)), NM(80), SITE(148402)), TX(487)) ? (truthy(get(R6_100489, NM(1675), SITE(148397))) ? 5.6 : 0.0) : ((equal(get(get(w_100487, NM(104), SITE(148398)), NM(80), SITE(148399)), TX(527)) && !equal(get(R6_100489, NM(256), SITE(148400)), TX(53))) ? 7.3 : 0.0)));
}
// function 142390
Value w17133(const Call& c) { (void)c;   const Value X_101597 = c.fn->held_()[0];  Value t_101600 = c[0]; 
return Value((less(X_101597, get(t_101600, NM(103), SITE(150408)), 1) && less(X_101597, get(t_101600, NM(101), SITE(150409)), 0)));
}
// function 142390
Value w17135(const Call& c) { (void)c;   const Value X_101597 = c.fn->held_()[0];  Value q2_101602 = c[0]; 
return Value((less(X_101597, get(q2_101602, NM(103), SITE(150412)), 1) && less(X_101597, get(q2_101602, NM(101), SITE(150413)), 0)));
}
// tops2 142654
Value w17188(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101935 = c.fn->held_()[0]; const Value out10_101933 = c.fn->held_()[1]; const Value side8_101931 = c.fn->held_()[2]; const Value w_101934 = c.fn->held_()[3];  Value s2_101938 = c[0]; Value j_101939 = c[1]; Value D11_101940 = c[2]; 
Value key7_101941 = add(Value((num(s2_101938) * 64.0)), j_101939);
Value v_101942 = ({ const Value t240490 = M7_101935; ({ const Value t240491[] = {key7_101941}; invoke(t240490, NM(75), SITE(150878), t240491, uint32_t(1)); }); });
if (({ Value t240492 = v_101942; !equal(t240492, ({ 0.0; undefined; })); })) {
return v_101942;
}
(void)(v_101942 = Value(0.0));
Value p_101943 = ({ const Value t240493 = self; ({ const Value t240494[] = {s2_101938, out10_101933}; invoke(t240493, NM(178), SITE(150879), t240494, uint32_t(2)); }); }); Value o_101944 = ({ Value t240495 = (less(side8_101931, Value(0.0), 0) ? get(p_101943, NM(768), SITE(150880)) : get(p_101943, NM(774), SITE(150881))); add(t240495, element(D11_101940, j_101939)); }); Value y_101945 = ({ const Value t240496 = self; ({ const Value t240497[] = {p_101943, Value((num(side8_101931) * num(o_101944)))}; invoke(t240496, NM(776), SITE(150882), t240497, uint32_t(2)); }); });
if (less(y_101945, Value(78.0), 1)) {
{
Value h4_101946 = ({ const Value t240498 = self; ({ const Value t240499[] = {p_101943, side8_101931, o_101944, y_101945}; invoke(t240498, NM(1000), SITE(150883), t240499, uint32_t(4)); }); });
if ((less(side8_101931, Value(0.0), 1) || equal(({ const Value t240500 = self; ({ const Value t240501[] = {s2_101938, y_101945, h4_101946}; invoke(t240500, NM(777), SITE(150884), t240501, uint32_t(3)); }); }), null))) {
(void)(v_101942 = ({ const Value t240502 = self; ({ const Value t240503[] = {s2_101938, y_101945, h4_101946, side8_101931}; invoke(t240502, NM(1118), SITE(150885), t240503, uint32_t(4)); }); }));
}
if (less(v_101942, Value(0.0), 1)) {
(void)(v_101942 = Value(({ Value t240512 = v_101942; (num(t240512) * ({ double t240511 = (1.0 - num(({ const Value t240504[] = {Value(({ Value t240509 = ({ const Value t240505 = get(self, NM(104), SITE(150886)); ({ const Value t240506[] = {Value((num(s2_101938) - 9.0)), y_101945, side8_101931}; invoke(t240505, NM(531), SITE(150887), t240506, uint32_t(3)); }); }); Jmax(num(t240509), num(({ const Value t240507 = get(self, NM(104), SITE(150888)); ({ const Value t240508[] = {add(s2_101938, Value(9.0)), y_101945, side8_101931}; invoke(t240507, NM(531), SITE(150889), t240508, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t240504, uint32_t(3)); }))); (t240511 * (6.5 + (7.0 * num(({ const Value t240510[] = {get(w_101934, NM(516), SITE(150890)), Value(78.0), Value(Jround(num(s2_101938))), Value(double(i32(num(y_101945)) | i32(0.0)))}; call(G.hash_268, undefined, t240510, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t240513 = M7_101935; ({ const Value t240514[] = {key7_101941, v_101942}; invoke(t240513, NM(76), SITE(150891), t240514, uint32_t(2)); }); });
return v_101942;
}
// s2 145406
Value f17388(Value l_103059) { 
return ({ const Value t243098 = l_103059; !truthy(t243098) ? t243098 : listed({element(l_103059, 0.0), element(l_103059, 1.0), element(l_103059, 2.0)}); });
}
// function 145457
Value w17408(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_103132 = c.fn->held_()[0];  Value x_103136 = c[0]; 
return ({ const Value t243217[] = {x_103136, tail4_103132}; call(G.at13_4775, undefined, t243217, uint32_t(2)); });
}
// function 145463
Value w17411(const Call& c) { (void)c;   const Value z0_103143 = c.fn->held_()[0]; const Value z1_103144 = c.fn->held_()[1]; const double n3_103145 = num(c.fn->held_()[2]);  Value __103147 = c[0]; Value i_103148 = c[1]; 
return add(z0_103143, Value((((num(z1_103144) - num(z0_103143)) * num(i_103148)) / n3_103145)));
}
// layers 150240
Value w17849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_105570 = c[0]; Value H7_105571 = c[1]; Value k_105572 = c[2]; Value hy2_105573 = c[3]; Value i_105574 = c[4]; Value paint4_105575 = c[5]; Value L5_105576 = c[6]; Value own9_105577 = c[7]; Value t249546 = c[8]; if (t249546.undef()) t249546 = Value((num(W9_105570) / 2.0)); Value cx_105578 = t249546; Value t249547 = c[9]; if (t249547.undef()) t249547 = get(self, NM(158), SITE(159236)); Value back6_105579 = t249547; Value t249548 = c[10]; if (t249548.undef()) t249548 = get(self, NM(68), SITE(159237)); Value rim4_105580 = t249548; Value t249549 = c[11]; if (t249549.undef()) t249549 = get(self, NM(3723), SITE(159238)); Value behind6_105581 = t249549; 
Value E2_105582 = element(G.ENDS_940, i_105574); Value C7_105583 = get(E2_105582, NM(1582), SITE(159239)); Value drawn2_105584 = (truthy(get(C7_105583, NM(1312), SITE(159240))) ? ({ Obj* t249550 = object(2); copyInto(t249550, C7_105583); t249550->put(NM(271), TX(9)); Value{t249550}; }) : C7_105583); Value f3_105585 = ({ const Value t249551 = self; ({ const Value t249552[] = {L5_105576}; invoke(t249551, NM(372), SITE(159241), t249552, uint32_t(1)); }); }); Value out10_105586 = Value(function(w17850, "out10", 1, {L5_105576}, 2)); const Value t249557 = listOf((truthy(lengthOf(G.COLOUR_943, SITE(159245))) ? listed({({ const Value t249553[] = {get(paint4_105575, NM(186), SITE(159242))}; call(G.hex11_4977, undefined, t249553, uint32_t(1)); }), (truthy(({ const Value t249556[] = {paint4_105575, Value(!!truthy(get(E2_105582, NM(212), SITE(159244))))}; call(G.second2_942, undefined, t249556, uint32_t(2)); })) ? ({ const Value t249554[] = {({ const Value t249555[] = {paint4_105575, Value(!!truthy(get(E2_105582, NM(212), SITE(159243))))}; call(G.second2_942, undefined, t249555, uint32_t(2)); })}; call(G.hex11_4977, undefined, t249554, uint32_t(1)); }) : null)}) : Value(array()))); Value body3_105587 = element(t249557, 0.0); Value trim2_105588 = element(t249557, 1.0); Value o_105589 = made(SHAPE(2440), {body3_105587, trim2_105588, behind6_105581, Value(array())});
if (equal(back6_105579, get(self, NM(158), SITE(159246)))) {
(void)({ const Value t249558 = get(o_105589, NM(2517), SITE(159247)); set(self, NM(2517), t249558, SITE(159248)); t249558; });
}
(void)({ const Value t249559 = W9_105570; set(back6_105579, NM(29), t249559, SITE(159249)); t249559; });
(void)({ const Value t249560 = H7_105571; set(back6_105579, NM(42), t249560, SITE(159250)); t249560; });
Value c2_105590 = ({ const Value t249561[] = {back6_105579}; call(G.blank2_4976, undefined, t249561, uint32_t(1)); });
(void)({ const Value t249562 = c2_105590; ({ const Value t249563[] = {(truthy(get(C7_105583, NM(1312), SITE(159251))) ? Value((-num(k_105572))) : k_105572), Value(0.0), Value(0.0), Value((-num(k_105572))), cx_105578, hy2_105573}; invoke(t249562, NM(118), SITE(159252), t249563, uint32_t(6)); }); });
Value tall2_105591 = ({ const Value t249564[] = {made(SHAPE(619), {W9_105570, H7_105571})}; call(G.upright3_4978, undefined, t249564, uint32_t(1)); }); Value P15_105592 = ({ const Value t249565[] = {c2_105590, o_105589, f3_105585}; construct(G.Tinted_4986, t249565, uint32_t(3)); }); Value O2_105593 = ({ const Value t249566[] = {c2_105590, o_105589, out10_105586}; construct(G.Tinted_4986, t249566, uint32_t(3)); }); Value S44_105594 = (truthy(get(E2_105582, NM(212), SITE(159253))) ? null : f368(i_105574, drawn2_105584, P15_105592, O2_105593));
if (truthy(get(self, NM(434), SITE(159254)))) {
{
(void)({ const Value t249567 = c2_105590; invoke(t249567, NM(35), SITE(159255), nullptr, uint32_t(0)); });
(void)({ const Value t249568 = c2_105590; ({ const Value t249569[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159256)))))}; invoke(t249568, NM(187), SITE(159257), t249569, uint32_t(2)); }); });
}
}
(void)({ const Value t249570 = c2_105590; invoke(t249570, NM(35), SITE(159258), nullptr, uint32_t(0)); });
(void)({ Value t249572; t249572 = ({ const Value t249573 = S44_105594; if (t249573.none()) goto L249571; ({ const Value t249574[] = {c2_105590, TX(1565)}; invoke(t249573, NM(121), SITE(159259), t249574, uint32_t(2)); }); }); L249571: t249572; });
if (truthy(get(C7_105583, NM(2448), SITE(159260)))) {
{
(void)({ const bool t249575 = !truthy(get(E2_105582, NM(212), SITE(159261))); set(O2_105593, NM(775), Value(t249575), SITE(159262)); t249575; });
(void)({ const Value t249576 = C7_105583; ({ const Value t249577[] = {O2_105593}; invoke(t249576, NM(2448), SITE(159263), t249577, uint32_t(1)); }); });
(void)({ const bool t249578 = false; set(O2_105593, NM(775), Value(t249578), SITE(159264)); t249578; });
}
}
(void)f5271(O2_105593, get(own9_105577, NM(1145), SITE(159265)));
(void)({ const Value t249579 = c2_105590; invoke(t249579, NM(40), SITE(159266), nullptr, uint32_t(0)); });
if (!truthy(get(E2_105582, NM(212), SITE(159267)))) {
(void)({ const Value t249580 = P15_105592; ({ const Value t249581[] = {TX(14022), TX(70)}; invoke(t249580, NM(116), SITE(159268), t249581, uint32_t(2)); }); });
}
(void)({ const Value t249582 = c2_105590; invoke(t249582, NM(35), SITE(159269), nullptr, uint32_t(0)); });
(void)({ Value t249584; t249584 = ({ const Value t249585 = S44_105594; if (t249585.none()) goto L249583; ({ const Value t249586[] = {c2_105590, TX(14003)}; invoke(t249585, NM(121), SITE(159270), t249586, uint32_t(2)); }); }); L249583: t249584; });
{
Value up6_105598 = (truthy(({ const Value t249590 = ({ const Value t249588 = G.OWN7_4981; ({ const Value t249589[] = {i_105574}; invoke(t249588, NM(84), SITE(159271), t249589, uint32_t(1)); }); }); truthy(t249590) ? t249590 : get(E2_105582, NM(212), SITE(159272)); })) ? (truthy(tall2_105591) ? ({ const Value t249587 = element(G.TOP10_4982, i_105574); !t249587.none() ? t249587 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t249591 = c2_105590; invoke(t249591, NM(119), SITE(159273), nullptr, uint32_t(0)); });
(void)({ const Value t249592 = c2_105590; ({ const Value t249593[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_105598)}; invoke(t249592, NM(120), SITE(159274), t249593, uint32_t(4)); }); });
(void)({ const Value t249594 = c2_105590; invoke(t249594, NM(121), SITE(159275), nullptr, uint32_t(0)); });
}
(void)({ const Value t249595 = C7_105583; ({ const Value t249596[] = {P15_105592}; invoke(t249595, NM(1170), SITE(159276), t249596, uint32_t(1)); }); });
(void)({ const Value t249597 = c2_105590; invoke(t249597, NM(40), SITE(159277), nullptr, uint32_t(0)); });
if (truthy(get(E2_105582, NM(212), SITE(159278)))) {
(void)({ const Value t249598[] = {P15_105592, i_105574}; call(G.seatOf2_4988, undefined, t249598, uint32_t(2)); });
} else {
(void)({ const Value t249599[] = {P15_105592, i_105574, C7_105583}; call(G.foot5_4987, undefined, t249599, uint32_t(3)); });
}
(void)({ Value t249601; t249601 = ({ const Value t249602 = S44_105594; if (t249602.none()) goto L249600; ({ const Value t249603[] = {tall2_105591}; invoke(t249602, NM(451), SITE(159279), t249603, uint32_t(1)); }); }); L249600: t249601; });
if (truthy(get(self, NM(434), SITE(159280)))) {
(void)({ const Value t249604 = c2_105590; invoke(t249604, NM(40), SITE(159281), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_105591) && !truthy(get(E2_105582, NM(212), SITE(159282)))) && !truthy(({ Value t249606; t249606 = ({ const Value t249607 = element(G.ART2_708, i_105574); if (t249607.none()) goto L249605; get(t249607, NM(137), SITE(159283)); }); L249605: t249606; }))) && !truthy(get(C7_105583, NM(137), SITE(159284))))) {
(void)({ double t249608 = (num(hy2_105573) / num(k_105572)); f375(P15_105592, i_105574, t249608, get(drawn2_105584, NM(271), SITE(159285))); });
}
(void)({ const Value t249609 = c2_105590; ({ const Value t249610[] = {k_105572, Value(0.0), Value(0.0), k_105572, cx_105578, hy2_105573}; invoke(t249609, NM(118), SITE(159286), t249610, uint32_t(6)); }); });
(void)({ const Value t249611 = get(self, NM(2371), SITE(159287)); ({ const Value t249612[] = {c2_105590, get(own9_105577, NM(470), SITE(159288)), ({ const Value t249613[] = {i_105574, C7_105583}; call(G.chief_236, undefined, t249613, uint32_t(2)); })}; invoke(t249611, NM(498), SITE(159289), t249612, uint32_t(3)); }); });
(void)({ const Value t249614 = get(self, NM(2371), SITE(159290)); ({ const Value t249615[] = {c2_105590, ({ Obj* t249616 = object(3); t249616->put(NM(372), f3_105585); t249616->put(NM(152), k_105572); copyInto(t249616, own9_105577); Value{t249616}; })}; invoke(t249614, NM(193), SITE(159291), t249615, uint32_t(2)); }); });
(void)({ const Value t249617 = c2_105590; invoke(t249617, NM(40), SITE(159292), nullptr, uint32_t(0)); });
double R6_105595 = ({ const double t249618 = std::ceil((num((truthy(get(E2_105582, NM(212), SITE(159295))) ? Value(92.0) : add(get(get(C7_105583, NM(150), SITE(159293)), NM(61), SITE(159294)), Value(3.0)))) * num(k_105572))); set(self, NM(329), Value(t249618), SITE(159296)); t249618; });
(void)({ const double t249620 = ({ const double t249619 = (R6_105595 * 2.0); set(rim4_105580, NM(42), Value(t249619), SITE(159297)); t249619; }); set(rim4_105580, NM(29), Value(t249620), SITE(159298)); t249620; });
Value r4_105596 = ({ const Value t249621[] = {rim4_105580}; call(G.blank2_4976, undefined, t249621, uint32_t(1)); });
(void)({ const Value t249622 = r4_105596; ({ const Value t249623[] = {k_105572, Value(0.0), Value(0.0), Value((-num(k_105572))), Value(R6_105595), Value(R6_105595)}; invoke(t249622, NM(118), SITE(159299), t249623, uint32_t(6)); }); });
(void)({ const bool t249624 = true; set(o_105589, NM(1065), Value(t249624), SITE(159300)); t249624; });
(void)({ const Value t249625 = get(C7_105583, NM(150), SITE(159301)); ({ const Value t249626[] = {({ const Value t249627[] = {r4_105596, o_105589, f3_105585}; construct(G.Tinted_4986, t249627, uint32_t(3)); })}; invoke(t249625, NM(451), SITE(159302), t249626, uint32_t(1)); }); });
(void)({ const Value t249628 = r4_105596; invoke(t249628, NM(40), SITE(159303), nullptr, uint32_t(0)); });
return undefined;
}
// wet 150835
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105910 = c[0]; Value q2_105911 = c[1]; 
Value s2_105912 = get(self, NM(780), SITE(160144)); Value p_105913 = get(self, NM(124), SITE(160145));
if ((!truthy(p_105913) || !truthy(s2_105912))) {
return undefined;
}
if (!truthy(get(self, NM(3736), SITE(160146)))) {
{
Value H7_105934 = get(q2_105911, NM(504), SITE(160147)); bool dry6_105935 = !!truthy(({ const Value t250522 = get(H7_105934, NM(695), SITE(160148)); truthy(t250522) ? t250522 : get(H7_105934, NM(491), SITE(160149)); })); Value all6_105936 = (dry6_105935 ? Value(0.0) : ({ const Value t250523 = get(H7_105934, NM(542), SITE(160150)); truthy(t250523) ? t250523 : Value(0.0); })); Value sn_105937 = ({ const Value t250524 = get(H7_105934, NM(1111), SITE(160151)); truthy(t250524) ? t250524 : Value(0.0); });
(void)({ const Value t250525 = self; ({ const Value t250526[] = {Value((num(all6_105936) * (1.0 - num(sn_105937)))), Value((num(all6_105936) * num(sn_105937))), Value(dry6_105935), made(SHAPE(2445), {({ const Value t250527 = get(H7_105934, NM(608), SITE(160152)); !t250527.none() ? t250527 : Value(12.0); }), ({ const Value t250528 = get(H7_105934, NM(564), SITE(160153)); truthy(t250528) ? t250528 : Value(0.0); }), Value((truthy(({ const bool t250529 = less(get(H7_105934, NM(910), SITE(160154)), Value(0.05), 1); t250529 ? Value(t250529) : get(q2_105911, NM(1413), SITE(160155)); })) ? 1.0 : 0.15))})}; invoke(t250525, NM(655), SITE(160156), t250526, uint32_t(4)); }); });
}
}
(void)({ const double t250530 = 0.0; set(get(self, NM(149), SITE(160157)), NM(82), Value(t250530), SITE(160158)); t250530; });
if (!truthy(get(self, NM(126), SITE(160159)))) {
return undefined;
}
Value g_105914 = get(gl_105910, NM(127), SITE(160160)); const Value t250531 = self; needObject(t250531); Value D11_105915 = get(t250531, NM(1084), SITE(160161)); Value out10_105916 = get(t250531, NM(143), SITE(160162)); bool water5_105917 = less(get(self, NM(126), SITE(160163)), Value(30.0), 1); Value J4_105918 = ({ Value t250533; t250533 = ({ const Value t250534 = get(q2_105911, NM(3196), SITE(160164)); if (t250534.none()) goto L250532; get(t250534, NM(1582), SITE(160165)); }); L250532: t250533; }); Value k_105919 = get(s2_105912, NM(152), SITE(160166)); double F6_105920 = (70.0 * num(k_105919)); double m3_105921 = (truthy(get(q2_105911, NM(12), SITE(160167))) ? (-1.0) : 1.0); double w2_105922 = (num(get(q2_105911, NM(4), SITE(160168))) / 2.0); double hy2_105923 = ({ Value t250535 = get(q2_105911, NM(863), SITE(160169)); (num(t250535) - num(get(self, NM(893), SITE(160170)))); }); double dx_105924 = (truthy(J4_105918) ? ((m3_105921 * num(get(J4_105918, NM(7), SITE(160171)))) * F6_105920) : 0.0); double dy_105925 = (truthy(J4_105918) ? ({ double t250538 = ((-num(get(J4_105918, NM(8), SITE(160172)))) * F6_105920); (t250538 + ({ double t250537 = Jpow(num(({ const Value t250536 = get(get(q2_105911, NM(3196), SITE(160173)), NM(1144), SITE(160174)); truthy(t250536) ? t250536 : Value(0.0); })), 2.0); (t250537 * num(get(q2_105911, NM(140), SITE(160175)))); })); }) : 0.0); double z_105926 = (truthy(J4_105918) ? ({ double t250540 = (1.0 / (1.0 - num(({ const Value t250539[] = {Value((num(get(J4_105918, NM(450), SITE(160176))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp17_4996, undefined, t250539, uint32_t(3)); })))); Jmax(t250540, (1.0 + ((2.0 * std::fabs(dx_105924)) / num(get(q2_105911, NM(4), SITE(160177)))))); }) : 1.0); double edge8_105927 = (2.0 / num(k_105919));
double n3_105928 = 0.0;
const Value t250541 = self; needObject(t250541); Value old3_105929 = get(t250541, NM(584), SITE(160178)); Value face7_105930 = get(t250541, NM(169), SITE(160179)); Value seat3_105931 = (truthy(J4_105918) ? TX(2) : glue({get(self, NM(1146), SITE(160180)), TX(67), k_105919, TX(67), get(s2_105912, NM(58), SITE(160181)), TX(67), Value(hy2_105923), TX(67), get(q2_105911, NM(4), SITE(160182)), TX(67), get(q2_105911, NM(140), SITE(160183)), TX(67), get(s2_105912, NM(2825), SITE(160184)), TX(67), Value(m3_105921)})); Value same_105932 = ({ const Value t250542 = seat3_105931; !truthy(t250542) ? t250542 : Value(equal(seat3_105931, get(self, NM(818), SITE(160185)))); });
(void)({ const Value t250543 = seat3_105931; set(self, NM(818), t250543, SITE(160186)); t250543; });
{ double i_105938 = 0.0;
for (; ({ double t250545 = i_105938; less(Value(t250545), get(self, NM(126), SITE(160187)), 0); }); (i_105938 = (i_105938 + 1.0))) {
{
double o_105939 = ({ double t250546 = i_105938; (t250546 * G.S21_5000); }); double O2_105940 = (i_105938 * 4.0); Value r4_105941 = element(D11_105915, (o_105939 + 2.0)); Value kind3_105942 = element(D11_105915, (o_105939 + 7.0)); double go4_105943 = (truthy(({ const Value t250547 = element(D11_105915, (o_105939 + 4.0)); truthy(t250547) ? t250547 : element(D11_105915, (o_105939 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t250554 = ({ const Value t250553 = ({ const Value t250551 = ({ const Value t250549 = ({ const Value t250548 = same_105932; !truthy(t250548) ? t250548 : Value(!truthy(go4_105943)); }); !truthy(t250549) ? t250549 : Value(!truthy(element(old3_105929, (O2_105940 + 3.0)))); }); !truthy(t250551) ? t250551 : Value(({ Value t250550 = element(old3_105929, O2_105940); equal(t250550, element(D11_105915, o_105939)); })); }); !truthy(t250553) ? t250553 : Value(({ Value t250552 = element(old3_105929, (O2_105940 + 1.0)); equal(t250552, element(D11_105915, (o_105939 + 1.0))); })); }); !truthy(t250554) ? t250554 : Value((std::fabs((num(element(old3_105929, (O2_105940 + 2.0))) - num(r4_105941))) < 0.006)); }))) {
{
if (!truthy(element(face7_105930, i_105938))) {
continue;
}
(n3_105928 = (n3_105928 + 1.0));
if (less(element(face7_105930, i_105938), Value(1.0), 1)) {
{
(void)({ const Value t250555 = p_105913; ({ const Value t250556[] = {element(D11_105915, o_105939), element(D11_105915, (o_105939 + 1.0))}; invoke(t250555, NM(428), SITE(160188), t250556, uint32_t(2)); }); });
(void)({ const Value t250557 = get(self, NM(149), SITE(160189)); ({ const Value t250558[] = {get(p_105913, NM(481), SITE(160190)), get(p_105913, NM(485), SITE(160191)), Value((num(r4_105941) * num(get(p_105913, NM(2910), SITE(160192))))), Value((num(r4_105941) * num(get(p_105913, NM(2909), SITE(160193)))))}; invoke(t250557, NM(2), SITE(160194), t250558, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t250559 = element(D11_105915, o_105939); put(old3_105929, Value(O2_105940), t250559); t250559; });
(void)({ const Value t250560 = element(D11_105915, (o_105939 + 1.0)); put(old3_105929, Value((O2_105940 + 1.0)), t250560); t250560; });
(void)({ const Value t250561 = r4_105941; put(old3_105929, Value((O2_105940 + 2.0)), t250561); t250561; });
(void)({ const double t250562 = go4_105943; put(old3_105929, Value((O2_105940 + 3.0)), Value(t250562)); t250562; });
double v_105944 = (i_105938 * 48.0);
(void)({ const Value t250563 = p_105913; ({ const Value t250564[] = {element(D11_105915, o_105939), element(D11_105915, (o_105939 + 1.0))}; invoke(t250563, NM(428), SITE(160195), t250564, uint32_t(2)); }); });
Value x_105945 = get(p_105913, NM(481), SITE(160196)); Value y_105946 = get(p_105913, NM(485), SITE(160197));
(void)({ const double t250565 = 0.0; put(face7_105930, Value(i_105938), Value(t250565)); t250565; });
Value px3_105947 = ({ Value t250566 = get(s2_105912, NM(58), SITE(160198)); add(t250566, Value((num(x_105945) * num(k_105919)))); }); Value py2_105948 = Value((hy2_105923 - (num(y_105946) * num(k_105919))));
bool low9_105949 = less(y_105946, Value((num(({ const Value t250567 = p_105913; ({ const Value t250568[] = {x_105945, Value(0.0)}; invoke(t250567, NM(159), SITE(160199), t250568, uint32_t(2)); }); })) - 0.3)), 0); bool near14_105950 = (((!low9_105949 && less(y_105946, add(({ const Value t250569 = p_105913; ({ const Value t250570[] = {x_105945, Value(1.0)}; invoke(t250569, NM(159), SITE(160200), t250570, uint32_t(2)); }); }), r4_105941), 0)) && less(r4_105941, Value(0.12), 1)) && !equal(kind3_105942, Value(3.0)));
if (near14_105950) {
(void)({ const Value t250571 = get(self, NM(149), SITE(160201)); ({ const Value t250572[] = {x_105945, y_105946, Value((num(r4_105941) * num(get(p_105913, NM(2910), SITE(160202))))), Value((num(r4_105941) * num(get(p_105913, NM(2909), SITE(160203)))))}; invoke(t250571, NM(2), SITE(160204), t250572, uint32_t(4)); }); });
}
if (((((low9_105949 || ({ Value t250573 = px3_105947; less(t250573, Value(((-edge8_105927) * num(k_105919))), 0); })) || ({ Value t250575 = px3_105947; less(t250575, ({ Value t250574 = get(q2_105911, NM(4), SITE(160205)); add(t250574, Value((edge8_105927 * num(k_105919)))); }), 1); })) || ({ Value t250576 = py2_105948; less(t250576, Value(((-edge8_105927) * num(k_105919))), 0); })) || ({ Value t250577 = py2_105948; less(t250577, get(q2_105911, NM(140), SITE(160206)), 1); }))) {
{
(void)({ const Value t250578 = out10_105916; ({ const Value t250579[] = {Value(0.0), Value(v_105944), Value((v_105944 + 48.0))}; invoke(t250578, NM(204), SITE(160207), t250579, uint32_t(3)); }); });
if (near14_105950) {
(void)({ const double t250580 = (-999.0); put(old3_105929, Value(O2_105940), Value(t250580)); t250580; });
}
continue;
}
}
(void)({ const double t250581 = (near14_105950 ? 2.0 : 1.0); put(face7_105930, Value(i_105938), Value(t250581)); t250581; });
(n3_105928 = (n3_105928 + 1.0));
if (truthy(J4_105918)) {
{
(void)(px3_105947 = Value(((((num(px3_105947) - w2_105922) * z_105926) + w2_105922) + dx_105924)));
(void)(py2_105948 = add(({ double t250583 = (({ Value t250582 = py2_105948; (num(t250582) - num(get(q2_105911, NM(863), SITE(160208)))); }) * z_105926); add(Value(t250583), get(q2_105911, NM(863), SITE(160209))); }), Value(dy_105925)));
}
}
Value vu_105951 = element(D11_105915, (o_105939 + 4.0)); Value vw_105952 = element(D11_105915, (o_105939 + 5.0)); double V5_105953 = ({ Value t250584 = vu_105951; Jhypot(num(t250584), num(vw_105952)); }); Value a2_105954 = r4_105941; Value b_105955 = r4_105941;
if (equal(kind3_105942, Value(3.0))) {
{
(void)(a2_105954 = Value(V5_105953));
(void)(b_105955 = r4_105941);
}
} else {
if ((V5_105953 > 0.5)) {
{
double l_105965 = Jmin(0.9, (V5_105953 * 0.03));
(void)(a2_105954 = Value((num(r4_105941) * (1.0 + l_105965))));
(void)(b_105955 = Value((num(r4_105941) * (1.0 - (0.25 * l_105965)))));
}
} else {
{
(void)(V5_105953 = 1.0);
(void)(vu_105951 = Value(0.0));
(void)(vw_105952 = Value(1.0));
(void)(a2_105954 = Value((num(r4_105941) * (1.0 + (0.22 * num(element(D11_105915, (o_105939 + 3.0))))))));
}
}
}
(void)(vu_105951 = Value(({ Value t250585 = vu_105951; (num(t250585) / V5_105953); })));
(void)(vw_105952 = Value(({ Value t250586 = vw_105952; (num(t250586) / V5_105953); })));
double A3_105956 = (num(k_105919) * z_105926); double ax2_105957 = (({ double t250588 = ({ Value t250587 = vu_105951; (num(t250587) * num(get(p_105913, NM(2910), SITE(160210)))); }); (t250588 * num(a2_105954)); }) * A3_105956); double ay2_105958 = (({ double t250590 = ({ double t250589 = (-num(vw_105952)); (t250589 * num(get(p_105913, NM(2909), SITE(160211)))); }); (t250590 * num(a2_105954)); }) * A3_105956); double bx4_105959 = (({ double t250592 = ({ double t250591 = (-num(vw_105952)); (t250591 * num(get(p_105913, NM(2910), SITE(160212)))); }); (t250592 * num(b_105955)); }) * A3_105956); double by3_105960 = (({ double t250594 = ({ double t250593 = (-num(vu_105951)); (t250593 * num(get(p_105913, NM(2909), SITE(160213)))); }); (t250594 * num(b_105955)); }) * A3_105956); double big4_105961 = (Jmax(0.35, Jmin(Jhypot(ax2_105957, ay2_105958), Jhypot(bx4_105959, by3_105960))) * num(get(s2_105912, NM(2825), SITE(160214)))); double cu_105962 = ({ Value t250595 = px3_105947; (num(t250595) / num(get(q2_105911, NM(4), SITE(160215)))); }); double cv_105963 = (1.0 - ({ Value t250596 = py2_105948; (num(t250596) / num(get(q2_105911, NM(140), SITE(160216)))); })); double code_105964 = ({ double t250597 = (num(kind3_105942) * 8.0); (t250597 + (num(element(D11_105915, (o_105939 + 3.0))) * 0.99)); });
{ double c2_105966 = 0.0; double e__105967 = v_105944;
for (; (c2_105966 < 6.0); (c2_105966 = (c2_105966 + 1.0)), (void)(e__105967 = (e__105967 + 8.0))) {
{
double t2_105968 = ((((c2_105966 == 0.0) || (c2_105966 == 3.0)) || (c2_105966 == 5.0)) ? (-1.0) : 1.0); double e_105969 = (((c2_105966 < 2.0) || (c2_105966 == 3.0)) ? (-1.0) : 1.0); double X_105970 = ((({ Value t250599 = add(add(px3_105947, Value((ax2_105957 * t2_105968))), Value((bx4_105959 * e_105969))); (num(t250599) / num(get(q2_105911, NM(4), SITE(160217)))); }) * 2.0) - 1.0); double Y_105971 = (1.0 - (({ Value t250600 = add(add(py2_105948, Value((ay2_105958 * t2_105968))), Value((by3_105960 * e_105969))); (num(t250600) / num(get(q2_105911, NM(140), SITE(160218)))); }) * 2.0));
(void)({ const double t250601 = (X_105970 * m3_105921); put(out10_105916, Value(e__105967), Value(t250601)); t250601; });
(void)({ const double t250602 = Y_105971; put(out10_105916, Value((e__105967 + 1.0)), Value(t250602)); t250602; });
(void)({ const double t250603 = t2_105968; put(out10_105916, Value((e__105967 + 2.0)), Value(t250603)); t250603; });
(void)({ const double t250604 = e_105969; put(out10_105916, Value((e__105967 + 3.0)), Value(t250604)); t250604; });
(void)({ const double t250605 = ((m3_105921 < 0.0) ? (1.0 - cu_105962) : cu_105962); put(out10_105916, Value((e__105967 + 4.0)), Value(t250605)); t250605; });
(void)({ const double t250606 = cv_105963; put(out10_105916, Value((e__105967 + 5.0)), Value(t250606)); t250606; });
(void)({ const double t250607 = big4_105961; put(out10_105916, Value((e__105967 + 6.0)), Value(t250607)); t250607; });
(void)({ const double t250608 = code_105964; put(out10_105916, Value((e__105967 + 7.0)), Value(t250608)); t250608; });
}
} }
}
} }
if (!truthy(n3_105928)) {
return undefined;
}
Value t_105933 = get(gl_105910, NM(2080), SITE(160219));
if ((((!truthy(t_105933) || ({ Value t250609 = get(t_105933, NM(4), SITE(160220)); !equal(t250609, get(get(gl_105910, NM(883), SITE(160221)), NM(29), SITE(160222))); })) || ({ Value t250610 = get(t_105933, NM(140), SITE(160223)); !equal(t250610, get(get(gl_105910, NM(883), SITE(160224)), NM(42), SITE(160225))); })) || (water5_105917 && (({ Value t250611 = get(q2_105911, NM(126), SITE(160226)); (num(t250611) - num(get(t_105933, NM(81), SITE(160227)))); }) > 3.0)))) {
(void)(t_105933 = ({ const Value t250612 = gl_105910; invoke(t250612, NM(3683), SITE(160228), nullptr, uint32_t(0)); }));
}
(void)({ const Value t250613 = g_105914; ({ const Value t250614[] = {get(g_105914, NM(3546), SITE(160229))}; invoke(t250613, NM(1984), SITE(160230), t250614, uint32_t(1)); }); });
(void)({ const Value t250615 = g_105914; ({ const Value t250616[] = {get(g_105914, NM(1826), SITE(160231))}; invoke(t250615, NM(1827), SITE(160232), t250616, uint32_t(1)); }); });
(void)({ const Value t250617 = gl_105910; ({ const Value t250618[] = {TX(14024), made(SHAPE(2446), {Value(5.0), get(get(gl_105910, NM(883), SITE(160233)), NM(29), SITE(160234))})}; invoke(t250617, NM(855), SITE(160235), t250618, uint32_t(2)); }); });
(void)({ const Value t250619 = gl_105910; ({ const Value t250620[] = {t_105933, Value(5.0)}; invoke(t250619, NM(1137), SITE(160236), t250620, uint32_t(2)); }); });
(void)({ const Value t250621 = gl_105910; ({ const Value t250622[] = {TX(14024), out10_105916, Value((num(get(self, NM(126), SITE(160237))) * 48.0))}; invoke(t250621, NM(779), SITE(160238), t250622, uint32_t(3)); }); });
(void)({ const Value t250623 = g_105914; ({ const Value t250624[] = {get(g_105914, NM(3546), SITE(160239))}; invoke(t250623, NM(1827), SITE(160240), t250624, uint32_t(1)); }); });
return undefined;
}
// spraying 153056
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106800 = c[0]; Value dt_106801 = c[1]; 
Value e_106802 = ({ Value t253067 = get(self, NM(321), SITE(162057)); add(t253067, get(get(self, NM(186), SITE(162058)), NM(2149), SITE(162059))); }); double d_106803 = ((std::cos(num(get(a2_106800, NM(169), SITE(162060)))) < 0.0) ? (-1.0) : 1.0); Value from4_106804 = add(get(a2_106800, NM(7), SITE(162061)), Value((d_106803 * 0.62)));
if ((less(get(a2_106800, NM(174), SITE(162062)), Value(0.4), 2) || less(get(a2_106800, NM(174), SITE(162063)), Value(7.0), 3))) {
return undefined;
}
double high4_106805 = (equal(get(self, NM(83), SITE(162067)), TX(529)) ? 1.5 : (0.8 - (truthy(get(self, NM(2210), SITE(162066))) ? (num(get(get(self, NM(2210), SITE(162064)), NM(2953), SITE(162065))) * 0.5) : 0.0))); double to2_106806 = ((d_106803 > 0.0) ? Jmax(num(add(from4_106804, Value(0.45))), num(e_106802)) : Jmin((num(from4_106804) - 0.45), num(e_106802)));
(void)({ const Value t253068 = listed({from4_106804, Value(1.12), Value(to2_106806), Value(high4_106805)}); set(self, NM(1531), t253068, SITE(162068)); t253068; });
{ Value n3_106807 = ({ const Value t253070 = self; ({ const Value t253071[] = {Value(4.0), Value(34.0), dt_106801}; invoke(t253070, NM(643), SITE(162069), t253071, uint32_t(3)); }); });
for (; truthy(({ const double t253072 = num(n3_106807); n3_106807 = Value((t253072 - 1.0)); t253072; })); ) {
{
Value f3_106808 = (less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4574, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t253073 = self; ({ const Value t253074[] = {Value(6.0), ({ Value t253076 = ({ const Value t253075[] = {from4_106804, Value(to2_106806), f3_106808}; call(G.mix12_5028, undefined, t253075, uint32_t(3)); }); add(t253076, Value(((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106808)))); }), ({ Value t253078 = ({ const Value t253077[] = {Value(1.12), Value(high4_106805), f3_106808}; call(G.mix12_5028, undefined, t253077, uint32_t(3)); }); add(t253078, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t253080 = (d_106803 * num(({ const Value t253079[] = {Value(0.2), Value(1.5)}; call(G.between4_4576, undefined, t253079, uint32_t(2)); }))); (t253080 * (1.3 - (num(f3_106808) * 0.5))); })), ({ const Value t253081[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4576, undefined, t253081, uint32_t(2)); }), ({ const Value t253082[] = {Value(0.9), Value(2.2)}; call(G.between4_4576, undefined, t253082, uint32_t(2)); }), ({ const Value t253083[] = {Value(0.35), ({ const Value t253084[] = {Value(0.7), Value(1.3)}; call(G.between4_4576, undefined, t253084, uint32_t(2)); }), f3_106808}; call(G.mix12_5028, undefined, t253083, uint32_t(3)); })}; invoke(t253073, NM(1028), SITE(162070), t253074, uint32_t(7)); }); });
}
} }
(void)({ const double t253086 = Jmin(1.0, num(({ Value t253085 = get(self, NM(3771), SITE(162071)); add(t253085, Value((num(dt_106801) / 5.5))); }))); set(self, NM(3771), Value(t253086), SITE(162072)); t253086; });
(void)({ const double t253087 = 1.0; set(self, NM(1804), Value(t253087), SITE(162073)); t253087; });
return undefined;
}
// arms 153799
Value w18086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_107183 = get(self, NM(532), SITE(163032)); Value k_107184 = get(self, NM(83), SITE(163033));
return ((equal(k_107184, TX(775)) || equal(k_107184, TX(4198))) ? TX(195) : (truthy(({ const Value t254064 = ({ Value t254059; t254059 = ({ const Value t254060 = element(G.ART2_708, i_107183); if (t254060.none()) goto L254058; get(t254060, NM(137), SITE(163034)); }); L254058: t254059; }); truthy(t254064) ? t254064 : ({ Value t254062; t254062 = ({ const Value t254063 = element(G.ART2_708, i_107183); if (t254063.none()) goto L254061; get(t254063, NM(378), SITE(163035)); }); L254061: t254062; }); })) ? TX(1781) : TX(2)));
}
// bits 153834
Value w18092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107199 = c[0]; Value v_107200 = c[1]; Value layer_107201 = c[2]; 
Value B14_107202 = get(self, NM(365), SITE(163098)); Value k_107203 = get(v_107200, NM(152), SITE(163099)); Value y_107204 = get(v_107200, NM(8), SITE(163100));
(void)({ const double t254113 = 1.0; set(x_107199, NM(290), Value(t254113), SITE(163101)); t254113; });
(void)({ const Value t254114 = TX(225); set(x_107199, NM(303), t254114, SITE(163102)); t254114; });
{ double i_107205 = 0.0;
for (; ({ double t254116 = i_107205; less(Value(t254116), lengthOf(B14_107202, SITE(163103)), 0); }); (void)(i_107205 = (i_107205 + 11.0))) {
if (less(element(B14_107202, (i_107205 + 9.0)), Value(0.0), 1)) {
{
Value X_107206 = ({ const Value t254117 = v_107200; ({ const Value t254118[] = {element(B14_107202, i_107205)}; invoke(t254117, NM(481), SITE(163104), t254118, uint32_t(1)); }); }); Value ty_107207 = element(B14_107202, (i_107205 + 8.0));
if (((less(X_107206, Value((-20.0)), 0) || less(X_107206, add(get(v_107200, NM(4), SITE(163105)), Value(20.0)), 1)) || !equal(Value((equal(ty_107207, get(G.BIT_4582, NM(990), SITE(163106))) ? 0.0 : 1.0)), layer_107201))) {
continue;
}
double Y_107208 = (num(y_107204) - (num(element(B14_107202, (i_107205 + 1.0))) * num(k_107203))); double a2_107209 = Jmax(1.0, (num(element(B14_107202, (i_107205 + 6.0))) * num(k_107203))); double b_107210 = Jmax(0.8, (num(element(B14_107202, (i_107205 + 7.0))) * num(k_107203)));
(void)({ const Value t254119 = x_107199; invoke(t254119, NM(35), SITE(163107), nullptr, uint32_t(0)); });
(void)({ const Value t254120 = x_107199; ({ const Value t254121[] = {X_107206, Value(Y_107208)}; invoke(t254120, NM(187), SITE(163108), t254121, uint32_t(2)); }); });
Value T6_107211 = ({ const Value t254122 = get(self, NM(372), SITE(163109)); truthy(t254122) ? t254122 : Value(function(w18093, "", 1, {}, 2)); });
(void)({ const Value t254123 = G.EDGE6_5065; set(x_107199, NM(289), t254123, SITE(163110)); t254123; });
(void)({ const double t254124 = 0.8; set(x_107199, NM(290), Value(t254124), SITE(163111)); t254124; });
(void)({ const Value t254128 = ((((equal(ty_107207, get(G.BIT_4582, NM(3461), SITE(163113))) || equal(ty_107207, get(G.BIT_4582, NM(390), SITE(163114)))) || equal(ty_107207, get(G.BIT_4582, NM(599), SITE(163115)))) || equal(ty_107207, get(G.BIT_4582, NM(3466), SITE(163116)))) ? ({ const Value t254125 = get(self, NM(1232), SITE(163112)); truthy(t254125) ? t254125 : TX(4321); }) : ({ const Value t254126[] = {({ const Value t254127 = element(G.BITCOL_5091, ty_107207); truthy(t254127) ? t254127 : TX(4321); })}; call(T6_107211, undefined, t254126, uint32_t(1)); })); set(x_107199, NM(27), t254128, SITE(163117)); t254128; });
(void)({ const Value t254129 = x_107199; invoke(t254129, NM(119), SITE(163118), nullptr, uint32_t(0)); });
if (((equal(ty_107207, get(G.BIT_4582, NM(440), SITE(163119))) || equal(ty_107207, get(G.BIT_4582, NM(38), SITE(163120)))) || equal(ty_107207, get(G.BIT_4582, NM(150), SITE(163121))))) {
{
Value st6_107213 = element(B14_107202, (i_107205 + 9.0)); Value left_107214 = (equal(st6_107213, Value(2.0)) ? ({ const Value t254130[] = {Value(((2.3 - num(element(B14_107202, (i_107205 + 10.0)))) / 2.3))}; call(G.clamp20_5027, undefined, t254130, uint32_t(1)); }) : Value((equal(st6_107213, Value(3.0)) ? 0.0 : 1.0))); double tilt2_107215 = (equal(st6_107213, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_107214)) * 0.9))); Value q2_107216 = element(B14_107202, (i_107205 + 4.0));
if (less(st6_107213, Value(1.0), 1)) {
{
if (equal(st6_107213, Value(2.0))) {
(void)({ const Value t254131 = x_107199; ({ const Value t254132[] = {Value(0.0), Value((a2_107209 * (1.0 - tilt2_107215)))}; invoke(t254131, NM(187), SITE(163122), t254132, uint32_t(2)); }); });
}
(void)({ const Value t254133 = x_107199; ({ const Value t254134[] = {Value((((std::cos(num(q2_107216)) * 0.5) * (1.0 - tilt2_107215)) * num(left_107214)))}; invoke(t254133, NM(279), SITE(163123), t254134, uint32_t(1)); }); });
}
}
if (equal(ty_107207, get(G.BIT_4582, NM(38), SITE(163124)))) {
{
(void)({ const Value t254135 = x_107199; ({ const Value t254136[] = {Value(1.0), Value(tilt2_107215)}; invoke(t254135, NM(188), SITE(163125), t254136, uint32_t(2)); }); });
(void)f5369(x_107199, Value(0.0), 0.0, a2_107209, (equal(st6_107213, Value(1.0)) ? (-num(q2_107216)) : (num(q2_107216) * 0.15)));
(void)({ const Value t254137 = x_107199; ({ const Value t254138[] = {TX(194)}; invoke(t254137, NM(204), SITE(163126), t254138, uint32_t(1)); }); });
(void)({ const Value t254139 = x_107199; invoke(t254139, NM(291), SITE(163127), nullptr, uint32_t(0)); });
(void)({ const Value t254140 = x_107199; invoke(t254140, NM(40), SITE(163128), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_107207, get(G.BIT_4582, NM(150), SITE(163129)))) {
{
(void)({ const Value t254141 = x_107199; ({ const Value t254142[] = {Value(0.0), Value(0.0), Value(a2_107209), Value((a2_107209 * tilt2_107215)), Value(0.0), Value(0.0), Value(G.TAU63_5022)}; invoke(t254141, NM(324), SITE(163130), t254142, uint32_t(7)); }); });
(void)({ const Value t254144 = ({ const Value t254143[] = {TX(446)}; call(T6_107211, undefined, t254143, uint32_t(1)); }); set(x_107199, NM(27), t254144, SITE(163131)); t254144; });
(void)({ const Value t254145 = x_107199; invoke(t254145, NM(204), SITE(163132), nullptr, uint32_t(0)); });
(void)({ const Value t254146 = x_107199; invoke(t254146, NM(291), SITE(163133), nullptr, uint32_t(0)); });
(void)({ const Value t254147 = x_107199; invoke(t254147, NM(119), SITE(163134), nullptr, uint32_t(0)); });
(void)({ const Value t254149 = ({ const Value t254148[] = {TX(4199)}; call(T6_107211, undefined, t254148, uint32_t(1)); }); set(x_107199, NM(27), t254149, SITE(163135)); t254149; });
(void)({ const Value t254150 = x_107199; ({ const Value t254151[] = {Value(0.66), Value(0.66)}; invoke(t254150, NM(188), SITE(163136), t254151, uint32_t(2)); }); });
}
}
(void)({ const Value t254152 = x_107199; ({ const Value t254153[] = {Value(0.0), Value(0.0), Value(a2_107209), Value((a2_107209 * tilt2_107215)), Value(0.0), Value(0.0), Value(G.TAU63_5022)}; invoke(t254152, NM(324), SITE(163137), t254153, uint32_t(7)); }); });
(void)({ const Value t254154 = x_107199; invoke(t254154, NM(204), SITE(163138), nullptr, uint32_t(0)); });
(void)({ const Value t254155 = x_107199; invoke(t254155, NM(291), SITE(163139), nullptr, uint32_t(0)); });
(void)({ const Value t254156 = x_107199; invoke(t254156, NM(119), SITE(163140), nullptr, uint32_t(0)); });
{ double n3_107217 = 0.0;
for (; (n3_107217 < 5.0); (n3_107217 = (n3_107217 + 1.0))) {
{
double e_107218 = ({ double t254159 = (equal(st6_107213, Value(1.0)) ? (-num(q2_107216)) : (num(q2_107216) * 0.15)); (t254159 + (({ double t254158 = n3_107217; (t254158 * G.TAU63_5022); }) / 5.0)); });
(void)({ const Value t254160 = x_107199; ({ const Value t254161[] = {Value(0.0), Value(0.0)}; invoke(t254160, NM(326), SITE(163141), t254161, uint32_t(2)); }); });
(void)({ const Value t254162 = x_107199; ({ const Value t254163[] = {Value(((std::cos(e_107218) * a2_107209) * 0.8)), Value((((std::sin(e_107218) * a2_107209) * 0.8) * tilt2_107215))}; invoke(t254162, NM(276), SITE(163142), t254163, uint32_t(2)); }); });
}
} }
(void)({ const double t254164 = 0.7; set(x_107199, NM(30), Value(t254164), SITE(163143)); t254164; });
(void)({ const Value t254165 = x_107199; invoke(t254165, NM(291), SITE(163144), nullptr, uint32_t(0)); });
(void)({ const Value t254166 = x_107199; invoke(t254166, NM(40), SITE(163145), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t254167 = x_107199; ({ const Value t254168[] = {Value((-num(element(B14_107202, (i_107205 + 4.0)))))}; invoke(t254167, NM(279), SITE(163146), t254168, uint32_t(1)); }); });
if (equal(ty_107207, get(G.BIT_4582, NM(990), SITE(163147)))) {
{
(void)({ const Value t254169 = x_107199; ({ const Value t254170[] = {Value(0.0), Value(0.0), Value(a2_107209), Value(0.0), Value(G.TAU63_5022)}; invoke(t254169, NM(275), SITE(163148), t254170, uint32_t(5)); }); });
(void)({ const Value t254171 = x_107199; ({ const Value t254172[] = {Value((a2_107209 * 0.55)), Value(0.0)}; invoke(t254171, NM(326), SITE(163149), t254172, uint32_t(2)); }); });
(void)({ const Value t254173 = x_107199; ({ const Value t254174[] = {Value(0.0), Value(0.0), Value((a2_107209 * 0.55)), Value(0.0), Value(G.TAU63_5022)}; invoke(t254173, NM(275), SITE(163150), t254174, uint32_t(5)); }); });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(228), SITE(163151)))) {
{
(void)({ const Value t254175 = x_107199; ({ const Value t254176[] = {Value((-a2_107209)), Value(0.0)}; invoke(t254175, NM(326), SITE(163152), t254176, uint32_t(2)); }); });
(void)({ const Value t254177 = x_107199; ({ const Value t254178[] = {Value((a2_107209 * 0.4)), Value((-b_107210))}; invoke(t254177, NM(276), SITE(163153), t254178, uint32_t(2)); }); });
(void)({ const Value t254179 = x_107199; ({ const Value t254180[] = {Value(a2_107209), Value((b_107210 * 0.6))}; invoke(t254179, NM(276), SITE(163154), t254180, uint32_t(2)); }); });
(void)({ const Value t254181 = x_107199; invoke(t254181, NM(277), SITE(163155), nullptr, uint32_t(0)); });
(void)({ const Value t254182 = TX(14064); set(x_107199, NM(289), t254182, SITE(163156)); t254182; });
(void)({ const double t254183 = 0.5; set(x_107199, NM(290), Value(t254183), SITE(163157)); t254183; });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(3461), SITE(163158)))) {
{
(void)({ const Value t254184 = x_107199; ({ const Value t254185[] = {Value((-a2_107209)), Value((-b_107210))}; invoke(t254184, NM(326), SITE(163159), t254185, uint32_t(2)); }); });
(void)({ const Value t254186 = x_107199; ({ const Value t254187[] = {Value((a2_107209 * 0.5)), Value(((-b_107210) * 0.7))}; invoke(t254186, NM(276), SITE(163160), t254187, uint32_t(2)); }); });
(void)({ const Value t254188 = x_107199; ({ const Value t254189[] = {Value(a2_107209), Value((b_107210 * 0.4))}; invoke(t254188, NM(276), SITE(163161), t254189, uint32_t(2)); }); });
(void)({ const Value t254190 = x_107199; ({ const Value t254191[] = {Value(((-a2_107209) * 0.4)), Value(b_107210)}; invoke(t254190, NM(276), SITE(163162), t254191, uint32_t(2)); }); });
(void)({ const Value t254192 = x_107199; invoke(t254192, NM(277), SITE(163163), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(956), SITE(163164)))) {
{
(void)({ const Value t254193 = x_107199; ({ const Value t254194[] = {Value(((-a2_107209) * 0.5)), Value(0.0), Value((a2_107209 * 0.16)), Value(0.0), Value(G.TAU63_5022)}; invoke(t254193, NM(275), SITE(163165), t254194, uint32_t(5)); }); });
(void)({ const Value t254195 = x_107199; ({ const Value t254196[] = {Value(((-a2_107209) * 0.34)), Value(0.0)}; invoke(t254195, NM(326), SITE(163166), t254196, uint32_t(2)); }); });
(void)({ const Value t254197 = x_107199; ({ const Value t254198[] = {Value((a2_107209 * 0.3)), Value(0.0)}; invoke(t254197, NM(276), SITE(163167), t254198, uint32_t(2)); }); });
(void)({ const Value t254199 = x_107199; ({ const Value t254200[] = {Value(((a2_107209 * 0.52) + ((a2_107209 * 0.24) * std::cos((-0.8))))), Value(((a2_107209 * 0.24) * std::sin((-0.8))))}; invoke(t254199, NM(326), SITE(163168), t254200, uint32_t(2)); }); });
(void)({ const Value t254201 = x_107199; ({ const Value t254202[] = {Value((a2_107209 * 0.52)), Value(0.0), Value((a2_107209 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t254201, NM(275), SITE(163169), t254202, uint32_t(6)); }); });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(3786), SITE(163170)))) {
{
(void)({ const Value t254203 = x_107199; ({ const Value t254204[] = {Value(((-a2_107209) * 0.5)), Value(((-b_107210) * 0.5)), Value(a2_107209), Value(b_107210)}; invoke(t254203, NM(120), SITE(163171), t254204, uint32_t(4)); }); });
(void)({ const Value t254205 = x_107199; ({ const Value t254206[] = {Value(((-a2_107209) * 0.5)), Value(((-b_107210) * 0.2))}; invoke(t254205, NM(326), SITE(163172), t254206, uint32_t(2)); }); });
(void)({ const Value t254207 = x_107199; ({ const Value t254208[] = {Value((a2_107209 * 0.5)), Value(((-b_107210) * 0.2))}; invoke(t254207, NM(276), SITE(163173), t254208, uint32_t(2)); }); });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(3466), SITE(163174)))) {
{
(void)({ const Value t254209 = x_107199; ({ const Value t254210[] = {Value(((-a2_107209) * 0.5)), Value((b_107210 * 0.5))}; invoke(t254209, NM(326), SITE(163175), t254210, uint32_t(2)); }); });
(void)({ const Value t254211 = x_107199; ({ const Value t254212[] = {Value(0.0), Value(((-b_107210) * 1.4)), Value((a2_107209 * 0.5)), Value((b_107210 * 0.5))}; invoke(t254211, NM(327), SITE(163176), t254212, uint32_t(4)); }); });
(void)({ const Value t254213 = x_107199; ({ const Value t254214[] = {Value(0.0), Value(((-b_107210) * 0.3)), Value(((-a2_107209) * 0.5)), Value((b_107210 * 0.5))}; invoke(t254213, NM(327), SITE(163177), t254214, uint32_t(4)); }); });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(599), SITE(163178)))) {
{
(void)({ const Value t254215 = x_107199; ({ const Value t254216[] = {Value(((-a2_107209) * 0.5)), Value(((-b_107210) * 0.5))}; invoke(t254215, NM(326), SITE(163179), t254216, uint32_t(2)); }); });
(void)({ const Value t254217 = x_107199; ({ const Value t254218[] = {Value((a2_107209 * 0.5)), Value(((-b_107210) * 0.05))}; invoke(t254217, NM(276), SITE(163180), t254218, uint32_t(2)); }); });
(void)({ const Value t254219 = x_107199; ({ const Value t254220[] = {Value((a2_107209 * 0.5)), Value((b_107210 * 0.2))}; invoke(t254219, NM(276), SITE(163181), t254220, uint32_t(2)); }); });
(void)({ const Value t254221 = x_107199; ({ const Value t254222[] = {Value(((-a2_107209) * 0.5)), Value((b_107210 * 0.5))}; invoke(t254221, NM(276), SITE(163182), t254222, uint32_t(2)); }); });
(void)({ const Value t254223 = x_107199; invoke(t254223, NM(277), SITE(163183), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(1537), SITE(163184)))) {
{
(void)({ const Value t254224 = x_107199; ({ const Value t254225[] = {Value(((-a2_107209) * 0.5)), Value(0.0)}; invoke(t254224, NM(326), SITE(163185), t254225, uint32_t(2)); }); });
(void)({ const Value t254226 = x_107199; ({ const Value t254227[] = {Value(0.0), Value((-b_107210)), Value((a2_107209 * 0.5)), Value(((-b_107210) * 0.3))}; invoke(t254226, NM(327), SITE(163186), t254227, uint32_t(4)); }); });
(void)({ const Value t254228 = x_107199; ({ const Value t254229[] = {Value((a2_107209 * 0.42)), Value((b_107210 * 0.3))}; invoke(t254228, NM(276), SITE(163187), t254229, uint32_t(2)); }); });
(void)({ const Value t254230 = x_107199; ({ const Value t254231[] = {Value(0.0), Value((b_107210 * 0.5)), Value(((-a2_107209) * 0.5)), Value(0.0)}; invoke(t254230, NM(327), SITE(163188), t254231, uint32_t(4)); }); });
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(1274), SITE(163189)))) {
{
(void)({ Value t254232 = element(B14_107202, (i_107205 + 4.0)); double t254233 = i_107205; f5366(x_107199, a2_107209, b_107210, t254232, t254233, k_107203, T6_107211, get(self, NM(1311), SITE(163190))); });
(void)({ const Value t254234 = x_107199; invoke(t254234, NM(40), SITE(163191), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_107207, get(G.BIT_4582, NM(3787), SITE(163192)))) {
{
(void)({ const Value t254235 = x_107199; ({ const Value t254236[] = {Value(((-a2_107209) * 0.5)), Value(0.0)}; invoke(t254235, NM(326), SITE(163193), t254236, uint32_t(2)); }); });
(void)({ const Value t254237 = x_107199; ({ const Value t254238[] = {Value(((-a2_107209) * 0.1)), Value(((-a2_107209) * 0.3)), Value((a2_107209 * 0.1)), Value(0.0)}; invoke(t254237, NM(327), SITE(163194), t254238, uint32_t(4)); }); });
(void)({ const Value t254239 = x_107199; ({ const Value t254240[] = {Value((a2_107209 * 0.3)), Value((a2_107209 * 0.2)), Value((a2_107209 * 0.5)), Value(((-a2_107209) * 0.05))}; invoke(t254239, NM(327), SITE(163195), t254240, uint32_t(4)); }); });
(void)({ const Value t254241 = TX(225); set(x_107199, NM(325), t254241, SITE(163196)); t254241; });
(void)({ const double t254242 = 1.4; set(x_107199, NM(290), Value(t254242), SITE(163197)); t254242; });
(void)({ const Value t254244 = ({ const Value t254243[] = {TX(1839)}; call(T6_107211, undefined, t254243, uint32_t(1)); }); set(x_107199, NM(289), t254244, SITE(163198)); t254244; });
(void)({ const Value t254245 = x_107199; invoke(t254245, NM(291), SITE(163199), nullptr, uint32_t(0)); });
(void)({ const Value t254246 = x_107199; invoke(t254246, NM(40), SITE(163200), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t254247 = x_107199; ({ const Value t254248[] = {Value(((-a2_107209) * 0.5)), Value(((-b_107210) * 0.5)), Value(a2_107209), Value(b_107210)}; invoke(t254247, NM(120), SITE(163201), t254248, uint32_t(4)); }); });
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
(void)({ const Value t254249 = x_107199; invoke(t254249, NM(204), SITE(163202), nullptr, uint32_t(0)); });
(void)({ const Value t254250 = x_107199; invoke(t254250, NM(291), SITE(163203), nullptr, uint32_t(0)); });
(void)({ const Value t254251 = x_107199; invoke(t254251, NM(40), SITE(163204), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// get 156030
Value w18271(const Call& c) { Globals& G = *now_; (void)c;     Value k_108315 = c[0]; Value d_108316 = c[1]; 
return ({ const Value t257456[] = {add(({ const Value t257457[] = {get(G.D8_5157, NM(219), SITE(166285))}; call(G.pre_5153, undefined, t257457, uint32_t(1)); }), k_108315), d_108316}; call(G.read5_5150, undefined, t257456, uint32_t(2)); });
}
// frame 156518
Value w18346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t258115; t258115 = ({ const Value t258116 = get(self, NM(722), SITE(166985)); if (t258116.none()) goto L258114; ({ const Value t258117[] = {null}; invoke(t258116, NM(451), SITE(166986), t258117, uint32_t(1)); }); }); L258114: t258115; });
return undefined;
}
// KIND13 158450
Value w18484(const Call& c) { Globals& G = *now_; (void)c;     Value i_109163 = c[0]; 
return (truthy(({ const Value t259832 = f5451(i_109163); !truthy(t259832) ? t259832 : Value(!truthy(({ const Value t259831[] = {i_109163}; call(G.mayRace_5293, undefined, t259831, uint32_t(1)); }))); })) ? i_109163 : Value(0.0));
}
// expect 159041
Value w18550(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109369 = c[0]; 
return ({ const bool t260543 = ({ Value t260541 = get(c2_109369, NM(2875), SITE(169438)); less(t260541, Value(G.RUN5_5331), 0); }); !t260543 ? Value(t260543) : Value(({ Value t260542 = get(get(get(c2_109369, NM(219), SITE(169439)), NM(2251), SITE(169440)), NM(1148), SITE(169441)); double(i32(num(t260542)) | i32(num(get(get(c2_109369, NM(219), SITE(169442)), NM(2263), SITE(169443))))); })); });
}
// pulledUp 159491
Value w18583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_109441 = c[0]; 
Value n3_109442 = get(self, NM(219), SITE(169933));
if (truthy(get(n3_109442, NM(1080), SITE(169934)))) {
return undefined;
}
if ((less(left_109441, Value(8.0), 0) && !truthy(get(n3_109442, NM(4033), SITE(169935))))) {
{
(void)({ const bool t261078 = true; set(n3_109442, NM(4033), Value(t261078), SITE(169936)); t261078; });
if (less(left_109441, Value(3.0), 0)) {
(void)({ const Value t261079 = self; ({ const Value t261080[] = {Value(2.0), TX(14421), made(SHAPE(2565), {Value(0.7)})}; invoke(t261079, NM(3053), SITE(169937), t261080, uint32_t(3)); }); });
} else {
(void)({ const Value t261081 = self; ({ const Value t261082[] = {Value(0.8), Value(2.0), listed({TX(14421), TX(1182), TX(14409)}), made(SHAPE(2565), {Value(0.5)})}; invoke(t261081, NM(4015), SITE(169938), t261082, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t261084 = ({ const Value t261083 = get(n3_109442, NM(1169), SITE(169939)); truthy(t261083) ? t261083 : get(n3_109442, NM(2162), SITE(169940)); }); !truthy(t261084) ? t261084 : Value(!truthy(get(n3_109442, NM(1326), SITE(169941)))); }))) {
return ({ const Value t261085 = self; invoke(t261085, NM(4025), SITE(169942), nullptr, uint32_t(0)); });
}
(void)({ const Value t261086 = self; ({ const Value t261087[] = {Value(0.25), Value(1.0), listed({TX(1431), TX(1675)}), made(SHAPE(2570), {Value(0.15), Value(0.6)})}; invoke(t261086, NM(4015), SITE(169943), t261087, uint32_t(4)); }); });
return undefined;
}
// function 160107
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value e_109736 = c[0]; 
return Value((({ double t262338 = ({ double t262336 = ({ Value t262333 = ({ const Value t262331[] = {e_109736, TX(2076), TX(12381)}; call(G.at16_5353, undefined, t262331, uint32_t(3)); }); (num(t262333) * num(({ Value t262332 = get(e_109736, NM(549), SITE(171034)); add(t262332, Value((0.4 * num(get(e_109736, NM(426), SITE(171035)))))); }))); }); (t262336 * num(({ const Value t262334 = e_109736; ({ const Value t262335[] = {Value(112.0), Value(240.0)}; invoke(t262334, NM(652), SITE(171036), t262335, uint32_t(2)); }); }))); }); (t262338 * num(({ const Value t262337[] = {get(e_109736, NM(608), SITE(171037)), Value(10.0), Value(15.0)}; call(G.up3_5351, undefined, t262337, uint32_t(3)); }))); }) * 1.3));
}
// function 160190
Value w18767(const Call& c) { (void)c;     Value e_109813 = c[0]; 
return Value(({ double t262837 = ({ Value t262835 = ({ const Value t262832 = e_109813; ({ const Value t262833[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t262832, NM(81), SITE(171280), t262833, uint32_t(4)); }); }); (num(t262835) * (truthy(({ const Value t262834 = get(e_109813, NM(1449), SITE(171281)); truthy(t262834) ? t262834 : Value(less(get(e_109813, NM(542), SITE(171282)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t262837 * num(({ Value t262836 = get(e_109813, NM(549), SITE(171283)); add(t262836, Value((0.7 * num(get(e_109813, NM(426), SITE(171284)))))); }))); }));
}
// function 160234
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value e_109853 = c[0]; 
return Value((({ double t263198 = ({ double t263197 = ({ double t263194 = ({ Value t263192 = ({ Value t263190 = ({ const Value t263186 = e_109853; ({ const Value t263187[] = {Value(900.0)}; invoke(t263186, NM(450), SITE(171429), t263187, uint32_t(1)); }); }); add(t263190, Value((0.5 * num(({ const Value t263188 = e_109853; ({ const Value t263189[] = {TX(486)}; invoke(t263188, NM(81), SITE(171430), t263189, uint32_t(1)); }); }))))); }); (num(t263192) * num(({ const Value t263191[] = {e_109853, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5354, undefined, t263191, uint32_t(4)); }))); }); (t263194 * num(({ const Value t263193[] = {get(e_109853, NM(608), SITE(171431)), Value(14.0), Value(19.0)}; call(G.up3_5351, undefined, t263193, uint32_t(3)); }))); }); (t263197 * num(((equal(get(e_109853, NM(104), SITE(171433)), TX(47)) || equal(get(e_109853, NM(104), SITE(171434)), TX(48))) ? Value(1.0) : ({ const Value t263195 = e_109853; ({ const Value t263196[] = {Value(125.0), Value(262.0)}; invoke(t263195, NM(652), SITE(171432), t263196, uint32_t(2)); }); })))); }); (t263198 * ((equal(get(e_109853, NM(2136), SITE(171435)), Value(6.0)) || equal(get(e_109853, NM(2136), SITE(171436)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 160272
Value w18847(const Call& c) { Globals& G = *now_; (void)c;     Value e_109893 = c[0]; 
return Value((({ double t263463 = ({ Value t263462 = ({ const Value t263460 = get(e_109893, NM(1751), SITE(171563)); truthy(t263460) ? t263460 : ({ const Value t263459[] = {e_109893, TX(2076), TX(14436)}; call(G.at16_5353, undefined, t263459, uint32_t(3)); }); }); (num(t263462) * num(({ const Value t263461[] = {get(e_109893, NM(505), SITE(171564)), Value(1.0), Value(4.0)}; call(G.up3_5351, undefined, t263461, uint32_t(3)); }))); }); (t263463 * double(less(get(e_109893, NM(608), SITE(171565)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160597
Value w19035(const Call& c) { (void)c;   const Value tags_110097 = c.fn->held_()[0];  Value q2_110109 = c[0]; 
return ({ const Value t264725 = tags_110097; ({ const Value t264726[] = {q2_110109}; invoke(t264725, NM(84), SITE(172289), t264726, uint32_t(1)); }); });
}
// function 160909
Value w19083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_110286 = c[0]; Value b_110287 = c[1]; 
return Value(({ double t265362 = ({ double t265359 = ({ Value t265358 = get(a2_110286, NM(103), SITE(172890)); (num(t265358) - num(get(self, NM(1912), SITE(172891)))); }); Jhypot(t265359, num(get(a2_110286, NM(522), SITE(172892)))); }); (t265362 - ({ double t265361 = ({ Value t265360 = get(b_110287, NM(103), SITE(172893)); (num(t265360) - num(get(self, NM(1912), SITE(172894)))); }); Jhypot(t265361, num(get(b_110287, NM(522), SITE(172895)))); })); }));
}
// function 161599
Value w19150(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110575 = c[0]; 
return Value(({ Value t266471 = get(element(get(self, NM(4120), SITE(173935)), k2_110575), NM(104), SITE(173936)); equal(t266471, get(self, NM(104), SITE(173937))); }));
}
// function 162133
Value w19205(const Call& c) { (void)c;   const Value t_110791 = c.fn->held_()[0];  Value s2_110792 = c[0]; 
return ({ const Value t267247 = s2_110792; ({ const Value t267248[] = {t_110791}; invoke(t267247, NM(1159), SITE(174735), t267248, uint32_t(1)); }); });
}
// setCar 163007
Value w19364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_111275 = c[0]; Value car3_111276 = c[1]; 
if (!equal(i_111275, get(self, NM(532), SITE(175857)))) {
{
(void)({ const Value t268617 = Value(array()); set(self, NM(2052), t268617, SITE(175858)); t268617; });
(void)({ const Value t268618 = Value(array()); set(self, NM(1294), t268618, SITE(175859)); t268618; });
(void)({ const double t268619 = 0.0; set(self, NM(470), Value(t268619), SITE(175860)); t268619; });
(void)({ const Value t268620 = get(self, NM(1000), SITE(175861)); invoke(t268620, NM(478), SITE(175862), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268621 = i_111275; set(self, NM(532), t268621, SITE(175863)); t268621; });
(void)({ const Value t268622 = car3_111276; set(self, NM(1146), t268622, SITE(175864)); t268622; });
(void)({ const Value t268630 = ({ const Value t268629 = ({ Value t268624; t268624 = ({ const Value t268625 = car3_111276; if (t268625.none()) goto L268623; get(t268625, NM(2102), SITE(175865)); }); L268623: t268624; }); truthy(t268629) ? t268629 : ({ Value t268627; t268627 = ({ const Value t268628 = car3_111276; if (t268628.none()) goto L268626; get(t268628, NM(2066), SITE(175866)); }); L268626: t268627; }); }); set(self, NM(2252), t268630, SITE(175867)); t268630; });
(void)({ const Value t268631 = get(self, NM(2217), SITE(175868)); ({ const Value t268632[] = {i_111275, ({ Obj* t268633 = object(2); copyInto(t268633, car3_111276); t268633->put(NM(1565), null); Value{t268633}; })}; invoke(t268631, NM(2538), SITE(175869), t268632, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(175870)))) {
(void)({ const bool t268634 = true; set(get(self, NM(103), SITE(175871)), NM(2580), Value(t268634), SITE(175872)); t268634; });
}
Value d_111277 = get(self, NM(2252), SITE(175873));
if (truthy(d_111277)) {
{
(void)({ const Value t268637 = ({ const Value t268635 = get(d_111277, NM(1), SITE(175874)); ({ const Value t268636[] = {Value(function(w19365, "", 2, {d_111277}, 2))}; invoke(t268635, NM(16), SITE(175875), t268636, uint32_t(1)); }); }); set(self, NM(2003), t268637, SITE(175876)); t268637; });
(void)({ const Value t268642 = listed({Value((num(({ const Value t268638 = global(NM(14), SITE(175877)); ({ Arr* t268639 = array(1); spread(t268639, get(self, NM(2003), SITE(175878))); const Value t268639r = invoke(t268638, NM(130), SITE(175879), t268639->a, uint32_t(t268639->n)); keep(t268639); t268639r; }); })) * 1.12)), Value((num(({ const Value t268640 = global(NM(14), SITE(175880)); ({ Arr* t268641 = array(1); spread(t268641, get(d_111277, NM(1), SITE(175881))); const Value t268641r = invoke(t268640, NM(130), SITE(175882), t268641->a, uint32_t(t268641->n)); keep(t268641); t268641r; }); })) * 1.12))}); set(self, NM(13), t268642, SITE(175883)); t268642; });
}
}
return undefined;
}
// function 163238
Value w19383(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111371 = c[0]; 
return ({ const Value t268932[] = {q2_111371}; call(G.evened_58, undefined, t268932, uint32_t(1)); });
}
// function 164652
Value w19514(const Call& c) { (void)c;     Value q2_112137 = c[0]; 
return lengthOf(get(q2_112137, NM(579), SITE(178048)), SITE(178049));
}
// news 167688
Value w19758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t274866 = ({ Value t274865 = get(get(self, NM(76), SITE(181668)), NM(668), SITE(181669)); equal(t274865, Value(G.LIVE2_2360)); }); !t274866 ? Value(t274866) : get(self, NM(2475), SITE(181670)); }))) {
{
Value w_113387 = get(self, NM(2475), SITE(181671));
(void)({ Value t274867 = get(w_113387, NM(1145), SITE(181672)); f2031(t274867, Value(function(w19759, "", 1, {w_113387}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 167797
Value w19773(const Call& c) { (void)c;      
return undefined;
}
// blinking 168183
Value w19805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_113538 = get(self, NM(1107), SITE(182553));
return ({ const bool t275634 = !!truthy(D11_113538); !t275634 ? Value(t275634) : ({ const Value t275633 = ({ const Value t275631 = ({ const Value t275622 = get(D11_113538, NM(610), SITE(182554)); !truthy(t275622) ? t275622 : Value(!truthy(get(D11_113538, NM(638), SITE(182555)))); }); !truthy(t275631) ? t275631 : ({ const bool t275630 = equal(get(get(self, NM(685), SITE(182556)), NM(754), SITE(182557)), TX(265)); t275630 ? Value(t275630) : ({ const Value t275629 = ({ const Value t275623 = regex(TX(14687), ""); ({ const Value t275624[] = {({ Value t275626; t275626 = ({ const Value t275627 = get(self, NM(781), SITE(182558)); if (t275627.none()) goto L275625; get(t275627, NM(152), SITE(182559)); }); L275625: t275626; })}; invoke(t275623, NM(72), SITE(182560), t275624, uint32_t(1)); }); }); !truthy(t275629) ? t275629 : Value((({ Value t275628 = get(self, NM(507), SITE(182561)); (num(t275628) - num(get(get(self, NM(781), SITE(182562)), NM(174), SITE(182563)))); }) < 2.28)); }); }); }); truthy(t275633) ? t275633 : ({ const Value t275632 = get(D11_113538, NM(638), SITE(182564)); !truthy(t275632) ? t275632 : Value((std::fabs(num(get(D11_113538, NM(442), SITE(182565)))) < 13.0)); }); }); });
}
// function 168219
Value w19810(const Call& c) { (void)c;   const Value x_113554 = c.fn->held_()[0]; const double X_113561 = num(c.fn->held_()[1]); const double d_113563 = num(c.fn->held_()[2]); const double Y_113562 = num(c.fn->held_()[3]);  const Value t275702 = listOf(c[0]); Value e_113564 = element(t275702, 0.0); Value f4_113565 = element(t275702, 1.0); Value k_113566 = c[1]; 
return (truthy(k_113566) ? ({ const Value t275703 = x_113554; ({ const Value t275704[] = {Value(((X_113561 + 4.0) + (d_113563 * num(e_113564)))), add(Value(Y_113562), f4_113565)}; invoke(t275703, NM(276), SITE(182641), t275704, uint32_t(2)); }); }) : ({ const Value t275705 = x_113554; ({ const Value t275706[] = {Value(((X_113561 + 4.0) + (d_113563 * num(e_113564)))), add(Value(Y_113562), f4_113565)}; invoke(t275705, NM(326), SITE(182642), t275706, uint32_t(2)); }); }));
}
// ahead_ 168382
Value w19825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113649 = c[0]; Value box11_113650 = c[1]; Value world_113651 = c[2]; Value st6_113652 = c[3]; 
if (truthy(({ const Value t275972 = ({ Value t275967; t275967 = ({ const Value t275968 = get(self, NM(2540), SITE(183049)); if (t275968.none()) goto L275966; get(t275968, NM(2611), SITE(183050)); }); L275966: t275967; }); !truthy(t275972) ? t275972 : ({ Value t275970; t275970 = ({ const Value t275971 = get(self, NM(3876), SITE(183051)); if (t275971.none()) goto L275969; get(t275971, NM(62), SITE(183052)); }); L275969: t275970; }); }))) {
return undefined;
}
if (!less(get(box11_113650, NM(4), SITE(183053)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2540), SITE(183054)))) {
return ({ Value t275987 = ({ Obj* t275973 = object(3); copyInto(t275973, box11_113650); t275973->put(NM(4), (truthy(({ const Value t275984 = ({ const Value t275981 = ({ const Value t275980 = ({ const Value t275979 = ({ Value t275977; t275977 = ({ const Value t275978 = get(self, NM(3876), SITE(183060)); if (t275978.none()) goto L275976; get(t275978, NM(62), SITE(183061)); }); L275976: t275977; }); !truthy(t275979) ? t275979 : Value(less(get(get(self, NM(103), SITE(183062)), NM(4), SITE(183063)), Value(700.0), 0)); }); !truthy(t275980) ? t275980 : Value(!truthy(get(get(self, NM(3876), SITE(183064)), NM(260), SITE(183065)))); }); !truthy(t275981) ? t275981 : Value(!truthy(get(self, NM(478), SITE(183066)))); }); !truthy(t275984) ? t275984 : ({ const Value t275982 = get(get(global(NM(5), SITE(183067)), NM(6), SITE(183068)), NM(18), SITE(183069)); ({ const Value t275983[] = {TX(1951)}; invoke(t275982, NM(2097), SITE(183070), t275983, uint32_t(1)); }); }); })) ? Value(({ Value t275975 = get(box11_113650, NM(4), SITE(183055)); Jmin(num(t275975), ({ double t275974 = (num(get(get(self, NM(103), SITE(183056)), NM(4), SITE(183057))) - 78.0); (t275974 - num(get(box11_113650, NM(7), SITE(183058)))); })); })) : get(box11_113650, NM(4), SITE(183059)))); t275973->put(NM(140), Value(({ Value t275986 = get(box11_113650, NM(140), SITE(183071)); Jmin(num(t275986), ({ Value t275985 = get(get(self, NM(103), SITE(183072)), NM(140), SITE(183073)); (num(t275985) - num(get(box11_113650, NM(8), SITE(183074)))); })); }))); Value{t275973}; }); Value t275988 = get(self, NM(2540), SITE(183075)); f5504(x_113649, t275987, t275988, world_113651, get(st6_113652, NM(732), SITE(183076))); });
}
return f2718(x_113649, box11_113650, world_113651, st6_113652);
}
// flat12 168509
Value w19838(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113697 = c.fn->held_()[0]; const Value box11_113713 = c.fn->held_()[1]; const Value st6_113712 = c.fn->held_()[2];   
return f2279(x_113697, box11_113713, get(self, NM(515), SITE(184113)), st6_113712);
}
// function 169296
Value w19920(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114140 = c.fn->held_()[0];  Value n3_114148 = c[0]; 
return ({ const Value t277419[] = {n3_114148, ({ Value t277422 = get(o_114140, NM(1120), SITE(184568)); element(t277422, ({ const Value t277420 = G.INDEX_5604; ({ const Value t277421[] = {n3_114148}; invoke(t277420, NM(229), SITE(184569), t277421, uint32_t(1)); }); })); })}; call(G.pic2_5609, undefined, t277419, uint32_t(2)); });
}
// function 169311
Value w19929(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114158 = c.fn->held_()[0];   
return ({ const Value t277435 = self; ({ const Value t277436[] = {Value(num(get(get(b_114158, NM(105), SITE(184575)), NM(103), SITE(184576))))}; invoke(t277435, NM(2624), SITE(184577), t277436, uint32_t(1)); }); });
}
// hit 170144
Value w20020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114492 = c[0]; Value s2_114493 = c[1]; Value w_114494 = c[2]; Value t278419 = c[3]; if (t278419.undef()) t278419 = Value(0.0); Value after_114495 = t278419; 
(void)({ const Value t278420 = get(self, NM(1985), SITE(185493)); ({ const Value t278421[] = {made(SHAPE(2783), {({ Value t278422 = get(self, NM(807), SITE(185494)); add(t278422, Value((num(after_114495) / 1000.0))); }), ({ Value t278423 = get(self, NM(807), SITE(185495)); add(t278423, Value((num(add(after_114495, ms_114492)) / 1000.0))); }), s2_114493, w_114494})}; invoke(t278420, NM(2), SITE(185496), t278421, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1985), SITE(185497)), SITE(185498)), Value(12.0), 1)) {
(void)({ const Value t278424 = get(self, NM(1985), SITE(185499)); invoke(t278424, NM(224), SITE(185500), nullptr, uint32_t(0)); });
}
return undefined;
}
// take 170846
Value w20058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114726 = c[0]; Value age2_114727 = c[1]; Value q2_114728 = c[2]; 
Value o_114729 = ({ const Value t279200 = get(self, NM(1633), SITE(186282)); ({ const Value t279201[] = {no_114726}; invoke(t279200, NM(75), SITE(186283), t279201, uint32_t(1)); }); });
if (truthy(({ const bool t279202 = !truthy(o_114729); t279202 ? Value(t279202) : get(self, NM(4011), SITE(186284)); }))) {
return undefined;
}
(void)f5539(o_114729, age2_114727, q2_114728);
(void)({ const Value t279203 = get(q2_114728, NM(626), SITE(186285)); set(o_114729, NM(626), t279203, SITE(186286)); t279203; });
(void)({ const Value t279204 = get(q2_114728, NM(3806), SITE(186287)); set(o_114729, NM(2251), t279204, SITE(186288)); t279204; });
(void)({ const Value t279205 = get(q2_114728, NM(392), SITE(186289)); set(o_114729, NM(392), t279205, SITE(186290)); t279205; });
(void)({ const Value t279206 = get(self, NM(507), SITE(186291)); set(o_114729, NM(446), t279206, SITE(186292)); t279206; });
return undefined;
}
// then 172093
Value w20156(const Call& c) { (void)c;     Value x_114973 = c[0]; Value k_114974 = c[1]; 
return (equal(k_114974, TX(15079)) ? listed({listed({TX(2), TX(15084)}), listed({TX(3493), TX(15085), TX(14307)}), listed({TX(2), TX(15086)})}) : listed({listed({TX(3493), TX(15087), TX(15078)}), listed({TX(2), TX(15088)})}));
}
// none 172313
Value w20225(const Call& c) { (void)c;      
return TX(15381);
}
// tease 172453
Value w20274(const Call& c) { (void)c;      
return TX(15526);
}
// function 173106
Value w20407(const Call& c) { (void)c;   const Value id_115218 = c.fn->held_()[0];  Value c2_115219 = c[0]; 
return Value(equal(get(c2_115219, NM(80), SITE(187548)), id_115218));
}
// marked 173445
Value w20434(const Call& c) { Globals& G = *now_; (void)c;     Value i_115277 = c[0]; 
return ({ const Value t280178 = ({ Value t280177 = made(SHAPE(2814), {TX(12533), TX(15915)}); element(t280177, ({ const Value t280176[] = {i_115277}; call(G.kindOf8_5762, undefined, t280176, uint32_t(1)); })); }); truthy(t280178) ? t280178 : TX(4096); });
}
// his 173553
Value w20452(const Call& c) { (void)c;     Value r4_115306 = c[0]; 
return (equal(get(r4_115306, NM(4337), SITE(187597)), TX(250)) ? TX(15918) : TX(15922));
}
// useHorns2 173815
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115445 = c[0]; 
Value l_115446 = ({ const Value t280465 = ({ const Value t280464 = ({ Value t280462; t280462 = ({ const Value t280463 = f3_115445; if (t280463.none()) goto L280461; get(t280463, NM(3421), SITE(187764)); }); L280461: t280462; }); truthy(t280464) ? t280464 : Value(array()); }); ({ const Value t280466[] = {Value(function(w20518, "", 1, {}, 2))}; invoke(t280465, NM(70), SITE(187765), t280466, uint32_t(1)); }); });
if (truthy(lengthOf(l_115446, SITE(187766)))) {
(void)(G.HORNS2_5862 = l_115446);
}
(void)(G.BUILT_5863 = ({ const Value t280470 = ({ Value t280468; t280468 = ({ const Value t280469 = f3_115445; if (t280469.none()) goto L280467; get(t280469, NM(1516), SITE(187767)); }); L280467: t280468; }); truthy(t280470) ? t280470 : Value(object()); }));
return undefined;
}
// q4 174089
Value w20551(const Call& c) { (void)c;     Value q2_115495 = c[0]; 
return Value(equal(get(q2_115495, NM(152), SITE(187852)), TX(2744)));
}
// function 174283
Value w20652(const Call& c) { (void)c;     Value x_115589 = c[0]; 
return Value(!truthy(get(x_115589, NM(833), SITE(187998))));
}
// kms 176344
Value w20843(const Call& c) { (void)c;     Value v_116045 = c[0]; 
return glue({({ const Value t282277 = Value((less(v_116045, Value(20.0), 0) ? (Jround((num(v_116045) * 10.0)) / 10.0) : Jround(num(v_116045)))); ({ const Value t282278[] = {TX(2043)}; invoke(t282277, NM(1585), SITE(189213), t282278, uint32_t(1)); }); }), TX(2038)});
}
// function 176465
Value w20901(const Call& c) { (void)c;   const Value p_116172 = c.fn->held_()[0];  const Value t282951 = listOf(c[0]); Value k_116175 = element(t282951, 0.0); Value n3_116176 = element(t282951, 1.0); 
return listed({n3_116176, ({ const Value t282952 = get(p_116172, NM(2138), SITE(189906)); ({ const Value t282953[] = {k_116175}; invoke(t282952, NM(443), SITE(189907), t282953, uint32_t(1)); }); })});
}
// function 176489
Value w20925(const Call& c) { (void)c;   const Value s2_116197 = c.fn->held_()[0]; const Value c2_116200 = c.fn->held_()[1]; const Value j_116219 = c.fn->held_()[2];  Value h4_116221 = c[0]; 
return made(SHAPE(2889), {h4_116221, f5859(s2_116197, c2_116200, j_116219, h4_116221)});
}
// people 176551
Value w20974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116303 = c[0]; 
return made(SHAPE(2901), {TX(3959), TX(3961), ({ Value t283561 = listed({TX(16660), TX(16661), TX(16662), TX(16663)}); element(t283561, ({ const Value t283560[] = {s2_116303}; call(G.tier_5908, undefined, t283560, uint32_t(1)); })); }), G.SCREENS_5998, ({ const Value t283564 = ({ const Value t283562 = global(NM(50), SITE(190538)); ({ const Value t283563[] = {G.RIVALS_5802}; invoke(t283562, NM(71), SITE(190539), t283563, uint32_t(1)); }); }); ({ const Value t283565[] = {Value(function(w20975, "", 1, {s2_116303}, 2))}; invoke(t283564, NM(16), SITE(190540), t283565, uint32_t(1)); }); })});
}
// par 176572
Value w20992(const Call& c) { Globals& G = *now_; (void)c;     Value i_116332 = c[0]; 
return element(get(element(G.T5_5754, i_116332), NM(2022), SITE(190639)), 2.0);
}
// function 177601
Value w21116(const Call& c) { (void)c;     Value c2_116614 = c[0]; 
if (equal(get(get(c2_116614, NM(103), SITE(191640)), NM(2408), SITE(191641)), TX(4127))) {
return undefined;
}
(void)({ const Value t284452 = c2_116614; ({ const Value t284453[] = {TX(4106), Value(function(w21117, "", 1, {c2_116614}, 2))}; invoke(t284452, NM(2445), SITE(191642), t284453, uint32_t(2)); }); });
return undefined;
}
// function 177637
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116635 = c[0]; 
double a2_116636 = ({ double t284497 = (std::sin((num(get(c2_116635, NM(174), SITE(191697))) * 1.1)) * 0.05); (t284497 + (({ Value t284496 = ({ const Value t284495 = get(get(c2_116635, NM(103), SITE(191698)), NM(1852), SITE(191699)); truthy(t284495) ? t284495 : Value(0.0); }); (num(t284496) * std::sin((num(get(c2_116635, NM(174), SITE(191700))) * 5.0))); }) * 0.4)); }); double L5_116637 = 1.05; double top3_116638 = Jmax(0.0, ({ Value t284499 = get(get(c2_116635, NM(806), SITE(191701)), NM(456), SITE(191702)); (num(t284499) - ({ double t284498 = G.HIGH7_6031; (t284498 * num(get(get(c2_116635, NM(806), SITE(191703)), NM(152), SITE(191704)))); })); })); Value X0_116639 = ({ const Value t284500 = c2_116635; ({ const Value t284501[] = {get(get(c2_116635, NM(887), SITE(191705)), NM(1672), SITE(191706))}; invoke(t284500, NM(481), SITE(191707), t284501, uint32_t(1)); }); });
(void)({ const Value t284502 = get(c2_116635, NM(124), SITE(191708)); ({ const Value t284503[] = {X0_116639, Value(top3_116638), Value(function(w21129, "", 1, {Value(L5_116637), c2_116635, Value(a2_116636)}, 2))}; invoke(t284502, NM(81), SITE(191709), t284503, uint32_t(3)); }); });
(void)({ Value t284506 = get(c2_116635, NM(103), SITE(191716)); ({ const Value t284505 = listed({add(get(get(c2_116635, NM(887), SITE(191710)), NM(1672), SITE(191711)), Value((std::sin(a2_116636) * 1.2))), Value(((({ double t284504 = (num(get(get(c2_116635, NM(806), SITE(191712)), NM(456), SITE(191713))) - top3_116638); (t284504 / num(get(get(c2_116635, NM(806), SITE(191714)), NM(152), SITE(191715)))); }) - L5_116637) - 0.2))}); set(t284506, NM(4379), t284505, SITE(191717)); t284505; }); });
return undefined;
}
// sparks2 177937
Value w21163(const Call& c) { (void)c;     Value x_116768 = c[0]; Value X_116769 = c[1]; Value Y_116770 = c[2]; Value k_116771 = c[3]; Value t_116772 = c[4]; Value n3_116773 = c[5]; Value t284896 = c[6]; if (t284896.undef()) t284896 = Value(0.9); Value reach9_116774 = t284896; 
(void)({ const Value t284897 = TX(225); set(x_116768, NM(325), t284897, SITE(192060)); t284897; });
{ double i_116775 = 0.0;
for (; less(Value(i_116775), n3_116773, 0); (i_116775 = (i_116775 + 1.0))) {
{
const Value t284899 = listOf(f380(t_116772, Value(2.3), Value(i_116775), Value(5.0))); Value u_116776 = element(t284899, 0.0); Value r4_116777 = element(t284899, 1.0); double vx_116778 = (((num(({ const Value t284900[] = {Value(1.0)}; call(r4_116777, undefined, t284900, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116774)); double vy_116779 = (num(({ const Value t284901[] = {Value(2.0)}; call(r4_116777, undefined, t284901, uint32_t(1)); })) * 1.6); double a2_116780 = (vx_116778 * num(u_116776)); double b_116781 = ({ double t284902 = (vy_116779 * num(u_116776)); (t284902 - ((2.6 * num(u_116776)) * num(u_116776))); }); double d_116782 = 0.03;
(void)({ const Value t284903 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116776)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116776)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116776))), TX(22)}); set(x_116768, NM(289), t284903, SITE(192061)); t284903; });
(void)({ const double t284904 = Jmax(1.0, (0.014 * num(k_116771))); set(x_116768, NM(290), Value(t284904), SITE(192062)); t284904; });
(void)({ const Value t284905 = x_116768; invoke(t284905, NM(119), SITE(192063), nullptr, uint32_t(0)); });
(void)({ const Value t284906 = x_116768; ({ const Value t284907[] = {add(X_116769, Value((a2_116780 * num(k_116771)))), Value((num(Y_116770) - (b_116781 * num(k_116771))))}; invoke(t284906, NM(326), SITE(192064), t284907, uint32_t(2)); }); });
(void)({ const Value t284908 = x_116768; ({ const Value t284909[] = {add(X_116769, Value(((a2_116780 + (vx_116778 * d_116782)) * num(k_116771)))), Value((num(Y_116770) - ((b_116781 + ((vy_116779 - (5.2 * num(u_116776))) * d_116782)) * num(k_116771))))}; invoke(t284908, NM(276), SITE(192065), t284909, uint32_t(2)); }); });
(void)({ const Value t284910 = x_116768; invoke(t284910, NM(291), SITE(192066), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 178111
Value w21186(const Call& c) { (void)c;     Value c2_116827 = c[0]; 
return ({ const Value t285008 = get(c2_116827, NM(1621), SITE(192204)); ({ const Value t285009[] = {get(c2_116827, NM(7), SITE(192205))}; invoke(t285008, NM(3412), SITE(192206), t285009, uint32_t(1)); }); });
}
// fits 178264
Value w21229(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6103;
}
// function 180107
Value w21507(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117473 = c[0]; 
return ({ const Value t286631[] = {p3_117473, Value(0.14), TX(4387)}; call(G.spanner_2461, undefined, t286631, uint32_t(3)); });
}
// function 181293
Value w21666(const Call& c) { (void)c;     Value c2_117866 = c[0]; 
double a2_117867 = (std::sin((num(get(c2_117866, NM(174), SITE(194237))) * 0.9)) * 0.05);
(void)({ const Value t287887 = get(c2_117866, NM(124), SITE(194238)); ({ const Value t287888[] = {({ const Value t287889 = c2_117866; ({ const Value t287890[] = {Value((num(get(get(c2_117866, NM(887), SITE(194239)), NM(186), SITE(194240))) - 0.1))}; invoke(t287889, NM(481), SITE(194241), t287890, uint32_t(1)); }); }), Value(({ Value t287891 = get(get(c2_117866, NM(806), SITE(194242)), NM(456), SITE(194243)); (num(t287891) - (2.6 * num(get(get(c2_117866, NM(806), SITE(194244)), NM(152), SITE(194245))))); })), Value(function(w21667, "", 1, {c2_117866, Value(a2_117867)}, 2))}; invoke(t287887, NM(81), SITE(194246), t287888, uint32_t(3)); }); });
return undefined;
}
// skip 184240
Value w22020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118834 = get(self, NM(563), SITE(196216));
if (!truthy(r4_118834)) {
return Value(false);
}
(void)({ const Value t290339 = null; set(self, NM(2253), t290339, SITE(196217)); t290339; });
(void)({ Value t290341; t290341 = ({ const Value t290342 = get(self, NM(2428), SITE(196218)); const Value t290343 = get(t290342, NM(2349), SITE(196219)); if (t290343.none()) goto L290340; call(t290343, t290342, nullptr, uint32_t(0)); }); L290340: t290341; });
(void)({ const double t290344 = 1.0; set(r4_118834, NM(4428), Value(t290344), SITE(196220)); t290344; });
(void)({ const Value t290345 = self; ({ const Value t290346[] = {Value(true)}; invoke(t290345, NM(225), SITE(196221), t290346, uint32_t(1)); }); });
(void)({ Value t290348; t290348 = ({ const Value t290349 = get(self, NM(2428), SITE(196222)); const Value t290350 = get(t290349, NM(1315), SITE(196223)); if (t290350.none()) goto L290347; ({ const Value t290351[] = {Value(array())}; call(t290350, t290349, t290351, uint32_t(1)); }); }); L290347: t290348; });
return Value(true);
}
// paint 184498
Value w22068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118947 = c[0]; Value w_118948 = c[1]; Value h4_118949 = c[2]; Value t290888 = c[3]; if (t290888.undef()) t290888 = Value(1.0); Value d_118950 = t290888; 
(void)({ const Value t290889 = self; ({ const Value t290890[] = {w_118948, h4_118949}; invoke(t290889, NM(4298), SITE(196795), t290890, uint32_t(2)); }); });
Value V5_118951 = get(self, NM(806), SITE(196796)); Value P15_118952 = get(self, NM(142), SITE(196797)); Value k_118953 = get(V5_118951, NM(152), SITE(196798)); Value run9_118954 = get(self, NM(563), SITE(196799)); Value tell2_118955 = get(self, NM(2356), SITE(196800)); Value cam_118956 = get(self, NM(1464), SITE(196801)); Value z_118957 = get(cam_118956, NM(522), SITE(196802)); double ox_118958 = ({ double t290891 = (num(w_118948) / 2.0); (t290891 - (num(get(cam_118956, NM(7), SITE(196803))) * num(z_118957))); }); double oy_118959 = ({ double t290892 = (num(h4_118949) / 2.0); (t290892 - (num(get(cam_118956, NM(8), SITE(196804))) * num(z_118957))); }); Value s2_118960 = ({ const Value t290893 = self; invoke(t290893, NM(754), SITE(196805), nullptr, uint32_t(0)); }); Value G23_118961 = get(self, NM(678), SITE(196806)); bool rudy_118962 = equal(get(self, NM(647), SITE(196807)), TX(3159)); Value R6_118963 = ({ Value t290894 = G.PLACE5_6265; element(t290894, get(self, NM(647), SITE(196808))); }); bool marta_118964 = equal(get(self, NM(647), SITE(196809)), TX(3161)); Value a2_118965 = (truthy(run9_118954) ? ({ const Value t290895 = run9_118954; ({ const Value t290896[] = {get(run9_118954, NM(125), SITE(196810))}; invoke(t290895, NM(81), SITE(196811), t290896, uint32_t(1)); }); }) : ({ const Value t290897 = self; ({ const Value t290898[] = {(truthy(tell2_118955) ? ({ const Value t290899 = tell2_118955; ({ const Value t290900[] = {get(tell2_118955, NM(174), SITE(196812))}; invoke(t290899, NM(81), SITE(196813), t290900, uint32_t(1)); }); }) : Value(object()))}; invoke(t290897, NM(4444), SITE(196814), t290898, uint32_t(1)); }); })); bool busy3_118966 = !!truthy(run9_118954);
(void)({ const Value t290901 = global(NM(50), SITE(196815)); ({ const Value t290902[] = {s2_118960, get(a2_118965, NM(76), SITE(196816))}; invoke(t290901, NM(55), SITE(196817), t290902, uint32_t(2)); }); });
(void)({ const Value t290903 = get(a2_118965, NM(1577), SITE(196818)); set(s2_118960, NM(1577), t290903, SITE(196819)); t290903; });
(void)({ const Value t290904 = s2_118960; set(self, NM(76), t290904, SITE(196820)); t290904; });
(void)({ const Value t290905 = z_118957; set(G.Pen2_2427, NM(522), t290905, SITE(196821)); t290905; });
Value part3_118967 = get(get(self, NM(780), SITE(196822)), NM(137), SITE(196823)); Value car3_118968 = ({ Obj* t290906 = object(3); copyInto(t290906, (truthy(({ const bool t290909 = !busy3_118966; !t290909 ? Value(t290909) : part3_118967; })) ? (truthy(({ const Value t290907 = listed({TX(3028), TX(3029)}); ({ const Value t290908[] = {part3_118967}; invoke(t290907, NM(443), SITE(196825), t290908, uint32_t(1)); }); })) ? made(SHAPE(1128), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G23_118961, NM(1146), SITE(196824))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t290906, (truthy(({ Value t290911; t290911 = ({ const Value t290912 = tell2_118955; if (t290912.none()) goto L290910; get(t290912, NM(145), SITE(196827)); }); L290910: t290911; })) ? made(SHAPE(8), {get(tell2_118955, NM(145), SITE(196826))}) : Value(0.0))); copyInto(t290906, get(a2_118965, NM(1146), SITE(196828))); Value{t290906}; }); double up6_118969 = ({ Value t290920 = ({ const Value t290913 = get(car3_118968, NM(145), SITE(196829)); truthy(t290913) ? t290913 : Value(0.0); }); Jmax(num(t290920), num(({ const Value t290919 = ({ Value t290915; t290915 = ({ const Value t290916 = R6_118963; if (t290916.none()) goto L290914; const Value t290917 = get(t290916, NM(698), SITE(196830)); if (t290917.none()) goto L290914; ({ const Value t290918[] = {G23_118961}; call(t290917, t290916, t290918, uint32_t(1)); }); }); L290914: t290915; }); truthy(t290919) ? t290919 : Value(0.0); }))); }); Value B14_118970 = get(V5_118951, NM(456), SITE(196831)); Value p_118971 = ({ const Value t290921[] = {x_118947, k_118953}; construct(G.Pen2_2427, t290921, uint32_t(2)); }); Value X_118972 = get(V5_118951, NM(481), SITE(196832));
(void)({ const double t290922 = up6_118969; set(car3_118968, NM(145), Value(t290922), SITE(196833)); t290922; });
(void)({ const Value t290923 = made(SHAPE(3032), {get(a2_118965, NM(621), SITE(196834)), get(a2_118965, NM(1253), SITE(196835))}); set(s2_118960, NM(1146), t290923, SITE(196836)); t290923; });
Value april_118973 = get(s2_118960, NM(2411), SITE(196837)); Value plain12_118974 = ({ const Value t290925 = april_118973; !truthy(t290925) ? t290925 : ({ const Value t290924[] = {x_118947}; call(G.readable_6358, undefined, t290924, uint32_t(1)); }); });
(void)({ const Value t290926 = x_118947; invoke(t290926, NM(35), SITE(196838), nullptr, uint32_t(0)); });
if (truthy(april_118973)) {
{
(void)({ const Value t290927 = x_118947; ({ const Value t290928[] = {w_118948, Value(0.0)}; invoke(t290927, NM(187), SITE(196839), t290928, uint32_t(2)); }); });
(void)({ const Value t290929 = x_118947; ({ const Value t290930[] = {Value((-1.0)), Value(1.0)}; invoke(t290929, NM(188), SITE(196840), t290930, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_118965, NM(2217), SITE(196841)))) {
(void)({ const Value t290931 = self; ({ const Value t290932[] = {x_118947, w_118948, h4_118949, d_118950, z_118957, Value(ox_118958), Value(oy_118959), s2_118960, a2_118965}; invoke(t290931, NM(757), SITE(196842), t290932, uint32_t(9)); }); });
}
if (!equal(z_118957, Value(1.0))) {
{
(void)({ const Value t290933 = x_118947; ({ const Value t290934[] = {Value(ox_118958), Value(oy_118959)}; invoke(t290933, NM(187), SITE(196843), t290934, uint32_t(2)); }); });
(void)({ const Value t290935 = x_118947; ({ const Value t290936[] = {z_118957, z_118957}; invoke(t290935, NM(188), SITE(196844), t290936, uint32_t(2)); }); });
}
}
Value live3_118975 = get(({ const Value t290937 = R6_118963; truthy(t290937) ? t290937 : (rudy_118962 ? G.shoprudy_exports_6018 : G.shopmarta_exports_6038); }), NM(4445), SITE(196845)); Value c2_118976 = made(SHAPE(3033), {x_118947, V5_118951, P15_118952, p_118971, get(self, NM(174), SITE(196846)), s2_118960, X_118972, get(self, NM(1717), SITE(196847)), G23_118961, run9_118954, Value(up6_118969), a2_118965, self, Value(function(w22069, "hang", 2, {P15_118952, p_118971, X_118972, B14_118970, k_118953}, 2))});
(void)({ Value t290939 = get(self, NM(1717), SITE(196849)); ({ const Value t290938 = get(self, NM(174), SITE(196848)); set(t290939, NM(507), t290938, SITE(196850)); t290938; }); });
(void)({ Value t290941 = get(get(self, NM(1717), SITE(196854)), NM(296), SITE(196855)); ({ const Value t290940 = get(get(get(self, NM(1717), SITE(196851)), NM(296), SITE(196852)), NM(481), SITE(196853)); set(t290941, NM(481), t290940, SITE(196856)); t290940; }); });
if (marta_118964) {
(void)({ Value t290943 = get(self, NM(1717), SITE(196858)); ({ const Value t290942 = get(V5_118951, NM(331), SITE(196857)); set(t290943, NM(331), t290942, SITE(196859)); t290942; }); });
}
(void)f22070(TX(1534), a2_118965, live3_118975, run9_118954, marta_118964, c2_118976);
if (truthy(get(a2_118965, NM(2217), SITE(196860)))) {
(void)({ const Value t290944 = a2_118965; ({ const Value t290945[] = {x_118947, V5_118951, X_118972, w_118948, h4_118949, get(self, NM(174), SITE(196861)), ({ Value t290946 = G.LOOKS6_6311; element(t290946, get(self, NM(647), SITE(196862))); })}; invoke(t290944, NM(2217), SITE(196863), t290945, uint32_t(7)); }); });
} else {
(void)({ const Value t290947 = self; ({ const Value t290948[] = {c2_118976, TX(1534)}; invoke(t290947, NM(3825), SITE(196864), t290948, uint32_t(2)); }); });
}
Value floor9_118978 = Value(function(w22071, "floor9", 1, {p_118971, X_118972, V5_118951}, 2));
if (((rudy_118962 && !truthy(get(a2_118965, NM(2217), SITE(196865)))) && !(less(get(s2_118960, NM(633), SITE(196866)), Value(6.6), 1) && less(get(s2_118960, NM(633), SITE(196867)), Value(19.0), 0)))) {
{
(void)({ const Value t290949 = TX(17306); set(x_118947, NM(27), t290949, SITE(196868)); t290949; });
(void)({ const Value t290950 = x_118947; ({ const Value t290951[] = {Value(0.0), Value(0.0), w_118948, get(V5_118951, NM(8), SITE(196869))}; invoke(t290950, NM(46), SITE(196870), t290951, uint32_t(4)); }); });
}
}
if ((rudy_118962 && !truthy(get(a2_118965, NM(2217), SITE(196871))))) {
{
const Value t290953 = listOf(({ const Value t290952[] = {get(self, NM(174), SITE(196872)), s2_118960}; call(G.lampOf2_6035, undefined, t290952, uint32_t(2)); })); Value la_118990 = element(t290953, 0.0); Value lb_118991 = element(t290953, 1.0); double dk_118992 = (0.24 * (1.0 - (num(add(la_118990, lb_118991)) / 2.0)));
if ((dk_118992 > 0.01)) {
{
(void)({ const Value t290954 = glue({TX(17307), Value(dk_118992), TX(22)}); set(x_118947, NM(27), t290954, SITE(196873)); t290954; });
(void)({ const Value t290955 = x_118947; ({ const Value t290956[] = {Value(0.0), Value(0.0), w_118948, h4_118949}; invoke(t290955, NM(46), SITE(196874), t290956, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_118965, NM(621), SITE(196875)))) {
(void)({ const Value t290957 = p_118971; ({ const Value t290958[] = {({ const Value t290959[] = {element(get(P15_118952, NM(621), SITE(196876)), 0.0)}; call(X_118972, undefined, t290959, uint32_t(1)); }), get(V5_118951, NM(8), SITE(196877)), Value(function(w22073, "", 1, {P15_118952}, 2))}; invoke(t290957, NM(81), SITE(196878), t290958, uint32_t(3)); }); });
} else {
(void)({ const Value t290960 = p_118971; ({ const Value t290961[] = {({ const Value t290962[] = {element(get(P15_118952, NM(621), SITE(196879)), 0.0)}; call(X_118972, undefined, t290962, uint32_t(1)); }), get(V5_118951, NM(8), SITE(196880)), Value(function(w22074, "", 1, {P15_118952}, 2))}; invoke(t290960, NM(81), SITE(196881), t290961, uint32_t(3)); }); });
}
(void)f22070(TX(2765), a2_118965, live3_118975, run9_118954, marta_118964, c2_118976);
}
}
if (truthy(get(a2_118965, NM(4413), SITE(196882)))) {
for (Walk t290963(get(a2_118965, NM(4413), SITE(196883))); t290963.next();) { const Value t290964 = listOf(t290963.now()); Value m3_118995 = element(t290964, 0.0); Value dir_118996 = element(t290964, 1.0); Value side8_118997 = element(t290964, 2.0); Value wet7_118998 = element(t290964, 3.0);
(void)({ Value t290967 = ({ const Value t290965[] = {m3_118995}; call(X_118972, undefined, t290965, uint32_t(1)); }); f5475(x_118947, t290967, ({ Value t290966 = get(V5_118951, NM(8), SITE(196884)); (num(t290966) - ((truthy(side8_118997) ? 0.1 : 0.17) * num(k_118953))); }), k_118953, dir_118996, wet7_118998, undefined); });
}
}
(void)f22070(TX(2605), a2_118965, live3_118975, run9_118954, marta_118964, c2_118976);
(void)f22070(TX(272), a2_118965, live3_118975, run9_118954, marta_118964, c2_118976);
Value men_118980 = ({ const Value t290973 = ({ Arr* t290968 = array(2); spread(t290968, ({ const Value t290969 = get(a2_118965, NM(2426), SITE(196885)); truthy(t290969) ? t290969 : Value(array()); })); t290968->push(((({ Value t290972 = get(a2_118965, NM(2428), SITE(196888)); equal(t290972, ({ 0.0; undefined; })); }) && !busy3_118966) ? ({ const Value t290970 = self; ({ const Value t290971[] = {s2_118960}; invoke(t290970, NM(2970), SITE(196886), t290971, uint32_t(1)); }); }) : get(a2_118965, NM(2428), SITE(196887)))); Value{t290968}; }); ({ const Value t290974[] = {global(NM(332), SITE(196889))}; invoke(t290973, NM(70), SITE(196890), t290974, uint32_t(1)); }); });
(void)({ const Value t290975 = men_118980; set(self, NM(2426), t290975, SITE(196891)); t290975; });
if (truthy(({ Value t290977; t290977 = ({ const Value t290978 = run9_118954; if (t290978.none()) goto L290976; get(t290978, NM(1520), SITE(196892)); }); L290976: t290977; }))) {
{
for (Walk t290979(men_118980); t290979.next();) { Value m3_118999 = t290979.now();
if (({ Value t290980 = get(m3_118999, NM(425), SITE(196893)); equal(t290980, get(self, NM(647), SITE(196894))); })) {
(void)({ const Value t290981 = get(run9_118954, NM(1520), SITE(196895)); set(m3_118999, NM(256), t290981, SITE(196896)); t290981; });
}
}
}
}
for (Walk t290982(({ const Value t290983 = get(a2_118965, NM(568), SITE(196897)); truthy(t290983) ? t290983 : Value(array()); })); t290982.next();) { Value f3_119000 = t290982.now();
(void)f22072(f3_119000, p_118971, X_118972, V5_118951, marta_118964, k_118953);
}
for (Walk t290984(men_118980); t290984.next();) { Value m3_119001 = t290984.now();
if (truthy(({ const Value t290985 = get(m3_119001, NM(522), SITE(196898)); !truthy(t290985) ? t290985 : Value(!truthy(get(m3_119001, NM(446), SITE(196899)))); }))) {
(void)({ const Value t290986 = self; ({ const Value t290987[] = {x_118947, m3_119001, s2_118960}; invoke(t290986, NM(1614), SITE(196900), t290987, uint32_t(3)); }); });
}
}
for (Walk t290988(({ const Value t290989 = get(a2_118965, NM(158), SITE(196901)); truthy(t290989) ? t290989 : Value(array()); })); t290988.next();) { Value f3_119002 = t290988.now();
(void)f22072(f3_119002, p_118971, X_118972, V5_118951, marta_118964, k_118953);
}
Value nocar_118981 = ({ const Value t290993 = ({ Value t290991; t290991 = ({ const Value t290992 = R6_118963; if (t290992.none()) goto L290990; get(t290992, NM(2466), SITE(196902)); }); L290990: t290991; }); truthy(t290993) ? t290993 : get(a2_118965, NM(2466), SITE(196903)); });
if (!truthy(nocar_118981)) {
(void)({ Value t290998 = ({ const Value t290994[] = {({ double t290997 = (num(({ Value t290995 = get(G23_118961, NM(394), SITE(196904)); add(t290995, get(G23_118961, NM(166), SITE(196905))); })) / 2.0); add(Value(t290997), ({ const Value t290996 = get(car3_118968, NM(482), SITE(196906)); truthy(t290996) ? t290996 : Value(0.0); })); })}; call(X_118972, undefined, t290994, uint32_t(1)); }); double t290999 = (num(get(V5_118951, NM(8), SITE(196907))) - 1.0); double t291000 = ((num(get(G23_118961, NM(85), SITE(196908))) * (0.56 + (0.06 * up6_118969))) * num(k_118953)); double t291001 = ((0.12 + (0.05 * up6_118969)) * num(k_118953)); f2046(x_118947, t290998, Value(t290999), Value(t291000), Value(t291001), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_118969 * 0.9))))); });
}
if (truthy(({ const bool t291002 = marta_118964; !t291002 ? Value(t291002) : get(a2_118965, NM(893), SITE(196909)); }))) {
(void)f22071(Value(function(w22075, "", 1, {G23_118961, Value(up6_118969)}, 2)), p_118971, X_118972, V5_118951);
}
(void)({ Value t291004; t291004 = ({ const Value t291005 = R6_118963; if (t291005.none()) goto L291003; const Value t291006 = get(t291005, NM(893), SITE(196910)); if (t291006.none()) goto L291003; ({ const Value t291007[] = {floor9_118978, G23_118961, Value(up6_118969), Value(false), P15_118952, s2_118960}; call(t291006, t291005, t291007, uint32_t(6)); }); }); L291003: t291004; });
for (Walk t291008(({ const Value t291009 = get(a2_118965, NM(433), SITE(196911)); truthy(t291009) ? t291009 : Value(array()); })); t291008.next();) { Value f3_119004 = t291008.now();
(void)f22071(f3_119004, p_118971, X_118972, V5_118951);
}
for (Walk t291010(({ const Value t291011 = get(a2_118965, NM(58), SITE(196912)); truthy(t291011) ? t291011 : Value(array()); })); t291010.next();) { Value f3_119005 = t291010.now();
(void)f22071(f3_119005, p_118971, X_118972, V5_118951);
}
for (Walk t291012(({ const Value t291013 = get(a2_118965, NM(1507), SITE(196913)); truthy(t291013) ? t291013 : Value(array()); })); t291012.next();) { Value f3_119006 = t291012.now();
(void)f22071(f3_119006, p_118971, X_118972, V5_118951);
}
for (Walk t291014(men_118980); t291014.next();) { Value m3_119007 = t291014.now();
if (truthy(({ const bool t291016 = !truthy(get(m3_119007, NM(522), SITE(196914))); !t291016 ? Value(t291016) : ({ const bool t291015 = less(get(m3_119007, NM(8), SITE(196915)), Value((-0.1)), 0); t291015 ? Value(t291015) : get(m3_119007, NM(176), SITE(196916)); }); }))) {
(void)({ const Value t291017 = self; ({ const Value t291018[] = {x_118947, m3_119007, s2_118960}; invoke(t291017, NM(1614), SITE(196917), t291018, uint32_t(3)); }); });
}
}
if (truthy(get(a2_118965, NM(621), SITE(196918)))) {
for (Walk t291019(({ const Value t291020 = get(a2_118965, NM(176), SITE(196919)); truthy(t291020) ? t291020 : Value(array()); })); t291019.next();) { Value f3_119008 = t291019.now();
(void)f22071(f3_119008, p_118971, X_118972, V5_118951);
}
} else {
for (Walk t291021(({ const Value t291022 = get(a2_118965, NM(176), SITE(196920)); truthy(t291022) ? t291022 : Value(array()); })); t291021.next();) { Value f3_119009 = t291021.now();
(void)f22071(f3_119009, p_118971, X_118972, V5_118951);
}
}
if (!truthy(nocar_118981)) {
{
(void)({ const Value t291023 = get(self, NM(1146), SITE(196921)); ({ const Value t291024[] = {x_118947, V5_118951, ({ Obj* t291025 = object(2); copyInto(t291025, car3_118968); t291025->put(NM(470), ({ Value t291027; t291027 = ({ const Value t291028 = get(a2_118965, NM(908), SITE(196922)); if (t291028.none()) goto L291026; get(t291028, NM(60), SITE(196923)); }); L291026: t291027; })); Value{t291025}; })}; invoke(t291023, NM(451), SITE(196924), t291024, uint32_t(3)); }); });
if (truthy(({ Value t291030; t291030 = ({ const Value t291031 = R6_118963; if (t291031.none()) goto L291029; get(t291031, NM(1851), SITE(196925)); }); L291029: t291030; }))) {
{
if ((up6_118969 > 0.02)) {
(void)f22071(Value(function(w22076, "", 1, {R6_118963, G23_118961, Value(up6_118969), a2_118965}, 2)), p_118971, X_118972, V5_118951);
}
}
} else {
if ((((up6_118969 > 0.02) && (!truthy(get(a2_118965, NM(893), SITE(196926))) || ((!marta_118964 && !truthy(({ Value t291033; t291033 = ({ const Value t291034 = R6_118963; if (t291034.none()) goto L291032; get(t291034, NM(893), SITE(196927)); }); L291032: t291033; }))) && !rudy_118962))) && equal(get(G23_118961, NM(83), SITE(196928)), TX(775)))) {
(void)f22071(Value(function(w22077, "", 1, {G23_118961, Value(up6_118969)}, 2)), p_118971, X_118972, V5_118951);
} else {
if (((up6_118969 > 0.02) && (!truthy(get(a2_118965, NM(893), SITE(196929))) || ((!marta_118964 && !truthy(({ Value t291036; t291036 = ({ const Value t291037 = R6_118963; if (t291037.none()) goto L291035; get(t291037, NM(893), SITE(196930)); }); L291035: t291036; }))) && !rudy_118962)))) {
(void)f22071(Value(function(w22079, "", 1, {G23_118961, Value(up6_118969)}, 2)), p_118971, X_118972, V5_118951);
} else {
if (((rudy_118962 && (up6_118969 > 0.02)) && equal(get(G23_118961, NM(83), SITE(196931)), TX(775)))) {
(void)f22071(Value(function(w22081, "", 1, {G23_118961, Value(up6_118969)}, 2)), p_118971, X_118972, V5_118951);
} else {
if ((rudy_118962 && (up6_118969 > 0.02))) {
(void)f22071(Value(function(w22083, "", 1, {G23_118961, Value(up6_118969)}, 2)), p_118971, X_118972, V5_118951);
}
}
}
}
}
if (truthy(({ const bool t291038 = marta_118964; !t291038 ? Value(t291038) : get(a2_118965, NM(893), SITE(196932)); }))) {
(void)f22071(Value(function(w22085, "", 1, {G23_118961, Value(up6_118969)}, 2)), p_118971, X_118972, V5_118951);
}
}
}
(void)({ Value t291040; t291040 = ({ const Value t291041 = R6_118963; if (t291041.none()) goto L291039; const Value t291042 = get(t291041, NM(893), SITE(196933)); if (t291042.none()) goto L291039; ({ const Value t291043[] = {floor9_118978, G23_118961, Value(up6_118969), Value(true), P15_118952, s2_118960}; call(t291042, t291041, t291043, uint32_t(6)); }); }); L291039: t291040; });
if (((!truthy(nocar_118981) && equal(get(G23_118961, NM(83), SITE(196934)), TX(775))) && !(up6_118969 > 0.02))) {
(void)f22071(Value(function(w22086, "", 1, {G23_118961, car3_118968, self}, 2)), p_118971, X_118972, V5_118951);
}
if (truthy(({ const Value t291044 = get(s2_118960, NM(4442), SITE(196935)); !truthy(t291044) ? t291044 : Value(!busy3_118966); }))) {
(void)({ const Value t291045 = p_118971; ({ const Value t291046[] = {({ const Value t291047[] = {Value((num(get(get(self, NM(678), SITE(196936)), NM(186), SITE(196937))) - 0.3))}; call(X_118972, undefined, t291047, uint32_t(1)); }), Value(({ Value t291048 = get(V5_118951, NM(8), SITE(196938)); (num(t291048) - (num(add(get(G23_118961, NM(227), SITE(196939)), Value(up6_118969))) * num(k_118953))); })), Value(function(w22087, "", 1, {s2_118960, self}, 2))}; invoke(t291045, NM(81), SITE(196940), t291046, uint32_t(3)); }); });
}
if (truthy(get(a2_118965, NM(2448), SITE(196941)))) {
(void)({ const Value t291049 = self; ({ const Value t291050[] = {p_118971, V5_118951, G23_118961, Value(rudy_118962), R6_118963}; invoke(t291049, NM(2448), SITE(196942), t291050, uint32_t(5)); }); });
}
(void)f22070(TX(132), a2_118965, live3_118975, run9_118954, marta_118964, c2_118976);
if (truthy(({ Value t291052; t291052 = ({ const Value t291053 = get(a2_118965, NM(908), SITE(196943)); if (t291053.none()) goto L291051; get(t291053, NM(60), SITE(196944)); }); L291051: t291052; }))) {
{
Value f3_119026 = get(get(a2_118965, NM(908), SITE(196945)), NM(60), SITE(196946)); const Value t291056 = listOf(listed({({ const Value t291054[] = {get(get(a2_118965, NM(908), SITE(196947)), NM(7), SITE(196948))}; call(X_118972, undefined, t291054, uint32_t(1)); }), Value(({ Value t291055 = get(V5_118951, NM(8), SITE(196949)); (num(t291055) - (num(get(get(a2_118965, NM(908), SITE(196950)), NM(8), SITE(196951))) * num(k_118953))); }))})); Value wx_119027 = element(t291056, 0.0); Value wy_119028 = element(t291056, 1.0);
(void)({ const Value t291057 = glue({TX(507), Value((0.42 * num(f3_119026))), TX(22)}); set(x_118947, NM(27), t291057, SITE(196952)); t291057; });
(void)({ const Value t291058 = x_118947; ({ const Value t291059[] = {Value(0.0), Value(0.0), w_118948, h4_118949}; invoke(t291058, NM(46), SITE(196953), t291059, uint32_t(4)); }); });
(void)({ const Value t291060 = x_118947; invoke(t291060, NM(35), SITE(196954), nullptr, uint32_t(0)); });
(void)({ const Value t291061 = TX(750); set(x_118947, NM(468), t291061, SITE(196955)); t291061; });
(void)({ double t291062 = (2.9 * num(k_118953)); double t291063 = (2.1 * num(k_118953)); Value t291064 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2046(x_118947, wx_119027, wy_119028, Value(t291062), Value(t291063), t291064, Value((0.42 * num(f3_119026)))); });
(void)({ Value t291065 = get(V5_118951, NM(8), SITE(196956)); double t291066 = (1.7 * num(k_118953)); double t291067 = (0.16 * num(k_118953)); Value t291068 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2046(x_118947, wx_119027, t291065, Value(t291066), Value(t291067), t291068, Value((0.5 * num(f3_119026)))); });
(void)({ double t291069 = (0.5 * num(k_118953)); double t291070 = (0.5 * num(k_118953)); f2046(x_118947, wx_119027, wy_119028, Value(t291069), Value(t291070), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_119026); });
(void)({ double t291071 = (0.13 * num(k_118953)); double t291072 = (0.13 * num(k_118953)); f2046(x_118947, wx_119027, wy_119028, Value(t291071), Value(t291072), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t291073 = x_118947; invoke(t291073, NM(40), SITE(196957), nullptr, uint32_t(0)); });
{ double n3_119029 = 0.0;
for (; (n3_119029 < 3.0); (n3_119029 = (n3_119029 + 1.0))) {
{
Value u_119030 = ({ Value t291075 = get(self, NM(174), SITE(196958)); f379(t291075, 0.7, n3_119029, Value(3.0), undefined); });
(void)({ Value t291077 = add(wx_119027, Value(((0.1 * std::sin(({ double t291076 = (num(u_119030) * 7.0); (t291076 + n3_119029); }))) * num(k_118953)))); double t291078 = (num(wy_119028) - ((num(u_119030) * 0.9) * num(k_118953))); double t291079 = ((0.08 + (0.2 * num(u_119030))) * num(k_118953)); double t291080 = ((0.08 + (0.2 * num(u_119030))) * num(k_118953)); Value t291081 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2046(x_118947, t291077, Value(t291078), Value(t291079), Value(t291080), t291081, Value((0.16 * (1.0 - num(u_119030))))); });
}
} }
}
}
(void)({ Value t291083; t291083 = ({ const Value t291084 = a2_118965; const Value t291085 = get(t291084, NM(1180), SITE(196959)); if (t291085.none()) goto L291082; ({ const Value t291086[] = {x_118947, V5_118951, X_118972}; call(t291085, t291084, t291086, uint32_t(3)); }); }); L291082: t291083; });
for (Walk t291087(({ const Value t291088 = get(a2_118965, NM(149), SITE(196960)); truthy(t291088) ? t291088 : Value(array()); })); t291087.next();) { Value f3_119031 = t291087.now();
(void)f22071(f3_119031, p_118971, X_118972, V5_118951);
}
for (Walk t291089(men_118980); t291089.next();) { Value m3_119032 = t291089.now();
if (((!truthy(get(m3_119032, NM(522), SITE(196961))) && !less(get(m3_119032, NM(8), SITE(196962)), Value((-0.1)), 0)) && !truthy(get(m3_119032, NM(176), SITE(196963))))) {
(void)({ const Value t291090 = self; ({ const Value t291091[] = {x_118947, m3_119032, s2_118960}; invoke(t291090, NM(1614), SITE(196964), t291091, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_118965, NM(2217), SITE(196965)))) {
(void)({ const Value t291092 = self; ({ const Value t291093[] = {c2_118976, TX(132)}; invoke(t291092, NM(3825), SITE(196966), t291093, uint32_t(2)); }); });
}
if (truthy(get(a2_118965, NM(499), SITE(196967)))) {
(void)({ const Value t291094 = self; ({ const Value t291095[] = {x_118947, V5_118951, get(a2_118965, NM(499), SITE(196968))}; invoke(t291094, NM(499), SITE(196969), t291095, uint32_t(3)); }); });
}
if (truthy(get(a2_118965, NM(2479), SITE(196970)))) {
{
const Value t291096 = listOf(get(a2_118965, NM(2479), SITE(196971))); Value q2_119033 = element(t291096, 0.0); Value b_119034 = element(t291096, 1.0); Value e_119035 = element(t291096, 2.0); Value f3_119036 = element(t291096, 3.0);
(void)({ const Value t291097 = TX(376); set(x_118947, NM(289), t291097, SITE(196972)); t291097; });
(void)({ const double t291098 = Jmax(1.0, (0.012 * num(k_118953))); set(x_118947, NM(290), Value(t291098), SITE(196973)); t291098; });
(void)({ const Value t291099 = x_118947; invoke(t291099, NM(119), SITE(196974), nullptr, uint32_t(0)); });
(void)({ const Value t291100 = x_118947; ({ const Value t291101[] = {({ const Value t291102[] = {q2_119033}; call(X_118972, undefined, t291102, uint32_t(1)); }), Value(({ Value t291103 = get(V5_118951, NM(8), SITE(196975)); (num(t291103) - (num(b_119034) * num(k_118953))); }))}; invoke(t291100, NM(326), SITE(196976), t291101, uint32_t(2)); }); });
(void)({ const Value t291104 = x_118947; ({ const Value t291105[] = {({ const Value t291106[] = {Value((num(add(q2_119033, e_119035)) / 2.0))}; call(X_118972, undefined, t291106, uint32_t(1)); }), Value(({ double t291108 = ({ Value t291107 = get(V5_118951, NM(8), SITE(196977)); (num(t291107) - (Jmin(num(b_119034), num(f3_119036)) * num(k_118953))); }); (t291108 + (0.4 * num(k_118953))); })), ({ const Value t291109[] = {e_119035}; call(X_118972, undefined, t291109, uint32_t(1)); }), Value(({ Value t291110 = get(V5_118951, NM(8), SITE(196978)); (num(t291110) - (num(f3_119036) * num(k_118953))); }))}; invoke(t291104, NM(327), SITE(196979), t291105, uint32_t(4)); }); });
(void)({ const Value t291111 = x_118947; invoke(t291111, NM(291), SITE(196980), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_118965, NM(522), SITE(196981)))) {
{ double n3_119037 = 0.0;
for (; (n3_119037 < 2.0); (n3_119037 = (n3_119037 + 1.0))) {
{
const Value t291114 = listOf(({ Value t291113 = get(self, NM(174), SITE(196982)); f380(t291113, Value(0.5), Value(n3_119037), Value(3.0)); })); Value f3_119038 = element(t291114, 0.0);
(void)({ const Value t291115 = p_118971; ({ const Value t291116[] = {({ const Value t291117[] = {({ Value t291118 = element(get(a2_118965, NM(522), SITE(196983)), 0.0); add(t291118, Value((num(f3_119038) * 0.2))); })}; call(X_118972, undefined, t291117, uint32_t(1)); }), Value(({ Value t291120 = get(V5_118951, NM(8), SITE(196984)); (num(t291120) - (num(({ Value t291119 = element(get(a2_118965, NM(522), SITE(196985)), 1.0); add(t291119, Value((num(f3_119038) * 0.4))); })) * num(k_118953))); })), Value(function(w22088, "", 1, {f3_119038}, 2))}; invoke(t291115, NM(81), SITE(196986), t291116, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t291121 = x_118947; invoke(t291121, NM(40), SITE(196987), nullptr, uint32_t(0)); });
if (truthy(plain12_118974)) { (void)call(plain12_118974, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_118954)) {
{
double e_119040 = num(({ const Value t291122 = global(NM(14), SITE(196988)); ({ Arr* t291123 = array(3); t291123->push(Value(({ Value t291124 = get(run9_118954, NM(125), SITE(196989)); (num(t291124) - num(get(run9_118954, NM(123), SITE(196990)))); }))); t291123->push(Value(({ Value t291125 = get(run9_118954, NM(428), SITE(196991)); (num(t291125) - num(get(run9_118954, NM(125), SITE(196992)))); }))); spread(t291123, ({ const Value t291127 = ({ const Value t291126 = get(run9_118954, NM(2427), SITE(196993)); truthy(t291126) ? t291126 : Value(array()); }); ({ const Value t291128[] = {Value(function(w22089, "", 1, {run9_118954}, 2))}; invoke(t291127, NM(16), SITE(196994), t291128, uint32_t(1)); }); })); const Value t291123r = invoke(t291122, NM(134), SITE(196995), t291123->a, uint32_t(t291123->n)); keep(t291123); t291123r; }); }));
if ((e_119040 < G.BLINK_6351)) {
{
(void)({ const Value t291130 = glue({TX(17308), Value((0.9 * (1.0 - num(({ const Value t291129[] = {Value((e_119040 / G.BLINK_6351))}; call(G.clamp55_6347, undefined, t291129, uint32_t(1)); }))))), TX(22)}); set(x_118947, NM(27), t291130, SITE(196996)); t291130; });
(void)({ const Value t291131 = x_118947; ({ const Value t291132[] = {Value(0.0), Value(0.0), w_118948, h4_118949}; invoke(t291131, NM(46), SITE(196997), t291132, uint32_t(4)); }); });
}
}
}
}
Value S44_118982 = get(self, NM(2253), SITE(196998));
if (truthy(({ const Value t291134 = ({ const Value t291133 = S44_118982; !truthy(t291133) ? t291133 : Value(less(get(S44_118982, NM(174), SITE(196999)), Value(0.0), 1)); }); !truthy(t291134) ? t291134 : get(self, NM(2584), SITE(197000)); }))) {
{
Value m3_119042 = ({ const Value t291137 = ({ const Value t291135 = men_118980; ({ const Value t291136[] = {Value(function(w22090, "", 1, {S44_118982}, 2))}; invoke(t291135, NM(208), SITE(197001), t291136, uint32_t(1)); }); }); truthy(t291137) ? t291137 : made(SHAPE(33), {(equal(get(S44_118982, NM(425), SITE(197004)), TX(3159)) ? get(P15_118952, NM(690), SITE(197002)) : get(P15_118952, NM(690), SITE(197003))), Value(0.0)}); }); Value top3_119043 = (less(get(m3_119042, NM(8), SITE(197010)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_119042, NM(8), SITE(197005))) : Value((truthy(({ const Value t291142 = ({ const Value t291140 = get(m3_119042, NM(361), SITE(197006)); !truthy(t291140) ? t291140 : ({ const Value t291138 = listed({TX(4803), TX(117), TX(4244), TX(2328), TX(2827), TX(1238), TX(1571)}); ({ const Value t291139[] = {get(m3_119042, NM(361), SITE(197007))}; invoke(t291138, NM(443), SITE(197008), t291139, uint32_t(1)); }); }); }); !truthy(t291142) ? t291142 : Value(({ Value t291141 = get(m3_119042, NM(784), SITE(197009)); equal(t291141, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t291157 = ({ Value t291153 = get(S44_118982, NM(39), SITE(197011)); double t291154 = (truthy(april_118973) ? ((num(w_118948) - (num(({ const Value t291143[] = {get(m3_119042, NM(7), SITE(197012))}; call(X_118972, undefined, t291143, uint32_t(1)); })) * num(z_118957))) - ox_118958) : ((num(({ const Value t291144[] = {get(m3_119042, NM(7), SITE(197013))}; call(X_118972, undefined, t291144, uint32_t(1)); })) * num(z_118957)) + ox_118958)); double t291155 = ((({ Value t291145 = get(V5_118951, NM(8), SITE(197014)); (num(t291145) - (num(top3_119043) * num(k_118953))); }) * num(z_118957)) + oy_118959); double t291156 = ({ Value t291149 = ({ const Value t291146[] = {Value((num(get(S44_118982, NM(174), SITE(197015))) * 6.0))}; call(G.clamp55_6347, undefined, t291146, uint32_t(1)); }); (num(t291149) * num(({ const Value t291147[] = {Value((({ Value t291148 = get(S44_118982, NM(103), SITE(197016)); (num(t291148) - num(get(S44_118982, NM(174), SITE(197017)))); }) * 5.0))}; call(G.clamp55_6347, undefined, t291147, uint32_t(1)); }))); }); f5472(x_118947, t291153, Value(t291154), t291155, w_118948, t291156, ({ const Value t291151 = S44_118982; Value t291150 = get(t291151, NM(62), SITE(197018)); if (!truthy(t291150)) { t291150 = ({ const Value t291152[] = {x_118947, get(S44_118982, NM(39), SITE(197020))}; call(G.wideOf3_6357, undefined, t291152, uint32_t(2)); }); set(t291151, NM(62), t291150, SITE(197019)); } t291150; })); }); set(self, NM(488), t291157, SITE(197021)); t291157; });
}
}
return undefined;
}
// box 186278
Value w22356(const Call& c) { (void)c;     Value v_119890 = c[0]; 
return listed({Value((((-num(v_119890)) / 2.0) - 0.5)), Value(((num(v_119890) / 2.0) + 1.8))});
}
// spot 187181
Value w22448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120342 = c[0]; Value u_120343 = c[1]; Value v_120344 = c[2]; Value z_120345 = c[3]; 
const Value t294631 = self; needObject(t294631); Value L5_120346 = get(t294631, NM(207), SITE(199837)); Value k_120347 = get(L5_120346, NM(152), SITE(199838)); Value cx_120348 = element(get(L5_120346, NM(331), SITE(199839)), n3_120342); double sh4_120349 = ({ double t294635 = ({ double t294634 = ({ double t294632 = G.F5_6481; (t294632 * ((num(get(self, NM(4), SITE(199840))) / 2.0) - num(cx_120348))); }); (t294634 / Jmax(60.0, ({ Value t294633 = get(L5_120346, NM(330), SITE(199841)); (num(t294633) - num(get(L5_120346, NM(2706), SITE(199842)))); }))); }); (t294635 * num(get(L5_120346, NM(245), SITE(199843)))); });
return listed({add(cx_120348, Value((num(k_120347) * num(add(u_120343, Value((sh4_120349 * num(v_120344)))))))), Value(({ double t294638 = ({ Value t294636 = get(L5_120346, NM(330), SITE(199844)); (num(t294636) - ((num(k_120347) * G.F5_6481) * num(v_120344))); }); (t294638 - ({ double t294637 = (num(z_120345) * num(k_120347)); (t294637 * G.UP2_6482); })); }))});
}
// mug 187185
Value w22449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294639 = self; needObject(t294639); Value x_120350 = get(t294639, NM(7), SITE(199845)); Value L5_120351 = get(t294639, NM(207), SITE(199846)); Value low9_120352 = get(t294639, NM(433), SITE(199847)); Value w_120353 = get(t294639, NM(4), SITE(199848)); Value T6_120354 = get(t294639, NM(807), SITE(199849)); Value X_120355 = (truthy(low9_120352) ? get(L5_120351, NM(2409), SITE(199850)) : Value((num(w_120353) * 0.125))); Value Y_120356 = ({ Value t294640 = get(L5_120351, NM(807), SITE(199851)); add(t294640, Value((truthy(low9_120352) ? 26.0 : 34.0))); }); double k_120357 = (num(get(L5_120351, NM(152), SITE(199852))) * 0.92); Value p_120358 = ({ const Value t294641[] = {x_120350, Value(k_120357)}; construct(G.Pen5_6474, t294641, uint32_t(2)); }); double H7_120359 = (truthy(low9_120352) ? 1.0 : (-1.0));
(void)({ Value t294642 = add(X_120355, Value(5.0)); Value t294643 = add(Y_120356, Value(2.0)); f2046(x_120350, t294642, t294643, Value((0.075 * k_120357)), Value((0.03 * k_120357)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t294644 = p_120358; ({ const Value t294645[] = {X_120355, Y_120356, Value(function(w22450, "", 1, {low9_120352, Value(H7_120359)}, 2))}; invoke(t294644, NM(81), SITE(199853), t294645, uint32_t(3)); }); });
{ double n3_120362 = 0.0;
for (; (n3_120362 < 5.0); (n3_120362 = (n3_120362 + 1.0))) {
{
Value u_120363 = f379(T6_120354, 0.16, n3_120362, Value(5.0), undefined);
(void)({ Value t294650 = ({ Value t294648 = add(X_120355, Value((4.0 * std::sin(({ double t294647 = (num(u_120363) * 5.0); (t294647 + n3_120362); }))))); add(t294648, Value((3.0 * num(u_120363)))); }); double t294651 = ({ double t294649 = (num(Y_120356) - (0.1 * k_120357)); (t294649 - (num(u_120363) * 34.0)); }); double t294652 = (3.0 + (8.0 * num(u_120363))); Value t294653 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t294654 = (0.15 * std::sin((num(u_120363) * M_PI))); f417(x_120350, t294650, Value(t294651), t294652, t294653, Value(t294654), Value(n3_120362)); });
}
} }
return undefined;
}
// function 187216
Value w22454(const Call& c) { (void)c;   const Value e_120377 = c.fn->held_()[0]; const Value q2_120375 = c.fn->held_()[1];  Value p_120378 = c[0]; 
return ({ const Value t294697 = p_120378; ({ const Value t294698[] = {Value((-0.078)), Value((-0.045)), Value(function(w22455, "", 1, {e_120377}, 2)), Value((0.1 - (0.05 * num(q2_120375)))), Value(0.0262)}; invoke(t294697, NM(638), SITE(199883), t294698, uint32_t(5)); }); });
}
// function 187305
Value w22479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_120450 = c.fn->held_()[0]; const double u_120445 = num(c.fn->held_()[1]); const Value vv_120451 = c.fn->held_()[2]; const Value r4_120449 = c.fn->held_()[3]; Box* i_120444 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_120456 = c[0]; 
return ({ const Value t294851 = p_120456; ({ const Value t294852[] = {Value((num(uu_120450) * u_120445)), Value((num(vv_120451) * u_120445)), Value(function(w22480, "", 1, {self}, 2)), Value(({ double t294854 = (num(r4_120449) * u_120445); (t294854 + (((num(({ const Value t294853[] = {Value(5.0), i_120444->v}; call(G.hash_268, undefined, t294853, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_120445 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_120445 * M_PI))) * num(({ const Value t294855[] = {Value(6.0), i_120444->v}; call(G.hash_268, undefined, t294855, uint32_t(2)); })))))}; invoke(t294851, NM(638), SITE(199947), t294852, uint32_t(6)); }); });
}
// slipsOf 187380
Value w22496(const Call& c) { Globals& G = *now_; (void)c;     Value moves_120517 = c[0]; 
Value l_120518 = ({ const Value t294934 = moves_120517; ({ const Value t294935[] = {Value(function(w22497, "", 1, {}, 2))}; invoke(t294934, NM(70), SITE(199989), t294935, uint32_t(1)); }); });
if (({ Value t294936 = lengthOf(l_120518, SITE(199990)); less(t294936, Value(G.MOST24_6516), 2); })) {
return l_120518;
}
Value o_120519 = ({ const Value t294938 = ({ Arr* t294937 = array(1); spread(t294937, l_120518); Value{t294937}; }); ({ const Value t294939[] = {Value(function(w22498, "", 2, {}, 2))}; invoke(t294938, NM(78), SITE(199991), t294939, uint32_t(1)); }); }); Value keep4_120520 = ({ const Value t294940[] = {({ const Value t294943 = ({ const Value t294941 = o_120519; ({ const Value t294942[] = {Value(function(w22499, "", 1, {}, 2))}; invoke(t294941, NM(70), SITE(199992), t294942, uint32_t(1)); }); }); ({ const Value t294944[] = {Value(0.0), Value((G.MOST24_6516 - 1.0))}; invoke(t294943, NM(74), SITE(199993), t294944, uint32_t(2)); }); })}; construct(global(NM(306), SITE(199994)), t294940, uint32_t(1)); }); Value rest5_120521 = ({ const Value t294947 = ({ const Value t294945 = l_120518; ({ const Value t294946[] = {Value(function(w22500, "", 1, {keep4_120520}, 2))}; invoke(t294945, NM(70), SITE(199995), t294946, uint32_t(1)); }); }); ({ const Value t294948[] = {Value(function(w22501, "", 2, {}, 2)), Value(0.0)}; invoke(t294947, NM(132), SITE(199996), t294948, uint32_t(2)); }); });
return ({ Arr* t294949 = array(2); spread(t294949, ({ const Value t294950 = l_120518; ({ const Value t294951[] = {Value(function(w22502, "", 1, {keep4_120520}, 2))}; invoke(t294950, NM(70), SITE(199997), t294951, uint32_t(1)); }); })); spread(t294949, (truthy(rest5_120521) ? listed({listed({TX(3051), rest5_120521})}) : Value(array()))); Value{t294949}; });
}
// function 189445
Value w22799(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121532 = c.fn->held_()[0];  Value p2_121535 = c[0]; 
double a2_121536 = ({ double t297661 = (0.16 * num(({ const Value t297660[] = {Value((num(t_121532) * 5.0))}; call(G.sin10_6554, undefined, t297660, uint32_t(1)); }))); (t297661 * (less(t_121532, Value(7.0), 0) ? std::exp(((-(num(t_121532) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t297662 = p2_121535; ({ const Value t297663[] = {Value(0.0), Value(0.0), Value(function(w22800, "", 1, {}, 2)), Value(a2_121536)}; invoke(t297662, NM(638), SITE(201408), t297663, uint32_t(4)); }); });
return undefined;
}
// cloud 189928
Value w22845(const Call& c) { Globals& G = *now_; (void)c;     Value p_121695 = c[0]; Value a2_121696 = c[1]; Value b_121697 = c[2]; Value s2_121698 = c[3]; Value t297975 = c[4]; if (t297975.undef()) t297975 = Value(0.5); Value al_121699 = t297975; 
Value x_121700 = get(p_121695, NM(7), SITE(201635));
(void)({ const Value t297976 = glue({TX(18107), Value((num(al_121699) * 0.7)), TX(22)}); set(x_121700, NM(27), t297976, SITE(201636)); t297976; });
(void)({ const Value t297977 = x_121700; invoke(t297977, NM(119), SITE(201637), nullptr, uint32_t(0)); });
{ double i_121701 = 0.0;
for (; (i_121701 < 6.0); (i_121701 = (i_121701 + 1.0))) {
{
Value u_121702 = add(a2_121696, Value((((i_121701 - 2.5) * 0.26) * num(s2_121698)))); Value v_121703 = add(b_121697, Value(({ double t297980 = (0.05 * num(s2_121698)); (t297980 * num(({ const Value t297979[] = {Value((i_121701 * 2.1))}; call(G.sin12_6607, undefined, t297979, uint32_t(1)); }))); }))); double r4_121704 = ((0.2 + (0.1 * num(({ const Value t297981[] = {Value(((i_121701 + 0.5) * 0.52))}; call(G.sin12_6607, undefined, t297981, uint32_t(1)); })))) * num(s2_121698));
(void)({ const Value t297982 = x_121700; ({ const Value t297983[] = {add(u_121702, Value(r4_121704)), v_121703}; invoke(t297982, NM(326), SITE(201638), t297983, uint32_t(2)); }); });
(void)({ const Value t297984 = x_121700; ({ const Value t297985[] = {u_121702, v_121703, Value(r4_121704), Value((r4_121704 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6603}; invoke(t297984, NM(324), SITE(201639), t297985, uint32_t(7)); }); });
}
} }
(void)({ const Value t297986 = x_121700; invoke(t297986, NM(204), SITE(201640), nullptr, uint32_t(0)); });
return undefined;
}
// hole4 190022
Value w22864(const Call& c) { (void)c;     Value p_121791 = c[0]; Value a2_121792 = c[1]; Value b_121793 = c[2]; Value fresh5_121794 = c[3]; 
(void)({ const Value t298140 = p_121791; ({ const Value t298141[] = {a2_121792, b_121793, Value(0.05), Value(0.022), (truthy(fresh5_121794) ? TX(5879) : TX(18126))}; invoke(t298140, NM(472), SITE(201705), t298141, uint32_t(5)); }); });
if (!truthy(fresh5_121794)) {
(void)({ const Value t298142 = p_121791; ({ const Value t298143[] = {a2_121792, b_121793, Value(0.034), Value(0.013), TX(18127), Value(0.0)}; invoke(t298142, NM(472), SITE(201706), t298143, uint32_t(6)); }); });
} else {
(void)({ const Value t298144 = p_121791; ({ const Value t298145[] = {a2_121792, add(b_121793, Value(0.012)), Value(0.02), TX(1866)}; invoke(t298144, NM(171), SITE(201707), t298145, uint32_t(4)); }); });
}
return undefined;
}
// function 190605
Value w22969(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122059 = c[0]; 
(void)({ const Value t299026 = p2_122059; ({ const Value t299027[] = {TX(18294), TX(18295)}; invoke(t299026, NM(473), SITE(202119), t299027, uint32_t(2)); }); });
(void)({ const Value t299028 = p2_122059; ({ const Value t299029[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18295), Value(0.03)}; invoke(t299028, NM(117), SITE(202120), t299029, uint32_t(3)); }); });
(void)({ const Value t299030 = p2_122059; ({ const Value t299031[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6604, Value(0.014)}; invoke(t299030, NM(275), SITE(202121), t299031, uint32_t(7)); }); });
return undefined;
}
// function 190890
Value w23018(const Call& c) { (void)c;     Value p2_122182 = c[0]; 
(void)({ const Value t299398 = p2_122182; ({ const Value t299399[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t299398, NM(239), SITE(202272), t299399, uint32_t(4)); }); });
(void)({ const Value t299400 = p2_122182; ({ const Value t299401[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12185)}; invoke(t299400, NM(61), SITE(202273), t299401, uint32_t(5)); }); });
for (Walk t299402(listed({Value(0.14), Value(0.28)})); t299402.next();) { Value y_122183 = t299402.now();
(void)({ const Value t299403 = p2_122182; ({ const Value t299404[] = {listed({listed({Value((-0.34)), y_122183}), listed({Value(0.34), y_122183})}), TX(18355), Value(0.012)}; invoke(t299403, NM(117), SITE(202274), t299404, uint32_t(3)); }); });
}
(void)({ const Value t299405 = p2_122182; ({ const Value t299406[] = {TX(18356), Value(0.0), Value(0.16), Value(0.12), TX(6653)}; invoke(t299405, NM(174), SITE(202275), t299406, uint32_t(5)); }); });
return undefined;
}
// doorstep 191339
Value w23095(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122410 = c[0]; 
return ({ const Value t299953[] = {Value(1.0), Value(0.0), Value(function(w23096, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18446), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23097, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t299953, uint32_t(4)); });
}
// me 192489
Value w23306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_123036 = c[0]; 
Value A3_123037 = get(get(self, NM(296), SITE(203689)), NM(3871), SITE(203690)); Value sim_123038 = f5907(get(get(self, NM(296), SITE(203691)), NM(103), SITE(203692)), car3_123036); Value all6_123039 = ({ const Value t301689 = get(A3_123037, NM(292), SITE(203693)); truthy(t301689) ? t301689 : get(A3_123037, NM(1516), SITE(203694)); });
(void)({ const Value t301690[] = {get(A3_123037, NM(1516), SITE(203695))}; call(G.useCars_5270, undefined, t301690, uint32_t(1)); });
return ({ Obj* t301691 = object(2); copyInto(t301691, ({ Value t301699 = ({ const Value t301696 = ({ const Value t301692 = all6_123039; ({ const Value t301693[] = {Value(function(w23307, "", 1, {sim_123038}, 2))}; invoke(t301692, NM(208), SITE(203696), t301693, uint32_t(1)); }); }); truthy(t301696) ? t301696 : ({ Value t301695 = get(A3_123037, NM(1516), SITE(203697)); element(t301695, ({ const Value t301694[] = {get(sim_123038, NM(532), SITE(203698))}; call(G.bodyOf_127, undefined, t301694, uint32_t(1)); })); }); }); f6801(sim_123038, t301699, ({ Value t301698 = get(A3_123037, NM(1516), SITE(203699)); element(t301698, ({ const Value t301697[] = {get(sim_123038, NM(532), SITE(203700))}; call(G.bodyOf_127, undefined, t301697, uint32_t(1)); })); })); })); t301691->put(NM(2511), sim_123038); Value{t301691}; });
}
// back 192863
Value w23385(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123362 = c.fn->held_()[0]; const Value z_123365 = c.fn->held_()[1]; const Value o_123364 = c.fn->held_()[2];  Value p_123366 = c[0]; Value w_123367 = c[1]; Value h4_123368 = c[2]; 
(void)({ const Value t302423[] = {p_123366, w_123367, h4_123368, q2_123362}; call(G.sky2_6716, undefined, t302423, uint32_t(4)); });
(void)({ const Value t302424 = p_123366; ({ const Value t302425[] = {Value(0.0), Value(({ double t302426 = G.FAR16_6693; (t302426 - (G.FAR16_6693 * num(z_123365))); })), Value(function(w23386, "", 1, {q2_123362, w_123367, z_123365, h4_123368}, 2)), Value(0.0), z_123365}; invoke(t302424, NM(638), SITE(204193), t302425, uint32_t(5)); }); });
(void)({ const Value t302427[] = {p_123366, w_123367, q2_123362}; call(G.road6_6728, undefined, t302427, uint32_t(3)); });
(void)({ Value t302429; t302429 = ({ const Value t302430 = o_123364; const Value t302431 = get(t302430, NM(158), SITE(204194)); if (t302431.none()) goto L302428; ({ const Value t302432[] = {p_123366, w_123367, h4_123368}; call(t302431, t302430, t302432, uint32_t(3)); }); }); L302428: t302429; });
return undefined;
}
// bars6 193335
Value w23478(const Call& c) { (void)c;     Value c2_123594 = c[0]; 
return glue({TX(18875), ({ const Value t302956 = ({ const Value t302954 = listed({listed({TX(2814), get(c2_123594, NM(2001), SITE(204470))}), listed({TX(2832), get(c2_123594, NM(2008), SITE(204471))}), listed({TX(5161), get(c2_123594, NM(2152), SITE(204472))}), listed({TX(2847), ({ const Value t302953 = get(get(c2_123594, NM(1845), SITE(204473)), NM(12), SITE(204474)); !t302953.none() ? t302953 : get(c2_123594, NM(1845), SITE(204475)); })})}); ({ const Value t302955[] = {Value(function(w23479, "", 1, {}, 2))}; invoke(t302954, NM(16), SITE(204476), t302955, uint32_t(1)); }); }); ({ const Value t302957[] = {TX(2)}; invoke(t302956, NM(17), SITE(204477), t302957, uint32_t(1)); }); }), TX(2849)});
}
// function 193680
Value w23530(const Call& c) { (void)c;   const Value e_123672 = c.fn->held_()[0];  Value c3_123674 = c[0]; 
return Value(({ Value t303460 = get(c3_123674, NM(80), SITE(205012)); equal(t303460, get(e_123672, NM(2252), SITE(205013))); }));
}
// line 193933
Value w23622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123872 = c[0]; 
Value r4_123873 = get(v_123872, NM(563), SITE(205815)); Value t_123874 = get(r4_123873, NM(2211), SITE(205816)); Value me_123875 = get(get(r4_123873, NM(1146), SITE(205817)), NM(532), SITE(205818)); Value side8_123876 = Value(function(w23623, "side8", 5, {r4_123873}, 2));
double lead_123877 = (truthy(t_123874) ? ({ Value t304213 = get(get(r4_123873, NM(1079), SITE(205819)), NM(2311), SITE(205820)); (num(t304213) - num(get(get(r4_123873, NM(1079), SITE(205821)), NM(2211), SITE(205822)))); }) : 0.0);
bool help_123879 = (!truthy(t_123874) && !truthy(({ const Value t304214 = self; invoke(t304214, NM(833), SITE(205823), nullptr, uint32_t(0)); })));
return made(SHAPE(3230), {(truthy(t_123874) ? TX(16419) : (help_123879 ? TX(19011) : TX(16445))), get(get(get(self, NM(103), SITE(205824)), NM(2255), SITE(205825)), NM(91), SITE(205826)), glue({(help_123879 ? TX(2) : ({ const Value t304215 = self; invoke(t304215, NM(2323), SITE(205827), nullptr, uint32_t(0)); })), (truthy(t_123874) ? glue({TX(19012), ({ const Value t304216[] = {get(r4_123873, NM(1146), SITE(205828)), TX(2625), get(r4_123873, NM(2306), SITE(205829)), ((lead_123877 > 0.0) ? glue({TX(19013), ({ const Value t304217 = Value(lead_123877); ({ const Value t304218[] = {Value(2.0)}; invoke(t304217, NM(437), SITE(205830), t304218, uint32_t(1)); }); }), TX(19014)}) : ((lead_123877 < 0.0) ? glue({TX(19015), ({ const Value t304219 = Value((-lead_123877)); ({ const Value t304220[] = {Value(2.0)}; invoke(t304219, NM(437), SITE(205831), t304220, uint32_t(1)); }); }), TX(19016)}) : TX(19017))), get(get(r4_123873, NM(1146), SITE(205832)), NM(91), SITE(205833))}; call(side8_123876, undefined, t304216, uint32_t(5)); }), ({ const Value t304221[] = {made(SHAPE(3269), {get(t_123874, NM(532), SITE(205834)), get(t_123874, NM(91), SITE(205835))}), get(t_123874, NM(91), SITE(205836)), get(t_123874, NM(2306), SITE(205837)), ({ Value t304222 = get(get(r4_123873, NM(1079), SITE(205838)), NM(2211), SITE(205839)); f23624(t304222, get(get(r4_123873, NM(1079), SITE(205840)), NM(2311), SITE(205841)), lead_123877); }), ({ const Value t304223[] = {get(t_123874, NM(532), SITE(205842))}; call(G.carName_5755, undefined, t304223, uint32_t(1)); })}; call(side8_123876, undefined, t304221, uint32_t(5)); }), TX(2849)}) : (help_123879 ? glue({TX(19018), ({ const Value t304224[] = {get(r4_123873, NM(1146), SITE(205843))}; call(G.pic3_6744, undefined, t304224, uint32_t(1)); }), TX(2849), ({ const Value t304225 = self; ({ const Value t304226[] = {r4_123873}; invoke(t304225, NM(880), SITE(205844), t304226, uint32_t(1)); }); }), TX(18673), ({ const Value t304227[] = {({ const Value t304228[] = {get(self, NM(103), SITE(205845)), r4_123873}; call(G.briefing_5991, undefined, t304228, uint32_t(2)); })}; call(G.h3_6751, undefined, t304227, uint32_t(1)); }), TX(18660)}) : glue({TX(19019), ({ const Value t304229[] = {get(r4_123873, NM(1146), SITE(205846))}; call(G.pic3_6744, undefined, t304229, uint32_t(1)); }), TX(2849)}))), (help_123879 ? TX(2) : glue({TX(18673), ({ const Value t304230[] = {({ const Value t304231[] = {get(self, NM(103), SITE(205847)), r4_123873}; call(G.briefing_5991, undefined, t304231, uint32_t(2)); })}; call(G.h3_6751, undefined, t304230, uint32_t(1)); }), TX(2804)})), (truthy(t_123874) ? ({ const Value t304232 = self; invoke(t304232, NM(2607), SITE(205848), nullptr, uint32_t(0)); }) : TX(2))}), TX(19020)});
}
// function 193995
Value w23653(const Call& c) { (void)c;     Value c2_123962 = c[0]; 
return get(c2_123962, NM(2191), SITE(206052));
}
// function 194077
Value w23689(const Call& c) { (void)c;      
return null;
}
// function 194233
Value w23712(const Call& c) { (void)c;     const Value t304800 = listOf(c[0]); Value l_124068 = element(t304800, 0.0); Value s2_124069 = element(t304800, 1.0); 
return listed({s2_124069, l_124068});
}
// function 195155
Value w23790(const Call& c) { Globals& G = *now_; (void)c;     Value e_124190 = c[0]; 
if (truthy(({ const Value t305450 = ({ const Value t305446 = G.maybe_6867; !truthy(t305446) ? t305446 : Value(({ Value t305445 = get(e_124190, NM(2575), SITE(207006)); equal(t305445, get(get(G.maybe_6867, NM(472), SITE(207007)), NM(2575), SITE(207008))); })); }); !truthy(t305450) ? t305450 : Value((({ double t305449 = ({ Value t305447 = get(e_124190, NM(2570), SITE(207009)); (num(t305447) - num(get(get(G.maybe_6867, NM(472), SITE(207010)), NM(2570), SITE(207011)))); }); Jhypot(t305449, ({ Value t305448 = get(e_124190, NM(2571), SITE(207012)); (num(t305448) - num(get(get(G.maybe_6867, NM(472), SITE(207013)), NM(2571), SITE(207014)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t305451 = e_124190; set(G.maybe_6867, NM(472), t305451, SITE(207015)); t305451; });
(void)call(G.stays_6874, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 196081
Value w23925(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_7013) || (((equal(get(G.S43_6792, NM(1230), SITE(207707)), TX(3063)) && equal(get(G.S43_6792, NM(545), SITE(207708)), TX(3063))) && !truthy(G.sheet9_7017)) && !truthy(({ const Value t306145 = get(G.body2_6766, NM(18), SITE(207709)); ({ const Value t306146[] = {TX(637)}; invoke(t306145, NM(2097), SITE(207710), t306146, uint32_t(1)); }); })))));
}
// function 196570
Value w24084(const Call& c) { Globals& G = *now_; (void)c;     const Value t307324 = listOf(c[0]); Value a2_124549 = element(t307324, 0.0); Value c2_124550 = element(t307324, 1.0); 
return listed({a2_124549, ({ const Value t307328 = ({ const Value t307326 = ({ const Value t307325[] = {c2_124550}; call(G.codes_5615, undefined, t307325, uint32_t(1)); }); ({ const Value t307327[] = {Value(function(w24085, "", 1, {}, 2))}; invoke(t307326, NM(70), SITE(208670), t307327, uint32_t(1)); }); }); invoke(t307328, NM(17), SITE(208671), nullptr, uint32_t(0)); })});
}
// nextTab 196796
Value w24101(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124568 = ({ const Value t307360 = G.TABS_7103; ({ const Value t307361[] = {Value(function(w24102, "", 1, {}, 2))}; invoke(t307360, NM(16), SITE(208716), t307361, uint32_t(1)); }); });
(void)({ const Value t307362[] = {element(k_124568, ({ Value t307365 = add(({ const Value t307363 = k_124568; ({ const Value t307364[] = {get(G.S43_6792, NM(2589), SITE(208717))}; invoke(t307363, NM(229), SITE(208718), t307364, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t307365), num(lengthOf(k_124568, SITE(208719)))); }))}; call(G.toTab_7104, undefined, t307362, uint32_t(1)); });
return undefined;
}
// pedal 197501
Value w24230(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124708 = c[0]; Value v_124709 = c[1]; 
return ({ const Value t307918 = (equal(n3_124708, TX(5217)) ? G.setGas_6860 : (equal(n3_124708, TX(5218)) ? G.setBrake_6861 : (equal(n3_124708, TX(3007)) ? Value(function(w24231, "", 1, {}, 2)) : G.pull_6914))); ({ const Value t307919[] = {v_124709}; call(t307918, undefined, t307919, uint32_t(1)); }); });
}
// function 198578
Value w24308(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308329 = get(G.S43_6792, NM(1146), SITE(209561)); !truthy(t308329) ? t308329 : Value(!truthy(get(global(NM(5), SITE(209562)), NM(1167), SITE(209563)))); }))) {
(void)({ const Value t308330 = G.pad2_7180; ({ const Value t308331[] = {Value(0.008)}; invoke(t308330, NM(4540), SITE(209564), t308331, uint32_t(1)); }); });
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w34, "leafwork.js:67 function"},
{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)w122, "traffic.js:350 function"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)w408, "mould.js:37 ellipse"},
{(const void*)w429, "germanykit.js:14 disc"},
{(const void*)f480, "waterface.js:40 skyAt2"},
{(const void*)f488, "germanyview.js:106 f0"},
{(const void*)w552, "alpsview.js:121 at19"},
{(const void*)w614, "bends.js:19 sweep"},
{(const void*)w685, "road.js:168 function"},
{(const void*)w714, "road.js:38 function"},
{(const void*)f728, "road.js:50 moved2"},
{(const void*)w745, "road.js:192 function"},
{(const void*)w784, "road.js:264 function"},
{(const void*)f866, "shadows.js:44 carLies"},
{(const void*)f964, "figure.js:158 bone0"},
{(const void*)w980, "figure.js:179 bubble"},
{(const void*)w1013, "figure.js:210 shovel"},
{(const void*)w1019, "figure.js:211 umbrella"},
{(const void*)g1377, "stationlocal.js:70 function"}, {(const void*)w1377, "stationlocal.js:70 function"},
{(const void*)w1380, "stationlocal.js:70 function"},
{(const void*)g1441, "stationlocal.js:112 function"}, {(const void*)w1441, "stationlocal.js:112 function"},
{(const void*)g1482, "stationlocal.js:134 function"}, {(const void*)w1482, "stationlocal.js:134 function"},
{(const void*)w1490, "stationlocal.js:139 function"},
{(const void*)g1515, "stationlocal.js:157 function"}, {(const void*)w1515, "stationlocal.js:157 function"},
{(const void*)w1556, "stationwild.js:18 function"},
{(const void*)w1579, "stationwild.js:28 function"},
{(const void*)g1779, "stationmoonrest.js:23 function"}, {(const void*)w1779, "stationmoonrest.js:23 function"},
{(const void*)g1824, "stationplays.js:30 idle"}, {(const void*)w1824, "stationplays.js:30 idle"},
{(const void*)w1882, "stationmoon.js:30 function"},
{(const void*)w1962, "africabeasts.js:109 function"},
{(const void*)w2040, "weather.js:259 function"},
{(const void*)f2063, "shopwrecks.js:34 starSide"}, {(const void*)w2063, "shopwrecks.js:34 starSide"},
{(const void*)f2119, "groundwork.js:18 bare6"},
{(const void*)w2370, "roadview.js:487 function"},
{(const void*)f2435, "roadview.js:589 mat5"}, {(const void*)w2435, "roadview.js:589 mat5"},
{(const void*)f2490, "roadview.js:726 flush2"},
{(const void*)f2513, "roadview.js:753 cutOf"},
{(const void*)f2540, "roadview.js:809 shadow3"},
{(const void*)f2560, "roadview.js:834 headlamp"}, {(const void*)w2560, "roadview.js:834 headlamp"},
{(const void*)f2637, "roadview.js:297 lampsOf"},
{(const void*)w2642, "roadview.js:311 function"},
{(const void*)f2779, "tow.js:14 dim15"}, {(const void*)w2779, "tow.js:14 dim15"},
{(const void*)f2811, "nevadaview.js:130 at19"},
{(const void*)w2839, "nevadaview.js:331 function"},
{(const void*)w2908, "nevadaland.js:158 function"},
{(const void*)f3070, "stalls.js:45 hung2"},
{(const void*)f3079, "africamarket.js:63 hall5"},
{(const void*)f3128, "asiaview.js:168 wall2"},
{(const void*)f3138, "asiaview.js:177 r4"},
{(const void*)f3154, "asiaview.js:201 tar"}, {(const void*)w3154, "asiaview.js:201 tar"},
{(const void*)f3160, "asiaview.js:418 r4"},
{(const void*)f3206, "asiaplaces.js:100 oldstreet"},
{(const void*)f3310, "floridaview.js:303 dress4"}, {(const void*)w3310, "floridaview.js:303 dress4"},
{(const void*)w3613, "mooncity.js:231 function"},
{(const void*)w3734, "dreamview.js:57 function"},
{(const void*)f3795, "japankit.js:170 h4"},
{(const void*)f3874, "japantokyo.js:161 r4"},
{(const void*)f3925, "japantokyo.js:232 behindCity"},
{(const void*)f4048, "coarse.js:12 plot2"},
{(const void*)f4064, "coarse.js:52 rock2"},
{(const void*)f4070, "coarse.js:58 vines2"},
{(const void*)w4072, "coarse.js:59 function"},
{(const void*)f4095, "bridges.js:12 F6"}, {(const void*)w4095, "bridges.js:12 F6"},
{(const void*)f4102, "bridges.js:29 pier"},
{(const void*)w4260, "gorge.js:82 function"},
{(const void*)w4294, "sown.js:38 function"},
{(const void*)w4313, "sown.js:49 function"},
{(const void*)f4379, "portal.js:34 high4"},
{(const void*)f4387, "portal.js:54 lerp"},
{(const void*)f4408, "borewall.js:30 glow4"},
{(const void*)w4422, "borewall.js:55 function"},
{(const void*)f4453, "sites.js:312 patch6"},
{(const void*)w4484, "sites.js:337 g"},
{(const void*)w4567, "stop.js:76 function"},
{(const void*)w4618, "form3.js:102 function"},
{(const void*)w4636, "form3.js:147 function"},
{(const void*)w4648, "form3.js:158 function"},
{(const void*)w4663, "form3.js:125 function"},
{(const void*)w4695, "form3.js:172 function"},
{(const void*)w4714, "form3.js:199 function"},
{(const void*)f4839, "meet.js:41 o"},
{(const void*)f4917, "gate.js:41 lie2"},
{(const void*)w4983, "wetland.js:24 function"},
{(const void*)w5035, "skin.js:22 function"},
{(const void*)w5065, "solid.js:12 function"},
{(const void*)w5083, "solid.js:24 function"},
{(const void*)w5095, "solid.js:39 function"},
{(const void*)f5349, "fork.js:16 col"},
{(const void*)w5468, "radio.js:24 function"},
{(const void*)f5475, "stage.js:18 print"},
{(const void*)w5526, "board.js:140 function"},
{(const void*)f5548, "retuned.js:40 W9"},
{(const void*)w5584, "builder.js:111 function"},
{(const void*)w5625, "builder.js:38 rumour"},
{(const void*)w5636, "builder.js:46 function"},
{(const void*)f5673, "story.js:452 fall2"},
{(const void*)f5694, "story.js:530 n3"}, {(const void*)w5694, "story.js:530 n3"},
{(const void*)f5853, "career.js:472 sponsorTick"},
{(const void*)f5948, "career.js:877 seasonEnd"},
{(const void*)w5987, "career.js:930 function"},
{(const void*)f6117, "shopunder.js:11 lying3"},
{(const void*)f6161, "shopollie.js:62 bury"},
{(const void*)w6310, "shophome.js:64 function"},
{(const void*)f6347, "shopshed.js:10 v10"}, {(const void*)w6347, "shopshed.js:10 v10"},
{(const void*)f6348, "shopshed.js:11 X"},
{(const void*)w6367, "shopshed.js:123 function"},
{(const void*)f6426, "shopshed.js:206 silence"},
{(const void*)f6488, "shopshed.js:268 x"},
{(const void*)w6554, "shopacts.js:18 function"},
{(const void*)f6658, "shoplife.js:63 weeks3"},
{(const void*)w6680, "shopdeal.js:26 function"},
{(const void*)f6858, "main.js:230 spray2"},
{(const void*)f6884, "main.js:544 fuelOff"},
{(const void*)f6900, "main.js:618 letGrip"},
{(const void*)w6906, "main.js:658 function"},
{(const void*)w6980, "draw.js:45 fingerTime"},
{(const void*)w7047, "draw.js:210 function"},
{(const void*)w7081, "draw.js:256 function"},
{(const void*)f7161, "dials2.js:9 vmax"},
{(const void*)w7194, "dials2.js:68 back"},
{(const void*)f7203, "dials2.js:98 part3"},
{(const void*)w7222, "dials2.js:157 function"},
{(const void*)w7238, "dials2.js:194 function"},
{(const void*)f7376, "dials.js:51 Y"},
{(const void*)f7381, "dials.js:68 has10"},
{(const void*)f7382, "dials.js:68 z"},
{(const void*)w7383, "dials.js:72 dots"},
{(const void*)w7441, "dials.js:148 wood"},
{(const void*)w7449, "dials.js:151 volt"},
{(const void*)w7461, "dials.js:186 live"},
{(const void*)f7476, "dials.js:217 k"},
{(const void*)w7511, "dials.js:313 live"},
{(const void*)w7640, "dials.js:537 dim15"},
{(const void*)f7658, "dials.js:589 wide4"},
{(const void*)w7824, "report.js:20 function"},
{(const void*)w7936, "motion.js:112 whirlUp"},
{(const void*)w7965, "paint.js:79 function"},
{(const void*)w8083, "traffic.js:11 ov3"},
{(const void*)w8284, "traffic.js:416 nose"},
{(const void*)w8402, "traffic.js:616 back"},
{(const void*)w8439, "traffic.js:663 lid"},
{(const void*)w8447, "traffic.js:667 nose"},
{(const void*)w8511, "eight.js:495 dash"},
{(const void*)w8534, "edgelight.js:7 from2"},
{(const void*)w8560, "bones.js:5 unit2"},
{(const void*)w8588, "bones.js:50 FACE"},
{(const void*)w8598, "dusk.js:19 function"},
{(const void*)w8604, "dusk.js:23 function"},
{(const void*)w8699, "carart.js:1505 function"},
{(const void*)w8724, "young.js:22 dress2"},
{(const void*)w8737, "young.js:99 bonnet"},
{(const void*)w8766, "young.js:424 dash"},
{(const void*)w8803, "bikes.js:8 function"},
{(const void*)w8827, "bikes.js:98 function"},
{(const void*)w8830, "bikes.js:103 rear"},
{(const void*)f8889, "street.js:292 g"},
{(const void*)w8960, "icons.js:298 dash"},
{(const void*)w9094, "cars2.js:309 dash"},
{(const void*)w9129, "groupc.js:168 front"},
{(const void*)w9205, "hoods.js:101 draw"},
{(const void*)w9242, "room.js:36 edge"},
{(const void*)w9326, "icons.js:40 before"},
{(const void*)w9340, "cars3.js:44 door"},
{(const void*)w9479, "germanyview.js:6 box"},
{(const void*)f9493, "germanyview.js:77 wAt"},
{(const void*)w9617, "peoples.js:13 pumpsOf"},
{(const void*)w9632, "peoples.js:21 ma"},
{(const void*)w9649, "pumproofs.js:18 familyOf"},
{(const void*)w9667, "pumproofs.js:36 capColour"},
{(const void*)w9673, "pumproofs.js:39 function"},
{(const void*)f9770, "alpsview.js:37 at19"},
{(const void*)w9824, "alpsview.js:102 fences"},
{(const void*)w9926, "germanysights.js:102 bastion"},
{(const void*)w10014, "germanyland.js:67 has"},
{(const void*)w10033, "germanyland.js:145 chemistAt"},
{(const void*)w10359, "sightnames.js:48 function"},
{(const void*)w10455, "roadhorn.js:20 quick"},
{(const void*)w10491, "roadfast.js:24 car"},
{(const void*)w10533, "roadclose.js:11 rnd"},
{(const void*)w10690, "roadhand.js:187 meets"},
{(const void*)w10724, "roadpast.js:67 drop"},
{(const void*)w10742, "traffic.js:21 push"},
{(const void*)w10762, "traffic.js:55 look"},
{(const void*)w10777, "traffic.js:94 function"},
{(const void*)f10779, "traffic.js:101 go4"},
{(const void*)w10780, "traffic.js:101 near14"},
{(const void*)w10848, "roadage.js:53 function"},
{(const void*)f10880, "roadage.js:90 far8"}, {(const void*)w10880, "roadage.js:90 far8"},
{(const void*)w10915, "roadage.js:146 function"},
{(const void*)w11122, "wildkin.js:139 monkeyWalk"},
{(const void*)w11148, "roadyard.js:20 lat"},
{(const void*)w11150, "roadyard.js:22 tarmac"},
{(const void*)g11430, "stationplays.js:92 function"}, {(const void*)w11430, "stationplays.js:92 function"},
{(const void*)w11504, "stationway.js:36 deep"},
{(const void*)w11660, "stationlife.js:220 function"},
{(const void*)w11710, "stationlife.js:263 ball"},
{(const void*)w11790, "roadherd.js:40 soon2"},
{(const void*)w11830, "shopthings.js:1 brick"},
{(const void*)w11877, "cloudpaint.js:6 S11"},
{(const void*)w11905, "cloudpaint.js:136 function"},
{(const void*)w12019, "weather.js:132 low9"},
{(const void*)w12062, "wild.js:44 ground"},
{(const void*)w12071, "wild.js:60 garment"},
{(const void*)w12102, "wild.js:103 r4"},
{(const void*)w12214, "shopthings.js:31 arc"},
{(const void*)w12243, "shopthings.js:91 hoistHook"},
{(const void*)w12244, "shopthings.js:92 hoist"},
{(const void*)w12317, "shopwrecks.js:67 hump"},
{(const void*)w12422, "roaddust.js:86 function"},
{(const void*)w12512, "roadview.js:117 tan"},
{(const void*)w12517, "roadview.js:126 scale"},
{(const void*)w12545, "roadview.js:159 function"},
{(const void*)w12570, "alpssights.js:13 function"},
{(const void*)w12578, "alpssights.js:29 villa"},
{(const void*)w12659, "alpsvillage.js:32 hex6"},
{(const void*)w12705, "alpsland.js:27 over8"},
{(const void*)w12727, "alpsland.js:70 function"},
{(const void*)w12755, "alpsregions.js:37 function"},
{(const void*)w12772, "alpslittles.js:9 Pk"},
{(const void*)w12818, "alps.js:4 cold"},
{(const void*)w12939, "nevadaview.js:233 function"},
{(const void*)f12958, "nevadaview.js:260 d"},
{(const void*)w13179, "nevadasights.js:38 rockdome"},
{(const void*)w13310, "nevadalittles.js:19 function"},
{(const void*)w13315, "nevadalittles.js:22 function"},
{(const void*)w13320, "nevadalittles.js:26 car2"},
{(const void*)w13353, "nevadalittles.js:78 showgirls"},
{(const void*)w13373, "nevadalittles.js:101 schoolkids"},
{(const void*)w13417, "nevadalittles.js:151 blast"},
{(const void*)w13420, "nevadalittles.js:155 ranger"},
{(const void*)w13499, "nevadacity.js:101 function"},
{(const void*)w13501, "nevadacity.js:109 rapids"},
{(const void*)w13619, "africalittles.js:22 table6"},
{(const void*)w13646, "africalittles.js:43 each"},
{(const void*)w13649, "africalittles.js:44 kudus"},
{(const void*)w13764, "africaview.js:50 hippos"},
{(const void*)f13799, "africaview.js:81 q2"},
{(const void*)f13813, "africaview.js:162 lit8"},
{(const void*)w13844, "stalls.js:42 K_"},
{(const void*)w13865, "africamarket.js:21 firewood"},
{(const void*)w13878, "africamarket.js:30 grill"},
{(const void*)w13891, "africamarket.js:40 spices"},
{(const void*)w13913, "africamarket.js:82 function"},
{(const void*)w14059, "asiaview.js:344 scoot"},
{(const void*)w14192, "asiaplaces.js:206 function"},
{(const void*)w14311, "africaplaces.js:182 wonderhouse"},
{(const void*)w14352, "africaplaces.js:233 function"},
{(const void*)w14391, "africa.js:70 species"},
{(const void*)w14440, "asiabazaar.js:21 function"},
{(const void*)w14478, "asiabazaar.js:58 function"},
{(const void*)w14583, "floridaview.js:47 function"},
{(const void*)w14619, "floridaview.js:171 function"},
{(const void*)w14690, "floridaview.js:253 iguana"},
{(const void*)f14736, "floridaview.js:352 mat5"}, {(const void*)w14736, "floridaview.js:352 mat5"},
{(const void*)w14822, "floridaplaces.js:194 function"},
{(const void*)f14837, "floridaplaces.js:209 D11"},
{(const void*)w14874, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14954, "floridacity.js:53 function"},
{(const void*)w15182, "moontown.js:87 catch"},
{(const void*)w15190, "moontown.js:97 bikes"},
{(const void*)w15201, "moontown.js:111 shed"},
{(const void*)f15277, "mooncity.js:240 s2"}, {(const void*)w15277, "mooncity.js:240 s2"},
{(const void*)f15362, "moonsights.js:25 x"},
{(const void*)w15379, "moonstation.js:15 leaves2"},
{(const void*)w15413, "dreamview.js:8 small8"},
{(const void*)w15420, "dreamview.js:23 who"},
{(const void*)w15438, "dreamview.js:111 massdriver"},
{(const void*)w15477, "dreamview.js:164 probe"},
{(const void*)w15641, "japantokyo.js:224 shine3"},
{(const void*)w15696, "japanplaces.js:38 lovehotel"},
{(const void*)w15738, "japanplaces.js:77 zengarden"},
{(const void*)w15837, "japanlittles.js:93 postbox"},
{(const void*)w15897, "japancars.js:6 P29"},
{(const void*)f16250, "fans.js:25 h4"},
{(const void*)f16312, "sites.js:92 P15"},
{(const void*)w16318, "sites.js:103 reel"},
{(const void*)w16327, "sites.js:116 palm"},
{(const void*)w16332, "sites.js:122 function"},
{(const void*)w16400, "sites.js:229 function"},
{(const void*)w16448, "stop.js:58 function"},
{(const void*)w16481, "close.js:22 make"},
{(const void*)w16501, "moon.js:21 constructor"},
{(const void*)f16524, "moon.js:46 W9"}, {(const void*)w16524, "moon.js:46 W9"},
{(const void*)w16574, "moon.js:91 function"},
{(const void*)f16590, "moon.js:111 at19"}, {(const void*)w16590, "moon.js:111 at19"},
{(const void*)w16741, "moon.js:213 pack"},
{(const void*)w16826, "meet.js:1 TREE"},
{(const void*)w16828, "meet.js:1 barrier"},
{(const void*)w16906, "skyline.js:5 florida"},
{(const void*)w16928, "scene.js:25 stalls2"},
{(const void*)w17133, "scene.js:283 function"},
{(const void*)w17135, "scene.js:283 function"},
{(const void*)w17188, "scene.js:343 tops2"},
{(const void*)f17388, "out.js:18 s2"},
{(const void*)w17408, "out.js:40 function"},
{(const void*)w17411, "out.js:43 function"},
{(const void*)w17849, "cab.js:50 layers"},
{(const void*)w17889, "glass.js:69 wet"},
{(const void*)w18049, "scene.js:483 spraying"},
{(const void*)w18086, "scene.js:616 arms"},
{(const void*)w18092, "scene.js:624 bits"},
{(const void*)w18271, "profile.js:8 get"},
{(const void*)w18346, "garage.js:91 frame"},
{(const void*)w18484, "eveningroad.js:6 KIND13"},
{(const void*)w18550, "crowd.js:28 expect"},
{(const void*)w18583, "crowd.js:157 pulledUp"},
{(const void*)w18690, "surroundlife.js:40 function"},
{(const void*)w18767, "surroundlife.js:121 function"},
{(const void*)w18807, "surroundlife.js:164 function"},
{(const void*)w18847, "surroundlife.js:200 function"},
{(const void*)w19035, "surround.js:186 function"},
{(const void*)w19083, "surround.js:252 function"},
{(const void*)w19150, "station.js:126 function"},
{(const void*)w19205, "station.js:213 function"},
{(const void*)w19364, "stage.js:24 setCar"},
{(const void*)w19383, "stage.js:75 function"},
{(const void*)w19514, "venue.js:128 function"},
{(const void*)w19758, "tour.js:52 news"},
{(const void*)w19773, "tour.js:75 function"},
{(const void*)w19805, "tour.js:151 blinking"},
{(const void*)w19810, "tour.js:164 function"},
{(const void*)w19825, "tour.js:220 ahead_"},
{(const void*)w19838, "tour.js:244 flat12"},
{(const void*)w19920, "hello.js:25 function"},
{(const void*)w19929, "hello.js:31 function"},
{(const void*)w20020, "rumble.js:11 hit"},
{(const void*)w20058, "fed.js:40 take"},
{(const void*)w20156, "story.js:107 then"},
{(const void*)w20225, "story.js:237 none"},
{(const void*)w20274, "story.js:312 tease"},
{(const void*)w20407, "careerroad.js:16 function"},
{(const void*)w20434, "career.js:83 marked"},
{(const void*)w20452, "career.js:172 his"},
{(const void*)w20517, "career.js:300 useHorns2"},
{(const void*)w20551, "career.js:406 q4"},
{(const void*)w20652, "career.js:503 function"},
{(const void*)w20843, "career.js:956 kms"},
{(const void*)w20901, "career.js:1014 function"},
{(const void*)w20925, "career.js:1024 function"},
{(const void*)w20974, "career.js:1054 people"},
{(const void*)w20992, "career.js:1060 par"},
{(const void*)w21116, "shoprudy.js:68 function"},
{(const void*)w21128, "shoprudy.js:72 function"},
{(const void*)w21163, "shopcar.js:55 sparks2"},
{(const void*)w21186, "shopmarta.js:42 function"},
{(const void*)w21229, "shopollie.js:1 fits"},
{(const void*)w21507, "shophome.js:25 function"},
{(const void*)w21666, "shopshed.js:57 function"},
{(const void*)w22020, "shop.js:32 skip"},
{(const void*)w22068, "shop.js:79 paint"},
{(const void*)w22356, "firstplaces.js:142 box"},
{(const void*)w22448, "firstevening.js:162 spot"},
{(const void*)w22449, "firstevening.js:163 mug"},
{(const void*)w22454, "firstevening.js:168 function"},
{(const void*)w22479, "firstevening.js:182 function"},
{(const void*)w22496, "tin.js:16 slipsOf"},
{(const void*)w22799, "weekcard.js:186 function"},
{(const void*)w22845, "storyart.js:23 cloud"},
{(const void*)w22864, "storyart.js:39 hole4"},
{(const void*)w22969, "storyart.js:115 function"},
{(const void*)w23018, "storyart.js:136 function"},
{(const void*)w23095, "storyart.js:182 doorstep"},
{(const void*)w23306, "roadpages.js:24 me"},
{(const void*)w23385, "roadcards.js:59 back"},
{(const void*)w23478, "careerview.js:65 bars6"},
{(const void*)w23530, "careerview.js:129 function"},
{(const void*)w23622, "careerview.js:220 line"},
{(const void*)w23653, "careerview.js:263 function"},
{(const void*)w23689, "storyvoice.js:15 function"},
{(const void*)w23712, "main.js:36 function"},
{(const void*)w23790, "main.js:244 function"},
{(const void*)w23925, "main.js:372 function"},
{(const void*)w24084, "main.js:496 function"},
{(const void*)w24101, "main.js:521 nextTab"},
{(const void*)w24230, "main.js:632 pedal"},
{(const void*)w24308, "main.js:819 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
