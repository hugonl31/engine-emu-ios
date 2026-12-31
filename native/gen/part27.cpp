#include "game.hpp"
// area 11137
Value w145(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_8586 = c.fn->held_()[1]; const Value c2_8570 = c.fn->held_()[2]; const bool edge5_8584 = truthy(c.fn->held_()[3]); const Value ink2_8579 = c.fn->held_()[4]; const double w0_8583 = num(c.fn->held_()[5]); const Value mat5_8580 = c.fn->held_()[6];  Value l_8596 = c[0]; Value q2_8597 = c[1]; Value t1340 = c[2]; if (t1340.undef()) t1340 = Value(true); Value s2_8598 = t1340; 
(void)({ const Value t1341 = P15_8588->v; ({ const Value t1342[] = {l_8596}; invoke(t1341, NM(274), SITE(918), t1342, uint32_t(1)); }); });
if (truthy(q2_8597)) {
{
(void)({ const Value t1343 = f142(q2_8597, mat5_8580); set(c2_8570, NM(27), t1343, SITE(919)); t1343; });
(void)({ const Value t1344 = c2_8570; invoke(t1344, NM(182), SITE(920), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1345 = s2_8598; !truthy(t1345) ? t1345 : Value((edge5_8584 || !truthy(q2_8597))); }))) {
{
(void)({ const Value t1346 = ink2_8579; set(c2_8570, NM(179), t1346, SITE(921)); t1346; });
(void)({ const double t1347 = w0_8583; set(c2_8570, NM(183), Value(t1347), SITE(922)); t1347; });
(void)({ const Value t1348 = c2_8570; invoke(t1348, NM(184), SITE(923), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12271
Value w202(const Call& c) { (void)c;   const Value c2_9057 = c.fn->held_()[0];  Value p_9142 = c[0]; Value i_9143 = c[1]; 
return ({ const Value t2421 = c2_9057; const Value t2422 = element(t2421, (truthy(i_9143) ? TX(116) : TX(117))); ({ const Value t2423[] = {element(p_9142, 2.0), element(p_9142, 3.0)}; call(t2422, t2421, t2423, uint32_t(2)); }); });
}
// function 18415
Value w308(const Call& c) { (void)c;     Value v_10024 = c[0]; 
return Value((num(v_10024) * 0.85));
}
// function 20621
Value w355(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10384 = c[0]; 
return Value(({ Value t5194 = get(q2_10384, NM(7), SITE(3285)); less(t5194, top3_10187->v, 0); }));
}
// function 20391
Value w419(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10593 = c[0]; 
return f393(c2_10593, TX(207), REG_10108);
}
// haul 21406
Value w493(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_10938 = c[0]; Value put7_10939 = c[1]; const Value t5866 = listOf(c[2]); Value x02_10940 = element(t5866, 0.0); Value y02_10941 = element(t5866, 1.0); Value size2_10942 = element(t5866, 2.0); Value S37_10943 = element(t5866, 3.0); Value TT_10944 = element(t5866, 4.0); 
double k_10945 = (num(size2_10942) / 340.0); Value uv_10946 = Value(function(w494, "uv", 3, {kind3_10938, x02_10940, Value(k_10945), S37_10943, y02_10941, TT_10944}, 2));


if (equal(kind3_10938, TX(243))) {
{
(void)f496((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(244), TX(244), TX(245)}), 0.02, put7_10939, uv_10946);
(void)f496((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(246), TX(247), TX(245)}), (-0.07), put7_10939, uv_10946);
(void)f496((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(248), TX(248), TX(245)}), 0.09, put7_10939, uv_10946);
}
} else {
if (equal(kind3_10938, TX(249))) {
(void)f496((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(250), TX(251), TX(252)}), 0.03, put7_10939, uv_10946);
} else {
if (equal(kind3_10938, TX(253))) {
{
(void)f496((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(254), TX(254), TX(254)}), MISSING, put7_10939, uv_10946);
(void)f496((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(254), TX(254), TX(254)}), MISSING, put7_10939, uv_10946);
double N8_10983 = 8.0; double z0_10984 = (-24.0); double z1_10985 = 53.0;
for (Walk t5867(listed({Value((-22.5)), Value(22.5)})); t5867.next();) { Value m3_10986 = t5867.now();
{
Value ring7_10987 = ({ const Value t5868 = global(NM(175), SITE(3844)); ({ const Value t5869[] = {made(SHAPE(12), {Value((N8_10983 + 1.0))}), Value(function(w499, "", 2, {Value(N8_10983)}, 2))}; invoke(t5868, NM(131), SITE(3845), t5869, uint32_t(2)); }); }); double Y_10988 = 98.0;
{ double i_10994 = 0.0;
for (; (i_10994 < N8_10983); (i_10994 = (i_10994 + 1.0))) {
{
const Value t5871 = listOf(element(ring7_10987, i_10994)); Value a2_10995 = element(t5871, 0.0); Value b_10996 = element(t5871, 1.0); const Value t5872 = listOf(element(ring7_10987, (i_10994 + 1.0))); Value c2_10997 = element(t5872, 0.0); Value d_10998 = element(t5872, 1.0); Value nn_10999 = ({ const Value t5873[] = {listed({Value((num(add(a2_10995, c2_10997)) / 2.0)), Value((num(add(b_10996, d_10998)) / 2.0)), Value(0.0)})}; call(G.n1_873, undefined, t5873, uint32_t(1)); });
Value l_11000 = listed({listed({a2_10995, b_10996, Value(z0_10984)}), listed({a2_10995, b_10996, Value(z1_10985)}), listed({c2_10997, d_10998, Value(z1_10985)}), listed({c2_10997, d_10998, Value(z0_10984)})});
for (Walk t5874(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5874.next();) { Value q2_11001 = t5874.now();
{
const Value t5875 = listOf(element(l_11000, q2_11001)); Value x_11002 = element(t5875, 0.0); Value y_11003 = element(t5875, 1.0); Value z_11004 = element(t5875, 2.0);
(void)({ const Value t5876[] = {listed({add(m3_10986, x_11002), add(Value(Y_10988), y_11003), z_11004}), ({ const Value t5877[] = {TX(251), Value(((num(z_11004) - z0_10984) / (z1_10985 - z0_10984))), Value(f500(y_11003))}; call(uv_10946, undefined, t5877, uint32_t(3)); }), Value(0.0), Value(0.0), nn_10999}; call(put7_10939, undefined, t5876, uint32_t(5)); });
}
}
}
} }
for (Walk t5878(listed({listed({Value(z0_10984), Value(1.0)}), listed({Value(z1_10985), Value((-1.0))})})); t5878.next();) { const Value t5879 = listOf(t5878.now()); Value z_11005 = element(t5879, 0.0); Value s2_11006 = element(t5879, 1.0);
{ double i_11007 = 1.0;
for (; (i_11007 < (N8_10983 - 1.0)); (i_11007 = (i_11007 + 1.0))) {
for (Walk t5881(listed({Value(0.0), Value(i_11007), Value((i_11007 + 1.0))})); t5881.next();) { Value q2_11008 = t5881.now();
{
const Value t5882 = listOf(element(ring7_10987, q2_11008)); Value x_11009 = element(t5882, 0.0); Value y_11010 = element(t5882, 1.0);
(void)({ const Value t5883[] = {listed({add(m3_10986, x_11009), add(Value(Y_10988), y_11010), z_11005}), ({ const Value t5884[] = {TX(255), Value(((((num(s2_11006) * num(x_11009)) / 22.5) + 1.0) / 2.0)), Value(f500(y_11010))}; call(uv_10946, undefined, t5884, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_11006)))})}; call(put7_10939, undefined, t5883, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_10938, TX(256))) {
{
double N8_11011 = 8.0; double M7_11012 = 4.0;
for (Walk t5885(listed({Value((-1.0)), Value(1.0)})); t5885.next();) { Value m3_11013 = t5885.now();
{

{ double i_11023 = 0.0;
for (; (i_11023 < N8_11011); (i_11023 = (i_11023 + 1.0))) {
{ double j_11024 = 0.0;
for (; (j_11024 < M7_11012); (j_11024 = (j_11024 + 1.0))) {
{
Value a2_11025 = ({ double t5888 = i_11023; f501(t5888, j_11024, N8_11011, M7_11012, m3_11013); }); Value b_11026 = ({ double t5889 = (i_11023 + 1.0); f501(t5889, j_11024, N8_11011, M7_11012, m3_11013); }); Value c2_11027 = ({ double t5890 = (i_11023 + 1.0); f501(t5890, (j_11024 + 1.0), N8_11011, M7_11012, m3_11013); }); Value d_11028 = ({ double t5891 = i_11023; f501(t5891, (j_11024 + 1.0), N8_11011, M7_11012, m3_11013); });
for (Walk t5892(listed({(truthy(j_11024) ? listed({a2_11025, b_11026, c2_11027}) : null), ((j_11024 < (M7_11012 - 1.0)) ? listed({a2_11025, c2_11027, d_11028}) : null)})); t5892.next();) { Value t_11029 = t5892.now();
for (Walk t5893(({ const Value t5894 = t_11029; truthy(t5894) ? t5894 : Value(array()); })); t5893.next();) { Value q2_11030 = t5893.now();
(void)({ const Value t5895[] = {get(q2_11030, NM(254), SITE(3846)), ({ Arr* t5896 = array(2); t5896->push(TX(99)); spread(t5896, get(q2_11030, NM(569), SITE(3847))); const Value t5896r = call(uv_10946, undefined, t5896->a, uint32_t(t5896->n)); keep(t5896); t5896r; }), Value(0.0), Value(0.0), get(q2_11030, NM(146), SITE(3848))}; call(put7_10939, undefined, t5895, uint32_t(5)); });
}
}
}
} }
} }
{ double e_11031 = 0.0;
for (; (e_11031 < 12.0); (e_11031 = (e_11031 + 1.0))) {
{
double z_11032 = ((-20.0) + ((72.0 * Jmod(e_11031, 6.0)) / 5.0)); double y_11033 = ((e_11031 < 6.0) ? (122.0 + (8.0 * num(({ const Value t5898[] = {Value(e_11031), Value(4.0)}; call(G.hash_260, undefined, t5898, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t5899[] = {Value(e_11031), Value(4.0)}; call(G.hash_260, undefined, t5899, uint32_t(2)); }))))); double o_11034 = ((e_11031 < 6.0) ? 24.0 : 38.0); double w_11035 = 17.0; double h4_11036 = (30.0 + (5.0 * num(({ const Value t5900[] = {Value(e_11031), Value(9.0)}; call(G.hash_260, undefined, t5900, uint32_t(2)); })))); double out10_11037 = ((e_11031 < 6.0) ? 5.0 : 6.0); double t_11038 = ({ double t5902 = (0.5 * (num(({ const Value t5901[] = {Value(e_11031), add(m3_11013, Value(2.0))}; call(G.hash_260, undefined, t5901, uint32_t(2)); })) - 0.5)); (t5902 + ((Jmod(e_11031, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_11031, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_11039 = (num(m3_11013) * (o_11034 - ((w_11035 * std::fabs(std::sin(t_11038))) * 0.4))); double dx_11040 = ((num(m3_11013) * w_11035) * std::sin(t_11038)); double dz_11041 = (w_11035 * std::cos(t_11038));
(void)({ Value t5906 = (truthy(Jmod(e_11031, 3.0)) ? TX(257) : TX(185)); Value t5907 = ({ const Value t5903 = listed({listed({Value((X_11039 - dx_11040)), Value(y_11033), Value((z_11032 - dz_11041))}), listed({Value((X_11039 + dx_11040)), Value(y_11033), Value((z_11032 + dz_11041))}), listed({Value(((X_11039 + dx_11040) + ((num(m3_11013) * out10_11037) * 0.6))), Value((y_11033 + h4_11036)), Value((z_11032 + dz_11041))}), listed({Value(((X_11039 - dx_11040) + ((num(m3_11013) * out10_11037) * 0.6))), Value((y_11033 + h4_11036)), Value((z_11032 - dz_11041))})}); ({ const Value t5904[] = {Value(function(w502, "", 1, {}, 2))}; invoke(t5903, NM(16), SITE(3849), t5904, uint32_t(1)); }); }); f495(t5906, t5907, ({ const Value t5905[] = {listed({m3_11013, Value(0.6), Value(0.0)})}; call(G.n1_873, undefined, t5905, uint32_t(1)); }), MISSING, MISSING, put7_10939, uv_10946); });
}
} }
}
}
}
} else {
if (equal(kind3_10938, TX(258))) {
{
double R5_11043 = 20.0;
for (Walk t5908(({ const Value t5910 = G.BUNCH_871; invoke(t5910, NM(52), SITE(3850), nullptr, uint32_t(0)); })); t5908.next();) { const Value t5909 = listOf(t5908.now()); Value n3_11054 = element(t5909, 0.0); Value q2_11055 = element(t5909, 1.0);
{
double z_11056 = (13.0 - (num(element(q2_11055, 0.0)) * 0.62)); Value y_11057 = element(q2_11055, 1.0); double x_11058 = (num(element(q2_11055, 2.0)) * 0.96);
(void)f504(add(TX(246), Value(Jmod(num(n3_11054), 7.0))), x_11058, y_11057, z_11056, R5_11043, R5_11043, put7_10939, uv_10946);
(void)({ Value t5911 = add(TX(246), Value(Jmod(num(n3_11054), 7.0))); Value t5912 = listed({listed({Value(x_11058), Value((num(y_11057) - R5_11043)), Value((z_11056 - R5_11043))}), listed({Value(x_11058), Value((num(y_11057) - R5_11043)), Value((z_11056 + R5_11043))}), listed({Value(x_11058), add(y_11057, Value(R5_11043)), Value((z_11056 + R5_11043))}), listed({Value(x_11058), add(y_11057, Value(R5_11043)), Value((z_11056 - R5_11043))})}); f495(t5911, t5912, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_10939, uv_10946); });
}
}
for (Walk t5913(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t5913.next();) { const Value t5914 = listOf(t5913.now()); Value a2_11059 = element(t5914, 0.0); Value b_11060 = element(t5914, 1.0); Value c2_11061 = element(t5914, 2.0);
for (Walk t5915(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5915.next();) { Value i_11062 = t5915.now();
{
double s2_11063 = ((equal(i_11062, Value(1.0)) || equal(i_11062, Value(2.0))) ? 1.0 : (-1.0)); bool top3_11064 = less(i_11062, Value(1.0), 1);
(void)({ const Value t5916[] = {listed({Value((s2_11063 * num(a2_11059))), Value((top3_11064 ? 268.0 : 74.0)), Value(((top3_11064 ? 14.0 : 30.0) + (s2_11063 * num(b_11060))))}), ({ const Value t5917[] = {TX(254), Value(0.5), Value(0.5)}; call(uv_10946, undefined, t5917, uint32_t(3)); }), c2_11061, Value(0.0), (equal(c2_11061, Value(6.0)) ? listed({Value((s2_11063 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_11063 * 0.45))}))}; call(put7_10939, undefined, t5916, uint32_t(5)); });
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
// kin 21486
Value f505(Value P15_11065, Value kind3_11066, Value from3_11067) { Globals& G = *now_; 
if (equal(kind3_11066, TX(259))) {
{
double x_11073 = (equal(from3_11067, TX(251)) ? 80.0 : 0.0); double y_11074 = 148.4; Value d_11075 = glue({TX(260), Value((x_11073 - 25.0)), TX(1), Value(y_11074), TX(241), Value(x_11073), TX(1), Value((y_11074 + 15.4)), TX(241), Value((x_11073 + 25.0)), TX(1), Value(y_11074), TX(261), Value(x_11073), TX(1), Value((y_11074 - 4.0)), TX(231), Value((x_11073 - 25.0)), TX(1), Value(y_11074), TX(262)});
(void)({ const Value t5936 = P15_11065; ({ const Value t5937[] = {d_11075, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t5936, NM(202), SITE(3852), t5937, uint32_t(2)); }); });
(void)({ const Value t5938 = P15_11065; ({ const Value t5939[] = {d_11075, Value((y_11074 - 3.0)), Value((y_11074 + 15.0)), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t5938, NM(266), SITE(3853), t5939, uint32_t(4)); }); });
for (Walk t5940(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t5940.next();) { Value e_11076 = t5940.now();
(void)({ const Value t5941 = P15_11065; ({ const Value t5942[] = {glue({TX(260), Value(x_11073), TX(1), Value((y_11074 + 15.0)), TX(241), add(Value(x_11073), e_11076), TX(1), Value((y_11074 - 1.6))}), Value(0.5), TX(242), Value(0.22)}; invoke(t5941, NM(204), SITE(3854), t5942, uint32_t(4)); }); });
}
(void)({ const Value t5943 = P15_11065; ({ const Value t5944[] = {d_11075, Value(0.7), TX(242), Value(0.55)}; invoke(t5943, NM(204), SITE(3855), t5944, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_11066, TX(264)) && !equal(kind3_11066, TX(265)))) {
return undefined;
}
Value S37_11068 = (equal(kind3_11066, TX(264)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_11069 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_11070 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_11071 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from3_11067, TX(251))) {
{
(void)({ const Value t5945 = P15_11065; ({ const Value t5946[] = {TX(266), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t5945, NM(204), SITE(3856), t5946, uint32_t(4)); }); });
(void)({ const Value t5947 = P15_11065; ({ const Value t5948[] = {({ const Value t5949[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_862, undefined, t5949, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t5947, NM(202), SITE(3857), t5948, uint32_t(2)); }); });
Value d_11080 = TX(267);
(void)({ const Value t5950 = P15_11065; ({ const Value t5951[] = {d_11080, S37_11068}; invoke(t5950, NM(202), SITE(3858), t5951, uint32_t(2)); }); });
(void)f506(d_11080, 78.0, 132.0, P15_11065);
(void)({ const Value t5952 = P15_11065; ({ const Value t5953[] = {TX(268), Value(7.0), ({ const Value t5954 = S37_11068; ({ const Value t5955[] = {Value(function(w507, "", 1, {}, 2))}; invoke(t5954, NM(16), SITE(3859), t5955, uint32_t(1)); }); }), Value(1.0)}; invoke(t5952, NM(204), SITE(3860), t5953, uint32_t(4)); }); });
(void)({ const Value t5956 = P15_11065; ({ const Value t5957[] = {({ const Value t5958[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_862, undefined, t5958, uint32_t(3)); }), SK_11069}; invoke(t5956, NM(202), SITE(3861), t5957, uint32_t(2)); }); });
(void)({ const Value t5959 = P15_11065; ({ const Value t5960[] = {({ const Value t5961[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_862, undefined, t5961, uint32_t(4)); }), SK_11069}; invoke(t5959, NM(202), SITE(3862), t5960, uint32_t(2)); }); });
(void)({ const Value t5962 = P15_11065; ({ const Value t5963[] = {({ const Value t5964[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_862, undefined, t5964, uint32_t(4)); }), HAIR6_11070}; invoke(t5962, NM(202), SITE(3863), t5963, uint32_t(2)); }); });
Value h4_11081 = TX(269);
(void)({ const Value t5965 = P15_11065; ({ const Value t5966[] = {h4_11081, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t5965, NM(202), SITE(3864), t5966, uint32_t(2)); }); });
(void)f506(h4_11081, 143.0, 158.0, P15_11065);
(void)({ const Value t5967 = P15_11065; ({ const Value t5968[] = {({ const Value t5969[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_862, undefined, t5969, uint32_t(4)); }), SK_11069}; invoke(t5967, NM(202), SITE(3865), t5968, uint32_t(2)); }); });
(void)({ const Value t5970 = P15_11065; ({ const Value t5971[] = {TX(270), HAIR6_11070}; invoke(t5970, NM(202), SITE(3866), t5971, uint32_t(2)); }); });
Value c2_11082 = TX(271);
(void)({ const Value t5972 = P15_11065; ({ const Value t5973[] = {c2_11082, KID_11071}; invoke(t5972, NM(202), SITE(3867), t5973, uint32_t(2)); }); });
(void)f506(c2_11082, 80.0, 113.0, P15_11065);
(void)({ const Value t5974 = P15_11065; ({ const Value t5975[] = {TX(272), Value(5.0), ({ const Value t5976 = KID_11071; ({ const Value t5977[] = {Value(function(w508, "", 1, {}, 2))}; invoke(t5976, NM(16), SITE(3868), t5977, uint32_t(1)); }); }), Value(1.0)}; invoke(t5974, NM(204), SITE(3869), t5975, uint32_t(4)); }); });
(void)({ const Value t5978 = P15_11065; ({ const Value t5979[] = {TX(273), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t5978, NM(204), SITE(3870), t5979, uint32_t(4)); }); });
(void)({ const Value t5980 = P15_11065; ({ const Value t5981[] = {({ const Value t5982[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_862, undefined, t5982, uint32_t(4)); }), SK_11069}; invoke(t5980, NM(202), SITE(3871), t5981, uint32_t(2)); }); });
(void)({ const Value t5983 = P15_11065; ({ const Value t5984[] = {TX(274), HAIR6_11070}; invoke(t5983, NM(202), SITE(3872), t5984, uint32_t(2)); }); });
}
} else {
if (equal(from3_11067, TX(275))) {
{
(void)({ const Value t5985 = P15_11065; ({ const Value t5986[] = {TX(276), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t5985, NM(570), SITE(3873), t5986, uint32_t(4)); }); });
(void)({ const Value t5987 = P15_11065; ({ const Value t5988[] = {({ const Value t5989[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_862, undefined, t5989, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t5987, NM(127), SITE(3874), t5988, uint32_t(2)); }); });
Value d_11085 = TX(277);
(void)({ const Value t5990 = P15_11065; ({ const Value t5991[] = {d_11085, S37_11068}; invoke(t5990, NM(202), SITE(3875), t5991, uint32_t(2)); }); });
(void)f506(d_11085, 74.0, 132.0, P15_11065);
(void)({ const Value t5992 = P15_11065; ({ const Value t5993[] = {TX(278), Value(7.4), ({ const Value t5994 = S37_11068; ({ const Value t5995[] = {Value(function(w509, "", 1, {}, 2))}; invoke(t5994, NM(16), SITE(3876), t5995, uint32_t(1)); }); }), Value(1.0)}; invoke(t5992, NM(570), SITE(3877), t5993, uint32_t(4)); }); });
(void)({ const Value t5996 = P15_11065; ({ const Value t5997[] = {({ const Value t5998[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_862, undefined, t5998, uint32_t(4)); }), HAIR6_11070}; invoke(t5996, NM(202), SITE(3878), t5997, uint32_t(2)); }); });
(void)({ const Value t5999 = P15_11065; ({ const Value t6000[] = {({ const Value t6001[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_862, undefined, t6001, uint32_t(4)); }), SK_11069}; invoke(t5999, NM(202), SITE(3879), t6000, uint32_t(2)); }); });
(void)({ const Value t6002 = P15_11065; ({ const Value t6003[] = {({ const Value t6004[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_861, undefined, t6004, uint32_t(4)); }), HAIR6_11070}; invoke(t6002, NM(202), SITE(3880), t6003, uint32_t(2)); }); });
Value h4_11086 = TX(279);
(void)({ const Value t6005 = P15_11065; ({ const Value t6006[] = {h4_11086, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t6005, NM(202), SITE(3881), t6006, uint32_t(2)); }); });
(void)f506(h4_11086, 141.0, 158.0, P15_11065);
(void)({ const Value t6007 = P15_11065; ({ const Value t6008[] = {TX(280), Value(0.9), TX(242), Value(0.5)}; invoke(t6007, NM(204), SITE(3882), t6008, uint32_t(4)); }); });
}
} else {
{
Value d_11088 = TX(281);
(void)({ const Value t6009 = P15_11065; ({ const Value t6010[] = {d_11088, KID_11071}; invoke(t6009, NM(202), SITE(3883), t6010, uint32_t(2)); }); });
(void)f506(d_11088, 82.0, 111.0, P15_11065);
(void)({ const Value t6011 = P15_11065; ({ const Value t6012[] = {TX(282), Value(5.0), ({ const Value t6013 = KID_11071; ({ const Value t6014[] = {Value(function(w510, "", 1, {}, 2))}; invoke(t6013, NM(16), SITE(3884), t6014, uint32_t(1)); }); }), Value(1.0)}; invoke(t6011, NM(570), SITE(3885), t6012, uint32_t(4)); }); });
(void)({ const Value t6015 = P15_11065; ({ const Value t6016[] = {({ const Value t6017[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_862, undefined, t6017, uint32_t(4)); }), SK_11069}; invoke(t6015, NM(202), SITE(3886), t6016, uint32_t(2)); }); });
(void)({ const Value t6018 = P15_11065; ({ const Value t6019[] = {TX(283), HAIR6_11070}; invoke(t6018, NM(202), SITE(3887), t6019, uint32_t(2)); }); });
}
}
}
return undefined;
}
// wall5 23219
Value f547(double dx_11488, double dy_11489, Value f3_11490, double v_11491, Value c2_11463, Value A3_11465, Value q2_11464) { if (missing(v_11491)) v_11491 = 1.0; 
(void)({ const Value t6769 = c2_11463; invoke(t6769, NM(35), SITE(4248), nullptr, uint32_t(0)); });
(void)({ const double t6770 = (num(A3_11465) * v_11491); set(c2_11463, NM(30), Value(t6770), SITE(4249)); t6770; });
(void)({ const Value t6771 = c2_11463; ({ const Value t6772[] = {Value(dx_11488), Value(dy_11489)}; invoke(t6771, NM(201), SITE(4250), t6772, uint32_t(2)); }); });
(void)({ const Value t6773 = f3_11490; set(c2_11463, NM(27), t6773, SITE(4251)); t6773; });
(void)({ const Value t6774 = c2_11463; ({ const Value t6775[] = {get(q2_11464, NM(143), SITE(4252)), TX(284)}; invoke(t6774, NM(182), SITE(4253), t6775, uint32_t(2)); }); });
(void)({ const Value t6776 = c2_11463; invoke(t6776, NM(40), SITE(4254), nullptr, uint32_t(0)); });
return undefined;
}
// at15 28136
Value f707(Value x_12604, Value s2_12584, Value dir_12585, Value mid5_12588) { 
return add(s2_12584, Value((num(dir_12585) * (num(x_12604) - num(mid5_12588)))));
}
// at22 36627
Value f969(double X_14145, double Y_14146, Value N8_14111, double turn6_14112) { Globals& G = *now_; 
return listed({Value(({ Value t15208 = ({ Value t15206 = element(N8_14111, 0.0); add(t15206, Value((X_14145 * num(({ const Value t15205[] = {Value(turn6_14112)}; call(G.cos4_1267, undefined, t15205, uint32_t(1)); }))))); }); (num(t15208) - (Y_14146 * num(({ const Value t15207[] = {Value(turn6_14112)}; call(G.sin4_1266, undefined, t15207, uint32_t(1)); })))); })), ({ Value t15212 = ({ Value t15210 = element(N8_14111, 1.0); add(t15210, Value((X_14145 * num(({ const Value t15209[] = {Value(turn6_14112)}; call(G.sin4_1266, undefined, t15209, uint32_t(1)); }))))); }); add(t15212, Value((Y_14146 * num(({ const Value t15211[] = {Value(turn6_14112)}; call(G.cos4_1267, undefined, t15211, uint32_t(1)); }))))); })});
}
// run9 38895
Value f1058(Value z_14822, double al_14823, double w_14824, Value c2_14792, double n3_14806, Value XS_14805, Value PX_14797, Value PY_14798, Value world_14793, Value css12_14794, Value mark2_14811) { 
(void)({ const Value t16933 = c2_14792; invoke(t16933, NM(180), SITE(11048), nullptr, uint32_t(0)); });
{ double q2_14825 = 0.0;
for (; (q2_14825 <= n3_14806); (q2_14825 = (q2_14825 + 1.0))) {
{
Value X_14826 = element(XS_14805, q2_14825); Value Z6_14827 = ({ const Value t16935[] = {X_14826}; call(z_14822, undefined, t16935, uint32_t(1)); });
(void)({ const Value t16936 = c2_14792; const Value t16937 = element(t16936, (truthy(q2_14825) ? TX(116) : TX(117))); ({ const Value t16938[] = {({ const Value t16939[] = {X_14826, Z6_14827}; call(PX_14797, undefined, t16939, uint32_t(2)); }), ({ const Value t16940[] = {({ const Value t16941 = world_14793; ({ const Value t16942[] = {X_14826}; invoke(t16941, NM(42), SITE(11049), t16942, uint32_t(1)); }); }), Z6_14827}; call(PY_14798, undefined, t16940, uint32_t(2)); })}; call(t16937, t16936, t16938, uint32_t(2)); }); });
}
} }
(void)({ const Value t16944 = ({ const Value t16943[] = {mark2_14811, Value(al_14823)}; call(css12_14794, undefined, t16943, uint32_t(2)); }); set(c2_14792, NM(179), t16944, SITE(11050)); t16944; });
(void)({ const double t16945 = w_14824; set(c2_14792, NM(183), Value(t16945), SITE(11051)); t16945; });
(void)({ const Value t16946 = c2_14792; invoke(t16946, NM(184), SITE(11052), nullptr, uint32_t(0)); });
return undefined;
}
// function 39697
Value w1105(const Call& c) { (void)c;   const Value c2_15039 = c.fn->held_()[0];   
return ({ const Value t17497 = c2_15039; invoke(t17497, NM(182), SITE(11445), nullptr, uint32_t(0)); });
}
// function 39752
Value w1117(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value warm16_15111 = c.fn->held_()[2]; const Value i_15094 = c.fn->held_()[3];  Value K2_15133 = c[0]; Value B13_15134 = c[1]; 
return ({ const Value t17569 = ({ const Value t17568 = get(look7_15105, NM(473), SITE(11494)); truthy(t17568) ? t17568 : G.house_6607; }); ({ const Value t17570[] = {K2_15133, B13_15134, look7_15105, P15_15106, warm16_15111, i_15094, G.WC_1448}; call(t17569, undefined, t17570, uint32_t(7)); }); });
}
// function 39796
Value w1131(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0]; const Value r_15107 = c.fn->held_()[1]; const Value i_15094 = c.fn->held_()[2];  Value q2_15162 = c[0]; Value e_15163 = c[1]; 
return ({ const Value t17652 = ({ Value t17651 = get(K_15093, NM(400), SITE(11526)); element(t17651, get(K_15093, NM(401), SITE(11527))); }); ({ const Value t17653[] = {Value(Jmod(num(add(q2_15162, f1109(Value(40.0), i_15094))), 1.0)), Value(0.0), ({ const Value t17654 = get(i_15094, NM(455), SITE(11528)); !t17654.none() ? t17654 : Value(200.0); })}; invoke(t17652, NM(1039), SITE(11529), t17653, uint32_t(3)); }); });
}
// function 40384
Value w1176(const Call& c) { (void)c;   const Value l_15374 = c.fn->held_()[0];  Value a2_15377 = c[0]; Value i_15378 = c[1]; 
return Value(({ const double t18553 = (less(i_15378, Value((num(lengthOf(l_15374, SITE(12003))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_15377, NM(145), Value(t18553), SITE(12004)); t18553; }));
}
// when 40885
Value w1262(const Call& c) { (void)c;     Value N8_15551 = c[0]; 
return Value((less(get(N8_15551, NM(133), SITE(12706)), Value(5.4), 1) && less(get(N8_15551, NM(133), SITE(12707)), Value(7.5), 0)));
}
// function 40885
static Sleeper g1263(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15552 = c[0]; 
Value cloth4_15553 = (equal(get(get(S37_15552, NM(1015), SITE(12708)), NM(161), SITE(12709)), TX(1153)) ? TX(1356) : TX(1357)); Value l_15554 = ({ const Value t19565[] = {S37_15552, Value(function(w1264, "", 1, {cloth4_15553}, 2)), ({ const Value t19566 = S37_15552; ({ const Value t19567[] = {Value(2.0), Value(3.0)}; invoke(t19566, NM(1063), SITE(12710), t19567, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_1475, undefined, t19565, uint32_t(5)); });
(void)({ const Value t19568 = l_15554; ({ const Value t19569[] = {Value(function(w1265, "", 1, {}, 2))}; invoke(t19568, NM(21), SITE(12711), t19569, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19570 = S37_15552; ({ Arr* t19571 = array(1); spread(t19571, ({ const Value t19572 = l_15554; ({ const Value t19573[] = {Value(function(w1266, "", 2, {S37_15552}, 2))}; invoke(t19572, NM(16), SITE(12712), t19573, uint32_t(1)); }); })); const Value t19571r = invoke(t19570, NM(300), SITE(12713), t19571->a, uint32_t(t19571->n)); keep(t19571); t19571r; }); })});
Value b_15555 = ({ const Value t19574 = S37_15552; ({ const Value t19575[] = {({ const Value t19576 = S37_15552; ({ const Value t19577[] = {TX(1219), TX(995), TX(1240)}; invoke(t19576, NM(1063), SITE(12714), t19577, uint32_t(3)); }); }), TX(9)}; invoke(t19574, NM(1064), SITE(12715), t19575, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19578 = b_15555; ({ const Value t19579[] = {add(get(S37_15552, NM(7), SITE(12716)), Value(1.1)), get(S37_15552, NM(139), SITE(12717))}; invoke(t19578, NM(1062), SITE(12718), t19579, uint32_t(2)); }); })});
(void)({ const double t19580 = (-1.0); set(b_15555, NM(145), Value(t19580), SITE(12719)); t19580; });
(void)(co_await Each{({ const Value t19581 = S37_15552; ({ const Value t19582[] = {({ const Value t19583 = b_15555; ({ const Value t19584[] = {TX(1358), Value(2.6)}; invoke(t19583, NM(1066), SITE(12720), t19584, uint32_t(2)); }); }), ({ const Value t19585 = element(l_15554, 0.0); ({ const Value t19586[] = {TX(1252), Value(2.6), made(SHAPE(231), {Value(1.0)})}; invoke(t19585, NM(1066), SITE(12721), t19586, uint32_t(3)); }); })}; invoke(t19581, NM(300), SITE(12722), t19582, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19587 = b_15555; ({ const Value t19588[] = {TX(212), Value(2.0), made(SHAPE(140), {TX(654)})}; invoke(t19587, NM(1066), SITE(12723), t19588, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19589 = S37_15552; ({ Arr* t19590 = array(2); t19590->push(({ const Value t19591 = b_15555; ({ const Value t19592[] = {TX(1358), Value(3.0)}; invoke(t19591, NM(1066), SITE(12724), t19592, uint32_t(2)); }); })); spread(t19590, ({ const Value t19593 = l_15554; ({ const Value t19594[] = {Value(function(w1267, "", 1, {}, 2))}; invoke(t19593, NM(16), SITE(12725), t19594, uint32_t(1)); }); })); const Value t19590r = invoke(t19589, NM(300), SITE(12726), t19590->a, uint32_t(t19590->n)); keep(t19590); t19590r; }); })});
(void)({ const Value t19595 = S37_15552; ({ const Value t19596[] = {({ const Value t19597 = b_15555; ({ const Value t19598[] = {Value(1.0)}; invoke(t19597, NM(581), SITE(12727), t19598, uint32_t(1)); }); })}; invoke(t19595, NM(343), SITE(12728), t19596, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19599 = S37_15552; ({ Arr* t19600 = array(1); spread(t19600, ({ const Value t19601 = l_15554; ({ const Value t19602[] = {Value(function(w1268, "", 1, {}, 2))}; invoke(t19601, NM(16), SITE(12729), t19602, uint32_t(1)); }); })); const Value t19600r = invoke(t19599, NM(300), SITE(12730), t19600->a, uint32_t(t19600->n)); keep(t19600); t19600r; }); })});
co_return undefined;
}
Value w1263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40990
Value w1289(const Call& c) { (void)c;     Value c2_15603 = c[0]; 
return Value(({ const double t19832 = 0.0; set(c2_15603, NM(916), Value(t19832), SITE(12890)); t19832; }));
}
// function 41923
Value w1428(const Call& c) { (void)c;   const Value outside5_15887 = c.fn->held_()[0];   
return get(outside5_15887, NM(1004), SITE(14323));
}
// function 42906
Value w1529(const Call& c) { (void)c;     Value a2_16154 = c[0]; 
return ({ const Value t23848 = a2_16154; ({ const Value t23849[] = {Value((-1.0))}; invoke(t23848, NM(581), SITE(15579), t23849, uint32_t(1)); }); });
}
// function 43246
static Sleeper g1565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16262 = c[0]; 
Value l_16263 = ({ const Value t24611 = global(NM(175), SITE(16089)); ({ const Value t24612[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w1566, "", 2, {S37_16262}, 2))}; invoke(t24611, NM(131), SITE(16090), t24612, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24613 = S37_16262; ({ Arr* t24614 = array(1); spread(t24614, ({ const Value t24615 = l_16263; ({ const Value t24616[] = {Value(function(w1567, "", 1, {S37_16262}, 2))}; invoke(t24615, NM(16), SITE(16091), t24616, uint32_t(1)); }); })); const Value t24614r = invoke(t24613, NM(300), SITE(16092), t24614->a, uint32_t(t24614->n)); keep(t24614); t24614r; }); })});
Value c2_16264 = ({ const Value t24617 = S37_16262; ({ const Value t24618[] = {TX(1245), TX(9)}; invoke(t24617, NM(1064), SITE(16093), t24618, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24619 = c2_16264; ({ const Value t24620[] = {add(get(S37_16262, NM(7), SITE(16094)), Value(3.2)), get(S37_16262, NM(139), SITE(16095))}; invoke(t24619, NM(1062), SITE(16096), t24620, uint32_t(2)); }); })});
(void)({ const double t24621 = (-1.0); set(c2_16264, NM(145), Value(t24621), SITE(16097)); t24621; });
(void)({ const Value t24622 = TX(1068); set(element(l_16263, 2.0), NM(58), t24622, SITE(16098)); t24622; });
Value off3_16265 = ({ const Value t24623 = S37_16262; ({ const Value t24624[] = {TX(1068), element(l_16263, 2.0), Value((-16.0))}; invoke(t24623, NM(1079), SITE(16099), t24624, uint32_t(3)); }); });
(void)({ const Value t24625 = l_16263; ({ const Value t24626[] = {Value(function(w1568, "", 2, {}, 2))}; invoke(t24625, NM(21), SITE(16100), t24626, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24627 = c2_16264; ({ const Value t24628[] = {TX(67), ({ const Value t24629 = S37_16262; ({ const Value t24630[] = {Value(18.0), Value(30.0)}; invoke(t24629, NM(146), SITE(16101), t24630, uint32_t(2)); }); })}; invoke(t24627, NM(1066), SITE(16102), t24628, uint32_t(2)); }); })});
(void)call(off3_16265, undefined, nullptr, uint32_t(0));
(void)({ const Value t24631 = l_16263; ({ const Value t24632[] = {Value(function(w1569, "", 1, {}, 2))}; invoke(t24631, NM(21), SITE(16103), t24632, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24633 = S37_16262; ({ Arr* t24634 = array(2); t24634->push(({ const Value t24635 = c2_16264; ({ const Value t24636[] = {TX(1306), Value(3.0)}; invoke(t24635, NM(1066), SITE(16104), t24636, uint32_t(2)); }); })); spread(t24634, ({ const Value t24637 = l_16263; ({ const Value t24638[] = {Value(function(w1570, "", 1, {}, 2))}; invoke(t24637, NM(16), SITE(16105), t24638, uint32_t(1)); }); })); const Value t24634r = invoke(t24633, NM(300), SITE(16106), t24634->a, uint32_t(t24634->n)); keep(t24634); t24634r; }); })});
(void)(co_await Each{({ const Value t24639 = S37_16262; ({ Arr* t24640 = array(2); t24640->push(({ const Value t24641 = c2_16264; ({ const Value t24642[] = {Value(1.0)}; invoke(t24641, NM(581), SITE(16107), t24642, uint32_t(1)); }); })); spread(t24640, ({ const Value t24643 = l_16263; ({ const Value t24644[] = {Value(function(w1571, "", 1, {}, 2))}; invoke(t24643, NM(16), SITE(16108), t24644, uint32_t(1)); }); })); const Value t24640r = invoke(t24639, NM(300), SITE(16109), t24640->a, uint32_t(t24640->n)); keep(t24640); t24640r; }); })});
co_return undefined;
}
Value w1565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43625
Value w1609(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16401 = c[0]; 
return ({ const Value t25467 = a2_16401; ({ const Value t25468[] = {Value(0.0), G.slow2_1487}; invoke(t25467, NM(581), SITE(16617), t25468, uint32_t(2)); }); });
}
// moon 45183
Value f1649(Value P15_16563) { Globals& G = *now_; 
Value MO_16564 = listed({TX(64)});
(void)({ Value t26436 = made(SHAPE(308), {TX(71), Value(3.0)}); f1650(TX(1628), 0.0, t26436, Value(function(w1653, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26437 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(3.0)}); f1650(TX(1629), 0.0, t26437, Value(function(w1654, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26438 = made(SHAPE(308), {listed({TX(993), TX(1002)}), Value(6.0)}); f1650(TX(1630), 0.0, t26438, Value(function(w1655, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26439 = made(SHAPE(308), {listed({TX(1002), TX(993), TX(71)}), Value(5.0)}); f1650(TX(1631), 0.0, t26439, Value(function(w1656, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26440 = made(SHAPE(308), {listed({TX(1002), TX(993)}), Value(7.0)}); f1650(TX(1632), 0.0, t26440, Value(function(w1662, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26441 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(4.0)}); f1650(TX(1633), 2.0, t26441, Value(function(w1667, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26442 = made(SHAPE(308), {listed({TX(1002), TX(71)}), Value(4.0)}); f1650(TX(1634), 1.0, t26442, Value(function(w1668, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26443 = made(SHAPE(322), {listed({TX(71), TX(1002)}), Value(6.0), TX(1597)}); f1650(TX(1635), 2.0, t26443, Value(function(w1671, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26444 = made(SHAPE(322), {listed({TX(1002), TX(71)}), Value(6.0), TX(1597)}); f1650(TX(1636), 3.0, t26444, Value(function(w1676, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26445 = made(SHAPE(323), {TX(993), Value(1.0), TX(1597), Value(true)}); f1650(TX(1637), 3.0, t26445, Value(function(w1679, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26446 = made(SHAPE(308), {listed({TX(993), TX(1002)}), Value(5.0)}); f1651(TX(1638), 0.0, t26446, Value(function(w1680, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26447 = made(SHAPE(308), {listed({TX(71), TX(1002), TX(993)}), Value(3.4)}); f1651(TX(1639), 0.0, t26447, Value(function(w1687, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26448 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(3.0)}); f1652(TX(1640), 0.0, t26448, Value(function(w1688, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26449 = made(SHAPE(311), {TX(71), Value(1.0), TX(1582)}); f1652(TX(1641), 0.0, t26449, Value(function(w1689, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26450 = made(SHAPE(308), {listed({TX(1002), TX(993)}), Value(5.0)}); f1651(TX(1642), 1.0, t26450, Value(function(w1690, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26451 = made(SHAPE(308), {listed({TX(71), TX(1002), TX(993)}), Value(6.0)}); f1651(TX(1643), 1.0, t26451, Value(function(w1691, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26452 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(6.0)}); f1651(TX(1644), 1.0, t26452, Value(function(w1698, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26453 = made(SHAPE(308), {listed({TX(1002), TX(993)}), Value(5.0)}); f1651(TX(1645), 1.0, t26453, Value(function(w1705, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26454 = made(SHAPE(322), {TX(71), Value(6.0), TX(1597)}); f1651(TX(1646), 2.0, t26454, Value(function(w1706, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26455 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(4.0)}); f1651(TX(1647), 2.0, t26455, Value(function(w1712, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26456 = made(SHAPE(322), {listed({TX(71), TX(1002)}), Value(6.0), TX(1597)}); f1651(TX(1648), 3.0, t26456, Value(function(w1715, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ G.idle_6632; undefined; });
return undefined;
}
// function 45476
Value w1699(const Call& c) { (void)c;     Value a2_16690 = c[0]; 
(void)({ const Value t27213 = ({ 0.0; undefined; }); set(a2_16690, NM(58), t27213, SITE(17775)); t27213; });
(void)({ const Value t27214 = a2_16690; const Value t27216 = get(t27214, NM(7), SITE(17776)); const double t27217 = (num(t27216) - 1.4); set(t27214, NM(7), Value(t27217), SITE(17777)); t27217; });
return undefined;
}
// beside2 45713
Value f1736(Value L3_16813, Value a2_16814, Value x_16815, Value z_16816, Value sit2_16817) { Globals& G = *now_; if (missing(sit2_16817)) sit2_16817 = Value(false); 
const Value t27550 = listOf(({ const Value t27549 = f1722(a2_16814); truthy(t27549) ? t27549 : listed({Value(0.2), Value(0.15)}); })); Value w_16818 = element(t27550, 0.0); Value d_16819 = element(t27550, 1.0);
Value first3_16821 = f1737(x_16815, z_16816, L3_16813, a2_16814, sit2_16817, w_16818, d_16819);
if (!truthy(first3_16821)) {
return listed({x_16815, z_16816});
}
if ((equal(get(first3_16821, NM(65), SITE(18010)), TX(1660)) && !truthy(get(a2_16814, NM(1087), SITE(18011))))) {
return listed({x_16815, z_16816});
}
Value P15_16822 = get(L3_16813, NM(1071), SITE(18012)); double top3_16823 = (equal(get(P15_16822, NM(57), SITE(18013)), TX(42)) ? 27.8 : 24.2); double away3_16824 = ({ const double t27551 = Jsign((num(get(a2_16814, NM(7), SITE(18014))) - num(x_16815))); truthy(t27551) ? t27551 : 1.0; });
if (equal(get(first3_16821, NM(65), SITE(18015)), TX(983))) {
return f1736(L3_16813, a2_16814, x_16815, Value(24.45), sit2_16817);
}
for (Walk t27552(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t27552.next();) { Value r_16828 = t27552.now();
for (Walk t27553(listed({listed({Value(away3_16824), Value(0.0)}), listed({Value((-away3_16824)), Value(0.0)}), listed({Value((away3_16824 * 0.7)), Value((-0.45))}), listed({Value(((-away3_16824) * 0.7)), Value((-0.45))}), listed({Value((away3_16824 * 0.7)), Value(0.4)}), listed({Value(((-away3_16824) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t27553.next();) { const Value t27554 = listOf(t27553.now()); Value u_16829 = element(t27554, 0.0); Value v_16830 = element(t27554, 1.0);
{
Value X_16831 = add(x_16815, Value((num(u_16829) * num(r_16828)))); Value Z6_16832 = add(z_16816, Value((num(v_16830) * num(r_16828))));
if ((less(Z6_16832, ({ const Value t27555[] = {Value(top3_16823), z_16816}; call(G.max7_1514, undefined, t27555, uint32_t(2)); }), 1) || less(Z6_16832, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1737(X_16831, Z6_16832, L3_16813, a2_16814, sit2_16817, w_16818, d_16819)) && !truthy(({ const Value t27556 = L3_16813; ({ const Value t27557[] = {X_16831, Z6_16832, X_16831, add(Z6_16832, Value(9.0))}; invoke(t27556, NM(1082), SITE(18016), t27557, uint32_t(4)); }); }))) && !truthy(({ const Value t27558 = L3_16813; ({ const Value t27559[] = {X_16831, Z6_16832}; invoke(t27558, NM(1123), SITE(18017), t27559, uint32_t(2)); }); }))) && !truthy(({ const Value t27560[] = {L3_16813, X_16831, Z6_16832}; call(G.ours_1527, undefined, t27560, uint32_t(3)); })))) {
return listed({X_16831, Z6_16832});
}
}
}
}
return listed({x_16815, z_16816});
}
// neck 48219
Value f1762(double T5_17032, Value q2_16980, Value o_16979, Value c2_16974) { 
double L3_17033 = (({ Value t28088 = get(q2_16980, NM(580), SITE(18498)); (num(t28088) - num(element(get(q2_16980, NM(254), SITE(18499)), 1.0))); }) * 0.96); Value e_17034 = ({ const Value t28089 = get(o_16979, NM(916), SITE(18500)); truthy(t28089) ? t28089 : Value(0.0); }); Value a2_17035 = (truthy(get(q2_16980, NM(370), SITE(18501))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_17033 * 0.12))}), listed({Value(0.1), Value((L3_17033 * 0.55))}), listed({Value(0.14), Value((L3_17033 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_17033 * 0.22))}), listed({Value(0.1), Value((L3_17033 * 0.62))}), listed({Value(0.16), Value(L3_17033)})}));
(void)({ const Value t28090 = c2_16974; invoke(t28090, NM(180), SITE(18502), nullptr, uint32_t(0)); });
(void)({ const Value t28091 = c2_16974; ({ Arr* t28092 = array(1); spread(t28092, element(a2_17035, 0.0)); const Value t28092r = invoke(t28091, NM(187), SITE(18503), t28092->a, uint32_t(t28092->n)); keep(t28092); t28092r; }); });
if (truthy(({ const bool t28093 = less(e_17034, Value(0.5), 1); !t28093 ? Value(t28093) : get(q2_16980, NM(370), SITE(18504)); }))) {
{
(void)({ const Value t28094 = c2_16974; ({ const Value t28095[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_16980, NM(254), SITE(18505)), 1.0))) + 0.14))}; invoke(t28094, NM(244), SITE(18506), t28095, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t28096 = c2_16974; ({ const Value t28097[] = {element(element(a2_17035, 1.0), 0.0), element(element(a2_17035, 1.0), 1.0), element(element(a2_17035, 2.0), 0.0), element(element(a2_17035, 2.0), 1.0)}; invoke(t28096, NM(243), SITE(18507), t28097, uint32_t(4)); }); });
(void)({ const Value t28098 = c2_16974; ({ const Value t28099[] = {Value((num(element(element(a2_17035, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_17035, 3.0), 1.0)) * 0.86)), element(element(a2_17035, 3.0), 0.0), element(element(a2_17035, 3.0), 1.0)}; invoke(t28098, NM(243), SITE(18508), t28099, uint32_t(4)); }); });
}
}
(void)({ const double t28100 = T5_17032; set(c2_16974, NM(183), Value(t28100), SITE(18509)); t28100; });
(void)({ const Value t28101 = c2_16974; invoke(t28101, NM(184), SITE(18510), nullptr, uint32_t(0)); });
return (truthy(({ const bool t28102 = less(e_17034, Value(0.5), 1); !t28102 ? Value(t28102) : get(q2_16980, NM(370), SITE(18512)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_16980, NM(254), SITE(18511)), 1.0))) + 0.1))}) : element(a2_17035, 3.0));
}
// shines 48825
Value f1781(Value col2_17158, Value mixc17_17141, Value L3_17142, double g_17136) { 
return ({ const Value t28510[] = {({ const Value t28511 = L3_17142; ({ const Value t28512[] = {col2_17158}; invoke(t28511, NM(297), SITE(18964), t28512, uint32_t(1)); }); }), ({ const Value t28513[] = {col2_17158, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L3_17142, NM(352), SITE(18965)))) * (1.0 - Jmin(1.0, g_17136))))}; call(mixc17_17141, undefined, t28513, uint32_t(3)); }), Value(Jmax(num(get(L3_17142, NM(352), SITE(18966))), Jmin(1.0, g_17136)))}; call(mixc17_17141, undefined, t28510, uint32_t(3)); });
}
Value w1781(const Call& c) { (void)c; const Value mixc17_17141 = c.fn->held_()[0]; const Value L3_17142 = c.fn->held_()[1]; const double g_17136 = num(c.fn->held_()[2]); return Value(f1781(c[0], mixc17_17141, L3_17142, g_17136)); }
// anvil 49918
Value w1798(const Call& c) { Globals& G = *now_; (void)c;     Value body3_17421 = c[0]; Value W9_17422 = c[1]; Value seed2_17423 = c[2]; Value ph_17424 = c[3]; Value p_17425 = c[4]; const Value t28885 = c[5]; needObject(t28885); Value cx_17426 = get(t28885, NM(7), SITE(19083)); Value wa_17427 = get(t28885, NM(1172), SITE(19084)); Value k_17428 = get(t28885, NM(164), SITE(19085)); Value foot8_17429 = get(t28885, NM(209), SITE(19086)); 
Value r_17430 = ({ const Value t28886[] = {seed2_17423, Value(32.0)}; call(G.dice3_1638, undefined, t28886, uint32_t(2)); }); Value age2_17431 = ({ const Value t28890 = ({ Value t28888; t28888 = ({ const Value t28889 = p_17425; if (t28889.none()) goto L28887; get(t28889, NM(1173), SITE(19087)); }); L28887: t28888; }); !t28890.none() ? t28890 : Value(1.0); }); Value s1_17432 = ({ const Value t28891[] = {seed2_17423, Value(21.0)}; call(G.hash_260, undefined, t28891, uint32_t(2)); }); Value s2_17433 = ({ const Value t28892[] = {seed2_17423, Value(22.0)}; call(G.hash_260, undefined, t28892, uint32_t(2)); }); Value ice_17434 = ({ const Value t28893[] = {age2_17431, Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t28893, uint32_t(3)); }); Value gone2_17435 = ({ const Value t28894[] = {age2_17431, Value(1.25), Value(1.9)}; call(G.ease_259, undefined, t28894, uint32_t(3)); }); double al_17436 = ({ double t28896 = (num(cx_17426) - (num(W9_17422) * 0.05)); Jmin(t28896, (num(W9_17422) * num(({ const Value t28895[] = {Value(0.4), Value(0.54)}; call(r_17430, undefined, t28895, uint32_t(2)); })))); }); double ar_17437 = ({ double t28898 = ((num(W9_17422) * 0.94) - num(cx_17426)); Jmin(t28898, (num(wa_17427) * num(({ const Value t28897[] = {Value(1.5), Value(2.1)}; call(r_17430, undefined, t28897, uint32_t(2)); })))); }); Value top0_17438 = ({ const Value t28899[] = {Value(0.885), Value(0.915)}; call(r_17430, undefined, t28899, uint32_t(2)); }); double dome3_17439 = ({ Value t28901 = ({ const Value t28900[] = {Value(0.018), Value(0.05)}; call(r_17430, undefined, t28900, uint32_t(2)); }); (num(t28901) * (1.0 - num(gone2_17435))); }); Value droop_17440 = ({ const Value t28902[] = {Value(0.02), Value(0.06)}; call(r_17430, undefined, t28902, uint32_t(2)); }); Value thin2_17441 = ({ const Value t28903[] = {Value(0.03), Value(0.05)}; call(r_17430, undefined, t28903, uint32_t(2)); }); double rain2_17442 = ({ Value t28908 = ({ const Value t28907 = ({ Value t28905; t28905 = ({ const Value t28906 = p_17425; if (t28906.none()) goto L28904; get(t28906, NM(134), SITE(19088)); }); L28904: t28905; }); !t28907.none() ? t28907 : Value(1.0); }); (num(t28908) * (1.0 - (0.5 * num(gone2_17435)))); }); double rx_17443 = (num(cx_17426) - (num(wa_17427) * num(({ const Value t28909[] = {Value(0.1), Value(0.5)}; call(r_17430, undefined, t28909, uint32_t(2)); })))); double rw_17444 = (num(wa_17427) * num(({ const Value t28910[] = {Value(0.6), Value(0.95)}; call(r_17430, undefined, t28910, uint32_t(2)); })));
return Value(function(w1799, "", 3, {body3_17421, cx_17426, Value(ar_17437), Value(al_17436), ice_17434, s1_17432, s2_17433, k_17428, gone2_17435, ph_17424, wa_17427, top0_17438, Value(dome3_17439), thin2_17441, droop_17440, foot8_17429, Value(rain2_17442), Value(rx_17443), Value(rw_17444)}, 2));
}
// n3 52109
Value f1843(Value x_18191) { 
return (truthy(({ const Value t30210 = global(NM(597), SITE(19831)); ({ const Value t30211[] = {x_18191}; invoke(t30210, NM(1258), SITE(19832), t30211, uint32_t(1)); }); })) ? x_18191 : Value(0.0));
}
// plane 55273
Value f1882(Value p_18400, Value s2_18401) { Globals& G = *now_; if (missing(s2_18401)) s2_18401 = Value(object()); 
(void)({ const Value t30753 = p_18400; ({ const Value t30754[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t30753, NM(341), SITE(20087), t30754, uint32_t(3)); }); });
(void)({ const Value t30755 = p_18400; ({ const Value t30756[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t30757 = p_18400; ({ const Value t30758[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1745)}), listed({Value(0.42), TX(1807)}), listed({Value(0.5), G.NAVY_1835}), listed({Value(1.0), TX(1808)})}; invoke(t30757, NM(266), SITE(20088), t30758, uint32_t(8)); }); })}; invoke(t30755, NM(254), SITE(20089), t30756, uint32_t(2)); }); });
(void)({ const Value t30759 = p_18400; ({ const Value t30760[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1835}; invoke(t30759, NM(254), SITE(20090), t30760, uint32_t(2)); }); });
(void)({ const Value t30761 = p_18400; ({ const Value t30762[] = {TX(1809), TX(1810), G.INK5_1829, Value(0.03)}; invoke(t30761, NM(248), SITE(20091), t30762, uint32_t(4)); }); });
(void)({ const Value t30763 = p_18400; ({ const Value t30764[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1811), Value(0.04)}; invoke(t30763, NM(204), SITE(20092), t30764, uint32_t(3)); }); });
(void)({ const Value t30765 = p_18400; ({ const Value t30766[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1811), Value(0.04)}; invoke(t30765, NM(204), SITE(20093), t30766, uint32_t(3)); }); });
if (truthy(get(s2_18401, NM(399), SITE(20094)))) {
(void)({ const Value t30767 = p_18400; ({ const Value t30768[] = {TX(1812), TX(1813), G.INK5_1829, Value(0.02)}; invoke(t30767, NM(248), SITE(20095), t30768, uint32_t(4)); }); });
}
if (!truthy(get(s2_18401, NM(305), SITE(20096)))) {
{
(void)({ const Value t30769 = p_18400; ({ const Value t30770[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t30771 = p_18400; ({ const Value t30772[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1814)}), listed({Value(0.5), TX(1815)}), listed({Value(1.0), TX(1816)})}; invoke(t30771, NM(266), SITE(20097), t30772, uint32_t(7)); }); }), G.INK5_1829, Value(0.16)}; invoke(t30769, NM(158), SITE(20098), t30770, uint32_t(7)); }); });
(void)({ const Value t30773 = p_18400; ({ const Value t30774[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(535), G.INK5_1829, Value(0.05)}; invoke(t30773, NM(158), SITE(20099), t30774, uint32_t(7)); }); });
(void)({ const Value t30775 = p_18400; ({ const Value t30776[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1722), Value(0.0)}; invoke(t30775, NM(158), SITE(20100), t30776, uint32_t(6)); }); });
{ double n3_18402 = 0.0;
for (; (n3_18402 < 5.0); (n3_18402 = (n3_18402 + 1.0))) {
(void)({ const Value t30778 = p_18400; ({ const Value t30779[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_18402 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_18402 * 0.24)))})}), TX(1817), Value(0.008)}; invoke(t30778, NM(204), SITE(20101), t30779, uint32_t(3)); }); });
} }
(void)({ const Value t30780 = p_18400; ({ const Value t30781[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1742)}; invoke(t30780, NM(247), SITE(20102), t30781, uint32_t(5)); }); });
for (Walk t30782(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t30782.next();) { const Value t30783 = listOf(t30782.now()); Value a2_18403 = element(t30783, 0.0); Value b_18404 = element(t30783, 1.0); Value c2_18405 = element(t30783, 2.0);
(void)({ const Value t30784 = p_18400; ({ const Value t30785[] = {glue({TX(1818), Value((0.75 + ((num(a2_18403) * num(b_18404)) * 0.5))), TX(231), Value((num(c2_18405) * 0.3)), TX(231), Value((0.75 + ((num(a2_18403) * num(b_18404)) * 0.62))), TX(462), c2_18405, TX(231), Value((0.75 + ((num(a2_18403) * num(b_18404)) * 0.7))), TX(231), Value((num(c2_18405) - 0.08)), TX(231), Value((0.75 + ((num(a2_18403) * num(b_18404)) * 0.62))), TX(462), Value((num(c2_18405) * 0.4)), TX(231), Value((0.75 + ((num(a2_18403) * num(b_18404)) * 0.45))), TX(1819)}), TX(1722), G.INK5_1829, Value(0.008)}; invoke(t30784, NM(248), SITE(20103), t30785, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30786 = p_18400; ({ const Value t30787[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1759)}; invoke(t30786, NM(254), SITE(20104), t30787, uint32_t(2)); }); });
for (Walk t30788(listed({listed({Value(0.4), TX(1762)}), listed({Value(0.75), TX(1820)}), listed({Value(1.05), TX(1821)}), listed({Value(0.95), TX(1796)})})); t30788.next();) { const Value t30789 = listOf(t30788.now()); Value y_18406 = element(t30789, 0.0); Value c2_18407 = element(t30789, 1.0);
(void)({ const Value t30790 = p_18400; ({ const Value t30791[] = {glue({TX(1822), y_18406, TX(1823)}), Value(0.0), c2_18407, Value(0.022)}; invoke(t30790, NM(248), SITE(20105), t30791, uint32_t(4)); }); });
}
}
}
(void)({ const Value t30792 = p_18400; ({ const Value t30793[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1815)}; invoke(t30792, NM(254), SITE(20106), t30793, uint32_t(2)); }); });
(void)({ const Value t30794 = p_18400; ({ const Value t30795[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1814)}; invoke(t30794, NM(254), SITE(20107), t30795, uint32_t(2)); }); });
(void)({ const Value t30796 = p_18400; ({ const Value t30797[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1824), Value(0.0)}; invoke(t30796, NM(143), SITE(20108), t30797, uint32_t(5)); }); });
(void)({ const Value t30798 = p_18400; ({ const Value t30799[] = {TX(1825), Value((-5.3)), Value(0.72), Value(0.42), TX(1826)}; invoke(t30798, NM(153), SITE(20109), t30799, uint32_t(5)); }); });
(void)({ const Value t30800 = p_18400; ({ const Value t30801[] = {TX(1827), Value((-3.2)), Value(1.24), Value(0.12), TX(1824)}; invoke(t30800, NM(153), SITE(20110), t30801, uint32_t(5)); }); });
return undefined;
}
Value w1882(const Call& c) { (void)c;  return Value(f1882(c[0], c[1])); }
// cutface 55436
Value f1885(Value K_18417, Value q2_18418, Value o_18419) { Globals& G = *now_; 
const Value t30820 = K_18417; needObject(t30820); Value c2_18420 = get(t30820, NM(160), SITE(20130)); Value css12_18421 = get(t30820, NM(263), SITE(20131)); Value mixc17_18422 = get(t30820, NM(264), SITE(20132)); Value L3_18423 = get(t30820, NM(192), SITE(20133)); Value PX_18424 = get(t30820, NM(323), SITE(20134)); Value PY_18425 = get(t30820, NM(324), SITE(20135)); Value world_18426 = get(t30820, NM(150), SITE(20136)); Value frost_18427 = get(t30820, NM(310), SITE(20137)); Value white2_18428 = get(t30820, NM(358), SITE(20138)); const Value t30821 = o_18419; needObject(t30821); Value pts3_18429 = get(t30821, NM(361), SITE(20139)); Value z_18430 = get(t30821, NM(139), SITE(20140)); Value m3_18431 = get(t30821, NM(265), SITE(20141)); Value a2_18432 = get(t30821, NM(126), SITE(20142)); Value b_18433 = get(t30821, NM(127), SITE(20143)); Value top3_18434 = get(t30821, NM(13), SITE(20144)); Value col_18435 = get(t30821, NM(194), SITE(20145)); Value ground5_18436 = get(t30821, NM(392), SITE(20146)); Value sno_18437 = get(t30821, NM(1319), SITE(20147)); Value crisp_18438 = get(t30821, NM(1320), SITE(20148)); Value blur3_18439 = get(t30821, NM(1321), SITE(20149)); bool soil_18440 = ({ Value t30823 = ({ const Value t30822[] = {get(get(world_18426, NM(79), SITE(20150)), NM(50), SITE(20151)), get(q2_18418, NM(57), SITE(20152))}; call(G.soilOf2_1864, undefined, t30822, uint32_t(2)); }); !equal(t30823, ({ 0.0; undefined; })); }); Value sd_18441 = get(world_18426, NM(137), SITE(20153)); Value dip2_18443 = (soil_18440 ? Value(0.0) : get(q2_18418, NM(990), SITE(20154))); double mid5_18444 = (num(({ Value t30824 = get(q2_18418, NM(126), SITE(20155)); add(t30824, get(q2_18418, NM(127), SITE(20156))); })) / 2.0); double day17_18445 = (0.3 + (0.7 * num(get(L3_18423, NM(293), SITE(20157))))); double high4_18446 = ((num(get(q2_18418, NM(455), SITE(20158))) * 1.35) + 0.4);
double yt_18447 = 1000000000.0; double yb_18448 = (-1000000000.0);
for (Walk t30825(pts3_18429); t30825.next();) { Value p_18458 = t30825.now();
{
(void)(yt_18447 = ({ double t30827 = yt_18447; Jmin(t30827, ({ Value t30826 = element(p_18458, 1.0); (num(t30826) - num(element(p_18458, 2.0))); })); }));
(void)(yb_18448 = ({ double t30828 = yb_18448; Jmax(t30828, num(element(p_18458, 1.0))); }));
}
}
Value x02_18449 = element(element(pts3_18429, 0.0), 0.0); Value x12_18450 = element(({ const Value t30829 = pts3_18429; ({ const Value t30830[] = {Value((-1.0))}; invoke(t30829, NM(54), SITE(20159), t30830, uint32_t(1)); }); }), 0.0);
{
Value g_18459 = ({ const Value t30831 = c2_18420; ({ const Value t30832[] = {Value(0.0), Value(yt_18447), Value(0.0), Value(yb_18448)}; invoke(t30831, NM(295), SITE(20160), t30832, uint32_t(4)); }); });
(void)({ const Value t30833 = g_18459; ({ const Value t30834[] = {Value(0.0), ({ const Value t30835[] = {({ const Value t30836[] = {col_18435, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc17_18422, undefined, t30836, uint32_t(3)); }), Value((0.55 * day17_18445))}; call(css12_18421, undefined, t30835, uint32_t(2)); })}; invoke(t30833, NM(45), SITE(20161), t30834, uint32_t(2)); }); });
(void)({ const Value t30837 = g_18459; ({ const Value t30838[] = {Value(0.45), ({ const Value t30839[] = {col_18435, Value(0.0)}; call(css12_18421, undefined, t30839, uint32_t(2)); })}; invoke(t30837, NM(45), SITE(20162), t30838, uint32_t(2)); }); });
(void)({ const Value t30840 = g_18459; ({ const Value t30841[] = {Value(1.0), ({ const Value t30842[] = {({ const Value t30843[] = {col_18435, G.BLACK6_1862, Value(0.55)}; call(mixc17_18422, undefined, t30843, uint32_t(3)); }), Value(0.62)}; call(css12_18421, undefined, t30842, uint32_t(2)); })}; invoke(t30840, NM(45), SITE(20163), t30841, uint32_t(2)); }); });
(void)({ const Value t30844 = g_18459; set(c2_18420, NM(27), t30844, SITE(20164)); t30844; });
(void)({ const Value t30845 = c2_18420; ({ const Value t30846[] = {x02_18449, Value((yt_18447 - 1.0)), Value((num(x12_18450) - num(x02_18449))), Value((({ double t30847 = yb_18448; (t30847 - yt_18447); }) + 4.0))}; invoke(t30845, NM(46), SITE(20165), t30846, uint32_t(4)); }); });
}

if (soil_18440) {
{
double v_18466 = (1.1 + (2.2 * num(({ const Value t30848[] = {get(q2_18418, NM(141), SITE(20166)), Value(31.0)}; call(G.hash_260, undefined, t30848, uint32_t(2)); }))));
(void)({ Value t30851 = Value(function(w1889, "", 1, {Value(v_18466), sd_18441, m3_18431}, 2)); Value t30852 = Value(function(w1890, "", 1, {sd_18441}, 2)); f1887(t30851, t30852, ({ const Value t30849[] = {({ const Value t30850[] = {col_18435, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc17_18422, undefined, t30850, uint32_t(3)); }), Value((0.3 * day17_18445))}; call(css12_18421, undefined, t30849, uint32_t(2)); }), c2_18420, pts3_18429, m3_18431); });
if (less(({ const Value t30853[] = {get(q2_18418, NM(141), SITE(20167)), Value(32.0)}; call(G.hash_260, undefined, t30853, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t30856 = Value(function(w1891, "", 1, {Value(v_18466), sd_18441, m3_18431}, 2)); Value t30857 = Value(function(w1892, "", 1, {sd_18441}, 2)); f1887(t30856, t30857, ({ const Value t30854[] = {({ const Value t30855[] = {col_18435, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc17_18422, undefined, t30855, uint32_t(3)); }), Value((0.3 * day17_18445))}; call(css12_18421, undefined, t30854, uint32_t(2)); }), c2_18420, pts3_18429, m3_18431); });
}
}
} else {
{ Box* e_18471 = box(Value((-9.0)));
for (bool t30858 = false;; t30858 = true) { if (t30858) { e_18471 = box(e_18471->v); (e_18471->v = Value((num(e_18471->v) + 1.0)));
 } if (!less(e_18471->v, Value(14.0), 0)) break;
{
double base10_18472 = ({ double t30860 = (num(e_18471->v) * 1.35); (t30860 + (0.7 * num(({ const Value t30859[] = {get(q2_18418, NM(141), SITE(20168)), e_18471->v}; call(G.hash_260, undefined, t30859, uint32_t(2)); })))); }); Value t_18473 = ({ const Value t30861[] = {get(q2_18418, NM(141), SITE(20169)), e_18471->v, Value(2.0)}; call(G.hash_260, undefined, t30861, uint32_t(3)); });
(void)({ Value t30865 = Value(function(w1893, "", 1, {Value(base10_18472), Value(mid5_18444), dip2_18443, sd_18441, Value(reinterpret_cast<uint64_t>(e_18471), 0), m3_18431}, 2)); Value t30866 = Value(function(w1894, "", 1, {t_18473, sd_18441, Value(reinterpret_cast<uint64_t>(e_18471), 0)}, 2)); f1887(t30865, t30866, ({ const Value t30862[] = {(less(t_18473, Value(0.5), 0) ? ({ const Value t30863[] = {col_18435, G.BLACK6_1862, Value(0.4)}; call(mixc17_18422, undefined, t30863, uint32_t(3)); }) : ({ const Value t30864[] = {col_18435, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc17_18422, undefined, t30864, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_18473) - 0.5))) * 2.0)) * day17_18445))}; call(css12_18421, undefined, t30862, uint32_t(2)); }), c2_18420, pts3_18429, m3_18431); });
}
} }
}
double side7_18452 = ({ Value t30871 = ({ const Value t30867[] = {({ const Value t30868 = get(L3_18423, NM(115), SITE(20170)); truthy(t30868) ? t30868 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t30867, uint32_t(3)); }); (num(t30871) * num(({ const Value t30869[] = {add(({ const Value t30870 = get(L3_18423, NM(311), SITE(20171)); truthy(t30870) ? t30870 : Value(0.0); }), Value(0.3))}; call(G.clamp4_256, undefined, t30869, uint32_t(1)); }))); }); double see3_18453 = ((0.4 + (0.6 * num(crisp_18438))) * day17_18445); Value tones_18454 = listed({Value(array()), Value(array())});
if (!soil_18440) {
{
double G17_18482 = 3.4; Value joints_18483 = Value(array());
{ double e_18486 = (-9.0);
for (; (e_18486 < 14.0); (e_18486 = (e_18486 + 1.0))) {
{ double i_18487 = (std::floor((num(a2_18432) / G17_18482)) - 1.0);
for (; ({ double t30874 = i_18487; (t30874 <= (num(b_18433) / G17_18482)); }); (i_18487 = (i_18487 + 1.0))) {
{
Value R5_18488 = ({ const Value t30875[] = {get(q2_18418, NM(141), SITE(20172)), Value(e_18486), Value(i_18487)}; call(G.hash_260, undefined, t30875, uint32_t(3)); });
if (less(R5_18488, Value(0.3), 1)) {
{
if (less(R5_18488, Value(0.62), 0)) {
(void)({ const Value t30876 = joints_18483; ({ const Value t30877[] = {listed({Value((({ double t30879 = i_18487; (t30879 + (0.5 * num(({ const Value t30878[] = {add(sd_18441, Value(e_18486)), Value(1090.0), Value(i_18487)}; call(G.hash_260, undefined, t30878, uint32_t(3)); })))); }) * G17_18482)), Value(e_18486), Value(((num(({ const Value t30880[] = {add(sd_18441, Value(e_18486)), Value(1092.0), Value(i_18487)}; call(G.hash_260, undefined, t30880, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t30876, NM(2), SITE(20173), t30877, uint32_t(1)); }); });
}
continue;
}
}
double X_18489 = (({ double t30882 = i_18487; (t30882 + (0.5 * num(({ const Value t30881[] = {add(sd_18441, Value(e_18486)), Value(1090.0), Value(i_18487)}; call(G.hash_260, undefined, t30881, uint32_t(3)); })))); }) * G17_18482); double W9_18490 = (G17_18482 * (0.45 + (0.8 * num(({ const Value t30883[] = {add(sd_18441, Value(e_18486)), Value(1091.0), Value(i_18487)}; call(G.hash_260, undefined, t30883, uint32_t(3)); }))))); double lo_18491 = f1898(Value(e_18486), Value(X_18489), q2_18418, mid5_18444, dip2_18443, sd_18441); double hi_18492 = f1898(Value((e_18486 + 1.0)), Value(X_18489), q2_18418, mid5_18444, dip2_18443, sd_18441); double lean5_18493 = ((num(({ const Value t30884[] = {add(sd_18441, Value(e_18486)), Value(1092.0), Value(i_18487)}; call(G.hash_260, undefined, t30884, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_18492 < 0.0) || (lo_18491 > high4_18446)) || ((hi_18492 - lo_18491) < 0.4))) {
continue;
}
double mid__18494 = (X_18489 + (W9_18490 * (0.35 + (0.3 * num(({ const Value t30885[] = {add(sd_18441, Value(e_18486)), Value(1093.0), Value(i_18487)}; call(G.hash_260, undefined, t30885, uint32_t(3)); }))))));
(void)({ const Value t30886 = element(tones_18454, (less(R5_18488, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t30887[] = {listed({f1895(Value(X_18489), Value(lo_18491), PX_18424, z_18430, m3_18431, PY_18425, world_18426), f1895(Value(mid__18494), Value(f1898(Value(e_18486), Value(mid__18494), q2_18418, mid5_18444, dip2_18443, sd_18441)), PX_18424, z_18430, m3_18431, PY_18425, world_18426), f1895(Value((X_18489 + W9_18490)), Value(f1898(Value(e_18486), Value((X_18489 + W9_18490)), q2_18418, mid5_18444, dip2_18443, sd_18441)), PX_18424, z_18430, m3_18431, PY_18425, world_18426), f1895(Value(((X_18489 + W9_18490) + lean5_18493)), Value(f1898(Value((e_18486 + 1.0)), Value(((X_18489 + W9_18490) + lean5_18493)), q2_18418, mid5_18444, dip2_18443, sd_18441)), PX_18424, z_18430, m3_18431, PY_18425, world_18426), f1895(Value((X_18489 + lean5_18493)), Value(f1898(Value((e_18486 + 1.0)), Value((X_18489 + lean5_18493)), q2_18418, mid5_18444, dip2_18443, sd_18441)), PX_18424, z_18430, m3_18431, PY_18425, world_18426)})}; invoke(t30886, NM(2), SITE(20174), t30887, uint32_t(1)); }); });
}
} }
} }
{ Box* e_18495 = box(Value((-9.0)));
for (bool t30888 = false;; t30888 = true) { if (t30888) { e_18495 = box(e_18495->v); (e_18495->v = Value((num(e_18495->v) + 1.0)));
 } if (!less(e_18495->v, Value(14.0), 0)) break;
if (less(({ const Value t30889[] = {get(q2_18418, NM(141), SITE(20175)), e_18495->v, Value(5.0)}; call(G.hash_260, undefined, t30889, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t30890 = c2_18420; invoke(t30890, NM(180), SITE(20176), nullptr, uint32_t(0)); });
(void)({ const Value t30891 = pts3_18429; ({ const Value t30892[] = {Value(function(w1900, "", 2, {c2_18420, Value(reinterpret_cast<uint64_t>(e_18495), 0), m3_18431, q2_18418, Value(mid5_18444), dip2_18443, sd_18441}, 2))}; invoke(t30891, NM(21), SITE(20177), t30892, uint32_t(1)); }); });
{ Value i_18500 = lengthOf(pts3_18429, SITE(20178));
for (; truthy(({ const double t30894 = num(i_18500); i_18500 = Value((t30894 - 1.0)); t30894; })); ) {
(void)({ const Value t30895 = c2_18420; ({ const Value t30896[] = {element(element(pts3_18429, i_18500), 0.0), Value(({ Value t30899 = element(element(pts3_18429, i_18500), 1.0); (num(t30899) - (({ double t30898 = ({ Value t30897 = e_18495->v; f1898(t30897, element(element(pts3_18429, i_18500), 3.0), q2_18418, mid5_18444, dip2_18443, sd_18441); }); (t30898 - f1899(element(element(pts3_18429, i_18500), 3.0), sd_18441, e_18495)); }) * num(m3_18431))); }))}; invoke(t30895, NM(186), SITE(20179), t30896, uint32_t(2)); }); });
} }
(void)({ const Value t30900 = c2_18420; invoke(t30900, NM(185), SITE(20180), nullptr, uint32_t(0)); });
(void)({ const Value t30903 = ({ const Value t30901[] = {({ const Value t30902[] = {col_18435, G.BLACK6_1862, Value(0.6)}; call(mixc17_18422, undefined, t30902, uint32_t(3)); }), Value((0.55 * see3_18453))}; call(css12_18421, undefined, t30901, uint32_t(2)); }); set(c2_18420, NM(27), t30903, SITE(20181)); t30903; });
(void)({ const Value t30904 = c2_18420; invoke(t30904, NM(182), SITE(20182), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t30905 = c2_18420; invoke(t30905, NM(180), SITE(20183), nullptr, uint32_t(0)); });
for (Walk t30906(joints_18483); t30906.next();) { const Value t30907 = listOf(t30906.now()); Value X_18501 = element(t30907, 0.0); Value e_18502 = element(t30907, 1.0); Value lean5_18503 = element(t30907, 2.0);
{
double v_18504 = f1898(e_18502, X_18501, q2_18418, mid5_18444, dip2_18443, sd_18441); double v2_18505 = ({ Value t30908 = add(e_18502, Value(1.0)); f1898(t30908, add(X_18501, lean5_18503), q2_18418, mid5_18444, dip2_18443, sd_18441); });
if (((v2_18505 < 0.0) || (v_18504 > high4_18446))) {
continue;
}
Value p_18506 = f1895(X_18501, Value(v_18504), PX_18424, z_18430, m3_18431, PY_18425, world_18426); Value q__18507 = f1895(add(add(X_18501, Value((num(lean5_18503) * 0.3))), Value(0.12)), Value(((v_18504 + v2_18505) / 2.0)), PX_18424, z_18430, m3_18431, PY_18425, world_18426); Value n3_18508 = f1895(add(X_18501, lean5_18503), Value(v2_18505), PX_18424, z_18430, m3_18431, PY_18425, world_18426);
(void)({ const Value t30909 = c2_18420; ({ const Value t30910[] = {element(p_18506, 0.0), element(p_18506, 1.0)}; invoke(t30909, NM(187), SITE(20184), t30910, uint32_t(2)); }); });
(void)({ const Value t30911 = c2_18420; ({ const Value t30912[] = {element(q__18507, 0.0), element(q__18507, 1.0)}; invoke(t30911, NM(186), SITE(20185), t30912, uint32_t(2)); }); });
(void)({ const Value t30913 = c2_18420; ({ const Value t30914[] = {element(n3_18508, 0.0), element(n3_18508, 1.0)}; invoke(t30913, NM(186), SITE(20186), t30914, uint32_t(2)); }); });
}
}
(void)({ const Value t30917 = ({ const Value t30915[] = {({ const Value t30916[] = {col_18435, G.BLACK6_1862, Value(0.5)}; call(mixc17_18422, undefined, t30916, uint32_t(3)); }), Value((0.5 * see3_18453))}; call(css12_18421, undefined, t30915, uint32_t(2)); }); set(c2_18420, NM(179), t30917, SITE(20187)); t30917; });
(void)({ const double t30918 = Jmax(0.6, (0.05 * num(m3_18431))); set(c2_18420, NM(183), Value(t30918), SITE(20188)); t30918; });
(void)({ const Value t30919 = c2_18420; invoke(t30919, NM(184), SITE(20189), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30920 = c2_18420; invoke(t30920, NM(180), SITE(20190), nullptr, uint32_t(0)); });
double G17_18509 = 4.4;
{ double i_18510 = (std::floor((num(a2_18432) / G17_18509)) - 1.0);
for (; ({ double t30922 = i_18510; (t30922 <= ((num(b_18433) / G17_18509) + 1.0)); }); (i_18510 = (i_18510 + 1.0))) {
{
if (less(({ const Value t30923[] = {get(q2_18418, NM(141), SITE(20191)), Value(i_18510), Value(7.0)}; call(G.hash_260, undefined, t30923, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_18511 = (({ double t30925 = i_18510; (t30925 + (0.7 * num(({ const Value t30924[] = {sd_18441, Value(1095.0), Value(i_18510)}; call(G.hash_260, undefined, t30924, uint32_t(3)); })))); }) * G17_18509); Value t_18512 = ({ const Value t30926[] = {Value(X_18511)}; call(top3_18434, undefined, t30926, uint32_t(1)); }); Value h4_18513 = ({ const Value t30927[] = {sd_18441, Value(1096.0), Value(i_18510)}; call(G.hash_260, undefined, t30927, uint32_t(3)); }); double H6_18514 = (num(t_18512) * (0.4 + (0.42 * num(({ const Value t30928[] = {sd_18441, Value(1097.0), Value(i_18510)}; call(G.hash_260, undefined, t30928, uint32_t(3)); }))))); double sw_18515 = (num(({ const Value t30929[] = {sd_18441, Value(1098.0), Value(i_18510)}; call(G.hash_260, undefined, t30929, uint32_t(3)); })) - 0.5); double w_18516 = (0.05 + (0.09 * num(h4_18513)));
if (less(t_18512, Value(2.0), 0)) {
continue;
}
Value P15_18517 = ({ const Value t30930 = listed({listed({Value((sw_18515 * 0.9)), Value(H6_18514)}), listed({Value(((sw_18515 * 0.5) + 0.16)), Value((H6_18514 * 0.74))}), listed({Value(((sw_18515 * 0.5) - 0.1)), Value((H6_18514 * 0.5))}), listed({Value(((sw_18515 * 0.1) + 0.12)), Value((H6_18514 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t30931[] = {Value(function(w1901, "", 1, {Value(X_18511)}, 2))}; invoke(t30930, NM(16), SITE(20192), t30931, uint32_t(1)); }); });
(void)({ const Value t30932 = P15_18517; ({ const Value t30933[] = {Value(function(w1902, "", 2, {Value(w_18516), c2_18420, PX_18424, z_18430, m3_18431, PY_18425, world_18426}, 2))}; invoke(t30932, NM(21), SITE(20193), t30933, uint32_t(1)); }); });
{ double e_18524 = 4.0;
for (; (e_18524 >= 0.0); (e_18524 = (e_18524 - 1.0))) {
{
Value g_18525 = ({ Value t30936 = ({ Value t30935 = element(element(P15_18517, e_18524), 0.0); add(t30935, Value(((w_18516 * e_18524) / 4.0))); }); f1895(t30936, element(element(P15_18517, e_18524), 1.0), PX_18424, z_18430, m3_18431, PY_18425, world_18426); });
(void)({ const Value t30937 = c2_18420; ({ const Value t30938[] = {element(g_18525, 0.0), element(g_18525, 1.0)}; invoke(t30937, NM(186), SITE(20194), t30938, uint32_t(2)); }); });
}
} }
if (less(h4_18513, Value(0.45), 1)) {
{
Value u_18526 = ({ Value t30939 = element(element(P15_18517, 2.0), 0.0); f1895(t30939, element(element(P15_18517, 2.0), 1.0), PX_18424, z_18430, m3_18431, PY_18425, world_18426); }); Value v_18527 = f1895(Value((X_18511 + (((sw_18515 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_18513)))))), Value((H6_18514 * 0.8)), PX_18424, z_18430, m3_18431, PY_18425, world_18426); Value k_18528 = ({ Value t30940 = add(element(element(P15_18517, 2.0), 0.0), Value(0.1)); f1895(t30940, Value((num(element(element(P15_18517, 2.0), 1.0)) - 0.3)), PX_18424, z_18430, m3_18431, PY_18425, world_18426); });
(void)({ const Value t30941 = c2_18420; ({ const Value t30942[] = {element(u_18526, 0.0), element(u_18526, 1.0)}; invoke(t30941, NM(187), SITE(20195), t30942, uint32_t(2)); }); });
(void)({ const Value t30943 = c2_18420; ({ const Value t30944[] = {element(v_18527, 0.0), element(v_18527, 1.0)}; invoke(t30943, NM(186), SITE(20196), t30944, uint32_t(2)); }); });
(void)({ const Value t30945 = c2_18420; ({ const Value t30946[] = {element(k_18528, 0.0), element(k_18528, 1.0)}; invoke(t30945, NM(186), SITE(20197), t30946, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t30949 = ({ const Value t30947[] = {({ const Value t30948[] = {col_18435, G.BLACK6_1862, Value(0.45)}; call(mixc17_18422, undefined, t30948, uint32_t(3)); }), Value((0.38 * see3_18453))}; call(css12_18421, undefined, t30947, uint32_t(2)); }); set(c2_18420, NM(27), t30949, SITE(20198)); t30949; });
(void)({ const Value t30950 = c2_18420; invoke(t30950, NM(182), SITE(20199), nullptr, uint32_t(0)); });
for (Walk t30951(listed({Value(0.0), Value(1.0)})); t30951.next();) { Value o2_18529 = t30951.now();
{
(void)({ const Value t30952 = c2_18420; invoke(t30952, NM(180), SITE(20200), nullptr, uint32_t(0)); });
double G22_18530 = 7.5;
{ double i_18531 = (std::floor((num(a2_18432) / G22_18530)) - 1.0);
for (; ({ double t30954 = i_18531; (t30954 <= ((num(b_18433) / G22_18530) + 1.0)); }); (i_18531 = (i_18531 + 1.0))) {
{
if (less(({ const Value t30955[] = {get(q2_18418, NM(141), SITE(20201)), Value(i_18531), Value(8.0)}; call(G.hash_260, undefined, t30955, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18532 = (({ double t30957 = i_18531; (t30957 + (0.6 * num(({ const Value t30956[] = {sd_18441, Value(1099.0), Value(i_18531)}; call(G.hash_260, undefined, t30956, uint32_t(3)); })))); }) * G22_18530); Value t_18533 = ({ const Value t30958[] = {Value(X_18532)}; call(top3_18434, undefined, t30958, uint32_t(1)); }); double W9_18534 = (1.6 + (2.4 * num(({ const Value t30959[] = {sd_18441, Value(1100.0), Value(i_18531)}; call(G.hash_260, undefined, t30959, uint32_t(3)); })))); double H6_18535 = ({ double t30961 = (num(t_18533) * 0.5); Jmin(t30961, (W9_18534 * (0.24 + (0.16 * num(({ const Value t30960[] = {sd_18441, Value(1101.0), Value(i_18531)}; call(G.hash_260, undefined, t30960, uint32_t(3)); })))))); }); Value l_18536 = f1895(Value((X_18532 - W9_18534)), Value((-0.1)), PX_18424, z_18430, m3_18431, PY_18425, world_18426); Value r__18537 = f1895(Value((X_18532 + W9_18534)), Value((-0.1)), PX_18424, z_18430, m3_18431, PY_18425, world_18426); Value h4_18538 = f1895(Value(X_18532), Value(H6_18535), PX_18424, z_18430, m3_18431, PY_18425, world_18426); Value f__18539 = f1895(Value((X_18532 + (0.25 * W9_18534))), Value((-0.1)), PX_18424, z_18430, m3_18431, PY_18425, world_18426);
if (less(t_18533, Value(2.0), 0)) {
continue;
}
(void)({ const Value t30962 = c2_18420; ({ const Value t30963[] = {element(h4_18538, 0.0), element(h4_18538, 1.0)}; invoke(t30962, NM(187), SITE(20202), t30963, uint32_t(2)); }); });
if (equal(o2_18529, Value(((side7_18452 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t30964 = c2_18420; ({ const Value t30965[] = {Value(({ Value t30966 = element(h4_18538, 0.0); (num(t30966) - ((W9_18534 * 0.42) * num(m3_18431))); })), element(h4_18538, 1.0), Value(({ Value t30967 = element(h4_18538, 0.0); (num(t30967) - ((W9_18534 * 0.55) * num(m3_18431))); })), ({ Value t30968 = element(h4_18538, 1.0); add(t30968, Value(((H6_18535 * 0.92) * num(m3_18431)))); }), element(l_18536, 0.0), element(l_18536, 1.0)}; invoke(t30964, NM(244), SITE(20203), t30965, uint32_t(6)); }); });
(void)({ const Value t30969 = c2_18420; ({ const Value t30970[] = {element(f__18539, 0.0), element(f__18539, 1.0)}; invoke(t30969, NM(186), SITE(20204), t30970, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30971 = c2_18420; ({ const Value t30972[] = {({ Value t30973 = element(h4_18538, 0.0); add(t30973, Value(((W9_18534 * 0.42) * num(m3_18431)))); }), element(h4_18538, 1.0), ({ Value t30974 = element(h4_18538, 0.0); add(t30974, Value(((W9_18534 * 0.55) * num(m3_18431)))); }), ({ Value t30975 = element(h4_18538, 1.0); add(t30975, Value(((H6_18535 * 0.92) * num(m3_18431)))); }), element(r__18537, 0.0), element(r__18537, 1.0)}; invoke(t30971, NM(244), SITE(20205), t30972, uint32_t(6)); }); });
(void)({ const Value t30976 = c2_18420; ({ const Value t30977[] = {element(f__18539, 0.0), element(f__18539, 1.0)}; invoke(t30976, NM(186), SITE(20206), t30977, uint32_t(2)); }); });
}
}
(void)({ const Value t30978 = c2_18420; invoke(t30978, NM(185), SITE(20207), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t30982 = ({ const Value t30979[] = {(truthy(o2_18529) ? ({ const Value t30980[] = {col_18435, G.BLACK6_1862, Value(0.16)}; call(mixc17_18422, undefined, t30980, uint32_t(3)); }) : ({ const Value t30981[] = {col_18435, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_18445))}; call(mixc17_18422, undefined, t30981, uint32_t(3)); })), Value(0.92)}; call(css12_18421, undefined, t30979, uint32_t(2)); }); set(c2_18420, NM(27), t30982, SITE(20208)); t30982; });
(void)({ const Value t30983 = c2_18420; invoke(t30983, NM(182), SITE(20209), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t30984 = tones_18454; ({ const Value t30985[] = {Value(function(w1903, "", 2, {Value(side7_18452), Value(see3_18453), c2_18420, css12_18421, mixc17_18422, col_18435}, 2))}; invoke(t30984, NM(21), SITE(20210), t30985, uint32_t(1)); }); });
if (less(crisp_18438, Value(0.04), 1)) {
{
Value deep4_18545 = ({ const Value t30986[] = {col_18435, G.BLACK6_1862, Value(0.52)}; call(mixc17_18422, undefined, t30986, uint32_t(3)); }); Value up6_18546 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_18440) {
for (Walk t30987(listed({Value(0.0), Value(1.0)})); t30987.next();) { Value lit7_18558 = t30987.now();
{
(void)({ const Value t30988 = c2_18420; invoke(t30988, NM(180), SITE(20211), nullptr, uint32_t(0)); });
(void)f1905(3.1, 1020.0, 0.34, Value(function(w1906, "", 3, {sd_18441, m3_18431, lit7_18558, dip2_18443, c2_18420, PX_18424, z_18430, PY_18425, world_18426}, 2)), a2_18432, b_18433, sd_18441, top3_18434, q2_18418);
(void)({ const Value t30991 = ({ const Value t30989[] = {(truthy(lit7_18558) ? ({ const Value t30990[] = {col_18435, up6_18546, Value((0.4 * day17_18445))}; call(mixc17_18422, undefined, t30990, uint32_t(3)); }) : deep4_18545), Value(((truthy(lit7_18558) ? 0.35 : 0.62) * num(crisp_18438)))}; call(css12_18421, undefined, t30989, uint32_t(2)); }); set(c2_18420, NM(27), t30991, SITE(20212)); t30991; });
(void)({ const Value t30992 = c2_18420; invoke(t30992, NM(182), SITE(20213), nullptr, uint32_t(0)); });
}
}
}
if (soil_18440) {
{
Value S37_18569 = Value(array()); double line9_18570 = (1.1 + (2.2 * num(({ const Value t30993[] = {get(q2_18418, NM(141), SITE(20214)), Value(31.0)}; call(G.hash_260, undefined, t30993, uint32_t(2)); }))));
(void)f1905(0.62, 1030.0, 0.5, Value(function(w1907, "", 3, {sd_18441, Value(line9_18570), S37_18569}, 2)), a2_18432, b_18433, sd_18441, top3_18434, q2_18418);
(void)f1905(1.25, 1040.0, 0.55, Value(function(w1908, "", 3, {sd_18441, S37_18569}, 2)), a2_18432, b_18433, sd_18441, top3_18434, q2_18418);
Value tint4_18572 = listed({({ const Value t30994[] = {({ const Value t30995[] = {({ const Value t30996 = L3_18423; ({ const Value t30997[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t30996, NM(297), SITE(20215), t30997, uint32_t(1)); }); }), Value(0.2)}; call(frost_18427, undefined, t30995, uint32_t(2)); }), col_18435, Value(0.35)}; call(mixc17_18422, undefined, t30994, uint32_t(3)); }), ({ const Value t30998[] = {({ const Value t30999[] = {({ const Value t31000 = L3_18423; ({ const Value t31001[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t31000, NM(297), SITE(20216), t31001, uint32_t(1)); }); }), Value(0.2)}; call(frost_18427, undefined, t30999, uint32_t(2)); }), col_18435, Value(0.35)}; call(mixc17_18422, undefined, t30998, uint32_t(3)); })});
(void)({ const Value t31002 = c2_18420; invoke(t31002, NM(180), SITE(20217), nullptr, uint32_t(0)); });
for (Walk t31003(S37_18569); t31003.next();) { Value s2_18599 = t31003.now();
(void)f1909(s2_18599, 0.0, (num(element(s2_18599, 2.0)) * 0.28), 1.18, m3_18431, c2_18420, PX_18424, z_18430, PY_18425, world_18426);
}
(void)({ const Value t31005 = ({ const Value t31004[] = {deep4_18545, Value((0.55 * num(crisp_18438)))}; call(css12_18421, undefined, t31004, uint32_t(2)); }); set(c2_18420, NM(27), t31005, SITE(20218)); t31005; });
(void)({ const Value t31006 = c2_18420; invoke(t31006, NM(182), SITE(20219), nullptr, uint32_t(0)); });
for (Walk t31007(listed({Value(0.0), Value(1.0)})); t31007.next();) { Value e_18600 = t31007.now();
{
(void)({ const Value t31008 = c2_18420; invoke(t31008, NM(180), SITE(20220), nullptr, uint32_t(0)); });
for (Walk t31009(S37_18569); t31009.next();) { Value s2_18601 = t31009.now();
if (equal(Value(double(i32(num(element(s2_18601, 3.0))) & i32(1.0))), e_18600)) {
(void)f1909(s2_18601, 0.0, 0.0, 1.0, m3_18431, c2_18420, PX_18424, z_18430, PY_18425, world_18426);
}
}
(void)({ const Value t31011 = ({ const Value t31010[] = {element(tint4_18572, e_18600), crisp_18438}; call(css12_18421, undefined, t31010, uint32_t(2)); }); set(c2_18420, NM(27), t31011, SITE(20221)); t31011; });
(void)({ const Value t31012 = c2_18420; invoke(t31012, NM(182), SITE(20222), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31013 = c2_18420; invoke(t31013, NM(180), SITE(20223), nullptr, uint32_t(0)); });
for (Walk t31014(S37_18569); t31014.next();) { Value s2_18602 = t31014.now();
(void)({ double t31015 = ((-0.12) * num(element(s2_18602, 2.0))); f1909(s2_18602, t31015, ((-0.26) * num(element(s2_18602, 2.0))), 0.6, m3_18431, c2_18420, PX_18424, z_18430, PY_18425, world_18426); });
}
(void)({ const Value t31018 = ({ const Value t31016[] = {({ const Value t31017[] = {element(tint4_18572, 0.0), up6_18546, Value((0.5 * day17_18445))}; call(mixc17_18422, undefined, t31017, uint32_t(3)); }), Value((0.5 * num(crisp_18438)))}; call(css12_18421, undefined, t31016, uint32_t(2)); }); set(c2_18420, NM(27), t31018, SITE(20224)); t31018; });
(void)({ const Value t31019 = c2_18420; invoke(t31019, NM(182), SITE(20225), nullptr, uint32_t(0)); });
}
}
if (soil_18440) {
{
for (Walk t31020(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t31020.next();) { const Value t31021 = listOf(t31020.now()); Value d_18603 = element(t31021, 0.0); Value al_18604 = element(t31021, 1.0);
{
(void)({ const Value t31022 = c2_18420; invoke(t31022, NM(180), SITE(20226), nullptr, uint32_t(0)); });
(void)({ const Value t31023 = pts3_18429; ({ const Value t31024[] = {Value(function(w1910, "", 2, {c2_18420}, 2))}; invoke(t31023, NM(21), SITE(20227), t31024, uint32_t(1)); }); });
{ Value i_18607 = lengthOf(pts3_18429, SITE(20228));
for (; truthy(({ const double t31026 = num(i_18607); i_18607 = Value((t31026 - 1.0)); t31026; })); ) {
{
Value p_18608 = element(pts3_18429, i_18607); Value X_18609 = element(p_18608, 3.0);
(void)({ const Value t31027 = c2_18420; ({ const Value t31028[] = {element(p_18608, 0.0), Value(({ double t31034 = ({ Value t31029 = element(p_18608, 1.0); (num(t31029) - num(element(p_18608, 2.0))); }); (t31034 + ({ Value t31033 = element(p_18608, 2.0); Jmin(num(t31033), ((num(d_18603) * ({ double t31032 = (0.62 + (0.22 * num(({ const Value t31030[] = {sd_18441, Value(987.0), Value((num(X_18609) / 2.6))}; call(G.noise_261, undefined, t31030, uint32_t(3)); })))); (t31032 + (0.16 * num(({ const Value t31031[] = {sd_18441, Value(988.0), Value((num(X_18609) / 0.9))}; call(G.noise_261, undefined, t31031, uint32_t(3)); })))); })) * num(m3_18431))); })); }))}; invoke(t31027, NM(186), SITE(20229), t31028, uint32_t(2)); }); });
}
} }
(void)({ const Value t31035 = c2_18420; invoke(t31035, NM(185), SITE(20230), nullptr, uint32_t(0)); });
(void)({ const Value t31038 = ({ const Value t31036[] = {({ const Value t31037[] = {col_18435, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc17_18422, undefined, t31037, uint32_t(3)); }), al_18604}; call(css12_18421, undefined, t31036, uint32_t(2)); }); set(c2_18420, NM(27), t31038, SITE(20231)); t31038; });
(void)({ const Value t31039 = c2_18420; invoke(t31039, NM(182), SITE(20232), nullptr, uint32_t(0)); });
}
}
if ((less(white2_18428, Value(0.4), 2) && less(m3_18431, Value(6.0), 1))) {
{
(void)({ const Value t31040 = c2_18420; invoke(t31040, NM(180), SITE(20233), nullptr, uint32_t(0)); });
(void)f1905(0.8, 1050.0, 0.5, Value(function(w1911, "", 3, {sd_18441, c2_18420, m3_18431, PX_18424, z_18430, PY_18425, world_18426}, 2)), a2_18432, b_18433, sd_18441, top3_18434, q2_18418);
(void)({ const Value t31043 = ({ const Value t31041[] = {({ const Value t31042[] = {col_18435, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc17_18422, undefined, t31042, uint32_t(3)); }), Value((0.6 * num(crisp_18438)))}; call(css12_18421, undefined, t31041, uint32_t(2)); }); set(c2_18420, NM(179), t31043, SITE(20234)); t31043; });
(void)({ const double t31044 = Jmax(0.7, (0.045 * num(m3_18431))); set(c2_18420, NM(183), Value(t31044), SITE(20235)); t31044; });
(void)({ const Value t31045 = c2_18420; invoke(t31045, NM(184), SITE(20236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31046 = c2_18420; invoke(t31046, NM(180), SITE(20237), nullptr, uint32_t(0)); });
(void)f1905(2.3, 1060.0, 0.42, Value(function(w1912, "", 3, {sd_18441, c2_18420, m3_18431, PX_18424, z_18430, PY_18425, world_18426}, 2)), a2_18432, b_18433, sd_18441, top3_18434, q2_18418);
(void)({ const Value t31049 = ({ const Value t31047[] = {({ const Value t31048[] = {ground5_18436, G.BLACK6_1862, Value(0.12)}; call(mixc17_18422, undefined, t31048, uint32_t(3)); }), Value((0.9 * num(crisp_18438)))}; call(css12_18421, undefined, t31047, uint32_t(2)); }); set(c2_18420, NM(27), t31049, SITE(20238)); t31049; });
(void)({ const Value t31050 = c2_18420; invoke(t31050, NM(182), SITE(20239), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_18428, Value(0.4), 1)) {
{
(void)({ const Value t31051 = c2_18420; invoke(t31051, NM(180), SITE(20240), nullptr, uint32_t(0)); });
{ double e_18625 = (-9.0);
for (; (e_18625 < 14.0); (e_18625 = (e_18625 + 1.0))) {
{
double base10_18626 = (soil_18440 ? (0.6 + ((e_18625 + 9.0) * 1.5)) : ({ double t31054 = (e_18625 * 1.35); (t31054 + (0.7 * num(({ const Value t31053[] = {get(q2_18418, NM(141), SITE(20241)), Value(e_18625)}; call(G.hash_260, undefined, t31053, uint32_t(2)); })))); })); double th2_18627 = ((0.12 + (0.26 * num(({ const Value t31055[] = {get(q2_18418, NM(141), SITE(20242)), Value(e_18625), Value(3.0)}; call(G.hash_260, undefined, t31055, uint32_t(3)); })))) * num(white2_18428));
if ((soil_18440 && (base10_18626 > high4_18446))) {
break;
}
Value run9_18629 = Value(array()); double was_18630 = 0.0; Value last4_18631 = null;
for (Walk t31056(pts3_18429); t31056.next();) { Value p_18638 = t31056.now();
{
Value X_18639 = element(p_18638, 3.0); double on13_18640 = (num(({ const Value t31057[] = {sd_18441, Value((996.0 + double(i32(e_18625) & i32(3.0)))), Value(({ double t31058 = (num(X_18639) / (soil_18440 ? 2.4 : 5.0)); (t31058 + (e_18625 * 3.0)); }))}; call(G.noise_261, undefined, t31057, uint32_t(3)); })) - (soil_18440 ? 0.42 : (-0.06))); double y_18641 = ({ Value t31063 = element(p_18638, 1.0); (num(t31063) - (({ double t31062 = (base10_18626 + ((num(X_18639) - mid5_18444) * num(dip2_18443))); (t31062 + (soil_18440 ? (1.1 * num(({ const Value t31059[] = {sd_18441, Value((1070.0 + double(i32(e_18625) & i32(7.0)))), Value((num(X_18639) / 4.0))}; call(G.noise_261, undefined, t31059, uint32_t(3)); }))) : (0.5 * num(({ const Value t31060[] = {sd_18441, Value(995.0), Value(({ double t31061 = (num(X_18639) / 14.0); (t31061 + (e_18625 * 0.3)); }))}; call(G.noise_261, undefined, t31060, uint32_t(3)); }))))); }) * num(m3_18431))); });
if (truthy(({ const Value t31064 = last4_18631; !truthy(t31064) ? t31064 : Value(!((on13_18640 > 0.0) == (was_18630 > 0.0))); }))) {
{
double u_18642 = ({ double t31065 = was_18630; (t31065 / (was_18630 - on13_18640)); });
(void)({ const Value t31066 = run9_18629; ({ const Value t31067[] = {listed({({ const Value t31068[] = {element(last4_18631, 0.0), element(p_18638, 0.0), Value(u_18642)}; call(G.mix3_257, undefined, t31068, uint32_t(3)); }), ({ const Value t31069[] = {element(last4_18631, 1.0), Value(y_18641), Value(u_18642)}; call(G.mix3_257, undefined, t31069, uint32_t(3)); }), Value(0.0)})}; invoke(t31066, NM(2), SITE(20243), t31067, uint32_t(1)); }); });
if ((on13_18640 <= 0.0)) {
{
(void)f1913(run9_18629, c2_18420);
(void)(run9_18629 = Value(array()));
}
}
}
}
if ((on13_18640 > 0.0)) {
(void)({ const Value t31070 = run9_18629; ({ const Value t31071[] = {listed({element(p_18638, 0.0), Value(y_18641), Value(({ double t31073 = (th2_18627 * num(m3_18431)); (t31073 * num(({ const Value t31072[] = {Value(on13_18640), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t31072, uint32_t(3)); }))); }))})}; invoke(t31070, NM(2), SITE(20244), t31071, uint32_t(1)); }); });
}
(void)(was_18630 = on13_18640);
(void)(last4_18631 = listed({element(p_18638, 0.0), Value(y_18641)}));
}
}
(void)f1913(run9_18629, c2_18420);
}
} }
(void)({ const Value t31075 = ({ const Value t31074[] = {sno_18437, Value(0.85)}; call(css12_18421, undefined, t31074, uint32_t(2)); }); set(c2_18420, NM(27), t31075, SITE(20245)); t31075; });
(void)({ const Value t31076 = c2_18420; invoke(t31076, NM(182), SITE(20246), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t31077 = c2_18420; invoke(t31077, NM(180), SITE(20247), nullptr, uint32_t(0)); });
(void)({ const Value t31078 = c2_18420; ({ const Value t31079[] = {x02_18449, Value((yb_18448 + 4.0))}; invoke(t31078, NM(187), SITE(20248), t31079, uint32_t(2)); }); });
for (Walk t31080(pts3_18429); t31080.next();) { Value p_18645 = t31080.now();
(void)({ const Value t31081 = c2_18420; ({ const Value t31082[] = {element(p_18645, 0.0), Value(({ Value t31084 = element(p_18645, 1.0); (num(t31084) - ({ Value t31083 = element(p_18645, 2.0); Jmin(num(t31083), (f1915(element(p_18645, 3.0), sd_18441) * num(m3_18431))); })); }))}; invoke(t31081, NM(186), SITE(20249), t31082, uint32_t(2)); }); });
}
(void)({ const Value t31085 = c2_18420; ({ const Value t31086[] = {x12_18450, Value((yb_18448 + 4.0))}; invoke(t31085, NM(186), SITE(20250), t31086, uint32_t(2)); }); });
(void)({ const Value t31087 = c2_18420; invoke(t31087, NM(185), SITE(20251), nullptr, uint32_t(0)); });
(void)({ const Value t31090 = ({ const Value t31088[] = {(less(white2_18428, Value(0.4), 1) ? sno_18437 : ({ const Value t31089[] = {col_18435, G.BLACK6_1862, Value(0.18)}; call(mixc17_18422, undefined, t31089, uint32_t(3)); })), Value((less(white2_18428, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_18421, undefined, t31088, uint32_t(2)); }); set(c2_18420, NM(27), t31090, SITE(20252)); t31090; });
(void)({ const Value t31091 = c2_18420; invoke(t31091, NM(182), SITE(20253), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 55784
Value w1926(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18764 = c[0]; Value x_18765 = c[1]; Value y_18766 = c[2]; Value k_18767 = c[3]; 
if (equal(get(p_18764, NM(164), SITE(20414)), TX(98))) {
(void)f1925(p_18764, x_18765, y_18766, k_18767, 0.0, c2_18651);
}
return undefined;
}
// rim1 56393
double f1983(Value q2_19136) { 
return (28.35 - (Jmin(0.0, num(get(q2_19136, NM(1344), SITE(20901)))) * 0.9));
}
Value w1983(const Call& c) { (void)c;  return Value(f1983(c[0])); }
// top3 58599
Value f2087(double up6_20211, double sh3_20212, Box* c2_19900, Value P16_20195, double Y2_20190, double nn_20194, double q2_20192, Value world_19902, Box* i_20186) { 
(void)({ const Value t34858 = c2_19900->v; ({ const Value t34859[] = {add(element(P16_20195, 0.0), Value(sh3_20212)), Value(Y2_20190)}; invoke(t34858, NM(187), SITE(22597), t34859, uint32_t(2)); }); });
double y02_20213 = Y2_20190;
{ double j_20214 = 1.0;
for (; (j_20214 <= nn_20194); (j_20214 = (j_20214 + 1.0))) {
{
double u_20215 = ((j_20214 - 0.5) / nn_20194); double env_20216 = Jpow(std::sin((M_PI * u_20215)), 0.7); double hj_20217 = (((q2_20192 * env_20216) * (0.5 + (1.15 * num(f2086((30.0 + j_20214), world_19902, i_20186))))) * up6_20211); double y12_20218 = ((j_20214 == nn_20194) ? Y2_20190 : (Y2_20190 - ({ double t34861 = ((q2_20192 * up6_20211) * Jpow(std::sin(((M_PI * j_20214) / nn_20194)), 0.8)); (t34861 * (0.28 + (0.4 * num(f2086((50.0 + j_20214), world_19902, i_20186))))); }))); Value a3_20219 = add(element(P16_20195, (j_20214 - 1.0)), Value(sh3_20212)); Value b1_20220 = add(element(P16_20195, j_20214), Value(sh3_20212)); double yt_20221 = (Jmin(y02_20213, y12_20218) - (hj_20217 * 0.62));
(void)({ const Value t34862 = c2_19900->v; ({ const Value t34863[] = {Value((num(a3_20219) - ((num(b1_20220) - num(a3_20219)) * 0.06))), Value(yt_20221), add(b1_20220, Value(((num(b1_20220) - num(a3_20219)) * 0.06))), Value(yt_20221), b1_20220, Value(y12_20218)}; invoke(t34862, NM(244), SITE(22598), t34863, uint32_t(6)); }); });
(void)(y02_20213 = y12_20218);
}
} }
return undefined;
}
// at15 59220
Value f2108(Value S37_20405, Value T6_20406, Value v2_20407) { Globals& G = *now_; 
return listed({({ const Value t35277[] = {element(S37_20405, 0.0), element(T6_20406, 0.0), v2_20407}; call(G.mix3_257, undefined, t35277, uint32_t(3)); }), ({ const Value t35278[] = {element(S37_20405, 1.0), element(T6_20406, 1.0), v2_20407}; call(G.mix3_257, undefined, t35278, uint32_t(3)); })});
}
// cliffsides 59248
Value f2112(double n3_20424, Value z_20425, double dx_20426, double i0_20427, double N8_20428, Value x02_20429, Value Y2_20430, Value world_19902, Box* land2_19918, Value FRONT3_20043, Box* f3_19921, Box* tone3_20000, Box* frost_19990, Box* L3_19957, Box* c2_19900, Box* SP_20002, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value box10_19901, Box* right_19935, Box* sunX_19942, Box* w_19905, Box* bot_19934, Box* ground5_19993, Box* rock3_19994, Box* snowy7_19989, Box* white2_19951, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
(void)({ const double t35289 = n3_20424; set(G.ROCK_1967, NM(146), Value(t35289), SITE(22815)); t35289; });
(void)({ Value t35291 = G.ROCK_1967; ({ const Value t35290 = Value(array()); set(t35291, NM(204), t35290, SITE(22816)); t35290; }); });
Value id_20431 = get(get(world_19902, NM(79), SITE(22817)), NM(50), SITE(22818)); bool dry7_20432 = equal(id_20431, TX(35)); Value from3_20433 = ({ const Value t35292 = element(G.STEEP__1963, id_20431); truthy(t35292) ? t35292 : Value(0.84); }); Value R5_20434 = element(get(land2_19918->v, NM(775), SITE(22819)), n3_20424); double gap3_20435 = Jmax(1.0, Jround((15.0 / dx_20426))); bool wet__20436 = (equal(id_20431, TX(79)) || equal(id_20431, TX(146))); Value warm__20437 = f2100(id_20431, rock3_19994, ground5_19993);
for (Walk t35293(get(land2_19918->v, NM(1418), SITE(22820))); t35293.next();) { Value b_20438 = t35293.now();
{
if (truthy(({ const Value t35294 = get(b_20438, NM(399), SITE(22821)); truthy(t35294) ? t35294 : Value(less(get(b_20438, NM(480), SITE(22822)), Value((dry7_20432 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_20439 = Jmax(1.0, (std::ceil((({ double t35295 = (num(get(b_20438, NM(78), SITE(22823))) - 60.0); (t35295 - (num(z_20425) * 0.16)); }) / dx_20426)) - i0_20427)); double e_20440 = Jmin((N8_20428 - 2.0), (std::floor((num(({ Value t35296 = add(get(b_20438, NM(76), SITE(22824)), Value(60.0)); add(t35296, Value((num(z_20425) * 0.16))); })) / dx_20426)) - i0_20427));
if ((e_20440 <= a2_20439)) {
continue;
}
Value z2_20441 = (less(Value((n3_20424 + 1.0)), lengthOf(G.Z3_1965, SITE(22825)), 0) ? element(G.Z3_1965, (n3_20424 + 1.0)) : FRONT3_20043); double dx2_20442 = ((G.STEP7_1966 * num(z2_20441)) / num(f3_19921->v)); Value R22_20443 = (less(Value((n3_20424 + 1.0)), lengthOf(G.Z3_1965, SITE(22827)), 0) ? element(get(land2_19918->v, NM(775), SITE(22826)), (n3_20424 + 1.0)) : null);
if ((equal(id_20431, TX(43)) && less(get(b_20438, NM(480), SITE(22828)), Value(18.0), 1))) {
{
Value scrub2_20446 = ({ const Value t35297[] = {f2385(z_20425, f2381(({ const Value t35298 = L3_19957->v; ({ const Value t35299[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t35298, NM(297), SITE(22829), t35299, uint32_t(1)); }); }), Value(0.7), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t35297, uint32_t(1)); });
double from__20447 = (-1.0);
{ double i_20448 = a2_20439;
for (; (i_20448 <= (e_20440 + 1.0)); (i_20448 = (i_20448 + 1.0))) {
{
bool in__20449 = ((i_20448 <= e_20440) && less(({ const Value t35301 = land2_19918->v; ({ const Value t35302[] = {Value(((i0_20427 + i_20448) * dx_20426)), z_20425}; invoke(t35301, NM(333), SITE(22830), t35302, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__20449 && (from__20447 < 0.0))) {
(void)(from__20447 = i_20448);
}
if ((!in__20449 && (from__20447 >= 0.0))) {
{
if ((({ double t35303 = i_20448; (t35303 - from__20447); }) > 1.0)) {
{
(void)({ const Value t35304 = c2_19900->v; invoke(t35304, NM(180), SITE(22831), nullptr, uint32_t(0)); });
{ double j_20450 = from__20447;
for (; ({ double t35306 = j_20450; (t35306 < i_20448); }); (j_20450 = (j_20450 + 1.0))) {
{
double X_20451 = ((i0_20427 + j_20450) * dx_20426);
(void)({ const Value t35307 = c2_19900->v; ({ const Value t35308[] = {add(x02_20429, Value(({ double t35309 = j_20450; (t35309 * num(SP_20002->v)); }))), Value(({ Value t35319 = element(Y2_20430, j_20450); (num(t35319) - (less(z_20425, Value(700.0), 0) ? ({ double t35318 = ({ double t35314 = (num(f3_19921->v) / num(add(z_20425, dz_19913->v))); (t35314 * num(({ const Value t35310[] = {Value((({ double t35313 = ({ double t35311 = j_20450; (t35311 - from__20447); }); Jmin(t35313, ({ double t35312 = (i_20448 - 1.0); (t35312 - j_20450); })); }) * dx_20426)), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t35310, uint32_t(3)); }))); }); (t35318 * Jmax(0.0, ({ double t35317 = (1.3 + (2.2 * num(({ const Value t35315[] = {get(world_19902, NM(137), SITE(22832)), Value((1754.0 + n3_20424)), Value((X_20451 / 6.5))}; call(G.noise_261, undefined, t35315, uint32_t(3)); })))); (t35317 + (1.1 * num(({ const Value t35316[] = {get(world_19902, NM(137), SITE(22833)), Value((1755.0 + n3_20424)), Value((X_20451 / 1.7))}; call(G.noise_261, undefined, t35316, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t35307, NM(186), SITE(22834), t35308, uint32_t(2)); }); });
}
} }
{ double j_20452 = (i_20448 - 1.0);
for (; ({ double t35321 = j_20452; (t35321 >= from__20447); }); (j_20452 = (j_20452 - 1.0))) {
{
double X_20453 = ((i0_20427 + j_20452) * dx_20426);
(void)({ const Value t35322 = c2_19900->v; ({ const Value t35323[] = {f2364(Value(X_20453), z2_20441, carX_19931, s2_19923, f3_19921, dz_19913), Value((({ Value t35324 = element(Y2_20430, j_20452); Jmax(num(t35324), f2365(f2113(X_20453, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902), z2_20441, yh_19933, H0_19930, f3_19921, dz_19913)); }) + 1.0))}; invoke(t35322, NM(186), SITE(22835), t35323, uint32_t(2)); }); });
}
} }
(void)({ const Value t35325 = c2_19900->v; invoke(t35325, NM(185), SITE(22836), nullptr, uint32_t(0)); });
(void)({ const Value t35326 = scrub2_20446; set(c2_19900->v, NM(27), t35326, SITE(22837)); t35326; });
(void)({ const Value t35327 = c2_19900->v; invoke(t35327, NM(182), SITE(22838), nullptr, uint32_t(0)); });
}
}
(void)(from__20447 = (-1.0));
}
}
}
} }
}
}
if (((less(z_20425, Value(300.0), 0) && (equal(id_20431, TX(43)) || equal(id_20431, TX(36)))) && less(get(b_20438, NM(480), SITE(22839)), Value(18.0), 1))) {
{
double G17_20454 = 3.2; double m3_20455 = (num(f3_19921->v) / num(add(z_20425, dz_19913->v))); Value bushes_20456 = Value(array()); Value blocks4_20457 = Value(array());
{ Box* q2_20459 = box(Value(std::floor((((i0_20427 + a2_20439) * dx_20426) / G17_20454))));
for (bool t35328 = false;; t35328 = true) { if (t35328) { q2_20459 = box(q2_20459->v); (q2_20459->v = Value((num(q2_20459->v) + 1.0)));
 } if (!((num(q2_20459->v) * G17_20454) < ((i0_20427 + e_20440) * dx_20426))) break;
{ Box* k2_20460 = box(Value(0.0));
for (bool t35329 = false;; t35329 = true) { if (t35329) { k2_20460 = box(k2_20460->v); (k2_20460->v = Value((num(k2_20460->v) + 1.0)));
 } if (!less(k2_20460->v, Value(2.0), 0)) break;
{
Value h5_20461 = Value(function(w2114, "h5", 1, {world_19902, Value(n3_20424), Value(reinterpret_cast<uint64_t>(k2_20460), 0), Value(reinterpret_cast<uint64_t>(q2_20459), 0)}, 2)); double X_20462 = (num(({ Value t35330 = q2_20459->v; add(t35330, f2114(Value(0.0), world_19902, n3_20424, k2_20460, q2_20459)); })) * G17_20454); Value r_20463 = f2114(Value(1.0), world_19902, n3_20424, k2_20460, q2_20459);
if ((less(r_20463, Value(0.62), 1) || ({ Value t35333 = ({ const Value t35331 = land2_19918->v; ({ const Value t35332[] = {Value(X_20462), z_20425}; invoke(t35331, NM(333), SITE(22840), t35332, uint32_t(2)); }); }); less(t35333, Value((num(get(b_20438, NM(480), SITE(22841))) * 0.6)), 0); }))) {
continue;
}
double y12_20464 = f2365(({ Value t35336 = get(R5_20434, NM(203), SITE(22842)); element(t35336, ({ const Value t35334 = land2_19918->v; ({ const Value t35335[] = {Value(n3_20424), f3_19921->v, Value(Jround((X_20462 / dx_20426)))}; invoke(t35334, NM(1417), SITE(22843), t35335, uint32_t(3)); }); })); }), z_20425, yh_19933, H0_19930, f3_19921, dz_19913); double y2_20465 = f2365(f2113(X_20462, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902), z2_20441, yh_19933, H0_19930, f3_19921, dz_19913); Value u_20466 = (truthy(k2_20460->v) ? f2114(Value(2.0), world_19902, n3_20424, k2_20460, q2_20459) : Value((0.1 * num(f2114(Value(2.0), world_19902, n3_20424, k2_20460, q2_20459))))); Value x_20467 = ({ const Value t35337[] = {f2364(Value(X_20462), z_20425, carX_19931, s2_19923, f3_19921, dz_19913), f2364(Value(X_20462), z2_20441, carX_19931, s2_19923, f3_19921, dz_19913), u_20466}; call(G.mix3_257, undefined, t35337, uint32_t(3)); }); Value y_20468 = ({ const Value t35338[] = {Value(y12_20464), Value(Jmax(y12_20464, y2_20465)), u_20466}; call(G.mix3_257, undefined, t35338, uint32_t(3)); }); Value M8_20469 = ({ const Value t35339[] = {Value(m3_20455), Value((num(f3_19921->v) / num(add(z2_20441, dz_19913->v)))), u_20466}; call(G.mix3_257, undefined, t35339, uint32_t(3)); });
if (((({ double t35343 = (y12_20464 - f2365(({ Value t35342 = get(R5_20434, NM(203), SITE(22844)); element(t35342, ({ const Value t35340 = land2_19918->v; ({ const Value t35341[] = {Value(n3_20424), f3_19921->v, Value(Jround(((X_20462 + 5.0) / dx_20426)))}; invoke(t35340, NM(1417), SITE(22845), t35341, uint32_t(3)); }); })); }), z_20425, yh_19933, H0_19930, f3_19921, dz_19913)); (t35343 > (6.0 * num(M8_20469))); }) || less(x_20467, Value((num(get(box10_19901, NM(7), SITE(22846))) - 20.0)), 0)) || less(x_20467, add(right_19935->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t35344 = (less(r_20463, Value(0.44), 0) ? bushes_20456 : blocks4_20457); ({ const Value t35345[] = {listed({x_20467, y_20468, Value(((less(r_20463, Value(0.44), 0) ? (0.7 + (1.1 * num(f2114(Value(3.0), world_19902, n3_20424, k2_20460, q2_20459)))) : (0.4 + ({ double t35346 = (0.9 * num(f2114(Value(3.0), world_19902, n3_20424, k2_20460, q2_20459))); (t35346 * num(f2114(Value(3.0), world_19902, n3_20424, k2_20460, q2_20459))); }))) * num(M8_20469))), h5_20461})}; invoke(t35344, NM(2), SITE(22847), t35345, uint32_t(1)); }); });
}
} }
} }

(void)f2115(bushes_20456, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_19900, tone3_20000, z_20425, frost_19990, L3_19957, snowy7_19989, white2_19951, ground5_19993, airy2_19998, st4_19903, here3_19928);
(void)f2115(blocks4_20457, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_19900, tone3_20000, z_20425, frost_19990, L3_19957, snowy7_19989, white2_19951, ground5_19993, airy2_19998, st4_19903, here3_19928);
}
}
for (Walk t35347(listed({Value((-1.0)), Value(1.0)})); t35347.next();) { Value way3_20478 = t35347.now();
{
Value runs5_20479 = Value(array());
double run9_20481 = (-1.0); double last4_20482 = (-1.0);
{ double i_20498 = a2_20439;
for (; (i_20498 <= (e_20440 + 1.0)); (i_20498 = (i_20498 + 1.0))) {
{
double X_20499 = ((i0_20427 + i_20498) * dx_20426); double k2_20500 = ((i_20498 > e_20440) ? 0.0 : f2116(X_20499, Value(i_20498), way3_20478, R5_20434, land2_19918, n3_20424, f3_19921, i0_20427, dx_20426, z_20425, z2_20441, R22_20443, dx2_20442, world_19902));
if ((((i_20498 <= e_20440) && less(Value(k2_20500), add(from3_20433, Value((0.3 * num(({ const Value t35349[] = {get(world_19902, NM(137), SITE(22848)), Value((1744.0 + n3_20424)), Value((X_20499 / 9.0))}; call(G.noise_261, undefined, t35349, uint32_t(3)); }))))), 1)) && (less(({ const Value t35350 = land2_19918->v; ({ const Value t35351[] = {Value(X_20499), z_20425}; invoke(t35350, NM(333), SITE(22849), t35351, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t35352 = land2_19918->v; ({ const Value t35353[] = {Value(X_20499), z2_20441}; invoke(t35352, NM(333), SITE(22850), t35353, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_20481 < 0.0)) {
(void)(run9_20481 = i_20498);
}
(void)(last4_20482 = i_20498);
}
} else {
if (((run9_20481 >= 0.0) && ((i_20498 > e_20440) || (({ double t35354 = i_20498; (t35354 - last4_20482); }) > gap3_20435)))) {
{
if (({ double t35356 = (({ double t35355 = last4_20482; (t35355 - run9_20481); }) * dx_20426); (t35356 > (equal(id_20431, TX(43)) ? 4.0 : 14.0)); })) {
(void)({ const Value t35357 = runs5_20479; ({ const Value t35358[] = {listed({Value(run9_20481), Value(last4_20482)})}; invoke(t35357, NM(2), SITE(22851), t35358, uint32_t(1)); }); });
}
(void)(run9_20481 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_20479, SITE(22852)))) {
continue;
}
double lit7_20483 = (((num(way3_20478) * ({ double t35359 = (num(sunX_19942->v) - num(get(box10_19901, NM(7), SITE(22853)))); (t35359 - (num(w_19905->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86);
double G17_20485 = 6.0;
double M_2_20488 = (num(f3_19921->v) / num(add(z_20425, dz_19913->v))); bool rough_20489 = (less(z_20425, Value(300.0), 0) && (equal(id_20431, TX(43)) || equal(id_20431, TX(36))));

{ double e__20536 = (num(lengthOf(runs5_20479, SITE(22854))) - 1.0);
for (; (e__20536 >= 0.0); (e__20536 = (e__20536 - 1.0))) {
{
const Value t35361 = listOf(element(runs5_20479, e__20536)); Value p_20537 = element(t35361, 0.0); Value q2_20538 = element(t35361, 1.0); Value o_20539 = Value(array());
{ Value j_20542 = p_20537;
for (; less(j_20542, q2_20538, 2); (j_20542 = Value((num(j_20542) + 1.0)))) {
(void)({ const Value t35363 = o_20539; ({ const Value t35364[] = {listed({add(x02_20429, Value(({ Value t35365 = j_20542; (num(t35365) * num(SP_20002->v)); }))), element(Y2_20430, j_20542)})}; invoke(t35363, NM(2), SITE(22855), t35364, uint32_t(1)); }); });
} }
{ Value j_20543 = q2_20538;
for (; less(j_20543, p_20537, 3); (j_20543 = Value((num(j_20543) - 1.0)))) {
(void)({ const Value t35367 = o_20539; ({ const Value t35368[] = {f2119(j_20543, 1.0, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930)}; invoke(t35367, NM(2), SITE(22856), t35368, uint32_t(1)); }); });
} }
double area5_20540 = 0.0; double len__20541 = 0.0;
{ double i_20544 = 0.0; double j_20545 = (num(lengthOf(o_20539, SITE(22857))) - 1.0);
for (; ({ double t35371 = i_20544; less(Value(t35371), lengthOf(o_20539, SITE(22858)), 0); }); (void)(j_20545 = ({ const double t35369 = i_20544; i_20544 = (t35369 + 1.0); t35369; }))) {
{
(void)(area5_20540 = ({ double t35375 = area5_20540; (t35375 + ({ double t35374 = ({ Value t35372 = element(element(o_20539, j_20545), 0.0); (num(t35372) * num(element(element(o_20539, i_20544), 1.0))); }); (t35374 - ({ Value t35373 = element(element(o_20539, i_20544), 0.0); (num(t35373) * num(element(element(o_20539, j_20545), 1.0))); })); })); }));
(void)(len__20541 = ({ double t35379 = len__20541; (t35379 + ({ double t35378 = ({ Value t35376 = element(element(o_20539, i_20544), 0.0); (num(t35376) - num(element(element(o_20539, j_20545), 0.0))); }); Jhypot(t35378, ({ Value t35377 = element(element(o_20539, i_20544), 1.0); (num(t35377) - num(element(element(o_20539, j_20545), 1.0))); })); })); }));
}
} }
if (({ double t35380 = std::fabs(area5_20540); (t35380 < (4.0 * len__20541)); })) {
{
(void)({ const Value t35381 = runs5_20479; ({ const Value t35382[] = {Value(e__20536), Value(1.0)}; invoke(t35381, NM(344), SITE(22859), t35382, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t35383 = get(G.ROCK_1967, NM(204), SITE(22860)); ({ const Value t35384[] = {o_20539}; invoke(t35383, NM(2), SITE(22861), t35384, uint32_t(1)); }); });
}
} }
double lip_20492 = ((n3_20424 == (num(lengthOf(G.Z3_1965, SITE(22862))) - 1.0)) ? 0.05 : 0.0);
if (rough_20489) {
{
(void)f2121(lip_20492, 1.03, 2.2, c2_19900, runs5_20479, x02_20429, SP_20002, Y2_20430, land2_19918, i0_20427, dx_20426, z_20425, M_2_20488, world_19902, n3_20424, way3_20478, from3_20433, PX_19936, z2_20441, PY_19937, R5_20434, f3_19921, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bot_19934);
(void)({ Value t35391 = c2_19900->v; ({ const Value t35390 = ({ const Value t35385[] = {f2385(z_20425, ({ const Value t35388 = ({ const Value t35386[] = {({ const Value t35387[] = {warm__20437, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1897, undefined, t35387, uint32_t(3)); }), ground5_19993->v, Value(0.25)}; call(G.mixc2_1897, undefined, t35386, uint32_t(3)); }); ({ const Value t35389[] = {Value(function(w2123, "", 1, {Value(lit7_20483)}, 2))}; invoke(t35388, NM(16), SITE(22863), t35389, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t35385, uint32_t(1)); }); set(t35391, NM(27), t35390, SITE(22864)); t35390; }); });
(void)({ const Value t35392 = c2_19900->v; invoke(t35392, NM(182), SITE(22865), nullptr, uint32_t(0)); });
}
}
(void)f2121(lip_20492, 1.0, (rough_20489 ? 0.8 : 0.0), c2_19900, runs5_20479, x02_20429, SP_20002, Y2_20430, land2_19918, i0_20427, dx_20426, z_20425, M_2_20488, world_19902, n3_20424, way3_20478, from3_20433, PX_19936, z2_20441, PY_19937, R5_20434, f3_19921, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bot_19934);
(void)({ Value t35397 = c2_19900->v; ({ const Value t35396 = ({ const Value t35393[] = {f2385(z_20425, ({ const Value t35394 = warm__20437; ({ const Value t35395[] = {Value(function(w2124, "", 1, {Value(lit7_20483)}, 2))}; invoke(t35394, NM(16), SITE(22866), t35395, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t35393, uint32_t(1)); }); set(t35397, NM(27), t35396, SITE(22867)); t35396; }); });
(void)({ const Value t35398 = c2_19900->v; invoke(t35398, NM(182), SITE(22868), nullptr, uint32_t(0)); });
(void)f2121(0.74, 1.12, MISSING, c2_19900, runs5_20479, x02_20429, SP_20002, Y2_20430, land2_19918, i0_20427, dx_20426, z_20425, M_2_20488, world_19902, n3_20424, way3_20478, from3_20433, PX_19936, z2_20441, PY_19937, R5_20434, f3_19921, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bot_19934);
(void)({ Value t35404 = c2_19900->v; ({ const Value t35403 = ({ const Value t35399[] = {f2385(z_20425, ({ const Value t35401 = ({ const Value t35400[] = {warm__20437, (wet__20436 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground5_19993->v), Value((wet__20436 ? 0.5 : 0.3))}; call(G.mixc2_1897, undefined, t35400, uint32_t(3)); }); ({ const Value t35402[] = {Value(function(w2125, "", 2, {Value(lit7_20483), Value(wet__20436)}, 2))}; invoke(t35401, NM(16), SITE(22869), t35402, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), Value(0.7)}; call(G.css2_1896, undefined, t35399, uint32_t(2)); }); set(t35404, NM(27), t35403, SITE(22870)); t35403; }); });
if (!rough_20489) {
(void)({ const Value t35405 = c2_19900->v; invoke(t35405, NM(182), SITE(22871), nullptr, uint32_t(0)); });
}
if (less(z_20425, Value(600.0), 0)) {
{
(void)({ const Value t35406 = c2_19900->v; invoke(t35406, NM(180), SITE(22872), nullptr, uint32_t(0)); });
for (Walk t35407(runs5_20479); t35407.next();) { const Value t35408 = listOf(t35407.now()); Value p_20550 = element(t35408, 0.0); Value q2_20551 = element(t35408, 1.0);
{ Value j_20552 = p_20550;
for (; less(j_20552, q2_20551, 2); (j_20552 = Value((num(j_20552) + 1.0)))) {
{
Value h5_20553 = ({ const Value t35410[] = {get(world_19902, NM(137), SITE(22873)), Value((1746.0 + n3_20424)), add(Value(i0_20427), j_20552)}; call(G.hash_260, undefined, t35410, uint32_t(3)); });
if (less(h5_20553, Value(0.16), 1)) {
continue;
}
Value x_20554 = add(x02_20429, Value(({ Value t35411 = j_20552; (num(t35411) * num(SP_20002->v)); }))); Value y_20555 = ({ Value t35412 = element(Y2_20430, j_20552); add(t35412, Value((60.0 * num(h5_20553)))); }); Value foot_2_20556 = f2119(j_20552, 0.9, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930); double t_20557 = ({ double t35413 = (14.0 + (260.0 * num(h5_20553))); Jmin(t35413, (num(element(foot_2_20556, 1.0)) - num(y_20555))); });
if (((t_20557 < 12.0) || (((num(way3_20478) * (num(element(foot_2_20556, 0.0)) - num(x_20554))) < 0.0) && (std::fabs((num(element(foot_2_20556, 0.0)) - num(x_20554))) > t_20557)))) {
continue;
}
(void)({ const Value t35414 = c2_19900->v; ({ const Value t35415[] = {x_20554, y_20555}; invoke(t35414, NM(187), SITE(22874), t35415, uint32_t(2)); }); });
(void)({ const Value t35416 = c2_19900->v; ({ const Value t35417[] = {({ Value t35418 = add(x_20554, Value(((num(way3_20478) * t_20557) * 0.1))); add(t35418, Value(f2117(j_20552, world_19902, n3_20424))); }), add(y_20555, Value((t_20557 * 0.55)))}; invoke(t35416, NM(186), SITE(22875), t35417, uint32_t(2)); }); });
(void)({ const Value t35419 = c2_19900->v; ({ const Value t35420[] = {add(x_20554, Value(((num(way3_20478) * t_20557) * 0.16))), add(y_20555, Value(t_20557))}; invoke(t35419, NM(186), SITE(22876), t35420, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35425 = c2_19900->v; ({ const Value t35424 = ({ const Value t35421[] = {f2385(z_20425, ({ const Value t35422 = warm__20437; ({ const Value t35423[] = {Value(function(w2126, "", 1, {Value(lit7_20483)}, 2))}; invoke(t35422, NM(16), SITE(22877), t35423, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), Value(0.7)}; call(G.css2_1896, undefined, t35421, uint32_t(2)); }); set(t35425, NM(179), t35424, SITE(22878)); t35424; }); });
(void)({ const double t35426 = 1.0; set(c2_19900->v, NM(183), Value(t35426), SITE(22879)); t35426; });
(void)({ const Value t35427 = c2_19900->v; invoke(t35427, NM(184), SITE(22880), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// lo 59510
Value f2140(double X_20646, Box* land2_19918, double n3_20630, Box* f3_19921, double dx2_20641) { 
return ({ Value t35776 = get(element(get(land2_19918->v, NM(775), SITE(23065)), (n3_20630 + 1.0)), NM(203), SITE(23066)); element(t35776, ({ const Value t35774 = land2_19918->v; ({ const Value t35775[] = {Value((n3_20630 + 1.0)), f3_19921->v, Value(Jround((X_20646 / dx2_20641)))}; invoke(t35774, NM(1417), SITE(23067), t35775, uint32_t(3)); }); })); });
}
// function 59774
Value w2169(const Call& c) { (void)c;     Value R6_20864 = c[0]; 
return get(R6_20864, NM(117), SITE(23278));
}
// animal 61052
Value f2248(Value k2_21501, Value X_21502, Value z_21503, Value o_21504, Box* note2_20005, Box* c2_19900, Box* PX_19936, Value box10_19901, Box* right_19935, Box* f3_19921, Box* dz_19913, Box* PY_19937, Value world_19902, Box* land2_19918, Box* tone3_20000, Box* L3_19957, Box* airy2_19998, Box* time_19915, Box* line9_19996, Box* WX_19958, Box* here3_19928, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
if (truthy(note2_20005->v)) {
return ({ ({ const Value t38135 = note2_20005->v; ({ const Value t38136[] = {listed({k2_21501, X_21502, z_21503, o_21504, get(c2_19900->v, NM(30), SITE(24399))})}; invoke(t38135, NM(2), SITE(24400), t38136, uint32_t(1)); }); }); undefined; });
}
Value x_21505 = f2364(X_21502, z_21503, carX_19931, s2_19923, f3_19921, dz_19913);
if ((less(x_21505, Value((num(get(box10_19901, NM(7), SITE(24401))) - 40.0)), 0) || less(x_21505, add(right_19935->v, Value(40.0)), 1))) {
return undefined;
}
double m3_21506 = ({ double t38137 = (num(f3_19921->v) / num(add(z_21503, dz_19913->v))); (t38137 * num(get(G.FINE_1209, NM(265), SITE(24402)))); }); Value y_21507 = ({ const Value t38143 = get(o_21504, NM(8), SITE(24403)); !t38143.none() ? t38143 : Value(({ double t38142 = f2365((less(z_21503, Value(52.0), 0) ? ({ const Value t38138 = world_19902; ({ const Value t38139[] = {X_21502}; invoke(t38138, NM(42), SITE(24404), t38139, uint32_t(1)); }); }) : ({ const Value t38140 = land2_19918->v; ({ const Value t38141[] = {X_21502, z_21503}; invoke(t38140, NM(54), SITE(24405), t38141, uint32_t(2)); }); })), z_21503, yh_19933, H0_19930, f3_19921, dz_19913); (t38142 + (less(z_21503, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_21508 = Value(function(w2249, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_21503, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); double far7_21509 = f2383(z_21503, st4_19903, here3_19928); Value B14_21510 = ({ const Value t38147 = ({ Value t38145; t38145 = ({ const Value t38146 = get(get(world_19902, NM(79), SITE(24406)), NM(1155), SITE(24407)); if (t38146.none()) goto L38144; element(t38146, k2_21501); }); L38144: t38145; }); truthy(t38147) ? t38147 : element(G.BEASTS_1298, k2_21501); });
if (less(get(L3_19957->v, NM(292), SITE(24408)), Value(0.05), 1)) {
{
(void)({ Value t38150 = c2_19900->v; ({ const Value t38149 = ({ const Value t38148[] = {G.BLACK7_1975, Value((0.28 * num(get(L3_19957->v, NM(292), SITE(24409)))))}; call(G.css2_1896, undefined, t38148, uint32_t(2)); }); set(t38150, NM(27), t38149, SITE(24410)); t38149; }); });
(void)({ const Value t38151 = c2_19900->v; invoke(t38151, NM(180), SITE(24411), nullptr, uint32_t(0)); });
(void)({ const Value t38152 = c2_19900->v; ({ const Value t38153[] = {x_21505, y_21507, Value((({ Value t38156 = ({ const Value t38154 = get(B14_21510, NM(326), SITE(24412)); truthy(t38154) ? t38154 : Value((less(get(B14_21510, NM(455), SITE(24413)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t38156) * num(({ const Value t38155 = get(o_21504, NM(164), SITE(24414)); truthy(t38155) ? t38155 : Value(1.0); }))); }) * m3_21506)), Value(Jmax(0.9, (0.09 * m3_21506))), Value(0.0), Value(0.0), Value(G.TAU34_1959)}; invoke(t38152, NM(181), SITE(24415), t38153, uint32_t(7)); }); });
(void)({ const Value t38157 = c2_19900->v; invoke(t38157, NM(182), SITE(24416), nullptr, uint32_t(0)); });
}
}
Value g_21511 = (less(z_21503, Value(52.0), 0) ? Value(0.0) : ({ const Value t38158[] = {Value((({ Value t38163 = ({ const Value t38159 = land2_19918->v; ({ const Value t38160[] = {add(X_21502, Value(1.5)), z_21503}; invoke(t38159, NM(54), SITE(24417), t38160, uint32_t(2)); }); }); (num(t38163) - num(({ const Value t38161 = land2_19918->v; ({ const Value t38162[] = {Value((num(X_21502) - 1.5)), z_21503}; invoke(t38161, NM(54), SITE(24418), t38162, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_256, undefined, t38158, uint32_t(3)); }));
if (truthy(get(B14_21510, NM(334), SITE(24419)))) {
return ({ const Value t38164 = B14_21510; ({ const Value t38165[] = {c2_19900->v, x_21505, y_21507, Value(m3_21506), ({ Obj* t38166 = object(6); copyInto(t38166, o_21504); t38166->put(NM(154), time_19915->v); t38166->put(NM(190), Value((std::atan(num(g_21511)) * 0.5))); t38166->put(NM(313), Value(function(w2250, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_21503, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2))); t38166->put(NM(49), ({ const Value t38167[] = {line9_19996->v, Value(((0.6 - (0.1 * num(get(L3_19957->v, NM(293), SITE(24420))))) * (1.0 - far7_21509)))}; call(G.css2_1896, undefined, t38167, uint32_t(2)); })); t38166->put(NM(4), Value(0.75)); Value{t38166}; })}; invoke(t38164, NM(334), SITE(24421), t38165, uint32_t(5)); }); });
}
(void)({ Value t38176 = c2_19900->v; f977(t38176, k2_21501, x_21505, y_21507, Value(m3_21506), ({ Obj* t38168 = object(13); copyInto(t38168, o_21504); t38168->put(NM(154), time_19915->v); t38168->put(NM(318), (({ Value t38169 = get(o_21504, NM(50), SITE(24422)); !equal(t38169, ({ 0.0; undefined; })); }) ? dim15_21508 : ({ 0.0; undefined; }))); t38168->put(NM(297), dim15_21508); t38168->put(NM(190), Value((std::atan(num(g_21511)) * 0.8))); t38168->put(NM(182), f2249(get(o_21504, NM(194), SITE(24423)), undefined, tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38168->put(NM(341), f2249(get(o_21504, NM(194), SITE(24424)), Value(0.35), tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38168->put(NM(912), ({ const Value t38170 = get(o_21504, NM(912), SITE(24425)); !truthy(t38170) ? t38170 : f2249(get(o_21504, NM(912), SITE(24426)), undefined, tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); })); t38168->put(NM(667), ({ const Value t38171 = get(o_21504, NM(667), SITE(24427)); !truthy(t38171) ? t38171 : f2249(get(o_21504, NM(667), SITE(24428)), undefined, tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); })); t38168->put(NM(937), ({ const Value t38172 = get(o_21504, NM(937), SITE(24429)); !truthy(t38172) ? t38172 : f2249(TX(1668), undefined, tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); })); t38168->put(NM(939), f2249(({ const Value t38173 = get(o_21504, NM(939), SITE(24430)); truthy(t38173) ? t38173 : TX(803); }), undefined, tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38168->put(NM(49), ({ const Value t38174[] = {({ const Value t38175[] = {line9_19996->v, f2251(get(o_21504, NM(194), SITE(24431)), L3_19957), Value(0.35)}; call(G.mixc2_1897, undefined, t38175, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_19957->v, NM(293), SITE(24432))))) * (1.0 - far7_21509)))}; call(G.css2_1896, undefined, t38174, uint32_t(2)); })); t38168->put(NM(4), Value(0.75)); Value{t38168}; })); });
if (truthy(({ const Value t38177 = WX_19958->v; !truthy(t38177) ? t38177 : Value(less(get(here3_19928->v, NM(135), SITE(24433)), Value(3.0), 0)); }))) {
(void)({ const Value t38178 = WX_19958->v; ({ const Value t38179[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), x_21505, y_21507, Value(m3_21506), ({ const Value t38180 = get(o_21504, NM(145), SITE(24434)); truthy(t38180) ? t38180 : Value(1.0); }), X_21502, B14_21510}; invoke(t38178, NM(946), SITE(24435), t38179, uint32_t(7)); }); });
}
return undefined;
}
Value w2248(const Call& c) { (void)c; Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19901 = c.fn->held_()[3]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19902 = c.fn->held_()[8]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19903 = c.fn->held_()[21]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2248(c[0], c[1], c[2], c[3], note2_20005, c2_19900, PX_19936, box10_19901, right_19935, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, airy2_19998, time_19915, line9_19996, WX_19958, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// part2 58315
Value f2369(Value q2_22339, Box* RG_19914, Box* ra_19952, Box* rt_19954, Box* rb_19953) { 
return ({ double t40294 = (truthy(element(element(RG_19914->v, ra_19952->v), q2_22339)) ? (1.0 - num(rt_19954->v)) : 0.0); add(Value(t40294), (truthy(element(element(RG_19914->v, rb_19953->v), q2_22339)) ? rt_19954->v : Value(0.0))); });
}
// function 59145
Value w2445(const Call& c) { (void)c;   Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22556 = c.fn->held_()[1];  Value X_22643 = c[0]; 
return ({ const Value t40656 = land2_19918->v; ({ const Value t40657[] = {X_22643, z_22556}; invoke(t40656, NM(54), SITE(25900), t40657, uint32_t(2)); }); });
}
// part2 75519
Value f2800(double a2_24937, double b_24938, Value N8_24883, Value T_2_24921) { Globals& G = *now_; 
return (((b_24938 < 0.0) || less(Value(b_24938), N8_24883, 3)) ? Value(0.0) : ({ const Value t45510[] = {Value(({ double t45513 = (num(f2798(a2_24937, T_2_24921)) - 0.84); (t45513 / ({ const double t45512 = ({ Value t45511 = f2798(a2_24937, T_2_24921); (num(t45511) - num(f2798(b_24938, T_2_24921))); }); truthy(t45512) ? t45512 : 1.0; })); }))}; call(G.clamp4_256, undefined, t45510, uint32_t(1)); }));
}
// function 76394
Value w2837(const Call& c) { (void)c;     Value v_25252 = c[0]; 
return Value((num(v_25252) * 0.8));
}
// backs 76492
Value f2845(Value K_25274, Value zr_25275, Value i0_25276, Value N8_25277, Value dx_25278, Value houses2_25279) { Globals& G = *now_; 
Value at15_25280 = element(made(SHAPE(469), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_25275);
if (!truthy(at15_25280)) {
return undefined;
}
const Value t46112 = listOf(at15_25280); Value z_25281 = element(t46112, 0.0); Value G17_25282 = element(t46112, 1.0); Value n3_25283 = element(t46112, 2.0); const Value t46113 = K_25274; needObject(t46113); Value world_25284 = get(t46113, NM(150), SITE(29347)); double m3_25285 = ({ Value t46114 = get(K_25274, NM(202), SITE(29348)); (num(t46114) / num(add(z_25281, get(K_25274, NM(314), SITE(29349))))); }); Value xl_25286 = ({ const Value t46115 = K_25274; ({ const Value t46116[] = {get(K_25274, NM(78), SITE(29350)), z_25281}; invoke(t46115, NM(323), SITE(29351), t46116, uint32_t(2)); }); }); double a2_25287 = (std::floor((({ Value t46117 = get(K_25274, NM(78), SITE(29352)); (num(t46117) - ((num(xl_25286) - num(get(get(K_25274, NM(113), SITE(29353)), NM(7), SITE(29354)))) / m3_25285)); }) / num(G17_25282))) - 1.0); double b_25288 = (std::ceil((num(({ Value t46118 = get(K_25274, NM(78), SITE(29355)); add(t46118, Value(((num(get(K_25274, NM(327), SITE(29356))) - num(xl_25286)) / m3_25285))); })) / num(G17_25282))) + 1.0); Value mat5_25289 = Value(function(w2846, "mat5", 1, {K_25274, z_25281}, 2)); Value ink2_25290 = ({ const Value t46119 = K_25274; ({ const Value t46120[] = {get(K_25274, NM(49), SITE(29357)), Value(0.55)}; invoke(t46119, NM(263), SITE(29358), t46120, uint32_t(2)); }); });
(void)({ const double t46121 = 0.8; set(get(K_25274, NM(160), SITE(29359)), NM(183), Value(t46121), SITE(29360)); t46121; });
(void)({ const Value t46122 = ink2_25290; set(get(K_25274, NM(160), SITE(29361)), NM(179), t46122, SITE(29362)); t46122; });
{ Box* i_25292 = box(Value(a2_25287));
for (bool t46123 = false;; t46123 = true) { if (t46123) { i_25292 = box(i_25292->v); (i_25292->v = Value((num(i_25292->v) + 1.0)));
 } if (!less(i_25292->v, Value(b_25288), 2)) break;
{
Value r_25293 = Value(function(w2847, "r", 1, {world_25284, n3_25283, Value(reinterpret_cast<uint64_t>(i_25292), 0)}, 2)); double X_25294 = (num(({ Value t46124 = i_25292->v; add(t46124, Value((0.6 * num(f2847(Value(0.0), world_25284, n3_25283, i_25292))))); })) * num(G17_25282)); Value look7_25295 = ({ Value t46127 = get(K_25274, NM(400), SITE(29363)); element(t46127, get(({ const Value t46125 = world_25284; ({ const Value t46126[] = {Value(X_25294)}; invoke(t46125, NM(118), SITE(29364), t46126, uint32_t(1)); }); }), NM(120), SITE(29365))); });
if (((!truthy(get(look7_25295, NM(1587), SITE(29366))) || !truthy(({ const Value t46128 = listed({TX(2062), TX(2063), ({ 0.0; undefined; })}); ({ const Value t46129[] = {get(look7_25295, NM(122), SITE(29367))}; invoke(t46128, NM(306), SITE(29368), t46129, uint32_t(1)); }); }))) || ({ Value t46130 = f2847(Value(1.0), world_25284, n3_25283, i_25292); less(t46130, Value((truthy(get(look7_25295, NM(122), SITE(29369))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t46137 = (!truthy(({ const Value t46131 = get(K_25274, NM(218), SITE(29370)); ({ const Value t46132[] = {Value(function(w2848, "", 1, {Value(X_25294)}, 2))}; invoke(t46131, NM(56), SITE(29371), t46132, uint32_t(1)); }); })) || !truthy(({ const Value t46133 = K_25274; ({ const Value t46134[] = {Value(X_25294), Value(20.0)}; invoke(t46133, NM(332), SITE(29372), t46134, uint32_t(2)); }); }))); t46137 ? Value(t46137) : ({ const Value t46135 = get(K_25274, NM(218), SITE(29373)); ({ const Value t46136[] = {Value(function(w2849, "", 1, {z_25281, Value(X_25294)}, 2))}; invoke(t46135, NM(56), SITE(29374), t46136, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_25296 = ({ const Value t46138[] = {K_25274, ({ const Value t46139 = K_25274; ({ const Value t46140[] = {Value(X_25294), z_25281}; invoke(t46139, NM(323), SITE(29375), t46140, uint32_t(2)); }); }), add(({ const Value t46141 = K_25274; ({ const Value t46142[] = {({ const Value t46143 = get(K_25274, NM(79), SITE(29376)); ({ const Value t46144[] = {Value((X_25294 + 4.0)), z_25281}; invoke(t46143, NM(54), SITE(29377), t46144, uint32_t(2)); }); }), z_25281}; invoke(t46141, NM(324), SITE(29378), t46142, uint32_t(2)); }); }), Value(2.0)), Value(m3_25285), ink2_25290}; call(G.pen4_2165, undefined, t46138, uint32_t(5)); });
(void)({ const Value t46145[] = {K_25274, P15_25296, mat5_25289, get(look7_25295, NM(122), SITE(29379)), add(Value((double(i32(num(i_25292->v)) & i32(1023.0)) * 3.0)), n3_25283), r_25293}; call(houses2_25279, undefined, t46145, uint32_t(6)); });
}
} }
return undefined;
}
// oldhouse 79525
Value f2957(Value K_26225, Value P15_26226, Value r_26227, Value mat5_26228, double i_26229, double W9_26230, double X_26231) { Globals& G = *now_; 
const Value t48094 = K_26225; needObject(t48094); Value L3_26232 = get(t48094, NM(192), SITE(30538)); bool big3_26233 = less(get(P15_26226, NM(265), SITE(30539)), Value(5.0), 1); double w_26234 = (W9_26230 + 0.03); double t_26235 = Jmod((Jmod(num(get(get(K_26225, NM(152), SITE(30540)), NM(153), SITE(30541))), 24.0) + 24.0), 24.0); bool open11_26236 = ((t_26235 > 6.5) && less(Value(t_26235), add(Value(21.6), ({ const Value t48095[] = {Value(5.0)}; call(r_26227, undefined, t48095, uint32_t(1)); })), 0)); double kind3_26237 = (less(({ const Value t48098[] = {Value(1.0)}; call(r_26227, undefined, t48098, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t48097[] = {Value(1.0)}; call(r_26227, undefined, t48097, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t48096[] = {Value(1.0)}; call(r_26227, undefined, t48096, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_26238 = ({ const Value t48099[] = {({ Value t48101 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t48101, double(i32((num(({ const Value t48100[] = {Value(2.0)}; call(r_26227, undefined, t48100, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26228, undefined, t48099, uint32_t(1)); }); Value tile_26239 = ({ const Value t48102[] = {({ Value t48104 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t48104, double(i32((num(({ const Value t48103[] = {Value(3.0)}; call(r_26227, undefined, t48103, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26228, undefined, t48102, uint32_t(1)); });

if ((kind3_26237 == 0.0)) {
{
Value wall5_26249 = ({ const Value t48105[] = {({ Value t48107 = G.OCHRE_2606; element(t48107, double(i32((num(({ const Value t48106[] = {Value(4.0)}; call(r_26227, undefined, t48106, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26228, undefined, t48105, uint32_t(1)); });
(void)({ const Value t48108 = P15_26226; ({ const Value t48109[] = {Value(0.0), Value(0.0), Value(w_26234), Value(6.3), wall5_26249}; invoke(t48108, NM(113), SITE(30542), t48109, uint32_t(5)); }); });
(void)f2958(0.5, (w_26234 - 0.5), 2.6, P15_26226, open11_26236, K_26225, L3_26232, wood4_26238, i_26229, mat5_26228, big3_26233, r_26227, X_26231, w_26234);
(void)({ const Value t48110 = P15_26226; ({ const Value t48111[] = {Value((-0.05)), Value(2.95), Value((w_26234 + 0.1)), Value(0.3), wood4_26238}; invoke(t48110, NM(113), SITE(30543), t48111, uint32_t(5)); }); });
(void)f2956(K_26225, P15_26226, 0.0, w_26234, 3.15, 0.55, 0.5, tile_26239, false);
(void)({ const Value t48112[] = {K_26225, P15_26226, Value((w_26234 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_26238, ({ const Value t48113[] = {Value(20.0)}; call(r_26227, undefined, t48113, uint32_t(1)); }), Value(big3_26233)}; call(G.louvre_2610, undefined, t48112, uint32_t(9)); });
(void)({ const Value t48114[] = {K_26225, P15_26226, Value((w_26234 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_26238, ({ const Value t48115[] = {Value(21.0)}; call(r_26227, undefined, t48115, uint32_t(1)); }), Value(big3_26233)}; call(G.louvre_2610, undefined, t48114, uint32_t(9)); });
if (less(({ const Value t48116[] = {Value(6.0)}; call(r_26227, undefined, t48116, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48117 = P15_26226; ({ const Value t48118[] = {Value(0.2), Value(3.8), Value((w_26234 - 0.4)), Value(0.12), wood4_26238}; invoke(t48117, NM(113), SITE(30544), t48118, uint32_t(5)); }); });
(void)({ const Value t48119 = P15_26226; ({ const Value t48120[] = {({ Arr* t48121 = array(2); t48121->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_26234 - 0.2)), Value(4.55)})})); spread(t48121, ({ const Value t48122 = global(NM(175), SITE(30545)); ({ const Value t48123[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2960, "", 2, {Value(w_26234)}, 2))}; invoke(t48122, NM(131), SITE(30546), t48123, uint32_t(2)); }); })); Value{t48121}; }), wood4_26238, Value(0.9)}; invoke(t48119, NM(276), SITE(30547), t48120, uint32_t(3)); }); });
}
}
(void)f2956(K_26225, P15_26226, 0.0, w_26234, 6.2, 1.9, 0.55, tile_26239, big3_26233);
if (less(({ const Value t48124[] = {Value(7.0)}; call(r_26227, undefined, t48124, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48125[] = {K_26225, P15_26226, Value((less(({ const Value t48126[] = {Value(8.0)}; call(r_26227, undefined, t48126, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_26234 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_26229) & i32(63.0))), mat5_26228}; call(G.bougain_2608, undefined, t48125, uint32_t(8)); });
}
{ double e_26252 = 0.0;
for (; (e_26252 < 3.0); (e_26252 = (e_26252 + 1.0))) {
if (less(({ const Value t48128[] = {Value(i_26229), Value(e_26252), Value(9.0)}; call(G.hash_260, undefined, t48128, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t48129[] = {K_26225, P15_26226, Value((w_26234 * (0.2 + (0.3 * e_26252)))), Value(2.55), ({ Value t48131 = G.NEON3_2508; element(t48131, ({ Value t48130 = G.SILK_2607; element(t48130, Jmod(double(i32((i_26229 + e_26252)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2609, undefined, t48129, uint32_t(5)); });
}
} }
if ((big3_26233 && less(({ const Value t48132[] = {Value(9.0)}; call(r_26227, undefined, t48132, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t48133 = P15_26226; ({ const Value t48134[] = {Value((w_26234 * 0.28)), Value(3.36), Value((w_26234 * 0.44)), Value(0.5), ({ const Value t48135[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_26228, undefined, t48135, uint32_t(1)); })}; invoke(t48133, NM(113), SITE(30548), t48134, uint32_t(5)); }); });
(void)({ const Value t48136 = P15_26226; ({ const Value t48137[] = {({ Value t48139 = listed({TX(2083), TX(2084), TX(2085), TX(2086), TX(2087), TX(2088)}); element(t48139, double(i32((num(({ const Value t48138[] = {Value(10.0)}; call(r_26227, undefined, t48138, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_26234 / 2.0)), Value(3.46), Value(0.36), ({ const Value t48140 = K_26225; ({ const Value t48141[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t48140, NM(263), SITE(30549), t48141, uint32_t(2)); }); })}; invoke(t48136, NM(39), SITE(30550), t48137, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_26237 == 1.0)) {
{
Value wall5_26253 = ({ const Value t48142[] = {({ Value t48144 = G.WASH_2557; element(t48144, double(i32((num(({ const Value t48143[] = {Value(4.0)}; call(r_26227, undefined, t48143, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26228, undefined, t48142, uint32_t(1)); }); Value pale2_26254 = ({ const Value t48145[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_26228, undefined, t48145, uint32_t(1)); }); Value sh3_26255 = ({ const Value t48146[] = {({ Value t48148 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t48148, double(i32((num(({ const Value t48147[] = {Value(5.0)}; call(r_26227, undefined, t48147, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26228, undefined, t48146, uint32_t(1)); });
(void)({ const Value t48149 = P15_26226; ({ const Value t48150[] = {Value(0.0), Value(0.0), Value(w_26234), Value(8.1), wall5_26253}; invoke(t48149, NM(113), SITE(30551), t48150, uint32_t(5)); }); });
(void)f2958(0.7, (w_26234 - 0.7), 2.7, P15_26226, open11_26236, K_26225, L3_26232, wood4_26238, i_26229, mat5_26228, big3_26233, r_26227, X_26231, w_26234);
(void)({ const Value t48151 = P15_26226; ({ const Value t48152[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_26234 / 2.0)), Value(3.4)}), listed({Value((w_26234 - 0.5)), Value(3.3), Value((w_26234 - 0.45)), Value(2.6)}), listed({Value((w_26234 - 0.45)), Value(0.0)}), listed({Value(w_26234), Value(0.0)}), listed({Value(w_26234), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall5_26253}; invoke(t48151, NM(513), SITE(30552), t48152, uint32_t(2)); }); });
(void)({ const Value t48153 = P15_26226; ({ const Value t48154[] = {Value((-0.05)), Value(3.65), Value((w_26234 + 0.1)), Value(0.25), pale2_26254}; invoke(t48153, NM(113), SITE(30553), t48154, uint32_t(5)); }); });
{ double e_26256 = 0.0;
for (; (e_26256 < 3.0); (e_26256 = (e_26256 + 1.0))) {
{
double a2_26257 = (w_26234 * (0.13 + (0.27 * e_26256))); Value q2_26258 = ({ const Value t48156[] = {Value((20.0 + e_26256))}; call(r_26227, undefined, t48156, uint32_t(1)); });
(void)({ const Value t48157 = P15_26226; ({ const Value t48158[] = {Value(a2_26257), Value(4.0), Value((w_26234 * 0.2)), Value(0.7), ({ const Value t48159[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_26229, 3.0) + ((Jmod(i_26229, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_26228, undefined, t48159, uint32_t(1)); })}; invoke(t48157, NM(113), SITE(30554), t48158, uint32_t(5)); }); });
(void)({ const Value t48160 = P15_26226; ({ const Value t48161[] = {listed({listed({Value(a2_26257), Value(4.7)}), listed({Value(a2_26257), Value(6.3)}), listed({Value(a2_26257), Value(6.95), Value((a2_26257 + (w_26234 * 0.1))), Value(7.0)}), listed({Value((a2_26257 + (w_26234 * 0.2))), Value(6.95), Value((a2_26257 + (w_26234 * 0.2))), Value(6.3)}), listed({Value((a2_26257 + (w_26234 * 0.2))), Value(4.7)})}), (less(q2_26258, Value(0.5), 0) ? ({ const Value t48162[] = {K_26225, Value((num(q2_26258) * 2.0))}; call(G.pane3_2512, undefined, t48162, uint32_t(2)); }) : sh3_26255)}; invoke(t48160, NM(513), SITE(30555), t48161, uint32_t(2)); }); });
if (big3_26233) {
(void)({ const Value t48163 = P15_26226; ({ const Value t48164[] = {({ Arr* t48165 = array(2); t48165->push(listed({listed({Value((a2_26257 + (w_26234 * 0.1))), Value(4.7)}), listed({Value((a2_26257 + (w_26234 * 0.1))), Value(7.0)})})); spread(t48165, (less(q2_26258, Value(0.5), 0) ? Value(array()) : ({ const Value t48166 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t48167[] = {Value(function(w2961, "", 1, {Value(a2_26257), Value(w_26234)}, 2))}; invoke(t48166, NM(16), SITE(30556), t48167, uint32_t(1)); }); }))); Value{t48165}; }), ({ const Value t48168[] = {K_26225, Value(0.28)}; call(G.shade5_2590, undefined, t48168, uint32_t(2)); }), Value(0.6)}; invoke(t48163, NM(276), SITE(30557), t48164, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48169 = P15_26226; ({ const Value t48170[] = {Value((-0.12)), Value(7.95), Value((w_26234 + 0.24)), Value(0.4), pale2_26254}; invoke(t48169, NM(113), SITE(30558), t48170, uint32_t(5)); }); });
if (less(({ const Value t48171[] = {Value(6.0)}; call(r_26227, undefined, t48171, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48172 = P15_26226; ({ const Value t48173[] = {listed({listed({Value((w_26234 * 0.2)), Value(8.35)}), listed({Value((w_26234 * 0.3)), Value(9.3), Value((w_26234 / 2.0)), Value(9.4)}), listed({Value((w_26234 * 0.7)), Value(9.3), Value((w_26234 * 0.8)), Value(8.35)})}), wall5_26253}; invoke(t48172, NM(513), SITE(30559), t48173, uint32_t(2)); }); });
} else {
{
(void)({ const Value t48174 = P15_26226; ({ const Value t48175[] = {Value(0.0), Value(8.35), Value(w_26234), Value(0.7), wall5_26253}; invoke(t48174, NM(113), SITE(30560), t48175, uint32_t(5)); }); });
{ double e_26260 = 0.0;
for (; (e_26260 < 5.0); (e_26260 = (e_26260 + 1.0))) {
(void)({ const Value t48177 = P15_26226; ({ const Value t48178[] = {Value((0.3 + ((e_26260 * (w_26234 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_26254, Value(false)}; invoke(t48177, NM(113), SITE(30561), t48178, uint32_t(6)); }); });
} }
}
}
(void)f2956(K_26225, P15_26226, 0.1, (w_26234 - 0.2), 8.6, 1.1, 0.0, tile_26239, false);
if (less(({ const Value t48179[] = {Value(7.0)}; call(r_26227, undefined, t48179, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_26261 = ({ Value t48180 = G.NEON3_2508; element(t48180, element(G.SILK_2607, (Jmod(i_26229, 6.0) + ((Jmod(i_26229, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t48181(listed({Value(0.45), Value((w_26234 - 0.45))})); t48181.next();) { Value d_26262 = t48181.now();
(void)({ const Value t48182[] = {K_26225, P15_26226, d_26262, Value(2.4), q2_26261, Value(0.34)}; call(G.silk_2609, undefined, t48182, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_26237 == 2.0)) {
{
(void)({ const Value t48183 = P15_26226; ({ const Value t48184[] = {Value(0.0), Value(0.0), Value(w_26234), Value(2.9), ({ const Value t48185[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_26228, undefined, t48185, uint32_t(1)); })}; invoke(t48183, NM(113), SITE(30562), t48184, uint32_t(5)); }); });
(void)f2958(0.4, (w_26234 - 0.4), 2.3, P15_26226, open11_26236, K_26225, L3_26232, wood4_26238, i_26229, mat5_26228, big3_26233, r_26227, X_26231, w_26234);
(void)f2956(K_26225, P15_26226, (-0.1), (w_26234 + 0.2), 2.75, 2.2, 0.7, ({ const Value t48186[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_26228, undefined, t48186, uint32_t(1)); }), big3_26233);
if (big3_26233) {
{ double e_26263 = 0.0;
for (; (e_26263 < 4.0); (e_26263 = (e_26263 + 1.0))) {
(void)({ const Value t48188 = P15_26226; ({ const Value t48189[] = {({ const Value t48190[] = {Value(((i_26229 * 3.0) + e_26263)), Value((w_26234 * (0.2 + (0.22 * e_26263)))), Value((3.4 + (1.1 * num(({ const Value t48191[] = {Value(i_26229), Value(e_26263)}; call(G.hash_260, undefined, t48191, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t48190, uint32_t(7)); }), ({ const Value t48192[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_26228, undefined, t48192, uint32_t(1)); }), Value(false)}; invoke(t48188, NM(275), SITE(30563), t48189, uint32_t(3)); }); });
} }
}
{ double e_26264 = 0.0;
for (; (e_26264 < 2.0); (e_26264 = (e_26264 + 1.0))) {
(void)({ const Value t48194[] = {K_26225, P15_26226, Value((w_26234 * (0.3 + (0.4 * e_26264)))), Value(2.35), ({ Value t48196 = G.NEON3_2508; element(t48196, ({ Value t48195 = G.SILK_2607; element(t48195, Jmod(double(i32((i_26229 + e_26264)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2609, undefined, t48194, uint32_t(5)); });
} }
(void)({ const Value t48197 = P15_26226; ({ const Value t48198[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_26238}; invoke(t48197, NM(113), SITE(30564), t48198, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t48199 = P15_26226; ({ const Value t48200[] = {Value(0.0), Value(0.0), Value(w_26234), Value(7.4), ({ const Value t48201[] = {({ Value t48203 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t48203, double(i32((num(({ const Value t48202[] = {Value(30.0)}; call(r_26227, undefined, t48202, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26228, undefined, t48201, uint32_t(1)); })}; invoke(t48199, NM(113), SITE(30565), t48200, uint32_t(5)); }); });
(void)({ const Value t48204 = P15_26226; ({ const Value t48205[] = {Value(0.0), Value(7.3), Value(w_26234), Value(0.5), ({ const Value t48206[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_26228, undefined, t48206, uint32_t(1)); })}; invoke(t48204, NM(113), SITE(30566), t48205, uint32_t(5)); }); });
(void)({ const Value t48207 = P15_26226; ({ const Value t48208[] = {Value(0.1), Value(3.6), Value((w_26234 - 0.2)), Value(0.3), ({ const Value t48209[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_26228, undefined, t48209, uint32_t(1)); })}; invoke(t48207, NM(113), SITE(30567), t48208, uint32_t(5)); }); });
Value sh3_26265 = ({ const Value t48210[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_26228, undefined, t48210, uint32_t(1)); });
{ double e_26266 = 0.0;
for (; (e_26266 < 2.0); (e_26266 = (e_26266 + 1.0))) {
{
(void)({ const Value t48212[] = {K_26225, P15_26226, Value((w_26234 * (0.22 + (0.42 * e_26266)))), Value(4.4), Value(0.75), Value(2.0), sh3_26265, ({ const Value t48213[] = {Value((20.0 + e_26266))}; call(r_26227, undefined, t48213, uint32_t(1)); }), Value(big3_26233)}; call(G.louvre_2610, undefined, t48212, uint32_t(9)); });
(void)({ const Value t48214[] = {K_26225, P15_26226, Value((w_26234 * (0.22 + (0.42 * e_26266)))), Value(0.9), Value(0.75), Value(1.9), sh3_26265, ({ const Value t48215[] = {Value((23.0 + e_26266))}; call(r_26227, undefined, t48215, uint32_t(1)); }), Value(big3_26233)}; call(G.louvre_2610, undefined, t48214, uint32_t(9)); });
}
} }
(void)f2956(K_26225, P15_26226, 0.3, (w_26234 - 0.6), 7.8, 1.3, 0.1, tile_26239, big3_26233);
if (less(({ const Value t48216[] = {Value(27.0)}; call(r_26227, undefined, t48216, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48217[] = {K_26225, P15_26226, Value((less(({ const Value t48218[] = {Value(28.0)}; call(r_26227, undefined, t48218, uint32_t(1)); }), Value(0.6), 0) ? (w_26234 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t48219[] = {Value(29.0)}; call(r_26227, undefined, t48219, uint32_t(1)); }))))), Value(4.0), ({ const Value t48220[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_26228, undefined, t48220, uint32_t(1)); })}; call(G.plant4_2563, undefined, t48217, uint32_t(6)); });
} else {
if (less(({ const Value t48221[] = {Value(28.0)}; call(r_26227, undefined, t48221, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48222[] = {K_26225, P15_26226, Value((w_26234 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_26229) & i32(63.0))), mat5_26228}; call(G.bougain_2608, undefined, t48222, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 79534
Value w2959(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26241 = num(c.fn->held_()[0]); const double b_26242 = num(c.fn->held_()[1]); const double h4_26243 = num(c.fn->held_()[2]);  Value __26247 = c[0]; Value e_26248 = c[1]; 
return listed({listed({({ const Value t48254[] = {Value(a2_26241), Value(b_26242), Value((num(add(e_26248, Value(1.0))) / 9.0))}; call(G.mix3_257, undefined, t48254, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t48255[] = {Value(a2_26241), Value(b_26242), Value((num(add(e_26248, Value(1.0))) / 9.0))}; call(G.mix3_257, undefined, t48255, uint32_t(3)); }), Value((h4_26243 + 0.1))})});
}
// town2 79603
Value f2963(double X_26289, Value K_26267) { Globals& G = *now_; 
return ({ const Value t48309[] = {K_26267, Value(X_26289)}; call(G.homeAt_374, undefined, t48309, uint32_t(2)); });
}
// function 79606
Value w2965(const Call& c) { (void)c;   const double X_26291 = num(c.fn->held_()[0]); const Value wide4_26286 = c.fn->held_()[1];  Value q2_26295 = c[0]; 
return Value(((equal(get(q2_26295, NM(57), SITE(30609)), TX(204)) && less(get(q2_26295, NM(139), SITE(30610)), Value(90.0), 0)) && ({ double t48312 = std::fabs(((X_26291 + 3.2) - num(get(q2_26295, NM(78), SITE(30611))))); less(Value(t48312), ({ const Value t48311 = element(wide4_26286, get(q2_26295, NM(116), SITE(30612))); truthy(t48311) ? t48311 : Value(11.0); }), 0); })));
}
// stamp 91463
Value f3173(Value key7_28218, Value w_28219, Value lo_28220, Value hi_28221, Value m3_28222, Value paint4_28223) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_28224 = ({ const Value t52570[] = {Value((num(m3_28222) * num(call(G.dpr_2976, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2977, undefined, t52570, uint32_t(1)); }); Value id_28225 = ({ Value t52573 = add(key7_28218, TX(333)); add(t52573, ({ const Value t52571 = q2_28224; ({ const Value t52572[] = {Value(2.0)}; invoke(t52571, NM(195), SITE(33020), t52572, uint32_t(1)); }); })); });
Value S37_28226 = ({ const Value t52574 = G.kept5_2973; ({ const Value t52575[] = {id_28225}; invoke(t52574, NM(197), SITE(33021), t52575, uint32_t(1)); }); });
if (truthy(S37_28226)) {
{
(void)({ const Value t52576 = G.kept5_2973; ({ const Value t52577[] = {id_28225}; invoke(t52576, NM(528), SITE(33022), t52577, uint32_t(1)); }); });
(void)({ const Value t52578 = G.kept5_2973; ({ const Value t52579[] = {id_28225, S37_28226}; invoke(t52578, NM(200), SITE(33023), t52579, uint32_t(2)); }); });
return S37_28226;
}
}
double W9_28227 = Jmax(2.0, (std::ceil((num(w_28219) * num(q2_28224))) + 2.0)); double H6_28228 = Jmax(2.0, (std::ceil(((num(hi_28221) - num(lo_28220)) * num(q2_28224))) + 2.0));
(void)(S37_28226 = made(SHAPE(488), {f3174(0.0, W9_28227, H6_28228, q2_28224, lo_28220, paint4_28223), f3174(1.0, W9_28227, H6_28228, q2_28224, lo_28220, paint4_28223), Value((W9_28227 / num(q2_28224))), add(Value(((H6_28228 - 1.0) / num(q2_28224))), lo_28220), Value((H6_28228 / num(q2_28224))), Value(((2.0 * W9_28227) * H6_28228))}));
({ const Value t52580 = G.stats_2975; const Value t52582 = get(t52580, NM(67), SITE(33024)); const double t52583 = (num(t52582) + 1.0); set(t52580, NM(67), Value(t52583), SITE(33025)); t52583; });
(void)({ const Value t52584 = G.kept5_2973; ({ const Value t52585[] = {id_28225, S37_28226}; invoke(t52584, NM(200), SITE(33026), t52585, uint32_t(2)); }); });
(void)(G.sum_2974 = ({ Value t52586 = G.sum_2974; add(t52586, get(S37_28226, NM(198), SITE(33027))); }));
for (Walk t52587(G.kept5_2973); t52587.next();) { const Value t52588 = listOf(t52587.now()); Value k_28233 = element(t52588, 0.0); Value o_28234 = element(t52588, 1.0);
{
if (({ Value t52589 = G.sum_2974; less(t52589, Value(G.LIM_2959), 0); })) {
break;
}
if (equal(o_28234, S37_28226)) {
break;
}
(void)({ const Value t52590 = G.kept5_2973; ({ const Value t52591[] = {k_28233}; invoke(t52590, NM(528), SITE(33028), t52591, uint32_t(1)); }); });
(void)(G.sum_2974 = Value(({ Value t52592 = G.sum_2974; (num(t52592) - num(get(o_28234, NM(198), SITE(33029)))); })));
}
}
return S37_28226;
}
// r 93011
Value f3228(double i_28656, double sd_28645) { Globals& G = *now_; 
return ({ const Value t53525[] = {Value(sd_28645), Value(80.0), Value(i_28656)}; call(G.hash_260, undefined, t53525, uint32_t(3)); });
}
// streetGlass 94237
Value f3360(Value K_29458) { Globals& G = *now_; 
for (Walk t55538(({ const Value t55539[] = {get(K_29458, NM(150), SITE(34851)), Value((num(get(K_29458, NM(78), SITE(34852))) - 3200.0)), add(get(K_29458, NM(78), SITE(34853)), Value(3200.0))}; call(G.domesNear_2955, undefined, t55539, uint32_t(3)); })); t55538.next();) { Value d_29459 = t55538.now();
{
Value Q6_29460 = ({ const Value t55540[] = {get(K_29458, NM(150), SITE(34854)), d_29459}; call(G.domePlace_3027, undefined, t55540, uint32_t(2)); }); const Value t55542 = listOf(({ const Value t55541[] = {K_29458, Value(60.0), Value(60.0)}; call(G.span3_3019, undefined, t55541, uint32_t(3)); })); Value x02_29461 = element(t55542, 0.0); Value x12_29462 = element(t55542, 1.0);
if ((less(get(d_29459, NM(76), SITE(34855)), x02_29461, 1) && less(get(d_29459, NM(78), SITE(34856)), x12_29462, 0))) {
(void)f3232(K_29458, Q6_29460);
}
(void)f3348(K_29458, Q6_29460, TX(986));
}
}
return undefined;
}
// PY 94306
Value w3376(const Call& c) { (void)c;     Value h4_29516 = c[0]; 
return Value((-num(h4_29516)));
}
// G17 95147
Value f3421(Value X2_29934, Value K_29921) { 
return ({ const Value t56438 = get(K_29921, NM(150), SITE(35443)); ({ const Value t56439[] = {X2_29934}; invoke(t56438, NM(42), SITE(35444), t56439, uint32_t(1)); }); });
}
// function 96355
Value w3468(const Call& c) { (void)c;   Box* q2_30260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __30261 = c[0]; Value e_30262 = c[1]; 
return listed({Value(((-24.6) + (num(e_30262) * 0.54))), Value(({ double t57264 = (0.02 + (num(q2_30260->v) * 0.035)); (t57264 + (0.012 * std::sin(num(({ double t57263 = (num(e_30262) * 0.9); add(Value(t57263), q2_30260->v); }))))); }))});
}
// function 98946
Value w3595(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double h4_31277 = num(c.fn->held_()[1]); const double w_31276 = num(c.fn->held_()[2]); const Value s2_31278 = c.fn->held_()[3];  Value K2_31294 = c[0]; Value P16_31295 = c[1]; 
return ({ const Value t59489[] = {K2_31294, P16_31295, add(a2_31275, Value(0.1)), Value((h4_31277 - 0.85)), Value((w_31276 - 0.2)), Value(0.8), ({ const Value t59490[] = {listed({TX(2289), TX(2309), TX(2310), TX(2311), TX(2293), TX(2312)}), s2_31278}; call(G.turnOf_3294, undefined, t59490, uint32_t(2)); }), (less(({ const Value t59491[] = {s2_31278, Value(8.0)}; call(G.hash_260, undefined, t59491, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t59489, uint32_t(9)); });
}
// gamehall 100430
Value f3739(Value K_32272, Value i_32273, Value T5_32274) { Globals& G = *now_; 
Value P15_32275 = ({ const Value t62051[] = {K_32272, T5_32274}; call(G.at7_3349, undefined, t62051, uint32_t(2)); }); const Value t62052 = K_32272; needObject(t62052); Value L3_32276 = get(t62052, NM(192), SITE(38398)); Value f3_32277 = ({ const Value t62053[] = {K_32272}; call(G.near6_2510, undefined, t62053, uint32_t(1)); }); Value s2_32278 = get(i_32273, NM(137), SITE(38399)); Value q2_32279 = ({ Value t62055 = G.BAND_3229; element(t62055, ({ const Value t62054[] = {s2_32278, Value(7.0)}; call(G.mod2_3296, undefined, t62054, uint32_t(2)); })); }); Value q22_32280 = ({ Value t62057 = G.BAND_3229; element(t62057, ({ const Value t62056[] = {add(s2_32278, Value(3.0)), Value(7.0)}; call(G.mod2_3296, undefined, t62056, uint32_t(2)); })); });
(void)({ const Value t62058 = P15_32275; ({ const Value t62059[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t62060[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_32277, undefined, t62060, uint32_t(1)); })}; invoke(t62058, NM(113), SITE(38400), t62059, uint32_t(5)); }); });
(void)({ const Value t62061 = P15_32275; ({ const Value t62062[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t62063[] = {K_32272, q2_32279, Value(0.9)}; call(G.lit6_3244, undefined, t62063, uint32_t(3)); })}; invoke(t62061, NM(113), SITE(38401), t62062, uint32_t(5)); }); });
(void)({ const Value t62064 = P15_32275; ({ const Value t62065[] = {TX(2412), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t62066 = K_32272; ({ const Value t62067[] = {G.WHITE24_3222, Value(0.97)}; invoke(t62066, NM(263), SITE(38402), t62067, uint32_t(2)); }); })}; invoke(t62064, NM(39), SITE(38403), t62065, uint32_t(5)); }); });
(void)({ const Value t62068 = P15_32275; ({ const Value t62069[] = {({ Value t62071 = listed({TX(2370), TX(2413), TX(2414)}); element(t62071, ({ const Value t62070[] = {s2_32278, Value(3.0)}; call(G.mod2_3296, undefined, t62070, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t62072 = K_32272; ({ const Value t62073[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t62072, NM(263), SITE(38404), t62073, uint32_t(2)); }); })}; invoke(t62068, NM(39), SITE(38405), t62069, uint32_t(5)); }); });
(void)({ const Value t62074 = P15_32275; ({ const Value t62075[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t62076 = K_32272; ({ const Value t62077[] = {({ const Value t62078 = K_32272; ({ const Value t62079[] = {({ const Value t62080 = L3_32276; ({ const Value t62081[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t62080, NM(297), SITE(38406), t62081, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t62082[] = {K_32272}; call(G.eve3_3242, undefined, t62082, uint32_t(1)); })))))}; invoke(t62078, NM(264), SITE(38407), t62079, uint32_t(3)); }); })}; invoke(t62076, NM(263), SITE(38408), t62077, uint32_t(1)); }); })}; invoke(t62074, NM(113), SITE(38409), t62075, uint32_t(5)); }); });
(void)({ const Value t62083 = P15_32275; ({ const Value t62084[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t62085[] = {K_32272, q22_32280, Value(0.7)}; call(G.lit6_3244, undefined, t62085, uint32_t(3)); })}; invoke(t62083, NM(113), SITE(38410), t62084, uint32_t(5)); }); });
Value l_32281 = Value(array());
{ double e_32283 = 0.0;
for (; (e_32283 <= 26.0); (e_32283 = (e_32283 + 1.0))) {
(void)({ const Value t62087 = l_32281; ({ const Value t62088[] = {listed({Value(((-19.0) + ((e_32283 * 38.0) / 26.0))), Value(11.2)})}; invoke(t62087, NM(2), SITE(38411), t62088, uint32_t(1)); }); });
} }
(void)({ const Value t62089[] = {K_32272, P15_32275, l_32281, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t62090[] = {K_32272}; call(G.eve3_3242, undefined, t62090, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2569, undefined, t62089, uint32_t(6)); });
Value l2_32282 = Value(array());
{ double e_32284 = 0.0;
for (; (e_32284 <= 14.0); (e_32284 = (e_32284 + 1.0))) {
(void)({ const Value t62092 = l2_32282; ({ const Value t62093[] = {listed({Value(((-8.0) + ((e_32284 * 16.0) / 14.0))), Value(7.0)})}; invoke(t62092, NM(2), SITE(38412), t62093, uint32_t(1)); }); });
} }
(void)({ const Value t62094[] = {K_32272, P15_32275, l2_32282, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t62095[] = {K_32272}; call(G.eve3_3242, undefined, t62095, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2569, undefined, t62094, uint32_t(6)); });
(void)({ const Value t62096[] = {K_32272, P15_32275, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_32279}; call(G.pole_3355, undefined, t62096, uint32_t(8)); });
(void)({ const Value t62097[] = {K_32272, P15_32275, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(379), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(589), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate4_3248, undefined, t62097, uint32_t(9)); });
(void)({ const Value t62098[] = {K_32272, P15_32275, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2415), q22_32280}; call(G.plate4_3248, undefined, t62098, uint32_t(8)); });
{ double e_32285 = 0.0;
for (; (e_32285 < 5.0); (e_32285 = (e_32285 + 1.0))) {
if (less(({ const Value t62100 = T5_32274; ({ const Value t62101[] = {Value((10.0 + e_32285))}; invoke(t62100, NM(158), SITE(38413), t62101, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t62102[] = {K_32272, Value(({ double t62103 = (num(get(i_32273, NM(78), SITE(38414))) - 15.0); (t62103 + (e_32285 * 6.4)); })), Value((num(get(i_32273, NM(139), SITE(38415))) - 4.0)), ({ Value t62105 = listed({TX(2324), TX(2325), TX(2038), TX(2328), TX(2327)}); element(t62105, ({ const Value t62104[] = {add(s2_32278, Value((e_32285 * 3.0))), Value(5.0)}; call(G.mod2_3296, undefined, t62104, uint32_t(2)); })); }), Value((truthy(double(i32(e_32285) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_32278, Value(e_32285))}; call(G.park3_3352, undefined, t62102, uint32_t(6)); });
}
} }
return undefined;
}
Value w3739(const Call& c) { (void)c;  return Value(f3739(c[0], c[1], c[2])); }
// function 105188
Value w3858(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value q2_33397 = c[0]; 
return Value(((X_33380 > (num(get(q2_33397, NM(78), SITE(39632))) - 14.0)) && less(Value(X_33380), add(get(q2_33397, NM(76), SITE(39633)), Value(14.0)), 0)));
}
// function 105200
Value w3862(const Call& c) { (void)c;   const Value r_33379 = c.fn->held_()[0]; Box* m3_33401 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33365 = c.fn->held_()[2]; Box* i_33378 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33374 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33376 = c.fn->held_()[5];  Value e_33406 = c[0]; 
return f3857(add(e_33406, Value((60.0 * num(m3_33401->v)))), sd_33365, i_33378, j_33374, side7_33376);
}
// function 105679
Value w3948(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0]; const Value tiled2_33991 = c.fn->held_()[1]; const double j_33976 = num(c.fn->held_()[2]); const Value c2_33989 = c.fn->held_()[3];  Value e_33996 = c[0]; 
return ({ const Value t65452[] = {({ const Value t65453 = sc_33970; ({ const Value t65454[] = {f3945(e_33996, tiled2_33991, j_33976, c2_33989), Value(0.6)}; invoke(t65453, NM(310), SITE(40437), t65454, uint32_t(2)); }); }), get(get(e_33996, NM(1130), SITE(40438)), NM(659), SITE(40439))}; call(G.dim3_3536, undefined, t65452, uint32_t(2)); });
}
// facet 105854
Value f4006(Value p_34208, Value q2_34209, Value r_34210, double bx3_34144, double bz_34145, Value Q6_34119, double dx_34139, double dz_34140) { Globals& G = *now_; 
Value u_34211 = listed({Value(({ Value t65743 = element(q2_34209, 0.0); (num(t65743) - num(element(p_34208, 0.0))); })), Value(({ Value t65744 = element(q2_34209, 1.0); (num(t65744) - num(element(p_34208, 1.0))); })), Value(({ Value t65745 = element(q2_34209, 2.0); (num(t65745) - num(element(p_34208, 2.0))); }))}); Value v_34212 = listed({Value(({ Value t65746 = element(r_34210, 0.0); (num(t65746) - num(element(p_34208, 0.0))); })), Value(({ Value t65747 = element(r_34210, 1.0); (num(t65747) - num(element(p_34208, 1.0))); })), Value(({ Value t65748 = element(r_34210, 2.0); (num(t65748) - num(element(p_34208, 2.0))); }))}); double nx_34213 = ({ double t65751 = ({ Value t65749 = element(u_34211, 1.0); (num(t65749) * num(element(v_34212, 2.0))); }); (t65751 - ({ Value t65750 = element(u_34211, 2.0); (num(t65750) * num(element(v_34212, 1.0))); })); }); double ny_34214 = ({ double t65754 = ({ Value t65752 = element(u_34211, 2.0); (num(t65752) * num(element(v_34212, 0.0))); }); (t65754 - ({ Value t65753 = element(u_34211, 0.0); (num(t65753) * num(element(v_34212, 2.0))); })); }); double nz_34215 = ({ double t65757 = ({ Value t65755 = element(u_34211, 0.0); (num(t65755) * num(element(v_34212, 1.0))); }); (t65757 - ({ Value t65756 = element(u_34211, 1.0); (num(t65756) * num(element(v_34212, 0.0))); })); }); double l_34216 = ({ const double t65758 = Jhypot({nx_34213, ny_34214, nz_34215}); truthy(t65758) ? t65758 : 1.0; }); double s2_34217 = ((((nx_34213 * bx3_34144) + (nz_34215 * bz_34145)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t65759[] = {Value((1.0 + (num(get(Q6_34119, NM(128), SITE(40757))) * ((0.42 * (((s2_34217 * ny_34214) / l_34216) - 0.28)) + (((0.3 * s2_34217) * ((nx_34213 * dx_34139) + (nz_34215 * dz_34140))) / l_34216))))), Value(0.58), Value(1.3)}; call(G.clamp4_256, undefined, t65759, uint32_t(3)); });
}
// at15 106133
Value f4010(Value p_34250, Value d_34251, Value a2_34242, Value m3_34244, Value S37_34241) { if (missing(d_34251)) d_34251 = Value(0.0); 
return ({ const Value t65838[] = {add(m3_34244, element(p_34250, 0.0)), element(p_34250, 1.0), add(({ const Value t65839 = S37_34241; ({ const Value t65840[] = {element(p_34250, 1.0)}; invoke(t65839, NM(203), SITE(40822), t65840, uint32_t(1)); }); }), d_34251)}; call(a2_34242, undefined, t65838, uint32_t(3)); });
}
// function 106572
Value w4046(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34554 = c[0]; 
return add(f4042(p2_34554), Value(0.4));
}
// function 107214
Value w4086(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34858 = c.fn->held_()[0]; const double m3_34853 = num(c.fn->held_()[1]);  Value h4_34861 = c[0]; 
return Value((equal(get(h4_34861, NM(115), SITE(41462)), e_34858) && ({ double t67140 = std::fabs((num(get(h4_34861, NM(114), SITE(41463))) - m3_34853)); less(Value(t67140), get(({ const Value t67139[] = {h4_34861}; call(G.niche_364, undefined, t67139, uint32_t(1)); }), NM(371), SITE(41464)), 0); })));
}
// function 107543
Value w4115(const Call& c) { (void)c;   const double f3_35172 = num(c.fn->held_()[0]);  Value e_35173 = c[0]; 
return Value((num(e_35173) * f3_35172));
}
// join2 110108
Value f4201(double k_35730, Value N8_35705, Box* i_35722, Value n3_35725, Value X_35706) { 
Value m3_35731 = (((k_35730 > 0.0) && (k_35730 < (num(N8_35705) - 1.0))) ? (equal(Value(k_35730), i_35722->v) ? f4200(k_35730, (k_35730 + 1.0), X_35706) : f4200((k_35730 - 1.0), k_35730, X_35706)) : null);
if ((!truthy(m3_35731) || (({ double t68089 = ({ Value t68087 = element(m3_35731, 0.0); (num(t68087) * num(element(n3_35725, 0.0))); }); (t68089 + ({ Value t68088 = element(m3_35731, 1.0); (num(t68088) * num(element(n3_35725, 1.0))); })); }) < 0.3))) {
return n3_35725;
}
Value x_35732 = ({ Value t68090 = element(n3_35725, 0.0); add(t68090, element(m3_35731, 0.0)); }); Value z_35733 = ({ Value t68091 = element(n3_35725, 1.0); add(t68091, element(m3_35731, 1.0)); }); double q3_35734 = (2.0 / ({ double t68092 = (num(x_35732) * num(x_35732)); (t68092 + (num(z_35733) * num(z_35733))); }));
return listed({Value((num(x_35732) * q3_35734)), Value((num(z_35733) * q3_35734))});
}
// function 110430
Value w4234(const Call& c) { Globals& G = *now_; (void)c;   const Value i_36001 = c.fn->held_()[0]; const bool fuel2_36010 = truthy(c.fn->held_()[1]); const Value sc_35999 = c.fn->held_()[2]; const Value out10_36003 = c.fn->held_()[3];  Value s2_36047 = c[0]; 
double d_36048 = (num(s2_36047) - num(get(i_36001, NM(78), SITE(42075)))); double z_36049 = (30.0 - num(({ const Value t68503[] = {Value(d_36048)}; call(G.tarmac_1355, undefined, t68503, uint32_t(1)); })));
return ((less(Value(z_36049), add(f4230(s2_36047, sc_35999, out10_36003), Value(0.3)), 0) || (fuel2_36010 && less(({ const Value t68504[] = {Value(d_36048)}; call(G.abs9_3735, undefined, t68504, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_36049 - 0.35)));
}
// dim15 110473
Value f4238(Value c2_36121, double k_36122) { 
return listed({Value((num(element(c2_36121, 0.0)) * k_36122)), Value((num(element(c2_36121, 1.0)) * k_36122)), Value((num(element(c2_36121, 2.0)) * k_36122))});
}
// function 110682
Value w4252(const Call& c) { (void)c;     Value q2_36276 = c[0]; 
return Value(equal(Value(kindOf(element(q2_36276, 0.0))), TX(112)));
}
// function 113051
Value w4373(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36508 = c.fn->held_()[0]; const Value c1_36509 = c.fn->held_()[1];  Value v_36887 = c[0]; 
return ({ const Value t70101[] = {v_36887, c0_36508, c1_36509}; call(G.clamp4_256, undefined, t70101, uint32_t(3)); });
}
// land2 113511
Value f4442(Value x_37294, Value b_37295, Value walk6_37279, Value sc_37272, Value off3_37276, Value mid5_37275, double sg_37277, Value cols3_37281, Value out10_37274) { 
Value p_37296 = f4440(x_37294, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
return (((less(b_37295, Value(0.1), 0) && less(x_37294, element(walk6_37279, 0.0), 1)) && less(x_37294, element(walk6_37279, 1.0), 0)) ? ({ Value t70736 = get(p_37296, NM(221), SITE(44028)); add(t70736, element(walk6_37279, 2.0)); }) : ({ const Value t70737 = sc_37272; ({ const Value t70738[] = {p_37296, Value(1.0), add(off3_37276, b_37295), Value((num(mid5_37275) - (sg_37277 * num(x_37294))))}; invoke(t70737, NM(1203), SITE(44029), t70738, uint32_t(4)); }); }));
}
// function 115034
Value w4558(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38048 = c.fn->held_()[0]; const Value A3_38043 = c.fn->held_()[1]; const Value K_38045 = c.fn->held_()[2]; const Value tone3_38050 = c.fn->held_()[3]; const Value line9_38049 = c.fn->held_()[4]; const Value st4_38044 = c.fn->held_()[5];  Value q2_38052 = c[0]; 
const Value t72223 = listOf(({ const Value t72222 = ({ Value t72221 = G.SIZES_3888; element(t72221, get(q2_38052, NM(164), SITE(44976))); }); truthy(t72222) ? t72222 : listed({Value(1.6), Value(2.1)}); })); Value w_38053 = element(t72223, 0.0); Value h4_38054 = element(t72223, 1.0); Value X_38055 = ({ Value t72224 = get(m3_38048, NM(78), SITE(44977)); add(t72224, get(q2_38052, NM(114), SITE(44978))); }); Value k_38056 = ({ const Value t72225 = get(q2_38052, NM(198), SITE(44979)); truthy(t72225) ? t72225 : Value(1.0); }); Value H6_38057 = ({ Value t72229 = ({ const Value t72226 = get(A3_38043, NM(4), SITE(44980)); ({ const Value t72227[] = {X_38055}; invoke(t72226, NM(42), SITE(44981), t72227, uint32_t(1)); }); }); add(t72229, ({ const Value t72228 = get(q2_38052, NM(8), SITE(44982)); truthy(t72228) ? t72228 : Value(0.0); })); });
return made(SHAPE(657), {glue({get(q2_38052, NM(164), SITE(44983)), get(q2_38052, NM(50), SITE(44984))}), X_38055, get(q2_38052, NM(143), SITE(44985)), Value(((num(w_38053) * num(k_38056)) * 1.15)), Value(((num(h4_38054) * num(k_38056)) * 1.1)), Value(0.2), H6_38057, Value(({ Value t72230 = get(q2_38052, NM(142), SITE(44986)); equal(t72230, ({ 0.0; undefined; })); })), X_38055, Value((30.0 - num(get(q2_38052, NM(143), SITE(44987))))), Value(function(w4559, "paint", 0, {q2_38052, K_38045, X_38055, A3_38043, tone3_38050, line9_38049, st4_38044}, 2))});
}
// pond2 115578
Value f4652(double X_38614, double z_38615, Value side7_38616, double r_38617, double b_38618, Value c2_38619, Value rim4_38620, Value L3_38538, Value sc_38537, Value out10_38541) { 
double M7_38621 = 12.0; double y_38622 = (0.12 + (z_38615 * 0.0012)); Value s2_38623 = f4646(X_38614, Value(z_38615), side7_38616, sc_38537, out10_38541); Value mid5_38624 = ({ const Value t73115 = s2_38623; ({ const Value t73116[] = {add(add(get(s2_38623, NM(203), SITE(45581)), Value(y_38622)), Value(0.06))}; invoke(t73115, NM(247), SITE(45582), t73116, uint32_t(1)); }); }); Value edge5_38625 = ({ const Value t73117 = global(NM(175), SITE(45583)); ({ const Value t73118[] = {made(SHAPE(12), {Value(M7_38621)}), Value(function(w4653, "", 2, {Value(M7_38621), Value(X_38614), Value(r_38617), Value(z_38615), Value(b_38618), side7_38616, Value(y_38622), sc_38537, out10_38541}, 2))}; invoke(t73117, NM(131), SITE(45584), t73118, uint32_t(2)); }); }); double at0_38626 = Jmod(X_38614, 4000.0);
for (Walk t73119(listed({listed({Value(1.0), rim4_38620, Value(0.0)}), listed({Value(0.9), c2_38619, Value(1.0)})})); t73119.next();) { const Value t73120 = listOf(t73119.now()); Value k_38633 = element(t73120, 0.0); Value col_38634 = element(t73120, 1.0); Value kind3_38635 = element(t73120, 2.0);
{
Value l_38636 = ({ const Value t73121 = edge5_38625; ({ const Value t73122[] = {Value(function(w4654, "", 1, {k_38633, mid5_38624, Value(at0_38626), side7_38616, Value(z_38615)}, 2))}; invoke(t73121, NM(16), SITE(45585), t73122, uint32_t(1)); }); });
{ double i_38642 = 1.0;
for (; ((i_38642 + 2.0) < M7_38621); (void)(i_38642 = (i_38642 + 2.0))) {
(void)({ const Value t73124 = L3_38538; ({ const Value t73125[] = {element(element(l_38636, 0.0), 0.0), element(element(l_38636, i_38642), 0.0), element(element(l_38636, (i_38642 + 1.0)), 0.0), element(element(l_38636, (i_38642 + 2.0)), 0.0), col_38634, kind3_38635, element(element(l_38636, 0.0), 1.0), element(element(l_38636, i_38642), 1.0), element(element(l_38636, (i_38642 + 1.0)), 1.0), element(element(l_38636, (i_38642 + 2.0)), 1.0)}; invoke(t73124, NM(1663), SITE(45586), t73125, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 118736
Value w4700(const Call& c) { (void)c;     Value v_38910 = c[0]; 
return Value((-num(v_38910)));
}
// draw 118824
Value w4713(const Call& c) { (void)c;   const double tail3_38988 = num(c.fn->held_()[0]); const Value all6_38989 = c.fn->held_()[1];  Value c2_38991 = c[0]; Value k_38992 = c[1]; 
(void)({ const Value t73526 = c2_38991; invoke(t73526, NM(35), SITE(45832), nullptr, uint32_t(0)); });
(void)({ const Value t73527 = c2_38991; ({ const Value t73528[] = {Value((((-tail3_38988) * 100.0) * num(k_38992))), Value(0.0)}; invoke(t73527, NM(201), SITE(45833), t73528, uint32_t(2)); }); });
(void)({ const Value t73529 = all6_38989; ({ const Value t73530[] = {c2_38991, k_38992}; invoke(t73529, NM(334), SITE(45834), t73530, uint32_t(2)); }); });
(void)({ const Value t73531 = c2_38991; invoke(t73531, NM(40), SITE(45835), nullptr, uint32_t(0)); });
return undefined;
}
// lid7 119133
Value f4765(double z_39261, Value E2_39069, Value Ol_39089, Value len2_39081) { Globals& G = *now_; 
return (truthy(({ const Value t74637 = get(E2_39069, NM(1182), SITE(46449)); !truthy(t74637) ? t74637 : Value(less(Value(z_39261), element(({ const Value t74635 = get(E2_39069, NM(1182), SITE(46450)); ({ const Value t74636[] = {Value((-1.0))}; invoke(t74635, NM(54), SITE(46451), t74636, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t74634[] = {get(E2_39069, NM(1182), SITE(46448)), Value(z_39261)}; call(G.line4_4018, undefined, t74634, uint32_t(2)); }) : f4754(Value(z_39261), Ol_39089, len2_39081));
}
// function 119349
Value w4818(const Call& c) { (void)c;   const Value base10_39317 = c.fn->held_()[0];  Value __39515 = c[0]; Value i_39516 = c[1]; 
return add(base10_39317, i_39516);
}
// lam 119822
Value w4902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40052 = c[0]; const Value t75167 = listOf(c[1]); Value a2_40053 = element(t75167, 0.0); Value b_40054 = element(t75167, 1.0); Value c2_40055 = element(t75167, 2.0); Value d_40056 = element(t75167, 3.0); Value parts4_40057 = c[2]; Value t75168 = c[3]; if (t75168.undef()) t75168 = Value(false); Value up6_40058 = t75168; Value t75169 = c[4]; if (t75169.undef()) t75169 = Value(1.2); Value r_40059 = t75169; Value t75170 = c[5]; if (t75170.undef()) t75170 = TX(242); Value house7_40060 = t75170; 
(void)({ const Value t75171 = P15_40052; ({ const Value t75172[] = {({ Arr* t75173 = array(1); spread(t75173, ({ const Value t75174 = listed({a2_40053, b_40054, c2_40055, d_40056}); ({ const Value t75175[] = {Value(function(w4903, "", 1, {r_40059}, 2))}; invoke(t75174, NM(16), SITE(46689), t75175, uint32_t(1)); }); })); const Value t75173r = call(G.pp_4024, undefined, t75173->a, uint32_t(t75173->n)); keep(t75173); t75173r; }), house7_40060}; invoke(t75171, NM(127), SITE(46690), t75172, uint32_t(2)); }); });
(void)({ const Value t75176 = P15_40052; ({ const Value t75177[] = {({ Arr* t75178 = array(1); spread(t75178, ({ const Value t75179 = listed({a2_40053, b_40054, c2_40055, d_40056}); ({ const Value t75180[] = {Value(function(w4904, "", 1, {r_40059}, 2))}; invoke(t75179, NM(16), SITE(46691), t75180, uint32_t(1)); }); })); const Value t75178r = call(G.pp_4024, undefined, t75178->a, uint32_t(t75178->n)); keep(t75178); t75178r; }), Value(1.7), house7_40060, Value(1.0)}; invoke(t75176, NM(570), SITE(46692), t75177, uint32_t(4)); }); });
Value l_40061 = ({ const Value t75183 = ({ const Value t75181 = parts4_40057; ({ const Value t75182[] = {TX(231)}; invoke(t75181, NM(20), SITE(46693), t75182, uint32_t(1)); }); }); ({ const Value t75184[] = {Value(function(w4905, "", 1, {}, 2))}; invoke(t75183, NM(16), SITE(46694), t75184, uint32_t(1)); }); }); Value all6_40062 = ({ const Value t75185 = l_40061; ({ const Value t75186[] = {Value(function(w4906, "", 2, {}, 2)), Value(0.0)}; invoke(t75185, NM(470), SITE(46695), t75186, uint32_t(2)); }); });
double t_40064 = 0.0;
for (Walk t75187(l_40061); t75187.next();) { const Value t75188 = listOf(t75187.now()); Value k_40072 = element(t75188, 0.0); Value n3_40073 = element(t75188, 1.0);
{
double t0_40074 = ({ double t75189 = t_40064; (t75189 + (truthy(t_40064) ? 0.012 : 0.0)); }); double t1_40075 = (t_40064 = ({ double t75190 = t_40064; (t75190 + (num(n3_40073) / num(all6_40062))); })); Value q2_40076 = (truthy(up6_40058) ? listed({f4907(0.0, t0_40074, a2_40053, b_40054, d_40056, c2_40055), f4907(1.0, t0_40074, a2_40053, b_40054, d_40056, c2_40055), f4907(1.0, t1_40075, a2_40053, b_40054, d_40056, c2_40055), f4907(0.0, t1_40075, a2_40053, b_40054, d_40056, c2_40055)}) : listed({f4907(t0_40074, 0.0, a2_40053, b_40054, d_40056, c2_40055), f4907(t1_40075, 0.0, a2_40053, b_40054, d_40056, c2_40055), f4907(t1_40075, 1.0, a2_40053, b_40054, d_40056, c2_40055), f4907(t0_40074, 1.0, a2_40053, b_40054, d_40056, c2_40055)})); Value e_40077 = ({ Arr* t75191 = array(1); spread(t75191, ({ const Value t75192 = q2_40076; ({ const Value t75193[] = {Value(function(w4908, "", 1, {r_40059}, 2))}; invoke(t75192, NM(16), SITE(46696), t75193, uint32_t(1)); }); })); const Value t75191r = call(G.pp_4024, undefined, t75191->a, uint32_t(t75191->n)); keep(t75191); t75191r; });
if (equal(k_40072, TX(306))) {
continue;
}
(void)({ const Value t75194 = P15_40052; ({ const Value t75195[] = {k_40072, e_40077}; invoke(t75194, NM(287), SITE(46697), t75195, uint32_t(2)); }); });
if (truthy(({ const Value t75196[] = {P15_40052}; call(G.dim12_4034, undefined, t75196, uint32_t(1)); }))) {
{
double y02_40079 = num(({ const Value t75197 = global(NM(14), SITE(46698)); ({ Arr* t75198 = array(1); spread(t75198, ({ const Value t75199 = q2_40076; ({ const Value t75200[] = {Value(function(w4909, "", 1, {}, 2))}; invoke(t75199, NM(16), SITE(46699), t75200, uint32_t(1)); }); })); const Value t75198r = invoke(t75197, NM(252), SITE(46700), t75198->a, uint32_t(t75198->n)); keep(t75198); t75198r; }); })); double y12_40080 = num(({ const Value t75201 = global(NM(14), SITE(46701)); ({ Arr* t75202 = array(1); spread(t75202, ({ const Value t75203 = q2_40076; ({ const Value t75204[] = {Value(function(w4910, "", 1, {}, 2))}; invoke(t75203, NM(16), SITE(46702), t75204, uint32_t(1)); }); })); const Value t75202r = invoke(t75201, NM(251), SITE(46703), t75202->a, uint32_t(t75202->n)); keep(t75202); t75202r; }); }));
(void)({ const Value t75205 = P15_40052; ({ const Value t75206[] = {e_40077, Value(y02_40079), Value(y12_40080), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t75205, NM(1869), SITE(46704), t75206, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// out10 137553
Value f4981(Value l_40490, Value all6_40491, Value span7_40492) { 
return made(SHAPE(708), {l_40490, glue({TX(2668), all6_40491, TX(2669)}), Value(function(w4982, "of", 1, {span7_40492}, 2))});
}
// function 149035
Value w5134(const Call& c) { (void)c;   const Value finish2_41605 = c.fn->held_()[0];  Value p2_41612 = c[0]; 
return Value(less(p2_41612, finish2_41605, 3));
}
// keeps 159952
Value w5323(const Call& c) { (void)c;   Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1];  Value s2_42333 = c[0]; Value id_42334 = c[1]; 
return Value(((equal(id_42334, TX(3032)) && (f5307(s2_42333, D10_42196) > 2.0)) && ({ double t80249 = f5307(s2_42333, D10_42196); less(Value(t80249), add(({ const Value t80248 = ({ Value t80246; t80246 = ({ const Value t80247 = get(get(s2_42333, NM(2062), SITE(50281)), NM(474), SITE(50282)); if (t80247.none()) goto L80245; get(t80247, NM(2073), SITE(50283)); }); L80245: t80246; }); !t80248.none() ? t80248 : Value(11.0); }), Value(1.0)), 0); })));
}
// q2 160255
Value f5341(Value wear5_42389, Value s2_42387) { Globals& G = *now_; 
return ({ const Value t80449[] = {Value(({ double t80451 = (100.0 - (num(wear5_42389) * num(({ const Value t80450[] = {s2_42387, Value(35.0), Value(85.0)}; call(G.between5_5065, undefined, t80450, uint32_t(3)); })))); (t80451 - (5.0 * f5326(s2_42387))); })), Value(12.0), Value(97.0)}; call(G.clamp31_5055, undefined, t80449, uint32_t(3)); });
}
// decide 160392
Value w5347(const Call& c) { (void)c;     Value me_42426 = c[0]; Value you_42427 = c[1]; Value t80548 = c[2]; if (t80548.undef()) t80548 = Value(object()); const Value t80549 = t80548; needObject(t80549); Value t80550 = get(t80549, NM(2131), SITE(50527)); if (t80550.undef()) t80550 = Value(false); Value bracket_42428 = t80550; Value t80551 = get(t80549, NM(1069), SITE(50528)); if (t80551.undef()) t80551 = Value(0.0); Value lead_42429 = t80551; Value t80552 = get(t80549, NM(572), SITE(50529)); if (t80552.undef()) t80552 = Value(false); Value soft9_42430 = t80552; 
double w_42431 = (truthy(bracket_42428) ? ({ Value t80553 = get(me_42426, NM(2132), SITE(50530)); Jmax(num(t80553), num(get(you_42427, NM(2132), SITE(50531)))); }) : 0.0); double wa_42432 = (truthy(bracket_42428) ? (w_42431 - num(get(me_42426, NM(2132), SITE(50532)))) : Jmax(0.0, (-num(lead_42429)))); double wb_42433 = (truthy(bracket_42428) ? (w_42431 - num(get(you_42427, NM(2132), SITE(50533)))) : Jmax(0.0, num(lead_42429)));
if ((less(get(me_42426, NM(1508), SITE(50534)), Value(0.0), 0) || less(get(you_42427, NM(1508), SITE(50535)), Value(0.0), 0))) {
{
if ((less(get(me_42426, NM(1508), SITE(50536)), Value(0.0), 0) && less(get(you_42427, NM(1508), SITE(50537)), Value(0.0), 0))) {
return (({ Value t80556 = get(me_42426, NM(1508), SITE(50542)); less(t80556, get(you_42427, NM(1508), SITE(50543)), 1); }) ? f5349(true, TX(3108), ({ Value t80554 = get(me_42426, NM(1508), SITE(50538)); (num(t80554) - num(get(you_42427, NM(1508), SITE(50539)))); })) : f5349(false, TX(3108), ({ Value t80555 = get(me_42426, NM(1508), SITE(50540)); (num(t80555) - num(get(you_42427, NM(1508), SITE(50541)))); })));
}
return ({ bool t80558 = less(get(you_42427, NM(1508), SITE(50544)), Value(0.0), 0); f5349(t80558, TX(46), ({ Value t80557 = get(me_42426, NM(1508), SITE(50545)); Jmin(num(t80557), num(get(you_42427, NM(1508), SITE(50546)))); })); });
}
}
if (truthy(({ const Value t80559 = f5348(me_42426); truthy(t80559) ? t80559 : f5348(you_42427); }))) {
return f5349(!truthy(f5348(me_42426)), TX(3031), MISSING);
}
double gap3_42436 = ({ Value t80562 = ({ Value t80560 = add(Value(wb_42433), get(you_42427, NM(1508), SITE(50547))); add(t80560, get(you_42427, NM(2130), SITE(50548))); }); (num(t80562) - num(({ Value t80561 = add(Value(wa_42432), get(me_42426, NM(1508), SITE(50549))); add(t80561, get(me_42426, NM(2130), SITE(50550))); }))); });
if (truthy(({ const Value t80563 = bracket_42428; !truthy(t80563) ? t80563 : Value(!truthy(soft9_42430)); }))) {
{
double ba_42441 = ({ Value t80564 = get(me_42426, NM(2132), SITE(50551)); (num(t80564) - num(get(me_42426, NM(2130), SITE(50552)))); }); double bb_42442 = ({ Value t80565 = get(you_42427, NM(2132), SITE(50553)); (num(t80565) - num(get(you_42427, NM(2130), SITE(50554)))); });
if (((ba_42441 > 0.000001) && (bb_42442 > 0.000001))) {
return f5349((ba_42441 < bb_42442), TX(3109), (ba_42441 - bb_42442));
}
if ((ba_42441 > 0.000001)) {
return f5349(false, TX(3110), ba_42441);
}
if ((bb_42442 > 0.000001)) {
return f5349(true, TX(3110), bb_42442);
}
}
}
return f5349((gap3_42436 > 0.0), TX(840), gap3_42436);
}
// function 160538
Value w5363(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42485 = c.fn->held_()[0];  Value i2_42494 = c[0]; 
return Value((((equal(get(element(G.CARS4_5070, i2_42494), NM(57), SITE(50636)), TX(2596)) && less(get(element(G.CARS4_5070, i2_42494), NM(2094), SITE(50637)), Value(15000.0), 1)) && ({ Value t80725 = get(element(G.CARS4_5070, i2_42494), NM(2026), SITE(50638)); less(t80725, add(({ const Value t80724[] = {s2_42485}; call(G.tier_5229, undefined, t80724, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t80726 = get(s2_42485, NM(1431), SITE(50639)); ({ const Value t80727[] = {Value(function(w5364, "", 1, {i2_42494}, 2))}; invoke(t80726, NM(56), SITE(50640), t80727, uint32_t(1)); }); }))));
}
// function 160637
Value w5385(const Call& c) { (void)c;   const Value did_42522 = c.fn->held_()[0];  Value w_42561 = c[0]; 
return ({ const Value t81053 = did_42522; ({ const Value t81054[] = {w_42561}; invoke(t81053, NM(306), SITE(50950), t81054, uint32_t(1)); }); });
}
// function 163194
Value w5575(const Call& c) { (void)c;     Value l_43179 = c[0]; 
return get(l_43179, NM(1072), SITE(53455));
}
// ground4 164028
Value f5643(Value x_43427, Value V5_43428, Value P15_43429, Value s2_43430, Value p_43431, Value R5_43432) { Globals& G = *now_; 
const Value t84115 = V5_43428; needObject(t84115); Value k_43433 = get(t84115, NM(164), SITE(53782)); Value X_43434 = get(t84115, NM(114), SITE(53783)); Value g_43435 = get(t84115, NM(8), SITE(53784)); Value w_43436 = get(t84115, NM(4), SITE(53785)); Value h4_43437 = get(t84115, NM(203), SITE(53786)); const Value t84116 = listOf(get(P15_43429, NM(402), SITE(53787))); Value a2_43438 = element(t84116, 0.0); Value b_43439 = element(t84116, 1.0);
Value G17_43440 = ({ const Value t84117 = x_43427; ({ const Value t84118[] = {Value(0.0), g_43435, Value(0.0), h4_43437}; invoke(t84117, NM(295), SITE(53788), t84118, uint32_t(4)); }); });
(void)({ const Value t84119 = G17_43440; ({ const Value t84120[] = {Value(0.0), TX(3928)}; invoke(t84119, NM(45), SITE(53789), t84120, uint32_t(2)); }); });
(void)({ const Value t84121 = G17_43440; ({ const Value t84122[] = {Value(0.5), TX(3929)}; invoke(t84121, NM(45), SITE(53790), t84122, uint32_t(2)); }); });
(void)({ const Value t84123 = G17_43440; ({ const Value t84124[] = {Value(1.0), TX(3930)}; invoke(t84123, NM(45), SITE(53791), t84124, uint32_t(2)); }); });
(void)({ const Value t84125 = G17_43440; set(x_43427, NM(27), t84125, SITE(53792)); t84125; });
(void)({ const Value t84126 = x_43427; ({ const Value t84127[] = {Value(0.0), g_43435, w_43436, Value((num(h4_43437) - num(g_43435)))}; invoke(t84126, NM(46), SITE(53793), t84127, uint32_t(4)); }); });
{ double n3_43442 = double(i32(((num(w_43436) * (num(h4_43437) - num(g_43435))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t84129 = n3_43442; n3_43442 = (t84129 - 1.0); t84129; })); ) {
{
(void)({ const Value t84131 = ({ Value t84130 = listed({TX(3931), TX(3932), TX(3933)}); element(t84130, Jmod(n3_43442, 3.0)); }); set(x_43427, NM(27), t84131, SITE(53794)); t84131; });
double r_43443 = (0.6 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84132 = x_43427; ({ const Value t84133[] = {Value((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * num(w_43436))), ({ Value t84135 = add(g_43435, Value((0.16 * num(k_43433)))); add(t84135, Value(({ Value t84134 = call(R5_43432, undefined, nullptr, uint32_t(0)); (num(t84134) * (num(h4_43437) - num(g_43435))); }))); }), Value((r_43443 * 1.7)), Value(r_43443)}; invoke(t84132, NM(46), SITE(53795), t84133, uint32_t(4)); }); });
}
} }
{ double n3_43444 = 0.0;
for (; (n3_43444 < 16.0); (n3_43444 = (n3_43444 + 1.0))) {
{
(void)({ const Value t84137 = glue({TX(94), Value(double(i32((120.0 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3934)}); set(x_43427, NM(27), t84137, SITE(53796)); t84137; });
(void)({ const Value t84138 = x_43427; invoke(t84138, NM(180), SITE(53797), nullptr, uint32_t(0)); });
(void)({ const Value t84139 = x_43427; ({ const Value t84140[] = {Value((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * num(w_43436))), add(g_43435, Value(((0.3 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_43433)))), Value(((0.02 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_43433))), Value(((0.015 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_43433))), call(R5_43432, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_5344}; invoke(t84139, NM(181), SITE(53798), t84140, uint32_t(7)); }); });
(void)({ const Value t84141 = x_43427; invoke(t84141, NM(182), SITE(53799), nullptr, uint32_t(0)); });
}
} }

(void)({ double t84142 = (num(a2_43438) - 0.75); f5644(Value(t84142), 0.52, Value(function(w5646, "", 1, {}, 2)), 0.3, MISSING, p_43431, X_43434, g_43435, k_43433); });
(void)({ double t84143 = (num(a2_43438) - 1.35); f5644(Value(t84143), 0.95, Value(function(w5647, "", 1, {}, 2)), 1.2, MISSING, p_43431, X_43434, g_43435, k_43433); });
(void)({ Value t84144 = add(b_43439, Value(0.55)); f5644(t84144, 0.66, Value(function(w5648, "", 1, {}, 2)), (-0.7), MISSING, p_43431, X_43434, g_43435, k_43433); });
(void)({ Value t84145 = add(b_43439, Value(1.3)); f5644(t84145, 1.12, Value(function(w5649, "", 1, {}, 2)), MISSING, MISSING, p_43431, X_43434, g_43435, k_43433); });
if (equal(get(s2_43430, NM(2248), SITE(53800)), TX(955))) {
(void)({ Value t84146 = add(b_43439, Value(0.95)); f5644(t84146, 0.4, Value(function(w5650, "", 1, {}, 2)), 1.1, MISSING, p_43431, X_43434, g_43435, k_43433); });
}
(void)(G17_43440 = ({ const Value t84147 = x_43427; ({ const Value t84148[] = {Value(0.0), g_43435, Value(0.0), add(g_43435, Value((0.16 * num(k_43433))))}; invoke(t84147, NM(295), SITE(53801), t84148, uint32_t(4)); }); }));
(void)({ const Value t84149 = G17_43440; ({ const Value t84150[] = {Value(0.0), TX(3935)}; invoke(t84149, NM(45), SITE(53802), t84150, uint32_t(2)); }); });
(void)({ const Value t84151 = G17_43440; ({ const Value t84152[] = {Value(1.0), TX(3936)}; invoke(t84151, NM(45), SITE(53803), t84152, uint32_t(2)); }); });
(void)({ const Value t84153 = G17_43440; set(x_43427, NM(27), t84153, SITE(53804)); t84153; });
(void)({ const Value t84154 = x_43427; ({ const Value t84155[] = {Value(0.0), g_43435, w_43436, Value((0.16 * num(k_43433)))}; invoke(t84154, NM(46), SITE(53805), t84155, uint32_t(4)); }); });
{ double n3_43461 = double(i32((num(w_43436) / 5.0)) | i32(0.0));
for (; truthy(({ const double t84157 = n3_43461; n3_43461 = (t84157 - 1.0); t84157; })); ) {
{
(void)({ const Value t84158 = (truthy(double(i32(n3_43461) & i32(1.0))) ? TX(3937) : TX(3938)); set(x_43427, NM(27), t84158, SITE(53806)); t84158; });
(void)({ const Value t84159 = x_43427; ({ const Value t84160[] = {Value((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * num(w_43436))), ({ Value t84161 = add(g_43435, Value(2.0)); add(t84161, Value(((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_43433)))); }), Value(1.6), Value(1.0)}; invoke(t84159, NM(46), SITE(53807), t84160, uint32_t(4)); }); });
}
} }
(void)({ const Value t84162 = TX(3939); set(x_43427, NM(27), t84162, SITE(53808)); t84162; });
(void)({ const Value t84163 = x_43427; ({ const Value t84164[] = {Value(0.0), g_43435, w_43436, Value(1.0)}; invoke(t84163, NM(46), SITE(53809), t84164, uint32_t(4)); }); });
(void)({ const Value t84165 = p_43431; ({ const Value t84166[] = {({ const Value t84167[] = {a2_43438}; call(X_43434, undefined, t84167, uint32_t(1)); }), g_43435, Value(function(w5651, "", 1, {b_43439, a2_43438}, 2))}; invoke(t84165, NM(54), SITE(53810), t84166, uint32_t(3)); }); });
return undefined;
}
// function 164540
Value w5664(const Call& c) { (void)c;     Value q2_43544 = c[0]; 
return listed({get(q2_43544, NM(50), SITE(53968)), q2_43544});
}
// function 166292
Value w5825(const Call& c) { (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const Value R5_44029 = c.fn->held_()[2]; const Value d_44031 = c.fn->held_()[3];  Value p2_44122 = c[0]; 
double S03_44123 = (L3_44035 * 0.1);
(void)({ const Value t85787 = p2_44122; ({ const Value t85788[] = {listed({listed({Value(S03_44123), Value(0.82)}), listed({Value((S03_44123 + 3.1)), Value(0.82)}), listed({Value((S03_44123 + 3.1)), Value(2.15)}), listed({Value((S03_44123 + 2.7)), Value(2.15)})}), ({ const Value t85789[] = {TX(4208)}; call(dim15_44032, undefined, t85789, uint32_t(1)); })}; invoke(t85787, NM(254), SITE(54736), t85788, uint32_t(2)); }); });
{ double r_44125 = 0.0;
for (; (r_44125 < 6.0); (r_44125 = (r_44125 + 1.0))) {
{
double y_44126 = (0.95 + (r_44125 * 0.2)); double a2_44127 = ((S03_44123 + 0.4) + (r_44125 * 0.42));
{ double q2_44128 = a2_44127;
for (; (q2_44128 < (S03_44123 + 3.0)); (void)(q2_44128 = (q2_44128 + 0.13))) {
if (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t85792 = p2_44122; ({ const Value t85793[] = {Value(q2_44128), Value((y_44126 + 0.1)), Value(0.05), ({ const Value t85794[] = {({ Value t85795 = listed({TX(4209), TX(1717), TX(3922), TX(1824), TX(4210), TX(535)}); element(t85795, double(i32((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_44032, undefined, t85794, uint32_t(1)); }), Value(0.0)}; invoke(t85792, NM(143), SITE(54737), t85793, uint32_t(5)); }); });
(void)({ const Value t85796 = p2_44122; ({ const Value t85797[] = {Value(q2_44128), Value((y_44126 + 0.19)), Value(0.034), ({ const Value t85798[] = {({ Value t85799 = listed({TX(4211), TX(4212), TX(3904)}); element(t85799, double(i32((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_44032, undefined, t85798, uint32_t(1)); }), Value(0.0)}; invoke(t85796, NM(143), SITE(54738), t85797, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t85800 = p2_44122; ({ const Value t85801[] = {listed({listed({Value((S03_44123 + 2.2)), Value(2.55)}), listed({Value((S03_44123 + 3.35)), Value(2.75)}), listed({Value((S03_44123 + 3.35)), Value(2.68)}), listed({Value((S03_44123 + 2.2)), Value(2.47)})}), ({ const Value t85802[] = {TX(3893)}; call(dim15_44032, undefined, t85802, uint32_t(1)); })}; invoke(t85800, NM(254), SITE(54739), t85801, uint32_t(2)); }); });
(void)({ const Value t85803 = p2_44122; ({ const Value t85804[] = {Value((S03_44123 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t85805[] = {TX(1765)}; call(dim15_44032, undefined, t85805, uint32_t(1)); }), Value(0.0)}; invoke(t85803, NM(158), SITE(54740), t85804, uint32_t(6)); }); });
double T03_44124 = (L3_44035 * 0.56);
(void)({ const Value t85806 = p2_44122; ({ const Value t85807[] = {Value(T03_44124), Value(0.8), Value(0.9), Value(2.5), ({ const Value t85808[] = {TX(1718)}; call(dim15_44032, undefined, t85808, uint32_t(1)); })}; invoke(t85806, NM(158), SITE(54741), t85807, uint32_t(5)); }); });
(void)({ const Value t85809 = p2_44122; ({ const Value t85810[] = {Value((T03_44124 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t85811[] = {TX(1749)}; call(dim15_44032, undefined, t85811, uint32_t(1)); })}; invoke(t85809, NM(158), SITE(54742), t85810, uint32_t(5)); }); });
(void)({ const Value t85812 = p2_44122; ({ const Value t85813[] = {Value((T03_44124 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_44031, Value(0.5), 0) ? TX(4179) : ({ const Value t85814[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_44032, undefined, t85814, uint32_t(1)); }))}; invoke(t85812, NM(158), SITE(54743), t85813, uint32_t(5)); }); });
(void)({ const Value t85815 = p2_44122; ({ const Value t85816[] = {Value((T03_44124 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(389)}; invoke(t85815, NM(158), SITE(54744), t85816, uint32_t(5)); }); });
(void)({ const Value t85817 = p2_44122; ({ const Value t85818[] = {TX(4213), Value((T03_44124 + 0.45)), Value(2.5), Value(0.2), TX(4214), TX(11), Value(600.0)}; invoke(t85817, NM(153), SITE(54745), t85818, uint32_t(7)); }); });
(void)({ const Value t85819 = p2_44122; ({ const Value t85820[] = {TX(4215), Value((T03_44124 + 0.45)), Value(2.12), Value(0.085), ({ const Value t85821[] = {TX(4216)}; call(dim15_44032, undefined, t85821, uint32_t(1)); })}; invoke(t85819, NM(153), SITE(54746), t85820, uint32_t(5)); }); });
(void)({ const Value t85822 = p2_44122; ({ const Value t85823[] = {TX(4217), Value((T03_44124 + 0.45)), Value(2.0), Value(0.085), ({ const Value t85824[] = {TX(4216)}; call(dim15_44032, undefined, t85824, uint32_t(1)); })}; invoke(t85822, NM(153), SITE(54747), t85823, uint32_t(5)); }); });
for (Walk t85825(listed({Value((L3_44035 * 0.04)), Value((L3_44035 * 0.5)), Value((L3_44035 * 0.97))})); t85825.next();) { Value a2_44129 = t85825.now();
{
(void)({ const Value t85826 = p2_44122; ({ const Value t85827[] = {a2_44129, Value(0.8), Value(0.07), Value(3.3), ({ const Value t85828[] = {TX(1723)}; call(dim15_44032, undefined, t85828, uint32_t(1)); }), Value(0.0)}; invoke(t85826, NM(158), SITE(54748), t85827, uint32_t(6)); }); });
(void)({ const Value t85829 = p2_44122; ({ const Value t85830[] = {Value((num(a2_44129) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t85831[] = {TX(4218)}; call(dim15_44032, undefined, t85831, uint32_t(1)); })}; invoke(t85829, NM(158), SITE(54749), t85830, uint32_t(5)); }); });
for (Walk t85832(listed({Value((-0.1)), Value(0.14)})); t85832.next();) { Value q2_44130 = t85832.now();
{
(void)({ const Value t85833 = p2_44122; ({ const Value t85834[] = {add(a2_44129, q2_44130), Value(4.1), Value(0.07), (less(d_44031, Value(0.5), 0) ? TX(4219) : ({ const Value t85835[] = {TX(4220)}; call(dim15_44032, undefined, t85835, uint32_t(1)); })), Value(0.0)}; invoke(t85833, NM(143), SITE(54750), t85834, uint32_t(5)); }); });
if (less(d_44031, Value(0.5), 0)) {
(void)({ const Value t85836 = p2_44122; ({ const Value t85837[] = {add(a2_44129, q2_44130), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t85836, NM(240), SITE(54751), t85837, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t85838 = p2_44122; ({ const Value t85839[] = {Value(0.0), Value(0.0), Value(L3_44035), Value(0.86), ({ const Value t85840[] = {TX(4221)}; call(dim15_44032, undefined, t85840, uint32_t(1)); })}; invoke(t85838, NM(158), SITE(54752), t85839, uint32_t(5)); }); });
{ double a2_44131 = 0.0;
for (; (a2_44131 < L3_44035); (void)(a2_44131 = (a2_44131 + 1.2))) {
(void)({ const Value t85842 = p2_44122; ({ const Value t85843[] = {listed({listed({Value(a2_44131), Value(0.0)}), listed({Value(a2_44131), Value(0.86)})}), TX(4222), Value(0.012)}; invoke(t85842, NM(204), SITE(54753), t85843, uint32_t(3)); }); });
} }
(void)({ const Value t85844 = p2_44122; ({ const Value t85845[] = {Value(0.0), Value(0.8), Value(L3_44035), Value(0.07), ({ const Value t85846[] = {TX(4138)}; call(dim15_44032, undefined, t85846, uint32_t(1)); }), Value(0.0)}; invoke(t85844, NM(158), SITE(54754), t85845, uint32_t(6)); }); });
(void)({ const Value t85847 = p2_44122; ({ const Value t85848[] = {TX(4223), Value((L3_44035 * 0.3)), Value(0.36), Value(0.22), ({ const Value t85849[] = {TX(4224)}; call(dim15_44032, undefined, t85849, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t85847, NM(153), SITE(54755), t85848, uint32_t(7)); }); });
return undefined;
}
// function 166864
Value w5843(const Call& c) { (void)c;   const double top3_44192 = num(c.fn->held_()[0]); const Value k_44183 = c.fn->held_()[1]; const Value s2_44181 = c.fn->held_()[2];  Value p2_44212 = c[0]; 
double u_44213 = (top3_44192 / num(k_44183));
if ((u_44213 > 0.3)) {
{
(void)({ const Value t86177 = p2_44212; ({ const Value t86178[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4282)}; invoke(t86177, NM(158), SITE(54939), t86178, uint32_t(5)); }); });
(void)({ const Value t86179 = p2_44212; ({ const Value t86180[] = {TX(4283), Value((-1.59)), Value(0.26), Value(0.08), TX(4284)}; invoke(t86179, NM(153), SITE(54940), t86180, uint32_t(5)); }); });
(void)({ const Value t86181 = p2_44212; ({ const Value t86182[] = {TX(4285), Value((-1.59)), Value(0.18), Value(0.06), TX(4284)}; invoke(t86181, NM(153), SITE(54941), t86182, uint32_t(5)); }); });
(void)({ const Value t86183 = p2_44212; ({ const Value t86184[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4286), Value(0.035)}; invoke(t86183, NM(285), SITE(54942), t86184, uint32_t(3)); }); });
for (Walk t86185(listed({Value((-0.9)), Value((-0.2))})); t86185.next();) { Value a2_44214 = t86185.now();
(void)({ const Value t86186 = p2_44212; ({ const Value t86187[] = {listed({listed({a2_44214, Value(0.16)}), listed({a2_44214, Value(0.28)})}), TX(4123), Value(0.03)}; invoke(t86186, NM(204), SITE(54943), t86187, uint32_t(3)); }); });
}
(void)({ const Value t86188 = p2_44212; ({ const Value t86189[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4122)}; invoke(t86188, NM(158), SITE(54944), t86189, uint32_t(5)); }); });
(void)({ const Value t86190 = p2_44212; ({ const Value t86191[] = {TX(4287), TX(4288)}; invoke(t86190, NM(248), SITE(54945), t86191, uint32_t(2)); }); });
(void)({ const Value t86192 = p2_44212; ({ const Value t86193[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4289), Value(0.012)}; invoke(t86192, NM(204), SITE(54946), t86193, uint32_t(3)); }); });
(void)({ const Value t86194 = p2_44212; ({ const Value t86195[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4289), Value(0.012)}; invoke(t86194, NM(204), SITE(54947), t86195, uint32_t(3)); }); });
(void)({ const Value t86196 = p2_44212; ({ const Value t86197[] = {TX(4290), Value(0.94), Value(0.2), Value(0.06), TX(4291)}; invoke(t86196, NM(153), SITE(54948), t86197, uint32_t(5)); }); });
if (truthy(get(s2_44181, NM(2297), SITE(54949)))) {
(void)({ const Value t86198 = p2_44212; ({ const Value t86199[] = {Value((-2.3)), Value(0.1), Value(function(w5844, "", 1, {}, 2))}; invoke(t86198, NM(458), SITE(54950), t86199, uint32_t(3)); }); });
}
}
}
if ((u_44213 > 0.5)) {
{
(void)({ const Value t86200 = p2_44212; ({ const Value t86201[] = {Value((-3.0)), Value(0.13), Value(function(w5845, "", 1, {}, 2))}; invoke(t86200, NM(458), SITE(54951), t86201, uint32_t(3)); }); });
(void)({ const Value t86202 = p2_44212; ({ const Value t86203[] = {Value((-2.35)), Value(0.13), Value(function(w5846, "", 1, {}, 2))}; invoke(t86202, NM(458), SITE(54952), t86203, uint32_t(3)); }); });
for (Walk t86204(listed({Value(1.8), Value(2.5)})); t86204.next();) { Value a2_44220 = t86204.now();
(void)({ const Value t86205 = p2_44212; ({ const Value t86206[] = {a2_44220, Value(0.42), Value(0.29), Value(0.0), TX(1723), Value(0.016)}; invoke(t86205, NM(143), SITE(54953), t86206, uint32_t(6)); }); });
}
(void)({ const Value t86207 = p2_44212; ({ const Value t86208[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4292), Value(0.022)}; invoke(t86207, NM(204), SITE(54954), t86208, uint32_t(3)); }); });
(void)({ const Value t86209 = p2_44212; ({ const Value t86210[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4292), Value(0.022)}; invoke(t86209, NM(204), SITE(54955), t86210, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167118
Value w5893(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44297 = c[0]; 
return ({ const Value t86490[] = {p2_44297, Value(object())}; call(G.compressor_1793, undefined, t86490, uint32_t(2)); });
}
// pushed 168206
Value f5957(Value c2_44468, Value d_44469) { Globals& G = *now_; 
const Value t87004 = c2_44468; needObject(t87004); Value P15_44470 = get(t87004, NM(794), SITE(55344)); Value G17_44471 = get(t87004, NM(452), SITE(55345)); double t1_44472 = 6.2; double run9_44473 = (({ Value t87005 = add(get(P15_44470, NM(160), SITE(55346)), Value(2.0)); (num(t87005) - (num(get(P15_44470, NM(12), SITE(55347))) - 0.4)); }) + 1.2); Value w_44475 = ({ const Value t87006[] = {G17_44471}; call(G.screen4_5561, undefined, t87006, uint32_t(1)); }); Value r_44476 = ({ const Value t87007[] = {TX(2848), Value((num(get(G17_44471, NM(665), SITE(55348))) - 0.28)), made(SHAPE(295), {Value(0.0)})}; construct(G.Way2_5384, t87007, uint32_t(3)); }); Value z_44477 = ({ const Value t87008[] = {TX(2867), Value((num(get(G17_44471, NM(665), SITE(55349))) - 0.62)), Value(object())}; construct(G.Way2_5384, t87008, uint32_t(3)); });
for (Walk t87009(listed({listed({r_44476, Value(0.0)}), listed({z_44477, Value(0.02)})})); t87009.next();) { const Value t87010 = listOf(t87009.now()); Value m3_44482 = element(t87010, 0.0); Value a2_44483 = element(t87010, 1.0);
(void)({ const Value t87011 = add(Value((t1_44472 + 0.3)), a2_44483); set(m3_44482, NM(153), t87011, SITE(55350)); t87011; });
}
(void)({ const Value t87012 = listed({listed({Value(0.0), Value((num(get(G17_44471, NM(665), SITE(55351))) - 0.28)), TX(1478)})}); set(r_44476, NM(164), t87012, SITE(55352)); t87012; });
(void)({ const Value t87013 = listed({listed({Value(0.0), Value((num(get(G17_44471, NM(665), SITE(55353))) - 0.62)), TX(1478)})}); set(z_44477, NM(164), t87013, SITE(55354)); t87013; });
(void)({ const Value t87016 = ({ const Value t87014 = r_44476; ({ const Value t87015[] = {add(element(w_44475, 0.0), Value(0.5)), Value(1.1)}; invoke(t87014, NM(1062), SITE(55355), t87015, uint32_t(2)); }); }); ({ const Value t87017[] = {Value((-1.0))}; invoke(t87016, NM(801), SITE(55356), t87017, uint32_t(1)); }); });
Value t2_44478 = get(r_44476, NM(153), SITE(55357));
(void)({ const Value t87022 = ({ const Value t87020 = ({ const Value t87018 = r_44476; ({ const Value t87019[] = {TX(4152), Value(1.4)}; invoke(t87018, NM(1066), SITE(55358), t87019, uint32_t(2)); }); }); ({ const Value t87021[] = {Value((num(get(P15_44470, NM(12), SITE(55359))) - 0.6)), Value(1.5)}; invoke(t87020, NM(1062), SITE(55360), t87021, uint32_t(2)); }); }); ({ const Value t87023[] = {Value(1.0)}; invoke(t87022, NM(76), SITE(55361), t87023, uint32_t(1)); }); });
(void)({ const Value t87028 = ({ const Value t87026 = ({ const Value t87024 = z_44477; ({ const Value t87025[] = {TX(1006), Value(2.4)}; invoke(t87024, NM(1066), SITE(55362), t87025, uint32_t(2)); }); }); ({ const Value t87027[] = {Value((num(get(P15_44470, NM(204), SITE(55363))) - 0.78)), Value(0.7)}; invoke(t87026, NM(1062), SITE(55364), t87027, uint32_t(2)); }); }); ({ const Value t87029[] = {Value((-1.0))}; invoke(t87028, NM(801), SITE(55365), t87029, uint32_t(1)); }); });
Value bang_44479 = get(z_44477, NM(153), SITE(55366));
(void)({ const Value t87034 = ({ const Value t87032 = ({ const Value t87030 = z_44477; ({ const Value t87031[] = {TX(1282), Value(0.7)}; invoke(t87030, NM(1066), SITE(55367), t87031, uint32_t(2)); }); }); ({ const Value t87033[] = {Value((num(get(P15_44470, NM(12), SITE(55368))) - 0.8)), Value(1.7)}; invoke(t87032, NM(1062), SITE(55369), t87033, uint32_t(2)); }); }); ({ const Value t87035[] = {Value(1.0)}; invoke(t87034, NM(76), SITE(55370), t87035, uint32_t(1)); }); });
Value len2_44480 = add(({ const Value t87036[] = {r_44476, z_44477}; call(G.longest_5385, undefined, t87036, uint32_t(2)); }), Value(0.3));
return made(SHAPE(931), {len2_44480, listed({TX(4441), TX(4442)}), Value(function(w5959, "view", 1, {Value(t1_44472), P15_44470}, 2)), listed({listed({Value(1.4), TX(2867), TX(4441)}), listed({Value(4.6), TX(2848), TX(4443)}), listed({add(t2_44478, Value(1.5)), TX(2867), TX(4442)})}), listed({listed({Value(0.0), TX(4444), Value((-4.0)), Value(0.4), Value(t1_44472)}), listed({add(t2_44478, Value(0.7)), TX(1016), Value((-2.0))}), listed({bang_44479, TX(4445), Value(0.0), Value(0.1)}), listed({add(bang_44479, Value(0.9)), TX(4446), Value(4.0), Value(0.9)})}), Value(function(w5960, "at", 1, {Value(t1_44472), z_44477, r_44476, G17_44471, t2_44478, w_44475, d_44469, P15_44470, Value(run9_44473)}, 0))});
}
// function 168254
Value w5967(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44510 = c.fn->held_()[0]; const Value t0_44501 = c.fn->held_()[1]; const Value G17_44496 = c.fn->held_()[2]; const Value c3_44504 = c.fn->held_()[3]; const double hx7_44507 = num(c.fn->held_()[4]); const double hy2_44508 = num(c.fn->held_()[5]); const Value l_44506 = c.fn->held_()[6]; const Value c22_44503 = c.fn->held_()[7]; const Value d_44494 = c.fn->held_()[8];  Value p_44512 = c[0]; 
if (less(t_44510, add(t0_44501, Value(0.8)), 0)) {
(void)({ const Value t87097[] = {p_44512, G17_44496}; call(G.wiper_5562, undefined, t87097, uint32_t(2)); });
}
if (truthy(({ const Value t87098[] = {t_44510, add(t0_44501, Value(0.9)), c3_44504}; call(G.on6_5544, undefined, t87098, uint32_t(3)); }))) {
(void)({ const Value t87099 = p_44512; ({ const Value t87100[] = {Value(hx7_44507), Value(hy2_44508), Value(function(w5968, "", 1, {l_44506}, 2))}; invoke(t87099, NM(458), SITE(55424), t87100, uint32_t(3)); }); });
}
if (truthy(({ const Value t87102 = ({ const Value t87101[] = {t_44510, c22_44503, c3_44504}; call(G.on6_5544, undefined, t87101, uint32_t(3)); }); !truthy(t87102) ? t87102 : Value(!equal(get(d_44494, NM(164), SITE(55425)), TX(2655))); }))) {
if (equal(get(d_44494, NM(164), SITE(55426)), TX(1615))) { (void)({ const Value t87103[] = {p_44512, get(G17_44496, NM(160), SITE(55427)), Value(1.3)}; call(G.backseat_5573, undefined, t87103, uint32_t(3)); });
 } else { (void)({ const Value t87104[] = {p_44512, get(G17_44496, NM(160), SITE(55428)), Value(1.3), Value(equal(get(d_44494, NM(164), SITE(55429)), TX(4461)))}; call(G.onseat_5572, undefined, t87104, uint32_t(4)); });
 }
}
return undefined;
}
// function 168744
Value w6101(const Call& c) { (void)c;     Value p2_44950 = c[0]; 
return ({ const Value t87826 = p2_44950; ({ const Value t87827[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(665), Value(0.6)}; invoke(t87826, NM(158), SITE(55961), t87827, uint32_t(6)); }); });
}
// function 168968
Value w6141(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_45127 = c.fn->held_()[0]; const double F7_45130 = num(c.fn->held_()[1]); const bool lift6_45128 = truthy(c.fn->held_()[2]); const Value t_45137 = c.fn->held_()[3]; const double run9_45143 = num(c.fn->held_()[4]); const double y02_45134 = num(c.fn->held_()[5]); const double mouth2_45135 = num(c.fn->held_()[6]);  Value p_45145 = c[0]; 
(void)({ const Value t88184 = p_45145; ({ const Value t88185[] = {ex_45127, Value(F7_45130), Value(function(w6142, "", 1, {Value(lift6_45128), t_45137}, 2))}; invoke(t88184, NM(458), SITE(56157), t88185, uint32_t(3)); }); });
if ((run9_45143 > 0.03)) {
{
double w_45148 = (0.008 + (0.016 * run9_45143));
(void)({ const Value t88186 = p_45145; ({ const Value t88187[] = {listed({listed({ex_45127, Value(y02_45134)}), listed({add(ex_45127, Value((0.006 * std::sin((num(t_45137) * 23.0))))), ({ const Value t88188[] = {Value(y02_45134), Value(mouth2_45135), ({ const Value t88189[] = {t_45137, Value(0.6), Value(0.8)}; call(G.S21_5601, undefined, t88189, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88188, uint32_t(3)); })})}), TX(4005), Value(w_45148)}; invoke(t88186, NM(204), SITE(56158), t88187, uint32_t(3)); }); });
(void)({ const Value t88190 = p_45145; ({ const Value t88191[] = {listed({listed({Value((num(ex_45127) - (w_45148 * 0.25))), Value((y02_45134 - 0.05))}), listed({Value((num(ex_45127) - (w_45148 * 0.25))), ({ const Value t88192[] = {Value(y02_45134), Value(mouth2_45135), Value((num(({ const Value t88193[] = {t_45137, Value(0.6), Value(0.8)}; call(G.S21_5601, undefined, t88193, uint32_t(3)); })) * 0.8))}; call(G.mix27_5597, undefined, t88192, uint32_t(3)); })})}), TX(4574), Value(0.004)}; invoke(t88190, NM(204), SITE(56159), t88191, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171715
Value w6256(const Call& c) { (void)c;   const double w_45629 = num(c.fn->held_()[0]);  Value p2_45631 = c[0]; 
(void)({ const Value t89040 = p2_45631; ({ const Value t89041[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_45629)), TX(514), Value(0.0)}; invoke(t89040, NM(158), SITE(56719), t89041, uint32_t(6)); }); });
if ((w_45629 > 0.3)) {
{
(void)({ const Value t89042 = p2_45631; ({ const Value t89043[] = {Value(0.2), Value((0.9 * w_45629)), Value(1.2), Value(0.05), TX(1723), Value(0.0)}; invoke(t89042, NM(158), SITE(56720), t89043, uint32_t(6)); }); });
{ double n3_45632 = 0.0;
for (; (n3_45632 < 5.0); (n3_45632 = (n3_45632 + 1.0))) {
(void)({ const Value t89045 = p2_45631; ({ const Value t89046[] = {Value((0.26 + (n3_45632 * 0.22))), Value(((0.9 * w_45629) + 0.05)), Value(0.1), Value((0.16 * w_45629)), ({ Value t89047 = listed({TX(4209), TX(3922), TX(4210), TX(1717), TX(3940)}); element(t89047, n3_45632); }), Value(0.0)}; invoke(t89045, NM(158), SITE(56721), t89046, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t89048 = p2_45631; ({ const Value t89049[] = {Value(0.0), Value((2.03 * w_45629)), Value(1.66), Value(0.05), TX(4216), Value(0.0)}; invoke(t89048, NM(158), SITE(56722), t89049, uint32_t(6)); }); });
return undefined;
}
// function 1344
Value w6665(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_47120 = num(c.fn->held_()[0]); const Value b_47127 = c.fn->held_()[1]; const Value w_47117 = c.fn->held_()[2]; const Value X_47121 = c.fn->held_()[3]; const Value hi_47122 = c.fn->held_()[4]; const Value best2_47123 = c.fn->held_()[5];  Value n3_47131 = c[0]; Value k_47132 = c[1]; 
double y02_47133 = (H6_47120 * num(add(k_47132, Value(1.0)))); Value Y_47134 = Value(function(w6666, "Y", 1, {Value(y02_47133), k_47132, Value(H6_47120), self}, 2));
(void)({ const Value t93646 = get(G.C_30, NM(49), SITE(61268)); set(b_47127, NM(27), t93646, SITE(61269)); t93646; });
(void)({ const Value t93647 = b_47127; ({ const Value t93648[] = {Value(0.0), Value(y02_47133), w_47117, Value(1.0)}; invoke(t93647, NM(46), SITE(61270), t93648, uint32_t(4)); }); });


if (truthy(get(self, NM(2382), SITE(61271)))) {
(void)({ Value t93649 = get(self, NM(2553), SITE(61272)); Value t93650 = f6669(get(self, NM(2553), SITE(61273)), k_47132); f6667(t93649, t93650, TX(5214), 1.2, listed({Value(3.0), Value(3.0)}), b_47127, X_47121, Y_47134); });
}
Value ys_47137 = f6669(hi_47122, k_47132);
(void)({ Value t93651 = (truthy(k_47132) ? get(G.C_30, NM(1045), SITE(61274)) : get(G.C_30, NM(1545), SITE(61275))); f6667(hi_47122, ys_47137, t93651, 2.0, Value(array()), b_47127, X_47121, Y_47134); });
(void)({ const Value t93652[] = {b_47127, n3_47131, Value(0.0), Value(((H6_47120 * num(k_47132)) + 14.0)), Value(12.5)}; call(G.label_55, undefined, t93652, uint32_t(5)); });
(void)({ const Value t93653[] = {b_47127, glue({({ const Value t93654 = G.U_21; ({ const Value t93655[] = {(truthy(k_47132) ? TX(2745) : TX(2742)), element(element(best2_47123, k_47132), 1.0)}; invoke(t93654, NM(78), SITE(61276), t93655, uint32_t(2)); }); }), TX(2779), element(element(best2_47123, k_47132), 0.0)}), Value(44.0), Value(((H6_47120 * num(k_47132)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(61277)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93653, uint32_t(8)); });
return undefined;
}
// function 1548
Value w6696(const Call& c) { (void)c;   const Value p_47320 = c.fn->held_()[0];  Value f3_47325 = c[0]; Value i_47326 = c[1]; 
return ({ const Value t93888 = p_47320; ({ const Value t93889[] = {Value(((num(i_47326) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_47325, TX(5274)}; invoke(t93888, NM(2588), SITE(61438), t93889, uint32_t(7)); }); });
}
// live 1687
Value w6708(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47196 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value oilP2_47195 = c.fn->held_()[3]; const Value volt2_47200 = c.fn->held_()[4]; const Value ITAL_47209 = c.fn->held_()[5];  Value p_47382 = c[0]; Value S37_47383 = c[1]; Value D10_47384 = c[2]; Value v_47385 = c[3]; 
Value t_47386 = get(v_47385, NM(153), SITE(61560));
(void)({ const Value t94101 = listed({({ const Value t94096[] = {t_47386}; call(oilT2_47196, undefined, t94096, uint32_t(1)); }), ({ const Value t94097[] = {t_47386}; call(water5_47197, undefined, t94097, uint32_t(1)); }), ({ const Value t94098[] = {t_47386, D10_47384}; call(fuel2_47198, undefined, t94098, uint32_t(2)); }), ({ const Value t94099[] = {t_47386}; call(oilP2_47195, undefined, t94099, uint32_t(1)); }), ({ const Value t94100[] = {t_47386}; call(volt2_47200, undefined, t94100, uint32_t(1)); })}); ({ const Value t94102[] = {Value(function(w6709, "", 2, {p_47382, self}, 2))}; invoke(t94101, NM(21), SITE(61561), t94102, uint32_t(1)); }); });
(void)({ const Value t94103 = p_47382; ({ const Value t94104[] = {get(v_47385, NM(38), SITE(61562)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t94105 = v_47385; ({ const Value t94106[] = {TX(5335), TX(5348)}; invoke(t94105, NM(269), SITE(61563), t94106, uint32_t(2)); }); }), ({ Obj* t94107 = object(2); copyInto(t94107, ITAL_47209); t94107->put(NM(2433), Value(17.0)); Value{t94107}; })}; invoke(t94103, NM(2582), SITE(61564), t94104, uint32_t(6)); }); });
(void)({ const Value t94108 = p_47382; ({ const Value t94109[] = {get(v_47385, NM(1045), SITE(61565)), Value((-28.0)), Value(54.0), Value(14.5), TX(5335), ({ Obj* t94110 = object(2); copyInto(t94110, ITAL_47209); t94110->put(NM(2433), Value(36.0)); Value{t94110}; })}; invoke(t94108, NM(2582), SITE(61566), t94109, uint32_t(6)); }); });
(void)({ const Value t94111 = p_47382; ({ const Value t94112[] = {get(v_47385, NM(2590), SITE(61567)), Value((-28.0)), Value(66.6), Value(6.8), TX(5336), made(SHAPE(1168), {Value(1.0), Value(36.0)})}; invoke(t94111, NM(39), SITE(61568), t94112, uint32_t(6)); }); });
(void)({ const Value t94113 = p_47382; ({ const Value t94114[] = {Value((-40.0)), Value(0.0), ({ const Value t94115 = p_47382; ({ const Value t94116[] = {S37_47383, get(v_47385, NM(0), SITE(61569))}; invoke(t94115, NM(1425), SITE(61570), t94116, uint32_t(2)); }); }), TX(5349), Value(82.0), Value(5.4), TX(5335), Value(18.0)}; invoke(t94113, NM(681), SITE(61571), t94114, uint32_t(8)); }); });
(void)({ const Value t94117 = p_47382; ({ const Value t94118[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5350)}; invoke(t94117, NM(262), SITE(61572), t94118, uint32_t(4)); }); });
(void)({ const Value t94119 = p_47382; ({ const Value t94120[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5351)}; invoke(t94119, NM(48), SITE(61573), t94120, uint32_t(5)); }); });
return undefined;
}
// function 3297
Value w6838(const Call& c) { (void)c;   const Value p_48306 = c.fn->held_()[0];  const Value t96536 = listOf(c[0]); Value c2_48317 = element(t96536, 0.0); Value on13_48318 = element(t96536, 1.0); Value i_48319 = c[1]; 
return ({ const Value t96537 = p_48306; ({ const Value t96538[] = {Value((-4.6)), Value((6.0 + (num(i_48319) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_48318) ? c2_48317 : TX(5806))}; invoke(t96537, NM(113), SITE(62971), t96538, uint32_t(6)); }); });
}
// A 4682
Value w6922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48862 = c[0]; Value v_48863 = c[1]; 
(void)(v_48863 = ({ const Value t97541[] = {v_48863, Value(((-num(get(S37_48862, NM(251), SITE(63606)))) * 0.012)), Value((num(get(S37_48862, NM(251), SITE(63607))) * 1.012))}; call(G.clamp2_128, undefined, t97541, uint32_t(3)); }));
if (truthy(get(S37_48862, NM(465), SITE(63608)))) {
{
Value b_48864 = get(S37_48862, NM(465), SITE(63609));
{ double i_48865 = 1.0;
for (; ({ double t97543 = i_48865; less(Value(t97543), lengthOf(b_48864, SITE(63610)), 0); }); (i_48865 = (i_48865 + 1.0))) {
if ((({ Value t97544 = v_48863; less(t97544, element(element(b_48864, i_48865), 0.0), 2); }) || ({ double t97545 = i_48865; (t97545 == (num(lengthOf(b_48864, SITE(63611))) - 1.0)); }))) {
return ({ const Value t97546[] = {({ Value t97552 = element(element(b_48864, (i_48865 - 1.0)), 1.0); add(t97552, Value(({ double t97551 = ({ double t97549 = ({ Value t97547 = element(element(b_48864, i_48865), 1.0); (num(t97547) - num(element(element(b_48864, (i_48865 - 1.0)), 1.0))); }); (t97549 * ({ Value t97548 = v_48863; (num(t97548) - num(element(element(b_48864, (i_48865 - 1.0)), 0.0))); })); }); (t97551 / ({ Value t97550 = element(element(b_48864, i_48865), 0.0); (num(t97550) - num(element(element(b_48864, (i_48865 - 1.0)), 0.0))); })); }))); })}; call(G.clk_129, undefined, t97546, uint32_t(1)); });
}
} }
}
}
return ({ const Value t97553[] = {({ Value t97557 = get(S37_48862, NM(2579), SITE(63612)); add(t97557, Value(({ double t97556 = ({ double t97555 = ({ Value t97554 = get(S37_48862, NM(2580), SITE(63613)); (num(t97554) - num(get(S37_48862, NM(2579), SITE(63614)))); }); (t97555 * num(v_48863)); }); (t97556 / num(get(S37_48862, NM(251), SITE(63615)))); }))); })}; call(G.clk_129, undefined, t97553, uint32_t(1)); });
}
// back 6167
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value p_49604 = c[0]; Value S37_49605 = c[1]; Value D10_49606 = c[2]; 
(void)({ const Value t99796 = p_49604; ({ const Value t99797[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6266)}; invoke(t99796, NM(48), SITE(65059), t99797, uint32_t(5)); }); });
(void)({ const Value t99798 = p_49604; ({ const Value t99799[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6267)}; invoke(t99798, NM(48), SITE(65060), t99799, uint32_t(5)); }); });
(void)({ const Value t99800 = p_49604; ({ const Value t99801[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6268)}; invoke(t99800, NM(48), SITE(65061), t99801, uint32_t(5)); }); });
{ double i_49607 = 0.0;
for (; (i_49607 < 40.0); (i_49607 = (i_49607 + 1.0))) {
{
double a2_49608 = (({ double t99803 = i_49607; (t99803 * G.TAU2_127); }) / 40.0);
(void)({ const Value t99804 = p_49604; ({ const Value t99805[] = {TX(6269), Value(1.0), Value((std::cos(a2_49608) * 89.0)), Value((std::sin(a2_49608) * 89.0)), Value((std::cos(a2_49608) * 99.0)), Value((std::sin(a2_49608) * 99.0))}; invoke(t99804, NM(49), SITE(65062), t99805, uint32_t(6)); }); });
}
} }
for (Walk t99806(listed({Value((-1.0)), Value(1.0)})); t99806.next();) { Value m3_49609 = t99806.now();
(void)({ const Value t99807 = p_49604; ({ const Value t99808[] = {listed({Value((num(m3_49609) * 70.0)), Value((-9.0)), Value((num(m3_49609) * 90.0)), Value((-7.0)), Value((num(m3_49609) * 90.0)), Value(7.0), Value((num(m3_49609) * 70.0)), Value(9.0)}), Value(0.0), TX(6270)}; invoke(t99807, NM(307), SITE(65063), t99808, uint32_t(3)); }); });
}
(void)({ const Value t99809 = p_49604; ({ const Value t99810[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t99811 = p_49604; ({ const Value t99812[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t99811, NM(1758), SITE(65064), t99812, uint32_t(3)); }); })}; invoke(t99809, NM(262), SITE(65065), t99810, uint32_t(4)); }); });
(void)({ const Value t99813 = p_49604; ({ const Value t99814[] = {Value(0.0), Value(0.0), Value(82.5), TX(1796)}; invoke(t99813, NM(262), SITE(65066), t99814, uint32_t(4)); }); });
(void)({ const Value t99815 = p_49604; ({ const Value t99816[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t99817 = p_49604; ({ const Value t99818[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t99817, NM(601), SITE(65067), t99818, uint32_t(3)); }); })}; invoke(t99815, NM(262), SITE(65068), t99816, uint32_t(4)); }); });
(void)({ const Value t99819 = p_49604; ({ const Value t99820[] = {Value(0.0), Value(4.0), Value(52.0), TX(5280)}; invoke(t99819, NM(262), SITE(65069), t99820, uint32_t(4)); }); });
(void)({ const Value t99821 = p_49604; ({ const Value t99822[] = {S37_49605, Value(51.0), made(SHAPE(1206), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5754), TX(5754), Value(0.0)}), TX(6271)})}; invoke(t99821, NM(2583), SITE(65070), t99822, uint32_t(3)); }); });
(void)({ const Value t99823 = p_49604; ({ const Value t99824[] = {S37_49605, get(S37_49605, NM(24), SITE(65071)), get(S37_49605, NM(251), SITE(65072)), Value(50.6), Value(2.0), TX(6271)}; invoke(t99823, NM(1047), SITE(65073), t99824, uint32_t(6)); }); });
(void)({ const Value t99825 = p_49604; ({ const Value t99826[] = {S37_49605, Value(35.0), Value(11.5), TX(5754), made(SHAPE(1163), {G.SANS_158, TX(6272)})}; invoke(t99825, NM(2584), SITE(65074), t99826, uint32_t(5)); }); });
{ double i_49610 = 0.0;
for (; (i_49610 < 5.0); (i_49610 = (i_49610 + 1.0))) {
{
Value a2_49611 = ({ const Value t99828[] = {Value(((-76.0) + (i_49610 * 38.0)))}; call(G.clk_129, undefined, t99828, uint32_t(1)); });
(void)({ const Value t99829 = p_49604; ({ const Value t99830[] = {Value((std::cos(num(a2_49611)) * 68.0)), Value((4.0 + (std::sin(num(a2_49611)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1234), {Value(4.0), TX(5470), Value(1.0)})}; invoke(t99829, NM(93), SITE(65075), t99830, uint32_t(6)); }); });
}
} }
(void)({ const Value t99831 = p_49604; ({ const Value t99832[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5253), TX(6070)}; invoke(t99831, NM(113), SITE(65076), t99832, uint32_t(7)); }); });
(void)({ const Value t99833 = p_49604; ({ const Value t99834[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5253), TX(6070)}; invoke(t99833, NM(113), SITE(65077), t99834, uint32_t(7)); }); });
return undefined;
}
// cell 6323
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49673 = c[0]; Value m3_49674 = c[1]; Value f3_49675 = c[2]; Value c2_49676 = c[3]; Value t100045 = c[4]; if (t100045.undef()) t100045 = Value(26.0); Value n3_49677 = t100045; 
const Value t100048 = listOf(({ const Value t100046 = self; ({ const Value t100047[] = {m3_49674, f3_49675}; invoke(t100046, NM(794), SITE(65214), t100047, uint32_t(2)); }); })); Value x_49678 = element(t100048, 0.0); Value y_49679 = element(t100048, 1.0); Value w_49680 = ({ const Value t100049[] = {Value(20.0), Value(9.0), f3_49675}; call(G.mix_130, undefined, t100049, uint32_t(3)); }); double h4_49681 = ((100.0 / num(n3_49677)) * 0.74);
(void)({ const Value t100050 = p_49673; ({ const Value t100051[] = {listed({Value((num(x_49678) - ({ double t100052 = (num(w_49680) / 2.0); (t100052 * (less(m3_49674, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_49679, Value((h4_49681 / 2.0))), add(x_49678, Value((num(w_49680) / 2.0))), add(y_49679, Value((h4_49681 / 2.0))), Value(({ Value t100053 = add(x_49678, Value((num(w_49680) / 2.0))); (num(t100053) - ((num(m3_49674) * h4_49681) * 0.6)); })), Value((num(y_49679) - (h4_49681 / 2.0))), Value(({ double t100054 = (num(x_49678) - (num(w_49680) / 2.0)); (t100054 - ((num(m3_49674) * h4_49681) * 0.6)); })), Value((num(y_49679) - (h4_49681 / 2.0)))})}; invoke(t100050, NM(274), SITE(65215), t100051, uint32_t(1)); }); });
(void)({ const Value t100055 = c2_49676; set(get(p_49673, NM(7), SITE(65216)), NM(27), t100055, SITE(65217)); t100055; });
(void)({ const Value t100056 = get(p_49673, NM(7), SITE(65218)); invoke(t100056, NM(182), SITE(65219), nullptr, uint32_t(0)); });
return undefined;
}
// fits3 7242
double f7177(Value s3_50160, Value x_50150, double room8_50157) { Globals& G = *now_; 
(void)({ const Value t101347 = ({ const Value t101346[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t101346, uint32_t(2)); }); set(x_50150, NM(26), t101347, SITE(66441)); t101347; });
return Jmin(13.0, ((13.0 * room8_50157) / num(get(({ const Value t101348 = x_50150; ({ const Value t101349[] = {s3_50160}; invoke(t101348, NM(28), SITE(66442), t101349, uint32_t(1)); }); }), NM(29), SITE(66443)))));
}
// send 8655
Value w7357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_50910 = c[0]; 
(void)({ const bool t103111 = false; set(self, NM(2675), Value(t103111), SITE(68100)); t103111; });
Value w_50911 = get(self, NM(111), SITE(68101));
if (truthy(({ const Value t103115 = ({ const bool t103113 = (!truthy(get(self, NM(132), SITE(68102))) || !truthy(lengthOf(get(self, NM(775), SITE(68103)), SITE(68104)))); t103113 ? Value(t103113) : ({ const Value t103112 = get(self, NM(1067), SITE(68105)); !truthy(t103112) ? t103112 : Value(!truthy(last4_50910)); }); }); truthy(t103115) ? t103115 : Value(({ Value t103114 = call(G.now_234, undefined, nullptr, uint32_t(0)); less(t103114, get(self, NM(1001), SITE(68106)), 0); })); }))) {
return undefined;
}
Value rows4_50912 = ({ const Value t103116 = get(self, NM(775), SITE(68107)); ({ const Value t103117[] = {Value(0.0)}; invoke(t103116, NM(344), SITE(68108), t103117, uint32_t(1)); }); }); Value text2_50913 = add(({ const Value t103120 = ({ const Value t103118 = rows4_50912; ({ const Value t103119[] = {Value(function(w7358, "", 1, {}, 2))}; invoke(t103118, NM(16), SITE(68109), t103119, uint32_t(1)); }); }); ({ const Value t103121[] = {TX(1944)}; invoke(t103120, NM(17), SITE(68110), t103121, uint32_t(1)); }); }), TX(1944));
if (equal(w_50911, TX(6519))) {
{
{ try {
(void)({ const Value t103123 = get(self, NM(2039), SITE(68111)); ({ const Value t103124[] = {made(SHAPE(1268), {G.sid_235, text2_50913})}; invoke(t103123, NM(2655), SITE(68112), t103124, uint32_t(1)); }); });
}
 catch (Thrown& t103122) { (void)t103122; 
} }
return undefined;
}
}
(void)({ const bool t103125 = true; set(self, NM(1067), Value(t103125), SITE(68113)); t103125; });
(void)({ const Value t103133 = ({ const Value t103131 = ({ const Value t103129 = ({ const Value t103126[] = {({ const Value t103127 = get(global(NM(693), SITE(68115)), NM(2650), SITE(68116)); truthy(t103127) ? t103127 : TX(2055); }), made(SHAPE(1269), {TX(6542), made(SHAPE(1270), {TX(6543), G.sid_235}), text2_50913, ({ const Value t103128 = last4_50910; !truthy(t103128) ? t103128 : Value(less(lengthOf(text2_50913, SITE(68117)), Value(60000.0), 0)); }), TX(6544)})}; call(global(NM(1244), SITE(68114)), undefined, t103126, uint32_t(2)); }); ({ const Value t103130[] = {Value(function(w7359, "", 1, {self}, 2))}; invoke(t103129, NM(1255), SITE(68118), t103130, uint32_t(1)); }); }); ({ const Value t103132[] = {Value(function(w7360, "", 1, {rows4_50912, self}, 2))}; invoke(t103131, NM(2666), SITE(68119), t103132, uint32_t(1)); }); }); ({ const Value t103134[] = {Value(function(w7361, "", 0, {self}, 2))}; invoke(t103133, NM(2703), SITE(68120), t103134, uint32_t(1)); }); });
return undefined;
}
// function 8668
Value w7359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_50915 = c[0]; 
if (!truthy(get(r_50915, NM(1251), SITE(68123)))) {
throw Thrown{get(r_50915, NM(2704), SITE(68124))};
}
(void)({ const double t103137 = 0.0; set(self, NM(2644), Value(t103137), SITE(68125)); t103137; });
return undefined;
}
// function 8800
Value w7377(const Call& c) { (void)c;     Value a2_50961 = c[0]; const Value t103281 = listOf(c[1]); Value v_50962 = element(t103281, 1.0); Value g_50963 = element(t103281, 2.0); 
return add(a2_50961, Value((num(v_50962) * num(g_50963))));
}
// flush 11550
Value w7551(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_488) {
{
(void)(G.held_488 = false);
(void)({ const Value t104696 = get(G.P2_472, NM(186), SITE(69283)); ({ const Value t104697[] = {G.c_474, G.px_491, G.py_492}; invoke(t104696, NM(237), SITE(69284), t104697, uint32_t(3)); }); });
(void)(G.ax_489 = G.px_491);
(void)(G.ay_490 = G.py_492);
}
}
return undefined;
}
// setTransform 11749
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51870 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104771 = get(G.P2_472, NM(568), SITE(69338)); ({ const Value t104772[] = {self, l_51870}; invoke(t104771, NM(239), SITE(69339), t104772, uint32_t(2)); }); });
return undefined;
}
// tri 12967
Value w7664(const Call& c) { (void)c;     Value P15_52415 = c[0]; Value a2_52416 = c[1]; Value b_52417 = c[2]; Value w_52418 = c[3]; Value h4_52419 = c[4]; Value q2_52420 = c[5]; Value t106033 = c[6]; if (t106033.undef()) t106033 = Value(0.5); Value ov4_52421 = t106033; 
return ({ const Value t106034 = P15_52415; ({ const Value t106035[] = {listed({listed({Value((num(a2_52416) - num(ov4_52421))), Value((num(b_52417) - 0.3))}), listed({add(a2_52416, Value((num(w_52418) / 2.0))), add(b_52417, h4_52419)}), listed({add(add(a2_52416, w_52418), ov4_52421), Value((num(b_52417) - 0.3))})}), ({ const Value t106036 = P15_52415; ({ const Value t106037[] = {q2_52420}; invoke(t106036, NM(279), SITE(70284), t106037, uint32_t(1)); }); })}; invoke(t106034, NM(275), SITE(70285), t106035, uint32_t(2)); }); });
}
// arches 13259
Value w7698(const Call& c) { (void)c;     Value P15_52583 = c[0]; Value l_52584 = c[1]; Value q2_52585 = c[2]; 
const Value t106474 = P15_52583; needObject(t106474); Value c2_52586 = get(t106474, NM(160), SITE(70481));
(void)({ const Value t106475 = c2_52586; invoke(t106475, NM(180), SITE(70482), nullptr, uint32_t(0)); });
for (Walk t106476(l_52584); t106476.next();) { const Value t106477 = listOf(t106476.now()); Value a2_52587 = element(t106477, 0.0); Value b_52588 = element(t106477, 1.0); Value w_52589 = element(t106477, 2.0); Value h4_52590 = element(t106477, 3.0);
{
(void)({ const Value t106478 = c2_52586; ({ const Value t106479[] = {({ const Value t106480 = P15_52583; ({ const Value t106481[] = {a2_52587}; invoke(t106480, NM(114), SITE(70483), t106481, uint32_t(1)); }); }), ({ const Value t106482 = P15_52583; ({ const Value t106483[] = {b_52588}; invoke(t106482, NM(271), SITE(70484), t106483, uint32_t(1)); }); })}; invoke(t106478, NM(187), SITE(70485), t106479, uint32_t(2)); }); });
(void)({ const Value t106484 = c2_52586; ({ const Value t106485[] = {({ const Value t106486 = P15_52583; ({ const Value t106487[] = {a2_52587}; invoke(t106486, NM(114), SITE(70486), t106487, uint32_t(1)); }); }), ({ const Value t106488 = P15_52583; ({ const Value t106489[] = {add(b_52588, Value((num(h4_52590) * 0.72)))}; invoke(t106488, NM(271), SITE(70487), t106489, uint32_t(1)); }); })}; invoke(t106484, NM(186), SITE(70488), t106485, uint32_t(2)); }); });
(void)({ const Value t106490 = c2_52586; ({ const Value t106491[] = {({ const Value t106492 = P15_52583; ({ const Value t106493[] = {add(a2_52587, Value((num(w_52589) * 0.06)))}; invoke(t106492, NM(114), SITE(70489), t106493, uint32_t(1)); }); }), ({ const Value t106494 = P15_52583; ({ const Value t106495[] = {add(b_52588, Value((num(h4_52590) * 0.92)))}; invoke(t106494, NM(271), SITE(70490), t106495, uint32_t(1)); }); }), ({ const Value t106496 = P15_52583; ({ const Value t106497[] = {add(a2_52587, Value((num(w_52589) / 2.0)))}; invoke(t106496, NM(114), SITE(70491), t106497, uint32_t(1)); }); }), ({ const Value t106498 = P15_52583; ({ const Value t106499[] = {add(b_52588, h4_52590)}; invoke(t106498, NM(271), SITE(70492), t106499, uint32_t(1)); }); })}; invoke(t106490, NM(243), SITE(70493), t106491, uint32_t(4)); }); });
(void)({ const Value t106500 = c2_52586; ({ const Value t106501[] = {({ const Value t106502 = P15_52583; ({ const Value t106503[] = {add(a2_52587, Value((num(w_52589) * 0.94)))}; invoke(t106502, NM(114), SITE(70494), t106503, uint32_t(1)); }); }), ({ const Value t106504 = P15_52583; ({ const Value t106505[] = {add(b_52588, Value((num(h4_52590) * 0.92)))}; invoke(t106504, NM(271), SITE(70495), t106505, uint32_t(1)); }); }), ({ const Value t106506 = P15_52583; ({ const Value t106507[] = {add(a2_52587, w_52589)}; invoke(t106506, NM(114), SITE(70496), t106507, uint32_t(1)); }); }), ({ const Value t106508 = P15_52583; ({ const Value t106509[] = {add(b_52588, Value((num(h4_52590) * 0.72)))}; invoke(t106508, NM(271), SITE(70497), t106509, uint32_t(1)); }); })}; invoke(t106500, NM(243), SITE(70498), t106501, uint32_t(4)); }); });
(void)({ const Value t106510 = c2_52586; ({ const Value t106511[] = {({ const Value t106512 = P15_52583; ({ const Value t106513[] = {add(a2_52587, w_52589)}; invoke(t106512, NM(114), SITE(70499), t106513, uint32_t(1)); }); }), ({ const Value t106514 = P15_52583; ({ const Value t106515[] = {b_52588}; invoke(t106514, NM(271), SITE(70500), t106515, uint32_t(1)); }); })}; invoke(t106510, NM(186), SITE(70501), t106511, uint32_t(2)); }); });
(void)({ const Value t106516 = c2_52586; invoke(t106516, NM(185), SITE(70502), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106519 = ({ const Value t106517 = P15_52583; ({ const Value t106518[] = {q2_52585}; invoke(t106517, NM(194), SITE(70503), t106518, uint32_t(1)); }); }); set(c2_52586, NM(27), t106519, SITE(70504)); t106519; });
(void)({ const Value t106520 = c2_52586; invoke(t106520, NM(182), SITE(70505), nullptr, uint32_t(0)); });
return undefined;
}
// topSide 14033
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52969 = c[0]; Value i_52970 = c[1]; 
Value k_52971 = ({ const Value t107488[] = {land2_52969, i_52970}; call(G.kindOf_641, undefined, t107488, uint32_t(2)); }); Value S37_52972 = element(G.SLABS_606, k_52971);
return (truthy(S37_52972) ? Value(function(w7789, "", 0, {S37_52972}, 2)) : (equal(k_52971, TX(145)) ? Value(function(w7790, "", 1, {}, 2)) : (equal(k_52971, TX(144)) ? Value(function(w7791, "", 1, {}, 2)) : (equal(k_52971, TX(149)) ? Value(function(w7792, "", 0, {}, 2)) : (equal(k_52971, TX(139)) ? Value(function(w7793, "", 0, {}, 2)) : (equal(k_52971, TX(148)) ? Value(function(w7794, "", 0, {}, 2)) : null))))));
}
// function 14347
Value w7840(const Call& c) { (void)c;   const Value x_53227 = c.fn->held_()[0];  Value y_53228 = c[0]; Value n3_53229 = c[1]; 
return listed({listed({listed({x_53227, y_53228}), listed({add(x_53227, Value(0.9)), add(y_53228, Value(0.03))})}), listed({listed({add(x_53227, Value((truthy(double(i32(num(n3_53229)) & i32(1.0))) ? 0.32 : 0.58))), y_53228}), listed({add(x_53227, Value((truthy(double(i32(num(n3_53229)) & i32(1.0))) ? 0.34 : 0.56))), add(y_53228, Value(0.42))})})});
}
// foot8 14918
double f7886(double X_53471, Value K_53440, Value z_53448) { 
return (num(({ const Value t108875 = get(K_53440, NM(79), SITE(72066)); ({ const Value t108876[] = {Value(X_53471), z_53448}; invoke(t108875, NM(54), SITE(72067), t108876, uint32_t(2)); }); })) - 1.0);
}
// cap 15305
Value w7928(const Call& c) { (void)c;     Value K_53720 = c[0]; Value P15_53721 = c[1]; Value l_53722 = c[2]; Value down5_53723 = c[3]; 
if (less(lengthOf(l_53722, SITE(72456)), Value(3.0), 0)) {
return undefined;
}
Value low9_53724 = Value(array());
{ double e_53725 = (num(lengthOf(l_53722, SITE(72457))) - 1.0);
for (; (e_53725 >= 0.0); (e_53725 = (e_53725 - 1.0))) {
{
(void)({ const Value t109465 = low9_53724; ({ const Value t109466[] = {listed({element(element(l_53722, e_53725), 0.0), ({ const Value t109467[] = {element(l_53722, e_53725)}; call(down5_53723, undefined, t109467, uint32_t(1)); })})}; invoke(t109465, NM(2), SITE(72458), t109466, uint32_t(1)); }); });
if (truthy(e_53725)) {
{
double a2_53726 = (num(({ Value t109468 = element(element(l_53722, e_53725), 0.0); add(t109468, element(element(l_53722, (e_53725 - 1.0)), 0.0)); })) / 2.0);
double y_53727 = (num(({ Value t109469 = element(element(l_53722, e_53725), 1.0); add(t109469, element(element(l_53722, (e_53725 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t109470 = low9_53724; ({ const Value t109471[] = {listed({Value(a2_53726), Value(Jmin((y_53727 - 3.0), ((num(({ Value t109474 = ({ const Value t109472[] = {element(l_53722, e_53725)}; call(down5_53723, undefined, t109472, uint32_t(1)); }); add(t109474, ({ const Value t109473[] = {element(l_53722, (e_53725 - 1.0))}; call(down5_53723, undefined, t109473, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t109470, NM(2), SITE(72459), t109471, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t109475 = P15_53721; ({ const Value t109476[] = {({ Arr* t109477 = array(2); spread(t109477, l_53722); spread(t109477, low9_53724); Value{t109477}; }), ({ const Value t109478 = K_53720; ({ const Value t109479[] = {({ const Value t109480 = K_53720; ({ const Value t109481[] = {get(get(K_53720, NM(192), SITE(72460)), NM(79), SITE(72461)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_53720, NM(192), SITE(72462)), NM(293), SITE(72463))))))}; invoke(t109480, NM(264), SITE(72464), t109481, uint32_t(3)); }); })}; invoke(t109478, NM(263), SITE(72465), t109479, uint32_t(1)); }); }), Value(false)}; invoke(t109475, NM(275), SITE(72466), t109476, uint32_t(3)); }); });
return undefined;
}
// launch 16763
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value K_54300 = c[0]; Value i_54301 = c[1]; Value T5_54302 = c[2]; 
Value A3_54303 = ({ const Value t111386[] = {K_54300, i_54301, T5_54302, Value(6.0), Value(620.0)}; call(G.afloat_713, undefined, t111386, uint32_t(5)); });
if (!truthy(A3_54303)) {
return undefined;
}
Value P15_54304 = ({ Value t111387 = get(A3_54303, NM(562), SITE(73865)); f139(K_54300, t111387, made(SHAPE(231), {get(A3_54303, NM(145), SITE(73866))})); }); bool f3_54305 = less(({ const Value t111388 = T5_54302; ({ const Value t111389[] = {Value(5.0)}; invoke(t111388, NM(158), SITE(73867), t111389, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t111390[] = {K_54300, P15_54304, Value((-14.0)), Value(24.0)}; call(G.wake2_712, undefined, t111390, uint32_t(4)); });
if (f3_54305) {
{
(void)({ const Value t111391 = P15_54304; ({ const Value t111392[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t111391, NM(275), SITE(73868), t111392, uint32_t(2)); }); });
(void)({ const Value t111393 = P15_54304; ({ const Value t111394[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111393, NM(113), SITE(73869), t111394, uint32_t(5)); }); });
(void)({ const Value t111395 = P15_54304; ({ const Value t111396[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111395, NM(113), SITE(73870), t111396, uint32_t(5)); }); });
(void)({ const Value t111397 = P15_54304; ({ const Value t111398[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_54301, NM(137), SITE(73871)), made(SHAPE(455), {Value(1.0)})}; invoke(t111397, NM(284), SITE(73872), t111398, uint32_t(10)); }); });
(void)({ const Value t111399 = P15_54304; ({ const Value t111400[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111399, NM(113), SITE(73873), t111400, uint32_t(5)); }); });
{ double e_54306 = 0.0;
for (; (e_54306 < 9.0); (e_54306 = (e_54306 + 1.0))) {
if (((less(({ const Value t111402 = T5_54302; ({ const Value t111403[] = {Value(6.0), Value(e_54306)}; invoke(t111402, NM(158), SITE(73874), t111403, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_54300, NM(151), SITE(73875)), NM(134), SITE(73876)), Value(0.1), 0)) && less(get(get(K_54300, NM(192), SITE(73877)), NM(378), SITE(73878)), Value((-4.0)), 1))) {
(void)({ const Value t111404 = P15_54304; ({ const Value t111405[] = {Value(((-11.0) + (e_54306 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t111406 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t111406, Jmod(e_54306, 3.0)); }), Value(false)}; invoke(t111404, NM(113), SITE(73879), t111405, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t111407 = P15_54304; ({ const Value t111408[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t111407, NM(275), SITE(73880), t111408, uint32_t(2)); }); });
(void)({ const Value t111409 = P15_54304; ({ const Value t111410[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111409, NM(113), SITE(73881), t111410, uint32_t(5)); }); });
(void)({ const Value t111411 = P15_54304; ({ const Value t111412[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t111411, NM(275), SITE(73882), t111412, uint32_t(2)); }); });
(void)({ const Value t111413 = P15_54304; ({ const Value t111414[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_54301, NM(137), SITE(73883)), made(SHAPE(455), {Value(1.0)})}; invoke(t111413, NM(284), SITE(73884), t111414, uint32_t(10)); }); });
(void)({ const Value t111415 = P15_54304; ({ const Value t111416[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_54304, NM(269), SITE(73885)), Value(0.8)}; invoke(t111415, NM(276), SITE(73886), t111416, uint32_t(3)); }); });
}
}
(void)({ const Value t111417[] = {K_54300, P15_54304, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_471, undefined, t111417, uint32_t(5)); });
return undefined;
}
// houseboats 17375
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value K_54658 = c[0]; Value i_54659 = c[1]; Value T5_54660 = c[2]; 
Value R5_54661 = ({ const Value t112509[] = {K_54658}; call(G.river2_708, undefined, t112509, uint32_t(1)); });
if (!truthy(R5_54661)) {
return undefined;
}
Value y_54662 = ({ const Value t112510 = K_54658; ({ const Value t112511[] = {get(R5_54661, NM(449), SITE(74529)), get(i_54659, NM(139), SITE(74530))}; invoke(t112510, NM(324), SITE(74531), t112511, uint32_t(2)); }); }); double n3_54663 = 4.0;
{ double e_54665 = 0.0;
for (; (e_54665 < n3_54663); (e_54665 = (e_54665 + 1.0))) {
{
Value P16_54666 = ({ Value t112514 = ({ Obj* t112513 = object(2); copyInto(t112513, T5_54660); t112513->put(NM(8), y_54662); Value{t112513}; }); f139(K_54658, t112514, made(SHAPE(1335), {Value(((e_54665 - (n3_54663 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_54667 = ({ Value t112516 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t112516, Jmod(num(({ double t112515 = e_54665; add(Value(t112515), get(i_54659, NM(137), SITE(74532))); })), 4.0)); }); double b_54668 = (0.08 * std::sin(({ double t112517 = (num(get(K_54658, NM(154), SITE(74533))) * 0.7); (t112517 + (e_54665 * 2.0)); })));
(void)({ const Value t112518 = P16_54666; ({ const Value t112519[] = {Value((-6.0)), Value(b_54668), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t112518, NM(113), SITE(74534), t112519, uint32_t(5)); }); });
(void)({ const Value t112520 = P16_54666; ({ const Value t112521[] = {Value((-4.6)), Value((0.8 + b_54668)), Value(8.6), Value(2.5), q2_54667}; invoke(t112520, NM(113), SITE(74535), t112521, uint32_t(5)); }); });
(void)({ const Value t112522 = P16_54666; ({ const Value t112523[] = {Value((-5.0)), Value((3.3 + b_54668)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112522, NM(113), SITE(74536), t112523, uint32_t(5)); }); });
(void)({ const Value t112524 = P16_54666; ({ const Value t112525[] = {Value((-4.0)), Value((1.4 + b_54668)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t112526 = get(i_54659, NM(137), SITE(74537)); add(t112526, Value(e_54665)); })}; invoke(t112524, NM(284), SITE(74538), t112525, uint32_t(9)); }); });
(void)({ const Value t112527 = P16_54666; ({ const Value t112528[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_54668))}), listed({Value(4.2), Value((1.8 + b_54668))}), listed({Value(6.2), Value((1.8 + b_54668))}), listed({Value(6.2), Value((0.8 + b_54668))})})}), get(P16_54666, NM(269), SITE(74539)), Value(0.7)}; invoke(t112527, NM(276), SITE(74540), t112528, uint32_t(3)); }); });
if (((less(({ const Value t112529 = T5_54660; ({ const Value t112530[] = {Value(3.0), Value(e_54665)}; invoke(t112529, NM(158), SITE(74541), t112530, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_54658, NM(151), SITE(74542)), NM(135), SITE(74543)), Value(12.0), 1)) && less(get(get(K_54658, NM(192), SITE(74544)), NM(378), SITE(74545)), Value((-3.0)), 1))) {
{
(void)({ const Value t112531 = P16_54666; ({ const Value t112532[] = {Value((-1.0)), Value((3.6 + b_54668)), Value(0.6), Value(1.5), ({ Value t112533 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t112533, double(i32(e_54665) & i32(1.0))); }), Value(false)}; invoke(t112531, NM(113), SITE(74546), t112532, uint32_t(6)); }); });
(void)({ const Value t112534 = P16_54666; ({ const Value t112535[] = {Value((-0.7)), Value((5.4 + b_54668)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t112534, NM(262), SITE(74547), t112535, uint32_t(5)); }); });
}
}
(void)({ const Value t112536[] = {K_54658, P16_54666, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_471, undefined, t112536, uint32_t(5)); });
}
} }
Value P15_54664 = f139(K_54658, ({ Obj* t112537 = object(2); copyInto(t112537, T5_54660); t112537->put(NM(8), y_54662); Value{t112537}; }), undefined);
(void)({ const Value t112538 = P15_54664; ({ const Value t112539[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t112538, NM(113), SITE(74548), t112539, uint32_t(5)); }); });
return undefined;
}
// foothills 17825
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value X_54944 = c[0]; Value z_54945 = c[1]; Value base10_54946 = c[2]; Value k_54947 = c[3]; Value sd_54948 = c[4]; 
Value q2_54949 = ({ const Value t113372[] = {sd_54948, add(k_54947, Value(40.0)), Value((num(X_54944) / ((num(z_54945) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t113372, uint32_t(3)); }); Value R5_54950 = ({ const Value t113373[] = {sd_54948, k_54947, Value((num(X_54944) / ((num(z_54945) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t113373, uint32_t(3)); }); double off3_54951 = Jmax(0.0, (num(z_54945) - 36.0));
if (less(z_54945, Value(5000.0), 0)) {
return Value(({ Value t113375 = add(base10_54946, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_54951)) / 92.0)))) * (({ double t113374 = (num(R5_54950) * 1.05); (t113374 + (num(q2_54949) * 0.3)); }) + 0.2)))); (num(t113375) - (num(z_54945) * 0.0015)); }));
}
double r_54952 = (1.0 - std::fabs(num(({ const Value t113376[] = {sd_54948, k_54947, Value((num(X_54944) / ((num(z_54945) * 0.3) + 1300.0)))}; call(G.noise_261, undefined, t113376, uint32_t(3)); })))); double r22_54953 = (1.0 - std::fabs(num(({ const Value t113377[] = {sd_54948, add(k_54947, Value(40.0)), Value((num(X_54944) / ((num(z_54945) * 0.09) + 420.0)))}; call(G.noise_261, undefined, t113377, uint32_t(3)); })))); double r32_54954 = (1.0 - std::fabs(num(({ const Value t113378[] = {sd_54948, add(k_54947, Value(60.0)), Value((num(X_54944) / ((num(z_54945) * 0.03) + 120.0)))}; call(G.noise_261, undefined, t113378, uint32_t(3)); }))));
return add(base10_54946, Value((less(z_54945, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_54952) * r_54952)) + (120.0 * r22_54953)) : (less(z_54945, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_54952) * r_54952)) + ((460.0 * r22_54953) * r22_54953)) + (110.0 * r32_54954)) : (((1250.0 + ((1650.0 * r_54952) * r_54952)) + ((620.0 * r22_54953) * r22_54953)) + (170.0 * r32_54954))))));
}
// function 17832
Value w8080(const Call& c) { (void)c;     Value __54955 = c[0]; Value s2_54956 = c[1]; 
return ({ const Value t113379 = global(NM(175), SITE(75002)); ({ const Value t113380[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w8081, "", 2, {s2_54956}, 2))}; invoke(t113379, NM(131), SITE(75003), t113380, uint32_t(2)); }); });
}
// hops 17897
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value K_55007 = c[0]; Value l_55008 = c[1]; Value T5_55009 = c[2]; 
const Value t113500 = K_55007; needObject(t113500); Value c2_55010 = get(t113500, NM(160), SITE(75082)); Value css12_55011 = get(t113500, NM(263), SITE(75083)); Value mixc17_55012 = get(t113500, NM(264), SITE(75084)); Value L3_55013 = get(t113500, NM(192), SITE(75085)); const Value t113501 = T5_55009; needObject(t113501); Value m3_55014 = get(t113501, NM(265), SITE(75086)); Value doy_55015 = ({ const Value t113502[] = {K_55007}; call(G.doyOf_468, undefined, t113502, uint32_t(1)); }); Value up6_55016 = ({ const Value t113503[] = {doy_55015, Value(118.0), Value(190.0)}; call(G.ease_259, undefined, t113503, uint32_t(3)); }); double on13_55017 = (num(up6_55016) * (1.0 - num(({ const Value t113504[] = {doy_55015, Value((236.0 + (20.0 * num(({ const Value t113505 = T5_55009; ({ const Value t113506[] = {Value(1.0)}; invoke(t113505, NM(158), SITE(75087), t113506, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t113507 = T5_55009; ({ const Value t113508[] = {Value(1.0)}; invoke(t113507, NM(158), SITE(75088), t113508, uint32_t(1)); }); })))))}; call(G.ease_259, undefined, t113504, uint32_t(3)); })))); double H6_55018 = 7.0;
(void)({ const Value t113509 = c2_55010; invoke(t113509, NM(180), SITE(75089), nullptr, uint32_t(0)); });
for (Walk t113510(l_55008); t113510.next();) { Value p_55020 = t113510.now();
if ((Jmod(num(get(p_55020, NM(141), SITE(75090))), 4.0) == 0.0)) {
{
(void)({ const Value t113511 = c2_55010; ({ const Value t113512[] = {get(p_55020, NM(7), SITE(75091)), get(p_55020, NM(8), SITE(75092))}; invoke(t113511, NM(187), SITE(75093), t113512, uint32_t(2)); }); });
(void)({ const Value t113513 = c2_55010; ({ const Value t113514[] = {get(p_55020, NM(7), SITE(75094)), Value(({ Value t113515 = get(p_55020, NM(8), SITE(75095)); (num(t113515) - (H6_55018 * num(m3_55014))); }))}; invoke(t113513, NM(186), SITE(75096), t113514, uint32_t(2)); }); });
}
}
}
(void)({ const Value t113518 = ({ const Value t113516 = T5_55009; ({ const Value t113517[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t113516, NM(182), SITE(75097), t113517, uint32_t(1)); }); }); set(c2_55010, NM(179), t113518, SITE(75098)); t113518; });
(void)({ const double t113519 = Jmax(0.9, (0.16 * num(m3_55014))); set(c2_55010, NM(183), Value(t113519), SITE(75099)); t113519; });
(void)({ const Value t113520 = c2_55010; invoke(t113520, NM(184), SITE(75100), nullptr, uint32_t(0)); });
(void)({ const Value t113521 = c2_55010; invoke(t113521, NM(180), SITE(75101), nullptr, uint32_t(0)); });
(void)({ const Value t113522 = c2_55010; ({ const Value t113523[] = {get(element(l_55008, 0.0), NM(7), SITE(75102)), Value(({ Value t113524 = get(element(l_55008, 0.0), NM(8), SITE(75103)); (num(t113524) - (H6_55018 * num(m3_55014))); }))}; invoke(t113522, NM(187), SITE(75104), t113523, uint32_t(2)); }); });
for (Walk t113525(l_55008); t113525.next();) { Value p_55021 = t113525.now();
(void)({ const Value t113526 = c2_55010; ({ const Value t113527[] = {get(p_55021, NM(7), SITE(75105)), Value(({ Value t113528 = get(p_55021, NM(8), SITE(75106)); (num(t113528) - (H6_55018 * num(m3_55014))); }))}; invoke(t113526, NM(186), SITE(75107), t113527, uint32_t(2)); }); });
}
if (equal(get(element(l_55008, 0.0), NM(141), SITE(75108)), Value(0.0))) {
{
(void)({ const Value t113529 = c2_55010; ({ const Value t113530[] = {get(element(l_55008, 0.0), NM(7), SITE(75109)), Value(({ Value t113531 = get(element(l_55008, 0.0), NM(8), SITE(75110)); (num(t113531) - (H6_55018 * num(m3_55014))); }))}; invoke(t113529, NM(187), SITE(75111), t113530, uint32_t(2)); }); });
(void)({ const Value t113532 = c2_55010; ({ const Value t113533[] = {Value(({ Value t113534 = get(element(l_55008, 0.0), NM(7), SITE(75112)); (num(t113534) - (3.0 * num(m3_55014))); })), get(element(l_55008, 0.0), NM(8), SITE(75113))}; invoke(t113532, NM(186), SITE(75114), t113533, uint32_t(2)); }); });
}
}
(void)({ const Value t113535 = get(T5_55009, NM(269), SITE(75115)); set(c2_55010, NM(179), t113535, SITE(75116)); t113535; });
(void)({ const double t113536 = 0.7; set(c2_55010, NM(183), Value(t113536), SITE(75117)); t113536; });
(void)({ const Value t113537 = c2_55010; invoke(t113537, NM(184), SITE(75118), nullptr, uint32_t(0)); });
if ((on13_55017 < 0.04)) {
return undefined;
}
double h4_55019 = (H6_55018 * Jmin(1.0, (on13_55017 * 1.05)));
(void)({ const Value t113538 = c2_55010; invoke(t113538, NM(180), SITE(75119), nullptr, uint32_t(0)); });
for (Walk t113539(l_55008); t113539.next();) { Value p_55022 = t113539.now();
{
double w_55023 = ((0.16 + (0.3 * on13_55017)) * num(m3_55014)); double lean5_55024 = (((truthy(double(i32(num(get(p_55022, NM(141), SITE(75120)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_55014)); double n3_55025 = 7.0;
{ double e_55026 = 0.0;
for (; (e_55026 <= n3_55025); (e_55026 = (e_55026 + 1.0))) {
{
double u_55027 = (e_55026 / n3_55025);
(void)({ const Value t113541 = c2_55010; const Value t113542 = element(t113541, (truthy(e_55026) ? TX(116) : TX(117))); ({ const Value t113543[] = {Value(({ Value t113545 = add(get(p_55022, NM(7), SITE(75121)), Value((lean5_55024 * u_55027))); (num(t113545) - ((w_55023 * (0.55 + (0.5 * num(({ const Value t113544[] = {get(p_55022, NM(141), SITE(75122)), Value(e_55026), get(T5_55009, NM(266), SITE(75123))}; call(G.hash_260, undefined, t113544, uint32_t(3)); }))))) * (0.6 + (0.6 * u_55027)))); })), Value(({ Value t113546 = get(p_55022, NM(8), SITE(75124)); (num(t113546) - ((u_55027 * h4_55019) * num(m3_55014))); }))}; call(t113542, t113541, t113543, uint32_t(2)); }); });
}
} }
{ double e_55028 = n3_55025;
for (; (e_55028 >= 0.0); (e_55028 = (e_55028 - 1.0))) {
{
double u_55029 = (e_55028 / n3_55025);
(void)({ const Value t113548 = c2_55010; ({ const Value t113549[] = {({ Value t113551 = add(get(p_55022, NM(7), SITE(75125)), Value((lean5_55024 * u_55029))); add(t113551, Value(((w_55023 * (0.55 + (0.5 * num(({ const Value t113550[] = {get(p_55022, NM(141), SITE(75126)), Value(e_55028), add(get(T5_55009, NM(266), SITE(75127)), Value(1.0))}; call(G.hash_260, undefined, t113550, uint32_t(3)); }))))) * (0.6 + (0.6 * u_55029))))); }), Value(({ Value t113552 = get(p_55022, NM(8), SITE(75128)); (num(t113552) - ((u_55029 * h4_55019) * num(m3_55014))); }))}; invoke(t113548, NM(186), SITE(75129), t113549, uint32_t(2)); }); });
}
} }
(void)({ const Value t113553 = c2_55010; invoke(t113553, NM(185), SITE(75130), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113562 = ({ const Value t113554[] = {({ const Value t113555[] = {({ const Value t113556 = K_55007; ({ const Value t113557[] = {get(T5_55009, NM(139), SITE(75131)), ({ const Value t113558 = L3_55013; ({ const Value t113559[] = {({ const Value t113560[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t113561[] = {doy_55015, Value(215.0), Value(245.0)}; call(G.ease_259, undefined, t113561, uint32_t(3)); })}; call(mixc17_55012, undefined, t113560, uint32_t(3)); })}; invoke(t113558, NM(297), SITE(75132), t113559, uint32_t(1)); }); })}; invoke(t113556, NM(313), SITE(75133), t113557, uint32_t(2)); }); }), get(L3_55013, NM(79), SITE(75134)), Value((0.35 * num(get(L3_55013, NM(224), SITE(75135)))))}; call(mixc17_55012, undefined, t113555, uint32_t(3)); })}; call(css12_55011, undefined, t113554, uint32_t(1)); }); set(c2_55010, NM(27), t113562, SITE(75136)); t113562; });
(void)({ const Value t113563 = c2_55010; invoke(t113563, NM(182), SITE(75137), nullptr, uint32_t(0)); });
if (less(m3_55014, Value(3.0), 1)) {
{
(void)({ const Value t113564 = get(T5_55009, NM(269), SITE(75138)); set(c2_55010, NM(179), t113564, SITE(75139)); t113564; });
(void)({ const double t113565 = 0.6; set(c2_55010, NM(183), Value(t113565), SITE(75140)); t113565; });
(void)({ const Value t113566 = c2_55010; invoke(t113566, NM(35), SITE(75141), nullptr, uint32_t(0)); });
(void)({ const Value t113567 = c2_55010; const Value t113569 = get(t113567, NM(30), SITE(75142)); const double t113570 = (num(t113569) * 0.35); set(t113567, NM(30), Value(t113570), SITE(75143)); t113570; });
(void)({ const Value t113571 = c2_55010; invoke(t113571, NM(184), SITE(75144), nullptr, uint32_t(0)); });
(void)({ const Value t113572 = c2_55010; invoke(t113572, NM(40), SITE(75145), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cyc 19125
Value w8178(const Call& c) { (void)c;     Value K_55375 = c[0]; Value q2_55376 = c[1]; Value X_55377 = c[2]; Value dir_55378 = c[3]; Value way3_55379 = c[4]; Value i_55380 = c[5]; Value t114233 = c[6]; if (t114233.undef()) t114233 = Value(object()); Value o_55381 = t114233; 
return ({ const Value t114234 = K_55375; ({ const Value t114235[] = {({ Obj* t114236 = object(9); t114236->put(NM(164), TX(2048)); t114236->put(NM(78), X_55377); t114236->put(NM(145), dir_55378); t114236->put(NM(188), Value(4.0)); t114236->put(NM(59), Value(1.8)); t114236->put(NM(297), ({ Value t114237 = listed({TX(6706), TX(6707), TX(6708), TX(6709)}); element(t114237, double(i32(num(i_55380)) & i32(3.0))); })); t114236->put(NM(565), Value((num(way3_55379) * 3.0))); t114236->put(NM(706), Value(less(get(get(K_55375, NM(192), SITE(75609)), NM(378), SITE(75610)), Value(1.0), 1))); copyInto(t114236, o_55381); Value{t114236}; }), get(q2_55376, NM(139), SITE(75611)), Value(function(w8179, "", 1, {K_55375, q2_55376}, 2))}; invoke(t114234, NM(1513), SITE(75612), t114235, uint32_t(3)); }); });
}
// fleamarket 19619
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value K_55677 = c[0]; Value q2_55678 = c[1]; Value T5_55679 = c[2]; 
Value P15_55680 = f139(K_55677, T5_55679, undefined);
{ double e_55681 = 0.0;
for (; (e_55681 < 4.0); (e_55681 = (e_55681 + 1.0))) {
{
double a2_55682 = ((e_55681 - 1.5) * 4.0);
(void)({ const Value t115004[] = {P15_55680, Value((a2_55682 - 1.4)), Value(2.8)}; call(G.table_787, undefined, t115004, uint32_t(3)); });
{ double u_55683 = 0.0;
for (; (u_55683 < 6.0); (u_55683 = (u_55683 + 1.0))) {
(void)({ const Value t115006 = P15_55680; ({ const Value t115007[] = {Value(((a2_55682 - 1.3) + (u_55683 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t115008[] = {get(q2_55678, NM(141), SITE(76076)), Value(e_55681), Value(u_55683)}; call(G.hash_260, undefined, t115008, uint32_t(3)); }))))), ({ Value t115010 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t115010, double(i32((num(({ const Value t115009[] = {get(q2_55678, NM(141), SITE(76077)), Value(u_55683), Value(e_55681)}; call(G.hash_260, undefined, t115009, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t115006, NM(113), SITE(76078), t115007, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_55681) & i32(1.0)))) {
(void)({ const Value t115011[] = {P15_55680, Value(a2_55682), Value(2.6), Value(1.5), ({ Value t115012 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t115012, double(i32(e_55681) >> (u32(1.0) & 31))); })}; call(G.umbrella_786, undefined, t115011, uint32_t(5)); });
}
(void)({ const Value t115013 = P15_55680; ({ const Value t115014[] = {listed({listed({listed({Value((a2_55682 + 1.8)), Value(0.0)}), listed({Value((a2_55682 + 1.8)), Value(1.7)}), listed({Value((a2_55682 + 3.0)), Value(1.7)}), listed({Value((a2_55682 + 3.0)), Value(0.0)})})}), get(P15_55680, NM(269), SITE(76079)), Value(0.9)}; invoke(t115013, NM(276), SITE(76080), t115014, uint32_t(3)); }); });
{ double u_55684 = 0.0;
for (; (u_55684 < 4.0); (u_55684 = (u_55684 + 1.0))) {
(void)({ const Value t115016 = P15_55680; ({ const Value t115017[] = {Value(((a2_55682 + 1.9) + (u_55684 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t115018 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t115018, u_55684); }), Value(false)}; invoke(t115016, NM(113), SITE(76081), t115017, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t115019[] = {K_55677}; call(G.out_781, undefined, t115019, uint32_t(1)); }))) {
{ double e_55685 = 0.0;
for (; (e_55685 < 7.0); (e_55685 = (e_55685 + 1.0))) {
(void)({ const Value t115021[] = {K_55677, q2_55678, Value(((-7.0) + (e_55685 * 2.3))), made(SHAPE(235), {Value((truthy(double(i32(e_55685) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55685 == 3.0) ? TX(81) : ({ 0.0; undefined; }))}), Value(e_55685)}; call(G.one2_783, undefined, t115021, uint32_t(5)); });
} }
}
return undefined;
}
// draw 23059
Value w8374(const Call& c) { (void)c;     Value x_56341 = c[0]; Value w_56342 = c[1]; Value h4_56343 = c[2]; 
Value g_56344 = ({ const Value t116331 = x_56341; ({ const Value t116332[] = {Value(0.0), h4_56343, w_56342, Value(0.0)}; invoke(t116331, NM(295), SITE(76751), t116332, uint32_t(4)); }); });
{ double i_56345 = 0.0;
for (; (i_56345 <= 12.0); (i_56345 = (i_56345 + 1.0))) {
(void)({ const Value t116334 = g_56344; ({ const Value t116335[] = {Value((i_56345 / 12.0)), glue({TX(6841), Value((i_56345 * 30.0)), TX(6846)})}; invoke(t116334, NM(45), SITE(76752), t116335, uint32_t(2)); }); });
} }
(void)({ const Value t116336 = g_56344; set(x_56341, NM(27), t116336, SITE(76753)); t116336; });
(void)({ const Value t116337 = x_56341; ({ const Value t116338[] = {Value(0.0), Value(0.0), w_56342, h4_56343}; invoke(t116337, NM(46), SITE(76754), t116338, uint32_t(4)); }); });
return undefined;
}
// function 26329
Value w8437(const Call& c) { (void)c;   const Value h4_56544 = c.fn->held_()[0];  Value n3_56545 = c[0]; 
return ({ const Value t116751[] = {({ const Value t116752 = h4_56544; ({ const Value t116753[] = {n3_56545, add(n3_56545, Value(2.0))}; invoke(t116752, NM(232), SITE(76979), t116753, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(76978)), undefined, t116751, uint32_t(2)); });
}
// lowOf 26349
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value i_56560 = c[0]; 
return ({ const Value t116789 = G.LOW2_980; const Value t116790 = i_56560; Value t116788 = element(t116789, t116790); if (t116788.none()) { t116788 = ({ const Value t116791 = global(NM(14), SITE(76998)); ({ Arr* t116792 = array(1); spread(t116792, ({ const Value t116801 = ({ const Value t116799 = ({ const Value t116797 = ({ const Value t116795 = ({ const Value t116793 = Value(array()); ({ const Value t116794[] = {get(element(G.D2_949, i_56560), NM(581), SITE(76999))}; invoke(t116793, NM(413), SITE(77000), t116794, uint32_t(1)); }); }); ({ const Value t116796[] = {TX(231)}; invoke(t116795, NM(17), SITE(77001), t116796, uint32_t(1)); }); }); ({ const Value t116798[] = {regex(TX(417), "")}; invoke(t116797, NM(20), SITE(77002), t116798, uint32_t(1)); }); }); ({ const Value t116800[] = {Value(function(w8444, "", 1, {}, 2))}; invoke(t116799, NM(53), SITE(77003), t116800, uint32_t(1)); }); }); ({ const Value t116802[] = {Value(function(w8445, "", 1, {}, 2))}; invoke(t116801, NM(16), SITE(77004), t116802, uint32_t(1)); }); })); const Value t116792r = invoke(t116791, NM(252), SITE(77005), t116792->a, uint32_t(t116792->n)); keep(t116792); t116792r; }); }); put(t116789, t116790, t116788); } t116788; });
}
// PANES 28069
Value w8484(const Call& c) { (void)c;     Value a2_56664 = c[0]; Value b_56665 = c[1]; Value n3_56666 = c[2]; 
return ({ const Value t117004 = ({ const Value t117002 = global(NM(175), SITE(77089)); ({ const Value t117003[] = {made(SHAPE(12), {add(n3_56666, Value(1.0))}), Value(function(w8485, "", 2, {a2_56664, b_56665, n3_56666}, 2))}; invoke(t117002, NM(131), SITE(77090), t117003, uint32_t(2)); }); }); ({ const Value t117005[] = {TX(2)}; invoke(t117004, NM(17), SITE(77091), t117005, uint32_t(1)); }); });
}
// farm 28121
Value w8489(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1035, NM(2750), SITE(77099)), get(G.TOW_1036, NM(2751), SITE(77100))});
}
// box 28161
Value w8494(const Call& c) { (void)c;     Value c2_56685 = c[0]; Value a2_56686 = c[1]; Value b_56687 = c[2]; Value y_56688 = c[3]; 
(void)({ const Value t117039 = c2_56685; ({ const Value t117040[] = {a2_56686, add(y_56688, Value(0.1))}; invoke(t117039, NM(187), SITE(77112), t117040, uint32_t(2)); }); });
(void)({ const Value t117041 = c2_56685; ({ const Value t117042[] = {a2_56686, add(y_56688, Value(0.38)), add(a2_56686, Value(0.2)), add(y_56688, Value(0.4))}; invoke(t117041, NM(243), SITE(77113), t117042, uint32_t(4)); }); });
(void)({ const Value t117043 = c2_56685; ({ const Value t117044[] = {Value((num(b_56687) - 0.3)), add(y_56688, Value(0.4))}; invoke(t117043, NM(186), SITE(77114), t117044, uint32_t(2)); }); });
(void)({ const Value t117045 = c2_56685; ({ const Value t117046[] = {add(b_56687, Value(0.2)), add(y_56688, Value(0.34)), add(b_56687, Value(0.3)), add(y_56688, Value(0.1))}; invoke(t117045, NM(243), SITE(77115), t117046, uint32_t(4)); }); });
(void)({ const Value t117047 = c2_56685; invoke(t117047, NM(185), SITE(77116), nullptr, uint32_t(0)); });
return Value(true);
}
// step 28811
Value w8517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56751 = c[0]; Value s2_56752 = c[1]; Value v_56753 = c[2]; Value here3_56754 = c[3]; const Value t117204 = c[4]; needObject(t117204); Value off3_56755 = get(t117204, NM(706), SITE(77237)); Value special_56756 = get(t117204, NM(1435), SITE(77238)); Value odd3_56757 = get(t117204, NM(2758), SITE(77239)); Value idler_56758 = get(t117204, NM(2759), SITE(77240)); 
const Value t117205 = self; needObject(t117205); Value Q6_56759 = get(t117205, NM(1191), SITE(77241)); Value T5_56760 = get(t117205, NM(562), SITE(77242)); Value t_56761 = get(T5_56760, NM(154), SITE(77243)); double kmh_56762 = (num(v_56753) * 3.6); double me_56763 = (num(get(T5_56760, NM(59), SITE(77244))) / 2.0);
(void)({ const double t117207 = Jmax(0.0, ({ Value t117206 = get(self, NM(2090), SITE(77245)); (num(t117206) - (num(dt_56751) / 13.0)); })); set(self, NM(2090), Value(t117207), SITE(77246)); t117207; });
(void)({ const double t117209 = Jmax(0.0, ({ Value t117208 = get(self, NM(2266), SITE(77247)); (num(t117208) - (num(dt_56751) / 9.0)); })); set(self, NM(2266), Value(t117209), SITE(77248)); t117209; });
{ double i_56768 = (num(lengthOf(get(self, NM(2025), SITE(77249)), SITE(77250))) - 1.0);
for (; (i_56768 >= 0.0); (i_56768 = (i_56768 - 1.0))) {
{
Value q2_56769 = ({ Value t117211 = get(self, NM(2025), SITE(77251)); element(t117211, i_56768); });
if ((({ const Value t117212 = q2_56769; const Value t117214 = get(t117212, NM(153), SITE(77252)); const double t117215 = (num(t117214) - num(dt_56751)); set(t117212, NM(153), Value(t117215), SITE(77253)); t117215; }) <= 0.0)) {
{
(void)({ const Value t117216 = get(self, NM(2025), SITE(77254)); ({ const Value t117217[] = {Value(i_56768), Value(1.0)}; invoke(t117216, NM(344), SITE(77255), t117217, uint32_t(2)); }); });
if (truthy(({ const Value t117218 = get(T5_56760, NM(204), SITE(77256)); ({ const Value t117219[] = {get(q2_56769, NM(143), SITE(77257))}; invoke(t117218, NM(306), SITE(77258), t117219, uint32_t(1)); }); }))) {
(void)({ const Value t117220 = q2_56769; ({ const Value t117221[] = {get(q2_56769, NM(143), SITE(77259))}; invoke(t117220, NM(1066), SITE(77260), t117221, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t117223 = self; Value t117222 = get(t117223, NM(2756), SITE(77261)); if (t117222.none()) { t117222 = Value(({ Value t117227 = ({ const Value t117224 = self; invoke(t117224, NM(1305), SITE(77263), nullptr, uint32_t(0)); }); (num(t117227) * num(({ const Value t117225 = self; ({ const Value t117226[] = {get(Q6_56759, NM(1045), SITE(77264))}; invoke(t117225, NM(1001), SITE(77265), t117226, uint32_t(1)); }); }))); })); set(t117223, NM(2756), t117222, SITE(77262)); } t117222; });
(void)({ const Value t117229 = self; Value t117228 = get(t117229, NM(2755), SITE(77266)); if (t117228.none()) { t117228 = Value(({ Value t117233 = ({ const Value t117230 = self; invoke(t117230, NM(1305), SITE(77268), nullptr, uint32_t(0)); }); (num(t117233) * num(({ const Value t117231 = self; ({ const Value t117232[] = {get(Q6_56759, NM(1809), SITE(77269))}; invoke(t117231, NM(1001), SITE(77270), t117232, uint32_t(1)); }); }))); })); set(t117229, NM(2755), t117228, SITE(77267)); } t117228; });
(void)({ const Value t117235 = self; Value t117234 = get(t117235, NM(2754), SITE(77271)); if (t117234.none()) { t117234 = Value(0.0); set(t117235, NM(2754), t117234, SITE(77272)); } t117234; });
(void)({ const Value t117236 = self; const Value t117238 = get(t117236, NM(2754), SITE(77273)); const double t117239 = (num(t117238) - num(dt_56751)); set(t117236, NM(2754), Value(t117239), SITE(77274)); t117239; });
bool fast_56764 = ((less(Value(kmh_56762), get(get(Q6_56759, NM(1045), SITE(77275)), NM(2760), SITE(77276)), 1) && !truthy(off3_56755)) && !equal(get(here3_56754, NM(497), SITE(77277)), Value(0.0)));
if (fast_56764) {
(void)({ const Value t117240 = self; const Value t117242 = get(t117240, NM(2756), SITE(77278)); const double t117243 = (num(t117242) - num(dt_56751)); set(t117240, NM(2756), Value(t117243), SITE(77279)); t117243; });
}
Value known5_56765 = ({ const Value t117246 = ({ const Value t117245 = ({ const Value t117244 = special_56756; !truthy(t117244) ? t117244 : Value((kmh_56762 > 25.0)); }); !truthy(t117245) ? t117245 : Value((kmh_56762 < 190.0)); }); !truthy(t117246) ? t117246 : Value(!truthy(off3_56755)); });
if (truthy(known5_56765)) {
(void)({ const Value t117247 = self; const Value t117249 = get(t117247, NM(2755), SITE(77280)); const double t117250 = (num(t117249) - num(dt_56751)); set(t117247, NM(2755), Value(t117250), SITE(77281)); t117250; });
}
Value tear_56766 = ({ const Value t117253 = ({ const Value t117252 = ({ const Value t117251 = get(here3_56754, NM(130), SITE(77282)); !truthy(t117251) ? t117251 : Value(!truthy(off3_56755)); }); !truthy(t117252) ? t117252 : Value(less(get(here3_56754, NM(497), SITE(77283)), Value(0.0), 1)); }); !truthy(t117253) ? t117253 : Value((kmh_56762 > Jmax(75.0, (1.5 * num(get(here3_56754, NM(497), SITE(77284))))))); });
(void)({ const Value t117255 = self; Value t117254 = get(t117255, NM(2761), SITE(77285)); if (t117254.none()) { t117254 = Value((2.0 + (3.0 * num(({ const Value t117256 = self; invoke(t117256, NM(1305), SITE(77287), nullptr, uint32_t(0)); }))))); set(t117255, NM(2761), t117254, SITE(77286)); } t117254; });
if (truthy(tear_56766)) {
(void)({ const Value t117257 = self; const Value t117259 = get(t117257, NM(2761), SITE(77288)); const double t117260 = (num(t117259) - num(dt_56751)); set(t117257, NM(2761), Value(t117260), SITE(77289)); t117260; });
}
Value way3_56767 = ({ const Value t117262 = self; Value t117261 = get(t117262, NM(111), SITE(77290)); if (t117261.none()) { t117261 = ({ const Value t117263[] = {get(get(Q6_56759, NM(1045), SITE(77292)), NM(2757), SITE(77293)), ({ const Value t117264 = self; invoke(t117264, NM(1305), SITE(77294), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117263, uint32_t(2)); }); set(t117262, NM(111), t117261, SITE(77291)); } t117261; });
for (Walk t117265(get(T5_56760, NM(204), SITE(77295))); t117265.next();) { Value o_56770 = t117265.now();
{
if (truthy(({ const Value t117266 = get(o_56770, NM(553), SITE(77296)); truthy(t117266) ? t117266 : get(o_56770, NM(743), SITE(77297)); }))) {
continue;
}
double d_56771 = (num(get(o_56770, NM(78), SITE(77298))) - num(s2_56752)); double rel_56772 = (({ Value t117267 = get(o_56770, NM(188), SITE(77299)); (num(t117267) * num(get(o_56770, NM(145), SITE(77300)))); }) - num(v_56753)); double ttc_56773 = (((rel_56772 * d_56771) < 0.0) ? ((-d_56771) / rel_56772) : 99.0); Value was_56774 = ({ const Value t117268 = get(o_56770, NM(2762), SITE(77301)); !t117268.none() ? t117268 : Value(99.0); });
(void)({ const double t117269 = ttc_56773; set(o_56770, NM(2762), Value(t117269), SITE(77302)); t117269; });
if (truthy(({ const Value t117273 = ({ const Value t117270 = get(T5_56760, NM(2763), SITE(77303)); !truthy(t117270) ? t117270 : Value(less(v_56753, Value(3.0), 1)); }); !truthy(t117273) ? t117273 : Value(!truthy(({ const Value t117271 = G.SILENT_1055; ({ const Value t117272[] = {get(o_56770, NM(164), SITE(77304))}; invoke(t117271, NM(58), SITE(77305), t117272, uint32_t(1)); }); }))); }))) {
{
bool first3_56776 = ((({ Value t117274 = get(o_56770, NM(2268), SITE(77306)); equal(t117274, ({ 0.0; undefined; })); }) && (ttc_56773 < 1.7)) && (less(get(o_56770, NM(145), SITE(77307)), Value(0.0), 0) ? (d_56771 > 0.0) : (d_56771 < 0.0)));
if ((first3_56776 || (((less(get(o_56770, NM(145), SITE(77308)), Value(0.0), 1) && (d_56771 < (-4.0))) && (d_56771 > ((-30.0) - (num(v_56753) * 0.5)))) && (({ const double t117277 = (num(({ const Value t117276 = get(o_56770, NM(2268), SITE(77309)); !t117276.none() ? t117276 : Value((0.4 + (2.0 * num(({ const Value t117275 = self; invoke(t117275, NM(1305), SITE(77310), nullptr, uint32_t(0)); }))))); })) - num(dt_56751)); set(o_56770, NM(2268), Value(t117277), SITE(77311)); t117277; }) < 0.0)))) {
{
(void)({ const double t117279 = (9.0 + (22.0 * num(({ const Value t117278 = self; invoke(t117278, NM(1305), SITE(77312), nullptr, uint32_t(0)); })))); set(o_56770, NM(2268), Value(t117279), SITE(77313)); t117279; });
(void)({ const Value t117280 = self; ({ const Value t117281[] = {o_56770, Value(true)}; invoke(t117280, NM(1023), SITE(77314), t117281, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t117282 = off3_56755; truthy(t117282) ? t117282 : Value(less(t_56761, get(self, NM(2181), SITE(77315)), 0)); }))) {
continue;
}

if (truthy(({ const Value t117286 = ({ const Value t117284 = ({ const Value t117283 = tear_56766; !truthy(t117283) ? t117283 : Value(less(get(self, NM(2761), SITE(77316)), Value(0.0), 0)); }); !truthy(t117284) ? t117284 : Value(f8518(element(G.LEAD3_1065, way3_56767), was_56774, ttc_56773)); }); !truthy(t117286) ? t117286 : Value((less(get(o_56770, NM(145), SITE(77317)), Value(0.0), 0) || less(({ const Value t117285 = self; invoke(t117285, NM(1305), SITE(77318), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t117287 = self; ({ const Value t117288[] = {o_56770, ({ const Value t117289 = self; ({ const Value t117290[] = {way3_56767}; invoke(t117289, NM(1361), SITE(77319), t117290, uint32_t(1)); }); }), TX(61)}; invoke(t117287, NM(2753), SITE(77320), t117288, uint32_t(3)); }); }))) {
{
(void)({ const double t117294 = ({ double t117293 = (4.0 + (9.0 * num(({ const Value t117291 = self; invoke(t117291, NM(1305), SITE(77321), nullptr, uint32_t(0)); })))); (t117293 * num(({ const Value t117292[] = {Value((90.0 / kmh_56762)), Value(0.5), Value(1.2)}; call(G.clamp4_256, undefined, t117292, uint32_t(3)); }))); }); set(self, NM(2761), Value(t117294), SITE(77322)); t117294; });
(void)({ const Value t117295 = null; set(self, NM(111), t117295, SITE(77323)); t117295; });
(void)({ const Value t117296 = add(t_56761, Value(2.5)); set(self, NM(2181), t117296, SITE(77324)); t117296; });
return undefined;
}
}
}
}
if (((((fast_56764 && less(get(self, NM(2756), SITE(77325)), Value(0.0), 0)) && f8518(element(G.LEAD3_1065, way3_56767), was_56774, ttc_56773)) && less(get(o_56770, NM(145), SITE(77326)), Value(0.0), 0)) && !truthy(get(here3_56754, NM(130), SITE(77327))))) {
{
if (truthy(({ const Value t117297 = self; ({ const Value t117298[] = {o_56770, way3_56767, TX(5155)}; invoke(t117297, NM(2753), SITE(77328), t117298, uint32_t(3)); }); }))) {
{
(void)({ const Value t117301 = ({ const Value t117299 = self; ({ const Value t117300[] = {get(Q6_56759, NM(1045), SITE(77329))}; invoke(t117299, NM(1001), SITE(77330), t117300, uint32_t(1)); }); }); set(self, NM(2756), t117301, SITE(77331)); t117301; });
(void)({ const Value t117302 = null; set(self, NM(111), t117302, SITE(77332)); t117302; });
(void)({ const Value t117303 = add(t_56761, Value(20.0)); set(self, NM(2181), t117303, SITE(77333)); t117303; });
return undefined;
}
}
}
}
if (truthy(({ const Value t117308 = ({ const Value t117306 = ({ const Value t117305 = ({ const Value t117304 = known5_56765; !truthy(t117304) ? t117304 : Value(less(get(o_56770, NM(145), SITE(77334)), Value(0.0), 0)); }); !truthy(t117305) ? t117305 : Value(less(get(self, NM(2755), SITE(77335)), Value(0.0), 0)); }); !truthy(t117306) ? t117306 : Value(f8518(Value(0.7), was_56774, ttc_56773)); }); !truthy(t117308) ? t117308 : Value(less(({ const Value t117307 = self; invoke(t117307, NM(1305), SITE(77336), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t117309 = self; ({ const Value t117310[] = {o_56770, Value((less(({ const Value t117311 = self; invoke(t117311, NM(1305), SITE(77337), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1062 : G.TAP_1059)), TX(6877)}; invoke(t117309, NM(2753), SITE(77338), t117310, uint32_t(3)); }); }))) {
{
if (less(({ const Value t117312 = self; invoke(t117312, NM(1305), SITE(77339), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t117313 = 0.8; set(o_56770, NM(225), Value(t117313), SITE(77340)); t117313; });
}
(void)({ const Value t117316 = ({ const Value t117314 = self; ({ const Value t117315[] = {get(Q6_56759, NM(1809), SITE(77341))}; invoke(t117314, NM(1001), SITE(77342), t117315, uint32_t(1)); }); }); set(self, NM(2755), t117316, SITE(77343)); t117316; });
(void)({ const Value t117317 = add(t_56761, Value(20.0)); set(self, NM(2181), t117317, SITE(77344)); t117317; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// run 29539
Value w8568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56977 = c[0]; Value s2_56978 = c[1]; Value v_56979 = c[2]; 
Value T5_56980 = get(self, NM(562), SITE(77917)); Value c2_56981 = get(self, NM(2789), SITE(77918));
(void)({ const Value t117852 = c2_56981; const Value t117854 = get(t117852, NM(153), SITE(77919)); const Value t117855 = add(t117854, dt_56977); set(t117852, NM(153), t117855, SITE(77920)); t117855; });
(void)({ const Value t117858 = ({ const Value t117856 = get(c2_56981, NM(204), SITE(77921)); ({ const Value t117857[] = {Value(function(w8569, "", 1, {T5_56980}, 2))}; invoke(t117856, NM(53), SITE(77922), t117857, uint32_t(1)); }); }); set(c2_56981, NM(204), t117858, SITE(77923)); t117858; });
Value cops_56982 = ({ const Value t117859 = get(c2_56981, NM(204), SITE(77924)); ({ const Value t117860[] = {Value(function(w8570, "", 1, {}, 2))}; invoke(t117859, NM(53), SITE(77925), t117860, uint32_t(1)); }); }); Value last4_56983 = ({ Value t117861 = get(c2_56981, NM(204), SITE(77926)); element(t117861, (num(lengthOf(get(c2_56981, NM(204), SITE(77927)), SITE(77928))) - 1.0)); });
if (!truthy(lengthOf(cops_56982, SITE(77929)))) {
{
(void)({ const Value t117862 = null; set(self, NM(2789), t117862, SITE(77930)); t117862; });
return undefined;
}
}
for (Walk t117863(get(T5_56980, NM(204), SITE(77931))); t117863.next();) { Value o_56987 = t117863.now();
if (((({ Value t117864 = get(o_56987, NM(145), SITE(77932)); equal(t117864, get(c2_56981, NM(145), SITE(77933))); }) && !truthy(get(o_56987, NM(765), SITE(77934)))) && !truthy(get(o_56987, NM(553), SITE(77935))))) {
for (Walk t117865(get(c2_56981, NM(204), SITE(77936))); t117865.next();) { Value q2_56988 = t117865.now();
{
double x_56989 = ({ double t117867 = ({ Value t117866 = get(o_56987, NM(78), SITE(77937)); (num(t117866) - num(get(q2_56988, NM(78), SITE(77938)))); }); (t117867 * num(get(c2_56981, NM(145), SITE(77939)))); });
if (((x_56989 > (-14.0)) && (x_56989 < (num(get(q2_56988, NM(188), SITE(77940))) * 5.5)))) {
{
(void)({ const double t117869 = Jmax(num(({ const Value t117868 = get(o_56987, NM(2770), SITE(77941)); truthy(t117868) ? t117868 : Value(0.0); })), 0.8); set(o_56987, NM(2770), Value(t117869), SITE(77942)); t117869; });
break;
}
}
}
}
}
}

if (less(get(c2_56981, NM(145), SITE(77943)), Value(0.0), 0)) {
(void)f8571(get(c2_56981, NM(561), SITE(77944)), c2_56981);
}
if (less(get(c2_56981, NM(145), SITE(77945)), Value(0.0), 1)) {
{
Value tail3_56995 = ({ const Value t117870 = cops_56982; ({ const Value t117871[] = {Value(function(w8572, "", 1, {s2_56978}, 2))}; invoke(t117870, NM(381), SITE(77946), t117871, uint32_t(1)); }); });
(void)({ const Value t117872 = (truthy(tail3_56995) ? add(get(c2_56981, NM(1422), SITE(77947)), dt_56977) : Value(0.0)); set(c2_56981, NM(1422), t117872, SITE(77948)); t117872; });
if ((!truthy(get(c2_56981, NM(706), SITE(77949))) && (({ Value t117873 = add(v_56979, Value(7.0)); less(t117873, get(c2_56981, NM(13), SITE(77950)), 1); }) || ({ Value t117875 = get(c2_56981, NM(1422), SITE(77951)); less(t117875, Value((truthy(({ const Value t117874 = tail3_56995; !truthy(t117874) ? t117874 : Value(((num(get(tail3_56995, NM(188), SITE(77952))) - num(v_56979)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t117876 = true; set(c2_56981, NM(706), Value(t117876), SITE(77953)); t117876; });
}
if (truthy(get(c2_56981, NM(706), SITE(77954)))) {
for (Walk t117877(get(c2_56981, NM(204), SITE(77955))); t117877.next();) { Value o_56997 = t117877.now();
{
if (({ Value t117879 = get(o_56997, NM(78), SITE(77956)); less(t117879, Value(({ double t117878 = (num(s2_56978) - 9.0); (t117878 - (Jpow(Jmax(0.0, (num(get(o_56997, NM(188), SITE(77957))) - num(v_56979))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t117880 = 1.0; set(o_56997, NM(1070), Value(t117880), SITE(77958)); t117880; });
} else {
if (({ Value t117881 = get(o_56997, NM(78), SITE(77959)); less(t117881, Value((num(s2_56978) - 5.0)), 1); })) {
(void)({ const double t117882 = 0.0; set(o_56997, NM(1070), Value(t117882), SITE(77960)); t117882; });
}
}
}
}
}
if (!truthy(get(c2_56981, NM(706), SITE(77961)))) {
{
Value V5_56998 = ({ const Value t117883[] = {Value(({ Value t117884 = get(c2_56981, NM(561), SITE(77962)); Jmax(num(t117884), num(add(v_56979, Value(13.0)))); })), Value(25.0), get(c2_56981, NM(13), SITE(77963))}; call(G.clamp4_256, undefined, t117883, uint32_t(3)); });
for (Walk t117885(get(c2_56981, NM(204), SITE(77964))); t117885.next();) { Value o_56999 = t117885.now();
if ((({ Value t117886 = get(o_56999, NM(78), SITE(77965)); less(t117886, add(s2_56978, Value(60.0)), 0); }) && !truthy(get(o_56999, NM(743), SITE(77966))))) {
(void)({ const Value t117888 = ({ const Value t117887 = V5_56998; set(o_56999, NM(109), t117887, SITE(77967)); t117887; }); set(o_56999, NM(499), t117888, SITE(77968)); t117888; });
}
}
(void)f8571(V5_56998, c2_56981);
}
}
if (truthy(({ const Value t117890 = get(c2_56981, NM(706), SITE(77969)); !truthy(t117890) ? t117890 : Value(({ Value t117889 = get(last4_56983, NM(78), SITE(77970)); less(t117889, Value((num(s2_56978) - 420.0)), 0); })); }))) {
{
for (Walk t117891(get(c2_56981, NM(204), SITE(77971))); t117891.next();) { Value o_57000 = t117891.now();
if (truthy(get(o_57000, NM(1070), SITE(77972)))) {
(void)({ const double t117892 = 0.0; set(o_57000, NM(363), Value(t117892), SITE(77973)); t117892; });
}
}
}
}
if (truthy(({ const Value t117898 = ({ const Value t117893 = get(c2_56981, NM(204), SITE(77974)); ({ const Value t117894[] = {Value(function(w8573, "", 1, {s2_56978}, 2))}; invoke(t117893, NM(331), SITE(77975), t117894, uint32_t(1)); }); }); truthy(t117898) ? t117898 : ({ const bool t117897 = less(get(c2_56981, NM(153), SITE(77976)), Value(240.0), 1); !t117897 ? Value(t117897) : ({ const Value t117895 = get(c2_56981, NM(204), SITE(77977)); ({ const Value t117896[] = {Value(function(w8574, "", 1, {s2_56978}, 2))}; invoke(t117895, NM(331), SITE(77978), t117896, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t117900 = ({ const Value t117899 = self; invoke(t117899, NM(1305), SITE(77979), nullptr, uint32_t(0)); }); less(t117900, get(get(get(T5_56980, NM(562), SITE(77980)), NM(2789), SITE(77981)), NM(76), SITE(77982)), 0); })) {
(void)({ const Value t117901 = self; ({ const Value t117902[] = {s2_56978, v_56979, c2_56981}; invoke(t117901, NM(474), SITE(77983), t117902, uint32_t(3)); }); });
}
for (Walk t117903(get(c2_56981, NM(204), SITE(77984))); t117903.next();) { Value o_57003 = t117903.now();
{
Value i_57004 = ({ const Value t117904 = get(T5_56980, NM(204), SITE(77985)); ({ const Value t117905[] = {o_57003}; invoke(t117904, NM(383), SITE(77986), t117905, uint32_t(1)); }); });
if ((less(i_57004, Value(0.0), 3) && ({ Value t117906 = get(o_57003, NM(78), SITE(77987)); less(t117906, add(s2_56978, Value(200.0)), 1); }))) {
(void)({ const Value t117907 = get(T5_56980, NM(204), SITE(77988)); ({ const Value t117908[] = {i_57004, Value(1.0)}; invoke(t117907, NM(344), SITE(77989), t117908, uint32_t(2)); }); });
}
}
}
(void)({ const Value t117909 = null; set(self, NM(2789), t117909, SITE(77990)); t117909; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t117910 = get(c2_56981, NM(204), SITE(77991)); ({ const Value t117911[] = {Value(function(w8575, "", 1, {s2_56978}, 2))}; invoke(t117910, NM(331), SITE(77992), t117911, uint32_t(1)); }); }))) {
{
for (Walk t117912(get(c2_56981, NM(204), SITE(77993))); t117912.next();) { Value o_57006 = t117912.now();
{
Value i_57007 = ({ const Value t117913 = get(T5_56980, NM(204), SITE(77994)); ({ const Value t117914[] = {o_57006}; invoke(t117913, NM(383), SITE(77995), t117914, uint32_t(1)); }); });
if (less(i_57007, Value(0.0), 3)) {
(void)({ const Value t117915 = get(T5_56980, NM(204), SITE(77996)); ({ const Value t117916[] = {i_57007, Value(1.0)}; invoke(t117915, NM(344), SITE(77997), t117916, uint32_t(2)); }); });
}
}
}
(void)({ const Value t117917 = null; set(self, NM(2789), t117917, SITE(77998)); t117917; });
}
}
}
return undefined;
}
// function 29587
Value w8575(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_57005 = c[0]; 
return Value(({ Value t117934 = get(o_57005, NM(78), SITE(78019)); less(t117934, Value((num(s2_56978) - 500.0)), 0); }));
}
// function 29882
Value w8612(const Call& c) { (void)c;     Value i_57184 = c[0]; 
return Value(((equal(get(i_57184, NM(57), SITE(78527)), TX(41)) || equal(get(i_57184, NM(57), SITE(78528)), TX(42))) || equal(get(i_57184, NM(57), SITE(78529)), TX(205))));
}
// slide 30417
Value w8653(const Call& c) { (void)c;     Value o_57409 = c[0]; 
return Value(Jmin(1.25, ({ Value t118976 = get(o_57409, NM(188), SITE(79144)); (num(t118976) * (less(get(o_57409, NM(59), SITE(79146)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_57409, NM(59), SITE(79145))))) : 0.107)); })));
}
// hits 31098
Value w8728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57823 = c[0]; Value me_57824 = c[1]; Value t119930 = c[2]; if (t119930.undef()) t119930 = ({ const Value t119931 = get(get(self, NM(562), SITE(80061)), NM(4), SITE(80062)); ({ const Value t119932[] = {get(o_57823, NM(78), SITE(80063)), get(o_57823, NM(54), SITE(80064)), get(o_57823, NM(145), SITE(80065))}; invoke(t119931, NM(139), SITE(80066), t119932, uint32_t(3)); }); }); Value z_57825 = t119930; Value t119933 = c[3]; if (t119933.undef()) t119933 = Value(0.1); Value air_57826 = t119933; 
Value h4_57827 = add(({ const Value t119934[] = {o_57823}; call(G.halfOf_1136, undefined, t119934, uint32_t(1)); }), air_57826);
return Value((({ Value t119935 = add(z_57825, h4_57827); less(t119935, get(me_57824, NM(126), SITE(80067)), 1); }) && ({ double t119936 = (num(z_57825) - num(h4_57827)); less(Value(t119936), get(me_57824, NM(127), SITE(80068)), 0); })));
}
// night 31789
Value w8784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t121014 = c[0]; if (t121014.undef()) t121014 = Value(21.0); Value t_58145 = t121014; 
double h4_58146 = Jmod(num(add(t_58145, Value(24.0))), 24.0);
return ((h4_58146 > 12.0) ? ((h4_58146 < 21.0) ? Value(0.7) : ({ const Value t121015[] = {Value(0.7), Value(0.5), ({ const Value t121016[] = {Value(((h4_58146 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t121016, uint32_t(3)); })}; call(G.mix3_257, undefined, t121015, uint32_t(3)); })) : ((h4_58146 < 1.0) ? ({ const Value t121017[] = {Value(0.5), Value(0.45), Value(h4_58146)}; call(G.mix3_257, undefined, t121017, uint32_t(3)); }) : ((h4_58146 < 4.0) ? Value(0.45) : ({ const Value t121018[] = {Value(0.45), Value(0.75), ({ const Value t121019[] = {Value(((h4_58146 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t121019, uint32_t(3)); })}; call(G.mix3_257, undefined, t121018, uint32_t(3)); }))));
}
// cross 33059
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value t_58568 = c[0]; 
return made(SHAPE(1441), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t122556[] = {Value((num(t_58568) * 0.6))}; call(G.sin2_1192, undefined, t122556, uint32_t(1)); }))))});
}
// shove 33195
Value w8901(const Call& c) { (void)c;     Value t_58657 = c[0]; 
return made(SHAPE(1466), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// ready 36209
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58903 = c[0]; 
if (!truthy(get(q2_58903, NM(1251), SITE(83224)))) {
{
(void)({ const double t123101 = 1.0; set(q2_58903, NM(1251), Value(t123101), SITE(83225)); t123101; });
(void)({ const Value t123105 = ({ const Value t123102[] = {(truthy(get(q2_58903, NM(933), SITE(83228))) ? ({ const Value t123103[] = {get(q2_58903, NM(594), SITE(83226)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1277, undefined, t123103, uint32_t(5)); }) : ({ const Value t123104[] = {get(q2_58903, NM(594), SITE(83227)), Value(0.55)}; call(G.smooth_1229, undefined, t123104, uint32_t(2)); }))}; call(G.P6_1274, undefined, t123102, uint32_t(1)); }); set(q2_58903, NM(766), t123105, SITE(83229)); t123105; });
(void)({ const Value t123109 = ({ const Value t123106[] = {(truthy(get(q2_58903, NM(933), SITE(83232))) ? ({ const Value t123107[] = {get(q2_58903, NM(142), SITE(83230)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1277, undefined, t123107, uint32_t(5)); }) : ({ const Value t123108[] = {get(q2_58903, NM(142), SITE(83231)), Value(0.55)}; call(G.smooth_1229, undefined, t123108, uint32_t(2)); }))}; call(G.P6_1274, undefined, t123106, uint32_t(1)); }); set(q2_58903, NM(924), t123109, SITE(83233)); t123109; });
(void)({ const Value t123112 = ({ const Value t123110[] = {({ const Value t123111[] = {get(q2_58903, NM(2892), SITE(83234)), Value(0.55)}; call(G.smooth_1229, undefined, t123111, uint32_t(2)); })}; call(G.P6_1274, undefined, t123110, uint32_t(1)); }); set(q2_58903, NM(221), t123112, SITE(83235)); t123112; });
(void)({ const Value t123114 = ({ const Value t123113[] = {get(q2_58903, NM(801), SITE(83236))}; call(G.P6_1274, undefined, t123113, uint32_t(1)); }); set(q2_58903, NM(312), t123114, SITE(83237)); t123114; });
(void)({ const Value t123117 = ({ const Value t123116 = get(q2_58903, NM(933), SITE(83238)); !truthy(t123116) ? t123116 : ({ const Value t123115[] = {G.RUFF_1283}; call(G.P6_1274, undefined, t123115, uint32_t(1)); }); }); set(q2_58903, NM(121), t123117, SITE(83239)); t123117; });
}
}
return q2_58903;
}
// tracks 37469
Value w9054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59153 = c[0]; 
Value R5_59154 = get(({ const Value t123577 = get(self, NM(4), SITE(83561)); ({ const Value t123578[] = {X_59153}; invoke(t123577, NM(118), SITE(83562), t123578, uint32_t(1)); }); }), NM(121), SITE(83563));
return Value(!!truthy(({ Value t123580; t123580 = ({ const Value t123581 = get(R5_59154, NM(93), SITE(83564)); if (t123581.none()) goto L123579; ({ const Value t123582[] = {Value(function(w9055, "", 1, {self}, 2))}; invoke(t123581, NM(56), SITE(83565), t123582, uint32_t(1)); }); }); L123579: t123580; })));
}
// function 37471
Value w9055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59155 = c[0]; 
return ({ const Value t123585 = element(q2_59155, 2.0); !truthy(t123585) ? t123585 : ({ const Value t123583 = self; ({ const Value t123584[] = {element(q2_59155, 0.0)}; invoke(t123583, NM(1429), SITE(83566), t123584, uint32_t(1)); }); }); });
}
// locked 37843
Value w9109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1015), SITE(83813)), NM(1061), SITE(83814))) ? ({ const Value t123932 = ({ const Value t123931 = get(self, NM(1015), SITE(83810)); invoke(t123931, NM(300), SITE(83811), nullptr, uint32_t(0)); }); ({ const Value t123933[] = {Value(function(w9110, "", 1, {}, 2))}; invoke(t123932, NM(53), SITE(83812), t123933, uint32_t(1)); }); }) : Value(array()));
}
// function 37858
Value w9119(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59341 = c[0]; 
return Value(!truthy(({ const Value t123975 = ({ const Value t123974 = get(self, NM(1015), SITE(83877)); invoke(t123974, NM(300), SITE(83878), nullptr, uint32_t(0)); }); ({ const Value t123976[] = {Value(function(w9120, "", 1, {q2_59341}, 2))}; invoke(t123975, NM(56), SITE(83879), t123976, uint32_t(1)); }); })));
}
// scare 37949
Value w9124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_59367 = c[0]; 
(void)({ const Value t124109 = secs2_59367; set(self, NM(2900), t124109, SITE(84000)); t124109; });
return undefined;
}
// go 45842
static Sleeper g9428(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_60494 = c[0]; Value z_60495 = c[1]; Value t129127 = c[2]; if (t129127.undef()) t129127 = Value(object()); Value o_60496 = t129127; 
if (({ Value t129128 = z_60495; equal(t129128, ({ 0.0; undefined; })); })) {
{
(void)(z_60495 = get(self, NM(139), SITE(87612)));
if (truthy(({ const Value t129130 = get(self, NM(458), SITE(87613)); !truthy(t129130) ? t129130 : Value(({ Value t129129 = get(o_60496, NM(458), SITE(87614)); equal(t129129, ({ 0.0; undefined; })); })); }))) {
(void)(o_60496 = ({ Obj* t129131 = object(2); copyInto(t129131, o_60496); t129131->put(NM(458), Value(true)); Value{t129131}; }));
}
}
}
double v_60497 = ({ Value t129135 = ({ const Value t129133 = get(o_60496, NM(1045), SITE(87615)); truthy(t129133) ? t129133 : (truthy(get(o_60496, NM(362), SITE(87617))) ? Value(3.6) : ({ const Value t129132 = get(self, NM(1089), SITE(87616)); truthy(t129132) ? t129132 : Value(1.25); })); }); (num(t129135) * (truthy(({ const Value t129134 = get(self, NM(164), SITE(87618)); !truthy(t129134) ? t129134 : Value(less(get(self, NM(164), SITE(87619)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_60496, NM(673), SITE(87620)))) {
(void)({ const bool t129136 = true; set(self, NM(673), Value(t129136), SITE(87621)); t129136; });
}
Value mine5_60498 = ({ const Value t129137 = Value(object()); set(self, NM(2810), t129137, SITE(87622)); t129137; });
(void)({ const Value t129138 = listed({x_60494, z_60495}); set(self, NM(564), t129138, SITE(87623)); t129138; });
Value L3_60499 = get(get(self, NM(766), SITE(87624)), NM(1015), SITE(87625));
if (((({ Value t129139 = get(self, NM(111), SITE(87626)); equal(t129139, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(458), SITE(87627)))) && !truthy(get(self, NM(1078), SITE(87628))))) {
{
if ((({ Value t129140 = get(self, NM(7), SITE(87629)); less(t129140, Value((num(element(get(L3_60499, NM(348), SITE(87630)), 0.0)) - 0.5)), 0); }) || ({ Value t129141 = get(self, NM(7), SITE(87631)); less(t129141, add(element(get(L3_60499, NM(348), SITE(87632)), 1.0), Value(0.5)), 1); }))) {
{ double n3_60502 = 0.0;
for (; truthy(({ const bool t129147 = (n3_60502 < 12.0); !t129147 ? Value(t129147) : ({ const Value t129146 = ({ const Value t129143 = get(get(self, NM(766), SITE(87633)), NM(204), SITE(87634)); ({ const Value t129144[] = {Value(function(w9429, "", 1, {self}, 2))}; invoke(t129143, NM(56), SITE(87635), t129144, uint32_t(1)); }); }); truthy(t129146) ? t129146 : ({ const Value t129145[] = {L3_60499, self, get(self, NM(7), SITE(87636)), get(self, NM(139), SITE(87637)), made(SHAPE(1515), {Value(false)})}; call(G.touch_6646, undefined, t129145, uint32_t(5)); }); }); })); (n3_60502 = (n3_60502 + 1.0))) {
(void)({ const Value t129148 = self; const Value t129150 = get(t129148, NM(7), SITE(87638)); const Value t129151 = add(t129150, Value(((({ Value t129152 = get(self, NM(7), SITE(87639)); less(t129152, element(get(L3_60499, NM(348), SITE(87640)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t129148, NM(7), t129151, SITE(87641)); t129151; });
} }
}
}
}
Value W9_60500 = ({ const Value t129153 = L3_60499; ({ const Value t129154[] = {get(self, NM(7), SITE(87642)), get(self, NM(139), SITE(87643)), x_60494, z_60495, self, get(o_60496, NM(458), SITE(87644))}; invoke(t129153, NM(111), SITE(87645), t129154, uint32_t(6)); }); }); double last4_60501 = (num(lengthOf(W9_60500, SITE(87646))) - 1.0);
{ double n3_60504 = 0.0;
for (; (n3_60504 <= last4_60501); (n3_60504 = (n3_60504 + 1.0))) {
{
const Value t129156 = listOf(element(W9_60500, n3_60504)); Value X_60505 = element(t129156, 0.0); Value Y_60506 = element(t129156, 1.0); Value into2_60507 = element(t129156, 2.0); bool seen2_60508 = false; Value best2_60509 = Value(1000000000.0); Value slow5_60510 = Value(0.0); double free4_60511 = 0.0; double tries_60512 = 0.0;
if (truthy(({ const bool t129158 = ({ bool t129157 = !!truthy(into2_60507); !(t129157 == !!truthy(get(self, NM(458), SITE(87647)))); }); !t129158 ? Value(t129158) : get(get(self, NM(1015), SITE(87648)), NM(1061), SITE(87649)); }))) {
{
(void)(co_await Each{({ const Value t129159 = self; ({ const Value t129160[] = {Value(!!truthy(into2_60507))}; invoke(t129159, NM(1935), SITE(87650), t129160, uint32_t(1)); }); })});
if (!equal(get(self, NM(2810), SITE(87651)), mine5_60498)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2810), SITE(87652)), mine5_60498)) {
co_return undefined;
}
double dx_60513 = ({ Value t129162 = X_60505; (num(t129162) - num(get(self, NM(7), SITE(87653)))); }); double dz_60514 = ({ Value t129163 = Y_60506; (num(t129163) - num(get(self, NM(139), SITE(87654)))); }); Value d_60515 = ({ const Value t129164[] = {Value(dx_60513), Value(dz_60514)}; call(G.hypot5_1533, undefined, t129164, uint32_t(2)); });
if ((((((((n3_60504 == last4_60501) && !truthy(into2_60507)) && !truthy(get(self, NM(458), SITE(87655)))) && !seen2_60508) && less(d_60515, Value(1.6), 0)) && !truthy(get(o_60496, NM(2916), SITE(87656)))) && !equal(get(self, NM(57), SITE(87657)), TX(959)))) {
{
(void)(seen2_60508 = true);
(void)({ const Value t129165 = ({ Value t129167 = X_60505; f1736(L3_60499, self, t129167, Y_60506, undefined); }); const Value t129166 = listOf(t129165); X_60505 = element(t129166, 0.0); Y_60506 = element(t129166, 1.0); t129165; });
continue;
}
}
if (less(d_60515, Value((((((n3_60504 < last4_60501) && !truthy(into2_60507)) && !truthy(get(self, NM(458), SITE(87658)))) && !truthy(element(element(W9_60500, (n3_60504 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t129168 = !!truthy(into2_60507); set(self, NM(458), Value(t129168), SITE(87659)); t129168; });
break;
}
}
Value dt_60516 = (co_await Rest{undefined}); Value q2_60517 = ({ const Value t129169[] = {d_60515, Value((v_60497 * num(dt_60516)))}; call(G.min8_1530, undefined, t129169, uint32_t(2)); });
if (less(get(self, NM(2770), SITE(87660)), Value(0.0), 1)) {
{
(void)({ const Value t129170 = self; const Value t129172 = get(t129170, NM(2770), SITE(87661)); const double t129173 = (num(t129172) - num(dt_60516)); set(t129170, NM(2770), Value(t129173), SITE(87662)); t129173; });
continue;
}
}
Value ux_60518 = Value((dx_60513 / num(d_60515))); Value uz_60519 = Value((dz_60514 / num(d_60515)));
if ((!truthy(get(self, NM(458), SITE(87663))) && !truthy(into2_60507))) {
{
if (less(d_60515, Value((num(best2_60509) - 0.25)), 0)) {
{
(void)(best2_60509 = d_60515);
(void)(slow5_60510 = Value(0.0));
}
} else {
(void)(slow5_60510 = add(slow5_60510, dt_60516));
}
if (less(slow5_60510, Value(11.0), 1)) {
{
(void)(free4_60511 = 1.6);
(void)(slow5_60510 = Value(0.0));
(tries_60512 = (tries_60512 + 1.0));
}
}
(void)(free4_60511 = ({ double t129174 = free4_60511; (t129174 - (num(dt_60516) * v_60497)); }));
Value to2_60520 = (truthy(get(L3_60499, NM(430), SITE(87664))) ? listed({ux_60518, uz_60519}) : ((free4_60511 > 0.0) ? ({ const Value t129177 = ({ const bool t129176 = (tries_60512 < 3.0); !t129176 ? Value(t129176) : ({ const Value t129175[] = {L3_60499, self, X_60505, Y_60506, made(SHAPE(67), {Value(v_60497)}), made(SHAPE(1516), {Value(true)})}; call(G.ahead_6648, undefined, t129175, uint32_t(6)); }); }); truthy(t129177) ? t129177 : listed({ux_60518, uz_60519}); }) : ({ const Value t129178[] = {L3_60499, self, X_60505, Y_60506, made(SHAPE(67), {Value(v_60497)}), made(SHAPE(1517), {Value((less(slow5_60510, Value(9.0), 1) ? 0.3 : (less(slow5_60510, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6648, undefined, t129178, uint32_t(6)); })));
if (!truthy(to2_60520)) {
{
(void)({ const Value t129179 = self; invoke(t129179, NM(553), SITE(87665), nullptr, uint32_t(0)); });
(void)({ const Value t129180 = null; set(self, NM(1125), t129180, SITE(87666)); t129180; });
continue;
}
}
(void)({ const Value t129181 = to2_60520; const Value t129182 = listOf(t129181); ux_60518 = element(t129182, 0.0); uz_60519 = element(t129182, 1.0); t129181; });
Value nx_60521 = ({ Value t129184 = get(self, NM(7), SITE(87667)); add(t129184, Value(({ Value t129183 = ux_60518; (num(t129183) * num(add(q2_60517, Value(0.15)))); }))); }); Value nz_60522 = ({ Value t129186 = get(self, NM(139), SITE(87668)); add(t129186, Value(({ Value t129185 = uz_60519; (num(t129185) * num(add(q2_60517, Value(0.15)))); }))); }); Value g_60523 = ({ const Value t129196 = ({ const Value t129187 = L3_60499; ({ const Value t129188[] = {nx_60521, nz_60522, get(self, NM(7), SITE(87669)), get(self, NM(139), SITE(87670))}; invoke(t129187, NM(1082), SITE(87671), t129188, uint32_t(4)); }); }); truthy(t129196) ? t129196 : ({ const bool t129195 = (!truthy(({ const Value t129189 = L3_60499; ({ const Value t129190[] = {x_60494, z_60495}; invoke(t129189, NM(1123), SITE(87672), t129190, uint32_t(2)); }); })) && !truthy(({ const Value t129191 = L3_60499; ({ const Value t129192[] = {get(self, NM(7), SITE(87673)), get(self, NM(139), SITE(87674))}; invoke(t129191, NM(1123), SITE(87675), t129192, uint32_t(2)); }); }))); !t129195 ? Value(t129195) : ({ const Value t129193 = L3_60499; ({ const Value t129194[] = {nx_60521, nz_60522}; invoke(t129193, NM(1123), SITE(87676), t129194, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t129202 = g_60523; !truthy(t129202) ? t129202 : Value(({ Value t129201 = ({ const Value t129198 = add(({ const Value t129197 = get(self, NM(1482), SITE(87677)); truthy(t129197) ? t129197 : Value(0.0); }), dt_60516); set(self, NM(1482), t129198, SITE(87678)); t129198; }); less(t129201, Value((truthy(({ const Value t129200 = get(g_60523, NM(59), SITE(87679)); !truthy(t129200) ? t129200 : ({ const Value t129199 = get(g_60523, NM(1070), SITE(87680)); truthy(t129199) ? t129199 : Value(less(get(g_60523, NM(153), SITE(87681)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t129203 = self; invoke(t129203, NM(553), SITE(87682), nullptr, uint32_t(0)); });
(void)(slow5_60510 = Value(0.0));
if (truthy(({ const bool t129208 = less(get(g_60523, NM(188), SITE(87683)), Value(0.1), 1); t129208 ? Value(t129208) : ({ const Value t129207 = ({ const Value t129205 = get(g_60523, NM(59), SITE(87684)); !truthy(t129205) ? t129205 : ({ const Value t129204 = get(g_60523, NM(1070), SITE(87685)); truthy(t129204) ? t129204 : Value(less(get(g_60523, NM(153), SITE(87686)), Value(0.0), 0)); }); }); !truthy(t129207) ? t129207 : Value(less(({ const Value t129206 = get(self, NM(1670), SITE(87687)); truthy(t129206) ? t129206 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t129210 = add(({ const Value t129209 = get(self, NM(1670), SITE(87688)); truthy(t129209) ? t129209 : Value(0.0); }), Value(1.0)); set(self, NM(1670), t129210, SITE(87689)); t129210; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t129211 = self; ({ const Value t129212[] = {x_60494, z_60495, o_60496}; invoke(t129211, NM(1062), SITE(87690), t129212, uint32_t(3)); }); })});
(void)({ const double t129213 = 0.0; set(self, NM(1670), Value(t129213), SITE(87691)); t129213; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t129217 = ({ const Value t129214[] = {Value(0.0), Value(({ Value t129216 = ({ const Value t129215 = get(self, NM(1482), SITE(87692)); truthy(t129215) ? t129215 : Value(0.0); }); (num(t129216) - (num(dt_60516) * 0.5)); }))}; call(G.max8_1531, undefined, t129214, uint32_t(2)); }); set(self, NM(1482), t129217, SITE(87693)); t129217; });
(void)({ const Value t129218 = self; const Value t129220 = get(t129218, NM(7), SITE(87694)); const Value t129221 = add(t129220, Value((num(ux_60518) * num(q2_60517)))); set(t129218, NM(7), t129221, SITE(87695)); t129221; });
(void)({ const Value t129222 = self; const Value t129224 = get(t129222, NM(139), SITE(87696)); const Value t129225 = add(t129224, Value((num(uz_60519) * num(q2_60517)))); set(t129222, NM(139), t129225, SITE(87697)); t129225; });
if ((less(({ const Value t129226[] = {ux_60518}; call(G.abs7_1532, undefined, t129226, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t129227[] = {Value(dx_60513)}; call(G.abs7_1532, undefined, t129227, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t129228 = (less(ux_60518, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t129228), SITE(87698)); t129228; });
}
(void)({ const Value t129229 = listed({Value((num(ux_60518) * v_60497)), Value((num(uz_60519) * v_60497))}); set(self, NM(1125), t129229, SITE(87699)); t129229; });
(void)({ const Value t129230 = self; ({ const Value t129231[] = {q2_60517, Value(v_60497)}; invoke(t129230, NM(1785), SITE(87700), t129231, uint32_t(2)); }); });
if (truthy(({ Value t129233; t129233 = ({ const Value t129234 = o_60496; const Value t129235 = get(t129234, NM(1085), SITE(87701)); if (t129235.none()) goto L129232; call(t129235, t129234, nullptr, uint32_t(0)); }); L129232: t129233; }))) {
{
(void)({ const Value t129236 = self; invoke(t129236, NM(553), SITE(87702), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t129237 = self; invoke(t129237, NM(553), SITE(87703), nullptr, uint32_t(0)); });
(void)({ const bool t129238 = false; set(self, NM(673), Value(t129238), SITE(87704)); t129238; });
co_return undefined;
}
Value w9428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 46546
Value w9504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60769 = c[0]; 
if (truthy(({ const Value t130155 = ({ const Value t130151 = get(self, NM(1799), SITE(88541)); truthy(t130151) ? t130151 : Value(!truthy(get(self, NM(994), SITE(88542)))); }); truthy(t130155) ? t130155 : Value(!equal(({ Value t130153; t130153 = ({ const Value t130154 = get(self, NM(1071), SITE(88543)); if (t130154.none()) goto L130152; get(t130154, NM(57), SITE(88544)); }); L130152: t130153; }), TX(42))); }))) {
return Value(false);
}
Value S37_60770 = ({ const Value t130157 = ({ const Value t130156[] = {self, made(SHAPE(1540), {TX(959), Value((-1.0)), Value(true)}), made(SHAPE(246), {get(get(self, NM(994), SITE(88545)), NM(7), SITE(88546)), get(get(self, NM(994), SITE(88547)), NM(139), SITE(88548))})}; construct(G.Scene_1546, t130156, uint32_t(3)); }); set(self, NM(1799), t130157, SITE(88549)); t130157; });
(void)({ const Value t130158 = kind3_60769; set(S37_60770, NM(57), t130158, SITE(88550)); t130158; });
(void)({ const Value t130159 = self; ({ const Value t130160[] = {S37_60770, ({ const Value t130161[] = {S37_60770, kind3_60769}; call(G.trip2_6619, undefined, t130161, uint32_t(2)); })}; invoke(t130159, NM(362), SITE(88551), t130160, uint32_t(2)); }); });
return Value(true);
}
// function 46686
Value w9539(const Call& c) { (void)c;     Value q2_60851 = c[0]; 
return element(get(q2_60851, NM(203), SITE(88807)), 1.0);
}
// function 46686
Value w9540(const Call& c) { (void)c;     Value a2_60852 = c[0]; Value b_60853 = c[1]; 
return Value(({ Value t130418 = element(get(b_60853, NM(203), SITE(88808)), 1.0); (num(t130418) - num(element(get(a2_60852, NM(203), SITE(88809)), 1.0))); }));
}
// clothes 46890
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value K_61027 = c[0]; Value a2_61028 = c[1]; 
return (!truthy(({ const Value t130813[] = {K_61027, a2_61028}; call(G.outside_1551, undefined, t130813, uint32_t(2)); })) ? null : (truthy(get(a2_61028, NM(1087), SITE(89162))) ? ({ const Value t130811 = ({ const Value t130808[] = {({ Value t130809 = G.BEASTS_1298; element(t130809, get(a2_61028, NM(1087), SITE(89160))); })}; call(G.DRESS_1383, undefined, t130808, uint32_t(1)); }); !truthy(t130811) ? t130811 : ({ const Value t130810[] = {get(a2_61028, NM(50), SITE(89161))}; call(G.coat_1384, undefined, t130810, uint32_t(1)); }); }) : ({ const Value t130812[] = {K_61027, a2_61028}; call(G.outfit_1386, undefined, t130812, uint32_t(2)); })));
}
// box 46946
Value w9593(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value line9_61036 = c.fn->held_()[4]; const Value x_61033 = c.fn->held_()[5]; const Value d_61038 = c.fn->held_()[6]; const Value y_61034 = c.fn->held_()[7];  Value u_61043 = c[0]; Value v_61044 = c[1]; Value w_61045 = c[2]; Value h4_61046 = c[3]; Value col_61047 = c[4]; Value t130824 = c[5]; if (t130824.undef()) t130824 = Value(true); Value ink2_61048 = t130824; 
(void)({ const Value t130825 = c2_61037; invoke(t130825, NM(180), SITE(89169), nullptr, uint32_t(0)); });
(void)({ const Value t130826 = c2_61037; ({ const Value t130827[] = {({ const Value t130828[] = {f9591(u_61043, x_61033, m3_61035, d_61038), f9591(add(u_61043, w_61045), x_61033, m3_61035, d_61038)}; call(G.min8_1530, undefined, t130828, uint32_t(2)); }), Value(f9592(add(v_61044, h4_61046), y_61034, m3_61035)), Value((num(({ const Value t130829[] = {w_61045}; call(G.abs7_1532, undefined, t130829, uint32_t(1)); })) * num(m3_61035))), Value((num(h4_61046) * num(m3_61035)))}; invoke(t130826, NM(245), SITE(89170), t130827, uint32_t(4)); }); });
(void)({ const Value t130830 = col_61047; set(c2_61037, NM(27), t130830, SITE(89171)); t130830; });
(void)({ const Value t130831 = c2_61037; invoke(t130831, NM(182), SITE(89172), nullptr, uint32_t(0)); });
if (truthy(ink2_61048)) {
{
(void)({ const Value t130832 = line9_61036; set(c2_61037, NM(179), t130832, SITE(89173)); t130832; });
(void)({ const double t130833 = 0.8; set(c2_61037, NM(183), Value(t130833), SITE(89174)); t130833; });
(void)({ const Value t130834 = c2_61037; invoke(t130834, NM(184), SITE(89175), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P9 47829
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value t_61689 = c[0]; 
return (truthy(({ const Value t132174 = t_61689; !truthy(t132174) ? t132174 : Value(G.DOM6_1565); })) ? ({ const Value t132173[] = {t_61689}; construct(global(NM(397), SITE(90022)), t132173, uint32_t(1)); }) : t_61689);
}
// mouth 49439
Value w9874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_62265 = c[0]; Value S03_62266 = c[1]; Value line9_62267 = c[2]; Value area5_62268 = c[3]; 
Value w_62269 = get(self, NM(4), SITE(90712));
for (Walk t133243(get(N8_62265, NM(1085), SITE(90713))); t133243.next();) { Value i_62270 = t133243.now();
for (Walk t133244(listed({Value((-1.0)), Value(1.0)})); t133244.next();) { Value d_62271 = t133244.now();
{
Value e_62272 = ({ Value t133245 = get(i_62270, NM(78), SITE(90714)); add(t133245, Value((num(d_62271) * num(get(G.STOP_813, NM(131), SITE(90715)))))); }); Value a2_62273 = ({ const Value t133246[] = {e_62272, Value((num(e_62272) - (num(d_62271) * 46.0)))}; call(G.min9_1601, undefined, t133246, uint32_t(2)); }); Value b_62274 = ({ const Value t133247[] = {e_62272, Value((num(e_62272) - (num(d_62271) * 46.0)))}; call(G.max9_1602, undefined, t133247, uint32_t(2)); });
if ((less(b_62274, S03_62266, 0) || less(a2_62273, add(S03_62266, Value(G.CELL7_1594)), 3))) {
continue;
}
Value p_62275 = Value(array());
{ Value X_62276 = ({ const Value t133249[] = {a2_62273, S03_62266}; call(G.max9_1602, undefined, t133249, uint32_t(2)); });
for (; ({ Value t133251 = X_62276; less(t133251, add(({ const Value t133250[] = {b_62274, add(S03_62266, Value(G.CELL7_1594))}; call(G.min9_1601, undefined, t133250, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62276 = add(X_62276, Value(5.0)))) {
(void)({ const Value t133252 = p_62275; ({ const Value t133253[] = {listed({X_62276, Value((({ Value t133257 = ({ const Value t133254[] = {({ const Value t133255 = w_62269; ({ const Value t133256[] = {X_62276}; invoke(t133255, NM(147), SITE(90716), t133256, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t133254, uint32_t(1)); }); (num(t133257) - G.OURS_265); }) + 0.1))})}; invoke(t133252, NM(2), SITE(90717), t133253, uint32_t(1)); }); });
} }
(void)({ const Value t133258[] = {p_62275, Value(0.07), Value(0.5)}; call(line9_62267, undefined, t133258, uint32_t(3)); });
for (Walk t133259(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t133259.next();) { Value u_62277 = t133259.now();
for (Walk t133260(listed({Value(0.0), Value(0.55)})); t133260.next();) { Value v_62278 = t133260.now();
{
Value q2_62279 = Value(array());
{ Value X_62280 = ({ const Value t133262[] = {Value((num(a2_62273) - 24.0)), S03_62266}; call(G.max9_1602, undefined, t133262, uint32_t(2)); });
for (; ({ Value t133264 = X_62280; less(t133264, add(({ const Value t133263[] = {add(b_62274, Value(24.0)), add(S03_62266, Value(G.CELL7_1594))}; call(G.min9_1601, undefined, t133263, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62280 = add(X_62280, Value(5.0)))) {
{
double o_62281 = (num(u_62277) - ({ Value t133268 = ({ const Value t133265[] = {Value(({ double t133267 = ({ Value t133266 = X_62280; (num(t133266) - ((num(v_62278) * 12.0) * num(d_62271))); }); (t133267 - num(get(i_62270, NM(78), SITE(90718)))); }))}; call(G.slip_818, undefined, t133265, uint32_t(1)); }); (num(t133268) * num(get(G.STOP_813, NM(706), SITE(90719)))); }));
if (((o_62281 > (({ Value t133272 = ({ const Value t133269[] = {({ const Value t133270 = w_62269; ({ const Value t133271[] = {X_62280}; invoke(t133270, NM(147), SITE(90720), t133271, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t133269, uint32_t(1)); }); (num(t133272) - G.OURS_265); }) + 0.15)) && less(({ const Value t133273[] = {Value(({ double t133275 = ({ Value t133274 = X_62280; (num(t133274) - ((num(v_62278) * 12.0) * num(d_62271))); }); (t133275 - num(get(i_62270, NM(78), SITE(90721)))); }))}; call(G.slip_818, undefined, t133273, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t133276 = q2_62279; ({ const Value t133277[] = {listed({X_62280, Value(o_62281)})}; invoke(t133276, NM(2), SITE(90722), t133277, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133278[] = {q2_62279, Value(0.34), Value(0.9), made(SHAPE(1582), {Value(1.0)})}; call(line9_62267, undefined, t133278, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 49516
Value w9887(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_62352 = c.fn->held_()[0]; const Value on13_62359 = c.fn->held_()[1]; const Value area5_62355 = c.fn->held_()[2];  Value h4_62366 = c[0]; 
double X_62367 = (8.0 * num(({ const Value t133429[] = {Value((num(add(S03_62352, Value(({ Value t133431 = ({ const Value t133430[] = {Value(0.0)}; call(h4_62366, undefined, t133430, uint32_t(1)); }); (num(t133431) * G.CELL7_1594); })))) / 8.0))}; call(G.floor4_1599, undefined, t133429, uint32_t(1)); }))); Value o_62368 = (less(({ const Value t133434[] = {Value(1.0)}; call(h4_62366, undefined, t133434, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t133432 = self; ({ const Value t133433[] = {Value(X_62367), Value((-1.0)), Value(0.0)}; invoke(t133432, NM(549), SITE(90767), t133433, uint32_t(3)); }); }));
if ((equal(o_62368, null) || !truthy(({ const Value t133435[] = {Value(X_62367), Value((X_62367 + 8.0))}; call(on13_62359, undefined, t133435, uint32_t(2)); })))) {
return undefined;
}
double f3_62369 = (less(({ const Value t133438[] = {Value(2.0)}; call(h4_62366, undefined, t133438, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t133436[] = {Value(3.0)}; call(h4_62366, undefined, t133436, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t133437[] = {Value(3.0)}; call(h4_62366, undefined, t133437, uint32_t(1)); }))))); double n3_62370 = (less(({ const Value t133439[] = {Value(4.0)}; call(h4_62366, undefined, t133439, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t133440[] = {listed({listed({Value(X_62367), Value((num(o_62368) - 1.8))}), listed({Value((X_62367 + (8.0 * n3_62370))), Value((num(o_62368) - 1.8))}), listed({Value((X_62367 + (8.0 * n3_62370))), add(o_62368, Value(1.8))}), listed({Value(X_62367), add(o_62368, Value(1.8))})}), Value(f3_62369), made(SHAPE(1575), {Value(0.35)})}; call(area5_62355, undefined, t133440, uint32_t(3)); });
return undefined;
}
// bank2 49835
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value l_62526 = c[0]; Value r_62527 = c[1]; Value x02_62528 = c[2]; Value x12_62529 = c[3]; Value foot8_62530 = c[4]; Value tall2_62531 = c[5]; Value n3_62532 = c[6]; 
{ double i_62533 = 0.0;
for (; less(Value(i_62533), n3_62532, 0); (i_62533 = (i_62533 + 1.0))) {
{
double u_62534 = (num(({ double t133651 = i_62533; add(Value(t133651), ({ const Value t133650[] = {Value(0.1), Value(0.9)}; call(r_62527, undefined, t133650, uint32_t(2)); })); })) / num(n3_62532)); double e_62535 = Jpow(std::sin((M_PI * num(({ const Value t133652[] = {Value(u_62534)}; call(G.clamp4_256, undefined, t133652, uint32_t(1)); })))), 0.55); double R5_62536 = ((num(tall2_62531) * (0.25 + (0.75 * Jpow(num(call(r_62527, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_62535)));
(void)({ const Value t133653 = l_62526; ({ const Value t133654[] = {listed({({ const Value t133655[] = {x02_62528, x12_62529, Value(u_62534)}; call(G.mix3_257, undefined, t133655, uint32_t(3)); }), add(foot8_62530, Value((R5_62536 * num(({ const Value t133656[] = {Value(0.15), Value(0.55)}; call(r_62527, undefined, t133656, uint32_t(2)); }))))), ({ const Value t133657[] = {Value((-0.05)), Value(0.12)}; call(r_62527, undefined, t133657, uint32_t(2)); }), Value(R5_62536)})}; invoke(t133653, NM(2), SITE(90850), t133654, uint32_t(1)); }); });
}
} }
return undefined;
}
// fits 51579
Value w10017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_63244 = c[0]; 
Value T5_63245 = ({ const Value t134953 = ({ const Value t134952 = get(self, NM(538), SITE(91574)); !t134952.none() ? t134952 : get(self, NM(2512), SITE(91575)); }); !t134953.none() ? t134953 : Value(12.0); }); double h4_63246 = Jmod((Jmod(num(get(self, NM(153), SITE(91576))), 24.0) + 24.0), 24.0); double night11_63247 = (((h4_63246 < 7.5) || (h4_63246 > 21.0)) ? 1.0 : 0.0); Value arid_63248 = ({ const Value t134954 = get(self, NM(509), SITE(91577)); truthy(t134954) ? t134954 : Value(0.0); }); double sea_63249 = (((equal(get(get(self, NM(79), SITE(91578)), NM(50), SITE(91579)), TX(34)) || equal(get(get(self, NM(79), SITE(91580)), NM(50), SITE(91581)), TX(146))) || equal(get(get(self, NM(79), SITE(91582)), NM(50), SITE(91583)), TX(79))) ? 1.0 : 0.0);
if (equal(k_63244, TX(7087))) {
return Value((truthy(arid_63248) ? 0.0 : ({ double t134955 = (((h4_63246 > 1.0) && (h4_63246 < 8.0)) ? 1.0 : ((((h4_63246 > 22.0) || (h4_63246 <= 1.0)) || ((h4_63246 < 10.0) && less(T5_63245, Value(8.0), 0))) ? 0.5 : 0.0)); (t134955 * (less(T5_63245, Value(22.0), 1) ? 0.1 : (less(T5_63245, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_63244, TX(7088))) {
return Value((truthy(({ const bool t134957 = less(T5_63245, Value((-1.0)), 0); !t134957 ? Value(t134957) : ({ const double t134956 = night11_63247; truthy(t134956) ? Value(t134956) : Value((h4_63246 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_63244, TX(3296))) {
return Value((((less(T5_63245, Value(24.0), 1) && (h4_63246 > 10.0)) && (h4_63246 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_63244, TX(7089))) {
return Value((less(T5_63245, Value(14.0), 1) ? (((h4_63246 > 13.0) && (h4_63246 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_63244, TX(7090))) {
return Value((less(T5_63245, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_63244, TX(7091))) {
return Value(((less(T5_63245, Value(16.0), 1) && !truthy(sea_63249)) ? 1.0 : (less(T5_63245, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_63244, TX(7092))) {
return Value((truthy(({ const double t134958 = sea_63249; !truthy(t134958) ? Value(t134958) : Value(less(T5_63245, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_63244, TX(7093))) {
return Value((less(T5_63245, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_63244, TX(7094))) {
return arid_63248;
}
if ((((equal(k_63244, TX(7095)) || equal(k_63244, TX(7096))) || equal(k_63244, TX(7097))) || equal(k_63244, TX(3293)))) {
return Value((truthy(arid_63248) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 51621
Value w10025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t134999 = listOf(c[0]); Value k2_63267 = element(t134999, 0.0); Value w_63268 = element(t134999, 1.0); 
return listed({k2_63267, Value((num(w_63268) * num(({ const Value t135000 = self; ({ const Value t135001[] = {k2_63267}; invoke(t135000, NM(2823), SITE(91609), t135001, uint32_t(1)); }); }))))});
}
// fly 52313
Value w10078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63544 = c[0]; Value e_63545 = c[1]; 
Value R5_63546 = ({ Value t136003 = G.RATES2_1740; element(t136003, get(e_63545, NM(164), SITE(92513))); }); const Value t136004 = K_63544; needObject(t136004); Value c2_63547 = get(t136004, NM(160), SITE(92514)); double m3_63548 = ({ Value t136006 = get(K_63544, NM(202), SITE(92515)); (num(t136006) / num(({ Value t136005 = get(e_63545, NM(139), SITE(92516)); add(t136005, get(K_63544, NM(314), SITE(92517))); }))); }); Value t_63549 = get(e_63545, NM(153), SITE(92518)); Value x_63550 = ({ const Value t136007 = K_63544; ({ const Value t136008[] = {get(e_63545, NM(114), SITE(92519)), get(e_63545, NM(139), SITE(92520))}; invoke(t136007, NM(323), SITE(92521), t136008, uint32_t(2)); }); }); double hop2_63551 = (truthy(get(R5_63546, NM(968), SITE(92527))) ? ({ double t136010 = std::fabs(std::sin(num(({ double t136009 = (num(t_63549) * 2.6); add(Value(t136009), get(e_63545, NM(50), SITE(92522))); })))); (t136010 * num(get(R5_63546, NM(968), SITE(92523)))); }) : ({ double t136014 = ({ Value t136012 = get(e_63545, NM(203), SITE(92524)); (num(t136012) * (0.8 + (0.35 * num(({ const Value t136011[] = {get(e_63545, NM(50), SITE(92525)), Value(5.0), Value((num(t_63549) * 0.5))}; call(G.noise_261, undefined, t136011, uint32_t(3)); }))))); }); (t136014 + (0.5 * std::sin(num(({ double t136013 = (num(t_63549) * 1.4); add(Value(t136013), get(e_63545, NM(50), SITE(92526))); }))))); }));
if ((less(x_63550, Value((num(get(get(K_63544, NM(113), SITE(92528)), NM(7), SITE(92529))) - (6.0 * m3_63548))), 0) || less(x_63550, add(get(K_63544, NM(327), SITE(92530)), Value((6.0 * m3_63548))), 1))) {
return undefined;
}
Value y_63552 = ({ const Value t136015 = K_63544; ({ const Value t136016[] = {add(({ const Value t136017 = self; ({ const Value t136018[] = {K_63544, get(e_63545, NM(114), SITE(92531)), get(e_63545, NM(139), SITE(92532))}; invoke(t136017, NM(392), SITE(92533), t136018, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_63551))), get(e_63545, NM(139), SITE(92534))}; invoke(t136015, NM(324), SITE(92535), t136016, uint32_t(2)); }); }); Value P15_63553 = Value(function(w10079, "P15", 1, {K_63544, e_63545, self}, 2)); Value ink2_63554 = get(K_63544, NM(269), SITE(92536));
if (equal(get(e_63545, NM(164), SITE(92537)), TX(874))) {
{
(void)({ const Value t136020 = ({ const Value t136019[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_63553, undefined, t136019, uint32_t(1)); }); set(c2_63547, NM(179), t136020, SITE(92538)); t136020; });
(void)({ const double t136021 = 1.5; set(c2_63547, NM(183), Value(t136021), SITE(92539)); t136021; });
(void)({ const Value t136022 = c2_63547; invoke(t136022, NM(180), SITE(92540), nullptr, uint32_t(0)); });
(void)({ const Value t136023 = K_63544; ({ const Value t136024[] = {c2_63547, x_63550, y_63552, Value(Jmax(4.0, (0.7 * m3_63548))), Value((num(t_63549) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_63549) * 3.0)))), Value(1.0)}; invoke(t136023, NM(1521), SITE(92541), t136024, uint32_t(8)); }); });
(void)({ const Value t136025 = c2_63547; invoke(t136025, NM(184), SITE(92542), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_63545, NM(164), SITE(92543)), TX(781))) {
{
(void)({ const Value t136026 = c2_63547; invoke(t136026, NM(35), SITE(92544), nullptr, uint32_t(0)); });
(void)({ const Value t136027 = c2_63547; ({ const Value t136028[] = {x_63550, y_63552}; invoke(t136027, NM(201), SITE(92545), t136028, uint32_t(2)); }); });
(void)({ const Value t136029 = c2_63547; ({ const Value t136030[] = {Value(({ double t136032 = (0.22 * std::sin(num(({ double t136031 = (num(t_63549) * 0.7); add(Value(t136031), get(e_63545, NM(50), SITE(92546))); })))); (t136032 + (0.1 * std::sin((num(t_63549) * 1.9)))); }))}; invoke(t136029, NM(650), SITE(92547), t136030, uint32_t(1)); }); });
(void)({ const Value t136033 = K_63544; ({ const Value t136034[] = {c2_63547, TX(781), Value(0.0), Value((1.0 * m3_63548)), Value(m3_63548), made(SHAPE(1618), {Value((-num(get(e_63545, NM(801), SITE(92548))))), Value((std::sin((num(t_63549) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_63549) * 7.5))))), ({ const Value t136035[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_63553, undefined, t136035, uint32_t(1)); }), ({ const Value t136036[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63553, undefined, t136036, uint32_t(1)); }), ({ const Value t136037[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_63553, undefined, t136037, uint32_t(1)); }), ({ const Value t136038[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_63553, undefined, t136038, uint32_t(1)); }), ({ const Value t136039[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_63553, undefined, t136039, uint32_t(1)); }), ink2_63554, Value((num(t_63549) * 1.6)), Value(0.8)})}; invoke(t136033, NM(1522), SITE(92549), t136034, uint32_t(6)); }); });
(void)({ const Value t136040 = c2_63547; invoke(t136040, NM(40), SITE(92550), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t136041 = c2_63547; invoke(t136041, NM(35), SITE(92551), nullptr, uint32_t(0)); });
(void)({ const Value t136042 = c2_63547; ({ const Value t136043[] = {x_63550, y_63552}; invoke(t136042, NM(201), SITE(92552), t136043, uint32_t(2)); }); });
{
Value b_63556 = ({ const Value t136045 = ({ Value t136044 = G.BIG3_1741; element(t136044, get(e_63545, NM(164), SITE(92553))); }); truthy(t136045) ? t136045 : Value(1.0); }); double M7_63557 = (m3_63548 * num(b_63556));
(void)({ const Value t136046 = c2_63547; ({ const Value t136047[] = {Value(M7_63557), Value((-M7_63557))}; invoke(t136046, NM(176), SITE(92554), t136047, uint32_t(2)); }); });
(void)({ const double t136048 = (Jmin(1.0, (M7_63557 / 22.0)) / M7_63557); set(c2_63547, NM(183), Value(t136048), SITE(92555)); t136048; });
}
(void)({ const Value t136050 = ({ const Value t136049 = TX(91); set(c2_63547, NM(178), t136049, SITE(92556)); t136049; }); set(c2_63547, NM(177), t136050, SITE(92557)); t136050; });
(void)({ const Value t136051 = ink2_63554; set(c2_63547, NM(179), t136051, SITE(92558)); t136051; });
(void)({ const Value t136052 = self; const Value t136053 = element(t136052, get(e_63545, NM(164), SITE(92559))); ({ const Value t136054[] = {K_63544, e_63545, c2_63547, P15_63553, t_63549, Value(m3_63548)}; call(t136053, t136052, t136054, uint32_t(6)); }); });
(void)({ const Value t136055 = c2_63547; invoke(t136055, NM(40), SITE(92560), nullptr, uint32_t(0)); });
if (truthy(({ const Value t136056 = get(R5_63546, NM(2789), SITE(92561)); !truthy(t136056) ? t136056 : Value(less(get(e_63545, NM(139), SITE(92562)), Value(37.0), 1)); }))) {
(void)({ const Value t136057 = K_63544; ({ const Value t136058[] = {Value(({ Value t136061 = get(e_63545, NM(114), SITE(92563)); (num(t136061) - ({ double t136060 = Jsign(num(({ const Value t136059 = get(e_63545, NM(2998), SITE(92564)); truthy(t136059) ? t136059 : Value(1.0); }))); (t136060 * (2.2 + (0.7 * std::sin((num(t_63549) * 0.8))))); })); })), get(e_63545, NM(139), SITE(92565)), ({ Obj* t136062 = object(5); copyInto(t136062, ({ const Value t136063 = K_63544; ({ const Value t136064[] = {get(e_63545, NM(50), SITE(92566))}; invoke(t136063, NM(379), SITE(92567), t136064, uint32_t(1)); }); })); t136062->put(NM(142), Value((num(t_63549) * 9.5))); t136062->put(NM(362), Value(true)); t136062->put(NM(145), Value(Jsign(num(({ const Value t136065 = get(e_63545, NM(2998), SITE(92568)); truthy(t136065) ? t136065 : Value(1.0); }))))); t136062->put(NM(219), Value(true)); Value{t136062}; })}; invoke(t136057, NM(157), SITE(92569), t136058, uint32_t(3)); }); });
}
return undefined;
}
// tiles 52530
Value w10092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63629 = c[0]; Value e_63630 = c[1]; Value c2_63631 = c[2]; Value P15_63632 = c[3]; Value t_63633 = c[4]; 
(void)({ const Value t136329 = ({ const Value t136328[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_63632, undefined, t136328, uint32_t(1)); }); set(c2_63631, NM(27), t136329, SITE(92731)); t136329; });
{ double i_63634 = 0.0;
for (; (i_63634 < 5.0); (i_63634 = (i_63634 + 1.0))) {
{
(void)({ const Value t136331 = c2_63631; invoke(t136331, NM(35), SITE(92732), nullptr, uint32_t(0)); });
(void)({ const Value t136332 = c2_63631; ({ const Value t136333[] = {Value(({ double t136335 = ((-i_63634) * 0.9); (t136335 + (0.5 * std::sin(({ double t136334 = (num(t_63633) * 2.0); (t136334 + (i_63634 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t136336 = (num(t_63633) * 1.7); (t136336 + (i_63634 * 1.3)); }))))}; invoke(t136332, NM(201), SITE(92733), t136333, uint32_t(2)); }); });
(void)({ const Value t136337 = c2_63631; ({ const Value t136338[] = {Value(({ double t136339 = (num(t_63633) * (4.0 + i_63634)); (t136339 + i_63634); }))}; invoke(t136337, NM(650), SITE(92734), t136338, uint32_t(1)); }); });
(void)({ const Value t136340 = c2_63631; invoke(t136340, NM(180), SITE(92735), nullptr, uint32_t(0)); });
(void)({ const Value t136341 = c2_63631; ({ const Value t136342[] = {Value((-0.2)), Value((-0.06))}; invoke(t136341, NM(187), SITE(92736), t136342, uint32_t(2)); }); });
(void)({ const Value t136343 = c2_63631; ({ const Value t136344[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t136343, NM(243), SITE(92737), t136344, uint32_t(4)); }); });
(void)({ const Value t136345 = c2_63631; ({ const Value t136346[] = {Value(0.2), Value(0.02)}; invoke(t136345, NM(186), SITE(92738), t136346, uint32_t(2)); }); });
(void)({ const Value t136347 = c2_63631; ({ const Value t136348[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t136347, NM(243), SITE(92739), t136348, uint32_t(4)); }); });
(void)({ const Value t136349 = c2_63631; invoke(t136349, NM(185), SITE(92740), nullptr, uint32_t(0)); });
(void)({ const Value t136350 = c2_63631; invoke(t136350, NM(182), SITE(92741), nullptr, uint32_t(0)); });
(void)({ const Value t136351 = c2_63631; invoke(t136351, NM(40), SITE(92742), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at 54193
Value w10217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64830 = c[0]; Value Y_64831 = c[1]; Value f3_64832 = c[2]; Value t138896 = c[3]; if (t138896.undef()) t138896 = Value(object()); Value o_64833 = t138896; 
Value x_64834 = get(self, NM(7), SITE(94858));
(void)({ const Value t138897 = x_64834; invoke(t138897, NM(35), SITE(94859), nullptr, uint32_t(0)); });
(void)({ const Value t138898 = x_64834; ({ const Value t138899[] = {X_64830, Y_64831}; invoke(t138898, NM(201), SITE(94860), t138899, uint32_t(2)); }); });
(void)({ const Value t138900 = x_64834; ({ const Value t138901[] = {Value(({ double t138905 = ({ Value t138903 = get(self, NM(164), SITE(94861)); (num(t138903) * num(({ const Value t138902 = get(o_64833, NM(145), SITE(94862)); truthy(t138902) ? t138902 : Value(1.0); }))); }); (t138905 * num(({ const Value t138904 = get(o_64833, NM(78), SITE(94863)); truthy(t138904) ? t138904 : Value(1.0); }))); })), Value(({ double t138907 = (-num(get(self, NM(164), SITE(94864)))); (t138907 * num(({ const Value t138906 = get(o_64833, NM(78), SITE(94865)); truthy(t138906) ? t138906 : Value(1.0); }))); }))}; invoke(t138900, NM(176), SITE(94866), t138901, uint32_t(2)); }); });
if (truthy(get(o_64833, NM(796), SITE(94867)))) {
(void)({ const Value t138908 = x_64834; ({ const Value t138909[] = {get(o_64833, NM(796), SITE(94868))}; invoke(t138908, NM(650), SITE(94869), t138909, uint32_t(1)); }); });
}
Value was_64835 = get(self, NM(164), SITE(94870));
if (truthy(get(o_64833, NM(78), SITE(94871)))) {
(void)({ const Value t138910 = self; const Value t138912 = get(t138910, NM(164), SITE(94872)); const double t138913 = (num(t138912) * num(get(o_64833, NM(78), SITE(94873)))); set(t138910, NM(164), Value(t138913), SITE(94874)); t138913; });
}
(void)({ const Value t138915 = ({ const Value t138914 = TX(91); set(x_64834, NM(178), t138914, SITE(94875)); t138914; }); set(x_64834, NM(177), t138915, SITE(94876)); t138915; });
(void)({ const Value t138916[] = {self}; call(f3_64832, undefined, t138916, uint32_t(1)); });
(void)({ const Value t138917 = was_64835; set(self, NM(164), t138917, SITE(94877)); t138917; });
(void)({ const Value t138918 = x_64834; invoke(t138918, NM(40), SITE(94878), nullptr, uint32_t(0)); });
return undefined;
}
// fade 54345
Value w10238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64943 = c[0]; Value f3_64944 = c[1]; 
if (less(a2_64943, Value(0.005), 0)) {
return undefined;
}
Value x_64945 = get(self, NM(7), SITE(94981)); Value was_64946 = get(x_64945, NM(30), SITE(94982));
(void)({ const double t139061 = (num(was_64946) * Jmin(1.0, num(a2_64943))); set(x_64945, NM(30), Value(t139061), SITE(94983)); t139061; });
(void)({ const Value t139062[] = {self}; call(f3_64944, undefined, t139062, uint32_t(1)); });
(void)({ const Value t139063 = was_64946; set(x_64945, NM(30), t139063, SITE(94984)); t139063; });
return undefined;
}
// creeper 54434
Value w10250(const Call& c) { (void)c;     Value p_64983 = c[0]; 
for (Walk t139188(listed({Value(0.1), Value(0.5), Value(0.92)})); t139188.next();) { Value a2_64984 = t139188.now();
(void)({ const Value t139189 = p_64983; ({ const Value t139190[] = {a2_64984, Value(0.028), Value(0.028), TX(535)}; invoke(t139189, NM(143), SITE(95057), t139190, uint32_t(4)); }); });
}
(void)({ const Value t139191 = p_64983; ({ const Value t139192[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(7148), Value(1.0), Value(0.015)}; invoke(t139191, NM(158), SITE(95058), t139192, uint32_t(7)); }); });
(void)({ const Value t139193 = p_64983; ({ const Value t139194[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4190), Value(1.0), Value(0.02)}; invoke(t139193, NM(158), SITE(95059), t139194, uint32_t(7)); }); });
return undefined;
}
// plant2 54933
Value w10303(const Call& c) { (void)c;     Value p_65173 = c[0]; Value t139849 = c[1]; if (t139849.undef()) t139849 = Value(object()); Value s2_65174 = t139849; 
Value g_65175 = ({ const Value t139850 = get(s2_65174, NM(2333), SITE(95413)); !t139850.none() ? t139850 : Value(0.5); }); double n3_65176 = (4.0 + Jround((6.0 * num(g_65175))));
(void)({ const Value t139851 = p_65173; ({ const Value t139852[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139851, NM(341), SITE(95414), t139852, uint32_t(3)); }); });
(void)({ const Value t139853 = p_65173; ({ const Value t139854[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7276)}; invoke(t139853, NM(254), SITE(95415), t139854, uint32_t(2)); }); });
{ double i_65177 = 0.0;
for (; (i_65177 < n3_65176); (i_65177 = (i_65177 + 1.0))) {
{
double a2_65178 = (((i_65177 / (n3_65176 - 1.0)) - 0.5) * 2.1); double L3_65179 = ({ double t139856 = ((0.35 + (0.55 * num(g_65175))) * (1.0 - (0.25 * std::fabs(a2_65178)))); (t139856 + (0.05 * Jmod(i_65177, 3.0))); }); double sw_65180 = (std::sin(({ double t139858 = (num(({ const Value t139857 = get(s2_65174, NM(153), SITE(95416)); truthy(t139857) ? t139857 : Value(0.0); })) * 0.9); (t139858 + i_65177); })) * 0.01); double x_65181 = ((std::sin(a2_65178) * L3_65179) + sw_65180); double y_65182 = (0.25 + (std::cos(a2_65178) * L3_65179));
(void)({ const Value t139859 = p_65173; ({ const Value t139860[] = {glue({TX(7277), ({ const Value t139861 = Value((x_65181 * 0.35)); ({ const Value t139862[] = {Value(3.0)}; invoke(t139861, NM(195), SITE(95417), t139862, uint32_t(1)); }); }), TX(231), ({ const Value t139863 = Value((y_65182 * 0.9)); ({ const Value t139864[] = {Value(3.0)}; invoke(t139863, NM(195), SITE(95418), t139864, uint32_t(1)); }); }), TX(231), ({ const Value t139865 = Value(x_65181); ({ const Value t139866[] = {Value(3.0)}; invoke(t139865, NM(195), SITE(95419), t139866, uint32_t(1)); }); }), TX(231), ({ const Value t139867 = Value(y_65182); ({ const Value t139868[] = {Value(3.0)}; invoke(t139867, NM(195), SITE(95420), t139868, uint32_t(1)); }); }), TX(462), ({ const Value t139869 = Value((x_65181 * 0.7)); ({ const Value t139870[] = {Value(3.0)}; invoke(t139869, NM(195), SITE(95421), t139870, uint32_t(1)); }); }), TX(231), ({ const Value t139871 = Value((y_65182 * 0.62)); ({ const Value t139872[] = {Value(3.0)}; invoke(t139871, NM(195), SITE(95422), t139872, uint32_t(1)); }); }), TX(7278)}), (truthy(double(i32(i_65177) & i32(1.0))) ? TX(7279) : TX(7280)), TX(7281), Value(0.006)}; invoke(t139859, NM(248), SITE(95423), t139860, uint32_t(4)); }); });
}
} }
return undefined;
}
// still 55220
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value x_65280 = c[0]; Value V5_65281 = c[1]; Value P15_65282 = c[2]; Value s2_65283 = c[3]; 
const Value t140073 = V5_65281; needObject(t140073); Value k_65284 = get(t140073, NM(164), SITE(95543)); Value X_65285 = get(t140073, NM(114), SITE(95544)); Value g_65286 = get(t140073, NM(8), SITE(95545)); Value w_65287 = get(t140073, NM(4), SITE(95546)); Value h4_65288 = get(t140073, NM(203), SITE(95547)); Value B13_65289 = get(V5_65281, NM(119), SITE(95548)); Value R5_65290 = ({ const Value t140074[] = {Value(53.0)}; call(G.rng_1830, undefined, t140074, uint32_t(1)); }); Value p_65291 = ({ const Value t140075[] = {x_65280, k_65284}; construct(G.Pen2_1764, t140075, uint32_t(2)); }); double L3_65292 = (num(w_65287) / num(k_65284)); bool late3_65293 = less(get(s2_65283, NM(133), SITE(95549)), Value(18.0), 1);
Value G17_65294 = ({ const Value t140076 = x_65280; ({ const Value t140077[] = {Value(0.0), Value(0.0), Value(0.0), B13_65289}; invoke(t140076, NM(295), SITE(95550), t140077, uint32_t(4)); }); });
(void)({ const Value t140078 = G17_65294; ({ const Value t140079[] = {Value(0.0), (late3_65293 ? TX(7329) : TX(7330))}; invoke(t140078, NM(45), SITE(95551), t140079, uint32_t(2)); }); });
(void)({ const Value t140080 = G17_65294; ({ const Value t140081[] = {Value(1.0), (late3_65293 ? TX(7331) : TX(7332))}; invoke(t140080, NM(45), SITE(95552), t140081, uint32_t(2)); }); });
(void)({ const Value t140082 = G17_65294; set(x_65280, NM(27), t140082, SITE(95553)); t140082; });
(void)({ const Value t140083 = x_65280; ({ const Value t140084[] = {Value(0.0), Value(0.0), w_65287, B13_65289}; invoke(t140083, NM(46), SITE(95554), t140084, uint32_t(4)); }); });

(void)({ const Value t140085 = p_65291; ({ const Value t140086[] = {Value(0.0), B13_65289, Value(function(w10353, "", 1, {Value(L3_65292), R5_65290, Value(late3_65293)}, 2))}; invoke(t140085, NM(54), SITE(95555), t140086, uint32_t(3)); }); });
(void)(G17_65294 = ({ const Value t140087 = x_65280; ({ const Value t140088[] = {Value(0.0), B13_65289, Value(0.0), h4_65288}; invoke(t140087, NM(295), SITE(95556), t140088, uint32_t(4)); }); }));
(void)({ const Value t140089 = G17_65294; ({ const Value t140090[] = {Value(0.0), f10352(TX(7333), TX(7334), late3_65293)}; invoke(t140089, NM(45), SITE(95557), t140090, uint32_t(2)); }); });
(void)({ const Value t140091 = G17_65294; ({ const Value t140092[] = {Value(1.0), f10352(TX(7335), TX(7336), late3_65293)}; invoke(t140091, NM(45), SITE(95558), t140092, uint32_t(2)); }); });
(void)({ const Value t140093 = G17_65294; set(x_65280, NM(27), t140093, SITE(95559)); t140093; });
(void)({ const Value t140094 = x_65280; ({ const Value t140095[] = {Value(0.0), B13_65289, w_65287, Value((num(h4_65288) - num(B13_65289)))}; invoke(t140094, NM(46), SITE(95560), t140095, uint32_t(4)); }); });
{ double n3_65308 = 0.0;
for (; (n3_65308 < 7.0); (n3_65308 = (n3_65308 + 1.0))) {
{
Value y_65309 = add(B13_65289, Value(({ double t140097 = (num(h4_65288) - num(B13_65289)); (t140097 * Jpow((n3_65308 / 7.0), 1.5)); })));
(void)({ const Value t140098 = TX(7337); set(x_65280, NM(27), t140098, SITE(95561)); t140098; });
(void)({ const Value t140099 = x_65280; ({ const Value t140100[] = {Value(0.0), y_65309, w_65287, Value((2.0 + (n3_65308 * 1.2)))}; invoke(t140099, NM(46), SITE(95562), t140100, uint32_t(4)); }); });
{ double a2_65310 = (num(call(R5_65290, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_65310), w_65287, 0); (void)(a2_65310 = ({ double t140101 = a2_65310; (t140101 + ((0.16 + (0.06 * n3_65308)) * num(k_65284))); }))) {
{
double q2_65311 = ((0.05 + (0.022 * n3_65308)) * num(k_65284));
(void)({ const Value t140104 = f10352(({ Value t140103 = listed({TX(7293), TX(4422), TX(7338)}); element(t140103, std::floor((num(call(R5_65290, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7339), late3_65293); set(x_65280, NM(27), t140104, SITE(95563)); t140104; });
(void)({ const Value t140105 = x_65280; invoke(t140105, NM(180), SITE(95564), nullptr, uint32_t(0)); });
(void)({ const Value t140106 = x_65280; ({ const Value t140107[] = {Value(a2_65310), y_65309, Value(q2_65311), Value(M_PI), G.TAU30_1828}; invoke(t140106, NM(196), SITE(95565), t140107, uint32_t(5)); }); });
(void)({ const Value t140108 = x_65280; ({ const Value t140109[] = {Value((a2_65310 + q2_65311)), Value((num(y_65309) - (q2_65311 * 0.25))), Value((q2_65311 * 0.7)), Value(M_PI), G.TAU30_1828}; invoke(t140108, NM(196), SITE(95566), t140109, uint32_t(5)); }); });
(void)({ const Value t140110 = x_65280; invoke(t140110, NM(182), SITE(95567), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// poly 58229
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66272 = c[0]; Value l_66273 = c[1]; Value X_66274 = c[2]; Value Y_66275 = c[3]; Value m3_66276 = c[4]; Value t142045 = c[5]; if (t142045.undef()) t142045 = Value(1.0); Value wide4_66277 = t142045; 
if (truthy(({ const bool t142048 = (equal(get(c2_66272, NM(339), SITE(96773)), Value(true)) && less(m3_66276, Value(2.0), 1)); !t142048 ? Value(t142048) : ({ const Value t142047 = ({ const Value t142046 = G.BEND_2011; truthy(t142046) ? t142046 : Value(!truthy(get(l_66273, NM(572), SITE(96774)))); }); truthy(t142047) ? t142047 : Value(less(m3_66276, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_66273, NM(229), SITE(96775)))) {
for (Walk t142049(get(l_66273, NM(229), SITE(96776))); t142049.next();) { Value q2_66278 = t142049.now();
(void)({ const Value t142050 = c2_66272; ({ const Value t142051[] = {q2_66278, X_66274, Y_66275, m3_66276, wide4_66277, G.BEND_2011}; invoke(t142050, NM(1379), SITE(96777), t142051, uint32_t(6)); }); });
}
} else {
(void)({ const Value t142052 = c2_66272; ({ const Value t142053[] = {l_66273, X_66274, Y_66275, m3_66276, wide4_66277, G.BEND_2011}; invoke(t142052, NM(1379), SITE(96778), t142053, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2011)) {
{
Value l1_66279 = ({ const Value t142054 = get(l_66273, NM(229), SITE(96779)); truthy(t142054) ? t142054 : listed({l_66273}); });
for (Walk t142055(l1_66279); t142055.next();) { Value l2_66280 = t142055.now();
{
(void)({ const Value t142056 = c2_66272; ({ const Value t142057[] = {add(X_66274, Value((({ double t142060 = (num(element(element(l2_66280, 0.0), 0.0)) * num(wide4_66277)); (t142060 + ({ double t142059 = ({ Value t142058 = G.BEND_2011; (num(t142058) * num(element(element(l2_66280, 0.0), 1.0))); }); (t142059 * num(element(element(l2_66280, 0.0), 1.0))); })); }) * num(m3_66276)))), Value((num(Y_66275) - (num(element(element(l2_66280, 0.0), 1.0)) * num(m3_66276))))}; invoke(t142056, NM(187), SITE(96780), t142057, uint32_t(2)); }); });
{ double i_66281 = 1.0;
for (; ({ double t142062 = i_66281; less(Value(t142062), lengthOf(l2_66280, SITE(96781)), 0); }); (i_66281 = (i_66281 + 1.0))) {
{
Value y_66282 = element(element(l2_66280, i_66281), 1.0);
(void)({ const Value t142063 = c2_66272; ({ const Value t142064[] = {add(X_66274, Value((({ double t142065 = (num(element(element(l2_66280, i_66281), 0.0)) * num(wide4_66277)); (t142065 + ((num(G.BEND_2011) * num(y_66282)) * num(y_66282))); }) * num(m3_66276)))), Value((num(Y_66275) - (num(y_66282) * num(m3_66276))))}; invoke(t142063, NM(186), SITE(96782), t142064, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_66273, NM(229), SITE(96783)))) {
{
for (Walk t142066(get(l_66273, NM(229), SITE(96784))); t142066.next();) { Value q2_66283 = t142066.now();
(void)({ const Value t142067[] = {c2_66272, q2_66283, X_66274, Y_66275, m3_66276, wide4_66277}; call(G.poly_2012, undefined, t142067, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t142068 = get(l_66273, NM(572), SITE(96785)); !truthy(t142068) ? t142068 : Value(less(m3_66276, Value(26.0), 1)); }))) {
{
(void)({ const Value t142069 = c2_66272; ({ const Value t142070[] = {add(X_66274, Value(((num(element(element(l_66273, 0.0), 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(element(l_66273, 0.0), 1.0)) * num(m3_66276))))}; invoke(t142069, NM(187), SITE(96786), t142070, uint32_t(2)); }); });
{ double i_66284 = 1.0;
for (; ({ double t142072 = i_66284; (t142072 < (num(lengthOf(l_66273, SITE(96787))) - 1.0)); }); (i_66284 = (i_66284 + 1.0))) {
{
Value a2_66285 = element(l_66273, i_66284); Value b_66286 = element(l_66273, (i_66284 + 1.0));
(void)({ const Value t142073 = c2_66272; ({ const Value t142074[] = {add(X_66274, Value(((num(element(a2_66285, 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(a2_66285, 1.0)) * num(m3_66276)))), add(X_66274, Value((((num(({ Value t142075 = element(a2_66285, 0.0); add(t142075, element(b_66286, 0.0)); })) / 2.0) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - ((num(({ Value t142076 = element(a2_66285, 1.0); add(t142076, element(b_66286, 1.0)); })) / 2.0) * num(m3_66276))))}; invoke(t142073, NM(243), SITE(96788), t142074, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t142077 = c2_66272; ({ const Value t142078[] = {add(X_66274, Value(((num(element(element(l_66273, 0.0), 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(element(l_66273, 0.0), 1.0)) * num(m3_66276))))}; invoke(t142077, NM(187), SITE(96789), t142078, uint32_t(2)); }); });
{ double i_66287 = 1.0;
for (; ({ double t142080 = i_66287; less(Value(t142080), lengthOf(l_66273, SITE(96790)), 0); }); (i_66287 = (i_66287 + 1.0))) {
(void)({ const Value t142081 = c2_66272; ({ const Value t142082[] = {add(X_66274, Value(((num(element(element(l_66273, i_66287), 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(element(l_66273, i_66287), 1.0)) * num(m3_66276))))}; invoke(t142081, NM(186), SITE(96791), t142082, uint32_t(2)); }); });
} }
return undefined;
}
// isola 63134
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_66484 = c[0]; Value i_66485 = c[1]; Value T5_66486 = c[2]; 
Value R5_66487 = ({ const Value t142526[] = {K_66484}; call(G.river3_2033, undefined, t142526, uint32_t(1)); });
if (!truthy(R5_66487)) {
return undefined;
}
Value B13_66488 = ({ const Value t142527[] = {get(K_66484, NM(150), SITE(97030)), get(i_66485, NM(78), SITE(97031))}; call(G.far2_543, undefined, t142527, uint32_t(2)); }); double z_66489 = Jmin(470.0, (num(B13_66488) * (0.5 + (0.14 * num(({ const Value t142528 = T5_66486; ({ const Value t142529[] = {Value(6.0)}; invoke(t142528, NM(158), SITE(97032), t142529, uint32_t(1)); }); }))))));
if ((less(B13_66488, Value(420.0), 0) || ({ Value t142532 = ({ const Value t142530 = get(K_66484, NM(79), SITE(97033)); ({ const Value t142531[] = {get(i_66485, NM(78), SITE(97034)), Value(z_66489)}; invoke(t142530, NM(54), SITE(97035), t142531, uint32_t(2)); }); }); less(t142532, Value((num(get(R5_66487, NM(449), SITE(97036))) - 1.0)), 1); }))) {
return undefined;
}
double m3_66490 = ({ Value t142533 = get(K_66484, NM(202), SITE(97037)); (num(t142533) / num(add(Value(z_66489), get(K_66484, NM(314), SITE(97038))))); }); Value P15_66491 = ({ const Value t142534[] = {K_66484, ({ Obj* t142535 = object(4); copyInto(t142535, T5_66486); t142535->put(NM(114), ({ const Value t142536 = K_66484; ({ const Value t142537[] = {get(i_66485, NM(78), SITE(97039)), Value(z_66489)}; invoke(t142536, NM(323), SITE(97040), t142537, uint32_t(2)); }); })); t142535->put(NM(8), ({ const Value t142538 = K_66484; ({ const Value t142539[] = {get(R5_66487, NM(449), SITE(97041)), Value(z_66489)}; invoke(t142538, NM(324), SITE(97042), t142539, uint32_t(2)); }); })); t142535->put(NM(265), Value(m3_66490)); Value{t142535}; }), made(SHAPE(1646), {Value((less(({ const Value t142540 = T5_66486; ({ const Value t142541[] = {Value(1.0)}; invoke(t142540, NM(158), SITE(97043), t142541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2044, undefined, t142534, uint32_t(3)); });
(void)({ const Value t142542 = P15_66491; ({ const Value t142543[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2036}; invoke(t142542, NM(275), SITE(97044), t142543, uint32_t(2)); }); });
(void)({ const Value t142544 = P15_66491; ({ const Value t142545[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142544, NM(113), SITE(97045), t142545, uint32_t(5)); }); });
(void)({ const Value t142546 = P15_66491; ({ const Value t142547[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_66485, NM(137), SITE(97046))}; invoke(t142546, NM(284), SITE(97047), t142547, uint32_t(9)); }); });
(void)({ const Value t142548 = P15_66491; ({ const Value t142549[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t142550 = P15_66491; ({ const Value t142551[] = {G.TERRA_2035}; invoke(t142550, NM(279), SITE(97048), t142551, uint32_t(1)); }); })}; invoke(t142548, NM(275), SITE(97049), t142549, uint32_t(2)); }); });
(void)({ const Value t142552 = P15_66491; ({ const Value t142553[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142552, NM(113), SITE(97050), t142553, uint32_t(5)); }); });
(void)({ const Value t142554 = P15_66491; ({ const Value t142555[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t142556 = P15_66491; ({ const Value t142557[] = {G.TERRA_2035}; invoke(t142556, NM(279), SITE(97051), t142557, uint32_t(1)); }); })}; invoke(t142554, NM(275), SITE(97052), t142555, uint32_t(2)); }); });
{ double e_66492 = 0.0;
for (; (e_66492 < 5.0); (e_66492 = (e_66492 + 1.0))) {
(void)({ const Value t142559 = P15_66491; ({ const Value t142560[] = {Value((20.0 + (e_66492 * 8.0))), Value((3.0 + (e_66492 * 5.0))), Value((84.0 - (e_66492 * 16.0))), Value(5.0), (truthy(double(i32(e_66492) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t142559, NM(113), SITE(97053), t142560, uint32_t(5)); }); });
} }
{ double e_66493 = 0.0;
for (; (e_66493 < 9.0); (e_66493 = (e_66493 + 1.0))) {
if (!(e_66493 == 4.0)) {
(void)({ const Value t142562[] = {P15_66491, Value((24.0 + (e_66493 * 9.4))), Value((6.0 + (({ double t142563 = e_66493; Jmin(t142563, (8.0 - e_66493)); }) * 5.0))), Value(9.0), Value(e_66493)}; call(G.cypress_2042, undefined, t142562, uint32_t(5)); });
}
} }
(void)({ const Value t142564 = P15_66491; ({ const Value t142565[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t142564, NM(113), SITE(97054), t142565, uint32_t(5)); }); });
(void)({ const Value t142566 = P15_66491; ({ const Value t142567[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(91), Value(1.0)}; invoke(t142566, NM(291), SITE(97055), t142567, uint32_t(5)); }); });
(void)({ const Value t142568 = P15_66491; ({ const Value t142569[] = {Value(4.0), Value(3.0), Value(20.0), TX(91), Value(2.0)}; invoke(t142568, NM(291), SITE(97056), t142569, uint32_t(5)); }); });
(void)({ const Value t142570 = P15_66491; ({ const Value t142571[] = {Value(12.0), Value(3.0), Value(14.0), TX(91), Value(4.0)}; invoke(t142570, NM(291), SITE(97057), t142571, uint32_t(5)); }); });
(void)({ const Value t142572 = P15_66491; ({ const Value t142573[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t142572, NM(282), SITE(97058), t142573, uint32_t(3)); }); });
(void)({ const Value t142574[] = {K_66484, P15_66491, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_471, undefined, t142574, uint32_t(5)); });
return undefined;
}
// function 63837
Value w10633(const Call& c) { (void)c;     Value a2_66973 = c[0]; Value b_66974 = c[1]; 
return Value(({ Value t143919 = element(b_66974, 0.0); (num(t143919) - num(element(a2_66973, 0.0))); }));
}
// people2 66346
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value K_68020 = c[0]; Value i_68021 = c[1]; Value x_68022 = c[2]; Value z_68023 = c[3]; Value seed2_68024 = c[4]; Value t146019 = c[5]; if (t146019.undef()) t146019 = Value(object()); Value o_68025 = t146019; 
return ({ const Value t146020 = K_68020; ({ const Value t146021[] = {add(get(i_68021, NM(78), SITE(99163)), x_68022), z_68023, ({ Obj* t146022 = object(4); copyInto(t146022, ({ const Value t146023 = K_68020; ({ const Value t146024[] = {seed2_68024}; invoke(t146023, NM(379), SITE(99164), t146024, uint32_t(1)); }); })); t146022->put(NM(104), Value((less(({ const Value t146025[] = {seed2_68024, Value(4.0)}; call(G.hash_260, undefined, t146025, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t146022->put(NM(105), ({ Value t146026 = listed({TX(7557), TX(7558), TX(7559)}); element(t146026, Jmod(num(seed2_68024), 3.0)); })); copyInto(t146022, o_68025); Value{t146022}; })}; invoke(t146020, NM(157), SITE(99165), t146021, uint32_t(3)); }); });
}
// planes 66608
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_68173 = c[0]; Value i_68174 = c[1]; Value T5_68175 = c[2]; 
const Value t146596 = T5_68175; needObject(t146596); Value r_68176 = get(t146596, NM(158), SITE(99503)); double n3_68177 = 6.0; Value white2_68178 = ({ const Value t146597 = T5_68175; ({ const Value t146598[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t146597, NM(270), SITE(99504), t146598, uint32_t(1)); }); });
(void)({ const double t146599 = 0.8; set(get(K_68173, NM(160), SITE(99505)), NM(183), Value(t146599), SITE(99506)); t146599; });
{ double j_68179 = 0.0;
for (; (j_68179 < n3_68177); (j_68179 = (j_68179 + 1.0))) {
{
Value P15_68180 = ({ const Value t146601[] = {K_68173, ({ Value t146605 = ({ Value t146603 = get(T5_68175, NM(114), SITE(99507)); add(t146603, Value(({ double t146602 = ((j_68179 - (n3_68177 / 2.0)) * 52.0); (t146602 * num(get(T5_68175, NM(265), SITE(99508)))); }))); }); add(t146605, Value((6.0 * num(({ const Value t146604[] = {Value(j_68179)}; call(r_68176, undefined, t146604, uint32_t(1)); }))))); }), ({ Value t146607 = get(T5_68175, NM(8), SITE(99509)); add(t146607, Value(({ double t146606 = (double(i32(j_68179) & i32(1.0)) * 1.6); (t146606 * num(get(T5_68175, NM(265), SITE(99510)))); }))); }), Value(({ Value t146608 = get(T5_68175, NM(265), SITE(99511)); (num(t146608) * (truthy(double(i32(j_68179) & i32(1.0))) ? 1.06 : 0.98)); })), get(T5_68175, NM(49), SITE(99512))}; call(G.pen4_2165, undefined, t146601, uint32_t(5)); }); double big3_68181 = (less(({ const Value t146609[] = {Value((20.0 + j_68179))}; call(r_68176, undefined, t146609, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t146610 = P15_68180; ({ const Value t146611[] = {listed({listed({f10901((-3.0), 0.0, big3_68181), f10901((-3.0), 2.2, big3_68181)}), listed({f10901(3.0, 0.0, big3_68181), f10901(3.0, 2.2, big3_68181)}), listed({f10901(14.0, 0.0, big3_68181), f10901(14.0, 2.2, big3_68181)})}), get(T5_68175, NM(49), SITE(99513)), Value(0.9)}; invoke(t146610, NM(276), SITE(99514), t146611, uint32_t(3)); }); });
(void)({ const Value t146612 = P15_68180; ({ const Value t146613[] = {listed({f10901((-19.0), 5.6, big3_68181), f10901((-24.0), 13.0, big3_68181), f10901((-20.4), 13.0, big3_68181), f10901((-14.0), 6.0, big3_68181)}), ({ const Value t146614 = T5_68175; ({ const Value t146615[] = {({ Value t146617 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t146617, double(i32((num(({ const Value t146616[] = {Value((30.0 + j_68179))}; call(r_68176, undefined, t146616, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t146614, NM(270), SITE(99515), t146615, uint32_t(1)); }); })}; invoke(t146612, NM(275), SITE(99516), t146613, uint32_t(2)); }); });
(void)({ const Value t146618 = P15_68180; ({ const Value t146619[] = {listed({f10901((-21.0), 5.4, big3_68181), f10901((-15.0), 6.0, big3_68181), f10901(15.0, 6.0, big3_68181), f10901(18.4, 4.8, big3_68181), f10901(19.6, 3.6, big3_68181), f10901(17.0, 2.4, big3_68181), f10901((-9.0), 2.2, big3_68181)}), white2_68178}; invoke(t146618, NM(275), SITE(99517), t146619, uint32_t(2)); }); });
(void)({ const Value t146620 = P15_68180; ({ const Value t146621[] = {listed({f10901((-20.0), 5.2, big3_68181), f10901((-25.0), 6.2, big3_68181), f10901((-23.0), 6.4, big3_68181), f10901((-15.0), 5.4, big3_68181)}), white2_68178}; invoke(t146620, NM(275), SITE(99518), t146621, uint32_t(2)); }); });
(void)({ const Value t146622 = P15_68180; ({ const Value t146623[] = {listed({f10901(4.0, 3.0, big3_68181), f10901((-7.0), 2.4, big3_68181), f10901((-9.6), 2.5, big3_68181), f10901((-2.0), 3.2, big3_68181)}), ({ const Value t146624 = T5_68175; ({ const Value t146625[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t146624, NM(270), SITE(99519), t146625, uint32_t(1)); }); })}; invoke(t146622, NM(275), SITE(99520), t146623, uint32_t(2)); }); });
(void)({ const Value t146626 = P15_68180; ({ const Value t146627[] = {Value(((-1.4) * big3_68181)), Value((1.1 * big3_68181)), Value((3.4 * big3_68181)), Value((1.3 * big3_68181)), ({ const Value t146628 = T5_68175; ({ const Value t146629[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t146628, NM(270), SITE(99521), t146629, uint32_t(1)); }); })}; invoke(t146626, NM(113), SITE(99522), t146627, uint32_t(5)); }); });
if (less(get(T5_68175, NM(265), SITE(99523)), Value(0.8), 1)) {
{
(void)({ Value t146633 = get(K_68173, NM(160), SITE(99525)); ({ const Value t146632 = ({ const Value t146630 = K_68173; ({ const Value t146631[] = {G.BLACK8_2160, Value(0.34)}; invoke(t146630, NM(263), SITE(99524), t146631, uint32_t(2)); }); }); set(t146633, NM(27), t146632, SITE(99526)); t146632; }); });
{ double e_68185 = (-10.0);
for (; (e_68185 < 14.0); (void)(e_68185 = (e_68185 + 1.7))) {
(void)({ const Value t146635 = get(K_68173, NM(160), SITE(99527)); ({ const Value t146636[] = {({ const Value t146637 = P15_68180; ({ const Value t146638[] = {Value((e_68185 * big3_68181))}; invoke(t146637, NM(114), SITE(99528), t146638, uint32_t(1)); }); }), ({ const Value t146639 = P15_68180; ({ const Value t146640[] = {Value((4.8 * big3_68181))}; invoke(t146639, NM(271), SITE(99529), t146640, uint32_t(1)); }); }), Value((0.8 * num(get(P15_68180, NM(265), SITE(99530))))), Value((0.7 * num(get(P15_68180, NM(265), SITE(99531)))))}; invoke(t146635, NM(46), SITE(99532), t146636, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// beds 69443
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value K_69208 = c[0]; Value P15_69209 = c[1]; Value l_69210 = c[2]; Value q2_69211 = c[3]; Value t149045 = c[4]; if (t149045.undef()) t149045 = Value(6.0); Value n3_69212 = t149045; Value t149046 = c[5]; if (t149046.undef()) t149046 = Value(0.3); Value al_69213 = t149046; 
(void)({ const Value t149047 = P15_69209; ({ const Value t149048[] = {l_69210, ({ const Value t149049 = K_69208; ({ const Value t149050[] = {q2_69211, Value(0.3)}; invoke(t149049, NM(310), SITE(101061), t149050, uint32_t(2)); }); })}; invoke(t149047, NM(275), SITE(101062), t149048, uint32_t(2)); }); });
Value xs_69214 = ({ const Value t149051 = l_69210; ({ const Value t149052[] = {Value(function(w11133, "", 1, {}, 2))}; invoke(t149051, NM(16), SITE(101063), t149052, uint32_t(1)); }); }); Value ys_69215 = ({ const Value t149053 = l_69210; ({ const Value t149054[] = {Value(function(w11134, "", 1, {}, 2))}; invoke(t149053, NM(16), SITE(101064), t149054, uint32_t(1)); }); }); double a2_69216 = num(({ const Value t149055 = global(NM(14), SITE(101065)); ({ Arr* t149056 = array(1); spread(t149056, xs_69214); const Value t149056r = invoke(t149055, NM(252), SITE(101066), t149056->a, uint32_t(t149056->n)); keep(t149056); t149056r; }); })); double b_69217 = num(({ const Value t149057 = global(NM(14), SITE(101067)); ({ Arr* t149058 = array(1); spread(t149058, xs_69214); const Value t149058r = invoke(t149057, NM(251), SITE(101068), t149058->a, uint32_t(t149058->n)); keep(t149058); t149058r; }); })); double y02_69218 = num(({ const Value t149059 = global(NM(14), SITE(101069)); ({ Arr* t149060 = array(1); spread(t149060, ys_69215); const Value t149060r = invoke(t149059, NM(252), SITE(101070), t149060->a, uint32_t(t149060->n)); keep(t149060); t149060r; }); })); double y12_69219 = num(({ const Value t149061 = global(NM(14), SITE(101071)); ({ Arr* t149062 = array(1); spread(t149062, ys_69215); const Value t149062r = invoke(t149061, NM(251), SITE(101072), t149062->a, uint32_t(t149062->n)); keep(t149062); t149062r; }); })); Value c2_69220 = get(K_69208, NM(160), SITE(101073));
(void)({ const Value t149063 = c2_69220; invoke(t149063, NM(35), SITE(101074), nullptr, uint32_t(0)); });
(void)({ const Value t149064 = P15_69209; ({ const Value t149065[] = {l_69210}; invoke(t149064, NM(274), SITE(101075), t149065, uint32_t(1)); }); });
(void)({ const Value t149066 = c2_69220; invoke(t149066, NM(317), SITE(101076), nullptr, uint32_t(0)); });
{ double e_69223 = 0.0;
for (; less(Value(e_69223), n3_69212, 0); (e_69223 = (e_69223 + 1.0))) {
{
double u_69224 = (({ double t149069 = e_69223; (t149069 + (0.5 * num(({ const Value t149068[] = {n3_69212, Value(e_69223)}; call(G.hash_260, undefined, t149068, uint32_t(2)); })))); }) / num(n3_69212)); Value y_69225 = ({ const Value t149070[] = {Value(y02_69218), Value(y12_69219), Value(u_69224)}; call(G.mix3_257, undefined, t149070, uint32_t(3)); }); double h4_69226 = ({ double t149072 = ((y12_69219 - y02_69218) / num(n3_69212)); (t149072 * (0.24 + (0.3 * num(({ const Value t149071[] = {Value(e_69223), n3_69212}; call(G.hash_260, undefined, t149071, uint32_t(2)); }))))); }); Value p_69227 = Value(array());
{ double k_69228 = 0.0;
for (; (k_69228 <= 8.0); (k_69228 = (k_69228 + 1.0))) {
(void)({ const Value t149074 = p_69227; ({ const Value t149075[] = {listed({({ const Value t149076[] = {Value(a2_69216), Value(b_69217), Value((k_69228 / 8.0))}; call(G.mix3_257, undefined, t149076, uint32_t(3)); }), ({ Value t149078 = add(y_69225, Value(h4_69226)); add(t149078, Value((((y12_69219 - y02_69218) * 0.012) * (num(({ const Value t149077[] = {Value(e_69223), Value(k_69228)}; call(G.hash_260, undefined, t149077, uint32_t(2)); })) - 0.5)))); })})}; invoke(t149074, NM(2), SITE(101077), t149075, uint32_t(1)); }); });
} }
{ double k_69229 = 8.0;
for (; (k_69229 >= 0.0); (k_69229 = (k_69229 - 1.0))) {
(void)({ const Value t149080 = p_69227; ({ const Value t149081[] = {listed({({ const Value t149082[] = {Value(a2_69216), Value(b_69217), Value((k_69229 / 8.0))}; call(G.mix3_257, undefined, t149082, uint32_t(3)); }), add(y_69225, Value((((y12_69219 - y02_69218) * 0.012) * (num(({ const Value t149083[] = {Value(e_69223), Value(k_69229), Value(1.0)}; call(G.hash_260, undefined, t149083, uint32_t(3)); })) - 0.5))))})}; invoke(t149080, NM(2), SITE(101078), t149081, uint32_t(1)); }); });
} }
(void)({ const Value t149084 = P15_69209; ({ const Value t149085[] = {p_69227}; invoke(t149084, NM(274), SITE(101079), t149085, uint32_t(1)); }); });
(void)({ const Value t149090 = ({ const Value t149086 = K_69208; ({ const Value t149087[] = {({ const Value t149088 = get(K_69208, NM(192), SITE(101080)); ({ const Value t149089[] = {(truthy(double(i32(e_69223) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t149088, NM(297), SITE(101081), t149089, uint32_t(1)); }); }), Value((num(al_69213) * (0.3 + (0.7 * num(get(get(K_69208, NM(192), SITE(101082)), NM(293), SITE(101083)))))))}; invoke(t149086, NM(263), SITE(101084), t149087, uint32_t(2)); }); }); set(c2_69220, NM(27), t149090, SITE(101085)); t149090; });
(void)({ const Value t149091 = c2_69220; invoke(t149091, NM(182), SITE(101086), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149092 = c2_69220; invoke(t149092, NM(40), SITE(101087), nullptr, uint32_t(0)); });
return undefined;
}
// saltworks 69501
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value K_69270 = c[0]; Value i_69271 = c[1]; Value T5_69272 = c[2]; 
Value P15_69273 = ({ const Value t149163[] = {K_69270, T5_69272, made(SHAPE(1332), {({ const Value t149164 = K_69270; ({ const Value t149165[] = {Value(0.8), get(T5_69272, NM(265), SITE(101121))}; invoke(t149164, NM(34), SITE(101122), t149165, uint32_t(2)); }); }), Value((less(({ const Value t149166 = T5_69272; ({ const Value t149167[] = {Value(1.0)}; invoke(t149166, NM(158), SITE(101123), t149167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149163, uint32_t(3)); });
{ double e_69274 = 0.0;
for (; (e_69274 < 5.0); (e_69274 = (e_69274 + 1.0))) {
(void)({ const Value t149169 = P15_69273; ({ const Value t149170[] = {listed({listed({Value(((-96.0) + (e_69274 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_69274 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_69274 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_69274 * 34.0))), Value((-5.0))})}), ({ const Value t149171 = K_69270; ({ const Value t149172[] = {({ Value t149173 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t149173, e_69274); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t149171, NM(264), SITE(101124), t149172, uint32_t(3)); }); }), Value(false)}; invoke(t149169, NM(275), SITE(101125), t149170, uint32_t(3)); }); });
} }
for (Walk t149174(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t149174.next();) { const Value t149175 = listOf(t149174.now()); Value a2_69275 = element(t149175, 0.0); Value h4_69276 = element(t149175, 1.0);
{
(void)({ const Value t149176 = P15_69273; ({ const Value t149177[] = {listed({listed({Value((num(a2_69275) - (num(h4_69276) * 1.45))), Value((-1.0))}), listed({Value((num(a2_69275) - (num(h4_69276) * 0.3))), Value((num(h4_69276) * 0.86))}), listed({a2_69275, h4_69276}), listed({add(a2_69275, Value((num(h4_69276) * 0.34))), Value((num(h4_69276) * 0.84))}), listed({add(a2_69275, Value((num(h4_69276) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t149176, NM(275), SITE(101126), t149177, uint32_t(2)); }); });
(void)({ const Value t149178 = P15_69273; ({ const Value t149179[] = {listed({listed({a2_69275, h4_69276}), listed({add(a2_69275, Value((num(h4_69276) * 0.34))), Value((num(h4_69276) * 0.84))}), listed({add(a2_69275, Value((num(h4_69276) * 1.45))), Value((-1.0))}), listed({add(a2_69275, Value((num(h4_69276) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t149178, NM(280), SITE(101127), t149179, uint32_t(2)); }); });
}
}
(void)({ const Value t149180 = P15_69273; ({ const Value t149181[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t149180, NM(286), SITE(101128), t149181, uint32_t(5)); }); });
for (Walk t149182(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t149182.next();) { Value a2_69277 = t149182.now();
(void)({ const Value t149183 = P15_69273; ({ const Value t149184[] = {listed({listed({listed({Value((num(a2_69277) - 2.0)), Value(0.0)}), listed({a2_69277, Value((less(a2_69277, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_69277, Value(2.0)), Value(0.0)})})}), get(P15_69273, NM(269), SITE(101129)), Value(1.0)}; invoke(t149183, NM(276), SITE(101130), t149184, uint32_t(3)); }); });
}
(void)({ const Value t149185[] = {P15_69273, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2333, undefined, t149185, uint32_t(7)); });
(void)({ const Value t149186 = P15_69273; ({ const Value t149187[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_69271, NM(137), SITE(101131)), made(SHAPE(460), {Value(0.8)})}; invoke(t149186, NM(284), SITE(101132), t149187, uint32_t(10)); }); });
(void)({ const Value t149188 = P15_69273; ({ const Value t149189[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t149188, NM(285), SITE(101133), t149189, uint32_t(5)); }); });
(void)({ const Value t149190 = P15_69273; ({ const Value t149191[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t149190, NM(113), SITE(101134), t149191, uint32_t(5)); }); });
(void)({ const Value t149192 = P15_69273; ({ const Value t149193[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t149192, NM(113), SITE(101135), t149193, uint32_t(5)); }); });
for (Walk t149194(listed({Value((-12.6)), Value((-8.6))})); t149194.next();) { Value a2_69278 = t149194.now();
(void)({ const Value t149195 = P15_69273; ({ const Value t149196[] = {a2_69278, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t149195, NM(262), SITE(101136), t149196, uint32_t(4)); }); });
}
return undefined;
}
// rockdome 69606
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_69342 = c[0]; Value i_69343 = c[1]; Value T5_69344 = c[2]; 
Value P15_69345 = ({ const Value t149347[] = {K_69342, T5_69344, made(SHAPE(1332), {({ const Value t149348 = K_69342; ({ const Value t149349[] = {Value(0.62), get(T5_69344, NM(265), SITE(101205))}; invoke(t149348, NM(34), SITE(101206), t149349, uint32_t(2)); }); }), Value((less(({ const Value t149350 = T5_69344; ({ const Value t149351[] = {Value(1.0)}; invoke(t149350, NM(158), SITE(101207), t149351, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149347, uint32_t(3)); }); Value s2_69346 = get(i_69343, NM(137), SITE(101208)); Value l_69347 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_69349 = 0.0;
for (; (e_69349 <= 18.0); (e_69349 = (e_69349 + 1.0))) {
{
double u_69350 = (e_69349 / 18.0);
(void)({ const Value t149353 = l_69347; ({ const Value t149354[] = {listed({Value(((-74.0) + (150.0 * u_69350))), Value(({ double t149357 = ((52.0 * Jpow(std::sin((M_PI * ((u_69350 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t149355[] = {s2_69346, Value(double(i32(e_69349) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t149355, uint32_t(2)); }))))); (t149357 + (2.0 * num(({ const Value t149356[] = {s2_69346, Value(e_69349), Value(3.0)}; call(G.hash_260, undefined, t149356, uint32_t(3)); })))); }))})}; invoke(t149353, NM(2), SITE(101209), t149354, uint32_t(1)); }); });
}
} }
(void)({ const Value t149358 = l_69347; ({ const Value t149359[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t149358, NM(2), SITE(101210), t149359, uint32_t(2)); }); });
(void)({ const Value t149360 = P15_69345; ({ const Value t149361[] = {l_69347, ({ const Value t149362 = K_69342; ({ const Value t149363[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t149362, NM(310), SITE(101211), t149363, uint32_t(2)); }); })}; invoke(t149360, NM(275), SITE(101212), t149361, uint32_t(2)); }); });
(void)({ const Value t149364[] = {K_69342, P15_69345, l_69347, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2330, undefined, t149364, uint32_t(5)); });
Value c2_69348 = Value(array());
{ double e_69351 = 0.0;
for (; (e_69351 < 7.0); (e_69351 = (e_69351 + 1.0))) {
{
double a2_69352 = ({ double t149367 = ((-56.0) + (e_69351 * 18.0)); (t149367 + (8.0 * num(({ const Value t149366[] = {s2_69346, Value(e_69351), Value(5.0)}; call(G.hash_260, undefined, t149366, uint32_t(3)); })))); }); double top3_69353 = (44.0 * std::cos((a2_69352 / 60.0)));
(void)({ const Value t149368 = c2_69348; ({ const Value t149369[] = {listed({listed({Value(a2_69352), Value(top3_69353)}), listed({Value((a2_69352 + (3.0 * (num(({ const Value t149370[] = {s2_69346, Value(e_69351), Value(6.0)}; call(G.hash_260, undefined, t149370, uint32_t(3)); })) - 0.5)))), Value((top3_69353 * 0.55))}), listed({Value((a2_69352 + (6.0 * (num(({ const Value t149371[] = {s2_69346, Value(e_69351), Value(7.0)}; call(G.hash_260, undefined, t149371, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t149368, NM(2), SITE(101213), t149369, uint32_t(1)); }); });
}
} }
(void)({ const Value t149372 = P15_69345; ({ const Value t149373[] = {c2_69348, ({ const Value t149374 = K_69342; ({ const Value t149375[] = {get(get(K_69342, NM(192), SITE(101214)), NM(79), SITE(101215)), Value(0.36)}; invoke(t149374, NM(263), SITE(101216), t149375, uint32_t(2)); }); }), Value(1.0)}; invoke(t149372, NM(276), SITE(101217), t149373, uint32_t(3)); }); });
(void)({ const Value t149376 = P15_69345; ({ const Value t149377[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t149378 = K_69342; ({ const Value t149379[] = {get(get(K_69342, NM(192), SITE(101218)), NM(79), SITE(101219)), Value(0.22)}; invoke(t149378, NM(263), SITE(101220), t149379, uint32_t(2)); }); }), Value(0.9)}; invoke(t149376, NM(276), SITE(101221), t149377, uint32_t(3)); }); });
{ double e_69354 = 0.0;
for (; (e_69354 < 9.0); (e_69354 = (e_69354 + 1.0))) {
(void)({ const Value t149381[] = {K_69342, P15_69345, Value(({ double t149383 = ((-78.0) + (e_69354 * 19.0)); (t149383 + (6.0 * num(({ const Value t149382[] = {s2_69346, Value(e_69354), Value(9.0)}; call(G.hash_260, undefined, t149382, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t149384[] = {s2_69346, Value(e_69354), Value(10.0)}; call(G.hash_260, undefined, t149384, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t149385[] = {s2_69346, Value(e_69354), Value(11.0)}; call(G.hash_260, undefined, t149385, uint32_t(3)); }))))), add(s2_69346, Value((e_69354 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2328, undefined, t149381, uint32_t(8)); });
} }
if (truthy(({ const Value t149387 = ({ const Value t149386[] = {K_69342}; call(G.day6_2318, undefined, t149386, uint32_t(1)); }); !truthy(t149387) ? t149387 : Value(less(get(P15_69345, NM(265), SITE(101222)), Value(0.55), 1)); }))) {
{ double e_69355 = 0.0;
for (; (e_69355 < 2.0); (e_69355 = (e_69355 + 1.0))) {
{
double b_69356 = ({ double t149390 = (14.0 + (e_69355 * 13.0)); (t149390 + (3.0 * std::sin(({ double t149389 = (num(get(K_69342, NM(154), SITE(101223))) * 0.05); (t149389 + e_69355); })))); }); double a2_69357 = ((-20.0) + (e_69355 * 2.0));
(void)({ const Value t149391 = P15_69345; ({ const Value t149392[] = {listed({listed({listed({Value(a2_69357), Value(b_69356)}), listed({Value((a2_69357 + 0.3)), Value((b_69356 + 1.5))})})}), (truthy(e_69355) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t149391, NM(276), SITE(101224), t149392, uint32_t(3)); }); });
(void)({ const Value t149393 = P15_69345; ({ const Value t149394[] = {listed({listed({listed({Value(a2_69357), Value((b_69356 + 1.4))}), listed({Value((a2_69357 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t149393, NM(276), SITE(101225), t149394, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// blimphall 70517
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K_69869 = c[0]; Value i_69870 = c[1]; Value T5_69871 = c[2]; 
Value P15_69872 = ({ const Value t150945[] = {K_69869, T5_69871, made(SHAPE(1332), {({ const Value t150946 = K_69869; ({ const Value t150947[] = {Value(0.5), get(T5_69871, NM(265), SITE(102193))}; invoke(t150946, NM(34), SITE(102194), t150947, uint32_t(2)); }); }), Value((less(({ const Value t150948 = T5_69871; ({ const Value t150949[] = {Value(1.0)}; invoke(t150948, NM(158), SITE(102195), t150949, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150945, uint32_t(3)); }); Value l_69873 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_69876 = 0.0;
for (; (e_69876 <= 16.0); (e_69876 = (e_69876 + 1.0))) {
{
double a2_69877 = (M_PI * (1.0 - (e_69876 / 16.0)));
(void)({ const Value t150951 = l_69873; ({ const Value t150952[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_69877)))), Value((56.0 * Jpow(std::sin(a2_69877), 0.8)))})}; invoke(t150951, NM(2), SITE(102196), t150952, uint32_t(1)); }); });
}
} }
(void)({ const Value t150953 = l_69873; ({ const Value t150954[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t150953, NM(2), SITE(102197), t150954, uint32_t(1)); }); });
(void)({ const Value t150955 = P15_69872; ({ const Value t150956[] = {l_69873, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t150955, NM(275), SITE(102198), t150956, uint32_t(2)); }); });
(void)({ const Value t150957 = P15_69872; ({ const Value t150958[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t150957, NM(276), SITE(102199), t150958, uint32_t(3)); }); });
(void)({ const Value t150959 = P15_69872; ({ const Value t150960[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t150959, NM(275), SITE(102200), t150960, uint32_t(2)); }); });
(void)({ const Value t150961 = P15_69872; ({ const Value t150962[] = {({ const Value t150963 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t150964[] = {Value(function(w11234, "", 1, {}, 2))}; invoke(t150963, NM(16), SITE(102201), t150964, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t150961, NM(276), SITE(102202), t150962, uint32_t(3)); }); });
double b_69874 = (20.0 + (1.2 * std::sin((num(get(K_69869, NM(154), SITE(102203))) * 0.3)))); double a0_69875 = 112.0;
(void)({ const Value t150965 = P15_69872; ({ const Value t150966[] = {Value(a0_69875), Value(b_69874), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t150965, NM(278), SITE(102204), t150966, uint32_t(5)); }); });
(void)({ const Value t150967 = P15_69872; ({ const Value t150968[] = {listed({listed({Value((a0_69875 - 28.0)), Value((b_69874 - 2.0))}), listed({Value(a0_69875), Value((b_69874 - 8.2))}), listed({Value((a0_69875 + 28.0)), Value((b_69874 - 2.0))}), listed({Value((a0_69875 + 20.0)), Value((b_69874 - 5.6))}), listed({Value(a0_69875), Value((b_69874 - 8.4))}), listed({Value((a0_69875 - 20.0)), Value((b_69874 - 5.6))})}), Value(0.2)}; invoke(t150967, NM(280), SITE(102205), t150968, uint32_t(2)); }); });
(void)({ const Value t150969 = P15_69872; ({ const Value t150970[] = {Value((a0_69875 - 5.0)), Value((b_69874 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t150969, NM(113), SITE(102206), t150970, uint32_t(5)); }); });
(void)({ const Value t150971 = P15_69872; ({ const Value t150972[] = {listed({listed({Value((a0_69875 + 22.0)), Value((b_69874 + 4.0))}), listed({Value((a0_69875 + 29.0)), Value((b_69874 + 10.0))}), listed({Value((a0_69875 + 34.0)), Value((b_69874 + 10.0))}), listed({Value((a0_69875 + 30.0)), Value((b_69874 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t150971, NM(275), SITE(102207), t150972, uint32_t(2)); }); });
(void)({ const Value t150973 = P15_69872; ({ const Value t150974[] = {listed({listed({listed({Value((a0_69875 - 34.0)), Value((-6.0))}), listed({Value((a0_69875 - 34.0)), Value((b_69874 + 1.0))}), listed({Value((a0_69875 - 29.0)), Value(b_69874)})})}), get(P15_69872, NM(269), SITE(102208)), Value(1.2)}; invoke(t150973, NM(276), SITE(102209), t150974, uint32_t(3)); }); });
(void)({ const Value t150975 = P15_69872; ({ const Value t150976[] = {Value((a0_69875 - 34.0)), Value((b_69874 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150975, NM(287), SITE(102210), t150976, uint32_t(4)); }); });
return undefined;
}
// dairy 70825
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_70072 = c[0]; Value i_70073 = c[1]; Value T5_70074 = c[2]; 
Value P15_70075 = ({ const Value t151530[] = {K_70072, T5_70074, made(SHAPE(231), {Value((less(({ const Value t151531 = T5_70074; ({ const Value t151532[] = {Value(1.0)}; invoke(t151531, NM(158), SITE(102515), t151532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151530, uint32_t(3)); });
{ double q2_70076 = 0.0;
for (; (q2_70076 < 2.0); (q2_70076 = (q2_70076 + 1.0))) {
{
double a2_70077 = ((-44.0) + (q2_70076 * 40.0));
(void)({ const Value t151534 = P15_70075; ({ const Value t151535[] = {Value(a2_70077), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t151534, NM(113), SITE(102516), t151535, uint32_t(5)); }); });
(void)({ const Value t151536 = P15_70075; ({ const Value t151537[] = {Value(a2_70077), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t151536, NM(113), SITE(102517), t151537, uint32_t(6)); }); });
(void)({ const Value t151538 = P15_70075; ({ const Value t151539[] = {({ const Value t151540 = global(NM(175), SITE(102518)); ({ const Value t151541[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11267, "", 2, {Value(a2_70077)}, 2))}; invoke(t151540, NM(131), SITE(102519), t151541, uint32_t(2)); }); }), get(P15_70075, NM(269), SITE(102520)), Value(1.2)}; invoke(t151538, NM(276), SITE(102521), t151539, uint32_t(3)); }); });
(void)({ const Value t151542 = P15_70075; ({ const Value t151543[] = {listed({listed({Value((a2_70077 - 1.0)), Value(4.2)}), listed({Value((a2_70077 + 2.0)), Value(6.4)}), listed({Value((a2_70077 + 32.0)), Value(6.4)}), listed({Value((a2_70077 + 35.0)), Value(4.2)})}), ({ const Value t151544 = P15_70075; ({ const Value t151545[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t151544, NM(279), SITE(102522), t151545, uint32_t(1)); }); })}; invoke(t151542, NM(275), SITE(102523), t151543, uint32_t(2)); }); });
if (less(get(get(K_70072, NM(192), SITE(102524)), NM(224), SITE(102525)), Value(0.02), 1)) {
{ double e_70080 = 0.0;
for (; (e_70080 < 6.0); (e_70080 = (e_70080 + 1.0))) {
(void)({ const Value t151547 = P15_70075; ({ const Value t151548[] = {Value(((a2_70077 + 3.0) + (e_70080 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t151547, NM(287), SITE(102526), t151548, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t151549(listed({Value(34.0), Value(41.0)})); t151549.next();) { Value a2_70081 = t151549.now();
{
(void)({ const Value t151550 = P15_70075; ({ const Value t151551[] = {a2_70081, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t151550, NM(285), SITE(102527), t151551, uint32_t(5)); }); });
(void)({ const Value t151552 = P15_70075; ({ const Value t151553[] = {({ const Value t151554 = global(NM(175), SITE(102528)); ({ const Value t151555[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11268, "", 2, {a2_70081}, 2))}; invoke(t151554, NM(131), SITE(102529), t151555, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t151552, NM(275), SITE(102530), t151553, uint32_t(2)); }); });
}
}
(void)({ const Value t151556 = K_70072; ({ const Value t151557[] = {({ Obj* t151558 = object(4); copyInto(t151558, i_70073); t151558->put(NM(78), Value((num(get(i_70073, NM(78), SITE(102531))) - 16.0))); t151558->put(NM(141), get(i_70073, NM(137), SITE(102532))); t151558->put(NM(158), get(T5_70074, NM(158), SITE(102533))); Value{t151558}; }), TX(6646), made(SHAPE(1289), {Value(10.0), Value(30.0), listed({listed({TX(7932), TX(7933)}), listed({TX(7933), TX(7932)})})})}; invoke(t151556, NM(1485), SITE(102534), t151557, uint32_t(3)); }); });
(void)({ const Value t151559 = P15_70075; ({ const Value t151560[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t151559, NM(276), SITE(102535), t151560, uint32_t(3)); }); });
return undefined;
}
// function 70940
Value w11284(const Call& c) { (void)c;   const Value q2_70161 = c.fn->held_()[0]; const Value K_70160 = c.fn->held_()[1];  Value X_70168 = c[0]; 
return (less(get(q2_70161, NM(139), SITE(102681)), Value(52.0), 0) ? ({ const Value t151734 = get(K_70160, NM(150), SITE(102676)); ({ const Value t151735[] = {X_70168}; invoke(t151734, NM(42), SITE(102677), t151735, uint32_t(1)); }); }) : ({ const Value t151736 = get(K_70160, NM(79), SITE(102678)); ({ const Value t151737[] = {X_70168, get(q2_70161, NM(139), SITE(102679))}; invoke(t151736, NM(54), SITE(102680), t151737, uint32_t(2)); }); }));
}
// basesign 71711
Value w11374(const Call& c) { (void)c;     Value K_70650 = c[0]; Value q2_70651 = c[1]; Value T5_70652 = c[2]; 
Value P15_70653 = f139(K_70650, T5_70652, undefined); double w_70654 = Jmod(std::fabs(num(get(q2_70651, NM(141), SITE(103394)))), 3.0);
if ((w_70654 == 2.0)) {
{
(void)({ const Value t152879 = P15_70653; ({ const Value t152880[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_70653, NM(269), SITE(103395)), Value(1.4)}; invoke(t152879, NM(276), SITE(103396), t152880, uint32_t(3)); }); });
(void)({ const Value t152881 = P15_70653; ({ const Value t152882[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t152881, NM(113), SITE(103397), t152882, uint32_t(5)); }); });
(void)({ const Value t152883 = P15_70653; ({ const Value t152884[] = {TX(7992), Value(0.0), Value(2.75), Value(0.6)}; invoke(t152883, NM(39), SITE(103398), t152884, uint32_t(4)); }); });
(void)({ const Value t152885 = P15_70653; ({ const Value t152886[] = {TX(7993), Value(0.0), Value(2.0), Value(0.46)}; invoke(t152885, NM(39), SITE(103399), t152886, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t152887 = P15_70653; ({ const Value t152888[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_70653, NM(269), SITE(103400)), Value(1.3)}; invoke(t152887, NM(276), SITE(103401), t152888, uint32_t(3)); }); });
(void)({ const Value t152889 = P15_70653; ({ const Value t152890[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t152889, NM(113), SITE(103402), t152890, uint32_t(5)); }); });
(void)({ const Value t152891 = P15_70653; ({ const Value t152892[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_70654) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t152891, NM(113), SITE(103403), t152892, uint32_t(5)); }); });
(void)({ const Value t152893 = P15_70653; ({ const Value t152894[] = {(truthy(w_70654) ? TX(7994) : TX(7995)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t152893, NM(39), SITE(103404), t152894, uint32_t(4)); }); });
(void)({ const Value t152895 = P15_70653; ({ const Value t152896[] = {(truthy(w_70654) ? TX(7996) : TX(7997)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152895, NM(39), SITE(103405), t152896, uint32_t(5)); }); });
(void)({ const Value t152897 = P15_70653; ({ const Value t152898[] = {(truthy(w_70654) ? TX(7998) : TX(7999)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152897, NM(39), SITE(103406), t152898, uint32_t(5)); }); });
return undefined;
}
// lala 73659
Value w11557(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155127[] = {Value(6.0), G.palm3_2406}; call(G.set6_2392, undefined, t155127, uint32_t(2)); });
}
// each 74025
Value w11605(const Call& c) { (void)c;     Value j_71826 = c[0]; 
return made(SHAPE(1785), {Value(true), Value((truthy(j_71826) ? 0.5 : 1.0))});
}
// cheetah 74107
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value K_71907 = c[0]; Value q2_71908 = c[1]; Value T5_71909 = c[2]; 
Value P15_71910 = ({ const Value t155509[] = {K_71907, q2_71908, T5_71909}; call(G.straight2_2436, undefined, t155509, uint32_t(3)); });
(void)({ const Value t155510 = P15_71910; ({ const Value t155511[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t155512 = T5_71909; ({ const Value t155513[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t155512, NM(182), SITE(104874), t155513, uint32_t(1)); }); })}; invoke(t155510, NM(275), SITE(104875), t155511, uint32_t(2)); }); });
(void)({ const Value t155514 = K_71907; ({ const Value t155515[] = {TX(8097), get(q2_71908, NM(78), SITE(104876)), get(q2_71908, NM(139), SITE(104877)), made(SHAPE(1795), {Value((less(({ const Value t155516 = T5_71909; ({ const Value t155517[] = {Value(3.0)}; invoke(t155516, NM(158), SITE(104878), t155517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t155518 = P15_71910; ({ const Value t155519[] = {Value(0.92)}; invoke(t155518, NM(271), SITE(104879), t155519, uint32_t(1)); }); }), Value((num(get(K_71907, NM(154), SITE(104880))) * 0.7))})}; invoke(t155514, NM(1087), SITE(104881), t155515, uint32_t(4)); }); });
return undefined;
}
// function 74734
Value w11712(const Call& c) { (void)c;   const Value T5_72359 = c.fn->held_()[0]; const Value K_72357 = c.fn->held_()[1]; const Value i_72358 = c.fn->held_()[2];   
return f11710(listed({listed({TX(8096), Value((-20.0)), Value(1.0)}), listed({TX(8096), Value((-15.0)), Value(1.0)}), listed({TX(1482), Value(20.0), Value((-1.0))}), listed({TX(1428), Value(32.0), Value((-1.0))})}), T5_72359, K_72357, i_72358);
}
// function 75832
Value w11792(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72840 = c.fn->held_()[0]; const Value g_72839 = c.fn->held_()[1];  Value k_72853 = c[0]; Value j_72854 = c[1]; Value t_72855 = c[2]; 
(void)({ const Value t158513[] = {k_72853, j_72854, t_72855, w_72840}; call(G.bank3_2478, undefined, t158513, uint32_t(4)); });
(void)({ const Value t158514[] = {k_72853, j_72854, t_72855}; call(g_72839, undefined, t158514, uint32_t(3)); });
return undefined;
}
// function 76173
Value w11848(const Call& c) { (void)c;   const Value P15_73004 = c.fn->held_()[0]; const Value mat5_73005 = c.fn->held_()[1]; const Value S37_73003 = c.fn->held_()[2];   
{ double k_73007 = 0.0;
for (; (k_73007 < 2.0); (k_73007 = (k_73007 + 1.0))) {
{ double e_73008 = 0.0;
for (; (e_73008 < 9.0); (e_73008 = (e_73008 + 1.0))) {
{
double x_73009 = ({ double t158931 = ((-1.75) + (e_73008 * 0.43)); (t158931 + (k_73007 * 0.06)); }); double y_73010 = (0.08 + (k_73007 * 0.22));
(void)({ const Value t158932 = P15_73004; ({ const Value t158933[] = {listed({listed({Value((x_73009 - 0.15)), Value(y_73010)}), listed({Value((x_73009 - 0.15)), Value((y_73010 + 0.13))}), listed({Value(x_73009), Value((y_73010 + 0.1))}), listed({Value((x_73009 + 0.16)), Value((y_73010 + 0.05))}), listed({Value((x_73009 + 0.16)), Value(y_73010)})}), ({ const Value t158934[] = {({ Value t158937 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t158937, Jmod(double(i32(num(({ double t158936 = ({ double t158935 = (e_73008 * 2.0); (t158935 + k_73007); }); add(Value(t158936), get(S37_73003, NM(141), SITE(107128))); }))) & i32(31.0)), 5.0)); })}; call(mat5_73005, undefined, t158934, uint32_t(1)); }), Value(false)}; invoke(t158932, NM(275), SITE(107129), t158933, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// coconuts 76265
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73050 = c[0]; 
const Value t159062 = S37_73050; needObject(t159062); Value P15_73051 = get(t159062, NM(794), SITE(107197)); Value mat5_73052 = get(t159062, NM(270), SITE(107198)); Value K_73053 = get(t159062, NM(1130), SITE(107199));
(void)({ const Value t159063[] = {S37_73050, Value((-0.5)), ({ const Value t159064 = S37_73050; ({ const Value t159065[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159064, NM(1063), SITE(107200), t159065, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t159063, uint32_t(3)); });
(void)({ const Value t159066 = P15_73051; ({ const Value t159067[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t159068[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_73052, undefined, t159068, uint32_t(1)); })}; invoke(t159066, NM(113), SITE(107201), t159067, uint32_t(5)); }); });
(void)({ const Value t159069 = P15_73051; ({ const Value t159070[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t159071[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_73052, undefined, t159071, uint32_t(1)); })}; invoke(t159069, NM(262), SITE(107202), t159070, uint32_t(4)); }); });
(void)({ const Value t159072 = P15_73051; ({ const Value t159073[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t159074[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_73052, undefined, t159074, uint32_t(1)); })}; invoke(t159072, NM(262), SITE(107203), t159073, uint32_t(4)); }); });
(void)({ const Value t159075 = S37_73050; ({ const Value t159076[] = {Value(function(w11861, "", 0, {S37_73050}, 2))}; invoke(t159075, NM(585), SITE(107204), t159076, uint32_t(1)); }); });
(void)({ const Value t159077[] = {S37_73050, listed({Value(0.0)})}; call(G.buyers_2492, undefined, t159077, uint32_t(2)); });
(void)({ K_73053; undefined; });
return undefined;
}
// chir 76807
Value w11927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73373 = c[0]; 
double b_73374 = (0.05 * (num(({ const Value t159747[] = {s2_73373, Value(1.0)}; call(G.hash_260, undefined, t159747, uint32_t(2)); })) - 0.5)); double top3_73375 = 0.97; double low9_73376 = (0.52 + (0.1 * num(({ const Value t159748[] = {s2_73373, Value(2.0)}; call(G.hash_260, undefined, t159748, uint32_t(2)); })))); Value bark2_73377 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_73374 - 0.006)), Value(0.93)}), listed({Value((b_73374 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_73378 = listed({bark2_73377}); double n3_73379 = (9.0 + double(i32((num(({ const Value t159749[] = {s2_73373, Value(3.0)}; call(G.hash_260, undefined, t159749, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_73381 = 0.0;
for (; (i_73381 < n3_73379); (i_73381 = (i_73381 + 1.0))) {
{
double u_73382 = ((i_73381 + 0.5) / n3_73379); Value y_73383 = ({ const Value t159751[] = {Value((low9_73376 + 0.02)), Value((top3_73375 - 0.07)), Value(u_73382)}; call(G.mix3_257, undefined, t159751, uint32_t(3)); }); double d_73384 = (truthy(double(i32(i_73381) & i32(1.0))) ? 1.0 : (-1.0)); double r_73385 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_73382 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t159752[] = {s2_73373, Value(i_73381), Value(4.0)}; call(G.hash_260, undefined, t159752, uint32_t(3)); }))))); double x_73386 = ((b_73374 * num(y_73383)) + (d_73384 * r_73385));
(void)({ const Value t159753 = m3_73378; ({ const Value t159754[] = {({ const Value t159755[] = {Value((b_73374 * num(y_73383))), Value((num(y_73383) - 0.035)), Value(x_73386), y_73383, Value(0.006), Value(0.004)}; call(G.stick3_2524, undefined, t159755, uint32_t(6)); })}; invoke(t159753, NM(2), SITE(107548), t159754, uint32_t(1)); }); });
(void)({ const Value t159756 = m3_73378; ({ const Value t159757[] = {({ const Value t159758[] = {Value(({ double t159759 = (num(s2_73373) * 7.0); (t159759 + i_73381); })), Value(x_73386), add(y_73383, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t159760[] = {s2_73373, Value(i_73381), Value(5.0)}; call(G.hash_260, undefined, t159760, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t159761[] = {s2_73373, Value(i_73381), Value(6.0)}; call(G.hash_260, undefined, t159761, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_2527, undefined, t159758, uint32_t(7)); })}; invoke(t159756, NM(2), SITE(107549), t159757, uint32_t(1)); }); });
}
} }
(void)({ const Value t159762 = m3_73378; ({ const Value t159763[] = {({ const Value t159764[] = {Value((num(s2_73373) * 3.0)), Value(b_73374), Value((top3_73375 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_2527, undefined, t159764, uint32_t(7)); })}; invoke(t159762, NM(2), SITE(107550), t159763, uint32_t(1)); }); });
Value g_73380 = ({ const Value t159765[] = {m3_73378}; call(G.many3_2523, undefined, t159765, uint32_t(1)); });
(void)({ const Value t159766 = bark2_73377; set(g_73380, NM(230), t159766, SITE(107551)); t159766; });
(void)({ const double t159767 = 12.0; set(g_73380, NM(1459), Value(t159767), SITE(107552)); t159767; });
(void)({ const Value t159768 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_73374 - 0.008)), Value(low9_73376)}), listed({Value((-0.13)), Value((low9_73376 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_73374), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_73376 + 0.05))}), listed({Value((b_73374 + 0.008)), Value(low9_73376)}), listed({Value(0.014), Value(0.0)})}); set(g_73380, NM(363), t159768, SITE(107553)); t159768; });
return g_73380;
}
// function 78176
Value w12012(const Call& c) { (void)c;     Value a2_73990 = c[0]; 
return listed({a2_73990, Value(7.0)});
}
// function 80007
Value w12112(const Call& c) { (void)c;     Value __74750 = c[0]; Value e_74751 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_74751) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_74751) * 1.36))), Value(7.9)})});
}
// kampung 80415
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value K_75067 = c[0]; Value i_75068 = c[1]; Value T5_75069 = c[2]; 
const Value t164635 = T5_75069; needObject(t164635); Value r_75070 = get(t164635, NM(158), SITE(110665)); Value P15_75071 = ({ const Value t164636[] = {K_75067, T5_75069, Value((less(({ const Value t164637[] = {Value(1.0)}; call(r_75070, undefined, t164637, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2589, undefined, t164636, uint32_t(4)); }); double n3_75072 = (2.0 + double(i32((num(({ const Value t164638[] = {Value(2.0)}; call(r_75070, undefined, t164638, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_75073 = box(Value(((-n3_75072) * 8.6)));
(void)({ const Value t164639[] = {K_75067, P15_75071, Value((num(a2_75073->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t164640 = T5_75069; ({ const Value t164641[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164640, NM(270), SITE(110666), t164641, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t164639, uint32_t(6)); });
{ double j_75074 = 0.0;
for (; (j_75074 < n3_75072); (j_75074 = (j_75074 + 1.0))) {
{
double w_75075 = (9.0 + (2.6 * num(({ const Value t164643[] = {Value((10.0 + j_75074))}; call(r_75070, undefined, t164643, uint32_t(1)); })))); double up6_75076 = 1.4; Value wall5_75077 = ({ const Value t164644 = T5_75069; ({ const Value t164645[] = {({ Value t164647 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t164647, double(i32((num(({ const Value t164646[] = {Value((20.0 + j_75074))}; call(r_75070, undefined, t164646, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t164644, NM(270), SITE(110667), t164645, uint32_t(1)); }); }); Value trim_75078 = ({ const Value t164648 = T5_75069; ({ const Value t164649[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t164648, NM(270), SITE(110668), t164649, uint32_t(1)); }); }); Value roof5_75079 = ({ const Value t164650 = T5_75069; ({ const Value t164651[] = {({ Value t164653 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t164653, double(i32((num(({ const Value t164652[] = {Value((30.0 + j_75074))}; call(r_75070, undefined, t164652, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164650, NM(270), SITE(110669), t164651, uint32_t(1)); }); });
(void)({ const Value t164654 = P15_75071; ({ const Value t164655[] = {({ const Value t164656 = global(NM(175), SITE(110670)); ({ const Value t164657[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12152, "", 2, {Value(reinterpret_cast<uint64_t>(a2_75073), 0), Value(w_75075), Value(up6_75076)}, 2))}; invoke(t164656, NM(131), SITE(110671), t164657, uint32_t(2)); }); }), ({ const Value t164658 = T5_75069; ({ const Value t164659[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t164658, NM(270), SITE(110672), t164659, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T5_75069, NM(265), SITE(110673))))))}; invoke(t164654, NM(276), SITE(110674), t164655, uint32_t(3)); }); });
(void)({ const Value t164660 = P15_75071; ({ const Value t164661[] = {a2_75073->v, Value(up6_75076), Value(w_75075), Value(2.8), wall5_75077}; invoke(t164660, NM(113), SITE(110675), t164661, uint32_t(5)); }); });
{ double e_75082 = 0.0;
for (; (e_75082 < 4.0); (e_75082 = (e_75082 + 1.0))) {
{
double x_75083 = num(({ Value t164663 = add(a2_75073->v, Value(0.7)); add(t164663, Value(((e_75082 * (w_75075 - 1.2)) / 4.0))); }));
(void)({ const Value t164664 = P15_75071; ({ const Value t164665[] = {Value(x_75083), Value((up6_75076 + 0.25)), Value(1.1), Value(2.1), ({ const Value t164666[] = {K_75067, ({ const Value t164667[] = {Value(({ double t164668 = (40.0 + (j_75074 * 4.0)); (t164668 + e_75082); }))}; call(r_75070, undefined, t164667, uint32_t(1)); })}; call(G.pane3_2512, undefined, t164666, uint32_t(2)); })}; invoke(t164664, NM(113), SITE(110676), t164665, uint32_t(5)); }); });
(void)({ const Value t164669 = P15_75071; ({ const Value t164670[] = {listed({listed({listed({Value((x_75083 + 0.55)), Value((up6_75076 + 0.25))}), listed({Value((x_75083 + 0.55)), Value((up6_75076 + 2.35))})}), listed({listed({Value(x_75083), Value((up6_75076 + 0.9))}), listed({Value((x_75083 + 1.1)), Value((up6_75076 + 0.9))})})}), trim_75078, Value(0.8)}; invoke(t164669, NM(276), SITE(110677), t164670, uint32_t(3)); }); });
}
} }
(void)({ const Value t164671 = P15_75071; ({ const Value t164672[] = {listed({listed({Value((num(a2_75073->v) - 1.0)), Value((up6_75076 + 2.6))}), listed({add(a2_75073->v, Value(1.6)), Value((up6_75076 + 5.4))}), listed({Value((num(add(a2_75073->v, Value(w_75075))) - 1.6)), Value((up6_75076 + 5.4))}), listed({add(add(a2_75073->v, Value(w_75075)), Value(1.0)), Value((up6_75076 + 2.6))})}), roof5_75079}; invoke(t164671, NM(275), SITE(110678), t164672, uint32_t(2)); }); });
(void)({ const Value t164673 = P15_75071; ({ const Value t164674[] = {listed({listed({add(a2_75073->v, Value((w_75075 * 0.3))), Value((up6_75076 + 2.6))}), listed({add(a2_75073->v, Value((w_75075 * 0.5))), Value((up6_75076 + 4.8))}), listed({add(a2_75073->v, Value((w_75075 * 0.7))), Value((up6_75076 + 2.6))})}), wall5_75077}; invoke(t164673, NM(275), SITE(110679), t164674, uint32_t(2)); }); });
(void)({ const Value t164675 = P15_75071; ({ const Value t164676[] = {listed({listed({listed({add(a2_75073->v, Value((w_75075 * 0.27))), Value((up6_75076 + 2.5))}), listed({add(a2_75073->v, Value((w_75075 * 0.5))), Value((up6_75076 + 5.0))}), listed({add(a2_75073->v, Value((w_75075 * 0.73))), Value((up6_75076 + 2.5))})})}), trim_75078, Value(Jmax(1.0, (0.16 * num(get(T5_75069, NM(265), SITE(110680))))))}; invoke(t164675, NM(276), SITE(110681), t164676, uint32_t(3)); }); });
(void)({ const Value t164677 = P15_75071; ({ const Value t164678[] = {listed({listed({Value((num(a2_75073->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_75073->v) - 2.2)), Value(0.9), Value((num(a2_75073->v) - 0.4)), Value((up6_75076 + 0.5))}), listed({a2_75073->v, Value((up6_75076 + 0.5))}), listed({a2_75073->v, Value(0.0)})}), ({ const Value t164679 = T5_75069; ({ const Value t164680[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t164679, NM(270), SITE(110682), t164680, uint32_t(1)); }); })}; invoke(t164677, NM(513), SITE(110683), t164678, uint32_t(2)); }); });
(void)({ const Value t164681 = P15_75071; ({ const Value t164682[] = {listed({listed({listed({Value((num(a2_75073->v) - 2.0)), Value(0.4)}), listed({a2_75073->v, Value(0.4)})}), listed({listed({Value((num(a2_75073->v) - 1.4)), Value(0.8)}), listed({a2_75073->v, Value(0.8)})})}), ({ const Value t164683 = T5_75069; ({ const Value t164684[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t164683, NM(270), SITE(110684), t164684, uint32_t(1)); }); }), Value(1.0)}; invoke(t164681, NM(276), SITE(110685), t164682, uint32_t(3)); }); });
if (less(({ const Value t164685[] = {Value((50.0 + j_75074))}; call(r_75070, undefined, t164685, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t164686[] = {K_75067, ({ Value t164688 = get(i_75068, NM(78), SITE(110686)); add(t164688, Value(({ Value t164687 = get(P15_75071, NM(145), SITE(110687)); (num(t164687) * num(add(a2_75073->v, Value((w_75075 * 0.5))))); }))); }), Value((num(get(i_75068, NM(139), SITE(110688))) - 1.6)), Value(double(i32(num(({ double t164689 = j_75074; add(Value(t164689), get(i_75068, NM(137), SITE(110689))); }))) & i32(7.0)))}; call(G.scoot_2576, undefined, t164686, uint32_t(4)); });
}
(void)({ const Value t164690[] = {K_75067, P15_75071, add(add(a2_75073->v, Value(w_75075)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t164691[] = {Value((60.0 + j_75074))}; call(r_75070, undefined, t164691, uint32_t(1)); }))))), Value((2.0 + j_75074)), ({ const Value t164692 = T5_75069; ({ const Value t164693[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t164692, NM(270), SITE(110690), t164693, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t164690, uint32_t(6)); });
(void)(a2_75073->v = ({ Value t164695 = a2_75073->v; add(t164695, Value(((w_75075 + 5.0) + (2.0 * num(({ const Value t164694[] = {Value((70.0 + j_75074))}; call(r_75070, undefined, t164694, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_75067, NM(192), SITE(110691)), NM(224), SITE(110692)), Value(0.01), 1)) {
(void)({ const Value t164696[] = {K_75067, P15_75071, listed({listed({Value((((-n3_75072) * 8.6) - 0.4)), Value(3.4)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t164696, uint32_t(6)); });
}
return undefined;
}
// noviceride 80833
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value K_75360 = c[0]; Value q2_75361 = c[1]; Value T5_75362 = c[2]; 
double dir_75363 = (less(({ const Value t165535 = T5_75362; ({ const Value t165536[] = {Value(1.0)}; invoke(t165535, NM(158), SITE(111236), t165536, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75364 = (Jmod((Jmod(({ double t165539 = (num(get(K_75360, NM(154), SITE(111237))) * 0.7); (t165539 + (num(({ const Value t165537 = T5_75362; ({ const Value t165538[] = {Value(2.0)}; invoke(t165537, NM(158), SITE(111238), t165538, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_75365 = get(T5_75362, NM(182), SITE(111239)); Value a2_75366 = get(get(K_75360, NM(160), SITE(111240)), NM(30), SITE(111241));
(void)({ Value t165542 = get(K_75360, NM(160), SITE(111242)); ({ const double t165541 = (num(a2_75366) * num(({ const Value t165540[] = {Value(std::fabs(u_75364)), Value(35.0), Value(30.0)}; call(G.ease_259, undefined, t165540, uint32_t(3)); }))); set(t165542, NM(30), Value(t165541), SITE(111243)); t165541; }); });
{ double j_75367 = 0.0;
for (; (j_75367 < 3.0); (j_75367 = (j_75367 + 1.0))) {
{
Value X_75368 = ({ Value t165544 = get(q2_75361, NM(78), SITE(111244)); add(t165544, Value((dir_75363 * (u_75364 - (j_75367 * 4.0))))); }); const Value t165546 = listOf(({ const Value t165545[] = {K_75360, X_75368, get(q2_75361, NM(139), SITE(111245))}; call(G.foot4_2560, undefined, t165545, uint32_t(3)); })); Value x_75369 = element(t165546, 0.0); Value y_75370 = element(t165546, 1.0); Value m3_75371 = element(t165546, 2.0); Value P15_75372 = ({ const Value t165547[] = {K_75360, x_75369, y_75370, m3_75371, get(T5_75362, NM(269), SITE(111246)), Value(dir_75363)}; call(G.pen5_2513, undefined, t165547, uint32_t(6)); });
(void)({ const Value t165548 = K_75360; ({ const Value t165549[] = {TX(1309), X_75368, get(q2_75361, NM(139), SITE(111247)), made(SHAPE(1853), {Value(dir_75363), Value(((u_75364 * 1.5) + j_75367)), ({ Value t165550 = listed({TX(1365), TX(7590), TX(8247)}); element(t165550, j_75367); }), ({ Value t165551 = get(K_75360, NM(154), SITE(111248)); add(t165551, Value(j_75367)); }), Value(0.84)})}; invoke(t165548, NM(1087), SITE(111249), t165549, uint32_t(4)); }); });
(void)({ const Value t165552 = P15_75372; ({ const Value t165553[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t165554[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_75365, undefined, t165554, uint32_t(1)); })}; invoke(t165552, NM(513), SITE(111250), t165553, uint32_t(2)); }); });
(void)({ const Value t165555 = P15_75372; ({ const Value t165556[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t165557[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75365, undefined, t165557, uint32_t(1)); })}; invoke(t165555, NM(275), SITE(111251), t165556, uint32_t(2)); }); });
(void)({ const Value t165558 = P15_75372; ({ const Value t165559[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t165560[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_75365, undefined, t165560, uint32_t(1)); })}; invoke(t165558, NM(262), SITE(111252), t165559, uint32_t(4)); }); });
(void)({ const Value t165561 = P15_75372; ({ const Value t165562[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t165563[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75365, undefined, t165563, uint32_t(1)); })}; invoke(t165561, NM(275), SITE(111253), t165562, uint32_t(2)); }); });
(void)({ const Value t165564 = K_75360; ({ const Value t165565[] = {Value((num(X_75368) - (dir_75363 * 0.9))), Value((num(get(q2_75361, NM(139), SITE(111254))) - 0.3)), ({ Obj* t165566 = object(3); copyInto(t165566, ({ const Value t165567 = K_75360; ({ const Value t165568[] = {({ Value t165569 = get(q2_75361, NM(141), SITE(111255)); add(t165569, Value(j_75367)); })}; invoke(t165567, NM(379), SITE(111256), t165568, uint32_t(1)); }); })); t165566->put(NM(142), Value(((u_75364 * 4.2) + j_75367))); t165566->put(NM(145), Value(dir_75363)); Value{t165566}; })}; invoke(t165564, NM(157), SITE(111257), t165565, uint32_t(3)); }); });
(void)({ const Value t165570 = P15_75372; ({ const Value t165571[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T5_75362, NM(269), SITE(111258)), Value(1.2)}; invoke(t165570, NM(276), SITE(111259), t165571, uint32_t(3)); }); });
(void)({ const Value t165572 = P15_75372; ({ const Value t165573[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t165574[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_75365, undefined, t165574, uint32_t(1)); })}; invoke(t165572, NM(513), SITE(111260), t165573, uint32_t(2)); }); });
}
} }
{ double j_75373 = 0.0;
for (; (j_75373 < 3.0); (j_75373 = (j_75373 + 1.0))) {
{
(void)({ const Value t165576 = K_75360; ({ const Value t165577[] = {({ Value t165578 = get(q2_75361, NM(78), SITE(111261)); add(t165578, Value((dir_75363 * ((u_75364 + 3.4) + (j_75373 * 1.2))))); }), get(q2_75361, NM(139), SITE(111262)), ({ Obj* t165579 = object(3); copyInto(t165579, ({ const Value t165580 = K_75360; ({ const Value t165581[] = {({ Value t165582 = add(get(q2_75361, NM(141), SITE(111263)), Value(5.0)); add(t165582, Value(j_75373)); })}; invoke(t165580, NM(379), SITE(111264), t165581, uint32_t(1)); }); })); t165579->put(NM(142), Value(((u_75364 * 4.2) + j_75373))); t165579->put(NM(145), Value(dir_75363)); Value{t165579}; })}; invoke(t165576, NM(157), SITE(111265), t165577, uint32_t(3)); }); });
const Value t165585 = listOf(({ const Value t165583[] = {K_75360, ({ Value t165584 = get(q2_75361, NM(78), SITE(111266)); add(t165584, Value((dir_75363 * ((u_75364 + 3.4) + (j_75373 * 1.2))))); }), get(q2_75361, NM(139), SITE(111267))}; call(G.foot4_2560, undefined, t165583, uint32_t(3)); })); Value x_75374 = element(t165585, 0.0); Value y_75375 = element(t165585, 1.0); Value m3_75376 = element(t165585, 2.0); Value P15_75377 = ({ const Value t165586[] = {K_75360, x_75374, y_75375, m3_75376, get(T5_75362, NM(269), SITE(111268)), Value(dir_75363)}; call(G.pen5_2513, undefined, t165586, uint32_t(6)); });
if ((j_75373 < 2.0)) {
(void)({ const Value t165587 = P15_75377; ({ const Value t165588[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t165589[] = {(truthy(j_75373) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_75365, undefined, t165589, uint32_t(1)); })}; invoke(t165587, NM(262), SITE(111269), t165588, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t165590 = a2_75366; set(get(K_75360, NM(160), SITE(111270)), NM(30), t165590, SITE(111271)); t165590; });
return undefined;
}
// day11 82400
Value w12319(const Call& c) { (void)c;     Value e_76257 = c[0]; 
return Value(less(get(e_76257, NM(224), SITE(112719)), Value(0.6), 0));
}
// species 83006
Value w12359(const Call& c) { (void)c;     Value r_76385 = c[0]; 
return (less(r_76385, Value(0.74), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76385, Value(0.84), 0) ? listed({TX(2051), Value(4.0), Value(8.0)}) : (less(r_76385, Value(0.92), 0) ? listed({TX(8157), Value(3.0), Value(6.0)}) : listed({TX(124), Value(0.5), Value(1.8)}))));
}
// function 84189
Value w12453(const Call& c) { (void)c;     Value e_76674 = c[0]; 
return Value(less(get(e_76674, NM(224), SITE(113195)), Value(0.4), 0));
}
// ridge5 84205
Value w12461(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76687 = c[0]; Value k_76688 = c[1]; Value X_76689 = c[2]; Value a2_76690 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t168966[] = {sd_76687, k_76688, Value((num(X_76689) / num(a2_76690)))}; call(G.noise_261, undefined, t168966, uint32_t(3)); })), 0.16)));
}
// vn 84257
Value w12473(const Call& c) { (void)c;     Value k_76755 = c[0]; 
return listed({listed({TX(8298), TX(8299), TX(8300), TX(8301), TX(8302), TX(8303), TX(8304), TX(8305), TX(8306), TX(8307), TX(8308)}), (equal(k_76755, TX(1982)) ? listed({TX(8309), TX(8310), TX(8311), TX(8312), TX(8313), TX(8314)}) : ((equal(k_76755, TX(8327)) || equal(k_76755, TX(207))) ? listed({TX(8315), TX(8316), TX(8317), TX(8318), TX(8319)}) : (equal(k_76755, TX(8326)) ? listed({TX(8320), TX(8321), TX(8322), TX(8323)}) : listed({TX(8324), TX(8325), TX(8321), TX(8323), TX(8322)}))))});
}
// snow 84283
Value w12481(const Call& c) { (void)c;      
return Value(9000.0);
}
// parasol2 86508
Value w12619(const Call& c) { (void)c;     Value K_77572 = c[0]; Value P15_77573 = c[1]; Value a2_77574 = c[2]; Value h4_77575 = c[3]; Value col_77576 = c[4]; Value t171431 = c[5]; if (t171431.undef()) t171431 = Value(0.12); Value lean5_77577 = t171431; 
(void)({ const Value t171432 = P15_77573; ({ const Value t171433[] = {listed({listed({listed({a2_77574, Value(0.0)}), listed({add(a2_77574, Value((num(lean5_77577) * num(h4_77575)))), h4_77575})})}), ({ const Value t171434 = K_77572; ({ const Value t171435[] = {({ const Value t171436 = K_77572; ({ const Value t171437[] = {({ const Value t171438 = get(K_77572, NM(192), SITE(114604)); ({ const Value t171439[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t171438, NM(297), SITE(114605), t171439, uint32_t(1)); }); }), get(get(K_77572, NM(192), SITE(114606)), NM(79), SITE(114607)), Value(0.15)}; invoke(t171436, NM(264), SITE(114608), t171437, uint32_t(3)); }); })}; invoke(t171434, NM(263), SITE(114609), t171435, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_77573, NM(265), SITE(114610))))))}; invoke(t171432, NM(276), SITE(114611), t171433, uint32_t(3)); }); });
Value x_77578 = add(a2_77574, Value((num(lean5_77577) * num(h4_77575)))); Value l_77579 = Value(array());
{ double e_77580 = 0.0;
for (; (e_77580 <= 6.0); (e_77580 = (e_77580 + 1.0))) {
{
double u_77581 = (((e_77580 / 6.0) * 2.0) - 1.0);
(void)({ const Value t171441 = l_77579; ({ const Value t171442[] = {listed({add(x_77578, Value((u_77581 * 1.35))), Value(({ double t171443 = ((num(h4_77575) - 0.12) + (0.42 * (1.0 - (u_77581 * u_77581)))); (t171443 - ((num(lean5_77577) * u_77581) * 0.9)); }))})}; invoke(t171441, NM(2), SITE(114612), t171442, uint32_t(1)); }); });
}
} }
(void)({ const Value t171444 = P15_77573; ({ const Value t171445[] = {({ Arr* t171446 = array(4); spread(t171446, l_77579); t171446->push(listed({add(x_77578, Value(1.0)), Value(({ double t171447 = (num(h4_77575) - 0.02); (t171447 - (num(lean5_77577) * 0.9)); }))})); t171446->push(listed({x_77578, add(h4_77575, Value(0.02))})); t171446->push(listed({Value((num(x_77578) - 1.0)), Value(({ double t171448 = (num(h4_77575) - 0.02); (t171448 + (num(lean5_77577) * 0.9)); }))})); Value{t171446}; }), col_77576}; invoke(t171444, NM(275), SITE(114613), t171445, uint32_t(2)); }); });
return undefined;
}
// locksNear 90937
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value w_79604 = c[0]; Value a2_79605 = c[1]; Value b_79606 = c[2]; 
Value out10_79607 = Value(array());
Value was_79608 = null;
for (Walk t177143(listed({a2_79605, Value((num(add(a2_79605, b_79606)) / 2.0)), b_79606})); t177143.next();) { Value s2_79609 = t177143.now();
{
Value l_79610 = ({ const Value t177144[] = {w_79604, s2_79609}; call(G.spot2_2926, undefined, t177144, uint32_t(2)); });
if (truthy(({ const Value t177145 = l_79610; !truthy(t177145) ? t177145 : Value(!equal(l_79610, was_79608)); }))) {
{
for (Walk t177146(l_79610); t177146.next();) { Value q2_79611 = t177146.now();
if (((less(get(q2_79611, NM(127), SITE(117960)), a2_79605, 1) && less(get(q2_79611, NM(126), SITE(117961)), b_79606, 0)) && !truthy(({ const Value t177147 = out10_79607; ({ const Value t177148[] = {q2_79611}; invoke(t177147, NM(306), SITE(117962), t177148, uint32_t(1)); }); })))) {
(void)({ const Value t177149 = out10_79607; ({ const Value t177150[] = {q2_79611}; invoke(t177149, NM(2), SITE(117963), t177150, uint32_t(1)); }); });
}
}
}
}
(void)(was_79608 = l_79610);
}
}
return out10_79607;
}
// span 93383
Value w13221(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// a 93383
Value w13225(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// mat5 96209
Value f13358(Value q2_81289, Value K_81282, Value T5_81285) { 
return ({ const Value t181087 = K_81282; ({ const Value t181088[] = {({ const Value t181089 = T5_81285; ({ const Value t181090[] = {q2_81289}; invoke(t181089, NM(794), SITE(120199), t181090, uint32_t(1)); }); })}; invoke(t181087, NM(263), SITE(120200), t181088, uint32_t(1)); }); });
}
Value w13358(const Call& c) { (void)c; const Value K_81282 = c.fn->held_()[0]; const Value T5_81285 = c.fn->held_()[1]; return Value(f13358(c[0], K_81282, T5_81285)); }
// bigdome 96998
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value K_81558 = c[0]; Value i_81559 = c[1]; Value T5_81560 = c[2]; 
Value P15_81561 = ({ const Value t181733[] = {K_81558, i_81559, T5_81560}; call(G.begin2_3176, undefined, t181733, uint32_t(3)); }); Value mat5_81562 = ({ const Value t181734[] = {K_81558, T5_81560}; call(G.matOf_3193, undefined, t181734, uint32_t(2)); }); const Value t181735 = K_81558; needObject(t181735); Value c2_81563 = get(t181735, NM(160), SITE(120591)); Value L3_81564 = get(t181735, NM(192), SITE(120592)); double R5_81565 = 52.0; Value r_81566 = get(T5_81560, NM(158), SITE(120593));
(void)f3495(K_81558, P15_81561, Value(0.0), Value(R5_81565), made(SHAPE(1951), {mat5_81562, get(i_81559, NM(137), SITE(120594)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_81567 = 0.0;
for (; (e_81567 < 7.0); (e_81567 = (e_81567 + 1.0))) {
{
double x_81568 = ({ double t181738 = ((e_81567 - 3.0) * 12.0); (t181738 + (4.0 * (num(({ const Value t181737[] = {Value(e_81567)}; call(r_81566, undefined, t181737, uint32_t(1)); })) - 0.5))); }); double h4_81569 = (12.0 + ({ double t181740 = (20.0 * num(({ const Value t181739[] = {Value((e_81567 + 9.0))}; call(r_81566, undefined, t181739, uint32_t(1)); }))); (t181740 * (1.0 - (std::fabs((e_81567 - 3.0)) / 4.4))); })); double w_81570 = (3.4 + (2.0 * num(({ const Value t181741[] = {Value((e_81567 + 20.0))}; call(r_81566, undefined, t181741, uint32_t(1)); }))));
(void)({ const Value t181742 = P15_81561; ({ const Value t181743[] = {Value((x_81568 - w_81570)), Value(1.0), Value((2.0 * w_81570)), Value(h4_81569), ({ const Value t181744[] = {({ Value t181745 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t181745, Jmod(e_81567, 3.0)); })}; call(mat5_81562, undefined, t181744, uint32_t(1)); })}; invoke(t181742, NM(113), SITE(120595), t181743, uint32_t(5)); }); });
if (less(get(P15_81561, NM(265), SITE(120596)), Value(0.7), 1)) {
{ double y_81571 = 3.0;
for (; (y_81571 < (h4_81569 - 1.0)); (void)(y_81571 = (y_81571 + 3.4))) {
{ double q2_81572 = (-1.0);
for (; (q2_81572 <= 1.0); (q2_81572 = (q2_81572 + 1.0))) {
{
(void)({ const Value t181751 = ({ const Value t181748[] = {K_81558, ({ const Value t181749[] = {({ Value t181750 = get(i_81559, NM(137), SITE(120597)); add(t181750, Value(e_81567)); }), Value(double(i32(y_81571) | i32(0.0))), Value((q2_81572 + 2.0))}; call(G.hash_260, undefined, t181749, uint32_t(3)); })}; call(G.pane3_2512, undefined, t181748, uint32_t(2)); }); set(c2_81563, NM(27), t181751, SITE(120598)); t181751; });
(void)({ const Value t181752 = c2_81563; ({ const Value t181753[] = {({ const Value t181754 = P15_81561; ({ const Value t181755[] = {Value(((x_81568 + ((q2_81572 * w_81570) * 0.6)) - 0.7))}; invoke(t181754, NM(114), SITE(120599), t181755, uint32_t(1)); }); }), ({ const Value t181756 = P15_81561; ({ const Value t181757[] = {Value((y_81571 + 1.8))}; invoke(t181756, NM(271), SITE(120600), t181757, uint32_t(1)); }); }), Value((1.4 * num(get(P15_81561, NM(265), SITE(120601))))), Value((1.7 * num(get(P15_81561, NM(265), SITE(120602)))))}; invoke(t181752, NM(46), SITE(120603), t181753, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t181758(listed({Value(((-R5_81565) - 15.0)), Value((R5_81565 + 15.0))})); t181758.next();) { Value x_81573 = t181758.now();
(void)f3495(K_81558, P15_81561, x_81573, Value(13.0), made(SHAPE(1952), {mat5_81562, add(get(i_81559, NM(137), SITE(120604)), x_81573), Value(0.66)}));
}
return undefined;
}
// at15 98077
Value w13537(const Call& c) { (void)c;   const Value P15_82222 = c.fn->held_()[0]; const Value a2_82223 = c.fn->held_()[1]; const Value h4_82224 = c.fn->held_()[2]; const Value w_82229 = c.fn->held_()[3]; const Value y02_82228 = c.fn->held_()[4];  const Value t183044 = listOf(c[0]); Value x_82236 = element(t183044, 0.0); Value y_82237 = element(t183044, 1.0); 
return listed({({ const Value t183045 = P15_82222; ({ const Value t183046[] = {add(a2_82223, Value(((num(x_82236) * num(h4_82224)) * num(w_82229))))}; invoke(t183045, NM(114), SITE(121270), t183046, uint32_t(1)); }); }), ({ const Value t183047 = P15_82222; ({ const Value t183048[] = {add(y02_82228, Value((num(y_82237) * num(h4_82224))))}; invoke(t183047, NM(271), SITE(121271), t183048, uint32_t(1)); }); })});
}
// function 99667
Value w13600(const Call& c) { (void)c;   const Value X_82515 = c.fn->held_()[0]; const Value q2_82516 = c.fn->held_()[1]; const Value k_82517 = c.fn->held_()[2];  Value K2_82518 = c[0]; 
return ({ const Value t183443 = ({ const Value t183442 = K2_82518; Value t183441 = get(t183442, NM(1679), SITE(121469)); if (!truthy(t183441)) { t183441 = Value(array()); set(t183442, NM(1679), t183441, SITE(121470)); } t183441; }); ({ const Value t183444[] = {listed({X_82515, q2_82516, k_82517})}; invoke(t183443, NM(2), SITE(121471), t183444, uint32_t(1)); }); });
}
// greenhouses 100890
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value K_82807 = c[0]; Value i_82808 = c[1]; Value T5_82809 = c[2]; 
Value P15_82810 = ({ const Value t184075[] = {K_82807, T5_82809}; call(G.at7_3349, undefined, t184075, uint32_t(2)); }); Value f3_82811 = ({ const Value t184076[] = {K_82807}; call(G.near6_2510, undefined, t184076, uint32_t(1)); }); double n3_82812 = (4.0 + double(i32((num(({ const Value t184077 = T5_82809; ({ const Value t184078[] = {Value(1.0)}; invoke(t184077, NM(158), SITE(121811), t184078, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_82813 = 0.0;
for (; (e_82813 < n3_82812); (e_82813 = (e_82813 + 1.0))) {
{
double a2_82814 = ((e_82813 - (n3_82812 / 2.0)) * 7.4); double on13_82815 = ({ Value t184083 = ({ const Value t184080[] = {K_82807}; call(G.eve3_3242, undefined, t184080, uint32_t(1)); }); (num(t184083) * (less(({ const Value t184081 = T5_82809; ({ const Value t184082[] = {Value((10.0 + e_82813))}; invoke(t184081, NM(158), SITE(121812), t184082, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t184084 = P15_82810; ({ const Value t184085[] = {listed({listed({Value(a2_82814), Value(0.0)}), listed({Value(a2_82814), Value(2.0), Value((a2_82814 + 0.8)), Value(2.8)}), listed({Value((a2_82814 + 3.3)), Value(4.6), Value((a2_82814 + 5.8)), Value(2.8)}), listed({Value((a2_82814 + 6.6)), Value(2.0), Value((a2_82814 + 6.6)), Value(0.0)})}), ({ const Value t184086 = K_82807; ({ const Value t184087[] = {({ const Value t184088 = K_82807; ({ const Value t184089[] = {({ const Value t184090 = K_82807; ({ const Value t184091[] = {({ const Value t184092 = get(K_82807, NM(192), SITE(121813)); ({ const Value t184093[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t184092, NM(297), SITE(121814), t184093, uint32_t(1)); }); }), get(get(K_82807, NM(192), SITE(121815)), NM(303), SITE(121816)), Value(0.3)}; invoke(t184090, NM(264), SITE(121817), t184091, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_82815)}; invoke(t184088, NM(264), SITE(121818), t184089, uint32_t(3)); }); }), Value(0.92)}; invoke(t184086, NM(263), SITE(121819), t184087, uint32_t(2)); }); })}; invoke(t184084, NM(513), SITE(121820), t184085, uint32_t(2)); }); });
(void)({ const Value t184094 = P15_82810; ({ const Value t184095[] = {listed({listed({listed({Value((a2_82814 + 3.3)), Value(0.0)}), listed({Value((a2_82814 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_82814 + 0.4)), Value(2.0)}), listed({Value((a2_82814 + 6.2)), Value(2.0)})})}), ({ const Value t184096[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_82811, undefined, t184096, uint32_t(1)); }), Value(0.8)}; invoke(t184094, NM(276), SITE(121821), t184095, uint32_t(3)); }); });
(void)({ const Value t184097 = P15_82810; ({ const Value t184098[] = {Value((a2_82814 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t184099[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_82811, undefined, t184099, uint32_t(1)); })}; invoke(t184097, NM(113), SITE(121822), t184098, uint32_t(5)); }); });
}
} }
(void)f3741(K_82807, P15_82810, (((-n3_82812) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8758), undefined);
(void)f3741(K_82807, P15_82810, (((-n3_82812) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8759), undefined);
return undefined;
}
// function 101519
Value w13699(const Call& c) { (void)c;     Value __83269 = c[0]; Value e_83270 = c[1]; 
return listed({Value(((-13.0) + ((num(e_83270) * 13.0) / 6.0))), Value(f13698(Value(((-13.0) + ((num(e_83270) * 13.0) / 6.0)))))});
}
// function 102306
Value w13776(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83766 = c.fn->held_()[0]; const Value q2_83767 = c.fn->held_()[1]; const Value T5_83768 = c.fn->held_()[2];  Value X_83769 = c[0]; Value j_83770 = c[1]; Value dir_83771 = c[2]; Value u_83772 = c[3]; 
(void)({ Value t186880 = get(q2_83767, NM(139), SITE(123291)); Value t186881 = add(get(q2_83767, NM(141), SITE(123292)), j_83770); f3782(K_83766, X_83769, t186880, t186881, made(SHAPE(1980), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_83771, add(({ const Value t186879[] = {u_83772}; call(G.step3_3393, undefined, t186879, uint32_t(1)); }), j_83770), made(SHAPE(140), {TX(1266)})})); });
Value P15_83773 = ({ const Value t186882[] = {K_83766, ({ const Value t186883 = K_83766; ({ const Value t186884[] = {X_83769, get(q2_83767, NM(139), SITE(123293))}; invoke(t186883, NM(323), SITE(123294), t186884, uint32_t(2)); }); }), ({ const Value t186885 = K_83766; ({ const Value t186886[] = {({ const Value t186887 = get(K_83766, NM(150), SITE(123295)); ({ const Value t186888[] = {X_83769}; invoke(t186887, NM(42), SITE(123296), t186888, uint32_t(1)); }); }), get(q2_83767, NM(139), SITE(123297))}; invoke(t186885, NM(324), SITE(123298), t186886, uint32_t(2)); }); }), get(T5_83768, NM(265), SITE(123299)), get(T5_83768, NM(269), SITE(123300)), dir_83771}; call(G.pen6_3233, undefined, t186882, uint32_t(6)); });
(void)({ const Value t186889 = P15_83773; ({ const Value t186890[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t186892 = ({ const Value t186891[] = {K_83766}; call(G.near6_2510, undefined, t186891, uint32_t(1)); }); ({ const Value t186893[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t186892, undefined, t186893, uint32_t(1)); }); })}; invoke(t186889, NM(275), SITE(123301), t186890, uint32_t(2)); }); });
(void)({ const Value t186894 = P15_83773; ({ const Value t186895[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t186897 = ({ const Value t186896[] = {K_83766}; call(G.near6_2510, undefined, t186896, uint32_t(1)); }); ({ const Value t186898[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t186897, undefined, t186898, uint32_t(1)); }); }), Value(false)}; invoke(t186894, NM(113), SITE(123302), t186895, uint32_t(6)); }); });
return undefined;
}
// function 104598
Value w13988(const Call& c) { (void)c;   const Value W9_84809 = c.fn->held_()[0];  Value v2_84815 = c[0]; Value i_84816 = c[1]; 
return Value(Jmin(255.0, ({ double t189312 = (num(v2_84815) * 255.0); (t189312 / Jmax(40.0, num(element(W9_84809, i_84816)))); })));
}
// dim2 105261
Value w14016(const Call& c) { (void)c;     Value c2_84890 = c[0]; Value k_84891 = c[1]; 
return listed({Value((num(element(c2_84890, 0.0)) * num(k_84891))), Value((num(element(c2_84890, 1.0)) * num(k_84891))), Value((num(element(c2_84890, 2.0)) * num(k_84891)))});
}
// warm12 105472
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_84913 = c[0]; 
double k_84914 = (1.0 - num(({ const Value t189401[] = {Value(({ Value t189406 = ({ const Value t189402 = global(NM(14), SITE(124851)); ({ Arr* t189403 = array(1); spread(t189403, c2_84913); const Value t189403r = invoke(t189402, NM(251), SITE(124852), t189403->a, uint32_t(t189403->n)); keep(t189403); t189403r; }); }); (num(t189406) - num(({ const Value t189404 = global(NM(14), SITE(124853)); ({ Arr* t189405 = array(1); spread(t189405, c2_84913); const Value t189405r = invoke(t189404, NM(252), SITE(124854), t189405->a, uint32_t(t189405->n)); keep(t189405); t189405r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_259, undefined, t189401, uint32_t(3)); }))); double l_84915 = (num(({ Value t189408 = ({ Value t189407 = element(c2_84913, 0.0); add(t189407, element(c2_84913, 1.0)); }); add(t189408, element(c2_84913, 2.0)); })) / 3.0);
return ((k_84914 > 0.0) ? listed({({ const Value t189409[] = {element(c2_84913, 0.0), Value((l_84915 * 1.035)), Value(k_84914)}; call(G.mix3_257, undefined, t189409, uint32_t(3)); }), ({ const Value t189410[] = {element(c2_84913, 1.0), Value((l_84915 * 1.005)), Value(k_84914)}; call(G.mix3_257, undefined, t189410, uint32_t(3)); }), ({ const Value t189411[] = {element(c2_84913, 2.0), Value((l_84915 * 0.915)), Value(k_84914)}; call(G.mix3_257, undefined, t189411, uint32_t(3)); })}) : c2_84913);
}
// g 106111
Value f14085(double y02_85305, double y12_85306, Value c2_85307, double d_85308, Value L3_85267, Value a2_85269, Value m3_85271, Value q2_85301, Value r_85302, Value y_85278, Value p_85299, Value o_85300) { if (missing(d_85308)) d_85308 = 0.0; 
return ({ const Value t190043 = L3_85267; ({ const Value t190044[] = {({ const Value t190045[] = {add(m3_85271, q2_85301), Value((num(r_85302) - d_85308)), add(y_85278, Value(y02_85305))}; call(a2_85269, undefined, t190045, uint32_t(3)); }), ({ const Value t190046[] = {add(m3_85271, p_85299), Value((num(o_85300) - d_85308)), add(y_85278, Value(y02_85305))}; call(a2_85269, undefined, t190046, uint32_t(3)); }), ({ const Value t190047[] = {add(m3_85271, p_85299), Value((num(o_85300) - d_85308)), add(y_85278, Value(y12_85306))}; call(a2_85269, undefined, t190047, uint32_t(3)); }), ({ const Value t190048[] = {add(m3_85271, q2_85301), Value((num(r_85302) - d_85308)), add(y_85278, Value(y12_85306))}; call(a2_85269, undefined, t190048, uint32_t(3)); }), c2_85307, Value(3.0)}; invoke(t190043, NM(1663), SITE(125205), t190044, uint32_t(6)); }); });
}
// box10 106834
Value f14157(double u0_85706, double u1_85707, double y02_85708, double y12_85709, double w2_85710, Value c3_85711, Value roof5_85712, double back5_85674, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { if (missing(roof5_85712)) roof5_85712 = f14154(c3_85711, 1.12); 
(void)f14156(Value(u0_85706), Value(u1_85707), y02_85708, y12_85709, w2_85710, c3_85711, MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
double u_85713 = ((back5_85674 > 0.0) ? u1_85707 : u0_85706);
(void)({ const Value t190606 = L3_85665; ({ const Value t190607[] = {f14153(Value(u_85713), Value(y02_85708), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14153(Value(u_85713), Value(y02_85708), Value(w2_85710), m3_85670, U2_85668, V5_85669), f14153(Value(u_85713), Value(y12_85709), Value(w2_85710), m3_85670, U2_85668, V5_85669), f14153(Value(u_85713), Value(y12_85709), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14154(c3_85711, 0.8), Value(3.0)}; invoke(t190606, NM(1663), SITE(125560), t190607, uint32_t(6)); }); });
(void)({ const Value t190608 = L3_85665; ({ const Value t190609[] = {f14153(Value(u0_85706), Value(y12_85709), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14153(Value(u1_85707), Value(y12_85709), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14153(Value(u1_85707), Value(y12_85709), Value(w2_85710), m3_85670, U2_85668, V5_85669), f14153(Value(u0_85706), Value(y12_85709), Value(w2_85710), m3_85670, U2_85668, V5_85669), roof5_85712, Value(3.0)}; invoke(t190608, NM(1663), SITE(125561), t190609, uint32_t(6)); }); });
return undefined;
}
// function 108681
Value w14282(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value lime_86457 = c.fn->held_()[1]; const Value bam_86458 = c.fn->held_()[2];  Value X_86546 = c[0]; Value i_86547 = c[1]; Value h4_86548 = c[2]; 
Value E2_86549 = add(X_86546, Value(4.2));
(void)({ double t192059 = (1.05 + (0.3 * num(call(h4_86548, undefined, nullptr, uint32_t(0))))); f14269(X_86546, 0.25, t192059, (0.24 * (num(({ const Value t192058[] = {Value(1.0)}; call(h4_86548, undefined, t192058, uint32_t(1)); })) - 0.5)), K_86453, bam_86458); });
(void)({ double t192061 = (0.16 + (0.22 * num(({ const Value t192060[] = {Value(2.0)}; call(h4_86548, undefined, t192060, uint32_t(1)); })))); f14270(X_86546, E2_86549, 0.25, 0.92, 0.92, t192061, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_86453); });
{ double e_86550 = 1.0;
for (; (e_86550 < 6.0); (e_86550 = (e_86550 + 1.0))) {
if (less(({ const Value t192063[] = {Value(3.0), Value(e_86550)}; call(h4_86548, undefined, t192063, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_86551 = (e_86550 / 6.0); double y_86552 = (0.93 - (((4.0 * u_86551) * (1.0 - u_86551)) * 0.25));
(void)({ const Value t192064 = K_86453; ({ const Value t192065[] = {listed({listed({add(X_86546, Value((4.2 * u_86551))), Value(y_86552), Value(0.24)}), listed({add(add(X_86546, Value((4.2 * u_86551))), Value(0.1)), Value(y_86552), Value(0.24)}), listed({add(add(X_86546, Value((4.2 * u_86551))), Value(0.08)), Value((y_86552 - 0.26)), Value(0.24)}), listed({add(add(X_86546, Value((4.2 * u_86551))), Value(0.03)), Value((y_86552 - 0.3)), Value(0.24)})}), ({ Value t192066 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_86457, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t192066, Jmod(num(add(i_86547, Value(e_86550))), 4.0)); })}; invoke(t192064, NM(801), SITE(126245), t192065, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// up 109128
Value w14309(const Call& c) { (void)c;      
return TX(8929);
}
// free4 109185
bool f14313(Value a2_86763, Value b_86764, Value g_86756) { 
return !(less(a2_86763, add(element(g_86756, 1.0), Value(0.8)), 0) && less(b_86764, Value((num(element(g_86756, 0.0)) - 0.6)), 1));
}
// function 109299
Value w14326(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1];  Value a2_86802 = c[0]; 
return ({ const Value t193107 = K_86744; ({ const Value t193108[] = {a2_86802, Value(3.2), ({ const Value t193109 = K_86744; ({ const Value t193110[] = {SHEET4_86752}; invoke(t193109, NM(1063), SITE(126775), t193110, uint32_t(1)); }); })}; invoke(t193107, NM(1591), SITE(126776), t193108, uint32_t(3)); }); });
}
// people9 109322
Value f14330(Value a2_86813, double w_86814, double d_86815, double y_86816, Value k2_86817, Value h4_86758, Value near13_86746, Value K_86744) { if (missing(k2_86817)) k2_86817 = Value(0.8); 
{ Value q2_86818 = add(a2_86813, Value(0.5));
for (; ({ Value t193148 = q2_86818; less(t193148, Value((num(add(a2_86813, Value(w_86814))) - 0.4)), 0); }); (void)(q2_86818 = add(q2_86818, Value(0.72)))) {
if (({ Value t193150 = ({ const Value t193149[] = {Value(Jround((num(q2_86818) * 10.0)))}; call(h4_86758, undefined, t193149, uint32_t(1)); }); less(t193150, Value((num(k2_86817) * num(near13_86746))), 0); })) {
(void)({ const Value t193151 = K_86744; ({ const Value t193152[] = {q2_86818, Value((d_86815 + 0.25)), Value(y_86816), Value((less(({ const Value t193153[] = {Value(Jround((num(q2_86818) * 10.0))), Value(1.0)}; call(h4_86758, undefined, t193153, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t193151, NM(1692), SITE(126796), t193152, uint32_t(4)); }); });
}
} }
return undefined;
}
// over18 110572
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value w_87017 = c[0]; Value i_87018 = c[1]; 
Value R5_87019 = (truthy(({ const Value t193577[] = {w_87017, i_87018}; call(G.inIndia_650, undefined, t193577, uint32_t(2)); })) ? G.FLAT2_3743 : ({ const Value t193576 = ({ Value t193575 = G.ROOFS5_3742; element(t193575, get(get(w_87017, NM(79), SITE(127066)), NM(50), SITE(127067))); }); truthy(t193576) ? t193576 : G.FLAT2_3743; }));
return ({ Value t193578 = get(get(w_87017, NM(79), SITE(127068)), NM(50), SITE(127069)); bool t193579 = equal(element(R5_87019, 0.0), TX(435)); f4025(t193578, i_87018, t193579, equal(element(R5_87019, 0.0), TX(190))); });
}
// at15 110909
Value f14412(Value d_87176, double f3_87177, Value bay4_87172, Value cut3_87171, Value side7_87154, Value sc_87129, Value s2_87156, Value out10_87130, Box* p_87170) { Globals& G = *now_; 
if ((less(bay4_87172, Value(0.0), 1) && less(d_87176, add(bay4_87172, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_87171, null) && less(d_87176, Value(0.9), 1)) && less(d_87176, add(({ const Value t193972[] = {cut3_87171}; call(G.wing_3634, undefined, t193972, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_87154, Value(0.0), 0) && less(d_87176, Value(1.4), 1)) && less(d_87176, Value(4.5), 0)) && less(({ const Value t193973 = sc_87129; ({ const Value t193974[] = {s2_87156}; invoke(t193973, NM(367), SITE(127356), t193974, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t193975 = p_87170->v; if (!truthy(t193975)) { t193975 = ({ const Value t193976 = sc_87129; ({ const Value t193977[] = {s2_87156, out10_87130}; invoke(t193976, NM(194), SITE(127357), t193977, uint32_t(2)); }); }); p_87170->v = t193975; } t193975; });
if ((less(side7_87154, Value(0.0), 1) && less(get(p_87170->v, NM(1699), SITE(127358)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_87178 = add(s2_87156, Value(f3_87177)); Value h4_87179 = f14410(p_87170->v, side7_87154, d_87176, sc_87129);
if ((less(side7_87154, Value(0.0), 0) && !equal(({ const Value t193978 = sc_87129; ({ const Value t193979[] = {X_87178, add(add(Value(30.0), get(p_87170->v, NM(1698), SITE(127359))), d_87176), h4_87179}; invoke(t193978, NM(1509), SITE(127360), t193979, uint32_t(3)); }); }), null))) {
return null;
}
Value o_87180 = ({ const Value t193980[] = {p_87170->v, Value((num(side7_87154) * num(add((less(side7_87154, Value(0.0), 0) ? get(p_87170->v, NM(1698), SITE(127361)) : get(p_87170->v, NM(1699), SITE(127362))), d_87176))))}; call(G.bow2_3475, undefined, t193980, uint32_t(2)); });
return listed({({ Value t193982 = ({ Value t193981 = get(p_87170->v, NM(7), SITE(127363)); add(t193981, Value((num(get(p_87170->v, NM(160), SITE(127364))) * num(o_87180)))); }); add(t193982, Value((num(get(p_87170->v, NM(146), SITE(127365))) * f3_87177))); }), Value(((num(h4_87179) - num(get(out10_87130, NM(8), SITE(127366)))) - 0.03)), Value(({ Value t193984 = ({ Value t193983 = get(p_87170->v, NM(139), SITE(127367)); add(t193983, Value((num(get(p_87170->v, NM(146), SITE(127368))) * num(o_87180)))); }); (num(t193984) - (num(get(p_87170->v, NM(160), SITE(127369))) * f3_87177)); })), d_87176});
}
// function 111055
Value w14432(const Call& c) { (void)c;   const Value s2_87269 = c.fn->held_()[0];  Value h4_87272 = c[0]; 
return Value((less(s2_87269, add(get(h4_87272, NM(126), SITE(127466)), Value(3.0)), 1) && less(s2_87269, Value((num(get(h4_87272, NM(127), SITE(127467))) - 1.0)), 0)));
}
// glowed 111221
Value f14468(Value f3_87466, Value q2_87467, Value fine_87454) { Globals& G = *now_; 
return ({ const Value t194433[] = {q2_87467, Value(({ double t194434 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_87466, NM(78), SITE(127703))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t194434 + (truthy(fine_87454) ? 0.0 : 0.1)); }))}; call(G.dim10_3767, undefined, t194433, uint32_t(2)); });
}
// function 111707
Value w14604(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88154 = c[0]; 
return add(({ const Value t195350[] = {f3_88154}; call(o_88144, undefined, t195350, uint32_t(1)); }), e_88152);
}
// function 111735
Value w14615(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88198 = c[0]; 
return add(({ const Value t195380[] = {f3_88198}; call(o_88195, undefined, t195380, uint32_t(1)); }), Value(0.8));
}
// levelOf 115555
Value w14839(const Call& c) { (void)c;     Value sc_89096 = c[0]; Value X_89097 = c[1]; 
const Value t197011 = listOf(({ const Value t197009 = get(sc_89096, NM(4), SITE(129528)); ({ const Value t197010[] = {X_89097}; invoke(t197009, NM(427), SITE(129529), t197010, uint32_t(1)); }); })); Value a2_89098 = element(t197011, 0.0); Value b_89099 = element(t197011, 1.0); Value R5_89100 = get(get(sc_89096, NM(79), SITE(129530)), NM(400), SITE(129531));
return ({ Value t197022 = ({ const Value t197019 = ({ const Value t197018 = ({ Value t197013; t197013 = ({ const Value t197014 = get(element(R5_89100, a2_89098), NM(448), SITE(129532)); if (t197014.none()) goto L197012; get(t197014, NM(449), SITE(129533)); }); L197012: t197013; }); truthy(t197018) ? t197018 : ({ Value t197016; t197016 = ({ const Value t197017 = get(element(R5_89100, b_89099), NM(448), SITE(129534)); if (t197017.none()) goto L197015; get(t197017, NM(449), SITE(129535)); }); L197015: t197016; }); }); truthy(t197019) ? t197019 : Value(0.0); }); add(t197022, Value(Jmax(0.0, (num(({ const Value t197020 = get(sc_89096, NM(4), SITE(129536)); ({ const Value t197021[] = {X_89097}; invoke(t197020, NM(42), SITE(129537), t197021, uint32_t(1)); }); })) - 5.5)))); });
}
// ready 116173
Value w14909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89439 = c[0]; 
if (!truthy(({ const Value t197815 = self; ({ const Value t197816[] = {k_89439}; invoke(t197815, NM(1718), SITE(130163), t197816, uint32_t(1)); }); }))) {
return Value(true);
}
Value D10_89440 = ({ const Value t197817 = self; ({ const Value t197818[] = {k_89439}; invoke(t197817, NM(3266), SITE(130164), t197818, uint32_t(1)); }); });
double n3_89441 = 0.0;
for (Walk t197819(({ const Value t197820 = self; ({ const Value t197821[] = {k_89439}; invoke(t197820, NM(3268), SITE(130165), t197821, uint32_t(1)); }); })); t197819.next();) { Value q2_89442 = t197819.now();
for (Walk t197822(listed({Value((-1.0)), Value(1.0)})); t197822.next();) { Value side7_89443 = t197822.now();
{ double j_89444 = 0.0;
for (; ({ double t197824 = j_89444; less(Value(t197824), lengthOf(D10_89440, SITE(130166)), 0); }); (j_89444 = (j_89444 + 1.0))) {
if (({ Value t197827 = ({ Value t197826 = ({ Value t197825 = get(q2_89442, NM(203), SITE(130167)); element(t197825, (less(side7_89443, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t197826, j_89444); }); equal(t197827, ({ 0.0; undefined; })); })) {
{
if ((n3_89441 == 220.0)) {
return Value(false);
}
(void)({ const Value t197828 = self; ({ const Value t197829[] = {q2_89442, side7_89443, Value(j_89444)}; invoke(t197828, NM(3267), SITE(130168), t197829, uint32_t(3)); }); });
Value p_89445 = get(q2_89442, NM(254), SITE(130169));
if (truthy(({ const Value t197830 = p_89445; !truthy(t197830) ? t197830 : Value(less(element(D10_89440, j_89444), Value(420.0), 0)); }))) {
{
Value o_89446 = ({ Value t197834 = (less(side7_89443, Value(0.0), 0) ? get(p_89445, NM(1698), SITE(130170)) : get(p_89445, NM(1699), SITE(130171))); add(t197834, (((j_89444 == 2.0) && !truthy(get(self, NM(351), SITE(130176)))) ? (!equal(({ const Value t197833[] = {get(self, NM(4), SITE(130174)), get(p_89445, NM(78), SITE(130175))}; call(G.front4_3635, undefined, t197833, uint32_t(2)); }), null) ? ({ const Value t197831[] = {({ const Value t197832[] = {get(self, NM(4), SITE(130172)), get(p_89445, NM(78), SITE(130173))}; call(G.front4_3635, undefined, t197832, uint32_t(2)); })}; call(G.wing_3634, undefined, t197831, uint32_t(1)); }) : element(D10_89440, j_89444)) : element(D10_89440, j_89444))); });
(void)({ const Value t197835 = self; ({ const Value t197836[] = {q2_89442, side7_89443, Value(j_89444), get(p_89445, NM(78), SITE(130177)), ({ const Value t197837 = self; ({ const Value t197838[] = {p_89445, Value((num(side7_89443) * num(o_89446)))}; invoke(t197837, NM(1707), SITE(130178), t197838, uint32_t(2)); }); }), element(D10_89440, j_89444)}; invoke(t197835, NM(990), SITE(130179), t197836, uint32_t(6)); }); });
}
}
(n3_89441 = (n3_89441 + 1.0));
}
}
} }
}
}
return Value((n3_89441 == 0.0));
}
// lot 116350
Value w14930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89627 = c[0]; Value z_89628 = c[1]; Value side7_89629 = c[2]; 
Value w_89630 = get(self, NM(4), SITE(130403)); Value sd_89631 = add(get(w_89630, NM(137), SITE(130404)), side7_89629); double i_89632 = std::floor((num(X_89627) / 64.0)); Value n3_89633 = ({ const Value t198150[] = {z_89628}; call(G.rowOf2_3489, undefined, t198150, uint32_t(1)); }); Value r_89634 = ({ const Value t198151[] = {sd_89631, Value(91.0), Value(i_89632), n3_89633}; call(G.hash_260, undefined, t198151, uint32_t(4)); }); double k_89635 = (0.96 + (0.08 * num(({ const Value t198152[] = {sd_89631, Value(92.0), Value(i_89632), n3_89633}; call(G.hash_260, undefined, t198152, uint32_t(4)); })))); Value M7_89636 = ({ const Value t198154 = self; Value t198153 = get(t198154, NM(1915), SITE(130405)); if (t198153.none()) { t198153 = construct(global(NM(423), SITE(130407)), nullptr, uint32_t(0)); set(t198154, NM(1915), t198153, SITE(130406)); } t198153; }); double q2_89637 = std::floor((num(X_89627) / 100.0));
Value on13_89638 = ({ const Value t198155 = M7_89636; ({ const Value t198156[] = {Value(q2_89637)}; invoke(t198155, NM(197), SITE(130408), t198156, uint32_t(1)); }); });
if (({ Value t198157 = on13_89638; equal(t198157, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89636, NM(198), SITE(130409)), Value(900.0), 1)) {
(void)({ const Value t198158 = M7_89636; invoke(t198158, NM(199), SITE(130410), nullptr, uint32_t(0)); });
}
(void)({ const Value t198159 = M7_89636; ({ const Value t198160[] = {Value(q2_89637), (on13_89638 = Value(less(lengthOf(({ const Value t198161 = w_89630; ({ const Value t198162[] = {Value(((q2_89637 * 100.0) - 250.0)), Value(((q2_89637 * 100.0) + 350.0)), TX(61)}; invoke(t198161, NM(75), SITE(130411), t198162, uint32_t(3)); }); }), SITE(130412)), Value(0.0), 1)))}; invoke(t198159, NM(200), SITE(130413), t198160, uint32_t(2)); }); });
}
}

if (!truthy(on13_89638)) {
return ((((less(r_89634, Value(0.12), 0) && less(z_89628, Value(95.0), 1)) && less(X_89627, Value(((i_89632 * 64.0) + 8.0)), 1)) && less(X_89627, Value(((i_89632 * 64.0) + 50.0)), 0)) ? f14931(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_89632 * 64.0) + 8.0), ((i_89632 * 64.0) + 50.0), 0.0, k_89635, i_89632, n3_89633) : null);
}
return (((num(X_89627) - (i_89632 * 64.0)) < 11.0) ? f14931(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_89632 * 64.0), ((i_89632 * 64.0) + 11.0), 1.0, k_89635, i_89632, n3_89633) : f14931(((less(r_89634, Value(0.16), 0) && less(z_89628, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_89634, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_89634, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_89632 * 64.0) + 11.0), ((i_89632 * 64.0) + 64.0), 0.0, k_89635, i_89632, n3_89633));
}
// function 116375
Value w14942(const Call& c) { (void)c;   const Value s2_89703 = c.fn->held_()[0];  Value i_89704 = c[0]; 
return Value((less(s2_89703, get(i_89704, NM(78), SITE(130844)), 1) && less(s2_89703, get(i_89704, NM(76), SITE(130845)), 0)));
}
// U2 116568
Value f14974(Value q2_89865) { 
return listed({element(get(q2_89865, NM(254), SITE(131041)), 0.0), add(element(get(q2_89865, NM(254), SITE(131042)), 1.0), Value(0.7)), element(get(q2_89865, NM(254), SITE(131043)), 2.0)});
}
// dim15 116861
Value f15033(Value c2_90078, double k_90079) { 
return listed({Value((num(element(c2_90078, 0.0)) * k_90079)), Value((num(element(c2_90078, 1.0)) * k_90079)), Value((num(element(c2_90078, 2.0)) * k_90079))});
}
// function 117171
Value w15095(const Call& c) { (void)c;   const double X_90467 = num(c.fn->held_()[0]);  Value q3_90490 = c[0]; 
return Value(((X_90467 > (num(get(q3_90490, NM(78), SITE(131884))) - 14.0)) && less(Value(X_90467), add(get(q3_90490, NM(76), SITE(131885)), Value(14.0)), 0)));
}
// at15 117619
Value w15144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_90765 = num(c.fn->held_()[0]); const Value i_90762 = c.fn->held_()[1]; const Value c2_90764 = c.fn->held_()[2]; const Value out10_90763 = c.fn->held_()[3]; const bool wet7_90767 = truthy(c.fn->held_()[4]);  Value e_90772 = c[0]; 
double u_90773 = (num(e_90772) / n3_90765); double X_90774 = ({ Value t200621 = get(i_90762, NM(114), SITE(132923)); (num(t200621) - ({ Value t200620 = get(i_90762, NM(115), SITE(132924)); (num(t200620) * num(({ const Value t200619[] = {get(c2_90764, NM(255), SITE(132925)), get(c2_90764, NM(256), SITE(132926)), Value(u_90773)}; call(G.mix3_257, undefined, t200619, uint32_t(3)); }))); })); }); Value p_90775 = ({ const Value t200622 = self; ({ const Value t200623[] = {Value(X_90774), out10_90763}; invoke(t200622, NM(194), SITE(132927), t200623, uint32_t(2)); }); }); Value edge5_90776 = (less(get(i_90762, NM(115), SITE(132930)), Value(0.0), 0) ? get(p_90775, NM(1698), SITE(132928)) : get(p_90775, NM(1699), SITE(132929))); double lat2_90777 = ({ Value t200625 = get(i_90762, NM(115), SITE(132931)); (num(t200625) * ({ double t200624 = std::fabs(num(get(i_90762, NM(421), SITE(132932)))); Jmax(t200624, num(add(edge5_90776, Value(12.0)))); })); }); Value o_90778 = ({ const Value t200626[] = {p_90775, Value(lat2_90777)}; call(G.bow2_3475, undefined, t200626, uint32_t(2)); }); Value h4_90779 = (wet7_90767 ? Value(1000000000.0) : ({ const Value t200627 = self; ({ const Value t200628[] = {p_90775, get(i_90762, NM(115), SITE(132933)), Value(std::fabs(lat2_90777)), Value(X_90774)}; invoke(t200627, NM(1203), SITE(132934), t200628, uint32_t(4)); }); }));
return made(SHAPE(2105), {({ Value t200629 = get(p_90775, NM(7), SITE(132935)); add(t200629, Value((num(get(p_90775, NM(160), SITE(132936))) * num(o_90778)))); }), ({ Value t200630 = get(p_90775, NM(139), SITE(132937)); add(t200630, Value((num(get(p_90775, NM(146), SITE(132938))) * num(o_90778)))); }), Value(u_90773), Value(Jmax((-40.0), Jmin(0.0, ({ double t200632 = ({ double t200631 = (num(h4_90779) - 0.6); (t200631 - num(get(i_90762, NM(209), SITE(132939)))); }); (t200632 - num(get(c2_90764, NM(257), SITE(132940)))); }))))});
}
// W9 117695
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value X_90908 = c[0]; Value o_90909 = c[1]; 
return listed({({ const Value t200809[] = {X_90908}; call(G.toFro3_3986, undefined, t200809, uint32_t(1)); }), o_90909});
}
// function 118561
Value w15261(const Call& c) { (void)c;   const Value r_91491 = c.fn->held_()[0]; Box* l_91490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_91493 = c.fn->held_()[2];  Value __91495 = c[0]; Value i_91496 = c[1]; 
double a2_91497 = Jmax(0.0, (num(i_91496) - num(r_91491))); double b_91498 = ({ Value t202194 = lengthOf(l_91490->v, SITE(134450)); Jmin(num(t202194), num(add(add(i_91496, r_91491), Value(1.0)))); });
return Value((({ Value t202195 = element(s2_91493, b_91498); (num(t202195) - num(element(s2_91493, a2_91497))); }) / (b_91498 - a2_91497)));
}
// shell2 119792
Value w15288(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91604 = c[0]; 
Value d_91605 = ({ const Value t202347 = G.shells_4029; ({ const Value t202348[] = {s2_91604}; invoke(t202347, NM(197), SITE(134495), t202348, uint32_t(1)); }); });
if (!truthy(d_91605)) {
(void)({ const Value t202349 = G.shells_4029; ({ const Value t202350[] = {s2_91604, (d_91605 = add(add(TX(260), ({ const Value t202359 = ({ const Value t202357 = ({ Arr* t202351 = array(2); spread(t202351, s2_91604); spread(t202351, ({ const Value t202355 = ({ const Value t202354 = ({ const Value t202352 = s2_91604; ({ const Value t202353[] = {Value(0.0), (truthy(element(element(s2_91604, (num(lengthOf(s2_91604, SITE(134496))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t202352, NM(232), SITE(134497), t202353, uint32_t(2)); }); }); invoke(t202354, NM(222), SITE(134498), nullptr, uint32_t(0)); }); ({ const Value t202356[] = {Value(function(w15289, "", 1, {}, 2))}; invoke(t202355, NM(16), SITE(134499), t202356, uint32_t(1)); }); })); Value{t202351}; }); ({ const Value t202358[] = {Value(function(w15290, "", 1, {}, 2))}; invoke(t202357, NM(16), SITE(134500), t202358, uint32_t(1)); }); }); ({ const Value t202360[] = {TX(241)}; invoke(t202359, NM(17), SITE(134501), t202360, uint32_t(1)); }); })), TX(262)))}; invoke(t202349, NM(200), SITE(134502), t202350, uint32_t(2)); }); });
}
return d_91605;
}
// nose 121512
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91919 = c[0]; 
Value v_91920 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4930(P15_91919, v_91920, made(SHAPE(702), {Value(0.0), Value(2.6)}));
(void)({ const Value t204078 = P15_91919; ({ const Value t204079[] = {TX(9127), Value(3.0), TX(242), Value(1.0)}; invoke(t204078, NM(204), SITE(135012), t204079, uint32_t(4)); }); });
(void)({ const Value t204080[] = {P15_91919, Value(154.0), Value(108.0)}; call(G.wipe2_4042, undefined, t204080, uint32_t(3)); });
(void)({ const Value t204081 = P15_91919; ({ const Value t204082[] = {({ const Value t204083[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4025, undefined, t204083, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204081, NM(202), SITE(135013), t204082, uint32_t(2)); }); });
(void)({ const Value t204084 = P15_91919; ({ const Value t204085[] = {({ const Value t204086[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4025, undefined, t204086, uint32_t(5)); }), Value(0.8), TX(2603), Value(0.6)}; invoke(t204084, NM(204), SITE(135014), t204085, uint32_t(4)); }); });
Value d_91921 = ({ const Value t204087[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx2_4025, undefined, t204087, uint32_t(5)); });
(void)({ const Value t204088[] = {P15_91919, d_91921, Value(82.0), Value(106.0)}; call(G.hole2_4050, undefined, t204088, uint32_t(4)); });
(void)({ const Value t204089[] = {P15_91919, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2619), Value(0.6), Value(1.4)}; call(G.slats_4049, undefined, t204089, uint32_t(9)); });
for (Walk t204090(listed({Value(72.0), Value(94.0)})); t204090.next();) { Value x_91922 = t204090.now();
(void)({ const Value t204091 = P15_91919; ({ const Value t204092[] = {TX(212), ({ const Value t204093[] = {Value((num(x_91922) - 9.0)), Value(84.0), add(x_91922, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4025, undefined, t204093, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t204091, NM(287), SITE(135015), t204092, uint32_t(3)); }); });
(void)({ const Value t204094 = P15_91919; ({ const Value t204095[] = {({ const Value t204096[] = {Value((num(x_91922) - 9.0)), Value(84.0), add(x_91922, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4025, undefined, t204096, uint32_t(5)); }), Value(1.4), TX(2581), Value(1.0)}; invoke(t204094, NM(570), SITE(135016), t204095, uint32_t(4)); }); });
}
(void)({ const Value t204097 = P15_91919; ({ const Value t204098[] = {TX(1937), ({ const Value t204099[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx2_4025, undefined, t204099, uint32_t(5)); })}; invoke(t204097, NM(287), SITE(135017), t204098, uint32_t(2)); }); });
(void)({ const Value t204100[] = {P15_91919, Value(54.0), Value(78.0), TX(2581), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7255, undefined, t204100, uint32_t(7)); });
(void)({ const Value t204101[] = {P15_91919, Value(66.0), TX(2597)}; call(G.plate5_7256, undefined, t204101, uint32_t(3)); });
(void)({ const Value t204102 = P15_91919; ({ const Value t204103[] = {({ const Value t204104[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx2_4025, undefined, t204104, uint32_t(5)); }), TX(365)}; invoke(t204102, NM(127), SITE(135018), t204103, uint32_t(2)); }); });
return undefined;
}
// face 122308
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92039 = c[0]; 
(void)({ const Value t204752 = P15_92039; ({ const Value t204753[] = {({ const Value t204754[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx2_4025, undefined, t204754, uint32_t(4)); }), TX(242), Value(0.12)}; invoke(t204752, NM(202), SITE(135197), t204753, uint32_t(3)); }); });
return undefined;
}
// function 122965
Value w15527(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92181 = c.fn->held_()[0];   
(void)({ const Value t205483 = P15_92181; ({ const Value t205484[] = {({ const Value t205485[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_4024, undefined, t205485, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t205483, NM(127), SITE(135430), t205484, uint32_t(3)); }); });
return undefined;
}
// function 124548
Value w15639(const Call& c) { (void)c;   const Value P15_92498 = c.fn->held_()[0];   
return f4947(P15_92498, 134.0, 144.0, 70.0);
}
// function 125436
Value w15693(const Call& c) { (void)c;   const Value x_92691 = c.fn->held_()[0]; const Value z_92693 = c.fn->held_()[1]; const Value y_92692 = c.fn->held_()[2];  Value t_92698 = c[0]; 
Value h4_92699 = ({ const Value t209078 = t_92698; ({ const Value t209079[] = {TX(332)}; invoke(t209078, NM(614), SITE(136673), t209079, uint32_t(1)); }); }); const Value t209086 = listOf(({ const Value t209084 = ({ const Value t209082 = ({ const Value t209080 = t_92698; ({ const Value t209081[] = {TX(332), TX(2)}; invoke(t209080, NM(1573), SITE(136674), t209081, uint32_t(2)); }); }); ({ const Value t209083[] = {TX(1)}; invoke(t209082, NM(20), SITE(136675), t209083, uint32_t(1)); }); }); ({ const Value t209085[] = {global(NM(597), SITE(136676))}; invoke(t209084, NM(16), SITE(136677), t209085, uint32_t(1)); }); })); Value a2_92700 = element(t209086, 0.0); Value b_92701 = element(t209086, 1.0);
return glue({add(x_92691, Value((num(a2_92700) * num(z_92693)))), TX(1), add(y_92692, Value((num(b_92701) * num(z_92693)))), (truthy(h4_92699) ? TX(332) : TX(2))});
}
// bonnet 126787
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93048 = c[0]; 
Value d_93049 = ({ const Value t211766[] = {TX(10190)}; call(G.s_4156, undefined, t211766, uint32_t(1)); });
(void)({ const Value t211767 = P15_93048; ({ const Value t211768[] = {d_93049}; invoke(t211767, NM(202), SITE(137615), t211768, uint32_t(1)); }); });
(void)({ const Value t211769 = P15_93048; ({ const Value t211770[] = {d_93049, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t211769, NM(266), SITE(137616), t211770, uint32_t(4)); }); });
(void)({ const Value t211771 = P15_93048; ({ const Value t211772[] = {({ const Value t211773[] = {TX(10191)}; call(G.s_4156, undefined, t211773, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211771, NM(204), SITE(137617), t211772, uint32_t(4)); }); });
(void)({ const Value t211774 = P15_93048; ({ const Value t211775[] = {({ const Value t211776[] = {TX(10192)}; call(G.s_4156, undefined, t211776, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211774, NM(204), SITE(137618), t211775, uint32_t(4)); }); });
(void)({ const Value t211777 = P15_93048; ({ const Value t211778[] = {({ const Value t211779[] = {TX(10193)}; call(G.s_4156, undefined, t211779, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211777, NM(204), SITE(137619), t211778, uint32_t(4)); }); });
(void)({ const Value t211780 = P15_93048; ({ const Value t211781[] = {({ const Value t211782[] = {TX(10194)}; call(G.s_4156, undefined, t211782, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211780, NM(204), SITE(137620), t211781, uint32_t(4)); }); });
return undefined;
}
// CHROME 127062
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93249 = c[0]; Value x_93250 = c[1]; Value y_93251 = c[2]; Value w_93252 = c[3]; Value h4_93253 = c[4]; 
(void)({ const Value t212277 = P15_93249; ({ const Value t212278[] = {({ const Value t212279[] = {x_93250, y_93251, w_93252, h4_93253}; call(G.box6_4186, undefined, t212279, uint32_t(4)); }), x_93250, add(x_93250, w_93252), G.SHINE_4204}; invoke(t212277, NM(1868), SITE(137787), t212278, uint32_t(4)); }); });
(void)({ const Value t212280 = P15_93249; ({ const Value t212281[] = {({ const Value t212282[] = {Value(((-num(x_93250)) - num(w_93252))), y_93251, w_93252, h4_93253}; call(G.box6_4186, undefined, t212282, uint32_t(4)); }), Value(((-num(x_93250)) - num(w_93252))), Value((-num(x_93250))), G.SHINE_4204}; invoke(t212280, NM(1868), SITE(137788), t212281, uint32_t(4)); }); });
return undefined;
}
// round12 129313
Value w15855(const Call& c) { (void)c;     Value P15_93676 = c[0]; Value d_93677 = c[1]; Value w_93678 = c[2]; Value y02_93679 = c[3]; Value y12_93680 = c[4]; Value t216830 = c[5]; if (t216830.undef()) t216830 = Value(1.0); Value k_93681 = t216830; 
(void)({ const Value t216831 = P15_93676; ({ const Value t216832[] = {d_93677, y02_93679, y12_93680, listed({listed({Value(0.0), TX(1850), Value((0.7 * num(k_93681)))}), listed({Value(0.2), TX(1850), Value((0.24 * num(k_93681)))}), listed({Value(0.46), TX(1850), Value(0.0)}), listed({Value(0.74), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value((0.4 * num(k_93681)))})})}; invoke(t216831, NM(266), SITE(139297), t216832, uint32_t(4)); }); });
for (Walk t216833(listed({Value(1.0), Value((-1.0))})); t216833.next();) { Value s2_93682 = t216833.now();
(void)({ const Value t216834 = P15_93676; ({ const Value t216835[] = {d_93677, Value(((num(s2_93682) * num(w_93678)) * 0.7)), Value((num(s2_93682) * num(w_93678))), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(0.6), TX(1850), Value((0.16 * num(k_93681)))}), listed({Value(1.0), TX(1850), Value((0.55 * num(k_93681)))})})}; invoke(t216834, NM(1868), SITE(139298), t216835, uint32_t(4)); }); });
}
return undefined;
}
// draw 130465
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93932 = c[0]; 
(void)({ const Value t218728 = P15_93932; ({ const Value t218729[] = {({ const Value t218730[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_4234, undefined, t218730, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t218728, NM(204), SITE(140057), t218729, uint32_t(4)); }); });
(void)({ const Value t218731 = P15_93932; ({ const Value t218732[] = {({ const Value t218733[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4234, undefined, t218733, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t218731, NM(204), SITE(140058), t218732, uint32_t(4)); }); });
for (Walk t218734(listed({Value(1.0), Value((-1.0))})); t218734.next();) { Value s2_93933 = t218734.now();
{
Value S37_93934 = glue({TX(260), Value((num(s2_93933) * 3.0)), TX(11524), Value((num(s2_93933) * 7.0)), TX(11525), Value((num(s2_93933) * 12.0)), TX(11526), Value((num(s2_93933) * 18.4)), TX(11527), Value((num(s2_93933) * 18.8)), TX(11528), Value((num(s2_93933) * 12.0)), TX(11529), Value((num(s2_93933) * 7.0)), TX(11530), Value((num(s2_93933) * 3.0)), TX(11531)});
(void)({ const Value t218735 = P15_93932; ({ const Value t218736[] = {S37_93934, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t218735, NM(202), SITE(140059), t218736, uint32_t(2)); }); });
(void)({ const Value t218737 = P15_93932; ({ const Value t218738[] = {glue({TX(260), Value((num(s2_93933) * 4.0)), TX(11532), Value((num(s2_93933) * 8.0)), TX(11533), Value((num(s2_93933) * 12.0)), TX(11534), Value((num(s2_93933) * 17.6)), TX(11535)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t218737, NM(204), SITE(140060), t218738, uint32_t(4)); }); });
(void)({ const Value t218739 = P15_93932; ({ const Value t218740[] = {S37_93934, Value(0.3), TX(242), Value(0.7)}; invoke(t218739, NM(204), SITE(140061), t218740, uint32_t(4)); }); });
}
}
(void)({ const Value t218741 = P15_93932; ({ const Value t218742[] = {({ const Value t218743[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4234, undefined, t218743, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218741, NM(202), SITE(140062), t218742, uint32_t(2)); }); });
(void)({ const Value t218744 = P15_93932; ({ const Value t218745[] = {({ const Value t218746[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4234, undefined, t218746, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t218744, NM(204), SITE(140063), t218745, uint32_t(4)); }); });
(void)({ const Value t218747 = P15_93932; ({ const Value t218748[] = {({ const Value t218749[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_4234, undefined, t218749, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t218747, NM(204), SITE(140064), t218748, uint32_t(4)); }); });
(void)({ const Value t218750 = P15_93932; ({ const Value t218751[] = {({ const Value t218752[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_4234, undefined, t218752, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t218750, NM(266), SITE(140065), t218751, uint32_t(4)); }); });
return undefined;
}
// oct 132669
Value w16006(const Call& c) { (void)c;     Value x_94521 = c[0]; Value y_94522 = c[1]; Value w_94523 = c[2]; Value h4_94524 = c[3]; Value c2_94525 = c[4]; 
return glue({TX(260), add(Value((num(x_94521) - (num(w_94523) / 2.0))), c2_94525), TX(1), Value((num(y_94522) - (num(h4_94524) / 2.0))), TX(2577), Value((num(w_94523) - (2.0 * num(c2_94525)))), TX(2622), c2_94525, TX(1), c2_94525, TX(2578), Value((num(h4_94524) - (2.0 * num(c2_94525)))), TX(2622), Value((-num(c2_94525))), TX(1), c2_94525, TX(2577), Value(((2.0 * num(c2_94525)) - num(w_94523))), TX(2622), Value((-num(c2_94525))), TX(1), Value((-num(c2_94525))), TX(2578), Value(((2.0 * num(c2_94525)) - num(h4_94524))), TX(262)});
}
// rear 133812
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94848 = c[0]; 
Value D10_94849 = ({ const Value t224482[] = {G.B42_4314}; call(G.sym_4232, undefined, t224482, uint32_t(1)); });
(void)({ const Value t224483 = P15_94848; ({ const Value t224484[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t224483, NM(719), SITE(142316), t224484, uint32_t(3)); }); });
(void)({ const Value t224485[] = {P15_94848, Value(122.0), Value(13.0), Value(34.0)}; call(G.under9_4238, undefined, t224485, uint32_t(4)); });
(void)({ const Value t224486 = P15_94848; ({ const Value t224487[] = {D10_94849}; invoke(t224486, NM(202), SITE(142317), t224487, uint32_t(1)); }); });
(void)({ const Value t224488[] = {P15_94848, D10_94849, Value(91.0), Value(21.0), Value(113.6)}; call(G.round12_4236, undefined, t224488, uint32_t(5)); });
(void)({ const Value t224489[] = {P15_94848, D10_94849, Value(76.0), Value(84.0), Value(90.0), TX(289), Value(0.4)}; call(G.band6_4237, undefined, t224489, uint32_t(7)); });
(void)({ const Value t224490 = P15_94848; ({ const Value t224491[] = {TX(12677), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224490, NM(127), SITE(142318), t224491, uint32_t(2)); }); });
(void)({ const Value t224492 = P15_94848; ({ const Value t224493[] = {TX(12678), Value(0.5), TX(2576), Value(0.5)}; invoke(t224492, NM(570), SITE(142319), t224493, uint32_t(4)); }); });
Value V5_94850 = TX(12679);
(void)({ const Value t224494 = P15_94848; ({ const Value t224495[] = {V5_94850, TX(242)}; invoke(t224494, NM(127), SITE(142320), t224495, uint32_t(2)); }); });
(void)({ const Value t224496 = P15_94848; ({ const Value t224497[] = {V5_94850, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t224496, NM(1869), SITE(142321), t224497, uint32_t(4)); }); });
(void)({ const Value t224498 = P15_94848; ({ const Value t224499[] = {V5_94850, Value(0.7), TX(242), Value(0.95)}; invoke(t224498, NM(570), SITE(142322), t224499, uint32_t(4)); }); });
{ double y_94855 = 91.0;
for (; (y_94855 < 107.0); (void)(y_94855 = (y_94855 + 2.6))) {
(void)({ const Value t224501 = P15_94848; ({ const Value t224502[] = {glue({TX(260), Value((12.0 - ((y_94855 - 89.0) * 0.16))), TX(1), Value(y_94855), TX(241), Value((53.0 - ((y_94855 - 90.0) * 0.62))), TX(1), Value((y_94855 + 0.3))}), Value(0.2), TX(242), Value(0.5)}; invoke(t224501, NM(570), SITE(142323), t224502, uint32_t(4)); }); });
} }
Value K_94851 = TX(12680);
(void)({ const Value t224503 = P15_94848; ({ const Value t224504[] = {K_94851}; invoke(t224503, NM(202), SITE(142324), t224504, uint32_t(1)); }); });
(void)({ const Value t224505 = P15_94848; ({ const Value t224506[] = {K_94851, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224505, NM(266), SITE(142325), t224506, uint32_t(4)); }); });
(void)({ const Value t224507 = P15_94848; ({ const Value t224508[] = {TX(12681), Value(0.4), TX(2576), Value(0.6)}; invoke(t224507, NM(204), SITE(142326), t224508, uint32_t(4)); }); });
for (Walk t224509(listed({Value(95.0), Value(102.4)})); t224509.next();) { Value y_94856 = t224509.now();
(void)({ const Value t224510 = P15_94848; ({ const Value t224511[] = {glue({TX(12682), y_94856, TX(12683), y_94856, TX(12684), add(y_94856, Value(4.6)), TX(12685), add(y_94856, Value(4.6)), TX(262)}), TX(242), Value(0.92)}; invoke(t224510, NM(202), SITE(142327), t224511, uint32_t(3)); }); });
}
Value J4_94852 = TX(12686);
(void)({ const Value t224512 = P15_94848; ({ const Value t224513[] = {J4_94852, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t224512, NM(202), SITE(142328), t224513, uint32_t(2)); }); });
{ double x_94857 = (-23.0);
for (; (x_94857 < 24.0); (void)(x_94857 = (x_94857 + 1.8))) {
(void)({ const Value t224515 = P15_94848; ({ const Value t224516[] = {glue({TX(260), Value(x_94857), TX(12687), Value((x_94857 * 1.03)), TX(12688)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t224515, NM(204), SITE(142329), t224516, uint32_t(4)); }); });
} }
(void)({ const Value t224517 = P15_94848; ({ const Value t224518[] = {J4_94852, Value(0.4), TX(2576), Value(0.7)}; invoke(t224517, NM(204), SITE(142330), t224518, uint32_t(4)); }); });
for (Walk t224519(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t224519.next();) { const Value t224520 = listOf(t224519.now()); Value a2_94858 = element(t224520, 0.0); Value b_94859 = element(t224520, 1.0);
(void)({ const Value t224521 = P15_94848; ({ const Value t224522[] = {glue({TX(260), a2_94858, TX(12689), b_94859, TX(12690), Value((num(b_94859) - 1.0)), TX(12691), add(a2_94858, Value(1.0)), TX(12692)}), TX(242), Value(0.85)}; invoke(t224521, NM(127), SITE(142331), t224522, uint32_t(3)); }); });
}
(void)({ const Value t224523 = P15_94848; ({ const Value t224524[] = {TX(12693), Value(0.55), TX(2576), Value(0.7)}; invoke(t224523, NM(204), SITE(142332), t224524, uint32_t(4)); }); });
Value G17_94853 = ({ const Value t224525[] = {TX(12694)}; call(G.sym_4232, undefined, t224525, uint32_t(1)); });
(void)({ const Value t224526 = P15_94848; ({ const Value t224527[] = {G17_94853, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t224526, NM(202), SITE(142333), t224527, uint32_t(2)); }); });
(void)({ const Value t224528 = P15_94848; ({ const Value t224529[] = {G17_94853, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t224528, NM(266), SITE(142334), t224529, uint32_t(4)); }); });
{ double y_94860 = 64.0;
for (; (y_94860 < 80.0); (void)(y_94860 = (y_94860 + 1.5))) {
(void)({ const Value t224531 = P15_94848; ({ const Value t224532[] = {glue({TX(12695), Value(y_94860), TX(12029), Value(y_94860)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t224531, NM(204), SITE(142335), t224532, uint32_t(4)); }); });
} }
{ double x_94861 = 6.0;
for (; (x_94861 < 47.0); (void)(x_94861 = (x_94861 + 8.0))) {
(void)({ const Value t224534 = P15_94848; ({ const Value t224535[] = {glue({TX(260), Value(x_94861), TX(12696), Value(x_94861), TX(12697)}), Value(0.4), TX(242), Value(0.8)}; invoke(t224534, NM(570), SITE(142336), t224535, uint32_t(4)); }); });
} }
(void)({ const Value t224536 = P15_94848; ({ const Value t224537[] = {G17_94853, Value(0.5), TX(2576), Value(0.8)}; invoke(t224536, NM(204), SITE(142337), t224537, uint32_t(4)); }); });
for (Walk t224538(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(47)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1937)})})); t224538.next();) { const Value t224539 = listOf(t224538.now()); Value x_94862 = element(t224539, 0.0); Value col_94863 = element(t224539, 1.0); Value on13_94864 = element(t224539, 2.0);
{
(void)({ const Value t224540 = P15_94848; ({ const Value t224541[] = {({ const Value t224542[] = {x_94862, Value(71.6), Value(7.9)}; call(G.ell_4234, undefined, t224542, uint32_t(3)); }), TX(242)}; invoke(t224540, NM(127), SITE(142338), t224541, uint32_t(2)); }); });
(void)({ const Value t224543 = P15_94848; ({ const Value t224544[] = {on13_94864, ({ const Value t224545[] = {x_94862, Value(71.6), Value(7.3)}; call(G.ell_4234, undefined, t224545, uint32_t(3)); }), col_94863}; invoke(t224543, NM(287), SITE(142339), t224544, uint32_t(3)); }); });
if (equal(on13_94864, TX(1937))) {
(void)({ const Value t224546 = P15_94848; ({ const Value t224547[] = {TX(47), ({ const Value t224548[] = {x_94862, Value(71.6), Value(3.4)}; call(G.ell_4234, undefined, t224548, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t224546, NM(287), SITE(142340), t224547, uint32_t(3)); }); });
}
(void)({ const Value t224549 = P15_94848; ({ const Value t224550[] = {({ const Value t224551[] = {x_94862, Value(71.6), Value(7.3)}; call(G.ell_4234, undefined, t224551, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t224549, NM(1869), SITE(142341), t224550, uint32_t(4)); }); });
(void)({ const Value t224552 = P15_94848; ({ const Value t224553[] = {({ const Value t224554[] = {x_94862, Value(71.6), Value(7.3)}; call(G.ell_4234, undefined, t224554, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t224552, NM(570), SITE(142342), t224553, uint32_t(4)); }); });
(void)({ const Value t224555 = P15_94848; ({ const Value t224556[] = {({ const Value t224557[] = {x_94862, Value(71.6), Value(4.6)}; call(G.ell_4234, undefined, t224557, uint32_t(3)); }), Value(0.25), TX(242), Value(0.4)}; invoke(t224555, NM(570), SITE(142343), t224556, uint32_t(4)); }); });
(void)({ const Value t224558 = P15_94848; ({ const Value t224559[] = {({ const Value t224560[] = {Value((num(x_94862) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_4234, undefined, t224560, uint32_t(4)); }), TX(263), Value(0.3)}; invoke(t224558, NM(127), SITE(142344), t224559, uint32_t(3)); }); });
}
}
(void)({ const Value t224561 = P15_94848; ({ const Value t224562[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224561, NM(631), SITE(142345), t224562, uint32_t(4)); }); });
for (Walk t224563(listed({Value(57.6), Value(52.0)})); t224563.next();) { Value y_94865 = t224563.now();
{
for (Walk t224564(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t224564.next();) { const Value t224565 = listOf(t224564.now()); Value a2_94866 = element(t224565, 0.0); Value b_94867 = element(t224565, 1.0);
{
(void)({ const Value t224566 = P15_94848; ({ const Value t224567[] = {glue({TX(260), add(a2_94866, Value(1.0)), TX(1), Value((num(y_94865) - 1.5)), TX(241), Value((num(b_94867) - (less(y_94865, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_94865) - 1.5)), TX(2599), add(b_94867, Value(0.6)), TX(1), Value((num(y_94865) - 0.6)), TX(231), add(b_94867, Value(0.6)), TX(1), add(y_94865, Value(0.8)), TX(231), Value((num(b_94867) - 0.4)), TX(1), add(y_94865, Value(1.5)), TX(241), add(a2_94866, Value(1.0)), TX(1), add(y_94865, Value(1.5)), TX(2599), Value((num(a2_94866) - 0.4)), TX(1), add(y_94865, Value(0.8)), TX(231), Value((num(a2_94866) - 0.4)), TX(1), Value((num(y_94865) - 0.8)), TX(231), add(a2_94866, Value(1.0)), TX(1), Value((num(y_94865) - 1.5)), TX(262)}), TX(242), Value(0.94)}; invoke(t224566, NM(127), SITE(142346), t224567, uint32_t(3)); }); });
(void)({ const Value t224568 = P15_94848; ({ const Value t224569[] = {glue({TX(260), add(a2_94866, Value(1.0)), TX(1), Value((num(y_94865) - 1.7)), TX(241), Value((num(b_94867) - 1.0)), TX(1), Value((num(y_94865) - 1.7))}), Value(0.35), TX(289), Value(0.7)}; invoke(t224568, NM(570), SITE(142347), t224569, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224570 = P15_94848; ({ const Value t224571[] = {TX(2595), ({ const Value t224572[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4235, undefined, t224572, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t224570, NM(287), SITE(142348), t224571, uint32_t(3)); }); });
(void)({ const Value t224573 = P15_94848; ({ const Value t224574[] = {({ const Value t224575[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4235, undefined, t224575, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224573, NM(202), SITE(142349), t224574, uint32_t(2)); }); });
(void)({ const Value t224576 = P15_94848; ({ const Value t224577[] = {({ const Value t224578[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_4235, undefined, t224578, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224576, NM(127), SITE(142350), t224577, uint32_t(2)); }); });
(void)({ const Value t224579 = P15_94848; ({ const Value t224580[] = {({ const Value t224581[] = {TX(12698)}; call(G.sym_4232, undefined, t224581, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t224579, NM(266), SITE(142351), t224580, uint32_t(4)); }); });
Value U2_94854 = ({ const Value t224582[] = {TX(12699)}; call(G.sym_4232, undefined, t224582, uint32_t(1)); });
(void)({ const Value t224583 = P15_94848; ({ const Value t224584[] = {U2_94854, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t224583, NM(202), SITE(142352), t224584, uint32_t(2)); }); });
(void)({ const Value t224585 = P15_94848; ({ const Value t224586[] = {U2_94854, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.9)})})}; invoke(t224585, NM(266), SITE(142353), t224586, uint32_t(4)); }); });
(void)({ const Value t224587 = P15_94848; ({ const Value t224588[] = {U2_94854, Value(0.5), TX(2576), Value(0.8)}; invoke(t224587, NM(204), SITE(142354), t224588, uint32_t(4)); }); });
for (Walk t224589(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t224589.next();) { Value x_94868 = t224589.now();
(void)({ const Value t224590 = P15_94848; ({ const Value t224591[] = {x_94868, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t224590, NM(898), SITE(142355), t224591, uint32_t(5)); }); });
}
for (Walk t224592(listed({Value(6.0), Value(38.0)})); t224592.next();) { Value x_94869 = t224592.now();
(void)({ const Value t224593 = P15_94848; ({ const Value t224594[] = {glue({TX(260), x_94869, TX(12119), x_94869, TX(12700)}), Value(0.8), TX(242), Value(0.9)}; invoke(t224593, NM(570), SITE(142356), t224594, uint32_t(4)); }); });
}
(void)({ const Value t224595 = P15_94848; ({ const Value t224596[] = {TX(12701), Value(0.4), TX(2576), Value(0.28)}; invoke(t224595, NM(570), SITE(142357), t224596, uint32_t(4)); }); });
return undefined;
}
// dash 134413
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95021 = c[0]; 
(void)({ const Value t225520 = P15_95021; ({ const Value t225521[] = {({ const Value t225522[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_4186, undefined, t225522, uint32_t(5)); }), TX(242)}; invoke(t225520, NM(202), SITE(142711), t225521, uint32_t(2)); }); });
(void)({ const Value t225523 = P15_95021; ({ const Value t225524[] = {({ const Value t225525[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_4186, undefined, t225525, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225523, NM(266), SITE(142712), t225524, uint32_t(4)); }); });
(void)({ const Value t225526 = P15_95021; ({ const Value t225527[] = {({ const Value t225528[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_4186, undefined, t225528, uint32_t(4)); }), TX(242)}; invoke(t225526, NM(202), SITE(142713), t225527, uint32_t(2)); }); });
(void)({ const Value t225529 = P15_95021; ({ const Value t225530[] = {({ const Value t225531[] = {TX(12882)}; call(G.run4_4184, undefined, t225531, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t225529, NM(204), SITE(142714), t225530, uint32_t(4)); }); });
Value d_95022 = ({ const Value t225532[] = {TX(12883)}; call(G.shut_4183, undefined, t225532, uint32_t(1)); });
(void)({ const Value t225533 = P15_95021; ({ const Value t225534[] = {d_95022, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t225533, NM(202), SITE(142715), t225534, uint32_t(2)); }); });
(void)({ const Value t225535 = P15_95021; ({ const Value t225536[] = {d_95022, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t225535, NM(266), SITE(142716), t225536, uint32_t(4)); }); });
for (Walk t225537(listed({Value(46.0), Value(86.0)})); t225537.next();) { Value x_95024 = t225537.now();
{
(void)({ const Value t225538 = P15_95021; ({ const Value t225539[] = {({ const Value t225540[] = {x_95024, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov3_4185, undefined, t225540, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t225538, NM(204), SITE(142717), t225539, uint32_t(4)); }); });
(void)({ const Value t225541 = P15_95021; ({ const Value t225542[] = {({ const Value t225543[] = {x_95024, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov3_4185, undefined, t225543, uint32_t(4)); }), TX(242), Value(0.4)}; invoke(t225541, NM(202), SITE(142718), t225542, uint32_t(3)); }); });
}
}
(void)({ const Value t225544 = P15_95021; ({ const Value t225545[] = {({ const Value t225546[] = {TX(12884)}; call(G.shut_4183, undefined, t225546, uint32_t(1)); }), TX(242)}; invoke(t225544, NM(202), SITE(142719), t225545, uint32_t(2)); }); });
(void)({ const Value t225547 = P15_95021; ({ const Value t225548[] = {({ const Value t225549[] = {TX(12885)}; call(G.shut_4183, undefined, t225549, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t225547, NM(266), SITE(142720), t225548, uint32_t(4)); }); });
(void)({ const Value t225550 = P15_95021; ({ const Value t225551[] = {TX(12886), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t225550, NM(204), SITE(142721), t225551, uint32_t(4)); }); });
(void)({ const Value t225552 = P15_95021; ({ const Value t225553[] = {TX(12887), Value(0.6), TX(242), Value(0.7)}; invoke(t225552, NM(204), SITE(142722), t225553, uint32_t(4)); }); });
(void)({ const Value t225554 = P15_95021; ({ const Value t225555[] = {({ const Value t225556[] = {TX(12888)}; call(G.shut_4183, undefined, t225556, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t225554, NM(266), SITE(142723), t225555, uint32_t(4)); }); });
(void)({ const Value t225557 = P15_95021; ({ const Value t225558[] = {({ const Value t225559[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225559, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225557, NM(202), SITE(142724), t225558, uint32_t(2)); }); });
(void)({ const Value t225560 = P15_95021; ({ const Value t225561[] = {({ const Value t225562[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225562, uint32_t(5)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t225560, NM(204), SITE(142725), t225561, uint32_t(4)); }); });
(void)({ const Value t225563 = P15_95021; ({ const Value t225564[] = {({ const Value t225565[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t225565, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t225563, NM(202), SITE(142726), t225564, uint32_t(2)); }); });
for (Walk t225566(listed({Value(40.4), Value(54.8)})); t225566.next();) { Value x_95025 = t225566.now();
(void)({ const Value t225567 = P15_95021; ({ const Value t225568[] = {({ const Value t225569[] = {x_95025, Value((-41.6)), Value(1.3)}; call(G.ov3_4185, undefined, t225569, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225567, NM(202), SITE(142727), t225568, uint32_t(2)); }); });
}
(void)({ const Value t225570 = P15_95021; ({ const Value t225571[] = {({ const Value t225572[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_4186, undefined, t225572, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225570, NM(202), SITE(142728), t225571, uint32_t(2)); }); });
for (Walk t225573(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t225573.next();) { const Value t225574 = listOf(t225573.now()); Value y_95026 = element(t225574, 0.0); Value x_95027 = element(t225574, 1.0);
{
(void)({ const Value t225575 = P15_95021; ({ const Value t225576[] = {glue({TX(12889), y_95026, TX(12890)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t225575, NM(204), SITE(142729), t225576, uint32_t(3)); }); });
(void)({ const Value t225577 = P15_95021; ({ const Value t225578[] = {({ const Value t225579[] = {x_95027, Value((num(y_95026) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_4186, undefined, t225579, uint32_t(5)); }), TX(2619)}; invoke(t225577, NM(202), SITE(142730), t225578, uint32_t(2)); }); });
}
}
for (Walk t225580(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t225580.next();) { Value x_95028 = t225580.now();
{
(void)({ const Value t225581 = P15_95021; ({ const Value t225582[] = {({ const Value t225583[] = {x_95028, Value((-41.4)), Value(2.1)}; call(G.ov3_4185, undefined, t225583, uint32_t(3)); }), TX(242)}; invoke(t225581, NM(202), SITE(142731), t225582, uint32_t(2)); }); });
(void)({ const Value t225584 = P15_95021; ({ const Value t225585[] = {({ const Value t225586[] = {x_95028, Value((-41.4)), Value(1.9)}; call(G.ov3_4185, undefined, t225586, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t225584, NM(204), SITE(142732), t225585, uint32_t(3)); }); });
(void)({ const Value t225587 = P15_95021; ({ const Value t225588[] = {({ const Value t225589[] = {x_95028, Value((-41.4)), Value(0.7)}; call(G.ov3_4185, undefined, t225589, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t225587, NM(202), SITE(142733), t225588, uint32_t(3)); }); });
}
}
(void)({ const Value t225590[] = {P15_95021, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4194, undefined, t225590, uint32_t(7)); });
(void)({ const Value t225591[] = {P15_95021, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4194, undefined, t225591, uint32_t(7)); });
Value h4_95023 = ({ const Value t225592[] = {TX(12891)}; call(G.shut_4183, undefined, t225592, uint32_t(1)); });
(void)({ const Value t225593 = P15_95021; ({ const Value t225594[] = {h4_95023, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225593, NM(202), SITE(142734), t225594, uint32_t(2)); }); });
(void)({ const Value t225595 = P15_95021; ({ const Value t225596[] = {h4_95023, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t225595, NM(266), SITE(142735), t225596, uint32_t(4)); }); });
(void)({ const Value t225597 = P15_95021; ({ const Value t225598[] = {({ const Value t225599[] = {TX(12892)}; call(G.shut_4183, undefined, t225599, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t225597, NM(266), SITE(142736), t225598, uint32_t(4)); }); });
(void)({ const Value t225600 = P15_95021; ({ const Value t225601[] = {({ const Value t225602[] = {TX(12893)}; call(G.run4_4184, undefined, t225602, uint32_t(1)); }), Value(0.7), TX(242), Value(0.8)}; invoke(t225600, NM(204), SITE(142737), t225601, uint32_t(4)); }); });
(void)({ const Value t225603 = P15_95021; ({ const Value t225604[] = {({ const Value t225605[] = {TX(12894)}; call(G.shut_4183, undefined, t225605, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t225603, NM(266), SITE(142738), t225604, uint32_t(4)); }); });
(void)({ const Value t225606 = P15_95021; ({ const Value t225607[] = {({ const Value t225608[] = {TX(12895)}; call(G.run4_4184, undefined, t225608, uint32_t(1)); }), Value(1.3), TX(2602), Value(1.0)}; invoke(t225606, NM(204), SITE(142739), t225607, uint32_t(4)); }); });
(void)({ const Value t225609 = P15_95021; ({ const Value t225610[] = {({ const Value t225611[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov3_4185, undefined, t225611, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t225609, NM(266), SITE(142740), t225610, uint32_t(4)); }); });
(void)({ const Value t225612 = P15_95021; ({ const Value t225613[] = {({ const Value t225614[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov3_4185, undefined, t225614, uint32_t(4)); }), TX(263), Value(0.7)}; invoke(t225612, NM(202), SITE(142741), t225613, uint32_t(3)); }); });
return undefined;
}
// front 134679
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95059 = c[0]; 
(void)({ const Value t226053 = P15_95059; ({ const Value t226054[] = {({ const Value t226055[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t226055, uint32_t(4)); }), TX(242)}; invoke(t226053, NM(202), SITE(142889), t226054, uint32_t(2)); }); });
(void)({ const Value t226056 = P15_95059; ({ const Value t226057[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t226056, NM(719), SITE(142890), t226057, uint32_t(3)); }); });
(void)({ const Value t226058 = P15_95059; ({ const Value t226059[] = {({ const Value t226060[] = {G.E55f_4326}; call(G.half2_4181, undefined, t226060, uint32_t(1)); })}; invoke(t226058, NM(202), SITE(142891), t226059, uint32_t(1)); }); });
(void)({ const Value t226061 = P15_95059; ({ const Value t226062[] = {({ const Value t226063[] = {G.E55f_4326}; call(G.half2_4181, undefined, t226063, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(1.0), TX(1850), Value(0.08)})})}; invoke(t226061, NM(266), SITE(142892), t226062, uint32_t(4)); }); });
(void)({ const Value t226064[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142893)), NM(611), SITE(142894)), Value(function(w16076, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226064, uint32_t(3)); });
if (truthy(({ const Value t226065[] = {P15_95059}; call(G.LIT4_4196, undefined, t226065, uint32_t(1)); }))) {
{
(void)({ const Value t226066 = P15_95059; ({ const Value t226067[] = {({ const Value t226068[] = {TX(12980)}; call(G.shut_4183, undefined, t226068, uint32_t(1)); }), TX(242)}; invoke(t226066, NM(127), SITE(142895), t226067, uint32_t(2)); }); });
(void)({ const Value t226069[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142896)), NM(611), SITE(142897)), Value(function(w16077, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226069, uint32_t(3)); });
(void)({ const Value t226070 = P15_95059; ({ const Value t226071[] = {TX(212), ({ const Value t226072[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4186, undefined, t226072, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t226070, NM(287), SITE(142898), t226071, uint32_t(3)); }); });
(void)({ const Value t226073 = P15_95059; ({ const Value t226074[] = {({ const Value t226075[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4186, undefined, t226075, uint32_t(5)); }), Value(0.8), TX(2603), Value(0.9)}; invoke(t226073, NM(570), SITE(142899), t226074, uint32_t(4)); }); });
}
} else {
(void)({ Value t226077; t226077 = ({ const Value t226078 = get(get(P15_95059, NM(143), SITE(142900)), NM(507), SITE(142901)); if (t226078.none()) goto L226076; ({ const Value t226079[] = {made(SHAPE(2121), {TX(212), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t226078, NM(2), SITE(142902), t226079, uint32_t(1)); }); }); L226076: t226077; });
}
(void)({ const Value t226080 = P15_95059; ({ const Value t226081[] = {({ const Value t226082[] = {TX(12981)}; call(G.half2_4181, undefined, t226082, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226080, NM(202), SITE(142903), t226081, uint32_t(2)); }); });
for (Walk t226083(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t226083.next();) { Value y_95060 = t226083.now();
(void)({ const Value t226084 = P15_95059; ({ const Value t226085[] = {glue({TX(12982), y_95060, TX(12983)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t226084, NM(204), SITE(142904), t226085, uint32_t(4)); }); });
}
(void)({ const Value t226086[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142905)), NM(611), SITE(142906)), Value(function(w16078, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226086, uint32_t(3)); });
(void)({ const Value t226087 = P15_95059; ({ const Value t226088[] = {TX(1937), ({ const Value t226089[] = {TX(12984)}; call(G.shut_4183, undefined, t226089, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t226087, NM(287), SITE(142907), t226088, uint32_t(3)); }); });
(void)({ const Value t226090 = P15_95059; ({ const Value t226091[] = {({ const Value t226092[] = {TX(12984)}; call(G.shut_4183, undefined, t226092, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t226090, NM(1869), SITE(142908), t226091, uint32_t(4)); }); });
(void)({ const Value t226093 = P15_95059; ({ const Value t226094[] = {({ const Value t226095[] = {TX(12985)}; call(G.run4_4184, undefined, t226095, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t226093, NM(570), SITE(142909), t226094, uint32_t(4)); }); });
(void)({ const Value t226096 = P15_95059; ({ const Value t226097[] = {({ const Value t226098[] = {TX(12986)}; call(G.half2_4181, undefined, t226098, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t226096, NM(266), SITE(142910), t226097, uint32_t(4)); }); });
(void)({ const Value t226099[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142911)), NM(611), SITE(142912)), Value(function(w16079, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226099, uint32_t(3)); });
(void)({ const Value t226100 = P15_95059; ({ const Value t226101[] = {({ const Value t226102[] = {TX(12987)}; call(G.half2_4181, undefined, t226102, uint32_t(1)); }), TX(242)}; invoke(t226100, NM(202), SITE(142913), t226101, uint32_t(2)); }); });
for (Walk t226103(listed({Value(47.2), Value(49.8), Value(52.4)})); t226103.next();) { Value y_95063 = t226103.now();
(void)({ const Value t226104 = P15_95059; ({ const Value t226105[] = {glue({TX(11257), y_95063, TX(12988)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t226104, NM(204), SITE(142914), t226105, uint32_t(4)); }); });
}
(void)({ const Value t226106 = P15_95059; ({ const Value t226107[] = {TX(1937), ({ const Value t226108[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4186, undefined, t226108, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t226106, NM(287), SITE(142915), t226107, uint32_t(3)); }); });
(void)({ const Value t226109 = P15_95059; ({ const Value t226110[] = {({ const Value t226111[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4186, undefined, t226111, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t226109, NM(1869), SITE(142916), t226110, uint32_t(4)); }); });
(void)({ const Value t226112 = P15_95059; ({ const Value t226113[] = {({ const Value t226114[] = {TX(12987)}; call(G.half2_4181, undefined, t226114, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226112, NM(204), SITE(142917), t226113, uint32_t(4)); }); });
(void)({ const Value t226115 = P15_95059; ({ const Value t226116[] = {({ const Value t226117[] = {TX(12989)}; call(G.half2_4181, undefined, t226117, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.7), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.24)})})}; invoke(t226115, NM(266), SITE(142918), t226116, uint32_t(4)); }); });
(void)({ const Value t226118 = P15_95059; ({ const Value t226119[] = {({ const Value t226120[] = {TX(12990)}; call(G.half2_4181, undefined, t226120, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t226118, NM(202), SITE(142919), t226119, uint32_t(3)); }); });
for (Walk t226121(listed({Value((-43.0)), Value(43.0)})); t226121.next();) { Value x_95064 = t226121.now();
{
(void)({ const Value t226122 = P15_95059; ({ const Value t226123[] = {({ const Value t226124[] = {Value((num(x_95064) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4186, undefined, t226124, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t226122, NM(202), SITE(142920), t226123, uint32_t(2)); }); });
(void)({ const Value t226125 = P15_95059; ({ const Value t226126[] = {({ const Value t226127[] = {Value((num(x_95064) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4186, undefined, t226127, uint32_t(5)); }), Value(0.4), TX(2603), Value(0.5)}; invoke(t226125, NM(204), SITE(142921), t226126, uint32_t(4)); }); });
}
}
(void)({ const Value t226128 = P15_95059; ({ const Value t226129[] = {({ const Value t226130[] = {TX(12991)}; call(G.half2_4181, undefined, t226130, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226128, NM(266), SITE(142922), t226129, uint32_t(4)); }); });
(void)({ const Value t226131 = P15_95059; ({ const Value t226132[] = {({ const Value t226133[] = {TX(12992)}; call(G.arch2_4182, undefined, t226133, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t226131, NM(204), SITE(142923), t226132, uint32_t(4)); }); });
(void)({ const Value t226134 = P15_95059; ({ const Value t226135[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t226134, NM(631), SITE(142924), t226135, uint32_t(4)); }); });
(void)({ const Value t226136 = P15_95059; ({ const Value t226137[] = {({ const Value t226138[] = {TX(12993)}; call(G.run4_4184, undefined, t226138, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t226136, NM(570), SITE(142925), t226137, uint32_t(4)); }); });
return undefined;
}
// draw 136620
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95793 = c[0]; Value L3_95794 = c[1]; Value X_95795 = c[2]; 
Value q2_95796 = ({ const Value t229724[] = {Value((num(L3_95794) * 0.5))}; call(X_95795, undefined, t229724, uint32_t(1)); });
(void)({ const Value t229725 = P15_95793; ({ const Value t229726[] = {({ const Value t229727[] = {Value(((-num(q2_95796)) * 0.05)), Value((num(L3_95794) * 0.36)), Value((num(q2_95796) * 0.05)), Value((num(L3_95794) * 0.56)), Value(3.0)}; call(G.box8_4361, undefined, t229727, uint32_t(5)); }), Value((num(L3_95794) * 0.34)), Value((num(L3_95794) * 0.56)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t229725, NM(266), SITE(144037), t229726, uint32_t(4)); }); });
(void)({ const Value t229728 = P15_95793; ({ const Value t229729[] = {glue({TX(260), ({ const Value t229730[] = {Value(((-num(q2_95796)) * 0.5))}; call(G.N5_4351, undefined, t229730, uint32_t(1)); }), TX(1), ({ const Value t229731[] = {Value((num(L3_95794) * 0.3))}; call(G.N5_4351, undefined, t229731, uint32_t(1)); }), TX(241), ({ const Value t229732[] = {Value((num(q2_95796) * 0.5))}; call(G.N5_4351, undefined, t229732, uint32_t(1)); }), TX(1), ({ const Value t229733[] = {Value((num(L3_95794) * 0.3))}; call(G.N5_4351, undefined, t229733, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.5)}; invoke(t229728, NM(204), SITE(144038), t229729, uint32_t(4)); }); });
for (Walk t229734(listed({Value((-1.0)), Value(1.0)})); t229734.next();) { Value s2_95797 = t229734.now();
{
(void)({ const Value t229735 = P15_95793; ({ const Value t229736[] = {({ const Value t229737[] = {Value((less(s2_95797, Value(0.0), 1) ? (num(q2_95796) * 0.6) : ((-num(q2_95796)) * 0.98))), Value(0.0), Value((less(s2_95797, Value(0.0), 1) ? (num(q2_95796) * 0.98) : ((-num(q2_95796)) * 0.6))), Value((num(L3_95794) * 0.84)), Value(9.0)}; call(G.box8_4361, undefined, t229737, uint32_t(5)); }), Value(0.0), Value((num(L3_95794) * 0.84)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.5), TX(263), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.04)})})}; invoke(t229735, NM(266), SITE(144039), t229736, uint32_t(4)); }); });
(void)({ const Value t229738 = P15_95793; ({ const Value t229739[] = {glue({TX(260), ({ const Value t229740[] = {Value(((num(s2_95797) * num(q2_95796)) * 0.56))}; call(G.N5_4351, undefined, t229740, uint32_t(1)); }), TX(1), ({ const Value t229741[] = {Value((num(L3_95794) * 0.06))}; call(G.N5_4351, undefined, t229741, uint32_t(1)); }), TX(261), ({ const Value t229742[] = {Value(((num(s2_95797) * num(q2_95796)) * 0.52))}; call(G.N5_4351, undefined, t229742, uint32_t(1)); }), TX(1), ({ const Value t229743[] = {Value((num(L3_95794) * 0.5))}; call(G.N5_4351, undefined, t229743, uint32_t(1)); }), TX(231), ({ const Value t229744[] = {Value(((num(s2_95797) * num(q2_95796)) * 0.44))}; call(G.N5_4351, undefined, t229744, uint32_t(1)); }), TX(1), ({ const Value t229745[] = {Value((num(L3_95794) * 0.86))}; call(G.N5_4351, undefined, t229745, uint32_t(1)); })}), Value(3.4), TX(242), Value(0.12)}; invoke(t229738, NM(204), SITE(144040), t229739, uint32_t(4)); }); });
}
}
return undefined;
}
// box 136835
Value w16239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_95937 = c[0]; Value x12_95938 = c[1]; Value y02_95939 = c[2]; Value y12_95940 = c[3]; Value z0_95941 = c[4]; Value z1_95942 = c[5]; Value col_95943 = c[6]; 

(void)({ const Value t229981 = self; ({ const Value t229982[] = {listed({f16240(z0_95941, x02_95937, y02_95939, x12_95938, y12_95940), f16240(z1_95942, x02_95937, y02_95939, x12_95938, y12_95940)}), col_95943}; invoke(t229981, NM(3346), SITE(144126), t229982, uint32_t(2)); }); });
return undefined;
}
// draw 137654
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96303 = c[0]; Value K_96304 = c[1]; Value s2_96305 = c[2]; Value t230892 = c[3]; if (t230892.undef()) t230892 = Value(array()); Value more8_96306 = t230892; 
Value live3_96307 = ({ Value t230894; t230894 = ({ const Value t230895 = get(get(A3_96303, NM(4), SITE(144985)), NM(1430), SITE(144986)); if (t230895.none()) goto L230893; get(t230895, NM(942), SITE(144987)); }); L230893: t230894; });
(void)({ const Value t230896 = null; set(self, NM(581), t230896, SITE(144988)); t230896; });
if (((!truthy(({ Value t230898; t230898 = ({ const Value t230899 = live3_96307; if (t230899.none()) goto L230897; get(t230899, NM(198), SITE(144989)); }); L230897: t230898; })) && !truthy(get(get(self, NM(726), SITE(144990)), NM(198), SITE(144991)))) && !truthy(lengthOf(more8_96306, SITE(144992))))) {
return Value(0.0);
}
({ const Value t230900 = self; const Value t230902 = get(t230900, NM(146), SITE(144993)); const double t230903 = (num(t230902) + 1.0); set(t230900, NM(146), Value(t230903), SITE(144994)); t230903; });
const Value t230904 = A3_96303; needObject(t230904); Value T5_96308 = get(t230904, NM(1471), SITE(144995)); Value eye4_96309 = get(t230904, NM(954), SITE(144996)); Value w_96310 = get(t230904, NM(4), SITE(144997)); Value l_96311 = Value(array());
Value add10_96312 = Value(function(w16352, "add10", 8, {s2_96305, T5_96308, w_96310, eye4_96309, A3_96303, l_96311, self}, 2));
for (Walk t230905(more8_96306); t230905.next();) { Value m3_96329 = t230905.now();
{
Value q2_96330 = ({ const Value t230906[] = {get(m3_96329, NM(50), SITE(144998)), get(m3_96329, NM(114), SITE(144999)), Value((30.0 - num(get(m3_96329, NM(143), SITE(145000))))), get(m3_96329, NM(326), SITE(145001)), get(m3_96329, NM(664), SITE(145002)), get(m3_96329, NM(919), SITE(145003)), get(m3_96329, NM(297), SITE(145004))}; call(add10_96312, undefined, t230906, uint32_t(7)); });
if (truthy(q2_96330)) {
{
(void)({ const Value t230907 = get(m3_96329, NM(1089), SITE(145005)); set(q2_96330, NM(1089), t230907, SITE(145006)); t230907; });
if (({ Value t230908 = get(m3_96329, NM(209), SITE(145007)); !equal(t230908, ({ 0.0; undefined; })); })) {
(void)({ const Value t230909 = get(m3_96329, NM(209), SITE(145008)); set(q2_96330, NM(8), t230909, SITE(145009)); t230909; });
}
(void)({ const Value t230910 = get(m3_96329, NM(1823), SITE(145010)); set(q2_96330, NM(1823), t230910, SITE(145011)); t230910; });
(void)({ const Value t230911 = get(m3_96329, NM(1824), SITE(145012)); set(q2_96330, NM(1824), t230911, SITE(145013)); t230911; });
}
}
}
}
for (Walk t230912(({ const Value t230916 = ({ Value t230914; t230914 = ({ const Value t230915 = live3_96307; if (t230915.none()) goto L230913; invoke(t230915, NM(1333), SITE(145014), nullptr, uint32_t(0)); }); L230913: t230914; }); truthy(t230916) ? t230916 : Value(array()); })); t230912.next();) { Value g_96331 = t230912.now();
{
for (Walk t230917(get(g_96331, NM(204), SITE(145015))); t230917.next();) { Value b_96333 = t230917.now();
{
Value p_96334 = f1776(g_96331, b_96333, K_96304);
if (!truthy(p_96334)) {
continue;
}
Value k_96335 = get(b_96333, NM(198), SITE(145016)); Value B13_96336 = get(p_96334, NM(644), SITE(145017)); double half6_96337 = ((({ Value t230919 = ({ const Value t230918 = get(B13_96336, NM(326), SITE(145018)); truthy(t230918) ? t230918 : Value(0.0); }); Jmax(Jmax(num(t230919), (num(get(B13_96336, NM(455), SITE(145019))) * 0.85)), 0.6); }) * 1.3) * num(k_96335)); Value up6_96338 = add(({ double t230923 = ((({ Value t230921 = ({ const Value t230920 = get(B13_96336, NM(580), SITE(145020)); truthy(t230920) ? t230920 : Value(0.0); }); Jmax(num(t230921), (num(get(B13_96336, NM(455), SITE(145021))) * 1.25)); }) * 1.12) * num(k_96335)); add(Value(t230923), ({ const Value t230922 = get(get(p_96334, NM(143), SITE(145022)), NM(1138), SITE(145023)); !t230922.none() ? t230922 : Value(0.0); })); }), Value(0.15));
Value id_96339 = ({ Value t230924 = add(get(g_96331, NM(146), SITE(145024)), TX(129)); add(t230924, get(b_96333, NM(382), SITE(145025))); });
(void)({ const Value t230925[] = {id_96339, get(b_96333, NM(114), SITE(145026)), get(b_96333, NM(139), SITE(145027)), Value((half6_96337 * 2.0)), up6_96338, Value(0.3), Value(function(w16353, "", 0, {K_96304, p_96334, b_96333, id_96339, g_96331, self}, 2))}; call(add10_96312, undefined, t230925, uint32_t(7)); });
}
}
if (truthy(get(g_96331, NM(1692), SITE(145028)))) {
{
Value m3_96340 = get(g_96331, NM(1692), SITE(145029)); Value id_96341 = add(get(g_96331, NM(146), SITE(145030)), TX(13523));
(void)({ const Value t230926[] = {id_96341, get(m3_96340, NM(114), SITE(145031)), get(m3_96340, NM(139), SITE(145032)), Value(2.2), Value(2.3), Value(0.2), Value(function(w16354, "", 0, {K_96304, m3_96340, id_96341, self}, 2))}; call(add10_96312, undefined, t230926, uint32_t(7)); });
}
}
Value e_96332 = ({ const Value t230927 = w_96310; ({ const Value t230928[] = {Value(({ Value t230929 = get(g_96331, NM(78), SITE(145033)); (num(t230929) - G.SIGN2_1582); }))}; invoke(t230927, NM(147), SITE(145034), t230928, uint32_t(1)); }); });
(void)({ const Value t230930[] = {add(get(g_96331, NM(146), SITE(145035)), TX(13524)), Value(({ Value t230931 = get(g_96331, NM(78), SITE(145036)); (num(t230931) - G.SIGN2_1582); })), Value(((30.0 - num(({ const Value t230932 = get(e_96332, NM(371), SITE(145037)); !t230932.none() ? t230932 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w16355, "", 0, {K_96304, g_96331}, 2)), Value(true)}; call(add10_96312, undefined, t230930, uint32_t(8)); });
}
}
for (Walk t230933(get(self, NM(726), SITE(145038))); t230933.next();) { const Value t230934 = listOf(t230933.now()); Value k_96342 = element(t230934, 0.0); Value q2_96343 = element(t230934, 1.0);
if (({ Value t230935 = get(q2_96343, NM(577), SITE(145039)); !equal(t230935, get(self, NM(146), SITE(145040))); })) {
(void)({ const Value t230936 = self; ({ const Value t230937[] = {k_96342}; invoke(t230936, NM(1057), SITE(145041), t230937, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_96311, SITE(145042)))) {
return Value(0.0);
}
Value due2_96313 = ({ const Value t230940 = ({ const Value t230938 = l_96311; ({ const Value t230939[] = {Value(function(w16356, "", 1, {}, 2))}; invoke(t230938, NM(53), SITE(145043), t230939, uint32_t(1)); }); }); ({ const Value t230941[] = {Value(function(w16357, "", 2, {}, 2))}; invoke(t230940, NM(68), SITE(145044), t230941, uint32_t(1)); }); });
double n3_96314 = 0.0;
for (Walk t230942(due2_96313); t230942.next();) { Value q2_96347 = t230942.now();
{
if (({ double t230944 = ({ const double t230943 = n3_96314; n3_96314 = (t230943 + 1.0); t230943; }); (t230944 >= G.BUDGET_4420); })) {
break;
}
(void)({ const Value t230945 = self; ({ const Value t230946[] = {K_96304, q2_96347}; invoke(t230945, NM(297), SITE(145045), t230946, uint32_t(2)); }); });
}
}
const Value t230947 = self; needObject(t230947); Value gl_96315 = get(t230947, NM(339), SITE(145046)); Value d_96316 = get(t230947, NM(248), SITE(145047));
(void)({ const Value t230948 = l_96311; set(self, NM(581), t230948, SITE(145048)); t230948; });
(void)({ const Value t230949 = gl_96315; ({ const Value t230950[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t230949, NM(200), SITE(145049), t230950, uint32_t(2)); }); });
(void)({ const Value t230951 = gl_96315; ({ const Value t230952[] = {TX(13525), listed({Value(0.0), Value(1.0), Value((G.FAR10_4421 * 1.25)), Value(0.0)})}; invoke(t230951, NM(200), SITE(145050), t230952, uint32_t(2)); }); });
(void)({ const Value t230953 = l_96311; ({ const Value t230954[] = {Value(function(w16358, "", 2, {}, 2))}; invoke(t230953, NM(68), SITE(145051), t230954, uint32_t(1)); }); });
for (Walk t230955(l_96311); t230955.next();) { Value q2_96350 = t230955.now();
{
if (!truthy(get(q2_96350, NM(153), SITE(145052)))) {
continue;
}
double S37_96351 = ({ Value t230956 = get(get(q2_96350, NM(153), SITE(145053)), NM(4), SITE(145054)); (num(t230956) / num(get(q2_96350, NM(1338), SITE(145055)))); }); double x02_96352 = ((-S37_96351) / 2.0); double x12_96353 = (S37_96351 / 2.0); double y02_96354 = (-num(get(q2_96350, NM(3364), SITE(145056)))); double y12_96355 = (S37_96351 - num(get(q2_96350, NM(3364), SITE(145057)))); double x_96356 = ({ Value t230957 = get(q2_96350, NM(7), SITE(145058)); (num(t230957) - num(element(eye4_96309, 0.0))); }); double y_96357 = ({ Value t230958 = get(q2_96350, NM(8), SITE(145059)); (num(t230958) - num(element(eye4_96309, 1.0))); }); double z_96358 = ({ Value t230959 = get(q2_96350, NM(4), SITE(145060)); (num(t230959) - num(element(eye4_96309, 2.0))); }); double a2_96359 = ({ const double t230960 = Jhypot(x_96356, z_96358); truthy(t230960) ? t230960 : 1.0; }); double cx_96360 = ((-z_96358) / a2_96359); double cz_96361 = (x_96356 / a2_96359);
double j_96362 = 0.0;
for (Walk t230961(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t230961.next();) { const Value t230962 = listOf(t230961.now()); Value u_96363 = element(t230962, 0.0); Value v_96364 = element(t230962, 1.0);
{
double X_96365 = (truthy(u_96363) ? x12_96353 : x02_96352);
(void)({ const double t230964 = (x_96356 + (cx_96360 * X_96365)); put(d_96316, Value(({ const double t230963 = j_96362; j_96362 = (t230963 + 1.0); t230963; })), Value(t230964)); t230964; });
(void)({ double t230967 = ({ const double t230965 = j_96362; j_96362 = (t230965 + 1.0); t230965; }); ({ const double t230966 = (y_96357 + (truthy(v_96364) ? y02_96354 : y12_96355)); put(d_96316, Value(t230967), Value(t230966)); t230966; }); });
(void)({ const double t230969 = (z_96358 + (cz_96361 * X_96365)); put(d_96316, Value(({ const double t230968 = j_96362; j_96362 = (t230968 + 1.0); t230968; })), Value(t230969)); t230969; });
(void)({ const Value t230971 = u_96363; put(d_96316, Value(({ const double t230970 = j_96362; j_96362 = (t230970 + 1.0); t230970; })), t230971); t230971; });
(void)({ const Value t230973 = v_96364; put(d_96316, Value(({ const double t230972 = j_96362; j_96362 = (t230972 + 1.0); t230972; })), t230973); t230973; });
}
}
(void)({ const Value t230974 = gl_96315; ({ const Value t230975[] = {get(q2_96350, NM(153), SITE(145061))}; invoke(t230974, NM(1063), SITE(145062), t230975, uint32_t(1)); }); });
(void)({ const Value t230976 = gl_96315; ({ const Value t230977[] = {TX(2495), d_96316, Value(30.0)}; invoke(t230976, NM(942), SITE(145063), t230977, uint32_t(3)); }); });
}
}
(void)({ const Value t230978 = gl_96315; ({ const Value t230979[] = {TX(13525), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t230978, NM(200), SITE(145064), t230979, uint32_t(2)); }); });
return lengthOf(l_96311, SITE(145065));
}
// sh2 137807
Value w16365(const Call& c) { (void)c;     Value c2_96406 = c[0]; Value k_96407 = c[1]; 
return ({ const Value t231147 = c2_96406; ({ const Value t231148[] = {Value(function(w16366, "", 1, {k_96407}, 2))}; invoke(t231147, NM(16), SITE(145226), t231148, uint32_t(1)); }); });
}
// beam2 139516
Value w16486(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_97223 = c.fn->held_()[0]; const Value K_97224 = c.fn->held_()[1]; const Value L3_97225 = c.fn->held_()[2];  Value o_97227 = c[0]; 
return ({ const Value t233274 = self; ({ const Value t233275[] = {o_97227, A3_97223, K_97224, L3_97225}; invoke(t233274, NM(277), SITE(147042), t233275, uint32_t(4)); }); });
}
// function 140151
Value w16526(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK12_4545;
}
// function 140708
Value w16595(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_97653 = c.fn->held_()[0]; const Value g_97654 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2]; const Value me_97666 = c.fn->held_()[3]; const bool hood_97661 = truthy(c.fn->held_()[4]); Box* hd_97663 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_97660 = truthy(c.fn->held_()[6]); const Value off3_97673 = c.fn->held_()[7]; const Value f3_97681 = c.fn->held_()[8]; const Value h4_97651 = c.fn->held_()[9];   
return ({ const Value t234991 = self; ({ const Value t234992[] = {gl_97653, g_97654, s2_97652, me_97666, ({ const bool t234993 = hood_97661; !t234993 ? Value(t234993) : hd_97663->v; }), Value(cock_97660), off3_97673, Value((num(f3_97681) / num(h4_97651)))}; invoke(t234991, NM(987), SITE(148525), t234992, uint32_t(8)); }); });
}
// function 141074
Value w16627(const Call& c) { (void)c;     Value l2_98084 = c[0]; 
return Value((equal(get(l2_98084, NM(57), SITE(149158)), TX(212)) || equal(get(l2_98084, NM(57), SITE(149159)), TX(435))));
}
// tan 141234
Value f16648(double i_98219, Value shut3_98210, Value n3_98211, Value a2_98209) { 
Value p_98220 = f16646(i_98219, shut3_98210, a2_98209, n3_98211); Value u_98221 = f16646((i_98219 - 1.0), shut3_98210, a2_98209, n3_98211); Value v_98222 = f16646((i_98219 + 1.0), shut3_98210, a2_98209, n3_98211); double l_98223 = ({ double t235920 = f16647(p_98220, u_98221); (t235920 + f16647(v_98222, p_98220)); });
return (truthy(({ const Value t235923 = element(p_98220, 2.0); truthy(t235923) ? t235923 : Value((!truthy(shut3_98210) && ((i_98219 == 0.0) || (i_98219 == (num(n3_98211) - 1.0))))); })) ? null : listed({Value((({ Value t235921 = element(v_98222, 0.0); (num(t235921) - num(element(u_98221, 0.0))); }) / l_98223)), Value((({ Value t235922 = element(v_98222, 1.0); (num(t235922) - num(element(u_98221, 1.0))); }) / l_98223))}));
}
// function 141276
Value w16653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235964 = listOf(c[0]); Value u_98251 = element(t235964, 0.0); Value v_98252 = element(t235964, 1.0); Value c2_98253 = element(t235964, 2.0); 
return listed({Value((num(u_98251) * num(get(self, NM(78), SITE(149308))))), v_98252, c2_98253});
}
// speaker 141470
Value w16695(const Call& c) { (void)c;     Value D10_98468 = c[0]; Value b_98469 = c[1]; Value h4_98470 = c[2]; Value r_98471 = c[3]; Value t236363 = c[4]; if (t236363.undef()) t236363 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98472 = t236363; 
(void)({ const Value t236364 = D10_98468; ({ const Value t236365[] = {({ const Value t236366 = D10_98468; ({ const Value t236367[] = {b_98469, h4_98470, r_98471}; invoke(t236366, NM(15), SITE(149540), t236367, uint32_t(3)); }); }), col_98472}; invoke(t236364, NM(202), SITE(149541), t236365, uint32_t(2)); }); });
(void)({ const Value t236368 = D10_98468; ({ const Value t236369[] = {({ const Value t236370 = D10_98468; ({ const Value t236371[] = {b_98469, h4_98470, r_98471}; invoke(t236370, NM(15), SITE(149542), t236371, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t236368, NM(48), SITE(149543), t236369, uint32_t(4)); }); });
(void)({ const Value t236372 = D10_98468; ({ const Value t236373[] = {({ const Value t236374 = D10_98468; ({ const Value t236375[] = {b_98469, h4_98470, Value((num(r_98471) * 0.72))}; invoke(t236374, NM(15), SITE(149544), t236375, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t236372, NM(48), SITE(149545), t236373, uint32_t(4)); }); });
return undefined;
}
// door 142297
Value w16747(const Call& c) { (void)c;     Value D10_98633 = c[0]; 
(void)({ const Value t237405 = D10_98633; ({ const Value t237406[] = {({ const Value t237407 = D10_98633; ({ const Value t237408[] = {Value(0.0), Value(60.0)}; invoke(t237407, NM(1205), SITE(150032), t237408, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237405, NM(266), SITE(150033), t237406, uint32_t(2)); }); });
Value I2_98634 = TX(13732);
(void)({ const Value t237409 = D10_98633; ({ const Value t237410[] = {I2_98634, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t237409, NM(202), SITE(150034), t237410, uint32_t(2)); }); });
(void)({ const Value t237411 = D10_98633; ({ const Value t237412[] = {I2_98634, listed({listed({Value(0.0), TX(263), Value(0.1)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t237411, NM(266), SITE(150035), t237412, uint32_t(2)); }); });
(void)({ const Value t237413 = D10_98633; ({ const Value t237414[] = {I2_98634, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t237413, NM(48), SITE(150036), t237414, uint32_t(4)); }); });
(void)({ const Value t237415 = D10_98633; ({ const Value t237416[] = {TX(13733), Value(0.5), TX(242), Value(0.7)}; invoke(t237415, NM(204), SITE(150037), t237416, uint32_t(4)); }); });
(void)({ const Value t237417 = D10_98633; ({ const Value t237418[] = {TX(13734), Value(0.5), TX(242), Value(0.5)}; invoke(t237417, NM(204), SITE(150038), t237418, uint32_t(4)); }); });
(void)({ const Value t237419 = D10_98633; ({ const Value t237420[] = {TX(13735), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t237419, NM(204), SITE(150039), t237420, uint32_t(4)); }); });
(void)({ const Value t237421 = D10_98633; ({ const Value t237422[] = {({ const Value t237423 = D10_98633; ({ const Value t237424[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t237423, NM(15), SITE(150040), t237424, uint32_t(3)); }); }), TX(2602), Value(1.0), Value(1.0)}; invoke(t237421, NM(202), SITE(150041), t237422, uint32_t(4)); }); });
(void)({ const Value t237425 = D10_98633; ({ const Value t237426[] = {TX(13736), Value(1.1), TX(2602), Value(1.0), Value(2.0)}; invoke(t237425, NM(204), SITE(150042), t237426, uint32_t(5)); }); });
for (Walk t237427(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t237427.next();) { const Value t237428 = listOf(t237427.now()); Value b_98635 = element(t237428, 0.0); Value h4_98636 = element(t237428, 1.0);
(void)({ const Value t237429 = D10_98633; ({ const Value t237430[] = {({ const Value t237431 = D10_98633; ({ const Value t237432[] = {b_98635, h4_98636, Value(0.55)}; invoke(t237431, NM(15), SITE(150043), t237432, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t237429, NM(202), SITE(150044), t237430, uint32_t(2)); }); });
}
return undefined;
}
// mix12 143370
Value w16832(const Call& c) { (void)c;     Value a2_98973 = c[0]; Value b_98974 = c[1]; Value t_98975 = c[2]; 
return ({ const Value t238808 = a2_98973; ({ const Value t238809[] = {Value(function(w16833, "", 2, {b_98974, t_98975}, 2))}; invoke(t238808, NM(16), SITE(151065), t238809, uint32_t(1)); }); });
}
// setCar 144772
Value w16936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99405 = c[0]; Value car3_99406 = c[1]; 
(void)({ const Value t239717 = i_99405; set(self, NM(696), t239717, SITE(151609)); t239717; });
(void)(i_99405 = ({ const Value t239718[] = {i_99405}; call(G.bodyOf_119, undefined, t239718, uint32_t(1)); }));
(void)({ const Value t239719 = i_99405; set(self, NM(141), t239719, SITE(151610)); t239719; });
(void)({ const Value t239721 = ({ const Value t239720 = car3_99406; truthy(t239720) ? t239720 : Value(object()); }); set(self, NM(3526), t239721, SITE(151611)); t239721; });
Value c2_99407 = ({ const Value t239724 = ({ const Value t239723 = ({ Value t239722 = G.CARS3_4651; element(t239722, i_99405); }); truthy(t239723) ? t239723 : element(G.CARS3_4651, 0.0); }); set(self, NM(160), t239724, SITE(151612)); t239724; }); Value a2_99408 = ({ const Value t239726 = ({ Value t239725 = G.ART_971; element(t239725, i_99405); }); truthy(t239726) ? t239726 : element(G.ART_971, 0.0); }); Value ax2_99409 = get(a2_99408, NM(588), SITE(151613)); Value last4_99410 = element(ax2_99409, (num(lengthOf(ax2_99409, SITE(151614))) - 1.0));
(void)({ const Value t239727 = get(c2_99407, NM(57), SITE(151615)); set(self, NM(57), t239727, SITE(151616)); t239727; });
(void)({ const Value t239732 = made(SHAPE(2266), {get(a2_99408, NM(665), SITE(151617)), get(a2_99408, NM(716), SITE(151618)), get(a2_99408, NM(42), SITE(151619)), Value(0.0), get(last4_99410, NM(7), SITE(151620)), get(element(ax2_99409, 0.0), NM(158), SITE(151621)), get(last4_99410, NM(158), SITE(151622)), (truthy(({ Value t239729 = G.ART_971; element(t239729, get(self, NM(696), SITE(151625))); })) ? ({ const Value t239728[] = {get(self, NM(696), SITE(151623))}; call(G.pipesOf2_1857, undefined, t239728, uint32_t(1)); }) : get(a2_99408, NM(603), SITE(151624))), get(a2_99408, NM(1837), SITE(151626)), ({ const Value t239730 = get(a2_99408, NM(594), SITE(151627)); truthy(t239730) ? t239730 : Value(0.0); }), ({ const Value t239731 = get(a2_99408, NM(1908), SITE(151628)); truthy(t239731) ? t239731 : get(a2_99408, NM(716), SITE(151629)); })}); set(self, NM(3236), t239732, SITE(151630)); t239732; });
(void)({ const double t239733 = 0.0; set(self, NM(652), Value(t239733), SITE(151631)); t239733; });
(void)({ const double t239735 = ({ const double t239734 = 0.0; set(self, NM(3511), Value(t239734), SITE(151632)); t239734; }); set(self, NM(1881), Value(t239735), SITE(151633)); t239735; });
(void)({ const Value t239736 = (equal(get(c2_99407, NM(57), SITE(151636)), TX(144)) ? Value(((-num(get(a2_99408, NM(665), SITE(151634)))) * 0.85)) : get(last4_99410, NM(7), SITE(151635))); set(self, NM(701), t239736, SITE(151637)); t239736; });
(void)({ const Value t239737 = listed({get(get(a2_99408, NM(718), SITE(151638)), NM(7), SITE(151639)), get(get(a2_99408, NM(718), SITE(151640)), NM(8), SITE(151641))}); set(self, NM(718), t239737, SITE(151642)); t239737; });
(void)({ const Value t239738 = (truthy(get(a2_99408, NM(1005), SITE(151649))) ? listed({get(get(a2_99408, NM(1005), SITE(151643)), NM(255), SITE(151644)), get(get(a2_99408, NM(1005), SITE(151645)), NM(256), SITE(151646)), get(c2_99407, NM(713), SITE(151647)), get(c2_99407, NM(13), SITE(151648))}) : null); set(self, NM(1005), t239738, SITE(151650)); t239738; });
(void)({ const Value t239740 = ({ const Value t239739[] = {i_99405}; call(G.leafOf_4653, undefined, t239739, uint32_t(1)); }); set(self, NM(999), t239740, SITE(151651)); t239740; });
if (truthy(({ const Value t239742 = ({ const Value t239741 = get(self, NM(999), SITE(151652)); !truthy(t239741) ? t239741 : get(self, NM(1005), SITE(151653)); }); !truthy(t239742) ? t239742 : Value((equal(get(c2_99407, NM(581), SITE(151654)), TX(250)) || equal(get(c2_99407, NM(581), SITE(151655)), TX(2566)))); }))) {
{
(void)({ Value t239744 = get(self, NM(1005), SITE(151658)); ({ const Value t239743 = get(get(self, NM(999), SITE(151656)), NM(713), SITE(151657)); put(t239744, Value(2.0), t239743); t239743; }); });
(void)({ Value t239746 = get(self, NM(1005), SITE(151661)); ({ const Value t239745 = get(get(self, NM(999), SITE(151659)), NM(13), SITE(151660)); put(t239746, Value(3.0), t239745); t239745; }); });
}
}
Value end_99411 = (truthy(({ const Value t239748 = car3_99406; !truthy(t239748) ? t239748 : get(car3_99406, NM(1471), SITE(151666)); })) ? ({ Value t239747 = get(get(car3_99406, NM(1471), SITE(151662)), NM(1763), SITE(151663)); add(t239747, get(get(car3_99406, NM(1471), SITE(151664)), NM(1940), SITE(151665))); }) : Value(0.0)); bool same_99412 = (({ Value t239749 = i_99405; equal(t239749, get(self, NM(3527), SITE(151667))); }) && equal(end_99411, get(self, NM(76), SITE(151668))));
(void)({ const Value t239750 = end_99411; set(self, NM(76), t239750, SITE(151669)); t239750; });
(void)({ const Value t239751 = i_99405; set(self, NM(3527), t239751, SITE(151670)); t239751; });
(void)({ const double t239756 = (truthy(({ const Value t239754 = G.FWD_4655; ({ const Value t239755[] = {i_99405}; invoke(t239754, NM(58), SITE(151672), t239755, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t239752 = G.AWD_4656; ({ const Value t239753[] = {i_99405}; invoke(t239752, NM(58), SITE(151671), t239753, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1925), Value(t239756), SITE(151673)); t239756; });
(void)({ const Value t239759 = ({ const Value t239758 = ({ Value t239757 = G.YEAR3_4654; element(t239757, i_99405); }); truthy(t239758) ? t239758 : Value(2010.0); }); set(self, NM(422), t239759, SITE(151674)); t239759; });
(void)({ const Value t239760 = self; invoke(t239760, NM(1671), SITE(151675), nullptr, uint32_t(0)); });
if (!same_99412) {
(void)({ const Value t239761 = self; invoke(t239761, NM(1878), SITE(151676), nullptr, uint32_t(0)); });
}
(void)({ const Value t239762 = null; set(self, NM(3524), t239762, SITE(151677)); t239762; });
return undefined;
}
// blaze 147139
Value w17091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100728 = c[0]; Value q2_100729 = c[1]; Value time_100730 = c[2]; Value in__100731 = c[3]; 
Value f3_100732 = get(self, NM(1241), SITE(155037));
if (less(f3_100732, Value(0.02), 0)) {
return undefined;
}
double m3_100733 = 70.0; double W9_100734 = 256.0; double H6_100735 = 256.0;
(void)({ const Value t243656 = self; ({ const Value t243657[] = {A3_100728, TX(13899), Value(W9_100734), Value(H6_100735), Value(m3_100733), Value(function(w17092, "", 1, {Value(W9_100734), Value(H6_100735), Value(m3_100733), f3_100732, time_100730, self}, 2)), ({ const Value t243658 = self; ({ const Value t243659[] = {A3_100728, q2_100729, ({ const Value t243660 = self; invoke(t243660, NM(1917), SITE(155038), nullptr, uint32_t(0)); }), get(get(self, NM(254), SITE(155039)), NM(115), SITE(155040)), Value((({ Value t243665 = get(get(self, NM(160), SITE(155041)), NM(203), SITE(155042)); (num(t243665) * (0.52 - (0.2 * num(({ const Value t243664 = ({ Value t243662; t243662 = ({ const Value t243663 = get(get(self, NM(539), SITE(155043)), NM(2060), SITE(155044)); if (t243663.none()) goto L243661; get(t243663, NM(2974), SITE(155045)); }); L243661: t243662; }); truthy(t243664) ? t243664 : Value(0.0); }))))); }) - (4.0 / m3_100733)))}; invoke(t243658, NM(54), SITE(155046), t243659, uint32_t(5)); }); }), null, ({ const Value t243666 = in__100731; truthy(t243666) ? t243666 : Value(true); })}; invoke(t243656, NM(1730), SITE(155047), t243657, uint32_t(9)); }); });
return undefined;
}
// clamp22 147566
Value w17138(const Call& c) { (void)c;     Value x_100898 = c[0]; Value t244143 = c[1]; if (t244143.undef()) t244143 = Value(0.0); Value a2_100899 = t244143; Value t244144 = c[2]; if (t244144.undef()) t244144 = Value(1.0); Value b_100900 = t244144; 
return (less(x_100898, a2_100899, 0) ? a2_100899 : (less(x_100898, b_100900, 1) ? b_100900 : x_100898));
}
// constructor 147580
Value w17141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100903 = c[0]; 
(void)({ const Value t244147 = ({ const Value t244146[] = {el2_100903}; construct(G.Surface_48, t244146, uint32_t(1)); }); set(self, NM(78), t244147, SITE(155586)); t244147; });
(void)({ const bool t244148 = true; set(get(self, NM(78), SITE(155587)), NM(159), Value(t244148), SITE(155588)); t244148; });
(void)({ Value t244151 = get(self, NM(78), SITE(155589)); ({ const Value t244150 = ({ const Value t244149[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t244149, uint32_t(3)); }); set(t244151, NM(512), t244150, SITE(155590)); t244150; }); });
(void)({ const Value t244152 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(2067), t244152, SITE(155591)); t244152; });
(void)({ const Value t244153 = construct(G.Motion_317, nullptr, uint32_t(0)); set(self, NM(1376), t244153, SITE(155592)); t244153; });
(void)({ const double t244154 = 0.0; set(self, NM(2291), Value(t244154), SITE(155593)); t244154; });
(void)({ const double t244155 = 0.0; set(self, NM(719), Value(t244155), SITE(155594)); t244155; });
(void)({ const Value t244156 = construct(G.Helper_3842, nullptr, uint32_t(0)); set(self, NM(1831), t244156, SITE(155595)); t244156; });
(void)({ const Value t244157 = made(SHAPE(2304), {Value(function(w17142, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(348), t244157, SITE(155596)); t244157; });
(void)({ const double t244158 = 0.0; set(self, NM(954), Value(t244158), SITE(155597)); t244158; });
return self;
}
// function 148344
Value w17192(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101223 = c[0]; 
return Value(!truthy(({ const Value t245333 = G.GONE_4759; ({ const Value t245334[] = {get(c2_101223, NM(141), SITE(156783))}; invoke(t245333, NM(58), SITE(156784), t245334, uint32_t(1)); }); })));
}
// use 148400
Value w17221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_101255 = c[0]; 
if (!truthy(({ const Value t245400 = get(G.D8_4777, NM(75), SITE(156835)); ({ const Value t245401[] = {Value(function(w17222, "", 1, {id_101255}, 2))}; invoke(t245400, NM(56), SITE(156836), t245401, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t245402 = id_101255; set(G.D8_4777, NM(577), t245402, SITE(156837)); t245402; });
(void)({ Value t245405 = get(self, NM(577), SITE(156840)); ({ const Value t245404 = ({ const Value t245403 = global(NM(541), SITE(156838)); invoke(t245403, NM(577), SITE(156839), nullptr, uint32_t(0)); }); set(t245405, NM(54), t245404, SITE(156841)); t245404; }); });
return ({ const Value t245406 = self; invoke(t245406, NM(35), SITE(156842), nullptr, uint32_t(0)); });
}
// function 148641
Value w17250(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_101309 = c.fn->held_()[1]; Box* x02_101294 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_101295 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_101301 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_101296 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_101299 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_101298 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_101303 = c.fn->held_()[9]; Box* W9_101300 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_101302 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_101328 = c[0]; 
if (truthy(({ const Value t245614 = ({ const bool t245611 = !equal(id_101293->v, null); t245611 ? Value(t245611) : get(e_101328, NM(2522), SITE(157052)); }); truthy(t245614) ? t245614 : Value(!truthy(({ const Value t245612 = get(e_101328, NM(3658), SITE(157053)); ({ const Value t245613[] = {TX(13974)}; invoke(t245612, NM(3659), SITE(157054), t245613, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f17247(land2_101302);
(void)(id_101293->v = get(e_101328, NM(2425), SITE(157055)));
(void)(x02_101294->v = get(e_101328, NM(2420), SITE(157056)));
(void)(y02_101295->v = get(e_101328, NM(2421), SITE(157057)));
(void)(dx_101296->v = (vx_101297->v = (way3_101301->v = Value(0.0))));
(void)(on13_101299->v = Value(false));
(void)(last4_101298->v = get(e_101328, NM(2517), SITE(157058)));
(void)(W9_101300->v = ({ const Value t245615 = get(call(at15_101303, undefined, nullptr, uint32_t(0)), NM(3625), SITE(157059)); truthy(t245615) ? t245615 : Value(1.0); }));
return undefined;
}
// fade 150032
Value w17397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101756 = c[0]; Value to2_101757 = c[1]; Value s2_101758 = c[2]; Value end_101759 = c[3]; 
if (!truthy(({ Value t247424; t247424 = ({ const Value t247425 = b_101756; if (t247425.none()) goto L247423; get(t247425, NM(790), SITE(158832)); }); L247423: t247424; }))) {
{
if (truthy(b_101756)) {
(void)({ const bool t247426 = true; set(b_101756, NM(2210), Value(t247426), SITE(158833)); t247426; });
}
return undefined;
}
}
Value a2_101760 = get(get(self, NM(2070), SITE(158834)), NM(3735), SITE(158835));
(void)({ const Value t247427 = get(get(b_101756, NM(790), SITE(158836)), NM(790), SITE(158837)); ({ const Value t247428[] = {to2_101757, a2_101760, Value(Jmax(0.02, (num(s2_101758) / 3.0)))}; invoke(t247427, NM(3737), SITE(158838), t247428, uint32_t(3)); }); });
if (truthy(end_101759)) {
{ try {
(void)({ const Value t247430 = get(b_101756, NM(993), SITE(158839)); ({ const Value t247431[] = {add(a2_101760, Value((num(s2_101758) * 1.6)))}; invoke(t247430, NM(1085), SITE(158840), t247431, uint32_t(1)); }); });
}
 catch (Thrown& t247429) { (void)t247429; 
} }
}
return undefined;
}
// function 150207
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value e_101855 = c[0]; 
return Value((({ Value t247990 = ({ const Value t247987[] = {e_101855, TX(1988), TX(1987), TX(1132)}; call(G.at13_4830, undefined, t247987, uint32_t(4)); }); (num(t247990) * num(({ const Value t247988 = e_101855; ({ const Value t247989[] = {Value(0.0), Value(5.0)}; invoke(t247988, NM(405), SITE(159205), t247989, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150239
Value w17486(const Call& c) { Globals& G = *now_; (void)c;     Value e_101884 = c[0]; 
return Value(({ Value t248182 = ({ const Value t248180[] = {e_101884, TX(207), TX(1982), TX(14158), TX(8133)}; call(G.at13_4830, undefined, t248180, uint32_t(5)); }); (num(t248182) * num(({ Value t248181 = get(e_101884, NM(352), SITE(159293)); add(t248181, Value((0.3 * num(get(e_101884, NM(3774), SITE(159294)))))); }))); }));
}
// function 150318
Value w17559(const Call& c) { Globals& G = *now_; (void)c;     Value e_101957 = c[0]; 
return Value((({ double t248736 = ({ double t248735 = ({ double t248732 = ({ Value t248730 = ({ Value t248728 = ({ const Value t248724 = e_101957; ({ const Value t248725[] = {Value(900.0)}; invoke(t248724, NM(218), SITE(159538), t248725, uint32_t(1)); }); }); add(t248728, Value((0.5 * num(({ const Value t248726 = e_101957; ({ const Value t248727[] = {TX(61)}; invoke(t248726, NM(54), SITE(159539), t248727, uint32_t(1)); }); }))))); }); (num(t248730) * num(({ const Value t248729[] = {e_101957, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4831, undefined, t248729, uint32_t(4)); }))); }); (t248732 * num(({ const Value t248731[] = {get(e_101957, NM(135), SITE(159540)), Value(14.0), Value(19.0)}; call(G.up3_4828, undefined, t248731, uint32_t(3)); }))); }); (t248735 * num(((equal(get(e_101957, NM(79), SITE(159542)), TX(34)) || equal(get(e_101957, NM(79), SITE(159543)), TX(35))) ? Value(1.0) : ({ const Value t248733 = e_101957; ({ const Value t248734[] = {Value(125.0), Value(262.0)}; invoke(t248733, NM(422), SITE(159541), t248734, uint32_t(2)); }); })))); }); (t248736 * ((equal(get(e_101957, NM(1981), SITE(159544)), Value(6.0)) || equal(get(e_101957, NM(1981), SITE(159545)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 150330
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value e_101969 = c[0]; 
return Value((({ double t248836 = ({ Value t248834 = ({ Value t248830 = ({ const Value t248824[] = {e_101969, TX(1985), TX(61), TX(8608), TX(14148)}; call(G.at13_4830, undefined, t248824, uint32_t(5)); }); add(t248830, ({ const Value t248829 = ({ const Value t248825 = e_101969; ({ const Value t248826[] = {TX(7737), Value(700.0)}; invoke(t248825, NM(2268), SITE(159583), t248826, uint32_t(2)); }); }); truthy(t248829) ? t248829 : ({ const Value t248827 = e_101969; ({ const Value t248828[] = {TX(1346), Value(700.0)}; invoke(t248827, NM(2268), SITE(159584), t248828, uint32_t(2)); }); }); })); }); (num(t248834) * num(({ Value t248833 = ({ const Value t248831[] = {e_101969, Value(4.8), Value(8.2)}; call(G.hours_4831, undefined, t248831, uint32_t(3)); }); add(t248833, ({ const Value t248832[] = {e_101969, Value(19.0), Value(22.0)}; call(G.hours_4831, undefined, t248832, uint32_t(3)); })); }))); }); (t248836 * num(({ const Value t248835[] = {get(e_101969, NM(135), SITE(159585)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t248835, uint32_t(3)); }))); }) * 0.6));
}
// function 150523
Value w17701(const Call& c) { (void)c;     Value e_102107 = c[0]; 
return Value((({ Value t249556 = get(e_102107, NM(352), SITE(159955)); (num(t249556) * num(({ Value t249555 = ({ const Value t249551 = e_102107; ({ const Value t249552[] = {TX(97), TX(1982)}; invoke(t249551, NM(54), SITE(159956), t249552, uint32_t(2)); }); }); add(t249555, Value((0.4 * num(({ const Value t249553 = e_102107; ({ const Value t249554[] = {TX(1831)}; invoke(t249553, NM(54), SITE(159957), t249554, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 150585
Value w17766(const Call& c) { (void)c;     Value e_102172 = c[0]; 
return Value(({ double t250011 = ({ Value t250008 = ({ const Value t250004 = e_102172; ({ const Value t250005[] = {Value(2.0), Value(10.0)}; invoke(t250004, NM(405), SITE(160210), t250005, uint32_t(2)); }); }); (num(t250008) * num(({ const Value t250006 = e_102172; ({ const Value t250007[] = {TX(8377)}; invoke(t250006, NM(54), SITE(160211), t250007, uint32_t(1)); }); }))); }); (t250011 * num(({ const Value t250009 = e_102172; ({ const Value t250010[] = {Value(38.0)}; invoke(t250009, NM(71), SITE(160212), t250010, uint32_t(1)); }); }))); }));
}
// spl 150703
Value w17796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102229 = c[0]; Value x_102230 = c[1]; Value z_102231 = c[2]; Value t250282 = c[3]; if (t250282.undef()) t250282 = Value(0.0); Value h4_102232 = t250282; 
Value e_102233 = get(self, NM(247), SITE(160412)); double d_102234 = Jmax(5.0, Jhypot({(num(x_102230) - num(get(self, NM(1819), SITE(160413)))), num(z_102231), num(h4_102232)})); double low9_102235 = (less(h4_102232, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t250291 = ({ double t250289 = ({ double t250288 = (num(L3_102229) - (20.0 * std::log10(d_102234))); (t250288 - (low9_102235 * Jmin(9.0, (d_102234 * (truthy(({ const Value t250287 = ({ const Value t250283 = get(e_102233, NM(3783), SITE(160414)); ({ const Value t250284[] = {TX(1934)}; invoke(t250283, NM(58), SITE(160415), t250284, uint32_t(1)); }); }); truthy(t250287) ? t250287 : ({ const Value t250285 = get(e_102233, NM(3783), SITE(160416)); ({ const Value t250286[] = {TX(8377)}; invoke(t250285, NM(58), SITE(160417), t250286, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t250289 - (truthy(get(e_102233, NM(3786), SITE(160418))) ? (Jmin(7.0, (1.5 + (d_102234 * 0.008))) * low9_102235) : 0.0)); }); (t250291 - (3.0 * num(({ const Value t250290[] = {Value(((num(get(e_102233, NM(302), SITE(160419))) - 4.0) / 8.0))}; call(G.lim4_4849, undefined, t250290, uint32_t(1)); })))); }));
}
// worth 150792
Value w17801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102254 = c[0]; 
Value V5_102255 = element(G.VOX_4856, v_102254); Value e_102256 = get(self, NM(247), SITE(160560)); Value m3_102257 = element(V5_102255, 7.0);
if ((!truthy(({ const Value t250432 = element(V5_102255, 0.0); ({ const Value t250433[] = {get(e_102256, NM(79), SITE(160561))}; invoke(t250432, NM(306), SITE(160562), t250433, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t250434 = self; ({ const Value t250435[] = {v_102254}; invoke(t250434, NM(2890), SITE(160563), t250435, uint32_t(1)); }); }), SITE(160564))))) {
return Value(0.0);
}
Value w_102258 = ({ const Value t250436 = V5_102255; const Value t250437 = element(t250436, Value(6.0)); ({ const Value t250438[] = {e_102256}; call(t250437, t250436, t250438, uint32_t(1)); }); });
if (!less(w_102258, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_102259 = ({ const Value t250439[] = {Value((num(get(e_102256, NM(134), SITE(160565))) * 2.2))}; call(G.lim4_4849, undefined, t250439, uint32_t(1)); });
(void)(w_102258 = Value(({ Value t250441 = w_102258; (num(t250441) * (1.0 - (num(wet7_102259) * (1.0 - num(({ const Value t250440 = get(m3_102257, NM(134), SITE(160566)); !t250440.none() ? t250440 : Value(1.0); })))))); })));
if (less(get(e_102256, NM(273), SITE(160567)), Value(0.2), 1)) {
(void)(w_102258 = Value((num(w_102258) * 0.35)));
}
if (truthy(({ const Value t250442 = get(e_102256, NM(3786), SITE(160568)); !truthy(t250442) ? t250442 : Value(equal(get(m3_102257, NM(3796), SITE(160569)), Value(1.0))); }))) {
(void)(w_102258 = Value((num(w_102258) * 0.35)));
}
(void)(w_102258 = Value(({ Value t250445 = w_102258; (num(t250445) * (1.0 - ({ Value t250444 = ({ const Value t250443[] = {Value(((num(get(e_102256, NM(302), SITE(160570))) - 7.0) / 6.0))}; call(G.lim4_4849, undefined, t250443, uint32_t(1)); }); (num(t250444) * (truthy(get(m3_102257, NM(3796), SITE(160571))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_102258)));
}
// stopMusic 151693
Value w17911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t252013 = c[0]; if (t252013.undef()) t252013 = Value(0.3); Value s2_102690 = t252013; 
Value m3_102691 = get(self, NM(577), SITE(162048));
if (!truthy(m3_102691)) {
return undefined;
}
(void)({ const Value t252014 = null; set(self, NM(577), t252014, SITE(162049)); t252014; });
(void)({ const bool t252015 = true; set(m3_102691, NM(2210), Value(t252015), SITE(162050)); t252015; });
(void)({ Value t252017; t252017 = ({ const Value t252018 = self; const Value t252019 = get(t252018, NM(1993), SITE(162051)); if (t252019.none()) goto L252016; ({ const Value t252020[] = {made(SHAPE(2409), {get(self, NM(153), SITE(162052)), get(m3_102691, NM(164), SITE(162053))})}; call(t252019, t252018, t252020, uint32_t(1)); }); }); L252016: t252017; });
if (truthy(get(m3_102691, NM(790), SITE(162054)))) {
{ try {
Value a2_102692 = get(get(self, NM(2070), SITE(162055)), NM(3735), SITE(162056));
(void)({ const Value t252022 = get(get(m3_102691, NM(790), SITE(162057)), NM(790), SITE(162058)); ({ const Value t252023[] = {Value(0.0), a2_102692, Value((num(s2_102690) / 3.0))}; invoke(t252022, NM(3737), SITE(162059), t252023, uint32_t(3)); }); });
(void)({ const Value t252024 = get(m3_102691, NM(993), SITE(162060)); ({ const Value t252025[] = {add(a2_102692, Value((num(s2_102690) * 1.6)))}; invoke(t252024, NM(1085), SITE(162061), t252025, uint32_t(1)); }); });
}
 catch (Thrown& t252021) { (void)t252021; 
} }
}
return undefined;
}
// drop 151797
Value w17923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102731 = c[0]; Value t252157 = c[1]; if (t252157.undef()) t252157 = Value(0.3); Value s2_102732 = t252157; 
Value i_102733 = ({ const Value t252158 = get(self, NM(1396), SITE(162209)); ({ const Value t252159[] = {v_102731}; invoke(t252158, NM(383), SITE(162210), t252159, uint32_t(1)); }); });
if (less(i_102733, Value(0.0), 3)) {
(void)({ const Value t252160 = get(self, NM(1396), SITE(162211)); ({ const Value t252161[] = {i_102733, Value(1.0)}; invoke(t252160, NM(344), SITE(162212), t252161, uint32_t(2)); }); });
}
(void)({ const bool t252162 = true; set(v_102731, NM(2210), Value(t252162), SITE(162213)); t252162; });
if (truthy(get(v_102731, NM(790), SITE(162214)))) {
{ try {
Value a2_102734 = get(get(self, NM(2070), SITE(162215)), NM(3735), SITE(162216));
(void)({ const Value t252164 = get(get(v_102731, NM(790), SITE(162217)), NM(790), SITE(162218)); ({ const Value t252165[] = {a2_102734}; invoke(t252164, NM(3736), SITE(162219), t252165, uint32_t(1)); }); });
(void)({ const Value t252166 = get(get(v_102731, NM(790), SITE(162220)), NM(790), SITE(162221)); ({ const Value t252167[] = {Value(0.0), a2_102734, Value((num(s2_102732) / 4.0))}; invoke(t252166, NM(3737), SITE(162222), t252167, uint32_t(3)); }); });
(void)({ const Value t252168 = get(v_102731, NM(993), SITE(162223)); ({ const Value t252169[] = {add(a2_102734, Value((num(s2_102732) * 1.3)))}; invoke(t252168, NM(1085), SITE(162224), t252169, uint32_t(1)); }); });
}
 catch (Thrown& t252163) { (void)t252163; 
} }
}
return undefined;
}
// function 151830
Value w17928(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102737 = c.fn->held_()[0];  Value x_102740 = c[0]; 
if (!truthy(x_102740)) {
(void)({ const Value t252212 = get(self, NM(3035), SITE(162264)); ({ const Value t252213[] = {id_102737}; invoke(t252212, NM(528), SITE(162265), t252213, uint32_t(1)); }); });
}
return x_102740;
}
// n3 152234
Value f17961(double k_102914, double p_102915, Value t_102905) { Globals& G = *now_; 
return ({ const Value t252836[] = {Value(83.0), Value(k_102914), Value((num(t_102905) / p_102915))}; call(G.noise_261, undefined, t252836, uint32_t(3)); });
}
// function 154213
Value w18183(const Call& c) { (void)c;   const Value h4_103853 = c.fn->held_()[0];  Value i_103854 = c[0]; 
return ({ const Value t255663[] = {({ const Value t255664 = h4_103853; ({ const Value t255665[] = {i_103854, add(i_103854, Value(2.0))}; invoke(t255664, NM(232), SITE(165251), t255665, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(165250)), undefined, t255663, uint32_t(2)); });
}
// heading 154379
Value w18208(const Call& c) { (void)c;   const Value a2_103909 = c.fn->held_()[0];   
return a2_103909;
}
// function 154694
Value w18249(const Call& c) { (void)c;     Value f3_104168 = c[0]; 
return Value(less(get(f3_104168, NM(248), SITE(165998)), Value((-0.2)), 1));
}
// function 154735
Value w18262(const Call& c) { (void)c;   const Value I2_104197 = c.fn->held_()[0]; const Value hz_104191 = c.fn->held_()[1]; const Value L3_104179 = c.fn->held_()[2]; const Value lit7_104182 = c.fn->held_()[3]; const double warm16_104194 = num(c.fn->held_()[4]); const Value cover3_104192 = c.fn->held_()[5]; const Value snow2_104185 = c.fn->held_()[6]; const Value here3_104180 = c.fn->held_()[7];  Value q2_104237 = c[0]; Value k_104238 = c[1]; Value t_104239 = c[2]; 
return f18258(q2_104237, 0.0, k_104238, t_104239, I2_104197, hz_104191, L3_104179, lit7_104182, warm16_104194, cover3_104192, snow2_104185, here3_104180);
}
// news 155952
Value w18372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t258274 = ({ Value t258273 = get(get(self, NM(200), SITE(167723)), NM(437), SITE(167724)); equal(t258273, Value(G.LIVE2_1697)); }); !t258274 ? Value(t258274) : get(self, NM(2315), SITE(167725)); }))) {
{
Value w_104823 = get(self, NM(2315), SITE(167726));
(void)({ Value t258275 = get(w_104823, NM(1071), SITE(167727)); f1841(t258275, Value(function(w18373, "", 1, {w_104823}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 156883
Value w18482(const Call& c) { (void)c;   const double y_105060 = num(c.fn->held_()[0]); const Value L0_105092 = c.fn->held_()[1]; const double e_105065 = num(c.fn->held_()[2]); const Value x_105038 = c.fn->held_()[3]; const Value at15_105263 = c.fn->held_()[4]; const Value soft9_105063 = c.fn->held_()[5]; const Value range3_105098 = c.fn->held_()[6]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L3_105291 = c[0]; Value k_105292 = c[1]; 
return f18474((y_105060 + (num(k_105292) * 18.0)), L3_105291, undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
}
// function 157946
Value w18585(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_105743 = c[0]; Value i_105744 = c[1]; 
if (less(v_105743, Value((-0.9)), 0)) {
(void)({ const double t261112 = (-1.0); put(get(self, NM(487), SITE(170787)), i_105744, Value(t261112)); t261112; });
}
return undefined;
}
// told2 158843
Value w18627(const Call& c) { (void)c;     Value x_105854 = c[0]; 
return Value(equal(get(get(x_105854, NM(248), SITE(171045)), NM(2073), SITE(171046)), TX(3029)));
}
// act 159208
Value w18737(const Call& c) { (void)c;     Value x_105955 = c[0]; 
(void)({ const double t261463 = 1.0; set(get(x_105955, NM(202), SITE(171148)), NM(2080), Value(t261463), SITE(171149)); t261463; });
return undefined;
}
// lines 159597
Value w18845(const Call& c) { Globals& G = *now_; (void)c;     Value x_106067 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_106067, NM(202), SITE(171305)), NM(2060), SITE(171306)), TX(3031)) ? TX(15445) : (truthy(({ const Value t261560[] = {x_106067}; call(G.told2_5034, undefined, t261560, uint32_t(1)); })) ? TX(15446) : TX(15447)))}), listed({TX(3032), TX(15448), TX(15449)}), listed({TX(2), (truthy(get(get(x_106067, NM(202), SITE(171307)), NM(3995), SITE(171308))) ? TX(15450) : TX(15451))}), listed({TX(2555), (equal(get(get(x_106067, NM(202), SITE(171311)), NM(3995), SITE(171312)), TX(3750)) ? TX(15452) : (equal(get(get(x_106067, NM(202), SITE(171309)), NM(3995), SITE(171310)), TX(15122)) ? TX(15453) : TX(15454))), TX(15455)})});
}
// none 159635
Value w18860(const Call& c) { (void)c;      
return TX(15508);
}
// tease 159652
Value w18867(const Call& c) { (void)c;      
return TX(15524);
}
// function 159735
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value x_106108 = c[0]; 
return ({ const Value t261591 = ({ const Value t261589[] = {x_106108}; call(G.open8_5048, undefined, t261589, uint32_t(1)); }); truthy(t261591) ? t261591 : ({ const Value t261590[] = {x_106108}; call(G.night9_5049, undefined, t261590, uint32_t(1)); }); });
}
// function 159738
Value w18901(const Call& c) { (void)c;     Value x_106113 = c[0]; 
return Value((less(get(x_106113, NM(146), SITE(171412)), Value(9.0), 1) && less(get(x_106113, NM(146), SITE(171413)), Value(19.0), 0)));
}
// function 160338
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_106284 = c.fn->held_()[0]; const Value ground5_106285 = c.fn->held_()[1]; const Value car3_106283 = c.fn->held_()[2];  Value l_106286 = c[0]; 
return Value((((equal(get(l_106286, NM(248), SITE(171573)), dist_106284) && !truthy(get(l_106286, NM(146), SITE(171574)))) && equal(({ const Value t261855 = get(l_106286, NM(266), SITE(171575)); truthy(t261855) ? t261855 : TX(2); }), ground5_106285)) && ({ Value t261857 = get(l_106286, NM(78), SITE(171576)); equal(t261857, ({ const Value t261856[] = {car3_106283}; call(G.setting_5156, undefined, t261856, uint32_t(1)); })); })));
}
// function 160489
Value w19042(const Call& c) { (void)c;   const Value s2_106377 = c.fn->held_()[0]; const Value car3_106378 = c.fn->held_()[1]; const Value x_106379 = c.fn->held_()[2];  Value h4_106383 = c[0]; 
return f5423(s2_106377, car3_106378, get(x_106379, NM(202), SITE(171701)), h4_106383);
}
// function 160489
Value w19044(const Call& c) { (void)c;     Value q2_106385 = c[0]; 
return get(q2_106385, NM(555), SITE(171704));
}
// jobName 160546
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value j_106401 = c[0]; 
return (equal(get(j_106401, NM(164), SITE(171732)), TX(2596)) ? glue({TX(15587), ({ const Value t262102[] = {get(j_106401, NM(141), SITE(171728))}; call(G.a_5088, undefined, t262102, uint32_t(1)); })}) : glue({TX(15588), get(j_106401, NM(116), SITE(171729)), TX(3193), ({ const Value t262103[] = {get(({ Value t262104 = G.RIVALS_5123; element(t262104, get(j_106401, NM(1821), SITE(171730))); }), NM(146), SITE(171731))}; call(G.short_5219, undefined, t262103, uint32_t(1)); })}));
}
// function 160841
Value w19083(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_106442 = c.fn->held_()[0];  Value id2_106445 = c[0]; 
return ({ const Value t262162 = get(element(G.RIVALS_5123, id2_106445), NM(2136), SITE(171794)); ({ const Value t262163[] = {cls_106442}; invoke(t262162, NM(306), SITE(171795), t262163, uint32_t(1)); }); });
}
// function 160918
Value w19133(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106483 = c.fn->held_()[0];  Value c2_106484 = c[0]; 
return ({ const Value t262231[] = {s2_106483, c2_106484}; call(G.fit2_5238, undefined, t262231, uint32_t(2)); });
}
// ok 160925
Value w19162(const Call& c) { (void)c;     Value s2_106501 = c[0]; 
return ({ const bool t262268 = ((!truthy(get(s2_106501, NM(2103), SITE(171887))) && !truthy(get(s2_106501, NM(2104), SITE(171888)))) && less(get(s2_106501, NM(2036), SITE(171889)), Value(0.0), 1)); !t262268 ? Value(t262268) : ({ const Value t262266 = get(s2_106501, NM(1431), SITE(171890)); ({ const Value t262267[] = {Value(function(w19163, "", 1, {s2_106501}, 2))}; invoke(t262266, NM(56), SITE(171891), t262267, uint32_t(1)); }); }); });
}
// finance 161161
Value w19201(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106581 = c[0]; Value id_106582 = c[1]; 
(void)({ const Value t262507[] = {s2_106581}; call(G.free2_5247, undefined, t262507, uint32_t(1)); });
Value l_106583 = ({ const Value t262508 = get(s2_106581, NM(1793), SITE(172067)); ({ const Value t262509[] = {Value(function(w19202, "", 1, {id_106582}, 2))}; invoke(t262508, NM(381), SITE(172068), t262509, uint32_t(1)); }); });
(void)({ const Value t262510[] = {l_106583, TX(15648)}; call(G.need2_5246, undefined, t262510, uint32_t(2)); });
(void)({ const Value t262511[] = {Value((((less(get(l_106583, NM(547), SITE(172069)), Value(12000.0), 3) && less(get(s2_106581, NM(65), SITE(172070)), Value(40.0), 3)) && !truthy(get(s2_106581, NM(2038), SITE(172071)))) && !({ Value t262513 = get(get(s2_106581, NM(2006), SITE(172072)), NM(4020), SITE(172073)); less(t262513, ({ const Value t262512[] = {s2_106581}; call(G.stamp2_5173, undefined, t262512, uint32_t(1)); }), 1); }))), TX(15681)}; call(G.need2_5246, undefined, t262511, uint32_t(2)); });
(void)({ const Value t262514[] = {Value(less(lengthOf(get(s2_106581, NM(1431), SITE(172074)), SITE(172075)), Value(4.0), 0)), TX(15656)}; call(G.need2_5246, undefined, t262514, uint32_t(2)); });
Value down5_106584 = ({ const Value t262515[] = {Value((num(get(l_106583, NM(547), SITE(172076))) * 0.35))}; call(G.round52_5060, undefined, t262515, uint32_t(1)); }); double rest5_106585 = (num(get(l_106583, NM(547), SITE(172077))) - num(down5_106584));
(void)({ const Value t262516[] = {s2_106581, down5_106584}; call(G.cash_5249, undefined, t262516, uint32_t(2)); });
(void)({ const Value t262517 = made(SHAPE(2557), {Value(Jround((rest5_106585 * 1.12))), Value(rest5_106585), Value(Jround((rest5_106585 * 0.006))), get(get(l_106583, NM(1072), SITE(172078)), NM(50), SITE(172079))}); set(s2_106581, NM(2038), t262517, SITE(172080)); t262517; });
(void)f5338(s2_106581, Value(rest5_106585), TX(3095));
(void)({ const Value t262518 = G.A2_5250; ({ const Value t262519[] = {s2_106581, id_106582}; invoke(t262518, NM(2170), SITE(172081), t262519, uint32_t(2)); }); });
(void)({ const Value t262520[] = {s2_106581, glue({({ const Value t262521[] = {Value(rest5_106585)}; call(G.money_5059, undefined, t262521, uint32_t(1)); }), TX(15682), ({ const Value t262522[] = {get(get(s2_106581, NM(2038), SITE(172082)), NM(1981), SITE(172083))}; call(G.money_5059, undefined, t262522, uint32_t(1)); }), TX(15683)})}; call(G.note_5136, undefined, t262520, uint32_t(2)); });
return undefined;
}
// advertise 161186
Value w19206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106593 = c[0]; Value id_106594 = c[1]; 
(void)({ const Value t262552[] = {s2_106593}; call(G.free2_5247, undefined, t262552, uint32_t(1)); });
Value c2_106595 = ({ const Value t262553[] = {s2_106593, id_106594}; call(G.own8_5174, undefined, t262553, uint32_t(2)); });
(void)({ const Value t262554[] = {Value(!truthy(({ Value t262556; t262556 = ({ const Value t262557 = c2_106595; if (t262557.none()) goto L262555; get(t262557, NM(2009), SITE(172099)); }); L262555: t262556; }))), TX(15684)}; call(G.need2_5246, undefined, t262554, uint32_t(2)); });
(void)({ const Value t262558[] = {({ const Value t262563 = ({ const Value t262562 = ({ const Value t262559 = c2_106595; !truthy(t262559) ? t262559 : Value(!truthy(get(c2_106595, NM(1995), SITE(172100)))); }); !truthy(t262562) ? t262562 : Value(({ Value t262561 = get(c2_106595, NM(581), SITE(172101)); less(t262561, ({ const Value t262560[] = {s2_106593}; call(G.stamp2_5173, undefined, t262560, uint32_t(1)); }), 2); })); }); !truthy(t262563) ? t262563 : Value(!truthy(get(c2_106595, NM(2037), SITE(172102)))); }), TX(15690)}; call(G.need2_5246, undefined, t262558, uint32_t(2)); });
(void)({ const Value t262564[] = {Value(!truthy(get(c2_106595, NM(2165), SITE(172103)))), ({ const Value t262565[] = {c2_106595}; call(G.NOTYOURS_5295, undefined, t262565, uint32_t(1)); })}; call(G.need2_5246, undefined, t262564, uint32_t(2)); });
(void)({ const Value t262566[] = {s2_106593, Value(40.0)}; call(G.cash_5249, undefined, t262566, uint32_t(2)); });
(void)f5338(s2_106593, Value((-40.0)), TX(3318));
(void)({ const Value t262568 = add(({ const Value t262567[] = {s2_106593}; call(G.stamp2_5173, undefined, t262567, uint32_t(1)); }), Value(1.0)); set(c2_106595, NM(2037), t262568, SITE(172104)); t262568; });
return undefined;
}
// function 161462
Value w19232(const Call& c) { (void)c;   const Value keep4_106696 = c.fn->held_()[0];  Value c2_106700 = c[0]; 
return ({ const Value t262999 = get(c2_106700, NM(2165), SITE(172391)); truthy(t262999) ? t262999 : Value((equal(c2_106700, keep4_106696) && (f5342(keep4_106696) < 1500.0))); });
}
// noRoof 162000
Value w19302(const Call& c) { Globals& G = *now_; (void)c;     Value i_106856 = c[0]; 
return ({ const Value t263589 = ({ const Value t263587 = ({ const Value t263581 = listed({TX(3097), TX(1615)}); ({ const Value t263582[] = {({ Value t263584; t263584 = ({ const Value t263585 = element(G.CARS4_5070, i_106856); if (t263585.none()) goto L263583; get(t263585, NM(57), SITE(172889)); }); L263583: t263584; })}; invoke(t263581, NM(306), SITE(172890), t263582, uint32_t(1)); }); }); truthy(t263587) ? t263587 : Value(equal(({ const Value t263586[] = {i_106856}; call(G.bodyOf_119, undefined, t263586, uint32_t(1)); }), Value(15.0))); }); truthy(t263589) ? t263589 : Value(equal(({ const Value t263588[] = {i_106856}; call(G.bodyOf_119, undefined, t263588, uint32_t(1)); }), Value(22.0))); });
}
// function 163003
Value w19366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106991 = c[0]; 
return ({ const Value t263941[] = {glue({TX(15957), ({ const Value t263942[] = {get(c2_106991, NM(141), SITE(173282))}; call(G.the_5080, undefined, t263942, uint32_t(1)); })}), listed({TX(2937), get(c2_106991, NM(50), SITE(173283))}), made(SHAPE(2575), {glue({get(get(c2_106991, NM(1995), SITE(173284)), NM(12), SITE(173285)), TX(3020), (less(get(get(c2_106991, NM(1995), SITE(173286)), NM(12), SITE(173287)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2935)}), Value(1.0)})}; call(G.ch_5316, undefined, t263941, uint32_t(3)); });
}
// function 163070
Value w19388(const Call& c) { (void)c;     Value x_107060 = c[0]; 
return element(get(x_107060, NM(2031), SITE(173712)), 0.0);
}
// pass 163336
Value w19527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107312 = c[0]; Value res_107313 = c[1]; 
(void)({ const bool t265354 = true; set(r_107312, NM(2409), Value(t265354), SITE(174734)); t265354; });
(void)({ const Value t265357 = ({ const Value t265355 = r_107312; ({ const Value t265356[] = {res_107313}; invoke(t265355, NM(1004), SITE(174735), t265356, uint32_t(1)); }); }); set(r_107312, NM(1254), t265357, SITE(174736)); t265357; });
return undefined;
}
// plan 163591
Value w19569(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_7424;
}
// function 164654
Value w19663(const Call& c) { (void)c;   const Value c2_107675 = c.fn->held_()[0];  Value p_107676 = c[0]; 
return ({ Value t266371 = get(c2_107675, NM(153), SITE(175892)); f5678(p_107676, t266371, get(c2_107675, NM(78), SITE(175893))); });
}
// at 164788
Value w19693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107746 = c[0]; 
Value m3_107747 = ({ Value t266491 = get(self, NM(696), SITE(176019)); Value t266492 = get(self, NM(164), SITE(176020)); f5679(t_107746, t266491, t266492, get(get(self, NM(143), SITE(176021)), NM(119), SITE(176022))); });
if (truthy(get(m3_107747, NM(1070), SITE(176023)))) {
return null;
}
if (truthy(({ const Value t266494 = get(m3_107747, NM(58), SITE(176024)); !truthy(t266494) ? t266494 : Value(({ Value t266493 = get(m3_107747, NM(142), SITE(176025)); !equal(t266493, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t266495 = 1.0; set(m3_107747, NM(673), Value(t266495), SITE(176026)); t266495; });
}
return m3_107747;
}
// function 164846
Value w19733(const Call& c) { (void)c;   const Value x_107764 = c.fn->held_()[0]; const Value d_107765 = c.fn->held_()[1];  Value p_107766 = c[0]; 
return ({ const Value t266509 = p_107766; ({ const Value t266510[] = {Value((num(x_107764) - (num(d_107765) * 0.78))), Value(0.0), Value(function(w19734, "", 1, {}, 2)), Value(0.0), d_107765, Value(1.0)}; invoke(t266509, NM(458), SITE(176037), t266510, uint32_t(6)); }); });
}
// fits 164998
Value w19746(const Call& c) { (void)c;     Value G17_107793 = c[0]; 
return get(G17_107793, NM(1072), SITE(176047));
}
// kettle 165085
Value w19751(const Call& c) { (void)c;     Value p_107814 = c[0]; Value t_107815 = c[1]; Value boil_107816 = c[2]; 
double j_107817 = (truthy(boil_107816) ? (std::sin((num(t_107815) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t266654 = p_107814; ({ const Value t266655[] = {Value(j_107817), Value(0.0), Value(function(w19752, "", 1, {}, 2))}; invoke(t266654, NM(458), SITE(176117), t266655, uint32_t(3)); }); });
{ double n3_107819 = 0.0;
for (; ({ double t266657 = n3_107819; (t266657 < (truthy(boil_107816) ? 5.0 : 2.0)); }); (n3_107819 = (n3_107819 + 1.0))) {
{
Value u_107820 = ({ double t266658 = (truthy(boil_107816) ? 0.9 : 0.28); double t266659 = n3_107819; f61(t_107815, t266658, t266659, Value((truthy(boil_107816) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t266660 = p_107814; ({ const Value t266661[] = {Value(({ double t266663 = (0.3 + (num(u_107820) * (truthy(boil_107816) ? 0.3 : 0.06))); (t266663 + (0.02 * std::sin(({ double t266662 = (num(t_107815) * 2.0); (t266662 + n3_107819); })))); })), Value((0.16 + (num(u_107820) * 0.42))), Value((0.025 + (num(u_107820) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t266664 = (truthy(boil_107816) ? 0.5 : 0.22); (t266664 * std::sin((num(u_107820) * M_PI))); }))}; invoke(t266660, NM(240), SITE(176118), t266661, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165636
Value w19812(const Call& c) { (void)c;     Value c2_107986 = c[0]; 
return ({ const Value t267113 = get(c2_107986, NM(254), SITE(176414)); ({ const Value t267114[] = {({ const Value t267115 = c2_107986; ({ const Value t267116[] = {get(get(c2_107986, NM(794), SITE(176415)), NM(2276), SITE(176416))}; invoke(t267115, NM(114), SITE(176417), t267116, uint32_t(1)); }); }), ({ Value t267117 = get(get(c2_107986, NM(561), SITE(176418)), NM(8), SITE(176419)); add(t267117, Value((0.47 * num(get(get(c2_107986, NM(561), SITE(176420)), NM(164), SITE(176421)))))); }), Value(function(w19813, "", 1, {c2_107986}, 2))}; invoke(t267113, NM(54), SITE(176422), t267114, uint32_t(3)); }); });
}
// at 165953
Value w19870(const Call& c) { (void)c;   const Value w_108149 = c.fn->held_()[0]; const Value t0_108150 = c.fn->held_()[1]; const Value t1_108153 = c.fn->held_()[2];  Value t_108156 = c[0]; 
Value m3_108157 = ({ const Value t267507 = w_108149; ({ const Value t267508[] = {t_108156}; invoke(t267507, NM(54), SITE(176726), t267508, uint32_t(1)); }); });
return made(SHAPE(2664), {m3_108157, (truthy(({ const Value t267512 = ({ const Value t267510 = ({ const Value t267509 = m3_108157; !truthy(t267509) ? t267509 : Value(less(t_108156, t0_108150, 1)); }); !truthy(t267510) ? t267510 : Value(less(t_108156, t1_108153, 0)); }); !truthy(t267512) ? t267512 : Value(({ Value t267511 = get(m3_108157, NM(142), SITE(176727)); equal(t267511, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w19871, "", 1, {m3_108157, t_108156, t0_108150, t1_108153}, 2))}) : Value(array()))});
}
// function 166008
Value w19889(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166073
Value w19939(const Call& c) { Globals& G = *now_; (void)c;   const Value b_108200 = c.fn->held_()[0]; const Value u_108201 = c.fn->held_()[1];  Value q2_108202 = c[0]; Value i_108203 = c[1]; 
return Value(double(i32(num(({ const Value t267661[] = {q2_108202, element(b_108200, i_108203), u_108201}; call(G.mix23_5471, undefined, t267661, uint32_t(3)); }))) | i32(0.0)));
}
// function 166788
Value w20008(const Call& c) { (void)c;   Box* n3_108384 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_108385 = c[0]; 
return ({ const Value t268238 = p2_108385; ({ const Value t268239[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_108384->v)) & i32(1.0))) ? TX(16693) : TX(4050)), Value(0.017)}; invoke(t268238, NM(204), SITE(177259), t268239, uint32_t(3)); }); });
}
// inside10 167179
Value w20021(const Call& c) { (void)c;     Value f3_108432 = c[0]; 
return Value(function(w20022, "", 1, {f3_108432}, 2));
}
// function 167182
Value w20023(const Call& c) { (void)c;     const Value t268365 = listOf(c[0]); Value k_108434 = element(t268365, 0.0); const Value t268366 = listOf(element(t268365, 1.0)); Value l_108435 = element(t268366, 0.0); Value f3_108436 = element(t268366, 1.0); 
return listed({add(TX(16720), k_108434), listed({l_108435, Value(function(w20024, "", 1, {f3_108436}, 2))})});
}
// function 167260
Value w20050(const Call& c) { (void)c;   const Value c2_108485 = c.fn->held_()[0]; const double u_108486 = num(c.fn->held_()[1]);  Value p_108488 = c[0]; 
return ({ const Value t268494 = p_108488; ({ const Value t268495[] = {Value(0.0), Value(0.0), Value(function(w20051, "", 1, {c2_108485}, 2)), Value((num(get(c2_108485, NM(153), SITE(177460))) * ((u_108486 < 0.7) ? 2.0 : 0.0)))}; invoke(t268494, NM(458), SITE(177461), t268495, uint32_t(4)); }); });
}
// function 167847
Value w20151(const Call& c) { (void)c;   const Value c2_108730 = c.fn->held_()[0];  Value p2_108733 = c[0]; 
(void)({ const Value t269270 = p2_108733; ({ const Value t269271[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1796), Value(0.012)}; invoke(t269270, NM(204), SITE(177962), t269271, uint32_t(3)); }); });
(void)({ const Value t269272 = p2_108733; ({ const Value t269273[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1796)}; invoke(t269272, NM(158), SITE(177963), t269273, uint32_t(5)); }); });
(void)({ const Value t269274 = p2_108733; ({ const Value t269275[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7290), Value(0.0)}; invoke(t269274, NM(143), SITE(177964), t269275, uint32_t(5)); }); });
(void)({ const Value t269276 = p2_108733; ({ const Value t269277[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_108730, NM(153), SITE(177965))) * 23.0)))))}; invoke(t269276, NM(240), SITE(177966), t269277, uint32_t(5)); }); });
return undefined;
}
// still 167955
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value x_108791 = c[0]; Value V5_108792 = c[1]; Value P15_108793 = c[2]; Value s2_108794 = c[3]; 
const Value t269412 = V5_108792; needObject(t269412); Value k_108795 = get(t269412, NM(164), SITE(178064)); Value X_108796 = get(t269412, NM(114), SITE(178065)); Value g_108797 = get(t269412, NM(8), SITE(178066)); Value w_108798 = get(t269412, NM(4), SITE(178067)); Value h4_108799 = get(t269412, NM(203), SITE(178068)); Value B13_108800 = get(V5_108792, NM(119), SITE(178069)); Value R5_108801 = ({ const Value t269413[] = {Value(41.0)}; call(G.rng6_5545, undefined, t269413, uint32_t(1)); }); Value p_108802 = ({ const Value t269414[] = {x_108791, k_108795}; construct(G.Pen2_1764, t269414, uint32_t(2)); }); double L3_108803 = (num(w_108798) / num(k_108795));
Value G17_108804 = ({ const Value t269415 = x_108791; ({ const Value t269416[] = {Value(0.0), Value(0.0), Value(0.0), B13_108800}; invoke(t269415, NM(295), SITE(178070), t269416, uint32_t(4)); }); });
(void)({ const Value t269417 = G17_108804; ({ const Value t269418[] = {Value(0.0), TX(16836)}; invoke(t269417, NM(45), SITE(178071), t269418, uint32_t(2)); }); });
(void)({ const Value t269419 = G17_108804; ({ const Value t269420[] = {Value(1.0), TX(16837)}; invoke(t269419, NM(45), SITE(178072), t269420, uint32_t(2)); }); });
(void)({ const Value t269421 = G17_108804; set(x_108791, NM(27), t269421, SITE(178073)); t269421; });
(void)({ const Value t269422 = x_108791; ({ const Value t269423[] = {Value(0.0), Value(0.0), w_108798, B13_108800}; invoke(t269422, NM(46), SITE(178074), t269423, uint32_t(4)); }); });
{ double n3_108805 = 0.0;
for (; (n3_108805 < 60.0); (n3_108805 = (n3_108805 + 1.0))) {
{
(void)({ const Value t269425 = glue({TX(3843), Value((0.7 * num(call(R5_108801, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_108791, NM(27), t269425, SITE(178075)); t269425; });
(void)({ const Value t269426 = x_108791; ({ const Value t269427[] = {Value((num(call(R5_108801, undefined, nullptr, uint32_t(0))) * num(w_108798))), Value(((num(call(R5_108801, undefined, nullptr, uint32_t(0))) * num(B13_108800)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t269426, NM(46), SITE(178076), t269427, uint32_t(4)); }); });
}
} }
(void)({ const Value t269428 = p_108802; ({ const Value t269429[] = {({ const Value t269430[] = {add(get(P15_108793, NM(160), SITE(178077)), Value(2.6))}; call(X_108796, undefined, t269430, uint32_t(1)); }), Value(Jmax(26.0, (num(B13_108800) - (3.6 * num(k_108795))))), Value(function(w20170, "", 1, {}, 2))}; invoke(t269428, NM(54), SITE(178078), t269429, uint32_t(3)); }); });
(void)({ const Value t269431 = p_108802; ({ const Value t269432[] = {Value(0.0), B13_108800, Value(function(w20171, "", 1, {Value(L3_108803), R5_108801}, 2))}; invoke(t269431, NM(54), SITE(178079), t269432, uint32_t(3)); }); });
(void)(G17_108804 = ({ const Value t269433 = x_108791; ({ const Value t269434[] = {Value(0.0), B13_108800, Value(0.0), h4_108799}; invoke(t269433, NM(295), SITE(178080), t269434, uint32_t(4)); }); }));
(void)({ const Value t269435 = G17_108804; ({ const Value t269436[] = {Value(0.0), TX(16838)}; invoke(t269435, NM(45), SITE(178081), t269436, uint32_t(2)); }); });
(void)({ const Value t269437 = G17_108804; ({ const Value t269438[] = {Value(1.0), TX(4504)}; invoke(t269437, NM(45), SITE(178082), t269438, uint32_t(2)); }); });
(void)({ const Value t269439 = G17_108804; set(x_108791, NM(27), t269439, SITE(178083)); t269439; });
(void)({ const Value t269440 = x_108791; ({ const Value t269441[] = {Value(0.0), B13_108800, w_108798, Value((num(h4_108799) - num(B13_108800)))}; invoke(t269440, NM(46), SITE(178084), t269441, uint32_t(4)); }); });
{ double n3_108812 = 0.0;
for (; (n3_108812 < (L3_108803 * 30.0)); (n3_108812 = (n3_108812 + 1.0))) {
{
double a2_108813 = (num(call(R5_108801, undefined, nullptr, uint32_t(0))) * num(w_108798)); Value b_108814 = add(B13_108800, Value(({ Value t269443 = call(R5_108801, undefined, nullptr, uint32_t(0)); (num(t269443) * (num(h4_108799) - num(B13_108800))); })));
(void)({ const Value t269444 = (less(call(R5_108801, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4505) : TX(16839)); set(x_108791, NM(179), t269444, SITE(178085)); t269444; });
(void)({ const double t269445 = 1.2; set(x_108791, NM(183), Value(t269445), SITE(178086)); t269445; });
(void)({ const Value t269446 = x_108791; invoke(t269446, NM(180), SITE(178087), nullptr, uint32_t(0)); });
(void)({ const Value t269447 = x_108791; ({ const Value t269448[] = {Value(a2_108813), b_108814}; invoke(t269447, NM(187), SITE(178088), t269448, uint32_t(2)); }); });
(void)({ const Value t269449 = x_108791; ({ const Value t269450[] = {Value((a2_108813 + ((num(call(R5_108801, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_108814) - (0.12 * num(k_108795))))}; invoke(t269449, NM(186), SITE(178089), t269450, uint32_t(2)); }); });
(void)({ const Value t269451 = x_108791; invoke(t269451, NM(184), SITE(178090), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// where 169598
Value f20288(Value t_109123, double hole5_109120, Value a2_109119) { Globals& G = *now_; 
return ({ const Value t270009[] = {Value(hole5_109120), a2_109119, (less(t_109123, Value(4.0), 0) ? ({ const Value t270010[] = {Value((num(t_109123) / 4.0))}; call(G.clamp43_5624, undefined, t270010, uint32_t(1)); }) : Value((less(t_109123, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t270011[] = {Value(((num(t_109123) - 7.0) / 5.0))}; call(G.clamp43_5624, undefined, t270011, uint32_t(1)); }))))))}; call(G.mix28_5625, undefined, t270009, uint32_t(3)); });
}
// at 169599
Value w20290(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_109120 = num(c.fn->held_()[0]); const Value a2_109119 = c.fn->held_()[1];  Value t_109125 = c[0]; 
Value pose3_109126 = (less(t_109125, Value(4.0), 0) ? ({ const Value t270014[] = {Value((num(t_109125) / 4.0))}; call(G.clamp43_5624, undefined, t270014, uint32_t(1)); }) : Value((less(t_109125, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t270015[] = {Value(((num(t_109125) - 7.0) / 5.0))}; call(G.clamp43_5624, undefined, t270015, uint32_t(1)); })))))); Value x_109127 = ({ const Value t270016[] = {Value(hole5_109120), a2_109119, pose3_109126}; call(G.mix28_5625, undefined, t270016, uint32_t(3)); }); bool run9_109128 = ((less(t_109125, Value(4.0), 0) && (Jmod(num(t_109125), 1.4) < 1.0)) || less(t_109125, Value(7.0), 1));
return made(SHAPE(2701), {made(SHAPE(2702), {({ const Value t270017[] = {t_109125, Value(3.4), Value(10.0)}; call(G.on9_5629, undefined, t270017, uint32_t(3)); }), ({ const Value t270018[] = {t_109125, Value(6.4), Value(7.6)}; call(G.on9_5629, undefined, t270018, uint32_t(3)); })}), listed({Value(function(w20291, "", 1, {t_109125, a2_109119, x_109127, Value(run9_109128)}, 2))})});
}
// begin 170531
Value w20478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109625 = c[0]; Value v_109626 = c[1]; 
Value lag_109627 = ({ const Value t271364 = ({ const Value t271363 = get(c2_109625, NM(4094), SITE(179536)); truthy(t271363) ? t271363 : get(c2_109625, NM(4095), SITE(179537)); }); truthy(t271364) ? t271364 : Value(0.0); }); double w_109628 = (({ Value t271366 = ({ const Value t271365 = v_109626; invoke(t271365, NM(2785), SITE(179538), nullptr, uint32_t(0)); }); (num(t271366) - num(get(get(v_109626, NM(726), SITE(179539)), NM(203), SITE(179540)))); }) - num(lag_109627)); Value g_109629 = ({ const Value t271367 = c2_109625; invoke(t271367, NM(3753), SITE(179541), nullptr, uint32_t(0)); }); Value p_109630 = ({ Value t271369; t271369 = ({ const Value t271370 = c2_109625; const Value t271371 = get(t271370, NM(3763), SITE(179542)); if (t271371.none()) goto L271368; call(t271371, t271370, nullptr, uint32_t(0)); }); L271368: t271369; }); Value s2_109631 = ({ const Value t271372 = c2_109625; invoke(t271372, NM(3758), SITE(179543), nullptr, uint32_t(0)); }); double from3_109632 = Jmax(0.0, (-w_109628)); Value a2_109633 = add(get(c2_109625, NM(3735), SITE(179544)), Value(Jmax(0.0, w_109628)));
(void)({ const Value t271375 = ({ const Value t271373 = get(self, NM(4090), SITE(179545)); ({ const Value t271374[] = {get(v_109626, NM(146), SITE(179546))}; invoke(t271373, NM(197), SITE(179547), t271374, uint32_t(1)); }); }); set(s2_109631, NM(1695), t271375, SITE(179548)); t271375; });
if (truthy(get(get(v_109626, NM(726), SITE(179549)), NM(1079), SITE(179550)))) {
{
(void)({ const bool t271376 = true; set(s2_109631, NM(1079), Value(t271376), SITE(179551)); t271376; });
(void)({ const Value t271377 = get(get(v_109626, NM(726), SITE(179554)), NM(1079), SITE(179555)); const Value t271378 = listOf(t271377); ({ const Value t271379 = element(t271378, 0.0); set(s2_109631, NM(3767), t271379, SITE(179552)); t271379; }); ({ const Value t271380 = element(t271378, 1.0); set(s2_109631, NM(3768), t271380, SITE(179553)); t271380; }); t271377; });
}
}
if ((!truthy(get(get(v_109626, NM(726), SITE(179556)), NM(1079), SITE(179557))) && less(Value(from3_109632), get(get(v_109626, NM(726), SITE(179558)), NM(78), SITE(179559)), 3))) {
{
(void)({ const bool t271381 = true; set(v_109626, NM(1070), Value(t271381), SITE(179560)); t271381; });
(void)({ const Value t271382 = null; set(v_109626, NM(993), t271382, SITE(179561)); t271382; });
return undefined;
}
}
Value mid5_109634 = ({ const bool t271383 = (from3_109632 > 0.02); t271383 ? Value(t271383) : get(get(v_109626, NM(726), SITE(179562)), NM(1079), SITE(179563)); });
(void)({ const Value t271384 = get(g_109629, NM(790), SITE(179564)); ({ const Value t271385[] = {(truthy(mid5_109634) ? Value(0.0) : get(v_109626, NM(504), SITE(179565))), a2_109633}; invoke(t271384, NM(3760), SITE(179566), t271385, uint32_t(2)); }); });
if (truthy(mid5_109634)) {
(void)({ const Value t271386 = get(g_109629, NM(790), SITE(179567)); ({ const Value t271387[] = {get(v_109626, NM(504), SITE(179568)), add(a2_109633, Value(0.03))}; invoke(t271386, NM(3761), SITE(179569), t271387, uint32_t(2)); }); });
}
if (truthy(get(get(v_109626, NM(143), SITE(179570)), NM(1422), SITE(179571)))) {
{
Value f3_109636 = ({ const Value t271388 = c2_109625; invoke(t271388, NM(3754), SITE(179572), nullptr, uint32_t(0)); });
(void)({ const Value t271389 = TX(14135); set(f3_109636, NM(120), t271389, SITE(179573)); t271389; });
(void)({ Value t271391 = get(f3_109636, NM(3755), SITE(179576)); ({ const double t271390 = ((5200.0 * (1.0 - num(get(get(v_109626, NM(143), SITE(179574)), NM(1422), SITE(179575))))) + 700.0); set(t271391, NM(527), Value(t271390), SITE(179577)); t271390; }); });
(void)({ const double t271392 = 0.5; set(get(f3_109636, NM(1191), SITE(179578)), NM(527), Value(t271392), SITE(179579)); t271392; });
(void)({ const Value t271393 = s2_109631; ({ const Value t271394[] = {f3_109636}; invoke(t271393, NM(3745), SITE(179580), t271394, uint32_t(1)); }); });
(void)({ const Value t271395 = f3_109636; ({ const Value t271396[] = {g_109629}; invoke(t271395, NM(3745), SITE(179581), t271396, uint32_t(1)); }); });
}
} else {
(void)({ const Value t271397 = s2_109631; ({ const Value t271398[] = {g_109629}; invoke(t271397, NM(3745), SITE(179582), t271398, uint32_t(1)); }); });
}
Value to2_109635 = ({ const Value t271399 = self; ({ const Value t271400[] = {c2_109625}; invoke(t271399, NM(581), SITE(179583), t271400, uint32_t(1)); }); });
if (truthy(p_109630)) {
{
(void)({ Value t271402 = get(p_109630, NM(896), SITE(179585)); ({ const Value t271401 = get(v_109626, NM(54), SITE(179584)); set(t271402, NM(527), t271401, SITE(179586)); t271401; }); });
(void)({ const Value t271403 = g_109629; ({ const Value t271404[] = {p_109630}; invoke(t271403, NM(3745), SITE(179587), t271404, uint32_t(1)); }); });
}
}
(void)({ const Value t271406 = ({ const Value t271405 = p_109630; truthy(t271405) ? t271405 : g_109629; }); ({ const Value t271407[] = {get(to2_109635, NM(376), SITE(179588))}; invoke(t271406, NM(3745), SITE(179589), t271407, uint32_t(1)); }); });
if (truthy(get(to2_109635, NM(520), SITE(179590)))) {
(void)({ const Value t271408 = g_109629; ({ const Value t271409[] = {get(to2_109635, NM(520), SITE(179591))}; invoke(t271408, NM(3745), SITE(179592), t271409, uint32_t(1)); }); });
}
(void)({ const Value t271410 = Value(function(w20479, "", 0, {v_109626, s2_109631, g_109629, p_109630}, 2)); set(s2_109631, NM(3765), t271410, SITE(179593)); t271410; });
(void)({ const Value t271411 = s2_109631; ({ const Value t271412[] = {a2_109633, Value(from3_109632)}; invoke(t271411, NM(1074), SITE(179594), t271412, uint32_t(2)); }); });
(void)({ const Value t271413 = global(NM(51), SITE(179595)); ({ const Value t271414[] = {v_109626, made(SHAPE(2736), {s2_109631, g_109629, a2_109633, Value(from3_109632), c2_109625})}; invoke(t271413, NM(454), SITE(179596), t271414, uint32_t(2)); }); });
return undefined;
}
// drift 170572
Value w20480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109638 = c[0]; 
return Value(({ double t271428 = ({ Value t271426 = ({ Value t271425 = ({ double t271422 = ({ Value t271421 = get(v_109638, NM(131), SITE(179599)); (num(t271421) - num(get(v_109638, NM(706), SITE(179600)))); }); add(Value(t271422), get(get(v_109638, NM(726), SITE(179601)), NM(203), SITE(179602))); }); add(t271425, ({ const Value t271424 = ({ const Value t271423 = get(get(v_109638, NM(2070), SITE(179603)), NM(4094), SITE(179604)); truthy(t271423) ? t271423 : get(get(v_109638, NM(2070), SITE(179605)), NM(4095), SITE(179606)); }); truthy(t271424) ? t271424 : Value(0.0); })); }); (num(t271426) - num(get(get(v_109638, NM(2070), SITE(179607)), NM(3735), SITE(179608)))); }); (t271428 - num(({ const Value t271427 = v_109638; invoke(t271427, NM(2785), SITE(179609), nullptr, uint32_t(0)); }))); }));
}
// constructor 170704
Value w20493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_109673 = c[0]; Value t271562 = c[1]; if (t271562.undef()) t271562 = Value(object()); Value host4_109674 = t271562; 
(void)({ const Value t271564 = (truthy(el2_109673) ? ({ const Value t271563[] = {el2_109673}; construct(G.Surface_48, t271563, uint32_t(1)); }) : null); set(self, NM(78), t271564, SITE(179756)); t271564; });
(void)({ const Value t271565 = host4_109674; set(self, NM(2267), t271565, SITE(179757)); t271565; });
(void)({ const Value t271571 = ({ const Value t271570 = ({ Value t271567; t271567 = ({ const Value t271568 = host4_109674; const Value t271569 = get(t271568, NM(738), SITE(179758)); if (t271569.none()) goto L271566; call(t271569, t271568, nullptr, uint32_t(0)); }); L271566: t271567; }); truthy(t271570) ? t271570 : Value(object()); }); set(self, NM(2694), t271571, SITE(179759)); t271571; });
(void)({ const double t271572 = 0.0; set(self, NM(153), Value(t271572), SITE(179760)); t271572; });
(void)({ const Value t271573 = made(SHAPE(2737), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1380), t271573, SITE(179761)); t271573; });
(void)({ const Value t271574 = null; set(self, NM(534), t271574, SITE(179762)); t271574; });
(void)({ const Value t271575 = construct(G.ShopCar_5362, nullptr, uint32_t(0)); set(self, NM(1072), t271575, SITE(179763)); t271575; });
(void)({ const Value t271576 = construct(G.Hall_5369, nullptr, uint32_t(0)); set(self, NM(1621), t271576, SITE(179764)); t271576; });
(void)({ const Value t271577 = Value(object()); set(self, NM(1363), t271577, SITE(179765)); t271577; });
(void)({ const Value t271578 = null; set(self, NM(2117), t271578, SITE(179766)); t271578; });
(void)({ const Value t271579 = null; set(self, NM(446), t271579, SITE(179767)); t271579; });
(void)({ const double t271580 = 2.0; set(self, NM(2435), Value(t271580), SITE(179768)); t271580; });
(void)({ const Value t271581 = Value(object()); set(self, NM(3959), t271581, SITE(179769)); t271581; });
(void)({ const double t271582 = 0.0; set(self, NM(3699), Value(t271582), SITE(179770)); t271582; });
return self;
}
// idler 171231
Value w20576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109927 = c[0]; 
Value m3_109928 = ({ Value t272637 = get(self, NM(446), SITE(180854)); double t272638 = Jmax(0.0, ({ Value t272636 = get(self, NM(153), SITE(180855)); (num(t272636) - num(get(self, NM(3699), SITE(180856)))); })); f6226(t272637, t272638, get(self, NM(474), SITE(180857)), s2_109927); }); double j_109929 = (({ Value t272640 = get(s2_109927, NM(2835), SITE(180860)); equal(t272640, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t272639 = get(self, NM(153), SITE(180858)); (num(t272639) - num(get(s2_109927, NM(2835), SITE(180859)))); }));
return (((j_109929 < 0.9) && equal(get(self, NM(446), SITE(180861)), TX(2956))) ? ({ Obj* t272641 = object(4); copyInto(t272641, m3_109928); t272641->put(NM(58), null); t272641->put(NM(144), TX(1259)); t272641->put(NM(794), made(SHAPE(294), {Value((0.16 * std::sin((num(({ const Value t272642[] = {Value((j_109929 / 0.45))}; call(G.clamp44_5666, undefined, t272642, uint32_t(1)); })) * M_PI))))})); Value{t272641}; }) : m3_109928);
}
// function 171245
Value w20578(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109939 = c[0]; 
return ({ const Value t272674 = p_109939; ({ const Value t272675[] = {get(get(self, NM(2190), SITE(180894)), NM(2032), SITE(180895)), Value(0.0), Value(0.0), Value(0.085), TX(16966)}; invoke(t272674, NM(153), SITE(180896), t272675, uint32_t(5)); }); });
}
// function 171612
Value w20657(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_110138 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_110139 = c[0]; 
(void)({ const Value t273215 = p2_110139; ({ const Value t273216[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t273217 = listed({TX(4209), TX(1717), TX(4210), TX(3922)}); element(t273217, n3_110138->v); }), G.INK15_5686, Value(0.01)}; invoke(t273215, NM(158), SITE(181418), t273216, uint32_t(7)); }); });
(void)({ const Value t273218 = p2_110139; ({ const Value t273219[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4186), Value(0.0)}; invoke(t273218, NM(158), SITE(181419), t273219, uint32_t(6)); }); });
return undefined;
}
// function 171991
Value w20712(const Call& c) { Globals& G = *now_; (void)c;   const double w_110273 = num(c.fn->held_()[0]); const double l_110272 = num(c.fn->held_()[1]);  Value p3_110274 = c[0]; 
return ({ const Value t273463 = p3_110274; ({ const Value t273464[] = {Value(0.0), Value(((-w_110273) / 2.0)), Value(l_110272), Value(w_110273), TX(4211), G.INK16_5712, Value((w_110273 / 2.0))}; invoke(t273463, NM(158), SITE(181585), t273464, uint32_t(7)); }); });
}
// kept15 172248
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value store5_110362 = c[0]; Value s2_110363 = c[1]; Value l_110364 = c[2]; 
return ({ const Value t273796 = ({ Value t273795 = ({ const Value t273792 = store5_110362; ({ const Value t273793[] = {TX(4688), Value(object())}; invoke(t273792, NM(197), SITE(181881), t273793, uint32_t(2)); }); }); element(t273795, ({ const Value t273794[] = {s2_110363, l_110364}; call(G.line7_5736, undefined, t273794, uint32_t(2)); })); }); truthy(t273796) ? t273796 : Value(array()); });
}
// smoke4 172269
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value p_110386 = c[0]; Value a2_110387 = c[1]; Value b_110388 = c[2]; Value r_110389 = c[3]; Value col_110390 = c[4]; Value al_110391 = c[5]; Value n3_110392 = c[6]; 
return ({ const Value t273811[] = {p_110386, a2_110387, b_110388, Value(function(w20767, "", 2, {r_110389, col_110390, al_110391, n3_110392}, 2))}; call(G.px2_5750, undefined, t273811, uint32_t(4)); });
}
// function 173315
Value w20897(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L3_110924 = c.fn->held_()[0]; const bool low9_110916 = truthy(c.fn->held_()[1]); const double l_110920 = num(c.fn->held_()[2]); const double col_110923 = num(c.fn->held_()[3]); const Value h4_110914 = c.fn->held_()[4]; const double foot8_110925 = num(c.fn->held_()[5]);  Value id_110935 = c[0]; Value i_110936 = c[1]; 
Value s2_110937 = get(element(get(self, NM(4115), SITE(182907)), id_110935), NM(22), SITE(182908)); double y02_110938 = (num(get(L3_110924, NM(13), SITE(182909))) - (low9_110916 ? 2.0 : 8.0));
(void)({ const Value t275324 = global(NM(51), SITE(182910)); ({ const Value t275325[] = {s2_110937, made(SHAPE(2793), {add(Value(((l_110920 + (num(i_110936) * col_110923)) + 3.0)), TX(8)), add(Value((col_110923 - 6.0)), TX(8)), add(Value(y02_110938), TX(8)), add(Value((((num(h4_110914) - foot8_110925) - y02_110938) - 2.0)), TX(8))})}; invoke(t275324, NM(454), SITE(182911), t275325, uint32_t(2)); }); });
return undefined;
}
// function 173769
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value p_111244 = c[0]; 
(void)({ const Value t276076 = p_111244; ({ const Value t276077[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5794, G.INK18_5795, Value(0.0052)}; invoke(t276076, NM(196), SITE(183598), t276077, uint32_t(7)); }); });
(void)({ const Value t276078 = p_111244; ({ const Value t276079[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5794, TX(2698), Value(0.003)}; invoke(t276078, NM(196), SITE(183599), t276079, uint32_t(7)); }); });
(void)({ const Value t276080 = p_111244; ({ const Value t276081[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7154), Value(0.005)}; invoke(t276080, NM(204), SITE(183600), t276081, uint32_t(3)); }); });
return undefined;
}
// P15 173881
Value w20972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111368 = c[0]; 
return ({ const Value t276296 = self; ({ Arr* t276297 = array(2); t276297->push(Value(2.0)); spread(t276297, v_111368); const Value t276297r = invoke(t276296, NM(975), SITE(183696), t276297->a, uint32_t(t276297->n)); keep(t276297); t276297r; }); });
}
// function 174605
Value w21067(const Call& c) { (void)c;     Value q2_111714 = c[0]; 
return Value((less(element(q2_111714, 0.0), Value(0.0), 1) && less(element(q2_111714, 0.0), Value(2.2), 0)));
}
// function 174717
Value w21079(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111780 = c[0]; 
(void)({ const Value t277384 = p3_111780; ({ const Value t277385[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17467), G.INK20_5846, Value(0.001), Value(0.0014)}; invoke(t277384, NM(158), SITE(184486), t277385, uint32_t(8)); }); });
(void)({ const Value t277386 = p3_111780; ({ const Value t277387[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17316), G.INK20_5846, Value(0.0012)}; invoke(t277386, NM(254), SITE(184487), t277387, uint32_t(4)); }); });
(void)({ const Value t277388 = p3_111780; ({ const Value t277389[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17468), Value(0.0)}; invoke(t277388, NM(254), SITE(184488), t277389, uint32_t(3)); }); });
return undefined;
}
// walk4 174778
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value p_111796 = c[0]; Value t_111797 = c[1]; Value who3_111798 = c[2]; Value way3_111799 = c[3]; Value t277416 = c[4]; if (t277416.undef()) t277416 = Value(object()); Value o_111800 = t277416; 
double i_111801 = 0.0;
while ((({ double t277417 = i_111801; (t277417 < (num(lengthOf(way3_111799, SITE(184503))) - 2.0)); }) && less(element(element(way3_111799, (i_111801 + 1.0)), 0.0), t_111797, 2))) {
(i_111801 = (i_111801 + 1.0));
}
const Value t277418 = listOf(listed({element(way3_111799, i_111801), element(way3_111799, (i_111801 + 1.0))})); Value a2_111802 = element(t277418, 0.0); Value b_111803 = element(t277418, 1.0); Value u_111804 = ({ const Value t277419[] = {Value(({ double t277421 = (num(t_111797) - num(element(a2_111802, 0.0))); (t277421 / Jmax(0.001, ({ Value t277420 = element(b_111803, 0.0); (num(t277420) - num(element(a2_111802, 0.0))); }))); }))}; call(G.clamp52_5869, undefined, t277419, uint32_t(1)); }); Value x_111805 = ({ const Value t277422[] = {element(a2_111802, 1.0), element(b_111803, 1.0), u_111804}; call(G.mix38_5870, undefined, t277422, uint32_t(3)); }); bool on13_111806 = ((less(u_111804, Value(0.0), 1) && less(u_111804, Value(1.0), 0)) && (std::fabs(({ Value t277423 = element(a2_111802, 1.0); (num(t277423) - num(element(b_111803, 1.0))); })) > 0.05)); Value dir_111807 = ((((std::fabs(({ Value t277426 = element(a2_111802, 1.0); (num(t277426) - num(element(b_111803, 1.0))); })) > 0.05) && (on13_111806 || less(u_111804, Value(1.0), 3))) && !truthy(({ const bool t277427 = less(u_111804, Value(1.0), 3); !t277427 ? Value(t277427) : get(o_111800, NM(145), SITE(184505)); }))) ? Value(Jsign(({ Value t277424 = element(b_111803, 1.0); (num(t277424) - num(element(a2_111802, 1.0))); }))) : ({ const Value t277425 = get(o_111800, NM(145), SITE(184504)); truthy(t277425) ? t277425 : Value(1.0); }));
(void)({ const Value t277428[] = {p_111796, x_111805, who3_111798, ({ Obj* t277429 = object(4); t277429->put(NM(153), t_111797); copyInto(t277429, o_111800); t277429->put(NM(145), dir_111807); copyInto(t277429, (on13_111806 ? made(SHAPE(2800), {Value(((num(x_111805) * 4.8) * num(dir_111807))), Value((truthy(get(o_111800, NM(58), SITE(184506))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t277429}; })}; call(G.man2_5878, undefined, t277428, uint32_t(4)); });
return x_111805;
}
// starter 175058
Value w21123(const Call& c) { (void)c;     Value q2_112005 = c[0]; 
return made(SHAPE(2806), {Value(10.5), Value(8.4), listed({TX(3387), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(953), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(953), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(953), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4444), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1550), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4660), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w21124, "back", 1, {}, 2)), Value(function(w21125, "live", 2, {}, 2))});
}
// throw 175127
Value w21133(const Call& c) { (void)c;     Value q2_112025 = c[0]; 
return made(SHAPE(2811), {Value(9.4), Value(8.0), listed({TX(3387), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4470), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1016), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(7065), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4660), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w21134, "live", 2, {q2_112025}, 2))});
}
// function 175236
Value w21155(const Call& c) { (void)c;   const Value q2_112057 = c.fn->held_()[0];  Value p3_112068 = c[0]; 
return ({ Value t278073 = get(get(q2_112057, NM(994), SITE(184760)), NM(141), SITE(184761)); f1863(p3_112068, t278073, made(SHAPE(894), {Value(1.0)})); });
}
// function 176032
Value w21291(const Call& c) { Globals& G = *now_; (void)c;   const double H6_112410 = num(c.fn->held_()[0]);  Value p3_112422 = c[0]; 
(void)({ const Value t279086 = p3_112422; ({ const Value t279087[] = {TX(17708), Value(0.078), Value((H6_112410 - 0.05)), Value(0.019), TX(17707)}; invoke(t279086, NM(153), SITE(185141), t279087, uint32_t(5)); }); });
(void)({ const Value t279088 = p3_112422; ({ const Value t279089[] = {Value(0.078), Value(0.245), Value(function(w21292, "", 1, {}, 2)), Value(0.12)}; invoke(t279088, NM(458), SITE(185142), t279089, uint32_t(4)); }); });
(void)({ const Value t279090[] = {p3_112422, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines4_5902, undefined, t279090, uint32_t(5)); });
(void)({ const Value t279091 = p3_112422; ({ const Value t279092[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17709), TX(17710), Value(0.0), Value(0.0025)}; invoke(t279091, NM(158), SITE(185143), t279092, uint32_t(8)); }); });
(void)({ const Value t279093 = p3_112422; ({ const Value t279094[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17711), Value(0.002)}; invoke(t279093, NM(254), SITE(185144), t279094, uint32_t(4)); }); });
(void)({ const Value t279095 = p3_112422; ({ const Value t279096[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17712), Value(0.002)}; invoke(t279095, NM(204), SITE(185145), t279096, uint32_t(3)); }); });
(void)({ const Value t279097 = p3_112422; ({ const Value t279098[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17712), Value(0.002)}; invoke(t279097, NM(204), SITE(185146), t279098, uint32_t(3)); }); });
(void)({ const Value t279099 = p3_112422; ({ const Value t279100[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17709), Value(0.0)}; invoke(t279099, NM(158), SITE(185147), t279100, uint32_t(6)); }); });
(void)({ const Value t279101 = p3_112422; ({ const Value t279102[] = {TX(17713), Value(0.285), Value(0.192), Value(0.026), TX(17714), TX(11), Value(500.0)}; invoke(t279101, NM(153), SITE(185148), t279102, uint32_t(7)); }); });
(void)({ const Value t279103[] = {p3_112422, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines4_5902, undefined, t279103, uint32_t(5)); });
(void)({ const Value t279104 = p3_112422; ({ const Value t279105[] = {TX(17715), Value(0.285), Value((H6_112410 - 0.05)), Value(0.024), TX(17707)}; invoke(t279104, NM(153), SITE(185149), t279105, uint32_t(5)); }); });
(void)({ const Value t279106 = p3_112422; ({ const Value t279107[] = {TX(17716), Value(0.463), Value((H6_112410 - 0.05)), Value(0.019), TX(17707)}; invoke(t279106, NM(153), SITE(185150), t279107, uint32_t(5)); }); });
(void)({ const Value t279108 = p3_112422; ({ const Value t279109[] = {TX(17717), Value(0.0), TX(17718), Value(0.004)}; invoke(t279108, NM(248), SITE(185151), t279109, uint32_t(4)); }); });
{ double i_112425 = 0.0;
for (; (i_112425 < 19.0); (i_112425 = (i_112425 + 1.0))) {
{
(void)({ const Value t279111 = p3_112422; ({ const Value t279112[] = {Value(0.42), Value((0.28 - (i_112425 * 0.0125))), Value(0.03), Value(0.0045), TX(17719), Value(0.0)}; invoke(t279111, NM(158), SITE(185152), t279112, uint32_t(6)); }); });
(void)({ const Value t279113 = p3_112422; ({ const Value t279114[] = {Value(0.462), Value((0.28 - (i_112425 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_112425, 2.0)) ? TX(17720) : TX(17721)), Value(0.0)}; invoke(t279113, NM(158), SITE(185153), t279114, uint32_t(6)); }); });
}
} }
return undefined;
}
// count 176105
Value w21303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t279176 = get(self, NM(113), SITE(185191)); ({ const bool t279175 = !truthy(get(self, NM(1067), SITE(185190))); set(t279176, NM(2458), Value(t279175), SITE(185192)); t279175; }); });
return undefined;
}
// curve6 176186
Value w21317(const Call& c) { (void)c;     Value p_112494 = c[0]; Value a2_112495 = c[1]; Value b_112496 = c[2]; Value c2_112497 = c[3]; Value d_112498 = c[4]; Value u_112499 = c[5]; Value v_112500 = c[6]; Value col_112501 = c[7]; Value w_112502 = c[8]; 
Value x_112503 = get(p_112494, NM(7), SITE(185312));
(void)({ const Value t279264 = x_112503; invoke(t279264, NM(180), SITE(185313), nullptr, uint32_t(0)); });
(void)({ const Value t279265 = x_112503; ({ const Value t279266[] = {a2_112495, b_112496}; invoke(t279265, NM(187), SITE(185314), t279266, uint32_t(2)); }); });
(void)({ const Value t279267 = x_112503; ({ const Value t279268[] = {c2_112497, d_112498, u_112499, v_112500}; invoke(t279267, NM(243), SITE(185315), t279268, uint32_t(4)); }); });
(void)({ const Value t279269 = col_112501; set(x_112503, NM(179), t279269, SITE(185316)); t279269; });
(void)({ const Value t279272 = ({ const Value t279270 = p_112494; ({ const Value t279271[] = {w_112502}; invoke(t279270, NM(4), SITE(185317), t279271, uint32_t(1)); }); }); set(x_112503, NM(183), t279272, SITE(185318)); t279272; });
(void)({ const Value t279273 = x_112503; invoke(t279273, NM(184), SITE(185319), nullptr, uint32_t(0)); });
return undefined;
}
// back 177487
Value w21510(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113058 = c.fn->held_()[0];  Value p_113059 = c[0]; Value w_113060 = c[1]; Value h4_113061 = c[2]; 
(void)({ const Value t280804[] = {p_113059, w_113060, h4_113061, made(SHAPE(2872), {listed({TX(17930), TX(18018)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5960, undefined, t280804, uint32_t(4)); });
(void)({ const Value t280805[] = {p_113059, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280807; t280807 = ({ const Value t280809 = ({ const Value t280808 = get(q2_113058, NM(329), SITE(185998)); if (t280808.none()) goto L280806; get(t280808, NM(202), SITE(185999)); }); if (t280809.none()) goto L280806; get(t280809, NM(75), SITE(186000)); }); L280806: t280807; })))})}; call(G.rail2_5936, undefined, t280805, uint32_t(5)); });
(void)({ const Value t280810[] = {p_113059, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t280810, uint32_t(4)); });
(void)({ const Value t280811[] = {p_113059, Value(3.98), Value(0.42)}; call(G.eye3_5937, undefined, t280811, uint32_t(3)); });
return undefined;
}
// info 179508
Value w21880(const Call& c) { (void)c;   const Value all6_114057 = c.fn->held_()[0];  Value i_114061 = c[0]; 
return ({ const Value t283843 = all6_114057; ({ const Value t283844[] = {Value(function(w21881, "", 1, {i_114061}, 2))}; invoke(t283843, NM(381), SITE(188275), t283844, uint32_t(1)); }); });
}
// function 179566
Value w21914(const Call& c) { (void)c;   const Value q2_114129 = c.fn->held_()[0];  Value a2_114132 = c[0]; Value c2_114133 = c[1]; 
return (({ double t284160 = std::fabs((num(get(c2_114133, NM(2132), SITE(188586))) - num(q2_114129))); (t284160 < (std::fabs((num(get(a2_114132, NM(2132), SITE(188587))) - num(q2_114129))) - 1e-9)); }) ? c2_114133 : a2_114132);
}
// paced 180174
Value w22042(const Call& c) { (void)c;     Value g_114367 = c[0]; Value k_114368 = c[1]; 
return (equal(k_114368, Value(1.0)) ? g_114367 : ({ const Value t284903 = global(NM(175), SITE(189346)); ({ const Value t284904[] = {made(SHAPE(12), {Value((std::floor(((num(lengthOf(g_114367, SITE(189347))) - 1.0) / num(k_114368))) + 1.0))}), Value(function(w22043, "", 2, {g_114367, k_114368}, 2))}; invoke(t284903, NM(131), SITE(189348), t284904, uint32_t(2)); }); }));
}
// walk5 181154
Value w22142(const Call& c) { Globals& G = *now_; (void)c;     Value v_114494 = c[0]; 
(void)({ const Value t285663[] = {G.backT_6188}; call(global(NM(1250), SITE(190044)), undefined, t285663, uint32_t(1)); });
if (truthy(v_114494)) {
{
(void)(G.backAt_6187 = ({ const Value t285664 = global(NM(576), SITE(190045)); invoke(t285664, NM(577), SITE(190046), nullptr, uint32_t(0)); }));
(void)({ const Value t285665[] = {Value(true)}; call(G.walks_6190, undefined, t285665, uint32_t(1)); });
}
} else {
if (truthy(G.back4_6186)) {
(void)(G.backT_6188 = ({ const Value t285666[] = {Value(function(w22143, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t285669 = ({ double t285668 = G.STEP15_6189; (t285668 - num(({ const Value t285667 = global(NM(576), SITE(190048)); invoke(t285667, NM(577), SITE(190049), nullptr, uint32_t(0)); }))); }); add(Value(t285669), G.backAt_6187); }))))}; call(global(NM(579), SITE(190047)), undefined, t285666, uint32_t(2)); }));
}
}
return undefined;
}
// downDown 181176
Value w22148(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6196 = ({ const Value t285687 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t285687) ? t285687 : Value(!truthy(({ const Value t285686 = get(G.S36_6039, NM(1812), SITE(190073)); !truthy(t285686) ? t285686 : Value(equal(get(get(G.host3_6020, NM(577), SITE(190074)), NM(38), SITE(190075)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6196)) {
return call(G.down4_6194, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285688 = true; set(G.S36_6039, NM(1785), Value(t285688), SITE(190076)); t285688; });
(void)(G.byDown_6122 = 1.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
// untag 181759
Value w22314(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286536[] = {G.tagT_6299}; call(global(NM(1250), SITE(190825)), undefined, t286536, uint32_t(1)); });
(void)({ const bool t286537 = true; set(G.TAG2_6298, NM(1093), Value(t286537), SITE(190826)); t286537; });
return undefined;
}
// rules 181866
Value w22340(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114756 = get(({ Value t286667 = G.LEVELS3_4411; element(t286667, get(G.S36_6039, NM(449), SITE(190914))); }), NM(200), SITE(190915));
return ({ const Value t286670 = ({ const Value t286668 = global(NM(51), SITE(190916)); ({ const Value t286669[] = {l_114756}; invoke(t286668, NM(469), SITE(190917), t286669, uint32_t(1)); }); }); ({ const Value t286671[] = {Value(function(w22341, "", 1, {l_114756}, 2))}; invoke(t286670, NM(331), SITE(190918), t286671, uint32_t(1)); }); });
}
// function 181889
Value w22358(const Call& c) { Globals& G = *now_; (void)c;     Value e_114768 = c[0]; 
(void)(G.clicked_6325 = true);
if (truthy(({ const Value t286766 = ({ Value t286759; t286759 = ({ const Value t286760 = G.downAt_6324; if (t286760.none()) goto L286758; get(t286760, NM(2017), SITE(191011)); }); L286758: t286759; }); !truthy(t286766) ? t286766 : ({ Value t286762; t286762 = ({ const Value t286763 = get(e_114768, NM(3658), SITE(191012)); const Value t286764 = get(t286763, NM(3659), SITE(191013)); if (t286764.none()) goto L286761; ({ const Value t286765[] = {TX(19149)}; call(t286764, t286763, t286765, uint32_t(1)); }); }); L286761: t286762; }); }))) {
{
(void)({ const Value t286767 = e_114768; invoke(t286767, NM(4188), SITE(191014), nullptr, uint32_t(0)); });
(void)({ const Value t286768 = e_114768; invoke(t286768, NM(2424), SITE(191015), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182198
Value w22382(const Call& c) { (void)c;      
return f6419(TX(4481), undefined);
}
// function 183475
Value w22527(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287557 = get(G.S36_6039, NM(1072), SITE(191718)); !truthy(t287557) ? t287557 : Value(!truthy(get(global(NM(5), SITE(191719)), NM(1093), SITE(191720)))); }))) {
(void)({ const Value t287558 = G.pad2_6356; ({ const Value t287559[] = {Value(0.008)}; invoke(t287558, NM(4204), SITE(191721), t287559, uint32_t(1)); }); });
}
return undefined;
}
// wake5 183573
Value w22540(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_6393) {
{
(void)(G.on12_6393 = true);
(void)({ const Value t287599[] = {G.go3_6399, Value(0.0)}; call(global(NM(579), SITE(191751)), undefined, t287599, uint32_t(2)); });
}
}
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w145, "germanykit.js:10 area"},
{(const void*)w202, "waterface.js:47 function"},
{(const void*)w308, "germanyland.js:130 function"},
{(const void*)w355, "road.js:133 function"},
{(const void*)w419, "road.js:43 function"},
{(const void*)w493, "loads.js:38 haul"},
{(const void*)f505, "loads.js:56 kin"},
{(const void*)f547, "carvents.js:51 wall5"},
{(const void*)f707, "roadcars.js:75 at15"},
{(const void*)f969, "wildkin.js:104 at22"},
{(const void*)f1058, "roadstop.js:19 run9"},
{(const void*)w1105, "restplace.js:25 function"},
{(const void*)w1117, "restplace.js:42 function"},
{(const void*)w1131, "restplace.js:52 function"},
{(const void*)w1176, "stationlocal.js:61 function"},
{(const void*)w1262, "stationlocal.js:123 when"},
{(const void*)g1263, "stationlocal.js:123 function"}, {(const void*)w1263, "stationlocal.js:123 function"},
{(const void*)w1289, "stationlocal.js:128 function"},
{(const void*)w1428, "stationwild.js:42 function"},
{(const void*)w1529, "stationrest.js:54 function"},
{(const void*)g1565, "stationrest.js:71 function"}, {(const void*)w1565, "stationrest.js:71 function"},
{(const void*)w1609, "stationmoonrest.js:35 function"},
{(const void*)f1649, "stationmoon.js:10 moon"},
{(const void*)w1699, "stationmoon.js:31 function"},
{(const void*)f1736, "stationway.js:42 beside2"},
{(const void*)f1762, "africabeasts.js:97 neck"},
{(const void*)f1781, "roadposts.js:6 shines"}, {(const void*)w1781, "roadposts.js:6 shines"},
{(const void*)w1798, "cloudpaint.js:98 anvil"},
{(const void*)f1843, "weather.js:240 n3"},
{(const void*)f1882, "shopwrecks.js:94 plane"}, {(const void*)w1882, "shopwrecks.js:94 plane"},
{(const void*)f1885, "roadcut.js:11 cutface"},
{(const void*)w1926, "groundwork.js:22 function"},
{(const void*)f1983, "roadpaint.js:68 rim1"}, {(const void*)w1983, "roadpaint.js:68 rim1"},
{(const void*)f2087, "roadview.js:251 top3"},
{(const void*)f2108, "roadview.js:367 at15"},
{(const void*)f2112, "roadview.js:371 cliffsides"},
{(const void*)f2140, "roadview.js:403 lo"},
{(const void*)w2169, "roadview.js:447 function"},
{(const void*)f2248, "roadview.js:593 animal"}, {(const void*)w2248, "roadview.js:593 animal"},
{(const void*)f2369, "roadview.js:197 part2"},
{(const void*)w2445, "roadview.js:345 function"},
{(const void*)f2800, "africaview.js:126 part2"},
{(const void*)w2837, "africamarket.js:63 function"},
{(const void*)f2845, "africamarket.js:88 backs"},
{(const void*)f2957, "asiaplaces.js:87 oldhouse"},
{(const void*)w2959, "asiaplaces.js:89 function"},
{(const void*)f2963, "asiaplaces.js:103 town2"},
{(const void*)w2965, "asiaplaces.js:104 function"},
{(const void*)f3173, "moonstamp.js:36 stamp"},
{(const void*)f3228, "mooncity.js:79 r"},
{(const void*)f3360, "mooncity.js:228 streetGlass"},
{(const void*)w3376, "mooncity.js:247 PY"},
{(const void*)f3421, "moonlockview.js:67 G17"},
{(const void*)w3468, "moonrest.js:40 function"},
{(const void*)w3595, "japantokyo.js:97 function"},
{(const void*)f3739, "japansights.js:65 gamehall"}, {(const void*)w3739, "japansights.js:65 gamehall"},
{(const void*)w3858, "gorge.js:56 function"},
{(const void*)w3862, "gorge.js:59 function"},
{(const void*)w3948, "earth.js:74 function"},
{(const void*)f4006, "earth.js:127 facet"},
{(const void*)f4010, "roofs.js:80 at15"},
{(const void*)w4046, "gallery.js:17 function"},
{(const void*)w4086, "borewall.js:16 function"},
{(const void*)w4115, "fans.js:31 function"},
{(const void*)f4201, "mend.js:24 join2"},
{(const void*)w4234, "stop.js:23 function"},
{(const void*)f4238, "stop.js:35 dim15"},
{(const void*)w4252, "stop.js:85 function"},
{(const void*)w4373, "form3.js:139 function"},
{(const void*)f4442, "houses.js:41 land2"},
{(const void*)w4558, "meet.js:99 function"},
{(const void*)f4652, "wetland.js:16 pond2"},
{(const void*)w4700, "skin.js:32 function"},
{(const void*)w4713, "solid.js:9 draw"},
{(const void*)f4765, "solid.js:53 lid7"},
{(const void*)w4818, "solid.js:78 function"},
{(const void*)w4902, "traffic.js:25 lam"},
{(const void*)f4981, "rows.js:7 out10"},
{(const void*)w5134, "rival.js:23 function"},
{(const void*)w5323, "story.js:588 keeps"},
{(const void*)f5341, "career.js:196 q2"},
{(const void*)w5347, "career.js:265 decide"},
{(const void*)w5363, "career.js:351 function"},
{(const void*)w5385, "career.js:382 function"},
{(const void*)w5575, "career.js:1058 function"},
{(const void*)f5643, "shoprudy.js:45 ground4"},
{(const void*)w5664, "shopmarta.js:13 function"},
{(const void*)w5825, "shopdrive.js:44 function"},
{(const void*)w5843, "shophome.js:48 function"},
{(const void*)w5893, "shophome.js:70 function"},
{(const void*)f5957, "shopshed.js:162 pushed"},
{(const void*)w5967, "shopshed.js:173 function"},
{(const void*)w6101, "shoppaint.js:32 function"},
{(const void*)w6141, "shopacts.js:47 function"},
{(const void*)w6256, "shopdeal.js:77 function"},
{(const void*)w6665, "draw.js:352 function"},
{(const void*)w6696, "dials2.js:29 function"},
{(const void*)w6708, "dials2.js:57 live"},
{(const void*)w6838, "dials2.js:389 function"},
{(const void*)w6922, "dials.js:110 A"},
{(const void*)w7067, "dials.js:392 back"},
{(const void*)w7086, "dials.js:413 cell"},
{(const void*)f7177, "dials.js:600 fits3"},
{(const void*)w7357, "report.js:45 send"},
{(const void*)w7359, "report.js:47 function"},
{(const void*)w7377, "ready.js:21 function"},
{(const void*)w7551, "form.js:10 flush"},
{(const void*)w7572, "form.js:44 setTransform"},
{(const void*)w7664, "germanchurches.js:6 tri"},
{(const void*)w7698, "germanydom.js:10 arches"},
{(const void*)w7788, "pumproofs.js:40 topSide"},
{(const void*)w7840, "germanystation.js:71 function"},
{(const void*)f7886, "alpsview.js:54 foot8"},
{(const void*)w7928, "alpsview.js:109 cap"},
{(const void*)w7999, "germanysights.js:58 launch"},
{(const void*)w8038, "germanysights.js:118 houseboats"},
{(const void*)w8079, "germanyland.js:21 foothills"},
{(const void*)w8080, "germanyland.js:25 function"},
{(const void*)w8086, "germanyland.js:33 hops"},
{(const void*)w8178, "germanylittles.js:5 cyc"},
{(const void*)w8223, "germanylittles.js:87 fleamarket"},
{(const void*)w8374, "paint.js:86 draw"},
{(const void*)w8437, "carart.js:1332 function"},
{(const void*)w8443, "carart.js:1335 lowOf"},
{(const void*)w8484, "roadcars.js:23 PANES"},
{(const void*)w8489, "roadcars.js:68 farm"},
{(const void*)w8494, "roadcars.js:81 box"},
{(const void*)w8517, "roadhorn.js:28 step"},
{(const void*)w8568, "roadfast.js:54 run"},
{(const void*)w8575, "roadfast.js:63 function"},
{(const void*)w8612, "roadclose.js:49 function"},
{(const void*)w8653, "roadroom.js:10 slide"},
{(const void*)w8728, "roadhand.js:96 hits"},
{(const void*)w8784, "traffic.js:73 night"},
{(const void*)w8836, "figure.js:12 cross"},
{(const void*)w8901, "figure.js:79 shove"},
{(const void*)w8994, "wildkin.js:30 ready"},
{(const void*)w9054, "roadside.js:78 tracks"},
{(const void*)w9055, "roadside.js:78 function"},
{(const void*)w9109, "stationroom.js:23 locked"},
{(const void*)w9119, "stationroom.js:26 function"},
{(const void*)w9124, "stationroom.js:42 scare"},
{(const void*)g9428, "stationlife.js:28 go"}, {(const void*)w9428, "stationlife.js:28 go"},
{(const void*)w9504, "stationlife.js:142 trip"},
{(const void*)w9539, "stationlife.js:178 function"},
{(const void*)w9540, "stationlife.js:178 function"},
{(const void*)w9587, "stationlife.js:233 clothes"},
{(const void*)w9593, "stationlife.js:247 box"},
{(const void*)w9682, "africabeasts.js:5 P9"},
{(const void*)w9874, "roadage.js:141 mouth"},
{(const void*)w9887, "roadage.js:158 function"},
{(const void*)w9924, "cloudpaint.js:77 bank2"},
{(const void*)w10017, "weather.js:78 fits"},
{(const void*)w10025, "weather.js:90 function"},
{(const void*)w10078, "wild.js:45 fly"},
{(const void*)w10092, "wild.js:70 tiles"},
{(const void*)w10217, "shopthings.js:21 at"},
{(const void*)w10238, "shopthings.js:39 fade"},
{(const void*)w10250, "shopthings.js:60 creeper"},
{(const void*)w10303, "shopthings.js:132 plant2"},
{(const void*)w10351, "shopwrecks.js:84 still"},
{(const void*)w10537, "roadview.js:175 poly"},
{(const void*)w10565, "alpssights.js:37 isola"},
{(const void*)w10633, "alpsvillage.js:24 function"},
{(const void*)w10885, "nevadaview.js:152 people2"},
{(const void*)w10900, "nevadaview.js:201 planes"},
{(const void*)w11132, "nevadasights.js:17 beds"},
{(const void*)w11144, "nevadasights.js:27 saltworks"},
{(const void*)w11153, "nevadasights.js:38 rockdome"},
{(const void*)w11233, "nevadasights.js:130 blimphall"},
{(const void*)w11266, "nevadasights.js:163 dairy"},
{(const void*)w11284, "nevadalittles.js:19 function"},
{(const void*)w11374, "nevadalittles.js:132 basesign"},
{(const void*)w11557, "africaplants.js:32 lala"},
{(const void*)w11605, "africalittles.js:36 each"},
{(const void*)w11627, "africalittles.js:47 cheetah"},
{(const void*)w11712, "africaview.js:30 function"},
{(const void*)w11792, "stalls.js:15 function"},
{(const void*)w11848, "africamarket.js:28 function"},
{(const void*)w11860, "africamarket.js:38 coconuts"},
{(const void*)w11927, "asiaview.js:53 chir"},
{(const void*)w12012, "asiaview.js:297 function"},
{(const void*)w12112, "asiaplaces.js:168 function"},
{(const void*)w12151, "asiaplaces.js:208 kampung"},
{(const void*)w12185, "asiaplaces.js:250 noviceride"},
{(const void*)w12319, "africa.js:9 day11"},
{(const void*)w12359, "africa.js:102 species"},
{(const void*)w12453, "asiabazaar.js:81 function"},
{(const void*)w12461, "asia.js:7 ridge5"},
{(const void*)w12473, "asia.js:31 vn"},
{(const void*)w12481, "asia.js:39 snow"},
{(const void*)w12619, "floridaview.js:223 parasol2"},
{(const void*)w12989, "moonlock.js:21 locksNear"},
{(const void*)w13221, "mooncity.js:127 span"},
{(const void*)w13225, "mooncity.js:127 a"},
{(const void*)f13358, "moonstation.js:72 mat5"}, {(const void*)w13358, "moonstation.js:72 mat5"},
{(const void*)w13411, "dreamview.js:124 bigdome"},
{(const void*)w13537, "japankit.js:116 at15"},
{(const void*)w13600, "japantokyo.js:224 function"},
{(const void*)w13639, "japanplaces.js:29 greenhouses"},
{(const void*)w13699, "japanplaces.js:81 function"},
{(const void*)w13776, "japanlittles.js:80 function"},
{(const void*)w13988, "stamps.js:57 function"},
{(const void*)w14016, "bridges.js:5 dim2"},
{(const void*)w14025, "earth.js:13 warm12"},
{(const void*)f14085, "roofs.js:72 g"},
{(const void*)f14157, "rails.js:76 box10"},
{(const void*)w14282, "sites.js:145 function"},
{(const void*)w14309, "sites.js:206 up"},
{(const void*)f14313, "sites.js:214 free4"},
{(const void*)w14326, "sites.js:230 function"},
{(const void*)f14330, "sites.js:234 people9"},
{(const void*)w14374, "stop.js:59 over18"},
{(const void*)f14412, "close.js:27 at15"},
{(const void*)w14432, "moon.js:26 function"},
{(const void*)f14468, "moon.js:69 glowed"},
{(const void*)w14604, "moon.js:158 function"},
{(const void*)w14615, "moon.js:161 function"},
{(const void*)w14839, "wetland.js:8 levelOf"},
{(const void*)w14909, "scene.js:128 ready"},
{(const void*)w14930, "scene.js:169 lot"},
{(const void*)w14942, "scene.js:180 function"},
{(const void*)f14974, "scene.js:199 U2"},
{(const void*)f15033, "scene.js:257 dim15"},
{(const void*)w15095, "scene.js:320 function"},
{(const void*)w15144, "scene.js:382 at15"},
{(const void*)w15156, "scene.js:407 W9"},
{(const void*)w15261, "skin.js:6 function"},
{(const void*)w15288, "traffic.js:16 shell2"},
{(const void*)w15412, "traffic.js:279 nose"},
{(const void*)w15471, "traffic.js:399 face"},
{(const void*)w15527, "traffic.js:483 function"},
{(const void*)w15639, "traffic.js:664 function"},
{(const void*)w15693, "eight.js:276 function"},
{(const void*)w15730, "v12.js:68 bonnet"},
{(const void*)w15772, "young.js:42 CHROME"},
{(const void*)w15855, "street.js:9 round12"},
{(const void*)w15902, "street.js:422 draw"},
{(const void*)w16006, "cars3.js:14 oct"},
{(const void*)w16046, "cars3.js:338 rear"},
{(const void*)w16065, "cars2.js:60 dash"},
{(const void*)w16075, "cars2.js:167 front"},
{(const void*)w16200, "hoods.js:99 draw"},
{(const void*)w16239, "out.js:26 box"},
{(const void*)w16351, "herd.js:12 draw"},
{(const void*)w16365, "moonview.js:5 sh2"},
{(const void*)w16486, "others.js:58 beam2"},
{(const void*)w16526, "hall.js:9 function"},
{(const void*)w16595, "view.js:85 function"},
{(const void*)w16627, "view.js:163 function"},
{(const void*)f16648, "room.js:13 tan"},
{(const void*)w16653, "room.js:25 function"},
{(const void*)w16695, "young.js:2 speaker"},
{(const void*)w16747, "icons.js:22 door"},
{(const void*)w16832, "glass.js:3 mix12"},
{(const void*)w16936, "scene.js:273 setCar"},
{(const void*)w17091, "crash.js:120 blaze"},
{(const void*)w17138, "strip.js:4 clamp22"},
{(const void*)w17141, "strip.js:13 constructor"},
{(const void*)w17192, "order.js:3 function"},
{(const void*)w17221, "profile.js:14 use"},
{(const void*)w17250, "garage.js:38 function"},
{(const void*)w17397, "crowd.js:287 fade"},
{(const void*)w17457, "surroundlife.js:56 function"},
{(const void*)w17486, "surroundlife.js:87 function"},
{(const void*)w17559, "surroundlife.js:164 function"},
{(const void*)w17571, "surroundlife.js:176 function"},
{(const void*)w17701, "surround.js:102 function"},
{(const void*)w17766, "surround.js:164 function"},
{(const void*)w17796, "surround.js:194 spl"},
{(const void*)w17801, "surround.js:213 worth"},
{(const void*)w17911, "station.js:130 stopMusic"},
{(const void*)w17923, "station.js:147 drop"},
{(const void*)w17928, "station.js:153 function"},
{(const void*)f17961, "station.js:218 n3"},
{(const void*)w18183, "venue.js:7 function"},
{(const void*)w18208, "venue.js:54 heading"},
{(const void*)w18249, "venue.js:119 function"},
{(const void*)w18262, "venue.js:127 function"},
{(const void*)w18372, "tour.js:50 news"},
{(const void*)w18482, "tour.js:259 function"},
{(const void*)w18585, "pad.js:41 function"},
{(const void*)w18627, "story.js:24 told2"},
{(const void*)w18737, "story.js:235 act"},
{(const void*)w18845, "story.js:411 lines"},
{(const void*)w18860, "story.js:432 none"},
{(const void*)w18867, "story.js:440 tease"},
{(const void*)w18896, "story.js:507 function"},
{(const void*)w18901, "story.js:510 function"},
{(const void*)w18991, "career.js:238 function"},
{(const void*)w19042, "career.js:320 function"},
{(const void*)w19044, "career.js:320 function"},
{(const void*)w19053, "career.js:355 jobName"},
{(const void*)w19083, "career.js:461 function"},
{(const void*)w19133, "career.js:496 function"},
{(const void*)w19162, "career.js:503 ok"},
{(const void*)w19201, "career.js:561 finance"},
{(const void*)w19206, "career.js:563 advertise"},
{(const void*)w19232, "career.js:591 function"},
{(const void*)w19302, "career.js:701 noRoof"},
{(const void*)w19366, "career.js:967 function"},
{(const void*)w19388, "career.js:1000 function"},
{(const void*)w19527, "careerrun.js:52 pass"},
{(const void*)w19569, "shoprudy.js:1 plan"},
{(const void*)w19663, "shopmarta.js:39 function"},
{(const void*)w19693, "shopway.js:26 at"},
{(const void*)w19733, "shopunder.js:8 function"},
{(const void*)w19746, "shopollie.js:12 fits"},
{(const void*)w19751, "shopollie.js:31 kettle"},
{(const void*)w19812, "shopollie.js:110 function"},
{(const void*)w19870, "shopollie.js:183 at"},
{(const void*)w19889, "shopollie.js:191 function"},
{(const void*)w19939, "shopdrive.js:6 function"},
{(const void*)w20008, "shophome.js:36 function"},
{(const void*)w20021, "shophome.js:85 inside10"},
{(const void*)w20023, "shophome.js:85 function"},
{(const void*)w20050, "shophome.js:98 function"},
{(const void*)w20151, "shopshed.js:57 function"},
{(const void*)w20169, "shopshed.js:81 still"},
{(const void*)f20288, "shoplife.js:20 where"},
{(const void*)w20290, "shoplife.js:20 at"},
{(const void*)w20478, "shopsound.js:49 begin"},
{(const void*)w20480, "shopsound.js:54 drift"},
{(const void*)w20493, "shop.js:17 constructor"},
{(const void*)w20576, "shop.js:105 idler"},
{(const void*)w20578, "shop.js:106 function"},
{(const void*)w20657, "shopdeal.js:42 function"},
{(const void*)w20712, "shopbig.js:57 function"},
{(const void*)w20757, "shopfilm.js:59 kept15"},
{(const void*)w20766, "firstplaces.js:13 smoke4"},
{(const void*)w20897, "firstevening.js:85 function"},
{(const void*)w20939, "firstevening.js:169 function"},
{(const void*)w20972, "firstevening.js:189 P15"},
{(const void*)w21067, "lastweek.js:66 function"},
{(const void*)w21079, "lastweek.js:87 function"},
{(const void*)w21086, "weekcard.js:26 walk4"},
{(const void*)w21123, "weekcard.js:76 starter"},
{(const void*)w21133, "weekcard.js:87 throw"},
{(const void*)w21155, "weekcard.js:102 function"},
{(const void*)w21291, "weekcard.js:191 function"},
{(const void*)w21303, "weekcard.js:201 count"},
{(const void*)w21317, "storynear.js:23 curve6"},
{(const void*)w21510, "storyart.js:138 back"},
{(const void*)w21880, "careerview.js:171 info"},
{(const void*)w21914, "careerview.js:201 function"},
{(const void*)w22042, "main.js:111 paced"},
{(const void*)w22142, "main.js:289 walk5"},
{(const void*)w22148, "main.js:294 downDown"},
{(const void*)w22314, "main.js:434 untag"},
{(const void*)w22340, "main.js:452 rules"},
{(const void*)w22358, "main.js:459 function"},
{(const void*)w22382, "main.js:495 function"},
{(const void*)w22527, "main.js:721 function"},
{(const void*)w22540, "makerwork.js:4 wake5"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
