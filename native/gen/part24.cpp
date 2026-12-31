#include "game.hpp"
// function 12769
Value w211(const Call& c) { (void)c;     Value p_9173 = c[0]; 
return element(p_9173, 4.0);
}
// function 13183
Value w228(const Call& c) { Globals& G = *now_; (void)c;   const Value world_9272 = c.fn->held_()[0]; const Value dom_9283 = c.fn->held_()[1]; const Value c2_9280 = c.fn->held_()[2];  Value a2_9296 = c[0]; Value b_9297 = c[1]; 
return Value(({ Value t2820 = f226(1.0, ({ const Value t2816 = G.NAMES3_564; ({ const Value t2817[] = {a2_9296}; invoke(t2816, NM(382), SITE(1851), t2817, uint32_t(1)); }); }), world_9272, dom_9283, c2_9280); (num(t2820) - num(f226(1.0, ({ const Value t2818 = G.NAMES3_564; ({ const Value t2819[] = {b_9297}; invoke(t2818, NM(382), SITE(1852), t2819, uint32_t(1)); }); }), world_9272, dom_9283, c2_9280))); }));
}
// ink2 16359
Value f277(Value q2_9719, double up6_9720, Value K_9695, Value L3_9704, double on13_9706) { if (missing(up6_9720)) up6_9720 = 0.7; 
return ({ const Value t3930 = K_9695; ({ const Value t3931[] = {({ const Value t3932 = K_9695; ({ const Value t3933[] = {({ const Value t3934 = L3_9704; ({ const Value t3935[] = {({ const Value t3936 = q2_9719; ({ const Value t3937[] = {Value(function(w278, "", 2, {}, 2))}; invoke(t3936, NM(16), SITE(2521), t3937, uint32_t(1)); }); })}; invoke(t3934, NM(296), SITE(2522), t3935, uint32_t(1)); }); }), ({ const Value t3938 = q2_9719; ({ const Value t3939[] = {Value(function(w279, "", 2, {Value(up6_9720)}, 2))}; invoke(t3938, NM(16), SITE(2523), t3939, uint32_t(1)); }); }), Value(on13_9706)}; invoke(t3932, NM(263), SITE(2524), t3933, uint32_t(3)); }); })}; invoke(t3930, NM(262), SITE(2525), t3931, uint32_t(1)); }); });
}
// function 20707
Value w373(const Call& c) { (void)c;     Value i_10369 = c[0]; 
return Value(equal(get(i_10369, NM(57), SITE(3307)), TX(48)));
}
// wires 20969
Value w475(const Call& c) { (void)c;   Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10689 = c[0]; 
Value c2_10690 = f436(s2_10689, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double x_10691 = (num(s2_10689) - num(get(c2_10690, NM(128), SITE(3663))));
return ({ const Value t5638 = ({ const Value t5636 = get(c2_10690, NM(434), SITE(3664)); ({ const Value t5637[] = {Value(function(w476, "", 1, {Value(x_10691)}, 2))}; invoke(t5636, NM(380), SITE(3665), t5637, uint32_t(1)); }); }); truthy(t5638) ? t5638 : null; });
}
// houses 21564
Value f512(Value c2_11020, Value q2_11021, Value T5_11022, Value k_11023) { Globals& G = *now_; 
if (truthy(({ const Value t6035 = ({ const Value t6034 = ({ const Value t6033 = ({ const Value t6032 = get(q2_11021, NM(369), SITE(3895)); truthy(t6032) ? t6032 : get(q2_11021, NM(570), SITE(3896)); }); truthy(t6033) ? t6033 : get(q2_11021, NM(304), SITE(3897)); }); truthy(t6034) ? t6034 : Value(isIn(k_11023, G.RIDER_898)); }); truthy(t6035) ? t6035 : Value(equal(k_11023, TX(285))); }))) {
return undefined;
}
Value sill3_11024 = ({ const Value t6037 = ({ const Value t6036 = get(q2_11021, NM(571), SITE(3898)); truthy(t6036) ? t6036 : element(G.SILL_890, k_11023); }); truthy(t6037) ? t6037 : Value(0.0); });
(void)({ const Value t6039 = ({ const Value t6038[] = {TX(286)}; call(T5_11022, undefined, t6038, uint32_t(1)); }); set(c2_11020, NM(27), t6039, SITE(3899)); t6039; });
(void)({ const Value t6040 = c2_11020; invoke(t6040, NM(179), SITE(3900), nullptr, uint32_t(0)); });
for (Walk t6041(get(q2_11021, NM(4), SITE(3901))); t6041.next();) { const Value t6042 = listOf(t6041.now()); Value x_11025 = element(t6042, 0.0); Value r_11026 = element(t6042, 1.0);
{
Value R4_11027 = add(r_11026, ({ const Value t6043 = get(q2_11021, NM(572), SITE(3902)); !t6043.none() ? t6043 : Value(0.13); })); Value y_11028 = add(r_11026, Value(0.03)); double u_11029 = std::asin(num(({ const Value t6044[] = {Value(0.9), Value((num(({ const Value t6045[] = {Value(0.0), Value((num(sill3_11024) - num(y_11028)))}; call(G.max_876, undefined, t6045, uint32_t(2)); })) / num(R4_11027)))}; call(G.min_875, undefined, t6044, uint32_t(2)); })));
(void)({ const Value t6046 = c2_11020; ({ const Value t6047[] = {add(x_11025, Value((num(R4_11027) * num(({ const Value t6048[] = {Value(u_11029)}; call(G.cos_880, undefined, t6048, uint32_t(1)); }))))), add(y_11028, Value((num(R4_11027) * num(({ const Value t6049[] = {Value(u_11029)}; call(G.sin_879, undefined, t6049, uint32_t(1)); })))))}; invoke(t6046, NM(186), SITE(3903), t6047, uint32_t(2)); }); });
(void)({ const Value t6050 = c2_11020; ({ const Value t6051[] = {x_11025, y_11028, R4_11027, Value(u_11029), Value((M_PI - u_11029))}; invoke(t6050, NM(195), SITE(3904), t6051, uint32_t(5)); }); });
(void)({ const Value t6052 = c2_11020; invoke(t6052, NM(184), SITE(3905), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6053 = sill3_11024; !truthy(t6053) ? t6053 : Value(equal(lengthOf(get(q2_11021, NM(4), SITE(3906)), SITE(3907)), Value(2.0))); }))) {
{
const Value t6054 = listOf(get(q2_11021, NM(4), SITE(3908))); Value a2_11030 = element(t6054, 0.0); Value b_11031 = element(t6054, 1.0);
(void)({ const Value t6055 = c2_11020; ({ const Value t6056[] = {element(a2_11030, 0.0), Value((num(sill3_11024) - 0.06)), Value(({ Value t6057 = element(b_11031, 0.0); (num(t6057) - num(element(a2_11030, 0.0))); })), Value(0.16)}; invoke(t6055, NM(244), SITE(3909), t6056, uint32_t(4)); }); });
}
}
(void)({ const Value t6058 = c2_11020; invoke(t6058, NM(181), SITE(3910), nullptr, uint32_t(0)); });
return undefined;
}
// steer 24092
Value f564(Value g_11469, Value S37_11470, Value Y_11471, Value dir_11472, double b_11473, Value dt_11474, double pull2_11475, Value a2_11476, Value two8_11477, Value trailer2_11478, Value lean5_11479) { Globals& G = *now_; if (missing(pull2_11475)) pull2_11475 = 0.0; if (missing(a2_11476)) a2_11476 = Value(0.0); if (missing(two8_11477)) two8_11477 = Value(false); if (missing(trailer2_11478)) trailer2_11478 = null; if (missing(lean5_11479)) lean5_11479 = null; 
double ds_11480 = ((num(S37_11470) - num(get(g_11469, NM(645), SITE(4873)))) * num(dir_11472)); double dy_11481 = ((num(Y_11471) - num(get(g_11469, NM(270), SITE(4874)))) * num(dir_11472));
if (!((std::fabs(ds_11480) < 8.0) && (std::fabs(dy_11481) < 1.6))) {
(void)({ const Value t7227 = global(NM(51), SITE(4875)); ({ const Value t7228[] = {g_11469, made(SHAPE(93), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two8_11477) ? ({ Value t7231 = ({ const Value t7229 = lean5_11479; truthy(t7229) ? t7229 : Value(0.0); }); (num(t7231) - std::atan((num(({ const Value t7230[] = {Value(pull2_11475), Value((-8.0)), Value(8.0)}; call(G.clamp4_255, undefined, t7230, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t7227, NM(453), SITE(4876), t7228, uint32_t(2)); }); });
} else {
if (less(dt_11474, Value(0.0), 1)) {
{
if ((ds_11480 >= 0.0)) {
(void)({ const Value t7234 = ({ const Value t7232[] = {Value(({ double t7233 = ((b_11473 * std::sin(num(get(g_11469, NM(646), SITE(4877))))) + dy_11481); std::atan2(t7233, ((b_11473 * std::cos(num(get(g_11469, NM(646), SITE(4878))))) + ds_11480)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_255, undefined, t7232, uint32_t(3)); }); set(g_11469, NM(646), t7234, SITE(4879)); t7234; });
} else {
(void)({ const Value t7235 = g_11469; const Value t7237 = get(t7235, NM(646), SITE(4880)); const double t7238 = (num(t7237) * std::exp((ds_11480 / 2.0))); set(t7235, NM(646), Value(t7238), SITE(4881)); t7238; });
}
Value vy_11482 = ({ const Value t7239[] = {Value((dy_11481 / num(dt_11474))), Value((-9.0)), Value(9.0)}; call(G.clamp4_255, undefined, t7239, uint32_t(3)); }); Value v2_11483 = ({ Value t7241 = get(g_11469, NM(649), SITE(4882)); add(t7241, Value(({ double t7240 = (num(vy_11482) - num(get(g_11469, NM(649), SITE(4883)))); (t7240 * Jmin(1.0, (num(dt_11474) * 12.0))); }))); });
(void)({ const Value t7242 = g_11469; const Value t7244 = get(t7242, NM(650), SITE(4884)); const Value t7245 = add(t7244, Value(({ double t7248 = ({ Value t7247 = ({ const Value t7246[] = {Value(((num(v2_11483) - num(get(g_11469, NM(649), SITE(4885)))) / num(dt_11474))), Value((-9.0)), Value(9.0)}; call(G.clamp4_255, undefined, t7246, uint32_t(3)); }); (num(t7247) - num(get(g_11469, NM(650), SITE(4886)))); }); (t7248 * Jmin(1.0, (num(dt_11474) * 10.0))); }))); set(t7242, NM(650), t7245, SITE(4887)); t7245; });
(void)({ const Value t7249 = v2_11483; set(g_11469, NM(649), t7249, SITE(4888)); t7249; });
Value side7_11484 = ({ Value t7251 = get(g_11469, NM(650), SITE(4889)); add(t7251, ({ const Value t7250[] = {Value(pull2_11475), Value((-8.0)), Value(8.0)}; call(G.clamp4_255, undefined, t7250, uint32_t(3)); })); });
if (!truthy(two8_11477)) {
(void)({ const Value t7252 = g_11469; const Value t7254 = get(t7252, NM(564), SITE(4890)); const Value t7255 = add(t7254, Value(({ double t7258 = ({ Value t7257 = ({ const Value t7256[] = {Value((num(side7_11484) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_255, undefined, t7256, uint32_t(3)); }); (num(t7257) - num(get(g_11469, NM(564), SITE(4891)))); }); (t7258 * Jmin(1.0, (num(dt_11474) * 7.0))); }))); set(t7252, NM(564), t7255, SITE(4892)); t7255; });
} else {
if (equal(lean5_11479, null)) {
(void)f490(g_11469, (-num(({ const Value t7259[] = {Value(std::atan((num(side7_11484) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_255, undefined, t7259, uint32_t(3)); }))), dt_11474, MISSING);
} else {
{
Value b2_11485 = ({ const Value t7261 = g_11469; Value t7260 = get(t7261, NM(464), SITE(4893)); if (!truthy(t7260)) { t7260 = made(SHAPE(77), {Value((-std::atan((num(({ const Value t7262[] = {Value(pull2_11475), Value((-8.0)), Value(8.0)}; call(G.clamp4_255, undefined, t7262, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t7261, NM(464), t7260, SITE(4894)); } t7260; });
(void)f490(b2_11485, (-std::atan((num(({ const Value t7263[] = {Value(pull2_11475), Value((-8.0)), Value(8.0)}; call(G.clamp4_255, undefined, t7263, uint32_t(3)); })) / 9.8))), dt_11474, 0.5);
(void)({ const Value t7265 = ({ const Value t7264[] = {add(lean5_11479, get(b2_11485, NM(564), SITE(4895))), Value((-0.8)), Value(0.8)}; call(G.clamp4_255, undefined, t7264, uint32_t(3)); }); set(g_11469, NM(564), t7265, SITE(4896)); t7265; });
}
}
}
(void)({ const Value t7266 = g_11469; const Value t7268 = get(t7266, NM(648), SITE(4897)); const Value t7269 = add(t7268, Value(({ double t7273 = ({ double t7272 = ({ Value t7271 = ({ const Value t7270[] = {Value((num(a2_11476) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_255, undefined, t7270, uint32_t(3)); }); (num(t7271) * (truthy(two8_11477) ? 0.6 : 1.0)); }); (t7272 - num(get(g_11469, NM(648), SITE(4898)))); }); (t7273 * Jmin(1.0, (num(dt_11474) * 6.0))); }))); set(t7266, NM(648), t7269, SITE(4899)); t7269; });
if (truthy(trailer2_11478)) {
{
double h4_11486 = Jmax(1.0, (b_11473 * 1.8)); double L3_11487 = (num(get(trailer2_11478, NM(59), SITE(4900))) * 0.75); double y12_11488 = ((-std::sin(num(get(g_11469, NM(646), SITE(4901))))) * h4_11486); Value y02_11489 = ({ const Value t7274 = get(g_11469, NM(651), SITE(4902)); !t7274.none() ? t7274 : Value(y12_11488); }); double dh_11490 = ((dy_11481 + y12_11488) - num(y02_11489));
(void)({ const double t7275 = y12_11488; set(g_11469, NM(651), Value(t7275), SITE(4903)); t7275; });
if ((ds_11480 >= 0.0)) {
(void)({ const Value t7278 = ({ const Value t7276[] = {Value(({ double t7277 = ((L3_11487 * std::sin(num(get(g_11469, NM(647), SITE(4904))))) + dh_11490); std::atan2(t7277, ((L3_11487 * std::cos(num(get(g_11469, NM(647), SITE(4905))))) + ds_11480)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_255, undefined, t7276, uint32_t(3)); }); set(g_11469, NM(647), t7278, SITE(4906)); t7278; });
} else {
(void)({ const Value t7279 = g_11469; const Value t7281 = get(t7279, NM(647), SITE(4907)); const double t7282 = (num(t7281) * std::exp((ds_11480 / 4.0))); set(t7279, NM(647), Value(t7282), SITE(4908)); t7282; });
}
(void)({ const double t7284 = (y12_11488 - (({ double t7283 = std::sin(num(get(g_11469, NM(647), SITE(4909)))); (t7283 * num(get(trailer2_11478, NM(59), SITE(4910)))); }) / 2.0)); set(g_11469, NM(577), Value(t7284), SITE(4911)); t7284; });
}
}
}
}
}
(void)({ const Value t7285 = S37_11470; set(g_11469, NM(645), t7285, SITE(4912)); t7285; });
(void)({ const Value t7286 = Y_11471; set(g_11469, NM(270), t7286, SITE(4913)); t7286; });
return g_11469;
}
// peak 26598
Value f571(Value sd_11523, Value n3_11524, Value i_11525, Value R4_11526, Value dx_11527) { Globals& G = *now_; 
double X_11529 = (Jround((({ Value t7366 = ({ Value t7365 = add(i_11525, Value(0.22)); add(t7365, Value((0.56 * num(f572(0.0, sd_11523, n3_11524, i_11525))))); }); (num(t7366) * num(get(R4_11526, NM(329), SITE(5002)))); }) / num(dx_11527))) * num(dx_11527)); Value kind3_11530 = ((!truthy(get(R4_11526, NM(15), SITE(5005))) && less(f572(6.0, sd_11523, n3_11524, i_11525), Value(0.07), 0)) ? TX(411) : ((!truthy(get(R4_11526, NM(15), SITE(5004))) && less(f572(6.0, sd_11523, n3_11524, i_11525), Value(0.17), 0)) ? TX(412) : (truthy(({ const Value t7367 = get(R4_11526, NM(15), SITE(5003)); !truthy(t7367) ? t7367 : Value(less(f572(6.0, sd_11523, n3_11524, i_11525), Value(0.5), 0)); })) ? TX(413) : TX(2))));
return made(SHAPE(96), {Value(X_11529), ({ Value t7369 = ({ const Value t7368[] = {get(R4_11526, NM(478), SITE(5006)), get(R4_11526, NM(454), SITE(5007)), Value(Jpow(num(f572(1.0, sd_11523, n3_11524, i_11525)), 1.15))}; call(G.mix3_256, undefined, t7368, uint32_t(3)); }); add(t7369, Value((equal(kind3_11530, TX(412)) ? 260.0 : 0.0))); }), Value(({ double t7372 = ({ Value t7371 = get(R4_11526, NM(329), SITE(5008)); (num(t7371) * num(({ const Value t7370[] = {Value(0.62), Value(1.02), f572(2.0, sd_11523, n3_11524, i_11525)}; call(G.mix3_256, undefined, t7370, uint32_t(3)); }))); }); (t7372 * (equal(kind3_11530, TX(412)) ? 0.8 : 1.0)); })), Value(({ double t7375 = ({ Value t7374 = get(R4_11526, NM(329), SITE(5009)); (num(t7374) * num(({ const Value t7373[] = {Value(0.62), Value(1.02), f572(3.0, sd_11523, n3_11524, i_11525)}; call(G.mix3_256, undefined, t7373, uint32_t(3)); }))); }); (t7375 * (equal(kind3_11530, TX(412)) ? 0.72 : 1.0)); })), (equal(kind3_11530, TX(412)) ? Value(0.72) : (truthy(get(R4_11526, NM(15), SITE(5010))) ? Value(1.5) : ({ const Value t7376[] = {Value(0.82), Value(1.05), f572(4.0, sd_11523, n3_11524, i_11525)}; call(G.mix3_256, undefined, t7376, uint32_t(3)); }))), kind3_11530, i_11525, f572(5.0, sd_11523, n3_11524, i_11525)});
}
// skyline 26642
Value f573(Value K_11532, double n3_11533, Value z_11534, double dx_11535, double i0_11536, double N8_11537, Value Y_11538) { Globals& G = *now_; 
Value M7_11539 = get(get(get(K_11532, NM(149), SITE(5011)), NM(79), SITE(5012)), NM(654), SITE(5013)); Value R4_11540 = element(get(M7_11539, NM(655), SITE(5014)), z_11534); Value key7_11541 = get(K_11532, NM(79), SITE(5015));
Value m3_11542 = ({ const Value t7378 = G.store2_1056; ({ const Value t7379[] = {key7_11541}; invoke(t7378, NM(196), SITE(5016), t7379, uint32_t(1)); }); });
if (!truthy(m3_11542)) {
(void)({ const Value t7380 = G.store2_1056; ({ const Value t7381[] = {key7_11541, (m3_11542 = Value(object()))}; invoke(t7380, NM(199), SITE(5017), t7381, uint32_t(2)); }); });
}
Value r_11543 = element(m3_11542, z_11534);
if ((!truthy(r_11543) || !equal(get(r_11543, NM(266), SITE(5018)), Value(dx_11535)))) {
(void)(r_11543 = ({ Value t7387 = m3_11542; ({ const Value t7386 = ({ const Value t7382[] = {get(get(K_11532, NM(149), SITE(5019)), NM(136), SITE(5020)), Value(n3_11533), ({ Obj* t7383 = object(2); t7383->put(NM(208), Value((({ Value t7385 = get(R4_11540, NM(478), SITE(5021)); (num(t7385) - (({ Value t7384 = get(R4_11540, NM(454), SITE(5022)); (num(t7384) - num(get(R4_11540, NM(478), SITE(5023)))); }) * 1.1)); }) - 500.0))); copyInto(t7383, R4_11540); Value{t7383}; }), Value(dx_11535)}; construct(G.Row_1057, t7382, uint32_t(4)); }); put(t7387, z_11534, t7386); t7386; }); }));
}
double g_11544 = ({ double t7389 = ({ Value t7388 = get(R4_11540, NM(265), SITE(5024)); (num(t7388) * num(get(K_11532, NM(201), SITE(5025)))); }); (t7389 / num(add(z_11534, get(K_11532, NM(313), SITE(5026))))); }); Value yh_11545 = get(K_11532, NM(656), SITE(5027));
{ double i_11546 = 0.0;
for (; (i_11546 < N8_11537); (i_11546 = (i_11546 + 1.0))) {
(void)({ double t7395 = i_11546; ({ const double t7394 = (num(yh_11545) - (({ Value t7393 = ({ const Value t7391 = r_11543; ({ const Value t7392[] = {Value((i0_11536 + i_11546))}; invoke(t7391, NM(54), SITE(5028), t7392, uint32_t(1)); }); }); (num(t7393) - num(get(K_11532, NM(657), SITE(5029)))); }) * g_11544)); put(Y_11538, Value(t7395), Value(t7394)); t7394; }); });
} }
return r_11543;
}
// bucket 27790
Value w645(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
(void)({ const Value t8609[] = {listed({listed({Value((num(x_11923) - 0.13)), Value((num(y_11924) - 0.1))}), listed({add(x_11923, Value(0.15)), Value((num(y_11924) - 0.1))}), listed({add(x_11923, Value(0.11)), Value((num(y_11924) - 0.38))}), listed({Value((num(x_11923) - 0.09)), Value((num(y_11924) - 0.38))})}), ({ const Value t8610[] = {({ const Value t8611 = get(o_11921, NM(170), SITE(5851)); truthy(t8611) ? t8611 : TX(462); })}; call(tint4_11915, undefined, t8610, uint32_t(1)); })}; call(area5_11918, undefined, t8609, uint32_t(2)); });
(void)f619(listed({listed({Value((num(x_11923) - 0.13)), Value((num(y_11924) - 0.1))}), listed({x_11923, add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.15)), Value((num(y_11924) - 0.1))})}), 0.012, undefined, line8_11916, c2_11912, w_11913);
return undefined;
}
// function 28762
Value w738(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_12268 = c.fn->held_()[1]; const Value Y_12269 = c.fn->held_()[2]; const Value a2_12270 = c.fn->held_()[3]; const Value b_12271 = c.fn->held_()[4]; const Value pale2_12032 = c.fn->held_()[5]; const bool near13_12020 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9830 = c2_12004->v; invoke(t9830, NM(179), SITE(6407), nullptr, uint32_t(0)); });
(void)({ const Value t9831 = c2_12004->v; ({ const Value t9832[] = {X_12268, Y_12269, a2_12270, b_12271, Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t9831, NM(180), SITE(6408), t9832, uint32_t(7)); }); });
(void)({ Value t9835 = c2_12004->v; ({ const Value t9834 = ({ const Value t9833[] = {pale2_12032, TX(588), Value(0.6)}; call(G.blend3_1101, undefined, t9833, uint32_t(3)); }); set(t9835, NM(27), t9834, SITE(6409)); t9834; }); });
(void)({ const Value t9836 = c2_12004->v; invoke(t9836, NM(181), SITE(6410), nullptr, uint32_t(0)); });
if (near13_12020) {
{
(void)({ const Value t9837 = c2_12004->v; invoke(t9837, NM(179), SITE(6411), nullptr, uint32_t(0)); });
(void)({ const Value t9838 = c2_12004->v; ({ const Value t9839[] = {Value((num(X_12268) - 0.03)), Value((num(Y_12269) - (num(b_12271) * 0.8)))}; invoke(t9838, NM(186), SITE(6412), t9839, uint32_t(2)); }); });
(void)({ const Value t9840 = c2_12004->v; ({ const Value t9841[] = {Value((num(X_12268) - 0.03)), Value((num(Y_12269) - (num(b_12271) * 1.35)))}; invoke(t9840, NM(185), SITE(6413), t9841, uint32_t(2)); }); });
(void)({ const Value t9842 = c2_12004->v; ({ const Value t9843[] = {add(X_12268, Value(0.05)), Value((num(Y_12269) - (num(b_12271) * 0.8)))}; invoke(t9842, NM(186), SITE(6414), t9843, uint32_t(2)); }); });
(void)({ const Value t9844 = c2_12004->v; ({ const Value t9845[] = {add(X_12268, Value(0.055)), Value((num(Y_12269) - (num(b_12271) * 1.3)))}; invoke(t9844, NM(185), SITE(6415), t9845, uint32_t(2)); }); });
(void)({ Value t9847 = c2_12004->v; ({ const Value t9846 = get(c2_12004->v, NM(27), SITE(6416)); set(t9847, NM(178), t9846, SITE(6417)); t9846; }); });
(void)({ const double t9848 = 0.028; set(c2_12004->v, NM(182), Value(t9848), SITE(6418)); t9848; });
(void)({ const Value t9849 = c2_12004->v; invoke(t9849, NM(183), SITE(6419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 30028
Value w773(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_12543 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_12548 = num(c.fn->held_()[1]);  Value col_12563 = c[0]; Value w_12564 = c[1]; 
(void)({ const Value t11281 = col_12563; set(c2_12543->v, NM(178), t11281, SITE(7324)); t11281; });
(void)({ Value t11284 = c2_12543->v; ({ const Value t11283 = ({ const Value t11282[] = {w_12564, Value((0.6 / m3_12548))}; call(G.max4_1141, undefined, t11282, uint32_t(2)); }); set(t11284, NM(182), t11283, SITE(7325)); t11283; }); });
(void)({ const Value t11285 = c2_12543->v; invoke(t11285, NM(183), SITE(7326), nullptr, uint32_t(0)); });
return undefined;
}
// fixed 31552
Value f822(Value kind3_13038, Value mid5_13039, Value land2_13040) { Globals& G = *now_; 
if (equal(kind3_13038, TX(42))) {
return Value(array());
}
Value l_13041 = listed({made(SHAPE(105), {({ const Value t12749[] = {mid5_13039, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1233, undefined, t12749, uint32_t(4)); }), Value(true)})});
for (Walk t12750((equal(land2_13040, TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land2_13040, TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12750.next();) { Value x_13042 = t12750.now();
(void)({ const Value t12751 = l_13041; ({ const Value t12752[] = {made(SHAPE(105), {({ const Value t12753[] = {add(mid5_13039, x_13042), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1233, undefined, t12753, uint32_t(4)); }), Value(true)})}; invoke(t12751, NM(2), SITE(8244), t12752, uint32_t(1)); }); });
}
return l_13041;
}
// function 31990
Value w846(const Call& c) { (void)c;   const Value c2_13095 = c.fn->held_()[0]; const Value G17_13108 = c.fn->held_()[1]; const double light5_13176 = num(c.fn->held_()[2]); const Value css12_13096 = c.fn->held_()[3]; const Value I2_13111 = c.fn->held_()[4]; const Value T5_13089 = c.fn->held_()[5]; const Value n3_13101 = c.fn->held_()[6];  Value l_13177 = c[0]; Value k_13178 = c[1]; 
if (!truthy(lengthOf(l_13177, SITE(8556)))) {
return undefined;
}
(void)({ const Value t13305 = c2_13095; invoke(t13305, NM(179), SITE(8557), nullptr, uint32_t(0)); });
for (Walk t13306(l_13177); t13306.next();) { Value e_13179 = t13306.now();
(void)({ const Value t13307 = c2_13095; ({ Arr* t13308 = array(1); spread(t13308, e_13179); const Value t13308r = invoke(t13307, NM(244), SITE(8558), t13308->a, uint32_t(t13308->n)); keep(t13308); t13308r; }); });
}
(void)({ const Value t13311 = f835(({ const Value t13309 = element(G17_13108, k_13178); ({ const Value t13310[] = {Value(function(w847, "", 1, {Value(light5_13176)}, 2))}; invoke(t13309, NM(16), SITE(8559), t13310, uint32_t(1)); }); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101); set(c2_13095, NM(27), t13311, SITE(8560)); t13311; });
(void)({ const Value t13312 = c2_13095; invoke(t13312, NM(181), SITE(8561), nullptr, uint32_t(0)); });
(void)({ const double t13313 = 0.0; set(l_13177, NM(55), Value(t13313), SITE(8562)); t13313; });
return undefined;
}
// function 32071
Value w851(const Call& c) { Globals& G = *now_; (void)c;   const double f3_13214 = num(c.fn->held_()[0]);  Value v_13215 = c[0]; 
return Value((num(v_13215) * (0.7 + (0.3 * num(({ const Value t13326[] = {Value(f3_13214), Value(2.0)}; call(G.hash2_1271, undefined, t13326, uint32_t(2)); }))))));
}
// restBack 33530
Value f922(Value K_13627, Value i_13628) { Globals& G = *now_; 
const Value t14135 = K_13627; needObject(t14135); Value c2_13629 = get(t14135, NM(159), SITE(9152)); Value world_13630 = get(t14135, NM(149), SITE(9153)); Value css12_13631 = get(t14135, NM(262), SITE(9154)); Value mixc17_13632 = get(t14135, NM(263), SITE(9155)); Value L3_13633 = get(t14135, NM(191), SITE(9156)); Value PX_13634 = get(t14135, NM(322), SITE(9157)); Value PY_13635 = get(t14135, NM(323), SITE(9158)); Value X02_13636 = get(t14135, NM(147), SITE(9159)); Value X12_13637 = get(t14135, NM(148), SITE(9160)); Value white2_13638 = get(t14135, NM(357), SITE(9161)); double a2_13639 = Jmax((({ Value t14136 = get(i_13628, NM(78), SITE(9162)); (num(t14136) - num(get(G.STOP_811, NM(130), SITE(9163)))); }) - 30.0), num(X02_13636)); double b_13640 = Jmin(num(add(({ Value t14137 = get(i_13628, NM(78), SITE(9164)); add(t14137, get(G.STOP_811, NM(130), SITE(9165))); }), Value(30.0))), num(X12_13637));
if ((b_13640 <= a2_13639)) {
return undefined;
}
Value XS_13641 = ({ const Value t14138 = K_13627; ({ const Value t14139[] = {Value(a2_13639), Value(b_13640), Value(3.0)}; invoke(t14138, NM(393), SITE(9166), t14139, uint32_t(3)); }); }); double n3_13642 = (num(lengthOf(XS_13641, SITE(9167))) - 1.0);
Value near13_13643 = Value(function(w923, "near13", 1, {i_13628}, 2)); Value far7_13644 = Value(function(w924, "far7", 1, {i_13628}, 2));
(void)f815(K_13627, i_13628, XS_13641);
Value tar5_13647 = ({ const Value t14140[] = {({ const Value t14141 = L3_13633; ({ const Value t14142[] = {({ const Value t14146 = ({ Value t14144; t14144 = ({ const Value t14145 = get(get(world_13630, NM(79), SITE(9168)), NM(551), SITE(9169)); if (t14145.none()) goto L14143; get(t14145, NM(391), SITE(9170)); }); L14143: t14144; }); truthy(t14146) ? t14146 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t14141, NM(296), SITE(9171), t14142, uint32_t(1)); }); }), get(L3_13633, NM(49), SITE(9172)), Value(0.08)}; call(mixc17_13632, undefined, t14140, uint32_t(3)); });
(void)({ const Value t14147 = c2_13629; invoke(t14147, NM(179), SITE(9173), nullptr, uint32_t(0)); });
(void)f926(near13_13643, undefined, n3_13642, XS_13641, c2_13629, PX_13634, PY_13635, world_13630);
(void)f926(far7_13644, Value(true), n3_13642, XS_13641, c2_13629, PX_13634, PY_13635, world_13630);
(void)({ const Value t14148 = c2_13629; invoke(t14148, NM(184), SITE(9174), nullptr, uint32_t(0)); });
(void)({ const Value t14153 = ({ const Value t14149[] = {(less(white2_13638, Value(0.3), 1) ? ({ const Value t14150[] = {tar5_13647, ({ const Value t14151 = L3_13633; ({ const Value t14152[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t14151, NM(296), SITE(9175), t14152, uint32_t(1)); }); }), Value((0.25 * num(white2_13638)))}; call(mixc17_13632, undefined, t14150, uint32_t(3)); }) : tar5_13647)}; call(css12_13631, undefined, t14149, uint32_t(1)); }); set(c2_13629, NM(27), t14153, SITE(9176)); t14153; });
(void)({ const Value t14154[] = {Value(function(w927, "", 0, {c2_13629}, 2))}; call(G.plain_505, undefined, t14154, uint32_t(1)); });
if (less(get(get(K_13627, NM(150), SITE(9177)), NM(519), SITE(9178)), Value(0.05), 1)) {
{
(void)({ const Value t14157 = ({ const Value t14155[] = {({ const Value t14156[] = {get(L3_13633, NM(302), SITE(9179)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13632, undefined, t14156, uint32_t(3)); }), Value((0.24 * num(get(get(K_13627, NM(150), SITE(9180)), NM(519), SITE(9181)))))}; call(css12_13631, undefined, t14155, uint32_t(2)); }); set(c2_13629, NM(27), t14157, SITE(9182)); t14157; });
(void)({ const Value t14158 = c2_13629; invoke(t14158, NM(181), SITE(9183), nullptr, uint32_t(0)); });
}
}
Value mark2_13648 = ({ const Value t14159[] = {get(L3_13633, NM(49), SITE(9184)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_13632, undefined, t14159, uint32_t(3)); }); Value P15_13649 = ({ const Value t14160[] = {K_13627}; call(G.paintOf_1333, undefined, t14160, uint32_t(1)); }); Value slab3_13650 = Value(function(w928, "slab3", 5, {X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630}, 2));

(void)f930(Value(function(w931, "", 1, {near13_13643, i_13628}, 2)), 0.7, 1.4, c2_13629, n3_13642, XS_13641, css12_13631, mark2_13648, PX_13634, PY_13635, world_13630);
Value own9_13652 = ({ const Value t14161[] = {world_13630, i_13628}; call(G.lookOf3_1330, undefined, t14161, uint32_t(2)); }); Value lawn_13653 = (equal(get(own9_13652, NM(929), SITE(9193)), Value(false)) ? null : (truthy(get(own9_13652, NM(929), SITE(9192))) ? ({ const Value t14162[] = {get(own9_13652, NM(929), SITE(9185))}; call(P15_13649, undefined, t14162, uint32_t(1)); }) : (truthy(get(K_13627, NM(391), SITE(9191))) ? ({ const Value t14163[] = {get(K_13627, NM(391), SITE(9186)), ({ const Value t14164 = L3_13633; ({ const Value t14165[] = {({ const Value t14166 = get(get(get(K_13627, NM(79), SITE(9187)), NM(891), SITE(9188)), NM(930), SITE(9189)); truthy(t14166) ? t14166 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t14164, NM(296), SITE(9190), t14165, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_13638) * 1.4)))))}; call(mixc17_13632, undefined, t14163, uint32_t(3)); }) : null)));
if (truthy(lawn_13653)) {
(void)({ double t14167 = (num(get(i_13628, NM(78), SITE(9194))) - 40.0); Value t14168 = add(get(i_13628, NM(78), SITE(9195)), Value(40.0)); f928(Value(t14167), t14168, Value((G.KERB2_1332 + 0.1)), Value(27.9), lawn_13653, Value(0.85), X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630); });
}
(void)({ double t14171 = (num(get(i_13628, NM(78), SITE(9196))) - 22.0); Value t14172 = add(get(i_13628, NM(78), SITE(9197)), Value(16.0)); double t14173 = G.KERB2_1332; double t14174 = (G.KERB2_1332 + 0.95); f928(Value(t14171), t14172, Value(t14173), Value(t14174), ({ const Value t14169[] = {({ const Value t14170[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_13638) * 0.6))}; call(G.mix32_1334, undefined, t14170, uint32_t(3)); })}; call(P15_13649, undefined, t14169, uint32_t(1)); }), undefined, X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630); });
(void)({ double t14179 = (num(({ Value t14175 = get(i_13628, NM(78), SITE(9198)); add(t14175, get(G.WC_1321, NM(125), SITE(9199))); })) - 0.4); Value t14180 = add(({ Value t14176 = get(i_13628, NM(78), SITE(9200)); add(t14176, get(G.WC_1321, NM(126), SITE(9201))); }), Value(0.4)); double t14181 = G.KERB2_1332; Value t14182 = add(get(G.WC_1321, NM(138), SITE(9202)), Value(0.1)); f928(Value(t14179), t14180, Value(t14181), t14182, ({ const Value t14177[] = {({ const Value t14178[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_13638) * 0.6))}; call(G.mix32_1334, undefined, t14178, uint32_t(3)); })}; call(P15_13649, undefined, t14177, uint32_t(1)); }), undefined, X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630); });
for (Walk t14183(G.TABLES_1318); t14183.next();) { Value x_13675 = t14183.now();
(void)({ double t14186 = (num(add(get(i_13628, NM(78), SITE(9203)), x_13675)) - 1.9); Value t14187 = add(add(get(i_13628, NM(78), SITE(9204)), x_13675), Value(1.9)); double t14188 = (G.TZ_1320 - 0.75); double t14189 = (G.TZ_1320 + 0.75); f928(Value(t14186), t14187, Value(t14188), Value(t14189), ({ const Value t14184[] = {({ const Value t14185[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_13638) * 0.7))}; call(G.mix32_1334, undefined, t14185, uint32_t(3)); })}; call(P15_13649, undefined, t14184, uint32_t(1)); }), Value(0.8), X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630); });
}
(void)({ double t14191 = (num(get(i_13628, NM(78), SITE(9205))) - 40.0); Value t14192 = add(get(i_13628, NM(78), SITE(9206)), Value(40.0)); double t14193 = (G.KERB2_1332 - 0.14); double t14194 = G.KERB2_1332; f928(Value(t14191), t14192, Value(t14193), Value(t14194), ({ const Value t14190[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_13649, undefined, t14190, uint32_t(1)); }), undefined, X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630); });
{ double q2_13676 = (-3.0);
for (; (q2_13676 <= 3.0); (q2_13676 = (q2_13676 + 1.0))) {
{
Value X_13677 = ({ Value t14196 = get(i_13628, NM(78), SITE(9207)); add(t14196, Value((q2_13676 * 6.6))); });
(void)({ double t14197 = (num(X_13677) - 0.06); f928(Value(t14197), add(X_13677, Value(0.06)), Value(14.5), Value(17.2), mark2_13648, Value(0.5), X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630); });
(void)({ double t14198 = (num(X_13677) - 0.06); f928(Value(t14198), add(X_13677, Value(0.06)), Value(19.8), Value(22.1), mark2_13648, Value(0.4), X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630); });
}
} }
(void)({ Value t14199 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f886(K_13627, i_13628, slab3_13650, mark2_13648, t14199, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_13633, NM(223), SITE(9208)), Value(0.01), 1)) {
for (Walk t14200(G.LAMPS3_1322); t14200.next();) { Value x_13678 = t14200.now();
{
const Value t14201 = listOf(f925(add(get(i_13628, NM(78), SITE(9209)), x_13678), Value(24.2), PX_13634, PY_13635, world_13630)); Value X_13679 = element(t14201, 0.0); Value Y_13680 = element(t14201, 1.0); double m3_13681 = ({ Value t14202 = get(K_13627, NM(201), SITE(9210)); (num(t14202) / num(add(Value(24.2), get(K_13627, NM(313), SITE(9211))))); }); Value g_13682 = ({ const Value t14203 = c2_13629; ({ const Value t14204[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t14203, NM(44), SITE(9212), t14204, uint32_t(6)); }); });
(void)({ const Value t14205 = g_13682; ({ const Value t14206[] = {Value(0.0), ({ const Value t14207[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_13633, NM(223), SITE(9213)))))}; call(css12_13631, undefined, t14207, uint32_t(2)); })}; invoke(t14205, NM(45), SITE(9214), t14206, uint32_t(2)); }); });
(void)({ const Value t14208 = g_13682; ({ const Value t14209[] = {Value(1.0), ({ const Value t14210[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_13631, undefined, t14210, uint32_t(2)); })}; invoke(t14208, NM(45), SITE(9215), t14209, uint32_t(2)); }); });
(void)({ const Value t14211 = c2_13629; invoke(t14211, NM(35), SITE(9216), nullptr, uint32_t(0)); });
(void)({ const Value t14212 = c2_13629; ({ const Value t14213[] = {X_13679, Y_13680}; invoke(t14212, NM(200), SITE(9217), t14213, uint32_t(2)); }); });
(void)({ const Value t14214 = c2_13629; ({ const Value t14215[] = {Value((7.5 * m3_13681)), Value((1.9 * m3_13681))}; invoke(t14214, NM(175), SITE(9218), t14215, uint32_t(2)); }); });
(void)({ const Value t14216 = g_13682; set(c2_13629, NM(27), t14216, SITE(9219)); t14216; });
(void)({ const Value t14217 = c2_13629; ({ const Value t14218[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t14217, NM(46), SITE(9220), t14218, uint32_t(4)); }); });
(void)({ const Value t14219 = c2_13629; invoke(t14219, NM(40), SITE(9221), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w922(const Call& c) { (void)c;  return Value(f922(c[0], c[1])); }
// function 33658
Value w953(const Call& c) { (void)c;   const Value P15_13696 = c.fn->held_()[0];  Value B13_13749 = c[0]; 
{ double q2_13750 = 0.0;
for (; (q2_13750 < 14.0); (q2_13750 = (q2_13750 + 1.0))) {
(void)({ const Value t14392 = B13_13749; ({ const Value t14393[] = {Value(((-16.0) + (q2_13750 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t14394[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_13696, undefined, t14394, uint32_t(1)); })}; invoke(t14392, NM(244), SITE(9311), t14393, uint32_t(5)); }); });
} }
(void)({ const Value t14395 = B13_13749; ({ const Value t14396[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t14397[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_13696, undefined, t14397, uint32_t(1)); })}; invoke(t14395, NM(244), SITE(9312), t14396, uint32_t(5)); }); });
(void)({ const Value t14398 = B13_13749; ({ const Value t14399[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t14400[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_13696, undefined, t14400, uint32_t(1)); })}; invoke(t14398, NM(244), SITE(9313), t14399, uint32_t(5)); }); });
return undefined;
}
// fill 33725
Value f965(Value list5_13830, Value col_13831, double al_13832, Value c2_13785, Value K_13779, Value X_13793, Value Y_13794, double T5_13790, Value css12_13786) { if (missing(al_13832)) al_13832 = 1.0; 
if ((!truthy(({ Value t14545; t14545 = ({ const Value t14546 = list5_13830; if (t14546.none()) goto L14544; lengthOf(t14546, SITE(9419)); }); L14544: t14545; })) || (al_13832 < 0.02))) {
return undefined;
}
(void)({ const Value t14547 = c2_13785; invoke(t14547, NM(179), SITE(9420), nullptr, uint32_t(0)); });
for (Walk t14548(list5_13830); t14548.next();) { Value q2_13833 = t14548.now();
(void)({ const Value t14549 = K_13779; ({ const Value t14550[] = {c2_13785, q2_13833, X_13793, Y_13794, Value(T5_13790)}; invoke(t14549, NM(306), SITE(9421), t14550, uint32_t(5)); }); });
}
(void)({ const Value t14552 = ({ const Value t14551[] = {col_13831, Value(al_13832)}; call(css12_13786, undefined, t14551, uint32_t(2)); }); set(c2_13785, NM(27), t14552, SITE(9422)); t14552; });
(void)({ const Value t14553 = c2_13785; invoke(t14553, NM(181), SITE(9423), nullptr, uint32_t(0)); });
return undefined;
}
// function 34500
Value w1053(const Call& c) { (void)c;     Value S37_14070 = c[0]; 
return ({ Obj* t15826 = object(5); copyInto(t15826, ({ const Value t15827 = S37_14070; ({ const Value t15828[] = {TX(40)}; invoke(t15827, NM(949), SITE(10138), t15828, uint32_t(1)); }); })); t15826->put(NM(164), Value(2.0)); t15826->put(NM(103), Value(2.0)); t15826->put(NM(104), TX(1096)); t15826->put(NM(58), ({ 0.0; undefined; })); Value{t15826}; });
}
// function 34808
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14172 = c[0]; 
Value l_14173 = ({ const Value t16470[] = {S37_14172, listed({TX(40), TX(765)}), Value(3.0)}; call(G.group2_1348, undefined, t16470, uint32_t(3)); });
(void)({ const Value t16471 = l_14173; ({ const Value t16472[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t16471, NM(21), SITE(10599), t16472, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16473 = S37_14172; ({ Arr* t16474 = array(1); spread(t16474, ({ const Value t16475 = l_14173; ({ const Value t16476[] = {Value(function(w1105, "", 2, {S37_14172}, 2))}; invoke(t16475, NM(16), SITE(10600), t16476, uint32_t(1)); }); })); const Value t16474r = invoke(t16473, NM(299), SITE(10601), t16474->a, uint32_t(t16474->n)); keep(t16474); t16474r; }); })});
for (Walk t16477(listed({TX(825), TX(1139), TX(909), TX(1139), TX(333), TX(825), TX(1013)})); t16477.next();) { Value p_14177 = t16477.now();
{
Value d_14178 = ({ const Value t16478 = S37_14172; ({ const Value t16479[] = {Value((-1.0)), Value(1.0)}; invoke(t16478, NM(959), SITE(10602), t16479, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16480 = S37_14172; ({ Arr* t16481 = array(1); spread(t16481, ({ const Value t16482 = l_14173; ({ const Value t16483[] = {Value(function(w1106, "", 1, {p_14177, d_14178}, 2))}; invoke(t16482, NM(16), SITE(10603), t16483, uint32_t(1)); }); })); const Value t16481r = invoke(t16480, NM(299), SITE(10604), t16481->a, uint32_t(t16481->n)); keep(t16481); t16481r; }); })});
}
}
(void)(co_await Each{({ const Value t16484 = S37_14172; ({ Arr* t16485 = array(1); spread(t16485, ({ const Value t16486 = l_14173; ({ const Value t16487[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t16486, NM(16), SITE(10605), t16487, uint32_t(1)); }); })); const Value t16485r = invoke(t16484, NM(299), SITE(10606), t16485->a, uint32_t(t16485->n)); keep(t16485); t16485r; }); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35486
static Sleeper g1212(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14406 = c[0]; 
Value l_14407 = ({ const Value t18039 = S37_14406; ({ const Value t18040[] = {TX(1228), get(S37_14406, NM(7), SITE(11619)), get(S37_14406, NM(138), SITE(11620))}; invoke(t18039, NM(967), SITE(11621), t18040, uint32_t(3)); }); }); Value a2_14408 = ({ const Value t18041 = S37_14406; ({ const Value t18042[] = {({ Obj* t18043 = object(6); copyInto(t18043, ({ const Value t18044 = S37_14406; ({ const Value t18045[] = {TX(773)}; invoke(t18044, NM(949), SITE(11622), t18045, uint32_t(1)); }); })); t18043->put(NM(697), Value(0.0)); t18043->put(NM(103), Value(1.0)); t18043->put(NM(104), TX(89)); t18043->put(NM(91), TX(89)); t18043->put(NM(97), TX(89)); Value{t18043}; }), TX(13)}; invoke(t18041, NM(960), SITE(11623), t18042, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18046 = a2_14408; ({ const Value t18047[] = {Value((num(get(S37_14406, NM(7), SITE(11624))) - 0.3)), get(S37_14406, NM(138), SITE(11625))}; invoke(t18046, NM(958), SITE(11626), t18047, uint32_t(2)); }); })});
double t_14409 = 0.0;
while ((t_14409 < 1.0)) {
{
(void)(t_14409 = ({ double t18048 = t_14409; (t18048 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t18049 = (1.6 * t_14409); set(a2_14408, NM(679), Value(t18049), SITE(11627)); t18049; });
(void)({ const Value t18050 = TX(1024); set(a2_14408, NM(143), t18050, SITE(11628)); t18050; });
}
}
(void)({ const Value t18051 = TX(720); set(a2_14408, NM(58), t18051, SITE(11629)); t18051; });
{ double i_14410 = 0.0;
for (; (i_14410 < 4.0); (i_14410 = (i_14410 + 1.0))) {
(void)(co_await Each{({ const Value t18053 = a2_14408; ({ const Value t18054[] = {TX(785), ({ const Value t18055 = S37_14406; ({ const Value t18056[] = {Value(4.0), Value(7.0)}; invoke(t18055, NM(145), SITE(11630), t18056, uint32_t(2)); }); }), made(SHAPE(260), {Value(1.0), Value(true)})}; invoke(t18053, NM(962), SITE(11631), t18054, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t18057 = S37_14406; ({ const Value t18058[] = {Value(0.5)}; invoke(t18057, NM(253), SITE(11632), t18058, uint32_t(1)); }); }))) {
{
Value b_14411 = ({ const Value t18059 = S37_14406; ({ const Value t18060[] = {TX(1086), add(get(S37_14406, NM(7), SITE(11633)), Value(0.6)), Value((num(get(S37_14406, NM(138), SITE(11634))) - 0.1))}; invoke(t18059, NM(967), SITE(11635), t18060, uint32_t(3)); }); });
(void)({ const Value t18061 = S37_14406; ({ const Value t18062[] = {TX(1071), Value((-12.0)), b_14411}; invoke(t18061, NM(943), SITE(11636), t18062, uint32_t(3)); }); });
(void)({ const Value t18063 = S37_14406; ({ const Value t18064[] = {TX(1099), add(get(S37_14406, NM(7), SITE(11637)), Value(0.8)), Value((num(get(S37_14406, NM(138), SITE(11638))) - 0.1)), Value(120.0), made(SHAPE(224), {Value(0.7)})}; invoke(t18063, NM(973), SITE(11639), t18064, uint32_t(5)); }); });
(void)({ const Value t18065 = ({ 0.0; undefined; }); set(a2_14408, NM(58), t18065, SITE(11640)); t18065; });
(void)(co_await Each{({ const Value t18066 = a2_14408; ({ const Value t18067[] = {TX(1031), Value(2.4), made(SHAPE(261), {Value(true)})}; invoke(t18066, NM(962), SITE(11641), t18067, uint32_t(3)); }); })});
(void)({ const bool t18068 = true; set(b_14411, NM(968), Value(t18068), SITE(11642)); t18068; });
}
}
(void)({ const Value t18069 = ({ 0.0; undefined; }); set(a2_14408, NM(58), t18069, SITE(11643)); t18069; });
while ((t_14409 > 0.0)) {
{
(void)(t_14409 = ({ double t18070 = t_14409; (t18070 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t18071 = Jmax(0.0, (1.6 * t_14409)); set(a2_14408, NM(679), Value(t18071), SITE(11644)); t18071; });
}
}
(void)({ const double t18072 = 0.0; set(a2_14408, NM(679), Value(t18072), SITE(11645)); t18072; });
(void)(co_await Each{({ const Value t18073 = a2_14408; ({ const Value t18074[] = {TX(856), Value(3.0)}; invoke(t18073, NM(962), SITE(11646), t18074, uint32_t(2)); }); })});
(void)({ const bool t18075 = true; set(l_14407, NM(968), Value(t18075), SITE(11647)); t18075; });
(void)(co_await Each{({ const Value t18076 = a2_14408; ({ const Value t18077[] = {Value((-1.0))}; invoke(t18076, NM(964), SITE(11648), t18077, uint32_t(1)); }); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36409
static Sleeper g1310(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14626 = c[0]; 
Value b_14627 = ({ const Value t19923 = S37_14626; ({ const Value t19924[] = {TX(1209), null, made(SHAPE(268), {Value((num(element(get(S37_14626, NM(347), SITE(12967)), 0.0)) - 3.0)), get(S37_14626, NM(138), SITE(12968)), Value(3.0)})}; invoke(t19923, NM(961), SITE(12969), t19924, uint32_t(3)); }); }); Value k_14628 = ({ const Value t19925 = S37_14626; ({ const Value t19926[] = {TX(1048), TX(13)}; invoke(t19925, NM(960), SITE(12970), t19926, uint32_t(2)); }); });
(void)({ const Value t19927 = k_14628; const Value t19929 = get(t19927, NM(7), SITE(12971)); const double t19930 = (num(t19929) - 5.0); set(t19927, NM(7), Value(t19930), SITE(12972)); t19930; });
(void)({ const Value t19931 = TX(1038); set(k_14628, NM(58), t19931, SITE(12973)); t19931; });
(void)({ const Value t19932 = S37_14626; ({ const Value t19933[] = {TX(546), Value((-12.0)), b_14627}; invoke(t19932, NM(943), SITE(12974), t19933, uint32_t(3)); }); });
(void)({ const Value t19934 = S37_14626; ({ const Value t19935[] = {({ const Value t19936 = k_14628; ({ const Value t19937[] = {Value((num(get(S37_14626, NM(7), SITE(12975))) - 3.0)), get(S37_14626, NM(138), SITE(12976)), made(SHAPE(219), {Value(true)})}; invoke(t19936, NM(958), SITE(12977), t19937, uint32_t(3)); }); })}; invoke(t19934, NM(342), SITE(12978), t19935, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19938 = b_14627; ({ const Value t19939[] = {get(S37_14626, NM(7), SITE(12979)), get(S37_14626, NM(138), SITE(12980)), made(SHAPE(208), {Value(1.6)})}; invoke(t19938, NM(958), SITE(12981), t19939, uint32_t(3)); }); })});
(void)({ const double t19940 = 1.0; set(b_14627, NM(804), Value(t19940), SITE(12982)); t19940; });
Value a2_14629 = ({ const Value t19941 = S37_14626; ({ const Value t19942[] = {TX(1012), TX(9)}; invoke(t19941, NM(960), SITE(12983), t19942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19943 = a2_14629; ({ const Value t19944[] = {add(get(S37_14626, NM(7), SITE(12984)), Value(3.0)), get(S37_14626, NM(138), SITE(12985))}; invoke(t19943, NM(958), SITE(12986), t19944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19945 = a2_14629; ({ const Value t19946[] = {TX(1031), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t19945, NM(962), SITE(12987), t19946, uint32_t(3)); }); })});
(void)({ const double t19947 = 0.0; set(b_14627, NM(804), Value(t19947), SITE(12988)); t19947; });
Value p_14630 = ({ const Value t19948 = S37_14626; ({ const Value t19949[] = {TX(29), Value((num(get(b_14627, NM(7), SITE(12989))) - 1.2)), get(S37_14626, NM(138), SITE(12990)), Value(200.0), made(SHAPE(224), {Value(2.6)})}; invoke(t19948, NM(973), SITE(12991), t19949, uint32_t(5)); }); });
(void)({ p_14630; undefined; });
(void)({ const Value t19950 = S37_14626; ({ const Value t19951[] = {TX(1062), Value((-14.0)), k_14628}; invoke(t19950, NM(943), SITE(12992), t19951, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19952 = S37_14626; ({ const Value t19953[] = {({ const Value t19954 = a2_14629; ({ const Value t19955[] = {TX(1028), Value(3.0)}; invoke(t19954, NM(962), SITE(12993), t19955, uint32_t(2)); }); }), ({ const Value t19956 = k_14628; ({ const Value t19957[] = {TX(886), Value(3.0)}; invoke(t19956, NM(962), SITE(12994), t19957, uint32_t(2)); }); })}; invoke(t19952, NM(299), SITE(12995), t19953, uint32_t(2)); }); })});
(void)({ const Value t19958 = S37_14626; ({ const Value t19959[] = {({ const Value t19960 = a2_14629; ({ const Value t19961[] = {Value(1.0)}; invoke(t19960, NM(964), SITE(12996), t19961, uint32_t(1)); }); })}; invoke(t19958, NM(342), SITE(12997), t19959, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19962 = S37_14626; ({ const Value t19963[] = {({ const Value t19964 = Value(function(w1311, "", 0, {b_14627, S37_14626}, 0)); call(t19964, undefined, nullptr, uint32_t(0)); }), ({ const Value t19965 = Value(function(w1312, "", 0, {S37_14626, k_14628}, 0)); call(t19965, undefined, nullptr, uint32_t(0)); })}; invoke(t19962, NM(299), SITE(12998), t19963, uint32_t(2)); }); })});
co_return undefined;
}
Value w1310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 36598
static Sleeper g1328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14674 = c[0]; Value a2_14675 = c[1]; Value t20183 = c[2]; if (t20183.undef()) t20183 = ({ const Value t20184 = S37_14674; ({ const Value t20185[] = {Value(15.0), Value(40.0)}; invoke(t20184, NM(145), SITE(13150), t20185, uint32_t(2)); }); }); Value secs2_14676 = t20183; 
(void)(co_await Each{({ const Value t20186 = a2_14675; ({ const Value t20187[] = {get(G.WC_1321, NM(899), SITE(13151)), get(G.Z_1366, NM(366), SITE(13152))}; invoke(t20186, NM(958), SITE(13153), t20187, uint32_t(2)); }); })});
(void)({ const Value t20188 = S37_14674; ({ const Value t20189[] = {TX(1230), Value((-26.0)), a2_14675}; invoke(t20188, NM(943), SITE(13154), t20189, uint32_t(3)); }); });
(void)({ const bool t20190 = true; set(a2_14675, NM(992), Value(t20190), SITE(13155)); t20190; });
(void)({ const Value t20191 = S37_14674; ({ const Value t20192[] = {TX(1267), Value((-28.0)), ({ const Value t20193[] = {S37_14674}; call(G.wc_1357, undefined, t20193, uint32_t(1)); }), Value((num(secs2_14676) * 0.8))}; invoke(t20191, NM(943), SITE(13156), t20192, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20194 = S37_14674; ({ const Value t20195[] = {secs2_14676}; invoke(t20194, NM(894), SITE(13157), t20195, uint32_t(1)); }); })});
(void)({ const bool t20196 = false; set(a2_14675, NM(992), Value(t20196), SITE(13158)); t20196; });
(void)({ const Value t20197 = S37_14674; ({ const Value t20198[] = {TX(1268), Value((-24.0)), a2_14675}; invoke(t20197, NM(943), SITE(13159), t20198, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20199 = a2_14675; ({ const Value t20200[] = {TX(780), Value(1.6), made(SHAPE(210), {Value((-1.0))})}; invoke(t20199, NM(962), SITE(13160), t20200, uint32_t(3)); }); })});
co_return undefined;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36668
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14702 = c[0]; 
Value g_14703 = ({ const Value t20369[] = {S37_14702}; call(G.truck_1358, undefined, t20369, uint32_t(1)); }); Value a2_14704 = ({ const Value t20370 = S37_14702; ({ const Value t20371[] = {TX(782), TX(9)}; invoke(t20370, NM(960), SITE(13227), t20371, uint32_t(2)); }); });
if (!truthy(g_14703)) {
{
(void)(co_await Each{({ const Value t20372 = a2_14704; ({ const Value t20373[] = {get(S37_14702, NM(7), SITE(13228)), get(G.Z_1366, NM(141), SITE(13229))}; invoke(t20372, NM(958), SITE(13230), t20373, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20374[] = {S37_14702, a2_14704, Value(14.0)}; call(G.idle_6536, undefined, t20374, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20375 = a2_14704; ({ const Value t20376[] = {Value(1.0)}; invoke(t20375, NM(964), SITE(13231), t20376, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t20378 = listOf(({ const Value t20377[] = {S37_14702, g_14703}; call(G.ends_1359, undefined, t20377, uint32_t(2)); })); Value b_14705 = element(t20378, 0.0); Value f3_14706 = element(t20378, 1.0);
for (Walk t20379(listed({Value(0.82), Value(0.4), Value(0.18)})); t20379.next();) { Value u_14707 = t20379.now();
{
(void)(co_await Each{({ const Value t20380 = a2_14704; ({ const Value t20381[] = {add(b_14705, Value(((num(f3_14706) - num(b_14705)) * num(u_14707)))), Value(21.0)}; invoke(t20380, NM(958), SITE(13232), t20381, uint32_t(2)); }); })});
(void)({ const double t20384 = (truthy(({ const Value t20382 = S37_14702; ({ const Value t20383[] = {Value(0.5)}; invoke(t20382, NM(253), SITE(13233), t20383, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14704, NM(144), Value(t20384), SITE(13234)); t20384; });
(void)(co_await Each{({ const Value t20385 = a2_14704; ({ const Value t20386[] = {TX(859), Value(1.6)}; invoke(t20385, NM(962), SITE(13235), t20386, uint32_t(2)); }); })});
(void)({ const Value t20387 = S37_14702; ({ const Value t20388[] = {TX(1088), Value((-24.0)), a2_14704, Value(0.1)}; invoke(t20387, NM(943), SITE(13236), t20388, uint32_t(4)); }); });
if (truthy(({ const Value t20389 = S37_14702; ({ const Value t20390[] = {Value(0.5)}; invoke(t20389, NM(253), SITE(13237), t20390, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20391 = a2_14704; ({ const Value t20392[] = {TX(883), Value(2.4)}; invoke(t20391, NM(962), SITE(13238), t20392, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t20393 = a2_14704; ({ const Value t20394[] = {TX(856), Value(2.0)}; invoke(t20393, NM(962), SITE(13239), t20394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20395 = a2_14704; ({ const Value t20396[] = {Value(1.0)}; invoke(t20395, NM(964), SITE(13240), t20396, uint32_t(1)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37180
static Sleeper g1399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14871 = c[0]; 
Value k_14872 = (equal(get(get(S37_14871, NM(979), SITE(13967)), NM(79), SITE(13968)), TX(62)) ? TX(789) : TX(1336)); Value o_14873 = ({ const Value t21497 = S37_14871; ({ const Value t21498[] = {TX(40), TX(13)}; invoke(t21497, NM(960), SITE(13969), t21498, uint32_t(2)); }); }); Value d_14874 = ({ const Value t21499 = S37_14871; ({ const Value t21500[] = {TX(1237), o_14873, made(SHAPE(211), {Value(false)})}; invoke(t21499, NM(961), SITE(13970), t21500, uint32_t(3)); }); }); Value l_14875 = ({ const Value t21501 = global(NM(174), SITE(13971)); ({ const Value t21502[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w1400, "", 2, {S37_14871, k_14872}, 2))}; invoke(t21501, NM(130), SITE(13972), t21502, uint32_t(2)); }); });
(void)({ const Value t21503 = o_14873; const Value t21505 = get(t21503, NM(7), SITE(13973)); const double t21506 = (num(t21505) - 6.0); set(t21503, NM(7), Value(t21506), SITE(13974)); t21506; });
(void)({ const Value t21507 = S37_14871; ({ const Value t21508[] = {k_14872, Value((-17.0)), element(l_14875, 0.0)}; invoke(t21507, NM(943), SITE(13975), t21508, uint32_t(3)); }); });
(void)({ const Value t21509 = S37_14871; ({ const Value t21510[] = {k_14872, Value((-19.0)), element(l_14875, 3.0), Value(3.0)}; invoke(t21509, NM(943), SITE(13976), t21510, uint32_t(4)); }); });
(void)({ const Value t21511 = S37_14871; ({ const Value t21512[] = {({ const Value t21513 = Value(function(w1401, "", 0, {S37_14871, k_14872, l_14875}, 0)); call(t21513, undefined, nullptr, uint32_t(0)); })}; invoke(t21511, NM(342), SITE(13977), t21512, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21514 = S37_14871; ({ Arr* t21515 = array(2); t21515->push(({ const Value t21516 = o_14873; ({ const Value t21517[] = {Value((num(get(S37_14871, NM(7), SITE(13978))) - 3.0)), Value((num(get(G.Z_1366, NM(576), SITE(13979))) - 0.4)), made(SHAPE(208), {Value(0.8)})}; invoke(t21516, NM(958), SITE(13980), t21517, uint32_t(3)); }); })); spread(t21515, ({ const Value t21518 = l_14875; ({ const Value t21519[] = {Value(function(w1402, "", 2, {S37_14871}, 2))}; invoke(t21518, NM(16), SITE(13981), t21519, uint32_t(1)); }); })); const Value t21515r = invoke(t21514, NM(299), SITE(13982), t21515->a, uint32_t(t21515->n)); keep(t21515); t21515r; }); })});
(void)({ const Value t21520[] = {S37_14871, d_14874, Value((-16.0))}; call(G.bark_1370, undefined, t21520, uint32_t(3)); });
(void)(co_await Each{({ const Value t21521 = o_14873; ({ const Value t21522[] = {Value(1.0), made(SHAPE(208), {Value(0.9)})}; invoke(t21521, NM(964), SITE(13983), t21522, uint32_t(2)); }); })});
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37554
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15019 = c[0]; 
Value l_15020 = ({ const Value t22374[] = {S37_15019, listed({TX(40), TX(765), TX(991), TX(766)}), Value(3.0)}; call(G.group4_1362, undefined, t22374, uint32_t(3)); });
(void)(co_await Each{({ const Value t22375 = S37_15019; ({ Arr* t22376 = array(1); spread(t22376, ({ const Value t22377 = l_15020; ({ const Value t22378[] = {Value(function(w1446, "", 2, {S37_15019}, 2))}; invoke(t22377, NM(16), SITE(14506), t22378, uint32_t(1)); }); })); const Value t22376r = invoke(t22375, NM(299), SITE(14507), t22376->a, uint32_t(t22376->n)); keep(t22376); t22376r; }); })});
for (Walk t22379(listed({TX(825), TX(1144), TX(333), TX(1139)})); t22379.next();) { Value p_15023 = t22379.now();
(void)(co_await Each{({ const Value t22380 = S37_15019; ({ Arr* t22381 = array(1); spread(t22381, ({ const Value t22382 = l_15020; ({ const Value t22383[] = {Value(function(w1447, "", 2, {p_15023}, 2))}; invoke(t22382, NM(16), SITE(14508), t22383, uint32_t(1)); }); })); const Value t22381r = invoke(t22380, NM(299), SITE(14509), t22381->a, uint32_t(t22381->n)); keep(t22381); t22381r; }); })});
}
(void)(co_await Each{({ const Value t22384 = S37_15019; ({ Arr* t22385 = array(1); spread(t22385, ({ const Value t22386 = l_15020; ({ const Value t22387[] = {Value(function(w1448, "", 1, {S37_15019}, 2))}; invoke(t22386, NM(16), SITE(14510), t22387, uint32_t(1)); }); })); const Value t22385r = invoke(t22384, NM(299), SITE(14511), t22385->a, uint32_t(t22385->n)); keep(t22385); t22385r; }); })});
(void)({ const Value t22388 = S37_15019; ({ const Value t22389[] = {TX(1138), Value((-23.0)), element(l_15020, 1.0)}; invoke(t22388, NM(943), SITE(14512), t22389, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22390 = S37_15019; ({ Arr* t22391 = array(1); spread(t22391, ({ const Value t22392 = l_15020; ({ const Value t22393[] = {Value(function(w1449, "", 1, {}, 2))}; invoke(t22392, NM(16), SITE(14513), t22393, uint32_t(1)); }); })); const Value t22391r = invoke(t22390, NM(299), SITE(14514), t22391->a, uint32_t(t22391->n)); keep(t22391); t22391r; }); })});
(void)(co_await Each{({ const Value t22394 = S37_15019; ({ Arr* t22395 = array(1); spread(t22395, ({ const Value t22396 = l_15020; ({ const Value t22397[] = {Value(function(w1450, "", 1, {}, 2))}; invoke(t22396, NM(16), SITE(14515), t22397, uint32_t(1)); }); })); const Value t22395r = invoke(t22394, NM(299), SITE(14516), t22395->a, uint32_t(t22395->n)); keep(t22395); t22395r; }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 37731
static Sleeper g1459(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15066 = c[0]; Value o_15067 = c[1]; Value p_15068 = c[2]; Value t22656 = c[3]; if (t22656.undef()) t22656 = ({ const Value t22657 = S37_15066; ({ const Value t22658[] = {Value(0.8)}; invoke(t22657, NM(253), SITE(14703), t22658, uint32_t(1)); }); }); Value polite_15069 = t22656; 
if (!truthy(polite_15069)) {
{
(void)(co_await Each{({ const Value t22659 = o_15067; ({ const Value t22660[] = {TX(69), Value(1.2), made(SHAPE(210), {Value((-num(get(o_15067, NM(144), SITE(14704)))))})}; invoke(t22659, NM(962), SITE(14705), t22660, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t22661 = o_15067; ({ const Value t22662[] = {Value(({ Value t22663 = get(p_15068, NM(7), SITE(14706)); (num(t22663) - (0.3 * num(get(o_15067, NM(144), SITE(14707))))); })), add(get(p_15068, NM(138), SITE(14708)), Value(0.05))}; invoke(t22661, NM(958), SITE(14709), t22662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22664 = o_15067; ({ const Value t22665[] = {TX(883), Value(1.8), made(SHAPE(298), {TX(418), TX(468)})}; invoke(t22664, NM(962), SITE(14710), t22665, uint32_t(3)); }); })});
(void)({ const double t22666 = 0.0; set(p_15068, NM(975), Value(t22666), SITE(14711)); t22666; });
(void)({ const double t22667 = 1.0; set(o_15067, NM(166), Value(t22667), SITE(14712)); t22667; });
(void)({ const Value t22668 = TX(468); set(o_15067, NM(167), t22668, SITE(14713)); t22668; });
co_return Value(true);
}
Value w1459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 37767
static Sleeper g1461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15073 = c[0]; Value a2_15074 = c[1]; Value secs2_15075 = c[2]; 
Value t_15076 = secs2_15075;
while (less(t_15076, Value(0.0), 1)) {
{
Value s2_15077 = ({ const Value t22687 = S37_15073; ({ const Value t22688[] = {Value(2.5), Value(7.0)}; invoke(t22687, NM(145), SITE(14724), t22688, uint32_t(2)); }); }); Value k_15078 = ({ const Value t22689 = S37_15073; ({ const Value t22690[] = {TX(69), TX(69), TX(68), TX(68), TX(856), TX(1045), TX(1092), TX(1319), TX(825), TX(830), TX(776)}; invoke(t22689, NM(959), SITE(14725), t22690, uint32_t(11)); }); });
(void)(t_15076 = Value((num(t_15076) - num(s2_15077))));
if (truthy(({ const bool t22691 = less(get(get(S37_15073, NM(979), SITE(14726)), NM(987), SITE(14727)), Value(0.55), 1); !t22691 ? Value(t22691) : get(S37_15073, NM(886), SITE(14728)); }))) {
{
(void)({ const Value t22692 = a2_15074; ({ const Value t22693[] = {get(S37_15073, NM(886), SITE(14729))}; invoke(t22692, NM(121), SITE(14730), t22693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22694 = a2_15074; ({ const Value t22695[] = {({ const Value t22696 = S37_15073; ({ const Value t22697[] = {TX(910), TX(856), TX(1031), TX(565)}; invoke(t22696, NM(959), SITE(14731), t22697, uint32_t(4)); }); }), Value(2.4)}; invoke(t22694, NM(962), SITE(14732), t22695, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_15078, TX(1319))) {
(void)({ const Value t22698 = a2_15074; ({ const Value t22699[] = {TX(1319), Value((-24.0))}; invoke(t22698, NM(1007), SITE(14733), t22699, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t22700 = a2_15074; ({ const Value t22701[] = {k_15078, ((equal(k_15078, TX(1319)) || equal(k_15078, TX(825))) ? Value(3.3) : s2_15077), made(SHAPE(236), {((equal(k_15078, TX(68)) || equal(k_15078, TX(830))) ? TX(68) : get(a2_15074, NM(58), SITE(14734))), (truthy(({ const Value t22702 = S37_15073; ({ const Value t22703[] = {Value(0.3)}; invoke(t22702, NM(253), SITE(14737), t22703, uint32_t(1)); }); })) ? Value((-num(get(a2_15074, NM(144), SITE(14735))))) : get(a2_15074, NM(144), SITE(14736)))})}; invoke(t22700, NM(962), SITE(14738), t22701, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39350
Value w1526(const Call& c) { (void)c;     Value a2_15284 = c[0]; Value i_15285 = c[1]; 
return ({ const Value t23973 = a2_15284; ({ const Value t23974[] = {(truthy(double(i32(num(i_15285)) & i32(1.0))) ? TX(714) : TX(69)), Value(7.0), made(SHAPE(119), {(truthy(double(i32(num(i_15285)) & i32(1.0))) ? TX(718) : ({ 0.0; undefined; }))})}; invoke(t23973, NM(962), SITE(15571), t23974, uint32_t(3)); }); });
}
// function 39383
Value w1532(const Call& c) { (void)c;     Value a2_15305 = c[0]; 
return ({ const Value t24063 = a2_15305; ({ const Value t24064[] = {TX(883), Value(3.0)}; invoke(t24063, NM(962), SITE(15629), t24064, uint32_t(2)); }); });
}
// function 39410
static Sleeper g1538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15309 = c.fn->held_()[0]; const Value b_15311 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24118 = S37_15309; ({ const Value t24119[] = {Value(1.6)}; invoke(t24118, NM(894), SITE(15669), t24119, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24120 = b_15311; ({ const Value t24121[] = {Value((-1.0))}; invoke(t24120, NM(964), SITE(15670), t24121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39425
Value w1544(const Call& c) { (void)c;   const Value S37_15315 = c.fn->held_()[0];  Value a2_15323 = c[0]; 
return ({ const Value t24161 = a2_15323; ({ const Value t24162[] = {({ const Value t24163 = S37_15315; ({ const Value t24164[] = {TX(886), TX(68), TX(67)}; invoke(t24163, NM(959), SITE(15691), t24164, uint32_t(3)); }); }), Value(5.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t24161, NM(962), SITE(15692), t24162, uint32_t(3)); }); });
}
// beside2 39580
Value f1560(Value L3_15403, Value a2_15404, Value x_15405, Value z_15406, Value sit2_15407) { Globals& G = *now_; if (missing(sit2_15407)) sit2_15407 = Value(false); 
const Value t24301 = listOf(({ const Value t24300 = f1546(a2_15404); truthy(t24300) ? t24300 : listed({Value(0.2), Value(0.15)}); })); Value w_15408 = element(t24301, 0.0); Value d_15409 = element(t24301, 1.0);
Value first3_15411 = f1561(x_15405, z_15406, L3_15403, a2_15404, sit2_15407, w_15408, d_15409);
if (!truthy(first3_15411)) {
return listed({x_15405, z_15406});
}
if ((equal(get(first3_15411, NM(65), SITE(15799)), TX(1433)) && !truthy(get(a2_15404, NM(986), SITE(15800))))) {
return listed({x_15405, z_15406});
}
Value P15_15412 = get(L3_15403, NM(969), SITE(15801)); double top3_15413 = (equal(get(P15_15412, NM(57), SITE(15802)), TX(42)) ? 27.8 : 24.2); double away3_15414 = ({ const double t24302 = Jsign((num(get(a2_15404, NM(7), SITE(15803))) - num(x_15405))); truthy(t24302) ? t24302 : 1.0; });
if (equal(get(first3_15411, NM(65), SITE(15804)), TX(751))) {
return f1560(L3_15403, a2_15404, x_15405, Value(24.45), sit2_15407);
}
for (Walk t24303(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t24303.next();) { Value r_15418 = t24303.now();
for (Walk t24304(listed({listed({Value(away3_15414), Value(0.0)}), listed({Value((-away3_15414)), Value(0.0)}), listed({Value((away3_15414 * 0.7)), Value((-0.45))}), listed({Value(((-away3_15414) * 0.7)), Value((-0.45))}), listed({Value((away3_15414 * 0.7)), Value(0.4)}), listed({Value(((-away3_15414) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t24304.next();) { const Value t24305 = listOf(t24304.now()); Value u_15419 = element(t24305, 0.0); Value v_15420 = element(t24305, 1.0);
{
Value X_15421 = add(x_15405, Value((num(u_15419) * num(r_15418)))); Value Z6_15422 = add(z_15406, Value((num(v_15420) * num(r_15418))));
if ((less(Z6_15422, ({ const Value t24306[] = {Value(top3_15413), z_15406}; call(G.max7_1387, undefined, t24306, uint32_t(2)); }), 1) || less(Z6_15422, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1561(X_15421, Z6_15422, L3_15403, a2_15404, sit2_15407, w_15408, d_15409)) && !truthy(({ const Value t24307 = L3_15403; ({ const Value t24308[] = {X_15421, Z6_15422, X_15421, add(Z6_15422, Value(9.0))}; invoke(t24307, NM(981), SITE(15805), t24308, uint32_t(4)); }); }))) && !truthy(({ const Value t24309 = L3_15403; ({ const Value t24310[] = {X_15421, Z6_15422}; invoke(t24309, NM(1022), SITE(15806), t24310, uint32_t(2)); }); }))) && !truthy(({ const Value t24311[] = {L3_15403, X_15421, Z6_15422}; call(G.ours_1400, undefined, t24311, uint32_t(3)); })))) {
return listed({X_15421, Z6_15422});
}
}
}
}
return listed({x_15405, z_15406});
}
// function 47142
Value w1679(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_16427 = c.fn->held_()[0]; const Value r12_16424 = c.fn->held_()[1]; const Value p_16414 = c.fn->held_()[2]; const Value q2_16415 = c.fn->held_()[3]; const Value r0_16423 = c.fn->held_()[4];  Value A3_16462 = c[0]; Value i_16463 = c[1]; 
Value B13_16464 = element(L3_16427, ({ Value t26584 = add(i_16463, Value(1.0)); Jmod(num(t26584), num(lengthOf(L3_16427, SITE(17529)))); }));
const Value t26585 = listOf(f1676(A3_16462, 1.0, r0_16423, r12_16424)); Value a0_16465 = element(t26585, 0.0); Value a1_16466 = element(t26585, 1.0); const Value t26586 = listOf(f1676(B13_16464, (-1.0), r0_16423, r12_16424)); Value b0_16467 = element(t26586, 0.0); Value b1_16468 = element(t26586, 1.0); Value am_16469 = f1677(A3_16462, 1.0); Value bm_16470 = f1677(B13_16464, (-1.0));
if (truthy(({ const Value t26587 = am_16469; !truthy(t26587) ? t26587 : bm_16470; }))) {
{
double t2_16487 = ({ Value t26588 = am_16469; f1678(t26588, a1_16466, bm_16470, b1_16468); });
if (((t2_16487 > 0.0) && (t2_16487 < 0.95))) {
{
(void)(a0_16465 = am_16469);
(void)(b0_16467 = bm_16470);
(void)(am_16469 = (bm_16470 = null));
}
}
}
}
Value ea_16471 = ({ const Value t26589 = am_16469; truthy(t26589) ? t26589 : a1_16466; }); Value eb_16472 = ({ const Value t26590 = bm_16470; truthy(t26590) ? t26590 : b1_16468; }); double ux_16473 = ({ Value t26591 = element(ea_16471, 0.0); (num(t26591) - num(element(a0_16465, 0.0))); }); double uy_16474 = ({ Value t26592 = element(ea_16471, 1.0); (num(t26592) - num(element(a0_16465, 1.0))); }); double t_16475 = ({ Value t26593 = a0_16465; f1678(t26593, ea_16471, b0_16467, eb_16472); }); bool one9_16476 = ((t_16475 > 0.0) && (t_16475 < 0.95));
if (one9_16476) {
(void)(a0_16465 = (b0_16467 = listed({add(element(a0_16465, 0.0), Value((ux_16473 * t_16475))), add(element(a0_16465, 1.0), Value((uy_16474 * t_16475)))})));
}
double w_16477 = ({ double t26596 = ({ Value t26594 = element(b1_16468, 0.0); (num(t26594) - num(element(a1_16466, 0.0))); }); Jhypot(t26596, ({ Value t26595 = element(b1_16468, 1.0); (num(t26595) - num(element(a1_16466, 1.0))); })); }); double c2_16478 = Jmin(0.09, (w_16477 * 0.22));
Value p0_16480 = ({ Value t26598 = a0_16465; f1680(t26598, ({ const Value t26597 = am_16469; truthy(t26597) ? t26597 : a1_16466; }), c2_16478); }); Value p1_16481 = f1680(a1_16466, ({ const Value t26599 = am_16469; truthy(t26599) ? t26599 : a0_16465; }), c2_16478); Value p2_16482 = f1680(b1_16468, ({ const Value t26600 = bm_16470; truthy(t26600) ? t26600 : b0_16467; }), c2_16478); Value p3_16483 = ({ Value t26602 = b0_16467; f1680(t26602, ({ const Value t26601 = bm_16470; truthy(t26601) ? t26601 : b1_16468; }), c2_16478); }); double g0_16484 = ({ double t26604 = ({ Value t26603 = element(a1_16466, 1.0); std::atan2(num(t26603), num(element(a1_16466, 0.0))); }); (t26604 + (c2_16478 / num(r12_16424))); }); double g1_16485 = ({ double t26606 = ({ Value t26605 = element(b1_16468, 1.0); std::atan2(num(t26605), num(element(b1_16468, 0.0))); }); (t26606 - (c2_16478 / num(r12_16424))); });
(void)({ const Value t26607 = p_16414; ({ Arr* t26608 = array(1); spread(t26608, p0_16480); const Value t26608r = invoke(t26607, NM(186), SITE(17530), t26608->a, uint32_t(t26608->n)); keep(t26608); t26608r; }); });
if (truthy(am_16469)) {
{
(void)({ const Value t26609 = p_16414; ({ Arr* t26610 = array(1); spread(t26610, ({ Value t26611 = am_16469; f1680(t26611, a0_16465, (c2_16478 * 0.5)); })); const Value t26610r = invoke(t26609, NM(185), SITE(17531), t26610->a, uint32_t(t26610->n)); keep(t26610); t26610r; }); });
(void)({ const Value t26612 = p_16414; ({ Arr* t26613 = array(2); spread(t26613, am_16469); spread(t26613, f1680(am_16469, a1_16466, (c2_16478 * 0.5))); const Value t26613r = invoke(t26612, NM(242), SITE(17532), t26613->a, uint32_t(t26613->n)); keep(t26613); t26613r; }); });
}
}
(void)({ const Value t26614 = p_16414; ({ Arr* t26615 = array(1); spread(t26615, p1_16481); const Value t26615r = invoke(t26614, NM(185), SITE(17533), t26615->a, uint32_t(t26615->n)); keep(t26615); t26615r; }); });
(void)({ const Value t26616 = p_16414; ({ Arr* t26617 = array(3); spread(t26617, a1_16466); t26617->push(Value((num(r12_16424) * std::cos(g0_16484)))); t26617->push(Value((num(r12_16424) * std::sin(g0_16484)))); const Value t26617r = invoke(t26616, NM(242), SITE(17534), t26617->a, uint32_t(t26617->n)); keep(t26617); t26617r; }); });
double d_16486 = (g1_16485 - g0_16484);
while ((d_16486 < 0.0)) {
(void)(d_16486 = ({ double t26618 = d_16486; (t26618 + G.TAU23_1530); }));
}
if ((d_16486 < 2.0)) {
(void)({ const Value t26619 = p_16414; ({ const Value t26620[] = {Value(0.0), Value(0.0), r12_16424, Value(g0_16484), Value((g0_16484 + d_16486))}; invoke(t26619, NM(195), SITE(17535), t26620, uint32_t(5)); }); });
}
(void)({ const Value t26621 = p_16414; ({ Arr* t26622 = array(2); spread(t26622, b1_16468); spread(t26622, p2_16482); const Value t26622r = invoke(t26621, NM(242), SITE(17536), t26622->a, uint32_t(t26622->n)); keep(t26622); t26622r; }); });
if (truthy(bm_16470)) {
{
(void)({ const Value t26623 = p_16414; ({ Arr* t26624 = array(1); spread(t26624, f1680(bm_16470, b1_16468, (c2_16478 * 0.5))); const Value t26624r = invoke(t26623, NM(185), SITE(17537), t26624->a, uint32_t(t26624->n)); keep(t26624); t26624r; }); });
(void)({ const Value t26625 = p_16414; ({ Arr* t26626 = array(2); spread(t26626, bm_16470); spread(t26626, ({ Value t26627 = bm_16470; f1680(t26627, b0_16467, (c2_16478 * 0.5)); })); const Value t26626r = invoke(t26625, NM(242), SITE(17538), t26626->a, uint32_t(t26626->n)); keep(t26626); t26626r; }); });
}
}
(void)({ const Value t26628 = p_16414; ({ Arr* t26629 = array(1); spread(t26629, p3_16483); const Value t26629r = invoke(t26628, NM(185), SITE(17539), t26629->a, uint32_t(t26629->n)); keep(t26629); t26629r; }); });
if (one9_16476) {
(void)({ const Value t26630 = p_16414; ({ Arr* t26631 = array(2); spread(t26631, a0_16465); spread(t26631, p0_16480); const Value t26631r = invoke(t26630, NM(242), SITE(17540), t26631->a, uint32_t(t26631->n)); keep(t26631); t26631r; }); });
} else {
{
Value k_16493 = ({ Value t26632 = b0_16467; f1680(t26632, a0_16465, c2_16478); }); Value h4_16494 = ({ Value t26633 = a0_16465; f1680(t26633, b0_16467, c2_16478); });
(void)({ const Value t26634 = p_16414; ({ Arr* t26635 = array(2); spread(t26635, b0_16467); spread(t26635, k_16493); const Value t26635r = invoke(t26634, NM(242), SITE(17541), t26635->a, uint32_t(t26635->n)); keep(t26635); t26635r; }); });
(void)({ const Value t26636 = p_16414; ({ Arr* t26637 = array(1); spread(t26637, h4_16494); const Value t26637r = invoke(t26636, NM(185), SITE(17542), t26637->a, uint32_t(t26637->n)); keep(t26637); t26637r; }); });
(void)({ const Value t26638 = p_16414; ({ Arr* t26639 = array(2); spread(t26639, a0_16465); spread(t26639, p0_16480); const Value t26639r = invoke(t26638, NM(242), SITE(17543), t26639->a, uint32_t(t26639->n)); keep(t26639); t26639r; }); });
}
}
(void)({ const Value t26640 = p_16414; invoke(t26640, NM(184), SITE(17544), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_16427, SITE(17545)), Value(14.0), 2) || (Jmod(num(i_16463), 2.0) == 0.0))) {
{
(void)({ const Value t26641 = q2_16415; ({ Arr* t26642 = array(1); spread(t26642, f1675(A3_16462, Value(0.15), Value(0.0))); const Value t26642r = invoke(t26641, NM(186), SITE(17546), t26642->a, uint32_t(t26642->n)); keep(t26642); t26642r; }); });
(void)({ const Value t26643 = q2_16415; ({ Arr* t26644 = array(1); spread(t26644, f1675(A3_16462, Value(0.95), get(A3_16462, NM(683), SITE(17547)))); const Value t26644r = invoke(t26643, NM(185), SITE(17548), t26644->a, uint32_t(t26644->n)); keep(t26644); t26644r; }); });
}
}
return undefined;
}
// function 47200
Value w1683(const Call& c) { (void)c;     Value t_16512 = c[0]; 
return ({ const Value t26734 = t_16512; invoke(t26734, NM(1097), SITE(17597), nullptr, uint32_t(0)); });
}
// moto 47389
Value f1697(Value st4_16605) { Globals& G = *now_; 
const Value t26846 = listOf(({ const Value t26844 = ({ const Value t26842 = ({ const Value t26840 = st4_16605; ({ const Value t26841[] = {Value(5.0)}; invoke(t26840, NM(231), SITE(17642), t26841, uint32_t(1)); }); }); ({ const Value t26843[] = {TX(1498)}; invoke(t26842, NM(20), SITE(17643), t26843, uint32_t(1)); }); }); ({ const Value t26845[] = {Value(function(w1698, "", 1, {}, 2))}; invoke(t26844, NM(16), SITE(17644), t26845, uint32_t(1)); }); })); Value a2_16606 = element(t26846, 0.0); Value rim4_16607 = element(t26846, 1.0); Value disc_16608 = element(t26846, 2.0); Value hub2_16609 = element(t26846, 3.0); Value laced_16610 = ({ const Value t26847 = a2_16606; ({ const Value t26848[] = {TX(1508)}; invoke(t26847, NM(379), SITE(17645), t26848, uint32_t(1)); }); }); double n3_16611 = (truthy(laced_16610) ? num(element(({ const Value t26849 = a2_16606; ({ const Value t26850[] = {TX(231)}; invoke(t26849, NM(20), SITE(17646), t26850, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_16612 = construct(global(NM(396), SITE(17647)), nullptr, uint32_t(0)); Value hole5_16613 = construct(global(NM(396), SITE(17648)), nullptr, uint32_t(0)); const Value t26854 = listOf(({ const Value t26852 = ({ const Value t26851 = hub2_16609; truthy(t26851) ? t26851 : TX(1509); }); ({ const Value t26853[] = {TX(1)}; invoke(t26852, NM(20), SITE(17649), t26853, uint32_t(1)); }); })); Value hr_16614 = element(t26854, 0.0); Value t26855 = element(t26854, 1.0); if (t26855.undef()) t26855 = TX(1510); Value hm_16615 = t26855; Value p_16616 = construct(global(NM(396), SITE(17650)), nullptr, uint32_t(0)); Value q2_16617 = construct(global(NM(396), SITE(17651)), nullptr, uint32_t(0));
if (truthy(laced_16610)) {
{ double i_16619 = 0.0;
for (; (i_16619 < n3_16611); (i_16619 = (i_16619 + 1.0))) {
{
double t_16620 = (({ double t26857 = i_16619; (t26857 * G.TAU23_1530); }) / n3_16611); double g_16621 = ((Jmod(i_16619, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_16622 = 0.2; double b_16623 = (t_16620 + (g_16621 * 0.98));
(void)({ const Value t26858 = p_16616; ({ const Value t26859[] = {Value((h4_16622 * std::cos(b_16623))), Value((h4_16622 * std::sin(b_16623)))}; invoke(t26858, NM(186), SITE(17652), t26859, uint32_t(2)); }); });
(void)({ const Value t26860 = p_16616; ({ const Value t26861[] = {Value((0.95 * std::cos(t_16620))), Value((0.95 * std::sin(t_16620)))}; invoke(t26860, NM(185), SITE(17653), t26861, uint32_t(2)); }); });
if ((Jmod(i_16619, 4.0) == 0.0)) {
{
(void)({ const Value t26862 = q2_16617; ({ const Value t26863[] = {Value((0.1 * std::cos(t_16620))), Value((0.1 * std::sin(t_16620)))}; invoke(t26862, NM(186), SITE(17654), t26863, uint32_t(2)); }); });
(void)({ const Value t26864 = q2_16617; ({ const Value t26865[] = {Value((0.95 * std::cos(t_16620))), Value((0.95 * std::sin(t_16620)))}; invoke(t26864, NM(185), SITE(17655), t26865, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t26866 = plate6_16612; ({ const Value t26867[] = {Value(1.0), Value(0.0)}; invoke(t26866, NM(186), SITE(17656), t26867, uint32_t(2)); }); });
(void)({ const Value t26868 = plate6_16612; ({ const Value t26869[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t26868, NM(195), SITE(17657), t26869, uint32_t(5)); }); });
(void)({ const Value t26870 = plate6_16612; invoke(t26870, NM(184), SITE(17658), nullptr, uint32_t(0)); });
(void)f1672(plate6_16612, hole5_16613, element(({ const Value t26873 = ({ const Value t26871 = a2_16606; ({ const Value t26872[] = {Value(5.0)}; invoke(t26871, NM(231), SITE(17659), t26872, uint32_t(1)); }); }); ({ const Value t26874[] = {TX(583)}; invoke(t26873, NM(20), SITE(17660), t26874, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1672(p_16616, q2_16617, ({ const Value t26875 = a2_16606; ({ const Value t26876[] = {Value(5.0)}; invoke(t26875, NM(231), SITE(17661), t26876, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t26877 = global(NM(51), SITE(17662)); ({ const Value t26878[] = {listed({p_16616, q2_16617, Value(0.0)}), made(SHAPE(331), {made(SHAPE(332), {laced_16610, Value(n3_16611), plate6_16612, ({ const Value t26880 = ({ const Value t26879[] = {rim4_16607}; call(global(NM(258), SITE(17663)), undefined, t26879, uint32_t(1)); }); truthy(t26880) ? t26880 : Value(1.6); }), element(({ const Value t26882 = ({ const Value t26881 = rim4_16607; truthy(t26881) ? t26881 : TX(2); }); ({ const Value t26883[] = {TX(1)}; invoke(t26882, NM(20), SITE(17664), t26883, uint32_t(1)); }); }), 1.0), (truthy(disc_16608) ? ({ const Value t26886 = ({ const Value t26884 = disc_16608; ({ const Value t26885[] = {TX(1)}; invoke(t26884, NM(20), SITE(17665), t26885, uint32_t(1)); }); }); ({ const Value t26887[] = {global(NM(1085), SITE(17666))}; invoke(t26886, NM(16), SITE(17667), t26887, uint32_t(1)); }); }) : null), Value(num(hr_16614)), hm_16615})})}; invoke(t26877, NM(453), SITE(17668), t26878, uint32_t(2)); }); });
}
// turned3 48248
Value f1761(double x2_16966, double y2_16967, double r_16968, Value L3_16969, Value ctx_16713, Value tone3_16731) { 
Value z_16970 = ({ const Value t28201 = ctx_16713; ({ const Value t28202[] = {Value(x2_16966), Value(y2_16967), Value(0.0), Value(x2_16966), Value(y2_16967), Value(r_16968)}; invoke(t28201, NM(44), SITE(18745), t28202, uint32_t(6)); }); });
(void)({ const Value t28203 = L3_16969; ({ const Value t28204[] = {Value(function(w1762, "", 1, {z_16970, tone3_16731}, 2))}; invoke(t28203, NM(21), SITE(18746), t28204, uint32_t(1)); }); });
return z_16970;
}
// range 49757
Value f1797(Value l_17313, Value r_17314, double x_17315, double foot8_17316, Value tall2_17317, double wa_17318, double n3_17319, Value lean5_17320, Value W9_17321, double steep3_17322) { Globals& G = *now_; if (missing(steep3_17322)) steep3_17322 = 0.0; 
(void)f1796(l_17313, r_17314, Value(x_17315), Value(foot8_17316), tall2_17317, wa_17318, add(({ const Value t28922[] = {Value(1.5), Value(2.6)}; call(r_17314, undefined, t28922, uint32_t(2)); }), Value(steep3_17322)), lean5_17320, undefined);
{ double i_17323 = 0.0;
for (; (i_17323 < n3_17319); (i_17323 = (i_17323 + 1.0))) {
{
double d_17324 = (less(call(r_17314, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_17325 = ({ Value t28925 = ({ const Value t28924[] = {Value(0.25), Value(0.82)}; call(r_17314, undefined, t28924, uint32_t(2)); }); (num(t28925) * (1.0 - (0.1 * i_17323))); }); double off3_17326 = (wa_17318 * num(({ const Value t28926[] = {Value(0.45), Value(1.25)}; call(r_17314, undefined, t28926, uint32_t(2)); })));
(void)({ Value t28932 = ({ const Value t28927[] = {Value((x_17315 + (d_17324 * off3_17326))), Value((num(W9_17321) * 0.14)), Value((num(W9_17321) * 0.86))}; call(G.clamp4_255, undefined, t28927, uint32_t(3)); }); double t28933 = ((num(tall2_17317) * k_17325) * (1.0 - ((0.35 * off3_17326) / wa_17318))); double t28934 = (wa_17318 * num(({ const Value t28928[] = {Value(0.32), Value(0.62)}; call(r_17314, undefined, t28928, uint32_t(2)); }))); Value t28935 = ({ const Value t28929[] = {Value(1.3), Value(2.4)}; call(r_17314, undefined, t28929, uint32_t(2)); }); double t28936 = (num(lean5_17320) * num(({ const Value t28930[] = {Value(0.6), Value(1.3)}; call(r_17314, undefined, t28930, uint32_t(2)); }))); f1796(l_17313, r_17314, t28932, Value(foot8_17316), Value(t28933), t28934, t28935, Value(t28936), ({ const Value t28931[] = {Value((-0.04)), Value(0.12)}; call(r_17314, undefined, t28931, uint32_t(2)); })); });
}
} }
return undefined;
}
// stones 55536
Value f1921(Value p_18627, Value x_18628, Value y_18629, Value k_18630, double top3_18631, Value c2_18524) { Globals& G = *now_; 
double N8_18632 = (1.0 + double(i32((num(get(p_18627, NM(381), SITE(20419))) * 3.0)) | i32(0.0)));
{ double e_18633 = 0.0;
for (; (e_18633 < N8_18632); (e_18633 = (e_18633 + 1.0))) {
{
double r_18634 = ((0.14 + (0.34 * Jpow(num(({ const Value t31377[] = {get(p_18627, NM(140), SITE(20420)), Value((41.0 + e_18633))}; call(G.hash_259, undefined, t31377, uint32_t(2)); })), 2.0))) * num(k_18630)); Value X_18635 = add(x_18628, Value((((num(({ const Value t31378[] = {get(p_18627, NM(140), SITE(20421)), Value((44.0 + e_18633))}; call(G.hash_259, undefined, t31378, uint32_t(2)); })) - 0.5) * 2.4) * num(k_18630)))); Value Y_18636 = add(y_18629, Value((((num(({ const Value t31379[] = {get(p_18627, NM(140), SITE(20422)), Value((47.0 + e_18633))}; call(G.hash_259, undefined, t31379, uint32_t(2)); })) - 0.5) * 0.5) * num(k_18630))));
if ((r_18634 < 0.7)) {
continue;
}
if (truthy(top3_18631)) {
{
(void)({ const Value t31380 = c2_18524; ({ const Value t31381[] = {Value((num(X_18635) - (r_18634 * 0.8))), Value((num(Y_18636) - (r_18634 * 0.5)))}; invoke(t31380, NM(186), SITE(20423), t31381, uint32_t(2)); }); });
(void)({ const Value t31382 = c2_18524; ({ const Value t31383[] = {Value((num(X_18635) - (r_18634 * 0.25))), Value((num(Y_18636) - (r_18634 * 1.02)))}; invoke(t31382, NM(185), SITE(20424), t31383, uint32_t(2)); }); });
(void)({ const Value t31384 = c2_18524; ({ const Value t31385[] = {add(X_18635, Value((r_18634 * 0.55))), Value((num(Y_18636) - (r_18634 * 0.86)))}; invoke(t31384, NM(185), SITE(20425), t31385, uint32_t(2)); }); });
(void)({ const Value t31386 = c2_18524; ({ const Value t31387[] = {add(X_18635, Value((r_18634 * 0.75))), Value((num(Y_18636) - (r_18634 * 0.5)))}; invoke(t31386, NM(185), SITE(20426), t31387, uint32_t(2)); }); });
(void)({ const Value t31388 = c2_18524; invoke(t31388, NM(184), SITE(20427), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t31389 = c2_18524; ({ const Value t31390[] = {Value((num(X_18635) - r_18634)), Y_18636}; invoke(t31389, NM(186), SITE(20428), t31390, uint32_t(2)); }); });
(void)({ const Value t31391 = c2_18524; ({ const Value t31392[] = {Value((num(X_18635) - (r_18634 * 0.85))), Value((num(Y_18636) - (r_18634 * 0.6)))}; invoke(t31391, NM(185), SITE(20429), t31392, uint32_t(2)); }); });
(void)({ const Value t31393 = c2_18524; ({ const Value t31394[] = {Value((num(X_18635) - (r_18634 * 0.25))), Value((num(Y_18636) - (r_18634 * 1.05)))}; invoke(t31393, NM(185), SITE(20430), t31394, uint32_t(2)); }); });
(void)({ const Value t31395 = c2_18524; ({ const Value t31396[] = {add(X_18635, Value((r_18634 * 0.6))), Value((num(Y_18636) - (r_18634 * 0.9)))}; invoke(t31395, NM(185), SITE(20431), t31396, uint32_t(2)); }); });
(void)({ const Value t31397 = c2_18524; ({ const Value t31398[] = {add(X_18635, Value((r_18634 * 1.05))), Value((num(Y_18636) - (r_18634 * 0.3)))}; invoke(t31397, NM(185), SITE(20432), t31398, uint32_t(2)); }); });
(void)({ const Value t31399 = c2_18524; ({ const Value t31400[] = {add(X_18635, Value((r_18634 * 0.95))), add(Y_18636, Value((r_18634 * 0.05)))}; invoke(t31399, NM(185), SITE(20433), t31400, uint32_t(2)); }); });
(void)({ const Value t31401 = c2_18524; invoke(t31401, NM(184), SITE(20434), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 56551
Value w2035(const Call& c) { (void)c;     Value x_19337 = c[0]; 
return x_19337;
}
// function 59519
Value w2163(const Call& c) { (void)c;   const Value world_19757 = c.fn->held_()[0]; const Value x12_20717 = c.fn->held_()[1]; const double yj_20720 = num(c.fn->held_()[2]); const double m3_20702 = num(c.fn->held_()[3]); Box* i_20706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_20695 = num(c.fn->held_()[5]); const Value z_20696 = c.fn->held_()[6]; const double X_20707 = num(c.fn->held_()[7]); const bool awake_20715 = truthy(c.fn->held_()[8]); const double on13_20714 = num(c.fn->held_()[9]); const Value r_20708 = c.fn->held_()[10]; const double p_20709 = num(c.fn->held_()[11]);  Value K_20727 = c[0]; 
return ({ const Value t36176 = get(world_19757, NM(79), SITE(23247)); ({ const Value t36177[] = {K_20727, x12_20717, Value((yj_20720 + 1.5)), Value(m3_20702), made(SHAPE(412), {i_20706->v, Value(n3_20695), z_20696, Value(X_20707), Value((awake_20715 ? on13_20714 : 0.0)), Value(less(r_20708, Value((p_20709 * 0.5)), 0))})}; invoke(t36176, NM(1450), SITE(23248), t36177, uint32_t(5)); }); });
}
// dim15 59536
Value f2164(Value o_20728, Box* tone3_19855, Value z_20696, Box* L3_19812, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
return ({ const Value t36178[] = {({ const Value t36179[] = {f2378(z_20696, ({ const Value t36180 = L3_19812->v; ({ const Value t36181[] = {o_20728}; invoke(t36180, NM(296), SITE(23249), t36181, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23250)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23251)))))))}; call(G.mixc2_1876, undefined, t36179, uint32_t(3)); })}; call(G.css2_1875, undefined, t36178, uint32_t(1)); });
}
// function 60975
Value w2447(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19889 = num(c.fn->held_()[2]); const Value A3_19895 = c.fn->held_()[3]; Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19757 = c.fn->held_()[5]; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_19893 = c.fn->held_()[8]; const Value V4_19894 = c.fn->held_()[9]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22529 = c[0]; Value k2_22530 = c[1]; 
return ({ const Value t40609 = c2_19755->v; const Value t40610 = element(t40609, (truthy(k2_22530) ? TX(116) : TX(117))); ({ Arr* t40611 = array(1); spread(t40611, f2444(i_22529, X02_19890, dX_19889, A3_19895, seaNow_19880, world_19757, PX_19791, PY_19792, P15_19893, V4_19894, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); const Value t40611r = call(t40610, t40609, t40611->a, uint32_t(t40611->n)); keep(t40611); t40611r; }); });
}
// function 62439
Value w2484(const Call& c) { (void)c;   const Value c2_22702 = c.fn->held_()[0]; const Value x_22706 = c.fn->held_()[1]; const double a2_22711 = num(c.fn->held_()[2]); const Value b_22712 = c.fn->held_()[3]; const Value w_22708 = c.fn->held_()[4]; const double base10_22727 = num(c.fn->held_()[5]); Box* lo_22722 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_22726 = num(c.fn->held_()[7]); const Value h4_22709 = c.fn->held_()[8]; const Value air_22724 = c.fn->held_()[9];  Value q2_22763 = c[0]; Value i_22764 = c[1]; 
return ({ const Value t41049 = c2_22702; const Value t41050 = element(t41049, (truthy(i_22764) ? TX(116) : TX(117))); ({ const Value t41051[] = {f2480(element(q2_22763, 0.0), x_22706, a2_22711, b_22712, w_22708), Value(f2481(element(q2_22763, 1.0), base10_22727, lo_22722, span7_22726, h4_22709, air_22724))}; call(t41050, t41049, t41051, uint32_t(2)); }); });
}
// fill 65972
Value f2568(Value g_23262, Value col_23263, Value line8_23264, Value c2_23237) { 
(void)({ const Value t42004 = c2_23237; invoke(t42004, NM(179), SITE(26896), nullptr, uint32_t(0)); });
for (Walk t42005(g_23262); t42005.next();) { Value l_23265 = t42005.now();
(void)({ const Value t42006 = l_23265; ({ const Value t42007[] = {Value(function(w2569, "", 2, {c2_23237}, 2))}; invoke(t42006, NM(21), SITE(26897), t42007, uint32_t(1)); }); });
}
(void)({ const Value t42008 = col_23263; set(c2_23237, NM(27), t42008, SITE(26898)); t42008; });
(void)({ const Value t42009 = c2_23237; invoke(t42009, NM(181), SITE(26899), nullptr, uint32_t(0)); });
if (truthy(line8_23264)) {
{
(void)({ const Value t42010 = line8_23264; set(c2_23237, NM(178), t42010, SITE(26900)); t42010; });
(void)({ const double t42011 = 0.7; set(c2_23237, NM(182), Value(t42011), SITE(26901)); t42011; });
(void)({ const Value t42012 = c2_23237; invoke(t42012, NM(183), SITE(26902), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// front 73483
Value w2748(const Call& c) { (void)c;   const double x_24440 = num(c.fn->held_()[0]); const double r_24441 = num(c.fn->held_()[1]); const Value s2_24442 = c.fn->held_()[2]; const Value P15_24438 = c.fn->held_()[3]; const Value wood4_24443 = c.fn->held_()[4];   
return f2746((-0.7), 9.0, x_24440, r_24441, s2_24442, P15_24438, wood4_24443);
}
// function 79087
Value w2935(const Call& c) { (void)c;   const double X_25956 = num(c.fn->held_()[0]); const Value z_25930 = c.fn->held_()[1];  Value q2_25965 = c[0]; 
return Value(({ double t47799 = std::fabs((num(get(q2_25965, NM(78), SITE(30365))) - X_25956)); (t47799 < (45.0 + (num(z_25930) * 0.1))); }));
}
// open11 79099
Value f2939(double X_25991, Value world_25979, Value sd_25982, Value K_25966, Value z_25967) { Globals& G = *now_; 
return ({ const Value t47968 = ({ const Value t47965 = ({ const Value t47962 = ({ const bool t47959 = (less(({ const Value t47954 = world_25979; ({ const Value t47955[] = {Value(X_25991), Value(function(w2940, "", 1, {}, 2))}; invoke(t47954, NM(328), SITE(30459), t47955, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t47956[] = {sd_25982, Value(2321.0), Value((X_25991 / 700.0))}; call(G.noise_260, undefined, t47956, uint32_t(3)); }), Value((-0.42)), 1)); !t47959 ? Value(t47959) : ({ const Value t47957 = K_25966; ({ const Value t47958[] = {Value(X_25991), Value(26.0)}; invoke(t47957, NM(331), SITE(30460), t47958, uint32_t(2)); }); }); }); !truthy(t47962) ? t47962 : Value(!truthy(({ const Value t47960 = get(K_25966, NM(217), SITE(30461)); ({ const Value t47961[] = {Value(function(w2941, "", 1, {Value(X_25991)}, 2))}; invoke(t47960, NM(56), SITE(30462), t47961, uint32_t(1)); }); }))); }); !truthy(t47965) ? t47965 : Value(less(({ const Value t47963 = get(K_25966, NM(79), SITE(30463)); ({ const Value t47964[] = {Value(X_25991), z_25967}; invoke(t47963, NM(398), SITE(30464), t47964, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t47968) ? t47968 : Value(less(({ const Value t47966 = get(K_25966, NM(79), SITE(30465)); ({ const Value t47967[] = {Value(X_25991), z_25967}; invoke(t47966, NM(332), SITE(30466), t47967, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// f3 80866
double f2989(double j_26464, Value D10_26436, Value sd_26431, Value n3_26418, Value i0_26420, Value dx_26423, Value z_26419, Value S37_26437) { Globals& G = *now_; 
return (less(element(D10_26436, j_26464), Value(40.0), 1) ? ({ double t48894 = (Jmax(0.0, (num(({ const Value t48892[] = {sd_26431, add(Value(2520.0), n3_26418), Value(({ double t48893 = (num(add(i0_26420, Value(j_26464))) * num(dx_26423)); (t48893 / (num(z_26419) * 0.021)); }))}; call(G.noise_260, undefined, t48892, uint32_t(3)); })) - 0.22)) * 46.0); (t48894 * num(element(S37_26437, j_26464))); }) : 0.0);
}
// shophouse 83720
Value f3028(Value K_26791, Value i_26792, Value X_26793, Value m3_26794) { Globals& G = *now_; 
Value sd_26795 = get(get(K_26791, NM(149), SITE(31284)), NM(136), SITE(31285)); double G17_26796 = 4.4; double b_26797 = std::floor((num(i_26792) / 5.0)); Value P15_26800 = ({ const Value t49585[] = {K_26791, ({ const Value t49586 = K_26791; ({ const Value t49587[] = {X_26793, Value(60.0)}; invoke(t49586, NM(322), SITE(31286), t49587, uint32_t(2)); }); }), add(({ const Value t49588 = K_26791; ({ const Value t49589[] = {({ const Value t49590 = get(K_26791, NM(149), SITE(31287)); ({ const Value t49591[] = {add(X_26793, Value(2.0))}; invoke(t49590, NM(42), SITE(31288), t49591, uint32_t(1)); }); }), Value(60.0)}; invoke(t49588, NM(323), SITE(31289), t49589, uint32_t(2)); }); }), Value(2.0)), m3_26794, ({ const Value t49592 = K_26791; ({ const Value t49593[] = {get(K_26791, NM(49), SITE(31290)), Value(0.7)}; invoke(t49592, NM(262), SITE(31291), t49593, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t49585, uint32_t(5)); }); Value mat5_26801 = ({ const Value t49594[] = {K_26791}; call(G.near6_2489, undefined, t49594, uint32_t(1)); }); const Value t49595 = K_26791; needObject(t49595); Value L3_26802 = get(t49595, NM(191), SITE(31292)); double fl_26803 = (2.0 + double(i32((num(f3029(1.0, sd_26795, b_26797)) * 2.6)) | i32(0.0))); bool old3_26804 = less(f3029(2.0, sd_26795, b_26797), Value(0.5), 0); double h4_26805 = 3.4; double top3_26806 = (3.9 + ((fl_26803 - 1.0) * h4_26805)); Value wall5_26807 = ({ const Value t49596[] = {(less(f3030(1.0, sd_26795, i_26792), Value(0.8), 0) ? ({ Value t49597 = (old3_26804 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t49597, double(i32((num(f3029(3.0, sd_26795, b_26797)) * 3.0)) | i32(0.0))); }) : ({ Value t49598 = G.WASH_2536; element(t49598, double(i32((num(f3030(2.0, sd_26795, i_26792)) * 8.0)) | i32(0.0))); }))}; call(mat5_26801, undefined, t49596, uint32_t(1)); }); Value trim_26808 = ({ const Value t49599[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_26801, undefined, t49599, uint32_t(1)); }); Value t_26809 = get(K_26791, NM(132), SITE(31293)); bool open11_26810 = (less(t_26809, add(Value(5.6), f3030(3.0, sd_26795, i_26792)), 1) && less(t_26809, Value((20.4 + (2.4 * num(f3030(4.0, sd_26795, i_26792))))), 0)); Value dark5_26811 = ({ const Value t49600[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_26801, undefined, t49600, uint32_t(1)); }); bool big3_26812 = less(m3_26794, Value(5.0), 1);
(void)({ const Value t49601 = P15_26800; ({ const Value t49602[] = {Value(0.0), Value(0.0), Value(G17_26796), Value(top3_26806), wall5_26807}; invoke(t49601, NM(112), SITE(31294), t49602, uint32_t(5)); }); });
if (old3_26804) {
{
(void)({ const Value t49603 = P15_26800; ({ const Value t49604[] = {listed({listed({Value((-0.2)), Value(top3_26806)}), listed({Value(0.1), Value((top3_26806 + 1.7))}), listed({Value((G17_26796 - 0.1)), Value((top3_26806 + 1.7))}), listed({Value((G17_26796 + 0.2)), Value(top3_26806)})}), ({ const Value t49605[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_26801, undefined, t49605, uint32_t(1)); })}; invoke(t49603, NM(274), SITE(31295), t49604, uint32_t(2)); }); });
(void)({ const Value t49606 = P15_26800; ({ const Value t49607[] = {Value((-0.1)), Value((top3_26806 - 0.2)), Value((G17_26796 + 0.2)), Value(0.26), trim_26808}; invoke(t49606, NM(112), SITE(31296), t49607, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49608 = P15_26800; ({ const Value t49609[] = {Value((-0.05)), Value((top3_26806 - 0.1)), Value((G17_26796 + 0.1)), Value(0.9), trim_26808}; invoke(t49608, NM(112), SITE(31297), t49609, uint32_t(5)); }); });
if (less(f3030(5.0, sd_26795, i_26792), Value(0.4), 0)) {
{
(void)({ const Value t49610 = P15_26800; ({ const Value t49611[] = {Value(0.7), Value((top3_26806 + 0.8)), Value(2.4), Value(2.0), wall5_26807}; invoke(t49610, NM(112), SITE(31298), t49611, uint32_t(5)); }); });
(void)({ const Value t49612 = P15_26800; ({ const Value t49613[] = {listed({listed({Value(0.3), Value((top3_26806 + 2.7))}), listed({Value(0.3), Value((top3_26806 + 2.95))}), listed({Value(3.6), Value((top3_26806 + 3.3))}), listed({Value(3.6), Value((top3_26806 + 3.05))})}), ({ const Value t49614[] = {({ Value t49615 = G.TIN3_2534; element(t49615, double(i32((num(f3030(6.0, sd_26795, i_26792)) * 5.0)) | i32(0.0))); })}; call(mat5_26801, undefined, t49614, uint32_t(1)); })}; invoke(t49612, NM(274), SITE(31299), t49613, uint32_t(2)); }); });
}
} else {
if (less(f3030(5.0, sd_26795, i_26792), Value(0.7), 0)) {
{
(void)({ const Value t49616 = P15_26800; ({ const Value t49617[] = {Value(2.9), Value((top3_26806 + 1.8)), Value(0.55), ({ const Value t49618[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26801, undefined, t49618, uint32_t(1)); })}; invoke(t49616, NM(261), SITE(31300), t49617, uint32_t(4)); }); });
(void)({ const Value t49619 = P15_26800; ({ const Value t49620[] = {Value(2.35), Value((top3_26806 + 0.8)), Value(1.1), Value(1.0), ({ const Value t49621[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26801, undefined, t49621, uint32_t(1)); })}; invoke(t49619, NM(112), SITE(31301), t49620, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_26815 = 1.0;
for (; (f3_26815 < fl_26803); (f3_26815 = (f3_26815 + 1.0))) {
{
double y_26816 = (3.9 + ((f3_26815 - 1.0) * h4_26805));
if (old3_26804) {
{
for (Walk t49623(listed({Value(0.5), Value(2.5)})); t49623.next();) { Value a2_26817 = t49623.now();
{
(void)({ const Value t49624 = P15_26800; ({ const Value t49625[] = {listed({listed({a2_26817, Value((y_26816 + 0.5))}), listed({a2_26817, Value((y_26816 + 1.9))}), listed({a2_26817, Value((y_26816 + 2.5)), add(a2_26817, Value(0.7)), Value((y_26816 + 2.5))}), listed({add(a2_26817, Value(1.4)), Value((y_26816 + 2.5)), add(a2_26817, Value(1.4)), Value((y_26816 + 1.9))}), listed({add(a2_26817, Value(1.4)), Value((y_26816 + 0.5))})}), ({ const Value t49626[] = {K_26791, ({ const Value t49627[] = {i_26792, Value(f3_26815), Value(double(i32(num(a2_26817)) | i32(0.0)))}; call(G.hash_259, undefined, t49627, uint32_t(3)); })}; call(G.pane3_2491, undefined, t49626, uint32_t(2)); })}; invoke(t49624, NM(512), SITE(31302), t49625, uint32_t(2)); }); });
(void)({ const Value t49628 = P15_26800; ({ const Value t49629[] = {Value((num(a2_26817) - 0.34)), Value((y_26816 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49630[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26801, undefined, t49630, uint32_t(1)); })}; invoke(t49628, NM(112), SITE(31303), t49629, uint32_t(5)); }); });
(void)({ const Value t49631 = P15_26800; ({ const Value t49632[] = {add(a2_26817, Value(1.4)), Value((y_26816 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49633[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26801, undefined, t49633, uint32_t(1)); })}; invoke(t49631, NM(112), SITE(31304), t49632, uint32_t(5)); }); });
}
}
(void)({ const Value t49634 = P15_26800; ({ const Value t49635[] = {Value(0.0), Value((y_26816 - 0.12)), Value(G17_26796), Value(0.22), trim_26808}; invoke(t49634, NM(112), SITE(31305), t49635, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49636 = P15_26800; ({ const Value t49637[] = {Value(0.35), Value((y_26816 + 0.1)), Value((G17_26796 - 0.7)), Value(2.5), ({ const Value t49638[] = {K_26791, ({ const Value t49639[] = {i_26792, Value(f3_26815), Value(3.0)}; call(G.hash_259, undefined, t49639, uint32_t(3)); })}; call(G.pane3_2491, undefined, t49638, uint32_t(2)); })}; invoke(t49636, NM(112), SITE(31306), t49637, uint32_t(5)); }); });
(void)({ const Value t49640 = P15_26800; ({ const Value t49641[] = {listed({listed({listed({Value(1.6), Value((y_26816 + 0.1))}), listed({Value(1.6), Value((y_26816 + 2.6))})}), listed({listed({Value(2.9), Value((y_26816 + 0.1))}), listed({Value(2.9), Value((y_26816 + 2.6))})})}), dark5_26811, Value(1.0)}; invoke(t49640, NM(275), SITE(31307), t49641, uint32_t(3)); }); });
(void)({ const Value t49642 = P15_26800; ({ const Value t49643[] = {Value((-0.02)), Value((y_26816 - 0.15)), Value((G17_26796 + 0.04)), Value(0.25), trim_26808}; invoke(t49642, NM(112), SITE(31308), t49643, uint32_t(5)); }); });
Value l_26818 = listed({listed({listed({Value(0.0), Value((y_26816 + 1.0))}), listed({Value(G17_26796), Value((y_26816 + 1.0))})})});
if (big3_26812) {
{ double e_26819 = 0.0;
for (; (e_26819 < 8.0); (e_26819 = (e_26819 + 1.0))) {
(void)({ const Value t49645 = l_26818; ({ const Value t49646[] = {listed({listed({Value((0.2 + (e_26819 * 0.57))), Value((y_26816 + 0.1))}), listed({Value((0.2 + (e_26819 * 0.57))), Value((y_26816 + 1.0))})})}; invoke(t49645, NM(2), SITE(31309), t49646, uint32_t(1)); }); });
} }
}
(void)({ const Value t49647 = P15_26800; ({ const Value t49648[] = {l_26818, (less(f3030(7.0, sd_26795, i_26792), Value(0.5), 0) ? trim_26808 : dark5_26811), Value(0.9)}; invoke(t49647, NM(275), SITE(31310), t49648, uint32_t(3)); }); });
if (less(f3030((8.0 + f3_26815), sd_26795, i_26792), Value(0.4), 0)) {
(void)({ Value t49649 = made(SHAPE(477), {K_26791, P15_26800, mat5_26801, i_26792}); f2819(t49649, 2.0, (y_26816 + 2.2), 2.4, 4.0, G.CLOTHS_2456, 0.7); });
}
}
}
if (less(f3030((14.0 + f3_26815), sd_26795, i_26792), Value(0.35), 0)) {
(void)({ const Value t49650 = P15_26800; ({ const Value t49651[] = {Value((G17_26796 - 0.95)), Value((y_26816 + 0.2)), Value(0.75), Value(0.5), ({ const Value t49652[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_26801, undefined, t49652, uint32_t(1)); })}; invoke(t49650, NM(112), SITE(31311), t49651, uint32_t(5)); }); });
}
}
} }
if (open11_26810) {
{
(void)({ const Value t49653 = P15_26800; ({ const Value t49654[] = {Value(0.2), Value(0.05), Value((G17_26796 - 0.4)), Value(2.9), ({ const Value t49655 = K_26791; ({ const Value t49656[] = {({ const Value t49657 = K_26791; ({ const Value t49658[] = {({ const Value t49659 = L3_26802; ({ const Value t49660[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t49659, NM(296), SITE(31312), t49660, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_26802, NM(223), SITE(31313)))))}; invoke(t49657, NM(263), SITE(31314), t49658, uint32_t(3)); }); })}; invoke(t49655, NM(262), SITE(31315), t49656, uint32_t(1)); }); })}; invoke(t49653, NM(112), SITE(31316), t49654, uint32_t(5)); }); });
double g_26820 = double(i32((num(f3030(20.0, sd_26795, i_26792)) * 3.0)) | i32(0.0));
{ double e_26821 = 0.0;
for (; (e_26821 < 5.0); (e_26821 = (e_26821 + 1.0))) {
if ((g_26820 == 0.0)) {
(void)({ const Value t49662 = P15_26800; ({ const Value t49663[] = {Value((0.4 + (e_26821 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t49664[] = {i_26792, Value(e_26821), Value(5.0)}; call(G.hash_259, undefined, t49664, uint32_t(3)); }))))), ({ const Value t49665[] = {({ Value t49666 = G.FRUITS_2671; element(t49666, Jmod(double(i32(num(add(Value((e_26821 * 3.0)), i_26792))) & i32(63.0)), 7.0)); })}; call(mat5_26801, undefined, t49665, uint32_t(1)); }), Value(false)}; invoke(t49662, NM(112), SITE(31317), t49663, uint32_t(6)); }); });
} else {
if ((g_26820 == 1.0)) {
(void)({ const Value t49667 = P15_26800; ({ const Value t49668[] = {listed({listed({listed({Value((0.5 + (e_26821 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_26821 * 0.8))), Value(2.2)})})}), ({ const Value t49669[] = {({ Value t49670 = G.CLOTHS_2456; element(t49670, Jmod(double(i32(num(add(Value((e_26821 * 2.0)), i_26792))) & i32(63.0)), 10.0)); })}; call(mat5_26801, undefined, t49669, uint32_t(1)); }), Value((0.34 * num(m3_26794)))}; invoke(t49667, NM(275), SITE(31318), t49668, uint32_t(3)); }); });
} else {
if ((e_26821 < 3.0)) {
{
(void)({ const Value t49671 = P15_26800; ({ const Value t49672[] = {Value((0.6 + (e_26821 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t49673[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26801, undefined, t49673, uint32_t(1)); }), Value(false)}; invoke(t49671, NM(112), SITE(31319), t49672, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3030(21.0, sd_26795, i_26792), Value(0.6), 0)) {
(void)({ const Value t49674 = K_26791; ({ const Value t49675[] = {({ Value t49676 = add(X_26793, Value(1.2)); add(t49676, Value((2.0 * num(f3030(22.0, sd_26795, i_26792))))); }), Value(60.0), ({ Obj* t49677 = object(3); copyInto(t49677, ({ const Value t49678 = K_26791; ({ const Value t49679[] = {Value(double(i32(num(i_26792)) & i32(4095.0)))}; invoke(t49678, NM(378), SITE(31320), t49679, uint32_t(1)); }); })); t49677->put(NM(143), (less(f3030(23.0, sd_26795, i_26792), Value(0.5), 0) ? TX(969) : TX(70))); t49677->put(NM(144), Value((less(f3030(24.0, sd_26795, i_26792), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49677}; })}; invoke(t49674, NM(156), SITE(31321), t49675, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t49680 = P15_26800; ({ const Value t49681[] = {Value(0.2), Value(0.05), Value((G17_26796 - 0.4)), Value(2.9), ({ const Value t49682[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_26801, undefined, t49682, uint32_t(1)); })}; invoke(t49680, NM(112), SITE(31322), t49681, uint32_t(5)); }); });
if (big3_26812) {
(void)({ const Value t49683 = P15_26800; ({ const Value t49684[] = {({ const Value t49685 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t49686[] = {Value(function(w3031, "", 1, {Value(G17_26796)}, 2))}; invoke(t49685, NM(16), SITE(31323), t49686, uint32_t(1)); }); }), ({ const Value t49687 = K_26791; ({ const Value t49688[] = {G.BLACK10_2454, Value(0.2)}; invoke(t49687, NM(262), SITE(31324), t49688, uint32_t(2)); }); }), Value(0.6)}; invoke(t49683, NM(275), SITE(31325), t49684, uint32_t(3)); }); });
}
}
}
if (less(f3030(25.0, sd_26795, i_26792), Value(0.82), 0)) {
{
Value w_26823 = ({ Value t49692 = G.KHMER_2680; element(t49692, ({ Value t49691 = ({ double t49690 = ({ double t49689 = (num(i_26792) * 4.0); Jmod(t49689, num(lengthOf(G.KHMER_2680, SITE(31326)))); }); add(Value(t49690), lengthOf(G.KHMER_2680, SITE(31327))); }); Jmod(num(t49691), num(lengthOf(G.KHMER_2680, SITE(31328)))); })); }); Value q22_26824 = ({ Value t49693 = G.TILE3_2672; element(t49693, double(i32((num(f3030(26.0, sd_26795, i_26792)) * 5.0)) | i32(0.0))); });
(void)({ const Value t49694 = P15_26800; ({ const Value t49695[] = {Value(0.1), Value(3.02), Value((G17_26796 - 0.2)), Value(1.24), ({ const Value t49696[] = {q22_26824}; call(mat5_26801, undefined, t49696, uint32_t(1)); })}; invoke(t49694, NM(112), SITE(31329), t49695, uint32_t(5)); }); });
(void)({ const Value t49697 = P15_26800; ({ const Value t49698[] = {element(w_26823, 0.0), Value((G17_26796 / 2.0)), Value(3.62), Value(0.56), ({ const Value t49699 = K_26791; ({ const Value t49700[] = {({ const Value t49701 = K_26791; ({ const Value t49702[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_26802, NM(223), SITE(31330))}; invoke(t49701, NM(263), SITE(31331), t49702, uint32_t(3)); }); }), Value(0.97)}; invoke(t49699, NM(262), SITE(31332), t49700, uint32_t(2)); }); })}; invoke(t49697, NM(39), SITE(31333), t49698, uint32_t(5)); }); });
if (less(m3_26794, Value(5.0), 1)) {
(void)({ const Value t49703 = P15_26800; ({ const Value t49704[] = {element(w_26823, 1.0), Value((G17_26796 / 2.0)), Value(3.14), Value(0.3), ({ const Value t49705 = K_26791; ({ const Value t49706[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t49705, NM(262), SITE(31334), t49706, uint32_t(2)); }); })}; invoke(t49703, NM(39), SITE(31335), t49704, uint32_t(5)); }); });
}
if ((less(f3030(27.0, sd_26795, i_26792), Value(0.4), 0) && less(get(L3_26802, NM(223), SITE(31336)), Value(0.02), 1))) {
(void)({ const Value t49707[] = {K_26791, P15_26800, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G17_26796 - 0.1)), Value(3.02)}), listed({Value((G17_26796 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t49709 = G.NEON3_2487; element(t49709, ({ Value t49708 = G.COLS3_2488; element(t49708, double(i32((num(f3030(28.0, sd_26795, i_26792)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_26810 ? 1.0 : 0.2))}; call(G.tube4_2494, undefined, t49707, uint32_t(6)); });
}
}
}
if (less(f3030(29.0, sd_26795, i_26792), Value(0.5), 0)) {
(void)({ const Value t49710 = P15_26800; ({ const Value t49711[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G17_26796 + 0.2)), Value(2.3)}), listed({Value((G17_26796 + 0.1)), Value(2.95)})}), ({ const Value t49712[] = {({ Value t49713 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t49713, double(i32((num(f3030(30.0, sd_26795, i_26792)) * 4.0)) | i32(0.0))); })}; call(mat5_26801, undefined, t49712, uint32_t(1)); })}; invoke(t49710, NM(274), SITE(31337), t49711, uint32_t(2)); }); });
}
if ((old3_26804 && less(f3030(31.0, sd_26795, i_26792), Value(0.3), 0))) {
(void)({ const Value t49714 = P15_26800; ({ const Value t49715[] = {({ const Value t49716[] = {Value(double(i32(num(i_26792)) & i32(255.0))), Value((G17_26796 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t49716, uint32_t(7)); }), ({ const Value t49717[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_26801, undefined, t49717, uint32_t(1)); })}; invoke(t49714, NM(274), SITE(31338), t49715, uint32_t(2)); }); });
}
return undefined;
}
// done2 85092
Value f3035(Box* l_26874, Value c2_26861, Value base10_26871, Value css12_26862, Value col_26872, Value K_26852, Value L3_26863, Value z_26854, Value foot_2_26873, double m3_26869) { Globals& G = *now_; 
if (less(lengthOf(l_26874->v, SITE(31386)), Value(1.0), 1)) {
{
(void)({ const Value t49777 = c2_26861; invoke(t49777, NM(179), SITE(31387), nullptr, uint32_t(0)); });
(void)({ const Value t49778 = c2_26861; ({ const Value t49779[] = {Value((num(element(element(l_26874->v, 0.0), 0.0)) - 2.0)), base10_26871}; invoke(t49778, NM(186), SITE(31388), t49779, uint32_t(2)); }); });
for (Walk t49780(l_26874->v); t49780.next();) { Value p_26876 = t49780.now();
(void)({ const Value t49781 = c2_26861; ({ const Value t49782[] = {element(p_26876, 0.0), element(p_26876, 1.0)}; invoke(t49781, NM(185), SITE(31389), t49782, uint32_t(2)); }); });
}
(void)({ const Value t49783 = c2_26861; ({ const Value t49784[] = {add(element(({ const Value t49785 = l_26874->v; ({ const Value t49786[] = {Value((-1.0))}; invoke(t49785, NM(54), SITE(31390), t49786, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_26871}; invoke(t49783, NM(185), SITE(31391), t49784, uint32_t(2)); }); });
(void)({ const Value t49787 = c2_26861; invoke(t49787, NM(184), SITE(31392), nullptr, uint32_t(0)); });
(void)({ const Value t49789 = ({ const Value t49788[] = {col_26872}; call(css12_26862, undefined, t49788, uint32_t(1)); }); set(c2_26861, NM(27), t49789, SITE(31393)); t49789; });
(void)({ const Value t49790 = c2_26861; invoke(t49790, NM(181), SITE(31394), nullptr, uint32_t(0)); });
(void)({ const Value t49796 = ({ const Value t49791[] = {({ const Value t49792 = K_26852; ({ const Value t49793[] = {get(K_26852, NM(49), SITE(31395)), get(L3_26863, NM(302), SITE(31396)), Value((num(({ const Value t49794 = K_26852; ({ const Value t49795[] = {z_26854}; invoke(t49794, NM(318), SITE(31397), t49795, uint32_t(1)); }); })) * 0.8))}; invoke(t49792, NM(263), SITE(31398), t49793, uint32_t(3)); }); }), Value(0.5)}; call(css12_26862, undefined, t49791, uint32_t(2)); }); set(c2_26861, NM(178), t49796, SITE(31399)); t49796; });
(void)({ const double t49797 = 0.8; set(c2_26861, NM(182), Value(t49797), SITE(31400)); t49797; });
(void)({ const Value t49798 = c2_26861; invoke(t49798, NM(183), SITE(31401), nullptr, uint32_t(0)); });
(void)({ const Value t49800 = ({ const Value t49799[] = {foot_2_26873, Value(0.8)}; call(css12_26862, undefined, t49799, uint32_t(2)); }); set(c2_26861, NM(27), t49800, SITE(31402)); t49800; });
(void)({ const Value t49801 = c2_26861; ({ const Value t49802[] = {element(element(l_26874->v, 0.0), 0.0), Value((num(base10_26871) - (0.9 * m3_26869))), Value(({ Value t49805 = element(({ const Value t49803 = l_26874->v; ({ const Value t49804[] = {Value((-1.0))}; invoke(t49803, NM(54), SITE(31403), t49804, uint32_t(1)); }); }), 0.0); (num(t49805) - num(element(element(l_26874->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_26869)))}; invoke(t49801, NM(46), SITE(31404), t49802, uint32_t(4)); }); });
(void)({ const Value t49809 = ({ const Value t49806[] = {({ const Value t49807 = K_26852; ({ const Value t49808[] = {get(L3_26863, NM(49), SITE(31405)), G.WHITE16_2726, Value((0.7 * num(get(L3_26863, NM(292), SITE(31406)))))}; invoke(t49807, NM(263), SITE(31407), t49808, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_26863, NM(292), SITE(31408))))))}; call(css12_26862, undefined, t49806, uint32_t(2)); }); set(c2_26861, NM(27), t49809, SITE(31409)); t49809; });
(void)({ const Value t49810 = c2_26861; ({ const Value t49811[] = {Value((num(element(element(l_26874->v, 0.0), 0.0)) - 2.0)), base10_26871, Value((({ Value t49814 = element(({ const Value t49812 = l_26874->v; ({ const Value t49813[] = {Value((-1.0))}; invoke(t49812, NM(54), SITE(31410), t49813, uint32_t(1)); }); }), 0.0); (num(t49814) - num(element(element(l_26874->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t49810, NM(46), SITE(31411), t49811, uint32_t(4)); }); });
}
}
(void)(l_26874->v = Value(array()));
return undefined;
}
// at15 85352
Value f3053(double e_27149, Value x_27144, Value g_27147, double R4_27146, Value y_27145) { 
return listed({add(x_27144, Value((num(element(element(g_27147, e_27149), 0.0)) * R4_27146))), Value((num(y_27145) - (num(element(element(g_27147, e_27149), 1.0)) * R4_27146)))});
}
// function 86943
Value w3071(const Call& c) { (void)c;   const double X_27253 = num(c.fn->held_()[0]); const double G17_27247 = num(c.fn->held_()[1]); const Value wide4_27244 = c.fn->held_()[2];  Value q2_27257 = c[0]; 
return Value(((equal(get(q2_27257, NM(57), SITE(31880)), TX(204)) && less(get(q2_27257, NM(138), SITE(31881)), Value(90.0), 0)) && ({ double t50467 = std::fabs(((X_27253 + (G17_27247 / 2.0)) - num(get(q2_27257, NM(78), SITE(31882))))); less(Value(t50467), add(({ const Value t50466 = element(wide4_27244, get(q2_27257, NM(115), SITE(31883))); truthy(t50466) ? t50466 : Value(12.0); }), Value((G17_27247 * 0.4))), 0); })));
}
// spread3 86956
double f3074(double n3_27278, Box* i_27271, Value world_27259) { Globals& G = *now_; 
Value v_27279 = ({ double t50486 = ((num(i_27271->v) * 0.6180339887) * ((n3_27278 == 1.0) ? 1.0 : 2.0)); add(Value(t50486), ({ const Value t50485[] = {get(world_27259, NM(136), SITE(31898)), Value(2370.0), Value(n3_27278)}; call(G.hash_259, undefined, t50485, uint32_t(3)); })); });
return (num(v_27279) - std::floor(num(v_27279)));
}
// lockWord 90952
Value f3165(Value w_28091, Value s2_28092) { Globals& G = *now_; 
Value q2_28093 = ({ const Value t52551[] = {w_28091, s2_28092}; call(G.lockAt_2906, undefined, t52551, uint32_t(2)); });
if (!truthy(q2_28093)) {
return TX(2);
}
Value S37_28094 = ({ const Value t52552[] = {w_28091, q2_28093}; call(G.lockState_2914, undefined, t52552, uint32_t(2)); }); Value i_28095 = ({ const Value t52553[] = {q2_28093, s2_28092}; call(G.roomAt_2910, undefined, t52553, uint32_t(2)); });
if (!truthy(get(q2_28093, NM(114), SITE(33014)))) {
return TX(2185);
}
double h4_28096 = Jround((1013.0 * num(f3142(w_28091, s2_28092, undefined))));
return ((less(i_28095, Value(0.0), 0) || less(i_28095, get(q2_28093, NM(1620), SITE(33017)), 3)) ? TX(2) : ({ Value t52554 = glue({TX(2186), Value(h4_28096), TX(2187)}); add(t52554, (less(element(get(S37_28094, NM(247), SITE(33016)), i_28095), Value(0.02), 1) ? TX(2188) : (less(element(get(S37_28094, NM(247), SITE(33015)), i_28095), Value((-0.02)), 0) ? TX(2189) : TX(2)))); }));
}
Value w3165(const Call& c) { (void)c;  return Value(f3165(c[0], c[1])); }
// function 92332
Value w3177(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28172 = c.fn->held_()[0]; const Value w_28175 = c.fn->held_()[1]; const Value h4_28176 = c.fn->held_()[2]; const Value sd_28177 = c.fn->held_()[3];  Value B13_28178 = c[0]; 
return ({ const Value t52681 = G.S11_2982; const Value t52682 = element(t52681, k_28172); ({ const Value t52683[] = {B13_28178, w_28175, h4_28176, sd_28177}; call(t52682, t52681, t52683, uint32_t(4)); }); });
}
// function 92996
Value w3240(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28569 = c.fn->held_()[0]; const Value seen2_28577 = c.fn->held_()[1]; const Value at15_28581 = c.fn->held_()[2]; const Value K_28567 = c.fn->held_()[3]; const Value Q5_28568 = c.fn->held_()[4]; const Value U2_28582 = c.fn->held_()[5]; const Value thing2_28579 = c.fn->held_()[6]; const Value busy3_28574 = c.fn->held_()[7]; const Value time_28572 = c.fn->held_()[8]; const Value c2_28570 = c.fn->held_()[9]; const Value row7_28580 = c.fn->held_()[10];  Value i_28653 = c[0]; Value r_28654 = c[1]; 
double X_28655 = (num(({ Value t53773 = add(i_28653, Value(0.5)); add(t53773, Value((0.5 * (num(({ const Value t53772[] = {Value(1.0)}; call(r_28654, undefined, t53772, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_28656 = ({ const Value t53774[] = {Value(0.0)}; call(r_28654, undefined, t53774, uint32_t(1)); }); double z_28657 = (52.0 + (3.0 * num(({ const Value t53775[] = {Value(2.0)}; call(r_28654, undefined, t53775, uint32_t(1)); })))); double sd_28658 = std::floor((num(({ const Value t53776[] = {Value(3.0)}; call(r_28654, undefined, t53776, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_28569, NM(466), SITE(33828)))) {
{
double g_28659 = Jmod((Jmod(num(i_28653), 24.0) + 24.0), 24.0); double C6_28660 = (num(add(i_28653, Value(0.5))) * 9.0);
if (truthy(({ const Value t53778 = ({ const Value t53777 = get(st4_28569, NM(34), SITE(33829)); !truthy(t53777) ? t53777 : Value((g_28659 > 9.0)); }); !truthy(t53778) ? t53778 : Value((g_28659 < 13.0)); }))) {
{
if (((g_28659 == 11.0) && f3228(Value(C6_28660), Value(54.0), Value(16.0), K_28567, Q5_28568))) {
(void)f3237(Value(54.0), Value(function(w3241, "", 0, {K_28567, Q5_28568, U2_28582, st4_28569, Value(C6_28660), r_28654, i_28653}, 2)), row7_28580);
}
return undefined;
}
}
if (truthy(double(i32(num(i_28653)) & i32(1.0)))) {
{
Value own9_28661 = ({ const Value t53779[] = {st4_28569, get(Q5_28568, NM(136), SITE(33830)), i_28653}; call(G.landmark_2991, undefined, t53779, uint32_t(3)); });
if (truthy(({ const Value t53781 = ({ const Value t53780 = own9_28661; truthy(t53780) ? t53780 : Value(less(q2_28656, get(st4_28569, NM(61), SITE(33831)), 0)); }); !truthy(t53781) ? t53781 : Value(f3228(Value(C6_28660), Value(z_28657), Value(6.0), K_28567, Q5_28568)); }))) {
{
Value it_28662 = ({ const Value t53784 = own9_28661; truthy(t53784) ? t53784 : ({ const Value t53782[] = {st4_28569, ({ const Value t53783[] = {Value(4.0)}; call(r_28654, undefined, t53783, uint32_t(1)); })}; call(G.pickItem_2992, undefined, t53782, uint32_t(2)); }); });
(void)f3237(Value(z_28657), Value(function(w3242, "", 0, {K_28567, Q5_28568, U2_28582, it_28662, Value(C6_28660), Value(z_28657), r_28654, i_28653}, 2)), row7_28580);
return undefined;
}
}
}
}
}
}
if (!f3228(Value(X_28655), Value(z_28657), undefined, K_28567, Q5_28568)) {
return undefined;
}
if (less(q2_28656, get(st4_28569, NM(249), SITE(33832)), 0)) {
(void)f3237(Value(z_28657), Value(function(w3243, "", 0, {st4_28569, thing2_28579, Value(X_28655), Value(z_28657), Value(sd_28658), seen2_28577, K_28567, Q5_28568}, 2)), row7_28580);
} else {
if ((less(q2_28656, add(get(st4_28569, NM(249), SITE(33833)), Value(0.1)), 0) && !equal(get(Q5_28568, NM(57), SITE(33834)), TX(1875)))) {
(void)f3237(Value(z_28657), Value(function(w3244, "", 0, {thing2_28579, Value(X_28655), Value(z_28657), Value(sd_28658), seen2_28577, K_28567, Q5_28568}, 2)), row7_28580);
} else {
if (truthy(({ const bool t53785 = less(q2_28656, add(get(st4_28569, NM(249), SITE(33835)), Value(0.18)), 0); !t53785 ? Value(t53785) : get(st4_28569, NM(1553), SITE(33836)); }))) {
(void)f3237(Value(z_28657), Value(function(w3245, "", 0, {Value(X_28655), K_28567, Q5_28568, Value(z_28657), r_28654, busy3_28574}, 2)), row7_28580);
} else {
if (truthy(({ const bool t53786 = less(q2_28656, add(get(st4_28569, NM(249), SITE(33837)), Value(0.24)), 0); !t53786 ? Value(t53786) : get(st4_28569, NM(1553), SITE(33838)); }))) {
(void)f3237(Value(z_28657), Value(function(w3246, "", 0, {thing2_28579, Value(X_28655), Value(z_28657), Value(sd_28658), seen2_28577, K_28567, Q5_28568}, 2)), row7_28580);
} else {
if (truthy(({ const bool t53787 = less(q2_28656, add(get(st4_28569, NM(249), SITE(33839)), Value(0.27)), 0); !t53787 ? Value(t53787) : get(st4_28569, NM(932), SITE(33840)); }))) {
(void)f3237(Value(z_28657), Value(function(w3247, "", 0, {thing2_28579, Value(X_28655), Value(z_28657), busy3_28574, time_28572, r_28654, K_28567, seen2_28577, Q5_28568}, 2)), row7_28580);
} else {
if (truthy(({ const bool t53788 = less(q2_28656, add(get(st4_28569, NM(249), SITE(33841)), Value(0.3)), 0); !t53788 ? Value(t53788) : get(st4_28569, NM(932), SITE(33842)); }))) {
(void)f3237(Value(z_28657), Value(function(w3248, "", 0, {thing2_28579, Value(X_28655), Value(z_28657), K_28567, c2_28570, time_28572, Q5_28568, seen2_28577}, 2)), row7_28580);
}
}
}
}
}
}
if ((less(({ const Value t53789[] = {Value(20.0)}; call(r_28654, undefined, t53789, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q5_28568, NM(57), SITE(33843)), TX(1875)))) {
(void)f3237(Value(43.0), Value(function(w3249, "", 0, {seen2_28577, Value(X_28655), thing2_28579, r_28654, busy3_28574, K_28567, i_28653, Q5_28568}, 2)), row7_28580);
}
return undefined;
}
// t 93330
Value f3293(Value q2_28884, Value K_28866) { 
return ({ const Value t54436 = K_28866; ({ const Value t54437[] = {({ const Value t54438 = K_28866; ({ const Value t54439[] = {({ const Value t54440 = get(K_28866, NM(191), SITE(34165)); ({ const Value t54441[] = {q2_28884}; invoke(t54440, NM(296), SITE(34166), t54441, uint32_t(1)); }); }), get(get(K_28866, NM(191), SITE(34167)), NM(79), SITE(34168)), Value(0.1)}; invoke(t54438, NM(263), SITE(34169), t54439, uint32_t(3)); }); })}; invoke(t54436, NM(262), SITE(34170), t54437, uint32_t(1)); }); });
}
// function 93911
Value w3343(const Call& c) { Globals& G = *now_; (void)c;   const Value d_29253 = c.fn->held_()[0];   
Value l_29272 = Value(array());
{ double i_29273 = 0.0;
for (; ({ double t55487 = i_29273; (t55487 <= G.NU_3038); }); (i_29273 = (i_29273 + 1.0))) {
{
double u_29274 = ({ double t55489 = ({ double t55488 = i_29273; (t55488 / G.NU_3038); }); (t55489 * G.TAU48_2994); }); Value row7_29275 = Value(array());
{ double j_29276 = 0.0;
for (; ({ double t55491 = j_29276; (t55491 <= G.NV2_3039); }); (j_29276 = (j_29276 + 1.0))) {
{
double e_29277 = ((Jpow(({ double t55492 = j_29276; (t55492 / G.NV2_3039); }), 0.86) * M_PI) / 2.0); double r_29278 = std::cos(e_29277);
(void)({ const Value t55493 = row7_29275; ({ const Value t55494[] = {listed({({ Value t55495 = get(d_29253, NM(1099), SITE(34825)); add(t55495, Value(((num(get(d_29253, NM(120), SITE(34826))) * r_29278) * std::cos(u_29274)))); }), ({ Value t55496 = get(d_29253, NM(1656), SITE(34827)); add(t55496, Value(((num(get(d_29253, NM(120), SITE(34828))) * r_29278) * std::sin(u_29274)))); }), Value((num(get(d_29253, NM(454), SITE(34829))) * std::sin(e_29277))), Value(((r_29278 * std::cos(u_29274)) / num(get(d_29253, NM(120), SITE(34830))))), Value(((r_29278 * std::sin(u_29274)) / num(get(d_29253, NM(120), SITE(34831))))), Value((std::sin(e_29277) / num(get(d_29253, NM(454), SITE(34832)))))})}; invoke(t55493, NM(2), SITE(34833), t55494, uint32_t(1)); }); });
}
} }
(void)({ const Value t55497 = l_29272; ({ const Value t55498[] = {row7_29275}; invoke(t55497, NM(2), SITE(34834), t55498, uint32_t(1)); }); });
}
} }
return l_29272;
}
// cut3 93923
Value f3347(Value p_29282, Value q2_29283, double near13_29269) { 
if ((less(element(p_29282, 1.0), Value(near13_29269), 0) && less(element(q2_29283, 1.0), Value(near13_29269), 0))) {
return null;
}
if ((less(element(p_29282, 1.0), Value(near13_29269), 3) && less(element(q2_29283, 1.0), Value(near13_29269), 3))) {
return listed({p_29282, q2_29283});
}
double u_29284 = ({ double t55511 = (near13_29269 - num(element(p_29282, 1.0))); (t55511 / ({ Value t55510 = element(q2_29283, 1.0); (num(t55510) - num(element(p_29282, 1.0))); })); }); Value m3_29285 = ({ const Value t55512 = p_29282; ({ const Value t55513[] = {Value(function(w3348, "", 2, {q2_29283, Value(u_29284)}, 2))}; invoke(t55512, NM(16), SITE(34839), t55513, uint32_t(1)); }); });
return (less(element(p_29282, 1.0), Value(near13_29269), 0) ? listed({m3_29285, q2_29283}) : listed({p_29282, m3_29285}));
}
// want 93933
bool f3349(Value p_29291, Value pass2_29252, Value K_29250, double Zc_29261, Value G17_29260) { 
return (equal(pass2_29252, TX(753)) ? (!f3344(p_29291, K_29250, Zc_29261, G17_29260) && less(element(p_29291, 1.0), Value(36.0), 1)) : (equal(pass2_29252, TX(755)) ? (f3344(p_29291, K_29250, Zc_29261, G17_29260) && less(element(p_29291, 1.0), Value(36.0), 1)) : less(element(p_29291, 1.0), Value(36.0), 2)));
}
// flash2 94528
Value f3406(Value K_29696) { Globals& G = *now_; 
const Value t56144 = K_29696; needObject(t56144); Value w_29697 = get(t56144, NM(149), SITE(35289)); Value time_29698 = get(t56144, NM(153), SITE(35290)); Value s2_29699 = get(t56144, NM(78), SITE(35291)); Value c2_29700 = get(t56144, NM(159), SITE(35292)); Value L3_29701 = get(t56144, NM(191), SITE(35293)); Value f3_29702 = get(t56144, NM(201), SITE(35294)); Value dz_29703 = get(t56144, NM(313), SITE(35295)); Value e_29704 = f3386(get(w_29697, NM(136), SITE(35296)), TX(2249), time_29698);
if (!truthy(e_29704)) {
return undefined;
}
Value m3_29705 = ({ const Value t56145 = G.kept6_3060; ({ const Value t56146[] = {w_29697}; invoke(t56145, NM(196), SITE(35297), t56146, uint32_t(1)); }); });
if (!truthy(m3_29705)) {
(void)({ const Value t56147 = G.kept6_3060; ({ const Value t56148[] = {w_29697, (m3_29705 = Value(object()))}; invoke(t56147, NM(199), SITE(35298), t56148, uint32_t(2)); }); });
}
if (({ Value t56152 = ({ Value t56150; t56150 = ({ const Value t56151 = get(m3_29705, NM(615), SITE(35299)); if (t56151.none()) goto L56149; get(t56151, NM(145), SITE(35300)); }); L56149: t56150; }); !equal(t56152, get(e_29704, NM(145), SITE(35301))); })) {
(void)({ Value t56156 = m3_29705; ({ const Value t56155 = made(SHAPE(529), {get(e_29704, NM(145), SITE(35302)), add(s2_29699, Value(((num(({ const Value t56153 = e_29704; ({ const Value t56154[] = {Value(4.0)}; invoke(t56153, NM(157), SITE(35303), t56154, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t56156, NM(615), t56155, SITE(35304)); t56155; }); });
}
Value X_29706 = get(get(m3_29705, NM(615), SITE(35305)), NM(113), SITE(35306)); double z_29707 = 3300.0; Value x_29708 = ({ const Value t56157 = K_29696; ({ const Value t56158[] = {X_29706, Value(z_29707)}; invoke(t56157, NM(322), SITE(35307), t56158, uint32_t(2)); }); }); Value y_29709 = ({ const Value t56159 = K_29696; ({ const Value t56160[] = {({ const Value t56161 = get(K_29696, NM(79), SITE(35308)); ({ const Value t56162[] = {X_29706, Value(z_29707)}; invoke(t56161, NM(54), SITE(35309), t56162, uint32_t(2)); }); }), Value(z_29707)}; invoke(t56159, NM(323), SITE(35310), t56160, uint32_t(2)); }); }); double k_29710 = (num(f3_29702) / num(add(Value(z_29707), dz_29703))); Value t_29711 = get(e_29704, NM(152), SITE(35311));
if ((std::fabs((num(X_29706) - num(s2_29699))) > 5000.0)) {
return undefined;
}
if (less(t_29711, Value(0.5), 0)) {
{
double a2_29715 = (less(t_29711, Value(0.06), 0) ? (num(t_29711) / 0.06) : std::exp(((-(num(t_29711) - 0.06)) * 8.0)));
(void)({ const Value t56163[] = {c2_29700, x_29708, Value((num(y_29709) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_29715)}; call(G.lamp6_3062, undefined, t56163, uint32_t(6)); });
(void)({ const Value t56164[] = {c2_29700, x_29708, Value((num(y_29709) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29715)}; call(G.dot_3063, undefined, t56164, uint32_t(6)); });
}
}
Value col_29712 = ({ const Value t56165[] = {({ const Value t56166 = L3_29701; ({ const Value t56167[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t56166, NM(296), SITE(35312), t56167, uint32_t(1)); }); }), get(L3_29701, NM(79), SITE(35313)), Value(0.1)}; call(G.mixc2_1876, undefined, t56165, uint32_t(3)); }); double V4_29713 = (34.0 + (16.0 * num(({ const Value t56168 = e_29704; ({ const Value t56169[] = {Value(5.0)}; invoke(t56168, NM(157), SITE(35314), t56169, uint32_t(1)); }); })))); double g_29714 = 1.62;
{ Box* i_29716 = box(Value(0.0));
for (bool t56170 = false;; t56170 = true) { if (t56170) { i_29716 = box(i_29716->v); (i_29716->v = Value((num(i_29716->v) + 1.0)));
 } if (!less(i_29716->v, Value(60.0), 0)) break;
{
double v_29718 = (V4_29713 * (0.35 + (0.65 * num(f3407(1.0, w_29697, e_29704, i_29716))))); double a2_29719 = (0.72 + (0.24 * (num(f3407(2.0, w_29697, e_29704, i_29716)) - 0.5))); double d_29720 = (truthy(double(i32(num(i_29716->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_29721 = ({ double t56171 = ((v_29718 * std::sin(a2_29719)) * num(t_29711)); (t56171 - (((g_29714 / 2.0) * num(t_29711)) * num(t_29711))); });
if ((h4_29721 < 0.0)) {
continue;
}
double o_29722 = ({ double t56172 = (((v_29718 * std::cos(a2_29719)) * num(t_29711)) * d_29720); (t56172 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3407(3.0, w_29697, e_29704, i_29716)), 2.0)))))); });
(void)({ const Value t56174 = ({ const Value t56173[] = {col_29712, Value((0.5 * (1.0 - ((0.5 * num(t_29711)) / 60.0))))}; call(G.css2_1875, undefined, t56173, uint32_t(2)); }); set(c2_29700, NM(27), t56174, SITE(35315)); t56174; });
double q2_29723 = (1.1 + (num(t_29711) * 0.03));
(void)({ const Value t56175 = c2_29700; ({ const Value t56176[] = {Value((num(add(x_29708, Value((o_29722 * k_29710)))) - (q2_29723 / 2.0))), Value(((num(y_29709) - (h4_29721 * k_29710)) - (q2_29723 / 2.0))), Value(q2_29723), Value(q2_29723)}; invoke(t56175, NM(46), SITE(35316), t56176, uint32_t(4)); }); });
}
} }
return undefined;
}
// tone 95169
Value w3439(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29981 = c.fn->held_()[0];  Value v_29985 = c[0]; 
return ({ const Value t56856[] = {K_29981, ({ const Value t56857[] = {v_29985}; call(G.hexa_3089, undefined, t56857, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3074, undefined, t56856, uint32_t(3)); });
}
// function 95240
Value w3446(const Call& c) { (void)c;     Value v_30041 = c[0]; 
return Value((num(v_30041) * 0.8));
}
// r 96357
Value f3479(double q2_30307, Value sd_30222, Value n3_30195, Box* e_30299, Box* i_30298) { Globals& G = *now_; 
return ({ const Value t57575[] = {sd_30222, add(({ double t57576 = (3030.0 + (num(n3_30195) * 4.0)); add(Value(t57576), e_30299->v); }), Value((q2_30307 * 50.0))), i_30298->v}; call(G.hash_259, undefined, t57575, uint32_t(3)); });
}
// function 98775
Value w3594(const Call& c) { (void)c;   const Value a2_31178 = c.fn->held_()[0]; const double h4_31180 = num(c.fn->held_()[1]);  Value __31204 = c[0]; Value e_31205 = c[1]; Value l_31206 = c[2]; 
return listed({({ Value t59551 = add(a2_31178, Value(0.2)); add(t59551, Value((num(e_31205) * 0.7))); }), Value((h4_31180 - 1.08))});
}
// g 99433
Value f3667(Value X_31698, Value world_31674) { 
return add(({ const Value t60792 = world_31674; ({ const Value t60793[] = {X_31698}; invoke(t60792, NM(42), SITE(37846), t60793, uint32_t(1)); }); }), Value(0.12));
}
// function 99535
Value w3683(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31774 = c.fn->held_()[0];  Value X_31776 = c[0]; 
return ({ Value t60933; t60933 = ({ const Value t60935 = ({ const Value t60934[] = {K_31774, X_31776}; call(G.lookAt2_3281, undefined, t60934, uint32_t(2)); }); if (t60935.none()) goto L60932; get(t60935, NM(121), SITE(37941)); }); L60932: t60933; });
}
// card 105026
Value f3864(Value out10_33321, Value all6_33322, Value st4_33323, Value p_33324, Value side7_33325, Value o_33326, Value X_33327, Value h4_33328, double hx7_33329, double hd_33330, Value name_33331, double high4_33332, Value sunk_33333, Value r_33334, double i_33335, Value look7_33336, Value cross5_33337, Value fill_33338) { Globals& G = *now_; if (missing(cross5_33337)) cross5_33337 = Value(0.0); if (missing(fill_33338)) fill_33338 = Value(false); 
Value c2_33339 = ({ const Value t64469 = st4_33323; ({ const Value t64470[] = {name_33331, Value(std::floor((num(({ const Value t64471[] = {Value(6.0)}; call(r_33334, undefined, t64471, uint32_t(1)); })) * 4.0))), Value(double(i32(i_33335) & i32(1.0))), look7_33336}; invoke(t64469, NM(290), SITE(39709), t64470, uint32_t(4)); }); });
if (!truthy(c2_33339)) {
return undefined;
}
double half5_33340 = ((high4_33332 * 0.5) / num(get(c2_33339, NM(197), SITE(39710)))); Value lb_33341 = ({ const Value t64472[] = {p_33324, Value((num(side7_33325) * num(o_33326)))}; call(G.bow2_3457, undefined, t64472, uint32_t(2)); }); Value x_33342 = ({ Value t64473 = get(p_33324, NM(7), SITE(39711)); add(t64473, Value((num(get(p_33324, NM(159), SITE(39712))) * num(lb_33341)))); }); Value zq_33343 = ({ Value t64474 = get(p_33324, NM(138), SITE(39713)); add(t64474, Value((num(get(p_33324, NM(145), SITE(39714))) * num(lb_33341)))); }); double y02_33344 = ({ double t64476 = (({ double t64475 = (num(h4_33328) - num(get(out10_33321, NM(8), SITE(39715)))); (t64475 - ((high4_33332 * 0.06) / num(get(c2_33339, NM(197), SITE(39716))))); }) - 0.15); (t64476 - (num(sunk_33333) * high4_33332)); }); double y12_33345 = (y02_33344 + (high4_33332 / num(get(c2_33339, NM(197), SITE(39717))))); bool f3_33346 = less(({ const Value t64477[] = {Value(7.0)}; call(r_33334, undefined, t64477, uint32_t(1)); }), Value(0.5), 0); Value U2_33347 = ({ Value t64478 = get(c2_33339, NM(568), SITE(39718)); add(t64478, Value((truthy(fill_33338) ? 2.0 : 0.0))); }); Value u0_33348 = add(U2_33347, Value((f3_33346 ? 0.001 : 0.124))); Value u1_33349 = add(U2_33347, Value((f3_33346 ? 0.124 : 0.001))); Value v0_33350 = add(get(c2_33339, NM(187), SITE(39719)), Value(0.124)); Value v1_33351 = add(get(c2_33339, NM(187), SITE(39720)), Value(0.001)); double ec_33352 = ({ double t64481 = ({ Value t64479 = get(p_33324, NM(159), SITE(39721)); (num(t64479) * G.COS_3483); }); (t64481 - ({ double t64480 = (num(side7_33325) * num(get(p_33324, NM(145), SITE(39722)))); (t64480 * G.SIN_3484); })); }); double en_33353 = ({ double t64484 = ({ Value t64482 = get(p_33324, NM(145), SITE(39723)); (num(t64482) * G.COS_3483); }); (t64484 + ({ double t64483 = (num(side7_33325) * num(get(p_33324, NM(159), SITE(39724)))); (t64483 * G.SIN_3484); })); }); double tl_33354 = ({ const double t64485 = Jhypot(hx7_33329, hd_33330); truthy(t64485) ? t64485 : 1.0; }); double kc_33355 = (({ double t64486 = ((num(side7_33325) * num(get(p_33324, NM(159), SITE(39725)))) * hx7_33329); (t64486 - (num(get(p_33324, NM(145), SITE(39726))) * hd_33330)); }) / tl_33354); double kn_33356 = (({ double t64487 = ((num(side7_33325) * num(get(p_33324, NM(145), SITE(39727)))) * hx7_33329); (t64487 + (num(get(p_33324, NM(159), SITE(39728))) * hd_33330)); }) / tl_33354); double ks_33357 = ((((kc_33355 * ec_33352) + (kn_33356 * en_33353)) < 0.0) ? (-0.8) : 0.8); double kl_33358 = ({ const double t64488 = Jhypot((ec_33352 + (ks_33357 * kc_33355)), (en_33353 + (ks_33357 * kn_33356))); truthy(t64488) ? t64488 : 1.0; }); double tc__33359 = ((ec_33352 + (ks_33357 * kc_33355)) / kl_33358); double tn__33360 = ((en_33353 + (ks_33357 * kn_33356)) / kl_33358); double tc_33361 = (truthy(cross5_33337) ? (-tn__33360) : tc__33359); double tn_33362 = (truthy(cross5_33337) ? tc__33359 : tn__33360); Value A3_33363 = listed({Value((num(x_33342) - (tc_33361 * half5_33340))), Value(y02_33344), Value((num(zq_33343) - (tn_33362 * half5_33340)))}); Value B13_33364 = listed({add(x_33342, Value((tc_33361 * half5_33340))), Value(y02_33344), add(zq_33343, Value((tn_33362 * half5_33340)))});
(void)({ const Value t64490 = add(({ const Value t64489 = get(out10_33321, NM(1706), SITE(39729)); truthy(t64489) ? t64489 : Value(0.0); }), Value(1.0)); set(out10_33321, NM(1706), t64490, SITE(39730)); t64490; });
(void)({ const Value t64491 = all6_33322; ({ const Value t64492[] = {listed({X_33327, ({ Arr* t64493 = array(24); spread(t64493, A3_33363); t64493->push(u0_33348); t64493->push(v0_33350); spread(t64493, B13_33364); t64493->push(u1_33349); t64493->push(v0_33350); t64493->push(element(B13_33364, 0.0)); t64493->push(Value(y12_33345)); t64493->push(element(B13_33364, 2.0)); t64493->push(u1_33349); t64493->push(v1_33351); spread(t64493, A3_33363); t64493->push(u0_33348); t64493->push(v0_33350); t64493->push(element(B13_33364, 0.0)); t64493->push(Value(y12_33345)); t64493->push(element(B13_33364, 2.0)); t64493->push(u1_33349); t64493->push(v1_33351); t64493->push(element(A3_33363, 0.0)); t64493->push(Value(y12_33345)); t64493->push(element(A3_33363, 2.0)); t64493->push(u0_33348); t64493->push(v1_33351); Value{t64493}; }), fill_33338})}; invoke(t64491, NM(2), SITE(39731), t64492, uint32_t(1)); }); });
return undefined;
}
// function 105061
Value w3878(const Call& c) { (void)c;   const Value u_33438 = c.fn->held_()[0];  Value q2_33445 = c[0]; 
return Value(less(u_33438, element(q2_33445, 1.0), 0));
}
// old2 105247
Value f3910(Value sc_33660, Value L3_33661, Value out10_33662) { Globals& G = *now_; 
Value w_33663 = get(sc_33660, NM(4), SITE(39995));
if (truthy(({ const bool t64911 = !equal(get(get(w_33663, NM(79), SITE(39996)), NM(50), SITE(39997)), TX(34)); t64911 ? Value(t64911) : get(w_33663, NM(122), SITE(39998)); }))) {
return undefined;
}
double G17_33664 = 13.0; double deck4_33665 = 4.6; double O2_33666 = (-74.0); double half5_33667 = 3.0; Value col_33668 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C6_33669 = construct(global(NM(422), SITE(39999)), nullptr, uint32_t(0));
for (Walk t64912(({ const Value t64913 = w_33663; ({ const Value t64914[] = {get(out10_33662, NM(78), SITE(40000)), ({ Value t64915 = get(out10_33662, NM(78), SITE(40001)); add(t64915, get(out10_33662, NM(59), SITE(40002))); }), TX(65)}; invoke(t64913, NM(75), SITE(40003), t64914, uint32_t(3)); }); })); t64912.next();) { Value b_33682 = t64912.now();
{
if (((!truthy(get(b_33682, NM(398), SITE(40004))) || !less(get(b_33682, NM(59), SITE(40005)), Value(1450.0), 1)) || ({ Value t64916 = get(b_33682, NM(76), SITE(40006)); less(t64916, get(out10_33662, NM(78), SITE(40007)), 0); }))) {
continue;
}
Value gone2_33683 = ({ Value t64919 = get(b_33682, NM(78), SITE(40008)); add(t64919, Value(({ Value t64918 = get(b_33682, NM(59), SITE(40009)); (num(t64918) * (0.38 + (0.24 * num(({ const Value t64917[] = {Value(double(i32(num(get(b_33682, NM(78), SITE(40010)))) | i32(0.0))), Value(9.0)}; call(G.hash_259, undefined, t64917, uint32_t(2)); }))))); }))); });
{ double i_33686 = std::ceil((num(get(out10_33662, NM(78), SITE(40011))) / G17_33664));
for (; ({ double t64922 = (i_33686 * G17_33664); less(Value(t64922), ({ Value t64921 = get(out10_33662, NM(78), SITE(40012)); add(t64921, get(out10_33662, NM(59), SITE(40013))); }), 0); }); (i_33686 = (i_33686 + 1.0))) {
{
double X_33687 = (i_33686 * G17_33664);
if ((less(Value(X_33687), add(get(b_33682, NM(78), SITE(40014)), Value(40.0)), 0) || (X_33687 > (num(get(b_33682, NM(76), SITE(40015))) - 40.0)))) {
continue;
}
double top3_33688 = (f3913(X_33687, gone2_33683, G17_33664) ? 2.0 : (deck4_33665 - 0.9));
(void)({ Value t64923 = f3911(Value((X_33687 - 0.75)), Value((O2_33666 + half5_33667)), Value((-2.0)), C6_33669, sc_33660, out10_33662); Value t64924 = f3911(Value((X_33687 + 0.75)), Value((O2_33666 + half5_33667)), Value((-2.0)), C6_33669, sc_33660, out10_33662); Value t64925 = f3911(Value((X_33687 + 0.75)), Value((O2_33666 + half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662); f3912(t64923, t64924, t64925, f3911(Value((X_33687 - 0.75)), Value((O2_33666 + half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662), Value(0.78), L3_33661, col_33668); });
(void)({ Value t64926 = f3911(Value((X_33687 - 0.75)), Value((O2_33666 - half5_33667)), Value((-2.0)), C6_33669, sc_33660, out10_33662); Value t64927 = f3911(Value((X_33687 - 0.75)), Value((O2_33666 + half5_33667)), Value((-2.0)), C6_33669, sc_33660, out10_33662); Value t64928 = f3911(Value((X_33687 - 0.75)), Value((O2_33666 + half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662); f3912(t64926, t64927, t64928, f3911(Value((X_33687 - 0.75)), Value((O2_33666 - half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662), Value(0.66), L3_33661, col_33668); });
(void)({ Value t64929 = f3911(Value((X_33687 + 0.75)), Value((O2_33666 - half5_33667)), Value((-2.0)), C6_33669, sc_33660, out10_33662); Value t64930 = f3911(Value((X_33687 + 0.75)), Value((O2_33666 + half5_33667)), Value((-2.0)), C6_33669, sc_33660, out10_33662); Value t64931 = f3911(Value((X_33687 + 0.75)), Value((O2_33666 + half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662); f3912(t64929, t64930, t64931, f3911(Value((X_33687 + 0.75)), Value((O2_33666 - half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662), Value(0.66), L3_33661, col_33668); });
(void)({ Value t64932 = f3911(Value((X_33687 - 0.75)), Value((O2_33666 - half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662); Value t64933 = f3911(Value((X_33687 + 0.75)), Value((O2_33666 - half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662); Value t64934 = f3911(Value((X_33687 + 0.75)), Value((O2_33666 + half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662); f3912(t64932, t64933, t64934, f3911(Value((X_33687 - 0.75)), Value((O2_33666 + half5_33667)), Value(top3_33688), C6_33669, sc_33660, out10_33662), Value(0.95), L3_33661, col_33668); });
double a2_33689 = X_33687; double c2_33690 = (X_33687 + G17_33664);
if (((f3913(a2_33689, gone2_33683, G17_33664) || f3913(c2_33690, gone2_33683, G17_33664)) || (c2_33690 > (num(get(b_33682, NM(76), SITE(40016))) - 40.0)))) {
continue;
}
for (Walk t64935(listed({listed({Value(((O2_33666 + half5_33667) + 0.2)), Value(0.9)}), listed({Value(((O2_33666 - half5_33667) - 0.2)), Value(0.8)})})); t64935.next();) { const Value t64936 = listOf(t64935.now()); Value o_33691 = element(t64936, 0.0); Value k_33692 = element(t64936, 1.0);
(void)({ Value t64937 = f3911(Value(a2_33689), o_33691, Value((deck4_33665 - 1.0)), C6_33669, sc_33660, out10_33662); Value t64938 = f3911(Value(c2_33690), o_33691, Value((deck4_33665 - 1.0)), C6_33669, sc_33660, out10_33662); Value t64939 = f3911(Value(c2_33690), o_33691, Value(deck4_33665), C6_33669, sc_33660, out10_33662); f3912(t64937, t64938, t64939, f3911(Value(a2_33689), o_33691, Value(deck4_33665), C6_33669, sc_33660, out10_33662), k_33692, L3_33661, col_33668); });
}
(void)({ Value t64940 = f3911(Value(a2_33689), Value(((O2_33666 - half5_33667) - 0.2)), Value(deck4_33665), C6_33669, sc_33660, out10_33662); Value t64941 = f3911(Value(c2_33690), Value(((O2_33666 - half5_33667) - 0.2)), Value(deck4_33665), C6_33669, sc_33660, out10_33662); Value t64942 = f3911(Value(c2_33690), Value(((O2_33666 + half5_33667) + 0.2)), Value(deck4_33665), C6_33669, sc_33660, out10_33662); f3912(t64940, t64941, t64942, f3911(Value(a2_33689), Value(((O2_33666 + half5_33667) + 0.2)), Value(deck4_33665), C6_33669, sc_33660, out10_33662), Value(1.02), L3_33661, col_33668); });
(void)({ Value t64943 = f3911(Value(a2_33689), Value((O2_33666 - half5_33667)), Value((deck4_33665 - 1.0)), C6_33669, sc_33660, out10_33662); Value t64944 = f3911(Value(c2_33690), Value((O2_33666 - half5_33667)), Value((deck4_33665 - 1.0)), C6_33669, sc_33660, out10_33662); Value t64945 = f3911(Value(c2_33690), Value((O2_33666 + half5_33667)), Value((deck4_33665 - 1.0)), C6_33669, sc_33660, out10_33662); f3912(t64943, t64944, t64945, f3911(Value(a2_33689), Value((O2_33666 + half5_33667)), Value((deck4_33665 - 1.0)), C6_33669, sc_33660, out10_33662), Value(0.5), L3_33661, col_33668); });
for (Walk t64946(listed({Value((O2_33666 + half5_33667)), Value((O2_33666 - half5_33667))})); t64946.next();) { Value o_33693 = t64946.now();
{
for (Walk t64947(listed({Value(0.55), Value(1.0)})); t64947.next();) { Value y_33694 = t64947.now();
(void)({ const Value t64948 = L3_33661; ({ const Value t64949[] = {f3911(Value(a2_33689), o_33693, Value((num(add(Value(deck4_33665), y_33694)) - 0.05)), C6_33669, sc_33660, out10_33662), f3911(Value(c2_33690), o_33693, Value((num(add(Value(deck4_33665), y_33694)) - 0.05)), C6_33669, sc_33660, out10_33662), f3911(Value(c2_33690), o_33693, add(add(Value(deck4_33665), y_33694), Value(0.04)), C6_33669, sc_33660, out10_33662), f3911(Value(a2_33689), o_33693, add(add(Value(deck4_33665), y_33694), Value(0.04)), C6_33669, sc_33660, out10_33662), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t64948, NM(1660), SITE(40017), t64949, uint32_t(6)); }); });
}
for (Walk t64950(listed({Value(a2_33689), Value((a2_33689 + (G17_33664 / 2.0)))})); t64950.next();) { Value X2_33695 = t64950.now();
(void)({ const Value t64951 = L3_33661; ({ const Value t64952[] = {f3911(Value((num(X2_33695) - 0.05)), o_33693, Value(deck4_33665), C6_33669, sc_33660, out10_33662), f3911(add(X2_33695, Value(0.05)), o_33693, Value(deck4_33665), C6_33669, sc_33660, out10_33662), f3911(add(X2_33695, Value(0.05)), o_33693, Value((deck4_33665 + 1.1)), C6_33669, sc_33660, out10_33662), f3911(Value((num(X2_33695) - 0.05)), o_33693, Value((deck4_33665 + 1.1)), C6_33669, sc_33660, out10_33662), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t64951, NM(1660), SITE(40018), t64952, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 105423
Value w3929(const Call& c) { (void)c;     Value e_33823 = c[0]; 
return get(get(e_33823, NM(1029), SITE(40308)), NM(1323), SITE(40309));
}
// function 105517
Value w3953(const Call& c) { (void)c;   const Value o_33878 = c.fn->held_()[0]; const Value sc_33873 = c.fn->held_()[1];  Value e_33909 = c[0]; 
return listed({({ Value t65526 = ({ const Value t65524 = o_33878; ({ const Value t65525[] = {e_33909}; invoke(t65524, NM(7), SITE(40515), t65525, uint32_t(1)); }); }); add(t65526, Value((0.35 * num(get(e_33909, NM(138), SITE(40516)))))); }), Value(({ Value t65529 = add(get(e_33909, NM(202), SITE(40517)), Value(2230.0)); (num(t65529) - num(({ const Value t65527 = get(sc_33873, NM(4), SITE(40518)); ({ const Value t65528[] = {get(e_33909, NM(78), SITE(40519))}; invoke(t65527, NM(42), SITE(40520), t65528, uint32_t(1)); }); }))); }))});
}
// function 105593
Value w3990(const Call& c) { (void)c;     Value e_34006 = c[0]; 
return ({ const Value t65639 = get(e_34006, NM(594), SITE(40687)); truthy(t65639) ? t65639 : Value(!equal(get(e_34006, NM(519), SITE(40688)), null)); });
}
// function 107120
Value w4092(const Call& c) { (void)c;     Value u_34854 = c[0]; 
return Value((1.0 - num(u_34854)));
}
// dk 107348
Value f4110(Value v_35072, double f3_35073) { 
return ({ const Value t67356 = v_35072; ({ const Value t67357[] = {Value(function(w4111, "", 1, {Value(f3_35073)}, 2))}; invoke(t67356, NM(16), SITE(41595), t67357, uint32_t(1)); }); });
}
// oo 109670
double f4159(Value X_35405) { 
return ({ double t67819 = ({ double t67818 = ((-1.85) + (0.17 * std::sin(((num(X_35405) / 4.1) + 1.0)))); (t67818 + (0.08 * std::sin((num(X_35405) / 1.7)))); }); (t67819 + (less(X_35405, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_35405) - 78.0), 2.0)) : 0.0)); });
}
// function 109752
Value w4171(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value R4_35228 = c.fn->held_()[1]; const Value out10_35226 = c.fn->held_()[2];  Value i_35473 = c[0]; Value X_35474 = c[1]; Value h4_35475 = c[2]; 
Value o_35476 = ({ Value t67896 = listed({add(L3_35227, Value(0.2)), Value((-2.2)), Value((num(R4_35228) - 1.2))}); element(t67896, double(i32((num(({ const Value t67895[] = {Value(0.0)}; call(h4_35475, undefined, t67895, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_35477 = listed({X_35474, o_35476});
{ double k_35478 = 0.0;
for (; (k_35478 < 3.0); (k_35478 = (k_35478 + 1.0))) {
{
Value t_35479 = listed({({ Value t67899 = add(element(p_35477, 0.0), Value(1.0)); add(t67899, Value((1.4 * num(({ const Value t67898[] = {Value(1.0), Value(k_35478)}; call(h4_35475, undefined, t67898, uint32_t(2)); }))))); }), add(o_35476, Value((1.3 * num(({ const Value t67900[] = {Value(2.0), Value(k_35478)}; call(h4_35475, undefined, t67900, uint32_t(2)); })))))});
(void)({ const Value t67901 = out10_35226; ({ const Value t67902[] = {made(SHAPE(617), {listed({p_35477, t_35479}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t67901, NM(2), SITE(41765), t67902, uint32_t(1)); }); });
(void)(p_35477 = t_35479);
}
} }
if (less(({ const Value t67903[] = {Value(4.0)}; call(h4_35475, undefined, t67903, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t67907 = add(L3_35227, Value((9.0 * num(({ const Value t67904[] = {Value(5.0)}; call(h4_35475, undefined, t67904, uint32_t(1)); }))))); double t67908 = (2.0 + (2.0 * num(({ const Value t67905[] = {Value(6.0)}; call(h4_35475, undefined, t67905, uint32_t(1)); })))); double t67909 = (0.6 + (0.5 * num(({ const Value t67906[] = {Value(7.0)}; call(h4_35475, undefined, t67906, uint32_t(1)); })))); f4133(X_35474, t67907, t67908, t67909, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_35226); });
}
return undefined;
}
// function 109765
Value w4172(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value out10_35226 = c.fn->held_()[1];  Value i_35481 = c[0]; Value X_35482 = c[1]; Value h4_35483 = c[2]; 
if (less(({ const Value t67910[] = {Value(0.0)}; call(h4_35483, undefined, t67910, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t67915 = add(L3_35227, Value((9.0 * num(({ const Value t67911[] = {Value(1.0)}; call(h4_35483, undefined, t67911, uint32_t(1)); }))))); double t67916 = (1.5 + (3.0 * num(({ const Value t67912[] = {Value(2.0)}; call(h4_35483, undefined, t67912, uint32_t(1)); })))); double t67917 = (0.3 + (0.6 * num(({ const Value t67913[] = {Value(3.0)}; call(h4_35483, undefined, t67913, uint32_t(1)); })))); f4133(X_35482, t67915, t67916, t67917, (less(({ const Value t67914[] = {Value(4.0)}; call(h4_35483, undefined, t67914, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_35226); });
}
{ double k_35484 = 0.0;
for (; (k_35484 < 2.0); (k_35484 = (k_35484 + 1.0))) {
if (less(({ const Value t67919[] = {Value(5.0), Value(k_35484)}; call(h4_35483, undefined, t67919, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67922 = add(X_35482, Value((5.0 * num(({ const Value t67920[] = {Value(6.0), Value(k_35484)}; call(h4_35483, undefined, t67920, uint32_t(2)); }))))); Value t67923 = add(L3_35227, Value((9.6 * num(({ const Value t67921[] = {Value(7.0), Value(k_35484)}; call(h4_35483, undefined, t67921, uint32_t(2)); }))))); f4133(t67922, t67923, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_35226); });
}
} }
return undefined;
}
// function 112077
Value w4252(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_36197 = c.fn->held_()[0]; const Value L3_36201 = c.fn->held_()[1]; const Value roofs_36203 = c.fn->held_()[2];  Value r_36211 = c[0]; Value i_36212 = c[1]; 
Value up6_36213 = ({ const Value t69210[] = {get(r_36211, NM(253), SITE(42571)), ({ Value t69211 = get(r_36211, NM(256), SITE(42572)); add(t69211, Value((0.16 * num(get(r_36211, NM(202), SITE(42573)))))); })}; call(G.span5_3768, undefined, t69210, uint32_t(2)); });
if (truthy(({ const Value t69226 = ({ const Value t69222 = ({ const Value t69220 = ({ const Value t69219 = ({ const Value t69218 = ({ const Value t69217 = ({ const Value t69216 = ({ const bool t69213 = (({ Value t69212 = get(r_36211, NM(13), SITE(42574)); less(t69212, Value((0.3 * num(get(r_36211, NM(478), SITE(42575))))), 0); }) && less(get(r_36211, NM(4), SITE(42576)), Value(5.0), 1)); !t69213 ? Value(t69213) : up6_36213; }); !truthy(t69216) ? t69216 : Value(({ double t69215 = ({ Value t69214 = element(up6_36213, 1.0); (num(t69214) - num(element(up6_36213, 0.0))); }); (t69215 > (0.985 * num(get(r_36211, NM(4), SITE(42577))))); })); }); truthy(t69217) ? t69217 : get(r_36211, NM(891), SITE(42578)); }); truthy(t69218) ? t69218 : get(r_36211, NM(1310), SITE(42579)); }); truthy(t69219) ? t69219 : Value(less(get(r_36211, NM(4), SITE(42580)), Value(1.8), 0)); }); truthy(t69220) ? t69220 : Value(less(get(r_36211, NM(202), SITE(42581)), Value(0.7), 0)); }); truthy(t69222) ? t69222 : Value(({ Value t69221 = get(r_36211, NM(256), SITE(42582)); less(t69221, add(get(r_36211, NM(265), SITE(42583)), Value(1.3)), 0); })); }); truthy(t69226) ? t69226 : Value(({ Value t69225 = get(r_36211, NM(181), SITE(42584)); less(t69225, Value(((({ Value t69223 = get(r_36211, NM(202), SITE(42585)); less(t69223, get(r_36211, NM(4), SITE(42586)), 1); }) && ({ Value t69224 = get(r_36211, NM(13), SITE(42587)); less(t69224, Value((0.2 * num(get(r_36211, NM(478), SITE(42588))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_36214 = ({ Value t69227 = get(r_36211, NM(13), SITE(42589)); less(t69227, Value((num(get(r_36211, NM(478), SITE(42590))) * 0.985)), 0); }); bool flat11_36215 = (equal(lengthOf(get(r_36211, NM(253), SITE(42591)), SITE(42592)), Value(4.0)) && less(get(r_36211, NM(181), SITE(42593)), Value(0.97), 1)); Value told5_36216 = ({ Value t69229; t69229 = ({ const Value t69230 = get(notes_36197, NM(260), SITE(42594)); if (t69230.none()) goto L69228; ({ const Value t69231[] = {Value(function(w4253, "", 1, {r_36211}, 2))}; invoke(t69230, NM(56), SITE(42595), t69231, uint32_t(1)); }); }); L69228: t69229; });
Value best2_36217 = null; double d_36218 = 0.95;
if (((((lean5_36214 && ({ Value t69232 = get(r_36211, NM(202), SITE(42596)); less(t69232, Value((0.5 * num(get(r_36211, NM(4), SITE(42597))))), 1); })) && less(get(r_36211, NM(181), SITE(42598)), Value(0.7), 1)) && !truthy(({ const Value t69233[] = {r_36211}; call(G.taper2_3779, undefined, t69233, uint32_t(1)); }))) || ((({ Value t69234 = get(r_36211, NM(202), SITE(42599)); less(t69234, Value((1.6 * num(get(r_36211, NM(4), SITE(42600))))), 1); }) && ({ Value t69235 = get(r_36211, NM(13), SITE(42601)); less(t69235, Value((0.3 * num(get(r_36211, NM(478), SITE(42602))))), 1); })) && less(get(r_36211, NM(4), SITE(42603)), Value(6.0), 1)))) {
return undefined;
}
{ double e_36221 = Jmax(0.0, (num(i_36212) - 60.0));
for (; ({ double t69238 = e_36221; (t69238 < ({ Value t69237 = lengthOf(L3_36201, SITE(42604)); Jmin(num(t69237), num(add(i_36212, Value(7.0)))); })); }); (e_36221 = (e_36221 + 1.0))) {
{
Value q2_36222 = element(L3_36201, e_36221);
if (((equal(Value(e_36221), i_36212) || !f4251(q2_36222)) || less(get(q2_36222, NM(202), SITE(42605)), Value(1.5), 0))) {
continue;
}
Value g_36223 = ({ const Value t69239[] = {Value(({ Value t69240 = get(q2_36222, NM(257), SITE(42606)); (num(t69240) - num(get(r_36211, NM(256), SITE(42607)))); }))}; call(G.abs10_3766, undefined, t69239, uint32_t(1)); });
if (((((lean5_36214 && ({ Value t69241 = get(r_36211, NM(13), SITE(42608)); less(t69241, Value((0.3 * num(get(r_36211, NM(478), SITE(42609))))), 0); })) && less(lengthOf(get(r_36211, NM(253), SITE(42610)), SITE(42611)), Value(6.0), 0)) && less(get(r_36211, NM(4), SITE(42612)), Value(3.5), 1)) && less(({ const Value t69242[] = {get(q2_36222, NM(159), SITE(42613)), get(r_36211, NM(159), SITE(42614))}; call(G.far4_3772, undefined, t69242, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t69243 = get(r_36211, NM(835), SITE(42615)); equal(t69243, ({ 0.0; undefined; })); })) {
(void)({ const Value t69245 = ({ const Value t69244[] = {r_36211}; call(G.curled_3777, undefined, t69244, uint32_t(1)); }); set(r_36211, NM(835), t69245, SITE(42616)); t69245; });
}
if (truthy(({ const Value t69256 = ({ const Value t69252 = ({ const Value t69251 = ({ const Value t69249 = ({ const Value t69248 = ({ const Value t69247 = ({ const Value t69246 = get(r_36211, NM(835), SITE(42617)); !truthy(t69246) ? t69246 : Value(lean5_36214); }); !truthy(t69247) ? t69247 : Value(less(get(q2_36222, NM(4), SITE(42618)), Value(4.5), 1)); }); !truthy(t69248) ? t69248 : Value(less(get(q2_36222, NM(256), SITE(42619)), Value(1.35), 0)); }); !truthy(t69249) ? t69249 : Value(less(get(q2_36222, NM(181), SITE(42620)), Value(0.9), 1)); }); !truthy(t69251) ? t69251 : Value(less(({ const Value t69250[] = {get(q2_36222, NM(159), SITE(42621)), get(r_36211, NM(159), SITE(42622))}; call(G.far4_3772, undefined, t69250, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t69252) ? t69252 : Value(less(g_36223, Value(d_36218), 2)); }); !truthy(t69256) ? t69256 : Value(({ Value t69255 = ({ const Value t69253[] = {get(q2_36222, NM(254), SITE(42623)), get(q2_36222, NM(255), SITE(42624)), get(r_36211, NM(254), SITE(42625)), get(r_36211, NM(255), SITE(42626))}; call(G.cross3_3775, undefined, t69253, uint32_t(4)); }); less(t69255, Value((0.85 * ({ Value t69254 = get(q2_36222, NM(4), SITE(42627)); Jmax(num(t69254), num(get(r_36211, NM(4), SITE(42628)))); }))), 1); })); }))) {
{
(void)({ const double t69257 = 1.0; set(r_36211, NM(1781), Value(t69257), SITE(42629)); t69257; });
(void)(best2_36217 = null);
break;
}
}
if (((less(g_36223, Value(d_36218), 1) || ({ Value t69260 = ({ const Value t69258[] = {get(q2_36222, NM(254), SITE(42630)), get(q2_36222, NM(255), SITE(42631)), get(r_36211, NM(254), SITE(42632)), get(r_36211, NM(255), SITE(42633))}; call(G.cross3_3775, undefined, t69258, uint32_t(4)); }); less(t69260, Value((0.72 * ({ Value t69259 = get(q2_36222, NM(4), SITE(42634)); Jmax(num(t69259), num(get(r_36211, NM(4), SITE(42635)))); }))), 0); })) || ({ Value t69261 = get(q2_36222, NM(257), SITE(42636)); less(t69261, Value((num(get(r_36211, NM(257), SITE(42637))) - 0.4)), 1); }))) {
continue;
}
if ((flat11_36215 && ((less(({ const Value t69262[] = {get(q2_36222, NM(159), SITE(42638)), get(r_36211, NM(159), SITE(42639))}; call(G.far4_3772, undefined, t69262, uint32_t(2)); }), Value(26.0), 0) || less(get(r_36211, NM(202), SITE(42640)), Value(1.1), 0)) || ({ Value t69263 = get(r_36211, NM(202), SITE(42641)); less(t69263, Value((num(get(q2_36222, NM(4), SITE(42642))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_36214 && !flat11_36215)) {
continue;
}
if (truthy(({ const Value t69267 = ({ const Value t69265 = told5_36216; !truthy(t69265) ? t69265 : Value((flat11_36215 || less(({ const Value t69264[] = {get(q2_36222, NM(159), SITE(42643)), get(r_36211, NM(159), SITE(42644))}; call(G.far4_3772, undefined, t69264, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t69267) ? t69267 : Value(less(({ const Value t69266[] = {L3_36201, r_36211}; call(G.lit32_3776, undefined, t69266, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t69268 = 1.0; set(r_36211, NM(1775), Value(t69268), SITE(42645)); t69268; });
(void)(best2_36217 = null);
break;
}
}
(void)(d_36218 = (num(g_36223) - (less(Value(e_36221), i_36212, 0) ? 0.05 : 0.0)));
(void)(best2_36217 = q2_36222);
}
} }
if (truthy(({ const Value t69271 = best2_36217; !truthy(t69271) ? t69271 : Value(!truthy(({ const Value t69269 = roofs_36203; ({ const Value t69270[] = {best2_36217}; invoke(t69269, NM(58), SITE(42646), t69270, uint32_t(1)); }); }))); }))) {
{
Value n3_36224 = lengthOf(({ const Value t69272 = L3_36201; ({ const Value t69273[] = {Value(function(w4254, "", 1, {r_36211}, 2))}; invoke(t69272, NM(53), SITE(42647), t69273, uint32_t(1)); }); }), SITE(42648));
if ((flat11_36215 && less(n3_36224, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t69274 = roofs_36203; ({ const Value t69275[] = {best2_36217, r_36211}; invoke(t69274, NM(199), SITE(42649), t69275, uint32_t(2)); }); });
(void)({ const Value t69276 = best2_36217; set(r_36211, NM(1774), t69276, SITE(42650)); t69276; });
}
}
return undefined;
}
// function 112127
Value w4256(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36232 = c.fn->held_()[0];  Value s2_36239 = c[0]; 
return Value((((!truthy(get(s2_36239, NM(614), SITE(42676))) && ({ Value t69287 = ({ const Value t69286[] = {get(s2_36239, NM(254), SITE(42677)), get(s2_36239, NM(255), SITE(42678)), get(q2_36232, NM(254), SITE(42679)), get(q2_36232, NM(255), SITE(42680))}; call(G.cross3_3775, undefined, t69286, uint32_t(4)); }); less(t69287, Value((0.3 * num(get(q2_36232, NM(4), SITE(42681))))), 1); })) && ({ Value t69288 = get(s2_36239, NM(256), SITE(42682)); less(t69288, Value((num(get(q2_36232, NM(256), SITE(42683))) - 0.3)), 0); })) && ({ Value t69289 = get(s2_36239, NM(257), SITE(42684)); less(t69289, Value((num(get(q2_36232, NM(256), SITE(42685))) - 0.5)), 1); })));
}
// order 112407
Value f4278(Value l_36337) { Globals& G = *now_; 
Value g_36338 = ({ const Value t69554 = l_36337; ({ const Value t69555[] = {Value(function(w4279, "", 1, {}, 2))}; invoke(t69554, NM(53), SITE(43026), t69555, uint32_t(1)); }); });
{ double i_36342 = (num(lengthOf(g_36338, SITE(43027))) - 1.0);
for (; (i_36342 >= 0.0); (i_36342 = (i_36342 - 1.0))) {
{
Value s2_36343 = element(g_36338, i_36342);
double b_36344 = 0.0;
{ double e_36345 = (i_36342 + 1.0);
for (; ({ double t69558 = e_36345; less(Value(t69558), lengthOf(g_36338, SITE(43028)), 0); }); (e_36345 = (e_36345 + 1.0))) {
{
Value q2_36346 = element(g_36338, e_36345); Value c2_36347 = ({ const Value t69559[] = {get(s2_36343, NM(254), SITE(43029)), get(s2_36343, NM(255), SITE(43030)), get(q2_36346, NM(254), SITE(43031)), get(q2_36346, NM(255), SITE(43032))}; call(G.cross3_3775, undefined, t69559, uint32_t(4)); });
if (less(c2_36347, Value(0.2), 2)) {
continue;
}
if ((less(c2_36347, Value((0.8 * ({ Value t69560 = get(s2_36343, NM(4), SITE(43033)); Jmin(num(t69560), num(get(q2_36346, NM(4), SITE(43034)))); }))), 1) && (((equal(get(q2_36346, NM(57), SITE(43035)), TX(1946)) && ({ Value t69561 = get(s2_36343, NM(202), SITE(43036)); less(t69561, Value((0.5 * num(get(q2_36346, NM(202), SITE(43037))))), 0); })) && ({ Value t69562 = get(s2_36343, NM(4), SITE(43038)); less(t69562, Value((num(get(q2_36346, NM(4), SITE(43039))) * 0.7)), 1); })) || ((equal(get(s2_36343, NM(57), SITE(43040)), TX(1946)) && ({ Value t69563 = get(q2_36346, NM(202), SITE(43041)); less(t69563, Value((0.5 * num(get(s2_36343, NM(202), SITE(43042))))), 0); })) && ({ Value t69564 = get(q2_36346, NM(4), SITE(43043)); less(t69564, Value((num(get(s2_36343, NM(4), SITE(43044))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_36346, NM(57), SITE(43045)), TX(1946))) {
{
(void)({ const double t69566 = ({ Value t69565 = get(s2_36343, NM(900), SITE(43046)); Jmax(num(t69565), (num(get(q2_36346, NM(900), SITE(43047))) * 0.8)); }); set(s2_36343, NM(900), Value(t69566), SITE(43048)); t69566; });
(void)(b_36344 = ({ double t69569 = b_36344; Jmax(t69569, num(({ Value t69568 = get(q2_36346, NM(126), SITE(43049)); add(t69568, Value((({ Value t69567 = get(q2_36346, NM(900), SITE(43050)); (num(t69567) - num(get(s2_36343, NM(900), SITE(43051)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t69571 = ({ Value t69570 = get(q2_36346, NM(900), SITE(43052)); Jmax(num(t69570), (num(get(s2_36343, NM(900), SITE(43053))) * 0.8)); }); set(q2_36346, NM(900), Value(t69571), SITE(43054)); t69571; });
(void)(b_36344 = ({ double t69574 = b_36344; Jmax(t69574, num(({ Value t69573 = get(q2_36346, NM(126), SITE(43055)); add(t69573, Value((({ Value t69572 = get(q2_36346, NM(900), SITE(43056)); (num(t69572) - num(get(s2_36343, NM(900), SITE(43057)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_36347, Value((0.45 * num(get(s2_36343, NM(4), SITE(43058))))), 1) && !(({ Value t69575 = get(q2_36346, NM(202), SITE(43059)); less(t69575, Value((0.55 * num(get(s2_36343, NM(202), SITE(43060))))), 0); }) && ({ Value t69576 = get(q2_36346, NM(4), SITE(43061)); less(t69576, Value((0.5 * num(get(s2_36343, NM(4), SITE(43062))))), 0); })))) {
(void)(b_36344 = ({ double t69578 = b_36344; Jmax(t69578, num(add(({ Value t69577 = get(q2_36346, NM(126), SITE(43063)); add(t69577, get(q2_36346, NM(900), SITE(43064))); }), Value(0.8)))); }));
} else {
if (((({ Value t69579 = get(q2_36346, NM(4), SITE(43065)); less(t69579, Value((0.6 * num(get(s2_36343, NM(4), SITE(43066))))), 0); }) && less(c2_36347, Value((0.8 * num(get(q2_36346, NM(4), SITE(43067))))), 1)) && ({ Value t69580 = get(q2_36346, NM(202), SITE(43068)); less(t69580, Value((0.8 * num(get(s2_36343, NM(202), SITE(43069))))), 0); }))) {
(void)({ const Value t69581 = s2_36343; set(q2_36346, NM(424), t69581, SITE(43070)); t69581; });
}
}
}
} }
(void)({ const double t69582 = b_36344; set(s2_36343, NM(126), Value(t69582), SITE(43071)); t69582; });
}
} }
for (Walk t69583(g_36338); t69583.next();) { Value q2_36348 = t69583.now();
if (truthy(({ const Value t69584 = get(q2_36348, NM(424), SITE(43072)); !truthy(t69584) ? t69584 : Value(equal(get(q2_36348, NM(126), SITE(43073)), Value(0.0))); }))) {
{
(void)({ const double t69586 = ({ Value t69585 = get(q2_36348, NM(900), SITE(43074)); Jmin(num(t69585), (less(get(q2_36348, NM(202), SITE(43076)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_36348, NM(4), SITE(43075)))) : 1.8)); }); set(q2_36348, NM(900), Value(t69586), SITE(43077)); t69586; });
(void)({ const double t69588 = ({ Value t69587 = get(get(q2_36348, NM(424), SITE(43078)), NM(126), SITE(43079)); (num(t69587) - num(get(q2_36348, NM(900), SITE(43080)))); }); set(q2_36348, NM(126), Value(t69588), SITE(43081)); t69588; });
}
}
}
double base10_36339 = num(({ const Value t69589 = global(NM(14), SITE(43082)); ({ Arr* t69590 = array(2); t69590->push(Value(0.0)); spread(t69590, ({ const Value t69591 = g_36338; ({ const Value t69592[] = {Value(function(w4280, "", 1, {}, 2))}; invoke(t69591, NM(16), SITE(43083), t69592, uint32_t(1)); }); })); const Value t69590r = invoke(t69589, NM(251), SITE(43084), t69590->a, uint32_t(t69590->n)); keep(t69590); t69590r; }); }));
for (Walk t69593(g_36338); t69593.next();) { Value s2_36350 = t69593.now();
(void)({ const Value t69594 = s2_36350; const Value t69596 = get(t69594, NM(126), SITE(43085)); const double t69597 = (num(t69596) - base10_36339); set(t69594, NM(126), Value(t69597), SITE(43086)); t69597; });
}

for (Walk t69598(l_36337); t69598.next();) { Value s2_36354 = t69598.now();
if (equal(get(s2_36354, NM(1777), SITE(43087)), TX(2502))) {
(void)f4281(s2_36354);
}
}
for (Walk t69599(l_36337); t69599.next();) { Value s2_36355 = t69599.now();
if (equal(get(s2_36355, NM(1777), SITE(43088)), TX(2501))) {
{
Value u_36356 = ({ const Value t69600 = g_36338; ({ const Value t69601[] = {Value(function(w4282, "", 1, {s2_36355}, 2))}; invoke(t69600, NM(380), SITE(43089), t69601, uint32_t(1)); }); });
(void)({ const double t69602 = (truthy(u_36356) ? (num(get(u_36356, NM(126), SITE(43090))) - 0.5) : 0.0); set(s2_36355, NM(126), Value(t69602), SITE(43091)); t69602; });
}
}
}
return undefined;
}
// F6 115133
double f4592(Value p_38203) { Globals& G = *now_; 
return ({ double t72811 = (-num(get(p_38203, NM(1698), SITE(45421)))); (t72811 - G.ARCH_3907); });
}
Value w4592(const Call& c) { (void)c;  return Value(f4592(c[0])); }
// function 115311
Value w4620(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_38357 = c.fn->held_()[0]; const Value C6_38356 = c.fn->held_()[1]; const Value sd_38353 = c.fn->held_()[2]; const Value side7_38360 = c.fn->held_()[3]; const double z_38362 = num(c.fn->held_()[4]); const Value far7_38364 = c.fn->held_()[5]; const Value sc_38347 = c.fn->held_()[6]; const Value near13_38365 = c.fn->held_()[7]; const Value at15_38350 = c.fn->held_()[8];  Value p_38368 = c[0]; Value i_38369 = c[1]; 
Value X_38370 = get(p_38368, NM(78), SITE(45543)); double q2_38371 = ({ Value t73006 = element(on13_38357, i_38369); (num(t73006) * num(({ const Value t73004 = C6_38356; ({ const Value t73005[] = {sd_38353, (less(side7_38360, Value(0.0), 0) ? X_38370 : add(X_38370, Value(40000.0))), Value(z_38362)}; invoke(t73004, NM(61), SITE(45544), t73005, uint32_t(3)); }); }))); });
if (truthy(({ const bool t73007 = (q2_38371 < 0.02); t73007 ? Value(t73007) : get(p_38368, NM(1710), SITE(45545)); }))) {
return null;
}
Value e_38372 = (less(side7_38360, Value(0.0), 0) ? get(p_38368, NM(1698), SITE(45546)) : get(p_38368, NM(1699), SITE(45547))); Value o_38373 = add(e_38372, far7_38364);
if (({ double t73009 = std::fabs(num(({ const Value t73008[] = {p_38368, Value((num(side7_38360) * num(o_38373)))}; call(G.bow2_3457, undefined, t73008, uint32_t(2)); }))); (t73009 < (num(o_38373) * 0.7)); })) {
return null;
}
double deep4_38374 = ({ double t73012 = (q2_38371 * num(element(get(C6_38356, NM(158), SITE(45548)), z_38362))); (t73012 * (0.72 + (0.5 * num(({ const Value t73010[] = {add(sd_38353, get(C6_38356, NM(213), SITE(45549))), add(Value(1610.0), ({ const Value t73011[] = {Value(z_38362)}; call(G.rowOf2_3471, undefined, t73011, uint32_t(1)); })), Value((num(X_38370) / ((z_38362 * 0.09) + 20.0)))}; call(G.noise_260, undefined, t73010, uint32_t(3)); }))))); }); Value h1_38375 = ({ const Value t73013 = sc_38347; ({ const Value t73014[] = {p_38368, side7_38360, add(e_38372, far7_38364), X_38370}; invoke(t73013, NM(1204), SITE(45550), t73014, uint32_t(4)); }); }); Value h0_38376 = ({ const Value t73015 = sc_38347; ({ const Value t73016[] = {p_38368, side7_38360, add(e_38372, near13_38365), X_38370}; invoke(t73015, NM(1204), SITE(45551), t73016, uint32_t(4)); }); }); double rise_38377 = (num(h1_38375) - num(h0_38376));
if ((rise_38377 < 12.0)) {
return null;
}
Value u_38378 = ({ const Value t73017[] = {Value(((deep4_38374 / rise_38377) + ((0.05 * q2_38371) * num(add(Value(1.0), ({ const Value t73018[] = {add(sd_38353, get(C6_38356, NM(213), SITE(45552))), Value(1618.0), Value((num(X_38370) / ((z_38362 * 0.05) + 14.0)))}; call(G.noise_260, undefined, t73018, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_255, undefined, t73017, uint32_t(3)); }); Value d_38379 = ({ const Value t73019[] = {far7_38364, near13_38365, u_38378}; call(G.mix3_256, undefined, t73019, uint32_t(3)); }); double foot8_38380 = (num(h1_38375) - (rise_38377 * num(u_38378)));
double h22_38381 = (num(h1_38375) - (1.5 * num(u_38378))); double H6_38382 = ((h22_38381 - foot8_38380) + 2.0); Value n3_38383 = get(C6_38356, NM(315), SITE(45553)); Value e__38384 = Value(array()); Value o2_38385 = Value(array());
{ double j_38386 = 0.0;
for (; less(Value(j_38386), n3_38383, 0); (j_38386 = (j_38386 + 1.0))) {
{
double y02_38388 = ((foot8_38380 - 2.0) + (H6_38382 * f4621(j_38386, n3_38383, sd_38353, C6_38356, X_38370, z_38362))); double y12_38389 = ((foot8_38380 - 2.0) + (H6_38382 * f4621((j_38386 + 1.0), n3_38383, sd_38353, C6_38356, X_38370, z_38362))); double o__38391 = (num(d_38379) - f4622(j_38386, H6_38382, n3_38383, sd_38353, C6_38356, X_38370, z_38362));
(void)({ const Value t73021 = o2_38385; ({ const Value t73022[] = {Value(o__38391), Value((o__38391 + Jmin(3.0, (H6_38382 * 0.03))))}; invoke(t73021, NM(2), SITE(45554), t73022, uint32_t(2)); }); });
(void)({ const Value t73023 = e__38384; ({ const Value t73024[] = {({ const Value t73025[] = {p_38368, Value((num(side7_38360) * num(add(e_38372, Value(o__38391))))), Value(y02_38388)}; call(at15_38350, undefined, t73025, uint32_t(3)); }), ({ const Value t73026[] = {p_38368, Value((num(side7_38360) * num(add(add(e_38372, Value(o__38391)), Value(Jmin(3.0, (H6_38382 * 0.03))))))), Value((({ double t73027 = j_38386; (t73027 == (num(n3_38383) - 1.0)); }) ? h22_38381 : y12_38389))}; call(at15_38350, undefined, t73026, uint32_t(3)); })}; invoke(t73023, NM(2), SITE(45555), t73024, uint32_t(2)); }); });
}
} }
return made(SHAPE(668), {X_38370, Value(h22_38381), Value((foot8_38380 - 2.0)), e__38384, o2_38385, ({ const Value t73028[] = {p_38368, Value((num(side7_38360) * num(o_38373))), add(h1_38375, Value(0.4))}; call(at15_38350, undefined, t73028, uint32_t(3)); }), Value(q2_38371)});
}
// W9 115420
Value f4636(double a2_38479, Value h4_38480, double M7_38458, double wide4_38455, Value seed2_38457, double H6_38456) { 
return listed({Value(((((a2_38479 / M7_38458) * wide4_38455) * 4.0) + double(i32(num(seed2_38457)) & i32(63.0)))), Value(((num(h4_38480) * H6_38456) * 1.4))});
}
// function 118482
Value w4689(const Call& c) { (void)c;   const Value b_38789 = c.fn->held_()[0];  Value v_38791 = c[0]; Value e_38792 = c[1]; 
return Value((num(element(b_38789, e_38792)) - num(v_38791)));
}
// tone 118581
Value w4705(const Call& c) { (void)c;     Value q2_38883 = c[0]; 
return q2_38883;
}
// inside 118650
Value w4724(const Call& c) { Globals& G = *now_; (void)c;   const double H6_38911 = num(c.fn->held_()[0]); const double k_38909 = num(c.fn->held_()[1]); const double W9_38910 = num(c.fn->held_()[2]); const Value d_38912 = c.fn->held_()[3];  Value y_38943 = c[0]; Value x_38944 = c[1]; Value dir_38945 = c[2]; 
double r_38946 = Jround(((H6_38911 - 2.0) - (num(y_38943) * k_38909)));
if (((r_38946 < 0.0) || (r_38946 >= H6_38911))) {
return x_38944;
}
{ double q2_38947 = 0.0;
for (; (q2_38947 < 18.0); (void)(q2_38947 = (q2_38947 + (1.0 / k_38909)))) {
{
Value i_38948 = ({ const Value t73681[] = {Value(Jround(((num(add(x_38944, Value((num(dir_38945) * q2_38947)))) * k_38909) + 4.0))), Value(0.0), Value((W9_38910 - 1.0))}; call(G.clamp4_255, undefined, t73681, uint32_t(3)); });
if (less(element(d_38912, add(Value((r_38946 * W9_38910)), i_38948)), Value(150.0), 1)) {
return add(x_38944, Value((num(dir_38945) * q2_38947)));
}
}
} }
return x_38944;
}
// out10 118661
Value f4726(Value q2_38958, Value sec7_38954) { 
return add(add(TX(260), ({ const Value t73691 = ({ const Value t73689 = ({ Arr* t73682 = array(2); spread(t73682, ({ const Value t73683 = sec7_38954; ({ const Value t73684[] = {Value(function(w4727, "", 1, {}, 2))}; invoke(t73683, NM(16), SITE(45928), t73684, uint32_t(1)); }); })); spread(t73682, ({ const Value t73687 = ({ const Value t73686 = ({ const Value t73685 = sec7_38954; invoke(t73685, NM(231), SITE(45929), nullptr, uint32_t(0)); }); invoke(t73686, NM(221), SITE(45930), nullptr, uint32_t(0)); }); ({ const Value t73688[] = {Value(function(w4728, "", 1, {}, 2))}; invoke(t73687, NM(16), SITE(45931), t73688, uint32_t(1)); }); })); Value{t73682}; }); ({ const Value t73690[] = {Value(function(w4729, "", 1, {}, 2))}; invoke(t73689, NM(16), SITE(45932), t73690, uint32_t(1)); }); }); ({ const Value t73692[] = {TX(241)}; invoke(t73691, NM(17), SITE(45933), t73692, uint32_t(1)); }); })), TX(262));
}
// function 118842
Value w4753(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_38999 = c.fn->held_()[0]; const Value wideOf3_39011 = c.fn->held_()[1]; const Value form2_39008 = c.fn->held_()[2]; const Value E2_38967 = c.fn->held_()[3];  Value x_39094 = c[0]; Value y_39095 = c[1]; 
Value v_39096 = ({ const Value t74665[] = {y_39095, Value(0.0), Value((num(Lh_38999) - 1.0))}; call(G.clamp4_255, undefined, t74665, uint32_t(3)); }); Value W9_39097 = ({ const Value t74666[] = {element(wideOf3_39011, std::floor(num(v_39096))), element(wideOf3_39011, (std::floor(num(v_39096)) + 1.0)), Value(Jmod(num(v_39096), 1.0))}; call(G.mix3_256, undefined, t74666, uint32_t(3)); }); double a2_39098 = std::fabs(num(x_39094)); double q2_39099 = Jmin(1.0, (a2_39098 / num(W9_39097)));
double h5_39100 = 0.0;
for (Walk t74667(form2_39008); t74667.next();) { Value e_39101 = t74667.now();
{
Value t_39102 = ({ const Value t74668[] = {Value(({ double t74670 = (num(y_39095) - num(get(e_39101, NM(256), SITE(46477)))); (t74670 / ({ Value t74669 = get(e_39101, NM(257), SITE(46478)); (num(t74669) - num(get(e_39101, NM(256), SITE(46479)))); })); }))}; call(G.clamp4_255, undefined, t74668, uint32_t(1)); }); Value m3_39103 = ({ Value t74675 = ({ const Value t74671[] = {get(e_39101, NM(254), SITE(46480)), get(e_39101, NM(255), SITE(46481)), t_39102}; call(G.mix3_256, undefined, t74671, uint32_t(3)); }); add(t74675, Value(({ double t74674 = ({ double t74672 = (2.0 * num(t_39102)); (t74672 * (1.0 - num(t_39102))); }); (t74674 * num(({ const Value t74673 = get(e_39101, NM(1863), SITE(46482)); truthy(t74673) ? t74673 : Value(0.0); }))); }))); }); double b_39104 = (truthy(get(e_39101, NM(54), SITE(46484))) ? ({ double t74676 = std::fabs((a2_39098 - num(m3_39103))); (t74676 / num(get(e_39101, NM(78), SITE(46483)))); }) : 0.0);
(void)(h5_39100 = ({ double t74685 = h5_39100; (t74685 + ({ double t74684 = ({ double t74681 = ({ Value t74678 = get(e_39101, NM(202), SITE(46485)); (num(t74678) * (truthy(get(e_39101, NM(54), SITE(46487))) ? ((b_39104 < 1.0) ? ((1.0 + std::cos((b_39104 * M_PI))) / 2.0) : 0.0) : (1.0 - f4750(Value((({ double t74677 = (a2_39098 - num(m3_39103)); (t74677 / num(get(e_39101, NM(78), SITE(46486)))); }) + 0.5)))))); }); (t74681 * (less(get(e_39101, NM(256), SITE(46490)), Value(0.0), 1) ? f4750(Value(({ double t74680 = (num(y_39095) - num(get(e_39101, NM(256), SITE(46488)))); (t74680 / num(({ const Value t74679 = get(e_39101, NM(1864), SITE(46489)); truthy(t74679) ? t74679 : Value(8.0); }))); }))) : 1.0)); }); (t74684 * f4750(Value(({ double t74683 = (num(get(e_39101, NM(257), SITE(46491))) - num(y_39095)); (t74683 / num(({ const Value t74682 = get(e_39101, NM(246), SITE(46492)); truthy(t74682) ? t74682 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t74689 = ({ double t74687 = h5_39100; (t74687 * num(({ const Value t74686[] = {Value(((num(W9_39097) - a2_39098) / 5.0))}; call(G.clamp4_255, undefined, t74686, uint32_t(1)); }))); }); (t74689 + (num(({ const Value t74688 = get(get(E2_38967, NM(1314), SITE(46493)), NM(1865), SITE(46494)); !t74688.none() ? t74688 : Value(2.4); })) * (1.0 - (q2_39099 * q2_39099)))); }));
}
// d 119103
double f4809(Value z_39407, Value skin3_39237, Value O2_39211, Value len2_38979, Box* topH_39014, Value base10_39215, Value E2_38967, Box* hem_39220, Value roof5_39216, Value bay4_39217) { 
const Value t74975 = listOf(f4774(z_39407, O2_39211, len2_38979, topH_39014, base10_39215, E2_38967, hem_39220, roof5_39216, bay4_39217)); Value t_39408 = element(t74975, 0.0); Value b_39409 = element(t74975, 1.0);
return ({ double t74976 = (num(t_39408) - Jmin(3.2, ((num(t_39408) - num(b_39409)) * 0.25))); Jmin(t74976, num(get(skin3_39237, NM(13), SITE(46625)))); });
}
// nt 119407
Value f4872(Value t2_39844, Value i_39845, Value s2_39836, double N8_39821) { Globals& G = *now_; 
return ({ const Value t75168[] = {listed({Value((num(s2_39836) * std::cos((((num(t2_39844) / N8_39821) * 2.0) * M_PI)))), Value(std::sin((((num(t2_39844) / N8_39821) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_39845)})}; call(G.norm2_3997, undefined, t75168, uint32_t(1)); });
}
// function 121802
Value w4936(const Call& c) { (void)c;     Value v_40110 = c[0]; 
return add(v_40110, Value(((255.0 - num(v_40110)) * 0.28)));
}
// untilStop 148817
Value f5128(Value ghost2_41461, Value finish2_41462, Value end_41463) { 
Value n3_41464 = ({ const Value t78728 = ghost2_41461; ({ const Value t78729[] = {Value(function(w5129, "", 1, {finish2_41462}, 2))}; invoke(t78728, NM(470), SITE(48769), t78729, uint32_t(1)); }); });
if (less(n3_41464, Value(0.0), 0)) {
(void)(n3_41464 = Value((num(lengthOf(ghost2_41461, SITE(48770))) - 1.0)));
}
Value pos_41465 = ({ const Value t78730 = ghost2_41461; ({ const Value t78731[] = {Value(0.0), add(n3_41464, Value(1.0))}; invoke(t78730, NM(231), SITE(48771), t78731, uint32_t(2)); }); });
Value p_41466 = element(pos_41465, n3_41464); double v_41467 = (({ Value t78732 = element(pos_41465, n3_41464); (num(t78732) - num(element(pos_41465, Jmax(0.0, (num(n3_41464) - 1.0))))); }) * 10.0);
double dec_41468 = Jmax(6.9, ({ double t78735 = ({ double t78733 = v_41467; (t78733 * v_41467); }); (t78735 / (2.0 * Jmax(5.0, ({ double t78734 = (num(end_41463) - 12.0); (t78734 - num(p_41466)); })))); }));
while (((v_41467 > 0.0) && less(lengthOf(pos_41465, SITE(48772)), Value(2400.0), 0))) {
{
(void)(v_41467 = Jmax(0.0, (v_41467 - (dec_41468 * 0.1))));
(void)(p_41466 = ({ Value t78736 = p_41466; add(t78736, Value((v_41467 * 0.1))); }));
(void)({ const Value t78737 = pos_41465; ({ const Value t78738[] = {p_41466}; invoke(t78737, NM(2), SITE(48773), t78738, uint32_t(1)); }); });
}
}
return pos_41465;
}
// sellengine 158304
Value w5252(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41673 = c.fn->held_()[0]; const Value need3_41644 = c.fn->held_()[1]; Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_41667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_41668 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_41991 = c[0]; Value eid_41992 = c[1]; 
(void)({ const Value t79856[] = {s2_41991}; call(free4_41673, undefined, t79856, uint32_t(1)); });
Value e_41993 = ({ const Value t79857 = f5206(s2_41991); ({ const Value t79858[] = {Value(function(w5253, "", 1, {eid_41992}, 2))}; invoke(t79857, NM(380), SITE(49865), t79858, uint32_t(1)); }); });
(void)({ const Value t79859[] = {e_41993, TX(3007)}; call(need3_41644, undefined, t79859, uint32_t(2)); });
Value v_41994 = f5225(e_41993, round53_41668);
(void)({ const Value t79860[] = {s2_41991, v_41994, TX(3002)}; call(pay2_41641->v, undefined, t79860, uint32_t(3)); });
(void)({ Value t79864 = get(s2_41991, NM(1123), SITE(49867)); ({ const Value t79863 = ({ const Value t79861 = f5206(s2_41991); ({ const Value t79862[] = {Value(function(w5254, "", 1, {e_41993}, 2))}; invoke(t79861, NM(53), SITE(49866), t79862, uint32_t(1)); }); }); set(t79864, NM(2046), t79863, SITE(49868)); t79863; }); });
(void)({ const Value t79865[] = {s2_41991, glue({TX(3021), get(({ Value t79866 = G.KITS_121; element(t79866, get(e_41993, NM(163), SITE(49869))); }), NM(100), SITE(49870)), TX(3022), ({ const Value t79867[] = {v_41994}; call(money2_41667->v, undefined, t79867, uint32_t(1)); }), TX(3023)})}; call(note2_41640->v, undefined, t79865, uint32_t(2)); });
return undefined;
}
// ok 158371
Value w5263(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42014 = c[0]; 
return ({ const Value t79911 = f5265(s2_42014, own9_41648, stamp3_41647); !truthy(t79911) ? t79911 : Value(({ Value t79910 = get(s2_42014, NM(1963), SITE(49903)); less(t79910, get(({ Value t79909 = G.DOOMED_122; element(t79909, get(get(get(s2_42014, NM(2003), SITE(49904)), NM(2006), SITE(49905)), NM(163), SITE(49906))); }), NM(507), SITE(49907)), 3); })); });
}
// function 159483
Value w5304(const Call& c) { (void)c;     const Value t80201 = listOf(c[0]); Value i_42152 = element(t80201, 0.0); Value v_42153 = element(t80201, 1.0); 
return listed({i_42152, v_42153});
}
// function 160140
Value w5348(const Call& c) { (void)c;     Value l_42318 = c[0]; 
return get(l_42318, NM(145), SITE(50582));
}
// firstRace 162663
Value f5559(Value s2_43009) { Globals& G = *now_; 
Value d_43010 = f5529(s2_43009); Value c2_43011 = get(d_43010, NM(970), SITE(53342)); Value m3_43012 = ({ Value t83470 = element(get(get(element(get(d_43010, NM(2235), SITE(53343)), 1.0), NM(2083), SITE(53344)), NM(533), SITE(53345)), 1.0); f5438(s2_43009, t83470, (equal(get(s2_43009, NM(2103), SITE(53347)), c2_43011) ? TX(3372) : ({ Value t83468; t83468 = ({ const Value t83469 = c2_43011; if (t83469.none()) goto L83467; get(t83469, NM(50), SITE(53346)); }); L83467: t83468; }))); }); Value need3_43013 = (truthy(({ const Value t83471 = regex(TX(3738), ""); ({ const Value t83472[] = {get(m3_43012, NM(892), SITE(53349))}; invoke(t83471, NM(230), SITE(53350), t83472, uint32_t(1)); }); })) ? get(m3_43012, NM(1965), SITE(53348)) : Value(array())); Value it_43014 = glue({TX(3745), ({ const Value t83473[] = {({ Value t83475; t83475 = ({ const Value t83476 = c2_43011; if (t83476.none()) goto L83474; get(t83476, NM(140), SITE(53351)); }); L83474: t83475; })}; call(G.ride5_5054, undefined, t83473, uint32_t(1)); })});
return (truthy(lengthOf(need3_43013, SITE(53355))) ? glue({it_43014, TX(3746), ({ const Value t83479 = ({ const Value t83477 = need3_43013; ({ const Value t83478[] = {Value(function(w5560, "", 1, {}, 2))}; invoke(t83477, NM(16), SITE(53352), t83478, uint32_t(1)); }); }); ({ const Value t83480[] = {TX(3586)}; invoke(t83479, NM(17), SITE(53353), t83480, uint32_t(1)); }); }), TX(2764), ({ const Value t83481[] = {({ const Value t83482[] = {({ const Value t83483 = need3_43013; ({ const Value t83484[] = {Value(function(w5561, "", 1, {}, 2))}; invoke(t83483, NM(16), SITE(53354), t83484, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t83482, uint32_t(1)); })}; call(G.money_5028, undefined, t83481, uint32_t(1)); }), TX(2884)}) : glue({it_43014, TX(3747)}));
}
// frame3 163743
Value f5637(Value p_43283) { 
(void)({ const Value t84127 = p_43283; ({ const Value t84128[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3938)}; invoke(t84127, NM(157), SITE(53775), t84128, uint32_t(5)); }); });
(void)({ const Value t84129 = p_43283; ({ const Value t84130[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3850)}; invoke(t84129, NM(157), SITE(53776), t84130, uint32_t(5)); }); });
return undefined;
}
// function 164277
Value w5665(const Call& c) { (void)c;   const Value s2_43405 = c.fn->held_()[0];  Value p2_43421 = c[0]; 
(void)({ const Value t84412 = p2_43421; ({ const Value t84413[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2710), Value(1.0), Value(0.02)}; invoke(t84412, NM(157), SITE(53994), t84413, uint32_t(7)); }); });
(void)({ const Value t84414 = p2_43421; ({ const Value t84415[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3990), Value(1.0), Value(0.02)}; invoke(t84414, NM(157), SITE(53995), t84415, uint32_t(7)); }); });
(void)({ const Value t84416 = p2_43421; ({ const Value t84417[] = {TX(3991), Value(0.31), Value(0.335), Value(0.066), TX(342)}; invoke(t84416, NM(152), SITE(53996), t84417, uint32_t(5)); }); });
(void)({ const Value t84418 = p2_43421; ({ const Value t84419[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2713), Value(1.0), Value(0.01)}; invoke(t84418, NM(157), SITE(53997), t84419, uint32_t(7)); }); });
(void)({ const Value t84420 = p2_43421; ({ const Value t84421[] = {Value(toStr(({ const Value t84422 = get(s2_43405, NM(1895), SITE(53998)); !t84422.none() ? t84422 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3992)}; invoke(t84420, NM(152), SITE(53999), t84421, uint32_t(5)); }); });
return undefined;
}
// oil2 164627
Value f5689(Value c2_43505, Value ACTS3_43506) { Globals& G = *now_; 
Value a2_43507 = ({ const Value t84582 = ACTS3_43506; ({ const Value t84583[] = {({ Obj* t84584 = object(2); copyInto(t84584, c2_43505); t84584->put(NM(949), TX(2963)); Value{t84584}; })}; invoke(t84582, NM(2269), SITE(54094), t84583, uint32_t(1)); }); }); const Value t84585 = c2_43505; needObject(t84585); Value G17_43508 = get(t84585, NM(451), SITE(54095)); Value up6_43509 = ({ const Value t84586[] = {G17_43508}; call(G.heightFor_5364, undefined, t84586, uint32_t(1)); }); double cut3_43510 = 2.5; Value ex_43511 = ({ const Value t84587[] = {get(G17_43508, NM(1993), SITE(54096)), Value((num(get(G17_43508, NM(159), SITE(54097))) - 1.3)), add(get(G17_43508, NM(159), SITE(54098)), Value(1.3))}; call(G.clamp36_5357, undefined, t84587, uint32_t(3)); }); double d_43512 = (less(ex_43511, get(G17_43508, NM(159), SITE(54099)), 1) ? (-1.0) : 1.0); Value x_43513 = add(ex_43511, Value((d_43512 * 1.06))); Value y02_43514 = add(up6_43509, Value(Jmax(0.1, (num(get(G17_43508, NM(571), SITE(54100))) - 0.04))));
return ({ Obj* t84588 = object(4); copyInto(t84588, a2_43507); t84588->put(NM(347), Value(function(w5690, "view", 1, {Value(cut3_43510), ex_43511, Value(d_43512), a2_43507}, 2))); t84588->put(NM(275), ({ const Value t84589 = get(a2_43507, NM(275), SITE(54101)); ({ const Value t84590[] = {Value(function(w5691, "", 1, {c2_43505}, 2))}; invoke(t84589, NM(16), SITE(54102), t84590, uint32_t(1)); }); })); t84588->put(NM(54), Value(function(w5692, "at", 1, {Value(cut3_43510), a2_43507, c2_43505, x_43513, Value(d_43512), ex_43511, y02_43514, up6_43509}, 0))); Value{t84588}; });
}
// function 164674
Value w5706(const Call& c) { (void)c;   const bool old3_43563 = truthy(c.fn->held_()[0]); const Value i1_43549 = c.fn->held_()[1]; const Value i2_43550 = c.fn->held_()[2];  Value p2_43572 = c[0]; 
return f1859(p2_43572, (old3_43563 ? i1_43549 : i2_43550), made(SHAPE(878), {Value(0.0)}));
}
// function 165097
Value w5739(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43694 = c[0]; 
(void)({ const Value t85035 = p2_43694; ({ const Value t85036[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4111)}; invoke(t85035, NM(157), SITE(54327), t85036, uint32_t(5)); }); });
(void)({ const Value t85037 = G.HAM_5406; ({ const Value t85038[] = {Value(function(w5740, "", 2, {p2_43694}, 2))}; invoke(t85037, NM(21), SITE(54328), t85038, uint32_t(1)); }); });
return undefined;
}
// hang2 166675
Value f5847(Value id_44088, Value f3_44089, Value p_44046, Value X_44041, Value B13_44045, Value k_44040, Value P15_44037) { 
Value q2_44090 = f5846(id_44088, P15_44037);
if (truthy(q2_44090)) {
(void)({ const Value t86263 = p_44046; ({ const Value t86264[] = {({ const Value t86265[] = {get(q2_44090, NM(7), SITE(54969))}; call(X_44041, undefined, t86265, uint32_t(1)); }), Value((num(B13_44045) - (num(get(q2_44090, NM(8), SITE(54970))) * num(k_44040)))), f3_44089}; invoke(t86263, NM(54), SITE(54971), t86264, uint32_t(3)); }); });
}
return undefined;
}
// view 168491
Value w6102(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44823 = c.fn->held_()[0]; const double B13_44826 = num(c.fn->held_()[1]);  Value t_44842 = c[0]; 
return listed({({ Value t87863 = get(G17_44823, NM(159), SITE(55974)); add(t87863, Value((less(t_44842, Value(B13_44826), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t87865 = ({ const Value t87864[] = {G17_44823}; call(G.close2_5559, undefined, t87864, uint32_t(1)); }); (num(t87865) * (less(t_44842, Value(B13_44826), 0) ? 1.0 : 0.88)); }))});
}
// function 168670
Value w6130(const Call& c) { Globals& G = *now_; (void)c;   const double R4_44963 = num(c.fn->held_()[0]);  Value p2_44977 = c[0]; 
return ({ const Value t88175[] = {p2_44977, made(SHAPE(1010), {Value(R4_44963), null, Value(1.0)})}; call(G.hub_1756, undefined, t88175, uint32_t(2)); });
}
// at 168771
Value w6157(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_45067 = truthy(c.fn->held_()[0]); const double y02_45069 = num(c.fn->held_()[1]); const double y12_45070 = num(c.fn->held_()[2]); const Value what_45062 = c.fn->held_()[3]; const Value c2_45061 = c.fn->held_()[4]; const Value mx_45071 = c.fn->held_()[5]; const double dir_45072 = num(c.fn->held_()[6]); const double F6_45066 = num(c.fn->held_()[7]); const Value X_45068 = c.fn->held_()[8]; const double up6_45065 = num(c.fn->held_()[9]); const bool lift6_45064 = truthy(c.fn->held_()[10]); const Value G17_45063 = c.fn->held_()[11];  Value t_45074 = c[0]; 
double down5_45075 = ({ Value t88319 = ({ const Value t88315[] = {t_45074, Value(0.8), Value(1.9)}; call(G.S21_5570, undefined, t88315, uint32_t(3)); }); (num(t88319) * (1.0 - (engine3_45067 ? 0.0 : ({ double t88318 = (0.5 * num(({ const Value t88316[] = {t_45074, Value(3.34), Value(3.66)}; call(G.S21_5570, undefined, t88316, uint32_t(3)); }))); (t88318 + (0.5 * num(({ const Value t88317[] = {t_45074, Value(3.78), Value(4.12)}; call(G.S21_5570, undefined, t88317, uint32_t(3)); })))); })))); }); Value y_45076 = ({ const Value t88320[] = {Value(y02_45069), Value(y12_45070), Value(down5_45075)}; call(G.mix27_5566, undefined, t88320, uint32_t(3)); }); Value show4_45077 = ({ const bool t88322 = equal(what_45062, TX(2812)); !t88322 ? Value(t88322) : ({ const Value t88321[] = {t_45074, Value(1.95), Value(3.25)}; call(G.on8_5571, undefined, t88321, uint32_t(3)); }); }); bool fresh4_45078 = less(t_45074, Value(2.6), 1); Value m3_45079 = ({ Value t88323 = get(c2_45061, NM(949), SITE(56221)); Value t88324 = listed({listed({Value(0.0), mx_45071, TX(1519), made(SHAPE(119), {TX(4013)})}), listed({Value(0.85), mx_45071, TX(4163)}), listed({Value((equal(what_45062, TX(2812)) ? 1.95 : 2.2)), mx_45071, TX(70), made(SHAPE(119), {TX(875)})}), listed({Value(3.3), mx_45071, TX(4163)}), listed({Value(4.2), mx_45071, (engine3_45067 ? TX(856) : TX(1519)), (engine3_45067 ? Value(object()) : made(SHAPE(119), {TX(4013)}))})}); f5674(t_45074, t88323, t88324, made(SHAPE(1011), {Value(dir_45072), Value(F6_45066)})); });
if ((engine3_45067 && less(t_45074, Value(4.2), 1))) {
} else {
if ((less(t_45074, Value(0.85), 0) || less(t_45074, Value(4.2), 1))) {
{
double e_45080 = (Jmin((y02_45069 + 0.06), (F6_45066 + 1.9)) + (0.035 * num(({ const Value t88325[] = {t_45074, Value((less(t_45074, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5347, undefined, t88325, uint32_t(2)); }))));
(void)f5675(m3_45079, Value((num(X_45068) - (dir_45072 * 0.22))), Value(e_45080), undefined);
}
} else {
if (!truthy(show4_45077)) {
(void)({ double t88326 = (num(X_45068) - (dir_45072 * (engine3_45067 ? 0.42 : 0.34))); Value t88327 = add(y_45076, Value(0.14)); f5675(m3_45079, Value(t88326), t88327, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)f5675(m3_45079, add(mx_45071, Value((dir_45072 * 0.34))), Value((F6_45066 + 1.42)), undefined);
(void)({ const Value t88328 = null; set(m3_45079, NM(58), t88328, SITE(56222)); t88328; });
}
}
}
}
return made(SHAPE(1021), {made(SHAPE(1022), {Value(up6_45065), Value(0.0)}), Value((lift6_45064 ? up6_45065 : 0.0)), Value(!lift6_45064), Value(array()), listed({m3_45079}), listed({Value(function(w6158, "", 1, {X_45068, Value(F6_45066), y_45076, Value(engine3_45067), G17_45063, Value(down5_45075), show4_45077, mx_45071, Value(dir_45072), Value(fresh4_45078)}, 2))})});
}
// function 168961
Value w6205(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_45241 = truthy(c.fn->held_()[0]); const Value i1_45226 = c.fn->held_()[1]; const Value i2_45227 = c.fn->held_()[2]; const Value c2_45225 = c.fn->held_()[3]; const Value G17_45228 = c.fn->held_()[4];  Value p2_45252 = c[0]; 
return f1859(p2_45252, (old3_45241 ? i1_45226 : i2_45227), made(SHAPE(926), {Value(0.0), Value(((old3_45241 && equal(get(c2_45225, NM(949), SITE(56379)), TX(2967))) && equal(i1_45226, ({ const Value t88616[] = {get(G17_45228, NM(140), SITE(56380))}; call(G.bodyOf_118, undefined, t88616, uint32_t(1)); }))))}));
}
// function 171223
Value w6233(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45383 = c.fn->held_()[0]; const double x12_45384 = num(c.fn->held_()[1]); const Value G17_45376 = c.fn->held_()[2]; const Value R4_45381 = c.fn->held_()[3];  Value a2_45388 = c[0]; Value r_45389 = c[1]; 
return listed({({ const Value t88860[] = {x02_45383, Value(x12_45384), Value(((num(a2_45388) - 0.3) / 2.4))}; call(G.mix30_5653, undefined, t88860, uint32_t(3)); }), Value((num(add(get(G17_45376, NM(571), SITE(56529)), r_45389)) - num(R4_45381)))});
}
// v 64
Value w6483(const Call& c) { (void)c; Value self = c.self;    Value kmh_46273 = c[0]; Value t91927 = c[1]; if (t91927.undef()) t91927 = Value(0.0); Value d_46274 = t91927; 
return ({ const Value t91928 = Value((num(kmh_46273) * num(get(self, NM(163), SITE(59650))))); ({ const Value t91929[] = {d_46274}; invoke(t91928, NM(194), SITE(59651), t91929, uint32_t(1)); }); });
}
// firm 405
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value x_46359 = c[0]; 
return ((less(get(G.EYE_104, NM(36), SITE(60030)), Value(0.4), 1) && less(get(x_46359, NM(25), SITE(60031)), Value(0.0), 1)) ? ({ const Value t92281[] = {Value(((num(get(G.EYE_104, NM(36), SITE(60029))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t92281, uint32_t(1)); }) : Value(0.0));
}
// function 916
Value w6595(const Call& c) { (void)c;     Value c2_46655 = c[0]; 
return listed({element(c2_46655, 0.0), c2_46655});
}
// setCar 1261
Value w6643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46921 = c[0]; 
(void)({ const Value t93438 = car3_46921; set(self, NM(970), t93438, SITE(61080)); t93438; });
(void)({ const double t93439 = 40.0; set(self, NM(13), Value(t93439), SITE(61081)); t93439; });
(void)({ const bool t93440 = true; set(get(self, NM(78), SITE(61082)), NM(2429), Value(t93440), SITE(61083)); t93440; });
return undefined;
}
// function 3104
Value w6810(const Call& c) { (void)c;   const Value p_48006 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value Y_48009 = c.fn->held_()[2];  const Value t96169 = listOf(c[0]); Value x_48030 = element(t96169, 0.0); Value y_48031 = element(t96169, 1.0); Value n4_48032 = element(t96169, 2.0); Value b_48033 = element(t96169, 3.0); Value i_48034 = c[1]; 
double r_48035 = (less(i_48034, Value(3.0), 1) ? 17.0 : (truthy(i_48034) ? 12.2 : 16.0));
(void)({ const Value t96170 = p_48006; ({ const Value t96171[] = {x_48030, y_48031, Value((r_48035 + 0.8)), TX(5651)}; invoke(t96170, NM(261), SITE(62738), t96171, uint32_t(4)); }); });
(void)({ const Value t96172 = p_48006; ({ const Value t96173[] = {x_48030, y_48031, Value(r_48035), TX(4558), TX(5775)}; invoke(t96172, NM(726), SITE(62739), t96173, uint32_t(5)); }); });
(void)({ const Value t96174 = p_48006; ({ const Value t96175[] = {x_48030, y_48031, Value((r_48035 + 0.3)), Value(0.7), TX(5776)}; invoke(t96174, NM(48), SITE(62740), t96175, uint32_t(5)); }); });
{ double k_48036 = 0.0;
for (; (k_48036 <= 8.0); (k_48036 = (k_48036 + 1.0))) {
{
Value g_48037 = ({ const Value t96177[] = {Value(((-52.0) + (k_48036 * 13.0)))}; call(clk2_47035, undefined, t96177, uint32_t(1)); }); double c2_48038 = std::cos(num(g_48037)); double s2_48039 = std::sin(num(g_48037)); bool h4_48040 = (((!equal(i_48034, Value(0.0)) && !equal(i_48034, Value(2.0))) && (k_48036 == 8.0)) || (equal(i_48034, Value(2.0)) && (k_48036 == 0.0)));
(void)({ const Value t96178 = p_48006; ({ const Value t96179[] = {(h4_48040 ? TX(5778) : Y_48009), Value((truthy(Jmod(k_48036, 4.0)) ? 1.2 : 2.0)), add(x_48030, Value((c2_48038 * (r_48035 - 1.6)))), add(y_48031, Value((s2_48039 * (r_48035 - 1.6)))), add(x_48030, Value((c2_48038 * (r_48035 - (truthy(Jmod(k_48036, 4.0)) ? 3.0 : 4.6))))), add(y_48031, Value((s2_48039 * (r_48035 - (truthy(Jmod(k_48036, 4.0)) ? 3.0 : 4.6)))))}; invoke(t96178, NM(49), SITE(62741), t96179, uint32_t(6)); }); });
}
} }
(void)({ const Value t96180 = p_48006; ({ const Value t96181[] = {n4_48032, x_48030, add(y_48031, Value((r_48035 * 0.6))), Value(((less(i_48034, Value(0.0), 1) && less(i_48034, Value(4.0), 0)) ? 4.2 : 4.8)), Y_48009, made(SHAPE(1173), {Value(3.6), Value((r_48035 * 1.4))})}; invoke(t96180, NM(108), SITE(62742), t96181, uint32_t(6)); }); });
return undefined;
}
// W9 4307
double f6879(Value c2_48470, Value t_48453, Value r_48454, Value w_48452, Box* h4_48447) { 
return ({ Value t97099 = (equal(c2_48470, TX(2884)) ? t_48453 : ((equal(c2_48470, TX(4678)) && less(r_48454, Value(0.5), 1)) ? Value((num(w_48452) * 0.62)) : w_48452)); (num(t97099) * num(h4_48447->v)); });
}
// lin 4534
Value w6898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_48618 = c[0]; Value y02_48619 = c[1]; Value x12_48620 = c[2]; Value y12_48621 = c[3]; Value s2_48622 = restArgs(c, 4); 
Value g_48623 = ({ const Value t97316 = get(self, NM(7), SITE(63441)); ({ const Value t97317[] = {x02_48618, y02_48619, x12_48620, y12_48621}; invoke(t97316, NM(294), SITE(63442), t97317, uint32_t(4)); }); });
(void)({ const Value t97318 = s2_48622; ({ const Value t97319[] = {Value(function(w6899, "", 2, {g_48623, s2_48622}, 2))}; invoke(t97318, NM(21), SITE(63443), t97319, uint32_t(1)); }); });
return g_48623;
}
// back 6199
Value w7061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49455 = c[0]; Value S37_49456 = c[1]; Value D10_49457 = c[2]; 
(void)({ const Value t99791 = p_49455; ({ const Value t99792[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1803), TX(5625), Value(1.2)}; invoke(t99791, NM(112), SITE(65025), t99792, uint32_t(8)); }); });
for (Walk t99793(listed({Value((-1.0)), Value(1.0)})); t99793.next();) { Value m3_49461 = t99793.now();
{
(void)({ const Value t99794 = p_49455; ({ const Value t99795[] = {Value((num(m3_49461) * 78.0)), Value(0.0), Value(81.0), TX(5625)}; invoke(t99794, NM(261), SITE(65026), t99795, uint32_t(4)); }); });
(void)({ const Value t99796 = p_49455; ({ const Value t99797[] = {Value((num(m3_49461) * 78.0)), Value(0.0), Value(79.6), ({ const Value t99798 = p_49455; ({ const Value t99799[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5294), TX(5726), TX(6277)}; invoke(t99798, NM(1103), SITE(65027), t99799, uint32_t(7)); }); })}; invoke(t99796, NM(261), SITE(65028), t99797, uint32_t(4)); }); });
(void)({ const Value t99800 = p_49455; ({ const Value t99801[] = {Value((num(m3_49461) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6278)}; invoke(t99800, NM(48), SITE(65029), t99801, uint32_t(5)); }); });
(void)({ const Value t99802 = p_49455; ({ const Value t99803[] = {Value((num(m3_49461) * 78.0)), Value(0.0), Value(69.0), TX(5260)}; invoke(t99802, NM(261), SITE(65030), t99803, uint32_t(4)); }); });
(void)({ const Value t99804 = p_49455; ({ const Value t99805[] = {Value((num(m3_49461) * 78.0)), Value(0.0), Value(67.0), TX(6279), TX(5259)}; invoke(t99804, NM(726), SITE(65031), t99805, uint32_t(5)); }); });
}
}
(void)({ const Value t99806 = p_49455; ({ const Value t99807[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5260), TX(6280), Value(1.2)}; invoke(t99806, NM(112), SITE(65032), t99807, uint32_t(8)); }); });
(void)({ const Value t99808 = p_49455; ({ const Value t99809[] = {S37_49456, Value(65.0), made(SHAPE(1203), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6281), TX(6281), Value(0.0)}), TX(6275)})}; invoke(t99808, NM(2581), SITE(65033), t99809, uint32_t(3)); }); });
(void)({ const Value t99810 = p_49455; ({ const Value t99811[] = {S37_49456, get(S37_49456, NM(24), SITE(65034)), get(S37_49456, NM(250), SITE(65035)), Value(64.0), Value(5.0), TX(6275)}; invoke(t99810, NM(942), SITE(65036), t99811, uint32_t(6)); }); });
(void)({ const Value t99812 = p_49455; ({ const Value t99813[] = {S37_49456, Value(44.0), Value(13.0), TX(6281), made(SHAPE(1162), {G.TALL_155, TX(6282)})}; invoke(t99812, NM(2582), SITE(65037), t99813, uint32_t(5)); }); });
(void)({ const Value t99814 = p_49455; ({ const Value t99815[] = {add(TX(5392), get(S37_49456, NM(2583), SITE(65038))), Value((-78.0)), Value(26.0), Value(7.6), TX(6283)}; invoke(t99814, NM(108), SITE(65039), t99815, uint32_t(5)); }); });
double top3_49458 = ({ Value t99816 = get(get(D10_49457, NM(970), SITE(65040)), NM(2380), SITE(65041)); (num(t99816) * num(get(G.U_21, NM(163), SITE(65042)))); }); Value st4_49459 = ({ const Value t99819 = ({ const Value t99817 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t99818[] = {Value(function(w7062, "", 1, {Value(top3_49458)}, 2))}; invoke(t99817, NM(380), SITE(65043), t99818, uint32_t(1)); }); }); truthy(t99819) ? t99819 : Value(200.0); }); Value V4_49460 = made(SHAPE(1228), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_49458 / num(st4_49459))) * num(st4_49459))), st4_49459, Value(1.0), Value(1000000000.0)});
(void)({ const Value t99820 = V4_49460; set(self, NM(560), t99820, SITE(65044)); t99820; });
(void)({ const Value t99821 = p_49455; ({ const Value t99822[] = {V4_49460, Value(65.0), made(SHAPE(1217), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6281), TX(6281), Value(0.0)})})}; invoke(t99821, NM(2581), SITE(65045), t99822, uint32_t(3)); }); });
(void)({ const Value t99823 = p_49455; ({ const Value t99824[] = {V4_49460, Value(45.0), Value(12.0), TX(6281), made(SHAPE(1175), {G.TALL_155})}; invoke(t99823, NM(2582), SITE(65046), t99824, uint32_t(5)); }); });
(void)({ const Value t99825 = p_49455; ({ const Value t99826[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5260), TX(6284)}; invoke(t99825, NM(112), SITE(65047), t99826, uint32_t(7)); }); });
return undefined;
}
// S 7357
Value w7193(const Call& c) { (void)c;     Value k_50072 = c[0]; Value x_50073 = c[1]; Value y_50074 = c[2]; Value r_50075 = c[3]; Value o_50076 = c[4]; 
return ({ Obj* t101401 = object(5); t101401->put(NM(163), k_50072); t101401->put(NM(7), x_50073); t101401->put(NM(8), y_50074); t101401->put(NM(157), r_50075); copyInto(t101401, o_50076); Value{t101401}; });
}
// large 7833
Value w7231(const Call& c) { Globals& G = *now_; (void)c;     Value i_50258 = c[0]; 
Value q2_50259 = ({ const Value t101721 = G.mains_217; ({ const Value t101722[] = {i_50258}; invoke(t101721, NM(196), SITE(66719), t101722, uint32_t(1)); }); });
if (!truthy(q2_50259)) {
(void)({ const Value t101723 = G.mains_217; ({ const Value t101724[] = {i_50258, (q2_50259 = ({ const Value t101728 = ({ const Value t101726 = ({ const Value t101725[] = {i_50258}; call(G.norm_216, undefined, t101725, uint32_t(1)); }); ({ const Value t101727[] = {Value(function(w7232, "", 1, {}, 2))}; invoke(t101726, NM(53), SITE(66720), t101727, uint32_t(1)); }); }); ({ const Value t101729[] = {Value(function(w7233, "", 1, {}, 2))}; invoke(t101728, NM(16), SITE(66721), t101729, uint32_t(1)); }); }))}; invoke(t101723, NM(199), SITE(66722), t101724, uint32_t(2)); }); });
}
return q2_50259;
}
// tank 7859
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value i_50291 = c[0]; Value C6_50292 = c[1]; 
Value c2_50293 = ({ const Value t101794 = ({ const Value t101793[] = {i_50291}; call(G.norm_216, undefined, t101793, uint32_t(1)); }); ({ const Value t101795[] = {Value(function(w7250, "", 1, {}, 2))}; invoke(t101794, NM(380), SITE(66809), t101795, uint32_t(1)); }); }); Value D10_50294 = ({ const Value t101796[] = {i_50291, C6_50292}; call(G.chief_227, undefined, t101796, uint32_t(2)); });
return (truthy(c2_50293) ? listed({Value(({ Value t101797 = get(c2_50293, NM(7), SITE(66810)); (num(t101797) - num((truthy(get(c2_50293, NM(112), SITE(66813))) ? Value((num(element(get(c2_50293, NM(112), SITE(66811)), 0.0)) / 2.0)) : get(c2_50293, NM(157), SITE(66812))))); })), ({ Value t101798 = get(c2_50293, NM(7), SITE(66814)); add(t101798, (truthy(get(c2_50293, NM(112), SITE(66817))) ? Value((num(element(get(c2_50293, NM(112), SITE(66815)), 0.0)) / 2.0)) : get(c2_50293, NM(157), SITE(66816)))); })}) : (truthy(({ const Value t101799 = G.TOLD_223; ({ const Value t101800[] = {i_50291}; invoke(t101799, NM(58), SITE(66820), t101800, uint32_t(1)); }); })) ? listed({Value((num(get(D10_50294, NM(7), SITE(66818))) - 4.0)), add(get(D10_50294, NM(7), SITE(66819)), Value(4.0))}) : null));
}
// mat5 13226
Value f7685(Value q2_52404, Value a2_52405, Value css12_52399, Value mixc17_52400, Value K_52397, Value z_52398, Value L3_52401, double dark5_52402) { if (missing(a2_52405)) a2_52405 = Value(1.0); 
return ({ const Value t106381[] = {({ const Value t106382[] = {({ const Value t106383 = K_52397; ({ const Value t106384[] = {z_52398, ({ const Value t106385 = L3_52401; ({ const Value t106386[] = {q2_52404}; invoke(t106385, NM(296), SITE(70406), t106386, uint32_t(1)); }); })}; invoke(t106383, NM(312), SITE(70407), t106384, uint32_t(2)); }); }), get(L3_52401, NM(79), SITE(70408)), Value(dark5_52402)}; call(mixc17_52400, undefined, t106382, uint32_t(3)); }), a2_52405}; call(css12_52399, undefined, t106381, uint32_t(2)); });
}
Value w7685(const Call& c) { (void)c; const Value css12_52399 = c.fn->held_()[0]; const Value mixc17_52400 = c.fn->held_()[1]; const Value K_52397 = c.fn->held_()[2]; const Value z_52398 = c.fn->held_()[3]; const Value L3_52401 = c.fn->held_()[4]; const double dark5_52402 = num(c.fn->held_()[5]); return Value(f7685(c[0], c[1], css12_52399, mixc17_52400, K_52397, z_52398, L3_52401, dark5_52402)); }
// spikes 13253
Value w7690(const Call& c) { (void)c;     Value P15_52426 = c[0]; Value l_52427 = c[1]; Value q2_52428 = c[2]; 
const Value t106449 = P15_52426; needObject(t106449); Value c2_52429 = get(t106449, NM(159), SITE(70438));
(void)({ const Value t106450 = c2_52429; invoke(t106450, NM(179), SITE(70439), nullptr, uint32_t(0)); });
for (Walk t106451(l_52427); t106451.next();) { const Value t106452 = listOf(t106451.now()); Value a2_52430 = element(t106452, 0.0); Value b_52431 = element(t106452, 1.0); Value w_52432 = element(t106452, 2.0); Value h4_52433 = element(t106452, 3.0);
{
(void)({ const Value t106453 = c2_52429; ({ const Value t106454[] = {({ const Value t106455 = P15_52426; ({ const Value t106456[] = {Value((num(a2_52430) - (num(w_52432) / 2.0)))}; invoke(t106455, NM(113), SITE(70440), t106456, uint32_t(1)); }); }), ({ const Value t106457 = P15_52426; ({ const Value t106458[] = {b_52431}; invoke(t106457, NM(270), SITE(70441), t106458, uint32_t(1)); }); })}; invoke(t106453, NM(186), SITE(70442), t106454, uint32_t(2)); }); });
(void)({ const Value t106459 = c2_52429; ({ const Value t106460[] = {({ const Value t106461 = P15_52426; ({ const Value t106462[] = {Value((num(a2_52430) - (num(w_52432) * 0.4)))}; invoke(t106461, NM(113), SITE(70443), t106462, uint32_t(1)); }); }), ({ const Value t106463 = P15_52426; ({ const Value t106464[] = {add(b_52431, Value((num(h4_52433) * 0.34)))}; invoke(t106463, NM(270), SITE(70444), t106464, uint32_t(1)); }); })}; invoke(t106459, NM(185), SITE(70445), t106460, uint32_t(2)); }); });
(void)({ const Value t106465 = c2_52429; ({ const Value t106466[] = {({ const Value t106467 = P15_52426; ({ const Value t106468[] = {Value((num(a2_52430) - (num(w_52432) * 0.62)))}; invoke(t106467, NM(113), SITE(70446), t106468, uint32_t(1)); }); }), ({ const Value t106469 = P15_52426; ({ const Value t106470[] = {add(b_52431, Value((num(h4_52433) * 0.36)))}; invoke(t106469, NM(270), SITE(70447), t106470, uint32_t(1)); }); })}; invoke(t106465, NM(185), SITE(70448), t106466, uint32_t(2)); }); });
(void)({ const Value t106471 = c2_52429; ({ const Value t106472[] = {({ const Value t106473 = P15_52426; ({ const Value t106474[] = {a2_52430}; invoke(t106473, NM(113), SITE(70449), t106474, uint32_t(1)); }); }), ({ const Value t106475 = P15_52426; ({ const Value t106476[] = {add(b_52431, h4_52433)}; invoke(t106475, NM(270), SITE(70450), t106476, uint32_t(1)); }); })}; invoke(t106471, NM(185), SITE(70451), t106472, uint32_t(2)); }); });
(void)({ const Value t106477 = c2_52429; ({ const Value t106478[] = {({ const Value t106479 = P15_52426; ({ const Value t106480[] = {add(a2_52430, Value((num(w_52432) * 0.62)))}; invoke(t106479, NM(113), SITE(70452), t106480, uint32_t(1)); }); }), ({ const Value t106481 = P15_52426; ({ const Value t106482[] = {add(b_52431, Value((num(h4_52433) * 0.36)))}; invoke(t106481, NM(270), SITE(70453), t106482, uint32_t(1)); }); })}; invoke(t106477, NM(185), SITE(70454), t106478, uint32_t(2)); }); });
(void)({ const Value t106483 = c2_52429; ({ const Value t106484[] = {({ const Value t106485 = P15_52426; ({ const Value t106486[] = {add(a2_52430, Value((num(w_52432) * 0.4)))}; invoke(t106485, NM(113), SITE(70455), t106486, uint32_t(1)); }); }), ({ const Value t106487 = P15_52426; ({ const Value t106488[] = {add(b_52431, Value((num(h4_52433) * 0.34)))}; invoke(t106487, NM(270), SITE(70456), t106488, uint32_t(1)); }); })}; invoke(t106483, NM(185), SITE(70457), t106484, uint32_t(2)); }); });
(void)({ const Value t106489 = c2_52429; ({ const Value t106490[] = {({ const Value t106491 = P15_52426; ({ const Value t106492[] = {add(a2_52430, Value((num(w_52432) / 2.0)))}; invoke(t106491, NM(113), SITE(70458), t106492, uint32_t(1)); }); }), ({ const Value t106493 = P15_52426; ({ const Value t106494[] = {b_52431}; invoke(t106493, NM(270), SITE(70459), t106494, uint32_t(1)); }); })}; invoke(t106489, NM(185), SITE(70460), t106490, uint32_t(2)); }); });
(void)({ const Value t106495 = c2_52429; invoke(t106495, NM(184), SITE(70461), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106498 = ({ const Value t106496 = P15_52426; ({ const Value t106497[] = {q2_52428}; invoke(t106496, NM(193), SITE(70462), t106497, uint32_t(1)); }); }); set(c2_52429, NM(27), t106498, SITE(70463)); t106498; });
(void)({ const Value t106499 = c2_52429; invoke(t106499, NM(181), SITE(70464), nullptr, uint32_t(0)); });
if (less(get(P15_52426, NM(264), SITE(70465)), Value(1.2), 1)) {
{
(void)({ const Value t106500 = get(P15_52426, NM(383), SITE(70466)); set(c2_52429, NM(178), t106500, SITE(70467)); t106500; });
(void)({ const double t106501 = 0.7; set(c2_52429, NM(182), Value(t106501), SITE(70468)); t106501; });
(void)({ const Value t106502 = c2_52429; invoke(t106502, NM(183), SITE(70469), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13349
Value w7697(const Call& c) { (void)c;   const Value k_52456 = c.fn->held_()[0];  Value v_52458 = c[0]; 
return Value((num(v_52458) * num(k_52456)));
}
// plane 14105
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value K_52886 = c[0]; Value i_52887 = c[1]; Value B13_52888 = c[2]; Value T5_52889 = c[3]; Value box10_52890 = c[4]; 
const Value t107587 = K_52886; needObject(t107587); Value L3_52891 = get(t107587, NM(191), SITE(71201)); Value c2_52892 = get(t107587, NM(159), SITE(71202)); Value W9_52893 = G.PLANE_642; Value F6_52894 = ({ const Value t107588[] = {Value(22.0)}; call(box10_52890, undefined, t107588, uint32_t(1)); }); Value P15_52895 = get(T5_52889, NM(677), SITE(71203)); Value ochre_52896 = G.PLASTER_660; Value white2_52897 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t107589(listed({Value((-1.0)), Value(1.0)})); t107589.next();) { Value e_52898 = t107589.now();
{
(void)({ const Value t107590 = c2_52892; invoke(t107590, NM(179), SITE(71204), nullptr, uint32_t(0)); });
(void)({ const Value t107591 = c2_52892; ({ const Value t107592[] = {({ const Value t107593 = B13_52888; ({ const Value t107594[] = {Value(0.0)}; invoke(t107593, NM(113), SITE(71205), t107594, uint32_t(1)); }); }), ({ const Value t107595 = B13_52888; ({ const Value t107596[] = {get(W9_52893, NM(913), SITE(71206))}; invoke(t107595, NM(270), SITE(71207), t107596, uint32_t(1)); }); })}; invoke(t107591, NM(186), SITE(71208), t107592, uint32_t(2)); }); });
(void)({ const Value t107597 = c2_52892; ({ const Value t107598[] = {({ const Value t107599 = B13_52888; ({ const Value t107600[] = {Value((num(e_52898) * num(get(W9_52893, NM(622), SITE(71209)))))}; invoke(t107599, NM(113), SITE(71210), t107600, uint32_t(1)); }); }), ({ const Value t107601 = B13_52888; ({ const Value t107602[] = {get(W9_52893, NM(913), SITE(71211))}; invoke(t107601, NM(270), SITE(71212), t107602, uint32_t(1)); }); })}; invoke(t107597, NM(185), SITE(71213), t107598, uint32_t(2)); }); });
(void)({ const Value t107603 = c2_52892; ({ const Value t107604[] = {({ const Value t107605 = F6_52894; ({ const Value t107606[] = {Value((num(e_52898) * num(get(W9_52893, NM(622), SITE(71214)))))}; invoke(t107605, NM(113), SITE(71215), t107606, uint32_t(1)); }); }), ({ const Value t107607 = F6_52894; ({ const Value t107608[] = {get(W9_52893, NM(913), SITE(71216))}; invoke(t107607, NM(270), SITE(71217), t107608, uint32_t(1)); }); })}; invoke(t107603, NM(185), SITE(71218), t107604, uint32_t(2)); }); });
(void)({ const Value t107609 = c2_52892; ({ const Value t107610[] = {({ const Value t107611 = F6_52894; ({ const Value t107612[] = {Value(0.0)}; invoke(t107611, NM(113), SITE(71219), t107612, uint32_t(1)); }); }), ({ const Value t107613 = F6_52894; ({ const Value t107614[] = {get(W9_52893, NM(913), SITE(71220))}; invoke(t107613, NM(270), SITE(71221), t107614, uint32_t(1)); }); })}; invoke(t107609, NM(185), SITE(71222), t107610, uint32_t(2)); }); });
(void)({ const Value t107615 = c2_52892; invoke(t107615, NM(184), SITE(71223), nullptr, uint32_t(0)); });
(void)({ const Value t107621 = ({ const Value t107616 = K_52886; ({ const Value t107617[] = {({ const Value t107618 = K_52886; ({ const Value t107619[] = {({ const Value t107620[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_52895, undefined, t107620, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_52891, NM(223), SITE(71224)))))}; invoke(t107618, NM(263), SITE(71225), t107619, uint32_t(3)); }); })}; invoke(t107616, NM(262), SITE(71226), t107617, uint32_t(1)); }); }); set(c2_52892, NM(27), t107621, SITE(71227)); t107621; });
(void)({ const Value t107622 = c2_52892; invoke(t107622, NM(181), SITE(71228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107623 = B13_52888; ({ const Value t107624[] = {listed({listed({Value((-num(get(W9_52893, NM(622), SITE(71229))))), get(W9_52893, NM(913), SITE(71230))}), listed({Value((-num(get(W9_52893, NM(622), SITE(71231))))), ({ Value t107625 = get(W9_52893, NM(913), SITE(71232)); add(t107625, get(W9_52893, NM(558), SITE(71233))); })}), listed({Value((-num(get(W9_52893, NM(6), SITE(71234))))), ({ Value t107626 = get(W9_52893, NM(913), SITE(71235)); add(t107626, get(W9_52893, NM(1729), SITE(71236))); })}), listed({get(W9_52893, NM(6), SITE(71237)), ({ Value t107627 = get(W9_52893, NM(913), SITE(71238)); add(t107627, get(W9_52893, NM(1729), SITE(71239))); })}), listed({get(W9_52893, NM(622), SITE(71240)), ({ Value t107628 = get(W9_52893, NM(913), SITE(71241)); add(t107628, get(W9_52893, NM(558), SITE(71242))); })}), listed({get(W9_52893, NM(622), SITE(71243)), get(W9_52893, NM(913), SITE(71244))})}), ({ const Value t107629[] = {ochre_52896}; call(P15_52895, undefined, t107629, uint32_t(1)); })}; invoke(t107623, NM(306), SITE(71245), t107624, uint32_t(2)); }); });
(void)({ const Value t107630 = B13_52888; ({ const Value t107631[] = {listed({listed({listed({Value(((-num(get(W9_52893, NM(622), SITE(71246)))) + 0.3)), add(get(W9_52893, NM(913), SITE(71247)), Value(0.12))}), listed({Value((num(get(W9_52893, NM(622), SITE(71248))) - 0.3)), add(get(W9_52893, NM(913), SITE(71249)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_52893, NM(913), SITE(71250)), Value(0.4))}), listed({Value(9.0), add(get(W9_52893, NM(913), SITE(71251)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t107632[] = {white2_52897}; call(P15_52895, undefined, t107632, uint32_t(1)); })}; invoke(t107630, NM(275), SITE(71252), t107631, uint32_t(4)); }); });
if (less(get(L3_52891, NM(223), SITE(71253)), Value(0.01), 1)) {
{
(void)({ const Value t107635 = ({ const Value t107633 = K_52886; ({ const Value t107634[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_52891, NM(223), SITE(71254))))))}; invoke(t107633, NM(262), SITE(71255), t107634, uint32_t(2)); }); }); set(c2_52892, NM(27), t107635, SITE(71256)); t107635; });
{ double e_52899 = (-12.0);
for (; (e_52899 <= 12.0); (void)(e_52899 = (e_52899 + 4.0))) {
(void)({ const Value t107637 = c2_52892; ({ const Value t107638[] = {({ const Value t107639 = B13_52888; ({ const Value t107640[] = {Value(e_52899)}; invoke(t107639, NM(113), SITE(71257), t107640, uint32_t(1)); }); }), ({ const Value t107641 = B13_52888; ({ const Value t107642[] = {Value((num(get(W9_52893, NM(913), SITE(71258))) - 0.06))}; invoke(t107641, NM(270), SITE(71259), t107642, uint32_t(1)); }); }), Value((1.2 * num(get(B13_52888, NM(264), SITE(71260))))), Value(1.6)}; invoke(t107637, NM(46), SITE(71261), t107638, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// shop 14260
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_52996 = c[0]; Value i_52997 = c[1]; Value B13_52998 = c[2]; Value T5_52999 = c[3]; 
Value P15_53000 = get(T5_52999, NM(677), SITE(71421)); const Value t107938 = ({ const Value t107937[] = {i_52997}; call(G.familyOf_626, undefined, t107937, uint32_t(1)); }); needObject(t107938); Value alp2_53001 = get(t107938, NM(660), SITE(71422)); Value wall5_53002 = get(t107938, NM(366), SITE(71423)); Value tile_53003 = get(t107938, NM(1685), SITE(71424)); Value ridge8_53004 = get(t107938, NM(1106), SITE(71425)); double e0_53005 = (truthy(alp2_53001) ? 6.4 : 5.5); Value door4_53006 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t107939 = K_52996; needObject(t107939); Value L3_53007 = get(t107939, NM(191), SITE(71426));
(void)({ const Value t107940 = B13_52998; ({ const Value t107941[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t107942[] = {wall5_53002}; call(P15_53000, undefined, t107942, uint32_t(1)); })}; invoke(t107940, NM(244), SITE(71427), t107941, uint32_t(5)); }); });
(void)({ const Value t107943 = B13_52998; ({ const Value t107944[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t107945[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_53000, undefined, t107945, uint32_t(1)); }), Value(false)}; invoke(t107943, NM(244), SITE(71428), t107944, uint32_t(6)); }); });
(void)({ const Value t107946 = B13_52998; ({ const Value t107947[] = {listed({listed({Value((-e0_53005)), Value(5.8)}), listed({Value(((-e0_53005) + 0.2)), ridge8_53004}), listed({Value((e0_53005 - 0.2)), ridge8_53004}), listed({Value(e0_53005), Value(5.8)})}), ({ const Value t107948[] = {tile_53003}; call(P15_53000, undefined, t107948, uint32_t(1)); })}; invoke(t107946, NM(306), SITE(71429), t107947, uint32_t(2)); }); });
(void)({ const Value t107949 = B13_52998; ({ const Value t107950[] = {Value(2.9), Value((num(ridge8_53004) - 0.4)), Value(0.8), Value(1.5), ({ const Value t107951[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_53000, undefined, t107951, uint32_t(1)); })}; invoke(t107949, NM(244), SITE(71430), t107950, uint32_t(5)); }); });
if (less(get(B13_52998, NM(264), SITE(71431)), Value(6.0), 1)) {
(void)({ const Value t107952 = B13_52998; ({ const Value t107953[] = {({ const Value t107956 = ({ const Value t107954 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t107955[] = {Value(function(w7819, "", 1, {ridge8_53004}, 2))}; invoke(t107954, NM(53), SITE(71432), t107955, uint32_t(1)); }); }); ({ const Value t107957[] = {Value(function(w7820, "", 1, {}, 2))}; invoke(t107956, NM(16), SITE(71433), t107957, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t107952, NM(275), SITE(71434), t107953, uint32_t(3)); }); });
}
(void)({ const Value t107958 = T5_52999; ({ const Value t107959[] = {B13_52998}; invoke(t107958, NM(445), SITE(71435), t107959, uint32_t(1)); }); });
{ double n3_53012 = 0.0;
for (; (n3_53012 < 3.0); (n3_53012 = (n3_53012 + 1.0))) {
{
double x_53013 = ((-3.9) + (n3_53012 * 3.1));
(void)({ const Value t107961 = B13_52998; ({ const Value t107962[] = {Value(x_53013), Value(3.95), Value(1.3), Value(1.35), ({ const Value t107963[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_53000, undefined, t107963, uint32_t(1)); })}; invoke(t107961, NM(244), SITE(71436), t107962, uint32_t(5)); }); });
(void)({ const Value t107964 = B13_52998; ({ const Value t107965[] = {Value((x_53013 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f7818(n3_53012, K_52996, P15_53000, L3_53007), Value(false)}; invoke(t107964, NM(244), SITE(71437), t107965, uint32_t(6)); }); });
(void)({ const Value t107966 = B13_52998; ({ const Value t107967[] = {listed({listed({listed({Value((x_53013 + 0.65)), Value(4.05)}), listed({Value((x_53013 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t107966, NM(275), SITE(71438), t107967, uint32_t(2)); }); });
for (Walk t107968(listed({Value((x_53013 - 0.5)), Value((x_53013 + 1.3))})); t107968.next();) { Value q2_53014 = t107968.now();
(void)({ const Value t107969 = B13_52998; ({ const Value t107970[] = {q2_53014, Value(3.95), Value(0.5), Value(1.35), ({ const Value t107971[] = {door4_53006}; call(P15_53000, undefined, t107971, uint32_t(1)); })}; invoke(t107969, NM(244), SITE(71439), t107970, uint32_t(5)); }); });
}
(void)({ const Value t107972 = B13_52998; ({ const Value t107973[] = {Value((x_53013 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t107974[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_53000, undefined, t107974, uint32_t(1)); })}; invoke(t107972, NM(244), SITE(71440), t107973, uint32_t(5)); }); });
{ double e_53015 = 0.0;
for (; (e_53015 < 6.0); (e_53015 = (e_53015 + 1.0))) {
(void)({ const Value t107976 = B13_52998; ({ const Value t107977[] = {Value(((x_53013 + 0.1) + (e_53015 * 0.24))), Value(3.95), Value(0.1), ({ const Value t107978[] = {(truthy(double(i32(e_53015) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_53000, undefined, t107978, uint32_t(1)); })}; invoke(t107976, NM(261), SITE(71441), t107977, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_53001)) {
{
(void)({ const Value t107979 = B13_52998; ({ const Value t107980[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t107981[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_53000, undefined, t107981, uint32_t(1)); })}; invoke(t107979, NM(244), SITE(71442), t107980, uint32_t(5)); }); });
if (less(get(B13_52998, NM(264), SITE(71443)), Value(6.0), 1)) {
(void)({ const Value t107982 = B13_52998; ({ const Value t107983[] = {({ const Value t107984 = global(NM(174), SITE(71444)); ({ const Value t107985[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w7821, "", 2, {}, 2))}; invoke(t107984, NM(130), SITE(71445), t107985, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t107982, NM(275), SITE(71446), t107983, uint32_t(3)); }); });
}
{ double e_53018 = 0.0;
for (; (e_53018 < 24.0); (e_53018 = (e_53018 + 1.0))) {
(void)({ const Value t107987 = B13_52998; ({ const Value t107988[] = {Value(((-4.6) + (e_53018 * 0.4))), Value((3.92 + (0.05 * double(i32(e_53018) & i32(1.0))))), Value(0.15), ({ const Value t107989[] = {(truthy(Jmod(e_53018, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_53000, undefined, t107989, uint32_t(1)); })}; invoke(t107987, NM(261), SITE(71447), t107988, uint32_t(4)); }); });
} }
for (Walk t107990(listed({Value((-4.8)), Value(4.65)})); t107990.next();) { Value x_53019 = t107990.now();
(void)({ const Value t107991 = B13_52998; ({ const Value t107992[] = {x_53019, Value(3.05), Value(0.15), Value(2.8), ({ const Value t107993[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_53000, undefined, t107993, uint32_t(1)); }), Value(false)}; invoke(t107991, NM(244), SITE(71448), t107992, uint32_t(6)); }); });
}
}
}
(void)({ const Value t107994 = B13_52998; ({ const Value t107995[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t107996[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_53000, undefined, t107996, uint32_t(1)); })}; invoke(t107994, NM(244), SITE(71449), t107995, uint32_t(5)); }); });
(void)({ const Value t107997 = B13_52998; ({ const Value t107998[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t107999[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_53000, undefined, t107999, uint32_t(1)); })}; invoke(t107997, NM(244), SITE(71450), t107998, uint32_t(5)); }); });
for (Walk t108000(listed({Value(5.6), Value(10.0)})); t108000.next();) { Value x_53020 = t108000.now();
{
bool open11_53021 = less(x_53020, Value(6.0), 0);
(void)({ const Value t108001 = B13_52998; ({ const Value t108002[] = {x_53020, Value(0.0), Value(3.6), Value(3.1), ({ const Value t108003[] = {(open11_53021 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door4_53006)}; call(P15_53000, undefined, t108003, uint32_t(1)); })}; invoke(t108001, NM(244), SITE(71451), t108002, uint32_t(5)); }); });
if (open11_53021) {
{
(void)({ const Value t108004 = B13_52998; ({ const Value t108005[] = {add(x_53020, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108006[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_53000, undefined, t108006, uint32_t(1)); }), Value(false)}; invoke(t108004, NM(244), SITE(71452), t108005, uint32_t(6)); }); });
(void)({ const Value t108007 = B13_52998; ({ const Value t108008[] = {add(x_53020, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108009[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_53000, undefined, t108009, uint32_t(1)); }), Value(false)}; invoke(t108007, NM(244), SITE(71453), t108008, uint32_t(6)); }); });
(void)({ const Value t108010 = B13_52998; ({ const Value t108011[] = {listed({listed({add(x_53020, Value(0.5)), Value(1.75)}), listed({add(x_53020, Value(0.55)), Value(2.1)}), listed({add(x_53020, Value(1.1)), Value(2.2)}), listed({add(x_53020, Value(1.4)), Value(2.6)}), listed({add(x_53020, Value(2.4)), Value(2.6)}), listed({add(x_53020, Value(2.75)), Value(2.2)}), listed({add(x_53020, Value(3.05)), Value(2.1)}), listed({add(x_53020, Value(3.05)), Value(1.75)})}), ({ const Value t108012[] = {({ Value t108013 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t108013, Jmod(num(get(i_52997, NM(136), SITE(71454))), 3.0)); })}; call(P15_53000, undefined, t108012, uint32_t(1)); })}; invoke(t108010, NM(306), SITE(71455), t108011, uint32_t(2)); }); });
for (Walk t108014(listed({add(x_53020, Value(1.0)), add(x_53020, Value(2.6))})); t108014.next();) { Value q2_53022 = t108014.now();
(void)({ const Value t108015 = B13_52998; ({ const Value t108016[] = {q2_53022, Value(1.75), Value(0.28), ({ const Value t108017[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_53000, undefined, t108017, uint32_t(1)); })}; invoke(t108015, NM(261), SITE(71456), t108016, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t108018 = B13_52998; ({ const Value t108019[] = {({ const Value t108020 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t108021[] = {Value(function(w7822, "", 1, {x_53020}, 2))}; invoke(t108020, NM(16), SITE(71457), t108021, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t108018, NM(275), SITE(71458), t108019, uint32_t(3)); }); });
}
}
}
(void)({ const Value t108022 = B13_52998; ({ const Value t108023[] = {TX(6642), Value(9.7), Value(3.36), Value(0.44), ({ const Value t108024 = K_52996; ({ const Value t108025[] = {({ const Value t108026[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_53000, undefined, t108026, uint32_t(1)); })}; invoke(t108024, NM(262), SITE(71459), t108025, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108022, NM(39), SITE(71460), t108023, uint32_t(7)); }); });
{ double q2_53024 = 0.0;
for (; (q2_53024 < 4.0); (q2_53024 = (q2_53024 + 1.0))) {
(void)({ const Value t108028 = B13_52998; ({ const Value t108029[] = {Value(14.6), Value((q2_53024 * 0.24)), Value(0.8), Value(0.24), ({ const Value t108030[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_53000, undefined, t108030, uint32_t(1)); })}; invoke(t108028, NM(244), SITE(71461), t108029, uint32_t(5)); }); });
} }
(void)({ const Value t108031 = B13_52998; ({ const Value t108032[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t108033[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_53000, undefined, t108033, uint32_t(1)); })}; invoke(t108031, NM(306), SITE(71462), t108032, uint32_t(2)); }); });
(void)({ const Value t108034 = B13_52998; ({ const Value t108035[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t108036[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_53000, undefined, t108036, uint32_t(1)); }), Value(false)}; invoke(t108034, NM(306), SITE(71463), t108035, uint32_t(3)); }); });
return undefined;
}
// function 14400
Value w7843(const Call& c) { (void)c;   const Value L3_53092 = c.fn->held_()[0];  Value v_53113 = c[0]; 
return (less(get(L3_53092, NM(223), SITE(71662)), Value(0.1), 1) ? add(v_53113, Value(((255.0 - num(v_53113)) * 0.45))) : Value((num(v_53113) * 0.55)));
}
// top3 15085
double f7903(Value a2_53463, double h4_53448, Value i_53439) { Globals& G = *now_; 
return ((h4_53448 + (7.0 * num(({ const Value t109230[] = {get(i_53439, NM(136), SITE(72274)), Value(3.0), Value((num(a2_53463) * 5.0))}; call(G.noise_260, undefined, t109230, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_53463)), 1.9)));
}
// function 17744
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value K_54701 = c[0]; Value i_54702 = c[1]; Value T5_54703 = c[2]; 
return ({ const Value t113220 = G.sights3_714; ({ const Value t113221[] = {K_54701, i_54702, T5_54703}; invoke(t113220, NM(2731), SITE(74937), t113221, uint32_t(3)); }); });
}
// dusk 18642
Value w8146(const Call& c) { (void)c;     Value e_55181 = c[0]; 
return Value(less(get(e_55181, NM(223), SITE(75526)), Value(0.25), 1));
}
// umbrella 19108
Value w8170(const Call& c) { (void)c;     Value P15_55224 = c[0]; Value a2_55225 = c[1]; Value h4_55226 = c[2]; Value w_55227 = c[3]; Value q2_55228 = c[4]; 
(void)({ const Value t114182 = P15_55224; ({ const Value t114183[] = {listed({listed({listed({a2_55225, Value(0.0)}), listed({a2_55225, h4_55226})})}), get(P15_55224, NM(268), SITE(75557)), Value(1.0)}; invoke(t114182, NM(275), SITE(75558), t114183, uint32_t(3)); }); });
(void)({ const Value t114184 = P15_55224; ({ const Value t114185[] = {listed({listed({Value((num(a2_55225) - num(w_55227))), Value((num(h4_55226) - 0.5))}), listed({Value((num(a2_55225) - (num(w_55227) * 0.5))), Value((num(h4_55226) - 0.05))}), listed({a2_55225, add(h4_55226, Value(0.15))}), listed({add(a2_55225, Value((num(w_55227) * 0.5))), Value((num(h4_55226) - 0.05))}), listed({add(a2_55225, w_55227), Value((num(h4_55226) - 0.5))})}), q2_55228}; invoke(t114184, NM(274), SITE(75559), t114185, uint32_t(2)); }); });
return undefined;
}
// function 20301
Value w8263(const Call& c) { (void)c;   const Value r_55748 = c.fn->held_()[0]; const Value a2_55744 = c.fn->held_()[1]; const Value b_55745 = c.fn->held_()[2]; const Value c2_55746 = c.fn->held_()[3]; Box* n3_55747 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_55752 = c[0]; 
return Value(less(f8260(a2_55744, b_55745, c2_55746, n3_55747), p_55752, 0));
}
// again2 21248
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value o_55849 = c[0]; Value others_55850 = c[1]; 
Value l_55851 = ({ const Value t115711[] = {o_55849}; call(G.carried_853, undefined, t115711, uint32_t(1)); });
return ({ const bool t115714 = !!truthy(element(G.RARE_851, l_55851)); !t115714 ? Value(t115714) : ({ const Value t115712 = others_55850; ({ const Value t115713[] = {Value(function(w8290, "", 1, {o_55849, l_55851}, 2))}; invoke(t115712, NM(56), SITE(76444), t115713, uint32_t(1)); }); }); });
}
// leaf 21348
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55930 = c[0]; Value w_55931 = c[1]; Value h4_55932 = c[2]; 
(void)({ const Value t115856 = P15_55930; ({ const Value t115857[] = {({ const Value t115858[] = {Value((-5.0)), Value((-5.0)), add(w_55931, Value(5.0)), add(h4_55932, Value(5.0))}; call(G.bx_858, undefined, t115858, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t115856, NM(201), SITE(76491), t115857, uint32_t(2)); }); });
(void)({ const Value t115859[] = {P15_55930, w_55931, h4_55932, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_863, undefined, t115859, uint32_t(6)); });
return undefined;
}
// has3 21370
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_55946 = c[0]; 
return Value(!!truthy(element(G.PICS_867, kind3_55946)));
}
// function 23492
Value w8429(const Call& c) { (void)c;   const Value s2_56313 = c.fn->held_()[0];  Value o_56340 = c[0]; 
return Value(({ Value t116907 = get(o_56340, NM(78), SITE(77468)); less(t116907, Value((num(s2_56313) - 500.0)), 0); }));
}
// do 23935
Value w8478(const Call& c) { (void)c;   const Value T5_56586 = c.fn->held_()[0];  Value q2_56589 = c[0]; 
(void)({ const double t117558 = 1.0; set(q2_56589, NM(224), Value(t117558), SITE(78161)); t117558; });
(void)({ const Value t117559 = get(T5_56586, NM(1366), SITE(78162)); ({ const Value t117560[] = {q2_56589, ({ const Value t117561 = get(T5_56586, NM(1366), SITE(78163)); ({ const Value t117562[] = {Value(2.0)}; invoke(t117561, NM(1357), SITE(78164), t117562, uint32_t(1)); }); }), TX(6810)}; invoke(t117559, NM(2750), SITE(78165), t117560, uint32_t(3)); }); });
return undefined;
}
// strip 24739
Value w8559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_56993 = c[0]; Value t1_56994 = c[1]; Value o_56995 = c[2]; 
Value a2_56996 = get(self, NM(1468), SITE(79058)); Value i_56997 = ({ const Value t118469[] = {Value(Jround((num(t0_56993) / G.STEP2_1024))), Value(0.0), Value(G.SEE_1025)}; call(G.clamp4_255, undefined, t118469, uint32_t(3)); }); Value j_56998 = ({ const Value t118470[] = {Value(std::ceil((num(t1_56994) / G.STEP2_1024))), i_56997, Value(G.SEE_1025)}; call(G.clamp4_255, undefined, t118470, uint32_t(3)); });
double lo_56999 = 99.0; double hi_57000 = (-99.0);
{ Value k_57006 = i_56997;
for (; less(k_57006, j_56998, 2); (k_57006 = Value((num(k_57006) + 1.0)))) {
{
(void)(lo_56999 = ({ double t118472 = lo_56999; Jmin(t118472, num(element(a2_56996, k_57006))); }));
(void)(hi_57000 = ({ double t118473 = hi_57000; Jmax(t118473, num(element(a2_56996, k_57006))); }));
}
} }
if (truthy(({ const Value t118480 = ({ const Value t118474 = o_56995; !truthy(t118474) ? t118474 : Value(less(get(o_56995, NM(144), SITE(79059)), Value(0.0), 1)); }); !truthy(t118480) ? t118480 : Value((less(t0_56993, Value(1.2), 0) || (std::fabs(({ Value t118479 = ({ const Value t118475 = self; ({ const Value t118476[] = {get(self, NM(548), SITE(79060))}; invoke(t118475, NM(8), SITE(79061), t118476, uint32_t(1)); }); }); (num(t118479) - num(({ const Value t118477 = self; ({ const Value t118478[] = {get(self, NM(2807), SITE(79062))}; invoke(t118477, NM(8), SITE(79063), t118478, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_57007 = ({ const Value t118481 = self; ({ const Value t118482[] = {get(self, NM(548), SITE(79064))}; invoke(t118481, NM(8), SITE(79065), t118482, uint32_t(1)); }); });
(void)(lo_56999 = ({ double t118483 = lo_56999; Jmin(Jmin(t118483, num(g_57007)), Jmax(num(element(a2_56996, 0.0)), num(g_57007))); }));
(void)(hi_57000 = ({ double t118484 = hi_57000; Jmax(Jmax(t118484, num(g_57007)), Jmin(num(element(a2_56996, 0.0)), num(g_57007))); }));
}
}
Value h4_57001 = ({ const Value t118485[] = {get(self, NM(561), SITE(79066))}; call(G.halfOf_1016, undefined, t118485, uint32_t(1)); }); Value q2_57002 = get(get(self, NM(561), SITE(79067)), NM(495), SITE(79068)); Value z_57003 = ({ const Value t118486 = get(get(self, NM(561), SITE(79069)), NM(4), SITE(79070)); ({ const Value t118487[] = {(truthy(o_56995) ? get(o_56995, NM(78), SITE(79071)) : get(get(self, NM(561), SITE(79072)), NM(78), SITE(79073)))}; invoke(t118486, NM(146), SITE(79074), t118487, uint32_t(1)); }); }); double e_57004 = (truthy(({ const Value t118494 = ({ const Value t118492 = o_56995; !truthy(t118492) ? t118492 : Value(!equal(get(self, NM(163), SITE(79079)), null)); }); !truthy(t118494) ? t118494 : Value(({ double t118493 = lo_56999; (t118493 > (num(get(q2_57002, NM(145), SITE(79080))) - 0.5)); })); })) ? ({ Value t118491 = ({ double t118490 = ({ double t118489 = G.LANE_263; (t118489 * ({ Value t118488 = get(z_57003, NM(145), SITE(79075)); (num(t118488) - num(get(q2_57002, NM(145), SITE(79076)))); })); }); add(Value(t118490), get(z_57003, NM(1341), SITE(79077))); }); (num(t118491) - num(get(q2_57002, NM(1341), SITE(79078)))); }) : 0.0);
double off3_57005 = (({ Value t118495 = get(get(self, NM(561), SITE(79081)), NM(109), SITE(79082)); less(t118495, Value(Jmax((num(t1_56994) * num(get(get(self, NM(561), SITE(79083)), NM(187), SITE(79084)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1403), {Value((((({ double t118497 = G.OURS_264; (t118497 + ({ double t118496 = G.LANE_263; (t118496 * lo_56999); })); }) - num(h4_57001)) + e_57004) - off3_57005)), add(add(Value(({ double t118499 = G.OURS_264; (t118499 + ({ double t118498 = G.LANE_263; (t118498 * hi_57000); })); })), h4_57001), Value(e_57004)), t1_56994});
}
// lick 26948
Value w8697(const Call& c) { Globals& G = *now_; (void)c;     Value t_57895 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t121506[] = {Value((num(t_57895) * 3.0))}; call(G.sin2_1065, undefined, t121506, uint32_t(1)); })))))}), G.E_1079, Value((0.08 * num(({ const Value t121507[] = {Value((num(t_57895) * 3.0))}; call(G.sin2_1065, undefined, t121507, uint32_t(1)); }))))});
}
// fan 27013
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value t_57936 = c[0]; 
return made(SHAPE(1436), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t121566[] = {Value((num(t_57936) * 13.0))}; call(G.sin2_1065, undefined, t121566, uint32_t(1)); })))))}), G.E_1079, Value((-0.04)), Value((-0.12))});
}
// shiver 27114
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value t_58006 = c[0]; 
return made(SHAPE(1458), {listed({Value((0.18 + (0.012 * num(({ const Value t121694[] = {Value((num(t_58006) * 40.0))}; call(G.sin2_1065, undefined, t121694, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t121695[] = {Value((num(t_58006) * 37.0))}; call(G.sin2_1065, undefined, t121695, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t121696[] = {Value((num(t_58006) * 43.0))}; call(G.sin2_1065, undefined, t121696, uint32_t(1)); })))), Value((0.025 * num(({ const Value t121697[] = {({ const Value t121698[] = {Value((num(t_58006) * 5.0))}; call(G.sin2_1065, undefined, t121698, uint32_t(1)); })}; call(G.abs_1067, undefined, t121697, uint32_t(1)); })))), Value(0.14)});
}
// dustoff 27115
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value t_58007 = c[0]; 
return made(SHAPE(1436), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t121699[] = {Value((num(t_58007) * 12.0))}; call(G.sin2_1065, undefined, t121699, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t121700[] = {Value(((num(t_58007) * 12.0) + 2.0))}; call(G.sin2_1065, undefined, t121700, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// iguanaReady 30400
Value w8846(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1163, NM(1251), SITE(82663)))) {
return undefined;
}
(void)({ const double t122071 = 1.0; set(G.IG_1163, NM(1251), Value(t122071), SITE(82664)); t122071; });
(void)({ Value t122075 = G.IG_1163; ({ const Value t122074 = ({ const Value t122072[] = {({ const Value t122073[] = {get(G.IG_1163, NM(840), SITE(82665)), Value(0.5)}; call(G.smooth_1102, undefined, t122073, uint32_t(2)); })}; call(G.P6_1147, undefined, t122072, uint32_t(1)); }); set(t122075, NM(126), t122074, SITE(82666)); t122074; }); });
(void)({ Value t122079 = G.IG_1163; ({ const Value t122078 = ({ const Value t122076[] = {({ const Value t122077[] = {get(G.IG_1163, NM(584), SITE(82667)), Value(0.55)}; call(G.smooth_1102, undefined, t122077, uint32_t(2)); })}; call(G.P6_1147, undefined, t122076, uint32_t(1)); }); set(t122079, NM(202), t122078, SITE(82668)); t122078; }); });
(void)({ Value t122083 = G.IG_1163; ({ const Value t122082 = ({ const Value t122080[] = {({ const Value t122081[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8847, "", 1, {}, 2)), Value(function(w8848, "", 1, {}, 2))}; call(G.spines_1162, undefined, t122081, uint32_t(5)); })}; call(G.P6_1147, undefined, t122080, uint32_t(1)); }); set(t122083, NM(853), t122082, SITE(82669)); t122082; }); });
Value s2_58233 = TX(2);
{ double i_58236 = 0.0;
for (; (i_58236 < 11.0); (i_58236 = (i_58236 + 1.0))) {
{
double X_58237 = ((-0.4) - (i_58236 * 0.076)); double w_58238 = (0.02 + (0.003 * Jmod(i_58236, 3.0)));
(void)(s2_58233 = ({ Value t122089 = s2_58233; add(t122089, glue({TX(260), Value((X_58237 + w_58238)), TX(231), add(({ const Value t122085[] = {G.TOP2_1159, Value((X_58237 + w_58238))}; call(G.at3_1161, undefined, t122085, uint32_t(2)); }), Value(0.004)), TX(1982), Value((X_58237 - (w_58238 * 0.7))), TX(231), add(({ const Value t122086[] = {G.TOP2_1159, Value((X_58237 - (w_58238 * 0.7)))}; call(G.at3_1161, undefined, t122086, uint32_t(2)); }), Value(0.004)), TX(1982), Value((X_58237 - (w_58238 * 1.3))), TX(231), Value((num(({ const Value t122087[] = {G.LOW2_1160, Value((X_58237 - (w_58238 * 1.3)))}; call(G.at3_1161, undefined, t122087, uint32_t(2)); })) - 0.004)), TX(1982), Value((X_58237 + (w_58238 * 0.4))), TX(231), Value((num(({ const Value t122088[] = {G.LOW2_1160, Value((X_58237 + (w_58238 * 0.4)))}; call(G.at3_1161, undefined, t122088, uint32_t(2)); })) - 0.004)), TX(3777)})); }));
}
} }
(void)({ Value t122092 = G.IG_1163; ({ const Value t122091 = ({ const Value t122090[] = {s2_58233}; call(G.P6_1147, undefined, t122090, uint32_t(1)); }); set(t122092, NM(878), t122091, SITE(82670)); t122091; }); });
(void)(s2_58233 = TX(2));
for (Walk t122093(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t122093.next();) { Value X_58239 = t122093.now();
(void)(s2_58233 = ({ Value t122096 = s2_58233; add(t122096, glue({TX(260), add(X_58239, Value(0.022)), TX(231), ({ const Value t122094[] = {G.TOP2_1159, X_58239}; call(G.at3_1161, undefined, t122094, uint32_t(2)); }), TX(1623), add(X_58239, Value(0.008)), TX(1779), add(X_58239, Value(0.012)), TX(6840), Value((num(X_58239) - 0.012)), TX(1779), Value((num(X_58239) - 0.02)), TX(231), ({ const Value t122095[] = {G.TOP2_1159, X_58239}; call(G.at3_1161, undefined, t122095, uint32_t(2)); }), TX(3777)})); }));
}
(void)({ Value t122099 = G.IG_1163; ({ const Value t122098 = ({ const Value t122097[] = {s2_58233}; call(G.P6_1147, undefined, t122097, uint32_t(1)); }); set(t122099, NM(879), t122098, SITE(82671)); t122098; }); });
return undefined;
}
// lin 31090
Value w8868(const Call& c) { (void)c;     Value v_58308 = c[0]; 
(void)(v_58308 = Value((num(v_58308) / 255.0)));
return Value((less(v_58308, Value(0.04045), 2) ? (num(v_58308) / 12.92) : Jpow((num(add(v_58308, Value(0.055))) / 1.055), 2.4)));
}
// at15 31582
Value f8938(Value l_58595, Value q3_58585, double mid5_58578, Value T5_58584, double far7_58586) { Globals& G = *now_; 
return f820(q3_58585, element(G.YARD_1221, l_58595), Value(mid5_58578), T5_58584, Value(far7_58586), MISSING, undefined, undefined, undefined);
}
// shop 33087
Value w9045(const Call& c) { Globals& G = *now_; (void)c;     Value K_59068 = c[0]; Value i_59069 = c[1]; Value B13_59070 = c[2]; Value T5_59071 = c[3]; 
(void)({ const Value t124315 = B13_59070; ({ const Value t124316[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t124317 = T5_59071; ({ const Value t124318[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t124317, NM(677), SITE(84079), t124318, uint32_t(1)); }); })}; invoke(t124315, NM(244), SITE(84080), t124316, uint32_t(5)); }); });
(void)({ const Value t124319 = B13_59070; ({ const Value t124320[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t124321 = T5_59071; ({ const Value t124322[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t124321, NM(677), SITE(84081), t124322, uint32_t(1)); }); })}; invoke(t124319, NM(306), SITE(84082), t124320, uint32_t(2)); }); });
(void)({ const Value t124323 = B13_59070; ({ const Value t124324[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t124325 = T5_59071; ({ const Value t124326[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t124325, NM(677), SITE(84083), t124326, uint32_t(1)); }); })}; invoke(t124323, NM(244), SITE(84084), t124324, uint32_t(5)); }); });
(void)({ const Value t124327 = B13_59070; ({ const Value t124328[] = {({ const Value t124329 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t124330[] = {Value(function(w9046, "", 1, {}, 2))}; invoke(t124329, NM(16), SITE(84085), t124330, uint32_t(1)); }); })}; invoke(t124327, NM(275), SITE(84086), t124328, uint32_t(1)); }); });
(void)({ const Value t124331 = B13_59070; ({ const Value t124332[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t124333 = T5_59071; ({ const Value t124334[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t124333, NM(677), SITE(84087), t124334, uint32_t(1)); }); })}; invoke(t124331, NM(244), SITE(84088), t124332, uint32_t(5)); }); });
(void)({ const Value t124335 = B13_59070; ({ const Value t124336[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t124337 = T5_59071; ({ const Value t124338[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t124337, NM(677), SITE(84089), t124338, uint32_t(1)); }); })}; invoke(t124335, NM(244), SITE(84090), t124336, uint32_t(5)); }); });
(void)({ const Value t124339 = T5_59071; ({ const Value t124340[] = {B13_59070}; invoke(t124339, NM(445), SITE(84091), t124340, uint32_t(1)); }); });
(void)({ const Value t124341 = B13_59070; ({ const Value t124342[] = {TX(6642), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t124343 = K_59068; ({ const Value t124344[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t124343, NM(262), SITE(84092), t124344, uint32_t(2)); }); })}; invoke(t124341, NM(39), SITE(84093), t124342, uint32_t(5)); }); });
{ double q2_59073 = 0.0;
for (; (q2_59073 < 4.0); (q2_59073 = (q2_59073 + 1.0))) {
(void)({ const Value t124346 = B13_59070; ({ const Value t124347[] = {Value(11.6), Value((q2_59073 * 0.24)), Value(0.8), Value(0.24), ({ const Value t124348 = T5_59071; ({ const Value t124349[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t124348, NM(677), SITE(84094), t124349, uint32_t(1)); }); })}; invoke(t124346, NM(244), SITE(84095), t124347, uint32_t(5)); }); });
} }
(void)({ const Value t124350[] = {B13_59070, T5_59071, listed({listed({TX(6880), Value((-7.4))}), listed({TX(6879), Value(2.3)}), listed({TX(1385), Value(5.0)})})}; call(G.front_1299, undefined, t124350, uint32_t(3)); });
return undefined;
}
// function 38066
static Sleeper g9176(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59506 = c[0]; 
Value a2_59507 = ({ const Value t126058 = S37_59506; ({ const Value t126059[] = {TX(1012), TX(250)}; invoke(t126058, NM(960), SITE(85613), t126059, uint32_t(2)); }); });
Value b_59508 = (co_await Each{({ const Value t126060[] = {S37_59506, a2_59507, add(get(S37_59506, NM(7), SITE(85614)), Value(0.5))}; call(G.bring_6529, undefined, t126060, uint32_t(3)); })});
(void)(co_await Each{({ const Value t126061 = a2_59507; ({ const Value t126062[] = {TX(212), Value(3.0)}; invoke(t126061, NM(962), SITE(85615), t126062, uint32_t(2)); }); })});
(void)({ const double t126063 = 1.0; set(a2_59507, NM(166), Value(t126063), SITE(85616)); t126063; });
(void)({ const Value t126064 = TX(84); set(a2_59507, NM(167), t126064, SITE(85617)); t126064; });
(void)(co_await Each{({ const Value t126065 = a2_59507; ({ const Value t126066[] = {TX(69), Value(1.2)}; invoke(t126065, NM(962), SITE(85618), t126066, uint32_t(2)); }); })});
if (truthy(({ const Value t126067 = S37_59506; ({ const Value t126068[] = {Value(0.25)}; invoke(t126067, NM(253), SITE(85619), t126068, uint32_t(1)); }); }))) {
{
(void)({ const Value t126069 = S37_59506; ({ const Value t126070[] = {TX(1071), Value((-14.0)), b_59508}; invoke(t126069, NM(943), SITE(85620), t126070, uint32_t(3)); }); });
(void)({ const double t126071 = 1.0; set(b_59508, NM(985), Value(t126071), SITE(85621)); t126071; });
(void)(co_await Each{({ const Value t126072 = a2_59507; ({ const Value t126073[] = {TX(1031), Value(2.0)}; invoke(t126072, NM(962), SITE(85622), t126073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126074 = a2_59507; ({ const Value t126075[] = {TX(882), Value(3.0)}; invoke(t126074, NM(962), SITE(85623), t126075, uint32_t(2)); }); })});
(void)({ const double t126076 = 0.0; set(b_59508, NM(985), Value(t126076), SITE(85624)); t126076; });
}
}
(void)(co_await Each{({ const Value t126077[] = {S37_59506, a2_59507, b_59508}; call(G.takeIn_6530, undefined, t126077, uint32_t(3)); })});
co_return undefined;
}
Value w9176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38719
Value w9230(const Call& c) { (void)c;   const Value S37_59664 = c.fn->held_()[0];  Value b_59679 = c[0]; 
return ({ const Value t127385 = Value(function(w9231, "", 0, {b_59679, S37_59664}, 0)); call(t127385, undefined, nullptr, uint32_t(0)); });
}
// function 38823
static Sleeper g9244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59710 = c[0]; 
Value a2_59711 = ({ const Value t127580 = S37_59710; ({ const Value t127581[] = {TX(778)}; invoke(t127580, NM(960), SITE(86690), t127581, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127582 = a2_59711; ({ const Value t127583[] = {get(S37_59710, NM(7), SITE(86691)), get(S37_59710, NM(138), SITE(86692))}; invoke(t127582, NM(958), SITE(86693), t127583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127584 = a2_59711; ({ const Value t127585[] = {TX(776), Value(6.0)}; invoke(t127584, NM(962), SITE(86694), t127585, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127586 = a2_59711; ({ const Value t127587[] = {TX(891), ({ const Value t127588 = S37_59710; ({ const Value t127589[] = {Value(6.0), Value(12.0)}; invoke(t127588, NM(145), SITE(86695), t127589, uint32_t(2)); }); }), made(SHAPE(119), {(truthy(({ const Value t127592 = S37_59710; ({ const Value t127593[] = {Value(0.4)}; invoke(t127592, NM(253), SITE(86697), t127593, uint32_t(1)); }); })) ? TX(1116) : (truthy(({ const Value t127590 = S37_59710; ({ const Value t127591[] = {Value(0.5)}; invoke(t127590, NM(253), SITE(86696), t127591, uint32_t(1)); }); })) ? TX(259) : ({ 0.0; undefined; })))})}; invoke(t127586, NM(962), SITE(86698), t127587, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127594 = a2_59711; ({ const Value t127595[] = {TX(768), Value(6.0), made(SHAPE(119), {TX(908)})}; invoke(t127594, NM(962), SITE(86699), t127595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127596 = a2_59711; invoke(t127596, NM(964), SITE(86700), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38946
Value w9257(const Call& c) { (void)c;   const Value S37_59737 = c.fn->held_()[0];  Value a2_59745 = c[0]; 
return ({ const Value t127860 = a2_59745; ({ const Value t127861[] = {({ const Value t127862 = S37_59737; ({ const Value t127863[] = {TX(70), TX(1063), TX(856), TX(910)}; invoke(t127862, NM(959), SITE(86883), t127863, uint32_t(4)); }); }), Value(5.0)}; invoke(t127860, NM(962), SITE(86884), t127861, uint32_t(2)); }); });
}
// constructor 39702
Value w9275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59802 = c[0]; Value o_59803 = c[1]; Value x_59804 = c[2]; Value z_59805 = c[3]; 
(void)({ const Value t128037 = global(NM(51), SITE(87017)); ({ const Value t128038[] = {self, made(SHAPE(1495), {S37_59802, x_59804, z_59805, Value(1.0), TX(70), Value(0.0), Value(({ const Value t128039 = get(S37_59802, NM(909), SITE(87018)); const Value t128041 = get(t128039, NM(2911), SITE(87019)); const double t128042 = (num(t128041) + 1.0); set(t128039, NM(2911), Value(t128042), SITE(87020)); t128042; }))}), o_59803}; invoke(t128037, NM(453), SITE(87021), t128038, uint32_t(3)); }); });
return self;
}
// half 40099
Value w9310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59952 = c[0]; 
return element(f1546(a2_59952), 0.0);
}
// behind 40614
Value w9401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60210 = c[0]; Value z_60211 = c[1]; Value half5_60212 = c[2]; Value X_60213 = c[3]; Value Z03_60214 = c[4]; Value h4_60215 = c[5]; 
const Value t129429 = get(self, NM(846), SITE(88335)); needObject(t129429); Value s2_60216 = get(t129429, NM(78), SITE(88336)); Value dz_60217 = get(t129429, NM(313), SITE(88337)); double k_60218 = (1.0 / num(add(z_60211, dz_60217))); double K_60219 = (1.0 / num(add(Z03_60214, dz_60217))); double a2_60220 = (((num(x_60210) - num(half5_60212)) - num(s2_60216)) * k_60218); double b_60221 = ((num(add(x_60210, half5_60212)) - num(s2_60216)) * k_60218); double A3_60222 = (((num(X_60213) - num(h4_60215)) - num(s2_60216)) * K_60219); double B13_60223 = ((num(add(X_60213, h4_60215)) - num(s2_60216)) * K_60219);
return ({ const Value t129430[] = {Value((({ Value t129433 = ({ const Value t129431[] = {Value(b_60221), Value(B13_60223)}; call(G.min8_1403, undefined, t129431, uint32_t(2)); }); (num(t129433) - num(({ const Value t129432[] = {Value(a2_60220), Value(A3_60222)}; call(G.max8_1404, undefined, t129432, uint32_t(2)); }))); }) / (b_60221 - a2_60220))), Value(0.0), Value(1.0)}; call(G.clamp6_1409, undefined, t129430, uint32_t(3)); });
}
// toner 40752
Value w9432(const Call& c) { (void)c;     Value K_60331 = c[0]; Value t129704 = c[1]; if (t129704.undef()) t129704 = Value(0.0); Value k_60332 = t129704; 
return (truthy(get(K_60331, NM(908), SITE(88551))) ? Value(function(w9433, "", 1, {K_60331}, 2)) : Value(function(w9434, "", 1, {K_60331, k_60332}, 2)));
}
// hang 41464
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60960 = c[0]; Value x_60961 = c[1]; Value y_60962 = c[2]; Value m3_60963 = c[3]; Value d_60964 = c[4]; Value o_60965 = c[5]; 
double k_60966 = Jmax(num(m3_60963), 0.55);
(void)({ const Value t130756 = ({ const Value t130753 = o_60965; ({ const Value t130754[] = {({ Value t130755 = G.HUES_1434; element(t130755, double(i32((num(get(o_60965, NM(1031), SITE(89208))) * 5.0)) | i32(0.0))); })}; invoke(t130753, NM(193), SITE(89209), t130754, uint32_t(1)); }); }); set(c2_60960, NM(27), t130756, SITE(89210)); t130756; });
(void)({ const Value t130757 = c2_60960; invoke(t130757, NM(179), SITE(89211), nullptr, uint32_t(0)); });
(void)({ const Value t130758 = c2_60960; ({ const Value t130759[] = {add(x_60961, Value(((num(d_60964) * 2.0) * k_60966))), Value((num(y_60962) - (2.3 * k_60966)))}; invoke(t130758, NM(186), SITE(89212), t130759, uint32_t(2)); }); });
(void)({ const Value t130760 = c2_60960; ({ const Value t130761[] = {Value((num(x_60961) - ((num(d_60964) * 2.6) * k_60966))), Value((num(y_60962) - (3.5 * k_60966)))}; invoke(t130760, NM(185), SITE(89213), t130761, uint32_t(2)); }); });
(void)({ const Value t130762 = c2_60960; ({ const Value t130763[] = {Value((num(x_60961) - ((num(d_60964) * 1.5) * k_60966))), Value((num(y_60962) - (2.3 * k_60966)))}; invoke(t130762, NM(185), SITE(89214), t130763, uint32_t(2)); }); });
(void)({ const Value t130764 = c2_60960; invoke(t130764, NM(184), SITE(89215), nullptr, uint32_t(0)); });
(void)({ const Value t130765 = c2_60960; invoke(t130765, NM(181), SITE(89216), nullptr, uint32_t(0)); });
(void)({ const Value t130766 = get(o_60965, NM(268), SITE(89217)); set(c2_60960, NM(178), t130766, SITE(89218)); t130766; });
(void)({ const double t130767 = 0.7; set(c2_60960, NM(182), Value(t130767), SITE(89219)); t130767; });
(void)({ const Value t130768 = c2_60960; invoke(t130768, NM(179), SITE(89220), nullptr, uint32_t(0)); });
(void)({ const Value t130769 = c2_60960; ({ const Value t130770[] = {add(x_60961, Value(((num(d_60964) * 0.3) * k_60966))), Value((num(y_60962) - (2.4 * k_60966)))}; invoke(t130769, NM(186), SITE(89221), t130770, uint32_t(2)); }); });
(void)({ const Value t130771 = c2_60960; ({ const Value t130772[] = {add(x_60961, Value(((num(d_60964) * 0.5) * k_60966))), Value((num(y_60962) - (0.3 * k_60966)))}; invoke(t130771, NM(185), SITE(89222), t130772, uint32_t(2)); }); });
(void)({ const Value t130773 = c2_60960; ({ const Value t130774[] = {Value((num(x_60961) - ((num(d_60964) * 0.1) * k_60966))), Value((num(y_60962) - (0.2 * k_60966)))}; invoke(t130773, NM(185), SITE(89223), t130774, uint32_t(2)); }); });
(void)({ const Value t130775 = c2_60960; ({ const Value t130776[] = {add(x_60961, Value(((num(d_60964) * 0.1) * k_60966))), Value((num(y_60962) - (2.4 * k_60966)))}; invoke(t130775, NM(185), SITE(89224), t130776, uint32_t(2)); }); });
(void)({ const Value t130777 = c2_60960; invoke(t130777, NM(183), SITE(89225), nullptr, uint32_t(0)); });
(void)({ const double t130778 = Jmax(1.0, (0.32 * k_60966)); set(c2_60960, NM(182), Value(t130778), SITE(89226)); t130778; });
(void)({ const Value t130779 = c2_60960; invoke(t130779, NM(179), SITE(89227), nullptr, uint32_t(0)); });
(void)({ const Value t130780 = c2_60960; ({ const Value t130781[] = {Value((num(x_60961) - ((num(d_60964) * 1.2) * k_60966))), Value((num(y_60962) - (0.55 * k_60966)))}; invoke(t130780, NM(186), SITE(89228), t130781, uint32_t(2)); }); });
(void)({ const Value t130782 = c2_60960; ({ const Value t130783[] = {add(x_60961, Value(((num(d_60964) * 0.5) * k_60966))), Value((num(y_60962) - (0.75 * k_60966)))}; invoke(t130782, NM(185), SITE(89229), t130783, uint32_t(2)); }); });
(void)({ const Value t130784 = c2_60960; invoke(t130784, NM(183), SITE(89230), nullptr, uint32_t(0)); });
return undefined;
}
// formsOf 43611
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value i_61240 = c[0]; 
return ({ const Value t131535 = G.kept2_1473; const Value t131536 = i_61240; Value t131534 = element(t131535, t131536); if (t131534.none()) { t131534 = ({ const Value t131538 = ({ const Value t131537 = element(G.FORMS_1472, i_61240); truthy(t131537) ? t131537 : Value(array()); }); ({ const Value t131539[] = {Value(function(w9581, "", 1, {i_61240}, 2))}; invoke(t131538, NM(16), SITE(89855), t131539, uint32_t(1)); }); }); put(t131535, t131536, t131534); } t131534; });
}
// panes2 47562
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value i_61595 = c[0]; 
return (truthy(get(element(G.D4_1537, i_61595), NM(295), SITE(90193))) ? made(SHAPE(1557), {get(f1704(i_61595), NM(295), SITE(90189)), Value(function(w9661, "one", 1, {i_61595}, 2)), ({ const Value t132207 = ({ const Value t132205 = Value(array()); ({ const Value t132206[] = {get(element(G.D4_1537, i_61595), NM(295), SITE(90190))}; invoke(t132205, NM(412), SITE(90191), t132206, uint32_t(1)); }); }); ({ const Value t132208[] = {Value(function(w9663, "", 1, {}, 2))}; invoke(t132207, NM(16), SITE(90192), t132208, uint32_t(1)); }); })}) : null);
}
// one 47562
Value w9661(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61595 = c.fn->held_()[0];  Value n3_61596 = c[0]; 
return ({ const Value t132209[] = {element(({ const Value t132210 = Value(array()); ({ const Value t132211[] = {get(element(G.D4_1537, i_61595), NM(295), SITE(90194))}; invoke(t132210, NM(412), SITE(90195), t132211, uint32_t(1)); }); }), n3_61596), ({ const Value t132212 = get(element(G.ART_1559, i_61595), NM(624), SITE(90196)); ({ const Value t132213[] = {Value(function(w9662, "", 1, {}, 2))}; invoke(t132212, NM(16), SITE(90197), t132213, uint32_t(1)); }); })}; call(G.make3_1542, undefined, t132209, uint32_t(2)); });
}
// function 47571
Value w9674(const Call& c) { (void)c;     Value v_61619 = c[0]; 
return ({ const Value t132271 = ({ const Value t132269 = Value(Jround(num(v_61619))); ({ const Value t132270[] = {Value(16.0)}; invoke(t132269, NM(1027), SITE(90233), t132270, uint32_t(1)); }); }); ({ const Value t132272[] = {Value(2.0), TX(10)}; invoke(t132271, NM(1028), SITE(90234), t132272, uint32_t(2)); }); });
}
// engineSize 48990
Value w9747(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1764;
}
// function 49129
Value w9806(const Call& c) { (void)c;   const double x_61756 = num(c.fn->held_()[0]);  Value t_61774 = c[0]; 
return Value((less(Value(x_61756), get(t_61774, NM(78), SITE(90420)), 1) && less(Value(x_61756), get(t_61774, NM(76), SITE(90421)), 0)));
}
// function 50127
Value w9943(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62729 = c.fn->held_()[0]; const double ca_62727 = num(c.fn->held_()[1]); const double sa_62728 = num(c.fn->held_()[2]); const Value s1_62730 = c.fn->held_()[3]; const Value ph_62724 = c.fn->held_()[4];  Value U2_62731 = c[0]; Value Z6_62732 = c[1]; Value lod_62733 = c[2]; 
double b_62734 = (0.5 * num(({ const Value t134055[] = {add(Value((num(U2_62731) * 0.05)), s0_62729), Value((num(Z6_62732) * 0.05))}; call(G.fb_1622, undefined, t134055, uint32_t(2)); }))); double x_62735 = ({ double t134056 = (num(U2_62731) * ca_62727); (t134056 + (num(Z6_62732) * sa_62728)); }); double y_62736 = (({ double t134057 = ((-num(U2_62731)) * sa_62728); (t134057 + (num(Z6_62732) * ca_62727)); }) + b_62734); Value m3_62737 = ({ const Value t134058[] = {add(Value((x_62735 * 0.05)), s0_62729), ({ Value t134059 = add(Value((y_62736 * 0.15)), s1_62730); add(t134059, Value((num(ph_62724) * 0.003))); })}; call(G.fb_1622, undefined, t134058, uint32_t(2)); }); Value n3_62738 = ({ const Value t134060[] = {add(Value((x_62735 * 0.07)), s1_62730), Value((y_62736 * 0.62))}; call(G.fb_1622, undefined, t134060, uint32_t(2)); }); Value f3_62739 = ({ const Value t134061[] = {Value((x_62735 * 0.16)), add(Value((y_62736 * 1.9)), s0_62729)}; call(G.fb_1622, undefined, t134061, uint32_t(2)); });
(void)(G.A_1624 = ({ const Value t134062[] = {Value(({ double t134064 = (0.46 + (0.75 * num(m3_62737))); (t134064 + (({ double t134063 = (0.42 * num(n3_62738)); (t134063 + (0.26 * num(f3_62739))); }) * num(lod_62733))); }))}; call(G.clamp4_255, undefined, t134062, uint32_t(1)); }));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value((0.25 * (1.0 - num(G.A_1624)))));
return undefined;
}
// function 52563
Value w10081(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63395 = c.fn->held_()[0]; const Value here3_63396 = c.fn->held_()[1]; const Value L3_63397 = c.fn->held_()[2]; const Value st4_63403 = c.fn->held_()[3]; const Value P15_63400 = c.fn->held_()[4]; const Value h4_63402 = c.fn->held_()[5];   
(void)({ const Value t136423 = c2_63395; invoke(t136423, NM(179), SITE(92788), nullptr, uint32_t(0)); });
(void)({ const Value t136424 = c2_63395; ({ const Value t136425[] = {Value(0.0), Value(0.7)}; invoke(t136424, NM(186), SITE(92789), t136425, uint32_t(2)); }); });
(void)({ const Value t136426 = c2_63395; ({ const Value t136427[] = {Value(0.0), Value(2.3)}; invoke(t136426, NM(185), SITE(92790), t136427, uint32_t(2)); }); });
(void)({ const Value t136428 = c2_63395; invoke(t136428, NM(183), SITE(92791), nullptr, uint32_t(0)); });
{
double F6_63435 = ({ Value t136432 = ({ const Value t136429[] = {get(here3_63396, NM(519), SITE(92792)), Value(0.1), Value(0.4)}; call(G.ease_258, undefined, t136429, uint32_t(3)); }); Value t136433 = ({ const Value t136430[] = {get(L3_63397, NM(223), SITE(92793)), Value(0.4), Value(0.7)}; call(G.ease_258, undefined, t136430, uint32_t(3)); }); Jmax(Jmax(num(t136432), num(t136433)), num(({ const Value t136431[] = {st4_63403, Value(0.08), Value(0.18)}; call(G.ease_258, undefined, t136431, uint32_t(3)); }))); });
(void)({ const Value t136434 = c2_63395; ({ const Value t136435[] = {Value(0.0), Value((1.9 - (0.45 * F6_63435)))}; invoke(t136434, NM(200), SITE(92794), t136435, uint32_t(2)); }); });
(void)({ const Value t136436[] = {c2_63395, ({ const Value t136437[] = {Value(1.2), Value(0.15), Value(F6_63435)}; call(G.mix3_256, undefined, t136437, uint32_t(3)); }), ({ const Value t136438[] = {Value(0.5), Value(1.05), Value(F6_63435)}; call(G.mix3_256, undefined, t136438, uint32_t(3)); })}; call(G.awning_1723, undefined, t136436, uint32_t(3)); });
(void)({ const Value t136441 = ({ const Value t136439[] = {(less(({ const Value t136440[] = {Value(4.0)}; call(h4_63402, undefined, t136440, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_63400, undefined, t136439, uint32_t(1)); }); set(c2_63395, NM(27), t136441, SITE(92795)); t136441; });
(void)({ const Value t136442 = c2_63395; invoke(t136442, NM(181), SITE(92796), nullptr, uint32_t(0)); });
(void)({ const Value t136443 = c2_63395; invoke(t136443, NM(183), SITE(92797), nullptr, uint32_t(0)); });
}
return undefined;
}
// xAt 52927
Value f10108(Value h4_63610, Value K_63578, Value q2_63579, Value time_63585, Value z_63587) { Globals& G = *now_; 
return ({ const Value t137045 = K_63578; ({ const Value t137046[] = {({ Value t137056 = ({ Value t137052 = ({ Value t137047 = get(q2_63579, NM(113), SITE(93315)); add(t137047, Value(((num(get(q2_63579, NM(1863), SITE(93316))) * num(h4_63610)) * 0.55))); }); add(t137052, Value(({ double t137051 = (22.0 * num(({ const Value t137048[] = {Value(7.0), Value(1.0), Value(({ double t137049 = (num(h4_63610) / 120.0); (t137049 + (num(time_63585) * 0.16)); }))}; call(G.noise_260, undefined, t137048, uint32_t(3)); }))); (t137051 * num(({ const Value t137050[] = {h4_63610, Value(0.0), Value(80.0)}; call(G.ease_258, undefined, t137050, uint32_t(3)); }))); }))); }); add(t137056, Value(({ double t137055 = (6.0 * std::sin(({ double t137053 = (num(h4_63610) / 38.0); (t137053 - (num(time_63585) * 1.3)); }))); (t137055 * num(({ const Value t137054[] = {h4_63610, Value(0.0), Value(40.0)}; call(G.ease_258, undefined, t137054, uint32_t(3)); }))); }))); }), z_63587}; invoke(t137045, NM(322), SITE(93317), t137046, uint32_t(2)); }); });
}
// function 55175
Value w10344(const Call& c) { (void)c;     Value n3_65070 = c[0]; 
return made(SHAPE(89), {Value((2.44 + (num(n3_65070) * 0.228))), Value(1.02)});
}
// dustOf 55613
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value w_65085 = c[0]; 
Value d_65086 = ({ const Value t140014 = G.all_1850; ({ const Value t140015[] = {w_65085}; invoke(t140014, NM(196), SITE(95435), t140015, uint32_t(1)); }); });
if (!truthy(d_65086)) {
(void)({ const Value t140016 = G.all_1850; ({ const Value t140017[] = {w_65085, (d_65086 = construct(G.Dust_1854, nullptr, uint32_t(0)))}; invoke(t140016, NM(199), SITE(95436), t140017, uint32_t(2)); }); });
}
return d_65086;
}
// constructor 55631
Value w10356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140018 = Value(array()); set(self, NM(203), t140018, SITE(95437)); t140018; });
(void)({ const Value t140019 = null; set(self, NM(152), t140019, SITE(95438)); t140019; });
(void)({ const Value t140020 = construct(global(NM(422), SITE(95439)), nullptr, uint32_t(0)); set(self, NM(2817), t140020, SITE(95440)); t140020; });
(void)({ const double t140021 = 0.0; set(self, NM(145), Value(t140021), SITE(95441)); t140021; });
(void)({ const Value t140023 = ({ const Value t140022[] = {Value(5370791.0)}; call(G.dice4_1848, undefined, t140022, uint32_t(1)); }); set(self, NM(1305), t140023, SITE(95442)); t140023; });
return self;
}
// at15 57742
Value f10474(double i_65822, double d_65823, double n3_65819, double w_65820, Value s2_65816) { Globals& G = *now_; 
double u_65824 = (i_65822 / n3_65819); double y_65825 = (0.055 + (0.93 * Jpow(u_65824, 0.93)));
return listed({Value(((w_65820 * Jpow((1.0 - u_65824), 0.86)) * (0.78 + (0.44 * num(({ const Value t141503[] = {s2_65816, Value(i_65822), Value(d_65823)}; call(G.hash_259, undefined, t141503, uint32_t(3)); })))))), Value(y_65825)});
}
// watercastle 62903
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value K_66204 = c[0]; Value i_66205 = c[1]; Value T5_66206 = c[2]; 
Value R4_66207 = ({ const Value t142323[] = {K_66204}; call(G.river3_2012, undefined, t142323, uint32_t(1)); });
if (!truthy(R4_66207)) {
return undefined;
}
Value B13_66208 = ({ const Value t142324[] = {get(K_66204, NM(149), SITE(96859)), get(i_66205, NM(78), SITE(96860))}; call(G.far2_542, undefined, t142324, uint32_t(2)); }); Value z_66209 = ({ const Value t142325[] = {Value((150.0 + (230.0 * num(({ const Value t142326 = T5_66206; ({ const Value t142327[] = {Value(6.0)}; invoke(t142326, NM(157), SITE(96861), t142327, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B13_66208) - 60.0)))}; call(G.clamp4_255, undefined, t142325, uint32_t(3)); });
if ((less(B13_66208, Value(200.0), 0) || ({ Value t142330 = ({ const Value t142328 = get(K_66204, NM(79), SITE(96862)); ({ const Value t142329[] = {get(i_66205, NM(78), SITE(96863)), z_66209}; invoke(t142328, NM(54), SITE(96864), t142329, uint32_t(2)); }); }); less(t142330, Value((num(get(R4_66207, NM(448), SITE(96865))) - 0.6)), 1); }))) {
return undefined;
}
double m3_66210 = ({ Value t142331 = get(K_66204, NM(201), SITE(96866)); (num(t142331) / num(add(z_66209, get(K_66204, NM(313), SITE(96867))))); }); Value P15_66211 = ({ Value t142339 = ({ Obj* t142332 = object(4); copyInto(t142332, T5_66206); t142332->put(NM(113), ({ const Value t142333 = K_66204; ({ const Value t142334[] = {get(i_66205, NM(78), SITE(96868)), z_66209}; invoke(t142333, NM(322), SITE(96869), t142334, uint32_t(2)); }); })); t142332->put(NM(8), ({ const Value t142335 = K_66204; ({ const Value t142336[] = {get(R4_66207, NM(448), SITE(96870)), z_66209}; invoke(t142335, NM(323), SITE(96871), t142336, uint32_t(2)); }); })); t142332->put(NM(264), Value(m3_66210)); Value{t142332}; }); f139(K_66204, t142339, made(SHAPE(210), {Value((less(({ const Value t142337 = T5_66206; ({ const Value t142338[] = {Value(1.0)}; invoke(t142337, NM(157), SITE(96872), t142338, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_66212 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_66213 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t142340 = P15_66211; ({ const Value t142341[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2015}; invoke(t142340, NM(274), SITE(96873), t142341, uint32_t(2)); }); });
(void)({ const Value t142342 = P15_66211; ({ const Value t142343[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_66212}; invoke(t142342, NM(112), SITE(96874), t142343, uint32_t(5)); }); });
(void)({ const Value t142344 = P15_66211; ({ const Value t142345[] = {listed({({ const Value t142346 = global(NM(174), SITE(96875)); ({ const Value t142347[] = {made(SHAPE(12), {Value(67.0)}), Value(function(w10537, "", 2, {}, 2))}; invoke(t142346, NM(130), SITE(96876), t142347, uint32_t(2)); }); })}), s2_66212, Value(Jmax(1.0, (0.7 * m3_66210)))}; invoke(t142344, NM(275), SITE(96877), t142345, uint32_t(3)); }); });
(void)({ const Value t142348 = P15_66211; ({ const Value t142349[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_66205, NM(136), SITE(96878)), made(SHAPE(451), {Value(1.0), Value(0.6)})}; invoke(t142348, NM(283), SITE(96879), t142349, uint32_t(10)); }); });
(void)({ const Value t142350 = P15_66211; ({ const Value t142351[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66205, NM(136), SITE(96880)), Value(5.0)), made(SHAPE(451), {Value(1.0), Value(0.6)})}; invoke(t142350, NM(283), SITE(96881), t142351, uint32_t(10)); }); });
(void)({ const Value t142352 = P15_66211; ({ const Value t142353[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66205, NM(136), SITE(96882)), Value(6.0)), made(SHAPE(451), {Value(1.0), Value(0.6)})}; invoke(t142352, NM(283), SITE(96883), t142353, uint32_t(10)); }); });
for (Walk t142354(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t142354.next();) { const Value t142355 = listOf(t142354.now()); Value a2_66216 = element(t142355, 0.0); Value w_66217 = element(t142355, 1.0); Value h4_66218 = element(t142355, 2.0);
{
(void)({ const Value t142356 = P15_66211; ({ const Value t142357[] = {a2_66216, Value(1.0), w_66217, h4_66218, s2_66212}; invoke(t142356, NM(284), SITE(96884), t142357, uint32_t(5)); }); });
(void)({ const Value t142358 = P15_66211; ({ const Value t142359[] = {listed({listed({Value((num(a2_66216) - 1.0)), add(h4_66218, Value(1.0))}), listed({add(a2_66216, Value((num(w_66217) / 2.0))), add(h4_66218, Value(9.0))}), listed({add(add(a2_66216, w_66217), Value(1.0)), add(h4_66218, Value(1.0))})}), ({ const Value t142360 = P15_66211; ({ const Value t142361[] = {tile_66213}; invoke(t142360, NM(278), SITE(96885), t142361, uint32_t(1)); }); })}; invoke(t142358, NM(274), SITE(96886), t142359, uint32_t(2)); }); });
}
}
(void)({ const Value t142362 = P15_66211; ({ const Value t142363[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_66212}; invoke(t142362, NM(112), SITE(96887), t142363, uint32_t(5)); }); });
(void)({ const Value t142364 = P15_66211; ({ const Value t142365[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t142366 = P15_66211; ({ const Value t142367[] = {tile_66213}; invoke(t142366, NM(278), SITE(96888), t142367, uint32_t(1)); }); })}; invoke(t142364, NM(274), SITE(96889), t142365, uint32_t(2)); }); });
(void)({ const Value t142368 = P15_66211; ({ const Value t142369[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_66212, tile_66213, Value(2.0), Value(0.6)}; invoke(t142368, NM(95), SITE(96890), t142369, uint32_t(9)); }); });
(void)({ const Value t142370 = P15_66211; ({ const Value t142371[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_66212, tile_66213, Value(1.0), Value(0.6)}; invoke(t142370, NM(95), SITE(96891), t142371, uint32_t(9)); }); });
for (Walk t142372(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t142372.next();) { const Value t142373 = listOf(t142372.now()); Value a2_66219 = element(t142373, 0.0); Value b_66220 = element(t142373, 1.0);
(void)({ const Value t142374 = P15_66211; ({ const Value t142375[] = {a2_66219, b_66220, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_66205, NM(136), SITE(96892)), a2_66219), made(SHAPE(451), {Value(1.0), Value(0.6)})}; invoke(t142374, NM(283), SITE(96893), t142375, uint32_t(10)); }); });
}
(void)({ const Value t142376 = P15_66211; ({ const Value t142377[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_66205, NM(136), SITE(96894)), Value(2.0))}; invoke(t142376, NM(283), SITE(96895), t142377, uint32_t(9)); }); });
(void)({ const Value t142378 = P15_66211; ({ const Value t142379[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_66210)))}; invoke(t142378, NM(275), SITE(96896), t142379, uint32_t(3)); }); });
(void)({ const Value t142380 = P15_66211; ({ const Value t142381[] = {({ const Value t142382 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t142383[] = {Value(function(w10538, "", 1, {}, 2))}; invoke(t142382, NM(16), SITE(96897), t142383, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_66210)))}; invoke(t142380, NM(275), SITE(96898), t142381, uint32_t(3)); }); });
(void)({ const Value t142384 = P15_66211; ({ const Value t142385[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t142384, NM(274), SITE(96899), t142385, uint32_t(2)); }); });
(void)({ const Value t142386 = P15_66211; ({ const Value t142387[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t142386, NM(281), SITE(96900), t142387, uint32_t(3)); }); });
(void)({ const Value t142388 = P15_66211; ({ const Value t142389[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_66211, NM(268), SITE(96901)), Value(0.9)}; invoke(t142388, NM(275), SITE(96902), t142389, uint32_t(3)); }); });
(void)({ const Value t142390 = P15_66211; ({ const Value t142391[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t142390, NM(274), SITE(96903), t142391, uint32_t(3)); }); });
(void)({ const Value t142392[] = {K_66204, P15_66211, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_470, undefined, t142392, uint32_t(5)); });
return undefined;
}
// skijump 63292
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_66463 = c[0]; Value i_66464 = c[1]; Value T5_66465 = c[2]; 
Value g_66466 = ({ const Value t143067 = K_66463; ({ const Value t143068[] = {Value(0.5), get(T5_66465, NM(264), SITE(97282))}; invoke(t143067, NM(34), SITE(97283), t143068, uint32_t(2)); }); }); Value P15_66467 = f139(K_66463, T5_66465, made(SHAPE(1329), {g_66466, Value((less(({ const Value t143069 = T5_66465; ({ const Value t143070[] = {Value(1.0)}; invoke(t143069, NM(157), SITE(97284), t143070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__66468 = ({ const Value t143071 = K_66463; ({ const Value t143072[] = {(less(get(K_66463, NM(357), SITE(97292)), Value(0.3), 1) ? ({ const Value t143073 = K_66463; ({ const Value t143074[] = {get(get(K_66463, NM(191), SITE(97285)), NM(79), SITE(97286)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_66463, NM(191), SITE(97287)), NM(292), SITE(97288))))))}; invoke(t143073, NM(263), SITE(97289), t143074, uint32_t(3)); }); }) : ({ const Value t143075 = get(K_66463, NM(191), SITE(97290)); ({ const Value t143076[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t143075, NM(296), SITE(97291), t143076, uint32_t(1)); }); }))}; invoke(t143071, NM(262), SITE(97293), t143072, uint32_t(1)); }); });
(void)({ const Value t143077 = P15_66467; ({ const Value t143078[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t143079[] = {K_66463, get(i_66464, NM(138), SITE(97294)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__688, undefined, t143079, uint32_t(3)); })}; invoke(t143077, NM(274), SITE(97295), t143078, uint32_t(2)); }); });
(void)({ const Value t143080 = P15_66467; ({ const Value t143081[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t143080, NM(274), SITE(97296), t143081, uint32_t(2)); }); });
(void)({ const Value t143082 = P15_66467; ({ const Value t143083[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__66468}; invoke(t143082, NM(274), SITE(97297), t143083, uint32_t(2)); }); });
(void)({ const Value t143084 = P15_66467; ({ const Value t143085[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t143084, NM(112), SITE(97298), t143085, uint32_t(5)); }); });
(void)({ const Value t143086 = P15_66467; ({ const Value t143087[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143086, NM(274), SITE(97299), t143087, uint32_t(2)); }); });
(void)({ const Value t143088 = P15_66467; ({ const Value t143089[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_66464, NM(136), SITE(97300)), made(SHAPE(451), {Value(1.0), Value(0.9)})}; invoke(t143088, NM(283), SITE(97301), t143089, uint32_t(10)); }); });
(void)({ const Value t143090 = P15_66467; ({ const Value t143091[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t143090, NM(274), SITE(97302), t143091, uint32_t(2)); }); });
(void)({ const Value t143092 = P15_66467; ({ const Value t143093[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_66467, NM(264), SITE(97303))))))}; invoke(t143092, NM(275), SITE(97304), t143093, uint32_t(3)); }); });
(void)({ const Value t143094 = P15_66467; ({ const Value t143095[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t143094, NM(286), SITE(97305), t143095, uint32_t(4)); }); });
(void)({ const Value t143096 = P15_66467; ({ const Value t143097[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_459, Value(0.3)}; invoke(t143096, NM(288), SITE(97306), t143097, uint32_t(5)); }); });
if ((less(get(K_66463, NM(357), SITE(97307)), Value(0.4), 1) && less(get(get(K_66463, NM(191), SITE(97308)), NM(377), SITE(97309)), Value((-6.0)), 1))) {
{
double u_66469 = Jmod(num(({ double t143100 = (num(get(K_66463, NM(153), SITE(97310))) / 9.0); add(Value(t143100), ({ const Value t143098 = T5_66465; ({ const Value t143099[] = {Value(6.0)}; invoke(t143098, NM(157), SITE(97311), t143099, uint32_t(1)); }); })); })), 1.0); Value v_66470 = ({ const Value t143101[] = {Value((u_66469 / 0.5))}; call(G.clamp4_255, undefined, t143101, uint32_t(1)); });
if ((u_66469 < 0.5)) {
{
Value a2_66471 = ({ const Value t143102[] = {Value(118.0), Value(20.0), v_66470}; call(G.mix3_256, undefined, t143102, uint32_t(3)); }); Value b_66472 = (less(v_66470, Value(0.45), 0) ? ({ const Value t143103[] = {Value(112.0), Value(60.0), Value((num(v_66470) / 0.45))}; call(G.mix3_256, undefined, t143103, uint32_t(3)); }) : ({ const Value t143104[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_66470) - 0.45) / 0.55), 1.4))}; call(G.mix3_256, undefined, t143104, uint32_t(3)); }));
(void)({ const Value t143105 = P15_66467; ({ const Value t143106[] = {a2_66471, b_66472, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t143105, NM(112), SITE(97312), t143106, uint32_t(6)); }); });
(void)({ const Value t143107 = P15_66467; ({ const Value t143108[] = {listed({listed({listed({Value((num(a2_66471) - 2.6)), Value((num(b_66472) - 0.2))}), listed({add(a2_66471, Value(2.0)), add(b_66472, Value(0.7))})})}), get(P15_66467, NM(268), SITE(97313)), Value(1.0)}; invoke(t143107, NM(275), SITE(97314), t143108, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// lift 63537
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_66649 = c[0]; Value i_66650 = c[1]; Value from3_66651 = c[2]; Value to_66652 = c[3]; 
const Value t143500 = K_66649; needObject(t143500); Value c2_66653 = get(t143500, NM(159), SITE(97616)); Value css12_66654 = get(t143500, NM(262), SITE(97617)); Value L3_66655 = get(t143500, NM(191), SITE(97618)); Value R4_66656 = ({ const Value t143501[] = {K_66649, i_66650}; call(G.ropeOf_2047, undefined, t143501, uint32_t(2)); }); Value cols2_66657 = ({ const Value t143502 = K_66649; ({ const Value t143503[] = {({ const Value t143504 = K_66649; ({ const Value t143505[] = {({ const Value t143506 = get(K_66649, NM(191), SITE(97619)); ({ const Value t143507[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143506, NM(296), SITE(97620), t143507, uint32_t(1)); }); }), get(get(K_66649, NM(191), SITE(97621)), NM(79), SITE(97622)), Value((0.4 * num(get(get(K_66649, NM(191), SITE(97623)), NM(223), SITE(97624)))))}; invoke(t143504, NM(263), SITE(97625), t143505, uint32_t(3)); }); })}; invoke(t143502, NM(262), SITE(97626), t143503, uint32_t(1)); }); });
if ((({ double t143517 = ({ Value t143516 = ({ const Value t143508 = K_66649; ({ const Value t143509[] = {({ const Value t143510 = R4_66656; ({ const Value t143511[] = {to_66652}; invoke(t143510, NM(113), SITE(97627), t143511, uint32_t(1)); }); }), to_66652}; invoke(t143508, NM(322), SITE(97628), t143509, uint32_t(2)); }); }); Jmin(num(t143516), num(({ const Value t143512 = K_66649; ({ const Value t143513[] = {({ const Value t143514 = R4_66656; ({ const Value t143515[] = {from3_66651}; invoke(t143514, NM(113), SITE(97629), t143515, uint32_t(1)); }); }), from3_66651}; invoke(t143512, NM(322), SITE(97630), t143513, uint32_t(2)); }); }))); }); less(Value(t143517), add(get(K_66649, NM(326), SITE(97631)), Value(90.0)), 1); }) || ({ double t143527 = ({ Value t143526 = ({ const Value t143518 = K_66649; ({ const Value t143519[] = {({ const Value t143520 = R4_66656; ({ const Value t143521[] = {to_66652}; invoke(t143520, NM(113), SITE(97632), t143521, uint32_t(1)); }); }), to_66652}; invoke(t143518, NM(322), SITE(97633), t143519, uint32_t(2)); }); }); Jmax(num(t143526), num(({ const Value t143522 = K_66649; ({ const Value t143523[] = {({ const Value t143524 = R4_66656; ({ const Value t143525[] = {from3_66651}; invoke(t143524, NM(113), SITE(97634), t143525, uint32_t(1)); }); }), from3_66651}; invoke(t143522, NM(322), SITE(97635), t143523, uint32_t(2)); }); }))); }); (t143527 < (num(get(get(K_66649, NM(112), SITE(97636)), NM(7), SITE(97637))) - 90.0)); }))) {
return undefined;
}
for (Walk t143528(listed({Value(3.4), Value((-3.4))})); t143528.next();) { Value d_66659 = t143528.now();
{
(void)({ const Value t143529 = c2_66653; invoke(t143529, NM(179), SITE(97638), nullptr, uint32_t(0)); });
double n3_66660 = 22.0;
{ double e_66661 = 0.0;
for (; (e_66661 <= n3_66660); (e_66661 = (e_66661 + 1.0))) {
{
Value z_66662 = add(from3_66651, Value(({ double t143531 = (num(to_66652) - num(from3_66651)); (t143531 * Jpow((e_66661 / n3_66660), 1.6)); })));
(void)({ const Value t143532 = c2_66653; const Value t143533 = element(t143532, (truthy(e_66661) ? TX(116) : TX(117))); ({ const Value t143534[] = {({ const Value t143535 = K_66649; ({ const Value t143536[] = {add(({ const Value t143537 = R4_66656; ({ const Value t143538[] = {z_66662}; invoke(t143537, NM(113), SITE(97639), t143538, uint32_t(1)); }); }), d_66659), z_66662}; invoke(t143535, NM(322), SITE(97640), t143536, uint32_t(2)); }); }), ({ const Value t143539 = K_66649; ({ const Value t143540[] = {({ const Value t143541 = R4_66656; ({ const Value t143542[] = {z_66662}; invoke(t143541, NM(8), SITE(97641), t143542, uint32_t(1)); }); }), z_66662}; invoke(t143539, NM(323), SITE(97642), t143540, uint32_t(2)); }); })}; call(t143533, t143532, t143534, uint32_t(2)); }); });
}
} }
(void)({ const Value t143543 = cols2_66657; set(c2_66653, NM(178), t143543, SITE(97643)); t143543; });
(void)({ const double t143544 = (less(from3_66651, Value(100.0), 0) ? 1.1 : 0.8); set(c2_66653, NM(182), Value(t143544), SITE(97644)); t143544; });
(void)({ const Value t143545 = c2_66653; invoke(t143545, NM(183), SITE(97645), nullptr, uint32_t(0)); });
}
}
Value draw4_66658 = Value(array());
for (Walk t143546(G.TOWERS_2046); t143546.next();) { const Value t143547 = listOf(t143546.now()); Value z_66663 = element(t143547, 0.0); Value h4_66664 = element(t143547, 1.0);
if ((less(z_66663, from3_66651, 3) && less(z_66663, to_66652, 0))) {
(void)({ const Value t143548 = draw4_66658; ({ const Value t143549[] = {listed({z_66663, Value(0.0), h4_66664})}; invoke(t143548, NM(2), SITE(97646), t143549, uint32_t(1)); }); });
}
}
if (((less(get(K_66649, NM(132), SITE(97647)), Value(7.6), 1) && less(get(K_66649, NM(132), SITE(97648)), Value(22.5), 0)) && less(get(get(K_66649, NM(150), SITE(97649)), NM(301), SITE(97650)), Value(19.0), 0))) {
{
double len2_66665 = 936.0; double gap3_66666 = 62.0; double go4_66667 = (num(get(K_66649, NM(153), SITE(97651))) * 5.0);
for (Walk t143550(listed({Value(1.0), Value((-1.0))})); t143550.next();) { Value d_66668 = t143550.now();
{ double e_66669 = 0.0;
for (; (e_66669 < std::ceil((len2_66665 / gap3_66666))); (e_66669 = (e_66669 + 1.0))) {
{
double u_66670 = Jmod((Jmod(({ double t143553 = ({ double t143552 = (e_66669 * gap3_66666); (t143552 + (go4_66667 * num(d_66668))); }); (t143553 + (less(d_66668, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_66665) + len2_66665), len2_66665); double z_66671 = (4.0 + u_66670);
if (((less(Value(z_66671), from3_66651, 3) && less(Value(z_66671), to_66652, 0)) && (z_66671 > 11.0))) {
(void)({ const Value t143554 = draw4_66658; ({ const Value t143555[] = {listed({Value(z_66671), d_66668, Value(e_66669)})}; invoke(t143554, NM(2), SITE(97652), t143555, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t143556(({ const Value t143558 = draw4_66658; ({ const Value t143559[] = {Value(function(w10602, "", 2, {}, 2))}; invoke(t143558, NM(68), SITE(97653), t143559, uint32_t(1)); }); })); t143556.next();) { const Value t143557 = listOf(t143556.now()); Value z_66674 = element(t143557, 0.0); Value d_66675 = element(t143557, 1.0); Value e_66676 = element(t143557, 2.0);
{
double m3_66677 = ({ Value t143560 = get(K_66649, NM(201), SITE(97654)); (num(t143560) / num(add(z_66674, get(K_66649, NM(313), SITE(97655))))); }); Value mat5_66678 = ({ const Value t143561[] = {K_66649, Value(Jmax(num(z_66674), 60.0))}; call(G.matAt2_2035, undefined, t143561, uint32_t(2)); }); Value X_66679 = ({ Value t143564 = ({ const Value t143562 = R4_66656; ({ const Value t143563[] = {z_66674}; invoke(t143562, NM(113), SITE(97656), t143563, uint32_t(1)); }); }); add(t143564, Value((num(d_66675) * 3.4))); }); Value P15_66680 = f139(K_66649, made(SHAPE(38), {({ const Value t143565 = K_66649; ({ const Value t143566[] = {X_66679, z_66674}; invoke(t143565, NM(322), SITE(97657), t143566, uint32_t(2)); }); }), ({ const Value t143567 = K_66649; ({ const Value t143568[] = {(truthy(d_66675) ? ({ const Value t143569 = R4_66656; ({ const Value t143570[] = {z_66674}; invoke(t143569, NM(8), SITE(97658), t143570, uint32_t(1)); }); }) : ({ const Value t143571 = get(K_66649, NM(79), SITE(97659)); ({ const Value t143572[] = {X_66679, z_66674}; invoke(t143571, NM(54), SITE(97660), t143572, uint32_t(2)); }); })), z_66674}; invoke(t143567, NM(323), SITE(97661), t143568, uint32_t(2)); }); }), Value(m3_66677), mat5_66678, ({ const Value t143573[] = {({ const Value t143574 = K_66649; ({ const Value t143575[] = {get(K_66649, NM(49), SITE(97662)), get(L3_66655, NM(302), SITE(97663)), ({ const Value t143576 = K_66649; ({ const Value t143577[] = {Value(Jmax(num(z_66674), 60.0))}; invoke(t143576, NM(318), SITE(97664), t143577, uint32_t(1)); }); })}; invoke(t143574, NM(263), SITE(97665), t143575, uint32_t(3)); }); }), Value(0.7)}; call(css12_66654, undefined, t143573, uint32_t(2)); }), Value(function(w10603, "r", 1, {i_66650, e_66676}, 2))}), undefined);
if (!truthy(d_66675)) {
{
(void)({ const Value t143578 = P15_66680; ({ const Value t143579[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_66676, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t143578, NM(284), SITE(97666), t143579, uint32_t(6)); }); });
(void)({ const Value t143580 = P15_66680; ({ const Value t143581[] = {Value((-4.4)), Value((num(e_66676) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143580, NM(112), SITE(97667), t143581, uint32_t(5)); }); });
for (Walk t143582(listed({Value((-3.4)), Value(3.4)})); t143582.next();) { Value q3_66683 = t143582.now();
(void)({ const Value t143583 = P15_66680; ({ const Value t143584[] = {Value((num(q3_66683) - 1.1)), Value((num(e_66676) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143583, NM(112), SITE(97668), t143584, uint32_t(5)); }); });
}
(void)({ const Value t143585 = P15_66680; ({ const Value t143586[] = {Value(0.0), add(e_66676, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t143585, NM(286), SITE(97669), t143586, uint32_t(5)); }); });
continue;
}
}
Value q2_66681 = ({ Value t143588 = G.TINT_2032; element(t143588, Jmod(num(({ Value t143587 = get(i_66650, NM(136), SITE(97670)); add(t143587, Value((truthy(Jmod(num(e_66676), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t143589 = P15_66680; ({ const Value t143590[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_66677)))}; invoke(t143589, NM(275), SITE(97671), t143590, uint32_t(3)); }); });
(void)({ const Value t143591 = P15_66680; ({ const Value t143592[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_66681}; invoke(t143591, NM(274), SITE(97672), t143592, uint32_t(2)); }); });
(void)({ const Value t143593 = P15_66680; ({ const Value t143594[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t143595[] = {({ const Value t143596 = K_66649; ({ const Value t143597[] = {({ const Value t143598 = K_66649; ({ const Value t143599[] = {({ const Value t143600 = L3_66655; ({ const Value t143601[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t143600, NM(296), SITE(97673), t143601, uint32_t(1)); }); }), get(L3_66655, NM(302), SITE(97674)), Value(0.3)}; invoke(t143598, NM(263), SITE(97675), t143599, uint32_t(3)); }); }), G.WARM4_459, Value((0.55 * num(({ const Value t143602 = L3_66655; ({ const Value t143603[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t143602, NM(131), SITE(97676), t143603, uint32_t(4)); }); }))))}; invoke(t143596, NM(263), SITE(97677), t143597, uint32_t(3)); }); })}; call(css12_66654, undefined, t143595, uint32_t(1)); })}; invoke(t143593, NM(274), SITE(97678), t143594, uint32_t(2)); }); });
if ((m3_66677 > 5.0)) {
{
{ double u_66684 = 0.0;
for (; (u_66684 < 3.0); (u_66684 = (u_66684 + 1.0))) {
if (less(({ const Value t143605[] = {get(i_66650, NM(136), SITE(97679)), e_66676, Value(u_66684)}; call(G.hash_259, undefined, t143605, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t143606 = P15_66680; ({ const Value t143607[] = {Value(((-0.62) + (u_66684 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t143606, NM(261), SITE(97680), t143607, uint32_t(5)); }); });
(void)({ const Value t143608 = P15_66680; ({ const Value t143609[] = {Value(((-0.84) + (u_66684 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t143611 = G.SUITS__2049; element(t143611, Jmod(({ double t143610 = (num(e_66676) * 3.0); (t143610 + u_66684); }), 6.0)); }), Value(false)}; invoke(t143608, NM(112), SITE(97681), t143609, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143612 = P15_66680; ({ const Value t143613[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_66680, NM(268), SITE(97682)), Value(1.0)}; invoke(t143612, NM(275), SITE(97683), t143613, uint32_t(3)); }); });
if (truthy(({ const Value t143614[] = {K_66649}; call(G.snowy_2037, undefined, t143614, uint32_t(1)); }))) {
(void)({ const Value t143615 = P15_66680; ({ const Value t143616[] = {({ const Value t143617 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t143618[] = {Value(function(w10604, "", 1, {}, 2))}; invoke(t143617, NM(16), SITE(97684), t143618, uint32_t(1)); }); }), ({ Value t143619 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t143619, Jmod(num(e_66676), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_66677)))}; invoke(t143615, NM(275), SITE(97685), t143616, uint32_t(3)); }); });
} else {
if (less(({ const Value t143620[] = {get(i_66650, NM(136), SITE(97686)), e_66676, Value(9.0)}; call(G.hash_259, undefined, t143620, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t143621(listed({Value((-0.45)), Value(0.45)})); t143621.next();) { Value a2_66686 = t143621.now();
(void)({ const Value t143622 = P15_66680; ({ const Value t143623[] = {a2_66686, Value((-3.3)), Value(0.33), null}; invoke(t143622, NM(261), SITE(97687), t143623, uint32_t(4)); }); });
}
(void)({ const Value t143624 = P15_66680; ({ const Value t143625[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t143624, NM(275), SITE(97688), t143625, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// h4 63694
Value f10612(double n3_66708, Value sd_66705) { Globals& G = *now_; 
return ({ const Value t143823[] = {sd_66705, Value(n3_66708)}; call(G.hash_259, undefined, t143823, uint32_t(2)); });
}
// milkbench 64807
Value w10746(const Call& c) { Globals& G = *now_; (void)c;     Value K_67278 = c[0]; Value q2_67279 = c[1]; Value T5_67280 = c[2]; 
Value P15_67281 = f139(K_67278, T5_67280, undefined);
(void)({ const Value t144877 = P15_67281; ({ const Value t144878[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t144877, NM(112), SITE(98471), t144878, uint32_t(5)); }); });
(void)({ const Value t144879 = P15_67281; ({ const Value t144880[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_67281, NM(268), SITE(98472)), Value(1.2)}; invoke(t144879, NM(275), SITE(98473), t144880, uint32_t(3)); }); });
{ double e_67282 = 0.0;
for (; (e_67282 < 3.0); (e_67282 = (e_67282 + 1.0))) {
{
(void)({ const Value t144882 = P15_67281; ({ const Value t144883[] = {Value(((-1.4) + (e_67282 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t144882, NM(284), SITE(98474), t144883, uint32_t(5)); }); });
(void)({ const Value t144884 = P15_67281; ({ const Value t144885[] = {Value(((-1.27) + (e_67282 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t144884, NM(112), SITE(98475), t144885, uint32_t(5)); }); });
}
} }
(void)({ const Value t144886 = P15_67281; ({ const Value t144887[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t144886, NM(112), SITE(98476), t144887, uint32_t(5)); }); });
(void)({ const Value t144888[] = {P15_67281, TX(7534), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2117, undefined, t144888, uint32_t(7)); });
return undefined;
}
// function 66612
Value w10895(const Call& c) { (void)c;   const Value T5_68027 = c.fn->held_()[0];  Value q2_68045 = c[0]; 
return ({ const Value t147079 = T5_68027; ({ const Value t147080[] = {q2_68045}; invoke(t147079, NM(269), SITE(99781), t147080, uint32_t(1)); }); });
}
// function 69325
Value w11121(const Call& c) { (void)c;     Value p_69034 = c[0]; Value q2_69035 = c[1]; 
return Value(({ Value t149053 = element(q2_69035, 1.0); (num(t149053) - num(element(p_69034, 1.0))); }));
}
// of3 69585
Value f11147(Value a2_69210) { Globals& G = *now_; 
return ({ const Value t149559[] = {Value(Jround((num(add(a2_69210, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_255, undefined, t149559, uint32_t(3)); });
}
// volcano 69614
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_69226 = c[0]; Value i_69227 = c[1]; Value T5_69228 = c[2]; 
Value P15_69229 = ({ const Value t149583[] = {K_69226, T5_69228}; call(G.kit3_2296, undefined, t149583, uint32_t(2)); }); Value d_69230 = get(get(K_69226, NM(191), SITE(101299)), NM(223), SITE(101300)); double u_69231 = Jmod((num(get(K_69226, NM(153), SITE(101301))) / 46.0), 1.0); double fire4_69232 = ({ double t149587 = ({ Value t149586 = ({ const Value t149584[] = {Value(u_69231), Value(0.04), Value(0.12)}; call(G.ease_258, undefined, t149584, uint32_t(3)); }); (num(t149586) * (1.0 - num(({ const Value t149585[] = {Value(u_69231), Value(0.42), Value(0.52)}; call(G.ease_258, undefined, t149585, uint32_t(3)); })))); }); (t149587 * (0.35 + (0.65 * num(d_69230)))); });
(void)({ const Value t149588 = P15_69229; ({ const Value t149589[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t149588, NM(274), SITE(101302), t149589, uint32_t(2)); }); });
(void)({ const Value t149590 = P15_69229; ({ const Value t149591[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t149590, NM(279), SITE(101303), t149591, uint32_t(2)); }); });
for (Walk t149592(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t149592.next();) { const Value t149593 = listOf(t149592.now()); Value a2_69233 = element(t149593, 0.0); Value b_69234 = element(t149593, 1.0);
(void)({ const Value t149594 = P15_69229; ({ const Value t149595[] = {listed({listed({listed({a2_69233, b_69234}), listed({Value((num(a2_69233) - 0.6)), Value((num(b_69234) * 0.5))}), listed({Value((num(a2_69233) - 1.6)), Value(0.6)})})}), ({ const Value t149596 = K_69226; ({ const Value t149597[] = {({ const Value t149598 = K_69226; ({ const Value t149599[] = {({ const Value t149600 = K_69226; ({ const Value t149601[] = {get(get(K_69226, NM(191), SITE(101304)), NM(79), SITE(101305)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_69226, NM(191), SITE(101306)), NM(292), SITE(101307))))))}; invoke(t149600, NM(263), SITE(101308), t149601, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_69232)}; invoke(t149598, NM(263), SITE(101309), t149599, uint32_t(3)); }); }), Value(0.8)}; invoke(t149596, NM(262), SITE(101310), t149597, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_69229, NM(264), SITE(101311))))))}; invoke(t149594, NM(275), SITE(101312), t149595, uint32_t(3)); }); });
}
if ((fire4_69232 > 0.02)) {
{
{ double e_69235 = 0.0;
for (; (e_69235 < 9.0); (e_69235 = (e_69235 + 1.0))) {
{
Value v_69236 = ({ Value t149603 = get(K_69226, NM(153), SITE(101313)); f61(t149603, 0.7, e_69235, Value(9.0), undefined); });
(void)({ Value t149613 = get(K_69226, NM(159), SITE(101314)); Value t149614 = ({ const Value t149604 = P15_69229; ({ const Value t149605[] = {Value(({ double t149607 = ((num(({ const Value t149606[] = {Value(e_69235), Value(3.0)}; call(G.hash_259, undefined, t149606, uint32_t(2)); })) - 0.5) * 5.0); (t149607 * num(add(Value(1.0), v_69236))); }))}; invoke(t149604, NM(113), SITE(101315), t149605, uint32_t(1)); }); }); Value t149615 = ({ const Value t149608 = P15_69229; ({ const Value t149609[] = {Value((13.6 + (num(v_69236) * 11.0)))}; invoke(t149608, NM(270), SITE(101316), t149609, uint32_t(1)); }); }); double t149616 = ({ double t149610 = (1.5 + (2.0 * num(v_69236))); (t149610 * num(get(P15_69229, NM(264), SITE(101317)))); }); Value t149617 = ({ const Value t149611 = K_69226; ({ const Value t149612[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_69236}; invoke(t149611, NM(263), SITE(101318), t149612, uint32_t(3)); }); }); double t149618 = ((0.5 * fire4_69232) * (1.0 - num(v_69236))); f69(t149613, t149614, t149615, t149616, t149617, Value(t149618), Value(e_69235)); });
}
} }
(void)({ const Value t149619 = P15_69229; ({ const Value t149620[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_69232))}; invoke(t149619, NM(288), SITE(101319), t149620, uint32_t(5)); }); });
}
}
for (Walk t149621(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t149621.next();) { Value a2_69237 = t149621.now();
(void)({ const Value t149622[] = {P15_69229, a2_69237, Value((-0.5)), Value((9.0 + double(i32(num(a2_69237)) & i32(3.0)))), Value(double(i32(num(a2_69237)) & i32(15.0)))}; call(G.palm2_2022, undefined, t149622, uint32_t(5)); });
}
(void)({ const Value t149623 = P15_69229; ({ const Value t149624[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t149623, NM(112), SITE(101320), t149624, uint32_t(5)); }); });
(void)({ const Value t149625[] = {K_69226, i_69227, Value((num(get(i_69227, NM(138), SITE(101321))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(214), {Value(1.0), TX(718)})}), listed({Value((-10.0)), made(SHAPE(1343), {Value(1.0), TX(1063)})}), listed({Value(9.0), made(SHAPE(210), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1701), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2302, undefined, t149625, uint32_t(4)); });
return undefined;
}
// function 69761
Value w11160(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69295 = c.fn->held_()[0];  Value __69303 = c[0]; Value e_69304 = c[1]; 
return listed({Value(((-32.0) + (num(e_69304) * 8.6))), ({ Value t149844 = listed({TX(2047), TX(1386), TX(2139), TX(2140)}); element(t149844, double(i32(num(add(e_69304, get(i_69295, NM(136), SITE(101466))))) & i32(3.0))); }), ({ Value t149846 = G.PAINT_2306; element(t149846, Jmod(num(({ double t149845 = (num(e_69304) * 3.0); add(Value(t149845), get(i_69295, NM(136), SITE(101467))); })), 7.0)); }), Value((truthy(double(i32(num(e_69304)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// shorecamp 69860
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_69351 = c[0]; Value i_69352 = c[1]; Value T5_69353 = c[2]; 
Value P15_69354 = ({ const Value t149996[] = {K_69351, T5_69353}; call(G.kit3_2296, undefined, t149996, uint32_t(2)); });
{ double e_69355 = 0.0;
for (; (e_69355 < 3.0); (e_69355 = (e_69355 + 1.0))) {
{
Value a2_69356 = ({ Value t149998 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t149998, e_69355); }); Value q2_69357 = ({ Value t150000 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t150000, Jmod(num(({ double t149999 = e_69355; add(Value(t149999), get(i_69352, NM(136), SITE(101563))); })), 3.0)); });
(void)({ const Value t150001 = P15_69354; ({ const Value t150002[] = {listed({listed({Value((num(a2_69356) - 2.2)), Value(0.0)}), listed({Value((num(a2_69356) - 0.6)), Value(1.7)}), listed({add(a2_69356, Value(0.8)), Value(1.8)}), listed({add(a2_69356, Value(2.4)), Value(0.0)})}), q2_69357}; invoke(t150001, NM(274), SITE(101564), t150002, uint32_t(2)); }); });
(void)({ const Value t150003 = P15_69354; ({ const Value t150004[] = {listed({listed({Value((num(a2_69356) - 0.5)), Value(0.0)}), listed({a2_69356, Value(1.4)}), listed({add(a2_69356, Value(0.7)), Value(0.0)})}), ({ const Value t150005 = q2_69357; ({ const Value t150006[] = {Value(function(w11170, "", 1, {}, 2))}; invoke(t150005, NM(16), SITE(101565), t150006, uint32_t(1)); }); }), Value(false)}; invoke(t150003, NM(274), SITE(101566), t150004, uint32_t(3)); }); });
(void)({ const Value t150007 = P15_69354; ({ const Value t150008[] = {a2_69356, Value(0.8), Value(2.0), G.WARM4_459, Value(0.4)}; invoke(t150007, NM(288), SITE(101567), t150008, uint32_t(5)); }); });
}
} }
(void)({ const Value t150009 = P15_69354; ({ const Value t150010[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_69354, NM(268), SITE(101568)), Value(1.0)}; invoke(t150009, NM(275), SITE(101569), t150010, uint32_t(3)); }); });
(void)({ const Value t150011 = P15_69354; ({ const Value t150012[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t150011, NM(274), SITE(101570), t150012, uint32_t(2)); }); });
(void)({ const Value t150013[] = {K_69351, i_69352, Value((num(get(i_69352, NM(138), SITE(101571))) - 1.0)), listed({listed({Value((-22.0)), TX(402), TX(7928), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1386), ({ Value t150014 = G.PAINT_2306; element(t150014, Jmod(num(get(i_69352, NM(136), SITE(101572))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2303, undefined, t150013, uint32_t(4)); });
(void)({ const Value t150015[] = {K_69351, i_69352, Value((num(get(i_69352, NM(138), SITE(101573))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(969), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(969), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1706), {TX(1063), Value(1.0), Value(0.7)})})})}; call(G.people3_2302, undefined, t150015, uint32_t(4)); });
return undefined;
}
// function 70092
Value w11190(const Call& c) { (void)c;     Value __69482 = c[0]; Value e_69483 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_69483) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_69483) * 3.0))), Value(1.4)})});
}
// farmhouse 70520
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K_69759 = c[0]; Value i_69760 = c[1]; Value T5_69761 = c[2]; 
Value P15_69762 = ({ const Value t151180[] = {K_69759, T5_69761, made(SHAPE(210), {Value((less(({ const Value t151181 = T5_69761; ({ const Value t151182[] = {Value(1.0)}; invoke(t151181, NM(157), SITE(102257), t151182, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t151180, uint32_t(3)); }); Value W9_69763 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t151183 = P15_69762; ({ const Value t151184[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_69763, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t151183, NM(282), SITE(102258), t151184, uint32_t(8)); }); });
(void)({ const Value t151185 = P15_69762; ({ const Value t151186[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_69763, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t151185, NM(95), SITE(102259), t151186, uint32_t(8)); }); });
(void)({ const Value t151187 = P15_69762; ({ const Value t151188[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_69760, NM(136), SITE(102260))}; invoke(t151187, NM(283), SITE(102261), t151188, uint32_t(9)); }); });
(void)({ const Value t151189 = P15_69762; ({ const Value t151190[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_69760, NM(136), SITE(102262)), Value(1.0))}; invoke(t151189, NM(283), SITE(102263), t151190, uint32_t(9)); }); });
(void)({ const Value t151191 = P15_69762; ({ const Value t151192[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_69760, NM(136), SITE(102264)), Value(2.0))}; invoke(t151191, NM(283), SITE(102265), t151192, uint32_t(9)); }); });
(void)({ const Value t151193 = P15_69762; ({ const Value t151194[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t151193, NM(274), SITE(102266), t151194, uint32_t(2)); }); });
(void)({ const Value t151195 = P15_69762; ({ const Value t151196[] = {({ const Value t151197 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t151198[] = {Value(function(w11234, "", 1, {}, 2))}; invoke(t151197, NM(16), SITE(102267), t151198, uint32_t(1)); }); }), W9_69763, Value(1.4)}; invoke(t151195, NM(275), SITE(102268), t151196, uint32_t(3)); }); });
(void)({ const Value t151199 = P15_69762; ({ const Value t151200[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t151199, NM(282), SITE(102269), t151200, uint32_t(8)); }); });
(void)({ const Value t151201 = P15_69762; ({ const Value t151202[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t151201, NM(112), SITE(102270), t151202, uint32_t(5)); }); });
(void)({ const Value t151203 = P15_69762; ({ const Value t151204[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_69763, Value(1.2)}; invoke(t151203, NM(275), SITE(102271), t151204, uint32_t(3)); }); });
(void)({ const Value t151205 = P15_69762; ({ const Value t151206[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t151205, NM(112), SITE(102272), t151206, uint32_t(5)); }); });
Value l_69764 = Value(array());
(void)({ const Value t151207 = P15_69762; ({ const Value t151208[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t151207, NM(275), SITE(102273), t151208, uint32_t(3)); }); });
Value w_69765 = ({ const Value t151209 = K_69759; ({ const Value t151210[] = {TX(7934), Value((0.6 + (num(({ const Value t151211 = get(get(K_69759, NM(150), SITE(102274)), NM(344), SITE(102275)); truthy(t151211) ? t151211 : Value(3.0); })) * 0.3)))}; invoke(t151209, NM(390), SITE(102276), t151210, uint32_t(2)); }); });
{ double e_69767 = 0.0;
for (; (e_69767 < 10.0); (e_69767 = (e_69767 + 1.0))) {
(void)({ const Value t151213 = l_69764; ({ const Value t151214[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_69765, Value((({ double t151215 = e_69767; (t151215 * G.TAU7_457); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_69765, Value((({ double t151216 = e_69767; (t151216 * G.TAU7_457); }) / 10.0))))))))})})}; invoke(t151213, NM(2), SITE(102277), t151214, uint32_t(1)); }); });
} }
(void)({ const Value t151217 = P15_69762; ({ const Value t151218[] = {l_69764, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t151217, NM(275), SITE(102278), t151218, uint32_t(3)); }); });
(void)({ const Value t151219 = P15_69762; ({ const Value t151220[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t151219, NM(274), SITE(102279), t151220, uint32_t(2)); }); });
for (Walk t151221(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t151221.next();) { const Value t151222 = listOf(t151221.now()); Value a2_69768 = element(t151222, 0.0); Value h4_69769 = element(t151222, 1.0);
(void)({ const Value t151223 = P15_69762; ({ const Value t151224[] = {a2_69768, Value((-0.4)), h4_69769, TX(91), Value(double(i32(num(a2_69768)) & i32(7.0)))}; invoke(t151223, NM(290), SITE(102280), t151224, uint32_t(5)); }); });
}
(void)({ const Value t151225[] = {K_69759, i_69760, Value((num(get(i_69760, NM(138), SITE(102281))) - 1.0)), listed({listed({Value(4.0), TX(1386), ({ Value t151226 = G.PAINT_2306; element(t151226, Jmod(num(get(i_69760, NM(136), SITE(102282))), 7.0)); })})})}; call(G.cars2_2303, undefined, t151225, uint32_t(4)); });
if (truthy(({ const Value t151227[] = {K_69759}; call(G.day6_2297, undefined, t151227, uint32_t(1)); }))) {
{
(void)({ const Value t151228 = K_69759; ({ const Value t151229[] = {TX(608), Value((num(get(i_69760, NM(78), SITE(102283))) - 3.0)), Value((num(get(i_69760, NM(138), SITE(102284))) - 1.0)), made(SHAPE(1707), {Value((-1.0)), TX(7935), Value((num(get(K_69759, NM(153), SITE(102285))) * 7.0))})}; invoke(t151228, NM(986), SITE(102286), t151229, uint32_t(4)); }); });
{ double e_69770 = 0.0;
for (; (e_69770 < 5.0); (e_69770 = (e_69770 + 1.0))) {
(void)({ const Value t151231 = P15_69762; ({ const Value t151232[] = {Value((12.6 + (e_69770 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t151233 = (num(get(K_69759, NM(153), SITE(102287))) * 2.0); (t151233 + e_69770); }))))), Value(0.8), Value(0.9), ({ Value t151234 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t151234, Jmod(e_69770, 3.0)); }), Value(false)}; invoke(t151231, NM(112), SITE(102288), t151232, uint32_t(6)); }); });
} }
(void)({ const Value t151235 = P15_69762; ({ const Value t151236[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_69762, NM(268), SITE(102289)), Value(0.8)}; invoke(t151235, NM(275), SITE(102290), t151236, uint32_t(3)); }); });
}
}
return undefined;
}
// farmstand 71662
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_70504 = c[0]; Value q2_70505 = c[1]; Value T5_70506 = c[2]; 
Value P15_70507 = f139(K_70504, T5_70506, undefined);
(void)({ const Value t152958 = P15_70507; ({ const Value t152959[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t152958, NM(275), SITE(103399), t152959, uint32_t(3)); }); });
(void)({ const Value t152960 = P15_70507; ({ const Value t152961[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t152960, NM(274), SITE(103400), t152961, uint32_t(2)); }); });
(void)({ const Value t152962[] = {P15_70507, Value((-2.2)), Value(4.4)}; call(G.table5_2330, undefined, t152962, uint32_t(3)); });
{ double e_70508 = 0.0;
for (; (e_70508 < 6.0); (e_70508 = (e_70508 + 1.0))) {
(void)({ const Value t152964 = P15_70507; ({ const Value t152965[] = {Value(((-1.9) + (e_70508 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t152964, NM(277), SITE(103401), t152965, uint32_t(6)); }); });
} }
{ double e_70509 = 0.0;
for (; (e_70509 < 6.0); (e_70509 = (e_70509 + 1.0))) {
(void)({ const Value t152967 = P15_70507; ({ const Value t152968[] = {Value((0.4 + (e_70509 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t152967, NM(112), SITE(103402), t152968, uint32_t(6)); }); });
} }
(void)({ const Value t152969 = P15_70507; ({ const Value t152970[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t152969, NM(277), SITE(103403), t152970, uint32_t(6)); }); });
(void)({ const Value t152971[] = {P15_70507, TX(8024), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2328, undefined, t152971, uint32_t(7)); });
if (truthy(({ const Value t152972[] = {K_70504}; call(G.out5_2319, undefined, t152972, uint32_t(1)); }))) {
{
(void)({ const Value t152973[] = {K_70504, q2_70505, Value((-3.2)), made(SHAPE(1654), {Value(1.0), Value(2.0), TX(6749)})}; call(G.one4_2322, undefined, t152973, uint32_t(4)); });
(void)({ const Value t152974[] = {K_70504, q2_70505, Value(2.9), made(SHAPE(210), {Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t152974, uint32_t(5)); });
}
}
return undefined;
}
// leg3 72109
Value f11415(double s2_70796, Value P15_70786, Value K_70783, Value i_70784, Value q2_70788) { Globals& G = *now_; 
Value o_70797 = ({ const Value t153761[] = {Value(8.0), Value(function(w11416, "", 1, {Value(s2_70796)}, 2))}; call(G.ring_2347, undefined, t153761, uint32_t(2)); }); Value n3_70798 = ({ const Value t153762[] = {Value(8.0), Value(function(w11417, "", 1, {Value(s2_70796)}, 2))}; call(G.ring_2347, undefined, t153762, uint32_t(2)); });
(void)({ const Value t153763 = P15_70786; ({ const Value t153764[] = {({ Arr* t153765 = array(2); spread(t153765, o_70797); spread(t153765, ({ const Value t153767 = ({ const Value t153766 = n3_70798; invoke(t153766, NM(231), SITE(103902), nullptr, uint32_t(0)); }); invoke(t153767, NM(221), SITE(103903), nullptr, uint32_t(0)); })); Value{t153765}; }), ({ const Value t153768 = K_70783; ({ const Value t153769[] = {({ const Value t153770 = K_70783; ({ const Value t153771[] = {({ const Value t153772 = K_70783; ({ const Value t153773[] = {get(i_70784, NM(138), SITE(103904)), ({ const Value t153774 = get(K_70783, NM(191), SITE(103905)); ({ const Value t153775[] = {q2_70788}; invoke(t153774, NM(296), SITE(103906), t153775, uint32_t(1)); }); })}; invoke(t153772, NM(312), SITE(103907), t153773, uint32_t(2)); }); }), get(get(K_70783, NM(191), SITE(103908)), NM(79), SITE(103909)), Value(0.3)}; invoke(t153770, NM(263), SITE(103910), t153771, uint32_t(3)); }); }), Value(0.34)}; invoke(t153768, NM(262), SITE(103911), t153769, uint32_t(2)); }); }), Value(false)}; invoke(t153763, NM(274), SITE(103912), t153764, uint32_t(3)); }); });
(void)({ const Value t153776 = P15_70786; ({ const Value t153777[] = {o_70797, n3_70798, Value(9.0), q2_70788, Value(1.0)}; invoke(t153776, NM(285), SITE(103913), t153777, uint32_t(5)); }); });
return undefined;
}
// h4 72441
Value f11445(double q2_71017, Value i_70993, Box* e_71013, Value z_70999) { Globals& G = *now_; 
return ({ const Value t154399[] = {get(i_70993, NM(136), SITE(104275)), e_71013->v, add(add(Value(q2_71017), z_70999), Value(40.0))}; call(G.hash_259, undefined, t154399, uint32_t(3)); });
}
// rafts 72492
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_71035 = c[0]; Value q2_71036 = c[1]; Value T5_71037 = c[2]; 
Value R4_71038 = ({ const Value t154456 = get(({ Value t154454 = get(K_71035, NM(399), SITE(104320)); element(t154454, get(K_71035, NM(400), SITE(104321))); }), NM(447), SITE(104322)); truthy(t154456) ? t154456 : get(({ Value t154455 = get(K_71035, NM(399), SITE(104323)); element(t154455, get(K_71035, NM(402), SITE(104324))); }), NM(447), SITE(104325)); });
if (!truthy(R4_71038)) {
return undefined;
}
{ double b_71039 = 0.0;
for (; (b_71039 < 2.0); (b_71039 = (b_71039 + 1.0))) {
{
Value x_71040 = ({ double t154462 = ({ double t154458 = (num(get(q2_71036, NM(78), SITE(104326))) - 60.0); (t154458 + (b_71039 * 13.0)); }); add(Value(t154462), ({ const Value t154459[] = {K_71035, Value(460.0), Value(2.2), ({ const Value t154460 = T5_71037; ({ const Value t154461[] = {Value(1.0)}; invoke(t154460, NM(157), SITE(104327), t154461, uint32_t(1)); }); }), Value(1.0)}; call(G.run_465, undefined, t154459, uint32_t(5)); })); }); Value z_71041 = ({ Value t154463 = get(q2_71036, NM(138), SITE(104328)); add(t154463, Value((b_71039 * 5.0))); }); double m3_71042 = ({ Value t154464 = get(K_71035, NM(201), SITE(104329)); (num(t154464) / num(add(z_71041, get(K_71035, NM(313), SITE(104330))))); }); Value X_71043 = ({ const Value t154465 = K_71035; ({ const Value t154466[] = {x_71040, z_71041}; invoke(t154465, NM(322), SITE(104331), t154466, uint32_t(2)); }); });
if (((({ Value t154469 = ({ const Value t154467 = get(K_71035, NM(79), SITE(104332)); ({ const Value t154468[] = {x_71040, z_71041}; invoke(t154467, NM(54), SITE(104333), t154468, uint32_t(2)); }); }); less(t154469, Value((num(get(R4_71038, NM(448), SITE(104334))) - 0.5)), 1); }) || less(X_71043, Value((num(get(get(K_71035, NM(112), SITE(104335)), NM(7), SITE(104336))) - 90.0)), 0)) || less(X_71043, add(get(K_71035, NM(326), SITE(104337)), Value(90.0)), 1))) {
continue;
}
double w_71044 = ({ double t154470 = (num(get(K_71035, NM(153), SITE(104338))) * 1.5); (t154470 + (b_71039 * 2.0)); }); Value P15_71045 = ({ const Value t154471 = global(NM(51), SITE(104339)); ({ const Value t154472[] = {f139(K_71035, ({ Obj* t154473 = object(4); copyInto(t154473, T5_71037); t154473->put(NM(7), X_71043); t154473->put(NM(8), ({ const Value t154474 = K_71035; ({ const Value t154475[] = {add(get(R4_71038, NM(448), SITE(104340)), Value((0.14 * std::sin(w_71044)))), z_71041}; invoke(t154474, NM(323), SITE(104341), t154475, uint32_t(2)); }); })); t154473->put(NM(264), Value(m3_71042)); Value{t154473}; }), undefined), made(SHAPE(448), {K_71035})}; invoke(t154471, NM(453), SITE(104342), t154472, uint32_t(2)); }); }); Value c2_71046 = ({ const Value t154478 = ({ Value t154477 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t154477, double(i32(Jmod(num(({ Value t154476 = get(q2_71036, NM(140), SITE(104343)); add(t154476, Value(b_71039)); })), 3.0)) & i32(3.0))); }); truthy(t154478) ? t154478 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t154479 = P15_71045; ({ const Value t154480[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_71046}; invoke(t154479, NM(274), SITE(104344), t154480, uint32_t(2)); }); });
(void)({ const Value t154481 = P15_71045; ({ const Value t154482[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t154481, NM(275), SITE(104345), t154482, uint32_t(3)); }); });
for (Walk t154483(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t154483.next();) { const Value t154484 = listOf(t154483.now()); Value a2_71047 = element(t154484, 0.0); Value o_71048 = element(t154484, 1.0);
{
(void)({ const Value t154485 = P15_71045; ({ const Value t154486[] = {Value((num(a2_71047) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_71048) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t154485, NM(112), SITE(104346), t154486, uint32_t(6)); }); });
(void)({ const Value t154487 = P15_71045; ({ const Value t154488[] = {a2_71047, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t154487, NM(261), SITE(104347), t154488, uint32_t(5)); }); });
(void)({ const Value t154489 = P15_71045; ({ const Value t154490[] = {Value((num(a2_71047) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_71048) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t154489, NM(112), SITE(104348), t154490, uint32_t(6)); }); });
}
}
(void)({ const Value t154491 = P15_71045; ({ const Value t154492[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t154493 = K_71035; ({ const Value t154494[] = {({ const Value t154495 = K_71035; ({ const Value t154496[] = {get(get(K_71035, NM(191), SITE(104349)), NM(79), SITE(104350)), G.WHITE2_458, Value((0.5 * num(get(get(K_71035, NM(191), SITE(104351)), NM(292), SITE(104352)))))}; invoke(t154495, NM(263), SITE(104353), t154496, uint32_t(3)); }); }), Value(0.5)}; invoke(t154493, NM(262), SITE(104354), t154494, uint32_t(2)); }); }), Value(1.0)}; invoke(t154491, NM(275), SITE(104355), t154492, uint32_t(3)); }); });
}
} }
return undefined;
}
// far3 73193
Value w11481(const Call& c) { (void)c;     Value g_71144 = c[0]; Value l_71145 = c[1]; 
(void)({ const Value t154576 = l_71145; set(g_71144, NM(362), t154576, SITE(104393)); t154576; });
return g_71144;
}
// each 73805
Value w11586(const Call& c) { (void)c;   const Value K_71578 = c.fn->held_()[0];  Value j_71581 = c[0]; 
return made(SHAPE(1785), {Value(((std::sin(({ double t155191 = (num(get(K_71578, NM(153), SITE(104635))) * 1.4); (t155191 + (num(j_71581) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// function 73883
Value w11607(const Call& c) { (void)c;   const Value c2_71654 = c.fn->held_()[0];  const Value t155333 = listOf(c[0]); Value x_71663 = element(t155333, 0.0); Value y_71664 = element(t155333, 1.0); Value j_71665 = c[1]; 
return ({ const Value t155334 = c2_71654; const Value t155335 = element(t155334, (truthy(j_71665) ? TX(116) : TX(117))); ({ const Value t155336[] = {x_71663, y_71664}; call(t155335, t155334, t155336, uint32_t(2)); }); });
}
// dam 74319
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71954 = c[0]; Value P15_71955 = c[1]; Value mat5_71956 = c[2]; Value x_71957 = c[3]; Value w_71958 = c[4]; 
(void)({ const Value t156264 = P15_71955; ({ const Value t156265[] = {x_71957, Value(0.0), w_71958, Value(1.3), ({ const Value t156266[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_71956, undefined, t156266, uint32_t(1)); })}; invoke(t156264, NM(112), SITE(105318), t156265, uint32_t(5)); }); });
if (less(get(P15_71955, NM(264), SITE(105319)), Value(3.0), 1)) {
(void)({ const Value t156267 = P15_71955; ({ const Value t156268[] = {listed({listed({listed({x_71957, Value(0.65)}), listed({add(x_71957, w_71958), Value(0.65)})})}), ({ const Value t156269 = K_71954; ({ const Value t156270[] = {G.BLACK9_2405, Value(0.2)}; invoke(t156269, NM(262), SITE(105320), t156270, uint32_t(2)); }); }), Value(0.7)}; invoke(t156267, NM(275), SITE(105321), t156268, uint32_t(3)); }); });
}
(void)({ const Value t156271 = get(K_71954, NM(159), SITE(105322)); invoke(t156271, NM(179), SITE(105323), nullptr, uint32_t(0)); });
(void)({ const Value t156272 = get(K_71954, NM(159), SITE(105324)); ({ const Value t156273[] = {({ const Value t156274 = P15_71955; ({ const Value t156275[] = {add(x_71957, Value((num(w_71958) / 2.0)))}; invoke(t156274, NM(113), SITE(105325), t156275, uint32_t(1)); }); }), ({ const Value t156276 = P15_71955; ({ const Value t156277[] = {Value(1.3)}; invoke(t156276, NM(270), SITE(105326), t156277, uint32_t(1)); }); }), Value(({ double t156278 = (num(w_71958) / 2.0); (t156278 * num(get(P15_71955, NM(264), SITE(105327)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_71955, NM(264), SITE(105328)))))), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t156272, NM(180), SITE(105329), t156273, uint32_t(7)); }); });
(void)({ Value t156284 = get(K_71954, NM(159), SITE(105336)); ({ const Value t156283 = ({ const Value t156279 = K_71954; ({ const Value t156280[] = {({ const Value t156281 = K_71954; ({ const Value t156282[] = {get(get(K_71954, NM(191), SITE(105330)), NM(302), SITE(105331)), get(get(K_71954, NM(191), SITE(105332)), NM(13), SITE(105333)), Value(0.4)}; invoke(t156281, NM(263), SITE(105334), t156282, uint32_t(3)); }); })}; invoke(t156279, NM(262), SITE(105335), t156280, uint32_t(1)); }); }); set(t156284, NM(27), t156283, SITE(105337)); t156283; }); });
(void)({ const Value t156285 = get(K_71954, NM(159), SITE(105338)); invoke(t156285, NM(181), SITE(105339), nullptr, uint32_t(0)); });
(void)({ const Value t156286 = get(K_71954, NM(159), SITE(105340)); invoke(t156286, NM(183), SITE(105341), nullptr, uint32_t(0)); });
return undefined;
}
// pitch 74751
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K_72246 = c[0]; Value i_72247 = c[1]; Value T5_72248 = c[2]; 
if (!truthy(({ const Value t157226[] = {K_72246, i_72247, Value((-38.0)), Value(38.0)}; call(G.wide2_2436, undefined, t157226, uint32_t(4)); }))) {
return undefined;
}
const Value t157227 = K_72246; needObject(t157227); Value c2_72249 = get(t157227, NM(159), SITE(106002)); Value PX_72250 = get(t157227, NM(322), SITE(106003)); Value PY_72251 = get(t157227, NM(323), SITE(106004)); Value y_72252 = ({ const Value t157228 = get(K_72246, NM(79), SITE(106005)); ({ const Value t157229[] = {get(i_72247, NM(78), SITE(106006)), get(i_72247, NM(138), SITE(106007))}; invoke(t157228, NM(54), SITE(106008), t157229, uint32_t(2)); }); }); Value wood4_72254 = ({ const Value t157230 = T5_72248; ({ const Value t157231[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t157230, NM(269), SITE(106009), t157231, uint32_t(1)); }); });
(void)({ const Value t157232 = c2_72249; invoke(t157232, NM(179), SITE(106010), nullptr, uint32_t(0)); });
(void)({ const Value t157233 = c2_72249; ({ const Value t157234[] = {({ const Value t157235[] = {Value((num(get(i_72247, NM(78), SITE(106011))) - 33.0)), Value((num(get(i_72247, NM(138), SITE(106012))) - 6.0))}; call(PX_72250, undefined, t157235, uint32_t(2)); }), f11716(Value((num(get(i_72247, NM(138), SITE(106013))) - 6.0)), PY_72251, y_72252)}; invoke(t157233, NM(186), SITE(106014), t157234, uint32_t(2)); }); });
(void)({ const Value t157236 = c2_72249; ({ const Value t157237[] = {({ const Value t157238[] = {add(get(i_72247, NM(78), SITE(106015)), Value(33.0)), Value((num(get(i_72247, NM(138), SITE(106016))) - 6.0))}; call(PX_72250, undefined, t157238, uint32_t(2)); }), f11716(Value((num(get(i_72247, NM(138), SITE(106017))) - 6.0)), PY_72251, y_72252)}; invoke(t157236, NM(185), SITE(106018), t157237, uint32_t(2)); }); });
(void)({ const Value t157239 = c2_72249; ({ const Value t157240[] = {({ const Value t157241[] = {add(get(i_72247, NM(78), SITE(106019)), Value(33.0)), add(get(i_72247, NM(138), SITE(106020)), Value(13.0))}; call(PX_72250, undefined, t157241, uint32_t(2)); }), f11716(add(get(i_72247, NM(138), SITE(106021)), Value(13.0)), PY_72251, y_72252)}; invoke(t157239, NM(185), SITE(106022), t157240, uint32_t(2)); }); });
(void)({ const Value t157242 = c2_72249; ({ const Value t157243[] = {({ const Value t157244[] = {Value((num(get(i_72247, NM(78), SITE(106023))) - 33.0)), add(get(i_72247, NM(138), SITE(106024)), Value(13.0))}; call(PX_72250, undefined, t157244, uint32_t(2)); }), f11716(add(get(i_72247, NM(138), SITE(106025)), Value(13.0)), PY_72251, y_72252)}; invoke(t157242, NM(185), SITE(106026), t157243, uint32_t(2)); }); });
(void)({ const Value t157245 = c2_72249; invoke(t157245, NM(184), SITE(106027), nullptr, uint32_t(0)); });
(void)({ const Value t157252 = ({ const Value t157246 = K_72246; ({ const Value t157247[] = {({ const Value t157248 = K_72246; ({ const Value t157249[] = {get(i_72247, NM(138), SITE(106028)), ({ const Value t157250 = get(K_72246, NM(191), SITE(106029)); ({ const Value t157251[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t157250, NM(296), SITE(106030), t157251, uint32_t(1)); }); })}; invoke(t157248, NM(312), SITE(106031), t157249, uint32_t(2)); }); }), Value(0.8)}; invoke(t157246, NM(262), SITE(106032), t157247, uint32_t(2)); }); }); set(c2_72249, NM(27), t157252, SITE(106033)); t157252; });
(void)({ const Value t157253 = c2_72249; invoke(t157253, NM(181), SITE(106034), nullptr, uint32_t(0)); });
for (Walk t157254(listed({Value((-32.0)), Value(32.0)})); t157254.next();) { Value a2_72256 = t157254.now();
{
Value P15_72257 = ({ const Value t157255[] = {K_72246, i_72247, T5_72248, a2_72256}; call(G.at6_2435, undefined, t157255, uint32_t(4)); });
(void)({ const Value t157256 = P15_72257; ({ const Value t157257[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_72254, Value(Jmax(1.4, (0.12 * num(get(P15_72257, NM(264), SITE(106035))))))}; invoke(t157256, NM(275), SITE(106036), t157257, uint32_t(3)); }); });
}
}
(void)({ const Value t157258[] = {K_72246, ({ const Value t157259[] = {K_72246, get(i_72247, NM(136), SITE(106037)), Value(0.0)}; call(G.day10_2398, undefined, t157259, uint32_t(3)); }), Value(function(w11717, "", 0, {K_72246, i_72247, T5_72248}, 2))}; call(G.show_2400, undefined, t157258, uint32_t(3)); });
return undefined;
}
// shipwreck 75015
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_72414 = c[0]; Value i_72415 = c[1]; Value T03_72416 = c[2]; 
if (!truthy(({ const Value t157786[] = {K_72414, i_72415, Value((-46.0)), Value(46.0)}; call(G.wide2_2436, undefined, t157786, uint32_t(4)); }))) {
return undefined;
}
Value T5_72417 = ({ const Value t157787[] = {K_72414, i_72415, T03_72416, Value(12.0)}; call(G.shoreline_2447, undefined, t157787, uint32_t(4)); }); Value y_72418 = ({ Value t157790 = ({ const Value t157788 = K_72414; ({ const Value t157789[] = {Value((-0.4)), get(T5_72417, NM(138), SITE(106365))}; invoke(t157788, NM(323), SITE(106366), t157789, uint32_t(2)); }); }); add(t157790, Value((0.6 * std::sin(num(get(K_72414, NM(153), SITE(106367))))))); }); Value P15_72419 = ({ const Value t157791[] = {K_72414, get(T5_72417, NM(113), SITE(106368)), y_72418, get(T5_72417, NM(264), SITE(106369)), get(T5_72417, NM(49), SITE(106370))}; call(G.pen4_2144, undefined, t157791, uint32_t(5)); }); Value rust2_72420 = ({ const Value t157792 = T5_72417; ({ const Value t157793[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t157792, NM(269), SITE(106371), t157793, uint32_t(1)); }); }); Value dark5_72421 = ({ const Value t157794 = T5_72417; ({ const Value t157795[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t157794, NM(269), SITE(106372), t157795, uint32_t(1)); }); });
(void)({ const Value t157796 = P15_72419; ({ const Value t157797[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_72420}; invoke(t157796, NM(274), SITE(106373), t157797, uint32_t(2)); }); });
(void)({ const Value t157798 = P15_72419; ({ const Value t157799[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t157800 = T5_72417; ({ const Value t157801[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t157800, NM(269), SITE(106374), t157801, uint32_t(1)); }); })}; invoke(t157798, NM(274), SITE(106375), t157799, uint32_t(2)); }); });
(void)({ const Value t157802 = P15_72419; ({ const Value t157803[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T5_72417, NM(49), SITE(106376)), Value(1.0)}; invoke(t157802, NM(275), SITE(106377), t157803, uint32_t(3)); }); });
(void)({ const Value t157804 = P15_72419; ({ const Value t157805[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_72420}; invoke(t157804, NM(274), SITE(106378), t157805, uint32_t(2)); }); });
(void)({ const Value t157806 = P15_72419; ({ const Value t157807[] = {({ const Value t157808 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t157809[] = {Value(function(w11737, "", 1, {}, 2))}; invoke(t157808, NM(16), SITE(106379), t157809, uint32_t(1)); }); }), dark5_72421, Value(Jmax(1.0, (0.5 * num(get(P15_72419, NM(264), SITE(106380))))))}; invoke(t157806, NM(275), SITE(106381), t157807, uint32_t(3)); }); });
for (Walk t157810(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t157810.next();) { const Value t157811 = listOf(t157810.now()); Value a2_72423 = element(t157811, 0.0); Value b_72424 = element(t157811, 1.0); Value w_72425 = element(t157811, 2.0); Value h4_72426 = element(t157811, 3.0);
(void)({ const Value t157812 = P15_72419; ({ const Value t157813[] = {listed({listed({a2_72423, b_72424}), listed({add(a2_72423, Value(0.8)), add(b_72424, h4_72426)}), listed({add(a2_72423, w_72425), add(b_72424, Value((num(h4_72426) * 0.8)))}), listed({add(a2_72423, Value((num(w_72425) * 0.9))), Value((num(b_72424) - 0.4))})}), dark5_72421, Value(false)}; invoke(t157812, NM(274), SITE(106382), t157813, uint32_t(3)); }); });
}
{ double e_72427 = 0.0;
for (; (e_72427 < 8.0); (e_72427 = (e_72427 + 1.0))) {
{
const Value t157816 = listOf(({ Value t157815 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t157815, e_72427); })); Value a2_72428 = element(t157816, 0.0); Value b_72429 = element(t157816, 1.0);
(void)({ const Value t157817 = P15_72419; ({ const Value t157818[] = {a2_72428, add(b_72429, Value(0.35)), Value(0.32), ({ const Value t157819 = T5_72417; ({ const Value t157820[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t157819, NM(269), SITE(106383), t157820, uint32_t(1)); }); })}; invoke(t157817, NM(261), SITE(106384), t157818, uint32_t(4)); }); });
}
} }
(void)({ Value t157824 = get(K_72414, NM(159), SITE(106388)); ({ const Value t157823 = ({ const Value t157821 = K_72414; ({ const Value t157822[] = {G.WHITE11_2403, Value((0.55 * (0.35 + (0.65 * num(get(get(K_72414, NM(191), SITE(106385)), NM(292), SITE(106386)))))))}; invoke(t157821, NM(262), SITE(106387), t157822, uint32_t(2)); }); }); set(t157824, NM(178), t157823, SITE(106389)); t157823; }); });
(void)({ Value t157826 = get(K_72414, NM(159), SITE(106391)); ({ const double t157825 = Jmax(1.4, (0.5 * num(get(T5_72417, NM(264), SITE(106390))))); set(t157826, NM(182), Value(t157825), SITE(106392)); t157825; }); });
(void)({ const Value t157827 = get(K_72414, NM(159), SITE(106393)); invoke(t157827, NM(179), SITE(106394), nullptr, uint32_t(0)); });
{ double e_72430 = 0.0;
for (; (e_72430 <= 16.0); (e_72430 = (e_72430 + 1.0))) {
{
double a2_72431 = ((-38.0) + (e_72430 * 4.6));
(void)({ const Value t157829 = get(K_72414, NM(159), SITE(106395)); ({ const Value t157830[] = {({ const Value t157831 = P15_72419; ({ const Value t157832[] = {Value(a2_72431)}; invoke(t157831, NM(113), SITE(106396), t157832, uint32_t(1)); }); }), ({ const Value t157833 = P15_72419; ({ const Value t157834[] = {Value((0.5 + (0.7 * std::sin(({ double t157835 = (num(get(K_72414, NM(153), SITE(106397))) * 1.2); (t157835 + (e_72430 * 1.4)); })))))}; invoke(t157833, NM(270), SITE(106398), t157834, uint32_t(1)); }); })}; invoke(t157829, NM(185), SITE(106399), t157830, uint32_t(2)); }); });
}
} }
(void)({ const Value t157836 = get(K_72414, NM(159), SITE(106400)); invoke(t157836, NM(183), SITE(106401), nullptr, uint32_t(0)); });
return undefined;
}
// function 76045
Value w11836(const Call& c) { (void)c;   const Value P15_72766 = c.fn->held_()[0]; const Value mat5_72767 = c.fn->held_()[1]; const Value S37_72765 = c.fn->held_()[2];   
{ double e_72773 = 0.0;
for (; (e_72773 < 8.0); (e_72773 = (e_72773 + 1.0))) {
(void)({ const Value t158864 = P15_72766; ({ const Value t158865[] = {listed({listed({Value(((-1.7) + (e_72773 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_72773 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_72773 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_72773 * 0.45))), Value(0.5)})}), ({ const Value t158866[] = {({ Value t158868 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t158868, Jmod(num(({ double t158867 = e_72773; add(Value(t158867), get(S37_72765, NM(140), SITE(107027))); })), 4.0)); })}; call(mat5_72767, undefined, t158866, uint32_t(1)); })}; invoke(t158864, NM(274), SITE(107028), t158865, uint32_t(2)); }); });
} }
return undefined;
}
// behind4 76106
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value K_72791 = c[0]; 
return f2821(K_72791, made(SHAPE(1826), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11844, "kinds", 1, {}, 2)), G.draw2_2473}));
}
// banyan 76485
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73045 = c[0]; 
Value m3_73046 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_73049 = 0.0;
for (; (i_73049 < 7.0); (i_73049 = (i_73049 + 1.0))) {
{
double u_73050 = (((i_73049 / 6.0) * 2.0) - 1.0);
(void)({ const Value t159402 = m3_73046; ({ const Value t159403[] = {({ const Value t159404[] = {Value(({ double t159405 = (num(s2_73045) * 13.0); (t159405 + i_73049); })), Value((u_73050 * 0.52)), Value(((0.66 - ((0.12 * u_73050) * u_73050)) + (0.06 * num(({ const Value t159406[] = {s2_73045, Value(i_73049)}; call(G.hash_259, undefined, t159406, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2506, undefined, t159404, uint32_t(7)); })}; invoke(t159402, NM(2), SITE(107310), t159403, uint32_t(1)); }); });
}
} }
(void)({ const Value t159407 = m3_73046; ({ const Value t159408[] = {({ const Value t159409[] = {s2_73045, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2506, undefined, t159409, uint32_t(7)); })}; invoke(t159407, NM(2), SITE(107311), t159408, uint32_t(1)); }); });
Value ropes_73047 = Value(array());
{ double i_73051 = 0.0;
for (; (i_73051 < 10.0); (i_73051 = (i_73051 + 1.0))) {
{
double x_73052 = ((((i_73051 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_73052) > 0.12)) {
(void)({ const Value t159411 = ropes_73047; ({ const Value t159412[] = {({ const Value t159413[] = {Value(x_73052), Value(0.55), Value((x_73052 + (0.015 * (num(({ const Value t159414[] = {s2_73045, Value(i_73051), Value(3.0)}; call(G.hash_259, undefined, t159414, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t159416[] = {s2_73045, Value(i_73051), Value(5.0)}; call(G.hash_259, undefined, t159416, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t159415[] = {s2_73045, Value(i_73051), Value(6.0)}; call(G.hash_259, undefined, t159415, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2503, undefined, t159413, uint32_t(5)); })}; invoke(t159411, NM(2), SITE(107312), t159412, uint32_t(1)); }); });
}
}
} }
Value g_73048 = ({ const Value t159417[] = {({ Arr* t159418 = array(2); spread(t159418, m3_73046); spread(t159418, ropes_73047); Value{t159418}; })}; call(G.many3_2502, undefined, t159417, uint32_t(1)); });
(void)({ const Value t159420 = ({ const Value t159419[] = {m3_73046}; call(G.many3_2502, undefined, t159419, uint32_t(1)); }); set(g_73048, NM(1867), t159420, SITE(107313)); t159420; });
(void)({ const Value t159423 = ({ Value t159422 = get(g_73048, NM(1867), SITE(107314)); ({ const Value t159421 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(t159422, NM(229), t159421, SITE(107315)); t159421; }); }); set(g_73048, NM(229), t159423, SITE(107316)); t159423; });
(void)({ const double t159424 = 24.0; set(g_73048, NM(1456), Value(t159424), SITE(107317)); t159424; });
(void)({ const Value t159425 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_73048, NM(362), t159425, SITE(107318)); t159425; });
return g_73048;
}
// egrets 78240
Value w12005(const Call& c) { (void)c;     Value K_73913 = c[0]; Value q2_73914 = c[1]; Value T5_73915 = c[2]; 
double n3_73916 = (4.0 + double(i32((num(({ const Value t161899 = T5_73915; ({ const Value t161900[] = {Value(1.0)}; invoke(t161899, NM(157), SITE(108898), t161900, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_73917 = 0.0;
for (; (j_73917 < n3_73916); (j_73917 = (j_73917 + 1.0))) {
(void)({ const Value t161902 = K_73913; ({ const Value t161903[] = {TX(8205), ({ Value t161906 = get(q2_73914, NM(78), SITE(108899)); add(t161906, Value(((num(({ const Value t161904 = T5_73915; ({ const Value t161905[] = {Value((3.0 + j_73917))}; invoke(t161904, NM(157), SITE(108900), t161905, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t161909 = get(q2_73914, NM(138), SITE(108901)); (num(t161909) - (2.0 * num(({ const Value t161907 = T5_73915; ({ const Value t161908[] = {Value((14.0 + j_73917))}; invoke(t161907, NM(157), SITE(108902), t161908, uint32_t(1)); }); })))); })), made(SHAPE(1309), {Value((less(({ const Value t161910 = T5_73915; ({ const Value t161911[] = {Value((20.0 + j_73917))}; invoke(t161910, NM(157), SITE(108903), t161911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8211), ((std::sin(({ double t161912 = (num(get(K_73913, NM(153), SITE(108905))) * 0.3); (t161912 + (j_73917 * 2.0)); })) > 0.7) ? Value((num(get(K_73913, NM(153), SITE(108904))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t161902, NM(986), SITE(108906), t161903, uint32_t(4)); }); });
} }
return undefined;
}
// function 79726
Value w12076(const Call& c) { (void)c;     const Value t163267 = listOf(c[0]); Value a2_74414 = element(t163267, 0.0); 
return listed({listed({a2_74414, Value(0.9)}), listed({a2_74414, Value(2.3)})});
}
// function 80084
Value w12109(const Call& c) { (void)c;     Value __74688 = c[0]; Value e_74689 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_74689) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_74689) * 2.92))), Value(2.6)})});
}
// r 83782
Value f12395(double n3_76252, Value K_76240, Value i_76242) { Globals& G = *now_; 
return ({ const Value t168338[] = {get(get(K_76240, NM(149), SITE(112808)), NM(136), SITE(112809)), Value((3400.0 + n3_76252)), i_76242}; call(G.hash_259, undefined, t168338, uint32_t(3)); });
}
// function 83801
Value w12398(const Call& c) { (void)c;     Value e_76260 = c[0]; 
return Value(!equal(e_76260, TX(8284)));
}
// species 84241
Value w12457(const Call& c) { (void)c;     Value r_76466 = c[0]; 
return (less(r_76466, Value(0.3), 0) ? listed({TX(8380), Value(6.0), Value(12.0)}) : (less(r_76466, Value(0.5), 0) ? listed({TX(1140), Value(2.4), Value(4.4)}) : (less(r_76466, Value(0.9), 0) ? listed({TX(8381), Value(7.0), Value(14.0)}) : listed({TX(8383), Value(1.0), Value(2.0)}))));
}
// function 84811
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value K_76480 = c[0]; Value n3_76481 = c[1]; Value z_76482 = c[2]; Value l_76483 = restArgs(c, 3); 
(void)({ const Value t168754 = G.more4_2596; ({ Arr* t168755 = array(4); t168755->push(K_76480); t168755->push(n3_76481); t168755->push(z_76482); spread(t168755, l_76483); const Value t168755r = invoke(t168754, NM(510), SITE(112986), t168755->a, uint32_t(t168755->n)); keep(t168755); t168755r; }); });
if ((equal(get(({ Value t168756 = get(K_76480, NM(399), SITE(112987)); element(t168756, get(K_76480, NM(400), SITE(112988))); }), NM(121), SITE(112989)), TX(2071)) || equal(get(({ Value t168757 = get(K_76480, NM(399), SITE(112990)); element(t168757, get(K_76480, NM(402), SITE(112991))); }), NM(121), SITE(112992)), TX(2071)))) {
(void)({ const Value t168758[] = {K_76480, z_76482}; call(G.back_2686, undefined, t168758, uint32_t(2)); });
}
return undefined;
}
// jogger 86503
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value K_77469 = c[0]; Value q2_77470 = c[1]; Value T5_77471 = c[2]; 
const Value t171639 = listOf(({ const Value t171635[] = {({ Value t171638 = get(K_77469, NM(153), SITE(114708)); add(t171638, Value((num(({ const Value t171636 = T5_77471; ({ const Value t171637[] = {Value(2.0)}; invoke(t171636, NM(157), SITE(114709), t171637, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2770, undefined, t171635, uint32_t(3)); })); Value at15_77472 = element(t171639, 0.0); Value dir_77473 = element(t171639, 1.0);
(void)({ const Value t171640[] = {K_77469, add(get(q2_77470, NM(78), SITE(114710)), at15_77472), get(q2_77470, NM(138), SITE(114711)), get(q2_77470, NM(140), SITE(114712)), made(SHAPE(1873), {Value(0.0), Value(1.0), ({ Value t171641 = listed({TX(8478), TX(8479), TX(8480)}); element(t171641, Jmod(double(u32(num(get(q2_77470, NM(140), SITE(114713)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8475), TX(2180), dir_77473, Value((num(get(K_77469, NM(153), SITE(114714))) * 9.5)), Value(1.0)})}; call(G.swim_2744, undefined, t171640, uint32_t(5)); });
return undefined;
}
// function 90281
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value e_79242 = c[0]; 
return ({ const Value t176779 = ({ const Value t176778[] = {e_79242}; call(G.night6_2877, undefined, t176778, uint32_t(1)); }); !truthy(t176779) ? t176779 : Value(less(get(get(e_79242, NM(150), SITE(117664)), NM(133), SITE(117665)), Value(0.05), 0)); });
}
// function 90628
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K0_79278 = c[0]; 
Value K_79279 = ({ const Value t176819[] = {K0_79278}; call(G.onPavement_2459, undefined, t176819, uint32_t(1)); });
(void)({ const Value t176820 = G.more6_2848; ({ const Value t176821[] = {K_79279}; invoke(t176820, NM(1401), SITE(117713), t176821, uint32_t(1)); }); });
if (truthy(({ const Value t176824 = get(({ Value t176822 = get(K_79279, NM(399), SITE(117714)); element(t176822, get(K_79279, NM(400), SITE(117715))); }), NM(3114), SITE(117716)); truthy(t176824) ? t176824 : get(({ Value t176823 = get(K_79279, NM(399), SITE(117717)); element(t176823, get(K_79279, NM(402), SITE(117718))); }), NM(3114), SITE(117719)); }))) {
(void)({ const Value t176825[] = {K_79279}; call(G.front2_2869, undefined, t176825, uint32_t(1)); });
}
return undefined;
}
// rest 90721
Value w12959(const Call& c) { (void)c;     Value q2_79311 = c[0]; Value i_79312 = c[1]; 
if (!truthy(get(q2_79311, NM(114), SITE(117740)))) {
return Value(1.0);
}
Value u_79313 = (less(get(q2_79311, NM(114), SITE(117742)), Value(0.0), 1) ? i_79312 : Value(((num(get(q2_79311, NM(1620), SITE(117741))) - 1.0) - num(i_79312))));
return ({ const Value t176858 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_79313); !t176858.none() ? t176858 : Value(1.0); });
}
// roofing 91298
Value w13013(const Call& c) { (void)c;     Value B13_79539 = c[0]; Value w_79540 = c[1]; Value y_79541 = c[2]; Value sd_79542 = c[3]; 

(void)({ const Value t177242 = B13_79539; ({ const Value t177243[] = {Value(((-num(w_79540)) * 0.3)), y_79541, Value((num(w_79540) * 0.22)), Value((2.4 + (2.0 * num(f13014(1.0, sd_79542))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t177242, NM(112), SITE(118020), t177243, uint32_t(5)); }); });
(void)({ const Value t177244 = B13_79539; ({ const Value t177245[] = {Value((num(w_79540) * 0.06)), y_79541, Value((num(w_79540) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t177244, NM(112), SITE(118021), t177245, uint32_t(5)); }); });
(void)({ const Value t177246 = B13_79539; ({ const Value t177247[] = {listed({listed({Value(({ double t177248 = (num(w_79540) * 0.2); (t177248 * (num(f13014(2.0, sd_79542)) - 0.5)); })), y_79541}), listed({Value(({ double t177249 = (num(w_79540) * 0.2); (t177249 * (num(f13014(2.0, sd_79542)) - 0.5)); })), ({ Value t177250 = add(y_79541, Value(7.0)); add(t177250, Value((9.0 * num(f13014(3.0, sd_79542))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t177246, NM(49), SITE(118022), t177247, uint32_t(3)); }); });
if (less(f13014(4.0, sd_79542), Value(0.5), 0)) {
{
(void)({ const Value t177251 = B13_79539; ({ const Value t177252[] = {Value(((-num(w_79540)) * 0.46)), y_79541, Value((num(w_79540) * 0.92)), Value(2.4), sd_79542}; invoke(t177251, NM(72), SITE(118023), t177252, uint32_t(5)); }); });
}
}
return undefined;
}
// flow 92413
Value w13147(const Call& c) { (void)c;     Value t_80188 = c[0]; Value v_80189 = c[1]; Value len2_80190 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_80188) * num(v_80189)), num(len2_80190))), len2_80190)), num(len2_80190)));
}
// r 92778
Value f13172(double i_80256, Value sd_80251) { Globals& G = *now_; 
return ({ const Value t178781[] = {sd_80251, Value(80.0), Value(i_80256)}; call(G.hash_259, undefined, t178781, uint32_t(3)); });
}
// seen 94566
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K_80405 = c[0]; 
return ({ const Value t179050 = ({ const Value t179049[] = {get(K_80405, NM(149), SITE(119023)), Value((num(get(K_80405, NM(147), SITE(119024))) - 30.0)), add(get(K_80405, NM(148), SITE(119025)), Value(30.0))}; call(G.locksNear_2907, undefined, t179049, uint32_t(3)); }); ({ const Value t179051[] = {Value(function(w13231, "", 1, {K_80405}, 2))}; invoke(t179050, NM(53), SITE(119026), t179051, uint32_t(1)); }); });
}
// greenhouse 96827
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K_81273 = c[0]; Value i_81274 = c[1]; Value T5_81275 = c[2]; 
Value P15_81276 = ({ const Value t181466[] = {K_81273, i_81274, T5_81275}; call(G.begin2_3158, undefined, t181466, uint32_t(3)); }); Value mat5_81277 = ({ const Value t181467[] = {K_81273, T5_81275}; call(G.matOf_3175, undefined, t181467, uint32_t(2)); }); Value k_81278 = get(get(K_81273, NM(191), SITE(120381)), NM(223), SITE(120382));
for (Walk t181468(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t181468.next();) { const Value t181469 = listOf(t181468.now()); Value x_81279 = element(t181469, 0.0); Value R4_81280 = element(t181469, 1.0);
(void)f3492(K_81273, P15_81276, x_81279, R4_81280, made(SHAPE(1948), {mat5_81277, add(get(i_81274, NM(136), SITE(120383)), x_81279), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t181470 = P15_81276; ({ const Value t181471[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t181472[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_81277, undefined, t181472, uint32_t(1)); })}; invoke(t181470, NM(112), SITE(120384), t181471, uint32_t(5)); }); });
(void)({ const Value t181473 = P15_81276; ({ const Value t181474[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t181475[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81277, undefined, t181475, uint32_t(1)); }), Value(true)}; invoke(t181473, NM(261), SITE(120385), t181474, uint32_t(5)); }); });
(void)({ const Value t181476 = P15_81276; ({ const Value t181477[] = {TX(8725), Value(30.0), Value(1.6), Value(1.3), ({ const Value t181478 = K_81273; ({ const Value t181479[] = {({ const Value t181480 = K_81273; ({ const Value t181481[] = {({ const Value t181482 = mat5_81277; ({ const Value t181483[] = {G.WHITE23_3148}; invoke(t181482, NM(1664), SITE(120386), t181483, uint32_t(1)); }); }), G.MINT2_3154, Value((0.7 * num(k_81278)))}; invoke(t181480, NM(263), SITE(120387), t181481, uint32_t(3)); }); }), Value(0.95)}; invoke(t181478, NM(262), SITE(120388), t181479, uint32_t(2)); }); })}; invoke(t181476, NM(39), SITE(120389), t181477, uint32_t(5)); }); });
(void)({ const Value t181484[] = {K_81273, add(get(i_81274, NM(78), SITE(120390)), Value(24.0)), Value((num(get(i_81274, NM(138), SITE(120391))) - 2.0)), made(SHAPE(1935), {Value((-1.0)), TX(719), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3168, undefined, t181484, uint32_t(4)); });
return undefined;
}
// bare 97505
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value d_81560 = c[0]; 
return Value(({ double t182078 = (1.0 - num(({ const Value t182076[] = {d_81560, Value(84.0), Value(108.0)}; call(G.ease_258, undefined, t182076, uint32_t(3)); }))); Jmax(t182078, num(({ const Value t182077[] = {d_81560, Value(340.0), Value(352.0)}; call(G.ease_258, undefined, t182077, uint32_t(3)); }))); }));
}
// chigi 97660
Value w13470(const Call& c) { (void)c;     Value K_81702 = c[0]; Value P15_81703 = c[1]; Value x_81704 = c[2]; Value R4_81705 = c[3]; Value y_81706 = c[4]; Value col_81707 = c[5]; Value t182355 = c[6]; if (t182355.undef()) t182355 = Value(1.0); Value k_81708 = t182355; 
(void)({ const Value t182356 = P15_81703; ({ const Value t182357[] = {({ const Value t182358 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t182359[] = {Value(function(w13471, "", 1, {x_81704, R4_81705, k_81708, y_81706}, 2))}; invoke(t182358, NM(500), SITE(120909), t182359, uint32_t(1)); }); }), col_81707, Value(Jmax(1.0, ({ double t182360 = (0.16 * num(k_81708)); (t182360 * num(get(P15_81703, NM(264), SITE(120910)))); })))}; invoke(t182356, NM(275), SITE(120911), t182357, uint32_t(3)); }); });
double n3_81709 = 5.0;
{ double i_81711 = 0.0;
for (; (i_81711 < n3_81709); (i_81711 = (i_81711 + 1.0))) {
(void)({ const Value t182362 = P15_81703; ({ const Value t182363[] = {Value(({ Value t182364 = add(x_81704, Value((((i_81711 - ((n3_81709 - 1.0) / 2.0)) * num(R4_81705)) * 0.34))); (num(t182364) - (0.3 * num(k_81708))); })), add(y_81706, Value(0.22)), Value((0.6 * num(k_81708))), Value((0.28 * num(k_81708))), col_81707, Value(less(get(P15_81703, NM(264), SITE(120912)), Value(8.0), 1))}; invoke(t182362, NM(112), SITE(120913), t182363, uint32_t(6)); }); });
} }
return undefined;
}
// lattice2 99582
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value K_82232 = c[0]; Value P15_82233 = c[1]; Value a2_82234 = c[2]; Value b_82235 = c[3]; Value w_82236 = c[4]; Value h4_82237 = c[5]; Value wood4_82238 = c[6]; Value s2_82239 = c[7]; Value t183171 = c[8]; if (t183171.undef()) t183171 = Value(0.16); Value step4_82240 = t183171; 
Value on13_82241 = ({ const Value t183172[] = {K_82232, ({ const Value t183173[] = {s2_82239, Value(5.0)}; call(G.hash_259, undefined, t183173, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3225, undefined, t183172, uint32_t(3)); });
(void)({ const Value t183174 = P15_82233; ({ const Value t183175[] = {a2_82234, b_82235, w_82236, h4_82237, ({ const Value t183176 = K_82232; ({ const Value t183177[] = {({ const Value t183178 = K_82232; ({ const Value t183179[] = {({ const Value t183180 = get(K_82232, NM(191), SITE(121258)); ({ const Value t183181[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t183180, NM(296), SITE(121259), t183181, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_82241)))}; invoke(t183178, NM(263), SITE(121260), t183179, uint32_t(3)); }); })}; invoke(t183176, NM(262), SITE(121261), t183177, uint32_t(1)); }); })}; invoke(t183174, NM(112), SITE(121262), t183175, uint32_t(5)); }); });
Value l_82242 = Value(array()); double n3_82243 = Jmax(4.0, ({ double t183182 = Jround((num(w_82236) / num(step4_82240))); Jmin(t183182, Jround(((num(w_82236) * num(get(P15_82233, NM(264), SITE(121263)))) / 2.6))); }));
{ double e_82244 = 0.0;
for (; (e_82244 <= n3_82243); (e_82244 = (e_82244 + 1.0))) {
(void)({ const Value t183184 = l_82242; ({ const Value t183185[] = {listed({listed({add(a2_82234, Value(((num(w_82236) * e_82244) / n3_82243))), b_82235}), listed({add(a2_82234, Value(((num(w_82236) * e_82244) / n3_82243))), add(b_82235, h4_82237)})})}; invoke(t183184, NM(2), SITE(121264), t183185, uint32_t(1)); }); });
} }
(void)({ const Value t183186 = l_82242; ({ const Value t183187[] = {listed({listed({a2_82234, add(b_82235, Value((num(h4_82237) * 0.6)))}), listed({add(a2_82234, w_82236), add(b_82235, Value((num(h4_82237) * 0.6)))})})}; invoke(t183186, NM(2), SITE(121265), t183187, uint32_t(1)); }); });
(void)({ const Value t183188 = P15_82233; ({ const Value t183189[] = {l_82242, wood4_82238, Value(Jmax(0.7, (0.06 * num(get(P15_82233, NM(264), SITE(121266))))))}; invoke(t183188, NM(275), SITE(121267), t183189, uint32_t(3)); }); });
return undefined;
}
// skihill 101373
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value K_82995 = c[0]; Value i_82996 = c[1]; Value T5_82997 = c[2]; 
Value P15_82998 = ({ const Value t185307[] = {K_82995, T5_82997}; call(G.at7_3331, undefined, t185307, uint32_t(2)); }); Value q2_82999 = get(T5_82997, NM(269), SITE(122366)); bool white2_83000 = less(get(K_82995, NM(357), SITE(122367)), Value(0.3), 1); Value s2_83001 = get(i_82996, NM(136), SITE(122368)); Value col_83002 = ({ const Value t185308 = K_82995; ({ const Value t185309[] = {({ const Value t185310 = K_82995; ({ const Value t185311[] = {get(i_82996, NM(138), SITE(122369)), ({ const Value t185312 = get(K_82995, NM(191), SITE(122370)); ({ const Value t185313[] = {(white2_83000 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t185312, NM(296), SITE(122371), t185313, uint32_t(1)); }); })}; invoke(t185310, NM(312), SITE(122372), t185311, uint32_t(2)); }); })}; invoke(t185308, NM(262), SITE(122373), t185309, uint32_t(1)); }); }); Value out10_83004 = Value(array());
{ double e_83008 = 0.0;
for (; (e_83008 <= 30.0); (e_83008 = (e_83008 + 1.0))) {
(void)({ const Value t185315 = out10_83004; ({ const Value t185316[] = {listed({Value(((-100.0) + (e_83008 * 6.6))), Value(f13672(((-100.0) + (e_83008 * 6.6))))})}; invoke(t185315, NM(2), SITE(122374), t185316, uint32_t(1)); }); });
} }
(void)({ const Value t185317 = P15_82998; ({ const Value t185318[] = {({ Arr* t185319 = array(3); t185319->push(listed({Value((-100.0)), Value((-6.0))})); spread(t185319, out10_83004); t185319->push(listed({Value(98.0), Value((-6.0))})); Value{t185319}; }), ({ const Value t185320[] = {(white2_83000 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_82999, undefined, t185320, uint32_t(1)); }), Value(false)}; invoke(t185317, NM(274), SITE(122375), t185318, uint32_t(3)); }); });
{ double y_83009 = 0.0;
for (; (y_83009 < 5.0); (y_83009 = (y_83009 + 1.0))) {
{ double e_83010 = 0.0;
for (; (e_83010 < 38.0); (e_83010 = (e_83010 + 1.0))) {
{
double x_83011 = ({ double t185323 = ((-96.0) + (e_83010 * 5.0)); (t185323 + (2.4 * double(i32(y_83009) & i32(1.0)))); }); double h4_83012 = ({ double t185324 = f13672(x_83011); (t185324 * (1.0 - (y_83009 * 0.2))); });
if ((h4_83012 > 3.0)) {
(void)({ const Value t185325[] = {K_82995, P15_82998, Value(x_83011), Value((9.0 + (4.0 * num(({ const Value t185326[] = {s2_83001, Value(e_83010), Value(y_83009)}; call(G.hash_259, undefined, t185326, uint32_t(3)); }))))), (less(({ const Value t185327[] = {s2_83001, Value(e_83010), Value((y_83009 + 9.0))}; call(G.hash_259, undefined, t185327, uint32_t(3)); }), Value(0.7), 0) ? TX(2413) : TX(8731)), ({ const Value t185328[] = {Value(({ double t185329 = e_83010; (t185329 + y_83009); })), Value(6.0)}; call(G.mod2_3278, undefined, t185328, uint32_t(2)); }), (white2_83000 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_83012 - 3.0))}; call(G.grow2_3265, undefined, t185325, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t185330 = P15_82998; ({ const Value t185331[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_83002, Value(false)}; invoke(t185330, NM(274), SITE(122376), t185331, uint32_t(3)); }); });
(void)({ const Value t185332 = P15_82998; ({ const Value t185333[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_83002, Value(false)}; invoke(t185332, NM(274), SITE(122377), t185333, uint32_t(3)); }); });
Value l_83005 = Value(array()); double n3_83006 = 7.0;
{ double e_83013 = 0.0;
for (; (e_83013 <= n3_83006); (e_83013 = (e_83013 + 1.0))) {
{
double u_83014 = (e_83013 / n3_83006);
(void)({ const Value t185335 = l_83005; ({ const Value t185336[] = {listed({listed({Value(((-30.0) + (25.0 * u_83014))), Value(((62.0 * u_83014) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_83014))), Value(((62.0 * u_83014) + 6.0))})})}; invoke(t185335, NM(2), SITE(122378), t185336, uint32_t(1)); }); });
}
} }
(void)({ const Value t185337 = P15_82998; ({ const Value t185338[] = {l_83005, ({ const Value t185339[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_82999, undefined, t185339, uint32_t(1)); }), Value(1.0)}; invoke(t185337, NM(275), SITE(122379), t185338, uint32_t(3)); }); });
(void)({ const Value t185340 = P15_82998; ({ const Value t185341[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T5_82997, NM(49), SITE(122380)), Value(0.7)}; invoke(t185340, NM(275), SITE(122381), t185341, uint32_t(3)); }); });
{ double e_83015 = 0.0;
for (; (e_83015 < 9.0); (e_83015 = (e_83015 + 1.0))) {
{
double u_83016 = Jmod(({ double t185343 = (num(get(K_82995, NM(153), SITE(122382))) * 0.008); (t185343 + (e_83015 / 9.0)); }), 1.0);
(void)({ const Value t185344 = P15_82998; ({ const Value t185345[] = {Value(((-31.0) + (25.0 * u_83016))), Value(((62.0 * u_83016) + 2.4)), Value(1.8), Value(1.4), ({ const Value t185346[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_82999, undefined, t185346, uint32_t(1)); }), Value(false)}; invoke(t185344, NM(112), SITE(122383), t185345, uint32_t(6)); }); });
}
} }
(void)({ const Value t185347 = P15_82998; ({ const Value t185348[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t185349[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_82999, undefined, t185349, uint32_t(1)); })}; invoke(t185347, NM(112), SITE(122384), t185348, uint32_t(5)); }); });
(void)({ const Value t185350 = P15_82998; ({ const Value t185351[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t185352[] = {(white2_83000 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_82999, undefined, t185352, uint32_t(1)); })}; invoke(t185350, NM(274), SITE(122385), t185351, uint32_t(2)); }); });
if ((white2_83000 && less(get(get(K_82995, NM(191), SITE(122386)), NM(292), SITE(122387)), Value(0.3), 1))) {
{ double e_83017 = 0.0;
for (; (e_83017 < 14.0); (e_83017 = (e_83017 + 1.0))) {
{
const Value t185355 = listOf(({ Value t185354 = get(K_82995, NM(153), SITE(122388)); f62(t185354, Value(0.022), Value(e_83017), Value(47.0)); })); Value u_83018 = element(t185355, 0.0); Value r_83019 = element(t185355, 1.0); double a2_83020 = ({ double t185356 = (num(u_83018) * 10.0); Jmin(Jmin(1.0, t185356), ((1.0 - num(u_83018)) * 10.0)); });
(void)({ const Value t185357 = P15_82998; ({ const Value t185358[] = {({ Value t185365 = ({ const Value t185359[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t185360[] = {Value(1.0)}; call(r_83019, undefined, t185360, uint32_t(1)); }))))), u_83018}; call(G.mix3_256, undefined, t185359, uint32_t(3)); }); add(t185365, Value(({ double t185364 = (2.5 + (3.0 * num(({ const Value t185361[] = {Value(2.0)}; call(r_83019, undefined, t185361, uint32_t(1)); })))); (t185364 * std::sin(({ double t185363 = (num(u_83018) * (24.0 + (12.0 * num(({ const Value t185362[] = {Value(3.0)}; call(r_83019, undefined, t185362, uint32_t(1)); }))))); (t185363 + e_83017); }))); }))); }), Value((58.0 - (56.0 * num(u_83018)))), Value(0.7), ({ const Value t185366 = K_82995; ({ const Value t185367[] = {({ const Value t185368 = K_82995; ({ const Value t185369[] = {get(({ const Value t185370 = K_82995; ({ const Value t185371[] = {Value(e_83017)}; invoke(t185370, NM(378), SITE(122389), t185371, uint32_t(1)); }); }), NM(91), SITE(122390))}; invoke(t185368, NM(1508), SITE(122391), t185369, uint32_t(1)); }); }), Value(a2_83020)}; invoke(t185366, NM(262), SITE(122392), t185367, uint32_t(2)); }); }), Value(false)}; invoke(t185357, NM(261), SITE(122393), t185358, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t185372[] = {K_82995}; call(G.eve3_3224, undefined, t185372, uint32_t(1)); }), Value(0.2), 1) && white2_83000) && less(({ const Value t185373[] = {K_82995}; call(G.hourOf_3213, undefined, t185373, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t185374[] = {K_82995}; call(G.hourOf_3213, undefined, t185374, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_83021 = 0.0;
for (; (e_83021 < 7.0); (e_83021 = (e_83021 + 1.0))) {
(void)({ const Value t185376 = T5_82997; ({ const Value t185377[] = {({ const Value t185378 = P15_82998; ({ const Value t185379[] = {Value(((-28.0) + (4.0 * e_83021)))}; invoke(t185378, NM(113), SITE(122394), t185379, uint32_t(1)); }); }), ({ const Value t185380 = P15_82998; ({ const Value t185381[] = {Value((6.0 + (9.0 * e_83021)))}; invoke(t185380, NM(270), SITE(122395), t185381, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t185376, NM(224), SITE(122396), t185377, uint32_t(4)); }); });
} }
}
return undefined;
}
// yukatas 102211
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K_83546 = c[0]; Value q2_83547 = c[1]; Value T5_83548 = c[2]; 
double n3_83549 = (2.0 + double(i32((num(({ const Value t186786 = T5_83548; ({ const Value t186787[] = {Value(3.0)}; invoke(t186786, NM(157), SITE(123186), t186787, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t186788[] = {K_83546, q2_83547, T5_83548, Value(n3_83549), Value(40.0), Value(0.7), Value(function(w13757, "", 4, {K_83546, q2_83547, T5_83548}, 2))}; call(G.walkers3_3374, undefined, t186788, uint32_t(7)); });
return undefined;
}
// deers 102575
Value w13795(const Call& c) { (void)c;     Value K_83800 = c[0]; Value q2_83801 = c[1]; Value T5_83802 = c[2]; 
double n3_83803 = (2.0 + double(i32((num(({ const Value t187607 = T5_83802; ({ const Value t187608[] = {Value(1.0)}; invoke(t187607, NM(157), SITE(123660), t187608, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_83804 = 0.0;
for (; (j_83804 < n3_83803); (j_83804 = (j_83804 + 1.0))) {
(void)({ const Value t187610 = K_83800; ({ const Value t187611[] = {TX(8875), ({ Value t187615 = ({ Value t187612 = get(q2_83801, NM(78), SITE(123661)); add(t187612, Value(((j_83804 - (n3_83803 / 2.0)) * 2.0))); }); add(t187615, ({ const Value t187613 = T5_83802; ({ const Value t187614[] = {Value((3.0 + j_83804))}; invoke(t187613, NM(157), SITE(123662), t187614, uint32_t(1)); }); })); }), Value(({ Value t187616 = get(q2_83801, NM(138), SITE(123663)); (num(t187616) - (0.6 * double(i32(j_83804) & i32(1.0)))); })), made(SHAPE(1981), {Value((less(({ const Value t187617 = T5_83802; ({ const Value t187618[] = {Value((8.0 + j_83804))}; invoke(t187617, NM(157), SITE(123664), t187618, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t187619 = (num(get(K_83800, NM(153), SITE(123665))) * 0.23); (t187619 + (j_83804 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8876), TX(8877), Value(((j_83804 == (n3_83803 - 1.0)) ? 0.7 : 1.0)), Value(({ double t187620 = (num(get(K_83800, NM(153), SITE(123666))) * 3.0); (t187620 + j_83804); }))})}; invoke(t187610, NM(986), SITE(123667), t187611, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 102896
Value f13829(Value q2_83997, Value K_83985, Value T5_83988) { 
return ({ const Value t188127 = K_83985; ({ const Value t188128[] = {({ const Value t188129 = T5_83988; ({ const Value t188130[] = {q2_83997}; invoke(t188129, NM(677), SITE(123941), t188130, uint32_t(1)); }); })}; invoke(t188127, NM(262), SITE(123942), t188128, uint32_t(1)); }); });
}
// behind 103163
Value w13844(const Call& c) { (void)c;     Value K_84061 = c[0]; 
(void)f3706(K_84061);
(void)f3676(K_84061, undefined);
(void)f3769(K_84061);
(void)f3781(K_84061);
return undefined;
}
// function 103252
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value e_84180 = c[0]; 
return ({ const Value t188373 = ({ const Value t188371[] = {e_84180}; call(G.night8_3413, undefined, t188371, uint32_t(1)); }); !truthy(t188373) ? t188373 : ({ const Value t188372[] = {e_84180}; call(G.dry4_3417, undefined, t188372, uint32_t(1)); }); });
}
// species 103832
Value w13891(const Call& c) { (void)c;     Value r_84200 = c[0]; 
return (less(r_84200, Value(0.34), 0) ? listed({TX(2376), Value(5.0), Value(10.0)}) : (less(r_84200, Value(0.66), 0) ? listed({TX(8731), Value(7.0), Value(13.0)}) : (less(r_84200, Value(0.92), 0) ? listed({TX(2413), Value(11.0), Value(20.0)}) : listed({TX(2337), Value(5.0), Value(9.0)}))));
}
// function 104198
Value w13931(const Call& c) { (void)c;   Box* draw4_84333 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_84405 = c.fn->held_()[1];   
return ({ const Value t188801[] = {K_84405}; call(draw4_84333->v, undefined, t188801, uint32_t(1)); });
}
// mixc6 105281
Value w13991(const Call& c) { (void)c;     Value a2_84602 = c[0]; Value b_84603 = c[1]; Value t_84604 = c[2]; 
return listed({({ Value t189102 = element(a2_84602, 0.0); add(t189102, Value((({ Value t189101 = element(b_84603, 0.0); (num(t189101) - num(element(a2_84602, 0.0))); }) * num(t_84604)))); }), ({ Value t189104 = element(a2_84602, 1.0); add(t189104, Value((({ Value t189103 = element(b_84603, 1.0); (num(t189103) - num(element(a2_84602, 1.0))); }) * num(t_84604)))); }), ({ Value t189106 = element(a2_84602, 2.0); add(t189106, Value((({ Value t189105 = element(b_84603, 2.0); (num(t189105) - num(element(a2_84602, 2.0))); }) * num(t_84604)))); })});
}
// dim5 106327
Value w14069(const Call& c) { (void)c;     Value c2_85098 = c[0]; Value k_85099 = c[1]; 
return ({ const Value t189880 = c2_85098; ({ const Value t189881[] = {Value(function(w14070, "", 1, {k_85099}, 2))}; invoke(t189880, NM(16), SITE(125011), t189881, uint32_t(1)); }); });
}
// wheels2 106645
Value f14117(double h4_85347, Value L3_85341, double near13_85349, Value m3_85346, Value U2_85344, Value V4_85345) { Globals& G = *now_; 
for (Walk t190328(listed({Value(((-h4_85347) * 0.64)), Value((h4_85347 * 0.64))})); t190328.next();) { Value u_85390 = t190328.now();
(void)({ double t190329 = (num(u_85390) - 1.5); Value t190330 = add(u_85390, Value(1.5)); f14115(Value(t190329), t190330, 0.0, 1.0, 1.05, G.DARK7_3591, MISSING, MISSING, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345); });
}
(void)f14115(Value(((-h4_85347) * 0.9)), Value((h4_85347 * 0.9)), 0.55, 1.0, 1.2, f14113(G.DARK7_3591, 0.8), MISSING, MISSING, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
return undefined;
}
// panes5 106648
Value f14118(double a2_85391, double z_85392, double y02_85393, double y12_85394, double w2_85395, double every2_85396, double wide4_85397, Value far7_85339, Value glass3_85356, double gk_85357, Value L3_85341, double near13_85349, Value m3_85346, Value U2_85344, Value V4_85345) { Globals& G = *now_; 
if ((std::fabs(num(far7_85339)) > 700.0)) {
{
(void)f14115(Value(a2_85391), Value(z_85392), y02_85393, y12_85394, w2_85395, ({ const Value t190331[] = {glass3_85356, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3598, undefined, t190331, uint32_t(3)); }), gk_85357, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
return undefined;
}
}
{ double u_85398 = a2_85391;
for (; ((u_85398 + wide4_85397) <= (z_85392 + 0.01)); (void)(u_85398 = (u_85398 + every2_85396))) {
(void)({ double t190333 = u_85398; f14115(Value(t190333), Value((u_85398 + wide4_85397)), y02_85393, y12_85394, w2_85395, glass3_85356, gk_85357, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345); });
} }
return undefined;
}
// constructor 107616
Value w14140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85499 = c[0]; Value s2_85500 = c[1]; Value site_85501 = c[2]; 
(void)({ const Value t190398 = n3_85499; set(self, NM(145), t190398, SITE(125374)); t190398; });
(void)({ const Value t190399 = s2_85500; set(self, NM(78), t190399, SITE(125375)); t190399; });
(void)({ const Value t190400 = site_85501; set(self, NM(1810), t190400, SITE(125376)); t190400; });
(void)({ const double t190401 = ((num(n3_85499) * G.G11_3647) + 4.0); set(self, NM(113), Value(t190401), SITE(125377)); t190401; });
(void)({ const Value t190402 = Value(array()); set(self, NM(201), t190402, SITE(125378)); t190402; });
(void)({ const Value t190403 = Value(array()); set(self, NM(156), t190403, SITE(125379)); t190403; });
(void)({ const Value t190404 = Value(array()); set(self, NM(287), t190404, SITE(125380)); t190404; });
(void)({ const Value t190405 = Value(array()); set(self, NM(1827), t190405, SITE(125381)); t190405; });
(void)({ const double t190406 = 0.0; set(self, NM(140), Value(t190406), SITE(125382)); t190406; });
(void)({ const Value t190407 = listed({add(get(self, NM(113), SITE(125383)), Value(12.0)), Value(0.0)}); set(self, NM(265), t190407, SITE(125384)); t190407; });
return self;
}
// turn 107922
Value w14180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_85766 = c[0]; Value X_85767 = c[1]; Value d_85768 = c[2]; Value a2_85769 = c[3]; 
double u_85770 = std::cos(num(a2_85769)); double v_85771 = std::sin(num(a2_85769));
{ Value i_85772 = i0_85766;
for (; ({ Value t190873 = i_85772; less(t190873, lengthOf(get(self, NM(201), SITE(125628)), SITE(125629)), 0); }); (i_85772 = Value((num(i_85772) + 1.0)))) {
{
Value f3_85773 = ({ Value t190874 = get(self, NM(201), SITE(125630)); element(t190874, i_85772); });
(void)({ const Value t190877 = ({ const Value t190875 = get(f3_85773, NM(253), SITE(125631)); ({ const Value t190876[] = {Value(function(w14181, "", 1, {X_85767, Value(u_85770), d_85768, Value(v_85771)}, 2))}; invoke(t190875, NM(16), SITE(125632), t190876, uint32_t(1)); }); }); set(f3_85773, NM(253), t190877, SITE(125633)); t190877; });
(void)({ const Value t190882 = ({ const Value t190878 = global(NM(14), SITE(125634)); ({ Arr* t190879 = array(1); spread(t190879, ({ const Value t190880 = get(f3_85773, NM(253), SITE(125635)); ({ const Value t190881[] = {Value(function(w14182, "", 1, {}, 2))}; invoke(t190880, NM(16), SITE(125636), t190881, uint32_t(1)); }); })); const Value t190879r = invoke(t190878, NM(251), SITE(125637), t190879->a, uint32_t(t190879->n)); keep(t190879); t190879r; }); }); set(f3_85773, NM(247), t190882, SITE(125638)); t190882; });
}
} }
return undefined;
}
// curb 108535
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value K_86262 = c[0]; Value a2_86263 = c[1]; Value b_86264 = c[2]; 
(void)({ const Value t191826 = K_86262; ({ const Value t191827[] = {a2_86263, b_86264, Value(0.0), Value(0.14), Value(0.1), ({ const Value t191828[] = {get(G.C2_3649, NM(3176), SITE(126023)), Value(0.8)}; call(G.dim8_3648, undefined, t191828, uint32_t(2)); })}; invoke(t191826, NM(366), SITE(126024), t191827, uint32_t(6)); }); });
(void)({ const Value t191829 = K_86262; ({ const Value t191830[] = {a2_86263, b_86264, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3649, NM(3176), SITE(126025))}; invoke(t191829, NM(444), SITE(126026), t191830, uint32_t(7)); }); });
return undefined;
}
// build 108989
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value K_86420 = c[0]; Value X_86421 = c[1]; Value near13_86422 = c[2]; Value s2_86423 = c[3]; 
Value n3_86424 = get(K_86420, NM(145), SITE(126395)); bool L3_86425 = less(s2_86423, Value(0.0), 0); Value lime_86426 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_86427 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_86428 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_86429 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_86430 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_86431 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_86432 = get(get(K_86420, NM(1810), SITE(126396)), NM(329), SITE(126397)); Value h4_86434 = Value(function(w14273, "h4", 0, {n3_86424, s2_86423}, 2));
if (less(near13_86422, Value(0.1), 1)) {
{ Box* X02_86442 = box(Value((num(X_86421) - 3.4)));
for (bool t192504 = false;; t192504 = true) { if (t192504) { X02_86442 = box(X02_86442->v);  } if (!({ Value t192505 = X02_86442->v; less(t192505, add(X_86421, Value(30.0)), 0); })) break;
{
double w_86443 = (2.4 + ((5.5 * num(({ const Value t192506 = K_86420; invoke(t192506, NM(157), SITE(126398), nullptr, uint32_t(0)); }))) * num(near13_86422))); double e_86444 = ({ Value t192507 = add(X02_86442->v, Value(w_86443)); Jmin(num(t192507), num(add(X_86421, Value(30.4)))); }); Value kind3_86445 = element(({ const Value t192509 = ({ const Value t192508[] = {s2_86423}; call(G.runs3_3659, undefined, t192508, uint32_t(1)); }); ({ const Value t192510[] = {Value(function(w14274, "", 1, {Value(reinterpret_cast<uint64_t>(X02_86442), 0)}, 2))}; invoke(t192509, NM(380), SITE(126399), t192510, uint32_t(1)); }); }), 2.0); double d_86446 = ({ double t192512 = (equal(kind3_86445, TX(8926)) ? 1.7 : (equal(kind3_86445, TX(1263)) ? 3.0 : (equal(kind3_86445, TX(8380)) ? 1.1 : 0.95))); (t192512 + (0.5 * num(({ const Value t192511 = K_86420; invoke(t192511, NM(157), SITE(126400), nullptr, uint32_t(0)); })))); }); Value thick_86447 = ({ const Value t192513 = K_86420; invoke(t192513, NM(157), SITE(126401), nullptr, uint32_t(0)); });
if ((f14272(X02_86442->v, Value(e_86444), g_86432) && ({ Value t192515 = ({ const Value t192514 = K_86420; invoke(t192514, NM(157), SITE(126402), nullptr, uint32_t(0)); }); less(t192515, Value((0.35 + (0.65 * num(near13_86422)))), 0); }))) {
{
{ double x2_86449 = num(add(X02_86442->v, Value(0.3)));
for (; (x2_86449 < e_86444); (void)(x2_86449 = ({ double t192517 = x2_86449; (t192517 + (0.62 + (0.5 * num(({ const Value t192516 = K_86420; invoke(t192516, NM(157), SITE(126403), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_86445, TX(8926)) && less(({ const Value t192519 = K_86420; invoke(t192519, NM(157), SITE(126404), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t192520 = K_86420; ({ const Value t192521[] = {Value((x2_86449 - 0.3)), Value((x2_86449 + 0.3)), Value((d_86446 - 0.35)), Value(d_86446), Value(0.0), Value(0.42), ({ const Value t192522[] = {get(G.C2_3649, NM(3178), SITE(126405)), Value(0.9)}; call(G.dim8_3648, undefined, t192522, uint32_t(2)); })}; invoke(t192520, NM(112), SITE(126406), t192521, uint32_t(7)); }); });
(void)({ const Value t192523 = K_86420; ({ const Value t192524[] = {Value(x2_86449), Value((d_86446 - 0.2)), Value(0.44), Value(1.0)}; invoke(t192523, NM(1692), SITE(126407), t192524, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192525 = K_86420; ({ const Value t192526[] = {Value(x2_86449), Value((d_86446 + (0.5 * num(({ const Value t192527 = K_86420; invoke(t192527, NM(157), SITE(126408), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t192525, NM(1692), SITE(126409), t192526, uint32_t(3)); }); });
}
if ((less(thick_86447, Value(0.4), 1) && less(({ const Value t192528 = K_86420; invoke(t192528, NM(157), SITE(126410), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t192529 = K_86420; ({ const Value t192530[] = {Value((x2_86449 + 0.3)), Value(((d_86446 + 0.85) + (0.3 * num(({ const Value t192531 = K_86420; invoke(t192531, NM(157), SITE(126411), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t192529, NM(1692), SITE(126412), t192530, uint32_t(3)); }); });
}
if ((less(thick_86447, Value(0.82), 1) && less(({ const Value t192532 = K_86420; invoke(t192532, NM(157), SITE(126413), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t192533 = K_86420; ({ const Value t192534[] = {Value(x2_86449), Value((d_86446 + 1.6)), Value(0.66)}; invoke(t192533, NM(1692), SITE(126414), t192534, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_86442->v = Value(((e_86444 + 0.7) + ({ double t192536 = (3.6 * num(({ const Value t192535 = K_86420; invoke(t192535, NM(157), SITE(126415), nullptr, uint32_t(0)); }))); (t192536 * (1.3 - num(near13_86422))); }))));
}
} }
}
for (Walk t192537(listed({listed({Value(0.0), TX(8936)}), listed({get(K_86420, NM(311), SITE(126416)), TX(8936)})})); t192537.next();) { const Value t192538 = listOf(t192537.now()); Value Q5_86450 = element(t192538, 0.0); Value t_86451 = element(t192538, 1.0);
if ((less(Q5_86450, Value((num(X_86421) - 4.0)), 3) && less(Q5_86450, add(X_86421, Value(30.0)), 0))) {
{
(void)({ const Value t192539 = K_86420; ({ const Value t192540[] = {Q5_86450, Value(0.7)}; invoke(t192539, NM(54), SITE(126417), t192540, uint32_t(2)); }); });
(void)({ const Value t192541 = K_86420; ({ const Value t192542[] = {Value((num(Q5_86450) - 0.3)), add(Q5_86450, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_86426}; invoke(t192541, NM(112), SITE(126418), t192542, uint32_t(7)); }); });
(void)({ const Value t192543 = K_86420; ({ const Value t192544[] = {Value((num(Q5_86450) - 0.3)), add(Q5_86450, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t192543, NM(366), SITE(126419), t192544, uint32_t(6)); }); });
(void)({ const Value t192545 = K_86420; ({ const Value t192546[] = {t_86451, Q5_86450, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3649, NM(223), SITE(126420))}; invoke(t192545, NM(1808), SITE(126421), t192546, uint32_t(6)); }); });
(void)({ const Value t192547 = K_86420; ({ const Value t192548[] = {TX(8937), Q5_86450, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3649, NM(223), SITE(126422))}; invoke(t192547, NM(1808), SITE(126423), t192548, uint32_t(6)); }); });
}
}
}
Box* x_86435 = box(X_86421); Value end_86436 = add(X_86421, Value(25.0));

if ((L3_86425 && equal(n3_86424, Value((-1.0))))) {
{
(void)({ const Value t192549 = K_86420; ({ const Value t192550[] = {add(X_86421, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t192549, NM(2069), SITE(126424), t192550, uint32_t(3)); }); });
(void)({ const Value t192551 = K_86420; ({ const Value t192552[] = {add(X_86421, Value(23.0)), Value(2.8)}; invoke(t192551, NM(2632), SITE(126425), t192552, uint32_t(2)); }); });
(void)({ const Value t192553 = K_86420; ({ const Value t192554[] = {add(X_86421, Value(27.4)), Value(2.6)}; invoke(t192553, NM(1430), SITE(126426), t192554, uint32_t(2)); }); });
(void)({ const Value t192555 = K_86420; ({ const Value t192556[] = {add(X_86421, Value(12.0)), Value(2.6)}; invoke(t192555, NM(3188), SITE(126427), t192556, uint32_t(2)); }); });
(void)({ const Value t192557 = K_86420; ({ const Value t192558[] = {add(X_86421, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_86428, 3.0)}; invoke(t192557, NM(1204), SITE(126428), t192558, uint32_t(5)); }); });
{ double i_86454 = 0.0;
for (; (i_86454 < 4.0); (i_86454 = (i_86454 + 1.0))) {
(void)({ const Value t192560 = K_86420; ({ const Value t192561[] = {({ Value t192562 = add(X_86421, Value(3.0)); add(t192562, Value((i_86454 * 1.5))); }), Value(4.4), element(CHAIR_86431, i_86454)}; invoke(t192560, NM(581), SITE(126429), t192561, uint32_t(3)); }); });
} }
(void)(end_86436 = X_86421);
}
} else {
if ((L3_86425 && equal(n3_86424, Value(0.0)))) {
{
(void)({ const Value t192563 = K_86420; ({ const Value t192564[] = {Value((num(x_86435->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t192563, NM(2747), SITE(126430), t192564, uint32_t(3)); }); });
(void)({ const Value t192565 = K_86420; ({ const Value t192566[] = {add(x_86435->v, Value(4.0)), Value(3.4)}; invoke(t192565, NM(54), SITE(126431), t192566, uint32_t(2)); }); });
(void)({ const Value t192567 = K_86420; ({ const Value t192568[] = {add(x_86435->v, Value(1.4)), add(x_86435->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3649, NM(665), SITE(126432))}; invoke(t192567, NM(112), SITE(126433), t192568, uint32_t(7)); }); });
for (Walk t192569(listed({Value(1.02), Value(1.36)})); t192569.next();) { Value y_86455 = t192569.now();
(void)({ const Value t192570 = K_86420; ({ const Value t192571[] = {add(x_86435->v, Value(1.4)), add(y_86455, Value(0.12)), Value(3.38), add(x_86435->v, Value(6.4)), add(y_86455, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t192572[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_86455, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim8_3648, undefined, t192572, uint32_t(2)); })}; invoke(t192570, NM(617), SITE(126434), t192571, uint32_t(8)); }); });
}
(void)({ const Value t192573 = K_86420; ({ const Value t192574[] = {listed({add(x_86435->v, Value(3.4)), add(x_86435->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t192573, NM(1467), SITE(126435), t192574, uint32_t(3)); }); });
for (Walk t192575(listed({Value(1.5), Value(6.3)})); t192575.next();) { Value q2_86456 = t192575.now();
for (Walk t192576(listed({Value(3.45), Value(5.5)})); t192576.next();) { Value e_86457 = t192576.now();
(void)({ const Value t192577 = K_86420; ({ const Value t192578[] = {add(x_86435->v, q2_86456), e_86457, Value(1.0), Value(3.9), Value(0.08), bam_86427}; invoke(t192577, NM(488), SITE(126436), t192578, uint32_t(6)); }); });
}
}
(void)({ const Value t192579 = K_86420; ({ const Value t192580[] = {add(x_86435->v, Value(2.2)), add(x_86435->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3649, NM(665), SITE(126437))}; invoke(t192579, NM(112), SITE(126438), t192580, uint32_t(7)); }); });
(void)({ const Value t192581 = K_86420; ({ const Value t192582[] = {add(x_86435->v, Value(2.4)), add(x_86435->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t192581, NM(112), SITE(126439), t192582, uint32_t(7)); }); });
(void)({ const Value t192583 = K_86420; ({ const Value t192584[] = {add(x_86435->v, Value(3.2)), add(x_86435->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t192583, NM(112), SITE(126440), t192584, uint32_t(7)); }); });
(void)({ const Value t192585 = K_86420; ({ const Value t192586[] = {add(x_86435->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t192585, NM(1692), SITE(126441), t192586, uint32_t(5)); }); });
(void)({ const Value t192587 = K_86420; ({ const Value t192588[] = {add(x_86435->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t192587, NM(1692), SITE(126442), t192588, uint32_t(5)); }); });
(void)({ const Value t192589 = K_86420; ({ const Value t192590[] = {add(x_86435->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_86428, 0.0), Value(3.8)}; invoke(t192589, NM(1204), SITE(126443), t192590, uint32_t(6)); }); });
(void)({ const Value t192591 = K_86420; ({ const Value t192592[] = {add(x_86435->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t192591, NM(3189), SITE(126444), t192592, uint32_t(4)); }); });
(void)({ const Value t192593 = K_86420; ({ const Value t192594[] = {add(x_86435->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t192593, NM(3188), SITE(126445), t192594, uint32_t(4)); }); });
(void)({ const Value t192595 = K_86420; ({ const Value t192596[] = {add(x_86435->v, Value(9.0)), Value(5.2), Value(3.0), add(x_86435->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3649, NM(223), SITE(126446))}; invoke(t192595, NM(617), SITE(126447), t192596, uint32_t(8)); }); });
(void)({ const Value t192597 = K_86420; ({ const Value t192598[] = {add(x_86435->v, Value(15.0)), Value(4.6)}; invoke(t192597, NM(54), SITE(126448), t192598, uint32_t(2)); }); });
for (Walk t192599(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_86426}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t192599.next();) { const Value t192600 = listOf(t192599.now()); Value a2_86458 = element(t192600, 0.0); Value b_86459 = element(t192600, 1.0); Value y_86460 = element(t192600, 2.0); Value z_86461 = element(t192600, 3.0); Value q2_86462 = element(t192600, 4.0);
{
(void)({ const Value t192601 = K_86420; ({ const Value t192602[] = {listed({listed({add(x_86435->v, a2_86458), y_86460, Value(4.6)}), listed({add(x_86435->v, b_86459), add(y_86460, Value(0.07)), Value(4.6)}), listed({add(x_86435->v, b_86459), add(z_86461, Value(0.05)), Value(4.6)}), listed({add(x_86435->v, a2_86458), z_86461, Value(4.6)})}), q2_86462}; invoke(t192601, NM(688), SITE(126449), t192602, uint32_t(2)); }); });
(void)({ const Value t192603 = K_86420; ({ const Value t192604[] = {add(x_86435->v, a2_86458), add(x_86435->v, b_86459), add(y_86460, Value(0.8)), add(y_86460, Value(0.83)), Value(4.59), ({ const Value t192605[] = {q2_86462, Value(0.86)}; call(G.dim8_3648, undefined, t192605, uint32_t(2)); })}; invoke(t192603, NM(366), SITE(126450), t192604, uint32_t(6)); }); });
}
}
(void)({ const Value t192606 = K_86420; ({ const Value t192607[] = {TX(8938), add(x_86435->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t192606, NM(1808), SITE(126451), t192607, uint32_t(6)); }); });
(void)({ const Value t192608 = K_86420; ({ const Value t192609[] = {TX(8939), add(x_86435->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t192608, NM(1808), SITE(126452), t192609, uint32_t(6)); }); });
for (Walk t192610(listed({Value(10.9), Value(15.5), Value(19.9)})); t192610.next();) { Value q2_86463 = t192610.now();
(void)({ const Value t192611 = K_86420; ({ const Value t192612[] = {add(x_86435->v, q2_86463), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_86427}; invoke(t192611, NM(488), SITE(126453), t192612, uint32_t(6)); }); });
}
(void)({ const Value t192613 = K_86420; ({ const Value t192614[] = {add(x_86435->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t192613, NM(3189), SITE(126454), t192614, uint32_t(4)); }); });
(void)({ const Value t192615 = K_86420; ({ const Value t192616[] = {add(x_86435->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t192615, NM(1812), SITE(126455), t192616, uint32_t(4)); }); });
(void)(end_86436 = X_86421);
}
} else {
if ((!L3_86425 && equal(n3_86424, Value(0.0)))) {
{
(void)({ const Value t192617 = K_86420; ({ const Value t192618[] = {add(x_86435->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t192617, NM(3190), SITE(126456), t192618, uint32_t(4)); }); });
(void)({ const Value t192619 = K_86420; ({ const Value t192620[] = {x_86435->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_86428, 1.0), Value(4.2)}; invoke(t192619, NM(1204), SITE(126457), t192620, uint32_t(6)); }); });
(void)({ const Value t192621 = K_86420; ({ const Value t192622[] = {add(x_86435->v, Value(11.0)), Value(2.7)}; invoke(t192621, NM(3188), SITE(126458), t192622, uint32_t(2)); }); });
(void)({ const Value t192623 = K_86420; ({ const Value t192624[] = {add(x_86435->v, Value(12.0)), Value(3.4), element(PAINTS2_86430, 0.0), Value(9.0)}; invoke(t192623, NM(3191), SITE(126459), t192624, uint32_t(4)); }); });
(void)({ const Value t192625 = K_86420; ({ const Value t192626[] = {add(x_86435->v, Value(19.2)), Value(2.5)}; invoke(t192625, NM(2632), SITE(126460), t192626, uint32_t(2)); }); });
(void)(end_86436 = X_86421);
(void)(x_86435->v = add(X_86421, Value(29.6)));
(void)f14275(3.0, Value(function(w14276, "", 1, {K_86420, SHEET4_86428}, 2)), x_86435, g_86432);
}
} else {
if (equal(n3_86424, Value((L3_86425 ? 1.0 : 2.0)))) {
{
(void)f14275(7.0, Value(function(w14277, "", 1, {K_86420}, 2)), x_86435, g_86432);
(void)({ const Value t192627 = K_86420; ({ const Value t192628[] = {add(x_86435->v, Value(0.3)), Value(2.6), element(CHAIR_86431, 0.0)}; invoke(t192627, NM(581), SITE(126461), t192628, uint32_t(3)); }); });
(void)(x_86435->v = add(x_86435->v, Value(1.4)));
(void)({ const Value t192629 = K_86420; ({ const Value t192630[] = {x_86435->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t192629, NM(2747), SITE(126462), t192630, uint32_t(3)); }); });
(void)({ const Value t192631 = K_86420; ({ const Value t192632[] = {Value((num(x_86435->v) - 4.4)), Value((num(x_86435->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3649, NM(665), SITE(126463))}; invoke(t192631, NM(112), SITE(126464), t192632, uint32_t(7)); }); });
(void)({ const Value t192633 = K_86420; ({ const Value t192634[] = {listed({Value((num(x_86435->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t192633, NM(1467), SITE(126465), t192634, uint32_t(3)); }); });
{ double i_86466 = 0.0;
for (; (i_86466 < 6.0); (i_86466 = (i_86466 + 1.0))) {
(void)({ const Value t192636 = K_86420; ({ const Value t192637[] = {Value(({ double t192638 = (num(x_86435->v) - 4.0); (t192638 + (i_86466 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t192636, NM(1692), SITE(126466), t192637, uint32_t(4)); }); });
} }
(void)(x_86435->v = add(x_86435->v, Value(4.0)));
(void)(end_86436 = add(X_86421, Value(25.0)));
}
} else {
if (equal(n3_86424, Value((L3_86425 ? 2.0 : 1.0)))) {
{
(void)f14275(3.4, Value(function(w14278, "", 1, {K_86420, SHEET4_86428}, 2)), x_86435, g_86432);
(void)f14275(3.6, Value(function(w14279, "", 1, {K_86420, SHEET4_86428, PAINTS2_86430}, 2)), x_86435, g_86432);
(void)f14275(3.0, Value(function(w14280, "", 1, {K_86420, PAINTS2_86430}, 2)), x_86435, g_86432);
(void)({ const Value t192639 = K_86420; ({ const Value t192640[] = {x_86435->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t192639, NM(1812), SITE(126467), t192640, uint32_t(4)); }); });
(void)({ const Value t192641 = K_86420; ({ const Value t192642[] = {add(x_86435->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t192641, NM(1812), SITE(126468), t192642, uint32_t(4)); }); });
(void)(x_86435->v = add(x_86435->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t192643 = x_86435->v; less(t192643, end_86436, 0); })) {
{
Value q2_86472 = ({ const Value t192644 = K_86420; invoke(t192644, NM(157), SITE(126469), nullptr, uint32_t(0)); });
if (({ Value t192646 = ({ const Value t192645 = K_86420; invoke(t192645, NM(157), SITE(126470), nullptr, uint32_t(0)); }); less(t192646, Value((0.25 + (0.75 * num(near13_86422)))), 1); })) {
{
(void)(x_86435->v = ({ Value t192648 = x_86435->v; add(t192648, Value((5.0 + (3.0 * num(({ const Value t192647 = K_86420; invoke(t192647, NM(157), SITE(126471), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_86472, Value(0.2), 0)) {
(void)f14275(8.0, Value(function(w14281, "", 1, {K_86420, PAINTS2_86430}, 2)), x_86435, g_86432);
} else {
if (less(q2_86472, Value(0.33), 0)) {
(void)f14275(6.4, Value(function(w14282, "", 1, {K_86420}, 2)), x_86435, g_86432);
} else {
if (less(q2_86472, Value(0.46), 0)) {
(void)f14275(6.0, Value(function(w14283, "", 1, {K_86420}, 2)), x_86435, g_86432);
} else {
if (less(q2_86472, Value(0.58), 0)) {
(void)f14275(5.0, Value(function(w14284, "", 1, {K_86420, SHEET4_86428, CHAIR_86431}, 2)), x_86435, g_86432);
} else {
if (less(q2_86472, Value(0.68), 0)) {
(void)f14275(3.4, Value(function(w14285, "", 1, {K_86420, SHEET4_86428}, 2)), x_86435, g_86432);
} else {
if (less(q2_86472, Value(0.78), 0)) {
(void)f14275(4.4, Value(function(w14286, "", 1, {K_86420, lime_86426}, 2)), x_86435, g_86432);
} else {
if (less(q2_86472, Value(0.88), 0)) {
(void)f14275(8.0, Value(function(w14287, "", 1, {K_86420}, 2)), x_86435, g_86432);
} else {
(void)f14275(4.0, Value(function(w14288, "", 1, {K_86420}, 2)), x_86435, g_86432);
}
}
}
}
}
}
}
}
}
if (less(X_86421, add(get(K_86420, NM(311), SITE(126472)), Value(90.0)), 0)) {
{

Value k_86487 = (L3_86425 ? n3_86424 : ({ Value t192650 = ({ Value t192649 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t192649, Jmod(num(add(n3_86424, Value(40.0))), 4.0)); }); add(t192650, Value((less(n3_86424, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_86487, Value((-1.0))) || equal(k_86487, Value((-2.0))))) {
{
(void)({ Value t192651 = add(X_86421, Value(1.0)); f14290(t192651, 9.5, 0.0, made(SHAPE(2011), {Value(0.8), Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
(void)({ const Value t192652 = K_86420; ({ const Value t192653[] = {add(X_86421, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t192652, NM(290), SITE(126473), t192653, uint32_t(4)); }); });
(void)({ Value t192654 = add(X_86421, Value(18.0)); f14290(t192654, 15.0, 1.0, made(SHAPE(2012), {Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
}
} else {
if (equal(k_86487, Value(0.0))) {
{
(void)({ Value t192655 = add(X_86421, Value(0.4)); f14290(t192655, 11.0, 0.0, made(SHAPE(2011), {Value(0.9), Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
(void)({ const Value t192656 = K_86420; ({ const Value t192657[] = {add(X_86421, Value(15.0)), Value(19.0)}; invoke(t192656, NM(1476), SITE(126474), t192657, uint32_t(2)); }); });
(void)({ const Value t192658 = K_86420; ({ const Value t192659[] = {add(X_86421, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t192658, NM(290), SITE(126475), t192659, uint32_t(4)); }); });
(void)({ Value t192660 = add(X_86421, Value(23.5)); f14290(t192660, 12.5, 1.0, made(SHAPE(2012), {Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
(void)({ const Value t192661 = K_86420; ({ const Value t192662[] = {add(X_86421, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t192661, NM(290), SITE(126476), t192662, uint32_t(4)); }); });
}
} else {
if (equal(k_86487, Value(1.0))) {
{
double w_86501 = ({ Value t192663 = add(X_86421, Value(1.0)); f14290(t192663, 7.6, 0.0, made(SHAPE(2013), {Value(1.0), Value(1.0), Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
(void)({ Value t192664 = add(add(X_86421, Value(2.6)), Value(w_86501)); f14290(t192664, 8.6, 1.0, made(SHAPE(2014), {Value(0.7), Value(0.7)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
(void)({ const Value t192665 = K_86420; ({ const Value t192666[] = {add(X_86421, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192665, NM(290), SITE(126477), t192666, uint32_t(4)); }); });
(void)({ Value t192667 = add(X_86421, Value(22.0)); f14290(t192667, 13.0, 2.0, made(SHAPE(2012), {Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
}
} else {
if (equal(k_86487, Value(2.0))) {
{
(void)({ const Value t192668 = K_86420; ({ const Value t192669[] = {add(X_86421, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t192668, NM(3192), SITE(126478), t192669, uint32_t(3)); }); });
(void)({ const Value t192670 = K_86420; ({ const Value t192671[] = {add(X_86421, Value(7.0)), add(X_86421, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t192672[] = {get(G.C2_3649, NM(3176), SITE(126479)), Value(0.95)}; call(G.dim8_3648, undefined, t192672, uint32_t(2)); })}; invoke(t192670, NM(112), SITE(126480), t192671, uint32_t(7)); }); });
(void)f14289(add(X_86421, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_86434, near13_86422, K_86420);
(void)({ Value t192673 = add(X_86421, Value(19.5)); f14290(t192673, 9.0, 0.0, made(SHAPE(2015), {Value(1.0), Value(0.6)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
}
} else {
if (equal(k_86487, Value(3.0))) {
{
(void)({ const Value t192674 = K_86420; ({ const Value t192675[] = {add(X_86421, Value(17.0)), Value(22.0)}; invoke(t192674, NM(547), SITE(126481), t192675, uint32_t(2)); }); });
(void)({ Value t192676 = add(X_86421, Value(1.0)); f14290(t192676, 10.0, 0.0, made(SHAPE(2012), {Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
(void)({ Value t192677 = add(X_86421, Value(9.0)); f14290(t192677, 12.5, 1.0, made(SHAPE(2016), {Value(1.0), Value(1.0), Value(0.6)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
(void)({ const Value t192678 = K_86420; ({ const Value t192679[] = {add(X_86421, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t192678, NM(290), SITE(126482), t192679, uint32_t(4)); }); });
}
} else {
{
Value v_86502 = ({ const Value t192680[] = {Value(9.0)}; call(h4_86434, undefined, t192680, uint32_t(1)); });
if (less(v_86502, Value(0.55), 0)) {
(void)({ Value t192687 = ({ Value t192682 = add(X_86421, Value(2.0)); add(t192682, Value((6.0 * num(({ const Value t192681[] = {Value(10.0)}; call(h4_86434, undefined, t192681, uint32_t(1)); }))))); }); double t192688 = (9.0 + (5.0 * num(({ const Value t192683[] = {Value(11.0)}; call(h4_86434, undefined, t192683, uint32_t(1)); })))); f14290(t192687, t192688, 0.0, made(SHAPE(2017), {Value(0.5), Value(less(({ const Value t192684[] = {Value(12.0)}; call(h4_86434, undefined, t192684, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t192685[] = {Value(12.0)}; call(h4_86434, undefined, t192685, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t192686[] = {Value(13.0)}; call(h4_86434, undefined, t192686, uint32_t(1)); }), Value(0.4), 0))}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
}
if (less(v_86502, Value(0.4), 1)) {
(void)({ const Value t192689 = K_86420; ({ const Value t192690[] = {({ Value t192692 = add(X_86421, Value(16.0)); add(t192692, Value((4.0 * num(({ const Value t192691[] = {Value(14.0)}; call(h4_86434, undefined, t192691, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t192693[] = {Value(15.0)}; call(h4_86434, undefined, t192693, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t192694[] = {Value(16.0)}; call(h4_86434, undefined, t192694, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192689, NM(290), SITE(126483), t192690, uint32_t(4)); }); });
}
if (less(v_86502, Value(0.3), 0)) {
(void)({ Value t192696 = add(X_86421, Value(21.0)); double t192697 = (13.0 + (4.0 * num(({ const Value t192695[] = {Value(17.0)}; call(h4_86434, undefined, t192695, uint32_t(1)); })))); f14290(t192696, t192697, 1.0, made(SHAPE(2018), {Value(1.0)}), h4_86434, K_86420, WALLS_86429, n3_86424, L3_86425, PAINTS2_86430, near13_86422); });
}
if ((Jmod(num(n3_86424), 5.0) == 2.0)) {
(void)({ const Value t192698 = K_86420; ({ const Value t192699[] = {add(X_86421, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t192698, NM(3192), SITE(126484), t192699, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_86488 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_86503 = 0.0;
for (; (r_86503 < 3.0); (r_86503 = (r_86503 + 1.0))) {
{ double i_86504 = 0.0;
for (; (i_86504 < 2.0); (i_86504 = (i_86504 + 1.0))) {
{
Value c2_86505 = element(CROP_86488, double(i32((num(({ const Value t192702[] = {Value(20.0), Value(r_86503), Value(i_86504)}; call(h4_86434, undefined, t192702, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_86503 == 0.0) && less(element(c2_86505, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t192703 = K_86420; ({ const Value t192704[] = {Value(({ double t192705 = (num(X_86421) - 3.6); (t192705 + (i_86504 * 17.0)); })), Value(({ double t192707 = (28.0 + (r_86503 * 13.0)); (t192707 + (2.0 * num(({ const Value t192706[] = {Value(21.0), Value(r_86503), Value(i_86504)}; call(h4_86434, undefined, t192706, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_86505, 0.0), ({ const Value t192708[] = {element(c2_86505, 1.0), Value((0.94 + (0.12 * num(({ const Value t192709[] = {Value(22.0), Value(r_86503), Value(i_86504)}; call(h4_86434, undefined, t192709, uint32_t(3)); })))))}; call(G.dim8_3648, undefined, t192708, uint32_t(2)); })}; invoke(t192703, NM(3193), SITE(126485), t192704, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t192710[] = {Value(23.0)}; call(h4_86434, undefined, t192710, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t192711 = K_86420; ({ const Value t192712[] = {add(X_86421, Value((26.0 * num(({ const Value t192713[] = {Value(24.0)}; call(h4_86434, undefined, t192713, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t192711, NM(290), SITE(126486), t192712, uint32_t(4)); }); });
}
}
}
if (less(X_86421, Value(330.0), 0)) {
{
for (Walk t192714(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t192714.next();) { Value a2_86506 = t192714.now();
{
(void)({ const Value t192715 = K_86420; ({ const Value t192716[] = {add(X_86421, a2_86506), Value(2.3)}; invoke(t192715, NM(54), SITE(126487), t192716, uint32_t(2)); }); });
double lean5_86507 = (0.3 * (num(({ const Value t192717[] = {Value(30.0), a2_86506}; call(h4_86434, undefined, t192717, uint32_t(2)); })) - 0.5));
(void)({ const Value t192718 = K_86420; ({ const Value t192719[] = {listed({listed({Value((num(add(X_86421, a2_86506)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_86421, a2_86506), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_86421, a2_86506), Value(0.04)), Value(lean5_86507)), Value((4.5 + (0.3 * num(({ const Value t192720 = K_86420; invoke(t192720, NM(157), SITE(126488), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_86421, a2_86506)) - 0.04) + lean5_86507)), Value(4.5), Value(2.3)})}), bam_86427}; invoke(t192718, NM(688), SITE(126489), t192719, uint32_t(2)); }); });
(void)({ const Value t192721 = K_86420; ({ const Value t192722[] = {listed({listed({add(X_86421, a2_86506), Value(0.0), Value(2.26)}), listed({add(X_86421, a2_86506), Value(0.0), Value(2.34)}), listed({add(add(X_86421, a2_86506), Value(lean5_86507)), Value(4.5), Value(2.34)}), listed({add(add(X_86421, a2_86506), Value(lean5_86507)), Value(4.5), Value(2.26)})}), ({ const Value t192723[] = {bam_86427, Value(0.8)}; call(G.dim8_3648, undefined, t192723, uint32_t(2)); })}; invoke(t192721, NM(688), SITE(126490), t192722, uint32_t(2)); }); });
if (less(({ const Value t192724[] = {Value(31.0), a2_86506}; call(h4_86434, undefined, t192724, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t192725 = K_86420; ({ const Value t192726[] = {add(X_86421, a2_86506), add(add(X_86421, a2_86506), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t192727 = K_86420; invoke(t192727, NM(157), SITE(126491), nullptr, uint32_t(0)); })))))}; invoke(t192725, NM(3185), SITE(126492), t192726, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_86424), 2.0) == 0.0)) {
(void)({ const Value t192728 = K_86420; ({ const Value t192729[] = {Value((num(X_86421) - 2.6)), Value(2.9)}; invoke(t192728, NM(3181), SITE(126493), t192729, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_86424), 3.0) == 1.0)) {
(void)({ const Value t192730 = K_86420; ({ const Value t192731[] = {add(X_86421, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t192732 = K_86420; ({ const Value t192733[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3649, NM(357), SITE(126494)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t192732, NM(959), SITE(126495), t192733, uint32_t(1)); }); })}; invoke(t192730, NM(3182), SITE(126496), t192731, uint32_t(4)); }); });
}
if ((Jmod(num(n3_86424), 3.0) == 2.0)) {
(void)({ const Value t192734 = K_86420; ({ const Value t192735[] = {Value((num(X_86421) - 2.2)), Value(2.4), Value(4.4)}; invoke(t192734, NM(3188), SITE(126497), t192735, uint32_t(3)); }); });
}
double E2_86438 = (-0.62);
if (L3_86425) {
{
if (equal(n3_86424, Value(0.0))) {
{
(void)({ const Value t192736 = K_86420; ({ const Value t192737[] = {add(X_86421, Value(13.2)), Value((E2_86438 - 0.3)), element(CHAIR_86431, 0.0), Value(0.0)}; invoke(t192736, NM(581), SITE(126498), t192737, uint32_t(4)); }); });
}
}
if (equal(n3_86424, Value(1.0))) {
{
(void)({ const Value t192738 = K_86420; ({ const Value t192739[] = {add(X_86421, Value(1.2)), Value((E2_86438 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t192738, NM(1812), SITE(126499), t192739, uint32_t(4)); }); });
(void)({ const Value t192740 = K_86420; ({ const Value t192741[] = {add(X_86421, Value(15.0)), add(X_86421, Value(15.5)), Value(E2_86438), Value((E2_86438 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t192740, NM(112), SITE(126500), t192741, uint32_t(7)); }); });
}
}
if (equal(n3_86424, Value(2.0))) {
{
(void)({ const Value t192742 = K_86420; ({ const Value t192743[] = {add(X_86421, Value(6.0)), Value((E2_86438 - 0.3)), Value(0.9)}; invoke(t192742, NM(2632), SITE(126501), t192743, uint32_t(3)); }); });
(void)({ const Value t192744 = K_86420; ({ const Value t192745[] = {add(X_86421, Value(20.0)), Value((E2_86438 - 0.2)), element(CHAIR_86431, 1.0), Value(0.0)}; invoke(t192744, NM(581), SITE(126502), t192745, uint32_t(4)); }); });
}
}
if (equal(n3_86424, Value(4.0))) {
(void)({ const Value t192746 = K_86420; ({ const Value t192747[] = {add(X_86421, Value(9.0)), Value((E2_86438 - 0.2)), element(CHAIR_86431, 3.0), Value(0.0)}; invoke(t192746, NM(581), SITE(126503), t192747, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_86424, Value(0.0))) {
{
(void)({ const Value t192748 = K_86420; ({ const Value t192749[] = {add(X_86421, Value(7.2)), add(X_86421, Value(7.6)), Value((E2_86438 + 0.1)), Value((E2_86438 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t192748, NM(112), SITE(126504), t192749, uint32_t(7)); }); });
(void)({ const Value t192750 = K_86420; ({ const Value t192751[] = {add(X_86421, Value(7.24)), add(X_86421, Value(7.56)), Value(0.36), Value(0.4), Value((E2_86438 + 0.12)), ({ const Value t192752[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim8_3648, undefined, t192752, uint32_t(2)); })}; invoke(t192750, NM(366), SITE(126505), t192751, uint32_t(6)); }); });
}
}
if (equal(n3_86424, Value(1.0))) {
{
(void)({ const Value t192753 = K_86420; ({ const Value t192754[] = {add(X_86421, Value(7.0)), Value((E2_86438 - 0.1)), element(CHAIR_86431, 2.0), Value(0.0)}; invoke(t192753, NM(581), SITE(126506), t192754, uint32_t(4)); }); });
(void)({ const Value t192755 = K_86420; ({ const Value t192756[] = {add(X_86421, Value(21.0)), Value((E2_86438 - 0.2)), Value(1.0)}; invoke(t192755, NM(2632), SITE(126507), t192756, uint32_t(3)); }); });
}
}
if (equal(n3_86424, Value(2.0))) {
(void)({ const Value t192757 = K_86420; ({ const Value t192758[] = {add(X_86421, Value(11.0)), Value(E2_86438), Value(2.0), Value((E2_86438 + 0.75))}; invoke(t192757, NM(3189), SITE(126508), t192758, uint32_t(4)); }); });
}
if (equal(n3_86424, Value(3.0))) {
(void)({ const Value t192759 = K_86420; ({ const Value t192760[] = {add(X_86421, Value(8.0)), Value((E2_86438 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t192759, NM(1812), SITE(126509), t192760, uint32_t(4)); }); });
}
}
}
if ((less(near13_86422, Value(0.1), 1) && less(n3_86424, Value(1.0), 1))) {
{
Value a2_86508 = add(X_86421, Value((22.0 * num(({ const Value t192761[] = {Value(40.0)}; call(h4_86434, undefined, t192761, uint32_t(1)); })))));
if (f14272(a2_86508, add(a2_86508, Value(1.0)), g_86432)) {
{
(void)({ const Value t192762 = K_86420; ({ const Value t192763[] = {a2_86508, Value(0.8)}; invoke(t192762, NM(54), SITE(126510), t192763, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_86424)) & i32(1.0)))) {
{
(void)({ const Value t192764 = K_86420; ({ const Value t192765[] = {a2_86508, add(a2_86508, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t192764, NM(366), SITE(126511), t192765, uint32_t(6)); }); });
(void)({ const Value t192766 = K_86420; ({ const Value t192767[] = {add(a2_86508, Value(0.06)), add(a2_86508, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t192768[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim8_3648, undefined, t192768, uint32_t(2)); })}; invoke(t192766, NM(366), SITE(126512), t192767, uint32_t(6)); }); });
}
} else {
(void)({ const Value t192769 = K_86420; ({ const Value t192770[] = {a2_86508, add(a2_86508, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t192769, NM(112), SITE(126513), t192770, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// hut8 109129
double f14290(Value a2_86495, double d_86496, double i_86497, Value o_86498, Value h4_86434, Value K_86420, Value WALLS_86429, Value n3_86424, bool L3_86425, Value PAINTS2_86430, Value near13_86422) { if (missing(o_86498)) o_86498 = Value(object()); 
double w_86499 = (5.4 + (2.4 * num(({ const Value t192872[] = {Value(i_86497), Value(1.0)}; call(h4_86434, undefined, t192872, uint32_t(2)); })))); double y_86500 = (2.75 + (0.5 * num(({ const Value t192873[] = {Value(i_86497), Value(2.0)}; call(h4_86434, undefined, t192873, uint32_t(2)); }))));
(void)({ const Value t192874 = K_86420; ({ const Value t192875[] = {a2_86495, Value(d_86496), Value(w_86499), Value(y_86500), element(WALLS_86429, Jmod(((((num(n3_86424) * 2.0) + i_86497) + (L3_86425 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_86430, Jmod(num(add(add(n3_86424, Value((i_86497 * 2.0))), Value(10.0))), 5.0)), o_86498}; invoke(t192874, NM(1450), SITE(126560), t192875, uint32_t(7)); }); });
if (truthy(({ const Value t192876 = get(o_86498, NM(156), SITE(126561)); !truthy(t192876) ? t192876 : Value(less(near13_86422, Value(0.2), 1)); }))) {
(void)f14289(a2_86495, w_86499, d_86496, (y_86500 + 0.1), get(o_86498, NM(156), SITE(126562)), h4_86434, near13_86422, K_86420);
}
return w_86499;
}
// RING 111015
Value w14424(const Call& c) { (void)c;     Value P15_87115 = c[0]; Value top3_87116 = c[1]; Value put7_87117 = c[2]; 
{ double j_87118 = 1.0;
for (; ({ double t194024 = (j_87118 + 2.0); less(Value(t194024), lengthOf(P15_87115, SITE(127419)), 0); }); (j_87118 = (j_87118 + 1.0))) {
(void)({ const Value t194025[] = {element(P15_87115, j_87118), element(P15_87115, (j_87118 + 1.0)), listed({element(element(P15_87115, (j_87118 + 1.0)), 0.0), top3_87116}), listed({element(element(P15_87115, j_87118), 0.0), top3_87116})}; call(put7_87117, undefined, t194025, uint32_t(4)); });
} }
return undefined;
}
// at15 111336
Value f14503(double i_87566, double j_87567, double nu_87514, Value pts3_87525, double nv_87515, Value d_87498, Value F6_87501, Value pt_87502, Value G17_87513, Value out10_87506) { 
double n3_87568 = ((Jmod(i_87566, nu_87514) * 10.0) + j_87567);
Value p_87569 = ({ const Value t194755 = pts3_87525; ({ const Value t194756[] = {Value(n3_87568)}; invoke(t194755, NM(196), SITE(127731), t194756, uint32_t(1)); }); });
if (!truthy(p_87569)) {
(void)({ const Value t194757 = pts3_87525; ({ const Value t194758[] = {Value(n3_87568), (p_87569 = f14496(Jmod(i_87566, nu_87514), j_87567, nu_87514, nv_87515, d_87498, F6_87501, pt_87502, G17_87513, out10_87506))}; invoke(t194757, NM(199), SITE(127732), t194758, uint32_t(2)); }); });
}
return p_87569;
}
// function 111534
Value w14572(const Call& c) { (void)c;   const Value o_87869 = c.fn->held_()[0];  Value f3_87871 = c[0]; 
return Value((num(({ const Value t195092[] = {f3_87871}; call(o_87869, undefined, t195092, uint32_t(1)); })) - 0.8));
}
// span22 112044
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value p_88335 = c[0]; Value x_88336 = c[1]; 
return ({ const Value t195752[] = {({ const Value t195753 = p_88335; ({ const Value t195754[] = {Value(function(w14657, "", 1, {}, 2))}; invoke(t195753, NM(16), SITE(128608), t195754, uint32_t(1)); }); }), x_88336}; call(G.span5_3768, undefined, t195752, uint32_t(2)); });
}
// put 112523
Value w14678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88411 = c[0]; Value uv_88412 = c[1]; Value c2_88413 = c[2]; Value k_88414 = c[3]; Value n3_88415 = c[4]; Value w_88416 = c[5]; 
if (({ double t195897 = (num(add(get(self, NM(145), SITE(128715)), Value(1.0))) * 32.0); less(Value(t195897), get(get(self, NM(126), SITE(128716)), NM(3200), SITE(128717)), 1); })) {
{
Value b_88419 = ({ const Value t195898[] = {Value((num(get(get(self, NM(126), SITE(128718)), NM(3200), SITE(128719))) * 2.0))}; construct(global(NM(1813), SITE(128720)), t195898, uint32_t(1)); });
(void)({ const Value t195900 = ({ const Value t195899[] = {b_88419}; construct(global(NM(1175), SITE(128721)), t195899, uint32_t(1)); }); ({ const Value t195901[] = {get(self, NM(568), SITE(128722))}; invoke(t195900, NM(199), SITE(128723), t195901, uint32_t(1)); }); });
(void)({ const Value t195902 = b_88419; set(self, NM(126), t195902, SITE(128724)); t195902; });
(void)({ const Value t195904 = ({ const Value t195903[] = {b_88419}; construct(global(NM(539), SITE(128725)), t195903, uint32_t(1)); }); set(self, NM(201), t195904, SITE(128726)); t195904; });
(void)({ const Value t195906 = ({ const Value t195905[] = {b_88419}; construct(global(NM(1175), SITE(128727)), t195905, uint32_t(1)); }); set(self, NM(568), t195906, SITE(128728)); t195906; });
}
}
double i_88417 = (num(get(self, NM(145), SITE(128729))) * 8.0); double j_88418 = ((num(get(self, NM(145), SITE(128730))) * 32.0) + 20.0);
(void)({ const Value t195907 = get(self, NM(201), SITE(128731)); ({ const Value t195908[] = {p_88411, Value(i_88417)}; invoke(t195907, NM(199), SITE(128732), t195908, uint32_t(2)); }); });
(void)({ Value t195910 = get(self, NM(201), SITE(128733)); ({ const Value t195909 = element(uv_88412, 0.0); put(t195910, Value((i_88417 + 3.0)), t195909); t195909; }); });
(void)({ Value t195912 = get(self, NM(201), SITE(128734)); ({ const Value t195911 = element(uv_88412, 1.0); put(t195912, Value((i_88417 + 4.0)), t195911); t195911; }); });
{ double e_88420 = 0.0;
for (; (e_88420 < 3.0); (e_88420 = (e_88420 + 1.0))) {
{
(void)({ Value t195916 = get(self, NM(568), SITE(128735)); double t195917 = (j_88418 + e_88420); ({ const Value t195915 = ({ const Value t195914[] = {element(c2_88413, e_88420), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t195914, uint32_t(3)); }); put(t195916, Value(t195917), t195915); t195915; }); });
(void)({ Value t195919 = get(self, NM(568), SITE(128736)); double t195920 = ((j_88418 + 4.0) + e_88420); ({ const double t195918 = Jround(((num(element(n3_88415, e_88420)) * 127.0) + 127.5)); put(t195919, Value(t195920), Value(t195918)); t195918; }); });
}
} }
(void)({ const Value t195921 = k_88414; put(get(self, NM(568), SITE(128737)), Value((j_88418 + 3.0)), t195921); t195921; });
(void)({ const double t195922 = 255.0; put(get(self, NM(568), SITE(128738)), Value((j_88418 + 7.0)), Value(t195922)); t195922; });
{ double e_88421 = 0.0;
for (; (e_88421 < 4.0); (e_88421 = (e_88421 + 1.0))) {
(void)({ Value t195926 = get(self, NM(568), SITE(128739)); double t195927 = ((j_88418 + 8.0) + e_88421); ({ const Value t195925 = (truthy(w_88416) ? ({ const Value t195924[] = {element(w_88416, e_88421), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t195924, uint32_t(3)); }) : Value(0.0)); put(t195926, Value(t195927), t195925); t195925; }); });
} }
({ const Value t195928 = self; const Value t195930 = get(t195928, NM(145), SITE(128740)); const double t195931 = (num(t195930) + 1.0); set(t195928, NM(145), Value(t195931), SITE(128741)); t195931; });
return undefined;
}
// dry 115624
Value w14818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88832 = c[0]; 
return (truthy(get(self, NM(350), SITE(129510))) ? q2_88832 : ({ const Value t196966[] = {q2_88832, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t196967[] = {get(self, NM(4), SITE(129508)), get(self, NM(358), SITE(129509))}; call(G.dryOf_3472, undefined, t196967, uint32_t(2)); })) * 0.3))}; call(G.mixc11_3948, undefined, t196966, uint32_t(3)); }));
}
// wall 115707
Value w14834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88883 = c[0]; 
if (truthy(({ const Value t197095 = get(self, NM(350), SITE(129596)); truthy(t197095) ? t197095 : get(get(self, NM(4), SITE(129597)), NM(122), SITE(129598)); }))) {
return Value(0.0);
}
Value l_88884 = get(self, NM(1898), SITE(129599));
if (((!truthy(l_88884) || less(X_88883, get(l_88884, NM(125), SITE(129600)), 0)) || less(X_88883, get(l_88884, NM(126), SITE(129601)), 1))) {
{
double a2_88885 = (num(X_88883) - 400.0); Value b_88886 = add(X_88883, Value(1600.0));
(void)(l_88884 = ({ const Value t197098 = made(SHAPE(2060), {Value(a2_88885), b_88886, ({ const Value t197096 = get(self, NM(79), SITE(129602)); ({ const Value t197097[] = {Value(a2_88885), b_88886}; invoke(t197096, NM(1390), SITE(129603), t197097, uint32_t(2)); }); })}); set(self, NM(1898), t197098, SITE(129604)); t197098; }));
}
}
for (Walk t197099(get(l_88884, NM(203), SITE(129605))); t197099.next();) { Value q2_88887 = t197099.now();
if ((less(X_88883, get(q2_88887, NM(125), SITE(129606)), 1) && less(X_88883, get(q2_88887, NM(126), SITE(129607)), 0))) {
return Value((({ double t197104 = ({ Value t197102 = get(q2_88887, NM(454), SITE(129608)); (num(t197102) * num(({ const Value t197100[] = {Value(({ double t197101 = (num(X_88883) - num(get(q2_88887, NM(125), SITE(129609)))); Jmin(t197101, (num(get(q2_88887, NM(126), SITE(129610))) - num(X_88883))); })), Value(0.0), Value(26.0)}; call(G.ease_258, undefined, t197100, uint32_t(3)); }))); }); (t197104 * (1.0 + (0.22 * num(({ const Value t197103[] = {get(get(self, NM(4), SITE(129611)), NM(136), SITE(129612)), Value(985.0), Value((num(X_88883) / 7.0))}; call(G.noise_260, undefined, t197103, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 116376
Value w14932(const Call& c) { Globals& G = *now_; (void)c;   const Value w_89333 = c.fn->held_()[0]; Box* j_89510 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_89398 = c.fn->held_()[2];  Value v_89543 = c[0]; 
return Value((num(v_89543) * (0.93 + (0.13 * num(({ const Value t198513[] = {get(w_89333, NM(136), SITE(130807)), Value(84.0), j_89510->v, add(side7_89398, Value(1.0))}; call(G.hash_259, undefined, t198513, uint32_t(4)); }))))));
}
// function 116884
Value w15040(const Call& c) { (void)c;   const Value X_90025 = c.fn->held_()[0]; const Value side7_90012 = c.fn->held_()[1]; const Value z_90015 = c.fn->held_()[2];  Value q3_90051 = c[0]; 
return Value(((((std::fabs((num(X_90025) - num(get(q3_90051, NM(78), SITE(131524))))) < 24.0) && less(side7_90012, Value(0.0), 1)) && less(z_90015, Value(110.0), 0)) && equal(get(q3_90051, NM(57), SITE(131525)), TX(41))));
}
// function 117071
Value w15065(const Call& c) { Globals& G = *now_; (void)c;   Box* X_90250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_90259 = c[0]; 
return Value(({ double t199716 = std::fabs(({ Value t199715 = get(e_90259, NM(78), SITE(131856)); (num(t199715) - num(X_90250->v)); })); less(Value(t199716), add(get(G.STOP_811, NM(130), SITE(131857)), Value(40.0)), 0); }));
}
// function 117094
Value w15068(const Call& c) { (void)c;     Value i_90272 = c[0]; 
return Value(equal(get(i_90272, NM(57), SITE(131923)), TX(65)));
}
// soft8 118316
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value t_91145 = c[0]; 
(void)(t_91145 = ({ const Value t201835[] = {t_91145}; call(G.clamp4_255, undefined, t201835, uint32_t(1)); }));
return Value((1.0 - ({ double t201837 = ({ Value t201836 = t_91145; (num(t201836) * num(t_91145)); }); (t201837 * (3.0 - (2.0 * num(t_91145)))); })));
}
// back 120696
Value w15324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91484 = c[0]; 
(void)({ const Value t202968 = P15_91484; ({ const Value t202969[] = {({ const Value t202970[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx2_4003, undefined, t202970, uint32_t(5)); }), Value(0.7), TX(2616), Value(0.45)}; invoke(t202968, NM(203), SITE(134505), t202969, uint32_t(4)); }); });
(void)({ const Value t202971[] = {P15_91484, ({ const Value t202972[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx2_4003, undefined, t202972, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_4046, undefined, t202971, uint32_t(5)); });
(void)({ const Value t202973 = P15_91484; ({ const Value t202974[] = {({ const Value t202975[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx2_4003, undefined, t202975, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t202973, NM(201), SITE(134506), t202974, uint32_t(3)); }); });
(void)({ const Value t202976 = P15_91484; ({ const Value t202977[] = {TX(9085), Value(1.2), TX(242), Value(0.8)}; invoke(t202976, NM(203), SITE(134507), t202977, uint32_t(4)); }); });
(void)({ const Value t202978[] = {P15_91484, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_4047, undefined, t202978, uint32_t(6)); });
(void)({ const Value t202979 = P15_91484; ({ const Value t202980[] = {({ const Value t202981[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx2_4003, undefined, t202981, uint32_t(5)); }), TX(1517), Value(0.28)}; invoke(t202979, NM(201), SITE(134508), t202980, uint32_t(3)); }); });
(void)({ const Value t202982[] = {P15_91484, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_4066, undefined, t202982, uint32_t(6)); });
(void)({ const Value t202983[] = {P15_91484, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(9086), Value(true), Value(2.0), TX(1523)}; call(G.lam_7176, undefined, t202983, uint32_t(6)); });
(void)({ const Value t202984[] = {P15_91484, Value(48.0), Value(70.0), TX(1523), Value(126.0), Value(118.0)}; call(G.bump2_7179, undefined, t202984, uint32_t(6)); });
(void)({ const Value t202985 = P15_91484; ({ const Value t202986[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t202985, NM(614), SITE(134509), t202986, uint32_t(4)); }); });
for (Walk t202987(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t202987.next();) { Value x_91485 = t202987.now();
(void)({ const Value t202988 = P15_91484; ({ const Value t202989[] = {({ const Value t202990[] = {Value((num(x_91485) - 3.0)), Value(355.0), add(x_91485, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx2_4003, undefined, t202990, uint32_t(5)); }), TX(46)}; invoke(t202988, NM(201), SITE(134510), t202989, uint32_t(2)); }); });
}
(void)({ const Value t202991 = P15_91484; ({ const Value t202992[] = {({ const Value t202993[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx2_4003, undefined, t202993, uint32_t(5)); }), TX(46)}; invoke(t202991, NM(126), SITE(134511), t202992, uint32_t(2)); }); });
(void)({ const Value t202994 = P15_91484; ({ const Value t202995[] = {TX(1522), ({ const Value t202996[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx2_4003, undefined, t202996, uint32_t(5)); })}; invoke(t202994, NM(286), SITE(134512), t202995, uint32_t(2)); }); });
(void)({ const Value t202997 = P15_91484; ({ const Value t202998[] = {({ const Value t202999[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx2_4003, undefined, t202999, uint32_t(5)); }), TX(242)}; invoke(t202997, NM(201), SITE(134513), t202998, uint32_t(2)); }); });
(void)({ const Value t203000[] = {P15_91484, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_4018, undefined, t203000, uint32_t(4)); });
return undefined;
}
// first 121446
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91599 = c[0]; 
(void)({ const Value t203924 = P15_91599; ({ const Value t203925[] = {({ const Value t203926[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4005, undefined, t203926, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t203924, NM(201), SITE(134772), t203925, uint32_t(2)); }); });
(void)({ const Value t203927 = P15_91599; ({ const Value t203928[] = {({ const Value t203929[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4005, undefined, t203929, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203927, NM(265), SITE(134773), t203928, uint32_t(4)); }); });
for (Walk t203930(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t203930.next();) { Value x_91600 = t203930.now();
{
(void)({ const Value t203931 = P15_91599; ({ const Value t203932[] = {({ const Value t203933[] = {Value((num(x_91600) - 11.0)), Value(301.0), add(x_91600, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4003, undefined, t203933, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t203931, NM(201), SITE(134774), t203932, uint32_t(2)); }); });
(void)({ const Value t203934 = P15_91599; ({ const Value t203935[] = {({ const Value t203936[] = {Value((num(x_91600) - 11.0)), Value(301.0), add(x_91600, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4003, undefined, t203936, uint32_t(5)); }), Value(0.8), TX(2645), Value(0.8)}; invoke(t203934, NM(203), SITE(134775), t203935, uint32_t(4)); }); });
}
}
return undefined;
}
// back 122894
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91868 = c[0]; 
(void)({ const Value t205289 = P15_91868; ({ const Value t205290[] = {({ const Value t205291[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx2_4003, undefined, t205291, uint32_t(4)); }), TX(242), Value(0.25)}; invoke(t205289, NM(201), SITE(135178), t205290, uint32_t(3)); }); });
Value b_91869 = ({ const Value t205292[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx2_4003, undefined, t205292, uint32_t(5)); });
(void)({ const Value t205293 = P15_91868; ({ const Value t205294[] = {b_91869, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t205293, NM(201), SITE(135179), t205294, uint32_t(2)); }); });
(void)({ const Value t205295 = P15_91868; ({ const Value t205296[] = {b_91869, Value(0.6), TX(242), Value(0.7)}; invoke(t205295, NM(203), SITE(135180), t205296, uint32_t(4)); }); });
{ double i_91870 = 0.0;
for (; (i_91870 < 3.0); (i_91870 = (i_91870 + 1.0))) {
(void)({ const Value t205298 = P15_91868; ({ const Value t205299[] = {({ const Value t205300[] = {listed({Value((44.0 + (i_91870 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_91870 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_91870 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_91870 * 9.0))), Value(83.0)})}; call(G.pp_4002, undefined, t205300, uint32_t(4)); }), TX(46), Value(0.85)}; invoke(t205298, NM(126), SITE(135181), t205299, uint32_t(3)); }); });
} }
(void)({ const Value t205301[] = {P15_91868, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9211), Value(false), Value(1.4)}; call(G.lam_7176, undefined, t205301, uint32_t(5)); });
(void)({ const Value t205302 = P15_91868; ({ const Value t205303[] = {({ const Value t205304[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_4002, undefined, t205304, uint32_t(3)); }), TX(46)}; invoke(t205302, NM(126), SITE(135182), t205303, uint32_t(2)); }); });
(void)({ const Value t205305[] = {P15_91868, Value(75.0)}; call(G.plate5_7180, undefined, t205305, uint32_t(2)); });
(void)({ const Value t205306 = P15_91868; ({ const Value t205307[] = {({ const Value t205308[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx2_4003, undefined, t205308, uint32_t(4)); }), TX(2594)}; invoke(t205306, NM(126), SITE(135183), t205307, uint32_t(2)); }); });
return undefined;
}
// rear 123259
Value w15526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91965 = c[0]; 
(void)({ const Value t205749 = P15_91965; ({ const Value t205750[] = {({ const Value t205751[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx2_4003, undefined, t205751, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t205749, NM(201), SITE(135342), t205750, uint32_t(2)); }); });
(void)({ const Value t205752[] = {P15_91965, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4115, undefined, t205752, uint32_t(4)); });
(void)({ const Value t205753[] = {P15_91965, Value(34.3), Value(117.0)}; call(G.mirrorglass_4116, undefined, t205753, uint32_t(3)); });
(void)({ const Value t205754[] = {P15_91965, Value(32.0), Value(17.0)}; call(G.tyre_4104, undefined, t205754, uint32_t(3)); });
(void)({ const Value t205755 = P15_91965; ({ const Value t205756[] = {TX(9240), Value(4.0), TX(2594), Value(1.0)}; invoke(t205755, NM(569), SITE(135343), t205756, uint32_t(4)); }); });
(void)({ const Value t205757 = P15_91965; ({ const Value t205758[] = {({ const Value t205759[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov2_4004, undefined, t205759, uint32_t(3)); }), TX(2615)}; invoke(t205757, NM(126), SITE(135344), t205758, uint32_t(2)); }); });
(void)({ const Value t205760[] = {P15_91965, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4105}; call(G.arm_4108, undefined, t205760, uint32_t(5)); });
(void)({ const Value t205761[] = {P15_91965, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_4105}; call(G.leg_4107, undefined, t205761, uint32_t(5)); });
(void)({ const Value t205762 = P15_91965; ({ const Value t205763[] = {({ const Value t205764[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov2_4004, undefined, t205764, uint32_t(4)); }), TX(2615)}; invoke(t205762, NM(201), SITE(135345), t205763, uint32_t(2)); }); });
(void)({ const Value t205765 = P15_91965; ({ const Value t205766[] = {({ const Value t205767[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov2_4004, undefined, t205767, uint32_t(4)); }), TX(242)}; invoke(t205765, NM(201), SITE(135346), t205766, uint32_t(2)); }); });
(void)({ const Value t205768[] = {P15_91965, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_4105}; call(G.trunk2_4109, undefined, t205768, uint32_t(6)); });
(void)({ const Value t205769 = P15_91965; ({ const Value t205770[] = {TX(9241), Value(0.6), TX(242), Value(0.7)}; invoke(t205769, NM(203), SITE(135347), t205770, uint32_t(4)); }); });
(void)({ const Value t205771 = P15_91965; ({ const Value t205772[] = {({ const Value t205773[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx2_4003, undefined, t205773, uint32_t(5)); }), TX(2645), Value(0.4)}; invoke(t205771, NM(201), SITE(135348), t205772, uint32_t(3)); }); });
Value t_91966 = ({ const Value t205774[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_4002, undefined, t205774, uint32_t(4)); });
(void)({ const Value t205775 = P15_91965; ({ const Value t205776[] = {t_91966, TX(1544)}; invoke(t205775, NM(201), SITE(135349), t205776, uint32_t(2)); }); });
(void)({ const Value t205777 = P15_91965; ({ const Value t205778[] = {t_91966, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t205777, NM(265), SITE(135350), t205778, uint32_t(4)); }); });
(void)({ const Value t205779 = P15_91965; ({ const Value t205780[] = {t_91966, Value(0.5), TX(2589), Value(0.7)}; invoke(t205779, NM(203), SITE(135351), t205780, uint32_t(4)); }); });
(void)({ const Value t205781 = P15_91965; ({ const Value t205782[] = {TX(47), ({ const Value t205783[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx2_4003, undefined, t205783, uint32_t(5)); })}; invoke(t205781, NM(286), SITE(135352), t205782, uint32_t(2)); }); });
(void)({ const Value t205784 = P15_91965; ({ const Value t205785[] = {TX(1946), ({ const Value t205786[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov2_4004, undefined, t205786, uint32_t(4)); })}; invoke(t205784, NM(286), SITE(135353), t205785, uint32_t(2)); }); });
(void)({ const Value t205787 = P15_91965; ({ const Value t205788[] = {TX(9242), Value(1.4), TX(2594), Value(1.0)}; invoke(t205787, NM(569), SITE(135354), t205788, uint32_t(4)); }); });
(void)({ const Value t205789 = P15_91965; ({ const Value t205790[] = {({ const Value t205791[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4002, undefined, t205791, uint32_t(4)); }), TX(2594)}; invoke(t205789, NM(201), SITE(135355), t205790, uint32_t(2)); }); });
(void)({ const Value t205792 = P15_91965; ({ const Value t205793[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t205792, NM(614), SITE(135356), t205793, uint32_t(4)); }); });
(void)({ const Value t205794[] = {P15_91965, Value(150.0), TX(1544), Value(0.0), TX(2645)}; call(G.lid2_4110, undefined, t205794, uint32_t(5)); });
return undefined;
}
// function 123516
Value w15535(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91997 = c.fn->held_()[0]; const Value s2_91999 = c.fn->held_()[1];  const Value t206160 = listOf(c[0]); Value x_92000 = element(t206160, 0.0); Value y_92001 = element(t206160, 1.0); Value t206161 = element(t206160, 2.0); if (t206161.undef()) t206161 = Value(0.0); Value c2_92002 = t206161; 
if (truthy(get(get(P15_91997, NM(142), SITE(135498)), NM(583), SITE(135499)))) {
return undefined;
}
Value d_92003 = glue({TX(260), ({ const Value t206162[] = {Value((num(x_92000) - (20.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206162, uint32_t(1)); }), TX(1), ({ const Value t206163[] = {Value((num(y_92001) - (44.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206163, uint32_t(1)); }), TX(2610), ({ const Value t206164[] = {Value((num(x_92000) - (21.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206164, uint32_t(1)); }), TX(1), ({ const Value t206165[] = {Value((num(y_92001) - (20.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206165, uint32_t(1)); }), TX(231), ({ const Value t206166[] = {Value((num(x_92000) - (10.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206166, uint32_t(1)); }), TX(1), ({ const Value t206167[] = {Value((num(y_92001) - (16.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206167, uint32_t(1)); }), TX(231), x_92000, TX(1), ({ const Value t206168[] = {Value((num(y_92001) - (15.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206168, uint32_t(1)); }), TX(2610), ({ const Value t206169[] = {add(x_92000, Value((10.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206169, uint32_t(1)); }), TX(1), ({ const Value t206170[] = {Value((num(y_92001) - (16.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206170, uint32_t(1)); }), TX(231), ({ const Value t206171[] = {add(x_92000, Value((21.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206171, uint32_t(1)); }), TX(1), ({ const Value t206172[] = {Value((num(y_92001) - (20.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206172, uint32_t(1)); }), TX(231), ({ const Value t206173[] = {add(x_92000, Value((20.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206173, uint32_t(1)); }), TX(1), ({ const Value t206174[] = {Value((num(y_92001) - (44.0 * num(s2_91999))))}; call(G.N4_4000, undefined, t206174, uint32_t(1)); }), TX(262)});
(void)({ const Value t206175 = P15_91997; ({ const Value t206176[] = {d_92003, ({ Value t206177 = G.COATS22_4117; element(t206177, Jmod(num(c2_92002), 5.0)); })}; invoke(t206175, NM(201), SITE(135500), t206176, uint32_t(2)); }); });
(void)({ const Value t206178 = P15_91997; ({ const Value t206179[] = {({ const Value t206180[] = {x_92000, y_92001, Value((7.8 * num(s2_91999))), Value((10.0 * num(s2_91999)))}; call(G.ov2_4004, undefined, t206180, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t206178, NM(201), SITE(135501), t206179, uint32_t(2)); }); });
(void)({ const Value t206181 = P15_91997; ({ const Value t206182[] = {d_92003, Value((num(y_92001) - (44.0 * num(s2_91999)))), Value((num(y_92001) - (14.0 * num(s2_91999)))), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t206181, NM(265), SITE(135502), t206182, uint32_t(4)); }); });
return undefined;
}
// back 123634
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92021 = c[0]; 
(void)({ const Value t206338 = P15_92021; ({ const Value t206339[] = {({ const Value t206340[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4003, undefined, t206340, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206338, NM(201), SITE(135559), t206339, uint32_t(2)); }); });
(void)({ const Value t206341 = P15_92021; ({ const Value t206342[] = {({ const Value t206343[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4003, undefined, t206343, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t206341, NM(265), SITE(135560), t206342, uint32_t(4)); }); });
(void)({ const Value t206344 = P15_92021; ({ const Value t206345[] = {({ const Value t206346[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx2_4003, undefined, t206346, uint32_t(4)); }), TX(2615)}; invoke(t206344, NM(201), SITE(135561), t206345, uint32_t(2)); }); });
(void)({ const Value t206347 = P15_92021; ({ const Value t206348[] = {({ const Value t206349[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx2_4003, undefined, t206349, uint32_t(5)); }), TX(1523)}; invoke(t206347, NM(126), SITE(135562), t206348, uint32_t(2)); }); });
(void)({ const Value t206350 = P15_92021; ({ const Value t206351[] = {({ const Value t206352[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx2_4003, undefined, t206352, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206350, NM(126), SITE(135563), t206351, uint32_t(3)); }); });
(void)({ const Value t206353[] = {P15_92021, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9292), Value(true), Value(1.8), TX(1523)}; call(G.lam_7176, undefined, t206353, uint32_t(6)); });
Value st4_92022 = ({ const Value t206354[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx2_4003, undefined, t206354, uint32_t(5)); });
(void)({ const Value t206355 = P15_92021; ({ const Value t206356[] = {st4_92022, TX(2632)}; invoke(t206355, NM(201), SITE(135564), t206356, uint32_t(2)); }); });
(void)({ const Value t206357 = P15_92021; ({ const Value t206358[] = {st4_92022, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206357, NM(265), SITE(135565), t206358, uint32_t(4)); }); });
{ double x_92023 = 6.0;
for (; (x_92023 < 50.0); (void)(x_92023 = (x_92023 + 8.0))) {
(void)({ const Value t206360 = P15_92021; ({ const Value t206361[] = {glue({TX(260), Value(x_92023), TX(9293), Value(x_92023), TX(9294)}), Value(0.8), TX(242), Value(0.5)}; invoke(t206360, NM(569), SITE(135566), t206361, uint32_t(4)); }); });
} }
(void)({ const Value t206362 = P15_92021; ({ const Value t206363[] = {TX(9295), Value(2.6), TX(2632), Value(1.0)}; invoke(t206362, NM(569), SITE(135567), t206363, uint32_t(4)); }); });
(void)({ const Value t206364 = P15_92021; ({ const Value t206365[] = {({ const Value t206366[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx2_4003, undefined, t206366, uint32_t(5)); }), TX(2632)}; invoke(t206364, NM(201), SITE(135568), t206365, uint32_t(2)); }); });
(void)({ const Value t206367 = P15_92021; ({ const Value t206368[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t206367, NM(614), SITE(135569), t206368, uint32_t(4)); }); });
(void)({ const Value t206369 = P15_92021; ({ const Value t206370[] = {TX(9296), Value(2.6), TX(1523), Value(1.0)}; invoke(t206369, NM(569), SITE(135570), t206370, uint32_t(4)); }); });
(void)({ const Value t206371 = P15_92021; ({ const Value t206372[] = {TX(9297), Value(0.7), TX(242), Value(0.5)}; invoke(t206371, NM(569), SITE(135571), t206372, uint32_t(4)); }); });
(void)({ const Value t206373[] = {P15_92021, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_4018, undefined, t206373, uint32_t(4)); });
return undefined;
}
// back 123867
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92062 = c[0]; 
(void)f4957(P15_92062, undefined);
(void)({ const Value t206599[] = {P15_92062, TX(47), ({ const Value t206600[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4003, undefined, t206600, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206599, uint32_t(3)); });
(void)({ const Value t206601[] = {P15_92062, TX(1946), ({ const Value t206602[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4003, undefined, t206602, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206601, uint32_t(3)); });
(void)({ const Value t206603 = P15_92062; ({ const Value t206604[] = {TX(1522), ({ const Value t206605[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx2_4003, undefined, t206605, uint32_t(5)); })}; invoke(t206603, NM(286), SITE(135648), t206604, uint32_t(2)); }); });
return undefined;
}
// front 123922
Value w15563(const Call& c) { (void)c;     Value P15_92071 = c[0]; 
(void)f4959(P15_92071, 1.0);
return undefined;
}
// ring4 124579
Value w15633(const Call& c) { (void)c;     Value x_92208 = c[0]; Value y_92209 = c[1]; Value r_92210 = c[2]; Value t207309 = c[3]; if (t207309.undef()) t207309 = r_92210; Value q2_92211 = t207309; 
return glue({TX(260), Value((num(x_92208) - num(r_92210))), TX(1), y_92209, TX(9006), r_92210, TX(1), q2_92211, TX(2677), Value((2.0 * num(r_92210))), TX(9007), r_92210, TX(1), q2_92211, TX(2677), Value(((-2.0) * num(r_92210))), TX(6770)});
}
// front 125183
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92337 = c[0]; 
Value B13_92338 = ({ const Value t208570[] = {G.S32_4144, TX(9637)}; call(G.hull4_4136, undefined, t208570, uint32_t(2)); });
(void)({ const Value t208571 = P15_92337; ({ const Value t208572[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t208571, NM(582), SITE(136285), t208572, uint32_t(3)); }); });
(void)({ const Value t208573 = P15_92337; ({ const Value t208574[] = {({ const Value t208575[] = {TX(9638)}; call(G.m_4135, undefined, t208575, uint32_t(1)); }), TX(242)}; invoke(t208573, NM(201), SITE(136286), t208574, uint32_t(2)); }); });
(void)({ const Value t208576 = P15_92337; ({ const Value t208577[] = {B13_92338}; invoke(t208576, NM(201), SITE(136287), t208577, uint32_t(1)); }); });
(void)({ const Value t208578[] = {P15_92337, B13_92338, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round11_4139, undefined, t208578, uint32_t(6)); });
(void)({ const Value t208579 = P15_92337; ({ const Value t208580[] = {({ const Value t208581[] = {TX(9639)}; call(G.m_4135, undefined, t208581, uint32_t(1)); }), TX(242)}; invoke(t208579, NM(201), SITE(136288), t208580, uint32_t(2)); }); });
(void)({ const Value t208582 = P15_92337; ({ const Value t208583[] = {({ const Value t208584[] = {TX(9640)}; call(G.m_4135, undefined, t208584, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208582, NM(265), SITE(136289), t208583, uint32_t(4)); }); });
(void)({ const Value t208585 = P15_92337; ({ const Value t208586[] = {({ const Value t208587[] = {TX(9641)}; call(G.s_4134, undefined, t208587, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t208585, NM(203), SITE(136290), t208586, uint32_t(4)); }); });
(void)({ const Value t208588 = P15_92337; ({ const Value t208589[] = {({ const Value t208590[] = {TX(9642)}; call(G.m_4135, undefined, t208590, uint32_t(1)); }), TX(242), Value(0.55)}; invoke(t208588, NM(201), SITE(136291), t208589, uint32_t(3)); }); });
(void)({ const Value t208591 = P15_92337; ({ const Value t208592[] = {({ const Value t208593[] = {TX(9643)}; call(G.s_4134, undefined, t208593, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t208591, NM(569), SITE(136292), t208592, uint32_t(4)); }); });
Value K_92339 = ({ const Value t208594[] = {TX(9644)}; call(G.m_4135, undefined, t208594, uint32_t(1)); });
(void)({ const Value t208595 = P15_92337; ({ const Value t208596[] = {K_92339, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1517), Value(0.12)}), listed({Value(0.4), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t208595, NM(265), SITE(136293), t208596, uint32_t(4)); }); });
(void)({ const Value t208597 = P15_92337; ({ const Value t208598[] = {({ const Value t208599[] = {TX(9645)}; call(G.s_4134, undefined, t208599, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.85)}; invoke(t208597, NM(203), SITE(136294), t208598, uint32_t(4)); }); });
(void)({ const Value t208600 = P15_92337; ({ const Value t208601[] = {({ const Value t208602[] = {TX(9646)}; call(G.s_4134, undefined, t208602, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1517), Value(0.5)})})}; invoke(t208600, NM(1869), SITE(136295), t208601, uint32_t(4)); }); });
(void)({ const Value t208603 = P15_92337; ({ const Value t208604[] = {({ const Value t208605[] = {TX(9647)}; call(G.s_4134, undefined, t208605, uint32_t(1)); }), Value(0.5), TX(1456), Value(0.5)}; invoke(t208603, NM(569), SITE(136296), t208604, uint32_t(4)); }); });
(void)({ const Value t208606 = P15_92337; ({ const Value t208607[] = {({ const Value t208608[] = {TX(9648)}; call(G.s_4134, undefined, t208608, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.14)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t208606, NM(1869), SITE(136297), t208607, uint32_t(4)); }); });
(void)({ const Value t208609 = P15_92337; ({ const Value t208610[] = {({ const Value t208611[] = {TX(9649)}; call(G.s_4134, undefined, t208611, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t208609, NM(569), SITE(136298), t208610, uint32_t(4)); }); });
Value L3_92340 = ({ const Value t208612[] = {TX(9650)}; call(G.s_4134, undefined, t208612, uint32_t(1)); });
(void)({ const Value t208613 = P15_92337; ({ const Value t208614[] = {L3_92340, TX(242)}; invoke(t208613, NM(126), SITE(136299), t208614, uint32_t(2)); }); });
(void)({ const Value t208615 = P15_92337; ({ const Value t208616[] = {({ const Value t208617[] = {TX(9651)}; call(G.s_4134, undefined, t208617, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t208615, NM(126), SITE(136300), t208616, uint32_t(2)); }); });
(void)({ const Value t208618 = P15_92337; ({ const Value t208619[] = {({ const Value t208620[] = {TX(9651)}; call(G.s_4134, undefined, t208620, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t208618, NM(1869), SITE(136301), t208619, uint32_t(4)); }); });
(void)({ const Value t208621 = P15_92337; ({ const Value t208622[] = {TX(212), ({ const Value t208623[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring4_4137, undefined, t208623, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208621, NM(286), SITE(136302), t208622, uint32_t(3)); }); });
(void)({ const Value t208624 = P15_92337; ({ const Value t208625[] = {TX(212), ({ const Value t208626[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring4_4137, undefined, t208626, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208624, NM(286), SITE(136303), t208625, uint32_t(3)); }); });
(void)({ const Value t208627 = P15_92337; ({ const Value t208628[] = {TX(9002), ({ const Value t208629[] = {TX(9652)}; call(G.s_4134, undefined, t208629, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208627, NM(286), SITE(136304), t208628, uint32_t(3)); }); });
(void)({ const Value t208630 = P15_92337; ({ const Value t208631[] = {TX(9002), ({ const Value t208632[] = {TX(9653)}; call(G.s_4134, undefined, t208632, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208630, NM(286), SITE(136305), t208631, uint32_t(3)); }); });
(void)({ const Value t208633 = P15_92337; ({ const Value t208634[] = {TX(1946), ({ const Value t208635[] = {TX(9654)}; call(G.s_4134, undefined, t208635, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t208633, NM(286), SITE(136306), t208634, uint32_t(3)); }); });
(void)({ const Value t208636[] = {P15_92337, B13_92338, Value(32.0), Value(44.0), TX(1456), Value(0.3)}; call(G.band5_4140, undefined, t208636, uint32_t(6)); });
(void)({ const Value t208637 = P15_92337; ({ const Value t208638[] = {({ const Value t208639[] = {TX(9655)}; call(G.m_4135, undefined, t208639, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1517), Value(0.32)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t208637, NM(265), SITE(136307), t208638, uint32_t(4)); }); });
(void)({ const Value t208640 = P15_92337; ({ const Value t208641[] = {({ const Value t208642[] = {TX(9656)}; call(G.s_4134, undefined, t208642, uint32_t(1)); }), Value(0.3), TX(1456), Value(0.45)}; invoke(t208640, NM(203), SITE(136308), t208641, uint32_t(4)); }); });
Value M7_92341 = ({ const Value t208643[] = {TX(9657)}; call(G.m_4135, undefined, t208643, uint32_t(1)); });
(void)({ const Value t208644 = P15_92337; ({ const Value t208645[] = {M7_92341, TX(242)}; invoke(t208644, NM(201), SITE(136309), t208645, uint32_t(2)); }); });
(void)({ const Value t208646 = P15_92337; ({ const Value t208647[] = {M7_92341, Value(0.4), TX(2589), Value(0.8)}; invoke(t208646, NM(203), SITE(136310), t208647, uint32_t(4)); }); });
(void)({ const Value t208648 = P15_92337; ({ const Value t208649[] = {({ const Value t208650[] = {TX(9658)}; call(G.s_4134, undefined, t208650, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t208648, NM(1869), SITE(136311), t208649, uint32_t(4)); }); });
{ double r_92343 = 0.0;
for (; (r_92343 < 8.0); (r_92343 = (r_92343 + 1.0))) {
{ double q2_92344 = 0.0;
for (; (q2_92344 < 12.0); (q2_92344 = (q2_92344 + 1.0))) {
{
double x_92345 = (40.0 + (q2_92344 * 3.8)); double y_92346 = ({ double t208653 = (20.6 + (r_92343 * 2.2)); (t208653 + (truthy(double(i32(q2_92344) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_92346 < (28.6 - ((x_92345 - 38.0) * 0.47))) || (y_92346 > (29.4 + ((x_92345 - 38.0) * 0.2)))) || (x_92345 > (83.4 - (Jmax(0.0, (y_92346 - 25.0)) * 0.86)))) || (y_92346 < 21.6))) {
continue;
}
(void)({ const Value t208654 = P15_92337; ({ const Value t208655[] = {glue({TX(260), Value((x_92345 - 1.4)), TX(1), Value((y_92346 + 1.1)), TX(241), Value((x_92345 + 1.4)), TX(1), Value((y_92346 + 1.1)), TX(241), Value((x_92345 + 2.4)), TX(1), Value(y_92346), TX(241), Value((x_92345 + 1.4)), TX(1), Value((y_92346 - 1.1)), TX(241), Value((x_92345 - 1.4)), TX(1), Value((y_92346 - 1.1)), TX(241), Value((x_92345 - 2.4)), TX(1), Value(y_92346), TX(262)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t208654, NM(569), SITE(136312), t208655, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208656 = P15_92337; ({ const Value t208657[] = {({ const Value t208658[] = {TX(9659)}; call(G.m_4135, undefined, t208658, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t208656, NM(201), SITE(136313), t208657, uint32_t(2)); }); });
{ double x_92347 = 2.0;
for (; (x_92347 < 32.0); (void)(x_92347 = (x_92347 + 3.0))) {
(void)({ const Value t208660 = P15_92337; ({ const Value t208661[] = {glue({TX(260), Value(x_92347), TX(9660)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t208660, NM(569), SITE(136314), t208661, uint32_t(4)); }); });
} }
(void)({ const Value t208662 = P15_92337; ({ const Value t208663[] = {({ const Value t208664[] = {TX(9661)}; call(G.s_4134, undefined, t208664, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t208662, NM(569), SITE(136315), t208663, uint32_t(4)); }); });
{ double y_92348 = 17.0;
for (; (y_92348 < 24.6); (void)(y_92348 = (y_92348 + 2.2))) {
(void)({ const Value t208666 = P15_92337; ({ const Value t208667[] = {glue({TX(260), Value((-(48.0 - ((y_92348 - 14.0) * 1.5)))), TX(1), Value(y_92348), TX(9424), Value((48.0 - ((y_92348 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t208666, NM(203), SITE(136316), t208667, uint32_t(4)); }); });
} }
{ double x_92349 = 3.0;
for (; (x_92349 < 44.0); (void)(x_92349 = (x_92349 + 4.0))) {
(void)({ const Value t208669 = P15_92337; ({ const Value t208670[] = {glue({TX(260), Value(x_92349), TX(9662), Value(Jmin(24.4, (15.6 + ((46.0 - x_92349) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t208669, NM(569), SITE(136317), t208670, uint32_t(4)); }); });
} }
Value F6_92342 = ({ const Value t208671[] = {TX(9663)}; call(G.s_4134, undefined, t208671, uint32_t(1)); });
(void)({ const Value t208672 = P15_92337; ({ const Value t208673[] = {F6_92342}; invoke(t208672, NM(126), SITE(136318), t208673, uint32_t(1)); }); });
(void)({ const Value t208674 = P15_92337; ({ const Value t208675[] = {F6_92342, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1517), Value(0.45)}), listed({Value(0.35), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t208674, NM(1869), SITE(136319), t208675, uint32_t(4)); }); });
(void)({ const Value t208676 = P15_92337; ({ const Value t208677[] = {({ const Value t208678[] = {TX(9664)}; call(G.s_4134, undefined, t208678, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.7)}; invoke(t208676, NM(569), SITE(136320), t208677, uint32_t(4)); }); });
(void)({ const Value t208679 = P15_92337; ({ const Value t208680[] = {({ const Value t208681[] = {TX(9665)}; call(G.s_4134, undefined, t208681, uint32_t(1)); }), Value(0.35), TX(1456), Value(0.5)}; invoke(t208679, NM(569), SITE(136321), t208680, uint32_t(4)); }); });
(void)({ const Value t208682 = P15_92337; ({ const Value t208683[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t208682, NM(614), SITE(136322), t208683, uint32_t(4)); }); });
(void)({ const Value t208684 = P15_92337; ({ const Value t208685[] = {({ const Value t208686[] = {TX(9666)}; call(G.m_4135, undefined, t208686, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t208684, NM(201), SITE(136323), t208685, uint32_t(2)); }); });
(void)({ const Value t208687 = P15_92337; ({ const Value t208688[] = {({ const Value t208689[] = {TX(9667)}; call(G.s_4134, undefined, t208689, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t208687, NM(203), SITE(136324), t208688, uint32_t(4)); }); });
return undefined;
}
// front 125390
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92395 = c[0]; 
Value B13_92396 = ({ const Value t209006[] = {G.S46_4149, TX(9748)}; call(G.hull4_4136, undefined, t209006, uint32_t(2)); });
(void)({ const Value t209007 = P15_92395; ({ const Value t209008[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t209007, NM(582), SITE(136431), t209008, uint32_t(3)); }); });
(void)({ const Value t209009 = P15_92395; ({ const Value t209010[] = {({ const Value t209011[] = {TX(9749)}; call(G.m_4135, undefined, t209011, uint32_t(1)); }), TX(242)}; invoke(t209009, NM(201), SITE(136432), t209010, uint32_t(2)); }); });
(void)({ const Value t209012 = P15_92395; ({ const Value t209013[] = {B13_92396}; invoke(t209012, NM(201), SITE(136433), t209013, uint32_t(1)); }); });
(void)({ const Value t209014[] = {P15_92395, B13_92396, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round11_4139, undefined, t209014, uint32_t(6)); });
(void)({ const Value t209015[] = {P15_92395, B13_92396, Value(115.0), Value(126.0), TX(1456), Value(0.16)}; call(G.band5_4140, undefined, t209015, uint32_t(6)); });
(void)({ const Value t209016 = P15_92395; ({ const Value t209017[] = {({ const Value t209018[] = {TX(9750)}; call(G.m_4135, undefined, t209018, uint32_t(1)); }), TX(242)}; invoke(t209016, NM(201), SITE(136434), t209017, uint32_t(2)); }); });
(void)({ const Value t209019 = P15_92395; ({ const Value t209020[] = {({ const Value t209021[] = {TX(9751)}; call(G.m_4135, undefined, t209021, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209019, NM(265), SITE(136435), t209020, uint32_t(4)); }); });
(void)({ const Value t209022 = P15_92395; ({ const Value t209023[] = {({ const Value t209024[] = {TX(9752)}; call(G.m_4135, undefined, t209024, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t209022, NM(201), SITE(136436), t209023, uint32_t(3)); }); });
(void)({ const Value t209025 = P15_92395; ({ const Value t209026[] = {({ const Value t209027[] = {TX(9753)}; call(G.s_4134, undefined, t209027, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t209025, NM(569), SITE(136437), t209026, uint32_t(4)); }); });
(void)({ const Value t209028 = P15_92395; ({ const Value t209029[] = {({ const Value t209030[] = {TX(9754)}; call(G.s_4134, undefined, t209030, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t209028, NM(203), SITE(136438), t209029, uint32_t(4)); }); });
(void)({ const Value t209031 = P15_92395; ({ const Value t209032[] = {({ const Value t209033[] = {TX(9755)}; call(G.s_4134, undefined, t209033, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t209031, NM(203), SITE(136439), t209032, uint32_t(4)); }); });
Value K_92397 = ({ const Value t209034[] = {TX(9756)}; call(G.m_4135, undefined, t209034, uint32_t(1)); });
(void)({ const Value t209035 = P15_92395; ({ const Value t209036[] = {K_92397, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1517), Value(0.08)}), listed({Value(0.35), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.46)})})}; invoke(t209035, NM(265), SITE(136440), t209036, uint32_t(4)); }); });
(void)({ const Value t209037 = P15_92395; ({ const Value t209038[] = {({ const Value t209039[] = {TX(9757)}; call(G.s_4134, undefined, t209039, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t209037, NM(203), SITE(136441), t209038, uint32_t(4)); }); });
(void)({ const Value t209040 = P15_92395; ({ const Value t209041[] = {({ const Value t209042[] = {TX(9758)}; call(G.s_4134, undefined, t209042, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t209040, NM(203), SITE(136442), t209041, uint32_t(4)); }); });
(void)({ const Value t209043 = P15_92395; ({ const Value t209044[] = {({ const Value t209045[] = {TX(9759)}; call(G.s_4134, undefined, t209045, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1517), Value(0.32)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t209043, NM(1869), SITE(136443), t209044, uint32_t(4)); }); });
(void)({ const Value t209046 = P15_92395; ({ const Value t209047[] = {({ const Value t209048[] = {TX(9760)}; call(G.s_4134, undefined, t209048, uint32_t(1)); }), Value(0.5), TX(1456), Value(0.45)}; invoke(t209046, NM(569), SITE(136444), t209047, uint32_t(4)); }); });
(void)({ const Value t209049 = P15_92395; ({ const Value t209050[] = {({ const Value t209051[] = {TX(9761)}; call(G.s_4134, undefined, t209051, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.14)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t209049, NM(1869), SITE(136445), t209050, uint32_t(4)); }); });
Value L3_92398 = TX(9762);
(void)({ const Value t209052 = P15_92395; ({ const Value t209053[] = {({ const Value t209054[] = {L3_92398}; call(G.s_4134, undefined, t209054, uint32_t(1)); }), TX(242)}; invoke(t209052, NM(126), SITE(136446), t209053, uint32_t(2)); }); });
(void)({ const Value t209055 = P15_92395; ({ const Value t209056[] = {({ const Value t209057[] = {TX(9763)}; call(G.s_4134, undefined, t209057, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t209055, NM(126), SITE(136447), t209056, uint32_t(2)); }); });
(void)({ const Value t209058 = P15_92395; ({ const Value t209059[] = {({ const Value t209060[] = {TX(9763)}; call(G.s_4134, undefined, t209060, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t209058, NM(1869), SITE(136448), t209059, uint32_t(4)); }); });
(void)({ const Value t209061 = P15_92395; ({ const Value t209062[] = {({ const Value t209063[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring4_4137, undefined, t209063, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t209061, NM(126), SITE(136449), t209062, uint32_t(2)); }); });
(void)({ const Value t209064 = P15_92395; ({ const Value t209065[] = {({ const Value t209066[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring4_4137, undefined, t209066, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t209064, NM(569), SITE(136450), t209065, uint32_t(4)); }); });
(void)({ const Value t209067 = P15_92395; ({ const Value t209068[] = {TX(212), ({ const Value t209069[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4137, undefined, t209069, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t209067, NM(286), SITE(136451), t209068, uint32_t(3)); }); });
(void)({ const Value t209070 = P15_92395; ({ const Value t209071[] = {({ const Value t209072[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4137, undefined, t209072, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t209070, NM(1869), SITE(136452), t209071, uint32_t(4)); }); });
for (Walk t209073(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t209073.next();) { const Value t209074 = listOf(t209073.now()); Value x_92403 = element(t209074, 0.0); Value y_92404 = element(t209074, 1.0); Value r_92405 = element(t209074, 2.0);
{
(void)({ const Value t209075 = P15_92395; ({ const Value t209076[] = {({ const Value t209077[] = {glue({Value((num(x_92403) - num(r_92405))), TX(1), Value((num(y_92404) - 2.6)), TX(9388), add(x_92403, r_92405), TX(1), Value((num(y_92404) - 2.0)), TX(9388), Value((num(add(x_92403, r_92405)) - 0.3)), TX(1), add(y_92404, Value(1.6)), TX(231), x_92403, TX(1), Value((num(add(y_92404, r_92405)) - 0.4)), TX(231), Value(((num(x_92403) - num(r_92405)) + 0.4)), TX(1), add(y_92404, Value(0.8)), TX(9689)})}; call(G.s_4134, undefined, t209077, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t209075, NM(126), SITE(136453), t209076, uint32_t(2)); }); });
(void)({ const Value t209078 = P15_92395; ({ const Value t209079[] = {TX(212), ({ const Value t209080[] = {glue({Value(((num(x_92403) - num(r_92405)) + 1.2)), TX(1), Value((num(y_92404) - 1.8)), TX(9388), Value((num(add(x_92403, r_92405)) - 1.2)), TX(1), Value((num(y_92404) - 1.4)), TX(9388), Value((num(add(x_92403, r_92405)) - 1.4)), TX(1), add(y_92404, Value(1.0)), TX(231), x_92403, TX(1), Value((num(add(y_92404, r_92405)) - 1.5)), TX(231), Value(((num(x_92403) - num(r_92405)) + 1.5)), TX(1), add(y_92404, Value(0.4)), TX(9689)})}; call(G.s_4134, undefined, t209080, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t209078, NM(286), SITE(136454), t209079, uint32_t(3)); }); });
(void)({ const Value t209081 = P15_92395; ({ const Value t209082[] = {glue({TX(260), x_92403, TX(1), Value((num(y_92404) - 2.0)), TX(9764), add(y_92404, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t209081, NM(569), SITE(136455), t209082, uint32_t(4)); }); });
}
}
(void)({ const Value t209083 = P15_92395; ({ const Value t209084[] = {TX(1946), ({ const Value t209085[] = {TX(9765)}; call(G.s_4134, undefined, t209085, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t209083, NM(286), SITE(136456), t209084, uint32_t(3)); }); });
(void)({ const Value t209086 = P15_92395; ({ const Value t209087[] = {TX(9002), ({ const Value t209088[] = {TX(9766)}; call(G.s_4134, undefined, t209088, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t209086, NM(286), SITE(136457), t209087, uint32_t(3)); }); });
(void)({ const Value t209089 = P15_92395; ({ const Value t209090[] = {({ const Value t209091[] = {L3_92398}; call(G.s_4134, undefined, t209091, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t209089, NM(569), SITE(136458), t209090, uint32_t(4)); }); });
Value M7_92399 = TX(9767);
(void)({ const Value t209092 = P15_92395; ({ const Value t209093[] = {({ const Value t209094[] = {M7_92399}; call(G.s_4134, undefined, t209094, uint32_t(1)); }), TX(242)}; invoke(t209092, NM(126), SITE(136459), t209093, uint32_t(2)); }); });
(void)({ const Value t209095 = P15_92395; ({ const Value t209096[] = {({ const Value t209097[] = {M7_92399}; call(G.s_4134, undefined, t209097, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t209095, NM(1869), SITE(136460), t209096, uint32_t(4)); }); });
(void)({ const Value t209098 = P15_92395; ({ const Value t209099[] = {({ const Value t209100[] = {M7_92399}; call(G.s_4134, undefined, t209100, uint32_t(1)); }), Value(0.5), TX(1456), Value(0.4)}; invoke(t209098, NM(569), SITE(136461), t209099, uint32_t(4)); }); });
(void)({ const Value t209101 = P15_92395; ({ const Value t209102[] = {({ const Value t209103[] = {TX(9768)}; call(G.s_4134, undefined, t209103, uint32_t(1)); }), Value(1.1), TX(1517), Value(0.8)}; invoke(t209101, NM(569), SITE(136462), t209102, uint32_t(4)); }); });
{ double y_92406 = 26.0;
for (; (y_92406 < 46.0); (void)(y_92406 = (y_92406 + 2.0))) {
(void)({ const Value t209105 = P15_92395; ({ const Value t209106[] = {glue({TX(260), ({ const Value t209107[] = {Value((46.0 + ((y_92406 - 26.0) * 0.36)))}; call(G.n2_4132, undefined, t209107, uint32_t(1)); }), TX(1), Value(y_92406), TX(241), ({ const Value t209108[] = {Value((80.0 + Jmin(7.0, ((y_92406 - 26.0) * 0.5))))}; call(G.n2_4132, undefined, t209108, uint32_t(1)); }), TX(1), ({ const Value t209109[] = {Value((y_92406 + 2.2))}; call(G.n2_4132, undefined, t209109, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t209105, NM(569), SITE(136463), t209106, uint32_t(4)); }); });
} }
{ double x_92407 = 48.0;
for (; (x_92407 < 84.0); (void)(x_92407 = (x_92407 + 2.6))) {
(void)({ const Value t209111 = P15_92395; ({ const Value t209112[] = {glue({TX(260), Value(x_92407), TX(1), ({ const Value t209113[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_92407)) * 0.9)))}; call(G.n2_4132, undefined, t209113, uint32_t(1)); }), TX(241), ({ const Value t209114[] = {Value((x_92407 + 1.0))}; call(G.n2_4132, undefined, t209114, uint32_t(1)); }), TX(1), ({ const Value t209115[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_92407)) * 2.0)))}; call(G.n2_4132, undefined, t209115, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t209111, NM(569), SITE(136464), t209112, uint32_t(4)); }); });
} }
for (Walk t209116(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t209116.next();) { const Value t209117 = listOf(t209116.now()); Value a2_92408 = element(t209117, 0.0); Value b_92409 = element(t209117, 1.0); Value c2_92410 = element(t209117, 2.0); Value d_92411 = element(t209117, 3.0);
{
(void)({ const Value t209118 = P15_92395; ({ const Value t209119[] = {({ const Value t209120[] = {glue({a2_92408, TX(1), b_92409, TX(9388), Value((num(add(a2_92408, c2_92410)) / 2.0)), TX(1), Value((({ double t209121 = (num(b_92409) * 0.25); (t209121 + (num(d_92411) * 0.75)); }) - 0.2)), TX(231), c2_92410, TX(1), d_92411, TX(9388), Value((num(c2_92410) - 0.3)), TX(1), Value((num(d_92411) - 2.4)), TX(9388), Value((num(add(a2_92408, c2_92410)) / 2.0)), TX(1), Value((({ double t209122 = (num(b_92409) * 0.25); (t209122 + (num(d_92411) * 0.75)); }) - 2.6)), TX(231), Value((num(a2_92408) - 0.9)), TX(1), Value((num(b_92409) - 2.2)), TX(9389)})}; call(G.s_4134, undefined, t209120, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t209118, NM(126), SITE(136465), t209119, uint32_t(2)); }); });
(void)({ const Value t209123 = P15_92395; ({ const Value t209124[] = {({ const Value t209125[] = {glue({a2_92408, TX(1), b_92409, TX(9388), Value((num(add(a2_92408, c2_92410)) / 2.0)), TX(1), Value((({ double t209126 = (num(b_92409) * 0.25); (t209126 + (num(d_92411) * 0.75)); }) - 0.2)), TX(231), c2_92410, TX(1), d_92411, TX(1497)})}; call(G.s_4134, undefined, t209125, uint32_t(1)); }), Value(0.55), TX(1523), Value(0.85)}; invoke(t209123, NM(569), SITE(136466), t209124, uint32_t(4)); }); });
}
}
Value F6_92400 = ({ const Value t209127[] = {TX(9769)}; call(G.m_4135, undefined, t209127, uint32_t(1)); }); Value I2_92401 = ({ const Value t209128[] = {TX(9770)}; call(G.m_4135, undefined, t209128, uint32_t(1)); });
(void)({ const Value t209129 = P15_92395; ({ const Value t209130[] = {F6_92400, TX(1523)}; invoke(t209129, NM(201), SITE(136467), t209130, uint32_t(2)); }); });
(void)({ const Value t209131 = P15_92395; ({ const Value t209132[] = {F6_92400, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(263), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t209131, NM(265), SITE(136468), t209132, uint32_t(4)); }); });
(void)({ const Value t209133 = P15_92395; ({ const Value t209134[] = {F6_92400, Value(0.4), TX(2589), Value(0.8)}; invoke(t209133, NM(203), SITE(136469), t209134, uint32_t(4)); }); });
(void)({ const Value t209135 = P15_92395; ({ const Value t209136[] = {I2_92401, TX(242)}; invoke(t209135, NM(201), SITE(136470), t209136, uint32_t(2)); }); });
(void)({ const Value t209137 = P15_92395; ({ const Value t209138[] = {I2_92401, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(242)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t209137, NM(265), SITE(136471), t209138, uint32_t(4)); }); });
for (Walk t209139(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t209139.next();) { Value y_92412 = t209139.now();
(void)({ const Value t209140 = P15_92395; ({ const Value t209141[] = {glue({TX(260), ({ const Value t209142[] = {Value((-(38.0 + ((num(y_92412) - 22.0) * 0.23))))}; call(G.n2_4132, undefined, t209142, uint32_t(1)); }), TX(1), y_92412, TX(9424), ({ const Value t209143[] = {Value((38.0 + ((num(y_92412) - 22.0) * 0.23)))}; call(G.n2_4132, undefined, t209143, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t209140, NM(203), SITE(136472), t209141, uint32_t(4)); }); });
}
(void)({ const Value t209144 = P15_92395; ({ const Value t209145[] = {({ const Value t209146[] = {TX(9771)}; call(G.m_4135, undefined, t209146, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t209144, NM(201), SITE(136473), t209145, uint32_t(2)); }); });
(void)({ const Value t209147 = P15_92395; ({ const Value t209148[] = {({ const Value t209149[] = {TX(9771)}; call(G.m_4135, undefined, t209149, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t209147, NM(265), SITE(136474), t209148, uint32_t(4)); }); });
for (Walk t209150(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t209150.next();) { const Value t209151 = listOf(t209150.now()); Value y_92413 = element(t209151, 0.0); Value w_92414 = element(t209151, 1.0);
{
(void)({ const Value t209152 = P15_92395; ({ const Value t209153[] = {glue({TX(260), Value((-num(w_92414))), TX(1), y_92413, TX(9424), w_92414}), Value(0.9), TX(1523), Value(1.0)}; invoke(t209152, NM(203), SITE(136475), t209153, uint32_t(4)); }); });
(void)({ const Value t209154 = P15_92395; ({ const Value t209155[] = {glue({TX(260), Value((-num(w_92414))), TX(1), Value((num(y_92413) - 0.55)), TX(9424), w_92414}), Value(0.35), TX(242), Value(0.7)}; invoke(t209154, NM(203), SITE(136476), t209155, uint32_t(4)); }); });
}
}
for (Walk t209156(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t209156.next();) { const Value t209157 = listOf(t209156.now()); Value a2_92415 = element(t209157, 0.0); Value b_92416 = element(t209157, 1.0);
for (Walk t209158(listed({Value(7.2), Value(21.8), Value(36.2)})); t209158.next();) { Value x_92417 = t209158.now();
{

(void)({ const Value t209159 = P15_92395; ({ const Value t209160[] = {glue({TX(260), f15661(a2_92415, x_92417), TX(1), a2_92415, TX(241), f15661(b_92416, x_92417), TX(1), b_92416}), Value(0.75), TX(1523), Value(0.95)}; invoke(t209159, NM(569), SITE(136477), t209160, uint32_t(4)); }); });
(void)({ const Value t209161 = P15_92395; ({ const Value t209162[] = {glue({TX(260), add(f15661(a2_92415, x_92417), Value(0.5)), TX(1), a2_92415, TX(241), add(f15661(b_92416, x_92417), Value(0.5)), TX(1), b_92416}), Value(0.3), TX(242), Value(0.7)}; invoke(t209161, NM(569), SITE(136478), t209162, uint32_t(4)); }); });
}
}
}
(void)({ const Value t209163 = P15_92395; ({ const Value t209164[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t209163, NM(614), SITE(136479), t209164, uint32_t(4)); }); });
(void)({ const Value t209165[] = {P15_92395, B13_92396, Value(12.0), Value(24.0), TX(1456), Value(0.16)}; call(G.band5_4140, undefined, t209165, uint32_t(6)); });
Value U2_92402 = ({ const Value t209166[] = {TX(9772)}; call(G.m_4135, undefined, t209166, uint32_t(1)); });
(void)({ const Value t209167 = P15_92395; ({ const Value t209168[] = {U2_92402, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t209167, NM(201), SITE(136480), t209168, uint32_t(2)); }); });
(void)({ const Value t209169 = P15_92395; ({ const Value t209170[] = {U2_92402, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t209169, NM(265), SITE(136481), t209170, uint32_t(4)); }); });
(void)({ const Value t209171 = P15_92395; ({ const Value t209172[] = {({ const Value t209173[] = {TX(9773)}; call(G.s_4134, undefined, t209173, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t209171, NM(203), SITE(136482), t209172, uint32_t(4)); }); });
for (Walk t209174(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t209174.next();) { const Value t209175 = listOf(t209174.now()); Value x_92420 = element(t209175, 0.0); Value y_92421 = element(t209175, 1.0);
(void)({ const Value t209176 = P15_92395; ({ const Value t209177[] = {({ const Value t209178[] = {x_92420, y_92421, Value(0.9)}; call(G.ring4_4137, undefined, t209178, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t209176, NM(569), SITE(136483), t209177, uint32_t(4)); }); });
}
return undefined;
}
// vent6 126620
Value f15696(double x_92722, double y_92723, double r_92724, Value P15_92713) { Globals& G = *now_; 
(void)({ const Value t211631 = P15_92713; ({ const Value t211632[] = {({ const Value t211633[] = {Value(x_92722), Value(y_92723), Value((r_92724 + 1.2))}; call(G.ring4_4137, undefined, t211633, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211631, NM(201), SITE(137353), t211632, uint32_t(2)); }); });
(void)({ const Value t211634 = P15_92713; ({ const Value t211635[] = {({ const Value t211636[] = {Value(x_92722), Value(y_92723), Value((r_92724 + 0.9))}; call(G.ring4_4137, undefined, t211636, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.8)}; invoke(t211634, NM(203), SITE(137354), t211635, uint32_t(4)); }); });
(void)({ const Value t211637 = P15_92713; ({ const Value t211638[] = {({ const Value t211639[] = {Value(x_92722), Value(y_92723), Value((r_92724 + 0.1))}; call(G.ring4_4137, undefined, t211639, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t211637, NM(201), SITE(137355), t211638, uint32_t(2)); }); });
(void)({ const Value t211640 = P15_92713; ({ const Value t211641[] = {({ const Value t211642[] = {Value(x_92722), Value(y_92723), Value((r_92724 - 0.7))}; call(G.ring4_4137, undefined, t211642, uint32_t(3)); }), TX(2632)}; invoke(t211640, NM(201), SITE(137356), t211641, uint32_t(2)); }); });
(void)({ const Value t211643 = P15_92713; ({ const Value t211644[] = {({ const Value t211645[] = {Value(x_92722), Value(y_92723), Value((r_92724 - 1.4))}; call(G.ring4_4137, undefined, t211645, uint32_t(3)); }), TX(242)}; invoke(t211643, NM(201), SITE(137357), t211644, uint32_t(2)); }); });
{ double q2_92725 = 0.0;
for (; (q2_92725 < 5.0); (q2_92725 = (q2_92725 + 1.0))) {
{
double a2_92726 = (((q2_92725 * M_PI) * 0.4) + 0.3);
(void)({ const Value t211647 = P15_92713; ({ const Value t211648[] = {glue({TX(260), Value(x_92722), TX(1), Value(y_92723), TX(241), Value((x_92722 + (std::cos(a2_92726) * (r_92724 - 1.6)))), TX(1), Value((y_92723 + (std::sin(a2_92726) * (r_92724 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t211647, NM(203), SITE(137358), t211648, uint32_t(4)); }); });
}
} }
return undefined;
}
// front 132840
Value w15986(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94300 = c[0]; 
Value D10_94301 = ({ const Value t222838[] = {G.F37_4281}; call(G.sym_4210, undefined, t222838, uint32_t(1)); });
(void)({ const Value t222839 = P15_94300; ({ const Value t222840[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t222839, NM(582), SITE(141461), t222840, uint32_t(3)); }); });
(void)({ const Value t222841[] = {P15_94300, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4216, undefined, t222841, uint32_t(4)); });
(void)({ const Value t222842 = P15_94300; ({ const Value t222843[] = {D10_94301}; invoke(t222842, NM(201), SITE(141462), t222843, uint32_t(1)); }); });
(void)({ const Value t222844[] = {P15_94300, D10_94301, Value(83.2), Value(22.0), Value(133.0)}; call(G.round12_4214, undefined, t222844, uint32_t(5)); });
Value W9_94302 = TX(12407);
(void)({ const Value t222845[] = {P15_94300, W9_94302, TX(12408), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_4217, undefined, t222845, uint32_t(6)); });
(void)({ const Value t222846 = P15_94300; ({ const Value t222847[] = {W9_94302, Value(0.5), TX(2594), Value(0.9)}; invoke(t222846, NM(203), SITE(141463), t222847, uint32_t(4)); }); });
(void)({ const Value t222848 = P15_94300; ({ const Value t222849[] = {({ const Value t222850[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_4213, undefined, t222850, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t222848, NM(201), SITE(141464), t222849, uint32_t(3)); }); });
Value N8_94303 = TX(12409);
(void)({ const Value t222851 = P15_94300; ({ const Value t222852[] = {N8_94303, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(0.5), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t222851, NM(265), SITE(141465), t222852, uint32_t(4)); }); });
(void)({ const Value t222853 = P15_94300; ({ const Value t222854[] = {TX(12410), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.12)})})}; invoke(t222853, NM(265), SITE(141466), t222854, uint32_t(4)); }); });
(void)({ const Value t222855 = P15_94300; ({ const Value t222856[] = {TX(12411), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t222855, NM(1869), SITE(141467), t222856, uint32_t(4)); }); });
(void)({ const Value t222857 = P15_94300; ({ const Value t222858[] = {TX(12412), Value(0.3), TX(1456), Value(0.7)}; invoke(t222857, NM(569), SITE(141468), t222858, uint32_t(4)); }); });
(void)({ const Value t222859 = P15_94300; ({ const Value t222860[] = {TX(12413), Value(0.5), TX(2589), Value(0.85)}; invoke(t222859, NM(203), SITE(141469), t222860, uint32_t(4)); }); });
(void)({ const Value t222861 = P15_94300; ({ const Value t222862[] = {TX(12414), Value(0.5), TX(2589), Value(0.8)}; invoke(t222861, NM(569), SITE(141470), t222862, uint32_t(4)); }); });
Value G17_94304 = TX(12415);
(void)({ const Value t222863 = P15_94300; ({ const Value t222864[] = {G17_94304, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222863, NM(201), SITE(141471), t222864, uint32_t(2)); }); });
(void)({ const Value t222865 = P15_94300; ({ const Value t222866[] = {G17_94304, Value(0.5), TX(2589), Value(0.8)}; invoke(t222865, NM(203), SITE(141472), t222866, uint32_t(4)); }); });
{ double x_94309 = (-13.0);
for (; (x_94309 < 14.0); (void)(x_94309 = (x_94309 + 1.6))) {
(void)({ const Value t222868 = P15_94300; ({ const Value t222869[] = {glue({TX(260), Value(x_94309), TX(12416), Value((x_94309 * 0.97)), TX(12417)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t222868, NM(203), SITE(141473), t222869, uint32_t(4)); }); });
} }
Value K_94305 = TX(12418);
(void)({ const Value t222870 = P15_94300; ({ const Value t222871[] = {K_94305, TX(242)}; invoke(t222870, NM(201), SITE(141474), t222871, uint32_t(2)); }); });
{ double x_94310 = (-45.0);
for (; (x_94310 < 46.0); (void)(x_94310 = (x_94310 + 1.7))) {
(void)({ const Value t222873 = P15_94300; ({ const Value t222874[] = {glue({TX(260), Value(x_94310), TX(12419)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t222873, NM(203), SITE(141475), t222874, uint32_t(4)); }); });
} }
(void)({ const Value t222875 = P15_94300; ({ const Value t222876[] = {TX(12420), Value(0.9), TX(242)}; invoke(t222875, NM(203), SITE(141476), t222876, uint32_t(3)); }); });
(void)({ const Value t222877 = P15_94300; ({ const Value t222878[] = {TX(12421), Value(0.9), TX(242)}; invoke(t222877, NM(203), SITE(141477), t222878, uint32_t(3)); }); });
(void)({ const Value t222879 = P15_94300; ({ const Value t222880[] = {({ const Value t222881[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_4212, undefined, t222881, uint32_t(3)); }), TX(242)}; invoke(t222879, NM(201), SITE(141478), t222880, uint32_t(2)); }); });
(void)({ const Value t222882 = P15_94300; ({ const Value t222883[] = {({ const Value t222884[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_4212, undefined, t222884, uint32_t(3)); }), TX(242)}; invoke(t222882, NM(201), SITE(141479), t222883, uint32_t(2)); }); });
(void)({ const Value t222885 = P15_94300; ({ const Value t222886[] = {TX(12422), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t222885, NM(265), SITE(141480), t222886, uint32_t(4)); }); });
Value Z6_94306 = ({ const Value t222887[] = {TX(12423)}; call(G.sym_4210, undefined, t222887, uint32_t(1)); });
(void)({ const Value t222888 = P15_94300; ({ const Value t222889[] = {Z6_94306, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222888, NM(201), SITE(141481), t222889, uint32_t(2)); }); });
(void)({ const Value t222890 = P15_94300; ({ const Value t222891[] = {Z6_94306, Value(0.4), TX(2589), Value(0.7)}; invoke(t222890, NM(203), SITE(141482), t222891, uint32_t(4)); }); });
{ double y_94311 = 51.6;
for (; (y_94311 < 65.0); (void)(y_94311 = (y_94311 + 1.85))) {
(void)({ const Value t222893 = P15_94300; ({ const Value t222894[] = {glue({TX(12424), Value(y_94311), TX(12425), Value(y_94311)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t222893, NM(203), SITE(141483), t222894, uint32_t(4)); }); });
} }
for (Walk t222895(listed({Value(16.6), Value(27.4)})); t222895.next();) { Value x_94312 = t222895.now();
(void)({ const Value t222896 = P15_94300; ({ const Value t222897[] = {glue({TX(260), x_94312, TX(12426), x_94312, TX(12427)}), Value(0.5), TX(242), Value(0.8)}; invoke(t222896, NM(569), SITE(141484), t222897, uint32_t(4)); }); });
}
for (Walk t222898(listed({Value(45.0), Value(60.8)})); t222898.next();) { Value x_94313 = t222898.now();
{
(void)({ const Value t222899 = P15_94300; ({ const Value t222900[] = {({ const Value t222901[] = {x_94313, Value(58.4), Value(7.2)}; call(G.ell_4212, undefined, t222901, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t222899, NM(126), SITE(141485), t222900, uint32_t(2)); }); });
(void)({ const Value t222902 = P15_94300; ({ const Value t222903[] = {({ const Value t222904[] = {x_94313, Value(58.4), Value(6.7)}; call(G.ell_4212, undefined, t222904, uint32_t(3)); }), TX(1523)}; invoke(t222902, NM(126), SITE(141486), t222903, uint32_t(2)); }); });
(void)({ const Value t222905 = P15_94300; ({ const Value t222906[] = {({ const Value t222907[] = {x_94313, Value(58.4), Value(6.7)}; call(G.ell_4212, undefined, t222907, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t222905, NM(569), SITE(141487), t222906, uint32_t(4)); }); });
(void)({ const Value t222908 = P15_94300; ({ const Value t222909[] = {TX(212), ({ const Value t222910[] = {x_94313, Value(58.4), Value(6.0)}; call(G.ell_4212, undefined, t222910, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t222908, NM(286), SITE(141488), t222909, uint32_t(3)); }); });
(void)({ const Value t222911 = P15_94300; ({ const Value t222912[] = {({ const Value t222913[] = {x_94313, Value(58.4), Value(6.0)}; call(G.ell_4212, undefined, t222913, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(263), Value(0.26)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(1.0), TX(242), Value(0.26)})})}; invoke(t222911, NM(1869), SITE(141489), t222912, uint32_t(4)); }); });
{ double k_94314 = (-4.5);
for (; (k_94314 < 5.0); (void)(k_94314 = (k_94314 + 1.5))) {
(void)({ const Value t222915 = P15_94300; ({ const Value t222916[] = {glue({TX(260), add(x_94313, Value(k_94314)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t222917 = k_94314; (t222917 * k_94314); }))))), TX(241), add(x_94313, Value(k_94314)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t222918 = k_94314; (t222918 * k_94314); })))))}), Value(0.16), TX(2616), Value(0.55)}; invoke(t222915, NM(569), SITE(141490), t222916, uint32_t(4)); }); });
} }
(void)({ const Value t222919 = P15_94300; ({ const Value t222920[] = {glue({TX(260), Value((num(x_94313) - 5.8)), TX(12428), add(x_94313, Value(5.8)), TX(12429)}), Value(0.2), TX(2616), Value(0.5)}; invoke(t222919, NM(569), SITE(141491), t222920, uint32_t(4)); }); });
}
}

(void)({ const Value t222921 = P15_94300; ({ const Value t222922[] = {f15987(1.06), TX(1523)}; invoke(t222921, NM(201), SITE(141492), t222922, uint32_t(2)); }); });
(void)({ const Value t222923 = P15_94300; ({ const Value t222924[] = {f15987(1.07), Value(0.3), TX(2589), Value(0.7)}; invoke(t222923, NM(203), SITE(141493), t222924, uint32_t(4)); }); });
(void)({ const Value t222925 = P15_94300; ({ const Value t222926[] = {f15987(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222925, NM(201), SITE(141494), t222926, uint32_t(2)); }); });
{ double y_94316 = 53.6;
for (; (y_94316 < 64.0); (void)(y_94316 = (y_94316 + 1.85))) {
(void)({ const Value t222928 = P15_94300; ({ const Value t222929[] = {glue({TX(260), Value(((-(y_94316 - 50.0)) * 0.62)), TX(1), Value(y_94316), TX(241), Value(((y_94316 - 50.0) * 0.62)), TX(1), Value(y_94316)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t222928, NM(203), SITE(141495), t222929, uint32_t(4)); }); });
} }
(void)({ const Value t222930 = P15_94300; ({ const Value t222931[] = {({ const Value t222932[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_4212, undefined, t222932, uint32_t(3)); }), TX(2632)}; invoke(t222930, NM(201), SITE(141496), t222931, uint32_t(2)); }); });
(void)({ const Value t222933 = P15_94300; ({ const Value t222934[] = {({ const Value t222935[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_4212, undefined, t222935, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t222933, NM(201), SITE(141497), t222934, uint32_t(2)); }); });
(void)({ const Value t222936 = P15_94300; ({ const Value t222937[] = {TX(12430), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t222936, NM(203), SITE(141498), t222937, uint32_t(4)); }); });
Value U2_94308 = ({ const Value t222938[] = {TX(12431)}; call(G.sym_4210, undefined, t222938, uint32_t(1)); });
(void)({ const Value t222939 = P15_94300; ({ const Value t222940[] = {U2_94308, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t222939, NM(201), SITE(141499), t222940, uint32_t(2)); }); });
(void)({ const Value t222941 = P15_94300; ({ const Value t222942[] = {U2_94308, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.4), TX(242), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t222941, NM(265), SITE(141500), t222942, uint32_t(4)); }); });
(void)({ const Value t222943 = P15_94300; ({ const Value t222944[] = {TX(12432), Value(0.6), TX(242), Value(0.9)}; invoke(t222943, NM(203), SITE(141501), t222944, uint32_t(4)); }); });
(void)({ const Value t222945 = P15_94300; ({ const Value t222946[] = {TX(12433), Value(0.35), TX(2632), Value(0.5)}; invoke(t222945, NM(203), SITE(141502), t222946, uint32_t(4)); }); });
(void)({ const Value t222947 = P15_94300; ({ const Value t222948[] = {TX(12434), Value(0.9), TX(242), Value(0.95)}; invoke(t222947, NM(203), SITE(141503), t222948, uint32_t(4)); }); });
(void)({ const Value t222949 = P15_94300; ({ const Value t222950[] = {TX(12435), Value(0.4), TX(2616), Value(0.8)}; invoke(t222949, NM(203), SITE(141504), t222950, uint32_t(4)); }); });
(void)({ const Value t222951 = P15_94300; ({ const Value t222952[] = {({ const Value t222953[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_4213, undefined, t222953, uint32_t(5)); }), TX(242)}; invoke(t222951, NM(126), SITE(141505), t222952, uint32_t(2)); }); });
(void)({ const Value t222954 = P15_94300; ({ const Value t222955[] = {TX(1946), ({ const Value t222956[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_4213, undefined, t222956, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t222954, NM(286), SITE(141506), t222955, uint32_t(3)); }); });
{ double x_94317 = 54.6;
for (; (x_94317 < 69.0); (void)(x_94317 = (x_94317 + 1.4))) {
(void)({ const Value t222958 = P15_94300; ({ const Value t222959[] = {glue({TX(260), Value(x_94317), TX(12436), Value(x_94317), TX(12437)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t222958, NM(569), SITE(141507), t222959, uint32_t(4)); }); });
} }
(void)({ const Value t222960 = P15_94300; ({ const Value t222961[] = {TX(12438), TX(242)}; invoke(t222960, NM(126), SITE(141508), t222961, uint32_t(2)); }); });
{ double y_94318 = 26.6;
for (; (y_94318 < 35.0); (void)(y_94318 = (y_94318 + 1.3))) {
(void)({ const Value t222963 = P15_94300; ({ const Value t222964[] = {glue({TX(12439), Value(y_94318), TX(12440), Value(y_94318)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t222963, NM(569), SITE(141509), t222964, uint32_t(4)); }); });
} }
{ double x_94319 = 5.0;
for (; (x_94319 < 36.0); (void)(x_94319 = (x_94319 + 3.8))) {
(void)({ const Value t222966 = P15_94300; ({ const Value t222967[] = {glue({TX(260), Value(x_94319), TX(12441), Value(x_94319), TX(11975)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t222966, NM(569), SITE(141510), t222967, uint32_t(4)); }); });
} }
(void)({ const Value t222968 = P15_94300; ({ const Value t222969[] = {TX(12442), Value(0.4), TX(2616), Value(0.5)}; invoke(t222968, NM(203), SITE(141511), t222969, uint32_t(4)); }); });
(void)({ const Value t222970 = P15_94300; ({ const Value t222971[] = {TX(12443), Value(0.4), TX(2616), Value(0.6)}; invoke(t222970, NM(569), SITE(141512), t222971, uint32_t(4)); }); });
(void)({ const Value t222972 = P15_94300; ({ const Value t222973[] = {U2_94308, Value(0.35), TX(2589), Value(0.8)}; invoke(t222972, NM(203), SITE(141513), t222973, uint32_t(4)); }); });
(void)({ const Value t222974 = P15_94300; ({ const Value t222975[] = {({ const Value t222976[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_4213, undefined, t222976, uint32_t(5)); }), TX(242)}; invoke(t222974, NM(201), SITE(141514), t222975, uint32_t(2)); }); });
(void)({ const Value t222977 = P15_94300; ({ const Value t222978[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t222977, NM(614), SITE(141515), t222978, uint32_t(4)); }); });
(void)({ const Value t222979 = P15_94300; ({ const Value t222980[] = {({ const Value t222981[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_4212, undefined, t222981, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t222979, NM(126), SITE(141516), t222980, uint32_t(2)); }); });
return undefined;
}
// front 134555
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94734 = c[0]; 
(void)({ const Value t225946 = P15_94734; ({ const Value t225947[] = {({ const Value t225948[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4164, undefined, t225948, uint32_t(4)); }), TX(242)}; invoke(t225946, NM(201), SITE(142634), t225947, uint32_t(2)); }); });
(void)({ const Value t225949 = P15_94734; ({ const Value t225950[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t225949, NM(582), SITE(142635), t225950, uint32_t(3)); }); });
(void)({ const Value t225951 = P15_94734; ({ const Value t225952[] = {({ const Value t225953[] = {G.E55f_4304}; call(G.half2_4159, undefined, t225953, uint32_t(1)); })}; invoke(t225951, NM(201), SITE(142636), t225952, uint32_t(1)); }); });
(void)({ const Value t225954 = P15_94734; ({ const Value t225955[] = {({ const Value t225956[] = {G.E55f_4304}; call(G.half2_4159, undefined, t225956, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(1.0), TX(1857), Value(0.08)})})}; invoke(t225954, NM(265), SITE(142637), t225955, uint32_t(4)); }); });
(void)({ const Value t225957[] = {P15_94734, get(get(P15_94734, NM(142), SITE(142638)), NM(1097), SITE(142639)), Value(function(w16040, "", 0, {P15_94734}, 2))}; call(G.dress7_4169, undefined, t225957, uint32_t(3)); });
if (truthy(({ const Value t225958[] = {P15_94734}; call(G.LIT4_4174, undefined, t225958, uint32_t(1)); }))) {
{
(void)({ const Value t225959 = P15_94734; ({ const Value t225960[] = {({ const Value t225961[] = {TX(13015)}; call(G.shut_4161, undefined, t225961, uint32_t(1)); }), TX(242)}; invoke(t225959, NM(126), SITE(142640), t225960, uint32_t(2)); }); });
(void)({ const Value t225962[] = {P15_94734, get(get(P15_94734, NM(142), SITE(142641)), NM(1097), SITE(142642)), Value(function(w16041, "", 0, {P15_94734}, 2))}; call(G.dress7_4169, undefined, t225962, uint32_t(3)); });
(void)({ const Value t225963 = P15_94734; ({ const Value t225964[] = {TX(212), ({ const Value t225965[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4164, undefined, t225965, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225963, NM(286), SITE(142643), t225964, uint32_t(3)); }); });
(void)({ const Value t225966 = P15_94734; ({ const Value t225967[] = {({ const Value t225968[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4164, undefined, t225968, uint32_t(5)); }), Value(0.8), TX(2616), Value(0.9)}; invoke(t225966, NM(569), SITE(142644), t225967, uint32_t(4)); }); });
}
} else {
(void)({ Value t225970; t225970 = ({ const Value t225971 = get(get(P15_94734, NM(142), SITE(142645)), NM(506), SITE(142646)); if (t225971.none()) goto L225969; ({ const Value t225972[] = {made(SHAPE(2116), {TX(212), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t225971, NM(2), SITE(142647), t225972, uint32_t(1)); }); }); L225969: t225970; });
}
(void)({ const Value t225973 = P15_94734; ({ const Value t225974[] = {({ const Value t225975[] = {TX(13016)}; call(G.half2_4159, undefined, t225975, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225973, NM(201), SITE(142648), t225974, uint32_t(2)); }); });
for (Walk t225976(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t225976.next();) { Value y_94735 = t225976.now();
(void)({ const Value t225977 = P15_94734; ({ const Value t225978[] = {glue({TX(13017), y_94735, TX(13018)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t225977, NM(203), SITE(142649), t225978, uint32_t(4)); }); });
}
(void)({ const Value t225979[] = {P15_94734, get(get(P15_94734, NM(142), SITE(142650)), NM(1097), SITE(142651)), Value(function(w16042, "", 0, {P15_94734}, 2))}; call(G.dress7_4169, undefined, t225979, uint32_t(3)); });
(void)({ const Value t225980 = P15_94734; ({ const Value t225981[] = {TX(1946), ({ const Value t225982[] = {TX(13019)}; call(G.shut_4161, undefined, t225982, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t225980, NM(286), SITE(142652), t225981, uint32_t(3)); }); });
(void)({ const Value t225983 = P15_94734; ({ const Value t225984[] = {({ const Value t225985[] = {TX(13019)}; call(G.shut_4161, undefined, t225985, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t225983, NM(1869), SITE(142653), t225984, uint32_t(4)); }); });
(void)({ const Value t225986 = P15_94734; ({ const Value t225987[] = {({ const Value t225988[] = {TX(13020)}; call(G.run4_4162, undefined, t225988, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t225986, NM(569), SITE(142654), t225987, uint32_t(4)); }); });
(void)({ const Value t225989 = P15_94734; ({ const Value t225990[] = {({ const Value t225991[] = {TX(13021)}; call(G.half2_4159, undefined, t225991, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225989, NM(265), SITE(142655), t225990, uint32_t(4)); }); });
(void)({ const Value t225992[] = {P15_94734, get(get(P15_94734, NM(142), SITE(142656)), NM(1097), SITE(142657)), Value(function(w16043, "", 0, {P15_94734}, 2))}; call(G.dress7_4169, undefined, t225992, uint32_t(3)); });
(void)({ const Value t225993 = P15_94734; ({ const Value t225994[] = {({ const Value t225995[] = {TX(13022)}; call(G.half2_4159, undefined, t225995, uint32_t(1)); }), TX(242)}; invoke(t225993, NM(201), SITE(142658), t225994, uint32_t(2)); }); });
for (Walk t225996(listed({Value(47.2), Value(49.8), Value(52.4)})); t225996.next();) { Value y_94738 = t225996.now();
(void)({ const Value t225997 = P15_94734; ({ const Value t225998[] = {glue({TX(11283), y_94738, TX(13023)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t225997, NM(203), SITE(142659), t225998, uint32_t(4)); }); });
}
(void)({ const Value t225999 = P15_94734; ({ const Value t226000[] = {TX(1946), ({ const Value t226001[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4164, undefined, t226001, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t225999, NM(286), SITE(142660), t226000, uint32_t(3)); }); });
(void)({ const Value t226002 = P15_94734; ({ const Value t226003[] = {({ const Value t226004[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4164, undefined, t226004, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t226002, NM(1869), SITE(142661), t226003, uint32_t(4)); }); });
(void)({ const Value t226005 = P15_94734; ({ const Value t226006[] = {({ const Value t226007[] = {TX(13022)}; call(G.half2_4159, undefined, t226007, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t226005, NM(203), SITE(142662), t226006, uint32_t(4)); }); });
(void)({ const Value t226008 = P15_94734; ({ const Value t226009[] = {({ const Value t226010[] = {TX(13024)}; call(G.half2_4159, undefined, t226010, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(0.7), TX(1456), Value(0.08)}), listed({Value(1.0), TX(1456), Value(0.24)})})}; invoke(t226008, NM(265), SITE(142663), t226009, uint32_t(4)); }); });
(void)({ const Value t226011 = P15_94734; ({ const Value t226012[] = {({ const Value t226013[] = {TX(13025)}; call(G.half2_4159, undefined, t226013, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t226011, NM(201), SITE(142664), t226012, uint32_t(3)); }); });
for (Walk t226014(listed({Value((-43.0)), Value(43.0)})); t226014.next();) { Value x_94739 = t226014.now();
{
(void)({ const Value t226015 = P15_94734; ({ const Value t226016[] = {({ const Value t226017[] = {Value((num(x_94739) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4164, undefined, t226017, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t226015, NM(201), SITE(142665), t226016, uint32_t(2)); }); });
(void)({ const Value t226018 = P15_94734; ({ const Value t226019[] = {({ const Value t226020[] = {Value((num(x_94739) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4164, undefined, t226020, uint32_t(5)); }), Value(0.4), TX(2616), Value(0.5)}; invoke(t226018, NM(203), SITE(142666), t226019, uint32_t(4)); }); });
}
}
(void)({ const Value t226021 = P15_94734; ({ const Value t226022[] = {({ const Value t226023[] = {TX(13026)}; call(G.half2_4159, undefined, t226023, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t226021, NM(265), SITE(142667), t226022, uint32_t(4)); }); });
(void)({ const Value t226024 = P15_94734; ({ const Value t226025[] = {({ const Value t226026[] = {TX(13027)}; call(G.arch2_4160, undefined, t226026, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t226024, NM(203), SITE(142668), t226025, uint32_t(4)); }); });
(void)({ const Value t226027 = P15_94734; ({ const Value t226028[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t226027, NM(614), SITE(142669), t226028, uint32_t(4)); }); });
(void)({ const Value t226029 = P15_94734; ({ const Value t226030[] = {({ const Value t226031[] = {TX(13028)}; call(G.run4_4162, undefined, t226031, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t226029, NM(569), SITE(142670), t226030, uint32_t(4)); }); });
return undefined;
}
// raise 136073
Value w16102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95135 = c[0]; Value d_95136 = c[1]; Value y02_95137 = c[2]; Value y12_95138 = c[3]; Value t228901 = c[4]; if (t228901.undef()) t228901 = Value(0.1); Value a2_95139 = t228901; 
if (truthy(get(get(P15_95135, NM(142), SITE(143671)), NM(408), SITE(143672)))) {
{
if (equal(({ Value t228903; t228903 = ({ const Value t228904 = G.lane2_4343; if (t228904.none()) goto L228902; get(t228904, NM(247), SITE(143673)); }); L228902: t228903; }), d_95136)) {
(void)({ const Value t228905[] = {P15_95135, get(G.lane2_4343, NM(254), SITE(143674)), get(G.lane2_4343, NM(255), SITE(143675)), get(G.lane2_4343, NM(256), SITE(143676)), get(G.lane2_4343, NM(257), SITE(143677)), Value((0.4 + (num(a2_95139) * 14.0))), Value(17.0), made(SHAPE(2148), {get(G.lane2_4343, NM(1863), SITE(143678))})}; call(G.swell_4330, undefined, t228905, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t228906 = P15_95135; ({ const Value t228907[] = {d_95136, y02_95137, y12_95138, (truthy(({ const Value t228908[] = {P15_95135}; call(G.pale_4334, undefined, t228908, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(263), Value((num(a2_95139) * 2.4))}), listed({Value(1.0), TX(263), a2_95139})}) : listed({listed({Value(0.0), TX(263), a2_95139}), listed({Value(1.0), TX(263), Value((num(a2_95139) * 0.5))})}))}; invoke(t228906, NM(265), SITE(143679), t228907, uint32_t(4)); }); });
return undefined;
}
// dot2 136657
Value w16182(const Call& c) { (void)c;     Value a2_95547 = c[0]; Value b_95548 = c[1]; 
return Value(({ double t229795 = ({ double t229793 = ({ Value t229791 = element(a2_95547, 0.0); (num(t229791) * num(element(b_95548, 0.0))); }); (t229793 + ({ Value t229792 = element(a2_95547, 1.0); (num(t229792) * num(element(b_95548, 1.0))); })); }); (t229795 + ({ Value t229794 = element(a2_95547, 2.0); (num(t229794) * num(element(b_95548, 2.0))); })); }));
}
// function 136995
Value w16251(const Call& c) { (void)c;   const Value set8_95814 = c.fn->held_()[0];  Value l_95817 = c[0]; 
return Value(({ Value t230228 = get(l_95817, NM(50), SITE(144086)); equal(t230228, get(set8_95814, NM(79), SITE(144087))); }));
}
// paint 137650
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96053 = c[0]; Value q2_96054 = c[1]; 
Value c2_96055 = get(self, NM(159), SITE(144901)); double px3_96056 = (num(get(q2_96054, NM(1882), SITE(144902))) * 1.1); double size2_96057 = (((px3_96056 > 520.0) && !truthy(get(q2_96054, NM(552), SITE(144903)))) ? 1024.0 : ((px3_96056 > 220.0) ? 512.0 : ((px3_96056 > 90.0) ? 256.0 : 128.0))); Value old3_96058 = get(get(K_96053, NM(159), SITE(144904)), NM(1532), SITE(144905));
if (((!truthy(get(q2_96054, NM(152), SITE(144906))) || less(get(get(q2_96054, NM(152), SITE(144907)), NM(4), SITE(144908)), Value(size2_96057), 0)) || less(get(get(q2_96054, NM(152), SITE(144909)), NM(4), SITE(144910)), Value((size2_96057 * 2.0)), 1))) {
{
if (truthy(get(q2_96054, NM(152), SITE(144911)))) {
(void)({ const Value t231019 = get(self, NM(498), SITE(144912)); ({ const Value t231020[] = {get(q2_96054, NM(152), SITE(144913))}; invoke(t231019, NM(2), SITE(144914), t231020, uint32_t(1)); }); });
}
(void)({ const Value t231023 = ({ const Value t231021 = self; ({ const Value t231022[] = {Value(size2_96057)}; invoke(t231021, NM(1204), SITE(144915), t231022, uint32_t(1)); }); }); set(q2_96054, NM(152), t231023, SITE(144916)); t231023; });
}
}
Value S37_96059 = get(get(q2_96054, NM(152), SITE(144917)), NM(4), SITE(144918)); double M7_96060 = (num(S37_96059) / ({ Value t231025 = get(q2_96054, NM(325), SITE(144919)); Jmax(num(t231025), num(({ Value t231024 = get(q2_96054, NM(679), SITE(144920)); add(t231024, get(q2_96054, NM(807), SITE(144921))); }))); })); Value z_96061 = ({ const Value t231026 = get(q2_96054, NM(1824), SITE(144922)); !t231026.none() ? t231026 : get(q2_96054, NM(138), SITE(144923)); }); Value X_96062 = ({ const Value t231027 = get(q2_96054, NM(1823), SITE(144924)); !t231027.none() ? t231027 : get(q2_96054, NM(113), SITE(144925)); }); double m3_96063 = ({ Value t231029 = get(K_96053, NM(201), SITE(144926)); (num(t231029) / num(add(z_96061, ({ const Value t231028 = get(K_96053, NM(313), SITE(144927)); truthy(t231028) ? t231028 : Value(0.0); })))); }); double k_96064 = (M7_96060 / m3_96063); Value C6_96065 = get(K_96053, NM(159), SITE(144928));
double L3_96066 = Jmax(Jmax(512.0, num(get(old3_96058, NM(29), SITE(144929)))), size2_96057);
if (!equal(get(old3_96058, NM(29), SITE(144930)), Value(L3_96066))) {
(void)({ const double t231031 = ({ const double t231030 = L3_96066; set(old3_96058, NM(42), Value(t231030), SITE(144931)); t231030; }); set(old3_96058, NM(29), Value(t231031), SITE(144932)); t231031; });
}
double u_96067 = (truthy(get(q2_96054, NM(552), SITE(144936))) ? k_96064 : Jmin(k_96064, Jmax(1.0, ({ double t231033 = (num(({ const Value t231032 = get(global(NM(1150), SITE(144933)), NM(1151), SITE(144934)); truthy(t231032) ? t231032 : Value(2.0); })) * num(S37_96059)); (t231033 / Jmax(1.0, num(get(q2_96054, NM(1882), SITE(144935))))); }))));
(void)({ const Value t231034 = C6_96065; invoke(t231034, NM(35), SITE(144937), nullptr, uint32_t(0)); });
(void)({ const Value t231035 = C6_96065; ({ const Value t231036[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231035, NM(567), SITE(144938), t231036, uint32_t(6)); }); });
(void)({ const Value t231037 = C6_96065; ({ const Value t231038[] = {Value(0.0), Value(0.0), S37_96059, S37_96059}; invoke(t231037, NM(1835), SITE(144939), t231038, uint32_t(4)); }); });
Value x_96068 = ({ const Value t231039 = K_96053; ({ const Value t231040[] = {X_96062, z_96061}; invoke(t231039, NM(322), SITE(144940), t231040, uint32_t(2)); }); }); Value y_96069 = ({ const Value t231041 = K_96053; ({ const Value t231042[] = {({ const Value t231043[] = {K_96053, X_96062}; call(G.A_2_4401, undefined, t231043, uint32_t(2)); }), z_96061}; invoke(t231041, NM(323), SITE(144941), t231042, uint32_t(2)); }); });
(void)({ const Value t231044 = C6_96065; ({ const Value t231045[] = {Value(u_96067), Value(0.0), Value(0.0), Value(u_96067), Value(({ double t231046 = (num(S37_96059) / 2.0); (t231046 - (num(x_96068) * u_96067)); })), Value(({ double t231047 = (num(S37_96059) - (num(get(q2_96054, NM(807), SITE(144942))) * M7_96060)); (t231047 - (num(y_96069) * u_96067)); }))}; invoke(t231044, NM(567), SITE(144943), t231045, uint32_t(6)); }); });
double r_96070 = (k_96064 / u_96067); const Value t231048 = K_96053; needObject(t231048); Value f3_96071 = get(t231048, NM(201), SITE(144944)); Value PX_96072 = get(t231048, NM(322), SITE(144945)); Value PY_96073 = get(t231048, NM(323), SITE(144946));
(void)({ const double t231049 = r_96070; set(G.FINE_1082, NM(264), Value(t231049), SITE(144947)); t231049; });
(void)({ const double t231050 = (num(f3_96071) * r_96070); set(K_96053, NM(201), Value(t231050), SITE(144948)); t231050; });
(void)({ const Value t231051 = Value(function(w16324, "", 2, {x_96068, PX_96072, Value(r_96070)}, 2)); set(K_96053, NM(322), t231051, SITE(144949)); t231051; });
(void)({ const Value t231052 = Value(function(w16325, "", 2, {y_96069, PY_96073, Value(r_96070)}, 2)); set(K_96053, NM(323), t231052, SITE(144950)); t231052; });
{ Finally fin_231053([&] {
(void)({ const double t231054 = 1.0; set(G.FINE_1082, NM(264), Value(t231054), SITE(144951)); t231054; });
(void)({ const Value t231055 = f3_96071; set(K_96053, NM(201), t231055, SITE(144952)); t231055; });
(void)({ const Value t231056 = PX_96072; set(K_96053, NM(322), t231056, SITE(144953)); t231056; });
(void)({ const Value t231057 = PY_96073; set(K_96053, NM(323), t231057, SITE(144954)); t231057; });
(void)({ const Value t231058 = C6_96065; invoke(t231058, NM(40), SITE(144955), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t231059 = q2_96054; invoke(t231059, NM(296), SITE(144956), nullptr, uint32_t(0)); });
}
}
(void)({ c2_96055; undefined; });
(void)({ const double t231060 = M7_96060; set(q2_96054, NM(1334), Value(t231060), SITE(144957)); t231060; });
(void)({ const Value t231061 = get(q2_96054, NM(807), SITE(144958)); set(q2_96054, NM(3358), t231061, SITE(144959)); t231061; });
(void)({ const double t231062 = 0.0; set(q2_96054, NM(1174), Value(t231062), SITE(144960)); t231062; });
if (equal(S37_96059, get(old3_96058, NM(29), SITE(144961)))) {
(void)({ const Value t231063 = get(self, NM(338), SITE(144962)); ({ const Value t231064[] = {get(q2_96054, NM(152), SITE(144963)), old3_96058}; invoke(t231063, NM(181), SITE(144964), t231064, uint32_t(2)); }); });
} else {
{
Value o_96078 = get(get(self, NM(159), SITE(144965)), NM(1532), SITE(144966));
if (!equal(get(o_96078, NM(29), SITE(144967)), S37_96059)) {
(void)({ const Value t231066 = ({ const Value t231065 = S37_96059; set(o_96078, NM(42), t231065, SITE(144968)); t231065; }); set(o_96078, NM(29), t231066, SITE(144969)); t231066; });
} else {
(void)({ const Value t231067 = get(self, NM(159), SITE(144970)); ({ const Value t231068[] = {Value(0.0), Value(0.0), S37_96059, S37_96059}; invoke(t231067, NM(1835), SITE(144971), t231068, uint32_t(4)); }); });
}
(void)({ const Value t231069 = get(self, NM(159), SITE(144972)); ({ const Value t231070[] = {old3_96058, Value(0.0), Value(0.0)}; invoke(t231069, NM(47), SITE(144973), t231070, uint32_t(3)); }); });
(void)({ const Value t231071 = get(self, NM(338), SITE(144974)); ({ const Value t231072[] = {get(q2_96054, NM(152), SITE(144975)), o_96078}; invoke(t231071, NM(181), SITE(144976), t231072, uint32_t(2)); }); });
}
}
return undefined;
}
// waits 137830
Value w16348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96210 = c[0]; Value ms_96211 = c[1]; 
if (less(ms_96211, Value(40.0), 0)) {
(void)({ const bool t231251 = false; set(self, NM(2151), Value(t231251), SITE(145098)); t231251; });
}
if (truthy(({ const bool t231252 = less(ms_96211, Value(3000.0), 1); t231252 ? Value(t231252) : get(self, NM(2151), SITE(145099)); }))) {
return Value(false);
}
Value t_96212 = get(({ const Value t231253 = get(self, NM(4), SITE(145100)); ({ const Value t231254[] = {s2_96210}; invoke(t231253, NM(117), SITE(145101), t231254, uint32_t(1)); }); }), NM(913), SITE(145102));
if ((!truthy(({ const Value t231255[] = {get(self, NM(4), SITE(145103)), s2_96210}; call(G.domeAt_2924, undefined, t231255, uint32_t(2)); })) && !truthy(({ Value t231257; t231257 = ({ const Value t231259 = ({ const Value t231258 = t_96212; if (t231258.none()) goto L231256; get(t231258, NM(77), SITE(145104)); }); ({ const Value t231260[] = {Value(function(w16349, "", 1, {s2_96210}, 2))}; invoke(t231259, NM(56), SITE(145105), t231260, uint32_t(1)); }); }); L231256: t231257; })))) {
return Value(false);
}
for (Walk t231261(({ const Value t231262 = get(get(get(self, NM(1421), SITE(145106)), NM(1731), SITE(145107)), NM(217), SITE(145108)); invoke(t231262, NM(1329), SITE(145109), nullptr, uint32_t(0)); })); t231261.next();) { Value q2_96214 = t231261.now();
if (truthy(({ const bool t231266 = (less(add(get(q2_96214, NM(78), SITE(145110)), Value(100.0)), s2_96210, 1) && ({ Value t231263 = get(q2_96214, NM(78), SITE(145111)); less(t231263, add(s2_96210, Value(300.0)), 0); })); !t231266 ? Value(t231266) : ({ const Value t231264 = get(q2_96214, NM(466), SITE(145112)); ({ const Value t231265[] = {Value(function(w16350, "", 1, {}, 2))}; invoke(t231264, NM(56), SITE(145113), t231265, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t231267 = true; set(self, NM(2151), Value(t231267), SITE(145114)); t231267; });
return Value(false);
}
}
}
return Value(true);
}
// constructor 139136
Value w16428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232706 = Value(array()); set(self, NM(203), t232706, SITE(146280)); t232706; });
(void)({ const Value t232707 = null; set(self, NM(886), t232707, SITE(146281)); t232707; });
(void)({ const double t232708 = 0.0; set(self, NM(564), Value(t232708), SITE(146282)); t232708; });
(void)({ const double t232709 = 0.0; set(self, NM(648), Value(t232709), SITE(146283)); t232709; });
(void)({ const Value t232710 = null; set(self, NM(187), t232710, SITE(146284)); t232710; });
(void)({ const double t232711 = 0.0; set(self, NM(142), Value(t232711), SITE(146285)); t232711; });
(void)({ const double t232712 = 0.0; set(self, NM(562), Value(t232712), SITE(146286)); t232712; });
(void)({ const double t232713 = 0.0; set(self, NM(114), Value(t232713), SITE(146287)); t232713; });
(void)({ const double t232714 = 0.0; set(self, NM(2825), Value(t232714), SITE(146288)); t232714; });
(void)({ const double t232716 = ({ const double t232715 = 0.0; set(self, NM(3396), Value(t232715), SITE(146289)); t232715; }); set(self, NM(3397), Value(t232716), SITE(146290)); t232716; });
return self;
}
// canAhead 139971
Value w16497(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4522, null)) {
{
(void)({ const Value t233769 = G.GL2_4434; invoke(t233769, NM(537), SITE(147219), nullptr, uint32_t(0)); });
(void)(G.can4_4522 = Value(!!truthy(get(G.GL2_4434, NM(606), SITE(147220)))));
}
}
return G.can4_4522;
}
// door 141373
Value w16660(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98127 = c[0]; 
(void)({ const Value t236359 = D10_98127; ({ const Value t236360[] = {({ const Value t236361 = D10_98127; ({ const Value t236362[] = {Value(0.0), Value(60.0)}; invoke(t236361, NM(1206), SITE(149259), t236362, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.7), TX(242), Value(0.46)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236359, NM(265), SITE(149260), t236360, uint32_t(2)); }); });
Value I2_98128 = TX(13665);
(void)({ const Value t236363 = D10_98127; ({ const Value t236364[] = {I2_98128, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t236363, NM(201), SITE(149261), t236364, uint32_t(2)); }); });
(void)({ const Value t236365 = D10_98127; ({ const Value t236366[] = {I2_98128, listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236365, NM(265), SITE(149262), t236366, uint32_t(2)); }); });
(void)({ const Value t236367 = D10_98127; ({ const Value t236368[] = {I2_98128, Value(0.5), TX(242), Value(0.8)}; invoke(t236367, NM(48), SITE(149263), t236368, uint32_t(4)); }); });
(void)({ const Value t236369 = D10_98127; ({ const Value t236370[] = {TX(13666), Value(0.5), TX(242), Value(0.7)}; invoke(t236369, NM(203), SITE(149264), t236370, uint32_t(4)); }); });
(void)({ const Value t236371 = D10_98127; ({ const Value t236372[] = {TX(13667), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236371, NM(203), SITE(149265), t236372, uint32_t(4)); }); });
(void)({ const Value t236373 = D10_98127; ({ const Value t236374[] = {({ const Value t236375 = D10_98127; ({ const Value t236376[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t236375, NM(15), SITE(149266), t236376, uint32_t(3)); }); }), TX(2615), Value(1.0), Value(1.0)}; invoke(t236373, NM(201), SITE(149267), t236374, uint32_t(4)); }); });
(void)({ const Value t236377 = D10_98127; ({ const Value t236378[] = {TX(13668), Value(1.3), TX(2615), Value(1.0), Value(2.5)}; invoke(t236377, NM(203), SITE(149268), t236378, uint32_t(5)); }); });
(void)({ const Value t236379[] = {D10_98127, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4538, undefined, t236379, uint32_t(5)); });
(void)({ const Value t236380 = D10_98127; ({ const Value t236381[] = {TX(13669), Value(1.6), TX(242), Value(1.0), Value(4.0)}; invoke(t236380, NM(203), SITE(149269), t236381, uint32_t(5)); }); });
(void)({ const Value t236382 = D10_98127; ({ const Value t236383[] = {({ const Value t236384 = D10_98127; ({ const Value t236385[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t236384, NM(112), SITE(149270), t236385, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t236382, NM(201), SITE(149271), t236383, uint32_t(2)); }); });
(void)({ const Value t236386 = D10_98127; ({ const Value t236387[] = {TX(13670), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236386, NM(203), SITE(149272), t236387, uint32_t(4)); }); });
return undefined;
}
// sheet6 142708
Value w16738(const Call& c) { (void)c;      
return ({ const Value t237993 = global(NM(5), SITE(150044)); ({ const Value t237994[] = {TX(19)}; invoke(t237993, NM(41), SITE(150045), t237994, uint32_t(1)); }); });
}
// function 143705
Value w16831(const Call& c) { (void)c;     Value v_98827 = c[0]; 
return Value((num(v_98827) / 100.0));
}
// function 143706
Value w16835(const Call& c) { (void)c;     Value a2_98831 = c[0]; Value p_98832 = c[1]; 
return add(a2_98831, element(p_98832, 0.0));
}
// at15 146015
Value w16996(const Call& c) { (void)c;   Box* c2_99805 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_99810 = num(c.fn->held_()[1]); const double uy_99811 = num(c.fn->held_()[2]); const Value ox_99786 = c.fn->held_()[3]; const Value k_99788 = c.fn->held_()[4]; const Value y_99787 = c.fn->held_()[5];  Value u_99820 = c[0]; Value v_99821 = c[1]; 
return listed({f16994(({ Value t242094 = ({ Value t242093 = element(c2_99805->v, 0.0); add(t242093, Value((ux_99810 * num(u_99820)))); }); add(t242094, Value((uy_99811 * num(v_99821)))); }), ox_99786, k_99788), Value(f16995(Value(({ Value t242096 = ({ Value t242095 = element(c2_99805->v, 1.0); add(t242095, Value((uy_99811 * num(u_99820)))); }); (num(t242096) - (ux_99810 * num(v_99821))); })), y_99787, k_99788))});
}
// hex11 146361
Value w17020(const Call& c) { (void)c;     Value s2_99961 = c[0]; 
Value q2_99962 = ({ const Value t242557 = regex(TX(13560), "i"); ({ const Value t242558[] = {({ const Value t242559 = s2_99961; truthy(t242559) ? t242559 : TX(2); })}; invoke(t242557, NM(259), SITE(153825), t242558, uint32_t(1)); }); });
return (truthy(q2_99962) ? ({ const Value t242560 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242561[] = {Value(function(w17021, "", 1, {q2_99962}, 2))}; invoke(t242560, NM(16), SITE(153826), t242561, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// warm14 147078
Value w17064(const Call& c) { Globals& G = *now_; (void)c;     Value worker_100407 = c[0]; 
(void)({ const Value t243579 = G.GL2_4434; invoke(t243579, NM(537), SITE(154748), nullptr, uint32_t(0)); });
if (truthy(worker_100407)) {
(void)call(G.warm13_4377, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// rest 147106
Value w17069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100413 = c[0]; 
(void)({ const Value t243598 = self; invoke(t243598, NM(807), SITE(154764), nullptr, uint32_t(0)); });
(void)({ const double t243599 = 0.0; set(self, NM(163), Value(t243599), SITE(154765)); t243599; });
(void)({ const bool t243600 = false; set(self, NM(2092), Value(t243600), SITE(154766)); t243600; });
(void)({ const Value t243602 = add(({ const Value t243601 = get(self, NM(1938), SITE(154767)); truthy(t243601) ? t243601 : Value(0.0); }), dt_100413); set(self, NM(1938), t243602, SITE(154768)); t243602; });
return Value((({ Value t243603 = get(self, NM(1938), SITE(154769)); less(t243603, Value(G.KEEP5_4703), 0); }) && !truthy(get(self, NM(2208), SITE(154770)))));
}
// function 148435
Value w17216(const Call& c) { (void)c;   Box* id_100945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_100946 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_100951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_100947 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at15_100955 = c.fn->held_()[4]; Box* last4_100950 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_100948 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_100949 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_100952 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_100953 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_100958 = c.fn->held_()[10];  Value e_100981 = c[0]; 
if (({ Value t245483 = get(e_100981, NM(2424), SITE(156710)); !equal(t245483, id_100945->v); })) {
return undefined;
}
double n3_100982 = ({ Value t245484 = get(e_100981, NM(2419), SITE(156711)); (num(t245484) - num(x02_100946->v)); });
if (!truthy(on13_100951->v)) {
{
if (((std::fabs(n3_100982) < 8.0) || (std::fabs(n3_100982) < std::fabs(({ Value t245485 = get(e_100981, NM(2420), SITE(156712)); (num(t245485) - num(y02_100947->v)); }))))) {
return undefined;
}
if (!truthy(call(at15_100955, undefined, nullptr, uint32_t(0)))) {
return ({ (id_100945->v = null); undefined; });
}
(void)(on13_100951->v = Value(true));
(void)(x02_100946->v = add(x02_100946->v, Value((Jsign(n3_100982) * 8.0))));
return undefined;
}
}
double dt_100983 = Jmax(1.0, ({ Value t245486 = get(e_100981, NM(2515), SITE(156713)); (num(t245486) - num(last4_100950->v)); }));
(void)(vx_100949->v = ({ Value t245488 = vx_100949->v; add(t245488, Value((({ double t245487 = ((n3_100982 - num(dx_100948->v)) / dt_100983); (t245487 - num(vx_100949->v)); }) * Jmin(1.0, (dt_100983 / 40.0))))); }));
(void)(last4_100950->v = get(e_100981, NM(2515), SITE(156714)));
(void)(dx_100948->v = Value(({ double t245489 = (-num(W9_100952->v)); Jmax(t245489, Jmin(num(W9_100952->v), n3_100982)); })));
(void)(way3_100953->v = Value((-Jsign(num(dx_100948->v)))));
if (truthy(way3_100953->v)) {
(void)({ const Value t245490[] = {way3_100953->v}; call(show4_100958, undefined, t245490, uint32_t(1)); });
}
(void)f17210(num(dx_100948->v), MISSING, at15_100955);
return undefined;
}
// function 149963
Value w17396(const Call& c) { Globals& G = *now_; (void)c;     Value e_101481 = c[0]; 
return Value(({ double t247642 = ({ double t247641 = ({ double t247639 = ({ Value t247636 = ({ const Value t247634[] = {e_101481, TX(14194), TX(14197)}; call(G.at13_4799, undefined, t247634, uint32_t(3)); }); (num(t247636) * num(({ Value t247635 = get(e_101481, NM(351), SITE(158746)); add(t247635, Value((0.7 * num(get(e_101481, NM(3763), SITE(158747)))))); }))); }); (t247639 * num(({ const Value t247637 = e_101481; ({ const Value t247638[] = {Value(105.0), Value(190.0)}; invoke(t247637, NM(421), SITE(158748), t247638, uint32_t(2)); }); }))); }); (t247641 * num(({ const Value t247640[] = {get(e_101481, NM(134), SITE(158749)), Value(8.0), Value(13.0)}; call(G.up3_4797, undefined, t247640, uint32_t(3)); }))); }); (t247642 * (truthy(get(e_101481, NM(1361), SITE(158750))) ? 1.5 : 0.9)); }));
}
// function 150062
Value w17488(const Call& c) { Globals& G = *now_; (void)c;     Value e_101573 = c[0]; 
return Value((({ double t248274 = ({ double t248271 = ({ Value t248268 = ({ const Value t248265 = e_101573; ({ const Value t248266[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t248265, NM(421), SITE(159055), t248266, uint32_t(3)); }); }); (num(t248268) * num(({ const Value t248267[] = {get(e_101573, NM(134), SITE(159056)), Value(20.0), Value(25.0)}; call(G.up3_4797, undefined, t248267, uint32_t(3)); }))); }); (t248271 * num(({ const Value t248269 = e_101573; ({ const Value t248270[] = {Value(4.0), Value(14.0)}; invoke(t248269, NM(404), SITE(159057), t248270, uint32_t(2)); }); }))); }); (t248274 * num(({ const Value t248272 = e_101573; ({ const Value t248273[] = {TX(61), TX(214), TX(1943)}; invoke(t248272, NM(54), SITE(159058), t248273, uint32_t(3)); }); }))); }) * 1.6));
}
// function 150082
Value w17506(const Call& c) { Globals& G = *now_; (void)c;     Value e_101591 = c[0]; 
return Value((({ Value t248418 = (equal(get(e_101591, NM(79), SITE(159119)), TX(35)) ? ({ const Value t248414 = e_101591; ({ const Value t248415[] = {TX(222), TX(1920)}; invoke(t248414, NM(54), SITE(159118), t248415, uint32_t(2)); }); }) : ({ const Value t248416[] = {e_101591, TX(8141), TX(14213), TX(14228)}; call(G.at13_4799, undefined, t248416, uint32_t(4)); })); (num(t248418) * num(({ const Value t248417[] = {e_101591, Value(3.0), Value(6.0)}; call(G.airy_4804, undefined, t248417, uint32_t(3)); }))); }) * 0.5));
}
// function 150147
Value w17569(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101653 = c.fn->held_()[0]; const Value b_101654 = c.fn->held_()[1]; const Value t_101655 = c.fn->held_()[2];  Value e_101656 = c[0]; 
return Value(({ double t248892 = ({ Value t248890 = ({ const Value t248888[] = {e_101656, a2_101653, b_101654, Value(0.4)}; call(G.hours_4800, undefined, t248888, uint32_t(4)); }); (num(t248890) * num(({ const Value t248889[] = {get(e_101656, NM(134), SITE(159338)), t_101655, add(t_101655, Value(5.0))}; call(G.up3_4797, undefined, t248889, uint32_t(3)); }))); }); (t248892 * (1.0 - num(({ const Value t248891[] = {Value((num(get(e_101656, NM(133), SITE(159339))) * 4.0))}; call(G.lim3_4796, undefined, t248891, uint32_t(1)); })))); }));
}
// run6 150151
Value w17573(const Call& c) { (void)c;     Value a2_101660 = c[0]; Value b_101661 = c[1]; 
return Value(function(w17574, "", 1, {a2_101660, b_101661}, 2));
}
// function 150621
Value w17773(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_101936 = c.fn->held_()[0]; const Value b_101938 = c.fn->held_()[1];  Value i_101950 = c[0]; 
return Value((({ Value t250452 = get(i_101950, NM(115), SITE(160349)); equal(t250452, get(m3_101936, NM(867), SITE(160350))); }) && ({ double t250455 = ({ double t250454 = ({ Value t250453 = get(i_101950, NM(78), SITE(160351)); (num(t250453) - num(get(self, NM(1819), SITE(160352)))); }); Jhypot(t250454, num(get(i_101950, NM(138), SITE(160353)))); }); (t250455 < (num(b_101938) * 1.3)); })));
}
// function 151565
Value w17884(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_102369 = c.fn->held_()[0];   
(void)({ const bool t252000 = true; set(b_102369, NM(2208), Value(t252000), SITE(161828)); t252000; });
(void)({ const Value t252001 = self; ({ const Value t252002[] = {b_102369, Value(0.5)}; invoke(t252001, NM(3816), SITE(161829), t252002, uint32_t(2)); }); });
return undefined;
}
// function 152236
Value w17950(const Call& c) { (void)c;   const Value style_102669 = c.fn->held_()[0]; const Value m3_102665 = c.fn->held_()[1];  Value k_102672 = c[0]; 
return made(SHAPE(2420), {k_102672, style_102669, get(element(m3_102665, k_102672), NM(1540), SITE(162805))});
}
// air 152250
Value w17953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253004; t253004 = ({ const Value t253005 = get(self, NM(75), SITE(162812)); if (t253005.none()) goto L253003; lengthOf(t253005, SITE(162813)); }); L253003: t253004; }))) {
return null;
}
double t_102678 = ({ Value t253008 = ({ Value t253007 = ({ const Value t253006 = self; invoke(t253006, NM(2075), SITE(162814), nullptr, uint32_t(0)); }); add(t253007, get(self, NM(136), SITE(162815))); }); Jmod(num(t253008), num(get(self, NM(299), SITE(162816)))); }); Value q2_102679 = ({ const Value t253009 = get(self, NM(75), SITE(162817)); ({ const Value t253010[] = {Value(function(w17954, "", 1, {Value(t_102678)}, 2))}; invoke(t253009, NM(1776), SITE(162818), t253010, uint32_t(1)); }); });
return made(SHAPE(2422), {q2_102679, Value(({ double t253011 = (t_102678 - num(get(q2_102679, NM(54), SITE(162819)))); (t253011 - G.GAP3_4848); }))});
}
// take3 152513
static Sleeper g17991(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_102786 = c.fn->held_()[0]; Box* first3_102788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_102793 = c[0]; Value file2_102794 = c[1]; Value clips2_102795 = c[2]; Value rate_102796 = c[3]; 
Value raw_102797 = (co_await Wait{({ const Value t253406 = ({ const Value t253405[] = {f17990(file2_102794)}; call(global(NM(1244), SITE(163181)), undefined, t253405, uint32_t(1)); }); ({ const Value t253407[] = {Value(function(w17992, "", 1, {file2_102794}, 2))}; invoke(t253406, NM(1255), SITE(163182), t253407, uint32_t(1)); }); })});
if (!truthy(call(on13_102786, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_102798 = Value(object());
if (truthy(first3_102788->v)) {
(void)({ const Value t253408 = Value(object()); set(self, NM(187), t253408, SITE(163183)); t253408; });
}
Value g_102799 = ({ const Value t253410 = get(self, NM(187), SITE(163184)); const Value t253411 = who4_102793; Value t253409 = element(t253410, t253411); if (!truthy(t253409)) { t253409 = Value(object()); put(t253410, t253411, t253409); } t253409; });
for (Walk t253412(clips2_102795); t253412.next();) { const Value t253413 = listOf(t253412.now()); Value id_102801 = element(t253413, 0.0); const Value t253414 = listOf(element(t253413, 1.0)); Value s2_102802 = element(t253414, 0.0); Value len2_102803 = element(t253414, 1.0); Value t253415 = element(t253414, 2.0); if (t253415.undef()) t253415 = Value(1.0); Value rank_102804 = t253415; Value t253416 = element(t253414, 3.0); if (t253416.undef()) t253416 = TX(2467); Value mood_102805 = t253416; Value t253417 = element(t253414, 4.0); if (t253417.undef()) t253417 = Value(0.2); Value wild3_102806 = t253417; Value t253418 = element(t253414, 5.0); if (t253418.undef()) t253418 = Value(0.0); Value part2_102807 = t253418;
{
Value dot3_102808 = ({ const Value t253419 = id_102801; ({ const Value t253420[] = {TX(2884)}; invoke(t253419, NM(1074), SITE(163185), t253420, uint32_t(1)); }); }); Value grp_102809 = (less(dot3_102808, Value(0.0), 1) ? ({ const Value t253421 = id_102801; ({ const Value t253422[] = {Value(0.0), dot3_102808}; invoke(t253421, NM(231), SITE(163186), t253422, uint32_t(2)); }); }) : id_102801);
(void)({ Value t253424 = add(add(who4_102793, TX(129)), id_102801); ({ const Value t253423 = listed({s2_102802, len2_102803}); put(map_102798, t253424, t253423); t253423; }); });
(void)({ const Value t253428 = ({ const Value t253426 = g_102799; const Value t253427 = grp_102809; Value t253425 = element(t253426, t253427); if (!truthy(t253425)) { t253425 = Value(array()); put(t253426, t253427, t253425); } t253425; }); ({ const Value t253429[] = {made(SHAPE(2428), {add(add(who4_102793, TX(129)), id_102801), id_102801, len2_102803, mood_102805, wild3_102806, rank_102804, Value(!truthy(part2_102807))})}; invoke(t253428, NM(2), SITE(163187), t253429, uint32_t(1)); }); });
}
}
(void)({ const Value t253430 = get(self, NM(202), SITE(163188)); ({ const Value t253431[] = {TX(14308), made(SHAPE(2429), {get(raw_102797, NM(3853), SITE(163189)), map_102798, rate_102796, first3_102788->v})}; invoke(t253430, NM(2386), SITE(163190), t253431, uint32_t(2)); }); });
(void)(first3_102788->v = Value(false));
co_return undefined;
}
Value w17991(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17991(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152693
Value w18044(const Call& c) { (void)c;     Value c2_102945 = c[0]; 
return get(c2_102945, NM(2601), SITE(163466));
}
// function 153456
Value w18120(const Call& c) { (void)c;     Value q2_103293 = c[0]; Value n3_103294 = c[1]; 
return listed({Value((num(n3_103294) * 100.0)), q2_103293});
}
// Y 154670
Value f18245(Value o_104034, Value at15_104023, Value y02_104013, Value y12_104014) { Globals& G = *now_; 
return (less(o_104034, Value((-3.7)), 0) ? ({ const Value t256846[] = {({ Value t256848 = element(at15_104023, 0.0); add(t256848, Value((({ Value t256847 = add(o_104034, Value(3.7)); (num(t256847) * (num(element(at15_104023, 0.0)) - num(y02_104013))); }) / 3.25))); }), y02_104013, y12_104014}; call(G.clamp4_255, undefined, t256846, uint32_t(3)); }) : ({ const Value t256849[] = {({ Value t256851 = element(at15_104023, 1.0); add(t256851, Value(((num(o_104034) * ({ Value t256850 = element(at15_104023, 1.0); (num(t256850) - num(element(at15_104023, 0.0))); })) / 3.7))); }), y02_104013, y12_104014}; call(G.clamp4_255, undefined, t256849, uint32_t(3)); }));
}
// drink 155908
Value w18367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104523 = c[0]; Value dt_104524 = c[1]; Value i_104525 = c[2]; 
double v_104526 = ({ const double t258292 = std::fabs(num(({ const Value t258291 = get(t_104523, NM(1438), SITE(167570)); !t258291.none() ? t258291 : Value((num(get(t_104523, NM(1904), SITE(167571))) / 3.6)); }))); truthy(t258292) ? t258292 : 0.0; }); Value f3_104527 = get(t_104523, NM(3901), SITE(167572));
if (!truthy(({ const Value t258293 = global(NM(1085), SITE(167573)); ({ const Value t258294[] = {f3_104527}; invoke(t258293, NM(1258), SITE(167574), t258294, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_104528 = get(self, NM(3902), SITE(167575));
if ((!truthy(q2_104528) || !equal(get(q2_104528, NM(140), SITE(167576)), i_104525))) {
(void)(q2_104528 = ({ const Value t258295 = made(SHAPE(2490), {i_104525, f3_104527, Value(v_104526), f3_104527, Value(v_104526), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_104527, get(t_104523, NM(152), SITE(167577)), f3_104527}); set(self, NM(3902), t258295, SITE(167578)); t258295; }));
}
bool on13_104529 = less(get(t_104523, NM(2390), SITE(167579)), Value(0.0), 1); bool way3_104530 = (truthy(get(q2_104528, NM(110), SITE(167580))) ? ((v_104526 * 3.6) > 6.0) : ((v_104526 * 3.6) > 12.0)); double gone2_104531 = ({ Value t258296 = get(t_104523, NM(152), SITE(167581)); (num(t258296) - num(get(q2_104528, NM(54), SITE(167582)))); });
if (!((gone2_104531 >= 0.0) && (gone2_104531 < 1.0))) {
{
(void)({ Value t258298 = q2_104528; ({ const Value t258297 = get(t_104523, NM(152), SITE(167583)); set(t258298, NM(54), t258297, SITE(167584)); t258297; }); });
(void)({ Value t258301 = q2_104528; ({ const Value t258300 = ({ const Value t258299 = f3_104527; set(q2_104528, NM(979), t258299, SITE(167585)); t258299; }); set(t258301, NM(201), t258300, SITE(167586)); t258300; }); });
}
} else {
if ((gone2_104531 > 0.04)) {
{
(void)({ Value t258303 = q2_104528; ({ const double t258302 = Jmax(0.0, num(add(f3_104527, Value((((num(f3_104527) - num(get(q2_104528, NM(201), SITE(167587)))) / gone2_104531) * 5.0))))); set(t258303, NM(979), Value(t258302), SITE(167588)); t258302; }); });
(void)({ Value t258305 = q2_104528; ({ const Value t258304 = get(t_104523, NM(152), SITE(167589)); set(t258305, NM(54), t258304, SITE(167590)); t258304; }); });
(void)({ const Value t258306 = f3_104527; set(q2_104528, NM(201), t258306, SITE(167591)); t258306; });
}
}
}
if (truthy(({ const Value t258308 = ({ const bool t258307 = !way3_104530; !t258307 ? Value(t258307) : get(q2_104528, NM(110), SITE(167592)); }); truthy(t258308) ? t258308 : Value((on13_104529 && !truthy(get(q2_104528, NM(131), SITE(167593))))); }))) {
{
(void)({ const double t258309 = 0.0; set(q2_104528, NM(2372), Value(t258309), SITE(167594)); t258309; });
(void)({ const double t258310 = 1.0; set(q2_104528, NM(525), Value(t258310), SITE(167595)); t258310; });
}
}
(void)({ const bool t258311 = on13_104529; set(q2_104528, NM(131), Value(t258311), SITE(167596)); t258311; });
(void)({ const Value t258312 = q2_104528; const Value t258314 = get(t258312, NM(2372), SITE(167597)); const Value t258315 = add(t258314, dt_104524); set(t258312, NM(2372), t258315, SITE(167598)); t258315; });
Value l_104532 = (way3_104530 ? f3_104527 : get(q2_104528, NM(979), SITE(167599))); double k_104533 = (1.0 - std::exp(({ double t258316 = (-num(dt_104524)); (t258316 / (way3_104530 ? 3.2 : (less(get(q2_104528, NM(2372), SITE(167600)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t258317 = q2_104528; const Value t258319 = get(t258317, NM(203), SITE(167601)); const Value t258320 = add(t258319, Value(((num(l_104532) - num(get(q2_104528, NM(203), SITE(167602)))) * k_104533))); set(t258317, NM(203), t258320, SITE(167603)); t258320; });
(void)({ const Value t258321 = q2_104528; const Value t258323 = get(t258321, NM(187), SITE(167604)); const Value t258324 = add(t258323, Value(((v_104526 - num(get(q2_104528, NM(187), SITE(167605)))) * k_104533))); set(t258321, NM(187), t258324, SITE(167606)); t258324; });
(void)({ const Value t258325 = q2_104528; const Value t258327 = get(t258325, NM(264), SITE(167607)); const Value t258328 = add(t258327, Value((({ Value t258329 = get(q2_104528, NM(203), SITE(167608)); (num(t258329) - num(get(q2_104528, NM(264), SITE(167609)))); }) * k_104533))); set(t258325, NM(264), t258328, SITE(167610)); t258328; });
(void)({ const Value t258330 = q2_104528; const Value t258332 = get(t258330, NM(4), SITE(167611)); const Value t258333 = add(t258332, Value((({ Value t258334 = get(q2_104528, NM(187), SITE(167612)); (num(t258334) - num(get(q2_104528, NM(4), SITE(167613)))); }) * k_104533))); set(t258330, NM(4), t258333, SITE(167614)); t258333; });
if (!equal(Value(way3_104530), get(q2_104528, NM(110), SITE(167615)))) {
{
(void)({ const bool t258335 = way3_104530; set(q2_104528, NM(110), Value(t258335), SITE(167616)); t258335; });
if (way3_104530) {
(void)({ const double t258336 = 0.0; set(q2_104528, NM(525), Value(t258336), SITE(167617)); t258336; });
}
}
}
if ((({ const Value t258337 = q2_104528; const Value t258339 = get(t258337, NM(525), SITE(167618)); const double t258340 = (num(t258339) - num(dt_104524)); set(t258337, NM(525), Value(t258340), SITE(167619)); t258340; }) > 0.0)) {
return undefined;
}
(void)({ const double t258341 = 1.0; set(q2_104528, NM(525), Value(t258341), SITE(167620)); t258341; });
(void)({ Value t258348 = q2_104528; ({ const Value t258347 = (way3_104530 ? ({ const Value t258342 = G.U_21; ({ const Value t258343[] = {Value(Jmin(999.0, (less(get(q2_104528, NM(264), SITE(167623)), Value(0.02), 0) ? 0.0 : (({ Value t258344 = get(q2_104528, NM(264), SITE(167621)); (num(t258344) / Jmax(1.5, (num(get(q2_104528, NM(4), SITE(167622))) * 3.6))); }) * 100.0))))}; invoke(t258342, NM(467), SITE(167624), t258343, uint32_t(1)); }); }) : (less(get(t_104523, NM(2390), SITE(167627)), Value(0.0), 1) ? glue({({ const Value t258345 = G.U_21; ({ const Value t258346[] = {TX(5069), get(q2_104528, NM(264), SITE(167625)), Value(1.0)}; invoke(t258345, NM(78), SITE(167626), t258346, uint32_t(3)); }); }), TX(14407)}) : TX(2))); set(t258348, NM(39), t258347, SITE(167628)); t258347; }); });
return undefined;
}
// function 156543
Value w18435(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_104705 = c.fn->held_()[0]; const Value x_104680 = c.fn->held_()[1]; const double n3_104885 = num(c.fn->held_()[2]); const double x12_104881 = num(c.fn->held_()[3]); const double y2_104882 = num(c.fn->held_()[4]); Box* X_104887 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_104722 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_104723 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_104725 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_104883 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_104886 = num(c.fn->held_()[10]);  const Value t259714 = listOf(c[0]); Value s2_104896 = element(t259714, 0.0); Value c2_104897 = element(t259714, 3.0); Value sign4_104898 = element(t259714, 4.0); Value k_104899 = c[1]; 
(void)({ const Value t259716 = ({ const Value t259715 = c2_104897; truthy(t259715) ? t259715 : soft9_104705; }); set(x_104680, NM(27), t259716, SITE(169329)); t259716; });
if (equal(k_104899, Value(n3_104885))) {
{
(void)({ const Value t259717 = TX(9); set(x_104680, NM(31), t259717, SITE(169330)); t259717; });
(void)({ const Value t259718[] = {x_104680, s2_104896, Value(x12_104881), Value(y2_104882), Value((equal(c2_104897, get(G.C_30, NM(32), SITE(169331))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259718, uint32_t(5)); });
if (truthy(({ const Value t259719 = sign4_104898; !truthy(t259719) ? t259719 : s2_104896; }))) {
(void)({ const Value t259720[] = {Value(((x12_104881 - num(get(({ const Value t259721 = x_104680; ({ const Value t259722[] = {s2_104896}; invoke(t259721, NM(28), SITE(169332), t259722, uint32_t(1)); }); }), NM(29), SITE(169333)))) - 15.0)), Value(y2_104882)}; call(sign4_104898, undefined, t259720, uint32_t(2)); });
}
(void)({ const Value t259723 = TX(13); set(x_104680, NM(31), t259723, SITE(169334)); t259723; });
}
} else {
{
if (truthy(({ const Value t259724 = sign4_104898; !truthy(t259724) ? t259724 : s2_104896; }))) {
(void)({ const Value t259725[] = {X_104887->v, Value(y2_104882)}; call(sign4_104898, undefined, t259725, uint32_t(2)); });
}
if (truthy(({ const Value t259726 = pour_104722->v; !truthy(t259726) ? t259726 : Value(equal(s2_104896, fuel2_104723->v)); }))) {
{
(void)({ const Value t259727[] = {X_104887->v, Value(y2_104882)}; call(level2_104725->v, undefined, t259727, uint32_t(2)); });
(void)({ const Value t259728 = TX(12); set(x_104680, NM(27), t259728, SITE(169335)); t259728; });
}
}
(void)({ const Value t259729[] = {x_104680, s2_104896, ({ Value t259730 = X_104887->v; add(t259730, Value((truthy(sign4_104898) ? 15.0 : 0.0))); }), Value(y2_104882), Value((equal(c2_104897, get(G.C_30, NM(32), SITE(169336))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259729, uint32_t(5)); });
}
}
(void)(X_104887->v = ({ Value t259731 = X_104887->v; add(t259731, add(f18428(element(L3_104883->v, k_104899), x_104680), Value(gap3_104886))); }));
return undefined;
}
// take 156916
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105007 = c[0]; 
if (!truthy(k_105007)) {
return Value(0.0);
}
if (less(get(self, NM(145), SITE(169530)), k_105007, 0)) {
(void)({ const Value t259953 = self; invoke(t259953, NM(1649), SITE(169531), nullptr, uint32_t(0)); });
}
(void)({ const Value t259954 = self; const Value t259956 = get(t259954, NM(145), SITE(169532)); const double t259957 = (num(t259956) - num(k_105007)); set(t259954, NM(145), Value(t259957), SITE(169533)); t259957; });
double v_105008 = ({ double t259959 = ({ Value t259958 = get(self, NM(3026), SITE(169534)); double(i32(num(t259958)) >> (u32(num(get(self, NM(145), SITE(169535)))) & 31)); }); double(i32(t259959) & i32((double(int32_t(u32(1.0) << (u32(num(k_105007)) & 31))) - 1.0))); });
return Value(((v_105008 < double(int32_t(u32(1.0) << (u32((num(k_105007) - 1.0)) & 31)))) ? ((v_105008 - double(int32_t(u32(1.0) << (u32(num(k_105007)) & 31)))) + 1.0) : v_105008));
}
// $2 157071
Value f18482(Value q2_105126, Value el2_105108) { 
return ({ const Value t260176 = el2_105108; ({ const Value t260177[] = {q2_105126}; invoke(t260176, NM(2436), SITE(169669), t260177, uint32_t(1)); }); });
}
// gauge 157479
Value w18524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105297 = c[0]; Value cx_105298 = c[1]; Value cy_105299 = c[2]; Value R4_105300 = c[3]; Value turn6_105301 = c[4]; Value flat11_105302 = c[5]; 
bool live3_105304 = equal(get(self, NM(1060), SITE(170146)), TX(4909)); bool out10_105305 = (std::fabs(num(turn6_105301)) > G.MARK2_4962); double side7_105306 = Jsign(num(turn6_105301)); double T5_105307 = 45.0;
(void)({ const Value t260631 = x_105297; invoke(t260631, NM(35), SITE(170147), nullptr, uint32_t(0)); });
(void)({ const Value t260632 = x_105297; ({ const Value t260633[] = {cx_105298, cy_105299}; invoke(t260632, NM(200), SITE(170148), t260633, uint32_t(2)); }); });
(void)({ const Value t260634 = TX(91); set(x_105297, NM(177), t260634, SITE(170149)); t260634; });
(void)({ const Value t260635 = TX(14573); set(x_105297, NM(27), t260635, SITE(170150)); t260635; });
(void)({ const Value t260636 = x_105297; invoke(t260636, NM(179), SITE(170151), nullptr, uint32_t(0)); });
(void)({ const Value t260637 = x_105297; ({ const Value t260638[] = {Value(0.0), Value(0.0), Value((num(R4_105300) * 1.02)), Value(0.0), Value(G.TAU68_4956)}; invoke(t260637, NM(195), SITE(170152), t260638, uint32_t(5)); }); });
(void)({ const Value t260639 = x_105297; invoke(t260639, NM(181), SITE(170153), nullptr, uint32_t(0)); });
(void)({ const double t260640 = (num(R4_105300) * 0.085); set(x_105297, NM(182), Value(t260640), SITE(170154)); t260640; });
(void)({ const Value t260641 = TX(14574); set(x_105297, NM(178), t260641, SITE(170155)); t260641; });
(void)({ const Value t260642 = x_105297; invoke(t260642, NM(179), SITE(170156), nullptr, uint32_t(0)); });
(void)({ const Value t260643 = x_105297; ({ const Value t260644[] = {Value(0.0), Value(0.0), R4_105300, Value(f18525((-T5_105307))), Value(f18525(T5_105307))}; invoke(t260643, NM(195), SITE(170157), t260644, uint32_t(5)); }); });
(void)({ const Value t260645 = x_105297; invoke(t260645, NM(183), SITE(170158), nullptr, uint32_t(0)); });
for (Walk t260646(listed({Value((-1.0)), Value(1.0)})); t260646.next();) { Value s2_105319 = t260646.now();
{
(void)({ const Value t260647 = ((out10_105305 && equal(Value(side7_105306), s2_105319)) ? TX(1828) : TX(14575)); set(x_105297, NM(178), t260647, SITE(170159)); t260647; });
(void)({ const Value t260648 = x_105297; invoke(t260648, NM(179), SITE(170160), nullptr, uint32_t(0)); });
(void)({ const Value t260649 = x_105297; ({ const Value t260650[] = {Value(0.0), Value(0.0), R4_105300, Value(f18525((less(s2_105319, Value(0.0), 0) ? (-T5_105307) : (G.MARK2_4962 + 3.0)))), Value(f18525((less(s2_105319, Value(0.0), 0) ? ((-G.MARK2_4962) - 3.0) : T5_105307)))}; invoke(t260649, NM(195), SITE(170161), t260650, uint32_t(5)); }); });
(void)({ const Value t260651 = x_105297; invoke(t260651, NM(183), SITE(170162), nullptr, uint32_t(0)); });
double e_105320 = f18525((num(s2_105319) * (T5_105307 + 13.0))); double px3_105321 = (std::cos(e_105320) * num(R4_105300)); double py2_105322 = (std::sin(e_105320) * num(R4_105300)); double u_105323 = (num(R4_105300) * 0.11);
(void)({ const Value t260652 = x_105297; invoke(t260652, NM(35), SITE(170163), nullptr, uint32_t(0)); });
(void)({ const Value t260653 = x_105297; ({ const Value t260654[] = {Value(px3_105321), Value(py2_105322)}; invoke(t260653, NM(200), SITE(170164), t260654, uint32_t(2)); }); });
(void)({ const Value t260655 = x_105297; ({ const Value t260656[] = {Value((e_105320 + (less(s2_105319, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t260655, NM(597), SITE(170165), t260656, uint32_t(1)); }); });
(void)({ const Value t260657 = ((out10_105305 && equal(Value(side7_105306), s2_105319)) ? TX(1663) : TX(14576)); set(x_105297, NM(178), t260657, SITE(170166)); t260657; });
(void)({ const double t260658 = (num(R4_105300) * 0.05); set(x_105297, NM(182), Value(t260658), SITE(170167)); t260658; });
(void)({ const Value t260659 = TX(91); set(x_105297, NM(176), t260659, SITE(170168)); t260659; });
(void)({ const Value t260660 = x_105297; invoke(t260660, NM(179), SITE(170169), nullptr, uint32_t(0)); });
(void)({ const Value t260661 = x_105297; ({ const Value t260662[] = {Value(((-u_105323) * 0.5)), Value((-u_105323))}; invoke(t260661, NM(186), SITE(170170), t260662, uint32_t(2)); }); });
(void)({ const Value t260663 = x_105297; ({ const Value t260664[] = {Value((u_105323 * 0.5)), Value(0.0)}; invoke(t260663, NM(185), SITE(170171), t260664, uint32_t(2)); }); });
(void)({ const Value t260665 = x_105297; ({ const Value t260666[] = {Value(((-u_105323) * 0.5)), Value(u_105323)}; invoke(t260665, NM(185), SITE(170172), t260666, uint32_t(2)); }); });
(void)({ const Value t260667 = x_105297; invoke(t260667, NM(183), SITE(170173), nullptr, uint32_t(0)); });
(void)({ const Value t260668 = x_105297; invoke(t260668, NM(40), SITE(170174), nullptr, uint32_t(0)); });
}
}
Value a2_105308 = ({ const Value t260669[] = {turn6_105301, Value((-T5_105307)), Value(T5_105307)}; call(G.clamp28_4957, undefined, t260669, uint32_t(3)); });
(void)({ const Value t260670 = x_105297; invoke(t260670, NM(35), SITE(170175), nullptr, uint32_t(0)); });
(void)({ const Value t260671 = x_105297; ({ const Value t260672[] = {Value(((num(a2_105308) * M_PI) / 180.0))}; invoke(t260671, NM(597), SITE(170176), t260672, uint32_t(1)); }); });
(void)({ const Value t260673 = (out10_105305 ? TX(342) : (live3_105304 ? TX(5890) : TX(1663))); set(x_105297, NM(27), t260673, SITE(170177)); t260673; });
(void)({ const Value t260674 = x_105297; invoke(t260674, NM(179), SITE(170178), nullptr, uint32_t(0)); });
(void)({ const Value t260675 = x_105297; ({ const Value t260676[] = {Value(0.0), Value(((-num(R4_105300)) * 0.95))}; invoke(t260675, NM(186), SITE(170179), t260676, uint32_t(2)); }); });
(void)({ const Value t260677 = x_105297; ({ const Value t260678[] = {Value(((-num(R4_105300)) * 0.075)), Value(((-num(R4_105300)) * 0.8))}; invoke(t260677, NM(185), SITE(170180), t260678, uint32_t(2)); }); });
(void)({ const Value t260679 = x_105297; ({ const Value t260680[] = {Value((num(R4_105300) * 0.075)), Value(((-num(R4_105300)) * 0.8))}; invoke(t260679, NM(185), SITE(170181), t260680, uint32_t(2)); }); });
(void)({ const Value t260681 = x_105297; invoke(t260681, NM(181), SITE(170182), nullptr, uint32_t(0)); });
double pw_105309 = (num(R4_105300) * 0.62); double ph_105310 = (num(R4_105300) * 1.26); const Value t260682 = listOf((truthy(flat11_105302) ? listed({Value(ph_105310), Value(pw_105309)}) : listed({Value(pw_105309), Value(ph_105310)}))); Value a0_105311 = element(t260682, 0.0); Value b0_105312 = element(t260682, 1.0); double r_105313 = (num(R4_105300) * 0.11);
(void)({ const Value t260683 = TX(14577); set(x_105297, NM(27), t260683, SITE(170183)); t260683; });
(void)({ const Value t260684 = TX(1663); set(x_105297, NM(178), t260684, SITE(170184)); t260684; });
(void)({ const double t260685 = (num(R4_105300) * 0.035); set(x_105297, NM(182), Value(t260685), SITE(170185)); t260685; });
(void)({ const Value t260686 = x_105297; invoke(t260686, NM(179), SITE(170186), nullptr, uint32_t(0)); });
(void)({ const Value t260687 = x_105297; ({ const Value t260688[] = {Value(((-num(a0_105311)) / 2.0)), Value(((-num(b0_105312)) / 2.0)), a0_105311, b0_105312, Value(r_105313)}; invoke(t260687, NM(1541), SITE(170187), t260688, uint32_t(5)); }); });
(void)({ const Value t260689 = x_105297; invoke(t260689, NM(181), SITE(170188), nullptr, uint32_t(0)); });
(void)({ const Value t260690 = x_105297; invoke(t260690, NM(183), SITE(170189), nullptr, uint32_t(0)); });
(void)({ const Value t260691 = TX(1663); set(x_105297, NM(27), t260691, SITE(170190)); t260691; });
(void)({ const Value t260692 = x_105297; invoke(t260692, NM(179), SITE(170191), nullptr, uint32_t(0)); });
if (truthy(flat11_105302)) { (void)({ const Value t260693 = x_105297; ({ const Value t260694[] = {Value(({ double t260695 = ((-num(a0_105311)) / 2.0); (t260695 + (num(R4_105300) * 0.07)); })), Value(((-num(R4_105300)) * 0.1)), Value((num(R4_105300) * 0.055)), Value((num(R4_105300) * 0.2)), Value((num(R4_105300) * 0.027))}; invoke(t260693, NM(1541), SITE(170192), t260694, uint32_t(5)); }); });
 } else { (void)({ const Value t260696 = x_105297; ({ const Value t260697[] = {Value(((-num(R4_105300)) * 0.1)), Value(({ double t260698 = ((-num(b0_105312)) / 2.0); (t260698 + (num(R4_105300) * 0.07)); })), Value((num(R4_105300) * 0.2)), Value((num(R4_105300) * 0.055)), Value((num(R4_105300) * 0.027))}; invoke(t260696, NM(1541), SITE(170193), t260697, uint32_t(5)); }); });
 }
(void)({ const Value t260699 = x_105297; invoke(t260699, NM(181), SITE(170194), nullptr, uint32_t(0)); });
(void)({ const Value t260700 = TX(1639); set(x_105297, NM(27), t260700, SITE(170195)); t260700; });
(void)({ const Value t260701 = x_105297; invoke(t260701, NM(179), SITE(170196), nullptr, uint32_t(0)); });
double rw_105314 = (truthy(flat11_105302) ? (num(R4_105300) * 0.46) : (num(R4_105300) * 0.26)); double t0_105315 = ((-num(b0_105312)) * 0.1); double t1_105316 = (num(b0_105312) * 0.42);
(void)({ const Value t260702 = x_105297; ({ const Value t260703[] = {Value(((-num(R4_105300)) * 0.03)), Value(t0_105315)}; invoke(t260702, NM(186), SITE(170197), t260703, uint32_t(2)); }); });
(void)({ const Value t260704 = x_105297; ({ const Value t260705[] = {Value((num(R4_105300) * 0.03)), Value(t0_105315)}; invoke(t260704, NM(185), SITE(170198), t260705, uint32_t(2)); }); });
(void)({ const Value t260706 = x_105297; ({ const Value t260707[] = {Value(rw_105314), Value(t1_105316)}; invoke(t260706, NM(185), SITE(170199), t260707, uint32_t(2)); }); });
(void)({ const Value t260708 = x_105297; ({ const Value t260709[] = {Value((-rw_105314)), Value(t1_105316)}; invoke(t260708, NM(185), SITE(170200), t260709, uint32_t(2)); }); });
(void)({ const Value t260710 = x_105297; invoke(t260710, NM(181), SITE(170201), nullptr, uint32_t(0)); });
(void)({ const Value t260711 = TX(14578); set(x_105297, NM(27), t260711, SITE(170202)); t260711; });
double q2_105317 = ((num(({ const Value t260712[] = {Value((num(get(self, NM(7), SITE(170203))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp28_4957, undefined, t260712, uint32_t(3)); })) * rw_105314) * 0.5);
(void)({ const Value t260713 = x_105297; invoke(t260713, NM(179), SITE(170204), nullptr, uint32_t(0)); });
(void)({ const Value t260714 = x_105297; ({ const Value t260715[] = {Value((q2_105317 - (num(R4_105300) * 0.085))), Value((t1_105316 - (num(R4_105300) * 0.2))), Value((num(R4_105300) * 0.17)), Value((num(R4_105300) * 0.12)), Value((num(R4_105300) * 0.03))}; invoke(t260714, NM(1541), SITE(170205), t260715, uint32_t(5)); }); });
(void)({ const Value t260716 = x_105297; invoke(t260716, NM(181), SITE(170206), nullptr, uint32_t(0)); });
(void)({ const Value t260717 = x_105297; invoke(t260717, NM(40), SITE(170207), nullptr, uint32_t(0)); });
(void)({ const Value t260718 = x_105297; invoke(t260718, NM(40), SITE(170208), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 157608
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_105355 = c[0]; Value t260744 = c[1]; if (t260744.undef()) t260744 = Value(function(w18535, "get", 0, {}, 2)); Value get_105356 = t260744; 
(void)({ const Value t260745 = h4_105355; set(self, NM(202), t260745, SITE(170216)); t260745; });
(void)({ const Value t260746 = get_105356; set(self, NM(196), t260746, SITE(170217)); t260746; });
(void)({ const Value t260748 = ({ Obj* t260747 = object(1); copyInto(t260747, G.STD_4977); Value{t260747}; }); set(self, NM(16), t260748, SITE(170218)); t260748; });
(void)({ const Value t260749 = TX(1540); set(self, NM(413), t260749, SITE(170219)); t260749; });
(void)({ const double t260750 = 1.0; set(self, NM(512), Value(t260750), SITE(170220)); t260750; });
(void)({ const double t260751 = 0.06; set(self, NM(2208), Value(t260751), SITE(170221)); t260751; });
(void)({ const Value t260752 = Value(object()); set(self, NM(1236), t260752, SITE(170222)); t260752; });
(void)({ const Value t260753 = Value(object()); set(self, NM(187), t260753, SITE(170223)); t260753; });
(void)({ const Value t260754 = Value(object()); set(self, NM(486), t260754, SITE(170224)); t260754; });
(void)({ const Value t260755 = made(SHAPE(2517), {Value(true), Value(true)}); set(self, NM(3953), t260755, SITE(170225)); t260755; });
(void)({ const double t260756 = 0.0; set(self, NM(3954), Value(t260756), SITE(170226)); t260756; });
return self;
}
// ask 159007
Value w18728(const Call& c) { (void)c;      
return listed({TX(15141), listed({listed({TX(15142), TX(15143), TX(15144)}), listed({TX(3313), TX(15145), TX(14875)})})});
}
// only 159358
Value w18822(const Call& c) { (void)c;     Value x_105716 = c[0]; 
return get(get(x_105716, NM(201), SITE(170914)), NM(2081), SITE(170915));
}
// function 159461
Value w18865(const Call& c) { Globals& G = *now_; (void)c;     Value x_105749 = c[0]; 
return Value((!truthy(({ const Value t261378[] = {x_105749}; call(G.open8_5017, undefined, t261378, uint32_t(1)); })) && equal(get(x_105749, NM(1370), SITE(170978)), Value(2.0))));
}
// carName 159793
Value w18888(const Call& c) { Globals& G = *now_; (void)c;     Value i_105804 = c[0]; 
return ({ const Value t261431 = ({ Value t261429; t261429 = ({ const Value t261430 = element(G.T4_5044, i_105804); if (t261430.none()) goto L261428; get(t261430, NM(65), SITE(171003)); }); L261428: t261429; }); truthy(t261431) ? t261431 : add(TX(15609), i_105804); });
}
// toRace 160087
Value w18969(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105955 = c[0]; Value c2_105956 = c[1]; 
Value q2_105957 = ({ const Value t261703[] = {c2_105956}; call(G.expected_5136, undefined, t261703, uint32_t(1)); }); Value l_105958 = f5339(s2_105955, c2_105956, q2_105957, ({ const Value t261704[] = {c2_105956, q2_105957}; call(G.trapOf_5126, undefined, t261704, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_105958, SITE(171187))) ? glue({TX(15627), ({ const Value t261707 = ({ const Value t261705 = l_105958; ({ const Value t261706[] = {Value(function(w18970, "", 1, {}, 2))}; invoke(t261705, NM(16), SITE(171185), t261706, uint32_t(1)); }); }); ({ const Value t261708[] = {TX(2764)}; invoke(t261707, NM(17), SITE(171186), t261708, uint32_t(1)); }); }), TX(2884)}) : TX(15628));
}
// function 160128
Value w18973(const Call& c) { (void)c;   const Value id_105962 = c.fn->held_()[0];  Value l_105963 = c[0]; 
return Value(equal(get(l_105963, NM(145), SITE(171198)), id_105962));
}
// ok 160626
Value w19063(const Call& c) { (void)c;     Value s2_106098 = c[0]; 
return Value((less(get(s2_106098, NM(65), SITE(171385)), Value(15.0), 1) && (Jmod(num(get(s2_106098, NM(1978), SITE(171386))), 2.0) == 0.0)));
}
// function 160642
Value w19115(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106127 = c.fn->held_()[0];  Value c2_106128 = c[0]; 
return ({ const Value t262037 = ({ const Value t262034[] = {s2_106127, c2_106128}; call(G.fit2_5207, undefined, t262034, uint32_t(2)); }); !truthy(t262037) ? t262037 : ({ const Value t262035 = get(c2_106128, NM(1989), SITE(171438)); ({ const Value t262036[] = {Value(function(w19116, "", 1, {}, 2))}; invoke(t262035, NM(56), SITE(171439), t262036, uint32_t(1)); }); }); });
}
// sponsor 161190
Value w19194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106334 = c[0]; Value k_106335 = c[1]; 
(void)({ const Value t262782[] = {s2_106334}; call(G.free2_5216, undefined, t262782, uint32_t(1)); });
Value o_106336 = ({ Value t262783 = get(s2_106334, NM(2004), SITE(171953)); element(t262783, num(k_106335)); });
(void)({ const Value t262784[] = {({ const Value t262785 = o_106336; !truthy(t262785) ? t262785 : Value(less(lengthOf(get(s2_106334, NM(2005), SITE(171954)), SITE(171955)), Value(2.0), 0)); }), TX(15804)}; call(G.need2_5215, undefined, t262784, uint32_t(2)); });
(void)({ const Value t262786 = get(s2_106334, NM(2005), SITE(171956)); ({ const Value t262787[] = {o_106336}; invoke(t262786, NM(2), SITE(171957), t262787, uint32_t(1)); }); });
(void)({ const Value t262788 = Value(array()); set(s2_106334, NM(2004), t262788, SITE(171958)); t262788; });
(void)f5333(s2_106334, get(o_106336, NM(679), SITE(171959)), TX(3261));
(void)({ const Value t262789[] = {s2_106334, glue({({ const Value t262790[] = {get(o_106336, NM(1540), SITE(171960))}; call(G.cap3_5102, undefined, t262790, uint32_t(1)); }), TX(15805), ({ const Value t262796 = ({ Value t262795 = made(SHAPE(2534), {TX(7592), TX(15610)}); element(t262795, ({ const Value t262791[] = {({ Value t262793; t262793 = ({ const Value t262794 = element(get(s2_106334, NM(1427), SITE(171961)), 0.0); if (t262794.none()) goto L262792; get(t262794, NM(140), SITE(171962)); }); L262792: t262793; })}; call(G.kindOf7_5052, undefined, t262791, uint32_t(1)); })); }); truthy(t262796) ? t262796 : TX(250); }), TX(15806), (truthy(({ const Value t262798 = regex(TX(15808), ""); ({ const Value t262799[] = {get(o_106336, NM(39), SITE(171965))}; invoke(t262798, NM(230), SITE(171966), t262799, uint32_t(1)); }); })) ? get(o_106336, NM(39), SITE(171963)) : add(TX(15807), ({ const Value t262797[] = {get(o_106336, NM(39), SITE(171964))}; call(G.low6_5103, undefined, t262797, uint32_t(1)); }))), TX(15809), get(o_106336, NM(907), SITE(171967)), TX(15810), ({ const Value t262800[] = {get(o_106336, NM(679), SITE(171968))}; call(G.money_5028, undefined, t262800, uint32_t(1)); }), TX(15811), ({ const Value t262801[] = {Value(({ Value t262802 = get(o_106336, NM(901), SITE(171969)); (num(t262802) - num(get(o_106336, NM(679), SITE(171970)))); }))}; call(G.money_5028, undefined, t262801, uint32_t(1)); }), TX(15812)})}; call(G.note_5105, undefined, t262789, uint32_t(2)); });
return undefined;
}
// finalPrice 161559
Value w19236(const Call& c) { Globals& G = *now_; (void)c;     Value i_106437 = c[0]; Value t263264 = c[1]; if (t263264.undef()) t263264 = TX(2963); Value who4_106438 = t263264; 
return ({ const Value t263265[] = {({ Value t263272 = ({ const Value t263266[] = {Value((num(({ Value t263268; t263268 = ({ const Value t263269 = element(G.CARS4_5039, i_106437); if (t263269.none()) goto L263267; get(t263269, NM(112), SITE(172367)); }); L263267: t263268; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp31_5024, undefined, t263266, uint32_t(3)); }); add(t263272, Value((equal(who4_106438, TX(2963)) ? 0.0 : ({ double t263271 = (truthy(({ const Value t263270[] = {i_106437}; call(G.bikey_5053, undefined, t263270, uint32_t(1)); })) ? 1.0 : 3.0); (t263271 * num(get(element(G.HANDS_5073, who4_106438), NM(1624), SITE(172368)))); })))); })}; call(G.round52_5029, undefined, t263265, uint32_t(1)); });
}
// skyText 161617
Value w19253(const Call& c) { (void)c;     Value e_106470 = c[0]; 
return (equal(({ Value t263322; t263322 = ({ const Value t263323 = get(e_106470, NM(346), SITE(172420)); if (t263323.none()) goto L263321; get(t263323, NM(133), SITE(172421)); }); L263321: t263322; }), TX(3313)) ? TX(15935) : (equal(({ Value t263319; t263319 = ({ const Value t263320 = get(e_106470, NM(346), SITE(172418)); if (t263320.none()) goto L263318; get(t263320, NM(133), SITE(172419)); }); L263318: t263319; }), TX(3314)) ? TX(15936) : TX(2)));
}
// function 161685
Value w19262(const Call& c) { Globals& G = *now_; (void)c;     Value i_106488 = c[0]; 
return element(G.T4_5044, i_106488);
}
// gapText 162230
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106520 = c[0]; Value t_106521 = c[1]; Value e_106522 = c[2]; 
double v_106523 = (truthy(get(t_106521, NM(1936), SITE(172503))) ? (num(get(t_106521, NM(1936), SITE(172499))) / 3.6) : (truthy(get(t_106521, NM(2128), SITE(172502))) ? ({ double t263422 = (1.45 * num(({ Value t263421 = G.DISTM_5259; element(t263421, get(e_106522, NM(1370), SITE(172500))); }))); (t263422 / num(get(t_106521, NM(2128), SITE(172501)))); }) : 40.0)); double cm_106524 = Jround(((num(m3_106520) * v_106523) * 100.0));
return ((cm_106524 < 6.0) ? TX(15940) : ((cm_106524 < 100.0) ? glue({Value(cm_106524), TX(15941)}) : ({ const Value t263423[] = {get(e_106522, NM(140), SITE(172504)), TX(15942), TX(15943)}; call(G.by2_5056, undefined, t263423, uint32_t(3)); })));
}
// summary 162619
Value w19291(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106556 = c[0]; 
return (truthy(s2_106556) ? made(SHAPE(2565), {get(s2_106556, NM(949), SITE(172555)), get(s2_106556, NM(421), SITE(172556)), get(s2_106556, NM(1978), SITE(172557)), get(s2_106556, NM(1963), SITE(172558)), ({ const Value t263493 = get(s2_106556, NM(1427), SITE(172559)); ({ const Value t263494[] = {Value(function(w19292, "", 1, {}, 2))}; invoke(t263493, NM(16), SITE(172560), t263494, uint32_t(1)); }); }), glue({TX(3680), get(s2_106556, NM(421), SITE(172561)), TX(15954), get(s2_106556, NM(1978), SITE(172562)), TX(2845), ({ const Value t263495[] = {get(s2_106556, NM(1963), SITE(172563))}; call(G.money_5028, undefined, t263495, uint32_t(1)); }), (truthy(lengthOf(get(s2_106556, NM(1427), SITE(172566)), SITE(172567))) ? glue({TX(2764), ({ const Value t263496[] = {get(element(get(s2_106556, NM(1427), SITE(172564)), 0.0), NM(140), SITE(172565))}; call(G.ours2_5048, undefined, t263496, uint32_t(1)); })}) : TX(15955)), (truthy(({ const Value t263499[] = {s2_106556}; call(G.place6_5271, undefined, t263499, uint32_t(1)); })) ? glue({TX(2845), ({ const Value t263497[] = {({ const Value t263498[] = {s2_106556}; call(G.place6_5271, undefined, t263498, uint32_t(1)); })}; call(G.cap3_5102, undefined, t263497, uint32_t(1)); })}) : TX(2)), TX(2884)})}) : null);
}
// scene 162939
Value w19458(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106877 = c[0]; Value id_106878 = c[1]; 
return ({ const Value t264935 = G.TALE_5295; ({ const Value t264936[] = {s2_106877, id_106878}; invoke(t264935, NM(2065), SITE(174069), t264936, uint32_t(2)); }); });
}
// function 162958
Value w19473(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t264965 = self; invoke(t264965, NM(2476), SITE(174089), nullptr, uint32_t(0)); });
}
// function 163863
Value w19554(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p2_107103 = c[0]; 
Value d_107104 = ({ const Value t265593 = get(get(c2_107101, NM(78), SITE(174893)), NM(2298), SITE(174894)); truthy(t265593) ? t265593 : construct(global(NM(540), SITE(174895)), nullptr, uint32_t(0)); }); double q2_107105 = Jmod(num(get(c2_107101, NM(152), SITE(174896))), 2.0);
(void)({ const Value t265594[] = {p2_107103, d_107104, made(SHAPE(2642), {add(({ const Value t265595 = d_107104; invoke(t265595, NM(3867), SITE(174897), nullptr, uint32_t(0)); }), Value(((q2_107105 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1792, undefined, t265594, uint32_t(3)); });
return undefined;
}
// still 163948
Value w19586(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_7355;
}
// function 164698
Value w19706(const Call& c) { (void)c;   Box* s2_107425 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107425->v = Value(Jmod((num(s2_107425->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 164877
Value w19723(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107477 = c.fn->held_()[0]; const Value f3_107479 = c.fn->held_()[1]; const Value d_107480 = c.fn->held_()[2]; const double ear_107482 = num(c.fn->held_()[3]);  Value p2_107483 = c[0]; 
return ({ const Value t266566[] = {p2_107483, t_107477, f3_107479, d_107480, Value(1.0), Value(ear_107482)}; call(G.face4_5402, undefined, t266566, uint32_t(6)); });
}
// function 165351
Value w19770(const Call& c) { (void)c;     Value c2_107616 = c[0]; 
if (!equal(get(get(c2_107616, NM(78), SITE(175966)), NM(2283), SITE(175967)), TX(4031))) {
return undefined;
}
(void)({ const Value t266890 = c2_107616; ({ const Value t266891[] = {TX(4031), Value(function(w19771, "", 1, {c2_107616}, 2))}; invoke(t266890, NM(2285), SITE(175968), t266891, uint32_t(2)); }); });
return undefined;
}
// function 165728
Value w19851(const Call& c) { (void)c;     Value c2_107828 = c[0]; 
return Value((less(get(c2_107828, NM(132), SITE(176385)), Value(1.0), 3) && less(get(c2_107828, NM(132), SITE(176386)), Value(4.0), 0)));
}
// host 165756
Value w19873(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5467;
}
// lift5 166297
Value w19934(const Call& c) { (void)c;      
return undefined;
}
// things19 167010
Value w20018(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108145 = c[0]; 
Value V4_108146 = get(shop2_108145, NM(560), SITE(177089)); Value P15_108147 = get(shop2_108145, NM(473), SITE(177090));
if (truthy(get(P15_108147, NM(964), SITE(177091)))) {
return Value(array());
}
return listed({(truthy(({ const Value t268354[] = {get(P15_108147, NM(220), SITE(177104)), TX(4275)}; call(G.has9_5476, undefined, t268354, uint32_t(2)); })) ? made(SHAPE(2656), {TX(1435), ({ const Value t268346 = V4_108146; ({ const Value t268347[] = {Value((num(get(P15_108147, NM(159), SITE(177092))) - 1.78))}; invoke(t268346, NM(113), SITE(177093), t268347, uint32_t(1)); }); }), Value(({ Value t268349 = get(V4_108146, NM(118), SITE(177094)); (num(t268349) - ({ double t268348 = (G.HIGH8_5468 - 0.0); (t268348 * num(get(V4_108146, NM(163), SITE(177095)))); })); })), Value((1.26 * num(get(V4_108146, NM(163), SITE(177096))))), Value((0.2 * num(get(V4_108146, NM(163), SITE(177097)))))}) : made(SHAPE(2656), {TX(1435), ({ const Value t268350 = V4_108146; ({ const Value t268351[] = {Value((num(get(P15_108147, NM(286), SITE(177098))) - 0.12))}; invoke(t268350, NM(113), SITE(177099), t268351, uint32_t(1)); }); }), Value(({ Value t268353 = get(V4_108146, NM(118), SITE(177100)); (num(t268353) - ({ double t268352 = G.HIGH8_5468; (t268352 * num(get(V4_108146, NM(163), SITE(177101)))); })); })), Value((0.28 * num(get(V4_108146, NM(163), SITE(177102))))), Value((0.6 * num(get(V4_108146, NM(163), SITE(177103)))))})), made(SHAPE(2656), {TX(723), ({ const Value t268355 = V4_108146; ({ const Value t268356[] = {Value((num(get(P15_108147, NM(159), SITE(177105))) - 1.55))}; invoke(t268355, NM(113), SITE(177106), t268356, uint32_t(1)); }); }), ({ Value t268357 = get(V4_108146, NM(8), SITE(177107)); add(t268357, Value((0.14 * num(get(V4_108146, NM(163), SITE(177108)))))); }), Value((0.9 * num(get(V4_108146, NM(163), SITE(177109))))), Value((0.34 * num(get(V4_108146, NM(163), SITE(177110)))))})});
}
// function 167261
Value w20070(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 167280
Value w20083(const Call& c) { (void)c;      
return undefined;
}
// function 167790
Value w20149(const Call& c) { (void)c;   const Value G17_108498 = c.fn->held_()[0];  Value q2_108508 = c[0]; 
return Value((({ Value t269426 = element(q2_108508, 0.0); less(t269426, get(G17_108498, NM(575), SITE(177747)), 0); }) && less(element(q2_108508, 1.0), Value(0.6), 1)));
}
// function 169370
Value w20263(const Call& c) { (void)c;   const double a2_108785 = num(c.fn->held_()[0]);  Value p_108797 = c[0]; 
return ({ const Value t269900 = p_108797; ({ const Value t269901[] = {Value((a2_108785 - 0.7)), Value(0.0), Value(function(w20264, "", 1, {}, 2))}; invoke(t269900, NM(457), SITE(178059), t269901, uint32_t(3)); }); });
}
// function 169425
Value w20283(const Call& c) { (void)c;   const double x_108844 = num(c.fn->held_()[0]); const Value r_108833 = c.fn->held_()[1]; const Value G17_108832 = c.fn->held_()[2]; const Value a2_108834 = c.fn->held_()[3]; const Value c2_108830 = c.fn->held_()[4];  Value p_108846 = c[0]; 
(void)({ const Value t270009 = p_108846; ({ const Value t270010[] = {Value(x_108844), Value(0.0), Value(function(w20284, "", 1, {}, 2))}; invoke(t270009, NM(457), SITE(178152), t270010, uint32_t(3)); }); });
(void)({ const Value t270011 = p_108846; ({ const Value t270012[] = {Value(x_108844), r_108833, Value(function(w20285, "", 1, {G17_108832, Value(x_108844), a2_108834, r_108833, c2_108830}, 2))}; invoke(t270011, NM(457), SITE(178153), t270012, uint32_t(3)); }); });
return undefined;
}
// function 169660
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value k_109056 = c[0]; 
return Value(equal(element(element(G.STORIES3_5601, k_109056), 0.0), TX(2967)));
}
// function 169667
Value w20362(const Call& c) { (void)c;     Value c2_109060 = c[0]; 
return Value(!looseEqual(get(c2_109060, NM(2250), SITE(178595)), null));
}
// function 170499
Value w20462(const Call& c) { (void)c;     Value l_109328 = c[0]; 
return element(l_109328, 2.0);
}
// function 171392
Value w20635(const Call& c) { (void)c;   const Value t_109792 = c.fn->held_()[0]; const Value kick_109793 = c.fn->held_()[1];  Value p3_109814 = c[0]; 
(void)({ const Value t273079 = p3_109814; ({ const Value t273080[] = {TX(17072), TX(4253)}; invoke(t273079, NM(247), SITE(181039), t273080, uint32_t(2)); }); });
(void)({ const Value t273081 = p3_109814; ({ const Value t273082[] = {TX(17073), TX(1724)}; invoke(t273081, NM(247), SITE(181040), t273082, uint32_t(2)); }); });
(void)({ const Value t273083 = p3_109814; ({ const Value t273084[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(287), Value(0.02)}; invoke(t273083, NM(203), SITE(181041), t273084, uint32_t(3)); }); });
if ((less(t_109792, kick_109793, 1) && less(t_109792, add(kick_109793, Value(3.4)), 0))) {
{ double n3_109815 = 0.0;
for (; (n3_109815 < 3.0); (n3_109815 = (n3_109815 + 1.0))) {
(void)({ const Value t273086 = p3_109814; ({ const Value t273087[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_109815 * 0.07))), Value(0.2), Value(1.5), glue({TX(17074), Value((0.8 - (n3_109815 * 0.2))), TX(22)}), Value(0.018)}; invoke(t273086, NM(195), SITE(181042), t273087, uint32_t(7)); }); });
} }
}
return undefined;
}
// sky 171998
Value w20730(const Call& c) { Globals& G = *now_; (void)c;     Value p_110039 = c[0]; Value b_110040 = c[1]; 
return ({ const Value t273609 = p_110039; ({ const Value t273610[] = {element(b_110040, 0.0), Value(G.DEEP6_5716), Value(({ Value t273611 = element(b_110040, 1.0); (num(t273611) - num(element(b_110040, 0.0))); })), Value(({ double t273612 = G.HIGH9_5715; (t273612 - G.DEEP6_5716); })), ({ const Value t273613 = p_110039; ({ const Value t273614[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5715), listed({Value(0.0), TX(17117)}), listed({Value(0.5), TX(17118)}), listed({Value(1.0), TX(17119)})}; invoke(t273613, NM(265), SITE(181458), t273614, uint32_t(7)); }); }), Value(0.0)}; invoke(t273609, NM(157), SITE(181459), t273610, uint32_t(6)); }); });
}
// box 172374
Value w20775(const Call& c) { Globals& G = *now_; (void)c;     Value v_110288 = c[0]; Value d_110289 = c[1]; 
Value l_110290 = ({ const Value t274126 = G.lot3_5749; ({ const Value t274127[] = {made(SHAPE(2419), {d_110289})}; invoke(t274126, NM(842), SITE(181689), t274127, uint32_t(1)); }); }); Value e_110291 = ({ const Value t274128 = G.lot3_5749; ({ const Value t274129[] = {l_110290}; invoke(t274128, NM(76), SITE(181690), t274129, uint32_t(1)); }); }); double m3_110292 = (num(e_110291) / 2.0);
return listed({Value(({ double t274131 = ((m3_110292 - (num(v_110288) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t274131), (({ Value t274130 = get(element(l_110290, 0.0), NM(264), SITE(181691)); (num(t274130) - (num(v_110288) / 2.0)); }) - 0.4)); })), Value(({ Value t274135 = add(e_110291, Value(2.4)); double t274136 = ((m3_110292 + (num(v_110288) / 2.0)) + 0.4); Jmax(Jmax(num(t274135), t274136), num(add(({ Value t274134 = get(({ const Value t274132 = l_110290; ({ const Value t274133[] = {Value((-1.0))}; invoke(t274132, NM(54), SITE(181692), t274133, uint32_t(1)); }); }), NM(264), SITE(181693)); add(t274134, Value((num(v_110288) / 2.0))); }), Value(0.4)))); }))});
}
// box 172554
Value w20800(const Call& c) { (void)c;     Value v_110387 = c[0]; 
return listed({Value((((-num(v_110387)) / 2.0) - 0.5)), Value(((num(v_110387) / 2.0) + 1.8))});
}
// at15 173046
Value f20860(Value s2_110580, Value fx2_110581, Value fy2_110582, double X_110583, double Y_110584) { 
return made(SHAPE(2791), {s2_110580, Value((X_110583 - (num(fx2_110581) * num(s2_110580)))), Value((Y_110584 - (num(fy2_110582) * num(s2_110580))))});
}
// key 173486
Value w20897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_110870 = ({ const Value t275845 = get(get(self, NM(3691), SITE(183149)), NM(2099), SITE(183150)); truthy(t275845) ? t275845 : Value(0.0); }); double turn6_110871 = (truthy(get(self, NM(4107), SITE(183151))) ? 1.0 : 0.0);
(void)({ const Value t275849 = (truthy(get(self, NM(552), SITE(183154))) ? Value(0.0) : ({ Value t275848 = ({ const Value t275846 = get(self, NM(3490), SITE(183152)); truthy(t275846) ? t275846 : Value(0.0); }); add(t275848, Value(((turn6_110871 - num(({ const Value t275847 = get(self, NM(3490), SITE(183153)); truthy(t275847) ? t275847 : Value(0.0); }))) * 0.3))); })); set(self, NM(3490), t275849, SITE(183155)); t275849; });
Value q2_110872 = get(self, NM(3490), SITE(183156)); double z_110873 = (0.012 * num(a2_110870));
(void)({ const Value t275850 = self; ({ const Value t275851[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t275850, NM(4118), SITE(183157), t275851, uint32_t(6)); }); });
(void)({ const Value t275852 = self; ({ const Value t275853[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t275852, NM(4118), SITE(183158), t275853, uint32_t(6)); }); });
for (Walk t275854(listed({Value(0.0), Value(0.004), Value(0.008)})); t275854.next();) { Value e_110874 = t275854.now();
(void)({ const Value t275855 = self; ({ const Value t275856[] = {Value(0.0), add(e_110874, Value(z_110873)), Value(function(w20898, "", 1, {e_110874, q2_110872}, 2))}; invoke(t275855, NM(1230), SITE(183159), t275856, uint32_t(3)); }); });
}
(void)({ const Value t275857 = self; ({ const Value t275858[] = {Value(0.0), Value((0.006 + z_110873)), Value(function(w20900, "", 1, {}, 2))}; invoke(t275857, NM(1230), SITE(183160), t275858, uint32_t(3)); }); });
(void)({ const Value t275859 = self; ({ const Value t275860[] = {Value(0.0), Value((0.007 + z_110873)), Value(function(w20901, "", 1, {q2_110872}, 2))}; invoke(t275859, NM(1230), SITE(183161), t275860, uint32_t(3)); }); });
return undefined;
}
// paper 173585
Value w20925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_110955 = equal(get(self, NM(131), SITE(183228)), TX(3096)); Value t_110956 = (on13_110955 ? get(self, NM(152), SITE(183229)) : Value(0.0)); Value u_110957 = (!looseEqual(get(self, NM(1346), SITE(183231)), null) ? ({ const Value t276022[] = {get(self, NM(1346), SITE(183230)), Value(0.05), Value(0.95)}; call(G.st2_5768, undefined, t276022, uint32_t(3)); }) : Value(0.0)); Value k_110958 = get(get(self, NM(191), SITE(183232)), NM(163), SITE(183233)); double w_110959 = 0.15; double h4_110960 = 0.196;
(void)({ const Value t276023 = self; ({ const Value t276024[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t276023, NM(4118), SITE(183234), t276024, uint32_t(6)); }); });
Value sheet10_110961 = Value(function(w20926, "sheet10", 4, {Value(w_110959), Value(h4_110960), self}, 2));
(void)({ const Value t276025[] = {Value(0.05), TX(17415), Value(0.0)}; call(sheet10_110961, undefined, t276025, uint32_t(3)); });
(void)({ const Value t276026[] = {Value((-0.035)), TX(17416), Value(0.002), Value(function(w20929, "", 1, {Value(w_110959), Value(h4_110960), u_110957, self}, 2))}; call(sheet10_110961, undefined, t276026, uint32_t(4)); });
double c2_110962 = std::cos((-0.035)); double s2_110963 = std::sin((-0.035)); Value q2_110964 = ({ const Value t276027 = get(self, NM(268), SITE(183235)); truthy(t276027) ? t276027 : listed({Value(0.0), Value(0.0)}); }); Value px3_110965 = add(element(q2_110964, 0.0), Value(0.004)); double py2_110966 = ((num(element(q2_110964, 1.0)) - (h4_110960 / 2.0)) + 0.03); double over22_110967 = (!looseEqual(get(self, NM(1346), SITE(183236)), null) ? 0.003 : 0.014); Value tip2_110968 = listed({Value((((num(px3_110965) * c2_110962) - (py2_110966 * s2_110963)) - 0.012)), Value(((num(px3_110965) * s2_110963) + (py2_110966 * c2_110962))), Value(over22_110967)}); Value end_110969 = listed({add(element(tip2_110968, 0.0), Value(0.055)), add(element(tip2_110968, 1.0), Value(0.03)), Value((0.115 + over22_110967))}); Value up6_110970 = (on13_110955 ? ({ const Value t276028[] = {t_110956, Value(0.15), Value(0.55)}; call(G.st2_5768, undefined, t276028, uint32_t(3)); }) : Value(0.0)); Value A3_110971 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B13_110972 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_110974 = f20931(A3_110971, tip2_110968, up6_110970); Value b_110975 = f20931(B13_110972, end_110969, up6_110970); Value P15_110976 = Value(function(w20933, "P15", 1, {self}, 2)); Value x_110977 = get(self, NM(7), SITE(183237)); const Value t276030 = listOf(({ const Value t276029[] = {a2_110974}; call(P15_110976, undefined, t276029, uint32_t(1)); })); Value x02_110978 = element(t276030, 0.0); Value y02_110979 = element(t276030, 1.0); const Value t276032 = listOf(({ const Value t276031[] = {b_110975}; call(P15_110976, undefined, t276031, uint32_t(1)); })); Value x12_110980 = element(t276032, 0.0); Value y12_110981 = element(t276032, 1.0); const Value t276034 = listOf(({ const Value t276033[] = {listed({element(a2_110974, 0.0), element(a2_110974, 1.0), Value(0.0)})}; call(P15_110976, undefined, t276033, uint32_t(1)); })); Value g0_110982 = element(t276034, 0.0); Value h0_110983 = element(t276034, 1.0); const Value t276038 = listOf(({ const Value t276035[] = {listed({({ Value t276036 = add(element(b_110975, 0.0), Value(0.012)); add(t276036, Value((0.02 * num(up6_110970)))); }), Value(({ Value t276037 = element(b_110975, 1.0); (num(t276037) - (0.02 * num(up6_110970))); })), Value(0.0)})}; call(P15_110976, undefined, t276035, uint32_t(1)); })); Value g1_110984 = element(t276038, 0.0); Value h1_110985 = element(t276038, 1.0);
(void)({ const Value t276039 = TX(91); set(x_110977, NM(177), t276039, SITE(183238)); t276039; });
(void)({ const Value t276040 = TX(17417); set(x_110977, NM(178), t276040, SITE(183239)); t276040; });
(void)({ const double t276041 = (0.009 * num(k_110958)); set(x_110977, NM(182), Value(t276041), SITE(183240)); t276041; });
(void)({ const Value t276042 = x_110977; invoke(t276042, NM(179), SITE(183241), nullptr, uint32_t(0)); });
(void)({ const Value t276043 = x_110977; ({ const Value t276044[] = {add(g0_110982, Value(1.0)), add(h0_110983, Value(1.0))}; invoke(t276043, NM(186), SITE(183242), t276044, uint32_t(2)); }); });
(void)({ const Value t276045 = x_110977; ({ const Value t276046[] = {add(g1_110984, Value(1.0)), add(h1_110985, Value(1.0))}; invoke(t276045, NM(185), SITE(183243), t276046, uint32_t(2)); }); });
(void)({ const Value t276047 = x_110977; invoke(t276047, NM(183), SITE(183244), nullptr, uint32_t(0)); });

(void)({ const Value t276048 = TX(757); set(x_110977, NM(177), t276048, SITE(183245)); t276048; });
(void)f20935(0.0, 0.12, 0.0065, G.INK18_5764, x_110977, k_110958, x02_110978, x12_110980, y02_110979, y12_110981);
(void)f20935(0.02, 0.12, 0.004, TX(3933), x_110977, k_110958, x02_110978, x12_110980, y02_110979, y12_110981);
(void)({ const Value t276049 = TX(91); set(x_110977, NM(177), t276049, SITE(183246)); t276049; });
(void)f20935(0.13, 0.97, 0.0135, G.INK18_5764, x_110977, k_110958, x02_110978, x12_110980, y02_110979, y12_110981);
(void)f20935(0.13, 0.97, 0.0105, TX(17418), x_110977, k_110958, x02_110978, x12_110980, y02_110979, y12_110981);
(void)f20935(0.16, 0.94, 0.003, TX(17419), x_110977, k_110958, x02_110978, x12_110980, y02_110979, y12_110981);
(void)({ const Value t276050 = TX(757); set(x_110977, NM(177), t276050, SITE(183247)); t276050; });
(void)f20935(0.5, 0.54, 0.0125, TX(3933), x_110977, k_110958, x02_110978, x12_110980, y02_110979, y12_110981);
(void)f20935(0.58, 0.92, 0.003, TX(3933), x_110977, k_110958, x02_110978, x12_110980, y02_110979, y12_110981);
return undefined;
}
// function 173876
Value w20966(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_111089 = c.fn->held_()[0]; const bool oil3_111090 = truthy(c.fn->held_()[1]); const Value cloth4_111087 = c.fn->held_()[2]; const Value cuff2_111088 = c.fn->held_()[3]; const Value a2_111086 = c.fn->held_()[4];  Value p2_111091 = c[0]; 
(void)({ const Value t276292 = p2_111091; ({ const Value t276293[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_111089, Value(0.017)}; invoke(t276292, NM(284), SITE(183452), t276293, uint32_t(3)); }); });
(void)({ const Value t276294 = p2_111091; ({ const Value t276295[] = {TX(17438), skin3_111089, G.INK19_5790, Value(0.0018)}; invoke(t276294, NM(247), SITE(183453), t276295, uint32_t(4)); }); });
(void)({ const Value t276296 = p2_111091; ({ const Value t276297[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_111089, Value(0.0185)}; invoke(t276296, NM(284), SITE(183454), t276297, uint32_t(3)); }); });
(void)({ const Value t276298 = p2_111091; ({ const Value t276299[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_111089, Value(0.017)}; invoke(t276298, NM(203), SITE(183455), t276299, uint32_t(3)); }); });
(void)({ const Value t276300 = p2_111091; ({ const Value t276301[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17439), Value(0.0014)}; invoke(t276300, NM(203), SITE(183456), t276301, uint32_t(3)); }); });
(void)({ const Value t276302 = p2_111091; ({ const Value t276303[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_111089, Value(0.0185)}; invoke(t276302, NM(284), SITE(183457), t276303, uint32_t(3)); }); });
(void)({ const Value t276304 = p2_111091; ({ const Value t276305[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_111089, Value(0.017)}; invoke(t276304, NM(203), SITE(183458), t276305, uint32_t(3)); }); });
(void)({ const Value t276306 = p2_111091; ({ const Value t276307[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17100), Value(0.0)}; invoke(t276306, NM(246), SITE(183459), t276307, uint32_t(6)); }); });
if (oil3_111090) {
{
(void)({ const Value t276308 = p2_111091; ({ const Value t276309[] = {Value(0.09), Value(0.006), Value(0.006), TX(17440), Value(0.0)}; invoke(t276308, NM(142), SITE(183460), t276309, uint32_t(5)); }); });
(void)({ const Value t276310 = p2_111091; ({ const Value t276311[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17440), Value(0.0)}; invoke(t276310, NM(142), SITE(183461), t276311, uint32_t(5)); }); });
}
}
(void)({ const Value t276312 = p2_111091; ({ const Value t276313[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t276314 = p2_111091; ({ const Value t276315[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3849)}), listed({Value(1.0), TX(1541)})}; invoke(t276314, NM(265), SITE(183462), t276315, uint32_t(6)); }); }), Value(0.0)}; invoke(t276312, NM(253), SITE(183463), t276313, uint32_t(3)); }); });
(void)({ const Value t276316 = p2_111091; ({ const Value t276317[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_111087, G.INK19_5790, Value(0.002)}; invoke(t276316, NM(253), SITE(183464), t276317, uint32_t(4)); }); });
(void)({ const Value t276318 = p2_111091; ({ const Value t276319[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17441), Value(0.0)}; invoke(t276318, NM(253), SITE(183465), t276319, uint32_t(3)); }); });
for (Walk t276320(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t276320.next();) { const Value t276321 = listOf(t276320.now()); Value u_111092 = element(t276321, 0.0); Value h4_111093 = element(t276321, 1.0);
(void)({ const Value t276322 = p2_111091; ({ const Value t276323[] = {listed({listed({u_111092, h4_111093}), listed({add(u_111092, Value(0.022)), Value((num(h4_111093) - 0.032))})}), TX(17442), Value(0.002)}; invoke(t276322, NM(203), SITE(183466), t276323, uint32_t(3)); }); });
}
(void)({ const Value t276324 = p2_111091; ({ const Value t276325[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_111088, G.INK19_5790, Value(0.005), Value(0.0018)}; invoke(t276324, NM(157), SITE(183467), t276325, uint32_t(8)); }); });
if (equal(get(a2_111086, NM(949), SITE(183468)), TX(3106))) {
(void)({ const Value t276326 = p2_111091; ({ const Value t276327[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17443), G.INK19_5790, Value(0.001)}; invoke(t276326, NM(142), SITE(183469), t276327, uint32_t(6)); }); });
}
if ((equal(get(a2_111086, NM(949), SITE(183470)), TX(3649)) || equal(cuff2_111088, TX(3785)))) {
(void)({ const Value t276328 = p2_111091; ({ const Value t276329[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17444), Value(0.0)}; invoke(t276328, NM(142), SITE(183471), t276329, uint32_t(5)); }); });
}
return undefined;
}
// function 174270
Value w21019(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111270 = c.fn->held_()[0];  Value p_111276 = c[0]; 
return ({ const Value t276907 = get(G.PLACES7_5759, NM(3000), SITE(183865)); ({ const Value t276908[] = {p_111276, b_111270}; invoke(t276907, NM(118), SITE(183866), t276908, uint32_t(2)); }); });
}
// function 175011
Value w21127(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111724 = c.fn->held_()[0]; const double r_111728 = num(c.fn->held_()[1]); const double l_111727 = num(c.fn->held_()[2]);  Value p2_111731 = c[0]; 
return ({ const Value t277914[] = {p2_111731, t_111724, TX(4653), listed({listed({Value(2.7), Value(r_111728)}), listed({Value(4.9), Value(l_111727)}), listed({Value(9.0), Value(l_111727)})}), Value(object())}; call(G.walk4_5848, undefined, t277914, uint32_t(5)); });
}
// function 175094
Value w21142(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111762 = c.fn->held_()[0];  Value p2_111771 = c[0]; 
(void)({ const Value t277983 = p2_111771; ({ const Value t277984[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17646), Value(0.0)}; invoke(t277983, NM(157), SITE(184374), t277984, uint32_t(6)); }); });
(void)({ const Value t277985 = p2_111771; ({ const Value t277986[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17647), G.INK21_5837, Value(0.002), Value(0.003)}; invoke(t277985, NM(157), SITE(184375), t277986, uint32_t(8)); }); });
{ double i_111772 = 1.0;
for (; (i_111772 < 6.0); (i_111772 = (i_111772 + 1.0))) {
(void)({ const Value t277988 = p2_111771; ({ const Value t277989[] = {Value(0.0), Value((0.045 * i_111772)), Value(0.36), Value(0.0012), TX(17648), Value(0.0)}; invoke(t277988, NM(157), SITE(184376), t277989, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t277991; t277991 = ({ const Value t277992 = get(q2_111762, NM(1521), SITE(184377)); if (t277992.none()) goto L277990; get(t277992, NM(140), SITE(184378)); }); L277990: t277991; }), null)) {
{
Value L3_111773 = ({ const Value t277993[] = {get(q2_111762, NM(1521), SITE(184379))}; call(G.long3_5849, undefined, t277993, uint32_t(1)); });
(void)({ const Value t277994 = p2_111771; ({ const Value t277995[] = {get(get(q2_111762, NM(1521), SITE(184380)), NM(140), SITE(184381)), Value((0.18 - ((num(({ const Value t277996[] = {get(q2_111762, NM(1521), SITE(184382))}; call(G.mid4_5850, undefined, t277996, uint32_t(1)); })) * 0.27) / num(L3_111773)))), Value(0.1), Value((0.27 / num(L3_111773))), made(SHAPE(2826), {TX(1541), TX(4474), Value(1.0), Value(0.0)})}; invoke(t277994, NM(970), SITE(184383), t277995, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t277997 = p2_111771; ({ const Value t277998[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4474), Value(0.004)}; invoke(t277997, NM(253), SITE(184384), t277998, uint32_t(4)); }); });
(void)({ const Value t277999 = p2_111771; ({ const Value t278000[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4474), Value(0.004)}; invoke(t277999, NM(253), SITE(184385), t278000, uint32_t(4)); }); });
(void)({ const Value t278001 = p2_111771; ({ const Value t278002[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4474), Value(0.004)}; invoke(t278001, NM(203), SITE(184386), t278002, uint32_t(3)); }); });
(void)({ const Value t278003 = p2_111771; ({ const Value t278004[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4474), Value(0.003)}; invoke(t278003, NM(203), SITE(184387), t278004, uint32_t(3)); }); });
}
}
(void)({ const Value t278005 = p2_111771; ({ const Value t278006[] = {({ const Value t278010 = ({ Value t278008; t278008 = ({ const Value t278009 = get(q2_111762, NM(1521), SITE(184388)); if (t278009.none()) goto L278007; get(t278009, NM(901), SITE(184389)); }); L278007: t278008; }); truthy(t278010) ? t278010 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17124), TX(11), Value(600.0)}; invoke(t278005, NM(152), SITE(184390), t278006, uint32_t(7)); }); });
(void)({ const Value t278011 = p2_111771; ({ const Value t278012[] = {({ const Value t278016 = ({ Value t278014; t278014 = ({ const Value t278015 = get(q2_111762, NM(1521), SITE(184391)); if (t278015.none()) goto L278013; get(t278015, NM(584), SITE(184392)); }); L278013: t278014; }); truthy(t278016) ? t278016 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4474), TX(11), Value(600.0)}; invoke(t278011, NM(152), SITE(184393), t278012, uint32_t(7)); }); });
return undefined;
}
// live 175373
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p_111884 = c[0]; Value t_111885 = c[1]; 
(void)({ const Value t278321 = p_111884; ({ const Value t278322[] = {Value(0.55), Value(0.02), Value(function(w21184, "", 1, {}, 2))}; invoke(t278321, NM(457), SITE(184518), t278322, uint32_t(3)); }); });
Value u_111886 = ({ const Value t278323[] = {t_111885, Value(3.9), Value(4.9)}; call(G.st3_5794, undefined, t278323, uint32_t(3)); }); double x_111887 = 3.35;
(void)({ const Value t278324 = p_111884; ({ const Value t278325[] = {Value(x_111887), Value(0.02), Value(function(w21185, "", 1, {u_111886}, 2))}; invoke(t278324, NM(457), SITE(184519), t278325, uint32_t(3)); }); });
(void)({ const Value t278326[] = {p_111884, t_111885, TX(17687), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_111885, Value(1.5), 0) ? made(SHAPE(1343), {Value((-1.0)), TX(1045)}) : made(SHAPE(2831), {Value((-1.0)), made(SHAPE(1436), {listed({({ const Value t278327[] = {Value(0.3), Value(0.2), u_111886}; call(G.mix38_5839, undefined, t278327, uint32_t(3)); }), ({ Value t278329 = ({ const Value t278328[] = {Value((-0.5)), Value((-0.56)), u_111886}; call(G.mix38_5839, undefined, t278328, uint32_t(3)); }); add(t278329, Value((less(t_111885, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t278330[] = {Value(0.3), Value((-0.02)), u_111886}; call(G.mix38_5839, undefined, t278330, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_5848, undefined, t278326, uint32_t(5)); });
return undefined;
}
// function 175591
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111983 = c[0]; 
(void)({ const Value t278666 = p2_111983; ({ const Value t278667[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4755), G.INK21_5837, Value(0.01)}; invoke(t278666, NM(157), SITE(184627), t278667, uint32_t(7)); }); });
(void)({ const Value t278668 = p2_111983; ({ const Value t278669[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4243), G.INK21_5837, Value(0.008)}; invoke(t278668, NM(157), SITE(184628), t278669, uint32_t(7)); }); });
return undefined;
}
// tower5 176272
Value w21302(const Call& c) { (void)c;     Value p_112260 = c[0]; Value a2_112261 = c[1]; Value y_112262 = c[2]; Value s2_112263 = c[3]; Value t279264 = c[4]; if (t279264.undef()) t279264 = Value(object()); Value o_112264 = t279264; 
return ({ const Value t279265 = p_112260; ({ const Value t279266[] = {a2_112261, y_112262, Value(function(w21303, "", 1, {o_112264}, 2)), Value(0.0), s2_112263}; invoke(t279265, NM(457), SITE(184968), t279266, uint32_t(5)); }); });
}
// at15 176287
Value f21305(double u_112276, Value x02_112268, Value x12_112270, Value y02_112269, Value y12_112271, Value sag_112272) { Globals& G = *now_; 
return listed({({ const Value t279299[] = {x02_112268, x12_112270, Value(u_112276)}; call(G.mix39_5894, undefined, t279299, uint32_t(3)); }), Value(({ Value t279301 = ({ const Value t279300[] = {y02_112269, y12_112271, Value(u_112276)}; call(G.mix39_5894, undefined, t279300, uint32_t(3)); }); (num(t279301) - (((num(sag_112272) * 4.0) * u_112276) * (1.0 - u_112276))); }))});
}
// launch 177203
Value w21468(const Call& c) { (void)c;      
return f6357(1.0);
}
// live 177805
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     Value p_113029 = c[0]; Value t_113030 = c[1]; Value q3_113031 = c[2]; 
bool off3_113032 = equal(get(q3_113031, NM(959), SITE(185972)), TX(3040)); double b_113033 = (num(({ const Value t281474[] = {q3_113031, Value(1.3)}; call(G.pit2_5939, undefined, t281474, uint32_t(2)); })) - (off3_113032 ? 0.0 : 0.09));
(void)f6337(p_113029, TX(3043), 0.66, Value(b_113033), 1.3, made(SHAPE(2916), {t_113030, (off3_113032 ? TX(1024) : TX(2194)), listed({Value(0.16), Value((-0.36))}), (off3_113032 ? Value(function(w21576, "", 2, {t_113030}, 2)) : Value(0.0)), Value(1.0), ({ const Value t281475 = q3_113031; ({ const Value t281476[] = {TX(3043), t_113030}; invoke(t281475, NM(2356), SITE(185973), t281476, uint32_t(2)); }); }), (off3_113032 ? TX(2) : TX(2808)), Value((off3_113032 ? 1.0 : (-0.5))), TX(4730)}));
if (!off3_113032) {
(void)({ const Value t281477[] = {p_113029, Value(0.69), Value((b_113033 + 0.245)), Value(1.32), t_113030, Value(1.0)}; call(G.helmet2_5950, undefined, t281477, uint32_t(6)); });
}
(void)({ const Value t281478[] = {p_113029, t_113030, Value(1.7), get(q3_113031, NM(220), SITE(185974)), Value(40.0)}; call(G.drops_5914, undefined, t281478, uint32_t(5)); });
return undefined;
}
// function 177900
Value w21598(const Call& c) { Globals& G = *now_; (void)c;     Value p_113100 = c[0]; Value w_113101 = c[1]; Value h4_113102 = c[2]; 
(void)({ const Value t281612[] = {p_113100, w_113101, h4_113102, made(SHAPE(2908), {Value(0.4), listed({TX(18235), TX(18236)}), listed({TX(18237), TX(18238)}), TX(18239), TX(18240)})}; call(G.FAR13_5943, undefined, t281612, uint32_t(4)); });
(void)({ const Value t281613 = p_113100; ({ const Value t281614[] = {Value(0.98), Value(((num(h4_113102) * 0.4) - 0.02)), Value(function(w21599, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t281613, NM(457), SITE(186041), t281614, uint32_t(5)); }); });
(void)({ const Value t281615[] = {p_113100, Value((-0.1)), Value((num(h4_113102) - 0.06)), Value(1.1), Value((num(h4_113102) - 0.12)), Value(0.06)}; call(G.bunting_5913, undefined, t281615, uint32_t(6)); });
(void)({ const Value t281616[] = {p_113100, Value(1.1), Value((num(h4_113102) - 0.12)), Value(2.2), Value((num(h4_113102) - 0.04)), Value(0.06)}; call(G.bunting_5913, undefined, t281616, uint32_t(6)); });
return undefined;
}
// function 178248
Value w21672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113327 = c[0]; 
return ({ const Value t282144[] = {p2_113327, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2849), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5912, undefined, t282144, uint32_t(5)); });
}
// keys 178641
Value w21730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_113494 = get(self, NM(202), SITE(186827)); Value f3_113495 = get(self, NM(208), SITE(186828)); Value more7_113496 = lengthOf(get(self, NM(275), SITE(186829)), SITE(186830));
(void)({ const Value t282718 = get(f3_113495, NM(18), SITE(186831)); ({ const Value t282719[] = {TX(18353), Value(((!truthy(more7_113496) && !truthy(get(self, NM(2408), SITE(186832)))) && less(({ const Value t282723 = ({ Value t282721; t282721 = lengthOf(({ const Value t282722 = get(self, NM(546), SITE(186833)); if (t282722.none()) goto L282720; get(t282722, NM(2029), SITE(186834)); }), SITE(186835)); L282720: t282721; }); truthy(t282723) ? t282723 : Value(0.0); }), Value(2.0), 1)))}; invoke(t282718, NM(19), SITE(186836), t282719, uint32_t(2)); }); });
if (truthy(more7_113496)) {
{
if (!equal(get(get(f3_113495, NM(80), SITE(186837)), NM(4125), SITE(186838)), TX(18354))) {
(void)({ const Value t282724 = glue({TX(18355), get(self, NM(50), SITE(186839)), TX(18356)}); set(f3_113495, NM(82), t282724, SITE(186840)); t282724; });
}
(void)({ const Value t282725 = TX(18354); set(get(f3_113495, NM(80), SITE(186841)), NM(4125), t282725, SITE(186842)); t282725; });
return undefined;
}
}
(void)({ const Value t282726 = TX(2); set(get(f3_113495, NM(80), SITE(186843)), NM(4125), t282726, SITE(186844)); t282726; });
(void)({ const Value t282728 = ({ const Value t282727 = global(NM(1071), SITE(186845)); invoke(t282727, NM(979), SITE(186846), nullptr, uint32_t(0)); }); set(self, NM(2040), t282728, SITE(186847)); t282728; });
if (truthy(get(self, NM(2408), SITE(186848)))) {
(void)({ const Value t282729 = TX(18357); set(f3_113495, NM(82), t282729, SITE(186849)); t282729; });
} else {
(void)({ const Value t282735 = glue({(truthy(get(get(self, NM(546), SITE(186852)), NM(39), SITE(186853))) ? glue({TX(2791), ({ const Value t282730[] = {get(get(self, NM(546), SITE(186850)), NM(39), SITE(186851))}; call(h4_113494, undefined, t282730, uint32_t(1)); }), TX(2733)}) : TX(2)), TX(14536), ({ const Value t282733 = ({ const Value t282731 = get(get(self, NM(546), SITE(186854)), NM(2029), SITE(186855)); ({ const Value t282732[] = {Value(function(w21731, "", 1, {h4_113494}, 2))}; invoke(t282731, NM(16), SITE(186856), t282732, uint32_t(1)); }); }); ({ const Value t282734[] = {TX(2)}; invoke(t282733, NM(17), SITE(186857), t282734, uint32_t(1)); }); }), TX(2778)}); set(f3_113495, NM(82), t282735, SITE(186858)); t282735; });
}
(void)({ Value t282737 = get(self, NM(2164), SITE(186861)); ({ const Value t282736 = get(get(self, NM(2164), SITE(186859)), NM(4133), SITE(186860)); set(t282737, NM(2437), t282736, SITE(186862)); t282736; }); });
(void)({ const Value t282738 = self; invoke(t282738, NM(2586), SITE(186863), nullptr, uint32_t(0)); });
return undefined;
}
// function 178765
Value w21754(const Call& c) { Globals& G = *now_; (void)c;     const Value t282840 = listOf(c[0]); Value n3_113525 = element(t282840, 0.0); Value v_113526 = element(t282840, 1.0); 
return glue({TX(18377), ({ const Value t282841[] = {v_113526}; call(G.low8_5973, undefined, t282841, uint32_t(1)); }), TX(4876), n3_113525, TX(18378), Value(Jmax(3.0, Jround(num(v_113526)))), TX(18379)});
}
// pics 179156
Value w21804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283407 = ({ const Value t283405 = get(self, NM(349), SITE(187614)); ({ const Value t283406[] = {TX(18412)}; invoke(t283405, NM(2439), SITE(187615), t283406, uint32_t(1)); }); }); ({ const Value t283408[] = {Value(function(w21805, "", 1, {}, 2))}; invoke(t283407, NM(21), SITE(187616), t283408, uint32_t(1)); }); });
return undefined;
}
// w 179311
Value f21882(Value x_113785, Value y_113786, double lead_113775) { 
return (less(x_113785, y_113786, 1) ? TX(18524) : (less(x_113785, y_113786, 0) ? glue({TX(18525), ({ const Value t283988 = Value(std::fabs(lead_113775)); ({ const Value t283989[] = {Value(2.0)}; invoke(t283988, NM(194), SITE(188201), t283989, uint32_t(1)); }); }), TX(16443)}) : TX(18526)));
}
// under13 179623
Value w21970(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_6008, NM(1847), SITE(188733))) ? TX(2) : ({ const Value t284546 = ({ Value t284544; t284544 = get(({ const Value t284545 = G.place8_6011; if (t284545.none()) goto L284543; get(t284545, NM(391), SITE(188731)); }), NM(213), SITE(188732)); L284543: t284544; }); truthy(t284546) ? t284546 : TX(2); }));
}
// function 180695
Value w22066(const Call& c) { (void)c;     Value r_114101 = c[0]; 
return ({ const Value t285295 = r_114101; invoke(t285295, NM(1252), SITE(189487), nullptr, uint32_t(0)); });
}
// gearAuto 180897
Value w22109(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t285470 = !less(get(get(G.host3_5989, NM(979), SITE(189634)), NM(38), SITE(189635)), Value(0.0), 1); !t285470 ? Value(t285470) : get(G.S36_6008, NM(1812), SITE(189636)); }))) {
return call(G.down4_6161, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285471 = true; set(G.S36_6008, NM(1785), Value(t285471), SITE(189637)); t285471; });
(void)({ const Value t285472 = G.host3_5989; ({ const Value t285473[] = {TX(4969), made(SHAPE(67), {Value((less(get(get(G.host3_5989, NM(979), SITE(189638)), NM(38), SITE(189639)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t285472, NM(2386), SITE(189640), t285473, uint32_t(2)); }); });
return undefined;
}
// runs 181920
Value w22328(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t286594; t286594 = ({ const Value t286595 = get(G.S36_6008, NM(1847), SITE(190703)); if (t286595.none()) goto L286593; get(t286595, NM(2041), SITE(190704)); }); L286593: t286594; })) && less(get(get(G.host3_5989, NM(979), SITE(190705)), NM(2390), SITE(190706)), Value(0.0), 1)));
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w211, "germanyview.js:107 function"},
{(const void*)w228, "germanchurches.js:49 function"},
{(const void*)f277, "window.js:9 ink2"},
{(const void*)w373, "road.js:155 function"},
{(const void*)w475, "road.js:220 wires"},
{(const void*)f512, "roadfine.js:12 houses"},
{(const void*)f564, "roadsolid.js:9 steer"},
{(const void*)f571, "massif.js:7 peak"},
{(const void*)f573, "massif.js:18 skyline"},
{(const void*)w645, "figure.js:208 bucket"},
{(const void*)w738, "fauna.js:192 function"},
{(const void*)w773, "wildkin.js:18 draw"},
{(const void*)f822, "roadyard.js:53 fixed"},
{(const void*)w846, "stationroom.js:83 function"},
{(const void*)w851, "stationroom.js:92 function"},
{(const void*)f922, "restplace.js:21 restBack"}, {(const void*)w922, "restplace.js:21 restBack"},
{(const void*)w953, "restplace.js:50 function"},
{(const void*)f965, "restplace.js:67 fill"},
{(const void*)w1053, "stationlocal.js:94 function"},
{(const void*)g1103, "stationlocal.js:126 function"}, {(const void*)w1103, "stationlocal.js:126 function"},
{(const void*)g1212, "stationwild.js:25 function"}, {(const void*)w1212, "stationwild.js:25 function"},
{(const void*)g1310, "stationwild.js:63 function"}, {(const void*)w1310, "stationwild.js:63 function"},
{(const void*)g1328, "stationrest.js:35 toilet"}, {(const void*)w1328, "stationrest.js:35 toilet"},
{(const void*)g1337, "stationrest.js:48 function"}, {(const void*)w1337, "stationrest.js:48 function"},
{(const void*)g1399, "stationrest.js:74 function"}, {(const void*)w1399, "stationrest.js:74 function"},
{(const void*)g1445, "stationmoonrest.js:41 function"}, {(const void*)w1445, "stationmoonrest.js:41 function"},
{(const void*)g1459, "stationplays.js:26 pickup"}, {(const void*)w1459, "stationplays.js:26 pickup"},
{(const void*)g1461, "stationplays.js:30 idle"}, {(const void*)w1461, "stationplays.js:30 idle"},
{(const void*)w1526, "stationmoon.js:31 function"},
{(const void*)w1532, "stationmoon.js:33 function"},
{(const void*)g1538, "stationmoon.js:34 function"}, {(const void*)w1538, "stationmoon.js:34 function"},
{(const void*)w1544, "stationmoon.js:35 function"},
{(const void*)f1560, "stationway.js:42 beside2"},
{(const void*)w1679, "carart.js:1222 function"},
{(const void*)w1683, "carart.js:1234 function"},
{(const void*)f1697, "carart.js:1275 moto"},
{(const void*)f1761, "carart.js:1423 turned3"},
{(const void*)f1797, "cloudpaint.js:79 range"},
{(const void*)f1921, "groundwork.js:21 stones"},
{(const void*)w2035, "light.js:56 function"},
{(const void*)w2163, "roadview.js:450 function"},
{(const void*)f2164, "roadview.js:450 dim15"},
{(const void*)w2447, "roadview.js:631 function"},
{(const void*)w2484, "roadview.js:869 function"},
{(const void*)f2568, "nevadaview.js:127 fill"},
{(const void*)w2748, "africahouses.js:31 front"},
{(const void*)w2935, "asiaplaces.js:52 function"},
{(const void*)f2939, "asiaplaces.js:59 open11"},
{(const void*)f2989, "africaplaces.js:46 f3"},
{(const void*)f3028, "asiabazaar.js:43 shophouse"},
{(const void*)f3035, "floridaview.js:72 done2"},
{(const void*)f3053, "floridaview.js:117 at15"},
{(const void*)w3071, "floridaview.js:317 function"},
{(const void*)f3074, "floridaview.js:323 spread3"},
{(const void*)f3165, "moonlock.js:82 lockWord"}, {(const void*)w3165, "moonlock.js:82 lockWord"},
{(const void*)w3177, "moontown.js:143 function"},
{(const void*)w3240, "mooncity.js:107 function"},
{(const void*)f3293, "mooncity.js:143 t"},
{(const void*)w3343, "mooncity.js:211 function"},
{(const void*)f3347, "mooncity.js:212 cut3"},
{(const void*)f3349, "mooncity.js:214 want"},
{(const void*)f3406, "moonsky.js:85 flash2"},
{(const void*)w3439, "moonlockview.js:108 tone"},
{(const void*)w3446, "moonlockview.js:127 function"},
{(const void*)f3479, "dreamview.js:42 r"},
{(const void*)w3594, "japantokyo.js:101 function"},
{(const void*)f3667, "japantokyo.js:217 g"},
{(const void*)w3683, "japantokyo.js:232 function"},
{(const void*)f3864, "gorge.js:65 card"},
{(const void*)w3878, "gorge.js:83 function"},
{(const void*)f3910, "bridges.js:52 old2"},
{(const void*)w3929, "earth.js:47 function"},
{(const void*)w3953, "earth.js:77 function"},
{(const void*)w3990, "earth.js:99 function"},
{(const void*)w4092, "borewall.js:37 function"},
{(const void*)f4110, "fans.js:31 dk"},
{(const void*)f4159, "sites.js:335 oo"},
{(const void*)w4171, "sites.js:350 function"},
{(const void*)w4172, "sites.js:351 function"},
{(const void*)w4252, "form3.js:21 function"},
{(const void*)w4256, "form3.js:24 function"},
{(const void*)f4278, "form3.js:81 order"},
{(const void*)f4592, "tokyo.js:15 F6"}, {(const void*)w4592, "tokyo.js:15 F6"},
{(const void*)w4620, "cliffs.js:9 function"},
{(const void*)f4636, "wetland.js:24 W9"},
{(const void*)w4689, "skin.js:29 function"},
{(const void*)w4705, "solid.js:8 tone"},
{(const void*)w4724, "solid.js:20 inside"},
{(const void*)f4726, "solid.js:23 out10"},
{(const void*)w4753, "solid.js:47 function"},
{(const void*)f4809, "solid.js:78 d"},
{(const void*)f4872, "solid.js:138 nt"},
{(const void*)w4936, "traffic.js:351 function"},
{(const void*)f5128, "rival.js:22 untilStop"},
{(const void*)w5252, "builder.js:54 sellengine"},
{(const void*)w5263, "builder.js:69 ok"},
{(const void*)w5304, "story.js:532 function"},
{(const void*)w5348, "career.js:283 function"},
{(const void*)f5559, "career.js:934 firstRace"},
{(const void*)f5637, "shoprudy.js:43 frame3"},
{(const void*)w5665, "shopmarta.js:20 function"},
{(const void*)f5689, "shopunder.js:31 oil2"},
{(const void*)w5706, "shopunder.js:47 function"},
{(const void*)w5739, "shopollie.js:70 function"},
{(const void*)f5847, "shophome.js:53 hang2"},
{(const void*)w6102, "shoppaint.js:44 view"},
{(const void*)w6130, "shopacts.js:39 function"},
{(const void*)w6157, "shopacts.js:73 at"},
{(const void*)w6205, "shopacts.js:162 function"},
{(const void*)w6233, "shopdeal.js:9 function"},
{(const void*)w6483, "units.js:18 v"},
{(const void*)w6514, "draw.js:70 firm"},
{(const void*)w6595, "draw.js:245 function"},
{(const void*)w6643, "draw.js:326 setCar"},
{(const void*)w6810, "dials2.js:351 function"},
{(const void*)f6879, "dials.js:46 W9"},
{(const void*)w6898, "dials.js:85 lin"},
{(const void*)w7061, "dials.js:398 back"},
{(const void*)w7193, "clocks.js:27 S"},
{(const void*)w7231, "clocks.js:206 large"},
{(const void*)w7249, "clocks.js:216 tank"},
{(const void*)f7685, "germanydom.js:6 mat5"}, {(const void*)w7685, "germanydom.js:6 mat5"},
{(const void*)w7690, "germanydom.js:11 spikes"},
{(const void*)w7697, "germanydom.js:21 function"},
{(const void*)w7799, "pumproofs.js:72 plane"},
{(const void*)w7817, "germanystation.js:55 shop"},
{(const void*)w7843, "germanystation.js:95 function"},
{(const void*)f7903, "alpsview.js:85 top3"},
{(const void*)w8054, "germanysights.js:186 function"},
{(const void*)w8146, "germanyregions.js:7 dusk"},
{(const void*)w8170, "germanylittles.js:7 umbrella"},
{(const void*)w8263, "road.js:7 function"},
{(const void*)w8289, "loads.js:10 again2"},
{(const void*)w8310, "loads.js:28 leaf"},
{(const void*)w8316, "loads.js:33 has3"},
{(const void*)w8429, "roadfast.js:63 function"},
{(const void*)w8478, "roadclose.js:80 do"},
{(const void*)w8559, "roadhand.js:40 strip"},
{(const void*)w8697, "figure.js:25 lick"},
{(const void*)w8725, "figure.js:54 fan"},
{(const void*)w8787, "figure.js:116 shiver"},
{(const void*)w8788, "figure.js:117 dustoff"},
{(const void*)w8846, "wildkin.js:92 iguanaReady"},
{(const void*)w8868, "nature.js:6 lin"},
{(const void*)f8938, "roadyard.js:64 at15"},
{(const void*)w9045, "roadstop.js:98 shop"},
{(const void*)g9176, "stationplays.js:79 function"}, {(const void*)w9176, "stationplays.js:79 function"},
{(const void*)w9230, "stationplays.js:112 function"},
{(const void*)g9244, "stationplays.js:119 function"}, {(const void*)w9244, "stationplays.js:119 function"},
{(const void*)w9257, "stationplays.js:127 function"},
{(const void*)w9275, "stationlife.js:25 constructor"},
{(const void*)w9310, "stationlife.js:92 half"},
{(const void*)w9401, "stationlife.js:195 behind"},
{(const void*)w9432, "stationlife.js:229 toner"},
{(const void*)w9525, "roadsky.js:71 hang"},
{(const void*)w9580, "carforms.js:378 formsOf"},
{(const void*)w9660, "carart.js:1320 panes2"},
{(const void*)w9661, "carart.js:1320 one"},
{(const void*)w9674, "carart.js:1330 function"},
{(const void*)w9747, "shopthings.js:1 engineSize"},
{(const void*)w9806, "roadage.js:59 function"},
{(const void*)w9943, "cloudpaint.js:178 function"},
{(const void*)w10081, "wild.js:92 function"},
{(const void*)f10108, "wild.js:145 xAt"},
{(const void*)w10344, "outside.js:10 function"},
{(const void*)w10355, "roaddust.js:7 dustOf"},
{(const void*)w10356, "roaddust.js:16 constructor"},
{(const void*)f10474, "roadview.js:135 at15"},
{(const void*)w10536, "alpssights.js:42 watercastle"},
{(const void*)w10565, "alpssights.js:87 skijump"},
{(const void*)w10601, "alpsvillage.js:19 lift"},
{(const void*)f10612, "alpsvillage.js:50 h4"},
{(const void*)w10746, "alpslittles.js:51 milkbench"},
{(const void*)w10895, "nevadaview.js:240 function"},
{(const void*)w11121, "nevadasights.js:36 function"},
{(const void*)f11147, "nevadasights.js:62 of3"},
{(const void*)w11150, "nevadasights.js:66 volcano"},
{(const void*)w11160, "nevadasights.js:79 function"},
{(const void*)w11169, "nevadasights.js:90 shorecamp"},
{(const void*)w11190, "nevadasights.js:114 function"},
{(const void*)w11233, "nevadasights.js:161 farmhouse"},
{(const void*)w11371, "nevadalittles.js:164 farmstand"},
{(const void*)f11415, "nevadacity.js:51 leg3"},
{(const void*)f11445, "nevadacity.js:110 h4"},
{(const void*)w11450, "nevadacity.js:121 rafts"},
{(const void*)w11481, "africaplants.js:8 far3"},
{(const void*)w11586, "africalittles.js:43 each"},
{(const void*)w11607, "africalittles.js:56 function"},
{(const void*)w11662, "africaview.js:10 dam"},
{(const void*)w11715, "africaview.js:60 pitch"},
{(const void*)w11736, "africaview.js:79 shipwreck"},
{(const void*)w11836, "africamarket.js:43 function"},
{(const void*)w11843, "africamarket.js:56 behind4"},
{(const void*)w11892, "asiaview.js:48 banyan"},
{(const void*)w12005, "asiaview.js:342 egrets"},
{(const void*)w12076, "asiaplaces.js:164 function"},
{(const void*)w12109, "asiaplaces.js:199 function"},
{(const void*)f12395, "asiabazaar.js:52 r"},
{(const void*)w12398, "asiabazaar.js:53 function"},
{(const void*)w12457, "asia.js:59 species"},
{(const void*)w12471, "asia.js:150 function"},
{(const void*)w12610, "floridaview.js:246 jogger"},
{(const void*)w12929, "florida.js:81 function"},
{(const void*)w12949, "florida.js:154 function"},
{(const void*)w12959, "moonlock.js:23 rest"},
{(const void*)w13013, "moonstamp.js:50 roofing"},
{(const void*)w13147, "mooncity.js:8 flow"},
{(const void*)f13172, "mooncity.js:76 r"},
{(const void*)w13230, "moonlockview.js:13 seen"},
{(const void*)w13381, "dreamview.js:125 greenhouse"},
{(const void*)w13448, "japankit.js:17 bare"},
{(const void*)w13470, "japankit.js:71 chigi"},
{(const void*)w13572, "japantowns.js:7 lattice2"},
{(const void*)w13671, "japanplaces.js:85 skihill"},
{(const void*)w13756, "japanlittles.js:90 yukatas"},
{(const void*)w13795, "japanlittles.js:130 deers"},
{(const void*)f13829, "japancars.js:37 mat5"},
{(const void*)w13844, "japanview.js:37 behind"},
{(const void*)w13873, "japan.js:35 function"},
{(const void*)w13891, "japan.js:94 species"},
{(const void*)w13931, "stamps.js:24 function"},
{(const void*)w13991, "earth.js:8 mixc6"},
{(const void*)w14069, "gallery.js:4 dim5"},
{(const void*)f14117, "rails.js:77 wheels2"},
{(const void*)f14118, "rails.js:77 panes5"},
{(const void*)w14140, "sites.js:19 constructor"},
{(const void*)w14180, "sites.js:71 turn"},
{(const void*)w14249, "sites.js:153 curb"},
{(const void*)w14271, "sites.js:213 build"},
{(const void*)f14290, "sites.js:234 hut8"},
{(const void*)w14424, "moon.js:67 RING"},
{(const void*)f14503, "moon.js:130 at15"},
{(const void*)w14572, "moon.js:161 function"},
{(const void*)w14656, "form3.js:9 span22"},
{(const void*)w14678, "form3.js:96 put"},
{(const void*)w14818, "scene.js:41 dry"},
{(const void*)w14834, "scene.js:63 wall"},
{(const void*)w14932, "scene.js:199 function"},
{(const void*)w15040, "scene.js:293 function"},
{(const void*)w15065, "scene.js:336 function"},
{(const void*)w15068, "scene.js:341 function"},
{(const void*)w15212, "skin.js:6 soft8"},
{(const void*)w15324, "traffic.js:218 back"},
{(const void*)w15382, "traffic.js:294 first"},
{(const void*)w15496, "traffic.js:501 back"},
{(const void*)w15526, "traffic.js:551 rear"},
{(const void*)w15535, "traffic.js:570 function"},
{(const void*)w15540, "traffic.js:583 back"},
{(const void*)w15557, "traffic.js:612 back"},
{(const void*)w15563, "traffic.js:618 front"},
{(const void*)w15633, "eight.js:16 ring4"},
{(const void*)w15653, "eight.js:251 front"},
{(const void*)w15660, "eight.js:324 front"},
{(const void*)f15696, "v12.js:70 vent6"},
{(const void*)w15986, "cars3.js:125 front"},
{(const void*)w16039, "cars2.js:168 front"},
{(const void*)w16102, "hoods.js:13 raise"},
{(const void*)w16182, "out.js:6 dot2"},
{(const void*)w16251, "maker.js:15 function"},
{(const void*)w16323, "herd.js:32 paint"},
{(const void*)w16348, "moonview.js:51 waits"},
{(const void*)w16428, "others.js:19 constructor"},
{(const void*)w16497, "view.js:5 canAhead"},
{(const void*)w16660, "young.js:39 door"},
{(const void*)w16738, "cab.js:6 sheet6"},
{(const void*)w16831, "scene.js:87 function"},
{(const void*)w16835, "scene.js:87 function"},
{(const void*)w16996, "scene.js:632 at15"},
{(const void*)w17020, "crash.js:9 hex11"},
{(const void*)w17064, "ride.js:5 warm14"},
{(const void*)w17069, "ride.js:13 rest"},
{(const void*)w17216, "garage.js:39 function"},
{(const void*)w17396, "surroundlife.js:29 function"},
{(const void*)w17488, "surroundlife.js:126 function"},
{(const void*)w17506, "surroundlife.js:145 function"},
{(const void*)w17569, "surroundlife.js:206 function"},
{(const void*)w17573, "surroundlife.js:206 run6"},
{(const void*)w17773, "surround.js:222 function"},
{(const void*)w17884, "station.js:142 function"},
{(const void*)w17950, "radio.js:34 function"},
{(const void*)w17953, "radio.js:38 air"},
{(const void*)g17991, "announcer.js:56 take3"}, {(const void*)w17991, "announcer.js:56 take3"},
{(const void*)w18044, "announcer.js:103 function"},
{(const void*)w18120, "stage.js:119 function"},
{(const void*)f18245, "venue.js:156 Y"},
{(const void*)w18367, "tour.js:93 drink"},
{(const void*)w18435, "tour.js:239 function"},
{(const void*)w18464, "jpg.js:33 take"},
{(const void*)f18482, "hello.js:30 $2"},
{(const void*)w18524, "hello.js:91 gauge"},
{(const void*)w18534, "pad.js:26 constructor"},
{(const void*)w18728, "story.js:277 ask"},
{(const void*)w18822, "story.js:435 only"},
{(const void*)w18865, "story.js:514 function"},
{(const void*)w18888, "career.js:77 carName"},
{(const void*)w18969, "career.js:254 toRace"},
{(const void*)w18973, "career.js:274 function"},
{(const void*)w19063, "career.js:488 ok"},
{(const void*)w19115, "career.js:501 function"},
{(const void*)w19194, "career.js:592 sponsor"},
{(const void*)w19236, "career.js:639 finalPrice"},
{(const void*)w19253, "career.js:666 skyText"},
{(const void*)w19262, "career.js:692 function"},
{(const void*)w19276, "career.js:818 gapText"},
{(const void*)w19291, "career.js:908 summary"},
{(const void*)w19458, "career.js:1065 scene"},
{(const void*)w19473, "careerrun.js:18 function"},
{(const void*)w19554, "shoprudy.js:65 function"},
{(const void*)w19586, "shopmarta.js:1 still"},
{(const void*)w19706, "shopollie.js:7 function"},
{(const void*)w19723, "shopollie.js:42 function"},
{(const void*)w19770, "shopollie.js:109 function"},
{(const void*)w19851, "shopollie.js:191 function"},
{(const void*)w19873, "shophome.js:1 host"},
{(const void*)w19934, "shopdrive.js:70 lift5"},
{(const void*)w20018, "shophome.js:104 things19"},
{(const void*)w20070, "shophome.js:146 function"},
{(const void*)w20083, "shopshed.js:5 lift"},
{(const void*)w20149, "shopshed.js:101 function"},
{(const void*)w20263, "shoplife.js:23 function"},
{(const void*)w20283, "shoplife.js:28 function"},
{(const void*)w20354, "shoplife.js:52 function"},
{(const void*)w20362, "shoplife.js:56 function"},
{(const void*)w20462, "shop.js:30 function"},
{(const void*)w20635, "shopdeal.js:55 function"},
{(const void*)w20730, "firstplaces.js:15 sky"},
{(const void*)w20775, "firstplaces.js:104 box"},
{(const void*)w20800, "firstplaces.js:142 box"},
{(const void*)f20860, "firstevening.js:89 at15"},
{(const void*)w20897, "firstevening.js:166 key"},
{(const void*)w20925, "firstevening.js:185 paper"},
{(const void*)w20966, "tin.js:63 function"},
{(const void*)w21019, "lastweek.js:52 function"},
{(const void*)w21127, "weekcard.js:111 function"},
{(const void*)w21142, "weekcard.js:120 function"},
{(const void*)w21183, "weekcard.js:147 live"},
{(const void*)w21223, "weekcard.js:175 function"},
{(const void*)w21302, "storyart.js:36 tower5"},
{(const void*)f21305, "storyart.js:37 at15"},
{(const void*)w21468, "storyart.js:137 launch"},
{(const void*)w21575, "storyart.js:194 live"},
{(const void*)w21598, "storyart.js:202 function"},
{(const void*)w21672, "storyart.js:228 function"},
{(const void*)w21730, "storyview.js:56 keys"},
{(const void*)w21754, "careerview.js:65 function"},
{(const void*)w21804, "careerview.js:136 pics"},
{(const void*)f21882, "careerview.js:209 w"},
{(const void*)w21970, "main.js:38 under13"},
{(const void*)w22066, "main.js:269 function"},
{(const void*)w22109, "main.js:295 gearAuto"},
{(const void*)w22328, "main.js:483 runs"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
