#include "game.hpp"
// function 11478
Value w174(const Call& c) { (void)c;   const Value o_8856 = c.fn->held_()[0];  Value R5_8876 = c[0]; 
return Value((truthy(({ const Value t1914 = o_8856; ({ const Value t1915[] = {R5_8876}; invoke(t1914, NM(58), SITE(1245), t1915, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 18415
Value w309(const Call& c) { (void)c;     Value v_10025 = c[0]; 
return Value((num(v_10025) * 0.9));
}
// function 20542
Value w338(const Call& c) { (void)c;     Value o_10314 = c[0]; 
return get(o_10314, NM(463), SITE(3209));
}
// joints 20387
Value f415(Value j_10583, Box* levels_10116, Box* wished_10129, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return f394(levels_10116->v, j_10583, Value(function(w416, "", 0, {j_10583, Value(reinterpret_cast<uint64_t>(wished_10129), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2)), 8.0);
}
// pressure 20906
double f460(Value h4_10719) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10719)) / 288.15)), 5.25588));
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
// function 21689
Value w517(const Call& c) { (void)c;   const Value x_11112 = c.fn->held_()[0];  Value p_11116 = c[0]; 
return Value(less(element(p_11116, 0.0), x_11112, 0));
}
// edge5 25894
Value f578(Value s2_11746, double g_11747, Value r0_11719, Value r12_11720) { 
return listed({f577(s2_11746, r0_11719, ({ Value t7235 = get(s2_11746, NM(618), SITE(4594)); add(t7235, Value((g_11747 * num(get(s2_11746, NM(615), SITE(4595)))))); })), ({ double t7239 = std::sqrt(({ double t7237 = (num(r12_11720) * num(r12_11720)); (t7237 - Jpow(num(({ Value t7236 = get(s2_11746, NM(617), SITE(4596)); add(t7236, Value((g_11747 * num(get(s2_11746, NM(616), SITE(4597)))))); })), 2.0)); })); f577(s2_11746, Value(t7239), ({ Value t7238 = get(s2_11746, NM(617), SITE(4598)); add(t7238, Value((g_11747 * num(get(s2_11746, NM(616), SITE(4599)))))); })); })});
}
// function 26427
Value w636(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value tone3_12027 = c.fn->held_()[1];  Value r_12102 = c[0]; 
Value g_12103 = ({ const Value t8041 = ctx_12009; ({ const Value t8042[] = {Value(0.0), r_12102, Value(0.0), Value((-num(r_12102)))}; invoke(t8041, NM(295), SITE(5180), t8042, uint32_t(4)); }); });
(void)({ const Value t8043 = g_12103; ({ const Value t8044[] = {Value(0.0), ({ const Value t8045[] = {TX(431)}; call(tone3_12027, undefined, t8045, uint32_t(1)); })}; invoke(t8043, NM(45), SITE(5181), t8044, uint32_t(2)); }); });
(void)({ const Value t8046 = g_12103; ({ const Value t8047[] = {Value(0.35), ({ const Value t8048[] = {TX(432)}; call(tone3_12027, undefined, t8048, uint32_t(1)); })}; invoke(t8046, NM(45), SITE(5182), t8047, uint32_t(2)); }); });
(void)({ const Value t8049 = g_12103; ({ const Value t8050[] = {Value(1.0), ({ const Value t8051[] = {TX(433)}; call(tone3_12027, undefined, t8051, uint32_t(1)); })}; invoke(t8049, NM(45), SITE(5183), t8050, uint32_t(2)); }); });
return g_12103;
}
// function 28141
Value w711(const Call& c) { (void)c;   const Value Ha_12610 = c.fn->held_()[0]; const double g3_12613 = num(c.fn->held_()[1]); const Value Xa_12609 = c.fn->held_()[2];  Value X_12614 = c[0]; 
return add(Ha_12610, Value((g3_12613 * (num(X_12614) - num(Xa_12609)))));
}
// cig 33895
Value w815(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value time_13334 = c.fn->held_()[4]; const Value disc_13331 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ Value t11830 = listed({listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.07)), add(y_13336, Value(0.03))})}); f796(t11830, 0.018, ({ const Value t11829[] = {TX(690)}; call(tint4_13327, undefined, t11829, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11831 = c2_13324; invoke(t11831, NM(35), SITE(8060), nullptr, uint32_t(0)); });
{ double i_13368 = 0.0;
for (; (i_13368 < 4.0); (i_13368 = (i_13368 + 1.0))) {
{
Value u_13369 = f61(time_13334, 0.3, i_13368, Value(4.0), undefined);
(void)({ const double t11833 = (0.22 * (1.0 - num(u_13369))); set(c2_13324, NM(30), Value(t11833), SITE(8061)); t11833; });
(void)({ const Value t11834[] = {({ Value t11837 = add(x_13335, Value(0.08)); add(t11837, Value((0.08 * num(({ const Value t11835[] = {Value(({ double t11836 = (num(u_13369) * 5.0); (t11836 + i_13368); }))}; call(G.sin2_1192, undefined, t11835, uint32_t(1)); }))))); }), ({ Value t11838 = add(y_13336, Value(0.05)); add(t11838, Value((num(u_13369) * 0.6))); }), Value((0.03 + (0.07 * num(u_13369)))), ({ const Value t11839[] = {TX(691)}; call(tint4_13327, undefined, t11839, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t11834, uint32_t(5)); });
}
} }
(void)({ const Value t11840 = c2_13324; invoke(t11840, NM(40), SITE(8062), nullptr, uint32_t(0)); });
return undefined;
}
// harp 34095
Value w868(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2];   
return ({ Value t12062 = add(element(S37_13332, 0.0), Value(0.12)); Value t12063 = add(element(S37_13332, 1.0), Value(0.13)); f795(t12062, t12063, 0.06, 0.045, ({ const Value t12061[] = {TX(716)}; call(tint4_13327, undefined, t12061, uint32_t(1)); }), undefined, area5_13330); });
}
// body3 34556
Value f898(Value f3_13555, Box* c2_13416, double tilt2_13466, double drop4_13463, double bob_13461, Value px0_13467, Value py0_13468) { 
(void)({ const Value t12656 = c2_13416->v; invoke(t12656, NM(35), SITE(8356), nullptr, uint32_t(0)); });
if (truthy(({ const double t12658 = ({ const double t12657 = tilt2_13466; truthy(t12657) ? t12657 : drop4_13463; }); truthy(t12658) ? t12658 : bob_13461; }))) {
{
(void)({ const Value t12659 = c2_13416->v; ({ const Value t12660[] = {px0_13467, Value(((num(py0_13468) - drop4_13463) + bob_13461))}; invoke(t12659, NM(201), SITE(8357), t12660, uint32_t(2)); }); });
(void)({ const Value t12661 = c2_13416->v; ({ const Value t12662[] = {Value(tilt2_13466)}; invoke(t12661, NM(650), SITE(8358), t12662, uint32_t(1)); }); });
(void)({ const Value t12663 = c2_13416->v; ({ const Value t12664[] = {Value((-num(px0_13467))), Value((-num(py0_13468)))}; invoke(t12663, NM(201), SITE(8359), t12664, uint32_t(2)); }); });
}
}
(void)call(f3_13555, undefined, nullptr, uint32_t(0));
(void)({ const Value t12665 = c2_13416->v; invoke(t12665, NM(40), SITE(8360), nullptr, uint32_t(0)); });
return undefined;
}
// function 38746
Value w1038(const Call& c) { (void)c;   const Value d_14701 = c.fn->held_()[0];  const Value t16756 = listOf(c[0]); Value V5_14702 = element(t16756, 0.0); Value x_14703 = element(t16756, 1.0); Value y_14704 = element(t16756, 2.0); 
return listed({({ const Value t16757 = V5_14702; ({ const Value t16758[] = {x_14703}; invoke(t16757, NM(114), SITE(10933), t16758, uint32_t(1)); }); }), ({ const Value t16759 = V5_14702; ({ const Value t16760[] = {add(y_14704, d_14701)}; invoke(t16759, NM(271), SITE(10934), t16760, uint32_t(1)); }); })});
}
// function 39785
Value w1126(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_15106 = c.fn->held_()[0];  Value B13_15156 = c[0]; 
(void)({ const Value t17632 = B13_15156; ({ const Value t17633[] = {Value((G.SCOPE_1452 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t17634[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_15106, undefined, t17634, uint32_t(1)); })}; invoke(t17632, NM(245), SITE(11519), t17633, uint32_t(5)); }); });
(void)({ const Value t17635 = B13_15156; ({ const Value t17636[] = {listed({listed({Value((G.SCOPE_1452 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1452 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1452 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1452 + 0.3)), Value(1.12)})}), ({ const Value t17637[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_15106, undefined, t17637, uint32_t(1)); })}; invoke(t17635, NM(307), SITE(11520), t17636, uint32_t(2)); }); });
return undefined;
}
// board 39959
Value f1149(Value K_15280, Value B13_15281, Value look7_15282, Value P15_15283, Value r_15284) { Globals& G = *now_; 
double x_15285 = G.BOARD2_1451;
for (Walk t17897(listed({Value((-0.95)), Value(0.95)})); t17897.next();) { Value q2_15286 = t17897.now();
(void)({ const Value t17898 = B13_15281; ({ const Value t17899[] = {Value((num(add(Value(x_15285), q2_15286)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t17900[] = {({ const Value t17901 = get(look7_15282, NM(785), SITE(11696)); ({ const Value t17902[] = {Value(function(w1150, "", 1, {}, 2))}; invoke(t17901, NM(16), SITE(11697), t17902, uint32_t(1)); }); })}; call(P15_15283, undefined, t17900, uint32_t(1)); })}; invoke(t17898, NM(245), SITE(11698), t17899, uint32_t(5)); }); });
}
(void)({ const Value t17903 = B13_15281; ({ const Value t17904[] = {Value((x_15285 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t17905[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_15283, undefined, t17905, uint32_t(1)); })}; invoke(t17903, NM(245), SITE(11699), t17904, uint32_t(5)); }); });
(void)({ const Value t17906 = B13_15281; ({ const Value t17907[] = {listed({listed({Value((x_15285 - 0.8)), Value(0.85)}), listed({Value((x_15285 - 0.8)), Value(1.5)}), listed({Value((x_15285 - 0.3)), Value(1.72)}), listed({Value((x_15285 + 0.2)), Value(1.4)}), listed({Value((x_15285 + 0.8)), Value(1.6)}), listed({Value((x_15285 + 0.8)), Value(0.85)})}), ({ const Value t17908[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_15283, undefined, t17908, uint32_t(1)); }), Value(false)}; invoke(t17906, NM(307), SITE(11700), t17907, uint32_t(3)); }); });
(void)({ const Value t17909 = B13_15281; ({ const Value t17910[] = {listed({listed({listed({Value((x_15285 - 0.8)), Value(1.2)}), listed({Value((x_15285 - 0.2)), Value(1.05)}), listed({Value((x_15285 + 0.3)), Value(1.3)}), listed({Value((x_15285 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t17909, NM(276), SITE(11701), t17910, uint32_t(4)); }); });
(void)({ const Value t17911 = B13_15281; ({ const Value t17912[] = {add(Value((x_15285 - 0.5)), ({ const Value t17913[] = {Value(12.0)}; call(r_15284, undefined, t17913, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t17914 = K_15280; ({ const Value t17915[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t17914, NM(263), SITE(11702), t17915, uint32_t(2)); }); })}; invoke(t17911, NM(262), SITE(11703), t17912, uint32_t(4)); }); });
(void)({ const Value t17916 = B13_15281; ({ const Value t17917[] = {listed({listed({Value((x_15285 - 1.2)), Value(2.16)}), listed({Value(x_15285), Value(2.55)}), listed({Value((x_15285 + 1.2)), Value(2.16)})}), ({ const Value t17918[] = {get(look7_15282, NM(279), SITE(11704))}; call(P15_15283, undefined, t17918, uint32_t(1)); })}; invoke(t17916, NM(307), SITE(11705), t17917, uint32_t(2)); }); });
return undefined;
}
// function 40461
Value w1193(const Call& c) { (void)c;   const Value S37_15406 = c.fn->held_()[0];  Value a2_15413 = c[0]; 
return ({ const Value t18705 = a2_15413; ({ const Value t18706[] = {TX(1112), ({ const Value t18707 = S37_15406; ({ const Value t18708[] = {Value(6.0), Value(11.0)}; invoke(t18707, NM(146), SITE(12106), t18708, uint32_t(2)); }); })}; invoke(t18705, NM(1066), SITE(12107), t18706, uint32_t(2)); }); });
}
// function 40610
Value w1222(const Call& c) { (void)c;   const Value S37_15466 = c.fn->held_()[0];  Value a2_15468 = c[0]; Value i_15469 = c[1]; 
return ({ const Value t19022 = a2_15468; ({ const Value t19023[] = {add(Value((num(get(S37_15466, NM(7), SITE(12317))) - 1.0)), i_15469), get(S37_15466, NM(139), SITE(12318))}; invoke(t19022, NM(1062), SITE(12319), t19023, uint32_t(2)); }); });
}
// function 40871
Value w1259(const Call& c) { (void)c;     Value S37_15546 = c[0]; 
return ({ Obj* t19543 = object(5); copyInto(t19543, ({ const Value t19544 = S37_15546; ({ const Value t19545[] = {TX(996)}; invoke(t19544, NM(696), SITE(12692), t19545, uint32_t(1)); }); })); t19543->put(NM(104), Value(2.0)); t19543->put(NM(105), TX(1354)); t19543->put(NM(823), Value(1.0)); t19543->put(NM(810), TX(1355)); Value{t19543}; });
}
// function 40944
Value w1281(const Call& c) { (void)c;   const Value S37_15582 = c.fn->held_()[0];  Value a2_15585 = c[0]; Value i_15586 = c[1]; 
return ({ const Value t19738 = a2_15585; ({ const Value t19739[] = {Value(({ double t19740 = (num(get(S37_15582, NM(7), SITE(12819))) - 1.4); (t19740 + (num(i_15586) * 1.4)); })), get(S37_15582, NM(139), SITE(12820))}; invoke(t19738, NM(1062), SITE(12821), t19739, uint32_t(2)); }); });
}
// function 41706
Value w1392(const Call& c) { (void)c;   const Value a2_15834 = c.fn->held_()[0];   
return Value((!truthy(get(a2_15834, NM(1093), SITE(13972))) && !truthy(get(a2_15834, NM(458), SITE(13973)))));
}
// function 41766
static Sleeper g1400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15853 = c[0]; 
Value a2_15854 = ({ const Value t21596 = S37_15853; ({ const Value t21597[] = {TX(1243), null, made(SHAPE(246), {Value((num(element(get(S37_15853, NM(348), SITE(14045)), 0.0)) - 1.0)), get(S37_15853, NM(139), SITE(14046))})}; invoke(t21596, NM(1065), SITE(14047), t21597, uint32_t(3)); }); }); Value b_15855 = ({ const Value t21598 = S37_15853; ({ const Value t21599[] = {TX(1243), null, made(SHAPE(246), {add(element(get(S37_15853, NM(348), SITE(14048)), 1.0), Value(1.0)), get(S37_15853, NM(139), SITE(14049))})}; invoke(t21598, NM(1065), SITE(14050), t21599, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21600 = S37_15853; ({ const Value t21601[] = {({ const Value t21602 = a2_15854; ({ const Value t21603[] = {Value((num(get(S37_15853, NM(7), SITE(14051))) - 0.5)), get(S37_15853, NM(139), SITE(14052))}; invoke(t21602, NM(1062), SITE(14053), t21603, uint32_t(2)); }); }), ({ const Value t21604 = b_15855; ({ const Value t21605[] = {add(get(S37_15853, NM(7), SITE(14054)), Value(0.5)), get(S37_15853, NM(139), SITE(14055))}; invoke(t21604, NM(1062), SITE(14056), t21605, uint32_t(2)); }); })}; invoke(t21600, NM(300), SITE(14057), t21601, uint32_t(2)); }); })});
(void)({ const double t21606 = 1.0; set(a2_15854, NM(145), Value(t21606), SITE(14058)); t21606; });
(void)({ const double t21607 = (-1.0); set(b_15855, NM(145), Value(t21607), SITE(14059)); t21607; });
(void)({ const Value t21608 = S37_15853; ({ const Value t21609[] = {TX(1463), Value((-14.0)), a2_15854}; invoke(t21608, NM(1048), SITE(14060), t21609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21610 = S37_15853; ({ const Value t21611[] = {Value(3.0)}; invoke(t21610, NM(1001), SITE(14061), t21611, uint32_t(1)); }); })});
(void)({ const Value t21612 = S37_15853; ({ const Value t21613[] = {TX(1415), Value((-10.0)), a2_15854}; invoke(t21612, NM(1048), SITE(14062), t21613, uint32_t(3)); }); });
Value f3_15856 = ({ const Value t21614 = S37_15853; ({ const Value t21615[] = {TX(1464), get(S37_15853, NM(7), SITE(14063)), Value((num(get(S37_15853, NM(139), SITE(14064))) - 0.1))}; invoke(t21614, NM(684), SITE(14065), t21615, uint32_t(3)); }); });
Value t_15857 = Value(0.0);
while (less(t_15857, Value(2.2), 0)) {
{
(void)(t_15857 = ({ Value t21616 = t_15857; add(t21616, (co_await Rest{undefined})); }));
(void)({ const double t21618 = ({ double t21617 = (num(get(S37_15853, NM(7), SITE(14066))) - 0.3); (t21617 + (0.2 * std::sin((num(t_15857) * 17.0)))); }); set(a2_15854, NM(7), Value(t21618), SITE(14067)); t21618; });
(void)({ const Value t21620 = ({ Value t21619 = add(get(S37_15853, NM(7), SITE(14068)), Value(0.3)); add(t21619, Value((0.2 * std::cos((num(t_15857) * 15.0))))); }); set(b_15855, NM(7), t21620, SITE(14069)); t21620; });
}
}
(void)({ const bool t21621 = true; set(f3_15856, NM(1070), Value(t21621), SITE(14070)); t21621; });
Value o_15858 = ({ const Value t21622 = S37_15853; ({ const Value t21623[] = {TX(1008), ({ const Value t21624 = S37_15853; ({ const Value t21625[] = {TX(13), TX(9)}; invoke(t21624, NM(1063), SITE(14071), t21625, uint32_t(2)); }); })}; invoke(t21622, NM(1064), SITE(14072), t21623, uint32_t(2)); }); });
(void)({ const Value t21626 = S37_15853; ({ const Value t21627[] = {({ const Value t21628 = Value(function(w1401, "", 0, {o_15858, S37_15853}, 0)); call(t21628, undefined, nullptr, uint32_t(0)); })}; invoke(t21626, NM(343), SITE(14073), t21627, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21629 = S37_15853; ({ const Value t21630[] = {({ const Value t21631 = a2_15854; ({ const Value t21632[] = {Value((num(element(get(S37_15853, NM(348), SITE(14074)), 0.0)) - 1.0)), get(S37_15853, NM(139), SITE(14075)), made(SHAPE(229), {Value(5.0)})}; invoke(t21631, NM(1062), SITE(14076), t21632, uint32_t(3)); }); }), ({ const Value t21633 = b_15855; ({ const Value t21634[] = {add(element(get(S37_15853, NM(348), SITE(14077)), 1.0), Value(1.0)), get(S37_15853, NM(139), SITE(14078)), made(SHAPE(229), {Value(5.0)})}; invoke(t21633, NM(1062), SITE(14079), t21634, uint32_t(3)); }); })}; invoke(t21629, NM(300), SITE(14080), t21630, uint32_t(2)); }); })});
(void)({ const bool t21636 = ({ const bool t21635 = true; set(b_15855, NM(1070), Value(t21635), SITE(14081)); t21635; }); set(a2_15854, NM(1070), Value(t21636), SITE(14082)); t21636; });
(void)(co_await Each{({ const Value t21637 = S37_15853; ({ const Value t21638[] = {Value(function(w1402, "", 0, {o_15858}, 2)), Value(60.0)}; invoke(t21637, NM(1077), SITE(14083), t21638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41783
static Sleeper g1401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_15858 = c.fn->held_()[0]; const Value S37_15853 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21639 = o_15858; ({ const Value t21640[] = {add(get(S37_15853, NM(7), SITE(14084)), Value(2.0)), get(S37_15853, NM(139), SITE(14085))}; invoke(t21639, NM(1062), SITE(14086), t21640, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21641 = o_15858; ({ const Value t21642[] = {TX(1086), Value(2.0)}; invoke(t21641, NM(1066), SITE(14087), t21642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21643 = o_15858; invoke(t21643, NM(581), SITE(14088), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42358
static Sleeper g1465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15992 = c.fn->held_()[0]; const Value D10_15990 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22866 = a2_15992; ({ const Value t22867[] = {add(D10_15990, Value(0.4)), Value(25.6), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t22866, NM(1062), SITE(14953), t22867, uint32_t(3)); }); })});
(void)({ const double t22868 = (-1.0); set(a2_15992, NM(145), Value(t22868), SITE(14954)); t22868; });
(void)({ const Value t22870 = ({ const Value t22869 = TX(1259); set(a2_15992, NM(487), t22869, SITE(14955)); t22869; }); set(a2_15992, NM(144), t22870, SITE(14956)); t22870; });
co_return undefined;
}
Value w1465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43073
Value w1554(const Call& c) { (void)c;   const Value b_16206 = c.fn->held_()[0];  Value a2_16216 = c[0]; Value i_16217 = c[1]; 
(void)({ Value t24249 = element(b_16206, i_16217); ({ const Value t24248 = ({ Value t24247 = get(a2_16216, NM(7), SITE(15832)); add(t24247, Value((num(get(a2_16216, NM(145), SITE(15833))) * 0.5))); }); set(t24249, NM(7), t24248, SITE(15834)); t24248; }); });
(void)({ Value t24251 = element(b_16206, i_16217); ({ const Value t24250 = get(a2_16216, NM(145), SITE(15835)); set(t24251, NM(145), t24250, SITE(15836)); t24250; }); });
return undefined;
}
// function 43595
Value w1605(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16394 = c[0]; 
return ({ const Value t25356 = a2_16394; ({ const Value t25357[] = {Value((-1.0)), G.slow2_1487}; invoke(t25356, NM(581), SITE(16555), t25357, uint32_t(2)); }); });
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
// function 56083
Value w1937(const Call& c) { (void)c;     Value q2_18837 = c[0]; 
return Value(!equal(get(get(q2_18837, NM(164), SITE(20656)), NM(57), SITE(20657)), TX(29)));
}
// holes2 56317
Value f1974(double w_19074, Value a2_19075, Value b_19076, Value smear_19036, Value A_3_19054) { Globals& G = *now_; 
Value l_19077 = Value(array());
if (less(smear_19036, Value(5.0), 0)) {
{
{ double j_19078 = std::floor((num(a2_19075) / G.CELL7_1594));
for (; less(Value(({ double t31982 = j_19078; (t31982 * G.CELL7_1594); })), b_19076, 0); (j_19078 = (j_19078 + 1.0))) {
for (Walk t31983(({ const Value t31984 = A_3_19054; ({ const Value t31985[] = {Value(j_19078), Value(w_19074)}; invoke(t31984, NM(1343), SITE(20856), t31985, uint32_t(2)); }); })); t31983.next();) { Value g_19079 = t31983.now();
if ((less(element(g_19079, 1.0), a2_19075, 1) && less(element(g_19079, 0.0), b_19076, 0))) {
(void)({ const Value t31986 = l_19077; ({ const Value t31987[] = {g_19079}; invoke(t31986, NM(2), SITE(20857), t31987, uint32_t(1)); }); });
}
}
} }
}
}
return l_19077;
}
// function 56429
Value w2006(const Call& c) { (void)c;   const Value blind_19068 = c.fn->held_()[0];  Value q2_19171 = c[0]; Value i_19172 = c[1]; 
return Value(((f2003(q2_19171) && !f2001(q2_19171)) && !truthy(element(blind_19068, i_19172))));
}
// h4 58216
Value f2081(double q2_19899, Value world_19890, double n3_19895) { Globals& G = *now_; 
return ({ const Value t33377[] = {get(world_19890, NM(137), SITE(21530)), Value(q2_19899), Value(n3_19895)}; call(G.hash_260, undefined, t33377, uint32_t(3)); });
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
// yard3 59851
Value f2173(Box* near13_20044, Box* X12_20036, Box* X02_20035, Box* FARS2_20030, Value world_19902, Box* along3_20118, Box* frost_19990, Box* L3_19957, Box* c2_19900, Box* PX_19936, Box* PY_19937, Box* smear_20001, Box* line9_19996, Value box10_19901, Box* right_19935, Box* tone3_20000, Box* airy2_19998, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Value st4_19903, Box* here3_19928) { 
for (Walk t36260(near13_20044->v); t36260.next();) { Value t_20885 = t36260.now();
if ((((equal(get(t_20885, NM(57), SITE(23289)), TX(61)) && !truthy(get(t_20885, NM(125), SITE(23290)))) && ({ Value t36261 = add(get(t_20885, NM(78), SITE(23291)), Value(60.0)); less(t36261, add(X12_20036->v, Value(12.0)), 0); })) && ({ double t36262 = (num(get(t_20885, NM(76), SITE(23292))) - 80.0); (t36262 > (num(X02_20035->v) - 12.0)); }))) {
(void)f2174(t_20885, X02_20035, X12_20036, along3_20118, world_19902, frost_19990, L3_19957, FARS2_20030, c2_19900, PX_19936, PY_19937, smear_20001, line9_19996, snowy7_19989, white2_19951, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
}
(void)({ Value t36263 = add(FARS2_20030->v, Value(0.3)); Value t36264 = get(world_19902, NM(42), SITE(23293)); f2136(Value(60.5), t36263, t36264, get(world_19902, NM(42), SITE(23294)), near13_20044, box10_19901, right_19935, c2_19900, tone3_20000, line9_19996, L3_19957, airy2_19998, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, frost_19990, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928); });
return undefined;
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
// strip5 61513
Value f2281(double d0_21701, double d1_21702, double a2_21703, Box* c2_19900, double z0_21691, Value z1_21692, Box* frost_19990, Value col_21694, Value q2_21690, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
(void)({ const Value t38627 = c2_19900->v; invoke(t38627, NM(180), SITE(24678), nullptr, uint32_t(0)); });
{ double i_21704 = 0.0;
for (; (i_21704 <= 8.0); (i_21704 = (i_21704 + 1.0))) {
(void)({ const Value t38629 = c2_19900->v; const Value t38630 = element(t38629, (truthy(i_21704) ? TX(116) : TX(117))); ({ Arr* t38631 = array(1); spread(t38631, f2280(({ const Value t38632[] = {Value(z0_21691), z1_21692, Value((i_21704 / 8.0))}; call(G.mix3_257, undefined, t38632, uint32_t(3)); }), d0_21701, z0_21691, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t38631r = call(t38630, t38629, t38631->a, uint32_t(t38631->n)); keep(t38631); t38631r; }); });
} }
{ double i_21705 = 8.0;
for (; (i_21705 >= 0.0); (i_21705 = (i_21705 - 1.0))) {
(void)({ const Value t38634 = c2_19900->v; ({ Arr* t38635 = array(1); spread(t38635, f2280(({ const Value t38636[] = {Value(z0_21691), z1_21692, Value((i_21705 / 8.0))}; call(G.mix3_257, undefined, t38636, uint32_t(3)); }), d1_21702, z0_21691, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t38635r = invoke(t38634, NM(186), SITE(24679), t38635->a, uint32_t(t38635->n)); keep(t38635); t38635r; }); });
} }
(void)({ const Value t38637 = c2_19900->v; invoke(t38637, NM(185), SITE(24680), nullptr, uint32_t(0)); });
(void)({ Value t38640 = c2_19900->v; ({ const Value t38639 = ({ const Value t38638[] = {f2381(col_21694, Value(0.7), snowy7_19989, white2_19951), Value(a2_21703)}; call(G.css2_1896, undefined, t38638, uint32_t(2)); }); set(t38640, NM(27), t38639, SITE(24681)); t38639; }); });
(void)({ const Value t38641 = c2_19900->v; invoke(t38641, NM(182), SITE(24682), nullptr, uint32_t(0)); });
return undefined;
}
// function 61581
Value w2291(const Call& c) { (void)c;   Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_21743 = c[0]; 
return f2293(t_21743, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
// get 58360
Value w2396(const Call& c) { (void)c;   const Value q2_22387 = c.fn->held_()[0]; const Value v2_22388 = c.fn->held_()[1];   
Value w2_22389 = ({ const Value t40361 = ({ const Value t40359 = ({ const Value t40357 = ({ const Value t40355 = get(construct(global(NM(1528), SITE(25705)), nullptr, uint32_t(0)), NM(1529), SITE(25706)); ({ const Value t40356[] = {TX(1944)}; invoke(t40355, NM(20), SITE(25707), t40356, uint32_t(1)); }); }); ({ const Value t40358[] = {Value(2.0), Value(4.0)}; invoke(t40357, NM(232), SITE(25708), t40358, uint32_t(2)); }); }); ({ const Value t40360[] = {Value(function(w2397, "", 1, {}, 2))}; invoke(t40359, NM(16), SITE(25709), t40360, uint32_t(1)); }); }); ({ const Value t40362[] = {TX(1945)}; invoke(t40361, NM(17), SITE(25710), t40362, uint32_t(1)); }); });
(void)({ Value t40366 = global(NM(1526), SITE(25712)); Value t40367 = add(add(q2_22387, TX(231)), w2_22389); ({ const Value t40365 = add(({ const Value t40364 = ({ Value t40363 = global(NM(1526), SITE(25711)); element(t40363, add(add(q2_22387, TX(231)), w2_22389)); }); truthy(t40364) ? t40364 : Value(0.0); }), Value(1.0)); put(t40366, t40367, t40365); t40365; }); });
return v2_22388;
}
// fore2 59008
Value f2440(Value k2_22602, Value R22_22591, Box* land2_19918, Box* n3_22555, Box* f3_19921, double u2_22595, double q2_22596) { 
return ({ Value t40653 = get(R22_22591, NM(488), SITE(25898)); element(t40653, ({ const Value t40651 = land2_19918->v; ({ const Value t40652[] = {add(n3_22555->v, Value(1.0)), f3_19921->v, Value(Jround((u2_22595 + (num(k2_22602) * q2_22596))))}; invoke(t40651, NM(1417), SITE(25899), t40652, uint32_t(3)); }); })); });
}
// function 68311
Value w2673(const Call& c) { (void)c;   const double a2_24080 = num(c.fn->held_()[0]);  const Value t43554 = listOf(c[0]); Value x_24086 = element(t43554, 0.0); Value y_24087 = element(t43554, 1.0); 
return listed({Value((((2.0 * a2_24080) - num(x_24086)) + 0.0)), y_24087});
}
// rocks 68991
Value f2690(Value K_24152, Value n3_24153, Value z_24154, Value i0_24155, Value N8_24156, Value x02_24157, Value dx_24158, Value SP_24159, Value Y_24160) { Globals& G = *now_; 
Value deep4_24161 = ({ const Value t43696 = get(({ Value t43694 = get(K_24152, NM(400), SITE(27865)); element(t43694, get(K_24152, NM(401), SITE(27866))); }), NM(1572), SITE(27867)); truthy(t43696) ? t43696 : get(({ Value t43695 = get(K_24152, NM(400), SITE(27868)); element(t43695, get(K_24152, NM(403), SITE(27869))); }), NM(1572), SITE(27870)); });
if (((!truthy(deep4_24161) || less(z_24154, Value(150.0), 0)) || less(z_24154, Value(20000.0), 1))) {
return undefined;
}
const Value t43697 = K_24152; needObject(t43697); Value c2_24162 = get(t43697, NM(160), SITE(27871)); Value css12_24163 = get(t43697, NM(263), SITE(27872)); Value mixc17_24164 = get(t43697, NM(264), SITE(27873)); Value L3_24165 = get(t43697, NM(192), SITE(27874)); Value world_24166 = get(t43697, NM(150), SITE(27875)); Value tone3_24167 = get(t43697, NM(313), SITE(27876)); Value sd_24168 = get(world_24166, NM(137), SITE(27877)); double m3_24169 = ({ Value t43698 = get(K_24152, NM(202), SITE(27878)); (num(t43698) / num(add(z_24154, get(K_24152, NM(314), SITE(27879))))); }); Value on13_24170 = ({ const Value t43699[] = {K_24152, TX(2019)}; call(G.share4_2298, undefined, t43699, uint32_t(2)); }); double st4_24171 = Jmax(1.0, Jround((3.0 / num(SP_24159)))); bool rim4_24172 = equal(deep4_24161, TX(2020)); Value D10_24173 = ({ const Value t43700[] = {z_24154}; call(G.dip_2294, undefined, t43700, uint32_t(1)); }); double sh3_24174 = (rim4_24172 ? 0.0 : 0.0);

double a2_24176 = (-1.0);
{ double i_24245 = 0.0;
for (; less(Value(i_24245), N8_24156, 2); (i_24245 = (i_24245 + 1.0))) {
{
bool q2_24246 = (less(Value(i_24245), N8_24156, 0) && f2698(i_24245, i0_24155, dx_24158, Y_24160, K_24152, on13_24170, rim4_24172, z_24154, sd_24168));
if ((q2_24246 && (a2_24176 < 0.0))) {
(void)(a2_24176 = i_24245);
}
if ((q2_24246 || (a2_24176 < 0.0))) {
continue;
}
double b_24247 = (i_24245 - 1.0);
if (((b_24247 - a2_24176) > 2.0)) {
(void)f2691(a2_24176, b_24247, K_24152, D10_24173, sh3_24174, z_24154, m3_24169, sd_24168, i0_24155, dx_24158, on13_24170, css12_24163, c2_24162, x02_24157, SP_24159, Y_24160, st4_24171, tone3_24167, L3_24165, mixc17_24164, n3_24153);
}
(void)(a2_24176 = (-1.0));
}
} }
return undefined;
}
// counter2 75328
Value f2778(double a2_24774, double w_24775, double b_24776, double h4_24777, Value P15_24754, Value K_24753, Value r_24755, Value lit7_24760, bool all6_24764) { Globals& G = *now_; if (missing(b_24776)) b_24776 = 0.9; if (missing(h4_24777)) h4_24777 = 1.3; 
(void)({ const Value t45130 = P15_24754; ({ const Value t45131[] = {Value(a2_24774), Value(b_24776), Value(w_24775), Value(h4_24777), ({ const Value t45132 = K_24753; ({ const Value t45133[] = {({ const Value t45134 = K_24753; ({ const Value t45135[] = {({ const Value t45136 = get(K_24753, NM(192), SITE(28733)); ({ const Value t45137[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t45136, NM(297), SITE(28734), t45137, uint32_t(1)); }); }), G.WARM12_2425, Value(((less(({ const Value t45138[] = {Value(9.0)}; call(r_24755, undefined, t45138, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit7_24760)))}; invoke(t45134, NM(264), SITE(28735), t45135, uint32_t(3)); }); })}; invoke(t45132, NM(263), SITE(28736), t45133, uint32_t(1)); }); })}; invoke(t45130, NM(113), SITE(28737), t45131, uint32_t(5)); }); });
if (all6_24764) {
(void)({ const Value t45139 = P15_24754; ({ const Value t45140[] = {listed({listed({listed({Value((a2_24774 + (w_24775 / 3.0))), Value(b_24776)}), listed({Value((a2_24774 + (w_24775 / 3.0))), Value((b_24776 + h4_24777))})}), listed({listed({Value((a2_24774 + (w_24775 * 0.66))), Value(b_24776)}), listed({Value((a2_24774 + (w_24775 * 0.66))), Value((b_24776 + h4_24777))})})}), ({ const Value t45141 = K_24753; ({ const Value t45142[] = {G.BLACK9_2426, Value(0.45)}; invoke(t45141, NM(263), SITE(28738), t45142, uint32_t(2)); }); }), Value(0.7)}; invoke(t45139, NM(276), SITE(28739), t45140, uint32_t(3)); }); });
}
return undefined;
}
// at15 75519
Value f2801(double a2_24939, double b_24940, Value k_24941, Value x02_24884, Value SP_24886, Value Y_24887, Value K_24879, Value n3_24880, Value i0_24882) { Globals& G = *now_; 
return (less(k_24941, Value(0.0), 1) ? listed({add(x02_24884, Value((num(({ const Value t45514[] = {Value(a2_24939), Value(b_24940), k_24941}; call(G.mix3_257, undefined, t45514, uint32_t(3)); })) * num(SP_24886)))), ({ const Value t45515[] = {element(Y_24887, a2_24939), element(Y_24887, b_24940), k_24941}; call(G.mix3_257, undefined, t45515, uint32_t(3)); }), ({ const Value t45516[] = {Value(f2799(a2_24939, K_24879, n3_24880, i0_24882)), Value(f2799(b_24940, K_24879, n3_24880, i0_24882)), k_24941}; call(G.mix3_257, undefined, t45516, uint32_t(3)); })}) : listed({add(x02_24884, Value((a2_24939 * num(SP_24886)))), element(Y_24887, a2_24939), Value(f2799(a2_24939, K_24879, n3_24880, i0_24882))}));
}
// over11 79473
Value f2954(Value K_26200, Value n3_26201, Value z_26202, Value i0_26203, Value N8_26204, Value x02_26205, Value dx_26206, Value SP_26207, Value Y_26208) { Globals& G = *now_; 
(void)({ const Value t48071 = G.view5_2579; ({ const Value t48072[] = {K_26200, n3_26201, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208}; invoke(t48071, NM(511), SITE(30529), t48072, uint32_t(9)); }); });
Value A3_26209 = ({ Value t48073 = get(K_26200, NM(400), SITE(30530)); element(t48073, get(K_26200, NM(401), SITE(30531))); }); Value B13_26210 = ({ Value t48074 = get(K_26200, NM(400), SITE(30532)); element(t48074, get(K_26200, NM(403), SITE(30533))); });
if (truthy(({ const bool t48075 = equal(z_26202, Value(15000.0)); !t48075 ? Value(t48075) : f2955(TX(2080), A3_26209, B13_26210); }))) {
(void)f2931(K_26200);
}
if (truthy(({ const Value t48076 = element(G.FIELD3_2605, z_26202); !truthy(t48076) ? t48076 : f2955(TX(2081), A3_26209, B13_26210); }))) {
(void)f2936(K_26200, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208);
}
if (truthy(({ const bool t48077 = ((equal(z_26202, Value(150.0)) || equal(z_26202, Value(95.0))) || equal(z_26202, Value(68.0))); !t48077 ? Value(t48077) : f2955(TX(2082), A3_26209, B13_26210); }))) {
(void)f2942(K_26200, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208);
}
if (truthy(({ const bool t48078 = (((equal(z_26202, Value(1800.0)) || equal(z_26202, Value(900.0))) || equal(z_26202, Value(480.0))) || equal(z_26202, Value(260.0))); !t48078 ? Value(t48078) : f2955(TX(1867), A3_26209, B13_26210); }))) {
(void)({ const Value t48079[] = {K_26200, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208}; call(G.skyline3_6832, undefined, t48079, uint32_t(8)); });
}
return undefined;
}
Value w2954(const Call& c) { (void)c;  return Value(f2954(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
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
// function 79547
Value w2960(const Call& c) { (void)c;   const double w_26234 = num(c.fn->held_()[0]);  Value __26250 = c[0]; Value e_26251 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26251) * (w_26234 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_26251) * (w_26234 - 0.6)) / 7.0))), Value(4.55)})});
}
// shops 79642
Value f2968(double a2_26336, double w_26337, double h4_26338, double i_26309, Value P15_26306, Value K_26305, Value L3_26312, bool big3_26315, double X_26311) { Globals& G = *now_; if (missing(h4_26338)) h4_26338 = 3.4; 
double n3_26339 = Jmax(2.0, double(i32((w_26337 / 4.6)) | i32(0.0)));
{ double e_26340 = 0.0;
for (; (e_26340 < n3_26339); (e_26340 = (e_26340 + 1.0))) {
{
double x_26341 = (a2_26336 + ((w_26337 * e_26340) / n3_26339)); double ww_26342 = ((w_26337 / n3_26339) - 0.15); Value q2_26343 = ({ Value t48485 = G.NEON3_2508; element(t48485, ({ Value t48484 = G.COLS3_2509; element(t48484, Jmod(double(i32((i_26309 + e_26340)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t48486 = P15_26306; ({ const Value t48487[] = {Value(x_26341), Value(0.0), Value(ww_26342), Value(h4_26338), ({ const Value t48488 = K_26305; ({ const Value t48489[] = {({ const Value t48490 = K_26305; ({ const Value t48491[] = {({ const Value t48492 = L3_26312; ({ const Value t48493[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t48492, NM(297), SITE(30685), t48493, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t48496 = (0.8 * num(get(L3_26312, NM(224), SITE(30686)))); (t48496 * num(({ const Value t48494 = L3_26312; ({ const Value t48495[] = {Value(0.3), Value(0.6)}; invoke(t48494, NM(299), SITE(30687), t48495, uint32_t(2)); }); }))); }))}; invoke(t48490, NM(264), SITE(30688), t48491, uint32_t(3)); }); })}; invoke(t48488, NM(263), SITE(30689), t48489, uint32_t(1)); }); })}; invoke(t48486, NM(113), SITE(30690), t48487, uint32_t(5)); }); });
(void)({ const Value t48497 = P15_26306; ({ const Value t48498[] = {Value(x_26341), Value((h4_26338 - 0.75)), Value(ww_26342), Value(0.75), ({ const Value t48499 = K_26305; ({ const Value t48500[] = {({ const Value t48501 = K_26305; ({ const Value t48502[] = {({ const Value t48503 = L3_26312; ({ const Value t48504[] = {({ const Value t48505 = K_26305; ({ const Value t48506[] = {q2_26343, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t48505, NM(264), SITE(30691), t48506, uint32_t(3)); }); })}; invoke(t48503, NM(297), SITE(30692), t48504, uint32_t(1)); }); }), q2_26343, Value((0.55 * num(get(L3_26312, NM(224), SITE(30693)))))}; invoke(t48501, NM(264), SITE(30694), t48502, uint32_t(3)); }); })}; invoke(t48499, NM(263), SITE(30695), t48500, uint32_t(1)); }); })}; invoke(t48497, NM(113), SITE(30696), t48498, uint32_t(5)); }); });
if (big3_26315) {
{
Value name_26344 = ({ const Value t48507[] = {K_26305, Value((X_26311 + x_26341)), Value(((i_26309 * 3.0) + e_26340))}; call(G.shopAt_2553, undefined, t48507, uint32_t(3)); });
(void)({ const Value t48508 = P15_26306; ({ const Value t48509[] = {name_26344, Value((x_26341 + (ww_26342 / 2.0))), Value((h4_26338 - 0.58)), ({ const Value t48510[] = {name_26344, Value((ww_26342 - 0.4)), Value(0.44)}; call(G.fitOf_352, undefined, t48510, uint32_t(3)); }), ({ const Value t48511 = K_26305; ({ const Value t48512[] = {G.WHITE14_2585, Value(0.95)}; invoke(t48511, NM(263), SITE(30697), t48512, uint32_t(2)); }); })}; invoke(t48508, NM(39), SITE(30698), t48509, uint32_t(5)); }); });
if (less(({ const Value t48513[] = {Value(i_26309), Value(e_26340), Value(4.0)}; call(G.hash_260, undefined, t48513, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t48514 = K_26305; ({ const Value t48515[] = {Value(((X_26311 + x_26341) + (ww_26342 * 0.5))), Value(60.0), ({ Obj* t48516 = object(3); copyInto(t48516, ({ const Value t48517 = K_26305; ({ const Value t48518[] = {Value(((i_26309 * 5.0) + e_26340))}; invoke(t48517, NM(379), SITE(30699), t48518, uint32_t(1)); }); })); t48516->put(NM(144), (less(({ const Value t48519[] = {Value(i_26309), Value(e_26340), Value(5.0)}; call(G.hash_260, undefined, t48519, uint32_t(3)); }), Value(0.4), 0) ? TX(68) : TX(70))); t48516->put(NM(145), Value((truthy(double(i32(e_26340) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t48516}; })}; invoke(t48514, NM(157), SITE(30700), t48515, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// ring7 81015
Value f2989(double k_26514, Value c2_26492, Value world_26498, Value cx_26505, Value a2_26506, Value zc_26508, Value b_26507, Value PX_26496, Value PY_26497, Value H6_26500) { Globals& G = *now_; 
(void)({ const Value t48793 = c2_26492; invoke(t48793, NM(180), SITE(30890), nullptr, uint32_t(0)); });
{ double e_26515 = 0.0;
for (; (e_26515 <= 72.0); (e_26515 = (e_26515 + 1.0))) {
{
double g2_26516 = ({ double t48795 = (e_26515 / 72.0); (t48795 * G.TAU42_2621); }); double q2_26517 = (k_26514 * (1.0 + (0.12 * num(({ const Value t48796[] = {get(world_26498, NM(137), SITE(30891)), Value((2514.0 + double(i32(num(cx_26505)) | i32(0.0)))), Value((((std::cos(g2_26516) * 1.6) + 7.0) + std::sin(g2_26516)))}; call(G.noise_261, undefined, t48796, uint32_t(3)); }))))); const Value t48798 = listOf(({ Value t48797 = add(cx_26505, Value(((num(a2_26506) * q2_26517) * std::cos(g2_26516)))); f2988(t48797, add(zc_26508, Value(((num(b_26507) * Jmin(1.1, q2_26517)) * std::sin(g2_26516)))), PX_26496, PY_26497, H6_26500); })); Value x_26518 = element(t48798, 0.0); Value y_26519 = element(t48798, 1.0);
(void)({ const Value t48799 = c2_26492; const Value t48800 = element(t48799, (truthy(e_26515) ? TX(116) : TX(117))); ({ const Value t48801[] = {x_26518, y_26519}; call(t48800, t48799, t48801, uint32_t(2)); }); });
}
} }
(void)({ const Value t48802 = c2_26492; invoke(t48802, NM(185), SITE(30892), nullptr, uint32_t(0)); });
return undefined;
}
// rooster 88029
Value f3127(Value P15_27852, Value mat5_27853, Value a2_27854, double h4_27855, Value i_27856) { Globals& G = *now_; 
double k_27857 = (h4_27855 / 1.9); Value q2_27858 = ({ Value t51616 = G.LOUD_2856; element(t51616, Jmod(double(i32(num(i_27856)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51617 = P15_27852; ({ const Value t51618[] = {Value((num(a2_27854) - (0.4 * k_27857))), Value(0.0), Value((0.8 * k_27857)), Value((0.25 * k_27857)), ({ const Value t51619[] = {G.CREAM5_2821}; call(mat5_27853, undefined, t51619, uint32_t(1)); })}; invoke(t51617, NM(113), SITE(32375), t51618, uint32_t(5)); }); });
(void)({ const Value t51620 = P15_27852; ({ const Value t51621[] = {listed({listed({f3128((-0.1), 0.25, a2_27854, k_27857), f3128((-0.05), 0.7, a2_27854, k_27857)}), listed({f3128(0.12, 0.25, a2_27854, k_27857), f3128(0.05, 0.7, a2_27854, k_27857)})}), ({ const Value t51622[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_27853, undefined, t51622, uint32_t(1)); }), Value(1.6)}; invoke(t51620, NM(276), SITE(32376), t51621, uint32_t(3)); }); });
(void)({ const Value t51623 = P15_27852; ({ const Value t51624[] = {listed({f3128(0.3, 1.25, a2_27854, k_27857), f3128(0.1, 0.6, a2_27854, k_27857), ({ Arr* t51625 = array(2); spread(t51625, f3128((-0.4), 0.55, a2_27854, k_27857)); spread(t51625, f3128((-0.45), 1.0, a2_27854, k_27857)); Value{t51625}; }), ({ Arr* t51626 = array(2); spread(t51626, f3128((-0.9), 1.1, a2_27854, k_27857)); spread(t51626, f3128((-0.8), 1.7, a2_27854, k_27857)); Value{t51626}; }), ({ Arr* t51627 = array(2); spread(t51627, f3128((-0.4), 1.5, a2_27854, k_27857)); spread(t51627, f3128((-0.3), 1.15, a2_27854, k_27857)); Value{t51627}; }), ({ Arr* t51628 = array(2); spread(t51628, f3128(0.0, 1.1, a2_27854, k_27857)); spread(t51628, f3128(0.1, 1.65, a2_27854, k_27857)); Value{t51628}; }), f3128(0.4, 1.7, a2_27854, k_27857)}), ({ const Value t51629[] = {q2_27858}; call(mat5_27853, undefined, t51629, uint32_t(1)); })}; invoke(t51623, NM(513), SITE(32377), t51624, uint32_t(2)); }); });
(void)({ const Value t51630 = P15_27852; ({ const Value t51631[] = {add(a2_27854, Value((0.24 * k_27857))), Value((1.68 * k_27857)), Value((0.17 * k_27857)), ({ const Value t51632[] = {q2_27858}; call(mat5_27853, undefined, t51632, uint32_t(1)); })}; invoke(t51630, NM(262), SITE(32378), t51631, uint32_t(4)); }); });
(void)({ const Value t51633 = P15_27852; ({ const Value t51634[] = {listed({f3128(0.12, 1.82, a2_27854, k_27857), f3128(0.16, 2.0, a2_27854, k_27857), f3128(0.24, 1.86, a2_27854, k_27857), f3128(0.32, 2.0, a2_27854, k_27857), f3128(0.38, 1.8, a2_27854, k_27857)}), ({ const Value t51635[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_27853, undefined, t51635, uint32_t(1)); })}; invoke(t51633, NM(275), SITE(32379), t51634, uint32_t(2)); }); });
(void)({ const Value t51636 = P15_27852; ({ const Value t51637[] = {listed({f3128(0.38, 1.72, a2_27854, k_27857), f3128(0.56, 1.64, a2_27854, k_27857), f3128(0.38, 1.6, a2_27854, k_27857)}), ({ const Value t51638[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_27853, undefined, t51638, uint32_t(1)); })}; invoke(t51636, NM(275), SITE(32380), t51637, uint32_t(2)); }); });
return undefined;
}
// seacow 88104
Value f3136(Value K_27925, Value x_27926, Value y_27927, double m3_27928, Value dir_27929, double k_27930, Value T5_27931) { Globals& G = *now_; 
Value f3_27932 = ({ const Value t51764 = get(T5_27931, NM(270), SITE(32458)); truthy(t51764) ? t51764 : get(T5_27931, NM(182), SITE(32459)); }); Value P15_27933 = ({ const Value t51765[] = {K_27925, x_27926, y_27927, Value((m3_27928 * k_27930)), TX(382), dir_27929}; call(G.pen5_2513, undefined, t51765, uint32_t(6)); }); const Value t51766 = K_27925; needObject(t51766); Value c2_27934 = get(t51766, NM(160), SITE(32460)); double a2_27935 = (num(get(K_27925, NM(154), SITE(32461))) * 0.8); Value g0_27936 = get(c2_27934, NM(30), SITE(32462));
(void)({ const double t51767 = (num(g0_27936) * 0.85); set(c2_27934, NM(30), Value(t51767), SITE(32463)); t51767; });
(void)({ const Value t51768 = P15_27933; ({ const Value t51769[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_27935)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t51770[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_27932, undefined, t51770, uint32_t(1)); }), Value(false)}; invoke(t51768, NM(513), SITE(32464), t51769, uint32_t(3)); }); });
(void)({ const Value t51771 = P15_27933; ({ const Value t51772[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t51773[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_27932, undefined, t51773, uint32_t(1)); }), Value(false)}; invoke(t51771, NM(513), SITE(32465), t51772, uint32_t(3)); }); });
(void)({ const Value t51774 = g0_27936; set(c2_27934, NM(30), t51774, SITE(32466)); t51774; });
if ((std::sin(((num(get(K_27925, NM(154), SITE(32467))) * 0.4) + (k_27930 * 9.0))) > 0.5)) {
{
(void)({ const Value t51775 = P15_27933; ({ const Value t51776[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51777[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27932, undefined, t51777, uint32_t(1)); }), Value(false)}; invoke(t51775, NM(513), SITE(32468), t51776, uint32_t(3)); }); });
(void)({ const Value t51782 = ({ const Value t51778 = K_27925; ({ const Value t51779[] = {({ const Value t51780 = K_27925; ({ const Value t51781[] = {get(get(K_27925, NM(192), SITE(32469)), NM(303), SITE(32470)), G.WHITE17_2814, Value(0.4)}; invoke(t51780, NM(264), SITE(32471), t51781, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_27925, NM(192), SITE(32472)), NM(293), SITE(32473)))) + 0.1))}; invoke(t51778, NM(263), SITE(32474), t51779, uint32_t(2)); }); }); set(c2_27934, NM(27), t51782, SITE(32475)); t51782; });
(void)({ const Value t51783 = c2_27934; invoke(t51783, NM(180), SITE(32476), nullptr, uint32_t(0)); });
(void)({ const Value t51784 = c2_27934; ({ const Value t51785[] = {({ const Value t51786 = P15_27933; ({ const Value t51787[] = {Value(1.6)}; invoke(t51786, NM(114), SITE(32477), t51787, uint32_t(1)); }); }), ({ const Value t51788 = P15_27933; ({ const Value t51789[] = {Value(0.02)}; invoke(t51788, NM(271), SITE(32478), t51789, uint32_t(1)); }); }), Value((0.9 * m3_27928)), Value((0.14 * m3_27928)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t51784, NM(181), SITE(32479), t51785, uint32_t(7)); }); });
(void)({ const Value t51790 = c2_27934; invoke(t51790, NM(182), SITE(32480), nullptr, uint32_t(0)); });
(void)({ const Value t51791 = P15_27933; ({ const Value t51792[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51793[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27932, undefined, t51793, uint32_t(1)); }), Value(false)}; invoke(t51791, NM(513), SITE(32481), t51792, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93286
Value w3260(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value st4_28680 = c.fn->held_()[2];   
return f3274(K_28678, Q6_28679, 40.4, get(st4_28680, NM(1651), SITE(33852)));
}
// basalt 93659
Value f3307(double z_29041, double hi_29042, Value K_28997, Value Q6_28998) { 
return f3194(K_28997, Q6_28998, Value(z_29041), made(SHAPE(516), {TX(2222), Value(33.0), Value(1.0), listed({Value((hi_29042 * 0.4)), Value(hi_29042)}), Value(7.0)}));
}
// under5 94211
Value f3357(Value K_29436, Value Q6_29437, Value far7_29438, Value z_29439, Value z2_29440, Value P15_29441) { Globals& G = *now_; 
{ double i_29442 = 0.0;
for (; ({ double t55517 = i_29442; less(Value(t55517), lengthOf(G.DZ_3058, SITE(34833)), 0); }); (i_29442 = (i_29442 + 1.0))) {
{
Value Z6_29443 = ({ Value t55518 = G.DZ_3058; element(t55518, i_29442); });
if (((less(Z6_29443, z_29439, 3) || less(Z6_29443, z2_29440, 0)) || less(Z6_29443, Value((num(far7_29438) - 90.0)), 1))) {
continue;
}
double u_29444 = (num(Z6_29443) / 1500.0);
(void)({ Value t55520 = add(Z6_29443, Value(24.0)); f3203(K_29436, Q6_29437, t55520, ({ const Value t55519[] = {((Jmod(i_29442, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_29442, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_29441, undefined, t55519, uint32_t(1)); }), MISSING); });
if ((i_29442 == 4.0)) {
(void)f3361(K_29436, Q6_29437, add(Z6_29443, Value(30.0)));
}
if (truthy(Jmod(i_29442, 2.0))) {
(void)f3210(K_29436, Q6_29437, add(Z6_29443, Value(18.0)), 0.6);
}
if (less(Z6_29443, Value(200.0), 1)) {
(void)f3194(K_29436, Q6_29437, Z6_29443, made(SHAPE(509), {Value((40.0 + (num(Z6_29443) * 0.02))), Value((0.82 - (0.3 * double((i_29442 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_29444)) + 40.0))}), Value(0.12)}));
} else {
(void)f3194(K_29436, Q6_29437, Z6_29443, made(SHAPE(514), {(less(Z6_29443, Value(120.0), 1) ? TX(349) : TX(212)), Value(46.0), Value(0.6), (less(Z6_29443, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t55521 = (num(Z6_29443) - 10.0); f3309(K_29436, Q6_29437, t55521, (less(Z6_29443, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_29442 == 5.0)) {
(void)f3211(K_29436, Q6_29437, (num(Z6_29443) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// G17 95018
Value f3415(Value X_29852, Value world_29844) { 
return ({ const Value t56306 = world_29844; ({ const Value t56307[] = {X_29852}; invoke(t56306, NM(42), SITE(35369), t56307, uint32_t(1)); }); });
}
// G17 95164
Value f3424(double X_29951, Value K_29940) { 
return ({ const Value t56489 = get(K_29940, NM(150), SITE(35469)); ({ const Value t56490[] = {Value(X_29951)}; invoke(t56489, NM(42), SITE(35470), t56490, uint32_t(1)); }); });
}
// till2 98315
Value f3540(Value i_30826, Value j_30827, double g_30828, Value here3_30808, Value H22_30806, Value Y_30793, Value x02_30790, Value SP_30792) { Globals& G = *now_; 
if (!less(element(here3_30808, j_30827), Value(0.5), 1)) {
return null;
}
double a2_30829 = ({ Value t58395 = element(H22_30806, i_30826); (num(t58395) - num(element(Y_30793, i_30826))); }); double b_30830 = ({ Value t58396 = element(H22_30806, j_30827); (num(t58396) - num(element(Y_30793, j_30827))); }); Value t_30831 = ({ const Value t58397[] = {Value(((a2_30829 - g_30828) / ({ const double t58398 = (a2_30829 - b_30830); truthy(t58398) ? t58398 : 1.0; })))}; call(G.clamp4_256, undefined, t58397, uint32_t(1)); });
return listed({add(x02_30790, Value((num(({ const Value t58399[] = {i_30826, j_30827, t_30831}; call(G.mix3_257, undefined, t58399, uint32_t(3)); })) * num(SP_30792)))), ({ const Value t58400[] = {element(Y_30793, i_30826), element(Y_30793, j_30827), t_30831}; call(G.mix3_257, undefined, t58400, uint32_t(3)); }), ({ const Value t58401[] = {element(H22_30806, i_30826), element(H22_30806, j_30827), t_30831}; call(G.mix3_257, undefined, t58401, uint32_t(3)); })});
}
// function 99121
Value w3620(const Call& c) { (void)c;   const Value a2_31423 = c.fn->held_()[0]; const Value w_31424 = c.fn->held_()[1]; const double g_31433 = num(c.fn->held_()[2]);  Value __31441 = c[0]; Value e_31442 = c[1]; 
return listed({listed({({ Value t59789 = add(a2_31423, Value(1.0)); add(t59789, Value(({ double t59788 = (num(e_31442) * (num(w_31424) - 2.0)); (t59788 / Jround((num(w_31424) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t59791 = add(a2_31423, Value(1.0)); add(t59791, Value(({ double t59790 = (num(e_31442) * (num(w_31424) - 2.0)); (t59790 / Jround((num(w_31424) / 3.0))); }))); }), Value((g_31433 - 1.0))})});
}
// at15 99617
Value f3671(Value X_31796, Value z_31797, Value h5_31798, Value PX_31769, Value PY_31770, Value world_31771) { 
return listed({({ const Value t60738[] = {X_31796, z_31797}; call(PX_31769, undefined, t60738, uint32_t(2)); }), ({ const Value t60739[] = {add(f3670(X_31796, world_31771), h5_31798), z_31797}; call(PY_31770, undefined, t60739, uint32_t(2)); })});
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
// part 105636
Value f3934(Value e_33941, Value g_33942, bool along3_33943) { Globals& G = *now_; 
if (along3_33943) {
{
double d_33949 = ({ Value t65296 = get(g_33942, NM(78), SITE(40259)); (num(t65296) - num(get(e_33941, NM(78), SITE(40260)))); }); Value own9_33950 = get(get(e_33941, NM(1130), SITE(40261)), NM(312), SITE(40262)); Value his2_33951 = get(get(g_33942, NM(1130), SITE(40263)), NM(312), SITE(40264)); double x_33952 = (truthy(({ const Value t65304 = own9_33950; !truthy(t65304) ? t65304 : Value(({ Value t65303 = get(own9_33950, NM(158), SITE(40274)); !equal(t65303, ({ 0.0; undefined; })); })); })) ? ((d_33949 > 0.0) ? ({ Value t65297 = get(own9_33950, NM(158), SITE(40265)); (num(t65297) - num(get(e_33941, NM(78), SITE(40266)))); }) : ({ Value t65298 = get(e_33941, NM(78), SITE(40267)); (num(t65298) - num(get(own9_33950, NM(204), SITE(40268)))); })) : (truthy(({ const Value t65302 = his2_33951; !truthy(t65302) ? t65302 : Value(({ Value t65301 = get(his2_33951, NM(158), SITE(40273)); !equal(t65301, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_33949) - ((d_33949 > 0.0) ? ({ Value t65299 = get(g_33942, NM(78), SITE(40269)); (num(t65299) - num(get(his2_33951, NM(204), SITE(40270)))); }) : ({ Value t65300 = get(his2_33951, NM(158), SITE(40271)); (num(t65300) - num(get(g_33942, NM(78), SITE(40272)))); }))) : (std::fabs(d_33949) / 2.0)));
return ({ const Value t65305[] = {Value((x_33952 / std::fabs(d_33949))), Value(0.04), Value(0.96)}; call(G.clamp4_256, undefined, t65305, uint32_t(3)); });
}
}
double a2_33944 = ({ Value t65306 = get(e_33941, NM(139), SITE(40275)); Jmin(num(t65306), num(get(g_33942, NM(139), SITE(40276)))); }); double b_33945 = ({ Value t65307 = get(e_33941, NM(139), SITE(40277)); Jmax(num(t65307), num(get(g_33942, NM(139), SITE(40278)))); }); Value n3_33946 = ({ const Value t65308[] = {Value(b_33945)}; call(G.rowOf2_3489, undefined, t65308, uint32_t(1)); }); Value q2_33947 = ((a2_33944 < 57.0) ? Value(57.0) : ({ Value t65309 = G.ROWS_3_3488; element(t65309, add(n3_33946, Value(1.0))); }));
double v_33948 = ((less(q2_33947, Value(a2_33944), 1) && less(q2_33947, Value(b_33945), 0)) ? ((num(q2_33947) - a2_33944) / (b_33945 - a2_33944)) : 0.5);
return ({ const Value t65310[] = {Value((({ Value t65311 = get(e_33941, NM(139), SITE(40279)); less(t65311, get(g_33942, NM(139), SITE(40280)), 0); }) ? v_33948 : (1.0 - v_33948))), Value(0.04), Value(0.96)}; call(G.clamp4_256, undefined, t65310, uint32_t(3)); });
}
// function 105752
Value w3981(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34052 = c.fn->held_()[0];  Value e_34060 = c[0]; 
return ({ const Value t65529[] = {sc_34052, get(e_34060, NM(1130), SITE(40549))}; call(G.R__3554, undefined, t65529, uint32_t(2)); });
}
// function 106482
Value w4035(const Call& c) { (void)c;     Value a2_34470 = c[0]; Value b2_34471 = c[1]; 
return Value(({ Value t66194 = element(a2_34470, 0.0); (num(t66194) - num(element(b2_34471, 0.0))); }));
}
// function 109774
Value w4152(const Call& c) { (void)c;   const Value X_35396 = c.fn->held_()[0]; const double n3_35404 = num(c.fn->held_()[1]); const double e_35406 = num(c.fn->held_()[2]); const Value h4_35401 = c.fn->held_()[3]; const Value o_35398 = c.fn->held_()[4]; const double w_35399 = num(c.fn->held_()[5]); const bool whole3_35403 = truthy(c.fn->held_()[6]);  Value u_35416 = c[0]; Value k_35417 = c[1]; 
return listed({({ Value t67679 = add(X_35396, u_35416); add(t67679, Value((equal(k_35417, Value(n3_35404)) ? (-e_35406) : (truthy(k_35417) ? (0.2 * (num(({ const Value t67678[] = {Value(94.0), k_35417}; call(h4_35401, undefined, t67678, uint32_t(2)); })) - 0.5)) : (e_35406 * 0.5))))); }), ({ Value t67680 = add(o_35398, Value(w_35399)); add(t67680, Value(f4150(k_35417, 1.0, whole3_35403, h4_35401, w_35399))); })});
}
// function 112408
Value w4270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36363 = c.fn->held_()[0];  Value q3_36365 = c[0]; 
return Value((((!equal(q3_36365, s2_36363) && equal(get(q3_36365, NM(1777), SITE(42698)), TX(70))) && less(get(q3_36365, NM(257), SITE(42699)), Value(0.3), 0)) && ({ Value t69252 = ({ const Value t69250[] = {get(q3_36365, NM(255), SITE(42700)), get(q3_36365, NM(256), SITE(42701)), get(s2_36363, NM(255), SITE(42702)), get(s2_36363, NM(256), SITE(42703))}; call(G.cross3_3796, undefined, t69250, uint32_t(4)); }); less(t69252, Value((0.9 * ({ Value t69251 = get(q3_36365, NM(4), SITE(42704)); Jmax(num(t69251), num(get(s2_36363, NM(4), SITE(42705)))); }))), 1); })));
}
// function 112752
Value w4294(const Call& c) { (void)c;     Value q2_36487 = c[0]; 
return get(q2_36487, NM(203), SITE(43095));
}
// function 112752
Value w4297(const Call& c) { (void)c;     Value a2_36490 = c[0]; Value b_36491 = c[1]; 
return Value((num(a2_36490) - num(b_36491)));
}
// function 112989
Value w4359(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_36514 = c.fn->held_()[0]; const Value s2_36524 = c.fn->held_()[1]; const Value c0_36508 = c.fn->held_()[2]; const Value c1_36509 = c.fn->held_()[3]; const Value b0_36803 = c.fn->held_()[4]; const Value b1_36804 = c.fn->held_()[5]; const Value card4_36503 = c.fn->held_()[6]; const double W9_36512 = num(c.fn->held_()[7]); const double T5_36513 = num(c.fn->held_()[8]);  Value a2_36809 = c[0]; Value y_36810 = c[1]; Value b_36811 = c[2]; 
return f4309(({ const Value t70046[] = {Value(Jmax(num(get(s2_36524, NM(255), SITE(43439))), num(c0_36508))), Value(Jmin(num(get(s2_36524, NM(256), SITE(43440))), num(c1_36509))), Value(({ double t70047 = (num(b_36811) - num(b0_36803)); (t70047 / (num(b1_36804) - num(b0_36803))); }))}; call(G.mix3_257, undefined, t70046, uint32_t(3)); }), y_36810, card4_36503, W9_36512, T5_36513);
}
// sc 114359
double f4492(Value d_37638) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_37638) - 0.7))));
}
// picture3 115246
Value f4588(Value sc_38217) { Globals& G = *now_; 
if (!truthy(get(get(sc_38217, NM(152), SITE(45249)), NM(1839), SITE(45250)))) {
{
(void)({ Value t72582 = get(sc_38217, NM(152), SITE(45253)); ({ const Value t72581 = ({ const Value t72579 = get(sc_38217, NM(339), SITE(45251)); ({ const Value t72580[] = {Value(G.W6_3921), Value(G.H4_3922)}; invoke(t72579, NM(1358), SITE(45252), t72580, uint32_t(2)); }); }); set(t72582, NM(1839), t72581, SITE(45254)); t72581; }); });
(void)f4580(sc_38217);
}
}
return get(get(sc_38217, NM(152), SITE(45255)), NM(1839), SITE(45256));
}
// v 115522
double f4627(double b_38494, Value n3_38485, Value sd_38455, Value C6_38458, Value X_38472, double z_38464) { Globals& G = *now_; 
return ((b_38494 + (((b_38494 > 0.0) && less(Value(b_38494), n3_38485, 0)) ? (0.7 * num(({ const Value t72959[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45505))), Value((1621.0 + b_38494)), Value(((num(X_38472) / 130.0) + z_38464))}; call(G.noise_261, undefined, t72959, uint32_t(3)); }))) : 0.0)) / num(n3_38485));
}
// function 119079
Value w4759(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_39101 = c.fn->held_()[0]; const Value wideOf3_39113 = c.fn->held_()[1]; const Value form2_39110 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3];  Value x_39196 = c[0]; Value y_39197 = c[1]; 
Value v_39198 = ({ const Value t74595[] = {y_39197, Value(0.0), Value((num(Lh_39101) - 1.0))}; call(G.clamp4_256, undefined, t74595, uint32_t(3)); }); Value W9_39199 = ({ const Value t74596[] = {element(wideOf3_39113, std::floor(num(v_39198))), element(wideOf3_39113, (std::floor(num(v_39198)) + 1.0)), Value(Jmod(num(v_39198), 1.0))}; call(G.mix3_257, undefined, t74596, uint32_t(3)); }); double a2_39200 = std::fabs(num(x_39196)); double q2_39201 = Jmin(1.0, (a2_39200 / num(W9_39199)));
double h5_39202 = 0.0;
for (Walk t74597(form2_39110); t74597.next();) { Value e_39203 = t74597.now();
{
Value t_39204 = ({ const Value t74598[] = {Value(({ double t74600 = (num(y_39197) - num(get(e_39203, NM(257), SITE(46426)))); (t74600 / ({ Value t74599 = get(e_39203, NM(258), SITE(46427)); (num(t74599) - num(get(e_39203, NM(257), SITE(46428)))); })); }))}; call(G.clamp4_256, undefined, t74598, uint32_t(1)); }); Value m3_39205 = ({ Value t74605 = ({ const Value t74601[] = {get(e_39203, NM(255), SITE(46429)), get(e_39203, NM(256), SITE(46430)), t_39204}; call(G.mix3_257, undefined, t74601, uint32_t(3)); }); add(t74605, Value(({ double t74604 = ({ double t74602 = (2.0 * num(t_39204)); (t74602 * (1.0 - num(t_39204))); }); (t74604 * num(({ const Value t74603 = get(e_39203, NM(1863), SITE(46431)); truthy(t74603) ? t74603 : Value(0.0); }))); }))); }); double b_39206 = (truthy(get(e_39203, NM(54), SITE(46433))) ? ({ double t74606 = std::fabs((a2_39200 - num(m3_39205))); (t74606 / num(get(e_39203, NM(78), SITE(46432)))); }) : 0.0);
(void)(h5_39202 = ({ double t74615 = h5_39202; (t74615 + ({ double t74614 = ({ double t74611 = ({ Value t74608 = get(e_39203, NM(203), SITE(46434)); (num(t74608) * (truthy(get(e_39203, NM(54), SITE(46436))) ? ((b_39206 < 1.0) ? ((1.0 + std::cos((b_39206 * M_PI))) / 2.0) : 0.0) : (1.0 - f4756(Value((({ double t74607 = (a2_39200 - num(m3_39205)); (t74607 / num(get(e_39203, NM(78), SITE(46435)))); }) + 0.5)))))); }); (t74611 * (less(get(e_39203, NM(257), SITE(46439)), Value(0.0), 1) ? f4756(Value(({ double t74610 = (num(y_39197) - num(get(e_39203, NM(257), SITE(46437)))); (t74610 / num(({ const Value t74609 = get(e_39203, NM(1864), SITE(46438)); truthy(t74609) ? t74609 : Value(8.0); }))); }))) : 1.0)); }); (t74614 * f4756(Value(({ double t74613 = (num(get(e_39203, NM(258), SITE(46440))) - num(y_39197)); (t74613 / num(({ const Value t74612 = get(e_39203, NM(247), SITE(46441)); truthy(t74612) ? t74612 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t74619 = ({ double t74617 = h5_39202; (t74617 * num(({ const Value t74616[] = {Value(((num(W9_39199) - a2_39200) / 5.0))}; call(G.clamp4_256, undefined, t74616, uint32_t(1)); }))); }); (t74619 + (num(({ const Value t74618 = get(get(E2_39069, NM(1318), SITE(46442)), NM(1865), SITE(46443)); !t74618.none() ? t74618 : Value(2.4); })) * (1.0 - (q2_39201 * q2_39201)))); }));
}
// W9 119180
Value f4773(Value y_39350, Value E2_39069) { Globals& G = *now_; 
Value s2_39351 = get(E2_39069, NM(1854), SITE(46456));
if (less(y_39350, element(element(s2_39351, 0.0), 1.0), 2)) {
return element(element(s2_39351, 0.0), 0.0);
}
{ double i_39352 = 1.0;
for (; ({ double t74649 = i_39352; less(Value(t74649), lengthOf(s2_39351, SITE(46457)), 0); }); (i_39352 = (i_39352 + 1.0))) {
if (less(y_39350, element(element(s2_39351, i_39352), 1.0), 2)) {
return ({ const Value t74650[] = {element(element(s2_39351, (i_39352 - 1.0)), 0.0), element(element(s2_39351, i_39352), 0.0), Value(({ double t74652 = (num(y_39350) - num(element(element(s2_39351, (i_39352 - 1.0)), 1.0))); (t74652 / Jmax(0.01, ({ Value t74651 = element(element(s2_39351, i_39352), 1.0); (num(t74651) - num(element(element(s2_39351, (i_39352 - 1.0)), 1.0))); }))); }))}; call(G.mix3_257, undefined, t74650, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4773(const Call& c) { (void)c; const Value E2_39069 = c.fn->held_()[0]; return Value(f4773(c[0], E2_39069)); }
// f3 119255
Value w4796(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39433 = c[0]; 
return ({ double t74816 = (-num(element(p_39433, 0.0))); f4769(Value(t74816), element(p_39433, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// plain_ 119460
Value f4847(Value q2_39682, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75028(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75028.next();) { Value e_39683 = t75028.now();
(void)({ Value t75029 = element(element(q2_39682, e_39683), 0.0); Value t75030 = listed({Value(0.0), Value(0.0)}); f4770(t75029, t75030, Value(1.0), Value(0.0), element(element(q2_39682, e_39683), 1.0), V5_39120, len2_39081); });
}
return undefined;
}
// function 121983
Value w4937(const Call& c) { (void)c;     Value v_40204 = c[0]; 
return Value((num(v_40204) * 0.7));
}
// rowsOf 137552
Value f4980(Value o_40483, double room8_40484) { if (missing(room8_40484)) room8_40484 = Jmin(364.0, (num(global(NM(9), SITE(47288))) - 76.0)); 


for (Walk t76445(listed({Value(14.0), Value(6.0)})); t76445.next();) { Value pad3_40501 = t76445.now();
{
Value c2_40502 = ({ Value t76446 = lengthOf(o_40483, SITE(47289)); f4985(t76446, f4983(o_40483, pad3_40501, room8_40484)); });
if (truthy(c2_40502)) {
return f4981(o_40483, c2_40502, Value(function(w4986, "", 0, {}, 2)));
}
}
}
Value top3_40488 = ({ const Value t76447 = o_40483; ({ const Value t76448[] = {Value(function(w4987, "", 1, {}, 2))}; invoke(t76447, NM(53), SITE(47290), t76448, uint32_t(1)); }); }); Value rest5_40489 = ({ const Value t76449 = o_40483; ({ const Value t76450[] = {Value(function(w4988, "", 1, {}, 2))}; invoke(t76449, NM(53), SITE(47291), t76450, uint32_t(1)); }); });
if (truthy(({ const Value t76451 = lengthOf(top3_40488, SITE(47292)); !truthy(t76451) ? t76451 : lengthOf(rest5_40489, SITE(47293)); }))) {
for (Walk t76452(listed({Value(14.0), Value(6.0)})); t76452.next();) { Value pad3_40505 = t76452.now();
{
Value c2_40506 = ({ Value t76453 = lengthOf(rest5_40489, SITE(47294)); f4985(t76453, f4983(rest5_40489, pad3_40505, room8_40484)); });
if (truthy(({ const Value t76454 = c2_40506; !truthy(t76454) ? t76454 : Value(less(c2_40506, lengthOf(top3_40488, SITE(47295)), 1)); }))) {
return ({ Value t76456 = ({ Arr* t76455 = array(2); spread(t76455, top3_40488); spread(t76455, rest5_40489); Value{t76455}; }); double t76457 = (num(c2_40506) * num(lengthOf(top3_40488, SITE(47296)))); f4981(t76456, Value(t76457), Value(function(w4989, "", 1, {top3_40488, c2_40506}, 2))); });
}
}
}
}
return ({ double t76458 = f4983(o_40483, Value(14.0), room8_40484); f4981(o_40483, Value(t76458), Value(function(w4990, "", 0, {}, 2))); });
}
// function 147176
Value w5079(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  Value p_41336 = c[0]; Value n4_41337 = c[1]; 
return ({ const Value t78143 = x_41304; const Value t78144 = element(t78143, (truthy(n4_41337) ? TX(116) : TX(117))); ({ Arr* t78145 = array(1); spread(t78145, ({ Arr* t78146 = array(1); spread(t78146, p_41336); const Value t78146r = call(P15_41319, undefined, t78146->a, uint32_t(t78146->n)); keep(t78146); t78146r; })); const Value t78145r = call(t78144, t78143, t78145->a, uint32_t(t78145->n)); keep(t78145); t78145r; }); });
}
// function 148353
Value w5101(const Call& c) { (void)c;   const Value fun_41454 = c.fn->held_()[0];  Value c2_41459 = c[0]; 
return Value(!f5100(c2_41459));
}
// rnd4 159974
double f5326(Value s2_42338) { 
(void)({ const double t80256 = double(i32(num(add(get(s2_42338, NM(158), SITE(50288)), Value(1831565813.0)))) | i32(0.0)); set(s2_42338, NM(158), Value(t80256), SITE(50289)); t80256; });
double t_42339 = ({ double t80258 = ({ Value t80257 = get(s2_42338, NM(158), SITE(50290)); double(i32(num(t80257)) ^ i32(double(u32(num(get(s2_42338, NM(158), SITE(50291)))) >> (u32(15.0) & 31)))); }); Jimul(t80258, double(i32(1.0) | i32(num(get(s2_42338, NM(158), SITE(50292)))))); });
(void)(t_42339 = ({ double t80262 = ({ double t80261 = t_42339; (t80261 + ({ double t80260 = ({ double t80259 = t_42339; double(i32(t80259) ^ i32(double(u32(t_42339) >> (u32(7.0) & 31)))); }); Jimul(t80260, double(i32(61.0) | i32(t_42339))); })); }); double(i32(t80262) ^ i32(t_42339)); }));
return (double(u32(({ double t80263 = t_42339; double(i32(t80263) ^ i32(double(u32(t_42339) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 160060
Value w5331(const Call& c) { (void)c;     Value d_42345 = c[0]; 
return ({ const Value t80322 = get(d_42345, NM(1355), SITE(50357)); truthy(t80322) ? t80322 : Value(0.3); });
}
// function 160071
Value w5332(const Call& c) { (void)c;     Value y_42357 = c[0]; 
return get(y_42357, NM(673), SITE(50358));
}
// within4 160720
Value f5390(Value l_42581, double most2_42582) { 
Value c2_42583 = get(l_42581, NM(1072), SITE(50963));
while ((((f5342(c2_42583) * 1.06) > most2_42582) && less(get(c2_42583, NM(6), SITE(50964)), Value(40.0), 1))) {
(void)({ const Value t81080 = c2_42583; const Value t81082 = get(t81080, NM(6), SITE(50965)); const double t81083 = (num(t81082) - 4.0); set(t81080, NM(6), Value(t81083), SITE(50966)); t81083; });
}
while ((((f5342(c2_42583) * 1.06) > most2_42582) && less(get(c2_42583, NM(1924), SITE(50967)), Value(30.0), 1))) {
(void)({ const Value t81084 = c2_42583; const Value t81086 = get(t81084, NM(1924), SITE(50968)); const double t81087 = (num(t81086) - 4.0); set(t81084, NM(1924), Value(t81087), SITE(50969)); t81087; });
}
while ((((f5342(c2_42583) * 1.06) > most2_42582) && less(get(c2_42583, NM(1917), SITE(50970)), Value(30.0), 1))) {
(void)({ const Value t81088 = c2_42583; const Value t81090 = get(t81088, NM(1917), SITE(50971)); const double t81091 = (num(t81090) - 4.0); set(t81088, NM(1917), Value(t81091), SITE(50972)); t81091; });
}
(void)({ const double t81092 = Jmin(num(get(l_42581, NM(547), SITE(50973))), most2_42582); set(l_42581, NM(547), Value(t81092), SITE(50974)); t81092; });
return l_42581;
}
// function 160744
Value w5395(const Call& c) { (void)c;   const Value here3_42589 = c.fn->held_()[0]; const Value had_42588 = c.fn->held_()[1];  Value t_42596 = c[0]; 
return Value((!truthy(({ const Value t81110 = here3_42589; ({ const Value t81111[] = {t_42596}; invoke(t81110, NM(306), SITE(50990), t81111, uint32_t(1)); }); })) && !truthy(({ const Value t81112 = had_42588; ({ const Value t81113[] = {t_42596}; invoke(t81112, NM(306), SITE(50991), t81113, uint32_t(1)); }); }))));
}
// finishLadder 162642
Value f5504(Value s2_43001, Value e_43002) { Globals& G = *now_; 
if (truthy(get(e_43002, NM(2201), SITE(52759)))) {
{
(void)({ const Value t82826 = TX(2952); set(e_43002, NM(2228), t82826, SITE(52760)); t82826; });
if (truthy(get(e_43002, NM(2178), SITE(52761)))) {
(void)({ const Value t82827[] = {s2_43001, e_43002, get(e_43002, NM(2178), SITE(52762)), Value(2.0)}; call(G.gain_5283, undefined, t82827, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_43003 = (equal(get(e_43002, NM(1820), SITE(52763)), TX(3404)) || equal(get(e_43002, NM(1820), SITE(52764)), TX(3414)));
if ((!wonIt_43003 && ({ Value t82828 = get(e_43002, NM(2214), SITE(52765)); !equal(t82828, get(e_43002, NM(15), SITE(52766))); }))) {
(void)({ const Value t82829[] = {s2_43001, e_43002, get(e_43002, NM(2178), SITE(52767)), Value(10.0)}; call(G.gain_5283, undefined, t82829, uint32_t(4)); });
}
if (truthy(get(e_43002, NM(2215), SITE(52768)))) {
{
(void)({ const Value t82830 = get(e_43002, NM(2178), SITE(52769)); set(e_43002, NM(2228), t82830, SITE(52770)); t82830; });
(void)({ const Value t82831[] = {s2_43001, e_43002, get(e_43002, NM(2178), SITE(52771)), Value(5.0)}; call(G.gain_5283, undefined, t82831, uint32_t(4)); });
return undefined;
}
}
Value l_43004 = f5465(s2_43001, e_43002, (wonIt_43003 ? TX(2952) : get(e_43002, NM(2178), SITE(52772))));
while (less(lengthOf(l_43004, SITE(52773)), Value(1.0), 1)) {
{
Value next3_43005 = Value(array());
{ double j_43006 = 0.0;
for (; ({ double t82833 = j_43006; less(Value(t82833), lengthOf(l_43004, SITE(52774)), 0); }); (void)(j_43006 = (j_43006 + 2.0))) {
{
Value x_43007 = ({ Value t82834 = l_43004; element(t82834, j_43006); }); Value y_43008 = ({ Value t82835 = l_43004; element(t82835, (j_43006 + 1.0)); }); Value w_43009 = (equal(x_43007, TX(2952)) ? y_43008 : (equal(y_43008, TX(2952)) ? x_43007 : f5469(s2_43001, e_43002, x_43007, y_43008)));
(void)({ const Value t82836[] = {s2_43001, e_43002, w_43009, Value(10.0)}; call(G.gain_5283, undefined, t82836, uint32_t(4)); });
if (((equal(lengthOf(l_43004, SITE(52775)), Value(2.0)) && !equal(x_43007, TX(2952))) && !equal(y_43008, TX(2952)))) {
(void)({ const Value t82837[] = {s2_43001, e_43002, (equal(w_43009, x_43007) ? y_43008 : x_43007), Value(2.0)}; call(G.gain_5283, undefined, t82837, uint32_t(4)); });
}
(void)({ const Value t82838 = next3_43005; ({ const Value t82839[] = {w_43009}; invoke(t82838, NM(2), SITE(52776), t82839, uint32_t(1)); }); });
}
} }
(void)(l_43004 = next3_43005);
}
}
(void)({ const Value t82840 = element(l_43004, 0.0); set(e_43002, NM(2228), t82840, SITE(52777)); t82840; });
(void)({ const Value t82841[] = {s2_43001, e_43002, element(l_43004, 0.0), Value(5.0)}; call(G.gain_5283, undefined, t82841, uint32_t(4)); });
return undefined;
}
// function 162774
Value w5520(const Call& c) { Globals& G = *now_; (void)c;     Value c3_43065 = c[0]; 
return ({ const Value t83135[] = {c3_43065}; call(G.winterCar_5298, undefined, t83135, uint32_t(1)); });
}
// function 163962
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43391 = c[0]; 
(void)({ const Value t84026[] = {p2_43391, listed({listed({TX(3894), Value(0.295), Value(0.052), TX(3895)}), listed({TX(3896), Value(0.242), Value(0.052), TX(3895)}), listed({Value(toStr(({ const Value t84027 = get(s2_43345, NM(2126), SITE(53737)); !t84027.none() ? t84027 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3756)})}), made(SHAPE(883), {Value(0.62), Value(0.36), TX(3897), TX(3898)})}; call(G.plate3_1809, undefined, t84026, uint32_t(3)); });
(void)({ const Value t84028 = p2_43391; ({ const Value t84029[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3899)}; invoke(t84028, NM(254), SITE(53738), t84029, uint32_t(3)); }); });
return undefined;
}
// ground4 164029
Value f5643(Value x_43427, Value V5_43428, Value P15_43429, Value s2_43430, Value p_43431, Value R5_43432) { Globals& G = *now_; 
const Value t84117 = V5_43428; needObject(t84117); Value k_43433 = get(t84117, NM(164), SITE(53783)); Value X_43434 = get(t84117, NM(114), SITE(53784)); Value g_43435 = get(t84117, NM(8), SITE(53785)); Value w_43436 = get(t84117, NM(4), SITE(53786)); Value h4_43437 = get(t84117, NM(203), SITE(53787)); const Value t84118 = listOf(get(P15_43429, NM(402), SITE(53788))); Value a2_43438 = element(t84118, 0.0); Value b_43439 = element(t84118, 1.0);
Value G17_43440 = ({ const Value t84119 = x_43427; ({ const Value t84120[] = {Value(0.0), g_43435, Value(0.0), h4_43437}; invoke(t84119, NM(295), SITE(53789), t84120, uint32_t(4)); }); });
(void)({ const Value t84121 = G17_43440; ({ const Value t84122[] = {Value(0.0), TX(3928)}; invoke(t84121, NM(45), SITE(53790), t84122, uint32_t(2)); }); });
(void)({ const Value t84123 = G17_43440; ({ const Value t84124[] = {Value(0.5), TX(3929)}; invoke(t84123, NM(45), SITE(53791), t84124, uint32_t(2)); }); });
(void)({ const Value t84125 = G17_43440; ({ const Value t84126[] = {Value(1.0), TX(3930)}; invoke(t84125, NM(45), SITE(53792), t84126, uint32_t(2)); }); });
(void)({ const Value t84127 = G17_43440; set(x_43427, NM(27), t84127, SITE(53793)); t84127; });
(void)({ const Value t84128 = x_43427; ({ const Value t84129[] = {Value(0.0), g_43435, w_43436, Value((num(h4_43437) - num(g_43435)))}; invoke(t84128, NM(46), SITE(53794), t84129, uint32_t(4)); }); });
{ double n3_43442 = double(i32(((num(w_43436) * (num(h4_43437) - num(g_43435))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t84131 = n3_43442; n3_43442 = (t84131 - 1.0); t84131; })); ) {
{
(void)({ const Value t84133 = ({ Value t84132 = listed({TX(3931), TX(3932), TX(3933)}); element(t84132, Jmod(n3_43442, 3.0)); }); set(x_43427, NM(27), t84133, SITE(53795)); t84133; });
double r_43443 = (0.6 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84134 = x_43427; ({ const Value t84135[] = {Value((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * num(w_43436))), ({ Value t84137 = add(g_43435, Value((0.16 * num(k_43433)))); add(t84137, Value(({ Value t84136 = call(R5_43432, undefined, nullptr, uint32_t(0)); (num(t84136) * (num(h4_43437) - num(g_43435))); }))); }), Value((r_43443 * 1.7)), Value(r_43443)}; invoke(t84134, NM(46), SITE(53796), t84135, uint32_t(4)); }); });
}
} }
{ double n3_43444 = 0.0;
for (; (n3_43444 < 16.0); (n3_43444 = (n3_43444 + 1.0))) {
{
(void)({ const Value t84139 = glue({TX(94), Value(double(i32((120.0 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3934)}); set(x_43427, NM(27), t84139, SITE(53797)); t84139; });
(void)({ const Value t84140 = x_43427; invoke(t84140, NM(180), SITE(53798), nullptr, uint32_t(0)); });
(void)({ const Value t84141 = x_43427; ({ const Value t84142[] = {Value((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * num(w_43436))), add(g_43435, Value(((0.3 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_43433)))), Value(((0.02 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_43433))), Value(((0.015 + (num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_43433))), call(R5_43432, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_5344}; invoke(t84141, NM(181), SITE(53799), t84142, uint32_t(7)); }); });
(void)({ const Value t84143 = x_43427; invoke(t84143, NM(182), SITE(53800), nullptr, uint32_t(0)); });
}
} }

(void)({ double t84144 = (num(a2_43438) - 0.75); f5644(Value(t84144), 0.52, Value(function(w5646, "", 1, {}, 2)), 0.3, MISSING, p_43431, X_43434, g_43435, k_43433); });
(void)({ double t84145 = (num(a2_43438) - 1.35); f5644(Value(t84145), 0.95, Value(function(w5647, "", 1, {}, 2)), 1.2, MISSING, p_43431, X_43434, g_43435, k_43433); });
(void)({ Value t84146 = add(b_43439, Value(0.55)); f5644(t84146, 0.66, Value(function(w5648, "", 1, {}, 2)), (-0.7), MISSING, p_43431, X_43434, g_43435, k_43433); });
(void)({ Value t84147 = add(b_43439, Value(1.3)); f5644(t84147, 1.12, Value(function(w5649, "", 1, {}, 2)), MISSING, MISSING, p_43431, X_43434, g_43435, k_43433); });
if (equal(get(s2_43430, NM(2248), SITE(53801)), TX(955))) {
(void)({ Value t84148 = add(b_43439, Value(0.95)); f5644(t84148, 0.4, Value(function(w5650, "", 1, {}, 2)), 1.1, MISSING, p_43431, X_43434, g_43435, k_43433); });
}
(void)(G17_43440 = ({ const Value t84149 = x_43427; ({ const Value t84150[] = {Value(0.0), g_43435, Value(0.0), add(g_43435, Value((0.16 * num(k_43433))))}; invoke(t84149, NM(295), SITE(53802), t84150, uint32_t(4)); }); }));
(void)({ const Value t84151 = G17_43440; ({ const Value t84152[] = {Value(0.0), TX(3935)}; invoke(t84151, NM(45), SITE(53803), t84152, uint32_t(2)); }); });
(void)({ const Value t84153 = G17_43440; ({ const Value t84154[] = {Value(1.0), TX(3936)}; invoke(t84153, NM(45), SITE(53804), t84154, uint32_t(2)); }); });
(void)({ const Value t84155 = G17_43440; set(x_43427, NM(27), t84155, SITE(53805)); t84155; });
(void)({ const Value t84156 = x_43427; ({ const Value t84157[] = {Value(0.0), g_43435, w_43436, Value((0.16 * num(k_43433)))}; invoke(t84156, NM(46), SITE(53806), t84157, uint32_t(4)); }); });
{ double n3_43461 = double(i32((num(w_43436) / 5.0)) | i32(0.0));
for (; truthy(({ const double t84159 = n3_43461; n3_43461 = (t84159 - 1.0); t84159; })); ) {
{
(void)({ const Value t84160 = (truthy(double(i32(n3_43461) & i32(1.0))) ? TX(3937) : TX(3938)); set(x_43427, NM(27), t84160, SITE(53807)); t84160; });
(void)({ const Value t84161 = x_43427; ({ const Value t84162[] = {Value((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * num(w_43436))), ({ Value t84163 = add(g_43435, Value(2.0)); add(t84163, Value(((num(call(R5_43432, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_43433)))); }), Value(1.6), Value(1.0)}; invoke(t84161, NM(46), SITE(53808), t84162, uint32_t(4)); }); });
}
} }
(void)({ const Value t84164 = TX(3939); set(x_43427, NM(27), t84164, SITE(53809)); t84164; });
(void)({ const Value t84165 = x_43427; ({ const Value t84166[] = {Value(0.0), g_43435, w_43436, Value(1.0)}; invoke(t84165, NM(46), SITE(53810), t84166, uint32_t(4)); }); });
(void)({ const Value t84167 = p_43431; ({ const Value t84168[] = {({ const Value t84169[] = {a2_43438}; call(X_43434, undefined, t84169, uint32_t(1)); }), g_43435, Value(function(w5651, "", 1, {b_43439, a2_43438}, 2))}; invoke(t84167, NM(54), SITE(53811), t84168, uint32_t(3)); }); });
return undefined;
}
// function 165297
Value w5734(const Call& c) { Globals& G = *now_; (void)c;     Value __43806 = c[0]; Value n3_43807 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t84895 = add(n3_43807, Value(0.5)); (num(t84895) * num(G.TAU71_5400)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t84896 = add(n3_43807, Value(0.5)); (num(t84896) * num(G.TAU71_5400)); }) / 8.0)) * 0.225)))});
}
// f3 166181
double f5807(double a2_44081, Value u_44079, double W9_44044) { 
return (truthy(u_44079) ? (W9_44044 - a2_44081) : a2_44081);
}
// function 166272
Value w5820(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44115 = c[0]; 
(void)({ const Value t85752 = p2_44115; ({ const Value t85753[] = {TX(4205), Value(0.17), Value(0.06), Value(0.2), ({ const Value t85754[] = {TX(4201)}; call(dim15_44032, undefined, t85754, uint32_t(1)); })}; invoke(t85752, NM(153), SITE(54724), t85753, uint32_t(5)); }); });
return undefined;
}
// function 166293
Value w5825(const Call& c) { (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const Value R5_44029 = c.fn->held_()[2]; const Value d_44031 = c.fn->held_()[3];  Value p2_44122 = c[0]; 
double S03_44123 = (L3_44035 * 0.1);
(void)({ const Value t85789 = p2_44122; ({ const Value t85790[] = {listed({listed({Value(S03_44123), Value(0.82)}), listed({Value((S03_44123 + 3.1)), Value(0.82)}), listed({Value((S03_44123 + 3.1)), Value(2.15)}), listed({Value((S03_44123 + 2.7)), Value(2.15)})}), ({ const Value t85791[] = {TX(4208)}; call(dim15_44032, undefined, t85791, uint32_t(1)); })}; invoke(t85789, NM(254), SITE(54737), t85790, uint32_t(2)); }); });
{ double r_44125 = 0.0;
for (; (r_44125 < 6.0); (r_44125 = (r_44125 + 1.0))) {
{
double y_44126 = (0.95 + (r_44125 * 0.2)); double a2_44127 = ((S03_44123 + 0.4) + (r_44125 * 0.42));
{ double q2_44128 = a2_44127;
for (; (q2_44128 < (S03_44123 + 3.0)); (void)(q2_44128 = (q2_44128 + 0.13))) {
if (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t85794 = p2_44122; ({ const Value t85795[] = {Value(q2_44128), Value((y_44126 + 0.1)), Value(0.05), ({ const Value t85796[] = {({ Value t85797 = listed({TX(4209), TX(1717), TX(3922), TX(1824), TX(4210), TX(535)}); element(t85797, double(i32((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_44032, undefined, t85796, uint32_t(1)); }), Value(0.0)}; invoke(t85794, NM(143), SITE(54738), t85795, uint32_t(5)); }); });
(void)({ const Value t85798 = p2_44122; ({ const Value t85799[] = {Value(q2_44128), Value((y_44126 + 0.19)), Value(0.034), ({ const Value t85800[] = {({ Value t85801 = listed({TX(4211), TX(4212), TX(3904)}); element(t85801, double(i32((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_44032, undefined, t85800, uint32_t(1)); }), Value(0.0)}; invoke(t85798, NM(143), SITE(54739), t85799, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t85802 = p2_44122; ({ const Value t85803[] = {listed({listed({Value((S03_44123 + 2.2)), Value(2.55)}), listed({Value((S03_44123 + 3.35)), Value(2.75)}), listed({Value((S03_44123 + 3.35)), Value(2.68)}), listed({Value((S03_44123 + 2.2)), Value(2.47)})}), ({ const Value t85804[] = {TX(3893)}; call(dim15_44032, undefined, t85804, uint32_t(1)); })}; invoke(t85802, NM(254), SITE(54740), t85803, uint32_t(2)); }); });
(void)({ const Value t85805 = p2_44122; ({ const Value t85806[] = {Value((S03_44123 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t85807[] = {TX(1765)}; call(dim15_44032, undefined, t85807, uint32_t(1)); }), Value(0.0)}; invoke(t85805, NM(158), SITE(54741), t85806, uint32_t(6)); }); });
double T03_44124 = (L3_44035 * 0.56);
(void)({ const Value t85808 = p2_44122; ({ const Value t85809[] = {Value(T03_44124), Value(0.8), Value(0.9), Value(2.5), ({ const Value t85810[] = {TX(1718)}; call(dim15_44032, undefined, t85810, uint32_t(1)); })}; invoke(t85808, NM(158), SITE(54742), t85809, uint32_t(5)); }); });
(void)({ const Value t85811 = p2_44122; ({ const Value t85812[] = {Value((T03_44124 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t85813[] = {TX(1749)}; call(dim15_44032, undefined, t85813, uint32_t(1)); })}; invoke(t85811, NM(158), SITE(54743), t85812, uint32_t(5)); }); });
(void)({ const Value t85814 = p2_44122; ({ const Value t85815[] = {Value((T03_44124 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_44031, Value(0.5), 0) ? TX(4179) : ({ const Value t85816[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_44032, undefined, t85816, uint32_t(1)); }))}; invoke(t85814, NM(158), SITE(54744), t85815, uint32_t(5)); }); });
(void)({ const Value t85817 = p2_44122; ({ const Value t85818[] = {Value((T03_44124 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(389)}; invoke(t85817, NM(158), SITE(54745), t85818, uint32_t(5)); }); });
(void)({ const Value t85819 = p2_44122; ({ const Value t85820[] = {TX(4213), Value((T03_44124 + 0.45)), Value(2.5), Value(0.2), TX(4214), TX(11), Value(600.0)}; invoke(t85819, NM(153), SITE(54746), t85820, uint32_t(7)); }); });
(void)({ const Value t85821 = p2_44122; ({ const Value t85822[] = {TX(4215), Value((T03_44124 + 0.45)), Value(2.12), Value(0.085), ({ const Value t85823[] = {TX(4216)}; call(dim15_44032, undefined, t85823, uint32_t(1)); })}; invoke(t85821, NM(153), SITE(54747), t85822, uint32_t(5)); }); });
(void)({ const Value t85824 = p2_44122; ({ const Value t85825[] = {TX(4217), Value((T03_44124 + 0.45)), Value(2.0), Value(0.085), ({ const Value t85826[] = {TX(4216)}; call(dim15_44032, undefined, t85826, uint32_t(1)); })}; invoke(t85824, NM(153), SITE(54748), t85825, uint32_t(5)); }); });
for (Walk t85827(listed({Value((L3_44035 * 0.04)), Value((L3_44035 * 0.5)), Value((L3_44035 * 0.97))})); t85827.next();) { Value a2_44129 = t85827.now();
{
(void)({ const Value t85828 = p2_44122; ({ const Value t85829[] = {a2_44129, Value(0.8), Value(0.07), Value(3.3), ({ const Value t85830[] = {TX(1723)}; call(dim15_44032, undefined, t85830, uint32_t(1)); }), Value(0.0)}; invoke(t85828, NM(158), SITE(54749), t85829, uint32_t(6)); }); });
(void)({ const Value t85831 = p2_44122; ({ const Value t85832[] = {Value((num(a2_44129) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t85833[] = {TX(4218)}; call(dim15_44032, undefined, t85833, uint32_t(1)); })}; invoke(t85831, NM(158), SITE(54750), t85832, uint32_t(5)); }); });
for (Walk t85834(listed({Value((-0.1)), Value(0.14)})); t85834.next();) { Value q2_44130 = t85834.now();
{
(void)({ const Value t85835 = p2_44122; ({ const Value t85836[] = {add(a2_44129, q2_44130), Value(4.1), Value(0.07), (less(d_44031, Value(0.5), 0) ? TX(4219) : ({ const Value t85837[] = {TX(4220)}; call(dim15_44032, undefined, t85837, uint32_t(1)); })), Value(0.0)}; invoke(t85835, NM(143), SITE(54751), t85836, uint32_t(5)); }); });
if (less(d_44031, Value(0.5), 0)) {
(void)({ const Value t85838 = p2_44122; ({ const Value t85839[] = {add(a2_44129, q2_44130), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t85838, NM(240), SITE(54752), t85839, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t85840 = p2_44122; ({ const Value t85841[] = {Value(0.0), Value(0.0), Value(L3_44035), Value(0.86), ({ const Value t85842[] = {TX(4221)}; call(dim15_44032, undefined, t85842, uint32_t(1)); })}; invoke(t85840, NM(158), SITE(54753), t85841, uint32_t(5)); }); });
{ double a2_44131 = 0.0;
for (; (a2_44131 < L3_44035); (void)(a2_44131 = (a2_44131 + 1.2))) {
(void)({ const Value t85844 = p2_44122; ({ const Value t85845[] = {listed({listed({Value(a2_44131), Value(0.0)}), listed({Value(a2_44131), Value(0.86)})}), TX(4222), Value(0.012)}; invoke(t85844, NM(204), SITE(54754), t85845, uint32_t(3)); }); });
} }
(void)({ const Value t85846 = p2_44122; ({ const Value t85847[] = {Value(0.0), Value(0.8), Value(L3_44035), Value(0.07), ({ const Value t85848[] = {TX(4138)}; call(dim15_44032, undefined, t85848, uint32_t(1)); }), Value(0.0)}; invoke(t85846, NM(158), SITE(54755), t85847, uint32_t(6)); }); });
(void)({ const Value t85849 = p2_44122; ({ const Value t85850[] = {TX(4223), Value((L3_44035 * 0.3)), Value(0.36), Value(0.22), ({ const Value t85851[] = {TX(4224)}; call(dim15_44032, undefined, t85851, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t85849, NM(153), SITE(54756), t85850, uint32_t(7)); }); });
return undefined;
}
// function 166865
Value w5843(const Call& c) { (void)c;   const double top3_44192 = num(c.fn->held_()[0]); const Value k_44183 = c.fn->held_()[1]; const Value s2_44181 = c.fn->held_()[2];  Value p2_44212 = c[0]; 
double u_44213 = (top3_44192 / num(k_44183));
if ((u_44213 > 0.3)) {
{
(void)({ const Value t86179 = p2_44212; ({ const Value t86180[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4282)}; invoke(t86179, NM(158), SITE(54940), t86180, uint32_t(5)); }); });
(void)({ const Value t86181 = p2_44212; ({ const Value t86182[] = {TX(4283), Value((-1.59)), Value(0.26), Value(0.08), TX(4284)}; invoke(t86181, NM(153), SITE(54941), t86182, uint32_t(5)); }); });
(void)({ const Value t86183 = p2_44212; ({ const Value t86184[] = {TX(4285), Value((-1.59)), Value(0.18), Value(0.06), TX(4284)}; invoke(t86183, NM(153), SITE(54942), t86184, uint32_t(5)); }); });
(void)({ const Value t86185 = p2_44212; ({ const Value t86186[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4286), Value(0.035)}; invoke(t86185, NM(285), SITE(54943), t86186, uint32_t(3)); }); });
for (Walk t86187(listed({Value((-0.9)), Value((-0.2))})); t86187.next();) { Value a2_44214 = t86187.now();
(void)({ const Value t86188 = p2_44212; ({ const Value t86189[] = {listed({listed({a2_44214, Value(0.16)}), listed({a2_44214, Value(0.28)})}), TX(4123), Value(0.03)}; invoke(t86188, NM(204), SITE(54944), t86189, uint32_t(3)); }); });
}
(void)({ const Value t86190 = p2_44212; ({ const Value t86191[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4122)}; invoke(t86190, NM(158), SITE(54945), t86191, uint32_t(5)); }); });
(void)({ const Value t86192 = p2_44212; ({ const Value t86193[] = {TX(4287), TX(4288)}; invoke(t86192, NM(248), SITE(54946), t86193, uint32_t(2)); }); });
(void)({ const Value t86194 = p2_44212; ({ const Value t86195[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4289), Value(0.012)}; invoke(t86194, NM(204), SITE(54947), t86195, uint32_t(3)); }); });
(void)({ const Value t86196 = p2_44212; ({ const Value t86197[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4289), Value(0.012)}; invoke(t86196, NM(204), SITE(54948), t86197, uint32_t(3)); }); });
(void)({ const Value t86198 = p2_44212; ({ const Value t86199[] = {TX(4290), Value(0.94), Value(0.2), Value(0.06), TX(4291)}; invoke(t86198, NM(153), SITE(54949), t86199, uint32_t(5)); }); });
if (truthy(get(s2_44181, NM(2297), SITE(54950)))) {
(void)({ const Value t86200 = p2_44212; ({ const Value t86201[] = {Value((-2.3)), Value(0.1), Value(function(w5844, "", 1, {}, 2))}; invoke(t86200, NM(458), SITE(54951), t86201, uint32_t(3)); }); });
}
}
}
if ((u_44213 > 0.5)) {
{
(void)({ const Value t86202 = p2_44212; ({ const Value t86203[] = {Value((-3.0)), Value(0.13), Value(function(w5845, "", 1, {}, 2))}; invoke(t86202, NM(458), SITE(54952), t86203, uint32_t(3)); }); });
(void)({ const Value t86204 = p2_44212; ({ const Value t86205[] = {Value((-2.35)), Value(0.13), Value(function(w5846, "", 1, {}, 2))}; invoke(t86204, NM(458), SITE(54953), t86205, uint32_t(3)); }); });
for (Walk t86206(listed({Value(1.8), Value(2.5)})); t86206.next();) { Value a2_44220 = t86206.now();
(void)({ const Value t86207 = p2_44212; ({ const Value t86208[] = {a2_44220, Value(0.42), Value(0.29), Value(0.0), TX(1723), Value(0.016)}; invoke(t86207, NM(143), SITE(54954), t86208, uint32_t(6)); }); });
}
(void)({ const Value t86209 = p2_44212; ({ const Value t86210[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4292), Value(0.022)}; invoke(t86209, NM(204), SITE(54955), t86210, uint32_t(3)); }); });
(void)({ const Value t86211 = p2_44212; ({ const Value t86212[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4292), Value(0.022)}; invoke(t86211, NM(204), SITE(54956), t86212, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166976
Value w5859(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0]; Box* n3_44241 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_44243 = c[0]; 
return ({ const Value t86276[] = {p3_44243, Value(({ double t86277 = (num(get(H6_44191, NM(2115), SITE(54990))) - 1.0); (t86277 - num(n3_44241->v)); }))}; call(G.cup_5514, undefined, t86276, uint32_t(2)); });
}
// function 167612
Value w5918(const Call& c) { (void)c;     Value p2_44374 = c[0]; 
return f1863(p2_44374, Value(15.0), made(SHAPE(359), {Value(0.0), TX(4426)}));
}
// view 168418
Value w6006(const Call& c) { (void)c;   const Value P15_44634 = c.fn->held_()[0];  Value t_44642 = c[0]; 
return listed({add(get(P15_44634, NM(160), SITE(55542)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 168582
Value w6070(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44811 = c.fn->held_()[0]; const Value up6_44817 = c.fn->held_()[1]; const double s2_44813 = num(c.fn->held_()[2]);  Value p2_44828 = c[0]; 
return ({ const Value t87579[] = {p2_44828, t_44811, up6_44817, Value((s2_44813 > 3.7))}; call(G.loader_5557, undefined, t87579, uint32_t(4)); });
}
// function 168615
Value w6078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44849 = c[0]; 
(void)({ const Value t87620 = p2_44849; ({ const Value t87621[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5541, TX(3922), Value(0.007)}; invoke(t87620, NM(196), SITE(55803), t87621, uint32_t(7)); }); });
(void)({ const Value t87622 = p2_44849; ({ const Value t87623[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1747), Value(0.012)}; invoke(t87622, NM(204), SITE(55804), t87623, uint32_t(3)); }); });
return undefined;
}
// function 168651
Value w6087(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44873 = c[0]; 
return ({ const Value t87688 = p2_44873; ({ const Value t87689[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4522), G.INK14_5542, Value(0.005)}; invoke(t87688, NM(254), SITE(55848), t87689, uint32_t(4)); }); });
}
// function 168813
Value w6114(const Call& c) { (void)c;   const double l_45024 = num(c.fn->held_()[0]); const double W9_45026 = num(c.fn->held_()[1]); const Value high4_45016 = c.fn->held_()[2]; const double r_45025 = num(c.fn->held_()[3]); const Value V5_45011 = c.fn->held_()[4]; const Value G17_45015 = c.fn->held_()[5]; const Value k_45021 = c.fn->held_()[6]; const Value wx_45017 = c.fn->held_()[7];  Value p2_45027 = c[0]; 
(void)({ const Value t87949 = p2_45027; ({ const Value t87950[] = {Value(l_45024), Value(0.42), Value(W9_45026), Value((num(high4_45016) - 0.42)), ({ const Value t87951 = p2_45027; ({ const Value t87952[] = {Value(0.0), Value(0.42), Value(0.0), high4_45016, listed({Value(0.0), TX(1748)}), listed({Value(0.5), TX(1743)}), listed({Value(1.0), TX(498)})}; invoke(t87951, NM(266), SITE(56042), t87952, uint32_t(7)); }); }), Value(0.0)}; invoke(t87949, NM(158), SITE(56043), t87950, uint32_t(6)); }); });
{ double a2_45031 = (std::ceil((l_45024 / 1.15)) * 1.15);
for (; (a2_45031 < r_45025); (void)(a2_45031 = (a2_45031 + 1.15))) {
{
(void)({ const Value t87954 = p2_45027; ({ const Value t87955[] = {listed({listed({Value(a2_45031), Value(0.42)}), listed({Value(a2_45031), high4_45016})}), TX(4549), Value(0.012)}; invoke(t87954, NM(204), SITE(56044), t87955, uint32_t(3)); }); });
(void)({ const Value t87956 = p2_45027; ({ const Value t87957[] = {listed({listed({Value((a2_45031 + 0.014)), Value(0.42)}), listed({Value((a2_45031 + 0.014)), high4_45016})}), TX(1735), Value(0.008)}; invoke(t87956, NM(204), SITE(56045), t87957, uint32_t(3)); }); });
}
} }
(void)({ const Value t87958 = p2_45027; ({ const Value t87959[] = {Value(l_45024), Value(0.0), Value(W9_45026), Value(0.42), ({ const Value t87960 = p2_45027; ({ const Value t87961[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4550)}), listed({Value(1.0), TX(4551)})}; invoke(t87960, NM(266), SITE(56046), t87961, uint32_t(6)); }); }), Value(0.0)}; invoke(t87958, NM(158), SITE(56047), t87959, uint32_t(6)); }); });
(void)({ const Value t87962 = p2_45027; ({ const Value t87963[] = {listed({listed({Value(l_45024), Value(0.42)}), listed({Value(r_45025), Value(0.42)})}), TX(4344), Value(0.014)}; invoke(t87962, NM(204), SITE(56048), t87963, uint32_t(3)); }); });
double u_45028 = 2.3;
{ double a2_45032 = (std::floor((l_45024 / u_45028)) * u_45028);
for (; (a2_45032 < r_45025); (void)(a2_45032 = (a2_45032 + u_45028))) {
{
(void)({ const Value t87965 = p2_45027; ({ const Value t87966[] = {Value((a2_45032 + 0.08)), Value((num(high4_45016) - 0.62)), Value((u_45028 - 0.16)), Value(0.44), TX(4552), Value(1.0), Value(0.02)}; invoke(t87965, NM(158), SITE(56049), t87966, uint32_t(7)); }); });
for (Walk t87967(listed({Value(0.1), Value(0.2), Value(0.3)})); t87967.next();) { Value q2_45033 = t87967.now();
(void)({ const Value t87968 = p2_45027; ({ const Value t87969[] = {Value((a2_45032 + 0.16)), add(add(Value((num(high4_45016) - 0.62)), q2_45033), Value(0.01)), Value((u_45028 - 0.32)), Value(0.035), TX(383), Value(0.0), Value(0.017)}; invoke(t87968, NM(158), SITE(56050), t87969, uint32_t(7)); }); });
}
(void)({ const Value t87970 = p2_45027; ({ const Value t87971[] = {Value((a2_45032 + 0.08)), Value((num(high4_45016) - 0.62)), Value((u_45028 - 0.16)), Value(0.44), null, TX(4553), Value(0.02), Value(0.02)}; invoke(t87970, NM(158), SITE(56051), t87971, uint32_t(8)); }); });
}
} }
(void)({ const Value t87972 = p2_45027; ({ const Value t87973[] = {Value(l_45024), Value((num(high4_45016) - 0.12)), Value(W9_45026), Value(0.12), TX(4554), Value(1.0)}; invoke(t87972, NM(158), SITE(56052), t87973, uint32_t(6)); }); });
{ double a2_45034 = (std::floor((l_45024 / 0.6)) * 0.6);
for (; (a2_45034 < r_45025); (void)(a2_45034 = (a2_45034 + 0.6))) {
(void)({ const Value t87975 = p2_45027; ({ const Value t87976[] = {listed({listed({Value(a2_45034), Value((num(high4_45016) - 0.12))}), listed({Value(a2_45034), high4_45016})}), TX(4555), Value(0.012)}; invoke(t87975, NM(204), SITE(56053), t87976, uint32_t(3)); }); });
} }
(void)({ const Value t87977 = p2_45027; ({ const Value t87978[] = {Value(l_45024), high4_45016, Value(W9_45026), Value(3.0), TX(1716), Value(1.0)}; invoke(t87977, NM(158), SITE(56054), t87978, uint32_t(6)); }); });
(void)({ const Value t87979 = p2_45027; ({ const Value t87980[] = {Value(l_45024), add(high4_45016, Value(0.16)), Value(W9_45026), Value(0.03), TX(699), Value(0.0)}; invoke(t87979, NM(158), SITE(56055), t87980, uint32_t(6)); }); });
Value mid5_45029 = (({ Value t87981 = get(V5_45011, NM(613), SITE(56057)); equal(t87981, ({ 0.0; undefined; })); }) ? get(G17_45015, NM(160), SITE(56056)) : Value((l_45024 + (W9_45026 / 2.0)))); double s2_45030 = 0.3;
if (({ Value t87982 = add(high4_45016, Value(0.95)); less(t87982, Value(((num(get(V5_45011, NM(8), SITE(56058))) / num(k_45021)) + 0.1)), 0); })) {
{
(void)({ const Value t87983 = p2_45027; ({ const Value t87984[] = {Value((num(mid5_45029) - 1.35)), add(high4_45016, Value(0.3)), Value(2.7), Value(0.46), TX(4227), Value(1.0), Value(0.02)}; invoke(t87983, NM(158), SITE(56059), t87984, uint32_t(7)); }); });
(void)({ const Value t87985 = p2_45027; ({ const Value t87986[] = {TX(4556), mid5_45029, add(high4_45016, Value(0.43)), Value(s2_45030), TX(3754)}; invoke(t87985, NM(153), SITE(56060), t87986, uint32_t(5)); }); });
}
}
(void)({ const Value t87987 = p2_45027; ({ const Value t87988[] = {Value((num(wx_45017) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1723), Value(1.0), Value(0.03)}; invoke(t87987, NM(158), SITE(56061), t87988, uint32_t(7)); }); });
(void)({ const Value t87989 = p2_45027; ({ const Value t87990[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), TX(4557), Value(0.0)}; invoke(t87989, NM(158), SITE(56062), t87990, uint32_t(6)); }); });
(void)({ const Value t87991 = p2_45027; ({ const Value t87992[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), Value(function(w6115, "", 1, {wx_45017}, 2))}; invoke(t87991, NM(317), SITE(56063), t87992, uint32_t(5)); }); });
return undefined;
}
// function 169110
Value w6182(const Call& c) { (void)c;   const Value t_45268 = c.fn->held_()[0];  Value p2_45274 = c[0]; 
(void)({ const Value t88406 = p2_45274; ({ const Value t88407[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t88408 = p2_45274; ({ const Value t88409[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4581)}), listed({Value(0.6), TX(1821)}), listed({Value(1.0), TX(4582)})}; invoke(t88408, NM(266), SITE(56268), t88409, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t88406, NM(158), SITE(56269), t88407, uint32_t(7)); }); });
(void)({ const Value t88410 = p2_45274; ({ const Value t88411[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3908)}; invoke(t88410, NM(158), SITE(56270), t88411, uint32_t(5)); }); });
if (less(t_45268, Value(2.2), 1)) {
(void)({ const Value t88412 = p2_45274; ({ const Value t88413[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3849), Value(0.025)}; invoke(t88412, NM(204), SITE(56271), t88413, uint32_t(3)); }); });
}
return undefined;
}
// at 169202
Value w6198(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45332 = c.fn->held_()[0]; const bool mix_2_45336 = truthy(c.fn->held_()[1]); const double mx_45335 = num(c.fn->held_()[2]); const Value d_45334 = c.fn->held_()[3]; const Value G17_45333 = c.fn->held_()[4];  Value t_45337 = c[0]; 
Value m3_45338 = ({ Value t88511 = get(c2_45332, NM(696), SITE(56333)); Value t88512 = ((mix_2_45336 && equal(get(c2_45332, NM(696), SITE(56334)), TX(2958))) ? listed({listed({Value(0.0), Value((mx_45335 + (num(d_45334) * 0.25))), TX(70), made(SHAPE(140), {TX(102)})})}) : listed({listed({Value(0.0), Value(mx_45335), TX(4431), made(SHAPE(140), {(mix_2_45336 ? TX(1457) : TX(4597))})}), listed({Value(2.2), Value(mx_45335), (mix_2_45336 ? TX(1441) : TX(1320))}), listed({Value(3.1), Value(mx_45335), TX(4152)})})); f5679(t_45337, t88511, t88512, made(SHAPE(231), {Value((-num(d_45334)))})); });
if (equal(get(m3_45338, NM(144), SITE(56335)), TX(4431))) {
(void)({ double t88513 = (mx_45335 - (num(d_45334) * 0.5)); f5680(m3_45338, Value(t88513), get(G17_45333, NM(2257), SITE(56336)), undefined); });
}
if (equal(get(m3_45338, NM(58), SITE(56337)), TX(102))) {
{
(void)f5680(m3_45338, Value((mx_45335 - (num(d_45334) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1030), {made(SHAPE(1031), {Value(({ Value t88516 = ({ const Value t88514[] = {t_45337, Value(0.06), Value(0.4)}; call(G.S21_5601, undefined, t88514, uint32_t(3)); }); (num(t88516) * (1.0 - num(({ const Value t88515[] = {t_45337, Value(3.3), Value(3.65)}; call(G.S21_5601, undefined, t88515, uint32_t(3)); })))); })), Value((mix_2_45336 ? (0.009 * std::sin((num(t_45337) * 74.0))) : 0.0)), Value(false)}), listed({m3_45338}), (((equal(get(c2_45332, NM(696), SITE(56338)), TX(2958)) && equal(get(G17_45333, NM(57), SITE(56339)), TX(2596))) && !truthy(get(G17_45333, NM(727), SITE(56340)))) ? listed({Value(function(w6199, "", 1, {}, 2))}) : Value(array())), ((mix_2_45336 && equal(get(c2_45332, NM(696), SITE(56343)), TX(2958))) ? listed({Value((mx_45335 + (num(d_45334) * 0.02))), Value(1.14), get(G17_45333, NM(1996), SITE(56341)), get(G17_45333, NM(2257), SITE(56342))}) : null)});
}
// function 170020
Value w6228(const Call& c) { (void)c;   const Value R5_45461 = c.fn->held_()[0];  Value v_45470 = c[0]; Value i_45471 = c[1]; 
return Value((num(v_45470) - num(element(get(R5_45461, NM(948), SITE(56485)), i_45471))));
}
// edge5 171507
Value f6239(double k_45539, double N8_45537, Box* n3_45533, Value at15_45528, Value mid5_45534, double half6_45535, Value R5_45524, double deep4_45536) { 
Value l_45540 = Value(array());
{ double m3_45541 = 0.0;
for (; (m3_45541 <= N8_45537); (m3_45541 = (m3_45541 + 1.0))) {
{
double u_45542 = (((m3_45541 / N8_45537) * 2.0) - 1.0); double w_45543 = (std::sqrt((1.0 - (u_45542 * u_45542))) * (0.7 + ({ double t88850 = (0.3 * std::sin(({ double t88848 = (m3_45541 * 1.15); (t88848 + (num(n3_45533->v) * 1.7)); }))); (t88850 * std::cos(num(({ double t88849 = (m3_45541 * 0.6); add(Value(t88849), n3_45533->v); })))); })));
(void)({ const Value t88851 = l_45540; ({ const Value t88852[] = {({ const Value t88853[] = {add(mid5_45534, Value(((u_45542 * half6_45535) * ((k_45539 > 0.9) ? 1.0 : 0.8)))), add(add(R5_45524, Value(0.002)), Value(((deep4_45536 * k_45539) * w_45543)))}; call(at15_45528, undefined, t88853, uint32_t(2)); })}; invoke(t88851, NM(2), SITE(56536), t88852, uint32_t(1)); }); });
}
} }
{ double m3_45544 = N8_45537;
for (; (m3_45544 >= 0.0); (void)(m3_45544 = (m3_45544 - 2.0))) {
(void)({ const Value t88855 = l_45540; ({ const Value t88856[] = {({ const Value t88857[] = {add(mid5_45534, Value((((((m3_45544 / N8_45537) * 2.0) - 1.0) * half6_45535) * ((k_45539 > 0.9) ? 1.0 : 0.8)))), Value((num(R5_45524) - 0.004))}; call(at15_45528, undefined, t88857, uint32_t(2)); })}; invoke(t88855, NM(2), SITE(56537), t88856, uint32_t(1)); }); });
} }
return l_45540;
}
// function 176334
Value w6349(const Call& c) { (void)c;   const Value f3_45997 = c.fn->held_()[0]; const Value o_45996 = c.fn->held_()[1];  Value p4_46019 = c[0]; 
return f6341(p4_46019, f3_45997, o_45996);
}
// function 180005
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     Value v_46118 = c[0]; Value n3_46119 = c[1]; 
return ({ const Value t90112 = G.host3_6020; ({ const Value t90113[] = {TX(2804), made(SHAPE(1096), {add(Value(40.0), n3_46119), v_46118})}; invoke(t90112, NM(2387), SITE(57601), t90113, uint32_t(2)); }); });
}
// getElementById 11
Value w6471(const Call& c) { (void)c;      
return null;
}
// constructor 160
Value w6504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t92021 = c[0]; if (t92021.undef()) t92021 = Value(3.0); Value most2_46466 = t92021; Value t92022 = c[1]; if (t92022.undef()) t92022 = Value(1.7); Value least_46467 = t92022; Value t92023 = c[2]; if (t92023.undef()) t92023 = most2_46466; Value roll4_46468 = t92023; 
(void)({ const Value t92024 = most2_46466; set(self, NM(13), t92024, SITE(59726)); t92024; });
(void)({ const Value t92025 = least_46467; set(self, NM(1586), t92025, SITE(59727)); t92025; });
(void)({ const Value t92026 = roll4_46468; set(self, NM(565), t92026, SITE(59728)); t92026; });
(void)({ const Value t92027 = most2_46466; set(self, NM(3), t92027, SITE(59729)); t92027; });
(void)({ const double t92028 = 1.0; set(self, NM(164), Value(t92028), SITE(59730)); t92028; });
(void)({ const double t92029 = 0.0; set(self, NM(1089), Value(t92029), SITE(59731)); t92029; });
(void)({ const double t92030 = 0.0; set(self, NM(1041), Value(t92030), SITE(59732)); t92030; });
(void)({ const double t92031 = 0.0; set(self, NM(915), Value(t92031), SITE(59733)); t92031; });
(void)({ const double t92032 = 8.0; set(self, NM(1001), Value(t92032), SITE(59734)); t92032; });
(void)({ const double t92033 = 16.0; set(self, NM(2512), Value(t92033), SITE(59735)); t92033; });
(void)({ const double t92034 = 0.0; set(self, NM(479), Value(t92034), SITE(59736)); t92034; });
(void)({ const double t92035 = 1000000000.0; set(self, NM(664), Value(t92035), SITE(59737)); t92035; });
(void)({ const double t92036 = 0.0; set(self, NM(1311), Value(t92036), SITE(59738)); t92036; });
(void)({ const bool t92037 = false; set(self, NM(2513), Value(t92037), SITE(59739)); t92037; });
(void)({ const bool t92038 = false; set(self, NM(2514), Value(t92038), SITE(59740)); t92038; });
(void)({ const double t92039 = 0.0; set(self, NM(487), Value(t92039), SITE(59741)); t92039; });
(void)({ const double t92040 = 0.0; set(self, NM(1173), Value(t92040), SITE(59742)); t92040; });
(void)({ const Value t92041 = null; set(self, NM(1235), t92041, SITE(59743)); t92041; });
(void)({ const double t92042 = 0.0; set(self, NM(2515), Value(t92042), SITE(59744)); t92042; });
(void)({ const double t92043 = 0.0; set(self, NM(1678), Value(t92043), SITE(59745)); t92043; });
(void)({ const double t92044 = 0.0; set(self, NM(146), Value(t92044), SITE(59746)); t92044; });
return self;
}
// passOn 300
Value w6508(const Call& c) { (void)c;     Value F7_46478 = c[0]; 
for (Walk t92180(listed({TX(4876), TX(4877), TX(4878), TX(4879), TX(4475), TX(5114)})); t92180.next();) { Value k_46479 = t92180.now();
(void)({ const Value t92181 = get(F7_46478, NM(792), SITE(59891)); ({ const Value t92182[] = {k_46479, Value(function(w6509, "", 1, {F7_46478, k_46479}, 2))}; invoke(t92181, NM(2422), SITE(59892), t92182, uint32_t(2)); }); });
}
return undefined;
}
// function 1063
Value w6629(const Call& c) { (void)c;   const double dot3_46926 = num(c.fn->held_()[0]); const double minus_46927 = num(c.fn->held_()[1]); const double n3_46925 = num(c.fn->held_()[2]);  Value a2_46935 = c[0]; Value c2_46936 = c[1]; 
return add(a2_46935, Value((equal(c2_46936, TX(2873)) ? dot3_46926 : (equal(c2_46936, TX(306)) ? minus_46927 : n3_46925))));
}
// wear 1105
Value w6635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46967 = restArgs(c, 0); 
(void)({ Arr* t93243 = array(1); spread(t93243, a2_46967); const Value t93243r = call(G.wear_104, undefined, t93243->a, uint32_t(t93243->n)); keep(t93243); t93243r; });
return undefined;
}
// push 1218
Value w6645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_47040 = c[0]; Value idx_47041 = c[1]; Value still12_47042 = c[2]; 
double i_47043 = ({ double t93429 = ({ const Value t93425 = self; const double t93427 = num(get(t93425, NM(141), SITE(61085))); const double t93428 = (t93427 + 1.0); set(t93425, NM(141), Value(t93428), SITE(61086)); t93427; }); Jmod(t93429, num(get(self, NM(146), SITE(61087)))); });
for (Keys t93430(get(self, NM(2552), SITE(61088))); t93430.next();) { Value k_47044 = t93430.now();
(void)({ Value t93433 = element(get(self, NM(2552), SITE(61089)), k_47044); ({ const Value t93432 = (truthy(({ const Value t93431 = still12_47042; !truthy(t93431) ? t93431 : Value(equal(k_47044, TX(290))); })) ? Value(0.0) : element(row7_47040, element(idx_47041, k_47044))); put(t93433, Value(i_47043), t93432); t93432; }); });
}
return undefined;
}
// k 1320
Value f6659(Value d_47111) { 
return ({ const Value t93599 = get(d_47111, NM(1), SITE(61213)); ({ const Value t93600[] = {Value(function(w6660, "", 2, {d_47111}, 2))}; invoke(t93599, NM(16), SITE(61214), t93600, uint32_t(1)); }); });
}
Value w6659(const Call& c) { (void)c;  return Value(f6659(c[0])); }
// constructor 1398
Value w6673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47164 = c[0]; 
(void)({ const Value t93704 = ({ const Value t93703[] = {el2_47164}; construct(G.Surface_48, t93703, uint32_t(1)); }); set(self, NM(78), t93704, SITE(61311)); t93704; });
return self;
}
// function 2538
Value w6772(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value p_47831 = c.fn->held_()[1];  const Value t95354 = listOf(c[0]); Value x_47837 = element(t95354, 0.0); Value f3_47838 = element(t95354, 1.0); Value bad_47839 = element(t95354, 2.0); 
double h4_47840 = (72.0 * num(({ const Value t95355[] = {f3_47838}; call(clamp54_47194, undefined, t95355, uint32_t(1)); })));
(void)({ const Value t95356 = p_47831; ({ const Value t95357[] = {Value((num(x_47837) - 4.0)), Value((49.0 - h4_47840)), Value(8.0), Value(h4_47840), (truthy(bad_47839) ? TX(5465) : TX(5621))}; invoke(t95356, NM(245), SITE(62298), t95357, uint32_t(5)); }); });
return undefined;
}
// max 2607
Value w6776(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3152
Value w6822(const Call& c) { (void)c;     Value r_48218 = c[0]; 
return Value((std::ceil(((num(r_48218) * 1.1) / 1000.0)) * 1000.0));
}
// function 4733
Value w6929(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_48922 = c.fn->held_()[0]; const Value py2_48923 = c.fn->held_()[1]; const Value r_48924 = c.fn->held_()[2]; const Value c2_48925 = c.fn->held_()[3]; const Value on13_48926 = c.fn->held_()[4]; Box* rim4_48927 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t97666 = self; ({ const Value t97667[] = {px3_48922, py2_48923, r_48924, c2_48925, on13_48926, rim4_48927->v}; invoke(t97666, NM(287), SITE(63705), t97667, uint32_t(6)); }); });
}
// back 4992
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value p_49097 = c[0]; Value S37_49098 = c[1]; 
(void)({ const Value t98038 = p_49097; ({ const Value t98039[] = {Value(0.0), Value(0.0), Value(100.0), TX(5918)}; invoke(t98038, NM(262), SITE(63941), t98039, uint32_t(4)); }); });
(void)({ const Value t98040 = p_49097; ({ const Value t98041[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t98042 = p_49097; ({ const Value t98043[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5280), TX(5381), TX(5694)}; invoke(t98042, NM(618), SITE(63942), t98043, uint32_t(7)); }); })}; invoke(t98040, NM(262), SITE(63943), t98041, uint32_t(4)); }); });
{ double i_49099 = 0.0;
for (; (i_49099 < 4.0); (i_49099 = (i_49099 + 1.0))) {
(void)({ const Value t98045 = p_49097; ({ const Value t98046[] = {Value(0.0), Value((i_49099 * 0.4)), Value((96.0 - (i_49099 * 2.7))), Value(1.0), glue({TX(468), Value((0.04 + (i_49099 * 0.02))), TX(22)})}; invoke(t98045, NM(48), SITE(63944), t98046, uint32_t(5)); }); });
} }
(void)({ const Value t98047 = p_49097; ({ const Value t98048[] = {Value(0.0), Value(1.0), Value(87.5), TX(5263)}; invoke(t98047, NM(262), SITE(63945), t98048, uint32_t(4)); }); });
(void)({ const Value t98049 = p_49097; ({ const Value t98050[] = {Value(0.0), Value(1.0), Value(85.5), TX(5919), TX(5920)}; invoke(t98049, NM(838), SITE(63946), t98050, uint32_t(5)); }); });
(void)({ const Value t98051 = p_49097; ({ const Value t98052[] = {S37_49098, get(S37_49098, NM(24), SITE(63947)), get(S37_49098, NM(251), SITE(63948)), Value(81.5), Value(8.0), TX(5921)}; invoke(t98051, NM(1047), SITE(63949), t98052, uint32_t(6)); }); });
(void)({ const Value t98053 = p_49097; ({ const Value t98054[] = {S37_49098, Value(84.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5922), TX(5922), TX(5923)})})}; invoke(t98053, NM(2583), SITE(63950), t98054, uint32_t(3)); }); });
(void)({ const Value t98055 = p_49097; ({ const Value t98056[] = {S37_49098, Value(61.0), Value(12.5), TX(5922), made(SHAPE(1163), {({ Obj* t98057 = object(2); copyInto(t98057, G.WIDE_160); t98057->put(NM(153), Value(0.17)); Value{t98057}; }), TX(5924)})}; invoke(t98055, NM(2584), SITE(63951), t98056, uint32_t(5)); }); });
(void)({ const Value t98058 = p_49097; ({ const Value t98059[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5922), ({ const Value t98060[] = {Value(188.0)}; call(G.clk_129, undefined, t98060, uint32_t(1)); }), ({ const Value t98061[] = {Value(442.0)}; call(G.clk_129, undefined, t98061, uint32_t(1)); })}; invoke(t98058, NM(48), SITE(63952), t98059, uint32_t(7)); }); });
(void)({ const Value t98062 = p_49097; ({ const Value t98063[] = {TX(5268), Value(26.0), Value((-13.0)), Value(8.0), TX(5922), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98062, NM(109), SITE(63953), t98063, uint32_t(6)); }); });
(void)({ const Value t98064 = p_49097; ({ const Value t98065[] = {add(TX(5270), get(S37_49098, NM(2585), SITE(63954))), Value(26.0), Value((-3.0)), Value(7.0), TX(5922), made(SHAPE(1208), {TX(5716), Value(700.0), Value(26.0)})}; invoke(t98064, NM(109), SITE(63955), t98065, uint32_t(6)); }); });
if (!truthy(get(p_49097, NM(2181), SITE(63956)))) {
(void)({ const Value t98066 = p_49097; ({ const Value t98067[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5925), TX(5922), Value(1.6)}; invoke(t98066, NM(307), SITE(63957), t98067, uint32_t(5)); }); });
}
(void)({ const Value t98068 = p_49097; ({ const Value t98069[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5922), TX(5926)}; invoke(t98068, NM(299), SITE(63958), t98069, uint32_t(7)); }); });
return undefined;
}
// cell 6388
Value w7095(const Call& c) { (void)c; Value self = c.self;    Value p_49713 = c[0]; Value f3_49714 = c[1]; Value c2_49715 = c[2]; 
(void)({ const Value t100137 = p_49713; ({ const Value t100138[] = {Value((num(({ const Value t100139 = self; ({ const Value t100140[] = {f3_49714}; invoke(t100139, NM(114), SITE(65276), t100140, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t100141 = self; ({ const Value t100142[] = {f3_49714}; invoke(t100141, NM(562), SITE(65277), t100142, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_49714)))), c2_49715}; invoke(t100137, NM(245), SITE(65278), t100138, uint32_t(5)); }); });
return undefined;
}
// pos 6484
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49759 = c[0]; Value r_49760 = c[1]; 
return listed({({ const Value t100281 = self; ({ const Value t100282[] = {({ const Value t100283[] = {Value((num(r_49760) / num(get(S37_49759, NM(251), SITE(65380)))))}; call(G.clamp2_128, undefined, t100283, uint32_t(1)); })}; invoke(t100281, NM(114), SITE(65381), t100282, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// at15 7102
Value f7165(Value r_50077, Value D10_50067, Value S37_50068, Value rpm_50071, Value p_50066, Value rim4_50073, double size2_50075) { 
if (truthy(get(D10_50067, NM(1819), SITE(66234)))) {
return ({ const Value t101186 = D10_50067; ({ const Value t101187[] = {S37_50068, r_50077, rpm_50071}; invoke(t101186, NM(1819), SITE(66235), t101187, uint32_t(3)); }); });
}
Value a2_50078 = ({ const Value t101188 = p_50066; ({ const Value t101189[] = {S37_50068, r_50077}; invoke(t101188, NM(1425), SITE(66236), t101189, uint32_t(2)); }); }); double c2_50079 = std::cos(num(a2_50078)); double s2_50080 = std::sin(num(a2_50078)); Value R5_50081 = (truthy(rim4_50073) ? Value(({ Value t101191 = ({ const Value t101190 = get(D10_50067, NM(912), SITE(66237)); truthy(t101190) ? t101190 : add(get(S37_50068, NM(158), SITE(66238)), Value(3.0)); }); Jmin(num(t101191), (num(rim4_50073) - (size2_50075 * 1.6))); })) : ({ const Value t101192 = get(D10_50067, NM(912), SITE(66239)); truthy(t101192) ? t101192 : add(get(S37_50068, NM(158), SITE(66240)), Value(3.0)); }));
return listed({({ Value t101193 = get(S37_50068, NM(7), SITE(66241)); add(t101193, Value((c2_50079 * num(R5_50081)))); }), ({ Value t101194 = get(S37_50068, NM(8), SITE(66242)); add(t101194, Value((s2_50080 * num(R5_50081)))); }), Value(c2_50079), Value(s2_50080)});
}
// blend 7339
Value w7189(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50213 = c[0]; Value b_50214 = c[1]; Value f3_50215 = c[2]; 
if (((equal(a2_50213, b_50214) || !truthy(a2_50213)) || !truthy(b_50214))) {
return ({ const Value t101450 = a2_50213; truthy(t101450) ? t101450 : b_50214; });
}
Value p_50216 = ({ const Value t101451[] = {a2_50213}; call(G.parts_187, undefined, t101451, uint32_t(1)); }); Value q2_50217 = ({ const Value t101452[] = {b_50214}; call(G.parts_187, undefined, t101452, uint32_t(1)); });
return (less(f3_50215, Value(0.996), 3) ? b_50214 : ({ const Value t101453[] = {({ const Value t101454 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t101455[] = {Value(function(w7190, "", 1, {p_50216, q2_50217, f3_50215}, 2))}; invoke(t101454, NM(16), SITE(66516), t101455, uint32_t(1)); }); }), ({ const Value t101456[] = {element(p_50216, 3.0), element(q2_50217, 3.0), f3_50215}; call(G.mix2_181, undefined, t101456, uint32_t(3)); })}; call(G.css_185, undefined, t101453, uint32_t(2)); }));
}
// span 8747
Value w7368(const Call& c) { (void)c;     Value map_50929 = c[0]; Value from3_50930 = c[1]; Value to2_50931 = c[2]; Value size2_50932 = c[3]; Value f3_50933 = c[4]; 
double n3_50934 = 0.0; Value a2_50935 = Value(0.0);
{ double k_50936 = std::floor((num(from3_50930) / num(size2_50932)));
for (; ({ double t103199 = k_50936; (t103199 < std::floor((num(to2_50931) / num(size2_50932)))); }); (k_50936 = (k_50936 + 1.0))) {
{
(n3_50934 = (n3_50934 + 1.0));
Value q2_50937 = ({ const Value t103200 = map_50929; ({ const Value t103201[] = {Value(k_50936)}; invoke(t103200, NM(197), SITE(68187), t103201, uint32_t(1)); }); });
if (truthy(q2_50937)) {
(void)(a2_50935 = ({ Value t103203 = a2_50935; add(t103203, (truthy(f3_50933) ? ({ const Value t103202[] = {q2_50937}; call(f3_50933, undefined, t103202, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_50934) ? ({ Value t103204 = a2_50935; (num(t103204) / n3_50934); }) : 1.0));
}
// S2 8879
Value w7390(const Call& c) { (void)c;     Value t_51018 = c[0]; 
return Value(({ double t103405 = (num(t_51018) * num(t_51018)); (t103405 * (3.0 - (2.0 * num(t_51018)))); }));
}
// niche 9842
Value w7484(const Call& c) { (void)c;     Value q2_51558 = c[0]; 
return (equal(get(q2_51558, NM(116), SITE(69038)), TX(58)) ? made(SHAPE(1278), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_51558, NM(116), SITE(69037)), TX(59)) ? made(SHAPE(1278), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// grown 10882
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51762 = c[0]; Value x_51763 = c[1]; Value y_51764 = c[2]; Value T5_51765 = c[3]; Value l_51766 = c[4]; 
if (!truthy(G.plant_452)) {
return undefined;
}
double w_51767 = 0.12;
for (Walk t104641(l_51766); t104641.next();) { Value p_51768 = t104641.now();
{
double e_51769 = std::fabs(num(element(p_51768, 0.0)));
if ((e_51769 > w_51767)) {
(void)(w_51767 = e_51769);
}
}
}
(void)({ const Value t104642[] = {c2_51762, Value((num(x_51763) - (w_51767 * num(T5_51765)))), Value((num(y_51764) - num(T5_51765))), add(x_51763, Value((w_51767 * num(T5_51765)))), add(y_51764, Value((0.02 * num(T5_51765))))}; call(G.plant_452, undefined, t104642, uint32_t(5)); });
return undefined;
}
// h4 13487
Value f7710(double q3_52648, Value T5_52638, Box* e_52643) { Globals& G = *now_; 
return ({ const Value t106669[] = {get(T5_52638, NM(266), SITE(70611)), e_52643->v, Value((q3_52648 + 80.0))}; call(G.hash_260, undefined, t106669, uint32_t(3)); });
}
// second2 13994
Value w7761(const Call& c) { (void)c;     Value i_52936 = c[0]; Value l_52937 = c[1]; 
return ({ const Value t107407 = ({ const bool t107403 = (Jmod(num(({ const Value t107402 = get(i_52936, NM(506), SITE(71121)); !t107402.none() ? t107402 : ({ const Value t107401 = get(i_52936, NM(137), SITE(71122)); truthy(t107401) ? t107401 : Value(0.0); }); })), 2.0) == 0.0); t107403 ? Value(t107403) : get(i_52936, NM(486), SITE(71123)); }); !truthy(t107407) ? t107407 : element(({ const Value t107406 = ({ const Value t107404 = l_52937; ({ const Value t107405[] = {Value(function(w7762, "", 1, {i_52936}, 2))}; invoke(t107404, NM(381), SITE(71124), t107405, uint32_t(1)); }); }); truthy(t107406) ? t107406 : listed({TX(2)}); }), 0.0); });
}
// glow 14160
Value w7810(const Call& c) { (void)c;     Value K_53074 = c[0]; Value T5_53075 = c[1]; Value c2_53076 = c[2]; Value t107728 = c[3]; if (t107728.undef()) t107728 = Value(0.7); Value k_53077 = t107728; 
return ({ const Value t107729 = K_53074; ({ const Value t107730[] = {({ const Value t107731 = K_53074; ({ const Value t107732[] = {({ const Value t107733 = T5_53075; ({ const Value t107734[] = {c2_53076}; invoke(t107733, NM(794), SITE(71340), t107734, uint32_t(1)); }); }), c2_53076, Value((num(k_53077) * num(get(get(K_53074, NM(192), SITE(71341)), NM(224), SITE(71342)))))}; invoke(t107731, NM(264), SITE(71343), t107732, uint32_t(3)); }); })}; invoke(t107729, NM(263), SITE(71344), t107730, uint32_t(1)); }); });
}
// H6 14886
Value f7882(Value Q6_53435, Value K_53408, Value i_53409) { 
return ({ const Value t108746 = get(K_53408, NM(79), SITE(71965)); ({ const Value t108747[] = {Q6_53435, Value((num(get(i_53409, NM(139), SITE(71966))) - 3.0))}; invoke(t108746, NM(54), SITE(71967), t108747, uint32_t(2)); }); });
}
Value w7882(const Call& c) { (void)c; const Value K_53408 = c.fn->held_()[0]; const Value i_53409 = c.fn->held_()[1]; return Value(f7882(c[0], K_53408, i_53409)); }
// race 16172
Value w7973(const Call& c) { (void)c;     Value K_54075 = c[0]; Value q2_54076 = c[1]; Value T5_54077 = c[2]; 
{ double j_54078 = 0.0;
for (; (j_54078 < 9.0); (j_54078 = (j_54078 + 1.0))) {
(void)({ const Value t110771 = K_54075; ({ const Value t110772[] = {({ Value t110773 = get(q2_54076, NM(78), SITE(73472)); add(t110773, Value(((j_54078 - 4.0) * 1.5))); }), get(q2_54076, NM(139), SITE(73473)), ({ Obj* t110774 = object(4); copyInto(t110774, ({ const Value t110775 = K_54075; ({ const Value t110776[] = {({ Value t110777 = get(q2_54076, NM(141), SITE(73474)); add(t110777, Value(j_54078)); })}; invoke(t110775, NM(379), SITE(73475), t110776, uint32_t(1)); }); })); t110774->put(NM(144), ((Jmod(({ double t110783 = ({ Value t110780 = get(K_54075, NM(154), SITE(73476)); (num(t110780) * (1.0 + (0.6 * num(({ const Value t110778 = T5_54077; ({ const Value t110779[] = {Value((40.0 + j_54078))}; invoke(t110778, NM(158), SITE(73477), t110779, uint32_t(1)); }); }))))); }); (t110783 + (9.0 * num(({ const Value t110781 = T5_54077; ({ const Value t110782[] = {Value((50.0 + j_54078))}; invoke(t110781, NM(158), SITE(73478), t110782, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1291) : TX(70))); t110774->put(NM(145), Value((truthy(double(i32(j_54078) & i32(1.0))) ? 1.0 : (-1.0)))); t110774->put(NM(164), Value(((Jmod(j_54078, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t110774}; })}; invoke(t110771, NM(157), SITE(73479), t110772, uint32_t(3)); }); });
} }
(void)({ Value t110785 = ({ Value t110784 = get(T5_54077, NM(7), SITE(73480)); add(t110784, Value((7.0 * num(get(T5_54077, NM(265), SITE(73481)))))); }); Value t110786 = get(T5_54077, NM(8), SITE(73482)); f249(K_54075, t110785, t110786, get(T5_54077, NM(265), SITE(73483)), 3.0, Value(1.0)); });
(void)({ double t110788 = ({ Value t110787 = get(T5_54077, NM(7), SITE(73484)); (num(t110787) - (8.0 * num(get(T5_54077, NM(265), SITE(73485))))); }); Value t110789 = get(T5_54077, NM(8), SITE(73486)); f249(K_54075, Value(t110788), t110789, get(T5_54077, NM(265), SITE(73487)), 3.0, Value(2.0)); });
return undefined;
}
// kites 16177
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value K_54079 = c[0]; Value q2_54080 = c[1]; Value T5_54081 = c[2]; 
const Value t110790 = K_54079; needObject(t110790); Value c2_54082 = get(t110790, NM(160), SITE(73488));
{ double j_54083 = 0.0;
for (; (j_54083 < 4.0); (j_54083 = (j_54083 + 1.0))) {
{
Value a2_54084 = ({ const Value t110792[] = {K_54079, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t110793 = T5_54081; ({ const Value t110794[] = {Value(j_54083)}; invoke(t110793, NM(158), SITE(73489), t110794, uint32_t(1)); }); }))))), Value((num(({ const Value t110795 = T5_54081; ({ const Value t110796[] = {Value((j_54083 + 4.0))}; invoke(t110795, NM(158), SITE(73490), t110796, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110792, uint32_t(5)); }); Value X_54085 = ({ Value t110797 = get(q2_54080, NM(78), SITE(73491)); add(t110797, get(a2_54084, NM(7), SITE(73492))); }); const Value t110800 = listOf(({ const Value t110798 = T5_54081; ({ const Value t110799[] = {X_54085}; invoke(t110798, NM(54), SITE(73493), t110799, uint32_t(1)); }); })); Value x_54086 = element(t110800, 0.0); Value y_54087 = element(t110800, 1.0); Value m3_54088 = get(T5_54081, NM(265), SITE(73494));
if ((less(x_54086, Value((-40.0)), 0) || less(x_54086, add(get(K_54079, NM(327), SITE(73495)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t110801 = K_54079; ({ const Value t110802[] = {X_54085, get(q2_54080, NM(139), SITE(73496)), ({ Obj* t110803 = object(3); copyInto(t110803, ({ const Value t110804 = K_54079; ({ const Value t110805[] = {({ Value t110806 = get(q2_54080, NM(141), SITE(73497)); add(t110806, Value(j_54083)); })}; invoke(t110804, NM(379), SITE(73498), t110805, uint32_t(1)); }); })); t110803->put(NM(145), get(a2_54084, NM(145), SITE(73499))); t110803->put(NM(144), TX(107)); Value{t110803}; })}; invoke(t110801, NM(157), SITE(73500), t110802, uint32_t(3)); }); });
Value kx2_54089 = add(x_54086, Value(((num(get(a2_54084, NM(145), SITE(73501))) * 9.0) * num(m3_54088)))); double ky2_54090 = (num(y_54087) - ((15.0 + (2.0 * std::sin(({ double t110807 = (num(get(K_54079, NM(154), SITE(73502))) * 0.8); (t110807 + j_54083); })))) * num(m3_54088))); double R5_54091 = Jmax(3.0, (3.6 * num(m3_54088)));
(void)({ const Value t110811 = ({ const Value t110808 = T5_54081; ({ const Value t110809[] = {({ Value t110810 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t110810, j_54083); })}; invoke(t110808, NM(182), SITE(73503), t110809, uint32_t(1)); }); }); set(c2_54082, NM(27), t110811, SITE(73504)); t110811; });
(void)({ const Value t110812 = c2_54082; invoke(t110812, NM(180), SITE(73505), nullptr, uint32_t(0)); });
(void)({ const Value t110813 = c2_54082; ({ const Value t110814[] = {Value((num(kx2_54089) - R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110813, NM(187), SITE(73506), t110814, uint32_t(2)); }); });
(void)({ const Value t110815 = c2_54082; ({ const Value t110816[] = {kx2_54089, Value((ky2_54090 - R5_54091)), add(kx2_54089, Value(R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110815, NM(243), SITE(73507), t110816, uint32_t(4)); }); });
(void)({ const Value t110817 = c2_54082; ({ const Value t110818[] = {kx2_54089, Value((ky2_54090 - (R5_54091 * 0.3))), Value((num(kx2_54089) - R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110817, NM(243), SITE(73508), t110818, uint32_t(4)); }); });
(void)({ const Value t110819 = c2_54082; invoke(t110819, NM(182), SITE(73509), nullptr, uint32_t(0)); });
(void)({ const Value t110820 = get(T5_54081, NM(269), SITE(73510)); set(c2_54082, NM(179), t110820, SITE(73511)); t110820; });
(void)({ const double t110821 = 0.5; set(c2_54082, NM(183), Value(t110821), SITE(73512)); t110821; });
(void)({ const Value t110822 = c2_54082; invoke(t110822, NM(180), SITE(73513), nullptr, uint32_t(0)); });
(void)({ const Value t110823 = c2_54082; ({ const Value t110824[] = {Value((num(kx2_54089) - R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110823, NM(187), SITE(73514), t110824, uint32_t(2)); }); });
(void)({ const Value t110825 = c2_54082; ({ const Value t110826[] = {x_54086, Value((num(y_54087) - num(m3_54088)))}; invoke(t110825, NM(186), SITE(73515), t110826, uint32_t(2)); }); });
(void)({ const Value t110827 = c2_54082; ({ const Value t110828[] = {add(kx2_54089, Value(R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110827, NM(186), SITE(73516), t110828, uint32_t(2)); }); });
(void)({ const Value t110829 = c2_54082; invoke(t110829, NM(35), SITE(73517), nullptr, uint32_t(0)); });
(void)({ const double t110830 = 0.5; set(c2_54082, NM(30), Value(t110830), SITE(73518)); t110830; });
(void)({ const Value t110831 = c2_54082; invoke(t110831, NM(184), SITE(73519), nullptr, uint32_t(0)); });
(void)({ const Value t110832 = c2_54082; invoke(t110832, NM(40), SITE(73520), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top3 17166
double f8022(Value a2_54531) { 
return (52.0 + (10.0 * std::cos((num(a2_54531) / 120.0))));
}
// function 17721
Value w8061(const Call& c) { (void)c;     Value a2_54842 = c[0]; 
return listed({listed({a2_54842, Value(0.0)}), listed({a2_54842, Value(7.0)})});
}
// hops 17897
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value K_55007 = c[0]; Value l_55008 = c[1]; Value T5_55009 = c[2]; 
const Value t113502 = K_55007; needObject(t113502); Value c2_55010 = get(t113502, NM(160), SITE(75083)); Value css12_55011 = get(t113502, NM(263), SITE(75084)); Value mixc17_55012 = get(t113502, NM(264), SITE(75085)); Value L3_55013 = get(t113502, NM(192), SITE(75086)); const Value t113503 = T5_55009; needObject(t113503); Value m3_55014 = get(t113503, NM(265), SITE(75087)); Value doy_55015 = ({ const Value t113504[] = {K_55007}; call(G.doyOf_468, undefined, t113504, uint32_t(1)); }); Value up6_55016 = ({ const Value t113505[] = {doy_55015, Value(118.0), Value(190.0)}; call(G.ease_259, undefined, t113505, uint32_t(3)); }); double on13_55017 = (num(up6_55016) * (1.0 - num(({ const Value t113506[] = {doy_55015, Value((236.0 + (20.0 * num(({ const Value t113507 = T5_55009; ({ const Value t113508[] = {Value(1.0)}; invoke(t113507, NM(158), SITE(75088), t113508, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t113509 = T5_55009; ({ const Value t113510[] = {Value(1.0)}; invoke(t113509, NM(158), SITE(75089), t113510, uint32_t(1)); }); })))))}; call(G.ease_259, undefined, t113506, uint32_t(3)); })))); double H6_55018 = 7.0;
(void)({ const Value t113511 = c2_55010; invoke(t113511, NM(180), SITE(75090), nullptr, uint32_t(0)); });
for (Walk t113512(l_55008); t113512.next();) { Value p_55020 = t113512.now();
if ((Jmod(num(get(p_55020, NM(141), SITE(75091))), 4.0) == 0.0)) {
{
(void)({ const Value t113513 = c2_55010; ({ const Value t113514[] = {get(p_55020, NM(7), SITE(75092)), get(p_55020, NM(8), SITE(75093))}; invoke(t113513, NM(187), SITE(75094), t113514, uint32_t(2)); }); });
(void)({ const Value t113515 = c2_55010; ({ const Value t113516[] = {get(p_55020, NM(7), SITE(75095)), Value(({ Value t113517 = get(p_55020, NM(8), SITE(75096)); (num(t113517) - (H6_55018 * num(m3_55014))); }))}; invoke(t113515, NM(186), SITE(75097), t113516, uint32_t(2)); }); });
}
}
}
(void)({ const Value t113520 = ({ const Value t113518 = T5_55009; ({ const Value t113519[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t113518, NM(182), SITE(75098), t113519, uint32_t(1)); }); }); set(c2_55010, NM(179), t113520, SITE(75099)); t113520; });
(void)({ const double t113521 = Jmax(0.9, (0.16 * num(m3_55014))); set(c2_55010, NM(183), Value(t113521), SITE(75100)); t113521; });
(void)({ const Value t113522 = c2_55010; invoke(t113522, NM(184), SITE(75101), nullptr, uint32_t(0)); });
(void)({ const Value t113523 = c2_55010; invoke(t113523, NM(180), SITE(75102), nullptr, uint32_t(0)); });
(void)({ const Value t113524 = c2_55010; ({ const Value t113525[] = {get(element(l_55008, 0.0), NM(7), SITE(75103)), Value(({ Value t113526 = get(element(l_55008, 0.0), NM(8), SITE(75104)); (num(t113526) - (H6_55018 * num(m3_55014))); }))}; invoke(t113524, NM(187), SITE(75105), t113525, uint32_t(2)); }); });
for (Walk t113527(l_55008); t113527.next();) { Value p_55021 = t113527.now();
(void)({ const Value t113528 = c2_55010; ({ const Value t113529[] = {get(p_55021, NM(7), SITE(75106)), Value(({ Value t113530 = get(p_55021, NM(8), SITE(75107)); (num(t113530) - (H6_55018 * num(m3_55014))); }))}; invoke(t113528, NM(186), SITE(75108), t113529, uint32_t(2)); }); });
}
if (equal(get(element(l_55008, 0.0), NM(141), SITE(75109)), Value(0.0))) {
{
(void)({ const Value t113531 = c2_55010; ({ const Value t113532[] = {get(element(l_55008, 0.0), NM(7), SITE(75110)), Value(({ Value t113533 = get(element(l_55008, 0.0), NM(8), SITE(75111)); (num(t113533) - (H6_55018 * num(m3_55014))); }))}; invoke(t113531, NM(187), SITE(75112), t113532, uint32_t(2)); }); });
(void)({ const Value t113534 = c2_55010; ({ const Value t113535[] = {Value(({ Value t113536 = get(element(l_55008, 0.0), NM(7), SITE(75113)); (num(t113536) - (3.0 * num(m3_55014))); })), get(element(l_55008, 0.0), NM(8), SITE(75114))}; invoke(t113534, NM(186), SITE(75115), t113535, uint32_t(2)); }); });
}
}
(void)({ const Value t113537 = get(T5_55009, NM(269), SITE(75116)); set(c2_55010, NM(179), t113537, SITE(75117)); t113537; });
(void)({ const double t113538 = 0.7; set(c2_55010, NM(183), Value(t113538), SITE(75118)); t113538; });
(void)({ const Value t113539 = c2_55010; invoke(t113539, NM(184), SITE(75119), nullptr, uint32_t(0)); });
if ((on13_55017 < 0.04)) {
return undefined;
}
double h4_55019 = (H6_55018 * Jmin(1.0, (on13_55017 * 1.05)));
(void)({ const Value t113540 = c2_55010; invoke(t113540, NM(180), SITE(75120), nullptr, uint32_t(0)); });
for (Walk t113541(l_55008); t113541.next();) { Value p_55022 = t113541.now();
{
double w_55023 = ((0.16 + (0.3 * on13_55017)) * num(m3_55014)); double lean5_55024 = (((truthy(double(i32(num(get(p_55022, NM(141), SITE(75121)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_55014)); double n3_55025 = 7.0;
{ double e_55026 = 0.0;
for (; (e_55026 <= n3_55025); (e_55026 = (e_55026 + 1.0))) {
{
double u_55027 = (e_55026 / n3_55025);
(void)({ const Value t113543 = c2_55010; const Value t113544 = element(t113543, (truthy(e_55026) ? TX(116) : TX(117))); ({ const Value t113545[] = {Value(({ Value t113547 = add(get(p_55022, NM(7), SITE(75122)), Value((lean5_55024 * u_55027))); (num(t113547) - ((w_55023 * (0.55 + (0.5 * num(({ const Value t113546[] = {get(p_55022, NM(141), SITE(75123)), Value(e_55026), get(T5_55009, NM(266), SITE(75124))}; call(G.hash_260, undefined, t113546, uint32_t(3)); }))))) * (0.6 + (0.6 * u_55027)))); })), Value(({ Value t113548 = get(p_55022, NM(8), SITE(75125)); (num(t113548) - ((u_55027 * h4_55019) * num(m3_55014))); }))}; call(t113544, t113543, t113545, uint32_t(2)); }); });
}
} }
{ double e_55028 = n3_55025;
for (; (e_55028 >= 0.0); (e_55028 = (e_55028 - 1.0))) {
{
double u_55029 = (e_55028 / n3_55025);
(void)({ const Value t113550 = c2_55010; ({ const Value t113551[] = {({ Value t113553 = add(get(p_55022, NM(7), SITE(75126)), Value((lean5_55024 * u_55029))); add(t113553, Value(((w_55023 * (0.55 + (0.5 * num(({ const Value t113552[] = {get(p_55022, NM(141), SITE(75127)), Value(e_55028), add(get(T5_55009, NM(266), SITE(75128)), Value(1.0))}; call(G.hash_260, undefined, t113552, uint32_t(3)); }))))) * (0.6 + (0.6 * u_55029))))); }), Value(({ Value t113554 = get(p_55022, NM(8), SITE(75129)); (num(t113554) - ((u_55029 * h4_55019) * num(m3_55014))); }))}; invoke(t113550, NM(186), SITE(75130), t113551, uint32_t(2)); }); });
}
} }
(void)({ const Value t113555 = c2_55010; invoke(t113555, NM(185), SITE(75131), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113564 = ({ const Value t113556[] = {({ const Value t113557[] = {({ const Value t113558 = K_55007; ({ const Value t113559[] = {get(T5_55009, NM(139), SITE(75132)), ({ const Value t113560 = L3_55013; ({ const Value t113561[] = {({ const Value t113562[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t113563[] = {doy_55015, Value(215.0), Value(245.0)}; call(G.ease_259, undefined, t113563, uint32_t(3)); })}; call(mixc17_55012, undefined, t113562, uint32_t(3)); })}; invoke(t113560, NM(297), SITE(75133), t113561, uint32_t(1)); }); })}; invoke(t113558, NM(313), SITE(75134), t113559, uint32_t(2)); }); }), get(L3_55013, NM(79), SITE(75135)), Value((0.35 * num(get(L3_55013, NM(224), SITE(75136)))))}; call(mixc17_55012, undefined, t113557, uint32_t(3)); })}; call(css12_55011, undefined, t113556, uint32_t(1)); }); set(c2_55010, NM(27), t113564, SITE(75137)); t113564; });
(void)({ const Value t113565 = c2_55010; invoke(t113565, NM(182), SITE(75138), nullptr, uint32_t(0)); });
if (less(m3_55014, Value(3.0), 1)) {
{
(void)({ const Value t113566 = get(T5_55009, NM(269), SITE(75139)); set(c2_55010, NM(179), t113566, SITE(75140)); t113566; });
(void)({ const double t113567 = 0.6; set(c2_55010, NM(183), Value(t113567), SITE(75141)); t113567; });
(void)({ const Value t113568 = c2_55010; invoke(t113568, NM(35), SITE(75142), nullptr, uint32_t(0)); });
(void)({ const Value t113569 = c2_55010; const Value t113571 = get(t113569, NM(30), SITE(75143)); const double t113572 = (num(t113571) * 0.35); set(t113569, NM(30), Value(t113572), SITE(75144)); t113572; });
(void)({ const Value t113573 = c2_55010; invoke(t113573, NM(184), SITE(75145), nullptr, uint32_t(0)); });
(void)({ const Value t113574 = c2_55010; invoke(t113574, NM(40), SITE(75146), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// move 18608
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value K_55299 = c[0]; Value i_55300 = c[1]; Value T5_55301 = c[2]; Value z_55302 = c[3]; 
double m3_55303 = ({ Value t114137 = get(K_55299, NM(202), SITE(75508)); (num(t114137) / num(add(z_55302, get(K_55299, NM(314), SITE(75509))))); });
return listed({({ Obj* t114138 = object(2); copyInto(t114138, i_55300); t114138->put(NM(139), z_55302); Value{t114138}; }), ({ Obj* t114139 = object(5); copyInto(t114139, T5_55301); t114139->put(NM(114), ({ const Value t114140 = K_55299; ({ const Value t114141[] = {get(i_55300, NM(78), SITE(75510)), z_55302}; invoke(t114140, NM(323), SITE(75511), t114141, uint32_t(2)); }); })); t114139->put(NM(8), ({ const Value t114142 = K_55299; ({ const Value t114143[] = {({ const Value t114144 = get(K_55299, NM(79), SITE(75512)); ({ const Value t114145[] = {get(i_55300, NM(78), SITE(75513)), z_55302}; invoke(t114144, NM(54), SITE(75514), t114145, uint32_t(2)); }); }), z_55302}; invoke(t114142, NM(324), SITE(75515), t114143, uint32_t(2)); }); })); t114139->put(NM(265), Value(m3_55303)); t114139->put(NM(270), ({ const Value t114146[] = {K_55299, z_55302}; call(G.near22_739, undefined, t114146, uint32_t(2)); })); Value{t114139}; })});
}
// maytree 19358
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value K_55526 = c[0]; Value q2_55527 = c[1]; Value T5_55528 = c[2]; 
Value P15_55529 = f139(K_55526, T5_55528, undefined); double h4_55530 = 17.0;
{ double e_55531 = 0.0;
for (; (e_55531 < 17.0); (e_55531 = (e_55531 + 1.0))) {
(void)({ const Value t114604 = P15_55529; ({ const Value t114605[] = {listed({listed({listed({Value(0.0), Value(((e_55531 * h4_55530) / 17.0))}), listed({Value(0.0), Value((((e_55531 + 1.0) * h4_55530) / 17.0))})})}), (truthy(double(i32(e_55531) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T5_55528, NM(265), SITE(75831))))))}; invoke(t114604, NM(276), SITE(75832), t114605, uint32_t(3)); }); });
} }
for (Walk t114606(listed({listed({Value((h4_55530 - 1.4)), Value(0.9)}), listed({Value((h4_55530 - 3.4)), Value(1.3)})})); t114606.next();) { const Value t114607 = listOf(t114606.now()); Value b_55532 = element(t114607, 0.0); Value r_55533 = element(t114607, 1.0);
{
(void)({ const Value t114608 = get(P15_55529, NM(160), SITE(75833)); invoke(t114608, NM(180), SITE(75834), nullptr, uint32_t(0)); });
(void)({ const Value t114609 = get(P15_55529, NM(160), SITE(75835)); ({ const Value t114610[] = {({ const Value t114611 = P15_55529; ({ const Value t114612[] = {Value(0.0)}; invoke(t114611, NM(114), SITE(75836), t114612, uint32_t(1)); }); }), ({ const Value t114613 = P15_55529; ({ const Value t114614[] = {b_55532}; invoke(t114613, NM(271), SITE(75837), t114614, uint32_t(1)); }); }), Value((num(r_55533) * num(get(T5_55528, NM(265), SITE(75838))))), Value((0.3 * num(get(T5_55528, NM(265), SITE(75839))))), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t114609, NM(181), SITE(75840), t114610, uint32_t(7)); }); });
(void)({ Value t114618 = get(P15_55529, NM(160), SITE(75842)); ({ const Value t114617 = ({ const Value t114615 = T5_55528; ({ const Value t114616[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t114615, NM(182), SITE(75841), t114616, uint32_t(1)); }); }); set(t114618, NM(179), t114617, SITE(75843)); t114617; }); });
(void)({ Value t114620 = get(P15_55529, NM(160), SITE(75845)); ({ const double t114619 = Jmax(1.4, (0.26 * num(get(T5_55528, NM(265), SITE(75844))))); set(t114620, NM(183), Value(t114619), SITE(75846)); t114619; }); });
(void)({ const Value t114621 = get(P15_55529, NM(160), SITE(75847)); invoke(t114621, NM(184), SITE(75848), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t114622 = P15_55529; ({ const Value t114623[] = {Value(0.0), Value((h4_55530 - 0.4)), Value(2.4), TX(119), Value(1.0)}; invoke(t114622, NM(291), SITE(75849), t114623, uint32_t(5)); }); });
{ double e_55534 = 0.0;
for (; (e_55534 < 5.0); (e_55534 = (e_55534 + 1.0))) {
for (Walk t114625(listed({Value((-1.0)), Value(1.0)})); t114625.next();) { Value d_55535 = t114625.now();
{
(void)({ const Value t114626 = P15_55529; ({ const Value t114627[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_55534 * 1.7)))}), listed({Value((num(d_55535) * 1.5)), Value((4.6 + (e_55534 * 1.7)))})})}), get(P15_55529, NM(269), SITE(75850)), Value(0.8)}; invoke(t114626, NM(276), SITE(75851), t114627, uint32_t(3)); }); });
(void)({ const Value t114628 = P15_55529; ({ const Value t114629[] = {Value((less(d_55535, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_55534 * 1.7))), Value(0.85), Value(0.9), ({ Value t114631 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t114631, Jmod(({ double t114630 = (e_55534 * 2.0); (t114630 + (less(d_55535, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t114628, NM(113), SITE(75852), t114629, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// cranes 19461
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value K_55588 = c[0]; Value q2_55589 = c[1]; Value T5_55590 = c[2]; 
Value doy_55591 = ({ const Value t114767[] = {K_55588}; call(G.doyOf_468, undefined, t114767, uint32_t(1)); });
double n3_55592 = (((less(doy_55591, Value(250.0), 1) && less(doy_55591, Value(320.0), 0)) || (less(doy_55591, Value(60.0), 1) && less(doy_55591, Value(95.0), 0))) ? 12.0 : 3.0); const Value t114768 = K_55588; needObject(t114768); Value c2_55593 = get(t114768, NM(160), SITE(75929));
{ double e_55594 = 0.0;
for (; (e_55594 < n3_55592); (e_55594 = (e_55594 + 1.0))) {
{
Value X_55595 = ({ Value t114773 = ({ Value t114770 = get(q2_55589, NM(78), SITE(75930)); add(t114770, Value(((e_55594 - (n3_55592 / 2.0)) * 3.0))); }); add(t114773, Value((2.0 * num(({ const Value t114771 = T5_55590; ({ const Value t114772[] = {Value(e_55594)}; invoke(t114771, NM(158), SITE(75931), t114772, uint32_t(1)); }); }))))); }); const Value t114776 = listOf(({ const Value t114774 = T5_55590; ({ const Value t114775[] = {X_55595}; invoke(t114774, NM(54), SITE(75932), t114775, uint32_t(1)); }); })); Value x_55596 = element(t114776, 0.0); Value y_55597 = element(t114776, 1.0); Value P15_55598 = ({ Value t114780 = ({ Obj* t114777 = object(3); copyInto(t114777, T5_55590); t114777->put(NM(7), x_55596); t114777->put(NM(8), y_55597); Value{t114777}; }); f139(K_55588, t114780, made(SHAPE(231), {Value((less(({ const Value t114778 = T5_55590; ({ const Value t114779[] = {Value((e_55594 + 20.0))}; invoke(t114778, NM(158), SITE(75933), t114779, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_55599 = ((std::sin(({ double t114781 = (num(get(K_55588, NM(154), SITE(75934))) * 0.3); (t114781 + (e_55594 * 2.2)); })) > 0.2) && !(e_55594 == 1.0));
(void)({ const Value t114782 = P15_55598; ({ const Value t114783[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t114782, NM(276), SITE(75935), t114783, uint32_t(3)); }); });
(void)({ const Value t114784 = P15_55598; ({ const Value t114785[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t114784, NM(278), SITE(75936), t114785, uint32_t(5)); }); });
(void)({ const Value t114786 = P15_55598; ({ const Value t114787[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t114786, NM(275), SITE(75937), t114787, uint32_t(3)); }); });
(void)({ const Value t114788 = P15_55598; ({ const Value t114789[] = {listed({(eat_55599 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t114788, NM(276), SITE(75938), t114789, uint32_t(3)); }); });
(void)({ const Value t114790 = P15_55598; ({ const Value t114791[] = {Value((eat_55599 ? 0.62 : 0.43)), Value((eat_55599 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t114790, NM(262), SITE(75939), t114791, uint32_t(5)); }); });
}
} }
(void)({ c2_55593; undefined; });
return undefined;
}
// quadraticCurveTo 21656
Value w8340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56150 = c[0]; Value b_56151 = c[1]; Value x_56152 = c[2]; Value y_56153 = c[3]; 
const Value t116003 = listOf(get(self, NM(54), SITE(76592))); Value X_56154 = element(t116003, 0.0); Value Y_56155 = element(t116003, 1.0);
(void)({ const Value t116004 = self; ({ const Value t116005[] = {add(X_56154, Value((((num(a2_56150) - num(X_56154)) * 2.0) / 3.0))), add(Y_56155, Value((((num(b_56151) - num(Y_56155)) * 2.0) / 3.0))), add(x_56152, Value((((num(a2_56150) - num(x_56152)) * 2.0) / 3.0))), add(y_56153, Value((((num(b_56151) - num(y_56153)) * 2.0) / 3.0))), x_56152, y_56153}; invoke(t116004, NM(244), SITE(76593), t116005, uint32_t(6)); }); });
return undefined;
}
// function 26343
Value w8442(const Call& c) { (void)c;     Value a2_56558 = c[0]; Value b2_56559 = c[1]; 
return add(a2_56558, element(b2_56559, 1.0));
}
// step 28811
Value w8517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56751 = c[0]; Value s2_56752 = c[1]; Value v_56753 = c[2]; Value here3_56754 = c[3]; const Value t117206 = c[4]; needObject(t117206); Value off3_56755 = get(t117206, NM(706), SITE(77238)); Value special_56756 = get(t117206, NM(1435), SITE(77239)); Value odd3_56757 = get(t117206, NM(2758), SITE(77240)); Value idler_56758 = get(t117206, NM(2759), SITE(77241)); 
const Value t117207 = self; needObject(t117207); Value Q6_56759 = get(t117207, NM(1191), SITE(77242)); Value T5_56760 = get(t117207, NM(562), SITE(77243)); Value t_56761 = get(T5_56760, NM(154), SITE(77244)); double kmh_56762 = (num(v_56753) * 3.6); double me_56763 = (num(get(T5_56760, NM(59), SITE(77245))) / 2.0);
(void)({ const double t117209 = Jmax(0.0, ({ Value t117208 = get(self, NM(2090), SITE(77246)); (num(t117208) - (num(dt_56751) / 13.0)); })); set(self, NM(2090), Value(t117209), SITE(77247)); t117209; });
(void)({ const double t117211 = Jmax(0.0, ({ Value t117210 = get(self, NM(2266), SITE(77248)); (num(t117210) - (num(dt_56751) / 9.0)); })); set(self, NM(2266), Value(t117211), SITE(77249)); t117211; });
{ double i_56768 = (num(lengthOf(get(self, NM(2025), SITE(77250)), SITE(77251))) - 1.0);
for (; (i_56768 >= 0.0); (i_56768 = (i_56768 - 1.0))) {
{
Value q2_56769 = ({ Value t117213 = get(self, NM(2025), SITE(77252)); element(t117213, i_56768); });
if ((({ const Value t117214 = q2_56769; const Value t117216 = get(t117214, NM(153), SITE(77253)); const double t117217 = (num(t117216) - num(dt_56751)); set(t117214, NM(153), Value(t117217), SITE(77254)); t117217; }) <= 0.0)) {
{
(void)({ const Value t117218 = get(self, NM(2025), SITE(77255)); ({ const Value t117219[] = {Value(i_56768), Value(1.0)}; invoke(t117218, NM(344), SITE(77256), t117219, uint32_t(2)); }); });
if (truthy(({ const Value t117220 = get(T5_56760, NM(204), SITE(77257)); ({ const Value t117221[] = {get(q2_56769, NM(143), SITE(77258))}; invoke(t117220, NM(306), SITE(77259), t117221, uint32_t(1)); }); }))) {
(void)({ const Value t117222 = q2_56769; ({ const Value t117223[] = {get(q2_56769, NM(143), SITE(77260))}; invoke(t117222, NM(1066), SITE(77261), t117223, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t117225 = self; Value t117224 = get(t117225, NM(2756), SITE(77262)); if (t117224.none()) { t117224 = Value(({ Value t117229 = ({ const Value t117226 = self; invoke(t117226, NM(1305), SITE(77264), nullptr, uint32_t(0)); }); (num(t117229) * num(({ const Value t117227 = self; ({ const Value t117228[] = {get(Q6_56759, NM(1045), SITE(77265))}; invoke(t117227, NM(1001), SITE(77266), t117228, uint32_t(1)); }); }))); })); set(t117225, NM(2756), t117224, SITE(77263)); } t117224; });
(void)({ const Value t117231 = self; Value t117230 = get(t117231, NM(2755), SITE(77267)); if (t117230.none()) { t117230 = Value(({ Value t117235 = ({ const Value t117232 = self; invoke(t117232, NM(1305), SITE(77269), nullptr, uint32_t(0)); }); (num(t117235) * num(({ const Value t117233 = self; ({ const Value t117234[] = {get(Q6_56759, NM(1809), SITE(77270))}; invoke(t117233, NM(1001), SITE(77271), t117234, uint32_t(1)); }); }))); })); set(t117231, NM(2755), t117230, SITE(77268)); } t117230; });
(void)({ const Value t117237 = self; Value t117236 = get(t117237, NM(2754), SITE(77272)); if (t117236.none()) { t117236 = Value(0.0); set(t117237, NM(2754), t117236, SITE(77273)); } t117236; });
(void)({ const Value t117238 = self; const Value t117240 = get(t117238, NM(2754), SITE(77274)); const double t117241 = (num(t117240) - num(dt_56751)); set(t117238, NM(2754), Value(t117241), SITE(77275)); t117241; });
bool fast_56764 = ((less(Value(kmh_56762), get(get(Q6_56759, NM(1045), SITE(77276)), NM(2760), SITE(77277)), 1) && !truthy(off3_56755)) && !equal(get(here3_56754, NM(497), SITE(77278)), Value(0.0)));
if (fast_56764) {
(void)({ const Value t117242 = self; const Value t117244 = get(t117242, NM(2756), SITE(77279)); const double t117245 = (num(t117244) - num(dt_56751)); set(t117242, NM(2756), Value(t117245), SITE(77280)); t117245; });
}
Value known5_56765 = ({ const Value t117248 = ({ const Value t117247 = ({ const Value t117246 = special_56756; !truthy(t117246) ? t117246 : Value((kmh_56762 > 25.0)); }); !truthy(t117247) ? t117247 : Value((kmh_56762 < 190.0)); }); !truthy(t117248) ? t117248 : Value(!truthy(off3_56755)); });
if (truthy(known5_56765)) {
(void)({ const Value t117249 = self; const Value t117251 = get(t117249, NM(2755), SITE(77281)); const double t117252 = (num(t117251) - num(dt_56751)); set(t117249, NM(2755), Value(t117252), SITE(77282)); t117252; });
}
Value tear_56766 = ({ const Value t117255 = ({ const Value t117254 = ({ const Value t117253 = get(here3_56754, NM(130), SITE(77283)); !truthy(t117253) ? t117253 : Value(!truthy(off3_56755)); }); !truthy(t117254) ? t117254 : Value(less(get(here3_56754, NM(497), SITE(77284)), Value(0.0), 1)); }); !truthy(t117255) ? t117255 : Value((kmh_56762 > Jmax(75.0, (1.5 * num(get(here3_56754, NM(497), SITE(77285))))))); });
(void)({ const Value t117257 = self; Value t117256 = get(t117257, NM(2761), SITE(77286)); if (t117256.none()) { t117256 = Value((2.0 + (3.0 * num(({ const Value t117258 = self; invoke(t117258, NM(1305), SITE(77288), nullptr, uint32_t(0)); }))))); set(t117257, NM(2761), t117256, SITE(77287)); } t117256; });
if (truthy(tear_56766)) {
(void)({ const Value t117259 = self; const Value t117261 = get(t117259, NM(2761), SITE(77289)); const double t117262 = (num(t117261) - num(dt_56751)); set(t117259, NM(2761), Value(t117262), SITE(77290)); t117262; });
}
Value way3_56767 = ({ const Value t117264 = self; Value t117263 = get(t117264, NM(111), SITE(77291)); if (t117263.none()) { t117263 = ({ const Value t117265[] = {get(get(Q6_56759, NM(1045), SITE(77293)), NM(2757), SITE(77294)), ({ const Value t117266 = self; invoke(t117266, NM(1305), SITE(77295), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117265, uint32_t(2)); }); set(t117264, NM(111), t117263, SITE(77292)); } t117263; });
for (Walk t117267(get(T5_56760, NM(204), SITE(77296))); t117267.next();) { Value o_56770 = t117267.now();
{
if (truthy(({ const Value t117268 = get(o_56770, NM(553), SITE(77297)); truthy(t117268) ? t117268 : get(o_56770, NM(743), SITE(77298)); }))) {
continue;
}
double d_56771 = (num(get(o_56770, NM(78), SITE(77299))) - num(s2_56752)); double rel_56772 = (({ Value t117269 = get(o_56770, NM(188), SITE(77300)); (num(t117269) * num(get(o_56770, NM(145), SITE(77301)))); }) - num(v_56753)); double ttc_56773 = (((rel_56772 * d_56771) < 0.0) ? ((-d_56771) / rel_56772) : 99.0); Value was_56774 = ({ const Value t117270 = get(o_56770, NM(2762), SITE(77302)); !t117270.none() ? t117270 : Value(99.0); });
(void)({ const double t117271 = ttc_56773; set(o_56770, NM(2762), Value(t117271), SITE(77303)); t117271; });
if (truthy(({ const Value t117275 = ({ const Value t117272 = get(T5_56760, NM(2763), SITE(77304)); !truthy(t117272) ? t117272 : Value(less(v_56753, Value(3.0), 1)); }); !truthy(t117275) ? t117275 : Value(!truthy(({ const Value t117273 = G.SILENT_1055; ({ const Value t117274[] = {get(o_56770, NM(164), SITE(77305))}; invoke(t117273, NM(58), SITE(77306), t117274, uint32_t(1)); }); }))); }))) {
{
bool first3_56776 = ((({ Value t117276 = get(o_56770, NM(2268), SITE(77307)); equal(t117276, ({ 0.0; undefined; })); }) && (ttc_56773 < 1.7)) && (less(get(o_56770, NM(145), SITE(77308)), Value(0.0), 0) ? (d_56771 > 0.0) : (d_56771 < 0.0)));
if ((first3_56776 || (((less(get(o_56770, NM(145), SITE(77309)), Value(0.0), 1) && (d_56771 < (-4.0))) && (d_56771 > ((-30.0) - (num(v_56753) * 0.5)))) && (({ const double t117279 = (num(({ const Value t117278 = get(o_56770, NM(2268), SITE(77310)); !t117278.none() ? t117278 : Value((0.4 + (2.0 * num(({ const Value t117277 = self; invoke(t117277, NM(1305), SITE(77311), nullptr, uint32_t(0)); }))))); })) - num(dt_56751)); set(o_56770, NM(2268), Value(t117279), SITE(77312)); t117279; }) < 0.0)))) {
{
(void)({ const double t117281 = (9.0 + (22.0 * num(({ const Value t117280 = self; invoke(t117280, NM(1305), SITE(77313), nullptr, uint32_t(0)); })))); set(o_56770, NM(2268), Value(t117281), SITE(77314)); t117281; });
(void)({ const Value t117282 = self; ({ const Value t117283[] = {o_56770, Value(true)}; invoke(t117282, NM(1023), SITE(77315), t117283, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t117284 = off3_56755; truthy(t117284) ? t117284 : Value(less(t_56761, get(self, NM(2181), SITE(77316)), 0)); }))) {
continue;
}

if (truthy(({ const Value t117288 = ({ const Value t117286 = ({ const Value t117285 = tear_56766; !truthy(t117285) ? t117285 : Value(less(get(self, NM(2761), SITE(77317)), Value(0.0), 0)); }); !truthy(t117286) ? t117286 : Value(f8518(element(G.LEAD3_1065, way3_56767), was_56774, ttc_56773)); }); !truthy(t117288) ? t117288 : Value((less(get(o_56770, NM(145), SITE(77318)), Value(0.0), 0) || less(({ const Value t117287 = self; invoke(t117287, NM(1305), SITE(77319), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t117289 = self; ({ const Value t117290[] = {o_56770, ({ const Value t117291 = self; ({ const Value t117292[] = {way3_56767}; invoke(t117291, NM(1361), SITE(77320), t117292, uint32_t(1)); }); }), TX(61)}; invoke(t117289, NM(2753), SITE(77321), t117290, uint32_t(3)); }); }))) {
{
(void)({ const double t117296 = ({ double t117295 = (4.0 + (9.0 * num(({ const Value t117293 = self; invoke(t117293, NM(1305), SITE(77322), nullptr, uint32_t(0)); })))); (t117295 * num(({ const Value t117294[] = {Value((90.0 / kmh_56762)), Value(0.5), Value(1.2)}; call(G.clamp4_256, undefined, t117294, uint32_t(3)); }))); }); set(self, NM(2761), Value(t117296), SITE(77323)); t117296; });
(void)({ const Value t117297 = null; set(self, NM(111), t117297, SITE(77324)); t117297; });
(void)({ const Value t117298 = add(t_56761, Value(2.5)); set(self, NM(2181), t117298, SITE(77325)); t117298; });
return undefined;
}
}
}
}
if (((((fast_56764 && less(get(self, NM(2756), SITE(77326)), Value(0.0), 0)) && f8518(element(G.LEAD3_1065, way3_56767), was_56774, ttc_56773)) && less(get(o_56770, NM(145), SITE(77327)), Value(0.0), 0)) && !truthy(get(here3_56754, NM(130), SITE(77328))))) {
{
if (truthy(({ const Value t117299 = self; ({ const Value t117300[] = {o_56770, way3_56767, TX(5155)}; invoke(t117299, NM(2753), SITE(77329), t117300, uint32_t(3)); }); }))) {
{
(void)({ const Value t117303 = ({ const Value t117301 = self; ({ const Value t117302[] = {get(Q6_56759, NM(1045), SITE(77330))}; invoke(t117301, NM(1001), SITE(77331), t117302, uint32_t(1)); }); }); set(self, NM(2756), t117303, SITE(77332)); t117303; });
(void)({ const Value t117304 = null; set(self, NM(111), t117304, SITE(77333)); t117304; });
(void)({ const Value t117305 = add(t_56761, Value(20.0)); set(self, NM(2181), t117305, SITE(77334)); t117305; });
return undefined;
}
}
}
}
if (truthy(({ const Value t117310 = ({ const Value t117308 = ({ const Value t117307 = ({ const Value t117306 = known5_56765; !truthy(t117306) ? t117306 : Value(less(get(o_56770, NM(145), SITE(77335)), Value(0.0), 0)); }); !truthy(t117307) ? t117307 : Value(less(get(self, NM(2755), SITE(77336)), Value(0.0), 0)); }); !truthy(t117308) ? t117308 : Value(f8518(Value(0.7), was_56774, ttc_56773)); }); !truthy(t117310) ? t117310 : Value(less(({ const Value t117309 = self; invoke(t117309, NM(1305), SITE(77337), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t117311 = self; ({ const Value t117312[] = {o_56770, Value((less(({ const Value t117313 = self; invoke(t117313, NM(1305), SITE(77338), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1062 : G.TAP_1059)), TX(6877)}; invoke(t117311, NM(2753), SITE(77339), t117312, uint32_t(3)); }); }))) {
{
if (less(({ const Value t117314 = self; invoke(t117314, NM(1305), SITE(77340), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t117315 = 0.8; set(o_56770, NM(225), Value(t117315), SITE(77341)); t117315; });
}
(void)({ const Value t117318 = ({ const Value t117316 = self; ({ const Value t117317[] = {get(Q6_56759, NM(1809), SITE(77342))}; invoke(t117316, NM(1001), SITE(77343), t117317, uint32_t(1)); }); }); set(self, NM(2755), t117318, SITE(77344)); t117318; });
(void)({ const Value t117319 = add(t_56761, Value(20.0)); set(self, NM(2181), t117319, SITE(77345)); t117319; });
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
Value T5_56980 = get(self, NM(562), SITE(77918)); Value c2_56981 = get(self, NM(2789), SITE(77919));
(void)({ const Value t117854 = c2_56981; const Value t117856 = get(t117854, NM(153), SITE(77920)); const Value t117857 = add(t117856, dt_56977); set(t117854, NM(153), t117857, SITE(77921)); t117857; });
(void)({ const Value t117860 = ({ const Value t117858 = get(c2_56981, NM(204), SITE(77922)); ({ const Value t117859[] = {Value(function(w8569, "", 1, {T5_56980}, 2))}; invoke(t117858, NM(53), SITE(77923), t117859, uint32_t(1)); }); }); set(c2_56981, NM(204), t117860, SITE(77924)); t117860; });
Value cops_56982 = ({ const Value t117861 = get(c2_56981, NM(204), SITE(77925)); ({ const Value t117862[] = {Value(function(w8570, "", 1, {}, 2))}; invoke(t117861, NM(53), SITE(77926), t117862, uint32_t(1)); }); }); Value last4_56983 = ({ Value t117863 = get(c2_56981, NM(204), SITE(77927)); element(t117863, (num(lengthOf(get(c2_56981, NM(204), SITE(77928)), SITE(77929))) - 1.0)); });
if (!truthy(lengthOf(cops_56982, SITE(77930)))) {
{
(void)({ const Value t117864 = null; set(self, NM(2789), t117864, SITE(77931)); t117864; });
return undefined;
}
}
for (Walk t117865(get(T5_56980, NM(204), SITE(77932))); t117865.next();) { Value o_56987 = t117865.now();
if (((({ Value t117866 = get(o_56987, NM(145), SITE(77933)); equal(t117866, get(c2_56981, NM(145), SITE(77934))); }) && !truthy(get(o_56987, NM(765), SITE(77935)))) && !truthy(get(o_56987, NM(553), SITE(77936))))) {
for (Walk t117867(get(c2_56981, NM(204), SITE(77937))); t117867.next();) { Value q2_56988 = t117867.now();
{
double x_56989 = ({ double t117869 = ({ Value t117868 = get(o_56987, NM(78), SITE(77938)); (num(t117868) - num(get(q2_56988, NM(78), SITE(77939)))); }); (t117869 * num(get(c2_56981, NM(145), SITE(77940)))); });
if (((x_56989 > (-14.0)) && (x_56989 < (num(get(q2_56988, NM(188), SITE(77941))) * 5.5)))) {
{
(void)({ const double t117871 = Jmax(num(({ const Value t117870 = get(o_56987, NM(2770), SITE(77942)); truthy(t117870) ? t117870 : Value(0.0); })), 0.8); set(o_56987, NM(2770), Value(t117871), SITE(77943)); t117871; });
break;
}
}
}
}
}
}

if (less(get(c2_56981, NM(145), SITE(77944)), Value(0.0), 0)) {
(void)f8571(get(c2_56981, NM(561), SITE(77945)), c2_56981);
}
if (less(get(c2_56981, NM(145), SITE(77946)), Value(0.0), 1)) {
{
Value tail3_56995 = ({ const Value t117872 = cops_56982; ({ const Value t117873[] = {Value(function(w8572, "", 1, {s2_56978}, 2))}; invoke(t117872, NM(381), SITE(77947), t117873, uint32_t(1)); }); });
(void)({ const Value t117874 = (truthy(tail3_56995) ? add(get(c2_56981, NM(1422), SITE(77948)), dt_56977) : Value(0.0)); set(c2_56981, NM(1422), t117874, SITE(77949)); t117874; });
if ((!truthy(get(c2_56981, NM(706), SITE(77950))) && (({ Value t117875 = add(v_56979, Value(7.0)); less(t117875, get(c2_56981, NM(13), SITE(77951)), 1); }) || ({ Value t117877 = get(c2_56981, NM(1422), SITE(77952)); less(t117877, Value((truthy(({ const Value t117876 = tail3_56995; !truthy(t117876) ? t117876 : Value(((num(get(tail3_56995, NM(188), SITE(77953))) - num(v_56979)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t117878 = true; set(c2_56981, NM(706), Value(t117878), SITE(77954)); t117878; });
}
if (truthy(get(c2_56981, NM(706), SITE(77955)))) {
for (Walk t117879(get(c2_56981, NM(204), SITE(77956))); t117879.next();) { Value o_56997 = t117879.now();
{
if (({ Value t117881 = get(o_56997, NM(78), SITE(77957)); less(t117881, Value(({ double t117880 = (num(s2_56978) - 9.0); (t117880 - (Jpow(Jmax(0.0, (num(get(o_56997, NM(188), SITE(77958))) - num(v_56979))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t117882 = 1.0; set(o_56997, NM(1070), Value(t117882), SITE(77959)); t117882; });
} else {
if (({ Value t117883 = get(o_56997, NM(78), SITE(77960)); less(t117883, Value((num(s2_56978) - 5.0)), 1); })) {
(void)({ const double t117884 = 0.0; set(o_56997, NM(1070), Value(t117884), SITE(77961)); t117884; });
}
}
}
}
}
if (!truthy(get(c2_56981, NM(706), SITE(77962)))) {
{
Value V5_56998 = ({ const Value t117885[] = {Value(({ Value t117886 = get(c2_56981, NM(561), SITE(77963)); Jmax(num(t117886), num(add(v_56979, Value(13.0)))); })), Value(25.0), get(c2_56981, NM(13), SITE(77964))}; call(G.clamp4_256, undefined, t117885, uint32_t(3)); });
for (Walk t117887(get(c2_56981, NM(204), SITE(77965))); t117887.next();) { Value o_56999 = t117887.now();
if ((({ Value t117888 = get(o_56999, NM(78), SITE(77966)); less(t117888, add(s2_56978, Value(60.0)), 0); }) && !truthy(get(o_56999, NM(743), SITE(77967))))) {
(void)({ const Value t117890 = ({ const Value t117889 = V5_56998; set(o_56999, NM(109), t117889, SITE(77968)); t117889; }); set(o_56999, NM(499), t117890, SITE(77969)); t117890; });
}
}
(void)f8571(V5_56998, c2_56981);
}
}
if (truthy(({ const Value t117892 = get(c2_56981, NM(706), SITE(77970)); !truthy(t117892) ? t117892 : Value(({ Value t117891 = get(last4_56983, NM(78), SITE(77971)); less(t117891, Value((num(s2_56978) - 420.0)), 0); })); }))) {
{
for (Walk t117893(get(c2_56981, NM(204), SITE(77972))); t117893.next();) { Value o_57000 = t117893.now();
if (truthy(get(o_57000, NM(1070), SITE(77973)))) {
(void)({ const double t117894 = 0.0; set(o_57000, NM(363), Value(t117894), SITE(77974)); t117894; });
}
}
}
}
if (truthy(({ const Value t117900 = ({ const Value t117895 = get(c2_56981, NM(204), SITE(77975)); ({ const Value t117896[] = {Value(function(w8573, "", 1, {s2_56978}, 2))}; invoke(t117895, NM(331), SITE(77976), t117896, uint32_t(1)); }); }); truthy(t117900) ? t117900 : ({ const bool t117899 = less(get(c2_56981, NM(153), SITE(77977)), Value(240.0), 1); !t117899 ? Value(t117899) : ({ const Value t117897 = get(c2_56981, NM(204), SITE(77978)); ({ const Value t117898[] = {Value(function(w8574, "", 1, {s2_56978}, 2))}; invoke(t117897, NM(331), SITE(77979), t117898, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t117902 = ({ const Value t117901 = self; invoke(t117901, NM(1305), SITE(77980), nullptr, uint32_t(0)); }); less(t117902, get(get(get(T5_56980, NM(562), SITE(77981)), NM(2789), SITE(77982)), NM(76), SITE(77983)), 0); })) {
(void)({ const Value t117903 = self; ({ const Value t117904[] = {s2_56978, v_56979, c2_56981}; invoke(t117903, NM(474), SITE(77984), t117904, uint32_t(3)); }); });
}
for (Walk t117905(get(c2_56981, NM(204), SITE(77985))); t117905.next();) { Value o_57003 = t117905.now();
{
Value i_57004 = ({ const Value t117906 = get(T5_56980, NM(204), SITE(77986)); ({ const Value t117907[] = {o_57003}; invoke(t117906, NM(383), SITE(77987), t117907, uint32_t(1)); }); });
if ((less(i_57004, Value(0.0), 3) && ({ Value t117908 = get(o_57003, NM(78), SITE(77988)); less(t117908, add(s2_56978, Value(200.0)), 1); }))) {
(void)({ const Value t117909 = get(T5_56980, NM(204), SITE(77989)); ({ const Value t117910[] = {i_57004, Value(1.0)}; invoke(t117909, NM(344), SITE(77990), t117910, uint32_t(2)); }); });
}
}
}
(void)({ const Value t117911 = null; set(self, NM(2789), t117911, SITE(77991)); t117911; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t117912 = get(c2_56981, NM(204), SITE(77992)); ({ const Value t117913[] = {Value(function(w8575, "", 1, {s2_56978}, 2))}; invoke(t117912, NM(331), SITE(77993), t117913, uint32_t(1)); }); }))) {
{
for (Walk t117914(get(c2_56981, NM(204), SITE(77994))); t117914.next();) { Value o_57006 = t117914.now();
{
Value i_57007 = ({ const Value t117915 = get(T5_56980, NM(204), SITE(77995)); ({ const Value t117916[] = {o_57006}; invoke(t117915, NM(383), SITE(77996), t117916, uint32_t(1)); }); });
if (less(i_57007, Value(0.0), 3)) {
(void)({ const Value t117917 = get(T5_56980, NM(204), SITE(77997)); ({ const Value t117918[] = {i_57007, Value(1.0)}; invoke(t117917, NM(344), SITE(77998), t117918, uint32_t(2)); }); });
}
}
}
(void)({ const Value t117919 = null; set(self, NM(2789), t117919, SITE(77999)); t117919; });
}
}
}
return undefined;
}
// asphalt 30497
Value w8667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57466 = c[0]; Value W9_57467 = c[1]; 
Value w_57468 = get(get(self, NM(562), SITE(79221)), NM(4), SITE(79222)); double X_57469 = (({ Value t119070 = get(o_57466, NM(145), SITE(79223)); (num(t119070) * num(get(o_57466, NM(188), SITE(79224)))); }) * Jmin(num(W9_57467), 4.0)); Value l_57470 = listed({({ const Value t119071 = w_57468; ({ const Value t119072[] = {get(o_57466, NM(78), SITE(79225))}; invoke(t119071, NM(147), SITE(79226), t119072, uint32_t(1)); }); }), ({ const Value t119073 = w_57468; ({ const Value t119074[] = {add(get(o_57466, NM(78), SITE(79227)), Value((X_57469 / 2.0)))}; invoke(t119073, NM(147), SITE(79228), t119074, uint32_t(1)); }); }), ({ const Value t119075 = w_57468; ({ const Value t119076[] = {add(get(o_57466, NM(78), SITE(79229)), Value(X_57469))}; invoke(t119075, NM(147), SITE(79230), t119076, uint32_t(1)); }); })});
double lo_57471 = 0.0; double hi_57472 = 99.0; bool rail3_57473 = false;
for (Walk t119077(l_57470); t119077.next();) { Value q3_57475 = t119077.now();
{
(void)(lo_57471 = ({ double t119079 = lo_57471; Jmax(t119079, num(({ const Value t119078[] = {q3_57475}; call(G.nearOf_274, undefined, t119078, uint32_t(1)); }))); }));
(void)(hi_57472 = ({ double t119081 = hi_57472; Jmin(t119081, num(({ const Value t119080[] = {q3_57475}; call(G.farOf_275, undefined, t119080, uint32_t(1)); }))); }));
if (less(get(q3_57475, NM(535), SITE(79231)), Value(0.02), 1)) {
(void)(rail3_57473 = true);
}
}
}
if (rail3_57473) {
for (Walk t119082(l_57470); t119082.next();) { Value q3_57476 = t119082.now();
if (less(get(o_57466, NM(145), SITE(79232)), Value(0.0), 1)) {
(void)(hi_57472 = ({ double t119085 = hi_57472; Jmin(t119085, (({ double t119084 = G.OURS_265; (t119084 + ({ double t119083 = G.LANE_264; (t119083 * (num(get(q3_57476, NM(146), SITE(79233))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_57471 = ({ double t119087 = lo_57471; Jmax(t119087, (num(({ const Value t119086[] = {q3_57476}; call(G.base_271, undefined, t119086, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_57474 = element(l_57470, 0.0);
return made(SHAPE(1416), {Value(lo_57471), Value(hi_57472), Value(rail3_57473), q2_57474, Value((num(({ double t119091 = ({ double t119089 = G.OURS_265; (t119089 + ({ double t119088 = G.LANE_264; (t119088 * (num(get(q2_57474, NM(146), SITE(79234))) - 1.0)); })); }); add(Value(t119091), ({ const Value t119090[] = {q2_57474}; call(G.base_271, undefined, t119090, uint32_t(1)); })); })) / 2.0))});
}
// aside 31805
Value w8787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58158 = c[0]; 
return Value(Jmax(0.0, ({ double t121036 = (Jmin(0.47, num(({ const Value t121033 = self; ({ const Value t121034[] = {o_58158}; invoke(t121033, NM(1363), SITE(81189), t121034, uint32_t(1)); }); }))) + 0.03); (t121036 - std::fabs(({ double t121035 = Jmax(0.0, num(get(self, NM(581), SITE(81190)))); (t121035 - num(get(o_58158, NM(54), SITE(81191)))); }))); })));
}
// far7 31845
double f8795(Value x_58191, Value o_58174) { 
return ({ double t121113 = std::fabs(({ Value t121111 = get(x_58191, NM(78), SITE(81281)); (num(t121111) - num(get(o_58174, NM(78), SITE(81282)))); })); (t121113 - (num(({ Value t121112 = get(x_58191, NM(59), SITE(81283)); add(t121112, get(o_58174, NM(59), SITE(81284))); })) / 2.0)); });
}
// peak 32745
Value w8826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58524 = c[0]; 
Value p_58525 = ({ const Value t122514 = get(self, NM(2537), SITE(83060)); ({ const Value t122515[] = {i_58524}; invoke(t122514, NM(197), SITE(83061), t122515, uint32_t(1)); }); });
if (!truthy(p_58525)) {
{
if (less(get(get(self, NM(2537), SITE(83062)), NM(198), SITE(83063)), Value(80.0), 1)) {
(void)({ const Value t122516 = get(self, NM(2537), SITE(83064)); invoke(t122516, NM(199), SITE(83065), nullptr, uint32_t(0)); });
}
(void)({ const Value t122517 = get(self, NM(2537), SITE(83066)); ({ const Value t122518[] = {i_58524, (p_58525 = ({ Value t122519 = get(self, NM(1636), SITE(83067)); Value t122520 = get(self, NM(146), SITE(83068)); Value t122521 = get(self, NM(121), SITE(83069)); f748(t122519, t122520, i_58524, t122521, get(self, NM(267), SITE(83070))); }))}; invoke(t122517, NM(200), SITE(83071), t122518, uint32_t(2)); }); });
}
}
return p_58525;
}
// eat 33077
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value t_58581 = c[0]; 
Value u_58582 = ({ const Value t122588[] = {t_58581, Value(3.4), Value(0.5)}; call(G.tog_1203, undefined, t122588, uint32_t(3)); });
return made(SHAPE(1444), {({ const Value t122589[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_58582}; call(G.mid2_1204, undefined, t122589, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t122591 = (0.05 * num(({ const Value t122590[] = {Value((num(t_58581) * 9.0))}; call(G.sin2_1192, undefined, t122590, uint32_t(1)); }))); (t122591 * (1.0 - num(u_58582))); })))});
}
// lie 33139
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value t_58619 = c[0]; 
return made(SHAPE(1453), {Value(0.14), Value(((-num(G.PI3_1197)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t122646[] = {Value((num(t_58619) * 1.1))}; call(G.sin2_1192, undefined, t122646, uint32_t(1)); }))))});
}
// warrior 33228
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value t_58682 = c[0]; 
return made(SHAPE(1473), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t122755[] = {t_58682}; call(G.sin2_1192, undefined, t122755, uint32_t(1)); }))))});
}
// box3 37581
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value x_59231 = c[0]; Value y_59232 = c[1]; Value len2_59233 = c[2]; Value wid_59234 = c[3]; Value t123756 = c[4]; if (t123756.undef()) t123756 = Value(0.0); Value yaw_59235 = t123756; 
return made(SHAPE(123), {x_59231, y_59232, Value((num(len2_59233) / 2.0)), Value((num(wid_59234) / 2.0)), ({ const Value t123757[] = {yaw_59235}; call(G.cos5_1342, undefined, t123757, uint32_t(1)); }), ({ const Value t123758[] = {yaw_59235}; call(G.sin5_1341, undefined, t123758, uint32_t(1)); })});
}
// cols 38353
Value w9140(const Call& c) { (void)c;     Value y02_59417 = c[0]; Value y12_59418 = c[1]; Value a2_59419 = c[2]; Value b_59420 = c[3]; Value d_59421 = c[4]; 
Value l_59422 = Value(array());
{ Value x_59423 = a2_59419;
for (; less(x_59423, b_59420, 2); (void)(x_59423 = add(x_59423, d_59421))) {
(void)({ const Value t124361 = l_59422; ({ const Value t124362[] = {listed({listed({x_59423, y02_59417}), listed({x_59423, y12_59418})})}; invoke(t124361, NM(2), SITE(84187), t124362, uint32_t(1)); }); });
} }
return l_59422;
}
// neon 38653
Value f9166(Value x_59615, Value l_59616, Value L3_59610, Value B13_59607) { 
if (less(get(L3_59610, NM(224), SITE(84474)), Value(0.05), 1)) {
(void)({ const Value t125012 = B13_59607; ({ const Value t125013[] = {l_59616, Value(Jmax(1.4, (0.1 * num(get(B13_59607, NM(265), SITE(84475)))))), get(L3_59610, NM(224), SITE(84476)), x_59615}; invoke(t125012, NM(276), SITE(84477), t125013, uint32_t(4)); }); });
}
return undefined;
}
// function 39297
Value w9204(const Call& c) { (void)c;     Value g_59784 = c[0]; 
return Value(!truthy(get(g_59784, NM(2905), SITE(84798))));
}
// function 39334
Value w9212(const Call& c) { (void)c;   const Value but_59810 = c.fn->held_()[0]; const Value lane3_59807 = c.fn->held_()[1];  Value g_59819 = c[0]; 
return Value(((!equal(g_59819, but_59810) && equal(get(g_59819, NM(549), SITE(84887)), lane3_59807)) && !truthy(get(g_59819, NM(1070), SITE(84888)))));
}
// busker 40091
Value w9272(const Call& c) { (void)c;     Value o_60055 = c[0]; 
return Value(function(w9273, "", 1, {o_60055}, 0));
}
// truck 42741
Value w9310(const Call& c) { (void)c;     Value S37_60151 = c[0]; 
return ({ const Value t126986 = get(get(get(S37_60151, NM(1015), SITE(86079)), NM(1439), SITE(86080)), NM(204), SITE(86081)); ({ const Value t126987[] = {Value(function(w9311, "", 1, {S37_60151}, 2))}; invoke(t126986, NM(381), SITE(86082), t126987, uint32_t(1)); }); });
}
// function 44146
static Sleeper g9322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60181 = c[0]; 
Value a2_60182 = ({ const Value t127050 = S37_60181; ({ const Value t127051[] = {TX(1008), ({ const Value t127052 = S37_60181; ({ const Value t127053[] = {TX(13), TX(9)}; invoke(t127052, NM(1063), SITE(86140), t127053, uint32_t(2)); }); })}; invoke(t127050, NM(1064), SITE(86141), t127051, uint32_t(2)); }); });
if (truthy(({ const Value t127054 = S37_60181; ({ const Value t127055[] = {Value(0.5)}; invoke(t127054, NM(254), SITE(86142), t127055, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127056 = a2_60182; ({ const Value t127057[] = {get(S37_60181, NM(7), SITE(86143))}; invoke(t127056, NM(1062), SITE(86144), t127057, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t127058[] = {S37_60181, a2_60182, ({ const Value t127059 = S37_60181; ({ const Value t127060[] = {Value(3.0), Value(9.0)}; invoke(t127059, NM(146), SITE(86145), t127060, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t127058, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t127061 = a2_60182; ({ const Value t127062[] = {Value((equal(get(a2_60182, NM(131), SITE(86146)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127061, NM(581), SITE(86147), t127062, uint32_t(1)); }); })});
co_return undefined;
}
Value w9322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44861
Value w9383(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0];  Value g_60369 = c[0]; 
return ({ const Value t128488 = S37_60352; ({ const Value t128489[] = {g_60369}; invoke(t128488, NM(343), SITE(87148), t128489, uint32_t(1)); }); });
}
// go 45842
static Sleeper g9428(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_60494 = c[0]; Value z_60495 = c[1]; Value t129129 = c[2]; if (t129129.undef()) t129129 = Value(object()); Value o_60496 = t129129; 
if (({ Value t129130 = z_60495; equal(t129130, ({ 0.0; undefined; })); })) {
{
(void)(z_60495 = get(self, NM(139), SITE(87613)));
if (truthy(({ const Value t129132 = get(self, NM(458), SITE(87614)); !truthy(t129132) ? t129132 : Value(({ Value t129131 = get(o_60496, NM(458), SITE(87615)); equal(t129131, ({ 0.0; undefined; })); })); }))) {
(void)(o_60496 = ({ Obj* t129133 = object(2); copyInto(t129133, o_60496); t129133->put(NM(458), Value(true)); Value{t129133}; }));
}
}
}
double v_60497 = ({ Value t129137 = ({ const Value t129135 = get(o_60496, NM(1045), SITE(87616)); truthy(t129135) ? t129135 : (truthy(get(o_60496, NM(362), SITE(87618))) ? Value(3.6) : ({ const Value t129134 = get(self, NM(1089), SITE(87617)); truthy(t129134) ? t129134 : Value(1.25); })); }); (num(t129137) * (truthy(({ const Value t129136 = get(self, NM(164), SITE(87619)); !truthy(t129136) ? t129136 : Value(less(get(self, NM(164), SITE(87620)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_60496, NM(673), SITE(87621)))) {
(void)({ const bool t129138 = true; set(self, NM(673), Value(t129138), SITE(87622)); t129138; });
}
Value mine5_60498 = ({ const Value t129139 = Value(object()); set(self, NM(2810), t129139, SITE(87623)); t129139; });
(void)({ const Value t129140 = listed({x_60494, z_60495}); set(self, NM(564), t129140, SITE(87624)); t129140; });
Value L3_60499 = get(get(self, NM(766), SITE(87625)), NM(1015), SITE(87626));
if (((({ Value t129141 = get(self, NM(111), SITE(87627)); equal(t129141, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(458), SITE(87628)))) && !truthy(get(self, NM(1078), SITE(87629))))) {
{
if ((({ Value t129142 = get(self, NM(7), SITE(87630)); less(t129142, Value((num(element(get(L3_60499, NM(348), SITE(87631)), 0.0)) - 0.5)), 0); }) || ({ Value t129143 = get(self, NM(7), SITE(87632)); less(t129143, add(element(get(L3_60499, NM(348), SITE(87633)), 1.0), Value(0.5)), 1); }))) {
{ double n3_60502 = 0.0;
for (; truthy(({ const bool t129149 = (n3_60502 < 12.0); !t129149 ? Value(t129149) : ({ const Value t129148 = ({ const Value t129145 = get(get(self, NM(766), SITE(87634)), NM(204), SITE(87635)); ({ const Value t129146[] = {Value(function(w9429, "", 1, {self}, 2))}; invoke(t129145, NM(56), SITE(87636), t129146, uint32_t(1)); }); }); truthy(t129148) ? t129148 : ({ const Value t129147[] = {L3_60499, self, get(self, NM(7), SITE(87637)), get(self, NM(139), SITE(87638)), made(SHAPE(1515), {Value(false)})}; call(G.touch_6646, undefined, t129147, uint32_t(5)); }); }); })); (n3_60502 = (n3_60502 + 1.0))) {
(void)({ const Value t129150 = self; const Value t129152 = get(t129150, NM(7), SITE(87639)); const Value t129153 = add(t129152, Value(((({ Value t129154 = get(self, NM(7), SITE(87640)); less(t129154, element(get(L3_60499, NM(348), SITE(87641)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t129150, NM(7), t129153, SITE(87642)); t129153; });
} }
}
}
}
Value W9_60500 = ({ const Value t129155 = L3_60499; ({ const Value t129156[] = {get(self, NM(7), SITE(87643)), get(self, NM(139), SITE(87644)), x_60494, z_60495, self, get(o_60496, NM(458), SITE(87645))}; invoke(t129155, NM(111), SITE(87646), t129156, uint32_t(6)); }); }); double last4_60501 = (num(lengthOf(W9_60500, SITE(87647))) - 1.0);
{ double n3_60504 = 0.0;
for (; (n3_60504 <= last4_60501); (n3_60504 = (n3_60504 + 1.0))) {
{
const Value t129158 = listOf(element(W9_60500, n3_60504)); Value X_60505 = element(t129158, 0.0); Value Y_60506 = element(t129158, 1.0); Value into2_60507 = element(t129158, 2.0); bool seen2_60508 = false; Value best2_60509 = Value(1000000000.0); Value slow5_60510 = Value(0.0); double free4_60511 = 0.0; double tries_60512 = 0.0;
if (truthy(({ const bool t129160 = ({ bool t129159 = !!truthy(into2_60507); !(t129159 == !!truthy(get(self, NM(458), SITE(87648)))); }); !t129160 ? Value(t129160) : get(get(self, NM(1015), SITE(87649)), NM(1061), SITE(87650)); }))) {
{
(void)(co_await Each{({ const Value t129161 = self; ({ const Value t129162[] = {Value(!!truthy(into2_60507))}; invoke(t129161, NM(1935), SITE(87651), t129162, uint32_t(1)); }); })});
if (!equal(get(self, NM(2810), SITE(87652)), mine5_60498)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2810), SITE(87653)), mine5_60498)) {
co_return undefined;
}
double dx_60513 = ({ Value t129164 = X_60505; (num(t129164) - num(get(self, NM(7), SITE(87654)))); }); double dz_60514 = ({ Value t129165 = Y_60506; (num(t129165) - num(get(self, NM(139), SITE(87655)))); }); Value d_60515 = ({ const Value t129166[] = {Value(dx_60513), Value(dz_60514)}; call(G.hypot5_1533, undefined, t129166, uint32_t(2)); });
if ((((((((n3_60504 == last4_60501) && !truthy(into2_60507)) && !truthy(get(self, NM(458), SITE(87656)))) && !seen2_60508) && less(d_60515, Value(1.6), 0)) && !truthy(get(o_60496, NM(2916), SITE(87657)))) && !equal(get(self, NM(57), SITE(87658)), TX(959)))) {
{
(void)(seen2_60508 = true);
(void)({ const Value t129167 = ({ Value t129169 = X_60505; f1736(L3_60499, self, t129169, Y_60506, undefined); }); const Value t129168 = listOf(t129167); X_60505 = element(t129168, 0.0); Y_60506 = element(t129168, 1.0); t129167; });
continue;
}
}
if (less(d_60515, Value((((((n3_60504 < last4_60501) && !truthy(into2_60507)) && !truthy(get(self, NM(458), SITE(87659)))) && !truthy(element(element(W9_60500, (n3_60504 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t129170 = !!truthy(into2_60507); set(self, NM(458), Value(t129170), SITE(87660)); t129170; });
break;
}
}
Value dt_60516 = (co_await Rest{undefined}); Value q2_60517 = ({ const Value t129171[] = {d_60515, Value((v_60497 * num(dt_60516)))}; call(G.min8_1530, undefined, t129171, uint32_t(2)); });
if (less(get(self, NM(2770), SITE(87661)), Value(0.0), 1)) {
{
(void)({ const Value t129172 = self; const Value t129174 = get(t129172, NM(2770), SITE(87662)); const double t129175 = (num(t129174) - num(dt_60516)); set(t129172, NM(2770), Value(t129175), SITE(87663)); t129175; });
continue;
}
}
Value ux_60518 = Value((dx_60513 / num(d_60515))); Value uz_60519 = Value((dz_60514 / num(d_60515)));
if ((!truthy(get(self, NM(458), SITE(87664))) && !truthy(into2_60507))) {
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
(void)(free4_60511 = ({ double t129176 = free4_60511; (t129176 - (num(dt_60516) * v_60497)); }));
Value to2_60520 = (truthy(get(L3_60499, NM(430), SITE(87665))) ? listed({ux_60518, uz_60519}) : ((free4_60511 > 0.0) ? ({ const Value t129179 = ({ const bool t129178 = (tries_60512 < 3.0); !t129178 ? Value(t129178) : ({ const Value t129177[] = {L3_60499, self, X_60505, Y_60506, made(SHAPE(67), {Value(v_60497)}), made(SHAPE(1516), {Value(true)})}; call(G.ahead_6648, undefined, t129177, uint32_t(6)); }); }); truthy(t129179) ? t129179 : listed({ux_60518, uz_60519}); }) : ({ const Value t129180[] = {L3_60499, self, X_60505, Y_60506, made(SHAPE(67), {Value(v_60497)}), made(SHAPE(1517), {Value((less(slow5_60510, Value(9.0), 1) ? 0.3 : (less(slow5_60510, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6648, undefined, t129180, uint32_t(6)); })));
if (!truthy(to2_60520)) {
{
(void)({ const Value t129181 = self; invoke(t129181, NM(553), SITE(87666), nullptr, uint32_t(0)); });
(void)({ const Value t129182 = null; set(self, NM(1125), t129182, SITE(87667)); t129182; });
continue;
}
}
(void)({ const Value t129183 = to2_60520; const Value t129184 = listOf(t129183); ux_60518 = element(t129184, 0.0); uz_60519 = element(t129184, 1.0); t129183; });
Value nx_60521 = ({ Value t129186 = get(self, NM(7), SITE(87668)); add(t129186, Value(({ Value t129185 = ux_60518; (num(t129185) * num(add(q2_60517, Value(0.15)))); }))); }); Value nz_60522 = ({ Value t129188 = get(self, NM(139), SITE(87669)); add(t129188, Value(({ Value t129187 = uz_60519; (num(t129187) * num(add(q2_60517, Value(0.15)))); }))); }); Value g_60523 = ({ const Value t129198 = ({ const Value t129189 = L3_60499; ({ const Value t129190[] = {nx_60521, nz_60522, get(self, NM(7), SITE(87670)), get(self, NM(139), SITE(87671))}; invoke(t129189, NM(1082), SITE(87672), t129190, uint32_t(4)); }); }); truthy(t129198) ? t129198 : ({ const bool t129197 = (!truthy(({ const Value t129191 = L3_60499; ({ const Value t129192[] = {x_60494, z_60495}; invoke(t129191, NM(1123), SITE(87673), t129192, uint32_t(2)); }); })) && !truthy(({ const Value t129193 = L3_60499; ({ const Value t129194[] = {get(self, NM(7), SITE(87674)), get(self, NM(139), SITE(87675))}; invoke(t129193, NM(1123), SITE(87676), t129194, uint32_t(2)); }); }))); !t129197 ? Value(t129197) : ({ const Value t129195 = L3_60499; ({ const Value t129196[] = {nx_60521, nz_60522}; invoke(t129195, NM(1123), SITE(87677), t129196, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t129204 = g_60523; !truthy(t129204) ? t129204 : Value(({ Value t129203 = ({ const Value t129200 = add(({ const Value t129199 = get(self, NM(1482), SITE(87678)); truthy(t129199) ? t129199 : Value(0.0); }), dt_60516); set(self, NM(1482), t129200, SITE(87679)); t129200; }); less(t129203, Value((truthy(({ const Value t129202 = get(g_60523, NM(59), SITE(87680)); !truthy(t129202) ? t129202 : ({ const Value t129201 = get(g_60523, NM(1070), SITE(87681)); truthy(t129201) ? t129201 : Value(less(get(g_60523, NM(153), SITE(87682)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t129205 = self; invoke(t129205, NM(553), SITE(87683), nullptr, uint32_t(0)); });
(void)(slow5_60510 = Value(0.0));
if (truthy(({ const bool t129210 = less(get(g_60523, NM(188), SITE(87684)), Value(0.1), 1); t129210 ? Value(t129210) : ({ const Value t129209 = ({ const Value t129207 = get(g_60523, NM(59), SITE(87685)); !truthy(t129207) ? t129207 : ({ const Value t129206 = get(g_60523, NM(1070), SITE(87686)); truthy(t129206) ? t129206 : Value(less(get(g_60523, NM(153), SITE(87687)), Value(0.0), 0)); }); }); !truthy(t129209) ? t129209 : Value(less(({ const Value t129208 = get(self, NM(1670), SITE(87688)); truthy(t129208) ? t129208 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t129212 = add(({ const Value t129211 = get(self, NM(1670), SITE(87689)); truthy(t129211) ? t129211 : Value(0.0); }), Value(1.0)); set(self, NM(1670), t129212, SITE(87690)); t129212; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t129213 = self; ({ const Value t129214[] = {x_60494, z_60495, o_60496}; invoke(t129213, NM(1062), SITE(87691), t129214, uint32_t(3)); }); })});
(void)({ const double t129215 = 0.0; set(self, NM(1670), Value(t129215), SITE(87692)); t129215; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t129219 = ({ const Value t129216[] = {Value(0.0), Value(({ Value t129218 = ({ const Value t129217 = get(self, NM(1482), SITE(87693)); truthy(t129217) ? t129217 : Value(0.0); }); (num(t129218) - (num(dt_60516) * 0.5)); }))}; call(G.max8_1531, undefined, t129216, uint32_t(2)); }); set(self, NM(1482), t129219, SITE(87694)); t129219; });
(void)({ const Value t129220 = self; const Value t129222 = get(t129220, NM(7), SITE(87695)); const Value t129223 = add(t129222, Value((num(ux_60518) * num(q2_60517)))); set(t129220, NM(7), t129223, SITE(87696)); t129223; });
(void)({ const Value t129224 = self; const Value t129226 = get(t129224, NM(139), SITE(87697)); const Value t129227 = add(t129226, Value((num(uz_60519) * num(q2_60517)))); set(t129224, NM(139), t129227, SITE(87698)); t129227; });
if ((less(({ const Value t129228[] = {ux_60518}; call(G.abs7_1532, undefined, t129228, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t129229[] = {Value(dx_60513)}; call(G.abs7_1532, undefined, t129229, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t129230 = (less(ux_60518, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t129230), SITE(87699)); t129230; });
}
(void)({ const Value t129231 = listed({Value((num(ux_60518) * v_60497)), Value((num(uz_60519) * v_60497))}); set(self, NM(1125), t129231, SITE(87700)); t129231; });
(void)({ const Value t129232 = self; ({ const Value t129233[] = {q2_60517, Value(v_60497)}; invoke(t129232, NM(1785), SITE(87701), t129233, uint32_t(2)); }); });
if (truthy(({ Value t129235; t129235 = ({ const Value t129236 = o_60496; const Value t129237 = get(t129236, NM(1085), SITE(87702)); if (t129237.none()) goto L129234; call(t129237, t129236, nullptr, uint32_t(0)); }); L129234: t129235; }))) {
{
(void)({ const Value t129238 = self; invoke(t129238, NM(553), SITE(87703), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t129239 = self; invoke(t129239, NM(553), SITE(87704), nullptr, uint32_t(0)); });
(void)({ const bool t129240 = false; set(self, NM(673), Value(t129240), SITE(87705)); t129240; });
co_return undefined;
}
Value w9428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// box 47136
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value K_61275 = c[0]; Value a2_61276 = c[1]; Value x_61277 = c[2]; Value y_61278 = c[3]; Value m3_61279 = c[4]; Value t_61280 = c[5]; Value line9_61281 = c[6]; 
return ({ const Value t131125 = ({ const Value t131124[] = {K_61275, a2_61276, x_61277, y_61278, m3_61279, line9_61281}; call(G.pen2_1554, undefined, t131124, uint32_t(6)); }); ({ const Value t131126[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t131127[] = {TX(759)}; call(t_61280, undefined, t131127, uint32_t(1)); })}; invoke(t131125, NM(113), SITE(89304), t131126, uint32_t(5)); }); });
}
// chain 48983
Value w9749(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1791;
}
// tileRow 49652
Value w9914(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G7_1625)) {
(void)({ const Value t133588 = ({ Value t133587 = G.going_1629; if (!truthy(t133587)) { t133587 = call(G.tiles_6663, undefined, nullptr, uint32_t(0)); G.going_1629 = t133587; } t133587; }); invoke(t133588, NM(526), SITE(90840), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 50167
Value w9959(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62923 = c.fn->held_()[0]; const Value s1_62924 = c.fn->held_()[1]; const Value ph_62917 = c.fn->held_()[2]; const double ca_62920 = num(c.fn->held_()[3]); const double sa_62921 = num(c.fn->held_()[4]); const Value k_62922 = c.fn->held_()[5]; const Value s2_62916 = c.fn->held_()[6];  Value U2_62925 = c[0]; Value Z6_62926 = c[1]; Value lod_62927 = c[2]; 
Value m3_62928 = ({ const Value t134176[] = {add(Value((num(U2_62925) * 0.12)), s0_62923), ({ Value t134177 = add(Value((num(Z6_62926) * 0.12)), s1_62924); add(t134177, Value((num(ph_62917) * 0.003))); })}; call(G.fb_1632, undefined, t134176, uint32_t(2)); }); Value n3_62929 = ({ const Value t134178[] = {add(Value((num(U2_62925) * 0.5)), s1_62924), Value((num(Z6_62926) * 0.5))}; call(G.fb_1632, undefined, t134178, uint32_t(2)); }); double X_62930 = (({ double t134181 = ({ double t134180 = ({ double t134179 = (num(U2_62925) * ca_62920); (t134179 + (num(Z6_62926) * sa_62921)); }); (t134180 + (0.16 * num(m3_62928))); }); (t134181 + (0.06 * num(n3_62929))); }) * num(k_62922)); double Y_62931 = (({ double t134183 = (({ double t134182 = ((-num(U2_62925)) * sa_62921); (t134182 + (num(Z6_62926) * ca_62920)); }) * 0.62); (t134183 + (0.16 * num(m3_62928))); }) * num(k_62922));
double best2_62932 = 0.0; double foot8_62933 = 9.0;
double i_62934 = std::floor(X_62930); double j_62935 = std::floor(Y_62931);
{ double e_62937 = (-1.0);
for (; (e_62937 < 2.0); (e_62937 = (e_62937 + 1.0))) {
{ double q2_62938 = (-1.0);
for (; (q2_62938 < 2.0); (q2_62938 = (q2_62938 + 1.0))) {
{
double cx_62939 = ({ double t134187 = ((i_62934 + q2_62938) + 0.5); (t134187 + (0.62 * (num(({ const Value t134186[] = {s2_62916, Value(41.0), Value((i_62934 + q2_62938)), Value((j_62935 + e_62937))}; call(G.hash_260, undefined, t134186, uint32_t(4)); })) - 0.5))); }); double cy_62940 = ({ double t134189 = ((j_62935 + e_62937) + 0.5); (t134189 + (0.62 * (num(({ const Value t134188[] = {s2_62916, Value(42.0), Value((i_62934 + q2_62938)), Value((j_62935 + e_62937))}; call(G.hash_260, undefined, t134188, uint32_t(4)); })) - 0.5))); }); double R5_62941 = (0.46 + (0.22 * num(({ const Value t134190[] = {s2_62916, Value(43.0), Value((i_62934 + q2_62938)), Value((j_62935 + e_62937))}; call(G.hash_260, undefined, t134190, uint32_t(4)); })))); double d_62942 = ((Jpow((X_62930 - cx_62939), 2.0) + Jpow((Y_62931 - cy_62940), 2.0)) / (R5_62941 * R5_62941));
if ((d_62942 < foot8_62933)) {
(void)(foot8_62933 = d_62942);
}
double h4_62943 = (1.0 - d_62942);
if ((h4_62943 > 0.0)) {
(void)(best2_62932 = Jmax(best2_62932, (R5_62941 * std::sqrt(h4_62943))));
}
}
} }
} }
Value thick_62936 = ({ const Value t134191[] = {({ Value t134193 = ({ const Value t134192[] = {add(Value((num(U2_62925) * 0.1)), s1_62924), add(Value((num(Z6_62926) * 0.1)), s0_62923)}; call(G.fb_1632, undefined, t134192, uint32_t(2)); }); add(t134193, Value((0.3 * num(n3_62929)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_259, undefined, t134191, uint32_t(3)); });
(void)(G.A_1634 = ({ const Value t134194[] = {Value((num(thick_62936) * (0.86 + (0.2 * num(m3_62928)))))}; call(G.clamp4_256, undefined, t134194, uint32_t(1)); }));
(void)(G.H2_1635 = Value((((0.42 * best2_62932) * num(lod_62927)) * num(thick_62936))));
(void)(G.O_1636 = ({ const Value t134195[] = {Value(({ double t134198 = ({ double t134197 = (0.3 + ((0.42 * num(({ const Value t134196[] = {Value(foot8_62933), Value(0.45), Value(1.5)}; call(G.ease_259, undefined, t134196, uint32_t(3)); }))) * num(lod_62927))); (t134197 - (0.16 * best2_62932)); }); (t134198 + (0.3 * num(m3_62928))); }))}; call(G.clamp4_256, undefined, t134195, uint32_t(1)); }));
return undefined;
}
// when 52224
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63485 = c[0]; 
return Value(({ Value t135872 = ({ const Value t135870[] = {get(q2_63485, NM(152), SITE(92367)), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t135870, uint32_t(3)); }); (num(t135872) * num(({ const Value t135871[] = {get(q2_63485, NM(134), SITE(92368)), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t135871, uint32_t(3)); }))); }));
}
// fly 52313
Value w10078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63544 = c[0]; Value e_63545 = c[1]; 
Value R5_63546 = ({ Value t136005 = G.RATES2_1740; element(t136005, get(e_63545, NM(164), SITE(92514))); }); const Value t136006 = K_63544; needObject(t136006); Value c2_63547 = get(t136006, NM(160), SITE(92515)); double m3_63548 = ({ Value t136008 = get(K_63544, NM(202), SITE(92516)); (num(t136008) / num(({ Value t136007 = get(e_63545, NM(139), SITE(92517)); add(t136007, get(K_63544, NM(314), SITE(92518))); }))); }); Value t_63549 = get(e_63545, NM(153), SITE(92519)); Value x_63550 = ({ const Value t136009 = K_63544; ({ const Value t136010[] = {get(e_63545, NM(114), SITE(92520)), get(e_63545, NM(139), SITE(92521))}; invoke(t136009, NM(323), SITE(92522), t136010, uint32_t(2)); }); }); double hop2_63551 = (truthy(get(R5_63546, NM(968), SITE(92528))) ? ({ double t136012 = std::fabs(std::sin(num(({ double t136011 = (num(t_63549) * 2.6); add(Value(t136011), get(e_63545, NM(50), SITE(92523))); })))); (t136012 * num(get(R5_63546, NM(968), SITE(92524)))); }) : ({ double t136016 = ({ Value t136014 = get(e_63545, NM(203), SITE(92525)); (num(t136014) * (0.8 + (0.35 * num(({ const Value t136013[] = {get(e_63545, NM(50), SITE(92526)), Value(5.0), Value((num(t_63549) * 0.5))}; call(G.noise_261, undefined, t136013, uint32_t(3)); }))))); }); (t136016 + (0.5 * std::sin(num(({ double t136015 = (num(t_63549) * 1.4); add(Value(t136015), get(e_63545, NM(50), SITE(92527))); }))))); }));
if ((less(x_63550, Value((num(get(get(K_63544, NM(113), SITE(92529)), NM(7), SITE(92530))) - (6.0 * m3_63548))), 0) || less(x_63550, add(get(K_63544, NM(327), SITE(92531)), Value((6.0 * m3_63548))), 1))) {
return undefined;
}
Value y_63552 = ({ const Value t136017 = K_63544; ({ const Value t136018[] = {add(({ const Value t136019 = self; ({ const Value t136020[] = {K_63544, get(e_63545, NM(114), SITE(92532)), get(e_63545, NM(139), SITE(92533))}; invoke(t136019, NM(392), SITE(92534), t136020, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_63551))), get(e_63545, NM(139), SITE(92535))}; invoke(t136017, NM(324), SITE(92536), t136018, uint32_t(2)); }); }); Value P15_63553 = Value(function(w10079, "P15", 1, {K_63544, e_63545, self}, 2)); Value ink2_63554 = get(K_63544, NM(269), SITE(92537));
if (equal(get(e_63545, NM(164), SITE(92538)), TX(874))) {
{
(void)({ const Value t136022 = ({ const Value t136021[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_63553, undefined, t136021, uint32_t(1)); }); set(c2_63547, NM(179), t136022, SITE(92539)); t136022; });
(void)({ const double t136023 = 1.5; set(c2_63547, NM(183), Value(t136023), SITE(92540)); t136023; });
(void)({ const Value t136024 = c2_63547; invoke(t136024, NM(180), SITE(92541), nullptr, uint32_t(0)); });
(void)({ const Value t136025 = K_63544; ({ const Value t136026[] = {c2_63547, x_63550, y_63552, Value(Jmax(4.0, (0.7 * m3_63548))), Value((num(t_63549) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_63549) * 3.0)))), Value(1.0)}; invoke(t136025, NM(1521), SITE(92542), t136026, uint32_t(8)); }); });
(void)({ const Value t136027 = c2_63547; invoke(t136027, NM(184), SITE(92543), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_63545, NM(164), SITE(92544)), TX(781))) {
{
(void)({ const Value t136028 = c2_63547; invoke(t136028, NM(35), SITE(92545), nullptr, uint32_t(0)); });
(void)({ const Value t136029 = c2_63547; ({ const Value t136030[] = {x_63550, y_63552}; invoke(t136029, NM(201), SITE(92546), t136030, uint32_t(2)); }); });
(void)({ const Value t136031 = c2_63547; ({ const Value t136032[] = {Value(({ double t136034 = (0.22 * std::sin(num(({ double t136033 = (num(t_63549) * 0.7); add(Value(t136033), get(e_63545, NM(50), SITE(92547))); })))); (t136034 + (0.1 * std::sin((num(t_63549) * 1.9)))); }))}; invoke(t136031, NM(650), SITE(92548), t136032, uint32_t(1)); }); });
(void)({ const Value t136035 = K_63544; ({ const Value t136036[] = {c2_63547, TX(781), Value(0.0), Value((1.0 * m3_63548)), Value(m3_63548), made(SHAPE(1618), {Value((-num(get(e_63545, NM(801), SITE(92549))))), Value((std::sin((num(t_63549) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_63549) * 7.5))))), ({ const Value t136037[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_63553, undefined, t136037, uint32_t(1)); }), ({ const Value t136038[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63553, undefined, t136038, uint32_t(1)); }), ({ const Value t136039[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_63553, undefined, t136039, uint32_t(1)); }), ({ const Value t136040[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_63553, undefined, t136040, uint32_t(1)); }), ({ const Value t136041[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_63553, undefined, t136041, uint32_t(1)); }), ink2_63554, Value((num(t_63549) * 1.6)), Value(0.8)})}; invoke(t136035, NM(1522), SITE(92550), t136036, uint32_t(6)); }); });
(void)({ const Value t136042 = c2_63547; invoke(t136042, NM(40), SITE(92551), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t136043 = c2_63547; invoke(t136043, NM(35), SITE(92552), nullptr, uint32_t(0)); });
(void)({ const Value t136044 = c2_63547; ({ const Value t136045[] = {x_63550, y_63552}; invoke(t136044, NM(201), SITE(92553), t136045, uint32_t(2)); }); });
{
Value b_63556 = ({ const Value t136047 = ({ Value t136046 = G.BIG3_1741; element(t136046, get(e_63545, NM(164), SITE(92554))); }); truthy(t136047) ? t136047 : Value(1.0); }); double M7_63557 = (m3_63548 * num(b_63556));
(void)({ const Value t136048 = c2_63547; ({ const Value t136049[] = {Value(M7_63557), Value((-M7_63557))}; invoke(t136048, NM(176), SITE(92555), t136049, uint32_t(2)); }); });
(void)({ const double t136050 = (Jmin(1.0, (M7_63557 / 22.0)) / M7_63557); set(c2_63547, NM(183), Value(t136050), SITE(92556)); t136050; });
}
(void)({ const Value t136052 = ({ const Value t136051 = TX(91); set(c2_63547, NM(178), t136051, SITE(92557)); t136051; }); set(c2_63547, NM(177), t136052, SITE(92558)); t136052; });
(void)({ const Value t136053 = ink2_63554; set(c2_63547, NM(179), t136053, SITE(92559)); t136053; });
(void)({ const Value t136054 = self; const Value t136055 = element(t136054, get(e_63545, NM(164), SITE(92560))); ({ const Value t136056[] = {K_63544, e_63545, c2_63547, P15_63553, t_63549, Value(m3_63548)}; call(t136055, t136054, t136056, uint32_t(6)); }); });
(void)({ const Value t136057 = c2_63547; invoke(t136057, NM(40), SITE(92561), nullptr, uint32_t(0)); });
if (truthy(({ const Value t136058 = get(R5_63546, NM(2789), SITE(92562)); !truthy(t136058) ? t136058 : Value(less(get(e_63545, NM(139), SITE(92563)), Value(37.0), 1)); }))) {
(void)({ const Value t136059 = K_63544; ({ const Value t136060[] = {Value(({ Value t136063 = get(e_63545, NM(114), SITE(92564)); (num(t136063) - ({ double t136062 = Jsign(num(({ const Value t136061 = get(e_63545, NM(2998), SITE(92565)); truthy(t136061) ? t136061 : Value(1.0); }))); (t136062 * (2.2 + (0.7 * std::sin((num(t_63549) * 0.8))))); })); })), get(e_63545, NM(139), SITE(92566)), ({ Obj* t136064 = object(5); copyInto(t136064, ({ const Value t136065 = K_63544; ({ const Value t136066[] = {get(e_63545, NM(50), SITE(92567))}; invoke(t136065, NM(379), SITE(92568), t136066, uint32_t(1)); }); })); t136064->put(NM(142), Value((num(t_63549) * 9.5))); t136064->put(NM(362), Value(true)); t136064->put(NM(145), Value(Jsign(num(({ const Value t136067 = get(e_63545, NM(2998), SITE(92569)); truthy(t136067) ? t136067 : Value(1.0); }))))); t136064->put(NM(219), Value(true)); Value{t136064}; })}; invoke(t136059, NM(157), SITE(92570), t136060, uint32_t(3)); }); });
}
return undefined;
}
// wide4 53112
double f10139(Value h4_63889, Value q2_63856, double slim4_63871, double H6_63867, Value time_63862, double tip2_63870) { Globals& G = *now_; 
return ({ double t137319 = ({ double t137317 = ({ double t137314 = ({ double t137313 = ({ double t137312 = (num(get(q2_63856, NM(158), SITE(93502))) * slim4_63871); (t137312 * (0.55 + (0.45 * num(get(q2_63856, NM(569), SITE(93503)))))); }); (t137313 + (95.0 * Jpow((num(h4_63889) / H6_63867), 3.1))); }); (t137314 + (26.0 * Jpow((num(h4_63889) / H6_63867), 1.2))); }); (t137317 * (1.0 + (0.07 * num(({ const Value t137315[] = {Value(8.0), Value(2.0), Value(({ double t137316 = (num(h4_63889) / 24.0); (t137316 - (num(time_63862) * 1.8)); }))}; call(G.noise_261, undefined, t137315, uint32_t(3)); }))))); }); (t137319 * num(({ const Value t137318[] = {Value((num(h4_63889) - tip2_63870)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_63856, NM(569), SITE(93504))))) + 8.0))}; call(G.ease_259, undefined, t137318, uint32_t(3)); }))); });
}
// function 53730
Value w10190(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_64325 = c.fn->held_()[0]; const Value q2_64360 = c.fn->held_()[1];   
return ({ const Value t138183 = get(self, NM(595), SITE(94272)); ({ const Value t138184[] = {K_64325, q2_64360}; invoke(t138183, NM(3018), SITE(94273), t138184, uint32_t(2)); }); });
}
// ease5 54135
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value u_64824 = c[0]; 
(void)(u_64824 = ({ const Value t138887[] = {u_64824}; call(G.clamp8_1757, undefined, t138887, uint32_t(1)); }));
return Value(({ double t138889 = ({ Value t138888 = u_64824; (num(t138888) * num(u_64824)); }); (t138889 * (3.0 - (2.0 * num(u_64824)))); }));
}
// r 54228
Value w10221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64848 = c[0]; Value b_64849 = c[1]; Value w_64850 = c[2]; Value h4_64851 = c[3]; Value f3_64852 = c[4]; Value t138945 = c[5]; if (t138945.undef()) t138945 = Value(1.0); Value s2_64853 = t138945; Value t138946 = c[6]; if (t138946.undef()) t138946 = Value(0.0); Value r_64854 = t138946; Value lw_64855 = c[7]; 
Value x_64856 = get(self, NM(7), SITE(94897));
(void)({ const Value t138947 = x_64856; invoke(t138947, NM(180), SITE(94898), nullptr, uint32_t(0)); });
if (truthy(r_64854)) {
(void)({ const Value t138948 = x_64856; ({ const Value t138949[] = {a2_64848, b_64849, w_64850, h4_64851, r_64854}; invoke(t138948, NM(1544), SITE(94899), t138949, uint32_t(5)); }); });
} else {
(void)({ const Value t138950 = x_64856; ({ const Value t138951[] = {a2_64848, b_64849, w_64850, h4_64851}; invoke(t138950, NM(245), SITE(94900), t138951, uint32_t(4)); }); });
}
if (truthy(f3_64852)) {
{
(void)({ const Value t138952 = f3_64852; set(x_64856, NM(27), t138952, SITE(94901)); t138952; });
(void)({ const Value t138953 = x_64856; invoke(t138953, NM(182), SITE(94902), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138954 = self; ({ const Value t138955[] = {s2_64853, lw_64855}; invoke(t138954, NM(269), SITE(94903), t138955, uint32_t(2)); }); });
return undefined;
}
// wallfan 54803
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value p_65098 = c[0]; Value s2_65099 = c[1]; 
(void)({ const Value t139616 = p_65098; ({ const Value t139617[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1723), Value(0.03)}; invoke(t139616, NM(204), SITE(95280), t139617, uint32_t(3)); }); });
(void)({ const Value t139618 = p_65098; ({ const Value t139619[] = {Value(0.0), Value(0.0), Value(0.21), TX(7216), TX(7154), Value(0.012)}; invoke(t139618, NM(143), SITE(95281), t139619, uint32_t(6)); }); });
(void)({ const Value t139620 = p_65098; ({ const Value t139621[] = {Value(0.0), Value(0.0), Value(function(w10281, "", 1, {}, 2)), ({ const Value t139622 = get(s2_65099, NM(126), SITE(95282)); truthy(t139622) ? t139622 : Value(0.0); })}; invoke(t139620, NM(458), SITE(95283), t139621, uint32_t(4)); }); });
for (Walk t139623(listed({Value(0.07), Value(0.14)})); t139623.next();) { Value r_65104 = t139623.now();
(void)({ const Value t139624 = p_65098; ({ const Value t139625[] = {Value(0.0), Value(0.0), r_65104, Value(0.0), Value(G.TAU29_1756), TX(7217), Value(0.006)}; invoke(t139624, NM(196), SITE(95284), t139625, uint32_t(7)); }); });
}
(void)({ const Value t139626 = p_65098; ({ const Value t139627[] = {Value(0.0), Value(0.0), Value(0.035), TX(1723)}; invoke(t139626, NM(143), SITE(95285), t139627, uint32_t(4)); }); });
Value u_65100 = ({ const Value t139628 = get(s2_65099, NM(153), SITE(95286)); truthy(t139628) ? t139628 : Value(0.0); });
(void)({ const Value t139629 = get(p_65098, NM(7), SITE(95287)); invoke(t139629, NM(180), SITE(95288), nullptr, uint32_t(0)); });
(void)({ const Value t139630 = get(p_65098, NM(7), SITE(95289)); ({ const Value t139631[] = {Value(0.04), Value((-0.17))}; invoke(t139630, NM(187), SITE(95290), t139631, uint32_t(2)); }); });
{ double n3_65105 = 1.0;
for (; (n3_65105 < 6.0); (n3_65105 = (n3_65105 + 1.0))) {
(void)({ const Value t139633 = get(p_65098, NM(7), SITE(95291)); ({ const Value t139634[] = {Value((0.04 + (n3_65105 * 0.045))), Value(({ double t139637 = ((-0.17) - (n3_65105 * 0.012)); (t139637 + (({ double t139636 = (std::sin(({ double t139635 = (num(u_65100) * 13.0); (t139635 - (n3_65105 * 1.3)); })) * 0.012); (t139636 * n3_65105); }) * 0.5)); }))}; invoke(t139633, NM(186), SITE(95292), t139634, uint32_t(2)); }); });
} }
(void)({ const Value t139638 = p_65098; ({ const Value t139639[] = {TX(7218), Value(0.014)}; invoke(t139638, NM(269), SITE(95293), t139639, uint32_t(2)); }); });
return undefined;
}
// function 55231
Value w10354(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_65301 = c.fn->held_()[0]; const Value t_65302 = c.fn->held_()[1]; const bool late3_65293 = truthy(c.fn->held_()[2]);  Value p3_65303 = c[0]; 
(void)({ const Value t140130 = p3_65303; ({ const Value t140131[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f10352(c2_65301, TX(7348), late3_65293), G.INK5_1829, Value(0.008)}; invoke(t140130, NM(254), SITE(95575), t140131, uint32_t(4)); }); });
(void)({ const Value t140132 = p3_65303; ({ const Value t140133[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f10352(TX(7349), TX(7350), late3_65293), G.INK5_1829, Value(0.008)}; invoke(t140132, NM(254), SITE(95576), t140133, uint32_t(4)); }); });
if (truthy(t_65302)) {
(void)({ const Value t140134 = p3_65303; ({ const Value t140135[] = {t_65302, Value(0.0), Value(0.1), Value(0.15), TX(7351)}; invoke(t140134, NM(153), SITE(95577), t140135, uint32_t(5)); }); });
}
return undefined;
}
// lin1 56698
Value w10422(const Call& c) { (void)c;     Value v_65637 = c[0]; 
return Value((less((v_65637 = Value((num(v_65637) / 255.0))), Value(0.04045), 2) ? (num(v_65637) / 12.92) : Jpow((num(add(v_65637, Value(0.055))) / 1.055), 2.4)));
}
// shore 57776
Value w10483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65952 = c[0]; Value z_65953 = c[1]; Value h4_65954 = c[2]; 
Value w_65955 = get(self, NM(4), SITE(96376));
if ((({ Value t141407 = get(self, NM(1178), SITE(96377)); equal(t141407, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65952) - num(get(self, NM(1178), SITE(96378))))) > 2000.0))) {
{
(void)({ const Value t141408 = X_65952; set(self, NM(1178), t141408, SITE(96379)); t141408; });
Value l_65956 = ({ const Value t141409 = w_65955; ({ const Value t141410[] = {Value((num(X_65952) - 5200.0)), add(X_65952, Value(5200.0)), TX(204)}; invoke(t141409, NM(75), SITE(96380), t141410, uint32_t(3)); }); });
(void)({ const Value t141413 = ({ const Value t141411 = l_65956; ({ const Value t141412[] = {Value(function(w10484, "", 1, {}, 2))}; invoke(t141411, NM(53), SITE(96381), t141412, uint32_t(1)); }); }); set(self, NM(1612), t141413, SITE(96382)); t141413; });
(void)({ const Value t141416 = ({ const Value t141414 = l_65956; ({ const Value t141415[] = {Value(function(w10485, "", 1, {}, 2))}; invoke(t141414, NM(53), SITE(96383), t141415, uint32_t(1)); }); }); set(self, NM(199), t141416, SITE(96384)); t141416; });
}
}
if (truthy(({ const bool t141417 = less(z_65953, Value(620.0), 0); !t141417 ? Value(t141417) : get(get(w_65955, NM(79), SITE(96385)), NM(996), SITE(96386)); }))) {
for (Walk t141418(get(self, NM(1612), SITE(96387))); t141418.next();) { Value i_65959 = t141418.now();
{
double q2_65960 = (1.0 - num(({ const Value t141419[] = {Value(std::fabs((num(X_65952) - num(get(i_65959, NM(78), SITE(96388)))))), Value(330.0), Value(760.0)}; call(G.ease_259, undefined, t141419, uint32_t(3)); })));
if ((q2_65960 > 0.0)) {
(void)(h4_65954 = ({ const Value t141420[] = {h4_65954, Value(({ Value t141424 = h4_65954; Jmin(num(t141424), ({ double t141423 = (num(({ const Value t141421 = w_65955; ({ const Value t141422[] = {get(i_65959, NM(78), SITE(96389))}; invoke(t141421, NM(42), SITE(96390), t141422, uint32_t(1)); }); })) - 2.2); (t141423 - (num(z_65953) * 0.0155)); })); })), Value(q2_65960)}; call(G.mix3_257, undefined, t141420, uint32_t(3)); }));
}
}
}
}
return h4_65954;
}
// function 57782
Value w10485(const Call& c) { (void)c;     Value i_65958 = c[0]; 
return Value((((!equal(get(i_65958, NM(116), SITE(96392)), TX(1859)) && !equal(get(i_65958, NM(116), SITE(96393)), TX(1862))) && !equal(get(i_65958, NM(116), SITE(96394)), TX(1871))) && !equal(get(i_65958, NM(116), SITE(96395)), TX(1863))));
}
// fivetowers 63302
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_66581 = c[0]; Value i_66582 = c[1]; Value T5_66583 = c[2]; 
Value g_66584 = ({ const Value t142834 = K_66581; ({ const Value t142835[] = {Value(0.42), get(T5_66583, NM(265), SITE(97223)), Value(2.2)}; invoke(t142834, NM(34), SITE(97224), t142835, uint32_t(3)); }); }); Value P15_66585 = f139(K_66581, T5_66583, made(SHAPE(1332), {g_66584, Value((less(({ const Value t142836 = T5_66583; ({ const Value t142837[] = {Value(1.0)}; invoke(t142836, NM(158), SITE(97225), t142837, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142838[] = {K_66581, P15_66585, Value(190.0), Value(24.0), get(i_66582, NM(137), SITE(97226))}; call(G.scree_2048, undefined, t142838, uint32_t(5)); });
for (Walk t142839(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t142839.next();) { const Value t142840 = listOf(t142839.now()); Value a2_66586 = element(t142840, 0.0); Value w_66587 = element(t142840, 1.0); Value h4_66588 = element(t142840, 2.0);
(void)({ const Value t142841[] = {K_66581, P15_66585, a2_66586, Value((num(w_66587) * (0.9 + (0.3 * num(({ const Value t142842 = T5_66583; ({ const Value t142843[] = {Value(4.0), a2_66586}; invoke(t142842, NM(158), SITE(97227), t142843, uint32_t(2)); }); })))))), Value((num(h4_66588) * (0.85 + (0.3 * num(({ const Value t142844 = T5_66583; ({ const Value t142845[] = {Value(5.0), a2_66586}; invoke(t142844, NM(158), SITE(97228), t142845, uint32_t(2)); }); })))))), add(get(i_66582, NM(137), SITE(97229)), a2_66586)}; call(G.tower2_2047, undefined, t142841, uint32_t(6)); });
}
(void)({ const Value t142846[] = {K_66581, P15_66585, Value(185.0), Value(15.0), add(get(i_66582, NM(137), SITE(97230)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2048, undefined, t142846, uint32_t(6)); });
return undefined;
}
// species 64596
Value w10731(const Call& c) { (void)c;     Value r_67388 = c[0]; 
return (less(r_67388, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_67388, Value(0.85), 0) ? listed({TX(7509), Value(9.0), Value(16.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// function 65190
Value w10788(const Call& c) { (void)c;   const Value K_67637 = c.fn->held_()[0]; const Value q2_67638 = c.fn->held_()[1];  Value X_67640 = c[0]; 
return ({ const Value t145293 = get(K_67637, NM(79), SITE(98763)); ({ const Value t145294[] = {X_67640, get(q2_67638, NM(139), SITE(98764))}; invoke(t145293, NM(54), SITE(98765), t145294, uint32_t(2)); }); });
}
// function 65477
Value w10810(const Call& c) { Globals& G = *now_; (void)c;     Value e_67729 = c[0]; 
return ({ const Value t145486 = ({ const Value t145485[] = {e_67729}; call(G.open4_2143, undefined, t145485, uint32_t(1)); }); !truthy(t145486) ? t145486 : Value(less(get(get(e_67729, NM(151), SITE(98880)), NM(42), SITE(98881)), Value(2150.0), 0)); });
}
// X 65731
Value f10838(Value a2_67813, Value x_67805, Value m3_67807, Value dir_67809) { 
return add(x_67805, Value(((num(a2_67813) * num(m3_67807)) * num(dir_67809))));
}
Value w10838(const Call& c) { (void)c; const Value x_67805 = c.fn->held_()[0]; const Value m3_67807 = c.fn->held_()[1]; const Value dir_67809 = c.fn->held_()[2]; return Value(f10838(c[0], x_67805, m3_67807, dir_67809)); }
// saguaro 65930
Value w10868(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145972[] = {Value(8.0), G.saguaro_2175}; call(G.set4_2170, undefined, t145972, uint32_t(2)); });
}
// stall 67138
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_68549 = c[0]; Value q2_68550 = c[1]; Value T5_68551 = c[2]; 
Value P15_68552 = ({ const Value t147861[] = {K_68549, q2_68550, T5_68551}; call(G.straight_2202, undefined, t147861, uint32_t(3)); }); Value wood4_68553 = ({ const Value t147862 = T5_68551; ({ const Value t147863[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147862, NM(182), SITE(100360), t147863, uint32_t(1)); }); });
(void)({ const Value t147864 = P15_68552; ({ const Value t147865[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_68553, Value(Jmax(1.5, (0.09 * num(get(T5_68551, NM(265), SITE(100361))))))}; invoke(t147864, NM(276), SITE(100362), t147865, uint32_t(3)); }); });
(void)({ const Value t147866 = P15_68552; ({ const Value t147867[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t147868 = T5_68551; ({ const Value t147869[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t147868, NM(182), SITE(100363), t147869, uint32_t(1)); }); })}; invoke(t147866, NM(275), SITE(100364), t147867, uint32_t(2)); }); });
(void)({ const Value t147870 = P15_68552; ({ const Value t147871[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_68553}; invoke(t147870, NM(113), SITE(100365), t147871, uint32_t(5)); }); });
{ double e_68554 = 0.0;
for (; (e_68554 < 5.0); (e_68554 = (e_68554 + 1.0))) {
(void)({ const Value t147873 = P15_68552; ({ const Value t147874[] = {Value(((-2.0) + (e_68554 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t147875 = T5_68551; ({ const Value t147876[] = {({ Value t147877 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t147877, Jmod(e_68554, 3.0)); })}; invoke(t147875, NM(182), SITE(100366), t147876, uint32_t(1)); }); }), Value(false)}; invoke(t147873, NM(113), SITE(100367), t147874, uint32_t(6)); }); });
} }
{ double e_68555 = 0.0;
for (; (e_68555 < 9.0); (e_68555 = (e_68555 + 1.0))) {
(void)({ const Value t147879 = P15_68552; ({ const Value t147880[] = {Value(((-1.9) + (e_68555 * 0.46))), Value(0.86), Value(0.06), ({ const Value t147881 = T5_68551; ({ const Value t147882[] = {(truthy(double(i32(e_68555) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t147881, NM(182), SITE(100368), t147882, uint32_t(1)); }); })}; invoke(t147879, NM(262), SITE(100369), t147880, uint32_t(4)); }); });
} }
(void)({ const Value t147883 = P15_68552; ({ const Value t147884[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t147885 = T5_68551; ({ const Value t147886[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t147885, NM(182), SITE(100370), t147886, uint32_t(1)); }); })}; invoke(t147883, NM(113), SITE(100371), t147884, uint32_t(5)); }); });
(void)({ const Value t147887 = P15_68552; ({ const Value t147888[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t147889 = T5_68551; ({ const Value t147890[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t147889, NM(182), SITE(100372), t147890, uint32_t(1)); }); }), Value(1.2)}; invoke(t147887, NM(276), SITE(100373), t147888, uint32_t(3)); }); });
(void)({ const Value t147891 = K_68549; ({ const Value t147892[] = {Value((num(get(q2_68550, NM(78), SITE(100374))) - 1.2)), add(get(q2_68550, NM(139), SITE(100375)), Value(0.5)), ({ Obj* t147893 = object(4); copyInto(t147893, ({ const Value t147894 = K_68549; ({ const Value t147895[] = {get(q2_68550, NM(141), SITE(100376))}; invoke(t147894, NM(379), SITE(100377), t147895, uint32_t(1)); }); })); t147893->put(NM(162), TX(778)); t147893->put(NM(144), TX(1197)); t147893->put(NM(718), TX(1261)); Value{t147893}; })}; invoke(t147891, NM(157), SITE(100378), t147892, uint32_t(3)); }); });
if (less(({ const Value t147896 = T5_68551; ({ const Value t147897[] = {Value(1.0)}; invoke(t147896, NM(158), SITE(100379), t147897, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147898 = K_68549; ({ const Value t147899[] = {add(get(q2_68550, NM(78), SITE(100380)), Value(3.4)), Value((num(get(q2_68550, NM(139), SITE(100381))) - 0.4)), ({ Obj* t147900 = object(3); copyInto(t147900, ({ const Value t147901 = K_68549; ({ const Value t147902[] = {add(get(q2_68550, NM(141), SITE(100382)), Value(9.0))}; invoke(t147901, NM(379), SITE(100383), t147902, uint32_t(1)); }); })); t147900->put(NM(145), Value((-1.0))); t147900->put(NM(58), TX(950)); Value{t147900}; })}; invoke(t147898, NM(157), SITE(100384), t147899, uint32_t(3)); }); });
}
return undefined;
}
// devil 67164
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_68567 = c[0]; Value q2_68568 = c[1]; Value T5_68569 = c[2]; 
const Value t147944 = K_68567; needObject(t147944); Value c2_68570 = get(t147944, NM(160), SITE(100423)); double u_68571 = Jmod(num(({ double t147947 = (num(get(K_68567, NM(154), SITE(100424))) * 0.035); add(Value(t147947), ({ const Value t147945 = T5_68569; ({ const Value t147946[] = {Value(1.0)}; invoke(t147945, NM(158), SITE(100425), t147946, uint32_t(1)); }); })); })), 1.0); Value X_68572 = add(get(q2_68568, NM(78), SITE(100426)), Value(((u_68571 - 0.5) * 260.0))); const Value t147950 = listOf(({ const Value t147948 = T5_68569; ({ const Value t147949[] = {X_68572}; invoke(t147948, NM(54), SITE(100427), t147949, uint32_t(1)); }); })); Value x_68573 = element(t147950, 0.0); Value y_68574 = element(t147950, 1.0); double life_68575 = ({ Value t147953 = ({ const Value t147951[] = {Value(u_68571), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t147951, uint32_t(3)); }); (num(t147953) * (1.0 - num(({ const Value t147952[] = {Value(u_68571), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t147952, uint32_t(3)); })))); }); double H6_68576 = ({ double t147956 = (26.0 + (40.0 * num(({ const Value t147954 = T5_68569; ({ const Value t147955[] = {Value(2.0)}; invoke(t147954, NM(158), SITE(100428), t147955, uint32_t(1)); }); })))); (t147956 * num(get(T5_68569, NM(265), SITE(100429)))); }); Value dust2_68577 = ({ const Value t147957 = K_68567; ({ const Value t147958[] = {({ const Value t147959 = K_68567; ({ const Value t147960[] = {get(q2_68568, NM(139), SITE(100430)), ({ const Value t147961 = get(K_68567, NM(192), SITE(100431)); ({ const Value t147962[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t147961, NM(297), SITE(100432), t147962, uint32_t(1)); }); })}; invoke(t147959, NM(313), SITE(100433), t147960, uint32_t(2)); }); }), get(get(K_68567, NM(192), SITE(100434)), NM(303), SITE(100435)), Value(0.22)}; invoke(t147957, NM(264), SITE(100436), t147958, uint32_t(3)); }); }); double n3_68578 = 26.0;
{ double j_68579 = 0.0;
for (; (j_68579 < n3_68578); (j_68579 = (j_68579 + 1.0))) {
{
double v_68580 = (j_68579 / n3_68578); double w_68581 = ({ double t147965 = ((1.6 + ((9.0 * v_68580) * v_68580)) + (1.2 * std::sin(({ double t147964 = (j_68579 * 1.7); (t147964 + (num(get(K_68567, NM(154), SITE(100437))) * 3.0)); })))); (t147965 * num(get(T5_68569, NM(265), SITE(100438)))); }); double sway2_68582 = ({ double t147967 = (({ double t147966 = (std::sin(((num(get(K_68567, NM(154), SITE(100439))) * 0.7) + (v_68580 * 3.2))) * 5.0); (t147966 * num(get(T5_68569, NM(265), SITE(100440)))); }) * v_68580); (t147967 + (((v_68580 * v_68580) * 9.0) * num(get(T5_68569, NM(265), SITE(100441))))); }); double a2_68583 = ({ double t147968 = (num(get(K_68567, NM(154), SITE(100442))) * 6.0); (t147968 - (j_68579 * 0.8)); });
(void)({ const Value t147971 = ({ const Value t147969 = K_68567; ({ const Value t147970[] = {dust2_68577, Value(((0.3 * life_68575) * (1.0 - (v_68580 * 0.72))))}; invoke(t147969, NM(263), SITE(100443), t147970, uint32_t(2)); }); }); set(c2_68570, NM(27), t147971, SITE(100444)); t147971; });
(void)({ const Value t147972 = c2_68570; invoke(t147972, NM(180), SITE(100445), nullptr, uint32_t(0)); });
(void)({ const Value t147973 = c2_68570; ({ const Value t147974[] = {add(add(x_68573, Value(sway2_68582)), Value(((std::cos(a2_68583) * w_68581) * 0.28))), Value((num(y_68574) - (v_68580 * H6_68576))), Value(w_68581), Value(Jmax(1.4, ((H6_68576 / n3_68578) * 1.2))), Value((0.1 * std::sin(a2_68583))), Value(0.0), Value(G.TAU35_2157)}; invoke(t147973, NM(181), SITE(100446), t147974, uint32_t(7)); }); });
(void)({ const Value t147975 = c2_68570; invoke(t147975, NM(182), SITE(100447), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147978 = ({ const Value t147976 = K_68567; ({ const Value t147977[] = {dust2_68577, Value((0.3 * life_68575))}; invoke(t147976, NM(263), SITE(100448), t147977, uint32_t(2)); }); }); set(c2_68570, NM(27), t147978, SITE(100449)); t147978; });
(void)({ const Value t147979 = c2_68570; invoke(t147979, NM(180), SITE(100450), nullptr, uint32_t(0)); });
(void)({ const Value t147980 = c2_68570; ({ const Value t147981[] = {x_68573, y_68574, Value((7.0 * num(get(T5_68569, NM(265), SITE(100451))))), Value((1.7 * num(get(T5_68569, NM(265), SITE(100452))))), Value(0.0), Value(0.0), Value(G.TAU35_2157)}; invoke(t147980, NM(181), SITE(100453), t147981, uint32_t(7)); }); });
(void)({ const Value t147982 = c2_68570; invoke(t147982, NM(182), SITE(100454), nullptr, uint32_t(0)); });
return undefined;
}
// floorOf 69381
Value w11121(const Call& c) { (void)c;     Value K_69149 = c[0]; Value X_69150 = c[1]; Value z_69151 = c[2]; 
double h4_69152 = (-1000000000.0);
{ double e_69153 = (-3.0);
for (; (e_69153 <= 3.0); (e_69153 = (e_69153 + 1.0))) {
(void)(h4_69152 = ({ double t148945 = h4_69152; Jmax(t148945, num(({ const Value t148943 = get(K_69149, NM(79), SITE(100985)); ({ const Value t148944[] = {add(X_69150, Value((e_69153 * 60.0))), z_69151}; invoke(t148943, NM(54), SITE(100986), t148944, uint32_t(2)); }); }))); }));
} }
return Value(h4_69152);
}
// rockdome 69606
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_69342 = c[0]; Value i_69343 = c[1]; Value T5_69344 = c[2]; 
Value P15_69345 = ({ const Value t149349[] = {K_69342, T5_69344, made(SHAPE(1332), {({ const Value t149350 = K_69342; ({ const Value t149351[] = {Value(0.62), get(T5_69344, NM(265), SITE(101206))}; invoke(t149350, NM(34), SITE(101207), t149351, uint32_t(2)); }); }), Value((less(({ const Value t149352 = T5_69344; ({ const Value t149353[] = {Value(1.0)}; invoke(t149352, NM(158), SITE(101208), t149353, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149349, uint32_t(3)); }); Value s2_69346 = get(i_69343, NM(137), SITE(101209)); Value l_69347 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_69349 = 0.0;
for (; (e_69349 <= 18.0); (e_69349 = (e_69349 + 1.0))) {
{
double u_69350 = (e_69349 / 18.0);
(void)({ const Value t149355 = l_69347; ({ const Value t149356[] = {listed({Value(((-74.0) + (150.0 * u_69350))), Value(({ double t149359 = ((52.0 * Jpow(std::sin((M_PI * ((u_69350 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t149357[] = {s2_69346, Value(double(i32(e_69349) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t149357, uint32_t(2)); }))))); (t149359 + (2.0 * num(({ const Value t149358[] = {s2_69346, Value(e_69349), Value(3.0)}; call(G.hash_260, undefined, t149358, uint32_t(3)); })))); }))})}; invoke(t149355, NM(2), SITE(101210), t149356, uint32_t(1)); }); });
}
} }
(void)({ const Value t149360 = l_69347; ({ const Value t149361[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t149360, NM(2), SITE(101211), t149361, uint32_t(2)); }); });
(void)({ const Value t149362 = P15_69345; ({ const Value t149363[] = {l_69347, ({ const Value t149364 = K_69342; ({ const Value t149365[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t149364, NM(310), SITE(101212), t149365, uint32_t(2)); }); })}; invoke(t149362, NM(275), SITE(101213), t149363, uint32_t(2)); }); });
(void)({ const Value t149366[] = {K_69342, P15_69345, l_69347, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2330, undefined, t149366, uint32_t(5)); });
Value c2_69348 = Value(array());
{ double e_69351 = 0.0;
for (; (e_69351 < 7.0); (e_69351 = (e_69351 + 1.0))) {
{
double a2_69352 = ({ double t149369 = ((-56.0) + (e_69351 * 18.0)); (t149369 + (8.0 * num(({ const Value t149368[] = {s2_69346, Value(e_69351), Value(5.0)}; call(G.hash_260, undefined, t149368, uint32_t(3)); })))); }); double top3_69353 = (44.0 * std::cos((a2_69352 / 60.0)));
(void)({ const Value t149370 = c2_69348; ({ const Value t149371[] = {listed({listed({Value(a2_69352), Value(top3_69353)}), listed({Value((a2_69352 + (3.0 * (num(({ const Value t149372[] = {s2_69346, Value(e_69351), Value(6.0)}; call(G.hash_260, undefined, t149372, uint32_t(3)); })) - 0.5)))), Value((top3_69353 * 0.55))}), listed({Value((a2_69352 + (6.0 * (num(({ const Value t149373[] = {s2_69346, Value(e_69351), Value(7.0)}; call(G.hash_260, undefined, t149373, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t149370, NM(2), SITE(101214), t149371, uint32_t(1)); }); });
}
} }
(void)({ const Value t149374 = P15_69345; ({ const Value t149375[] = {c2_69348, ({ const Value t149376 = K_69342; ({ const Value t149377[] = {get(get(K_69342, NM(192), SITE(101215)), NM(79), SITE(101216)), Value(0.36)}; invoke(t149376, NM(263), SITE(101217), t149377, uint32_t(2)); }); }), Value(1.0)}; invoke(t149374, NM(276), SITE(101218), t149375, uint32_t(3)); }); });
(void)({ const Value t149378 = P15_69345; ({ const Value t149379[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t149380 = K_69342; ({ const Value t149381[] = {get(get(K_69342, NM(192), SITE(101219)), NM(79), SITE(101220)), Value(0.22)}; invoke(t149380, NM(263), SITE(101221), t149381, uint32_t(2)); }); }), Value(0.9)}; invoke(t149378, NM(276), SITE(101222), t149379, uint32_t(3)); }); });
{ double e_69354 = 0.0;
for (; (e_69354 < 9.0); (e_69354 = (e_69354 + 1.0))) {
(void)({ const Value t149383[] = {K_69342, P15_69345, Value(({ double t149385 = ((-78.0) + (e_69354 * 19.0)); (t149385 + (6.0 * num(({ const Value t149384[] = {s2_69346, Value(e_69354), Value(9.0)}; call(G.hash_260, undefined, t149384, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t149386[] = {s2_69346, Value(e_69354), Value(10.0)}; call(G.hash_260, undefined, t149386, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t149387[] = {s2_69346, Value(e_69354), Value(11.0)}; call(G.hash_260, undefined, t149387, uint32_t(3)); }))))), add(s2_69346, Value((e_69354 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2328, undefined, t149383, uint32_t(8)); });
} }
if (truthy(({ const Value t149389 = ({ const Value t149388[] = {K_69342}; call(G.day6_2318, undefined, t149388, uint32_t(1)); }); !truthy(t149389) ? t149389 : Value(less(get(P15_69345, NM(265), SITE(101223)), Value(0.55), 1)); }))) {
{ double e_69355 = 0.0;
for (; (e_69355 < 2.0); (e_69355 = (e_69355 + 1.0))) {
{
double b_69356 = ({ double t149392 = (14.0 + (e_69355 * 13.0)); (t149392 + (3.0 * std::sin(({ double t149391 = (num(get(K_69342, NM(154), SITE(101224))) * 0.05); (t149391 + e_69355); })))); }); double a2_69357 = ((-20.0) + (e_69355 * 2.0));
(void)({ const Value t149393 = P15_69345; ({ const Value t149394[] = {listed({listed({listed({Value(a2_69357), Value(b_69356)}), listed({Value((a2_69357 + 0.3)), Value((b_69356 + 1.5))})})}), (truthy(e_69355) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t149393, NM(276), SITE(101225), t149394, uint32_t(3)); }); });
(void)({ const Value t149395 = P15_69345; ({ const Value t149396[] = {listed({listed({listed({Value(a2_69357), Value((b_69356 + 1.4))}), listed({Value((a2_69357 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t149395, NM(276), SITE(101226), t149396, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// dairy 70825
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_70072 = c[0]; Value i_70073 = c[1]; Value T5_70074 = c[2]; 
Value P15_70075 = ({ const Value t151532[] = {K_70072, T5_70074, made(SHAPE(231), {Value((less(({ const Value t151533 = T5_70074; ({ const Value t151534[] = {Value(1.0)}; invoke(t151533, NM(158), SITE(102516), t151534, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151532, uint32_t(3)); });
{ double q2_70076 = 0.0;
for (; (q2_70076 < 2.0); (q2_70076 = (q2_70076 + 1.0))) {
{
double a2_70077 = ((-44.0) + (q2_70076 * 40.0));
(void)({ const Value t151536 = P15_70075; ({ const Value t151537[] = {Value(a2_70077), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t151536, NM(113), SITE(102517), t151537, uint32_t(5)); }); });
(void)({ const Value t151538 = P15_70075; ({ const Value t151539[] = {Value(a2_70077), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t151538, NM(113), SITE(102518), t151539, uint32_t(6)); }); });
(void)({ const Value t151540 = P15_70075; ({ const Value t151541[] = {({ const Value t151542 = global(NM(175), SITE(102519)); ({ const Value t151543[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11267, "", 2, {Value(a2_70077)}, 2))}; invoke(t151542, NM(131), SITE(102520), t151543, uint32_t(2)); }); }), get(P15_70075, NM(269), SITE(102521)), Value(1.2)}; invoke(t151540, NM(276), SITE(102522), t151541, uint32_t(3)); }); });
(void)({ const Value t151544 = P15_70075; ({ const Value t151545[] = {listed({listed({Value((a2_70077 - 1.0)), Value(4.2)}), listed({Value((a2_70077 + 2.0)), Value(6.4)}), listed({Value((a2_70077 + 32.0)), Value(6.4)}), listed({Value((a2_70077 + 35.0)), Value(4.2)})}), ({ const Value t151546 = P15_70075; ({ const Value t151547[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t151546, NM(279), SITE(102523), t151547, uint32_t(1)); }); })}; invoke(t151544, NM(275), SITE(102524), t151545, uint32_t(2)); }); });
if (less(get(get(K_70072, NM(192), SITE(102525)), NM(224), SITE(102526)), Value(0.02), 1)) {
{ double e_70080 = 0.0;
for (; (e_70080 < 6.0); (e_70080 = (e_70080 + 1.0))) {
(void)({ const Value t151549 = P15_70075; ({ const Value t151550[] = {Value(((a2_70077 + 3.0) + (e_70080 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t151549, NM(287), SITE(102527), t151550, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t151551(listed({Value(34.0), Value(41.0)})); t151551.next();) { Value a2_70081 = t151551.now();
{
(void)({ const Value t151552 = P15_70075; ({ const Value t151553[] = {a2_70081, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t151552, NM(285), SITE(102528), t151553, uint32_t(5)); }); });
(void)({ const Value t151554 = P15_70075; ({ const Value t151555[] = {({ const Value t151556 = global(NM(175), SITE(102529)); ({ const Value t151557[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11268, "", 2, {a2_70081}, 2))}; invoke(t151556, NM(131), SITE(102530), t151557, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t151554, NM(275), SITE(102531), t151555, uint32_t(2)); }); });
}
}
(void)({ const Value t151558 = K_70072; ({ const Value t151559[] = {({ Obj* t151560 = object(4); copyInto(t151560, i_70073); t151560->put(NM(78), Value((num(get(i_70073, NM(78), SITE(102532))) - 16.0))); t151560->put(NM(141), get(i_70073, NM(137), SITE(102533))); t151560->put(NM(158), get(T5_70074, NM(158), SITE(102534))); Value{t151560}; }), TX(6646), made(SHAPE(1289), {Value(10.0), Value(30.0), listed({listed({TX(7932), TX(7933)}), listed({TX(7933), TX(7932)})})})}; invoke(t151558, NM(1485), SITE(102535), t151559, uint32_t(3)); }); });
(void)({ const Value t151561 = P15_70075; ({ const Value t151562[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t151561, NM(276), SITE(102536), t151562, uint32_t(3)); }); });
return undefined;
}
// weaver 71174
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value K_70331 = c[0]; Value q2_70332 = c[1]; Value T5_70333 = c[2]; 
Value P15_70334 = f139(K_70331, T5_70333, undefined);
(void)({ const Value t152092 = P15_70334; ({ const Value t152093[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t152092, NM(276), SITE(102919), t152093, uint32_t(3)); }); });
(void)({ const Value t152094 = P15_70334; ({ const Value t152095[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t152094, NM(275), SITE(102920), t152095, uint32_t(2)); }); });
(void)({ const Value t152096 = P15_70334; ({ const Value t152097[] = {({ const Value t152098 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t152099[] = {Value(function(w11315, "", 1, {}, 2))}; invoke(t152098, NM(16), SITE(102921), t152099, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t152096, NM(276), SITE(102922), t152097, uint32_t(3)); }); });
(void)({ const Value t152100 = P15_70334; ({ const Value t152101[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t152100, NM(113), SITE(102923), t152101, uint32_t(5)); }); });
(void)({ const Value t152102 = P15_70334; ({ const Value t152103[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t152102, NM(275), SITE(102924), t152103, uint32_t(3)); }); });
(void)({ const Value t152104 = P15_70334; ({ const Value t152105[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t152104, NM(275), SITE(102925), t152105, uint32_t(3)); }); });
if (truthy(({ const Value t152106[] = {K_70331}; call(G.out5_2340, undefined, t152106, uint32_t(1)); }))) {
{
(void)({ const Value t152107[] = {K_70331, q2_70332, Value(1.9), made(SHAPE(1725), {TX(1197), Value((-1.0)), TX(7945), TX(1302), TX(7946)})}; call(G.one4_2343, undefined, t152107, uint32_t(4)); });
(void)({ const Value t152108[] = {K_70331, q2_70332, Value((-4.4)), made(SHAPE(231), {Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152108, uint32_t(5)); });
(void)({ const Value t152109[] = {K_70331, q2_70332, Value((-5.4)), made(SHAPE(235), {Value(1.0), TX(950)}), Value(2.0)}; call(G.one4_2343, undefined, t152109, uint32_t(5)); });
}
}
return undefined;
}
// neonyard 72541
Value w11459(const Call& c) { Globals& G = *now_; (void)c;     Value K_71193 = c[0]; Value i_71194 = c[1]; Value T5_71195 = c[2]; 
Value P15_71196 = ({ const Value t154339[] = {K_71193, T5_71195}; call(G.kit4_2359, undefined, t154339, uint32_t(2)); }); Value d_71197 = get(get(K_71193, NM(192), SITE(104285)), NM(224), SITE(104286));
(void)({ const Value t154340 = P15_71196; ({ const Value t154341[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t154340, NM(275), SITE(104287), t154341, uint32_t(3)); }); });

(void)f11460(TX(8038), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_71193, P15_71196, d_71197);
(void)f11460(TX(1970), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_71193, P15_71196, d_71197);
(void)({ const Value t154342 = P15_71196; ({ const Value t154343[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t154342, NM(276), SITE(104288), t154343, uint32_t(3)); }); });
(void)({ const Value t154344 = P15_71196; ({ const Value t154345[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t154344, NM(275), SITE(104289), t154345, uint32_t(2)); }); });
(void)({ const Value t154346[] = {K_71193, P15_71196, TX(8039), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2162, NM(1574), SITE(104290)), ({ const Value t154347[] = {K_71193, Value(3.0)}; call(G.flick_2169, undefined, t154347, uint32_t(2)); })}; call(G.word2_2366, undefined, t154346, uint32_t(8)); });
Value st4_71199 = ({ const Value t154348[] = {Value(16.0), Value(function(w11461, "", 1, {}, 2))}; call(G.ring_2368, undefined, t154348, uint32_t(2)); });
(void)({ const Value t154349 = P15_71196; ({ const Value t154350[] = {st4_71199, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t154349, NM(275), SITE(104291), t154350, uint32_t(2)); }); });
(void)({ const Value t154351[] = {K_71193, P15_71196, listed({st4_71199}), get(G.NEON2_2162, NM(1042), SITE(104292)), Value(1.4)}; call(G.tube3_2167, undefined, t154351, uint32_t(5)); });
(void)f11460(TX(7182), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_71193, P15_71196, d_71197);
(void)({ const Value t154352 = P15_71196; ({ const Value t154353[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t154352, NM(275), SITE(104293), t154353, uint32_t(2)); }); });
(void)({ const Value t154354 = P15_71196; ({ const Value t154355[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t154354, NM(275), SITE(104294), t154355, uint32_t(2)); }); });
(void)({ const Value t154356[] = {K_71193, P15_71196, TX(1965), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2162, NM(24), SITE(104295)), ({ const Value t154357[] = {K_71193, Value(9.0)}; call(G.flick_2169, undefined, t154357, uint32_t(2)); })}; call(G.word2_2366, undefined, t154356, uint32_t(8)); });
(void)({ const Value t154358 = P15_71196; ({ const Value t154359[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t154358, NM(276), SITE(104296), t154359, uint32_t(3)); }); });
(void)({ const Value t154360 = P15_71196; ({ const Value t154361[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t154360, NM(275), SITE(104297), t154361, uint32_t(2)); }); });
{ double e_71211 = 0.0;
for (; (e_71211 < 8.0); (e_71211 = (e_71211 + 1.0))) {
(void)({ const Value t154363 = P15_71196; ({ const Value t154364[] = {Value((23.8 + (e_71211 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_71211 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t154365 = (num(get(K_71193, NM(154), SITE(104298))) * 2.6); (t154365 - e_71211); })))))}; invoke(t154363, NM(287), SITE(104299), t154364, uint32_t(5)); }); });
} }
(void)({ const Value t154366 = P15_71196; ({ const Value t154367[] = {({ Arr* t154368 = array(2); t154368->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t154368, ({ const Value t154369 = global(NM(175), SITE(104300)); ({ const Value t154370[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w11462, "", 2, {}, 2))}; invoke(t154369, NM(131), SITE(104301), t154370, uint32_t(2)); }); })); Value{t154368}; }), ({ const Value t154371 = K_71193; ({ const Value t154372[] = {get(get(K_71193, NM(192), SITE(104302)), NM(49), SITE(104303)), Value(0.4)}; invoke(t154371, NM(263), SITE(104304), t154372, uint32_t(2)); }); }), Value(0.8)}; invoke(t154366, NM(276), SITE(104305), t154367, uint32_t(3)); }); });
(void)({ const Value t154373[] = {K_71193, i_71194, Value((num(get(i_71194, NM(139), SITE(104306))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-4.6)), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}), listed({Value(9.0), made(SHAPE(231), {Value(1.0)})})})}; call(G.people4_2362, undefined, t154373, uint32_t(4)); });
return undefined;
}
// lobe 73452
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71423 = c[0]; Value x_71424 = c[1]; Value y_71425 = c[2]; Value rx_71426 = c[3]; Value ry_71427 = c[4]; Value t154844 = c[5]; if (t154844.undef()) t154844 = Value(14.0); Value n3_71428 = t154844; Value t154845 = c[6]; if (t154845.undef()) t154845 = Value(0.16); Value rough_71429 = t154845; 
Value l_71430 = Value(array());
{ double e_71431 = 0.0;
for (; less(Value(e_71431), n3_71428, 0); (e_71431 = (e_71431 + 1.0))) {
{
double a2_71432 = ({ double t154847 = (e_71431 / num(n3_71428)); (t154847 * G.TAU37_2391); }); double k_71433 = ({ double t154851 = (1.0 - num(rough_71429)); (t154851 + ({ double t154850 = ({ double t154849 = (2.0 * num(rough_71429)); (t154849 * num(({ const Value t154848[] = {s2_71423, Value(e_71431), n3_71428}; call(G.hash_260, undefined, t154848, uint32_t(3)); }))); }); (t154850 * (truthy(double(i32(e_71431) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t154852 = l_71430; ({ const Value t154853[] = {listed({add(x_71424, Value(((std::cos(a2_71432) * num(rx_71426)) * k_71433))), Value(Jmax(0.01, num(add(y_71425, Value(((std::sin(a2_71432) * num(ry_71427)) * k_71433))))))})}; invoke(t154852, NM(2), SITE(104614), t154853, uint32_t(1)); }); });
}
} }
return l_71430;
}
// h4 73529
Value f11521(double n4_71521, Value s2_71516) { Globals& G = *now_; 
return ({ const Value t154972[] = {s2_71516, Value(n4_71521)}; call(G.hash_260, undefined, t154972, uint32_t(2)); });
}
// fever 73659
Value w11556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155128[] = {Value(6.0), G.fever_2404}; call(G.set6_2392, undefined, t155128, uint32_t(2)); });
}
// day10 73679
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value K_71651 = c[0]; Value s2_71652 = c[1]; Value t155141 = c[2]; if (t155141.undef()) t155141 = Value((-0.6)); Value c2_71653 = t155141; 
return Value((1.0 - num(({ const Value t155142 = get(K_71651, NM(192), SITE(104669)); ({ const Value t155143[] = {({ const Value t155144[] = {s2_71652, Value(771.0)}; call(G.hash_260, undefined, t155144, uint32_t(2)); }), add(c2_71653, Value(1.3)), Value((num(c2_71653) - 1.7)), Value(1.0)}; invoke(t155142, NM(132), SITE(104670), t155143, uint32_t(4)); }); }))));
}
// each 74029
Value w11607(const Call& c) { (void)c;     Value j_71830 = c[0]; Value r_71831 = c[1]; 
return made(SHAPE(1786), {Value(!(Jmod(num(j_71830), 5.0) == 0.0))});
}
// desertlions 74101
Value w11624(const Call& c) { (void)c;     Value K_71900 = c[0]; Value q2_71901 = c[1]; Value T5_71902 = c[2]; 
(void)f2760(K_71900, q2_71901, T5_71902, TX(8095), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1776), {Value(function(w11625, "each", 1, {}, 2))}));
return undefined;
}
// function 74195
Value w11643(const Call& c) { (void)c;     Value y_71995 = c[0]; 
return listed({listed({Value((-1.5)), y_71995}), listed({Value(0.1), add(y_71995, Value(0.03))})});
}
// function 74735
Value w11713(const Call& c) { (void)c;   const Value T5_72359 = c.fn->held_()[0]; const Value K_72357 = c.fn->held_()[1]; const Value i_72358 = c.fn->held_()[2];   
return f11710(listed({listed({TX(1482), Value((-27.0)), Value(1.0)}), listed({TX(1483), Value((-22.0)), Value(1.0)}), listed({TX(1672), Value(22.0), Value((-1.0))}), listed({TX(1672), Value(25.0), Value((-1.0))}), listed({TX(1672), Value(29.0), Value((-1.0))}), listed({TX(8100), Value(12.0), Value((-1.0))}), listed({TX(8100), Value(14.5), Value((-1.0))}), listed({TX(1671), Value(36.0), Value((-1.0))}), listed({TX(8099), Value((-13.0)), Value(1.0)}), listed({TX(8099), Value((-10.0)), Value(1.0)}), listed({TX(1206), Value(3.0), Value(1.0)}), listed({TX(1208), Value((-38.0)), Value(1.0)})}), T5_72359, K_72357, i_72358);
}
// deadpan 75212
Value w11759(const Call& c) { Globals& G = *now_; (void)c;     Value K_72656 = c[0]; Value i_72657 = c[1]; Value T5_72658 = c[2]; 
if (!truthy(({ const Value t157888[] = {K_72656, i_72657, Value((-46.0)), Value(46.0)}; call(G.wide2_2457, undefined, t157888, uint32_t(4)); }))) {
return undefined;
}
const Value t157889 = K_72656; needObject(t157889); Value c2_72659 = get(t157889, NM(160), SITE(106480));
(void)({ const Value t157890 = c2_72659; invoke(t157890, NM(180), SITE(106481), nullptr, uint32_t(0)); });
(void)({ const Value t157891 = c2_72659; ({ const Value t157892[] = {get(T5_72658, NM(114), SITE(106482)), add(get(T5_72658, NM(8), SITE(106483)), Value(1.0)), Value((46.0 * num(get(T5_72658, NM(265), SITE(106484))))), Value(Jmax(3.0, (1.3 * num(get(T5_72658, NM(265), SITE(106485)))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t157891, NM(181), SITE(106486), t157892, uint32_t(7)); }); });
(void)({ const Value t157895 = ({ const Value t157893 = T5_72658; ({ const Value t157894[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t157893, NM(270), SITE(106487), t157894, uint32_t(1)); }); }); set(c2_72659, NM(27), t157895, SITE(106488)); t157895; });
(void)({ const Value t157896 = c2_72659; invoke(t157896, NM(182), SITE(106489), nullptr, uint32_t(0)); });
{ Box* e_72660 = box(Value(0.0));
for (bool t157897 = false;; t157897 = true) { if (t157897) { e_72660 = box(e_72660->v); (e_72660->v = Value((num(e_72660->v) + 1.0)));
 } if (!less(e_72660->v, Value(7.0), 0)) break;
{
Value P15_72661 = ({ const Value t157898[] = {K_72656, i_72657, T5_72658, Value(({ double t157901 = ((-38.0) + (num(e_72660->v) * 12.0)); (t157901 + (8.0 * num(({ const Value t157899 = T5_72658; ({ const Value t157900[] = {e_72660->v}; invoke(t157899, NM(158), SITE(106490), t157900, uint32_t(1)); }); })))); }))}; call(G.at6_2456, undefined, t157898, uint32_t(4)); }); double h4_72663 = ({ double t157903 = (3.0 + ({ double t157902 = (4.4 * num(f11760(1.0, i_72657, e_72660))); (t157902 * num(f11760(1.0, i_72657, e_72660))); })); (t157903 + (1.2 * num(f11760(2.0, i_72657, e_72660)))); }); double d_72664 = (less(f11760(3.0, i_72657, e_72660), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72665 = ({ const Value t157904 = T5_72658; ({ const Value t157905[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t157904, NM(270), SITE(106491), t157905, uint32_t(1)); }); }); double lean5_72666 = ((num(f11760(4.0, i_72657, e_72660)) - 0.5) * 1.5); Value l_72667 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_72666 * 0.3) + (0.2 * d_72664))), Value((h4_72663 * 0.4))}), listed({Value(((lean5_72666 * 0.8) - (0.2 * d_72664))), Value((h4_72663 * 0.74))}), listed({Value(lean5_72666), Value(h4_72663)})})});
{ double b_72669 = 0.0; double nb_72670 = (2.0 + double(i32((num(f11760(5.0, i_72657, e_72660)) * 4.0)) | i32(0.0)));
for (; (b_72669 < nb_72670); (b_72669 = (b_72669 + 1.0))) {
{
double o_72671 = (truthy(double(i32(b_72669) & i32(1.0))) ? (-d_72664) : d_72664); double y02_72672 = (h4_72663 * ({ double t157907 = (0.34 + (0.13 * b_72669)); (t157907 + (0.08 * num(f11760((10.0 + b_72669), i_72657, e_72660)))); })); double x02_72673 = (lean5_72666 * Jpow((y02_72672 / h4_72663), 1.3)); double r12_72674 = ({ double t157908 = (0.9 + (1.5 * num(f11760((20.0 + b_72669), i_72657, e_72660)))); (t157908 * (1.0 - (0.1 * b_72669))); }); double up6_72675 = (h4_72663 * (0.1 + (0.24 * num(f11760((30.0 + b_72669), i_72657, e_72660)))));
(void)({ const Value t157909 = l_72667; ({ const Value t157910[] = {listed({listed({Value(x02_72673), Value(y02_72672)}), listed({Value((x02_72673 + ((o_72671 * r12_72674) * 0.55))), Value((y02_72672 + (up6_72675 * 0.35)))}), listed({Value((x02_72673 + (o_72671 * r12_72674))), Value((y02_72672 + up6_72675))})})}; invoke(t157909, NM(2), SITE(106492), t157910, uint32_t(1)); }); });
if (less(f11760((40.0 + b_72669), i_72657, e_72660), Value(0.6), 0)) {
(void)({ const Value t157911 = l_72667; ({ const Value t157912[] = {listed({listed({Value((x02_72673 + ((o_72671 * r12_72674) * 0.55))), Value((y02_72672 + (up6_72675 * 0.35)))}), listed({Value((x02_72673 + ((o_72671 * r12_72674) * 1.35))), Value((y02_72672 + (up6_72675 * 0.45)))})})}; invoke(t157911, NM(2), SITE(106493), t157912, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t157913 = P15_72661; ({ const Value t157914[] = {listed({element(l_72667, 0.0)}), w_72665, Value(Jmax(1.6, ({ double t157915 = (0.2 + (0.16 * num(f11760(6.0, i_72657, e_72660)))); (t157915 * num(get(P15_72661, NM(265), SITE(106494)))); })))}; invoke(t157913, NM(276), SITE(106495), t157914, uint32_t(3)); }); });
(void)({ const Value t157916 = P15_72661; ({ const Value t157917[] = {({ const Value t157918 = l_72667; ({ const Value t157919[] = {Value(1.0)}; invoke(t157918, NM(232), SITE(106496), t157919, uint32_t(1)); }); }), w_72665, Value(Jmax(1.1, (0.15 * num(get(P15_72661, NM(265), SITE(106497))))))}; invoke(t157916, NM(276), SITE(106498), t157917, uint32_t(3)); }); });
if (less(f11760(7.0, i_72657, e_72660), Value(0.3), 0)) {
(void)({ const Value t157920 = P15_72661; ({ const Value t157921[] = {listed({listed({listed({Value((2.2 * d_72664)), Value(0.15)}), listed({Value((4.6 * d_72664)), Value(0.3)}), listed({Value((5.4 * d_72664)), Value(0.9)})})}), w_72665, Value(Jmax(1.2, (0.2 * num(get(P15_72661, NM(265), SITE(106499))))))}; invoke(t157920, NM(276), SITE(106500), t157921, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t157922 = T5_72658; ({ const Value t157923[] = {Value(3.0)}; invoke(t157922, NM(158), SITE(106501), t157923, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157924[] = {K_72656, ({ const Value t157925[] = {K_72656, get(i_72657, NM(137), SITE(106502)), Value(0.0)}; call(G.day10_2419, undefined, t157925, uint32_t(3)); }), Value(function(w11761, "", 0, {K_72656, i_72657}, 2))}; call(G.show_2421, undefined, t157924, uint32_t(3)); });
}
return undefined;
}
// function 75816
Value w11789(const Call& c) { (void)c;   const Value K_72824 = c.fn->held_()[0]; const Value i_72825 = c.fn->held_()[1]; const Value T5_72826 = c.fn->held_()[2]; const Value w_72827 = c.fn->held_()[3]; const double n3_72830 = num(c.fn->held_()[4]);  Value __72836 = c[0]; Value e_72837 = c[1]; 
return Value(({ Value t158480 = ({ const Value t158476 = K_72824; ({ const Value t158477[] = {({ const Value t158478 = get(K_72824, NM(79), SITE(106844)); ({ const Value t158479[] = {Value(f11788(e_72837, i_72825, w_72827, n3_72830)), get(i_72825, NM(139), SITE(106845))}; invoke(t158478, NM(54), SITE(106846), t158479, uint32_t(2)); }); }), get(i_72825, NM(139), SITE(106847))}; invoke(t158476, NM(324), SITE(106848), t158477, uint32_t(2)); }); }); (num(t158480) - num(get(T5_72826, NM(8), SITE(106849)))); }));
}
// function 76204
Value w11852(const Call& c) { (void)c;   const Value P15_73017 = c.fn->held_()[0]; const Value S37_73016 = c.fn->held_()[1]; const Value K_73019 = c.fn->held_()[2];   
(void)({ const Value t158984 = P15_73017; ({ const Value t158985[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_73016, NM(785), SITE(107161))}; invoke(t158984, NM(113), SITE(107162), t158985, uint32_t(5)); }); });
{ double e_73020 = 0.0;
for (; (e_73020 < 3.0); (e_73020 = (e_73020 + 1.0))) {
(void)({ const Value t158987 = K_73019; ({ const Value t158988[] = {({ Value t158989 = add(get(S37_73016, NM(114), SITE(107163)), Value(0.5)); add(t158989, Value((e_73020 * 0.62))); }), Value((num(get(S37_73016, NM(139), SITE(107164))) - 0.1)), ({ Obj* t158990 = object(5); copyInto(t158990, ({ const Value t158991 = K_73019; ({ const Value t158992[] = {Value(double(i32(num(({ Value t158993 = get(S37_73016, NM(141), SITE(107165)); add(t158993, Value(e_73020)); }))) & i32(1023.0)))}; invoke(t158991, NM(379), SITE(107166), t158992, uint32_t(1)); }); })); t158990->put(NM(144), TX(1197)); t158990->put(NM(718), TX(1261)); t158990->put(NM(145), Value((truthy(double(i32(e_73020) & i32(1.0))) ? 1.0 : (-1.0)))); t158990->put(NM(58), (truthy(e_73020) ? TX(949) : ({ 0.0; undefined; }))); Value{t158990}; })}; invoke(t158987, NM(157), SITE(107167), t158988, uint32_t(3)); }); });
} }
(void)({ const Value t158994 = S37_73016; ({ const Value t158995[] = {Value((-1.3)), made(SHAPE(1828), {Value((-0.2)), TX(951), Value(1.0)}), Value(5.0)}; invoke(t158994, NM(157), SITE(107168), t158995, uint32_t(3)); }); });
return undefined;
}
// kampung 80415
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value K_75067 = c[0]; Value i_75068 = c[1]; Value T5_75069 = c[2]; 
const Value t164637 = T5_75069; needObject(t164637); Value r_75070 = get(t164637, NM(158), SITE(110666)); Value P15_75071 = ({ const Value t164638[] = {K_75067, T5_75069, Value((less(({ const Value t164639[] = {Value(1.0)}; call(r_75070, undefined, t164639, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2589, undefined, t164638, uint32_t(4)); }); double n3_75072 = (2.0 + double(i32((num(({ const Value t164640[] = {Value(2.0)}; call(r_75070, undefined, t164640, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_75073 = box(Value(((-n3_75072) * 8.6)));
(void)({ const Value t164641[] = {K_75067, P15_75071, Value((num(a2_75073->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t164642 = T5_75069; ({ const Value t164643[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164642, NM(270), SITE(110667), t164643, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t164641, uint32_t(6)); });
{ double j_75074 = 0.0;
for (; (j_75074 < n3_75072); (j_75074 = (j_75074 + 1.0))) {
{
double w_75075 = (9.0 + (2.6 * num(({ const Value t164645[] = {Value((10.0 + j_75074))}; call(r_75070, undefined, t164645, uint32_t(1)); })))); double up6_75076 = 1.4; Value wall5_75077 = ({ const Value t164646 = T5_75069; ({ const Value t164647[] = {({ Value t164649 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t164649, double(i32((num(({ const Value t164648[] = {Value((20.0 + j_75074))}; call(r_75070, undefined, t164648, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t164646, NM(270), SITE(110668), t164647, uint32_t(1)); }); }); Value trim_75078 = ({ const Value t164650 = T5_75069; ({ const Value t164651[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t164650, NM(270), SITE(110669), t164651, uint32_t(1)); }); }); Value roof5_75079 = ({ const Value t164652 = T5_75069; ({ const Value t164653[] = {({ Value t164655 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t164655, double(i32((num(({ const Value t164654[] = {Value((30.0 + j_75074))}; call(r_75070, undefined, t164654, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164652, NM(270), SITE(110670), t164653, uint32_t(1)); }); });
(void)({ const Value t164656 = P15_75071; ({ const Value t164657[] = {({ const Value t164658 = global(NM(175), SITE(110671)); ({ const Value t164659[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12152, "", 2, {Value(reinterpret_cast<uint64_t>(a2_75073), 0), Value(w_75075), Value(up6_75076)}, 2))}; invoke(t164658, NM(131), SITE(110672), t164659, uint32_t(2)); }); }), ({ const Value t164660 = T5_75069; ({ const Value t164661[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t164660, NM(270), SITE(110673), t164661, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T5_75069, NM(265), SITE(110674))))))}; invoke(t164656, NM(276), SITE(110675), t164657, uint32_t(3)); }); });
(void)({ const Value t164662 = P15_75071; ({ const Value t164663[] = {a2_75073->v, Value(up6_75076), Value(w_75075), Value(2.8), wall5_75077}; invoke(t164662, NM(113), SITE(110676), t164663, uint32_t(5)); }); });
{ double e_75082 = 0.0;
for (; (e_75082 < 4.0); (e_75082 = (e_75082 + 1.0))) {
{
double x_75083 = num(({ Value t164665 = add(a2_75073->v, Value(0.7)); add(t164665, Value(((e_75082 * (w_75075 - 1.2)) / 4.0))); }));
(void)({ const Value t164666 = P15_75071; ({ const Value t164667[] = {Value(x_75083), Value((up6_75076 + 0.25)), Value(1.1), Value(2.1), ({ const Value t164668[] = {K_75067, ({ const Value t164669[] = {Value(({ double t164670 = (40.0 + (j_75074 * 4.0)); (t164670 + e_75082); }))}; call(r_75070, undefined, t164669, uint32_t(1)); })}; call(G.pane3_2512, undefined, t164668, uint32_t(2)); })}; invoke(t164666, NM(113), SITE(110677), t164667, uint32_t(5)); }); });
(void)({ const Value t164671 = P15_75071; ({ const Value t164672[] = {listed({listed({listed({Value((x_75083 + 0.55)), Value((up6_75076 + 0.25))}), listed({Value((x_75083 + 0.55)), Value((up6_75076 + 2.35))})}), listed({listed({Value(x_75083), Value((up6_75076 + 0.9))}), listed({Value((x_75083 + 1.1)), Value((up6_75076 + 0.9))})})}), trim_75078, Value(0.8)}; invoke(t164671, NM(276), SITE(110678), t164672, uint32_t(3)); }); });
}
} }
(void)({ const Value t164673 = P15_75071; ({ const Value t164674[] = {listed({listed({Value((num(a2_75073->v) - 1.0)), Value((up6_75076 + 2.6))}), listed({add(a2_75073->v, Value(1.6)), Value((up6_75076 + 5.4))}), listed({Value((num(add(a2_75073->v, Value(w_75075))) - 1.6)), Value((up6_75076 + 5.4))}), listed({add(add(a2_75073->v, Value(w_75075)), Value(1.0)), Value((up6_75076 + 2.6))})}), roof5_75079}; invoke(t164673, NM(275), SITE(110679), t164674, uint32_t(2)); }); });
(void)({ const Value t164675 = P15_75071; ({ const Value t164676[] = {listed({listed({add(a2_75073->v, Value((w_75075 * 0.3))), Value((up6_75076 + 2.6))}), listed({add(a2_75073->v, Value((w_75075 * 0.5))), Value((up6_75076 + 4.8))}), listed({add(a2_75073->v, Value((w_75075 * 0.7))), Value((up6_75076 + 2.6))})}), wall5_75077}; invoke(t164675, NM(275), SITE(110680), t164676, uint32_t(2)); }); });
(void)({ const Value t164677 = P15_75071; ({ const Value t164678[] = {listed({listed({listed({add(a2_75073->v, Value((w_75075 * 0.27))), Value((up6_75076 + 2.5))}), listed({add(a2_75073->v, Value((w_75075 * 0.5))), Value((up6_75076 + 5.0))}), listed({add(a2_75073->v, Value((w_75075 * 0.73))), Value((up6_75076 + 2.5))})})}), trim_75078, Value(Jmax(1.0, (0.16 * num(get(T5_75069, NM(265), SITE(110681))))))}; invoke(t164677, NM(276), SITE(110682), t164678, uint32_t(3)); }); });
(void)({ const Value t164679 = P15_75071; ({ const Value t164680[] = {listed({listed({Value((num(a2_75073->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_75073->v) - 2.2)), Value(0.9), Value((num(a2_75073->v) - 0.4)), Value((up6_75076 + 0.5))}), listed({a2_75073->v, Value((up6_75076 + 0.5))}), listed({a2_75073->v, Value(0.0)})}), ({ const Value t164681 = T5_75069; ({ const Value t164682[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t164681, NM(270), SITE(110683), t164682, uint32_t(1)); }); })}; invoke(t164679, NM(513), SITE(110684), t164680, uint32_t(2)); }); });
(void)({ const Value t164683 = P15_75071; ({ const Value t164684[] = {listed({listed({listed({Value((num(a2_75073->v) - 2.0)), Value(0.4)}), listed({a2_75073->v, Value(0.4)})}), listed({listed({Value((num(a2_75073->v) - 1.4)), Value(0.8)}), listed({a2_75073->v, Value(0.8)})})}), ({ const Value t164685 = T5_75069; ({ const Value t164686[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t164685, NM(270), SITE(110685), t164686, uint32_t(1)); }); }), Value(1.0)}; invoke(t164683, NM(276), SITE(110686), t164684, uint32_t(3)); }); });
if (less(({ const Value t164687[] = {Value((50.0 + j_75074))}; call(r_75070, undefined, t164687, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t164688[] = {K_75067, ({ Value t164690 = get(i_75068, NM(78), SITE(110687)); add(t164690, Value(({ Value t164689 = get(P15_75071, NM(145), SITE(110688)); (num(t164689) * num(add(a2_75073->v, Value((w_75075 * 0.5))))); }))); }), Value((num(get(i_75068, NM(139), SITE(110689))) - 1.6)), Value(double(i32(num(({ double t164691 = j_75074; add(Value(t164691), get(i_75068, NM(137), SITE(110690))); }))) & i32(7.0)))}; call(G.scoot_2576, undefined, t164688, uint32_t(4)); });
}
(void)({ const Value t164692[] = {K_75067, P15_75071, add(add(a2_75073->v, Value(w_75075)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t164693[] = {Value((60.0 + j_75074))}; call(r_75070, undefined, t164693, uint32_t(1)); }))))), Value((2.0 + j_75074)), ({ const Value t164694 = T5_75069; ({ const Value t164695[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t164694, NM(270), SITE(110691), t164695, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t164692, uint32_t(6)); });
(void)(a2_75073->v = ({ Value t164697 = a2_75073->v; add(t164697, Value(((w_75075 + 5.0) + (2.0 * num(({ const Value t164696[] = {Value((70.0 + j_75074))}; call(r_75070, undefined, t164696, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_75067, NM(192), SITE(110692)), NM(224), SITE(110693)), Value(0.01), 1)) {
(void)({ const Value t164698[] = {K_75067, P15_75071, listed({listed({Value((((-n3_75072) * 8.6) - 0.4)), Value(3.4)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t164698, uint32_t(6)); });
}
return undefined;
}
// function 80713
Value w12171(const Call& c) { (void)c;   const double u_75262 = num(c.fn->held_()[0]); const double R5_75272 = num(c.fn->held_()[1]);  Value __75275 = c[0]; Value e_75276 = c[1]; 
double g_75277 = (((num(e_75276) * M_PI) / 6.0) + (u_75262 / R5_75272));
return listed({listed({Value(((-0.5) - (std::cos(g_75277) * R5_75272))), Value((R5_75272 - (std::sin(g_75277) * R5_75272)))}), listed({Value(((-0.5) + (std::cos(g_75277) * R5_75272))), Value((R5_75272 + (std::sin(g_75277) * R5_75272)))})});
}
// noviceride 80833
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value K_75360 = c[0]; Value q2_75361 = c[1]; Value T5_75362 = c[2]; 
double dir_75363 = (less(({ const Value t165537 = T5_75362; ({ const Value t165538[] = {Value(1.0)}; invoke(t165537, NM(158), SITE(111237), t165538, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75364 = (Jmod((Jmod(({ double t165541 = (num(get(K_75360, NM(154), SITE(111238))) * 0.7); (t165541 + (num(({ const Value t165539 = T5_75362; ({ const Value t165540[] = {Value(2.0)}; invoke(t165539, NM(158), SITE(111239), t165540, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_75365 = get(T5_75362, NM(182), SITE(111240)); Value a2_75366 = get(get(K_75360, NM(160), SITE(111241)), NM(30), SITE(111242));
(void)({ Value t165544 = get(K_75360, NM(160), SITE(111243)); ({ const double t165543 = (num(a2_75366) * num(({ const Value t165542[] = {Value(std::fabs(u_75364)), Value(35.0), Value(30.0)}; call(G.ease_259, undefined, t165542, uint32_t(3)); }))); set(t165544, NM(30), Value(t165543), SITE(111244)); t165543; }); });
{ double j_75367 = 0.0;
for (; (j_75367 < 3.0); (j_75367 = (j_75367 + 1.0))) {
{
Value X_75368 = ({ Value t165546 = get(q2_75361, NM(78), SITE(111245)); add(t165546, Value((dir_75363 * (u_75364 - (j_75367 * 4.0))))); }); const Value t165548 = listOf(({ const Value t165547[] = {K_75360, X_75368, get(q2_75361, NM(139), SITE(111246))}; call(G.foot4_2560, undefined, t165547, uint32_t(3)); })); Value x_75369 = element(t165548, 0.0); Value y_75370 = element(t165548, 1.0); Value m3_75371 = element(t165548, 2.0); Value P15_75372 = ({ const Value t165549[] = {K_75360, x_75369, y_75370, m3_75371, get(T5_75362, NM(269), SITE(111247)), Value(dir_75363)}; call(G.pen5_2513, undefined, t165549, uint32_t(6)); });
(void)({ const Value t165550 = K_75360; ({ const Value t165551[] = {TX(1309), X_75368, get(q2_75361, NM(139), SITE(111248)), made(SHAPE(1853), {Value(dir_75363), Value(((u_75364 * 1.5) + j_75367)), ({ Value t165552 = listed({TX(1365), TX(7590), TX(8247)}); element(t165552, j_75367); }), ({ Value t165553 = get(K_75360, NM(154), SITE(111249)); add(t165553, Value(j_75367)); }), Value(0.84)})}; invoke(t165550, NM(1087), SITE(111250), t165551, uint32_t(4)); }); });
(void)({ const Value t165554 = P15_75372; ({ const Value t165555[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t165556[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_75365, undefined, t165556, uint32_t(1)); })}; invoke(t165554, NM(513), SITE(111251), t165555, uint32_t(2)); }); });
(void)({ const Value t165557 = P15_75372; ({ const Value t165558[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t165559[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75365, undefined, t165559, uint32_t(1)); })}; invoke(t165557, NM(275), SITE(111252), t165558, uint32_t(2)); }); });
(void)({ const Value t165560 = P15_75372; ({ const Value t165561[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t165562[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_75365, undefined, t165562, uint32_t(1)); })}; invoke(t165560, NM(262), SITE(111253), t165561, uint32_t(4)); }); });
(void)({ const Value t165563 = P15_75372; ({ const Value t165564[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t165565[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75365, undefined, t165565, uint32_t(1)); })}; invoke(t165563, NM(275), SITE(111254), t165564, uint32_t(2)); }); });
(void)({ const Value t165566 = K_75360; ({ const Value t165567[] = {Value((num(X_75368) - (dir_75363 * 0.9))), Value((num(get(q2_75361, NM(139), SITE(111255))) - 0.3)), ({ Obj* t165568 = object(3); copyInto(t165568, ({ const Value t165569 = K_75360; ({ const Value t165570[] = {({ Value t165571 = get(q2_75361, NM(141), SITE(111256)); add(t165571, Value(j_75367)); })}; invoke(t165569, NM(379), SITE(111257), t165570, uint32_t(1)); }); })); t165568->put(NM(142), Value(((u_75364 * 4.2) + j_75367))); t165568->put(NM(145), Value(dir_75363)); Value{t165568}; })}; invoke(t165566, NM(157), SITE(111258), t165567, uint32_t(3)); }); });
(void)({ const Value t165572 = P15_75372; ({ const Value t165573[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T5_75362, NM(269), SITE(111259)), Value(1.2)}; invoke(t165572, NM(276), SITE(111260), t165573, uint32_t(3)); }); });
(void)({ const Value t165574 = P15_75372; ({ const Value t165575[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t165576[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_75365, undefined, t165576, uint32_t(1)); })}; invoke(t165574, NM(513), SITE(111261), t165575, uint32_t(2)); }); });
}
} }
{ double j_75373 = 0.0;
for (; (j_75373 < 3.0); (j_75373 = (j_75373 + 1.0))) {
{
(void)({ const Value t165578 = K_75360; ({ const Value t165579[] = {({ Value t165580 = get(q2_75361, NM(78), SITE(111262)); add(t165580, Value((dir_75363 * ((u_75364 + 3.4) + (j_75373 * 1.2))))); }), get(q2_75361, NM(139), SITE(111263)), ({ Obj* t165581 = object(3); copyInto(t165581, ({ const Value t165582 = K_75360; ({ const Value t165583[] = {({ Value t165584 = add(get(q2_75361, NM(141), SITE(111264)), Value(5.0)); add(t165584, Value(j_75373)); })}; invoke(t165582, NM(379), SITE(111265), t165583, uint32_t(1)); }); })); t165581->put(NM(142), Value(((u_75364 * 4.2) + j_75373))); t165581->put(NM(145), Value(dir_75363)); Value{t165581}; })}; invoke(t165578, NM(157), SITE(111266), t165579, uint32_t(3)); }); });
const Value t165587 = listOf(({ const Value t165585[] = {K_75360, ({ Value t165586 = get(q2_75361, NM(78), SITE(111267)); add(t165586, Value((dir_75363 * ((u_75364 + 3.4) + (j_75373 * 1.2))))); }), get(q2_75361, NM(139), SITE(111268))}; call(G.foot4_2560, undefined, t165585, uint32_t(3)); })); Value x_75374 = element(t165587, 0.0); Value y_75375 = element(t165587, 1.0); Value m3_75376 = element(t165587, 2.0); Value P15_75377 = ({ const Value t165588[] = {K_75360, x_75374, y_75375, m3_75376, get(T5_75362, NM(269), SITE(111269)), Value(dir_75363)}; call(G.pen5_2513, undefined, t165588, uint32_t(6)); });
if ((j_75373 < 2.0)) {
(void)({ const Value t165589 = P15_75377; ({ const Value t165590[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t165591[] = {(truthy(j_75373) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_75365, undefined, t165591, uint32_t(1)); })}; invoke(t165589, NM(262), SITE(111270), t165590, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t165592 = a2_75366; set(get(K_75360, NM(160), SITE(111271)), NM(30), t165592, SITE(111272)); t165592; });
return undefined;
}
// desertwell 81885
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value K_75875 = c[0]; Value i_75876 = c[1]; Value T5_75877 = c[2]; 
Value P15_75878 = ({ const Value t166896[] = {K_75875, T5_75877, ({ const Value t166897[] = {T5_75877}; call(G.flip_2630, undefined, t166897, uint32_t(1)); })}; call(G.P02_2627, undefined, t166896, uint32_t(3)); }); Value wood4_75879 = ({ const Value t166898 = T5_75877; ({ const Value t166899[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t166898, NM(270), SITE(111964), t166899, uint32_t(1)); }); }); double u_75880 = (0.5 + (0.5 * std::sin((num(get(K_75875, NM(154), SITE(111965))) * 0.22))));
(void)({ const Value t166900 = P15_75878; ({ const Value t166901[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t166902 = T5_75877; ({ const Value t166903[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t166902, NM(270), SITE(111966), t166903, uint32_t(1)); }); })}; invoke(t166900, NM(513), SITE(111967), t166901, uint32_t(2)); }); });
(void)({ const Value t166904 = P15_75878; ({ const Value t166905[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_75879, Value(Jmax(1.4, (0.2 * num(get(T5_75877, NM(265), SITE(111968))))))}; invoke(t166904, NM(276), SITE(111969), t166905, uint32_t(3)); }); });
(void)({ const Value t166906 = P15_75878; ({ const Value t166907[] = {Value(0.0), Value(3.0), Value(0.36), wood4_75879}; invoke(t166906, NM(262), SITE(111970), t166907, uint32_t(4)); }); });
(void)({ const Value t166908 = P15_75878; ({ const Value t166909[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_75880))), Value(0.9)})})}), get(T5_75877, NM(49), SITE(111971)), Value(0.9)}; invoke(t166908, NM(276), SITE(111972), t166909, uint32_t(3)); }); });
(void)({ const Value t166910 = K_75875; ({ const Value t166911[] = {TX(8111), ({ Value t166912 = get(i_75876, NM(78), SITE(111973)); add(t166912, Value((num(get(P15_75878, NM(145), SITE(111974))) * (8.0 + (8.0 * u_75880))))); }), get(i_75876, NM(139), SITE(111975)), made(SHAPE(427), {((std::cos((num(get(K_75875, NM(154), SITE(111978))) * 0.22)) > 0.0) ? get(P15_75878, NM(145), SITE(111976)) : Value((-num(get(P15_75878, NM(145), SITE(111977)))))), Value(((num(get(K_75875, NM(154), SITE(111979))) * 0.22) * 4.0)), TX(8252), get(K_75875, NM(154), SITE(111980))})}; invoke(t166910, NM(1087), SITE(111981), t166911, uint32_t(4)); }); });
(void)({ Value t166914 = ({ Value t166913 = get(i_75876, NM(78), SITE(111982)); add(t166913, Value((num(get(P15_75878, NM(145), SITE(111983))) * (6.6 + (8.0 * u_75880))))); }); double t166915 = (num(get(i_75876, NM(139), SITE(111984))) - 0.4); Value t166916 = get(i_75876, NM(137), SITE(111985)); Value t166917 = get(P15_75878, NM(145), SITE(111986)); f3032(K_75875, t166914, Value(t166915), t166916, t166917, Value((num(get(K_75875, NM(154), SITE(111987))) * 2.0))); });
(void)({ double t166919 = ({ Value t166918 = get(i_75876, NM(78), SITE(111988)); (num(t166918) - (num(get(P15_75878, NM(145), SITE(111989))) * 2.8)); }); double t166920 = (num(get(i_75876, NM(139), SITE(111990))) - 0.4); Value t166921 = add(get(i_75876, NM(137), SITE(111991)), Value(1.0)); f3032(K_75875, Value(t166919), Value(t166920), t166921, get(P15_75878, NM(145), SITE(111992)), undefined); });
(void)({ const Value t166922 = P15_75878; ({ const Value t166923[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t166924 = T5_75877; ({ const Value t166925[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t166924, NM(270), SITE(111993), t166925, uint32_t(1)); }); })}; invoke(t166922, NM(113), SITE(111994), t166923, uint32_t(5)); }); });
{ double e_75881 = 0.0;
for (; (e_75881 < 4.0); (e_75881 = (e_75881 + 1.0))) {
(void)({ const Value t166927 = K_75875; ({ const Value t166928[] = {TX(2051), Value(({ Value t166930 = get(i_75876, NM(78), SITE(111995)); (num(t166930) - ({ Value t166929 = get(P15_75878, NM(145), SITE(111996)); (num(t166929) * (8.0 + (e_75881 * 4.4))); })); })), add(get(i_75876, NM(139), SITE(111997)), Value(0.5)), made(SHAPE(1857), {(truthy(Jmod(e_75881, 3.0)) ? get(P15_75878, NM(145), SITE(111998)) : Value((-num(get(P15_75878, NM(145), SITE(111999)))))), Value(((e_75881 == 1.0) ? 1.0 : 0.1)), ({ Value t166931 = listed({TX(8253), TX(8254), TX(8255), TX(8256)}); element(t166931, e_75881); }), ({ Value t166932 = get(K_75875, NM(154), SITE(112000)); add(t166932, Value(e_75881)); }), Value((0.92 + (0.1 * e_75881)))})}; invoke(t166927, NM(1087), SITE(112001), t166928, uint32_t(4)); }); });
} }
(void)({ Value t166934 = ({ Value t166933 = get(i_75876, NM(78), SITE(112002)); add(t166933, Value((num(get(P15_75878, NM(145), SITE(112003))) * 21.0))); }); Value t166935 = add(get(i_75876, NM(139), SITE(112004)), Value(1.0)); f2757(K_75875, TX(2112), t166934, t166935, Value(5.0), Value(3.0), get(T5_75877, NM(270), SITE(112005)), undefined, undefined); });
return undefined;
}
// dry 82659
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value d_76374 = c[0]; 
return Value(((0.16 * num(({ const Value t168146[] = {d_76374}; call(G.green2_2661, undefined, t168146, uint32_t(1)); }))) - 0.42));
}
// dry 82901
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value d_76382 = c[0]; 
return Value(((0.2 * num(({ const Value t168149[] = {d_76382}; call(G.rainNorth_2682, undefined, t168149, uint32_t(1)); }))) - 0.4));
}
// species 84704
Value w12494(const Call& c) { (void)c;     Value r_76773 = c[0]; 
return (less(r_76773, Value(0.34), 0) ? listed({TX(7665), Value(7.0), Value(13.0)}) : (less(r_76773, Value(0.62), 0) ? listed({TX(8377), Value(6.0), Value(12.0)}) : (less(r_76773, Value(0.8), 0) ? listed({TX(1368), Value(2.4), Value(4.4)}) : listed({TX(8379), Value(1.0), Value(2.4)}))));
}
// turn 85622
Value w12550(const Call& c) { (void)c;     Value t_76966 = c[0]; Value v_76967 = c[1]; Value half6_76968 = c[2]; 
double T5_76969 = ((2.0 * num(half6_76968)) / num(v_76967)); double q2_76970 = Jmod((Jmod((num(t_76966) / T5_76969), 2.0) + 2.0), 2.0);
return ((q2_76970 < 1.0) ? listed({Value((((q2_76970 * 2.0) - 1.0) * num(half6_76968))), Value(1.0)}) : listed({Value(((3.0 - (q2_76970 * 2.0)) * num(half6_76968))), Value((-1.0))}));
}
// function 86455
Value w12616(const Call& c) { (void)c;     Value __77564 = c[0]; Value e_77565 = c[1]; 
return listed({Value(((-9.6) + (num(e_77565) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_77565)) & i32(1.0)))))});
}
// bikesrow 87066
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value K_78048 = c[0]; Value q2_78049 = c[1]; Value T5_78050 = c[2]; 
Value P15_78051 = ({ const Value t172759[] = {K_78048, T5_78050}; call(G.small6_2759, undefined, t172759, uint32_t(2)); });
{ double e_78052 = 0.0;
for (; (e_78052 < 6.0); (e_78052 = (e_78052 + 1.0))) {
(void)({ const Value t172761[] = {({ const Value t172762[] = {K_78048, ({ const Value t172763 = P15_78051; ({ const Value t172764[] = {Value(((-0.9) + (e_78052 * 0.92)))}; invoke(t172763, NM(114), SITE(115513), t172764, uint32_t(1)); }); }), ({ const Value t172765 = P15_78051; ({ const Value t172766[] = {Value(0.0)}; invoke(t172765, NM(271), SITE(115514), t172766, uint32_t(1)); }); }), get(P15_78051, NM(265), SITE(115515)), get(P15_78051, NM(269), SITE(115516))}; call(G.pen5_2513, undefined, t172762, uint32_t(5)); }), Value(std::fabs(num(({ Value t172767 = get(q2_78049, NM(141), SITE(115517)); add(t172767, Value((e_78052 * 2.0))); })))), get(T5_78050, NM(182), SITE(115518))}; call(G.rear_2575, undefined, t172761, uint32_t(3)); });
} }
(void)({ const Value t172768 = P15_78051; ({ const Value t172769[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t172770 = T5_78050; ({ const Value t172771[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t172770, NM(182), SITE(115519), t172771, uint32_t(1)); }); })}; invoke(t172768, NM(113), SITE(115520), t172769, uint32_t(5)); }); });
(void)({ const Value t172772 = P15_78051; ({ const Value t172773[] = {TX(8510), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t172774 = K_78048; ({ const Value t172775[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t172774, NM(263), SITE(115521), t172775, uint32_t(1)); }); })}; invoke(t172772, NM(39), SITE(115522), t172773, uint32_t(5)); }); });
return undefined;
}
// lagoon 87558
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value X_78212 = c[0]; Value z_78213 = c[1]; Value base10_78214 = c[2]; Value k_78215 = c[3]; Value sd_78216 = c[4]; 
Value n3_78217 = ({ const Value t173170[] = {sd_78216, k_78215, X_78212, z_78213}; call(G.roll3_2833, undefined, t173170, uint32_t(4)); }); double end_78218 = (72.0 + (16.0 * num(({ const Value t173171[] = {sd_78216, Value(1627.0), Value((num(X_78212) / 420.0))}; call(G.noise_261, undefined, t173171, uint32_t(3)); }))));
if (less(z_78213, Value((end_78218 + 16.0)), 0)) {
return ({ const Value t173172[] = {({ Value t173175 = ({ const Value t173173[] = {Value((num(base10_78214) - 0.6)), Value(Jmax(1.4, (num(base10_78214) - 3.0))), ({ const Value t173174[] = {z_78213, Value(40.0), Value(60.0)}; call(G.ease_259, undefined, t173174, uint32_t(3)); })}; call(G.mix3_257, undefined, t173173, uint32_t(3)); }); add(t173175, Value((0.2 * num(n3_78217)))); }), Value((-5.0)), ({ const Value t173176[] = {z_78213, Value((end_78218 - 6.0)), Value((end_78218 + 16.0))}; call(G.ease_259, undefined, t173176, uint32_t(3)); })}; call(G.mix3_257, undefined, t173172, uint32_t(3)); });
}
if (less(z_78213, Value(640.0), 0)) {
return Value(((less(z_78213, Value(200.0), 1) && less(({ const Value t173177[] = {sd_78216, add(k_78215, Value(220.0)), Value((num(X_78212) / ((num(z_78213) * 0.5) + 60.0)))}; call(G.noise_261, undefined, t173177, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_78217))) : (-8.0)));
}
return Value(({ double t173178 = (2.2 + (0.0006 * num(z_78213))); (t173178 + (0.5 * num(n3_78217))); }));
}
// function 89905
Value w12912(const Call& c) { (void)c;   const double a2_79450 = num(c.fn->held_()[0]);  Value __79456 = c[0]; Value e_79457 = c[1]; 
return listed({listed({Value(((a2_79450 + 6.5) + (num(e_79457) * 6.5))), Value(4.0)}), listed({Value(((a2_79450 + 6.5) + (num(e_79457) * 6.5))), Value(31.0)})});
}
// landmark 92523
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value sq_80462 = c[0]; Value seed2_80463 = c[1]; Value i_80464 = c[2]; 
double b_80465 = std::floor((num(i_80464) / 40.0)); double k_80466 = (num(i_80464) - (b_80465 * 40.0));
return ({ const Value t178969 = G.ONCE_3011; ({ const Value t178970[] = {Value(function(w13168, "", 2, {sq_80462, Value(k_80466), seed2_80463, Value(b_80465)}, 2))}; invoke(t178969, NM(381), SITE(118965), t178970, uint32_t(1)); }); });
}
// function 94907
Value w13273(const Call& c) { (void)c;     Value p_80768 = c[0]; 
return ({ const Value t179530 = p_80768; ({ const Value t179531[] = {Value(0.0), Value(4.0)}; invoke(t179530, NM(232), SITE(119324), t179531, uint32_t(2)); }); });
}
// function 95464
Value w13305(const Call& c) { (void)c;   const double k_80883 = num(c.fn->held_()[0]); const Value B13_80880 = c.fn->held_()[1];  Value q2_80884 = c[0]; 
return listed({Value((num(element(q2_80884, 0.0)) * k_80883)), Value((num(element(q2_80884, 1.0)) * k_80883)), Value(({ Value t179757 = element(q2_80884, 2.0); (num(t179757) * (k_80883 + (0.06 * num(get(B13_80880, NM(146), SITE(119428)))))); }))});
}
// sunmast 95616
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value K_80972 = c[0]; Value i_80973 = c[1]; Value T5_80974 = c[2]; 
Value P15_80975 = ({ const Value t179993[] = {K_80972, i_80973, T5_80974}; call(G.begin2_3176, undefined, t179993, uint32_t(3)); }); Value mat5_80976 = ({ const Value t179994[] = {K_80972, T5_80974}; call(G.matOf_3193, undefined, t179994, uint32_t(2)); }); double n3_80977 = (3.0 + Jmod(num(get(i_80973, NM(137), SITE(119580))), 3.0));
{ double e_80978 = 0.0;
for (; (e_80978 < n3_80977); (e_80978 = (e_80978 + 1.0))) {
{
double x_80979 = ((e_80978 - ((n3_80977 - 1.0) / 2.0)) * 27.0); double h4_80980 = (24.0 + (5.0 * num(({ const Value t179996[] = {get(i_80973, NM(137), SITE(119581)), Value(e_80978)}; call(G.hash_260, undefined, t179996, uint32_t(2)); })))); double a2_80981 = (0.35 + (0.65 * std::fabs(std::cos(({ double t180000 = ({ Value t179999 = get(get(get(K_80972, NM(347), SITE(119582)), NM(292), SITE(119583)), NM(353), SITE(119584)); (num(t179999) - num(({ const Value t179997 = get(K_80972, NM(150), SITE(119585)); ({ const Value t179998[] = {get(i_80973, NM(78), SITE(119586))}; invoke(t179997, NM(438), SITE(119587), t179998, uint32_t(1)); }); }))); }); (t180000 + (e_80978 * 0.04)); }))))); double w_80982 = (4.4 * a2_80981);
(void)({ const Value t180001 = P15_80975; ({ const Value t180002[] = {listed({listed({listed({Value((x_80979 - 3.4)), Value(0.0)}), listed({Value(x_80979), Value(4.0)})}), listed({listed({Value((x_80979 + 3.4)), Value(0.0)}), listed({Value(x_80979), Value(4.0)})}), listed({listed({Value(x_80979), Value(0.0)}), listed({Value(x_80979), Value((h4_80980 + 1.4))})})}), ({ const Value t180003[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_80976, undefined, t180003, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_80975, NM(265), SITE(119588))))))}; invoke(t180001, NM(276), SITE(119589), t180002, uint32_t(3)); }); });
(void)({ const Value t180004 = P15_80975; ({ const Value t180005[] = {Value((x_80979 - w_80982)), Value(5.4), Value((2.0 * w_80982)), Value((h4_80980 - 5.4)), ({ const Value t180006[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_80976, undefined, t180006, uint32_t(1)); })}; invoke(t180004, NM(113), SITE(119590), t180005, uint32_t(5)); }); });
Value l_80983 = listed({listed({listed({Value(x_80979), Value(5.4)}), listed({Value(x_80979), Value(h4_80980)})})});
{ double y_80984 = 8.0;
for (; (y_80984 < h4_80980); (void)(y_80984 = (y_80984 + 3.0))) {
(void)({ const Value t180008 = l_80983; ({ const Value t180009[] = {listed({listed({Value((x_80979 - w_80982)), Value(y_80984)}), listed({Value((x_80979 + w_80982)), Value(y_80984)})})}; invoke(t180008, NM(2), SITE(119591), t180009, uint32_t(1)); }); });
} }
(void)({ const Value t180010 = P15_80975; ({ const Value t180011[] = {l_80983, ({ const Value t180012[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_80976, undefined, t180012, uint32_t(1)); }), Value(0.7)}; invoke(t180010, NM(276), SITE(119592), t180011, uint32_t(3)); }); });
if (less(get(get(K_80972, NM(192), SITE(119593)), NM(311), SITE(119594)), Value(0.1), 1)) {
{
(void)({ const Value t180013 = get(K_80972, NM(160), SITE(119595)); const Value t180015 = get(t180013, NM(30), SITE(119596)); const double t180016 = (num(t180015) * (0.3 * num(get(get(K_80972, NM(192), SITE(119597)), NM(311), SITE(119598))))); set(t180013, NM(30), Value(t180016), SITE(119599)); t180016; });
(void)({ const Value t180017 = P15_80975; ({ const Value t180018[] = {listed({listed({Value((x_80979 - w_80982)), Value(9.0)}), listed({Value((x_80979 + w_80982)), Value(14.0)}), listed({Value((x_80979 + w_80982)), Value(19.0)}), listed({Value((x_80979 - w_80982)), Value(14.0)})}), ({ const Value t180019[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_80976, undefined, t180019, uint32_t(1)); }), Value(false)}; invoke(t180017, NM(275), SITE(119600), t180018, uint32_t(3)); }); });
(void)({ const Value t180020 = get(K_80972, NM(160), SITE(119601)); const Value t180022 = get(t180020, NM(30), SITE(119602)); const double t180023 = (num(t180022) / (0.3 * num(get(get(K_80972, NM(192), SITE(119603)), NM(311), SITE(119604))))); set(t180020, NM(30), Value(t180023), SITE(119605)); t180023; });
}
}
(void)({ const Value t180024[] = {K_80972, P15_80975, Value(x_80979), Value((h4_80980 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_80978 * 0.7))}; call(G.blinker_3194, undefined, t180024, uint32_t(7)); });
}
} }
return undefined;
}
// icecart 95844
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K_81094 = c[0]; Value q2_81095 = c[1]; Value T5_81096 = c[2]; 
double u_81097 = (std::sin(num(({ double t180418 = (num(get(K_81094, NM(154), SITE(119858))) * 0.08); add(Value(t180418), get(q2_81095, NM(141), SITE(119859))); }))) * 9.0); double d_81098 = ((std::cos(num(({ double t180419 = (num(get(K_81094, NM(154), SITE(119860))) * 0.08); add(Value(t180419), get(q2_81095, NM(141), SITE(119861))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_81099 = ({ const Value t180420 = K_81094; ({ const Value t180421[] = {add(get(q2_81095, NM(78), SITE(119862)), Value(u_81097)), get(q2_81095, NM(139), SITE(119863))}; invoke(t180420, NM(323), SITE(119864), t180421, uint32_t(2)); }); }); Value P15_81100 = ({ const Value t180422[] = {K_81094, x_81099, add(({ const Value t180423 = K_81094; ({ const Value t180424[] = {({ const Value t180425 = get(K_81094, NM(79), SITE(119865)); ({ const Value t180426[] = {add(get(q2_81095, NM(78), SITE(119866)), Value(u_81097)), get(q2_81095, NM(139), SITE(119867))}; invoke(t180425, NM(54), SITE(119868), t180426, uint32_t(2)); }); }), get(q2_81095, NM(139), SITE(119869))}; invoke(t180423, NM(324), SITE(119870), t180424, uint32_t(2)); }); }), Value(1.0)), get(T5_81096, NM(265), SITE(119871)), get(T5_81096, NM(269), SITE(119872)), Value(d_81098)}; call(G.pen5_2513, undefined, t180422, uint32_t(6)); }); Value f3_81101 = get(T5_81096, NM(182), SITE(119873));
(void)({ const double t180427 = 0.9; set(get(K_81094, NM(160), SITE(119874)), NM(183), Value(t180427), SITE(119875)); t180427; });
(void)({ const Value t180428 = T5_81096; ({ const Value t180429[] = {x_81099, ({ const Value t180430 = P15_81100; ({ const Value t180431[] = {Value(0.0)}; invoke(t180430, NM(271), SITE(119876), t180431, uint32_t(1)); }); }), Value(2.6)}; invoke(t180428, NM(341), SITE(119877), t180429, uint32_t(3)); }); });
(void)({ const Value t180432 = P15_81100; ({ const Value t180433[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t180434[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_81101, undefined, t180434, uint32_t(1)); })}; invoke(t180432, NM(113), SITE(119878), t180433, uint32_t(5)); }); });
{ double e_81102 = 0.0;
for (; (e_81102 < 3.0); (e_81102 = (e_81102 + 1.0))) {
(void)({ const Value t180436 = P15_81100; ({ const Value t180437[] = {Value(((-2.9) + (e_81102 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t180438[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_81101, undefined, t180438, uint32_t(1)); })}; invoke(t180436, NM(113), SITE(119879), t180437, uint32_t(5)); }); });
} }
(void)({ const Value t180439 = P15_81100; ({ const Value t180440[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t180441[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_81101, undefined, t180441, uint32_t(1)); })}; invoke(t180439, NM(113), SITE(119880), t180440, uint32_t(5)); }); });
(void)({ const Value t180442 = P15_81100; ({ const Value t180443[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t180442, NM(276), SITE(119881), t180443, uint32_t(3)); }); });
for (Walk t180444(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t180444.next();) { Value X_81103 = t180444.now();
(void)({ const Value t180445 = P15_81100; ({ const Value t180446[] = {X_81103, Value(0.36), Value(0.36), ({ const Value t180447[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_81101, undefined, t180447, uint32_t(1)); }), Value(true)}; invoke(t180445, NM(262), SITE(119882), t180446, uint32_t(5)); }); });
}
return undefined;
}
// curtain 97892
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value K_82063 = c[0]; Value P15_82064 = c[1]; Value a2_82065 = c[2]; Value y_82066 = c[3]; Value w_82067 = c[4]; Value h4_82068 = c[5]; Value q2_82069 = c[6]; Value t_82070 = c[7]; 
Value f3_82071 = ({ const Value t182760[] = {K_82063}; call(G.near6_2510, undefined, t182760, uint32_t(1)); }); double n3_82072 = Jmax(2.0, Jround((num(w_82067) / 0.5)));
(void)({ const Value t182761 = P15_82064; ({ const Value t182762[] = {listed({listed({listed({Value((num(a2_82065) - 0.1)), y_82066}), listed({add(add(a2_82065, w_82067), Value(0.1)), y_82066})})}), ({ const Value t182763[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_82071, undefined, t182763, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_82064, NM(265), SITE(121185))))))}; invoke(t182761, NM(276), SITE(121186), t182762, uint32_t(3)); }); });
{ double i_82075 = 0.0;
for (; (i_82075 < n3_82072); (i_82075 = (i_82075 + 1.0))) {
(void)({ const Value t182765 = P15_82064; ({ const Value t182766[] = {listed({listed({add(add(a2_82065, Value(((num(w_82067) * i_82075) / n3_82072))), Value(0.02)), y_82066}), listed({Value((num(add(a2_82065, Value(((num(w_82067) * (i_82075 + 1.0)) / n3_82072)))) - 0.02)), y_82066}), listed({Value(({ double t182767 = (num(add(a2_82065, Value(((num(w_82067) * (i_82075 + 1.0)) / n3_82072)))) - 0.03); (t182767 + f13511(i_82075, K_82063, a2_82065)); })), Value((num(y_82066) - num(h4_82068)))}), listed({({ Value t182768 = add(add(a2_82065, Value(((num(w_82067) * i_82075) / n3_82072))), Value(0.03)); add(t182768, Value(f13511(i_82075, K_82063, a2_82065))); }), Value((num(y_82066) - num(h4_82068)))})}), ({ const Value t182769[] = {q2_82069}; call(f3_82071, undefined, t182769, uint32_t(1)); }), Value(false)}; invoke(t182765, NM(275), SITE(121187), t182766, uint32_t(3)); }); });
} }
if (truthy(({ const Value t182770 = t_82070; !truthy(t182770) ? t182770 : Value(((num(h4_82068) * num(get(P15_82064, NM(265), SITE(121188)))) > 5.0)); }))) {
(void)({ const Value t182771 = P15_82064; ({ const Value t182772[] = {t_82070, add(a2_82065, Value((num(w_82067) / 2.0))), Value((num(y_82066) - (num(h4_82068) * 0.82))), Value(({ double t182775 = (num(h4_82068) * 0.72); Jmin(t182775, ({ double t182774 = (num(w_82067) * 0.9); (t182774 / num(lengthOf(({ Arr* t182773 = array(1); spread(t182773, t_82070); Value{t182773}; }), SITE(121189)))); })); })), ({ const Value t182776 = K_82063; ({ const Value t182777[] = {({ const Value t182778 = get(K_82063, NM(192), SITE(121190)); ({ const Value t182779[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t182778, NM(297), SITE(121191), t182779, uint32_t(1)); }); })}; invoke(t182776, NM(263), SITE(121192), t182777, uint32_t(1)); }); })}; invoke(t182771, NM(39), SITE(121193), t182772, uint32_t(5)); }); });
}
return undefined;
}
// seasonHue 98497
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value K_82268 = c[0]; 
Value d_82269 = ({ const Value t183112[] = {K_82268}; call(G.dayOf2_3230, undefined, t183112, uint32_t(1)); }); Value r_82270 = ({ const Value t183113 = G.WHEN_3235; ({ const Value t183114[] = {d_82269}; invoke(t183113, NM(785), SITE(121311), t183114, uint32_t(1)); }); }); double b_82271 = ({ Value t183117 = ({ const Value t183115 = G.WHEN_3235; ({ const Value t183116[] = {d_82269}; invoke(t183115, NM(305), SITE(121312), t183116, uint32_t(1)); }); }); (num(t183117) * (1.0 - num(r_82270))); }); Value s2_82272 = ({ const Value t183118 = G.WHEN_3235; ({ const Value t183119[] = {Value((num(d_82269) - 5.0))}; invoke(t183118, NM(3139), SITE(121313), t183119, uint32_t(1)); }); });
return listed({({ const Value t183120[] = {({ const Value t183121[] = {({ const Value t183122[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_82270}; call(G.rgb7_3237, undefined, t183122, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_82271 * 0.85))}; call(G.rgb7_3237, undefined, t183121, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_82272) * 0.5))}; call(G.rgb7_3237, undefined, t183120, uint32_t(3)); }), ({ const Value t183123[] = {({ const Value t183124[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_82270}; call(G.rgb7_3237, undefined, t183124, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_82271 * 0.8))}; call(G.rgb7_3237, undefined, t183123, uint32_t(3)); })});
}
// fl 99214
Value f13579(double q2_82465, double n3_82463) { Globals& G = *now_; 
return made(SHAPE(1963), {Value((5.0 + double(i32((num(({ const Value t183393[] = {Value(n3_82463), Value(q2_82465)}; call(G.hash_260, undefined, t183393, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 99246
Value w13587(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183420[] = {K_82482, P15_82483, Value(0.0), Value((num(G17_82486) * 0.5)), Value(n3_82489), X_82487}; call(G.oldshop_3323, undefined, t183420, uint32_t(6)); });
}
// function 100073
Value w13618(const Call& c) { (void)c;   const Value K_82627 = c.fn->held_()[0]; const Value z_82629 = c.fn->held_()[1];  Value x_82635 = c[0]; 
return ({ const Value t183657 = get(K_82627, NM(79), SITE(121572)); ({ const Value t183658[] = {x_82635, z_82629}; invoke(t183657, NM(54), SITE(121573), t183658, uint32_t(2)); }); });
}
// pick6 100139
Value f13626(double q2_82700, Value seed2_82688) { Globals& G = *now_; 
return ({ Value t183802 = G.BAND_3229; element(t183802, ({ const Value t183801[] = {add(Value((q2_82700 * 5.0)), seed2_82688), Value(8.0)}; call(G.mod2_3296, undefined, t183801, uint32_t(2)); })); });
}
// function 101210
Value w13670(const Call& c) { (void)c;   const Value d_83056 = c.fn->held_()[0];  Value q2_83060 = c[0]; 
return Value((less(d_83056, element(q2_83060, 0.0), 3) && less(d_83056, element(q2_83060, 1.0), 0)));
}
// function 101297
Value w13677(const Call& c) { (void)c;     Value __83120 = c[0]; Value q2_83121 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_83121) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_83121) * 2.5))), Value(0.9)})});
}
// tint 101873
Value w13725(const Call& c) { (void)c;   const Value f3_83450 = c.fn->held_()[0];  Value q2_83455 = c[0]; 
return (((equal(Value(kindOf(q2_83455)), TX(112)) && equal(element(q2_83455, 0.0), TX(533))) && equal(lengthOf(q2_83455, SITE(122780)), Value(7.0))) ? ({ const Value t185969[] = {f13723(q2_83455)}; call(f3_83450, undefined, t185969, uint32_t(1)); }) : q2_83455);
}
// yatai 102488
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K_83909 = c[0]; Value q2_83910 = c[1]; Value T5_83911 = c[2]; 
Value P15_83912 = ({ const Value t187315[] = {K_83909, T5_83911}; call(G.at8_3388, undefined, t187315, uint32_t(2)); }); Value f3_83913 = ({ const Value t187316[] = {K_83909}; call(G.near6_2510, undefined, t187316, uint32_t(1)); }); Value red_83914 = ({ Value t187318 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t187318, ({ const Value t187317[] = {get(q2_83910, NM(141), SITE(123537)), Value(3.0)}; call(G.mod2_3296, undefined, t187317, uint32_t(2)); })); }); const Value t187321 = listOf(({ Value t187320 = listed({listed({TX(2289), Value(1.0)}), listed({TX(8850), Value(0.0)}), listed({TX(2291), Value(1.0)}), listed({TX(8851), Value(0.0)})}); element(t187320, ({ const Value t187319[] = {get(q2_83910, NM(141), SITE(123538)), Value(4.0)}; call(G.mod2_3296, undefined, t187319, uint32_t(2)); })); })); Value name_83915 = element(t187321, 0.0); Value big3_83916 = element(t187321, 1.0);
(void)({ const Value t187322 = T5_83911; ({ const Value t187323[] = {get(T5_83911, NM(7), SITE(123539)), get(T5_83911, NM(8), SITE(123540)), Value(2.4)}; invoke(t187322, NM(341), SITE(123541), t187323, uint32_t(3)); }); });
(void)({ const Value t187324 = P15_83912; ({ const Value t187325[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t187326[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_83913, undefined, t187326, uint32_t(1)); }), Value(1.6)}; invoke(t187324, NM(276), SITE(123542), t187325, uint32_t(3)); }); });
(void)({ const Value t187327 = P15_83912; ({ const Value t187328[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t187329[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_83913, undefined, t187329, uint32_t(1)); })}; invoke(t187327, NM(113), SITE(123543), t187328, uint32_t(5)); }); });
(void)({ const Value t187330 = P15_83912; ({ const Value t187331[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t187332[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_83913, undefined, t187332, uint32_t(1)); })}; invoke(t187330, NM(275), SITE(123544), t187331, uint32_t(2)); }); });
(void)({ const Value t187333[] = {K_83909, P15_83912, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_83914, name_83915}; call(G.noren_3256, undefined, t187333, uint32_t(8)); });
for (Walk t187334(listed({Value((-2.5)), Value(2.5)})); t187334.next();) { Value a2_83917 = t187334.now();
(void)({ const Value t187335[] = {K_83909, P15_83912, a2_83917, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3255, undefined, t187335, uint32_t(7)); });
}
if (less(({ const Value t187336[] = {K_83909}; call(G.eve3_3242, undefined, t187336, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t187337[] = {K_83909, ({ const Value t187338 = P15_83912; ({ const Value t187339[] = {Value(0.0)}; invoke(t187338, NM(114), SITE(123545), t187339, uint32_t(1)); }); }), ({ const Value t187340 = P15_83912; ({ const Value t187341[] = {Value(1.5)}; invoke(t187340, NM(271), SITE(123546), t187341, uint32_t(1)); }); }), Value((3.6 * num(get(P15_83912, NM(265), SITE(123547))))), G.WARM24_3223, Value((0.75 * num(({ const Value t187342[] = {K_83909}; call(G.eve3_3242, undefined, t187342, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t187337, uint32_t(6)); });
}
(void)({ const Value t187343[] = {K_83909, P15_83912, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_83910, NM(141), SITE(123548))}; call(G.steam_3291, undefined, t187343, uint32_t(8)); });
(void)({ const Value t187344 = K_83909; ({ const Value t187345[] = {add(get(q2_83910, NM(78), SITE(123549)), Value(0.4)), add(get(q2_83910, NM(139), SITE(123550)), Value(0.5)), ({ Obj* t187346 = object(6); copyInto(t187346, ({ const Value t187347 = K_83909; ({ const Value t187348[] = {get(q2_83910, NM(141), SITE(123551))}; invoke(t187347, NM(379), SITE(123552), t187348, uint32_t(1)); }); })); t187346->put(NM(92), TX(7526)); t187346->put(NM(104), Value(1.0)); t187346->put(NM(105), TX(2172)); t187346->put(NM(144), TX(951)); t187346->put(NM(154), get(K_83909, NM(154), SITE(123553))); Value{t187346}; })}; invoke(t187344, NM(157), SITE(123554), t187345, uint32_t(3)); }); });
{ double e_83918 = 0.0;
for (; (e_83918 < 3.0); (e_83918 = (e_83918 + 1.0))) {
(void)({ const Value t187350 = K_83909; ({ const Value t187351[] = {Value(({ double t187352 = (num(get(q2_83910, NM(78), SITE(123555))) - 1.4); (t187352 + (e_83918 * 1.2)); })), Value((num(get(q2_83910, NM(139), SITE(123556))) - 0.35)), ({ Obj* t187353 = object(4); copyInto(t187353, ({ const Value t187354 = K_83909; ({ const Value t187355[] = {({ Value t187356 = add(get(q2_83910, NM(141), SITE(123557)), Value(3.0)); add(t187356, Value(e_83918)); })}; invoke(t187354, NM(379), SITE(123558), t187355, uint32_t(1)); }); })); t187353->put(NM(144), (truthy(big3_83916) ? TX(1197) : TX(70))); t187353->put(NM(718), (truthy(big3_83916) ? TX(1375) : ({ 0.0; undefined; }))); t187353->put(NM(145), Value((truthy(double(i32(e_83918) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t187353}; })}; invoke(t187350, NM(157), SITE(123559), t187351, uint32_t(3)); }); });
} }
return undefined;
}
// dango 102501
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value K_83919 = c[0]; Value q2_83920 = c[1]; Value T5_83921 = c[2]; 
Value P15_83922 = ({ const Value t187357[] = {K_83919, T5_83921}; call(G.at8_3388, undefined, t187357, uint32_t(2)); }); Value f3_83923 = ({ const Value t187358[] = {K_83919}; call(G.near6_2510, undefined, t187358, uint32_t(1)); });
(void)({ const Value t187359 = T5_83921; ({ const Value t187360[] = {get(T5_83921, NM(7), SITE(123560)), get(T5_83921, NM(8), SITE(123561)), Value(1.8)}; invoke(t187359, NM(341), SITE(123562), t187360, uint32_t(3)); }); });
(void)({ const Value t187361[] = {K_83919, P15_83922, Value(2.8), ({ Value t187363 = listed({TX(8797), TX(8852), TX(8853), TX(2350)}); element(t187363, ({ const Value t187362[] = {get(q2_83920, NM(141), SITE(123563)), Value(4.0)}; call(G.mod2_3296, undefined, t187362, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_83920, NM(141), SITE(123564))}; call(G.stand4_3395, undefined, t187361, uint32_t(7)); });
(void)({ const Value t187364 = P15_83922; ({ const Value t187365[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t187366[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_83923, undefined, t187366, uint32_t(1)); })}; invoke(t187364, NM(113), SITE(123565), t187365, uint32_t(5)); }); });
(void)({ double t187367 = (num(get(q2_83920, NM(78), SITE(123566))) - 0.5); Value t187368 = add(get(q2_83920, NM(139), SITE(123567)), Value(0.3)); Value t187369 = get(q2_83920, NM(141), SITE(123568)); f3782(K_83919, Value(t187367), t187368, t187369, made(SHAPE(1984), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t187370 = K_83919; ({ const Value t187371[] = {add(get(q2_83920, NM(78), SITE(123569)), Value(2.3)), Value((num(get(q2_83920, NM(139), SITE(123570))) - 0.1)), ({ Obj* t187372 = object(3); copyInto(t187372, ({ const Value t187373 = K_83919; ({ const Value t187374[] = {add(get(q2_83920, NM(141), SITE(123571)), Value(2.0))}; invoke(t187373, NM(379), SITE(123572), t187374, uint32_t(1)); }); })); t187372->put(NM(144), TX(1197)); t187372->put(NM(145), Value(1.0)); Value{t187372}; })}; invoke(t187370, NM(157), SITE(123573), t187371, uint32_t(3)); }); });
Value c2_83924 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t187375 = P15_83922; ({ const Value t187376[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t187377[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83923, undefined, t187377, uint32_t(1)); }), Value(1.3)}; invoke(t187375, NM(276), SITE(123574), t187376, uint32_t(3)); }); });
(void)({ const Value t187378 = P15_83922; ({ const Value t187379[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t187380[] = {element(c2_83924, 0.0)}; call(f3_83923, undefined, t187380, uint32_t(1)); })}; invoke(t187378, NM(275), SITE(123575), t187379, uint32_t(2)); }); });
return undefined;
}
// function 102655
Value w13815(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84025 = c.fn->held_()[0]; const Value q2_84026 = c.fn->held_()[1]; const Value T5_84027 = c.fn->held_()[2];  Value X_84028 = c[0]; Value d_84029 = c[1]; Value u_84030 = c[2]; 
(void)({ const Value t187679 = K_84025; ({ const Value t187680[] = {X_84028, get(q2_84026, NM(139), SITE(123789)), ({ Obj* t187681 = object(5); copyInto(t187681, ({ const Value t187682 = K_84025; ({ const Value t187683[] = {get(q2_84026, NM(141), SITE(123790))}; invoke(t187682, NM(379), SITE(123791), t187683, uint32_t(1)); }); })); t187681->put(NM(92), TX(8863)); t187681->put(NM(98), TX(8863)); t187681->put(NM(145), d_84029); t187681->put(NM(142), ({ const Value t187684[] = {u_84030}; call(G.step3_3393, undefined, t187684, uint32_t(1)); })); Value{t187681}; })}; invoke(t187679, NM(157), SITE(123792), t187680, uint32_t(3)); }); });
Value P15_84031 = ({ const Value t187685[] = {K_84025, ({ const Value t187686 = K_84025; ({ const Value t187687[] = {X_84028, get(q2_84026, NM(139), SITE(123793))}; invoke(t187686, NM(323), SITE(123794), t187687, uint32_t(2)); }); }), ({ const Value t187688 = K_84025; ({ const Value t187689[] = {({ const Value t187690 = get(K_84025, NM(150), SITE(123795)); ({ const Value t187691[] = {X_84028}; invoke(t187690, NM(42), SITE(123796), t187691, uint32_t(1)); }); }), get(q2_84026, NM(139), SITE(123797))}; invoke(t187688, NM(324), SITE(123798), t187689, uint32_t(2)); }); }), get(T5_84027, NM(265), SITE(123799)), get(T5_84027, NM(269), SITE(123800)), d_84029}; call(G.pen6_3233, undefined, t187685, uint32_t(6)); });
(void)({ const Value t187692 = P15_84031; ({ const Value t187693[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t187695 = ({ const Value t187694[] = {K_84025}; call(G.near6_2510, undefined, t187694, uint32_t(1)); }); ({ const Value t187696[] = {({ Value t187698 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t187698, ({ const Value t187697[] = {get(q2_84026, NM(141), SITE(123801)), Value(3.0)}; call(G.mod2_3296, undefined, t187697, uint32_t(2)); })); })}; call(t187695, undefined, t187696, uint32_t(1)); }); })}; invoke(t187692, NM(513), SITE(123802), t187693, uint32_t(2)); }); });
(void)({ const Value t187699 = P15_84031; ({ const Value t187700[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T5_84027, NM(269), SITE(123803))}; invoke(t187699, NM(513), SITE(123804), t187700, uint32_t(3)); }); });
(void)({ const Value t187701 = P15_84031; ({ const Value t187702[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t187704 = ({ const Value t187703[] = {K_84025}; call(G.near6_2510, undefined, t187703, uint32_t(1)); }); ({ const Value t187705[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t187704, undefined, t187705, uint32_t(1)); }); })}; invoke(t187701, NM(275), SITE(123805), t187702, uint32_t(2)); }); });
return undefined;
}
// deers 102759
Value w13826(const Call& c) { (void)c;     Value K_84101 = c[0]; Value q2_84102 = c[1]; Value T5_84103 = c[2]; 
double n3_84104 = (2.0 + double(i32((num(({ const Value t187902 = T5_84103; ({ const Value t187903[] = {Value(1.0)}; invoke(t187902, NM(158), SITE(123885), t187903, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_84105 = 0.0;
for (; (j_84105 < n3_84104); (j_84105 = (j_84105 + 1.0))) {
(void)({ const Value t187905 = K_84101; ({ const Value t187906[] = {TX(8872), ({ Value t187910 = ({ Value t187907 = get(q2_84102, NM(78), SITE(123886)); add(t187907, Value(((j_84105 - (n3_84104 / 2.0)) * 2.0))); }); add(t187910, ({ const Value t187908 = T5_84103; ({ const Value t187909[] = {Value((3.0 + j_84105))}; invoke(t187908, NM(158), SITE(123887), t187909, uint32_t(1)); }); })); }), Value(({ Value t187911 = get(q2_84102, NM(139), SITE(123888)); (num(t187911) - (0.6 * double(i32(j_84105) & i32(1.0)))); })), made(SHAPE(1986), {Value((less(({ const Value t187912 = T5_84103; ({ const Value t187913[] = {Value((8.0 + j_84105))}; invoke(t187912, NM(158), SITE(123889), t187913, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t187914 = (num(get(K_84101, NM(154), SITE(123890))) * 0.23); (t187914 + (j_84105 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8873), TX(8874), Value(((j_84105 == (n3_84104 - 1.0)) ? 0.7 : 1.0)), Value(({ double t187915 = (num(get(K_84101, NM(154), SITE(123891))) * 3.0); (t187915 + j_84105); }))})}; invoke(t187905, NM(1087), SITE(123892), t187906, uint32_t(4)); }); });
} }
return undefined;
}
// during 103361
Value w13883(const Call& c) { (void)c;     Value a2_84369 = c[0]; Value b_84370 = c[1]; Value t188554 = c[2]; if (t188554.undef()) t188554 = Value(function(w13884, "f3", 0, {}, 2)); Value f3_84371 = t188554; 
return Value(function(w13885, "", 1, {a2_84369, b_84370, f3_84371}, 2));
}
// peak3 105974
Value f14055(Value p_85101, Value q2_85102, Value r_85103, Value c2_85104, Value L3_85082) { 
return ({ const Value t189673 = L3_85082; ({ const Value t189674[] = {p_85101, q2_85102, r_85103, r_85103, c2_85104, Value(3.0)}; invoke(t189673, NM(1663), SITE(124987), t189674, uint32_t(6)); }); });
}
// around 106293
Value w14103(const Call& c) { (void)c;     Value x02_85398 = c[0]; Value x12_85399 = c[1]; Value o0_85400 = c[2]; Value o1_85401 = c[3]; Value y_85402 = c[4]; 
return made(SHAPE(103), {listed({listed({x02_85398, o0_85400}), listed({x12_85399, o0_85400}), listed({x12_85399, o1_85401}), listed({x02_85398, o1_85401})}), y_85402});
}
// end 106693
double f14131(Value X_85515, Value l_85508) { 
return ({ Value t190432 = get(l_85508, NM(371), SITE(125432)); (num(t190432) - std::fabs((num(X_85515) - num(get(l_85508, NM(78), SITE(125433)))))); });
}
// panes5 106843
Value f14159(double a2_85715, double z_85716, double y02_85717, double y12_85718, double w2_85719, double every2_85720, double wide4_85721, Value far7_85663, Value glass3_85680, double gk_85681, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { Globals& G = *now_; 
if ((std::fabs(num(far7_85663)) > 700.0)) {
{
(void)f14156(Value(a2_85715), Value(z_85716), y02_85717, y12_85718, w2_85719, ({ const Value t190615[] = {glass3_85680, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3619, undefined, t190615, uint32_t(3)); }), gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
return undefined;
}
}
{ double u_85722 = a2_85715;
for (; ((u_85722 + wide4_85721) <= (z_85716 + 0.01)); (void)(u_85722 = (u_85722 + every2_85720))) {
(void)({ double t190617 = u_85722; f14156(Value(t190617), Value((u_85722 + wide4_85721)), y02_85717, y12_85718, w2_85719, glass3_85680, gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669); });
} }
return undefined;
}
// trolley 107983
Value w14204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85977 = c[0]; Value d_85978 = c[1]; 
(void)({ const Value t190927 = self; ({ const Value t190928[] = {X_85977, d_85978}; invoke(t190927, NM(54), SITE(125750), t190928, uint32_t(2)); }); });
Value c2_85979 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_85980 = 0.0;
for (; (i_85980 < 6.0); (i_85980 = (i_85980 + 1.0))) {
(void)({ const Value t190930 = self; ({ const Value t190931[] = {add(X_85977, Value((i_85980 * 0.15))), Value((0.5 - (0.015 * i_85980))), d_85978, add(X_85977, Value((i_85980 * 0.17))), Value(0.95), d_85978, Value(0.015), c2_85979}; invoke(t190930, NM(741), SITE(125751), t190931, uint32_t(8)); }); });
} }
for (Walk t190932(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t190932.next();) { Value y_85981 = t190932.now();
{
(void)({ const Value t190933 = self; ({ const Value t190934[] = {X_85977, y_85981, d_85978, add(X_85977, Value(0.88)), y_85981, d_85978, Value(0.018), c2_85979}; invoke(t190933, NM(741), SITE(125752), t190934, uint32_t(8)); }); });
(void)({ const Value t190935 = self; ({ const Value t190936[] = {X_85977, y_85981, add(d_85978, Value(0.5)), add(X_85977, Value(0.88)), y_85981, add(d_85978, Value(0.5)), Value(0.018), ({ const Value t190937[] = {c2_85979, Value(0.8)}; call(G.dim8_3669, undefined, t190937, uint32_t(2)); })}; invoke(t190935, NM(741), SITE(125753), t190936, uint32_t(8)); }); });
}
}
(void)({ const Value t190938 = self; ({ const Value t190939[] = {X_85977, Value(0.22), d_85978, add(X_85977, Value(0.85)), Value(0.22), d_85978, Value(0.025), c2_85979}; invoke(t190938, NM(741), SITE(125754), t190939, uint32_t(8)); }); });
(void)({ const Value t190940 = self; ({ const Value t190941[] = {X_85977, Value(0.22), d_85978, add(X_85977, Value(0.1)), Value(0.5), d_85978, Value(0.025), c2_85979}; invoke(t190940, NM(741), SITE(125755), t190941, uint32_t(8)); }); });
(void)({ const Value t190942 = self; ({ const Value t190943[] = {Value((num(X_85977) - 0.22)), Value(1.0), d_85978, X_85977, Value(0.92), d_85978, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t190942, NM(741), SITE(125756), t190943, uint32_t(8)); }); });
for (Walk t190944(listed({Value(0.05), Value(0.8)})); t190944.next();) { Value q2_85982 = t190944.now();
(void)({ const Value t190945 = self; ({ const Value t190946[] = {add(X_85977, q2_85982), Value(0.07), Value(0.07), d_85978, get(G.C2_3670, NM(905), SITE(125757))}; invoke(t190945, NM(262), SITE(125758), t190946, uint32_t(5)); }); });
}
return undefined;
}
// power 108369
Value w14241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86288 = c[0]; Value d_86289 = c[1]; 
(void)({ const Value t191568 = self; ({ const Value t191569[] = {X_86288, d_86289}; invoke(t191568, NM(54), SITE(126034), t191569, uint32_t(2)); }); });
(void)({ const Value t191570 = self; ({ const Value t191571[] = {X_86288, add(X_86288, Value(1.5)), d_86289, add(d_86289, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t191570, NM(113), SITE(126035), t191571, uint32_t(7)); }); });
(void)({ const Value t191572 = self; ({ const Value t191573[] = {add(X_86288, Value(0.15)), add(X_86288, Value(0.7)), add(d_86289, Value(0.1)), add(d_86289, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t191572, NM(113), SITE(126036), t191573, uint32_t(7)); }); });
(void)({ const Value t191574 = self; ({ const Value t191575[] = {add(X_86288, Value(0.82)), add(X_86288, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_86289) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t191574, NM(367), SITE(126037), t191575, uint32_t(6)); }); });
(void)({ const Value t191576 = self; ({ const Value t191577[] = {add(X_86288, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_86289) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t191576, NM(262), SITE(126038), t191577, uint32_t(5)); }); });
for (Walk t191578(listed({add(X_86288, Value(0.3)), add(X_86288, Value(1.2))})); t191578.next();) { Value q2_86290 = t191578.now();
(void)({ const Value t191579 = self; ({ const Value t191580[] = {q2_86290, Value(0.2), Value(0.2), add(d_86289, Value(0.05)), get(G.C2_3670, NM(905), SITE(126039))}; invoke(t191579, NM(262), SITE(126040), t191580, uint32_t(5)); }); });
}
(void)({ const Value t191581 = self; ({ const Value t191582[] = {add(X_86288, Value(0.35)), add(d_86289, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3670, NM(2331), SITE(126041))}; invoke(t191581, NM(489), SITE(126042), t191582, uint32_t(6)); }); });
(void)({ const Value t191583 = self; ({ const Value t191584[] = {add(X_86288, Value(1.75)), add(X_86288, Value(2.1)), add(d_86289, Value(0.2)), add(d_86289, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t191583, NM(113), SITE(126043), t191584, uint32_t(7)); }); });
(void)({ const Value t191585 = get(self, NM(1827), SITE(126044)); ({ const Value t191586[] = {made(SHAPE(2010), {add(X_86288, Value(0.35)), add(d_86289, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t191585, NM(2), SITE(126045), t191586, uint32_t(1)); }); });
return undefined;
}
// function 111055
Value w14433(const Call& c) { (void)c;   const Value s2_87269 = c.fn->held_()[0];  Value q2_87273 = c[0]; 
return Value(((!truthy(get(q2_87273, NM(77), SITE(127469))) && less(s2_87269, get(q2_87273, NM(78), SITE(127470)), 1)) && less(s2_87269, get(q2_87273, NM(76), SITE(127471)), 0)));
}
// rise 111089
Value w14437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87297 = c[0]; Value p_87298 = c[1]; Value d_87299 = c[2]; Value h4_87300 = c[3]; 
Value t_87301 = get(M7_87297, NM(153), SITE(127516));
if ((!truthy(t_87301) || less(d_87299, Value(10.0), 0))) {
return h4_87300;
}
double e_87302 = ({ double t194141 = ({ Value t194139 = get(t_87301, NM(78), SITE(127517)); (num(t194139) - num(get(p_87298, NM(78), SITE(127518)))); }); Jmax(t194141, ({ Value t194140 = get(p_87298, NM(78), SITE(127519)); (num(t194140) - num(get(t_87301, NM(76), SITE(127520)))); })); }); double R5_87303 = (26.0 + (30.0 * num(({ const Value t194142[] = {d_87299, Value(17.0), Value(90.0)}; call(G.ease_259, undefined, t194142, uint32_t(3)); }))));
if (((e_87302 < 0.0) || (e_87302 >= R5_87303))) {
return h4_87300;
}
double T5_87304 = Jmax(num(h4_87300), num(({ Value t194144 = get(p_87298, NM(221), SITE(127521)); add(t194144, Value((10.3 * (1.0 - num(({ const Value t194143[] = {d_87299, Value(40.0), Value(460.0)}; call(G.ease_259, undefined, t194143, uint32_t(3)); })))))); })));
return add(h4_87300, Value(({ double t194146 = (T5_87304 - num(h4_87300)); (t194146 * (1.0 - num(({ const Value t194145[] = {Value(e_87302), Value(0.0), Value(R5_87303)}; call(G.ease_259, undefined, t194145, uint32_t(3)); })))); })));
}
// own 111404
Value w14509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87694 = c[0]; Value q2_87695 = c[1]; Value l_87696 = c[2]; Value a2_87697 = c[3]; Value b_87698 = c[4]; Value u3_87699 = c[5]; 
(void)({ const Value t194749 = u3_87699; set(self, NM(3221), t194749, SITE(127819)); t194749; });
bool hall5_87700 = ({ Value t194750 = get(q2_87695, NM(126), SITE(127820)); !equal(t194750, ({ 0.0; undefined; })); }); Value sum5_87701 = (hall5_87700 ? ({ Value t194751 = get(q2_87695, NM(126), SITE(127821)); add(t194751, get(q2_87695, NM(127), SITE(127822))); }) : Value((2.0 * num(get(q2_87695, NM(613), SITE(127823))))));
for (Walk t194752(listed({Value((-1.0)), Value(1.0)})); t194752.next();) { Value side7_87702 = t194752.now();
{
Value Q6_87703 = ({ const Value t194753[] = {get(self, NM(4), SITE(127824)), q2_87695, side7_87702}; call(G.place32_3061, undefined, t194753, uint32_t(3)); }); Value hits2_87704 = Value(array());
(void)({ Value t194754 = get(self, NM(4), SITE(127825)); Value t194755 = (less(side7_87702, Value(0.0), 0) ? a2_87697 : Value((num(sum5_87701) - num(b_87698)))); Value t194756 = (less(side7_87702, Value(0.0), 0) ? b_87698 : Value((num(sum5_87701) - num(a2_87697)))); f3374(t194754, Q6_87703, t194755, t194756, Value(function(w14510, "", 2, {hits2_87704}, 2)), undefined); });
for (Walk t194757(hits2_87704); t194757.next();) { const Value t194758 = listOf(t194757.now()); Value what_87707 = element(t194758, 0.0); Value e_87708 = element(t194758, 1.0);
(void)({ Value t194760; t194760 = ({ const Value t194761 = self; const Value t194762 = element(t194761, what_87707); if (t194762.none()) goto L194759; ({ const Value t194763[] = {k_87694, (hall5_87700 ? q2_87695 : made(SHAPE(2042), {Value((num(({ const Value t194764 = Q6_87703; ({ const Value t194765[] = {get(e_87708, NM(139), SITE(127826))}; invoke(t194764, NM(126), SITE(127827), t194765, uint32_t(1)); }); })) - 8.0)), add(({ const Value t194766 = Q6_87703; ({ const Value t194767[] = {get(e_87708, NM(139), SITE(127828))}; invoke(t194766, NM(127), SITE(127829), t194767, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_87703, l_87696, e_87708, a2_87697, b_87698}; call(t194762, t194761, t194763, uint32_t(7)); }); }); L194759: t194760; });
}
}
}
return undefined;
}
// function 111588
Value w14556(const Call& c) { (void)c;   const Value clip2_87962 = c.fn->held_()[0]; const Value side7_87966 = c.fn->held_()[1]; const Value z0_87973 = c.fn->held_()[2]; const Value k_87955 = c.fn->held_()[3];  Value f3_87974 = c[0]; 
Value z2_87975 = (truthy(clip2_87962) ? ({ const Value t195087[] = {side7_87966, get(f3_87974, NM(78), SITE(127985)), z0_87973}; call(clip2_87962, undefined, t195087, uint32_t(3)); }) : z0_87973); Value shut3_87976 = ({ const Value t195090 = clip2_87962; !truthy(t195090) ? t195090 : ({ const Value t195088 = get(get(k_87955, NM(1338), SITE(127986)), NM(3121), SITE(127987)); ({ const Value t195089[] = {Value(function(w14557, "", 1, {f3_87974}, 2))}; invoke(t195088, NM(56), SITE(127988), t195089, uint32_t(1)); }); }); });
return Value((less(side7_87966, Value(0.0), 0) ? ({ double t195091 = (30.0 - num(z2_87975)); Jmin(t195091, (truthy(shut3_87976) ? (-8.6) : (-num(get(f3_87974, NM(1698), SITE(127989)))))); }) : ({ double t195092 = (num(add(get(f3_87974, NM(1714), SITE(127990)), z2_87975)) - 35.6); Jmax(t195092, num((truthy(shut3_87976) ? add(get(f3_87974, NM(1714), SITE(127991)), Value(1.6)) : get(f3_87974, NM(1699), SITE(127992))))); })));
}
// o 111733
Value w14613(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_88187 = c.fn->held_()[0]; const Value z_88189 = c.fn->held_()[1]; const Value e_88194 = c.fn->held_()[2];  Value f3_88196 = c[0]; 
return add(({ const Value t195379 = self; ({ const Value t195380[] = {get(Q6_88187, NM(115), SITE(128208)), f3_88196, z_88189}; invoke(t195379, NM(421), SITE(128209), t195380, uint32_t(3)); }); }), e_88194);
}
// rnd2 113912
Value w14781(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3853 = ({ double t196398 = G.seed_3853; double(i32(t196398) ^ i32(double(int32_t(u32(G.seed_3853) << (u32(13.0) & 31))))); }));
(void)(G.seed_3853 = ({ double t196399 = G.seed_3853; double(i32(t196399) ^ i32(double(u32(G.seed_3853) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3853 = ({ double t196400 = G.seed_3853; double(i32(t196400) ^ i32(double(int32_t(u32(G.seed_3853) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3853) >> (u32(0.0) & 31)) / 4294967296.0));
}
// one5 114387
Value w14800(const Call& c) { (void)c;     Value k_88978 = c[0]; Value wait_88979 = c[1]; Value v_88980 = c[2]; Value t196727 = c[3]; if (t196727.undef()) t196727 = Value(object()); Value o_88981 = t196727; 
return ({ Obj* t196728 = object(4); t196728->put(NM(164), k_88978); t196728->put(NM(1001), wait_88979); t196728->put(NM(188), v_88980); copyInto(t196728, o_88981); Value{t196728}; });
}
// g 115925
double f14880(Value v_89231) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_89231)) * 1.7)), 0.8));
}
// function 116375
Value w14946(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89707 = c.fn->held_()[0];  Value i_89708 = c[0]; 
return Value(({ double t198620 = std::fabs((num(s2_89707) - num(get(i_89708, NM(78), SITE(130851))))); less(Value(t198620), add(get(G.STOP_813, NM(131), SITE(130852)), Value(40.0)), 0); }));
}
// function 116694
Value w15001(const Call& c) { (void)c;     Value i_89951 = c[0]; 
return Value((equal(get(i_89951, NM(57), SITE(131093)), TX(41)) || (equal(get(i_89951, NM(57), SITE(131094)), TX(42)) && ({ Value t198847 = get(i_89951, NM(137), SITE(131095)); !equal(t198847, ({ 0.0; undefined; })); }))));
}
// q42 116899
Value f15039(Value A3_90139, Value B13_90140, Value C6_90141, Value D10_90142, Value c3_90143, Value d_90131, Value L3_90080) { 
return (less(d_90131, Value(0.0), 1) ? ({ const Value t199306 = L3_90080; ({ const Value t199307[] = {A3_90139, B13_90140, C6_90141, D10_90142, c3_90143, Value(3.0)}; invoke(t199306, NM(1663), SITE(131453), t199307, uint32_t(6)); }); }) : ({ const Value t199308 = L3_90080; ({ const Value t199309[] = {B13_90140, A3_90139, D10_90142, C6_90141, c3_90143, Value(3.0)}; invoke(t199308, NM(1663), SITE(131454), t199309, uint32_t(6)); }); }));
}
// terrace 117687
Value w15152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90880 = c[0]; Value out10_90881 = c[1]; 
Value c2_90882 = get(i_90880, NM(1730), SITE(133099)); Value L3_90883 = ({ const Value t200772[] = {Value(60.0)}; construct(G.Heap_3984, t200772, uint32_t(1)); }); Value sg_90884 = get(i_90880, NM(115), SITE(133100)); Value F7_90885 = get(i_90880, NM(209), SITE(133101)); double x02_90886 = (num(({ Value t200773 = get(i_90880, NM(421), SITE(133102)); add(t200773, get(c2_90882, NM(255), SITE(133103))); })) - 0.5); Value x12_90887 = add(({ Value t200774 = get(i_90880, NM(421), SITE(133104)); add(t200774, get(c2_90882, NM(256), SITE(133105))); }), Value(0.5)); Value p0_90888 = ({ const Value t200775 = self; ({ const Value t200776[] = {get(i_90880, NM(114), SITE(133106)), out10_90881}; invoke(t200775, NM(194), SITE(133107), t200776, uint32_t(2)); }); }); Value C6_90889 = ({ const Value t200777 = self; ({ const Value t200778[] = {get(({ const Value t200779 = self; ({ const Value t200780[] = {get(i_90880, NM(114), SITE(133108)), ({ const Value t200781 = self; ({ const Value t200782[] = {p0_90888, get(i_90880, NM(421), SITE(133109))}; invoke(t200781, NM(1707), SITE(133110), t200782, uint32_t(2)); }); }), F7_90885, sg_90884}; invoke(t200779, NM(1703), SITE(133111), t200780, uint32_t(4)); }); }), NM(160), SITE(133112))}; invoke(t200777, NM(310), SITE(133113), t200778, uint32_t(1)); }); });
Value land2_90891 = Value(function(w15154, "land2", 2, {out10_90881, sg_90884, self}, 2)); Value pt_90892 = Value(function(w15155, "pt", 3, {out10_90881, self}, 2)); Value W9_90893 = Value(function(w15156, "W9", 2, {}, 2));
double n3_90895 = 6.0; double near13_90896 = (num(get(i_90880, NM(114), SITE(133114))) - 1.6); Value far7_90897 = add(get(i_90880, NM(114), SITE(133115)), Value(7.0));
{ double e_90923 = 0.0;
for (; (e_90923 < n3_90895); (e_90923 = (e_90923 + 1.0))) {
{
Value a2_90924 = ({ const Value t200784[] = {Value(x02_90886), x12_90887, Value((e_90923 / n3_90895))}; call(G.mix3_257, undefined, t200784, uint32_t(3)); }); Value b_90925 = ({ const Value t200785[] = {Value(x02_90886), x12_90887, Value(((e_90923 + 1.0) / n3_90895))}; call(G.mix3_257, undefined, t200785, uint32_t(3)); });
(void)({ Value t200786 = listed({Value(near13_90896), a2_90924, F7_90885}); Value t200787 = listed({Value(near13_90896), b_90925, F7_90885}); Value t200788 = listed({far7_90897, b_90925, F7_90885}); f15157(t200786, t200787, t200788, listed({far7_90897, a2_90924, F7_90885}), 1.03, L3_90883, pt_90892, C6_90889, W9_90893); });
(void)({ Value t200789 = f15159(Value(near13_90896), a2_90924, (-1.0), Value(0.0), F7_90885, land2_90891); Value t200790 = f15159(Value(near13_90896), b_90925, (-1.0), Value(0.0), F7_90885, land2_90891); Value t200791 = listed({Value(near13_90896), b_90925, F7_90885}); f15157(t200789, t200790, t200791, listed({Value(near13_90896), a2_90924, F7_90885}), 0.9, L3_90883, pt_90892, C6_90889, W9_90893); });
}
} }
for (Walk t200792(listed({listed({Value(x02_90886), Value((-1.0))}), listed({x12_90887, Value(1.0)})})); t200792.next();) { const Value t200793 = listOf(t200792.now()); Value x_90926 = element(t200793, 0.0); Value d_90927 = element(t200793, 1.0);
{
Value a2_90928 = f15159(Value(near13_90896), x_90926, 0.0, d_90927, F7_90885, land2_90891); Value b_90929 = f15159(far7_90897, x_90926, 0.0, d_90927, F7_90885, land2_90891);
(void)({ Value t200794 = listed({far7_90897, x_90926, F7_90885}); Value t200795 = listed({Value(near13_90896), x_90926, F7_90885}); f15157(a2_90928, b_90929, t200794, t200795, (less(d_90927, Value(0.0), 0) ? 0.84 : 0.98), L3_90883, pt_90892, C6_90889, W9_90893); });
Value q2_90930 = f15159(Value(near13_90896), x_90926, (-1.0), Value(0.0), F7_90885, land2_90891);
(void)({ Value t200796 = listed({Value(near13_90896), x_90926, F7_90885}); f15157(q2_90930, a2_90928, t200796, listed({Value(near13_90896), x_90926, F7_90885}), 0.88, L3_90883, pt_90892, C6_90889, W9_90893); });
}
}
(void)({ const Value t200800 = ({ const Value t200797 = get(self, NM(339), SITE(133116)); ({ const Value t200798[] = {TX(1847), ({ const Value t200799 = L3_90883; invoke(t200799, NM(587), SITE(133117), nullptr, uint32_t(0)); })}; invoke(t200797, NM(1797), SITE(133118), t200798, uint32_t(2)); }); }); set(i_90880, NM(283), t200800, SITE(133119)); t200800; });
return undefined;
}
// css 118420
Value w15231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91374 = c[0]; Value t201971 = c[1]; if (t201971.undef()) t201971 = Value(1.0); Value a2_91375 = t201971; 
Value w_91376 = (equal(Value(kindOf(q2_91374)), TX(112)) ? element(get(self, NM(164), SITE(134310)), q2_91374) : q2_91374);
if (!truthy(w_91376)) {
throw Thrown{({ const Value t201972[] = {add(TX(8996), q2_91374)}; call(global(NM(1528), SITE(134311)), undefined, t201972, uint32_t(1)); })};
}
Value v_91377 = (truthy(({ const Value t201977 = ({ const Value t201976 = ({ const Value t201975 = get(get(self, NM(143), SITE(134316)), NM(665), SITE(134317)); !truthy(t201975) ? t201975 : Value(!truthy(get(self, NM(240), SITE(134318)))); }); !truthy(t201976) ? t201976 : Value(!equal(w_91376, get(get(self, NM(164), SITE(134319)), NM(6), SITE(134320)))); }); !truthy(t201977) ? t201977 : Value(!((equal(Value(kindOf(q2_91374)), TX(112)) && !equal(q2_91374, TX(46))) && !equal(q2_91374, TX(8997)))); })) ? ({ const Value t201973[] = {w_91376, ({ const Value t201974 = get(get(self, NM(143), SITE(134312)), NM(6), SITE(134313)); truthy(t201974) ? t201974 : get(get(self, NM(164), SITE(134314)), NM(6), SITE(134315)); })}; call(G.ruby_931, undefined, t201973, uint32_t(2)); }) : w_91376);
return glue({TX(94), ({ const Value t201978 = v_91377; ({ const Value t201979[] = {Value(function(w15232, "", 1, {}, 2))}; invoke(t201978, NM(16), SITE(134321), t201979, uint32_t(1)); }); }), TX(1), a2_91375, TX(22)});
}
// gx 118468
Value w15243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91417 = c[0]; Value x02_91418 = c[1]; Value x12_91419 = c[2]; Value stops2_91420 = c[3]; 
(void)({ const Value t202051 = self; ({ const Value t202052[] = {element(({ const Value t202053[] = {d_91417}; call(G.path3_4003, undefined, t202053, uint32_t(1)); }), 0.0), ({ const Value t202054 = get(self, NM(160), SITE(134361)); ({ const Value t202055[] = {x02_91418, Value(0.0), x12_91419, Value(0.0)}; invoke(t202054, NM(295), SITE(134362), t202055, uint32_t(4)); }); }), stops2_91420}; invoke(t202051, NM(3336), SITE(134363), t202052, uint32_t(3)); }); });
return undefined;
}
// pipe2 119866
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91625 = c[0]; Value x_91626 = c[1]; Value y_91627 = c[2]; Value t202387 = c[3]; if (t202387.undef()) t202387 = Value(2.6); Value r_91628 = t202387; 
(void)({ const Value t202388 = P15_91625; ({ const Value t202389[] = {({ const Value t202390[] = {x_91626, y_91627, r_91628}; call(G.ov2_4026, undefined, t202390, uint32_t(3)); }), TX(2619)}; invoke(t202388, NM(202), SITE(134523), t202389, uint32_t(2)); }); });
(void)({ const Value t202391 = P15_91625; ({ const Value t202392[] = {({ const Value t202393[] = {x_91626, y_91627, Value((num(r_91628) * 0.74))}; call(G.ov2_4026, undefined, t202393, uint32_t(3)); }), TX(242)}; invoke(t202391, NM(202), SITE(134524), t202392, uint32_t(2)); }); });
(void)({ const Value t202394 = P15_91625; ({ const Value t202395[] = {({ const Value t202396[] = {x_91626, y_91627, r_91628}; call(G.ov2_4026, undefined, t202396, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t202394, NM(204), SITE(134525), t202395, uint32_t(4)); }); });
return undefined;
}
// back 120075
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91668 = c[0]; 
Value d_91669 = ({ const Value t202481[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t202481, uint32_t(7)); });
(void)({ const Value t202482 = P15_91668; ({ const Value t202483[] = {d_91669, Value(0.6), TX(2576), Value(0.8)}; invoke(t202482, NM(204), SITE(134550), t202483, uint32_t(4)); }); });
for (Walk t202484(listed({Value(80.0), Value(84.0), Value(88.0)})); t202484.next();) { Value y_91670 = t202484.now();
for (Walk t202485(listed({Value(6.0), Value(13.5), Value(21.0)})); t202485.next();) { Value x_91671 = t202485.now();
(void)({ const Value t202486 = P15_91668; ({ const Value t202487[] = {({ const Value t202488[] = {Value((num(x_91671) - 2.8)), y_91670, add(x_91671, Value(2.8)), add(y_91670, Value(1.5)), Value(0.7)}; call(G.bx2_4025, undefined, t202488, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t202486, NM(127), SITE(134551), t202487, uint32_t(3)); }); });
}
}
(void)({ const Value t202489 = P15_91668; ({ const Value t202490[] = {({ const Value t202491[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx2_4025, undefined, t202491, uint32_t(5)); }), TX(363)}; invoke(t202489, NM(202), SITE(134552), t202490, uint32_t(2)); }); });
(void)({ const Value t202492[] = {P15_91668, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(9015), Value(true), Value(3.6), TX(363)}; call(G.lam_7252, undefined, t202492, uint32_t(6)); });
(void)({ const Value t202493 = P15_91668; ({ const Value t202494[] = {({ const Value t202495[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4025, undefined, t202495, uint32_t(5)); }), TX(363)}; invoke(t202493, NM(127), SITE(134553), t202494, uint32_t(2)); }); });
return undefined;
}
// function 120263
Value w15321(const Call& c) { (void)c;   const Value P15_91688 = c.fn->held_()[0]; const Value s2_91689 = c.fn->held_()[1];   
return f4923(P15_91688, Value((num(s2_91689) * 34.0)), Value(107.0), 1.0, TX(2581), undefined, undefined, undefined);
}
// back 121118
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91855 = c[0]; 
Value g_91856 = ({ const Value t203621[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t203621, uint32_t(7)); });
(void)({ const Value t203622[] = {P15_91855, g_91856, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_4068, undefined, t203622, uint32_t(5)); });
(void)({ const Value t203623 = P15_91855; ({ const Value t203624[] = {({ const Value t203625[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_4027, undefined, t203625, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.7)}; invoke(t203623, NM(204), SITE(134882), t203624, uint32_t(4)); }); });
(void)({ const Value t203626[] = {P15_91855, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_4088, undefined, t203626, uint32_t(6)); });
(void)({ const Value t203627[] = {P15_91855, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_4088, undefined, t203627, uint32_t(6)); });
(void)({ const Value t203628 = P15_91855; ({ const Value t203629[] = {TX(9098), Value(0.5), TX(2576), Value(0.4)}; invoke(t203628, NM(204), SITE(134883), t203629, uint32_t(4)); }); });
(void)({ const Value t203630 = P15_91855; ({ const Value t203631[] = {({ const Value t203632[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_4027, undefined, t203632, uint32_t(5)); }), TX(356), Value(0.7)}; invoke(t203630, NM(202), SITE(134884), t203631, uint32_t(3)); }); });
(void)({ const Value t203633[] = {P15_91855, Value(143.0), TX(2597)}; call(G.plate5_7256, undefined, t203633, uint32_t(3)); });
(void)({ const Value t203634[] = {P15_91855, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(9099), Value(true), Value(4.0), TX(2581)}; call(G.lam_7252, undefined, t203634, uint32_t(6)); });
(void)({ const Value t203635[] = {P15_91855, Value(44.0), Value(72.0), TX(387), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7255, undefined, t203635, uint32_t(7)); });
(void)({ const Value t203636 = P15_91855; ({ const Value t203637[] = {({ const Value t203638[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx2_4025, undefined, t203638, uint32_t(5)); }), TX(8997)}; invoke(t203636, NM(127), SITE(134885), t203637, uint32_t(2)); }); });
(void)({ const Value t203639 = P15_91855; ({ const Value t203640[] = {TX(362), ({ const Value t203641[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx2_4025, undefined, t203641, uint32_t(5)); })}; invoke(t203639, NM(287), SITE(134886), t203640, uint32_t(2)); }); });
(void)({ const Value t203642 = P15_91855; ({ const Value t203643[] = {({ const Value t203644[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx2_4025, undefined, t203644, uint32_t(5)); }), TX(46)}; invoke(t203642, NM(127), SITE(134887), t203643, uint32_t(2)); }); });
(void)({ const Value t203645[] = {P15_91855, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_4040, undefined, t203645, uint32_t(4)); });
(void)({ const Value t203646 = P15_91855; ({ const Value t203647[] = {({ const Value t203648[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov2_4026, undefined, t203648, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t203646, NM(127), SITE(134888), t203647, uint32_t(3)); }); });
return undefined;
}
// nose 121197
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91862 = c[0]; 
(void)({ Value t203695 = ({ const Value t203694[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4024, undefined, t203694, uint32_t(4)); }); f4912(P15_91862, t203695, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t203696 = P15_91862; ({ const Value t203697[] = {TX(1937), ({ const Value t203698[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_4024, undefined, t203698, uint32_t(4)); })}; invoke(t203696, NM(287), SITE(134900), t203697, uint32_t(2)); }); });
Value d_91863 = ({ const Value t203699[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203699, uint32_t(7)); });
(void)({ const Value t203700[] = {P15_91862, d_91863, Value(72.0), Value(86.0)}; call(G.hole2_4050, undefined, t203700, uint32_t(4)); });
(void)({ const Value t203701[] = {P15_91862, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2619), Value(0.7), Value(1.6)}; call(G.slats_4049, undefined, t203701, uint32_t(9)); });
(void)({ const Value t203702 = P15_91862; ({ const Value t203703[] = {({ const Value t203704[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov2_4026, undefined, t203704, uint32_t(4)); }), TX(242)}; invoke(t203702, NM(127), SITE(134901), t203703, uint32_t(2)); }); });
(void)f4922(P15_91862, 66.0, 42.0, 3.8);
return undefined;
}
// first 121638
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91937 = c[0]; 
(void)({ const Value t204238 = P15_91937; ({ const Value t204239[] = {({ const Value t204240[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4027, undefined, t204240, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204238, NM(202), SITE(135057), t204239, uint32_t(2)); }); });
(void)({ const Value t204241 = P15_91937; ({ const Value t204242[] = {({ const Value t204243[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4027, undefined, t204243, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204241, NM(266), SITE(135058), t204242, uint32_t(4)); }); });
for (Walk t204244(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t204244.next();) { Value x_91938 = t204244.now();
{
(void)({ const Value t204245 = P15_91937; ({ const Value t204246[] = {({ const Value t204247[] = {Value((num(x_91938) - 11.0)), Value(301.0), add(x_91938, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4025, undefined, t204247, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t204245, NM(202), SITE(135059), t204246, uint32_t(2)); }); });
(void)({ const Value t204248 = P15_91937; ({ const Value t204249[] = {({ const Value t204250[] = {Value((num(x_91938) - 11.0)), Value(301.0), add(x_91938, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4025, undefined, t204250, uint32_t(5)); }), Value(0.8), TX(2632), Value(0.8)}; invoke(t204248, NM(204), SITE(135060), t204249, uint32_t(4)); }); });
}
}
return undefined;
}
// sheets 121939
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91967 = c[0]; Value y_91968 = c[1]; Value t204496 = c[2]; if (t204496.undef()) t204496 = Value(88.0); Value x_91969 = t204496; Value t204497 = c[3]; if (t204497.undef()) t204497 = Value(46.0); Value w_91970 = t204497; 
Value d_91971 = ({ const Value t204498[] = {Value((num(x_91969) - (num(w_91970) / 2.0))), y_91968, add(x_91969, Value((num(w_91970) / 2.0))), add(y_91968, Value(17.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204498, uint32_t(5)); });
(void)({ const Value t204499 = P15_91967; ({ const Value t204500[] = {d_91971, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t204499, NM(127), SITE(135124), t204500, uint32_t(2)); }); });
(void)({ const Value t204501 = P15_91967; ({ const Value t204502[] = {({ const Value t204503[] = {Value(((num(x_91969) - (num(w_91970) / 2.0)) + 1.4)), add(y_91968, Value(1.4)), Value((num(add(x_91969, Value((num(w_91970) / 2.0)))) - 1.4)), add(y_91968, Value(15.6)), Value(1.0)}; call(G.bx2_4025, undefined, t204503, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t204501, NM(570), SITE(135125), t204502, uint32_t(4)); }); });
(void)({ const Value t204504 = P15_91967; ({ const Value t204505[] = {d_91971, y_91968, add(y_91968, Value(17.0)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204504, NM(1869), SITE(135126), t204505, uint32_t(4)); }); });
return undefined;
}
// function 122658
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92108 = c.fn->held_()[0];   
(void)({ const Value t205178 = P15_92108; ({ const Value t205179[] = {({ const Value t205180[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx2_4025, undefined, t205180, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t205178, NM(266), SITE(135338), t205179, uint32_t(4)); }); });
(void)({ const Value t205181 = P15_92108; ({ const Value t205182[] = {({ const Value t205183[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov2_4026, undefined, t205183, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t205181, NM(202), SITE(135339), t205182, uint32_t(2)); }); });
(void)({ const Value t205184 = P15_92108; ({ const Value t205185[] = {TX(9190), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t205184, NM(202), SITE(135340), t205185, uint32_t(2)); }); });
(void)({ const Value t205186 = P15_92108; ({ const Value t205187[] = {TX(9191), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t205186, NM(202), SITE(135341), t205187, uint32_t(2)); }); });
for (Walk t205188(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t205188.next();) { const Value t205189 = listOf(t205188.now()); Value y_92111 = element(t205189, 0.0); Value o_92112 = element(t205189, 1.0); Value c2_92113 = element(t205189, 2.0);
{ double i_92114 = (-4.0);
for (; (i_92114 < 5.0); (i_92114 = (i_92114 + 1.0))) {
{
Value x_92115 = add(Value((i_92114 * 34.0)), o_92112);
(void)({ const Value t205191 = P15_92108; ({ const Value t205192[] = {glue({TX(260), Value((num(x_92115) - 24.0)), TX(1), Value((num(y_92111) - 22.0)), TX(2599), Value((num(x_92115) - 22.0)), TX(1), add(y_92111, Value(10.0)), TX(231), add(x_92115, Value(4.0)), TX(1), add(y_92111, Value(20.0)), TX(231), add(x_92115, Value(14.0)), TX(1), add(y_92111, Value(4.0)), TX(2599), add(x_92115, Value(6.0)), TX(1), add(y_92111, Value(8.0)), TX(231), add(x_92115, Value(2.0)), TX(1), Value((num(y_92111) - 2.0)), TX(231), add(x_92115, Value(22.0)), TX(1), Value((num(y_92111) - 22.0)), TX(262)}), c2_92113}; invoke(t205191, NM(202), SITE(135342), t205192, uint32_t(2)); }); });
(void)({ const Value t205193 = P15_92108; ({ const Value t205194[] = {glue({TX(260), Value((num(x_92115) - 23.0)), TX(1), Value((num(y_92111) - 8.0)), TX(2599), Value((num(x_92115) - 18.0)), TX(1), add(y_92111, Value(12.0)), TX(231), add(x_92115, Value(4.0)), TX(1), add(y_92111, Value(18.0)), TX(231), add(x_92115, Value(13.0)), TX(1), add(y_92111, Value(4.0))}), Value(1.8), TX(263), Value(0.85)}; invoke(t205193, NM(204), SITE(135343), t205194, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// first 123108
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92209 = c[0]; Value back5_92210 = c[1]; 
if (!truthy(back5_92210)) {
(void)f4953(P15_92209, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4953(P15_92209, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t205619 = P15_92209; ({ const Value t205620[] = {({ const Value t205621[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx2_4025, undefined, t205621, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205619, NM(202), SITE(135470), t205620, uint32_t(2)); }); });
(void)({ const Value t205622 = P15_92209; ({ const Value t205623[] = {({ const Value t205624[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx2_4025, undefined, t205624, uint32_t(4)); }), TX(2581)}; invoke(t205622, NM(127), SITE(135471), t205623, uint32_t(2)); }); });
(void)({ const Value t205625 = P15_92209; ({ const Value t205626[] = {({ const Value t205627[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx2_4025, undefined, t205627, uint32_t(5)); }), TX(2581)}; invoke(t205625, NM(202), SITE(135472), t205626, uint32_t(2)); }); });
(void)({ const Value t205628 = P15_92209; ({ const Value t205629[] = {({ const Value t205630[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4025, undefined, t205630, uint32_t(5)); }), TX(365)}; invoke(t205628, NM(202), SITE(135473), t205629, uint32_t(2)); }); });
(void)({ const Value t205631 = P15_92209; ({ const Value t205632[] = {({ const Value t205633[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4025, undefined, t205633, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t205631, NM(266), SITE(135474), t205632, uint32_t(4)); }); });
return undefined;
}
// back 123961
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92387 = c[0]; 
(void)({ const Value t206795[] = {P15_92387, TX(47), ({ const Value t206796[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx2_4025, undefined, t206796, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206795, uint32_t(3)); });
(void)({ const Value t206797[] = {P15_92387, TX(1937), ({ const Value t206798[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx2_4025, undefined, t206798, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206797, uint32_t(3)); });
(void)({ const Value t206799 = P15_92387; ({ const Value t206800[] = {({ const Value t206801[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx2_4025, undefined, t206801, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t206799, NM(204), SITE(135932), t206800, uint32_t(4)); }); });
(void)({ const Value t206802 = P15_92387; ({ const Value t206803[] = {({ const Value t206804[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx2_4025, undefined, t206804, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206802, NM(202), SITE(135933), t206803, uint32_t(3)); }); });
return undefined;
}
// first 124597
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92503 = c[0]; 
(void)({ const Value t207455 = P15_92503; ({ const Value t207456[] = {TX(9328), Value(2.8), TX(2619), Value(1.0)}; invoke(t207455, NM(204), SITE(136120), t207456, uint32_t(4)); }); });
(void)({ const Value t207457 = P15_92503; ({ const Value t207458[] = {({ const Value t207459[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_4024, undefined, t207459, uint32_t(4)); }), TX(2581)}; invoke(t207457, NM(127), SITE(136121), t207458, uint32_t(2)); }); });
return undefined;
}
// pane6 126968
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93164 = c[0]; Value frame5_93165 = c[1]; Value glass3_93166 = c[2]; Value y02_93167 = c[3]; Value y12_93168 = c[4]; 
(void)({ const Value t212121 = P15_93164; ({ const Value t212122[] = {frame5_93165, TX(242)}; invoke(t212121, NM(202), SITE(137720), t212122, uint32_t(2)); }); });
(void)({ const Value t212123 = P15_93164; ({ const Value t212124[] = {glass3_93166, y02_93167, y12_93168, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(349)}), listed({Value(1.0), G.PANE2_4189})})}; invoke(t212123, NM(266), SITE(137721), t212124, uint32_t(4)); }); });
return undefined;
}
// bonnet 128588
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93512 = c[0]; 
for (Walk t215528(listed({Value((-25.0)), Value(53.0)})); t215528.next();) { Value x_93514 = t215528.now();
{
(void)({ const Value t215529 = P15_93512; ({ const Value t215530[] = {({ const Value t215531[] = {x_93514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215531, uint32_t(5)); }), TX(363)}; invoke(t215529, NM(202), SITE(138864), t215530, uint32_t(2)); }); });
(void)({ const Value t215532 = P15_93512; ({ const Value t215533[] = {({ const Value t215534[] = {x_93514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215534, uint32_t(5)); }), x_93514, add(x_93514, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(263)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t215532, NM(1868), SITE(138865), t215533, uint32_t(4)); }); });
(void)({ const Value t215535 = P15_93512; ({ const Value t215536[] = {({ const Value t215537[] = {x_93514, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_4186, undefined, t215537, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215535, NM(202), SITE(138866), t215536, uint32_t(2)); }); });
(void)({ const Value t215538 = P15_93512; ({ const Value t215539[] = {({ const Value t215540[] = {Value((num(x_93514) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_4186, undefined, t215540, uint32_t(5)); }), TX(2602)}; invoke(t215538, NM(202), SITE(138867), t215539, uint32_t(2)); }); });
(void)({ const Value t215541 = P15_93512; ({ const Value t215542[] = {({ const Value t215543[] = {x_93514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215543, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215541, NM(204), SITE(138868), t215542, uint32_t(4)); }); });
}
}
Value b_93513 = ({ const Value t215544[] = {TX(10871)}; call(G.shut_4183, undefined, t215544, uint32_t(1)); });
(void)({ const Value t215545 = P15_93512; ({ const Value t215546[] = {b_93513}; invoke(t215545, NM(202), SITE(138869), t215546, uint32_t(1)); }); });
(void)({ const Value t215547 = P15_93512; ({ const Value t215548[] = {b_93513, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.5), TX(387), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215547, NM(266), SITE(138870), t215548, uint32_t(4)); }); });
(void)({ const Value t215549 = P15_93512; ({ const Value t215550[] = {b_93513, Value(0.5), TX(2576), Value(0.7)}; invoke(t215549, NM(204), SITE(138871), t215550, uint32_t(4)); }); });
(void)({ const Value t215551 = P15_93512; ({ const Value t215552[] = {({ const Value t215553[] = {TX(10872)}; call(G.run4_4184, undefined, t215553, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215551, NM(204), SITE(138872), t215552, uint32_t(4)); }); });
(void)({ const Value t215554 = P15_93512; ({ const Value t215555[] = {({ const Value t215556[] = {TX(10873)}; call(G.run4_4184, undefined, t215556, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215554, NM(204), SITE(138873), t215555, uint32_t(4)); }); });
(void)({ const Value t215557 = P15_93512; ({ const Value t215558[] = {({ const Value t215559[] = {TX(10874)}; call(G.run4_4184, undefined, t215559, uint32_t(1)); }), Value(0.9), TX(363), Value(1.0)}; invoke(t215557, NM(204), SITE(138874), t215558, uint32_t(4)); }); });
(void)({ const Value t215560 = P15_93512; ({ const Value t215561[] = {({ const Value t215562[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215562, uint32_t(5)); }), TX(363)}; invoke(t215560, NM(202), SITE(138875), t215561, uint32_t(2)); }); });
(void)({ const Value t215563 = P15_93512; ({ const Value t215564[] = {({ const Value t215565[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_4186, undefined, t215565, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t215563, NM(266), SITE(138876), t215564, uint32_t(4)); }); });
(void)({ const Value t215566 = P15_93512; ({ const Value t215567[] = {({ const Value t215568[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215568, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215566, NM(204), SITE(138877), t215567, uint32_t(4)); }); });
return undefined;
}
// dash 129967
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93831 = c[0]; 
(void)({ const Value t217856 = P15_93831; ({ const Value t217857[] = {TX(11347), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t217856, NM(202), SITE(139716), t217857, uint32_t(2)); }); });
(void)({ const Value t217858 = P15_93831; ({ const Value t217859[] = {TX(11348), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t217858, NM(266), SITE(139717), t217859, uint32_t(4)); }); });
(void)({ const Value t217860 = P15_93831; ({ const Value t217861[] = {TX(11349), TX(242)}; invoke(t217860, NM(202), SITE(139718), t217861, uint32_t(2)); }); });
(void)({ const Value t217862 = P15_93831; ({ const Value t217863[] = {TX(11350), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t217862, NM(204), SITE(139719), t217863, uint32_t(4)); }); });
(void)({ const Value t217864[] = {P15_93831, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2619)}; call(G.slats2_4261, undefined, t217864, uint32_t(7)); });
(void)({ const Value t217865 = P15_93831; ({ const Value t217866[] = {({ const Value t217867[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_4235, undefined, t217867, uint32_t(5)); }), TX(242)}; invoke(t217865, NM(202), SITE(139720), t217866, uint32_t(2)); }); });
(void)({ const Value t217868 = P15_93831; ({ const Value t217869[] = {({ const Value t217870[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4234, undefined, t217870, uint32_t(3)); }), TX(2581)}; invoke(t217868, NM(202), SITE(139721), t217869, uint32_t(2)); }); });
(void)({ const Value t217871 = P15_93831; ({ const Value t217872[] = {({ const Value t217873[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4234, undefined, t217873, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t217871, NM(204), SITE(139722), t217872, uint32_t(4)); }); });
(void)({ const Value t217874 = P15_93831; ({ const Value t217875[] = {TX(11351), Value(0.7), TX(2619), Value(0.9)}; invoke(t217874, NM(204), SITE(139723), t217875, uint32_t(4)); }); });
(void)({ const Value t217876 = P15_93831; ({ const Value t217877[] = {TX(11352), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t217876, NM(202), SITE(139724), t217877, uint32_t(2)); }); });
(void)({ const Value t217878[] = {P15_93831, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2619)}; call(G.slats2_4261, undefined, t217878, uint32_t(7)); });
(void)({ const Value t217879[] = {P15_93831, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2619)}; call(G.slats2_4261, undefined, t217879, uint32_t(7)); });
(void)({ const Value t217880 = P15_93831; ({ const Value t217881[] = {TX(11353), TX(46)}; invoke(t217880, NM(202), SITE(139725), t217881, uint32_t(2)); }); });
(void)({ const Value t217882 = P15_93831; ({ const Value t217883[] = {({ const Value t217884[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_4235, undefined, t217884, uint32_t(5)); }), TX(242)}; invoke(t217882, NM(202), SITE(139726), t217883, uint32_t(2)); }); });
(void)({ const Value t217885 = P15_93831; ({ const Value t217886[] = {({ const Value t217887[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_4235, undefined, t217887, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t217885, NM(266), SITE(139727), t217886, uint32_t(4)); }); });
for (Walk t217888(listed({Value(28.6), Value(51.4)})); t217888.next();) { Value x_93832 = t217888.now();
(void)({ const Value t217889 = P15_93831; ({ const Value t217890[] = {({ const Value t217891[] = {x_93832, Value((-40.0)), Value(1.3)}; call(G.ell_4234, undefined, t217891, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t217889, NM(202), SITE(139728), t217890, uint32_t(3)); }); });
}
for (Walk t217892(listed({Value(30.6), Value(40.0), Value(49.4)})); t217892.next();) { Value x_93833 = t217892.now();
{
(void)({ const Value t217893 = P15_93831; ({ const Value t217894[] = {({ const Value t217895[] = {x_93833, Value((-47.4)), Value(2.8)}; call(G.ell_4234, undefined, t217895, uint32_t(3)); }), TX(242)}; invoke(t217893, NM(202), SITE(139729), t217894, uint32_t(2)); }); });
(void)({ const Value t217896 = P15_93831; ({ const Value t217897[] = {({ const Value t217898[] = {x_93833, Value((-47.4)), Value(2.8)}; call(G.ell_4234, undefined, t217898, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t217896, NM(204), SITE(139730), t217897, uint32_t(4)); }); });
}
}
(void)({ const Value t217899 = P15_93831; ({ const Value t217900[] = {TX(11354), TX(242)}; invoke(t217899, NM(202), SITE(139731), t217900, uint32_t(2)); }); });
(void)({ const Value t217901 = P15_93831; ({ const Value t217902[] = {TX(11355), Value(0.6), TX(2619), Value(0.7)}; invoke(t217901, NM(204), SITE(139732), t217902, uint32_t(4)); }); });
(void)({ const Value t217903[] = {P15_93831, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2619)}; call(G.slats2_4261, undefined, t217903, uint32_t(7)); });
(void)({ const Value t217904 = P15_93831; ({ const Value t217905[] = {TX(11356), Value(0.35), TX(242), Value(0.7)}; invoke(t217904, NM(204), SITE(139733), t217905, uint32_t(4)); }); });
(void)({ const Value t217906[] = {P15_93831, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_4240, undefined, t217906, uint32_t(5)); });
return undefined;
}
// bonnet 131656
Value w15964(const Call& c) { (void)c;     Value P15_94261 = c[0]; 
Value d_94262 = TX(11951);
(void)({ const Value t220861 = P15_94261; ({ const Value t220862[] = {d_94262, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220861, NM(266), SITE(140888), t220862, uint32_t(4)); }); });
(void)({ const Value t220863 = P15_94261; ({ const Value t220864[] = {TX(11952), Value(0.8), TX(242), Value(0.9)}; invoke(t220863, NM(204), SITE(140889), t220864, uint32_t(4)); }); });
(void)({ const Value t220865 = P15_94261; ({ const Value t220866[] = {TX(11953), Value(0.8), TX(242), Value(0.9)}; invoke(t220865, NM(204), SITE(140890), t220866, uint32_t(4)); }); });
return undefined;
}
// draw 132586
Value w15996(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94482 = c[0]; 
Value s2_94483 = TX(12260);
(void)({ const Value t222424 = P15_94482; ({ const Value t222425[] = {s2_94483, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t222424, NM(127), SITE(141505), t222425, uint32_t(2)); }); });
(void)({ const Value t222426 = P15_94482; ({ const Value t222427[] = {s2_94483, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t222426, NM(1869), SITE(141506), t222427, uint32_t(4)); }); });
(void)({ const Value t222428 = P15_94482; ({ const Value t222429[] = {s2_94483, Value(0.35), TX(242), Value(0.8)}; invoke(t222428, NM(570), SITE(141507), t222429, uint32_t(4)); }); });
for (Walk t222430(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t222430.next();) { Value y_94486 = t222430.now();
(void)({ const Value t222431 = P15_94482; ({ const Value t222432[] = {({ const Value t222433[] = {Value(11.0), y_94486, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_4266, undefined, t222433, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222431, NM(202), SITE(141508), t222432, uint32_t(2)); }); });
}
Value l_94484 = TX(12261);
(void)({ const Value t222434 = P15_94482; ({ const Value t222435[] = {l_94484, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222434, NM(202), SITE(141509), t222435, uint32_t(2)); }); });
(void)({ const Value t222436 = P15_94482; ({ const Value t222437[] = {l_94484, Value(0.4), TX(242), Value(0.8)}; invoke(t222436, NM(204), SITE(141510), t222437, uint32_t(4)); }); });
(void)({ const Value t222438[] = {P15_94482, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_4277, undefined, t222438, uint32_t(5)); });
Value b_94485 = TX(12262);
(void)({ const Value t222439 = P15_94482; ({ const Value t222440[] = {b_94485, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222439, NM(202), SITE(141511), t222440, uint32_t(2)); }); });
(void)({ const Value t222441 = P15_94482; ({ const Value t222442[] = {b_94485, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t222441, NM(266), SITE(141512), t222442, uint32_t(4)); }); });
(void)({ const Value t222443 = P15_94482; ({ const Value t222444[] = {b_94485, Value(0.45), TX(242), Value(0.85)}; invoke(t222443, NM(204), SITE(141513), t222444, uint32_t(4)); }); });
(void)({ const Value t222445 = P15_94482; ({ const Value t222446[] = {({ const Value t222447[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_4267, undefined, t222447, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t222445, NM(204), SITE(141514), t222446, uint32_t(4)); }); });
return undefined;
}
// rear 133812
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94848 = c[0]; 
Value D10_94849 = ({ const Value t224484[] = {G.B42_4314}; call(G.sym_4232, undefined, t224484, uint32_t(1)); });
(void)({ const Value t224485 = P15_94848; ({ const Value t224486[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t224485, NM(719), SITE(142317), t224486, uint32_t(3)); }); });
(void)({ const Value t224487[] = {P15_94848, Value(122.0), Value(13.0), Value(34.0)}; call(G.under9_4238, undefined, t224487, uint32_t(4)); });
(void)({ const Value t224488 = P15_94848; ({ const Value t224489[] = {D10_94849}; invoke(t224488, NM(202), SITE(142318), t224489, uint32_t(1)); }); });
(void)({ const Value t224490[] = {P15_94848, D10_94849, Value(91.0), Value(21.0), Value(113.6)}; call(G.round12_4236, undefined, t224490, uint32_t(5)); });
(void)({ const Value t224491[] = {P15_94848, D10_94849, Value(76.0), Value(84.0), Value(90.0), TX(289), Value(0.4)}; call(G.band6_4237, undefined, t224491, uint32_t(7)); });
(void)({ const Value t224492 = P15_94848; ({ const Value t224493[] = {TX(12677), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224492, NM(127), SITE(142319), t224493, uint32_t(2)); }); });
(void)({ const Value t224494 = P15_94848; ({ const Value t224495[] = {TX(12678), Value(0.5), TX(2576), Value(0.5)}; invoke(t224494, NM(570), SITE(142320), t224495, uint32_t(4)); }); });
Value V5_94850 = TX(12679);
(void)({ const Value t224496 = P15_94848; ({ const Value t224497[] = {V5_94850, TX(242)}; invoke(t224496, NM(127), SITE(142321), t224497, uint32_t(2)); }); });
(void)({ const Value t224498 = P15_94848; ({ const Value t224499[] = {V5_94850, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t224498, NM(1869), SITE(142322), t224499, uint32_t(4)); }); });
(void)({ const Value t224500 = P15_94848; ({ const Value t224501[] = {V5_94850, Value(0.7), TX(242), Value(0.95)}; invoke(t224500, NM(570), SITE(142323), t224501, uint32_t(4)); }); });
{ double y_94855 = 91.0;
for (; (y_94855 < 107.0); (void)(y_94855 = (y_94855 + 2.6))) {
(void)({ const Value t224503 = P15_94848; ({ const Value t224504[] = {glue({TX(260), Value((12.0 - ((y_94855 - 89.0) * 0.16))), TX(1), Value(y_94855), TX(241), Value((53.0 - ((y_94855 - 90.0) * 0.62))), TX(1), Value((y_94855 + 0.3))}), Value(0.2), TX(242), Value(0.5)}; invoke(t224503, NM(570), SITE(142324), t224504, uint32_t(4)); }); });
} }
Value K_94851 = TX(12680);
(void)({ const Value t224505 = P15_94848; ({ const Value t224506[] = {K_94851}; invoke(t224505, NM(202), SITE(142325), t224506, uint32_t(1)); }); });
(void)({ const Value t224507 = P15_94848; ({ const Value t224508[] = {K_94851, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224507, NM(266), SITE(142326), t224508, uint32_t(4)); }); });
(void)({ const Value t224509 = P15_94848; ({ const Value t224510[] = {TX(12681), Value(0.4), TX(2576), Value(0.6)}; invoke(t224509, NM(204), SITE(142327), t224510, uint32_t(4)); }); });
for (Walk t224511(listed({Value(95.0), Value(102.4)})); t224511.next();) { Value y_94856 = t224511.now();
(void)({ const Value t224512 = P15_94848; ({ const Value t224513[] = {glue({TX(12682), y_94856, TX(12683), y_94856, TX(12684), add(y_94856, Value(4.6)), TX(12685), add(y_94856, Value(4.6)), TX(262)}), TX(242), Value(0.92)}; invoke(t224512, NM(202), SITE(142328), t224513, uint32_t(3)); }); });
}
Value J4_94852 = TX(12686);
(void)({ const Value t224514 = P15_94848; ({ const Value t224515[] = {J4_94852, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t224514, NM(202), SITE(142329), t224515, uint32_t(2)); }); });
{ double x_94857 = (-23.0);
for (; (x_94857 < 24.0); (void)(x_94857 = (x_94857 + 1.8))) {
(void)({ const Value t224517 = P15_94848; ({ const Value t224518[] = {glue({TX(260), Value(x_94857), TX(12687), Value((x_94857 * 1.03)), TX(12688)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t224517, NM(204), SITE(142330), t224518, uint32_t(4)); }); });
} }
(void)({ const Value t224519 = P15_94848; ({ const Value t224520[] = {J4_94852, Value(0.4), TX(2576), Value(0.7)}; invoke(t224519, NM(204), SITE(142331), t224520, uint32_t(4)); }); });
for (Walk t224521(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t224521.next();) { const Value t224522 = listOf(t224521.now()); Value a2_94858 = element(t224522, 0.0); Value b_94859 = element(t224522, 1.0);
(void)({ const Value t224523 = P15_94848; ({ const Value t224524[] = {glue({TX(260), a2_94858, TX(12689), b_94859, TX(12690), Value((num(b_94859) - 1.0)), TX(12691), add(a2_94858, Value(1.0)), TX(12692)}), TX(242), Value(0.85)}; invoke(t224523, NM(127), SITE(142332), t224524, uint32_t(3)); }); });
}
(void)({ const Value t224525 = P15_94848; ({ const Value t224526[] = {TX(12693), Value(0.55), TX(2576), Value(0.7)}; invoke(t224525, NM(204), SITE(142333), t224526, uint32_t(4)); }); });
Value G17_94853 = ({ const Value t224527[] = {TX(12694)}; call(G.sym_4232, undefined, t224527, uint32_t(1)); });
(void)({ const Value t224528 = P15_94848; ({ const Value t224529[] = {G17_94853, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t224528, NM(202), SITE(142334), t224529, uint32_t(2)); }); });
(void)({ const Value t224530 = P15_94848; ({ const Value t224531[] = {G17_94853, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t224530, NM(266), SITE(142335), t224531, uint32_t(4)); }); });
{ double y_94860 = 64.0;
for (; (y_94860 < 80.0); (void)(y_94860 = (y_94860 + 1.5))) {
(void)({ const Value t224533 = P15_94848; ({ const Value t224534[] = {glue({TX(12695), Value(y_94860), TX(12029), Value(y_94860)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t224533, NM(204), SITE(142336), t224534, uint32_t(4)); }); });
} }
{ double x_94861 = 6.0;
for (; (x_94861 < 47.0); (void)(x_94861 = (x_94861 + 8.0))) {
(void)({ const Value t224536 = P15_94848; ({ const Value t224537[] = {glue({TX(260), Value(x_94861), TX(12696), Value(x_94861), TX(12697)}), Value(0.4), TX(242), Value(0.8)}; invoke(t224536, NM(570), SITE(142337), t224537, uint32_t(4)); }); });
} }
(void)({ const Value t224538 = P15_94848; ({ const Value t224539[] = {G17_94853, Value(0.5), TX(2576), Value(0.8)}; invoke(t224538, NM(204), SITE(142338), t224539, uint32_t(4)); }); });
for (Walk t224540(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(47)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1937)})})); t224540.next();) { const Value t224541 = listOf(t224540.now()); Value x_94862 = element(t224541, 0.0); Value col_94863 = element(t224541, 1.0); Value on13_94864 = element(t224541, 2.0);
{
(void)({ const Value t224542 = P15_94848; ({ const Value t224543[] = {({ const Value t224544[] = {x_94862, Value(71.6), Value(7.9)}; call(G.ell_4234, undefined, t224544, uint32_t(3)); }), TX(242)}; invoke(t224542, NM(127), SITE(142339), t224543, uint32_t(2)); }); });
(void)({ const Value t224545 = P15_94848; ({ const Value t224546[] = {on13_94864, ({ const Value t224547[] = {x_94862, Value(71.6), Value(7.3)}; call(G.ell_4234, undefined, t224547, uint32_t(3)); }), col_94863}; invoke(t224545, NM(287), SITE(142340), t224546, uint32_t(3)); }); });
if (equal(on13_94864, TX(1937))) {
(void)({ const Value t224548 = P15_94848; ({ const Value t224549[] = {TX(47), ({ const Value t224550[] = {x_94862, Value(71.6), Value(3.4)}; call(G.ell_4234, undefined, t224550, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t224548, NM(287), SITE(142341), t224549, uint32_t(3)); }); });
}
(void)({ const Value t224551 = P15_94848; ({ const Value t224552[] = {({ const Value t224553[] = {x_94862, Value(71.6), Value(7.3)}; call(G.ell_4234, undefined, t224553, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t224551, NM(1869), SITE(142342), t224552, uint32_t(4)); }); });
(void)({ const Value t224554 = P15_94848; ({ const Value t224555[] = {({ const Value t224556[] = {x_94862, Value(71.6), Value(7.3)}; call(G.ell_4234, undefined, t224556, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t224554, NM(570), SITE(142343), t224555, uint32_t(4)); }); });
(void)({ const Value t224557 = P15_94848; ({ const Value t224558[] = {({ const Value t224559[] = {x_94862, Value(71.6), Value(4.6)}; call(G.ell_4234, undefined, t224559, uint32_t(3)); }), Value(0.25), TX(242), Value(0.4)}; invoke(t224557, NM(570), SITE(142344), t224558, uint32_t(4)); }); });
(void)({ const Value t224560 = P15_94848; ({ const Value t224561[] = {({ const Value t224562[] = {Value((num(x_94862) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_4234, undefined, t224562, uint32_t(4)); }), TX(263), Value(0.3)}; invoke(t224560, NM(127), SITE(142345), t224561, uint32_t(3)); }); });
}
}
(void)({ const Value t224563 = P15_94848; ({ const Value t224564[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224563, NM(631), SITE(142346), t224564, uint32_t(4)); }); });
for (Walk t224565(listed({Value(57.6), Value(52.0)})); t224565.next();) { Value y_94865 = t224565.now();
{
for (Walk t224566(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t224566.next();) { const Value t224567 = listOf(t224566.now()); Value a2_94866 = element(t224567, 0.0); Value b_94867 = element(t224567, 1.0);
{
(void)({ const Value t224568 = P15_94848; ({ const Value t224569[] = {glue({TX(260), add(a2_94866, Value(1.0)), TX(1), Value((num(y_94865) - 1.5)), TX(241), Value((num(b_94867) - (less(y_94865, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_94865) - 1.5)), TX(2599), add(b_94867, Value(0.6)), TX(1), Value((num(y_94865) - 0.6)), TX(231), add(b_94867, Value(0.6)), TX(1), add(y_94865, Value(0.8)), TX(231), Value((num(b_94867) - 0.4)), TX(1), add(y_94865, Value(1.5)), TX(241), add(a2_94866, Value(1.0)), TX(1), add(y_94865, Value(1.5)), TX(2599), Value((num(a2_94866) - 0.4)), TX(1), add(y_94865, Value(0.8)), TX(231), Value((num(a2_94866) - 0.4)), TX(1), Value((num(y_94865) - 0.8)), TX(231), add(a2_94866, Value(1.0)), TX(1), Value((num(y_94865) - 1.5)), TX(262)}), TX(242), Value(0.94)}; invoke(t224568, NM(127), SITE(142347), t224569, uint32_t(3)); }); });
(void)({ const Value t224570 = P15_94848; ({ const Value t224571[] = {glue({TX(260), add(a2_94866, Value(1.0)), TX(1), Value((num(y_94865) - 1.7)), TX(241), Value((num(b_94867) - 1.0)), TX(1), Value((num(y_94865) - 1.7))}), Value(0.35), TX(289), Value(0.7)}; invoke(t224570, NM(570), SITE(142348), t224571, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224572 = P15_94848; ({ const Value t224573[] = {TX(2595), ({ const Value t224574[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4235, undefined, t224574, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t224572, NM(287), SITE(142349), t224573, uint32_t(3)); }); });
(void)({ const Value t224575 = P15_94848; ({ const Value t224576[] = {({ const Value t224577[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4235, undefined, t224577, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224575, NM(202), SITE(142350), t224576, uint32_t(2)); }); });
(void)({ const Value t224578 = P15_94848; ({ const Value t224579[] = {({ const Value t224580[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_4235, undefined, t224580, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224578, NM(127), SITE(142351), t224579, uint32_t(2)); }); });
(void)({ const Value t224581 = P15_94848; ({ const Value t224582[] = {({ const Value t224583[] = {TX(12698)}; call(G.sym_4232, undefined, t224583, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t224581, NM(266), SITE(142352), t224582, uint32_t(4)); }); });
Value U2_94854 = ({ const Value t224584[] = {TX(12699)}; call(G.sym_4232, undefined, t224584, uint32_t(1)); });
(void)({ const Value t224585 = P15_94848; ({ const Value t224586[] = {U2_94854, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t224585, NM(202), SITE(142353), t224586, uint32_t(2)); }); });
(void)({ const Value t224587 = P15_94848; ({ const Value t224588[] = {U2_94854, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.9)})})}; invoke(t224587, NM(266), SITE(142354), t224588, uint32_t(4)); }); });
(void)({ const Value t224589 = P15_94848; ({ const Value t224590[] = {U2_94854, Value(0.5), TX(2576), Value(0.8)}; invoke(t224589, NM(204), SITE(142355), t224590, uint32_t(4)); }); });
for (Walk t224591(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t224591.next();) { Value x_94868 = t224591.now();
(void)({ const Value t224592 = P15_94848; ({ const Value t224593[] = {x_94868, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t224592, NM(898), SITE(142356), t224593, uint32_t(5)); }); });
}
for (Walk t224594(listed({Value(6.0), Value(38.0)})); t224594.next();) { Value x_94869 = t224594.now();
(void)({ const Value t224595 = P15_94848; ({ const Value t224596[] = {glue({TX(260), x_94869, TX(12119), x_94869, TX(12700)}), Value(0.8), TX(242), Value(0.9)}; invoke(t224595, NM(570), SITE(142357), t224596, uint32_t(4)); }); });
}
(void)({ const Value t224597 = P15_94848; ({ const Value t224598[] = {TX(12701), Value(0.4), TX(2576), Value(0.28)}; invoke(t224597, NM(570), SITE(142358), t224598, uint32_t(4)); }); });
return undefined;
}
// dash 134413
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95021 = c[0]; 
(void)({ const Value t225522 = P15_95021; ({ const Value t225523[] = {({ const Value t225524[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_4186, undefined, t225524, uint32_t(5)); }), TX(242)}; invoke(t225522, NM(202), SITE(142712), t225523, uint32_t(2)); }); });
(void)({ const Value t225525 = P15_95021; ({ const Value t225526[] = {({ const Value t225527[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_4186, undefined, t225527, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225525, NM(266), SITE(142713), t225526, uint32_t(4)); }); });
(void)({ const Value t225528 = P15_95021; ({ const Value t225529[] = {({ const Value t225530[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_4186, undefined, t225530, uint32_t(4)); }), TX(242)}; invoke(t225528, NM(202), SITE(142714), t225529, uint32_t(2)); }); });
(void)({ const Value t225531 = P15_95021; ({ const Value t225532[] = {({ const Value t225533[] = {TX(12882)}; call(G.run4_4184, undefined, t225533, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t225531, NM(204), SITE(142715), t225532, uint32_t(4)); }); });
Value d_95022 = ({ const Value t225534[] = {TX(12883)}; call(G.shut_4183, undefined, t225534, uint32_t(1)); });
(void)({ const Value t225535 = P15_95021; ({ const Value t225536[] = {d_95022, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t225535, NM(202), SITE(142716), t225536, uint32_t(2)); }); });
(void)({ const Value t225537 = P15_95021; ({ const Value t225538[] = {d_95022, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t225537, NM(266), SITE(142717), t225538, uint32_t(4)); }); });
for (Walk t225539(listed({Value(46.0), Value(86.0)})); t225539.next();) { Value x_95024 = t225539.now();
{
(void)({ const Value t225540 = P15_95021; ({ const Value t225541[] = {({ const Value t225542[] = {x_95024, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov3_4185, undefined, t225542, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t225540, NM(204), SITE(142718), t225541, uint32_t(4)); }); });
(void)({ const Value t225543 = P15_95021; ({ const Value t225544[] = {({ const Value t225545[] = {x_95024, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov3_4185, undefined, t225545, uint32_t(4)); }), TX(242), Value(0.4)}; invoke(t225543, NM(202), SITE(142719), t225544, uint32_t(3)); }); });
}
}
(void)({ const Value t225546 = P15_95021; ({ const Value t225547[] = {({ const Value t225548[] = {TX(12884)}; call(G.shut_4183, undefined, t225548, uint32_t(1)); }), TX(242)}; invoke(t225546, NM(202), SITE(142720), t225547, uint32_t(2)); }); });
(void)({ const Value t225549 = P15_95021; ({ const Value t225550[] = {({ const Value t225551[] = {TX(12885)}; call(G.shut_4183, undefined, t225551, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t225549, NM(266), SITE(142721), t225550, uint32_t(4)); }); });
(void)({ const Value t225552 = P15_95021; ({ const Value t225553[] = {TX(12886), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t225552, NM(204), SITE(142722), t225553, uint32_t(4)); }); });
(void)({ const Value t225554 = P15_95021; ({ const Value t225555[] = {TX(12887), Value(0.6), TX(242), Value(0.7)}; invoke(t225554, NM(204), SITE(142723), t225555, uint32_t(4)); }); });
(void)({ const Value t225556 = P15_95021; ({ const Value t225557[] = {({ const Value t225558[] = {TX(12888)}; call(G.shut_4183, undefined, t225558, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t225556, NM(266), SITE(142724), t225557, uint32_t(4)); }); });
(void)({ const Value t225559 = P15_95021; ({ const Value t225560[] = {({ const Value t225561[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225561, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225559, NM(202), SITE(142725), t225560, uint32_t(2)); }); });
(void)({ const Value t225562 = P15_95021; ({ const Value t225563[] = {({ const Value t225564[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225564, uint32_t(5)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t225562, NM(204), SITE(142726), t225563, uint32_t(4)); }); });
(void)({ const Value t225565 = P15_95021; ({ const Value t225566[] = {({ const Value t225567[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t225567, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t225565, NM(202), SITE(142727), t225566, uint32_t(2)); }); });
for (Walk t225568(listed({Value(40.4), Value(54.8)})); t225568.next();) { Value x_95025 = t225568.now();
(void)({ const Value t225569 = P15_95021; ({ const Value t225570[] = {({ const Value t225571[] = {x_95025, Value((-41.6)), Value(1.3)}; call(G.ov3_4185, undefined, t225571, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225569, NM(202), SITE(142728), t225570, uint32_t(2)); }); });
}
(void)({ const Value t225572 = P15_95021; ({ const Value t225573[] = {({ const Value t225574[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_4186, undefined, t225574, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225572, NM(202), SITE(142729), t225573, uint32_t(2)); }); });
for (Walk t225575(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t225575.next();) { const Value t225576 = listOf(t225575.now()); Value y_95026 = element(t225576, 0.0); Value x_95027 = element(t225576, 1.0);
{
(void)({ const Value t225577 = P15_95021; ({ const Value t225578[] = {glue({TX(12889), y_95026, TX(12890)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t225577, NM(204), SITE(142730), t225578, uint32_t(3)); }); });
(void)({ const Value t225579 = P15_95021; ({ const Value t225580[] = {({ const Value t225581[] = {x_95027, Value((num(y_95026) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_4186, undefined, t225581, uint32_t(5)); }), TX(2619)}; invoke(t225579, NM(202), SITE(142731), t225580, uint32_t(2)); }); });
}
}
for (Walk t225582(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t225582.next();) { Value x_95028 = t225582.now();
{
(void)({ const Value t225583 = P15_95021; ({ const Value t225584[] = {({ const Value t225585[] = {x_95028, Value((-41.4)), Value(2.1)}; call(G.ov3_4185, undefined, t225585, uint32_t(3)); }), TX(242)}; invoke(t225583, NM(202), SITE(142732), t225584, uint32_t(2)); }); });
(void)({ const Value t225586 = P15_95021; ({ const Value t225587[] = {({ const Value t225588[] = {x_95028, Value((-41.4)), Value(1.9)}; call(G.ov3_4185, undefined, t225588, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t225586, NM(204), SITE(142733), t225587, uint32_t(3)); }); });
(void)({ const Value t225589 = P15_95021; ({ const Value t225590[] = {({ const Value t225591[] = {x_95028, Value((-41.4)), Value(0.7)}; call(G.ov3_4185, undefined, t225591, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t225589, NM(202), SITE(142734), t225590, uint32_t(3)); }); });
}
}
(void)({ const Value t225592[] = {P15_95021, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4194, undefined, t225592, uint32_t(7)); });
(void)({ const Value t225593[] = {P15_95021, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4194, undefined, t225593, uint32_t(7)); });
Value h4_95023 = ({ const Value t225594[] = {TX(12891)}; call(G.shut_4183, undefined, t225594, uint32_t(1)); });
(void)({ const Value t225595 = P15_95021; ({ const Value t225596[] = {h4_95023, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225595, NM(202), SITE(142735), t225596, uint32_t(2)); }); });
(void)({ const Value t225597 = P15_95021; ({ const Value t225598[] = {h4_95023, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t225597, NM(266), SITE(142736), t225598, uint32_t(4)); }); });
(void)({ const Value t225599 = P15_95021; ({ const Value t225600[] = {({ const Value t225601[] = {TX(12892)}; call(G.shut_4183, undefined, t225601, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t225599, NM(266), SITE(142737), t225600, uint32_t(4)); }); });
(void)({ const Value t225602 = P15_95021; ({ const Value t225603[] = {({ const Value t225604[] = {TX(12893)}; call(G.run4_4184, undefined, t225604, uint32_t(1)); }), Value(0.7), TX(242), Value(0.8)}; invoke(t225602, NM(204), SITE(142738), t225603, uint32_t(4)); }); });
(void)({ const Value t225605 = P15_95021; ({ const Value t225606[] = {({ const Value t225607[] = {TX(12894)}; call(G.shut_4183, undefined, t225607, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t225605, NM(266), SITE(142739), t225606, uint32_t(4)); }); });
(void)({ const Value t225608 = P15_95021; ({ const Value t225609[] = {({ const Value t225610[] = {TX(12895)}; call(G.run4_4184, undefined, t225610, uint32_t(1)); }), Value(1.3), TX(2602), Value(1.0)}; invoke(t225608, NM(204), SITE(142740), t225609, uint32_t(4)); }); });
(void)({ const Value t225611 = P15_95021; ({ const Value t225612[] = {({ const Value t225613[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov3_4185, undefined, t225613, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t225611, NM(266), SITE(142741), t225612, uint32_t(4)); }); });
(void)({ const Value t225614 = P15_95021; ({ const Value t225615[] = {({ const Value t225616[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov3_4185, undefined, t225616, uint32_t(4)); }), TX(263), Value(0.7)}; invoke(t225614, NM(202), SITE(142742), t225615, uint32_t(3)); }); });
return undefined;
}
// front 134679
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95059 = c[0]; 
(void)({ const Value t226055 = P15_95059; ({ const Value t226056[] = {({ const Value t226057[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t226057, uint32_t(4)); }), TX(242)}; invoke(t226055, NM(202), SITE(142890), t226056, uint32_t(2)); }); });
(void)({ const Value t226058 = P15_95059; ({ const Value t226059[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t226058, NM(719), SITE(142891), t226059, uint32_t(3)); }); });
(void)({ const Value t226060 = P15_95059; ({ const Value t226061[] = {({ const Value t226062[] = {G.E55f_4326}; call(G.half2_4181, undefined, t226062, uint32_t(1)); })}; invoke(t226060, NM(202), SITE(142892), t226061, uint32_t(1)); }); });
(void)({ const Value t226063 = P15_95059; ({ const Value t226064[] = {({ const Value t226065[] = {G.E55f_4326}; call(G.half2_4181, undefined, t226065, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(1.0), TX(1850), Value(0.08)})})}; invoke(t226063, NM(266), SITE(142893), t226064, uint32_t(4)); }); });
(void)({ const Value t226066[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142894)), NM(611), SITE(142895)), Value(function(w16076, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226066, uint32_t(3)); });
if (truthy(({ const Value t226067[] = {P15_95059}; call(G.LIT4_4196, undefined, t226067, uint32_t(1)); }))) {
{
(void)({ const Value t226068 = P15_95059; ({ const Value t226069[] = {({ const Value t226070[] = {TX(12980)}; call(G.shut_4183, undefined, t226070, uint32_t(1)); }), TX(242)}; invoke(t226068, NM(127), SITE(142896), t226069, uint32_t(2)); }); });
(void)({ const Value t226071[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142897)), NM(611), SITE(142898)), Value(function(w16077, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226071, uint32_t(3)); });
(void)({ const Value t226072 = P15_95059; ({ const Value t226073[] = {TX(212), ({ const Value t226074[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4186, undefined, t226074, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t226072, NM(287), SITE(142899), t226073, uint32_t(3)); }); });
(void)({ const Value t226075 = P15_95059; ({ const Value t226076[] = {({ const Value t226077[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4186, undefined, t226077, uint32_t(5)); }), Value(0.8), TX(2603), Value(0.9)}; invoke(t226075, NM(570), SITE(142900), t226076, uint32_t(4)); }); });
}
} else {
(void)({ Value t226079; t226079 = ({ const Value t226080 = get(get(P15_95059, NM(143), SITE(142901)), NM(507), SITE(142902)); if (t226080.none()) goto L226078; ({ const Value t226081[] = {made(SHAPE(2121), {TX(212), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t226080, NM(2), SITE(142903), t226081, uint32_t(1)); }); }); L226078: t226079; });
}
(void)({ const Value t226082 = P15_95059; ({ const Value t226083[] = {({ const Value t226084[] = {TX(12981)}; call(G.half2_4181, undefined, t226084, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226082, NM(202), SITE(142904), t226083, uint32_t(2)); }); });
for (Walk t226085(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t226085.next();) { Value y_95060 = t226085.now();
(void)({ const Value t226086 = P15_95059; ({ const Value t226087[] = {glue({TX(12982), y_95060, TX(12983)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t226086, NM(204), SITE(142905), t226087, uint32_t(4)); }); });
}
(void)({ const Value t226088[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142906)), NM(611), SITE(142907)), Value(function(w16078, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226088, uint32_t(3)); });
(void)({ const Value t226089 = P15_95059; ({ const Value t226090[] = {TX(1937), ({ const Value t226091[] = {TX(12984)}; call(G.shut_4183, undefined, t226091, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t226089, NM(287), SITE(142908), t226090, uint32_t(3)); }); });
(void)({ const Value t226092 = P15_95059; ({ const Value t226093[] = {({ const Value t226094[] = {TX(12984)}; call(G.shut_4183, undefined, t226094, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t226092, NM(1869), SITE(142909), t226093, uint32_t(4)); }); });
(void)({ const Value t226095 = P15_95059; ({ const Value t226096[] = {({ const Value t226097[] = {TX(12985)}; call(G.run4_4184, undefined, t226097, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t226095, NM(570), SITE(142910), t226096, uint32_t(4)); }); });
(void)({ const Value t226098 = P15_95059; ({ const Value t226099[] = {({ const Value t226100[] = {TX(12986)}; call(G.half2_4181, undefined, t226100, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t226098, NM(266), SITE(142911), t226099, uint32_t(4)); }); });
(void)({ const Value t226101[] = {P15_95059, get(get(P15_95059, NM(143), SITE(142912)), NM(611), SITE(142913)), Value(function(w16079, "", 0, {P15_95059}, 2))}; call(G.dress7_4191, undefined, t226101, uint32_t(3)); });
(void)({ const Value t226102 = P15_95059; ({ const Value t226103[] = {({ const Value t226104[] = {TX(12987)}; call(G.half2_4181, undefined, t226104, uint32_t(1)); }), TX(242)}; invoke(t226102, NM(202), SITE(142914), t226103, uint32_t(2)); }); });
for (Walk t226105(listed({Value(47.2), Value(49.8), Value(52.4)})); t226105.next();) { Value y_95063 = t226105.now();
(void)({ const Value t226106 = P15_95059; ({ const Value t226107[] = {glue({TX(11257), y_95063, TX(12988)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t226106, NM(204), SITE(142915), t226107, uint32_t(4)); }); });
}
(void)({ const Value t226108 = P15_95059; ({ const Value t226109[] = {TX(1937), ({ const Value t226110[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4186, undefined, t226110, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t226108, NM(287), SITE(142916), t226109, uint32_t(3)); }); });
(void)({ const Value t226111 = P15_95059; ({ const Value t226112[] = {({ const Value t226113[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4186, undefined, t226113, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t226111, NM(1869), SITE(142917), t226112, uint32_t(4)); }); });
(void)({ const Value t226114 = P15_95059; ({ const Value t226115[] = {({ const Value t226116[] = {TX(12987)}; call(G.half2_4181, undefined, t226116, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226114, NM(204), SITE(142918), t226115, uint32_t(4)); }); });
(void)({ const Value t226117 = P15_95059; ({ const Value t226118[] = {({ const Value t226119[] = {TX(12989)}; call(G.half2_4181, undefined, t226119, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.7), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.24)})})}; invoke(t226117, NM(266), SITE(142919), t226118, uint32_t(4)); }); });
(void)({ const Value t226120 = P15_95059; ({ const Value t226121[] = {({ const Value t226122[] = {TX(12990)}; call(G.half2_4181, undefined, t226122, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t226120, NM(202), SITE(142920), t226121, uint32_t(3)); }); });
for (Walk t226123(listed({Value((-43.0)), Value(43.0)})); t226123.next();) { Value x_95064 = t226123.now();
{
(void)({ const Value t226124 = P15_95059; ({ const Value t226125[] = {({ const Value t226126[] = {Value((num(x_95064) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4186, undefined, t226126, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t226124, NM(202), SITE(142921), t226125, uint32_t(2)); }); });
(void)({ const Value t226127 = P15_95059; ({ const Value t226128[] = {({ const Value t226129[] = {Value((num(x_95064) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4186, undefined, t226129, uint32_t(5)); }), Value(0.4), TX(2603), Value(0.5)}; invoke(t226127, NM(204), SITE(142922), t226128, uint32_t(4)); }); });
}
}
(void)({ const Value t226130 = P15_95059; ({ const Value t226131[] = {({ const Value t226132[] = {TX(12991)}; call(G.half2_4181, undefined, t226132, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226130, NM(266), SITE(142923), t226131, uint32_t(4)); }); });
(void)({ const Value t226133 = P15_95059; ({ const Value t226134[] = {({ const Value t226135[] = {TX(12992)}; call(G.arch2_4182, undefined, t226135, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t226133, NM(204), SITE(142924), t226134, uint32_t(4)); }); });
(void)({ const Value t226136 = P15_95059; ({ const Value t226137[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t226136, NM(631), SITE(142925), t226137, uint32_t(4)); }); });
(void)({ const Value t226138 = P15_95059; ({ const Value t226139[] = {({ const Value t226140[] = {TX(12993)}; call(G.run4_4184, undefined, t226140, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t226138, NM(570), SITE(142926), t226139, uint32_t(4)); }); });
return undefined;
}
// function 136826
Value w16238(const Call& c) { (void)c;     Value v_95932 = c[0]; 
return Value((-num(v_95932)));
}
// draw 137654
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96303 = c[0]; Value K_96304 = c[1]; Value s2_96305 = c[2]; Value t230894 = c[3]; if (t230894.undef()) t230894 = Value(array()); Value more8_96306 = t230894; 
Value live3_96307 = ({ Value t230896; t230896 = ({ const Value t230897 = get(get(A3_96303, NM(4), SITE(144986)), NM(1430), SITE(144987)); if (t230897.none()) goto L230895; get(t230897, NM(942), SITE(144988)); }); L230895: t230896; });
(void)({ const Value t230898 = null; set(self, NM(581), t230898, SITE(144989)); t230898; });
if (((!truthy(({ Value t230900; t230900 = ({ const Value t230901 = live3_96307; if (t230901.none()) goto L230899; get(t230901, NM(198), SITE(144990)); }); L230899: t230900; })) && !truthy(get(get(self, NM(726), SITE(144991)), NM(198), SITE(144992)))) && !truthy(lengthOf(more8_96306, SITE(144993))))) {
return Value(0.0);
}
({ const Value t230902 = self; const Value t230904 = get(t230902, NM(146), SITE(144994)); const double t230905 = (num(t230904) + 1.0); set(t230902, NM(146), Value(t230905), SITE(144995)); t230905; });
const Value t230906 = A3_96303; needObject(t230906); Value T5_96308 = get(t230906, NM(1471), SITE(144996)); Value eye4_96309 = get(t230906, NM(954), SITE(144997)); Value w_96310 = get(t230906, NM(4), SITE(144998)); Value l_96311 = Value(array());
Value add10_96312 = Value(function(w16352, "add10", 8, {s2_96305, T5_96308, w_96310, eye4_96309, A3_96303, l_96311, self}, 2));
for (Walk t230907(more8_96306); t230907.next();) { Value m3_96329 = t230907.now();
{
Value q2_96330 = ({ const Value t230908[] = {get(m3_96329, NM(50), SITE(144999)), get(m3_96329, NM(114), SITE(145000)), Value((30.0 - num(get(m3_96329, NM(143), SITE(145001))))), get(m3_96329, NM(326), SITE(145002)), get(m3_96329, NM(664), SITE(145003)), get(m3_96329, NM(919), SITE(145004)), get(m3_96329, NM(297), SITE(145005))}; call(add10_96312, undefined, t230908, uint32_t(7)); });
if (truthy(q2_96330)) {
{
(void)({ const Value t230909 = get(m3_96329, NM(1089), SITE(145006)); set(q2_96330, NM(1089), t230909, SITE(145007)); t230909; });
if (({ Value t230910 = get(m3_96329, NM(209), SITE(145008)); !equal(t230910, ({ 0.0; undefined; })); })) {
(void)({ const Value t230911 = get(m3_96329, NM(209), SITE(145009)); set(q2_96330, NM(8), t230911, SITE(145010)); t230911; });
}
(void)({ const Value t230912 = get(m3_96329, NM(1823), SITE(145011)); set(q2_96330, NM(1823), t230912, SITE(145012)); t230912; });
(void)({ const Value t230913 = get(m3_96329, NM(1824), SITE(145013)); set(q2_96330, NM(1824), t230913, SITE(145014)); t230913; });
}
}
}
}
for (Walk t230914(({ const Value t230918 = ({ Value t230916; t230916 = ({ const Value t230917 = live3_96307; if (t230917.none()) goto L230915; invoke(t230917, NM(1333), SITE(145015), nullptr, uint32_t(0)); }); L230915: t230916; }); truthy(t230918) ? t230918 : Value(array()); })); t230914.next();) { Value g_96331 = t230914.now();
{
for (Walk t230919(get(g_96331, NM(204), SITE(145016))); t230919.next();) { Value b_96333 = t230919.now();
{
Value p_96334 = f1776(g_96331, b_96333, K_96304);
if (!truthy(p_96334)) {
continue;
}
Value k_96335 = get(b_96333, NM(198), SITE(145017)); Value B13_96336 = get(p_96334, NM(644), SITE(145018)); double half6_96337 = ((({ Value t230921 = ({ const Value t230920 = get(B13_96336, NM(326), SITE(145019)); truthy(t230920) ? t230920 : Value(0.0); }); Jmax(Jmax(num(t230921), (num(get(B13_96336, NM(455), SITE(145020))) * 0.85)), 0.6); }) * 1.3) * num(k_96335)); Value up6_96338 = add(({ double t230925 = ((({ Value t230923 = ({ const Value t230922 = get(B13_96336, NM(580), SITE(145021)); truthy(t230922) ? t230922 : Value(0.0); }); Jmax(num(t230923), (num(get(B13_96336, NM(455), SITE(145022))) * 1.25)); }) * 1.12) * num(k_96335)); add(Value(t230925), ({ const Value t230924 = get(get(p_96334, NM(143), SITE(145023)), NM(1138), SITE(145024)); !t230924.none() ? t230924 : Value(0.0); })); }), Value(0.15));
Value id_96339 = ({ Value t230926 = add(get(g_96331, NM(146), SITE(145025)), TX(129)); add(t230926, get(b_96333, NM(382), SITE(145026))); });
(void)({ const Value t230927[] = {id_96339, get(b_96333, NM(114), SITE(145027)), get(b_96333, NM(139), SITE(145028)), Value((half6_96337 * 2.0)), up6_96338, Value(0.3), Value(function(w16353, "", 0, {K_96304, p_96334, b_96333, id_96339, g_96331, self}, 2))}; call(add10_96312, undefined, t230927, uint32_t(7)); });
}
}
if (truthy(get(g_96331, NM(1692), SITE(145029)))) {
{
Value m3_96340 = get(g_96331, NM(1692), SITE(145030)); Value id_96341 = add(get(g_96331, NM(146), SITE(145031)), TX(13523));
(void)({ const Value t230928[] = {id_96341, get(m3_96340, NM(114), SITE(145032)), get(m3_96340, NM(139), SITE(145033)), Value(2.2), Value(2.3), Value(0.2), Value(function(w16354, "", 0, {K_96304, m3_96340, id_96341, self}, 2))}; call(add10_96312, undefined, t230928, uint32_t(7)); });
}
}
Value e_96332 = ({ const Value t230929 = w_96310; ({ const Value t230930[] = {Value(({ Value t230931 = get(g_96331, NM(78), SITE(145034)); (num(t230931) - G.SIGN2_1582); }))}; invoke(t230929, NM(147), SITE(145035), t230930, uint32_t(1)); }); });
(void)({ const Value t230932[] = {add(get(g_96331, NM(146), SITE(145036)), TX(13524)), Value(({ Value t230933 = get(g_96331, NM(78), SITE(145037)); (num(t230933) - G.SIGN2_1582); })), Value(((30.0 - num(({ const Value t230934 = get(e_96332, NM(371), SITE(145038)); !t230934.none() ? t230934 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w16355, "", 0, {K_96304, g_96331}, 2)), Value(true)}; call(add10_96312, undefined, t230932, uint32_t(8)); });
}
}
for (Walk t230935(get(self, NM(726), SITE(145039))); t230935.next();) { const Value t230936 = listOf(t230935.now()); Value k_96342 = element(t230936, 0.0); Value q2_96343 = element(t230936, 1.0);
if (({ Value t230937 = get(q2_96343, NM(577), SITE(145040)); !equal(t230937, get(self, NM(146), SITE(145041))); })) {
(void)({ const Value t230938 = self; ({ const Value t230939[] = {k_96342}; invoke(t230938, NM(1057), SITE(145042), t230939, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_96311, SITE(145043)))) {
return Value(0.0);
}
Value due2_96313 = ({ const Value t230942 = ({ const Value t230940 = l_96311; ({ const Value t230941[] = {Value(function(w16356, "", 1, {}, 2))}; invoke(t230940, NM(53), SITE(145044), t230941, uint32_t(1)); }); }); ({ const Value t230943[] = {Value(function(w16357, "", 2, {}, 2))}; invoke(t230942, NM(68), SITE(145045), t230943, uint32_t(1)); }); });
double n3_96314 = 0.0;
for (Walk t230944(due2_96313); t230944.next();) { Value q2_96347 = t230944.now();
{
if (({ double t230946 = ({ const double t230945 = n3_96314; n3_96314 = (t230945 + 1.0); t230945; }); (t230946 >= G.BUDGET_4420); })) {
break;
}
(void)({ const Value t230947 = self; ({ const Value t230948[] = {K_96304, q2_96347}; invoke(t230947, NM(297), SITE(145046), t230948, uint32_t(2)); }); });
}
}
const Value t230949 = self; needObject(t230949); Value gl_96315 = get(t230949, NM(339), SITE(145047)); Value d_96316 = get(t230949, NM(248), SITE(145048));
(void)({ const Value t230950 = l_96311; set(self, NM(581), t230950, SITE(145049)); t230950; });
(void)({ const Value t230951 = gl_96315; ({ const Value t230952[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t230951, NM(200), SITE(145050), t230952, uint32_t(2)); }); });
(void)({ const Value t230953 = gl_96315; ({ const Value t230954[] = {TX(13525), listed({Value(0.0), Value(1.0), Value((G.FAR10_4421 * 1.25)), Value(0.0)})}; invoke(t230953, NM(200), SITE(145051), t230954, uint32_t(2)); }); });
(void)({ const Value t230955 = l_96311; ({ const Value t230956[] = {Value(function(w16358, "", 2, {}, 2))}; invoke(t230955, NM(68), SITE(145052), t230956, uint32_t(1)); }); });
for (Walk t230957(l_96311); t230957.next();) { Value q2_96350 = t230957.now();
{
if (!truthy(get(q2_96350, NM(153), SITE(145053)))) {
continue;
}
double S37_96351 = ({ Value t230958 = get(get(q2_96350, NM(153), SITE(145054)), NM(4), SITE(145055)); (num(t230958) / num(get(q2_96350, NM(1338), SITE(145056)))); }); double x02_96352 = ((-S37_96351) / 2.0); double x12_96353 = (S37_96351 / 2.0); double y02_96354 = (-num(get(q2_96350, NM(3364), SITE(145057)))); double y12_96355 = (S37_96351 - num(get(q2_96350, NM(3364), SITE(145058)))); double x_96356 = ({ Value t230959 = get(q2_96350, NM(7), SITE(145059)); (num(t230959) - num(element(eye4_96309, 0.0))); }); double y_96357 = ({ Value t230960 = get(q2_96350, NM(8), SITE(145060)); (num(t230960) - num(element(eye4_96309, 1.0))); }); double z_96358 = ({ Value t230961 = get(q2_96350, NM(4), SITE(145061)); (num(t230961) - num(element(eye4_96309, 2.0))); }); double a2_96359 = ({ const double t230962 = Jhypot(x_96356, z_96358); truthy(t230962) ? t230962 : 1.0; }); double cx_96360 = ((-z_96358) / a2_96359); double cz_96361 = (x_96356 / a2_96359);
double j_96362 = 0.0;
for (Walk t230963(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t230963.next();) { const Value t230964 = listOf(t230963.now()); Value u_96363 = element(t230964, 0.0); Value v_96364 = element(t230964, 1.0);
{
double X_96365 = (truthy(u_96363) ? x12_96353 : x02_96352);
(void)({ const double t230966 = (x_96356 + (cx_96360 * X_96365)); put(d_96316, Value(({ const double t230965 = j_96362; j_96362 = (t230965 + 1.0); t230965; })), Value(t230966)); t230966; });
(void)({ double t230969 = ({ const double t230967 = j_96362; j_96362 = (t230967 + 1.0); t230967; }); ({ const double t230968 = (y_96357 + (truthy(v_96364) ? y02_96354 : y12_96355)); put(d_96316, Value(t230969), Value(t230968)); t230968; }); });
(void)({ const double t230971 = (z_96358 + (cz_96361 * X_96365)); put(d_96316, Value(({ const double t230970 = j_96362; j_96362 = (t230970 + 1.0); t230970; })), Value(t230971)); t230971; });
(void)({ const Value t230973 = u_96363; put(d_96316, Value(({ const double t230972 = j_96362; j_96362 = (t230972 + 1.0); t230972; })), t230973); t230973; });
(void)({ const Value t230975 = v_96364; put(d_96316, Value(({ const double t230974 = j_96362; j_96362 = (t230974 + 1.0); t230974; })), t230975); t230975; });
}
}
(void)({ const Value t230976 = gl_96315; ({ const Value t230977[] = {get(q2_96350, NM(153), SITE(145062))}; invoke(t230976, NM(1063), SITE(145063), t230977, uint32_t(1)); }); });
(void)({ const Value t230978 = gl_96315; ({ const Value t230979[] = {TX(2495), d_96316, Value(30.0)}; invoke(t230978, NM(942), SITE(145064), t230979, uint32_t(3)); }); });
}
}
(void)({ const Value t230980 = gl_96315; ({ const Value t230981[] = {TX(13525), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t230980, NM(200), SITE(145065), t230981, uint32_t(2)); }); });
return lengthOf(l_96311, SITE(145066));
}
// function 137807
Value w16366(const Call& c) { (void)c;   const Value k_96407 = c.fn->held_()[0];  Value v_96408 = c[0]; 
return Value(Jmin(255.0, (num(v_96408) * num(k_96407))));
}
// VS 138575
Value w16434(const Call& c) { (void)c;     Value attr_96951 = c[0]; Value out10_96952 = c[1]; Value body3_96953 = c[2]; 
return glue({TX(13529), attr_96951, TX(13530), ({ const Value t232352 = out10_96952; ({ const Value t232353[] = {regex(TX(13531), "g"), TX(2815)}; invoke(t232352, NM(1573), SITE(146181), t232353, uint32_t(2)); }); }), TX(13532), body3_96953, TX(13533)});
}
// function 139330
Value w16463(const Call& c) { (void)c;   const Value o_97087 = c.fn->held_()[0];  Value p_97089 = c[0]; 
return listed({glue({TX(244), get(o_97087, NM(164), SITE(146508)), TX(129), get(p_97089, NM(146), SITE(146509)), get(p_97089, NM(160), SITE(146510)), (truthy(get(o_97087, NM(1847), SITE(146511))) ? TX(325) : TX(2))}), made(SHAPE(2212), {get(o_97087, NM(164), SITE(146512)), Value(!!truthy(get(o_97087, NM(1847), SITE(146513)))), ({ Obj* t232763 = object(1); copyInto(t232763, p_97089); Value{t232763}; })})});
}
// function 139619
Value w16497(const Call& c) { (void)c;   const double day17_97319 = num(c.fn->held_()[0]);  Value v_97327 = c[0]; 
return Value((num(v_97327) * (0.62 + (0.38 * day17_97319))));
}
// function 140609
Value w16583(const Call& c) { (void)c;     Value a2_97775 = c[0]; Value b_97776 = c[1]; 
return Value(({ Value t234952 = get(b_97776, NM(139), SITE(148492)); (num(t234952) - num(get(a2_97775, NM(139), SITE(148493)))); }));
}
// function 140669
Value w16593(const Call& c) { (void)c;   const double gust2_97719 = num(c.fn->held_()[0]); const Value here3_97685 = c.fn->held_()[1]; const Value fwd_97717 = c.fn->held_()[2]; const Value rgt_97718 = c.fn->held_()[3];  Value i_97789 = c[0]; 
return Value(((-gust2_97719) * ({ double t234992 = ({ Value t234989 = ({ const Value t234988 = get(here3_97685, NM(302), SITE(148523)); truthy(t234988) ? t234988 : Value(0.0); }); (num(t234989) * num(element(fwd_97717, i_97789))); }); (t234992 + ({ Value t234991 = ({ const Value t234990 = get(here3_97685, NM(115), SITE(148524)); truthy(t234990) ? t234990 : Value(0.0); }); (num(t234991) * num(element(rgt_97718, i_97789))); })); })));
}
// function 141069
Value w16624(const Call& c) { (void)c;     Value q2_98062 = c[0]; 
return ({ const Value t235612 = ({ const Value t235610 = ({ const Value t235609 = ({ const bool t235608 = equal(get(q2_98062, NM(146), SITE(149071)), Value(0.0)); !t235608 ? Value(t235608) : get(q2_98062, NM(143), SITE(149072)); }); !truthy(t235609) ? t235609 : Value(!truthy(get(get(q2_98062, NM(143), SITE(149073)), NM(553), SITE(149074)))); }); !truthy(t235610) ? t235610 : Value(less(get(q2_98062, NM(248), SITE(149075)), Value(0.0), 1)); }); !truthy(t235612) ? t235612 : Value(({ Value t235611 = get(q2_98062, NM(248), SITE(149076)); less(t235611, Value((less(get(get(q2_98062, NM(143), SITE(149077)), NM(145), SITE(149078)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// dust 144078
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value o_99231 = c[0]; Value u_99232 = c[1]; 
bool leg3_99233 = (Jmod(num(u_99232), 2.2) > 1.1); double w_99234 = (std::sin(((num(u_99232) * G.TAU62_4642) * 2.6)) * 0.06);
(void)({ const Value t239270[] = {o_99231, Value((G.STAND2_4666 - (0.03 * double(leg3_99233)))), Value((leg3_99233 ? 26.0 : 6.0)), Value((leg3_99233 ? 30.0 : 22.0)), (leg3_99233 ? TX(13846) : TX(3970)), (leg3_99233 ? TX(13847) : TX(3970))}; call(G.pose2_4682, undefined, t239270, uint32_t(6)); });
(void)({ const Value t239271 = o_99231; const Value t239272 = Value(10.0); const Value t239273 = element(t239271, t239272); const Value t239274 = add(t239273, Value(w_99234)); put(t239271, t239272, t239274); t239274; });
(void)({ const Value t239275 = o_99231; const Value t239276 = Value(12.0); const Value t239277 = element(t239275, t239276); const double t239278 = (num(t239277) - w_99234); put(t239275, t239276, Value(t239278)); t239278; });
return undefined;
}
// towing 145500
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99770 = c[0]; 
Value g_99771 = get(self, NM(3236), SITE(152869)); Value m3_99772 = get(self, NM(1692), SITE(152870));
if (!truthy(get(self, NM(2173), SITE(152871)))) {
{
if (((({ Value t241265 = get(m3_99772, NM(7), SITE(152872)); less(t241265, Value((num(({ Value t241264 = get(self, NM(255), SITE(152873)); add(t241264, get(g_99771, NM(665), SITE(152874))); })) - 6.0)), 1); }) || less(get(self, NM(1241), SITE(152875)), Value(0.02), 1)) || equal(get(self, NM(57), SITE(152876)), TX(144)))) {
return undefined;
}
(void)({ const Value t241267 = made(SHAPE(2282), {Value(0.0), Value((num(({ Value t241266 = get(self, NM(255), SITE(152877)); add(t241266, get(g_99771, NM(665), SITE(152878))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2173), t241267, SITE(152879)); t241267; });
}
}
Value r_99773 = get(self, NM(2173), SITE(152880)); double gap3_99774 = ({ double t241269 = (num(({ Value t241268 = get(self, NM(255), SITE(152881)); add(t241268, get(g_99771, NM(665), SITE(152882))); })) - 0.55); (t241269 - num(get(r_99773, NM(7), SITE(152883)))); });
(void)({ const Value t241270 = r_99773; const Value t241272 = get(t241270, NM(153), SITE(152884)); const Value t241273 = add(t241272, dt_99770); set(t241270, NM(153), t241273, SITE(152885)); t241273; });
(void)({ const Value t241274 = r_99773; const Value t241276 = get(t241274, NM(160), SITE(152886)); const Value t241277 = add(t241276, dt_99770); set(t241274, NM(160), t241277, SITE(152887)); t241277; });
if (equal(get(r_99773, NM(78), SITE(152888)), Value(0.0))) {
{
(void)({ const Value t241278 = r_99773; const Value t241280 = get(t241278, NM(188), SITE(152889)); const Value t241281 = add(t241280, ({ const Value t241282[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_99774)))) - num(get(r_99773, NM(188), SITE(152890))))), Value(((-3.0) * num(dt_99770))), Value((1.4 * num(dt_99770)))}; call(G.clamp19_4647, undefined, t241282, uint32_t(3)); })); set(t241278, NM(188), t241281, SITE(152891)); t241281; });
if (((gap3_99774 < 0.03) || (less(get(r_99773, NM(188), SITE(152892)), Value(0.02), 0) && less(get(r_99773, NM(153), SITE(152893)), Value(3.0), 1)))) {
{
(void)({ const double t241283 = 1.0; set(r_99773, NM(78), Value(t241283), SITE(152894)); t241283; });
(void)({ const double t241285 = ({ const double t241284 = 0.0; set(r_99773, NM(188), Value(t241284), SITE(152895)); t241284; }); set(r_99773, NM(160), Value(t241285), SITE(152896)); t241285; });
}
}
}
} else {
if (equal(get(r_99773, NM(78), SITE(152897)), Value(1.0))) {
{
(void)({ const Value t241287 = ({ const Value t241286[] = {Value((num(get(r_99773, NM(160), SITE(152898))) / 1.4))}; call(G.ease9_4649, undefined, t241286, uint32_t(1)); }); set(r_99773, NM(3588), t241287, SITE(152899)); t241287; });
if (less(get(r_99773, NM(160), SITE(152900)), Value(1.8), 1)) {
{
(void)({ const double t241288 = 2.0; set(r_99773, NM(78), Value(t241288), SITE(152901)); t241288; });
(void)({ const double t241289 = 0.0; set(r_99773, NM(160), Value(t241289), SITE(152902)); t241289; });
}
}
}
} else {
if (equal(get(r_99773, NM(78), SITE(152903)), Value(2.0))) {
{
(void)({ const Value t241291 = ({ const Value t241290[] = {Value((num(get(r_99773, NM(160), SITE(152904))) / 2.2))}; call(G.ease9_4649, undefined, t241290, uint32_t(1)); }); set(r_99773, NM(664), t241291, SITE(152905)); t241291; });
if (less(get(r_99773, NM(160), SITE(152906)), Value(2.8), 1)) {
(void)({ const double t241292 = 3.0; set(r_99773, NM(78), Value(t241292), SITE(152907)); t241292; });
}
}
} else {
{
(void)({ const double t241294 = Jmax((-6.0), ({ Value t241293 = get(r_99773, NM(188), SITE(152908)); (num(t241293) - (0.7 * num(dt_99770))); })); set(r_99773, NM(188), Value(t241294), SITE(152909)); t241294; });
(void)({ const Value t241295 = r_99773; const Value t241297 = get(t241295, NM(1486), SITE(152910)); const Value t241298 = add(t241297, Value((num(get(r_99773, NM(188), SITE(152911))) * num(dt_99770)))); set(t241295, NM(1486), t241298, SITE(152912)); t241298; });
}
}
}
}
(void)({ const Value t241299 = r_99773; const Value t241301 = get(t241299, NM(7), SITE(152913)); const Value t241302 = add(t241301, Value((num(get(r_99773, NM(188), SITE(152914))) * num(dt_99770)))); set(t241299, NM(7), t241302, SITE(152915)); t241302; });
(void)({ const Value t241303 = r_99773; const Value t241305 = get(t241303, NM(4), SITE(152916)); const Value t241306 = add(t241305, Value(((num(get(r_99773, NM(188), SITE(152917))) * num(dt_99770)) / 0.42))); set(t241303, NM(4), t241306, SITE(152918)); t241306; });
return undefined;
}
// spin 145822
Value f17002(Value q2_99921, Value a2_99922, Value x_99906, Value ox_99914, Value k_99910, Value y_99915) { 
(void)({ const Value t241732 = x_99906; ({ const Value t241733[] = {add(ox_99914, Value((num(q2_99921) * num(k_99910)))), y_99915}; invoke(t241732, NM(201), SITE(153360), t241733, uint32_t(2)); }); });
(void)({ const Value t241734 = x_99906; ({ const Value t241735[] = {a2_99922}; invoke(t241734, NM(650), SITE(153361), t241735, uint32_t(1)); }); });
(void)({ const Value t241736 = x_99906; ({ const Value t241737[] = {Value(({ double t241738 = (-num(ox_99914)); (t241738 - (num(q2_99921) * num(k_99910))); })), Value((-num(y_99915)))}; invoke(t241736, NM(201), SITE(153362), t241737, uint32_t(2)); }); });
return undefined;
}
// hex11 146576
Value w17055(const Call& c) { (void)c;     Value s2_100308 = c[0]; 
Value q2_100309 = ({ const Value t242678 = regex(TX(13504), "i"); ({ const Value t242679[] = {({ const Value t242680 = s2_100308; truthy(t242680) ? t242680 : TX(2); })}; invoke(t242678, NM(260), SITE(154161), t242679, uint32_t(1)); }); });
return (truthy(q2_100309) ? ({ const Value t242681 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242682[] = {Value(function(w17056, "", 1, {q2_100309}, 2))}; invoke(t242681, NM(16), SITE(154162), t242682, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 148346
Value w17193(const Call& c) { (void)c;     Value c2_101224 = c[0]; 
return Value(equal(get(get(c2_101224, NM(1205), SITE(156786)), NM(3647), SITE(156787)), Value(2.0)));
}
// mine3 148387
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value id_101244 = c[0]; Value k_101245 = c[1]; 
return ({ const Value t245377 = ({ const Value t245373 = ({ const Value t245372 = ({ const Value t245369 = k_101245; ({ const Value t245370[] = {({ const Value t245371[] = {id_101244}; call(G.pre_4773, undefined, t245371, uint32_t(1)); })}; invoke(t245369, NM(380), SITE(156817), t245370, uint32_t(1)); }); }); !truthy(t245372) ? t245372 : Value(!equal(k_101245, G.G16_4768)); }); !truthy(t245373) ? t245373 : Value(!equal(k_101245, G.HI_4769)); }); !truthy(t245377) ? t245377 : ({ const Value t245376 = id_101244; truthy(t245376) ? t245376 : Value(!truthy(({ const Value t245374 = regex(TX(13955), ""); ({ const Value t245375[] = {k_101245}; invoke(t245374, NM(231), SITE(156818), t245375, uint32_t(1)); }); }))); }); });
}
// dyno 148561
Value w17239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101285 = c[0]; Value t_101286 = c[1]; 
const Value t245529 = get(self, NM(3636), SITE(156957)); needObject(t245529); Value cars6_101287 = get(t245529, NM(1431), SITE(156958)); Value store5_101288 = get(t245529, NM(1555), SITE(156959)); Value s2_101289 = get(element(cars6_101287, i_101285), NM(1205), SITE(156960)); Value key7_101290 = glue({get(t_101286, NM(1994), SITE(156961)), TX(333), get(t_101286, NM(1923), SITE(156962))});
if ((equal(get(t_101286, NM(1994), SITE(156963)), Value(1.0)) && equal(get(t_101286, NM(1923), SITE(156964)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3636), SITE(156965)), NM(3660), SITE(156966)), NM(2396), SITE(156967)), NM(2195), SITE(156968)))) {
(void)({ const Value t245530 = store5_101288; ({ const Value t245531[] = {add(TX(13972), i_101285), null}; invoke(t245530, NM(200), SITE(156969), t245531, uint32_t(2)); }); });
}
(void)({ const Value t245532 = self; invoke(t245532, NM(3661), SITE(156970), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t245534; t245534 = ({ const Value t245537 = ({ const Value t245535 = store5_101288; ({ const Value t245536[] = {add(TX(13972), i_101285), null}; invoke(t245535, NM(197), SITE(156971), t245536, uint32_t(2)); }); }); if (t245537.none()) goto L245533; get(t245537, NM(214), SITE(156972)); }); L245533: t245534; }), key7_101290)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(156973)))) {
{
(void)({ const Value t245540 = ({ const Value t245538[] = {({ const Value t245539[] = {TX(13973), TX(13516)}; construct(global(NM(3354), SITE(156974)), t245539, uint32_t(2)); }), made(SHAPE(2193), {TX(13517)})}; construct(global(NM(3355), SITE(156975)), t245538, uint32_t(2)); }); set(self, NM(4), t245540, SITE(156976)); t245540; });
(void)({ Value t245542 = get(self, NM(4), SITE(156977)); ({ const Value t245541 = Value(function(w17240, "", 1, {store5_101288, cars6_101287, self}, 2)); set(t245542, NM(3356), t245541, SITE(156978)); t245541; }); });
}
}
(void)({ const Value t245543 = key7_101290; set(self, NM(214), t245543, SITE(156979)); t245543; });
(void)({ const Value t245544 = get(self, NM(4), SITE(156980)); ({ const Value t245545[] = {made(SHAPE(2330), {i_101285, key7_101290, t_101286, get(s2_101289, NM(1941), SITE(156981)), get(s2_101289, NM(1922), SITE(156982))})}; invoke(t245544, NM(2655), SITE(156983), t245545, uint32_t(1)); }); });
return undefined;
}
// function 148863
Value w17284(const Call& c) { Globals& G = *now_; (void)c;   const Value o_101413 = c.fn->held_()[0]; const Value s2_101411 = c.fn->held_()[1];  Value r_101424 = c[0]; Value g_101425 = c[1]; 
return ({ const Value t246015[] = {add(TX(290), g_101425), glue({({ const Value t246016 = G.U_21; ({ const Value t246017[] = {Value(((((num(get(s2_101411, NM(1922), SITE(157487))) * M_PI) / 30.0) / num(r_101424)) * 3.6))}; invoke(t246016, NM(188), SITE(157488), t246017, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(157489))})}; call(o_101413, undefined, t246015, uint32_t(2)); });
}
// add 149022
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101461 = c[0]; Value v_101462 = c[1]; Value most2_101463 = c[2]; 
while ((less(lengthOf(get(self, NM(204), SITE(157525)), SITE(157526)), most2_101463, 0) && less(t_101461, Value(({ Value t246064 = lengthOf(get(self, NM(204), SITE(157527)), SITE(157528)); (num(t246064) / num(get(self, NM(1542), SITE(157529)))); })), 3))) {
{
double w_101464 = ({ Value t246065 = lengthOf(get(self, NM(204), SITE(157530)), SITE(157531)); (num(t246065) / num(get(self, NM(1542), SITE(157532)))); }); double f3_101465 = (((equal(get(self, NM(153), SITE(157535)), null) || less(t_101461, get(self, NM(153), SITE(157536)), 2)) || less(get(self, NM(153), SITE(157537)), Value(w_101464), 1)) ? 1.0 : ({ double t246066 = (w_101464 - num(get(self, NM(153), SITE(157533)))); (t246066 / (num(t_101461) - num(get(self, NM(153), SITE(157534))))); }));
(void)({ const Value t246067 = get(self, NM(204), SITE(157538)); ({ const Value t246068[] = {Value(num(({ const Value t246070 = (equal(get(self, NM(153), SITE(157541)), null) ? v_101462 : ({ Value t246069 = get(self, NM(188), SITE(157539)); add(t246069, Value(((num(v_101462) - num(get(self, NM(188), SITE(157540)))) * f3_101465))); })); ({ const Value t246071[] = {get(self, NM(2610), SITE(157542))}; invoke(t246070, NM(195), SITE(157543), t246071, uint32_t(1)); }); })))}; invoke(t246067, NM(2), SITE(157544), t246068, uint32_t(1)); }); });
}
}
(void)({ const Value t246072 = t_101461; set(self, NM(153), t246072, SITE(157545)); t246072; });
(void)({ const Value t246073 = v_101462; set(self, NM(188), t246073, SITE(157546)); t246073; });
return undefined;
}
// function 150165
Value w17415(const Call& c) { (void)c;     Value e_101813 = c[0]; 
return Value(({ double t247635 = (({ double t247634 = ({ Value t247631 = ({ const Value t247627 = e_101813; ({ const Value t247628[] = {TX(1934), TX(1882), TX(66)}; invoke(t247627, NM(54), SITE(159024), t247628, uint32_t(3)); }); }); (num(t247631) * num(({ const Value t247629 = e_101813; ({ const Value t247630[] = {Value((-4.0)), Value(2.0)}; invoke(t247629, NM(405), SITE(159025), t247630, uint32_t(2)); }); }))); }); (t247634 * num(add(({ const Value t247632 = e_101813; ({ const Value t247633[] = {Value(60.0), Value(200.0)}; invoke(t247632, NM(422), SITE(159026), t247633, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t247635 * double(less(get(e_101813, NM(203), SITE(159027)), Value(2000.0), 0))); }));
}
// function 150205
Value w17454(const Call& c) { Globals& G = *now_; (void)c;     Value e_101852 = c[0]; 
return Value(({ double t247968 = ({ double t247966 = ({ Value t247963 = ({ Value t247961 = ({ const Value t247957[] = {e_101852, TX(6941)}; call(G.at13_4830, undefined, t247957, uint32_t(2)); }); add(t247961, Value(({ double t247960 = (truthy(get(e_101852, NM(1365), SITE(159188))) ? 1.0 : 0.0); (t247960 * num(({ const Value t247958 = e_101852; ({ const Value t247959[] = {TX(14145), TX(222), TX(1845)}; invoke(t247958, NM(54), SITE(159189), t247959, uint32_t(3)); }); }))); }))); }); (num(t247963) * num(({ Value t247962 = get(e_101852, NM(352), SITE(159190)); add(t247962, Value((0.6 * num(get(e_101852, NM(3774), SITE(159191)))))); }))); }); (t247966 * num(({ const Value t247964 = e_101852; ({ const Value t247965[] = {Value(90.0), Value(262.0)}; invoke(t247964, NM(422), SITE(159192), t247965, uint32_t(2)); }); }))); }); (t247968 * num(({ const Value t247967[] = {get(e_101852, NM(135), SITE(159193)), Value(13.0), Value(18.0)}; call(G.up3_4828, undefined, t247967, uint32_t(3)); }))); }));
}
// function 150498
Value w17677(const Call& c) { (void)c;     Value e_102083 = c[0]; 
return Value((({ double t249403 = ({ Value t249400 = ({ const Value t249396 = e_102083; ({ const Value t249397[] = {TX(1845)}; invoke(t249396, NM(54), SITE(159874), t249397, uint32_t(1)); }); }); (num(t249400) * num(({ const Value t249398 = e_102083; ({ const Value t249399[] = {Value((-2.0)), Value(4.0)}; invoke(t249398, NM(405), SITE(159875), t249399, uint32_t(2)); }); }))); }); (t249403 * num(add(Value(0.35), ({ const Value t249401 = e_102083; ({ const Value t249402[] = {Value(60.0), Value(215.0)}; invoke(t249401, NM(422), SITE(159876), t249402, uint32_t(2)); }); })))); }) * 1.7));
}
// stop 151321
Value w17868(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102521 = c[0]; Value s2_102522 = c[1]; 
return ({ const Value t251361 = self; ({ const Value t251362[] = {v_102521, s2_102522}; invoke(t251361, NM(1057), SITE(161469), t251362, uint32_t(2)); }); });
}
// rnd5 152248
double f17964(Box* r_102923) { 
return (num((r_102923->v = Value(double(i32((Jimul(num(r_102923->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 152949
Value w18093(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_103320 = c.fn->held_()[0]; const Value day17_103322 = c.fn->held_()[1]; const Value H6_103321 = c.fn->held_()[2];  Value k2_103326 = c[0]; 
return ({ const Value t254038 = ({ const Value t254036 = ({ Value t254034 = get(get(self, NM(188), SITE(163873)), NM(159), SITE(163874)); element(t254034, add(TX(14262), k2_103326)); }); !truthy(t254036) ? t254036 : ({ Value t254035 = element(get(self, NM(188), SITE(163875)), o_103320); element(t254035, add(TX(14262), k2_103326)); }); }); !truthy(t254038) ? t254038 : Value(!({ double t254037 = (num(day17_103322) - num(element(H6_103321, add(TX(14262), k2_103326)))); (t254037 < G.AGAIN2_4901); })); });
}
// marta 153310
Value w18132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103459 = c[0]; 
const Value t254447 = get(self, NM(188), SITE(164326)); needObject(t254447); Value k_103460 = get(t254447, NM(164), SITE(164327)); Value X_103461 = get(t254447, NM(114), SITE(164328)); Value g_103462 = get(get(self, NM(188), SITE(164329)), NM(8), SITE(164330)); Value m3_103463 = get(self, NM(1692), SITE(164331)); bool home2_103464 = (!truthy(lengthOf(get(m3_103463, NM(726), SITE(164332)), SITE(164333))) && !truthy(get(m3_103463, NM(111), SITE(164334)))); Value a2_103465 = ({ const Value t254448[] = {get(m3_103463, NM(7), SITE(164335))}; call(X_103461, undefined, t254448, uint32_t(1)); }); double y_103466 = (num(g_103462) - (truthy(get(m3_103463, NM(2538), SITE(164336))) ? 0.0 : (0.03 * num(k_103460)))); bool pad3_103467 = (equal(get(m3_103463, NM(144), SITE(164337)), TX(102)) && home2_103464); bool on13_103468 = less(get(self, NM(3791), SITE(164338)), Value(0.0), 1);
(void)({ double t254449 = (0.3 * num(k_103460)); double t254450 = Jmax(2.0, (0.06 * num(k_103460))); f1856(x_103459, a2_103465, Value(y_103466), Value(t254449), Value(t254450), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t254453 = (num(k_103460) * 0.98); f763(x_103459, a2_103465, Value(y_103466), Value(t254453), ({ Obj* t254451 = object(8); t254451->put(NM(144), (pad3_103467 ? TX(70) : (equal(get(m3_103463, NM(144), SITE(164340)), TX(3976)) ? TX(800) : get(m3_103463, NM(144), SITE(164339))))); t254451->put(NM(145), (truthy(lengthOf(get(m3_103463, NM(726), SITE(164342)), SITE(164343))) ? ({ const Value t254452 = get(m3_103463, NM(145), SITE(164341)); truthy(t254452) ? t254452 : Value((-1.0)); }) : Value((-1.0)))); t254451->put(NM(154), get(self, NM(154), SITE(164344))); t254451->put(NM(153), get(self, NM(154), SITE(164345))); copyInto(t254451, G.MARTA_4916); t254451->put(NM(825), Value((on13_103468 ? 2.0 : 1.0))); copyInto(t254451, (truthy(get(m3_103463, NM(111), SITE(164347))) ? made(SHAPE(2450), {get(m3_103463, NM(424), SITE(164346))}) : Value(0.0))); copyInto(t254451, (truthy(get(m3_103463, NM(58), SITE(164352))) ? made(SHAPE(143), {get(m3_103463, NM(58), SITE(164348)), (equal(get(m3_103463, NM(58), SITE(164349)), TX(4382)) ? TX(751) : TX(698))}) : (pad3_103467 ? made(SHAPE(2451), {TX(4382), TX(751), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_103463, NM(144), SITE(164351)), TX(3976)) ? made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_103463, NM(144), SITE(164350)), TX(947)) ? made(SHAPE(143), {TX(949), TX(2699)}) : Value(0.0)))))); Value{t254451}; })); });
return undefined;
}
// grade 154419
Value w18218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t255995 = (num(({ const Value t255989 = ({ const Value t255987 = global(NM(51), SITE(165536)); ({ const Value t255988[] = {G.GROUNDS_4791}; invoke(t255987, NM(1333), SITE(165537), t255988, uint32_t(1)); }); }); ({ const Value t255990[] = {get(self, NM(392), SITE(165538))}; invoke(t255989, NM(383), SITE(165539), t255990, uint32_t(1)); }); })) * 10000.0); (t255995 + (truthy(get(self, NM(376), SITE(165543))) ? 0.0 : ({ double t255994 = (1.0 + Jround((num(({ const Value t255991 = self; ({ const Value t255992[] = {Value(12.0)}; invoke(t255991, NM(61), SITE(165540), t255992, uint32_t(1)); }); })) * 12.0))); (t255994 + (100.0 * Jround((num(({ const Value t255993 = get(get(self, NM(151), SITE(165541)), NM(302), SITE(165542)); truthy(t255993) ? t255993 : Value(0.0); })) / 3.0)))); }))); }));
}
// waits 156031
Value w18380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3630), SITE(167801)))) {
return made(SHAPE(2293), {get(self, NM(3630), SITE(167802))});
}
return ((!truthy(get(self, NM(1760), SITE(167807))) || !truthy(get(self, NM(150), SITE(167808)))) ? null : (truthy(get(self, NM(1512), SITE(167806))) ? ({ const Value t258329 = get(self, NM(1512), SITE(167803)); invoke(t258329, NM(1625), SITE(167804), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(581), SITE(167805))) ? null : made(SHAPE(2195), {G.START_244}))));
}
// function 156050
Value w18384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_104842 = c[0]; 
return ({ const Value t258353 = ({ const Value t258350 = m3_104842; invoke(t258350, NM(3631), SITE(167824), nullptr, uint32_t(0)); }); !truthy(t258353) ? t258353 : ({ const Value t258351 = m3_104842; ({ const Value t258352[] = {Value(!!truthy(get(get(self, NM(200), SITE(167825)), NM(1760), SITE(167826))))}; invoke(t258351, NM(538), SITE(167827), t258352, uint32_t(1)); }); }); });
}
// rest 157470
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260501 = TX(3243); set(self, NM(1158), t260501, SITE(170244)); t260501; });
(void)({ const double t260502 = 0.0; set(self, NM(153), Value(t260502), SITE(170245)); t260502; });
(void)({ const Value t260503 = self; ({ const Value t260504[] = {TX(3243)}; invoke(t260503, NM(2190), SITE(170246), t260504, uint32_t(1)); }); });
(void)({ const bool t260507 = true; set(({ const Value t260505 = get(self, NM(350), SITE(170247)); ({ const Value t260506[] = {TX(14497)}; invoke(t260505, NM(2437), SITE(170248), t260506, uint32_t(1)); }); }), NM(1093), Value(t260507), SITE(170249)); t260507; });
(void)({ const bool t260510 = false; set(({ const Value t260508 = get(self, NM(350), SITE(170250)); ({ const Value t260509[] = {TX(14479)}; invoke(t260508, NM(2437), SITE(170251), t260509, uint32_t(1)); }); }), NM(1093), Value(t260510), SITE(170252)); t260510; });
(void)({ const Value t260513 = get(({ const Value t260511 = get(self, NM(350), SITE(170253)); ({ const Value t260512[] = {TX(14498)}; invoke(t260511, NM(2437), SITE(170254), t260512, uint32_t(1)); }); }), NM(18), SITE(170255)); ({ const Value t260514[] = {TX(4898)}; invoke(t260513, NM(2444), SITE(170256), t260514, uint32_t(1)); }); });
return undefined;
}
// feet 158022
Value w18596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105766 = c[0]; Value dt_105767 = c[1]; Value side7_105768 = c[2]; 
for (Walk t261140(listed({TX(4883), TX(4964)})); t261140.next();) { Value n3_105769 = t261140.now();
{
Value v_105770 = ({ const Value t261141 = self; ({ const Value t261142[] = {p_105766, n3_105769, dt_105767}; invoke(t261141, NM(3982), SITE(170812), t261142, uint32_t(3)); }); });
if (((std::fabs((num(v_105770) - num(({ const Value t261143 = element(get(self, NM(188), SITE(170813)), n3_105769); truthy(t261143) ? t261143 : Value(0.0); })))) > 0.004) || (!equal(v_105770, element(get(self, NM(188), SITE(170814)), n3_105769)) && (equal(v_105770, Value(0.0)) || equal(v_105770, Value(1.0)))))) {
{
(void)({ const Value t261144 = v_105770; put(get(self, NM(188), SITE(170815)), n3_105769, t261144); t261144; });
(void)({ const Value t261145 = get(self, NM(203), SITE(170816)); ({ const Value t261146[] = {n3_105769, v_105770}; invoke(t261145, NM(722), SITE(170817), t261146, uint32_t(2)); }); });
}
}
}
}
{
Value v_105771 = ({ const Value t261147[] = {Value(((num(({ const Value t261148 = global(NM(14), SITE(170818)); ({ Arr* t261149 = array(2); t261149->push(Value(0.0)); spread(t261149, ({ const Value t261153 = ({ const Value t261151 = ({ const Value t261150[] = {get(get(self, NM(16), SITE(170819)), NM(681), SITE(170820))}; call(G.codes_5006, undefined, t261150, uint32_t(1)); }); ({ const Value t261152[] = {side7_105768}; invoke(t261151, NM(53), SITE(170821), t261152, uint32_t(1)); }); }); ({ const Value t261154[] = {Value(function(w18597, "", 1, {p_105766, self}, 2))}; invoke(t261153, NM(16), SITE(170822), t261154, uint32_t(1)); }); })); const Value t261149r = invoke(t261148, NM(251), SITE(170823), t261149->a, uint32_t(t261149->n)); keep(t261149); t261149r; }); })) - 0.12) / 0.8))}; call(G.clamp29_5015, undefined, t261147, uint32_t(1)); });
if (((std::fabs((num(v_105771) - num(({ const Value t261155 = get(get(self, NM(188), SITE(170824)), NM(681), SITE(170825)); truthy(t261155) ? t261155 : Value(0.0); })))) > 0.02) || (!equal(v_105771, ({ const Value t261156 = get(get(self, NM(188), SITE(170826)), NM(681), SITE(170827)); truthy(t261156) ? t261156 : Value(0.0); })) && (equal(v_105771, Value(0.0)) || equal(v_105771, Value(1.0)))))) {
{
(void)({ const Value t261157 = v_105771; set(get(self, NM(188), SITE(170828)), NM(681), t261157, SITE(170829)); t261157; });
(void)({ const Value t261158 = get(self, NM(203), SITE(170830)); ({ const Value t261159[] = {TX(4690), v_105771}; invoke(t261158, NM(722), SITE(170831), t261159, uint32_t(2)); }); });
}
}
}
{
Value r_105773 = ({ const Value t261160 = self; ({ const Value t261161[] = {p_105766, get(get(self, NM(16), SITE(170832)), NM(1999), SITE(170833))}; invoke(t261160, NM(1664), SITE(170834), t261161, uint32_t(2)); }); }); Value v_105774 = (less(r_105773, Value(0.97), 1) ? Value(1.0) : ({ const Value t261162[] = {({ const Value t261163[] = {Value(((num(r_105773) - 0.06) / 0.9))}; call(G.clamp29_5015, undefined, t261163, uint32_t(1)); })}; call(G.clutch2_5013, undefined, t261162, uint32_t(1)); }));
if (((std::fabs((num(v_105774) - num(({ const Value t261164 = get(get(self, NM(188), SITE(170835)), NM(1999), SITE(170836)); truthy(t261164) ? t261164 : Value(0.0); })))) > 0.008) || (!equal(v_105774, ({ const Value t261165 = get(get(self, NM(188), SITE(170837)), NM(1999), SITE(170838)); truthy(t261165) ? t261165 : Value(0.0); })) && (equal(v_105774, Value(0.0)) || equal(v_105774, Value(1.0)))))) {
{
(void)({ const Value t261166 = v_105774; set(get(self, NM(188), SITE(170839)), NM(1999), t261166, SITE(170840)); t261166; });
(void)({ const Value t261167 = get(self, NM(203), SITE(170841)); ({ const Value t261168[] = {TX(2801), v_105774}; invoke(t261167, NM(722), SITE(170842), t261168, uint32_t(2)); }); });
}
}
}
return undefined;
}
// on13 158147
Value f18611(double a2_105810, double b_105811, Box* s2_105804, Box* w_105805) { 
(void)(s2_105804->v = Value(Jmax(num(s2_105804->v), a2_105810)));
(void)(w_105805->v = Value(Jmax(num(w_105805->v), b_105811)));
return undefined;
}
// function 159695
Value w18877(const Call& c) { (void)c;     Value x_106088 = c[0]; 
return Value(less(get(x_106088, NM(146), SITE(171358)), Value(40.0), 0));
}
// function 159738
Value w18898(const Call& c) { (void)c;     Value x_106110 = c[0]; 
return Value((less(get(x_106110, NM(146), SITE(171410)), Value(3.0), 1) && less(get(x_106110, NM(146), SITE(171411)), Value(9.0), 0)));
}
// function 159969
Value w18915(const Call& c) { (void)c;     Value x_106133 = c[0]; Value y_106134 = c[1]; 
return add(x_106133, y_106134);
}
// function 160272
Value w18969(const Call& c) { Globals& G = *now_; (void)c;   const Value part2_106234 = c.fn->held_()[0];  Value m3_106235 = c[0]; Value x_106236 = c[1]; 
return (equal(get(({ Value t261771 = G.FAULTS_5092; element(t261771, get(x_106236, NM(202), SITE(171508))); }), NM(1849), SITE(171509)), part2_106234) ? Value((num(m3_106235) * ({ Value t261770 = get(({ Value t261768 = G.FAULTS_5092; element(t261768, get(x_106236, NM(202), SITE(171505))); }), NM(156), SITE(171506)); Jpow(num(t261770), num(({ const Value t261769 = get(x_106236, NM(266), SITE(171507)); !t261769.none() ? t261769 : Value(1.0); }))); }))) : m3_106235);
}
// expected 160340
Value w18993(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106288 = c[0]; Value t261860 = c[1]; if (t261860.undef()) t261860 = Value(2.0); Value dist_106289 = t261860; Value t261861 = c[2]; if (t261861.undef()) t261861 = TX(2); Value ground5_106290 = t261861; 
Value l_106291 = ({ const Value t261862[] = {car3_106288, dist_106289, ground5_106290}; call(G.lastRuns_5166, undefined, t261862, uint32_t(3)); }); Value own22_106292 = (truthy(get(car3_106288, NM(96), SITE(171580))) ? Value(1.0) : ({ const Value t261863[] = {get(car3_106288, NM(141), SITE(171579))}; call(G.shortK_5162, undefined, t261863, uint32_t(1)); }));
if (truthy(ground5_106290)) {
return (truthy(lengthOf(l_106291, SITE(171582))) ? f18994(l_106291) : Value(({ Value t261866 = ({ const Value t261864[] = {car3_106288, dist_106289}; call(G.expected_5167, undefined, t261864, uint32_t(2)); }); (num(t261866) * num(({ const Value t261865[] = {get(car3_106288, NM(141), SITE(171581)), dist_106289, ground5_106290}; call(G.over20_5159, undefined, t261865, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_106291, SITE(171583)))) {
return f18994(l_106291);
}
for (Walk t261867(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t261867.next();) { Value d_106298 = t261867.now();
if (!equal(d_106298, dist_106289)) {
{
Value o_106299 = ({ const Value t261868[] = {car3_106288, d_106298}; call(G.lastRuns_5166, undefined, t261868, uint32_t(2)); });
if (less(lengthOf(o_106299, SITE(171584)), Value(2.0), 3)) {
return Value(({ double t261874 = ({ double t261873 = (({ double t261872 = ({ Value t261870 = f18994(o_106299); (num(t261870) * num(element(get(({ Value t261869 = G.T4_5075; element(t261869, get(car3_106288, NM(141), SITE(171585))); }), NM(1938), SITE(171586)), dist_106289))); }); (t261872 / num(element(get(({ Value t261871 = G.T4_5075; element(t261871, get(car3_106288, NM(141), SITE(171587))); }), NM(1938), SITE(171588)), d_106298))); }) * 1.004); (t261873 * (equal(d_106298, Value(2.0)) ? (1.0 / num(own22_106292)) : 1.0)); }); (t261874 * num((equal(dist_106289, Value(2.0)) ? own22_106292 : Value(1.0)))); }));
}
}
}
}
double w_106294 = std::sin(({ double t261879 = ({ double t261877 = (num((equal(get(car3_106288, NM(50), SITE(171590)), TX(15565)) ? Value(7.0) : ({ const Value t261875 = get(car3_106288, NM(50), SITE(171589)); truthy(t261875) ? t261875 : Value(1.0); }))) * 12.9898); (t261877 + (num(lengthOf(({ const Value t261876[] = {car3_106288}; call(G.setting_5156, undefined, t261876, uint32_t(1)); }), SITE(171591))) * 4.1)); }); (t261879 + (num(({ const Value t261878 = get(car3_106288, NM(2002), SITE(171592)); truthy(t261878) ? t261878 : Value(1.0); })) * 31.0)); }));
return Value(({ double t261882 = ({ double t261880 = f5343(car3_106288, dist_106289, undefined); (t261880 * num((equal(dist_106289, Value(2.0)) ? own22_106292 : Value(1.0)))); }); (t261882 * (1.0 + ((0.01 + (0.02 * w_106294)) * (1.0 - (num(({ const Value t261881 = get(car3_106288, NM(2051), SITE(171593)); truthy(t261881) ? t261881 : Value(0.0); })) / 100.0))))); }));
}
// basis 160352
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106300 = c[0]; Value t261887 = c[1]; if (t261887.undef()) t261887 = Value(2.0); Value dist_106301 = t261887; Value t261888 = c[2]; if (t261888.undef()) t261888 = TX(2); Value ground5_106302 = t261888; 
Value n3_106303 = lengthOf(({ const Value t261889[] = {car3_106300, dist_106301, ground5_106302}; call(G.lastRuns_5166, undefined, t261889, uint32_t(3)); }), SITE(171596));
if (truthy(n3_106303)) {
return (less(n3_106303, Value(1.0), 1) ? TX(2968) : TX(2470));
}
return (truthy(({ const Value t261894 = ({ const Value t261890 = listed({dist_106301, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t261891[] = {Value(function(w18997, "", 1, {car3_106300}, 2))}; invoke(t261890, NM(56), SITE(171597), t261891, uint32_t(1)); }); }); truthy(t261894) ? t261894 : ({ const Value t261893 = ground5_106302; !truthy(t261893) ? t261893 : lengthOf(({ const Value t261892[] = {car3_106300, dist_106301}; call(G.lastRuns_5166, undefined, t261892, uint32_t(2)); }), SITE(171598)); }); })) ? TX(2847) : TX(15156));
}
// wet5 160732
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106403 = c[0]; 
return ({ const bool t262109 = equal(get(q2_106403, NM(164), SITE(171735)), TX(1555)); t262109 ? Value(t262109) : ({ const Value t262107 = G.OPEN5_5221; ({ const Value t262108[] = {get(q2_106403, NM(141), SITE(171736))}; invoke(t262107, NM(306), SITE(171737), t262108, uint32_t(1)); }); }); });
}
// function 160735
Value w19068(const Call& c) { (void)c;     Value q2_106416 = c[0]; 
return Value(equal(get(q2_106416, NM(164), SITE(171755)), TX(1615)));
}
// ok 160929
Value w19166(const Call& c) { (void)c;      
return Value(true);
}
// spanner 161219
Value w19208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106604 = c[0]; Value id_106605 = c[1]; 
(void)({ const Value t262592[] = {s2_106604}; call(G.free2_5247, undefined, t262592, uint32_t(1)); });
Value c2_106606 = ({ const Value t262593[] = {s2_106604, id_106605}; call(G.own8_5174, undefined, t262593, uint32_t(2)); });
(void)({ const Value t262594[] = {({ const Value t262598 = ({ Value t262596; t262596 = ({ const Value t262597 = c2_106606; if (t262597.none()) goto L262595; get(t262597, NM(1995), SITE(172134)); }); L262595: t262596; }); !truthy(t262598) ? t262598 : Value(less(get(get(c2_106606, NM(1995), SITE(172135)), NM(12), SITE(172136)), Value(0.0), 1)); }), TX(15696)}; call(G.need2_5246, undefined, t262594, uint32_t(2)); });
(void)({ const Value t262599[] = {s2_106604}; call(G.evening_5248, undefined, t262599, uint32_t(1)); });
(void)({ const Value t262602 = ({ const Value t262600[] = {({ Value t262601 = get(s2_106604, NM(2050), SITE(172137)); add(t262601, Value(((100.0 - num(get(s2_106604, NM(2050), SITE(172138)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t262600, uint32_t(3)); }); set(s2_106604, NM(2050), t262602, SITE(172139)); t262602; });
(void)({ const Value t262603[] = {c2_106606, Value(0.05)}; call(G.learn_5192, undefined, t262603, uint32_t(2)); });
if (equal(get(get(c2_106606, NM(1995), SITE(172140)), NM(116), SITE(172141)), TX(2814))) {
{
Value x_106607 = ({ const Value t262604 = G.W8_5325; ({ const Value t262605[] = {c2_106606}; invoke(t262604, NM(1987), SITE(172142), t262605, uint32_t(1)); }); }); Value i_106608 = get(c2_106606, NM(141), SITE(172143));
if ((({ const Value t262606 = get(c2_106606, NM(1995), SITE(172144)); const Value t262608 = get(t262606, NM(12), SITE(172145)); const double t262609 = (num(t262608) - 1.0); set(t262606, NM(12), Value(t262609), SITE(172146)); t262609; }) <= 0.0)) {
{
Value bad_106609 = ({ const Value t262610[] = {s2_106604, get(get(c2_106606, NM(1995), SITE(172147)), NM(1060), SITE(172148))}; call(G.hit_5066, undefined, t262610, uint32_t(2)); }); Value t_106610 = ({ const Value t262611 = G.W8_5325; ({ const Value t262612[] = {s2_106604, c2_106606, get(get(c2_106606, NM(1995), SITE(172149)), NM(424), SITE(172150)), bad_106609, TX(2952)}; invoke(t262611, NM(1983), SITE(172151), t262612, uint32_t(5)); }); });
(void)({ const Value t262613[] = {s2_106604, t_106610}; call(G.note_5136, undefined, t262613, uint32_t(2)); });
(void)({ const Value t262614[] = {s2_106604, TX(2952), i_106608, ({ const Value t262618 = ({ Value t262616; t262616 = ({ const Value t262617 = x_106607; if (t262617.none()) goto L262615; get(t262617, NM(65), SITE(172152)); }); L262615: t262616; }); truthy(t262618) ? t262618 : TX(2934); }), ({ const Value t262622 = ({ Value t262620; t262620 = ({ const Value t262621 = x_106607; if (t262621.none()) goto L262619; get(t262621, NM(715), SITE(172153)); }); L262619: t262620; }); truthy(t262622) ? t262622 : listed({TX(1441)}); }), Value((3.0 * num(({ const Value t262626 = ({ Value t262624; t262624 = ({ const Value t262625 = x_106607; if (t262625.none()) goto L262623; get(t262625, NM(2036), SITE(172154)); }); L262623: t262624; }); truthy(t262626) ? t262626 : Value(3.0); })))), bad_106609}; call(G.show3_5243, undefined, t262614, uint32_t(7)); });
}
} else {
(void)({ const Value t262627[] = {s2_106604, TX(2952), i_106608, ({ const Value t262631 = ({ Value t262629; t262629 = ({ const Value t262630 = x_106607; if (t262630.none()) goto L262628; get(t262630, NM(65), SITE(172155)); }); L262628: t262629; }); truthy(t262631) ? t262631 : TX(2934); }), ({ const Value t262635 = ({ Value t262633; t262633 = ({ const Value t262634 = x_106607; if (t262634.none()) goto L262632; get(t262634, NM(715), SITE(172156)); }); L262632: t262633; }); truthy(t262635) ? t262635 : listed({TX(1441)}); }), Value(3.0)}; call(G.show3_5243, undefined, t262627, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t262636[] = {s2_106604, TX(2952), get(c2_106606, NM(141), SITE(172157)), get(({ const Value t262637[] = {get(get(c2_106606, NM(1995), SITE(172158)), NM(116), SITE(172159)), get(c2_106606, NM(141), SITE(172160))}; call(G.jobOf_5103, undefined, t262637, uint32_t(2)); }), NM(65), SITE(172161)), ({ const Value t262639 = ({ Value t262638 = G.BENCH2_5242; element(t262638, get(get(c2_106606, NM(1995), SITE(172162)), NM(116), SITE(172163))); }); truthy(t262639) ? t262639 : listed({TX(3290)}); }), Value(3.0)}; call(G.show3_5243, undefined, t262636, uint32_t(6)); });
if ((({ const Value t262640 = get(c2_106606, NM(1995), SITE(172164)); const Value t262642 = get(t262640, NM(12), SITE(172165)); const double t262643 = (num(t262642) - 1.0); set(t262640, NM(12), Value(t262643), SITE(172166)); t262643; }) <= 0.0)) {
{
Value j_106611 = get(c2_106606, NM(1995), SITE(172167));
(void)({ const Value t262644 = null; set(c2_106606, NM(1995), t262644, SITE(172168)); t262644; });
(void)({ const Value t262645[] = {s2_106604, ({ Value t262648 = ({ const Value t262646[] = {s2_106604, TX(15697), listed({TX(15698), TX(15699), TX(15700), TX(2)})}; call(G.say3_5068, undefined, t262646, uint32_t(3)); }); add(t262648, ({ Value t262647 = get(j_106611, NM(116), SITE(172169)); f5425(s2_106604, c2_106606, t262647, get(j_106611, NM(1060), SITE(172170)), TX(2952)); })); })}; call(G.note_5136, undefined, t262645, uint32_t(2)); });
}
}
return undefined;
}
// part 161359
Value w19219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106656 = c[0]; Value id_106657 = c[1]; Value k_106658 = c[2]; 
(void)({ const Value t262819[] = {s2_106656}; call(G.free2_5247, undefined, t262819, uint32_t(1)); });
(void)({ const Value t262820[] = {Value(!truthy(({ Value t262822; t262822 = ({ const Value t262824 = ({ const Value t262823[] = {s2_106656, id_106657}; call(G.own8_5174, undefined, t262823, uint32_t(2)); }); if (t262824.none()) goto L262821; get(t262824, NM(2009), SITE(172296)); }); L262821: t262822; }))), TX(15727)}; call(G.need2_5246, undefined, t262820, uint32_t(2)); });
Value c2_106659 = ({ const Value t262825[] = {s2_106656, id_106657}; call(G.own8_5174, undefined, t262825, uint32_t(2)); }); Value p_106660 = ({ const Value t262826 = element(G.PARTS2_5251, k_106658); ({ const Value t262827[] = {({ Value t262829; t262829 = ({ const Value t262830 = c2_106659; if (t262830.none()) goto L262828; get(t262830, NM(141), SITE(172297)); }); L262828: t262829; })}; invoke(t262826, NM(508), SITE(172298), t262827, uint32_t(1)); }); });
(void)({ const Value t262831[] = {({ const Value t262835 = ({ const Value t262832 = c2_106659; !truthy(t262832) ? t262832 : Value(!truthy(element(get(c2_106659, NM(715), SITE(172299)), k_106658))); }); !truthy(t262835) ? t262835 : ({ const Value t262833 = element(G.PARTS2_5251, k_106658); ({ const Value t262834[] = {get(c2_106659, NM(141), SITE(172300))}; invoke(t262833, NM(2823), SITE(172301), t262834, uint32_t(1)); }); }); }), TX(15713)}; call(G.need2_5246, undefined, t262831, uint32_t(2)); });
(void)({ const Value t262836[] = {s2_106656, p_106660}; call(G.cash_5249, undefined, t262836, uint32_t(2)); });
(void)f5338(s2_106656, Value((-num(p_106660))), TX(2991));
(void)({ const double t262837 = 1.0; put(get(c2_106659, NM(715), SITE(172302)), k_106658, Value(t262837)); t262837; });
if (equal(k_106658, TX(4583))) {
(void)({ const double t262838 = 5.0; set(c2_106659, NM(832), Value(t262838), SITE(172303)); t262838; });
}
return undefined;
}
// fits 161839
Value w19269(const Call& c) { (void)c;     Value i_106797 = c[0]; 
return Value(!truthy(({ const Value t263476 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t263477[] = {i_106797}; invoke(t263476, NM(306), SITE(172799), t263477, uint32_t(1)); }); })));
}
// function 163004
Value w19367(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value c2_106992 = c[0]; 
return Value(((equal(({ Value t263946; t263946 = ({ const Value t263947 = get(c2_106992, NM(1995), SITE(173289)); if (t263947.none()) goto L263945; get(t263947, NM(116), SITE(173290)); }); L263945: t263946; }), TX(2814)) && !truthy(get(get(c2_106992, NM(1995), SITE(173291)), NM(12), SITE(173292)))) && ({ Value t263949 = get(c2_106992, NM(581), SITE(173293)); less(t263949, ({ const Value t263948[] = {s2_106968}; call(G.stamp2_5173, undefined, t263948, uint32_t(1)); }), 2); })));
}
// function 163399
Value w19536(const Call& c) { (void)c;   const Value k_107342 = c.fn->held_()[0];  Value x2_107344 = c[0]; 
return ({ const bool t265501 = !truthy(get(x2_107344, NM(2409), SITE(174913))); !t265501 ? Value(t265501) : ({ const Value t265499 = get(x2_107344, NM(4), SITE(174914)); ({ const Value t265500[] = {k_107342}; invoke(t265499, NM(306), SITE(174915), t265500, uint32_t(1)); }); }); });
}
// HIGH 163588
Value w19565(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_5350);
}
// planks 163593
Value w19570(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_7428;
}
// function 164210
Value w19617(const Call& c) { Globals& G = *now_; (void)c;   const double u_107515 = num(c.fn->held_()[0]);  Value p_107518 = c[0]; 
if ((u_107515 < 0.52)) {
(void)({ const Value t265913 = p_107518; ({ const Value t265914[] = {Value(0.0), Value((0.16 - ((4.9 * u_107515) * u_107515))), Value(0.008), Value(0.014), TX(16428), Value(0.0)}; invoke(t265913, NM(247), SITE(175468), t265914, uint32_t(6)); }); });
} else {
if ((u_107515 < 1.1)) {
{
double f3_107519 = ((u_107515 - 0.52) / 0.58);
(void)({ const Value t265915 = p_107518; ({ const Value t265916[] = {Value(0.0), Value(((-G.DEEP5_5349) + 0.2)), Value((0.12 * f3_107519)), Value((0.02 * f3_107519)), Value(0.0), glue({TX(16429), Value((0.6 * (1.0 - f3_107519))), TX(22)})}; invoke(t265915, NM(247), SITE(175469), t265916, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 165895
Value w19852(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108115 = c[0]; 
(void)({ const Value t267369 = p2_108115; ({ const Value t267370[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_5417}; invoke(t267369, NM(143), SITE(176624), t267370, uint32_t(4)); }); });
(void)({ const Value t267371 = p2_108115; ({ const Value t267372[] = {Value(0.0), Value(0.0), Value(0.02), TX(4330), Value(0.0)}; invoke(t267371, NM(143), SITE(176625), t267372, uint32_t(5)); }); });
(void)({ const Value t267373 = p2_108115; ({ const Value t267374[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_5417, Value(0.005)}; invoke(t267373, NM(204), SITE(176626), t267374, uint32_t(3)); }); });
return undefined;
}
// function 167180
Value w20022(const Call& c) { (void)c;   const Value f3_108432 = c.fn->held_()[0];  Value c2_108433 = c[0]; 
if (!truthy(get(get(c2_108433, NM(794), SITE(177328)), NM(581), SITE(177329)))) {
(void)({ const Value t268366[] = {c2_108433}; call(f3_108432, undefined, t268366, uint32_t(1)); });
}
return undefined;
}
// function 167189
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108440 = c[0]; 
const Value t268373 = c2_108440; needObject(t268373); Value P15_108441 = get(t268373, NM(794), SITE(177335)); Value V5_108442 = get(t268373, NM(561), SITE(177336)); Value X_108443 = get(t268373, NM(114), SITE(177337)); Value s2_108444 = get(t268373, NM(78), SITE(177338)); Value t_108445 = get(t268373, NM(153), SITE(177339)); Value tube7_108446 = ({ const Value t268374[] = {get(P15_108441, NM(221), SITE(177340)), TX(4264)}; call(G.has9_5507, undefined, t268374, uint32_t(2)); }); double o_108447 = (truthy(get(s2_108444, NM(4070), SITE(177342))) ? 0.0 : (truthy(get(s2_108444, NM(2288), SITE(177341))) ? ((std::sin((num(t_108445) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_108446)) {
{
for (Walk t268375(listed({Value((num(get(P15_108441, NM(160), SITE(177343))) - 1.15)), add(get(P15_108441, NM(160), SITE(177344)), Value(1.15))})); t268375.next();) { Value m3_108448 = t268375.now();
(void)({ const Value t268376 = get(c2_108440, NM(254), SITE(177345)); ({ const Value t268377[] = {({ const Value t268378[] = {m3_108448}; call(X_108443, undefined, t268378, uint32_t(1)); }), Value(({ Value t268380 = get(V5_108442, NM(119), SITE(177346)); (num(t268380) - ({ double t268379 = (G.HIGH8_5499 - 0.06); (t268379 * num(get(V5_108442, NM(164), SITE(177347)))); })); })), Value(function(w20028, "", 1, {Value(o_108447)}, 2))}; invoke(t268376, NM(54), SITE(177348), t268377, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t268381 = get(c2_108440, NM(254), SITE(177349)); ({ const Value t268382[] = {({ const Value t268383[] = {get(P15_108441, NM(287), SITE(177350))}; call(X_108443, undefined, t268383, uint32_t(1)); }), Value(({ Value t268385 = get(V5_108442, NM(119), SITE(177351)); (num(t268385) - ({ double t268384 = G.HIGH8_5499; (t268384 * num(get(V5_108442, NM(164), SITE(177352)))); })); })), Value(function(w20029, "", 1, {Value(o_108447), t_108445, s2_108444}, 2))}; invoke(t268381, NM(54), SITE(177353), t268382, uint32_t(3)); }); });
return undefined;
}
// function 167537
Value w20104(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_108634 = c.fn->held_()[0];  Value c2_108636 = c[0]; 
return (truthy(get(get(c2_108636, NM(794), SITE(177790)), NM(581), SITE(177791))) ? ({ const Value t268951 = get(G.STORIES2_5535, NM(1812), SITE(177789)); const Value t268952 = element(t268951, Value(1.0)); ({ const Value t268953[] = {c2_108636}; call(t268952, t268951, t268953, uint32_t(1)); }); }) : ({ const Value t268954[] = {c2_108636}; call(f3_108634, undefined, t268954, uint32_t(1)); }));
}
// function 167776
Value w20138(const Call& c) { (void)c;     Value p4_108706 = c[0]; 
return ({ const Value t269206 = p4_108706; ({ const Value t269207[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4064)}; invoke(t269206, NM(158), SITE(177921), t269207, uint32_t(5)); }); });
}
// function 167971
Value w20171(const Call& c) { (void)c;   const double L3_108803 = num(c.fn->held_()[0]); const Value R5_108801 = c.fn->held_()[1];  Value p2_108807 = c[0]; 
{ double a2_108808 = (-0.3);
for (; (a2_108808 < L3_108803); (void)(a2_108808 = (a2_108808 + 0.7))) {
(void)({ const Value t269459 = p2_108807; ({ const Value t269460[] = {Value(a2_108808), Value((0.25 + (num(call(R5_108801, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16840), Value(0.0)}; invoke(t269459, NM(143), SITE(178094), t269460, uint32_t(5)); }); });
} }
(void)({ const Value t269461 = p2_108807; ({ const Value t269462[] = {Value(0.0), Value(0.0), Value(L3_108803), Value(0.45), TX(16841), Value(0.0)}; invoke(t269461, NM(158), SITE(178095), t269462, uint32_t(6)); }); });
{ double a2_108809 = 0.2;
for (; (a2_108809 < L3_108803); (void)(a2_108809 = (a2_108809 + 1.3))) {
(void)({ const Value t269464 = p2_108807; ({ const Value t269465[] = {Value(a2_108809), Value(0.3), Value(0.07), Value(0.62), TX(16842), Value(0.0)}; invoke(t269464, NM(158), SITE(178096), t269465, uint32_t(6)); }); });
} }
for (Walk t269466(listed({Value(0.5), Value(0.74)})); t269466.next();) { Value y_108810 = t269466.now();
(void)({ const Value t269467 = p2_108807; ({ const Value t269468[] = {listed({listed({Value(0.0), y_108810}), listed({Value(L3_108803), y_108810})}), TX(16794), Value(0.008)}; invoke(t269467, NM(204), SITE(178097), t269468, uint32_t(3)); }); });
}
(void)({ const Value t269469 = p2_108807; ({ const Value t269470[] = {Value((L3_108803 - 0.95)), Value(0.42), Value(function(w20172, "", 1, {}, 2))}; invoke(t269469, NM(458), SITE(178098), t269470, uint32_t(3)); }); });
return undefined;
}
// function 168072
Value w20187(const Call& c) { (void)c;     Value q3_108874 = c[0]; 
return Value(less(element(q3_108874, 0.0), Value(0.3), 1));
}
// hazyAt 168372
Value w20236(const Call& c) { Globals& G = *now_; (void)c;     Value x_108971 = c[0]; Value V5_108972 = c[1]; Value G17_108973 = c[2]; Value i_108974 = c[3]; Value t_108975 = c[4]; Value dx_108976 = c[5]; Value col_108977 = c[6]; Value a2_108978 = c[7]; 
return ({ const Value t269837[] = {x_108971, ({ Obj* t269838 = object(2); copyInto(t269838, V5_108972); t269838->put(NM(114), Value(function(w20237, "X", 1, {V5_108972, dx_108976}, 2))); Value{t269838}; }), G17_108973, i_108974, t_108975, Value(6.0), col_108977, a2_108978}; call(G.hazy_5559, undefined, t269837, uint32_t(8)); });
}
// function 169718
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109223 = c[0]; 
const Value t270256 = c2_109223; needObject(t270256); Value P15_109224 = get(t270256, NM(794), SITE(178619)); Value G17_109225 = get(t270256, NM(452), SITE(178620)); double d_109226 = (truthy(get(G17_109225, NM(727), SITE(178621))) ? (-1.0) : 1.0); double x_109227 = (truthy(get(G17_109225, NM(727), SITE(178626))) ? ({ double t270257 = (num(get(G17_109225, NM(1996), SITE(178622))) - 0.55); Jmax(t270257, num(get(P15_109224, NM(476), SITE(178623)))); }) : ({ double t270258 = (num(get(G17_109225, NM(716), SITE(178624))) - 0.15); Jmin(t270258, num(add(get(G17_109225, NM(1996), SITE(178625)), Value(0.62)))); })); Value w_109228 = ({ const Value t270259[] = {TX(2956), get(P15_109224, NM(476), SITE(178627))}; construct(G.Way2_5384, t270259, uint32_t(2)); });
(void)({ const Value t270262 = ({ const Value t270260 = w_109228; ({ const Value t270261[] = {Value(x_109227)}; invoke(t270260, NM(1062), SITE(178628), t270261, uint32_t(1)); }); }); ({ const Value t270263[] = {Value((-d_109226))}; invoke(t270262, NM(801), SITE(178629), t270263, uint32_t(1)); }); });
Value t0_109229 = get(w_109228, NM(153), SITE(178630));
(void)({ const Value t270272 = ({ const Value t270270 = ({ const Value t270268 = ({ const Value t270266 = ({ const Value t270264 = w_109228; ({ const Value t270265[] = {TX(1441), Value(2.6), made(SHAPE(927), {made(SHAPE(1023), {Value(0.62)})})}; invoke(t270264, NM(1066), SITE(178631), t270265, uint32_t(3)); }); }); ({ const Value t270267[] = {TX(1259), Value(1.8), made(SHAPE(927), {made(SHAPE(1023), {Value(0.1)})})}; invoke(t270266, NM(1066), SITE(178632), t270267, uint32_t(3)); }); }); ({ const Value t270269[] = {TX(1320), Value(1.8)}; invoke(t270268, NM(1066), SITE(178633), t270269, uint32_t(2)); }); }); ({ const Value t270271[] = {get(P15_109224, NM(476), SITE(178634))}; invoke(t270270, NM(1062), SITE(178635), t270271, uint32_t(1)); }); }); invoke(t270272, NM(76), SITE(178636), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109228, NM(153), SITE(178637)), listed({listed({add(t0_109229, Value(2.9)), TX(2956), TX(16900)})}), listed({listed({add(t0_109229, Value(2.7)), TX(4007), Value(0.0), Value(0.6)})}), Value(function(w20329, "at", 1, {w_109228, t0_109229}, 2))});
}
// at 169819
Value w20357(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_109314 = c.fn->held_()[0]; const Value h4_109312 = c.fn->held_()[1]; const Value k_109311 = c.fn->held_()[2]; const double a2_109310 = num(c.fn->held_()[3]);  Value t_109315 = c[0]; 
Value f3_109316 = ({ const Value t270499[] = {Value(((num(t_109315) - num(t0_109314)) / 0.34))}; call(G.clamp43_5624, undefined, t270499, uint32_t(1)); }); double b_109317 = (less(t_109315, add(t0_109314, Value(0.34)), 1) ? ({ double t270500 = (std::fabs(std::sin((((num(t_109315) - num(t0_109314)) - 0.34) * 11.0))) * 0.16); (t270500 * std::exp(((-((num(t_109315) - num(t0_109314)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2680), {({ const Value t270501 = h4_109312; ({ const Value t270502[] = {t_109315}; invoke(t270501, NM(54), SITE(178812), t270502, uint32_t(1)); }); }), listed({({ const Value t270503 = k_109311; ({ const Value t270504[] = {t_109315}; invoke(t270503, NM(54), SITE(178813), t270504, uint32_t(1)); }); })}), (truthy(({ const Value t270505[] = {t_109315, t0_109314, add(t0_109314, Value(2.0))}; call(G.on9_5629, undefined, t270505, uint32_t(3)); })) ? listed({Value(function(w20358, "", 1, {Value(a2_109310), f3_109316, Value(b_109317)}, 2))}) : Value(array()))});
}
// function 169958
Value w20410(const Call& c) { (void)c;      
return Value(1.0);
}
// out 170483
Value w20473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109598 = c[0]; 
if (!equal(({ Value t271288; t271288 = ({ const Value t271289 = get(self, NM(2071), SITE(179471)); if (t271289.none()) goto L271287; get(t271289, NM(3744), SITE(179472)); }); L271287: t271288; }), c2_109598)) {
{
(void)({ const Value t271291 = ({ const Value t271290 = c2_109598; invoke(t271290, NM(3753), SITE(179473), nullptr, uint32_t(0)); }); set(self, NM(2071), t271291, SITE(179474)); t271291; });
(void)({ const Value t271292 = get(self, NM(2071), SITE(179475)); ({ const Value t271293[] = {get(c2_109598, NM(3743), SITE(179476))}; invoke(t271292, NM(3745), SITE(179477), t271293, uint32_t(1)); }); });
(void)({ const Value t271294 = Value(object()); set(self, NM(77), t271294, SITE(179478)); t271294; });
(void)({ Value t271297 = get(get(self, NM(2071), SITE(179481)), NM(790), SITE(179482)); ({ const double t271296 = ({ Value t271295 = get(self, NM(790), SITE(179479)); (num(t271295) * num(get(self, NM(3829), SITE(179480)))); }); set(t271297, NM(527), Value(t271296), SITE(179483)); t271296; }); });
}
}
Value kind3_109599 = ({ const Value t271298[] = {get(self, NM(446), SITE(179484))}; call(G.echoOf_5646, undefined, t271298, uint32_t(1)); });
Value h4_109600 = element(get(self, NM(77), SITE(179485)), kind3_109599);
if (!truthy(h4_109600)) {
{
(void)(h4_109600 = ({ Value t271301 = get(self, NM(77), SITE(179487)); ({ const Value t271300 = made(SHAPE(2734), {({ const Value t271299 = c2_109598; invoke(t271299, NM(3753), SITE(179486), nullptr, uint32_t(0)); })}); put(t271301, kind3_109599, t271300); t271300; }); }));
(void)({ const Value t271302 = get(h4_109600, NM(376), SITE(179488)); ({ const Value t271303[] = {get(self, NM(2071), SITE(179489))}; invoke(t271302, NM(3745), SITE(179490), t271303, uint32_t(1)); }); });
if (truthy(get(c2_109598, NM(3857), SITE(179491)))) {
{
Value I2_109601 = f6227(kind3_109599, get(c2_109598, NM(3854), SITE(179492)), undefined); Value b_109602 = ({ const Value t271304 = c2_109598; ({ const Value t271305[] = {Value(2.0), lengthOf(element(I2_109601, 0.0), SITE(179493)), get(c2_109598, NM(3854), SITE(179494))}; invoke(t271304, NM(3855), SITE(179495), t271305, uint32_t(3)); }); }); Value v_109603 = ({ const Value t271306 = c2_109598; invoke(t271306, NM(3857), SITE(179496), nullptr, uint32_t(0)); }); Value f3_109604 = ({ Value t271309 = h4_109600; ({ const Value t271308 = ({ const Value t271307 = c2_109598; invoke(t271307, NM(3754), SITE(179497), nullptr, uint32_t(0)); }); set(t271309, NM(520), t271308, SITE(179498)); t271308; }); });
double m3_109605 = Jround((num(get(c2_109598, NM(3854), SITE(179499))) / 12000.0));
Box* e_109606 = box(Value(0.0));
(void)({ const Value t271310 = I2_109601; ({ const Value t271311[] = {Value(function(w20474, "", 2, {b_109602, Value(m3_109605), Value(reinterpret_cast<uint64_t>(e_109606), 0)}, 2))}; invoke(t271310, NM(21), SITE(179500), t271311, uint32_t(1)); }); });
(void)({ const bool t271312 = false; set(v_109603, NM(3858), Value(t271312), SITE(179501)); t271312; });
(void)({ const Value t271313 = b_109602; set(v_109603, NM(1695), t271313, SITE(179502)); t271313; });
(void)({ const Value t271314 = TX(14136); set(f3_109604, NM(120), t271314, SITE(179503)); t271314; });
(void)({ const double t271315 = 160.0; set(get(f3_109604, NM(3755), SITE(179504)), NM(527), Value(t271315), SITE(179505)); t271315; });
(void)({ const Value t271316 = f3_109604; ({ const Value t271317[] = {v_109603}; invoke(t271316, NM(3745), SITE(179506), t271317, uint32_t(1)); }); });
(void)({ const Value t271318 = v_109603; ({ const Value t271319[] = {get(h4_109600, NM(376), SITE(179507))}; invoke(t271318, NM(3745), SITE(179508), t271319, uint32_t(1)); }); });
(void)({ Value t271321 = get(get(h4_109600, NM(376), SITE(179509)), NM(790), SITE(179510)); ({ const double t271320 = (1.0 / std::sqrt(num(add(Value(1.0), e_109606->v)))); set(t271321, NM(527), Value(t271320), SITE(179511)); t271320; }); });
}
}
}
}
return h4_109600;
}
// tick 171347
Value w20605(const Call& c) { (void)c;   const Value snd_110002 = c.fn->held_()[0];  Value l_110007 = c[0]; 
return ({ const Value t272842 = snd_110002; ({ const Value t272843[] = {l_110007}; invoke(t272842, NM(2478), SITE(181047), t272843, uint32_t(1)); }); });
}
// function 172627
Value w20807(const Call& c) { (void)c;   const Value t_110603 = c.fn->held_()[0]; const Value ex_110607 = c.fn->held_()[1]; const Value p_110600 = c.fn->held_()[2];  const Value t274323 = listOf(c[0]); Value b_110633 = element(t274323, 0.0); Value d_110634 = element(t274323, 1.0); Value i_110635 = c[1]; 
{ double n3_110636 = 0.0;
for (; (n3_110636 < 7.0); (n3_110636 = (n3_110636 + 1.0))) {
(void)({ Value t274327 = ({ Value t274325 = add(b_110633, Value(0.12)); add(t274325, Value(((n3_110636 * num(d_110634)) / 7.0))); }); double t274328 = ({ double t274326 = n3_110636; (t274326 + (num(i_110635) * 9.0)); }); f20805(t274327, t274328, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_110603, ex_110607, p_110600); });
} }
return undefined;
}
// function 172700
Value w20819(const Call& c) { (void)c;   const Value p_110669 = c.fn->held_()[0];  Value a2_110689 = c[0]; 
(void)({ const Value t274452 = p_110669; ({ const Value t274453[] = {Value((num(a2_110689) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17170)}; invoke(t274452, NM(158), SITE(182191), t274453, uint32_t(5)); }); });
(void)({ const Value t274454 = p_110669; ({ const Value t274455[] = {listed({listed({a2_110689, Value(0.3)}), listed({a2_110689, Value(4.7)})}), TX(17171), Value(0.1)}; invoke(t274454, NM(285), SITE(182192), t274455, uint32_t(3)); }); });
(void)({ const Value t274456 = p_110669; ({ const Value t274457[] = {listed({listed({Value((num(a2_110689) - 0.62)), Value(4.74)}), listed({add(a2_110689, Value(0.62)), Value(4.74)})}), TX(17171), Value(0.07)}; invoke(t274456, NM(285), SITE(182193), t274457, uint32_t(3)); }); });
for (Walk t274458(listed({Value((-1.0)), Value(1.0)})); t274458.next();) { Value s2_110690 = t274458.now();
(void)({ const Value t274459 = p_110669; ({ const Value t274460[] = {listed({listed({add(a2_110689, Value((num(s2_110690) * 0.42))), Value(4.7)}), listed({add(a2_110689, Value((num(s2_110690) * 0.95))), Value(4.62)}), listed({add(a2_110689, Value((num(s2_110690) * 0.95))), Value(4.84)}), listed({add(a2_110689, Value((num(s2_110690) * 0.42))), Value(4.86)})}), TX(1765)}; invoke(t274459, NM(254), SITE(182194), t274460, uint32_t(2)); }); });
}
return undefined;
}
// st2 172957
Value w20856(const Call& c) { Globals& G = *now_; (void)c;     Value t_110824 = c[0]; Value a2_110825 = c[1]; Value b_110826 = c[2]; 
return ({ const Value t274872[] = {Value(({ double t274873 = (num(t_110824) - num(a2_110825)); (t274873 / (num(b_110826) - num(a2_110825))); }))}; call(G.ease24_5798, undefined, t274872, uint32_t(1)); });
}
// shadow 173754
Value w20934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111228 = c[0]; Value a2_111229 = c[1]; Value b_111230 = c[2]; Value w_111231 = c[3]; Value d_111232 = c[4]; Value t276045 = c[5]; if (t276045.undef()) t276045 = Value(0.5); Value al_111233 = t276045; 
const Value t276048 = listOf(({ const Value t276046 = self; ({ const Value t276047[] = {n3_111228, a2_111229, b_111230, Value(0.0)}; invoke(t276046, NM(975), SITE(183575), t276047, uint32_t(4)); }); })); Value X_111234 = element(t276048, 0.0); Value Y_111235 = element(t276048, 1.0); Value k_111236 = get(get(self, NM(192), SITE(183576)), NM(164), SITE(183577));
(void)({ Value t276051 = get(self, NM(7), SITE(183578)); Value t276052 = add(X_111234, Value((({ Value t276049 = element(get(get(self, NM(192), SITE(183579)), NM(613), SITE(183580)), n3_111228); (num(t276049) - (num(get(self, NM(4), SITE(183581))) / 2.0)); }) * 0.012))); Value t276053 = add(Y_111235, Value(3.0)); double t276054 = (num(w_111231) * num(k_111236)); double t276055 = ({ double t276050 = (num(d_111232) * num(k_111236)); (t276050 * G.F6_5800); }); f1856(t276051, t276052, t276053, Value(t276054), Value(t276055), listed({Value(18.0), Value(9.0), Value(4.0)}), al_111233); });
return undefined;
}
// heap5 173813
Value w20948(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_111261 = c.fn->held_()[0];  Value s2_111280 = c[0]; Value m3_111281 = c[1]; 
const Value t276173 = listOf(({ const Value t276171 = self; ({ const Value t276172[] = {s2_111280}; invoke(t276171, NM(1702), SITE(183639), t276172, uint32_t(1)); }); })); Value X_111282 = element(t276173, 0.0); Value Y_111283 = element(t276173, 1.0);
(void)({ Value t276175 = get(self, NM(7), SITE(183640)); Value t276176 = add(X_111282, Value(2.0)); Value t276177 = add(Y_111283, Value(3.0)); double t276178 = (0.1 * num(get(L3_111261, NM(164), SITE(183641)))); double t276179 = ({ double t276174 = (0.05 * num(get(L3_111261, NM(164), SITE(183642)))); (t276174 * G.F6_5800); }); Value t276180 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1856(t276175, t276176, t276177, Value(t276178), Value(t276179), t276180, Value((0.5 * Jmin(1.0, (num(m3_111281) / 4.0))))); });
{ Box* i_111284 = box(Value(0.0));
for (bool t276181 = false;; t276181 = true) { if (t276181) { i_111284 = box(i_111284->v); (i_111284->v = Value((num(i_111284->v) + 1.0)));
 } if (!less(i_111284->v, m3_111281, 0)) break;
{
const Value t276183 = listOf(f20947(num(({ double t276182 = (num(s2_111280) * 10.0); add(Value(t276182), i_111284->v); })))); Value r_111285 = element(t276183, 0.0); Value u_111286 = element(t276183, 1.0); Value v_111287 = element(t276183, 2.0);
if (truthy(({ const bool t276185 = ({ Value t276184 = i_111284->v; less(t276184, Value((num(m3_111281) - 1.0)), 0); }); !t276185 ? Value(t276185) : Value(Jmod(num(i_111284->v), 2.0)); }))) {
continue;
}
(void)({ const Value t276186 = self; ({ const Value t276187[] = {listed({X_111282, Y_111283}), Value((num(i_111284->v) * 0.0011)), Value(function(w20949, "", 1, {u_111286, v_111287, Value(reinterpret_cast<uint64_t>(i_111284), 0), m3_111281, r_111285, self}, 2))}; invoke(t276186, NM(1229), SITE(183643), t276187, uint32_t(3)); }); });
}
} }
return undefined;
}
// make6 174541
Value f21056(double w_111631, double h4_111632) { 
Value c2_111640 = ({ const Value t277112 = global(NM(5), SITE(184295)); ({ const Value t277113[] = {TX(19)}; invoke(t277112, NM(41), SITE(184296), t277113, uint32_t(1)); }); });
(void)({ const double t277114 = w_111631; set(c2_111640, NM(29), Value(t277114), SITE(184297)); t277114; });
(void)({ const double t277115 = h4_111632; set(c2_111640, NM(42), Value(t277115), SITE(184298)); t277115; });
return c2_111640;
}
// function 174547
Value w21058(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111637 = c.fn->held_()[0];  Value p_111643 = c[0]; 
return ({ const Value t277121 = get(G.PLACES7_5790, NM(3005), SITE(184301)); ({ const Value t277122[] = {p_111643, b_111637}; invoke(t277121, NM(119), SITE(184302), t277122, uint32_t(2)); }); });
}
// live 175371
Value w21180(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112129 = c.fn->held_()[0];  Value p_112136 = c[0]; Value t_112137 = c[1]; 
return ({ const Value t278193 = p_112136; ({ const Value t278194[] = {({ const Value t278195[] = {Value(0.72), Value(0.56), ({ const Value t278196[] = {t_112137, Value(1.15), Value(2.1)}; call(G.st3_5825, undefined, t278196, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278195, uint32_t(3)); }), Value(0.045), Value(function(w21181, "", 1, {q2_112129}, 2)), Value(0.05)}; invoke(t278193, NM(458), SITE(184809), t278194, uint32_t(4)); }); });
}
// X 176136
Value w21308(const Call& c) { (void)c;   const Value P15_112466 = c.fn->held_()[0]; const double M7_112455 = num(c.fn->held_()[1]);  Value a2_112467 = c[0]; 
return Value(((num(a2_112467) - num(get(P15_112466, NM(12), SITE(185271)))) * M7_112455));
}
// function 176155
Value w21314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_112487 = c[0]; 
Value a2_112488 = ({ const Value t279259 = self; invoke(t279259, NM(682), SITE(185309), nullptr, uint32_t(0)); });
if (truthy(a2_112488)) {
(void)({ const Value t279260 = self; ({ const Value t279261[] = {p2_112487, a2_112488}; invoke(t279260, NM(219), SITE(185310), t279261, uint32_t(2)); }); });
}
return undefined;
}
// at15 176564
Value f21344(double u_112643, Value x02_112635, Value x12_112637, Value y02_112636, Value y12_112638, Value sag_112639) { Globals& G = *now_; 
return listed({({ const Value t279513[] = {x02_112635, x12_112637, Value(u_112643)}; call(G.mix39_5925, undefined, t279513, uint32_t(3)); }), Value(({ Value t279515 = ({ const Value t279514[] = {y02_112636, y12_112638, Value(u_112643)}; call(G.mix39_5925, undefined, t279514, uint32_t(3)); }); (num(t279515) - (((num(sag_112639) * 4.0) * u_112643) * (1.0 - u_112643))); }))});
}
// linenight 177395
Value w21494(const Call& c) { (void)c;     Value q2_113024 = c[0]; 
return made(SHAPE(1080), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(7108), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18009), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18010), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1844), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w21495, "back", 3, {q2_113024}, 2)), Value(function(w21496, "live", 3, {}, 2)), Value(function(w21497, "over", 3, {}, 2))});
}
// hushed 177850
Value w21567(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113242 = c[0]; 
return ({ const Value t281259[] = {Value(1.7), Value(0.0), Value(function(w21568, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17929), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4007), Value((-22.0)), Value(0.4)})}), Value(function(w21569, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281259, uint32_t(4)); });
}
// function 178450
Value w21696(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113651 = c.fn->held_()[0];  Value p2_113652 = c[0]; 
(void)({ const Value t282250 = p2_113652; ({ const Value t282251[] = {Value(((-0.085) + (0.05 * num(u_113651)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18156), G.INK22_5923, Value(0.002), Value(0.0018)}; invoke(t282250, NM(158), SITE(186668), t282251, uint32_t(8)); }); });
(void)({ const Value t282252 = p2_113652; ({ const Value t282253[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_113651)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_113651)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_113651)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_113651)))), Value((-0.018))})}), TX(18251), G.INK22_5923, Value(0.0014)}; invoke(t282252, NM(254), SITE(186669), t282253, uint32_t(4)); }); });
(void)({ const Value t282254 = p2_113652; ({ const Value t282255[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_113651)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_113651)))), Value(0.02)})}), TX(18252), Value(0.004)}; invoke(t282254, NM(204), SITE(186670), t282255, uint32_t(3)); }); });
(void)({ const Value t282256 = p2_113652; ({ const Value t282257[] = {Value((0.008 + (0.05 * num(u_113651)))), Value(0.006), Value(function(w21697, "", 1, {}, 2)), Value(0.12)}; invoke(t282256, NM(458), SITE(186671), t282257, uint32_t(4)); }); });
(void)({ const Value t282258 = p2_113652; ({ const Value t282259[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17864), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t282258, NM(158), SITE(186672), t282259, uint32_t(8)); }); });
(void)({ const Value t282260 = p2_113652; ({ const Value t282261[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17782), G.INK22_5923, Value(0.002), Value(0.001)}; invoke(t282260, NM(158), SITE(186673), t282261, uint32_t(8)); }); });
(void)({ const Value t282262 = p2_113652; ({ const Value t282263[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17864), Value(0.0)}; invoke(t282262, NM(254), SITE(186674), t282263, uint32_t(3)); }); });
return undefined;
}
// close 178962
Value w21776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(187349)))) {
return undefined;
}
(void)({ const bool t282996 = false; set(self, NM(132), Value(t282996), SITE(187350)); t282996; });
(void)({ Value t282998; t282998 = ({ const Value t282999 = get(get(self, NM(3636), SITE(187351)), NM(1048), SITE(187352)); if (t282999.none()) goto L282997; invoke(t282999, NM(4091), SITE(187353), nullptr, uint32_t(0)); }); L282997: t282998; });
(void)({ Value t283001; t283001 = ({ const Value t283002 = get(get(self, NM(3636), SITE(187354)), NM(2235), SITE(187355)); if (t283002.none()) goto L283000; invoke(t283002, NM(1085), SITE(187356), nullptr, uint32_t(0)); }); L283000: t283001; });
(void)({ const Value t283003 = get(get(self, NM(350), SITE(187357)), NM(18), SITE(187358)); ({ const Value t283004[] = {TX(18293)}; invoke(t283003, NM(2444), SITE(187359), t283004, uint32_t(1)); }); });
(void)({ const Value t283005 = get(self, NM(113), SITE(187360)); invoke(t283005, NM(2444), SITE(187361), nullptr, uint32_t(0)); });
(void)({ Value t283007; t283007 = ({ const Value t283008 = get(self, NM(3636), SITE(187362)); const Value t283009 = get(t283008, NM(2346), SITE(187363)); if (t283009.none()) goto L283006; ({ const Value t283010[] = {get(self, NM(2409), SITE(187364))}; call(t283009, t283008, t283010, uint32_t(1)); }); }); L283006: t283007; });
return undefined;
}
// function 178989
Value w21789(const Call& c) { (void)c;     Value c2_113888 = c[0]; 
return glue({TX(13963), ({ const Value t283044 = c2_113888; ({ const Value t283045[] = {Value(0.0)}; invoke(t283044, NM(172), SITE(187395), t283045, uint32_t(1)); }); }), TX(322)});
}
// function 180074
Value w22032(const Call& c) { Globals& G = *now_; (void)c;     Value t_114359 = c[0]; Value sec7_114360 = c[1]; Value who3_114361 = c[2]; 
Value e_114362 = ({ const Value t284879[] = {TX(13911)}; call(G.__6012, undefined, t284879, uint32_t(1)); });
(void)({ const Value t284880[] = {G.capT_6064}; call(global(NM(1250), SITE(189323)), undefined, t284880, uint32_t(1)); });
(void)({ const bool t284881 = !truthy(t_114359); set(e_114362, NM(1093), Value(t284881), SITE(189324)); t284881; });
if (!truthy(t_114359)) {
return undefined;
}
(void)({ const Value t284882 = t_114359; set(e_114362, NM(84), t284882, SITE(189325)); t284882; });
if (truthy(who3_114361)) {
{
Value b_114363 = ({ const Value t284883 = global(NM(5), SITE(189326)); ({ const Value t284884[] = {TX(246)}; invoke(t284883, NM(41), SITE(189327), t284884, uint32_t(1)); }); });
(void)({ const Value t284885 = who3_114361; set(b_114363, NM(84), t284885, SITE(189328)); t284885; });
(void)({ const Value t284886 = e_114362; ({ const Value t284887[] = {b_114363, TX(231)}; invoke(t284886, NM(4171), SITE(189329), t284887, uint32_t(2)); }); });
}
}
(void)(G.capT_6064 = ({ const Value t284888[] = {Value(function(w22033, "", 0, {e_114362}, 2)), Value((num(sec7_114360) * 1000.0))}; call(global(NM(579), SITE(189330)), undefined, t284888, uint32_t(2)); }));
return undefined;
}
// by3 180684
bool f22074(double over23_114434, Value room8_114435, double m3_114431) { 
return (over23_114434 > Jmin(m3_114431, (num(room8_114435) / 2.0)));
}
// function 180731
Value w22080(const Call& c) { Globals& G = *now_; (void)c;     Value e_114443 = c[0]; 
if (G.passing_6103) {
return undefined;
}
(void)(G.given2_6110 = null);
(void)({ const Value t285332 = G.eaten_6106; ({ const Value t285333[] = {get(e_114443, NM(2425), SITE(189709))}; invoke(t285332, NM(528), SITE(189710), t285333, uint32_t(1)); }); });
if (truthy(({ const Value t285337 = call(G.ended_6081, undefined, nullptr, uint32_t(0)); truthy(t285337) ? t285337 : Value((({ Value t285334 = get(e_114443, NM(3658), SITE(189711)); !equal(t285334, G.body2_6013); }) && !truthy(({ const Value t285335 = get(e_114443, NM(3658), SITE(189712)); ({ const Value t285336[] = {TX(4954)}; invoke(t285335, NM(3659), SITE(189713), t285336, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_114444 = ({ const Value t285338 = get(e_114443, NM(3658), SITE(189714)); ({ const Value t285339[] = {TX(18681)}; invoke(t285338, NM(3659), SITE(189715), t285339, uint32_t(1)); }); });
if (truthy((truthy(b_114444) ? ({ const Value t285345 = get(b_114444, NM(2458), SITE(189716)); truthy(t285345) ? t285345 : ({ const Value t285344 = ({ const bool t285342 = equal(get(b_114444, NM(50), SITE(189717)), TX(107)); !t285342 ? Value(t285342) : ({ const Value t285340 = get(b_114444, NM(18), SITE(189718)); ({ const Value t285341[] = {TX(4898)}; invoke(t285340, NM(2414), SITE(189719), t285341, uint32_t(1)); }); }); }); !truthy(t285344) ? t285344 : Value((std::fabs(num(({ const Value t285343 = get(get(G.host3_6020, NM(577), SITE(189720)), NM(1907), SITE(189721)); truthy(t285343) ? t285343 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t285346 = get(e_114443, NM(3658), SITE(189722)); ({ const Value t285347[] = {TX(18682)}; invoke(t285346, NM(3659), SITE(189723), t285347, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_114445 = f6402(e_114443);
if (!truthy(to2_114445)) {
return undefined;
}
(void)({ const Value t285348 = e_114443; invoke(t285348, NM(2424), SITE(189724), nullptr, uint32_t(0)); });
(void)({ const Value t285349 = e_114443; invoke(t285349, NM(3682), SITE(189725), nullptr, uint32_t(0)); });
if (!truthy(b_114444)) {
{
(void)({ const Value t285350 = G.eaten_6106; ({ const Value t285351[] = {get(e_114443, NM(2425), SITE(189726))}; invoke(t285350, NM(241), SITE(189727), t285351, uint32_t(1)); }); });
return ({ const Value t285352[] = {to2_114445, e_114443}; call(G.handTo_6104, undefined, t285352, uint32_t(2)); });
}
}
(void)call(G.stays_6114, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6107 = made(SHAPE(2978), {b_114444, to2_114445, e_114443, ({ const Value t285353[] = {e_114443}; call(G.fingerTime_46, undefined, t285353, uint32_t(1)); }), ({ const Value t285354[] = {Value(function(w22081, "", 0, {}, 2)), Value(G.HELD2_6105)}; call(global(NM(579), SITE(189728)), undefined, t285354, uint32_t(2)); })}));
(void)({ const Value t285355 = get(b_114444, NM(18), SITE(189729)); ({ const Value t285356[] = {TX(3030)}; invoke(t285355, NM(241), SITE(189730), t285356, uint32_t(1)); }); });
return undefined;
}
// sky 181701
Value w22278(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114674 = get(G.tour_6330, NM(200), SITE(190637));
return glue({(truthy(({ Value t286306; t286306 = get(({ const Value t286307 = get(G.tour_6330, NM(150), SITE(190638)); if (t286307.none()) goto L286305; get(t286307, NM(79), SITE(190639)); }), NM(996), SITE(190640)); L286305: t286306; })) ? TX(18888) : TX(2)), (({ Value t286314 = get(q2_114674, NM(437), SITE(190646)); equal(t286314, Value(G.MINE_1699)); }) ? ({ const Value t286308[] = {TX(18889), ({ const Value t286309[] = {TX(18890), TX(18891), get(q2_114674, NM(995), SITE(190641)), Value(1.0)}; call(G.slide3_6278, undefined, t286309, uint32_t(4)); }), ({ const Value t286310[] = {TX(18892), TX(7096), get(q2_114674, NM(134), SITE(190642)), Value(1.0), TX(18893)}; call(G.slide3_6278, undefined, t286310, uint32_t(5)); }), ({ const Value t286311[] = {TX(18894), TX(18895), get(q2_114674, NM(1184), SITE(190643)), Value(1.0)}; call(G.slide3_6278, undefined, t286311, uint32_t(4)); }), ({ const Value t286312[] = {TX(18896), TX(18897), get(q2_114674, NM(302), SITE(190644)), Value(1.0)}; call(G.slide3_6278, undefined, t286312, uint32_t(4)); }), ({ const Value t286313[] = {TX(18898), TX(14341), get(q2_114674, NM(1217), SITE(190645)), Value(1.0)}; call(G.slide3_6278, undefined, t286313, uint32_t(4)); })}; call(G.group7_6267, undefined, t286308, uint32_t(6)); }) : TX(2)), ({ const Value t286315[] = {TX(18899), ({ const Value t286316[] = {TX(18900), TX(18901), ({ const Value t286317 = G.KINDS__1701; ({ const Value t286318[] = {Value(function(w22279, "", 1, {}, 2))}; invoke(t286317, NM(16), SITE(190647), t286318, uint32_t(1)); }); }), get(q2_114674, NM(347), SITE(190648)), TX(18902)}; call(G.ask_6264, undefined, t286316, uint32_t(5)); }), ({ const Value t286319[] = {TX(18903), TX(18904), G.SEASONS_4971, get(q2_114674, NM(1384), SITE(190649)), TX(18905)}; call(G.ask_6264, undefined, t286319, uint32_t(5)); })}; call(G.group7_6267, undefined, t286315, uint32_t(3)); }), ({ const Value t286320[] = {TX(18906), (looseEqual(get(G.tour_6330, NM(133), SITE(190652)), null) ? TX(2) : ({ const Value t286321[] = {TX(18907), TX(18908), Value(num(({ const Value t286322 = Value(Jmod(num(get(G.tour_6330, NM(133), SITE(190650))), 24.0)); ({ const Value t286323[] = {Value(1.0)}; invoke(t286322, NM(195), SITE(190651), t286323, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_6278, undefined, t286321, uint32_t(4)); })), ({ const Value t286324[] = {TX(18909), TX(18910), G.PACES_4969, get(q2_114674, NM(512), SITE(190653))}; call(G.ask_6264, undefined, t286324, uint32_t(4)); })}; call(G.group7_6267, undefined, t286320, uint32_t(3)); })});
}
// function 181711
Value w22284(const Call& c) { (void)c;     const Value t286381 = listOf(c[0]); Value k_114681 = element(t286381, 0.0); Value n3_114682 = element(t286381, 1.0); 
return listed({k_114681, n3_114682});
}
// function 182385
Value w22401(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_114814 = c.fn->held_()[0];  Value k_114815 = c[0]; Value v_114816 = c[1]; Value over23_114817 = c[2]; 
return (truthy(({ const bool t287084 = G.shut2_6054; !t287084 ? Value(t287084) : ({ const Value t287083 = ({ const Value t287072 = G.CAR3_6335; ({ const Value t287073[] = {k_114815}; invoke(t287072, NM(58), SITE(191280), t287073, uint32_t(1)); }); }); truthy(t287083) ? t287083 : Value((equal(k_114815, TX(2804)) && ((equal(({ Value t287075; t287075 = ({ const Value t287076 = v_114816; if (t287076.none()) goto L287074; get(t287076, NM(164), SITE(191281)); }); L287074: t287075; }), Value(6.0)) || equal(({ Value t287078; t287078 = ({ const Value t287079 = v_114816; if (t287079.none()) goto L287077; get(t287079, NM(164), SITE(191282)); }); L287077: t287078; }), Value(70.0))) || equal(({ Value t287081; t287081 = ({ const Value t287082 = v_114816; if (t287082.none()) goto L287080; get(t287082, NM(164), SITE(191283)); }); L287080: t287081; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t287071[] = {k_114815, v_114816, over23_114817}; call(send2_114814, undefined, t287071, uint32_t(3)); }));
}
// function 182565
Value w22466(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287310 = G.tour_6330; ({ const Value t287311[] = {Value(1.0)}; invoke(t287310, NM(2453), SITE(191450), t287311, uint32_t(1)); }); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w174, "germanykit.js:64 function"},
{(const void*)w309, "germanyland.js:130 function"},
{(const void*)w338, "road.js:105 function"},
{(const void*)f415, "road.js:42 joints"},
{(const void*)f460, "road.js:203 pressure"},
{(const void*)w493, "loads.js:38 haul"},
{(const void*)f505, "loads.js:56 kin"},
{(const void*)w517, "carlines.js:79 function"},
{(const void*)f578, "carart.js:1220 edge5"},
{(const void*)w636, "carart.js:1361 function"},
{(const void*)w711, "roadcars.js:75 function"},
{(const void*)w815, "figure.js:208 cig"},
{(const void*)w868, "figure.js:213 harp"},
{(const void*)f898, "fauna.js:155 body3"},
{(const void*)w1038, "stationkinds.js:138 function"},
{(const void*)w1126, "restplace.js:47 function"},
{(const void*)f1149, "restplace.js:84 board"},
{(const void*)w1193, "stationlocal.js:70 function"},
{(const void*)w1222, "stationlocal.js:92 function"},
{(const void*)w1259, "stationlocal.js:115 function"},
{(const void*)w1281, "stationlocal.js:126 function"},
{(const void*)w1392, "stationwild.js:28 function"},
{(const void*)g1400, "stationwild.js:31 function"}, {(const void*)w1400, "stationwild.js:31 function"},
{(const void*)g1401, "stationwild.js:31 function"}, {(const void*)w1401, "stationwild.js:31 function"},
{(const void*)g1465, "stationwild.js:57 function"}, {(const void*)w1465, "stationwild.js:57 function"},
{(const void*)w1554, "stationrest.js:63 function"},
{(const void*)w1605, "stationmoonrest.js:32 function"},
{(const void*)f1882, "shopwrecks.js:94 plane"}, {(const void*)w1882, "shopwrecks.js:94 plane"},
{(const void*)f1885, "roadcut.js:11 cutface"},
{(const void*)w1937, "roadpaint.js:17 function"},
{(const void*)f1974, "roadpaint.js:62 holes2"},
{(const void*)w2006, "roadpaint.js:78 function"},
{(const void*)f2081, "roadview.js:170 h4"},
{(const void*)f2112, "roadview.js:371 cliffsides"},
{(const void*)f2173, "roadview.js:455 yard3"},
{(const void*)f2248, "roadview.js:593 animal"}, {(const void*)w2248, "roadview.js:593 animal"},
{(const void*)f2281, "roadview.js:677 strip5"},
{(const void*)w2291, "roadview.js:687 function"},
{(const void*)w2396, "roadview.js:215 get"},
{(const void*)f2440, "roadview.js:326 fore2"},
{(const void*)w2673, "nevadaland.js:162 function"},
{(const void*)f2690, "nevadacanyon.js:31 rocks"},
{(const void*)f2778, "africaview.js:87 counter2"},
{(const void*)f2801, "africaview.js:126 at15"},
{(const void*)f2954, "asiaplaces.js:77 over11"}, {(const void*)w2954, "asiaplaces.js:77 over11"},
{(const void*)f2957, "asiaplaces.js:87 oldhouse"},
{(const void*)w2960, "asiaplaces.js:91 function"},
{(const void*)f2968, "asiaplaces.js:112 shops"},
{(const void*)f2989, "africaplaces.js:36 ring7"},
{(const void*)f3127, "floridaplaces.js:122 rooster"},
{(const void*)f3136, "floridaplaces.js:140 seacow"},
{(const void*)w3260, "mooncity.js:110 function"},
{(const void*)f3307, "mooncity.js:164 basalt"},
{(const void*)f3357, "mooncity.js:219 under5"},
{(const void*)f3415, "moonlockview.js:38 G17"},
{(const void*)f3424, "moonlockview.js:71 G17"},
{(const void*)f3540, "japankit.js:156 till2"},
{(const void*)w3620, "japantokyo.js:139 function"},
{(const void*)f3671, "japantokyo.js:217 at15"},
{(const void*)f3739, "japansights.js:65 gamehall"}, {(const void*)w3739, "japansights.js:65 gamehall"},
{(const void*)f3934, "earth.js:57 part"},
{(const void*)w3981, "earth.js:88 function"},
{(const void*)w4035, "steam.js:7 function"},
{(const void*)w4152, "sites.js:318 function"},
{(const void*)w4270, "form3.js:40 function"},
{(const void*)w4294, "form3.js:102 function"},
{(const void*)w4297, "form3.js:102 function"},
{(const void*)w4359, "form3.js:134 function"},
{(const void*)f4492, "storypeople.js:36 sc"},
{(const void*)f4588, "lines.js:12 picture3"},
{(const void*)f4627, "cliffs.js:13 v"},
{(const void*)w4759, "solid.js:47 function"},
{(const void*)f4773, "solid.js:62 W9"}, {(const void*)w4773, "solid.js:62 W9"},
{(const void*)w4796, "solid.js:70 f3"},
{(const void*)f4847, "solid.js:98 plain_"},
{(const void*)w4937, "traffic.js:349 function"},
{(const void*)f4980, "rows.js:6 rowsOf"},
{(const void*)w5079, "crash.js:131 function"},
{(const void*)w5101, "order.js:10 function"},
{(const void*)f5326, "career.js:20 rnd4"},
{(const void*)w5331, "career.js:73 function"},
{(const void*)w5332, "career.js:75 function"},
{(const void*)f5390, "career.js:402 within4"},
{(const void*)w5395, "career.js:413 function"},
{(const void*)f5504, "career.js:847 finishLadder"},
{(const void*)w5520, "career.js:886 function"},
{(const void*)w5613, "shoprudy.js:32 function"},
{(const void*)f5643, "shoprudy.js:45 ground4"},
{(const void*)w5734, "shopollie.js:65 function"},
{(const void*)f5807, "shopdrive.js:36 f3"},
{(const void*)w5820, "shopdrive.js:42 function"},
{(const void*)w5825, "shopdrive.js:44 function"},
{(const void*)w5843, "shophome.js:48 function"},
{(const void*)w5859, "shophome.js:56 function"},
{(const void*)w5918, "shopshed.js:23 function"},
{(const void*)w6006, "shopshed.js:224 view"},
{(const void*)w6070, "shopshed.js:280 function"},
{(const void*)w6078, "shopshed.js:287 function"},
{(const void*)w6087, "shopshed.js:296 function"},
{(const void*)w6114, "shoppaint.js:58 function"},
{(const void*)w6182, "shopacts.js:98 function"},
{(const void*)w6198, "shopacts.js:139 at"},
{(const void*)w6228, "shopvoice.js:19 function"},
{(const void*)f6239, "shopdeal.js:11 edge5"},
{(const void*)w6349, "storynear.js:75 function"},
{(const void*)w6379, "main.js:74 function"},
{(const void*)w6471, "shim.js:2 getElementById"},
{(const void*)w6504, "draw.js:15 constructor"},
{(const void*)w6508, "draw.js:39 passOn"},
{(const void*)w6629, "draw.js:283 function"},
{(const void*)w6635, "draw.js:291 wear"},
{(const void*)w6645, "draw.js:311 push"},
{(const void*)f6659, "draw.js:344 k"}, {(const void*)w6659, "draw.js:344 k"},
{(const void*)w6673, "draw.js:368 constructor"},
{(const void*)w6772, "dials2.js:230 function"},
{(const void*)w6776, "dials2.js:244 max"},
{(const void*)w6822, "dials2.js:357 max"},
{(const void*)w6929, "dials.js:122 function"},
{(const void*)w6974, "dials.js:182 back"},
{(const void*)w7095, "dials.js:421 cell"},
{(const void*)w7109, "dials.js:433 pos"},
{(const void*)f7165, "dials.js:567 at15"},
{(const void*)w7189, "clocks.js:8 blend"},
{(const void*)w7368, "ready.js:8 span"},
{(const void*)w7390, "noise.js:2 S2"},
{(const void*)w7484, "tunnelwall.js:24 niche"},
{(const void*)w7541, "mould.js:15 grown"},
{(const void*)f7710, "germanydom.js:40 h4"},
{(const void*)w7761, "pumproofs.js:23 second2"},
{(const void*)w7810, "germanystation.js:15 glow"},
{(const void*)f7882, "alpsview.js:47 H6"}, {(const void*)w7882, "alpsview.js:47 H6"},
{(const void*)w7973, "alpsview.js:169 race"},
{(const void*)w7974, "alpsview.js:170 kites"},
{(const void*)f8022, "germanysights.js:97 top3"},
{(const void*)w8061, "germanysights.js:172 function"},
{(const void*)w8086, "germanyland.js:33 hops"},
{(const void*)w8141, "germanyland.js:169 move"},
{(const void*)w8202, "germanylittles.js:48 maytree"},
{(const void*)w8211, "germanylittles.js:65 cranes"},
{(const void*)w8340, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8442, "carart.js:1333 function"},
{(const void*)w8517, "roadhorn.js:28 step"},
{(const void*)w8568, "roadfast.js:54 run"},
{(const void*)w8667, "roadroom.js:33 asphalt"},
{(const void*)w8787, "traffic.js:80 aside"},
{(const void*)f8795, "traffic.js:94 far7"},
{(const void*)w8826, "massif.js:10 peak"},
{(const void*)w8847, "figure.js:24 eat"},
{(const void*)w8872, "figure.js:50 lie"},
{(const void*)w8928, "figure.js:106 warrior"},
{(const void*)w9079, "roadyard.js:25 box3"},
{(const void*)w9140, "stationkinds.js:21 cols"},
{(const void*)f9166, "stationkinds.js:109 neon"},
{(const void*)w9204, "roadstop.js:116 function"},
{(const void*)w9212, "roadstop.js:128 function"},
{(const void*)w9272, "stationlocal.js:24 busker"},
{(const void*)w9310, "stationrest.js:37 truck"},
{(const void*)g9322, "stationplays.js:74 function"}, {(const void*)w9322, "stationplays.js:74 function"},
{(const void*)w9383, "stationplays.js:112 function"},
{(const void*)g9428, "stationlife.js:28 go"}, {(const void*)w9428, "stationlife.js:28 go"},
{(const void*)w9624, "stationlife.js:263 box"},
{(const void*)w9749, "shopthings.js:1 chain"},
{(const void*)w9914, "cloudpaint.js:16 tileRow"},
{(const void*)w9959, "cloudpaint.js:169 function"},
{(const void*)w10058, "wild.js:9 when"},
{(const void*)w10078, "wild.js:45 fly"},
{(const void*)f10139, "wild.js:145 wide4"},
{(const void*)w10190, "weatherview.js:118 function"},
{(const void*)w10213, "shopthings.js:5 ease5"},
{(const void*)w10221, "shopthings.js:25 r"},
{(const void*)w10280, "shopthings.js:114 wallfan"},
{(const void*)w10354, "shopwrecks.js:87 function"},
{(const void*)w10422, "light.js:14 lin1"},
{(const void*)w10483, "roadview.js:81 shore"},
{(const void*)w10485, "roadview.js:81 function"},
{(const void*)w10576, "alpssights.js:53 fivetowers"},
{(const void*)w10731, "alpsregions.js:16 species"},
{(const void*)w10788, "alpslittles.js:68 function"},
{(const void*)w10810, "alps.js:45 function"},
{(const void*)f10838, "nevadaview.js:12 X"}, {(const void*)w10838, "nevadaview.js:12 X"},
{(const void*)w10868, "nevadaview.js:42 saguaro"},
{(const void*)w10967, "nevadaview.js:287 stall"},
{(const void*)w10970, "nevadaview.js:290 devil"},
{(const void*)w11121, "lap.js:18 floorOf"},
{(const void*)w11153, "nevadasights.js:38 rockdome"},
{(const void*)w11266, "nevadasights.js:163 dairy"},
{(const void*)w11314, "nevadalittles.js:62 weaver"},
{(const void*)w11459, "nevadacity.js:77 neonyard"},
{(const void*)w11510, "africaplants.js:5 lobe"},
{(const void*)f11521, "africaplants.js:17 h4"},
{(const void*)w11556, "africaplants.js:32 fever"},
{(const void*)w11567, "africahouses.js:6 day10"},
{(const void*)w11607, "africalittles.js:37 each"},
{(const void*)w11624, "africalittles.js:47 desertlions"},
{(const void*)w11643, "africalittles.js:60 function"},
{(const void*)w11713, "africaview.js:30 function"},
{(const void*)w11759, "africaview.js:71 deadpan"},
{(const void*)w11789, "stalls.js:9 function"},
{(const void*)w11852, "africamarket.js:31 function"},
{(const void*)w12151, "asiaplaces.js:208 kampung"},
{(const void*)w12171, "asiaplaces.js:235 function"},
{(const void*)w12185, "asiaplaces.js:250 noviceride"},
{(const void*)w12260, "africaplaces.js:168 desertwell"},
{(const void*)w12348, "africa.js:62 dry"},
{(const void*)w12356, "africa.js:89 dry"},
{(const void*)w12494, "asia.js:84 species"},
{(const void*)w12550, "floridaview.js:128 turn"},
{(const void*)w12616, "floridaview.js:214 function"},
{(const void*)w12686, "floridaview.js:294 bikesrow"},
{(const void*)w12721, "floridaplaces.js:32 lagoon"},
{(const void*)w12912, "floridacity.js:52 function"},
{(const void*)w13167, "moontown.js:134 landmark"},
{(const void*)w13273, "moonlockview.js:25 function"},
{(const void*)w13305, "moonlockview.js:125 function"},
{(const void*)w13317, "moonsights.js:20 sunmast"},
{(const void*)w13331, "moonsights.js:60 icecart"},
{(const void*)w13510, "japankit.js:85 curtain"},
{(const void*)w13545, "japankit.js:181 seasonHue"},
{(const void*)f13579, "japantokyo.js:153 fl"},
{(const void*)w13587, "japantokyo.js:156 function"},
{(const void*)w13618, "japansights.js:9 function"},
{(const void*)f13626, "japansights.js:26 pick6"},
{(const void*)w13670, "japanplaces.js:55 function"},
{(const void*)w13677, "japanplaces.js:63 function"},
{(const void*)w13725, "japanlittles.js:18 tint"},
{(const void*)w13798, "japanlittles.js:101 yatai"},
{(const void*)w13799, "japanlittles.js:102 dango"},
{(const void*)w13815, "japanlittles.js:117 function"},
{(const void*)w13826, "japanlittles.js:130 deers"},
{(const void*)w13883, "japan.js:5 during"},
{(const void*)f14055, "roofs.js:32 peak3"},
{(const void*)w14103, "roofs.js:130 around"},
{(const void*)f14131, "rails.js:28 end"},
{(const void*)f14159, "rails.js:77 panes5"},
{(const void*)w14204, "sites.js:49 trolley"},
{(const void*)w14241, "sites.js:102 power"},
{(const void*)w14433, "moon.js:26 function"},
{(const void*)w14437, "moon.js:34 rise"},
{(const void*)w14509, "moon.js:108 own"},
{(const void*)w14556, "moon.js:139 function"},
{(const void*)w14613, "moon.js:161 o"},
{(const void*)w14781, "loose.js:5 rnd2"},
{(const void*)w14800, "cast.js:7 one5"},
{(const void*)f14880, "scene.js:69 g"},
{(const void*)w14946, "scene.js:180 function"},
{(const void*)w15001, "scene.js:224 function"},
{(const void*)f15039, "scene.js:265 q42"},
{(const void*)w15152, "scene.js:405 terrace"},
{(const void*)w15231, "pen.js:23 css"},
{(const void*)w15243, "pen.js:30 gx"},
{(const void*)w15296, "traffic.js:37 pipe2"},
{(const void*)w15308, "traffic.js:82 back"},
{(const void*)w15321, "traffic.js:104 function"},
{(const void*)w15383, "traffic.js:235 back"},
{(const void*)w15389, "traffic.js:249 nose"},
{(const void*)w15424, "traffic.js:292 first"},
{(const void*)w15443, "traffic.js:340 sheets"},
{(const void*)w15498, "traffic.js:434 function"},
{(const void*)w15538, "traffic.js:502 first"},
{(const void*)w15586, "traffic.js:597 back"},
{(const void*)w15644, "traffic.js:670 first"},
{(const void*)w15756, "young.js:20 pane6"},
{(const void*)w15822, "young.js:579 bonnet"},
{(const void*)w15882, "street.js:247 dash"},
{(const void*)w15964, "icons.js:359 bonnet"},
{(const void*)w15996, "icons.js:716 draw"},
{(const void*)w16046, "cars3.js:338 rear"},
{(const void*)w16065, "cars2.js:60 dash"},
{(const void*)w16075, "cars2.js:167 front"},
{(const void*)w16238, "out.js:22 function"},
{(const void*)w16351, "herd.js:12 draw"},
{(const void*)w16366, "moonview.js:5 function"},
{(const void*)w16434, "gl.js:53 VS"},
{(const void*)w16463, "others.js:16 function"},
{(const void*)w16497, "fall.js:14 function"},
{(const void*)w16583, "view.js:75 function"},
{(const void*)w16593, "view.js:80 function"},
{(const void*)w16624, "view.js:161 function"},
{(const void*)w16887, "scene.js:131 dust"},
{(const void*)w16990, "scene.js:495 towing"},
{(const void*)f17002, "scene.js:558 spin"},
{(const void*)w17055, "crash.js:9 hex11"},
{(const void*)w17193, "order.js:4 function"},
{(const void*)w17210, "profile.js:4 mine3"},
{(const void*)w17239, "garage.js:23 dyno"},
{(const void*)w17284, "garage.js:85 function"},
{(const void*)w17298, "rival.js:18 add"},
{(const void*)w17415, "surroundlife.js:13 function"},
{(const void*)w17454, "surroundlife.js:53 function"},
{(const void*)w17677, "surround.js:77 function"},
{(const void*)w17868, "station.js:37 stop"},
{(const void*)f17964, "station.js:225 rnd5"},
{(const void*)w18093, "announcer.js:112 function"},
{(const void*)w18132, "stage.js:68 marta"},
{(const void*)w18218, "venue.js:66 grade"},
{(const void*)w18380, "tour.js:63 waits"},
{(const void*)w18384, "tour.js:68 function"},
{(const void*)w18544, "hello.js:48 rest"},
{(const void*)w18596, "pad.js:56 feet"},
{(const void*)f18611, "rumble.js:17 on13"},
{(const void*)w18877, "story.js:465 function"},
{(const void*)w18898, "story.js:509 function"},
{(const void*)w18915, "career.js:14 function"},
{(const void*)w18969, "career.js:202 function"},
{(const void*)w18993, "career.js:240 expected"},
{(const void*)w18996, "career.js:243 basis"},
{(const void*)w19055, "career.js:404 wet5"},
{(const void*)w19068, "career.js:407 function"},
{(const void*)w19166, "career.js:503 ok"},
{(const void*)w19208, "career.js:568 spanner"},
{(const void*)w19219, "career.js:579 part"},
{(const void*)w19269, "career.js:638 fits"},
{(const void*)w19367, "career.js:967 function"},
{(const void*)w19536, "careerrun.js:62 function"},
{(const void*)w19565, "shoprudy.js:1 HIGH"},
{(const void*)w19570, "shoprudy.js:1 planks"},
{(const void*)w19617, "shoprudy.js:74 function"},
{(const void*)w19852, "shopollie.js:178 function"},
{(const void*)w20022, "shophome.js:85 function"},
{(const void*)w20027, "shophome.js:89 function"},
{(const void*)w20104, "shophome.js:144 function"},
{(const void*)w20138, "shopshed.js:52 function"},
{(const void*)w20171, "shopshed.js:83 function"},
{(const void*)w20187, "shopshed.js:101 function"},
{(const void*)w20236, "shopshed.js:204 hazyAt"},
{(const void*)w20328, "shoplife.js:30 function"},
{(const void*)w20357, "shoplife.js:38 at"},
{(const void*)w20410, "shoplife.js:57 function"},
{(const void*)w20473, "shopsound.js:39 out"},
{(const void*)w20605, "shopview.js:18 tick"},
{(const void*)w20807, "firstplaces.js:93 function"},
{(const void*)w20819, "firstplaces.js:113 function"},
{(const void*)w20856, "firstevening.js:7 st2"},
{(const void*)w20934, "firstevening.js:164 shadow"},
{(const void*)w20948, "firstevening.js:176 heap5"},
{(const void*)f21056, "lastweek.js:51 make6"},
{(const void*)w21058, "lastweek.js:52 function"},
{(const void*)w21180, "weekcard.js:120 live"},
{(const void*)w21308, "weekcard.js:209 X"},
{(const void*)w21314, "weekcard.js:214 function"},
{(const void*)f21344, "storyart.js:37 at15"},
{(const void*)w21494, "storyart.js:132 linenight"},
{(const void*)w21567, "storyart.js:177 hushed"},
{(const void*)w21696, "storyart.js:221 function"},
{(const void*)w21776, "storyview.js:67 close"},
{(const void*)w21789, "careerview.js:14 function"},
{(const void*)w22032, "main.js:90 function"},
{(const void*)f22074, "main.js:225 by3"},
{(const void*)w22080, "main.js:230 function"},
{(const void*)w22278, "main.js:406 sky"},
{(const void*)w22284, "main.js:409 function"},
{(const void*)w22401, "main.js:523 function"},
{(const void*)w22466, "main.js:552 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
