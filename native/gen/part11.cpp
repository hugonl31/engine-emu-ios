#include "game.hpp"
// dim15 18194
Value f292(Value q2_9903, Value css12_9882, Value mixc17_9883, Value K_9876, Value o_9880, Value L3_9884) { 
return ({ const Value t4111[] = {({ const Value t4112[] = {({ const Value t4113 = K_9876; ({ const Value t4114[] = {get(o_9880, NM(139), SITE(2632)), ({ const Value t4115 = L3_9884; ({ const Value t4116[] = {q2_9903}; invoke(t4115, NM(297), SITE(2633), t4116, uint32_t(1)); }); })}; invoke(t4113, NM(313), SITE(2634), t4114, uint32_t(2)); }); }), get(L3_9884, NM(79), SITE(2635)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9884, NM(293), SITE(2636)))))))}; call(mixc17_9883, undefined, t4112, uint32_t(3)); })}; call(css12_9882, undefined, t4111, uint32_t(1)); });
}
Value w292(const Call& c) { (void)c; const Value css12_9882 = c.fn->held_()[0]; const Value mixc17_9883 = c.fn->held_()[1]; const Value K_9876 = c.fn->held_()[2]; const Value o_9880 = c.fn->held_()[3]; const Value L3_9884 = c.fn->held_()[4]; return Value(f292(c[0], css12_9882, mixc17_9883, K_9876, o_9880, L3_9884)); }
// function 18305
Value w302(const Call& c) { (void)c;     Value v_9966 = c[0]; 
return Value((num(v_9966) * 0.78));
}
// function 18399
Value w307(const Call& c) { (void)c;   const double q2_10011 = num(c.fn->held_()[0]); const double v_10012 = num(c.fn->held_()[1]); const double b_10005 = num(c.fn->held_()[2]);  Value __10013 = c[0]; Value i_10014 = c[1]; 
return listed({listed({Value((q2_10011 + (((v_10012 - q2_10011) * num(add(i_10014, Value(0.5)))) / 5.0))), Value((b_10005 + 0.12))}), listed({Value((q2_10011 + (((v_10012 - q2_10011) * num(add(i_10014, Value(0.5)))) / 5.0))), Value((b_10005 + 0.78))})});
}
// down5 20423
Value f325(Value x2_10247, Value Hb_10180, Box* peak3_10186, Box* top3_10187, Value run9_10243) { Globals& G = *now_; 
return add(Hb_10180, Value(({ double t5027 = (num(peak3_10186->v) - num(Hb_10180)); (t5027 * num(({ const Value t5024[] = {Value(({ double t5026 = (num(({ Value t5025 = top3_10187->v; add(t5025, element(run9_10243, 1.0)); })) - num(x2_10247)); (t5026 / num(element(run9_10243, 1.0))); }))}; call(G.clamp4_256, undefined, t5024, uint32_t(1)); }))); })));
}
// tube2 23363
Value f558(Value c2_11570, Value q2_11571, Value A3_11572, Value tone3_11573, bool fine_11574) { Globals& G = *now_; 
const Value t6922 = q2_11571; needObject(t6922); Value r_11575 = get(t6922, NM(158), SITE(4357)); Value l_11576 = get(t6922, NM(204), SITE(4358)); Value M7_11577 = ({ Value t6923 = G.METAL_939; element(t6923, get(q2_11571, NM(57), SITE(4359))); }); Value n3_11578 = lengthOf(l_11576, SITE(4360));
(void)({ const Value t6924 = c2_11570; invoke(t6924, NM(35), SITE(4361), nullptr, uint32_t(0)); });
(void)({ const Value t6925 = A3_11572; set(c2_11570, NM(30), t6925, SITE(4362)); t6925; });
(void)({ const Value t6926 = TX(91); set(c2_11570, NM(177), t6926, SITE(4363)); t6926; });
(void)({ const Value t6927 = (equal(get(q2_11571, NM(57), SITE(4364)), TX(60)) ? TX(91) : TX(320)); set(c2_11570, NM(178), t6927, SITE(4365)); t6927; });

(void)({ double t6928 = (2.0 * num(r_11575)); f560(0.0, t6928, element(M7_11577, 0.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6929 = (num(r_11575) * 0.22); double t6930 = (1.5 * num(r_11575)); f560(t6929, t6930, element(M7_11577, 1.0), 0.55, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6931 = (num(r_11575) * 0.34); double t6932 = (1.15 * num(r_11575)); f560(t6931, t6932, element(M7_11577, 1.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6933 = (num(r_11575) * 0.5); double t6934 = (0.62 * num(r_11575)); f560(t6933, t6934, element(M7_11577, 2.0), 0.55, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6935 = (num(r_11575) * 0.54); double t6936 = (0.3 * num(r_11575)); f560(t6935, t6936, element(M7_11577, 2.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
if (fine_11574) {
(void)({ double t6937 = ((-num(r_11575)) * 0.74); double t6938 = (0.24 * num(r_11575)); f560(t6937, t6938, element(M7_11577, 3.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
}
if (!equal(get(q2_11571, NM(57), SITE(4366)), TX(60))) {
{
const Value t6939 = listOf(element(l_11576, (num(n3_11578) - 1.0))); Value x_11587 = element(t6939, 0.0); Value y_11588 = element(t6939, 1.0);
(void)({ const Value t6940 = A3_11572; set(c2_11570, NM(30), t6940, SITE(4367)); t6940; });
(void)({ const Value t6944 = ({ const Value t6941[] = {({ const Value t6942 = c2_11570; ({ const Value t6943[] = {Value(0.0), add(y_11588, Value((num(r_11575) * 1.1))), Value(0.0), Value((num(y_11588) - (num(r_11575) * 1.1)))}; invoke(t6942, NM(295), SITE(4368), t6943, uint32_t(4)); }); }), get(G.METAL_939, NM(610), SITE(4369)), tone3_11573}; call(G.round3_940, undefined, t6941, uint32_t(3)); }); set(c2_11570, NM(27), t6944, SITE(4370)); t6944; });
(void)({ const double t6945 = (num(A3_11572) * 0.8); set(c2_11570, NM(30), Value(t6945), SITE(4371)); t6945; });
(void)({ const Value t6946 = c2_11570; invoke(t6946, NM(180), SITE(4372), nullptr, uint32_t(0)); });
(void)({ const Value t6947 = c2_11570; ({ const Value t6948[] = {x_11587, y_11588, Value((num(r_11575) * 0.34)), Value((num(r_11575) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6947, NM(181), SITE(4373), t6948, uint32_t(7)); }); });
(void)({ const Value t6949 = c2_11570; invoke(t6949, NM(182), SITE(4374), nullptr, uint32_t(0)); });
(void)({ const Value t6950 = A3_11572; set(c2_11570, NM(30), t6950, SITE(4375)); t6950; });
(void)({ const Value t6952 = ({ const Value t6951[] = {TX(321)}; call(tone3_11573, undefined, t6951, uint32_t(1)); }); set(c2_11570, NM(27), t6952, SITE(4376)); t6952; });
(void)({ const Value t6953 = c2_11570; invoke(t6953, NM(180), SITE(4377), nullptr, uint32_t(0)); });
(void)({ const Value t6954 = c2_11570; ({ const Value t6955[] = {Value((num(x_11587) - (num(r_11575) * 0.06))), y_11588, Value((num(r_11575) * 0.22)), Value((num(r_11575) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6954, NM(181), SITE(4378), t6955, uint32_t(7)); }); });
(void)({ const Value t6956 = c2_11570; invoke(t6956, NM(182), SITE(4379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6957 = c2_11570; invoke(t6957, NM(40), SITE(4380), nullptr, uint32_t(0)); });
return undefined;
}
// moveTo 25967
Value w588(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double c2_11815 = num(c.fn->held_()[1]); const double d_11816 = num(c.fn->held_()[2]);  Value x_11822 = c[0]; Value y_11823 = c[1]; 
return ({ const Value t7403 = o_11820; ({ Arr* t7404 = array(1); spread(t7404, f587(x_11822, y_11823, c2_11815, d_11816)); const Value t7404r = invoke(t7403, NM(187), SITE(4674), t7404->a, uint32_t(t7404->n)); keep(t7404); t7404r; }); });
}
// arc 25967
Value w592(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double t_11814 = num(c.fn->held_()[1]); const double c2_11815 = num(c.fn->held_()[2]); const double d_11816 = num(c.fn->held_()[3]);  Value x_11832 = c[0]; Value y_11833 = c[1]; Value r_11834 = c[2]; Value a2_11835 = c[3]; Value b_11836 = c[4]; Value cc_11837 = c[5]; 
return ({ const Value t7410 = o_11820; ({ Arr* t7411 = array(5); spread(t7411, f587(x_11832, y_11833, c2_11815, d_11816)); t7411->push(Value((num(r_11834) / 100.0))); t7411->push(add(a2_11835, Value(t_11814))); t7411->push(add(b_11836, Value(t_11814))); t7411->push(cc_11837); const Value t7411r = invoke(t7410, NM(196), SITE(4678), t7411->a, uint32_t(t7411->n)); keep(t7411); t7411r; }); });
}
// hollow 26580
Value f648(Value q2_12165, double inward_12166, Value ctx_12009, Value rgb11_12047, Value base10_12037, double fin2_12024, double u_12035) { 
Value g_12167 = ({ const Value t8256 = ctx_12009; ({ const Value t8257[] = {Value(0.0), get(q2_12165, NM(258), SITE(5356)), Value(0.0), get(q2_12165, NM(257), SITE(5357))}; invoke(t8256, NM(295), SITE(5358), t8257, uint32_t(4)); }); }); Value up6_12168 = glue({TX(94), rgb11_12047, TX(1), Value((truthy(inward_12166) ? 0.2 : 0.3)), TX(22)}); Value down5_12169 = glue({TX(434), Value((truthy(inward_12166) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t8258 = g_12167; ({ const Value t8259[] = {Value(0.0), (truthy(inward_12166) ? down5_12169 : up6_12168)}; invoke(t8258, NM(45), SITE(5359), t8259, uint32_t(2)); }); });
(void)({ const Value t8260 = g_12167; ({ const Value t8261[] = {Value((truthy(inward_12166) ? 0.55 : 0.35)), TX(442)}; invoke(t8260, NM(45), SITE(5360), t8261, uint32_t(2)); }); });
(void)({ const Value t8262 = g_12167; ({ const Value t8263[] = {Value(1.0), (truthy(inward_12166) ? up6_12168 : down5_12169)}; invoke(t8262, NM(45), SITE(5361), t8263, uint32_t(2)); }); });
(void)({ const double t8264 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8264), SITE(5362)); t8264; });
(void)({ const Value t8265 = g_12167; set(ctx_12009, NM(27), t8265, SITE(5363)); t8265; });
(void)({ const Value t8266 = ctx_12009; ({ const Value t8267[] = {get(q2_12165, NM(254), SITE(5364))}; invoke(t8266, NM(182), SITE(5365), t8267, uint32_t(1)); }); });
if (!truthy(inward_12166)) {
{
(void)f628(Value(0.7), Value((0.4 * fin2_12024)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8268 = TX(443); set(ctx_12009, NM(179), t8268, SITE(5366)); t8268; });
(void)({ const Value t8269 = ctx_12009; ({ const Value t8270[] = {get(q2_12165, NM(254), SITE(5367))}; invoke(t8269, NM(184), SITE(5368), t8270, uint32_t(1)); }); });
}
}
return undefined;
}
// paintwork 28423
Value f719(Value c2_12701, Value o_12702, Value q2_12703, Value al_12704, double w_12705) { 
Value T5_12706 = ({ const Value t10034 = get(o_12702, NM(313), SITE(6706)); truthy(t10034) ? t10034 : Value(function(w720, "", 1, {}, 2)); }); Value a2_12707 = get(q2_12703, NM(653), SITE(6707)); Value b_12708 = get(q2_12703, NM(716), SITE(6708));
Value word4_12710 = TX(586); Value ink2_12711 = TX(587); double y_12712 = 0.66; double x_12713 = (-0.4); double size2_12714 = 0.24;
(void)({ const Value t10035 = c2_12701; invoke(t10035, NM(35), SITE(6709), nullptr, uint32_t(0)); });
(void)({ const Value t10036 = c2_12701; ({ const Value t10037[] = {get(q2_12703, NM(127), SITE(6710))}; invoke(t10036, NM(317), SITE(6711), t10037, uint32_t(1)); }); });
if (equal(get(o_12702, NM(734), SITE(6712)), TX(588))) {
{
(void)f721(a2_12707, b_12708, 0.56, 0.94, TX(589), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.47, 0.56, TX(590), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, add(a2_12707, Value(0.5)), 0.56, 0.94, TX(590), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(Value(1.15), b_12708, 0.9, 1.1, TX(589), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(591));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6713)), TX(592))) {
{
(void)f721(a2_12707, b_12708, 0.62, 0.8, TX(593), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.53, 0.61, TX(594), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(591));
(void)(ink2_12711 = TX(595));
(void)(size2_12714 = 0.19);
(void)(y_12712 = 0.83);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6714)), TX(596))) {
{
(void)f721(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(597), MISSING, al_12704, c2_12701, T5_12706);
(void)(ink2_12711 = TX(598));
(void)(y_12712 = 0.64);
(void)(x_12713 = (-0.2));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6715)), TX(599))) {
{
(void)f721(a2_12707, b_12708, 0.0, 0.74, TX(600), MISSING, al_12704, c2_12701, T5_12706);
(void)(ink2_12711 = TX(597));
(void)(y_12712 = 0.52);
(void)(x_12713 = (-0.3));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6716)), TX(601))) {
{
(void)f721(a2_12707, b_12708, 0.66, 0.92, TX(593), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.58, 0.66, TX(602), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.72);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6717)), TX(603))) {
{
(void)f721(a2_12707, b_12708, 0.55, 0.79, TX(604), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(605));
(void)(size2_12714 = 0.165);
(void)(y_12712 = 0.595);
(void)(x_12713 = 0.0);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6718)), TX(606))) {
{
(void)f721(a2_12707, b_12708, 0.95, 2.0, TX(607), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.62);
(void)(x_12713 = (-0.2));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6719)), TX(608))) {
{
(void)f721(a2_12707, b_12708, 0.52, 0.56, TX(609), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.66);
(void)(x_12713 = (-0.2));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6720)), TX(610))) {
{
(void)f721(a2_12707, b_12708, 0.4, 0.6, TX(611), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(612));
(void)(y_12712 = 0.7);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6721)), TX(613))) {
{
(void)f721(a2_12707, b_12708, 0.56, 0.9, TX(614), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(591));
(void)(ink2_12711 = TX(598));
(void)(y_12712 = 0.64);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6722)), TX(615))) {
{
(void)f721(a2_12707, b_12708, 0.0, 0.7, TX(616), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.5);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6723)), TX(617))) {
{
(void)f721(a2_12707, b_12708, 0.6, 0.74, TX(593), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.52, 0.6, TX(594), MISSING, al_12704, c2_12701, T5_12706);
(void)(ink2_12711 = TX(595));
(void)(y_12712 = 0.78);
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
}
}
}
(void)({ const Value t10038 = c2_12701; invoke(t10038, NM(40), SITE(6724), nullptr, uint32_t(0)); });
(void)({ const Value t10039 = al_12704; set(c2_12701, NM(30), t10039, SITE(6725)); t10039; });
(void)({ const double t10040 = w_12705; set(c2_12701, NM(183), Value(t10040), SITE(6726)); t10040; });
(void)({ const Value t10041 = c2_12701; ({ const Value t10042[] = {get(q2_12703, NM(127), SITE(6727))}; invoke(t10041, NM(184), SITE(6728), t10042, uint32_t(1)); }); });
if (truthy(get(q2_12703, NM(741), SITE(6729)))) {
{
const Value t10043 = listOf(get(q2_12703, NM(741), SITE(6730))); Value x02_12722 = element(t10043, 0.0); Value x12_12723 = element(t10043, 1.0); Value h4_12724 = element(t10043, 2.0);
(void)({ const Value t10044 = c2_12701; invoke(t10044, NM(180), SITE(6731), nullptr, uint32_t(0)); });
(void)({ const Value t10045 = c2_12701; ({ const Value t10046[] = {x02_12722, Value((num(h4_12724) - 0.03)), Value((num(x12_12723) - num(x02_12722))), Value(0.12)}; invoke(t10045, NM(245), SITE(6732), t10046, uint32_t(4)); }); });
(void)({ const Value t10047 = TX(618); set(c2_12701, NM(27), t10047, SITE(6733)); t10047; });
(void)({ const Value t10048 = c2_12701; invoke(t10048, NM(182), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const double t10049 = (w_12705 * 0.7); set(c2_12701, NM(183), Value(t10049), SITE(6735)); t10049; });
(void)({ const Value t10050 = c2_12701; invoke(t10050, NM(184), SITE(6736), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10051 = c2_12701; invoke(t10051, NM(35), SITE(6737), nullptr, uint32_t(0)); });
(void)({ const Value t10052 = c2_12701; ({ const Value t10053[] = {Value(x_12713), Value(y_12712)}; invoke(t10052, NM(201), SITE(6738), t10053, uint32_t(2)); }); });
(void)({ const Value t10054 = c2_12701; ({ const Value t10055[] = {get(o_12702, NM(145), SITE(6739)), Value((-1.0))}; invoke(t10054, NM(176), SITE(6740), t10055, uint32_t(2)); }); });
(void)({ const Value t10056 = glue({TX(619), Value(size2_12714), TX(620)}); set(c2_12701, NM(26), t10056, SITE(6741)); t10056; });
(void)({ const Value t10057 = TX(11); set(c2_12701, NM(31), t10057, SITE(6742)); t10057; });
(void)({ const Value t10059 = ({ const Value t10058[] = {ink2_12711}; call(T5_12706, undefined, t10058, uint32_t(1)); }); set(c2_12701, NM(27), t10059, SITE(6743)); t10059; });
(void)({ const double t10060 = (num(al_12704) * 0.95); set(c2_12701, NM(30), Value(t10060), SITE(6744)); t10060; });
(void)({ const Value t10061 = c2_12701; ({ const Value t10062[] = {word4_12710, Value(0.0), Value(0.0)}; invoke(t10061, NM(33), SITE(6745), t10062, uint32_t(3)); }); });
if (less(get(o_12702, NM(352), SITE(6746)), Value(0.3), 1)) {
{
(void)({ const double t10064 = ({ double t10063 = (num(al_12704) * 0.55); (t10063 * num(get(o_12702, NM(352), SITE(6747)))); }); set(c2_12701, NM(30), Value(t10064), SITE(6748)); t10064; });
(void)({ const Value t10065 = TX(621); set(c2_12701, NM(27), t10065, SITE(6749)); t10065; });
(void)({ const Value t10066 = c2_12701; ({ const Value t10067[] = {word4_12710, Value(0.0), Value(0.0)}; invoke(t10066, NM(33), SITE(6750), t10067, uint32_t(3)); }); });
}
}
(void)({ const Value t10068 = c2_12701; invoke(t10068, NM(40), SITE(6751), nullptr, uint32_t(0)); });
return undefined;
}
// bone0 33392
Value f776(Value p_13245, double T5_13246, Value col_13247, Value c2_13159, double w_13166) { Globals& G = *now_; 
(void)({ const Value t11333 = c2_13159; invoke(t11333, NM(180), SITE(7729), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = p_13245; ({ const Value t11335[] = {Value(function(w777, "", 2, {c2_13159}, 2))}; invoke(t11334, NM(21), SITE(7730), t11335, uint32_t(1)); }); });
(void)({ const Value t11336 = col_13247; set(c2_13159, NM(179), t11336, SITE(7731)); t11336; });
(void)({ const Value t11338 = ({ const Value t11337[] = {Value(T5_13246), Value((0.8 * w_13166))}; call(G.max2_1195, undefined, t11337, uint32_t(2)); }); set(c2_13159, NM(183), t11338, SITE(7732)); t11338; });
(void)({ const Value t11339 = c2_13159; invoke(t11339, NM(184), SITE(7733), nullptr, uint32_t(0)); });
return undefined;
}
// ratchet 34030
Value w852(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11972 = listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.012))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.008))})}); f796(t11972, 0.034, ({ const Value t11971[] = {TX(84)}; call(tint4_13327, undefined, t11971, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11974 = listed({listed({add(x_13335, Value(0.05)), add(y_13336, Value(0.006))}), listed({add(x_13335, Value(0.17)), add(y_13336, Value(0.028))})}); f796(t11974, 0.02, ({ const Value t11973[] = {TX(726)}; call(tint4_13327, undefined, t11973, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11975[] = {add(x_13335, Value(0.185)), add(y_13336, Value(0.032)), Value(0.026), ({ const Value t11976[] = {TX(725)}; call(tint4_13327, undefined, t11976, uint32_t(1)); })}; call(disc_13331, undefined, t11975, uint32_t(4)); });
return undefined;
}
// grinder 34035
Value w853(const Call& c) { (void)c;   const Value bone2_13329 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value disc_13331 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ const Value t11977[] = {listed({listed({Value((num(x_13335) - 0.09)), add(y_13336, Value(0.005))}), listed({add(x_13335, Value(0.12)), Value((num(y_13336) - 0.012))})}), Value(0.062), ({ const Value t11978[] = {TX(727)}; call(tint4_13327, undefined, t11978, uint32_t(1)); })}; call(bone2_13329, undefined, t11977, uint32_t(3)); });
(void)({ Value t11980 = listed({listed({add(x_13335, Value(0.05)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.1))})}); f796(t11980, 0.026, ({ const Value t11979[] = {TX(84)}; call(tint4_13327, undefined, t11979, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11981[] = {add(x_13335, Value(0.135)), Value((num(y_13336) - 0.022)), Value(0.034), ({ const Value t11982[] = {TX(728)}; call(tint4_13327, undefined, t11982, uint32_t(1)); })}; call(disc_13331, undefined, t11981, uint32_t(4)); });
(void)({ Value t11984 = listed({listed({add(x_13335, Value(0.085)), Value((num(y_13336) - 0.056))}), listed({add(x_13335, Value(0.2)), Value((num(y_13336) - 0.062))})}); f796(t11984, 0.014, ({ const Value t11983[] = {TX(729)}; call(tint4_13327, undefined, t11983, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11986 = listed({listed({Value((num(x_13335) - 0.09)), y_13336}), listed({Value((num(x_13335) - 0.2)), Value((num(y_13336) - 0.12))}), listed({Value((num(x_13335) - 0.3)), Value((num(y_13336) - 0.4))})}); f796(t11986, 0.012, ({ const Value t11985[] = {TX(730)}; call(tint4_13327, undefined, t11985, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// probe 34114
Value w873(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ Value t12088 = listed({listed({Value((num(x_13335) - 0.05)), y_13336}), listed({add(x_13335, Value(0.2)), Value((num(y_13336) - 0.06))})}); f796(t12088, 0.02, ({ const Value t12087[] = {TX(726)}; call(tint4_13327, undefined, t12087, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12089[] = {Value((num(x_13335) - 0.05)), y_13336, Value(0.03), it_13337, Value(false)}; call(disc_13331, undefined, t12089, uint32_t(5)); });
return undefined;
}
// mane 34839
Value f912(bool far7_13658, Value other2_13441, Box* c2_13416, Value farLegs_13498, Value nearLegs_13499, bool young2_13427, double bob_13461, Value eat_13455, double tilt2_13466, double drop4_13463, bool fine_13431, bool near13_13432, Value R5_13471, Value crest2_13485, Value C6_13478, Value N8_13483, Value ha_13484, double hs_13481) { Globals& G = *now_; 
(void)({ Value t13007 = c2_13416->v; ({ const Value t13006 = ({ const Value t13005[] = {other2_13441, TX(786), Value((far7_13658 ? 0.34 : 0.0))}; call(G.blend3_1228, undefined, t13005, uint32_t(3)); }); set(t13007, NM(27), t13006, SITE(8579)); t13006; }); });
for (Walk t13008((far7_13658 ? farLegs_13498 : nearLegs_13499)); t13008.next();) { Value l_13659 = t13008.now();
if (!truthy(get(l_13659, NM(938), SITE(8580)))) {
{
const Value t13009 = listOf(listed({element(get(l_13659, NM(254), SITE(8581)), 0.0), element(get(l_13659, NM(254), SITE(8582)), 1.0), element(get(l_13659, NM(254), SITE(8583)), 2.0)})); Value a2_13660 = element(t13009, 0.0); Value b_13661 = element(t13009, 1.0); Value k2_13662 = element(t13009, 2.0); Value x2_13663 = ({ const Value t13010[] = {element(k2_13662, 0.0), element(element(get(l_13659, NM(254), SITE(8584)), 3.0), 0.0), Value(0.25)}; call(G.mix3_257, undefined, t13010, uint32_t(3)); }); Value y2_13664 = ({ const Value t13011[] = {element(k2_13662, 1.0), element(element(get(l_13659, NM(254), SITE(8585)), 3.0), 1.0), Value(0.25)}; call(G.mix3_257, undefined, t13011, uint32_t(3)); }); double w_13665 = (young2_13427 ? 0.7 : 1.0);
(void)({ const Value t13012 = c2_13416->v; invoke(t13012, NM(180), SITE(8586), nullptr, uint32_t(0)); });
(void)({ const Value t13013 = c2_13416->v; ({ const Value t13014[] = {element(a2_13660, 0.0), add(element(a2_13660, 1.0), Value(0.16))}; invoke(t13013, NM(187), SITE(8587), t13014, uint32_t(2)); }); });
(void)({ const Value t13015 = c2_13416->v; ({ const Value t13016[] = {Value((num(element(a2_13660, 0.0)) - 0.13)), add(element(a2_13660, 1.0), Value(0.12)), Value((num(element(b_13661, 0.0)) - (0.13 * w_13665))), element(b_13661, 1.0), Value((num(x2_13663) - (0.08 * w_13665))), add(y2_13664, Value(0.03))}; invoke(t13015, NM(244), SITE(8588), t13016, uint32_t(6)); }); });
(void)f910(listed({listed({Value((num(x2_13663) - (0.08 * w_13665))), add(y2_13664, Value(0.03))}), listed({add(x2_13663, Value((0.075 * w_13665))), add(y2_13664, Value(0.03))})}), (0.07 * w_13665), 0.05, c2_13416);
(void)({ const Value t13017 = c2_13416->v; ({ const Value t13018[] = {add(element(b_13661, 0.0), Value((0.13 * w_13665))), element(b_13661, 1.0), add(element(a2_13660, 0.0), Value(0.13)), add(element(a2_13660, 1.0), Value(0.12)), element(a2_13660, 0.0), add(element(a2_13660, 1.0), Value(0.16))}; invoke(t13017, NM(244), SITE(8589), t13018, uint32_t(6)); }); });
(void)({ const Value t13019 = c2_13416->v; invoke(t13019, NM(185), SITE(8590), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_13416->v; invoke(t13020, NM(182), SITE(8591), nullptr, uint32_t(0)); });
}
}
}
if (far7_13658) {
return undefined;
}
(void)({ const Value t13021 = c2_13416->v; invoke(t13021, NM(35), SITE(8592), nullptr, uint32_t(0)); });
(void)({ const Value t13022 = c2_13416->v; ({ const Value t13023[] = {Value(0.0), Value(bob_13461)}; invoke(t13022, NM(201), SITE(8593), t13023, uint32_t(2)); }); });
(void)({ const Value t13024[] = {c2_13416->v, glue({TX(817), other2_13441, TX(333), ({ const Value t13025 = eat_13455; ({ const Value t13026[] = {Value(3.0)}; invoke(t13025, NM(195), SITE(8594), t13026, uint32_t(1)); }); }), TX(333), ({ const Value t13027 = Value(tilt2_13466); ({ const Value t13028[] = {Value(3.0)}; invoke(t13027, NM(195), SITE(8595), t13028, uint32_t(1)); }); }), TX(333), ({ const Value t13029 = Value(drop4_13463); ({ const Value t13030[] = {Value(2.0)}; invoke(t13029, NM(195), SITE(8596), t13030, uint32_t(1)); }); }), TX(333), Value(young2_13427), Value(fine_13431), Value(near13_13432)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f922(Value(function(w913, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), Value(bob_13461), other2_13441, R5_13471, Value(young2_13427), crest2_13485, C6_13478, Value(fine_13431), Value(drop4_13463), Value(near13_13432), N8_13483, ha_13484, Value(hs_13481)}, 2)), c2_13416)}; call(G.still4_1234, undefined, t13024, uint32_t(4)); });
(void)({ const Value t13031 = c2_13416->v; invoke(t13031, NM(40), SITE(8597), nullptr, uint32_t(0)); });
return undefined;
}
// part2 36584
Value f966(Value key7_14136, Value box10_14137, Value f3_14138, Box* c2_14089, Value base10_14097, Value fine_14099, Value near13_14098, Value close3_14100, Value al_14101, Box* A3_14113, Value K_14094) { Globals& G = *now_; 
return ({ const Value t15148[] = {c2_14089->v, add(add(add(add(add(key7_14136, TX(926)), base10_14097), fine_14099), near13_14098), close3_14100), box10_14137, Value(function(w967, "", 1, {Value(reinterpret_cast<uint64_t>(c2_14089), 0), al_14101, Value(reinterpret_cast<uint64_t>(A3_14113), 0), K_14094, f3_14138}, 2))}; call(G.still4_1234, undefined, t15148, uint32_t(4)); });
}
// F7 38072
Value f1012(Value v_14533, Value a2_14534, Value css12_14508, Value I2_14523, Value T5_14501, Value n3_14513) { 
return ({ const Value t16533[] = {f1010(v_14533, T5_14501, n3_14513), a2_14534}; call(css12_14508, undefined, t16533, uint32_t(2)); });
}
// function 38112
Value w1019(const Call& c) { (void)c;   const Value r_14521 = c.fn->held_()[0]; Box* e_14575 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_14576 = c[0]; 
return Value((num(v_14576) * (0.78 + (0.34 * num(({ const Value t16548[] = {Value(70.0), e_14575->v}; call(r_14521, undefined, t16548, uint32_t(2)); }))))));
}
// function 38250
Value w1033(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value css12_14508 = c.fn->held_()[2]; const Value I2_14523 = c.fn->held_()[3]; const Value T5_14501 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5];   
Value V5_14649 = ({ const Value t16621[] = {add(get(G.IN_1397, NM(387), SITE(10806)), Value(0.28))}; call(box10_14506, undefined, t16621, uint32_t(1)); });
(void)({ const Value t16622 = V5_14649; ({ const Value t16623[] = {Value((num(get(p_14511, NM(562), SITE(10807))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1012(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16622, NM(245), SITE(10808), t16623, uint32_t(5)); }); });
(void)({ const Value t16624 = V5_14649; ({ const Value t16625[] = {Value((num(get(p_14511, NM(562), SITE(10809))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1012(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16624, NM(245), SITE(10810), t16625, uint32_t(6)); }); });
(void)({ const Value t16626 = V5_14649; ({ const Value t16627[] = {Value((num(get(p_14511, NM(562), SITE(10811))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1012(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16626, NM(245), SITE(10812), t16627, uint32_t(6)); }); });
return undefined;
}
// panic 41387
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15739 = c[0]; Value t20678 = c[1]; if (t20678.undef()) t20678 = Value(2.0); Value n3_15740 = t20678; 
{ Box* i_15741 = box(Value(0.0));
for (bool t20679 = false;; t20679 = true) { if (t20679) { i_15741 = box(i_15741->v); (i_15741->v = Value((num(i_15741->v) + 1.0)));
 } if (!less(i_15741->v, n3_15740, 0)) break;
(void)({ const Value t20680 = S37_15739; ({ const Value t20681[] = {({ const Value t20682 = Value(function(w1353, "", 0, {S37_15739, Value(reinterpret_cast<uint64_t>(i_15741), 0)}, 0)); call(t20682, undefined, nullptr, uint32_t(0)); })}; invoke(t20680, NM(343), SITE(13454), t20681, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41952
Value w1430(const Call& c) { (void)c;     Value a2_15913 = c[0]; 
return ({ const Value t21978 = a2_15913; ({ const Value t21979[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21978, NM(581), SITE(14328), t21979, uint32_t(2)); }); });
}
// function 42415
static Sleeper g1469(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15999 = c[0]; 
Value w_16000 = ({ const Value t22929 = S37_15999; ({ const Value t22930[] = {TX(1240), TX(9)}; invoke(t22929, NM(1064), SITE(15000), t22930, uint32_t(2)); }); }); Value b_16001 = (co_await Each{({ const Value t22931[] = {S37_15999, w_16000, add(get(S37_15999, NM(7), SITE(15001)), Value(0.8))}; call(G.bring_6625, undefined, t22931, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22932 = w_16000; ({ const Value t22933[] = {Value(1.0)}; invoke(t22932, NM(581), SITE(15002), t22933, uint32_t(1)); }); })});
Value k_16002 = ({ const Value t22934 = S37_15999; ({ const Value t22935[] = {TX(1486), null, made(SHAPE(289), {Value((num(element(get(S37_15999, NM(348), SITE(15003)), 0.0)) - 2.0)), Value((num(get(S37_15999, NM(139), SITE(15004))) - 0.05)), Value(2.0)})}; invoke(t22934, NM(1065), SITE(15005), t22935, uint32_t(3)); }); }); Value l_16003 = ({ const Value t22936[] = {S37_15999, TX(1008), Value(2.0), TX(9)}; call(G.group3_1478, undefined, t22936, uint32_t(4)); });
(void)({ const Value t22937 = S37_15999; ({ const Value t22938[] = {({ const Value t22939 = S37_15999; ({ Arr* t22940 = array(1); spread(t22940, ({ const Value t22941 = l_16003; ({ const Value t22942[] = {Value(function(w1470, "", 2, {S37_15999}, 2))}; invoke(t22941, NM(16), SITE(15006), t22942, uint32_t(1)); }); })); const Value t22940r = invoke(t22939, NM(300), SITE(15007), t22940->a, uint32_t(t22940->n)); keep(t22940); t22940r; }); })}; invoke(t22937, NM(343), SITE(15008), t22938, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22943 = k_16002; ({ const Value t22944[] = {Value((num(get(S37_15999, NM(7), SITE(15009))) - 0.5)), get(S37_15999, NM(139), SITE(15010)), made(SHAPE(229), {Value(1.2)})}; invoke(t22943, NM(1062), SITE(15011), t22944, uint32_t(3)); }); })});
(void)({ const Value t22945 = S37_15999; ({ const Value t22946[] = {TX(1318), Value((-10.0)), element(l_16003, 0.0)}; invoke(t22945, NM(1048), SITE(15012), t22946, uint32_t(3)); }); });
(void)({ const Value t22947 = S37_15999; ({ const Value t22948[] = {({ const Value t22949 = element(l_16003, 0.0); ({ const Value t22950[] = {TX(946), Value(8.0), made(SHAPE(257), {TX(68), Value((-1.0))})}; invoke(t22949, NM(1066), SITE(15013), t22950, uint32_t(3)); }); })}; invoke(t22947, NM(343), SITE(15014), t22948, uint32_t(1)); }); });
(void)({ const Value t22951 = S37_15999; ({ const Value t22952[] = {({ const Value t22953 = element(l_16003, 1.0); ({ const Value t22954[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22953, NM(581), SITE(15015), t22954, uint32_t(2)); }); })}; invoke(t22951, NM(343), SITE(15016), t22952, uint32_t(1)); }); });
(void)({ const Value t22955 = S37_15999; ({ const Value t22956[] = {TX(1476), Value((-8.0)), k_16002}; invoke(t22955, NM(1048), SITE(15017), t22956, uint32_t(3)); }); });
(void)({ const Value t22957 = S37_15999; ({ const Value t22958[] = {TX(1299), Value((-10.0)), b_16001, Value(0.6)}; invoke(t22957, NM(1048), SITE(15018), t22958, uint32_t(4)); }); });
(void)({ const double t22959 = 1.0; set(b_16001, NM(1086), Value(t22959), SITE(15019)); t22959; });
(void)({ const double t22960 = 1.0; set(k_16002, NM(916), Value(t22960), SITE(15020)); t22960; });
(void)(co_await Each{({ const Value t22961 = S37_15999; ({ const Value t22962[] = {({ const Value t22963 = S37_15999; ({ const Value t22964[] = {Value(9.0), Value(15.0)}; invoke(t22963, NM(146), SITE(15021), t22964, uint32_t(2)); }); })}; invoke(t22961, NM(1001), SITE(15022), t22962, uint32_t(1)); }); })});
(void)({ const double t22965 = 0.0; set(k_16002, NM(916), Value(t22965), SITE(15023)); t22965; });
(void)(co_await Each{({ const Value t22966 = S37_15999; ({ const Value t22967[] = {Value(function(w1471, "", 0, {S37_15999}, 2)), Value(5.0)}; invoke(t22966, NM(1077), SITE(15024), t22967, uint32_t(2)); }); })});
(void)({ const Value t22968 = S37_15999; ({ const Value t22969[] = {TX(1476), Value((-8.0)), k_16002}; invoke(t22968, NM(1048), SITE(15025), t22969, uint32_t(3)); }); });
(void)({ const Value t22970 = S37_15999; ({ const Value t22971[] = {({ const Value t22972 = element(l_16003, 0.0); ({ const Value t22973[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22972, NM(581), SITE(15026), t22973, uint32_t(2)); }); })}; invoke(t22970, NM(343), SITE(15027), t22971, uint32_t(1)); }); });
(void)({ const double t22974 = (-1.0); set(k_16002, NM(145), Value(t22974), SITE(15028)); t22974; });
(void)(co_await Each{({ const Value t22975 = k_16002; ({ const Value t22976[] = {Value((num(element(get(S37_15999, NM(348), SITE(15029)), 0.0)) - 3.0)), get(S37_15999, NM(139), SITE(15030)), made(SHAPE(229), {Value(3.0)})}; invoke(t22975, NM(1062), SITE(15031), t22976, uint32_t(3)); }); })});
(void)({ const bool t22977 = true; set(k_16002, NM(1070), Value(t22977), SITE(15032)); t22977; });
Value m3_16004 = ({ const Value t22978 = S37_15999; ({ const Value t22979[] = {TX(1240), TX(9)}; invoke(t22978, NM(1064), SITE(15033), t22979, uint32_t(2)); }); });
(void)({ const Value t22980 = TX(952); set(m3_16004, NM(58), t22980, SITE(15034)); t22980; });
(void)(co_await Each{({ const Value t22981 = m3_16004; ({ const Value t22982[] = {add(get(S37_15999, NM(7), SITE(15035)), Value(1.5)), get(S37_15999, NM(139), SITE(15036))}; invoke(t22981, NM(1062), SITE(15037), t22982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22983 = m3_16004; ({ const Value t22984[] = {TX(1259), Value(2.0)}; invoke(t22983, NM(1066), SITE(15038), t22984, uint32_t(2)); }); })});
(void)({ const double t22985 = 0.0; set(b_16001, NM(1086), Value(t22985), SITE(15039)); t22985; });
(void)(co_await Each{({ const Value t22986 = m3_16004; ({ const Value t22987[] = {TX(953), Value(5.0)}; invoke(t22986, NM(1066), SITE(15040), t22987, uint32_t(2)); }); })});
(void)({ const Value t22988 = ({ 0.0; undefined; }); set(m3_16004, NM(58), t22988, SITE(15041)); t22988; });
(void)(co_await Each{({ const Value t22989[] = {S37_15999, m3_16004, b_16001}; call(G.takeIn_6626, undefined, t22989, uint32_t(3)); })});
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42533
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16034 = c.fn->held_()[0]; const Value v_16030 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23167 = a2_16034; ({ const Value t23168[] = {get(v_16030, NM(7), SITE(15172)), get(v_16030, NM(115), SITE(15173)), made(SHAPE(240), {Value(true)})}; invoke(t23167, NM(1062), SITE(15174), t23168, uint32_t(3)); }); })});
(void)({ const bool t23169 = true; set(a2_16034, NM(1070), Value(t23169), SITE(15175)); t23169; });
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 42756
static Sleeper g1507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16094 = c[0]; Value l_16095 = c[1]; Value T5_16096 = c[2]; 
if (truthy(get(S37_16094, NM(1107), SITE(15379)))) {
co_return undefined;
}
(void)({ const bool t23538 = true; set(S37_16094, NM(1107), Value(t23538), SITE(15380)); t23538; });
Value k_16097 = (equal(get(get(S37_16094, NM(577), SITE(15385)), NM(79), SITE(15386)), TX(34)) ? TX(890) : (equal(get(get(S37_16094, NM(577), SITE(15383)), NM(79), SITE(15384)), TX(62)) ? TX(1204) : (equal(get(get(S37_16094, NM(577), SITE(15381)), NM(79), SITE(15382)), TX(79)) ? TX(1360) : TX(1329)))); Value b_16098 = ({ const Value t23539 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23540[] = {Value(function(w1508, "", 1, {S37_16094, k_16097, T5_16096}, 2))}; invoke(t23539, NM(16), SITE(15387), t23540, uint32_t(1)); }); });
(void)({ const Value t23541 = b_16098; ({ const Value t23542[] = {Value(function(w1509, "", 2, {S37_16094, k_16097, T5_16096}, 2))}; invoke(t23541, NM(21), SITE(15388), t23542, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23543 = element(l_16095, 0.0); ({ const Value t23544[] = {TX(1267), Value(1.6), made(SHAPE(140), {TX(1000)})}; invoke(t23543, NM(1066), SITE(15389), t23544, uint32_t(3)); }); })});
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42869
static Sleeper g1522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16137 = c[0]; 
Value a2_16138 = ({ const Value t23751 = S37_16137; ({ const Value t23752[] = {TX(1008), ({ const Value t23753 = S37_16137; ({ const Value t23754[] = {TX(13), TX(9)}; invoke(t23753, NM(1063), SITE(15523), t23754, uint32_t(2)); }); })}; invoke(t23751, NM(1064), SITE(15524), t23752, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23755 = a2_16138; ({ const Value t23756[] = {({ Value t23759 = get(G.WC_1448, NM(1005), SITE(15525)); add(t23759, Value((num(({ const Value t23757 = S37_16137; ({ const Value t23758[] = {Value((-1.0)), Value(1.0)}; invoke(t23757, NM(1063), SITE(15526), t23758, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1493, NM(367), SITE(15527)), made(SHAPE(240), {({ const Value t23760 = S37_16137; ({ const Value t23761[] = {Value(0.4)}; invoke(t23760, NM(254), SITE(15528), t23761, uint32_t(1)); }); })})}; invoke(t23755, NM(1062), SITE(15529), t23756, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23762[] = {S37_16137, a2_16138}; call(G.toilet_6620, undefined, t23762, uint32_t(2)); })});
if (truthy(({ const Value t23763 = S37_16137; ({ const Value t23764[] = {Value(0.4)}; invoke(t23763, NM(254), SITE(15530), t23764, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t23765 = a2_16138; ({ const Value t23766[] = {TX(1055), Value(3.0)}; invoke(t23765, NM(1066), SITE(15531), t23766, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t23767 = a2_16138; invoke(t23767, NM(581), SITE(15532), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45243
Value w1660(const Call& c) { (void)c;     Value a2_16601 = c[0]; 
return ({ const Value t26637 = a2_16601; ({ const Value t26638[] = {TX(1006), Value(2.4), made(SHAPE(231), {Value(1.0)})}; invoke(t26637, NM(1066), SITE(17387), t26638, uint32_t(3)); }); });
}
// solids 45607
Value f1723(Value P15_16739, Value land2_16740) { Globals& G = *now_; 
Value l_16741 = Value(array());
if (equal(get(P15_16739, NM(57), SITE(17915)), TX(42))) {
{
bool shade8_16749 = (!equal(get(land2_16740, NM(50), SITE(17916)), TX(36)) && !equal(get(land2_16740, NM(50), SITE(17917)), TX(43)));
for (Walk t27423(G.TABLES_1445); t27423.next();) { Value x_16751 = t27423.now();
{
(void)f1724(TX(985), x_16751, Value(G.TZ_1447), 0.6, 0.4, undefined, l_16741);
for (Walk t27424(listed({Value((-1.0)), Value(1.0)})); t27424.next();) { Value q2_16752 = t27424.now();
{
(void)({ Value t27425 = add(x_16751, Value((num(q2_16752) * 1.05))); f1724(TX(1660), t27425, Value(G.TZ_1447), 0.45, 0.3, undefined, l_16741); });
if (shade8_16749) {
{
(void)({ Value t27426 = add(x_16751, Value((num(q2_16752) * 1.75))); f1724(TX(1661), t27426, Value((G.TZ_1447 - 0.8)), 0.06, 0.06, undefined, l_16741); });
(void)({ Value t27427 = add(x_16751, Value((num(q2_16752) * 1.6))); f1724(TX(1661), t27427, Value((G.TZ_1447 + 0.9)), 0.06, 0.06, undefined, l_16741); });
}
}
}
}
}
}
for (Walk t27428(G.LAMPS3_1449); t27428.next();) { Value x_16753 = t27428.now();
(void)f1724(TX(1662), x_16753, Value(24.55), 0.1, 0.1, undefined, l_16741);
}
(void)f1724(TX(1613), Value((G.BIN_1450 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_16741);
(void)({ double t27431 = (num(({ Value t27429 = get(G.WC_1448, NM(126), SITE(17918)); add(t27429, get(G.WC_1448, NM(127), SITE(17919))); })) / 2.0); Value t27432 = add(get(G.WC_1448, NM(139), SITE(17920)), Value(1.6)); f1724(TX(983), Value(t27431), t27432, ((({ Value t27430 = get(G.WC_1448, NM(127), SITE(17921)); (num(t27430) - num(get(G.WC_1448, NM(126), SITE(17922)))); }) / 2.0) + 0.1), 1.55, undefined, l_16741); });
(void)({ Value t27433 = add(get(G.WC_1448, NM(127), SITE(17923)), Value(0.35)); f1724(TX(1663), t27433, get(G.WC_1448, NM(139), SITE(17924)), 0.28, 0.22, undefined, l_16741); });
(void)f1724(TX(984), Value(G.BOARD2_1451), Value(25.4), 1.0, 0.1, undefined, l_16741);
(void)f1724(TX(1664), Value(G.SCOPE_1452), Value(27.4), 0.15, 0.15, undefined, l_16741);
if (((equal(get(land2_16740, NM(50), SITE(17925)), TX(36)) || equal(get(land2_16740, NM(50), SITE(17926)), TX(43))) || equal(get(land2_16740, NM(50), SITE(17927)), TX(34)))) {
{
(void)f1724(TX(1665), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_16741);
(void)f1724(TX(968), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_16741);
}
}

(void)({ const Value t27434 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t27435[] = {Value(function(w1726, "", 2, {P15_16739, l_16741}, 2))}; invoke(t27434, NM(21), SITE(17928), t27435, uint32_t(1)); }); });
}
} else {
{
{ double q2_16758 = (-2.0);
for (; (q2_16758 < 3.0); (q2_16758 = (q2_16758 + 1.0))) {
(void)f1724(TX(238), Value((q2_16758 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_16741);
} }
Value S37_16757 = ({ const Value t27437 = get(land2_16740, NM(552), SITE(17929)); truthy(t27437) ? t27437 : Value(object()); });
if (!truthy(get(S37_16757, NM(305), SITE(17930)))) {
for (Walk t27438(({ const Value t27439 = get(S37_16757, NM(1021), SITE(17931)); truthy(t27439) ? t27439 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t27438.next();) { Value x_16759 = t27438.now();
(void)f1724(TX(1661), Value(({ double t27440 = (num(x_16759) * 0.99); (t27440 + (equal(x_16759, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_16741);
}
}
for (Walk t27441((equal(get(land2_16740, NM(50), SITE(17933)), TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_16740, NM(50), SITE(17932)), TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t27441.next();) { Value x_16760 = t27441.now();
(void)f1724(TX(1661), x_16760, Value(14.3), 0.3, 0.2, undefined, l_16741);
}
}
}
return l_16741;
}
// draw 46894
Value f1747(Value K_16902, Value a2_16903, Value x_16904, Value y_16905, double m3_16906) { Globals& G = *now_; 
double roof5_16907 = (equal(({ Value t27717; t27717 = ({ const Value t27719 = ({ const Value t27718 = get(K_16902, NM(1015), SITE(18125)); if (t27718.none()) goto L27716; get(t27718, NM(1071), SITE(18126)); }); if (t27719.none()) goto L27716; get(t27719, NM(57), SITE(18127)); }); L27716: t27717; }), TX(41)) ? ({ double t27706 = ({ Value t27704 = ({ const Value t27701[] = {Value(((17.0 - num(({ const Value t27702[] = {get(a2_16903, NM(7), SITE(18117))}; call(G.abs7_1532, undefined, t27702, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_1536, undefined, t27701, uint32_t(1)); }); (num(t27704) * num(({ const Value t27703[] = {Value(((25.0 - num(get(a2_16903, NM(139), SITE(18118)))) / 2.0))}; call(G.clamp7_1536, undefined, t27703, uint32_t(1)); }))); }); (t27706 * num(({ const Value t27705[] = {Value(((num(get(a2_16903, NM(139), SITE(18119))) - 12.4) / 2.0))}; call(G.clamp7_1536, undefined, t27705, uint32_t(1)); }))); }) : (equal(({ Value t27713; t27713 = ({ const Value t27715 = ({ const Value t27714 = get(K_16902, NM(1015), SITE(18122)); if (t27714.none()) goto L27712; get(t27714, NM(1071), SITE(18123)); }); if (t27715.none()) goto L27712; get(t27715, NM(57), SITE(18124)); }); L27712: t27713; }), TX(42)) ? (0.15 + ({ double t27711 = (0.65 * num(({ const Value t27707[] = {Value(((num(get(a2_16903, NM(139), SITE(18120))) - 20.0) / 3.0))}; call(G.clamp7_1536, undefined, t27707, uint32_t(1)); }))); (t27711 * num(({ Arr* t27708 = array(1); spread(t27708, ({ const Value t27709 = G.LAMPS3_1449; ({ const Value t27710[] = {Value(function(w1748, "", 1, {a2_16903}, 2))}; invoke(t27709, NM(16), SITE(18121), t27710, uint32_t(1)); }); })); const Value t27708r = call(G.max8_1531, undefined, t27708->a, uint32_t(t27708->n)); keep(t27708); t27708r; }))); })) : 0.25)); Value tint4_16908 = ({ const Value t27720[] = {K_16902, Value(roof5_16907)}; call(G.toner_1550, undefined, t27720, uint32_t(2)); }); Value line9_16909 = (truthy(get(K_16902, NM(1014), SITE(18130))) ? TX(1667) : ({ const Value t27721 = K_16902; ({ const Value t27722[] = {get(K_16902, NM(49), SITE(18128)), Value(0.7)}; invoke(t27721, NM(263), SITE(18129), t27722, uint32_t(2)); }); }));
if (truthy(get(a2_16903, NM(1126), SITE(18131)))) {
{
(void)({ const Value t27723 = get(K_16902, NM(160), SITE(18132)); invoke(t27723, NM(35), SITE(18133), nullptr, uint32_t(0)); });
(void)({ const Value t27724 = get(K_16902, NM(160), SITE(18134)); const Value t27726 = get(t27724, NM(30), SITE(18135)); const double t27727 = (num(t27726) * num(({ const Value t27728[] = {get(a2_16903, NM(1126), SITE(18136))}; call(G.clamp7_1536, undefined, t27728, uint32_t(1)); }))); set(t27724, NM(30), Value(t27727), SITE(18137)); t27727; });
}
}
if (truthy(get(a2_16903, NM(1078), SITE(18138)))) {
{
(void)({ const Value t27735 = ({ const Value t27734 = ({ Value t27733 = G.THINGS_1557; element(t27733, ({ const Value t27732 = ({ const Value t27731 = ({ const Value t27729[] = {K_16902, a2_16903}; call(G.outside_1551, undefined, t27729, uint32_t(2)); }); !truthy(t27731) ? t27731 : ({ Value t27730 = G.PACKS2_1556; element(t27730, get(a2_16903, NM(1078), SITE(18139))); }); }); truthy(t27732) ? t27732 : get(a2_16903, NM(1078), SITE(18140)); })); }); truthy(t27734) ? t27734 : Value(function(w1749, "", 0, {}, 2)); }); ({ const Value t27736[] = {K_16902, a2_16903, x_16904, y_16905, Value(m3_16906), tint4_16908, line9_16909}; call(t27735, undefined, t27736, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_16903, NM(1087), SITE(18141)))) {
{
Value B13_16911 = ({ Value t27737 = G.BEASTS_1298; element(t27737, get(a2_16903, NM(1087), SITE(18142))); }); Value lying5_16912 = get(a2_16903, NM(919), SITE(18143)); Value cloth4_16913 = ({ const bool t27739 = !truthy(get(K_16902, NM(1014), SITE(18144))); !t27739 ? Value(t27739) : ({ const Value t27738[] = {K_16902, a2_16903}; call(G.clothes_1552, undefined, t27738, uint32_t(2)); }); });
if (truthy(B13_16911)) {
{
if ((!truthy(get(a2_16903, NM(664), SITE(18145))) && !truthy(get(a2_16903, NM(347), SITE(18146))))) {
(void)({ Value t27744 = x_16904; Value t27745 = y_16905; f1745(K_16902, t27744, t27745, (({ Value t27743 = ({ const Value t27741 = get(B13_16911, NM(326), SITE(18147)); truthy(t27741) ? t27741 : ({ const Value t27740[] = {Value(0.2), Value((num(get(B13_16911, NM(455), SITE(18148))) * 0.7))}; call(G.max8_1531, undefined, t27740, uint32_t(2)); }); }); (num(t27743) * num(({ const Value t27742 = get(a2_16903, NM(164), SITE(18149)); truthy(t27742) ? t27742 : Value(1.0); }))); }) * m3_16906)); });
}
Value o_16914 = made(SHAPE(327), {get(a2_16903, NM(145), SITE(18150)), (({ Value t27752 = get(a2_16903, NM(142), SITE(18159)); equal(t27752, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B13_16911, NM(334), SITE(18158))) ? get(a2_16903, NM(142), SITE(18151)) : Value(({ double t27751 = ({ Value t27750 = get(a2_16903, NM(142), SITE(18152)); (num(t27750) / num(({ const Value t27749 = ({ const Value t27748 = ({ const Value t27746[] = {get(a2_16903, NM(1087), SITE(18153)), get(a2_16903, NM(362), SITE(18154)), get(a2_16903, NM(164), SITE(18155))}; call(G.STRIDE_1251, undefined, t27746, uint32_t(3)); }); truthy(t27748) ? t27748 : ({ Value t27747 = G.PACE_1511; element(t27747, get(a2_16903, NM(1087), SITE(18156))); }); }); truthy(t27749) ? t27749 : Value((num(get(B13_16911, NM(455), SITE(18157))) * 0.85)); }))); }); (t27751 * G.TAU20_1535); })))), get(a2_16903, NM(50), SITE(18160)), tint4_16908, get(a2_16903, NM(122), SITE(18161)), get(a2_16903, NM(408), SITE(18162)), get(a2_16903, NM(522), SITE(18163)), get(a2_16903, NM(190), SITE(18164)), get(a2_16903, NM(911), SITE(18165)), get(a2_16903, NM(362), SITE(18166)), get(a2_16903, NM(662), SITE(18167)), get(a2_16903, NM(969), SITE(18168)), get(a2_16903, NM(504), SITE(18169)), get(a2_16903, NM(963), SITE(18170)), get(a2_16903, NM(98), SITE(18171)), get(a2_16903, NM(795), SITE(18172)), get(a2_16903, NM(964), SITE(18173)), ({ const Value t27753 = get(a2_16903, NM(916), SITE(18174)); truthy(t27753) ? t27753 : Value(0.0); }), ({ double t27756 = ({ Value t27755 = get(K_16902, NM(154), SITE(18175)); (num(t27755) * num(({ const Value t27754 = get(a2_16903, NM(909), SITE(18176)); truthy(t27754) ? t27754 : Value(5.0); }))); }); add(Value(t27756), get(a2_16903, NM(50), SITE(18177))); }), get(a2_16903, NM(1113), SITE(18178)), get(a2_16903, NM(917), SITE(18179)), lying5_16912, get(a2_16903, NM(164), SITE(18180)), get(K_16902, NM(154), SITE(18181)), Value(0.8), line9_16909});
if (truthy(get(a2_16903, NM(1127), SITE(18182)))) {
{
(void)({ const Value t27757 = get(K_16902, NM(160), SITE(18183)); invoke(t27757, NM(35), SITE(18184), nullptr, uint32_t(0)); });
(void)({ const Value t27758 = get(K_16902, NM(160), SITE(18185)); ({ const Value t27759[] = {x_16904, y_16905}; invoke(t27758, NM(201), SITE(18186), t27759, uint32_t(2)); }); });
(void)({ const Value t27760 = get(K_16902, NM(160), SITE(18187)); ({ const Value t27761[] = {get(a2_16903, NM(1127), SITE(18188))}; invoke(t27760, NM(650), SITE(18189), t27761, uint32_t(1)); }); });
(void)(x_16904 = (y_16905 = Value(0.0)));
}
}
if (truthy(({ const Value t27762 = get(B13_16911, NM(334), SITE(18190)); !truthy(t27762) ? t27762 : Value(!less(get(a2_16903, NM(662), SITE(18191)), Value(0.01), 1)); }))) {
(void)({ const Value t27763 = B13_16911; ({ const Value t27764[] = {get(K_16902, NM(160), SITE(18192)), x_16904, y_16905, Value(m3_16906), ({ Obj* t27765 = object(2); copyInto(t27765, o_16914); t27765->put(NM(313), Value(function(w1750, "tone", 1, {tint4_16908}, 2))); Value{t27765}; })}; invoke(t27763, NM(334), SITE(18193), t27764, uint32_t(5)); }); });
} else {
(void)({ Value t27781 = get(K_16902, NM(160), SITE(18194)); Value t27782 = get(a2_16903, NM(1087), SITE(18195)); Value t27783 = x_16904; Value t27784 = y_16905; f977(t27781, t27782, t27783, t27784, Value(m3_16906), ({ Obj* t27766 = object(8); copyInto(t27766, o_16914); copyInto(t27766, (truthy(cloth4_16913) ? made(SHAPE(328), {made(SHAPE(329), {({ const Value t27767[] = {get(cloth4_16913, NM(677), SITE(18196))}; call(tint4_16908, undefined, t27767, uint32_t(1)); }), ({ const Value t27768[] = {get(cloth4_16913, NM(169), SITE(18197))}; call(tint4_16908, undefined, t27768, uint32_t(1)); }), ({ const Value t27770 = get(cloth4_16913, NM(632), SITE(18198)); !truthy(t27770) ? t27770 : ({ const Value t27769[] = {get(cloth4_16913, NM(632), SITE(18199))}; call(tint4_16908, undefined, t27769, uint32_t(1)); }); })})}) : Value(0.0))); t27766->put(NM(182), ({ const Value t27771[] = {(truthy(cloth4_16913) ? get(cloth4_16913, NM(194), SITE(18200)) : get(a2_16903, NM(194), SITE(18201)))}; call(tint4_16908, undefined, t27771, uint32_t(1)); })); t27766->put(NM(341), ({ const Value t27772[] = {({ const Value t27773[] = {(truthy(cloth4_16913) ? get(cloth4_16913, NM(194), SITE(18202)) : get(a2_16903, NM(194), SITE(18203)))}; call(G.dark_1553, undefined, t27773, uint32_t(1)); })}; call(tint4_16908, undefined, t27772, uint32_t(1)); })); t27766->put(NM(912), ({ const Value t27775 = get(a2_16903, NM(912), SITE(18204)); !truthy(t27775) ? t27775 : ({ const Value t27774[] = {get(a2_16903, NM(912), SITE(18205))}; call(tint4_16908, undefined, t27774, uint32_t(1)); }); })); t27766->put(NM(667), (truthy(get(a2_16903, NM(667), SITE(18208))) ? ({ const Value t27776[] = {get(a2_16903, NM(667), SITE(18206))}; call(tint4_16908, undefined, t27776, uint32_t(1)); }) : (truthy(cloth4_16913) ? ({ const Value t27777[] = {get(a2_16903, NM(194), SITE(18207))}; call(tint4_16908, undefined, t27777, uint32_t(1)); }) : ({ 0.0; undefined; })))); t27766->put(NM(939), ({ const Value t27778[] = {TX(803)}; call(tint4_16908, undefined, t27778, uint32_t(1)); })); t27766->put(NM(937), ({ const Value t27780 = get(a2_16903, NM(937), SITE(18209)); !truthy(t27780) ? t27780 : ({ const Value t27779[] = {TX(1668)}; call(tint4_16908, undefined, t27779, uint32_t(1)); }); })); Value{t27766}; })); });
}
if (truthy(get(a2_16903, NM(1127), SITE(18210)))) {
(void)({ const Value t27785 = get(K_16902, NM(160), SITE(18211)); invoke(t27785, NM(40), SITE(18212), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_16903, NM(664), SITE(18213)))) {
(void)({ Value t27787 = x_16904; Value t27788 = y_16905; f1745(K_16902, t27787, t27788, ((0.35 * m3_16906) * num(({ const Value t27786 = get(a2_16903, NM(164), SITE(18214)); truthy(t27786) ? t27786 : Value(1.0); })))); });
}
Value out10_16917 = ({ const Value t27789[] = {K_16902, a2_16903}; call(G.outside_1551, undefined, t27789, uint32_t(2)); });
(void)({ Value t27793 = get(K_16902, NM(160), SITE(18215)); Value t27794 = x_16904; Value t27795 = y_16905; f763(t27793, t27794, t27795, Value(m3_16906), ({ Obj* t27790 = object(6); copyInto(t27790, a2_16903); copyInto(t27790, ({ const Value t27791[] = {K_16902, a2_16903}; call(G.clothes_1552, undefined, t27791, uint32_t(2)); })); t27790->put(NM(318), tint4_16908); t27790->put(NM(49), line9_16909); t27790->put(NM(154), ({ Value t27792 = get(K_16902, NM(154), SITE(18216)); add(t27792, get(a2_16903, NM(50), SITE(18217))); })); t27790->put(NM(153), get(a2_16903, NM(153), SITE(18218))); Value{t27790}; })); });
if (truthy(({ const Value t27796 = get(a2_16903, NM(132), SITE(18219)); !truthy(t27796) ? t27796 : Value(!truthy(out10_16917)); }))) {
{
const Value t27797 = listOf(get(a2_16903, NM(132), SITE(18220))); Value k_16918 = element(t27797, 0.0); Value dx_16919 = element(t27797, 1.0); Value dy_16920 = element(t27797, 2.0); Value col_16921 = element(t27797, 3.0); double h4_16922 = (num(({ const Value t27798 = get(a2_16903, NM(164), SITE(18221)); truthy(t27798) ? t27798 : Value(1.0); })) * m3_16906);
(void)({ Value t27804 = get(K_16902, NM(160), SITE(18222)); Value t27805 = ({ Value t27799 = x_16904; add(t27799, Value(((num(get(a2_16903, NM(145), SITE(18223))) * num(dx_16919)) * h4_16922))); }); double t27806 = ({ Value t27800 = y_16905; (num(t27800) - (num(dy_16920) * h4_16922)); }); f977(t27804, k_16918, t27805, Value(t27806), Value(m3_16906), made(SHAPE(330), {get(a2_16903, NM(145), SITE(18224)), ({ const Value t27801[] = {({ const Value t27802 = col_16921; truthy(t27802) ? t27802 : TX(57); })}; call(tint4_16908, undefined, t27801, uint32_t(1)); }), ({ const Value t27803[] = {TX(92)}; call(tint4_16908, undefined, t27803, uint32_t(1)); }), line9_16909, Value((num(get(K_16902, NM(154), SITE(18225))) * 4.0)), get(K_16902, NM(154), SITE(18226)), get(a2_16903, NM(50), SITE(18227))})); });
}
}
}
}
}
if (truthy(get(a2_16903, NM(1126), SITE(18228)))) {
(void)({ const Value t27807 = get(K_16902, NM(160), SITE(18229)); invoke(t27807, NM(40), SITE(18230), nullptr, uint32_t(0)); });
}
return undefined;
}
// f3 50255
Value w1801(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17494 = c.fn->held_()[0]; const double W9_17484 = num(c.fn->held_()[1]); const double e_17495 = num(c.fn->held_()[2]);  Value x_17496 = c[0]; Value y_17497 = c[1]; Value o_17498 = c[2]; 
(void)({ const Value t29042[] = {x_17496, y_17497, o_17498}; call(q2_17494, undefined, t29042, uint32_t(3)); });
(void)(G.A_1634 = Value(({ Value t29046 = G.A_1634; (num(t29046) * ({ Value t29045 = ({ const Value t29043[] = {Value(Jmin(num(x_17496), (W9_17484 - num(x_17496)))), Value(0.0), Value(e_17495)}; call(G.ease_259, undefined, t29043, uint32_t(3)); }); (num(t29045) * (1.0 - num(({ const Value t29044[] = {y_17497, Value(0.95), Value(0.998)}; call(G.ease_259, undefined, t29044, uint32_t(3)); })))); })); })));
return undefined;
}
// pace 52145
Value f1851(Value world_18216, Value kind3_18217, Value t_18218) { Globals& G = *now_; 
if (!equal(kind3_18217, Value(4.0))) {
return ({ const Value t30246 = element(G.RATES_1728, kind3_18217); !t30246.none() ? t30246 : Value(1.0); });
}
double day17_18219 = std::floor((num(t_18218) / 24.0)); double h4_18220 = (num(t_18218) - (day17_18219 * 24.0)); Value m3_18221 = ({ const Value t30247 = G.SUNS_1729; ({ const Value t30248[] = {world_18216}; invoke(t30247, NM(197), SITE(19856), t30248, uint32_t(1)); }); }); const Value t30254 = listOf((equal(({ Value t30252; t30252 = ({ const Value t30253 = m3_18221; if (t30253.none()) goto L30251; get(t30253, NM(293), SITE(19858)); }); L30251: t30252; }), Value(day17_18219)) ? get(m3_18221, NM(204), SITE(19857)) : ({ const Value t30249 = Value(function(w1852, "", 1, {world_18216, Value(day17_18219)}, 2)); ({ const Value t30250[] = {f1846(world_18216, day17_18219, 2.0)}; call(t30249, undefined, t30250, uint32_t(1)); }); }))); Value a2_18222 = element(t30254, 0.0); Value b_18223 = element(t30254, 1.0);
if ((equal(a2_18222, null) || equal(b_18223, null))) {
return Value(72.0);
}
Value night11_18224 = add(Value((24.0 - num(b_18223))), a2_18222);
return Value(((less(Value(h4_18220), b_18223, 1) || less(Value(h4_18220), a2_18222, 0)) ? (num(night11_18224) * 6.0) : 30.0));
}
// function 58663
Value w2092(const Call& c) { Globals& G = *now_; (void)c;     Value d_20265 = c[0]; 
return Value((num(d_20265) - ({ double t34987 = G.TAU34_1959; (t34987 * Jround((num(d_20265) / G.TAU34_1959))); })));
}
// eachTree 60133
Value f2190(Value l_21042, Value draw4_21043, Value line10_21044, Box* c2_19900) { Globals& G = *now_; 

{ double i_21048 = 0.0;
for (; ({ double t36761 = i_21048; less(Value(t36761), lengthOf(l_21042, SITE(23605)), 0); }); (void)(i_21048 = (i_21048 + 5.0))) {
if (less(element(l_21042, (i_21048 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t36762 = c2_19900->v; invoke(t36762, NM(180), SITE(23606), nullptr, uint32_t(0)); });
(void)({ const Value t36763[] = {Value(i_21048)}; call(draw4_21043, undefined, t36763, uint32_t(1)); });
(void)({ const Value t36764 = c2_19900->v; invoke(t36764, NM(182), SITE(23607), nullptr, uint32_t(0)); });
}
}
} }
(void)f2191(34.0, c2_19900, l_21042, draw4_21043);
(void)({ const Value t36765[] = {Value(function(w2192, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36765, uint32_t(1)); });
if (truthy(line10_21044)) {
(void)f2191(1000000000.0, c2_19900, l_21042, draw4_21043);
}
return undefined;
}
// function 60244
Value w2208(const Call& c) { (void)c;   const bool pole2_21140 = truthy(c.fn->held_()[0]);  Value q2_21152 = c[0]; 
return ({ const Value t36963 = q2_21152; !truthy(t36963) ? t36963 : Value(equal(get(q2_21152, NM(489), SITE(23714)), Value(pole2_21140))); });
}
// sag 60683
Value f2223(Value A4_21314, Value B14_21315, double d_21316, double u_21317, double m3_21185) { 
double q2_21318 = (1.0 - u_21317); double e_21319 = ((num(({ Value t37650 = element(A4_21314, 1.0); add(t37650, element(B14_21315, 1.0)); })) / 2.0) + (d_21316 * m3_21185));
return listed({({ Value t37652 = element(A4_21314, 0.0); add(t37652, Value((({ Value t37651 = element(B14_21315, 0.0); (num(t37651) - num(element(A4_21314, 0.0))); }) * u_21317))); }), Value(({ double t37653 = (((q2_21318 * q2_21318) * num(element(A4_21314, 1.0))) + (((2.0 * q2_21318) * u_21317) * e_21319)); (t37653 + ((u_21317 * u_21317) * num(element(B14_21315, 1.0)))); }))});
}
// function 62208
Value w2344(const Call& c) { (void)c;   const Value st4_19903 = c.fn->held_()[0]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_20163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_20162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_20151 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_20164 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_20167 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t39764 = st4_19903; ({ const Value t39765[] = {c2_19900->v, myX_20163->v, carY_20162->v, me_20151->v, pitch_20164->v, mine5_20167->v}; invoke(t39764, NM(1072), SITE(25388), t39765, uint32_t(6)); }); });
}
// function 58853
Value w2421(const Call& c) { (void)c;   Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22514 = c[0]; 
return ({ const Value t40568 = get(element(RG_19914->v, q2_22514), NM(488), SITE(25851)); !truthy(t40568) ? t40568 : get(element(RG_19914->v, q2_22514), NM(448), SITE(25852)); });
}
// own10 59008
Value f2439(Value k2_22601, Value R5_22561, Box* land2_19918, Box* n3_22555, Box* f3_19921, double i0_22558) { 
return ({ Value t40650 = get(R5_22561, NM(488), SITE(25896)); element(t40650, ({ const Value t40648 = land2_19918->v; ({ const Value t40649[] = {n3_22555->v, f3_19921->v, add(Value(i0_22558), k2_22601)}; invoke(t40648, NM(1417), SITE(25897), t40649, uint32_t(3)); }); })); });
}
// fronts3 64466
Value f2531(Value K_23097) { Globals& G = *now_; 
(void)({ const Value t41482[] = {K_23097}; call(G.squares2_2078, undefined, t41482, uint32_t(1)); });
const Value t41483 = K_23097; needObject(t41483); Value world_23098 = get(t41483, NM(150), SITE(26533)); Value items_23099 = get(t41483, NM(218), SITE(26534)); Value f3_23100 = get(t41483, NM(202), SITE(26535)); Value dz_23101 = get(t41483, NM(314), SITE(26536)); double z_23102 = 60.0; double m3_23103 = (num(f3_23100) / num(add(Value(z_23102), dz_23101))); Value sd_23104 = get(world_23098, NM(137), SITE(26537)); double G17_23105 = 60.0; Value towns2_23106 = ({ const Value t41484 = items_23099; ({ const Value t41485[] = {Value(function(w2532, "", 1, {}, 2))}; invoke(t41484, NM(53), SITE(26538), t41485, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_23106, SITE(26539)))) {
return undefined;
}
Value looks_23107 = ({ const Value t41486 = towns2_23106; ({ const Value t41487[] = {Value(function(w2533, "", 1, {world_23098}, 2))}; invoke(t41486, NM(16), SITE(26540), t41487, uint32_t(1)); }); });
if (truthy(({ const Value t41488 = looks_23107; ({ const Value t41489[] = {Value(function(w2534, "", 1, {}, 2))}; invoke(t41488, NM(331), SITE(26541), t41489, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_23097, NM(415), SITE(26542)))) {
for (Walk t41490(towns2_23106); t41490.next();) { Value t_23113 = t41490.now();
(void)f2528(K_23097, t_23113);
}
}
return ({ const Value t41491 = G.view2_696; ({ const Value t41492[] = {K_23097}; invoke(t41491, NM(1405), SITE(26543), t41492, uint32_t(1)); }); });
}
}
if (!truthy(get(K_23097, NM(415), SITE(26544)))) {
for (Walk t41493(towns2_23106); t41493.next();) { Value t_23114 = t41493.now();
(void)f2528(K_23097, t_23114);
}
}
double a2_23108 = std::floor(((({ Value t41495 = get(K_23097, NM(78), SITE(26545)); (num(t41495) - (({ Value t41494 = get(K_23097, NM(78), SITE(26546)); (num(t41494) - num(get(K_23097, NM(148), SITE(26547)))); }) * 1.4)); }) - 40.0) / G17_23105)); double b_23109 = std::ceil((num(({ Value t41497 = get(K_23097, NM(78), SITE(26548)); add(t41497, Value((({ Value t41496 = get(K_23097, NM(149), SITE(26549)); (num(t41496) - num(get(K_23097, NM(78), SITE(26550)))); }) * 1.4))); })) / G17_23105));
{ Box* g_23115 = box(Value(a2_23108));
for (bool t41498 = false;; t41498 = true) { if (t41498) { g_23115 = box(g_23115->v); (g_23115->v = Value((num(g_23115->v) + 1.0)));
 } if (!less(g_23115->v, Value(b_23109), 2)) break;
{
double A3_23116 = (num(g_23115->v) * G17_23105); Value j_23117 = ({ const Value t41499 = towns2_23106; ({ const Value t41500[] = {({ const Value t41501[] = {K_23097, Value(A3_23116), Value((A3_23116 + G17_23105))}; call(G.homeAt_374, undefined, t41501, uint32_t(3)); })}; invoke(t41499, NM(383), SITE(26551), t41500, uint32_t(1)); }); }); Value t_23118 = element(towns2_23106, j_23117); Value look7_23119 = element(looks_23107, j_23117);
if ((!truthy(t_23118) || !truthy(({ const Value t41502 = K_23097; ({ const Value t41503[] = {Value((A3_23116 + (G17_23105 / 2.0))), Value(46.0)}; invoke(t41502, NM(332), SITE(26552), t41503, uint32_t(2)); }); })))) {
continue;
}
Value ski_23121 = ({ const Value t41506 = get(({ Value t41504 = get(K_23097, NM(400), SITE(26553)); element(t41504, get(K_23097, NM(401), SITE(26554))); }), NM(1546), SITE(26555)); truthy(t41506) ? t41506 : get(({ Value t41505 = get(K_23097, NM(400), SITE(26556)); element(t41505, get(K_23097, NM(403), SITE(26557))); }), NM(1546), SITE(26558)); });
double mid5_23122 = Jround(((num(({ Value t41507 = get(t_23118, NM(78), SITE(26559)); add(t41507, get(t_23118, NM(76), SITE(26560))); })) / 2.0) / G17_23105)); bool dense_23123 = equal(look7_23119, TX(1955));
if ((!truthy(ski_23121) && equal(g_23115->v, Value(mid5_23122)))) {
continue;
}
double at15_23125 = (A3_23116 + (dense_23123 ? 0.0 : (3.0 * num(f2537(3.0, sd_23104, g_23115))))); Box* e_23126 = box(Value(0.0));
while ((at15_23125 < ((A3_23116 + G17_23105) - 7.0))) {
{
Value r_23130 = Value(function(w2538, "r", 1, {sd_23104, Value(reinterpret_cast<uint64_t>(g_23115), 0), Value(reinterpret_cast<uint64_t>(e_23126), 0)}, 2)); bool big3_23131 = equal(look7_23119, TX(1956)); double w_23132 = ({ double t41510 = ((A3_23116 + G17_23105) - at15_23125); Jmin(t41510, ({ double t41509 = (truthy(ski_23121) ? 10.0 : (big3_23131 ? 14.0 : (dense_23123 ? 7.6 : (equal(look7_23119, TX(1957)) ? 11.5 : 9.0)))); (t41509 + ({ double t41508 = ((big3_23131 && !truthy(ski_23121)) ? 8.0 : 4.6); (t41508 * num(f2538(Value(2.0), sd_23104, g_23115, e_23126))); })); })); }); Value x_23133 = ({ const Value t41511 = K_23097; ({ const Value t41512[] = {Value(at15_23125), Value(z_23102)}; invoke(t41511, NM(323), SITE(26561), t41512, uint32_t(2)); }); }); Value y_23134 = add(({ const Value t41513 = K_23097; ({ const Value t41514[] = {({ const Value t41515 = world_23098; ({ const Value t41516[] = {Value((at15_23125 + (w_23132 / 2.0)))}; invoke(t41515, NM(42), SITE(26562), t41516, uint32_t(1)); }); }), Value(z_23102)}; invoke(t41513, NM(324), SITE(26563), t41514, uint32_t(2)); }); }), Value(2.0));
if ((w_23132 < 6.4)) {
break;
}
(e_23126->v = Value((num(e_23126->v) + 1.0)));
double gap3_23135 = (dense_23123 ? (less(f2538(Value(3.0), sd_23104, g_23115, e_23126), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_23121) ? (0.9 + ({ double t41517 = (less(f2538(Value(3.0), sd_23104, g_23115, e_23126), Value(0.16), 0) ? 6.0 : 1.4); (t41517 * num(f2538(Value(4.0), sd_23104, g_23115, e_23126))); })) : (1.6 + (4.0 * num(f2538(Value(4.0), sd_23104, g_23115, e_23126)))))); Value seed2_23136 = add(Value(({ double t41518 = (num(g_23115->v) * 31.0); (t41518 + (num(e_23126->v) * 7.0)); })), sd_23104);
(void)(at15_23125 = (at15_23125 + (w_23132 + gap3_23135)));
if (truthy(({ const bool t41520 = (less(x_23133, add(get(K_23097, NM(327), SITE(26564)), Value(10.0)), 1) || ({ Value t41519 = add(x_23133, Value(((w_23132 + 4.0) * m3_23103))); less(t41519, Value((num(get(get(K_23097, NM(113), SITE(26565)), NM(7), SITE(26566))) - 10.0)), 0); })); t41520 ? Value(t41520) : f2535(((at15_23125 - gap3_23135) - (w_23132 / 2.0)), items_23099); }))) {
continue;
}

if (equal(look7_23119, TX(1957))) {
(void)({ const Value t41521[] = {K_23097, x_23133, y_23134, Value(m3_23103), made(SHAPE(445), {Value(w_23132), seed2_23136, ({ double t41522 = (num(g_23115->v) * 5.0); add(Value(t41522), e_23126->v); }), Value(less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value(0.3), 0))})}; call(G.engadin_2106, undefined, t41521, uint32_t(5)); });
} else {
if (big3_23131) {
{
(void)f250(K_23097, x_23133, y_23134, Value(m3_23103), made(SHAPE(36), {Value(w_23132), Value((2.0 + double(i32((num(f2538(Value(1.0), sd_23104, g_23115, e_23126)) * 2.6)) | i32(0.0)))), seed2_23136, Value(({ Value t41523 = f2538(Value(7.0), sd_23104, g_23115, e_23126); less(t41523, Value((truthy(ski_23121) ? 0.88 : 0.8)), 0); })), Value(less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value(0.6), 0))}));
if (less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value(0.6), 0)) {
{
Value l_23139 = get(get(G.DIALECT_750, NM(1547), SITE(26567)), NM(1548), SITE(26568)); Value t2_23140 = element(l_23139, ({ Value t41527 = ({ double t41526 = ({ Value t41525 = ({ double t41524 = (num(g_23115->v) * 6.0); add(Value(t41524), e_23126->v); }); Jmod(num(t41525), num(lengthOf(l_23139, SITE(26569)))); }); add(Value(t41526), lengthOf(l_23139, SITE(26570))); }); Jmod(num(t41527), num(lengthOf(l_23139, SITE(26571)))); }));
(void)({ const Value t41528[] = {K_23097, f2539(K_23097, x_23133, y_23134, m3_23103, r_23130), t2_23140, Value(w_23132), Value(2.5)}; call(G.sign2_2105, undefined, t41528, uint32_t(5)); });
if (truthy(({ const Value t41531 = ski_23121; !truthy(t41531) ? t41531 : ({ const Value t41529 = regex(TX(1958), ""); ({ const Value t41530[] = {t2_23140}; invoke(t41529, NM(231), SITE(26572), t41530, uint32_t(1)); }); }); }))) {
(void)({ const Value t41532[] = {K_23097, f2539(K_23097, x_23133, y_23134, m3_23103, r_23130), Value(w_23132), r_23130}; call(G.outside3_2079, undefined, t41532, uint32_t(4)); });
}
}
}
if ((less(get(get(K_23097, NM(192), SITE(26573)), NM(224), SITE(26574)), Value(0.01), 1) && less(get(K_23097, NM(358), SITE(26575)), Value(0.5), 1))) {
{
Value Q6_23141 = f2539(K_23097, x_23133, y_23134, m3_23103, r_23130);
{ double q2_23142 = 0.0;
for (; (q2_23142 <= 14.0); (q2_23142 = (q2_23142 + 1.0))) {
(void)({ const Value t41534 = Q6_23141; ({ const Value t41535[] = {Value(((w_23132 * q2_23142) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_23142 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t41534, NM(287), SITE(26576), t41535, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_23119, TX(98)) && less(f2538(Value(7.0), sd_23104, g_23115, e_23126), Value(0.45), 0))) {
{
Value Q6_23143 = f2539(K_23097, x_23133, y_23134, m3_23103, r_23130);
(void)({ const Value t41536 = Q6_23143; ({ const Value t41537[] = {Value(0.6), Value(0.9), Value((w_23132 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t41536, NM(113), SITE(26577), t41537, uint32_t(5)); }); });
for (Walk t41538(listed({Value(0.9), Value((w_23132 * 0.5)), Value((w_23132 - 1.2))})); t41538.next();) { Value u_23144 = t41538.now();
{
(void)({ const Value t41539 = Q6_23143; ({ const Value t41540[] = {Value((num(u_23144) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t41539, NM(113), SITE(26578), t41540, uint32_t(5)); }); });
(void)({ const Value t41541 = Q6_23143; ({ const Value t41542[] = {Value((num(u_23144) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t41541, NM(113), SITE(26579), t41542, uint32_t(5)); }); });
}
}
(void)({ const Value t41543 = Q6_23143; ({ const Value t41544[] = {({ const Value t41545 = global(NM(175), SITE(26580)); ({ const Value t41546[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2540, "", 2, {Value(w_23132)}, 2))}; invoke(t41545, NM(131), SITE(26581), t41546, uint32_t(2)); }); }), ({ const Value t41547 = K_23097; ({ const Value t41548[] = {G.BLACK2_461, Value(0.3)}; invoke(t41547, NM(263), SITE(26582), t41548, uint32_t(2)); }); }), Value(0.6)}; invoke(t41543, NM(276), SITE(26583), t41544, uint32_t(3)); }); });
(void)({ const Value t41549 = Q6_23143; ({ const Value t41550[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_23132 / 2.0)), Value((6.0 + (w_23132 * 0.24)))}), listed({Value(w_23132), Value(6.0)}), listed({Value((w_23132 + 0.7)), Value(6.1)}), listed({Value((w_23132 / 2.0)), Value((6.8 + (w_23132 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t41551 = Q6_23143; ({ const Value t41552[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t41551, NM(279), SITE(26584), t41552, uint32_t(1)); }); })}; invoke(t41549, NM(275), SITE(26585), t41550, uint32_t(2)); }); });
(void)({ const Value t41553 = Q6_23143; ({ const Value t41554[] = {Value((w_23132 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_23132 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_23136}; invoke(t41553, NM(284), SITE(26586), t41554, uint32_t(9)); }); });
}
} else {
if (equal(look7_23119, TX(1959))) {
(void)f250(K_23097, x_23133, y_23134, Value(m3_23103), made(SHAPE(446), {Value(w_23132), Value((1.0 + (less(f2538(Value(1.0), sd_23104, g_23115, e_23126), Value(0.5), 0) ? 1.0 : 0.0))), seed2_23136, Value(less(f2538(Value(7.0), sd_23104, g_23115, e_23126), Value(0.6), 0))}));
} else {
(void)f299(K_23097, x_23133, y_23134, m3_23103, made(SHAPE(447), {(equal(look7_23119, TX(98)) ? TX(613) : look7_23119), Value((w_23132 - (dense_23123 ? 0.0 : 0.2))), Value((dense_23123 ? (3.0 + double(i32((num(f2538(Value(1.0), sd_23104, g_23115, e_23126)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2538(Value(1.0), sd_23104, g_23115, e_23126)) * 2.0)) | i32(0.0))))), seed2_23136, ({ double t41555 = (num(g_23115->v) * 7.0); add(Value(t41555), e_23126->v); }), ({ Value t41557 = element(made(SHAPE(448), {listed({TX(195), TX(1960), TX(195), TX(194)}), listed({TX(190), TX(1960), TX(191), TX(190)}), listed({TX(190), TX(1960)})}), look7_23119); element(t41557, double(i32(({ Value t41556 = f2538(Value(7.0), sd_23104, g_23115, e_23126); (num(t41556) * (equal(look7_23119, TX(98)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value((dense_23123 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_23123 ? add(Value(1.5), f2538(Value(3.0), sd_23104, g_23115, e_23126)) : Value(0.0))}));
}
}
}
}
if (((gap3_23135 > 3.0) && less(f2538(Value(9.0), sd_23104, g_23115, e_23126), Value(0.7), 0))) {
{
Value Q6_23147 = ({ const Value t41558 = global(NM(51), SITE(26587)); ({ const Value t41559[] = {f2539(K_23097, x_23133, y_23134, m3_23103, r_23130), made(SHAPE(449), {K_23097})}; invoke(t41558, NM(454), SITE(26588), t41559, uint32_t(2)); }); });
if (equal(look7_23119, TX(1955))) {
(void)({ const Value t41560[] = {Q6_23147, Value((w_23132 + (gap3_23135 / 2.0))), Value(0.0), Value(13.0), e_23126->v}; call(G.cypress_2042, undefined, t41560, uint32_t(5)); });
} else {
if ((equal(look7_23119, TX(1957)) || big3_23131)) {
(void)({ const Value t41561 = Q6_23147; ({ const Value t41562[] = {Value((w_23132 + (gap3_23135 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2538(Value(1.0), sd_23104, g_23115, e_23126))))), TX(119), e_23126->v}; invoke(t41561, NM(291), SITE(26589), t41562, uint32_t(5)); }); });
} else {
(void)({ const Value t41563 = Q6_23147; ({ const Value t41564[] = {Value((w_23132 + (gap3_23135 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2538(Value(1.0), sd_23104, g_23115, e_23126))))), TX(91), e_23126->v}; invoke(t41563, NM(291), SITE(26590), t41564, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2531(const Call& c) { (void)c;  return Value(f2531(c[0])); }
// rough 65981
Value f2552(Value a2_23211, Value i_23212, Value o_23183) { Globals& G = *now_; 
return add(a2_23211, Value((0.016 * (num(({ const Value t41789[] = {get(o_23183, NM(137), SITE(26745)), add(Value(20.0), i_23212)}; call(G.hash_260, undefined, t41789, uint32_t(2)); })) - 0.5))));
}
// shop2 67337
Value f2598(double a2_23550, double w_23551, double u_23552, Value P15_23519, Value K_23518, Value L3_23523, Value r_23520, bool all6_23530) { Globals& G = *now_; 
(void)({ const Value t42537 = P15_23519; ({ const Value t42538[] = {Value(a2_23550), Value(0.7), Value(w_23551), Value(1.7), ({ const Value t42539 = K_23518; ({ const Value t42540[] = {({ const Value t42541 = K_23518; ({ const Value t42542[] = {({ const Value t42543 = L3_23523; ({ const Value t42544[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t42543, NM(297), SITE(27176), t42544, uint32_t(1)); }); }), G.WARM11_2159, Value(({ double t42546 = (less(({ const Value t42545[] = {Value(u_23552)}; call(r_23520, undefined, t42545, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t42546 * num(get(L3_23523, NM(224), SITE(27177)))); }))}; invoke(t42541, NM(264), SITE(27178), t42542, uint32_t(3)); }); })}; invoke(t42539, NM(263), SITE(27179), t42540, uint32_t(1)); }); })}; invoke(t42537, NM(113), SITE(27180), t42538, uint32_t(5)); }); });
if (all6_23530) {
(void)({ const Value t42547 = P15_23519; ({ const Value t42548[] = {listed({listed({listed({Value((a2_23550 + (w_23551 / 2.0))), Value(0.7)}), listed({Value((a2_23550 + (w_23551 / 2.0))), Value(2.4)})})}), ({ const Value t42549 = K_23518; ({ const Value t42550[] = {G.BLACK8_2160, Value(0.35)}; invoke(t42549, NM(263), SITE(27181), t42550, uint32_t(2)); }); }), Value(0.7)}; invoke(t42547, NM(276), SITE(27182), t42548, uint32_t(3)); }); });
}
return undefined;
}
// paintOn 69009
Value f2693(Value q2_24194, double al_24195, bool whole3_24185, Value css12_24163, Value c2_24162, Value x02_24157, double a3_24178, Value SP_24159, double b_24179, Value on13_24170, double X02_24181, double X12_24182) { Globals& G = *now_; if (missing(al_24195)) al_24195 = 1.0; 
if (whole3_24185) {
return ({ const Value t43831[] = {q2_24194, Value(al_24195)}; call(css12_24163, undefined, t43831, uint32_t(2)); });
}
Value g_24196 = ({ const Value t43832 = c2_24162; ({ const Value t43833[] = {add(x02_24157, Value((a3_24178 * num(SP_24159)))), Value(0.0), add(add(x02_24157, Value((b_24179 * num(SP_24159)))), Value(1.0)), Value(0.0)}; invoke(t43832, NM(295), SITE(27938), t43833, uint32_t(4)); }); });
{ double e_24197 = 0.0;
for (; (e_24197 <= 8.0); (e_24197 = (e_24197 + 1.0))) {
(void)({ const Value t43835 = g_24196; ({ const Value t43836[] = {Value((e_24197 / 8.0)), ({ const Value t43837[] = {q2_24194, Value((al_24195 * num(({ const Value t43838[] = {({ const Value t43839[] = {({ const Value t43840[] = {Value(X02_24181), Value(X12_24182), Value((e_24197 / 8.0))}; call(G.mix3_257, undefined, t43840, uint32_t(3)); })}; call(on13_24170, undefined, t43839, uint32_t(1)); })}; call(G.clamp4_256, undefined, t43838, uint32_t(1)); }))))}; call(css12_24163, undefined, t43837, uint32_t(2)); })}; invoke(t43835, NM(45), SITE(27939), t43836, uint32_t(2)); }); });
} }
return g_24196;
}
// leg3 73664
Value f2743(double e_24527, Value q2_24528, double roll4_24522, Value P15_24521, Value tint4_24524) { 
double a2_24529 = (((-roll4_24522) / 0.9) + e_24527); Value f3_24530 = listed({Value((0.05 + (0.17 * std::cos(a2_24529)))), Value((0.36 + (0.17 * std::sin(a2_24529))))}); Value h4_24531 = listed({Value((-0.2)), Value(0.98)}); double d_24532 = ({ double t44528 = ({ Value t44526 = element(f3_24530, 0.0); (num(t44526) - num(element(h4_24531, 0.0))); }); Jhypot(t44528, ({ Value t44527 = element(f3_24530, 1.0); (num(t44527) - num(element(h4_24531, 1.0))); })); }); double u_24533 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_24532 * d_24532) / 4.0)))) / d_24532); Value k_24534 = listed({Value(({ double t44531 = (num(({ Value t44529 = element(h4_24531, 0.0); add(t44529, element(f3_24530, 0.0)); })) / 2.0); (t44531 - (({ Value t44530 = element(f3_24530, 1.0); (num(t44530) - num(element(h4_24531, 1.0))); }) * u_24533)); })), Value(({ double t44534 = (num(({ Value t44532 = element(h4_24531, 1.0); add(t44532, element(f3_24530, 1.0)); })) / 2.0); (t44534 + (({ Value t44533 = element(f3_24530, 0.0); (num(t44533) - num(element(h4_24531, 0.0))); }) * u_24533)); }))});
(void)({ const Value t44535 = P15_24521; ({ const Value t44536[] = {listed({listed({h4_24531, k_24534, f3_24530})}), q2_24528, Value((0.13 * num(get(P15_24521, NM(265), SITE(28413)))))}; invoke(t44535, NM(276), SITE(28414), t44536, uint32_t(3)); }); });
(void)({ const Value t44537 = P15_24521; ({ const Value t44538[] = {listed({listed({listed({Value((num(element(f3_24530, 0.0)) - 0.06)), element(f3_24530, 1.0)}), listed({add(element(f3_24530, 0.0), Value(0.14)), element(f3_24530, 1.0)})})}), ({ const Value t44539[] = {TX(2047)}; call(tint4_24524, undefined, t44539, uint32_t(1)); }), Value((0.08 * num(get(P15_24521, NM(265), SITE(28415)))))}; invoke(t44537, NM(276), SITE(28416), t44538, uint32_t(3)); }); });
return undefined;
}
// function 74561
Value w2774(const Call& c) { (void)c;   const Value K_24739 = c.fn->held_()[0]; const Value X_24740 = c.fn->held_()[1]; const Value z_24741 = c.fn->held_()[2]; const Value i_24742 = c.fn->held_()[3];   
(void)({ const Value t45021 = K_24739; ({ const Value t45022[] = {Value((num(X_24740) - 2.9)), z_24741, ({ Obj* t45023 = object(3); copyInto(t45023, ({ const Value t45024 = K_24739; ({ const Value t45025[] = {i_24742}; invoke(t45024, NM(379), SITE(28685), t45025, uint32_t(1)); }); })); t45023->put(NM(144), TX(1197)); t45023->put(NM(718), TX(1375)); Value{t45023}; })}; invoke(t45021, NM(157), SITE(28686), t45022, uint32_t(3)); }); });
(void)({ const Value t45026 = K_24739; ({ const Value t45027[] = {add(X_24740, Value(3.8)), z_24741, ({ Obj* t45028 = object(4); copyInto(t45028, ({ const Value t45029 = K_24739; ({ const Value t45030[] = {add(i_24742, Value(1.0))}; invoke(t45029, NM(379), SITE(28687), t45030, uint32_t(1)); }); })); t45028->put(NM(58), ((Jmod(num(get(K_24739, NM(154), SITE(28688))), 20.0) < 9.0) ? TX(950) : TX(949))); t45028->put(NM(104), Value(2.0)); t45028->put(NM(105), TX(2056)); Value{t45028}; })}; invoke(t45026, NM(157), SITE(28689), t45027, uint32_t(3)); }); });
return undefined;
}
// y 75466
Value f2797(double k_24904, Value V5_24901, double M7_24898) { 
return element(V5_24901, (k_24904 + (2.0 * M7_24898)));
}
// grav 75606
bool f2808(Value X_25022, Value world_25012, Value K_24999) { 
Value q2_25023 = ({ const Value t45655 = world_25012; ({ const Value t45656[] = {X_25022, get(get(K_24999, NM(152), SITE(29088)), NM(153), SITE(29089))}; invoke(t45655, NM(54), SITE(29090), t45656, uint32_t(2)); }); });
return equal(get(q2_25023, NM(515), SITE(29091)), TX(227));
}
// function 75888
Value w2817(const Call& c) { (void)c;   const double out10_25079 = num(c.fn->held_()[0]); const Value K_25066 = c.fn->held_()[1];  Value f3_25093 = c[0]; 
if ((out10_25079 < 0.02)) {
return undefined;
}
const Value t45754 = K_25066; needObject(t45754); Value c2_25094 = get(t45754, NM(160), SITE(29144)); Value a2_25095 = get(c2_25094, NM(30), SITE(29145));
(void)({ const double t45755 = (num(a2_25095) * out10_25079); set(c2_25094, NM(30), Value(t45755), SITE(29146)); t45755; });
(void)call(f3_25093, undefined, nullptr, uint32_t(0));
(void)({ const Value t45756 = a2_25095; set(c2_25094, NM(30), t45756, SITE(29147)); t45756; });
return undefined;
}
// at15 78874
Value f2921(double e_25868, double id_25830, Value time_25829) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t47391[] = {Value(id_25830), Value(e_25868)}; call(G.hash_260, undefined, t47391, uint32_t(2)); })) - 0.5)))), Value(({ double t47393 = (num(add(Value(2.35), ({ const Value t47392[] = {Value(id_25830), Value(e_25868), Value(2.0)}; call(G.hash_260, undefined, t47392, uint32_t(3)); }))) - 0.3); (t47393 + (0.03 * std::sin(((num(time_25829) * 4.0) + e_25868)))); }))});
}
// function 91058
Value w3161(const Call& c) { (void)c;   const Value W9_28088 = c.fn->held_()[0]; const Value now4_28089 = c.fn->held_()[1];  Value a2_28139 = c[0]; Value b_28140 = c[1]; 
return Value(({ const double t52525 = ({ double t52523 = f3160(element(b_28140, 2.0), W9_28088, now4_28089); (t52523 - f3160(element(a2_28139, 2.0), W9_28088, now4_28089)); }); truthy(t52525) ? t52525 : ({ Value t52524 = element(a2_28139, 0.0); (num(t52524) - num(element(b_28140, 0.0))); }); }));
}
// down5 91091
bool f3162(Value k_28153, Box* S37_28070) { 
return ((equal(element(get(S37_28070->v, NM(143), SITE(32980)), k_28153), Value(0.0)) && equal(element(get(S37_28070->v, NM(188), SITE(32981)), k_28153), Value(0.0))) && !truthy(element(get(S37_28070->v, NM(328), SITE(32982)), k_28153)));
}
// put 92696
Value f3192(Value K_28353, Value Q6_28354, Value D10_28355, Value X_28356, Value z_28357, Value g_28358, Value o_28359) { Globals& G = *now_; if (missing(o_28359)) o_28359 = Value(object()); 
double pad3_28360 = ({ Value t52844 = get(D10_28355, NM(4), SITE(33209)); (num(t52844) * num(({ const Value t52843 = ({ Value t52842 = G.PAD2_3031; element(t52842, get(D10_28355, NM(57), SITE(33210))); }); truthy(t52843) ? t52843 : Value(1.06); }))); }); double m3_28361 = ({ Value t52845 = get(K_28353, NM(202), SITE(33211)); (num(t52845) / num(add(z_28357, get(K_28353, NM(314), SITE(33212))))); }); double hi_28362 = ({ Value t52847 = add(get(D10_28355, NM(203), SITE(33213)), Value(18.0)); Jmin(num(t52847), num(({ const Value t52846[] = {K_28353, z_28357}; call(G.up2_3032, undefined, t52846, uint32_t(2)); }))); });
(void)({ const Value t52848[] = {K_28353, glue({get(D10_28355, NM(57), SITE(33214)), TX(333), get(D10_28355, NM(4), SITE(33215)), TX(333), get(D10_28355, NM(203), SITE(33216)), TX(333), get(D10_28355, NM(1636), SITE(33217)), TX(333), Value(hi_28362)}), Value(pad3_28360), Value((-2.0)), Value(hi_28362), ({ const Value t52849 = K_28353; ({ const Value t52850[] = {X_28356, z_28357}; invoke(t52849, NM(323), SITE(33218), t52850, uint32_t(2)); }); }), ({ const Value t52851 = K_28353; ({ const Value t52852[] = {g_28358, z_28357}; invoke(t52851, NM(324), SITE(33219), t52852, uint32_t(2)); }); }), Value(m3_28361), Value(function(w3193, "", 1, {D10_28355}, 2)), ({ const Value t52853 = get(o_28359, NM(146), SITE(33220)); !t52853.none() ? t52853 : get(get(K_28353, NM(192), SITE(33221)), NM(224), SITE(33222)); }), o_28359}; call(G.lay_6900, undefined, t52848, uint32_t(11)); });
return undefined;
}
// function 93253
Value w3252(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const double sd_28769 = num(c.fn->held_()[3]); const Value seen2_28688 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value Q6_28679 = c.fn->held_()[6];   
return f3237(TX(2185), Value(X_28766), Value(z_28768), Value(3.0), Value(3.0), Value(Jmod(sd_28769, 3.0)), G.KIOSK_3043, seen2_28688, K_28678, Q6_28679);
}
// P15 93584
Value f3303(Value q2_29021, Value mixc17_29002, Value L3_29000) { 
return ({ const Value t54520[] = {({ const Value t54521 = L3_29000; ({ const Value t54522[] = {q2_29021}; invoke(t54521, NM(297), SITE(34210), t54522, uint32_t(1)); }); }), get(L3_29000, NM(79), SITE(34211)), Value(0.12)}; call(mixc17_29002, undefined, t54520, uint32_t(3)); });
}
// farWall 93957
Value f3331(Value B13_29245, double T5_29246, Value kind3_29247, Value sd_29248) { Globals& G = *now_; 
Value q2_29250 = element(made(SHAPE(507), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_29247);
double n3_29251 = (equal(kind3_29247, TX(2182)) ? 3.0 : 9.0);
{ double j_29253 = 0.0;
for (; (j_29253 < n3_29251); (j_29253 = (j_29253 + 1.0))) {
{
double y_29254 = ({ double t55087 = (6.0 + (j_29253 * 13.0)); (t55087 + (5.0 * num(f3332(j_29253, sd_29248)))); }); double x_29255 = (((-T5_29246) / 2.0) + ((T5_29246 * 0.04) * num(f3332((j_29253 + 9.0), sd_29248)))); double W9_29256 = (T5_29246 * (0.5 + (0.5 * num(f3332((j_29253 + 20.0), sd_29248)))));
(void)({ const Value t55088 = B13_29245; ({ const Value t55089[] = {Value((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248))))), Value(y_29254), Value(W9_29256), Value(7.4), ({ const Value t55090 = q2_29250; ({ const Value t55091[] = {Value(function(w3333, "", 1, {}, 2))}; invoke(t55090, NM(16), SITE(34543), t55091, uint32_t(1)); }); }), Value(0.0)}; invoke(t55088, NM(113), SITE(34544), t55089, uint32_t(6)); }); });
(void)({ const Value t55092 = B13_29245; ({ const Value t55093[] = {Value(((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248)))) + 1.0)), Value((((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248)))) + W9_29256) - 1.0)), Value((y_29254 + 1.0)), Value((y_29254 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_29248, Value(j_29253)), Value((equal(kind3_29247, TX(2182)) ? 0.3 : 0.6)), ((Jmod(j_29253, 3.0) == 1.0) ? G.COOL2_2963 : G.WARM20_2962)}; invoke(t55092, NM(1643), SITE(34545), t55093, uint32_t(11)); }); });
if (!equal(kind3_29247, TX(1868))) {
(void)({ const Value t55094 = B13_29245; ({ const Value t55095[] = {Value((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248))))), Value((y_29254 - 0.6)), Value(W9_29256), Value(1.9), add(sd_29248, Value(j_29253)), Value(0.5)}; invoke(t55094, NM(72), SITE(34546), t55095, uint32_t(6)); }); });
}
}
} }
{ double i_29258 = 0.0;
for (; (i_29258 < 4.0); (i_29258 = (i_29258 + 1.0))) {
{
double x_29259 = (((-T5_29246) / 2.0) + (T5_29246 * num(f3332((50.0 + i_29258), sd_29248))));
(void)({ const Value t55097 = B13_29245; ({ const Value t55098[] = {listed({listed({Value(x_29259), Value(0.0)}), listed({Value(x_29259), Value(120.0)})}), ({ const Value t55099 = B13_29245; ({ const Value t55100[] = {(truthy(double(i32(i_29258) & i32(1.0))) ? G.COOL2_2963 : G.WARM20_2962), Value(0.8), Value(0.3)}; invoke(t55099, NM(132), SITE(34547), t55100, uint32_t(3)); }); }), Value(0.7)}; invoke(t55097, NM(49), SITE(34548), t55098, uint32_t(3)); }); });
}
} }
if (equal(kind3_29247, TX(1868))) {
{ double i_29260 = 0.0;
for (; (i_29260 < 4.0); (i_29260 = (i_29260 + 1.0))) {
(void)({ const Value t55102 = B13_29245; ({ const Value t55103[] = {listed({listed({Value(((-T5_29246) / 2.0)), Value((20.0 + (i_29260 * 26.0)))}), listed({Value((T5_29246 / 2.0)), Value((20.0 + (i_29260 * 26.0)))})}), ({ Value t55104 = G.METAL2_2970; element(t55104, Jmod(i_29260, 3.0)); }), Value(3.0)}; invoke(t55102, NM(49), SITE(34549), t55103, uint32_t(3)); }); });
} }
}
return undefined;
}
// PX 94306
Value w3375(const Call& c) { (void)c;     Value X_29515 = c[0]; 
return X_29515;
}
// function 96259
Value w3461(const Call& c) { (void)c;   const double N8_30196 = num(c.fn->held_()[0]); const Value a2_30190 = c.fn->held_()[1]; const Value b_30191 = c.fn->held_()[2]; const double H6_30195 = num(c.fn->held_()[3]);  Value __30199 = c[0]; Value q2_30200 = c[1]; 
double u_30201 = (num(q2_30200) / (N8_30196 - 1.0));
return listed({Value(({ double t57126 = (num(a2_30190) - 0.35); (t57126 + (((num(b_30191) - num(a2_30190)) + 0.7) * u_30201)); })), Value(((H6_30195 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_30201) - 1.0)), 3.0))))});
}
// function 96718
Value w3498(const Call& c) { (void)c;   const Value x_30490 = c.fn->held_()[0]; const Value u_30511 = c.fn->held_()[1]; const Value R5_30491 = c.fn->held_()[2]; const Value h4_30497 = c.fn->held_()[3];  Value __30512 = c[0]; Value i_30513 = c[1]; 
double a2_30514 = (((num(i_30513) / 8.0) * M_PI) / 2.0);
return listed({add(x_30490, Value(((num(u_30511) * num(R5_30491)) * std::cos(a2_30514)))), Value(((std::sin(a2_30514) * num(R5_30491)) * num(h4_30497)))});
}
// rock 97055
Value f3504(Value K_30553, Value x_30554, double y_30555, double R5_30556, Value sd_30557, double a2_30558, Value col_30559, Value ink2_30560) { Globals& G = *now_; 
const Value t57820 = K_30553; needObject(t57820); Value c2_30561 = get(t57820, NM(160), SITE(36279)); Value css12_30562 = get(t57820, NM(263), SITE(36280)); Value mixc17_30563 = get(t57820, NM(264), SITE(36281)); Value L3_30564 = get(t57820, NM(192), SITE(36282)); Value l_30565 = ({ const Value t57821[] = {sd_30557, Value(9.0), Value(1.0)}; call(G.pts_3197, undefined, t57821, uint32_t(3)); }); double C6_30566 = std::cos(a2_30558); double S37_30567 = std::sin(a2_30558); Value q2_30568 = ({ const Value t57822 = l_30565; ({ const Value t57823[] = {Value(function(w3505, "", 1, {x_30554, Value(C6_30566), Value(S37_30567), Value(R5_30556), Value(y_30555)}, 2))}; invoke(t57822, NM(16), SITE(36283), t57823, uint32_t(1)); }); });
(void)({ const Value t57824 = c2_30561; invoke(t57824, NM(180), SITE(36284), nullptr, uint32_t(0)); });
(void)({ const Value t57825 = q2_30568; ({ const Value t57826[] = {Value(function(w3506, "", 2, {c2_30561}, 2))}; invoke(t57825, NM(21), SITE(36285), t57826, uint32_t(1)); }); });
(void)({ const Value t57827 = c2_30561; invoke(t57827, NM(185), SITE(36286), nullptr, uint32_t(0)); });
(void)({ const Value t57829 = ({ const Value t57828[] = {col_30559}; call(css12_30562, undefined, t57828, uint32_t(1)); }); set(c2_30561, NM(27), t57829, SITE(36287)); t57829; });
(void)({ const Value t57830 = c2_30561; invoke(t57830, NM(182), SITE(36288), nullptr, uint32_t(0)); });
if ((R5_30556 > 3.0)) {
{
(void)({ const Value t57831 = c2_30561; invoke(t57831, NM(35), SITE(36289), nullptr, uint32_t(0)); });
(void)({ const Value t57832 = c2_30561; invoke(t57832, NM(317), SITE(36290), nullptr, uint32_t(0)); });
Value s2_30573 = ({ const Value t57833 = get(L3_30564, NM(115), SITE(36291)); truthy(t57833) ? t57833 : Value(0.5); });
(void)({ const Value t57834 = c2_30561; invoke(t57834, NM(180), SITE(36292), nullptr, uint32_t(0)); });
(void)({ const Value t57835 = c2_30561; ({ const Value t57836[] = {Value((num(x_30554) - ((num(s2_30573) * R5_30556) * 0.9))), Value((y_30555 + (R5_30556 * 0.55))), Value((R5_30556 * 1.05)), Value((R5_30556 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57835, NM(181), SITE(36293), t57836, uint32_t(7)); }); });
(void)({ const Value t57839 = ({ const Value t57837[] = {({ const Value t57838[] = {col_30559, G.BLACK19_3167, Value(0.6)}; call(mixc17_30563, undefined, t57838, uint32_t(3)); }), Value(0.62)}; call(css12_30562, undefined, t57837, uint32_t(2)); }); set(c2_30561, NM(27), t57839, SITE(36294)); t57839; });
(void)({ const Value t57840 = c2_30561; invoke(t57840, NM(182), SITE(36295), nullptr, uint32_t(0)); });
if ((R5_30556 > 9.0)) {
{
(void)({ const Value t57843 = ({ const Value t57841[] = {({ const Value t57842[] = {col_30559, G.BLACK19_3167, Value(0.5)}; call(mixc17_30563, undefined, t57842, uint32_t(3)); }), Value(0.6)}; call(css12_30562, undefined, t57841, uint32_t(2)); }); set(c2_30561, NM(179), t57843, SITE(36296)); t57843; });
(void)({ const double t57844 = 0.8; set(c2_30561, NM(183), Value(t57844), SITE(36297)); t57844; });
{ double e_30574 = 0.0;
for (; (e_30574 < 4.0); (e_30574 = (e_30574 + 1.0))) {
{
double u_30575 = ((num(({ const Value t57846[] = {sd_30557, Value(e_30574), Value(5.0)}; call(G.hash_260, undefined, t57846, uint32_t(3)); })) - 0.5) * 1.1); double v_30576 = ((num(({ const Value t57847[] = {sd_30557, Value(e_30574), Value(6.0)}; call(G.hash_260, undefined, t57847, uint32_t(3)); })) - 0.5) * 1.1); double r_30577 = ((0.08 + (0.12 * num(({ const Value t57848[] = {sd_30557, Value(e_30574), Value(7.0)}; call(G.hash_260, undefined, t57848, uint32_t(3)); })))) * R5_30556);
(void)({ const Value t57849 = c2_30561; invoke(t57849, NM(180), SITE(36298), nullptr, uint32_t(0)); });
(void)({ const Value t57850 = c2_30561; ({ const Value t57851[] = {add(x_30554, Value((((u_30575 * C6_30566) - (v_30576 * S37_30567)) * R5_30556))), Value((y_30555 + (((u_30575 * S37_30567) + (v_30576 * C6_30566)) * R5_30556))), Value(r_30577), Value((r_30577 * 0.8)), Value(a2_30558), Value(0.0), Value(G.TAU52_3164)}; invoke(t57850, NM(181), SITE(36299), t57851, uint32_t(7)); }); });
(void)({ const Value t57852 = c2_30561; invoke(t57852, NM(184), SITE(36300), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t57853 = c2_30561; invoke(t57853, NM(40), SITE(36301), nullptr, uint32_t(0)); });
(void)({ const Value t57854 = c2_30561; invoke(t57854, NM(180), SITE(36302), nullptr, uint32_t(0)); });
(void)({ const Value t57855 = q2_30568; ({ const Value t57856[] = {Value(function(w3507, "", 2, {c2_30561}, 2))}; invoke(t57855, NM(21), SITE(36303), t57856, uint32_t(1)); }); });
(void)({ const Value t57857 = c2_30561; invoke(t57857, NM(185), SITE(36304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57858 = ink2_30560; set(c2_30561, NM(179), t57858, SITE(36305)); t57858; });
(void)({ const double t57859 = 0.8; set(c2_30561, NM(183), Value(t57859), SITE(36306)); t57859; });
(void)({ const Value t57860 = c2_30561; invoke(t57860, NM(184), SITE(36307), nullptr, uint32_t(0)); });
return undefined;
}
// h4 98398
Value f3550(double e_30921, Value R5_30889, Value land2_30883, Value n3_30870, Value K_30869, Value i0_30872) { 
return ({ Value t58647 = get(R5_30889, NM(203), SITE(36756)); element(t58647, ({ const Value t58645 = land2_30883; ({ const Value t58646[] = {n3_30870, get(K_30869, NM(202), SITE(36757)), add(i0_30872, Value(e_30921))}; invoke(t58645, NM(1417), SITE(36758), t58646, uint32_t(3)); }); })); });
}
// function 98708
Value w3574(const Call& c) { (void)c;     Value q2_31105 = c[0]; 
return Value((truthy(get(q2_31105, NM(488), SITE(36924))) ? 1.0 : 0.0));
}
// plazaCell 99547
Value f3661(Value K_31719, Value P15_31720, Value r_31721, Value i_31722, Value G17_31723, Value X_31724, Value l_31725) { Globals& G = *now_; 
double n3_31726 = ((std::fabs(num(i_31722)) * 4.0) + 11.0); Value f3_31727 = ({ const Value t60553[] = {K_31719}; call(G.near6_2510, undefined, t60553, uint32_t(1)); }); Value u_31728 = ({ const Value t60554[] = {Value(1.0)}; call(r_31721, undefined, t60554, uint32_t(1)); });
if (less(u_31728, Value(0.56), 0)) {
{
(void)({ const Value t60555[] = {K_31719, P15_31720, Value(0.4), Value(({ double t60557 = (num(G17_31723) - 3.0); (t60557 - (6.0 * num(({ const Value t60556[] = {Value(2.0)}; call(r_31721, undefined, t60556, uint32_t(1)); })))); })), Value(n3_31726), X_31724, Value((6.0 + double(i32((num(({ const Value t60558[] = {Value(3.0)}; call(r_31721, undefined, t60558, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3322, undefined, t60555, uint32_t(7)); });
return undefined;
}
}
if (less(u_31728, Value(0.72), 0)) {
{
(void)({ const Value t60559[] = {K_31719, X_31724, G17_31723, Value(function(w3662, "", 0, {K_31719, P15_31720, G17_31723, Value(n3_31726), X_31724, r_31721}, 2)), Value(function(w3663, "", 0, {K_31719, P15_31720, G17_31723, Value(n3_31726), X_31724, r_31721}, 2))}; call(G.pair_3324, undefined, t60559, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t60560 = P15_31720; ({ const Value t60561[] = {Value(0.0), Value(0.0), G17_31723, Value(0.35), ({ const Value t60562[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_31727, undefined, t60562, uint32_t(1)); })}; invoke(t60560, NM(113), SITE(37685), t60561, uint32_t(5)); }); });
{ double e_31729 = 0.0;
for (; (e_31729 < 4.0); (e_31729 = (e_31729 + 1.0))) {
(void)({ const Value t60564[] = {K_31719, P15_31720, Value((3.0 + ((e_31729 * num(G17_31723)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t60565[] = {Value(n3_31726), Value(e_31729)}; call(G.hash_260, undefined, t60565, uint32_t(2)); }))))), (truthy(double(i32(e_31729) & i32(1.0))) ? TX(2332) : TX(2333)), ({ const Value t60566[] = {Value((n3_31726 + e_31729)), Value(6.0)}; call(G.mod2_3296, undefined, t60566, uint32_t(2)); })}; call(G.grow2_3283, undefined, t60564, uint32_t(6)); });
} }
if (less(u_31728, Value(0.86), 0)) {
{
(void)({ const Value t60567 = P15_31720; ({ const Value t60568[] = {listed({listed({Value((num(G17_31723) * 0.4)), Value(0.35)}), listed({Value((num(G17_31723) * 0.44)), Value(4.8)}), listed({Value((num(G17_31723) * 0.5)), Value(5.4)}), listed({Value((num(G17_31723) * 0.53)), Value(3.0)}), listed({Value((num(G17_31723) * 0.6)), Value(4.0)}), listed({Value((num(G17_31723) * 0.56)), Value(0.35)})}), ({ const Value t60569[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_31727, undefined, t60569, uint32_t(1)); })}; invoke(t60567, NM(275), SITE(37686), t60568, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t60570 = P15_31720; ({ const Value t60571[] = {Value((num(G17_31723) * 0.3)), Value(0.35), Value((num(G17_31723) * 0.4)), Value(0.5), ({ const Value t60572[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_31727, undefined, t60572, uint32_t(1)); })}; invoke(t60570, NM(113), SITE(37687), t60571, uint32_t(5)); }); });
{ double e_31730 = 0.0;
for (; (e_31730 < 7.0); (e_31730 = (e_31730 + 1.0))) {
{
double x_31731 = (num(G17_31723) * (0.33 + (0.055 * e_31730))); double k_31732 = (1.4 + (1.1 * Jpow(std::sin(({ double t60574 = (num(get(K_31719, NM(154), SITE(37688))) * 0.7); (t60574 + (e_31730 * 0.9)); })), 2.0)));
(void)({ const Value t60575 = P15_31720; ({ const Value t60576[] = {listed({listed({listed({Value(x_31731), Value(0.8)}), listed({Value(x_31731), Value((0.8 + k_31732))})})}), ({ const Value t60577 = K_31719; ({ const Value t60578[] = {({ const Value t60579 = K_31719; ({ const Value t60580[] = {get(get(K_31719, NM(192), SITE(37689)), NM(303), SITE(37690)), G.WHITE24_3222, Value(0.6)}; invoke(t60579, NM(264), SITE(37691), t60580, uint32_t(3)); }); }), Value(0.7)}; invoke(t60577, NM(263), SITE(37692), t60578, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_31720, NM(265), SITE(37693))))))}; invoke(t60575, NM(276), SITE(37694), t60576, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3661(const Call& c) { (void)c;  return Value(f3661(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// store3 100092
Value f3715(Value K_32060, Value P15_32061, double a2_32062, double w_32063, Value s2_32064, Value X_32065, Value z_32066) { Globals& G = *now_; 
Value f3_32067 = ({ const Value t61360[] = {K_32060}; call(G.near6_2510, undefined, t61360, uint32_t(1)); }); const Value t61361 = K_32060; needObject(t61361); Value L3_32068 = get(t61361, NM(192), SITE(38105)); Value c2_32069 = get(t61361, NM(160), SITE(38106)); const Value t61364 = listOf(({ Value t61363 = G.KONBINI_3356; element(t61363, ({ const Value t61362[] = {s2_32064, Value(4.0)}; call(G.mod2_3296, undefined, t61362, uint32_t(2)); })); })); Value name_32070 = element(t61364, 0.0); Value st4_32071 = element(t61364, 1.0); double h4_32072 = 3.7; Value n3_32073 = ({ const Value t61365[] = {K_32060}; call(G.eve3_3242, undefined, t61365, uint32_t(1)); }); double on13_32074 = (0.25 + (0.75 * num(n3_32073)));
(void)({ const Value t61366 = P15_32061; ({ const Value t61367[] = {Value(a2_32062), Value(0.0), Value(w_32063), Value(h4_32072), ({ const Value t61368[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_32067, undefined, t61368, uint32_t(1)); })}; invoke(t61366, NM(113), SITE(38107), t61367, uint32_t(5)); }); });
if (less(n3_32073, Value(0.03), 1)) {
{
(void)({ const Value t61369 = c2_32069; invoke(t61369, NM(35), SITE(38108), nullptr, uint32_t(0)); });
(void)({ const Value t61370 = c2_32069; ({ const Value t61371[] = {({ const Value t61372 = P15_32061; ({ const Value t61373[] = {Value((a2_32062 + (w_32063 / 2.0)))}; invoke(t61372, NM(114), SITE(38109), t61373, uint32_t(1)); }); }), ({ const Value t61374 = P15_32061; ({ const Value t61375[] = {Value(0.0)}; invoke(t61374, NM(271), SITE(38110), t61375, uint32_t(1)); }); })}; invoke(t61370, NM(201), SITE(38111), t61371, uint32_t(2)); }); });
(void)({ const Value t61376 = c2_32069; ({ const Value t61377[] = {Value(1.0), Value(0.2)}; invoke(t61376, NM(176), SITE(38112), t61377, uint32_t(2)); }); });
(void)({ const Value t61378[] = {K_32060, Value(0.0), Value(0.0), Value(((w_32063 * 0.75) * num(get(P15_32061, NM(265), SITE(38113))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_32073)))}; call(G.glow3_2514, undefined, t61378, uint32_t(6)); });
(void)({ const Value t61379 = c2_32069; invoke(t61379, NM(40), SITE(38114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61380 = P15_32061; ({ const Value t61381[] = {Value((a2_32062 + 0.3)), Value(0.1), Value((w_32063 - 0.6)), Value(2.5), ({ const Value t61382 = K_32060; ({ const Value t61383[] = {({ const Value t61384 = K_32060; ({ const Value t61385[] = {({ const Value t61386 = K_32060; ({ const Value t61387[] = {({ const Value t61388 = L3_32068; ({ const Value t61389[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t61388, NM(297), SITE(38115), t61389, uint32_t(1)); }); }), get(L3_32068, NM(303), SITE(38116)), Value(0.2)}; invoke(t61386, NM(264), SITE(38117), t61387, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_32073))))}; invoke(t61384, NM(264), SITE(38118), t61385, uint32_t(3)); }); })}; invoke(t61382, NM(263), SITE(38119), t61383, uint32_t(1)); }); })}; invoke(t61380, NM(113), SITE(38120), t61381, uint32_t(5)); }); });
if (less(get(P15_32061, NM(265), SITE(38121)), Value(4.0), 1)) {
{
{ double e_32076 = 0.0;
for (; (e_32076 < 26.0); (e_32076 = (e_32076 + 1.0))) {
{
double x_32077 = ((a2_32062 + 0.6) + ((Jmod(e_32076, 13.0) * (w_32063 - 1.2)) / 13.0)); double y_32078 = (0.5 + (0.62 * double(i32((e_32076 / 13.0)) | i32(0.0))));
(void)({ const Value t61391 = P15_32061; ({ const Value t61392[] = {Value(x_32077), Value(y_32078), Value((((w_32063 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t61393 = K_32060; ({ const Value t61394[] = {({ const Value t61395 = K_32060; ({ const Value t61396[] = {({ const Value t61397 = L3_32068; ({ const Value t61398[] = {({ Value t61399 = G.BAND_3229; element(t61399, Jmod(double(i32(num(add(Value((e_32076 * 5.0)), s2_32064))) & i32(255.0)), 9.0)); })}; invoke(t61397, NM(297), SITE(38122), t61398, uint32_t(1)); }); }), ({ Value t61400 = G.BAND_3229; element(t61400, Jmod(double(i32(num(add(Value((e_32076 * 5.0)), s2_32064))) & i32(255.0)), 9.0)); }), n3_32073}; invoke(t61395, NM(264), SITE(38123), t61396, uint32_t(3)); }); }), Value(0.75)}; invoke(t61393, NM(263), SITE(38124), t61394, uint32_t(2)); }); }), Value(false)}; invoke(t61391, NM(113), SITE(38125), t61392, uint32_t(6)); }); });
}
} }
{ double e_32079 = 0.0;
for (; (e_32079 < 5.0); (e_32079 = (e_32079 + 1.0))) {
(void)({ const Value t61402 = P15_32061; ({ const Value t61403[] = {Value((a2_32062 + (w_32063 * (0.06 + (0.13 * e_32079))))), Value(1.7), Value((w_32063 * 0.1)), Value(0.74), ({ const Value t61404 = K_32060; ({ const Value t61405[] = {({ const Value t61406 = K_32060; ({ const Value t61407[] = {({ const Value t61408 = L3_32068; ({ const Value t61409[] = {({ Value t61410 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t61410, Jmod(double(i32(num(add(Value(e_32079), s2_32064))) & i32(7.0)), 5.0)); })}; invoke(t61408, NM(297), SITE(38126), t61409, uint32_t(1)); }); }), G.WHITE24_3222, Value((0.4 * num(n3_32073)))}; invoke(t61406, NM(264), SITE(38127), t61407, uint32_t(3)); }); })}; invoke(t61404, NM(263), SITE(38128), t61405, uint32_t(1)); }); }), Value(false)}; invoke(t61402, NM(113), SITE(38129), t61403, uint32_t(6)); }); });
} }
(void)({ const Value t61411 = P15_32061; ({ const Value t61412[] = {({ const Value t61413 = global(NM(175), SITE(38130)); ({ const Value t61414[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3716, "", 2, {Value(a2_32062), Value(w_32063)}, 2))}; invoke(t61413, NM(131), SITE(38131), t61414, uint32_t(2)); }); }), ({ const Value t61415[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_32067, undefined, t61415, uint32_t(1)); }), Value(1.0)}; invoke(t61411, NM(276), SITE(38132), t61412, uint32_t(3)); }); });
}
}
(void)({ const Value t61416 = P15_32061; ({ const Value t61417[] = {Value((a2_32062 + (w_32063 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t61418 = K_32060; ({ const Value t61419[] = {({ const Value t61420 = K_32060; ({ const Value t61421[] = {({ const Value t61422 = L3_32068; ({ const Value t61423[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t61422, NM(297), SITE(38133), t61423, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_32073))))}; invoke(t61420, NM(264), SITE(38134), t61421, uint32_t(3)); }); })}; invoke(t61418, NM(263), SITE(38135), t61419, uint32_t(1)); }); }), Value(true)}; invoke(t61416, NM(113), SITE(38136), t61417, uint32_t(6)); }); });
double bh_32075 = 0.98;
(void)({ const Value t61424 = st4_32071; ({ const Value t61425[] = {Value(function(w3717, "", 2, {P15_32061, Value(a2_32062), Value(h4_32072), Value(bh_32075), Value(w_32063), K_32060, Value(on13_32074)}, 2))}; invoke(t61424, NM(21), SITE(38137), t61425, uint32_t(1)); }); });
(void)({ const Value t61426 = P15_32061; ({ const Value t61427[] = {Value((a2_32062 + (w_32063 * 0.1))), Value((h4_32072 - 1.02)), Value((w_32063 * 0.4)), Value(0.94), ({ const Value t61428[] = {K_32060, element(st4_32071, 1.0), Value(on13_32074)}; call(G.lit6_3244, undefined, t61428, uint32_t(3)); }), Value(false)}; invoke(t61426, NM(113), SITE(38138), t61427, uint32_t(6)); }); });
(void)({ const Value t61429 = P15_32061; ({ const Value t61430[] = {name_32070, Value((a2_32062 + (w_32063 * 0.3))), Value((h4_32072 - 0.84)), Value(0.7), ({ const Value t61431 = K_32060; ({ const Value t61432[] = {element(st4_32071, 0.0), Value(0.98)}; invoke(t61431, NM(263), SITE(38139), t61432, uint32_t(2)); }); })}; invoke(t61429, NM(39), SITE(38140), t61430, uint32_t(5)); }); });
(void)({ const Value t61433[] = {K_32060, P15_32061, Value(a2_32062), Value((h4_32072 - 1.0)), Value(w_32063), Value(1.0), element(st4_32071, 0.0), Value(0.5)}; call(G.halo4_3247, undefined, t61433, uint32_t(8)); });
(void)({ const Value t61434 = P15_32061; ({ const Value t61435[] = {Value((a2_32062 - 0.1)), Value((h4_32072 - 0.06)), Value((w_32063 + 0.2)), Value(0.16), ({ const Value t61436[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_32067, undefined, t61436, uint32_t(1)); })}; invoke(t61434, NM(113), SITE(38141), t61435, uint32_t(5)); }); });
{ double e_32084 = 0.0;
for (; (e_32084 < 4.0); (e_32084 = (e_32084 + 1.0))) {
(void)({ const Value t61438 = P15_32061; ({ const Value t61439[] = {Value(((a2_32062 + 0.5) + (e_32084 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t61440[] = {({ Value t61441 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t61441, e_32084); })}; call(f3_32067, undefined, t61440, uint32_t(1)); }), Value(true)}; invoke(t61438, NM(113), SITE(38142), t61439, uint32_t(6)); }); });
} }
(void)f3600(K_32060, P15_32061, Value((a2_32062 - 1.2)), s2_32064, MISSING);
if (!equal(z_32066, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t61442[] = {s2_32064, Value(5.0)}; call(G.hash_260, undefined, t61442, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t61443[] = {K_32060, add(add(X_32065, Value(a2_32062)), Value((w_32063 * 0.86))), Value((num(z_32066) - 0.4)), Value(1.0), s2_32064, Value(1.4), made(SHAPE(578), {TX(68)})}; call(G.crowd_3351, undefined, t61443, uint32_t(7)); });
}
if (less(({ const Value t61444[] = {s2_32064, Value(6.0)}; call(G.hash_260, undefined, t61444, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_32060, NM(1524), SITE(38143)))) { (void)({ const Value t61445 = P15_32061; ({ const Value t61446[] = {listed({listed({listed({Value((a2_32062 + 3.4)), Value(0.34)}), listed({Value((a2_32062 + 3.8)), Value(0.9)}), listed({Value((a2_32062 + 4.4)), Value(0.9)}), listed({Value((a2_32062 + 4.7)), Value(0.34)})})}), ({ const Value t61447[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_32067, undefined, t61447, uint32_t(1)); }), Value(1.2)}; invoke(t61445, NM(276), SITE(38144), t61446, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// function 100226
Value w3720(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32111 = num(c.fn->held_()[0]); const Value st4_32115 = c.fn->held_()[1]; const Value P15_32110 = c.fn->held_()[2]; const Value K_32109 = c.fn->held_()[3]; const Value f3_32114 = c.fn->held_()[4];  Value q2_32116 = c[0]; Value e_32117 = c[1]; 
double x_32118 = ((a2_32111 + 1.44) + (num(e_32117) * 0.46)); bool on13_32119 = equal(st4_32115, e_32117);
(void)({ const Value t61609 = P15_32110; ({ const Value t61610[] = {Value(x_32118), Value(5.53), Value(0.16), (on13_32119 ? ({ const Value t61611 = K_32109; ({ const Value t61612[] = {q2_32116}; invoke(t61611, NM(263), SITE(38215), t61612, uint32_t(1)); }); }) : ({ const Value t61613[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_32114, undefined, t61613, uint32_t(1)); })), Value(false)}; invoke(t61609, NM(262), SITE(38216), t61610, uint32_t(5)); }); });
if (on13_32119) {
(void)({ const Value t61614[] = {K_32109, ({ const Value t61615 = P15_32110; ({ const Value t61616[] = {Value(x_32118)}; invoke(t61615, NM(114), SITE(38217), t61616, uint32_t(1)); }); }), ({ const Value t61617 = P15_32110; ({ const Value t61618[] = {Value(5.53)}; invoke(t61617, NM(271), SITE(38218), t61618, uint32_t(1)); }); }), Value((1.5 * num(get(P15_32110, NM(265), SITE(38219))))), q2_32116, Value((0.25 + (0.4 * num(({ const Value t61619[] = {K_32109}; call(G.eve3_3242, undefined, t61619, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t61614, uint32_t(6)); });
}
return undefined;
}
// farm 100732
Value f3761(Value K_32493, Value P15_32494, double x_32495, Value s2_32496, Value o_32497) { Globals& G = *now_; if (missing(o_32497)) o_32497 = Value(object()); 
Value f3_32498 = ({ const Value t62805[] = {K_32493}; call(G.near6_2510, undefined, t62805, uint32_t(1)); }); Value tile_32500 = ({ const Value t62806[] = {({ Value t62808 = G.TILE5_3337; element(t62808, ({ const Value t62807[] = {s2_32496, Value(3.0)}; call(G.mod2_3296, undefined, t62807, uint32_t(2)); })); })}; call(f3_32498, undefined, t62806, uint32_t(1)); }); Value wood4_32501 = ({ const Value t62809[] = {({ Value t62811 = G.WOOD4_3338; element(t62811, ({ const Value t62810[] = {add(s2_32496, Value(1.0)), Value(3.0)}; call(G.mod2_3296, undefined, t62810, uint32_t(2)); })); })}; call(f3_32498, undefined, t62809, uint32_t(1)); }); double w_32502 = 15.0;
(void)({ const Value t62812 = P15_32494; ({ const Value t62813[] = {Value((x_32495 - (w_32502 / 2.0))), Value(0.0), Value(w_32502), Value(3.4), ({ const Value t62814[] = {G.PLASTER4_3339}; call(f3_32498, undefined, t62814, uint32_t(1)); })}; invoke(t62812, NM(113), SITE(38798), t62813, uint32_t(5)); }); });
(void)({ const Value t62815[] = {K_32493, P15_32494, Value((x_32495 - (w_32502 * 0.44))), Value(0.7), Value((w_32502 * 0.42)), Value(1.9), Value(6.0), s2_32496, wood4_32501}; call(G.shoji_3341, undefined, t62815, uint32_t(9)); });
(void)({ const Value t62816[] = {K_32493, P15_32494, Value((x_32495 + (w_32502 * 0.04))), Value(0.7), Value((w_32502 * 0.26)), Value(1.9), Value(4.0), add(s2_32496, Value(1.0)), wood4_32501}; call(G.shoji_3341, undefined, t62816, uint32_t(9)); });
(void)({ const Value t62817 = P15_32494; ({ const Value t62818[] = {Value((x_32495 + (w_32502 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_32501}; invoke(t62817, NM(113), SITE(38799), t62818, uint32_t(5)); }); });
(void)({ const Value t62819 = P15_32494; ({ const Value t62820[] = {Value((x_32495 - (w_32502 / 2.0))), Value(0.0), Value(w_32502), Value(0.6), wood4_32501, Value(false)}; invoke(t62819, NM(113), SITE(38800), t62820, uint32_t(6)); }); });
(void)({ const Value t62821[] = {K_32493, P15_32494, Value(x_32495), Value(w_32502), Value(3.3), Value(2.2), tile_32500, made(SHAPE(590), {Value(1.3), TX(195), Value(false)})}; call(G.roof2_3251, undefined, t62821, uint32_t(8)); });
(void)({ const Value t62822 = P15_32494; ({ const Value t62823[] = {Value((x_32495 - (w_32502 * 0.27))), Value(4.9), Value((w_32502 * 0.54)), Value(1.7), ({ const Value t62824[] = {G.PLASTER4_3339}; call(f3_32498, undefined, t62824, uint32_t(1)); })}; invoke(t62822, NM(113), SITE(38801), t62823, uint32_t(5)); }); });
(void)({ const Value t62825[] = {K_32493, P15_32494, Value((x_32495 - (w_32502 * 0.22))), Value(5.2), Value((w_32502 * 0.44)), Value(1.1), Value(6.0), add(s2_32496, Value(2.0)), wood4_32501}; call(G.shoji_3341, undefined, t62825, uint32_t(9)); });
(void)({ const Value t62826[] = {K_32493, P15_32494, Value(x_32495), Value((w_32502 * 0.54)), Value(6.5), Value(2.4), tile_32500, made(SHAPE(565), {Value(1.0)})}; call(G.roof2_3251, undefined, t62826, uint32_t(8)); });
(void)({ const Value t62827[] = {K_32493, P15_32494, Value((x_32495 + (w_32502 * 0.72))), Value(6.0), add(s2_32496, Value(1.0))}; call(G.storehouse_3348, undefined, t62827, uint32_t(5)); });
(void)({ const Value t62828 = P15_32494; ({ const Value t62829[] = {Value(((x_32495 - w_32502) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t62830[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_32498, undefined, t62830, uint32_t(1)); })}; invoke(t62828, NM(113), SITE(38802), t62829, uint32_t(5)); }); });
(void)({ const Value t62831 = P15_32494; ({ const Value t62832[] = {Value(((x_32495 - w_32502) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t62833[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_32498, undefined, t62833, uint32_t(1)); })}; invoke(t62831, NM(113), SITE(38803), t62832, uint32_t(5)); }); });
(void)({ const Value t62834 = P15_32494; ({ const Value t62835[] = {listed({listed({Value(((x_32495 - w_32502) - 3.6)), Value(3.1)}), listed({Value(((x_32495 - w_32502) - 3.0)), Value(4.2)}), listed({Value(((x_32495 - w_32502) + 5.0)), Value(4.4)}), listed({Value(((x_32495 - w_32502) + 5.6)), Value(3.1)})}), ({ const Value t62836[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_32498, undefined, t62836, uint32_t(1)); })}; invoke(t62834, NM(275), SITE(38804), t62835, uint32_t(2)); }); });
(void)({ const Value t62837[] = {K_32493, P15_32494, Value((x_32495 - (w_32502 * 0.56))), Value(4.4), TX(2427), ({ const Value t62838[] = {s2_32496, Value(6.0)}; call(G.mod2_3296, undefined, t62838, uint32_t(2)); })}; call(G.grow2_3283, undefined, t62837, uint32_t(6)); });
(void)({ const Value t62839[] = {K_32493, P15_32494, Value((x_32495 + (w_32502 * 1.24))), Value(5.4), TX(2326), ({ const Value t62840[] = {add(s2_32496, Value(2.0)), Value(6.0)}; call(G.mod2_3296, undefined, t62840, uint32_t(2)); })}; call(G.grow2_3283, undefined, t62839, uint32_t(6)); });
if (truthy(({ const Value t62845 = ({ const bool t62844 = !equal(get(o_32497, NM(1690), SITE(38805)), Value(false)); !t62844 ? Value(t62844) : ({ const Value t62841 = G.WHEN_3235; ({ const Value t62842[] = {({ const Value t62843[] = {K_32493}; call(G.dayOf2_3230, undefined, t62843, uint32_t(1)); })}; invoke(t62841, NM(1690), SITE(38806), t62842, uint32_t(1)); }); }); }); !truthy(t62845) ? t62845 : Value(less(f3762(5.0, s2_32496), Value(0.55), 0)); }))) {
(void)f3763(K_32493, P15_32494, (x_32495 - (w_32502 * 0.8)), 11.0, s2_32496);
}
return undefined;
}
// marks3 107025
Value f4054(Value w_34596, Value a2_34597, Value b_34598) { Globals& G = *now_; 
Value l_34599 = Value(array());
for (Walk t66334((truthy(({ const Value t66337 = get(w_34596, NM(123), SITE(41084)); truthy(t66337) ? t66337 : get(get(w_34596, NM(79), SITE(41085)), NM(996), SITE(41086)); })) ? G.NONE5_3629 : ({ const Value t66335 = w_34596; ({ const Value t66336[] = {Value((num(a2_34597) - 90.0)), add(b_34598, Value(90.0)), TX(48)}; invoke(t66335, NM(75), SITE(41083), t66336, uint32_t(3)); }); }))); t66334.next();) { Value t_34600 = t66334.now();
for (Walk t66338(listed({listed({get(t_34600, NM(78), SITE(41087)), Value(1.0)}), listed({get(t_34600, NM(76), SITE(41088)), Value((-1.0))})})); t66338.next();) { const Value t66339 = listOf(t66338.now()); Value m3_34601 = element(t66339, 0.0); Value dir_34602 = element(t66339, 1.0);
for (Walk t66340(listed({Value((-26.0)), Value((-G.RUN3_3625)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t66340.next();) { Value e_34603 = t66340.now();
(void)({ const Value t66341 = l_34599; ({ const Value t66342[] = {add(m3_34601, Value((num(dir_34602) * num(e_34603))))}; invoke(t66341, NM(2), SITE(41089), t66342, uint32_t(1)); }); });
}
}
}
return l_34599;
}
// function 112402
Value w4268(const Call& c) { (void)c;   const Value base10_36355 = c.fn->held_()[0];  Value s2_36359 = c[0]; 
return Value(!truthy(({ const Value t69245 = base10_36355; ({ const Value t69246[] = {s2_36359}; invoke(t69245, NM(58), SITE(42693), t69246, uint32_t(1)); }); })));
}
// function 112402
Value w4269(const Call& c) { (void)c;     Value a2_36360 = c[0]; Value b_36361 = c[1]; 
return Value(({ double t69249 = ({ Value t69247 = get(a2_36360, NM(4), SITE(42694)); (num(t69247) * num(get(a2_36360, NM(203), SITE(42695)))); }); (t69249 - ({ Value t69248 = get(b_36361, NM(4), SITE(42696)); (num(t69248) * num(get(b_36361, NM(203), SITE(42697)))); })); }));
}
// function 112859
Value w4330(const Call& c) { (void)c;   const Value q2_36643 = c.fn->held_()[0]; const double nl_36648 = num(c.fn->held_()[1]);  Value __36658 = c[0]; Value i_36659 = c[1]; 
return ({ Value t69946 = get(q2_36643, NM(257), SITE(43362)); add(t69946, Value(({ Value t69945 = get(q2_36643, NM(203), SITE(43363)); (num(t69945) * (truthy(({ const Value t69944 = get(q2_36643, NM(15), SITE(43364)); !truthy(t69944) ? t69944 : Value(less(get(q2_36643, NM(4), SITE(43365)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_36659)) / nl_36648)))) : (num(i_36659) / nl_36648))); }))); });
}
// function 113097
Value w4389(const Call& c) { (void)c;   const Value p_36934 = c.fn->held_()[0];  Value e_36936 = c[0]; 
return Value(equal(element(e_36936, 0.0), p_36934));
}
// deep4 113478
double f4434(Value s2_37252, Value off3_37220, Value sg_37224, Value sc_37216, Value M7_37225, Value cols3_37226, Value out10_37218) { 
double v_37253 = 1000000000.0;
for (Walk t70679(listed({get(s2_37252, NM(255), SITE(43966)), Value((num(({ Value t70680 = get(s2_37252, NM(255), SITE(43967)); add(t70680, get(s2_37252, NM(256), SITE(43968))); })) / 2.0)), get(s2_37252, NM(256), SITE(43969))})); t70679.next();) { Value x_37254 = t70679.now();
for (Walk t70681(listed({get(s2_37252, NM(127), SITE(43970)), ({ Value t70682 = get(s2_37252, NM(127), SITE(43971)); add(t70682, Value((num(get(s2_37252, NM(1006), SITE(43972))) / 2.0))); }), ({ Value t70683 = get(s2_37252, NM(127), SITE(43973)); add(t70683, get(s2_37252, NM(1006), SITE(43974))); })})); t70681.next();) { Value b_37255 = t70681.now();
{
Value p_37256 = f4430(x_37254, cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218); double o_37257 = std::fabs(num(({ Value t70685 = ({ const Value t70684[] = {p_37256}; call(off3_37220, undefined, t70684, uint32_t(1)); }); add(t70685, Value((num(sg_37224) * num(b_37255)))); }))); Value e_37258 = (less(sg_37224, Value(0.0), 0) ? get(p_37256, NM(1698), SITE(43975)) : get(p_37256, NM(1699), SITE(43976)));
(void)(v_37253 = ({ double t70688 = v_37253; Jmin(t70688, num((less(Value(o_37257), add(e_37258, Value(0.3)), 0) ? get(p_37256, NM(221), SITE(43977)) : ({ const Value t70686 = sc_37216; ({ const Value t70687[] = {p_37256, sg_37224, Value(o_37257), Value((num(M7_37225) - (num(sg_37224) * num(x_37254))))}; invoke(t70686, NM(1203), SITE(43978), t70687, uint32_t(4)); }); })))); }));
}
}
}
return v_37253;
}
// y 113680
Value f4463(Value i_37437, Value Y_37423, double s2_37427) { 
return add(Y_37423, Value((s2_37427 * num(add(i_37437, Value(0.65))))));
}
// function 115507
Value w4623(const Call& c) { (void)c;   const Value w_38454 = c.fn->held_()[0]; const Value name_38457 = c.fn->held_()[1];  Value p_38460 = c[0]; 
return ({ const Value t72932 = w_38454; ({ const Value t72933[] = {get(p_38460, NM(78), SITE(45490)), Value(function(w4624, "", 1, {name_38457}, 2))}; invoke(t72932, NM(329), SITE(45491), t72933, uint32_t(2)); }); });
}
// l 118673
Value f4691(double least_38842, Value y02_38833, Value y12_38834, Value z_38838, double d_38839, Value trim__38768, Value two8_38753, Value body__38767, Value D10_38762, Value A3_38746, Value high4_38745, Value S37_38744) { 
Value o2_38843 = Value(array());
{ Box* y_38844 = box(y02_38833);
for (bool t73459 = false;; t73459 = true) { if (t73459) { y_38844 = box(y_38844->v); (void)(y_38844->v = add(y_38844->v, Value(0.5)));
 } if (!less(y_38844->v, y12_38834, 0)) break;
(void)({ const Value t73460 = o2_38843; ({ const Value t73461[] = {({ Value t73464 = ({ const Value t73462 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t73463[] = {Value(function(w4692, "", 1, {z_38838, Value(d_38839), Value(reinterpret_cast<uint64_t>(y_38844), 0), A3_38746, high4_38745, S37_38744}, 2))}; invoke(t73462, NM(16), SITE(45752), t73463, uint32_t(1)); }); }); f4684(t73464, f4681(y_38844->v, trim__38768, two8_38753, body__38767), Value(least_38842), D10_38762); })}; invoke(t73460, NM(2), SITE(45753), t73461, uint32_t(1)); }); });
} }
return o2_38843;
}
// rear 118900
Value w4737(const Call& c) { (void)c;   const Value box10_39054 = c.fn->held_()[0]; const Value glass3_39058 = c.fn->held_()[1]; const double h4_39052 = num(c.fn->held_()[2]); const double W9_39055 = num(c.fn->held_()[3]); const double low9_39059 = num(c.fn->held_()[4]); const Value sec7_39056 = c.fn->held_()[5];  Value P15_39065 = c[0]; 
(void)({ const Value t73629 = P15_39065; ({ const Value t73630[] = {f4732(undefined, sec7_39056)}; invoke(t73629, NM(202), SITE(45886), t73630, uint32_t(1)); }); });
if (!truthy(box10_39054)) {
{
(void)({ const Value t73631 = P15_39065; ({ const Value t73632[] = {glass3_39058, TX(242)}; invoke(t73631, NM(202), SITE(45887), t73632, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73633 = P15_39065; ({ const Value t73634[] = {glue({TX(2575), Value((h4_39052 - 6.0))}), Value(0.8), TX(2576), Value(0.7)}; invoke(t73633, NM(204), SITE(45888), t73634, uint32_t(4)); }); });
}
(void)({ const Value t73635 = P15_39065; ({ const Value t73636[] = {TX(47), glue({TX(260), Value((W9_39055 * 0.72)), TX(1), Value((low9_39059 * 0.62)), TX(2577), Value((W9_39055 * 0.2)), TX(2578), Value((low9_39059 * 0.16)), TX(2577), Value(((-W9_39055) * 0.2)), TX(262)})}; invoke(t73635, NM(287), SITE(45889), t73636, uint32_t(2)); }); });
(void)({ const Value t73637 = P15_39065; ({ const Value t73638[] = {glue({TX(260), Value(((-W9_39055) * 0.9)), TX(1), Value((low9_39059 * 0.34)), TX(2577), Value((W9_39055 * 1.8)), TX(2578), Value((low9_39059 * 0.12)), TX(2577), Value(((-W9_39055) * 1.8)), TX(262)}), TX(356)}; invoke(t73637, NM(202), SITE(45890), t73638, uint32_t(2)); }); });
(void)({ const Value t73639 = P15_39065; ({ const Value t73640[] = {Value(0.0), Value((low9_39059 * 0.52)), Value(50.0), Value(11.0)}; invoke(t73639, NM(631), SITE(45891), t73640, uint32_t(4)); }); });
(void)({ const Value t73641 = P15_39065; ({ const Value t73642[] = {glue({TX(260), Value(((-W9_39055) * 0.8)), TX(2579), Value((W9_39055 * 1.6)), TX(2580), Value(((-W9_39055) * 1.6)), TX(262)}), TX(2581)}; invoke(t73641, NM(202), SITE(45892), t73642, uint32_t(2)); }); });
return undefined;
}
// function 119192
Value w4778(const Call& c) { (void)c;     Value p_39364 = c[0]; Value q2_39365 = c[1]; 
return Value((num(p_39364) - num(q2_39365)));
}
// us_ 119274
Value f4799(Value i_39444, Value ring7_39327) { 
return element(element(element(ring7_39327, i_39444), 0.0), 2.0);
}
// folk2 120290
Value f4923(Value P15_40143, Value x_40144, Value y_40145, double s2_40146, Value coat3_40147, Value skin3_40148, Value hair_40149, Value face5_40150) { Globals& G = *now_; if (missing(s2_40146)) s2_40146 = 1.0; if (missing(coat3_40147)) coat3_40147 = TX(2581); if (missing(skin3_40148)) skin3_40148 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_40149)) hair_40149 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face5_40150)) face5_40150 = Value(false); 
if (truthy(get(get(P15_40143, NM(143), SITE(46815)), NM(720), SITE(46816)))) {
return undefined;
}
Value d_40151 = glue({TX(260), ({ const Value t75432[] = {Value((num(x_40144) - (22.0 * s2_40146)))}; call(G.N4_4022, undefined, t75432, uint32_t(1)); }), TX(1), ({ const Value t75433[] = {Value((num(y_40145) - (38.0 * s2_40146)))}; call(G.N4_4022, undefined, t75433, uint32_t(1)); }), TX(2599), ({ const Value t75434[] = {Value((num(x_40144) - (23.0 * s2_40146)))}; call(G.N4_4022, undefined, t75434, uint32_t(1)); }), TX(1), ({ const Value t75435[] = {Value((num(y_40145) - (20.0 * s2_40146)))}; call(G.N4_4022, undefined, t75435, uint32_t(1)); }), TX(231), ({ const Value t75436[] = {Value((num(x_40144) - (12.0 * s2_40146)))}; call(G.N4_4022, undefined, t75436, uint32_t(1)); }), TX(1), ({ const Value t75437[] = {Value((num(y_40145) - (16.0 * s2_40146)))}; call(G.N4_4022, undefined, t75437, uint32_t(1)); }), TX(231), x_40144, TX(1), ({ const Value t75438[] = {Value((num(y_40145) - (15.0 * s2_40146)))}; call(G.N4_4022, undefined, t75438, uint32_t(1)); }), TX(2599), ({ const Value t75439[] = {add(x_40144, Value((12.0 * s2_40146)))}; call(G.N4_4022, undefined, t75439, uint32_t(1)); }), TX(1), ({ const Value t75440[] = {Value((num(y_40145) - (16.0 * s2_40146)))}; call(G.N4_4022, undefined, t75440, uint32_t(1)); }), TX(231), ({ const Value t75441[] = {add(x_40144, Value((23.0 * s2_40146)))}; call(G.N4_4022, undefined, t75441, uint32_t(1)); }), TX(1), ({ const Value t75442[] = {Value((num(y_40145) - (20.0 * s2_40146)))}; call(G.N4_4022, undefined, t75442, uint32_t(1)); }), TX(231), ({ const Value t75443[] = {add(x_40144, Value((22.0 * s2_40146)))}; call(G.N4_4022, undefined, t75443, uint32_t(1)); }), TX(1), ({ const Value t75444[] = {Value((num(y_40145) - (38.0 * s2_40146)))}; call(G.N4_4022, undefined, t75444, uint32_t(1)); }), TX(262)});
(void)({ const Value t75445 = P15_40143; ({ const Value t75446[] = {d_40151, coat3_40147}; invoke(t75445, NM(202), SITE(46817), t75446, uint32_t(2)); }); });
(void)({ const Value t75447 = P15_40143; ({ const Value t75448[] = {d_40151, Value((num(y_40145) - (38.0 * s2_40146))), Value((num(y_40145) - (14.0 * s2_40146))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t75447, NM(266), SITE(46818), t75448, uint32_t(4)); }); });
(void)({ const Value t75449 = P15_40143; ({ const Value t75450[] = {({ const Value t75451[] = {Value((num(x_40144) - (4.0 * s2_40146))), Value((num(y_40145) - (18.0 * s2_40146))), add(x_40144, Value((4.0 * s2_40146))), Value((num(y_40145) - (8.0 * s2_40146))), Value(2.0)}; call(G.bx2_4025, undefined, t75451, uint32_t(5)); }), skin3_40148}; invoke(t75449, NM(202), SITE(46819), t75450, uint32_t(2)); }); });
(void)({ const Value t75452 = P15_40143; ({ const Value t75453[] = {({ const Value t75454[] = {x_40144, y_40145, Value((8.0 * s2_40146)), Value((10.6 * s2_40146))}; call(G.ov2_4026, undefined, t75454, uint32_t(4)); }), (truthy(face5_40150) ? skin3_40148 : hair_40149)}; invoke(t75452, NM(202), SITE(46820), t75453, uint32_t(2)); }); });
if (truthy(face5_40150)) {
(void)({ const Value t75455 = P15_40143; ({ const Value t75456[] = {glue({TX(260), ({ const Value t75457[] = {Value((num(x_40144) - (8.4 * s2_40146)))}; call(G.N4_4022, undefined, t75457, uint32_t(1)); }), TX(1), ({ const Value t75458[] = {add(y_40145, Value((1.0 * s2_40146)))}; call(G.N4_4022, undefined, t75458, uint32_t(1)); }), TX(2599), ({ const Value t75459[] = {Value((num(x_40144) - (9.0 * s2_40146)))}; call(G.N4_4022, undefined, t75459, uint32_t(1)); }), TX(1), ({ const Value t75460[] = {add(y_40145, Value((14.0 * s2_40146)))}; call(G.N4_4022, undefined, t75460, uint32_t(1)); }), TX(231), ({ const Value t75461[] = {add(x_40144, Value((9.0 * s2_40146)))}; call(G.N4_4022, undefined, t75461, uint32_t(1)); }), TX(1), ({ const Value t75462[] = {add(y_40145, Value((14.0 * s2_40146)))}; call(G.N4_4022, undefined, t75462, uint32_t(1)); }), TX(231), ({ const Value t75463[] = {add(x_40144, Value((8.4 * s2_40146)))}; call(G.N4_4022, undefined, t75463, uint32_t(1)); }), TX(1), ({ const Value t75464[] = {add(y_40145, Value((1.0 * s2_40146)))}; call(G.N4_4022, undefined, t75464, uint32_t(1)); }), TX(2599), ({ const Value t75465[] = {add(x_40144, Value((5.0 * s2_40146)))}; call(G.N4_4022, undefined, t75465, uint32_t(1)); }), TX(1), ({ const Value t75466[] = {add(y_40145, Value((6.0 * s2_40146)))}; call(G.N4_4022, undefined, t75466, uint32_t(1)); }), TX(231), ({ const Value t75467[] = {Value((num(x_40144) - (5.0 * s2_40146)))}; call(G.N4_4022, undefined, t75467, uint32_t(1)); }), TX(1), ({ const Value t75468[] = {add(y_40145, Value((6.0 * s2_40146)))}; call(G.N4_4022, undefined, t75468, uint32_t(1)); }), TX(231), ({ const Value t75469[] = {Value((num(x_40144) - (8.4 * s2_40146)))}; call(G.N4_4022, undefined, t75469, uint32_t(1)); }), TX(1), ({ const Value t75470[] = {add(y_40145, Value((1.0 * s2_40146)))}; call(G.N4_4022, undefined, t75470, uint32_t(1)); }), TX(262)}), hair_40149}; invoke(t75455, NM(202), SITE(46821), t75456, uint32_t(2)); }); });
} else {
(void)({ const Value t75471 = P15_40143; ({ const Value t75472[] = {({ const Value t75473[] = {x_40144, Value((num(y_40145) - (8.6 * s2_40146))), Value((4.6 * s2_40146)), Value((3.0 * s2_40146))}; call(G.ov2_4026, undefined, t75473, uint32_t(4)); }), skin3_40148}; invoke(t75471, NM(202), SITE(46822), t75472, uint32_t(2)); }); });
}
return undefined;
}
// PARTS 124721
Value f4963(Value k_40358, Value rear2_40359, Value land2_40360) { Globals& G = *now_; 
if (equal(k_40358, TX(141))) {
return listed({TX(2642), (truthy(element(G.KINDS8_4051, rear2_40359)) ? rear2_40359 : TX(60))});
}
if (equal(k_40358, TX(1882))) {
return listed({TX(1881), TX(1883)});
}
if (equal(k_40358, TX(2643))) {
return listed({TX(2644), TX(2645)});
}
if (equal(k_40358, TX(640))) {
return listed({(truthy(({ const Value t76231 = Value(toStr(({ const Value t76230 = rear2_40359; truthy(t76230) ? t76230 : TX(2); }))); ({ const Value t76232[] = {TX(2131)}; invoke(t76231, NM(380), SITE(47140), t76232, uint32_t(1)); }); })) ? TX(2131) : TX(2133)), (truthy(({ const Value t76234 = Value(toStr(({ const Value t76233 = rear2_40359; truthy(t76233) ? t76233 : TX(2); }))); ({ const Value t76235[] = {TX(2647)}; invoke(t76234, NM(614), SITE(47141), t76235, uint32_t(1)); }); })) ? TX(2646) : TX(640))});
}
if ((equal(k_40358, TX(2648)) && equal(land2_40360, TX(64)))) {
return listed({TX(2649), null});
}
return listed({k_40358, ({ const Value t76236 = element(G.TOWS_4151, k_40358); truthy(t76236) ? t76236 : null; })});
}
// at15 136961
Value f4970(double u_40418, double v_40419, double S37_40415, double C6_40416) { 
return glue({({ const Value t76386 = Value(((30.0 + (S37_40415 * u_40418)) + (C6_40416 * v_40419))); ({ const Value t76387[] = {Value(1.0)}; invoke(t76386, NM(195), SITE(47222), t76387, uint32_t(1)); }); }), TX(1), ({ const Value t76388 = Value((((-13.0) + (C6_40416 * u_40418)) - (S37_40415 * v_40419))); ({ const Value t76389[] = {Value(1.0)}; invoke(t76388, NM(195), SITE(47223), t76389, uint32_t(1)); }); })});
}
// function 137875
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40508 = c.fn->held_()[0];  Value h4_40518 = c[0]; 
return listed({add(get(h4_40518, NM(126), SITE(47319)), Value(20.0)), Value((num(get(h4_40518, NM(127), SITE(47320))) - 20.0)), Value((equal(get(h4_40518, NM(57), SITE(47322)), TX(2182)) ? 0.7 : (equal(get(h4_40518, NM(57), SITE(47321)), TX(213)) ? 1.6 : 3.0))), get(({ const Value t76508[] = {w_40508, h4_40518, Value((-1.0))}; call(G.linesOf_3781, undefined, t76508, uint32_t(3)); }), NM(1649), SITE(47323))});
}
// function 137894
Value w4998(const Call& c) { (void)c;     Value i_40556 = c[0]; 
return Value((equal(get(i_40556, NM(57), SITE(47345)), TX(41)) || equal(get(i_40556, NM(57), SITE(47346)), TX(42))));
}
// function 141463
Value w5039(const Call& c) { (void)c;   const Value a2_40972 = c.fn->held_()[0]; const Value n3_40974 = c.fn->held_()[1]; const Value e_40973 = c.fn->held_()[2];  Value p_40975 = c[0]; Value i_40976 = c[1]; 
Value b_40977 = element(a2_40972, Jmod(num(add(i_40976, Value(1.0))), num(n3_40974))); Value c2_40978 = element(a2_40972, Jmod((num(add(i_40976, n3_40974)) - 1.0), num(n3_40974))); double x_40979 = ({ Value t77402 = element(b_40977, 0.0); (num(t77402) - num(element(c2_40978, 0.0))); }); double y_40980 = ({ Value t77403 = element(b_40977, 1.0); (num(t77403) - num(element(c2_40978, 1.0))); }); double l_40981 = ({ const double t77404 = Jhypot(x_40979, y_40980); truthy(t77404) ? t77404 : 1.0; });
return listed({Value(({ Value t77405 = element(p_40975, 0.0); (num(t77405) - ((y_40980 / l_40981) * num(e_40973))); })), ({ Value t77406 = element(p_40975, 1.0); add(t77406, Value(((x_40979 / l_40981) * num(e_40973)))); })});
}
// function 158767
Value w5196(const Call& c) { (void)c;     Value f3_41971 = c[0]; 
return get(f3_41971, NM(508), SITE(49412));
}
// ctx 159763
Value f5308(Value s2_42290, Box* n3_42197, Value D10_42196) { 
Value st4_42291 = ({ const Value t80168 = get(s2_42290, NM(2062), SITE(50202)); truthy(t80168) ? t80168 : made(SHAPE(782), {Value(object()), Value(object())}); }); Value bests_42292 = ({ const Value t80171 = ({ const Value t80169 = global(NM(51), SITE(50203)); ({ const Value t80170[] = {get(get(s2_42290, NM(1993), SITE(50204)), NM(2085), SITE(50205))}; invoke(t80169, NM(52), SITE(50206), t80170, uint32_t(1)); }); }); ({ const Value t80172[] = {Value(function(w5309, "", 1, {}, 2))}; invoke(t80171, NM(16), SITE(50207), t80172, uint32_t(1)); }); }); Value best2_42293 = element(({ const Value t80173 = bests_42292; ({ const Value t80174[] = {Value(function(w5310, "", 2, {}, 2))}; invoke(t80173, NM(68), SITE(50208), t80174, uint32_t(1)); }); }), 0.0); Value both_42294 = ({ const Value t80178 = ({ const Value t80175 = global(NM(51), SITE(50209)); ({ const Value t80176[] = {({ const Value t80177 = get(get(s2_42290, NM(1993), SITE(50210)), NM(363), SITE(50211)); truthy(t80177) ? t80177 : Value(object()); })}; invoke(t80175, NM(469), SITE(50212), t80176, uint32_t(1)); }); }); ({ const Value t80179[] = {Value(function(w5311, "", 1, {s2_42290}, 2))}; invoke(t80178, NM(381), SITE(50213), t80179, uint32_t(1)); }); });
return made(SHAPE(783), {s2_42290, get(st4_42291, NM(202), SITE(50214)), get(st4_42291, NM(1983), SITE(50215)), Value(f5307(s2_42290, D10_42196)), ({ const Value t80180 = D10_42196; ({ const Value t80181[] = {s2_42290}; invoke(t80180, NM(1379), SITE(50216), t80181, uint32_t(1)); }); }), ({ const Value t80182 = best2_42293; !truthy(t80182) ? t80182 : element(best2_42293, 1.0); }), (truthy(both_42294) ? element(get(get(s2_42290, NM(1993), SITE(50217)), NM(2085), SITE(50218)), both_42294) : Value(0.0)), (truthy(both_42294) ? element(get(get(s2_42290, NM(1993), SITE(50219)), NM(363), SITE(50220)), both_42294) : Value(0.0)), ({ const Value t80184 = get(get(st4_42291, NM(202), SITE(50221)), NM(299), SITE(50222)); !t80184.none() ? t80184 : Value((less(get(get(s2_42290, NM(1993), SITE(50223)), NM(2086), SITE(50224)), Value(4.0), 1) && (({ Value t80183 = get(get(s2_42290, NM(1993), SITE(50225)), NM(2086), SITE(50226)); (num(t80183) / Jmax(1.0, num(get(get(s2_42290, NM(1993), SITE(50227)), NM(1103), SITE(50228))))); }) > 0.55))); })});
}
Value w5308(const Call& c) { (void)c; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1]; return Value(f5308(c[0], n3_42197, D10_42196)); }
// listing 160714
Value f5388(Value s2_42570, Value i_42571, Value wear5_42572) { Globals& G = *now_; 
Value w_42573 = ({ const Value t81056 = wear5_42572; !t81056.none() ? t81056 : ({ const Value t81055[] = {Value((0.15 + (0.7 * f5326(s2_42570))))}; call(G.clamp31_5055, undefined, t81055, uint32_t(1)); }); }); Value car3_42574 = f5340(s2_42570, i_42571, w_42573); double v_42575 = f5342(car3_42574); Value blind_42576 = ({ const Value t81057 = get(car3_42574, NM(1992), SITE(50952)); ({ const Value t81058[] = {Value(function(w5389, "", 2, {s2_42570, i_42571}, 2)), Value(0.0)}; invoke(t81057, NM(470), SITE(50953), t81058, uint32_t(2)); }); });
Value mood_42577 = ({ const Value t81059[] = {s2_42570, listed({TX(3233), TX(239), TX(239), TX(3115)})}; call(G.pick4_5064, undefined, t81059, uint32_t(2)); }); Value ask2_42578 = ({ const Value t81060[] = {Value(({ Value t81062 = add(Value(v_42575), blind_42576); (num(t81062) * num((equal(mood_42577, TX(3115)) ? Value(1.02) : ({ const Value t81061[] = {s2_42570, Value(1.06), Value(1.24)}; call(G.between5_5065, undefined, t81061, uint32_t(3)); })))); }))}; call(G.round52_5060, undefined, t81060, uint32_t(1)); });
return made(SHAPE(820), {Value(({ const Value t81063 = s2_42570; const double t81065 = num(get(t81063, NM(50), SITE(50954))); const double t81066 = (t81065 + 1.0); set(t81063, NM(50), Value(t81066), SITE(50955)); t81065; })), car3_42574, ask2_42578, mood_42577, ({ Value t81068 = add(({ const Value t81067[] = {s2_42570}; call(G.stamp2_5173, undefined, t81067, uint32_t(1)); }), Value(1.0)); add(t81068, Value(std::floor((f5326(s2_42570) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5391(s2_42570, i_42571, mood_42577)});
}
// function 162068
Value w5455(const Call& c) { (void)c;     Value x_42801 = c[0]; 
return get(x_42801, NM(146), SITE(51721));
}
// function 162106
Value w5462(const Call& c) { Globals& G = *now_; (void)c;   const Value e_42810 = c.fn->held_()[0];  Value x_42816 = c[0]; Value y_42817 = c[1]; 
return Value(({ Value t81944 = ({ const Value t81942[] = {element(get(e_42810, NM(2179), SITE(51770)), x_42816)}; call(G.isRival_5177, undefined, t81942, uint32_t(1)); }); (num(t81944) - num(({ const Value t81943[] = {element(get(e_42810, NM(2179), SITE(51771)), y_42817)}; call(G.isRival_5177, undefined, t81943, uint32_t(1)); }))); }));
}
// function 162106
Value w5463(const Call& c) { (void)c;   const Value e_42810 = c.fn->held_()[0];  Value k3_42818 = c[0]; 
return Value(({ Value t81945 = element(get(e_42810, NM(2179), SITE(51772)), k3_42818); !equal(t81945, get(e_42810, NM(2178), SITE(51773))); }));
}
// recordRun 162477
Value f5492(Value s2_42962, Value e_42963, Value car3_42964, Value me_42965, Value dead2_42966) { Globals& G = *now_; 
({ const Value t82542 = e_42963; const Value t82544 = get(t82542, NM(1488), SITE(52462)); const double t82545 = (num(t82544) - 1.0); set(t82542, NM(1488), Value(t82545), SITE(52463)); t82545; });
if (truthy(dead2_42966)) {
{
(void)({ const Value t82546 = get(e_42963, NM(2117), SITE(52464)); ({ const Value t82547[] = {dead2_42966}; invoke(t82546, NM(2), SITE(52465), t82547, uint32_t(1)); }); });
(void)({ const bool t82548 = true; set(e_42963, NM(2010), Value(t82548), SITE(52466)); t82548; });
}
}
bool good_42967 = (!looseEqual(get(me_42965, NM(2130), SITE(52467)), null) && less(get(me_42965, NM(1508), SITE(52468)), Value(0.0), 3));
if (!truthy(get(e_42963, NM(486), SITE(52469)))) {
{
if ((good_42967 && ({ Value t82549 = get(me_42965, NM(2130), SITE(52470)); less(t82549, get(e_42963, NM(912), SITE(52471)), 0); }))) {
{
(void)({ const Value t82550 = get(me_42965, NM(2130), SITE(52472)); set(e_42963, NM(486), t82550, SITE(52473)); t82550; });
(void)({ const Value t82554 = glue({({ const Value t82551[] = {get(me_42965, NM(2130), SITE(52474)), Value(3.0)}; call(G.sec5_5061, undefined, t82551, uint32_t(2)); }), TX(3492), ({ const Value t82552[] = {get(e_42963, NM(912), SITE(52475)), Value(3.0)}; call(G.sec5_5061, undefined, t82552, uint32_t(2)); }), TX(2834), ((less(get(e_42963, NM(1488), SITE(52477)), Value(0.0), 1) && !truthy(dead2_42966)) ? glue({TX(3493), ({ const Value t82553[] = {Value((num(get(me_42965, NM(2130), SITE(52476))) * 1.01)), Value(3.0)}; call(G.sec5_5061, undefined, t82553, uint32_t(2)); }), TX(3494)}) : TX(3495))}); set(e_42963, NM(2211), t82554, SITE(52478)); t82554; });
}
} else {
(void)({ const Value t82559 = (looseEqual(get(me_42965, NM(2130), SITE(52484)), null) ? TX(3410) : (less(get(me_42965, NM(1508), SITE(52483)), Value(0.0), 0) ? glue({({ const Value t82555[] = {get(me_42965, NM(2130), SITE(52479)), Value(3.0)}; call(G.sec5_5061, undefined, t82555, uint32_t(2)); }), TX(3496), ({ const Value t82556[] = {get(e_42963, NM(912), SITE(52480)), Value(3.0)}; call(G.sec5_5061, undefined, t82556, uint32_t(2)); }), TX(2873)}) : glue({({ const Value t82557[] = {get(me_42965, NM(2130), SITE(52481)), Value(3.0)}; call(G.sec5_5061, undefined, t82557, uint32_t(2)); }), TX(3492), ({ const Value t82558[] = {get(e_42963, NM(912), SITE(52482)), Value(3.0)}; call(G.sec5_5061, undefined, t82558, uint32_t(2)); }), TX(2873)}))); set(e_42963, NM(2211), t82559, SITE(52485)); t82559; });
}
(void)({ const Value t82560 = ((less(get(e_42963, NM(1488), SITE(52486)), Value(0.0), 1) && !truthy(dead2_42966)) ? TX(3387) : TX(3413)); set(e_42963, NM(1820), t82560, SITE(52487)); t82560; });
if (truthy(({ const Value t82562 = get(e_42963, NM(486), SITE(52488)); !truthy(t82562) ? t82562 : ({ const bool t82561 = less(get(e_42963, NM(1488), SITE(52489)), Value(0.0), 2); t82561 ? Value(t82561) : dead2_42966; }); }))) {
{
(void)({ const Value t82563 = get(e_42963, NM(2117), SITE(52490)); ({ const Value t82564[] = {TX(3497)}; invoke(t82563, NM(2), SITE(52491), t82564, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_42967 && ({ Value t82565 = get(me_42965, NM(2130), SITE(52492)); less(t82565, Value((num(get(e_42963, NM(486), SITE(52493))) * 1.01)), 2); }))) {
{
double et_42968 = ({ Value t82566 = get(e_42963, NM(486), SITE(52494)); Jmin(num(t82566), num(get(me_42965, NM(2130), SITE(52495)))); });
(void)({ Value t82569 = get(s2_42962, NM(1151), SITE(52497)); Value t82570 = glue({get(car3_42964, NM(141), SITE(52498)), TX(2873), get(e_42963, NM(1374), SITE(52499))}); ({ const Value t82568 = made(SHAPE(858), {({ const Value t82567[] = {Value(et_42968)}; call(G.r3_5057, undefined, t82567, uint32_t(1)); }), get(s2_42962, NM(422), SITE(52496))}); put(t82569, t82570, t82568); t82568; }); });
(void)({ const bool t82571 = true; set(e_42963, NM(2201), Value(t82571), SITE(52500)); t82571; });
(void)({ const Value t82572 = TX(3414); set(e_42963, NM(1820), t82572, SITE(52501)); t82572; });
(void)({ const Value t82575 = glue({({ const Value t82573[] = {get(me_42965, NM(2130), SITE(52502)), Value(3.0)}; call(G.sec5_5061, undefined, t82573, uint32_t(2)); }), TX(3498), ({ const Value t82574[] = {Value(et_42968), Value(3.0)}; call(G.sec5_5061, undefined, t82574, uint32_t(2)); }), TX(2873)}); set(e_42963, NM(2211), t82575, SITE(52503)); t82575; });
}
} else {
{
(void)({ const Value t82576 = TX(3413); set(e_42963, NM(1820), t82576, SITE(52504)); t82576; });
(void)({ const Value t82578 = (looseEqual(get(me_42965, NM(2130), SITE(52506)), null) ? TX(3499) : glue({({ const Value t82577[] = {get(me_42965, NM(2130), SITE(52505)), Value(3.0)}; call(G.sec5_5061, undefined, t82577, uint32_t(2)); }), TX(3500)})); set(e_42963, NM(2211), t82578, SITE(52507)); t82578; });
}
}
return undefined;
}
// function 162595
Value w5497(const Call& c) { (void)c;     Value x_42990 = c[0]; 
return ({ const Value t82813 = regex(TX(3572), ""); ({ const Value t82814[] = {x_42990}; invoke(t82813, NM(231), SITE(52751), t82814, uint32_t(1)); }); });
}
// function 162927
Value w5557(const Call& c) { (void)c;     Value g_43145 = c[0]; 
return Value(equal(get(g_43145, NM(82), SITE(53338)), TX(2922)));
}
// function 162933
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43097 = c.fn->held_()[0];  Value d_43148 = c[0]; 
return lengthOf(({ const Value t83441[] = {car3_43097, d_43148}; call(G.lastRuns_5166, undefined, t83441, uint32_t(2)); }), SITE(53342));
}
// P15 163607
Value f5582(Value x_43215, double y_43216, double at15_43203, double S37_43192, double g_43204) { 
return listed({Value((at15_43203 + (num(x_43215) * S37_43192))), Value((g_43204 + (y_43216 * S37_43192)))});
}
// cat 164688
Value f5678(Value p_43577, Value t_43578, Value s2_43579) { if (missing(s2_43579)) s2_43579 = Value(object()); 
Value f3_43580 = TX(3988); double tail3_43581 = (std::sin((num(t_43578) * 1.3)) * 0.05); bool blink2_43582 = (Jmod(num(t_43578), 5.3) < 0.15); Value up6_43583 = get(s2_43579, NM(2262), SITE(54030));
(void)({ const Value t84457 = p_43577; ({ const Value t84458[] = {glue({TX(3989), Value((0.37 + tail3_43581)), TX(3990), Value((0.36 + tail3_43581)), TX(3991), Value((0.33 + tail3_43581)), TX(3992)}), Value(0.0), f3_43580, Value(0.035)}; invoke(t84457, NM(248), SITE(54031), t84458, uint32_t(4)); }); });
(void)({ const Value t84459 = p_43577; ({ const Value t84460[] = {TX(3993), f3_43580}; invoke(t84459, NM(248), SITE(54032), t84460, uint32_t(2)); }); });
(void)({ const Value t84461 = p_43577; ({ const Value t84462[] = {TX(3994), f3_43580}; invoke(t84461, NM(248), SITE(54033), t84462, uint32_t(2)); }); });
(void)({ const Value t84463 = p_43577; ({ const Value t84464[] = {TX(3995), f3_43580, f3_43580, Value(0.008)}; invoke(t84463, NM(248), SITE(54034), t84464, uint32_t(4)); }); });
(void)({ const Value t84465 = p_43577; ({ const Value t84466[] = {TX(3996), TX(3997), Value(0.0)}; invoke(t84465, NM(248), SITE(54035), t84466, uint32_t(3)); }); });
for (Walk t84467(listed({Value(0.065), Value(0.13)})); t84467.next();) { Value a2_43584 = t84467.now();
if (blink2_43582) { (void)({ const Value t84468 = p_43577; ({ const Value t84469[] = {listed({listed({Value((num(a2_43584) - 0.014)), Value(0.2)}), listed({add(a2_43584, Value(0.014)), Value(0.2)})}), TX(1747), Value(0.006)}; invoke(t84468, NM(204), SITE(54036), t84469, uint32_t(3)); }); });
 } else { (void)({ const Value t84470 = p_43577; ({ const Value t84471[] = {a2_43584, Value(0.2), Value(0.015), Value((truthy(up6_43583) ? 0.018 : 0.012)), TX(3998), Value(0.0)}; invoke(t84470, NM(247), SITE(54037), t84471, uint32_t(6)); }); });
 }
}
(void)({ const Value t84472 = p_43577; ({ const Value t84473[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3999), Value(0.0)}; invoke(t84472, NM(254), SITE(54038), t84473, uint32_t(3)); }); });
return undefined;
}
Value w5678(const Call& c) { (void)c;  return Value(f5678(c[0], c[1], c[2])); }
// function 164898
Value w5691(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43645 = c[0]; 
(void)({ const Value t84559 = p2_43645; ({ const Value t84560[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84559, NM(341), SITE(54097), t84560, uint32_t(3)); }); });
(void)({ const Value t84561[] = {p2_43645, Value(0.16), Value(0.4)}; call(G.jack_1778, undefined, t84561, uint32_t(3)); });
(void)({ const Value t84562[] = {p2_43645, Value(0.16)}; call(G.wood3_5396, undefined, t84562, uint32_t(2)); });
return undefined;
}
// function 165323
Value w5738(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43821 = c[0]; 
(void)({ const Value t84929 = p2_43821; ({ const Value t84930[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4058)}; invoke(t84929, NM(158), SITE(54291), t84930, uint32_t(5)); }); });
(void)({ const Value t84931 = p2_43821; ({ const Value t84932[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4085)}; invoke(t84931, NM(158), SITE(54292), t84932, uint32_t(5)); }); });
(void)({ const Value t84933 = p2_43821; ({ const Value t84934[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4086), Value(0.0)}; invoke(t84933, NM(247), SITE(54293), t84934, uint32_t(6)); }); });
Value C6_43822 = TX(4087); Value q3_43823 = ({ const Value t84937 = ({ Value t84936 = G.SAID_5434; element(t84936, ({ const Value t84935 = get(s2_43745, NM(2277), SITE(54294)); !t84935.none() ? t84935 : Value(0.0); })); }); ({ const Value t84938[] = {TX(333)}; invoke(t84937, NM(20), SITE(54295), t84938, uint32_t(1)); }); });
(void)({ const Value t84939 = p2_43821; ({ const Value t84940[] = {element(q3_43823, 0.0), Value(0.43), Value(0.45), Value(0.095), C6_43822}; invoke(t84939, NM(153), SITE(54296), t84940, uint32_t(5)); }); });
(void)({ const Value t84941 = p2_43821; ({ const Value t84942[] = {element(q3_43823, 1.0), Value(0.43), Value(0.33), Value(0.095), C6_43822}; invoke(t84941, NM(153), SITE(54297), t84942, uint32_t(5)); }); });
(void)({ const Value t84943 = p2_43821; ({ const Value t84944[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4088), Value(0.008)}; invoke(t84943, NM(204), SITE(54298), t84944, uint32_t(3)); }); });
(void)({ const Value t84945 = p2_43821; ({ const Value t84946[] = {TX(4089), Value(0.2), Value(0.17), Value(0.06), TX(4090)}; invoke(t84945, NM(153), SITE(54299), t84946, uint32_t(5)); }); });
(void)({ const Value t84947 = p2_43821; ({ const Value t84948[] = {TX(4091), Value(0.2), Value(0.1), Value(0.06), TX(4090)}; invoke(t84947, NM(153), SITE(54300), t84948, uint32_t(5)); }); });
(void)({ const Value t84949 = p2_43821; ({ const Value t84950[] = {TX(4092), Value(0.2), Value(0.03), Value(0.06), TX(4090)}; invoke(t84949, NM(153), SITE(54301), t84950, uint32_t(5)); }); });
{ double n3_43824 = 0.0;
for (; ({ double t84953 = n3_43824; less(Value(t84953), ({ const Value t84952 = get(s2_43745, NM(2278), SITE(54302)); truthy(t84952) ? t84952 : Value(1.0); }), 0); }); (n3_43824 = (n3_43824 + 1.0))) {
{
double a2_43825 = ({ double t84954 = (0.46 + (n3_43824 * 0.035)); (t84954 + (double(i32((n3_43824 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_43824, 5.0) == 4.0)) {
(void)({ const Value t84955 = p2_43821; ({ const Value t84956[] = {listed({listed({Value((a2_43825 - 0.13)), Value(0.07)}), listed({Value((a2_43825 - 0.02)), Value(0.15)})}), C6_43822, Value(0.008)}; invoke(t84955, NM(204), SITE(54303), t84956, uint32_t(3)); }); });
} else {
(void)({ const Value t84957 = p2_43821; ({ const Value t84958[] = {listed({listed({Value(a2_43825), Value(0.06)}), listed({Value((a2_43825 + 0.004)), Value(0.16)})}), C6_43822, Value(0.008)}; invoke(t84957, NM(204), SITE(54304), t84958, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84959 = p2_43821; ({ const Value t84960[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4093)}; invoke(t84959, NM(158), SITE(54305), t84960, uint32_t(5)); }); });
(void)({ const Value t84961 = p2_43821; ({ const Value t84962[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4094)}; invoke(t84961, NM(158), SITE(54306), t84962, uint32_t(5)); }); });
return undefined;
}
// function 166145
Value w5799(const Call& c) { (void)c;   const Value R5_44029 = c.fn->held_()[0];  Value q2_44057 = c[0]; 
return Value((num(q2_44057) * (0.86 + (0.28 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))))));
}
// function 166222
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const double W9_44044 = num(c.fn->held_()[0]); const Value R5_44029 = c.fn->held_()[1]; const Value dim15_44032 = c.fn->held_()[2]; const Value D10_44030 = c.fn->held_()[3];  Value p2_44091 = c[0]; 
{ double a2_44092 = (-0.6);
for (; (a2_44092 < (W9_44044 + 0.4)); (void)(a2_44092 = (a2_44092 + 0.21))) {
{
double u_44093 = (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t85658 = p2_44091; ({ const Value t85659[] = {Value(a2_44092), Value(0.0), Value(0.21), Value(4.9), ({ const Value t85660[] = {({ const Value t85661[] = {({ const Value t85662[] = {get(D10_44030, NM(367), SITE(54690))}; call(G.hex12_5480, undefined, t85662, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_44093)}; call(G.mixc16_5478, undefined, t85661, uint32_t(3)); })}; call(dim15_44032, undefined, t85660, uint32_t(1)); })}; invoke(t85658, NM(158), SITE(54691), t85659, uint32_t(5)); }); });
}
} }
(void)({ const Value t85663 = p2_44091; ({ const Value t85664[] = {Value((-0.6)), Value(0.0), Value((W9_44044 + 1.0)), Value(0.3), ({ const Value t85665[] = {TX(4189)}; call(dim15_44032, undefined, t85665, uint32_t(1)); })}; invoke(t85663, NM(158), SITE(54692), t85664, uint32_t(5)); }); });
return undefined;
}
// function 166358
Value w5832(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1]; const Value s2_44021 = c.fn->held_()[2];  Value p2_44141 = c[0]; 
(void)({ const Value t85914 = p2_44141; ({ const Value t85915[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t85914, NM(341), SITE(54780), t85915, uint32_t(3)); }); });
(void)({ const Value t85916 = p2_44141; ({ const Value t85917[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t85918[] = {TX(4237)}; call(dim15_44032, undefined, t85918, uint32_t(1)); })}; invoke(t85916, NM(254), SITE(54781), t85917, uint32_t(2)); }); });
(void)({ const Value t85919 = p2_44141; ({ const Value t85920[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t85921[] = {TX(4238)}; call(dim15_44032, undefined, t85921, uint32_t(1)); })}; invoke(t85919, NM(254), SITE(54782), t85920, uint32_t(2)); }); });
(void)({ const Value t85922 = p2_44141; ({ const Value t85923[] = {Value(0.1), Value(0.08), Value(0.08), TX(1796)}; invoke(t85922, NM(143), SITE(54783), t85923, uint32_t(4)); }); });
(void)({ const Value t85924 = p2_44141; ({ const Value t85925[] = {get(D10_44030, NM(1222), SITE(54784)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t85926[] = {TX(4227)}; call(dim15_44032, undefined, t85926, uint32_t(1)); })}; invoke(t85924, NM(153), SITE(54785), t85925, uint32_t(5)); }); });
(void)({ const Value t85927 = p2_44141; ({ const Value t85928[] = {(truthy(get(s2_44021, NM(2293), SITE(54786))) ? TX(4239) : TX(4240)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t85929[] = {TX(4227)}; call(dim15_44032, undefined, t85929, uint32_t(1)); })}; invoke(t85927, NM(153), SITE(54787), t85928, uint32_t(5)); }); });
return undefined;
}
// view 168352
Value w5985(const Call& c) { (void)c;   const bool v_44571 = truthy(c.fn->held_()[0]); const Value G17_44570 = c.fn->held_()[1]; const Value P15_44569 = c.fn->held_()[2];  Value t_44579 = c[0]; 
return ((v_44571 && less(t_44579, Value(7.0), 1)) ? listed({Value((num(get(G17_44570, NM(1996), SITE(55478))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_44569, NM(160), SITE(55479)), Value(1.15), Value(1.35)}));
}
// at 168417
Value w6007(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44635 = c.fn->held_()[0]; const Value X_44639 = c.fn->held_()[1]; const Value P15_44634 = c.fn->held_()[2]; const Value d_44633 = c.fn->held_()[3]; const double dies_44637 = num(c.fn->held_()[4]); const Value pitch_44640 = c.fn->held_()[5]; const double len2_44638 = num(c.fn->held_()[6]);  Value t_44643 = c[0]; 
double dx_44644 = f6005(t_44643); Value m3_44645 = ({ Value t87263 = listed({listed({Value(0.0), get(G17_44635, NM(160), SITE(55542)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44635, NM(160), SITE(55543))) - 0.1)), TX(70), made(SHAPE(502), {Value(1.0)})}), listed({Value(6.4), X_44639, TX(1320), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.4), X_44639, TX(1114), made(SHAPE(231), {Value((-1.0))})})}); f5679(t_44643, TX(2952), t87263, Value(object())); }); Value h4_44646 = ({ Value t87264 = listed({listed({Value(0.0), add(get(P15_44634, NM(327), SITE(55544)), Value(0.5)), TX(70)}), listed({Value(5.0), add(get(P15_44634, NM(327), SITE(55545)), Value(0.5)), TX(70)}), listed({Value(8.0), add(X_44639, Value(0.8)), TX(1252), made(SHAPE(140), {TX(4477)})})}); f5679(t_44643, TX(4406), t87264, made(SHAPE(231), {Value((-1.0))})); });
if (equal(get(h4_44646, NM(144), SITE(55546)), TX(1252))) {
{
(void)eraseName(h4_44646, NM(58));
}
}
return made(SHAPE(948), {({ Obj* t87265 = object(8); t87265->put(NM(267), Value(dx_44644)); t87265->put(NM(676), Value(less(t_44643, Value(4.5), 0))); t87265->put(NM(565), Value((dx_44644 / num(get(get(G17_44635, NM(387), SITE(55547)), NM(158), SITE(55548)))))); t87265->put(NM(499), Value((dx_44644 / num(get(get(G17_44635, NM(387), SITE(55549)), NM(158), SITE(55550)))))); t87265->put(NM(487), Value(0.0)); copyInto(t87265, ({ const Value t87266[] = {d_44633}; call(G.low7_5565, undefined, t87266, uint32_t(1)); })); t87265->put(NM(73), Value(true)); t87265->put(NM(2291), Value((less(t_44643, Value(dies_44637), 0) ? (0.014 * std::sin((num(t_44643) * 60.0))) : 0.0))); Value{t87265}; }), ({ const Value t87267 = listed({(truthy(get(m3_44645, NM(1070), SITE(55551))) ? null : m3_44645), h4_44646}); ({ const Value t87268[] = {global(NM(531), SITE(55552))}; invoke(t87267, NM(53), SITE(55553), t87268, uint32_t(1)); }); }), listed({({ const Value t87269[] = {d_44633, G17_44635, pitch_44640, Value(dx_44644), Value(0.0), made(SHAPE(954), {Value((0.9 * (1.0 - num(({ const Value t87270[] = {t_44643, Value(4.0), Value(10.0)}; call(G.S19_5543, undefined, t87270, uint32_t(3)); })))))})}; call(G.ghost_5568, undefined, t87269, uint32_t(6)); })}), Value(function(w6008, "fx", 2, {G17_44635, t_44643, Value(len2_44638), Value(dx_44644)}, 2)), listed({Value(function(w6009, "", 1, {h4_44646}, 2))})});
}
// function 168485
Value w6031(const Call& c) { (void)c;   const Value P15_44710 = c.fn->held_()[0];  Value m3_44727 = c[0]; 
return ({ const Value t87406 = ({ const Value t87404 = m3_44727; !truthy(t87404) ? t87404 : Value(({ Value t87403 = get(m3_44727, NM(7), SITE(55659)); less(t87403, Value((num(get(P15_44710, NM(12), SITE(55660))) - 0.5)), 1); })); }); !truthy(t87406) ? t87406 : Value(({ Value t87405 = get(m3_44727, NM(7), SITE(55661)); less(t87405, add(get(P15_44710, NM(327), SITE(55662)), Value(0.4)), 0); })); });
}
// function 168515
Value w6047(const Call& c) { (void)c;     Value p4_44763 = c[0]; 
return f1865(p4_44763, undefined);
}
// at 169103
Value w6180(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45265 = c.fn->held_()[0]; const double sx_45266 = num(c.fn->held_()[1]); const Value y_45267 = c.fn->held_()[2]; const Value c2_45263 = c.fn->held_()[3];  Value t_45268 = c[0]; 
Value u_45269 = ({ const Value t88391[] = {t_45268, Value(0.7), Value(1.4)}; call(G.S21_5601, undefined, t88391, uint32_t(3)); }); Value hx7_45270 = ({ const Value t88392[] = {add(x02_45265, Value(0.42)), Value((sx_45266 + 0.04)), u_45269}; call(G.mix27_5597, undefined, t88392, uint32_t(3)); }); Value hy2_45271 = ({ const Value t88393[] = {Value(1.12), add(y_45267, Value(0.09)), u_45269}; call(G.mix27_5597, undefined, t88393, uint32_t(3)); }); Value m3_45272 = ({ Value t88394 = get(c2_45263, NM(696), SITE(56264)); Value t88395 = listed({listed({Value(0.0), x02_45265, TX(4152)}), listed({Value(1.55), x02_45265, TX(212), made(SHAPE(140), {TX(4002)})}), listed({Value(3.2), x02_45265, TX(4152)})}); f5679(t_45268, t88394, t88395, made(SHAPE(231), {Value(1.0)})); });
(void)({ const Value t88396 = made(SHAPE(1023), {Value((less(t_45268, Value(1.55), 0) ? (0.5 * num(u_45269)) : (less(t_45268, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_45272, NM(794), t88396, SITE(56265)); t88396; });
if (less(t_45268, Value(1.55), 0)) {
(void)f5680(m3_45272, hx7_45270, hy2_45271, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45268, Value(3.2), 0)) {
(void)f5680(m3_45272, Value(sx_45266), ({ Value t88398 = add(y_45267, Value(0.14)); add(t88398, Value((0.03 * num(({ const Value t88397[] = {t_45268, Value(1.62)}; call(G.swing2_5378, undefined, t88397, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5680(m3_45272, add(x02_45265, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1013), {made(SHAPE(1024), {Value(({ Value t88401 = ({ const Value t88399[] = {t_45268, Value(0.06), Value(0.42)}; call(G.S21_5601, undefined, t88399, uint32_t(3)); }); (num(t88401) * (1.0 - num(({ const Value t88400[] = {t_45268, Value(3.45), Value(3.85)}; call(G.S21_5601, undefined, t88400, uint32_t(3)); })))); }))}), listed({m3_45272}), (less(t_45268, Value(3.6), 0) ? listed({Value(function(w6181, "", 1, {hx7_45270, hy2_45271, t_45268}, 2))}) : Value(array()))});
}
// at 169217
Value w6203(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45345 = num(c.fn->held_()[0]); const Value clear2_45346 = c.fn->held_()[1]; const Value c2_45340 = c.fn->held_()[2]; const Value G17_45341 = c.fn->held_()[3]; const Value H1_45344 = c.fn->held_()[4]; const Value H22_45348 = c.fn->held_()[5]; const Value d_45347 = c.fn->held_()[6]; const Value far7_45349 = c.fn->held_()[7]; const Value i1_45342 = c.fn->held_()[8]; const Value i2_45343 = c.fn->held_()[9];  Value t_45356 = c[0]; 
bool a2_45357 = less(t_45356, Value(3.75), 0); Value y_45358 = (a2_45357 ? ({ const Value t88531[] = {Value(y02_45345), clear2_45346, ({ const Value t88532[] = {t_45356, Value(0.3), Value(2.1)}; call(G.S21_5601, undefined, t88532, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88531, uint32_t(3)); }) : ({ const Value t88533[] = {clear2_45346, Value(y02_45345), ({ const Value t88534[] = {t_45356, Value(5.4), Value(7.0)}; call(G.S21_5601, undefined, t88534, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88533, uint32_t(3)); })); double dx_45359 = (a2_45357 ? (1.9 * num(({ const Value t88535[] = {t_45356, Value(2.3), Value(4.0)}; call(G.S21_5601, undefined, t88535, uint32_t(3)); }))) : (less(t_45356, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t88536[] = {t_45356, Value(3.6), Value(5.3)}; call(G.S21_5601, undefined, t88536, uint32_t(3)); })))) : (1.9 * num(({ const Value t88537[] = {t_45356, Value(7.4), Value(9.0)}; call(G.S21_5601, undefined, t88537, uint32_t(3)); }))))); Value h4_45360 = ({ Value t88542 = ({ Obj* t88538 = object(2); copyInto(t88538, G17_45341); t88538->put(NM(221), (a2_45357 ? H1_45344 : H22_45348)); Value{t88538}; }); f6154(c2_45340, t88542, y_45358, dx_45359, (truthy(({ const Value t88541 = ({ const Value t88539[] = {t_45356, Value(0.2), Value(2.1)}; call(G.on8_5602, undefined, t88539, uint32_t(3)); }); truthy(t88541) ? t88541 : ({ const Value t88540[] = {t_45356, Value(5.4), Value(7.0)}; call(G.on8_5602, undefined, t88540, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_45356) * 9.0)))) : 0.0)); }); Value stay_45361 = ({ Value t88543 = get(h4_45360, NM(114), SITE(56360)); add(t88543, Value((num(d_45347) * 0.66))); }); bool run9_45362 = less(t_45356, Value(10.6), 1); Value turn6_45363 = ({ const Value t88544[] = {t_45356, Value(9.7), Value(10.6)}; call(G.on8_5602, undefined, t88544, uint32_t(3)); });
Value m3_45364 = undefined;
if (less(t_45356, Value(8.7), 0)) {
{
(void)(m3_45364 = made(SHAPE(898), {get(c2_45340, NM(696), SITE(56361)), stay_45361, Value((-num(d_45347))), t_45356, (truthy(({ const Value t88547 = ({ const Value t88545[] = {t_45356, Value(0.2), Value(2.1)}; call(G.on8_5602, undefined, t88545, uint32_t(3)); }); truthy(t88547) ? t88547 : ({ const Value t88546[] = {t_45356, Value(5.4), Value(7.0)}; call(G.on8_5602, undefined, t88546, uint32_t(3)); }); })) ? TX(238) : TX(1260))}));
if (equal(get(m3_45364, NM(144), SITE(56362)), TX(238))) {
(void)({ Value t88549 = m3_45364; Value t88550 = ({ Value t88548 = get(h4_45360, NM(114), SITE(56363)); add(t88548, Value((num(d_45347) * 0.42))); }); f5680(t88549, t88550, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45356) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t88552 = ({ const Value t88551[] = {t_45356, Value(2.3), Value(5.3)}; call(G.on8_5602, undefined, t88551, uint32_t(3)); }); truthy(t88552) ? t88552 : Value(less(t_45356, Value(7.4), 1)); }))) {
(void)({ Value t88554 = m3_45364; ({ const double t88553 = (((-num(d_45347)) * dx_45359) * 4.0); set(t88554, NM(142), Value(t88553), SITE(56364)); t88553; }); });
}
}
}
}
if (less(t_45356, Value(8.7), 3)) {
(void)(m3_45364 = ({ const Value t88555[] = {t_45356, c2_45340, far7_45349, d_45347}; call(G.standBack_5614, undefined, t88555, uint32_t(4)); }));
}
Value o_45365 = ({ const Value t88556[] = {t_45356, c2_45340, d_45347}; call(G.onlooker_5615, undefined, t88556, uint32_t(3)); });
double pulse_45366 = (truthy(turn6_45363) ? (std::sin((num(t_45356) * 24.0)) * 0.018) : (run9_45362 ? ({ double t88557 = (std::sin((num(t_45356) * 61.0)) * 0.012); (t88557 * (1.0 + (2.0 * std::exp(((-(num(t_45356) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t88558 = object(7); t88558->put(NM(1072), made(SHAPE(917), {Value(less(t_45356, Value(8.7), 0)), Value(less(t_45356, Value(7.15), 0)), Value(pulse_45366), Value(run9_45362)})); t88558->put(NM(2289), Value(less(t_45356, Value(8.7), 0))); t88558->put(NM(1483), listed({TX(1119)})); t88558->put(NM(2265), listed({m3_45364, o_45365})); { const Name k_ = nameOf(((std::fabs(dx_45359) > 1.25) ? TX(986) : TX(362))); t88558->put(k_, (less(t_45356, Value(8.7), 0) ? listed({Value(function(w6204, "", 1, {h4_45360, Value(a2_45357), i1_45342, t_45356, i2_45343, H1_45344, H22_45348, c2_45340, G17_45341}, 2))}) : Value(array()))); } t88558->put(NM(2317), Value(true)); t88558->put(NM(290), (run9_45362 ? made(SHAPE(814), {Value((num(t_45356) - 10.6))}) : null)); Value{t88558}; });
}
// function 171877
Value w6295(const Call& c) { (void)c;   const Value a2_45751 = c.fn->held_()[0]; const Value t_45759 = c.fn->held_()[1];  const Value t89284 = listOf(c[0]); Value w_45762 = element(t89284, 0.0); Value q2_45763 = element(t89284, 1.0); Value n3_45764 = c[1]; 
return ({ Obj* t89285 = object(6); t89285->put(NM(696), w_45762); t89285->put(NM(7), add(a2_45751, q2_45763)); t89285->put(NM(145), Value((-1.0))); t89285->put(NM(144), (less(t_45759, Value(1.6), 0) ? TX(1273) : element(listed({TX(1306), TX(1138), TX(1291)}), n3_45764))); t89285->put(NM(153), add(t_45759, Value((num(n3_45764) * 0.3)))); copyInto(t89285, (equal(n3_45764, Value(1.0)) ? made(SHAPE(502), {Value(1.0)}) : Value(0.0))); Value{t89285}; });
}
// function 172029
Value w6324(const Call& c) { (void)c;   const Value show4_45875 = c.fn->held_()[0];  Value c3_45881 = c[0]; 
return Value(({ Value t89479 = get(c3_45881, NM(50), SITE(57073)); equal(t89479, get(show4_45875, NM(50), SITE(57074))); }));
}
// function 180627
Value w6406(const Call& c) { (void)c;   Box* id_46214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46212 = c.fn->held_()[1]; Box* box10_46215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_46213 = c.fn->held_()[3]; const Value set8_46216 = c.fn->held_()[4];  Value e_46226 = c[0]; 
(void)({ const Value t90501 = e_46226; invoke(t90501, NM(2424), SITE(58051), nullptr, uint32_t(0)); });
(void)(id_46214->v = get(e_46226, NM(2425), SITE(58052)));
(void)(box10_46215->v = Value(({ Value t90503 = get(e_46226, NM(2421), SITE(58053)); less(t90503, get(({ const Value t90502 = el2_46212; invoke(t90502, NM(11), SITE(58054), nullptr, uint32_t(0)); }), NM(1949), SITE(58055)), 0); })));
{ try {
(void)({ const Value t90505 = el2_46212; ({ const Value t90506[] = {id_46214->v}; invoke(t90505, NM(2426), SITE(58056), t90506, uint32_t(1)); }); });
}
 catch (Thrown& t90504) { (void)t90504; 
} }
(void)f6405(e_46226, el2_46212, key7_46213, box10_46215, set8_46216);
return undefined;
}
// tailed 181376
Value f6411() { Globals& G = *now_; 
Value s2_46240 = (equal(get(G.S36_6039, NM(348), SITE(58131)), TX(39)) ? get(G.strip4_6031, NM(78), SITE(58129)) : get(G.tour_6330, NM(78), SITE(58130))); Value on13_46241 = ({ const Value t90582 = ({ const Value t90580 = get(G.body2_6013, NM(18), SITE(58132)); ({ const Value t90581[] = {TX(2471)}; invoke(t90580, NM(2414), SITE(58133), t90581, uint32_t(1)); }); }); !truthy(t90582) ? t90582 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }); Value r_46242 = (truthy(on13_46241) ? ({ const Value t90583 = get(s2_46240, NM(350), SITE(58134)); invoke(t90583, NM(11), SITE(58135), nullptr, uint32_t(0)); }) : null); Value n3_46243 = (!truthy(on13_46241) ? Value(0.0) : (less(get(r_46242, NM(42), SITE(58140)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t90585 = ({ Value t90584 = global(NM(10), SITE(58136)); (num(t90584) - num(get(r_46242, NM(1949), SITE(58137)))); }); add(Value(t90585), get(G.HUD_66, NM(665), SITE(58138))); }))))) : get(G.HUD_66, NM(665), SITE(58139))));
if (equal(n3_46243, get(G.HUD_66, NM(665), SITE(58141)))) {
return undefined;
}
(void)({ const Value t90586 = n3_46243; set(G.HUD_66, NM(665), t90586, SITE(58142)); t90586; });
(void)({ const Value t90587 = get(G.body2_6013, NM(22), SITE(58143)); ({ const Value t90588[] = {TX(4892), add(n3_46243, TX(8))}; invoke(t90587, NM(23), SITE(58144), t90588, uint32_t(2)); }); });
(void)({ Value t90591 = G.tour_6330; ({ const double t90590 = ({ const double t90589 = 0.0; set(G.strip4_6031, NM(1733), Value(t90589), SITE(58145)); t90589; }); set(t90591, NM(1733), Value(t90590), SITE(58146)); t90590; }); });
(void)({ const Value t90592 = get(G.tour_6330, NM(78), SITE(58147)); invoke(t90592, NM(2433), SITE(58148), nullptr, uint32_t(0)); });
(void)({ const Value t90593 = get(G.strip4_6031, NM(78), SITE(58149)); invoke(t90593, NM(2433), SITE(58150), nullptr, uint32_t(0)); });
return undefined;
}
// hud 182856
Value f6444(Value t_46321) { Globals& G = *now_; 
bool st4_46322 = equal(get(G.S36_6039, NM(1158), SITE(58693)), TX(39)); Value ph_46323 = get(t_46321, NM(1820), SITE(58694)); Value tn_46324 = get(get(G.S36_6039, NM(1072), SITE(58695)), NM(2195), SITE(58696)); Value moving_46325 = (st4_46322 ? ({ const bool t91130 = ((less(ph_46323, Value(1.0), 3) && less(ph_46323, Value(3.0), 2)) && !truthy(get(get(G.S36_6039, NM(362), SITE(58697)), NM(355), SITE(58698)))); t91130 ? Value(t91130) : ({ const Value t91129 = ({ const Value t91126 = ({ const bool t91122 = (!truthy(ph_46323) && !truthy(G.sheet9_6243)); !t91122 ? Value(t91122) : ({ const Value t91120 = get(G.body2_6013, NM(18), SITE(58699)); ({ const Value t91121[] = {TX(4821)}; invoke(t91120, NM(2414), SITE(58700), t91121, uint32_t(1)); }); }); }); !truthy(t91126) ? t91126 : Value(!truthy(({ Value t91124; t91124 = ({ const Value t91125 = get(G.S36_6039, NM(1847), SITE(58701)); if (t91125.none()) goto L91123; get(t91125, NM(2455), SITE(58702)); }); L91123: t91124; }))); }); !truthy(t91129) ? t91129 : Value((({ Value t91128 = ({ const Value t91127 = global(NM(576), SITE(58703)); invoke(t91127, NM(577), SITE(58704), nullptr, uint32_t(0)); }); (num(t91128) - num(G.woke_6207)); }) > 5000.0)); }); }) : Value(((less(get(t_46321, NM(1907), SITE(58705)), Value(4.0), 1) || less(get(G.S36_6039, NM(1943), SITE(58706)), Value(0.1), 1)) || (((equal(get(G.S36_6039, NM(348), SITE(58707)), TX(2859)) && !truthy(G.sheet9_6243)) && (({ Value t91132 = ({ const Value t91131 = global(NM(576), SITE(58708)); invoke(t91131, NM(577), SITE(58709), nullptr, uint32_t(0)); }); (num(t91132) - num(G.woke_6207)); }) > 5000.0)) && !truthy(({ Value t91134; t91134 = ({ const Value t91135 = get(G.S36_6039, NM(1847), SITE(58710)); if (t91135.none()) goto L91133; get(t91135, NM(2153), SITE(58711)); }); L91133: t91134; }))))));
(void)({ const Value t91136 = get(G.body2_6013, NM(18), SITE(58712)); ({ const Value t91137[] = {TX(4957), ({ const bool t91138 = !truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))); !t91138 ? Value(t91138) : moving_46325; })}; invoke(t91136, NM(19), SITE(58713), t91137, uint32_t(2)); }); });
(void)({ const Value t91139 = get(G.body2_6013, NM(18), SITE(58714)); ({ const Value t91140[] = {TX(1878), Value(less(get(t_46321, NM(1907), SITE(58715)), Value(4.0), 1))}; invoke(t91139, NM(19), SITE(58716), t91140, uint32_t(2)); }); });
(void)({ const Value t91141 = get(G.body2_6013, NM(18), SITE(58717)); ({ const Value t91142[] = {TX(4998), Value((!less(get(t_46321, NM(2391), SITE(58718)), Value(0.0), 1) && !less(get(t_46321, NM(1907), SITE(58719)), Value(4.0), 1)))}; invoke(t91141, NM(19), SITE(58720), t91142, uint32_t(2)); }); });
(void)f6410();
(void)f6411();
(void)f6412();
(void)({ const Value t91143 = get(G.body2_6013, NM(18), SITE(58721)); ({ const Value t91144[] = {TX(4999), Value((equal(get(get(G.S36_6039, NM(2396), SITE(58722)), NM(2397), SITE(58723)), Value(0.0)) || ({ double t91149 = ({ Value t91145 = get(t_46321, NM(1917), SITE(58724)); Value t91146 = get(t_46321, NM(1924), SITE(58725)); Jmin(Jmin(num(t91145), num(t91146)), num(get(t_46321, NM(1755), SITE(58726)))); }); (t91149 > (truthy(({ const Value t91147 = get(G.body2_6013, NM(18), SITE(58727)); ({ const Value t91148[] = {TX(4999)}; invoke(t91147, NM(2414), SITE(58728), t91148, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t91143, NM(19), SITE(58729), t91144, uint32_t(2)); }); });
if ((!G.drove_6297 && less(get(t_46321, NM(1907), SITE(58730)), Value(20.0), 1))) {
{
(void)(G.drove_6297 = true);
Value k_46336 = ({ const Value t91150 = G.store4_4778; ({ const Value t91151[] = {TX(5000), Value(0.0)}; invoke(t91150, NM(197), SITE(58731), t91151, uint32_t(2)); }); });
if (less(k_46336, Value(G.LEARN_6295), 0)) {
(void)({ const Value t91152 = G.store4_4778; ({ const Value t91153[] = {TX(5000), add(k_46336, Value(1.0))}; invoke(t91152, NM(200), SITE(58732), t91153, uint32_t(2)); }); });
}
}
}
Value tips_46326 = get(get(G.S36_6039, NM(2396), SITE(58733)), NM(602), SITE(58734)); Value light5_46327 = get(get(G.S36_6039, NM(2396), SITE(58735)), NM(242), SITE(58736));
if (truthy(({ const Value t91154 = G.cranking_6184; !truthy(t91154) ? t91154 : Value(less(get(t_46321, NM(2391), SITE(58737)), Value(0.0), 1)); }))) {
(void)({ const Value t91155[] = {Value(false)}; call(G.crank6_6185, undefined, t91155, uint32_t(1)); });
}
if (((((((((st4_46322 && equal(ph_46323, Value(0.0))) && less(get(t_46321, NM(2391), SITE(58738)), Value(0.0), 1)) && !equal(get(t_46321, NM(38), SITE(58739)), Value(1.0))) && less(get(t_46321, NM(38), SITE(58740)), Value(0.0), 3)) && !truthy(get(t_46321, NM(2456), SITE(58741)))) && less(get(G.S36_6039, NM(666), SITE(58742)), Value(0.4), 1)) && !truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0)))) && ({ Value t91158 = ({ const Value t91156 = global(NM(576), SITE(58743)); invoke(t91156, NM(577), SITE(58744), nullptr, uint32_t(0)); }); less(t91158, ({ const Value t91157 = get(G.S36_6039, NM(486), SITE(58745)); truthy(t91157) ? t91157 : Value(0.0); }), 1); }))) {
{
(void)({ Value t91161 = G.S36_6039; ({ const Value t91160 = add(({ const Value t91159 = global(NM(576), SITE(58746)); invoke(t91159, NM(577), SITE(58747), nullptr, uint32_t(0)); }), Value(600.0)); set(t91161, NM(486), t91160, SITE(58748)); t91160; }); });
(void)({ const Value t91162 = G.host3_6020; ({ const Value t91163[] = {TX(4961), made(SHAPE(67), {Value((less(get(t_46321, NM(38), SITE(58749)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t91162, NM(2387), SITE(58750), t91163, uint32_t(2)); }); });
}
}
bool dead2_46328 = less(get(t_46321, NM(1917), SITE(58751)), Value(0.0), 2); bool idle5_46329 = (!less(get(t_46321, NM(2391), SITE(58752)), Value(0.0), 1) && !dead2_46328);
(void)({ const Value t91164 = get(G.body2_6013, NM(18), SITE(58753)); ({ const Value t91165[] = {TX(5001), Value(dead2_46328)}; invoke(t91164, NM(19), SITE(58754), t91165, uint32_t(2)); }); });
(void)({ const Value t91166 = get(G.body2_6013, NM(18), SITE(58755)); ({ const Value t91167[] = {TX(5002), Value(!less(get(t_46321, NM(1434), SITE(58756)), Value(0.0), 1))}; invoke(t91166, NM(19), SITE(58757), t91167, uint32_t(2)); }); });
(void)({ const Value t91168 = get(G.body2_6013, NM(18), SITE(58758)); ({ const Value t91169[] = {TX(212), Value(((!st4_46322 && less(get(t_46321, NM(2457), SITE(58759)), Value(30.0), 0)) && less(get(t_46321, NM(1907), SITE(58760)), Value(3.0), 0)))}; invoke(t91168, NM(19), SITE(58761), t91169, uint32_t(2)); }); });
(void)({ const Value t91171 = get(({ const Value t91170[] = {TX(4872)}; call(G.__6012, undefined, t91170, uint32_t(1)); }), NM(18), SITE(58762)); ({ const Value t91172[] = {TX(3306), Value((idle5_46329 && !truthy(G.cranking_6184)))}; invoke(t91171, NM(19), SITE(58763), t91172, uint32_t(2)); }); });
if (less(get(t_46321, NM(530), SITE(58764)), Value(0.0), 1)) {
{
double m3_46337 = Jround((Jmin(0.97, num(get(t_46321, NM(530), SITE(58765)))) * 100.0));
if (!equal(Value(m3_46337), get(G.S36_6039, NM(912), SITE(58766)))) {
{
(void)({ const double t91173 = m3_46337; set(G.S36_6039, NM(912), Value(t91173), SITE(58767)); t91173; });
(void)({ Value t91176 = get(({ const Value t91174[] = {TX(5003)}; call(G.__6012, undefined, t91174, uint32_t(1)); }), NM(22), SITE(58768)); ({ const Value t91175 = add(Value(m3_46337), TX(4881)); set(t91176, NM(1949), t91175, SITE(58769)); t91175; }); });
}
}
}
}
if (idle5_46329) {
{
(void)({ Value t91177 = G.slotA_6361; f6441(t91177, (less(get(t_46321, NM(1434), SITE(58770)), Value(0.0), 1) ? TX(5004) : TX(5005))); });
(void)({ const bool t91178 = false; set(G.slotA_6361, NM(2458), Value(t91178), SITE(58771)); t91178; });
(void)({ const Value t91179 = get(G.slotA_6361, NM(18), SITE(58772)); ({ const Value t91180[] = {TX(4898), Value(!less(get(t_46321, NM(1434), SITE(58773)), Value(0.0), 1))}; invoke(t91179, NM(19), SITE(58774), t91180, uint32_t(2)); }); });
}
} else {
if ((st4_46322 && equal(ph_46323, Value(0.0)))) {
{
(void)f6441(G.slotA_6361, TX(5006));
(void)({ Value t91182 = G.slotA_6361; ({ const bool t91181 = less(get(t_46321, NM(1917), SITE(58775)), Value(0.0), 2); set(t91182, NM(2458), Value(t91181), SITE(58776)); t91181; }); });
(void)({ const Value t91183 = get(G.slotA_6361, NM(18), SITE(58777)); ({ const Value t91184[] = {TX(4898), Value((!!truthy(tips_46326) && equal(({ const Value t91185[] = {t_46321}; call(G.warmth_6079, undefined, t91185, uint32_t(1)); }), Value(0.0))))}; invoke(t91183, NM(19), SITE(58778), t91184, uint32_t(2)); }); });
}
} else {
{
(void)f6441(G.slotA_6361, TX(5007));
(void)({ const bool t91186 = st4_46322; set(G.slotA_6361, NM(2458), Value(t91186), SITE(58779)); t91186; });
(void)({ const Value t91187 = get(G.slotA_6361, NM(18), SITE(58780)); ({ const Value t91188[] = {TX(4898)}; invoke(t91187, NM(2444), SITE(58781), t91188, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t91190 = (!idle5_46329 && !(st4_46322 && equal(ph_46323, Value(0.0)))); !t91190 ? Value(t91190) : ({ const Value t91189[] = {t_46321}; call(G.isHand_6179, undefined, t91189, uint32_t(1)); }); }))) {
{
(void)({ Value t91191 = G.slotA_6361; f6441(t91191, call(G.handName_6130, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t91192 = false; set(G.slotA_6361, NM(2458), Value(t91192), SITE(58782)); t91192; });
}
}
(void)({ Value t91194 = G.slotA_6361; ({ const bool t91193 = (((st4_46322 && less(ph_46323, Value(0.0), 1)) && !idle5_46329) || (!!truthy(get(get(G.S36_6039, NM(1072), SITE(58783)), NM(684), SITE(58784))) && less(get(t_46321, NM(1907), SITE(58785)), Value(4.0), 1))); set(t91194, NM(1093), Value(t91193), SITE(58786)); t91193; }); });
Value am_46330 = call(G.auto2_6199, undefined, nullptr, uint32_t(0)); Value bot_46331 = ({ const bool t91195 = less(get(tn_46324, NM(2129), SITE(58787)), Value(0.0), 1); !t91195 ? Value(t91195) : call(G.nosNow_6098, undefined, nullptr, uint32_t(0)); });
(void)({ Value t91201 = G.up5_6363; ({ const Value t91200 = ({ const Value t91199 = ({ const bool t91198 = !!truthy(get(get(G.S36_6039, NM(1072), SITE(58788)), NM(684), SITE(58789))); t91198 ? Value(t91198) : ({ const Value t91197 = ({ const Value t91196 = am_46330; !truthy(t91196) ? t91196 : Value(less(get(t_46321, NM(38), SITE(58790)), Value(0.0), 1)); }); !truthy(t91197) ? t91197 : Value(!truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); }); }); truthy(t91199) ? t91199 : Value(((idle5_46329 && !truthy(G.cranking_6184)) && !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))))); }); set(t91201, NM(1093), t91200, SITE(58791)); t91200; }); });
bool ch2_46332 = (st4_46322 && less(get(get(get(G.S36_6039, NM(1072), SITE(58792)), NM(1471), SITE(58793)), NM(2459), SITE(58794)), Value(0.0), 1));
if (truthy(get(G.pad2_6356, NM(132), SITE(58795)))) {
{
(void)({ const Value t91202[] = {G.slotA_6361, (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))) ? ((st4_46322 && equal(ph_46323, Value(0.0))) ? TX(4974) : TX(3107)) : (idle5_46329 ? TX(4641) : ((st4_46322 && equal(ph_46323, Value(0.0))) ? TX(4974) : (st4_46322 ? TX(2) : TX(4641)))))}; call(G.hint2_6358, undefined, t91202, uint32_t(2)); });
(void)({ const Value t91203[] = {G.slotB_6362, (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))) ? TX(2797) : (idle5_46329 ? TX(4641) : (truthy(bot_46331) ? TX(4974) : ((ch2_46332 && less(ph_46323, Value(2.0), 3)) ? TX(3107) : TX(2797)))))}; call(G.hint2_6358, undefined, t91203, uint32_t(2)); });
}
}
if (idle5_46329) {
{
(void)({ Value t91204 = G.slotB_6362; f6441(t91204, (less(get(t_46321, NM(2460), SITE(58796)), Value(0.0), 1) ? TX(5008) : (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? TX(5009) : TX(5010)))); });
(void)({ const bool t91205 = false; set(G.slotB_6362, NM(2458), Value(t91205), SITE(58797)); t91205; });
(void)({ const Value t91206 = get(G.slotB_6362, NM(18), SITE(58798)); ({ const Value t91207[] = {TX(365)}; invoke(t91206, NM(241), SITE(58799), t91207, uint32_t(1)); }); });
}
} else {
if (truthy(bot_46331)) {
{
(void)({ Value t91208 = G.slotB_6362; f6441(t91208, (less(get(t_46321, NM(832), SITE(58801)), Value(0.0), 1) ? (less(get(t_46321, NM(2129), SITE(58800)), Value(0.1), 1) ? TX(5011) : TX(5012)) : TX(5013))); });
(void)({ const bool t91209 = false; set(G.slotB_6362, NM(2458), Value(t91209), SITE(58802)); t91209; });
(void)({ const Value t91210 = get(G.slotB_6362, NM(18), SITE(58803)); ({ const Value t91211[] = {TX(365), Value(less(get(t_46321, NM(2129), SITE(58804)), Value(0.1), 1))}; invoke(t91210, NM(19), SITE(58805), t91211, uint32_t(2)); }); });
(void)({ Value t91213 = get(get(G.slotB_6362, NM(2432), SITE(58807)), NM(22), SITE(58808)); ({ const Value t91212 = add(get(t_46321, NM(832), SITE(58806)), TX(4881)); set(t91213, NM(29), t91212, SITE(58809)); t91212; }); });
}
} else {
{
if (truthy(get(G.slotB_6362, NM(2432), SITE(58810)))) { (void)({ const double t91214 = 0.0; set(get(get(G.slotB_6362, NM(2432), SITE(58811)), NM(22), SITE(58812)), NM(29), Value(t91214), SITE(58813)); t91214; });
 }
(void)({ Value t91216 = G.slotB_6362; f6441(t91216, ((ch2_46332 && less(ph_46323, Value(2.0), 3)) ? (equal(get(t_46321, NM(1837), SITE(58815)), Value(1.0)) ? TX(5014) : (equal(get(t_46321, NM(1837), SITE(58814)), Value(2.0)) ? TX(5015) : TX(5016))) : ({ const Value t91215[] = {t_46321, am_46330}; call(G.lower_6370, undefined, t91215, uint32_t(2)); }))); });
(void)({ const Value t91217 = get(G.slotB_6362, NM(18), SITE(58816)); ({ const Value t91218[] = {TX(365), Value(((((!!truthy(tips_46326) && ch2_46332) && equal(ph_46323, Value(3.0))) && equal(get(t_46321, NM(1837), SITE(58817)), Value(0.0))) && ({ Value t91219 = get(t_46321, NM(1907), SITE(58818)); less(t91219, get(get(get(G.S36_6039, NM(1072), SITE(58819)), NM(1471), SITE(58820)), NM(2459), SITE(58821)), 0); })))}; invoke(t91217, NM(19), SITE(58822), t91218, uint32_t(2)); }); });
(void)({ Value t91225 = G.slotB_6362; ({ const Value t91224 = ({ const Value t91223 = ({ const bool t91221 = ((ch2_46332 && less(ph_46323, Value(2.0), 3)) && less(get(t_46321, NM(1837), SITE(58823)), Value(0.0), 1)); t91221 ? Value(t91221) : ({ const Value t91220 = am_46330; !truthy(t91220) ? t91220 : Value(less(get(t_46321, NM(38), SITE(58824)), Value(0.0), 0)); }); }); truthy(t91223) ? t91223 : ({ const Value t91222[] = {t_46321}; call(G.noBack_6193, undefined, t91222, uint32_t(1)); }); }); set(t91225, NM(2458), t91224, SITE(58825)); t91224; }); });
}
}
}
if (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))) {
{
Value k_46338 = ({ const Value t91226[] = {TX(4970)}; call(G.__6012, undefined, t91226, uint32_t(1)); }); bool pw_46339 = less(get(t_46321, NM(1434), SITE(58826)), Value(0.0), 1);
(void)f6441(k_46338, ((dead2_46328 && !truthy(get(G.S36_6039, NM(1847), SITE(58831)))) ? ((st4_46322 && less(get(get(G.S36_6039, NM(2396), SITE(58827)), NM(2397), SITE(58828)), Value(2.0), 0)) ? TX(5017) : TX(5018)) : (less(get(t_46321, NM(2460), SITE(58830)), Value(0.0), 1) ? TX(5008) : ((!pw_46339 && !truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))) ? TX(5019) : (less(get(t_46321, NM(2391), SITE(58829)), Value(0.0), 1) ? TX(5007) : (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? TX(5009) : TX(5010)))))));
(void)({ const Value t91227 = get(k_46338, NM(18), SITE(58832)); ({ const Value t91228[] = {TX(4898), Value((!pw_46339 || !less(get(t_46321, NM(2391), SITE(58833)), Value(0.0), 1)))}; invoke(t91227, NM(19), SITE(58834), t91228, uint32_t(2)); }); });
(void)({ const Value t91229 = get(k_46338, NM(18), SITE(58835)); ({ const Value t91230[] = {TX(365), Value(less(get(t_46321, NM(2460), SITE(58836)), Value(0.0), 1))}; invoke(t91229, NM(19), SITE(58837), t91230, uint32_t(2)); }); });
bool burn2_46340 = ((st4_46322 && equal(ph_46323, Value(0.0))) && !truthy(call(G.weak_6182, undefined, nullptr, uint32_t(0))));
(void)({ Value t91232 = G.slotA_6361; ({ const bool t91231 = (!burn2_46340 && !((ch2_46332 && less(ph_46323, Value(2.0), 3)) && less(ph_46323, Value(4.0), 0))); set(t91232, NM(1093), Value(t91231), SITE(58838)); t91231; }); });
if (burn2_46340) {
{
(void)f6441(G.slotA_6361, TX(5006));
(void)({ Value t91234 = G.slotA_6361; ({ const bool t91233 = less(get(t_46321, NM(1917), SITE(58839)), Value(0.0), 2); set(t91234, NM(2458), Value(t91233), SITE(58840)); t91233; }); });
(void)({ const Value t91235 = get(G.slotA_6361, NM(18), SITE(58841)); ({ const Value t91236[] = {TX(4898), Value((!!truthy(tips_46326) && less(({ const Value t91237[] = {t_46321}; call(G.warmth_6079, undefined, t91237, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t91235, NM(19), SITE(58842), t91236, uint32_t(2)); }); });
(void)({ const Value t91238 = get(G.slotA_6361, NM(18), SITE(58843)); ({ const Value t91239[] = {TX(2490), Value(less(get(t_46321, NM(290), SITE(58844)), Value(0.2), 1))}; invoke(t91238, NM(19), SITE(58845), t91239, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_6361, NM(1093), SITE(58846)))) {
{
(void)({ Value t91240 = G.slotA_6361; f6441(t91240, (equal(get(t_46321, NM(1837), SITE(58848)), Value(1.0)) ? TX(5014) : (equal(get(t_46321, NM(1837), SITE(58847)), Value(2.0)) ? TX(5015) : TX(5016)))); });
(void)({ Value t91242 = G.slotA_6361; ({ const bool t91241 = less(get(t_46321, NM(1837), SITE(58849)), Value(0.0), 1); set(t91242, NM(2458), Value(t91241), SITE(58850)); t91241; }); });
(void)({ const Value t91243 = get(G.slotA_6361, NM(18), SITE(58851)); ({ const Value t91244[] = {TX(4898), Value((((!!truthy(tips_46326) && equal(ph_46323, Value(3.0))) && equal(get(t_46321, NM(1837), SITE(58852)), Value(0.0))) && ({ Value t91245 = get(t_46321, NM(1907), SITE(58853)); less(t91245, get(get(get(G.S36_6039, NM(1072), SITE(58854)), NM(1471), SITE(58855)), NM(2459), SITE(58856)), 0); })))}; invoke(t91243, NM(19), SITE(58857), t91244, uint32_t(2)); }); });
}
}
}
(void)({ Value t91248 = ({ const Value t91246[] = {TX(4969)}; call(G.__6012, undefined, t91246, uint32_t(1)); }); ({ const bool t91247 = (!truthy(get(G.slotA_6361, NM(1093), SITE(58858))) || !!truthy(get(get(G.S36_6039, NM(1072), SITE(58859)), NM(684), SITE(58860)))); set(t91248, NM(1093), Value(t91247), SITE(58861)); t91247; }); });
(void)({ Value t91250 = G.slotB_6362; ({ const bool t91249 = !!truthy(get(get(G.S36_6039, NM(1072), SITE(58862)), NM(684), SITE(58863))); set(t91250, NM(1093), Value(t91249), SITE(58864)); t91249; }); });
(void)({ Value t91252 = G.slotB_6362; f6441(t91252, ({ const Value t91251[] = {t_46321, am_46330}; call(G.lower_6370, undefined, t91251, uint32_t(2)); })); });
(void)({ Value t91257 = G.slotB_6362; ({ const Value t91256 = ({ const Value t91255 = ({ const Value t91253 = am_46330; !truthy(t91253) ? t91253 : Value(less(get(t_46321, NM(38), SITE(58865)), Value(0.0), 0)); }); truthy(t91255) ? t91255 : ({ const Value t91254[] = {t_46321}; call(G.noBack_6193, undefined, t91254, uint32_t(1)); }); }); set(t91257, NM(2458), t91256, SITE(58866)); t91256; }); });
(void)({ const Value t91258 = get(G.slotB_6362, NM(18), SITE(58867)); ({ const Value t91259[] = {TX(365)}; invoke(t91258, NM(2444), SITE(58868), t91259, uint32_t(1)); }); });
(void)({ const Value t91261 = get(({ const Value t91260[] = {TX(4872)}; call(G.__6012, undefined, t91260, uint32_t(1)); }), NM(18), SITE(58869)); ({ const Value t91262[] = {TX(3306)}; invoke(t91261, NM(2444), SITE(58870), t91262, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t91264 = true; set(({ const Value t91263[] = {TX(4969)}; call(G.__6012, undefined, t91263, uint32_t(1)); }), NM(1093), Value(t91264), SITE(58871)); t91264; });
(void)({ const bool t91265 = false; set(G.slotB_6362, NM(1093), Value(t91265), SITE(58872)); t91265; });
}
}
(void)({ Value t91268 = G.up5_6363; ({ const Value t91267 = ({ const Value t91266 = am_46330; !truthy(t91266) ? t91266 : Value(less(get(t_46321, NM(38), SITE(58873)), Value(0.0), 1)); }); set(t91268, NM(2458), t91267, SITE(58874)); t91267; }); });
(void)({ const Value t91269 = get(G.up5_6363, NM(18), SITE(58875)); ({ const Value t91270[] = {TX(5020), ({ const Value t91271 = am_46330; !truthy(t91271) ? t91271 : Value(less(get(t_46321, NM(38), SITE(58876)), Value(0.0), 1)); })}; invoke(t91269, NM(19), SITE(58877), t91270, uint32_t(2)); }); });
(void)({ Value t91274 = ({ const Value t91272[] = {TX(4970)}; call(G.__6012, undefined, t91272, uint32_t(1)); }); ({ const bool t91273 = !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))); set(t91274, NM(1093), Value(t91273), SITE(58878)); t91273; }); });
{
Value l_46341 = ({ const Value t91275[] = {TX(5021)}; call(G.__6012, undefined, t91275, uint32_t(1)); });
(void)({ const bool t91276 = ((!equal(get(G.S36_6039, NM(1158), SITE(58879)), TX(2859)) || !!truthy(get(G.S36_6039, NM(1847), SITE(58880)))) || less(get(t_46321, NM(1907), SITE(58881)), Value(15.0), 1)); set(l_46341, NM(1093), Value(t91276), SITE(58882)); t91276; });
if (({ Value t91278 = get(get(l_46341, NM(80), SITE(58883)), NM(78), SITE(58884)); !equal(t91278, ({ Value t91277 = G.LANDS6_4965; element(t91277, get(get(G.tour_6330, NM(200), SITE(58885)), NM(79), SITE(58886))); })); })) {
{
(void)({ Value t91281 = get(l_46341, NM(80), SITE(58889)); ({ const Value t91280 = ({ Value t91279 = G.LANDS6_4965; element(t91279, get(get(G.tour_6330, NM(200), SITE(58887)), NM(79), SITE(58888))); }); set(t91281, NM(78), t91280, SITE(58890)); t91280; }); });
(void)({ Value t91285 = get(l_46341, NM(2461), SITE(58894)); ({ const Value t91284 = ({ const Value t91282 = get(get(l_46341, NM(80), SITE(58891)), NM(78), SITE(58892)); ({ const Value t91283[] = {TX(5022), TX(2)}; invoke(t91282, NM(1573), SITE(58893), t91283, uint32_t(2)); }); }); set(t91285, NM(84), t91284, SITE(58895)); t91284; }); });
}
}
}
(void)({ Value t91288 = ({ const Value t91286[] = {TX(4971)}; call(G.__6012, undefined, t91286, uint32_t(1)); }); ({ const bool t91287 = !!truthy(get(get(G.S36_6039, NM(1072), SITE(58896)), NM(684), SITE(58897))); set(t91288, NM(1093), Value(t91287), SITE(58898)); t91287; }); });
(void)({ Value t91290 = ({ const Value t91289[] = {TX(4969)}; call(G.__6012, undefined, t91289, uint32_t(1)); }); f6441(t91290, call(G.handName_6130, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t91292 = get(({ const Value t91291[] = {TX(4969)}; call(G.__6012, undefined, t91291, uint32_t(1)); }), NM(18), SITE(58899)); ({ const Value t91293[] = {TX(2490), G.handOn_6131}; invoke(t91292, NM(19), SITE(58900), t91293, uint32_t(2)); }); });
(void)({ const Value t91294 = get(G.slotA_6361, NM(18), SITE(58901)); ({ const Value t91295[] = {TX(2490), ({ const Value t91300 = ({ const Value t91299 = ({ const Value t91298 = ({ const bool t91296 = !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))); !t91296 ? Value(t91296) : G.handOn_6131; }); !truthy(t91298) ? t91298 : ({ const Value t91297[] = {t_46321}; call(G.isHand_6179, undefined, t91297, uint32_t(1)); }); }); !truthy(t91299) ? t91299 : Value(!idle5_46329); }); !truthy(t91300) ? t91300 : Value(!(st4_46322 && equal(ph_46323, Value(0.0)))); })}; invoke(t91294, NM(19), SITE(58902), t91295, uint32_t(2)); }); });
if (({ Value t91304 = get(get(G.up5_6363, NM(80), SITE(58903)), NM(78), SITE(58904)); !equal(t91304, ({ Value t91303 = get(G.up5_6363, NM(80), SITE(58905)); ({ const Value t91302 = ({ const Value t91301[] = {t_46321, am_46330}; call(G.higher_6371, undefined, t91301, uint32_t(2)); }); set(t91303, NM(78), t91302, SITE(58906)); t91302; }); })); })) {
(void)({ Value t91306 = get(G.up5_6363, NM(2461), SITE(58909)); ({ const Value t91305 = get(get(G.up5_6363, NM(80), SITE(58907)), NM(78), SITE(58908)); set(t91306, NM(84), t91305, SITE(58910)); t91305; }); });
}
(void)({ const Value t91308 = get(({ const Value t91307[] = {TX(4973)}; call(G.__6012, undefined, t91307, uint32_t(1)); }), NM(18), SITE(58911)); ({ const Value t91309[] = {TX(2490), Value(less(get(t_46321, NM(290), SITE(58912)), Value(0.2), 1))}; invoke(t91308, NM(19), SITE(58913), t91309, uint32_t(2)); }); });
if (less(get(tn_46324, NM(2129), SITE(58914)), Value(0.0), 1)) {
{
Value g_46342 = ({ const Value t91310[] = {TX(5023)}; call(G.__6012, undefined, t91310, uint32_t(1)); }); Value s2_46343 = (truthy(({ const Value t91311 = call(G.live2_6129, undefined, nullptr, uint32_t(0)); !truthy(t91311) ? t91311 : bot_46331; })) ? (less(get(t_46321, NM(832), SITE(58916)), Value(0.0), 1) ? (less(get(t_46321, NM(2129), SITE(58915)), Value(0.1), 1) ? TX(5011) : TX(5012)) : TX(5013)) : TX(5024));
if (!equal(get(g_46342, NM(84), SITE(58917)), s2_46343)) {
(void)({ const Value t91312 = s2_46343; set(g_46342, NM(84), t91312, SITE(58918)); t91312; });
}
}
}
(void)({ const Value t91313 = get(G.up5_6363, NM(18), SITE(58919)); ({ const Value t91314[] = {TX(5025), Value((((!!truthy(light5_46327) && less(get(t_46321, NM(2462), SITE(58920)), Value(0.0), 1)) && ({ Value t91316 = get(t_46321, NM(0), SITE(58921)); less(t91316, Value(({ Value t91315 = get(t_46321, NM(2462), SITE(58922)); (num(t91315) - (num(get(t_46321, NM(1922), SITE(58923))) * 0.02)); })), 1); })) && !truthy(get(t_46321, NM(2456), SITE(58924)))))}; invoke(t91313, NM(19), SITE(58925), t91314, uint32_t(2)); }); });
if (((!st4_46322 && equal(get(get(G.S36_6039, NM(2396), SITE(58926)), NM(2397), SITE(58927)), Value(0.0))) && ((dead2_46328 || less(get(t_46321, NM(1924), SITE(58928)), Value(0.0), 2)) || less(get(t_46321, NM(2149), SITE(58929)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_6039, NM(2463), SITE(58930)))) {
(void)({ Value t91318 = G.S36_6039; ({ const Value t91317 = get(t_46321, NM(153), SITE(58931)); set(t91318, NM(2463), t91317, SITE(58932)); t91317; }); });
} else {
if ((({ double t91320 = ({ Value t91319 = get(t_46321, NM(153), SITE(58933)); (num(t91319) - num(get(G.S36_6039, NM(2463), SITE(58934)))); }); (t91320 > (truthy(get(get(G.S36_6039, NM(585), SITE(58935)), NM(2435), SITE(58936))) ? 14.0 : 4.0)); }) || ({ Value t91321 = get(t_46321, NM(153), SITE(58937)); less(t91321, get(G.S36_6039, NM(2463), SITE(58938)), 0); }))) {
{
(void)({ const double t91322 = 0.0; set(G.S36_6039, NM(2463), Value(t91322), SITE(58939)); t91322; });
(void)f6381();
if (dead2_46328) {
(void)({ const Value t91323 = G.host3_6020; ({ const Value t91324[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t91323, NM(2387), SITE(58940), t91324, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t91325 = 0.0; set(G.S36_6039, NM(2463), Value(t91325), SITE(58941)); t91325; });
}
Value fixIt_46333 = (equal(get(get(G.S36_6039, NM(2396), SITE(58944)), NM(2397), SITE(58945)), Value(0.0)) ? TX(5026) : ((equal(get(get(G.S36_6039, NM(2396), SITE(58942)), NM(2397), SITE(58943)), Value(1.0)) && st4_46322) ? TX(5027) : TX(5028)));
if (st4_46322) {
{
if (less(get(t_46321, NM(1917), SITE(58946)), Value(0.0), 2)) {
(void)({ const Value t91326[] = {add(TX(5029), fixIt_46333), TX(2826)}; call(G.say4_7562, undefined, t91326, uint32_t(2)); });
} else {
if (less(get(t_46321, NM(1924), SITE(58947)), Value(0.0), 2)) {
(void)({ const Value t91327[] = {add(TX(5030), fixIt_46333), TX(2826)}; call(G.say4_7562, undefined, t91327, uint32_t(2)); });
} else {
if (((equal(ph_46323, Value(0.0)) && ({ Value t91328 = get(t_46321, NM(2464), SITE(58948)); less(t91328, Value(G.ASTRAY_3838), 1); })) && less(get(t_46321, NM(1907), SITE(58949)), Value(1.0), 0))) {
{
(void)({ const Value t91329 = G.host3_6020; ({ const Value t91330[] = {TX(4869)}; invoke(t91329, NM(2387), SITE(58950), t91330, uint32_t(1)); }); });
(void)({ const Value t91331[] = {TX(5031), TX(2), Value(3000.0)}; call(G.say4_7562, undefined, t91331, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t91334 = ({ const bool t91332 = (((equal(ph_46323, Value(0.0)) && !idle5_46329) && !equal(get(t_46321, NM(38), SITE(58951)), Value(1.0))) && !truthy(get(t_46321, NM(2456), SITE(58952)))); !t91332 ? Value(t91332) : call(G.pro_6117, undefined, nullptr, uint32_t(0)); }); !truthy(t91334) ? t91334 : Value(!truthy(get(({ const Value t91333[] = {get(t_46321, NM(2464), SITE(58953))}; call(G.beams2_3839, undefined, t91333, uint32_t(1)); }), NM(511), SITE(58954)))); }))) {
(void)({ const Value t91335[] = {glue({TX(5032), (truthy(get(({ const Value t91336[] = {get(t_46321, NM(2464), SITE(58955))}; call(G.beams2_3839, undefined, t91336, uint32_t(1)); }), NM(1530), SITE(58956))) ? TX(2) : TX(5033))}), TX(2)}; call(G.say4_7562, undefined, t91335, uint32_t(2)); });
} else {
if ((equal(ph_46323, Value(0.0)) && idle5_46329)) {
(void)({ const Value t91337[] = {({ const Value t91338[] = {t_46321}; call(G.wake4_6378, undefined, t91338, uint32_t(1)); }), (less(get(t_46321, NM(2460), SITE(58957)), Value(0.0), 1) ? TX(2858) : TX(2))}; call(G.say4_7562, undefined, t91337, uint32_t(2)); });
} else {
if ((idle5_46329 && less(ph_46323, Value(4.0), 0))) {
(void)({ const Value t91339[] = {(less(get(t_46321, NM(2447), SITE(58958)), Value(0.0), 2) ? TX(5034) : TX(5035)), TX(2826)}; call(G.say4_7562, undefined, t91339, uint32_t(2)); });
} else {
if (truthy(({ const bool t91341 = (equal(ph_46323, Value(0.0)) && less(get(t_46321, NM(290), SITE(58959)), Value(0.1), 0)); !t91341 ? Value(t91341) : ({ const Value t91340[] = {get(t_46321, NM(2464), SITE(58960)), get(get(G.S36_6039, NM(2396), SITE(58961)), NM(1490), SITE(58962))}; call(G.word3_3840, undefined, t91340, uint32_t(2)); }); }))) {
(void)({ Arr* t91342 = array(1); spread(t91342, ({ const Value t91343[] = {get(t_46321, NM(2464), SITE(58963)), get(get(G.S36_6039, NM(2396), SITE(58964)), NM(1490), SITE(58965)), get(G.S36_6039, NM(1812), SITE(58966)), Value(equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_3840, undefined, t91343, uint32_t(4)); })); const Value t91342r = call(G.say4_7562, undefined, t91342->a, uint32_t(t91342->n)); keep(t91342); t91342r; });
} else {
if (!truthy(tips_46326)) {
(void)({ const Value t91344[] = {(equal(ph_46323, Value(0.0)) ? glue({TX(5036), ({ const Value t91345 = G.U_21; ({ const Value t91346[] = {TX(5037), get(t_46321, NM(2465), SITE(58967))}; invoke(t91345, NM(78), SITE(58968), t91346, uint32_t(2)); }); })}) : ((equal(ph_46323, Value(3.0)) && less(get(t_46321, NM(1126), SITE(58969)), Value(0.8), 0)) ? TX(5038) : TX(2))), (equal(ph_46323, Value(3.0)) ? TX(5039) : TX(2))}; call(G.say4_7562, undefined, t91344, uint32_t(2)); });
} else {
if (truthy(({ const Value t91352 = ({ const Value t91351 = ({ const bool t91350 = equal(ph_46323, Value(0.0)); !t91350 ? Value(t91350) : ({ Value t91348; t91348 = ({ const Value t91349 = get(G.venue_6331, NM(586), SITE(58970)); if (t91349.none()) goto L91347; get(t91349, NM(1067), SITE(58971)); }); L91347: t91348; }); }); !truthy(t91351) ? t91351 : Value(less(get(t_46321, NM(1819), SITE(58972)), Value((-1.0)), 1)); }); !truthy(t91352) ? t91352 : Value(less(get(t_46321, NM(1907), SITE(58973)), Value(1.0), 0)); }))) {
(void)({ const Value t91353[] = {TX(5040), TX(5039)}; call(G.say4_7562, undefined, t91353, uint32_t(2)); });
} else {
if (equal(ph_46323, Value(0.0))) {
{
Value w_46345 = ({ const Value t91354[] = {t_46321}; call(G.warmth_6079, undefined, t91354, uint32_t(1)); }); Value T5_46346 = glue({TX(5036), ({ const Value t91355 = G.U_21; ({ const Value t91356[] = {TX(5037), get(t_46321, NM(2465), SITE(58974))}; invoke(t91355, NM(78), SITE(58975), t91356, uint32_t(2)); }); })});
(void)({ const Value t91357[] = {(truthy(({ const bool t91361 = less(w_46345, Value(0.0), 0); !t91361 ? Value(t91361) : call(G.weak_6182, undefined, nullptr, uint32_t(0)); })) ? glue({T5_46346, TX(5041)}) : (less(w_46345, Value(0.0), 0) ? glue({T5_46346, TX(5042), ({ const Value t91358 = G.U_21; ({ const Value t91359[] = {TX(5037), Value(std::ceil(num(({ const Value t91360 = get(t_46321, NM(2466), SITE(58976)); !t91360.none() ? t91360 : Value(78.0); }))))}; invoke(t91358, NM(78), SITE(58977), t91359, uint32_t(2)); }); }), TX(5043)}) : (less(w_46345, Value(0.0), 1) ? glue({T5_46346, TX(5044)}) : glue({T5_46346, TX(5045)})))), (truthy(w_46345) ? TX(2) : TX(2858))}; call(G.say4_7562, undefined, t91357, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t91364 = equal(ph_46323, Value(1.0)); !t91364 ? Value(t91364) : ({ const Value t91362 = G.runs4_6338; ({ const Value t91363[] = {t_46321}; invoke(t91362, NM(1552), SITE(58978), t91363, uint32_t(1)); }); }); }))) {
(void)({ const Value t91365[] = {({ const Value t91366 = G.runs4_6338; ({ const Value t91367[] = {t_46321}; invoke(t91366, NM(1552), SITE(58979), t91367, uint32_t(1)); }); }), TX(5039)}; call(G.say4_7562, undefined, t91365, uint32_t(2)); });
} else {
if ((equal(ph_46323, Value(1.0)) && less(get(t_46321, NM(72), SITE(58980)), Value(0.8), 1))) {
(void)({ const Value t91368[] = {((equal(get(t_46321, NM(38), SITE(58982)), Value(0.0)) && !truthy(get(t_46321, NM(2456), SITE(58983)))) ? TX(5046) : (less(get(G.S36_6039, NM(666), SITE(58981)), Value(0.05), 1) ? TX(5047) : TX(5048))), TX(5039)}; call(G.say4_7562, undefined, t91368, uint32_t(2)); });
} else {
if (equal(ph_46323, Value(1.0))) {
(void)({ const Value t91369[] = {(truthy(get(G.S36_6039, NM(1802), SITE(58984))) ? TX(5049) : TX(5050))}; call(G.say4_7562, undefined, t91369, uint32_t(1)); });
} else {
if (equal(ph_46323, Value(2.0))) {
(void)({ const Value t91370[] = {((equal(get(t_46321, NM(38), SITE(58985)), Value(0.0)) && !truthy(get(t_46321, NM(2456), SITE(58986)))) ? TX(5046) : TX(2))}; call(G.say4_7562, undefined, t91370, uint32_t(1)); });
} else {
if (equal(ph_46323, Value(3.0))) {
(void)({ const Value t91371[] = {((ch2_46332 && equal(get(t_46321, NM(1837), SITE(59000)), Value(0.0))) ? (({ Value t91374 = get(t_46321, NM(1907), SITE(58992)); less(t91374, get(get(get(G.S36_6039, NM(1072), SITE(58993)), NM(1471), SITE(58994)), NM(2459), SITE(58995)), 1); }) ? glue({TX(5051), ({ const Value t91372 = G.U_21; ({ const Value t91373[] = {get(get(get(G.S36_6039, NM(1072), SITE(58987)), NM(1471), SITE(58988)), NM(2459), SITE(58989))}; invoke(t91372, NM(188), SITE(58990), t91373, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(58991)), TX(5052)}) : TX(5053)) : (less(get(t_46321, NM(2149), SITE(58999)), Value(0.0), 1) ? TX(5054) : ((less(get(t_46321, NM(1119), SITE(58997)), Value(0.4), 1) && !truthy(get(t_46321, NM(1724), SITE(58998)))) ? TX(5055) : (less(get(t_46321, NM(1126), SITE(58996)), Value(0.8), 0) ? TX(5038) : TX(2))))), ((less(get(t_46321, NM(1119), SITE(59001)), Value(0.4), 1) || less(get(t_46321, NM(1126), SITE(59002)), Value(0.8), 0)) ? TX(5039) : TX(2))}; call(G.say4_7562, undefined, t91371, uint32_t(2)); });
} else {
if (less(ph_46323, Value(4.0), 3)) {
(void)({ const Value t91375[] = {TX(2)}; call(G.say4_7562, undefined, t91375, uint32_t(1)); });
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
}
}
}
}
}
}
if ((equal(ph_46323, Value(0.0)) && !idle5_46329)) {
(void)({ const Value t91376 = G.pa_6021; ({ const Value t91377[] = {TX(69), TX(5056), TX(3406), (less(get(t_46321, NM(2392), SITE(59003)), Value(45.0), 0) ? TX(5057) : TX(5058))}; invoke(t91376, NM(1941), SITE(59004), t91377, uint32_t(4)); }); });
}
if ((((equal(ph_46323, Value(2.0)) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59005)), NM(706), SITE(59006)))) && less(get(t_46321, NM(1819), SITE(59007)), Value(1.0), 1)) && less(get(t_46321, NM(1819), SITE(59008)), Value(25.0), 0))) {
{
if (less(get(t_46321, NM(2072), SITE(59009)), Value(0.6), 1)) {
{
(void)({ const double t91378 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59010)), NM(706), Value(t91378), SITE(59011)); t91378; });
(void)({ const Value t91379 = G.pa_6021; ({ const Value t91380[] = {Value(0.0), TX(5059)}; invoke(t91379, NM(1108), SITE(59012), t91380, uint32_t(2)); }); });
}
} else {
if ((({ Value t91381 = get(t_46321, NM(0), SITE(59013)); less(t91381, Value((num(get(get(G.S36_6039, NM(1072), SITE(59014)), NM(1941), SITE(59015))) * 1.25)), 0); }) && less(get(t_46321, NM(722), SITE(59016)), Value(0.5), 1))) {
{
(void)({ const double t91382 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59017)), NM(706), Value(t91382), SITE(59018)); t91382; });
(void)({ const Value t91383 = G.pa_6021; ({ const Value t91384[] = {Value(0.0), TX(5060)}; invoke(t91383, NM(1108), SITE(59019), t91384, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_46323, Value(0.0)) && !idle5_46329) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59020)), NM(468), SITE(59021)))) && ({ Value t91385 = get(t_46321, NM(2447), SITE(59022)); less(t91385, call(G.lasts_6049, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t91386 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59023)), NM(468), Value(t91386), SITE(59024)); t91386; });
(void)({ const Value t91387[] = {glue({TX(5061), ({ const Value t91388 = G.U_21; ({ const Value t91389[] = {TX(5062), get(t_46321, NM(2447), SITE(59025)), Value(1.0)}; invoke(t91388, NM(78), SITE(59026), t91389, uint32_t(3)); }); })}), TX(5039), Value(4000.0)}; call(G.say4_7562, undefined, t91387, uint32_t(3)); });
}
}
if ((((((equal(ph_46323, Value(0.0)) && !idle5_46329) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59027)), NM(1530), SITE(59028)))) && less(get(G.S36_6039, NM(666), SITE(59029)), Value(0.3), 1)) && less(get(t_46321, NM(1819), SITE(59030)), Value((-3.0)), 1)) && less(get(t_46321, NM(1907), SITE(59031)), Value(0.3), 1))) {
{
(void)({ const double t91390 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59032)), NM(1530), Value(t91390), SITE(59033)); t91390; });
(void)({ const Value t91391 = G.pa_6021; ({ const Value t91392[] = {Value(0.0), TX(5063)}; invoke(t91391, NM(1108), SITE(59034), t91392, uint32_t(2)); }); });
}
}
(void)({ const Value t91393[] = {t_46321}; call(G.rein_6088, undefined, t91393, uint32_t(1)); });
(void)({ const Value t91394[] = {t_46321}; call(G.reach7_6192, undefined, t91394, uint32_t(1)); });
if (less(ph_46323, Value(1.0), 3)) {
(void)f6442(t_46321);
} else {
{
(void)({ Value t91397 = get(G.HUD_66, NM(362), SITE(59037)); ({ const Value t91396 = ({ const Value t91395 = TX(2); set(get(G.HUD_66, NM(362), SITE(59035)), NM(330), t91395, SITE(59036)); t91395; }); set(t91397, NM(154), t91396, SITE(59038)); t91396; }); });
(void)({ const Value t91398[] = {call(G.rivalData_6071, undefined, nullptr, uint32_t(0))}; call(G.beside5_6368, undefined, t91398, uint32_t(1)); });
}
}
bool over23_46344 = (((less(ph_46323, Value(1.0), 3) && less(ph_46323, Value(4.0), 0)) && less(get(t_46321, NM(1907), SITE(59039)), Value(1.0), 0)) && ((dead2_46328 || less(get(t_46321, NM(1924), SITE(59040)), Value(0.0), 2)) || less(get(t_46321, NM(2447), SITE(59041)), Value(0.0), 2)));
if (((equal(ph_46323, Value(3.0)) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59042)), NM(2467), SITE(59043)))) && !truthy(get(get(G.S36_6039, NM(362), SITE(59044)), NM(355), SITE(59045))))) {
{
double left_46347 = ({ Value t91400 = ({ Value t91399 = get(get(get(G.S36_6039, NM(1072), SITE(59046)), NM(1471), SITE(59047)), NM(1763), SITE(59048)); add(t91399, get(get(get(G.S36_6039, NM(1072), SITE(59049)), NM(1471), SITE(59050)), NM(1940), SITE(59051))); }); (num(t91400) - num(get(t_46321, NM(1819), SITE(59052)))); }); double v_46348 = (num(get(t_46321, NM(1907), SITE(59053))) / 3.6);
if ((((((v_46348 * v_46348) / 2.0) / Jmax(1.0, left_46347)) > ((less(get(get(get(G.S36_6039, NM(1072), SITE(59054)), NM(1471), SITE(59055)), NM(2468), SITE(59056)), Value(1.0), 0) && !equal(get(t_46321, NM(1837), SITE(59057)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_46321, NM(1907), SITE(59058)), Value(60.0), 1))) {
{
(void)({ const double t91401 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59059)), NM(2467), Value(t91401), SITE(59060)); t91401; });
(void)({ const Value t91402 = G.pa_6021; ({ const Value t91403[] = {Value(0.0), TX(4155)}; invoke(t91402, NM(1108), SITE(59061), t91403, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t91405 = ({ const bool t91404 = equal(ph_46323, Value(2.0)); !t91404 ? Value(t91404) : get(G.S36_6039, NM(2411), SITE(59062)); }); !truthy(t91405) ? t91405 : Value(!looseEqual(get(get(G.S36_6039, NM(362), SITE(59063)), NM(330), SITE(59064)), null)); }))) {
{
double q2_46349 = ({ Value t91406 = get(t_46321, NM(1819), SITE(59065)); (num(t91406) / num(get(get(get(G.S36_6039, NM(1072), SITE(59066)), NM(1471), SITE(59067)), NM(1763), SITE(59068)))); });
Value d0_46350 = get(get(G.S36_6039, NM(362), SITE(59069)), NM(330), SITE(59070)); double side7_46351 = ((std::fabs(num(d0_46350)) < 0.04) ? 0.0 : (less(d0_46350, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t91407 = side7_46351; !truthy(t91407) ? Value(t91407) : Value(less(get(t_46321, NM(1819), SITE(59071)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t91408 = get(get(G.S36_6039, NM(2409), SITE(59072)), NM(115), SITE(59073)); !truthy(t91408) ? t91408 : Value(!equal(get(get(G.S36_6039, NM(2409), SITE(59074)), NM(115), SITE(59075)), Value(side7_46351))); }))) {
(void)({ const Value t91409 = G.pa_6021; ({ const Value t91410[] = {Value(0.0), ((side7_46351 > 0.0) ? TX(5064) : TX(3413))}; invoke(t91409, NM(1108), SITE(59076), t91410, uint32_t(2)); }); });
}
(void)({ const double t91411 = side7_46351; set(get(G.S36_6039, NM(2409), SITE(59077)), NM(115), Value(t91411), SITE(59078)); t91411; });
}
}
if (((q2_46349 > 0.8) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59079)), NM(34), SITE(59080))))) {
{
(void)({ const double t91412 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59081)), NM(34), Value(t91412), SITE(59082)); t91412; });
(void)({ const Value t91413 = G.pa_6021; ({ const Value t91414[] = {Value(0.0), TX(5065)}; invoke(t91413, NM(1108), SITE(59083), t91414, uint32_t(2)); }); });
}
}
if (((q2_46349 > 0.5) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59084)), NM(371), SITE(59085))))) {
{
(void)({ const double t91415 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59086)), NM(371), Value(t91415), SITE(59087)); t91415; });
Value d_46352 = get(get(G.S36_6039, NM(362), SITE(59088)), NM(330), SITE(59089));
(void)({ const Value t91416 = G.pa_6021; ({ const Value t91417[] = {Value(0.0), ((std::fabs(num(d_46352)) < 0.08) ? TX(5066) : (less(d_46352, Value(0.0), 0) ? TX(4932) : TX(4993)))}; invoke(t91416, NM(1108), SITE(59090), t91417, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_46323, Value(4.0), 3) || over23_46344) && !truthy(get(get(G.S36_6039, NM(362), SITE(59091)), NM(355), SITE(59092))))) {
{
(void)({ const Value t91419 = get(G.S36_6039, NM(362), SITE(59095)); Value t91418 = get(t91419, NM(1001), SITE(59093)); if (!truthy(t91418)) { t91418 = ({ const Value t91420 = global(NM(576), SITE(59096)); invoke(t91420, NM(577), SITE(59097), nullptr, uint32_t(0)); }); set(t91419, NM(1001), t91418, SITE(59094)); } t91418; });
double w_46353 = ({ Value t91422 = ({ const Value t91421 = global(NM(576), SITE(59098)); invoke(t91421, NM(577), SITE(59099), nullptr, uint32_t(0)); }); (num(t91422) - num(get(get(G.S36_6039, NM(362), SITE(59100)), NM(1001), SITE(59101)))); });
if ((w_46353 > (over23_46344 ? 3000.0 : 850.0))) {
(void)f6396(t_46321);
}
}
}
if (truthy(({ const Value t91427 = ({ const Value t91424 = get(get(G.S36_6039, NM(362), SITE(59102)), NM(355), SITE(59103)); !truthy(t91424) ? t91424 : Value(({ Value t91423 = get(get(G.S36_6039, NM(362), SITE(59104)), NM(1730), SITE(59105)); equal(t91423, ({ 0.0; undefined; })); })); }); !truthy(t91427) ? t91427 : Value((({ Value t91426 = ({ const Value t91425 = global(NM(576), SITE(59106)); invoke(t91425, NM(577), SITE(59107), nullptr, uint32_t(0)); }); (num(t91426) - num(get(get(G.S36_6039, NM(362), SITE(59108)), NM(1001), SITE(59109)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_6031, NM(2067), SITE(59110)), NM(2469), SITE(59111)))) {
(void)f6395(true);
} else {
if (truthy(({ const bool t91431 = (({ Value t91429 = ({ const Value t91428 = global(NM(576), SITE(59112)); invoke(t91428, NM(577), SITE(59113), nullptr, uint32_t(0)); }); (num(t91429) - num(get(get(G.S36_6039, NM(362), SITE(59114)), NM(1001), SITE(59115)))); }) > 3500.0); !t91431 ? Value(t91431) : get(({ const Value t91430[] = {TX(4830)}; call(G.__6012, undefined, t91430, uint32_t(1)); }), NM(1093), SITE(59116)); }))) {
(void)({ const bool t91433 = false; set(({ const Value t91432[] = {TX(4830)}; call(G.__6012, undefined, t91432, uint32_t(1)); }), NM(1093), Value(t91433), SITE(59117)); t91433; });
}
}
}
}
}
} else {
(void)f6443(t_46321);
}
{
bool o_46354 = (equal(get(G.S36_6039, NM(1158), SITE(59118)), TX(2859)) && !!truthy(get(G.tour_6330, NM(581), SITE(59119))));
if (!(o_46354 == G.shut2_6054)) {
{
(void)(G.shut2_6054 = o_46354);
(void)({ const Value t91434 = get(G.body2_6013, NM(18), SITE(59120)); ({ const Value t91435[] = {TX(71), Value(o_46354)}; invoke(t91434, NM(19), SITE(59121), t91435, uint32_t(2)); }); });
if (!o_46354) {
{
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_6334)) {
(void)({ const Value t91436 = G.host3_6020; ({ const Value t91437[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t91436, NM(2387), SITE(59122), t91437, uint32_t(2)); }); });
}
(void)(G.inD_6334 = Value(false));
}
}
}
}
if (truthy(({ const Value t91440 = ({ const bool t91438 = equal(get(G.S36_6039, NM(1158), SITE(59123)), TX(2859)); !t91438 ? Value(t91438) : get(G.tour_6330, NM(150), SITE(59124)); }); !truthy(t91440) ? t91440 : Value(({ Value t91439 = G.parkedIn_6149; !equal(t91439, get(G.tour_6330, NM(150), SITE(59125))); })); }))) {
{
bool first3_46355 = !truthy(G.parkedIn_6149);
(void)(G.parkedIn_6149 = get(G.tour_6330, NM(150), SITE(59126)));
(void)({ const Value t91441[] = {Value(!first3_46355)}; call(G.parkIt_6150, undefined, t91441, uint32_t(1)); });
}
}
if (!o_46354) {
(void)({ const Value t91442[] = {t_46321}; call(G.unpark_6152, undefined, t91442, uint32_t(1)); });
}
}
(void)({ const Value t91443[] = {({ const Value t91444 = global(NM(576), SITE(59127)); invoke(t91444, NM(577), SITE(59128), nullptr, uint32_t(0)); })}; call(G.parks_6148, undefined, t91443, uint32_t(1)); });
(void)({ const Value t91445[] = {({ const Value t91446 = global(NM(576), SITE(59129)); invoke(t91446, NM(577), SITE(59130), nullptr, uint32_t(0)); })}; call(G.quickly_6326, undefined, t91445, uint32_t(1)); });
Value place9_46334 = ({ const bool t91448 = equal(get(G.S36_6039, NM(1158), SITE(59131)), TX(2859)); !t91448 ? Value(t91448) : ({ const Value t91447 = get(G.tour_6330, NM(581), SITE(59132)); truthy(t91447) ? t91447 : get(G.tour_6330, NM(2449), SITE(59133)); }); }); Value tw_46335 = (truthy(({ const bool t91452 = equal(get(G.S36_6039, NM(1158), SITE(59135)), TX(2859)); !t91452 ? Value(t91452) : ({ const Value t91451 = place9_46334; truthy(t91451) ? t91451 : Value(((!idle5_46329 && !dead2_46328) && less(get(t_46321, NM(1924), SITE(59136)), Value(0.0), 1))); }); })) ? ({ const Value t91449 = G.tour_6330; ({ const Value t91450[] = {t_46321}; invoke(t91449, NM(1552), SITE(59134), t91450, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_6039, NM(1158), SITE(59137)), TX(2859))) {
{
Value fs_46356 = get(get(G.tour_6330, NM(468), SITE(59138)), NM(550), SITE(59139)); bool rs_46357 = ((equal(({ Value t91454; t91454 = ({ const Value t91455 = get(get(G.tour_6330, NM(468), SITE(59140)), NM(552), SITE(59141)); if (t91455.none()) goto L91453; get(t91455, NM(57), SITE(59142)); }); L91453: t91454; }), TX(42)) && !equal(fs_46356, TX(237))) && less(get(t_46321, NM(2447), SITE(59143)), Value(0.0), 1)); Value w_46358 = (truthy(get(G.tour_6330, NM(581), SITE(59145))) ? TX(5067) : (truthy(get(G.tour_6330, NM(2449), SITE(59144))) ? TX(3721) : (rs_46357 ? TX(5068) : TX(4959)))); Value f3_46359 = ({ const Value t91456[] = {TX(4958)}; call(G.__6012, undefined, t91456, uint32_t(1)); });
(void)f26(f3_46359, w_46358, undefined);
Value on13_46360 = ({ const bool t91459 = (!!truthy(get(G.tour_6330, NM(1032), SITE(59146))) && !truthy(get(get(G.tour_6330, NM(1032), SITE(59147)), NM(458), SITE(59148)))); !t91459 ? Value(t91459) : ({ const Value t91458 = ({ const Value t91457 = get(get(G.tour_6330, NM(1032), SITE(59149)), NM(391), SITE(59150)); truthy(t91457) ? t91457 : Value(equal(get(get(G.tour_6330, NM(1032), SITE(59151)), NM(526), SITE(59152)), (rs_46357 ? TX(42) : TX(41)))); }); truthy(t91458) ? t91458 : Value((!!truthy(get(get(G.tour_6330, NM(1032), SITE(59153)), NM(526), SITE(59154))) && equal(fs_46356, TX(237)))); }); });
if (!equal(({ const Value t91460 = get(f3_46359, NM(18), SITE(59155)); ({ const Value t91461[] = {TX(5069)}; invoke(t91460, NM(2414), SITE(59156), t91461, uint32_t(1)); }); }), on13_46360)) {
{
(void)({ const Value t91462 = get(f3_46359, NM(18), SITE(59157)); ({ const Value t91463[] = {TX(5069), on13_46360}; invoke(t91462, NM(19), SITE(59158), t91463, uint32_t(2)); }); });
(void)({ const Value t91464 = f3_46359; ({ const Value t91465[] = {TX(4927), on13_46360}; invoke(t91464, NM(81), SITE(59159), t91465, uint32_t(2)); }); });
}
}
(void)({ const Value t91466 = get(f3_46359, NM(18), SITE(59160)); ({ const Value t91467[] = {TX(4898), ({ const Value t91471 = ({ const Value t91470 = ({ const Value t91468 = listed({TX(239), TX(27), TX(238), TX(50), TX(2820), TX(979), TX(42)}); ({ const Value t91469[] = {fs_46356}; invoke(t91468, NM(306), SITE(59161), t91469, uint32_t(1)); }); }); truthy(t91470) ? t91470 : Value(!!truthy(get(G.tour_6330, NM(581), SITE(59162)))); }); truthy(t91471) ? t91471 : Value(less(get(t_46321, NM(2447), SITE(59163)), Value(0.0), 2)); })}; invoke(t91466, NM(19), SITE(59164), t91467, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_6039, NM(1158), SITE(59165)), TX(2859)) && !idle5_46329) && !dead2_46328) && less(get(t_46321, NM(38), SITE(59166)), Value(0.0), 3)) && less(get(t_46321, NM(1442), SITE(59167)), Value((-1.0)), 0)) && !G.shut2_6054)) {
(void)({ const Value t91472[] = {TX(5070), TX(5039)}; call(G.say4_7562, undefined, t91472, uint32_t(2)); });
} else {
if (truthy(({ const Value t91473[] = {t_46321}; call(G.pressed_6374, undefined, t91473, uint32_t(1)); }))) {
(void)({ const Value t91474[] = {TX(5071)}; call(G.say4_7562, undefined, t91474, uint32_t(1)); });
} else {
if (truthy(({ const Value t91475[] = {t_46321}; call(G.idleRev_6375, undefined, t91475, uint32_t(1)); }))) {
(void)({ const Value t91476[] = {(truthy(call(G.auto2_6199, undefined, nullptr, uint32_t(0))) ? TX(5072) : TX(5073)), TX(5039)}; call(G.say4_7562, undefined, t91476, uint32_t(2)); });
} else {
if (truthy(tw_46335)) {
(void)({ const Value t91477[] = {element(tw_46335, 0.0), element(tw_46335, 1.0)}; call(G.say4_7562, undefined, t91477, uint32_t(2)); });
} else {
if (truthy(({ const Value t91485 = ({ const Value t91484 = ({ const Value t91483 = ({ const Value t91482 = ({ const Value t91481 = ({ const Value t91480 = ({ const Value t91479 = ({ const bool t91478 = st4_46322; !t91478 ? Value(t91478) : G.handOn_6131; }); !truthy(t91479) ? t91479 : Value(!G.pulled_6136); }); !truthy(t91480) ? t91480 : Value(!idle5_46329); }); !truthy(t91481) ? t91481 : Value(!dead2_46328); }); !truthy(t91482) ? t91482 : Value(less(get(G.S36_6039, NM(1943), SITE(59168)), Value(0.2), 1)); }); !truthy(t91483) ? t91483 : Value(!equal(get(t_46321, NM(38), SITE(59169)), Value(0.0))); }); !truthy(t91484) ? t91484 : Value(less(get(t_46321, NM(1907), SITE(59170)), Value(2.0), 0)); }); !truthy(t91485) ? t91485 : Value(!less(get(t_46321, NM(290), SITE(59171)), Value(0.2), 1)); }))) {
(void)({ const Value t91486[] = {glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(5074)}), TX(5039)}; call(G.say4_7562, undefined, t91486, uint32_t(2)); });
} else {
if (!st4_46322) {
(void)({ const Value t91487[] = {(equal(get(G.host3_6020, NM(2194), SITE(59191)), TX(5084)) ? TX(5075) : (less(get(t_46321, NM(1917), SITE(59190)), Value(0.0), 2) ? add(TX(5076), fixIt_46333) : (less(get(t_46321, NM(1924), SITE(59189)), Value(0.0), 2) ? add(TX(5077), fixIt_46333) : (truthy(get(get(G.S36_6039, NM(1072), SITE(59187)), NM(684), SITE(59188))) ? TX(2) : (idle5_46329 ? ({ const Value t91488[] = {t_46321}; call(G.wake4_6378, undefined, t91488, uint32_t(1)); }) : (truthy(({ const Value t91504 = ({ const Value t91502 = ({ const Value t91501 = G.handOn_6131; !truthy(t91501) ? t91501 : Value(((equal(get(G.S36_6039, NM(1158), SITE(59184)), TX(2859)) && G.handSelf_6134) || !G.pulled_6136)); }); !truthy(t91502) ? t91502 : Value(less(get(t_46321, NM(1907), SITE(59185)), Value(1.0), 0)); }); !truthy(t91504) ? t91504 : ({ const bool t91503 = (!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) || !equal(get(t_46321, NM(38), SITE(59186)), Value(0.0))); t91503 ? Value(t91503) : call(G.auto2_6199, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(5078)}) : (truthy(get(G.S36_6039, NM(1812), SITE(59172))) ? TX(5079) : glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(5080)}))) : (truthy(({ const Value t91500 = ({ const Value t91498 = tips_46326; !truthy(t91498) ? t91498 : Value(less(get(t_46321, NM(2392), SITE(59181)), Value(45.0), 0)); }); !truthy(t91500) ? t91500 : Value(({ Value t91499 = get(t_46321, NM(0), SITE(59182)); less(t91499, Value((num(get(t_46321, NM(1922), SITE(59183))) * 0.6)), 1); })); })) ? TX(5081) : (truthy(({ const Value t91497 = ({ const Value t91496 = ({ const Value t91495 = ({ const Value t91494 = tips_46326; !truthy(t91494) ? t91494 : Value(equal(get(t_46321, NM(38), SITE(59178)), Value(0.0))); }); !truthy(t91495) ? t91495 : get(t_46321, NM(2391), SITE(59179)); }); !truthy(t91496) ? t91496 : Value(!equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t91497) ? t91497 : Value(less(get(t_46321, NM(1907), SITE(59180)), Value(2.0), 0)); })) ? TX(5082) : (truthy(({ const Value t91493 = ({ const Value t91492 = ({ const Value t91491 = ({ const Value t91490 = ({ const Value t91489 = tips_46326; !truthy(t91489) ? t91489 : Value(equal(get(t_46321, NM(38), SITE(59173)), Value(0.0))); }); !truthy(t91490) ? t91490 : get(t_46321, NM(2391), SITE(59174)); }); !truthy(t91491) ? t91491 : Value(less(get(t_46321, NM(1907), SITE(59175)), Value(2.0), 0)); }); !truthy(t91492) ? t91492 : Value(equal(get(G.S36_6039, NM(1158), SITE(59176)), TX(2273))); }); !truthy(t91493) ? t91493 : Value(!truthy(get(G.S36_6039, NM(2393), SITE(59177)))); })) ? TX(5083) : TX(2)))))))))), ((less(get(t_46321, NM(1917), SITE(59192)), Value(0.0), 2) || less(get(t_46321, NM(1924), SITE(59193)), Value(0.0), 2)) ? TX(2826) : TX(2))}; call(G.say4_7562, undefined, t91487, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// layer 385
Value w6518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_46504 = c[0]; 
if (truthy(({ const bool t92292 = !truthy(get(self, NM(653), SITE(60038))); t92292 ? Value(t92292) : get(self, NM(2430), SITE(60039)); }))) {
{
Value b_46505 = ({ const Value t92294 = self; Value t92293 = get(t92294, NM(653), SITE(60040)); if (!truthy(t92293)) { t92293 = ({ const Value t92295 = global(NM(5), SITE(60042)); ({ const Value t92296[] = {TX(19)}; invoke(t92295, NM(41), SITE(60043), t92296, uint32_t(1)); }); }); set(t92294, NM(653), t92293, SITE(60041)); } t92293; });
(void)({ const Value t92297 = get(get(self, NM(350), SITE(60044)), NM(29), SITE(60045)); set(b_46505, NM(29), t92297, SITE(60046)); t92297; });
(void)({ const Value t92298 = get(get(self, NM(350), SITE(60047)), NM(42), SITE(60048)); set(b_46505, NM(42), t92298, SITE(60049)); t92298; });
Value x_46506 = ({ const Value t92299 = b_46505; ({ const Value t92300[] = {TX(20), get(self, NM(942), SITE(60050))}; invoke(t92299, NM(43), SITE(60051), t92300, uint32_t(2)); }); });
(void)({ const Value t92301 = x_46506; invoke(t92301, NM(35), SITE(60052), nullptr, uint32_t(0)); });
(void)({ const Value t92302 = x_46506; ({ const Value t92303[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92302, NM(568), SITE(60053), t92303, uint32_t(6)); }); });
(void)({ const Value t92304 = x_46506; ({ const Value t92305[] = {Value(0.0), Value(0.0), get(b_46505, NM(29), SITE(60054)), get(b_46505, NM(42), SITE(60055))}; invoke(t92304, NM(1835), SITE(60056), t92305, uint32_t(4)); }); });
(void)({ const Value t92306 = x_46506; ({ const Value t92307[] = {get(self, NM(248), SITE(60057)), Value(0.0), Value(0.0), get(self, NM(248), SITE(60058)), Value(0.0), Value(0.0)}; invoke(t92306, NM(568), SITE(60059), t92307, uint32_t(6)); }); });
(void)({ const Value t92308[] = {x_46506}; call(paint4_46504, undefined, t92308, uint32_t(1)); });
(void)({ const Value t92309 = x_46506; invoke(t92309, NM(40), SITE(60060), nullptr, uint32_t(0)); });
(void)({ const bool t92310 = false; set(self, NM(2430), Value(t92310), SITE(60061)); t92310; });
}
}
(void)({ const Value t92311 = get(self, NM(7), SITE(60062)); invoke(t92311, NM(35), SITE(60063), nullptr, uint32_t(0)); });
(void)({ const Value t92312 = get(self, NM(7), SITE(60064)); ({ const Value t92313[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92312, NM(568), SITE(60065), t92313, uint32_t(6)); }); });
(void)({ const Value t92314 = get(self, NM(7), SITE(60066)); ({ const Value t92315[] = {get(self, NM(653), SITE(60067)), Value(0.0), Value(0.0)}; invoke(t92314, NM(47), SITE(60068), t92315, uint32_t(3)); }); });
(void)({ const Value t92316 = get(self, NM(7), SITE(60069)); invoke(t92316, NM(40), SITE(60070), nullptr, uint32_t(0)); });
return undefined;
}
// function 1726
Value w6713(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value p_47397 = c.fn->held_()[1];  Value f3_47402 = c[0]; Value i_47403 = c[1]; 
double x_47404 = ({ double t94178 = ((-119.0) + (num(i_47403) * 66.0)); (t94178 + (40.0 * num(({ const Value t94177[] = {f3_47402}; call(clamp54_47194, undefined, t94177, uint32_t(1)); })))); });
(void)({ const Value t94179 = p_47397; ({ const Value t94180[] = {TX(5372), Value(2.4), Value(x_47404), Value(71.0), Value(x_47404), Value(83.0)}; invoke(t94179, NM(49), SITE(61605), t94180, uint32_t(6)); }); });
return undefined;
}
// function 2478
Value w6765(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_47770 = c.fn->held_()[1]; const Value W9_47773 = c.fn->held_()[2]; const Value l_47779 = c.fn->held_()[3]; const Value q2_47781 = c.fn->held_()[4]; const Value m3_47780 = c.fn->held_()[5]; const Value G17_47774 = c.fn->held_()[6];  const Value t95250 = listOf(c[0]); Value n3_47785 = element(t95250, 0.0); Value lo_47786 = element(t95250, 1.0); Value hi_47787 = element(t95250, 2.0); Value s2_47788 = element(t95250, 3.0); Value len2_47789 = element(t95250, 4.0); Value i_47790 = c[1]; 
{ double k_47792 = 0.0;
for (; (k_47792 <= 4.0); (k_47792 = (k_47792 + 1.0))) {
{
Value w2_47793 = ({ const Value t95252[] = {add(s2_47788, Value(((num(len2_47789) * k_47792) / 4.0)))}; call(clk2_47192, undefined, t95252, uint32_t(1)); }); double c2_47794 = std::cos(num(w2_47793)); double t_47795 = std::sin(num(w2_47793)); bool hot3_47796 = (equal(i_47790, Value(0.0)) ? (k_47792 == 4.0) : (k_47792 == 0.0));
(void)({ const Value t95253 = p_47770; ({ const Value t95254[] = {(hot3_47796 ? TX(5605) : W9_47773), Value((truthy(Jmod(k_47792, 2.0)) ? 1.1 : 2.2)), add(l_47779, Value((c2_47794 * (num(q2_47781) - 2.0)))), add(m3_47780, Value((t_47795 * (num(q2_47781) - 2.0)))), add(l_47779, Value((c2_47794 * (num(q2_47781) - (truthy(Jmod(k_47792, 2.0)) ? 7.0 : 10.0))))), add(m3_47780, Value((t_47795 * (num(q2_47781) - (truthy(Jmod(k_47792, 2.0)) ? 7.0 : 10.0)))))}; invoke(t95253, NM(49), SITE(62237), t95254, uint32_t(6)); }); });
}
} }
Value w_47791 = ({ const Value t95255[] = {add(s2_47788, Value((num(len2_47789) / 2.0)))}; call(clk2_47192, undefined, t95255, uint32_t(1)); });
(void)({ const Value t95256 = p_47770; ({ const Value t95257[] = {n3_47785, add(l_47779, Value(((std::cos(num(w_47791)) * num(q2_47781)) * 0.56))), add(m3_47780, Value(((std::sin(num(w_47791)) * num(q2_47781)) * 0.56))), Value(5.8), G17_47774, made(SHAPE(1166), {Value(24.0)})}; invoke(t95256, NM(109), SITE(62238), t95257, uint32_t(6)); }); });
return undefined;
}
// function 2681
Value w6782(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_47901 = c.fn->held_()[1]; const Value W9_47904 = c.fn->held_()[2];  const Value t95559 = listOf(c[0]); Value x_47910 = element(t95559, 0.0); Value y_47911 = element(t95559, 1.0); Value i_47912 = c[1]; 
double r_47913 = (less(i_47912, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_47914 = 0.0;
for (; (k_47914 <= 4.0); (k_47914 = (k_47914 + 1.0))) {
{
Value a2_47915 = ({ const Value t95561[] = {Value(((-60.0) + (k_47914 * 30.0)))}; call(clk2_47192, undefined, t95561, uint32_t(1)); }); double c2_47916 = std::cos(num(a2_47915)); double s2_47917 = std::sin(num(a2_47915));
(void)({ const Value t95562 = p_47901; ({ const Value t95563[] = {((equal(i_47912, Value(3.0)) ? (k_47914 == 0.0) : (!equal(i_47912, Value(1.0)) && (k_47914 == 4.0))) ? TX(5666) : W9_47904), Value((truthy(Jmod(k_47914, 2.0)) ? 0.9 : 1.6)), add(x_47910, Value((c2_47916 * r_47913))), add(add(y_47911, Value(6.0)), Value((s2_47917 * r_47913))), add(x_47910, Value((c2_47916 * (r_47913 - 4.4)))), add(add(y_47911, Value(6.0)), Value((s2_47917 * (r_47913 - 4.4))))}; invoke(t95562, NM(49), SITE(62417), t95563, uint32_t(6)); }); });
}
} }
(void)({ const Value t95564 = p_47901; ({ const Value t95565[] = {element(listed({TX(5222), TX(5224), TX(5229), TX(5226)}), i_47912), x_47910, add(y_47911, Value((less(i_47912, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(506), made(SHAPE(1176), {Value(4.6), Value(26.0)})}; invoke(t95564, NM(109), SITE(62418), t95565, uint32_t(6)); }); });
return undefined;
}
// live 3175
Value w6824(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47195 = c.fn->held_()[0]; const Value volt2_47200 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SANS3_47206 = c.fn->held_()[6]; const Value SOFT9_47210 = c.fn->held_()[7]; const Value TOP13_47214 = c.fn->held_()[8]; const Value bodyOf3_47204 = c.fn->held_()[9]; const Value U2_47203 = c.fn->held_()[10];  Value p_48236 = c[0]; Value S37_48237 = c[1]; Value D10_48238 = c[2]; Value v_48239 = c[3]; 
Value t_48240 = get(v_48239, NM(153), SITE(62846)); Value N8_48241 = TX(5371); Value hub2_48242 = TX(5783);
(void)({ const Value t96328 = listed({({ const Value t96324[] = {t_48240}; call(oilP2_47195, undefined, t96324, uint32_t(1)); }), ({ const Value t96325[] = {t_48240}; call(volt2_47200, undefined, t96325, uint32_t(1)); }), ({ const Value t96326[] = {t_48240}; call(water5_47197, undefined, t96326, uint32_t(1)); }), ({ const Value t96327[] = {t_48240, D10_48238}; call(fuel2_47198, undefined, t96327, uint32_t(2)); })}); ({ const Value t96329[] = {Value(function(w6825, "", 2, {p_48236, clk2_47192, clamp54_47194, N8_48241, hub2_48242, self}, 2))}; invoke(t96328, NM(21), SITE(62847), t96329, uint32_t(1)); }); });
(void)({ const Value t96335 = listed({listed({TX(5569), ({ const Value t96330 = get(v_48239, NM(132), SITE(62848)); !truthy(t96330) ? t96330 : Value(!truthy(get(t_48240, NM(2391), SITE(62849)))); })}), listed({TX(5569), ({ const Value t96333 = ({ const Value t96331 = get(v_48239, NM(132), SITE(62850)); !truthy(t96331) ? t96331 : get(t_48240, NM(2391), SITE(62851)); }); !truthy(t96333) ? t96333 : Value(less(({ const Value t96332 = get(t_48240, NM(2541), SITE(62852)); truthy(t96332) ? t96332 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96334 = get(v_48239, NM(132), SITE(62853)); !truthy(t96334) ? t96334 : Value(!!truthy(get(t_48240, NM(2542), SITE(62854)))); })}), listed({TX(5569), Value(!!truthy(get(t_48240, NM(681), SITE(62855))))})}); ({ const Value t96336[] = {Value(function(w6826, "", 2, {p_48236}, 2))}; invoke(t96335, NM(21), SITE(62856), t96336, uint32_t(1)); }); });
(void)f6680(p_48236, get(v_48239, NM(1045), SITE(62857)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96337 = p_48236; ({ const Value t96338[] = {get(v_48239, NM(38), SITE(62858)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t96339 = v_48239; ({ const Value t96340[] = {TX(5780), TX(5695)}; invoke(t96339, NM(269), SITE(62859), t96340, uint32_t(2)); }); }), ({ Obj* t96341 = object(2); copyInto(t96341, SANS3_47206); t96341->put(NM(2433), Value(16.0)); Value{t96341}; })}; invoke(t96337, NM(2582), SITE(62860), t96338, uint32_t(6)); }); });
for (Walk t96342(listed({listed({Value(58.0), ({ const Value t96344[] = {Value(((-140.0) + (268.0 * num(f6685(v_48239, f6681(D10_48238, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96344, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t96345 = p_48236; ({ const Value t96346[] = {S37_48237, get(v_48239, NM(0), SITE(62861))}; invoke(t96345, NM(1425), SITE(62862), t96346, uint32_t(2)); }); })})})); t96342.next();) { const Value t96343 = listOf(t96342.now()); Value X_48250 = element(t96343, 0.0); Value w_48251 = element(t96343, 1.0);
{
(void)({ const Value t96347 = p_48236; ({ const Value t96348[] = {X_48250, Value(6.0), w_48251, TX(5273), Value(52.0), Value(3.2), N8_48241, Value(0.0)}; invoke(t96347, NM(681), SITE(62863), t96348, uint32_t(8)); }); });
(void)({ const Value t96349 = p_48236; ({ const Value t96350[] = {X_48250, Value(6.0), Value(10.6), hub2_48242}; invoke(t96349, NM(262), SITE(62864), t96350, uint32_t(4)); }); });
(void)({ const Value t96351 = p_48236; ({ const Value t96352[] = {X_48250, Value(6.0), Value(10.6), Value(0.9), TX(5694)}; invoke(t96351, NM(48), SITE(62865), t96352, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4485
Value w6901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_48748 = c[0]; Value w_48749 = c[1]; Value q2_48750 = restArgs(c, 2); 
if (truthy(({ const Value t97326 = ({ const Value t97322 = self; ({ const Value t97323[] = {element(q2_48750, 0.0), element(q2_48750, 1.0), Value(1.0), Value(0.5)}; invoke(t97322, NM(1070), SITE(63457), t97323, uint32_t(4)); }); }); truthy(t97326) ? t97326 : ({ const Value t97324 = self; ({ const Value t97325[] = {element(q2_48750, (num(lengthOf(q2_48750, SITE(63458))) - 2.0)), element(q2_48750, (num(lengthOf(q2_48750, SITE(63459))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t97324, NM(1070), SITE(63460), t97325, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_48751 = get(self, NM(7), SITE(63461));
(void)({ const Value t97327 = c2_48748; set(x_48751, NM(179), t97327, SITE(63462)); t97327; });
(void)({ const Value t97328 = w_48749; set(x_48751, NM(183), t97328, SITE(63463)); t97328; });
(void)({ const Value t97329 = x_48751; invoke(t97329, NM(180), SITE(63464), nullptr, uint32_t(0)); });
(void)({ const Value t97330 = x_48751; ({ const Value t97331[] = {element(q2_48750, 0.0), element(q2_48750, 1.0)}; invoke(t97330, NM(187), SITE(63465), t97331, uint32_t(2)); }); });
{ double i_48752 = 2.0;
for (; ({ double t97333 = i_48752; less(Value(t97333), lengthOf(q2_48750, SITE(63466)), 0); }); (void)(i_48752 = (i_48752 + 2.0))) {
(void)({ const Value t97334 = x_48751; ({ const Value t97335[] = {element(q2_48750, i_48752), element(q2_48750, (i_48752 + 1.0))}; invoke(t97334, NM(186), SITE(63467), t97335, uint32_t(2)); }); });
} }
(void)({ const Value t97336 = x_48751; invoke(t97336, NM(184), SITE(63468), nullptr, uint32_t(0)); });
return undefined;
}
// v 7359
Value w7197(const Call& c) { Globals& G = *now_; (void)c;     Value t_50226 = c[0]; 
return Value((truthy(get(t_50226, NM(2391), SITE(66525))) ? 13.9 : (truthy(({ const Value t101467[] = {t_50226}; call(G.lit_230, undefined, t101467, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// on 7638
Value w7228(const Call& c) { (void)c;     Value p_50372 = c[0]; Value v_50373 = c[1]; Value t_50374 = c[2]; 
(void)({ const Value t101693 = listed({listed({TX(5240), Value((num(add(get(v_50373, NM(1994), SITE(66707)), Value(1.0))) / 2.6))}), listed({TX(3907), Value(((num(get(v_50373, NM(2392), SITE(66708))) - 40.0) / 110.0))}), listed({TX(5230), Value(((num(get(v_50373, NM(1509), SITE(66709))) - 40.0) / 90.0))})}); ({ const Value t101694[] = {Value(function(w7229, "", 2, {v_50373, p_50372}, 2))}; invoke(t101693, NM(21), SITE(66710), t101694, uint32_t(1)); }); });
return undefined;
}
// function 7843
Value w7239(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_50421 = c.fn->held_()[0];  Value c2_50422 = c[0]; 
return ({ Obj* t101790 = object(5); copyInto(t101790, ({ Value t101791 = G.KIND_197; element(t101791, get(c2_50422, NM(164), SITE(66784))); })); copyInto(t101790, look7_50421); copyInto(t101790, c2_50422); t101790->put(NM(271), Value((-num(get(c2_50422, NM(8), SITE(66785)))))); t101790->put(NM(706), ({ const Value t101792 = get(c2_50422, NM(706), SITE(66786)); truthy(t101792) ? t101792 : listed({Value(0.0), Value(0.0)}); })); Value{t101790}; });
}
// function 7853
Value w7246(const Call& c) { (void)c;     Value c2_50432 = c[0]; 
return Value(({ Value t101817 = get(c2_50432, NM(7), SITE(66812)); (num(t101817) - num(f7245(c2_50432))); }));
}
// tints 8113
Value w7287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102198 = get(self, NM(192), SITE(67203)); ({ const Value t102199[] = {Value(function(w7288, "", 1, {}, 2))}; invoke(t102198, NM(16), SITE(67204), t102199, uint32_t(1)); }); });
}
// w 8148
double f7297(Value q2_50649, Value r_50622, Value kc_50625) { 
return ({ double t102378 = (num(r_50622) * num(q2_50649)); Jmax(t102378, (0.75 / num(kc_50625))); });
}
// needle 8313
Value w7310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50771 = c[0]; Value c2_50772 = c[1]; Value col_50773 = c[2]; Value a2_50774 = c[3]; 
Value x_50775 = get(p_50771, NM(7), SITE(67557)); Value r_50776 = get(c2_50772, NM(158), SITE(67558)); Value X_50777 = ({ Value t102590 = get(c2_50772, NM(7), SITE(67559)); add(t102590, element(get(c2_50772, NM(706), SITE(67560)), 0.0)); }); Value Y_50778 = ({ Value t102591 = get(c2_50772, NM(271), SITE(67561)); add(t102591, element(get(c2_50772, NM(706), SITE(67562)), 1.0)); }); double L3_50779 = (truthy(get(c2_50772, NM(2040), SITE(67565))) ? (num(r_50776) * (equal(get(c2_50772, NM(2642), SITE(67563)), TX(1266)) ? 0.84 : 0.87)) : (num(r_50776) * num(({ const Value t102592 = get(c2_50772, NM(2639), SITE(67564)); truthy(t102592) ? t102592 : Value(0.74); })))); double T5_50780 = (equal(get(c2_50772, NM(633), SITE(67566)), Value(0.0)) ? 0.0 : (num(r_50776) * 0.1)); double w_50781 = ({ double t102593 = (truthy(get(c2_50772, NM(2040), SITE(67568))) ? (num(r_50776) * (equal(get(c2_50772, NM(2642), SITE(67567)), TX(1266)) ? 0.036 : 0.062)) : (num(r_50776) * 0.085)); Jmax(t102593, (1.2 / num(get(p_50771, NM(2624), SITE(67569))))); }); double h4_50782 = (w_50781 / 2.0);
(void)({ const Value t102594 = x_50775; invoke(t102594, NM(35), SITE(67570), nullptr, uint32_t(0)); });
(void)({ const Value t102595 = x_50775; ({ const Value t102596[] = {X_50777, Y_50778}; invoke(t102595, NM(201), SITE(67571), t102596, uint32_t(2)); }); });
(void)({ const Value t102597 = x_50775; ({ const Value t102598[] = {a2_50774}; invoke(t102597, NM(650), SITE(67572), t102598, uint32_t(1)); }); });
(void)({ const Value t102599 = x_50775; invoke(t102599, NM(180), SITE(67573), nullptr, uint32_t(0)); });
if (equal(get(c2_50772, NM(2642), SITE(67574)), TX(1266))) {
(void)({ const Value t102600 = x_50775; ({ const Value t102601[] = {Value((-T5_50780)), Value((-h4_50782)), Value((L3_50779 + T5_50780)), Value(w_50781)}; invoke(t102600, NM(245), SITE(67575), t102601, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t102602 = equal(get(c2_50772, NM(2642), SITE(67576)), TX(5349)); !t102602 ? Value(t102602) : get(c2_50772, NM(2040), SITE(67577)); }))) {
{
(void)({ const Value t102603 = x_50775; ({ const Value t102604[] = {Value((-T5_50780)), Value((-h4_50782))}; invoke(t102603, NM(187), SITE(67578), t102604, uint32_t(2)); }); });
(void)({ const Value t102605 = x_50775; ({ const Value t102606[] = {Value((L3_50779 * 0.58)), Value(((-h4_50782) * 0.45))}; invoke(t102605, NM(186), SITE(67579), t102606, uint32_t(2)); }); });
(void)({ const Value t102607 = x_50775; ({ const Value t102608[] = {Value((L3_50779 * 0.68)), Value(((-h4_50782) * 1.5))}; invoke(t102607, NM(186), SITE(67580), t102608, uint32_t(2)); }); });
(void)({ const Value t102609 = x_50775; ({ const Value t102610[] = {Value(L3_50779), Value(0.0)}; invoke(t102609, NM(186), SITE(67581), t102610, uint32_t(2)); }); });
(void)({ const Value t102611 = x_50775; ({ const Value t102612[] = {Value((L3_50779 * 0.68)), Value((h4_50782 * 1.5))}; invoke(t102611, NM(186), SITE(67582), t102612, uint32_t(2)); }); });
(void)({ const Value t102613 = x_50775; ({ const Value t102614[] = {Value((L3_50779 * 0.58)), Value((h4_50782 * 0.45))}; invoke(t102613, NM(186), SITE(67583), t102614, uint32_t(2)); }); });
(void)({ const Value t102615 = x_50775; ({ const Value t102616[] = {Value((-T5_50780)), Value(h4_50782)}; invoke(t102615, NM(186), SITE(67584), t102616, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t102617 = x_50775; ({ const Value t102618[] = {Value((-T5_50780)), Value((-h4_50782))}; invoke(t102617, NM(187), SITE(67585), t102618, uint32_t(2)); }); });
(void)({ const Value t102619 = x_50775; ({ const Value t102620[] = {Value(L3_50779), Value(((-h4_50782) * 0.42))}; invoke(t102619, NM(186), SITE(67586), t102620, uint32_t(2)); }); });
(void)({ const Value t102621 = x_50775; ({ const Value t102622[] = {Value(L3_50779), Value((h4_50782 * 0.42))}; invoke(t102621, NM(186), SITE(67587), t102622, uint32_t(2)); }); });
(void)({ const Value t102623 = x_50775; ({ const Value t102624[] = {Value((-T5_50780)), Value(h4_50782)}; invoke(t102623, NM(186), SITE(67588), t102624, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102625 = x_50775; invoke(t102625, NM(185), SITE(67589), nullptr, uint32_t(0)); });
(void)({ const Value t102626 = col_50773; set(x_50775, NM(27), t102626, SITE(67590)); t102626; });
(void)({ const Value t102627 = x_50775; invoke(t102627, NM(182), SITE(67591), nullptr, uint32_t(0)); });
(void)({ const Value t102628 = x_50775; invoke(t102628, NM(40), SITE(67592), nullptr, uint32_t(0)); });
return undefined;
}
// ease 8880
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value x_51019 = c[0]; Value a2_51020 = c[1]; Value b_51021 = c[2]; 
return ({ const Value t103404[] = {({ const Value t103405[] = {Value(({ double t103406 = (num(x_51019) - num(a2_51020)); (t103406 / (num(b_51021) - num(a2_51020))); }))}; call(G.clamp4_256, undefined, t103405, uint32_t(1)); })}; call(G.S2_258, undefined, t103404, uint32_t(1)); });
}
// noise 8888
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_51027 = c[0]; Value k_51028 = c[1]; Value x_51029 = c[2]; 
double i_51030 = std::floor(num(x_51029));
return Value(((num(({ const Value t103417[] = {({ const Value t103418[] = {seed2_51027, k_51028, Value(i_51030)}; call(G.hash_260, undefined, t103418, uint32_t(3)); }), ({ const Value t103419[] = {seed2_51027, k_51028, Value((i_51030 + 1.0))}; call(G.hash_260, undefined, t103419, uint32_t(3)); }), ({ const Value t103420[] = {Value((num(x_51029) - i_51030))}; call(G.S2_258, undefined, t103420, uint32_t(1)); })}; call(G.mix3_257, undefined, t103417, uint32_t(3)); })) * 2.0) - 1.0));
}
// constructor 11928
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51896 = c[0]; 
(void)({ const Value t104808 = w_51896; set(self, NM(4), t104808, SITE(69375)); t104808; });
(void)({ const Value t104809 = construct(global(NM(423), SITE(69376)), nullptr, uint32_t(0)); set(self, NM(1648), t104809, SITE(69377)); t104809; });
(void)({ const Value t104812 = ({ const Value t104811 = ({ Value t104810 = G.WATERS_512; element(t104810, get(get(w_51896, NM(79), SITE(69378)), NM(50), SITE(69379))); }); truthy(t104811) ? t104811 : Value(object()); }); set(self, NM(1100), t104812, SITE(69380)); t104812; });
return self;
}
// draw 13059
Value w7678(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52485 = c[0]; Value r_52486 = c[1]; Value s2_52487 = c[2]; 
(void)({ const Value t106207 = P15_52485; ({ const Value t106208[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_548}; invoke(t106207, NM(113), SITE(70357), t106208, uint32_t(5)); }); });
(void)({ const Value t106209 = P15_52485; ({ const Value t106210[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t106211 = P15_52485; ({ const Value t106212[] = {G.SLATE2_553}; invoke(t106211, NM(279), SITE(70358), t106212, uint32_t(1)); }); })}; invoke(t106209, NM(275), SITE(70359), t106210, uint32_t(2)); }); });
{ double e_52488 = 0.0;
for (; (e_52488 < 3.0); (e_52488 = (e_52488 + 1.0))) {
{
double a2_52489 = (13.0 + (e_52488 * 11.0));
(void)({ const Value t106214 = P15_52485; ({ const Value t106215[] = {listed({listed({Value(a2_52489), Value((-2.0))}), listed({Value(a2_52489), Value(13.0)}), listed({Value((a2_52489 + 4.6)), Value(21.5)}), listed({Value((a2_52489 + 9.2)), Value(13.0)}), listed({Value((a2_52489 + 9.2)), Value((-2.0))})}), G.RED3_548}; invoke(t106214, NM(275), SITE(70360), t106215, uint32_t(2)); }); });
(void)({ const Value t106216 = P15_52485; ({ const Value t106217[] = {listed({listed({listed({Value(a2_52489), Value(13.0)}), listed({Value((a2_52489 + 4.6)), Value(21.5)}), listed({Value((a2_52489 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52485, NM(265), SITE(70361))))))}; invoke(t106216, NM(276), SITE(70362), t106217, uint32_t(3)); }); });
(void)({ const Value t106218[] = {P15_52485, listed({listed({Value((a2_52489 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_563}; call(G.gothic_562, undefined, t106218, uint32_t(3)); });
(void)({ const Value t106219[] = {P15_52485, Value((a2_52489 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_52487, Value(e_52488)), Value(0.3)}; call(G.win_557, undefined, t106219, uint32_t(9)); });
}
} }
(void)({ const Value t106220 = P15_52485; ({ const Value t106221[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_548}; invoke(t106220, NM(113), SITE(70363), t106221, uint32_t(5)); }); });
for (Walk t106222(listed({Value(12.0), Value(24.0), Value(35.0)})); t106222.next();) { Value b_52490 = t106222.now();
(void)({ const Value t106223 = P15_52485; ({ const Value t106224[] = {listed({listed({listed({Value(0.0), b_52490}), listed({Value(10.0), b_52490})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_52485, NM(265), SITE(70364))))))}; invoke(t106223, NM(276), SITE(70365), t106224, uint32_t(3)); }); });
}
(void)({ const Value t106225[] = {P15_52485, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_563}; call(G.gothic_562, undefined, t106225, uint32_t(3)); });
(void)({ const Value t106226[] = {P15_52485, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_559, undefined, t106226, uint32_t(4)); });
(void)({ const Value t106227 = P15_52485; ({ const Value t106228[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t106229 = P15_52485; ({ const Value t106230[] = {G.COPPER_552}; invoke(t106229, NM(279), SITE(70366), t106230, uint32_t(1)); }); })}; invoke(t106227, NM(275), SITE(70367), t106228, uint32_t(2)); }); });
for (Walk t106231(listed({Value((-0.4)), Value(8.2)})); t106231.next();) { Value a2_52491 = t106231.now();
{
(void)({ const Value t106232 = P15_52485; ({ const Value t106233[] = {a2_52491, Value(33.0), Value(2.2), Value(5.0), G.RED3_548}; invoke(t106232, NM(113), SITE(70368), t106233, uint32_t(5)); }); });
(void)({ const Value t106234[] = {P15_52485, a2_52491, Value(38.0), Value(2.2), Value(6.4), G.COPPER_552, Value(0.2)}; call(G.tri_556, undefined, t106234, uint32_t(7)); });
}
}
(void)({ const Value t106235[] = {P15_52485, Value(5.0), Value(63.0)}; call(G.cross_558, undefined, t106235, uint32_t(3)); });
return undefined;
}
// windowsLit 13294
Value w7700(const Call& c) { (void)c;     Value K_52599 = c[0]; 
return ({ const Value t106575 = K_52599; ({ const Value t106576[] = {({ const Value t106577 = K_52599; ({ const Value t106578[] = {({ const Value t106579 = get(K_52599, NM(192), SITE(70538)); ({ const Value t106580[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t106579, NM(297), SITE(70539), t106580, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t106581 = get(K_52599, NM(192), SITE(70540)); ({ const Value t106582[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t106581, NM(132), SITE(70541), t106582, uint32_t(4)); }); }))))}; invoke(t106577, NM(264), SITE(70542), t106578, uint32_t(3)); }); })}; invoke(t106575, NM(263), SITE(70543), t106576, uint32_t(1)); }); });
}
// stationhall 13672
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value K_52804 = c[0]; Value i_52805 = c[1]; Value T5_52806 = c[2]; 
Value P15_52807 = f139(K_52804, T5_52806, made(SHAPE(1296), {Value(1.0)})); double W9_52808 = 92.0; double H6_52809 = 24.0; Value gl_52810 = ({ const Value t106994 = K_52804; ({ const Value t106995[] = {({ const Value t106996 = K_52804; ({ const Value t106997[] = {({ const Value t106998 = K_52804; ({ const Value t106999[] = {({ const Value t107000 = get(K_52804, NM(192), SITE(70828)); ({ const Value t107001[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t107000, NM(297), SITE(70829), t107001, uint32_t(1)); }); }), get(get(K_52804, NM(192), SITE(70830)), NM(303), SITE(70831)), Value(0.3)}; invoke(t106998, NM(264), SITE(70832), t106999, uint32_t(3)); }); }), G.WARM4_460, Value((0.35 * num(({ const Value t107002 = get(K_52804, NM(192), SITE(70833)); ({ const Value t107003[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t107002, NM(132), SITE(70834), t107003, uint32_t(4)); }); }))))}; invoke(t106996, NM(264), SITE(70835), t106997, uint32_t(3)); }); }), Value(0.96)}; invoke(t106994, NM(263), SITE(70836), t106995, uint32_t(2)); }); }); Value q2_52811 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t107004 = P15_52807; ({ const Value t107005[] = {Value((-W9_52808)), Value((-2.0)), Value((2.0 * W9_52808)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t107004, NM(113), SITE(70837), t107005, uint32_t(5)); }); });
{ double e_52813 = 0.0;
for (; (e_52813 < 12.0); (e_52813 = (e_52813 + 1.0))) {
(void)({ const Value t107007 = P15_52807; ({ const Value t107008[] = {listed({listed({Value((((-W9_52808) + 4.0) + (e_52813 * 15.4))), Value(0.0)}), listed({Value((((-W9_52808) + 4.0) + (e_52813 * 15.4))), Value(2.7)}), listed({Value((((-W9_52808) + 4.7) + (e_52813 * 15.4))), Value(4.0)}), listed({Value((((-W9_52808) + 6.4) + (e_52813 * 15.4))), Value(5.0)}), listed({Value((((-W9_52808) + 8.5) + (e_52813 * 15.4))), Value(5.3)}), listed({Value((((-W9_52808) + 10.6) + (e_52813 * 15.4))), Value(5.0)}), listed({Value((((-W9_52808) + 12.3) + (e_52813 * 15.4))), Value(4.0)}), listed({Value((((-W9_52808) + 13.0) + (e_52813 * 15.4))), Value(2.7)}), listed({Value((((-W9_52808) + 13.0) + (e_52813 * 15.4))), Value(0.0)})}), ({ const Value t107009 = K_52804; ({ const Value t107010[] = {({ const Value t107011 = K_52804; ({ const Value t107012[] = {({ const Value t107013 = get(K_52804, NM(192), SITE(70838)); ({ const Value t107014[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t107013, NM(297), SITE(70839), t107014, uint32_t(1)); }); }), G.WARM4_460, Value((0.6 * num(({ const Value t107015 = get(K_52804, NM(192), SITE(70840)); ({ const Value t107016[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t107015, NM(132), SITE(70841), t107016, uint32_t(4)); }); }))))}; invoke(t107011, NM(264), SITE(70842), t107012, uint32_t(3)); }); })}; invoke(t107009, NM(263), SITE(70843), t107010, uint32_t(1)); }); })}; invoke(t107007, NM(275), SITE(70844), t107008, uint32_t(2)); }); });
} }
for (Walk t107017(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t107017.next();) { const Value t107018 = listOf(t107017.now()); Value v_52814 = element(t107018, 0.0); Value k_52815 = element(t107018, 1.0);
{
Value x_52816 = ({ const Value t107019[] = {K_52804, v_52814, Value(9.0), add(k_52815, Value((num(get(i_52805, NM(137), SITE(70845))) * 0.01))), Value((less(k_52815, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t107019, uint32_t(5)); });
{ double e_52817 = 0.0;
for (; (e_52817 < 7.0); (e_52817 = (e_52817 + 1.0))) {
{
Value a2_52818 = add(x_52816, Value(((e_52817 - 3.5) * 25.0)));
if ((std::fabs(num(a2_52818)) > 330.0)) {
continue;
}
bool red_52819 = less(k_52815, Value(0.5), 0);
(void)({ const Value t107021 = P15_52807; ({ const Value t107022[] = {a2_52818, Value(5.6), Value(24.4), Value(3.9), (red_52819 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t107021, NM(113), SITE(70846), t107022, uint32_t(5)); }); });
(void)({ const Value t107023 = P15_52807; ({ const Value t107024[] = {a2_52818, Value(6.2), Value(24.4), Value(0.5), (red_52819 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t107023, NM(113), SITE(70847), t107024, uint32_t(6)); }); });
(void)({ const Value t107025 = P15_52807; ({ const Value t107026[] = {add(a2_52818, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(455), {Value(1.0)})}; invoke(t107025, NM(284), SITE(70848), t107026, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t107027 = P15_52807; ({ const Value t107028[] = {listed({listed({Value((-W9_52808)), Value(9.8)}), listed({Value((-W9_52808)), Value(15.0)}), listed({Value(((-W9_52808) + 3.0)), Value(20.0)}), listed({Value(((-W9_52808) + 8.0)), Value(H6_52809)}), listed({Value((W9_52808 - 8.0)), Value(H6_52809)}), listed({Value((W9_52808 - 3.0)), Value(20.0)}), listed({Value(W9_52808), Value(15.0)}), listed({Value(W9_52808), Value(9.8)})}), gl_52810}; invoke(t107027, NM(275), SITE(70849), t107028, uint32_t(2)); }); });
(void)({ const Value t107029 = P15_52807; ({ const Value t107030[] = {listed({listed({Value(((-W9_52808) + 6.0)), Value(H6_52809)}), listed({Value(((-W9_52808) + 9.0)), Value((H6_52809 + 3.0))}), listed({Value((W9_52808 - 9.0)), Value((H6_52809 + 3.0))}), listed({Value((W9_52808 - 6.0)), Value(H6_52809)})}), ({ const Value t107031 = P15_52807; ({ const Value t107032[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t107031, NM(279), SITE(70850), t107032, uint32_t(1)); }); })}; invoke(t107029, NM(275), SITE(70851), t107030, uint32_t(2)); }); });
Value l_52812 = Value(array());
{ double e_52820 = 0.0;
for (; (e_52820 <= 20.0); (e_52820 = (e_52820 + 1.0))) {
{
double a2_52821 = ((-W9_52808) + ((e_52820 * W9_52808) / 10.0));
(void)({ const Value t107034 = l_52812; ({ const Value t107035[] = {listed({listed({Value(a2_52821), Value(9.8)}), listed({Value(a2_52821), Value(15.4)}), listed({({ const Value t107036[] = {Value(a2_52821), Value(0.0), Value(0.02)}; call(G.mix3_257, undefined, t107036, uint32_t(3)); }), Value(H6_52809)})})}; invoke(t107034, NM(2), SITE(70852), t107035, uint32_t(1)); }); });
}
} }
(void)({ const Value t107037 = l_52812; ({ const Value t107038[] = {listed({listed({Value((-W9_52808)), Value(13.0)}), listed({Value(W9_52808), Value(13.0)})}), listed({listed({Value(((-W9_52808) + 1.6)), Value(17.6)}), listed({Value((W9_52808 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_52808) + 5.0)), Value(21.4)}), listed({Value((W9_52808 - 5.0)), Value(21.4)})})}; invoke(t107037, NM(2), SITE(70853), t107038, uint32_t(3)); }); });
(void)({ const Value t107039 = P15_52807; ({ const Value t107040[] = {l_52812, q2_52811, Value(Jmax(1.0, (0.34 * num(get(T5_52806, NM(265), SITE(70854))))))}; invoke(t107039, NM(276), SITE(70855), t107040, uint32_t(3)); }); });
(void)({ const Value t107041 = P15_52807; ({ const Value t107042[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t107043 = K_52804; ({ const Value t107044[] = {({ const Value t107045 = K_52804; ({ const Value t107046[] = {({ const Value t107047 = K_52804; ({ const Value t107048[] = {get(i_52805, NM(139), SITE(70856)), ({ const Value t107049 = get(K_52804, NM(192), SITE(70857)); ({ const Value t107050[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t107049, NM(297), SITE(70858), t107050, uint32_t(1)); }); })}; invoke(t107047, NM(313), SITE(70859), t107048, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t107051 = get(K_52804, NM(192), SITE(70860)); ({ const Value t107052[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t107051, NM(132), SITE(70861), t107052, uint32_t(4)); }); }))))}; invoke(t107045, NM(264), SITE(70862), t107046, uint32_t(3)); }); })}; invoke(t107043, NM(263), SITE(70863), t107044, uint32_t(1)); }); })}; invoke(t107041, NM(262), SITE(70864), t107042, uint32_t(4)); }); });
(void)({ const Value t107053 = P15_52807; ({ const Value t107054[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t107055 = (num(get(get(K_52804, NM(152), SITE(70865)), NM(153), SITE(70866))) / 12.0); (t107055 * G.TAU7_458); })) * 1.4)), Value((28.6 + (std::cos(({ double t107056 = (num(get(get(K_52804, NM(152), SITE(70867)), NM(153), SITE(70868))) / 12.0); (t107056 * G.TAU7_458); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t107057 = get(get(K_52804, NM(152), SITE(70869)), NM(153), SITE(70870)); (num(t107057) * G.TAU7_458); })) * 2.1)), Value((28.6 + (std::cos(({ Value t107058 = get(get(K_52804, NM(152), SITE(70871)), NM(153), SITE(70872)); (num(t107058) * G.TAU7_458); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t107053, NM(276), SITE(70873), t107054, uint32_t(3)); }); });
(void)({ const Value t107059 = P15_52807; ({ const Value t107060[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_460, Value(0.22)}; invoke(t107059, NM(289), SITE(70874), t107060, uint32_t(5)); }); });
return undefined;
}
// inIndia 14019
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value w_52953 = c[0]; Value i_52954 = c[1]; 
return Value((equal(get(get(w_52953, NM(79), SITE(71149)), NM(50), SITE(71150)), TX(79)) && equal(({ const Value t107454[] = {w_52953, get(i_52954, NM(78), SITE(71151))}; call(G.peopleAt_338, undefined, t107454, uint32_t(2)); }), TX(1170))));
}
// smoke 14522
Value w7864(const Call& c) { Globals& G = *now_; (void)c;     Value K_53323 = c[0]; Value x_53324 = c[1]; Value y_53325 = c[2]; Value m3_53326 = c[3]; Value h4_53327 = c[4]; 
const Value t108477 = K_53323; needObject(t108477); Value c2_53328 = get(t108477, NM(160), SITE(71762)); Value css12_53329 = get(t108477, NM(263), SITE(71763)); Value mixc17_53330 = get(t108477, NM(264), SITE(71764)); Value L3_53331 = get(t108477, NM(192), SITE(71765));
Value col_53332 = ({ const Value t108478[] = {get(L3_53331, NM(303), SITE(71766)), G.WHITE5_677, Value(0.3)}; call(mixc17_53330, undefined, t108478, uint32_t(3)); });
{ double e_53333 = 0.0;
for (; (e_53333 < 9.0); (e_53333 = (e_53333 + 1.0))) {
{
Value u_53334 = ({ Value t108480 = get(K_53323, NM(154), SITE(71767)); f61(t108480, 0.09, e_53333, Value(9.0), h4_53327); });
Value X_53335 = add(x_53324, Value((({ double t108484 = (({ double t108482 = (num(u_53334) * 9.0); (t108482 + (std::sin(({ double t108481 = (num(u_53334) * 7.0); (t108481 + (num(h4_53327) * 9.0)); })) * 0.7)); }) * num(m3_53326)); (t108484 * (-Jsign(num(({ const Value t108483 = get(get(K_53323, NM(151), SITE(71768)), NM(302), SITE(71769)); truthy(t108483) ? t108483 : Value(1.0); }))))); }) * 0.5))); double Y_53336 = (num(y_53325) - ((num(u_53334) * 7.0) * num(m3_53326))); double r_53337 = ((0.22 + (num(u_53334) * 1.25)) * num(m3_53326));
(void)({ double t108485 = (0.34 * Jpow((1.0 - num(u_53334)), 1.4)); f69(c2_53328, X_53335, Value(Y_53336), r_53337, col_53332, Value(t108485), Value(e_53333)); });
}
} }
(void)({ css12_53329; undefined; });
return undefined;
}
// function 17724
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K_54844 = c[0]; Value i_54845 = c[1]; Value T5_54846 = c[2]; 
Value g_54847 = ({ const Value t113181 = K_54844; ({ const Value t113182[] = {Value(0.3), get(T5_54846, NM(265), SITE(74941))}; invoke(t113181, NM(34), SITE(74942), t113182, uint32_t(2)); }); }); Value P15_54848 = f139(K_54844, T5_54846, made(SHAPE(850), {g_54847})); double n3_54849 = 22.0;
for (Walk t113183(listed({Value(1.0), Value(0.0)})); t113183.next();) { Value back5_54850 = t113183.now();
{ double e_54851 = 0.0;
for (; (e_54851 < n3_54849); (e_54851 = (e_54851 + 1.0))) {
{
double a2_54852 = ({ double t113187 = ((e_54851 - (n3_54849 / 2.0)) * 25.0); (t113187 + (12.0 * num(({ const Value t113185 = T5_54846; ({ const Value t113186[] = {add(Value(1.0), back5_54850), Value(e_54851)}; invoke(t113185, NM(158), SITE(74943), t113186, uint32_t(2)); }); })))); }); double mid5_54853 = std::exp((-Jpow(((e_54851 - (n3_54849 * 0.45)) / 5.0), 2.0))); double h4_54854 = (truthy(back5_54850) ? ({ double t113192 = (26.0 + ((58.0 * mid5_54853) * num(({ const Value t113188 = T5_54846; ({ const Value t113189[] = {Value(3.0), Value(e_54851)}; invoke(t113188, NM(158), SITE(74944), t113189, uint32_t(2)); }); })))); (t113192 + (8.0 * num(({ const Value t113190 = T5_54846; ({ const Value t113191[] = {Value(4.0), Value(e_54851)}; invoke(t113190, NM(158), SITE(74945), t113191, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t113193 = T5_54846; ({ const Value t113194[] = {Value(5.0), Value(e_54851)}; invoke(t113193, NM(158), SITE(74946), t113194, uint32_t(2)); }); }))))); double w_54855 = (13.0 + (11.0 * num(({ const Value t113195 = T5_54846; ({ const Value t113196[] = {add(Value(6.0), back5_54850), Value(e_54851)}; invoke(t113195, NM(158), SITE(74947), t113196, uint32_t(2)); }); })))); Value q2_54856 = ({ Value t113199 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t113199, double(i32((num(({ const Value t113197 = T5_54846; ({ const Value t113198[] = {add(Value(8.0), back5_54850), Value(e_54851)}; invoke(t113197, NM(158), SITE(74948), t113198, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t113200 = T5_54846; ({ const Value t113201[] = {add(Value(10.0), back5_54850), Value(e_54851)}; invoke(t113200, NM(158), SITE(74949), t113201, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t113202 = P15_54848; ({ const Value t113203[] = {Value(a2_54852), Value((-4.0)), Value(w_54855), Value((h4_54854 + 4.0)), q2_54856}; invoke(t113202, NM(113), SITE(74950), t113203, uint32_t(5)); }); });
if ((!truthy(back5_54850) && less(({ const Value t113204 = T5_54846; ({ const Value t113205[] = {Value(12.0), Value(e_54851)}; invoke(t113204, NM(158), SITE(74951), t113205, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t113206 = P15_54848; ({ const Value t113207[] = {listed({listed({Value((a2_54852 - 0.5)), Value((h4_54854 - 0.2))}), listed({Value((a2_54852 + 3.0)), Value((h4_54854 + 5.0))}), listed({Value(((a2_54852 + w_54855) - 3.0)), Value((h4_54854 + 5.0))}), listed({Value(((a2_54852 + w_54855) + 0.5)), Value((h4_54854 - 0.2))})}), ({ const Value t113208 = P15_54848; ({ const Value t113209[] = {G.TILE_464}; invoke(t113208, NM(279), SITE(74952), t113209, uint32_t(1)); }); })}; invoke(t113206, NM(275), SITE(74953), t113207, uint32_t(2)); }); });
} else {
(void)({ const Value t113210 = P15_54848; ({ const Value t113211[] = {Value((a2_54852 + (w_54855 * 0.3))), Value(h4_54854), Value((w_54855 * 0.3)), Value(2.6), q2_54856, Value(false)}; invoke(t113210, NM(113), SITE(74954), t113211, uint32_t(6)); }); });
}
(void)({ const Value t113212 = P15_54848; ({ const Value t113213[] = {Value((a2_54852 + 1.6)), Value(2.0), Value(std::floor(((w_54855 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_54854 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t113215 = ({ Value t113214 = get(i_54845, NM(137), SITE(74955)); add(t113214, Value(e_54851)); }); add(t113215, Value((num(back5_54850) * 40.0))); }), made(SHAPE(1293), {Value(0.94)})}; invoke(t113212, NM(284), SITE(74956), t113213, uint32_t(10)); }); });
if (truthy(({ const Value t113216 = back5_54850; !truthy(t113216) ? t113216 : Value((h4_54854 > 58.0)); }))) {
(void)({ const Value t113217 = P15_54848; ({ const Value t113218[] = {Value((a2_54852 + (w_54855 / 2.0))), Value((h4_54854 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113217, NM(287), SITE(74957), t113218, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t113219 = P15_54848; ({ const Value t113220[] = {Value((-58.0)), Value(function(w8063, "", 0, {K_54844, T5_54846, g_54847, i_54845}, 2))}; invoke(t113219, NM(272), SITE(74958), t113220, uint32_t(2)); }); });
return undefined;
}
// function 18115
Value w8106(const Call& c) { (void)c;   const Value K_55145 = c.fn->held_()[0]; const Value mat5_55151 = c.fn->held_()[1]; const Value css12_55147 = c.fn->held_()[2]; const Value mixc17_55148 = c.fn->held_()[3]; const Value z_55146 = c.fn->held_()[4]; const Value L3_55149 = c.fn->held_()[5]; const double dark5_55150 = num(c.fn->held_()[6]);  Value q2_55154 = c[0]; 
return (less(get(K_55145, NM(358), SITE(75324)), Value(0.3), 1) ? f8105(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_55147, mixc17_55148, K_55145, z_55146, L3_55149, dark5_55150) : ({ const Value t113844[] = {({ const Value t113845[] = {({ const Value t113846 = K_55145; ({ const Value t113847[] = {z_55146, ({ const Value t113848 = L3_55149; ({ const Value t113849[] = {q2_55154}; invoke(t113848, NM(405), SITE(75321), t113849, uint32_t(1)); }); })}; invoke(t113846, NM(313), SITE(75322), t113847, uint32_t(2)); }); }), get(L3_55149, NM(79), SITE(75323)), Value(dark5_55150)}; call(mixc17_55148, undefined, t113845, uint32_t(3)); })}; call(css12_55147, undefined, t113844, uint32_t(1)); }));
}
// brassband 19422
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value K_55561 = c[0]; Value q2_55562 = c[1]; Value T5_55563 = c[2]; 
if ((!truthy(({ const Value t114695[] = {K_55561}; call(G.out_781, undefined, t114695, uint32_t(1)); })) || !truthy(({ const Value t114696[] = {K_55561}; call(G.warm3_782, undefined, t114696, uint32_t(1)); })))) {
return undefined;
}
Value P15_55564 = f139(K_55561, T5_55563, undefined);
(void)({ const Value t114697 = P15_55564; ({ const Value t114698[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t114697, NM(113), SITE(75892), t114698, uint32_t(5)); }); });
{ double e_55565 = 0.0;
for (; (e_55565 < 7.0); (e_55565 = (e_55565 + 1.0))) {
{
double a2_55566 = ((-4.2) + (e_55565 * 1.4)); const Value t114702 = listOf(({ const Value t114700 = T5_55563; ({ const Value t114701[] = {add(get(q2_55562, NM(78), SITE(75893)), Value(a2_55566))}; invoke(t114700, NM(54), SITE(75894), t114701, uint32_t(1)); }); })); Value x_55567 = element(t114702, 0.0); Value y_55568 = element(t114702, 1.0);
(void)({ const Value t114703 = K_55561; ({ const Value t114704[] = {get(P15_55564, NM(160), SITE(75895)), x_55567, Value((num(y_55568) - (0.55 * num(get(T5_55563, NM(265), SITE(75896)))))), get(T5_55563, NM(265), SITE(75897)), ({ Obj* t114705 = object(9); copyInto(t114705, ({ const Value t114706 = K_55561; ({ const Value t114707[] = {({ Value t114708 = get(q2_55562, NM(141), SITE(75898)); add(t114708, Value(e_55565)); })}; invoke(t114706, NM(379), SITE(75899), t114707, uint32_t(1)); }); })); t114705->put(NM(92), ({ const Value t114709 = T5_55563; ({ const Value t114710[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t114709, NM(182), SITE(75900), t114710, uint32_t(1)); }); })); t114705->put(NM(98), ({ const Value t114711 = T5_55563; ({ const Value t114712[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t114711, NM(182), SITE(75901), t114712, uint32_t(1)); }); })); t114705->put(NM(90), ({ const Value t114713 = T5_55563; ({ const Value t114714[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t114713, NM(182), SITE(75902), t114714, uint32_t(1)); }); })); t114705->put(NM(104), Value(2.0)); t114705->put(NM(105), ({ const Value t114715 = T5_55563; ({ const Value t114716[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t114715, NM(182), SITE(75903), t114716, uint32_t(1)); }); })); t114705->put(NM(58), TX(949)); t114705->put(NM(49), get(T5_55563, NM(269), SITE(75904))); t114705->put(NM(154), ({ Value t114717 = get(K_55561, NM(154), SITE(75905)); add(t114717, Value(e_55565)); })); Value{t114705}; })}; invoke(t114703, NM(1523), SITE(75906), t114704, uint32_t(5)); }); });
(void)({ const Value t114718 = P15_55564; ({ const Value t114719[] = {Value((a2_55566 + 0.45)), Value(1.95), Value(((e_55565 == 3.0) ? 0.5 : 0.26)), ((e_55565 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t114718, NM(262), SITE(75907), t114719, uint32_t(4)); }); });
}
} }
{ double e_55569 = 0.0;
for (; (e_55569 < 6.0); (e_55569 = (e_55569 + 1.0))) {
(void)({ const Value t114721[] = {P15_55564, Value(((-5.0) + (e_55569 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_785, undefined, t114721, uint32_t(9)); });
} }
return undefined;
}
// area2 20313
Value w8269(const Call& c) { (void)c;     Value t_55912 = c[0]; 
return Value(({ double t115648 = ((num(t_55912) * num(t_55912)) * num(t_55912)); (t115648 * (1.0 - (num(t_55912) / 2.0))); }));
}
// plan 29596
Value w8576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57008 = c[0]; Value v_57009 = c[1]; Value c2_57010 = c[2]; 
Value T5_57011 = get(self, NM(562), SITE(78020)); Value w_57012 = get(T5_57011, NM(4), SITE(78021));
{ Box* x_57013 = box(add(s2_57008, Value(Jmax(1900.0, (num(v_57009) * num(({ const Value t117936 = self; ({ const Value t117937[] = {Value(55.0), Value(100.0)}; invoke(t117936, NM(458), SITE(78022), t117937, uint32_t(2)); }); }))))))); double n3_57014 = 0.0;
for (bool t117935 = false;; t117935 = true) { if (t117935) { x_57013 = box(x_57013->v); (n3_57014 = (n3_57014 + 1.0));
(void)(x_57013->v = add(x_57013->v, Value(130.0)));
 } if (!(n3_57014 < 60.0)) break;
{
bool ok2_57015 = true;
for (Walk t117938(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t117938.next();) { Value a2_57016 = t117938.now();
{
Value q2_57017 = ({ const Value t117939 = get(T5_57011, NM(111), SITE(78023)); ({ const Value t117940[] = {add(x_57013->v, a2_57016)}; invoke(t117939, NM(54), SITE(78024), t117940, uint32_t(1)); }); });
if (truthy(({ const Value t117948 = ({ const Value t117944 = ({ const Value t117943 = ({ const Value t117942 = ({ const Value t117941 = get(q2_57017, NM(130), SITE(78025)); truthy(t117941) ? t117941 : get(q2_57017, NM(482), SITE(78026)); }); truthy(t117942) ? t117942 : Value(less(get(q2_57017, NM(513), SITE(78027)), Value((1.0 / 420.0)), 1)); }); truthy(t117943) ? t117943 : Value((std::fabs(num(get(q2_57017, NM(418), SITE(78028)))) > 0.045)); }); truthy(t117944) ? t117944 : Value(equal(get(q2_57017, NM(439), SITE(78029)), TX(207))); }); truthy(t117948) ? t117948 : Value(({ Value t117947 = get(q2_57017, NM(629), SITE(78030)); !equal(t117947, get(({ const Value t117945 = get(T5_57011, NM(111), SITE(78031)); ({ const Value t117946[] = {x_57013->v}; invoke(t117945, NM(54), SITE(78032), t117946, uint32_t(1)); }); }), NM(629), SITE(78033))); })); }))) {
(void)(ok2_57015 = false);
}
}
}
if (truthy(({ const bool t117949 = ok2_57015; !t117949 ? Value(t117949) : get(T5_57011, NM(316), SITE(78034)); }))) {
{
for (Walk t117950(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t117950.next();) { Value a2_57018 = t117950.now();
if (truthy(({ const Value t117958 = ({ const Value t117955 = ({ const Value t117951 = get(T5_57011, NM(316), SITE(78035)); ({ const Value t117952[] = {add(x_57013->v, a2_57018), Value(1.0)}; invoke(t117951, NM(535), SITE(78036), t117952, uint32_t(2)); }); }); truthy(t117955) ? t117955 : ({ const Value t117953 = get(T5_57011, NM(316), SITE(78037)); ({ const Value t117954[] = {add(x_57013->v, a2_57018), Value(1.0)}; invoke(t117953, NM(410), SITE(78038), t117954, uint32_t(2)); }); }); }); truthy(t117958) ? t117958 : Value(less(({ const Value t117956 = get(T5_57011, NM(316), SITE(78039)); ({ const Value t117957[] = {add(x_57013->v, a2_57018), Value(1.0)}; invoke(t117956, NM(1329), SITE(78040), t117957, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_57015 = false);
}
}
}
}
if (truthy(({ const bool t117963 = !ok2_57015; t117963 ? Value(t117963) : ({ const Value t117961 = ({ const Value t117959 = w_57012; ({ const Value t117960[] = {Value((num(x_57013->v) - 420.0)), add(x_57013->v, Value(420.0))}; invoke(t117959, NM(75), SITE(78041), t117960, uint32_t(2)); }); }); ({ const Value t117962[] = {Value(function(w8577, "", 1, {Value(reinterpret_cast<uint64_t>(x_57013), 0)}, 2))}; invoke(t117961, NM(56), SITE(78042), t117962, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t117964 = made(SHAPE(1398), {x_57013->v, get(c2_57010, NM(204), SITE(78043)), null}); set(self, NM(2067), t117964, SITE(78044)); t117964; });
return undefined;
}
} }
return undefined;
}
// feel 30426
Value w8655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_57411 = c[0]; Value white2_57412 = c[1]; Value made4_57413 = c[2]; 
(void)({ const double t118987 = Jmax(0.45, ({ double t118986 = ({ double t118985 = (1.0 - (0.32 * Jmin(1.0, ({ Value t118983 = ({ const Value t118981 = get(here3_57411, NM(134), SITE(79151)); truthy(t118981) ? t118981 : Value(0.0); }); Jmax(num(t118983), (num(({ const Value t118982 = get(here3_57411, NM(520), SITE(79152)); truthy(t118982) ? t118982 : Value(0.0); })) * 0.8)); })))); (t118985 - (0.5 * num(({ const Value t118984 = white2_57412; truthy(t118984) ? t118984 : Value(0.0); })))); }); (t118986 * (equal(made4_57413, TX(29)) ? 0.75 : 1.0)); })); set(self, NM(799), Value(t118987), SITE(79153)); t118987; });
return undefined;
}
// test 30512
Value w8668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57477 = c[0]; Value z0_57478 = c[1]; Value z_57479 = c[2]; Value h4_57480 = c[3]; Value list5_57481 = c[4]; Value gap3_57482 = c[5]; 
double slack_57483 = 99.0; double first3_57484 = 0.0;
Value us_57485 = ({ const Value t119090 = list5_57481; ({ const Value t119091[] = {Value(function(w8669, "", 1, {self}, 2))}; invoke(t119090, NM(381), SITE(79234), t119091, uint32_t(1)); }); }); Value back5_57486 = (({ Value t119098 = ({ Value t119096; t119096 = ({ const Value t119097 = us_57485; if (t119097.none()) goto L119095; get(t119097, NM(76), SITE(79237)); }); L119095: t119096; }); equal(t119098, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t119094 = get(us_57485, NM(76), SITE(79235)); add(t119094, ({ const Value t119092 = self; ({ const Value t119093[] = {o_57477, Value((num(z_57479) - num(z0_57478)))}; invoke(t119092, NM(2593), SITE(79236), t119093, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t119099(list5_57481); t119099.next();) { Value e_57488 = t119099.now();
{
if ((!equal(e_57488, us_57485) && less(get(e_57488, NM(1175), SITE(79238)), back5_57486, 1))) {
continue;
}
bool free4_57489 = (({ double t119100 = (num(z_57479) - num(h4_57480)); (t119100 >= (num(add(get(e_57488, NM(127), SITE(79239)), gap3_57482)) - 0.01)); }) || ({ Value t119101 = add(z_57479, h4_57480); less(t119101, Value(((num(get(e_57488, NM(126), SITE(79240))) - num(gap3_57482)) + 0.01)), 2); })); bool up6_57490 = less(z_57479, Value((num(({ Value t119102 = get(e_57488, NM(126), SITE(79241)); add(t119102, get(e_57488, NM(127), SITE(79242))); })) / 2.0)), 1); double d_57491 = (up6_57490 ? (num(add(add(get(e_57488, NM(127), SITE(79243)), h4_57480), Value(0.05))) - num(z0_57478)) : (num(z0_57478) - ((num(get(e_57488, NM(126), SITE(79244))) - num(h4_57480)) - 0.05)));
if ((free4_57489 && (d_57491 <= 0.0))) {
continue;
}
if (free4_57489) {
{
double s2_57493 = ({ double t119107 = ({ Value t119105 = get(e_57488, NM(1175), SITE(79245)); (num(t119105) - num(({ const Value t119103 = self; ({ const Value t119104[] = {o_57477, Value(d_57491), Value((num(z_57479) - num(z0_57478)))}; invoke(t119103, NM(2831), SITE(79246), t119104, uint32_t(3)); }); }))); }); (t119107 - num(({ const Value t119106[] = {o_57477}; call(G.tailOf_1127, undefined, t119106, uint32_t(1)); }))); });
if ((s2_57493 >= 0.0)) {
{
if ((s2_57493 < slack_57483)) {
(void)(slack_57483 = s2_57493);
}
continue;
}
}
}
}
if (equal(e_57488, us_57485)) {
return null;
}
double into2_57492 = (less(z_57479, z0_57478, 1) ? (((num(get(e_57488, NM(126), SITE(79247))) - num(h4_57480)) - 0.1) - num(z0_57478)) : (((num(z0_57478) - num(get(e_57488, NM(127), SITE(79248)))) - num(h4_57480)) - 0.1));
if ((into2_57492 <= 0.0)) {
return null;
}
(void)(first3_57484 = ({ double t119111 = first3_57484; Jmax(t119111, (({ Value t119110 = add(get(e_57488, NM(1176), SITE(79249)), Value(0.05)); (num(t119110) - num(({ const Value t119108 = self; ({ const Value t119109[] = {o_57477, Value(into2_57492), Value((num(z_57479) - num(z0_57478)))}; invoke(t119108, NM(2831), SITE(79250), t119109, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t119112 = first3_57484; set(self, NM(486), Value(t119112), SITE(79251)); t119112; });
return (((slack_57483 < 0.0) || ({ double t119113 = first3_57484; (t119113 > slack_57483); })) ? null : Value(slack_57483));
}
// function 30612
Value w8679(const Call& c) { (void)c;   const Value o_57556 = c.fn->held_()[0];  Value q2_57563 = c[0]; 
return Value((((!equal(q2_57563, o_57556) && ({ Value t119265 = get(q2_57563, NM(145), SITE(79369)); equal(t119265, get(o_57556, NM(145), SITE(79370))); })) && !truthy(get(q2_57563, NM(553), SITE(79371)))) && ({ double t119268 = std::fabs(({ Value t119266 = get(q2_57563, NM(78), SITE(79372)); (num(t119266) - num(get(o_57556, NM(78), SITE(79373)))); })); (t119268 < ((num(({ Value t119267 = get(q2_57563, NM(59), SITE(79374)); add(t119267, get(o_57556, NM(59), SITE(79375))); })) / 2.0) + 3.0)); })));
}
// function 30641
Value w8685(const Call& c) { (void)c;   const Value e_57588 = c.fn->held_()[0];  Value x_57598 = c[0]; 
return Value(!equal(x_57598, e_57588));
}
// waits 30980
Value w8717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57757 = c[0]; Value t_57758 = c[1]; 
return ({ const bool t119737 = (less(t_57758, ({ const Value t119732 = self; ({ const Value t119733[] = {o_57757}; invoke(t119732, NM(1678), SITE(79845), t119733, uint32_t(1)); }); }), 1) && less(t_57758, Value(13.0), 0)); !t119737 ? Value(t119737) : ({ const Value t119735 = o_57757; Value t119734 = get(t119735, NM(2844), SITE(79846)); if (t119734.none()) { t119734 = Value(less(({ const Value t119736 = get(self, NM(562), SITE(79848)); invoke(t119736, NM(1305), SITE(79849), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t119735, NM(2844), t119734, SITE(79847)); } t119734; }); });
}
// function 31877
Value w8800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58214 = c[0]; 
return Value((((less(get(q2_58214, NM(145), SITE(81335)), Value(0.0), 1) && !truthy(get(q2_58214, NM(553), SITE(81336)))) && less(get(q2_58214, NM(54), SITE(81337)), Value(0.6), 0)) && (std::fabs(({ Value t121167 = get(q2_58214, NM(78), SITE(81338)); (num(t121167) - num(get(self, NM(78), SITE(81339)))); })) < 45.0)));
}
// function 32434
Value w8813(const Call& c) { (void)c;   const Value o_58345 = c.fn->held_()[0]; const Value q2_58348 = c.fn->held_()[1];  Value x_58417 = c[0]; 
if (truthy(({ const Value t122163 = ({ const Value t122161 = ({ const bool t122159 = (equal(x_58417, o_58345) || ({ Value t122158 = get(x_58417, NM(145), SITE(82632)); !equal(t122158, get(o_58345, NM(145), SITE(82633))); })); t122159 ? Value(t122159) : get(x_58417, NM(553), SITE(82634)); }); truthy(t122161) ? t122161 : Value(({ Value t122160 = get(x_58417, NM(188), SITE(82635)); less(t122160, add(get(o_58345, NM(188), SITE(82636)), Value(2.0)), 0); })); }); truthy(t122163) ? t122163 : Value(less((less(get(x_58417, NM(145), SITE(82640)), Value(0.0), 1) ? get(x_58417, NM(54), SITE(82637)) : ({ Value t122162 = get(x_58417, NM(54), SITE(82638)); add(t122162, get(q2_58348, NM(265), SITE(82639))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_58418 = ({ double t122167 = ({ double t122165 = ({ Value t122164 = get(o_58345, NM(78), SITE(82641)); (num(t122164) - num(get(x_58417, NM(78), SITE(82642)))); }); (t122165 * num(get(o_58345, NM(145), SITE(82643)))); }); (t122167 - (num(({ Value t122166 = get(o_58345, NM(59), SITE(82644)); add(t122166, get(x_58417, NM(59), SITE(82645))); })) / 2.0)); });
return Value(((g_58418 > (-1.0)) && ((g_58418 / ({ Value t122168 = get(x_58417, NM(188), SITE(82646)); (num(t122168) - num(get(o_58345, NM(188), SITE(82647)))); })) < 3.2)));
}
// function 36538
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value X_58923 = c[0]; 
return ({ const Value t123184[] = {G.TOP2_1286, X_58923}; call(G.at3_1288, undefined, t123184, uint32_t(2)); });
}
// lat 37561
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value d_59222 = c[0]; Value u_59223 = c[1]; 
return Value(({ double t123735 = ({ Value t123731 = ({ const Value t123729[] = {d_59222}; call(G.slip_818, undefined, t123729, uint32_t(1)); }); (num(t123731) * num(({ const Value t123730[] = {u_59223, get(G.STOP_813, NM(706), SITE(83653))}; call(G.min5_1343, undefined, t123730, uint32_t(2)); }))); }); (t123735 + ({ Value t123734 = ({ const Value t123732[] = {Value(0.0), Value((num(u_59223) - num(get(G.STOP_813, NM(706), SITE(83654)))))}; call(G.max5_1344, undefined, t123732, uint32_t(2)); }); (num(t123734) * num(({ const Value t123733[] = {d_59222}; call(G.beside_1351, undefined, t123733, uint32_t(1)); }))); })); }));
}
// function 38661
Value w9168(const Call& c) { (void)c;   const Value k_59620 = c.fn->held_()[0];  Value v_59621 = c[0]; 
return Value((num(v_59621) * num(k_59620)));
}
// beastBy 40000
Value w9259(const Call& c) { (void)c;     Value kind3_60017 = c[0]; Value t126302 = c[1]; if (t126302.undef()) t126302 = Value(object()); Value o_60018 = t126302; 
return Value(function(w9260, "", 1, {o_60018, kind3_60017}, 0));
}
// function 45019
static Sleeper g9400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60414 = c[0]; 
Value c2_60415 = ({ const Value t128801 = S37_60414; ({ const Value t128802[] = {TX(1599), null, made(SHAPE(254), {add(get(S37_60414, NM(7), SITE(87379)), Value(0.7)), Value((num(get(S37_60414, NM(139), SITE(87380))) - 0.05)), Value((-1.0))})}; invoke(t128801, NM(1065), SITE(87381), t128802, uint32_t(3)); }); }); Value a2_60416 = ({ const Value t128803 = S37_60414; ({ const Value t128804[] = {TX(1008), ({ const Value t128805 = S37_60414; ({ const Value t128806[] = {TX(13), TX(9)}; invoke(t128805, NM(1063), SITE(87382), t128806, uint32_t(2)); }); })}; invoke(t128803, NM(1064), SITE(87383), t128804, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128807 = a2_60416; ({ const Value t128808[] = {Value((num(get(S37_60414, NM(7), SITE(87384))) - 0.5)), get(S37_60414, NM(139), SITE(87385))}; invoke(t128807, NM(1062), SITE(87386), t128808, uint32_t(2)); }); })});
(void)({ const double t128809 = 1.0; set(a2_60416, NM(145), Value(t128809), SITE(87387)); t128809; });
(void)(co_await Each{({ const Value t128810 = a2_60416; ({ const Value t128811[] = {TX(1112), ({ const Value t128812 = S37_60414; ({ const Value t128813[] = {Value(5.0), Value(10.0)}; invoke(t128812, NM(146), SITE(87388), t128813, uint32_t(2)); }); })}; invoke(t128810, NM(1066), SITE(87389), t128811, uint32_t(2)); }); })});
(void)({ const Value t128814 = S37_60414; ({ const Value t128815[] = {TX(6984), Value((-22.0)), c2_60415}; invoke(t128814, NM(1048), SITE(87390), t128815, uint32_t(3)); }); });
(void)({ const double t128816 = 0.5; set(c2_60415, NM(916), Value(t128816), SITE(87391)); t128816; });
(void)(co_await Each{({ const Value t128817 = a2_60416; ({ const Value t128818[] = {TX(1112), Value(4.0)}; invoke(t128817, NM(1066), SITE(87392), t128818, uint32_t(2)); }); })});
if (truthy(({ const Value t128819 = S37_60414; ({ const Value t128820[] = {Value(0.25)}; invoke(t128819, NM(254), SITE(87393), t128820, uint32_t(1)); }); }))) {
{
(void)({ const Value t128821 = S37_60414; ({ const Value t128822[] = {TX(1463), Value((-18.0)), c2_60415}; invoke(t128821, NM(1048), SITE(87394), t128822, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128823 = a2_60416; ({ const Value t128824[] = {TX(1259), Value(1.4)}; invoke(t128823, NM(1066), SITE(87395), t128824, uint32_t(2)); }); })});
}
}
(void)({ const Value t128825 = TX(1243); set(c2_60415, NM(1087), t128825, SITE(87396)); t128825; });
(void)({ const Value t128826 = S37_60414; ({ const Value t128827[] = {({ const Value t128828 = Value(function(w9401, "", 0, {c2_60415, S37_60414}, 0)); call(t128828, undefined, nullptr, uint32_t(0)); })}; invoke(t128826, NM(343), SITE(87397), t128827, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128829 = a2_60416; invoke(t128829, NM(581), SITE(87398), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot 46703
Value w9544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60863 = c[0]; 
if ((({ Value t130429 = get(p_60863, NM(1106), SITE(88816)); !equal(t130429, ({ 0.0; undefined; })); }) && !(({ Value t130430 = get(p_60863, NM(1106), SITE(88817)); less(t130430, add(element(get(self, NM(348), SITE(88818)), 0.0), Value(1.0)), 1); }) && ({ Value t130431 = get(p_60863, NM(1106), SITE(88819)); less(t130431, Value((num(element(get(self, NM(348), SITE(88820)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_60863, NM(1047), SITE(88821)), TX(985))) {
{
Value F7_60878 = ({ const Value t130433 = ({ const Value t130432 = get(self, NM(1583), SITE(88822)); truthy(t130432) ? t130432 : Value(array()); }); ({ const Value t130434[] = {Value(function(w9545, "", 1, {self}, 2))}; invoke(t130433, NM(53), SITE(88823), t130434, uint32_t(1)); }); });
return (({ Value t130435 = lengthOf(F7_60878, SITE(88825)); less(t130435, Value((truthy(get(self, NM(1799), SITE(88826))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1548), {get(element(F7_60878, 0.0), NM(7), SITE(88824)), Value(25.2), Value(0.0), TX(985)}) : null);
}
}
Box* zn_60864 = box((truthy(({ const Value t130440 = global(NM(175), SITE(88832)); ({ const Value t130441[] = {get(p_60863, NM(1047), SITE(88833))}; invoke(t130440, NM(1504), SITE(88834), t130441, uint32_t(1)); }); })) ? ({ Value t130438 = get(p_60863, NM(1047), SITE(88827)); element(t130438, double(i32(({ Value t130437 = ({ const Value t130436 = self; invoke(t130436, NM(1305), SITE(88828), nullptr, uint32_t(0)); }); (num(t130437) * num(lengthOf(get(p_60863, NM(1047), SITE(88829)), SITE(88830)))); })) | i32(0.0))); }) : ({ const Value t130439 = get(p_60863, NM(1047), SITE(88831)); truthy(t130439) ? t130439 : TX(71); })));
Value w_60865 = ({ const Value t130442 = get(p_60863, NM(4), SITE(88835)); truthy(t130442) ? t130442 : Value(2.4); });
if ((((equal(zn_60864->v, TX(348)) && !equal(get(get(self, NM(1071), SITE(88836)), NM(57), SITE(88837)), TX(42))) && ({ Value t130443 = element(get(self, NM(348), SITE(88838)), 0.0); less(t130443, Value(((-12.0) - num(w_60865))), 1); })) && ({ Value t130444 = element(get(self, NM(348), SITE(88839)), 1.0); less(t130444, add(Value(18.0), w_60865), 0); }))) {
(void)(zn_60864->v = TX(993));
}
if (equal(zn_60864->v, TX(1002))) {
(void)(zn_60864->v = TX(993));
}
Value z_60866 = ((equal(zn_60864->v, TX(1022)) && equal(get(get(self, NM(1071), SITE(88841)), NM(57), SITE(88842)), TX(42))) ? Value(22.9) : ({ const Value t130446 = ({ Value t130445 = G.Z2_1538; element(t130445, zn_60864->v); }); !t130446.none() ? t130446 : get(G.Z2_1538, NM(142), SITE(88840)); })); Value E2_60867 = get(self, NM(954), SITE(88843)); double near13_60868 = (truthy(E2_60867) ? ({ Value t130447 = add(z_60866, get(E2_60867, NM(314), SITE(88844))); (num(t130447) / num(add(Value(21.5), get(E2_60867, NM(314), SITE(88845))))); }) : 1.0); const Value t130450 = listOf(({ const Value t130448 = get(self, NM(348), SITE(88846)); ({ const Value t130449[] = {Value(function(w9546, "", 1, {E2_60867, Value(near13_60868)}, 2))}; invoke(t130448, NM(16), SITE(88847), t130449, uint32_t(1)); }); })); Value a2_60869 = element(t130450, 0.0); Value b_60870 = element(t130450, 1.0); Value P15_60871 = get(self, NM(1071), SITE(88848)); Value R5_60872 = (equal(get(P15_60871, NM(57), SITE(88849)), TX(42)) ? made(SHAPE(1549), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1550), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t130452 = listOf(({ const Value t130451 = element(R5_60872, zn_60864->v); truthy(t130451) ? t130451 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_60873 = element(t130452, 0.0); Value hi_60874 = element(t130452, 1.0); Value A3_60875 = ({ const Value t130453[] = {lo_60873, add(add(a2_60869, Value((num(w_60865) / 2.0))), Value(0.6))}; call(G.max8_1531, undefined, t130453, uint32_t(2)); }); Value B13_60876 = ({ const Value t130454[] = {hi_60874, Value(((num(b_60870) - (num(w_60865) / 2.0)) - 0.6))}; call(G.min8_1530, undefined, t130454, uint32_t(2)); });
if (less(B13_60876, A3_60875, 0)) {
return (truthy(get(p_60863, NM(1050), SITE(88850))) ? made(SHAPE(1548), {({ const Value t130455[] = {Value((num(add(a2_60869, b_60870)) / 2.0)), lo_60873, hi_60874}; call(G.clamp7_1536, undefined, t130455, uint32_t(3)); }), z_60866, Value(0.0), zn_60864->v}) : null);
}
Value best2_60877 = null;
{ double n3_60881 = 0.0;
for (; (n3_60881 < 48.0); (n3_60881 = (n3_60881 + 1.0))) {
{
Value x_60882 = add(A3_60875, Value(({ double t130458 = (num(B13_60876) - num(A3_60875)); (t130458 * num(({ const Value t130457 = self; invoke(t130457, NM(1305), SITE(88851), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_60864->v, TX(348)) && !equal(get(P15_60871, NM(57), SITE(88852)), TX(42))) && less(x_60882, Value((-11.0)), 1)) && less(x_60882, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t130463 = ({ const bool t130459 = equal(zn_60864->v, TX(1002)); !t130459 ? Value(t130459) : get(self, NM(994), SITE(88853)); }); !truthy(t130463) ? t130463 : Value(({ Value t130462 = ({ const Value t130460[] = {Value((num(x_60882) - num(get(get(self, NM(994), SITE(88854)), NM(7), SITE(88855)))))}; call(G.abs7_1532, undefined, t130460, uint32_t(1)); }); less(t130462, Value(({ double t130461 = (num(get(get(self, NM(994), SITE(88856)), NM(59), SITE(88857))) / 2.0); (t130461 + (num(w_60865) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_60864->v, TX(1409)) || equal(zn_60864->v, TX(71))) && ({ Value t130466 = ({ const Value t130464[] = {Value((num(x_60882) - num(({ const Value t130465 = get(P15_60871, NM(1005), SITE(88858)); !t130465.none() ? t130465 : Value(99.0); }))))}; call(G.abs7_1532, undefined, t130464, uint32_t(1)); }); less(t130466, Value(((num(w_60865) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t130467 = get(self, NM(2930), SITE(88859)); ({ const Value t130468[] = {Value(function(w9547, "", 1, {Value(reinterpret_cast<uint64_t>(zn_60864), 0), x_60882, w_60865}, 2))}; invoke(t130467, NM(56), SITE(88860), t130468, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t130469 = self; ({ const Value t130470[] = {x_60882, z_60866, w_60865, Value((n3_60881 > 43.0))}; invoke(t130469, NM(2936), SITE(88861), t130470, uint32_t(4)); }); }))) {
continue;
}
Value cover3_60883 = ({ const Value t130471 = self; ({ const Value t130472[] = {x_60882, z_60866, Value(((equal(get(p_60863, NM(158), SITE(88862)), Value(0.0)) && less(w_60865, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t130471, NM(2937), SITE(88863), t130472, uint32_t(3)); }); });
if (less(cover3_60883, Value(0.05), 1)) {
{
if ((!truthy(best2_60877) || less(cover3_60883, get(best2_60877, NM(995), SITE(88864)), 0))) {
(void)(best2_60877 = made(SHAPE(1551), {x_60882, z_60866, w_60865, zn_60864->v, cover3_60883}));
}
continue;
}
}
return made(SHAPE(1548), {x_60882, z_60866, w_60865, zn_60864->v});
}
} }
if (truthy(best2_60877)) {
return best2_60877;
}
return (truthy(get(p_60863, NM(1050), SITE(88866))) ? made(SHAPE(1548), {add(A3_60875, Value(({ double t130474 = (num(B13_60876) - num(A3_60875)); (t130474 * num(({ const Value t130473 = self; invoke(t130473, NM(1305), SITE(88865), nullptr, uint32_t(0)); }))); }))), z_60866, Value(0.0), zn_60864->v}) : null);
}
// function 46877
Value w9581(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_61007 = c.fn->held_()[0]; const Value a2_61011 = c.fn->held_()[1]; const Value x_61014 = c.fn->held_()[2]; const Value y_61015 = c.fn->held_()[3]; const double m3_61013 = num(c.fn->held_()[4]);   
return f1747(({ Obj* t130787 = object(2); copyInto(t130787, K_61007); t130787->put(NM(1015), self); Value{t130787}; }), a2_61011, x_61014, y_61015, m3_61013);
}
// X 46940
Value f9591(Value v_61041, Value x_61033, Value m3_61035, Value d_61038) { 
return add(x_61033, Value(((num(v_61041) * num(m3_61035)) * num(d_61038))));
}
Value w9591(const Call& c) { (void)c; const Value x_61033 = c.fn->held_()[0]; const Value m3_61035 = c.fn->held_()[1]; const Value d_61038 = c.fn->held_()[2]; return Value(f9591(c[0], x_61033, m3_61035, d_61038)); }
// startle 47483
Value w9670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t131746 = get(self, NM(154), SITE(89722)); equal(t131746, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(204), SITE(89723)), SITE(89724)), Value(4.0), 1))) {
return undefined;
}
Value k_61624 = (less(({ const Value t131747 = self; invoke(t131747, NM(1305), SITE(89725), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6604) : TX(6602)); Value K_61625 = element(G.KIND8_1558, k_61624); Value z_61626 = ({ const Value t131748[] = {Value(60.0), Value(130.0), ({ const Value t131749 = self; invoke(t131749, NM(1305), SITE(89726), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131748, uint32_t(3)); }); double dir_61627 = (less(({ const Value t131750 = self; invoke(t131750, NM(1305), SITE(89727), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61628 = double(i32((4.0 + (6.0 * num(({ const Value t131751 = self; invoke(t131751, NM(1305), SITE(89728), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t131752 = get(self, NM(204), SITE(89729)); ({ const Value t131753[] = {made(SHAPE(1555), {k_61624, K_61625, z_61626, ({ Arr* t131754 = array(2); spread(t131754, get(K_61625, NM(188), SITE(89730))); t131754->push(({ const Value t131755 = self; invoke(t131755, NM(1305), SITE(89731), nullptr, uint32_t(0)); })); const Value t131754r = call(G.mix3_257, undefined, t131754->a, uint32_t(t131754->n)); keep(t131754); t131754r; }), Value(n3_61628), add(get(K_61625, NM(485), SITE(89732)), Value(8.0)), Value(dir_61627), ({ Value t131758 = get(self, NM(78), SITE(89733)); add(t131758, ({ const Value t131756[] = {Value(6.0), Value(40.0), ({ const Value t131757 = self; invoke(t131757, NM(1305), SITE(89734), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131756, uint32_t(3)); })); }), add(({ const Value t131759 = get(self, NM(4), SITE(89735)); ({ const Value t131760[] = {get(self, NM(78), SITE(89736))}; invoke(t131759, NM(42), SITE(89737), t131760, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t131761 = self; invoke(t131761, NM(1305), SITE(89738), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(89739)), Value(2.6)})}; invoke(t131752, NM(2), SITE(89740), t131753, uint32_t(1)); }); });
(void)({ const Value t131762 = get(self, NM(1373), SITE(89741)); ({ const Value t131763[] = {made(SHAPE(374), {TX(7065), z_61626, Value(0.2)})}; invoke(t131762, NM(2), SITE(89742), t131763, uint32_t(1)); }); });
return undefined;
}
// paraglider 47572
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61639 = c[0]; Value x_61640 = c[1]; Value y_61641 = c[2]; Value m3_61642 = c[3]; Value d_61643 = c[4]; Value o_61644 = c[5]; 
double k_61645 = Jmax(num(m3_61642), 0.55); double R5_61646 = (5.0 * k_61645);
(void)({ const Value t131808 = ({ const Value t131805 = o_61644; ({ const Value t131806[] = {({ Value t131807 = G.HUES_1561; element(t131807, double(i32((num(get(o_61644, NM(1132), SITE(89772))) * 5.0)) | i32(0.0))); })}; invoke(t131805, NM(194), SITE(89773), t131806, uint32_t(1)); }); }); set(c2_61639, NM(27), t131808, SITE(89774)); t131808; });
(void)({ const Value t131809 = get(o_61644, NM(269), SITE(89775)); set(c2_61639, NM(179), t131809, SITE(89776)); t131809; });
(void)({ const double t131810 = 0.6; set(c2_61639, NM(183), Value(t131810), SITE(89777)); t131810; });
(void)({ const Value t131811 = c2_61639; invoke(t131811, NM(180), SITE(89778), nullptr, uint32_t(0)); });
(void)({ const Value t131812 = c2_61639; ({ const Value t131813[] = {Value((num(x_61640) - R5_61646)), Value((num(y_61641) - (5.2 * k_61645)))}; invoke(t131812, NM(187), SITE(89779), t131813, uint32_t(2)); }); });
(void)({ const Value t131814 = c2_61639; ({ const Value t131815[] = {x_61640, Value((num(y_61641) - (10.4 * k_61645))), add(x_61640, Value(R5_61646)), Value((num(y_61641) - (5.2 * k_61645)))}; invoke(t131814, NM(243), SITE(89780), t131815, uint32_t(4)); }); });
(void)({ const Value t131816 = c2_61639; ({ const Value t131817[] = {x_61640, Value((num(y_61641) - (8.4 * k_61645))), Value((num(x_61640) - R5_61646)), Value((num(y_61641) - (5.2 * k_61645)))}; invoke(t131816, NM(243), SITE(89781), t131817, uint32_t(4)); }); });
(void)({ const Value t131818 = c2_61639; invoke(t131818, NM(182), SITE(89782), nullptr, uint32_t(0)); });
(void)({ const Value t131819 = c2_61639; invoke(t131819, NM(180), SITE(89783), nullptr, uint32_t(0)); });
for (Walk t131820(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t131820.next();) { Value e_61647 = t131820.now();
{
(void)({ const Value t131821 = c2_61639; ({ const Value t131822[] = {add(x_61640, Value((num(e_61647) * R5_61646))), Value((num(y_61641) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_61647))))) * k_61645)))}; invoke(t131821, NM(187), SITE(89784), t131822, uint32_t(2)); }); });
(void)({ const Value t131823 = c2_61639; ({ const Value t131824[] = {x_61640, y_61641}; invoke(t131823, NM(186), SITE(89785), t131824, uint32_t(2)); }); });
}
}
(void)({ const double t131825 = 0.5; set(c2_61639, NM(30), Value(t131825), SITE(89786)); t131825; });
(void)({ const Value t131826 = c2_61639; invoke(t131826, NM(184), SITE(89787), nullptr, uint32_t(0)); });
(void)({ const double t131827 = 1.0; set(c2_61639, NM(30), Value(t131827), SITE(89788)); t131827; });
(void)({ const Value t131828 = get(o_61644, NM(269), SITE(89789)); set(c2_61639, NM(27), t131828, SITE(89790)); t131828; });
(void)({ const Value t131829 = c2_61639; invoke(t131829, NM(180), SITE(89791), nullptr, uint32_t(0)); });
(void)({ const Value t131830 = c2_61639; ({ const Value t131831[] = {x_61640, Value((num(y_61641) - (0.3 * k_61645))), Value(Jmax(0.6, (0.17 * k_61645))), Value(0.0), Value(G.TAU21_1560)}; invoke(t131830, NM(196), SITE(89792), t131831, uint32_t(5)); }); });
(void)({ const Value t131832 = c2_61639; ({ const Value t131833[] = {Value((num(x_61640) - ((num(d_61643) * 0.1) * k_61645))), add(y_61641, Value((0.25 * k_61645))), Value(Jmax(0.7, (0.28 * k_61645))), Value(Jmax(1.0, (0.42 * k_61645))), Value(0.0), Value(0.0), Value(G.TAU21_1560)}; invoke(t131832, NM(181), SITE(89793), t131833, uint32_t(7)); }); });
(void)({ const Value t131834 = c2_61639; ({ const Value t131835[] = {x_61640, add(y_61641, Value((0.35 * k_61645))), Value(((num(d_61643) * 0.75) * k_61645)), Value(Jmax(0.6, (0.18 * k_61645)))}; invoke(t131834, NM(245), SITE(89794), t131835, uint32_t(4)); }); });
(void)({ const Value t131836 = c2_61639; invoke(t131836, NM(182), SITE(89795), nullptr, uint32_t(0)); });
return undefined;
}
// hoist 48998
Value w9764(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1790;
}
// tone3 49302
Value f9853(Value u_62122, bool fresh4_62040, Value D10_62042) { 
return ((fresh4_62040 || less(u_62122, Value(0.62), 0)) ? add(D10_62042, Value(({ double t133007 = ((1.0 - num(D10_62042)) * 0.7); (t133007 * (num(u_62122) / 0.62)); }))) : Value((less(u_62122, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_62122) - 0.62))) : (1.07 + (0.35 * (num(u_62122) - 0.8))))));
}
// function 50789
Value w9987(const Call& c) { (void)c;     Value a2_63080 = c[0]; Value q2_63081 = c[1]; 
return Value(double(i32(num(({ double t134386 = (num(a2_63080) * 31.0); add(Value(t134386), ({ const Value t134384 = q2_63081; ({ const Value t134385[] = {Value(0.0)}; invoke(t134384, NM(172), SITE(90941), t134385, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// fronts 53439
Value w10168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64074 = c[0]; 
const Value t137639 = K_64074; needObject(t137639); Value c2_64075 = get(t137639, NM(160), SITE(93807)); Value box10_64076 = get(t137639, NM(113), SITE(93808)); Value right_64077 = get(t137639, NM(327), SITE(93809)); Value f3_64078 = get(t137639, NM(202), SITE(93810)); Value s2_64079 = get(t137639, NM(78), SITE(93811)); Value st4_64080 = get(t137639, NM(152), SITE(93812)); Value css12_64081 = get(t137639, NM(263), SITE(93813)); Value mixc17_64082 = get(t137639, NM(264), SITE(93814)); Value L3_64083 = get(t137639, NM(192), SITE(93815)); Value yh_64084 = get(t137639, NM(776), SITE(93816)); Value here3_64085 = get(t137639, NM(151), SITE(93817)); double z_64086 = 9000.0; double clear2_64087 = std::exp(((-6000.0) / num(get(here3_64085, NM(205), SITE(93818)))));
if ((clear2_64087 < 0.04)) {
return undefined;
}
double dX_64088 = 300.0; double W9_64089 = ((dX_64088 * num(f3_64078)) / z_64086); Value dark5_64090 = ({ const Value t137640[] = {({ const Value t137641[] = {get(L3_64083, NM(13), SITE(93819)), get(L3_64083, NM(79), SITE(93820)), Value(0.55)}; call(mixc17_64082, undefined, t137641, uint32_t(3)); }), get(L3_64083, NM(303), SITE(93821)), Value(0.1)}; call(mixc17_64082, undefined, t137640, uint32_t(3)); }); Value low9_64091 = ({ const Value t137642[] = {get(L3_64083, NM(303), SITE(93822)), get(L3_64083, NM(79), SITE(93823)), Value(0.4)}; call(mixc17_64082, undefined, t137642, uint32_t(3)); }); Value own9_64092 = get(here3_64085, NM(134), SITE(93824)); double top3_64093 = ({ Value t137643 = get(box10_64076, NM(8), SITE(93825)); Jmax(num(t137643), (num(yh_64084) - 210.0)); });
bool any2_64094 = false;
Value l_64095 = Value(array()); Value c0_64096 = ({ const Value t137644 = K_64074; ({ const Value t137645[] = {s2_64079, Value(1000000000.0)}; invoke(t137644, NM(323), SITE(93826), t137645, uint32_t(2)); }); }); double i0_64097 = std::floor((num(add(s2_64079, Value(((((num(get(box10_64076, NM(7), SITE(93827))) - 60.0) - num(c0_64096)) * z_64086) / num(f3_64078))))) / dX_64088)); double many4_64098 = (std::ceil((((num(right_64077) - num(get(box10_64076, NM(7), SITE(93828)))) + 120.0) / W9_64089)) + 1.0);
{ double j_64106 = 0.0;
for (; (j_64106 < many4_64098); (j_64106 = (j_64106 + 1.0))) {
{
double X_64107 = ((i0_64097 + j_64106) * dX_64088); Value x_64108 = add(c0_64096, Value((((X_64107 - num(s2_64079)) * num(f3_64078)) / z_64086))); double u_64109 = (X_64107 / 400.0); double i_64110 = std::floor(u_64109); Value a2_64111 = ({ const Value t137647 = self; ({ const Value t137648[] = {Value((i_64110 * 400.0)), get(st4_64080, NM(153), SITE(93829))}; invoke(t137647, NM(3016), SITE(93830), t137648, uint32_t(2)); }); }); Value b_64112 = ({ const Value t137649 = self; ({ const Value t137650[] = {Value(((i_64110 * 400.0) + 400.0)), get(st4_64080, NM(153), SITE(93831))}; invoke(t137649, NM(3016), SITE(93832), t137650, uint32_t(2)); }); }); double q3_64113 = (u_64109 - i_64110); Value r_64114 = ({ const Value t137651[] = {element(a2_64111, 0.0), element(b_64112, 0.0), Value(q3_64113)}; call(G.mix3_257, undefined, t137651, uint32_t(3)); }); double v_64115 = ({ double t137653 = (num(({ const Value t137652[] = {r_64114, Value(0.06), Value(0.75)}; call(G.ease_259, undefined, t137652, uint32_t(3)); })) * clear2_64087); (t137653 * (1.0 - (0.6 * num(own9_64092)))); });
if ((v_64115 > 0.02)) {
(void)(any2_64094 = true);
}
(void)({ const Value t137654 = l_64095; ({ const Value t137655[] = {x_64108, Value((v_64115 * (0.72 + (0.28 * num(({ const Value t137656[] = {Value(7.0), Value(3.0), Value((X_64107 / 800.0))}; call(G.noise_261, undefined, t137656, uint32_t(3)); }))))))}; invoke(t137654, NM(2), SITE(93833), t137655, uint32_t(2)); }); });
}
} }
if (!any2_64094) {
return undefined;
}
if (!G.DOM9_1749) {
return undefined;
}
double n3_64099 = (num(lengthOf(l_64095, SITE(93834))) / 2.0); double H6_64100 = 48.0; Value q2_64101 = ({ const Value t137658 = self; Value t137657 = get(t137658, NM(3017), SITE(93835)); if (!truthy(t137657)) { t137657 = ({ const Value t137659 = global(NM(5), SITE(93837)); ({ const Value t137660[] = {TX(19)}; invoke(t137659, NM(41), SITE(93838), t137660, uint32_t(1)); }); }); set(t137658, NM(3017), t137657, SITE(93836)); } t137657; });
if ((!equal(get(q2_64101, NM(29), SITE(93839)), Value(n3_64099)) || !equal(get(q2_64101, NM(42), SITE(93840)), Value(H6_64100)))) {
{
(void)({ const double t137661 = n3_64099; set(q2_64101, NM(29), Value(t137661), SITE(93841)); t137661; });
(void)({ const double t137662 = H6_64100; set(q2_64101, NM(42), Value(t137662), SITE(93842)); t137662; });
}
}
Value d_64102 = ({ const Value t137663 = q2_64101; ({ const Value t137664[] = {TX(20)}; invoke(t137663, NM(43), SITE(93843), t137664, uint32_t(1)); }); }); Value e_64103 = ({ const Value t137665 = d_64102; ({ const Value t137666[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_64100)}; invoke(t137665, NM(295), SITE(93844), t137666, uint32_t(4)); }); });
(void)({ const Value t137667 = d_64102; ({ const Value t137668[] = {Value(0.0), Value(0.0), Value(n3_64099), Value(H6_64100)}; invoke(t137667, NM(1835), SITE(93845), t137668, uint32_t(4)); }); });
Value hang2_64104 = ({ const Value t137669[] = {Value(({ double t137670 = ((top3_64093 + 20.0) - num(get(box10_64076, NM(8), SITE(93846)))); (t137670 / (num(yh_64084) - num(get(box10_64076, NM(8), SITE(93847))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_256, undefined, t137669, uint32_t(3)); });
(void)({ const Value t137671 = e_64103; ({ const Value t137672[] = {Value(0.0), ({ const Value t137673[] = {dark5_64090, Value(0.0)}; call(css12_64081, undefined, t137673, uint32_t(2)); })}; invoke(t137671, NM(45), SITE(93848), t137672, uint32_t(2)); }); });
(void)({ const Value t137674 = e_64103; ({ const Value t137675[] = {hang2_64104, ({ const Value t137676[] = {dark5_64090, Value(0.0)}; call(css12_64081, undefined, t137676, uint32_t(2)); })}; invoke(t137674, NM(45), SITE(93849), t137675, uint32_t(2)); }); });
(void)({ const Value t137677 = e_64103; ({ const Value t137678[] = {add(hang2_64104, Value(0.3)), ({ const Value t137679[] = {dark5_64090, Value(0.5)}; call(css12_64081, undefined, t137679, uint32_t(2)); })}; invoke(t137677, NM(45), SITE(93850), t137678, uint32_t(2)); }); });
(void)({ const Value t137680 = e_64103; ({ const Value t137681[] = {Value(0.84), ({ const Value t137682[] = {dark5_64090, Value(0.62)}; call(css12_64081, undefined, t137682, uint32_t(2)); })}; invoke(t137680, NM(45), SITE(93851), t137681, uint32_t(2)); }); });
(void)({ const Value t137683 = e_64103; ({ const Value t137684[] = {Value(1.0), ({ const Value t137685[] = {low9_64091, Value(0.5)}; call(css12_64081, undefined, t137685, uint32_t(2)); })}; invoke(t137683, NM(45), SITE(93852), t137684, uint32_t(2)); }); });
(void)({ const Value t137686 = e_64103; set(d_64102, NM(27), t137686, SITE(93853)); t137686; });
{ double i_64116 = 0.0;
for (; (i_64116 < n3_64099); (i_64116 = (i_64116 + 1.0))) {
if (less(element(l_64095, ((i_64116 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t137688 = Jmin(1.0, num(element(l_64095, ((i_64116 * 2.0) + 1.0)))); set(d_64102, NM(30), Value(t137688), SITE(93854)); t137688; });
(void)({ const Value t137689 = d_64102; ({ const Value t137690[] = {Value(i_64116), Value(0.0), Value(1.0), Value(H6_64100)}; invoke(t137689, NM(46), SITE(93855), t137690, uint32_t(4)); }); });
}
}
} }
(void)({ const double t137691 = 1.0; set(d_64102, NM(30), Value(t137691), SITE(93856)); t137691; });
(void)({ const Value t137692 = c2_64075; invoke(t137692, NM(35), SITE(93857), nullptr, uint32_t(0)); });
Value lean5_64105 = ({ const Value t137693[] = {Value(((-num(get(here3_64085, NM(302), SITE(93858)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_256, undefined, t137693, uint32_t(3)); });
(void)({ const Value t137694 = c2_64075; ({ const Value t137695[] = {Value(1.0), Value(0.0), Value((-num(lean5_64105))), Value(1.0), Value((num(lean5_64105) * num(yh_64084))), Value(0.0)}; invoke(t137694, NM(1536), SITE(93859), t137695, uint32_t(6)); }); });
(void)({ const Value t137696 = c2_64075; ({ const Value t137697[] = {q2_64101, element(l_64095, 0.0), get(box10_64076, NM(8), SITE(93860)), Value((n3_64099 * W9_64089)), Value((num(yh_64084) - num(get(box10_64076, NM(8), SITE(93861)))))}; invoke(t137696, NM(47), SITE(93862), t137697, uint32_t(5)); }); });
(void)({ const Value t137698 = c2_64075; invoke(t137698, NM(40), SITE(93863), nullptr, uint32_t(0)); });
return undefined;
}
// function 55168
Value w10336(const Call& c) { (void)c;   const Value G17_65229 = c.fn->held_()[0]; const Value p_65228 = c.fn->held_()[1]; const Value hx7_65233 = c.fn->held_()[2]; const Value hy2_65234 = c.fn->held_()[3]; const double a2_65235 = num(c.fn->held_()[4]);  Value p3_65240 = c[0]; 
return f10333(Value(function(w10337, "", 1, {G17_65229}, 2)), p_65228, hx7_65233, hy2_65234, G17_65229, a2_65235);
}
// hexOf2 57542
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65826 = c[0]; 
return add(TX(533), ({ const Value t141157 = ({ const Value t141155 = Value(({ double t141154 = ({ double t141152 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t141150[] = {element(c2_65826, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141150, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t141152 + double(int32_t(u32(num(({ const Value t141151[] = {element(c2_65826, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141151, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t141154 + double(i32(num(({ const Value t141153[] = {element(c2_65826, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141153, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t141156[] = {Value(16.0)}; invoke(t141155, NM(1128), SITE(96249), t141156, uint32_t(1)); }); }); ({ const Value t141158[] = {Value(1.0)}; invoke(t141157, NM(232), SITE(96250), t141158, uint32_t(1)); }); }));
}
// arm3 58085
Value f10515(double x_66182, double y_66183, double a2_66184, double len2_66185, double w_66186, double deep4_66187, Value m3_66180, Value s2_66179) { Globals& G = *now_; 
double x12_66188 = (x_66182 + (std::sin(a2_66184) * len2_66185)); double y12_66189 = (y_66183 + (std::cos(a2_66184) * len2_66185)); double u_66190 = (std::cos(a2_66184) * w_66186); double v_66191 = ((-std::sin(a2_66184)) * w_66186);
(void)({ const Value t141854 = m3_66180; ({ const Value t141855[] = {listed({listed({Value((x_66182 - u_66190)), Value((y_66183 - v_66191))}), listed({Value((x12_66188 - (u_66190 * 0.8))), Value((y12_66189 - (v_66191 * 0.8)))}), listed({Value((x12_66188 + (u_66190 * 0.8))), Value((y12_66189 + (v_66191 * 0.8)))}), listed({Value((x_66182 + u_66190)), Value((y_66183 + v_66191))})})}; invoke(t141854, NM(2), SITE(96678), t141855, uint32_t(1)); }); });
if (!truthy(deep4_66187)) {
{
(void)({ const Value t141856 = m3_66180; ({ const Value t141857[] = {({ const Value t141858[] = {Value(x12_66188), Value((y12_66189 + 0.03)), Value(0.1), add(s2_66179, lengthOf(m3_66180, SITE(96679)))}; call(G.spiky_1993, undefined, t141858, uint32_t(4)); })}; invoke(t141856, NM(2), SITE(96680), t141857, uint32_t(1)); }); });
return undefined;
}
}
double n3_66192 = (2.0 + (less(({ const Value t141859[] = {s2_66179, add(Value(40.0), lengthOf(m3_66180, SITE(96681)))}; call(G.hash_260, undefined, t141859, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_66193 = 0.0;
for (; (i_66193 < n3_66192); (i_66193 = (i_66193 + 1.0))) {
(void)({ double t141864 = ((a2_66184 * 0.4) + ({ double t141862 = (i_66193 - ((n3_66192 - 1.0) / 2.0)); (t141862 * (0.75 + (0.4 * num(({ const Value t141861[] = {s2_66179, add(Value(50.0), lengthOf(m3_66180, SITE(96682)))}; call(G.hash_260, undefined, t141861, uint32_t(2)); }))))); })); f10515(x12_66188, (y12_66189 - 0.02), t141864, (len2_66185 * (0.55 + (0.25 * num(({ const Value t141863[] = {s2_66179, add(Value(60.0), lengthOf(m3_66180, SITE(96683)))}; call(G.hash_260, undefined, t141863, uint32_t(2)); }))))), (w_66186 * 0.75), (deep4_66187 - 1.0), m3_66180, s2_66179); });
} }
return undefined;
}
// function 64537
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     const Value t144760 = listOf(c[0]); Value k_67356 = element(t144760, 0.0); Value f3_67357 = element(t144760, 1.0); 
return listed({k_67356, (truthy(({ const Value t144762 = G.FLOAT_2110; ({ const Value t144763[] = {k_67356}; invoke(t144762, NM(306), SITE(98424), t144763, uint32_t(1)); }); })) ? f3_67357 : ({ const Value t144761[] = {f3_67357}; call(G.ashore_2111, undefined, t144761, uint32_t(1)); }))});
}
// warm5 64541
Value w10717(const Call& c) { (void)c;     Value e_67358 = c[0]; 
return Value(less(get(e_67358, NM(358), SITE(98425)), Value(0.25), 0));
}
// chestnuts 64924
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_67490 = c[0]; Value q2_67491 = c[1]; Value T5_67492 = c[2]; 
Value P15_67493 = f139(K_67490, T5_67492, undefined); double glow4_67494 = (0.4 + (0.4 * num(get(get(K_67490, NM(192), SITE(98560)), NM(224), SITE(98561)))));
(void)({ const Value t144944 = P15_67493; ({ const Value t144945[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t144944, NM(285), SITE(98562), t144945, uint32_t(5)); }); });
(void)({ const Value t144946 = P15_67493; ({ const Value t144947[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t144946, NM(278), SITE(98563), t144947, uint32_t(5)); }); });
(void)({ const Value t144948 = P15_67493; ({ const Value t144949[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t144950 = K_67490; ({ const Value t144951[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_67494)}; invoke(t144950, NM(263), SITE(98564), t144951, uint32_t(2)); }); })}; invoke(t144948, NM(113), SITE(98565), t144949, uint32_t(5)); }); });
(void)({ const Value t144952 = P15_67493; ({ const Value t144953[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t144952, NM(290), SITE(98566), t144953, uint32_t(7)); }); });
(void)({ const Value t144954[] = {P15_67493, TX(7515), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2138, undefined, t144954, uint32_t(7)); });
if (less(get(get(K_67490, NM(151), SITE(98567)), NM(134), SITE(98568)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t144955[] = {K_67490, q2_67491, Value((-1.6)), made(SHAPE(1662), {Value(1.0), Value(3.0), TX(7516), TX(951)})}; call(G.one3_2132, undefined, t144955, uint32_t(4)); });
{ double e_67495 = 0.0;
for (; (e_67495 < 3.0); (e_67495 = (e_67495 + 1.0))) {
(void)({ const Value t144957[] = {K_67490, q2_67491, Value((3.4 + e_67495)), made(SHAPE(1661), {Value((-1.0)), Value(3.0), TX(6716), ((e_67495 == 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value((e_67495 + 1.0))}; call(G.one3_2132, undefined, t144957, uint32_t(5)); });
} }
return undefined;
}
// wrestling 65054
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_67554 = c[0]; Value q2_67555 = c[1]; Value T5_67556 = c[2]; 
if (!truthy(({ const Value t145132[] = {K_67554}; call(G.out4_2129, undefined, t145132, uint32_t(1)); }))) {
return undefined;
}
Value P15_67557 = f139(K_67554, T5_67556, undefined);
(void)({ const Value t145133 = P15_67557; ({ const Value t145134[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t145133, NM(278), SITE(98664), t145134, uint32_t(5)); }); });
{ double e_67559 = 0.0;
for (; (e_67559 < 9.0); (e_67559 = (e_67559 + 1.0))) {
(void)({ const Value t145136[] = {K_67554, q2_67555, Value(({ double t145137 = ((-8.0) + (e_67559 * 0.8)); (t145137 + ((e_67559 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1346), {Value(((e_67559 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_67554, NM(154), SITE(98665))), 9.0) > 7.4) ? TX(1291) : ((Jmod(e_67559, 3.0) == 0.0) ? TX(1197) : TX(70)))}), Value(e_67559)}; call(G.one3_2132, undefined, t145136, uint32_t(5)); });
} }
double u_67558 = (std::sin((num(get(K_67554, NM(154), SITE(98666))) * 1.1)) * 0.25);
(void)({ const Value t145138 = K_67554; ({ const Value t145139[] = {Value(((num(get(q2_67555, NM(78), SITE(98667))) - 0.42) + u_67558)), get(q2_67555, NM(139), SITE(98668)), ({ Obj* t145140 = object(5); copyInto(t145140, ({ const Value t145141 = K_67554; ({ const Value t145142[] = {get(q2_67555, NM(141), SITE(98669))}; invoke(t145141, NM(379), SITE(98670), t145142, uint32_t(1)); }); })); t145140->put(NM(92), TX(7523)); t145140->put(NM(98), TX(7524)); t145140->put(NM(145), Value(1.0)); t145140->put(NM(144), TX(951)); Value{t145140}; })}; invoke(t145138, NM(157), SITE(98671), t145139, uint32_t(3)); }); });
(void)({ const Value t145143 = K_67554; ({ const Value t145144[] = {add(add(get(q2_67555, NM(78), SITE(98672)), Value(0.5)), Value(u_67558)), get(q2_67555, NM(139), SITE(98673)), ({ Obj* t145145 = object(5); copyInto(t145145, ({ const Value t145146 = K_67554; ({ const Value t145147[] = {add(get(q2_67555, NM(141), SITE(98674)), Value(4.0))}; invoke(t145146, NM(379), SITE(98675), t145147, uint32_t(1)); }); })); t145145->put(NM(92), TX(7525)); t145145->put(NM(98), TX(7524)); t145145->put(NM(145), Value((-1.0))); t145145->put(NM(144), TX(951)); Value{t145145}; })}; invoke(t145143, NM(157), SITE(98676), t145144, uint32_t(3)); }); });
return undefined;
}
// snow 65319
Value w10806(const Call& c) { (void)c;     Value d_67723 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_67723) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// near5 65728
Value w10834(const Call& c) { (void)c;     Value K_67800 = c[0]; 
return Value(function(w10835, "", 1, {K_67800}, 2));
}
// flick 65814
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_67874 = c[0]; Value id_67875 = c[1]; 
if (less(({ const Value t145842[] = {id_67875, Value(3.0)}; call(G.hash_260, undefined, t145842, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_67876 = ({ double t145843 = (num(get(K_67874, NM(154), SITE(99108))) * 1.1); (t145843 + (num(id_67875) * 7.0)); }); double n3_67877 = std::floor((t_67876 * 9.0));
return Value(((less(({ const Value t145844[] = {id_67875, Value(5.0), Value((t_67876 * 0.4))}; call(G.noise_261, undefined, t145844, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t145845[] = {id_67875, Value(6.0), Value(n3_67877)}; call(G.hash_260, undefined, t145845, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// many 65820
Value w10852(const Call& c) { (void)c;     Value l_67882 = c[0]; 
return ({ const Value t145849 = global(NM(51), SITE(99111)); ({ const Value t145850[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {l_67882})}; invoke(t145849, NM(454), SITE(99112), t145850, uint32_t(2)); }); });
}
// function 66308
Value w10882(const Call& c) { (void)c;   const Value K_68003 = c.fn->held_()[0]; const Value z_68005 = c.fn->held_()[1];  Value X_68011 = c[0]; 
return ({ const Value t146011 = get(K_68003, NM(79), SITE(99153)); ({ const Value t146012[] = {X_68011, z_68005}; invoke(t146011, NM(54), SITE(99154), t146012, uint32_t(2)); }); });
}
// drivein 66718
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value K_68233 = c[0]; Value i_68234 = c[1]; Value T5_68235 = c[2]; 
const Value t146860 = T5_68235; needObject(t146860); Value r_68236 = get(t146860, NM(158), SITE(99649)); const Value t146861 = K_68233; needObject(t146861); Value c2_68237 = get(t146861, NM(160), SITE(99650)); Value css12_68238 = get(t146861, NM(263), SITE(99651)); Value L3_68239 = get(t146861, NM(192), SITE(99652)); Value time_68240 = get(t146861, NM(154), SITE(99653)); Value P15_68241 = ({ const Value t146862[] = {K_68233, get(T5_68235, NM(114), SITE(99654)), add(get(T5_68235, NM(8), SITE(99655)), Value(1.0)), get(T5_68235, NM(265), SITE(99656)), get(T5_68235, NM(49), SITE(99657))}; call(G.pen4_2165, undefined, t146862, uint32_t(5)); }); double W9_68242 = 24.0; double H6_68243 = 11.0; double b_68244 = 5.0; double on13_68245 = ({ Value t146864 = ({ const Value t146863[] = {get(L3_68239, NM(224), SITE(99658)), Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t146863, uint32_t(3)); }); (num(t146864) * (less(get(get(K_68233, NM(151), SITE(99659)), NM(134), SITE(99660)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t146865 = 0.9; set(c2_68237, NM(183), Value(t146865), SITE(99661)); t146865; });
(void)({ const Value t146866 = P15_68241; ({ const Value t146867[] = {({ const Value t146870 = ({ const Value t146868 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t146869[] = {Value(function(w10909, "", 1, {Value(b_68244)}, 2))}; invoke(t146868, NM(16), SITE(99662), t146869, uint32_t(1)); }); }); ({ const Value t146871[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_68244)})}), listed({listed({Value(5.0), Value(b_68244)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t146870, NM(413), SITE(99663), t146871, uint32_t(1)); }); }), get(T5_68235, NM(49), SITE(99664)), Value(1.0)}; invoke(t146866, NM(276), SITE(99665), t146867, uint32_t(3)); }); });
(void)({ const Value t146872 = P15_68241; ({ const Value t146873[] = {Value(((-W9_68242) / 2.0)), Value(b_68244), Value(W9_68242), Value(H6_68243), (truthy(on13_68245) ? ({ const Value t146874[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_68238, undefined, t146874, uint32_t(1)); }) : ({ const Value t146875 = T5_68235; ({ const Value t146876[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t146875, NM(270), SITE(99666), t146876, uint32_t(1)); }); }))}; invoke(t146872, NM(113), SITE(99667), t146873, uint32_t(5)); }); });
if ((on13_68245 > 0.05)) {
{
(void)({ const Value t146877 = c2_68237; invoke(t146877, NM(35), SITE(99668), nullptr, uint32_t(0)); });
(void)({ const Value t146878 = c2_68237; invoke(t146878, NM(180), SITE(99669), nullptr, uint32_t(0)); });
(void)({ const Value t146879 = c2_68237; ({ const Value t146880[] = {add(({ const Value t146881 = P15_68241; ({ const Value t146882[] = {Value(((-W9_68242) / 2.0))}; invoke(t146881, NM(114), SITE(99670), t146882, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t146883 = P15_68241; ({ const Value t146884[] = {Value((b_68244 + H6_68243))}; invoke(t146883, NM(271), SITE(99671), t146884, uint32_t(1)); }); }), Value(1.0)), Value(((W9_68242 * num(get(T5_68235, NM(265), SITE(99672)))) - 2.0)), Value(((H6_68243 * num(get(T5_68235, NM(265), SITE(99673)))) - 2.0))}; invoke(t146879, NM(245), SITE(99674), t146880, uint32_t(4)); }); });
(void)({ const Value t146885 = c2_68237; invoke(t146885, NM(317), SITE(99675), nullptr, uint32_t(0)); });
Value n3_68247 = ({ double t146886 = std::floor((num(time_68240) / 7.0)); add(Value(t146886), get(i_68234, NM(137), SITE(99676))); }); double k_68248 = Jmod(num(n3_68247), 4.0); double u_68249 = Jmod((num(time_68240) / 7.0), 1.0); Value g_68250 = ({ const Value t146887 = c2_68237; ({ const Value t146888[] = {Value(0.0), ({ const Value t146889 = P15_68241; ({ const Value t146890[] = {Value((b_68244 + H6_68243))}; invoke(t146889, NM(271), SITE(99677), t146890, uint32_t(1)); }); }), Value(0.0), ({ const Value t146891 = P15_68241; ({ const Value t146892[] = {Value(b_68244)}; invoke(t146891, NM(271), SITE(99678), t146892, uint32_t(1)); }); })}; invoke(t146887, NM(295), SITE(99679), t146888, uint32_t(4)); }); }); Value col_68251 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_68248);
(void)({ const Value t146893 = g_68250; ({ const Value t146894[] = {Value(0.0), ({ const Value t146895[] = {element(col_68251, 0.0), Value(on13_68245)}; call(css12_68238, undefined, t146895, uint32_t(2)); })}; invoke(t146893, NM(45), SITE(99680), t146894, uint32_t(2)); }); });
(void)({ const Value t146896 = g_68250; ({ const Value t146897[] = {Value(1.0), ({ const Value t146898[] = {element(col_68251, 1.0), Value(on13_68245)}; call(css12_68238, undefined, t146898, uint32_t(2)); })}; invoke(t146896, NM(45), SITE(99681), t146897, uint32_t(2)); }); });
(void)({ const Value t146899 = g_68250; set(c2_68237, NM(27), t146899, SITE(99682)); t146899; });
(void)({ const Value t146900 = c2_68237; ({ const Value t146901[] = {({ const Value t146902 = P15_68241; ({ const Value t146903[] = {Value((-12.0))}; invoke(t146902, NM(114), SITE(99683), t146903, uint32_t(1)); }); }), ({ const Value t146904 = P15_68241; ({ const Value t146905[] = {Value((b_68244 + H6_68243))}; invoke(t146904, NM(271), SITE(99684), t146905, uint32_t(1)); }); }), Value((W9_68242 * num(get(T5_68235, NM(265), SITE(99685))))), Value((H6_68243 * num(get(T5_68235, NM(265), SITE(99686)))))}; invoke(t146900, NM(46), SITE(99687), t146901, uint32_t(4)); }); });
Value B13_68252 = ({ const Value t146906[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_68238, undefined, t146906, uint32_t(2)); });
if ((k_68248 == 0.0)) {
{
(void)({ const Value t146907 = P15_68241; ({ const Value t146908[] = {listed({listed({Value((-12.0)), Value(b_68244)}), listed({Value((-12.0)), Value((b_68244 + 3.0))}), listed({Value((-6.0)), Value((b_68244 + 5.5))}), listed({Value((-3.0)), Value((b_68244 + 3.0))}), listed({Value(2.0), Value((b_68244 + 6.4))}), listed({Value(6.0), Value((b_68244 + 3.0))}), listed({Value(12.0), Value((b_68244 + 4.4))}), listed({Value(12.0), Value(b_68244)})}), B13_68252, Value(false)}; invoke(t146907, NM(275), SITE(99688), t146908, uint32_t(3)); }); });
(void)({ const Value t146909 = P15_68241; ({ const Value t146910[] = {Value(4.0), Value((b_68244 + 8.0)), Value(1.2), ({ const Value t146911[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_68245)}; call(css12_68238, undefined, t146911, uint32_t(2)); })}; invoke(t146909, NM(262), SITE(99689), t146910, uint32_t(4)); }); });
}
} else {
if ((k_68248 == 1.0)) {
{
(void)({ const Value t146912 = P15_68241; ({ const Value t146913[] = {Value(((-3.4) + u_68249)), Value((b_68244 + 6.0)), Value(1.7), B13_68252}; invoke(t146912, NM(262), SITE(99690), t146913, uint32_t(4)); }); });
(void)({ const Value t146914 = P15_68241; ({ const Value t146915[] = {Value((2.6 - u_68249)), Value((b_68244 + 5.6)), Value(1.6), B13_68252}; invoke(t146914, NM(262), SITE(99691), t146915, uint32_t(4)); }); });
(void)({ const Value t146916 = P15_68241; ({ const Value t146917[] = {listed({listed({Value(((-6.0) + u_68249)), Value(b_68244)}), listed({Value(((-5.0) + u_68249)), Value((b_68244 + 4.4))}), listed({Value(((-1.6) + u_68249)), Value((b_68244 + 4.4))}), listed({Value(((-1.0) + u_68249)), Value(b_68244)})}), B13_68252, Value(false)}; invoke(t146916, NM(275), SITE(99692), t146917, uint32_t(3)); }); });
(void)({ const Value t146918 = P15_68241; ({ const Value t146919[] = {listed({listed({Value((0.6 - u_68249)), Value(b_68244)}), listed({Value((1.2 - u_68249)), Value((b_68244 + 4.0))}), listed({Value((4.4 - u_68249)), Value((b_68244 + 4.0))}), listed({Value((5.4 - u_68249)), Value(b_68244)})}), B13_68252, Value(false)}; invoke(t146918, NM(275), SITE(99693), t146919, uint32_t(3)); }); });
}
} else {
if ((k_68248 == 2.0)) {
{
(void)({ const Value t146920 = B13_68252; set(c2_68237, NM(27), t146920, SITE(99694)); t146920; });
(void)({ const Value t146921 = c2_68237; ({ const Value t146922[] = {({ const Value t146923 = P15_68241; ({ const Value t146924[] = {Value((-12.0))}; invoke(t146923, NM(114), SITE(99695), t146924, uint32_t(1)); }); }), ({ const Value t146925 = P15_68241; ({ const Value t146926[] = {Value((b_68244 + 2.0))}; invoke(t146925, NM(271), SITE(99696), t146926, uint32_t(1)); }); }), Value((W9_68242 * num(get(T5_68235, NM(265), SITE(99697))))), Value((2.0 * num(get(T5_68235, NM(265), SITE(99698)))))}; invoke(t146921, NM(46), SITE(99699), t146922, uint32_t(4)); }); });
(void)({ Value t146931 = ({ const Value t146927 = P15_68241; ({ const Value t146928[] = {Value(((-9.0) + (17.0 * u_68249)))}; invoke(t146927, NM(114), SITE(99700), t146928, uint32_t(1)); }); }); Value t146932 = ({ const Value t146929 = P15_68241; ({ const Value t146930[] = {Value((b_68244 + 1.8))}; invoke(t146929, NM(271), SITE(99701), t146930, uint32_t(1)); }); }); double t146933 = (2.2 * num(get(T5_68235, NM(265), SITE(99702)))); f977(c2_68237, TX(1309), t146931, t146932, Value(t146933), made(SHAPE(1685), {Value(1.0), Value((num(time_68240) * 9.0)), B13_68252, B13_68252})); });
(void)({ const Value t146934 = P15_68241; ({ const Value t146935[] = {Value(((-8.9) + (17.0 * u_68249))), Value((b_68244 + 7.4)), Value(0.6), B13_68252}; invoke(t146934, NM(262), SITE(99703), t146935, uint32_t(4)); }); });
(void)({ const Value t146936 = P15_68241; ({ const Value t146937[] = {listed({listed({Value(((-9.5) + (17.0 * u_68249))), Value((b_68244 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_68249))), Value((b_68244 + 5.0))})}), B13_68252, Value(false)}; invoke(t146936, NM(275), SITE(99704), t146937, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t146938 = P15_68241; ({ const Value t146939[] = {listed({listed({Value(((-3.0) + (2.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_68249))), Value((b_68244 + 8.4))}), listed({Value((1.0 + (2.0 * u_68249))), Value((b_68244 + 8.4))}), listed({Value((3.0 + (2.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value((1.0 + (2.0 * u_68249))), Value((b_68244 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_68249))), Value((b_68244 + 6.4))})}), B13_68252, Value(false)}; invoke(t146938, NM(275), SITE(99705), t146939, uint32_t(3)); }); });
(void)({ const Value t146940 = P15_68241; ({ const Value t146941[] = {listed({listed({Value(((-1.0) + (2.0 * u_68249))), Value((b_68244 + 6.4))}), listed({Value((1.0 + (2.0 * u_68249))), Value((b_68244 + 6.4))}), listed({Value((3.0 + (2.0 * u_68249))), Value(b_68244)}), listed({Value(((-3.0) + (2.0 * u_68249))), Value(b_68244)})}), ({ const Value t146942[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_68238, undefined, t146942, uint32_t(2)); }), Value(false)}; invoke(t146940, NM(275), SITE(99706), t146941, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t146943 = c2_68237; invoke(t146943, NM(40), SITE(99707), nullptr, uint32_t(0)); });
(void)({ const Value t146944[] = {K_68233, get(T5_68235, NM(114), SITE(99708)), ({ const Value t146945 = P15_68241; ({ const Value t146946[] = {Value(b_68244)}; invoke(t146945, NM(271), SITE(99709), t146946, uint32_t(1)); }); }), Value((26.0 * num(get(T5_68235, NM(265), SITE(99710))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_68245) * (0.8 + (0.2 * num(({ const Value t146947[] = {Value(4.0), Value(1.0), Value((num(time_68240) * 5.0))}; call(G.noise_261, undefined, t146947, uint32_t(3)); }))))))}; call(G.glow2_2166, undefined, t146944, uint32_t(6)); });
}
}
if ((on13_68245 > 0.3)) {
{
{ double e_68253 = 0.0;
for (; (e_68253 < 7.0); (e_68253 = (e_68253 + 1.0))) {
if (less(({ const Value t146949[] = {Value((20.0 + e_68253))}; call(r_68236, undefined, t146949, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_68254 = ({ double t146950 = (num(get(i_68234, NM(78), SITE(99711))) - 22.0); (t146950 + (e_68253 * 7.0)); });
(void)({ const Value t146951 = K_68233; ({ const Value t146952[] = {made(SHAPE(1320), {({ Value t146954 = listed({TX(2038), TX(1614), TX(2131), TX(2133), TX(6674)}); element(t146954, double(i32((num(({ const Value t146953[] = {Value((30.0 + e_68253))}; call(r_68236, undefined, t146953, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_68254), Value(((e_68253 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146956 = listed({TX(2042), TX(2039), TX(694), TX(7561)}); element(t146956, double(i32((num(({ const Value t146955[] = {Value((40.0 + e_68253))}; call(r_68236, undefined, t146955, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_68234, NM(139), SITE(99712))) - 9.0)), Value(function(w10910, "", 1, {K_68233, i_68234}, 2))}; invoke(t146951, NM(1513), SITE(99713), t146952, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t146957 = P15_68241; ({ const Value t146958[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t146959 = T5_68235; ({ const Value t146960[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t146959, NM(270), SITE(99714), t146960, uint32_t(1)); }); })}; invoke(t146957, NM(113), SITE(99715), t146958, uint32_t(5)); }); });
(void)({ const Value t146961 = P15_68241; ({ const Value t146962[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t146963 = T5_68235; ({ const Value t146964[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t146963, NM(270), SITE(99716), t146964, uint32_t(1)); }); })}; invoke(t146961, NM(113), SITE(99717), t146962, uint32_t(5)); }); });
(void)({ const Value t146965[] = {K_68233, P15_68241, TX(7571), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2162, NM(1042), SITE(99718)), ({ const Value t146966[] = {K_68233, get(i_68234, NM(137), SITE(99719))}; call(G.flick_2169, undefined, t146966, uint32_t(2)); })}; call(G.neonText_2168, undefined, t146965, uint32_t(8)); });
return undefined;
}
// cowboy 67046
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value K_68475 = c[0]; Value q2_68476 = c[1]; Value T5_68477 = c[2]; 
double u_68478 = Jmod(num(({ double t147654 = (num(get(K_68475, NM(154), SITE(100225))) / 45.0); add(Value(t147654), ({ const Value t147652 = T5_68477; ({ const Value t147653[] = {Value(1.0)}; invoke(t147652, NM(158), SITE(100226), t147653, uint32_t(1)); }); })); })), 2.0); double a2_68479 = ((u_68478 < 1.0) ? u_68478 : (2.0 - u_68478)); double dir_68480 = ((u_68478 < 1.0) ? 1.0 : (-1.0)); double go4_68481 = (num(({ const Value t147655[] = {Value(a2_68479), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t147655, uint32_t(3)); })) * 44.0); bool on13_68482 = ((a2_68479 > 0.05) && (a2_68479 < 0.8));
(void)({ const Value t147656[] = {K_68475, Value((num(add(get(q2_68476, NM(78), SITE(100227)), Value(go4_68481))) - 22.0)), get(q2_68476, NM(139), SITE(100228)), Value(dir_68480), Value((Jmod(num(get(q2_68476, NM(141), SITE(100229))), 89.0) + 1.0)), (on13_68482 ? Value(((go4_68481 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2205, undefined, t147656, uint32_t(6)); });
if (less(({ const Value t147657 = T5_68477; ({ const Value t147658[] = {Value(3.0)}; invoke(t147657, NM(158), SITE(100230), t147658, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147659[] = {K_68475, Value((num(add(get(q2_68476, NM(78), SITE(100231)), Value(go4_68481))) - 26.0)), add(get(q2_68476, NM(139), SITE(100232)), Value(3.0)), Value(dir_68480), Value((Jmod(num(get(q2_68476, NM(141), SITE(100233))), 83.0) + 4.0)), (on13_68482 ? Value((((go4_68481 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2205, undefined, t147659, uint32_t(6)); });
}
if (less(({ const Value t147660 = T5_68477; ({ const Value t147661[] = {Value(4.0)}; invoke(t147660, NM(158), SITE(100234), t147661, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147662 = K_68475; ({ const Value t147663[] = {TX(841), Value(({ double t147664 = (num(add(get(q2_68476, NM(78), SITE(100235)), Value(go4_68481))) - 18.0); (t147664 + (3.0 * std::sin((num(get(K_68475, NM(154), SITE(100236))) * 0.4)))); })), get(q2_68476, NM(139), SITE(100237)), made(SHAPE(427), {Value(dir_68480), (on13_68482 ? Value((go4_68481 / 0.3)) : ({ 0.0; undefined; })), TX(6599), Value((num(get(K_68475, NM(154), SITE(100238))) * 6.0))})}; invoke(t147662, NM(1087), SITE(100239), t147663, uint32_t(4)); }); });
}
return undefined;
}
// function 68126
Value w11050(const Call& c) { (void)c;   const Value q2_68962 = c.fn->held_()[0];  Value o_68965 = c[0]; 
return Value(((std::fabs(({ Value t148707 = get(o_68965, NM(78), SITE(100826)); (num(t148707) - num(get(q2_68962, NM(78), SITE(100827)))); })) < 170.0) || ({ Value t148708 = get(o_68965, NM(116), SITE(100828)); equal(t148708, get(q2_68962, NM(116), SITE(100829))); })));
}
// rise 69375
double f11120(Value d_69147, double L3_69139, double R5_69140) { 
double a2_69148 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_69147)) - 105.0) / ((L3_69139 + R5_69140) - 105.0))));
return (5.0 + (((30.0 * a2_69148) * a2_69148) * (3.0 - (2.0 * a2_69148))));
}
// fountains 69852
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value K_69491 = c[0]; Value i_69492 = c[1]; Value T5_69493 = c[2]; 
Value P15_69494 = ({ const Value t149801[] = {K_69491, T5_69493}; call(G.kit3_2317, undefined, t149801, uint32_t(2)); }); Value c2_69495 = get(K_69491, NM(160), SITE(101473)); Value d_69496 = get(get(K_69491, NM(192), SITE(101474)), NM(224), SITE(101475)); Value t_69497 = get(K_69491, NM(154), SITE(101476)); double on13_69498 = (0.35 + (0.65 * num(({ const Value t149802[] = {Value(std::sin(num(({ double t149803 = (num(t_69497) * 0.05); add(Value(t149803), get(i_69492, NM(137), SITE(101477))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_259, undefined, t149802, uint32_t(3)); }))));
(void)({ const Value t149804 = P15_69494; ({ const Value t149805[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t149804, NM(113), SITE(101478), t149805, uint32_t(5)); }); });
(void)({ const Value t149806 = P15_69494; ({ const Value t149807[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t149808 = K_69491; ({ const Value t149809[] = {({ const Value t149810 = K_69491; ({ const Value t149811[] = {get(get(K_69491, NM(192), SITE(101479)), NM(303), SITE(101480)), get(get(K_69491, NM(192), SITE(101481)), NM(79), SITE(101482)), Value(0.5)}; invoke(t149810, NM(264), SITE(101483), t149811, uint32_t(3)); }); })}; invoke(t149808, NM(263), SITE(101484), t149809, uint32_t(1)); }); }), Value(false)}; invoke(t149806, NM(275), SITE(101485), t149807, uint32_t(3)); }); });
Value water5_69499 = ({ const Value t149812 = K_69491; ({ const Value t149813[] = {get(get(K_69491, NM(192), SITE(101486)), NM(79), SITE(101487)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_69491, NM(192), SITE(101488)), NM(293), SITE(101489))))))}; invoke(t149812, NM(264), SITE(101490), t149813, uint32_t(3)); }); }); Value l_69500 = Value(array()); Value g_69501 = Value(array());
{ double e_69506 = 0.0;
for (; (e_69506 < 26.0); (e_69506 = (e_69506 + 1.0))) {
{
double a2_69507 = ((-38.0) + (e_69506 * 3.04)); double h4_69508 = f11176(e_69506, on13_69498, t_69497); double lean5_69509 = (2.4 * std::sin(({ double t149815 = (num(t_69497) * 0.5); (t149815 + (e_69506 * 0.3)); })));
(void)({ const Value t149816 = l_69500; ({ const Value t149817[] = {listed({listed({Value(a2_69507), Value(0.9)}), listed({Value((a2_69507 + (lean5_69509 * 0.4))), Value((h4_69508 * 0.7))}), listed({Value((a2_69507 + lean5_69509)), Value(h4_69508)})})}; invoke(t149816, NM(2), SITE(101491), t149817, uint32_t(1)); }); });
(void)({ const Value t149818 = g_69501; ({ const Value t149819[] = {listed({Value((a2_69507 + lean5_69509)), Value(h4_69508), Value(e_69506)})}; invoke(t149818, NM(2), SITE(101492), t149819, uint32_t(1)); }); });
}
} }

{ Box* e_69512 = box(Value(0.0));
for (bool t149820 = false;; t149820 = true) { if (t149820) { e_69512 = box(e_69512->v); (e_69512->v = Value((num(e_69512->v) + 1.0)));
 } if (!less(e_69512->v, Value(6.0), 0)) break;
{
Value q2_69513 = (less(d_69496, Value(0.02), 1) ? ({ const Value t149821 = l_69500; ({ const Value t149822[] = {Value(function(w11179, "", 1, {Value(reinterpret_cast<uint64_t>(e_69512), 0)}, 2))}; invoke(t149821, NM(53), SITE(101493), t149822, uint32_t(1)); }); }) : (truthy(e_69512->v) ? Value(array()) : l_69500));
if (!truthy(lengthOf(q2_69513, SITE(101494)))) {
continue;
}
Value col_69514 = (less(d_69496, Value(0.02), 1) ? f11177(e_69512->v, K_69491, water5_69499, d_69496) : water5_69499);
(void)({ const Value t149823 = P15_69494; ({ const Value t149824[] = {q2_69513, ({ const Value t149825 = K_69491; ({ const Value t149826[] = {col_69514, Value((0.22 + (0.1 * num(d_69496))))}; invoke(t149825, NM(263), SITE(101495), t149826, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_69494, NM(265), SITE(101496))))))}; invoke(t149823, NM(276), SITE(101497), t149824, uint32_t(3)); }); });
(void)({ const Value t149827 = P15_69494; ({ const Value t149828[] = {q2_69513, ({ const Value t149829 = K_69491; ({ const Value t149830[] = {col_69514, Value((0.5 + (0.2 * num(d_69496))))}; invoke(t149829, NM(263), SITE(101498), t149830, uint32_t(2)); }); }), Value(1.4)}; invoke(t149827, NM(276), SITE(101499), t149828, uint32_t(3)); }); });
}
} }
for (Walk t149831(g_69501); t149831.next();) { const Value t149832 = listOf(t149831.now()); Value a2_69516 = element(t149832, 0.0); Value h4_69517 = element(t149832, 1.0); Value e_69518 = element(t149832, 2.0);
(void)({ Value t149838 = ({ const Value t149833 = P15_69494; ({ const Value t149834[] = {a2_69516}; invoke(t149833, NM(114), SITE(101500), t149834, uint32_t(1)); }); }); Value t149839 = ({ const Value t149835 = P15_69494; ({ const Value t149836[] = {h4_69517}; invoke(t149835, NM(271), SITE(101501), t149836, uint32_t(1)); }); }); double t149840 = ({ double t149837 = (0.7 + (num(h4_69517) * 0.07)); (t149837 * num(get(P15_69494, NM(265), SITE(101502)))); }); f69(c2_69495, t149838, t149839, t149840, (less(d_69496, Value(0.02), 1) ? f11177(f11178(a2_69516), K_69491, water5_69499, d_69496) : water5_69499), Value(0.3), e_69518); });
}
if (less(d_69496, Value(0.02), 1)) {
{ double e_69519 = 0.0;
for (; (e_69519 < 6.0); (e_69519 = (e_69519 + 1.0))) {
(void)({ const Value t149842 = P15_69494; ({ const Value t149843[] = {Value(((-32.0) + (e_69519 * 13.0))), Value(4.0), Value(11.0), ({ const Value t149844[] = {K_69491, Value((e_69519 + 1.0)), Value(15.0)}; call(G.hue2_2251, undefined, t149844, uint32_t(3)); }), Value(0.3)}; invoke(t149842, NM(289), SITE(101503), t149843, uint32_t(5)); }); });
} }
}
(void)({ const Value t149845[] = {K_69491, i_69492, Value((num(get(i_69492, NM(139), SITE(101504))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-12.0)), made(SHAPE(231), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(1291), Value(1.0)})}), listed({Value(16.0), made(SHAPE(231), {Value((-1.0))})})})}; call(G.people3_2323, undefined, t149845, uint32_t(4)); });
return undefined;
}
// crocs 74141
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value K_71939 = c[0]; Value q2_71940 = c[1]; Value T5_71941 = c[2]; 
Value lv_71942 = ({ const Value t155577 = ({ Value t155570; t155570 = ({ const Value t155572 = get(({ Value t155571 = get(K_71939, NM(400), SITE(104916)); element(t155571, get(K_71939, NM(401), SITE(104917))); }), NM(448), SITE(104918)); if (t155572.none()) goto L155569; get(t155572, NM(449), SITE(104919)); }); L155569: t155570; }); !t155577.none() ? t155577 : ({ Value t155574; t155574 = ({ const Value t155576 = get(({ Value t155575 = get(K_71939, NM(400), SITE(104920)); element(t155575, get(K_71939, NM(403), SITE(104921))); }), NM(448), SITE(104922)); if (t155576.none()) goto L155573; get(t155576, NM(449), SITE(104923)); }); L155573: t155574; }); });
if (equal(lv_71942, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_71943 = ({ const Value t155578[] = {T5_71941, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155578, uint32_t(4)); }); Value y_71944 = ({ const Value t155579 = K_71939; ({ const Value t155580[] = {lv_71942, get(q2_71940, NM(139), SITE(104924))}; invoke(t155579, NM(324), SITE(104925), t155580, uint32_t(2)); }); }); double m3_71945 = ({ Value t155582 = get(K_71939, NM(202), SITE(104926)); (num(t155582) / num(({ Value t155581 = get(q2_71940, NM(139), SITE(104927)); add(t155581, get(K_71939, NM(314), SITE(104928))); }))); }); Value P15_71946 = ({ const Value t155583[] = {K_71939, ({ const Value t155584 = K_71939; ({ const Value t155585[] = {get(q2_71940, NM(78), SITE(104929)), get(q2_71940, NM(139), SITE(104930))}; invoke(t155584, NM(323), SITE(104931), t155585, uint32_t(2)); }); }), y_71944, Value(m3_71945), get(T5_71941, NM(269), SITE(104932))}; call(G.pen4_2165, undefined, t155583, uint32_t(5)); }); double L3_71947 = (5.0 + (5.5 * num(n3_71943)));
(void)({ const Value t155586 = P15_71946; ({ const Value t155587[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_71947 * 0.4)), Value(0.34)}), listed({Value((L3_71947 * 0.8)), Value(0.16)}), listed({Value(L3_71947), Value((-0.1))})}), ({ const Value t155588 = T5_71941; ({ const Value t155589[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t155588, NM(182), SITE(104933), t155589, uint32_t(1)); }); })}; invoke(t155586, NM(275), SITE(104934), t155587, uint32_t(2)); }); });
{ double j_71948 = 0.0;
for (; less(Value(j_71948), n3_71943, 0); (j_71948 = (j_71948 + 1.0))) {
(void)({ const Value t155591 = K_71939; ({ const Value t155592[] = {TX(8101), ({ Value t155593 = add(get(q2_71940, NM(78), SITE(104935)), Value(0.4)); add(t155593, Value((j_71948 * 5.5))); }), get(q2_71940, NM(139), SITE(104936)), made(SHAPE(1799), {Value((less(({ const Value t155594 = T5_71941; ({ const Value t155595[] = {Value((8.0 + j_71948))}; invoke(t155594, NM(158), SITE(104937), t155595, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_71944) - (0.28 * m3_71945)))})}; invoke(t155591, NM(1087), SITE(104938), t155592, uint32_t(4)); }); });
} }
return undefined;
}
// function 76071
Value w11832(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72952 = c.fn->held_()[0];   
(void)f2826(S37_72952, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2490, 0.86);
(void)f2826(S37_72952, 0.0, 1.28, 3.8, 7.0, ({ const Value t158754 = ({ const Value t158753 = G.KITENGE_2490; invoke(t158753, NM(232), SITE(107007), nullptr, uint32_t(0)); }); invoke(t158754, NM(222), SITE(107008), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 76124
Value w11840(const Call& c) { (void)c;   const Value P15_72982 = c.fn->held_()[0]; const Value K_72984 = c.fn->held_()[1]; const Value S37_72981 = c.fn->held_()[2]; const Value cane2_72985 = c.fn->held_()[3]; const Value mat5_72983 = c.fn->held_()[4];   
{ double e_72986 = 0.0;
for (; (e_72986 < 3.0); (e_72986 = (e_72986 + 1.0))) {
{
double x_72987 = ((-1.6) + (e_72986 * 1.35));
(void)({ const Value t158819 = P15_72982; ({ const Value t158820[] = {listed({listed({Value((x_72987 - 0.56)), Value(0.0)}), listed({Value((x_72987 - 0.54)), Value(0.4)}), listed({Value((x_72987 - 0.3)), Value(0.68)}), listed({Value((x_72987 + 0.3)), Value(0.68)}), listed({Value((x_72987 + 0.54)), Value(0.4)}), listed({Value((x_72987 + 0.56)), Value(0.0)})}), ({ const Value t158821 = K_72984; ({ const Value t158822[] = {({ const Value t158823 = get(K_72984, NM(192), SITE(107045)); ({ const Value t158824[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t158823, NM(297), SITE(107046), t158824, uint32_t(1)); }); }), Value(0.35)}; invoke(t158821, NM(263), SITE(107047), t158822, uint32_t(2)); }); })}; invoke(t158819, NM(275), SITE(107048), t158820, uint32_t(2)); }); });
(void)({ const Value t158825 = K_72984; ({ const Value t158826[] = {TX(1360), Value((num(add(get(S37_72981, NM(114), SITE(107049)), Value(x_72987))) - 0.14)), get(S37_72981, NM(139), SITE(107050)), made(SHAPE(1805), {Value((truthy(double(i32(e_72986) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t158827 = (num(get(K_72984, NM(154), SITE(107051))) * 1.6); (t158827 + (e_72986 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t158829 = listed({TX(8113), TX(56), TX(8106)}); element(t158829, Jmod(num(({ double t158828 = e_72986; add(Value(t158828), get(S37_72981, NM(141), SITE(107052))); })), 3.0)); })})}; invoke(t158825, NM(1087), SITE(107053), t158826, uint32_t(4)); }); });
(void)({ const Value t158830 = P15_72982; ({ const Value t158831[] = {({ const Value t158834 = ({ const Value t158832 = global(NM(175), SITE(107054)); ({ const Value t158833[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11841, "", 2, {Value(x_72987)}, 2))}; invoke(t158832, NM(131), SITE(107055), t158833, uint32_t(2)); }); }); ({ const Value t158835[] = {listed({listed({listed({Value((x_72987 - 0.56)), Value(0.3)}), listed({Value((x_72987 + 0.56)), Value(0.3)})}), listed({listed({Value((x_72987 - 0.3)), Value(0.68)}), listed({Value((x_72987 + 0.3)), Value(0.68)})})})}; invoke(t158834, NM(413), SITE(107056), t158835, uint32_t(1)); }); }), cane2_72985, Value(1.0)}; invoke(t158830, NM(276), SITE(107057), t158831, uint32_t(3)); }); });
}
} }
{ double e_72990 = 0.0;
for (; (e_72990 < 2.0); (e_72990 = (e_72990 + 1.0))) {
{
double t_72991 = ({ double t158837 = (num(get(K_72984, NM(154), SITE(107058))) * 0.3); (t158837 + (e_72990 * 2.0)); });
(void)({ const Value t158838 = K_72984; ({ const Value t158839[] = {TX(1360), add(({ Value t158840 = add(get(S37_72981, NM(114), SITE(107059)), Value(2.1)); add(t158840, Value((e_72990 * 0.8))); }), Value((0.4 * std::sin(t_72991)))), Value((num(get(S37_72981, NM(139), SITE(107060))) - 0.8)), made(SHAPE(1805), {Value(((std::cos(t_72991) > 0.0) ? 1.0 : (-1.0))), Value((t_72991 * 6.0)), Value(((std::sin(({ double t158841 = (num(get(K_72984, NM(154), SITE(107061))) * 1.9); (t158841 + e_72990); })) > 0.1) ? 1.0 : 0.0)), ({ Value t158842 = listed({TX(8168), TX(746)}); element(t158842, e_72990); })})}; invoke(t158838, NM(1087), SITE(107062), t158839, uint32_t(4)); }); });
}
} }
(void)({ const Value t158843 = P15_72982; ({ const Value t158844[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t158845[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_72983, undefined, t158845, uint32_t(1)); })}; invoke(t158843, NM(275), SITE(107063), t158844, uint32_t(2)); }); });
return undefined;
}
// function 76252
Value w11859(const Call& c) { (void)c;   const Value P15_73044 = c.fn->held_()[0]; const Value mat5_73045 = c.fn->held_()[1]; const Value S37_73043 = c.fn->held_()[2];   
(void)({ const Value t159053 = P15_73044; ({ const Value t159054[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t159055[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_73045, undefined, t159055, uint32_t(1)); }), Value(false)}; invoke(t159053, NM(113), SITE(107194), t159054, uint32_t(6)); }); });
{ double e_73047 = 0.0;
for (; (e_73047 < 8.0); (e_73047 = (e_73047 + 1.0))) {
{
double x_73048 = ((-1.45) + (e_73047 * 0.41)); Value q2_73049 = ({ Value t159058 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t159058, Jmod(num(({ double t159057 = e_73047; add(Value(t159057), get(S37_73043, NM(141), SITE(107195))); })), 3.0)); });
(void)({ const Value t159059 = P15_73044; ({ const Value t159060[] = {listed({listed({Value((x_73048 - 0.19)), Value(0.82)}), listed({Value((x_73048 - 0.05)), Value(0.92)}), listed({Value((x_73048 + 0.12)), Value(0.84)}), listed({Value((x_73048 + 0.2)), Value(0.92)}), listed({Value((x_73048 + 0.2)), Value(0.76)}), listed({Value((x_73048 + 0.12)), Value(0.8)}), listed({Value((x_73048 - 0.05)), Value(0.75)})}), ({ const Value t159061[] = {q2_73049}; call(mat5_73045, undefined, t159061, uint32_t(1)); })}; invoke(t159059, NM(275), SITE(107196), t159060, uint32_t(2)); }); });
}
} }
(void)f2826(S37_73043, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// mats 76329
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73075 = c[0]; 
const Value t159162 = S37_73075; needObject(t159162); Value P15_73076 = get(t159162, NM(794), SITE(107253)); Value mat5_73077 = get(t159162, NM(270), SITE(107254));
{ double e_73078 = 0.0;
for (; (e_73078 < 5.0); (e_73078 = (e_73078 + 1.0))) {
{
double x_73079 = ((-1.8) + (e_73078 * 0.5)); double h4_73080 = (1.5 + (0.3 * num(({ const Value t159164 = S37_73075; ({ const Value t159165[] = {Value((10.0 + e_73078))}; invoke(t159164, NM(158), SITE(107255), t159165, uint32_t(1)); }); }))));
(void)({ const Value t159166 = P15_73076; ({ const Value t159167[] = {listed({listed({Value((x_73079 - 0.17)), Value(0.0)}), listed({Value((x_73079 - 0.13)), Value(h4_73080)}), listed({Value((x_73079 + 0.15)), Value(h4_73080)}), listed({Value((x_73079 + 0.19)), Value(0.0)})}), ({ const Value t159168[] = {({ Value t159170 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t159170, Jmod(num(({ double t159169 = e_73078; add(Value(t159169), get(S37_73075, NM(141), SITE(107256))); })), 4.0)); })}; call(mat5_73077, undefined, t159168, uint32_t(1)); })}; invoke(t159166, NM(275), SITE(107257), t159167, uint32_t(2)); }); });
}
} }
(void)({ const Value t159171 = S37_73075; ({ const Value t159172[] = {Value(function(w11869, "", 0, {P15_73076, mat5_73077, S37_73075}, 2))}; invoke(t159171, NM(585), SITE(107258), t159172, uint32_t(1)); }); });
(void)({ const Value t159173[] = {S37_73075, Value(0.4)}; call(G.seller_2491, undefined, t159173, uint32_t(2)); });
(void)({ const Value t159174[] = {S37_73075, listed({Value(3.0)})}; call(G.buyers_2492, undefined, t159174, uint32_t(2)); });
return undefined;
}
// skyscrapers 78120
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value K_73941 = c[0]; Value i_73942 = c[1]; Value T5_73943 = c[2]; 
const Value t161426 = T5_73943; needObject(t161426); Value r_73944 = get(t161426, NM(158), SITE(108611)); const Value t161427 = K_73941; needObject(t161427); Value c2_73945 = get(t161427, NM(160), SITE(108612)); Value css12_73946 = get(t161427, NM(263), SITE(108613)); Value L3_73947 = get(t161427, NM(192), SITE(108614)); double m3_73948 = Jmax(num(get(T5_73943, NM(265), SITE(108615))), 0.3); Value P15_73949 = ({ const Value t161428[] = {K_73941, get(T5_73943, NM(114), SITE(108616)), add(get(T5_73943, NM(8), SITE(108617)), Value(2.0)), Value(m3_73948), get(T5_73943, NM(49), SITE(108618))}; call(G.pen5_2513, undefined, t161428, uint32_t(5)); }); Value l_73950 = Value(array());
(void)({ const double t161429 = 0.8; set(c2_73945, NM(183), Value(t161429), SITE(108619)); t161429; });
{ double j_73951 = 0.0;
for (; (j_73951 < 13.0); (j_73951 = (j_73951 + 1.0))) {
{
double a2_73952 = ({ double t161432 = ((j_73951 - 6.5) * 24.0); (t161432 + (12.0 * num(({ const Value t161431[] = {Value(1.0), Value(j_73951)}; call(r_73944, undefined, t161431, uint32_t(2)); })))); }); double mid5_73953 = (1.0 - (std::fabs((j_73951 - 6.0)) / 7.0)); double h4_73954 = ({ double t161435 = (18.0 + (30.0 * num(({ const Value t161433[] = {Value(2.0), Value(j_73951)}; call(r_73944, undefined, t161433, uint32_t(2)); })))); (t161435 + ((120.0 * mid5_73953) * num(({ const Value t161434[] = {Value(3.0), Value(j_73951)}; call(r_73944, undefined, t161434, uint32_t(2)); })))); }); double w_73955 = (13.0 + (9.0 * num(({ const Value t161436[] = {Value(4.0), Value(j_73951)}; call(r_73944, undefined, t161436, uint32_t(2)); })))); Value q2_73956 = ({ const Value t161437 = T5_73943; ({ const Value t161438[] = {({ Value t161440 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t161440, double(i32((num(({ const Value t161439[] = {Value(5.0), Value(j_73951)}; call(r_73944, undefined, t161439, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t161437, NM(270), SITE(108620), t161438, uint32_t(1)); }); });
(void)({ const Value t161441 = P15_73949; ({ const Value t161442[] = {Value(a2_73952), Value(0.0), Value(w_73955), Value(h4_73954), q2_73956}; invoke(t161441, NM(113), SITE(108621), t161442, uint32_t(5)); }); });
if (less(({ const Value t161443[] = {Value(6.0), Value(j_73951)}; call(r_73944, undefined, t161443, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t161444 = P15_73949; ({ const Value t161445[] = {Value((a2_73952 + (w_73955 * 0.14))), Value(h4_73954), Value((w_73955 * 0.72)), Value(5.0), q2_73956}; invoke(t161444, NM(113), SITE(108622), t161445, uint32_t(5)); }); });
(void)({ const Value t161446 = P15_73949; ({ const Value t161447[] = {Value((a2_73952 + (w_73955 * 0.3))), Value((h4_73954 + 5.0)), Value((w_73955 * 0.4)), Value(4.0), q2_73956}; invoke(t161446, NM(113), SITE(108623), t161447, uint32_t(5)); }); });
}
}
if ((h4_73954 > 80.0)) {
{
(void)({ const Value t161448 = P15_73949; ({ const Value t161449[] = {listed({listed({listed({Value((a2_73952 + (w_73955 / 2.0))), Value((less(({ const Value t161450[] = {Value(6.0), Value(j_73951)}; call(r_73944, undefined, t161450, uint32_t(2)); }), Value(0.35), 0) ? (h4_73954 + 9.0) : h4_73954))}), listed({Value((a2_73952 + (w_73955 / 2.0))), Value((h4_73954 + 16.0))})})})}; invoke(t161448, NM(276), SITE(108624), t161449, uint32_t(1)); }); });
if (truthy(get(T5_73943, NM(24), SITE(108625)))) { (void)({ const Value t161451 = l_73950; ({ const Value t161452[] = {listed({Value((a2_73952 + (w_73955 / 2.0))), Value((h4_73954 + 16.0))})}; invoke(t161451, NM(2), SITE(108626), t161452, uint32_t(1)); }); });
 }
}
}
double rows4_73957 = Jmin(9.0, double(i32(((h4_73954 * m3_73948) / 5.0)) | i32(0.0))); double cols3_73958 = Jmin(4.0, double(i32(((w_73955 * m3_73948) / 3.0)) | i32(0.0)));
if (less(get(L3_73947, NM(224), SITE(108627)), Value(0.01), 1)) {
{
(void)({ const Value t161454 = ({ const Value t161453[] = {G.WARM14_2504, Value((0.8 * num(get(L3_73947, NM(224), SITE(108628)))))}; call(css12_73946, undefined, t161453, uint32_t(2)); }); set(c2_73945, NM(27), t161454, SITE(108629)); t161454; });
{ double e_73959 = 0.0;
for (; (e_73959 < rows4_73957); (e_73959 = (e_73959 + 1.0))) {
{ double k_73960 = 0.0;
for (; (k_73960 < cols3_73958); (k_73960 = (k_73960 + 1.0))) {
if (less(({ const Value t161457[] = {({ Value t161458 = get(i_73942, NM(137), SITE(108630)); add(t161458, Value(j_73951)); }), Value(e_73959), Value(k_73960)}; call(G.hash_260, undefined, t161457, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t161459 = c2_73945; ({ const Value t161460[] = {({ const Value t161461 = P15_73949; ({ const Value t161462[] = {Value((a2_73952 + ((w_73955 * (k_73960 + 0.4)) / cols3_73958)))}; invoke(t161461, NM(114), SITE(108631), t161462, uint32_t(1)); }); }), ({ const Value t161463 = P15_73949; ({ const Value t161464[] = {Value(((h4_73954 * (e_73959 + 0.7)) / rows4_73957))}; invoke(t161463, NM(271), SITE(108632), t161464, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t161459, NM(46), SITE(108633), t161460, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t161465[] = {Value(7.0), Value(j_73951)}; call(r_73944, undefined, t161465, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t161470 = ({ const Value t161466[] = {({ Value t161469 = G.NEON3_2508; element(t161469, ({ Value t161468 = G.COLS3_2509; element(t161468, Jmod(({ double t161467 = j_73951; (t161467 + std::floor((num(get(K_73941, NM(154), SITE(108634))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_73947, NM(224), SITE(108635)))))}; call(css12_73946, undefined, t161466, uint32_t(2)); }); set(c2_73945, NM(27), t161470, SITE(108636)); t161470; });
(void)({ const Value t161471 = c2_73945; ({ const Value t161472[] = {({ const Value t161473 = P15_73949; ({ const Value t161474[] = {Value(a2_73952)}; invoke(t161473, NM(114), SITE(108637), t161474, uint32_t(1)); }); }), ({ const Value t161475 = P15_73949; ({ const Value t161476[] = {Value(h4_73954)}; invoke(t161475, NM(271), SITE(108638), t161476, uint32_t(1)); }); }), Value((w_73955 * m3_73948)), Value(1.5)}; invoke(t161471, NM(46), SITE(108639), t161472, uint32_t(4)); }); });
(void)({ const Value t161477 = c2_73945; ({ const Value t161478[] = {({ const Value t161479 = P15_73949; ({ const Value t161480[] = {Value(a2_73952)}; invoke(t161479, NM(114), SITE(108640), t161480, uint32_t(1)); }); }), ({ const Value t161481 = P15_73949; ({ const Value t161482[] = {Value(h4_73954)}; invoke(t161481, NM(271), SITE(108641), t161482, uint32_t(1)); }); }), Value(1.2), Value(((h4_73954 * m3_73948) * 0.7))}; invoke(t161477, NM(46), SITE(108642), t161478, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_73948 > 0.5)) {
{
Value n3_73961 = ({ const Value t161483[] = {Value(double(i32((h4_73954 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_256, undefined, t161483, uint32_t(3)); });
(void)({ const Value t161484 = P15_73949; ({ const Value t161485[] = {({ const Value t161486 = global(NM(175), SITE(108643)); ({ const Value t161487[] = {made(SHAPE(12), {Value((num(n3_73961) - 1.0))}), Value(function(w12008, "", 2, {Value(a2_73952), Value(w_73955), Value(h4_73954), n3_73961}, 2))}; invoke(t161486, NM(131), SITE(108644), t161487, uint32_t(2)); }); }), ({ const Value t161488[] = {G.BLACK11_2505, Value(0.14)}; call(css12_73946, undefined, t161488, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_73948)))}; invoke(t161484, NM(276), SITE(108645), t161485, uint32_t(3)); }); });
(void)({ const Value t161489 = P15_73949; ({ const Value t161490[] = {Value((a2_73952 + (w_73955 * 0.62))), Value(0.0), Value((w_73955 * 0.38)), Value(h4_73954), ({ const Value t161491[] = {G.BLACK11_2505, Value(0.09)}; call(css12_73946, undefined, t161491, uint32_t(2)); }), Value(false)}; invoke(t161489, NM(113), SITE(108646), t161490, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t161492(l_73950); t161492.next();) { const Value t161493 = listOf(t161492.now()); Value a2_73964 = element(t161493, 0.0); Value b_73965 = element(t161493, 1.0);
{
(void)({ const Value t161495 = ({ const Value t161494[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_73947, NM(224), SITE(108647))}; call(css12_73946, undefined, t161494, uint32_t(2)); }); set(c2_73945, NM(27), t161495, SITE(108648)); t161495; });
(void)({ const Value t161496 = c2_73945; ({ const Value t161497[] = {Value((num(({ const Value t161498 = P15_73949; ({ const Value t161499[] = {a2_73964}; invoke(t161498, NM(114), SITE(108649), t161499, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t161500 = P15_73949; ({ const Value t161501[] = {b_73965}; invoke(t161500, NM(271), SITE(108650), t161501, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t161496, NM(46), SITE(108651), t161497, uint32_t(4)); }); });
}
}
return undefined;
}
// basketwomen 78643
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_74344 = c[0]; Value q2_74345 = c[1]; Value T5_74346 = c[2]; 
bool java_74347 = equal(({ const Value t162554[] = {get(K_74344, NM(150), SITE(109414)), get(q2_74345, NM(78), SITE(109415))}; call(G.peopleAt_338, undefined, t162554, uint32_t(2)); }), TX(1171)); double n3_74348 = (2.0 + double(i32((num(({ const Value t162555 = T5_74346; ({ const Value t162556[] = {Value(1.0)}; invoke(t162555, NM(158), SITE(109416), t162556, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74349 = (less(({ const Value t162557 = T5_74346; ({ const Value t162558[] = {Value(2.0)}; invoke(t162557, NM(158), SITE(109417), t162558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74350 = (Jmod(num(({ Value t162561 = get(K_74344, NM(154), SITE(109418)); add(t162561, Value((num(({ const Value t162559 = T5_74346; ({ const Value t162560[] = {Value(3.0)}; invoke(t162559, NM(158), SITE(109419), t162560, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_74351 = 0.0;
for (; (j_74351 < n3_74348); (j_74351 = (j_74351 + 1.0))) {
{
Value X_74352 = ({ Value t162563 = get(q2_74345, NM(78), SITE(109420)); add(t162563, Value((dir_74349 * (u_74350 - (j_74351 * 1.7))))); }); double k_74353 = ((j_74351 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t162564 = K_74344; ({ const Value t162565[] = {X_74352, get(q2_74345, NM(139), SITE(109421)), ({ Obj* t162566 = object(6); copyInto(t162566, ({ const Value t162567 = K_74344; ({ const Value t162568[] = {({ Value t162569 = get(q2_74345, NM(141), SITE(109422)); add(t162569, Value(j_74351)); })}; invoke(t162567, NM(379), SITE(109423), t162568, uint32_t(1)); }); })); t162566->put(NM(92), ({ Value t162570 = (java_74347 ? listed({TX(8219), TX(8220), TX(8221)}) : listed({TX(8222), TX(8223), TX(8224)})); element(t162570, Jmod(j_74351, 3.0)); })); t162566->put(NM(98), TX(8225)); t162566->put(NM(142), Value(((u_74350 * 4.0) + j_74351))); t162566->put(NM(145), Value(dir_74349)); t162566->put(NM(164), Value(k_74353)); Value{t162566}; })}; invoke(t162564, NM(157), SITE(109424), t162565, uint32_t(3)); }); });
const Value t162572 = listOf(({ const Value t162571[] = {K_74344, X_74352, get(q2_74345, NM(139), SITE(109425))}; call(G.foot4_2560, undefined, t162571, uint32_t(3)); })); Value x_74354 = element(t162572, 0.0); Value y_74355 = element(t162572, 1.0); Value m3_74356 = element(t162572, 2.0); Value P15_74357 = ({ const Value t162573[] = {K_74344, x_74354, y_74355, Value((num(m3_74356) * k_74353)), get(T5_74346, NM(269), SITE(109426)), Value(dir_74349)}; call(G.pen5_2513, undefined, t162573, uint32_t(6)); }); Value f3_74358 = get(T5_74346, NM(182), SITE(109427));
if (less(m3_74356, Value(3.0), 0)) {
continue;
}
(void)({ const Value t162574 = P15_74357; ({ const Value t162575[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t162576[] = {(java_74347 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_74358, undefined, t162576, uint32_t(1)); })}; invoke(t162574, NM(275), SITE(109428), t162575, uint32_t(2)); }); });
if (!java_74347) {
(void)({ const Value t162577 = P15_74357; ({ const Value t162578[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t162579[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_74358, undefined, t162579, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_74356))))}; invoke(t162577, NM(276), SITE(109429), t162578, uint32_t(3)); }); });
}
(void)({ const Value t162580 = P15_74357; ({ const Value t162581[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t162582[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_74358, undefined, t162582, uint32_t(1)); })}; invoke(t162580, NM(275), SITE(109430), t162581, uint32_t(2)); }); });
(void)({ const Value t162583 = P15_74357; ({ const Value t162584[] = {({ const Value t162585[] = {({ Value t162586 = get(q2_74345, NM(141), SITE(109431)); add(t162586, Value(j_74351)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t162585, uint32_t(7)); }), ({ const Value t162587[] = {(truthy(double(i32(j_74351) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_74358, undefined, t162587, uint32_t(1)); })}; invoke(t162583, NM(275), SITE(109432), t162584, uint32_t(2)); }); });
(void)({ const Value t162588 = P15_74357; ({ const Value t162589[] = {(java_74347 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t162590[] = {(java_74347 ? ({ Value t162591 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t162591, Jmod(j_74351, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_74358, undefined, t162590, uint32_t(1)); })}; invoke(t162588, NM(275), SITE(109433), t162589, uint32_t(2)); }); });
}
} }
return undefined;
}
// hallgate 80019
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_74755 = c[0]; Value i_74756 = c[1]; Value T5_74757 = c[2]; 
Value P15_74758 = ({ const Value t163707[] = {K_74755, i_74756, T5_74757}; call(G.PT_2591, undefined, t163707, uint32_t(3)); }); const Value t163708 = T5_74757; needObject(t163708); Value r_74759 = get(t163708, NM(158), SITE(110132)); Value wall5_74760 = ({ const Value t163709 = T5_74757; ({ const Value t163710[] = {({ Value t163712 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t163712, double(i32((num(({ const Value t163711[] = {Value(1.0)}; call(r_74759, undefined, t163711, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163709, NM(270), SITE(110133), t163710, uint32_t(1)); }); }); Value green4_74761 = ({ const Value t163713 = T5_74757; ({ const Value t163714[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t163713, NM(270), SITE(110134), t163714, uint32_t(1)); }); }); Value pale2_74762 = ({ const Value t163715 = T5_74757; ({ const Value t163716[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t163715, NM(270), SITE(110135), t163716, uint32_t(1)); }); }); Value dk_74763 = ({ const Value t163717 = K_74755; ({ const Value t163718[] = {({ const Value t163719 = K_74755; ({ const Value t163720[] = {({ const Value t163721 = get(K_74755, NM(192), SITE(110136)); ({ const Value t163722[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t163721, NM(297), SITE(110137), t163722, uint32_t(1)); }); }), G.WARM15_2586, Value((0.5 * num(get(get(K_74755, NM(192), SITE(110138)), NM(224), SITE(110139)))))}; invoke(t163719, NM(264), SITE(110140), t163720, uint32_t(3)); }); })}; invoke(t163717, NM(263), SITE(110141), t163718, uint32_t(1)); }); });
(void)({ const Value t163723 = P15_74758; ({ const Value t163724[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t163725 = T5_74757; ({ const Value t163726[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t163725, NM(270), SITE(110142), t163726, uint32_t(1)); }); })}; invoke(t163723, NM(113), SITE(110143), t163724, uint32_t(5)); }); });
(void)({ const Value t163727 = P15_74758; ({ const Value t163728[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall5_74760}; invoke(t163727, NM(113), SITE(110144), t163728, uint32_t(5)); }); });
(void)({ const Value t163729 = P15_74758; ({ const Value t163730[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall5_74760}; invoke(t163729, NM(113), SITE(110145), t163730, uint32_t(5)); }); });
for (Walk t163731(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t163731.next();) { const Value t163732 = listOf(t163731.now()); Value a2_74765 = element(t163732, 0.0); Value w_74766 = element(t163732, 1.0); Value h4_74767 = element(t163732, 2.0);
{
(void)({ const Value t163733 = P15_74758; ({ const Value t163734[] = {listed({listed({Value((num(a2_74765) - num(w_74766))), Value(0.5)}), listed({Value((num(a2_74765) - num(w_74766))), Value((num(h4_74767) - 0.8))}), listed({Value((num(a2_74765) - num(w_74766))), h4_74767, a2_74765, add(h4_74767, Value(0.1))}), listed({add(a2_74765, w_74766), h4_74767, add(a2_74765, w_74766), Value((num(h4_74767) - 0.8))}), listed({add(a2_74765, w_74766), Value(0.5)})}), dk_74763}; invoke(t163733, NM(513), SITE(110146), t163734, uint32_t(2)); }); });
(void)({ const Value t163735 = P15_74758; ({ const Value t163736[] = {listed({listed({Value(((num(a2_74765) - num(w_74766)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_74765) - num(w_74766)) - 0.3)), Value((num(h4_74767) - 0.7))}), listed({Value(((num(a2_74765) - num(w_74766)) - 0.2)), add(h4_74767, Value(0.5)), a2_74765, add(h4_74767, Value(0.6))}), listed({add(add(a2_74765, w_74766), Value(0.2)), add(h4_74767, Value(0.5)), add(add(a2_74765, w_74766), Value(0.3)), Value((num(h4_74767) - 0.7))}), listed({add(add(a2_74765, w_74766), Value(0.3)), Value(0.5)})}), null, pale2_74762}; invoke(t163735, NM(513), SITE(110147), t163736, uint32_t(3)); }); });
}
}

(void)f12114((-7.6), 4.6, 5.3, 1.5, P15_74758, green4_74761, T5_74757);
(void)f12114(7.6, 4.6, 5.3, 1.5, P15_74758, green4_74761, T5_74757);
(void)f12114(0.0, 6.2, 7.5, 2.0, P15_74758, green4_74761, T5_74757);
(void)({ const Value t163737 = P15_74758; ({ const Value t163738[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t163739 = T5_74757; ({ const Value t163740[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t163739, NM(270), SITE(110148), t163740, uint32_t(1)); }); })}; invoke(t163737, NM(113), SITE(110149), t163738, uint32_t(5)); }); });
(void)({ const Value t163741 = P15_74758; ({ const Value t163742[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t163743 = T5_74757; ({ const Value t163744[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t163743, NM(270), SITE(110150), t163744, uint32_t(1)); }); }), Value(false)}; invoke(t163741, NM(113), SITE(110151), t163742, uint32_t(6)); }); });
for (Walk t163745(listed({Value((-3.4)), Value(3.4)})); t163745.next();) { Value a2_74773 = t163745.now();
(void)({ const Value t163746[] = {K_74755, P15_74758, a2_74773, Value(3.6), get(G.NEON3_2508, NM(24), SITE(110152)), Value(0.5)}; call(G.silk_2609, undefined, t163746, uint32_t(6)); });
}
for (Walk t163747(listed({Value((-1.0)), Value(1.0)})); t163747.next();) { Value d_74774 = t163747.now();
{
(void)({ const Value t163748 = P15_74758; ({ const Value t163749[] = {({ const Value t163750[] = {add(get(i_74756, NM(137), SITE(110153)), d_74774), Value((num(d_74774) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t163750, uint32_t(7)); }), ({ const Value t163751 = T5_74757; ({ const Value t163752[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t163751, NM(270), SITE(110154), t163752, uint32_t(1)); }); })}; invoke(t163748, NM(275), SITE(110155), t163749, uint32_t(2)); }); });
(void)({ const Value t163753 = P15_74758; ({ const Value t163754[] = {listed({listed({listed({Value((num(d_74774) * 14.4)), Value(0.0)}), listed({Value((num(d_74774) * 14.4)), Value(1.4)})})}), ({ const Value t163755 = T5_74757; ({ const Value t163756[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t163755, NM(270), SITE(110156), t163756, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T5_74757, NM(265), SITE(110157))))))}; invoke(t163753, NM(276), SITE(110158), t163754, uint32_t(3)); }); });
}
}
return undefined;
}
// herders 82179
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value K_76078 = c[0]; Value q2_76079 = c[1]; Value T5_76080 = c[2]; 
double dir_76081 = (less(({ const Value t167562 = T5_76080; ({ const Value t167563[] = {Value(1.0)}; invoke(t167562, NM(158), SITE(112400), t167563, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167565 = listOf(({ const Value t167564[] = {K_76078, T5_76080, Value(0.8), Value(36.0)}; call(G.pace2_2655, undefined, t167564, uint32_t(4)); })); Value u_76082 = element(t167565, 0.0); Value a2_76083 = element(t167565, 1.0); double n3_76084 = (5.0 + double(i32((num(({ const Value t167566 = T5_76080; ({ const Value t167567[] = {Value(2.0)}; invoke(t167566, NM(158), SITE(112401), t167567, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167568[] = {K_76078, a2_76083, Value(function(w12291, "", 0, {Value(n3_76084), K_76078, q2_76079, Value(dir_76081), u_76082}, 2))}; call(G.faded_2656, undefined, t167568, uint32_t(3)); });
return undefined;
}
// school 82404
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value e_76261 = c[0]; 
return ({ const Value t168025 = ({ const Value t168024[] = {e_76261}; call(G.dryDay2_2666, undefined, t168024, uint32_t(1)); }); !truthy(t168025) ? t168025 : Value(less(get(e_76261, NM(349), SITE(112727)), Value(5.0), 1)); });
}
// species 83056
Value w12360(const Call& c) { (void)c;     Value r_76386 = c[0]; 
return (less(r_76386, Value(0.8), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// sit 83717
Value w12382(const Call& c) { (void)c;     Value S37_76417 = c[0]; Value x_76418 = c[1]; Value e_76419 = c[2]; Value t168170 = c[3]; if (t168170.undef()) t168170 = Value(object()); Value q2_76420 = t168170; 
return ({ const Value t168171 = get(S37_76417, NM(1130), SITE(112752)); ({ const Value t168172[] = {add(get(S37_76417, NM(114), SITE(112753)), x_76418), Value(({ Value t168174 = get(S37_76417, NM(139), SITE(112754)); (num(t168174) - num(({ const Value t168173 = get(q2_76420, NM(218), SITE(112755)); truthy(t168173) ? t168173 : Value(0.3); }))); })), ({ Obj* t168175 = object(4); copyInto(t168175, ({ const Value t168176 = get(S37_76417, NM(1130), SITE(112756)); ({ const Value t168177[] = {Value(double(i32(num(add(Value((num(get(S37_76417, NM(141), SITE(112757))) * 7.0)), e_76419))) & i32(4095.0)))}; invoke(t168176, NM(379), SITE(112758), t168177, uint32_t(1)); }); })); t168175->put(NM(144), TX(1197)); t168175->put(NM(718), TX(1375)); copyInto(t168175, q2_76420); Value{t168175}; })}; invoke(t168171, NM(157), SITE(112759), t168172, uint32_t(3)); }); });
}
// function 83767
Value w12393(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76445 = c.fn->held_()[0]; const Value r_76448 = c.fn->held_()[1];   
{ double e_76449 = 0.0;
for (; (e_76449 < 4.0); (e_76449 = (e_76449 + 1.0))) {
(void)({ double t168284 = ((-1.3) + (e_76449 * 0.86)); double t168285 = (0.36 + (0.14 * num(({ const Value t168281[] = {Value((20.0 + e_76449))}; call(r_76448, undefined, t168281, uint32_t(1)); })))); Value t168286 = ({ Value t168283 = G.FRUITS_2692; element(t168283, Jmod(double(i32(num(({ double t168282 = (e_76449 * 3.0); add(Value(t168282), get(S37_76445, NM(141), SITE(112818))); }))) & i32(63.0)), 7.0)); }); f2822(S37_76445, t168284, 0.51, 0.8, t168285, t168286, 4.0, (e_76449 * 7.0)); });
} }
{ double e_76450 = 0.0;
for (; (e_76450 < 3.0); (e_76450 = (e_76450 + 1.0))) {
{
(void)f2824(S37_76445, ((-1.3) + (e_76450 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t168290 = ((-1.3) + (e_76450 * 0.86)); Value t168291 = ({ Value t168289 = G.FRUITS_2692; element(t168289, Jmod(double(i32(num(({ double t168288 = ((e_76450 * 2.0) + 1.0); add(Value(t168288), get(S37_76445, NM(141), SITE(112819))); }))) & i32(63.0)), 7.0)); }); f2822(S37_76445, t168290, 0.22, 0.58, 0.2, t168291, 4.0, ((e_76450 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// wood 84212
Value w12463(const Call& c) { Globals& G = *now_; (void)c;     Value X_76700 = c[0]; Value z_76701 = c[1]; Value base10_76702 = c[2]; Value k_76703 = c[3]; Value sd_76704 = c[4]; 
Value n3_76705 = ({ const Value t168974[] = {sd_76704, k_76703, X_76700, Value(((num(z_76701) * 0.42) + 200.0)), Value(((num(z_76701) * 0.15) + 60.0)), Value(((num(z_76701) * 0.05) + 20.0))}; call(G.N3_2726, undefined, t168974, uint32_t(6)); }); double off3_76706 = Jmax(0.0, (num(z_76701) - 40.0)); Value r_76707 = ({ const Value t168975[] = {sd_76704, add(k_76703, Value(100.0)), X_76700, Value(((num(z_76701) * 0.3) + 260.0))}; call(G.ridge5_2727, undefined, t168975, uint32_t(4)); });
return add(base10_76702, Value((less(z_76701, Value(60.0), 0) ? 0.0 : ({ double t168979 = ((Jmin(off3_76706, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_76705)))); (t168979 + ({ double t168978 = ((Jmin(num(z_76701), 9000.0) * 0.034) * num(({ const Value t168976[] = {z_76701, Value(90.0), Value(900.0)}; call(G.ease_259, undefined, t168976, uint32_t(3)); }))); (t168978 * ({ double t168977 = (0.2 + ((0.9 * num(r_76707)) * num(r_76707))); (t168977 + (0.7 * num(n3_76705))); })); })); }))));
}
// launch 85863
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_77153 = c[0]; Value i_77154 = c[1]; Value T5_77155 = c[2]; 
const Value t169870 = K_77153; needObject(t169870); Value c2_77156 = get(t169870, NM(160), SITE(113714)); Value css12_77157 = get(t169870, NM(263), SITE(113715)); Value L3_77158 = get(t169870, NM(192), SITE(113716)); Value time_77159 = get(t169870, NM(154), SITE(113717)); Value z_77160 = get(i_77154, NM(139), SITE(113718)); double m3_77161 = (({ Value t169871 = get(K_77153, NM(202), SITE(113719)); (num(t169871) / num(add(z_77160, get(K_77153, NM(314), SITE(113720))))); }) * 1.9); Value P15_77162 = ({ const Value t169872[] = {K_77153, get(T5_77155, NM(114), SITE(113721)), ({ const Value t169873 = K_77153; ({ const Value t169874[] = {Value(3.0), z_77160}; invoke(t169873, NM(324), SITE(113722), t169874, uint32_t(2)); }); }), Value(m3_77161), get(T5_77155, NM(49), SITE(113723))}; call(G.pen5_2513, undefined, t169872, uint32_t(5)); }); double cyc2_77163 = Jmod(num(add(time_77159, Value(Jmod(num(get(i_77154, NM(137), SITE(113724))), 240.0)))), 240.0); double t_77164 = (cyc2_77163 - 96.0); Value grey2_77165 = ({ const Value t169875 = T5_77155; ({ const Value t169876[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t169875, NM(270), SITE(113725), t169876, uint32_t(1)); }); });
if ((({ Value t169877 = get(T5_77155, NM(114), SITE(113726)); less(t169877, Value((num(get(get(K_77153, NM(113), SITE(113727)), NM(7), SITE(113728))) - 300.0)), 0); }) || ({ Value t169878 = get(T5_77155, NM(114), SITE(113729)); less(t169878, add(get(K_77153, NM(327), SITE(113730)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t169879 = 0.8; set(c2_77156, NM(183), Value(t169879), SITE(113731)); t169879; });
(void)({ const Value t169880 = P15_77162; ({ const Value t169881[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t169882 = T5_77155; ({ const Value t169883[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t169882, NM(270), SITE(113732), t169883, uint32_t(1)); }); })}; invoke(t169880, NM(275), SITE(113733), t169881, uint32_t(2)); }); });
(void)({ const Value t169884 = P15_77162; ({ const Value t169885[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_77165}; invoke(t169884, NM(113), SITE(113734), t169885, uint32_t(5)); }); });
(void)({ const Value t169886 = P15_77162; ({ const Value t169887[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t169888 = T5_77155; ({ const Value t169889[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t169888, NM(270), SITE(113735), t169889, uint32_t(1)); }); })}; invoke(t169886, NM(113), SITE(113736), t169887, uint32_t(5)); }); });
(void)({ const Value t169890 = P15_77162; ({ const Value t169891[] = {({ Arr* t169892 = array(4); t169892->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t169892->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t169892, ({ const Value t169893 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t169894[] = {Value(function(w12568, "", 1, {}, 2))}; invoke(t169893, NM(16), SITE(113737), t169894, uint32_t(1)); }); })); t169892->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t169892}; }), ({ const Value t169895[] = {get(K_77153, NM(49), SITE(113738)), Value(0.7)}; call(css12_77157, undefined, t169895, uint32_t(2)); })}; invoke(t169890, NM(276), SITE(113739), t169891, uint32_t(2)); }); });

if ((t_77164 < 0.0)) {
{
(void)f12569(1.0, ({ const Value t169896[] = {Value(cyc2_77163), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t169896, uint32_t(3)); }), MISSING, c2_77156, P15_77162, T5_77155);
if ((t_77164 > (-40.0))) {
{ double e_77177 = 0.0;
for (; (e_77177 < 4.0); (e_77177 = (e_77177 + 1.0))) {
{
Value u_77178 = f61(time_77159, 0.16, e_77177, Value(4.0), undefined);
(void)({ const Value t169898 = P15_77162; ({ const Value t169899[] = {Value(((-3.0) - (num(u_77178) * 14.0))), Value((7.0 + (num(u_77178) * 4.0))), Value((1.5 + (4.0 * num(u_77178)))), ({ const Value t169900[] = {({ const Value t169901 = K_77153; ({ const Value t169902[] = {get(L3_77158, NM(303), SITE(113740)), G.WHITE16_2747, Value((0.4 * num(get(L3_77158, NM(293), SITE(113741)))))}; invoke(t169901, NM(264), SITE(113742), t169902, uint32_t(3)); }); }), Value(({ double t169904 = (0.3 * (1.0 - num(u_77178))); (t169904 * num(({ const Value t169903[] = {Value(t_77164), Value((-40.0)), Value((-20.0))}; call(G.ease_259, undefined, t169903, uint32_t(3)); }))); }))}; call(css12_77157, undefined, t169900, uint32_t(2)); }), Value(false)}; invoke(t169898, NM(262), SITE(113743), t169899, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t169905[] = {K_77153, P15_77162, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE16_2747}; call(G.lampRow_2569, undefined, t169905, uint32_t(4)); });
return undefined;
}
}
double h4_77167 = ((2.2 * t_77164) * t_77164); double X_77168 = (((-t_77164) * t_77164) * 0.16); double live3_77169 = (1.0 - num(({ const Value t169906[] = {Value(t_77164), Value(16.0), Value(26.0)}; call(G.ease_259, undefined, t169906, uint32_t(3)); }))); double glow__77170 = Jmax(num(get(L3_77158, NM(224), SITE(113744))), 0.25); Value smoke6_77171 = ({ const Value t169907 = K_77153; ({ const Value t169908[] = {get(L3_77158, NM(303), SITE(113745)), G.WHITE16_2747, Value((0.5 * num(get(L3_77158, NM(293), SITE(113746)))))}; invoke(t169907, NM(264), SITE(113747), t169908, uint32_t(3)); }); }); Value hot3_77172 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_77179 = 2.0; double e_77180 = 0.0;
for (; ((y_77179 < Jmin(h4_77167, 540.0)) && (e_77180 < 70.0)); (e_77180 = (e_77180 + 1.0))) {
{
double q2_77181 = std::sqrt((y_77179 / 2.2)); double age2_77182 = (t_77164 - q2_77181); double wide4_77183 = ({ double t169911 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_77182)))) * (1.0 + (y_77179 / 330.0))); (t169911 * (0.84 + (0.32 * num(({ const Value t169910[] = {get(i_77154, NM(137), SITE(113748)), Value(5.0), Value(e_77180)}; call(G.hash_260, undefined, t169910, uint32_t(3)); }))))); }); double wind_77184 = (0.55 + ({ double t169914 = (1.1 * std::sin(({ double t169912 = (y_77179 / 95.0); (t169912 + Jmod(num(get(i_77154, NM(137), SITE(113749))), 7.0)); }))); (t169914 * num(({ const Value t169913[] = {Value(y_77179), Value(20.0), Value(160.0)}; call(G.ease_259, undefined, t169913, uint32_t(3)); }))); })); double a2_77185 = ({ double t169920 = ({ double t169918 = (0.62 * (1.0 - num(({ const Value t169915[] = {Value(age2_77182), Value((24.0 + (40.0 * num(({ const Value t169916[] = {get(i_77154, NM(137), SITE(113750)), Value(7.0), Value(double(i32(e_77180) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t169916, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_259, undefined, t169915, uint32_t(3)); })))); (t169918 * (1.0 - num(({ const Value t169917[] = {Value(y_77179), Value(250.0), Value(540.0)}; call(G.ease_259, undefined, t169917, uint32_t(3)); })))); }); (t169920 * (1.0 - (0.45 * num(({ const Value t169919[] = {Value(wide4_77183), Value(8.0), Value(40.0)}; call(G.ease_259, undefined, t169919, uint32_t(3)); }))))); });
if ((a2_77185 > 0.01)) {
(void)({ Value t169929 = ({ const Value t169921 = P15_77162; ({ const Value t169922[] = {Value((((((-q2_77181) * q2_77181) * 0.16) + ((age2_77182 * wind_77184) * 0.8)) + ((wide4_77183 * 0.35) * (num(({ const Value t169923[] = {get(i_77154, NM(137), SITE(113751)), Value(6.0), Value(e_77180)}; call(G.hash_260, undefined, t169923, uint32_t(3)); })) - 0.5))))}; invoke(t169921, NM(114), SITE(113752), t169922, uint32_t(1)); }); }); Value t169930 = ({ const Value t169924 = P15_77162; ({ const Value t169925[] = {Value(y_77179)}; invoke(t169924, NM(271), SITE(113753), t169925, uint32_t(1)); }); }); double t169931 = (wide4_77183 * num(get(P15_77162, NM(265), SITE(113754)))); Value t169932 = ({ const Value t169926 = K_77153; ({ const Value t169927[] = {smoke6_77171, hot3_77172, Value(((0.6 * live3_77169) * num(({ const Value t169928[] = {Value(y_77179), Value((h4_77167 - 90.0)), Value(h4_77167)}; call(G.ease_259, undefined, t169928, uint32_t(3)); }))))}; invoke(t169926, NM(264), SITE(113755), t169927, uint32_t(3)); }); }); f69(c2_77156, t169929, t169930, t169931, t169932, Value(a2_77185), Value(Jmod(e_77180, 3.0))); });
}
(void)(y_77179 = (y_77179 + (wide4_77183 * 0.62)));
}
} }
{
double old3_77186 = (1.0 - num(({ const Value t169933[] = {Value(t_77164), Value(40.0), Value(120.0)}; call(G.ease_259, undefined, t169933, uint32_t(3)); })));
{ double e_77187 = 0.0;
for (; (e_77187 < 9.0); (e_77187 = (e_77187 + 1.0))) {
(void)({ Value t169946 = ({ const Value t169935 = P15_77162; ({ const Value t169936[] = {Value((({ double t169938 = (e_77187 - 4.0); (t169938 * (4.0 + (6.0 * num(({ const Value t169937[] = {Value(t_77164), Value(0.0), Value(12.0)}; call(G.ease_259, undefined, t169937, uint32_t(3)); }))))); }) + (0.5 * t_77164)))}; invoke(t169935, NM(114), SITE(113756), t169936, uint32_t(1)); }); }); Value t169947 = ({ const Value t169939 = P15_77162; ({ const Value t169940[] = {Value(((3.0 + (4.0 * num(({ const Value t169941[] = {Value(e_77187), Value(3.0)}; call(G.hash_260, undefined, t169941, uint32_t(2)); })))) + (0.06 * t_77164)))}; invoke(t169939, NM(271), SITE(113757), t169940, uint32_t(1)); }); }); double t169948 = ({ double t169945 = ({ double t169944 = (6.0 + (10.0 * num(({ const Value t169942[] = {Value(t_77164), Value(0.0), Value(14.0)}; call(G.ease_259, undefined, t169942, uint32_t(3)); })))); (t169944 * (0.7 + (0.5 * num(({ const Value t169943[] = {Value(e_77187), Value(4.0)}; call(G.hash_260, undefined, t169943, uint32_t(2)); }))))); }); (t169945 * num(get(P15_77162, NM(265), SITE(113758)))); }); f69(c2_77156, t169946, t169947, t169948, smoke6_77171, Value((0.5 * old3_77186)), Value(Jmod(e_77187, 3.0))); });
} }
}
if ((live3_77169 > 0.01)) {
{
(void)f12569(h4_77167, Value(live3_77169), X_77168, c2_77156, P15_77162, T5_77155);
(void)({ const Value t169949 = c2_77156; invoke(t169949, NM(35), SITE(113759), nullptr, uint32_t(0)); });
(void)({ const double t169950 = live3_77169; set(c2_77156, NM(30), Value(t169950), SITE(113760)); t169950; });
(void)({ const Value t169951 = P15_77162; ({ const Value t169952[] = {listed({listed({Value((X_77168 - 2.0)), Value(h4_77167)}), listed({Value((X_77168 - 1.4)), Value(((h4_77167 - 16.0) - (6.0 * num(({ const Value t169953[] = {Value(double(i32((num(time_77159) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_260, undefined, t169953, uint32_t(2)); })))))}), listed({Value(X_77168), Value(((h4_77167 - 26.0) - (8.0 * num(({ const Value t169954[] = {Value(double(i32((num(time_77159) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_260, undefined, t169954, uint32_t(2)); })))))}), listed({Value((X_77168 + 1.4)), Value((h4_77167 - 16.0))}), listed({Value((X_77168 + 2.0)), Value(h4_77167)})}), ({ const Value t169955[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_77157, undefined, t169955, uint32_t(1)); }), Value(false)}; invoke(t169951, NM(275), SITE(113761), t169952, uint32_t(3)); }); });
(void)({ const Value t169956 = c2_77156; invoke(t169956, NM(40), SITE(113762), nullptr, uint32_t(0)); });
(void)({ const Value t169957[] = {K_77153, ({ const Value t169958 = P15_77162; ({ const Value t169959[] = {Value(X_77168)}; invoke(t169958, NM(114), SITE(113763), t169959, uint32_t(1)); }); }), ({ const Value t169960 = P15_77162; ({ const Value t169961[] = {Value((h4_77167 - 6.0))}; invoke(t169960, NM(271), SITE(113764), t169961, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__77170))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_77169) * glow__77170))}; call(G.glow3_2514, undefined, t169957, uint32_t(6)); });
}
}
return undefined;
}
// dark2 87478
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value K_78122 = c[0]; Value a2_78123 = c[1]; 
return ({ const Value t173016 = K_78122; ({ const Value t173017[] = {G.BLACK15_2816, a2_78123}; invoke(t173016, NM(263), SITE(115703), t173017, uint32_t(2)); }); });
}
// cabin 88119
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K_78263 = c[0]; Value P15_78264 = c[1]; Value a2_78265 = c[2]; Value y_78266 = c[3]; Value w_78267 = c[4]; Value h4_78268 = c[5]; Value wall5_78269 = c[6]; Value roof5_78270 = c[7]; Value i_78271 = c[8]; Value t173230 = c[9]; if (t173230.undef()) t173230 = Value(object()); Value o_78272 = t173230; 
(void)({ const Value t173231 = P15_78264; ({ const Value t173232[] = {a2_78265, y_78266, w_78267, h4_78268, wall5_78269}; invoke(t173231, NM(113), SITE(115793), t173232, uint32_t(5)); }); });
if (truthy(get(o_78272, NM(723), SITE(115794)))) {
(void)({ const Value t173233 = P15_78264; ({ const Value t173234[] = {listed({listed({Value((num(a2_78265) - 0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))}), listed({add(a2_78265, Value((num(w_78267) * 0.24))), ({ Value t173235 = add(y_78266, h4_78268); add(t173235, get(o_78272, NM(723), SITE(115795))); })}), listed({add(a2_78265, Value((num(w_78267) * 0.76))), ({ Value t173236 = add(y_78266, h4_78268); add(t173236, get(o_78272, NM(723), SITE(115796))); })}), listed({add(add(a2_78265, w_78267), Value(0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))})}), roof5_78270}; invoke(t173233, NM(275), SITE(115797), t173234, uint32_t(2)); }); });
} else {
(void)({ const Value t173237 = P15_78264; ({ const Value t173238[] = {listed({listed({Value((num(a2_78265) - 0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))}), listed({add(a2_78265, Value((num(w_78267) / 2.0))), ({ Value t173240 = add(y_78266, h4_78268); add(t173240, ({ const Value t173239 = get(o_78272, NM(664), SITE(115798)); truthy(t173239) ? t173239 : Value(2.4); })); })}), listed({add(add(a2_78265, w_78267), Value(0.6)), Value((num(add(y_78266, h4_78268)) - 0.1))})}), roof5_78270}; invoke(t173237, NM(275), SITE(115799), t173238, uint32_t(2)); }); });
}
{ double e_78273 = 0.0;
for (; ({ double t173243 = e_78273; less(Value(t173243), ({ const Value t173242 = get(o_78272, NM(146), SITE(115800)); truthy(t173242) ? t173242 : Value(2.0); }), 0); }); (e_78273 = (e_78273 + 1.0))) {
(void)({ const Value t173244 = P15_78264; ({ const Value t173245[] = {Value((num(add(a2_78265, Value(({ double t173247 = (num(w_78267) * (e_78273 + 0.5)); (t173247 / num(({ const Value t173246 = get(o_78272, NM(146), SITE(115801)); truthy(t173246) ? t173246 : Value(2.0); }))); })))) - 0.6)), add(y_78266, Value((num(h4_78268) * 0.32))), Value(1.2), Value((num(h4_78268) * 0.42)), ({ const Value t173248[] = {K_78263, ({ const Value t173249[] = {i_78271, Value(e_78273), Value(double(i32((num(a2_78265) * 3.0)) | i32(0.0)))}; call(G.hash_260, undefined, t173249, uint32_t(3)); })}; call(G.pane3_2512, undefined, t173248, uint32_t(2)); })}; invoke(t173244, NM(113), SITE(115802), t173245, uint32_t(5)); }); });
} }
return undefined;
}
// oakcamp 88766
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K_78718 = c[0]; Value i_78719 = c[1]; Value T5_78720 = c[2]; 
Value P15_78721 = ({ const Value t174718[] = {K_78718, T5_78720}; call(G.P04_2822, undefined, t174718, uint32_t(2)); }); const Value t174719 = T5_78720; needObject(t174719); Value mat5_78722 = get(t174719, NM(270), SITE(116585)); Value r_78723 = get(t174719, NM(158), SITE(116586));
for (Walk t174720(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t174720.next();) { const Value t174721 = listOf(t174720.now()); Value x_78725 = element(t174721, 0.0); Value h4_78726 = element(t174721, 1.0);
(void)({ double t174723 = double(i32(num(add(get(i_78719, NM(137), SITE(116587)), x_78725))) & i32(1023.0)); f3061(K_78718, P15_78721, x_78725, h4_78726, Value(t174723), ({ const Value t174722[] = {G.OAK_2819}; call(mat5_78722, undefined, t174722, uint32_t(1)); }), TX(2125)); });
}
(void)({ const Value t174724 = P15_78721; ({ const Value t174725[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t174726[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_78722, undefined, t174726, uint32_t(1)); })}; invoke(t174724, NM(513), SITE(116588), t174725, uint32_t(2)); }); });
for (Walk t174727(listed({Value((-15.6)), Value((-11.0))})); t174727.next();) { Value x_78727 = t174727.now();
(void)({ const Value t174728 = P15_78721; ({ const Value t174729[] = {x_78727, Value(1.6), Value(2.0), Value(0.9), ({ const Value t174730[] = {K_78718, ({ const Value t174731[] = {add(x_78727, Value(20.0))}; call(r_78723, undefined, t174731, uint32_t(1)); })}; call(G.pane3_2512, undefined, t174730, uint32_t(2)); })}; invoke(t174728, NM(113), SITE(116589), t174729, uint32_t(5)); }); });
}
(void)({ const Value t174732 = P15_78721; ({ const Value t174733[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t174734[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_78722, undefined, t174734, uint32_t(1)); })}; invoke(t174732, NM(113), SITE(116590), t174733, uint32_t(5)); }); });
(void)({ const Value t174735 = P15_78721; ({ const Value t174736[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t174737[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78722, undefined, t174737, uint32_t(1)); })}; invoke(t174735, NM(262), SITE(116591), t174736, uint32_t(4)); }); });
(void)({ const Value t174738 = P15_78721; ({ const Value t174739[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t174740[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78722, undefined, t174740, uint32_t(1)); })}; invoke(t174738, NM(275), SITE(116592), t174739, uint32_t(2)); }); });
for (Walk t174741(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t174741.next();) { const Value t174742 = listOf(t174741.now()); Value x_78728 = element(t174742, 0.0); Value q2_78729 = element(t174742, 1.0);
{
(void)({ const Value t174743 = P15_78721; ({ const Value t174744[] = {listed({listed({Value((num(x_78728) - 2.2)), Value(0.0)}), listed({Value((num(x_78728) - 1.6)), Value(1.8), x_78728, Value(2.0)}), listed({add(x_78728, Value(1.6)), Value(1.8), add(x_78728, Value(2.2)), Value(0.0)})}), ({ const Value t174745[] = {q2_78729}; call(mat5_78722, undefined, t174745, uint32_t(1)); })}; invoke(t174743, NM(513), SITE(116593), t174744, uint32_t(2)); }); });
(void)({ const Value t174746 = P15_78721; ({ const Value t174747[] = {listed({listed({Value((num(x_78728) - 0.6)), Value(0.0)}), listed({x_78728, Value(1.5)}), listed({add(x_78728, Value(0.6)), Value(0.0)})}), ({ const Value t174748[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_78722, undefined, t174748, uint32_t(1)); })}; invoke(t174746, NM(275), SITE(116594), t174747, uint32_t(2)); }); });
if ((less(get(get(K_78718, NM(192), SITE(116595)), NM(224), SITE(116596)), Value(0.02), 1) && less(({ const Value t174749[] = {x_78728}; call(r_78723, undefined, t174749, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t174750[] = {K_78718, ({ const Value t174751 = P15_78721; ({ const Value t174752[] = {x_78728}; invoke(t174751, NM(114), SITE(116597), t174752, uint32_t(1)); }); }), ({ const Value t174753 = P15_78721; ({ const Value t174754[] = {Value(0.9)}; invoke(t174753, NM(271), SITE(116598), t174754, uint32_t(1)); }); }), Value((2.6 * num(get(P15_78721, NM(265), SITE(116599))))), G.WARM18_2815, Value((0.4 * num(get(get(K_78718, NM(192), SITE(116600)), NM(224), SITE(116601)))))}; call(G.glow3_2514, undefined, t174750, uint32_t(6)); });
}
}
}
(void)({ const Value t174755 = P15_78721; ({ const Value t174756[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t174757[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_78722, undefined, t174757, uint32_t(1)); })}; invoke(t174755, NM(275), SITE(116602), t174756, uint32_t(2)); }); });
Value n3_78724 = get(get(K_78718, NM(192), SITE(116603)), NM(224), SITE(116604));
if (less(n3_78724, Value(0.1), 1)) {
{
{ double e_78730 = 0.0;
for (; (e_78730 < 5.0); (e_78730 = (e_78730 + 1.0))) {
{
double h4_78731 = (1.0 + (0.5 * std::sin(({ double t174759 = (num(get(K_78718, NM(154), SITE(116605))) * 9.0); (t174759 + (e_78730 * 2.0)); }))));
(void)({ const Value t174760 = P15_78721; ({ const Value t174761[] = {listed({listed({Value(((-1.4) + (e_78730 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_78730 * 0.4))), Value(h4_78731)}), listed({Value(((-0.9) + (e_78730 * 0.4))), Value(0.0)})}), ({ const Value t174762 = K_78718; ({ const Value t174763[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_78730))), Value(80.0)}), Value(0.9)}; invoke(t174762, NM(263), SITE(116606), t174763, uint32_t(2)); }); }), Value(false)}; invoke(t174760, NM(275), SITE(116607), t174761, uint32_t(3)); }); });
}
} }
(void)({ const Value t174764[] = {K_78718, ({ const Value t174765 = P15_78721; ({ const Value t174766[] = {Value((-0.4))}; invoke(t174765, NM(114), SITE(116608), t174766, uint32_t(1)); }); }), ({ const Value t174767 = P15_78721; ({ const Value t174768[] = {Value(0.7)}; invoke(t174767, NM(271), SITE(116609), t174768, uint32_t(1)); }); }), Value((7.0 * num(get(P15_78721, NM(265), SITE(116610))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_78724)))}; call(G.glow3_2514, undefined, t174764, uint32_t(6)); });
}
}
{ double e_78732 = 0.0;
for (; (e_78732 < 4.0); (e_78732 = (e_78732 + 1.0))) {
(void)({ const Value t174770 = K_78718; ({ const Value t174771[] = {Value(({ double t174773 = ({ double t174772 = (num(get(i_78719, NM(78), SITE(116611))) - 4.0); (t174772 + (e_78732 * 2.4)); }); (t174773 + ((e_78732 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_78719, NM(139), SITE(116612))) - 1.0)), ({ Obj* t174774 = object(5); copyInto(t174774, ({ const Value t174775 = K_78718; ({ const Value t174776[] = {({ Value t174777 = get(i_78719, NM(137), SITE(116613)); add(t174777, Value(e_78732)); })}; invoke(t174775, NM(379), SITE(116614), t174776, uint32_t(1)); }); })); t174774->put(NM(144), TX(1197)); t174774->put(NM(718), TX(2055)); t174774->put(NM(145), Value(((e_78732 > 1.0) ? (-1.0) : 1.0))); t174774->put(NM(58), ((e_78732 == 1.0) ? TX(949) : ({ 0.0; undefined; }))); Value{t174774}; })}; invoke(t174770, NM(157), SITE(116615), t174771, uint32_t(3)); }); });
} }
return undefined;
}
// function 88793
Value w12792(const Call& c) { (void)c;   const double H6_78739 = num(c.fn->held_()[0]);  Value __78744 = c[0]; Value e_78745 = c[1]; 
return listed({listed({f12790((num(e_78745) * 5.0), H6_78739), Value((num(e_78745) * 5.0))}), listed({Value((-num(f12790(((num(e_78745) * 5.0) + 5.0), H6_78739)))), Value(((num(e_78745) * 5.0) + 5.0))})});
}
// axle 88967
Value f12813(Value x_78890, double k_78891, Value P15_78882, double y_78886, Value mat5_78883) { if (missing(k_78891)) k_78891 = 0.46; 
(void)({ const Value t175289 = P15_78882; ({ const Value t175290[] = {x_78890, Value(((y_78886 + k_78891) - 0.1)), Value(k_78891), ({ const Value t175291[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_78883, undefined, t175291, uint32_t(1)); })}; invoke(t175289, NM(262), SITE(116877), t175290, uint32_t(4)); }); });
return undefined;
}
// function 90227
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value e_79526 = c[0]; 
return ({ const Value t177062 = ({ const Value t177061 = ({ const Value t177060[] = {e_79526}; call(G.night6_2898, undefined, t177060, uint32_t(1)); }); !truthy(t177061) ? t177061 : Value(less(get(e_79526, NM(359), SITE(117869)), Value(80.0), 1)); }); !truthy(t177062) ? t177062 : Value(less(get(e_79526, NM(359), SITE(117870)), Value(170.0), 0)); });
}
// function 90346
Value w12949(const Call& c) { (void)c;     Value e_79532 = c[0]; 
return Value(less(get(get(e_79532, NM(151), SITE(117875)), NM(134), SITE(117876)), Value(0.3), 0));
}
// low 91664
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79949 = c[0]; Value w_79950 = c[1]; Value h4_79951 = c[2]; Value sd_79952 = c[3]; 
double x_79953 = ((-num(w_79950)) / 2.0); Box* i_79954 = box(Value(0.0));
while (({ double t177739 = x_79953; (t177739 < ((num(w_79950) / 2.0) - 5.0)); })) {
{
double W9_79956 = ({ double t177741 = (7.0 + (7.0 * num(f13066(1.0, sd_79952, i_79954)))); Jmin(t177741, ({ double t177740 = (num(w_79950) / 2.0); (t177740 - x_79953); })); }); double hh_79957 = (num(h4_79951) * (0.4 + (0.6 * num(f13066(2.0, sd_79952, i_79954))))); Value st4_79958 = ({ Value t177742 = listed({element(G.STONE3_2969, 0.0), element(G.STONE3_2969, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t177742, double(i32((num(f13066(3.0, sd_79952, i_79954)) * 4.0)) | i32(0.0))); });
if (less(f13066(4.0, sd_79952, i_79954), Value(0.22), 0)) {
{
(void)({ const Value t177743 = B13_79949; ({ const Value t177744[] = {listed({listed({Value(x_79953), Value(0.0)}), listed({Value(x_79953), Value((hh_79957 * 0.3))}), listed({Value(x_79953), Value((hh_79957 * 0.8)), Value((x_79953 + (W9_79956 / 2.0))), Value((hh_79957 * 0.8))}), listed({Value((x_79953 + W9_79956)), Value((hh_79957 * 0.8)), Value((x_79953 + W9_79956)), Value((hh_79957 * 0.3))}), listed({Value((x_79953 + W9_79956)), Value(0.0)})}), st4_79958}; invoke(t177743, NM(275), SITE(118329), t177744, uint32_t(2)); }); });
(void)({ const Value t177745 = B13_79949; ({ const Value t177746[] = {Value((x_79953 + 1.0)), Value(((x_79953 + W9_79956) - 1.0)), Value(1.0), Value((hh_79957 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_79952, i_79954->v), Value(0.7)}; invoke(t177745, NM(1643), SITE(118330), t177746, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t177747 = B13_79949; ({ const Value t177748[] = {Value(x_79953), Value(0.0), Value(W9_79956), Value(hh_79957), st4_79958}; invoke(t177747, NM(113), SITE(118331), t177748, uint32_t(5)); }); });
(void)({ const Value t177749 = B13_79949; ({ const Value t177750[] = {Value((x_79953 + 0.6)), Value(((x_79953 + W9_79956) - 0.6)), Value(0.6), Value((hh_79957 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_79952, i_79954->v), Value(0.68)}; invoke(t177749, NM(1643), SITE(118332), t177750, uint32_t(10)); }); });
(void)({ const Value t177751 = B13_79949; ({ const Value t177752[] = {Value(x_79953), Value(hh_79957), Value(W9_79956), Value(1.6), add(sd_79952, i_79954->v)}; invoke(t177751, NM(72), SITE(118333), t177752, uint32_t(5)); }); });
}
}
(void)(x_79953 = (x_79953 + (W9_79956 + 0.4)));
(i_79954->v = Value((num(i_79954->v) + 1.0)));
}
}
return undefined;
}
// r 91776
Value f13076(double i_80044, Value sd_80040) { Globals& G = *now_; 
return ({ const Value t177935[] = {sd_80040, Value(50.0), Value(i_80044)}; call(G.hash_260, undefined, t177935, uint32_t(3)); });
}
// base5 94801
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80712 = c[0]; Value col_80713 = c[1]; Value low9_80714 = c[2]; 
(void)({ const Value t179353 = B13_80712; ({ const Value t179354[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_80714, Value(0.3)}; invoke(t179353, NM(113), SITE(119255), t179354, uint32_t(6)); }); });
(void)({ const Value t179355 = B13_80712; ({ const Value t179356[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_3087 - 1.2)), col_80713, Value(0.0)}; invoke(t179355, NM(113), SITE(119256), t179356, uint32_t(6)); }); });
for (Walk t179357(listed({Value(2.9), Value(4.7)})); t179357.next();) { Value y_80715 = t179357.now();
(void)({ const Value t179358 = B13_80712; ({ const Value t179359[] = {listed({listed({Value((-6.0)), y_80715}), listed({Value(6.0), y_80715})}), null, Value(0.0), Value(0.22)}; invoke(t179358, NM(49), SITE(119257), t179359, uint32_t(4)); }); });
}
(void)({ const Value t179360 = B13_80712; ({ const Value t179361[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t179360, NM(113), SITE(119258), t179361, uint32_t(6)); }); });
return undefined;
}
// r 96787
Value w13391(const Call& c) { (void)c;   const Value r_81407 = c.fn->held_()[0];  Value n3_81409 = c[0]; 
return ({ const Value t181293[] = {add(n3_81409, Value(9.0))}; call(r_81407, undefined, t181293, uint32_t(1)); });
}
// ropeway 96980
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_81539 = c[0]; Value i_81540 = c[1]; Value T5_81541 = c[2]; 
Value P15_81542 = ({ const Value t181697[] = {K_81539, i_81540, T5_81541}; call(G.begin2_3176, undefined, t181697, uint32_t(3)); }); Value mat5_81543 = ({ const Value t181698[] = {K_81539, T5_81541}; call(G.matOf_3193, undefined, t181698, uint32_t(2)); }); bool red_81544 = false; Value A3_81545 = listed({Value((-88.0)), Value(22.0)}); Value B13_81546 = listed({Value(92.0), Value(50.0)});
for (Walk t181699(listed({A3_81545, B13_81546})); t181699.next();) { const Value t181700 = listOf(t181699.now()); Value x_81548 = element(t181700, 0.0); Value h4_81549 = element(t181700, 1.0);
{
(void)({ const Value t181701 = P15_81542; ({ const Value t181702[] = {f3501(P15_81542, x_81548, 4.0, 2.0, h4_81549, 6.0), null, Value(1.0)}; invoke(t181701, NM(276), SITE(120576), t181702, uint32_t(3)); }); });
(void)({ const Value t181703 = P15_81542; ({ const Value t181704[] = {Value((num(x_81548) - 5.0)), h4_81549, Value(10.0), Value(2.4), ({ const Value t181705[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_81543, undefined, t181705, uint32_t(1)); })}; invoke(t181703, NM(113), SITE(120577), t181704, uint32_t(5)); }); });
(void)({ const Value t181706[] = {K_81539, P15_81542, x_81548, add(h4_81549, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_81548}; call(G.blinker_3194, undefined, t181706, uint32_t(7)); });
}
}

(void)({ const Value t181707 = P15_81542; ({ const Value t181708[] = {listed({({ const Value t181709 = global(NM(175), SITE(120578)); ({ const Value t181710[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w13410, "", 2, {A3_81545, B13_81546}, 2))}; invoke(t181709, NM(131), SITE(120579), t181710, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_81545, 0.0), add(element(A3_81545, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B13_81546, 0.0), add(element(B13_81546, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t181707, NM(276), SITE(120580), t181708, uint32_t(3)); }); });
for (Walk t181711(listed({Value(0.0), Value(1.0)})); t181711.next();) { Value o_81553 = t181711.now();
{
const Value t181714 = listOf(({ const Value t181712[] = {({ Value t181713 = get(K_81539, NM(154), SITE(120581)); add(t181713, Value((num(o_81553) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3179, undefined, t181712, uint32_t(3)); })); Value d_81554 = element(t181714, 0.0); const Value t181715 = listOf(f13409(add(Value(0.5), (truthy(o_81553) ? Value((-num(d_81554))) : d_81554)), A3_81545, B13_81546)); Value x_81555 = element(t181715, 0.0); Value y_81556 = element(t181715, 1.0); Value c2_81557 = get(K_81539, NM(160), SITE(120582));
(void)({ const Value t181716 = P15_81542; ({ const Value t181717[] = {listed({listed({listed({x_81555, y_81556}), listed({x_81555, Value((num(y_81556) - 3.4))})})}), null, Value(1.0)}; invoke(t181716, NM(276), SITE(120583), t181717, uint32_t(3)); }); });
(void)({ const Value t181718 = P15_81542; ({ const Value t181719[] = {listed({listed({Value((num(x_81555) - 4.0)), Value((num(y_81556) - 8.0))}), listed({Value((num(x_81555) - 4.4)), Value((num(y_81556) - 4.6))}), listed({Value((num(x_81555) - 3.6)), Value((num(y_81556) - 3.4)), x_81555, Value((num(y_81556) - 3.4))}), listed({add(x_81555, Value(3.6)), Value((num(y_81556) - 3.4)), add(x_81555, Value(4.4)), Value((num(y_81556) - 4.6))}), listed({add(x_81555, Value(4.0)), Value((num(y_81556) - 8.0))})}), ({ const Value t181720[] = {(red_81544 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_81543, undefined, t181720, uint32_t(1)); })}; invoke(t181718, NM(513), SITE(120584), t181719, uint32_t(2)); }); });
(void)({ const Value t181722 = ({ const Value t181721[] = {K_81539, Value((0.3 + (0.2 * num(o_81553))))}; call(G.pane3_2512, undefined, t181721, uint32_t(2)); }); set(c2_81557, NM(27), t181722, SITE(120585)); t181722; });
(void)({ const Value t181723 = c2_81557; ({ const Value t181724[] = {({ const Value t181725 = P15_81542; ({ const Value t181726[] = {Value((num(x_81555) - 3.4))}; invoke(t181725, NM(114), SITE(120586), t181726, uint32_t(1)); }); }), ({ const Value t181727 = P15_81542; ({ const Value t181728[] = {Value((num(y_81556) - 4.4))}; invoke(t181727, NM(271), SITE(120587), t181728, uint32_t(1)); }); }), Value((6.8 * num(get(P15_81542, NM(265), SITE(120588))))), Value((1.9 * num(get(P15_81542, NM(265), SITE(120589)))))}; invoke(t181723, NM(46), SITE(120590), t181724, uint32_t(4)); }); });
}
}
return undefined;
}
// himawari 97678
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value d_81850 = c[0]; 
return ({ const Value t182363[] = {d_81850, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3234, undefined, t182363, uint32_t(5)); });
}
// sw 97893
double f13511(double i_82074, Value K_82063, Value a2_82065) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_82063, NM(154), SITE(121193))) * 1.3) + (i_82074 * 0.8))), a2_82065))));
}
// function 99796
Value w13607(const Call& c) { (void)c;   const double a2_82573 = num(c.fn->held_()[0]); const double W9_82571 = num(c.fn->held_()[1]); const Value b_82563 = c.fn->held_()[2]; const Value h4_82564 = c.fn->held_()[3];  Value __82575 = c[0]; Value i_82576 = c[1]; 
return listed({listed({Value(((a2_82573 + 0.2) + ((num(i_82576) * (W9_82571 - 0.4)) / 4.0))), add(b_82563, Value((num(h4_82564) * 0.36)))}), listed({Value(((a2_82573 + 0.2) + ((num(i_82576) * (W9_82571 - 0.4)) / 4.0))), add(b_82563, Value((num(h4_82564) * 0.7)))})});
}
// plain6 101683
Value w13713(const Call& c) { (void)c;     Value q2_83394 = c[0]; 
return Value((((less(get(q2_83394, NM(620), SITE(122697)), Value(0.5), 1) && less(get(q2_83394, NM(146), SITE(122698)), Value(1.02), 0)) && less(get(q2_83394, NM(265), SITE(122699)), Value(1.02), 0)) && equal(get(q2_83394, NM(4), SITE(122700)), Value(0.0))));
}
// function 103969
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value e_84499 = c[0]; 
return ({ const Value t188677 = ({ const Value t188675[] = {e_84499}; call(G.fair4_3432, undefined, t188675, uint32_t(1)); }); !truthy(t188677) ? t188677 : Value(!truthy(({ const Value t188676[] = {e_84499}; call(G.white_3434, undefined, t188676, uint32_t(1)); }))); });
}
// edgeOf3 105760
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84964 = c[0]; Value s2_84965 = c[1]; Value z2_84966 = c[2]; Value rise_84967 = c[3]; 
return ({ Value t189502 = ({ const Value t189500[] = {Value((0.62 - (num(rise_84967) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_256, undefined, t189500, uint32_t(3)); }); add(t189502, Value((0.5 * (num(({ const Value t189501[] = {sd_84964, Value(86.0), Value(Jround((num(s2_84965) * 2.0))), Value(Jround((num(z2_84966) * 2.0)))}; call(G.hash_260, undefined, t189501, uint32_t(4)); })) - 0.5)))); });
}
// bus 108326
Value w14239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86258 = c[0]; Value d_86259 = c[1]; Value c2_86260 = c[2]; Value t191485 = c[3]; if (t191485.undef()) t191485 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_86261 = t191485; Value t191486 = c[4]; if (t191486.undef()) t191486 = Value(9.0); Value people9_86262 = t191486; 
(void)({ const Value t191487 = self; ({ const Value t191488[] = {add(X_86258, Value(4.0)), d_86259}; invoke(t191487, NM(54), SITE(125998), t191488, uint32_t(2)); }); });
double L3_86263 = 8.6; Value D10_86264 = add(d_86259, Value(2.3));
(void)({ const Value t191489 = self; ({ const Value t191490[] = {X_86258, add(X_86258, Value(L3_86263)), d_86259, D10_86264, Value(0.5), Value(2.85), c2_86260}; invoke(t191489, NM(113), SITE(125999), t191490, uint32_t(7)); }); });
(void)({ const Value t191491 = self; ({ const Value t191492[] = {X_86258, add(X_86258, Value(L3_86263)), Value(1.25), Value(1.42), Value((num(d_86259) - 0.015)), trim_86261}; invoke(t191491, NM(367), SITE(126000), t191492, uint32_t(6)); }); });
(void)({ const Value t191493 = self; ({ const Value t191494[] = {X_86258, add(X_86258, Value(L3_86263)), Value(2.5), Value(2.7), Value((num(d_86259) - 0.015)), ({ const Value t191495[] = {trim_86261, Value(0.92)}; call(G.dim8_3669, undefined, t191495, uint32_t(2)); })}; invoke(t191493, NM(367), SITE(126001), t191494, uint32_t(6)); }); });
{ double i_86265 = 0.0;
for (; (i_86265 < 7.0); (i_86265 = (i_86265 + 1.0))) {
(void)({ const Value t191497 = self; ({ const Value t191498[] = {({ Value t191499 = add(X_86258, Value(0.4)); add(t191499, Value((i_86265 * 1.02))); }), ({ Value t191500 = add(X_86258, Value(1.26)); add(t191500, Value((i_86265 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_86259) - 0.02)), ((Jmod(i_86265, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3670, NM(296), SITE(126002)))}; invoke(t191497, NM(367), SITE(126003), t191498, uint32_t(6)); }); });
} }
(void)({ const Value t191501 = self; ({ const Value t191502[] = {Value((num(add(X_86258, Value(L3_86263))) - 1.0)), Value((num(add(X_86258, Value(L3_86263))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_86259) - 0.025)), ({ const Value t191503[] = {c2_86260, Value(0.72)}; call(G.dim8_3669, undefined, t191503, uint32_t(2)); })}; invoke(t191501, NM(367), SITE(126004), t191502, uint32_t(6)); }); });
(void)({ const Value t191504 = self; ({ const Value t191505[] = {Value((num(X_86258) - 0.015)), add(d_86259, Value(0.15)), Value((num(D10_86264) - 0.15)), Value(1.5), Value(2.45), ({ const Value t191506[] = {get(G.C2_3670, NM(296), SITE(126005)), Value(0.9)}; call(G.dim8_3669, undefined, t191506, uint32_t(2)); })}; invoke(t191504, NM(115), SITE(126006), t191505, uint32_t(6)); }); });
(void)({ const Value t191507 = self; ({ const Value t191508[] = {Value((num(X_86258) - 0.02)), add(d_86259, Value(0.1)), add(d_86259, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191507, NM(115), SITE(126007), t191508, uint32_t(6)); }); });
(void)({ const Value t191509 = self; ({ const Value t191510[] = {Value((num(X_86258) - 0.02)), Value((num(D10_86264) - 0.4)), Value((num(D10_86264) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191509, NM(115), SITE(126008), t191510, uint32_t(6)); }); });
(void)({ const Value t191511 = self; ({ const Value t191512[] = {add(add(X_86258, Value(L3_86263)), Value(0.015)), add(d_86259, Value(0.12)), Value((num(D10_86264) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3670, NM(296), SITE(126009))}; invoke(t191511, NM(115), SITE(126010), t191512, uint32_t(6)); }); });
(void)({ const Value t191513 = self; ({ const Value t191514[] = {listed({add(X_86258, Value(1.7)), Value((num(add(X_86258, Value(L3_86263))) - 2.0))}), Value((num(d_86259) - 0.03)), Value(0.5)}; invoke(t191513, NM(1470), SITE(126011), t191514, uint32_t(3)); }); });
(void)({ const Value t191515 = self; ({ const Value t191516[] = {add(X_86258, Value(1.2)), d_86259, add(d_86259, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3670, NM(905), SITE(126012))}; invoke(t191515, NM(115), SITE(126013), t191516, uint32_t(6)); }); });
(void)({ const Value t191517 = self; ({ const Value t191518[] = {X_86258, add(X_86258, Value(L3_86263)), d_86259, D10_86264, Value(2.86), Value(2.86), ({ const Value t191519[] = {c2_86260, Value(1.05)}; call(G.dim8_3669, undefined, t191519, uint32_t(2)); })}; invoke(t191517, NM(445), SITE(126014), t191518, uint32_t(7)); }); });
for (Walk t191520(listed({add(d_86259, Value(0.1)), Value((num(D10_86264) - 0.1))})); t191520.next();) { Value e_86266 = t191520.now();
{
(void)({ const Value t191521 = self; ({ const Value t191522[] = {add(X_86258, Value(0.2)), Value(3.2), e_86266, Value((num(add(X_86258, Value(L3_86263))) - 0.4)), Value(3.2), e_86266, Value(0.04), get(G.C2_3670, NM(1758), SITE(126015))}; invoke(t191521, NM(741), SITE(126016), t191522, uint32_t(8)); }); });
{ double i_86267 = 0.0;
for (; (i_86267 < 6.0); (i_86267 = (i_86267 + 1.0))) {
(void)({ const Value t191524 = self; ({ const Value t191525[] = {({ Value t191526 = add(X_86258, Value(0.3)); add(t191526, Value((i_86267 * 1.55))); }), e_86266, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3670, NM(1758), SITE(126017))}; invoke(t191524, NM(489), SITE(126018), t191525, uint32_t(6)); }); });
} }
}
}
for (Walk t191527(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t191527.next();) { const Value t191528 = listOf(t191527.now()); Value e_86268 = element(t191528, 0.0); Value w_86269 = element(t191528, 1.0); Value h4_86270 = element(t191528, 2.0); Value q2_86271 = element(t191528, 3.0);
(void)({ const Value t191529 = self; ({ const Value t191530[] = {add(X_86258, e_86268), add(add(X_86258, e_86268), w_86269), add(d_86259, Value(1.0)), add(d_86259, Value(1.7)), Value(2.86), add(Value(2.86), h4_86270), q2_86271}; invoke(t191529, NM(113), SITE(126019), t191530, uint32_t(7)); }); });
}
{ double i_86272 = 0.0;
for (; less(Value(i_86272), people9_86262, 0); (i_86272 = (i_86272 + 1.0))) {
(void)({ const Value t191532 = self; ({ const Value t191533[] = {({ Value t191534 = add(X_86258, Value(0.55)); add(t191534, Value((i_86272 * 0.86))); }), add(d_86259, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t191532, NM(1692), SITE(126020), t191533, uint32_t(4)); }); });
} }
for (Walk t191535(listed({add(X_86258, Value(0.5)), add(X_86258, Value(0.85))})); t191535.next();) { Value q2_86273 = t191535.now();
(void)({ const Value t191536 = self; ({ const Value t191537[] = {q2_86273, add(D10_86264, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3670, NM(1758), SITE(126021))}; invoke(t191536, NM(489), SITE(126022), t191537, uint32_t(6)); }); });
}
return undefined;
}
// crowdOn 108517
Value w14254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_86390 = c[0]; Value X12_86391 = c[1]; Value d_86392 = c[2]; Value y_86393 = c[3]; 
{ Value X_86394 = add(X02_86390, Value(0.3));
for (; less(X_86394, X12_86391, 0); (void)(X_86394 = add(X_86394, Value(0.62)))) {
if (({ Value t191788 = ({ const Value t191786 = self; invoke(t191786, NM(158), SITE(126147), nullptr, uint32_t(0)); }); less(t191788, Value((0.82 * num(({ const Value t191787 = get(self, NM(554), SITE(126148)); !t191787.none() ? t191787 : Value(1.0); })))), 0); })) {
(void)({ const Value t191789 = self; ({ const Value t191790[] = {({ Value t191792 = X_86394; add(t191792, Value((0.12 * (num(({ const Value t191791 = self; invoke(t191791, NM(158), SITE(126149), nullptr, uint32_t(0)); })) - 0.5)))); }), d_86392, y_86393, Value(1.0)}; invoke(t191789, NM(1692), SITE(126150), t191790, uint32_t(4)); }); });
}
} }
return undefined;
}
// P15 108767
Value f14295(double u_86616, double v_86617, double z_86618, Value e_86612, Value D10_86607) { Globals& G = *now_; 
return (truthy(e_86612) ? listed({Value(((num(get(G.TOWER3_3689, NM(114), SITE(126309))) - 0.02) - z_86618)), add(get(G.TOWER3_3689, NM(8), SITE(126310)), Value(v_86617)), Value((num(add(D10_86607, get(G.TOWER3_3689, NM(458), SITE(126311)))) - u_86616))}) : listed({add(({ Value t192216 = get(G.TOWER3_3689, NM(114), SITE(126312)); add(t192216, get(G.TOWER3_3689, NM(132), SITE(126313))); }), Value(u_86616)), add(get(G.TOWER3_3689, NM(8), SITE(126314)), Value(v_86617)), Value(((num(D10_86607) - 0.02) - z_86618))}));
}
// make 110898
Value w14405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87129 = c[0]; Value out10_87130 = c[1]; Value D10_87131 = c[2]; const Value t193821 = c[3]; needObject(t193821); Value tun_87132 = get(t193821, NM(1710), SITE(127241)); Value bri_87133 = get(t193821, NM(1711), SITE(127242)); Value town2_87134 = get(t193821, NM(130), SITE(127243)); 
Value w_87135 = get(sc_87129, NM(4), SITE(127244)); Value land2_87136 = get(sc_87129, NM(79), SITE(127245)); Value S03_87137 = get(out10_87130, NM(78), SITE(127246)); Value len2_87138 = get(out10_87130, NM(59), SITE(127247)); Value K_87139 = ({ const Value t193822 = self; ({ const Value t193823[] = {add(S03_87137, Value((num(len2_87138) / 2.0)))}; invoke(t193822, NM(663), SITE(127248), t193823, uint32_t(1)); }); });
if (!truthy(K_87139)) {
return undefined;
}
(void)({ const double t193824 = 0.0; set(self, NM(146), Value(t193824), SITE(127249)); t193824; });
Value LEAFS2_87141 = ({ const Value t193825 = get(K_87139, NM(1411), SITE(127250)); truthy(t193825) ? t193825 : Value(object()); }); double warm16_87142 = (1.0 - num(({ const Value t193826 = get(K_87139, NM(305), SITE(127251)); truthy(t193826) ? t193826 : Value(0.0); }))); Value autumn2_87143 = ({ const Value t193827 = get(K_87139, NM(309), SITE(127252)); truthy(t193827) ? t193827 : Value(0.0); }); Value all6_87145 = Value(array());

for (Walk t193828(listed({Value((-1.0)), Value(1.0)})); t193828.next();) { Value side7_87154 = t193828.now();
{ double m3_87155 = 0.0;
for (; less(Value(m3_87155), len2_87138, 0); (void)(m3_87155 = (m3_87155 + 1.0))) {
{
Value s2_87156 = add(S03_87137, Value(m3_87155)); const Value t193832 = listOf(({ const Value t193830 = w_87135; ({ const Value t193831[] = {s2_87156}; invoke(t193830, NM(427), SITE(127253), t193831, uint32_t(1)); }); })); Value a2_87157 = element(t193832, 0.0); Value b_87158 = element(t193832, 1.0); Value t_87159 = element(t193832, 2.0); Value id_87160 = (less(({ const Value t193833[] = {get(w_87135, NM(137), SITE(127254)), Value(77.0), s2_87156}; call(G.hash_260, undefined, t193833, uint32_t(3)); }), t_87159, 0) ? b_87158 : a2_87157); Value R5_87161 = element(get(land2_87136, NM(400), SITE(127255)), id_87160);
if (truthy(({ const Value t193847 = ({ const Value t193841 = ({ const Value t193840 = ({ const bool t193837 = !truthy(R5_87161); t193837 ? Value(t193837) : ({ const Value t193836 = ({ const Value t193835 = get(R5_87161, NM(130), SITE(127256)); truthy(t193835) ? t193835 : ({ const Value t193834 = get(R5_87161, NM(1607), SITE(127257)); !truthy(t193834) ? t193834 : Value(!truthy(get(R5_87161, NM(488), SITE(127258)))); }); }); !truthy(t193836) ? t193836 : Value(!truthy(get(R5_87161, NM(474), SITE(127259)))); }); }); truthy(t193840) ? t193840 : ({ const Value t193838 = town2_87134; ({ const Value t193839[] = {Value(function(w14411, "", 1, {s2_87156}, 2))}; invoke(t193838, NM(56), SITE(127260), t193839, uint32_t(1)); }); }); }); truthy(t193841) ? t193841 : Value(!f14407(s2_87156, tun_87132, bri_87133)); }); truthy(t193847) ? t193847 : ({ Value t193843; t193843 = ({ const Value t193844 = land2_87136; const Value t193845 = get(t193844, NM(385), SITE(127261)); if (t193845.none()) goto L193842; ({ const Value t193846[] = {w_87135, s2_87156}; call(t193845, t193844, t193846, uint32_t(2)); }); }); L193842: t193843; }); }))) {
continue;
}
bool arid_87162 = !!truthy(get(R5_87161, NM(509), SITE(127262))); bool bald_87163 = !!truthy(get(R5_87161, NM(1309), SITE(127263))); bool stony_87164 = ((!!truthy(get(R5_87161, NM(1462), SITE(127264))) || arid_87162) || bald_87163); Value up6_87165 = ({ const Value t193848 = w_87135; ({ const Value t193849[] = {s2_87156}; invoke(t193848, NM(42), SITE(127265), t193849, uint32_t(1)); }); }); Value g0_87166 = ({ const Value t193850[] = {get(get(w_87135, NM(79), SITE(127266)), NM(50), SITE(127267)), ({ const Value t193851 = sc_87129; ({ const Value t193852[] = {f14406(get(R5_87161, NM(392), SITE(127268)), sc_87129)}; invoke(t193851, NM(376), SITE(127269), t193852, uint32_t(1)); }); }), get(sc_87129, NM(359), SITE(127270)), up6_87165}; call(G.straw_828, undefined, t193850, uint32_t(4)); }); Value leaf4_87167 = ({ const Value t193853[] = {get(get(w_87135, NM(79), SITE(127271)), NM(50), SITE(127272)), ({ const Value t193854 = sc_87129; ({ const Value t193855[] = {({ const Value t193856 = f14406(get(R5_87161, NM(1447), SITE(127273)), sc_87129); truthy(t193856) ? t193856 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t193854, NM(376), SITE(127274), t193855, uint32_t(1)); }); }), get(sc_87129, NM(359), SITE(127275)), up6_87165}; call(G.straw_828, undefined, t193853, uint32_t(4)); }); Value rock3_87168 = ({ const Value t193857 = f14406(get(R5_87161, NM(365), SITE(127276)), sc_87129); truthy(t193857) ? t193857 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_87169 = ((equal(get(get(w_87135, NM(79), SITE(127277)), NM(50), SITE(127278)), TX(43)) || equal(get(get(w_87135, NM(79), SITE(127279)), NM(50), SITE(127280)), TX(36))) && !stony_87164);
Box* p_87170 = box(null);
Value cut3_87171 = (truthy(({ const Value t193859 = get(land2_87136, NM(360), SITE(127281)); !truthy(t193859) ? t193859 : Value(!truthy(get(get(w_87135, NM(79), SITE(127282)), NM(996), SITE(127283)))); })) ? ({ const Value t193858[] = {w_87135, s2_87156}; call(G.front4_3635, undefined, t193858, uint32_t(2)); }) : null); Value bay4_87172 = ({ const Value t193864 = ({ Value t193861; t193861 = ({ const Value t193862 = get(sc_87129, NM(115), SITE(127284)); if (t193862.none()) goto L193860; ({ const Value t193863[] = {s2_87156, side7_87154}; invoke(t193862, NM(1423), SITE(127285), t193863, uint32_t(2)); }); }); L193860: t193861; }); truthy(t193864) ? t193864 : Value(0.0); });

if (!bald_87163) {
{ double i_87188 = 0.0; double n3_87189 = (arid_87162 ? 3.0 : 16.0);
for (; (i_87188 < n3_87189); (i_87188 = (i_87188 + 1.0))) {
{
Value r_87190 = ({ const Value t193866[] = {get(w_87135, NM(137), SITE(127286)), Value((6000.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193866, uint32_t(4)); });
if (less(r_87190, Value(({ double t193870 = ((arid_87162 ? 0.6 : (stony_87164 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t193867[] = {get(sc_87129, NM(358), SITE(127287)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t193867, uint32_t(3)); }))))); (t193870 * (0.85 + (0.5 * num(({ const Value t193868[] = {get(w_87135, NM(137), SITE(127288)), add(Value(6010.0), side7_87154), Value(({ double t193869 = (num(s2_87156) / 23.0); (t193869 + i_87188); }))}; call(G.noise_261, undefined, t193868, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_87191 = (i_87188 >= (arid_87162 ? 2.0 : 11.0)); Value u0_87192 = ({ const Value t193871[] = {get(w_87135, NM(137), SITE(127289)), Value((6200.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193871, uint32_t(4)); }); double d_87193 = (rim4_87191 ? (0.12 + (2.3 * num(u0_87192))) : (0.1 + ((arid_87162 ? 13.0 : 16.0) * Jpow(num(u0_87192), 2.0)))); Value wild3_87194 = ({ const Value t193872[] = {Value(((d_87193 - 2.0) / 5.0))}; call(G.clamp4_256, undefined, t193872, uint32_t(1)); }); double T5_87195 = ((({ double t193874 = (0.16 + (0.24 * Jpow(num(({ const Value t193873[] = {get(w_87135, NM(137), SITE(127290)), Value((6030.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193873, uint32_t(4)); })), 1.5))); (t193874 * (1.0 + (1.1 * num(wild3_87194)))); }) * (rim4_87191 ? 0.62 : 1.0)) * (arid_87162 ? 1.15 : 1.0)); double kind3_87196 = (arid_87162 ? 1.0 : ((less(wild3_87194, Value(0.5), 1) && less(({ const Value t193876[] = {get(w_87135, NM(137), SITE(127292)), Value((6035.0 + i_87188)), s2_87156}; call(G.hash_260, undefined, t193876, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t193875[] = {get(w_87135, NM(137), SITE(127291)), Value((6036.0 + i_87188)), s2_87156}; call(G.hash_260, undefined, t193875, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_87197 = ({ const Value t193877[] = {get(w_87135, NM(137), SITE(127293)), Value((6040.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193877, uint32_t(4)); });
if (((mow_87169 && (d_87193 > 3.2)) && less(({ const Value t193878[] = {get(w_87135, NM(137), SITE(127294)), Value((6045.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193878, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t193886 = i_87188; Value t193887 = ({ const Value t193879 = self; ({ const Value t193880[] = {Value(kind3_87196), Value(double(i32(double(i32((num(tone3_87197) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193879, NM(1115), SITE(127295), t193880, uint32_t(2)); }); }); f14413(Value(d_87193), t193886, t193887, Value(T5_87195), ({ const Value t193881 = sc_87129; ({ const Value t193882[] = {({ const Value t193883[] = {({ const Value t193884[] = {((mow_87169 && (d_87193 < 3.2)) ? ({ const Value t193885[] = {leaf4_87167, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_87142))}; call(G.mixc9_3760, undefined, t193885, uint32_t(3)); }) : leaf4_87167), g0_87166, Value((0.22 + (0.25 * num(tone3_87197))))}; call(G.mixc9_3760, undefined, t193884, uint32_t(3)); }), (less(tone3_87197, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_87197, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc9_3760, undefined, t193883, uint32_t(3)); }), Value(0.7)}; invoke(t193881, NM(310), SITE(127296), t193882, uint32_t(2)); }); }), 1.0, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
} }
}
if ((((((!arid_87162 && !bald_87163) && (warm16_87142 > 0.3)) && less(autumn2_87143, Value(0.7), 0)) && less(get(sc_87129, NM(358), SITE(127297)), Value(0.1), 0)) && ({ Value t193892 = ({ const Value t193888[] = {get(w_87135, NM(137), SITE(127298)), Value(6050.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193888, uint32_t(4)); }); less(t193892, Value(({ double t193891 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t193889[] = {get(w_87135, NM(137), SITE(127299)), add(Value(6051.0), side7_87154), Value((num(s2_87156) / 60.0))}; call(G.noise_261, undefined, t193889, uint32_t(3)); }))))); (t193891 * num(({ const Value t193890 = get(R5_87161, NM(1328), SITE(127300)); !t193890.none() ? t193890 : Value(1.0); }))); })), 0); }))) {
(void)({ double t193901 = (0.4 + (7.0 * num(({ const Value t193893[] = {get(w_87135, NM(137), SITE(127301)), Value(6052.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193893, uint32_t(4)); })))); Value t193902 = ({ const Value t193894 = self; ({ const Value t193895[] = {Value(double(i32(num(s2_87156)) & i32(3.0)))}; invoke(t193894, NM(3206), SITE(127302), t193895, uint32_t(1)); }); }); double t193903 = (0.3 + (0.25 * num(({ const Value t193896[] = {get(w_87135, NM(137), SITE(127303)), Value(6053.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193896, uint32_t(4)); })))); f14413(Value(t193901), 8.0, t193902, Value(t193903), ({ Value t193900 = G.BLOOM2_3761; element(t193900, double(i32(num(({ double t193899 = ((num(({ const Value t193897[] = {get(w_87135, NM(137), SITE(127304)), Value(728.0), Value((num(s2_87156) / 90.0))}; call(G.noise_261, undefined, t193897, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t193899), ({ const Value t193898[] = {get(w_87135, NM(137), SITE(127305)), Value(6054.0), s2_87156}; call(G.hash_260, undefined, t193898, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
if (((arid_87162 && (warm16_87142 > 0.3)) && less(({ const Value t193904[] = {get(w_87135, NM(137), SITE(127306)), Value(6055.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193904, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t193909 = (1.0 + (8.0 * num(({ const Value t193905[] = {get(w_87135, NM(137), SITE(127307)), Value(6052.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193905, uint32_t(4)); })))); Value t193910 = ({ const Value t193906 = self; ({ const Value t193907[] = {Value(double(i32(num(s2_87156)) & i32(3.0)))}; invoke(t193906, NM(3206), SITE(127308), t193907, uint32_t(1)); }); }); f14413(Value(t193909), 8.0, t193910, Value(0.25), ({ Value t193908 = G.DESERT_3762; element(t193908, double(i32(num(s2_87156)) & i32(1.0))); }), 0.9, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
{ double i_87198 = 0.0; double n3_87199 = (stony_87164 ? 2.0 : 1.0);
for (; (i_87198 < n3_87199); (i_87198 = (i_87198 + 1.0))) {
{
Value r_87200 = ({ const Value t193912[] = {get(w_87135, NM(137), SITE(127309)), Value((6060.0 + i_87198)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193912, uint32_t(4)); });
if (less(r_87200, Value((stony_87164 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_87201 = ({ const Value t193913[] = {get(w_87135, NM(137), SITE(127310)), Value((6061.0 + i_87198)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193913, uint32_t(4)); }); double h4_87202 = (0.035 + ((stony_87164 ? 0.3 : 0.12) * Jpow(num(u_87201), 4.0)));
(void)({ double t193920 = ((0.15 + (12.0 * Jpow(num(({ const Value t193914[] = {get(w_87135, NM(137), SITE(127311)), Value((6062.0 + i_87198)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193914, uint32_t(4)); })), 1.7))) + (h4_87202 * 2.0)); double t193921 = (10.0 + i_87198); Value t193922 = ({ const Value t193915 = self; ({ const Value t193916[] = {Value(double(i32(double(i32((num(u_87201) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t193915, NM(1038), SITE(127312), t193916, uint32_t(1)); }); }); f14413(Value(t193920), t193921, t193922, Value(h4_87202), ({ const Value t193917 = sc_87129; ({ const Value t193918[] = {({ const Value t193919[] = {rock3_87168, g0_87166, Value((0.3 + (0.2 * num(r_87200))))}; call(G.mixc9_3760, undefined, t193919, uint32_t(3)); }), Value(0.85)}; invoke(t193917, NM(310), SITE(127313), t193918, uint32_t(2)); }); }), 0.0, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
} }
if (truthy(get(R5_87161, NM(218), SITE(127314)))) {
{ double i_87203 = 0.0;
for (; ({ double t193924 = i_87203; less(Value(t193924), lengthOf(get(R5_87161, NM(218), SITE(127315)), SITE(127316)), 0); }); (i_87203 = (i_87203 + 1.0))) {
{
const Value t193926 = listOf(({ Value t193925 = get(R5_87161, NM(218), SITE(127317)); element(t193925, i_87203); })); Value name_87204 = element(t193926, 0.0); Value lo_87205 = element(t193926, 1.0); Value hi_87206 = element(t193926, 2.0); Value share9_87207 = element(t193926, 3.0); Value col_87208 = element(t193926, 4.0);
if (equal(name_87204, TX(124))) {
continue;
}
Value r_87209 = ({ const Value t193927[] = {get(w_87135, NM(137), SITE(127318)), Value((6070.0 + i_87203)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193927, uint32_t(4)); });
if (less(r_87209, Value(({ double t193930 = (num(share9_87207) * 0.42); (t193930 * (0.65 + (1.3 * num(({ const Value t193928[] = {get(w_87135, NM(137), SITE(127319)), Value(758.0), Value(({ double t193929 = (num(s2_87156) / 9.0); (t193929 + (i_87203 * 3.3)); }))}; call(G.noise_261, undefined, t193928, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_87210 = ({ const Value t193931[] = {get(w_87135, NM(137), SITE(127320)), Value((6080.0 + i_87203)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193931, uint32_t(4)); }); Value h4_87211 = ({ const Value t193932[] = {lo_87205, hi_87206, ({ const Value t193933[] = {get(w_87135, NM(137), SITE(127321)), Value((6081.0 + i_87203)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193933, uint32_t(4)); })}; call(G.mix3_257, undefined, t193932, uint32_t(3)); });
(void)({ Value t193944 = ({ Value t193934 = add(Value(1.3), h4_87211); add(t193934, Value((15.0 * Jpow(num(u_87210), 1.3)))); }); double t193945 = (14.0 + i_87203); Value t193946 = ({ const Value t193935 = self; ({ const Value t193936[] = {K_87139, name_87204, Value(double(i32(double(i32((num(r_87209) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193935, NM(3207), SITE(127322), t193936, uint32_t(3)); }); }); Value t193947 = ({ const Value t193937 = sc_87129; ({ const Value t193938[] = {({ const Value t193941 = ({ const Value t193940 = ({ const Value t193939 = f14406(col_87208, sc_87129); truthy(t193939) ? t193939 : element(LEAFS2_87141, name_87204); }); truthy(t193940) ? t193940 : get(LEAFS2_87141, NM(1035), SITE(127323)); }); truthy(t193941) ? t193941 : leaf4_87167; }), Value(0.8)}; invoke(t193937, NM(310), SITE(127324), t193938, uint32_t(2)); }); }); f14413(t193944, t193945, t193946, h4_87211, t193947, (truthy(({ const Value t193942 = regex(TX(8952), ""); ({ const Value t193943[] = {name_87204}; invoke(t193942, NM(231), SITE(127325), t193943, uint32_t(1)); }); })) ? 0.0 : 0.6), w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
} }
}
}
} }
}
(void)({ const Value t193948 = all6_87145; ({ const Value t193949[] = {Value(function(w14414, "", 2, {}, 2))}; invoke(t193948, NM(68), SITE(127326), t193949, uint32_t(1)); }); });
for (Walk t193950(all6_87145); t193950.next();) { const Value t193951 = listOf(t193950.now()); Value s2_87214 = element(t193951, 0.0); Value e_87215 = element(t193951, 2.0); Value q2_87216 = element(t193951, 3.0); Value h4_87217 = element(t193951, 4.0); Value col_87218 = element(t193951, 5.0); Value sway2_87219 = element(t193951, 6.0); Value fl_87220 = element(t193951, 7.0);
{
Value c2_87221 = ({ const Value t193952 = self; ({ const Value t193953[] = {sc_87129, s2_87214}; invoke(t193952, NM(145), SITE(127327), t193953, uint32_t(2)); }); });
(void)({ const Value t193954 = self; ({ const Value t193955[] = {element(e_87215, 0.0), element(e_87215, 1.0), element(e_87215, 2.0), element(c2_87221, 0.0), element(c2_87221, 1.0), q2_87216, h4_87217, col_87218, sway2_87219, fl_87220}; invoke(t193954, NM(477), SITE(127328), t193955, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1390), SITE(127329)))) {
{
(void)({ const bool t193956 = false; set(self, NM(1390), Value(t193956), SITE(127330)); t193956; });
(void)({ const Value t193957 = get(self, NM(339), SITE(127331)); ({ const Value t193958[] = {get(self, NM(1358), SITE(127332))}; invoke(t193957, NM(3172), SITE(127333), t193958, uint32_t(1)); }); });
}
}
(void)({ const Value t193963 = (truthy(get(self, NM(146), SITE(127340))) ? ({ const Value t193959 = get(self, NM(339), SITE(127334)); ({ const Value t193960[] = {TX(257), ({ const Value t193962 = ({ const Value t193961[] = {get(self, NM(127), SITE(127335)), Value(0.0), Value((num(get(self, NM(146), SITE(127336))) * 24.0))}; construct(global(NM(1174), SITE(127337)), t193961, uint32_t(3)); }); invoke(t193962, NM(232), SITE(127338), nullptr, uint32_t(0)); })}; invoke(t193959, NM(1797), SITE(127339), t193960, uint32_t(2)); }); }) : null); set(out10_87130, NM(981), t193963, SITE(127341)); t193963; });
return undefined;
}
// function 111046
Value w14427(const Call& c) { (void)c;   const Value a2_87254 = c.fn->held_()[0]; const Value b_87255 = c.fn->held_()[1];  Value h4_87265 = c[0]; 
return Value((({ Value t194076 = get(h4_87265, NM(127), SITE(127446)); less(t194076, Value((num(a2_87254) - 60.0)), 1); }) && ({ Value t194077 = get(h4_87265, NM(126), SITE(127447)); less(t194077, add(b_87255, Value(60.0)), 0); })));
}
// build 111127
Value w14444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87328 = c[0]; Value L3_87329 = c[1]; Value out10_87330 = c[2]; Value M7_87331 = c[3]; Value len2_87332 = c[4]; Value step4_87333 = c[5]; Value fine_87334 = c[6]; 
Box* kit5_87346 = box();
Value S03_87335 = get(out10_87330, NM(78), SITE(127551)); Value S110_87336 = add(S03_87335, len2_87332); Value cache2_87337 = construct(global(NM(423), SITE(127552)), nullptr, uint32_t(0)); Value F7_87338 = Value(function(w14445, "F7", 1, {cache2_87337, sc_87328, out10_87330}, 2)); Value sheets2_87339 = construct(global(NM(483), SITE(127553)), nullptr, uint32_t(0));
(void)({ const Value t194182 = out10_87330; set(self, NM(581), t194182, SITE(127554)); t194182; });
Value pt_87340 = Value(function(w14446, "pt", 3, {out10_87330}, 2)); Value W9_87341 = Value(function(w14447, "W9", 2, {S03_87335}, 2));
Value band7_87342 = Value(function(w14448, "band7", 7, {F7_87338, L3_87329, pt_87340, W9_87341, cache2_87337, sc_87328, out10_87330, S03_87335}, 2));
Value across3_87343 = Value(function(w14450, "across3", 7, {F7_87338, L3_87329, pt_87340, cache2_87337, sc_87328, out10_87330}, 2));
Value line9_87344 = Value(function(w14451, "line9", 3, {}, 2));
Value bore2_87345 = Value(function(w14454, "bore2", 2, {M7_87331, Value(reinterpret_cast<uint64_t>(kit5_87346), 0), self}, 2)); kit5_87346->v = made(SHAPE(2038), {sc_87328, L3_87329, out10_87330, M7_87331, F7_87338, pt_87340, band7_87342, across3_87343, line9_87344, fine_87334, step4_87333, S03_87335, S110_87336, W9_87341});
(void)({ const Value t194183 = Value(array()); set(self, NM(572), t194183, SITE(127555)); t194183; });
if (truthy(get(M7_87331, NM(153), SITE(127556)))) {
{
Value t_87400 = get(M7_87331, NM(153), SITE(127557));
double x_87401 = Jmax(num(get(t_87400, NM(78), SITE(127558))), num(S03_87335));
for (Walk t194184(({ const Value t194186 = ({ Arr* t194185 = array(1); spread(t194185, get(M7_87331, NM(77), SITE(127559))); Value{t194185}; }); ({ const Value t194187[] = {Value(function(w14456, "", 2, {}, 2))}; invoke(t194186, NM(68), SITE(127560), t194187, uint32_t(1)); }); })); t194184.next();) { Value h4_87404 = t194184.now();
{
double a2_87405 = Jmax(num(get(h4_87404, NM(126), SITE(127561))), num(S03_87335)); double b_87406 = Jmin(num(get(h4_87404, NM(127), SITE(127562))), num(S110_87336));
if (({ Value t194188 = get(h4_87404, NM(126), SITE(127563)); less(t194188, Value(x_87401), 1); })) {
(void)({ const Value t194189[] = {Value(x_87401), Value(Jmin(num(get(h4_87404, NM(126), SITE(127564))), num(S110_87336)))}; call(bore2_87345, undefined, t194189, uint32_t(2)); });
}
if ((b_87406 > a2_87405)) {
(void)({ const Value t194190 = self; ({ const Value t194191[] = {kit5_87346->v, t_87400, h4_87404, Value(a2_87405), Value(b_87406)}; invoke(t194190, NM(1621), SITE(127565), t194191, uint32_t(5)); }); });
}
(void)(x_87401 = ({ double t194192 = x_87401; Jmax(t194192, num(get(h4_87404, NM(127), SITE(127566)))); }));
}
}
if (({ double t194193 = x_87401; (t194193 < Jmin(num(get(t_87400, NM(76), SITE(127567))), num(S110_87336))); })) {
(void)({ const Value t194194[] = {Value(x_87401), Value(Jmin(num(get(t_87400, NM(76), SITE(127568))), num(S110_87336)))}; call(bore2_87345, undefined, t194194, uint32_t(2)); });
}
}
}
for (Walk t194195(get(M7_87331, NM(3121), SITE(127569))); t194195.next();) { Value q2_87407 = t194195.now();
if ((less(get(q2_87407, NM(127), SITE(127570)), S03_87335, 1) && less(get(q2_87407, NM(126), SITE(127571)), S110_87336, 0))) {
(void)({ const Value t194196 = self; ({ const Value t194197[] = {kit5_87346->v, q2_87407}; invoke(t194196, NM(1119), SITE(127572), t194197, uint32_t(2)); }); });
}
}
for (Walk t194198(get(M7_87331, NM(3210), SITE(127573))); t194198.next();) { Value d_87408 = t194198.now();
(void)({ const Value t194199 = self; ({ const Value t194200[] = {kit5_87346->v, d_87408}; invoke(t194199, NM(992), SITE(127574), t194200, uint32_t(2)); }); });
}
Value add10_87347 = Value(function(w14457, "add10", 3, {sheets2_87339, S03_87335, S110_87336, out10_87330, self}, 2));
for (Walk t194201(get(M7_87331, NM(77), SITE(127575))); t194201.next();) { Value h4_87415 = t194201.now();
if ((less(get(h4_87415, NM(127), SITE(127576)), S03_87335, 1) && less(get(h4_87415, NM(126), SITE(127577)), S110_87336, 0))) {
(void)({ const Value t194202[] = {h4_87415, get(h4_87415, NM(126), SITE(127578)), get(h4_87415, NM(127), SITE(127579))}; call(add10_87347, undefined, t194202, uint32_t(3)); });
}
}
for (Walk t194203(get(M7_87331, NM(3210), SITE(127580))); t194203.next();) { Value d_87416 = t194203.now();
if ((less(({ Value t194204 = get(d_87416, NM(613), SITE(127581)); add(t194204, get(d_87416, NM(121), SITE(127582))); }), S03_87335, 1) && less(Value(({ Value t194205 = get(d_87416, NM(613), SITE(127583)); (num(t194205) - num(get(d_87416, NM(121), SITE(127584)))); })), S110_87336, 0))) {
(void)({ const Value t194206[] = {d_87416, Value(({ Value t194207 = get(d_87416, NM(613), SITE(127585)); (num(t194207) - num(get(d_87416, NM(121), SITE(127586)))); })), ({ Value t194208 = get(d_87416, NM(613), SITE(127587)); add(t194208, get(d_87416, NM(121), SITE(127588))); })}; call(add10_87347, undefined, t194206, uint32_t(3)); });
}
}
for (Walk t194209(get(M7_87331, NM(3121), SITE(127589))); t194209.next();) { Value q2_87417 = t194209.now();
if ((less(get(q2_87417, NM(127), SITE(127590)), S03_87335, 1) && less(get(q2_87417, NM(126), SITE(127591)), S110_87336, 0))) {
(void)({ const Value t194210[] = {q2_87417, get(q2_87417, NM(126), SITE(127592)), get(q2_87417, NM(127), SITE(127593))}; call(add10_87347, undefined, t194210, uint32_t(3)); });
}
}
(void)({ const Value t194212 = ({ Arr* t194211 = array(1); spread(t194211, sheets2_87339); Value{t194211}; }); set(out10_87330, NM(2646), t194212, SITE(127594)); t194212; });
if (truthy(lengthOf(get(self, NM(572), SITE(127595)), SITE(127596)))) {
(void)({ const Value t194213 = get(out10_87330, NM(467), SITE(127597)); ({ const Value t194214[] = {made(SHAPE(2039), {TX(8953), Value(true), Value(true), add(S03_87335, Value((num(len2_87332) / 2.0))), ({ const Value t194215 = get(self, NM(339), SITE(127598)); ({ const Value t194216[] = {TX(2452), ({ const Value t194217[] = {get(self, NM(572), SITE(127599))}; construct(global(NM(540), SITE(127600)), t194217, uint32_t(1)); })}; invoke(t194215, NM(1797), SITE(127601), t194216, uint32_t(2)); }); })})}; invoke(t194213, NM(2), SITE(127602), t194214, uint32_t(1)); }); });
}
(void)({ const Value t194218 = null; set(self, NM(572), t194218, SITE(127603)); t194218; });
return undefined;
}
// field 111210
Value w14463(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87437 = c[0]; Value t194301 = c[1]; if (t194301.undef()) t194301 = Value(24.0); Value n3_87438 = t194301; 
return Value(function(w14464, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_87250), 0)}, 2));
}
// function 111249
Value w14483(const Call& c) { (void)c;     Value f3_87496 = c[0]; 
return add(get(f3_87496, NM(1714), SITE(127714)), Value(1.4));
}
// data 112745
Value w14721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t196219[] = {get(self, NM(127), SITE(128979)), Value(0.0), Value((num(get(self, NM(146), SITE(128980))) * 32.0))}; construct(global(NM(1174), SITE(128981)), t196219, uint32_t(3)); });
}
// function 112774
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88766 = c[0]; Value b_88767 = c[1]; 
return Value(({ Value t196251 = ({ const Value t196249[] = {a2_88766}; call(G.lum_3792, undefined, t196249, uint32_t(1)); }); (num(t196251) - num(({ const Value t196250[] = {b_88767}; call(G.lum_3792, undefined, t196250, uint32_t(1)); }))); }));
}
// function 113321
Value w14740(const Call& c) { (void)c;     Value s2_88807 = c[0]; 
return get(s2_88807, NM(1790), SITE(129075));
}
// flow 114057
Value w14793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88900 = c[0]; Value rate_88901 = c[1]; Value dt_88902 = c[2]; 
Value a2_88903 = get(self, NM(563), SITE(129185));
(void)({ const Value t196467 = a2_88903; const Value t196468 = n3_88900; const Value t196469 = element(t196467, t196468); const Value t196470 = add(t196469, Value((num(rate_88901) * num(dt_88902)))); put(t196467, t196468, t196470); t196470; });
double k_88904 = double(i32(num(element(a2_88903, n3_88900))) | i32(0.0));
(void)({ const Value t196471 = a2_88903; const Value t196472 = n3_88900; const Value t196473 = element(t196471, t196472); const double t196474 = (num(t196473) - k_88904); put(t196471, t196472, Value(t196474)); t196474; });
return Value(Jmin(k_88904, 6.0));
}
// japan 115461
Value w14825(const Call& c) { (void)c;     Value R5_89072 = c[0]; 
return (truthy(get(R5_89072, NM(1672), SITE(129499))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// peg 115969
Value w14885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89273 = c[0]; 
Value M7_89274 = ({ const Value t197499 = self; Value t197498 = get(t197499, NM(3260), SITE(129903)); if (t197498.none()) { t197498 = construct(global(NM(423), SITE(129905)), nullptr, uint32_t(0)); set(t197499, NM(3260), t197498, SITE(129904)); } t197498; });
Value p_89275 = ({ const Value t197500 = M7_89274; ({ const Value t197501[] = {i_89273}; invoke(t197500, NM(197), SITE(129906), t197501, uint32_t(1)); }); });
if (({ Value t197502 = p_89275; equal(t197502, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89274, NM(198), SITE(129907)), Value(600.0), 1)) {
(void)({ const Value t197503 = M7_89274; invoke(t197503, NM(199), SITE(129908), nullptr, uint32_t(0)); });
}
(void)({ const Value t197504 = M7_89274; ({ const Value t197505[] = {i_89273, (p_89275 = ({ const Value t197506 = self; ({ const Value t197507[] = {Value((num(i_89273) * 40.0)), G.EMPTY_3959}; invoke(t197506, NM(194), SITE(129909), t197507, uint32_t(2)); }); }))}; invoke(t197504, NM(200), SITE(129910), t197505, uint32_t(2)); }); });
}
}
return p_89275;
}
// function 116284
Value w14921(const Call& c) { (void)c;   const double q2_89562 = num(c.fn->held_()[0]);  Value v_89564 = c[0]; 
return Value((num(v_89564) * q2_89562));
}
// keep4 116495
Value f14965(Value p_89805, Value l_89806, Value K_89800, Value fine_89661, Value D10_89660, Value side7_89727) { 
return ({ const Value t198787 = K_89800; ({ const Value t198788[] = {f14964(get(p_89805, NM(78), SITE(131025)), fine_89661, D10_89660, side7_89727), ({ const Value t198789 = l_89806; ({ const Value t198790[] = {Value(function(w14966, "", 1, {}, 2))}; invoke(t198789, NM(16), SITE(131026), t198790, uint32_t(1)); }); })}; invoke(t198787, NM(200), SITE(131027), t198788, uint32_t(2)); }); });
}
// fence 116979
Value w15053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90203 = c[0]; Value at15_90204 = c[1]; Value out10_90205 = c[2]; 
Value a2_90206 = get(out10_90205, NM(78), SITE(131510)); Value b_90207 = add(a2_90206, get(out10_90205, NM(59), SITE(131511))); Value E2_90208 = get(self, NM(115), SITE(131512)); Value WALL6_90209 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_90211 = construct(global(NM(423), SITE(131513)), nullptr, uint32_t(0)); Value C6_90212 = Value(function(w15056, "C6", 1, {cols3_90211, out10_90205, self}, 2));
for (Walk t199362(listed({Value((-1.0)), Value(1.0)})); t199362.next();) { Value side7_90224 = t199362.now();
{
Value runs5_90225 = ({ Arr* t199363 = array(1); spread(t199363, ({ const Value t199364 = E2_90208; ({ const Value t199365[] = {Value((num(a2_90206) - 32.0)), add(b_90207, Value(32.0)), side7_90224}; invoke(t199364, NM(1488), SITE(131514), t199365, uint32_t(3)); }); })); Value{t199363}; }); Value bri_90226 = ({ const Value t199366 = get(out10_90205, NM(75), SITE(131515)); ({ const Value t199367[] = {Value(function(w15058, "", 1, {}, 2))}; invoke(t199366, NM(53), SITE(131516), t199367, uint32_t(1)); }); }); Value steel_90227 = ({ const Value t199368 = runs5_90225; ({ const Value t199369[] = {Value(function(w15059, "", 1, {}, 2))}; invoke(t199368, NM(53), SITE(131517), t199369, uint32_t(1)); }); });
for (Walk t199370(bri_90226); t199370.next();) { Value i_90230 = t199370.now();
for (Walk t199371(listed({listed({get(i_90230, NM(78), SITE(131518)), Value((-1.0))}), listed({get(i_90230, NM(76), SITE(131519)), Value(1.0)})})); t199371.next();) { const Value t199372 = listOf(t199371.now()); Value s2_90231 = element(t199372, 0.0); Value d_90232 = element(t199372, 1.0);
{
Value f3_90233 = add(s2_90231, Value((num(d_90232) * 16.0)));
if (((!truthy(({ const Value t199373 = steel_90227; ({ const Value t199374[] = {Value(function(w15060, "", 1, {d_90232, s2_90231}, 2))}; invoke(t199373, NM(56), SITE(131520), t199374, uint32_t(1)); }); })) && !truthy(({ const Value t199375 = bri_90226; ({ const Value t199376[] = {Value(function(w15061, "", 1, {i_90230, s2_90231, f3_90233}, 2))}; invoke(t199375, NM(56), SITE(131521), t199376, uint32_t(1)); }); }))) && !truthy(({ const Value t199377 = get(out10_90205, NM(75), SITE(131522)); ({ const Value t199378[] = {Value(function(w15062, "", 1, {s2_90231, f3_90233}, 2))}; invoke(t199377, NM(56), SITE(131523), t199378, uint32_t(1)); }); })))) {
(void)({ const Value t199379 = runs5_90225; ({ const Value t199380[] = {made(SHAPE(2085), {Value(Jmin(num(s2_90231), num(f3_90233))), Value(Jmax(num(s2_90231), num(f3_90233))), Value(0.0), Value(1.0), Value(function(w15063, "up", 1, {s2_90231}, 2))})}; invoke(t199379, NM(2), SITE(131524), t199380, uint32_t(1)); }); });
}
}
}
}
for (Walk t199381(runs5_90225); t199381.next();) { Value g_90238 = t199381.now();
{
Box* ga_90239 = box(get(g_90238, NM(126), SITE(131525))); Box* gb_90240 = box(get(g_90238, NM(127), SITE(131526)));
Value to2_90241 = (equal(get(g_90238, NM(57), SITE(131529)), Value(2.0)) ? Value(array()) : ({ const Value t199382 = get(out10_90205, NM(75), SITE(131527)); ({ const Value t199383[] = {Value(function(w15064, "", 1, {}, 2))}; invoke(t199382, NM(53), SITE(131528), t199383, uint32_t(1)); }); }));
for (Walk t199384(to2_90241); t199384.next();) { Value i_90250 = t199384.now();
{
if ((({ Value t199385 = get(i_90250, NM(78), SITE(131530)); less(t199385, Value((num(gb_90240->v) - 1.0)), 3); }) && ({ Value t199386 = get(i_90250, NM(78), SITE(131531)); less(t199386, add(gb_90240->v, Value(32.0)), 0); }))) {
(void)(gb_90240->v = get(i_90250, NM(78), SITE(131532)));
}
if ((({ Value t199387 = get(i_90250, NM(76), SITE(131533)); less(t199387, add(ga_90239->v, Value(1.0)), 2); }) && ({ Value t199388 = get(i_90250, NM(76), SITE(131534)); less(t199388, Value((num(ga_90239->v) - 32.0)), 1); }))) {
(void)(ga_90239->v = get(i_90250, NM(76), SITE(131535)));
}
}
}
double x02_90242 = Jmax(num(ga_90239->v), num(a2_90206)); double x12_90243 = Jmin(num(gb_90240->v), num(b_90207));
if (((x12_90243 - x02_90242) < 0.5)) {
continue;
}
Value o_90245 = Value(function(w15066, "o", 1, {to2_90241, side7_90224, self}, 2)); Value l_90248 = f15057(x02_90242, x12_90243, 10.0);
if (equal(get(g_90238, NM(57), SITE(131536)), Value(2.0))) {
{
{ Box* X_90263 = box(Value((std::ceil(((x02_90242 + 0.9) / 5.0)) * 5.0)));
for (bool t199389 = false;; t199389 = true) { if (t199389) { X_90263 = box(X_90263->v); (void)(X_90263->v = add(X_90263->v, Value(5.0)));
 } if (!less(X_90263->v, Value(x12_90243), 0)) break;
if (((({ Value t199390 = add(X_90263->v, Value(1.7)); less(t199390, get(g_90238, NM(127), SITE(131537)), 0); }) && !truthy(({ const Value t199391 = bri_90226; ({ const Value t199392[] = {Value(function(w15069, "", 1, {Value(reinterpret_cast<uint64_t>(X_90263), 0)}, 2))}; invoke(t199391, NM(56), SITE(131538), t199392, uint32_t(1)); }); }))) && !truthy(({ const Value t199393 = runs5_90225; ({ const Value t199394[] = {Value(function(w15070, "", 1, {Value(reinterpret_cast<uint64_t>(X_90263), 0)}, 2))}; invoke(t199393, NM(56), SITE(131539), t199394, uint32_t(1)); }); })))) {
{
Value p_90266 = ({ const Value t199395[] = {X_90263->v}; call(C6_90212, undefined, t199395, uint32_t(1)); });
(void)({ const Value t199396 = self; ({ const Value t199397[] = {L3_90203, p_90266, at15_90204, ({ const Value t199398[] = {p_90266}; call(o_90245, undefined, t199398, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t199399 = self; ({ const Value t199400[] = {WALL6_90209, Value(0.6)}; invoke(t199399, NM(310), SITE(131540), t199400, uint32_t(2)); }); })}; invoke(t199396, NM(1031), SITE(131541), t199397, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_90267 = 0.0;
for (; ({ double t199402 = (i_90267 + 1.0); less(Value(t199402), lengthOf(l_90248, SITE(131542)), 0); }); (i_90267 = (i_90267 + 1.0))) {
{
Value A3_90268 = element(l_90248, i_90267); Value B13_90269 = element(l_90248, (i_90267 + 1.0));
if (equal(get(g_90238, NM(57), SITE(131543)), Value(1.0))) {
{
Value f3_90276 = Value(function(w15072, "f3", 1, {C6_90212, o_90245, self}, 2)); Value fa_90277 = ({ const Value t199403[] = {A3_90268}; call(f3_90276, undefined, t199403, uint32_t(1)); }); Value fb2_90278 = ({ const Value t199404[] = {B13_90269}; call(f3_90276, undefined, t199404, uint32_t(1)); });
if ((Jmin(num(fa_90277), num(fb2_90278)) < (-0.2))) {
(void)({ const Value t199405 = L3_90203; ({ const Value t199406[] = {f15068(A3_90268, 0.0, fa_90277, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, 0.0, fb2_90278, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, 0.0, Value((-0.1)), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(A3_90268, 0.0, Value((-0.1)), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15054(WALL6_90209, 0.86), Value(3.0)}; invoke(t199405, NM(1663), SITE(131544), t199406, uint32_t(6)); }); });
}
(void)f15071((-0.1), 0.78, f15054(WALL6_90209, 0.92), MISSING, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
(void)f15071(0.78, 0.78, ({ const Value t199407 = self; ({ const Value t199408[] = {f15054(WALL6_90209, 1.06), Value(0.9)}; invoke(t199407, NM(310), SITE(131545), t199408, uint32_t(2)); }); }), 0.0, 0.42, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
(void)f15071(0.78, (-0.6), f15054(WALL6_90209, 0.7), 0.42, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
}
} else {
{
(void)f15071(0.44, 0.74, G.STEEL8_3970, MISSING, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
(void)f15071(0.74, 0.77, G.WHITE30_3972, MISSING, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
}
}
}
} }
if (!truthy(get(g_90238, NM(57), SITE(131546)))) {
{ double X_90281 = (std::ceil((x02_90242 / 5.0)) * 5.0);
for (; (X_90281 < x12_90243); (void)(X_90281 = (X_90281 + 5.0))) {
{
Value p_90282 = ({ const Value t199410[] = {Value(X_90281)}; call(C6_90212, undefined, t199410, uint32_t(1)); }); Value u_90283 = f15065(Value(X_90281), gb_90240, g_90238, ga_90239);
if (less(u_90283, Value(0.15), 1)) {
{
double b2_90284 = Jmin((-0.5), (num(({ const Value t199411 = self; ({ const Value t199412[] = {p_90282, ({ Value t199414 = ({ const Value t199413[] = {p_90282}; call(o_90245, undefined, t199413, uint32_t(1)); }); add(t199414, Value((num(side7_90224) * 0.06))); })}; invoke(t199411, NM(2245), SITE(131547), t199412, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t199415 = self; ({ const Value t199416[] = {L3_90203, p_90282, at15_90204, ({ Value t199418 = ({ const Value t199417[] = {p_90282}; call(o_90245, undefined, t199417, uint32_t(1)); }); add(t199418, Value((num(side7_90224) * 0.06))); }), Value(0.1), Value((((0.5 + f15067(Value(X_90281), g_90238, to2_90241)) * num(u_90283)) - b2_90284)), Value(0.1), G.POLE4_3971, Value(b2_90284)}; invoke(t199415, NM(1031), SITE(131548), t199416, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t199419 = E2_90208; ({ const Value t199420[] = {add(a2_90206, Value(1.0))}; invoke(t199419, NM(1532), SITE(131549), t199420, uint32_t(1)); }); }))) {
{
Value ch2_90285 = ({ const Value t199421 = get(self, NM(4), SITE(131550)); ({ const Value t199422[] = {add(a2_90206, Value(1.0))}; invoke(t199421, NM(118), SITE(131551), t199422, uint32_t(1)); }); }); Value m3_90286 = (less(side7_90224, Value(0.0), 1) ? ({ Value t199423 = get(ch2_90285, NM(129), SITE(131552)); add(t199423, get(ch2_90285, NM(76), SITE(131553))); }) : Value(0.0)); Value l_90287 = (less(side7_90224, Value(0.0), 0) ? ({ const Value t199424 = get(self, NM(152), SITE(131554)); ({ const Value t199425[] = {a2_90206, b_90207}; invoke(t199424, NM(1713), SITE(131555), t199425, uint32_t(2)); }); }) : ({ const Value t199426 = get(self, NM(152), SITE(131556)); ({ const Value t199427[] = {Value((num(m3_90286) - num(b_90207))), Value((num(m3_90286) - num(a2_90206)))}; invoke(t199426, NM(1713), SITE(131557), t199427, uint32_t(2)); }); }));
for (Walk t199428(l_90287); t199428.next();) { Value q2_90288 = t199428.now();
{
Value X_90289 = (less(side7_90224, Value(0.0), 0) ? get(q2_90288, NM(78), SITE(131558)) : Value((num(m3_90286) - num(get(q2_90288, NM(78), SITE(131559))))));
if (truthy(({ const Value t199437 = ({ const Value t199434 = ({ const Value t199433 = ({ const Value t199432 = ({ const Value t199429 = get(q2_90288, NM(1423), SITE(131560)); truthy(t199429) ? t199429 : Value(less(get(q2_90288, NM(139), SITE(131561)), Value(46.0), 0)); }); truthy(t199432) ? t199432 : Value(!truthy(({ const Value t199430 = E2_90208; ({ const Value t199431[] = {get(q2_90288, NM(65), SITE(131562))}; invoke(t199430, NM(1429), SITE(131563), t199431, uint32_t(1)); }); }))); }); truthy(t199433) ? t199433 : Value(less(X_90289, a2_90206, 0)); }); truthy(t199434) ? t199434 : Value(less(X_90289, b_90207, 3)); }); truthy(t199437) ? t199437 : Value(!truthy(({ const Value t199435 = E2_90208; ({ const Value t199436[] = {X_90289, get(q2_90288, NM(139), SITE(131564)), side7_90224}; invoke(t199435, NM(1471), SITE(131565), t199436, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_90290 = ({ const Value t199438 = self; ({ const Value t199439[] = {X_90289, out10_90205}; invoke(t199438, NM(194), SITE(131566), t199439, uint32_t(2)); }); }); Value e_90291 = (less(side7_90224, Value(0.0), 0) ? get(p_90290, NM(1698), SITE(131567)) : get(p_90290, NM(1714), SITE(131568))); double o1_90292 = (less(side7_90224, Value(0.0), 0) ? ((num(get(q2_90288, NM(139), SITE(131569))) - 30.0) + 2.0) : ((num(({ Value t199440 = get(p_90290, NM(1699), SITE(131570)); add(t199440, get(q2_90288, NM(139), SITE(131571))); })) - 35.6) + 2.0)); Value col_90293 = ({ const Value t199441 = self; ({ const Value t199442[] = {({ const Value t199443[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t199444 = self; ({ const Value t199445[] = {X_90289, Value(56.0), Value(0.0), side7_90224}; invoke(t199444, NM(1703), SITE(131572), t199445, uint32_t(4)); }); }), NM(160), SITE(131573)), Value(0.4)}; call(G.mixc11_3969, undefined, t199443, uint32_t(3)); }), Value(0.6)}; invoke(t199441, NM(310), SITE(131574), t199442, uint32_t(2)); }); }); Value P15_90294 = Value(function(w15073, "P15", 2, {e_90291, X_90289, out10_90205, at15_90204, side7_90224, self}, 2));
{ double o_90299 = (num(e_90291) - 0.05);
for (; (o_90299 < o1_90292); (void)(o_90299 = (o_90299 + 2.5))) {
{
double u_90300 = Jmin(o1_90292, (o_90299 + 2.5));
for (Walk t199447(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t199447.next();) { const Value t199448 = listOf(t199447.now()); Value d0_90301 = element(t199448, 0.0); Value d1_90302 = element(t199448, 1.0);
{
Value s0_90303 = (less(side7_90224, Value(0.0), 0) ? d1_90302 : d0_90301); Value s1_90304 = (less(side7_90224, Value(0.0), 0) ? d0_90301 : d1_90302);
(void)({ const Value t199449 = L3_90203; ({ const Value t199450[] = {({ const Value t199451[] = {Value(o_90299), s0_90303}; call(P15_90294, undefined, t199451, uint32_t(2)); }), ({ const Value t199452[] = {Value(o_90299), s1_90304}; call(P15_90294, undefined, t199452, uint32_t(2)); }), ({ const Value t199453[] = {Value(u_90300), s1_90304}; call(P15_90294, undefined, t199453, uint32_t(2)); }), ({ const Value t199454[] = {Value(u_90300), s0_90303}; call(P15_90294, undefined, t199454, uint32_t(2)); }), col_90293, Value(0.0), listed({add(X_90289, d0_90301), Value(o_90299)}), listed({add(X_90289, d1_90302), Value(o_90299)}), listed({add(X_90289, d1_90302), Value(u_90300)}), listed({add(X_90289, d0_90301), Value(u_90300)})}; invoke(t199449, NM(1663), SITE(131575), t199450, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t199455(({ const Value t199456 = E2_90208; ({ const Value t199457[] = {a2_90206, b_90207, side7_90224}; invoke(t199456, NM(1468), SITE(131576), t199457, uint32_t(3)); }); })); t199455.next();) { Value q2_90305 = t199455.now();
if (!truthy(get(q2_90305, NM(130), SITE(131577)))) {
{
Value l_90306 = ({ double t199458 = Jmax(num(a2_90206), num(get(q2_90305, NM(126), SITE(131578)))); f15057(t199458, Jmin(num(b_90207), num(get(q2_90305, NM(127), SITE(131579)))), 2.5); }); Value tar5_90309 = ({ const Value t199462 = get(({ const Value t199460 = ({ const Value t199459[] = {get(self, NM(4), SITE(131580))}; call(G.ageOf_1619, undefined, t199459, uint32_t(1)); }); ({ const Value t199461[] = {get(q2_90305, NM(78), SITE(131581))}; invoke(t199460, NM(122), SITE(131582), t199461, uint32_t(1)); }); }), NM(318), SITE(131583)); ({ const Value t199463[] = {Value(function(w15076, "", 1, {}, 2))}; invoke(t199462, NM(16), SITE(131584), t199463, uint32_t(1)); }); }); Value col_90310 = ({ const Value t199464 = self; ({ const Value t199465[] = {(truthy(get(q2_90305, NM(1427), SITE(131588))) ? tar5_90309 : ({ const Value t199466[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t199467 = self; ({ const Value t199468[] = {get(q2_90305, NM(78), SITE(131585)), Value(46.0), Value(0.0), side7_90224}; invoke(t199467, NM(1703), SITE(131586), t199468, uint32_t(4)); }); }), NM(160), SITE(131587)), Value(0.1)}; call(G.mixc11_3969, undefined, t199466, uint32_t(3)); })), Value(0.95)}; invoke(t199464, NM(310), SITE(131589), t199465, uint32_t(2)); }); });
{ double i_90314 = 0.0;
for (; ({ double t199470 = (i_90314 + 1.0); less(Value(t199470), lengthOf(l_90306, SITE(131590)), 0); }); (i_90314 = (i_90314 + 1.0))) {
{
Value A3_90315 = element(l_90306, i_90314); Value B13_90316 = element(l_90306, (i_90314 + 1.0)); bool j_90319 = less(side7_90224, Value(0.0), 0); double k0_90320 = double(j_90319); double k1_90321 = (1.0 - k0_90320);
(void)({ const Value t199471 = L3_90203; ({ const Value t199472[] = {(j_90319 ? f15077(A3_90315, 1.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(A3_90315, 0.0, C6_90212, at15_90204, side7_90224, q2_90305)), (j_90319 ? f15077(A3_90315, 0.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(A3_90315, 1.0, C6_90212, at15_90204, side7_90224, q2_90305)), (j_90319 ? f15077(B13_90316, 0.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(B13_90316, 1.0, C6_90212, at15_90204, side7_90224, q2_90305)), (j_90319 ? f15077(B13_90316, 1.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(B13_90316, 0.0, C6_90212, at15_90204, side7_90224, q2_90305)), col_90310, Value(0.0), f15078(A3_90315, k0_90320, side7_90224), f15078(A3_90315, k1_90321, side7_90224), f15078(B13_90316, k1_90321, side7_90224), f15078(B13_90316, k0_90320, side7_90224)}; invoke(t199471, NM(1663), SITE(131591), t199472, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 117263
Value w15107(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90571 = c.fn->held_()[0]; const Value ch2_90533 = c.fn->held_()[1];  Value e_90572 = c[0]; 
return Value(({ double t200037 = std::fabs(({ Value t200036 = get(e_90572, NM(78), SITE(132106)); (num(t200036) - f15106(q2_90571, ch2_90533)); })); less(Value(t200037), add(get(G.STOP_813, NM(131), SITE(132107)), Value(20.0)), 0); }));
}
// raw 118478
Value f15245(Value c2_91432) { 
return glue({TX(2477), ({ const Value t202080 = c2_91432; ({ const Value t202081[] = {Value(function(w15246, "", 1, {}, 2))}; invoke(t202080, NM(16), SITE(134390), t202081, uint32_t(1)); }); }), TX(22)});
}
// pipe 118544
Value w15257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91480 = c[0]; Value y_91481 = c[1]; Value r_91482 = c[2]; Value t202171 = c[3]; if (t202171.undef()) t202171 = r_91482; Value ry_91483 = t202171; Value t202172 = c[4]; if (t202172.undef()) t202172 = Value(true); Value both_91484 = t202172; 
Value F7_91486 = (truthy(both_91484) ? TX(246) : TX(329));
(void)({ const Value t202173 = self; const Value t202174 = element(t202173, F7_91486); ({ const Value t202175[] = {f15258(r_91482, ry_91483, x_91480, y_91481), TX(2602)}; call(t202174, t202173, t202175, uint32_t(2)); }); });
(void)({ const Value t202176 = self; const Value t202177 = element(t202176, F7_91486); ({ const Value t202178[] = {({ double t202179 = (num(r_91482) * 0.82); f15258(Value(t202179), Value((num(ry_91483) * 0.82)), x_91480, y_91481); }), TX(242)}; call(t202177, t202176, t202178, uint32_t(2)); }); });
(void)({ const Value t202180 = self; const Value t202181 = element(t202180, (truthy(both_91484) ? TX(9002) : TX(2450))); ({ const Value t202182[] = {f15258(r_91482, ry_91483, x_91480, y_91481), Value(0.4), TX(242), Value(0.8)}; call(t202181, t202180, t202182, uint32_t(4)); }); });
return undefined;
}
// function 119794
Value w15290(const Call& c) { (void)c;     Value q2_91608 = c[0]; 
return ({ const Value t202362 = q2_91608; ({ const Value t202363[] = {TX(1)}; invoke(t202362, NM(17), SITE(134503), t202363, uint32_t(1)); }); });
}
// back 120335
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91708 = c[0]; 
(void)({ const Value t202722 = P15_91708; ({ const Value t202723[] = {TX(9044), Value(0.5), TX(2576), Value(0.7)}; invoke(t202722, NM(204), SITE(134619), t202723, uint32_t(4)); }); });
(void)({ const Value t202724[] = {P15_91708, TX(9045)}; call(G.line5_4048, undefined, t202724, uint32_t(2)); });
(void)({ const Value t202725 = P15_91708; ({ const Value t202726[] = {({ const Value t202727[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_4027, undefined, t202727, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202725, NM(202), SITE(134620), t202726, uint32_t(3)); }); });
(void)({ const Value t202728 = P15_91708; ({ const Value t202729[] = {({ const Value t202730[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx2_4025, undefined, t202730, uint32_t(5)); }), TX(363), Value(0.85)}; invoke(t202728, NM(202), SITE(134621), t202729, uint32_t(3)); }); });
(void)({ const Value t202731[] = {P15_91708, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9046), Value(false), Value(3.0), TX(8997)}; call(G.lam_7252, undefined, t202731, uint32_t(6)); });
(void)({ const Value t202732 = P15_91708; ({ const Value t202733[] = {TX(362), ({ const Value t202734[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx2_4025, undefined, t202734, uint32_t(5)); })}; invoke(t202732, NM(287), SITE(134622), t202733, uint32_t(2)); }); });
(void)({ const Value t202735 = P15_91708; ({ const Value t202736[] = {({ const Value t202737[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_4027, undefined, t202737, uint32_t(5)); }), TX(2581)}; invoke(t202735, NM(202), SITE(134623), t202736, uint32_t(2)); }); });
for (Walk t202738(listed({Value(56.0), Value(47.0)})); t202738.next();) { Value x_91709 = t202738.now();
(void)({ const Value t202739 = P15_91708; ({ const Value t202740[] = {({ const Value t202741[] = {x_91709, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov2_4026, undefined, t202741, uint32_t(4)); }), TX(2619)}; invoke(t202739, NM(127), SITE(134624), t202740, uint32_t(2)); }); });
}
for (Walk t202742(listed({Value(56.0), Value(47.0)})); t202742.next();) { Value x_91710 = t202742.now();
(void)({ const Value t202743 = P15_91708; ({ const Value t202744[] = {({ const Value t202745[] = {x_91710, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov2_4026, undefined, t202745, uint32_t(4)); }), TX(242)}; invoke(t202743, NM(127), SITE(134625), t202744, uint32_t(2)); }); });
}
(void)({ const Value t202746 = P15_91708; ({ const Value t202747[] = {({ const Value t202748[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx2_4025, undefined, t202748, uint32_t(5)); }), TX(8997)}; invoke(t202746, NM(127), SITE(134626), t202747, uint32_t(2)); }); });
return undefined;
}
// lid 120783
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91795 = c[0]; 
(void)({ const Value t203173 = P15_91795; ({ const Value t203174[] = {({ const Value t203175[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_4024, undefined, t203175, uint32_t(6)); }), TX(2632), Value(0.9)}; invoke(t203173, NM(202), SITE(134759), t203174, uint32_t(3)); }); });
(void)({ const Value t203176 = P15_91795; ({ const Value t203177[] = {({ const Value t203178[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_4024, undefined, t203178, uint32_t(8)); }), TX(2632), Value(0.5)}; invoke(t203176, NM(202), SITE(134760), t203177, uint32_t(3)); }); });
return undefined;
}
// nose 121616
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91935 = c[0]; 
Value v_91936 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4930(P15_91935, v_91936, made(SHAPE(2125), {Value(3.0), Value(0.0)}));
(void)({ const Value t204218[] = {P15_91935, ({ Arr* t204219 = array(1); spread(t204219, v_91936); const Value t204219r = call(G.pan2_4027, undefined, t204219->a, uint32_t(t204219->n)); keep(t204219); t204219r; }), Value(function(w15423, "", 0, {P15_91935}, 2))}; call(G.inside9_4032, undefined, t204218, uint32_t(3)); });
(void)({ const Value t204220 = P15_91935; ({ const Value t204221[] = {({ const Value t204222[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx2_4025, undefined, t204222, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t204220, NM(202), SITE(135052), t204221, uint32_t(3)); }); });
(void)({ Value t204224 = ({ const Value t204223[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx2_4025, undefined, t204223, uint32_t(5)); }); f4912(P15_91935, t204224, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t204225 = P15_91935; ({ const Value t204226[] = {TX(1937), ({ const Value t204227[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx2_4025, undefined, t204227, uint32_t(5)); })}; invoke(t204225, NM(287), SITE(135053), t204226, uint32_t(2)); }); });
(void)({ const Value t204228 = P15_91935; ({ const Value t204229[] = {TX(9131), Value(0.6), TX(2576), Value(0.4)}; invoke(t204228, NM(204), SITE(135054), t204229, uint32_t(4)); }); });
(void)({ const Value t204230[] = {P15_91935, ({ const Value t204231[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_4027, undefined, t204231, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4050, undefined, t204230, uint32_t(4)); });
(void)({ const Value t204232[] = {P15_91935, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_4042, undefined, t204232, uint32_t(4)); });
return undefined;
}
// lamps 122324
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92043 = c[0]; 
(void)({ const Value t204803 = ({ const Value t204802[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_4110, undefined, t204802, uint32_t(5)); }); ({ const Value t204804[] = {P16_92043}; call(t204803, undefined, t204804, uint32_t(1)); }); });
(void)({ const Value t204805[] = {P16_92043, ({ const Value t204806[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_4027, undefined, t204806, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_4050, undefined, t204805, uint32_t(4)); });
(void)({ const Value t204807[] = {P16_92043, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2603), Value(0.5), Value(1.4)}; call(G.slats_4049, undefined, t204807, uint32_t(9)); });
(void)({ const Value t204808 = P16_92043; ({ const Value t204809[] = {({ const Value t204810[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov2_4026, undefined, t204810, uint32_t(3)); }), TX(242)}; invoke(t204808, NM(127), SITE(135214), t204809, uint32_t(2)); }); });
(void)f4922(P16_92043, 84.0, 50.0, 4.6);
return undefined;
}
// nose 122520
Value w15486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92084 = c[0]; 
(void)f4945(P15_92084, made(SHAPE(2134), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2619), listed({Value(50.0), Value(88.0), TX(363)}), Value(function(w15487, "lamps", 1, {}, 0)), TX(40), Value(1.0)}));
(void)({ const Value t205013 = P15_92084; ({ const Value t205014[] = {({ const Value t205015[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4025, undefined, t205015, uint32_t(5)); }), TX(2632)}; invoke(t205013, NM(202), SITE(135282), t205014, uint32_t(2)); }); });
(void)({ const Value t205016 = P15_92084; ({ const Value t205017[] = {({ const Value t205018[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4025, undefined, t205018, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t205016, NM(266), SITE(135283), t205017, uint32_t(4)); }); });
(void)({ const Value t205019 = P15_92084; ({ const Value t205020[] = {({ const Value t205021[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx2_4025, undefined, t205021, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t205019, NM(202), SITE(135284), t205020, uint32_t(2)); }); });
{ double x_92087 = 12.0;
for (; (x_92087 < 96.0); (void)(x_92087 = (x_92087 + 21.0))) {
(void)({ const Value t205023 = P15_92084; ({ const Value t205024[] = {({ const Value t205025[] = {Value(x_92087), Value(308.0), Value(3.0)}; call(G.ov2_4026, undefined, t205025, uint32_t(3)); }), (truthy(Jmod(x_92087, 2.0)) ? TX(365) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t205023, NM(127), SITE(135285), t205024, uint32_t(2)); }); });
} }
(void)({ const Value t205026 = P15_92084; ({ const Value t205027[] = {({ const Value t205028[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx2_4025, undefined, t205028, uint32_t(5)); }), TX(2632), Value(0.9)}; invoke(t205026, NM(202), SITE(135286), t205027, uint32_t(3)); }); });
return undefined;
}
// back 122938
Value w15523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92174 = c[0]; 
(void)({ const Value t205419 = P15_92174; ({ const Value t205420[] = {({ const Value t205421[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4025, undefined, t205421, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.12), TX(263), Value(0.1)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.9), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t205419, NM(1868), SITE(135411), t205420, uint32_t(4)); }); });
(void)f4932(P15_92174, 121.0, 132.0, 395.0, made(SHAPE(2126), {listed({Value(30.0), Value(74.0)})}));
{ double y_92175 = 150.0;
for (; (y_92175 < 390.0); (void)(y_92175 = (y_92175 + 22.0))) {
(void)({ const Value t205423 = P15_92174; ({ const Value t205424[] = {glue({TX(9145), Value(y_92175), TX(9146), Value((y_92175 - 3.0))}), Value(1.6), TX(2581), Value(0.8)}; invoke(t205423, NM(570), SITE(135412), t205424, uint32_t(4)); }); });
} }
(void)f4933(P15_92174, 128.0, undefined);
(void)({ const Value t205425[] = {P15_92174, Value(138.0)}; call(G.sheets_4102, undefined, t205425, uint32_t(2)); });
(void)({ const Value t205426[] = {P15_92174, Value(118.0), Value(398.6)}; call(G.tops_4104, undefined, t205426, uint32_t(3)); });
return undefined;
}
// draw 125111
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92629 = c[0]; 
Value R5_92630 = ({ const Value t208330[] = {TX(9513)}; call(G.m_4157, undefined, t208330, uint32_t(1)); });
(void)({ const Value t208331 = P15_92629; ({ const Value t208332[] = {R5_92630, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t208331, NM(204), SITE(136414), t208332, uint32_t(4)); }); });
(void)({ const Value t208333 = P15_92629; ({ const Value t208334[] = {R5_92630, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t208333, NM(204), SITE(136415), t208334, uint32_t(4)); }); });
(void)({ const Value t208335 = P15_92629; ({ const Value t208336[] = {({ const Value t208337[] = {TX(9514)}; call(G.s_4156, undefined, t208337, uint32_t(1)); }), Value(3.5), TX(2581), Value(1.0)}; invoke(t208335, NM(204), SITE(136416), t208336, uint32_t(4)); }); });
(void)({ const Value t208338 = P15_92629; ({ const Value t208339[] = {({ const Value t208340[] = {TX(9515)}; call(G.s_4156, undefined, t208340, uint32_t(1)); }), TX(242)}; invoke(t208338, NM(202), SITE(136417), t208339, uint32_t(2)); }); });
{ double i_92632 = (-2.0);
for (; (i_92632 < 3.0); (i_92632 = (i_92632 + 1.0))) {
(void)({ const Value t208342 = P15_92629; ({ const Value t208343[] = {({ const Value t208344[] = {Value((i_92632 * 2.6)), Value((20.6 - (std::fabs(i_92632) * 0.2))), Value(0.5)}; call(G.ring4_4159, undefined, t208344, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t208342, NM(202), SITE(136418), t208343, uint32_t(3)); }); });
} }
(void)({ const Value t208345 = P15_92629; ({ const Value t208346[] = {({ const Value t208347[] = {TX(9516)}; call(G.s_4156, undefined, t208347, uint32_t(1)); }), TX(2581)}; invoke(t208345, NM(127), SITE(136419), t208346, uint32_t(2)); }); });
(void)({ const Value t208348 = P15_92629; ({ const Value t208349[] = {({ const Value t208350[] = {TX(9517)}; call(G.s_4156, undefined, t208350, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t208348, NM(202), SITE(136420), t208349, uint32_t(2)); }); });
(void)({ const Value t208351 = P15_92629; ({ const Value t208352[] = {TX(9518), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t208351, NM(204), SITE(136421), t208352, uint32_t(4)); }); });
Value H6_92631 = ({ const Value t208353[] = {TX(9519)}; call(G.m_4157, undefined, t208353, uint32_t(1)); });
(void)({ const Value t208354 = P15_92629; ({ const Value t208355[] = {H6_92631, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t208354, NM(202), SITE(136422), t208355, uint32_t(2)); }); });
(void)({ const Value t208356 = P15_92629; ({ const Value t208357[] = {H6_92631, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t208356, NM(266), SITE(136423), t208357, uint32_t(4)); }); });
(void)({ const Value t208358 = P15_92629; ({ const Value t208359[] = {H6_92631, Value(0.35), TX(242), Value(0.8)}; invoke(t208358, NM(204), SITE(136424), t208359, uint32_t(4)); }); });
(void)({ const Value t208360 = P15_92629; ({ const Value t208361[] = {({ const Value t208362[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring4_4159, undefined, t208362, uint32_t(3)); }), TX(242)}; invoke(t208360, NM(202), SITE(136425), t208361, uint32_t(2)); }); });
(void)({ const Value t208363 = P15_92629; ({ const Value t208364[] = {({ const Value t208365[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring4_4159, undefined, t208365, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t208363, NM(202), SITE(136426), t208364, uint32_t(3)); }); });
(void)({ const Value t208366 = P15_92629; ({ const Value t208367[] = {({ const Value t208368[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4159, undefined, t208368, uint32_t(3)); }), TX(46)}; invoke(t208366, NM(202), SITE(136427), t208367, uint32_t(2)); }); });
(void)({ const Value t208369 = P15_92629; ({ const Value t208370[] = {({ const Value t208371[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4159, undefined, t208371, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208369, NM(204), SITE(136428), t208370, uint32_t(4)); }); });
(void)({ const Value t208372 = P15_92629; ({ const Value t208373[] = {({ const Value t208374[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring4_4159, undefined, t208374, uint32_t(3)); }), TX(242)}; invoke(t208372, NM(202), SITE(136429), t208373, uint32_t(2)); }); });
(void)({ const Value t208375 = P15_92629; ({ const Value t208376[] = {({ const Value t208377[] = {TX(9520)}; call(G.s_4156, undefined, t208377, uint32_t(1)); }), TX(46)}; invoke(t208375, NM(202), SITE(136430), t208376, uint32_t(2)); }); });
(void)({ const Value t208378 = P15_92629; ({ const Value t208379[] = {({ const Value t208380[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_4160, undefined, t208380, uint32_t(5)); }), TX(242)}; invoke(t208378, NM(127), SITE(136431), t208379, uint32_t(2)); }); });
(void)({ const Value t208381 = P15_92629; ({ const Value t208382[] = {({ const Value t208383[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring4_4159, undefined, t208383, uint32_t(3)); }), TX(2603)}; invoke(t208381, NM(202), SITE(136432), t208382, uint32_t(2)); }); });
return undefined;
}
// draw 125942
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92835 = c[0]; 
(void)({ const Value t210096 = P15_92835; ({ const Value t210097[] = {({ const Value t210098[] = {TX(9894)}; call(G.s_4156, undefined, t210098, uint32_t(1)); }), TX(242), Value(0.0)}; invoke(t210096, NM(127), SITE(137019), t210097, uint32_t(3)); }); });
(void)({ const Value t210099 = P15_92835; ({ const Value t210100[] = {({ const Value t210101[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring4_4159, undefined, t210101, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t210099, NM(204), SITE(137020), t210100, uint32_t(4)); }); });
(void)({ const Value t210102 = P15_92835; ({ const Value t210103[] = {({ const Value t210104[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring4_4159, undefined, t210104, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t210102, NM(204), SITE(137021), t210103, uint32_t(4)); }); });
(void)({ const Value t210105 = P15_92835; ({ const Value t210106[] = {({ const Value t210107[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring4_4159, undefined, t210107, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t210105, NM(204), SITE(137022), t210106, uint32_t(4)); }); });
(void)({ const Value t210108 = P15_92835; ({ const Value t210109[] = {({ const Value t210110[] = {TX(9895)}; call(G.s_4156, undefined, t210110, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t210108, NM(127), SITE(137023), t210109, uint32_t(2)); }); });
(void)({ const Value t210111 = P15_92835; ({ const Value t210112[] = {({ const Value t210113[] = {TX(9896)}; call(G.m_4157, undefined, t210113, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t210111, NM(202), SITE(137024), t210112, uint32_t(2)); }); });
(void)({ const Value t210114 = P15_92835; ({ const Value t210115[] = {({ const Value t210116[] = {TX(9897)}; call(G.m_4157, undefined, t210116, uint32_t(1)); }), TX(242)}; invoke(t210114, NM(202), SITE(137025), t210115, uint32_t(2)); }); });
(void)({ const Value t210117 = P15_92835; ({ const Value t210118[] = {({ const Value t210119[] = {TX(9898)}; call(G.s_4156, undefined, t210119, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t210117, NM(570), SITE(137026), t210118, uint32_t(4)); }); });
Value H6_92836 = ({ const Value t210120[] = {TX(9899)}; call(G.m_4157, undefined, t210120, uint32_t(1)); });
(void)({ const Value t210121 = P15_92835; ({ const Value t210122[] = {H6_92836, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t210121, NM(202), SITE(137027), t210122, uint32_t(2)); }); });
(void)({ const Value t210123 = P15_92835; ({ const Value t210124[] = {H6_92836, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t210123, NM(266), SITE(137028), t210124, uint32_t(4)); }); });
(void)({ const Value t210125 = P15_92835; ({ const Value t210126[] = {H6_92836, Value(0.35), TX(242), Value(0.8)}; invoke(t210125, NM(204), SITE(137029), t210126, uint32_t(4)); }); });
(void)({ const Value t210127 = P15_92835; ({ const Value t210128[] = {({ const Value t210129[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring4_4159, undefined, t210129, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t210127, NM(204), SITE(137030), t210128, uint32_t(4)); }); });
return undefined;
}
// key7 126357
Value f15721(double x_92939, double y_92940, Value c2_92941, Value P15_92928) { Globals& G = *now_; 
(void)({ const Value t210942 = P15_92928; ({ const Value t210943[] = {({ const Value t210944[] = {Value(x_92939), Value(y_92940), Value(1.15)}; call(G.ring4_4159, undefined, t210944, uint32_t(3)); }), TX(242)}; invoke(t210942, NM(202), SITE(137327), t210943, uint32_t(2)); }); });
(void)({ const Value t210945 = P15_92928; ({ const Value t210946[] = {({ const Value t210947[] = {Value(x_92939), Value(y_92940), Value(0.9)}; call(G.ring4_4159, undefined, t210947, uint32_t(3)); }), c2_92941}; invoke(t210945, NM(202), SITE(137328), t210946, uint32_t(2)); }); });
return undefined;
}
// bonnet 126542
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92986 = c[0]; 
Value d_92987 = ({ const Value t211268[] = {TX(10095)}; call(G.s_4156, undefined, t211268, uint32_t(1)); });
(void)({ const Value t211269 = P15_92986; ({ const Value t211270[] = {d_92987}; invoke(t211269, NM(202), SITE(137445), t211270, uint32_t(1)); }); });
(void)({ const Value t211271 = P15_92986; ({ const Value t211272[] = {d_92987, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t211271, NM(266), SITE(137446), t211272, uint32_t(4)); }); });
(void)({ const Value t211273 = P15_92986; ({ const Value t211274[] = {({ const Value t211275[] = {TX(10096)}; call(G.s_4156, undefined, t211275, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211273, NM(204), SITE(137447), t211274, uint32_t(4)); }); });
(void)({ const Value t211276 = P15_92986; ({ const Value t211277[] = {({ const Value t211278[] = {TX(10097)}; call(G.s_4156, undefined, t211278, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211276, NM(204), SITE(137448), t211277, uint32_t(4)); }); });
(void)({ const Value t211279 = P15_92986; ({ const Value t211280[] = {({ const Value t211281[] = {TX(10098)}; call(G.s_4156, undefined, t211281, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211279, NM(202), SITE(137449), t211280, uint32_t(3)); }); });
(void)({ const Value t211282 = P15_92986; ({ const Value t211283[] = {({ const Value t211284[] = {TX(10099)}; call(G.s_4156, undefined, t211284, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211282, NM(202), SITE(137450), t211283, uint32_t(3)); }); });
return undefined;
}
// back3 127026
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93234 = c[0]; Value d_93235 = c[1]; Value y02_93236 = c[2]; Value y12_93237 = c[3]; 
if (truthy(get(get(P15_93234, NM(143), SITE(137761)), NM(720), SITE(137762)))) {
return undefined;
}
(void)({ const Value t212234 = P15_93234; ({ const Value t212235[] = {d_93235, G.SUIT2_4197}; invoke(t212234, NM(202), SITE(137763), t212235, uint32_t(2)); }); });
(void)({ const Value t212236 = P15_93234; ({ const Value t212237[] = {d_93235, y02_93236, y12_93237, listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t212236, NM(266), SITE(137764), t212237, uint32_t(4)); }); });
(void)({ const Value t212238 = P15_93234; ({ const Value t212239[] = {d_93235, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.2), TX(242), Value(0.0)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t212238, NM(1868), SITE(137765), t212239, uint32_t(4)); }); });
(void)({ const Value t212240 = P15_93234; ({ const Value t212241[] = {d_93235, Value(0.4), TX(242), Value(0.6)}; invoke(t212240, NM(204), SITE(137766), t212241, uint32_t(4)); }); });
return undefined;
}
// rear 129121
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93617 = c[0]; 
(void)({ const Value t216502 = P15_93617; ({ const Value t216503[] = {TX(11051), Value(1.2), TX(242), Value(1.0)}; invoke(t216502, NM(570), SITE(139183), t216503, uint32_t(4)); }); });
(void)({ const Value t216504 = P15_93617; ({ const Value t216505[] = {({ const Value t216506[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4185, undefined, t216506, uint32_t(4)); }), TX(242)}; invoke(t216504, NM(127), SITE(139184), t216505, uint32_t(2)); }); });
(void)({ const Value t216507 = P15_93617; ({ const Value t216508[] = {({ const Value t216509[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov3_4185, undefined, t216509, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t216507, NM(1869), SITE(139185), t216508, uint32_t(4)); }); });
(void)({ const Value t216510[] = {P15_93617, ({ const Value t216511[] = {TX(11052)}; call(G.run4_4184, undefined, t216511, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4207, undefined, t216510, uint32_t(5)); });
(void)({ const Value t216512[] = {P15_93617, TX(11053), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216512, uint32_t(5)); });
(void)({ const Value t216513 = P15_93617; ({ const Value t216514[] = {({ const Value t216515[] = {TX(11054)}; call(G.half2_4181, undefined, t216515, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216513, NM(202), SITE(139186), t216514, uint32_t(2)); }); });
(void)({ const Value t216516 = P15_93617; ({ const Value t216517[] = {({ const Value t216518[] = {TX(11055)}; call(G.half2_4181, undefined, t216518, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216516, NM(202), SITE(139187), t216517, uint32_t(2)); }); });
(void)({ const Value t216519[] = {P15_93617, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216519, uint32_t(3)); });
(void)({ const Value t216520[] = {P15_93617, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t216520, uint32_t(2)); });
(void)({ const Value t216521[] = {P15_93617, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t216521, uint32_t(2)); });
(void)({ const Value t216522[] = {P15_93617, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216522, uint32_t(3)); });
(void)({ const Value t216523[] = {P15_93617, Value(138.0)}; call(G.hat3_4202, undefined, t216523, uint32_t(2)); });
(void)({ const Value t216524[] = {P15_93617, ({ const Value t216525[] = {TX(11056)}; call(G.half2_4181, undefined, t216525, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_4200, undefined, t216524, uint32_t(4)); });
(void)({ const Value t216526 = P15_93617; ({ const Value t216527[] = {({ const Value t216528[] = {TX(11057)}; call(G.shut_4183, undefined, t216528, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t216526, NM(127), SITE(139188), t216527, uint32_t(2)); }); });
(void)({ const Value t216529 = P15_93617; ({ const Value t216530[] = {({ const Value t216531[] = {TX(11057)}; call(G.shut_4183, undefined, t216531, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t216529, NM(570), SITE(139189), t216530, uint32_t(4)); }); });
Value e_93618 = ({ const Value t216532[] = {TX(11058)}; call(G.shut_4183, undefined, t216532, uint32_t(1)); });
(void)({ const Value t216533 = P15_93617; ({ const Value t216534[] = {e_93618, TX(2602)}; invoke(t216533, NM(202), SITE(139190), t216534, uint32_t(2)); }); });
(void)({ const Value t216535 = P15_93617; ({ const Value t216536[] = {e_93618, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t216535, NM(266), SITE(139191), t216536, uint32_t(4)); }); });
(void)({ const Value t216537 = P15_93617; ({ const Value t216538[] = {e_93618, Value(0.4), TX(242), Value(0.7)}; invoke(t216537, NM(204), SITE(139192), t216538, uint32_t(4)); }); });
(void)({ const Value t216539 = P15_93617; ({ const Value t216540[] = {({ const Value t216541[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov3_4185, undefined, t216541, uint32_t(3)); }), TX(242)}; invoke(t216539, NM(202), SITE(139193), t216540, uint32_t(2)); }); });
(void)({ const Value t216542 = P15_93617; ({ const Value t216543[] = {({ const Value t216544[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov3_4185, undefined, t216544, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t216542, NM(202), SITE(139194), t216543, uint32_t(2)); }); });
(void)({ const Value t216545 = P15_93617; ({ const Value t216546[] = {({ const Value t216547[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov3_4185, undefined, t216547, uint32_t(3)); }), TX(242)}; invoke(t216545, NM(202), SITE(139195), t216546, uint32_t(2)); }); });
(void)({ const Value t216548 = P15_93617; ({ const Value t216549[] = {({ const Value t216550[] = {TX(11059)}; call(G.half2_4181, undefined, t216550, uint32_t(1)); }), TX(242)}; invoke(t216548, NM(202), SITE(139196), t216549, uint32_t(2)); }); });
(void)({ const Value t216551 = P15_93617; ({ const Value t216552[] = {({ const Value t216553[] = {TX(11060)}; call(G.shut_4183, undefined, t216553, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216551, NM(127), SITE(139197), t216552, uint32_t(2)); }); });
(void)({ const Value t216554 = P15_93617; ({ const Value t216555[] = {({ const Value t216556[] = {TX(11060)}; call(G.shut_4183, undefined, t216556, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t216554, NM(570), SITE(139198), t216555, uint32_t(4)); }); });
(void)({ const Value t216557 = P15_93617; ({ const Value t216558[] = {({ const Value t216559[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov3_4185, undefined, t216559, uint32_t(3)); }), TX(2602)}; invoke(t216557, NM(127), SITE(139199), t216558, uint32_t(2)); }); });
(void)({ const Value t216560 = P15_93617; ({ const Value t216561[] = {({ const Value t216562[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_4186, undefined, t216562, uint32_t(5)); }), TX(2602)}; invoke(t216560, NM(202), SITE(139200), t216561, uint32_t(2)); }); });
(void)({ const Value t216563[] = {P15_93617, Value(31.65), Value(18.0)}; call(G.tread_4206, undefined, t216563, uint32_t(3)); });
(void)({ const Value t216564 = P15_93617; ({ const Value t216565[] = {({ const Value t216566[] = {TX(11061)}; call(G.half2_4181, undefined, t216566, uint32_t(1)); }), TX(242)}; invoke(t216564, NM(202), SITE(139201), t216565, uint32_t(2)); }); });
(void)({ const Value t216567 = P15_93617; ({ const Value t216568[] = {TX(11062), Value(1.3), TX(242), Value(1.0)}; invoke(t216567, NM(570), SITE(139202), t216568, uint32_t(4)); }); });
(void)({ const Value t216569 = P15_93617; ({ const Value t216570[] = {({ const Value t216571[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov3_4185, undefined, t216571, uint32_t(4)); }), TX(242)}; invoke(t216569, NM(127), SITE(139203), t216570, uint32_t(2)); }); });
(void)({ const Value t216572 = P15_93617; ({ const Value t216573[] = {TX(1937), ({ const Value t216574[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov3_4185, undefined, t216574, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t216572, NM(287), SITE(139204), t216573, uint32_t(3)); }); });
(void)({ const Value t216575 = P15_93617; ({ const Value t216576[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t216575, NM(631), SITE(139205), t216576, uint32_t(4)); }); });
(void)({ const Value t216577 = P15_93617; ({ const Value t216578[] = {({ const Value t216579[] = {TX(11063)}; call(G.half2_4181, undefined, t216579, uint32_t(1)); }), TX(10898)}; invoke(t216577, NM(202), SITE(139206), t216578, uint32_t(2)); }); });
Value t_93619 = ({ const Value t216580[] = {TX(11064)}; call(G.half2_4181, undefined, t216580, uint32_t(1)); });
(void)({ const Value t216581 = P15_93617; ({ const Value t216582[] = {t_93619}; invoke(t216581, NM(202), SITE(139207), t216582, uint32_t(1)); }); });
(void)({ const Value t216583 = P15_93617; ({ const Value t216584[] = {t_93619, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216583, NM(266), SITE(139208), t216584, uint32_t(4)); }); });
(void)({ const Value t216585 = P15_93617; ({ const Value t216586[] = {t_93619, Value(0.4), TX(2576), Value(0.7)}; invoke(t216585, NM(204), SITE(139209), t216586, uint32_t(4)); }); });
(void)({ const Value t216587 = P15_93617; ({ const Value t216588[] = {({ const Value t216589[] = {TX(11065)}; call(G.half2_4181, undefined, t216589, uint32_t(1)); }), TX(242)}; invoke(t216587, NM(202), SITE(139210), t216588, uint32_t(2)); }); });
(void)({ const Value t216590 = P15_93617; ({ const Value t216591[] = {TX(47), ({ const Value t216592[] = {TX(11066)}; call(G.shut_4183, undefined, t216592, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t216590, NM(287), SITE(139211), t216591, uint32_t(3)); }); });
return undefined;
}
// dash 129235
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93633 = c[0]; 
(void)({ const Value t216727 = P15_93633; ({ const Value t216728[] = {({ const Value t216729[] = {TX(11090)}; call(G.run4_4184, undefined, t216729, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t216727, NM(570), SITE(139258), t216728, uint32_t(4)); }); });
Value h4_93634 = ({ const Value t216730[] = {TX(11091)}; call(G.shut_4183, undefined, t216730, uint32_t(1)); });
(void)({ const Value t216731 = P15_93633; ({ const Value t216732[] = {h4_93634, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t216731, NM(202), SITE(139259), t216732, uint32_t(2)); }); });
(void)({ const Value t216733 = P15_93633; ({ const Value t216734[] = {h4_93634, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216733, NM(266), SITE(139260), t216734, uint32_t(4)); }); });
(void)({ const Value t216735 = P15_93633; ({ const Value t216736[] = {h4_93634, Value(0.5), TX(242), Value(0.8)}; invoke(t216735, NM(204), SITE(139261), t216736, uint32_t(4)); }); });
(void)({ const Value t216737 = P15_93633; ({ const Value t216738[] = {({ const Value t216739[] = {TX(11092)}; call(G.shut_4183, undefined, t216739, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t216737, NM(202), SITE(139262), t216738, uint32_t(2)); }); });
Value y_93635 = ({ const Value t216740[] = {TX(11093)}; call(G.half2_4181, undefined, t216740, uint32_t(1)); });
(void)({ const Value t216741 = P15_93633; ({ const Value t216742[] = {y_93635, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t216741, NM(202), SITE(139263), t216742, uint32_t(2)); }); });
(void)({ const Value t216743 = P15_93633; ({ const Value t216744[] = {y_93635, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216743, NM(266), SITE(139264), t216744, uint32_t(4)); }); });
(void)({ const Value t216745 = P15_93633; ({ const Value t216746[] = {y_93635, Value(0.4), TX(242), Value(0.8)}; invoke(t216745, NM(204), SITE(139265), t216746, uint32_t(4)); }); });
(void)({ const Value t216747 = P15_93633; ({ const Value t216748[] = {({ const Value t216749[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov3_4185, undefined, t216749, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t216747, NM(127), SITE(139266), t216748, uint32_t(2)); }); });
(void)({ const Value t216750 = P15_93633; ({ const Value t216751[] = {({ const Value t216752[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov3_4185, undefined, t216752, uint32_t(3)); }), TX(46)}; invoke(t216750, NM(127), SITE(139267), t216751, uint32_t(2)); }); });
(void)({ const Value t216753 = P15_93633; ({ const Value t216754[] = {({ const Value t216755[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov3_4185, undefined, t216755, uint32_t(3)); }), TX(2602)}; invoke(t216753, NM(202), SITE(139268), t216754, uint32_t(2)); }); });
(void)({ const Value t216756 = P15_93633; ({ const Value t216757[] = {({ const Value t216758[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov3_4185, undefined, t216758, uint32_t(3)); }), TX(242)}; invoke(t216756, NM(202), SITE(139269), t216757, uint32_t(2)); }); });
(void)({ const Value t216759 = P15_93633; ({ const Value t216760[] = {({ const Value t216761[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_4186, undefined, t216761, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t216759, NM(127), SITE(139270), t216760, uint32_t(2)); }); });
Value t_93636 = ({ const Value t216762[] = {TX(11094)}; call(G.half2_4181, undefined, t216762, uint32_t(1)); });
(void)({ const Value t216763 = P15_93633; ({ const Value t216764[] = {t_93636}; invoke(t216763, NM(202), SITE(139271), t216764, uint32_t(1)); }); });
(void)({ const Value t216765 = P15_93633; ({ const Value t216766[] = {t_93636, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216765, NM(266), SITE(139272), t216766, uint32_t(4)); }); });
(void)({ const Value t216767 = P15_93633; ({ const Value t216768[] = {t_93636, Value(0.45), TX(2576), Value(0.7)}; invoke(t216767, NM(204), SITE(139273), t216768, uint32_t(4)); }); });
return undefined;
}
// front 129421
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93735 = c[0]; 
Value D10_93736 = ({ const Value t216982[] = {G.F9_4243}; call(G.sym_4232, undefined, t216982, uint32_t(1)); });
(void)({ const Value t216983 = P15_93735; ({ const Value t216984[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t216983, NM(719), SITE(139351), t216984, uint32_t(3)); }); });
(void)({ const Value t216985 = P15_93735; ({ const Value t216986[] = {D10_93736}; invoke(t216985, NM(202), SITE(139352), t216986, uint32_t(1)); }); });
(void)({ const Value t216987[] = {P15_93735, D10_93736, Value(84.7), Value(16.0), Value(142.5)}; call(G.round12_4236, undefined, t216987, uint32_t(5)); });
(void)({ const Value t216988[] = {P15_93735, TX(11122), TX(11123), Value(92.0), Value(135.0)}; call(G.pane7_4239, undefined, t216988, uint32_t(5)); });
(void)({ const Value t216989 = P15_93735; ({ const Value t216990[] = {TX(11124), Value(0.9), TX(242), Value(1.0)}; invoke(t216989, NM(204), SITE(139353), t216990, uint32_t(4)); }); });
(void)({ const Value t216991 = P15_93735; ({ const Value t216992[] = {TX(11125), Value(0.9), TX(242), Value(1.0)}; invoke(t216991, NM(204), SITE(139354), t216992, uint32_t(4)); }); });
Value N8_93737 = TX(11126);
(void)({ const Value t216993 = P15_93735; ({ const Value t216994[] = {N8_93737, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(289), Value(0.75)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.18)})})}; invoke(t216993, NM(266), SITE(139355), t216994, uint32_t(4)); }); });
(void)({ const Value t216995 = P15_93735; ({ const Value t216996[] = {TX(11127), Value(0.5), TX(2576), Value(0.8)}; invoke(t216995, NM(570), SITE(139356), t216996, uint32_t(4)); }); });
(void)({ const Value t216997 = P15_93735; ({ const Value t216998[] = {TX(11128), Value(2.4), TX(356), Value(0.13)}; invoke(t216997, NM(570), SITE(139357), t216998, uint32_t(4)); }); });
(void)({ const Value t216999 = P15_93735; ({ const Value t217000[] = {({ const Value t217001[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_4234, undefined, t217001, uint32_t(3)); }), TX(2576)}; invoke(t216999, NM(127), SITE(139358), t217000, uint32_t(2)); }); });
Value L3_93738 = TX(11129);
(void)({ const Value t217002 = P15_93735; ({ const Value t217003[] = {L3_93738, TX(242)}; invoke(t217002, NM(127), SITE(139359), t217003, uint32_t(2)); }); });
(void)({ const Value t217004 = P15_93735; ({ const Value t217005[] = {TX(11130), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t217004, NM(127), SITE(139360), t217005, uint32_t(2)); }); });
(void)({ const Value t217006 = P15_93735; ({ const Value t217007[] = {TX(8999), TX(11131), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t217006, NM(287), SITE(139361), t217007, uint32_t(3)); }); });
(void)({ const Value t217008 = P15_93735; ({ const Value t217009[] = {({ const Value t217010[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_4234, undefined, t217010, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t217008, NM(127), SITE(139362), t217009, uint32_t(2)); }); });
(void)({ const Value t217011 = P15_93735; ({ const Value t217012[] = {TX(212), ({ const Value t217013[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_4234, undefined, t217013, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t217011, NM(287), SITE(139363), t217012, uint32_t(3)); }); });
(void)({ const Value t217014 = P15_93735; ({ const Value t217015[] = {TX(1937), TX(11132), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t217014, NM(287), SITE(139364), t217015, uint32_t(3)); }); });
(void)({ const Value t217016 = P15_93735; ({ const Value t217017[] = {({ const Value t217018[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_4234, undefined, t217018, uint32_t(3)); }), TX(1681), Value(0.9)}; invoke(t217016, NM(127), SITE(139365), t217017, uint32_t(3)); }); });
for (Walk t217019(listed({Value(69.0), Value(71.0), Value(73.0)})); t217019.next();) { Value x_93741 = t217019.now();
(void)({ const Value t217020 = P15_93735; ({ const Value t217021[] = {glue({TX(260), x_93741, TX(11133), add(x_93741, Value(1.6)), TX(11134)}), Value(0.35), TX(2603), Value(0.5)}; invoke(t217020, NM(570), SITE(139366), t217021, uint32_t(4)); }); });
}
(void)({ const Value t217022 = P15_93735; ({ const Value t217023[] = {L3_93738, Value(0.5), TX(2576), Value(0.8)}; invoke(t217022, NM(570), SITE(139367), t217023, uint32_t(4)); }); });
Value G17_93739 = TX(11135);
(void)({ const Value t217024 = P15_93735; ({ const Value t217025[] = {G17_93739, TX(242)}; invoke(t217024, NM(202), SITE(139368), t217025, uint32_t(2)); }); });
{ double i_93742 = (-7.0);
for (; (i_93742 < 8.0); (i_93742 = (i_93742 + 1.0))) {
{
double x_93743 = (i_93742 * 4.0);
(void)({ const Value t217027 = P15_93735; ({ const Value t217028[] = {glue({TX(260), Value((x_93743 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_93742) * 0.1))), TX(241), Value((x_93743 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_93742) * 0.55)))}), Value(0.4), TX(2603), Value(0.55)}; invoke(t217027, NM(204), SITE(139369), t217028, uint32_t(4)); }); });
(void)({ const Value t217029 = P15_93735; ({ const Value t217030[] = {glue({TX(260), Value((x_93743 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_93742) * 0.1))), TX(241), Value((x_93743 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_93742) * 0.55)))}), Value(0.4), TX(2603), Value(0.55)}; invoke(t217029, NM(204), SITE(139370), t217030, uint32_t(4)); }); });
}
} }
(void)({ const Value t217031 = P15_93735; ({ const Value t217032[] = {G17_93739, Value(0.6), TX(2576), Value(0.8)}; invoke(t217031, NM(204), SITE(139371), t217032, uint32_t(4)); }); });
(void)({ const Value t217033 = P15_93735; ({ const Value t217034[] = {TX(11136), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t217033, NM(1869), SITE(139372), t217034, uint32_t(4)); }); });
(void)({ const Value t217035 = P15_93735; ({ const Value t217036[] = {TX(11137), Value(0.4), TX(2576), Value(0.5)}; invoke(t217035, NM(204), SITE(139373), t217036, uint32_t(4)); }); });
Value M7_93740 = TX(11138);
(void)({ const Value t217037 = P15_93735; ({ const Value t217038[] = {M7_93740, TX(242)}; invoke(t217037, NM(202), SITE(139374), t217038, uint32_t(2)); }); });
(void)({ const Value t217039[] = {P15_93735, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars4_4241, undefined, t217039, uint32_t(5)); });
(void)({ const Value t217040 = P15_93735; ({ const Value t217041[] = {({ const Value t217042[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_4234, undefined, t217042, uint32_t(3)); }), TX(2581)}; invoke(t217040, NM(127), SITE(139375), t217041, uint32_t(2)); }); });
(void)({ const Value t217043 = P15_93735; ({ const Value t217044[] = {TX(8999), ({ const Value t217045[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_4234, undefined, t217045, uint32_t(3)); })}; invoke(t217043, NM(287), SITE(139376), t217044, uint32_t(2)); }); });
(void)({ const Value t217046 = P15_93735; ({ const Value t217047[] = {M7_93740, Value(0.5), TX(2576), Value(0.7)}; invoke(t217046, NM(204), SITE(139377), t217047, uint32_t(4)); }); });
(void)({ const Value t217048 = P15_93735; ({ const Value t217049[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t217048, NM(631), SITE(139378), t217049, uint32_t(4)); }); });
(void)({ const Value t217050 = P15_93735; ({ const Value t217051[] = {TX(11139), Value(0.45), TX(2576), Value(0.6)}; invoke(t217050, NM(570), SITE(139379), t217051, uint32_t(4)); }); });
(void)({ const Value t217052 = P15_93735; ({ const Value t217053[] = {TX(11140), TX(242)}; invoke(t217052, NM(202), SITE(139380), t217053, uint32_t(2)); }); });
(void)({ const Value t217054 = P15_93735; ({ const Value t217055[] = {TX(11141), Value(0.4), TX(2576), Value(0.4)}; invoke(t217054, NM(570), SITE(139381), t217055, uint32_t(4)); }); });
(void)({ const Value t217056 = P15_93735; ({ const Value t217057[] = {TX(11142), Value(0.4), TX(2576), Value(0.6)}; invoke(t217056, NM(570), SITE(139382), t217057, uint32_t(4)); }); });
return undefined;
}
// bonnet 131815
Value w15970(const Call& c) { (void)c;     Value P15_94302 = c[0]; 
Value m3_94303 = TX(12001); Value a2_94304 = TX(12002); Value b_94305 = TX(12003);
(void)({ const Value t221116 = P15_94302; ({ const Value t221117[] = {m3_94303, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.8), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221116, NM(266), SITE(140989), t221117, uint32_t(4)); }); });
{ double i_94306 = 0.0;
for (; (i_94306 < 4.0); (i_94306 = (i_94306 + 1.0))) {
(void)({ const Value t221119 = P15_94302; ({ const Value t221120[] = {glue({TX(260), Value((2.0 - (i_94306 * 2.0))), TX(1), Value(((-22.4) - (i_94306 * 1.1))), TX(241), Value((54.0 + (i_94306 * 2.0))), TX(1), Value(((-22.4) - (i_94306 * 1.1)))}), Value(0.35), TX(1850), Value(0.7)}; invoke(t221119, NM(204), SITE(140990), t221120, uint32_t(4)); }); });
} }
for (Walk t221121(listed({a2_94304, b_94305})); t221121.next();) { Value d_94307 = t221121.now();
{
(void)({ const Value t221122 = P15_94302; ({ const Value t221123[] = {d_94307, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221122, NM(266), SITE(140991), t221123, uint32_t(4)); }); });
(void)({ const Value t221124 = P15_94302; ({ const Value t221125[] = {d_94307, Value(0.4), TX(2576), Value(0.5)}; invoke(t221124, NM(204), SITE(140992), t221125, uint32_t(4)); }); });
}
}
(void)({ const Value t221126 = P15_94302; ({ const Value t221127[] = {TX(12004), Value(0.9), TX(242), Value(0.95)}; invoke(t221126, NM(204), SITE(140993), t221127, uint32_t(4)); }); });
return undefined;
}
// bonnet 132176
Value w15982(const Call& c) { (void)c;     Value P15_94386 = c[0]; 
Value d_94387 = TX(12125);
(void)({ const Value t221704 = P15_94386; ({ const Value t221705[] = {d_94387, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221704, NM(266), SITE(141225), t221705, uint32_t(4)); }); });
(void)({ const Value t221706 = P15_94386; ({ const Value t221707[] = {TX(12126), Value(0.6), TX(289), Value(0.5)}; invoke(t221706, NM(204), SITE(141226), t221707, uint32_t(4)); }); });
(void)({ const Value t221708 = P15_94386; ({ const Value t221709[] = {TX(12127), Value(0.6), TX(289), Value(0.5)}; invoke(t221708, NM(204), SITE(141227), t221709, uint32_t(4)); }); });
(void)({ const Value t221710 = P15_94386; ({ const Value t221711[] = {TX(12128), Value(0.8), TX(242), Value(0.9)}; invoke(t221710, NM(204), SITE(141228), t221711, uint32_t(4)); }); });
return undefined;
}
// rear 134816
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95080 = c[0]; 
(void)({ const Value t226317 = P15_95080; ({ const Value t226318[] = {({ const Value t226319[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_4186, undefined, t226319, uint32_t(4)); }), TX(242)}; invoke(t226317, NM(202), SITE(142985), t226318, uint32_t(2)); }); });
(void)({ const Value t226320 = P15_95080; ({ const Value t226321[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t226320, NM(719), SITE(142986), t226321, uint32_t(3)); }); });
(void)({ const Value t226322[] = {P15_95080, ({ const Value t226323[] = {G.E48r_4331}; call(G.half2_4181, undefined, t226323, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_4188, undefined, t226322, uint32_t(6)); });
(void)({ const Value t226324[] = {P15_95080, ({ const Value t226325[] = {TX(13029)}; call(G.half2_4181, undefined, t226325, uint32_t(1)); }), ({ const Value t226326[] = {TX(13030)}; call(G.half2_4181, undefined, t226326, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane6_4190, undefined, t226324, uint32_t(5)); });
for (Walk t226327(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t226327.next();) { Value y_95084 = t226327.now();
(void)({ const Value t226328 = P15_95080; ({ const Value t226329[] = {({ const Value t226330[] = {glue({TX(9606), add(y_95084, Value(0.5)), TX(231), Value((64.0 - ((num(y_95084) - 97.0) * 0.6))), TX(1), y_95084})}; call(G.arch2_4182, undefined, t226330, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t226328, NM(204), SITE(142987), t226329, uint32_t(4)); }); });
}
(void)({ const Value t226331 = P15_95080; ({ const Value t226332[] = {({ const Value t226333[] = {TX(13031)}; call(G.run4_4184, undefined, t226333, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226331, NM(204), SITE(142988), t226332, uint32_t(4)); }); });
(void)({ const Value t226334 = P15_95080; ({ const Value t226335[] = {({ const Value t226336[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov3_4185, undefined, t226336, uint32_t(4)); }), TX(242)}; invoke(t226334, NM(202), SITE(142989), t226335, uint32_t(2)); }); });
Value B13_95081 = ({ const Value t226337[] = {TX(13032)}; call(G.half2_4181, undefined, t226337, uint32_t(1)); });
(void)({ const Value t226338 = P15_95080; ({ const Value t226339[] = {B13_95081, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226338, NM(202), SITE(142990), t226339, uint32_t(2)); }); });
(void)({ const Value t226340 = P15_95080; ({ const Value t226341[] = {B13_95081, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t226340, NM(266), SITE(142991), t226341, uint32_t(4)); }); });
(void)({ const Value t226342 = P15_95080; ({ const Value t226343[] = {({ const Value t226344[] = {TX(13033)}; call(G.arch2_4182, undefined, t226344, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t226342, NM(204), SITE(142992), t226343, uint32_t(4)); }); });
(void)({ const Value t226345 = P15_95080; ({ const Value t226346[] = {({ const Value t226347[] = {TX(13034)}; call(G.half2_4181, undefined, t226347, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t226345, NM(266), SITE(142993), t226346, uint32_t(4)); }); });
(void)({ const Value t226348 = P15_95080; ({ const Value t226349[] = {({ const Value t226350[] = {TX(13035)}; call(G.arch2_4182, undefined, t226350, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t226348, NM(204), SITE(142994), t226349, uint32_t(4)); }); });
(void)({ const Value t226351 = P15_95080; ({ const Value t226352[] = {TX(13036), Value(0.4), TX(2576), Value(0.7)}; invoke(t226351, NM(570), SITE(142995), t226352, uint32_t(4)); }); });
(void)({ const Value t226353 = P15_95080; ({ const Value t226354[] = {({ const Value t226355[] = {TX(13037)}; call(G.run4_4184, undefined, t226355, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.35)}; invoke(t226353, NM(570), SITE(142996), t226354, uint32_t(4)); }); });
(void)({ const Value t226356 = P15_95080; ({ const Value t226357[] = {({ const Value t226358[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov3_4185, undefined, t226358, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t226356, NM(202), SITE(142997), t226357, uint32_t(3)); }); });
Value L3_95082 = ({ const Value t226359[] = {TX(13038)}; call(G.shut_4183, undefined, t226359, uint32_t(1)); });
(void)({ const Value t226360 = P15_95080; ({ const Value t226361[] = {L3_95082, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t226360, NM(127), SITE(142998), t226361, uint32_t(2)); }); });
(void)({ const Value t226362 = P15_95080; ({ const Value t226363[] = {TX(192), ({ const Value t226364[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_4186, undefined, t226364, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226362, NM(287), SITE(142999), t226363, uint32_t(3)); }); });
(void)({ const Value t226365 = P15_95080; ({ const Value t226366[] = {TX(2595), ({ const Value t226367[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_4186, undefined, t226367, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t226365, NM(287), SITE(143000), t226366, uint32_t(3)); }); });
(void)({ const Value t226368 = P15_95080; ({ const Value t226369[] = {TX(1937), ({ const Value t226370[] = {TX(13039)}; call(G.shut_4183, undefined, t226370, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t226368, NM(287), SITE(143001), t226369, uint32_t(3)); }); });
(void)({ const Value t226371 = P15_95080; ({ const Value t226372[] = {TX(47), ({ const Value t226373[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_4186, undefined, t226373, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226371, NM(287), SITE(143002), t226372, uint32_t(3)); }); });
(void)({ const Value t226374 = P15_95080; ({ const Value t226375[] = {TX(47), ({ const Value t226376[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_4186, undefined, t226376, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226374, NM(287), SITE(143003), t226375, uint32_t(3)); }); });
(void)({ const Value t226377 = P15_95080; ({ const Value t226378[] = {TX(192), ({ const Value t226379[] = {TX(13040)}; call(G.shut_4183, undefined, t226379, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226377, NM(287), SITE(143004), t226378, uint32_t(3)); }); });
(void)({ const Value t226380 = P15_95080; ({ const Value t226381[] = {L3_95082, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.55), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t226380, NM(1869), SITE(143005), t226381, uint32_t(4)); }); });
{ double y_95085 = 61.6;
for (; (y_95085 < 75.0); (void)(y_95085 = (y_95085 + 1.7))) {
(void)({ const Value t226383 = P15_95080; ({ const Value t226384[] = {glue({TX(12651), Value(y_95085), TX(13041)}), Value(0.18), TX(242), Value(0.35)}; invoke(t226383, NM(570), SITE(143006), t226384, uint32_t(4)); }); });
} }
(void)({ const Value t226385 = P15_95080; ({ const Value t226386[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t226385, NM(631), SITE(143007), t226386, uint32_t(4)); }); });
for (Walk t226387(listed({Value(51.4), Value(53.4), Value(55.4)})); t226387.next();) { Value y_95086 = t226387.now();
(void)({ const Value t226388 = P15_95080; ({ const Value t226389[] = {({ const Value t226390[] = {glue({TX(9606), y_95086, TX(13042), y_95086})}; call(G.arch2_4182, undefined, t226390, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t226388, NM(204), SITE(143008), t226389, uint32_t(4)); }); });
}
(void)({ const Value t226391 = P15_95080; ({ const Value t226392[] = {({ const Value t226393[] = {TX(13043)}; call(G.half2_4181, undefined, t226393, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t226391, NM(266), SITE(143009), t226392, uint32_t(4)); }); });
Value R5_95083 = ({ const Value t226394[] = {TX(13044)}; call(G.half2_4181, undefined, t226394, uint32_t(1)); });
(void)({ const Value t226395 = P15_95080; ({ const Value t226396[] = {R5_95083, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t226395, NM(202), SITE(143010), t226396, uint32_t(2)); }); });
(void)({ const Value t226397 = P15_95080; ({ const Value t226398[] = {R5_95083, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t226397, NM(266), SITE(143011), t226398, uint32_t(4)); }); });
(void)({ const Value t226399 = P15_95080; ({ const Value t226400[] = {({ const Value t226401[] = {TX(13045)}; call(G.half2_4181, undefined, t226401, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.55)})})}; invoke(t226399, NM(266), SITE(143012), t226400, uint32_t(4)); }); });
(void)({ const Value t226402 = P15_95080; ({ const Value t226403[] = {({ const Value t226404[] = {TX(13046)}; call(G.half2_4181, undefined, t226404, uint32_t(1)); }), TX(242)}; invoke(t226402, NM(202), SITE(143013), t226403, uint32_t(2)); }); });
(void)({ const Value t226405 = P15_95080; ({ const Value t226406[] = {({ const Value t226407[] = {TX(13047)}; call(G.half2_4181, undefined, t226407, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.7), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t226405, NM(266), SITE(143014), t226406, uint32_t(4)); }); });
(void)({ const Value t226408 = P15_95080; ({ const Value t226409[] = {({ const Value t226410[] = {TX(13048)}; call(G.run4_4184, undefined, t226410, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t226408, NM(570), SITE(143015), t226409, uint32_t(4)); }); });
(void)({ const Value t226411 = P15_95080; ({ const Value t226412[] = {({ const Value t226413[] = {TX(13049)}; call(G.shut_4183, undefined, t226413, uint32_t(1)); }), TX(242)}; invoke(t226411, NM(202), SITE(143016), t226412, uint32_t(2)); }); });
(void)({ const Value t226414 = P15_95080; ({ const Value t226415[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t226414, NM(898), SITE(143017), t226415, uint32_t(5)); }); });
(void)({ const Value t226416 = P15_95080; ({ const Value t226417[] = {({ const Value t226418[] = {TX(13050)}; call(G.run4_4184, undefined, t226418, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t226416, NM(570), SITE(143018), t226417, uint32_t(4)); }); });
return undefined;
}
// draw 136447
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95668 = c[0]; Value L3_95669 = c[1]; Value X_95670 = c[2]; 
const Value t229417 = listOf(({ const Value t229416[] = {P15_95668, L3_95669, X_95670, made(SHAPE(2154), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229416, uint32_t(4)); })); Value x_95671 = element(t229417, 0.0); Value y_95672 = element(t229417, 1.0);
(void)({ const Value t229418[] = {P15_95668, ({ const Value t229419[] = {Value((num(x_95671) * 0.5)), Value(0.0), Value((num(x_95671) * 0.38)), y_95672}; call(G.between4_4366, undefined, t229419, uint32_t(4)); }), Value(0.0), y_95672, Value(0.06)}; call(G.raise_4358, undefined, t229418, uint32_t(5)); });
(void)({ const Value t229420[] = {P15_95668, ({ const Value t229421[] = {Value((num(x_95671) * 0.5)), Value(0.0), Value((num(x_95671) * 0.38)), y_95672}; call(G.two7_4364, undefined, t229421, uint32_t(4)); }), Value(0.34)}; call(G.fold_4357, undefined, t229420, uint32_t(3)); });
(void)({ const Value t229422 = P15_95668; ({ const Value t229423[] = {({ const Value t229424[] = {Value(((-num(x_95671)) * 0.36)), Value((num(y_95672) - 1.5)), Value((num(x_95671) * 0.36)), add(y_95672, Value(2.0)), Value(0.8)}; call(G.box8_4361, undefined, t229424, uint32_t(5)); }), TX(363), Value(0.85)}; invoke(t229422, NM(202), SITE(144000), t229423, uint32_t(3)); }); });
return undefined;
}
// P15 136899
Value f16260(double r_96040, double w_96041, double dz_96042, Value D10_96037, Value X_96038, double y_96030, double z_96029) { Globals& G = *now_; 
Value v_96043 = ({ const Value t230130[] = {({ const Value t230131 = D10_96037; ({ const Value t230132[] = {Value(function(w16261, "", 1, {Value(r_96040)}, 2))}; invoke(t230131, NM(16), SITE(144204), t230132, uint32_t(1)); }); }), X_96038, Value(w_96041)}; call(G.add9_4374, undefined, t230130, uint32_t(3)); });
return listed({element(v_96043, 0.0), add(Value(y_96030), element(v_96043, 1.0)), Value((z_96029 + dz_96042))});
}
// id 137209
Value f16296(Value m3_96170) { 
return ({ const Value t230445 = ({ Value t230443; t230443 = ({ const Value t230444 = m3_96170; if (t230444.none()) goto L230442; get(t230444, NM(50), SITE(144538)); }); L230442: t230443; }); truthy(t230445) ? t230445 : Value(0.0); });
}
// function 137620
Value w16340(const Call& c) { (void)c;     Value q2_96293 = c[0]; 
return Value(less(element(q2_96293, 3.0), Value(0.0), 3));
}
// run9 137824
Value w16371(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_96426 = c.fn->held_()[0]; const Value s2_96413 = c.fn->held_()[1]; const Value T5_96417 = c.fn->held_()[2]; const Value side7_96425 = c.fn->held_()[3]; const Value w_96410 = c.fn->held_()[4]; const Value E2_96418 = c.fn->held_()[5]; const Value hall5_96422 = c.fn->held_()[6];  Value S37_96430 = c[0]; Value z_96431 = c[1]; Value H6_96432 = c[2]; Value X_96433 = c[3]; Value d_96434 = c[4]; Value j_96435 = c[5]; Value off3_96436 = c[6]; Value a0_96437 = c[7]; Value b0_96438 = c[8]; 
{ double e_96439 = 0.0;
for (; ({ double t231194 = e_96439; less(Value(t231194), get(S37_96430, NM(146), SITE(145262)), 0); }); (e_96439 = (e_96439 + 1.0))) {
{
double C6_96440 = (num(X_96433) - ({ double t231195 = (num(d_96434) * e_96439); (t231195 * num(get(S37_96430, NM(190), SITE(145263)))); })); double x02_96441 = (C6_96440 - (num(get(S37_96430, NM(59), SITE(145264))) / 2.0)); double x12_96442 = (C6_96440 + (num(get(S37_96430, NM(59), SITE(145265))) / 2.0));
if ((less(Value(x02_96441), a0_96437, 0) || less(Value(x12_96442), b0_96438, 1))) {
continue;
}
Value f3_96443 = ({ const Value t231196 = Q6_96426; ({ const Value t231197[] = {Value((less(d_96434, Value(0.0), 1) ? x12_96442 : x02_96441))}; invoke(t231196, NM(78), SITE(145266), t231197, uint32_t(1)); }); }); Value r_96444 = ({ const Value t231198 = Q6_96426; ({ const Value t231199[] = {Value((less(d_96434, Value(0.0), 1) ? x02_96441 : x12_96442))}; invoke(t231198, NM(78), SITE(145267), t231199, uint32_t(1)); }); });
if (((Jmax(num(f3_96443), num(r_96444)) < (num(s2_96413) - 30.0)) || less(Value(Jmin(num(f3_96443), num(r_96444))), add(s2_96413, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t231200 = self; ({ const Value t231201[] = {S37_96430, f16372(f3_96443, T5_96417, side7_96425, z_96431, w_96410, off3_96436, E2_96418, H6_96432), f16372(r_96444, T5_96417, side7_96425, z_96431, w_96410, off3_96436, E2_96418, H6_96432), Value(e_96439), j_96435, Value((truthy(hall5_96422) ? 8.0 : 0.0))}; invoke(t231200, NM(2744), SITE(145268), t231201, uint32_t(6)); }); });
}
} }
return undefined;
}
// begin 139684
Value w16501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97355 = c[0]; 
(void)({ const double t233515 = 0.0; set(self, NM(146), Value(t233515), SITE(147275)); t233515; });
(void)({ const Value t233516 = A3_97355; set(self, NM(1425), t233516, SITE(147276)); t233516; });
return undefined;
}
// top 141265
Value w16650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_98240 = c[0]; 
const Value t235942 = listOf(get(self, NM(49), SITE(149302))); Value a2_98241 = element(t235942, 0.0); Value b_98242 = element(t235942, 1.0); Value c2_98243 = element(t235942, 2.0);
if ((({ Value t235943 = element(b_98242, 0.0); (num(t235943) - num(element(a2_98241, 0.0))); }) < 1.0)) {
return ({ const Value t235944[] = {element(b_98242, 1.0), element(c2_98243, 1.0), Value(({ double t235946 = (num(u_98240) - num(element(b_98242, 0.0))); (t235946 / ({ Value t235945 = element(c2_98243, 0.0); (num(t235945) - num(element(b_98242, 0.0))); })); }))}; call(G.mix11_4566, undefined, t235944, uint32_t(3)); });
}
return (less(u_98240, element(b_98242, 0.0), 0) ? ({ const Value t235947[] = {element(a2_98241, 1.0), element(b_98242, 1.0), Value(({ double t235949 = (num(u_98240) - num(element(a2_98241, 0.0))); (t235949 / ({ Value t235948 = element(b_98242, 0.0); (num(t235948) - num(element(a2_98241, 0.0))); })); }))}; call(G.mix11_4566, undefined, t235947, uint32_t(3)); }) : ({ const Value t235950[] = {element(b_98242, 1.0), element(c2_98243, 1.0), Value(({ double t235952 = (num(u_98240) - num(element(b_98242, 0.0))); (t235952 / ({ Value t235951 = element(c2_98243, 0.0); (num(t235951) - num(element(b_98242, 0.0))); })); }))}; call(G.mix11_4566, undefined, t235950, uint32_t(3)); }));
}
// function 141324
Value w16667(const Call& c) { (void)c;   const Value uf_98315 = c.fn->held_()[0];  const Value t236059 = listOf(c[0]); Value u_98323 = element(t236059, 0.0); 
return Value(less(u_98323, uf_98315, 1));
}
// function 142156
Value w16734(const Call& c) { (void)c;   const Value x_98587 = c.fn->held_()[0]; const double m3_98581 = num(c.fn->held_()[1]); const Value y_98588 = c.fn->held_()[2];  const Value t237214 = listOf(c[0]); Value a2_98589 = element(t237214, 0.0); Value b_98590 = element(t237214, 1.0); 
return listed({add(add(add(x_98587, Value(1.2)), Value(m3_98581)), a2_98589), add(y_98588, b_98590)});
}
// door 142564
Value w16761(const Call& c) { (void)c;     Value D10_98672 = c[0]; 
(void)({ const Value t237710 = D10_98672; ({ const Value t237711[] = {TX(13782), Value(0.4), TX(242), Value(0.6)}; invoke(t237710, NM(204), SITE(150176), t237711, uint32_t(4)); }); });
Value I2_98673 = TX(13783);
(void)({ const Value t237712 = D10_98672; ({ const Value t237713[] = {I2_98673, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t237712, NM(202), SITE(150177), t237713, uint32_t(2)); }); });
(void)({ const Value t237714 = D10_98672; ({ const Value t237715[] = {I2_98673, listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(1.0), TX(263), Value(0.05)})})}; invoke(t237714, NM(266), SITE(150178), t237715, uint32_t(2)); }); });
(void)({ const Value t237716 = D10_98672; ({ const Value t237717[] = {I2_98673, Value(0.4), TX(242), Value(0.7)}; invoke(t237716, NM(48), SITE(150179), t237717, uint32_t(4)); }); });
(void)({ const Value t237718 = D10_98672; ({ const Value t237719[] = {({ const Value t237720 = D10_98672; ({ const Value t237721[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t237720, NM(113), SITE(150180), t237721, uint32_t(5)); }); }), TX(242)}; invoke(t237718, NM(202), SITE(150181), t237719, uint32_t(2)); }); });
(void)({ const Value t237722 = D10_98672; ({ const Value t237723[] = {({ const Value t237724 = D10_98672; ({ const Value t237725[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t237724, NM(113), SITE(150182), t237725, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t237722, NM(202), SITE(150183), t237723, uint32_t(4)); }); });
(void)({ const Value t237726 = D10_98672; ({ const Value t237727[] = {TX(13784), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t237726, NM(202), SITE(150184), t237727, uint32_t(4)); }); });
Value W9_98674 = TX(13785);
(void)({ const Value t237728 = D10_98672; ({ const Value t237729[] = {W9_98674, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t237728, NM(202), SITE(150185), t237729, uint32_t(4)); }); });
for (Walk t237730(listed({Value(18.0), Value(24.0), Value(30.0)})); t237730.next();) { Value x_98675 = t237730.now();
(void)({ const Value t237731 = D10_98672; ({ const Value t237732[] = {({ const Value t237733 = D10_98672; ({ const Value t237734[] = {Value((num(x_98675) - 2.0)), Value(24.7), add(x_98675, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t237733, NM(113), SITE(150186), t237734, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t237731, NM(202), SITE(150187), t237732, uint32_t(4)); }); });
}
(void)({ const Value t237735 = D10_98672; ({ const Value t237736[] = {({ const Value t237737 = D10_98672; ({ const Value t237738[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237737, NM(15), SITE(150188), t237738, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237735, NM(202), SITE(150189), t237736, uint32_t(2)); }); });
(void)({ const Value t237739 = D10_98672; ({ const Value t237740[] = {({ const Value t237741 = D10_98672; ({ const Value t237742[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237741, NM(15), SITE(150190), t237742, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.4)}; invoke(t237739, NM(48), SITE(150191), t237740, uint32_t(4)); }); });
{ double k_98676 = (-3.0);
for (; (k_98676 < 4.0); (k_98676 = (k_98676 + 1.0))) {
(void)({ const Value t237744 = D10_98672; ({ const Value t237745[] = {listed({listed({Value(4.0), Value((39.0 + (k_98676 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_98676 * 1.5)))})}), Value(0.3), TX(2603), Value(0.3)}; invoke(t237744, NM(204), SITE(150192), t237745, uint32_t(4)); }); });
} }
return undefined;
}
// stand 144048
Value w16881(const Call& c) { Globals& G = *now_; (void)c;     Value o_99216 = c[0]; Value u_99217 = c[1]; 
return ({ const Value t239221[] = {o_99216, Value(G.STAND2_4666), Value((1.0 + (std::sin((num(u_99217) * 1.4)) * 0.5))), Value(2.0), TX(2186), TX(42)}; call(G.pose2_4682, undefined, t239221, uint32_t(6)); });
}
// function 146577
Value w17056(const Call& c) { (void)c;   const Value q2_100309 = c.fn->held_()[0];  Value i_100310 = c[0]; 
return ({ const Value t242681[] = {({ const Value t242682 = element(q2_100309, 1.0); ({ const Value t242683[] = {i_100310, add(i_100310, Value(2.0))}; invoke(t242682, NM(232), SITE(154163), t242683, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(154162)), undefined, t242681, uint32_t(2)); });
}
// bulbs 148149
Value w17182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_101171 = c[0]; Value high4_101172 = c[1]; Value w_101173 = c[2]; Value h4_101174 = c[3]; 
Value v_101175 = ({ Value t245220; t245220 = ({ const Value t245221 = get(get(A3_101171, NM(339), SITE(156681)), NM(3370), SITE(156682)); if (t245221.none()) goto L245219; get(t245221, NM(348), SITE(156683)); }); L245219: t245220; }); Value m3_101176 = get(get(A3_101171, NM(4), SITE(156684)), NM(123), SITE(156685));
if ((!truthy(v_101175) || !truthy(m3_101176))) {
return null;
}
double a2_101177 = 1000000000.0; double b_101178 = (-1000000000.0);
for (Walk t245222(listed({Value(0.86), Value(2.74)})); t245222.next();) { Value u_101179 = t245222.now();
{
Value p_101180 = ({ const Value t245223 = get(A3_101171, NM(1471), SITE(156686)); ({ const Value t245224[] = {add(get(m3_101176, NM(78), SITE(156687)), Value(11.0)), Value((-1.85)), u_101179}; invoke(t245223, NM(975), SITE(156688), t245224, uint32_t(3)); }); }); double x_101181 = ({ Value t245225 = element(p_101180, 0.0); (num(t245225) - num(element(get(A3_101171, NM(954), SITE(156689)), 0.0))); }); double y_101182 = ({ Value t245226 = element(p_101180, 1.0); (num(t245226) - num(element(get(A3_101171, NM(954), SITE(156690)), 1.0))); }); double z_101183 = ({ Value t245227 = element(p_101180, 2.0); (num(t245227) - num(element(get(A3_101171, NM(954), SITE(156691)), 2.0))); }); Value k_101184 = ({ double t245230 = ({ double t245229 = ({ double t245228 = (num(element(v_101175, 3.0)) * x_101181); (t245228 + (num(element(v_101175, 7.0)) * y_101182)); }); (t245229 + (num(element(v_101175, 11.0)) * z_101183)); }); add(Value(t245230), element(v_101175, 15.0)); });
if (less(k_101184, Value(1.0), 0)) {
return null;
}
Value q2_101185 = add(high4_101172, Value(({ double t245234 = ((1.0 - (num(({ double t245233 = ({ double t245232 = ({ double t245231 = (num(element(v_101175, 1.0)) * x_101181); (t245231 + (num(element(v_101175, 5.0)) * y_101182)); }); (t245232 + (num(element(v_101175, 9.0)) * z_101183)); }); add(Value(t245233), element(v_101175, 13.0)); })) / num(k_101184))) / 2.0); (t245234 * (num(h4_101174) - num(high4_101172))); })));
(void)(a2_101177 = Jmin(a2_101177, num(q2_101185)));
(void)(b_101178 = Jmax(b_101178, num(q2_101185)));
}
}
return listed({Value(a2_101177), Value(b_101178)});
}
// swipe 148588
Value w17241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_101293 = box(null); Box* x02_101294 = box(Value(0.0)); Box* y02_101295 = box(Value(0.0)); Box* dx_101296 = box(Value(0.0)); Box* vx_101297 = box(Value(0.0)); Box* last4_101298 = box(Value(0.0)); Box* on13_101299 = box(Value(false)); Box* W9_101300 = box(Value(1.0)); Box* way3_101301 = box(Value(0.0)); Box* land2_101302 = box(null);
Value at15_101303 = Value(function(w17242, "at15", 0, {self}, 2)); Value side7_101304 = Value(object());
Value beside6_101305 = Value(function(w17243, "beside6", 1, {self}, 2));
Value show4_101306 = Value(function(w17244, "show4", 1, {side7_101304, at15_101303, beside6_101305, self}, 2));

Value settle3_101309 = Value(function(w17247, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land2_101302), 0)}, 2));
Value end_101310 = Value(function(w17248, "end", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), Value(reinterpret_cast<uint64_t>(on13_101299), 0), Value(reinterpret_cast<uint64_t>(way3_101301), 0), Value(reinterpret_cast<uint64_t>(dx_101296), 0), Value(reinterpret_cast<uint64_t>(W9_101300), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), beside6_101305, settle3_101309, Value(reinterpret_cast<uint64_t>(land2_101302), 0), at15_101303, side7_101304, self}, 2));
(void)({ const Value t245555 = get(self, NM(113), SITE(157008)); ({ const Value t245556[] = {TX(4876), Value(function(w17250, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), settle3_101309, Value(reinterpret_cast<uint64_t>(x02_101294), 0), Value(reinterpret_cast<uint64_t>(y02_101295), 0), Value(reinterpret_cast<uint64_t>(way3_101301), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), Value(reinterpret_cast<uint64_t>(dx_101296), 0), Value(reinterpret_cast<uint64_t>(on13_101299), 0), Value(reinterpret_cast<uint64_t>(last4_101298), 0), at15_101303, Value(reinterpret_cast<uint64_t>(W9_101300), 0), Value(reinterpret_cast<uint64_t>(land2_101302), 0)}, 2))}; invoke(t245555, NM(2422), SITE(157009), t245556, uint32_t(2)); }); });
(void)({ const Value t245557[] = {TX(4877), Value(function(w17251, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), Value(reinterpret_cast<uint64_t>(x02_101294), 0), Value(reinterpret_cast<uint64_t>(on13_101299), 0), Value(reinterpret_cast<uint64_t>(y02_101295), 0), at15_101303, Value(reinterpret_cast<uint64_t>(last4_101298), 0), Value(reinterpret_cast<uint64_t>(dx_101296), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), Value(reinterpret_cast<uint64_t>(W9_101300), 0), Value(reinterpret_cast<uint64_t>(way3_101301), 0), show4_101306}, 2))}; call(global(NM(2422), SITE(157010)), undefined, t245557, uint32_t(2)); });
(void)({ const Value t245558[] = {TX(4878), Value(function(w17252, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), Value(reinterpret_cast<uint64_t>(last4_101298), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), end_101310}, 2))}; call(global(NM(2422), SITE(157011)), undefined, t245558, uint32_t(2)); });
(void)({ const Value t245559[] = {TX(4879), Value(function(w17253, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), end_101310}, 2))}; call(global(NM(2422), SITE(157012)), undefined, t245559, uint32_t(2)); });
return undefined;
}
// fresh 149163
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246124 = made(SHAPE(2338), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(153), SITE(157599)), get(self, NM(153), SITE(157600))}); set(self, NM(577), t246124, SITE(157601)); t246124; });
(void)({ const double t246125 = G.READY2_4806; set(self, NM(2713), Value(t246125), SITE(157602)); t246125; });
return undefined;
}
// smile 149200
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246164 = G.SMILE_4813; ({ const Value t246165[] = {({ const Value t246166[] = {get(self, NM(1072), SITE(157638))}; call(G.bodyOf_119, undefined, t246166, uint32_t(1)); })}; invoke(t246164, NM(58), SITE(157639), t246165, uint32_t(1)); }); });
}
// function 149222
Value w17314(const Call& c) { (void)c;     Value v_101499 = c[0]; 
return ({ Value t246327; t246327 = get(({ const Value t246328 = get(v_101499, NM(254), SITE(157764)); if (t246328.none()) goto L246326; get(t246328, NM(160), SITE(157765)); }), NM(696), SITE(157766)); L246326: t246327; });
}
// deal 149898
Value w17382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_101708 = c[0]; 
if (truthy(({ const Value t247235 = ({ const bool t247232 = ((!truthy(({ const Value t247229 = self; invoke(t247229, NM(3739), SITE(158631), nullptr, uint32_t(0)); })) || !truthy(({ const Value t247230 = self; invoke(t247230, NM(151), SITE(158632), nullptr, uint32_t(0)); }))) || ({ Value t247231 = get(self, NM(2713), SITE(158633)); equal(t247231, Value(G.RUN5_4808)); })); t247232 ? Value(t247232) : get(self, NM(3741), SITE(158634)); }); truthy(t247235) ? t247235 : Value(less(({ const Value t247234 = add(({ const Value t247233 = get(self, NM(3742), SITE(158635)); truthy(t247233) ? t247233 : Value(0.0); }), dt_101708); set(self, NM(3742), t247234, SITE(158636)); t247234; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t247236 = 0.0; set(self, NM(3742), Value(t247236), SITE(158637)); t247236; });
Value need3_101709 = Value(object());
for (Walk t247237(G.HAND2_4819); t247237.next();) { Value g_101710 = t247237.now();
{
(void)({ const Value t247239 = add(({ const Value t247238 = element(need3_101709, g_101710); truthy(t247238) ? t247238 : Value(0.0); }), Value(1.0)); put(need3_101709, g_101710, t247239); t247239; });
if (((({ Value t247240 = get(self, NM(595), SITE(158638)); less(t247240, element(element(G.KIND12_4814, g_101710), 2.0), 0); }) || !truthy(element(get(self, NM(1543), SITE(158639)), g_101710))) || ({ Value t247242 = lengthOf(({ const Value t247241 = element(get(self, NM(681), SITE(158640)), g_101710); truthy(t247241) ? t247241 : Value(array()); }), SITE(158641)); less(t247242, element(need3_101709, g_101710), 3); }))) {
continue;
}
Value S37_101711 = get(self, NM(3689), SITE(158642)); double top3_101712 = (0.36 + (0.7 * num(get(self, NM(595), SITE(158643))))); Value L3_101713 = ({ const Value t247243 = element(get(self, NM(1543), SITE(158644)), g_101710); ({ const Value t247244[] = {Value(function(w17383, "", 1, {Value(top3_101712), g_101710, S37_101711, self}, 2))}; invoke(t247243, NM(53), SITE(158645), t247244, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101713, SITE(158646)))) {
continue;
}
Value c2_101714 = element(L3_101713, double(i32(({ Value t247246 = ({ const Value t247245 = self; invoke(t247245, NM(1305), SITE(158647), nullptr, uint32_t(0)); }); (num(t247246) * num(lengthOf(L3_101713, SITE(158648)))); })) | i32(0.0)));
(void)({ const Value t247250 = ({ const Value t247248 = get(self, NM(681), SITE(158649)); const Value t247249 = g_101710; Value t247247 = element(t247248, t247249); if (!truthy(t247247)) { t247247 = Value(array()); put(t247248, t247249, t247247); } t247247; }); ({ const Value t247251[] = {get(c2_101714, NM(50), SITE(158650))}; invoke(t247250, NM(2), SITE(158651), t247251, uint32_t(1)); }); });
(void)({ const bool t247252 = true; set(self, NM(3741), Value(t247252), SITE(158652)); t247252; });
(void)({ const Value t247255 = ({ const Value t247253 = self; ({ const Value t247254[] = {get(c2_101714, NM(50), SITE(158653))}; invoke(t247253, NM(1244), SITE(158654), t247254, uint32_t(1)); }); }); ({ const Value t247256[] = {Value(function(w17384, "", 0, {self}, 2))}; invoke(t247255, NM(1255), SITE(158655), t247256, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 150188
Value w17439(const Call& c) { (void)c;     Value e_101837 = c[0]; 
return Value((({ double t247852 = ({ double t247849 = ({ Value t247846 = ({ const Value t247842 = e_101837; ({ const Value t247843[] = {TX(1882), TX(239), TX(14139)}; invoke(t247842, NM(54), SITE(159131), t247843, uint32_t(3)); }); }); (num(t247846) * (truthy(({ const Value t247844 = e_101837; ({ const Value t247845[] = {TX(187)}; invoke(t247844, NM(54), SITE(159132), t247845, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247849 * num(({ const Value t247847 = e_101837; ({ const Value t247848[] = {Value(6.0), Value(14.0)}; invoke(t247847, NM(405), SITE(159133), t247848, uint32_t(2)); }); }))); }); (t247852 * num(({ const Value t247850 = e_101837; ({ const Value t247851[] = {Value(55.0), Value(230.0)}; invoke(t247850, NM(422), SITE(159134), t247851, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150248
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value e_101893 = c[0]; 
return Value((({ Value t248240 = ({ Value t248237 = ({ const Value t248235[] = {e_101893, TX(14156), TX(8137)}; call(G.at13_4830, undefined, t248235, uint32_t(3)); }); add(t248237, Value((0.4 * num(({ const Value t248236[] = {e_101893, TX(8133), TX(14161), TX(14157)}; call(G.at13_4830, undefined, t248236, uint32_t(4)); }))))); }); (num(t248240) * num(({ Value t248239 = ({ double t248238 = (0.6 * num(get(e_101893, NM(293), SITE(159317)))); add(Value(t248238), get(e_101893, NM(3774), SITE(159318))); }); add(t248239, Value((0.5 * num(get(e_101893, NM(352), SITE(159319)))))); }))); }) * 0.7));
}
// function 150290
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value e_101931 = c[0]; 
return Value(({ double t248491 = ({ Value t248488 = ({ Value t248485 = ({ const Value t248482[] = {e_101931, TX(2426)}; call(G.at13_4830, undefined, t248482, uint32_t(2)); }); add(t248485, Value(({ Value t248484 = get(e_101931, NM(1657), SITE(159442)); (num(t248484) * num(({ const Value t248483[] = {e_101931, TX(2097)}; call(G.at13_4830, undefined, t248483, uint32_t(2)); }))); }))); }); (num(t248488) * num(({ Value t248487 = ({ Value t248486 = get(e_101931, NM(293), SITE(159443)); add(t248486, get(e_101931, NM(3774), SITE(159444))); }); add(t248487, get(e_101931, NM(3773), SITE(159445))); }))); }); (t248491 * num(({ const Value t248489 = e_101931; ({ const Value t248490[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t248489, NM(422), SITE(159446), t248490, uint32_t(3)); }); }))); }));
}
// function 150299
Value w17541(const Call& c) { Globals& G = *now_; (void)c;     Value e_101939 = c[0]; 
return Value((({ Value t248551 = (equal(get(e_101939, NM(79), SITE(159469)), TX(35)) ? ({ const Value t248547 = e_101939; ({ const Value t248548[] = {TX(222), TX(1912)}; invoke(t248547, NM(54), SITE(159468), t248548, uint32_t(2)); }); }) : ({ const Value t248549[] = {e_101939, TX(8137), TX(14159), TX(14174)}; call(G.at13_4830, undefined, t248549, uint32_t(4)); })); (num(t248551) * num(({ const Value t248550[] = {e_101939, Value(3.0), Value(6.0)}; call(G.airy_4835, undefined, t248550, uint32_t(3)); }))); }) * 0.5));
}
// function 150332
Value w17573(const Call& c) { Globals& G = *now_; (void)c;     Value e_101971 = c[0]; 
return Value((num(({ const Value t248841[] = {e_101971, TX(198), TX(14189), TX(2160)}; call(G.at13_4830, undefined, t248841, uint32_t(4)); })) * 0.7));
}
// function 150519
Value w17697(const Call& c) { (void)c;     Value e_102103 = c[0]; 
return Value((({ double t249536 = ({ Value t249533 = ({ const Value t249529 = e_102103; ({ const Value t249530[] = {TX(97), TX(214), TX(1982), TX(1934)}; invoke(t249529, NM(54), SITE(159942), t249530, uint32_t(4)); }); }); (num(t249533) * num(add(({ const Value t249531 = e_102103; ({ const Value t249532[] = {Value((-6.0)), Value(0.0)}; invoke(t249531, NM(405), SITE(159943), t249532, uint32_t(2)); }); }), Value(0.3)))); }); (t249536 * num(({ const Value t249534 = e_102103; ({ const Value t249535[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t249534, NM(422), SITE(159944), t249535, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150527
Value w17705(const Call& c) { (void)c;     Value e_102111 = c[0]; 
return Value((({ double t249580 = ({ double t249579 = ({ Value t249576 = ({ const bool t249574 = equal(get(e_102111, NM(404), SITE(159970)), TX(14159)); t249574 ? Value(t249574) : Value((0.8 * double(equal(get(e_102111, NM(404), SITE(159971)), TX(14174))))); }); (num(t249576) * ({ double t249575 = (num(get(e_102111, NM(3774), SITE(159972))) * 2.2); (t249575 + (0.5 * num(get(e_102111, NM(352), SITE(159973))))); })); }); (t249579 * num(({ const Value t249577 = e_102111; ({ const Value t249578[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t249577, NM(422), SITE(159974), t249578, uint32_t(3)); }); }))); }); (t249580 * double(less(get(e_102111, NM(135), SITE(159975)), Value(14.0), 1))); }) * 1.6));
}
// function 151172
Value w17850(const Call& c) { (void)c;     Value a2_102469 = c[0]; Value b_102470 = c[1]; 
return Value(({ Value t251208 = get(b_102470, NM(3800), SITE(161301)); (num(t251208) - num(get(a2_102469, NM(3800), SITE(161302)))); }));
}
// function 151840
Value w17931(const Call& c) { (void)c;   const Value c2_102742 = c.fn->held_()[0]; const Value b_102743 = c.fn->held_()[1];  Value ok2_102744 = c[0]; Value no_102745 = c[1]; 
Value p_102746 = ({ const Value t252222 = c2_102742; ({ const Value t252223[] = {({ const Value t252224 = b_102743; ({ const Value t252225[] = {Value(0.0)}; invoke(t252224, NM(232), SITE(162271), t252225, uint32_t(1)); }); }), ok2_102744, no_102745}; invoke(t252222, NM(3756), SITE(162272), t252223, uint32_t(3)); }); });
(void)({ Value t252227; t252227 = ({ const Value t252228 = p_102746; if (t252228.none()) goto L252226; const Value t252229 = get(t252228, NM(1255), SITE(162273)); if (t252229.none()) goto L252226; ({ const Value t252230[] = {ok2_102744, no_102745}; call(t252229, t252228, t252230, uint32_t(2)); }); }); L252226: t252227; });
return undefined;
}
// stop 152494
Value w17991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_103032 = get(self, NM(577), SITE(163209));
(void)({ const Value t253171 = null; set(self, NM(577), t253171, SITE(163210)); t253171; });
if (!truthy(n3_103032)) {
return undefined;
}
(void)({ const bool t253172 = true; set(n3_103032, NM(2210), Value(t253172), SITE(163211)); t253172; });
{ try {
(void)({ Value t253175; t253175 = ({ const Value t253176 = get(n3_103032, NM(993), SITE(163212)); if (t253176.none()) goto L253174; invoke(t253176, NM(1085), SITE(163213), nullptr, uint32_t(0)); }); L253174: t253175; });
(void)({ Value t253178; t253178 = ({ const Value t253179 = get(n3_103032, NM(993), SITE(163214)); if (t253179.none()) goto L253177; invoke(t253179, NM(3672), SITE(163215), nullptr, uint32_t(0)); }); L253177: t253178; });
}
 catch (Thrown& t253173) { (void)t253173; 
} }
return undefined;
}
// function 152642
Value w18007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_103097 = c[0]; 
(void)({ const Value t253355 = ({ const Value t253353 = global(NM(51), SITE(163376)); ({ const Value t253354[] = {d_103097}; invoke(t253353, NM(52), SITE(163377), t253354, uint32_t(1)); }); }); set(self, NM(1121), t253355, SITE(163378)); t253355; });
return undefined;
}
// names 152647
Value w18008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(200), SITE(163379)), NM(696), SITE(163380)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1121), SITE(163381)), SITE(163382))))) {
return listed({TX(1850)});
}
if (!truthy(get(self, NM(3868), SITE(163383)))) {
{
double n3_103098 = ({ Value t253359 = ({ const Value t253356 = self; invoke(t253356, NM(1305), SITE(163384), nullptr, uint32_t(0)); }); (num(t253359) * num(({ const Value t253357 = get(self, NM(1121), SITE(163385)); ({ const Value t253358[] = {Value(function(w18009, "", 2, {}, 2)), Value(0.0)}; invoke(t253357, NM(470), SITE(163386), t253358, uint32_t(2)); }); }))); }); double k_103099 = 0.0;
while ((({ double t253360 = k_103099; (t253360 < (num(lengthOf(get(self, NM(1121), SITE(163387)), SITE(163388))) - 1.0)); }) && ((n3_103098 = ({ double t253362 = n3_103098; (t253362 - num(element(({ Value t253361 = get(self, NM(1121), SITE(163389)); element(t253361, k_103099); }), 1.0))); })) > 0.0))) {
(k_103099 = (k_103099 + 1.0));
}
(void)({ const Value t253364 = element(({ Value t253363 = get(self, NM(1121), SITE(163390)); element(t253363, k_103099); }), 0.0); set(self, NM(3868), t253364, SITE(163391)); t253364; });
}
}
return listed({TX(1850), get(self, NM(3868), SITE(163392))});
}
// function 152843
Value w18061(const Call& c) { (void)c;     Value a2_103250 = c[0]; Value b_103251 = c[1]; 
return add(a2_103250, b_103251);
}
// function 154028
Value w18173(const Call& c) { (void)c;   const Value b_103751 = c.fn->held_()[0]; const Value l_103747 = c.fn->held_()[1]; const Value k_103743 = c.fn->held_()[2]; const double y_103748 = num(c.fn->held_()[3]); const double R5_103749 = num(c.fn->held_()[4]); const Value hair_103765 = c.fn->held_()[5];  Value f3_103766 = c[0]; Value pace5_103767 = c[1]; Value r_103768 = c[2]; 
double q2_103769 = ((num(({ const Value t255391[] = {Value(10.0)}; call(r_103768, undefined, t255391, uint32_t(1)); })) * 2.0) - 1.0); double L3_103770 = ({ double t255393 = Jmax(0.012, (((9.0 * num(b_103751)) * num(pace5_103767)) * 0.021)); (t255393 * (0.6 + (0.8 * num(({ const Value t255392[] = {Value(11.0)}; call(r_103768, undefined, t255392, uint32_t(1)); }))))); }); double X02_103771 = (0.1 + (num(f3_103766) * 1.15)); double a2_103772 = (num(l_103747) - (X02_103771 * num(k_103743))); double y02_103773 = ({ double t255398 = ({ double t255394 = (y_103748 + ((q2_103769 * R5_103749) * (0.82 + (0.28 * num(f3_103766))))); (t255394 - ((((num(f3_103766) * num(f3_103766)) * 0.1) * num(k_103743)) * (1.0 - q2_103769))); }); (t255398 + ({ double t255397 = (0.012 * num(k_103743)); (t255397 * std::sin(({ double t255396 = (num(f3_103766) * 9.0); (t255396 + (num(({ const Value t255395[] = {Value(12.0)}; call(r_103768, undefined, t255395, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_103774 = (((((q2_103769 * R5_103749) * 0.28) - ((((2.0 * num(f3_103766)) * 0.1) * num(k_103743)) * (1.0 - q2_103769))) / 1.15) * L3_103770); double s2_103775 = ({ double t255400 = (num(b_103751) * std::sin((M_PI * num(f3_103766)))); (t255400 * (0.35 + (0.65 * num(({ const Value t255399[] = {Value(13.0)}; call(r_103768, undefined, t255399, uint32_t(1)); }))))); });
(void)({ const Value t255401 = element(hair_103765, Jmin(2.0, double(i32((s2_103775 * 3.0)) | i32(0.0)))); ({ const Value t255402[] = {Value(a2_103772), Value(y02_103773), Value((L3_103770 * num(k_103743))), Value(dy_103774)}; invoke(t255401, NM(2), SITE(165020), t255402, uint32_t(4)); }); });
return undefined;
}
// ground 154343
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103894 = ({ const Value t255877 = ({ const Value t255876 = get(self, NM(3884), SITE(165432)); truthy(t255876) ? t255876 : ({ Value t255875 = G.LANDS3_3685; element(t255875, ({ const Value t255874 = get(get(self, NM(3629), SITE(165433)), NM(50), SITE(165434)); !t255874.none() ? t255874 : ({ Value t255871; t255871 = ({ const Value t255873 = ({ const Value t255872 = get(get(self, NM(3629), SITE(165435)), NM(150), SITE(165436)); if (t255872.none()) goto L255870; get(t255872, NM(79), SITE(165437)); }); if (t255873.none()) goto L255870; get(t255873, NM(50), SITE(165438)); }); L255870: t255871; }); })); }); }); truthy(t255877) ? t255877 : TX(3406); });
return ({ const Value t255880 = ({ Value t255879 = G.GROUNDS_4791; element(t255879, ({ const Value t255878 = get(element(G.SITES_3684, q2_103894), NM(515), SITE(165439)); truthy(t255878) ? t255878 : TX(39); })); }); truthy(t255880) ? t255880 : get(G.GROUNDS_4791, NM(1205), SITE(165440)); });
}
// constructor 155548
Value w18337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257744 = self; invoke(t257744, NM(199), SITE(167119), nullptr, uint32_t(0)); });
(void)({ const double t257747 = ({ const double t257746 = ({ const double t257745 = 0.0; set(self, NM(499), Value(t257745), SITE(167120)); t257745; }); set(self, NM(3901), Value(t257746), SITE(167121)); t257746; }); set(self, NM(126), Value(t257747), SITE(167122)); t257747; });
(void)({ const double t257748 = (-0.3); set(self, NM(3902), Value(t257748), SITE(167123)); t257748; });
(void)({ const double t257749 = 4.5; set(self, NM(2944), Value(t257749), SITE(167124)); t257749; });
(void)({ const Value t257750 = made(SHAPE(2477), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1338), t257750, SITE(167125)); t257750; });
return self;
}
// go4 156139
Value f18400(Value a2_104872, Value b_104873, double T5_104874, Value dt_104864) { 
double d_104875 = (num(b_104873) - num(a2_104872));
return ((std::fabs(d_104875) < 0.001) ? b_104873 : add(a2_104872, Value((d_104875 * (1.0 - std::exp(((-num(dt_104864)) / T5_104874)))))));
}
// grips 156195
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104891 = c[0]; 
Value w_104892 = get(self, NM(150), SITE(168019)); Value h4_104893 = ({ Value t258525; t258525 = ({ const Value t258526 = get(self, NM(2315), SITE(168020)); if (t258526.none()) goto L258524; get(t258526, NM(1311), SITE(168021)); }); L258524: t258525; }); Value s2_104894 = get(self, NM(1819), SITE(168022));
if (truthy(({ const bool t258527 = !truthy(w_104892); t258527 ? Value(t258527) : get(get(w_104892, NM(79), SITE(168023)), NM(996), SITE(168024)); }))) {
return Value(0.0);
}
Value q2_104895 = ({ const Value t258528 = w_104892; ({ const Value t258529[] = {s2_104894}; invoke(t258528, NM(147), SITE(168025), t258529, uint32_t(1)); }); });
if (truthy(({ const bool t258539 = (less(side7_104891, Value((({ double t258531 = G.OURS_265; (t258531 - num(({ const Value t258530[] = {q2_104895}; call(G.nearOf_274, undefined, t258530, uint32_t(1)); }))); }) - 0.5)), 1) || less(side7_104891, Value((({ double t258533 = G.OURS_265; (t258533 - num(({ const Value t258532[] = {q2_104895}; call(G.farOf_275, undefined, t258532, uint32_t(1)); }))); }) + 0.5)), 0)); t258539 ? Value(t258539) : ({ const Value t258534 = regex(TX(14354), ""); ({ const Value t258535[] = {({ const Value t258538 = ({ const Value t258536 = w_104892; ({ const Value t258537[] = {s2_104894}; invoke(t258536, NM(67), SITE(168026), t258537, uint32_t(1)); }); }); truthy(t258538) ? t258538 : TX(2); })}; invoke(t258534, NM(231), SITE(168027), t258535, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_104893) ? ({ double t258549 = ({ double t258546 = ({ double t258543 = (1.0 - (0.55 * num(({ const Value t258540 = get(h4_104893, NM(520), SITE(168028)); truthy(t258540) ? t258540 : Value(0.0); })))); (t258543 * (1.0 - num(({ const Value t258541[] = {Value(((num(({ const Value t258542 = get(h4_104893, NM(1307), SITE(168029)); truthy(t258542) ? t258542 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp27_4975, undefined, t258541, uint32_t(1)); })))); }); (t258546 * (1.0 - num(({ const Value t258544[] = {Value(((num(({ const Value t258545 = get(h4_104893, NM(2959), SITE(168030)); truthy(t258545) ? t258545 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp27_4975, undefined, t258544, uint32_t(1)); })))); }); (t258549 * (1.0 - (0.8 * num(({ const Value t258547[] = {({ const Value t258548 = get(h4_104893, NM(210), SITE(168031)); truthy(t258548) ? t258548 : Value(0.0); })}; call(G.clamp27_4975, undefined, t258547, uint32_t(1)); }))))); }) : 1.0));
}
// $2 157332
Value f18520(Value q2_105485, Value el2_105467) { 
return ({ const Value t260370 = el2_105467; ({ const Value t260371[] = {q2_105485}; invoke(t260370, NM(2437), SITE(170088), t260371, uint32_t(1)); }); });
}
// mark 157413
Value w18536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260431 = get(self, NM(972), SITE(170171)); ({ const Value t260432[] = {Value(function(w18537, "", 2, {self}, 2))}; invoke(t260431, NM(21), SITE(170172), t260432, uint32_t(1)); }); });
(void)({ const Value t260435 = get(({ const Value t260433 = get(self, NM(350), SITE(170173)); ({ const Value t260434[] = {TX(14478)}; invoke(t260433, NM(2437), SITE(170174), t260434, uint32_t(1)); }); }), NM(18), SITE(170175)); ({ const Value t260436[] = {TX(3887), Value(({ Value t260437 = get(self, NM(1985), SITE(170176)); equal(t260437, Value((G.PAGES_4992 - 1.0))); }))}; invoke(t260435, NM(19), SITE(170177), t260436, uint32_t(2)); }); });
(void)({ const Value t260438 = self; invoke(t260438, NM(1229), SITE(170178), nullptr, uint32_t(0)); });
return undefined;
}
// hints 157549
Value w18554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_105552 = ({ const Value t260605 = get(self, NM(143), SITE(170351)); invoke(t260605, NM(894), SITE(170352), nullptr, uint32_t(0)); }); Value s2_105553 = (truthy(p_105552) ? ({ const Value t260606 = listed({get(p_105552, NM(2024), SITE(170353)), get(p_105552, NM(1222), SITE(170354)), get(p_105552, NM(200), SITE(170355))}); invoke(t260606, NM(17), SITE(170356), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_105553, get(self, NM(3960), SITE(170357)))) {
return undefined;
}
(void)({ const Value t260607 = s2_105553; set(self, NM(3960), t260607, SITE(170358)); t260607; });
Value n3_105554 = ({ const Value t260608 = get(self, NM(350), SITE(170359)); ({ const Value t260609[] = {TX(14478)}; invoke(t260608, NM(2437), SITE(170360), t260609, uint32_t(1)); }); }); Value k_105555 = ({ const Value t260610 = get(self, NM(350), SITE(170361)); ({ const Value t260611[] = {TX(14477)}; invoke(t260610, NM(2437), SITE(170362), t260611, uint32_t(1)); }); });
(void)({ Value t260613 = get(n3_105554, NM(80), SITE(170364)); ({ const Value t260612 = (truthy(p_105552) ? get(p_105552, NM(2024), SITE(170363)) : TX(2)); set(t260613, NM(894), t260612, SITE(170365)); t260612; }); });
(void)({ Value t260615 = get(k_105555, NM(80), SITE(170367)); ({ const Value t260614 = (truthy(p_105552) ? get(p_105552, NM(200), SITE(170366)) : TX(2)); set(t260615, NM(894), t260614, SITE(170368)); t260614; }); });
for (Walk t260616(listed({n3_105554, k_105555})); t260616.next();) { Value b_105557 = t260616.now();
(void)({ const Value t260617 = get(b_105557, NM(18), SITE(170369)); ({ const Value t260618[] = {TX(13915), Value(!!truthy(p_105552))}; invoke(t260617, NM(19), SITE(170370), t260618, uint32_t(2)); }); });
}
Value w_105556 = ({ const Value t260619 = p_105552; truthy(t260619) ? t260619 : made(SHAPE(2518), {TX(14505), TX(14506), TX(14507), TX(14508)}); });
(void)({ Value t260623 = ({ const Value t260620 = get(self, NM(350), SITE(170375)); ({ const Value t260621[] = {TX(14514)}; invoke(t260620, NM(2437), SITE(170376), t260621, uint32_t(1)); }); }); ({ const Value t260622 = glue({(truthy(p_105552) ? TX(14509) : TX(14510)), TX(231), get(w_105556, NM(1943), SITE(170371)), TX(14511), get(w_105556, NM(666), SITE(170372)), TX(14512), get(w_105556, NM(664), SITE(170373)), TX(3575), get(w_105556, NM(919), SITE(170374)), TX(14513)}); set(t260623, NM(84), t260622, SITE(170377)); t260622; }); });
return undefined;
}
// with 158974
Value w18666(const Call& c) { (void)c;      
return made(SHAPE(2525), {TX(14715)});
}
// log 159120
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value x_105928 = c[0]; Value k_105929 = c[1]; 
return (equal(k_105929, TX(39)) ? glue({TX(14892), G.FOOT3_5031, TX(14893)}) : glue({TX(14894), k_105929, TX(2834), (equal(k_105929, TX(2557)) ? TX(14895) : TX(14896))}));
}
// ask 159185
Value w18728(const Call& c) { (void)c;      
return listed({TX(14995), listed({listed({TX(2528), TX(14996), TX(14997)}), listed({TX(2526), TX(14998), TX(14999)}), listed({TX(3237), TX(15000), TX(15001)}), listed({TX(3037), TX(15002), TX(15003)})})});
}
// lines 159267
Value w18758(const Call& c) { (void)c;      
return listed({listed({TX(2528), TX(14637), TX(194)}), listed({TX(2), TX(15073)}), listed({TX(2528), TX(15074), TX(6500)})});
}
// log 159554
Value w18834(const Call& c) { (void)c;     Value x_106051 = c[0]; Value k_106052 = c[1]; Value was_106053 = c[2]; 
return (truthy(was_106053) ? TX(15391) : TX(15392));
}
// act 159585
Value w18841(const Call& c) { (void)c;     Value x_106063 = c[0]; Value k_106064 = c[1]; 
(void)({ Value t261559 = get(x_106063, NM(202), SITE(171303)); ({ const double t261558 = (equal(k_106064, TX(14591)) ? 1.0 : 0.0); set(t261559, NM(765), Value(t261558), SITE(171304)); t261558; }); });
return undefined;
}
// function 159737
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value x_106111 = c[0]; 
return ({ const Value t261595 = ({ const Value t261593[] = {x_106111}; call(G.told2_5034, undefined, t261593, uint32_t(1)); }); truthy(t261595) ? t261595 : ({ const Value t261594[] = {x_106111}; call(G.open8_5048, undefined, t261594, uint32_t(1)); }); });
}
// canHave 160130
Value w18945(const Call& c) { Globals& G = *now_; (void)c;     Value i_106197 = c[0]; 
return ({ const Value t261701 = ({ const Value t261699 = global(NM(51), SITE(171459)); ({ const Value t261700[] = {G.FAULTS_5092}; invoke(t261699, NM(469), SITE(171460), t261700, uint32_t(1)); }); }); ({ const Value t261702[] = {Value(function(w18946, "", 1, {i_106197}, 2))}; invoke(t261701, NM(53), SITE(171461), t261702, uint32_t(1)); }); });
}
// die 160283
Value w18973(const Call& c) { (void)c;     Value a2_106244 = c[0]; Value b_106245 = c[1]; Value c2_106246 = c[2]; 
double h4_106247 = double(i32(({ double t261776 = ({ double t261775 = (num(a2_106244) * 374761393.0); (t261775 + (num(b_106245) * 668265263.0)); }); (t261776 + (num(c2_106246) * 2147483647.0)); })) | i32(0.0));
(void)(h4_106247 = Jimul(({ double t261777 = h4_106247; double(i32(t261777) ^ i32(double(u32(h4_106247) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t261778 = h4_106247; double(i32(t261778) ^ i32(double(u32(h4_106247) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// learn 160473
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106363 = c[0]; Value k_106364 = c[1]; 
if (!truthy(get(car3_106363, NM(2030), SITE(171668)))) {
(void)({ const Value t262005 = ({ const Value t262000[] = {({ const Value t262001[] = {({ Value t262004 = ({ const Value t262002 = get(car3_106363, NM(2051), SITE(171669)); truthy(t262002) ? t262002 : Value(0.0); }); add(t262004, Value(((100.0 - num(({ const Value t262003 = get(car3_106363, NM(2051), SITE(171670)); truthy(t262003) ? t262003 : Value(0.0); }))) * num(k_106364)))); }), Value(0.0), Value(100.0)}; call(G.clamp31_5055, undefined, t262001, uint32_t(3)); })}; call(G.r2_5056, undefined, t262000, uint32_t(1)); }); set(car3_106363, NM(2051), t262005, SITE(171671)); t262005; });
}
return undefined;
}
// function 160734
Value w19063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106411 = c[0]; 
return ({ const bool t262110 = equal(get(q2_106411, NM(164), SITE(171745)), TX(1555)); t262110 ? Value(t262110) : ({ const Value t262108 = G.TWOSEATS_5222; ({ const Value t262109[] = {get(q2_106411, NM(141), SITE(171746))}; invoke(t262108, NM(306), SITE(171747), t262109, uint32_t(1)); }); }); });
}
// function 160737
Value w19071(const Call& c) { (void)c;   const Value line9_106418 = c.fn->held_()[0];  Value l_106419 = c[0]; 
return Value(equal(element(l_106419, 0.0), line9_106418));
}
// ok 160907
Value w19102(const Call& c) { (void)c;     Value s2_106465 = c[0]; 
return Value((less(get(s2_106465, NM(65), SITE(171824)), Value(15.0), 1) && (Jmod(num(get(s2_106465, NM(1981), SITE(171825))), 2.0) == 0.0)));
}
// ok 160909
Value w19109(const Call& c) { (void)c;     Value s2_106470 = c[0]; 
return ({ const Value t262201 = get(s2_106470, NM(1431), SITE(171829)); ({ const Value t262202[] = {Value(function(w19110, "", 1, {s2_106470}, 2))}; invoke(t262201, NM(56), SITE(171830), t262202, uint32_t(1)); }); });
}
// function 161116
Value w19194(const Call& c) { (void)c;   const Value id_106560 = c.fn->held_()[0];  Value x_106563 = c[0]; 
return Value(({ Value t262445 = get(x_106563, NM(50), SITE(172032)); equal(t262445, Value(num(id_106560))); }));
}
// function 163003
Value w19371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106996 = c[0]; 
return ({ const Value t263954[] = {get(c2_106996, NM(141), SITE(173299))}; call(G.roadable_5146, undefined, t263954, uint32_t(1)); });
}
// slip 163078
Value w19399(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107072 = c[0]; 
Value p_107073 = get(s2_107072, NM(2072), SITE(173726));
if (truthy(get(p_107073, NM(439), SITE(173727)))) {
return made(SHAPE(2600), {TX(2820), get(p_107073, NM(65), SITE(173728)), ({ const Value t264392 = ({ const Value t264390 = ({ Arr* t264386 = array(2); t264386->push(({ Value t264388; t264388 = ({ const Value t264389 = get(p_107073, NM(2157), SITE(173729)); if (t264389.none()) goto L264387; get(t264389, NM(153), SITE(173730)); }); L264387: t264388; })); spread(t264386, get(p_107073, NM(276), SITE(173731))); Value{t264386}; }); ({ const Value t264391[] = {global(NM(531), SITE(173732))}; invoke(t264390, NM(53), SITE(173733), t264391, uint32_t(1)); }); }); ({ const Value t264393[] = {TX(231)}; invoke(t264392, NM(17), SITE(173734), t264393, uint32_t(1)); }); }), (looseEqual(get(p_107073, NM(2051), SITE(173737)), null) ? null : made(SHAPE(2601), {get(p_107073, NM(2051), SITE(173735)), get(p_107073, NM(2156), SITE(173736))})), ({ Arr* t264394 = array(4); t264394->push(listed({TX(16135), ({ const Value t264395[] = {get(p_107073, NM(363), SITE(173738))}; call(G.kms_5314, undefined, t264395, uint32_t(1)); })})); spread(t264394, (truthy(get(p_107073, NM(329), SITE(173743))) ? listed({listed({TX(16136), ({ const Value t264396[] = {get(p_107073, NM(329), SITE(173739))}; call(G.kms_5314, undefined, t264396, uint32_t(1)); })})}) : (({ Value t264398 = get(p_107073, NM(111), SITE(173741)); less(t264398, add(get(p_107073, NM(363), SITE(173742)), Value(0.5)), 1); }) ? listed({listed({TX(16137), ({ const Value t264397[] = {get(p_107073, NM(111), SITE(173740))}; call(G.kms_5314, undefined, t264397, uint32_t(1)); })})}) : Value(array())))); spread(t264394, ({ const Value t264400 = ({ const Value t264399 = get(p_107073, NM(2125), SITE(173744)); truthy(t264399) ? t264399 : Value(array()); }); ({ const Value t264401[] = {Value(function(w19400, "", 1, {}, 2))}; invoke(t264400, NM(16), SITE(173745), t264401, uint32_t(1)); }); })); spread(t264394, (truthy(({ const Value t264404 = get(p_107073, NM(2012), SITE(173749)); !truthy(t264404) ? t264404 : Value(!looseEqual(get(p_107073, NM(2051), SITE(173750)), null)); })) ? listed({listed({TX(16130), ({ const Value t264402[] = {get(p_107073, NM(2012), SITE(173746))}; call(G.kms_5314, undefined, t264402, uint32_t(1)); })}), listed({TX(16138), (truthy(get(p_107073, NM(705), SITE(173748))) ? add(TX(4863), ({ const Value t264403[] = {get(p_107073, NM(705), SITE(173747))}; call(G.money_5059, undefined, t264403, uint32_t(1)); })) : TX(16139))})}) : Value(array()))); Value{t264394}; }), get(p_107073, NM(1254), SITE(173751)), ({ const Value t264405 = G.ROADDO_5200; ({ const Value t264406[] = {Value(function(w19401, "", 1, {p_107073}, 2))}; invoke(t264405, NM(16), SITE(173752), t264406, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(2), TX(2), listed({({ const Value t264407[] = {(truthy(get(p_107073, NM(2076), SITE(173753))) ? TX(16140) : TX(16141)), listed({TX(2490)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5316, undefined, t264407, uint32_t(3)); })})})})});
}
return made(SHAPE(2602), {TX(2820), (truthy(get(p_107073, NM(2201), SITE(173755))) ? TX(16142) : get(p_107073, NM(65), SITE(173754))), ({ const Value t264411 = ({ const Value t264409 = ({ Arr* t264408 = array(2); t264408->push(get(p_107073, NM(2211), SITE(173756))); spread(t264408, get(p_107073, NM(1791), SITE(173757))); Value{t264408}; }); ({ const Value t264410[] = {global(NM(531), SITE(173758))}; invoke(t264409, NM(53), SITE(173759), t264410, uint32_t(1)); }); }); ({ const Value t264412[] = {TX(231)}; invoke(t264411, NM(17), SITE(173760), t264412, uint32_t(1)); }); }), ({ Arr* t264413 = array(2); spread(t264413, ({ const Value t264415 = ({ const Value t264414 = get(p_107073, NM(2125), SITE(173761)); truthy(t264414) ? t264414 : Value(array()); }); ({ const Value t264416[] = {Value(function(w19402, "", 1, {}, 2))}; invoke(t264415, NM(16), SITE(173762), t264416, uint32_t(1)); }); })); spread(t264413, (less(({ Value t264422; t264422 = ({ const Value t264423 = get(p_107073, NM(2125), SITE(173765)); if (t264423.none()) goto L264421; lengthOf(t264423, SITE(173766)); }); L264421: t264422; }), Value(1.0), 1) ? listed({listed({TX(16143), ({ const Value t264417[] = {({ const Value t264418[] = {({ const Value t264419 = get(p_107073, NM(2125), SITE(173763)); ({ const Value t264420[] = {Value(function(w19403, "", 1, {}, 2))}; invoke(t264419, NM(16), SITE(173764), t264420, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t264418, uint32_t(1)); })}; call(G.plus_5138, undefined, t264417, uint32_t(1)); })})}) : Value(array()))); Value{t264413}; }), get(p_107073, NM(1993), SITE(173767)), listed({made(SHAPE(751), {TX(2), ({ const Value t264429 = ({ Value t264425; t264425 = ({ const Value t264428 = ({ const Value t264426 = get(s2_107072, NM(2114), SITE(173768)); ({ const Value t264427[] = {Value((-1.0))}; invoke(t264426, NM(54), SITE(173769), t264427, uint32_t(1)); }); }); if (t264428.none()) goto L264424; get(t264428, NM(153), SITE(173770)); }); L264424: t264425; }); truthy(t264429) ? t264429 : TX(2); }), listed({({ const Value t264430[] = {TX(16141), listed({TX(2490)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5316, undefined, t264430, uint32_t(3)); })})})})});
}
// function 163084
Value w19405(const Call& c) { (void)c;     Value x_107085 = c[0]; 
return element(x_107085, 1.0);
}
// function 163116
Value w19441(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p_107145 = c[0]; 
return ({ const Value t264818[] = {get(element(G.PARTS2_5251, p_107145), NM(65), SITE(174142)), listed({TX(2565), get(c2_107101, NM(50), SITE(174143)), p_107145}), made(SHAPE(2614), {({ const Value t264819 = element(G.PARTS2_5251, p_107145); ({ const Value t264820[] = {get(c2_107101, NM(141), SITE(174144))}; invoke(t264819, NM(508), SITE(174145), t264820, uint32_t(1)); }); }), get(element(G.PARTS2_5251, p_107145), NM(507), SITE(174146))})}; call(G.ch_5316, undefined, t264818, uint32_t(3)); });
}
// function 163133
Value w19450(const Call& c) { (void)c;     Value x_107158 = c[0]; 
return ({ const Value t264863 = ({ const Value t264859 = ({ const Value t264858 = get(x_107158, NM(726), SITE(174185)); !truthy(t264858) ? t264858 : Value(!truthy(get(get(x_107158, NM(726), SITE(174186)), NM(1054), SITE(174187)))); }); !truthy(t264859) ? t264859 : Value(!truthy(get(get(x_107158, NM(726), SITE(174188)), NM(266), SITE(174189)))); }); !truthy(t264863) ? t264863 : ({ const bool t264862 = !truthy(get(get(x_107158, NM(265), SITE(174190)), NM(706), SITE(174191))); t264862 ? Value(t264862) : ({ const Value t264860 = regex(TX(15956), ""); ({ const Value t264861[] = {get(get(x_107158, NM(265), SITE(174192)), NM(706), SITE(174193))}; invoke(t264860, NM(231), SITE(174194), t264861, uint32_t(1)); }); }); }); });
}
// function 163155
Value w19461(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107182 = c[0]; Value b_107183 = c[1]; 
return Value(({ Value t264923 = get(element(G.CARS4_5070, a2_107182), NM(2094), SITE(174242)); (num(t264923) - num(get(element(G.CARS4_5070, b_107183), NM(2094), SITE(174243)))); }));
}
// function 163218
Value w19495(const Call& c) { (void)c;   const Value n3_107241 = c.fn->held_()[0];  Value x_107242 = c[0]; 
return Value(!equal(get(x_107242, NM(146), SITE(174506)), n3_107241));
}
// function 163289
Value w19519(const Call& c) { (void)c;   const Value v_107287 = c.fn->held_()[0];  Value l2_107289 = c[0]; 
return Value(equal(get(l2_107289, NM(50), SITE(174633)), v_107287));
}
// function 163841
Value w19578(const Call& c) { (void)c;   Box* s2_107437 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107437->v = Value(Jmod((num(s2_107437->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 164164
Value w19602(const Call& c) { (void)c;     Value c2_107483 = c[0]; 
return ({ const Value t265839 = c2_107483; ({ const Value t265840[] = {TX(3852), Value(function(w19603, "", 1, {c2_107483}, 2))}; invoke(t265839, NM(2286), SITE(175361), t265840, uint32_t(2)); }); });
}
// pumping 164218
Value w19618(const Call& c) { (void)c;     Value t_107520 = c[0]; Value s2_107521 = c[1]; 
return (({ Value t265915 = get(s2_107521, NM(1027), SITE(175470)); !equal(t265915, ({ 0.0; undefined; })); }) ? get(s2_107521, NM(1027), SITE(175469)) : Value((Jmod(num(t_107520), 53.0) > 43.0)));
}
// DECK 164802
Value w19698(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_5413);
}
// LOW 164807
Value w19703(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5410);
}
// answer 164812
Value w19708(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_5454;
}
// function 165818
Value w19842(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108094 = c.fn->held_()[0]; const Value x_108092 = c.fn->held_()[1]; const Value a2_108093 = c.fn->held_()[2];  Value p_108095 = c[0]; 
double y_108096 = (1.42 + (0.24 * std::sin((num(t_108094) * 7.0))));
(void)({ const Value t267310[] = {p_108095, listed({x_108092, Value((G.BEAM2_5414 - 0.24))}), listed({a2_108093, Value(y_108096)})}; call(G.chain_1791, undefined, t267310, uint32_t(3)); });
(void)({ const Value t267311[] = {p_108095, listed({a2_108093, Value(y_108096)}), listed({add(a2_108093, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_108094) * 7.0)))))})}; call(G.chain_1791, undefined, t267311, uint32_t(3)); });
return undefined;
}
// function 165973
Value w19879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108171 = c[0]; 
const Value t267554 = c2_108171; needObject(t267554); Value P15_108172 = get(t267554, NM(794), SITE(176750)); double a2_108173 = (num(get(P15_108172, NM(160), SITE(176751))) - 0.9); Value k_108174 = ({ const Value t267555[] = {TX(1276), Value((num(get(P15_108172, NM(12), SITE(176752))) - 0.5))}; construct(G.Way2_5384, t267555, uint32_t(2)); }); Value h4_108175 = ({ const Value t267556[] = {TX(2957), get(P15_108172, NM(476), SITE(176753))}; construct(G.Way2_5384, t267556, uint32_t(2)); });
(void)({ const Value t267559 = ({ const Value t267557 = k_108174; ({ const Value t267558[] = {add(get(P15_108172, NM(476), SITE(176754)), Value(0.85)), Value(1.2)}; invoke(t267557, NM(1062), SITE(176755), t267558, uint32_t(2)); }); }); ({ const Value t267560[] = {Value((-1.0))}; invoke(t267559, NM(801), SITE(176756), t267560, uint32_t(1)); }); });
Value t0_108176 = get(k_108174, NM(153), SITE(176757));
(void)({ const Value t267569 = ({ const Value t267567 = ({ const Value t267565 = ({ const Value t267563 = ({ const Value t267561 = k_108174; ({ const Value t267562[] = {TX(67), Value(2.2)}; invoke(t267561, NM(1066), SITE(176758), t267562, uint32_t(2)); }); }); ({ const Value t267564[] = {TX(69), Value(7.4)}; invoke(t267563, NM(1066), SITE(176759), t267564, uint32_t(2)); }); }); ({ const Value t267566[] = {TX(1259), Value(1.6)}; invoke(t267565, NM(1066), SITE(176760), t267566, uint32_t(2)); }); }); ({ const Value t267568[] = {Value((num(get(P15_108172, NM(12), SITE(176761))) - 0.5)), Value(1.5)}; invoke(t267567, NM(1062), SITE(176762), t267568, uint32_t(2)); }); }); ({ const Value t267570[] = {Value(1.0)}; invoke(t267569, NM(76), SITE(176763), t267570, uint32_t(1)); }); });
(void)({ const Value t267583 = ({ const Value t267581 = ({ const Value t267579 = ({ const Value t267577 = ({ const Value t267575 = ({ const Value t267573 = ({ const Value t267571 = h4_108175; ({ const Value t267572[] = {t0_108176}; invoke(t267571, NM(1077), SITE(176764), t267572, uint32_t(1)); }); }); ({ const Value t267574[] = {Value(1.0)}; invoke(t267573, NM(801), SITE(176765), t267574, uint32_t(1)); }); }); ({ const Value t267576[] = {TX(1273), Value(2.4)}; invoke(t267575, NM(1066), SITE(176766), t267576, uint32_t(2)); }); }); ({ const Value t267578[] = {TX(998), Value(6.0), made(SHAPE(143), {TX(949), TX(4143)})}; invoke(t267577, NM(1066), SITE(176767), t267578, uint32_t(3)); }); }); ({ const Value t267580[] = {TX(1138), Value(1.6)}; invoke(t267579, NM(1066), SITE(176768), t267580, uint32_t(2)); }); }); ({ const Value t267582[] = {TX(1086), Value(1.6)}; invoke(t267581, NM(1066), SITE(176769), t267582, uint32_t(2)); }); }); invoke(t267583, NM(76), SITE(176770), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t267584[] = {k_108174, h4_108175}; call(G.longest_5385, undefined, t267584, uint32_t(2)); }), listed({listed({add(t0_108176, Value(0.2)), TX(1276), TX(16597)}), listed({add(t0_108176, Value(2.6)), TX(2957), TX(16598)}), listed({add(t0_108176, Value(8.4)), TX(2957), TX(16599)})}), Value(array()), Value(function(w19880, "at", 1, {h4_108175, k_108174}, 2))});
}
// dim 166116
Value w19945(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_108210 = c.fn->held_()[0]; const Value d_108211 = c.fn->held_()[1]; const Value dusk5_108212 = c.fn->held_()[2];  Value c2_108214 = c[0]; Value t267683 = c[1]; if (t267683.undef()) t267683 = Value(1.0); Value a2_108215 = t267683; 
return ({ const Value t267684[] = {({ const Value t267686 = (equal(Value(kindOf(c2_108214)), TX(112)) ? ({ const Value t267685[] = {c2_108214}; call(G.hex12_5480, undefined, t267685, uint32_t(1)); }) : c2_108214); ({ const Value t267687[] = {Value(function(w19946, "", 2, {lamps3_108210, d_108211, dusk5_108212}, 2))}; invoke(t267686, NM(16), SITE(176842), t267687, uint32_t(1)); }); }), a2_108215}; call(G.css11_5479, undefined, t267684, uint32_t(2)); });
}
// function 166494
Value w19959(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108244 = c.fn->held_()[0];  Value p_108259 = c[0]; 
(void)({ const Value t267807 = p_108259; ({ const Value t267808[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(389), G.INK12_5472, Value(0.01)}; invoke(t267807, NM(158), SITE(176963), t267808, uint32_t(7)); }); });
(void)({ const Value t267809 = p_108259; ({ const Value t267810[] = {Value(toStr(get(get(c2_108244, NM(78), SITE(176964)), NM(1775), SITE(176965)))), Value(0.35), Value(0.1), Value(0.2), TX(16622), TX(11), Value(600.0)}; invoke(t267809, NM(153), SITE(176966), t267810, uint32_t(7)); }); });
return undefined;
}
// key6 167133
Value w20013(const Call& c) { (void)c;     Value s2_108402 = c[0]; 
return ({ const Value t268286 = listed({get(s2_108402, NM(2250), SITE(177287)), get(s2_108402, NM(2300), SITE(177288)), get(s2_108402, NM(2301), SITE(177289)), get(s2_108402, NM(4067), SITE(177290)), get(s2_108402, NM(4068), SITE(177291)), get(s2_108402, NM(2297), SITE(177292))}); invoke(t268286, NM(17), SITE(177293), nullptr, uint32_t(0)); });
}
// rest4 167389
Value w20059(const Call& c) { (void)c;      
return Value(0.0);
}
// function 167536
Value w20105(const Call& c) { (void)c;   const Value when2_108635 = c.fn->held_()[0];  Value q2_108637 = c[0]; 
return ({ const bool t268958 = !equal(({ Value t268954; t268954 = ({ const Value t268955 = get(q2_108637, NM(452), SITE(177791)); if (t268955.none()) goto L268953; get(t268955, NM(57), SITE(177792)); }); L268953: t268954; }), TX(1615)); !t268958 ? Value(t268958) : ({ const bool t268957 = !truthy(when2_108635); t268957 ? Value(t268957) : ({ const Value t268956[] = {q2_108637}; call(when2_108635, undefined, t268956, uint32_t(1)); }); }); });
}
// lying4 168185
Value w20217(const Call& c) { Globals& G = *now_; (void)c;     Value d_108922 = c[0]; 
return (equal(get(d_108922, NM(164), SITE(178236)), TX(1615)) ? made(SHAPE(2693), {Value(G.CHIN_5564), Value(true)}) : (equal(get(d_108922, NM(164), SITE(178235)), TX(4461)) ? made(SHAPE(2694), {Value(G.UP_5567)}) : ({ const Value t269729[] = {d_108922}; call(G.low7_5565, undefined, t269729, uint32_t(1)); })));
}
// function 169946
Value w20399(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170416
Value w20454(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109540 = c.fn->held_()[0];  Value e_109541 = c[0]; 
(void)({ const Value t271151 = get(self, NM(554), SITE(179384)); ({ const Value t271152[] = {id_109540}; invoke(t271151, NM(528), SITE(179385), t271152, uint32_t(1)); }); });
(void)({ const Value t271154 = add(({ const Value t271153 = global(NM(541), SITE(179386)); invoke(t271153, NM(577), SITE(179387), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1595), t271154, SITE(179388)); t271154; });
(void)({ const Value t271155 = global(NM(2352), SITE(179389)); ({ const Value t271156[] = {TX(16934), e_109541}; invoke(t271155, NM(32), SITE(179390), t271156, uint32_t(2)); }); });
return undefined;
}
// due2 170518
Value w20476(const Call& c) { (void)c;      
return Value(0.0);
}
// function 171252
Value w20581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109947 = num(c.fn->held_()[0]);  Value p3_109950 = c[0]; 
(void)({ const Value t272687 = p3_109950; ({ const Value t272688[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_109947))}), listed({Value(0.02), Value((std::fabs(w_109947) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_109947) - 0.04))})}), ({ const Value t272692 = ({ Value t272690; t272690 = ({ const Value t272691 = get(get(get(self, NM(1072), SITE(180920)), NM(1183), SITE(180921)), NM(122), SITE(180922)); if (t272691.none()) goto L272689; get(t272691, NM(2040), SITE(180923)); }); L272689: t272690; }); truthy(t272692) ? t272692 : TX(4081); })}; invoke(t272687, NM(254), SITE(180924), t272688, uint32_t(2)); }); });
return undefined;
}
// engine 171419
Value w20627(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_110032 = c.fn->held_()[0]; const Value c2_110038 = c.fn->held_()[1];  Value on13_110048 = c[0]; 
return ({ Value t272995; t272995 = ({ const Value t272996 = get(self, NM(3636), SITE(181208)); const Value t272997 = get(t272996, NM(2047), SITE(181209)); if (t272997.none()) goto L272994; ({ const Value t272998[] = {(truthy(on13_110048) ? f5471(next3_110032, c2_110038) : null)}; call(t272997, t272996, t272998, uint32_t(1)); }); }); L272994: t272995; });
}
// function 171803
Value w20691(const Call& c) { (void)c;   const Value d_110215 = c.fn->held_()[0];  Value c2_110216 = c[0]; 
return f6253(c2_110216, d_110215);
}
// show 172068
Value w20728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110310 = c[0]; Value t273501 = c[1]; if (t273501.undef()) t273501 = Value(object()); Value o_110311 = t273501; 
(void)({ const Value t273502 = global(NM(51), SITE(181623)); ({ const Value t273503[] = {self, made(SHAPE(2774), {q2_110310, get(q2_110310, NM(446), SITE(181624)), q2_110310, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t273502, NM(454), SITE(181625), t273503, uint32_t(2)); }); });
(void)({ const Value t273504 = get(self, NM(1072), SITE(181626)); ({ const Value t273505[] = {get(q2_110310, NM(141), SITE(181627)), ({ const Value t273506 = get(q2_110310, NM(1160), SITE(181628)); truthy(t273506) ? t273506 : Value(0.0); }), get(q2_110310, NM(3526), SITE(181629))}; invoke(t273504, NM(200), SITE(181630), t273505, uint32_t(3)); }); });
(void)({ Value t273508 = get(self, NM(1621), SITE(181631)); ({ const Value t273507 = ({ 0.0; undefined; }); set(t273508, NM(141), t273507, SITE(181632)); t273507; }); });
(void)({ const Value t273509 = get(get(self, NM(1072), SITE(181633)), NM(266), SITE(181634)); set(self, NM(452), t273509, SITE(181635)); t273509; });
(void)({ const double t273510 = 1.0; set(get(self, NM(1380), SITE(181636)), NM(139), Value(t273510), SITE(181637)); t273510; });
Value s2_110312 = ({ const Value t273512 = ({ const Value t273511 = get(q2_110310, NM(1379), SITE(181638)); truthy(t273511) ? t273511 : get(q2_110310, NM(1981), SITE(181639)); }); truthy(t273512) ? t273512 : Value(1.0); }); Value set8_110313 = ({ Value t273513 = G.SETS4_5583; element(t273513, get(q2_110310, NM(446), SITE(181640))); });
(void)({ const Value t273514 = (truthy(set8_110313) ? Value(object()) : f6222(get(q2_110310, NM(446), SITE(181641)), q2_110310)); set(self, NM(621), t273514, SITE(181642)); t273514; });
(void)({ const Value t273516 = made(SHAPE(2775), {s2_110312, Value(array()), ({ Value t273515 = listed({TX(3386), TX(4496), TX(4491)}); element(t273515, Jmod(num(s2_110312), 3.0)); })}); set(self, NM(188), t273516, SITE(181643)); t273516; });
const Value t273517 = listOf(listed({get(self, NM(4), SITE(181644)), get(self, NM(203), SITE(181645))})); Value w_110314 = element(t273517, 0.0); Value h4_110315 = element(t273517, 1.0);
if (truthy(w_110314)) {
(void)({ const Value t273518 = self; ({ const Value t273519[] = {w_110314, h4_110315}; invoke(t273518, NM(3975), SITE(181646), t273519, uint32_t(2)); }); });
}
(void)({ const Value t273520 = o_110311; set(self, NM(3732), t273520, SITE(181647)); t273520; });
return self;
}
// function 172269
Value w20767(const Call& c) { (void)c;   const Value r_110389 = c.fn->held_()[0]; const Value col_110390 = c.fn->held_()[1]; const Value al_110391 = c.fn->held_()[2]; const Value n3_110392 = c.fn->held_()[3];  Value x_110393 = c[0]; Value k_110394 = c[1]; 
return f69(x_110393, Value(0.0), Value(0.0), (num(r_110389) * num(k_110394)), col_110390, al_110391, n3_110392);
}
// tap 173082
Value w20875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110871 = c[0]; 
if (!truthy(element(get(self, NM(4115), SITE(182559)), id_110871))) {
return undefined;
}
if (!looseEqual(get(self, NM(1350), SITE(182560)), null)) {
return undefined;
}
if (equal(get(self, NM(132), SITE(182561)), id_110871)) {
{
if ((equal(id_110871, TX(3085)) && !truthy(get(self, NM(553), SITE(182562))))) {
{
(void)({ const double t275002 = 0.0; set(self, NM(1350), Value(t275002), SITE(182563)); t275002; });
(void)({ Value t275004; t275004 = ({ const Value t275005 = get(get(self, NM(3636), SITE(182564)), NM(1048), SITE(182565)); if (t275005.none()) goto L275003; invoke(t275005, NM(4091), SITE(182566), nullptr, uint32_t(0)); }); L275003: t275004; });
(void)({ const double t275006 = 99.0; set(self, NM(3732), Value(t275006), SITE(182567)); t275006; });
(void)({ Value t275008; t275008 = ({ const Value t275009 = get(get(self, NM(3636), SITE(182568)), NM(1048), SITE(182569)); if (t275009.none()) goto L275007; ({ const Value t275010[] = {TX(4587), Value((-7.0)), Value(0.8), Value(function(w20876, "", 0, {}, 2)), null, Value(object())}; invoke(t275009, NM(1037), SITE(182570), t275010, uint32_t(6)); }); }); L275007: t275008; });
return undefined;
}
}
(void)({ const Value t275011 = self; ({ const Value t275012[] = {id_110871}; invoke(t275011, NM(2879), SITE(182571), t275012, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t275013 = self; ({ const Value t275014[] = {id_110871}; invoke(t275013, NM(1499), SITE(182572), t275014, uint32_t(1)); }); });
return undefined;
}
// things 173757
Value w20935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276054 = self; invoke(t276054, NM(214), SITE(183581), nullptr, uint32_t(0)); });
(void)({ const Value t276055 = self; invoke(t276055, NM(1791), SITE(183582), nullptr, uint32_t(0)); });
(void)({ const Value t276056 = self; invoke(t276056, NM(855), SITE(183583), nullptr, uint32_t(0)); });
return undefined;
}
// function 174198
Value w21011(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_111472 = c.fn->held_()[0]; const Value k_111471 = c.fn->held_()[1];  Value p2_111475 = c[0]; 
for (Walk t276604(listed({Value(0.16), Value(0.84)})); t276604.next();) { Value a2_111476 = t276604.now();
{
(void)({ const Value t276605 = p2_111475; ({ const Value t276606[] = {Value((num(a2_111476) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7172)}; invoke(t276605, NM(158), SITE(183964), t276606, uint32_t(5)); }); });
}
}
(void)({ const Value t276607 = p2_111475; ({ const Value t276608[] = {Value(0.0), Value((-0.046)), Value(G.WIDE14_5827), Value(0.03), TX(17392), Value(0.0)}; invoke(t276607, NM(158), SITE(183965), t276608, uint32_t(6)); }); });
(void)({ const Value t276609 = self; ({ const Value t276610[] = {p2_111475}; invoke(t276609, NM(1775), SITE(183966), t276610, uint32_t(1)); }); });
for (Walk t276611(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17393), TX(17303)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17394), TX(17303)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17395), TX(17303)})})); t276611.next();) { const Value t276612 = listOf(t276611.now()); Value a2_111477 = element(t276612, 0.0); Value w_111478 = element(t276612, 1.0); Value h4_111479 = element(t276612, 2.0); Value c2_111480 = element(t276612, 3.0); Value e_111481 = element(t276612, 4.0);
(void)({ const Value t276613 = p2_111475; ({ const Value t276614[] = {a2_111477, Value(0.0), Value(function(w21012, "", 1, {w_111478, h4_111479, c2_111480, e_111481}, 2))}; invoke(t276613, NM(458), SITE(183967), t276614, uint32_t(3)); }); });
}
(void)({ const Value t276615 = self; ({ const Value t276616[] = {p2_111475}; invoke(t276615, NM(4134), SITE(183968), t276616, uint32_t(1)); }); });
(void)({ const Value t276617 = TX(91); set(x_111472, NM(178), t276617, SITE(183969)); t276617; });
(void)({ const Value t276618 = x_111472; invoke(t276618, NM(180), SITE(183970), nullptr, uint32_t(0)); });
{ double i_111483 = 0.0;
for (; (i_111483 <= 30.0); (i_111483 = (i_111483 + 1.0))) {
(void)({ const Value t276620 = x_111472; ({ const Value t276621[] = {Value(({ double t276622 = (i_111483 / 30.0); (t276622 * G.WIDE14_5827); })), ({ const Value t276623 = self; ({ const Value t276624[] = {Value((i_111483 / 30.0))}; invoke(t276623, NM(49), SITE(183971), t276624, uint32_t(1)); }); })}; invoke(t276620, NM(186), SITE(183972), t276621, uint32_t(2)); }); });
} }
(void)({ const Value t276625 = TX(17396); set(x_111472, NM(179), t276625, SITE(183973)); t276625; });
(void)({ const double t276626 = ((0.0036 * num(k_111471)) / num(k_111471)); set(x_111472, NM(183), Value(t276626), SITE(183974)); t276626; });
(void)({ const Value t276627 = x_111472; invoke(t276627, NM(184), SITE(183975), nullptr, uint32_t(0)); });
return undefined;
}
// fore 174863
Value w21103(const Call& c) { Globals& G = *now_; (void)c;     Value p_111898 = c[0]; Value w_111899 = c[1]; Value h4_111900 = c[2]; Value t277564 = c[3]; if (t277564.undef()) t277564 = Value(object()); Value o_111901 = t277564; 
(void)({ const Value t277565[] = {p_111898, w_111899, h4_111900, TX(17487), TX(17488)}; call(G.night10_5887, undefined, t277565, uint32_t(5)); });
{ double i_111903 = 0.0;
for (; (i_111903 < 14.0); (i_111903 = (i_111903 + 1.0))) {
(void)({ const Value t277567 = p_111898; ({ const Value t277568[] = {Value(({ double t277570 = ((i_111903 * 0.9) - 0.2); (t277570 + (0.4 * num(({ const Value t277569[] = {Value(6.0), Value(i_111903)}; call(G.hash_260, undefined, t277569, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t277571[] = {Value(7.0), Value(i_111903)}; call(G.hash_260, undefined, t277571, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t277572[] = {Value(8.0), Value(i_111903)}; call(G.hash_260, undefined, t277572, uint32_t(2)); }))))), TX(17489), Value(0.0)}; invoke(t277567, NM(143), SITE(184556), t277568, uint32_t(5)); }); });
} }
Value a2_111902 = ({ const Value t277573 = get(o_111901, NM(388), SITE(184557)); !t277573.none() ? t277573 : Value(6.2); });
(void)({ const Value t277574 = p_111898; ({ const Value t277575[] = {a2_111902, Value(0.0), Value(((num(w_111899) - num(a2_111902)) + 0.2)), h4_111900, TX(16414), G.INK21_5868}; invoke(t277574, NM(158), SITE(184558), t277575, uint32_t(6)); }); });
(void)({ const Value t277576 = p_111898; ({ const Value t277577[] = {a2_111902, Value(0.0), Value(((num(w_111899) - num(a2_111902)) + 0.2)), Value(0.5), TX(17490), Value(0.0)}; invoke(t277576, NM(158), SITE(184559), t277577, uint32_t(6)); }); });
(void)({ const Value t277578 = p_111898; ({ const Value t277579[] = {add(a2_111902, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17491), G.INK21_5868}; invoke(t277578, NM(158), SITE(184560), t277579, uint32_t(6)); }); });
for (Walk t277580(listed({Value(0.6), Value(1.0), Value(1.4)})); t277580.next();) { Value y_111904 = t277580.now();
{
(void)({ const Value t277581 = p_111898; ({ const Value t277582[] = {add(a2_111902, Value(0.34)), y_111904, Value(2.82), Value(0.03), TX(4145), Value(0.0)}; invoke(t277581, NM(158), SITE(184561), t277582, uint32_t(6)); }); });
{ double i_111905 = 0.0;
for (; (i_111905 < 17.0); (i_111905 = (i_111905 + 1.0))) {
(void)({ const Value t277584 = p_111898; ({ const Value t277585[] = {({ Value t277586 = add(a2_111902, Value(0.38)); add(t277586, Value((i_111905 * 0.163))); }), add(y_111904, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t277587[] = {Value(double(i32((num(y_111904) * 9.0)) | i32(0.0))), Value(i_111905)}; call(G.hash_260, undefined, t277587, uint32_t(2)); }))))), ({ Value t277589 = listed({TX(17492), TX(17493), TX(16758), TX(17494), TX(3926), TX(17495)}); element(t277589, double(i32((num(({ const Value t277588[] = {Value(i_111905), Value(double(i32((num(y_111904) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t277588, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t277584, NM(158), SITE(184562), t277585, uint32_t(6)); }); });
} }
}
}
for (Walk t277590(listed({Value(1.0), Value(2.0)})); t277590.next();) { Value b_111906 = t277590.now();
(void)({ const Value t277591 = p_111898; ({ const Value t277592[] = {add(add(a2_111902, Value(0.3)), b_111906), Value(0.55), Value(0.05), Value(1.5), TX(17496), Value(0.0)}; invoke(t277591, NM(158), SITE(184563), t277592, uint32_t(6)); }); });
}
(void)({ const Value t277593 = p_111898; ({ const Value t277594[] = {add(a2_111902, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17497), G.INK21_5868}; invoke(t277593, NM(158), SITE(184564), t277594, uint32_t(6)); }); });
(void)({ const Value t277595 = p_111898; ({ const Value t277596[] = {add(a2_111902, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17498), Value(0.0)}; invoke(t277595, NM(158), SITE(184565), t277596, uint32_t(6)); }); });
(void)({ const Value t277597 = p_111898; ({ const Value t277598[] = {add(a2_111902, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17499), Value(0.0)}; invoke(t277597, NM(158), SITE(184566), t277598, uint32_t(6)); }); });
(void)({ const Value t277599 = p_111898; ({ const Value t277600[] = {TX(7900), add(a2_111902, Value(3.92)), Value(1.6), Value(0.16), TX(17070)}; invoke(t277599, NM(153), SITE(184567), t277600, uint32_t(5)); }); });
(void)({ const Value t277601[] = {p_111898, w_111899, TX(17500)}; call(G.tarmac2_5889, undefined, t277601, uint32_t(3)); });
for (Walk t277602(({ const Value t277603 = get(o_111901, NM(1021), SITE(184568)); truthy(t277603) ? t277603 : listed({Value(2.05), Value(5.9)}); })); t277602.next();) { Value b_111907 = t277602.now();
{
(void)({ const Value t277604 = p_111898; ({ const Value t277605[] = {Value((num(b_111907) - 0.1)), Value((G.BACK6_5872 - 0.04)), Value(0.2), h4_111900, ({ const Value t277606 = p_111898; ({ const Value t277607[] = {Value((num(b_111907) - 0.1)), Value(0.0), add(b_111907, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17501)}), listed({Value(0.4), TX(17502)}), listed({Value(1.0), TX(17503)})}; invoke(t277606, NM(266), SITE(184569), t277607, uint32_t(7)); }); }), G.INK21_5868}; invoke(t277604, NM(158), SITE(184570), t277605, uint32_t(6)); }); });
(void)({ const Value t277608 = p_111898; ({ const Value t277609[] = {Value((num(b_111907) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17070), Value(0.0)}; invoke(t277608, NM(158), SITE(184571), t277609, uint32_t(6)); }); });
}
}
for (Walk t277610(({ const Value t277612 = get(o_111901, NM(1025), SITE(184572)); truthy(t277612) ? t277612 : listed({listed({Value(3.0), Value(3.3)})}); })); t277610.next();) { const Value t277611 = listOf(t277610.now()); Value n3_111908 = element(t277611, 0.0); Value b_111909 = element(t277611, 1.0);
(void)({ const Value t277613[] = {p_111898, b_111909, n3_111908}; call(G.pumpAt_5891, undefined, t277613, uint32_t(3)); });
}
return undefined;
}
// back 175250
Value w21158(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112070 = c.fn->held_()[0];  Value p_112071 = c[0]; Value w_112072 = c[1]; Value h4_112073 = c[2]; 
return ({ const Value t278075[] = {p_112071, w_112072, h4_112073, made(SHAPE(2821), {listed({listed({Value((equal(get(q2_112070, NM(663), SITE(184762)), TX(2658)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5894, undefined, t278075, uint32_t(4)); });
}
// function 175876
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112353 = c[0]; 
{ double i_112354 = 0.0;
for (; (i_112354 < 2.0); (i_112354 = (i_112354 + 1.0))) {
(void)({ const Value t278890 = p2_112353; ({ const Value t278891[] = {Value((-0.05)), Value((0.008 * i_112354)), Value(0.1), Value(0.01), TX(17685), G.INK21_5868, Value(0.0), Value(0.004)}; invoke(t278890, NM(158), SITE(185067), t278891, uint32_t(8)); }); });
} }
return undefined;
}
// thistle 176579
Value w21348(const Call& c) { (void)c;     Value p_112659 = c[0]; Value a2_112660 = c[1]; Value b_112661 = c[2]; Value t279522 = c[3]; if (t279522.undef()) t279522 = Value(1.0); Value s2_112662 = t279522; 
return ({ const Value t279523 = p_112659; ({ const Value t279524[] = {a2_112660, b_112661, Value(function(w21349, "", 1, {}, 2)), Value(0.0), s2_112662}; invoke(t279523, NM(458), SITE(185422), t279524, uint32_t(5)); }); });
}
// outside 177303
Value w21478(const Call& c) { (void)c;     Value q2_112984 = c[0]; 
return made(SHAPE(2871), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4660), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1458), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17977), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w21479, "back", 3, {}, 2)), Value(function(w21480, "live", 3, {}, 2))});
}
// holdline 177462
Value w21502(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4794), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21503, "back", 3, {}, 2)), Value(function(w21504, "live", 3, {}, 2)), Value(function(w21505, "over", 1, {}, 2))});
}
// now3 177736
Value w21538(const Call& c) { (void)c;     Value q2_113143 = c[0]; Value t_113144 = c[1]; 
return Value((!truthy(get(q2_113143, NM(1063), SITE(186116))) ? (-1.0) : (truthy(get(q2_113143, NM(553), SITE(186115))) ? 99.0 : (num(t_113144) - num(get(q2_113143, NM(4143), SITE(186114)))))));
}
// function 177825
Value w21559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113222 = c[0]; 
(void)({ const Value t281215[] = {p2_113222, Value(0.35), Value(0.0)}; call(G.eye3_5937, undefined, t281215, uint32_t(3)); });
return undefined;
}
// function 178154
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     Value p_113456 = c[0]; Value w_113457 = c[1]; Value h4_113458 = c[2]; 
(void)({ const Value t281792[] = {p_113456, w_113457, h4_113458, TX(5331)}; call(G.speck2_5977, undefined, t281792, uint32_t(4)); });
(void)({ const Value t281793 = p_113456; ({ const Value t281794[] = {Value((-0.1)), Value((num(h4_113458) * 0.7)), add(w_113457, Value(0.2)), Value((num(h4_113458) * 0.1)), TX(18178), Value(0.0)}; invoke(t281793, NM(158), SITE(186457), t281794, uint32_t(6)); }); });
return undefined;
}
// function 178254
Value w21656(const Call& c) { Globals& G = *now_; (void)c;     Value p_113524 = c[0]; Value w_113525 = c[1]; Value h4_113526 = c[2]; 
(void)({ const Value t281956 = p_113524; ({ const Value t281957[] = {Value((-0.1)), Value((-0.1)), add(w_113525, Value(0.2)), add(h4_113526, Value(0.2)), TX(4685), Value(0.0)}; invoke(t281956, NM(158), SITE(186541), t281957, uint32_t(6)); }); });
{ double i_113527 = 0.0;
for (; (i_113527 < 7.0); (i_113527 = (i_113527 + 1.0))) {
(void)({ const Value t281959 = p_113524; ({ const Value t281960[] = {listed({listed({Value((0.12 * i_113527)), add(h4_113526, Value(0.1))}), listed({Value(({ double t281962 = ((0.12 * i_113527) - 0.1); (t281962 + (0.06 * num(({ const Value t281961[] = {Value(i_113527), Value(1.0)}; call(G.hash_260, undefined, t281961, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18198), Value(0.006)}; invoke(t281959, NM(204), SITE(186542), t281960, uint32_t(3)); }); });
} }
return undefined;
}
// function 178524
Value w21711(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113694 = c[0]; 
return ({ const Value t282356[] = {p2_113694, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2852), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5943, undefined, t282356, uint32_t(5)); });
}
// function 179447
Value w21854(const Call& c) { (void)c;   const Value e_113984 = c.fn->held_()[0];  Value t_114000 = c[0]; 
return ({ const Value t283695 = get(e_113984, NM(82), SITE(188142)); ({ const Value t283696[] = {t_114000}; invoke(t283695, NM(306), SITE(188143), t283696, uint32_t(1)); }); });
}
// shelf 179452
Value w21856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_114002 = c[0]; Value moves_114003 = c[1]; Value to2_114004 = c[2]; 
Value s2_114005 = get(self, NM(78), SITE(188148)); Value car3_114006 = ({ const Value t283702 = ({ const Value t283700 = get(s2_114005, NM(1431), SITE(188149)); ({ const Value t283701[] = {Value(function(w21857, "", 1, {}, 2))}; invoke(t283700, NM(381), SITE(188150), t283701, uint32_t(1)); }); }); truthy(t283702) ? t283702 : element(get(s2_114005, NM(1431), SITE(188151)), 0.0); }); Value l_114007 = ({ const Value t283708 = ({ const Value t283703 = global(NM(51), SITE(188152)); ({ const Value t283704[] = {({ const Value t283706 = ({ const Value t283705 = moves_114003; truthy(t283705) ? t283705 : Value(array()); }); ({ const Value t283707[] = {Value(function(w21858, "", 2, {}, 2)), Value(object())}; invoke(t283706, NM(470), SITE(188153), t283707, uint32_t(2)); }); })}; invoke(t283703, NM(52), SITE(188154), t283704, uint32_t(1)); }); }); ({ const Value t283709[] = {Value(function(w21859, "", 1, {}, 2))}; invoke(t283708, NM(53), SITE(188155), t283709, uint32_t(1)); }); }); Value b_114008 = get(get(self, NM(1806), SITE(188156)), NM(113), SITE(188157));
if (truthy(to2_114004)) {
(void)({ Value t283713 = get(b_114008, NM(80), SITE(188160)); ({ const Value t283712 = ({ const Value t283710 = global(NM(2668), SITE(188158)); ({ const Value t283711[] = {to2_114004}; invoke(t283710, NM(2669), SITE(188159), t283711, uint32_t(1)); }); }); set(t283713, NM(1062), t283712, SITE(188161)); t283712; }); });
} else {
(void)eraseName(get(b_114008, NM(80), SITE(188162)), NM(1062));
}
(void)({ const Value t283714 = b_114008; ({ const Value t283715[] = {TX(17250), (truthy(to2_114004) ? TX(13970) : TX(17448))}; invoke(t283714, NM(81), SITE(188163), t283715, uint32_t(2)); }); });
(void)({ const Value t283716 = get(self, NM(1806), SITE(188164)); ({ const Value t283717[] = {made(SHAPE(2958), {key7_114002, get(s2_114005, NM(1966), SITE(188165)), Value(({ Value t283720 = get(s2_114005, NM(1966), SITE(188166)); (num(t283720) - num(({ const Value t283718 = l_114007; ({ const Value t283719[] = {Value(function(w21860, "", 2, {}, 2)), Value(0.0)}; invoke(t283718, NM(470), SITE(188167), t283719, uint32_t(2)); }); }))); })), l_114007, ({ const Value t283724 = ({ Value t283722; t283722 = ({ const Value t283723 = get(s2_114005, NM(2038), SITE(188168)); if (t283723.none()) goto L283721; get(t283723, NM(12), SITE(188169)); }); L283721: t283722; }); truthy(t283724) ? t283724 : Value(0.0); }), ({ const Value t283726 = car3_114006; !truthy(t283726) ? t283726 : made(SHAPE(1087), {get(car3_114006, NM(141), SITE(188170)), ({ const Value t283725[] = {car3_114006}; call(G.coatOf_5149, undefined, t283725, uint32_t(1)); })}); }), Value(function(w21861, "words", 1, {}, 2)), G.___6000})}; invoke(t283716, NM(477), SITE(188171), t283717, uint32_t(1)); }); });
return TX(18368);
}
// look7 179507
Value f21877(Value c2_114058) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_114058, NM(141), SITE(188270)), ({ const Value t283840[] = {c2_114058}; call(G.coatOf_5149, undefined, t283840, uint32_t(1)); })});
}
// function 179601
Value w21927(const Call& c) { (void)c;      
return TX(2);
}
// pedals 180560
Value w22059(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6085 = ({ const Value t285178 = global(NM(576), SITE(189563)); invoke(t285178, NM(577), SITE(189564), nullptr, uint32_t(0)); }));
(void)({ const Value t285179 = G.host3_6020; ({ const Value t285180[] = {TX(4815), made(SHAPE(1102), {(truthy(G.reined_6086) ? Value(0.0) : (truthy(({ Value t285182; t285182 = ({ const Value t285183 = G.aided_6084; if (t285183.none()) goto L285181; get(t285183, NM(128), SITE(189567)); }); L285181: t285182; })) ? get(G.aided_6084, NM(1943), SITE(189565)) : get(G.S36_6039, NM(1943), SITE(189566)))), Value(({ Value t285188 = get(G.S36_6039, NM(666), SITE(189568)); Value t285189 = ({ const Value t285187 = ({ Value t285185; t285185 = ({ const Value t285186 = G.aided_6084; if (t285186.none()) goto L285184; get(t285186, NM(666), SITE(189569)); }); L285184: t285185; }); truthy(t285187) ? t285187 : Value(0.0); }); Jmax(Jmax(num(t285188), num(t285189)), num(G.reined_6086)); })), get(G.S36_6039, NM(1999), SITE(189570))})}; invoke(t285179, NM(2387), SITE(189571), t285180, uint32_t(2)); }); });
return undefined;
}
// function 181010
Value w22117(const Call& c) { (void)c;     Value c3_114482 = c[0]; 
return Value(equal(get(c3_114482, NM(164), SITE(189946)), TX(5199)));
}
// function 181248
Value w22169(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114506 = c[0]; 
return ({ const Value t285749[] = {q2_114506}; call(G.__6012, undefined, t285749, uint32_t(1)); });
}
// function 181461
Value w22200(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6224, undefined, nullptr, uint32_t(0));
(void)({ const Value t285906[] = {({ const Value t285909 = ({ Value t285907 = G.BOXES4_6229; element(t285907, get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(113), SITE(190305))); }); truthy(t285909) ? t285909 : ({ Value t285908 = G.AUTOS_6230; element(t285908, get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(1409), SITE(190306))); }); })}; call(G.spellOut_6231, undefined, t285906, uint32_t(1)); });
return undefined;
}
// function 181742
Value w22306(const Call& c) { (void)c;     const Value t286507 = listOf(c[0]); Value n3_114714 = element(t286507, 0.0); Value i_114715 = element(t286507, 1.0); 
return glue({TX(2773), n3_114714, TX(2774), ({ const Value t286514 = ({ const Value t286512 = ({ const Value t286510 = ({ const Value t286508 = listed({listed({TX(13), i_114715, TX(306)}), listed({TX(9), i_114715, TX(4862)}), listed({TX(361), add(i_114715, Value(1.0)), TX(306)}), listed({TX(2797), add(i_114715, Value(1.0)), TX(4862)})}); ({ const Value t286509[] = {Value(function(w22307, "", 1, {}, 2))}; invoke(t286508, NM(16), SITE(190813), t286509, uint32_t(1)); }); }); ({ const Value t286511[] = {Value(function(w22308, "", 1, {}, 2))}; invoke(t286510, NM(53), SITE(190814), t286511, uint32_t(1)); }); }); ({ const Value t286513[] = {Value(function(w22309, "", 1, {}, 2))}; invoke(t286512, NM(16), SITE(190815), t286513, uint32_t(1)); }); }); ({ const Value t286515[] = {TX(2)}; invoke(t286514, NM(17), SITE(190816), t286515, uint32_t(1)); }); }), TX(2775)});
}
// function 181938
Value w22366(const Call& c) { Globals& G = *now_; (void)c;     Value i_114776 = c[0]; 
(void)({ Value t286810 = ({ const Value t286807 = G.shEl_6245; ({ const Value t286808[] = {glue({TX(14101), get(get(i_114776, NM(80), SITE(191055)), NM(78), SITE(191056)), TX(14102)})}; invoke(t286807, NM(2437), SITE(191057), t286808, uint32_t(1)); }); }); ({ const Value t286809 = (equal(get(get(i_114776, NM(80), SITE(191053)), NM(78), SITE(191054)), TX(41)) ? ({ const Value t286798 = G.U_21; ({ const Value t286799[] = {TX(5062), Value(num(get(i_114776, NM(527), SITE(191043)))), Value(1.0)}; invoke(t286798, NM(78), SITE(191044), t286799, uint32_t(3)); }); }) : (equal(get(get(i_114776, NM(80), SITE(191051)), NM(78), SITE(191052)), TX(18907)) ? glue({Value(std::floor(num(get(i_114776, NM(527), SITE(191045))))), TX(129), ({ const Value t286800 = Value(toStr(Value(std::floor(((Jmod(num(get(i_114776, NM(527), SITE(191046))), 1.0) * 60.0) + 0.01))))); ({ const Value t286801[] = {Value(2.0), TX(10)}; invoke(t286800, NM(1129), SITE(191047), t286801, uint32_t(2)); }); })}) : (equal(get(get(i_114776, NM(80), SITE(191049)), NM(78), SITE(191050)), TX(18896)) ? ({ const Value t286802 = G.U_21; ({ const Value t286803[] = {TX(5155), Value((108.0 * Jpow(num(({ const Value t286804[] = {i_114776}; call(G.worth2_6327, undefined, t286804, uint32_t(1)); })), 1.4)))}; invoke(t286802, NM(78), SITE(191048), t286803, uint32_t(2)); }); }) : (truthy(({ const Value t286806[] = {i_114776}; call(G.worth2_6327, undefined, t286806, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t286805[] = {i_114776}; call(G.worth2_6327, undefined, t286805, uint32_t(1)); })) * 100.0))), TX(4881)) : TX(3306))))); set(t286810, NM(84), t286809, SITE(191058)); t286809; }); });
return undefined;
}
// function 182547
Value w22460(const Call& c) { (void)c;   const Value l_114863 = c.fn->held_()[0];  Value b_114864 = c[0]; 
return ({ const Value t287293 = get(b_114864, NM(18), SITE(191438)); ({ const Value t287294[] = {TX(5020), ({ const Value t287295 = l_114863; ({ const Value t287296[] = {({ const Value t287297 = get(get(b_114864, NM(80), SITE(191439)), NM(188), SITE(191440)); ({ const Value t287298[] = {Value(1.0)}; invoke(t287297, NM(232), SITE(191441), t287298, uint32_t(1)); }); })}; invoke(t287295, NM(306), SITE(191442), t287296, uint32_t(1)); }); })}; invoke(t287293, NM(19), SITE(191443), t287294, uint32_t(2)); }); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f292, "germanyland.js:84 dim15"}, {(const void*)w292, "germanyland.js:84 dim15"},
{(const void*)w302, "germanyland.js:115 function"},
{(const void*)w307, "germanyland.js:128 function"},
{(const void*)f325, "road.js:63 down5"},
{(const void*)f558, "carpipes.js:42 tube2"},
{(const void*)w588, "carart.js:1236 moveTo"},
{(const void*)w592, "carart.js:1236 arc"},
{(const void*)f648, "carart.js:1388 hollow"},
{(const void*)f719, "roadcars.js:118 paintwork"},
{(const void*)f776, "figure.js:158 bone0"},
{(const void*)w852, "figure.js:212 ratchet"},
{(const void*)w853, "figure.js:212 grinder"},
{(const void*)w873, "figure.js:214 probe"},
{(const void*)f912, "fauna.js:188 mane"},
{(const void*)f966, "wildkin.js:99 part2"},
{(const void*)f1012, "stationroom.js:73 F7"},
{(const void*)w1019, "stationroom.js:81 function"},
{(const void*)w1033, "stationroom.js:99 function"},
{(const void*)g1352, "stationwild.js:10 panic"}, {(const void*)w1352, "stationwild.js:10 panic"},
{(const void*)w1430, "stationwild.js:44 function"},
{(const void*)g1469, "stationwild.js:59 function"}, {(const void*)w1469, "stationwild.js:59 function"},
{(const void*)g1483, "stationwild.js:62 function"}, {(const void*)w1483, "stationwild.js:62 function"},
{(const void*)g1507, "stationrest.js:45 each"}, {(const void*)w1507, "stationrest.js:45 each"},
{(const void*)g1522, "stationrest.js:52 function"}, {(const void*)w1522, "stationrest.js:52 function"},
{(const void*)w1660, "stationmoon.js:16 function"},
{(const void*)f1723, "stationway.js:18 solids"},
{(const void*)f1747, "stationlife.js:235 draw"},
{(const void*)w1801, "cloudpaint.js:190 f3"},
{(const void*)f1851, "weather.js:260 pace"},
{(const void*)w2092, "roadview.js:264 function"},
{(const void*)f2190, "roadview.js:500 eachTree"},
{(const void*)w2208, "roadview.js:514 function"},
{(const void*)f2223, "roadview.js:545 sag"},
{(const void*)w2344, "roadview.js:789 function"},
{(const void*)w2421, "roadview.js:303 function"},
{(const void*)f2439, "roadview.js:326 own10"},
{(const void*)f2531, "alpsland.js:77 fronts3"}, {(const void*)w2531, "alpsland.js:77 fronts3"},
{(const void*)f2552, "nevadaview.js:77 rough"},
{(const void*)f2598, "nevadaview.js:320 shop2"},
{(const void*)f2693, "nevadacanyon.js:37 paintOn"},
{(const void*)f2743, "rider.js:4 leg3"},
{(const void*)w2774, "africalittles.js:107 function"},
{(const void*)f2797, "africaview.js:120 y"},
{(const void*)f2808, "africaview.js:143 grav"},
{(const void*)w2817, "stalls.js:30 function"},
{(const void*)f2921, "asiaview.js:392 at15"},
{(const void*)w3161, "moonlock.js:54 function"},
{(const void*)f3162, "moonlock.js:61 down5"},
{(const void*)f3192, "mooncity.js:28 put"},
{(const void*)w3252, "mooncity.js:108 function"},
{(const void*)f3303, "mooncity.js:147 P15"},
{(const void*)f3331, "mooncity.js:188 farWall"},
{(const void*)w3375, "mooncity.js:247 PX"},
{(const void*)w3461, "moonrest.js:16 function"},
{(const void*)w3498, "dreamview.js:92 function"},
{(const void*)f3504, "dreamview.js:131 rock"},
{(const void*)f3550, "japankit.js:170 h4"},
{(const void*)w3574, "japantokyo.js:51 function"},
{(const void*)f3661, "japantokyo.js:204 plazaCell"}, {(const void*)w3661, "japantokyo.js:204 plazaCell"},
{(const void*)f3715, "japansights.js:18 store3"},
{(const void*)w3720, "japansights.js:37 function"},
{(const void*)f3761, "japanplaces.js:8 farm"},
{(const void*)f4054, "portal.js:20 marks3"},
{(const void*)w4268, "form3.js:39 function"},
{(const void*)w4269, "form3.js:39 function"},
{(const void*)w4330, "form3.js:158 function"},
{(const void*)w4389, "form3.js:178 function"},
{(const void*)f4434, "houses.js:34 deep4"},
{(const void*)f4463, "lineup.js:11 y"},
{(const void*)w4623, "cliffs.js:7 function"},
{(const void*)f4691, "skin.js:26 l"},
{(const void*)w4737, "solid.js:24 rear"},
{(const void*)w4778, "solid.js:62 function"},
{(const void*)f4799, "solid.js:73 us_"},
{(const void*)f4923, "traffic.js:109 folk2"},
{(const void*)f4963, "traffic.js:684 PARTS"},
{(const void*)f4970, "out.js:76 at15"},
{(const void*)w4993, "moonview.js:28 function"},
{(const void*)w4998, "moonview.js:38 function"},
{(const void*)w5039, "room.js:84 function"},
{(const void*)w5196, "builder.js:111 function"},
{(const void*)f5308, "story.js:531 ctx"}, {(const void*)w5308, "story.js:531 ctx"},
{(const void*)f5388, "career.js:396 listing"},
{(const void*)w5455, "career.js:717 function"},
{(const void*)w5462, "career.js:728 function"},
{(const void*)w5463, "career.js:728 function"},
{(const void*)f5492, "career.js:809 recordRun"},
{(const void*)w5497, "career.js:837 function"},
{(const void*)w5557, "career.js:929 function"},
{(const void*)w5560, "career.js:931 function"},
{(const void*)f5582, "shopcal.js:10 P15"},
{(const void*)f5678, "shopmarta.js:47 cat"}, {(const void*)w5678, "shopmarta.js:47 cat"},
{(const void*)w5691, "shopunder.js:28 function"},
{(const void*)w5738, "shopollie.js:67 function"},
{(const void*)w5799, "shopdrive.js:33 function"},
{(const void*)w5814, "shopdrive.js:40 function"},
{(const void*)w5832, "shopdrive.js:49 function"},
{(const void*)w5985, "shopshed.js:199 view"},
{(const void*)w6007, "shopshed.js:224 at"},
{(const void*)w6031, "shopshed.js:254 function"},
{(const void*)w6047, "shopshed.js:263 function"},
{(const void*)w6180, "shopacts.js:96 at"},
{(const void*)w6203, "shopacts.js:147 at"},
{(const void*)w6295, "shopbig.js:26 function"},
{(const void*)w6324, "shopbig.js:72 function"},
{(const void*)w6406, "main.js:215 function"},
{(const void*)f6411, "main.js:321 tailed"},
{(const void*)f6444, "main.js:600 hud"},
{(const void*)w6518, "draw.js:61 layer"},
{(const void*)w6713, "dials2.js:64 function"},
{(const void*)w6765, "dials2.js:218 function"},
{(const void*)w6782, "dials2.js:263 function"},
{(const void*)w6824, "dials2.js:363 live"},
{(const void*)w6901, "dials.js:79 line"},
{(const void*)w7197, "clocks.js:22 v"},
{(const void*)w7228, "clocks.js:121 on"},
{(const void*)w7239, "clocks.js:204 function"},
{(const void*)w7246, "clocks.js:209 function"},
{(const void*)w7287, "clocks.js:269 tints"},
{(const void*)f7297, "clocks.js:278 w"},
{(const void*)w7310, "clocks.js:319 needle"},
{(const void*)w7391, "noise.js:2 ease"},
{(const void*)w7393, "noise.js:7 noise"},
{(const void*)w7583, "water.js:44 constructor"},
{(const void*)w7678, "germanchurches.js:26 draw"},
{(const void*)w7700, "germanydom.js:12 windowsLit"},
{(const void*)w7738, "germanydom.js:77 stationhall"},
{(const void*)w7774, "pumproofs.js:35 inIndia"},
{(const void*)w7864, "alpsview.js:9 smoke"},
{(const void*)w8062, "germanysights.js:175 function"},
{(const void*)w8106, "germanyland.js:57 function"},
{(const void*)w8207, "germanylittles.js:56 brassband"},
{(const void*)w8269, "road.js:5 area2"},
{(const void*)w8576, "roadfast.js:66 plan"},
{(const void*)w8655, "roadroom.js:14 feel"},
{(const void*)w8668, "roadroom.js:38 test"},
{(const void*)w8679, "roadroom.js:61 function"},
{(const void*)w8685, "roadroom.js:67 function"},
{(const void*)w8717, "roadhand.js:68 waits"},
{(const void*)w8800, "traffic.js:104 function"},
{(const void*)w8813, "traffic.js:197 function"},
{(const void*)w8999, "wildkin.js:92 function"},
{(const void*)w9073, "roadyard.js:12 lat"},
{(const void*)w9168, "stationkinds.js:110 function"},
{(const void*)w9259, "stationlocal.js:8 beastBy"},
{(const void*)g9400, "stationplays.js:123 function"}, {(const void*)w9400, "stationplays.js:123 function"},
{(const void*)w9544, "stationlife.js:183 spot"},
{(const void*)w9581, "stationlife.js:224 function"},
{(const void*)f9591, "stationlife.js:246 X"}, {(const void*)w9591, "stationlife.js:246 X"},
{(const void*)w9670, "roadsky.js:47 startle"},
{(const void*)w9675, "roadsky.js:70 paraglider"},
{(const void*)w9764, "shopthings.js:1 hoist"},
{(const void*)f9853, "roadage.js:103 tone3"},
{(const void*)w9987, "clouds.js:115 function"},
{(const void*)w10168, "weatherview.js:73 fronts"},
{(const void*)w10336, "shopwrecks.js:67 function"},
{(const void*)w10469, "roadview.js:21 hexOf2"},
{(const void*)f10515, "roadview.js:146 arm3"},
{(const void*)w10716, "alpsland.js:95 function"},
{(const void*)w10717, "alpsregions.js:5 warm5"},
{(const void*)w10762, "alpslittles.js:27 chestnuts"},
{(const void*)w10772, "alpslittles.js:45 wrestling"},
{(const void*)w10806, "alps.js:21 snow"},
{(const void*)w10834, "nevadaview.js:9 near5"},
{(const void*)w10849, "nevadaview.js:22 flick"},
{(const void*)w10852, "nevadaview.js:25 many"},
{(const void*)w10882, "nevadaview.js:140 function"},
{(const void*)w10908, "nevadaview.js:216 drivein"},
{(const void*)w10953, "nevadaview.js:274 cowboy"},
{(const void*)w11050, "nevadaland.js:125 function"},
{(const void*)f11120, "lap.js:14 rise"},
{(const void*)w11175, "nevadasights.js:62 fountains"},
{(const void*)w11634, "africalittles.js:54 crocs"},
{(const void*)w11832, "africamarket.js:17 function"},
{(const void*)w11840, "africamarket.js:23 function"},
{(const void*)w11859, "africamarket.js:37 function"},
{(const void*)w11868, "africamarket.js:44 mats"},
{(const void*)w12007, "asiaview.js:295 skyscrapers"},
{(const void*)w12050, "asiaview.js:361 basketwomen"},
{(const void*)w12113, "asiaplaces.js:170 hallgate"},
{(const void*)w12290, "africaplaces.js:207 herders"},
{(const void*)w12323, "africa.js:9 school"},
{(const void*)w12360, "africa.js:107 species"},
{(const void*)w12382, "asiabazaar.js:8 sit"},
{(const void*)w12393, "asiabazaar.js:15 function"},
{(const void*)w12463, "asia.js:11 wood"},
{(const void*)w12567, "floridaview.js:157 launch"},
{(const void*)w12704, "floridaplaces.js:7 dark2"},
{(const void*)w12732, "floridaplaces.js:141 cabin"},
{(const void*)w12788, "floridaplaces.js:204 oakcamp"},
{(const void*)w12792, "floridaplaces.js:206 function"},
{(const void*)f12813, "floridaplaces.js:222 axle"},
{(const void*)w12943, "florida.js:51 function"},
{(const void*)w12949, "florida.js:65 function"},
{(const void*)w13065, "moonstamp.js:70 low"},
{(const void*)f13076, "moonstamp.js:82 r"},
{(const void*)w13264, "moonlockview.js:16 base5"},
{(const void*)w13391, "dreamview.js:105 r"},
{(const void*)w13408, "dreamview.js:122 ropeway"},
{(const void*)w13468, "japankit.js:15 himawari"},
{(const void*)f13511, "japankit.js:85 sw"},
{(const void*)w13607, "japantowns.js:12 function"},
{(const void*)w13713, "japanroad.js:3 plain6"},
{(const void*)w13920, "japan.js:91 function"},
{(const void*)w14040, "earth.js:94 edgeOf3"},
{(const void*)w14239, "sites.js:98 bus"},
{(const void*)w14254, "sites.js:119 crowdOn"},
{(const void*)f14295, "sites.js:165 P15"},
{(const void*)w14405, "close.js:22 make"},
{(const void*)w14427, "moon.js:23 function"},
{(const void*)w14444, "moon.js:44 build"},
{(const void*)w14463, "moon.js:66 field"},
{(const void*)w14483, "moon.js:74 function"},
{(const void*)w14721, "form3.js:97 data"},
{(const void*)w14725, "form3.js:105 function"},
{(const void*)w14740, "houses.js:8 function"},
{(const void*)w14793, "loose.js:43 flow"},
{(const void*)w14825, "skyline.js:5 japan"},
{(const void*)w14885, "scene.js:81 peg"},
{(const void*)w14921, "scene.js:151 function"},
{(const void*)f14965, "scene.js:196 keep4"},
{(const void*)w15053, "scene.js:279 fence"},
{(const void*)w15107, "scene.js:339 function"},
{(const void*)f15245, "pen.js:35 raw"},
{(const void*)w15257, "pen.js:48 pipe"},
{(const void*)w15290, "traffic.js:16 function"},
{(const void*)w15327, "traffic.js:124 back"},
{(const void*)w15361, "traffic.js:189 lid"},
{(const void*)w15422, "traffic.js:289 nose"},
{(const void*)w15474, "traffic.js:401 lamps"},
{(const void*)w15486, "traffic.js:420 nose"},
{(const void*)w15523, "traffic.js:474 back"},
{(const void*)w15682, "eight.js:158 draw"},
{(const void*)w15708, "eight.js:439 draw"},
{(const void*)f15721, "eight.js:577 key7"},
{(const void*)w15724, "eight.js:629 bonnet"},
{(const void*)w15769, "young.js:34 back3"},
{(const void*)w15843, "young.js:726 rear"},
{(const void*)w15846, "young.js:754 dash"},
{(const void*)w15864, "street.js:73 front"},
{(const void*)w15970, "icons.js:427 bonnet"},
{(const void*)w15982, "icons.js:564 bonnet"},
{(const void*)w16084, "cars2.js:213 rear"},
{(const void*)w16176, "hoods.js:72 draw"},
{(const void*)f16260, "out.js:54 P15"},
{(const void*)f16296, "maker.js:31 id"},
{(const void*)w16340, "rules.js:49 function"},
{(const void*)w16371, "moonview.js:11 run9"},
{(const void*)w16501, "fall.js:33 begin"},
{(const void*)w16650, "room.js:22 top"},
{(const void*)w16667, "room.js:36 function"},
{(const void*)w16734, "eight.js:75 function"},
{(const void*)w16761, "cars3.js:26 door"},
{(const void*)w16881, "scene.js:125 stand"},
{(const void*)w17056, "crash.js:9 function"},
{(const void*)w17182, "strip.js:106 bulbs"},
{(const void*)w17241, "garage.js:30 swipe"},
{(const void*)w17306, "crowd.js:39 fresh"},
{(const void*)w17310, "crowd.js:56 smile"},
{(const void*)w17314, "crowd.js:67 function"},
{(const void*)w17382, "crowd.js:262 deal"},
{(const void*)w17439, "surroundlife.js:37 function"},
{(const void*)w17495, "surroundlife.js:96 function"},
{(const void*)w17533, "surroundlife.js:136 function"},
{(const void*)w17541, "surroundlife.js:145 function"},
{(const void*)w17573, "surroundlife.js:178 function"},
{(const void*)w17697, "surround.js:98 function"},
{(const void*)w17705, "surround.js:106 function"},
{(const void*)w17850, "surround.js:286 function"},
{(const void*)w17931, "station.js:155 function"},
{(const void*)w17991, "radio.js:46 stop"},
{(const void*)w18007, "announcer.js:27 function"},
{(const void*)w18008, "announcer.js:29 names"},
{(const void*)w18061, "announcer.js:82 function"},
{(const void*)w18173, "stage.js:156 function"},
{(const void*)w18198, "venue.js:41 ground"},
{(const void*)w18337, "roadaid.js:55 constructor"},
{(const void*)f18400, "tour.js:90 go4"},
{(const void*)w18405, "tour.js:104 grips"},
{(const void*)f18520, "hello.js:30 $2"},
{(const void*)w18536, "hello.js:41 mark"},
{(const void*)w18554, "hello.js:60 hints"},
{(const void*)w18666, "story.js:100 with"},
{(const void*)w18710, "story.js:179 log"},
{(const void*)w18728, "story.js:220 ask"},
{(const void*)w18758, "story.js:265 lines"},
{(const void*)w18834, "story.js:386 log"},
{(const void*)w18841, "story.js:403 act"},
{(const void*)w18899, "story.js:509 function"},
{(const void*)w18945, "career.js:113 canHave"},
{(const void*)w18973, "career.js:209 die"},
{(const void*)w19030, "career.js:313 learn"},
{(const void*)w19063, "career.js:407 function"},
{(const void*)w19071, "career.js:410 function"},
{(const void*)w19102, "career.js:488 ok"},
{(const void*)w19109, "career.js:490 ok"},
{(const void*)w19194, "career.js:556 function"},
{(const void*)w19371, "career.js:967 function"},
{(const void*)w19399, "career.js:1006 slip"},
{(const void*)w19405, "career.js:1007 function"},
{(const void*)w19441, "career.js:1020 function"},
{(const void*)w19450, "career.js:1029 function"},
{(const void*)w19461, "career.js:1039 function"},
{(const void*)w19495, "career.js:1064 function"},
{(const void*)w19519, "careerrun.js:35 function"},
{(const void*)w19578, "shoprudy.js:6 function"},
{(const void*)w19602, "shoprudy.js:69 function"},
{(const void*)w19618, "shoprudy.js:76 pumping"},
{(const void*)w19698, "shopollie.js:1 DECK"},
{(const void*)w19703, "shopollie.js:1 LOW"},
{(const void*)w19708, "shopollie.js:1 answer"},
{(const void*)w19842, "shopollie.js:151 function"},
{(const void*)w19879, "shopollie.js:185 function"},
{(const void*)w19945, "shopdrive.js:27 dim"},
{(const void*)w19959, "shopdrive.js:62 function"},
{(const void*)w20013, "shophome.js:74 key6"},
{(const void*)w20059, "shophome.js:119 rest4"},
{(const void*)w20105, "shophome.js:144 function"},
{(const void*)w20217, "shopshed.js:150 lying4"},
{(const void*)w20399, "shoplife.js:55 function"},
{(const void*)w20454, "shopsound.js:27 function"},
{(const void*)w20476, "shopsound.js:45 due2"},
{(const void*)w20581, "shop.js:107 function"},
{(const void*)w20627, "shopview.js:38 engine"},
{(const void*)w20691, "shopdeal.js:105 function"},
{(const void*)w20728, "shopfilm.js:21 show"},
{(const void*)w20767, "firstplaces.js:13 function"},
{(const void*)w20875, "firstevening.js:45 tap"},
{(const void*)w20935, "firstevening.js:165 things"},
{(const void*)w21011, "tin.js:77 function"},
{(const void*)w21103, "weekcard.js:41 fore"},
{(const void*)w21158, "weekcard.js:104 back"},
{(const void*)w21264, "weekcard.js:175 function"},
{(const void*)w21348, "storyart.js:40 thistle"},
{(const void*)w21478, "storyart.js:125 outside"},
{(const void*)w21502, "storyart.js:136 holdline"},
{(const void*)w21538, "storyart.js:157 now3"},
{(const void*)w21559, "storyart.js:173 function"},
{(const void*)w21633, "storyart.js:200 function"},
{(const void*)w21656, "storyart.js:208 function"},
{(const void*)w21711, "storyart.js:228 function"},
{(const void*)w21854, "careerview.js:141 function"},
{(const void*)w21856, "careerview.js:145 shelf"},
{(const void*)f21877, "careerview.js:170 look7"},
{(const void*)w21927, "careerview.js:217 function"},
{(const void*)w22059, "main.js:200 pedals"},
{(const void*)w22117, "main.js:272 function"},
{(const void*)w22169, "main.js:301 function"},
{(const void*)w22200, "main.js:330 function"},
{(const void*)w22306, "main.js:426 function"},
{(const void*)w22366, "main.js:471 function"},
{(const void*)w22460, "main.js:551 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
