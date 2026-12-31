#include "game.hpp"
// h4 9009
Value f17(double e_7762, Value seed2_7748, Value id_7749, Value i_7756) { Globals& G = *now_; 
return ({ const Value t217[] = {seed2_7748, Value((970.0 + e_7762)), id_7749, i_7756}; call(G.hash_260, undefined, t217, uint32_t(4)); });
}
// streets 9936
Value f34(Value w_7855, Value a2_7856, Value b_7857) { Globals& G = *now_; 
Value out10_7858 = Value(array());
if (truthy(get(w_7855, NM(131), SITE(296)))) {
return out10_7858;
}
if (!truthy(get(get(w_7855, NM(79), SITE(297)), NM(132), SITE(298)))) {
{
for (Walk t394(({ const Value t395 = w_7855; ({ const Value t396[] = {a2_7856, b_7857, TX(79)}; invoke(t395, NM(75), SITE(299), t396, uint32_t(3)); }); })); t394.next();) { Value t_7859 = t394.now();
if (!truthy(get(t_7859, NM(133), SITE(300)))) {
{
const Value t397 = listOf(f33(w_7855, t_7859)); Value p_7860 = element(t397, 0.0); Value q2_7861 = element(t397, 1.0);
if ((less(q2_7861, a2_7856, 1) && less(p_7860, b_7857, 0))) {
(void)({ const Value t398 = out10_7858; ({ const Value t399[] = {made(SHAPE(3), {p_7860, q2_7861, get(get(({ const Value t400 = w_7855; ({ const Value t401[] = {Value((num(add(p_7860, q2_7861)) / 2.0))}; invoke(t400, NM(126), SITE(301), t401, uint32_t(1)); }); }), NM(129), SITE(302)), NM(130), SITE(303)), listed({Value(false), Value(false)})})}; invoke(t398, NM(2), SITE(304), t399, uint32_t(1)); }); });
}
}
}
}
return out10_7858;
}
}
{ Value X_7862 = a2_7856; double n3_7863 = 0.0;
for (; (less(X_7862, b_7857, 0) && (n3_7863 < 20.0)); (n3_7863 = (n3_7863 + 1.0))) {
{
Value c2_7864 = ({ const Value t403 = w_7855; ({ const Value t404[] = {X_7862}; invoke(t403, NM(126), SITE(305), t404, uint32_t(1)); }); }); Value m3_7865 = (truthy(({ const Value t407 = get(get(c2_7864, NM(129), SITE(308)), NM(138), SITE(309)); !truthy(t407) ? t407 : get(get(c2_7864, NM(129), SITE(310)), NM(130), SITE(311)); })) ? ({ const Value t405[] = {w_7855, Value((num(({ Value t406 = get(c2_7864, NM(137), SITE(306)); add(t406, get(c2_7864, NM(76), SITE(307))); })) / 2.0))}; call(G.lookOf_392, undefined, t405, uint32_t(2)); }) : null);
if (truthy(m3_7865)) {
{
Value G17_7866 = ({ const Value t408[] = {get(m3_7865, NM(130), SITE(312))}; call(G.lotOf_391, undefined, t408, uint32_t(1)); }); Value p_7867 = (truthy(get(m3_7865, NM(139), SITE(315))) ? Value((num(G17_7866) * Jround((num(get(m3_7865, NM(134), SITE(313))) / num(G17_7866))))) : get(m3_7865, NM(134), SITE(314))); Value q2_7868 = (truthy(get(m3_7865, NM(81), SITE(318))) ? Value((num(G17_7866) * Jround((num(get(m3_7865, NM(135), SITE(316))) / num(G17_7866))))) : get(m3_7865, NM(135), SITE(317)));
if ((less(q2_7868, a2_7856, 1) && less(p_7867, b_7857, 0))) {
(void)({ const Value t409 = out10_7858; ({ const Value t410[] = {made(SHAPE(3), {p_7867, q2_7868, get(m3_7865, NM(130), SITE(319)), listed({get(m3_7865, NM(139), SITE(320)), get(m3_7865, NM(81), SITE(321))})})}; invoke(t409, NM(2), SITE(322), t410, uint32_t(1)); }); });
}
}
}
(void)(X_7862 = add(get(c2_7864, NM(76), SITE(323)), Value(0.5)));
}
} }
return out10_7858;
}
// has10 12878
bool f217(double i_9319, Value N8_9304, Value land2_9310, Value i0_9303, Value dx_9306, Value world_9311) { 
return ((less(Value(i_9319), N8_9304, 0) && less(({ const Value t2680 = land2_9310; ({ const Value t2681[] = {Value((num(add(i0_9303, Value(i_9319))) * num(dx_9306)))}; invoke(t2680, NM(64), SITE(1782), t2681, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2682 = world_9311; ({ const Value t2683[] = {Value((num(add(i0_9303, Value(i_9319))) * num(dx_9306))), Value(function(w218, "", 1, {}, 2))}; invoke(t2682, NM(334), SITE(1783), t2683, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 20750
Value w371(const Call& c) { (void)c;   const Value high4_10240 = c.fn->held_()[0]; const double y_10469 = num(c.fn->held_()[1]); const Value humps_10238 = c.fn->held_()[2]; const double m3_10229 = num(c.fn->held_()[3]); const Value X_10227 = c.fn->held_()[4]; const Value E2_10235 = c.fn->held_()[5]; const Value H6_10233 = c.fn->held_()[6]; const Value G17_10234 = c.fn->held_()[7];  Value u_10471 = c[0]; 
return Value(std::fabs(num(element(f338(add(Value(y_10469), u_10471), humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 1.0))));
}
// function 20815
Value w390(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_10511 = c.fn->held_()[0]; const Value z0_10508 = c.fn->held_()[1]; const Value z1_10509 = c.fn->held_()[2]; Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_10505 = c.fn->held_()[4]; const Value was_10513 = c.fn->held_()[5]; const Value what_10507 = c.fn->held_()[6]; const Value put7_10506 = c.fn->held_()[7];  Value q2_10527 = c[0]; Value i_10528 = c[1]; 
Value x_10529 = ({ Value t5292 = get(q2_10527, NM(7), SITE(3365)); add(t5292, Value(({ double t5291 = (less(f384(0.0, i_10528, seed2_10140, out10_10505), Value(0.5), 0) ? (-1.0) : 1.0); (t5291 * (44.0 + (24.0 * num(f384(1.0, i_10528, seed2_10140, out10_10505))))); }))); });
if (truthy(({ const bool t5293 = less(f384(2.0, i_10528, seed2_10140, out10_10505), by3_10511, 0); !t5293 ? Value(t5293) : f385(x_10529, 40.0, out10_10505, was_10513, what_10507); }))) {
(void)f388(x_10529, ({ const Value t5294[] = {Value(({ double t5295 = (num(get(q2_10527, NM(146), SITE(3366))) - 12.0); (t5295 - (24.0 * num(f384(3.0, i_10528, seed2_10140, out10_10505)))); })), z0_10508, z1_10509}; call(G.clamp4_256, undefined, t5294, uint32_t(3)); }), 4.0, i_10528, was_10513, put7_10506, what_10507, seed2_10140, out10_10505);
}
return undefined;
}
// joints 20437
Value f416(Value j_10618, Box* levels_10151, Box* wished_10164, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140) { 
return f395(levels_10151->v, j_10618, Value(function(w417, "", 0, {j_10618, Value(reinterpret_cast<uint64_t>(wished_10164), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0)}, 2)), 8.0);
}
// owner 20459
Value f432(Value j_10651, Value key7_10652, Box* owners_10167, Box* seed2_10140, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144) { 
return ({ Value t5475 = add(j_10651, key7_10652); f395(owners_10167->v, t5475, Value(function(w433, "", 0, {j_10651, key7_10652, Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0)}, 2)), 900.0); });
}
// function 21745
Value w519(const Call& c) { (void)c;     Value p_11161 = c[0]; 
return element(p_11161, 0.0);
}
// function 22682
Value w538(const Call& c) { (void)c;     Value f3_11389 = c[0]; 
return Value(equal(get(f3_11389, NM(57), SITE(4133)), TX(305)));
}
// tube2 23413
Value f559(Value c2_11605, Value q2_11606, Value A3_11607, Value tone3_11608, bool fine_11609) { Globals& G = *now_; 
const Value t6949 = q2_11606; needObject(t6949); Value r_11610 = get(t6949, NM(165), SITE(4379)); Value l_11611 = get(t6949, NM(210), SITE(4380)); Value M7_11612 = ({ Value t6950 = G.METAL_958; element(t6950, get(q2_11606, NM(57), SITE(4381))); }); Value n3_11613 = lengthOf(l_11611, SITE(4382));
(void)({ const Value t6951 = c2_11605; invoke(t6951, NM(35), SITE(4383), nullptr, uint32_t(0)); });
(void)({ const Value t6952 = A3_11607; set(c2_11605, NM(30), t6952, SITE(4384)); t6952; });
(void)({ const Value t6953 = TX(109); set(c2_11605, NM(183), t6953, SITE(4385)); t6953; });
(void)({ const Value t6954 = (equal(get(q2_11606, NM(57), SITE(4386)), TX(78)) ? TX(109) : TX(338)); set(c2_11605, NM(184), t6954, SITE(4387)); t6954; });

(void)({ double t6955 = (2.0 * num(r_11610)); f561(0.0, t6955, element(M7_11612, 0.0), MISSING, A3_11607, c2_11605, tone3_11608, l_11611, n3_11613); });
(void)({ double t6956 = (num(r_11610) * 0.22); double t6957 = (1.5 * num(r_11610)); f561(t6956, t6957, element(M7_11612, 1.0), 0.55, A3_11607, c2_11605, tone3_11608, l_11611, n3_11613); });
(void)({ double t6958 = (num(r_11610) * 0.34); double t6959 = (1.15 * num(r_11610)); f561(t6958, t6959, element(M7_11612, 1.0), MISSING, A3_11607, c2_11605, tone3_11608, l_11611, n3_11613); });
(void)({ double t6960 = (num(r_11610) * 0.5); double t6961 = (0.62 * num(r_11610)); f561(t6960, t6961, element(M7_11612, 2.0), 0.55, A3_11607, c2_11605, tone3_11608, l_11611, n3_11613); });
(void)({ double t6962 = (num(r_11610) * 0.54); double t6963 = (0.3 * num(r_11610)); f561(t6962, t6963, element(M7_11612, 2.0), MISSING, A3_11607, c2_11605, tone3_11608, l_11611, n3_11613); });
if (fine_11609) {
(void)({ double t6964 = ((-num(r_11610)) * 0.74); double t6965 = (0.24 * num(r_11610)); f561(t6964, t6965, element(M7_11612, 3.0), MISSING, A3_11607, c2_11605, tone3_11608, l_11611, n3_11613); });
}
if (!equal(get(q2_11606, NM(57), SITE(4388)), TX(78))) {
{
const Value t6966 = listOf(element(l_11611, (num(n3_11613) - 1.0))); Value x_11622 = element(t6966, 0.0); Value y_11623 = element(t6966, 1.0);
(void)({ const Value t6967 = A3_11607; set(c2_11605, NM(30), t6967, SITE(4389)); t6967; });
(void)({ const Value t6971 = ({ const Value t6968[] = {({ const Value t6969 = c2_11605; ({ const Value t6970[] = {Value(0.0), add(y_11623, Value((num(r_11610) * 1.1))), Value(0.0), Value((num(y_11623) - (num(r_11610) * 1.1)))}; invoke(t6969, NM(300), SITE(4390), t6970, uint32_t(4)); }); }), get(G.METAL_958, NM(614), SITE(4391)), tone3_11608}; call(G.round4_959, undefined, t6968, uint32_t(3)); }); set(c2_11605, NM(27), t6971, SITE(4392)); t6971; });
(void)({ const double t6972 = (num(A3_11607) * 0.8); set(c2_11605, NM(30), Value(t6972), SITE(4393)); t6972; });
(void)({ const Value t6973 = c2_11605; invoke(t6973, NM(186), SITE(4394), nullptr, uint32_t(0)); });
(void)({ const Value t6974 = c2_11605; ({ const Value t6975[] = {x_11622, y_11623, Value((num(r_11610) * 0.34)), Value((num(r_11610) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6974, NM(187), SITE(4395), t6975, uint32_t(7)); }); });
(void)({ const Value t6976 = c2_11605; invoke(t6976, NM(188), SITE(4396), nullptr, uint32_t(0)); });
(void)({ const Value t6977 = A3_11607; set(c2_11605, NM(30), t6977, SITE(4397)); t6977; });
(void)({ const Value t6979 = ({ const Value t6978[] = {TX(339)}; call(tone3_11608, undefined, t6978, uint32_t(1)); }); set(c2_11605, NM(27), t6979, SITE(4398)); t6979; });
(void)({ const Value t6980 = c2_11605; invoke(t6980, NM(186), SITE(4399), nullptr, uint32_t(0)); });
(void)({ const Value t6981 = c2_11605; ({ const Value t6982[] = {Value((num(x_11622) - (num(r_11610) * 0.06))), y_11623, Value((num(r_11610) * 0.22)), Value((num(r_11610) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6981, NM(187), SITE(4400), t6982, uint32_t(7)); }); });
(void)({ const Value t6983 = c2_11605; invoke(t6983, NM(188), SITE(4401), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6984 = c2_11605; invoke(t6984, NM(40), SITE(4402), nullptr, uint32_t(0)); });
return undefined;
}
// function 26540
Value w643(const Call& c) { (void)c;   const Value p_12052 = c.fn->held_()[0]; const Value tone3_12062 = c.fn->held_()[1]; const Value ctx_12044 = c.fn->held_()[2];  Value c2_12167 = c[0]; Value n3_12168 = c[1]; 
return ({ const Value t8253 = element(p_12052, add(TX(223), n3_12168)); !truthy(t8253) ? t8253 : ({ ({ const Value t8249 = ({ const Value t8248[] = {c2_12167}; call(tone3_12062, undefined, t8248, uint32_t(1)); }); set(ctx_12044, NM(185), t8249, SITE(5353)); t8249; }); ({ const double t8250 = 1.5; set(ctx_12044, NM(189), Value(t8250), SITE(5354)); t8250; }); (({ const Value t8251 = ctx_12044; ({ const Value t8252[] = {element(p_12052, add(TX(223), n3_12168))}; invoke(t8251, NM(190), SITE(5355), t8252, uint32_t(1)); }); })); }); });
}
// glasses 27860
Value f694(Value c2_12519, Value q2_12520, Value T5_12521, Value o_12522) { Globals& G = *now_; 
if (!truthy(({ const Value t9496[] = {q2_12520}; call(G.glazed_1030, undefined, t9496, uint32_t(1)); }))) {
return undefined;
}
const Value t9498 = listOf(({ const Value t9497 = get(q2_12520, NM(292), SITE(6250)); truthy(t9497) ? t9497 : listed({Value(0.0), Value(0.0)}); })); Value x_12523 = element(t9498, 0.0); Value y_12524 = element(t9498, 1.0); const Value t9500 = listOf(({ const Value t9499 = get(q2_12520, NM(669), SITE(6251)); truthy(t9499) ? t9499 : listed({Value(0.0), Value(0.0)}); })); Value a2_12525 = element(t9500, 0.0); Value b_12526 = element(t9500, 1.0); bool old3_12527 = less(get(q2_12520, NM(460), SITE(6252)), Value(2.2), 1); Value e_12528 = ({ const Value t9501[] = {Value(0.3), Value(((num(get(q2_12520, NM(720), SITE(6253))) - num(x_12523)) + 0.01))}; call(G.min_1013, undefined, t9501, uint32_t(2)); });
(void)({ const Value t9502 = c2_12519; invoke(t9502, NM(35), SITE(6254), nullptr, uint32_t(0)); });
(void)({ const Value t9503 = c2_12519; ({ const Value t9504[] = {get(q2_12520, NM(135), SITE(6255))}; invoke(t9503, NM(322), SITE(6256), t9504, uint32_t(1)); }); });
if (truthy(get(q2_12520, NM(292), SITE(6257)))) {
{
(void)({ const Value t9506 = ({ const Value t9505[] = {TX(566)}; call(T5_12521, undefined, t9505, uint32_t(1)); }); set(c2_12519, NM(27), t9506, SITE(6258)); t9506; });
(void)({ const Value t9507 = c2_12519; invoke(t9507, NM(186), SITE(6259), nullptr, uint32_t(0)); });
(void)({ const Value t9508 = c2_12519; ({ const Value t9509[] = {add(x_12523, e_12528), add(y_12524, Value(0.1))}; invoke(t9508, NM(193), SITE(6260), t9509, uint32_t(2)); }); });
(void)({ const Value t9510 = c2_12519; ({ const Value t9511[] = {Value((num(x_12523) - (old3_12527 ? 0.1 : 0.27))), add(y_12524, Value(0.085))}; invoke(t9510, NM(192), SITE(6261), t9511, uint32_t(2)); }); });
(void)({ const Value t9512 = c2_12519; ({ const Value t9513[] = {Value((num(x_12523) - (old3_12527 ? 0.1 : 0.16))), Value((num(y_12524) - 0.09))}; invoke(t9512, NM(192), SITE(6262), t9513, uint32_t(2)); }); });
(void)({ const Value t9514 = c2_12519; ({ const Value t9515[] = {add(x_12523, e_12528), Value((num(y_12524) - 0.1))}; invoke(t9514, NM(192), SITE(6263), t9515, uint32_t(2)); }); });
(void)({ const Value t9516 = c2_12519; invoke(t9516, NM(188), SITE(6264), nullptr, uint32_t(0)); });
(void)({ const Value t9518 = (truthy(get(o_12522, NM(282), SITE(6265))) ? TX(567) : ({ const Value t9517[] = {TX(568)}; call(T5_12521, undefined, t9517, uint32_t(1)); })); set(c2_12519, NM(27), t9518, SITE(6266)); t9518; });
(void)({ const Value t9519 = c2_12519; invoke(t9519, NM(186), SITE(6267), nullptr, uint32_t(0)); });
(void)({ const Value t9520 = c2_12519; ({ const Value t9521[] = {add(x_12523, e_12528), add(y_12524, Value(0.075))}; invoke(t9520, NM(193), SITE(6268), t9521, uint32_t(2)); }); });
(void)({ const Value t9522 = c2_12519; ({ const Value t9523[] = {Value((num(x_12523) - (old3_12527 ? 0.07 : 0.2))), add(y_12524, Value(0.06))}; invoke(t9522, NM(192), SITE(6269), t9523, uint32_t(2)); }); });
(void)({ const Value t9524 = c2_12519; ({ const Value t9525[] = {Value((num(x_12523) - (old3_12527 ? 0.07 : 0.13))), Value((num(y_12524) - 0.062))}; invoke(t9524, NM(192), SITE(6270), t9525, uint32_t(2)); }); });
(void)({ const Value t9526 = c2_12519; ({ const Value t9527[] = {add(x_12523, e_12528), Value((num(y_12524) - 0.075))}; invoke(t9526, NM(192), SITE(6271), t9527, uint32_t(2)); }); });
(void)({ const Value t9528 = c2_12519; invoke(t9528, NM(188), SITE(6272), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12520, NM(669), SITE(6273)))) {
{
(void)({ const Value t9530 = ({ const Value t9529[] = {(truthy(get(o_12522, NM(670), SITE(6274))) ? TX(569) : TX(570))}; call(T5_12521, undefined, t9529, uint32_t(1)); }); set(c2_12519, NM(27), t9530, SITE(6275)); t9530; });
(void)({ const Value t9531 = c2_12519; ({ const Value t9532[] = {Value((num(a2_12525) - 0.1)), Value((num(b_12526) - 0.14)), Value((0.1 + (old3_12527 ? 0.07 : 0.15))), Value(0.28)}; invoke(t9531, NM(46), SITE(6276), t9532, uint32_t(4)); }); });
(void)({ const Value t9534 = ({ const Value t9533[] = {TX(571)}; call(T5_12521, undefined, t9533, uint32_t(1)); }); set(c2_12519, NM(27), t9534, SITE(6277)); t9534; });
(void)({ const Value t9535 = c2_12519; ({ const Value t9536[] = {Value((num(a2_12525) - 0.1)), add(b_12526, Value(0.06)), Value((0.1 + (old3_12527 ? 0.07 : 0.15))), Value(0.06)}; invoke(t9535, NM(46), SITE(6278), t9536, uint32_t(4)); }); });
}
}
(void)({ const Value t9537 = c2_12519; invoke(t9537, NM(40), SITE(6279), nullptr, uint32_t(0)); });
return undefined;
}
// alone 33422
Value f774(Value f4_13273, Box* few2_13220, Value got_13221, Value c2_13194, bool big4_13207, double w_13201, Value line9_13204) { 
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
bool k2_13274 = truthy(few2_13220->v);
(void)(few2_13220->v = Value(false));
(void)call(f4_13273, undefined, nullptr, uint32_t(0));
(void)(few2_13220->v = Value(k2_13274));
return undefined;
}
// go4 33553
Value f787(Value l_13317, double W9_13318, Value col_13319, Value c2_13194) { 
(void)({ const Value t11449 = c2_13194; invoke(t11449, NM(186), SITE(7803), nullptr, uint32_t(0)); });
(void)({ const Value t11450 = l_13317; ({ const Value t11451[] = {Value(function(w788, "", 2, {c2_13194}, 2))}; invoke(t11450, NM(21), SITE(7804), t11451, uint32_t(1)); }); });
(void)({ const Value t11452 = col_13319; set(c2_13194, NM(185), t11452, SITE(7805)); t11452; });
(void)({ const double t11453 = W9_13318; set(c2_13194, NM(189), Value(t11453), SITE(7806)); t11453; });
(void)({ const Value t11454 = c2_13194; invoke(t11454, NM(190), SITE(7807), nullptr, uint32_t(0)); });
return undefined;
}
// flowers 34058
Value w847(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ Value t11976 = listed({listed({x_13370, Value((num(y_13371) - 0.12))}), listed({add(x_13370, Value(0.04)), add(y_13371, Value(0.12))})}); f797(t11976, 0.03, ({ const Value t11975[] = {TX(735)}; call(tint4_13362, undefined, t11975, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
for (Walk t11977(listed({listed({Value(0.0), Value(0.16), TX(736)}), listed({Value(0.07), Value(0.2), TX(737)}), listed({Value(0.12), Value(0.13), TX(736)}), listed({Value(0.05), Value(0.12), TX(738)})})); t11977.next();) { const Value t11978 = listOf(t11977.now()); Value a2_13416 = element(t11978, 0.0); Value b_13417 = element(t11978, 1.0); Value q2_13418 = element(t11978, 2.0);
(void)({ const Value t11979[] = {add(x_13370, a2_13416), add(y_13371, b_13417), Value(0.05), ({ const Value t11980[] = {q2_13418}; call(tint4_13362, undefined, t11980, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t11979, uint32_t(5)); });
}
return undefined;
}
// R5 34513
Value w895(const Call& c) { (void)c;   const Value px0_13502 = c.fn->held_()[0]; const Value py0_13503 = c.fn->held_()[1]; const Value ct_13504 = c.fn->held_()[2]; const Value st4_13505 = c.fn->held_()[3]; const double drop4_13498 = num(c.fn->held_()[4]); const double bob_13496 = num(c.fn->held_()[5]);  Value X_13545 = c[0]; Value Y_13546 = c[1]; 
double u_13547 = (num(X_13545) - num(px0_13502)); double v_13548 = (num(Y_13546) - num(py0_13503));
return listed({Value(({ Value t12593 = add(px0_13502, Value((u_13547 * num(ct_13504)))); (num(t12593) - (v_13548 * num(st4_13505))); })), Value(((num(({ Value t12594 = add(py0_13503, Value((u_13547 * num(st4_13505)))); add(t12594, Value((v_13548 * num(ct_13504)))); })) - drop4_13498) + bob_13496))});
}
// function 34962
Value w917(const Call& c) { (void)c;   const Value face5_13525 = c.fn->held_()[0]; const Value q2_13457 = c.fn->held_()[1]; const Value hcol_13477 = c.fn->held_()[2]; const double flick22_13487 = num(c.fn->held_()[3]); const double flick3_13486 = num(c.fn->held_()[4]); const Value ha_13519 = c.fn->held_()[5]; const bool step4_13465 = truthy(c.fn->held_()[6]); const double ph_13491 = num(c.fn->held_()[7]); const Value eat_13490 = c.fn->held_()[8]; Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_13467 = truthy(c.fn->held_()[10]); const Value al_13489 = c.fn->held_()[11]; const Value line9_13470 = c.fn->held_()[12]; const double lw_13469 = num(c.fn->held_()[13]); const double hs_13516 = num(c.fn->held_()[14]); const bool young2_13462 = truthy(c.fn->held_()[15]); const Value o_13456 = c.fn->held_()[16]; const double m3_13460 = num(c.fn->held_()[17]); const bool close3_13468 = truthy(c.fn->held_()[18]); const Value id_13463 = c.fn->held_()[19];   
if (truthy(face5_13525)) {
return undefined;
}
if (truthy(get(q2_13457, NM(951), SITE(8656)))) {
(void)f901(get(q2_13457, NM(951), SITE(8657)), true, undefined, undefined, hcol_13477, flick22_13487, flick3_13486, face5_13525, ha_13519, step4_13465, ph_13491, eat_13490, c2_13451, near13_13467, al_13489, line9_13470, lw_13469, hs_13516);
}
(void)f902(true, q2_13457, young2_13462, o_13456, near13_13467, m3_13460, c2_13451, close3_13468, face5_13525, id_13463);
return undefined;
}
// nk2 35866
Value f943(Value q2_13817, Value eat_13856, Value fly3_13830, Value N1_13887, Value ends4_13889, Value H6_13820, Value c2_13811, Value a2_13845, Value b_13846, Value bx3_13843, Value ct_13852, Value st4_13853, double by3_13850) { Globals& G = *now_; 
double e_13950 = (truthy(({ const Value t14484 = get(q2_13817, NM(974), SITE(9517)); !truthy(t14484) ? t14484 : Value(less(eat_13856, Value(0.5), 0)); })) ? (1.0 - num(fly3_13830)) : 0.0); Value mxx_13951 = ({ const Value t14485[] = {element(N1_13887, 0.0), element(ends4_13889, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14485, uint32_t(3)); }); Value myy_13952 = ({ const Value t14486[] = {element(N1_13887, 1.0), element(ends4_13889, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14486, uint32_t(3)); }); Value p_13953 = (truthy(({ const Value t14493 = get(q2_13817, NM(974), SITE(9518)); !truthy(t14493) ? t14493 : Value(less(eat_13856, Value(0.5), 0)); })) ? listed({N1_13887, listed({({ Value t14487 = element(N1_13887, 0.0); add(t14487, Value(((((0.13 * e_13950) + (0.06 * num(fly3_13830))) * num(H6_13820)) * 0.9))); }), ({ const Value t14488[] = {element(N1_13887, 1.0), element(ends4_13889, 1.0), ({ const Value t14489[] = {Value((-0.12)), Value(0.22), Value(e_13950)}; call(G.mix3_257, undefined, t14489, uint32_t(3)); })}; call(G.mix3_257, undefined, t14488, uint32_t(3)); })}), listed({Value(({ double t14490 = (num(mxx_13951) - ((0.05 * num(H6_13820)) * e_13950)); (t14490 - ((0.02 * num(fly3_13830)) * num(H6_13820))); })), ({ const Value t14491[] = {element(N1_13887, 1.0), element(ends4_13889, 1.0), Value(0.62)}; call(G.mix3_257, undefined, t14491, uint32_t(3)); })}), ends4_13889}) : listed({N1_13887, listed({add(mxx_13951, Value(({ double t14492 = (0.035 * num(H6_13820)); (t14492 * (1.0 - num(fly3_13830))); }))), myy_13952}), ends4_13889}));
(void)({ Value t14501 = ({ Arr* t14494 = array(2); t14494->push(f937(Value((num(a2_13845) * 0.2)), Value(0.0), bx3_13843, ct_13852, st4_13853, by3_13850)); spread(t14494, p_13953); Value{t14494}; }); f893(c2_13811, t14501, ({ Arr* t14495 = array(4); t14495->push(Value((num(b_13846) * 0.8))); t14495->push(({ const Value t14496[] = {Value((num(get(q2_13817, NM(153), SITE(9519))) * 1.7)), Value((num(b_13846) * 0.5))}; call(G.max3_1236, undefined, t14496, uint32_t(2)); })); spread(t14495, ({ const Value t14499 = ({ const Value t14497 = p_13953; ({ const Value t14498[] = {Value(2.0)}; invoke(t14497, NM(237), SITE(9520), t14498, uint32_t(1)); }); }); ({ const Value t14500[] = {Value(function(w944, "", 0, {q2_13817}, 2))}; invoke(t14499, NM(16), SITE(9521), t14500, uint32_t(1)); }); })); t14495->push(Value((num(get(q2_13817, NM(153), SITE(9522))) * 0.95))); Value{t14495}; })); });
return undefined;
}
// neck 36336
Value f958(Box* c2_14021, double walks2_14027, double bob_14046, Value eat_14037, Box* N8_14050, Value B13_14041) { Globals& G = *now_; 
(void)({ const Value t14827 = c2_14021->v; invoke(t14827, NM(186), SITE(9689), nullptr, uint32_t(0)); });
if (truthy(walks2_14027)) {
(void)({ Value t14830 = c2_14021->v; Value t14831 = listed({listed({Value(0.12), Value((0.37 + bob_14046))}), listed({Value(0.215), add(({ const Value t14828[] = {Value(0.42), Value(0.34), eat_14037}; call(G.mix3_257, undefined, t14828, uint32_t(3)); }), Value(bob_14046))}), listed({add(element(N8_14050->v, 0.0), Value(0.012)), Value(({ Value t14829 = add(element(N8_14050->v, 1.0), Value(0.06)); (num(t14829) - (0.05 * num(eat_14037))); }))})}); f893(t14830, t14831, listed({Value(0.05), Value((0.072 * num(B13_14041))), Value(0.058)})); });
} else {
(void)({ Value t14832 = c2_14021->v; Value t14833 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_14050->v, 0.0), Value(0.004)), add(element(N8_14050->v, 1.0), Value(0.07))})}); f893(t14832, t14833, listed({Value(0.07), Value((0.08 * num(B13_14041))), Value(0.064)})); });
}
return undefined;
}
// leg3 37049
Value f980(double i_14289, bool far7_14290, Value q2_14278, Value o_14277, Value c2_14272, Box* m3_14276, bool step4_14280, bool big4_14281) { 
const Value t15673 = listOf(element(get(q2_14278, NM(107), SITE(10225)), i_14289)); Value X_14291 = element(t15673, 0.0); Value H6_14292 = element(t15673, 1.0); Value T5_14293 = element(t15673, 2.0);
if (truthy(get(o_14277, NM(922), SITE(10226)))) {
return undefined;
}
if (truthy(({ const Value t15674 = get(o_14277, NM(920), SITE(10227)); !truthy(t15674) ? t15674 : Value((i_14289 < 2.0)); }))) {
{
(void)(H6_14292 = Value(({ Value t15675 = H6_14292; (num(t15675) * (1.0 - (0.42 * num(get(o_14277, NM(920), SITE(10228)))))); })));
(void)(X_14291 = add(X_14291, Value(0.05)));
}
}
if (truthy(({ const Value t15676 = get(o_14277, NM(805), SITE(10229)); !truthy(t15676) ? t15676 : Value((i_14289 == 1.0)); }))) {
{
(void)({ const Value t15677 = c2_14272; invoke(t15677, NM(186), SITE(10230), nullptr, uint32_t(0)); });
(void)({ const Value t15678 = c2_14272; ({ const Value t15679[] = {X_14291, H6_14292}; invoke(t15678, NM(193), SITE(10231), t15679, uint32_t(2)); }); });
(void)({ const Value t15680 = c2_14272; ({ const Value t15681[] = {Value(({ Value t15682 = X_14291; (num(t15682) - (0.3 * num(H6_14292))); })), Value((num(H6_14292) * 1.08))}; invoke(t15680, NM(192), SITE(10232), t15681, uint32_t(2)); }); });
(void)({ const Value t15683 = c2_14272; ({ const Value t15684[] = {Value(({ Value t15685 = X_14291; (num(t15685) - (0.72 * num(H6_14292))); })), Value((num(H6_14292) * 0.72))}; invoke(t15683, NM(192), SITE(10233), t15684, uint32_t(2)); }); });
(void)({ const Value t15686 = get(o_14277, NM(188), SITE(10234)); set(c2_14272, NM(185), t15686, SITE(10235)); t15686; });
(void)({ const double t15687 = Jmax(num(T5_14293), (1.1 / num(m3_14276->v))); set(c2_14272, NM(189), Value(t15687), SITE(10236)); t15687; });
(void)({ const Value t15688 = c2_14272; invoke(t15688, NM(190), SITE(10237), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_14294 = (step4_14280 ? ({ Value t15689 = get(o_14277, NM(149), SITE(10238)); add(t15689, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_14289) & i32(3.0)))); }) : Value(0.0)); double sw_14295 = (step4_14280 ? ((std::sin(num(a2_14294)) * num(H6_14292)) * 0.3) : 0.0); double up6_14296 = (step4_14280 ? ((Jmax(0.0, std::cos(num(a2_14294))) * num(H6_14292)) * 0.12) : 0.0); Value kx2_14297 = ({ Value t15691 = add(X_14291, Value((sw_14295 * 0.45))); add(t15691, Value(({ double t15690 = (((i_14289 < 2.0) && less(lengthOf(get(q2_14278, NM(107), SITE(10239)), SITE(10240)), Value(2.0), 1)) ? (-0.05) : 0.02); (t15690 * num(H6_14292)); }))); });
(void)({ const Value t15692 = c2_14272; invoke(t15692, NM(186), SITE(10241), nullptr, uint32_t(0)); });
(void)({ const Value t15693 = c2_14272; ({ const Value t15694[] = {X_14291, H6_14292}; invoke(t15693, NM(193), SITE(10242), t15694, uint32_t(2)); }); });
(void)({ const Value t15695 = c2_14272; ({ const Value t15696[] = {kx2_14297, Value(((num(H6_14292) * 0.5) + up6_14296))}; invoke(t15695, NM(192), SITE(10243), t15696, uint32_t(2)); }); });
(void)({ const Value t15697 = c2_14272; ({ const Value t15698[] = {add(X_14291, Value(sw_14295)), Value((up6_14296 + 0.01))}; invoke(t15697, NM(192), SITE(10244), t15698, uint32_t(2)); }); });
(void)({ const Value t15700 = (far7_14290 ? ({ const Value t15699 = get(o_14277, NM(346), SITE(10245)); truthy(t15699) ? t15699 : get(o_14277, NM(188), SITE(10246)); }) : get(o_14277, NM(188), SITE(10247))); set(c2_14272, NM(185), t15700, SITE(10248)); t15700; });
(void)({ const double t15701 = Jmax(num(T5_14293), (1.1 / num(m3_14276->v))); set(c2_14272, NM(189), Value(t15701), SITE(10249)); t15701; });
(void)({ const Value t15702 = c2_14272; invoke(t15702, NM(190), SITE(10250), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15703 = get(o_14277, NM(801), SITE(10251)); !truthy(t15703) ? t15703 : Value(big4_14281); }))) {
{
(void)({ const Value t15704 = c2_14272; invoke(t15704, NM(186), SITE(10252), nullptr, uint32_t(0)); });
(void)({ const Value t15705 = c2_14272; ({ const Value t15706[] = {add(X_14291, Value(sw_14295)), Value((up6_14296 + 0.012))}; invoke(t15705, NM(193), SITE(10253), t15706, uint32_t(2)); }); });
(void)({ const Value t15707 = c2_14272; ({ const Value t15708[] = {add(X_14291, Value(sw_14295)), Value((up6_14296 + (0.16 * num(H6_14292))))}; invoke(t15707, NM(192), SITE(10254), t15708, uint32_t(2)); }); });
(void)({ const Value t15709 = get(get(o_14277, NM(801), SITE(10255)), NM(681), SITE(10256)); set(c2_14272, NM(185), t15709, SITE(10257)); t15709; });
(void)({ const double t15710 = (Jmax(num(T5_14293), (1.1 / num(m3_14276->v))) * 1.25); set(c2_14272, NM(189), Value(t15710), SITE(10258)); t15710; });
(void)({ const Value t15711 = c2_14272; invoke(t15711, NM(190), SITE(10259), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 38798
Value w1042(const Call& c) { (void)c;   const Value c2_14719 = c.fn->held_()[0];  const Value t16799 = listOf(c[0]); Value x_14745 = element(t16799, 0.0); Value y_14746 = element(t16799, 1.0); Value e_14747 = c[1]; 
return ({ const Value t16800 = c2_14719; const Value t16801 = element(t16800, (truthy(e_14747) ? TX(134) : TX(135))); ({ const Value t16802[] = {x_14745, y_14746}; call(t16801, t16800, t16802, uint32_t(2)); }); });
}
// function 39094
Value w1087(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14983 = c.fn->held_()[0]; const Value i_14979 = c.fn->held_()[1]; const Value look7_14993 = c.fn->held_()[2]; const Value own9_14994 = c.fn->held_()[3]; const Value K_14978 = c.fn->held_()[4]; const Value B13_15003 = c.fn->held_()[5]; const Value T5_14996 = c.fn->held_()[6];   
return ({ const Value t17210 = ({ const Value t17209 = ({ const Value t17208 = ({ Value t17207 = G.KINDS4_1432; element(t17207, ({ const Value t17206[] = {get(get(world_14983, NM(79), SITE(11230)), NM(50), SITE(11231)), i_14979}; call(G.kindOf_660, undefined, t17206, uint32_t(2)); })); }); truthy(t17208) ? t17208 : get(look7_14993, NM(393), SITE(11232)); }); truthy(t17209) ? t17209 : get(own9_14994, NM(393), SITE(11233)); }); ({ const Value t17211[] = {K_14978, i_14979, B13_15003, T5_14996}; call(t17210, undefined, t17211, uint32_t(4)); }); });
}
// r 39786
Value f1110(Value n4_15148, Value i_15129) { Globals& G = *now_; 
return ({ const Value t17568[] = {({ const Value t17569 = get(i_15129, NM(144), SITE(11502)); truthy(t17569) ? t17569 : Value(1.0); }), n4_15148}; call(G.hash_260, undefined, t17568, uint32_t(2)); });
}
Value w1110(const Call& c) { (void)c; const Value i_15129 = c.fn->held_()[0]; return Value(f1110(c[0], i_15129)); }
// function 39808
Value w1123(const Call& c) { (void)c;   const Value P16_15141 = c.fn->held_()[0]; const Value css12_15132 = c.fn->held_()[1]; const Value mixc17_15133 = c.fn->held_()[2]; const Value n3_15143 = c.fn->held_()[3]; const Value c2_15130 = c.fn->held_()[4]; const Value look7_15140 = c.fn->held_()[5]; const Value K_15128 = c.fn->held_()[6]; const Value box10_15138 = c.fn->held_()[7]; const Value out10_15139 = c.fn->held_()[8];  Value x_15178 = c[0]; Value q2_15179 = c[1]; 
return ({ double t17614 = (num(x_15178) - 1.0); Value t17615 = add(x_15178, Value(1.0)); f1111(24.55, t17614, t17615, Value(function(w1124, "", 1, {x_15178, P16_15141, q2_15179, css12_15132, mixc17_15133, n3_15143, c2_15130, look7_15140, K_15128}, 2)), box10_15138, out10_15139, c2_15130); });
}
// function 40011
Value w1151(const Call& c) { (void)c;     Value v_15322 = c[0]; 
return Value((num(v_15322) * 0.75));
}
// function 40445
Value w1179(const Call& c) { (void)c;     Value a2_15417 = c[0]; 
return ({ const Value t18587 = a2_15417; ({ const Value t18588[] = {Value(1.0)}; invoke(t18587, NM(585), SITE(12030), t18588, uint32_t(1)); }); });
}
// function 41046
static Sleeper g1293(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15640 = c[0]; 
Value c2_15641 = ({ const Value t19864 = S37_15640; ({ const Value t19865[] = {TX(1355), get(S37_15640, NM(7), SITE(12920)), add(get(S37_15640, NM(146), SITE(12921)), Value(0.04)), made(SHAPE(238), {TX(1171)})}; invoke(t19864, NM(688), SITE(12922), t19865, uint32_t(4)); }); }); Value a2_15642 = ({ const Value t19866 = S37_15640; ({ const Value t19867[] = {TX(1257), TX(268)}; invoke(t19866, NM(1067), SITE(12923), t19867, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19868 = a2_15642; ({ const Value t19869[] = {get(S37_15640, NM(7), SITE(12924)), get(S37_15640, NM(146), SITE(12925))}; invoke(t19868, NM(1065), SITE(12926), t19869, uint32_t(2)); }); })});
(void)({ const double t19870 = 1.0; set(a2_15642, NM(152), Value(t19870), SITE(12927)); t19870; });
(void)({ const Value t19871 = TX(1360); set(a2_15642, NM(492), t19871, SITE(12928)); t19871; });
(void)({ const Value t19872 = S37_15640; ({ const Value t19873[] = {TX(1356), Value((-24.0)), a2_15642}; invoke(t19872, NM(1051), SITE(12929), t19873, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19874 = a2_15642; ({ const Value t19875[] = {TX(1360), ({ const Value t19876 = S37_15640; ({ const Value t19877[] = {Value(15.0), Value(30.0)}; invoke(t19876, NM(153), SITE(12930), t19877, uint32_t(2)); }); })}; invoke(t19874, NM(1069), SITE(12931), t19875, uint32_t(2)); }); })});
if (truthy(({ const Value t19880 = get(get(S37_15640, NM(581), SITE(12932)), NM(942), SITE(12933)); truthy(t19880) ? t19880 : ({ const Value t19878 = S37_15640; ({ const Value t19879[] = {Value(0.4)}; invoke(t19878, NM(259), SITE(12934), t19879, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t19881 = S37_15640; ({ const Value t19882[] = {TX(1335), Value((-22.0)), a2_15642}; invoke(t19881, NM(1051), SITE(12935), t19882, uint32_t(3)); }); });
(void)({ const double t19883 = 0.0; set(a2_15642, NM(492), Value(t19883), SITE(12936)); t19883; });
(void)(co_await Each{({ const Value t19884 = a2_15642; ({ const Value t19885[] = {TX(1299), Value(1.0)}; invoke(t19884, NM(1069), SITE(12937), t19885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19886 = a2_15642; ({ const Value t19887[] = {((equal(get(get(S37_15640, NM(1018), SITE(12938)), NM(168), SITE(12939)), TX(1167)) || equal(get(get(S37_15640, NM(1018), SITE(12940)), NM(168), SITE(12941)), TX(1188))) ? TX(1155) : TX(1375)), Value(2.0)}; invoke(t19886, NM(1069), SITE(12942), t19887, uint32_t(2)); }); })});
}
}
(void)({ const double t19888 = 0.0; set(a2_15642, NM(492), Value(t19888), SITE(12943)); t19888; });
(void)(co_await Each{({ const Value t19889 = a2_15642; ({ const Value t19890[] = {TX(1072), Value(3.0)}; invoke(t19889, NM(1069), SITE(12944), t19890, uint32_t(2)); }); })});
(void)({ const bool t19891 = true; set(c2_15641, NM(1073), Value(t19891), SITE(12945)); t19891; });
(void)(co_await Each{({ const Value t19892 = a2_15642; invoke(t19892, NM(481), SITE(12946), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1293(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1293(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41518
Value w1368(const Call& c) { (void)c;     Value a2_15803 = c[0]; 
return ({ const Value t20945 = a2_15803; ({ const Value t20946[] = {Value(1.0)}; invoke(t20945, NM(585), SITE(13608), t20946, uint32_t(1)); }); });
}
// function 41520
static Sleeper g1369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15804 = c[0]; 
const Value t20948 = listOf(({ const Value t20947[] = {S37_15804, Value(function(w1370, "", 2, {}, 2)), Value(2.0)}; call(G.group3_1497, undefined, t20947, uint32_t(3)); })); Value w_15805 = element(t20948, 0.0); Value m3_15806 = element(t20948, 1.0);
(void)(co_await Each{({ const Value t20949 = S37_15804; ({ const Value t20950[] = {({ const Value t20951 = w_15805; ({ const Value t20952[] = {add(get(S37_15804, NM(7), SITE(13609)), Value(0.5)), get(S37_15804, NM(146), SITE(13610))}; invoke(t20951, NM(1065), SITE(13611), t20952, uint32_t(2)); }); }), ({ const Value t20953 = m3_15806; ({ const Value t20954[] = {Value((num(get(S37_15804, NM(7), SITE(13612))) - 0.5)), get(S37_15804, NM(146), SITE(13613))}; invoke(t20953, NM(1065), SITE(13614), t20954, uint32_t(2)); }); })}; invoke(t20949, NM(305), SITE(13615), t20950, uint32_t(2)); }); })});
(void)({ const double t20955 = (-1.0); set(w_15805, NM(152), Value(t20955), SITE(13616)); t20955; });
(void)({ const double t20956 = 1.0; set(m3_15806, NM(152), Value(t20956), SITE(13617)); t20956; });
(void)(co_await Each{({ const Value t20957 = m3_15806; ({ const Value t20958[] = {TX(1337), Value(2.0)}; invoke(t20957, NM(1069), SITE(13618), t20958, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20959 = S37_15804; ({ const Value t20960[] = {({ const Value t20961 = m3_15806; ({ const Value t20962[] = {TX(1463), Value(5.0), made(SHAPE(140), {TX(1391)})}; invoke(t20961, NM(1069), SITE(13619), t20962, uint32_t(3)); }); }), ({ const Value t20963 = w_15805; ({ const Value t20964[] = {TX(1276), Value(5.0)}; invoke(t20963, NM(1069), SITE(13620), t20964, uint32_t(2)); }); })}; invoke(t20959, NM(305), SITE(13621), t20960, uint32_t(2)); }); })});
if (truthy(({ const Value t20965 = S37_15804; ({ const Value t20966[] = {Value(0.8)}; invoke(t20965, NM(259), SITE(13622), t20966, uint32_t(1)); }); }))) {
{
(void)({ const Value t20967 = S37_15804; ({ const Value t20968[] = {TX(1130), Value((-16.0)), w_15805}; invoke(t20967, NM(1051), SITE(13623), t20968, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20969 = S37_15804; ({ const Value t20970[] = {({ const Value t20971 = m3_15806; ({ const Value t20972[] = {TX(1130), Value(2.0)}; invoke(t20971, NM(1069), SITE(13624), t20972, uint32_t(2)); }); }), ({ const Value t20973 = w_15805; ({ const Value t20974[] = {TX(1299), Value(2.0)}; invoke(t20973, NM(1069), SITE(13625), t20974, uint32_t(2)); }); })}; invoke(t20969, NM(305), SITE(13626), t20970, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20975 = w_15805; ({ const Value t20976[] = {Value((num(get(S37_15804, NM(7), SITE(13627))) - 0.1)), get(S37_15804, NM(146), SITE(13628)), made(SHAPE(240), {Value(true)})}; invoke(t20975, NM(1065), SITE(13629), t20976, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20977 = S37_15804; ({ const Value t20978[] = {({ const Value t20979 = m3_15806; ({ const Value t20980[] = {TX(1464), Value(4.0)}; invoke(t20979, NM(1069), SITE(13630), t20980, uint32_t(2)); }); }), ({ const Value t20981 = w_15805; ({ const Value t20982[] = {TX(1464), Value(4.0)}; invoke(t20981, NM(1069), SITE(13631), t20982, uint32_t(2)); }); })}; invoke(t20977, NM(305), SITE(13632), t20978, uint32_t(2)); }); })});
(void)({ const Value t20983 = S37_15804; ({ const Value t20984[] = {TX(1314), Value((-18.0)), m3_15806}; invoke(t20983, NM(1051), SITE(13633), t20984, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20985 = S37_15804; ({ const Value t20986[] = {({ const Value t20987 = w_15805; ({ const Value t20988[] = {Value(1.0)}; invoke(t20987, NM(585), SITE(13634), t20988, uint32_t(1)); }); }), ({ const Value t20989 = m3_15806; ({ const Value t20990[] = {Value(1.0)}; invoke(t20989, NM(585), SITE(13635), t20990, uint32_t(1)); }); })}; invoke(t20985, NM(305), SITE(13636), t20986, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t20991 = w_15805; ({ const Value t20992[] = {TX(1131), Value(2.4)}; invoke(t20991, NM(1069), SITE(13637), t20992, uint32_t(2)); }); })});
(void)({ const Value t20993 = S37_15804; ({ const Value t20994[] = {({ const Value t20995 = w_15805; ({ const Value t20996[] = {Value(1.0), made(SHAPE(229), {Value(1.9)})}; invoke(t20995, NM(585), SITE(13638), t20996, uint32_t(2)); }); })}; invoke(t20993, NM(348), SITE(13639), t20994, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20997 = m3_15806; ({ const Value t20998[] = {TX(1463), Value(3.0)}; invoke(t20997, NM(1069), SITE(13640), t20998, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20999 = m3_15806; ({ const Value t21000[] = {TX(1214), Value(0.1)}; invoke(t20999, NM(1069), SITE(13641), t21000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21001 = m3_15806; ({ const Value t21002[] = {TX(1465), Value(4.0)}; invoke(t21001, NM(1069), SITE(13642), t21002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21003 = m3_15806; ({ const Value t21004[] = {TX(1027), Value(2.0)}; invoke(t21003, NM(1069), SITE(13643), t21004, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21005 = m3_15806; ({ const Value t21006[] = {Value(12.0)}; invoke(t21005, NM(393), SITE(13644), t21006, uint32_t(1)); }); })});
(void)({ const Value t21007 = TX(1034); set(m3_15806, NM(58), t21007, SITE(13645)); t21007; });
(void)(co_await Each{({ const Value t21008 = m3_15806; ({ const Value t21009[] = {TX(1015), Value(6.0), made(SHAPE(140), {TX(1034)})}; invoke(t21008, NM(1069), SITE(13646), t21009, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21010 = m3_15806; ({ const Value t21011[] = {Value((-1.0))}; invoke(t21010, NM(585), SITE(13647), t21011, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41669
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15851 = c[0]; 
Value l_15852 = ({ const Value t21315 = S37_15851; ({ const Value t21316[] = {TX(1473), get(S37_15851, NM(7), SITE(13852)), get(S37_15851, NM(146), SITE(13853))}; invoke(t21315, NM(688), SITE(13854), t21316, uint32_t(3)); }); }); Value a2_15853 = ({ const Value t21317 = S37_15851; ({ const Value t21318[] = {({ Obj* t21319 = object(6); copyInto(t21319, ({ const Value t21320 = S37_15851; ({ const Value t21321[] = {TX(1020)}; invoke(t21320, NM(700), SITE(13855), t21321, uint32_t(1)); }); })); t21319->put(NM(813), Value(0.0)); t21319->put(NM(113), Value(1.0)); t21319->put(NM(114), TX(107)); t21319->put(NM(101), TX(107)); t21319->put(NM(107), TX(107)); Value{t21319}; }), TX(13)}; invoke(t21317, NM(1067), SITE(13856), t21318, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21322 = a2_15853; ({ const Value t21323[] = {Value((num(get(S37_15851, NM(7), SITE(13857))) - 0.3)), get(S37_15851, NM(146), SITE(13858))}; invoke(t21322, NM(1065), SITE(13859), t21323, uint32_t(2)); }); })});
double t_15854 = 0.0;
while ((t_15854 < 1.0)) {
{
(void)(t_15854 = ({ double t21324 = t_15854; (t21324 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21325 = (1.6 * t_15854); set(a2_15853, NM(668), Value(t21325), SITE(13860)); t21325; });
(void)({ const Value t21326 = TX(1269); set(a2_15853, NM(151), t21326, SITE(13861)); t21326; });
}
}
(void)({ const Value t21327 = TX(969); set(a2_15853, NM(58), t21327, SITE(13862)); t21327; });
{ double i_15855 = 0.0;
for (; (i_15855 < 4.0); (i_15855 = (i_15855 + 1.0))) {
(void)(co_await Each{({ const Value t21329 = a2_15853; ({ const Value t21330[] = {TX(1032), ({ const Value t21331 = S37_15851; ({ const Value t21332[] = {Value(4.0), Value(7.0)}; invoke(t21331, NM(153), SITE(13863), t21332, uint32_t(2)); }); }), made(SHAPE(281), {Value(1.0), Value(true)})}; invoke(t21329, NM(1069), SITE(13864), t21330, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t21333 = S37_15851; ({ const Value t21334[] = {Value(0.5)}; invoke(t21333, NM(259), SITE(13865), t21334, uint32_t(1)); }); }))) {
{
Value b_15856 = ({ const Value t21335 = S37_15851; ({ const Value t21336[] = {TX(1331), add(get(S37_15851, NM(7), SITE(13866)), Value(0.6)), Value((num(get(S37_15851, NM(146), SITE(13867))) - 0.1))}; invoke(t21335, NM(688), SITE(13868), t21336, uint32_t(3)); }); });
(void)({ const Value t21337 = S37_15851; ({ const Value t21338[] = {TX(1316), Value((-12.0)), b_15856}; invoke(t21337, NM(1051), SITE(13869), t21338, uint32_t(3)); }); });
(void)({ const Value t21339 = S37_15851; ({ const Value t21340[] = {TX(1344), add(get(S37_15851, NM(7), SITE(13870)), Value(0.8)), Value((num(get(S37_15851, NM(146), SITE(13871))) - 0.1)), Value(120.0), made(SHAPE(245), {Value(0.7)})}; invoke(t21339, NM(1078), SITE(13872), t21340, uint32_t(5)); }); });
(void)({ const Value t21341 = ({ 0.0; undefined; }); set(a2_15853, NM(58), t21341, SITE(13873)); t21341; });
(void)(co_await Each{({ const Value t21342 = a2_15853; ({ const Value t21343[] = {TX(1276), Value(2.4), made(SHAPE(282), {Value(true)})}; invoke(t21342, NM(1069), SITE(13874), t21343, uint32_t(3)); }); })});
(void)({ const bool t21344 = true; set(b_15856, NM(1073), Value(t21344), SITE(13875)); t21344; });
}
}
(void)({ const Value t21345 = ({ 0.0; undefined; }); set(a2_15853, NM(58), t21345, SITE(13876)); t21345; });
while ((t_15854 > 0.0)) {
{
(void)(t_15854 = ({ double t21346 = t_15854; (t21346 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21347 = Jmax(0.0, (1.6 * t_15854)); set(a2_15853, NM(668), Value(t21347), SITE(13877)); t21347; });
}
}
(void)({ const double t21348 = 0.0; set(a2_15853, NM(668), Value(t21348), SITE(13878)); t21348; });
(void)(co_await Each{({ const Value t21349 = a2_15853; ({ const Value t21350[] = {TX(1103), Value(3.0)}; invoke(t21349, NM(1069), SITE(13879), t21350, uint32_t(2)); }); })});
(void)({ const bool t21351 = true; set(l_15852, NM(1073), Value(t21351), SITE(13880)); t21351; });
(void)(co_await Each{({ const Value t21352 = a2_15853; ({ const Value t21353[] = {Value((-1.0))}; invoke(t21352, NM(585), SITE(13881), t21353, uint32_t(1)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42926
static Sleeper g1524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16174 = c[0]; 
Value a2_16175 = ({ const Value t23795 = S37_16174; ({ const Value t23796[] = {({ const Value t23797 = S37_16174; ({ const Value t23798[] = {TX(1013), TX(1262), TX(1029)}; invoke(t23797, NM(1066), SITE(15555), t23798, uint32_t(3)); }); }), ({ const Value t23799 = S37_16174; ({ const Value t23800[] = {TX(13), TX(9)}; invoke(t23799, NM(1066), SITE(15556), t23800, uint32_t(2)); }); })}; invoke(t23795, NM(1067), SITE(15557), t23796, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23801 = a2_16175; ({ const Value t23802[] = {Value((num(get(G.WC_1467, NM(1008), SITE(15558))) - 0.5)), get(G.Z_1512, NM(372), SITE(15559)), made(SHAPE(240), {Value(true)})}; invoke(t23801, NM(1065), SITE(15560), t23802, uint32_t(3)); }); })});
{ double i_16177 = 0.0;
for (; (i_16177 < 3.0); (i_16177 = (i_16177 + 1.0))) {
{
(void)({ const double t23804 = 1.0; set(a2_16175, NM(152), Value(t23804), SITE(15561)); t23804; });
(void)({ const Value t23805 = S37_16174; ({ const Value t23806[] = {TX(1557), Value((-22.0)), a2_16175}; invoke(t23805, NM(1051), SITE(15562), t23806, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23807 = a2_16175; ({ const Value t23808[] = {TX(1496), Value(0.9)}; invoke(t23807, NM(1069), SITE(15563), t23808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23809 = a2_16175; ({ const Value t23810[] = {TX(1048), ({ const Value t23811 = S37_16174; ({ const Value t23812[] = {Value(2.0), Value(4.0)}; invoke(t23811, NM(153), SITE(15564), t23812, uint32_t(2)); }); })}; invoke(t23809, NM(1069), SITE(15565), t23810, uint32_t(2)); }); })});
}
} }
(void)({ const Value t23813 = a2_16175; ({ const Value t23814[] = {TX(1401), Value((-20.0))}; invoke(t23813, NM(1111), SITE(15566), t23814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23815 = a2_16175; ({ const Value t23816[] = {TX(1273), Value(2.4)}; invoke(t23815, NM(1069), SITE(15567), t23816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23817 = a2_16175; ({ const Value t23818[] = {Value(16.5), get(G.Z_1512, NM(657), SITE(15568)), made(SHAPE(240), {Value(true)})}; invoke(t23817, NM(1065), SITE(15569), t23818, uint32_t(3)); }); })});
(void)({ const Value t23819 = S37_16174; ({ const Value t23820[] = {TX(1552), Value((-27.0)), a2_16175}; invoke(t23819, NM(1051), SITE(15570), t23820, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23821 = a2_16175; ({ const Value t23822[] = {TX(1553), Value(8.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23821, NM(1069), SITE(15571), t23822, uint32_t(3)); }); })});
Value o_16176 = ({ const Value t23823 = S37_16174; ({ const Value t23824[] = {TX(1012), get(G.WC_1467, NM(1008), SITE(15572)), get(G.Z_1512, NM(372), SITE(15573))}; invoke(t23823, NM(482), SITE(15574), t23824, uint32_t(3)); }); });
(void)({ const double t23825 = 1.0; set(o_16176, NM(152), Value(t23825), SITE(15575)); t23825; });
(void)({ const Value t23826 = S37_16174; ({ const Value t23827[] = {TX(1475), Value((-24.0)), o_16176}; invoke(t23826, NM(1051), SITE(15576), t23827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23828 = o_16176; ({ const Value t23829[] = {TX(1103), Value(2.0)}; invoke(t23828, NM(1069), SITE(15577), t23829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23830 = o_16176; ({ const Value t23831[] = {TX(1131), Value(2.4)}; invoke(t23830, NM(1069), SITE(15578), t23831, uint32_t(2)); }); })});
(void)({ const Value t23832 = S37_16174; ({ const Value t23833[] = {({ const Value t23834 = o_16176; ({ const Value t23835[] = {Value((-1.0))}; invoke(t23834, NM(585), SITE(15579), t23835, uint32_t(1)); }); })}; invoke(t23832, NM(348), SITE(15580), t23833, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23836 = a2_16175; ({ const Value t23837[] = {TX(1276), Value(2.0)}; invoke(t23836, NM(1069), SITE(15581), t23837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23838 = a2_16175; ({ const Value t23839[] = {Value(1.0)}; invoke(t23838, NM(585), SITE(15582), t23839, uint32_t(1)); }); })});
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 44036
static Sleeper g1645(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16550 = c[0]; Value a2_16551 = c[1]; Value car3_16552 = c[2]; 
(void)({ const Value t26119 = S37_16550; ({ const Value t26120[] = {TX(1457), Value((-18.0)), a2_16551}; invoke(t26119, NM(1051), SITE(17065), t26120, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26121 = a2_16551; ({ const Value t26122[] = {TX(1458), ({ const Value t26123 = S37_16550; ({ const Value t26124[] = {Value(4.0), Value(9.0)}; invoke(t26123, NM(153), SITE(17066), t26124, uint32_t(2)); }); }), made(SHAPE(231), {Value((-1.0))})}; invoke(t26121, NM(1069), SITE(17067), t26122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26125 = a2_16551; ({ const Value t26126[] = {TX(87), Value(2.0), made(SHAPE(140), {TX(1121)})}; invoke(t26125, NM(1069), SITE(17068), t26126, uint32_t(3)); }); })});
if (truthy(({ const Value t26127 = S37_16550; ({ const Value t26128[] = {Value(0.4)}; invoke(t26127, NM(259), SITE(17069), t26128, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26129 = a2_16551; ({ const Value t26130[] = {TX(1337), Value(2.0)}; invoke(t26129, NM(1069), SITE(17070), t26130, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45532
Value w1702(const Call& c) { (void)c;     Value a2_16728 = c[0]; 
return ({ const Value t27247 = a2_16728; ({ const Value t27248[] = {TX(1023), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t27247, NM(1069), SITE(17803), t27248, uint32_t(3)); }); });
}
// function 45604
Value w1718(const Call& c) { (void)c;     Value a2_16764 = c[0]; 
return ({ const Value t27431 = a2_16764; ({ const Value t27432[] = {TX(1154), Value(2.2)}; invoke(t27431, NM(1069), SITE(17921), t27432, uint32_t(2)); }); });
}
// function 56318
Value w1965(const Call& c) { (void)c;   const Value z_19038 = c.fn->held_()[0]; const Value w_19039 = c.fn->held_()[1]; const Value noise4_19011 = c.fn->held_()[2]; const Value sd_19015 = c.fn->held_()[3];  Value X_19041 = c[0]; 
return Value(({ double t31895 = (num(z_19038) - num(w_19039)); (t31895 + (0.16 * num(({ const Value t31894[] = {sd_19015, Value((1746.0 + double(i32(num(z_19038)) | i32(0.0)))), Value((num(X_19041) / 23.0))}; call(noise4_19011, undefined, t31894, uint32_t(3)); })))); }));
}
// function 56441
Value w1996(const Call& c) { (void)c;   Box* l_19182 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19184 = c[0]; 
return Value(({ Value t32097 = get(q2_19184, NM(270), SITE(20930)); less(t32097, add(l_19182->v, Value(0.55)), 1); }));
}
// mist 57453
Value f2070(Value K_19763, double n3_19764, Value z_19765, double a2_19766, Value Y_19767, double n__19768) { Globals& G = *now_; 
if ((!truthy(({ const Value t33174 = G.ROWS3_1976; ({ const Value t33175[] = {Value(n3_19764)}; invoke(t33174, NM(58), SITE(21352), t33175, uint32_t(1)); }); })) || (a2_19766 < 0.02))) {
return undefined;
}
const Value t33176 = K_19763; needObject(t33176); Value c2_19769 = get(t33176, NM(167), SITE(21353)); Value box10_19770 = get(t33176, NM(84), SITE(21354)); Value right_19771 = get(t33176, NM(332), SITE(21355)); Value s2_19772 = get(t33176, NM(78), SITE(21356)); Value f3_19773 = get(t33176, NM(208), SITE(21357)); Value dz_19774 = get(t33176, NM(319), SITE(21358)); Value world_19775 = get(t33176, NM(157), SITE(21359)); Value L3_19776 = get(t33176, NM(198), SITE(21360)); Value css12_19777 = get(t33176, NM(268), SITE(21361)); Value mixc17_19778 = get(t33176, NM(269), SITE(21362)); double m3_19779 = (num(f3_19773) / num(add(z_19765, dz_19774))); double w_19780 = (num(right_19771) - num(get(box10_19770, NM(7), SITE(21363))));
double y02_19781 = 0.0; double lo_19782 = 0.0;
{ double i_19788 = 0.0;
for (; (i_19788 < n__19768); (i_19788 = (i_19788 + 1.0))) {
(void)(y02_19781 = ({ double t33178 = y02_19781; (t33178 + (num(element(Y_19767, i_19788)) / n__19768)); }));
} }
{ double i_19789 = 0.0;
for (; (i_19789 < n__19768); (i_19789 = (i_19789 + 1.0))) {
(void)(lo_19782 = ({ double t33181 = lo_19782; (t33181 + ((Jmax(0.0, ({ Value t33180 = element(Y_19767, i_19789); (num(t33180) - y02_19781); })) * 2.0) / n__19768)); }));
} }
(void)(y02_19781 = ({ double t33182 = y02_19781; (t33182 + lo_19782); }));
double N8_19783 = 16.0; double top3_19784 = (y02_19781 - (23.0 * (0.5 + (0.5 * m3_19779)))); double low9_19785 = (y02_19781 + 30.0); Value col_19786 = ({ const Value t33183[] = {({ const Value t33184[] = {get(L3_19776, NM(308), SITE(21364)), get(L3_19776, NM(368), SITE(21365)), Value((0.55 * (1.0 - num(({ const Value t33185[] = {get(L3_19776, NM(355), SITE(21366)), Value((-2.0)), Value(5.0)}; call(G.ease_259, undefined, t33185, uint32_t(3)); })))))}; call(mixc17_19778, undefined, t33184, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_19776, NM(298), SITE(21367))))))}; call(mixc17_19778, undefined, t33183, uint32_t(3)); }); Value g_19787 = ({ const Value t33186 = c2_19769; ({ const Value t33187[] = {Value(0.0), Value(top3_19784), Value(0.0), Value(low9_19785)}; invoke(t33186, NM(300), SITE(21368), t33187, uint32_t(4)); }); });
for (Walk t33188(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t33188.next();) { const Value t33189 = listOf(t33188.now()); Value u_19790 = element(t33189, 0.0); Value q2_19791 = element(t33189, 1.0);
(void)({ const Value t33190 = g_19787; ({ const Value t33191[] = {u_19790, ({ const Value t33192[] = {col_19786, Value((((0.5 * num(q2_19791)) * a2_19766) * ((n3_19764 == 4.0) ? 1.0 : ((n3_19764 == 6.0) ? 0.8 : 0.5))))}; call(css12_19777, undefined, t33192, uint32_t(2)); })}; invoke(t33190, NM(45), SITE(21369), t33191, uint32_t(2)); }); });
}
(void)({ const Value t33193 = g_19787; set(c2_19769, NM(27), t33193, SITE(21370)); t33193; });
for (Walk t33194(listed({Value(16.0), Value(10.0), Value(5.0)})); t33194.next();) { Value up6_19792 = t33194.now();
{
(void)({ const Value t33195 = c2_19769; invoke(t33195, NM(186), SITE(21371), nullptr, uint32_t(0)); });
{ double i_19794 = 0.0;
for (; (i_19794 <= N8_19783); (i_19794 = (i_19794 + 1.0))) {
{
Value X_19795 = add(s2_19772, Value(((((i_19794 / N8_19783) - 0.3) * w_19780) / m3_19779)));
(void)({ const Value t33197 = c2_19769; ({ const Value t33198[] = {({ Value t33199 = get(box10_19770, NM(7), SITE(21372)); add(t33199, Value(((w_19780 * i_19794) / N8_19783))); }), Value(({ double t33202 = y02_19781; (t33202 - ({ double t33201 = (num(up6_19792) * (0.5 + (0.5 * m3_19779))); (t33201 * (0.75 + (0.7 * num(({ const Value t33200[] = {get(world_19775, NM(144), SITE(21373)), Value((889.0 + n3_19764)), Value((num(X_19795) / (260.0 + (num(z_19765) * 0.4))))}; call(G.noise_261, undefined, t33200, uint32_t(3)); }))))); })); }))}; invoke(t33197, NM(192), SITE(21374), t33198, uint32_t(2)); }); });
}
} }
double y12_19793 = low9_19785;
(void)({ const Value t33203 = c2_19769; ({ const Value t33204[] = {right_19771, Value(y12_19793)}; invoke(t33203, NM(192), SITE(21375), t33204, uint32_t(2)); }); });
(void)({ const Value t33205 = c2_19769; ({ const Value t33206[] = {get(box10_19770, NM(7), SITE(21376)), Value(y12_19793)}; invoke(t33205, NM(192), SITE(21377), t33206, uint32_t(2)); }); });
(void)({ const Value t33207 = c2_19769; invoke(t33207, NM(188), SITE(21378), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dazzle 57565
Value f2077(Value K_19900, double d_19901) { 
if ((std::fabs(d_19901) < 0.012)) {
return undefined;
}
const Value t33360 = K_19900; needObject(t33360); Value c2_19902 = get(t33360, NM(167), SITE(21497)); Value css12_19903 = get(t33360, NM(268), SITE(21498)); Value box10_19904 = get(t33360, NM(84), SITE(21499)); Value L3_19905 = get(t33360, NM(198), SITE(21500)); Value mixc17_19906 = get(t33360, NM(269), SITE(21501)); Value WHITE34_19907 = get(t33360, NM(1165), SITE(21502));
(void)({ const Value t33364 = ((d_19901 > 0.0) ? ({ const Value t33361[] = {({ const Value t33362[] = {get(L3_19905, NM(308), SITE(21503)), WHITE34_19907, Value(0.55)}; call(mixc17_19906, undefined, t33362, uint32_t(3)); }), Value(Jmin(0.42, (d_19901 * 0.55)))}; call(css12_19903, undefined, t33361, uint32_t(2)); }) : ({ const Value t33363[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_19901) * 0.62)))}; call(css12_19903, undefined, t33363, uint32_t(2)); })); set(c2_19902, NM(27), t33364, SITE(21504)); t33364; });
(void)({ const Value t33365 = c2_19902; ({ const Value t33366[] = {get(box10_19904, NM(7), SITE(21505)), get(box10_19904, NM(8), SITE(21506)), get(box10_19904, NM(4), SITE(21507)), get(box10_19904, NM(209), SITE(21508))}; invoke(t33365, NM(46), SITE(21509), t33366, uint32_t(4)); }); });
return undefined;
}
// function 61619
Value w2291(const Call& c) { (void)c;     Value t_21777 = c[0]; 
return Value(!truthy(get(t_21777, NM(77), SITE(24773))));
}
// street9 61827
Value f2308(Value t_21898, Box* near13_20079, Box* X02_20070, Box* X12_20071, Box* f3_19956, Box* dz_19948, Box* smear_20036, Box* PX_19971, Box* PY_19972, Value world_19937, Box* L3_19992, Box* glare2_20009, Box* c2_19935, Box* thick_20011, Box* line9_20031, Box* mo_19942, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Box* land2_19953, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
{ Box* X_21899 = box(Value((std::ceil((({ Value t39071 = ({ const Value t39070[] = {t_21898, near13_20079->v, Value(20.0)}; call(G.begins_395, undefined, t39070, uint32_t(3)); }); Jmax(num(t39071), (num(X02_20070->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t39069 = false;; t39069 = true) { if (t39069) { X_21899 = box(X_21899->v); (void)(X_21899->v = add(X_21899->v, Value(35.0)));
 } if (!({ Value t39073 = X_21899->v; less(t39073, Value(({ double t39072 = (num(get(t_21898, NM(76), SITE(24928))) - 20.0); Jmin(t39072, num(add(X12_20071->v, Value(14.0)))); })), 0); })) break;
{
Value z_21900 = add(f2409(X_21899->v, world_19937), Value(1.3)); double m3_21901 = (num(f3_19956->v) / num(add(z_21900, dz_19948->v))); double up6_21902 = 8.0; double soft9_21903 = ((num(smear_20036->v) * m3_21901) * 0.35); double q2_21904 = (1.0 / (1.0 + (soft9_21903 / 14.0)));
if (truthy(({ const Value t39074 = near13_20079->v; ({ const Value t39075[] = {Value(function(w2309, "", 1, {Value(reinterpret_cast<uint64_t>(X_21899), 0)}, 2))}; invoke(t39074, NM(56), SITE(24929), t39075, uint32_t(1)); }); }))) {
continue;
}
Value x_21905 = f2365(X_21899->v, z_21900, carX_19966, s2_19958, f3_19956, dz_19948); double y_21906 = f2366(({ const Value t39076 = world_19937; ({ const Value t39077[] = {X_21899->v}; invoke(t39076, NM(42), SITE(24930), t39077, uint32_t(1)); }); }), z_21900, yh_19968, H0_19965, f3_19956, dz_19948); double top3_21907 = (y_21906 - (up6_21902 * m3_21901));
Value on13_21908 = ({ const Value t39078[] = {L3_19992->v, ({ const Value t39079[] = {get(world_19937, NM(144), SITE(24931)), Value(1400.0), Value(Jround((num(X_21899->v) / 35.0)))}; call(G.hash_260, undefined, t39079, uint32_t(3)); })}; call(G.street_1954, undefined, t39078, uint32_t(2)); }); double fall3_21909 = (num(on13_21908) * (0.12 + (0.88 * num(glare2_20009->v))));
if (less(on13_21908, Value(0.01), 1)) {
{
double R5_21911 = (13.0 * m3_21901); Value g_21912 = ({ const Value t39080 = c2_19935->v; ({ const Value t39081[] = {x_21905, Value(y_21906), Value(0.0), x_21905, Value(y_21906), Value(R5_21911)}; invoke(t39080, NM(44), SITE(24932), t39081, uint32_t(6)); }); });
(void)({ const Value t39082 = g_21912; ({ const Value t39083[] = {Value(0.0), ({ const Value t39084[] = {G.WARM10_1990, Value((0.24 * fall3_21909))}; call(G.css2_1915, undefined, t39084, uint32_t(2)); })}; invoke(t39082, NM(45), SITE(24933), t39083, uint32_t(2)); }); });
(void)({ const Value t39085 = g_21912; ({ const Value t39086[] = {Value(0.5), ({ const Value t39087[] = {G.WARM10_1990, Value((0.08 * fall3_21909))}; call(G.css2_1915, undefined, t39087, uint32_t(2)); })}; invoke(t39085, NM(45), SITE(24934), t39086, uint32_t(2)); }); });
(void)({ const Value t39088 = g_21912; ({ const Value t39089[] = {Value(1.0), ({ const Value t39090[] = {G.WARM10_1990, Value(0.0)}; call(G.css2_1915, undefined, t39090, uint32_t(2)); })}; invoke(t39088, NM(45), SITE(24935), t39089, uint32_t(2)); }); });
(void)({ const Value t39091 = c2_19935->v; invoke(t39091, NM(35), SITE(24936), nullptr, uint32_t(0)); });
(void)({ const Value t39092 = c2_19935->v; ({ const Value t39093[] = {Value(0.0), Value(y_21906)}; invoke(t39092, NM(207), SITE(24937), t39093, uint32_t(2)); }); });
(void)({ const Value t39094 = c2_19935->v; ({ const Value t39095[] = {Value(1.0), Value(0.22)}; invoke(t39094, NM(182), SITE(24938), t39095, uint32_t(2)); }); });
(void)({ const Value t39096 = c2_19935->v; ({ const Value t39097[] = {Value(0.0), Value((-y_21906))}; invoke(t39096, NM(207), SITE(24939), t39097, uint32_t(2)); }); });
(void)({ const Value t39098 = g_21912; set(c2_19935->v, NM(27), t39098, SITE(24940)); t39098; });
(void)({ const Value t39099 = c2_19935->v; ({ const Value t39100[] = {Value((num(x_21905) - R5_21911)), Value((y_21906 - R5_21911)), Value((R5_21911 * 2.0)), Value((R5_21911 * 2.0))}; invoke(t39099, NM(46), SITE(24941), t39100, uint32_t(4)); }); });
(void)({ const Value t39101 = c2_19935->v; invoke(t39101, NM(40), SITE(24942), nullptr, uint32_t(0)); });
(void)({ Value t39102 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t39103 = G.WARM10_1990; f2074(t39102, x_21905, (top3_21907 + 2.0), y_21906, (0.5 * m3_21901), ((6.0 * m3_21901) + soft9_21903), t39103, (((0.02 + (0.42 * num(thick_20011->v))) * fall3_21909) * q2_21904)); });
}
}
(void)({ Value t39107 = c2_19935->v; ({ const Value t39106 = ({ const Value t39104[] = {({ const Value t39105[] = {line9_20031->v, G.WHITE9_1991, Value(0.15)}; call(G.mixc2_1916, undefined, t39105, uint32_t(3)); }), Value((0.8 * q2_21904))}; call(G.css2_1915, undefined, t39104, uint32_t(2)); }); set(t39107, NM(185), t39106, SITE(24943)); t39106; }); });
(void)({ const double t39108 = (1.5 + (soft9_21903 * 0.3)); set(c2_19935->v, NM(189), Value(t39108), SITE(24944)); t39108; });
(void)({ const Value t39109 = c2_19935->v; invoke(t39109, NM(186), SITE(24945), nullptr, uint32_t(0)); });
(void)({ const Value t39110 = c2_19935->v; ({ const Value t39111[] = {x_21905, Value(y_21906)}; invoke(t39110, NM(193), SITE(24946), t39111, uint32_t(2)); }); });
(void)({ const Value t39112 = c2_19935->v; ({ const Value t39113[] = {x_21905, Value((top3_21907 + 1.0))}; invoke(t39112, NM(192), SITE(24947), t39113, uint32_t(2)); }); });
(void)({ const Value t39114 = c2_19935->v; invoke(t39114, NM(190), SITE(24948), nullptr, uint32_t(0)); });
(void)({ Value t39120 = c2_19935->v; ({ const Value t39119 = ({ const Value t39115[] = {({ const Value t39116[] = {line9_20031->v, ({ const Value t39117[] = {G.WARM10_1990, G.WHITE9_1991, Value(0.35)}; call(G.mixc2_1916, undefined, t39117, uint32_t(3)); }), on13_21908}; call(G.mixc2_1916, undefined, t39116, uint32_t(3)); }), ({ const Value t39118[] = {Value(q2_21904), Value((0.45 + (0.55 * q2_21904))), on13_21908}; call(G.mix3_257, undefined, t39118, uint32_t(3)); })}; call(G.css2_1915, undefined, t39115, uint32_t(2)); }); set(t39120, NM(27), t39119, SITE(24949)); t39119; }); });
(void)({ const Value t39121 = c2_19935->v; ({ const Value t39122[] = {Value(((num(x_21905) - (0.7 * m3_21901)) - (soft9_21903 / 2.0))), Value(top3_21907), Value(((1.4 * m3_21901) + soft9_21903)), Value(2.4)}; invoke(t39121, NM(46), SITE(24950), t39122, uint32_t(4)); }); });
if (less(on13_21908, Value(0.01), 1)) {
(void)({ Value t39123 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f2073(t39123, x_21905, top3_21907, (7.0 * m3_21901), G.WARM10_1990, ((0.75 * fall3_21909) * q2_21904)); });
}
if (less(on13_21908, Value(0.05), 1)) {
(void)({ Value t39125; t39125 = ({ const Value t39126 = mo_19942->v; if (t39126.none()) goto L39124; ({ const Value t39127[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), x_21905, Value((top3_21907 + 1.2)), Value(m3_21901), G.WARM10_1990, on13_21908}; invoke(t39126, NM(292), SITE(24951), t39127, uint32_t(6)); }); }); L39124: t39125; });
}
}
} }
return undefined;
}
// side7 62326
Value f2352(Value X_22195, double e_22196, Box* c2_19935, Value box10_19936, Box* right_19970, double y_22193, Box* PX_19971, Value zt_22191, Box* PY_19972, Value world_19937, double zl_22192, Box* bot_19969, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { 
(void)({ const Value t40252 = c2_19935->v; ({ const Value t40253[] = {((e_22196 < 0.0) ? Value((num(get(box10_19936, NM(7), SITE(25666))) - 9.0)) : add(right_19970->v, Value(9.0))), Value(y_22193)}; invoke(t40252, NM(193), SITE(25667), t40253, uint32_t(2)); }); });
(void)({ const Value t40254 = c2_19935->v; ({ const Value t40255[] = {f2365(X_22195, zt_22191, carX_19966, s2_19958, f3_19956, dz_19948), Value(y_22193)}; invoke(t40254, NM(192), SITE(25668), t40255, uint32_t(2)); }); });
(void)({ const Value t40256 = c2_19935->v; ({ const Value t40257[] = {f2365(X_22195, zt_22191, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t40258 = world_19937; ({ const Value t40259[] = {X_22195}; invoke(t40258, NM(42), SITE(25669), t40259, uint32_t(1)); }); }), zt_22191, yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t40256, NM(192), SITE(25670), t40257, uint32_t(2)); }); });
(void)({ const Value t40260 = c2_19935->v; ({ const Value t40261[] = {f2365(X_22195, Value(zl_22192), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t40262 = world_19937; ({ const Value t40263[] = {X_22195}; invoke(t40262, NM(42), SITE(25671), t40263, uint32_t(1)); }); }), Value(zl_22192), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t40260, NM(192), SITE(25672), t40261, uint32_t(2)); }); });
(void)({ const Value t40264 = c2_19935->v; ({ const Value t40265[] = {f2365(X_22195, Value(zl_22192), carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(9.0))}; invoke(t40264, NM(192), SITE(25673), t40265, uint32_t(2)); }); });
(void)({ const Value t40266 = c2_19935->v; ({ const Value t40267[] = {((e_22196 < 0.0) ? Value((num(get(box10_19936, NM(7), SITE(25674))) - 9.0)) : add(right_19970->v, Value(9.0))), add(bot_19969->v, Value(9.0))}; invoke(t40266, NM(192), SITE(25675), t40267, uint32_t(2)); }); });
(void)({ const Value t40268 = c2_19935->v; invoke(t40268, NM(191), SITE(25676), nullptr, uint32_t(0)); });
return undefined;
}
// keep 58386
Value w2392(const Call& c) { (void)c;   Box* K_22409 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_22412 = c[0]; Value x_22413 = c[1]; Value y_22414 = c[2]; Value m3_22415 = c[3]; Value b_22416 = c[4]; Value f4_22417 = c[5]; Value mk_22418 = c[6]; 
return ({ const Value t40372[] = {K_22409->v, ({ Value t40374; t40374 = ({ const Value t40375 = mk_22418; if (t40375.none()) goto L40373; ({ const Value t40376[] = {K_22409->v}; call(t40375, undefined, t40376, uint32_t(1)); }); }); L40373: t40374; })}; call(f4_22417, undefined, t40372, uint32_t(2)); });
}
// function 63944
Value w2517(const Call& c) { (void)c;   const Value c2_23020 = c.fn->held_()[0];  Value p_23042 = c[0]; 
return ({ const Value t41391 = c2_23020; ({ Arr* t41392 = array(1); spread(t41392, p_23042); const Value t41392r = invoke(t41391, NM(192), SITE(26469), t41392->a, uint32_t(t41392->n)); keep(t41392); t41392r; }); });
}
// function 66019
Value w2554(const Call& c) { (void)c;   const Value x_23214 = c.fn->held_()[0]; const double w_23216 = num(c.fn->held_()[1]); const Value y_23215 = c.fn->held_()[2]; const double h4_23217 = num(c.fn->held_()[3]); const Value o_23218 = c.fn->held_()[4];  const Value t41817 = listOf(c[0]); Value a2_23248 = element(t41817, 0.0); Value b_23249 = element(t41817, 1.0); Value i_23250 = c[1]; 
return listed({add(x_23214, Value(((num(f2553(a2_23248, i_23250, o_23218)) * w_23216) * 0.5))), Value((num(y_23215) - ({ double t41818 = (num(f2553(b_23249, add(i_23250, Value(40.0)), o_23218)) * h4_23217); (t41818 * (truthy(b_23249) ? 1.0 : 0.0)); })))});
}
// function 67748
Value w2612(const Call& c) { (void)c;   const Value c2_23669 = c.fn->held_()[0];  const Value t42712 = listOf(c[0]); Value x_23680 = element(t42712, 0.0); Value y_23681 = element(t42712, 1.0); Value e_23682 = c[1]; 
return ({ const Value t42713 = c2_23669; const Value t42714 = element(t42713, (truthy(e_23682) ? TX(134) : TX(135))); ({ const Value t42715[] = {x_23680, y_23681}; call(t42714, t42713, t42715, uint32_t(2)); }); });
}
// function 67904
Value w2631(const Call& c) { (void)c;   const Value d_23864 = c.fn->held_()[0];  Value i_23867 = c[0]; 
return Value(less(element(d_23864, i_23867), Value(0.03), 1));
}
// r 68383
Value f2679(double n4_24143, double s2_24133) { Globals& G = *now_; 
return ({ const Value t43613[] = {Value(s2_24133), Value(n4_24143)}; call(G.hash_260, undefined, t43613, uint32_t(2)); });
}
// corner 72825
Value f2708(Value K_24359, Value P16_24360, double a2_24361, double w_24362, double h4_24363, Value C6_24364, Value D10_24365, Value name_24366, Value s2_24367) { Globals& G = *now_; 
Value L3_24368 = get(K_24359, NM(198), SITE(28092));
(void)({ const Value t44051 = P16_24360; ({ const Value t44052[] = {Value(a2_24361), Value(0.0), Value(w_24362), Value(h4_24363), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t44051, NM(84), SITE(28093), t44052, uint32_t(5)); }); });
(void)({ const Value t44053 = P16_24360; ({ const Value t44054[] = {listed({listed({Value(a2_24361), Value(0.2)}), listed({Value(a2_24361), Value(3.8)}), listed({Value((a2_24361 + w_24362)), Value(3.8)}), listed({Value((a2_24361 + w_24362)), Value(0.2)})}), ({ const Value t44055 = K_24359; ({ const Value t44056[] = {({ const Value t44057 = K_24359; ({ const Value t44058[] = {({ const Value t44059 = L3_24368; ({ const Value t44060[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t44059, NM(302), SITE(28094), t44060, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t44061 = L3_24368; ({ const Value t44062[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44061, NM(81), SITE(28095), t44062, uint32_t(4)); }); }))))}; invoke(t44057, NM(269), SITE(28096), t44058, uint32_t(3)); }); })}; invoke(t44055, NM(268), SITE(28097), t44056, uint32_t(1)); }); }), Value(false)}; invoke(t44053, NM(280), SITE(28098), t44054, uint32_t(3)); }); });
if (less(get(P16_24360, NM(270), SITE(28099)), Value(4.0), 1)) {
(void)({ const Value t44063[] = {K_24359, P16_24360, Value(function(w2709, "", 2, {s2_24367, Value(w_24362), Value(a2_24361)}, 2))}; call(G.alive_1969, undefined, t44063, uint32_t(3)); });
}
{ double e_24378 = 0.0;
for (; (e_24378 < 4.0); (e_24378 = (e_24378 + 1.0))) {
{
double y_24379 = (4.4 + ((e_24378 * (h4_24363 - 5.4)) / 4.0));
(void)({ const Value t44065 = P16_24360; ({ const Value t44066[] = {Value((a2_24361 - 0.3)), Value(y_24379), Value((w_24362 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t44065, NM(84), SITE(28100), t44066, uint32_t(6)); }); });
(void)({ const Value t44067[] = {K_24359, P16_24360, Value(a2_24361), Value((y_24379 + 0.25)), Value((a2_24361 + w_24362)), Value((y_24379 + 0.25)), Value(Jround((w_24362 * 1.2))), (truthy(double(i32(e_24378) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P16_24360, NM(270), SITE(28101)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_24378 * 0.3)))}; call(G.bulbs_2384, undefined, t44067, uint32_t(10)); });
}
} }
Value l_24369 = ({ const Value t44068[] = {Value(18.0), Value(function(w2710, "", 1, {Value(a2_24361), Value(w_24362), Value(h4_24363)}, 2))}; call(G.ring_2387, undefined, t44068, uint32_t(2)); });
(void)({ const Value t44069[] = {K_24359, P16_24360, listed({l_24369}), D10_24365, Value(1.8)}; call(G.tube3_2186, undefined, t44069, uint32_t(5)); });
{
double g_24381 = Jmin(2.6, ((w_24362 / num(lengthOf(name_24366, SITE(28102)))) * 1.5)); double b_24382 = (((num(lengthOf(name_24366, SITE(28103))) * g_24381) * 0.44) + 1.6);
(void)({ const Value t44070 = P16_24360; ({ const Value t44071[] = {Value(((a2_24361 + (w_24362 / 2.0)) - (b_24382 / 2.0))), Value(((h4_24363 * 0.62) - (g_24381 * 0.3))), Value(b_24382), Value((g_24381 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t44070, NM(84), SITE(28104), t44071, uint32_t(5)); }); });
(void)({ const Value t44072[] = {K_24359, P16_24360, name_24366, Value((a2_24361 + (w_24362 / 2.0))), Value((h4_24363 * 0.62)), Value(g_24381), C6_24364, ({ const Value t44073[] = {K_24359, s2_24367}; call(G.flick_2188, undefined, t44073, uint32_t(2)); })}; call(G.word2_2385, undefined, t44072, uint32_t(8)); });
}
(void)({ const Value t44074[] = {K_24359, P16_24360, Value(function(w2711, "", 2, {Value(a2_24361), Value(h4_24363), Value(w_24362), C6_24364}, 2))}; call(G.alive_1969, undefined, t44074, uint32_t(3)); });
return undefined;
}
// r 73007
Value f2725(Value n3_24494, Value sd_24466, Value zr_24463, Box* g_24485) { Globals& G = *now_; 
return ({ const Value t44418[] = {sd_24466, ({ Value t44419 = add(Value(1920.0), n3_24494); add(t44419, Value(Jmod(num(zr_24463), 97.0))); }), g_24485->v}; call(G.hash_260, undefined, t44418, uint32_t(3)); });
}
Value w2725(const Call& c) { (void)c; const Value sd_24466 = c.fn->held_()[0]; const Value zr_24463 = c.fn->held_()[1]; Box* g_24485 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2725(c[0], sd_24466, zr_24463, g_24485)); }
// grav 75644
bool f2809(Value X_25057, Value world_25047, Value K_25034) { 
Value q2_25058 = ({ const Value t45682 = world_25047; ({ const Value t45683[] = {X_25057, get(get(K_25034, NM(159), SITE(29110)), NM(160), SITE(29111))}; invoke(t45682, NM(54), SITE(29112), t45683, uint32_t(2)); }); });
return equal(get(q2_25058, NM(520), SITE(29113)), TX(245));
}
// hi 76942
Value f2853(double X_25370, Value dx_25347, Value i0_25344, Value N8_25345, Value Y_25349) { Globals& G = *now_; 
Value u_25371 = ({ const Value t46284[] = {Value(((X_25370 / num(dx_25347)) - num(i0_25344))), Value(0.0), Value((num(N8_25345) - 1.001))}; call(G.clamp4_256, undefined, t46284, uint32_t(3)); }); double j_25372 = double(i32(num(u_25371)) | i32(0.0));
return ({ const Value t46285[] = {element(Y_25349, j_25372), element(Y_25349, (j_25372 + 1.0)), Value((num(u_25371) - j_25372))}; call(G.mix3_257, undefined, t46285, uint32_t(3)); });
}
// function 77202
Value w2880(const Call& c) { (void)c;   const Value c2_25499 = c.fn->held_()[0];  Value p_25564 = c[0]; Value i_25565 = c[1]; 
return ({ const Value t46610 = c2_25499; const Value t46611 = element(t46610, (truthy(i_25565) ? TX(134) : TX(135))); ({ const Value t46612[] = {element(p_25564, 0.0), element(p_25564, 1.0)}; call(t46611, t46610, t46612, uint32_t(2)); }); });
}
// function 77219
Value w2882(const Call& c) { (void)c;     Value q2_25595 = c[0]; 
return element(q2_25595, 1.0);
}
// at15 78923
Value f2923(double q2_25911, double n3_25912, double id_25865) { 
return ({ const Value t47421 = global(NM(181), SITE(30151)); ({ const Value t47422[] = {made(SHAPE(12), {Value(n3_25912)}), Value(function(w2924, "", 2, {Value(n3_25912), Value(q2_25911), Value(id_25865)}, 2))}; invoke(t47421, NM(139), SITE(30152), t47422, uint32_t(2)); }); });
}
// function 79460
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_26206 = c.fn->held_()[0]; const Value y_26216 = c.fn->held_()[1]; const double h4_26213 = num(c.fn->held_()[2]); const double m3_26205 = num(c.fn->held_()[3]); const Value x_26215 = c.fn->held_()[4]; const double w_26214 = num(c.fn->held_()[5]); const Value ink2_26207 = c.fn->held_()[6]; const Value sd_26203 = c.fn->held_()[7]; Box* i_26209 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_26191 = c.fn->held_()[9]; const Value L3_26199 = c.fn->held_()[10]; const Value css12_26200 = c.fn->held_()[11];  Value K2_26219 = c[0]; 
const Value t48031 = K2_26219; needObject(t48031); Value c3_26220 = get(t48031, NM(167), SITE(30512)); Value lit7_26221 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t48032 = 0.7; set(c3_26220, NM(189), Value(t48032), SITE(30513)); t48032; });
(void)({ const Value t48033 = element(q0_26206, double(i32((num(f2951(4.0, sd_26203, z_26191, i_26209)) * 4.0)) | i32(0.0))); set(c3_26220, NM(27), t48033, SITE(30514)); t48033; });
(void)({ const Value t48034 = c3_26220; invoke(t48034, NM(186), SITE(30515), nullptr, uint32_t(0)); });
double top3_26222 = (num(y_26216) - (h4_26213 * m3_26205));
if ((less(f2951(5.0, sd_26203, z_26191, i_26209), Value(0.25), 0) && (h4_26213 > 60.0))) {
{
(void)({ const Value t48035 = c3_26220; ({ const Value t48036[] = {x_26215, y_26216}; invoke(t48035, NM(193), SITE(30516), t48036, uint32_t(2)); }); });
(void)({ const Value t48037 = c3_26220; ({ const Value t48038[] = {x_26215, Value((top3_26222 + (8.0 * m3_26205)))}; invoke(t48037, NM(192), SITE(30517), t48038, uint32_t(2)); }); });
(void)({ const Value t48039 = c3_26220; ({ const Value t48040[] = {add(x_26215, Value(((w_26214 * m3_26205) * 0.3))), Value(top3_26222)}; invoke(t48039, NM(192), SITE(30518), t48040, uint32_t(2)); }); });
(void)({ const Value t48041 = c3_26220; ({ const Value t48042[] = {add(x_26215, Value((w_26214 * m3_26205))), Value(top3_26222)}; invoke(t48041, NM(192), SITE(30519), t48042, uint32_t(2)); }); });
(void)({ const Value t48043 = c3_26220; ({ const Value t48044[] = {add(x_26215, Value((w_26214 * m3_26205))), y_26216}; invoke(t48043, NM(192), SITE(30520), t48044, uint32_t(2)); }); });
}
} else {
if ((less(f2951(5.0, sd_26203, z_26191, i_26209), Value(0.5), 0) && (h4_26213 > 60.0))) {
{
(void)({ const Value t48045 = c3_26220; ({ const Value t48046[] = {x_26215, y_26216}; invoke(t48045, NM(193), SITE(30521), t48046, uint32_t(2)); }); });
(void)({ const Value t48047 = c3_26220; ({ const Value t48048[] = {x_26215, Value((top3_26222 + (14.0 * m3_26205)))}; invoke(t48047, NM(192), SITE(30522), t48048, uint32_t(2)); }); });
(void)({ const Value t48049 = c3_26220; ({ const Value t48050[] = {add(x_26215, Value(((w_26214 * m3_26205) * 0.18))), Value((top3_26222 + (14.0 * m3_26205)))}; invoke(t48049, NM(192), SITE(30523), t48050, uint32_t(2)); }); });
(void)({ const Value t48051 = c3_26220; ({ const Value t48052[] = {add(x_26215, Value(((w_26214 * m3_26205) * 0.18))), Value(top3_26222)}; invoke(t48051, NM(192), SITE(30524), t48052, uint32_t(2)); }); });
(void)({ const Value t48053 = c3_26220; ({ const Value t48054[] = {add(x_26215, Value(((w_26214 * m3_26205) * 0.82))), Value(top3_26222)}; invoke(t48053, NM(192), SITE(30525), t48054, uint32_t(2)); }); });
(void)({ const Value t48055 = c3_26220; ({ const Value t48056[] = {add(x_26215, Value(((w_26214 * m3_26205) * 0.82))), Value((top3_26222 + (14.0 * m3_26205)))}; invoke(t48055, NM(192), SITE(30526), t48056, uint32_t(2)); }); });
(void)({ const Value t48057 = c3_26220; ({ const Value t48058[] = {add(x_26215, Value((w_26214 * m3_26205))), Value((top3_26222 + (14.0 * m3_26205)))}; invoke(t48057, NM(192), SITE(30527), t48058, uint32_t(2)); }); });
(void)({ const Value t48059 = c3_26220; ({ const Value t48060[] = {add(x_26215, Value((w_26214 * m3_26205))), y_26216}; invoke(t48059, NM(192), SITE(30528), t48060, uint32_t(2)); }); });
}
} else {
(void)({ const Value t48061 = c3_26220; ({ const Value t48062[] = {x_26215, Value(top3_26222), Value((w_26214 * m3_26205)), Value((h4_26213 * m3_26205))}; invoke(t48061, NM(250), SITE(30529), t48062, uint32_t(4)); }); });
}
}
(void)({ const Value t48063 = c3_26220; invoke(t48063, NM(188), SITE(30530), nullptr, uint32_t(0)); });
if (((h4_26213 * m3_26205) > 9.0)) {
{
(void)({ const Value t48064 = ink2_26207; set(c3_26220, NM(185), t48064, SITE(30531)); t48064; });
(void)({ const Value t48065 = c3_26220; invoke(t48065, NM(190), SITE(30532), nullptr, uint32_t(0)); });
}
}
double rows4_26223 = Jmin(16.0, double(i32(((h4_26213 * m3_26205) / 4.4)) | i32(0.0))); double cols3_26224 = Jmin(5.0, double(i32(((w_26214 * m3_26205) / 3.4)) | i32(0.0)));
{ double e_26225 = 0.0;
for (; (e_26225 < rows4_26223); (e_26225 = (e_26225 + 1.0))) {
{ double k_26226 = 0.0;
for (; (k_26226 < cols3_26224); (k_26226 = (k_26226 + 1.0))) {
{
Value v_26227 = ({ const Value t48068[] = {sd_26203, add(Value((num(i_26209->v) * 31.0)), z_26191), Value(e_26225), Value(k_26226)}; call(G.hash_260, undefined, t48068, uint32_t(4)); });
if (less(v_26227, Value(0.5), 0)) {
(void)({ const Value t48069 = element(lit7_26221, (less(v_26227, Value(0.34), 0) ? 0.0 : (less(v_26227, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t48070[] = {listed({add(x_26215, Value((((w_26214 * m3_26205) * (k_26226 + 0.5)) / cols3_26224))), Value((top3_26222 + (((h4_26213 * m3_26205) * (e_26225 + 0.6)) / (rows4_26223 + 0.6))))})}; invoke(t48069, NM(2), SITE(30533), t48070, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_26213 > 120.0) && less(get(L3_26199, NM(230), SITE(30534)), Value(0.01), 1))) {
{
(void)({ const Value t48072 = ({ const Value t48071[] = {G.RED12_2607, get(L3_26199, NM(230), SITE(30535))}; call(css12_26200, undefined, t48071, uint32_t(2)); }); set(c3_26220, NM(27), t48072, SITE(30536)); t48072; });
(void)({ const Value t48073 = c3_26220; ({ const Value t48074[] = {Value((num(add(x_26215, Value(((w_26214 * m3_26205) / 2.0)))) - 0.8)), Value((top3_26222 - 1.4)), Value(1.6), Value(1.6)}; invoke(t48073, NM(46), SITE(30537), t48074, uint32_t(4)); }); });
}
}
if (less(get(L3_26199, NM(230), SITE(30538)), Value(0.01), 1)) {
for (Walk t48075(({ const Value t48077 = listed({G.WARM15_2605, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2527, NM(960), SITE(30539))}); invoke(t48077, NM(52), SITE(30540), nullptr, uint32_t(0)); })); t48075.next();) { const Value t48076 = listOf(t48075.now()); Value e_26228 = element(t48076, 0.0); Value q2_26229 = element(t48076, 1.0);
{
(void)({ const Value t48078 = c3_26220; invoke(t48078, NM(186), SITE(30541), nullptr, uint32_t(0)); });
for (Walk t48079(element(lit7_26221, e_26228)); t48079.next();) { const Value t48080 = listOf(t48079.now()); Value x2_26230 = element(t48080, 0.0); Value y2_26231 = element(t48080, 1.0);
(void)({ const Value t48081 = c3_26220; ({ const Value t48082[] = {Value((num(x2_26230) - 0.6)), Value((num(y2_26231) - 0.6)), Value(1.25), Value(1.25)}; invoke(t48081, NM(250), SITE(30542), t48082, uint32_t(4)); }); });
}
(void)({ const Value t48087 = ({ const Value t48083[] = {q2_26229, Value(({ double t48086 = (0.8 * num(get(L3_26199, NM(230), SITE(30543)))); (t48086 * num(({ const Value t48084 = L3_26199; ({ const Value t48085[] = {Value(0.5), Value(0.5)}; invoke(t48084, NM(304), SITE(30544), t48085, uint32_t(2)); }); }))); }))}; call(css12_26200, undefined, t48083, uint32_t(2)); }); set(c3_26220, NM(27), t48087, SITE(30545)); t48087; });
(void)({ const Value t48088 = c3_26220; invoke(t48088, NM(188), SITE(30546), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_26191, Value(600.0), 0)) {
{
(void)({ const Value t48089 = c3_26220; invoke(t48089, NM(186), SITE(30547), nullptr, uint32_t(0)); });
for (Walk t48090(lit7_26221); t48090.next();) { Value l_26232 = t48090.now();
for (Walk t48091(l_26232); t48091.next();) { const Value t48092 = listOf(t48091.now()); Value x2_26233 = element(t48092, 0.0); Value y2_26234 = element(t48092, 1.0);
(void)({ const Value t48093 = c3_26220; ({ const Value t48094[] = {Value((num(x2_26233) - 0.7)), Value((num(y2_26234) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48093, NM(250), SITE(30548), t48094, uint32_t(4)); }); });
}
}
(void)({ const Value t48096 = ({ const Value t48095[] = {G.BLACK12_2606, Value(0.22)}; call(css12_26200, undefined, t48095, uint32_t(2)); }); set(c3_26220, NM(27), t48096, SITE(30549)); t48096; });
(void)({ const Value t48097 = c3_26220; invoke(t48097, NM(188), SITE(30550), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// windows3 79666
Value f2968(double a2_26353, double b_26354, double w_26355, double h4_26356, double cols3_26357, double rows4_26358, Value dark5_26359, double k0_26360, double i_26344, Value c2_26348, Value P16_26341, Value K_26340, Value L3_26347) { Globals& G = *now_; 
Value q2_26361 = Value(object());
{ double e_26364 = 0.0;
for (; (e_26364 < rows4_26358); (e_26364 = (e_26364 + 1.0))) {
{ double k_26365 = 0.0;
for (; (k_26365 < cols3_26357); (k_26365 = (k_26365 + 1.0))) {
{
Value v_26366 = ({ const Value t48482[] = {Value(i_26344), Value(((e_26364 * 17.0) + k0_26360)), Value(k_26365)}; call(G.hash_260, undefined, t48482, uint32_t(3)); }); double key7_26367 = std::floor((num(v_26366) * 6.0));
(void)({ const Value t48486 = ({ const Value t48484 = q2_26361; const Value t48485 = Value(key7_26367); Value t48483 = element(t48484, t48485); if (!truthy(t48483)) { t48483 = Value(array()); put(t48484, t48485, t48483); } t48483; }); ({ const Value t48487[] = {listed({Value((a2_26353 + (((k_26365 + 0.16) * w_26355) / cols3_26357))), Value((b_26354 + (((e_26364 + 0.24) * h4_26356) / rows4_26358)))})}; invoke(t48486, NM(2), SITE(30692), t48487, uint32_t(1)); }); });
}
} }
} }
double ww_26362 = ((w_26355 / cols3_26357) * 0.68); double hh_26363 = ((h4_26356 / rows4_26358) * 0.56);
for (Keys t48488(q2_26361); t48488.next();) { Value key7_26368 = t48488.now();
{
(void)({ const Value t48489 = c2_26348; invoke(t48489, NM(186), SITE(30693), nullptr, uint32_t(0)); });
for (Walk t48490(element(q2_26361, key7_26368)); t48490.next();) { const Value t48491 = listOf(t48490.now()); Value x_26369 = element(t48491, 0.0); Value y_26370 = element(t48491, 1.0);
(void)({ const Value t48492 = c2_26348; ({ const Value t48493[] = {({ const Value t48494 = P16_26341; ({ const Value t48495[] = {x_26369}; invoke(t48494, NM(122), SITE(30694), t48495, uint32_t(1)); }); }), ({ const Value t48496 = P16_26341; ({ const Value t48497[] = {add(y_26370, Value(hh_26363))}; invoke(t48496, NM(276), SITE(30695), t48497, uint32_t(1)); }); }), Value((ww_26362 * num(get(P16_26341, NM(270), SITE(30696))))), Value((hh_26363 * num(get(P16_26341, NM(270), SITE(30697)))))}; invoke(t48492, NM(250), SITE(30698), t48493, uint32_t(4)); }); });
}
(void)({ const Value t48508 = ({ const Value t48498 = K_26340; ({ const Value t48499[] = {({ const Value t48500 = K_26340; ({ const Value t48501[] = {({ const Value t48502 = K_26340; ({ const Value t48503[] = {({ const Value t48504 = L3_26347; ({ const Value t48505[] = {dark5_26359}; invoke(t48504, NM(302), SITE(30699), t48505, uint32_t(1)); }); }), get(L3_26347, NM(308), SITE(30700)), Value((0.18 + (0.05 * num(key7_26368))))}; invoke(t48502, NM(269), SITE(30701), t48503, uint32_t(3)); }); }), ((Jmod(num(key7_26368), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2605), Value((0.9 * num(({ const Value t48506 = L3_26347; ({ const Value t48507[] = {Value(((num(key7_26368) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26368))))}; invoke(t48506, NM(304), SITE(30702), t48507, uint32_t(2)); }); }))))}; invoke(t48500, NM(269), SITE(30703), t48501, uint32_t(3)); }); })}; invoke(t48498, NM(268), SITE(30704), t48499, uint32_t(1)); }); }); set(c2_26348, NM(27), t48508, SITE(30705)); t48508; });
(void)({ const Value t48509 = c2_26348; invoke(t48509, NM(188), SITE(30706), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 83987
Value f3037(double n3_26960, Value sd_26941, Value i_26938) { Globals& G = *now_; 
return ({ const Value t49747[] = {sd_26941, Value((3320.0 + n3_26960)), i_26938}; call(G.hash_260, undefined, t49747, uint32_t(3)); });
}
// tar2 87218
Value f3079(Value K_27404) { Globals& G = *now_; 
if (truthy(({ const bool t50497 = !truthy(({ const Value t50496[] = {K_27404, TX(79)}; call(G.either_2801, undefined, t50496, uint32_t(2)); })); t50497 ? Value(t50497) : get(K_27404, NM(162), SITE(31899)); }))) {
return undefined;
}
const Value t50498 = K_27404; needObject(t50498); Value world_27405 = get(t50498, NM(157), SITE(31900)); Value box10_27406 = get(t50498, NM(84), SITE(31901)); Value right_27407 = get(t50498, NM(332), SITE(31902)); Value PX_27408 = get(t50498, NM(328), SITE(31903)); Value f3_27409 = get(t50498, NM(208), SITE(31904)); Value dz_27410 = get(t50498, NM(319), SITE(31905)); Value s2_27411 = get(t50498, NM(78), SITE(31906)); Value z_27412 = add(get(K_27404, NM(1512), SITE(31907)), Value(3.6)); double m3_27413 = (num(f3_27409) / num(add(z_27412, dz_27410))); double G17_27414 = 7.4; double a2_27415 = (std::floor(((num(s2_27411) - (({ Value t50500 = ({ const Value t50499[] = {s2_27411, z_27412}; call(PX_27408, undefined, t50499, uint32_t(2)); }); (num(t50500) - num(get(box10_27406, NM(7), SITE(31908)))); }) / m3_27413)) / G17_27414)) - 1.0); double b_27416 = (std::ceil((num(add(s2_27411, Value(((num(right_27407) - num(({ const Value t50501[] = {s2_27411, z_27412}; call(PX_27408, undefined, t50501, uint32_t(2)); }))) / m3_27413)))) / G17_27414)) + 1.0);
{ Box* i_27417 = box(Value(a2_27415));
for (bool t50502 = false;; t50502 = true) { if (t50502) { i_27417 = box(i_27417->v); (i_27417->v = Value((num(i_27417->v) + 1.0)));
 } if (!less(i_27417->v, Value(b_27416), 2)) break;
{
double X_27418 = (num(i_27417->v) * G17_27414); Value t_27421 = ({ const Value t50503[] = {K_27404, Value(X_27418), Value((X_27418 + 9.0))}; call(G.homeAt_393, undefined, t50503, uint32_t(3)); });
if (((!truthy(t_27421) || !truthy(({ const Value t50504 = K_27404; ({ const Value t50505[] = {Value(X_27418), Value(20.0)}; invoke(t50504, NM(337), SITE(31909), t50505, uint32_t(2)); }); }))) || ({ Value t50508 = f3080(0.0, world_27405, i_27417); less(t50508, Value((equal(get(({ const Value t50506 = world_27405; ({ const Value t50507[] = {Value(X_27418), Value(12.0)}; invoke(t50506, NM(54), SITE(31910), t50507, uint32_t(2)); }); }), NM(409), SITE(31911)), TX(2147)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_27422 = ({ Value t50509 = listed({Value(0.0), TX(257), TX(257), Value(1.0), TX(2055), TX(2148), Value(12.0), TX(1631), TX(2149), TX(2150)}); element(t50509, double(i32((f3081(1.0, i_27417, world_27405) * 10.0)) | i32(0.0))); });
(void)({ const Value t50510[] = {K_27404, made(SHAPE(462), {k_27422, Value(X_27418), Value((less(f3080(2.0, world_27405, i_27417), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t50511 = G.COATS4_2782; element(t50511, double(i32((f3081(3.0, i_27417, world_27405) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_27412, Value(function(w3082, "", 1, {world_27405}, 2))}; call(G.park_2781, undefined, t50510, uint32_t(4)); });
}
} }
return undefined;
}
Value w3079(const Call& c) { (void)c;  return Value(f3079(c[0])); }
// function 92576
Value w3180(const Call& c) { (void)c;     Value v_28307 = c[0]; 
return Value((num(v_28307) * 0.7));
}
// one9 92741
double f3197(double e_28416, Value Q6_28400, Value z_28401, Value o_28402) { Globals& G = *now_; 
return double(i32(({ Value t52922 = ({ const Value t52920[] = {get(Q6_28400, NM(144), SITE(33271)), Value(7122.0), Value(double(i32(num(z_28401)) | i32(0.0))), Value(e_28416)}; call(G.hash_260, undefined, t52920, uint32_t(4)); }); (num(t52922) * num(({ const Value t52921 = get(o_28402, NM(235), SITE(33272)); truthy(t52921) ? t52921 : Value(9.0); }))); })) | i32(0.0));
}
// function 93280
Value w3250(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28715 = c.fn->held_()[0]; const Value thing2_28725 = c.fn->held_()[1]; const double X_28801 = num(c.fn->held_()[2]); const double z_28803 = num(c.fn->held_()[3]); const double sd_28804 = num(c.fn->held_()[4]); const Value seen2_28723 = c.fn->held_()[5]; const Value K_28713 = c.fn->held_()[6]; const Value Q6_28714 = c.fn->held_()[7];   
const Value t53820 = listOf(({ const Value t53819 = get(st4_28715, NM(296), SITE(33860)); truthy(t53819) ? t53819 : listed({Value(4.0), Value(7.0)}); })); Value a2_28809 = element(t53820, 0.0); Value b_28810 = element(t53820, 1.0);
(void)({ Value t53821 = add(a2_28809, Value(Jmod(sd_28804, ((num(b_28810) - num(a2_28809)) + 1.0)))); Value t53822 = add(add(a2_28809, Value(2.0)), Value(Jmod(sd_28804, 5.0))); f3238(TX(589), Value(X_28801), Value(z_28803), t53821, t53822, Value(sd_28804), get(G.TOWER2_2998, NM(296), SITE(33861)), seen2_28723, K_28713, Q6_28714); });
return undefined;
}
// belt 93542
Value f3295(Value K_28988, Value Q6_28989, Value U2_28990, double z_28991) { Globals& G = *now_; 
if (truthy(get(K_28988, NM(1634), SITE(34087)))) {
{
(void)({ const Value t54302 = K_28988; ({ const Value t54303[] = {TX(854), made(SHAPE(506), {Value(z_28991), Value(5.2)})}; invoke(t54302, NM(1634), SITE(34088), t54303, uint32_t(2)); }); });
return undefined;
}
}
const Value t54304 = K_28988; needObject(t54304); Value c2_28992 = get(t54304, NM(167), SITE(34089)); Value time_28993 = get(t54304, NM(161), SITE(34090)); const Value t54306 = listOf(({ const Value t54305[] = {K_28988, Value(z_28991), Value(6.0)}; call(G.span3_3038, undefined, t54305, uint32_t(3)); })); Value x02_28994 = element(t54306, 0.0); Value x12_28995 = element(t54306, 1.0); double a2_28996 = Jmax(num(x02_28994), num(add(({ const Value t54307 = Q6_28989; ({ const Value t54308[] = {Value(z_28991)}; invoke(t54307, NM(134), SITE(34091), t54308, uint32_t(1)); }); }), Value(14.0)))); double b_28997 = Jmin(num(x12_28995), (num(({ const Value t54309 = Q6_28989; ({ const Value t54310[] = {Value(z_28991)}; invoke(t54309, NM(135), SITE(34092), t54310, uint32_t(1)); }); })) - 14.0)); double m3_28998 = ({ Value t54311 = get(K_28988, NM(208), SITE(34093)); (num(t54311) / num(add(Value(z_28991), get(K_28988, NM(319), SITE(34094))))); }); double H6_28999 = 5.2;
if ((b_28997 <= a2_28996)) {
return undefined;
}

(void)({ const Value t54312 = c2_28992; invoke(t54312, NM(186), SITE(34095), nullptr, uint32_t(0)); });
{ double X_29005 = (std::ceil((a2_28996 / 9.0)) * 9.0);
for (; (X_29005 < b_28997); (void)(X_29005 = (X_29005 + 9.0))) {
{
(void)({ const Value t54314 = c2_28992; ({ const Value t54315[] = {({ const Value t54316 = K_28988; ({ const Value t54317[] = {Value((X_29005 - 0.7)), Value(z_28991)}; invoke(t54316, NM(328), SITE(34096), t54317, uint32_t(2)); }); }), f3296(X_29005, 0.0, K_28988, Q6_28989, z_28991)}; invoke(t54314, NM(193), SITE(34097), t54315, uint32_t(2)); }); });
(void)({ const Value t54318 = c2_28992; ({ const Value t54319[] = {({ const Value t54320 = K_28988; ({ const Value t54321[] = {Value(X_29005), Value(z_28991)}; invoke(t54320, NM(328), SITE(34098), t54321, uint32_t(2)); }); }), f3296(X_29005, H6_28999, K_28988, Q6_28989, z_28991)}; invoke(t54318, NM(192), SITE(34099), t54319, uint32_t(2)); }); });
(void)({ const Value t54322 = c2_28992; ({ const Value t54323[] = {({ const Value t54324 = K_28988; ({ const Value t54325[] = {Value((X_29005 + 0.7)), Value(z_28991)}; invoke(t54324, NM(328), SITE(34100), t54325, uint32_t(2)); }); }), f3296(X_29005, 0.0, K_28988, Q6_28989, z_28991)}; invoke(t54322, NM(192), SITE(34101), t54323, uint32_t(2)); }); });
}
} }
(void)({ const Value t54326 = f3297(listed({Value(112.0), Value(118.0), Value(124.0)}), K_28988, U2_28990); set(c2_28992, NM(185), t54326, SITE(34102)); t54326; });
(void)({ const double t54327 = Jmax(1.2, (0.16 * m3_28998)); set(c2_28992, NM(189), Value(t54327), SITE(34103)); t54327; });
(void)({ const Value t54328 = c2_28992; invoke(t54328, NM(190), SITE(34104), nullptr, uint32_t(0)); });
{ double i_29006 = std::floor(((a2_28996 - (num(time_28993) * 1.9)) / 1.3));
for (; ({ double t54330 = i_29006; (t54330 < ((b_28997 - (num(time_28993) * 1.9)) / 1.3)); }); (i_29006 = (i_29006 + 1.0))) {
{
Value r_29007 = ({ const Value t54331[] = {Value(77.0), Value(i_29006)}; call(G.hash_260, undefined, t54331, uint32_t(2)); });
if (less(r_29007, Value(0.8), 1)) {
continue;
}
double X_29008 = ({ double t54332 = (i_29006 * 1.3); (t54332 + (num(time_28993) * 1.9)); });
if (((X_29008 < a2_28996) || (X_29008 > b_28997))) {
continue;
}
(void)({ const Value t54333 = f3297((less(r_29007, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_28988, U2_28990); set(c2_28992, NM(27), t54333, SITE(34105)); t54333; });
(void)({ const Value t54334 = c2_28992; invoke(t54334, NM(186), SITE(34106), nullptr, uint32_t(0)); });
{ double e_29009 = 0.0;
for (; (e_29009 < 6.0); (e_29009 = (e_29009 + 1.0))) {
{
double a3_29010 = ({ double t54338 = (({ double t54337 = e_29009; (t54337 + (0.5 * num(({ const Value t54336[] = {Value(i_29006), Value(78.0), Value(e_29009)}; call(G.hash_260, undefined, t54336, uint32_t(3)); })))); }) / 6.0); (t54338 * G.TAU48_3034); }); double R5_29011 = (({ double t54340 = (0.26 + (0.3 * num(r_29007))); (t54340 * (0.8 + (0.4 * num(({ const Value t54339[] = {Value(i_29006), Value(79.0), Value(e_29009)}; call(G.hash_260, undefined, t54339, uint32_t(3)); }))))); }) * m3_28998);
(void)({ const Value t54341 = c2_28992; ({ const Value t54342[] = {add(({ const Value t54343 = K_28988; ({ const Value t54344[] = {Value(X_29008), Value(z_28991)}; invoke(t54343, NM(328), SITE(34107), t54344, uint32_t(2)); }); }), Value(((std::cos(a3_29010) * R5_29011) * 1.15))), add(f3296(X_29008, ((H6_28999 + 0.45) + (0.28 * num(r_29007))), K_28988, Q6_28989, z_28991), Value(((std::sin(a3_29010) * R5_29011) * 0.9)))}; invoke(t54341, NM(192), SITE(34108), t54342, uint32_t(2)); }); });
}
} }
(void)({ const Value t54345 = c2_28992; invoke(t54345, NM(191), SITE(34109), nullptr, uint32_t(0)); });
(void)({ const Value t54346 = c2_28992; invoke(t54346, NM(188), SITE(34110), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54347 = c2_28992; invoke(t54347, NM(186), SITE(34111), nullptr, uint32_t(0)); });
(void)({ const Value t54348 = c2_28992; ({ const Value t54349[] = {({ const Value t54350 = K_28988; ({ const Value t54351[] = {Value(a2_28996), Value(z_28991)}; invoke(t54350, NM(328), SITE(34112), t54351, uint32_t(2)); }); }), f3296(a2_28996, H6_28999, K_28988, Q6_28989, z_28991)}; invoke(t54348, NM(193), SITE(34113), t54349, uint32_t(2)); }); });
(void)({ const Value t54352 = c2_28992; ({ const Value t54353[] = {({ const Value t54354 = K_28988; ({ const Value t54355[] = {Value(b_28997), Value(z_28991)}; invoke(t54354, NM(328), SITE(34114), t54355, uint32_t(2)); }); }), f3296(b_28997, H6_28999, K_28988, Q6_28989, z_28991)}; invoke(t54352, NM(192), SITE(34115), t54353, uint32_t(2)); }); });
(void)({ const Value t54356 = f3297(listed({Value(62.0), Value(66.0), Value(72.0)}), K_28988, U2_28990); set(c2_28992, NM(185), t54356, SITE(34116)); t54356; });
(void)({ const double t54357 = Jmax(2.4, (0.5 * m3_28998)); set(c2_28992, NM(189), Value(t54357), SITE(34117)); t54357; });
(void)({ const Value t54358 = c2_28992; invoke(t54358, NM(190), SITE(34118), nullptr, uint32_t(0)); });
(void)({ const Value t54359 = c2_28992; invoke(t54359, NM(186), SITE(34119), nullptr, uint32_t(0)); });
(void)({ const Value t54360 = c2_28992; ({ const Value t54361[] = {({ const Value t54362 = K_28988; ({ const Value t54363[] = {Value(a2_28996), Value(z_28991)}; invoke(t54362, NM(328), SITE(34120), t54363, uint32_t(2)); }); }), f3296(a2_28996, (H6_28999 + 0.3), K_28988, Q6_28989, z_28991)}; invoke(t54360, NM(193), SITE(34121), t54361, uint32_t(2)); }); });
(void)({ const Value t54364 = c2_28992; ({ const Value t54365[] = {({ const Value t54366 = K_28988; ({ const Value t54367[] = {Value(b_28997), Value(z_28991)}; invoke(t54366, NM(328), SITE(34122), t54367, uint32_t(2)); }); }), f3296(b_28997, (H6_28999 + 0.3), K_28988, Q6_28989, z_28991)}; invoke(t54364, NM(192), SITE(34123), t54365, uint32_t(2)); }); });
(void)({ const Value t54368 = f3297(listed({Value(214.0), Value(164.0), Value(62.0)}), K_28988, U2_28990); set(c2_28992, NM(185), t54368, SITE(34124)); t54368; });
(void)({ const double t54369 = 1.0; set(c2_28992, NM(189), Value(t54369), SITE(34125)); t54369; });
(void)({ const Value t54370 = c2_28992; invoke(t54370, NM(190), SITE(34126), nullptr, uint32_t(0)); });
return undefined;
}
// one9 94298
double f3365(double e_29519, double n3_29520, Value Q6_29507) { Globals& G = *now_; 
return double(i32((num(({ const Value t55633[] = {get(Q6_29507, NM(144), SITE(34939)), Value(7801.0), Value(e_29519)}; call(G.hash_260, undefined, t55633, uint32_t(3)); })) * n3_29520)) | i32(0.0));
}
// span 94344
Value w3378(const Call& c) { (void)c;   const Value a2_29544 = c.fn->held_()[0]; const Value b_29545 = c.fn->held_()[1];  Value z_29552 = c[0]; Value pad3_29553 = c[1]; 
return listed({Value((num(a2_29544) - num(pad3_29553))), add(b_29545, pad3_29553)});
}
// pet 96468
Value f3472(Value K_30314, Value X_30315, double z_30316, Value kind3_30317, double id_30318, Value o_30319) { Globals& G = *now_; if (missing(o_30319)) o_30319 = Value(object()); 
Value B13_30320 = element(G.BEASTS_1317, kind3_30317); Value q2_30321 = ({ const Value t57329[] = {Value(id_30318)}; call(G.coat_1403, undefined, t57329, uint32_t(1)); }); Value t_30322 = ({ const Value t57330[] = {K_30314}; call(G.tone__3201, undefined, t57330, uint32_t(1)); }); double m3_30323 = ({ Value t57331 = get(K_30314, NM(208), SITE(35939)); (num(t57331) / num(add(Value(z_30316), get(K_30314, NM(319), SITE(35940))))); }); Value l_30324 = ({ const Value t57332 = element(G.COATS_1528, kind3_30317); truthy(t57332) ? t57332 : listed({TX(75)}); });
if (!truthy(({ const Value t57333[] = {B13_30320}; call(G.DRESS_1402, undefined, t57333, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t57362 = get(K_30314, NM(167), SITE(35941)); Value t57363 = ({ const Value t57334 = K_30314; ({ const Value t57335[] = {X_30315, Value(z_30316)}; invoke(t57334, NM(328), SITE(35942), t57335, uint32_t(2)); }); }); double t57364 = ({ Value t57343 = add(({ const Value t57336 = K_30314; ({ const Value t57337[] = {((z_30316 < 52.0) ? ({ const Value t57338 = get(K_30314, NM(157), SITE(35943)); ({ const Value t57339[] = {X_30315}; invoke(t57338, NM(42), SITE(35944), t57339, uint32_t(1)); }); }) : ({ const Value t57340 = get(K_30314, NM(79), SITE(35945)); ({ const Value t57341[] = {X_30315, Value(z_30316)}; invoke(t57340, NM(54), SITE(35946), t57341, uint32_t(2)); }); })), Value(z_30316)}; invoke(t57336, NM(329), SITE(35947), t57337, uint32_t(2)); }); }), Value(1.0)); (num(t57343) - (num(({ const Value t57342 = get(o_30319, NM(668), SITE(35948)); truthy(t57342) ? t57342 : Value(0.0); })) * m3_30323)); }); f978(t57362, kind3_30317, t57363, Value(t57364), Value(m3_30323), ({ Obj* t57344 = object(8); t57344->put(NM(4), Value(0.75)); t57344->put(NM(49), ({ const Value t57345 = K_30314; ({ const Value t57346[] = {get(K_30314, NM(49), SITE(35949)), Value(0.7)}; invoke(t57345, NM(268), SITE(35950), t57346, uint32_t(2)); }); })); t57344->put(NM(912), Value(((num(get(K_30314, NM(161), SITE(35951))) * 5.0) + id_30318))); copyInto(t57344, o_30319); t57344->put(NM(188), ({ const Value t57347[] = {get(q2_30321, NM(200), SITE(35952))}; call(t_30322, undefined, t57347, uint32_t(1)); })); t57344->put(NM(346), ({ const Value t57348 = K_30314; ({ const Value t57349[] = {({ const Value t57350 = K_30314; ({ const Value t57351[] = {({ const Value t57352 = get(K_30314, NM(198), SITE(35953)); ({ const Value t57353[] = {({ const Value t57355 = ({ const Value t57354[] = {get(q2_30321, NM(200), SITE(35954))}; call(G.hx6_3202, undefined, t57354, uint32_t(1)); }); ({ const Value t57356[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t57355, NM(16), SITE(35955), t57356, uint32_t(1)); }); })}; invoke(t57352, NM(302), SITE(35956), t57353, uint32_t(1)); }); }), get(get(K_30314, NM(198), SITE(35957)), NM(79), SITE(35958)), Value((0.2 * num(get(get(K_30314, NM(198), SITE(35959)), NM(230), SITE(35960)))))}; invoke(t57350, NM(269), SITE(35961), t57351, uint32_t(3)); }); })}; invoke(t57348, NM(268), SITE(35962), t57349, uint32_t(1)); }); })); t57344->put(NM(671), ({ const Value t57357[] = {element(l_30324, Jmod(id_30318, num(lengthOf(l_30324, SITE(35963)))))}; call(t_30322, undefined, t57357, uint32_t(1)); })); t57344->put(NM(801), made(SHAPE(329), {({ const Value t57358[] = {get(q2_30321, NM(681), SITE(35964))}; call(t_30322, undefined, t57358, uint32_t(1)); }), ({ const Value t57359[] = {get(q2_30321, NM(175), SITE(35965))}; call(t_30322, undefined, t57359, uint32_t(1)); }), ({ const Value t57361 = get(q2_30321, NM(636), SITE(35966)); !truthy(t57361) ? t57361 : ({ const Value t57360[] = {get(q2_30321, NM(636), SITE(35967))}; call(t_30322, undefined, t57360, uint32_t(1)); }); })})); Value{t57344}; })); });
return undefined;
}
// function 98982
Value w3595(const Call& c) { (void)c;   const Value a2_31310 = c.fn->held_()[0]; const double w_31311 = num(c.fn->held_()[1]);  Value __31327 = c[0]; Value e_31328 = c[1]; 
return listed({listed({({ Value t59514 = add(a2_31310, Value(0.3)); add(t59514, Value(((num(e_31328) * w_31311) * 0.1))); }), Value(0.9)}), listed({({ Value t59515 = add(a2_31310, Value(0.3)); add(t59515, Value(((num(e_31328) * w_31311) * 0.1))); }), Value(2.25)})});
}
// function 99592
Value w3664(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31754 = c.fn->held_()[0]; const Value P16_31755 = c.fn->held_()[1]; const Value G17_31758 = c.fn->held_()[2]; const double n3_31761 = num(c.fn->held_()[3]); const Value X_31759 = c.fn->held_()[4]; const Value r_31756 = c.fn->held_()[5];   
return ({ const Value t60610[] = {K_31754, P16_31755, Value((num(G17_31758) * 0.5)), Value((num(G17_31758) * 0.46)), Value((n3_31761 + 1.0)), X_31759, Value((6.0 + double(i32((num(({ const Value t60611[] = {Value(4.0)}; call(r_31756, undefined, t60611, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3341, undefined, t60610, uint32_t(7)); });
}
// function 105264
Value w3876(const Call& c) { (void)c;   Box* m3_33530 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_33507 = c.fn->held_()[1]; Box* s2_33510 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33509 = c.fn->held_()[3];  Value e_33532 = c[0]; 
return f3870(({ Value t64536 = add(Value(10.0), e_33532); add(t64536, Value((50.0 * num(m3_33530->v)))); }), sd_33507, s2_33510, side7_33509);
}
// e 105345
Value f3891(double k_33641, Value side7_33637) { 
return Value(function(w3892, "", 1, {side7_33637, Value(k_33641)}, 2));
}
// one9 105576
double f3921(Value x_33910, Value y_33911, Value d_33912) { 
return (std::fabs((num(x_33910) - num(y_33911))) / Jmax(num(d_33912), 3.0));
}
// function 105778
Value w3970(const Call& c) { (void)c;   const Value o_34010 = c.fn->held_()[0]; const Value F7_34019 = c.fn->held_()[1];  Value e_34077 = c[0]; 
return listed({get(e_34077, NM(146), SITE(40535)), Value(({ Value t65534 = ({ const Value t65532 = o_34010; ({ const Value t65533[] = {e_34077}; invoke(t65532, NM(7), SITE(40536), t65533, uint32_t(1)); }); }); (num(t65534) / num(get(F7_34019, NM(778), SITE(40537)))); }))});
}
// function 106314
Value w4024(const Call& c) { (void)c;   const Value T5_34389 = c.fn->held_()[0]; const Value sc_34390 = c.fn->held_()[1]; const Value L3_34391 = c.fn->held_()[2]; const Value i_34392 = c.fn->held_()[3]; const Value S37_34396 = c.fn->held_()[4];   
return f4010(T5_34389, sc_34390, L3_34391, i_34392, S37_34396);
}
// limb6 107582
Value f4118(Value p_35210, double w_35211, Value col_35212, Value L3_35182) { 
return ({ const Value t67331 = L3_35182; ({ const Value t67332[] = {listed({Value(0.0), p_35210, Value(w_35211), col_35212})}; invoke(t67331, NM(2), SITE(41570), t67332, uint32_t(1)); }); });
}
// a2 110246
double f4209(double n3_35812, Value sd_35806) { Globals& G = *now_; 
return ({ double t68138 = (n3_35812 + (0.34 * num(({ const Value t68137[] = {sd_35806, Value(2006.0), Value(n3_35812)}; call(G.hash_260, undefined, t68137, uint32_t(3)); })))); (t68138 * G.WIDE9_3742); });
}
// parkedAt 110715
Value f4252(Value w_36303, Value i_36304) { Globals& G = *now_; 
Value l_36305 = ({ const Value t68890 = G.kept8_3768; ({ const Value t68891[] = {i_36304}; invoke(t68890, NM(203), SITE(42216), t68891, uint32_t(1)); }); });
if (truthy(l_36305)) {
return l_36305;
}
(void)({ const Value t68892 = G.kept8_3768; ({ const Value t68893[] = {i_36304, (l_36305 = Value(array()))}; invoke(t68892, NM(206), SITE(42217), t68893, uint32_t(2)); }); });
if (!equal(get(i_36304, NM(57), SITE(42218)), TX(41))) {
return l_36305;
}
Value land2_36306 = get(get(w_36303, NM(79), SITE(42219)), NM(751), SITE(42220)); Value kinds4_36307 = ({ const Value t68902 = ({ const Value t68901 = ({ const Value t68900 = ({ const Value t68899 = ({ Value t68895; t68895 = ({ const Value t68896 = get(w_36303, NM(79), SITE(42221)); const Value t68897 = get(t68896, NM(390), SITE(42222)); if (t68897.none()) goto L68894; ({ const Value t68898[] = {w_36303, get(i_36304, NM(78), SITE(42223))}; call(t68897, t68896, t68898, uint32_t(2)); }); }); L68894: t68895; }); !truthy(t68899) ? t68899 : get(land2_36306, NM(1772), SITE(42224)); }); truthy(t68900) ? t68900 : get(land2_36306, NM(1442), SITE(42225)); }); truthy(t68901) ? t68901 : listed({listed({TX(2149), Value(2.0)}), listed({TX(2344), Value(2.0)}), listed({TX(2150), Value(2.0)}), listed({TX(2055), Value(1.4)}), listed({TX(2148), Value(1.6)})}); }); ({ const Value t68903[] = {Value(function(w4253, "", 1, {}, 2))}; invoke(t68902, NM(53), SITE(42226), t68903, uint32_t(1)); }); });
double n3_36309 = 0.0; Value last4_36310 = TX(2);
for (Walk t68904(G.BAYS_3756); t68904.next();) { const Value t68905 = listOf(t68904.now()); Value b0_36313 = element(t68905, 0.0); Value b1_36314 = element(t68905, 1.0);
{ Value q2_36315 = b0_36313; double e_36316 = 0.0;
for (; ({ Value t68909 = ({ Value t68908 = q2_36315; add(t68908, Value(G.BAY3_3753)); }); less(t68909, add(b1_36314, Value(0.1)), 2); }); (void)(q2_36315 = ({ Value t68906 = q2_36315; add(t68906, Value(G.BAY3_3753)); })), (e_36316 = (e_36316 + 1.0))) {
{
if ((less(f4254(({ double t68910 = e_36316; (t68910 + (less(b0_36313, Value(0.0), 1) ? 40.0 : 0.0)); }), w_36303, i_36304), Value(0.3), 1) || (n3_36309 > 5.0))) {
continue;
}
Value k_36317 = element(({ const Value t68911[] = {kinds4_36307, f4254(({ double t68912 = (100.0 + e_36316); (t68912 + (n3_36309 * 7.0)); }), w_36303, i_36304)}; call(G.pick2_1068, undefined, t68911, uint32_t(2)); }), 0.0); Value paint4_36318 = ({ Value t68915 = get(land2_36306, NM(302), SITE(42227)); element(t68915, double(i32(({ Value t68914 = f4254(({ double t68913 = (200.0 + e_36316); (t68913 + (n3_36309 * 5.0)); }), w_36303, i_36304); (num(t68914) * num(lengthOf(get(land2_36306, NM(302), SITE(42228)), SITE(42229)))); })) | i32(0.0))); });
if (({ Value t68916 = add(k_36317, paint4_36318); equal(t68916, last4_36310); })) {
continue;
}
(void)(last4_36310 = add(k_36317, paint4_36318));
(n3_36309 = (n3_36309 + 1.0));
(void)({ const Value t68917 = l_36305; ({ const Value t68918[] = {made(SHAPE(633), {k_36317, TX(2), Value(1.0), ({ Value t68920 = ({ Value t68919 = get(i_36304, NM(78), SITE(42230)); add(t68919, q2_36315); }); add(t68920, Value((G.BAY3_3753 / 2.0))); }), Value(21.7), Value((less(f4254((300.0 + n3_36309), w_36303, i_36304), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_36318, TX(2505), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_36309))})}; invoke(t68917, NM(2), SITE(42231), t68918, uint32_t(1)); }); });
}
} }
}
return l_36305;
}
// function 112366
Value w4263(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36369 = c.fn->held_()[0];  Value s2_36376 = c[0]; 
return Value((((!truthy(get(s2_36376, NM(635), SITE(42647))) && ({ Value t69244 = ({ const Value t69243[] = {get(s2_36376, NM(260), SITE(42648)), get(s2_36376, NM(261), SITE(42649)), get(q2_36369, NM(260), SITE(42650)), get(q2_36369, NM(261), SITE(42651))}; call(G.cross3_3815, undefined, t69243, uint32_t(4)); }); less(t69244, Value((0.3 * num(get(q2_36369, NM(4), SITE(42652))))), 1); })) && ({ Value t69245 = get(s2_36376, NM(262), SITE(42653)); less(t69245, Value((num(get(q2_36369, NM(262), SITE(42654))) - 0.3)), 0); })) && ({ Value t69246 = get(s2_36376, NM(263), SITE(42655)); less(t69246, Value((num(get(q2_36369, NM(262), SITE(42656))) - 0.5)), 1); })));
}
// function 112791
Value w4304(const Call& c) { (void)c;   const Value st4_36513 = c.fn->held_()[0];  Value y_36535 = c[0]; Value i_36536 = c[1]; 
return Value((num(y_36535) - num(element(st4_36513, i_36536))));
}
// at15 113459
Value f4421(Value x_37212, Value b_37213, Value X_37170, Value ex_37176, Value eb_37177, Value Z6_37171) { 
return listed({({ Value t70643 = add(X_37170, Value((num(element(ex_37176, 0.0)) * num(x_37212)))); add(t70643, Value((num(element(eb_37177, 0.0)) * num(b_37213)))); }), ({ Value t70644 = add(Z6_37171, Value((num(element(ex_37176, 1.0)) * num(x_37212)))); add(t70644, Value((num(element(eb_37177, 1.0)) * num(b_37213)))); })});
}
// board7 114970
Value f4546(Value text_37984, Value warn_37985) { 
Value c2_37986 = ({ const Value t72083 = global(NM(5), SITE(44870)); ({ const Value t72084[] = {TX(19)}; invoke(t72083, NM(41), SITE(44871), t72084, uint32_t(1)); }); });
(void)({ const double t72085 = 256.0; set(c2_37986, NM(29), Value(t72085), SITE(44872)); t72085; });
(void)({ const double t72086 = 128.0; set(c2_37986, NM(42), Value(t72086), SITE(44873)); t72086; });
Value x_37987 = ({ const Value t72087 = c2_37986; ({ const Value t72088[] = {TX(20)}; invoke(t72087, NM(43), SITE(44874), t72088, uint32_t(1)); }); });
(void)({ const Value t72089 = (truthy(warn_37985) ? TX(2576) : TX(2577)); set(x_37987, NM(27), t72089, SITE(44875)); t72089; });
(void)({ const Value t72090 = x_37987; ({ const Value t72091[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t72090, NM(46), SITE(44876), t72091, uint32_t(4)); }); });
(void)({ const Value t72092 = TX(2578); set(x_37987, NM(185), t72092, SITE(44877)); t72092; });
(void)({ const double t72093 = 6.0; set(x_37987, NM(189), Value(t72093), SITE(44878)); t72093; });
(void)({ const Value t72094 = x_37987; ({ const Value t72095[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t72094, NM(394), SITE(44879), t72095, uint32_t(4)); }); });
(void)({ const Value t72096 = TX(2579); set(x_37987, NM(27), t72096, SITE(44880)); t72096; });
(void)({ const Value t72097 = TX(2580); set(x_37987, NM(26), t72097, SITE(44881)); t72097; });
(void)({ const Value t72098 = TX(11); set(x_37987, NM(31), t72098, SITE(44882)); t72098; });
(void)({ const Value t72099 = TX(2518); set(x_37987, NM(1805), t72099, SITE(44883)); t72099; });
(void)({ const Value t72100 = x_37987; ({ const Value t72101[] = {text_37984, Value(128.0), Value(69.0)}; invoke(t72100, NM(33), SITE(44884), t72101, uint32_t(3)); }); });
return c2_37986;
}
Value w4546(const Call& c) { (void)c;  return Value(f4546(c[0], c[1])); }
// function 118620
Value w4671(const Call& c) { (void)c;   const Value f3_38759 = c.fn->held_()[0];  Value q2_38763 = c[0]; 
return ({ const Value t73213[] = {get(q2_38763, NM(259), SITE(45638))}; call(f3_38759, undefined, t73213, uint32_t(1)); });
}
// function 119250
Value w4783(const Call& c) { (void)c;   const Value ring7_39362 = c.fn->held_()[0]; const Value n3_39363 = c.fn->held_()[1]; const Value m3_39364 = c.fn->held_()[2]; const double M7_39358 = num(c.fn->held_()[3]);  Value l_39422 = c[0]; Value i_39423 = c[1]; 
return ({ const Value t74737 = l_39422; ({ const Value t74738[] = {Value(function(w4784, "", 2, {ring7_39362, i_39423, n3_39363, l_39422, m3_39364, Value(M7_39358)}, 2))}; invoke(t74737, NM(16), SITE(46509), t74738, uint32_t(1)); }); });
}
// function 122006
Value w4940(const Call& c) { (void)c;     Value v_40241 = c[0]; 
return Value(((num(v_40241) * 0.22) + 6.0));
}
// function 123338
Value w4953(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_40333 = c.fn->held_()[0];   
{ double i_40335 = (-3.0);
for (; (i_40335 < 6.0); (i_40335 = (i_40335 + 1.0))) {
(void)({ const Value t76057 = P16_40333; ({ const Value t76058[] = {({ const Value t76059[] = {listed({Value((-22.0)), Value((88.0 + (i_40335 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_40335 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_40335 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_40335 * 15.0)))})}; call(G.pp_4043, undefined, t76059, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t76057, NM(208), SITE(47087), t76058, uint32_t(2)); }); });
} }
return undefined;
}
// d 124766
double f4967(Value a2_40404, Value b_40405) { 
return ({ const double t76293 = ({ double t76292 = ({ Value t76290 = get(b_40405, NM(7), SITE(47187)); (num(t76290) - num(get(a2_40404, NM(7), SITE(47188)))); }); Jhypot(t76292, ({ Value t76291 = get(b_40405, NM(8), SITE(47189)); (num(t76291) - num(get(a2_40404, NM(8), SITE(47190)))); })); }); truthy(t76293) ? t76293 : 0.000001; });
}
// col 143549
Value f5052(Value c2_41073, double a2_41074, Value q2_41054) { if (missing(a2_41074)) a2_41074 = 1.0; 
return glue({TX(112), ({ const Value t77672 = ({ const Value t77670 = q2_41054; ({ const Value t77671[] = {c2_41073}; invoke(t77670, NM(318), SITE(48160), t77671, uint32_t(1)); }); }); ({ const Value t77673[] = {Value(function(w5053, "", 1, {}, 2))}; invoke(t77672, NM(16), SITE(48161), t77673, uint32_t(1)); }); }), TX(1), Value(a2_41074), TX(22)});
}
// function 147198
Value w5080(const Call& c) { (void)c;   const Value x_41339 = c.fn->held_()[0]; const Value P16_41354 = c.fn->held_()[1];  Value p_41371 = c[0]; Value n4_41372 = c[1]; 
return ({ const Value t78168 = x_41339; const Value t78169 = element(t78168, (truthy(n4_41372) ? TX(134) : TX(135))); ({ Arr* t78170 = array(1); spread(t78170, ({ Arr* t78171 = array(1); spread(t78171, p_41371); const Value t78171r = call(P16_41354, undefined, t78171->a, uint32_t(t78171->n)); keep(t78171); t78171r; })); const Value t78170r = call(t78169, t78168, t78170->a, uint32_t(t78170->n)); keep(t78170); t78170r; }); });
}
// function 147293
Value w5091(const Call& c) { (void)c;     Value v_41455 = c[0]; 
return Value((num(v_41455) * 0.86));
}
// function 158376
Value w5165(const Call& c) { (void)c;   Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_41902 = c.fn->held_()[1]; const Value c2_41900 = c.fn->held_()[2];  Value x_41905 = c[0]; 
return ({ const bool t79073 = equal(get(element(FAULTS2_41815->v, get(x_41905, NM(208), SITE(49057))), NM(1851), SITE(49058)), TX(78)); !t79073 ? Value(t79073) : ({ const Value t79072 = ({ const Value t79068 = get(o_41902, NM(1994), SITE(49059)); ({ const Value t79069[] = {Value(function(w5166, "", 1, {x_41905}, 2))}; invoke(t79068, NM(56), SITE(49060), t79069, uint32_t(1)); }); }); truthy(t79072) ? t79072 : Value(!truthy(({ const Value t79070 = get(get(c2_41900, NM(483), SITE(49061)), NM(1597), SITE(49062)); ({ const Value t79071[] = {get(x_41905, NM(208), SITE(49063))}; invoke(t79070, NM(311), SITE(49064), t79071, uint32_t(1)); }); }))); }); });
}
// over23 158620
Value f5178(Value s2_41938, Value k_41939) { 
(void)({ const Value t79155 = ({ const Value t79154 = get(s2_41938, NM(2008), SITE(49180)); Value t79153 = get(t79154, NM(2013), SITE(49178)); if (!truthy(t79153)) { t79153 = Value(array()); set(t79154, NM(2013), t79153, SITE(49179)); } t79153; }); ({ const Value t79156[] = {k_41939}; invoke(t79155, NM(2), SITE(49181), t79156, uint32_t(1)); }); });
(void)({ const Value t79157 = null; set(get(s2_41938, NM(2008), SITE(49182)), NM(2011), t79157, SITE(49183)); t79157; });
return undefined;
}
// bark2 159900
Value f5300(Value s2_42298, Value id_42299, Value how_42300, Value m3_42301, Box* ctx_42233, Box* n3_42232, Value D10_42231) { Globals& G = *now_; if (missing(m3_42301)) m3_42301 = Value(object()); 
Value l_42302 = ({ Value t80136; t80136 = ({ const Value t80137 = element(G.BARKS_5069, id_42299); if (t80137.none()) goto L80135; element(t80137, how_42300); }); L80135: t80136; });
if (!truthy(l_42302)) {
return TX(2);
}
Value st4_42303 = get(s2_42298, NM(2064), SITE(50156)); Value x_42304 = ({ Obj* t80138 = object(4); copyInto(t80138, f5309(s2_42298, n3_42232, D10_42231)); t80138->put(NM(2078), ({ Value t80141 = ({ const Value t80139 = get(m3_42301, NM(4), SITE(50157)); truthy(t80139) ? t80139 : Value(0.0); }); add(t80141, ({ const Value t80140 = get(m3_42301, NM(210), SITE(50158)); truthy(t80140) ? t80140 : Value(0.0); })); })); t80138->put(NM(367), ({ const Value t80142 = get(m3_42301, NM(367), SITE(50159)); truthy(t80142) ? t80142 : Value(0.0); })); t80138->put(NM(1377), ({ const Value t80143 = get(m3_42301, NM(1377), SITE(50160)); !t80143.none() ? t80143 : Value(2.0); })); Value{t80138}; }); Value q2_42305 = (truthy(st4_42303) ? ({ const Value t80145 = get(st4_42303, NM(730), SITE(50161)); const Value t80146 = add(id_42299, how_42300); Value t80144 = element(t80145, t80146); if (!truthy(t80144)) { t80144 = Value(array()); put(t80145, t80146, t80144); } t80144; }) : Value(array())); Value can5_42306 = ({ const Value t80149 = ({ const Value t80147 = l_42302; ({ const Value t80148[] = {Value(function(w5301, "", 2, {}, 2))}; invoke(t80147, NM(16), SITE(50162), t80148, uint32_t(1)); }); }); ({ const Value t80150[] = {Value(function(w5302, "", 1, {l_42302, x_42304}, 2))}; invoke(t80149, NM(53), SITE(50163), t80150, uint32_t(1)); }); });
Value free4_42307 = ({ const Value t80151 = can5_42306; ({ const Value t80152[] = {Value(function(w5303, "", 1, {q2_42305}, 2))}; invoke(t80151, NM(53), SITE(50164), t80152, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_42307, SITE(50165)))) {
{
(void)({ const Value t80153 = q2_42305; ({ const Value t80154[] = {Value(0.0), Value((num(lengthOf(q2_42305, SITE(50166))) - 1.0))}; invoke(t80153, NM(349), SITE(50167), t80154, uint32_t(2)); }); });
(void)(free4_42307 = ({ const Value t80155 = can5_42306; ({ const Value t80156[] = {Value(function(w5304, "", 1, {q2_42305}, 2))}; invoke(t80155, NM(53), SITE(50168), t80156, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_42307, SITE(50169)))) {
(void)(free4_42307 = can5_42306);
}
}
}
Value own9_42308 = ({ const Value t80157 = free4_42307; ({ const Value t80158[] = {Value(function(w5305, "", 1, {l_42302}, 2))}; invoke(t80157, NM(53), SITE(50170), t80158, uint32_t(1)); }); }); Value k_42309 = (truthy(lengthOf(own9_42308, SITE(50178))) ? element(own9_42308, 0.0) : ({ Value t80165 = free4_42307; element(t80165, std::floor(({ Value t80164 = ({ const Value t80159[] = {({ const Value t80160 = get(s2_42298, NM(144), SITE(50171)); truthy(t80160) ? t80160 : Value(1.0); }), get(x_42304, NM(1382), SITE(50172)), get(get(s2_42298, NM(1995), SITE(50173)), NM(1106), SITE(50174)), ({ Value t80163 = lengthOf(id_42299, SITE(50175)); add(t80163, ({ const Value t80161 = how_42300; ({ const Value t80162[] = {Value(0.0)}; invoke(t80161, NM(178), SITE(50176), t80162, uint32_t(1)); }); })); })}; call(G.hash_260, undefined, t80159, uint32_t(4)); }); (num(t80164) * num(lengthOf(free4_42307, SITE(50177)))); }))); }));
(void)({ const Value t80166 = q2_42305; ({ const Value t80167[] = {k_42309}; invoke(t80166, NM(2), SITE(50179), t80167, uint32_t(1)); }); });
return element(element(l_42302, k_42309), 0.0);
}
Value w5300(const Call& c) { (void)c; Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2]; return Value(f5300(c[0], c[1], c[2], c[3], ctx_42233, n3_42232, D10_42231)); }
// weekStart 160749
Value f5398(Value s2_42633) { Globals& G = *now_; 
(void)({ const Value t81145 = G.TALE_5345; ({ const Value t81146[] = {s2_42633}; invoke(t81145, NM(1983), SITE(51016), t81146, uint32_t(1)); }); });
(void)({ const double t81147 = G.EVENINGS_5073; set(s2_42633, NM(2038), Value(t81147), SITE(51017)); t81147; });
(void)({ const double t81148 = 0.0; set(s2_42633, NM(2104), Value(t81148), SITE(51018)); t81148; });
(void)({ const bool t81150 = ({ const bool t81149 = false; set(s2_42633, NM(2106), Value(t81149), SITE(51019)); t81149; }); set(s2_42633, NM(2105), Value(t81150), SITE(51020)); t81150; });
Value now4_42634 = ({ const Value t81151[] = {s2_42633}; call(G.stamp2_5192, undefined, t81151, uint32_t(1)); }); Value t_42635 = ({ const Value t81152[] = {s2_42633}; call(G.tier_5248, undefined, t81152, uint32_t(1)); });
for (Walk t81153(get(s2_42633, NM(1434), SITE(51021))); t81153.next();) { Value c2_42639 = t81153.now();
if (truthy(({ const Value t81154 = get(c2_42639, NM(585), SITE(51022)); !truthy(t81154) ? t81154 : Value(less(get(c2_42639, NM(585), SITE(51023)), now4_42634, 2)); }))) {
{
(void)({ const double t81155 = 0.0; set(c2_42639, NM(585), Value(t81155), SITE(51024)); t81155; });
(void)eraseName(c2_42639, NM(2164));
if (truthy(get(c2_42639, NM(1960), SITE(51025)))) {
{
(void)({ const Value t81156[] = {s2_42633, get(c2_42639, NM(1960), SITE(51026))}; call(G.note_5155, undefined, t81156, uint32_t(2)); });
(void)({ const Value t81157 = null; set(c2_42639, NM(1960), t81157, SITE(51027)); t81157; });
}
}
}
}
}
(void)({ const Value t81160 = ({ const Value t81158 = get(s2_42633, NM(1795), SITE(51028)); ({ const Value t81159[] = {Value(function(w5399, "", 1, {now4_42634}, 2))}; invoke(t81158, NM(53), SITE(51029), t81159, uint32_t(1)); }); }); set(s2_42633, NM(1795), t81160, SITE(51030)); t81160; });
Value can5_42636 = ({ const Value t81165 = ({ const Value t81163 = ({ const Value t81161 = global(NM(51), SITE(51031)); ({ const Value t81162[] = {G.CARS4_5089}; invoke(t81161, NM(474), SITE(51032), t81162, uint32_t(1)); }); }); ({ const Value t81164[] = {Value(function(w5400, "", 1, {t_42635}, 2))}; invoke(t81163, NM(53), SITE(51033), t81164, uint32_t(1)); }); }); ({ const Value t81166[] = {global(NM(601), SITE(51034))}; invoke(t81165, NM(16), SITE(51035), t81166, uint32_t(1)); }); });
double guard2_42637 = 0.0;
while ((less(lengthOf(get(s2_42633, NM(1795), SITE(51036)), SITE(51037)), Value(5.0), 0) && (({ const double t81167 = guard2_42637; guard2_42637 = (t81167 + 1.0); t81167; }) < 20.0))) {
{
Box* i_42642 = box(({ const Value t81168[] = {s2_42633, can5_42636}; call(G.pick4_5083, undefined, t81168, uint32_t(2)); }));
if (truthy(({ const Value t81169[] = {s2_42633, Value(0.45)}; call(G.hit_5085, undefined, t81169, uint32_t(2)); }))) {
(void)(i_42642->v = ({ const Value t81170[] = {s2_42633, ({ const Value t81171 = can5_42636; ({ const Value t81172[] = {Value(function(w5401, "", 1, {t_42635}, 2))}; invoke(t81171, NM(53), SITE(51038), t81172, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t81170, uint32_t(2)); }));
}
if (({ Value t81175 = lengthOf(({ const Value t81173 = get(s2_42633, NM(1795), SITE(51039)); ({ const Value t81174[] = {Value(function(w5402, "", 1, {Value(reinterpret_cast<uint64_t>(i_42642), 0)}, 2))}; invoke(t81173, NM(53), SITE(51040), t81174, uint32_t(1)); }); }), SITE(51041)); less(t81175, Value((1.0 + double((guard2_42637 > 12.0)))), 0); })) {
(void)({ const Value t81176 = get(s2_42633, NM(1795), SITE(51042)); ({ const Value t81177[] = {f5389(s2_42633, i_42642->v, undefined)}; invoke(t81176, NM(2), SITE(51043), t81177, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t81178 = get(s2_42633, NM(1795), SITE(51044)); ({ const Value t81179[] = {Value(function(w5403, "", 1, {s2_42633}, 2))}; invoke(t81178, NM(56), SITE(51045), t81179, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_42633, NM(1434), SITE(51046)), SITE(51047))))) {
(void)({ Value t81182 = get(s2_42633, NM(1795), SITE(51048)); ({ const Value t81181 = f5389(s2_42633, ({ const Value t81180[] = {s2_42633, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5083, undefined, t81180, uint32_t(2)); }), Value(0.7)); put(t81182, Value(0.0), t81181); t81181; }); });
}
(void)({ const Value t81196 = ({ const Value t81194 = ({ const Value t81192 = ({ const Value t81190 = ({ const Value t81183[] = {s2_42633, ({ const Value t81188 = ({ const Value t81186 = ({ const Value t81184 = global(NM(51), SITE(51049)); ({ const Value t81185[] = {G.CARS4_5089}; invoke(t81184, NM(474), SITE(51050), t81185, uint32_t(1)); }); }); ({ const Value t81187[] = {global(NM(601), SITE(51051))}; invoke(t81186, NM(16), SITE(51052), t81187, uint32_t(1)); }); }); ({ const Value t81189[] = {Value(function(w5404, "", 1, {t_42635, s2_42633}, 2))}; invoke(t81188, NM(53), SITE(51053), t81189, uint32_t(1)); }); })}; call(G.shuffle_5086, undefined, t81183, uint32_t(2)); }); ({ const Value t81191[] = {Value(0.0), Value(3.0)}; invoke(t81190, NM(237), SITE(51054), t81191, uint32_t(2)); }); }); ({ const Value t81193[] = {Value(function(w5405, "", 2, {}, 2))}; invoke(t81192, NM(68), SITE(51055), t81193, uint32_t(1)); }); }); ({ const Value t81195[] = {Value(function(w5406, "", 1, {}, 2))}; invoke(t81194, NM(16), SITE(51056), t81195, uint32_t(1)); }); }); set(s2_42633, NM(2112), t81196, SITE(51057)); t81196; });
if ((!truthy(lengthOf(get(s2_42633, NM(1434), SITE(51058)), SITE(51059))) && !truthy(({ const Value t81197 = get(s2_42633, NM(2112), SITE(51060)); ({ const Value t81198[] = {Value(function(w5407, "", 1, {}, 2))}; invoke(t81197, NM(56), SITE(51061), t81198, uint32_t(1)); }); })))) {
(void)({ const Value t81199 = get(s2_42633, NM(2112), SITE(51062)); ({ const Value t81200[] = {made(SHAPE(821), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t81199, NM(1119), SITE(51063), t81200, uint32_t(1)); }); });
}
{
Value l_42651 = ({ const Value t81201 = G.lands2_5249; ({ const Value t81202[] = {Value(function(w5408, "", 1, {}, 2))}; invoke(t81201, NM(53), SITE(51064), t81202, uint32_t(1)); }); });
Value to2_42652 = ({ const Value t81203 = G.TALE_5345; ({ const Value t81204[] = {s2_42633, Value((less(get(s2_42633, NM(1983), SITE(51065)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t81203, NM(1488), SITE(51066), t81204, uint32_t(2)); }); });
(void)({ const Value t81211 = (truthy(({ const Value t81210 = to2_42652; !truthy(t81210) ? t81210 : ({ const Value t81208 = G.lands2_5249; ({ const Value t81209[] = {(equal(to2_42652, TX(232)) ? TX(97) : to2_42652)}; invoke(t81208, NM(311), SITE(51070), t81209, uint32_t(1)); }); }); })) ? to2_42652 : ({ const Value t81207 = element(l_42651, ({ double t81206 = ({ double t81205 = (num(get(s2_42633, NM(427), SITE(51067))) * 2.0); (t81205 + (less(get(s2_42633, NM(1983), SITE(51068)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t81206, num(lengthOf(l_42651, SITE(51069)))); })); truthy(t81207) ? t81207 : TX(36); })); set(s2_42633, NM(1488), t81211, SITE(51071)); t81211; });
}
if (!(equal(get(s2_42633, NM(427), SITE(51072)), Value(1.0)) && equal(get(s2_42633, NM(1983), SITE(51073)), Value(1.0)))) {
(void)({ const Value t81213 = ({ const Value t81212[] = {s2_42633}; call(G.jobsNow_5237, undefined, t81212, uint32_t(1)); }); set(s2_42633, NM(444), t81213, SITE(51074)); t81213; });
}
(void)({ const Value t81214 = f5410(s2_42633); set(s2_42633, NM(2016), t81214, SITE(51075)); t81214; });
(void)({ const Value t81215 = f5413(s2_42633); set(s2_42633, NM(2113), t81215, SITE(51076)); t81215; });
if (truthy(({ const bool t81218 = (((!truthy(lengthOf(get(s2_42633, NM(2009), SITE(51077)), SITE(51078))) && less(lengthOf(get(s2_42633, NM(2010), SITE(51079)), SITE(51080)), Value(2.0), 0)) && less(get(s2_42633, NM(2114), SITE(51081)), now4_42634, 2)) && ({ Value t81216 = get(s2_42633, NM(1983), SITE(51082)); less(t81216, Value((G.LAST_RACE_5135 - 3.0)), 0); })); !t81218 ? Value(t81218) : ({ const Value t81217[] = {s2_42633, Value((0.1 + (num(get(s2_42633, NM(65), SITE(51083))) / 250.0)))}; call(G.hit_5085, undefined, t81217, uint32_t(2)); }); }))) {
(void)({ const Value t81219 = f5414(s2_42633); set(s2_42633, NM(2009), t81219, SITE(51084)); t81219; });
} else {
if (truthy(({ const Value t81221 = lengthOf(get(s2_42633, NM(2009), SITE(51085)), SITE(51086)); !truthy(t81221) ? t81221 : ({ const Value t81220[] = {s2_42633, Value(0.4)}; call(G.hit_5085, undefined, t81220, uint32_t(2)); }); }))) {
(void)({ const Value t81222 = Value(array()); set(s2_42633, NM(2009), t81222, SITE(51087)); t81222; });
}
}
if (truthy(({ const bool t81224 = (!truthy(get(s2_42633, NM(598), SITE(51088))) && less(get(s2_42633, NM(1983), SITE(51089)), Value(1.0), 1)); !t81224 ? Value(t81224) : ({ const Value t81223[] = {s2_42633, Value(0.33)}; call(G.hit_5085, undefined, t81223, uint32_t(2)); }); }))) {
(void)({ const Value t81225 = f5421(s2_42633); set(s2_42633, NM(598), t81225, SITE(51090)); t81225; });
}
Value cz_42638 = get(get(s2_42633, NM(2008), SITE(51091)), NM(2165), SITE(51092));
if (truthy(({ const Value t81226 = cz_42638; !truthy(t81226) ? t81226 : Value(less(cz_42638, now4_42634, 2)); }))) {
{
(void)eraseName(get(s2_42633, NM(2008), SITE(51093)), NM(2165));
if (truthy(({ const Value t81227[] = {s2_42633, Value(0.67)}; call(G.hit_5085, undefined, t81227, uint32_t(2)); }))) {
{
(void)f5339(s2_42633, Value(550.0), TX(2862));
(void)({ const Value t81228[] = {s2_42633, TX(3248)}; call(G.note_5155, undefined, t81228, uint32_t(2)); });
}
} else {
(void)({ const Value t81229[] = {s2_42633, TX(3249), TX(2841)}; call(G.note_5155, undefined, t81229, uint32_t(3)); });
}
}
}
if (truthy(element(G.T4_5094, (-11.0)))) {
(void)({ const Value t81230 = G.W8_5344; ({ const Value t81231[] = {s2_42633}; invoke(t81230, NM(1983), SITE(51094), t81231, uint32_t(1)); }); });
}
return undefined;
}
// function 160771
Value w5403(const Call& c) { (void)c;   const Value s2_42633 = c.fn->held_()[0];  Value l_42645 = c[0]; 
return Value(({ Value t81234 = get(l_42645, NM(551), SITE(51100)); less(t81234, Value(Jmax(1200.0, num(get(s2_42633, NM(1968), SITE(51101))))), 2); }));
}
// eventsNow 161937
Value f5438(Value s2_42783) { Globals& G = *now_; 
Value out10_42784 = Value(array());
if ((!truthy(get(s2_42783, NM(2105), SITE(51434))) && !truthy(get(s2_42783, NM(2106), SITE(51435))))) {
{
(void)({ const Value t81609 = out10_42784; ({ const Value t81610[] = {TX(3362), TX(3363)}; invoke(t81609, NM(2), SITE(51436), t81610, uint32_t(2)); }); });
(void)({ const Value t81611 = get(s2_42783, NM(2016), SITE(51437)); ({ const Value t81612[] = {Value(function(w5439, "", 2, {out10_42784}, 2))}; invoke(t81611, NM(21), SITE(51438), t81612, uint32_t(1)); }); });
if (truthy(({ const bool t81615 = (Jmod(num(get(s2_42783, NM(1983), SITE(51439))), 2.0) == 0.0); !t81615 ? Value(t81615) : ({ const Value t81613 = G.TALE_5345; ({ const Value t81614[] = {s2_42783}; invoke(t81613, NM(454), SITE(51440), t81614, uint32_t(1)); }); }); }))) {
(void)({ const Value t81616 = out10_42784; ({ const Value t81617[] = {TX(241)}; invoke(t81616, NM(2), SITE(51441), t81617, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_42783, NM(2106), SITE(51442)))) {
return out10_42784;
}
if ((equal(get(s2_42783, NM(1983), SITE(51443)), Value(1.0)) && equal(get(s2_42783, NM(427), SITE(51444)), Value(1.0)))) {
(void)({ const Value t81618 = out10_42784; ({ const Value t81619[] = {TX(3312)}; invoke(t81618, NM(2), SITE(51445), t81619, uint32_t(1)); }); });
}
for (Walk t81620(({ const Value t81621[] = {get(s2_42783, NM(1983), SITE(51446))}; call(G.SATURDAY_5134, undefined, t81621, uint32_t(1)); })); t81620.next();) { Value k_42787 = t81620.now();
{
if (equal(k_42787, TX(873))) {
(void)({ const Value t81622 = out10_42784; ({ Arr* t81623 = array(1); spread(t81623, ({ const Value t81626 = ({ const Value t81624 = global(NM(51), SITE(51447)); ({ const Value t81625[] = {G.CLASSES_5125}; invoke(t81624, NM(474), SITE(51448), t81625, uint32_t(1)); }); }); ({ const Value t81627[] = {Value(function(w5440, "", 1, {}, 2))}; invoke(t81626, NM(16), SITE(51449), t81627, uint32_t(1)); }); })); const Value t81623r = invoke(t81622, NM(2), SITE(51450), t81623->a, uint32_t(t81623->n)); keep(t81623); t81623r; }); });
}
if (equal(k_42787, TX(3250))) {
(void)({ const Value t81628 = out10_42784; ({ Arr* t81629 = array(1); spread(t81629, ({ const Value t81634 = ({ const Value t81632 = ({ const Value t81630 = global(NM(51), SITE(51451)); ({ const Value t81631[] = {G.GROUPS2_5127}; invoke(t81630, NM(474), SITE(51452), t81631, uint32_t(1)); }); }); ({ const Value t81633[] = {Value(function(w5441, "", 1, {s2_42783}, 2))}; invoke(t81632, NM(53), SITE(51453), t81633, uint32_t(1)); }); }); ({ const Value t81635[] = {Value(function(w5443, "", 1, {}, 2))}; invoke(t81634, NM(16), SITE(51454), t81635, uint32_t(1)); }); })); const Value t81629r = invoke(t81628, NM(2), SITE(51455), t81629->a, uint32_t(t81629->n)); keep(t81629); t81629r; }); });
}
if (equal(k_42787, TX(3112))) {
(void)({ const Value t81636 = out10_42784; ({ const Value t81637[] = {TX(3112)}; invoke(t81636, NM(2), SITE(51456), t81637, uint32_t(1)); }); });
}
if (equal(k_42787, TX(3341))) {
(void)({ const Value t81638 = out10_42784; ({ const Value t81639[] = {TX(3341)}; invoke(t81638, NM(2), SITE(51457), t81639, uint32_t(1)); }); });
}
if (truthy(({ const bool t81640 = equal(k_42787, TX(2540)); !t81640 ? Value(t81640) : get(s2_42783, NM(1488), SITE(51458)); }))) {
(void)({ const Value t81641 = out10_42784; ({ const Value t81642[] = {add(TX(3364), get(s2_42783, NM(1488), SITE(51459)))}; invoke(t81641, NM(2), SITE(51460), t81642, uint32_t(1)); }); });
}
if ((equal(k_42787, TX(3365)) && less(get(s2_42783, NM(65), SITE(51461)), Value(45.0), 3))) {
(void)({ const Value t81643 = out10_42784; ({ const Value t81644[] = {TX(3366)}; invoke(t81643, NM(2), SITE(51462), t81644, uint32_t(1)); }); });
}
if (equal(k_42787, TX(3311))) {
(void)({ const Value t81645 = out10_42784; ({ const Value t81646[] = {TX(3367), TX(3368)}; invoke(t81645, NM(2), SITE(51463), t81646, uint32_t(2)); }); });
}
if ((equal(k_42787, TX(3257)) && less(get(s2_42783, NM(65), SITE(51464)), Value(50.0), 3))) {
(void)({ const Value t81647 = out10_42784; ({ const Value t81648[] = {add(TX(3369), ({ const Value t81649[] = {s2_42783}; call(G.guestFor_5295, undefined, t81649, uint32_t(1)); }))}; invoke(t81647, NM(2), SITE(51465), t81648, uint32_t(1)); }); });
}
}
}
return out10_42784;
}
// close 162521
Value f5494(Value s2_43004) { Globals& G = *now_; 
Value e_43005 = get(s2_43004, NM(2115), SITE(52530)); Value car3_43006 = ({ const Value t82607 = ({ const Value t82606[] = {s2_43004}; call(G.carOf_5289, undefined, t82606, uint32_t(1)); }); truthy(t82607) ? t82607 : made(SHAPE(859), {get(e_43005, NM(148), SITE(52531)), Value((-1.0)), Value(array())}); }); Value lines5_43007 = Value(array()); Value c2_43008 = ({ Value t82608 = G.CARS4_5089; element(t82608, get(car3_43006, NM(148), SITE(52532))); });
Value got_43009 = Value(0.0); Value name_43010 = ({ const Value t82609[] = {get(car3_43006, NM(148), SITE(52533)), ({ const Value t82610[] = {e_43005, car3_43006}; call(G.foreign_5101, undefined, t82610, uint32_t(2)); })}; call(G.ours2_5098, undefined, t82609, uint32_t(2)); });
if ((((equal(get(e_43005, NM(57), SITE(52534)), TX(873)) || equal(get(e_43005, NM(57), SITE(52535)), TX(3250))) || equal(get(e_43005, NM(57), SITE(52536)), TX(3112))) || equal(get(e_43005, NM(57), SITE(52537)), TX(3341)))) {
{
if (equal(get(e_43005, NM(57), SITE(52538)), TX(873))) {
(void)f5505(s2_43004, e_43005);
}
double idx_43011 = (truthy(get(e_43005, NM(2203), SITE(52543))) ? 0.0 : Jmax(1.0, ({ double t82612 = ({ Value t82611 = get(e_43005, NM(1106), SITE(52539)); (num(t82611) - num(get(e_43005, NM(15), SITE(52540)))); }); (t82612 + ((equal(get(e_43005, NM(1822), SITE(52541)), TX(3428)) || equal(get(e_43005, NM(1822), SITE(52542)), TX(3418))) ? 0.0 : 1.0)); }))); Value p_43012 = (truthy(({ const Value t82614 = get(e_43005, NM(2088), SITE(52545)); truthy(t82614) ? t82614 : get(e_43005, NM(2203), SITE(52546)); })) ? ({ const Value t82613 = element(get(e_43005, NM(2099), SITE(52544)), idx_43011); truthy(t82613) ? t82613 : Value(0.0); }) : Value(0.0));
if (truthy(p_43012)) {
(void)(got_43009 = f5340(s2_43004, p_43012, undefined, undefined));
}
if (truthy(get(e_43005, NM(2203), SITE(52547)))) {
{
(void)({ const Value t82615[] = {s2_43004, get(e_43005, NM(668), SITE(52548))}; call(G.known3_5159, undefined, t82615, uint32_t(2)); });
Value w_43013 = ({ const Value t82617 = ({ const Value t82616 = get(e_43005, NM(2138), SITE(52549)); truthy(t82616) ? t82616 : get(e_43005, NM(2173), SITE(52550)); }); truthy(t82617) ? t82617 : (truthy(get(e_43005, NM(1488), SITE(52552))) ? TX(2540) : get(e_43005, NM(57), SITE(52551))); });
if (truthy(({ Value t82619; t82619 = ({ const Value t82620 = get(e_43005, NM(2062), SITE(52553)); if (t82620.none()) goto L82618; get(t82620, NM(1347), SITE(52554)); }); L82618: t82619; }))) {
{
if (!truthy(({ const Value t82623 = ({ const Value t82621 = global(NM(51), SITE(52555)); ({ const Value t82622[] = {get(s2_43004, NM(2118), SITE(52556))}; invoke(t82621, NM(1336), SITE(52557), t82622, uint32_t(1)); }); }); ({ const Value t82624[] = {global(NM(536), SITE(52558))}; invoke(t82623, NM(56), SITE(52559), t82624, uint32_t(1)); }); }))) {
(void)({ const double t82625 = 1.0; set(get(s2_43004, NM(2008), SITE(52560)), NM(2226), Value(t82625), SITE(52561)); t82625; });
}
}
} else {
if (truthy(get(get(s2_43004, NM(2008), SITE(52562)), NM(2226), SITE(52563)))) {
(void)({ const double t82626 = 0.0; set(get(s2_43004, NM(2008), SITE(52564)), NM(2226), Value(t82626), SITE(52565)); t82626; });
}
}
(void)({ Value t82629 = get(s2_43004, NM(2118), SITE(52567)); ({ const Value t82628 = add(({ const Value t82627 = element(get(s2_43004, NM(2118), SITE(52566)), w_43013); truthy(t82627) ? t82627 : Value(0.0); }), Value(1.0)); put(t82629, w_43013, t82628); t82628; }); });
(void)f5418(s2_43004, TX(358), undefined);
}
}
if (!truthy(get(e_43005, NM(2012), SITE(52568)))) {
(void)f5418(s2_43004, TX(3257), undefined);
}
if (truthy(({ const bool t82630 = equal(get(e_43005, NM(57), SITE(52569)), TX(873)); !t82630 ? Value(t82630) : get(e_43005, NM(2203), SITE(52570)); }))) {
(void)({ const Value t82631[] = {s2_43004, e_43005, TX(2967), Value(5.0)}; call(G.gain_5302, undefined, t82631, uint32_t(4)); });
} else {
if (truthy(({ const bool t82632 = equal(get(e_43005, NM(57), SITE(52571)), TX(873)); !t82632 ? Value(t82632) : get(e_43005, NM(2217), SITE(52572)); }))) {
(void)({ const Value t82633[] = {s2_43004, e_43005, TX(2967), Value(2.0)}; call(G.gain_5302, undefined, t82633, uint32_t(4)); });
}
}
(void)({ const Value t82634[] = {s2_43004, f5506(s2_43004, e_43005, car3_43006, got_43009), (truthy(get(e_43005, NM(2203), SITE(52573))) ? TX(2873) : TX(2))}; call(G.note_5155, undefined, t82634, uint32_t(3)); });
}
}
if (equal(get(e_43005, NM(57), SITE(52574)), TX(3314))) {
{
Value g_43014 = get(e_43005, NM(271), SITE(52575)); Value m3_43015 = ({ Value t82635 = get(s2_43004, NM(2031), SITE(52576)); element(t82635, get(g_43014, NM(1823), SITE(52577))); }); Value r_43016 = ({ Value t82636 = G.RIVALS_5142; element(t82636, get(g_43014, NM(1823), SITE(52578))); });
if (truthy(({ const Value t82637 = get(e_43005, NM(2227), SITE(52579)); !truthy(t82637) ? t82637 : Value(!truthy(get(e_43005, NM(1239), SITE(52580)))); }))) {
{
(void)({ const Value t82638[] = {s2_43004, Value((-3.0))}; call(G.known3_5159, undefined, t82638, uint32_t(2)); });
(void)({ const Value t82639[] = {s2_43004, glue({TX(3515), get(r_43016, NM(153), SITE(52581)), TX(3516)}), TX(2841)}; call(G.note_5155, undefined, t82639, uint32_t(3)); });
}
} else {
if (truthy(get(g_43014, NM(960), SITE(52582)))) {
{
(void)({ Value t82641 = get(s2_43004, NM(2008), SITE(52583)); ({ const double t82640 = 1.0; put(t82641, add(TX(2159), get(s2_43004, NM(427), SITE(52584))), Value(t82640)); t82640; }); });
if (truthy(get(e_43005, NM(2203), SITE(52585)))) {
{
Value n3_43017 = f5341(s2_43004, get(r_43016, NM(148), SITE(52586)), Value(0.35));
(void)({ const double t82642 = 0.0; set(n3_43017, NM(2015), Value(t82642), SITE(52587)); t82642; });
(void)({ const Value t82648 = ({ const Value t82644 = ({ Value t82643 = G.PAINTS_931; element(t82643, get(r_43016, NM(148), SITE(52588))); }); ({ const Value t82645[] = {({ const Value t82646[] = {get(r_43016, NM(148), SITE(52589)), ({ const Value t82647[] = {get(r_43016, NM(153), SITE(52590))}; call(G.idOf_944, undefined, t82647, uint32_t(1)); }), null}; call(G.other_947, undefined, t82646, uint32_t(3)); })}; invoke(t82644, NM(388), SITE(52591), t82645, uint32_t(1)); }); }); set(n3_43017, NM(1163), t82648, SITE(52592)); t82648; });
(void)({ const Value t82649 = get(s2_43004, NM(1434), SITE(52593)); ({ const Value t82650[] = {n3_43017}; invoke(t82649, NM(2), SITE(52594), t82650, uint32_t(1)); }); });
(void)({ const Value t82652 = add(({ const Value t82651[] = {s2_43004}; call(G.stamp2_5192, undefined, t82651, uint32_t(1)); }), Value(8.0)); set(m3_43015, NM(585), t82652, SITE(52595)); t82652; });
(void)({ const double t82653 = 5.0; set(m3_43015, NM(2122), Value(t82653), SITE(52596)); t82653; });
(void)({ const Value t82654[] = {s2_43004, Value(8.0)}; call(G.known3_5159, undefined, t82654, uint32_t(2)); });
(void)({ const Value t82655[] = {s2_43004, glue({TX(3517), get(r_43016, NM(153), SITE(52597)), TX(3518), get(e_43005, NM(2213), SITE(52598)), TX(249), ({ const Value t82656[] = {({ const Value t82657[] = {r_43016}; call(G.he_5150, undefined, t82657, uint32_t(1)); })}; call(G.cap3_5152, undefined, t82656, uint32_t(1)); }), TX(3519), ({ const Value t82658[] = {r_43016}; call(G.his_5151, undefined, t82658, uint32_t(1)); }), TX(249), ({ const Value t82659[] = {get(r_43016, NM(148), SITE(52599)), TX(3520), TX(3521)}; call(G.by2_5106, undefined, t82659, uint32_t(3)); }), TX(3522), ({ const Value t82660[] = {get(r_43016, NM(148), SITE(52600))}; call(G.a_5107, undefined, t82660, uint32_t(1)); }), TX(2888)}), TX(2873)}; call(G.note_5155, undefined, t82655, uint32_t(3)); });
}
} else {
{
(void)({ const Value t82663 = ({ const Value t82661 = get(s2_43004, NM(1434), SITE(52601)); ({ const Value t82662[] = {Value(function(w5495, "", 1, {car3_43006}, 2))}; invoke(t82661, NM(53), SITE(52602), t82662, uint32_t(1)); }); }); set(s2_43004, NM(1434), t82663, SITE(52603)); t82663; });
(void)({ const bool t82664 = true; set(e_43005, NM(1073), Value(t82664), SITE(52604)); t82664; });
(void)({ const Value t82665[] = {s2_43004, Value(3.0)}; call(G.known3_5159, undefined, t82665, uint32_t(2)); });
(void)({ const Value t82666[] = {s2_43004, glue({TX(3517), get(r_43016, NM(153), SITE(52605)), TX(3518), get(e_43005, NM(2213), SITE(52606)), TX(3523), ({ const Value t82667[] = {get(car3_43006, NM(148), SITE(52607)), TX(3520), TX(3521)}; call(G.by2_5106, undefined, t82667, uint32_t(3)); }), TX(3524)}), TX(2841)}; call(G.note_5155, undefined, t82666, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_43005, NM(2203), SITE(52608)))) {
{
(void)(got_43009 = f5340(s2_43004, get(g_43014, NM(2147), SITE(52609)), TX(3525), Value(false)));
(void)({ const Value t82668 = m3_43015; const Value t82670 = get(t82668, NM(2099), SITE(52610)); const double t82671 = (num(t82670) - num(get(g_43014, NM(2147), SITE(52611)))); set(t82668, NM(2099), Value(t82671), SITE(52612)); t82671; });
(void)({ const Value t82673 = add(({ const Value t82672 = get(m3_43015, NM(2228), SITE(52613)); truthy(t82672) ? t82672 : Value(0.0); }), Value(1.0)); set(m3_43015, NM(2228), t82673, SITE(52614)); t82673; });
(void)({ Value t82677 = get(s2_43004, NM(2008), SITE(52617)); ({ const Value t82676 = ({ const Value t82674[] = {add(({ const Value t82675 = get(get(s2_43004, NM(2008), SITE(52615)), NM(1584), SITE(52616)); truthy(t82675) ? t82675 : Value(0.0); }), Value(1.0))}; call(G.r2_5075, undefined, t82674, uint32_t(1)); }); set(t82677, NM(1584), t82676, SITE(52618)); t82676; }); });
(void)({ const Value t82678[] = {s2_43004, Value(1.5)}; call(G.known3_5159, undefined, t82678, uint32_t(2)); });
(void)({ const Value t82681 = ({ Value t82680 = ({ const Value t82679[] = {s2_43004}; call(G.stamp2_5192, undefined, t82679, uint32_t(1)); }); add(t82680, Value((less(get(m3_43015, NM(2228), SITE(52619)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_43015, NM(2124), t82681, SITE(52620)); t82681; });
if (less(get(m3_43015, NM(2228), SITE(52621)), Value(3.0), 3)) {
(void)({ const double t82682 = 0.0; set(m3_43015, NM(2228), Value(t82682), SITE(52622)); t82682; });
}
(void)({ const Value t82683[] = {s2_43004, ({ Value t82695 = ({ const Value t82684[] = {s2_43004, TX(3526), listed({glue({TX(3233), ({ const Value t82685[] = {got_43009}; call(G.money_5078, undefined, t82685, uint32_t(1)); }), TX(3527), get(r_43016, NM(153), SITE(52623)), TX(3528), get(e_43005, NM(2213), SITE(52624))}), glue({get(r_43016, NM(153), SITE(52625)), TX(64), ({ const Value t82686[] = {get(g_43014, NM(2147), SITE(52626))}; call(G.money_5078, undefined, t82686, uint32_t(1)); }), TX(3529), get(e_43005, NM(2213), SITE(52627)), TX(249), ({ const Value t82687[] = {({ const Value t82688[] = {r_43016}; call(G.he_5150, undefined, t82688, uint32_t(1)); })}; call(G.cap3_5152, undefined, t82687, uint32_t(1)); }), TX(3530)}), glue({TX(3531), get(r_43016, NM(153), SITE(52628)), TX(2849), get(e_43005, NM(2213), SITE(52629)), TX(249), ({ const Value t82689[] = {got_43009}; call(G.money_5078, undefined, t82689, uint32_t(1)); }), TX(3532)})})}; call(G.say3_5087, undefined, t82684, uint32_t(3)); }); add(t82695, (({ Value t82694 = get(m3_43015, NM(2124), SITE(52630)); less(t82694, add(({ const Value t82693[] = {s2_43004}; call(G.stamp2_5192, undefined, t82693, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(249), ({ const Value t82690[] = {({ const Value t82691[] = {r_43016}; call(G.he_5150, undefined, t82691, uint32_t(1)); })}; call(G.cap3_5152, undefined, t82690, uint32_t(1)); }), TX(3533), ({ const Value t82692[] = {r_43016}; call(G.he_5150, undefined, t82692, uint32_t(1)); }), TX(3534)}) : TX(2))); }), TX(2873)}; call(G.note_5155, undefined, t82683, uint32_t(3)); });
}
} else {
{
(void)f5339(s2_43004, Value((-num(get(g_43014, NM(2147), SITE(52631))))), TX(3525));
(void)({ const Value t82696 = m3_43015; const Value t82698 = get(t82696, NM(2099), SITE(52632)); const Value t82699 = add(t82698, get(g_43014, NM(2147), SITE(52633))); set(t82696, NM(2099), t82699, SITE(52634)); t82699; });
(void)({ const double t82700 = 0.0; set(m3_43015, NM(2228), Value(t82700), SITE(52635)); t82700; });
(void)({ const Value t82702 = add(({ const Value t82701[] = {s2_43004}; call(G.stamp2_5192, undefined, t82701, uint32_t(1)); }), Value(1.0)); set(m3_43015, NM(2124), t82702, SITE(52636)); t82702; });
(void)({ const Value t82703[] = {s2_43004, ({ const Value t82704[] = {s2_43004, TX(3535), listed({glue({TX(3536), ({ const Value t82705[] = {get(g_43014, NM(2147), SITE(52637))}; call(G.money_5078, undefined, t82705, uint32_t(1)); }), TX(2916), get(r_43016, NM(153), SITE(52638)), TX(2849), get(e_43005, NM(2213), SITE(52639))}), glue({get(r_43016, NM(153), SITE(52640)), TX(3537), ({ const Value t82706[] = {get(g_43014, NM(2168), SITE(52641))}; call(G.sec5_5080, undefined, t82706, uint32_t(1)); }), TX(2849), (less(get(r_43016, NM(2166), SITE(52643)), Value(0.05), 1) ? add(add(TX(3538), ({ const Value t82707[] = {get(g_43014, NM(2168), SITE(52642))}; call(G.sec5_5080, undefined, t82707, uint32_t(1)); })), TX(2849)) : TX(3539)), get(e_43005, NM(2213), SITE(52644)), TX(249), ({ const Value t82708[] = {get(g_43014, NM(2147), SITE(52645))}; call(G.money_5078, undefined, t82708, uint32_t(1)); }), TX(3540)}), glue({TX(3541), ({ const Value t82709[] = {get(g_43014, NM(2147), SITE(52646))}; call(G.money_5078, undefined, t82709, uint32_t(1)); }), TX(2849), get(e_43005, NM(2213), SITE(52647)), TX(249), ({ const Value t82710[] = {({ const Value t82711[] = {r_43016}; call(G.he_5150, undefined, t82711, uint32_t(1)); })}; call(G.cap3_5152, undefined, t82710, uint32_t(1)); }), TX(3542)})})}; call(G.say3_5087, undefined, t82704, uint32_t(3)); }), TX(2841)}; call(G.note_5155, undefined, t82703, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_43005, NM(57), SITE(52648)), TX(3313))) {
{
Value l_43019 = ({ const Value t82714 = ({ const Value t82712 = get(e_43005, NM(1995), SITE(52649)); ({ const Value t82713[] = {Value(function(w5496, "", 1, {}, 2))}; invoke(t82712, NM(53), SITE(52650), t82713, uint32_t(1)); }); }); ({ const Value t82715[] = {Value(function(w5497, "", 1, {}, 2))}; invoke(t82714, NM(16), SITE(52651), t82715, uint32_t(1)); }); });
Value best0_43020 = ({ const Value t82716 = get(e_43005, NM(2179), SITE(52652)); !t82716.none() ? t82716 : Value(99.0); });
if (truthy(({ const Value t82725 = lengthOf(l_43019, SITE(52653)); !truthy(t82725) ? t82725 : Value((({ Value t82719 = ({ const Value t82717 = global(NM(14), SITE(52654)); ({ Arr* t82718 = array(1); spread(t82718, l_43019); const Value t82718r = invoke(t82717, NM(257), SITE(52655), t82718->a, uint32_t(t82718->n)); keep(t82718); t82718r; }); }); less(t82719, Value((num(best0_43020) - 0.03)), 0); }) || (({ Value t82724 = ({ const Value t82720 = global(NM(14), SITE(52656)); ({ Arr* t82721 = array(1); spread(t82721, l_43019); const Value t82721r = invoke(t82720, NM(256), SITE(52657), t82721->a, uint32_t(t82721->n)); keep(t82721); t82721r; }); }); (num(t82724) - num(({ const Value t82722 = global(NM(14), SITE(52658)); ({ Arr* t82723 = array(1); spread(t82723, l_43019); const Value t82723r = invoke(t82722, NM(257), SITE(52659), t82723->a, uint32_t(t82723->n)); keep(t82723); t82723r; }); }))); }) > 0.45))); }))) {
{
double best2_43023 = num(({ const Value t82726 = global(NM(14), SITE(52660)); ({ Arr* t82727 = array(1); spread(t82727, l_43019); const Value t82727r = invoke(t82726, NM(257), SITE(52661), t82727->a, uint32_t(t82727->n)); keep(t82727); t82727r; }); })); double sp_43024 = (num(({ const Value t82728 = global(NM(14), SITE(52662)); ({ Arr* t82729 = array(1); spread(t82729, l_43019); const Value t82729r = invoke(t82728, NM(256), SITE(52663), t82729->a, uint32_t(t82729->n)); keep(t82729); t82729r; }); })) - best2_43023);
(void)({ const Value t82730[] = {s2_43004, ({ const Value t82731[] = {s2_43004, TX(3313), listed({glue({TX(3543), lengthOf(l_43019, SITE(52664)), TX(3544), (less(lengthOf(l_43019, SITE(52665)), Value(1.0), 1) ? TX(389) : TX(2)), TX(3545), name_43010, TX(3546), ({ const Value t82732[] = {Value(best2_43023)}; call(G.sec5_5080, undefined, t82732, uint32_t(1)); }), (less(lengthOf(l_43019, SITE(52666)), Value(2.0), 1) ? glue({TX(3547), ({ const Value t82733[] = {Value(sp_43024)}; call(G.sec5_5080, undefined, t82733, uint32_t(1)); })}) : TX(2)), TX(2888)}), glue({TX(3548), ({ const Value t82734[] = {Value(best2_43023)}; call(G.sec5_5080, undefined, t82734, uint32_t(1)); }), TX(3549), name_43010, TX(2849), (truthy(get(e_43005, NM(2183), SITE(52667))) ? TX(3550) : TX(3551))}), glue({lengthOf(l_43019, SITE(52668)), TX(3544), (less(lengthOf(l_43019, SITE(52669)), Value(1.0), 1) ? TX(389) : TX(2)), TX(3552), ({ const Value t82735[] = {Value(best2_43023)}; call(G.sec5_5080, undefined, t82735, uint32_t(1)); }), TX(3553)})})}; call(G.say3_5087, undefined, t82731, uint32_t(3)); })}; call(G.note_5155, undefined, t82730, uint32_t(2)); });
}
}
if (truthy(({ const Value t82738 = get(e_43005, NM(2012), SITE(52670)); !truthy(t82738) ? t82738 : Value(!truthy(({ const Value t82736 = get(e_43005, NM(2119), SITE(52671)); ({ const Value t82737[] = {Value(function(w5498, "", 1, {}, 2))}; invoke(t82736, NM(56), SITE(52672), t82737, uint32_t(1)); }); }))); }))) {
(void)({ const Value t82739[] = {s2_43004, glue({TX(3022), name_43010, TX(3554), ({ const Value t82743 = ({ Value t82741; t82741 = ({ const Value t82742 = get(e_43005, NM(1793), SITE(52673)); if (t82742.none()) goto L82740; element(t82742, 0.0); }); L82740: t82741; }); truthy(t82743) ? t82743 : TX(2); })}), TX(2841)}; call(G.note_5155, undefined, t82739, uint32_t(3)); });
}
}
}
if (equal(get(e_43005, NM(57), SITE(52674)), TX(3311))) {
{
Value d_43026 = (equal(get(e_43005, NM(1377), SITE(52675)), Value(4.0)) ? TX(3555) : TX(3556));
if (truthy(get(e_43005, NM(2203), SITE(52676)))) {
{
(void)(got_43009 = f5340(s2_43004, Value((750.0 + (num(get(c2_43008, NM(2096), SITE(52677))) * 0.004))), undefined, undefined));
(void)({ const Value t82744[] = {s2_43004, Value(6.0)}; call(G.known3_5159, undefined, t82744, uint32_t(2)); });
(void)({ const Value t82745[] = {s2_43004, glue({TX(3557), d_43026, TX(3558), ({ const Value t82746[] = {get(car3_43006, NM(148), SITE(52678))}; call(G.a_5107, undefined, t82746, uint32_t(1)); }), TX(3559), ({ const Value t82747[] = {get(({ Value t82748 = get(s2_43004, NM(1154), SITE(52679)); element(t82748, glue({get(car3_43006, NM(148), SITE(52680)), TX(2888), get(e_43005, NM(1377), SITE(52681))})); }), NM(2132), SITE(52682)), Value(3.0)}; call(G.sec5_5080, undefined, t82747, uint32_t(2)); }), TX(2849), ({ const Value t82749[] = {got_43009}; call(G.money_5078, undefined, t82749, uint32_t(1)); }), TX(3560)}), TX(2873)}; call(G.note_5155, undefined, t82745, uint32_t(3)); });
}
} else {
(void)({ const Value t82750[] = {s2_43004, glue({TX(3561), d_43026, TX(2849), ({ const Value t82751 = get(e_43005, NM(2213), SITE(52683)); truthy(t82751) ? t82751 : TX(3562); })})}; call(G.note_5155, undefined, t82750, uint32_t(2)); });
}
}
}
if (equal(get(e_43005, NM(57), SITE(52684)), TX(3257))) {
{
Value bent2_43027 = ({ const Value t82752 = get(e_43005, NM(2119), SITE(52685)); ({ const Value t82753[] = {Value(function(w5499, "", 1, {}, 2))}; invoke(t82752, NM(56), SITE(52686), t82753, uint32_t(1)); }); });
if (truthy(({ const bool t82754 = !truthy(bent2_43027); !t82754 ? Value(t82754) : get(e_43005, NM(1239), SITE(52687)); }))) {
{
(void)(got_43009 = f5340(s2_43004, ({ Value t82755 = get(e_43005, NM(2099), SITE(52688)); element(t82755, (truthy(get(e_43005, NM(2203), SITE(52689))) ? 0.0 : 1.0)); }), TX(3107), Value(false)));
(void)({ const Value t82756[] = {s2_43004, Value((truthy(get(e_43005, NM(2203), SITE(52690))) ? 8.0 : 5.0))}; call(G.known3_5159, undefined, t82756, uint32_t(2)); });
(void)({ const Value t82757[] = {s2_43004, glue({TX(3563), name_43010, TX(2849), (truthy(get(({ const Value t82761 = get(e_43005, NM(1995), SITE(52694)); ({ const Value t82762[] = {Value((-1.0))}; invoke(t82761, NM(54), SITE(52695), t82762, uint32_t(1)); }); }), NM(2132), SITE(52696))) ? add(({ const Value t82758[] = {get(({ const Value t82759 = get(e_43005, NM(1995), SITE(52691)); ({ const Value t82760[] = {Value((-1.0))}; invoke(t82759, NM(54), SITE(52692), t82760, uint32_t(1)); }); }), NM(2132), SITE(52693))}; call(G.sec5_5080, undefined, t82758, uint32_t(1)); }), TX(3564)) : TX(2)), (truthy(get(e_43005, NM(2203), SITE(52697))) ? TX(3565) : TX(3566)), TX(3567), ({ const Value t82763[] = {get(e_43005, NM(2188), SITE(52698))}; call(G.carName_5095, undefined, t82763, uint32_t(1)); }), TX(2849), ({ const Value t82764[] = {s2_43004, TX(3257), listed({TX(3568), TX(3569), TX(3570)})}; call(G.say3_5087, undefined, t82764, uint32_t(3)); })}), TX(2873)}; call(G.note_5155, undefined, t82757, uint32_t(3)); });
}
} else {
(void)({ const Value t82765[] = {s2_43004, glue({TX(3571), name_43010, TX(3572)}), TX(2841)}; call(G.note_5155, undefined, t82765, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82770 = ({ const Value t82769 = ({ const Value t82768 = ({ const Value t82767 = ({ const Value t82766 = get(e_43005, NM(2012), SITE(52699)); !truthy(t82766) ? t82766 : Value(!truthy(get(e_43005, NM(1073), SITE(52700)))); }); !truthy(t82767) ? t82767 : Value(!truthy(get(e_43005, NM(1057), SITE(52701)))); }); !truthy(t82768) ? t82768 : c2_43008; }); !truthy(t82769) ? t82769 : Value(!equal(get(c2_43008, NM(57), SITE(52702)), TX(3111))); }); !truthy(t82770) ? t82770 : Value(!truthy(get(car3_43006, NM(2032), SITE(52703)))); }))) {
{
(void)f5339(s2_43004, Value((-G.TOW2_5138)), TX(3198));
(void)({ const Value t82771 = lines5_43007; ({ const Value t82772[] = {glue({TX(3573), ({ const Value t82773[] = {Value(G.TOW2_5138)}; call(G.money_5078, undefined, t82773, uint32_t(1)); }), TX(2888)})}; invoke(t82771, NM(2), SITE(52704), t82772, uint32_t(1)); }); });
if (!equal(get(e_43005, NM(57), SITE(52705)), TX(3313))) {
(void)({ const Value t82774[] = {s2_43004, ({ const Value t82781 = glue({TX(3574), ({ const Value t82775[] = {Value(G.TOW2_5138)}; call(G.money_5078, undefined, t82775, uint32_t(1)); }), TX(2849), ({ const Value t82780 = ({ Value t82777; t82777 = ({ const Value t82778 = get(e_43005, NM(1793), SITE(52706)); if (t82778.none()) goto L82776; ({ const Value t82779[] = {Value(function(w5500, "", 1, {}, 2))}; invoke(t82778, NM(386), SITE(52707), t82779, uint32_t(1)); }); }); L82776: t82777; }); truthy(t82780) ? t82780 : TX(2); })}); invoke(t82781, NM(615), SITE(52708), nullptr, uint32_t(0)); }), TX(2841)}; call(G.note_5155, undefined, t82774, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82785 = ({ const Value t82782 = get(e_43005, NM(2012), SITE(52709)); !truthy(t82782) ? t82782 : get(car3_43006, NM(2032), SITE(52710)); }); !truthy(t82785) ? t82785 : Value(!truthy(({ const Value t82783 = get(e_43005, NM(2119), SITE(52711)); ({ const Value t82784[] = {Value(function(w5501, "", 1, {}, 2))}; invoke(t82783, NM(56), SITE(52712), t82784, uint32_t(1)); }); }))); }))) {
{
Value b_43031 = f5486(s2_43004, car3_43006, Value((num(({ const Value t82789 = ({ Value t82787; t82787 = ({ const Value t82788 = c2_43008; if (t82788.none()) goto L82786; get(t82788, NM(1998), SITE(52713)); }); L82786: t82787; }); truthy(t82789) ? t82789 : Value(0.0); })) * 0.25)));
(void)({ const Value t82790[] = {s2_43004, glue({TX(3575), (truthy(get(e_43005, NM(61), SITE(52714))) ? TX(3576) : TX(3454)), TX(249), name_43010, TX(2849), (truthy(b_43031) ? glue({({ const Value t82791[] = {b_43031}; call(G.money_5078, undefined, t82791, uint32_t(1)); }), TX(3577)}) : TX(3458))}), TX(2841)}; call(G.note_5155, undefined, t82790, uint32_t(3)); });
if (truthy(b_43031)) {
(void)({ const Value t82792 = lines5_43007; ({ const Value t82793[] = {glue({({ const Value t82794[] = {b_43031}; call(G.money_5078, undefined, t82794, uint32_t(1)); }), TX(3578)})}; invoke(t82792, NM(2), SITE(52715), t82793, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t82796 = ({ const Value t82795 = get(s2_43004, NM(2064), SITE(52716)); !truthy(t82795) ? t82795 : Value(equal(get(e_43005, NM(1488), SITE(52717)), TX(36))); }); !truthy(t82796) ? t82796 : Value(!truthy(get(e_43005, NM(1812), SITE(52718)))); }))) {
(void)({ Value t82798 = get(get(s2_43004, NM(2064), SITE(52720)), NM(208), SITE(52721)); ({ const Value t82797 = get(e_43005, NM(2088), SITE(52719)); set(t82798, NM(64), t82797, SITE(52722)); t82797; }); });
}
if (truthy(get(e_43005, NM(2215), SITE(52723)))) {
{
Value m3_43032 = get(get(s2_43004, NM(2031), SITE(52724)), NM(2229), SITE(52725));
(void)({ const double t82799 = 5.0; set(m3_43032, NM(2122), Value(t82799), SITE(52726)); t82799; });
(void)({ const Value t82800[] = {s2_43004, TX(3579)}; call(G.note_5155, undefined, t82800, uint32_t(2)); });
}
}
if (truthy(({ const Value t82803 = get(e_43005, NM(998), SITE(52727)); !truthy(t82803) ? t82803 : Value(!truthy(({ const Value t82801 = get(e_43005, NM(2119), SITE(52728)); ({ const Value t82802[] = {Value(function(w5502, "", 1, {}, 2))}; invoke(t82801, NM(56), SITE(52729), t82802, uint32_t(1)); }); }))); }))) {
{
({ const Value t82804 = s2_43004; const Value t82806 = get(t82804, NM(1869), SITE(52730)); const double t82807 = (num(t82806) + 1.0); set(t82804, NM(1869), Value(t82807), SITE(52731)); t82807; });
if (less(get(s2_43004, NM(1869), SITE(52732)), Value(8.0), 3)) {
{
(void)({ const double t82808 = 0.0; set(s2_43004, NM(1869), Value(t82808), SITE(52733)); t82808; });
(void)({ const double t82809 = Jmax(0.0, (num(get(s2_43004, NM(2108), SITE(52734))) - 1.0)); set(s2_43004, NM(2108), Value(t82809), SITE(52735)); t82809; });
}
}
}
}
if (truthy(({ const Value t82815 = ({ const Value t82813 = ({ const Value t82810 = get(s2_43004, NM(2107), SITE(52736)); !truthy(t82810) ? t82810 : Value(equal(get(e_43005, NM(2178), SITE(52737)), TX(3375))); }); !truthy(t82813) ? t82813 : ({ const Value t82811 = listed({TX(3313), TX(3314)}); ({ const Value t82812[] = {get(e_43005, NM(57), SITE(52738))}; invoke(t82811, NM(311), SITE(52739), t82812, uint32_t(1)); }); }); }); !truthy(t82815) ? t82815 : ({ const Value t82814 = get(e_43005, NM(2012), SITE(52740)); truthy(t82814) ? t82814 : get(e_43005, NM(2062), SITE(52741)); }); }))) {
(void)({ const Value t82816 = lines5_43007; ({ const Value t82817[] = {TX(3580)}; invoke(t82816, NM(2), SITE(52742), t82817, uint32_t(1)); }); });
}
(void)({ const Value t82831 = made(SHAPE(860), {({ const Value t82818 = get(e_43005, NM(2062), SITE(52743)); truthy(t82818) ? t82818 : null; }), (truthy(get(e_43005, NM(1481), SITE(52751))) ? (truthy(get(e_43005, NM(2203), SITE(52744))) ? TX(3581) : TX(3582)) : (truthy(({ const bool t82821 = equal(get(e_43005, NM(57), SITE(52748)), TX(3314)); !t82821 ? Value(t82821) : ({ const Value t82819 = get(e_43005, NM(1995), SITE(52749)); ({ const Value t82820[] = {Value(function(w5503, "", 1, {}, 2))}; invoke(t82819, NM(56), SITE(52750), t82820, uint32_t(1)); }); }); })) ? (truthy(get(e_43005, NM(2203), SITE(52747))) ? TX(3583) : (truthy(get(get(e_43005, NM(271), SITE(52745)), NM(960), SITE(52746))) ? TX(3584) : TX(3585))) : TX(2))), ({ const Value t82822[] = {get(e_43005, NM(2127), SITE(52752))}; call(G.added_5156, undefined, t82822, uint32_t(1)); }), get(e_43005, NM(65), SITE(52753)), Value(!!truthy(get(e_43005, NM(2203), SITE(52754)))), ({ const Value t82823 = get(e_43005, NM(2213), SITE(52755)); truthy(t82823) ? t82823 : TX(2); }), ({ Arr* t82824 = array(2); spread(t82824, ({ const Value t82825 = get(e_43005, NM(1793), SITE(52756)); truthy(t82825) ? t82825 : Value(array()); })); spread(t82824, lines5_43007); Value{t82824}; }), got_43009, get(e_43005, NM(2088), SITE(52757)), ({ const Value t82828 = ({ const Value t82826 = get(e_43005, NM(1995), SITE(52758)); ({ const Value t82827[] = {Value((-8.0))}; invoke(t82826, NM(237), SITE(52759), t82827, uint32_t(1)); }); }); ({ const Value t82829[] = {Value(function(w5504, "", 1, {e_43005}, 2))}; invoke(t82828, NM(16), SITE(52760), t82829, uint32_t(1)); }); }), ({ const Value t82830 = get(e_43005, NM(1779), SITE(52761)); truthy(t82830) ? t82830 : TX(2); })}); set(s2_43004, NM(2074), t82831, SITE(52762)); t82831; });
if (truthy(({ const Value t82837 = get(s2_43004, NM(2107), SITE(52763)); !truthy(t82837) ? t82837 : ({ const bool t82836 = !truthy(({ const Value t82832 = listed({TX(3313), TX(3314)}); ({ const Value t82833[] = {get(e_43005, NM(57), SITE(52764))}; invoke(t82832, NM(311), SITE(52765), t82833, uint32_t(1)); }); })); t82836 ? Value(t82836) : ({ const bool t82835 = equal(get(e_43005, NM(2178), SITE(52766)), TX(3375)); !t82835 ? Value(t82835) : ({ const Value t82834 = get(e_43005, NM(2012), SITE(52767)); truthy(t82834) ? t82834 : get(e_43005, NM(2062), SITE(52768)); }); }); }); }))) {
(void)({ const Value t82838 = null; set(s2_43004, NM(2107), t82838, SITE(52769)); t82838; });
}
(void)({ const Value t82839 = null; set(s2_43004, NM(2115), t82839, SITE(52770)); t82839; });
return undefined;
}
// function 162559
Value w5495(const Call& c) { (void)c;   const Value car3_43006 = c.fn->held_()[0];  Value x_43018 = c[0]; 
return Value(!equal(x_43018, car3_43006));
}
// function 162741
Value w5516(const Call& c) { (void)c;     Value p_43090 = c[0]; 
return Value((less(get(p_43090, NM(2233), SITE(53025)), Value(2.0), 1) || less(get(p_43090, NM(1074), SITE(53026)), Value(4.0), 0)));
}
// function 162766
Value w5522(const Call& c) { (void)c;     Value x_43101 = c[0]; Value y_43102 = c[1]; 
return Value(({ double t83161 = f5343(y_43102); (t83161 - f5343(x_43101)); }));
}
// row7 162912
Value f5550(Value r_43172, Value s2_43130) { Globals& G = *now_; 
return ({ const Value t83458[] = {get(get(r_43172, NM(730), SITE(53343)), NM(65), SITE(53344)), listed({TX(3705), get(get(r_43172, NM(730), SITE(53345)), NM(220), SITE(53346))}), made(SHAPE(870), {({ const Value t83459[] = {get(r_43172, NM(730), SITE(53347)), s2_43130}; call(G.shortly_5326, undefined, t83459, uint32_t(2)); }), get(r_43172, NM(2176), SITE(53348)), get(r_43172, NM(710), SITE(53349))})}; call(G.go_5336, undefined, t83458, uint32_t(3)); });
}
Value w5550(const Call& c) { (void)c; const Value s2_43130 = c.fn->held_()[0]; return Value(f5550(c[0], s2_43130)); }
// function 164013
Value w5642(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43460 = c[0]; 
(void)({ const Value t84136[] = {p2_43460, made(SHAPE(886), {Value(1.0), ({ const Value t84137 = get(s2_43380, NM(2257), SITE(53801)); !t84137.none() ? t84137 : Value(3.0); })})}; call(G.pizza_1821, undefined, t84136, uint32_t(2)); });
return undefined;
}
// geo 164453
Value f5656(Value i_43513, Value sc_43514) { Globals& G = *now_; 
Value A3_43515 = element(G.ART_990, i_43513); Value first3_43516 = element(get(A3_43515, NM(592), SITE(53859)), 0.0); Value end_43517 = ({ const Value t84256 = get(A3_43515, NM(592), SITE(53860)); ({ const Value t84257[] = {Value((-1.0))}; invoke(t84256, NM(54), SITE(53861), t84257, uint32_t(1)); }); }); Value c2_43518 = get(sc_43514, NM(167), SITE(53862)); Value wb_43519 = get(sc_43514, NM(705), SITE(53863)); bool rear2_43520 = ({ Value t84258 = get(c2_43518, NM(1998), SITE(53864)); less(t84258, Value((num(wb_43519) * 0.45)), 0); }); const Value t84262 = listOf(({ const Value t84261 = ({ Value t84260 = G.ENGINES_1799; element(t84260, ({ const Value t84259[] = {i_43513}; call(G.engineOf_120, undefined, t84259, uint32_t(1)); })); }); truthy(t84261) ? t84261 : listed({Value(4.0), TX(1725)}); })); Value n3_43521 = element(t84262, 0.0); Value kind3_43522 = element(t84262, 1.0); Value across3_43523 = element(t84262, 2.0); const Value t84264 = listOf(({ const Value t84263[] = {i_43513}; call(G.engineSize_1803, undefined, t84263, uint32_t(1)); })); Value W9_43524 = element(t84264, 0.0); Value H6_43525 = element(t84264, 1.0); Value D10_43526 = ({ Value t84266 = G.DOORS_4650; element(t84266, ({ const Value t84265[] = {i_43513}; call(G.bodyOf_119, undefined, t84265, uint32_t(1)); })); }); Value sill3_43527 = ({ const Value t84267[] = {({ const Value t84272 = ({ const Value t84271 = ({ Value t84269; t84269 = ({ const Value t84270 = get(sc_43514, NM(1002), SITE(53865)); if (t84270.none()) goto L84268; get(t84270, NM(717), SITE(53866)); }); L84268: t84269; }); !t84271.none() ? t84271 : get(c2_43518, NM(717), SITE(53867)); }); !t84272.none() ? t84272 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp33_5378, undefined, t84267, uint32_t(3)); }); bool side7_43528 = ((!!truthy(across3_43523) && equal(kind3_43522, TX(1725))) || !!truthy(across3_43523));
Value D22_43529 = ({ const Value t84273 = D10_43526; !truthy(t84273) ? t84273 : (rear2_43520 ? get(D10_43526, NM(681), SITE(53868)) : get(D10_43526, NM(1321), SITE(53869))); }); Value L3_43530 = (truthy(D22_43529) ? ({ const Value t84276 = ({ const Value t84274 = D22_43529; ({ const Value t84275[] = {TX(249)}; invoke(t84274, NM(20), SITE(53870), t84275, uint32_t(1)); }); }); ({ const Value t84277[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t84276, NM(16), SITE(53871), t84277, uint32_t(1)); }); }) : null); Value lid6_43531 = (truthy(({ const Value t84282 = L3_43530; !truthy(t84282) ? t84282 : Value(less(lengthOf(L3_43530, SITE(53876)), Value(2.0), 1)); })) ? listed({({ const Value t84278 = global(NM(14), SITE(53872)); ({ Arr* t84279 = array(1); spread(t84279, L3_43530); const Value t84279r = invoke(t84278, NM(257), SITE(53873), t84279->a, uint32_t(t84279->n)); keep(t84279); t84279r; }); }), ({ const Value t84280 = global(NM(14), SITE(53874)); ({ Arr* t84281 = array(1); spread(t84281, L3_43530); const Value t84281r = invoke(t84280, NM(256), SITE(53875), t84281->a, uint32_t(t84281->n)); keep(t84281); t84281r; }); })}) : null);
Value box10_43532 = (side7_43528 ? Value((num(get(c2_43518, NM(1998), SITE(53877))) - 0.02)) : (rear2_43520 ? (less(get(c2_43518, NM(1998), SITE(53880)), Value(0.0), 0) ? add(({ Value t84283 = get(c2_43518, NM(1998), SITE(53878)); add(t84283, Value((num(W9_43524) / 2.0))); }), Value(0.36)) : Value((({ Value t84284 = get(c2_43518, NM(1998), SITE(53879)); (num(t84284) - (num(W9_43524) / 2.0)); }) - 0.36))) : Value((({ Value t84285 = get(c2_43518, NM(1998), SITE(53881)); (num(t84285) - (num(W9_43524) / 2.0)); }) - 0.36))));
return made(SHAPE(887), {i_43513, get(c2_43518, NM(1998), SITE(53882)), Value(rear2_43520), Value(side7_43528), W9_43524, H6_43525, ({ const Value t84293 = ({ const Value t84291 = ({ const Value t84289 = ({ const Value t84286 = G.BELOW_5380; ({ const Value t84287[] = {({ const Value t84288[] = {i_43513}; call(G.bodyOf_119, undefined, t84288, uint32_t(1)); })}; invoke(t84286, NM(58), SITE(53883), t84287, uint32_t(1)); }); }); truthy(t84289) ? t84289 : Value(!truthy(lid6_43531)); }); truthy(t84291) ? t84291 : Value(({ Value t84290 = get(c2_43518, NM(1998), SITE(53884)); less(t84290, Value((num(element(lid6_43531, 0.0)) - 0.12)), 0); })); }); truthy(t84293) ? t84293 : Value(({ Value t84292 = get(c2_43518, NM(1998), SITE(53885)); less(t84292, add(element(lid6_43531, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_43514, NM(57), SITE(53886)), TX(1572)) || equal(get(sc_43514, NM(57), SITE(53887)), TX(3972))) || equal(get(sc_43514, NM(57), SITE(53888)), TX(1508)))), get(c2_43518, NM(57), SITE(53889)), Value((equal(get(sc_43514, NM(57), SITE(53890)), TX(2613)) || equal(get(sc_43514, NM(57), SITE(53891)), TX(3063)))), Value((num(({ Value t84294 = get(A3_43515, NM(669), SITE(53892)); add(t84294, get(A3_43515, NM(720), SITE(53893))); })) / 2.0)), get(A3_43515, NM(669), SITE(53894)), get(A3_43515, NM(720), SITE(53895)), lengthOf(A3_43515, SITE(53896)), get(A3_43515, NM(42), SITE(53897)), wb_43519, sill3_43527, box10_43532, Value(((rear2_43520 && less(get(c2_43518, NM(1998), SITE(53898)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_43517, first3_43516, Value((num(lengthOf(get(A3_43515, NM(592), SITE(53899)), SITE(53900))) - 1.0)), listed({add(({ Value t84295 = get(first3_43516, NM(7), SITE(53901)); add(t84295, get(first3_43516, NM(165), SITE(53902))); }), Value(0.22)), Value((({ Value t84296 = get(end_43517, NM(7), SITE(53903)); (num(t84296) - num(get(end_43517, NM(165), SITE(53904)))); }) - 0.2))}), Value(less(get(c2_43518, NM(2000), SITE(53905)), Value(0.0), 1)), (truthy(({ const Value t84303 = D10_43526; !truthy(t84303) ? t84303 : (rear2_43520 ? get(D10_43526, NM(681), SITE(53913)) : get(D10_43526, NM(1321), SITE(53914))); })) ? ({ const Value t84297 = global(NM(14), SITE(53906)); ({ Arr* t84298 = array(1); spread(t84298, ({ const Value t84301 = ({ const Value t84299 = (rear2_43520 ? get(D10_43526, NM(681), SITE(53907)) : get(D10_43526, NM(1321), SITE(53908))); ({ const Value t84300[] = {TX(249)}; invoke(t84299, NM(20), SITE(53909), t84300, uint32_t(1)); }); }); ({ const Value t84302[] = {Value(function(w5658, "", 1, {}, 2))}; invoke(t84301, NM(16), SITE(53910), t84302, uint32_t(1)); }); })); const Value t84298r = invoke(t84297, NM(256), SITE(53911), t84298->a, uint32_t(t84298->n)); keep(t84298); t84298r; }); }) : Value((num(get(A3_43515, NM(42), SITE(53912))) * 0.7))), (truthy(get(sc_43514, NM(1002), SITE(53919))) ? listed({get(get(sc_43514, NM(1002), SITE(53915)), NM(260), SITE(53916)), get(get(sc_43514, NM(1002), SITE(53917)), NM(261), SITE(53918))}) : null), ({ const Value t84304 = get(sc_43514, NM(1002), SITE(53920)); truthy(t84304) ? t84304 : null; })});
}
// function 164930
Value w5707(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43722 = c[0]; 
return ({ const Value t84661[] = {p2_43722, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1807, undefined, t84661, uint32_t(2)); });
}
// function 165760
Value w5775(const Call& c) { (void)c;     Value p3_43955 = c[0]; 
for (Walk t85238(listed({Value((-0.03)), Value(0.03)})); t85238.next();) { Value a2_43956 = t85238.now();
(void)({ const Value t85239 = p3_43955; ({ const Value t85240[] = {a2_43956, Value(0.018), Value(0.024), TX(4162), TX(4094), Value(0.006)}; invoke(t85239, NM(150), SITE(54463), t85240, uint32_t(6)); }); });
}
(void)({ const Value t85241 = p3_43955; ({ const Value t85242[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4094), Value(0.006)}; invoke(t85241, NM(210), SITE(54464), t85242, uint32_t(3)); }); });
return undefined;
}
// function 165764
Value w5776(const Call& c) { (void)c;     Value p2_43957 = c[0]; 
return ({ const Value t85243 = p2_43957; ({ const Value t85244[] = {Value(0.98), Value(0.735), Value(function(w5777, "", 1, {}, 2))}; invoke(t85243, NM(463), SITE(54465), t85244, uint32_t(3)); }); });
}
// sh3 166952
Value f5854(Value p2_44269) { 
(void)({ const Value t86277 = p2_44269; ({ const Value t86278[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4319)}; invoke(t86277, NM(165), SITE(54999), t86278, uint32_t(5)); }); });
for (Walk t86279(listed({Value(0.12), Value(1.52)})); t86279.next();) { Value a2_44270 = t86279.now();
{
(void)({ const Value t86280 = p2_44269; ({ const Value t86281[] = {listed({listed({a2_44270, Value(0.0)}), listed({a2_44270, Value((-0.14))})}), TX(1740), Value(0.016)}; invoke(t86280, NM(210), SITE(55000), t86281, uint32_t(3)); }); });
(void)({ const Value t86282 = p2_44269; ({ const Value t86283[] = {listed({listed({a2_44270, Value((-0.13))}), listed({add(a2_44270, Value(0.1)), Value(0.0)})}), TX(1740), Value(0.01)}; invoke(t86282, NM(210), SITE(55001), t86283, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5854(const Call& c) { (void)c;  return Value(f5854(c[0])); }
// function 167342
Value w5905(const Call& c) { (void)c;   const Value t_44352 = c.fn->held_()[0];  Value p3_44362 = c[0]; 
(void)({ const Value t86586 = p3_44362; ({ const Value t86587[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4408), Value(0.008)}; invoke(t86586, NM(210), SITE(55175), t86587, uint32_t(3)); }); });
(void)({ const Value t86588 = p3_44362; ({ const Value t86589[] = {TX(4409), TX(4408)}; invoke(t86588, NM(253), SITE(55176), t86589, uint32_t(2)); }); });
(void)({ const Value t86590 = p3_44362; ({ const Value t86591[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4410), Value(0.0)}; invoke(t86590, NM(150), SITE(55177), t86591, uint32_t(5)); }); });
(void)({ const Value t86592 = p3_44362; ({ const Value t86593[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4410), Value(0.0)}; invoke(t86592, NM(259), SITE(55178), t86593, uint32_t(3)); }); });
(void)({ const Value t86594 = p3_44362; ({ const Value t86595[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4410), Value(0.0)}; invoke(t86594, NM(259), SITE(55179), t86595, uint32_t(3)); }); });
if ((Jmod(num(t_44352), 6.0) < 0.2)) {
for (Walk t86596(listed({Value((-0.008)), Value(0.008)})); t86596.next();) { Value d_44363 = t86596.now();
(void)({ const Value t86597 = p3_44362; ({ const Value t86598[] = {d_44363, Value((-0.168)), Value(0.004), TX(4260), Value(0.0)}; invoke(t86597, NM(150), SITE(55180), t86598, uint32_t(5)); }); });
}
}
return undefined;
}
// function 167361
Value w5907(const Call& c) { (void)c;   const Value t_44352 = c.fn->held_()[0];  Value p2_44367 = c[0]; 
(void)({ const Value t86607 = p2_44367; ({ const Value t86608[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t86607, NM(346), SITE(55185), t86608, uint32_t(3)); }); });
(void)({ const Value t86609 = p2_44367; ({ const Value t86610[] = {TX(4415), TX(4416)}; invoke(t86609, NM(253), SITE(55186), t86610, uint32_t(2)); }); });
{ double n3_44368 = 0.0;
for (; (n3_44368 < 12.0); (n3_44368 = (n3_44368 + 1.0))) {
{
double q2_44369 = (M_PI * (0.12 + (n3_44368 * 0.066)));
(void)({ const Value t86612 = p2_44367; ({ const Value t86613[] = {listed({listed({Value((std::cos(q2_44369) * 0.08)), Value((0.02 + (std::sin(q2_44369) * 0.08)))}), listed({Value((std::cos(q2_44369) * 0.115)), Value((0.02 + (std::sin(q2_44369) * 0.115)))})}), TX(4417), Value(0.006)}; invoke(t86612, NM(210), SITE(55187), t86613, uint32_t(3)); }); });
}
} }
(void)({ const Value t86614 = p2_44367; ({ const Value t86615[] = {Value(0.12), Value(0.022), Value(0.009), TX(4418), Value(0.0)}; invoke(t86614, NM(150), SITE(55188), t86615, uint32_t(5)); }); });
(void)({ const Value t86616 = p2_44367; ({ const Value t86617[] = {Value(0.085), Value(0.045), Value(0.005), TX(4418), Value(0.0)}; invoke(t86616, NM(150), SITE(55189), t86617, uint32_t(5)); }); });
for (Walk t86618(listed({Value((-0.05)), Value(0.04)})); t86618.next();) { Value d_44370 = t86618.now();
(void)({ const Value t86619 = p2_44367; ({ const Value t86620[] = {listed({listed({d_44370, Value(0.012)}), listed({add(d_44370, Value((0.015 * std::sin(({ double t86621 = (num(t_44352) * 9.0); (t86621 + (num(d_44370) * 50.0)); }))))), Value(0.0)})}), TX(4419), Value(0.01)}; invoke(t86619, NM(210), SITE(55190), t86620, uint32_t(3)); }); });
}
return undefined;
}
// garage 168730
Value f6098(Value c2_44957, Value from3_44958) { Globals& G = *now_; 
const Value t87817 = c2_44957; needObject(t87817); Value G17_44959 = get(t87817, NM(457), SITE(55951)); Value col_44960 = get(({ const Value t87818[] = {get(G17_44959, NM(148), SITE(55952)), get(c2_44957, NM(1163), SITE(55953))}; call(G.paintOf_938, undefined, t87818, uint32_t(2)); }), NM(167), SITE(55954)); double A3_44961 = 1.0; double B13_44962 = 2.28; double C6_44963 = B13_44962; double D10_44964 = 3.56; Value way3_44965 = f6094(G17_44959, (A3_44961 + 0.08), B13_44962, (C6_44963 + 0.04), (D10_44964 - 0.06)); Value mid5_44966 = (truthy(get(G17_44959, NM(1008), SITE(55957))) ? add(element(get(G17_44959, NM(1008), SITE(55955)), 0.0), Value(0.1)) : Value((num(get(G17_44959, NM(167), SITE(55956))) - 0.1))); Value px3_44967 = (truthy(get(G17_44959, NM(102), SITE(55959))) ? add(get(G17_44959, NM(1998), SITE(55958)), Value(0.62)) : add(mid5_44966, Value(0.95))); Value drip2_44968 = (truthy(get(G17_44959, NM(102), SITE(55962))) ? Value((num(get(G17_44959, NM(1998), SITE(55960))) - 0.05)) : add(get(G17_44959, NM(167), SITE(55961)), Value(0.12))); double dy_44969 = (truthy(get(G17_44959, NM(102), SITE(55965))) ? (num(get(G17_44959, NM(460), SITE(55963))) * 0.74) : Jmin((num(get(G17_44959, NM(460), SITE(55964))) * 0.66), 1.5));
return made(SHAPE(986), {TX(161), Value(5.0), listed({Value(A3_44961), Value(D10_44964)}), listed({Value(A3_44961), Value(B13_44962), Value(D10_44964)}), Value(function(w6099, "view", 1, {Value(A3_44961), px3_44967, G17_44959, Value(D10_44964), drip2_44968, Value(dy_44969)}, 2)), listed({listed({Value((A3_44961 + 0.3)), TX(2971), TX(161)}), listed({Value((D10_44964 + 0.35)), TX(2971), TX(4544)})}), listed({listed({Value(0.04), TX(1033)}), listed({Value(0.45), TX(3056)}), listed({Value((A3_44961 + 0.06)), TX(1107), Value(0.0), Value(0.5), Value((B13_44962 - 0.02))}), listed({Value((C6_44963 + 0.06)), TX(1107), Value(0.0), Value(0.5), Value((D10_44964 - 0.04))})}), Value(function(w6100, "at", 1, {G17_44959, Value(D10_44964), Value(A3_44961), px3_44967, from3_44958, way3_44965, Value(B13_44962), Value(C6_44963), col_44960, drip2_44968, Value(dy_44969)}, 0))});
}
// function 168939
Value w6133(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45145 = c.fn->held_()[0]; const Value old3_45147 = c.fn->held_()[1]; const double fl_45144 = num(c.fn->held_()[2]); const double R5_45141 = num(c.fn->held_()[3]); const Value ox_45149 = c.fn->held_()[4]; const Value oy_45150 = c.fn->held_()[5]; const Value mx_45142 = c.fn->held_()[6]; const Value hx7_45139 = c.fn->held_()[7]; const Value put7_45148 = c.fn->held_()[8]; const Value hy2_45140 = c.fn->held_()[9]; const Value w_45137 = c.fn->held_()[10]; const Value G17_45135 = c.fn->held_()[11]; const Value n3_45136 = c.fn->held_()[12]; const Value c2_45134 = c.fn->held_()[13];  Value p_45152 = c[0]; 
if (less(t_45145, Value(1.4), 3)) {
{
if (less(old3_45147, Value(0.9), 1)) {
(void)({ const Value t88170 = p_45152; ({ const Value t88171[] = {Value(fl_45144), Value(0.0), Value(function(w6134, "", 1, {Value(R5_45141)}, 2))}; invoke(t88170, NM(463), SITE(56156), t88171, uint32_t(3)); }); });
}
(void)({ const Value t88172 = p_45152; ({ const Value t88173[] = {ox_45149, (less(old3_45147, Value(0.97), 1) ? Value(0.02) : oy_45150), Value(function(w6135, "", 1, {Value(R5_45141)}, 2)), Value(0.0), Value(1.0), Value((less(old3_45147, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t88172, NM(463), SITE(56157), t88173, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88174[] = {t_45145, Value(2.05), Value(2.7)}; call(G.on8_5621, undefined, t88174, uint32_t(3)); }))) {
(void)({ const Value t88175 = p_45152; ({ const Value t88176[] = {({ const Value t88177[] = {Value((num(mx_45142) - 0.32)), hx7_45139, put7_45148}; call(G.mix27_5616, undefined, t88177, uint32_t(3)); }), ({ const Value t88178[] = {Value(0.5), hy2_45140, put7_45148}; call(G.mix27_5616, undefined, t88178, uint32_t(3)); }), Value(function(w6136, "", 1, {Value(R5_45141)}, 2))}; invoke(t88175, NM(463), SITE(56158), t88176, uint32_t(3)); }); });
}
(void)({ const Value t88179 = p_45152; ({ const Value t88180[] = {Value(((num(hx7_45139) - num(get(w_45137, NM(165), SITE(56159)))) - 1.02)), Value(0.0), Value(function(w6137, "", 1, {w_45137, G17_45135, n3_45136, c2_45134}, 2))}; invoke(t88179, NM(463), SITE(56160), t88180, uint32_t(3)); }); });
if (less(t_45145, Value(4.4), 1)) {
(void)({ const Value t88181 = p_45152; ({ const Value t88182[] = {hx7_45139, hy2_45140, Value((R5_45141 * 0.7)), Value(((-1.0) + (num(t_45145) * 9.0))), Value((1.0 + (num(t_45145) * 9.0))), TX(4584), Value(0.02)}; invoke(t88181, NM(202), SITE(56161), t88182, uint32_t(7)); }); });
}
return undefined;
}
// v 64
Value w6489(const Call& c) { (void)c; Value self = c.self;    Value kmh_46457 = c[0]; Value t91984 = c[1]; if (t91984.undef()) t91984 = Value(0.0); Value d_46458 = t91984; 
return ({ const Value t91985 = Value((num(kmh_46457) * num(get(self, NM(87), SITE(59694))))); ({ const Value t91986[] = {d_46458}; invoke(t91985, NM(201), SITE(59695), t91986, uint32_t(1)); }); });
}
// set 1316
Value w6659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47142 = c[0]; Value stock_47143 = c[1]; Value tuned_47144 = c[2]; 
(void)({ const Value t93598 = car3_47142; set(self, NM(1075), t93598, SITE(61192)); t93598; });
(void)({ const Value t93599 = stock_47143; set(self, NM(2555), t93599, SITE(61193)); t93599; });
(void)({ const Value t93600 = tuned_47144; set(self, NM(2384), t93600, SITE(61194)); t93600; });
Value k_47145 = Value(function(w6660, "k", 1, {}, 2)); Value all6_47146 = ({ const Value t93601 = listed({stock_47143, tuned_47144}); ({ const Value t93602[] = {global(NM(536), SITE(61195))}; invoke(t93601, NM(53), SITE(61196), t93602, uint32_t(1)); }); });
(void)({ const Value t93605 = ({ const Value t93603 = all6_47146; ({ const Value t93604[] = {k_47145}; invoke(t93603, NM(16), SITE(61197), t93604, uint32_t(1)); }); }); set(self, NM(1921), t93605, SITE(61198)); t93605; });
(void)({ const Value t93613 = listed({Value((num(({ const Value t93606 = global(NM(14), SITE(61199)); ({ Arr* t93607 = array(1); spread(t93607, ({ const Value t93608 = get(self, NM(1921), SITE(61200)); invoke(t93608, NM(577), SITE(61201), nullptr, uint32_t(0)); })); const Value t93607r = invoke(t93606, NM(256), SITE(61202), t93607->a, uint32_t(t93607->n)); keep(t93607); t93607r; }); })) * 1.15)), Value((num(({ const Value t93609 = global(NM(14), SITE(61203)); ({ Arr* t93610 = array(1); spread(t93610, ({ const Value t93611 = all6_47146; ({ const Value t93612[] = {Value(function(w6662, "", 1, {}, 2))}; invoke(t93611, NM(506), SITE(61204), t93612, uint32_t(1)); }); })); const Value t93610r = invoke(t93609, NM(256), SITE(61205), t93610->a, uint32_t(t93610->n)); keep(t93610); t93610r; }); })) * 1.15))}); set(self, NM(13), t93613, SITE(61206)); t93613; });
(void)({ const Value t93616 = ({ const Value t93614 = global(NM(14), SITE(61207)); ({ Arr* t93615 = array(2); t93615->push(Value((num(get(car3_47142, NM(1924), SITE(61208))) * 1.06))); spread(t93615, (truthy(tuned_47144) ? get(tuned_47144, NM(0), SITE(61209)) : listed({Value(0.0)}))); const Value t93615r = invoke(t93614, NM(256), SITE(61210), t93615->a, uint32_t(t93615->n)); keep(t93615); t93615r; }); }); set(self, NM(2556), t93616, SITE(61211)); t93616; });
(void)({ const bool t93617 = true; set(get(self, NM(78), SITE(61212)), NM(2432), Value(t93617), SITE(61213)); t93617; });
return undefined;
}
// function 1374
Value w6672(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_47188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_47157 = c.fn->held_()[1]; const double y02_47189 = num(c.fn->held_()[2]); const double H6_47156 = num(c.fn->held_()[3]); Box* on13_47190 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_47152 = c.fn->held_()[5];  Value q2_47191 = c[0]; Value n3_47192 = c[1]; 
if (!less(n3_47192, Value(3.0), 1)) {
return undefined;
}
Value v_47193 = (truthy(k_47188->v) ? Value(({ double t93699 = ((num(q2_47191) * 30000.0) / M_PI); (t93699 / (num(n3_47192) * 100.0)); })) : q2_47191); Value p_47194 = listed({({ const Value t93700[] = {Value((num(n3_47192) * 100.0))}; call(X_47157, undefined, t93700, uint32_t(1)); }), Value((y02_47189 - (num(({ const Value t93701[] = {Value((num(v_47193) / num(({ Value t93702 = get(self, NM(13), SITE(61296)); element(t93702, k_47188->v); }))))}; call(G.clamp_34, undefined, t93701, uint32_t(1)); })) * (H6_47156 - 20.0))))});
if (truthy(on13_47190->v)) { (void)({ const Value t93703 = x_47152; ({ Arr* t93704 = array(1); spread(t93704, p_47194); const Value t93704r = invoke(t93703, NM(192), SITE(61297), t93704->a, uint32_t(t93704->n)); keep(t93704); t93704r; }); });
 } else { (void)({ const Value t93705 = x_47152; ({ Arr* t93706 = array(1); spread(t93706, p_47194); const Value t93706r = invoke(t93705, NM(193), SITE(61298), t93706->a, uint32_t(t93706->n)); keep(t93706); t93706r; }); });
 }
(void)(on13_47190->v = Value(true));
return undefined;
}
// topOf2 1460
Value f6685(Value km_47276, Value U2_47239) { 
return (f6684(U2_47239) ? Value((std::ceil((((num(km_47276) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_47276);
}
// back 3147
Value w6823(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48249 = c[0]; Value S37_48250 = c[1]; Value D10_48251 = c[2]; 
Value W9_48252 = TX(5791); Value st4_48253 = made(SHAPE(1139), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t96296 = p_48249; ({ const Value t96297[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t96298 = p_48249; ({ const Value t96299[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5792), TX(5793), TX(5554)}; invoke(t96298, NM(622), SITE(62818), t96299, uint32_t(7)); }); }), TX(5639), Value(1.4)}; invoke(t96296, NM(312), SITE(62819), t96297, uint32_t(5)); }); });
(void)({ const Value t96300 = p_48249; ({ const Value t96301[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4629), TX(5292), Value(1.0)}; invoke(t96300, NM(312), SITE(62820), t96301, uint32_t(5)); }); });
(void)({ const Value t96302 = p_48249; ({ const Value t96303[] = {S37_48250, get(S37_48250, NM(24), SITE(62821)), get(S37_48250, NM(256), SITE(62822)), Value(53.6), Value(3.8), TX(5700)}; invoke(t96302, NM(1050), SITE(62823), t96303, uint32_t(6)); }); });
(void)({ const Value t96304 = p_48249; ({ const Value t96305[] = {S37_48250, Value(56.0), made(SHAPE(1192), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48252, W9_48252, TX(5701)}), Value(5.0), TX(5543)})}; invoke(t96304, NM(2585), SITE(62824), t96305, uint32_t(3)); }); });
(void)({ const Value t96306 = p_48249; ({ const Value t96307[] = {S37_48250, Value(40.6), Value(11.2), W9_48252, made(SHAPE(1166), {st4_48253, TX(5543)})}; invoke(t96306, NM(2586), SITE(62825), t96307, uint32_t(5)); }); });
(void)({ const Value t96308 = p_48249; ({ const Value t96309[] = {add(add(TX(5283), get(S37_48250, NM(2587), SITE(62826))), TX(2764)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5699), made(SHAPE(1169), {Value(44.0)})}; invoke(t96308, NM(118), SITE(62827), t96309, uint32_t(6)); }); });
(void)({ const Value t96310[] = {p_48249, Value(58.0), Value(6.0), Value(56.0), f6682(D10_48251, TOP13_47250, bodyOf3_47240), made(SHAPE(1191), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_48253, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_47258, undefined, t96310, uint32_t(6)); });
(void)({ const Value t96311 = p_48249; ({ const Value t96312[] = {get(U2_47239, NM(153), SITE(62828)), Value(58.0), Value((-16.0)), Value(6.4), TX(5699)}; invoke(t96311, NM(118), SITE(62829), t96312, uint32_t(5)); }); });
for (Walk t96313(get(self, NM(1194), SITE(62830))); t96313.next();) { const Value t96314 = listOf(t96313.now()); Value X_48254 = element(t96314, 0.0); Value y_48255 = element(t96314, 1.0); Value n3_48256 = element(t96314, 2.0); Value a2_48257 = element(t96314, 3.0); Value b_48258 = element(t96314, 4.0);
{
{ double k_48259 = 0.0;
for (; (k_48259 <= 8.0); (k_48259 = (k_48259 + 1.0))) {
{
Value w_48260 = ({ const Value t96316[] = {Value(((-120.0) + (30.0 * k_48259)))}; call(clk2_47228, undefined, t96316, uint32_t(1)); }); double c2_48261 = std::cos(num(w_48260)); double s2_48262 = std::sin(num(w_48260)); bool q2_48263 = (Jmod(k_48259, 4.0) == 0.0);
(void)({ const Value t96317 = p_48249; ({ const Value t96318[] = {((equal(n3_48256, TX(5240)) ? (k_48259 == 8.0) : (k_48259 == 0.0)) ? TX(5703) : W9_48252), Value((q2_48263 ? 1.9 : 1.0)), add(X_48254, Value((c2_48261 * 26.0))), add(y_48255, Value((s2_48262 * 26.0))), add(X_48254, Value((c2_48261 * (q2_48263 ? 20.0 : 22.6)))), add(y_48255, Value((s2_48262 * (q2_48263 ? 20.0 : 22.6))))}; invoke(t96317, NM(49), SITE(62831), t96318, uint32_t(6)); }); });
}
} }
for (Walk t96319(listed({listed({a2_48257, Value((-14.0))}), listed({b_48258, Value(14.0)})})); t96319.next();) { const Value t96320 = listOf(t96319.now()); Value q2_48264 = element(t96320, 0.0); Value u_48265 = element(t96320, 1.0);
if (truthy(({ const Value t96321[] = {q2_48264}; call(global(NM(631), SITE(62832)), undefined, t96321, uint32_t(1)); }))) {
(void)({ const Value t96322 = p_48249; ({ const Value t96323[] = {q2_48264, add(X_48254, u_48265), add(y_48255, Value(17.0)), Value(7.0), W9_48252, made(SHAPE(144), {Value(5.0)})}; invoke(t96322, NM(118), SITE(62833), t96323, uint32_t(6)); }); });
} else {
(void)({ const Value t96324 = p_48249; ({ const Value t96325[] = {q2_48264, add(X_48254, u_48265), add(y_48255, Value(17.0)), Value(6.4), W9_48252, st4_48253}; invoke(t96324, NM(2584), SITE(62834), t96325, uint32_t(6)); }); });
}
}
(void)({ const Value t96326 = p_48249; ({ const Value t96327[] = {n3_48256, X_48254, add(y_48255, Value(25.0)), Value(5.4), TX(5699), made(SHAPE(1182), {Value(26.0), Value(5.0)})}; invoke(t96326, NM(118), SITE(62835), t96327, uint32_t(6)); }); });
}
}
return undefined;
}
// function 4393
Value w6894(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48715 = c.fn->held_()[1]; const Value py2_48716 = c.fn->held_()[2]; const Value h4_48717 = c.fn->held_()[3]; const Value on13_48718 = c.fn->held_()[4]; const Value o_48720 = c.fn->held_()[5];   
return ({ const Value t97262 = self; ({ const Value t97263[] = {s2_48714->v, px3_48715, py2_48716, h4_48717, on13_48718, null, o_48720}; invoke(t97262, NM(630), SITE(63408), t97263, uint32_t(7)); }); });
}
// back 5364
Value w7000(const Call& c) { Globals& G = *now_; (void)c;     Value p_49276 = c[0]; Value S37_49277 = c[1]; Value D10_49278 = c[2]; 
(void)({ const Value t98633 = p_49276; ({ const Value t98634[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5528), TX(5632), Value(1.4)}; invoke(t98633, NM(312), SITE(64300), t98634, uint32_t(5)); }); });
(void)({ const Value t98635 = p_49276; ({ const Value t98636[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6066)}; invoke(t98635, NM(312), SITE(64301), t98636, uint32_t(3)); }); });
(void)({ const Value t98637 = p_49276; ({ const Value t98638[] = {Value(50.0), Value(3.0), Value(87.0), TX(6067)}; invoke(t98637, NM(267), SITE(64302), t98638, uint32_t(4)); }); });
(void)({ const Value t98639 = p_49276; ({ const Value t98640[] = {Value(50.0), Value(3.0), Value(85.6), TX(6068), TX(5328)}; invoke(t98639, NM(841), SITE(64303), t98640, uint32_t(5)); }); });
(void)({ const Value t98641 = p_49276; ({ const Value t98642[] = {S37_49277, Value(83.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6069), TX(6069), TX(6070)}), TX(5337)})}; invoke(t98641, NM(2585), SITE(64304), t98642, uint32_t(3)); }); });
(void)({ const Value t98643 = p_49276; ({ const Value t98644[] = {S37_49277, get(S37_49277, NM(24), SITE(64305)), get(S37_49277, NM(256), SITE(64306)), Value(84.2), Value(2.6), TX(5337)}; invoke(t98643, NM(1050), SITE(64307), t98644, uint32_t(6)); }); });
(void)({ const Value t98645 = p_49276; ({ const Value t98646[] = {S37_49277, Value(60.0), Value(13.5), TX(6069), made(SHAPE(1166), {made(SHAPE(1139), {Value(0.72), Value(0.13), Value(0.5)}), TX(6071)})}; invoke(t98645, NM(2586), SITE(64308), t98646, uint32_t(5)); }); });
(void)({ const Value t98647 = p_49276; ({ const Value t98648[] = {add(TX(5544), get(S37_49277, NM(2587), SITE(64309))), Value(50.0), Value(32.0), Value(8.0), TX(6072)}; invoke(t98647, NM(118), SITE(64310), t98648, uint32_t(5)); }); });
(void)({ const Value t98649 = p_49276; ({ const Value t98650[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6073), TX(6074)}; invoke(t98649, NM(304), SITE(64311), t98650, uint32_t(7)); }); });
for (Walk t98651(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t98653[] = {D10_49278}; call(G.two_152, undefined, t98653, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3921)}), listed({Value((-109.0)), Value(27.0), TX(5240)}), listed({Value((-61.0)), Value(27.0), TX(5239)})})); t98651.next();) { const Value t98652 = listOf(t98651.now()); Value px3_49279 = element(t98652, 0.0); Value py2_49280 = element(t98652, 1.0); Value n3_49281 = element(t98652, 2.0);
(void)({ const Value t98654 = p_49276; ({ const Value t98655[] = {px3_49279, py2_49280, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1219), {Value(4.0), n3_49281, TX(6069), TX(6067), Value(1.2), (equal(n3_49281, TX(5240)) ? TX(5337) : null), Value(8.4), Value(0.56)})}; invoke(t98654, NM(102), SITE(64312), t98655, uint32_t(6)); }); });
}
return undefined;
}
// major 5652
Value w7021(const Call& c) { (void)c;     Value r_49391 = c[0]; 
return Value((less(r_49391, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// cell 6570
Value w7118(const Call& c) { (void)c; Value self = c.self;    Value p_49828 = c[0]; Value f3_49829 = c[1]; Value c2_49830 = c[2]; 
(void)({ const Value t100415 = p_49828; ({ const Value t100416[] = {Value((num(({ const Value t100417 = self; ({ const Value t100418[] = {f3_49829}; invoke(t100417, NM(122), SITE(65450), t100418, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_49830}; invoke(t100415, NM(250), SITE(65451), t100416, uint32_t(5)); }); });
return undefined;
}
// function 6741
Value w7136(const Call& c) { (void)c;   const Value v_49907 = c.fn->held_()[0]; const Value S37_49905 = c.fn->held_()[1];  Value f3_49909 = c[0]; 
return (truthy(({ const Value t100670 = v_49907; ({ const Value t100671[] = {f3_49909}; invoke(t100670, NM(231), SITE(65629), t100671, uint32_t(1)); }); })) ? (less(f3_49909, get(S37_49905, NM(24), SITE(65628)), 3) ? TX(5605) : TX(6413)) : Value(0.0));
}
// spoken 7126
Value w7166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50117 = c[0]; Value L3_50118 = c[1]; Value v_50119 = c[2]; 
double y_50120 = (num(get(L3_50118, NM(1951), SITE(66228))) - 21.0); const Value t101192 = listOf(get(self, NM(2605), SITE(66229))); Value g_50121 = element(t101192, 0.0); Value s2_50122 = element(t101192, 1.0); const Value t101193 = listOf(get(L3_50118, NM(2618), SITE(66230))); Value a2_50123 = element(t101193, 0.0); Value b_50124 = element(t101193, 1.0);
(void)({ const Value t101194 = TX(2523); set(x_50117, NM(1805), t101194, SITE(66231)); t101194; });
if (truthy(({ const Value t101195 = g_50121; !truthy(t101195) ? t101195 : b_50124; }))) {
{
(void)({ const Value t101198 = ({ const Value t101196[] = {({ const Value t101197[] = {Value((num(get(a2_50123, NM(165), SITE(66232))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_128, undefined, t101197, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t101196, uint32_t(2)); }); set(x_50117, NM(26), t101198, SITE(66233)); t101198; });
(void)({ const Value t101199 = get(G.C_30, NM(576), SITE(66234)); set(x_50117, NM(27), t101199, SITE(66235)); t101199; });
(void)({ const Value t101200 = TX(11); set(x_50117, NM(31), t101200, SITE(66236)); t101200; });
(void)({ const Value t101201 = x_50117; ({ const Value t101202[] = {Value(toStr(get(v_50119, NM(38), SITE(66237)))), Value((num(({ Value t101203 = get(a2_50123, NM(270), SITE(66238)); add(t101203, get(b_50124, NM(270), SITE(66239))); })) / 2.0)), Value((y_50120 + 4.0))}; invoke(t101201, NM(33), SITE(66240), t101202, uint32_t(3)); }); });
}
} else {
if (truthy(g_50121)) {
{
(void)({ const Value t101205 = ({ const Value t101204[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t101204, uint32_t(2)); }); set(x_50117, NM(26), t101205, SITE(66241)); t101205; });
(void)({ const Value t101206 = get(G.C_30, NM(576), SITE(66242)); set(x_50117, NM(27), t101206, SITE(66243)); t101206; });
(void)({ const Value t101207 = TX(13); set(x_50117, NM(31), t101207, SITE(66244)); t101207; });
(void)({ const Value t101208 = x_50117; ({ const Value t101209[] = {Value(toStr(get(v_50119, NM(38), SITE(66245)))), Value((({ Value t101210 = get(L3_50118, NM(617), SITE(66246)); (num(t101210) - num(get(L3_50118, NM(376), SITE(66247)))); }) + 2.0)), Value(y_50120)}; invoke(t101208, NM(33), SITE(66248), t101209, uint32_t(3)); }); });
}
}
}
if (truthy(s2_50122)) {
{
(void)({ const Value t101212 = ({ const Value t101211[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t101211, uint32_t(2)); }); set(x_50117, NM(26), t101212, SITE(66249)); t101212; });
(void)({ const Value t101213 = get(G.C_30, NM(285), SITE(66250)); set(x_50117, NM(27), t101213, SITE(66251)); t101213; });
(void)({ const Value t101214 = TX(9); set(x_50117, NM(31), t101214, SITE(66252)); t101214; });
double X_50125 = ({ Value t101216 = ({ Value t101215 = get(L3_50118, NM(617), SITE(66253)); add(t101215, get(L3_50118, NM(376), SITE(66254))); }); (num(t101216) - (truthy(get(self, NM(34), SITE(66255))) ? 0.0 : 7.0)); });
(void)({ const Value t101217 = x_50117; ({ const Value t101218[] = {get(v_50119, NM(2592), SITE(66256)), Value(X_50125), Value(y_50120)}; invoke(t101217, NM(33), SITE(66257), t101218, uint32_t(3)); }); });
(void)({ Value t101220 = get(v_50119, NM(1048), SITE(66258)); Value t101221 = ({ const Value t101219[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t101219, uint32_t(2)); }); f4(x_50117, t101220, Value(X_50125), Value((y_50120 - 11.0)), t101221, get(G.C_30, NM(39), SITE(66259)), undefined); });
}
}
(void)({ const Value t101222 = TX(13); set(x_50117, NM(31), t101222, SITE(66260)); t101222; });
return undefined;
}
// lights 7250
Value w7178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50190 = c[0]; Value L3_50191 = c[1]; Value kind3_50192 = c[2]; Value D10_50193 = c[3]; Value f3_50194 = c[4]; Value now4_50195 = c[5]; Value flash4_50196 = c[6]; Value on13_50197 = c[7]; 
Value one9_50198 = ({ Value t101350; t101350 = ({ const Value t101351 = get(L3_50191, NM(2618), SITE(66430)); if (t101351.none()) goto L101349; element(t101351, 0.0); }); L101349: t101350; }); Value own9_50199 = (truthy(({ Value t101356; t101356 = ({ const Value t101357 = one9_50198; if (t101357.none()) goto L101355; get(t101357, NM(165), SITE(66437)); }); L101355: t101356; })) ? get(one9_50198, NM(270), SITE(66431)) : (truthy(one9_50198) ? ({ Value t101354 = get(one9_50198, NM(7), SITE(66432)); add(t101354, Value(({ Value t101353 = ({ const Value t101352 = get(get(self, NM(769), SITE(66433)), NM(7), SITE(66434)); truthy(t101352) ? t101352 : Value(0.0); }); (num(t101353) * num(get(L3_50191, NM(87), SITE(66435)))); }))); }) : get(L3_50191, NM(617), SITE(66436)))); Value R5_50200 = (truthy(get(L3_50191, NM(1044), SITE(66445))) ? get(L3_50191, NM(376), SITE(66438)) : (truthy(get(self, NM(920), SITE(66444))) ? Value(({ double t101358 = (num(get(L3_50191, NM(927), SITE(66439))) / 2.0); Jmin(t101358, num(get(L3_50191, NM(376), SITE(66440)))); })) : (truthy(get(self, NM(310), SITE(66443))) ? get(L3_50191, NM(376), SITE(66441)) : Value((num(get(L3_50191, NM(376), SITE(66442))) - 52.0))))); double off3_50201 = (num(own9_50199) - num(get(L3_50191, NM(617), SITE(66446)))); Value cx_50202 = ({ Value t101359 = get(L3_50191, NM(617), SITE(66447)); add(t101359, Value(((std::fabs(off3_50201) <= Jmax(0.0, (num(R5_50200) - 34.0))) ? off3_50201 : 0.0))); }); double W9_50203 = ({ double t101361 = Jmin(((num(R5_50200) - std::fabs((num(cx_50202) - num(get(L3_50191, NM(617), SITE(66448)))))) * 2.0), 230.0); (t101361 - (truthy(({ const Value t101360 = get(self, NM(920), SITE(66449)); truthy(t101360) ? t101360 : get(self, NM(310), SITE(66450)); })) ? 12.0 : 0.0)); }); Value y_50204 = ({ Value t101366 = get(L3_50191, NM(13), SITE(66451)); add(t101366, Value((truthy(({ const Value t101365 = ({ Value t101363; t101363 = ({ const Value t101364 = get(L3_50191, NM(1044), SITE(66452)); if (t101364.none()) goto L101362; get(t101364, NM(668), SITE(66453)); }); L101362: t101363; }); !truthy(t101365) ? t101365 : Value(equal(kind3_50192, TX(1679))); })) ? 8.0 : 7.0))); });
if (!truthy(on13_50197)) {
{
(void)(f3_50194 = Value(0.0));
(void)(now4_50195 = Value(false));
}
}
Value bed3_50206 = Value(function(w7180, "bed3", 2, {x_50190, cx_50202, y_50204, self}, 2));
if (equal(kind3_50192, TX(1679))) {
{
(void)({ const Value t101367[] = {Value(8.0), Value(8.0)}; call(bed3_50206, undefined, t101367, uint32_t(2)); });
(void)({ double t101373 = (truthy(({ Value t101369; t101369 = ({ const Value t101370 = get(L3_50191, NM(1044), SITE(66454)); if (t101370.none()) goto L101368; get(t101370, NM(668), SITE(66455)); }); L101368: t101369; })) ? 3.5 : 5.0); f7179(cx_50202, t101373, TX(5245), ({ const Value t101372 = ({ const Value t101371 = now4_50195; !truthy(t101371) ? t101371 : flash4_50196; }); truthy(t101372) ? t101372 : Value(less(f3_50194, Value(1.0), 3)); }), x_50190, y_50204); });
return undefined;
}
}
if (equal(kind3_50192, TX(2062))) {
{
const Value t101375 = listOf(({ const Value t101374 = get(D10_50193, NM(73), SITE(66456)); truthy(t101374) ? t101374 : listed({TX(5245), Value(5.0)}); })); Value c2_50217 = element(t101375, 0.0); Value n4_50218 = element(t101375, 1.0); double g2_50219 = ({ double t101376 = (less(n4_50218, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t101376, (W9_50203 / num(n4_50218))); });
(void)({ const Value t101377[] = {Value((((num(n4_50218) * g2_50219) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50206, undefined, t101377, uint32_t(2)); });
{ double i_50220 = 0.0;
for (; less(Value(i_50220), n4_50218, 0); (i_50220 = (i_50220 + 1.0))) {
(void)({ Value t101381 = add(cx_50202, Value((({ double t101379 = i_50220; (t101379 - ((num(n4_50218) - 1.0) / 2.0)); }) * g2_50219))); f7179(t101381, Jmin(4.0, (g2_50219 * 0.31)), c2_50217, (truthy(now4_50195) ? flash4_50196 : Value(({ Value t101380 = f3_50194; less(t101380, Value(((i_50220 + 0.5) / num(n4_50218))), 1); }))), x_50190, y_50204); });
} }
return undefined;
}
}
if (equal(kind3_50192, TX(5106))) {
{
double n4_50221 = 13.0; double g2_50222 = Jmin(14.0, (W9_50203 / n4_50221));
(void)({ const Value t101382[] = {Value((((n4_50221 * g2_50222) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50206, undefined, t101382, uint32_t(2)); });
{ double i_50223 = 0.0;
for (; (i_50223 < n4_50221); (i_50223 = (i_50223 + 1.0))) {
{
double e_50224 = (({ double t101384 = i_50223; Jmin(t101384, ((n4_50221 - 1.0) - i_50223)); }) / 6.0);
(void)({ Value t101385 = add(cx_50202, Value(((i_50223 - 6.0) * g2_50222))); Value t101386 = (truthy(now4_50195) ? TX(6443) : ((e_50224 < 0.34) ? TX(5983) : ((e_50224 < 0.67) ? TX(6444) : TX(5245)))); f7179(t101385, Jmin(3.6, (g2_50222 * 0.31)), t101386, (truthy(now4_50195) ? flash4_50196 : Value(less(f3_50194, Value(((e_50224 * 0.92) + 0.05)), 1))), x_50190, y_50204); });
}
} }
return undefined;
}
}
double n3_50207 = 15.0; double g_50208 = 3.0; double w_50209 = ((W9_50203 - (g_50208 * (n3_50207 - 1.0))) / n3_50207); double lit7_50210 = Jround((num(f3_50194) * n3_50207));
(void)({ const Value t101387[] = {Value(((W9_50203 / 2.0) + 5.0)), Value(7.0)}; call(bed3_50206, undefined, t101387, uint32_t(2)); });
{ double i_50225 = 0.0;
for (; (i_50225 < n3_50207); (i_50225 = (i_50225 + 1.0))) {
{
(void)({ const Value t101389 = (truthy(now4_50195) ? (truthy(flash4_50196) ? TX(6445) : get(G.C_30, NM(1048), SITE(66457))) : ((i_50225 < lit7_50210) ? ((i_50225 < 6.0) ? get(G.C_30, NM(1945), SITE(66458)) : ((i_50225 < 11.0) ? get(G.C_30, NM(32), SITE(66459)) : get(G.C_30, NM(24), SITE(66460)))) : TX(6446))); set(x_50190, NM(27), t101389, SITE(66461)); t101389; });
(void)({ const Value t101390 = x_50190; ({ const Value t101391[] = {Value(({ double t101392 = (num(cx_50202) - (W9_50203 / 2.0)); (t101392 + (i_50225 * (w_50209 + g_50208))); })), Value((num(y_50204) - 4.0)), Value(w_50209), Value(8.0)}; invoke(t101390, NM(46), SITE(66462), t101391, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 8481
Value w7332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50874 = c[0]; 
return ({ const Value t102865 = self; ({ const Value t102866[] = {TX(6545), ({ const Value t102870 = ({ Value t102868; t102868 = ({ const Value t102869 = get(e_50874, NM(2673), SITE(67839)); if (t102869.none()) goto L102867; get(t102869, NM(1531), SITE(67840)); }); L102867: t102868; }); truthy(t102870) ? t102870 : glue({get(e_50874, NM(2669), SITE(67841)), TX(249), get(e_50874, NM(2674), SITE(67842)), TX(147), get(e_50874, NM(2675), SITE(67843))}); })}; invoke(t102865, NM(2672), SITE(67844), t102866, uint32_t(2)); }); });
}
// function 8757
Value w7371(const Call& c) { (void)c;   const Value v_50976 = c.fn->held_()[0];  const Value t103218 = listOf(c[0]); Value w_50977 = element(t103218, 0.0); Value g_50978 = element(t103218, 1.0); Value i_50979 = c[1]; 
return listed({(equal(i_50979, Value(1.0)) ? TX(6556) : (equal(i_50979, Value(2.0)) ? TX(6557) : w_50977)), element(v_50976, i_50979), g_50978});
}
// r 8825
double f7386(double n3_51026, Value seed2_51013) { 
double v_51027 = (std::sin(((num(seed2_51013) * 12.9898) + (n3_51026 * 78.233))) * 43758.5453);
return (v_51027 - std::floor(v_51027));
}
// noon 9589
Value w7450(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_319;
}
// pumpsOf 9702
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value type_51534 = c[0]; Value t104270 = c[1]; if (t104270.undef()) t104270 = Value(0.0); Value nth2_51535 = t104270; 
Value p_51536 = ({ const Value t104271[] = {TX(80), type_51534}; call(G.peopleOf_352, undefined, t104271, uint32_t(2)); });
return (truthy(({ const Value t104277 = ({ const Value t104272 = G.THATCH_353; ({ const Value t104273[] = {type_51534}; invoke(t104272, NM(58), SITE(68975), t104273, uint32_t(1)); }); }); truthy(t104277) ? t104277 : ({ const Value t104276 = ({ const Value t104274 = G.REED_354; ({ const Value t104275[] = {type_51534}; invoke(t104274, NM(58), SITE(68976), t104275, uint32_t(1)); }); }); !truthy(t104276) ? t104276 : Value(double(i32(num(nth2_51535)) & i32(1.0))); }); })) ? TX(995) : ((((equal(p_51536, TX(1213)) || equal(p_51536, TX(1220))) && !equal(type_51534, TX(6581))) && !truthy(double(i32(num(nth2_51535)) & i32(1.0)))) ? TX(1899) : TX(161)));
}
// stroke 11759
Value w7569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51894 = c[0]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
if (equal(q2_51894, ({ 0.0; undefined; }))) { (void)({ const Value t104759 = get(G.P3_491, NM(190), SITE(69306)); ({ const Value t104760[] = {self}; invoke(t104759, NM(242), SITE(69307), t104760, uint32_t(1)); }); });
 } else { (void)({ const Value t104761 = get(G.P3_491, NM(190), SITE(69308)); ({ const Value t104762[] = {self, q2_51894}; invoke(t104761, NM(242), SITE(69309), t104762, uint32_t(2)); }); });
 }
return undefined;
}
// clip 11768
Value w7571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51895 = restArgs(c, 0); 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104765 = get(G.P3_491, NM(322), SITE(69312)); ({ const Value t104766[] = {self, l_51895}; invoke(t104765, NM(244), SITE(69313), t104766, uint32_t(2)); }); });
return undefined;
}
// longRoof 12450
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_52094 = c[0]; Value P16_52095 = c[1]; Value a2_52096 = c[2]; Value w_52097 = c[3]; Value eave_52098 = c[4]; Value top3_52099 = c[5]; Value hip_52100 = c[6]; Value col_52101 = c[7]; Value lines5_52102 = c[8]; 
(void)({ const Value t105116 = P16_52095; ({ const Value t105117[] = {listed({listed({Value((num(a2_52096) - 0.6)), eave_52098}), listed({add(a2_52096, hip_52100), top3_52099}), listed({Value((num(add(a2_52096, w_52097)) - num(hip_52100))), top3_52099}), listed({add(add(a2_52096, w_52097), Value(0.6)), eave_52098})}), col_52101}; invoke(t105116, NM(280), SITE(69637), t105117, uint32_t(2)); }); });
if (truthy(lines5_52102)) {
{
Value l_52103 = Value(array());
{ double e_52104 = 1.0;
for (; less(Value(e_52104), lines5_52102, 0); (e_52104 = (e_52104 + 1.0))) {
{
double u_52105 = (e_52104 / num(lines5_52102));
(void)({ const Value t105119 = l_52103; ({ const Value t105120[] = {listed({listed({Value(({ double t105121 = (num(a2_52096) - 0.6); (t105121 + (num(add(hip_52100, Value(0.6))) * u_52105)); })), ({ const Value t105122[] = {eave_52098, top3_52099, Value(u_52105)}; call(G.mix3_257, undefined, t105122, uint32_t(3)); })}), listed({Value(({ Value t105123 = add(add(a2_52096, w_52097), Value(0.6)); (num(t105123) - (num(add(hip_52100, Value(0.6))) * u_52105)); })), ({ const Value t105124[] = {eave_52098, top3_52099, Value(u_52105)}; call(G.mix3_257, undefined, t105124, uint32_t(3)); })})})}; invoke(t105119, NM(2), SITE(69638), t105120, uint32_t(1)); }); });
}
} }
(void)({ const Value t105125 = P16_52095; ({ const Value t105126[] = {l_52103, ({ const Value t105127 = K_52094; ({ const Value t105128[] = {({ const Value t105129 = K_52094; ({ const Value t105130[] = {get(get(K_52094, NM(198), SITE(69639)), NM(79), SITE(69640)), G.BLACK4_548, Value(0.4)}; invoke(t105129, NM(269), SITE(69641), t105130, uint32_t(3)); }); }), Value(0.3)}; invoke(t105127, NM(268), SITE(69642), t105128, uint32_t(2)); }); }), Value(0.6)}; invoke(t105125, NM(281), SITE(69643), t105126, uint32_t(3)); }); });
}
}
return undefined;
}
// at15 14457
Value f7856(Value X_53310, double z_53311, double k_53312, Value K_53294) { 
return listed({({ const Value t108407 = K_53294; ({ const Value t108408[] = {X_53310, Value(z_53311)}; invoke(t108407, NM(328), SITE(71700), t108408, uint32_t(2)); }); }), add(({ const Value t108409 = K_53294; ({ const Value t108410[] = {({ const Value t108411 = get(K_53294, NM(79), SITE(71701)); ({ const Value t108412[] = {X_53310, Value(z_53311)}; invoke(t108411, NM(54), SITE(71702), t108412, uint32_t(2)); }); }), Value(z_53311)}; invoke(t108409, NM(329), SITE(71703), t108410, uint32_t(2)); }); }), Value(k_53312))});
}
// soil 15028
double f7893(Value a3_53545, Value K_53521, Value i_53522, Value P16_53524) { 
return ({ Value t108987 = ({ const Value t108982 = get(K_53521, NM(79), SITE(72109)); ({ const Value t108983[] = {({ Value t108984 = get(i_53522, NM(78), SITE(72110)); add(t108984, Value((num(a3_53545) * num(get(P16_53524, NM(152), SITE(72111)))))); }), get(i_53522, NM(146), SITE(72112))}; invoke(t108982, NM(54), SITE(72113), t108983, uint32_t(2)); }); }); (num(t108987) - num(({ const Value t108985 = get(K_53521, NM(79), SITE(72114)); ({ const Value t108986[] = {get(i_53522, NM(78), SITE(72115)), get(i_53522, NM(146), SITE(72116))}; invoke(t108985, NM(54), SITE(72117), t108986, uint32_t(2)); }); }))); });
}
// waterfall 15155
Value w7918(const Call& c) { Globals& G = *now_; (void)c;     Value K_53644 = c[0]; Value i_53645 = c[1]; Value T5_53646 = c[2]; 
const Value t109172 = K_53644; needObject(t109172); Value c2_53647 = get(t109172, NM(167), SITE(72232)); Value css12_53648 = get(t109172, NM(268), SITE(72233)); Value L3_53649 = get(t109172, NM(198), SITE(72234)); const Value t109173 = T5_53646; needObject(t109173); Value m3_53650 = get(t109173, NM(270), SITE(72235)); Value X_53651 = get(t109173, NM(122), SITE(72236)); Value y_53652 = get(t109173, NM(8), SITE(72237)); Value r_53653 = get(t109173, NM(165), SITE(72238)); double h4_53654 = (44.0 + (40.0 * num(({ const Value t109174[] = {Value(1.0)}; call(r_53653, undefined, t109174, uint32_t(1)); })))); double w_53655 = (85.0 + (55.0 * num(({ const Value t109175[] = {Value(2.0)}; call(r_53653, undefined, t109175, uint32_t(1)); })))); Value foot8_53658 = Value(function(w7921, "foot8", 1, {i_53645, K_53644, Value(w_53655)}, 2)); double n3_53659 = 16.0;
Value wood4_53661 = ({ const Value t109176 = T5_53646; ({ const Value t109177[] = {(less(get(K_53644, NM(363), SITE(72239)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t109176, NM(275), SITE(72240), t109177, uint32_t(1)); }); });
(void)({ const Value t109178 = c2_53647; invoke(t109178, NM(186), SITE(72241), nullptr, uint32_t(0)); });
(void)f7922(Value(function(w7923, "", 1, {i_53645, K_53644, Value(w_53655), Value(h4_53654)}, 2)), 1.0, n3_53659, c2_53647, X_53651, w_53655, m3_53650, y_53652);
(void)f7922(Value(function(w7924, "", 1, {K_53644, i_53645, Value(w_53655)}, 2)), (-1.0), n3_53659, c2_53647, X_53651, w_53655, m3_53650, y_53652);
(void)({ const Value t109179 = c2_53647; invoke(t109179, NM(191), SITE(72242), nullptr, uint32_t(0)); });
(void)({ const Value t109180 = wood4_53661; set(c2_53647, NM(27), t109180, SITE(72243)); t109180; });
(void)({ const Value t109181 = c2_53647; invoke(t109181, NM(188), SITE(72244), nullptr, uint32_t(0)); });
(void)({ const Value t109182 = get(T5_53646, NM(49), SITE(72245)); set(c2_53647, NM(185), t109182, SITE(72246)); t109182; });
(void)({ const double t109183 = 0.7; set(c2_53647, NM(189), Value(t109183), SITE(72247)); t109183; });
(void)({ const Value t109184 = c2_53647; invoke(t109184, NM(35), SITE(72248), nullptr, uint32_t(0)); });
(void)({ const Value t109185 = c2_53647; const Value t109187 = get(t109185, NM(30), SITE(72249)); const double t109188 = (num(t109187) * 0.5); set(t109185, NM(30), Value(t109188), SITE(72250)); t109188; });
(void)({ const Value t109189 = c2_53647; invoke(t109189, NM(190), SITE(72251), nullptr, uint32_t(0)); });
(void)({ const Value t109190 = c2_53647; invoke(t109190, NM(40), SITE(72252), nullptr, uint32_t(0)); });
(void)({ const Value t109191 = c2_53647; invoke(t109191, NM(186), SITE(72253), nullptr, uint32_t(0)); });
(void)f7922(Value(function(w7925, "", 1, {foot8_53658, Value(h4_53654), i_53645, K_53644, Value(w_53655)}, 2)), 1.0, n3_53659, c2_53647, X_53651, w_53655, m3_53650, y_53652);
(void)f7922(foot8_53658, (-1.0), n3_53659, c2_53647, X_53651, w_53655, m3_53650, y_53652);
(void)({ const Value t109192 = c2_53647; invoke(t109192, NM(191), SITE(72254), nullptr, uint32_t(0)); });
(void)({ const Value t109195 = ({ const Value t109193 = T5_53646; ({ const Value t109194[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t109193, NM(275), SITE(72255), t109194, uint32_t(1)); }); }); set(c2_53647, NM(27), t109195, SITE(72256)); t109195; });
(void)({ const Value t109196 = c2_53647; invoke(t109196, NM(188), SITE(72257), nullptr, uint32_t(0)); });
(void)({ const Value t109197 = c2_53647; invoke(t109197, NM(35), SITE(72258), nullptr, uint32_t(0)); });
(void)({ const Value t109198 = c2_53647; invoke(t109198, NM(322), SITE(72259), nullptr, uint32_t(0)); });
(void)({ const Value t109204 = ({ const Value t109199[] = {({ const Value t109200 = K_53644; ({ const Value t109201[] = {({ const Value t109202 = L3_53649; ({ const Value t109203[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t109202, NM(302), SITE(72260), t109203, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t109200, NM(269), SITE(72261), t109201, uint32_t(3)); }); }), Value(0.55)}; call(css12_53648, undefined, t109199, uint32_t(2)); }); set(c2_53647, NM(185), t109204, SITE(72262)); t109204; });
(void)({ const double t109205 = Jmax(0.6, (0.5 * num(m3_53650))); set(c2_53647, NM(189), Value(t109205), SITE(72263)); t109205; });
(void)({ const Value t109206 = TX(109); set(c2_53647, NM(183), t109206, SITE(72264)); t109206; });
(void)({ const Value t109207 = c2_53647; invoke(t109207, NM(186), SITE(72265), nullptr, uint32_t(0)); });
{ double e_53679 = 0.0;
for (; (e_53679 < 26.0); (e_53679 = (e_53679 + 1.0))) {
{
double a2_53680 = ((num(({ const Value t109209[] = {Value(3.0), Value(e_53679)}; call(r_53653, undefined, t109209, uint32_t(2)); })) - 0.5) * 2.0); double b_53681 = ({ double t109211 = f7919(Value(a2_53680), h4_53654, i_53645); (t109211 * (0.3 + (0.7 * num(({ const Value t109210[] = {Value(4.0), Value(e_53679)}; call(r_53653, undefined, t109210, uint32_t(2)); }))))); }); double d_53682 = (6.0 + (12.0 * num(({ const Value t109212[] = {Value(5.0), Value(e_53679)}; call(r_53653, undefined, t109212, uint32_t(2)); }))));
double x_53683 = (a2_53680 * w_53655);
(void)({ const Value t109213 = c2_53647; ({ const Value t109214[] = {add(X_53651, Value((x_53683 * num(m3_53650)))), Value((num(y_53652) - (b_53681 * num(m3_53650))))}; invoke(t109213, NM(193), SITE(72266), t109214, uint32_t(2)); }); });
{ double k_53684 = 1.0;
for (; (k_53684 < 4.0); (k_53684 = (k_53684 + 1.0))) {
{
(void)(x_53683 = ({ double t109217 = x_53683; (t109217 + (2.2 * (num(({ const Value t109216[] = {Value((20.0 + k_53684)), Value(e_53679)}; call(r_53653, undefined, t109216, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t109218 = c2_53647; ({ const Value t109219[] = {add(X_53651, Value((x_53683 * num(m3_53650)))), Value((num(y_53652) - ((b_53681 - ((d_53682 * k_53684) / 3.0)) * num(m3_53650))))}; invoke(t109218, NM(192), SITE(72267), t109219, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109220 = c2_53647; invoke(t109220, NM(190), SITE(72268), nullptr, uint32_t(0)); });
(void)({ const Value t109222 = ({ const Value t109221[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_53648, undefined, t109221, uint32_t(2)); }); set(c2_53647, NM(27), t109222, SITE(72269)); t109222; });
{ double e_53685 = 0.0;
for (; (e_53685 < 6.0); (e_53685 = (e_53685 + 1.0))) {
{
double a2_53686 = ({ double t109225 = ((-1.0) + (e_53685 / 3.0)); (t109225 + (0.1 * num(({ const Value t109224[] = {Value(30.0), Value(e_53685)}; call(r_53653, undefined, t109224, uint32_t(2)); })))); }); double b_53687 = f7919(Value(a2_53686), h4_53654, i_53645);
(void)({ const Value t109226 = c2_53647; invoke(t109226, NM(186), SITE(72270), nullptr, uint32_t(0)); });
(void)({ const Value t109227 = c2_53647; ({ const Value t109228[] = {add(X_53651, Value(((a2_53686 * w_53655) * num(m3_53650)))), Value((num(y_53652) - (b_53687 * num(m3_53650))))}; invoke(t109227, NM(193), SITE(72271), t109228, uint32_t(2)); }); });
(void)({ const Value t109229 = c2_53647; ({ const Value t109230[] = {add(X_53651, Value((((a2_53686 * w_53655) + 9.0) * num(m3_53650)))), Value((num(y_53652) - ((b_53687 - 7.0) * num(m3_53650))))}; invoke(t109229, NM(192), SITE(72272), t109230, uint32_t(2)); }); });
(void)({ const Value t109231 = c2_53647; ({ const Value t109232[] = {add(X_53651, Value(((((a2_53686 * w_53655) + 6.0) + (8.0 * num(({ const Value t109233[] = {Value(31.0), Value(e_53685)}; call(r_53653, undefined, t109233, uint32_t(2)); })))) * num(m3_53650)))), add(y_53652, Value((2.0 * num(m3_53650))))}; invoke(t109231, NM(192), SITE(72273), t109232, uint32_t(2)); }); });
(void)({ const Value t109234 = c2_53647; ({ const Value t109235[] = {add(X_53651, Value((((a2_53686 * w_53655) - 4.0) * num(m3_53650)))), add(y_53652, Value((2.0 * num(m3_53650))))}; invoke(t109234, NM(192), SITE(72274), t109235, uint32_t(2)); }); });
(void)({ const Value t109236 = c2_53647; invoke(t109236, NM(191), SITE(72275), nullptr, uint32_t(0)); });
(void)({ const Value t109237 = c2_53647; invoke(t109237, NM(188), SITE(72276), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109238 = c2_53647; invoke(t109238, NM(40), SITE(72277), nullptr, uint32_t(0)); });
if (less(get(K_53644, NM(363), SITE(72278)), Value(0.4), 1)) {
{
Value Q6_53688 = f140(K_53644, T5_53646, undefined); Value l_53689 = Value(array());
{ double e_53690 = 1.0;
for (; (e_53690 < 20.0); (e_53690 = (e_53690 + 1.0))) {
{
double a2_53691 = ((e_53690 / 10.0) - 1.0);
if (({ double t109240 = f7919(Value(a2_53691), h4_53654, i_53645); (t109240 > (f7920(Value(a2_53691), K_53644, i_53645, w_53655) + 9.0)); })) {
(void)({ const Value t109241 = l_53689; ({ const Value t109242[] = {listed({Value((a2_53691 * w_53655)), Value(({ double t109244 = f7919(Value(a2_53691), h4_53654, i_53645); (t109244 + ((11.0 + (7.0 * std::fabs(num(({ const Value t109243[] = {get(i_53645, NM(144), SITE(72279)), Value(9.0), Value((a2_53691 * 9.0))}; call(G.noise_261, undefined, t109243, uint32_t(3)); }))))) * (1.0 - (a2_53691 * a2_53691)))); }))})}; invoke(t109241, NM(2), SITE(72280), t109242, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t109245[] = {K_53644, Q6_53688, l_53689, Value(function(w7926, "", 1, {r_53653}, 2))}; call(G.cap_710, undefined, t109245, uint32_t(4)); });
}
}
Value fir2_53662 = get(get(K_53644, NM(309), SITE(72281)), NM(400), SITE(72282));
(void)({ const Value t109246 = c2_53647; invoke(t109246, NM(186), SITE(72283), nullptr, uint32_t(0)); });
{ double e_53693 = 0.0;
for (; (e_53693 < 15.0); (e_53693 = (e_53693 + 1.0))) {
{
double a2_53694 = ({ double t109249 = ((-1.02) + (e_53693 / 7.0)); (t109249 + (0.08 * num(({ const Value t109248[] = {Value(40.0), Value(e_53693)}; call(r_53653, undefined, t109248, uint32_t(2)); })))); });
if ((std::fabs(((a2_53694 * w_53655) - 3.0)) > 11.0)) {
(void)({ const Value t109250 = K_53644; ({ const Value t109251[] = {c2_53647, element(fir2_53662, Jmod(e_53693, 5.0)), add(X_53651, Value(((a2_53694 * w_53655) * num(m3_53650)))), Value((num(y_53652) - ((f7920(Value(a2_53694), K_53644, i_53645, w_53655) - 0.5) * num(m3_53650)))), Value(((9.0 + (9.0 * num(({ const Value t109252[] = {Value(41.0), Value(e_53693)}; call(r_53653, undefined, t109252, uint32_t(2)); })))) * num(m3_53650)))}; invoke(t109250, NM(312), SITE(72284), t109251, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t109253 = wood4_53661; set(c2_53647, NM(27), t109253, SITE(72285)); t109253; });
(void)({ const Value t109254 = c2_53647; invoke(t109254, NM(188), SITE(72286), nullptr, uint32_t(0)); });
(void)({ const Value t109255 = get(T5_53646, NM(49), SITE(72287)); set(c2_53647, NM(185), t109255, SITE(72288)); t109255; });
(void)({ const double t109256 = 0.6; set(c2_53647, NM(189), Value(t109256), SITE(72289)); t109256; });
(void)({ const Value t109257 = c2_53647; invoke(t109257, NM(35), SITE(72290), nullptr, uint32_t(0)); });
(void)({ const Value t109258 = c2_53647; const Value t109260 = get(t109258, NM(30), SITE(72291)); const double t109261 = (num(t109260) * 0.5); set(t109258, NM(30), Value(t109261), SITE(72292)); t109261; });
(void)({ const Value t109262 = c2_53647; invoke(t109262, NM(190), SITE(72293), nullptr, uint32_t(0)); });
(void)({ const Value t109263 = c2_53647; invoke(t109263, NM(40), SITE(72294), nullptr, uint32_t(0)); });
bool ice_53663 = less(get(K_53644, NM(363), SITE(72295)), Value(0.6), 1); double W9_53664 = Jmax(1.6, (3.4 * num(m3_53650))); Value white2_53665 = ({ const Value t109264[] = {({ const Value t109265 = K_53644; ({ const Value t109266[] = {get(L3_53649, NM(308), SITE(72296)), G.WHITE5_696, Value((0.25 + (0.62 * num(get(L3_53649, NM(298), SITE(72297))))))}; invoke(t109265, NM(269), SITE(72298), t109266, uint32_t(3)); }); }), Value((ice_53663 ? 0.95 : 0.85))}; call(css12_53648, undefined, t109264, uint32_t(2)); }); double H6_53666 = f7919(Value(0.0), h4_53654, i_53645); double k__53667 = (W9_53664 / num(m3_53650));
(void)({ const Value t109267 = white2_53665; set(c2_53647, NM(27), t109267, SITE(72299)); t109267; });
(void)f7927((-1.0), (H6_53666 + 0.5), (H6_53666 * 0.5), (k__53667 * 0.4), (k__53667 * 0.9), c2_53647, X_53651, r_53653, m3_53650, y_53652);
(void)({ const Value t109268 = c2_53647; invoke(t109268, NM(186), SITE(72300), nullptr, uint32_t(0)); });
(void)({ const Value t109269 = c2_53647; ({ const Value t109270[] = {add(X_53651, Value((((-1.0) - (k__53667 * 0.5)) * num(m3_53650)))), Value((num(y_53652) - ((H6_53666 * 0.51) * num(m3_53650))))}; invoke(t109269, NM(193), SITE(72301), t109270, uint32_t(2)); }); });
(void)({ const Value t109271 = c2_53647; ({ const Value t109272[] = {add(X_53651, Value((((-1.0) + (k__53667 * 0.5)) * num(m3_53650)))), Value((num(y_53652) - ((H6_53666 * 0.52) * num(m3_53650))))}; invoke(t109271, NM(192), SITE(72302), t109272, uint32_t(2)); }); });
(void)({ const Value t109273 = c2_53647; ({ const Value t109274[] = {add(X_53651, Value(((3.0 + (k__53667 * 0.4)) * num(m3_53650)))), Value((num(y_53652) - ((H6_53666 * 0.485) * num(m3_53650))))}; invoke(t109273, NM(192), SITE(72303), t109274, uint32_t(2)); }); });
(void)({ const Value t109275 = c2_53647; ({ const Value t109276[] = {add(X_53651, Value(((3.0 + (k__53667 * 0.4)) * num(m3_53650)))), Value((num(y_53652) - ((H6_53666 * 0.44) * num(m3_53650))))}; invoke(t109275, NM(192), SITE(72304), t109276, uint32_t(2)); }); });
(void)({ const Value t109277 = c2_53647; ({ const Value t109278[] = {add(X_53651, Value(((3.0 - (k__53667 * 0.4)) * num(m3_53650)))), Value((num(y_53652) - ((H6_53666 * 0.45) * num(m3_53650))))}; invoke(t109277, NM(192), SITE(72305), t109278, uint32_t(2)); }); });
(void)({ const Value t109279 = c2_53647; invoke(t109279, NM(191), SITE(72306), nullptr, uint32_t(0)); });
(void)({ const Value t109280 = c2_53647; invoke(t109280, NM(188), SITE(72307), nullptr, uint32_t(0)); });
(void)f7927(3.0, (H6_53666 * 0.49), 0.0, (k__53667 * 0.7), (k__53667 * 1.7), c2_53647, X_53651, r_53653, m3_53650, y_53652);
if (!ice_53663) {
{
(void)({ const double t109281 = Jmax(0.6, (0.35 * num(m3_53650))); set(c2_53647, NM(189), Value(t109281), SITE(72308)); t109281; });
(void)({ const Value t109285 = ({ const Value t109282[] = {({ const Value t109283 = K_53644; ({ const Value t109284[] = {get(L3_53649, NM(308), SITE(72309)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t109283, NM(269), SITE(72310), t109284, uint32_t(3)); }); }), Value(0.5)}; call(css12_53648, undefined, t109282, uint32_t(2)); }); set(c2_53647, NM(185), t109285, SITE(72311)); t109285; });
(void)({ const Value t109286 = c2_53647; invoke(t109286, NM(186), SITE(72312), nullptr, uint32_t(0)); });
{ double e_53705 = 0.0;
for (; (e_53705 < 9.0); (e_53705 = (e_53705 + 1.0))) {
{
Value q2_53706 = ({ Value t109288 = get(K_53644, NM(161), SITE(72313)); f62(t109288, 0.5, e_53705, Value(9.0), undefined); }); bool lo_53707 = (Jmod(e_53705, 3.0) == 0.0); double b_53708 = (lo_53707 ? (H6_53666 * (1.0 - (0.46 * num(q2_53706)))) : ((H6_53666 * 0.47) * (1.0 - num(q2_53706)))); double a2_53709 = (lo_53707 ? (-1.0) : (3.0 + ({ double t109290 = ((num(({ const Value t109289[] = {Value(52.0), Value(e_53705)}; call(r_53653, undefined, t109289, uint32_t(2)); })) - 0.5) * k__53667); (t109290 * num(add(Value(0.6), q2_53706))); })));
(void)({ const Value t109291 = c2_53647; ({ const Value t109292[] = {add(X_53651, Value((a2_53709 * num(m3_53650)))), Value((num(y_53652) - (b_53708 * num(m3_53650))))}; invoke(t109291, NM(193), SITE(72314), t109292, uint32_t(2)); }); });
(void)({ const Value t109293 = c2_53647; ({ const Value t109294[] = {add(X_53651, Value((a2_53709 * num(m3_53650)))), Value((num(y_53652) - (Jmax(0.0, (b_53708 - (H6_53666 * 0.06))) * num(m3_53650))))}; invoke(t109293, NM(192), SITE(72315), t109294, uint32_t(2)); }); });
}
} }
(void)({ const Value t109295 = c2_53647; invoke(t109295, NM(190), SITE(72316), nullptr, uint32_t(0)); });
Value mist5_53704 = ({ const Value t109296 = K_53644; ({ const Value t109297[] = {get(L3_53649, NM(308), SITE(72317)), G.WHITE5_696, Value(0.6)}; invoke(t109296, NM(269), SITE(72318), t109297, uint32_t(3)); }); });
{ double e_53710 = 0.0;
for (; (e_53710 < 7.0); (e_53710 = (e_53710 + 1.0))) {
{
Value q2_53711 = ({ Value t109299 = get(K_53644, NM(161), SITE(72319)); f62(t109299, 0.16, e_53710, Value(7.0), undefined); }); Value x_53712 = add(X_53651, Value(((3.0 + ((e_53710 - 3.0) * 2.4)) * num(m3_53650)))); double yy_53713 = (num(y_53652) - ((1.0 + (num(q2_53711) * 11.0)) * num(m3_53650))); double R5_53714 = ((3.0 + (num(q2_53711) * 7.0)) * num(m3_53650));
(void)({ double t109300 = (0.3 * std::sin((M_PI * num(q2_53711)))); f70(c2_53647, x_53712, Value(yy_53713), (R5_53714 * 1.4), mist5_53704, Value(t109300), Value(e_53710)); });
}
} }
}
}
return undefined;
}
// on13 18191
double f8123(Value X_55230, Value sd_55213, Value K_55204) { Globals& G = *now_; 
return ({ Value t113953 = ({ const Value t113950[] = {sd_55213, X_55230}; call(G.pit_744, undefined, t113950, uint32_t(2)); }); (num(t113953) * num(({ const Value t113951 = get(K_55204, NM(157), SITE(75377)); ({ const Value t113952[] = {X_55230, Value(function(w8124, "", 1, {}, 2))}; invoke(t113951, NM(334), SITE(75378), t113952, uint32_t(2)); }); }))); });
}
Value w8123(const Call& c) { (void)c; const Value sd_55213 = c.fn->held_()[0]; const Value K_55204 = c.fn->held_()[1]; return Value(f8123(c[0], sd_55213, K_55204)); }
// inside3 19194
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55449 = c[0]; Value K_55450 = c[1]; Value a2_55451 = c[2]; Value b_55452 = c[3]; Value w_55453 = c[4]; Value h4_55454 = c[5]; Value i_55455 = c[6]; 

{ double r_55459 = 0.0;
for (; (r_55459 < 2.0); (r_55459 = (r_55459 + 1.0))) {
{
Value y_55460 = add(b_55452, Value((num(h4_55454) * (0.38 + (0.32 * r_55459)))));
(void)({ const Value t114278 = P16_55449; ({ const Value t114279[] = {add(a2_55451, Value(0.1)), y_55460, Value((num(w_55453) - 0.2)), Value(0.05), f8191(listed({Value(104.0), Value(92.0), Value(80.0)}), K_55450), Value(false)}; invoke(t114278, NM(84), SITE(75615), t114279, uint32_t(6)); }); });
{ double e_55461 = 0.0;
for (; ({ double t114281 = e_55461; (t114281 < ((num(w_55453) / 0.26) - 1.0)); }); (e_55461 = (e_55461 + 1.0))) {
if (less(({ const Value t114282[] = {i_55455, Value(r_55459), Value(e_55461)}; call(G.hash_260, undefined, t114282, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t114283 = P16_55449; ({ const Value t114284[] = {({ Value t114285 = add(a2_55451, Value(0.16)); add(t114285, Value((e_55461 * 0.26))); }), add(y_55460, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t114286[] = {i_55455, Value(e_55461), Value((r_55459 + 3.0))}; call(G.hash_260, undefined, t114286, uint32_t(3)); }))))), Value((num(h4_55454) * (0.1 + (0.12 * num(({ const Value t114287[] = {i_55455, Value(e_55461), Value((r_55459 + 5.0))}; call(G.hash_260, undefined, t114287, uint32_t(3)); })))))), f8191(({ Value t114289 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t114289, double(i32((num(({ const Value t114288[] = {i_55455, Value(e_55461), Value((r_55459 + 7.0))}; call(G.hash_260, undefined, t114288, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_55450), Value(false)}; invoke(t114283, NM(84), SITE(75616), t114284, uint32_t(6)); }); });
}
} }
}
} }
Value X_55457 = add(a2_55451, Value((num(w_55453) * (0.3 + (0.4 * num(({ const Value t114290[] = {i_55455, Value(9.0)}; call(G.hash_260, undefined, t114290, uint32_t(2)); })))))));
(void)({ const Value t114291 = P16_55449; ({ const Value t114292[] = {listed({listed({Value((num(X_55457) - 0.27)), b_55452}), listed({Value((num(X_55457) - 0.24)), add(b_55452, Value((num(h4_55454) * 0.42)))}), listed({Value((num(X_55457) - 0.08)), add(b_55452, Value((num(h4_55454) * 0.52)))}), listed({add(X_55457, Value(0.08)), add(b_55452, Value((num(h4_55454) * 0.52)))}), listed({add(X_55457, Value(0.24)), add(b_55452, Value((num(h4_55454) * 0.42)))}), listed({add(X_55457, Value(0.27)), b_55452})}), f8191(listed({Value(214.0), Value(210.0), Value(200.0)}), K_55450), Value(false)}; invoke(t114291, NM(280), SITE(75617), t114292, uint32_t(3)); }); });
(void)({ const Value t114293 = P16_55449; ({ const Value t114294[] = {X_55457, add(add(b_55452, Value((num(h4_55454) * 0.52))), Value(0.13)), Value(0.13), f8191(listed({Value(176.0), Value(134.0), Value(110.0)}), K_55450), Value(false)}; invoke(t114293, NM(267), SITE(75618), t114294, uint32_t(5)); }); });
return undefined;
}
// quayanglers 19284
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value K_55498 = c[0]; Value q2_55499 = c[1]; Value T5_55500 = c[2]; 
Value P16_55501 = f140(K_55498, T5_55500, undefined); Value R5_55502 = ({ const Value t114418 = get(({ Value t114416 = get(K_55498, NM(405), SITE(75688)); element(t114416, get(K_55498, NM(406), SITE(75689))); }), NM(453), SITE(75690)); truthy(t114418) ? t114418 : get(({ Value t114417 = get(K_55498, NM(405), SITE(75691)); element(t114417, get(K_55498, NM(408), SITE(75692))); }), NM(453), SITE(75693)); });
if (((!truthy(({ const Value t114419[] = {K_55498}; call(G.out_800, undefined, t114419, uint32_t(1)); })) || !truthy(R5_55502)) || ({ Value t114422 = ({ const Value t114420 = get(K_55498, NM(79), SITE(75694)); ({ const Value t114421[] = {get(q2_55499, NM(78), SITE(75695)), Value(100.0)}; invoke(t114420, NM(54), SITE(75696), t114421, uint32_t(2)); }); }); less(t114422, add(get(R5_55502, NM(454), SITE(75697)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_55504 = 0.0;
for (; (e_55504 < 3.0); (e_55504 = (e_55504 + 1.0))) {
{
double a2_55505 = ((e_55504 - 1.0) * 4.4);
(void)({ const Value t114424[] = {K_55498, q2_55499, Value(a2_55505), made(SHAPE(1351), {(truthy(double(i32(e_55504) & i32(1.0))) ? TX(125) : TX(1214)), TX(78), Value((-1.0)), Value((1.0 + double(i32(e_55504) & i32(1.0)))), ({ Value t114425 = listed({TX(730), TX(6739), TX(1406)}); element(t114425, e_55504); })}), Value(e_55504)}; call(G.one2_802, undefined, t114424, uint32_t(5)); });
(void)({ const Value t114426 = P16_55501; ({ const Value t114427[] = {listed({listed({listed({Value((a2_55505 - 0.4)), Value(0.9)}), listed({Value((a2_55505 - 2.4)), Value(3.1)}), listed({Value((a2_55505 - 3.6)), Value(3.4)})})}), get(P16_55501, NM(274), SITE(75698)), Value(0.9)}; invoke(t114426, NM(281), SITE(75699), t114427, uint32_t(3)); }); });
(void)({ const Value t114428 = P16_55501; ({ const Value t114429[] = {Value((a2_55505 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t114428, NM(84), SITE(75700), t114429, uint32_t(5)); }); });
}
} }
const Value t114430 = K_55498; needObject(t114430); Value c2_55503 = get(t114430, NM(167), SITE(75701));
(void)({ const Value t114431 = c2_55503; invoke(t114431, NM(186), SITE(75702), nullptr, uint32_t(0)); });
{ double e_55506 = 0.0;
for (; (e_55506 < 4.0); (e_55506 = (e_55506 + 1.0))) {
(void)({ const Value t114433 = K_55498; ({ const Value t114434[] = {c2_55503, ({ const Value t114435 = P16_55501; ({ const Value t114436[] = {Value((std::sin(({ double t114437 = (num(get(K_55498, NM(161), SITE(75703))) * 0.5); (t114437 + (e_55506 * 2.0)); })) * 6.0))}; invoke(t114435, NM(122), SITE(75704), t114436, uint32_t(1)); }); }), ({ const Value t114438 = P16_55501; ({ const Value t114439[] = {Value((6.0 + (1.5 * std::sin(({ double t114440 = (num(get(K_55498, NM(161), SITE(75705))) * 0.8); (t114440 + e_55506); })))))}; invoke(t114438, NM(276), SITE(75706), t114439, uint32_t(1)); }); }), Value((0.55 * num(get(P16_55501, NM(270), SITE(75707))))), Value(({ double t114441 = (num(get(K_55498, NM(161), SITE(75708))) * 19.0); (t114441 + e_55506); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t114433, NM(1523), SITE(75709), t114434, uint32_t(8)); }); });
} }
(void)({ const Value t114442 = get(T5_55500, NM(274), SITE(75710)); set(c2_55503, NM(185), t114442, SITE(75711)); t114442; });
(void)({ const double t114443 = 1.1; set(c2_55503, NM(189), Value(t114443), SITE(75712)); t114443; });
(void)({ const Value t114444 = c2_55503; invoke(t114444, NM(190), SITE(75713), nullptr, uint32_t(0)); });
return undefined;
}
// species 20269
Value w8270(const Call& c) { (void)c;     Value r_55941 = c[0]; Value d_55942 = c[1]; 
return (less(r_55941, Value(0.34), 0) ? listed({TX(140), Value(1.8), Value(5.5)}) : (less(r_55941, Value(0.56), 0) ? listed({TX(6720), Value(8.0), Value(15.0)}) : (less(r_55941, Value(0.72), 0) ? listed({TX(139), Value(10.0), Value(17.0)}) : listed({TX(115), Value(0.6), Value(1.8)}))));
}
// snowAt 21055
Value w8281(const Call& c) { (void)c;     Value land2_55959 = c[0]; Value day17_55960 = c[1]; 
return (truthy(get(land2_55959, NM(278), SITE(76450))) ? ({ const Value t115662 = land2_55959; ({ const Value t115663[] = {day17_55960}; invoke(t115662, NM(278), SITE(76449), t115663, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_55960) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// archOf 26365
Value w8428(const Call& c) { Globals& G = *now_; (void)c;     Value i_56557 = c[0]; 
Value m3_56558 = ({ const Value t116692 = Value(toStr(({ const Value t116691 = ({ Value t116689; t116689 = ({ const Value t116690 = element(G.D2_968, i_56557); if (t116690.none()) goto L116688; get(t116690, NM(585), SITE(76920)); }); L116688: t116689; }); truthy(t116691) ? t116691 : TX(2); }))); ({ const Value t116693[] = {regex(TX(6883), "")}; invoke(t116692, NM(602), SITE(76921), t116693, uint32_t(1)); }); });
return (truthy(m3_56558) ? made(SHAPE(1381), {Value((num(element(m3_56558, 1.0)) / 100.0)), Value((num(({ const Value t116694 = element(m3_56558, 2.0); truthy(t116694) ? t116694 : Value(0.0); })) / 100.0)), Value((num(({ const Value t116695 = element(m3_56558, 3.0); truthy(t116695) ? t116695 : Value(0.0); })) / 100.0))}) : null);
}
// function 26401
Value w8452(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_56600 = c.fn->held_()[0];   
Value v_56601 = ({ const Value t116820 = ({ const Value t116818 = h4_56600; ({ const Value t116819[] = {regex(TX(401), "gi")}; invoke(t116818, NM(602), SITE(76995), t116819, uint32_t(1)); }); }); ({ const Value t116821[] = {Value(function(w8453, "", 1, {}, 2))}; invoke(t116820, NM(16), SITE(76996), t116821, uint32_t(1)); }); }); double t_56602 = num(({ const Value t116824 = ({ const Value t116822 = global(NM(14), SITE(76997)); ({ Arr* t116823 = array(1); spread(t116823, v_56601); const Value t116823r = invoke(t116822, NM(256), SITE(76998), t116823->a, uint32_t(t116823->n)); keep(t116823); t116823r; }); }); truthy(t116824) ? t116824 : Value(1.0); })); double sat_56603 = (1.0 - (num(({ const Value t116825 = global(NM(14), SITE(76999)); ({ Arr* t116826 = array(1); spread(t116826, v_56601); const Value t116826r = invoke(t116825, NM(257), SITE(77000), t116826->a, uint32_t(t116826->n)); keep(t116826); t116826r; }); })) / t_56602));
return ({ const Value t116827[] = {add(TX(550), ({ const Value t116830 = ({ const Value t116828 = v_56601; ({ const Value t116829[] = {Value(function(w8454, "", 1, {Value(t_56602)}, 2))}; invoke(t116828, NM(16), SITE(77001), t116829, uint32_t(1)); }); }); ({ const Value t116831[] = {TX(2)}; invoke(t116830, NM(17), SITE(77002), t116831, uint32_t(1)); }); })), TX(400), Value((1.0 - (0.52 * sat_56603)))}; call(G.mix4_994, undefined, t116827, uint32_t(3)); });
}
// function 29628
Value w8579(const Call& c) { (void)c;   const Value s2_57015 = c.fn->held_()[0];  Value o_57039 = c[0]; 
return Value(({ Value t117939 = get(o_57039, NM(78), SITE(78004)); less(t117939, add(s2_57015, Value(200.0)), 1); }));
}
// word 30856
Value w8707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_57675 = c[0]; Value t119478 = c[1]; if (t119478.undef()) t119478 = TX(9); Value right_57676 = t119478; 
if (((({ Value t119479 = get(self, NM(1225), SITE(79565)); !equal(t119479, ({ 0.0; undefined; })); }) && (({ Value t119480 = get(get(self, NM(566), SITE(79566)), NM(161), SITE(79567)); (num(t119480) - num(get(self, NM(1225), SITE(79568)))); }) < 2.0)) && ({ Value t119481 = get(get(self, NM(566), SITE(79569)), NM(161), SITE(79570)); less(t119481, get(self, NM(1225), SITE(79571)), 3); }))) {
return listed({TX(6920), TX(2)});
}
if (!truthy(get(self, NM(81), SITE(79572)))) {
return null;
}
if (truthy(get(self, NM(415), SITE(79573)))) {
return listed({glue({TX(6921)}), TX(2841)});
}
if ((!equal(get(self, NM(85), SITE(79574)), null) && less(get(self, NM(85), SITE(79575)), Value(0.0), 1))) {
return listed({glue({TX(6922), ({ const Value t119482[] = {get(self, NM(85), SITE(79576))}; call(far7_57675, undefined, t119482, uint32_t(1)); }), TX(6923), (truthy(right_57676) ? glue({TX(3405), right_57676}) : TX(6924))}), (equal(get(self, NM(87), SITE(79577)), null) ? TX(5052) : TX(2841))});
}
return null;
}
// function 31642
Value w8768(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58067 = c[0]; 
return ({ const bool t120686 = !truthy(element(q2_58067, 3.0)); t120686 ? Value(t120686) : ({ const Value t120683 = q2_58067; const Value t120684 = element(t120683, Value(3.0)); ({ const Value t120685[] = {get(self, NM(581), SITE(80845))}; call(t120684, t120683, t120685, uint32_t(1)); }); }); });
}
// look 31750
Value w8782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58141 = c[0]; Value at15_58142 = c[1]; Value r_58143 = c[2]; 
(void)({ const double t120916 = ({ const double t120915 = G.FAR2_1186; set(r_58143, NM(657), Value(t120915), SITE(81049)); t120915; }); set(r_58143, NM(392), Value(t120916), SITE(81050)); t120916; });
(void)({ const double t120918 = ({ const double t120917 = 0.0; set(r_58143, NM(2870), Value(t120917), SITE(81051)); t120917; }); set(r_58143, NM(2871), Value(t120918), SITE(81052)); t120918; });
(void)({ const double t120919 = G.FAR2_1186; set(r_58143, NM(997), Value(t120919), SITE(81053)); t120919; });
(void)({ const Value t120920 = null; set(r_58143, NM(700), t120920, SITE(81054)); t120920; });
for (Walk t120921(get(self, NM(210), SITE(81055))); t120921.next();) { Value q2_58144 = t120921.now();
{
if (truthy(({ const Value t120934 = ({ const Value t120925 = ({ const bool t120923 = (equal(q2_58144, o_58141) || ({ Value t120922 = get(q2_58144, NM(152), SITE(81056)); !equal(t120922, get(o_58141, NM(152), SITE(81057))); })); t120923 ? Value(t120923) : get(q2_58144, NM(557), SITE(81058)); }); truthy(t120925) ? t120925 : ({ const Value t120924 = get(o_58141, NM(15), SITE(81059)); !truthy(t120924) ? t120924 : Value(equal(get(q2_58144, NM(87), SITE(81060)), TX(2065))); }); }); truthy(t120934) ? t120934 : Value(((({ double t120932 = std::fabs((num(((less(get(q2_58144, NM(152), SITE(81062)), Value(0.0), 1) && less(get(q2_58144, NM(54), SITE(81063)), Value(0.0), 0)) ? Value(0.0) : get(q2_58144, NM(54), SITE(81061)))) - num(at15_58142))); (t120932 > (truthy(get(o_58141, NM(929), SITE(81065))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t120931 = (num(add(({ Value t120928 = ({ const Value t120926[] = {o_58141}; call(G.halfOf_1155, undefined, t120926, uint32_t(1)); }); add(t120928, ({ const Value t120927[] = {q2_58144}; call(G.halfOf_1155, undefined, t120927, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t120931), ({ const Value t120929 = self; ({ const Value t120930[] = {q2_58144}; invoke(t120929, NM(2292), SITE(81064), t120930, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_58144, NM(152), SITE(81067)), Value(0.0), 1) && less(get(q2_58144, NM(80), SITE(81068)), Value(0.0), 0)) ? Value(0.0) : get(q2_58144, NM(80), SITE(81066)))) - num(at15_58142))) > 0.3)) && !(((less(at15_58142, Value((-0.6)), 0) && ({ Value t120933 = get(o_58141, NM(2806), SITE(81069)); !equal(t120933, ({ 0.0; undefined; })); })) && less(get(q2_58144, NM(152), SITE(81070)), Value(0.0), 1)) && (std::fabs((num(get(q2_58144, NM(54), SITE(81071))) - num(at15_58142))) < 0.55)))); }))) {
continue;
}
double d_58145 = ({ double t120936 = ({ Value t120935 = get(q2_58144, NM(78), SITE(81072)); (num(t120935) - num(get(o_58141, NM(78), SITE(81073)))); }); (t120936 * num(get(o_58141, NM(152), SITE(81074)))); }); double g_58146 = (std::fabs(d_58145) - (num(({ Value t120937 = get(q2_58144, NM(59), SITE(81075)); add(t120937, get(o_58141, NM(59), SITE(81076))); })) / 2.0));
if (((d_58145 > 0.0) || ((d_58145 == 0.0) && ({ Value t120938 = get(q2_58144, NM(50), SITE(81077)); less(t120938, get(o_58141, NM(50), SITE(81078)), 1); })))) {
{
if (less(Value(g_58146), get(r_58143, NM(392), SITE(81079)), 0)) {
{
(void)({ const double t120939 = g_58146; set(r_58143, NM(392), Value(t120939), SITE(81080)); t120939; });
(void)({ const Value t120940 = get(q2_58144, NM(194), SITE(81081)); set(r_58143, NM(2871), t120940, SITE(81082)); t120940; });
(void)({ const Value t120941 = q2_58144; set(r_58143, NM(700), t120941, SITE(81083)); t120941; });
}
}
}
} else {
if (less(Value(g_58146), get(r_58143, NM(657), SITE(81084)), 0)) {
{
(void)({ const double t120942 = g_58146; set(r_58143, NM(657), Value(t120942), SITE(81085)); t120942; });
(void)({ const Value t120943 = get(q2_58144, NM(194), SITE(81086)); set(r_58143, NM(2870), t120943, SITE(81087)); t120943; });
}
}
}
}
}
if ((less(get(o_58141, NM(152), SITE(81088)), Value(0.0), 1) && !equal(get(self, NM(2864), SITE(81089)), null))) {
{
double d_58147 = ({ Value t120944 = get(self, NM(78), SITE(81090)); (num(t120944) - num(get(o_58141, NM(78), SITE(81091)))); }); double g_58148 = (std::fabs(d_58147) - (num(({ Value t120945 = get(self, NM(59), SITE(81092)); add(t120945, get(o_58141, NM(59), SITE(81093))); })) / 2.0));
if (truthy(({ const Value t120948 = get(self, NM(1627), SITE(81094)); !truthy(t120948) ? t120948 : Value(((g_58148 < 3.0) || (((d_58147 > 0.0) && ({ Value t120946 = get(o_58141, NM(194), SITE(81095)); less(t120946, get(self, NM(194), SITE(81096)), 1); })) && ((g_58148 / ({ Value t120947 = get(o_58141, NM(194), SITE(81097)); (num(t120947) - num(get(self, NM(194), SITE(81098)))); })) < 3.0)))); }))) {
return r_58143;
}
double me_58149 = Jmax(0.0, num(({ const Value t120949 = self; ({ const Value t120950[] = {get(self, NM(585), SITE(81099))}; invoke(t120949, NM(516), SITE(81100), t120950, uint32_t(1)); }); })));
bool here3_58150 = (({ double t120954 = std::fabs((me_58149 - num(at15_58142))); less(Value(t120954), ((less(get(self, NM(194), SITE(81103)), Value((-0.3)), 0) && ({ Value t120953 = get(o_58141, NM(2806), SITE(81104)); !equal(t120953, ({ 0.0; undefined; })); })) ? ({ const Value t120951 = self; ({ const Value t120952[] = {o_58141}; invoke(t120951, NM(1366), SITE(81101), t120952, uint32_t(1)); }); }) : Value((truthy(get(o_58141, NM(929), SITE(81102))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t120955 = self; ({ const Value t120956[] = {get(self, NM(568), SITE(81105))}; invoke(t120955, NM(516), SITE(81106), t120956, uint32_t(1)); }); })) - num(at15_58142))) < 0.3));
if ((((!here3_58150 && less(at15_58142, Value(0.5), 1)) && less(get(self, NM(2677), SITE(81107)), Value(9.0), 0)) && (d_58147 > 0.0))) {
{
double t_58151 = (({ Value t120960 = get(o_58141, NM(194), SITE(81112)); less(t120960, add(get(self, NM(194), SITE(81113)), Value(0.3)), 1); }) ? ({ double t120959 = ((d_58147 + (num(({ Value t120957 = get(self, NM(59), SITE(81108)); add(t120957, get(o_58141, NM(59), SITE(81109))); })) / 2.0)) + 6.0); (t120959 / ({ Value t120958 = get(o_58141, NM(194), SITE(81110)); (num(t120958) - num(get(self, NM(194), SITE(81111)))); })); }) : 99.0);
(void)(here3_58150 = (t_58151 > (num(get(self, NM(2677), SITE(81114))) - 0.8)));
}
}
if (here3_58150) {
{
if ((d_58147 > 0.0)) {
{
if (less(Value(g_58148), get(r_58143, NM(392), SITE(81115)), 0)) {
{
(void)({ const double t120961 = g_58148; set(r_58143, NM(392), Value(t120961), SITE(81116)); t120961; });
(void)({ const double t120962 = Jmax(0.0, num(get(self, NM(194), SITE(81117)))); set(r_58143, NM(2871), Value(t120962), SITE(81118)); t120962; });
(void)({ const Value t120963 = self; set(r_58143, NM(700), t120963, SITE(81119)); t120963; });
}
}
}
} else {
{
(void)({ const double t120964 = g_58148; set(r_58143, NM(997), Value(t120964), SITE(81120)); t120964; });
if (less(Value(g_58148), get(r_58143, NM(657), SITE(81121)), 0)) {
{
(void)({ const double t120965 = g_58148; set(r_58143, NM(657), Value(t120965), SITE(81122)); t120965; });
(void)({ const double t120966 = Jmax(0.0, num(get(self, NM(194), SITE(81123)))); set(r_58143, NM(2870), Value(t120966), SITE(81124)); t120966; });
}
}
}
}
}
}
}
}
return r_58143;
}
// stand 33107
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value t_58603 = c[0]; 
return made(SHAPE(1440), {Value((0.02 * num(({ const Value t122558[] = {Value((num(t_58603) * 0.7))}; call(G.sin2_1211, undefined, t122558, uint32_t(1)); })))), G.D4_1224, G.E_1225});
}
// lie 33189
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value t_58656 = c[0]; 
return made(SHAPE(1454), {Value(0.14), Value(((-num(G.PI3_1216)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t122650[] = {Value((num(t_58656) * 1.1))}; call(G.sin2_1211, undefined, t122650, uint32_t(1)); }))))});
}
// harp 33222
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value t_58677 = c[0]; 
return made(SHAPE(1462), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t122697[] = {Value((num(t_58677) * 5.0))}; call(G.sin2_1211, undefined, t122697, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122698[] = {Value((num(t_58677) * 2.5))}; call(G.sin2_1211, undefined, t122698, uint32_t(1)); }))))});
}
// trace2 36143
Value w8993(const Call& c) { (void)c;     Value c2_58902 = c[0]; Value l_58903 = c[1]; Value t123053 = c[2]; if (t123053.undef()) t123053 = Value(0.55); Value k_58904 = t123053; 
Value n3_58905 = lengthOf(l_58903, SITE(83192)); double t_58906 = (num(k_58904) / 3.0);
(void)({ const Value t123054 = c2_58902; ({ const Value t123055[] = {element(element(l_58903, 0.0), 0.0), element(element(l_58903, 0.0), 1.0)}; invoke(t123054, NM(193), SITE(83193), t123055, uint32_t(2)); }); });
{ double i_58907 = 0.0;
for (; less(Value(i_58907), n3_58905, 0); (i_58907 = (i_58907 + 1.0))) {
{
Value p_58908 = element(l_58903, Jmod((num(add(Value(i_58907), n3_58905)) - 1.0), num(n3_58905))); Value a2_58909 = element(l_58903, i_58907); Value b_58910 = element(l_58903, Jmod((i_58907 + 1.0), num(n3_58905))); Value q2_58911 = element(l_58903, Jmod((i_58907 + 2.0), num(n3_58905)));
(void)({ const Value t123057 = c2_58902; ({ const Value t123058[] = {({ Value t123060 = element(a2_58909, 0.0); add(t123060, Value((({ Value t123059 = element(b_58910, 0.0); (num(t123059) - num(element(p_58908, 0.0))); }) * t_58906))); }), ({ Value t123062 = element(a2_58909, 1.0); add(t123062, Value((({ Value t123061 = element(b_58910, 1.0); (num(t123061) - num(element(p_58908, 1.0))); }) * t_58906))); }), Value(({ Value t123064 = element(b_58910, 0.0); (num(t123064) - (({ Value t123063 = element(q2_58911, 0.0); (num(t123063) - num(element(a2_58909, 0.0))); }) * t_58906)); })), Value(({ Value t123066 = element(b_58910, 1.0); (num(t123066) - (({ Value t123065 = element(q2_58911, 1.0); (num(t123065) - num(element(a2_58909, 1.0))); }) * t_58906)); })), element(b_58910, 0.0), element(b_58910, 1.0)}; invoke(t123057, NM(249), SITE(83194), t123058, uint32_t(6)); }); });
}
} }
(void)({ const Value t123067 = c2_58902; invoke(t123067, NM(191), SITE(83195), nullptr, uint32_t(0)); });
return undefined;
}
// track 37523
Value w9061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59193 = c[0]; Value z_59194 = c[1]; Value side7_59195 = c[2]; 
Value w_59196 = get(self, NM(4), SITE(83553)); Value q2_59197 = ({ const Value t123592 = w_59196; ({ const Value t123593[] = {X_59193}; invoke(t123592, NM(154), SITE(83554), t123593, uint32_t(1)); }); });
if (truthy(({ const Value t123599 = ({ const Value t123596 = ({ const Value t123594 = self; ({ const Value t123595[] = {X_59193, side7_59195, Value(16.0)}; invoke(t123594, NM(415), SITE(83555), t123595, uint32_t(3)); }); }); truthy(t123596) ? t123596 : Value(less(get(q2_59197, NM(539), SITE(83556)), Value(0.02), 1)); }); truthy(t123599) ? t123599 : ({ const Value t123597 = self; ({ const Value t123598[] = {X_59193, side7_59195}; invoke(t123597, NM(525), SITE(83557), t123598, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t123600(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t123600.next();) { Value d_59200 = t123600.now();
if (truthy(({ const Value t123601 = self; ({ const Value t123602[] = {Value(std::floor(({ Value t123603 = add(X_59193, d_59200); (num(t123603) / G.STEP3_1340); }))), side7_59195}; invoke(t123601, NM(81), SITE(83558), t123602, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t123609 = less(side7_59195, Value(0.0), 0); !t123609 ? Value(t123609) : ({ Value t123605; t123605 = lengthOf(({ const Value t123606 = get(self, NM(79), SITE(83559)); const Value t123607 = get(t123606, NM(1397), SITE(83560)); if (t123607.none()) goto L123604; ({ const Value t123608[] = {Value((num(X_59193) - 20.0)), add(X_59193, Value(20.0))}; call(t123607, t123606, t123608, uint32_t(2)); }); }), SITE(83561)); L123604: t123605; }); }))) {
return Value(false);
}
Value was_59198 = ({ const Value t123610 = w_59196; ({ const Value t123611[] = {X_59193}; invoke(t123610, NM(42), SITE(83562), t123611, uint32_t(1)); }); }); double at15_59199 = 45.0;
if ((std::fabs(({ Value t123614 = ({ const Value t123612 = self; ({ const Value t123613[] = {X_59193, Value(53.0), side7_59195}; invoke(t123612, NM(397), SITE(83563), t123613, uint32_t(3)); }); }); (num(t123614) - num(was_59198)); })) > 1.6)) {
return Value(false);
}
{ double e_59201 = 53.0;
for (; less(Value(e_59201), z_59194, 2); (void)(e_59201 = (e_59201 + 5.0))) {
{
Value h4_59202 = ({ const Value t123616 = self; ({ const Value t123617[] = {X_59193, Value(e_59201), side7_59195}; invoke(t123616, NM(397), SITE(83564), t123617, uint32_t(3)); }); });
if (({ double t123619 = std::fabs((num(h4_59202) - num(was_59198))); (t123619 > ((0.24 * ({ double t123618 = e_59201; (t123618 - at15_59199); })) + 0.3)); })) {
return Value(false);
}
(void)(was_59198 = h4_59202);
(void)(at15_59199 = e_59201);
}
} }
return Value(true);
}
// picnic 40216
Value w9287(const Call& c) { (void)c;     Value t126715 = c[0]; if (t126715.undef()) t126715 = Value(object()); Value o_60118 = t126715; 
return Value(function(w9288, "", 1, {o_60118}, 0));
}
// function 44685
static Sleeper g9364(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60335 = c[0]; 
Value a2_60336 = ({ const Value t128005 = S37_60335; ({ const Value t128006[] = {TX(1025), TX(268)}; invoke(t128005, NM(1067), SITE(86806), t128006, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128007 = a2_60336; ({ const Value t128008[] = {get(S37_60335, NM(7), SITE(86807)), get(S37_60335, NM(146), SITE(86808))}; invoke(t128007, NM(1065), SITE(86809), t128008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128009 = a2_60336; ({ const Value t128010[] = {TX(1270), ({ const Value t128011 = S37_60335; ({ const Value t128012[] = {Value(4.0), Value(7.0)}; invoke(t128011, NM(153), SITE(86810), t128012, uint32_t(2)); }); }), made(SHAPE(140), {TX(1391)})}; invoke(t128009, NM(1069), SITE(86811), t128010, uint32_t(3)); }); })});
if (truthy(({ const Value t128013 = S37_60335; ({ const Value t128014[] = {Value(0.12)}; invoke(t128013, NM(259), SITE(86812), t128014, uint32_t(1)); }); }))) {
{
(void)({ const Value t128015 = S37_60335; ({ const Value t128016[] = {TX(1130), Value((-18.0)), a2_60336}; invoke(t128015, NM(1051), SITE(86813), t128016, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128017 = a2_60336; ({ const Value t128018[] = {TX(1130), Value(4.0)}; invoke(t128017, NM(1069), SITE(86814), t128018, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128019 = a2_60336; ({ const Value t128020[] = {TX(1322), Value(5.0)}; invoke(t128019, NM(1069), SITE(86815), t128020, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128021 = a2_60336; ({ const Value t128022[] = {TX(1077), Value(5.0), made(SHAPE(140), {TX(86)})}; invoke(t128021, NM(1069), SITE(86816), t128022, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t128023 = a2_60336; ({ const Value t128024[] = {TX(1131), Value(2.6)}; invoke(t128023, NM(1069), SITE(86817), t128024, uint32_t(2)); }); })});
(void)({ const Value t128025 = S37_60335; ({ const Value t128026[] = {TX(1034), get(a2_60336, NM(7), SITE(86818)), get(a2_60336, NM(146), SITE(86819)), Value(1.0)}; invoke(t128025, NM(1078), SITE(86820), t128026, uint32_t(4)); }); });
if (truthy(({ const Value t128027 = S37_60335; ({ const Value t128028[] = {Value(0.3)}; invoke(t128027, NM(259), SITE(86821), t128028, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128029 = a2_60336; ({ const Value t128030[] = {Value(9.0)}; invoke(t128029, NM(393), SITE(86822), t128030, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t128031 = a2_60336; ({ const Value t128032[] = {get(S37_60335, NM(7), SITE(86823)), get(S37_60335, NM(146), SITE(86824))}; invoke(t128031, NM(1065), SITE(86825), t128032, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128033 = a2_60336; ({ const Value t128034[] = {TX(1270), Value(4.0), made(SHAPE(140), {TX(1391)})}; invoke(t128033, NM(1069), SITE(86826), t128034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128035 = a2_60336; ({ const Value t128036[] = {TX(1276), Value(2.0)}; invoke(t128035, NM(1069), SITE(86827), t128036, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t128037 = a2_60336; invoke(t128037, NM(585), SITE(86828), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44743
static Sleeper g9368(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60345 = c[0]; 
Value a2_60346 = ({ const Value t128103 = S37_60345; ({ const Value t128104[] = {TX(1013), TX(13)}; invoke(t128103, NM(1067), SITE(86869), t128104, uint32_t(2)); }); }); Value b_60347 = ({ const Value t128105 = S37_60345; ({ const Value t128106[] = {TX(1236), TX(13)}; invoke(t128105, NM(1067), SITE(86870), t128106, uint32_t(2)); }); });
(void)({ const Value t128107 = b_60347; const Value t128109 = get(t128107, NM(7), SITE(86871)); const double t128110 = (num(t128109) - 1.0); set(t128107, NM(7), Value(t128110), SITE(86872)); t128110; });
(void)(co_await Each{({ const Value t128111 = S37_60345; ({ const Value t128112[] = {({ const Value t128113 = a2_60346; ({ const Value t128114[] = {Value((num(get(S37_60345, NM(7), SITE(86873))) - 0.6)), get(S37_60345, NM(146), SITE(86874))}; invoke(t128113, NM(1065), SITE(86875), t128114, uint32_t(2)); }); }), ({ const Value t128115 = b_60347; ({ const Value t128116[] = {add(get(S37_60345, NM(7), SITE(86876)), Value(0.6)), get(S37_60345, NM(146), SITE(86877))}; invoke(t128115, NM(1065), SITE(86878), t128116, uint32_t(2)); }); })}; invoke(t128111, NM(305), SITE(86879), t128112, uint32_t(2)); }); })});
(void)({ const double t128117 = 1.0; set(a2_60346, NM(152), Value(t128117), SITE(86880)); t128117; });
(void)({ const double t128118 = (-1.0); set(b_60347, NM(152), Value(t128118), SITE(86881)); t128118; });
(void)({ const Value t128119 = S37_60345; ({ const Value t128120[] = {TX(1273), Value((-20.0)), a2_60346}; invoke(t128119, NM(1051), SITE(86882), t128120, uint32_t(3)); }); });
{ double i_60348 = 0.0;
for (; (i_60348 < 4.0); (i_60348 = (i_60348 + 1.0))) {
(void)(co_await Each{({ const Value t128122 = S37_60345; ({ const Value t128123[] = {({ const Value t128124 = a2_60346; ({ const Value t128125[] = {(truthy(double(i32(i_60348) & i32(1.0))) ? TX(1273) : TX(1290)), ({ const Value t128126 = S37_60345; ({ const Value t128127[] = {Value(2.0), Value(4.0)}; invoke(t128126, NM(153), SITE(86883), t128127, uint32_t(2)); }); })}; invoke(t128124, NM(1069), SITE(86884), t128125, uint32_t(2)); }); }), ({ const Value t128128 = b_60347; ({ const Value t128129[] = {(truthy(double(i32(i_60348) & i32(1.0))) ? TX(1103) : TX(1273)), ({ const Value t128130 = S37_60345; ({ const Value t128131[] = {Value(2.0), Value(4.0)}; invoke(t128130, NM(153), SITE(86885), t128131, uint32_t(2)); }); })}; invoke(t128128, NM(1069), SITE(86886), t128129, uint32_t(2)); }); })}; invoke(t128122, NM(305), SITE(86887), t128123, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t128132 = S37_60345; ({ const Value t128133[] = {Value(0.6)}; invoke(t128132, NM(259), SITE(86888), t128133, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128134 = S37_60345; ({ const Value t128135[] = {({ const Value t128136 = a2_60346; ({ const Value t128137[] = {TX(1131), Value(2.4)}; invoke(t128136, NM(1069), SITE(86889), t128137, uint32_t(2)); }); }), ({ const Value t128138 = b_60347; ({ const Value t128139[] = {TX(1290), Value(2.4), made(SHAPE(231), {Value(1.0)})}; invoke(t128138, NM(1069), SITE(86890), t128139, uint32_t(3)); }); })}; invoke(t128134, NM(305), SITE(86891), t128135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128140 = a2_60346; ({ const Value t128141[] = {Value((num(get(b_60347, NM(7), SITE(86892))) - 0.45)), get(S37_60345, NM(146), SITE(86893))}; invoke(t128140, NM(1065), SITE(86894), t128141, uint32_t(2)); }); })});
(void)({ const double t128142 = (-1.0); set(b_60347, NM(152), Value(t128142), SITE(86895)); t128142; });
(void)(co_await Each{({ const Value t128143 = S37_60345; ({ const Value t128144[] = {({ const Value t128145 = a2_60346; ({ const Value t128146[] = {TX(1464), Value(3.5)}; invoke(t128145, NM(1069), SITE(86896), t128146, uint32_t(2)); }); }), ({ const Value t128147 = b_60347; ({ const Value t128148[] = {TX(1464), Value(3.5)}; invoke(t128147, NM(1069), SITE(86897), t128148, uint32_t(2)); }); })}; invoke(t128143, NM(305), SITE(86898), t128144, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128149 = S37_60345; ({ const Value t128150[] = {({ const Value t128151 = a2_60346; ({ const Value t128152[] = {Value(1.0)}; invoke(t128151, NM(585), SITE(86899), t128152, uint32_t(1)); }); }), ({ const Value t128153 = b_60347; ({ const Value t128154[] = {Value(1.0)}; invoke(t128153, NM(585), SITE(86900), t128154, uint32_t(1)); }); })}; invoke(t128149, NM(305), SITE(86901), t128150, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t128155 = S37_60345; ({ const Value t128156[] = {({ const Value t128157 = b_60347; ({ const Value t128158[] = {Value(1.0), made(SHAPE(229), {Value(1.9)})}; invoke(t128157, NM(585), SITE(86902), t128158, uint32_t(2)); }); })}; invoke(t128155, NM(348), SITE(86903), t128156, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128159 = a2_60346; ({ const Value t128160[] = {TX(1276), Value(2.0)}; invoke(t128159, NM(1069), SITE(86904), t128160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128161 = a2_60346; ({ const Value t128162[] = {TX(1103), Value(3.0)}; invoke(t128161, NM(1069), SITE(86905), t128162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128163 = a2_60346; ({ const Value t128164[] = {Value(1.0), made(SHAPE(229), {Value(1.8)})}; invoke(t128163, NM(585), SITE(86906), t128164, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w9368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45210
Value w9422(const Call& c) { (void)c;   const Value S37_60489 = c.fn->held_()[0]; const Value who3_60490 = c.fn->held_()[1]; const Value from3_60492 = c.fn->held_()[2]; const Value gap3_60493 = c.fn->held_()[3];  Value __60494 = c[0]; Value i_60495 = c[1]; 
Value a2_60496 = ({ const Value t129096 = S37_60489; ({ const Value t129097[] = {(truthy(({ const Value t129100 = global(NM(181), SITE(87564)); ({ const Value t129101[] = {who3_60490}; invoke(t129100, NM(1506), SITE(87565), t129101, uint32_t(1)); }); })) ? ({ const Value t129098 = S37_60489; ({ const Value t129099[] = {who3_60490}; invoke(t129098, NM(1066), SITE(87563), t129099, uint32_t(1)); }); }) : who3_60490), from3_60492}; invoke(t129096, NM(1067), SITE(87566), t129097, uint32_t(2)); }); });
(void)({ const Value t129102 = a2_60496; const Value t129104 = get(t129102, NM(7), SITE(87567)); const double t129105 = (num(t129104) - ((num(get(a2_60496, NM(152), SITE(87568))) * num(i_60495)) * num(gap3_60493))); set(t129102, NM(7), Value(t129105), SITE(87569)); t129105; });
return a2_60496;
}
// moved 46008
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60570 = c[0]; Value v_60571 = c[1]; 
(void)({ const Value t129284 = add(({ const Value t129283 = get(self, NM(120), SITE(87732)); truthy(t129283) ? t129283 : Value(0.0); }), q2_60570); set(self, NM(120), t129284, SITE(87733)); t129284; });
(void)({ const bool t129285 = less(v_60571, Value(2.4), 1); set(self, NM(367), Value(t129285), SITE(87734)); t129285; });
(void)({ const Value t129292 = (truthy(get(self, NM(1090), SITE(87742))) ? get(self, NM(120), SITE(87735)) : Value(({ double t129291 = ({ double t129289 = ({ Value t129288 = get(self, NM(120), SITE(87736)); (num(t129288) / ({ double t129287 = (truthy(get(self, NM(367), SITE(87737))) ? 1.05 : 0.72); (t129287 * (truthy(({ const Value t129286 = get(get(self, NM(1018), SITE(87738)), NM(1064), SITE(87739)); !truthy(t129286) ? t129286 : Value(!truthy(get(self, NM(463), SITE(87740)))); })) ? 1.5 : 1.0)); })); }); (t129289 * num(G.PI8_1553)); }); (t129291 / num(({ const Value t129290 = get(self, NM(87), SITE(87741)); truthy(t129290) ? t129290 : Value(1.0); }))); }))); set(self, NM(149), t129292, SITE(87743)); t129292; });
return undefined;
}
// home 46079
static Sleeper g9445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_60597 = c[0]; 
Value P16_60598 = get(get(self, NM(1018), SITE(87814)), NM(1074), SITE(87815)); Value R5_60599 = get(get(self, NM(1018), SITE(87816)), NM(451), SITE(87817));
(void)(co_await Each{({ const Value t129364 = self; ({ const Value t129365[] = {({ const Value t129366 = get(P16_60598, NM(1008), SITE(87818)); !t129366.none() ? t129366 : Value(0.0); }), get(G.Z2_1557, NM(372), SITE(87819)), o_60597}; invoke(t129364, NM(1065), SITE(87820), t129365, uint32_t(3)); }); })});
if (truthy(R5_60599)) {
{
(void)({ const Value t129367 = get(self, NM(769), SITE(87821)); ({ const Value t129368[] = {TX(1484), Value((-22.0)), self}; invoke(t129367, NM(1051), SITE(87822), t129368, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t129369 = self; ({ const Value t129370[] = {get(get(R5_60599, NM(259), SITE(87823)), NM(119), SITE(87824)), add(get(G.IN_1416, NM(657), SITE(87825)), Value(0.1)), ({ Obj* t129371 = object(2); copyInto(t129371, o_60597); t129371->put(NM(463), Value(true)); Value{t129371}; })}; invoke(t129369, NM(1065), SITE(87826), t129370, uint32_t(3)); }); })});
}
}
(void)({ const bool t129372 = true; set(self, NM(1073), Value(t129372), SITE(87827)); t129372; });
co_return undefined;
}
Value w9445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46734
Value w9540(const Call& c) { (void)c;   const Value H6_60870 = c.fn->held_()[0];  Value p_60883 = c[0]; 
return element(element(H6_60870, get(p_60883, NM(50), SITE(88785))), 0.0);
}
// step 48666
Value w9709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t132343 = c[0]; needObject(t132343); Value s2_61831 = get(t132343, NM(78), SITE(90136)); Value v_61832 = get(t132343, NM(194), SITE(90137)); Value time_61833 = get(t132343, NM(161), SITE(90138)); Value t132344 = get(t132343, NM(59), SITE(90139)); if (t132344.undef()) t132344 = Value(4.6); Value len2_61834 = t132344; Value t132345 = get(t132343, NM(230), SITE(90140)); if (t132345.undef()) t132345 = Value(0.0); Value dark5_61835 = t132345; Value here3_61836 = get(t132343, NM(158), SITE(90141)); Value doy_61837 = get(t132343, NM(364), SITE(90142)); Value t132346 = get(t132343, NM(1434), SITE(90143)); if (t132346.undef()) t132346 = Value(array()); Value cars6_61838 = t132346; Value t132347 = get(t132343, NM(1374), SITE(90144)); if (t132347.undef()) t132347 = Value((-99.0)); Value alarm_61839 = t132347; Value t132348 = get(t132343, NM(516), SITE(90145)); if (t132348.undef()) t132348 = Value(false); Value over23_61840 = t132348; 
(void)({ const Value t132349 = over23_61840; set(self, NM(516), t132349, SITE(90146)); t132349; });
Value dt_61841 = (looseEqual(get(self, NM(160), SITE(90148)), null) ? Value(0.0) : ({ const Value t132350[] = {Value((num(time_61833) - num(get(self, NM(160), SITE(90147))))), Value(0.0), Value(0.25)}; call(G.clamp4_256, undefined, t132350, uint32_t(3)); })); bool jump_61842 = (looseEqual(get(self, NM(160), SITE(90149)), null) || (std::fabs((num(s2_61831) - num(get(self, NM(78), SITE(90150))))) > 400.0));
(void)({ const Value t132351 = time_61833; set(self, NM(160), t132351, SITE(90151)); t132351; });
(void)({ const Value t132352 = s2_61831; set(self, NM(78), t132352, SITE(90152)); t132352; });
(void)({ const Value t132353 = v_61832; set(self, NM(194), t132353, SITE(90153)); t132353; });
(void)({ const Value t132354 = dark5_61835; set(self, NM(230), t132354, SITE(90154)); t132354; });
(void)({ const Value t132355 = here3_61836; set(self, NM(158), t132355, SITE(90155)); t132355; });
(void)({ const Value t132356 = doy_61837; set(self, NM(364), t132356, SITE(90156)); t132356; });
if (!truthy(get(get(get(self, NM(4), SITE(90157)), NM(79), SITE(90158)), NM(2805), SITE(90159)))) {
return undefined;
}
Value R5_61843 = get(self, NM(225), SITE(90160)); double a2_61844 = std::floor(({ double t132357 = (num(s2_61831) - 900.0); (t132357 / G.CELL6_1598); })); double b_61845 = std::floor(({ Value t132358 = add(s2_61831, R5_61843); (num(t132358) / G.CELL6_1598); }));
{ double n3_61846 = a2_61844;
for (; (n3_61846 <= b_61845); (n3_61846 = (n3_61846 + 1.0))) {
{
Value p_61847 = ({ const Value t132360 = self; ({ const Value t132361[] = {Value(n3_61846)}; invoke(t132360, NM(978), SITE(90161), t132361, uint32_t(1)); }); });
if (truthy(({ const Value t132367 = ({ const bool t132364 = !truthy(p_61847); t132364 ? Value(t132364) : ({ const Value t132362 = get(self, NM(945), SITE(90162)); ({ const Value t132363[] = {Value(n3_61846)}; invoke(t132362, NM(58), SITE(90163), t132363, uint32_t(1)); }); }); }); truthy(t132367) ? t132367 : ({ const Value t132365 = get(self, NM(1007), SITE(90164)); ({ const Value t132366[] = {Value(n3_61846)}; invoke(t132365, NM(58), SITE(90165), t132366, uint32_t(1)); }); }); }))) {
continue;
}
double d_61848 = (num(get(p_61847, NM(78), SITE(90166))) - num(s2_61831));
if ((less(Value(d_61848), R5_61843, 1) || ((d_61848 < (-60.0)) && !jump_61842))) {
continue;
}
if ((d_61848 < Jmin(400.0, (num(R5_61843) * 0.6)))) {
{
(void)({ const Value t132368 = get(self, NM(1007), SITE(90167)); ({ const Value t132369[] = {Value(n3_61846), Value(1.0)}; invoke(t132368, NM(206), SITE(90168), t132369, uint32_t(2)); }); });
continue;
}
}
Value g_61849 = ({ const Value t132370 = self; ({ const Value t132371[] = {p_61847}; invoke(t132370, NM(1227), SITE(90169), t132371, uint32_t(1)); }); });
if (truthy(g_61849)) {
(void)({ const Value t132372 = get(self, NM(945), SITE(90170)); ({ const Value t132373[] = {Value(n3_61846), g_61849}; invoke(t132372, NM(206), SITE(90171), t132373, uint32_t(2)); }); });
} else {
(void)({ const Value t132374 = get(self, NM(1007), SITE(90172)); ({ const Value t132375[] = {Value(n3_61846), Value(1.0)}; invoke(t132374, NM(206), SITE(90173), t132375, uint32_t(2)); }); });
}
}
} }
for (Walk t132376(({ const Value t132377 = get(self, NM(1007), SITE(90174)); invoke(t132377, NM(474), SITE(90175), nullptr, uint32_t(0)); })); t132376.next();) { Value n3_61850 = t132376.now();
if (({ double t132379 = std::fabs((({ Value t132378 = add(n3_61850, Value(0.5)); (num(t132378) * G.CELL6_1598); }) - num(s2_61831))); (t132379 > (G.CELL6_1598 * 1.5)); })) {
(void)({ const Value t132380 = get(self, NM(1007), SITE(90176)); ({ const Value t132381[] = {n3_61850}; invoke(t132380, NM(533), SITE(90177), t132381, uint32_t(1)); }); });
}
}
for (Walk t132382(get(self, NM(945), SITE(90178))); t132382.next();) { const Value t132383 = listOf(t132382.now()); Value n3_61851 = element(t132383, 0.0); Value g_61852 = element(t132383, 1.0);
{
if (({ double t132384 = std::fabs((num(get(g_61852, NM(78), SITE(90179))) - num(s2_61831))); less(Value(t132384), add(R5_61843, Value(900.0)), 1); })) {
{
(void)({ const Value t132385 = get(self, NM(945), SITE(90180)); ({ const Value t132386[] = {n3_61851}; invoke(t132385, NM(533), SITE(90181), t132386, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t132387 = self; ({ const Value t132388[] = {g_61852, dt_61841, s2_61831, v_61832, len2_61834, cars6_61838, Value(((num(time_61833) - num(alarm_61839)) < 4.0))}; invoke(t132387, NM(1487), SITE(90182), t132388, uint32_t(7)); }); });
}
}
return undefined;
}
// jacket 49053
Value w9774(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1827;
}
// on13 49352
Value f9859(Value a2_62160, Value b_62161, Value free4_62064, Value N8_62057) { 
Value k_62162 = ({ const Value t133014[] = {a2_62160, b_62161}; call(free4_62064, undefined, t133014, uint32_t(2)); });
return (truthy(({ const Value t133017 = ({ const Value t133016 = ({ const Value t133015 = k_62162; !truthy(t133015) ? t133015 : Value(less(get(k_62162, NM(1629), SITE(90659)), Value(0.0), 1)); }); !truthy(t133016) ? t133016 : Value(!equal(get(k_62162, NM(57), SITE(90660)), TX(29))); }); !truthy(t133017) ? t133017 : Value(!truthy(f9847(a2_62160, b_62161, 9.0, N8_62057))); })) ? k_62162 : null);
}
Value w9859(const Call& c) { (void)c; const Value free4_62064 = c.fn->held_()[0]; const Value N8_62057 = c.fn->held_()[1]; return Value(f9859(c[0], c[1], free4_62064, N8_62057)); }
// function 49572
Value w9893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_62389 = c.fn->held_()[0]; const Value on13_62396 = c.fn->held_()[1]; const Value near13_62394 = c.fn->held_()[2]; const Value far7_62395 = c.fn->held_()[3]; const Value j_62388 = c.fn->held_()[4]; const Value area5_62392 = c.fn->held_()[5]; const Value k_62390 = c.fn->held_()[6];  Value h4_62408 = c[0]; 
Value X_62409 = add(S03_62389, Value(({ Value t133448 = ({ const Value t133447[] = {Value(0.0)}; call(h4_62408, undefined, t133447, uint32_t(1)); }); (num(t133448) * G.CELL7_1613); }))); double l_62410 = (7.0 + (24.0 * Jpow(num(({ const Value t133449[] = {Value(1.0)}; call(h4_62408, undefined, t133449, uint32_t(1)); })), 1.4))); double side7_62411 = (less(({ const Value t133450[] = {Value(2.0)}; call(h4_62408, undefined, t133450, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t133451[] = {X_62409, add(X_62409, Value(l_62410))}; call(on13_62396, undefined, t133451, uint32_t(2)); }))) {
(void)({ const Value t133452 = self; ({ const Value t133453[] = {X_62409, Value(l_62410), Value((0.3 + (0.8 * num(({ const Value t133454[] = {Value(3.0)}; call(h4_62408, undefined, t133454, uint32_t(1)); }))))), Value(side7_62411), near13_62394, far7_62395, j_62388, ({ const Value t133455[] = {Value(4.0)}; call(h4_62408, undefined, t133455, uint32_t(1)); }), Value(function(w9894, "", 1, {area5_62392, k_62390}, 2))}; invoke(t133452, NM(2946), SITE(90754), t133453, uint32_t(9)); }); });
}
return undefined;
}
// function 50775
Value w9984(const Call& c) { (void)c;     const Value t134357 = listOf(c[0]); Value z_63095 = element(t134357, 0.0); Value gap3_63096 = element(t134357, 1.0); Value far7_63097 = element(t134357, 2.0); Value i_63098 = c[1]; 
return listed({made(SHAPE(1595), {TX(1702), Value((num(z_63095) * 1.04)), Value((num(gap3_63096) * 1.7)), (truthy(far7_63097) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_63097) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_63098, Value((less(i_63098, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1595), {TX(1703), z_63095, gap3_63096, (truthy(far7_63097) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_63097) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_63098, Value((less(i_63098, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// function 51575
Value w10015(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_63267 = c[0]; Value s2_63268 = c[1]; Value t_63269 = c[2]; 
return ({ const Value t134917 = self; ({ const Value t134918[] = {o_63267, s2_63268, t_63269}; invoke(t134917, NM(527), SITE(91521), t134918, uint32_t(3)); }); });
}
// function 52765
Value w10112(const Call& c) { (void)c;   const Value P16_63710 = c.fn->held_()[0]; const Value c2_63705 = c.fn->held_()[1]; const double side7_63723 = num(c.fn->held_()[2]); const Value fallen_63722 = c.fn->held_()[3]; const Value st4_63713 = c.fn->held_()[4]; const bool white2_63720 = truthy(c.fn->held_()[5]); const Value snow2_63721 = c.fn->held_()[6];   
(void)({ const Value t136648 = ({ const Value t136647[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P16_63710, undefined, t136647, uint32_t(1)); }); set(c2_63705, NM(27), t136648, SITE(92928)); t136648; });
(void)({ const Value t136649 = c2_63705; invoke(t136649, NM(35), SITE(92929), nullptr, uint32_t(0)); });
(void)({ const Value t136650 = c2_63705; ({ const Value t136651[] = {Value(({ double t136652 = (side7_63723 * num(fallen_63722)); (t136652 * (less(st4_63713, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t136650, NM(654), SITE(92930), t136651, uint32_t(1)); }); });
(void)({ const Value t136653 = c2_63705; invoke(t136653, NM(186), SITE(92931), nullptr, uint32_t(0)); });
(void)({ const Value t136654 = c2_63705; ({ const Value t136655[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t136654, NM(250), SITE(92932), t136655, uint32_t(4)); }); });
(void)({ const Value t136656 = c2_63705; ({ const Value t136657[] = {Value(0.0), Value(0.66)}; invoke(t136656, NM(193), SITE(92933), t136657, uint32_t(2)); }); });
(void)({ const Value t136658 = c2_63705; ({ const Value t136659[] = {Value(0.0), Value(0.0)}; invoke(t136658, NM(192), SITE(92934), t136659, uint32_t(2)); }); });
(void)({ const Value t136660 = c2_63705; ({ const Value t136661[] = {Value((-0.3)), Value(0.0)}; invoke(t136660, NM(193), SITE(92935), t136661, uint32_t(2)); }); });
(void)({ const Value t136662 = c2_63705; ({ const Value t136663[] = {Value(0.3), Value(0.0)}; invoke(t136662, NM(192), SITE(92936), t136663, uint32_t(2)); }); });
(void)({ const Value t136664 = c2_63705; invoke(t136664, NM(188), SITE(92937), nullptr, uint32_t(0)); });
(void)({ const Value t136665 = c2_63705; invoke(t136665, NM(190), SITE(92938), nullptr, uint32_t(0)); });
(void)({ const Value t136666 = c2_63705; invoke(t136666, NM(40), SITE(92939), nullptr, uint32_t(0)); });
if (white2_63720) {
{
(void)({ const Value t136667 = snow2_63721; set(c2_63705, NM(27), t136667, SITE(92940)); t136667; });
(void)({ const Value t136668 = c2_63705; invoke(t136668, NM(186), SITE(92941), nullptr, uint32_t(0)); });
(void)({ const Value t136669 = c2_63705; ({ const Value t136670[] = {Value((-0.55)), Value(0.73)}; invoke(t136669, NM(193), SITE(92942), t136670, uint32_t(2)); }); });
(void)({ const Value t136671 = c2_63705; ({ const Value t136672[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t136671, NM(248), SITE(92943), t136672, uint32_t(4)); }); });
(void)({ const Value t136673 = c2_63705; invoke(t136673, NM(188), SITE(92944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beat 53018
Value w10128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63816 = c[0]; Value t137013 = c[1]; if (t137013.undef()) t137013 = Value(0.0); Value id_63817 = t137013; 
Value r_63818 = get(here3_63816, NM(141), SITE(93219));
(void)({ const Value t137015 = self; Value t137014 = get(t137015, NM(1822), SITE(93220)); if (t137014.none()) { t137014 = Value(0.0); set(t137015, NM(1822), t137014, SITE(93221)); } t137014; });
return ({ double t137019 = ({ Value t137017 = get(self, NM(1822), SITE(93222)); (num(t137017) * (0.9 + (0.2 * num(({ const Value t137016[] = {id_63817, Value(72.0)}; call(G.hash_260, undefined, t137016, uint32_t(2)); }))))); }); add(Value(t137019), ({ const Value t137018[] = {id_63817, Value(73.0)}; call(G.hash_260, undefined, t137018, uint32_t(2)); })); });
}
// shelter 53045
Value w10131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63833 = c[0]; Value out10_63834 = c[1]; 
const Value t137047 = K_63833; needObject(t137047); Value here3_63835 = get(t137047, NM(158), SITE(93242)); Value time_63836 = get(t137047, NM(161), SITE(93243)); Value near13_63837 = get(t137047, NM(224), SITE(93244)); Value q2_63838 = ({ const Value t137050 = get(self, NM(730), SITE(93245)); truthy(t137050) ? t137050 : ({ const Value t137048 = self; ({ const Value t137049[] = {here3_63835}; invoke(t137048, NM(554), SITE(93246), t137049, uint32_t(1)); }); }); }); Value st4_63839 = ({ const Value t137051 = near13_63837; ({ const Value t137052[] = {Value(function(w10132, "", 1, {K_63833}, 2))}; invoke(t137051, NM(386), SITE(93247), t137052, uint32_t(1)); }); }); double wet7_63840 = ({ Value t137053 = get(q2_63838, NM(141), SITE(93248)); Jmax(num(t137053), (0.8 * num(get(here3_63835, NM(1294), SITE(93249))))); });
(void)({ const Value t137056 = ({ const Value t137054 = get(self, NM(1490), SITE(93250)); ({ const Value t137055[] = {Value(function(w10133, "", 1, {time_63836}, 2))}; invoke(t137054, NM(53), SITE(93251), t137055, uint32_t(1)); }); }); set(self, NM(1490), t137056, SITE(93252)); t137056; });
if (truthy(({ const Value t137059 = ({ const Value t137057 = st4_63839; !truthy(t137057) ? t137057 : Value((wet7_63840 > 0.28)); }); !truthy(t137059) ? t137059 : Value(!({ Value t137058 = get(self, NM(3012), SITE(93253)); less(t137058, add(time_63836, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3012), SITE(93254)), time_63836, 1)) {
{
Value r_63843 = get(self, NM(1308), SITE(93255)); bool first3_63844 = (({ Value t137060 = get(self, NM(3012), SITE(93256)); equal(t137060, ({ 0.0; undefined; })); }) || ((num(time_63836) - num(get(self, NM(3012), SITE(93257)))) > 60.0));
(void)({ const Value t137062 = ({ Value t137061 = add(time_63836, Value(7.0)); add(t137061, Value((26.0 * num(call(r_63843, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3012), t137062, SITE(93258)); t137062; });
if ((!first3_63844 || less(call(r_63843, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_63845 = (less(call(r_63843, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_63846 = ({ Value t137067 = get(st4_63839, NM(78), SITE(93259)); add(t137067, ({ const Value t137066 = ({ Value t137064; t137064 = ({ const Value t137065 = get(get(get(self, NM(4), SITE(93260)), NM(79), SITE(93261)), NM(556), SITE(93262)); if (t137065.none()) goto L137063; get(t137065, NM(1008), SITE(93263)); }); L137063: t137064; }); !t137066.none() ? t137066 : Value(3.2); })); }); double edge5_63847 = ((side7_63845 < 0.0) ? (num(door4_63846) - num(get(K_63833, NM(155), SITE(93264)))) : (num(get(K_63833, NM(156), SITE(93265))) - num(door4_63846))); double a2_63848 = ({ double t137068 = (27.0 + (8.0 * num(call(r_63843, undefined, nullptr, uint32_t(0))))); Jmax(t137068, ((edge5_63847 + 3.0) + (3.0 * num(call(r_63843, undefined, nullptr, uint32_t(0)))))); });
if ((a2_63848 < 75.0)) {
(void)({ const Value t137069 = get(self, NM(1490), SITE(93266)); ({ const Value t137070[] = {made(SHAPE(1623), {door4_63846, time_63836, Value(side7_63845), Value((a2_63848 / 3.6)), Value(a2_63848), Value(double(i32((num(call(r_63843, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_63843, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t137069, NM(2), SITE(93267), t137070, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_63839)) {
(void)({ const Value t137071 = ({ 0.0; undefined; }); set(self, NM(3012), t137071, SITE(93268)); t137071; });
}
}
for (Walk t137072(get(self, NM(1490), SITE(93269))); t137072.next();) { Value e_63849 = t137072.now();
{
double v_63850 = 3.6; Value X_63851 = ({ Value t137075 = get(e_63849, NM(78), SITE(93270)); add(t137075, Value(({ Value t137074 = get(e_63849, NM(123), SITE(93271)); (num(t137074) * Jmax(0.0, ({ Value t137073 = get(e_63849, NM(134), SITE(93272)); (num(t137073) - (v_63850 * (num(time_63836) - num(get(e_63849, NM(1178), SITE(93273)))))); }))); }))); });
double left_63852 = ({ Value t137076 = get(e_63849, NM(566), SITE(93274)); (num(t137076) - (num(time_63836) - num(get(e_63849, NM(1178), SITE(93275))))); });
if ((left_63852 <= 0.0)) {
continue;
}
(void)({ const Value t137077 = out10_63834; ({ const Value t137078[] = {listed({get(e_63849, NM(146), SITE(93276)), Value(function(w10134, "", 0, {K_63833, Value(left_63852), X_63851, e_63849, time_63836, here3_63835, self}, 2))})}; invoke(t137077, NM(2), SITE(93277), t137078, uint32_t(1)); }); });
}
}
return undefined;
}
// function 54339
Value w10235(const Call& c) { (void)c;   const Value q2_64940 = c.fn->held_()[0];  const Value t139016 = listOf(c[0]); Value u_64941 = element(t139016, 0.0); Value v_64942 = element(t139016, 1.0); 
return ({ const Value t139017 = q2_64940; ({ const Value t139018[] = {u_64941, v_64942}; invoke(t139017, NM(45), SITE(94922), t139018, uint32_t(2)); }); });
}
// t 54342
Value w10236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64860 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text_64943 = c[0]; Value a2_64944 = c[1]; Value b_64945 = c[2]; Value size2_64946 = c[3]; Value col_64947 = c[4]; Value t139019 = c[5]; if (t139019.undef()) t139019 = TX(11); Value al_64948 = t139019; Value t139020 = c[6]; if (t139020.undef()) t139020 = Value(700.0); Value w_64949 = t139020; 
Value x_64950 = get(self, NM(7), SITE(94923)); double z_64951 = ({ double t139021 = (num(get(self, NM(87), SITE(94924))) * num(size2_64946)); (t139021 * num(get(_Pen_64860->v, NM(146), SITE(94925)))); });
if ((z_64951 < 2.2)) {
{
if ((z_64951 > 1.1)) {
{
double l_64952 = ((num(lengthOf(text_64943, SITE(94926))) * num(size2_64946)) * 0.4);
(void)({ const Value t139022 = self; ({ const Value t139023[] = {(equal(al_64948, TX(13)) ? a2_64944 : Value((equal(al_64948, TX(9)) ? (num(a2_64944) - l_64952) : (num(a2_64944) - (l_64952 / 2.0))))), add(b_64945, Value((num(size2_64946) * 0.18))), Value(l_64952), Value((num(size2_64946) * 0.3)), col_64947, Value(0.0)}; invoke(t139022, NM(165), SITE(94927), t139023, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t139024 = x_64950; invoke(t139024, NM(35), SITE(94928), nullptr, uint32_t(0)); });
(void)({ const Value t139025 = x_64950; ({ const Value t139026[] = {a2_64944, b_64945}; invoke(t139025, NM(207), SITE(94929), t139026, uint32_t(2)); }); });
(void)({ const Value t139027 = x_64950; ({ const Value t139028[] = {Value((num(size2_64946) / 20.0)), Value(((-num(size2_64946)) / 20.0))}; invoke(t139027, NM(182), SITE(94930), t139028, uint32_t(2)); }); });
(void)({ const Value t139029 = glue({w_64949, TX(7149)}); set(x_64950, NM(26), t139029, SITE(94931)); t139029; });
(void)({ const Value t139030 = al_64948; set(x_64950, NM(31), t139030, SITE(94932)); t139030; });
(void)({ const Value t139031 = col_64947; set(x_64950, NM(27), t139031, SITE(94933)); t139031; });
(void)({ const Value t139032 = x_64950; ({ const Value t139033[] = {text_64943, Value(0.0), Value(0.0)}; invoke(t139032, NM(33), SITE(94934), t139033, uint32_t(3)); }); });
(void)({ const Value t139034 = x_64950; invoke(t139034, NM(40), SITE(94935), nullptr, uint32_t(0)); });
return undefined;
}
// pizza 54760
Value w10277(const Call& c) { (void)c;     Value p_65100 = c[0]; Value t139497 = c[1]; if (t139497.undef()) t139497 = Value(object()); Value s2_65101 = t139497; 
(void)({ const Value t139498 = p_65100; ({ const Value t139499[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7209)}; invoke(t139498, NM(165), SITE(95187), t139499, uint32_t(5)); }); });
if (truthy(get(s2_65101, NM(404), SITE(95188)))) {
{
(void)({ const Value t139500 = p_65100; ({ const Value t139501[] = {Value(0.33), Value(0.036), Value(function(w10278, "", 1, {}, 2)), Value(1.92)}; invoke(t139500, NM(463), SITE(95189), t139501, uint32_t(4)); }); });
Value n3_65102 = ({ const Value t139502 = get(s2_65101, NM(12), SITE(95190)); !t139502.none() ? t139502 : Value(3.0); });
{ double i_65104 = 0.0;
for (; less(Value(i_65104), n3_65102, 0); (i_65104 = (i_65104 + 1.0))) {
{
(void)({ const Value t139504 = p_65100; ({ const Value t139505[] = {listed({listed({Value((0.03 + (i_65104 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_65104 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_65104 * 0.09))), Value(0.055)})}), TX(7210)}; invoke(t139504, NM(259), SITE(95191), t139505, uint32_t(2)); }); });
(void)({ const Value t139506 = p_65100; ({ const Value t139507[] = {Value((0.075 + (i_65104 * 0.09))), Value(0.046), Value(0.007), TX(7211), Value(0.0)}; invoke(t139506, NM(150), SITE(95192), t139507, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t139508 = p_65100; ({ const Value t139509[] = {TX(7212), Value(0.165), Value(0.008), Value(0.026), TX(3768)}; invoke(t139508, NM(160), SITE(95193), t139509, uint32_t(5)); }); });
}
return undefined;
}
// drainer 55006
Value w10314(const Call& c) { (void)c;     Value p_65226 = c[0]; Value t_65227 = c[1]; 
(void)({ const Value t139909 = p_65226; ({ const Value t139910[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t139909, NM(346), SITE(95421), t139910, uint32_t(3)); }); });
for (Walk t139911(listed({Value((-1.0)), Value(1.0)})); t139911.next();) { Value d_65228 = t139911.now();
(void)({ const Value t139912 = p_65226; ({ const Value t139913[] = {Value((num(d_65228) * 0.24)), Value(0.04), Value(0.04), TX(552)}; invoke(t139912, NM(150), SITE(95422), t139913, uint32_t(4)); }); });
}
(void)({ const Value t139914 = p_65226; ({ const Value t139915[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t139916 = p_65226; ({ const Value t139917[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7312)}), listed({Value(0.4), TX(7190)}), listed({Value(1.0), TX(7313)})}; invoke(t139916, NM(271), SITE(95423), t139917, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t139914, NM(165), SITE(95424), t139915, uint32_t(7)); }); });
(void)({ const Value t139918 = p_65226; ({ const Value t139919[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4388)}; invoke(t139918, NM(165), SITE(95425), t139919, uint32_t(5)); }); });
(void)({ const Value t139920 = p_65226; ({ const Value t139921[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1740)}; invoke(t139920, NM(259), SITE(95426), t139921, uint32_t(2)); }); });
return undefined;
}
// brick 55026
Value w10318(const Call& c) { (void)c;     Value p_65233 = c[0]; Value t139939 = c[1]; if (t139939.undef()) t139939 = TX(3862); Value c2_65234 = t139939; 
(void)({ const Value t139940 = p_65233; ({ const Value t139941[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_65234}; invoke(t139940, NM(165), SITE(95435), t139941, uint32_t(5)); }); });
(void)({ const Value t139942 = p_65233; ({ const Value t139943[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5512), Value(0.008)}; invoke(t139942, NM(210), SITE(95436), t139943, uint32_t(3)); }); });
return undefined;
}
// step 57188
Value w10452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_65779 = c[0]; Value s2_65780 = c[1]; Value time_65781 = c[2]; 
double dt_65782 = (num(time_65781) - num(get(self, NM(160), SITE(96013))));
if ((((dt_65782 < 0.0) || (dt_65782 > 2.0)) || (std::fabs((num(s2_65780) - num(get(self, NM(78), SITE(96014))))) > 200.0))) {
(void)({ const Value t140916 = bore2_65779; set(self, NM(134), t140916, SITE(96015)); t140916; });
}
(void)({ const Value t140917 = time_65781; set(self, NM(160), t140917, SITE(96016)); t140917; });
(void)({ const Value t140918 = s2_65780; set(self, NM(78), t140918, SITE(96017)); t140918; });
(void)({ const Value t140919 = self; const Value t140921 = get(t140919, NM(134), SITE(96018)); const Value t140922 = add(t140921, Value(({ double t140923 = (num(bore2_65779) - num(get(self, NM(134), SITE(96019)))); (t140923 * (1.0 - std::exp(((-dt_65782) / (less(bore2_65779, get(self, NM(134), SITE(96020)), 0) ? 0.26 : 0.3))))); }))); set(t140919, NM(134), t140922, SITE(96021)); t140922; });
return Value((num(get(self, NM(134), SITE(96022))) - num(bore2_65779)));
}
// function 58227
Value w10538(const Call& c) { (void)c;   const Value w_66294 = c.fn->held_()[0];  Value a3_66301 = c[0]; Value b_66302 = c[1]; 
return ({ const Value t142042 = get(w_66294, NM(1433), SITE(96746)); ({ const Value t142043[] = {a3_66301, b_66302}; invoke(t142042, NM(2805), SITE(96747), t142043, uint32_t(2)); }); });
}
// liftstation 63629
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_66807 = c[0]; Value i_66808 = c[1]; Value T5_66809 = c[2]; 
double dir_66810 = (less(({ const Value t143402 = T5_66809; ({ const Value t143403[] = {Value(1.0)}; invoke(t143402, NM(165), SITE(97514), t143403, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P16_66811 = f140(K_66807, T5_66809, made(SHAPE(1329), {Value(1.0), Value(dir_66810)})); const Value t143404 = K_66807; needObject(t143404); Value c2_66812 = get(t143404, NM(167), SITE(97515)); Value css12_66813 = get(t143404, NM(268), SITE(97516));
Value s0_66814 = ({ Value t143409 = get(i_66808, NM(78), SITE(97517)); add(t143409, Value(({ double t143408 = ({ Value t143407 = get(T5_66809, NM(122), SITE(97518)); (num(t143407) - num(({ const Value t143405 = K_66807; ({ const Value t143406[] = {get(i_66808, NM(78), SITE(97519)), get(i_66808, NM(146), SITE(97520))}; invoke(t143405, NM(328), SITE(97521), t143406, uint32_t(2)); }); }))); }); (t143408 / num(get(T5_66809, NM(270), SITE(97522)))); }))); }); double z1_66815 = Jmax(1200.0, (num(get(i_66808, NM(146), SITE(97523))) * 5.0)); double N8_66817 = 8.0; Value M7_66818 = ({ const Value t143410 = global(NM(181), SITE(97524)); ({ const Value t143411[] = {made(SHAPE(12), {Value((N8_66817 + 1.0))}), Value(function(w10602, "", 2, {Value(N8_66817), i_66808, Value(z1_66815), K_66807, s0_66814, Value(dir_66810)}, 2))}; invoke(t143410, NM(139), SITE(97525), t143411, uint32_t(2)); }); });
double top3_66819 = 1000000000.0;
for (Walk t143412(M7_66818); t143412.next();) { Value q2_66828 = t143412.now();
{
(void)(top3_66819 = ({ double t143413 = top3_66819; Jmin(t143413, num(get(q2_66828, NM(8), SITE(97526)))); }));
(void)({ const double t143414 = top3_66819; set(q2_66828, NM(215), Value(t143414), SITE(97527)); t143414; });
(void)({ const double t143415 = (equal(q2_66828, element(M7_66818, 0.0)) ? 9.8 : 13.0); set(q2_66828, NM(209), Value(t143415), SITE(97528)); t143415; });
(void)({ const double t143416 = (equal(q2_66828, element(M7_66818, 0.0)) ? 1.4 : 2.6); set(q2_66828, NM(4), Value(t143416), SITE(97529)); t143416; });
}
}

{
Value q2_66836 = element(M7_66818, N8_66817); double w_66837 = (9.0 * num(get(q2_66836, NM(270), SITE(97530)))); double h4_66838 = (5.0 * num(get(q2_66836, NM(270), SITE(97531))));
(void)({ const Value t143419 = ({ const Value t143417 = T5_66809; ({ const Value t143418[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t143417, NM(275), SITE(97532), t143418, uint32_t(1)); }); }); set(c2_66812, NM(27), t143419, SITE(97533)); t143419; });
(void)({ const Value t143420 = c2_66812; ({ const Value t143421[] = {Value((num(get(q2_66836, NM(7), SITE(97534))) - w_66837)), Value((num(get(q2_66836, NM(215), SITE(97535))) - h4_66838)), Value((2.0 * w_66837)), Value(h4_66838)}; invoke(t143420, NM(46), SITE(97536), t143421, uint32_t(4)); }); });
(void)({ const Value t143424 = ({ const Value t143422 = T5_66809; ({ const Value t143423[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t143422, NM(275), SITE(97537), t143423, uint32_t(1)); }); }); set(c2_66812, NM(27), t143424, SITE(97538)); t143424; });
(void)({ const Value t143425 = c2_66812; ({ const Value t143426[] = {Value((num(get(q2_66836, NM(7), SITE(97539))) - (w_66837 * 1.1))), Value((num(get(q2_66836, NM(215), SITE(97540))) - (h4_66838 * 1.5))), Value((2.2 * w_66837)), Value((h4_66838 * 0.55))}; invoke(t143425, NM(46), SITE(97541), t143426, uint32_t(4)); }); });
}
{ double e_66839 = (N8_66817 - 1.0);
for (; (e_66839 >= 0.0); (e_66839 = (e_66839 - 1.0))) {
{
Value q2_66840 = element(M7_66818, (e_66839 + 1.0));
if (((e_66839 + 1.0) < N8_66817)) {
{
(void)({ const Value t143428 = f10603(q2_66840, css12_66813, K_66807); set(c2_66812, NM(185), t143428, SITE(97542)); t143428; });
(void)({ const double t143429 = Jmax(0.8, (0.55 * num(get(q2_66840, NM(270), SITE(97543))))); set(c2_66812, NM(189), Value(t143429), SITE(97544)); t143429; });
(void)({ const Value t143430 = c2_66812; invoke(t143430, NM(186), SITE(97545), nullptr, uint32_t(0)); });
(void)({ const Value t143431 = c2_66812; ({ const Value t143432[] = {get(q2_66840, NM(7), SITE(97546)), get(q2_66840, NM(215), SITE(97547))}; invoke(t143431, NM(193), SITE(97548), t143432, uint32_t(2)); }); });
(void)({ const Value t143433 = c2_66812; ({ const Value t143434[] = {get(q2_66840, NM(7), SITE(97549)), Value(({ Value t143436 = get(q2_66840, NM(8), SITE(97550)); (num(t143436) - ({ Value t143435 = get(q2_66840, NM(209), SITE(97551)); (num(t143435) * num(get(q2_66840, NM(270), SITE(97552)))); })); }))}; invoke(t143433, NM(192), SITE(97553), t143434, uint32_t(2)); }); });
(void)({ const Value t143437 = c2_66812; ({ const Value t143438[] = {Value(({ Value t143440 = get(q2_66840, NM(7), SITE(97554)); (num(t143440) - ({ Value t143439 = get(q2_66840, NM(4), SITE(97555)); (num(t143439) * num(get(q2_66840, NM(270), SITE(97556)))); })); })), Value(({ Value t143442 = get(q2_66840, NM(8), SITE(97557)); (num(t143442) - ({ Value t143441 = get(q2_66840, NM(209), SITE(97558)); (num(t143441) * num(get(q2_66840, NM(270), SITE(97559)))); })); }))}; invoke(t143437, NM(193), SITE(97560), t143438, uint32_t(2)); }); });
(void)({ const Value t143443 = c2_66812; ({ const Value t143444[] = {({ Value t143446 = get(q2_66840, NM(7), SITE(97561)); add(t143446, Value(({ Value t143445 = get(q2_66840, NM(4), SITE(97562)); (num(t143445) * num(get(q2_66840, NM(270), SITE(97563)))); }))); }), Value(({ Value t143448 = get(q2_66840, NM(8), SITE(97564)); (num(t143448) - ({ Value t143447 = get(q2_66840, NM(209), SITE(97565)); (num(t143447) * num(get(q2_66840, NM(270), SITE(97566)))); })); }))}; invoke(t143443, NM(192), SITE(97567), t143444, uint32_t(2)); }); });
(void)({ const Value t143449 = c2_66812; invoke(t143449, NM(190), SITE(97568), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143450 = f10603(element(M7_66818, e_66839), css12_66813, K_66807); set(c2_66812, NM(185), t143450, SITE(97569)); t143450; });
(void)({ const double t143451 = Jmax(0.6, (0.1 * num(get(element(M7_66818, e_66839), NM(270), SITE(97570))))); set(c2_66812, NM(189), Value(t143451), SITE(97571)); t143451; });
(void)({ const Value t143452 = c2_66812; invoke(t143452, NM(186), SITE(97572), nullptr, uint32_t(0)); });
for (Walk t143453(listed({Value((-1.0)), Value(1.0)})); t143453.next();) { Value o_66841 = t143453.now();
{ double g_66842 = 0.0;
for (; (g_66842 <= 8.0); (g_66842 = (g_66842 + 1.0))) {
(void)({ const Value t143455 = c2_66812; const Value t143456 = element(t143455, (truthy(g_66842) ? TX(134) : TX(135))); ({ Arr* t143457 = array(1); spread(t143457, ({ double t143458 = e_66839; f10604(t143458, (g_66842 / 8.0), o_66841, M7_66818); })); const Value t143457r = call(t143456, t143455, t143457->a, uint32_t(t143457->n)); keep(t143457); t143457r; }); });
} }
}
(void)({ const Value t143459 = c2_66812; invoke(t143459, NM(190), SITE(97573), nullptr, uint32_t(0)); });
if ((less(get(K_66807, NM(140), SITE(97574)), Value(8.0), 1) && less(get(K_66807, NM(140), SITE(97575)), Value(22.0), 0))) {
for (Walk t143460(listed({Value((-1.0)), Value(1.0)})); t143460.next();) { Value o_66843 = t143460.now();
{ double j_66844 = 1.0;
for (; (j_66844 >= 0.0); (j_66844 = (j_66844 - 1.0))) {
{
double v_66845 = Jmod((Jmod(({ double t143462 = ((num(o_66843) * num(get(K_66807, NM(161), SITE(97576)))) / 14.0); (t143462 + (j_66844 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t143463 = listOf(f10604(e_66839, v_66845, o_66843, M7_66818)); Value x_66846 = element(t143463, 0.0); Value y_66847 = element(t143463, 1.0); Value m3_66848 = ({ const Value t143464[] = {get(element(M7_66818, e_66839), NM(270), SITE(97577)), get(element(M7_66818, (e_66839 + 1.0)), NM(270), SITE(97578)), Value(v_66845)}; call(G.mix3_257, undefined, t143464, uint32_t(3)); });
if (less(m3_66848, Value(0.12), 0)) {
continue;
}
(void)({ const Value t143465 = get(P16_66811, NM(274), SITE(97579)); set(c2_66812, NM(185), t143465, SITE(97580)); t143465; });
(void)({ const double t143466 = Jmax(0.6, (0.1 * num(m3_66848))); set(c2_66812, NM(189), Value(t143466), SITE(97581)); t143466; });
(void)({ const Value t143467 = c2_66812; invoke(t143467, NM(186), SITE(97582), nullptr, uint32_t(0)); });
(void)({ const Value t143468 = c2_66812; ({ const Value t143469[] = {x_66846, y_66847}; invoke(t143468, NM(193), SITE(97583), t143469, uint32_t(2)); }); });
(void)({ const Value t143470 = c2_66812; ({ const Value t143471[] = {x_66846, add(y_66847, Value((1.5 * num(m3_66848))))}; invoke(t143470, NM(192), SITE(97584), t143471, uint32_t(2)); }); });
(void)({ const Value t143472 = c2_66812; invoke(t143472, NM(190), SITE(97585), nullptr, uint32_t(0)); });
(void)({ const Value t143475 = ({ const Value t143473 = T5_66809; ({ const Value t143474[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t143473, NM(275), SITE(97586), t143474, uint32_t(1)); }); }); set(c2_66812, NM(27), t143475, SITE(97587)); t143475; });
(void)({ const Value t143476 = c2_66812; ({ const Value t143477[] = {Value((num(x_66846) - (1.1 * num(m3_66848)))), add(y_66847, Value((1.5 * num(m3_66848)))), Value((2.2 * num(m3_66848))), Value((2.3 * num(m3_66848)))}; invoke(t143476, NM(46), SITE(97588), t143477, uint32_t(4)); }); });
(void)({ const Value t143485 = ({ const Value t143478[] = {({ const Value t143479 = K_66807; ({ const Value t143480[] = {({ const Value t143481 = get(K_66807, NM(198), SITE(97589)); ({ const Value t143482[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t143481, NM(302), SITE(97590), t143482, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t143483 = get(K_66807, NM(198), SITE(97591)); ({ const Value t143484[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t143483, NM(81), SITE(97592), t143484, uint32_t(4)); }); }))))}; invoke(t143479, NM(269), SITE(97593), t143480, uint32_t(3)); }); })}; call(css12_66813, undefined, t143478, uint32_t(1)); }); set(c2_66812, NM(27), t143485, SITE(97594)); t143485; });
(void)({ const Value t143486 = c2_66812; ({ const Value t143487[] = {Value((num(x_66846) - (0.9 * num(m3_66848)))), add(y_66847, Value((1.8 * num(m3_66848)))), Value((1.8 * num(m3_66848))), Value((0.9 * num(m3_66848)))}; invoke(t143486, NM(46), SITE(97595), t143487, uint32_t(4)); }); });
if (less(m3_66848, Value(1.2), 1)) {
{
(void)({ const Value t143488 = get(T5_66809, NM(49), SITE(97596)); set(c2_66812, NM(185), t143488, SITE(97597)); t143488; });
(void)({ const double t143489 = 0.7; set(c2_66812, NM(189), Value(t143489), SITE(97598)); t143489; });
(void)({ const Value t143490 = c2_66812; ({ const Value t143491[] = {Value((num(x_66846) - (1.1 * num(m3_66848)))), add(y_66847, Value((1.5 * num(m3_66848)))), Value((2.2 * num(m3_66848))), Value((2.3 * num(m3_66848)))}; invoke(t143490, NM(394), SITE(97599), t143491, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t143492 = P16_66811; ({ const Value t143493[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t143492, NM(280), SITE(97600), t143493, uint32_t(2)); }); });
(void)({ const Value t143494 = P16_66811; ({ const Value t143495[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t143496 = K_66807; ({ const Value t143497[] = {({ const Value t143498 = K_66807; ({ const Value t143499[] = {({ const Value t143500 = get(K_66807, NM(198), SITE(97601)); ({ const Value t143501[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t143500, NM(302), SITE(97602), t143501, uint32_t(1)); }); }), G.WARM4_479, Value((0.5 * num(({ const Value t143502 = get(K_66807, NM(198), SITE(97603)); ({ const Value t143503[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t143502, NM(81), SITE(97604), t143503, uint32_t(4)); }); }))))}; invoke(t143498, NM(269), SITE(97605), t143499, uint32_t(3)); }); })}; invoke(t143496, NM(268), SITE(97606), t143497, uint32_t(1)); }); })}; invoke(t143494, NM(280), SITE(97607), t143495, uint32_t(2)); }); });
(void)({ const Value t143504 = P16_66811; ({ const Value t143505[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_66808, NM(144), SITE(97608)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143504, NM(289), SITE(97609), t143505, uint32_t(10)); }); });
(void)({ const Value t143506 = P16_66811; ({ const Value t143507[] = {TX(7413), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t143506, NM(39), SITE(97610), t143507, uint32_t(5)); }); });
return undefined;
}
// apres 64117
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_67105 = c[0]; Value i_67106 = c[1]; Value T5_67107 = c[2]; 
Value P16_67108 = f140(K_67105, T5_67107, undefined); Value sd_67109 = get(i_67106, NM(144), SITE(98068));
(void)({ Value t144224 = ({ const Value t144220 = P16_67108; ({ const Value t144221[] = {Value((-19.0))}; invoke(t144220, NM(122), SITE(98069), t144221, uint32_t(1)); }); }); Value t144225 = ({ const Value t144222 = P16_67108; ({ const Value t144223[] = {Value(0.0)}; invoke(t144222, NM(276), SITE(98070), t144223, uint32_t(1)); }); }); Value t144226 = get(P16_67108, NM(270), SITE(98071)); f251(K_67105, t144224, t144225, t144226, made(SHAPE(446), {Value(15.0), Value(1.0), sd_67109, Value(true)})); });
(void)({ const Value t144227 = P16_67108; ({ const Value t144228[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t144227, NM(84), SITE(98072), t144228, uint32_t(5)); }); });
(void)({ const Value t144229 = P16_67108; ({ const Value t144230[] = {(truthy(({ const Value t144231[] = {K_67105}; call(G.snowy_2077, undefined, t144231, uint32_t(1)); })) ? TX(7416) : TX(7417)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t144229, NM(39), SITE(98073), t144230, uint32_t(5)); }); });
(void)({ const Value t144232 = P16_67108; ({ const Value t144233[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t144232, NM(84), SITE(98074), t144233, uint32_t(5)); }); });
(void)({ const Value t144234 = P16_67108; ({ const Value t144235[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED9_2071}; invoke(t144234, NM(280), SITE(98075), t144235, uint32_t(2)); }); });
(void)({ const Value t144236 = P16_67108; ({ const Value t144237[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P16_67108, NM(274), SITE(98076)), Value(1.0)}; invoke(t144236, NM(281), SITE(98077), t144237, uint32_t(3)); }); });
(void)({ const Value t144238 = P16_67108; ({ const Value t144239[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t144238, NM(281), SITE(98078), t144239, uint32_t(3)); }); });
(void)({ const Value t144240 = P16_67108; ({ const Value t144241[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t144240, NM(84), SITE(98079), t144241, uint32_t(5)); }); });
(void)({ const Value t144242 = P16_67108; ({ const Value t144243[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t144242, NM(84), SITE(98080), t144243, uint32_t(5)); }); });
{ double e_67110 = 0.0;
for (; (e_67110 <= 12.0); (e_67110 = (e_67110 + 1.0))) {
(void)({ const Value t144245 = P16_67108; ({ const Value t144246[] = {Value((1.8 + (e_67110 * 1.2))), Value(2.45), Value(2.0), ({ Value t144247 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t144247, Jmod(e_67110, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t144245, NM(292), SITE(98081), t144246, uint32_t(6)); }); });
} }
(void)({ const Value t144248 = P16_67108; ({ const Value t144249[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_479, Value(0.42), Value(0.3)}; invoke(t144248, NM(294), SITE(98082), t144249, uint32_t(6)); }); });
(void)({ const Value t144250 = P16_67108; ({ const Value t144251[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_479, Value(0.3), Value(0.3)}; invoke(t144250, NM(294), SITE(98083), t144251, uint32_t(6)); }); });
if ((less(get(get(K_67105, NM(158), SITE(98084)), NM(141), SITE(98085)), Value(0.5), 0) && less(get(K_67105, NM(140), SITE(98086)), Value(9.5), 1))) {
{
double busy3_67111 = (truthy(({ const Value t144252[] = {K_67105}; call(G.snowy_2077, undefined, t144252, uint32_t(1)); })) ? ((less(get(K_67105, NM(140), SITE(98087)), Value(14.5), 1) && less(get(K_67105, NM(140), SITE(98088)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_67112 = 0.0;
for (; (e_67112 < busy3_67111); (e_67112 = (e_67112 + 1.0))) {
(void)({ const Value t144254 = K_67105; ({ const Value t144255[] = {Value(({ double t144258 = ({ double t144256 = (num(get(i_67106, NM(78), SITE(98089))) - 2.0); (t144256 + (e_67112 * 1.45)); }); (t144258 + (0.5 * num(({ const Value t144257[] = {sd_67109, Value(e_67112)}; call(G.hash_260, undefined, t144257, uint32_t(2)); })))); })), Value(({ double t144259 = (num(get(i_67106, NM(146), SITE(98090))) - 1.4); (t144259 - (Jmod(e_67112, 3.0) * 0.7)); })), ({ Obj* t144260 = object(7); copyInto(t144260, ({ const Value t144261 = K_67105; ({ const Value t144262[] = {Value(double(i32(num(add(sd_67109, Value((e_67112 * 5.0))))) & i32(4095.0)))}; invoke(t144261, NM(384), SITE(98091), t144262, uint32_t(1)); }); })); t144260->put(NM(152), Value((truthy(double(i32(e_67112) & i32(1.0))) ? 1.0 : (-1.0)))); t144260->put(NM(151), (truthy(({ const Value t144265 = ({ const Value t144263[] = {K_67105}; call(G.snowy_2077, undefined, t144263, uint32_t(1)); }); !truthy(t144265) ? t144265 : Value((std::sin(({ double t144264 = (num(get(K_67105, NM(161), SITE(98092))) * 3.4); (t144264 + (e_67112 * 1.7)); })) > 0.55)); })) ? TX(1308) : ((Jmod(e_67112, 4.0) == 2.0) ? TX(1214) : TX(88)))); t144260->put(NM(722), TX(1392)); t144260->put(NM(58), (truthy(double(i32(e_67112) & i32(1.0))) ? TX(966) : ({ 0.0; undefined; }))); t144260->put(NM(113), Value((truthy(({ const Value t144266[] = {K_67105}; call(G.snowy_2077, undefined, t144266, uint32_t(1)); })) ? 3.0 : 0.0))); t144260->put(NM(114), ({ Value t144267 = G.CAPS_2073; element(t144267, Jmod(e_67112, 6.0)); })); Value{t144260}; })}; invoke(t144254, NM(164), SITE(98093), t144255, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t144268[] = {K_67105}; call(G.snowy_2077, undefined, t144268, uint32_t(1)); }))) {
(void)({ const Value t144269 = P16_67108; ({ const Value t144270[] = {({ const Value t144271 = global(NM(181), SITE(98094)); ({ const Value t144272[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w10659, "", 2, {}, 2))}; invoke(t144271, NM(139), SITE(98095), t144272, uint32_t(2)); }); }), ({ Value t144273 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t144273, double(i32(num(sd_67109)) & i32(1.0))); }), Value(1.1)}; invoke(t144269, NM(281), SITE(98096), t144270, uint32_t(3)); }); });
}
return undefined;
}
// swisslake 64199
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67143 = c[0]; Value X_67144 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t144336[] = {sd_67143, Value(1422.0), Value((num(X_67144) / 3000.0))}; call(G.noise_261, undefined, t144336, uint32_t(3)); })))));
}
// function 64255
Value w10683(const Call& c) { (void)c;   const Value K_67208 = c.fn->held_()[0]; const Value mat5_67214 = c.fn->held_()[1]; const Value css12_67210 = c.fn->held_()[2]; const Value mixc17_67211 = c.fn->held_()[3]; const Value z_67209 = c.fn->held_()[4]; const Value L3_67212 = c.fn->held_()[5]; const double dark5_67213 = num(c.fn->held_()[6]);  Value q2_67217 = c[0]; 
return (less(get(K_67208, NM(363), SITE(98160)), Value(0.3), 1) ? f10682(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_67210, mixc17_67211, K_67208, z_67209, L3_67212, dark5_67213) : ({ const Value t144412[] = {({ const Value t144413[] = {({ const Value t144414 = K_67208; ({ const Value t144415[] = {z_67209, ({ const Value t144416 = L3_67212; ({ const Value t144417[] = {q2_67217}; invoke(t144416, NM(410), SITE(98157), t144417, uint32_t(1)); }); })}; invoke(t144414, NM(318), SITE(98158), t144415, uint32_t(2)); }); }), get(L3_67212, NM(79), SITE(98159)), Value(dark5_67213)}; call(mixc17_67211, undefined, t144413, uint32_t(3)); })}; call(css12_67210, undefined, t144412, uint32_t(1)); }));
}
// has 64374
Value w10706(const Call& c) { (void)c;     Value R5_67325 = c[0]; 
return get(R5_67325, NM(3062), SITE(98296));
}
// verse 67164
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value K_68571 = c[0]; Value q2_68572 = c[1]; Value T5_68573 = c[2]; 
Value l_68574 = ({ Value t147843 = G.VERSE_2228; element(t147843, ({ Value t147842 = get(q2_68572, NM(148), SITE(100318)); Jmod(num(t147842), num(lengthOf(G.VERSE_2228, SITE(100319)))); })); }); double dir_68575 = 1.0;
{ double j_68576 = 0.0;
for (; (j_68576 < 5.0); (j_68576 = (j_68576 + 1.0))) {
{
Value X_68577 = ({ Value t147845 = get(q2_68572, NM(78), SITE(100320)); add(t147845, Value(((dir_68575 * j_68576) * 17.0))); }); const Value t147848 = listOf(({ const Value t147846 = T5_68573; ({ const Value t147847[] = {X_68577}; invoke(t147846, NM(54), SITE(100321), t147847, uint32_t(1)); }); })); Value x_68578 = element(t147848, 0.0); Value y_68579 = element(t147848, 1.0); Value P16_68580 = ({ const Value t147849[] = {K_68571, x_68578, y_68579, get(T5_68573, NM(270), SITE(100322)), get(T5_68573, NM(274), SITE(100323))}; call(G.pen4_2184, undefined, t147849, uint32_t(5)); }); double w_68581 = Jmax(1.5, (num(lengthOf(element(l_68574, j_68576), SITE(100324))) * 0.22));
if ((less(x_68578, Value((num(get(get(K_68571, NM(84), SITE(100325)), NM(7), SITE(100326))) - 60.0)), 0) || less(x_68578, add(get(K_68571, NM(332), SITE(100327)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t147850[] = {K_68571, P16_68580, Value(0.0), Value(1.6)}; call(G.post_2227, undefined, t147850, uint32_t(4)); });
(void)({ const Value t147851 = P16_68580; ({ const Value t147852[] = {Value(((-w_68581) / 2.0)), Value(1.4), Value(w_68581), Value(0.56), ({ const Value t147853 = T5_68573; ({ const Value t147854[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t147853, NM(188), SITE(100328), t147854, uint32_t(1)); }); })}; invoke(t147851, NM(84), SITE(100329), t147852, uint32_t(5)); }); });
(void)({ const Value t147855 = P16_68580; ({ const Value t147856[] = {element(l_68574, j_68576), Value(0.0), Value(1.57), Value(0.36), ({ const Value t147857 = K_68571; ({ const Value t147858[] = {G.WHITE10_2177, Value((0.5 + (0.45 * num(get(get(K_68571, NM(198), SITE(100330)), NM(298), SITE(100331))))))}; invoke(t147857, NM(268), SITE(100332), t147858, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t147855, NM(39), SITE(100333), t147856, uint32_t(7)); }); });
}
} }
return undefined;
}
// hitch 67174
Value w10969(const Call& c) { (void)c;      
return undefined;
}
// function 69523
Value w11143(const Call& c) { (void)c;   const Value R5_69285 = c.fn->held_()[0];  Value p_69290 = c[0]; 
return ({ Arr* t149150 = array(1); spread(t149150, p_69290); const Value t149150r = call(R5_69285, undefined, t149150->a, uint32_t(t149150->n)); keep(t149150); t149150r; });
}
// function 70057
Value w11193(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69628 = c.fn->held_()[0]; const Value T5_69630 = c.fn->held_()[1]; const Value i_69629 = c.fn->held_()[2];   
Value P16_69631 = ({ const Value t150091[] = {K_69628, T5_69630}; call(G.kit3_2336, undefined, t150091, uint32_t(2)); }); Value Q6_69632 = ({ const Value t150092[] = {K_69628, get(T5_69630, NM(122), SITE(101634)), get(T5_69630, NM(8), SITE(101635)), get(T5_69630, NM(270), SITE(101636)), get(T5_69630, NM(49), SITE(101637))}; call(G.pen4_2184, undefined, t150092, uint32_t(5)); }); Value C6_69633 = ({ Value t150094 = G.NEON2_2181; element(t150094, ({ Value t150093 = listed({TX(2159), TX(2081), TX(2157)}); element(t150093, Jmod(num(get(i_69629, NM(144), SITE(101638))), 3.0)); })); }); Value q2_69634 = ({ Value t150095 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t150095, Jmod(num(get(i_69629, NM(144), SITE(101639))), 3.0)); });
(void)({ const Value t150096 = P16_69631; ({ const Value t150097[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_69634}; invoke(t150096, NM(84), SITE(101640), t150097, uint32_t(5)); }); });
(void)({ const Value t150098 = P16_69631; ({ const Value t150099[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t150098, NM(84), SITE(101641), t150099, uint32_t(5)); }); });
(void)({ const Value t150100 = P16_69631; ({ const Value t150101[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_69634}; invoke(t150100, NM(84), SITE(101642), t150101, uint32_t(5)); }); });
(void)({ const Value t150102 = P16_69631; ({ const Value t150103[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t150102, NM(286), SITE(101643), t150103, uint32_t(5)); }); });
(void)({ const Value t150104 = P16_69631; ({ const Value t150105[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_69629, NM(144), SITE(101644))}; invoke(t150104, NM(289), SITE(101645), t150105, uint32_t(9)); }); });
(void)({ const Value t150106 = P16_69631; ({ const Value t150107[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t150106, NM(84), SITE(101646), t150107, uint32_t(5)); }); });
(void)({ const Value t150108 = P16_69631; ({ const Value t150109[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t150108, NM(84), SITE(101647), t150109, uint32_t(5)); }); });
(void)({ const Value t150110[] = {K_69628, Q6_69632, ({ Value t150111 = listed({TX(7943), TX(7944), TX(7945)}); element(t150111, Jmod(num(get(i_69629, NM(144), SITE(101648))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C6_69633, Value(1.0)}; call(G.neonText_2187, undefined, t150110, uint32_t(8)); });
(void)({ const Value t150112 = P16_69631; ({ const Value t150113[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t150114 = K_69628; ({ const Value t150115[] = {({ const Value t150116 = K_69628; ({ const Value t150117[] = {({ const Value t150118 = get(K_69628, NM(198), SITE(101649)); ({ const Value t150119[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t150118, NM(302), SITE(101650), t150119, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t150120 = get(K_69628, NM(198), SITE(101651)); ({ const Value t150121[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t150120, NM(81), SITE(101652), t150121, uint32_t(4)); }); }))))}; invoke(t150116, NM(269), SITE(101653), t150117, uint32_t(3)); }); })}; invoke(t150114, NM(268), SITE(101654), t150115, uint32_t(1)); }); })}; invoke(t150112, NM(84), SITE(101655), t150113, uint32_t(5)); }); });
{ double e_69635 = 0.0;
for (; (e_69635 < 12.0); (e_69635 = (e_69635 + 1.0))) {
(void)({ const Value t150123 = P16_69631; ({ const Value t150124[] = {Value(((-9.4) + (e_69635 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t150125 = (num(get(K_69628, NM(161), SITE(101656))) * 2.0); (t150125 - e_69635); })))))}; invoke(t150123, NM(292), SITE(101657), t150124, uint32_t(5)); }); });
} }
for (Walk t150126(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t150126.next();) { Value a2_69636 = t150126.now();
(void)({ const Value t150127[] = {P16_69631, a2_69636, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_69636)) & i32(15.0)))}; call(G.palm2_2062, undefined, t150127, uint32_t(5)); });
}
(void)({ const Value t150128 = P16_69631; ({ const Value t150129[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P16_69631, NM(274), SITE(101658))}; invoke(t150128, NM(84), SITE(101659), t150129, uint32_t(5)); }); });
(void)({ const Value t150130 = P16_69631; ({ const Value t150131[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P16_69631, NM(274), SITE(101660))}; invoke(t150130, NM(84), SITE(101661), t150131, uint32_t(5)); }); });
(void)({ const Value t150132 = P16_69631; ({ const Value t150133[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t150132, NM(84), SITE(101662), t150133, uint32_t(5)); }); });
(void)({ const Value t150134[] = {K_69628, Q6_69632, TX(7946), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2181, NM(1045), SITE(101663))}; call(G.neonText_2187, undefined, t150134, uint32_t(7)); });
(void)({ const Value t150135[] = {K_69628, Q6_69632, TX(7947), Value(47.2), Value(14.6), Value(2.4), C6_69633, ({ const Value t150136[] = {K_69628, get(i_69629, NM(144), SITE(101664))}; call(G.flick_2188, undefined, t150136, uint32_t(2)); })}; call(G.neonText_2187, undefined, t150135, uint32_t(8)); });
return undefined;
}
// function 70085
Value w11197(const Call& c) { (void)c;     Value a2_69643 = c[0]; 
return listed({listed({a2_69643, Value(0.0)}), listed({a2_69643, Value(12.0)})});
}
// runwayjets 70492
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value K_69868 = c[0]; Value i_69869 = c[1]; Value T5_69870 = c[2]; 
Value P16_69871 = ({ const Value t150830[] = {K_69868, T5_69870, made(SHAPE(850), {({ const Value t150831 = K_69868; ({ const Value t150832[] = {Value(1.1), get(T5_69870, NM(270), SITE(102105))}; invoke(t150831, NM(34), SITE(102106), t150832, uint32_t(2)); }); })})}; call(G.kit3_2336, undefined, t150830, uint32_t(3)); });
(void)({ const Value t150833 = P16_69871; ({ const Value t150834[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t150833, NM(84), SITE(102107), t150834, uint32_t(6)); }); });
{ double e_69873 = (-12.0);
for (; (e_69873 < 13.0); (e_69873 = (e_69873 + 1.0))) {
(void)({ const Value t150836 = P16_69871; ({ const Value t150837[] = {Value((e_69873 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_69873) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t150836, NM(292), SITE(102108), t150837, uint32_t(6)); }); });
} }
(void)({ const Value t150838 = P16_69871; ({ const Value t150839[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t150838, NM(84), SITE(102109), t150839, uint32_t(5)); }); });
(void)({ const Value t150840 = P16_69871; ({ const Value t150841[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_69869, NM(144), SITE(102110))}; invoke(t150840, NM(289), SITE(102111), t150841, uint32_t(9)); }); });
{ double e_69874 = 0.0;
for (; (e_69874 < 3.0); (e_69874 = (e_69874 + 1.0))) {
(void)({ const Value t150843[] = {P16_69871, Value((20.0 + (e_69874 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2351, undefined, t150843, uint32_t(4)); });
} }
if (!truthy(({ const Value t150844[] = {K_69868}; call(G.day6_2337, undefined, t150844, uint32_t(1)); }))) {
return undefined;
}
double t_69872 = Jmod(num(get(K_69868, NM(161), SITE(102112))), 34.0);
{ double e_69875 = 0.0;
for (; (e_69875 < 2.0); (e_69875 = (e_69875 + 1.0))) {
{
double u_69876 = (t_69872 - (e_69875 * 2.4));
if (((u_69876 < 0.0) || (u_69876 > 15.0))) {
continue;
}
double x_69877 = ((-230.0) + ((5.4 * u_69876) * u_69876)); double up6_69878 = Jmax(0.0, (x_69877 + 20.0)); double a2_69879 = (0.32 * num(({ const Value t150846[] = {Value(up6_69878), Value(0.0), Value(160.0)}; call(G.ease_259, undefined, t150846, uint32_t(3)); }))); double y_69880 = ((-0.4) + ((up6_69878 * up6_69878) * 0.00062)); double al_69881 = ({ Value t150849 = ({ const Value t150847[] = {Value(u_69876), Value(0.0), Value(0.7)}; call(G.ease_259, undefined, t150847, uint32_t(3)); }); (num(t150849) * (1.0 - num(({ const Value t150848[] = {Value(up6_69878), Value(520.0), Value(700.0)}; call(G.ease_259, undefined, t150848, uint32_t(3)); })))); });
if ((al_69881 < 0.02)) {
continue;
}
(void)({ const Value t150850 = get(K_69868, NM(167), SITE(102113)); const Value t150852 = get(t150850, NM(30), SITE(102114)); const double t150853 = (num(t150852) * al_69881); set(t150850, NM(30), Value(t150853), SITE(102115)); t150853; });
{ double q2_69882 = 7.0;
for (; (q2_69882 > 0.0); (q2_69882 = (q2_69882 - 1.0))) {
(void)({ Value t150862 = get(K_69868, NM(167), SITE(102116)); Value t150863 = ({ const Value t150855 = P16_69871; ({ const Value t150856[] = {Value(((x_69877 - 8.0) - (q2_69882 * 5.0)))}; invoke(t150855, NM(122), SITE(102117), t150856, uint32_t(1)); }); }); Value t150864 = ({ const Value t150857 = P16_69871; ({ const Value t150858[] = {Value(((y_69880 + 1.4) - ((a2_69879 * q2_69882) * 4.0)))}; invoke(t150857, NM(276), SITE(102118), t150858, uint32_t(1)); }); }); double t150865 = ({ double t150859 = (0.7 + (q2_69882 * 0.28)); (t150859 * num(get(P16_69871, NM(270), SITE(102119)))); }); Value t150866 = ({ const Value t150860 = K_69868; ({ const Value t150861[] = {get(get(K_69868, NM(198), SITE(102120)), NM(308), SITE(102121)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t150860, NM(269), SITE(102122), t150861, uint32_t(3)); }); }); double t150867 = (0.22 * (1.0 - (q2_69882 / 8.0))); f70(t150862, t150863, t150864, t150865, t150866, Value(t150867), Value(q2_69882)); });
} }
(void)({ const Value t150868[] = {P16_69871, Value(x_69877), Value(y_69880), Value(1.0), Value(a2_69879)}; call(G.fighter_2351, undefined, t150868, uint32_t(5)); });
(void)({ const Value t150869 = P16_69871; ({ const Value t150870[] = {Value((x_69877 - 9.0)), Value((y_69880 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t150869, NM(294), SITE(102123), t150870, uint32_t(5)); }); });
(void)({ const Value t150871 = P16_69871; ({ const Value t150872[] = {Value((x_69877 - (8.8 * std::cos(a2_69879)))), Value(((y_69880 + 1.5) - (8.8 * std::sin(a2_69879)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t150871, NM(267), SITE(102124), t150872, uint32_t(5)); }); });
(void)({ const Value t150873 = get(K_69868, NM(167), SITE(102125)); const Value t150875 = get(t150873, NM(30), SITE(102126)); const double t150876 = (num(t150875) / al_69881); set(t150873, NM(30), Value(t150876), SITE(102127)); t150876; });
}
} }
return undefined;
}
// snowy6 70948
Value w11279(const Call& c) { (void)c;     Value K_70153 = c[0]; 
return Value(less(get(K_70153, NM(363), SITE(102584)), Value(0.4), 1));
}
// table5 70989
Value w11290(const Call& c) { (void)c;     Value P16_70215 = c[0]; Value a2_70216 = c[1]; Value t151748 = c[2]; if (t151748.undef()) t151748 = Value(1.8); Value w_70217 = t151748; 
(void)({ const Value t151749 = P16_70215; ({ const Value t151750[] = {a2_70216, Value(0.7), w_70217, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t151749, NM(84), SITE(102665), t151750, uint32_t(5)); }); });
(void)({ const Value t151751 = P16_70215; ({ const Value t151752[] = {listed({listed({listed({add(a2_70216, Value(0.2)), Value(0.0)}), listed({add(a2_70216, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_70216, w_70217)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_70216, w_70217)) - 0.2)), Value(0.7)})})}), get(P16_70215, NM(274), SITE(102666)), Value(1.0)}; invoke(t151751, NM(281), SITE(102667), t151752, uint32_t(3)); }); });
return undefined;
}
// atRoad 72175
Value w11427(const Call& c) { (void)c;     Value K_70955 = c[0]; Value i_70956 = c[1]; Value T5_70957 = c[2]; 
return ({ Obj* t153583 = object(2); copyInto(t153583, T5_70957); t153583->put(NM(8), ({ const Value t153584 = K_70955; ({ const Value t153585[] = {({ const Value t153586 = get(K_70955, NM(157), SITE(103818)); ({ const Value t153587[] = {get(i_70956, NM(78), SITE(103819))}; invoke(t153586, NM(42), SITE(103820), t153587, uint32_t(1)); }); }), get(i_70956, NM(146), SITE(103821))}; invoke(t153584, NM(329), SITE(103822), t153585, uint32_t(2)); }); })); Value{t153583}; });
}
// function 72960
Value w11489(const Call& c) { (void)c;     Value R5_71395 = c[0]; 
return Value((truthy(({ const Value t154793 = get(R5_71395, NM(745), SITE(104561)); truthy(t154793) ? t154793 : get(R5_71395, NM(3095), SITE(104562)); })) ? 1.0 : 0.0));
}
// species 73365
Value w11504(const Call& c) { (void)c;     Value r_71434 = c[0]; 
return (less(r_71434, Value(0.4), 0) ? listed({TX(7891), Value(7.0), Value(12.0)}) : (less(r_71434, Value(0.7), 0) ? listed({TX(7712), Value(1.0), Value(2.0)}) : listed({TX(7713), Value(1.0), Value(2.0)})));
}
// leopard 74150
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value K_71944 = c[0]; Value q2_71945 = c[1]; Value T5_71946 = c[2]; 
Value P16_71947 = ({ const Value t155520[] = {K_71944, q2_71945, T5_71946}; call(G.straight2_2455, undefined, t155520, uint32_t(3)); }); Value wood4_71948 = ({ const Value t155521 = T5_71946; ({ const Value t155522[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t155521, NM(188), SITE(104857), t155522, uint32_t(1)); }); });
(void)({ const Value t155523 = P16_71947; ({ const Value t155524[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_71948, Value(Jmax(2.4, (0.3 * num(get(P16_71947, NM(270), SITE(104858))))))}; invoke(t155523, NM(281), SITE(104859), t155524, uint32_t(3)); }); });
(void)({ Value t155525 = get(q2_71945, NM(78), SITE(104860)); Value t155526 = add(get(q2_71945, NM(146), SITE(104861)), Value(0.5)); Value t155527 = get(q2_71945, NM(148), SITE(104862)); f2758(K_71944, TX(100), t155525, t155526, Value(6.6), t155527, Value(function(w11632, "", 1, {T5_71946}, 2)), undefined, undefined); });
(void)({ const Value t155528 = K_71944; ({ const Value t155529[] = {TX(8123), Value((num(get(q2_71945, NM(78), SITE(104863))) - 1.2)), get(q2_71945, NM(146), SITE(104864)), made(SHAPE(1796), {Value((-1.0)), ({ const Value t155530 = P16_71947; ({ const Value t155531[] = {Value(2.45)}; invoke(t155530, NM(276), SITE(104865), t155531, uint32_t(1)); }); }), Value((num(get(K_71944, NM(161), SITE(104866))) * 0.7))})}; invoke(t155528, NM(1090), SITE(104867), t155529, uint32_t(4)); }); });
return undefined;
}
// hens 74305
Value w11659(const Call& c) { (void)c;     Value K_72081 = c[0]; Value q2_72082 = c[1]; Value T5_72083 = c[2]; 
{ double j_72084 = 0.0;
for (; (j_72084 < 5.0); (j_72084 = (j_72084 + 1.0))) {
{
double t_72085 = ({ double t155907 = (num(get(K_72081, NM(161), SITE(105102))) * 0.35); (t155907 + (j_72084 * 1.7)); });
(void)({ const Value t155908 = K_72081; ({ const Value t155909[] = {TX(1377), add(({ Value t155910 = get(q2_72082, NM(78), SITE(105103)); add(t155910, Value((j_72084 * 0.9))); }), Value((std::sin(t_72085) * 0.7))), Value((num(({ Value t155911 = get(q2_72082, NM(146), SITE(105104)); add(t155911, Value((0.5 * Jmod(j_72084, 3.0)))); })) - 0.5)), made(SHAPE(1806), {Value(((std::cos(t_72085) > 0.0) ? 1.0 : (-1.0))), Value((t_72085 * 7.0)), Value(((std::sin(({ double t155912 = (num(get(K_72081, NM(161), SITE(105105))) * 2.0); (t155912 + (j_72084 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t155913 = listed({TX(8138), TX(8139), TX(8140)}); element(t155913, Jmod(j_72084, 3.0)); })})}; invoke(t155908, NM(1090), SITE(105106), t155909, uint32_t(4)); }); });
}
} }
return undefined;
}
// wide2 74616
Value w11693(const Call& c) { (void)c;     Value K_72267 = c[0]; Value i_72268 = c[1]; Value a2_72269 = c[2]; Value b_72270 = c[3]; 
return Value((({ Value t156527 = ({ const Value t156525 = K_72267; ({ const Value t156526[] = {add(get(i_72268, NM(78), SITE(105489)), b_72270), get(i_72268, NM(146), SITE(105490))}; invoke(t156525, NM(328), SITE(105491), t156526, uint32_t(2)); }); }); less(t156527, Value((num(get(get(K_72267, NM(84), SITE(105492)), NM(7), SITE(105493))) - 40.0)), 1); }) && ({ Value t156530 = ({ const Value t156528 = K_72267; ({ const Value t156529[] = {add(get(i_72268, NM(78), SITE(105494)), a2_72269), get(i_72268, NM(146), SITE(105495))}; invoke(t156528, NM(328), SITE(105496), t156529, uint32_t(2)); }); }); less(t156530, add(get(K_72267, NM(332), SITE(105497)), Value(40.0)), 0); })));
}
// bank3 75853
Value w11790(const Call& c) { (void)c;     Value K_72857 = c[0]; Value i_72858 = c[1]; Value T5_72859 = c[2]; Value w_72860 = c[3]; 
const Value t158438 = K_72857; needObject(t158438); Value c2_72861 = get(t158438, NM(167), SITE(106787)); Value m3_72862 = get(T5_72859, NM(270), SITE(106788)); double n3_72863 = 8.0; Value low9_72865 = ({ const Value t158439 = global(NM(181), SITE(106789)); ({ const Value t158440[] = {made(SHAPE(12), {Value((n3_72863 + 1.0))}), Value(function(w11792, "", 2, {K_72857, i_72858, T5_72859, w_72860, Value(n3_72863)}, 2))}; invoke(t158439, NM(139), SITE(106790), t158440, uint32_t(2)); }); });
if (({ Value t158443 = ({ const Value t158441 = global(NM(14), SITE(106791)); ({ Arr* t158442 = array(1); spread(t158442, low9_72865); const Value t158442r = invoke(t158441, NM(256), SITE(106792), t158442->a, uint32_t(t158442->n)); keep(t158442); t158442r; }); }); less(t158443, Value((0.35 * num(m3_72862))), 0); })) {
return undefined;
}
double l_72866 = (Jmax(0.0, num(element(low9_72865, 0.0))) / num(m3_72862)); double r_72867 = (Jmax(0.0, num(element(low9_72865, n3_72863))) / num(m3_72862));
(void)({ const Value t158444 = c2_72861; invoke(t158444, NM(186), SITE(106793), nullptr, uint32_t(0)); });
(void)({ const Value t158445 = c2_72861; ({ const Value t158446[] = {Value(({ Value t158447 = get(T5_72859, NM(122), SITE(106794)); (num(t158447) - (num(w_72860) * num(m3_72862))); })), get(T5_72859, NM(8), SITE(106795))}; invoke(t158445, NM(193), SITE(106796), t158446, uint32_t(2)); }); });
(void)({ const Value t158448 = c2_72861; ({ const Value t158449[] = {({ Value t158450 = get(T5_72859, NM(122), SITE(106797)); add(t158450, Value((num(w_72860) * num(m3_72862)))); }), get(T5_72859, NM(8), SITE(106798))}; invoke(t158448, NM(192), SITE(106799), t158449, uint32_t(2)); }); });
(void)({ const Value t158451 = c2_72861; ({ const Value t158452[] = {({ Value t158453 = get(T5_72859, NM(122), SITE(106800)); add(t158453, Value((num(add(w_72860, Value((1.4 * (r_72867 + 8.0))))) * num(m3_72862)))); }), ({ Value t158454 = get(T5_72859, NM(8), SITE(106801)); add(t158454, Value(((r_72867 + 8.0) * num(m3_72862)))); })}; invoke(t158451, NM(192), SITE(106802), t158452, uint32_t(2)); }); });
{ double e_72871 = n3_72863;
for (; (e_72871 >= 0.0); (e_72871 = (e_72871 - 1.0))) {
(void)({ const Value t158456 = c2_72861; ({ const Value t158457[] = {({ Value t158459 = get(T5_72859, NM(122), SITE(106803)); add(t158459, Value((({ double t158458 = f11791(Value(e_72871), i_72858, w_72860, n3_72863); (t158458 - num(get(i_72858, NM(78), SITE(106804)))); }) * num(m3_72862)))); }), ({ Value t158461 = ({ Value t158460 = get(T5_72859, NM(8), SITE(106805)); add(t158460, Value(Jmax(0.0, num(element(low9_72865, e_72871))))); }); add(t158461, Value((8.0 * num(m3_72862)))); })}; invoke(t158456, NM(192), SITE(106806), t158457, uint32_t(2)); }); });
} }
(void)({ const Value t158462 = c2_72861; ({ const Value t158463[] = {Value(({ Value t158464 = get(T5_72859, NM(122), SITE(106807)); (num(t158464) - (num(add(w_72860, Value((1.4 * (l_72866 + 8.0))))) * num(m3_72862))); })), ({ Value t158465 = get(T5_72859, NM(8), SITE(106808)); add(t158465, Value(((l_72866 + 8.0) * num(m3_72862)))); })}; invoke(t158462, NM(192), SITE(106809), t158463, uint32_t(2)); }); });
(void)({ const Value t158466 = c2_72861; invoke(t158466, NM(191), SITE(106810), nullptr, uint32_t(0)); });
(void)({ const Value t158467 = get(T5_72859, NM(1330), SITE(106811)); set(c2_72861, NM(27), t158467, SITE(106812)); t158467; });
(void)({ const Value t158468 = c2_72861; invoke(t158468, NM(188), SITE(106813), nullptr, uint32_t(0)); });
(void)({ const Value t158471 = ({ const Value t158469 = K_72857; ({ const Value t158470[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t158469, NM(268), SITE(106814), t158470, uint32_t(2)); }); }); set(c2_72861, NM(27), t158471, SITE(106815)); t158471; });
(void)({ const Value t158472 = c2_72861; invoke(t158472, NM(188), SITE(106816), nullptr, uint32_t(0)); });
return undefined;
}
// lift6 75875
double f11797(Value X_72890, Value z_72891, Value K_72876, Value i_72877) { 
return (less(z_72891, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158525 = ({ const Value t158517 = K_72876; ({ const Value t158518[] = {({ const Value t158519 = get(K_72876, NM(157), SITE(106857)); ({ const Value t158520[] = {get(i_72877, NM(78), SITE(106858))}; invoke(t158519, NM(42), SITE(106859), t158520, uint32_t(1)); }); }), z_72891}; invoke(t158517, NM(329), SITE(106860), t158518, uint32_t(2)); }); }); (num(t158525) - num(({ const Value t158521 = K_72876; ({ const Value t158522[] = {({ const Value t158523 = get(K_72876, NM(79), SITE(106861)); ({ const Value t158524[] = {X_72890, z_72891}; invoke(t158523, NM(54), SITE(106862), t158524, uint32_t(2)); }); }), z_72891}; invoke(t158521, NM(329), SITE(106863), t158522, uint32_t(2)); }); }))); })));
}
// function 75885
Value w11804(const Call& c) { (void)c;   const Value K_72876 = c.fn->held_()[0]; const Value i_72877 = c.fn->held_()[1];   
return ({ const Value t158536 = get(K_72876, NM(157), SITE(106870)); ({ const Value t158537[] = {get(i_72877, NM(78), SITE(106871))}; invoke(t158536, NM(42), SITE(106872), t158537, uint32_t(1)); }); });
}
// function 76873
Value w11934(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73431 = c.fn->held_()[0]; const double y02_73432 = num(c.fn->held_()[1]); const Value bark2_73434 = c.fn->held_()[2]; const Value m3_73435 = c.fn->held_()[3];  const Value t159788 = listOf(c[0]); Value a2_73437 = element(t159788, 0.0); Value b_73438 = element(t159788, 1.0); Value i_73439 = c[1]; 
Value x_73440 = add(a2_73437, Value((0.05 * (num(({ const Value t159789[] = {s2_73431, i_73439, Value(2.0)}; call(G.hash_260, undefined, t159789, uint32_t(3)); })) - 0.5)))); double y_73441 = Jmin(0.95, num(add(b_73438, Value((0.05 * (num(({ const Value t159790[] = {s2_73431, i_73439, Value(3.0)}; call(G.hash_260, undefined, t159790, uint32_t(3)); })) - 0.5)))))); double kx2_73442 = (num(x_73440) * 0.5); Value ky2_73443 = ({ const Value t159791[] = {Value(y02_73432), Value(y_73441), Value(0.55)}; call(G.mix3_257, undefined, t159791, uint32_t(3)); });
if ((!equal(i_73439, Value(4.0)) && !equal(i_73439, Value(5.0)))) {
(void)({ const Value t159792 = bark2_73434; ({ const Value t159793[] = {({ const Value t159794[] = {Value(0.0), Value(y02_73432), Value(kx2_73442), ky2_73443, Value(0.013), Value(0.009)}; call(G.stick3_2543, undefined, t159794, uint32_t(6)); }), ({ const Value t159795[] = {Value(kx2_73442), ky2_73443, x_73440, Value(y_73441), Value(0.009), Value(0.004)}; call(G.stick3_2543, undefined, t159795, uint32_t(6)); })}; invoke(t159792, NM(2), SITE(107534), t159793, uint32_t(2)); }); });
}
double r_73444 = (0.085 + (0.035 * num(({ const Value t159796[] = {s2_73431, i_73439, Value(4.0)}; call(G.hash_260, undefined, t159796, uint32_t(3)); }))));
(void)({ const Value t159797 = m3_73435; ({ const Value t159798[] = {({ const Value t159799[] = {add(Value((num(s2_73431) * 9.0)), i_73439), x_73440, Value(y_73441), Value(r_73444), Value((r_73444 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_2546, undefined, t159799, uint32_t(7)); }), ({ const Value t159800[] = {add(Value((num(s2_73431) * 5.0)), i_73439), add(x_73440, Value((((less(({ const Value t159801[] = {s2_73431, i_73439, Value(5.0)}; call(G.hash_260, undefined, t159801, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r_73444) * 0.9))), Value((y_73441 - 0.035)), Value((r_73444 * 0.62)), Value((r_73444 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t159800, uint32_t(7)); })}; invoke(t159797, NM(2), SITE(107535), t159798, uint32_t(2)); }); });
return undefined;
}
// temple 77668
Value w11979(const Call& c) { Globals& G = *now_; (void)c;     Value K_73629 = c[0]; Value i_73630 = c[1]; Value T5_73631 = c[2]; 
const Value t160215 = T5_73631; needObject(t160215); Value r_73632 = get(t160215, NM(165), SITE(107800)); double dir_73633 = (less(({ const Value t160216[] = {Value(1.0)}; call(r_73632, undefined, t160216, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P16_73634 = ({ const Value t160217[] = {K_73629, i_73630, T5_73631, Value(27.0), Value(dir_73633)}; call(G.street2_2586, undefined, t160217, uint32_t(5)); }); Value wall5_73635 = ({ const Value t160218 = T5_73631; ({ const Value t160219[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t160218, NM(275), SITE(107801), t160219, uint32_t(1)); }); }); Value tile_73636 = ({ const Value t160220 = T5_73631; ({ const Value t160221[] = {({ Value t160223 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t160223, double(i32((num(({ const Value t160222[] = {Value(2.0)}; call(r_73632, undefined, t160222, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160220, NM(275), SITE(107802), t160221, uint32_t(1)); }); }); Value gold2_73637 = ({ const Value t160224 = T5_73631; ({ const Value t160225[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t160224, NM(275), SITE(107803), t160225, uint32_t(1)); }); }); Value rim4_73638 = ({ const Value t160226 = T5_73631; ({ const Value t160227[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t160226, NM(275), SITE(107804), t160227, uint32_t(1)); }); }); const Value t160228 = K_73629; needObject(t160228); Value c2_73639 = get(t160228, NM(167), SITE(107805)); Value L3_73640 = get(t160228, NM(198), SITE(107806));
(void)({ const double t160229 = 0.9; set(c2_73639, NM(189), Value(t160229), SITE(107807)); t160229; });
(void)({ const Value t160230 = P16_73634; ({ const Value t160231[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t160232 = T5_73631; ({ const Value t160233[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t160232, NM(275), SITE(107808), t160233, uint32_t(1)); }); })}; invoke(t160230, NM(84), SITE(107809), t160231, uint32_t(5)); }); });
(void)({ const Value t160234 = P16_73634; ({ const Value t160235[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall5_73635}; invoke(t160234, NM(84), SITE(107810), t160235, uint32_t(5)); }); });
{ double e_73642 = 0.0;
for (; (e_73642 < 7.0); (e_73642 = (e_73642 + 1.0))) {
(void)({ const Value t160237 = P16_73634; ({ const Value t160238[] = {Value(((-8.6) + (e_73642 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t160239 = T5_73631; ({ const Value t160240[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t160239, NM(275), SITE(107811), t160240, uint32_t(1)); }); }), Value(false)}; invoke(t160237, NM(84), SITE(107812), t160238, uint32_t(6)); }); });
} }
(void)({ const Value t160241 = P16_73634; ({ const Value t160242[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t160243[] = {K_73629, Value(0.1), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t160243, uint32_t(3)); })}; invoke(t160241, NM(84), SITE(107813), t160242, uint32_t(5)); }); });
for (Walk t160244(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t160244.next();) { const Value t160245 = listOf(t160244.now()); Value w_73643 = element(t160245, 0.0); Value y_73644 = element(t160245, 1.0); Value h4_73645 = element(t160245, 2.0);
{
(void)({ const Value t160246 = P16_73634; ({ const Value t160247[] = {listed({listed({Value((-num(w_73643))), y_73644}), listed({Value(((-num(w_73643)) * 0.82)), add(y_73644, Value(0.5)), Value(((-num(w_73643)) * 0.62)), add(y_73644, h4_73645)}), listed({Value((num(w_73643) * 0.62)), add(y_73644, h4_73645)}), listed({Value((num(w_73643) * 0.82)), add(y_73644, Value(0.5)), w_73643, y_73644})}), tile_73636}; invoke(t160246, NM(518), SITE(107814), t160247, uint32_t(2)); }); });
(void)({ const Value t160248 = P16_73634; ({ const Value t160249[] = {listed({listed({listed({Value((-num(w_73643))), y_73644}), listed({w_73643, y_73644})})}), rim4_73638, Value(Jmax(1.0, (0.3 * num(get(T5_73631, NM(270), SITE(107815))))))}; invoke(t160248, NM(281), SITE(107816), t160249, uint32_t(3)); }); });
for (Walk t160250(listed({Value((-1.0)), Value(1.0)})); t160250.next();) { Value d_73646 = t160250.now();
(void)({ const Value t160251 = P16_73634; ({ const Value t160252[] = {listed({listed({Value(((num(d_73646) * num(w_73643)) * 0.62)), add(y_73644, h4_73645)}), listed({Value((num(d_73646) * (num(w_73643) * 0.7))), add(add(y_73644, h4_73645), Value(0.2)), Value((num(d_73646) * (num(w_73643) * 0.74))), add(add(y_73644, h4_73645), Value(1.5))})}), null, rim4_73638}; invoke(t160251, NM(518), SITE(107817), t160252, uint32_t(3)); }); });
}
}
}
double S37_73641 = 18.5;
(void)({ const Value t160253 = P16_73634; ({ const Value t160254[] = {Value((S37_73641 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t160255 = T5_73631; ({ const Value t160256[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t160255, NM(275), SITE(107818), t160256, uint32_t(1)); }); })}; invoke(t160253, NM(84), SITE(107819), t160254, uint32_t(5)); }); });
(void)({ const Value t160257 = P16_73634; ({ const Value t160258[] = {listed({listed({Value((S37_73641 - 5.0)), Value(2.4)}), listed({Value((S37_73641 - 4.9)), Value(4.4), Value((S37_73641 - 4.0)), Value(5.0)}), listed({Value((S37_73641 - 3.4)), Value(8.6), Value((S37_73641 - 1.4)), Value(9.6)}), listed({Value((S37_73641 - 0.8)), Value(13.0), Value(S37_73641), Value(19.0)}), listed({Value((S37_73641 + 0.8)), Value(13.0), Value((S37_73641 + 1.4)), Value(9.6)}), listed({Value((S37_73641 + 3.4)), Value(8.6), Value((S37_73641 + 4.0)), Value(5.0)}), listed({Value((S37_73641 + 4.9)), Value(4.4), Value((S37_73641 + 5.0)), Value(2.4)})}), gold2_73637}; invoke(t160257, NM(518), SITE(107820), t160258, uint32_t(2)); }); });
if (less(get(T5_73631, NM(270), SITE(107821)), Value(1.6), 1)) {
(void)({ const Value t160259 = P16_73634; ({ const Value t160260[] = {listed({listed({listed({Value((S37_73641 - 4.0)), Value(5.0)}), listed({Value((S37_73641 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_73641 - 1.5)), Value(9.6)}), listed({Value((S37_73641 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_73641 - 1.1)), Value(11.0)}), listed({Value((S37_73641 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_73641 - 0.8)), Value(12.4)}), listed({Value((S37_73641 + 0.8)), Value(12.4)})})})}; invoke(t160259, NM(281), SITE(107822), t160260, uint32_t(1)); }); });
}
if (less(get(L3_73640, NM(297), SITE(107823)), Value(0.1), 1)) {
{
(void)({ const Value t160263 = ({ const Value t160261 = K_73629; ({ const Value t160262[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_73640, NM(297), SITE(107824)))))}; invoke(t160261, NM(268), SITE(107825), t160262, uint32_t(2)); }); }); set(c2_73639, NM(27), t160263, SITE(107826)); t160263; });
(void)({ const Value t160264 = c2_73639; ({ const Value t160265[] = {Value((num(({ const Value t160266 = P16_73634; ({ const Value t160267[] = {Value((S37_73641 + ((1.4 * num(({ const Value t160268[] = {K_73629}; call(G.sunSide2_2536, undefined, t160268, uint32_t(1)); }))) * dir_73633)))}; invoke(t160266, NM(122), SITE(107827), t160267, uint32_t(1)); }); })) - 0.8)), ({ const Value t160269 = P16_73634; ({ const Value t160270[] = {Value(8.4)}; invoke(t160269, NM(276), SITE(107828), t160270, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T5_73631, NM(270), SITE(107829)))))}; invoke(t160264, NM(46), SITE(107830), t160265, uint32_t(4)); }); });
}
}
(void)({ const Value t160271[] = {K_73629, ({ const Value t160272 = P16_73634; ({ const Value t160273[] = {Value(S37_73641)}; invoke(t160272, NM(122), SITE(107831), t160273, uint32_t(1)); }); }), ({ const Value t160274 = P16_73634; ({ const Value t160275[] = {Value(6.0)}; invoke(t160274, NM(276), SITE(107832), t160275, uint32_t(1)); }); }), Value((15.0 * num(get(T5_73631, NM(270), SITE(107833))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_73640, NM(230), SITE(107834)))))}; call(G.glow3_2533, undefined, t160271, uint32_t(6)); });
if (less(get(L3_73640, NM(230), SITE(107835)), Value(0.01), 1)) {
{
(void)({ const Value t160278 = ({ const Value t160276 = K_73629; ({ const Value t160277[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_73640, NM(230), SITE(107836)))))}; invoke(t160276, NM(268), SITE(107837), t160277, uint32_t(2)); }); }); set(c2_73639, NM(27), t160278, SITE(107838)); t160278; });
(void)({ const Value t160279 = c2_73639; ({ const Value t160280[] = {Value(({ Value t160283 = ({ const Value t160281 = P16_73634; ({ const Value t160282[] = {Value(S37_73641)}; invoke(t160281, NM(122), SITE(107839), t160282, uint32_t(1)); }); }); (num(t160283) - (3.4 * num(get(T5_73631, NM(270), SITE(107840))))); })), ({ const Value t160284 = P16_73634; ({ const Value t160285[] = {Value(9.0)}; invoke(t160284, NM(276), SITE(107841), t160285, uint32_t(1)); }); }), Value((6.8 * num(get(T5_73631, NM(270), SITE(107842))))), Value((6.6 * num(get(T5_73631, NM(270), SITE(107843)))))}; invoke(t160279, NM(46), SITE(107844), t160280, uint32_t(4)); }); });
}
}
if (less(({ const Value t160286[] = {Value(4.0)}; call(r_73632, undefined, t160286, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t160287 = P16_73634; ({ const Value t160288[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t160289 = T5_73631; ({ const Value t160290[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t160289, NM(275), SITE(107845), t160290, uint32_t(1)); }); }), Value(1.2)}; invoke(t160287, NM(281), SITE(107846), t160288, uint32_t(3)); }); });
(void)({ const Value t160291 = P16_73634; ({ const Value t160292[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_73629, NM(161), SITE(107847))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t160293 = T5_73631; ({ const Value t160294[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t160293, NM(275), SITE(107848), t160294, uint32_t(1)); }); })}; invoke(t160291, NM(280), SITE(107849), t160292, uint32_t(2)); }); });
}
return undefined;
}
// P02 80980
Value w12193(const Call& c) { Globals& G = *now_; (void)c;     Value K_75449 = c[0]; Value T5_75450 = c[1]; Value t165658 = c[2]; if (t165658.undef()) t165658 = Value(1.0); Value dir_75451 = t165658; Value t165659 = c[3]; if (t165659.undef()) t165659 = Value(1.0); Value up6_75452 = t165659; 
(void)({ const double t165660 = 0.9; set(get(K_75449, NM(167), SITE(111297)), NM(189), Value(t165660), SITE(111298)); t165660; });
return ({ const Value t165661[] = {K_75449, get(T5_75450, NM(122), SITE(111299)), add(get(T5_75450, NM(8), SITE(111300)), up6_75452), get(T5_75450, NM(270), SITE(111301)), get(T5_75450, NM(49), SITE(111302)), dir_75451}; call(G.pen5_2532, undefined, t165661, uint32_t(6)); });
}
// faded 82186
Value w12289(const Call& c) { (void)c;     Value K_76081 = c[0]; Value a2_76082 = c[1]; Value f3_76083 = c[2]; 
Value g_76084 = get(get(K_76081, NM(167), SITE(112333)), NM(30), SITE(112334));
(void)({ Value t167510 = get(K_76081, NM(167), SITE(112335)); ({ const double t167509 = (num(g_76084) * num(a2_76082)); set(t167510, NM(30), Value(t167509), SITE(112336)); t167509; }); });
(void)call(f3_76083, undefined, nullptr, uint32_t(0));
(void)({ const Value t167511 = g_76084; set(get(K_76081, NM(167), SITE(112337)), NM(30), t167511, SITE(112338)); t167511; });
return undefined;
}
// stalls 84068
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value K_76595 = c[0]; Value t168632 = c[1]; if (t168632.undef()) t168632 = Value(0.9); Value free4_76596 = t168632; 
return f2829(K_76595, made(SHAPE(1870), {Value(47.0), Value(7.3), free4_76596, Value((less(free4_76596, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w12434, "kinds", 1, {}, 2)), (equal(get(({ Value t168635 = get(K_76595, NM(405), SITE(113009)); element(t168635, get(({ const Value t168633 = get(K_76595, NM(157), SITE(113010)); ({ const Value t168634[] = {get(K_76595, NM(78), SITE(113011))}; invoke(t168633, NM(126), SITE(113012), t168634, uint32_t(1)); }); }), NM(128), SITE(113013))); }), NM(130), SITE(113014)), TX(8306)) ? G.DRAWK_2729 : G.draw3_2718)}));
}
// function 85082
Value w12507(const Call& c) { (void)c;   const Value K_76819 = c.fn->held_()[0];  Value q2_76822 = c[0]; 
return Value(((equal(get(q2_76822, NM(57), SITE(113202)), TX(79)) && ({ double t169063 = (num(get(q2_76822, NM(78), SITE(113203))) - 700.0); less(Value(t169063), get(K_76819, NM(78), SITE(113204)), 0); })) && ({ Value t169064 = add(get(q2_76822, NM(76), SITE(113205)), Value(700.0)); less(t169064, get(K_76819, NM(78), SITE(113206)), 1); })));
}
// park 85134
Value w12518(const Call& c) { (void)c;     Value K_76859 = c[0]; Value o_76860 = c[1]; Value z_76861 = c[2]; Value H6_76862 = c[3]; 
return ({ const Value t169126 = K_76859; ({ const Value t169127[] = {({ Obj* t169128 = object(2); copyInto(t169128, o_76860); t169128->put(NM(1436), Value(equal(Value(kindOf(get(o_76860, NM(87), SITE(113279)))), TX(1856)))); Value{t169128}; }), z_76861, H6_76862}; invoke(t169126, NM(1515), SITE(113280), t169127, uint32_t(3)); }); });
}
// shower 86728
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_77764 = c[0]; Value q2_77765 = c[1]; Value T5_77766 = c[2]; 
Value P16_77767 = ({ const Value t171827[] = {K_77764, T5_77766}; call(G.small6_2778, undefined, t171827, uint32_t(2)); });
(void)({ const Value t171828 = P16_77767; ({ const Value t171829[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t171830 = T5_77766; ({ const Value t171831[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t171830, NM(188), SITE(114838), t171831, uint32_t(1)); }); }), Value(1.6)}; invoke(t171828, NM(281), SITE(114839), t171829, uint32_t(3)); }); });
(void)({ const Value t171832 = P16_77767; ({ const Value t171833[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t171834 = T5_77766; ({ const Value t171835[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t171834, NM(188), SITE(114840), t171835, uint32_t(1)); }); })}; invoke(t171832, NM(84), SITE(114841), t171833, uint32_t(5)); }); });
if ((less(get(get(K_77764, NM(198), SITE(114842)), NM(230), SITE(114843)), Value(0.5), 0) && less(get(get(K_77764, NM(158), SITE(114844)), NM(142), SITE(114845)), Value(20.0), 1))) {
{
(void)({ const Value t171836[] = {K_77764, add(get(q2_77765, NM(78), SITE(114846)), Value(0.3)), get(q2_77765, NM(146), SITE(114847)), get(q2_77765, NM(148), SITE(114848)), made(SHAPE(1878), {TX(88), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_77764, NM(161), SITE(114849))) * 6.0)))))})})}; call(G.swim_2784, undefined, t171836, uint32_t(5)); });
(void)({ const Value t171837 = P16_77767; ({ const Value t171838[] = {({ const Value t171839 = global(NM(181), SITE(114850)); ({ const Value t171840[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12640, "", 2, {K_77764, q2_77765}, 2))}; invoke(t171839, NM(139), SITE(114851), t171840, uint32_t(2)); }); }), ({ const Value t171841 = K_77764; ({ const Value t171842[] = {G.WHITE16_2766, Value(0.5)}; invoke(t171841, NM(268), SITE(114852), t171842, uint32_t(2)); }); }), Value(0.8)}; invoke(t171837, NM(281), SITE(114853), t171838, uint32_t(3)); }); });
}
}
return undefined;
}
// tarpon 86808
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_77832 = c[0]; Value q2_77833 = c[1]; Value T5_77834 = c[2]; 
double t_77835 = Jmod(num(({ double t172015 = (num(get(K_77832, NM(161), SITE(114979))) * 0.16); add(Value(t172015), ({ const Value t172013 = T5_77834; ({ const Value t172014[] = {Value(1.0)}; invoke(t172013, NM(165), SITE(114980), t172014, uint32_t(1)); }); })); })), 1.0); double u_77836 = (t_77835 / 0.13);
if ((u_77836 > 1.0)) {
return undefined;
}
Value z_77837 = get(q2_77833, NM(146), SITE(114981)); double m3_77838 = ({ Value t172016 = get(K_77832, NM(208), SITE(114982)); (num(t172016) / num(add(z_77837, get(K_77832, NM(319), SITE(114983))))); }); const Value t172017 = K_77832; needObject(t172017); Value c2_77839 = get(t172017, NM(167), SITE(114984)); Value x_77840 = ({ const Value t172018 = K_77832; ({ const Value t172019[] = {add(get(q2_77833, NM(78), SITE(114985)), Value((u_77836 * 2.0))), z_77837}; invoke(t172018, NM(328), SITE(114986), t172019, uint32_t(2)); }); }); Value y_77841 = ({ const Value t172020 = K_77832; ({ const Value t172021[] = {Value(0.0), z_77837}; invoke(t172020, NM(329), SITE(114987), t172021, uint32_t(2)); }); });
(void)({ const Value t172022 = c2_77839; invoke(t172022, NM(35), SITE(114988), nullptr, uint32_t(0)); });
(void)({ const Value t172023 = c2_77839; invoke(t172023, NM(186), SITE(114989), nullptr, uint32_t(0)); });
(void)({ const Value t172024 = c2_77839; ({ const Value t172025[] = {Value((num(x_77840) - 60.0)), Value((num(y_77841) - 90.0)), Value(120.0), Value(90.0)}; invoke(t172024, NM(250), SITE(114990), t172025, uint32_t(4)); }); });
(void)({ const Value t172026 = c2_77839; invoke(t172026, NM(322), SITE(114991), nullptr, uint32_t(0)); });
(void)({ const Value t172027 = c2_77839; ({ const Value t172028[] = {x_77840, Value((num(y_77841) - (((std::sin((M_PI * u_77836)) * 1.7) - 0.3) * m3_77838)))}; invoke(t172027, NM(207), SITE(114992), t172028, uint32_t(2)); }); });
(void)({ const Value t172029 = c2_77839; ({ const Value t172030[] = {Value(((-1.1) * std::cos((M_PI * u_77836))))}; invoke(t172029, NM(654), SITE(114993), t172030, uint32_t(1)); }); });
Value P16_77842 = ({ const Value t172031[] = {K_77832, Value(0.0), Value(0.0), Value(m3_77838), get(T5_77834, NM(274), SITE(114994))}; call(G.pen5_2532, undefined, t172031, uint32_t(5)); });
(void)({ const Value t172032 = P16_77842; ({ const Value t172033[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t172034 = T5_77834; ({ const Value t172035[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t172034, NM(188), SITE(114995), t172035, uint32_t(1)); }); })}; invoke(t172032, NM(518), SITE(114996), t172033, uint32_t(2)); }); });
(void)({ const Value t172036 = c2_77839; invoke(t172036, NM(40), SITE(114997), nullptr, uint32_t(0)); });
(void)({ Value t172040 = get(K_77832, NM(167), SITE(115001)); ({ const Value t172039 = ({ const Value t172037 = K_77832; ({ const Value t172038[] = {G.WHITE16_2766, Value((0.5 * num(get(get(K_77832, NM(198), SITE(114998)), NM(298), SITE(114999)))))}; invoke(t172037, NM(268), SITE(115000), t172038, uint32_t(2)); }); }); set(t172040, NM(27), t172039, SITE(115002)); t172039; }); });
(void)({ const Value t172041 = get(K_77832, NM(167), SITE(115003)); ({ const Value t172042[] = {Value((num(x_77840) - m3_77838)), Value((num(y_77841) - 1.0)), Value((2.0 * m3_77838)), Value(1.4)}; invoke(t172041, NM(46), SITE(115004), t172042, uint32_t(4)); }); });
return undefined;
}
// turtlelog 86927
Value w12663(const Call& c) { Globals& G = *now_; (void)c;     Value K_77915 = c[0]; Value q2_77916 = c[1]; Value T5_77917 = c[2]; 
Value lev_77918 = ({ const Value t172295[] = {K_77915, get(q2_77916, NM(78), SITE(115162))}; call(G.lev__2817, undefined, t172295, uint32_t(2)); }); Value P16_77919 = ({ const Value t172296[] = {K_77915, get(T5_77917, NM(7), SITE(115163)), ({ const Value t172297 = K_77915; ({ const Value t172298[] = {lev_77918, get(q2_77916, NM(146), SITE(115164))}; invoke(t172297, NM(329), SITE(115165), t172298, uint32_t(2)); }); }), get(T5_77917, NM(270), SITE(115166)), get(T5_77917, NM(274), SITE(115167))}; call(G.pen5_2532, undefined, t172296, uint32_t(5)); });
(void)({ const Value t172299 = P16_77919; ({ const Value t172300[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t172301 = T5_77917; ({ const Value t172302[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t172301, NM(188), SITE(115168), t172302, uint32_t(1)); }); })}; invoke(t172299, NM(280), SITE(115169), t172300, uint32_t(2)); }); });
double n3_77920 = (3.0 + double(i32((num(({ const Value t172303 = T5_77917; ({ const Value t172304[] = {Value(1.0)}; invoke(t172303, NM(165), SITE(115170), t172304, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77921 = 0.0;
for (; (j_77921 < n3_77920); (j_77921 = (j_77921 + 1.0))) {
(void)({ const Value t172306 = K_77915; ({ const Value t172307[] = {TX(1368), Value(({ double t172308 = (num(get(q2_77916, NM(78), SITE(115171))) - 1.8); (t172308 + (j_77921 * 0.85)); })), get(q2_77916, NM(146), SITE(115172)), made(SHAPE(1883), {({ const Value t172309 = P16_77919; ({ const Value t172310[] = {Value((0.24 + (j_77921 * 0.05)))}; invoke(t172309, NM(276), SITE(115173), t172310, uint32_t(1)); }); }), Value(1.0), TX(8517), Value(1.3)})}; invoke(t172306, NM(1090), SITE(115174), t172307, uint32_t(4)); }); });
} }
return undefined;
}
// barnrow 88638
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K_78621 = c[0]; Value i_78622 = c[1]; Value T5_78623 = c[2]; 
Value P16_78624 = ({ const Value t174322[] = {K_78621, T5_78623}; call(G.P04_2841, undefined, t174322, uint32_t(2)); }); const Value t174323 = T5_78623; needObject(t174323); Value mat5_78625 = get(t174323, NM(275), SITE(116337)); Value r_78626 = get(t174323, NM(165), SITE(116338)); double k_78627 = Jmod(num(get(i_78622, NM(144), SITE(116339))), 3.0); Value wall5_78628 = ({ const Value t174324[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_78627)}; call(mat5_78625, undefined, t174324, uint32_t(1)); }); Value roof5_78629 = ({ const Value t174325[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_78627)}; call(mat5_78625, undefined, t174325, uint32_t(1)); }); Value trim_78630 = ({ const Value t174326[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_78627)}; call(mat5_78625, undefined, t174326, uint32_t(1)); });
(void)({ const Value t174327 = P16_78624; ({ const Value t174328[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall5_78628}; invoke(t174327, NM(84), SITE(116340), t174328, uint32_t(5)); }); });
(void)({ const Value t174329 = P16_78624; ({ const Value t174330[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof5_78629}; invoke(t174329, NM(280), SITE(116341), t174330, uint32_t(2)); }); });
for (Walk t174331(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t174331.next();) { Value x_78632 = t174331.now();
{
(void)({ const Value t174332 = P16_78624; ({ const Value t174333[] = {Value((num(x_78632) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall5_78628}; invoke(t174332, NM(84), SITE(116342), t174333, uint32_t(5)); }); });
(void)({ const Value t174334 = P16_78624; ({ const Value t174335[] = {listed({listed({listed({Value((num(x_78632) - 1.1)), Value(8.0)}), listed({add(x_78632, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_78632) - 1.1)), Value(8.6)}), listed({add(x_78632, Value(1.1)), Value(8.6)})})}), trim_78630, Value(1.0)}; invoke(t174334, NM(281), SITE(116343), t174335, uint32_t(3)); }); });
(void)({ const Value t174336 = P16_78624; ({ const Value t174337[] = {listed({listed({Value((num(x_78632) - 2.1)), Value(9.4)}), listed({x_78632, Value(11.3)}), listed({add(x_78632, Value(2.1)), Value(9.4)})}), roof5_78629}; invoke(t174336, NM(280), SITE(116344), t174337, uint32_t(2)); }); });
}
}
(void)({ const Value t174338 = P16_78624; ({ const Value t174339[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t174340[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_78625, undefined, t174340, uint32_t(1)); }), Value(1.2)}; invoke(t174338, NM(281), SITE(116345), t174339, uint32_t(3)); }); });
(void)({ const Value t174341 = P16_78624; ({ const Value t174342[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t174343 = K_78621; ({ const Value t174344[] = {({ const Value t174345 = K_78621; ({ const Value t174346[] = {({ const Value t174347 = get(K_78621, NM(198), SITE(116346)); ({ const Value t174348[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t174347, NM(302), SITE(116347), t174348, uint32_t(1)); }); }), G.WARM18_2834, Value((0.5 * num(get(get(K_78621, NM(198), SITE(116348)), NM(230), SITE(116349)))))}; invoke(t174345, NM(269), SITE(116350), t174346, uint32_t(3)); }); })}; invoke(t174343, NM(268), SITE(116351), t174344, uint32_t(1)); }); })}; invoke(t174341, NM(84), SITE(116352), t174342, uint32_t(5)); }); });
{ double e_78633 = 0.0;
for (; (e_78633 < 14.0); (e_78633 = (e_78633 + 1.0))) {
{
double x_78634 = ({ double t174350 = ((-30.6) + (e_78633 * 4.5)); (t174350 + ((e_78633 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_78634 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t174351 = P16_78624; ({ const Value t174352[] = {Value((x_78634 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_78630}; invoke(t174351, NM(84), SITE(116353), t174352, uint32_t(5)); }); });
(void)({ const Value t174353 = P16_78624; ({ const Value t174354[] = {Value((x_78634 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t174355[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_78625, undefined, t174355, uint32_t(1)); })}; invoke(t174353, NM(84), SITE(116354), t174354, uint32_t(5)); }); });
if (((less(({ const Value t174356[] = {Value(e_78633)}; call(r_78626, undefined, t174356, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_78621, NM(159), SITE(116355)), NM(160), SITE(116356)), Value(6.0), 1)) && less(get(get(K_78621, NM(159), SITE(116357)), NM(160), SITE(116358)), Value(20.0), 0))) {
{
Value n3_78635 = ({ const Value t174357[] = {({ Value t174359 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t174359, double(i32((num(({ const Value t174358[] = {Value((e_78633 + 20.0))}; call(r_78626, undefined, t174358, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78625, undefined, t174357, uint32_t(1)); }); double d_78636 = (less(({ const Value t174360[] = {Value((e_78633 + 40.0))}; call(r_78626, undefined, t174360, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t174361 = P16_78624; ({ const Value t174362[] = {listed({listed({Value((x_78634 - (0.3 * d_78636))), Value(1.3)}), listed({Value((x_78634 - (0.1 * d_78636))), Value(2.3)}), listed({Value((x_78634 + (0.2 * d_78636))), Value(2.5)}), listed({Value((x_78634 + (0.8 * d_78636))), Value(1.9)}), listed({Value((x_78634 + (0.7 * d_78636))), Value(1.7)}), listed({Value((x_78634 + (0.3 * d_78636))), Value(1.8)}), listed({Value((x_78634 + (0.4 * d_78636))), Value(1.3)})}), n3_78635}; invoke(t174361, NM(280), SITE(116359), t174362, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t174363 = P16_78624; ({ const Value t174364[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_78630, Value(false)}; invoke(t174363, NM(84), SITE(116360), t174364, uint32_t(6)); }); });
(void)({ const Value t174365[] = {K_78621, P16_78624, ({ const Value t174366 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t174367[] = {Value(function(w12778, "", 1, {}, 2))}; invoke(t174366, NM(16), SITE(116361), t174367, uint32_t(1)); }); }), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t174365, uint32_t(6)); });
(void)({ Value t174369 = get(i_78622, NM(144), SITE(116362)); f3062(K_78621, P16_78624, Value((-42.0)), Value(13.0), t174369, ({ const Value t174368[] = {G.OAK_2838}; call(mat5_78625, undefined, t174368, uint32_t(1)); }), TX(2142)); });
(void)({ Value t174371 = add(get(i_78622, NM(144), SITE(116363)), Value(3.0)); f3062(K_78621, P16_78624, Value(43.0), Value(15.0), t174371, ({ const Value t174370[] = {G.OAK_2838}; call(mat5_78625, undefined, t174370, uint32_t(1)); }), TX(2142)); });
Value t2_78631 = ({ const Value t174372[] = {K_78621, ({ const Value t174373 = P16_78624; ({ const Value t174374[] = {Value(0.0)}; invoke(t174373, NM(122), SITE(116364), t174374, uint32_t(1)); }); }), ({ const Value t174375 = P16_78624; ({ const Value t174376[] = {Value((-0.1))}; invoke(t174375, NM(276), SITE(116365), t174376, uint32_t(1)); }); }), get(P16_78624, NM(270), SITE(116366)), get(P16_78624, NM(274), SITE(116367))}; call(G.pen5_2532, undefined, t174372, uint32_t(5)); });
{ double e_78638 = 0.0;
for (; (e_78638 < 4.0); (e_78638 = (e_78638 + 1.0))) {
(void)({ const Value t174378 = t2_78631; ({ const Value t174379[] = {Value((33.8 + (e_78638 * 1.4))), Value((double(i32(e_78638) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t174380[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78625, undefined, t174380, uint32_t(1)); })}; invoke(t174378, NM(84), SITE(116368), t174379, uint32_t(5)); }); });
} }
(void)({ const Value t174381 = K_78621; ({ const Value t174382[] = {add(get(i_78622, NM(78), SITE(116369)), Value(5.0)), Value((num(get(i_78622, NM(146), SITE(116370))) - 1.0)), ({ Obj* t174383 = object(3); copyInto(t174383, ({ const Value t174384 = K_78621; ({ const Value t174385[] = {get(i_78622, NM(144), SITE(116371))}; invoke(t174384, NM(384), SITE(116372), t174385, uint32_t(1)); }); })); t174383->put(NM(151), TX(968)); t174383->put(NM(152), Value(1.0)); Value{t174383}; })}; invoke(t174381, NM(164), SITE(116373), t174382, uint32_t(3)); }); });
(void)({ const Value t174386 = K_78621; ({ const Value t174387[] = {TX(1326), add(get(i_78622, NM(78), SITE(116374)), Value(9.0)), Value((num(get(i_78622, NM(146), SITE(116375))) - 1.6)), made(SHAPE(1685), {Value((-1.0)), Value(0.0), ({ Value t174388 = listed({TX(7593), TX(7594), TX(8460)}); element(t174388, Jmod(num(get(i_78622, NM(144), SITE(116376))), 3.0)); }), TX(914), get(K_78621, NM(161), SITE(116377))})}; invoke(t174386, NM(1090), SITE(116378), t174387, uint32_t(4)); }); });
return undefined;
}
// garrison 89528
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value K_79282 = c[0]; Value q2_79283 = c[1]; Value T5_79284 = c[2]; 
double dir_79285 = (less(({ const Value t176454 = T5_79284; ({ const Value t176455[] = {Value(1.0)}; invoke(t176454, NM(165), SITE(117499), t176455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176457 = listOf(({ const Value t176456[] = {K_79282, T5_79284, Value(0.9), Value(34.0)}; call(G.pace3_2884, undefined, t176456, uint32_t(4)); })); Value u_79286 = element(t176457, 0.0); Value a2_79287 = element(t176457, 1.0);
(void)({ const Value t176458[] = {K_79282, a2_79287, Value(function(w12872, "", 0, {q2_79283, Value(dir_79285), u_79286, K_79282, T5_79284}, 2))}; call(G.faded2_2885, undefined, t176458, uint32_t(3)); });
return undefined;
}
// park4 89736
bool f12889(Value q2_79392, Value sd_79388) { Globals& G = *now_; 
return less(({ const Value t176724[] = {sd_79388, Value(2700.0), q2_79392}; call(G.hash_260, undefined, t176724, uint32_t(3)); }), Value(0.74), 1);
}
// day14 89960
Value w12917(const Call& c) { (void)c;     Value e_79494 = c[0]; 
return Value(less(get(e_79494, NM(230), SITE(117813)), Value(0.6), 0));
}
// function 90502
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value e_79571 = c[0]; 
return ({ const Value t177067 = ({ const Value t177066[] = {e_79571}; call(G.day15_2916, undefined, t177066, uint32_t(1)); }); !truthy(t177067) ? t177067 : Value(less(get(get(e_79571, NM(158), SITE(117856)), NM(142), SITE(117857)), Value(14.0), 1)); });
}
// function 90998
Value w13000(const Call& c) { (void)c;      
return construct(global(NM(488), SITE(117971)), nullptr, uint32_t(0));
}
// r 91685
Value f13067(double i_79978, Value sd_79972) { Globals& G = *now_; 
return ({ const Value t177738[] = {sd_79972, Value(8.0), Value(i_79978)}; call(G.hash_260, undefined, t177738, uint32_t(3)); });
}
// still5 93415
Value w13219(const Call& c) { (void)c;     Value K_80634 = c[0]; Value Q6_80635 = c[1]; Value name_80636 = c[2]; Value f3_80637 = c[3]; Value X_80638 = c[4]; Value z_80639 = c[5]; Value i_80640 = c[6]; Value w_80641 = c[7]; Value h4_80642 = c[8]; 
double v_80643 = Jmod(std::fabs(num(i_80640)), 3.0);
(void)({ const Value t179195 = K_80634; ({ const Value t179196[] = {TX(2200), made(SHAPE(1932), {glue({TX(8714), name_80636, TX(50), Value(v_80643)}), w_80641, Value((-0.4)), h4_80642, X_80638, z_80639, add(({ const Value t179197 = Q6_80635; ({ const Value t179198[] = {X_80638}; invoke(t179197, NM(397), SITE(119110), t179198, uint32_t(1)); }); }), Value(0.3)), Value(function(w13220, "paint", 1, {f3_80637, z_80639, Value(v_80643), name_80636}, 2))})}; invoke(t179195, NM(1634), SITE(119111), t179196, uint32_t(2)); }); });
return undefined;
}
// function 94828
Value w13260(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_80729 = c.fn->held_()[0];  Value v_80731 = c[0]; Value i_80732 = c[1]; 
return Value((num(v_80731) * num(({ const Value t179323[] = {Value(1.0), Value((num(element(tint4_80729, i_80732)) / 255.0)), Value(0.55)}; call(G.mix3_257, undefined, t179323, uint32_t(3)); }))));
}
// standing 95530
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K_80924 = c[0]; Value X_80925 = c[1]; Value z_80926 = c[2]; Value o_80927 = c[3]; 
return ({ const Value t179760[] = {K_80924, X_80925, z_80926, o_80927}; call(G.who_3205, undefined, t179760, uint32_t(4)); });
}
// L_ 97025
Value f13412(Value u_81583, Value A3_81578, Value B13_81579) { Globals& G = *now_; 
return listed({({ const Value t181729[] = {element(A3_81578, 0.0), element(B13_81579, 0.0), u_81583}; call(G.mix3_257, undefined, t181729, uint32_t(3)); }), Value(({ Value t181732 = add(({ const Value t181730[] = {element(A3_81578, 1.0), element(B13_81579, 1.0), u_81583}; call(G.mix3_257, undefined, t181730, uint32_t(3)); }), Value(1.0)); (num(t181732) - ({ double t181731 = (20.0 * num(u_81583)); (t181731 * (1.0 - num(u_81583))); })); }))});
}
// function 97883
Value w13505(const Call& c) { (void)c;   const Value x_82038 = c.fn->held_()[0]; const Value R5_82039 = c.fn->held_()[1]; const Value k_82042 = c.fn->held_()[2]; const Value y_82040 = c.fn->held_()[3];  Value d_82044 = c[0]; 
return listed({listed({listed({Value(({ Value t182658 = add(x_82038, Value((num(d_82044) * num(R5_82039)))); (num(t182658) - (0.5 * num(k_82042))); })), Value((num(y_82040) - 0.1))}), listed({({ Value t182659 = add(x_82038, Value((num(d_82044) * num(R5_82039)))); add(t182659, Value((0.5 * num(k_82042)))); }), add(y_82040, Value((1.3 * num(k_82042))))})}), listed({listed({({ Value t182660 = add(x_82038, Value((num(d_82044) * num(R5_82039)))); add(t182660, Value((0.5 * num(k_82042)))); }), Value((num(y_82040) - 0.1))}), listed({Value(({ Value t182661 = add(x_82038, Value((num(d_82044) * num(R5_82039)))); (num(t182661) - (0.5 * num(k_82042))); })), add(y_82040, Value((1.3 * num(k_82042))))})})});
}
// gassho 101575
Value w13703(const Call& c) { Globals& G = *now_; (void)c;     Value K_83311 = c[0]; Value i_83312 = c[1]; Value T5_83313 = c[2]; 
Value P16_83314 = ({ const Value t185567[] = {K_83311, T5_83313}; call(G.at7_3368, undefined, t185567, uint32_t(2)); }); Value s2_83315 = get(i_83312, NM(144), SITE(122549));
for (Walk t185568(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t185568.next();) { const Value t185569 = listOf(t185568.now()); Value a2_83316 = element(t185569, 0.0); Value k_83317 = element(t185569, 1.0); Value e_83318 = element(t185569, 2.0);
(void)f3770(K_83311, P16_83314, a2_83316, k_83317, add(s2_83315, e_83318));
}
(void)({ const Value t185570[] = {K_83311, P16_83314, listed({listed({Value((-24.0)), Value(15.0), TX(2418)}), listed({Value(25.0), Value(17.0), TX(2418)}), listed({Value(9.0), Value(5.0), TX(2444)})}), s2_83315}; call(G.trees_3373, undefined, t185570, uint32_t(4)); });
return undefined;
}
// drummers 102617
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value K_84002 = c[0]; Value q2_84003 = c[1]; Value T5_84004 = c[2]; 
Value f3_84005 = ({ const Value t187535[] = {K_84002}; call(G.near6_2529, undefined, t187535, uint32_t(1)); }); Value P16_84006 = ({ const Value t187536[] = {K_84002, T5_84004}; call(G.at8_3407, undefined, t187536, uint32_t(2)); });
(void)({ const Value t187537 = T5_84004; ({ const Value t187538[] = {get(T5_84004, NM(7), SITE(123669)), get(T5_84004, NM(8), SITE(123670)), Value(4.0)}; invoke(t187537, NM(346), SITE(123671), t187538, uint32_t(3)); }); });
{ double e_84007 = 0.0;
for (; (e_84007 < 3.0); (e_84007 = (e_84007 + 1.0))) {
{
double a2_84008 = ((e_84007 - 1.0) * 2.6); bool big4_84009 = (e_84007 == 1.0); double r_84010 = (big4_84009 ? 0.75 : 0.5); double hit3_84011 = Jpow(Jmax(0.0, std::sin(({ double t187540 = (num(get(K_84002, NM(161), SITE(123672))) * 8.4); (t187540 + (e_84007 * 2.1)); }))), 6.0);
(void)({ const Value t187541 = P16_84006; ({ const Value t187542[] = {listed({listed({listed({Value((a2_84008 - 0.5)), Value(0.0)}), listed({Value(a2_84008), Value((r_84010 + 0.5))})}), listed({listed({Value((a2_84008 + 0.5)), Value(0.0)}), listed({Value(a2_84008), Value((r_84010 + 0.5))})})}), ({ const Value t187543[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_84005, undefined, t187543, uint32_t(1)); }), Value(1.6)}; invoke(t187541, NM(281), SITE(123673), t187542, uint32_t(3)); }); });
(void)({ const Value t187544 = P16_84006; ({ const Value t187545[] = {Value(a2_84008), Value((r_84010 + 0.6)), Value(r_84010), ({ const Value t187546[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_84005, undefined, t187546, uint32_t(1)); })}; invoke(t187544, NM(267), SITE(123674), t187545, uint32_t(4)); }); });
(void)({ const Value t187547 = P16_84006; ({ const Value t187548[] = {Value(a2_84008), Value((r_84010 + 0.6)), Value((r_84010 * 0.86)), ({ const Value t187549[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_84005, undefined, t187549, uint32_t(1)); }), Value(false)}; invoke(t187547, NM(267), SITE(123675), t187548, uint32_t(5)); }); });
(void)({ const Value t187550 = K_84002; ({ const Value t187551[] = {Value(((num(add(get(q2_84003, NM(78), SITE(123676)), Value(a2_84008))) - r_84010) - 0.5)), get(q2_84003, NM(146), SITE(123677)), ({ Obj* t187552 = object(5); copyInto(t187552, ({ const Value t187553 = K_84002; ({ const Value t187554[] = {({ Value t187555 = get(q2_84003, NM(148), SITE(123678)); add(t187555, Value(e_84007)); })}; invoke(t187553, NM(384), SITE(123679), t187554, uint32_t(1)); }); })); t187552->put(NM(101), TX(8850)); t187552->put(NM(107), TX(107)); t187552->put(NM(152), Value(1.0)); t187552->put(NM(151), TX(125)); Value{t187552}; })}; invoke(t187550, NM(164), SITE(123680), t187551, uint32_t(3)); }); });
(void)({ const Value t187556 = P16_84006; ({ const Value t187557[] = {listed({listed({listed({Value(((a2_84008 - r_84010) - 0.1)), Value(1.2)}), listed({Value((a2_84008 - 0.2)), Value(((r_84010 + 0.75) + (0.5 * (1.0 - hit3_84011))))})})}), ({ const Value t187558[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_84005, undefined, t187558, uint32_t(1)); }), Value(1.4)}; invoke(t187556, NM(281), SITE(123681), t187557, uint32_t(3)); }); });
}
} }
(void)({ const Value t187559[] = {K_84002, add(get(q2_84003, NM(78), SITE(123682)), Value(6.0)), get(q2_84003, NM(146), SITE(123683)), Value(5.0), get(q2_84003, NM(148), SITE(123684)), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; call(G.crowd_3370, undefined, t187559, uint32_t(7)); });
return undefined;
}
// steamvent 102882
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value K_84210 = c[0]; Value q2_84211 = c[1]; Value T5_84212 = c[2]; 
Value P16_84213 = ({ const Value t188077[] = {K_84210, T5_84212}; call(G.at8_3407, undefined, t188077, uint32_t(2)); }); Value f3_84214 = ({ const Value t188078[] = {K_84210}; call(G.near6_2529, undefined, t188078, uint32_t(1)); });
(void)({ const Value t188079 = T5_84212; ({ const Value t188080[] = {get(T5_84212, NM(7), SITE(123949)), get(T5_84212, NM(8), SITE(123950)), Value(0.8)}; invoke(t188079, NM(346), SITE(123951), t188080, uint32_t(3)); }); });
(void)({ const Value t188081 = P16_84213; ({ const Value t188082[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t188083[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_84214, undefined, t188083, uint32_t(1)); })}; invoke(t188081, NM(84), SITE(123952), t188082, uint32_t(5)); }); });
(void)({ const Value t188084 = P16_84213; ({ const Value t188085[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t188086[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_84214, undefined, t188086, uint32_t(1)); }), Value(2.2)}; invoke(t188084, NM(281), SITE(123953), t188085, uint32_t(3)); }); });
{ double e_84215 = 0.0;
for (; (e_84215 < 3.0); (e_84215 = (e_84215 + 1.0))) {
(void)({ const Value t188088 = P16_84213; ({ const Value t188089[] = {Value(((-0.6) + (e_84215 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t188090[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_84214, undefined, t188090, uint32_t(1)); }), Value(false)}; invoke(t188088, NM(84), SITE(123954), t188089, uint32_t(6)); }); });
} }
(void)({ const Value t188091[] = {K_84210, P16_84213, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_84211, NM(148), SITE(123955))}; call(G.steam_3310, undefined, t188091, uint32_t(8)); });
return undefined;
}
// species 103958
Value w13920(const Call& c) { (void)c;     Value r_84529 = c[0]; 
return (less(r_84529, Value(0.4), 0) ? listed({TX(2382), Value(5.0), Value(9.0)}) : (less(r_84529, Value(0.7), 0) ? listed({TX(2418), Value(12.0), Value(22.0)}) : listed({TX(8753), Value(7.0), Value(12.0)})));
}
// true 104166
Value w13931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84554 = c[0]; 
if (({ Value t188723 = get(get(self, NM(4), SITE(124268)), NM(469), SITE(124269)); !equal(t188723, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(124270)), NM(469), SITE(124271));
}
Value c2_84555 = ({ const Value t188724 = get(self, NM(4), SITE(124272)); ({ const Value t188725[] = {s2_84554}; invoke(t188724, NM(126), SITE(124273), t188725, uint32_t(1)); }); });
return element(({ const Value t188726 = c2_84555; ({ const Value t188727[] = {Value((num(s2_84554) - num(get(c2_84555, NM(137), SITE(124274)))))}; invoke(t188726, NM(470), SITE(124275), t188727, uint32_t(1)); }); }), 1.0);
}
// function 104752
Value w13998(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_84864 = c.fn->held_()[0];  Value K_84866 = c[0]; 
(void)({ const Value t189323 = get(K_84866, NM(79), SITE(124775)); set(self, NM(79), t189323, SITE(124776)); t189323; });
{ double i_84867 = 6.0;
for (; (i_84867 < 12.0); (i_84867 = (i_84867 + 1.0))) {
(void)({ Value t189328 = get(self, NM(3176), SITE(124778)); double t189329 = i_84867; ({ const Value t189327 = ({ const Value t189325 = K_84866; ({ const Value t189326[] = {Value(i_84867), element(Z6_84864, i_84867)}; invoke(t189325, NM(255), SITE(124777), t189326, uint32_t(2)); }); }); put(t189328, Value(t189329), t189327); t189327; }); });
} }
return Value(1.0);
}
// function 105314
Value w14022(const Call& c) { (void)c;   const Value X_84931 = c.fn->held_()[0];  Value b_84932 = c[0]; 
return Value((less(X_84931, get(b_84932, NM(78), SITE(124823)), 1) && less(X_84931, get(b_84932, NM(76), SITE(124824)), 0)));
}
// constructor 107849
Value w14184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85856 = c[0]; Value s2_85857 = c[1]; Value site_85858 = c[2]; 
(void)({ const Value t190680 = n3_85856; set(self, NM(153), t190680, SITE(125586)); t190680; });
(void)({ const Value t190681 = s2_85857; set(self, NM(78), t190681, SITE(125587)); t190681; });
(void)({ const Value t190682 = site_85858; set(self, NM(1812), t190682, SITE(125588)); t190682; });
(void)({ const double t190683 = ((num(n3_85856) * G.G11_3687) + 4.0); set(self, NM(122), Value(t190683), SITE(125589)); t190683; });
(void)({ const Value t190684 = Value(array()); set(self, NM(208), t190684, SITE(125590)); t190684; });
(void)({ const Value t190685 = Value(array()); set(self, NM(164), t190685, SITE(125591)); t190685; });
(void)({ const Value t190686 = Value(array()); set(self, NM(293), t190686, SITE(125592)); t190686; });
(void)({ const Value t190687 = Value(array()); set(self, NM(1829), t190687, SITE(125593)); t190687; });
(void)({ const double t190688 = 0.0; set(self, NM(148), Value(t190688), SITE(125594)); t190688; });
(void)({ const Value t190689 = listed({add(get(self, NM(122), SITE(125595)), Value(12.0)), Value(0.0)}); set(self, NM(271), t190689, SITE(125596)); t190689; });
return self;
}
// tyres 108676
Value w14276(const Call& c) { (void)c;   const Value lime_86490 = c.fn->held_()[0]; const Value K_86486 = c.fn->held_()[1]; const Value a2_86487 = c.fn->held_()[2]; const Value b_86488 = c.fn->held_()[3]; const Value g_86489 = c.fn->held_()[4]; const Value S37_86492 = c.fn->held_()[5];  Value A3_86538 = c[0]; Value B13_86539 = c[1]; 
return f14269(A3_86538, B13_86539, 0.74, Value(function(w14277, "", 3, {lime_86490, K_86486}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// make 110936
Value w14408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87162 = c[0]; Value out10_87163 = c[1]; Value D10_87164 = c[2]; const Value t193821 = c[3]; needObject(t193821); Value tun_87165 = get(t193821, NM(1712), SITE(127216)); Value bri_87166 = get(t193821, NM(1713), SITE(127217)); Value town2_87167 = get(t193821, NM(138), SITE(127218)); 
Value w_87168 = get(sc_87162, NM(4), SITE(127219)); Value land2_87169 = get(sc_87162, NM(79), SITE(127220)); Value S03_87170 = get(out10_87163, NM(78), SITE(127221)); Value len2_87171 = get(out10_87163, NM(59), SITE(127222)); Value K_87172 = ({ const Value t193822 = self; ({ const Value t193823[] = {add(S03_87170, Value((num(len2_87171) / 2.0)))}; invoke(t193822, NM(667), SITE(127223), t193823, uint32_t(1)); }); });
if (!truthy(K_87172)) {
return undefined;
}
(void)({ const double t193824 = 0.0; set(self, NM(153), Value(t193824), SITE(127224)); t193824; });
Value LEAFS2_87174 = ({ const Value t193825 = get(K_87172, NM(1414), SITE(127225)); truthy(t193825) ? t193825 : Value(object()); }); double warm16_87175 = (1.0 - num(({ const Value t193826 = get(K_87172, NM(310), SITE(127226)); truthy(t193826) ? t193826 : Value(0.0); }))); Value autumn2_87176 = ({ const Value t193827 = get(K_87172, NM(314), SITE(127227)); truthy(t193827) ? t193827 : Value(0.0); }); Value all6_87178 = Value(array());

for (Walk t193828(listed({Value((-1.0)), Value(1.0)})); t193828.next();) { Value side7_87187 = t193828.now();
{ double m3_87188 = 0.0;
for (; less(Value(m3_87188), len2_87171, 0); (void)(m3_87188 = (m3_87188 + 1.0))) {
{
Value s2_87189 = add(S03_87170, Value(m3_87188)); const Value t193832 = listOf(({ const Value t193830 = w_87168; ({ const Value t193831[] = {s2_87189}; invoke(t193830, NM(432), SITE(127228), t193831, uint32_t(1)); }); })); Value a2_87190 = element(t193832, 0.0); Value b_87191 = element(t193832, 1.0); Value t_87192 = element(t193832, 2.0); Value id_87193 = (less(({ const Value t193833[] = {get(w_87168, NM(144), SITE(127229)), Value(77.0), s2_87189}; call(G.hash_260, undefined, t193833, uint32_t(3)); }), t_87192, 0) ? b_87191 : a2_87190); Value R5_87194 = element(get(land2_87169, NM(405), SITE(127230)), id_87193);
if (truthy(({ const Value t193847 = ({ const Value t193841 = ({ const Value t193840 = ({ const bool t193837 = !truthy(R5_87194); t193837 ? Value(t193837) : ({ const Value t193836 = ({ const Value t193835 = get(R5_87194, NM(138), SITE(127231)); truthy(t193835) ? t193835 : ({ const Value t193834 = get(R5_87194, NM(1609), SITE(127232)); !truthy(t193834) ? t193834 : Value(!truthy(get(R5_87194, NM(493), SITE(127233)))); }); }); !truthy(t193836) ? t193836 : Value(!truthy(get(R5_87194, NM(479), SITE(127234)))); }); }); truthy(t193840) ? t193840 : ({ const Value t193838 = town2_87167; ({ const Value t193839[] = {Value(function(w14414, "", 1, {s2_87189}, 2))}; invoke(t193838, NM(56), SITE(127235), t193839, uint32_t(1)); }); }); }); truthy(t193841) ? t193841 : Value(!f14410(s2_87189, tun_87165, bri_87166)); }); truthy(t193847) ? t193847 : ({ Value t193843; t193843 = ({ const Value t193844 = land2_87169; const Value t193845 = get(t193844, NM(390), SITE(127236)); if (t193845.none()) goto L193842; ({ const Value t193846[] = {w_87168, s2_87189}; call(t193845, t193844, t193846, uint32_t(2)); }); }); L193842: t193843; }); }))) {
continue;
}
bool arid_87195 = !!truthy(get(R5_87194, NM(514), SITE(127237))); bool bald_87196 = !!truthy(get(R5_87194, NM(1312), SITE(127238))); bool stony_87197 = ((!!truthy(get(R5_87194, NM(1465), SITE(127239))) || arid_87195) || bald_87196); Value up6_87198 = ({ const Value t193848 = w_87168; ({ const Value t193849[] = {s2_87189}; invoke(t193848, NM(42), SITE(127240), t193849, uint32_t(1)); }); }); Value g0_87199 = ({ const Value t193850[] = {get(get(w_87168, NM(79), SITE(127241)), NM(50), SITE(127242)), ({ const Value t193851 = sc_87162; ({ const Value t193852[] = {f14409(get(R5_87194, NM(397), SITE(127243)), sc_87162)}; invoke(t193851, NM(381), SITE(127244), t193852, uint32_t(1)); }); }), get(sc_87162, NM(364), SITE(127245)), up6_87198}; call(G.straw_847, undefined, t193850, uint32_t(4)); }); Value leaf4_87200 = ({ const Value t193853[] = {get(get(w_87168, NM(79), SITE(127246)), NM(50), SITE(127247)), ({ const Value t193854 = sc_87162; ({ const Value t193855[] = {({ const Value t193856 = f14409(get(R5_87194, NM(1450), SITE(127248)), sc_87162); truthy(t193856) ? t193856 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t193854, NM(381), SITE(127249), t193855, uint32_t(1)); }); }), get(sc_87162, NM(364), SITE(127250)), up6_87198}; call(G.straw_847, undefined, t193853, uint32_t(4)); }); Value rock3_87201 = ({ const Value t193857 = f14409(get(R5_87194, NM(370), SITE(127251)), sc_87162); truthy(t193857) ? t193857 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_87202 = ((equal(get(get(w_87168, NM(79), SITE(127252)), NM(50), SITE(127253)), TX(43)) || equal(get(get(w_87168, NM(79), SITE(127254)), NM(50), SITE(127255)), TX(36))) && !stony_87197);
Box* p_87203 = box(null);
Value cut3_87204 = (truthy(({ const Value t193859 = get(land2_87169, NM(365), SITE(127256)); !truthy(t193859) ? t193859 : Value(!truthy(get(get(w_87168, NM(79), SITE(127257)), NM(999), SITE(127258)))); })) ? ({ const Value t193858[] = {w_87168, s2_87189}; call(G.front4_3654, undefined, t193858, uint32_t(2)); }) : null); Value bay4_87205 = ({ const Value t193864 = ({ Value t193861; t193861 = ({ const Value t193862 = get(sc_87162, NM(123), SITE(127259)); if (t193862.none()) goto L193860; ({ const Value t193863[] = {s2_87189, side7_87187}; invoke(t193862, NM(1426), SITE(127260), t193863, uint32_t(2)); }); }); L193860: t193861; }); truthy(t193864) ? t193864 : Value(0.0); });

if (!bald_87196) {
{ double i_87221 = 0.0; double n3_87222 = (arid_87195 ? 3.0 : 16.0);
for (; (i_87221 < n3_87222); (i_87221 = (i_87221 + 1.0))) {
{
Value r_87223 = ({ const Value t193866[] = {get(w_87168, NM(144), SITE(127261)), Value((6000.0 + i_87221)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193866, uint32_t(4)); });
if (less(r_87223, Value(({ double t193870 = ((arid_87195 ? 0.6 : (stony_87197 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t193867[] = {get(sc_87162, NM(363), SITE(127262)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t193867, uint32_t(3)); }))))); (t193870 * (0.85 + (0.5 * num(({ const Value t193868[] = {get(w_87168, NM(144), SITE(127263)), add(Value(6010.0), side7_87187), Value(({ double t193869 = (num(s2_87189) / 23.0); (t193869 + i_87221); }))}; call(G.noise_261, undefined, t193868, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_87224 = (i_87221 >= (arid_87195 ? 2.0 : 11.0)); Value u0_87225 = ({ const Value t193871[] = {get(w_87168, NM(144), SITE(127264)), Value((6200.0 + i_87221)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193871, uint32_t(4)); }); double d_87226 = (rim4_87224 ? (0.12 + (2.3 * num(u0_87225))) : (0.1 + ((arid_87195 ? 13.0 : 16.0) * Jpow(num(u0_87225), 2.0)))); Value wild3_87227 = ({ const Value t193872[] = {Value(((d_87226 - 2.0) / 5.0))}; call(G.clamp4_256, undefined, t193872, uint32_t(1)); }); double T5_87228 = ((({ double t193874 = (0.16 + (0.24 * Jpow(num(({ const Value t193873[] = {get(w_87168, NM(144), SITE(127265)), Value((6030.0 + i_87221)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193873, uint32_t(4)); })), 1.5))); (t193874 * (1.0 + (1.1 * num(wild3_87227)))); }) * (rim4_87224 ? 0.62 : 1.0)) * (arid_87195 ? 1.15 : 1.0)); double kind3_87229 = (arid_87195 ? 1.0 : ((less(wild3_87227, Value(0.5), 1) && less(({ const Value t193876[] = {get(w_87168, NM(144), SITE(127267)), Value((6035.0 + i_87221)), s2_87189}; call(G.hash_260, undefined, t193876, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t193875[] = {get(w_87168, NM(144), SITE(127266)), Value((6036.0 + i_87221)), s2_87189}; call(G.hash_260, undefined, t193875, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_87230 = ({ const Value t193877[] = {get(w_87168, NM(144), SITE(127268)), Value((6040.0 + i_87221)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193877, uint32_t(4)); });
if (((mow_87202 && (d_87226 > 3.2)) && less(({ const Value t193878[] = {get(w_87168, NM(144), SITE(127269)), Value((6045.0 + i_87221)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193878, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t193886 = i_87221; Value t193887 = ({ const Value t193879 = self; ({ const Value t193880[] = {Value(kind3_87229), Value(double(i32(double(i32((num(tone3_87230) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193879, NM(1118), SITE(127270), t193880, uint32_t(2)); }); }); f14416(Value(d_87226), t193886, t193887, Value(T5_87228), ({ const Value t193881 = sc_87162; ({ const Value t193882[] = {({ const Value t193883[] = {({ const Value t193884[] = {((mow_87202 && (d_87226 < 3.2)) ? ({ const Value t193885[] = {leaf4_87200, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_87175))}; call(G.mixc9_3779, undefined, t193885, uint32_t(3)); }) : leaf4_87200), g0_87199, Value((0.22 + (0.25 * num(tone3_87230))))}; call(G.mixc9_3779, undefined, t193884, uint32_t(3)); }), (less(tone3_87230, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_87230, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc9_3779, undefined, t193883, uint32_t(3)); }), Value(0.7)}; invoke(t193881, NM(315), SITE(127271), t193882, uint32_t(2)); }); }), 1.0, w_87168, s2_87189, side7_87187, all6_87178, bay4_87205, cut3_87204, sc_87162, out10_87163, p_87203); });
}
} }
}
if ((((((!arid_87195 && !bald_87196) && (warm16_87175 > 0.3)) && less(autumn2_87176, Value(0.7), 0)) && less(get(sc_87162, NM(363), SITE(127272)), Value(0.1), 0)) && ({ Value t193892 = ({ const Value t193888[] = {get(w_87168, NM(144), SITE(127273)), Value(6050.0), s2_87189, side7_87187}; call(G.hash_260, undefined, t193888, uint32_t(4)); }); less(t193892, Value(({ double t193891 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t193889[] = {get(w_87168, NM(144), SITE(127274)), add(Value(6051.0), side7_87187), Value((num(s2_87189) / 60.0))}; call(G.noise_261, undefined, t193889, uint32_t(3)); }))))); (t193891 * num(({ const Value t193890 = get(R5_87194, NM(1331), SITE(127275)); !t193890.none() ? t193890 : Value(1.0); }))); })), 0); }))) {
(void)({ double t193901 = (0.4 + (7.0 * num(({ const Value t193893[] = {get(w_87168, NM(144), SITE(127276)), Value(6052.0), s2_87189, side7_87187}; call(G.hash_260, undefined, t193893, uint32_t(4)); })))); Value t193902 = ({ const Value t193894 = self; ({ const Value t193895[] = {Value(double(i32(num(s2_87189)) & i32(3.0)))}; invoke(t193894, NM(3208), SITE(127277), t193895, uint32_t(1)); }); }); double t193903 = (0.3 + (0.25 * num(({ const Value t193896[] = {get(w_87168, NM(144), SITE(127278)), Value(6053.0), s2_87189, side7_87187}; call(G.hash_260, undefined, t193896, uint32_t(4)); })))); f14416(Value(t193901), 8.0, t193902, Value(t193903), ({ Value t193900 = G.BLOOM2_3780; element(t193900, double(i32(num(({ double t193899 = ((num(({ const Value t193897[] = {get(w_87168, NM(144), SITE(127279)), Value(728.0), Value((num(s2_87189) / 90.0))}; call(G.noise_261, undefined, t193897, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t193899), ({ const Value t193898[] = {get(w_87168, NM(144), SITE(127280)), Value(6054.0), s2_87189}; call(G.hash_260, undefined, t193898, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_87168, s2_87189, side7_87187, all6_87178, bay4_87205, cut3_87204, sc_87162, out10_87163, p_87203); });
}
if (((arid_87195 && (warm16_87175 > 0.3)) && less(({ const Value t193904[] = {get(w_87168, NM(144), SITE(127281)), Value(6055.0), s2_87189, side7_87187}; call(G.hash_260, undefined, t193904, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t193909 = (1.0 + (8.0 * num(({ const Value t193905[] = {get(w_87168, NM(144), SITE(127282)), Value(6052.0), s2_87189, side7_87187}; call(G.hash_260, undefined, t193905, uint32_t(4)); })))); Value t193910 = ({ const Value t193906 = self; ({ const Value t193907[] = {Value(double(i32(num(s2_87189)) & i32(3.0)))}; invoke(t193906, NM(3208), SITE(127283), t193907, uint32_t(1)); }); }); f14416(Value(t193909), 8.0, t193910, Value(0.25), ({ Value t193908 = G.DESERT_3781; element(t193908, double(i32(num(s2_87189)) & i32(1.0))); }), 0.9, w_87168, s2_87189, side7_87187, all6_87178, bay4_87205, cut3_87204, sc_87162, out10_87163, p_87203); });
}
{ double i_87231 = 0.0; double n3_87232 = (stony_87197 ? 2.0 : 1.0);
for (; (i_87231 < n3_87232); (i_87231 = (i_87231 + 1.0))) {
{
Value r_87233 = ({ const Value t193912[] = {get(w_87168, NM(144), SITE(127284)), Value((6060.0 + i_87231)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193912, uint32_t(4)); });
if (less(r_87233, Value((stony_87197 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_87234 = ({ const Value t193913[] = {get(w_87168, NM(144), SITE(127285)), Value((6061.0 + i_87231)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193913, uint32_t(4)); }); double h4_87235 = (0.035 + ((stony_87197 ? 0.3 : 0.12) * Jpow(num(u_87234), 4.0)));
(void)({ double t193920 = ((0.15 + (12.0 * Jpow(num(({ const Value t193914[] = {get(w_87168, NM(144), SITE(127286)), Value((6062.0 + i_87231)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193914, uint32_t(4)); })), 1.7))) + (h4_87235 * 2.0)); double t193921 = (10.0 + i_87231); Value t193922 = ({ const Value t193915 = self; ({ const Value t193916[] = {Value(double(i32(double(i32((num(u_87234) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t193915, NM(1041), SITE(127287), t193916, uint32_t(1)); }); }); f14416(Value(t193920), t193921, t193922, Value(h4_87235), ({ const Value t193917 = sc_87162; ({ const Value t193918[] = {({ const Value t193919[] = {rock3_87201, g0_87199, Value((0.3 + (0.2 * num(r_87233))))}; call(G.mixc9_3779, undefined, t193919, uint32_t(3)); }), Value(0.85)}; invoke(t193917, NM(315), SITE(127288), t193918, uint32_t(2)); }); }), 0.0, w_87168, s2_87189, side7_87187, all6_87178, bay4_87205, cut3_87204, sc_87162, out10_87163, p_87203); });
}
} }
if (truthy(get(R5_87194, NM(224), SITE(127289)))) {
{ double i_87236 = 0.0;
for (; ({ double t193924 = i_87236; less(Value(t193924), lengthOf(get(R5_87194, NM(224), SITE(127290)), SITE(127291)), 0); }); (i_87236 = (i_87236 + 1.0))) {
{
const Value t193926 = listOf(({ Value t193925 = get(R5_87194, NM(224), SITE(127292)); element(t193925, i_87236); })); Value name_87237 = element(t193926, 0.0); Value lo_87238 = element(t193926, 1.0); Value hi_87239 = element(t193926, 2.0); Value share9_87240 = element(t193926, 3.0); Value col_87241 = element(t193926, 4.0);
if (equal(name_87237, TX(142))) {
continue;
}
Value r_87242 = ({ const Value t193927[] = {get(w_87168, NM(144), SITE(127293)), Value((6070.0 + i_87236)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193927, uint32_t(4)); });
if (less(r_87242, Value(({ double t193930 = (num(share9_87240) * 0.42); (t193930 * (0.65 + (1.3 * num(({ const Value t193928[] = {get(w_87168, NM(144), SITE(127294)), Value(758.0), Value(({ double t193929 = (num(s2_87189) / 9.0); (t193929 + (i_87236 * 3.3)); }))}; call(G.noise_261, undefined, t193928, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_87243 = ({ const Value t193931[] = {get(w_87168, NM(144), SITE(127295)), Value((6080.0 + i_87236)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193931, uint32_t(4)); }); Value h4_87244 = ({ const Value t193932[] = {lo_87238, hi_87239, ({ const Value t193933[] = {get(w_87168, NM(144), SITE(127296)), Value((6081.0 + i_87236)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193933, uint32_t(4)); })}; call(G.mix3_257, undefined, t193932, uint32_t(3)); });
(void)({ Value t193944 = ({ Value t193934 = add(Value(1.3), h4_87244); add(t193934, Value((15.0 * Jpow(num(u_87243), 1.3)))); }); double t193945 = (14.0 + i_87236); Value t193946 = ({ const Value t193935 = self; ({ const Value t193936[] = {K_87172, name_87237, Value(double(i32(double(i32((num(r_87242) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193935, NM(3209), SITE(127297), t193936, uint32_t(3)); }); }); Value t193947 = ({ const Value t193937 = sc_87162; ({ const Value t193938[] = {({ const Value t193941 = ({ const Value t193940 = ({ const Value t193939 = f14409(col_87241, sc_87162); truthy(t193939) ? t193939 : element(LEAFS2_87174, name_87237); }); truthy(t193940) ? t193940 : get(LEAFS2_87174, NM(1038), SITE(127298)); }); truthy(t193941) ? t193941 : leaf4_87200; }), Value(0.8)}; invoke(t193937, NM(315), SITE(127299), t193938, uint32_t(2)); }); }); f14416(t193944, t193945, t193946, h4_87244, t193947, (truthy(({ const Value t193942 = regex(TX(8977), ""); ({ const Value t193943[] = {name_87237}; invoke(t193942, NM(88), SITE(127300), t193943, uint32_t(1)); }); })) ? 0.0 : 0.6), w_87168, s2_87189, side7_87187, all6_87178, bay4_87205, cut3_87204, sc_87162, out10_87163, p_87203); });
}
} }
}
}
} }
}
(void)({ const Value t193948 = all6_87178; ({ const Value t193949[] = {Value(function(w14417, "", 2, {}, 2))}; invoke(t193948, NM(68), SITE(127301), t193949, uint32_t(1)); }); });
for (Walk t193950(all6_87178); t193950.next();) { const Value t193951 = listOf(t193950.now()); Value s2_87247 = element(t193951, 0.0); Value e_87248 = element(t193951, 2.0); Value q2_87249 = element(t193951, 3.0); Value h4_87250 = element(t193951, 4.0); Value col_87251 = element(t193951, 5.0); Value sway2_87252 = element(t193951, 6.0); Value fl_87253 = element(t193951, 7.0);
{
Value c2_87254 = ({ const Value t193952 = self; ({ const Value t193953[] = {sc_87162, s2_87247}; invoke(t193952, NM(152), SITE(127302), t193953, uint32_t(2)); }); });
(void)({ const Value t193954 = self; ({ const Value t193955[] = {element(e_87248, 0.0), element(e_87248, 1.0), element(e_87248, 2.0), element(c2_87254, 0.0), element(c2_87254, 1.0), q2_87249, h4_87250, col_87251, sway2_87252, fl_87253}; invoke(t193954, NM(482), SITE(127303), t193955, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1393), SITE(127304)))) {
{
(void)({ const bool t193956 = false; set(self, NM(1393), Value(t193956), SITE(127305)); t193956; });
(void)({ const Value t193957 = get(self, NM(344), SITE(127306)); ({ const Value t193958[] = {get(self, NM(1361), SITE(127307))}; invoke(t193957, NM(3174), SITE(127308), t193958, uint32_t(1)); }); });
}
}
(void)({ const Value t193963 = (truthy(get(self, NM(153), SITE(127315))) ? ({ const Value t193959 = get(self, NM(344), SITE(127309)); ({ const Value t193960[] = {TX(275), ({ const Value t193962 = ({ const Value t193961[] = {get(self, NM(135), SITE(127310)), Value(0.0), Value((num(get(self, NM(153), SITE(127311))) * 24.0))}; construct(global(NM(1177), SITE(127312)), t193961, uint32_t(3)); }); invoke(t193962, NM(237), SITE(127313), nullptr, uint32_t(0)); })}; invoke(t193959, NM(1799), SITE(127314), t193960, uint32_t(2)); }); }) : null); set(out10_87163, NM(984), t193963, SITE(127316)); t193963; });
return undefined;
}
// function 110987
Value w14417(const Call& c) { (void)c;     Value a2_87245 = c[0]; Value b_87246 = c[1]; 
return Value(({ const double t193991 = ({ Value t193989 = element(b_87246, 0.0); (num(t193989) - num(element(a2_87245, 0.0))); }); truthy(t193991) ? t193991 : ({ Value t193990 = element(b_87246, 1.0); (num(t193990) - num(element(a2_87245, 1.0))); }); }));
}
// q2 111234
Value w14463(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_87455 = c.fn->held_()[0];  Value p_87461 = c[0]; Value k_87462 = c[1]; 
return ({ const Value t194296 = get(self, NM(576), SITE(127624)); ({ const Value t194297[] = {element(p_87461, 0.0), element(p_87461, 1.0), element(p_87461, 2.0), Value(0.0), Value(0.0), Value((num(element(col_87455, 0.0)) / 255.0)), Value((num(element(col_87455, 1.0)) / 255.0)), Value((num(element(col_87455, 2.0)) / 255.0)), k_87462}; invoke(t194296, NM(2), SITE(127625), t194297, uint32_t(9)); }); });
}
// field 111254
Value w14468(const Call& c) { (void)c; Value self = c.self;    Value P16_87474 = c[0]; Value top3_87475 = c[1]; Value put7_87476 = c[2]; 
return Value(function(w14469, "RING", 3, {}, 2));
}
// V5 111567
Value f14541(double i_87905, double j_87906, double nu_87873, double nv_87874, Value d_87857, Value F7_87860, Value pt_87861, Value G17_87872, Value out10_87865) { 
double u_87907 = (((i_87905 / nu_87873) * M_PI) * 2.0); double e_87908 = ((Jpow((j_87906 / nv_87874), 0.86) * M_PI) / 2.0); double r_87909 = std::cos(e_87908); Value X_87910 = ({ Value t195014 = get(d_87857, NM(617), SITE(127933)); add(t195014, Value(((num(get(d_87857, NM(129), SITE(127934))) * r_87909) * std::cos(u_87907)))); }); Value z_87911 = ({ Value t195015 = get(d_87857, NM(1661), SITE(127935)); add(t195015, Value(((num(get(d_87857, NM(129), SITE(127936))) * r_87909) * std::sin(u_87907)))); }); Value f3_87912 = ({ const Value t195016[] = {X_87910}; call(F7_87860, undefined, t195016, uint32_t(1)); }); Value p_87913 = ({ const Value t195017[] = {f3_87912, Value((30.0 - num(z_87911))), Value(0.0)}; call(pt_87861, undefined, t195017, uint32_t(3)); });
(void)({ const double t195019 = ({ double t195018 = (num(G17_87872) - num(get(out10_87865, NM(8), SITE(127937)))); (t195018 + (num(get(d_87857, NM(460), SITE(127938))) * std::sin(e_87908))); }); put(p_87913, Value(1.0), Value(t195019)); t195019; });
(void)({ const Value t195020 = p_87913; ({ const Value t195021[] = {X_87910, Value((30.0 - num(z_87911)))}; invoke(t195020, NM(2), SITE(127939), t195021, uint32_t(2)); }); });
return p_87913;
}
// rib 111581
Value f14549(Value p_87929, Value q2_87930, double wd_87931, Value col_87932, Value C6_87878, Value d_87857, Value L3_87859) { Globals& G = *now_; 
Value m3_87933 = listed({Value((num(({ Value t195046 = element(p_87929, 0.0); add(t195046, element(q2_87930, 0.0)); })) / 2.0)), Value((num(({ Value t195047 = element(p_87929, 1.0); add(t195047, element(q2_87930, 1.0)); })) / 2.0)), Value((num(({ Value t195048 = element(p_87929, 2.0); add(t195048, element(q2_87930, 2.0)); })) / 2.0))}); Value n3_87934 = f14544(f14542(m3_87933, listed({element(C6_87878, 0.0), Value(({ Value t195049 = element(C6_87878, 1.0); (num(t195049) - (num(get(d_87857, NM(460), SITE(127945))) * 0.4)); })), element(C6_87878, 2.0)}))); Value t_87935 = f14544(f14543(f14542(q2_87930, p_87929), n3_87934)); double h4_87936 = (wd_87931 / 2.0);
(void)f14550(t_87935, col_87932, L3_87859, p_87929, h4_87936, q2_87930);
(void)({ Value t195051 = f14546(n3_87934, t_87935, 0.001); f14550(t195051, ({ const Value t195050[] = {col_87932, Value(0.74)}; call(G.dim10_3786, undefined, t195050, uint32_t(2)); }), L3_87859, p_87929, h4_87936, q2_87930); });
return undefined;
}
// make4 112499
Value w14711(const Call& c) { (void)c;     Value q2_88726 = c[0]; Value roof5_88727 = c[1]; Value how_88728 = c[2]; 
return made(SHAPE(2054), {get(q2_88726, NM(1783), SITE(128854)), get(q2_88726, NM(259), SITE(128855)), get(q2_88726, NM(260), SITE(128856)), get(q2_88726, NM(261), SITE(128857)), get(q2_88726, NM(262), SITE(128858)), get(q2_88726, NM(263), SITE(128859)), get(q2_88726, NM(4), SITE(128860)), get(q2_88726, NM(209), SITE(128861)), get(q2_88726, NM(167), SITE(128862)), get(q2_88726, NM(769), SITE(128863)), get(q2_88726, NM(188), SITE(128864)), get(q2_88726, NM(13), SITE(128865)), get(q2_88726, NM(484), SITE(128866)), get(q2_88726, NM(15), SITE(128867)), get(q2_88726, NM(290), SITE(128868)), get(q2_88726, NM(153), SITE(128869)), ({ const Value t196101 = roof5_88727; truthy(t196101) ? t196101 : null; }), how_88728, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// data 112783
Value w14724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t196219[] = {get(self, NM(135), SITE(128954)), Value(0.0), Value((num(get(self, NM(153), SITE(128955))) * 32.0))}; construct(global(NM(1177), SITE(128956)), t196219, uint32_t(3)); });
}
// LANE 113674
Value w14749(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE4_3914;
}
// fly 114239
Value w14801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88994 = c[0]; 
Value g_88995 = get(self, NM(3238), SITE(129201)); double X_88996 = ({ Value t196669 = ({ Value t196667 = get(self, NM(720), SITE(129202)); add(t196667, get(self, NM(272), SITE(129203))); }); (num(t196669) - (num(({ const Value t196668 = get(c2_88994, NM(208), SITE(129204)); truthy(t196668) ? t196668 : Value(0.0); })) * 0.3)); }); Value h4_88997 = get(c2_88994, NM(1347), SITE(129205)); Value k_88998 = get(self, NM(57), SITE(129206)); Value v_88999 = get(c2_88994, NM(194), SITE(129207)); double many4_89000 = Jmin(1.0, num(h4_88997)); bool boxy_89001 = (equal(k_88998, TX(3063)) || equal(k_88998, TX(1632)));
if ((less(get(c2_88994, NM(1909), SITE(129208)), Value(35.0), 1) && (((equal(k_88998, TX(2613)) || boxy_89001) || equal(k_88998, TX(9001))) || equal(k_88998, TX(9002))))) {
{ double n3_89002 = 0.0;
for (; (n3_89002 < ((16.0 * many4_89000) + 4.0)); (n3_89002 = (n3_89002 + 1.0))) {
(void)({ const Value t196671 = self; ({ const Value t196672[] = {get(G.BIT_3881, NM(301), SITE(129209)), Value(((X_88996 - 1.2) + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t196674 = get(g_88995, NM(460), SITE(129210)); (num(t196674) * num(({ const Value t196673[] = {Value(0.65), Value(0.95)}; call(G.between3_3875, undefined, t196673, uint32_t(2)); }))); })), Value((num(({ const Value t196675[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3875, undefined, t196675, uint32_t(2)); })) * num(v_88999))), ({ const Value t196676[] = {Value(0.5), Value(4.5)}; call(G.between3_3875, undefined, t196676, uint32_t(2)); }), ({ const Value t196677[] = {Value(0.025), Value(0.06)}; call(G.between3_3875, undefined, t196677, uint32_t(2)); }), Value(0.02)}; invoke(t196671, NM(3239), SITE(129211), t196672, uint32_t(7)); }); });
} }
}
if (less(get(c2_88994, NM(1909), SITE(129212)), Value(12.0), 1)) {
{ double n3_89003 = 0.0;
for (; (n3_89003 < ((9.0 * many4_89000) + 1.0)); (n3_89003 = (n3_89003 + 1.0))) {
(void)({ const Value t196679 = self; ({ const Value t196680[] = {get(G.BIT_3881, NM(3236), SITE(129213)), Value(((X_88996 - 0.1) - (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t196681[] = {Value(0.2), Value(0.8)}; call(G.between3_3875, undefined, t196681, uint32_t(2)); }), Value((num(({ const Value t196682[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3875, undefined, t196682, uint32_t(2)); })) * num(v_88999))), ({ const Value t196683[] = {Value(1.0), Value((3.0 + (4.0 * many4_89000)))}; call(G.between3_3875, undefined, t196683, uint32_t(2)); }), ({ const Value t196684[] = {Value(0.06), Value(0.26)}; call(G.between3_3875, undefined, t196684, uint32_t(2)); }), ({ const Value t196685[] = {Value(0.03), Value(0.1)}; call(G.between3_3875, undefined, t196685, uint32_t(2)); })}; invoke(t196679, NM(3239), SITE(129214), t196680, uint32_t(7)); }); });
} }
}
{ double n3_89004 = 0.0;
for (; (n3_89004 < (5.0 * many4_89000)); (n3_89004 = (n3_89004 + 1.0))) {
(void)({ const Value t196687 = self; ({ const Value t196688[] = {get(G.BIT_3881, NM(3240), SITE(129215)), Value((X_88996 - 0.2)), ({ const Value t196689[] = {Value(0.2), Value(0.6)}; call(G.between3_3875, undefined, t196689, uint32_t(2)); }), Value((num(({ const Value t196690[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3875, undefined, t196690, uint32_t(2)); })) * num(v_88999))), ({ const Value t196691[] = {Value(0.5), Value(5.0)}; call(G.between3_3875, undefined, t196691, uint32_t(2)); }), ({ const Value t196692[] = {Value(0.02), Value(0.05)}; call(G.between3_3875, undefined, t196692, uint32_t(2)); }), Value(0.03)}; invoke(t196687, NM(3239), SITE(129216), t196688, uint32_t(7)); }); });
} }
if ((less(h4_88997, Value(0.3), 1) && (equal(k_88998, TX(2613)) || boxy_89001))) {
(void)({ const Value t196693 = self; ({ const Value t196694[] = {get(G.BIT_3881, NM(3241), SITE(129217)), Value((X_88996 - 0.1)), Value(0.45), Value((((-0.07) * num(v_88999)) - 0.5)), Value((2.2 + (2.0 * many4_89000))), Value((equal(k_88998, TX(1632)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t196693, NM(3239), SITE(129218), t196694, uint32_t(8)); }); });
}
if ((equal(k_88998, TX(9003)) && less(get(c2_88994, NM(1909), SITE(129219)), Value(20.0), 1))) {
{
(void)({ const Value t196695 = self; ({ const Value t196696[] = {get(G.BIT_3881, NM(116), SITE(129220)), Value((X_88996 - 0.1)), Value(0.3), Value(((-0.1) * num(v_88999))), Value((3.0 + (2.0 * many4_89000))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t196695, NM(3239), SITE(129221), t196696, uint32_t(8)); }); });
(void)({ const Value t196697 = self; ({ const Value t196698[] = {get(G.BIT_3881, NM(666), SITE(129222)), Value((X_88996 - 0.1)), Value(0.2), Value(((-0.16) * num(v_88999))), Value((4.0 + (2.0 * many4_89000))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t196697, NM(3239), SITE(129223), t196698, uint32_t(8)); }); });
}
}
if (equal(k_88998, TX(162))) {
{ double n3_89005 = 0.0;
for (; (n3_89005 < 3.0); (n3_89005 = (n3_89005 + 1.0))) {
(void)({ const Value t196700 = self; ({ const Value t196701[] = {get(G.BIT_3881, NM(1450), SITE(129224)), Value((X_88996 - 0.1)), Value((1.9 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t196702[] = {Value(3.0), Value(9.0)}; call(G.between3_3875, undefined, t196702, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t196700, NM(3239), SITE(129225), t196701, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_88994, NM(2028), SITE(129226)), Value(2.0)) && equal(k_88998, TX(2613))) && less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t196703 = 1.0; set(self, NM(709), Value(t196703), SITE(129227)); t196703; });
(void)({ const Value t196704 = self; ({ const Value t196705[] = {get(G.BIT_3881, NM(723), SITE(129228)), ({ Value t196706 = get(self, NM(260), SITE(129229)); add(t196706, get(g_88995, NM(392), SITE(129230))); }), add(get(g_88995, NM(3242), SITE(129231)), Value(0.1)), Value((-num(({ const Value t196707[] = {Value(3.0), Value(6.5)}; call(G.between3_3875, undefined, t196707, uint32_t(2)); })))), ({ const Value t196708[] = {Value(1.5), Value(3.2)}; call(G.between3_3875, undefined, t196708, uint32_t(2)); }), get(g_88995, NM(3242), SITE(129232)), get(g_88995, NM(3242), SITE(129233)), Value(1.0)}; invoke(t196704, NM(3239), SITE(129234), t196705, uint32_t(8)); }); });
}
}
if ((less(h4_88997, Value(0.75), 1) && !truthy(get(c2_88994, NM(576), SITE(129235))))) {
{ double n3_89006 = 0.0;
for (; (n3_89006 < 3.0); (n3_89006 = (n3_89006 + 1.0))) {
(void)({ const Value t196710 = self; ({ const Value t196711[] = {get(G.BIT_3881, NM(908), SITE(129236)), Value(((X_88996 + 0.6) + (n3_89006 * 0.5))), Value(1.1), Value((num(({ const Value t196712[] = {Value(0.05), Value(0.22)}; call(G.between3_3875, undefined, t196712, uint32_t(2)); })) * num(v_88999))), ({ const Value t196713[] = {Value(2.5), Value(6.0)}; call(G.between3_3875, undefined, t196713, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t196710, NM(3239), SITE(129237), t196711, uint32_t(8)); }); });
} }
}
{ double n3_89007 = 0.0;
for (; (n3_89007 < ((12.0 * many4_89000) + 3.0)); (n3_89007 = (n3_89007 + 1.0))) {
(void)({ const Value t196715 = self; ({ const Value t196716[] = {Value(5.0), Value((X_88996 - num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t196717[] = {Value(1.2), Value(2.6)}; call(G.between3_3875, undefined, t196717, uint32_t(2)); }), Value(1.1)}; invoke(t196715, NM(949), SITE(129238), t196716, uint32_t(7)); }); });
} }
{ double n3_89008 = 0.0;
for (; (n3_89008 < (16.0 * many4_89000)); (n3_89008 = (n3_89008 + 1.0))) {
(void)({ const Value t196719 = self; ({ const Value t196720[] = {Value((X_88996 - 0.1)), ({ const Value t196721[] = {Value(0.15), Value(0.7)}; call(G.between3_3875, undefined, t196721, uint32_t(2)); }), Value(((-num(({ const Value t196722[] = {Value(0.05), Value(0.35)}; call(G.between3_3875, undefined, t196722, uint32_t(2)); }))) * num(v_88999))), ({ const Value t196723[] = {Value(0.0), Value(5.0)}; call(G.between3_3875, undefined, t196723, uint32_t(2)); }), ({ const Value t196724[] = {Value(0.2), Value(0.6)}; call(G.between3_3875, undefined, t196724, uint32_t(2)); })}; invoke(t196719, NM(3243), SITE(129239), t196720, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(709), SITE(129240)), Value(0.0), 1));
}
// japan 115499
Value w14828(const Call& c) { (void)c;     Value R5_89105 = c[0]; 
return (truthy(get(R5_89105, NM(1674), SITE(129474))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// inBri 116413
Value f14946(Value s2_89738, Value bri_89712) { 
return ({ const Value t198614 = bri_89712; ({ const Value t198615[] = {Value(function(w14947, "", 1, {s2_89738}, 2))}; invoke(t198614, NM(386), SITE(130821), t198615, uint32_t(1)); }); });
}
// W9 116622
Value f14982(Value e_89913, Value ctx_89767, Value side7_89760) { 
return listed({({ const Value t198809 = ctx_89767; ({ const Value t198810[] = {e_89913}; invoke(t198809, NM(7), SITE(131025), t198810, uint32_t(1)); }); }), Value((num(side7_89760) * num(get(e_89913, NM(146), SITE(131026)))))});
}
// o 116723
double f15003(Value q2_89983, Value e_89981) { 
return (num(e_89981) * num(add((less(e_89981, Value(0.0), 0) ? get(q2_89983, NM(1700), SITE(131065)) : get(q2_89983, NM(1701), SITE(131066))), Value(0.5))));
}
// things 117248
Value w15101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90555 = c[0]; Value P16_90556 = c[1]; const Value t199836 = c[2]; needObject(t199836); Value tun_90557 = get(t199836, NM(1712), SITE(131884)); Value bri_90558 = get(t199836, NM(1713), SITE(131885)); Value town2_90559 = get(t199836, NM(138), SITE(131886)); Value stops2_90560 = get(t199836, NM(1714), SITE(131887)); 
Value w_90561 = get(self, NM(4), SITE(131888)); Value st4_90562 = get(self, NM(159), SITE(131889)); Value w2_90563 = get(st4_90562, NM(4), SITE(131890)); Value a2_90564 = get(out10_90555, NM(78), SITE(131891)); Value b_90565 = add(a2_90564, get(out10_90555, NM(59), SITE(131892))); Value ch2_90566 = ({ const Value t199837 = w2_90563; ({ const Value t199838[] = {add(a2_90564, Value(50.0))}; invoke(t199837, NM(126), SITE(131893), t199838, uint32_t(1)); }); }); Value free4_90568 = Value(function(w15103, "free4", 2, {w_90561, tun_90557, bri_90558, self}, 2));
for (Walk t199839(get(out10_90555, NM(75), SITE(131894))); t199839.next();) { Value i_90578 = t199839.now();
{
Value sg_90579 = Value(function(w15106, "sg", 1, {a2_90564, b_90565, i_90578, out10_90555, self}, 2));
if ((((equal(get(i_90578, NM(57), SITE(131895)), TX(246)) || equal(get(i_90578, NM(57), SITE(131896)), TX(225))) || equal(get(i_90578, NM(57), SITE(131897)), TX(79))) || equal(get(i_90578, NM(57), SITE(131898)), TX(223)))) {
(void)({ const Value t199840[] = {get(i_90578, NM(78), SITE(131899))}; call(sg_90579, undefined, t199840, uint32_t(1)); });
}
if (equal(get(i_90578, NM(57), SITE(131900)), TX(83))) {
(void)({ const Value t199841[] = {Value((num(get(i_90578, NM(78), SITE(131901))) - 45.0))}; call(sg_90579, undefined, t199841, uint32_t(1)); });
}
if (equal(get(i_90578, NM(57), SITE(131902)), TX(48))) {
(void)({ const Value t199842[] = {Value((num(get(i_90578, NM(78), SITE(131903))) - 130.0))}; call(sg_90579, undefined, t199842, uint32_t(1)); });
}
if ((equal(get(i_90578, NM(57), SITE(131904)), TX(226)) && !truthy(get(get(({ const Value t199843 = w_90561; ({ const Value t199844[] = {get(i_90578, NM(78), SITE(131905))}; invoke(t199843, NM(126), SITE(131906), t199844, uint32_t(1)); }); }), NM(129), SITE(131907)), NM(166), SITE(131908))))) {
(void)({ const Value t199845[] = {Value((num(get(i_90578, NM(78), SITE(131909))) - 20.0))}; call(sg_90579, undefined, t199845, uint32_t(1)); });
}
}
}
if (!truthy(get(w_90561, NM(131), SITE(131910)))) {
for (Walk t199846(f740(w_90561, a2_90564, b_90565)); t199846.next();) { Value i_90581 = t199846.now();
(void)f15102(made(SHAPE(630), {TX(1575), i_90581, get(i_90581, NM(78), SITE(131911)), Value(1.0)}), out10_90555);
}
}
if (!truthy(get(w_90561, NM(131), SITE(131912)))) {
{
for (Walk t199847(({ const Value t199848 = w_90561; ({ const Value t199849[] = {Value((num(a2_90564) - 10.0)), add(b_90565, Value(460.0))}; invoke(t199848, NM(437), SITE(131913), t199849, uint32_t(2)); }); })); t199847.next();) { Value e_90582 = t199847.now();
if (less(get(e_90582, NM(152), SITE(131914)), Value(0.0), 1)) {
for (Walk t199850((({ Value t199851 = get(e_90582, NM(80), SITE(131915)); less(t199851, get(e_90582, NM(139), SITE(131916)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t199850.next();) { Value d_90583 = t199850.now();
{
double X_90584 = (num(get(e_90582, NM(78), SITE(131917))) - num(d_90583));
if (((less(Value(X_90584), a2_90564, 3) && less(Value(X_90584), b_90565, 0)) && !truthy(({ const Value t199852 = tun_90557; ({ const Value t199853[] = {Value(function(w15107, "", 1, {Value(X_90584)}, 2))}; invoke(t199852, NM(56), SITE(131918), t199853, uint32_t(1)); }); })))) {
(void)f15102(made(SHAPE(2088), {TX(1575), e_90582, Value(1.0), Value(X_90584), Value(1.0)}), out10_90555);
}
}
}
}
}
}
}
for (Walk t199854(({ const Value t199855 = w_90561; ({ const Value t199856[] = {b_90565, add(b_90565, Value(2400.0))}; invoke(t199855, NM(75), SITE(131919), t199856, uint32_t(2)); }); })); t199854.next();) { Value i_90586 = t199854.now();
if (equal(get(i_90586, NM(57), SITE(131920)), TX(41))) {
{
for (Walk t199857(({ const Value t199858[] = {get(w_90561, NM(79), SITE(131921))}; call(G.boardsOf_836, undefined, t199858, uint32_t(1)); })); t199857.next();) { Value d_90587 = t199857.now();
{
double X_90588 = (({ Value t199859 = get(i_90586, NM(78), SITE(131922)); (num(t199859) - num(get(G.STOP_832, NM(139), SITE(131923)))); }) - num(d_90587));
if (((less(Value(X_90588), a2_90564, 3) && less(Value(X_90588), b_90565, 0)) && !truthy(({ const Value t199862 = get(self, NM(356), SITE(131924)); !truthy(t199862) ? t199862 : ({ const Value t199860 = get(self, NM(356), SITE(131925)); ({ const Value t199861[] = {Value(X_90588)}; invoke(t199860, NM(3292), SITE(131926), t199861, uint32_t(1)); }); }); })))) {
(void)f15102(made(SHAPE(630), {TX(1575), i_90586, Value(X_90588), Value(1.0)}), out10_90555);
}
}
}
}
} else {
if (equal(get(i_90586, NM(57), SITE(131927)), TX(42))) {
for (Walk t199863(listed({Value(1000.0), Value(300.0)})); t199863.next();) { Value d_90589 = t199863.now();
{
double X_90590 = (({ Value t199864 = get(i_90586, NM(78), SITE(131928)); (num(t199864) - num(get(G.STOP_832, NM(139), SITE(131929)))); }) - num(d_90589));
if ((less(Value(X_90590), a2_90564, 3) && less(Value(X_90590), b_90565, 0))) {
(void)f15102(made(SHAPE(630), {TX(1575), i_90586, Value(X_90590), Value(1.0)}), out10_90555);
}
}
}
}
}
}
for (Walk t199865(({ const Value t199866 = w2_90563; ({ const Value t199867[] = {a2_90564, b_90565, TX(222)}; invoke(t199866, NM(75), SITE(131930), t199867, uint32_t(3)); }); })); t199865.next();) { Value i_90591 = t199865.now();
{
Value g_90592 = ({ const Value t199868 = self; ({ const Value t199869[] = {i_90591}; invoke(t199868, NM(1074), SITE(131931), t199869, uint32_t(1)); }); });
if (truthy(({ const Value t199883 = ({ const Value t199879 = ({ const bool t199875 = (((less(get(g_90592, NM(78), SITE(131932)), a2_90564, 0) || less(get(g_90592, NM(78), SITE(131933)), b_90565, 3)) || ({ Value t199872 = get(g_90592, NM(146), SITE(131934)); less(t199872, Value((truthy(({ const Value t199870 = G.ALONG_3999; ({ const Value t199871[] = {get(g_90592, NM(124), SITE(131935))}; invoke(t199870, NM(58), SITE(131936), t199871, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_90592, NM(124), SITE(131937)), TX(231))); t199875 ? Value(t199875) : ({ const Value t199874 = get(self, NM(629), SITE(131938)); !truthy(t199874) ? t199874 : ({ const Value t199873[] = {g_90592}; call(G.isTrain_420, undefined, t199873, uint32_t(1)); }); }); }); truthy(t199879) ? t199879 : ({ const Value t199878 = ({ const Value t199876 = get(w_90561, NM(131), SITE(131939)); !truthy(t199876) ? t199876 : Value(less(get(g_90592, NM(146), SITE(131940)), Value(120.0), 0)); }); !truthy(t199878) ? t199878 : ({ const Value t199877[] = {w_90561, get(g_90592, NM(78), SITE(131941))}; call(G.near11_3925, undefined, t199877, uint32_t(2)); }); }); }); truthy(t199883) ? t199883 : ({ const bool t199882 = less(get(g_90592, NM(146), SITE(131942)), Value(200.0), 0); !t199882 ? Value(t199882) : ({ const Value t199880 = tun_90557; ({ const Value t199881[] = {Value(function(w15108, "", 1, {g_90592}, 2))}; invoke(t199880, NM(56), SITE(131943), t199881, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_90593 = ({ const Value t199884 = self; ({ const Value t199885[] = {g_90592, w2_90563}; invoke(t199884, NM(3293), SITE(131944), t199885, uint32_t(2)); }); });
if (truthy(z_90593)) {
(void)f15102(made(SHAPE(2089), {TX(4273), (equal(z_90593, get(g_90592, NM(146), SITE(131945))) ? g_90592 : ({ Obj* t199886 = object(2); copyInto(t199886, g_90592); t199886->put(NM(146), z_90593); Value{t199886}; })), get(g_90592, NM(78), SITE(131946)), z_90593, Value((truthy(get(g_90592, NM(224), SITE(131947))) ? 1.0 : (-1.0)))}), out10_90555);
}
}
}
for (Walk t199887(({ const Value t199888 = st4_90562; ({ const Value t199889[] = {a2_90564, b_90565}; invoke(t199888, NM(1715), SITE(131948), t199889, uint32_t(2)); }); })); t199887.next();) { Value q2_90595 = t199887.now();
{
if (truthy(({ const bool t199893 = (less(get(q2_90595, NM(146), SITE(131949)), Value(420.0), 1) || less(get(q2_90595, NM(146), SITE(131950)), Value(30.0), 0)); t199893 ? Value(t199893) : ({ const Value t199892 = ({ const Value t199890 = get(w_90561, NM(131), SITE(131951)); !truthy(t199890) ? t199890 : Value(less(get(q2_90595, NM(146), SITE(131952)), Value(80.0), 0)); }); !truthy(t199892) ? t199892 : ({ const Value t199891[] = {w_90561, get(q2_90595, NM(78), SITE(131953))}; call(G.near11_3925, undefined, t199891, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t199894[] = {get(q2_90595, NM(78), SITE(131954)), Value(12.0)}; call(free4_90568, undefined, t199894, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_90595, NM(1426), SITE(131955))) && !truthy(({ const Value t199899 = ({ const Value t199895 = G.HUTS_3609; ({ const Value t199896[] = {get(q2_90595, NM(65), SITE(131956))}; invoke(t199895, NM(58), SITE(131957), t199896, uint32_t(1)); }); }); !truthy(t199899) ? t199899 : Value(less(({ const Value t199897 = self; ({ const Value t199898[] = {get(q2_90595, NM(78), SITE(131958)), get(q2_90595, NM(146), SITE(131959)), Value((-1.0)), Value(7.0), out10_90555}; invoke(t199897, NM(3294), SITE(131960), t199898, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f15102(made(SHAPE(2089), {TX(9016), q2_90595, get(q2_90595, NM(78), SITE(131961)), get(q2_90595, NM(146), SITE(131962)), Value((-1.0))}), out10_90555);
}
}
}
if (!truthy(get(w_90561, NM(131), SITE(131963)))) {
for (Walk t199900(listed({Value((-1.0)), Value(1.0)})); t199900.next();) { Value side7_90596 = t199900.now();
for (Walk t199901(({ const Value t199902 = st4_90562; ({ const Value t199903[] = {a2_90564, b_90565, side7_90596}; invoke(t199902, NM(1403), SITE(131964), t199903, uint32_t(3)); }); })); t199901.next();) { Value q2_90597 = t199901.now();
{
(void)f15102(made(SHAPE(2089), {TX(9016), q2_90597, get(q2_90597, NM(78), SITE(131965)), get(q2_90597, NM(146), SITE(131966)), side7_90596}), out10_90555);
if (truthy(({ const Value t199904 = G.PROPS_3995; ({ const Value t199905[] = {get(q2_90597, NM(65), SITE(131967))}; invoke(t199904, NM(58), SITE(131968), t199905, uint32_t(1)); }); }))) {
(void)f15102(made(SHAPE(2090), {TX(9016), q2_90597, get(q2_90597, NM(78), SITE(131969)), get(q2_90597, NM(146), SITE(131970)), side7_90596, Value(1.0)}), out10_90555);
}
}
}
}
}
if (truthy(get(w_90561, NM(131), SITE(131971)))) {
for (Walk t199906(({ const Value t199908[] = {get(w_90561, NM(131), SITE(131972)), a2_90564, b_90565}; call(G.boards9_3934, undefined, t199908, uint32_t(3)); })); t199906.next();) { const Value t199907 = listOf(t199906.now()); Value X_90598 = element(t199907, 0.0); Value text_90599 = element(t199907, 1.0); Value warn_90600 = element(t199907, 2.0);
for (Walk t199909(listed({Value((-1.0)), Value(1.0)})); t199909.next();) { Value side7_90601 = t199909.now();
(void)f15102(made(SHAPE(2091), {TX(1001), add(get(get(w_90561, NM(131), SITE(131973)), NM(78), SITE(131974)), X_90598), text_90599, warn_90600, side7_90601, Value(1.0)}), out10_90555);
}
}
}
double ma_90569 = (num(({ Value t199910 = get(ch2_90566, NM(137), SITE(131975)); add(t199910, get(ch2_90566, NM(76), SITE(131976))); })) - num(b_90565)); double mb_90570 = (num(({ Value t199911 = get(ch2_90566, NM(137), SITE(131977)); add(t199911, get(ch2_90566, NM(76), SITE(131978))); })) - num(a2_90564));
if ((((std::fabs((((ma_90569 + mb_90570) / 2.0) - num(add(a2_90564, Value(50.0))))) > 1600.0) && less(Value(ma_90569), get(ch2_90566, NM(137), SITE(131979)), 1)) && less(Value(mb_90570), get(ch2_90566, NM(76), SITE(131980)), 0))) {
{

for (Walk t199912(({ const Value t199913 = st4_90562; ({ const Value t199914[] = {Value(ma_90569), Value(mb_90570)}; invoke(t199913, NM(1715), SITE(131981), t199914, uint32_t(2)); }); })); t199912.next();) { Value q2_90604 = t199912.now();
if (truthy(({ const Value t199943 = ({ const Value t199937 = ({ const Value t199934 = ({ const Value t199932 = ({ const Value t199928 = ({ const Value t199927 = ({ const Value t199926 = ({ const bool t199920 = !truthy(get(q2_90604, NM(1426), SITE(131982))); !t199920 ? Value(t199920) : ({ const bool t199919 = !truthy(({ const Value t199915 = get(self, NM(123), SITE(131983)); ({ const Value t199916[] = {get(q2_90604, NM(65), SITE(131984))}; invoke(t199915, NM(1432), SITE(131985), t199916, uint32_t(1)); }); })); t199919 ? Value(t199919) : ({ const Value t199917 = get(self, NM(123), SITE(131986)); ({ const Value t199918[] = {Value(f15109(q2_90604, ch2_90566)), get(q2_90604, NM(146), SITE(131987)), Value(1.0)}; invoke(t199917, NM(1474), SITE(131988), t199918, uint32_t(3)); }); }); }); }); !truthy(t199926) ? t199926 : ({ const bool t199925 = !truthy(({ const Value t199921 = G.ASTRIDE_1353; ({ const Value t199922[] = {get(q2_90604, NM(65), SITE(131989))}; invoke(t199921, NM(58), SITE(131990), t199922, uint32_t(1)); }); })); t199925 ? Value(t199925) : ({ const Value t199923 = get(self, NM(123), SITE(131991)); ({ const Value t199924[] = {Value(f15109(q2_90604, ch2_90566)), Value(1.0)}; invoke(t199923, NM(404), SITE(131992), t199924, uint32_t(2)); }); }); }); }); !truthy(t199927) ? t199927 : Value(less(get(q2_90604, NM(146), SITE(131993)), Value(36.0), 1)); }); !truthy(t199928) ? t199928 : Value(less(get(q2_90604, NM(146), SITE(131994)), Value(420.0), 0)); }); !truthy(t199932) ? t199932 : Value(!truthy(({ const Value t199931 = ({ const Value t199929 = get(w_90561, NM(131), SITE(131995)); !truthy(t199929) ? t199929 : Value(less(get(q2_90604, NM(146), SITE(131996)), Value(80.0), 0)); }); !truthy(t199931) ? t199931 : ({ const Value t199930[] = {w_90561, Value(f15109(q2_90604, ch2_90566))}; call(G.near11_3925, undefined, t199930, uint32_t(2)); }); }))); }); !truthy(t199934) ? t199934 : ({ const Value t199933[] = {Value(f15109(q2_90604, ch2_90566)), Value(14.0)}; call(free4_90568, undefined, t199933, uint32_t(2)); }); }); !truthy(t199937) ? t199937 : Value(!truthy(({ const Value t199935 = stops2_90560; ({ const Value t199936[] = {Value(function(w15110, "", 1, {q2_90604, ch2_90566}, 2))}; invoke(t199935, NM(56), SITE(131997), t199936, uint32_t(1)); }); }))); }); !truthy(t199943) ? t199943 : Value(!truthy(({ const Value t199942 = ({ const Value t199938 = G.HUTS_3609; ({ const Value t199939[] = {get(q2_90604, NM(65), SITE(131998))}; invoke(t199938, NM(58), SITE(131999), t199939, uint32_t(1)); }); }); !truthy(t199942) ? t199942 : Value(less(({ const Value t199940 = self; ({ const Value t199941[] = {Value(f15109(q2_90604, ch2_90566)), get(q2_90604, NM(146), SITE(132000)), Value(1.0), Value(7.0), out10_90555}; invoke(t199940, NM(3294), SITE(132001), t199941, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f15102(made(SHAPE(2089), {TX(9016), q2_90604, Value(f15109(q2_90604, ch2_90566)), get(q2_90604, NM(146), SITE(132002)), Value(1.0)}), out10_90555);
}
}
for (Walk t199944(({ const Value t199945 = w2_90563; ({ const Value t199946[] = {Value(ma_90569), Value(mb_90570), TX(222)}; invoke(t199945, NM(75), SITE(132003), t199946, uint32_t(3)); }); })); t199944.next();) { Value i_90606 = t199944.now();
{
if (truthy(({ const bool t199950 = !truthy(({ const Value t199947 = G.MANY3_448; ({ const Value t199948[] = {get(i_90606, NM(124), SITE(132004))}; invoke(t199947, NM(58), SITE(132005), t199948, uint32_t(1)); }); })); t199950 ? Value(t199950) : ({ const Value t199949[] = {i_90606}; call(G.isTrain_420, undefined, t199949, uint32_t(1)); }); }))) {
continue;
}
Value g_90607 = ({ const Value t199951 = self; ({ const Value t199952[] = {i_90606}; invoke(t199951, NM(1074), SITE(132006), t199952, uint32_t(1)); }); });
if (truthy(({ const Value t199961 = ({ const Value t199958 = ({ const bool t199956 = (less(get(g_90607, NM(146), SITE(132007)), Value(420.0), 1) || equal(get(g_90607, NM(124), SITE(132008)), TX(231))); t199956 ? Value(t199956) : ({ const Value t199955 = ({ const Value t199953 = get(w_90561, NM(131), SITE(132009)); !truthy(t199953) ? t199953 : Value(less(get(g_90607, NM(146), SITE(132010)), Value(120.0), 0)); }); !truthy(t199955) ? t199955 : ({ const Value t199954[] = {w_90561, Value(f15109(g_90607, ch2_90566))}; call(G.near11_3925, undefined, t199954, uint32_t(2)); }); }); }); truthy(t199958) ? t199958 : Value(!truthy(({ const Value t199957[] = {Value(f15109(g_90607, ch2_90566)), Value(40.0)}; call(free4_90568, undefined, t199957, uint32_t(2)); }))); }); truthy(t199961) ? t199961 : ({ const Value t199959 = stops2_90560; ({ const Value t199960[] = {Value(function(w15111, "", 1, {g_90607, ch2_90566}, 2))}; invoke(t199959, NM(56), SITE(132011), t199960, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t199962 = G.ABOVEWOOD_3998; ({ const Value t199963[] = {get(g_90607, NM(124), SITE(132012))}; invoke(t199962, NM(58), SITE(132013), t199963, uint32_t(1)); }); })) && less(({ const Value t199964 = self; ({ const Value t199965[] = {Value(f15109(g_90607, ch2_90566)), get(g_90607, NM(146), SITE(132014)), Value(1.0), Value(16.0), out10_90555}; invoke(t199964, NM(3294), SITE(132015), t199965, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f15102(made(SHAPE(2089), {TX(4273), g_90607, Value(f15109(g_90607, ch2_90566)), get(g_90607, NM(146), SITE(132016)), Value(1.0)}), out10_90555);
}
}
}
}
Value G17_90571 = get(get(get(get(self, NM(159), SITE(132017)), NM(4), SITE(132018)), NM(79), SITE(132019)), NM(3076), SITE(132020));
if (truthy(G17_90571)) {
{
for (Walk t199966(({ const Value t199967 = w2_90563; ({ const Value t199968[] = {a2_90564, b_90565, TX(79)}; invoke(t199967, NM(75), SITE(132021), t199968, uint32_t(3)); }); })); t199966.next();) { Value t_90609 = t199966.now();
for (Walk t199969(({ const Value t199970[] = {w2_90563, t_90609}; call(G17_90571, undefined, t199970, uint32_t(2)); })); t199969.next();) { Value q2_90610 = t199969.now();
if ((less(get(q2_90610, NM(78), SITE(132022)), a2_90564, 3) && less(get(q2_90610, NM(78), SITE(132023)), b_90565, 0))) {
(void)f15102(made(SHAPE(2089), {TX(4273), q2_90610, get(q2_90610, NM(78), SITE(132024)), get(q2_90610, NM(146), SITE(132025)), Value((-1.0))}), out10_90555);
}
}
}
}
}
Value seen2_90572 = construct(global(NM(488), SITE(132026)), nullptr, uint32_t(0));
for (Walk t199971(listed({a2_90564, Value((num(b_90565) - 0.1)), add(b_90565, Value(100.0)), add(b_90565, Value(200.0)), add(b_90565, Value(400.0))})); t199971.next();) { Value X_90611 = t199971.now();
{
Value c2_90612 = ({ const Value t199972 = w2_90563; ({ const Value t199973[] = {X_90611}; invoke(t199972, NM(126), SITE(132027), t199973, uint32_t(1)); }); });
if (truthy(({ const Value t199974 = seen2_90572; ({ const Value t199975[] = {get(c2_90612, NM(137), SITE(132028))}; invoke(t199974, NM(58), SITE(132029), t199975, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t199976 = seen2_90572; ({ const Value t199977[] = {get(c2_90612, NM(137), SITE(132030))}; invoke(t199976, NM(246), SITE(132031), t199977, uint32_t(1)); }); });
for (Walk t199978(({ const Value t199980[] = {get(w_90561, NM(79), SITE(132032)), ({ const Value t199981 = get(c2_90612, NM(129), SITE(132033)); truthy(t199981) ? t199981 : Value(object()); })}; call(G.backsOf_3774, undefined, t199980, uint32_t(2)); })); t199978.next();) { const Value t199979 = listOf(t199978.now()); Value zr_90613 = element(t199979, 0.0); Value z_90614 = element(t199979, 1.0); Value W9_90615 = element(t199979, 2.0); Value high4_90616 = element(t199979, 3.0); Value only2_90617 = element(t199979, 4.0);
for (Walk t199982(listed({Value((-1.0)), Value(1.0)})); t199982.next();) { Value side7_90618 = t199982.now();
{ Value X2_90619 = Value((std::ceil((num(a2_90564) / num(W9_90615))) * num(W9_90615)));
for (; less(X2_90619, b_90565, 0); (void)(X2_90619 = add(X2_90619, W9_90615))) {
{
Value m3_90620 = ({ Value t199984 = X2_90619; add(t199984, Value((num(W9_90615) / 2.0))); });
if (truthy(({ const bool t199989 = ((less(m3_90620, get(c2_90612, NM(137), SITE(132034)), 0) || less(m3_90620, get(c2_90612, NM(76), SITE(132035)), 3)) || (less(z_90614, Value(240.0), 0) && !truthy(({ const Value t199985[] = {m3_90620, Value((num(W9_90615) / 2.0))}; call(free4_90568, undefined, t199985, uint32_t(2)); })))); t199989 ? Value(t199989) : ({ const bool t199988 = (less(side7_90618, Value(0.0), 1) && less(z_90614, Value(140.0), 0)); !t199988 ? Value(t199988) : ({ const Value t199986 = stops2_90560; ({ const Value t199987[] = {Value(function(w15112, "", 1, {m3_90620, W9_90615}, 2))}; invoke(t199986, NM(56), SITE(132036), t199987, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f15102(made(SHAPE(2092), {TX(365), zr_90613, z_90614, W9_90615, high4_90616, only2_90617, X2_90619, ({ Value t199992 = (less(side7_90618, Value(0.0), 0) ? X2_90619 : Value((({ Value t199991 = ({ Value t199990 = get(c2_90612, NM(137), SITE(132037)); add(t199990, get(c2_90612, NM(76), SITE(132038))); }); (num(t199991) - num(X2_90619)); }) - num(W9_90615)))); add(t199992, Value((num(W9_90615) / 2.0))); }), side7_90618}), out10_90555);
}
} }
}
}
}
}
for (Walk t199993(f34(w_90561, a2_90564, b_90565)); t199993.next();) { Value t_90622 = t199993.now();
for (Walk t199994(listed({Value((-1.0)), Value(1.0)})); t199994.next();) { Value side7_90623 = t199994.now();
{ Box* X_90624 = box(Value((std::ceil((num(a2_90564) / 50.0)) * 50.0)));
for (bool t199995 = false;; t199995 = true) { if (t199995) { X_90624 = box(X_90624->v); (void)(X_90624->v = add(X_90624->v, Value(50.0)));
 } if (!less(X_90624->v, b_90565, 0)) break;
{
double p_90625 = ({ double t199997 = ({ Value t199996 = get(t_90622, NM(134), SITE(132039)); (num(t199996) - (truthy(element(get(t_90622, NM(136), SITE(132040)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t199997, num(X_90624->v)); }); double q2_90626 = ({ Value t199999 = ({ Value t199998 = get(t_90622, NM(135), SITE(132041)); add(t199998, Value((truthy(element(get(t_90622, NM(136), SITE(132042)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t199999), num(add(X_90624->v, Value(50.0)))); });
if (truthy(({ const bool t200004 = (((q2_90626 - p_90625) < 2.0) || !truthy(({ const Value t200000[] = {add(X_90624->v, Value(25.0)), Value(40.0)}; call(free4_90568, undefined, t200000, uint32_t(2)); }))); t200004 ? Value(t200004) : ({ const bool t200003 = less(side7_90623, Value(0.0), 1); !t200003 ? Value(t200003) : ({ const Value t200001 = stops2_90560; ({ const Value t200002[] = {Value(function(w15113, "", 1, {Value(reinterpret_cast<uint64_t>(X_90624), 0)}, 2))}; invoke(t200001, NM(56), SITE(132043), t200002, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_90627 = (less(side7_90623, Value(0.0), 0) ? X_90624->v : ({ const Value t200005[] = {t_90622, X_90624->v, Value(50.0)}; call(G.mirrored_394, undefined, t200005, uint32_t(3)); })); double M7_90628 = num(add(X_90624->v, Value(25.0))); Value e0_90629 = ({ const Value t200007 = element(get(t_90622, NM(136), SITE(132044)), 0.0); !truthy(t200007) ? t200007 : Value(({ Value t200006 = get(t_90622, NM(134), SITE(132045)); less(t200006, X_90624->v, 3); })); }); Value e1_90630 = ({ const Value t200009 = element(get(t_90622, NM(136), SITE(132046)), 1.0); !truthy(t200009) ? t200009 : Value(({ Value t200008 = get(t_90622, NM(135), SITE(132047)); less(t200008, add(X_90624->v, Value(50.0)), 2); })); }); Value cut3_90631 = (truthy(({ const Value t200010 = e0_90629; truthy(t200010) ? t200010 : e1_90630; })) ? (less(side7_90623, Value(0.0), 0) ? listed({Value((p_90625 - M7_90628)), Value((q2_90626 - M7_90628)), e0_90629, e1_90630}) : listed({Value((M7_90628 - q2_90626)), Value((M7_90628 - p_90625)), e1_90630, e0_90629})) : null);
(void)f15102(({ Obj* t200011 = object(7); t200011->put(NM(57), TX(2062)); t200011->put(NM(122), X_90624->v); t200011->put(NM(1843), X2_90627); t200011->put(NM(123), side7_90623); t200011->put(NM(136), cut3_90631); t200011->put(NM(224), Value(1.0)); copyInto(t200011, ((less(side7_90623, Value(0.0), 0) && equal(get(t_90622, NM(130), SITE(132048)), TX(2296))) ? made(SHAPE(830), {Value(G.BEHIND_3958)}) : Value(object()))); Value{t200011}; }), out10_90555);
Value G18_90632 = ({ const Value t200012[] = {w_90561, add(X2_90627, Value(25.0))}; call(G.stalls2_4000, undefined, t200012, uint32_t(2)); });
if (truthy(G18_90632)) {
(void)f15102(made(SHAPE(2093), {TX(3718), X_90624->v, X2_90627, side7_90623, G18_90632, Value(1.0)}), out10_90555);
}
}
} }
}
}
if (truthy(get(get(w_90561, NM(79), SITE(132049)), NM(132), SITE(132050)))) {
{
for (Walk t200013(f34(w_90561, a2_90564, b_90565)); t200013.next();) { Value t_90634 = t200013.now();
if (equal(get(t_90634, NM(130), SITE(132051)), TX(664))) {
{
Value c2_90635 = ({ const Value t200014 = w2_90563; ({ const Value t200015[] = {Value((num(({ Value t200016 = get(t_90634, NM(134), SITE(132052)); add(t200016, get(t_90634, NM(135), SITE(132053))); })) / 2.0))}; invoke(t200014, NM(126), SITE(132054), t200015, uint32_t(1)); }); }); double X_90636 = (num(({ Value t200017 = get(c2_90635, NM(137), SITE(132055)); add(t200017, get(c2_90635, NM(76), SITE(132056))); })) / 2.0);
if ((less(Value(X_90636), a2_90564, 3) && less(Value(X_90636), b_90565, 0))) {
(void)f15102(made(SHAPE(2089), {TX(4273), made(SHAPE(2094), {TX(222), TX(9017), Value(X_90636), Value(62.0), Value(4.0)}), Value(X_90636), Value(62.0), Value((-1.0))}), out10_90555);
}
}
}
}
}
}
return undefined;
}
// function 117451
Value w15133(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90660 = c.fn->held_()[0];  Value p2_90711 = c[0]; Value o_90712 = c[1]; Value X_90713 = c[2]; 
return ({ const Value t200528 = self; ({ const Value t200529[] = {p2_90711, get(i_90660, NM(123), SITE(132745)), Value(std::fabs(num(o_90712))), X_90713}; invoke(t200528, NM(1206), SITE(132746), t200529, uint32_t(4)); }); });
}
// function 117451
Value w15134(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_90660 = c.fn->held_()[0]; const Value H7_90708 = c.fn->held_()[1];  Value x_90714 = c[0]; 
return Value((num(({ const Value t200530 = get(self, NM(3177), SITE(132747)); ({ const Value t200531[] = {add(get(i_90660, NM(1843), SITE(132748)), x_90714), get(i_90660, NM(146), SITE(132749))}; invoke(t200530, NM(54), SITE(132750), t200531, uint32_t(2)); }); })) - num(H7_90708)));
}
// along 117656
Value w15146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90795 = c[0]; Value out10_90796 = c[1]; 
Value c2_90797 = get(i_90795, NM(1732), SITE(132835)); double n3_90798 = Jmax(1.0, std::ceil((({ Value t200597 = get(c2_90797, NM(261), SITE(132836)); (num(t200597) - num(get(c2_90797, NM(260), SITE(132837)))); }) / 40.0))); Value V5_90799 = Value(array()); bool wet7_90800 = !equal(({ const Value t200598 = self; ({ const Value t200599[] = {get(i_90795, NM(122), SITE(132838)), ({ const Value t200600 = self; ({ const Value t200601[] = {({ const Value t200602 = self; ({ const Value t200603[] = {get(i_90795, NM(122), SITE(132839)), out10_90796}; invoke(t200602, NM(200), SITE(132840), t200603, uint32_t(2)); }); }), get(i_90795, NM(426), SITE(132841))}; invoke(t200600, NM(1709), SITE(132842), t200601, uint32_t(2)); }); }), Value((num(get(i_90795, NM(215), SITE(132843))) - 3.0))}; invoke(t200598, NM(1511), SITE(132844), t200599, uint32_t(3)); }); }), null); Value at15_90801 = Value(function(w15147, "at15", 1, {Value(n3_90798), i_90795, c2_90797, out10_90796, Value(wet7_90800), self}, 2)); Value y02_90802 = ({ double t200605 = ({ Value t200604 = get(i_90795, NM(215), SITE(132845)); (num(t200604) - num(get(out10_90796, NM(8), SITE(132846)))); }); add(Value(t200605), get(c2_90797, NM(262), SITE(132847))); }); Value y12_90803 = ({ double t200607 = ({ Value t200606 = get(i_90795, NM(215), SITE(132848)); (num(t200606) - num(get(out10_90796, NM(8), SITE(132849)))); }); add(Value(t200607), get(c2_90797, NM(263), SITE(132850))); });
Value a2_90804 = ({ const Value t200608[] = {Value(0.0)}; call(at15_90801, undefined, t200608, uint32_t(1)); });
{ double e_90813 = 1.0;
for (; (e_90813 <= n3_90798); (e_90813 = (e_90813 + 1.0))) {
{
Value b_90814 = ({ const Value t200610[] = {Value(e_90813)}; call(at15_90801, undefined, t200610, uint32_t(1)); });
(void)({ const Value t200611 = V5_90799; ({ const Value t200612[] = {get(a2_90804, NM(7), SITE(132851)), y02_90802, get(a2_90804, NM(146), SITE(132852)), get(a2_90804, NM(573), SITE(132853)), Value(0.995), get(b_90814, NM(7), SITE(132854)), y02_90802, get(b_90814, NM(146), SITE(132855)), get(b_90814, NM(573), SITE(132856)), Value(0.995), get(b_90814, NM(7), SITE(132857)), y12_90803, get(b_90814, NM(146), SITE(132858)), get(b_90814, NM(573), SITE(132859)), Value(0.0), get(a2_90804, NM(7), SITE(132860)), y02_90802, get(a2_90804, NM(146), SITE(132861)), get(a2_90804, NM(573), SITE(132862)), Value(0.995), get(b_90814, NM(7), SITE(132863)), y12_90803, get(b_90814, NM(146), SITE(132864)), get(b_90814, NM(573), SITE(132865)), Value(0.0), get(a2_90804, NM(7), SITE(132866)), y12_90803, get(a2_90804, NM(146), SITE(132867)), get(a2_90804, NM(573), SITE(132868)), Value(0.0)}; invoke(t200611, NM(2), SITE(132869), t200612, uint32_t(30)); }); });
if ((less(get(a2_90804, NM(484), SITE(132870)), Value((-0.1)), 0) || less(get(b_90814, NM(484), SITE(132871)), Value((-0.1)), 0))) {
(void)({ const Value t200613 = V5_90799; ({ const Value t200614[] = {get(a2_90804, NM(7), SITE(132872)), add(y02_90802, get(a2_90804, NM(484), SITE(132873))), get(a2_90804, NM(146), SITE(132874)), get(a2_90804, NM(573), SITE(132875)), Value(0.995), get(b_90814, NM(7), SITE(132876)), add(y02_90802, get(b_90814, NM(484), SITE(132877))), get(b_90814, NM(146), SITE(132878)), get(b_90814, NM(573), SITE(132879)), Value(0.995), get(b_90814, NM(7), SITE(132880)), y02_90802, get(b_90814, NM(146), SITE(132881)), get(b_90814, NM(573), SITE(132882)), Value(0.99), get(a2_90804, NM(7), SITE(132883)), add(y02_90802, get(a2_90804, NM(484), SITE(132884))), get(a2_90804, NM(146), SITE(132885)), get(a2_90804, NM(573), SITE(132886)), Value(0.995), get(b_90814, NM(7), SITE(132887)), y02_90802, get(b_90814, NM(146), SITE(132888)), get(b_90814, NM(573), SITE(132889)), Value(0.99), get(a2_90804, NM(7), SITE(132890)), y02_90802, get(a2_90804, NM(146), SITE(132891)), get(a2_90804, NM(573), SITE(132892)), Value(0.99)}; invoke(t200613, NM(2), SITE(132893), t200614, uint32_t(30)); }); });
}
(void)(a2_90804 = b_90814);
}
} }
(void)({ const Value t200618 = ({ const Value t200615 = get(self, NM(344), SITE(132894)); ({ const Value t200616[] = {TX(2512), ({ const Value t200617[] = {V5_90799}; construct(global(NM(544), SITE(132895)), t200617, uint32_t(1)); })}; invoke(t200615, NM(1799), SITE(132896), t200616, uint32_t(2)); }); }); set(i_90795, NM(270), t200618, SITE(132897)); t200618; });
return undefined;
}
// place 117939
Value w15193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91197 = c[0]; 
Value g_91198 = ({ const Value t201195 = get(self, NM(3177), SITE(133424)); ({ const Value t201196[] = {i_91197, Value(4.6)}; invoke(t201195, NM(1532), SITE(133425), t201196, uint32_t(2)); }); }); Value d_91199 = ({ Value t201197 = G.OVER2_4001; element(t201197, get(g_91198, NM(124), SITE(133426))); });
if (equal(d_91199, ({ 0.0; undefined; }))) {
return g_91198;
}
Value w_91200 = get(get(self, NM(159), SITE(133427)), NM(4), SITE(133428)); const Value t201200 = listOf(({ const Value t201198 = w_91200; ({ const Value t201199[] = {get(g_91198, NM(78), SITE(133429))}; invoke(t201198, NM(432), SITE(133430), t201199, uint32_t(1)); }); })); Value a2_91201 = element(t201200, 0.0); Value b_91202 = element(t201200, 1.0); Value R5_91203 = get(get(w_91200, NM(79), SITE(133431)), NM(424), SITE(133432));
if (!truthy(({ const Value t201201 = get(element(R5_91203, a2_91201), NM(453), SITE(133433)); truthy(t201201) ? t201201 : get(element(R5_91203, b_91202), NM(453), SITE(133434)); }))) {
return g_91198;
}
Value B13_91204 = ({ const Value t201202[] = {w_91200, get(g_91198, NM(78), SITE(133435))}; call(G.far2_562, undefined, t201202, uint32_t(2)); }); Value r_91205 = ({ const Value t201203[] = {get(g_91198, NM(144), SITE(133436)), Value(6.0), Value(0.0)}; call(G.hash_260, undefined, t201203, uint32_t(3)); }); Value z_91206 = (equal(get(g_91198, NM(124), SITE(133439)), TX(7443)) ? Value(Jmin(470.0, (num(B13_91204) * (0.5 + (0.14 * num(r_91205)))))) : (equal(get(g_91198, NM(124), SITE(133438)), TX(7463)) ? ({ const Value t201204[] = {Value((150.0 + (230.0 * num(r_91205)))), Value(150.0), Value(Jmax(150.0, (num(B13_91204) - 60.0)))}; call(G.clamp4_256, undefined, t201204, uint32_t(3)); }) : (equal(get(g_91198, NM(124), SITE(133437)), TX(7446)) ? Value(Jmax(300.0, num(add(B13_91204, Value(26.0))))) : add(B13_91204, d_91199))));
return (truthy(({ const bool t201207 = less(z_91206, Value(128.0), 0); t201207 ? Value(t201207) : ({ const Value t201206 = d_91199; !truthy(t201206) ? t201206 : Value(less(z_91206, Value(210.0), 0)); }); })) ? g_91198 : ({ Obj* t201205 = object(3); copyInto(t201205, g_91198); t201205->put(NM(146), z_91206); t201205->put(NM(1662), Value(1.0)); Value{t201205}; }));
}
// back 121214
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91891 = c[0]; 
(void)({ const Value t203663[] = {P16_91891, TX(9125)}; call(G.line5_4067, undefined, t203663, uint32_t(2)); });
(void)({ const Value t203664[] = {P16_91891, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(9126), Value(true), Value(1.6)}; call(G.lam_7275, undefined, t203664, uint32_t(5)); });
(void)({ const Value t203665 = P16_91891; ({ const Value t203666[] = {({ const Value t203667[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx2_4044, undefined, t203667, uint32_t(5)); }), TX(2598)}; invoke(t203665, NM(208), SITE(134842), t203666, uint32_t(2)); }); });
(void)({ const Value t203668 = P16_91891; ({ const Value t203669[] = {TX(379), ({ const Value t203670[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx2_4044, undefined, t203670, uint32_t(5)); })}; invoke(t203668, NM(292), SITE(134843), t203669, uint32_t(2)); }); });
return undefined;
}
// function 124571
Value w15641(const Call& c) { (void)c;   const Value P16_92528 = c.fn->held_()[0];   
return f4948(P16_92528, 134.0, 144.0, 70.0);
}
// function 125763
Value w15705(const Call& c) { (void)c;   const Value k_92820 = c.fn->held_()[0];  Value p_92823 = c[0]; 
if (equal(p_92823, TX(344))) {
return p_92823;
}
Value h4_92824 = ({ const Value t209694 = p_92823; ({ const Value t209695[] = {TX(350)}; invoke(t209694, NM(618), SITE(136830), t209695, uint32_t(1)); }); }); const Value t209702 = listOf(({ const Value t209700 = ({ const Value t209698 = ({ const Value t209696 = p_92823; ({ const Value t209697[] = {TX(350), TX(2)}; invoke(t209696, NM(1575), SITE(136831), t209697, uint32_t(2)); }); }); ({ const Value t209699[] = {TX(1)}; invoke(t209698, NM(20), SITE(136832), t209699, uint32_t(1)); }); }); ({ const Value t209701[] = {global(NM(601), SITE(136833))}; invoke(t209700, NM(16), SITE(136834), t209701, uint32_t(1)); }); })); Value a2_92825 = element(t209702, 0.0); Value b_92826 = element(t209702, 1.0);
return glue({Value((num(a2_92825) * num(k_92820))), TX(1), b_92826, (truthy(h4_92824) ? TX(350) : TX(2))});
}
// m3 126997
Value f15760(Value b_93204, double t_93205, Value col_93200) { 
return ({ const Value t212105 = col_93200; ({ const Value t212106[] = {Value(function(w15761, "", 2, {b_93204, Value(t_93205)}, 2))}; invoke(t212105, NM(16), SITE(137669), t212106, uint32_t(1)); }); });
}
// function 128187
Value w15810(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_93478 = c.fn->held_()[0];   
Value b_93479 = ({ const Value t214611[] = {G.U60r_4243}; call(G.half2_4200, undefined, t214611, uint32_t(1)); });
(void)({ const Value t214612[] = {P16_93478, b_93479, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_4207, undefined, t214612, uint32_t(6)); });
(void)({ const Value t214613[] = {P16_93478, ({ const Value t214614[] = {TX(10739)}; call(G.half2_4200, undefined, t214614, uint32_t(1)); }), ({ const Value t214615[] = {TX(10740)}; call(G.half2_4200, undefined, t214615, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane6_4209, undefined, t214613, uint32_t(5)); });
for (Walk t214616(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t214616.next();) { Value y_93480 = t214616.now();
(void)({ const Value t214617 = P16_93478; ({ const Value t214618[] = {({ const Value t214619[] = {glue({TX(9631), add(y_93480, Value(0.4)), TX(249), Value((66.0 - ((num(y_93480) - 93.0) * 0.6))), TX(1), y_93480})}; call(G.arch2_4201, undefined, t214619, uint32_t(1)); }), Value(0.2), TX(2620), Value(0.3)}; invoke(t214617, NM(210), SITE(138510), t214618, uint32_t(4)); }); });
}
(void)({ const Value t214620 = P16_93478; ({ const Value t214621[] = {({ const Value t214622[] = {TX(10741)}; call(G.half2_4200, undefined, t214622, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.28)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t214620, NM(271), SITE(138511), t214621, uint32_t(4)); }); });
(void)({ const Value t214623 = P16_93478; ({ const Value t214624[] = {({ const Value t214625[] = {TX(10742)}; call(G.arch2_4201, undefined, t214625, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t214623, NM(210), SITE(138512), t214624, uint32_t(4)); }); });
(void)({ const Value t214626 = P16_93478; ({ const Value t214627[] = {({ const Value t214628[] = {TX(10743)}; call(G.run4_4203, undefined, t214628, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.65)}; invoke(t214626, NM(574), SITE(138513), t214627, uint32_t(4)); }); });
(void)({ const Value t214629 = P16_93478; ({ const Value t214630[] = {({ const Value t214631[] = {TX(10744)}; call(G.half2_4200, undefined, t214631, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(373), Value(0.32)}), listed({Value(0.8), TX(373), Value(0.1)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t214629, NM(271), SITE(138514), t214630, uint32_t(4)); }); });
(void)({ const Value t214632 = P16_93478; ({ const Value t214633[] = {({ const Value t214634[] = {TX(10745)}; call(G.shut_4202, undefined, t214634, uint32_t(1)); }), TX(260)}; invoke(t214632, NM(135), SITE(138515), t214633, uint32_t(2)); }); });
(void)({ const Value t214635 = P16_93478; ({ const Value t214636[] = {({ const Value t214637[] = {TX(10746)}; call(G.shut_4202, undefined, t214637, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t214635, NM(135), SITE(138516), t214636, uint32_t(2)); }); });
(void)({ const Value t214638 = P16_93478; ({ const Value t214639[] = {TX(47), ({ const Value t214640[] = {TX(10747)}; call(G.shut_4202, undefined, t214640, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t214638, NM(292), SITE(138517), t214639, uint32_t(3)); }); });
(void)({ const Value t214641 = P16_93478; ({ const Value t214642[] = {TX(1954), ({ const Value t214643[] = {TX(10748)}; call(G.shut_4202, undefined, t214643, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t214641, NM(292), SITE(138518), t214642, uint32_t(3)); }); });
(void)({ const Value t214644 = P16_93478; ({ const Value t214645[] = {TX(2612), ({ const Value t214646[] = {TX(10749)}; call(G.shut_4202, undefined, t214646, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t214644, NM(292), SITE(138519), t214645, uint32_t(3)); }); });
for (Walk t214647(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t214647.next();) { Value y_93481 = t214647.now();
(void)({ const Value t214648 = P16_93478; ({ const Value t214649[] = {glue({TX(10750), y_93481, TX(10751)}), Value(0.22), TX(260), Value(0.45)}; invoke(t214648, NM(574), SITE(138520), t214649, uint32_t(4)); }); });
}
(void)({ const Value t214650 = P16_93478; ({ const Value t214651[] = {({ const Value t214652[] = {TX(10752)}; call(G.shut_4202, undefined, t214652, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t214650, NM(1871), SITE(138521), t214651, uint32_t(4)); }); });
(void)({ const Value t214653 = P16_93478; ({ const Value t214654[] = {({ const Value t214655[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov3_4204, undefined, t214655, uint32_t(3)); }), TX(260), Value(0.6)}; invoke(t214653, NM(208), SITE(138522), t214654, uint32_t(3)); }); });
(void)({ const Value t214656 = P16_93478; ({ const Value t214657[] = {({ const Value t214658[] = {TX(10753)}; call(G.arch2_4201, undefined, t214658, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t214656, NM(210), SITE(138523), t214657, uint32_t(4)); }); });
(void)({ const Value t214659 = P16_93478; ({ const Value t214660[] = {({ const Value t214661[] = {TX(10754)}; call(G.half2_4200, undefined, t214661, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(373), Value(0.25)}), listed({Value(0.5), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t214659, NM(271), SITE(138524), t214660, uint32_t(4)); }); });
(void)({ const Value t214662 = P16_93478; ({ const Value t214663[] = {({ const Value t214664[] = {TX(10755)}; call(G.arch2_4201, undefined, t214664, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.85)}; invoke(t214662, NM(210), SITE(138525), t214663, uint32_t(4)); }); });
(void)({ const Value t214665 = P16_93478; ({ const Value t214666[] = {({ const Value t214667[] = {TX(10756)}; call(G.arch2_4201, undefined, t214667, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.45)}; invoke(t214665, NM(210), SITE(138526), t214666, uint32_t(4)); }); });
return undefined;
}
// rear 131579
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94277 = c[0]; 
(void)({ const Value t220623 = P16_94277; ({ const Value t220624[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t220623, NM(723), SITE(140749), t220624, uint32_t(3)); }); });
(void)({ const Value t220625 = P16_94277; ({ const Value t220626[] = {TX(11922), TX(260)}; invoke(t220625, NM(208), SITE(140750), t220626, uint32_t(2)); }); });
(void)({ const Value t220627[] = {P16_94277, ({ const Value t220628[] = {G.S28_4305}; call(G.hull5_4283, undefined, t220628, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2149), {Value(0.13), Value(0.3)})}; call(G.shell3_4287, undefined, t220627, uint32_t(5)); });
(void)({ const Value t220629 = P16_94277; ({ const Value t220630[] = {({ const Value t220631[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4283, undefined, t220631, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(0.35), TX(404), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t220629, NM(271), SITE(140751), t220630, uint32_t(4)); }); });
(void)({ const Value t220632 = P16_94277; ({ const Value t220633[] = {({ const Value t220634[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4283, undefined, t220634, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t220632, NM(210), SITE(140752), t220633, uint32_t(4)); }); });
(void)({ const Value t220635[] = {P16_94277, ({ const Value t220636[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_4283, undefined, t220636, uint32_t(1)); }), ({ const Value t220637[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_4283, undefined, t220637, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane8_4288, undefined, t220635, uint32_t(5)); });
(void)({ const Value t220638 = P16_94277; ({ const Value t220639[] = {TX(11923), Value(0.55), TX(2593), Value(0.8)}; invoke(t220638, NM(574), SITE(140753), t220639, uint32_t(4)); }); });
(void)({ const Value t220640 = P16_94277; ({ const Value t220641[] = {TX(11924), TX(260)}; invoke(t220640, NM(135), SITE(140754), t220641, uint32_t(2)); }); });
(void)({ const Value t220642 = P16_94277; ({ const Value t220643[] = {TX(11925), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t220642, NM(574), SITE(140755), t220643, uint32_t(4)); }); });
(void)({ const Value t220644 = P16_94277; ({ const Value t220645[] = {({ const Value t220646[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_4286, undefined, t220646, uint32_t(3)); }), TX(260)}; invoke(t220644, NM(208), SITE(140756), t220645, uint32_t(2)); }); });
(void)({ const Value t220647 = P16_94277; ({ const Value t220648[] = {TX(11926), Value(1.1), TX(260), Value(1.0)}; invoke(t220647, NM(210), SITE(140757), t220648, uint32_t(4)); }); });
(void)({ const Value t220649 = P16_94277; ({ const Value t220650[] = {TX(11927), Value(0.7), TX(260), Value(1.0)}; invoke(t220649, NM(210), SITE(140758), t220650, uint32_t(4)); }); });
(void)({ const Value t220651 = P16_94277; ({ const Value t220652[] = {TX(11928), Value(0.9), TX(260), Value(1.0)}; invoke(t220651, NM(210), SITE(140759), t220652, uint32_t(4)); }); });
(void)({ const Value t220653 = P16_94277; ({ const Value t220654[] = {TX(11929), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t220653, NM(210), SITE(140760), t220654, uint32_t(4)); }); });
Value v_94278 = TX(11930);
(void)({ const Value t220655 = P16_94277; ({ const Value t220656[] = {v_94278, TX(260)}; invoke(t220655, NM(135), SITE(140761), t220656, uint32_t(2)); }); });
{ double y_94279 = 63.4;
for (; (y_94279 < 79.0); (void)(y_94279 = (y_94279 + 2.0))) {
(void)({ const Value t220658 = P16_94277; ({ const Value t220659[] = {glue({TX(11931), Value(y_94279), TX(259), Value(((y_94279 > 76.0) ? 78.4 : ((y_94279 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_94279)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t220658, NM(574), SITE(140762), t220659, uint32_t(4)); }); });
} }
(void)({ const Value t220660 = P16_94277; ({ const Value t220661[] = {v_94278, Value(0.6), TX(2593), Value(0.8)}; invoke(t220660, NM(574), SITE(140763), t220661, uint32_t(4)); }); });
(void)({ const Value t220662 = P16_94277; ({ const Value t220663[] = {TX(11932), TX(260)}; invoke(t220662, NM(135), SITE(140764), t220663, uint32_t(2)); }); });
(void)({ const Value t220664 = P16_94277; ({ const Value t220665[] = {TX(1954), TX(11933)}; invoke(t220664, NM(292), SITE(140765), t220665, uint32_t(2)); }); });
(void)({ const Value t220666 = P16_94277; ({ const Value t220667[] = {TX(47), TX(11934)}; invoke(t220666, NM(292), SITE(140766), t220667, uint32_t(2)); }); });
{ double y_94280 = 62.4;
for (; (y_94280 < 81.0); (void)(y_94280 = (y_94280 + 1.8))) {
(void)({ const Value t220669 = P16_94277; ({ const Value t220670[] = {glue({TX(11935), Value(y_94280), TX(259), Value(((y_94280 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_94280)}), Value(0.22), TX(260), Value(0.32)}; invoke(t220669, NM(574), SITE(140767), t220670, uint32_t(4)); }); });
} }
(void)({ const Value t220671 = P16_94277; ({ const Value t220672[] = {TX(11936), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t220671, NM(1871), SITE(140768), t220672, uint32_t(4)); }); });
(void)({ const Value t220673 = P16_94277; ({ const Value t220674[] = {TX(11937), TX(373), Value(0.55)}; invoke(t220673, NM(208), SITE(140769), t220674, uint32_t(3)); }); });
(void)({ const Value t220675 = P16_94277; ({ const Value t220676[] = {TX(11937), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t220675, NM(271), SITE(140770), t220676, uint32_t(4)); }); });
(void)({ const Value t220677 = P16_94277; ({ const Value t220678[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t220677, NM(635), SITE(140771), t220678, uint32_t(4)); }); });
(void)({ const Value t220679 = P16_94277; ({ const Value t220680[] = {({ const Value t220681[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4285, undefined, t220681, uint32_t(5)); }), TX(1867)}; invoke(t220679, NM(135), SITE(140772), t220680, uint32_t(2)); }); });
(void)({ const Value t220682 = P16_94277; ({ const Value t220683[] = {({ const Value t220684[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4285, undefined, t220684, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t220682, NM(1871), SITE(140773), t220683, uint32_t(4)); }); });
(void)({ const Value t220685 = P16_94277; ({ const Value t220686[] = {({ const Value t220687[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_4285, undefined, t220687, uint32_t(5)); }), TX(260)}; invoke(t220685, NM(135), SITE(140774), t220686, uint32_t(2)); }); });
(void)({ const Value t220688 = P16_94277; ({ const Value t220689[] = {TX(2612), ({ const Value t220690[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_4285, undefined, t220690, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t220688, NM(292), SITE(140775), t220689, uint32_t(3)); }); });
(void)({ const Value t220691 = P16_94277; ({ const Value t220692[] = {TX(11938), Value(0.3), TX(260), Value(0.4)}; invoke(t220691, NM(574), SITE(140776), t220692, uint32_t(4)); }); });
(void)({ const Value t220693 = P16_94277; ({ const Value t220694[] = {TX(11939), Value(0.4), TX(2593), Value(0.4)}; invoke(t220693, NM(210), SITE(140777), t220694, uint32_t(4)); }); });
(void)({ const Value t220695 = P16_94277; ({ const Value t220696[] = {({ const Value t220697[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_4286, undefined, t220697, uint32_t(3)); }), TX(260)}; invoke(t220695, NM(208), SITE(140778), t220696, uint32_t(2)); }); });
(void)({ const Value t220698 = P16_94277; ({ const Value t220699[] = {({ const Value t220700[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_4286, undefined, t220700, uint32_t(3)); }), TX(2636)}; invoke(t220698, NM(208), SITE(140779), t220699, uint32_t(2)); }); });
(void)({ const Value t220701 = P16_94277; ({ const Value t220702[] = {TX(11940), TX(1867), Value(0.8)}; invoke(t220701, NM(208), SITE(140780), t220702, uint32_t(3)); }); });
(void)({ const Value t220703 = P16_94277; ({ const Value t220704[] = {TX(11941), Value(0.8), TX(2593), Value(0.9)}; invoke(t220703, NM(210), SITE(140781), t220704, uint32_t(4)); }); });
(void)({ const Value t220705 = P16_94277; ({ const Value t220706[] = {({ const Value t220707[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_4283, undefined, t220707, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.6), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t220705, NM(271), SITE(140782), t220706, uint32_t(4)); }); });
(void)({ const Value t220708 = P16_94277; ({ const Value t220709[] = {TX(11942), Value(0.5), TX(2593), Value(0.7)}; invoke(t220708, NM(210), SITE(140783), t220709, uint32_t(4)); }); });
(void)({ const Value t220710 = P16_94277; ({ const Value t220711[] = {({ const Value t220712[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_4283, undefined, t220712, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1867), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t220710, NM(271), SITE(140784), t220711, uint32_t(4)); }); });
(void)({ const Value t220713 = P16_94277; ({ const Value t220714[] = {({ const Value t220715[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_4285, undefined, t220715, uint32_t(5)); }), TX(1867)}; invoke(t220713, NM(135), SITE(140785), t220714, uint32_t(2)); }); });
(void)({ const Value t220716 = P16_94277; ({ const Value t220717[] = {({ const Value t220718[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_4285, undefined, t220718, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t220716, NM(135), SITE(140786), t220717, uint32_t(2)); }); });
(void)({ const Value t220719 = P16_94277; ({ const Value t220720[] = {TX(11943), TX(260)}; invoke(t220719, NM(208), SITE(140787), t220720, uint32_t(2)); }); });
(void)({ const Value t220721 = P16_94277; ({ const Value t220722[] = {TX(11944), Value(0.5), TX(2593), Value(0.8)}; invoke(t220721, NM(210), SITE(140788), t220722, uint32_t(4)); }); });
(void)({ const Value t220723 = P16_94277; ({ const Value t220724[] = {TX(11945), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220723, NM(208), SITE(140789), t220724, uint32_t(2)); }); });
{ double x_94281 = (-20.0);
for (; (x_94281 < 46.0); (void)(x_94281 = (x_94281 + 11.0))) {
for (Walk t220726(listed({Value(20.0), Value(22.0), Value(24.0)})); t220726.next();) { Value y_94282 = t220726.now();
(void)({ const Value t220727 = P16_94277; ({ const Value t220728[] = {glue({TX(278), Value(x_94281), TX(1), y_94282, TX(11946)}), TX(260)}; invoke(t220727, NM(208), SITE(140790), t220728, uint32_t(2)); }); });
}
} }
(void)({ const Value t220729 = P16_94277; ({ const Value t220730[] = {({ const Value t220731[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_4285, undefined, t220731, uint32_t(5)); }), TX(260)}; invoke(t220729, NM(208), SITE(140791), t220730, uint32_t(2)); }); });
(void)({ const Value t220732 = P16_94277; ({ const Value t220733[] = {({ const Value t220734[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_4285, undefined, t220734, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220732, NM(208), SITE(140792), t220733, uint32_t(2)); }); });
(void)({ const Value t220735 = P16_94277; ({ const Value t220736[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t220735, NM(901), SITE(140793), t220736, uint32_t(5)); }); });
(void)({ const Value t220737 = P16_94277; ({ const Value t220738[] = {({ const Value t220739[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_4286, undefined, t220739, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.8)}; invoke(t220737, NM(210), SITE(140794), t220738, uint32_t(4)); }); });
return undefined;
}
// dash 132574
Value w15997(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94504 = c[0]; 
(void)({ const Value t222334[] = {P16_94504, TX(12278), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4297, undefined, t222334, uint32_t(5)); });
(void)({ const Value t222335 = P16_94504; ({ const Value t222336[] = {TX(12279), Value(0.4), TX(260), Value(0.6)}; invoke(t222335, NM(210), SITE(141425), t222336, uint32_t(4)); }); });
(void)({ const Value t222337 = P16_94504; ({ const Value t222338[] = {({ const Value t222339[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4286, undefined, t222339, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t222337, NM(208), SITE(141426), t222338, uint32_t(2)); }); });
(void)({ const Value t222340 = P16_94504; ({ const Value t222341[] = {({ const Value t222342[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4286, undefined, t222342, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t222340, NM(271), SITE(141427), t222341, uint32_t(4)); }); });
(void)({ const Value t222343 = P16_94504; ({ const Value t222344[] = {({ const Value t222345[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_4286, undefined, t222345, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222343, NM(208), SITE(141428), t222344, uint32_t(2)); }); });
(void)({ const Value t222346 = P16_94504; ({ const Value t222347[] = {({ const Value t222348[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4286, undefined, t222348, uint32_t(3)); }), TX(260)}; invoke(t222346, NM(208), SITE(141429), t222347, uint32_t(2)); }); });
(void)({ const Value t222349 = P16_94504; ({ const Value t222350[] = {({ const Value t222351[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4286, undefined, t222351, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t222349, NM(210), SITE(141430), t222350, uint32_t(4)); }); });
for (Walk t222352(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t222352.next();) { Value y_94508 = t222352.now();
(void)({ const Value t222353 = P16_94504; ({ const Value t222354[] = {glue({TX(12280), y_94508, TX(12281), y_94508}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t222353, NM(210), SITE(141431), t222354, uint32_t(4)); }); });
}
Value c2_94505 = TX(12282);
(void)({ const Value t222355 = P16_94504; ({ const Value t222356[] = {c2_94505, TX(260)}; invoke(t222355, NM(208), SITE(141432), t222356, uint32_t(2)); }); });
(void)({ const Value t222357 = P16_94504; ({ const Value t222358[] = {c2_94505, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t222357, NM(210), SITE(141433), t222358, uint32_t(4)); }); });
(void)({ const Value t222359 = P16_94504; ({ const Value t222360[] = {c2_94505, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t222359, NM(208), SITE(141434), t222360, uint32_t(2)); }); });
(void)({ const Value t222361 = P16_94504; ({ const Value t222362[] = {c2_94505, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2636), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t222361, NM(271), SITE(141435), t222362, uint32_t(4)); }); });
(void)({ const Value t222363 = P16_94504; ({ const Value t222364[] = {c2_94505, Value(0.4), TX(260), Value(0.7)}; invoke(t222363, NM(210), SITE(141436), t222364, uint32_t(4)); }); });
for (Walk t222365(listed({Value((-10.6)), Value(10.6)})); t222365.next();) { Value x_94509 = t222365.now();
(void)({ const Value t222366 = P16_94504; ({ const Value t222367[] = {({ const Value t222368[] = {x_94509, Value((-23.4)), Value(0.8)}; call(G.el_4286, undefined, t222368, uint32_t(3)); }), TX(260)}; invoke(t222366, NM(208), SITE(141437), t222367, uint32_t(2)); }); });
}
Value m3_94506 = TX(12283);
(void)({ const Value t222369 = P16_94504; ({ const Value t222370[] = {m3_94506, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t222369, NM(208), SITE(141438), t222370, uint32_t(2)); }); });
(void)({ const Value t222371 = P16_94504; ({ const Value t222372[] = {m3_94506, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.6), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t222371, NM(271), SITE(141439), t222372, uint32_t(4)); }); });
(void)({ const Value t222373 = P16_94504; ({ const Value t222374[] = {m3_94506, Value(0.45), TX(260), Value(0.7)}; invoke(t222373, NM(210), SITE(141440), t222374, uint32_t(4)); }); });
for (Walk t222375(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t222375.next();) { const Value t222376 = listOf(t222375.now()); Value x_94510 = element(t222376, 0.0); Value y_94511 = element(t222376, 1.0);
{
(void)({ const Value t222377 = P16_94504; ({ const Value t222378[] = {({ const Value t222379[] = {x_94510, y_94511, Value(4.3)}; call(G.el_4286, undefined, t222379, uint32_t(3)); }), TX(260)}; invoke(t222377, NM(208), SITE(141441), t222378, uint32_t(2)); }); });
(void)({ const Value t222380 = P16_94504; ({ const Value t222381[] = {({ const Value t222382[] = {x_94510, y_94511, Value(3.8)}; call(G.el_4286, undefined, t222382, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t222380, NM(208), SITE(141442), t222381, uint32_t(2)); }); });
(void)({ const Value t222383 = P16_94504; ({ const Value t222384[] = {({ const Value t222385[] = {x_94510, y_94511, Value(3.0)}; call(G.el_4286, undefined, t222385, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t222383, NM(208), SITE(141443), t222384, uint32_t(2)); }); });
}
}
Value l_94507 = TX(12284);
(void)({ const Value t222386 = P16_94504; ({ const Value t222387[] = {l_94507, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t222386, NM(208), SITE(141444), t222387, uint32_t(2)); }); });
(void)({ const Value t222388 = P16_94504; ({ const Value t222389[] = {l_94507, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t222388, NM(271), SITE(141445), t222389, uint32_t(4)); }); });
(void)({ const Value t222390 = P16_94504; ({ const Value t222391[] = {l_94507, Value(0.5), TX(260), Value(0.85)}; invoke(t222390, NM(210), SITE(141446), t222391, uint32_t(4)); }); });
(void)({ const Value t222392 = P16_94504; ({ const Value t222393[] = {({ const Value t222394[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_4285, undefined, t222394, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t222392, NM(208), SITE(141447), t222393, uint32_t(2)); }); });
(void)({ const Value t222395 = P16_94504; ({ const Value t222396[] = {({ const Value t222397[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_4285, undefined, t222397, uint32_t(5)); }), TX(260)}; invoke(t222395, NM(208), SITE(141448), t222396, uint32_t(2)); }); });
(void)({ const Value t222398[] = {P16_94504, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4294, undefined, t222398, uint32_t(7)); });
(void)({ const Value t222399[] = {P16_94504, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4294, undefined, t222399, uint32_t(7)); });
(void)({ const Value t222400[] = {P16_94504, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_4298, undefined, t222400, uint32_t(5)); });
return undefined;
}
// dash 133088
Value w16027(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94681 = c[0]; 
(void)({ const Value t223129 = P16_94681; ({ const Value t223130[] = {TX(12455), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t223129, NM(208), SITE(141739), t223130, uint32_t(2)); }); });
(void)({ const Value t223131 = P16_94681; ({ const Value t223132[] = {TX(12456), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.7), TX(260), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t223131, NM(271), SITE(141740), t223132, uint32_t(4)); }); });
(void)({ const Value t223133 = P16_94681; ({ const Value t223134[] = {TX(12457), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t223133, NM(271), SITE(141741), t223134, uint32_t(4)); }); });
Value H6_94682 = TX(12458);
(void)({ const Value t223135 = P16_94681; ({ const Value t223136[] = {H6_94682, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t223135, NM(208), SITE(141742), t223136, uint32_t(2)); }); });
(void)({ const Value t223137 = P16_94681; ({ const Value t223138[] = {TX(12459), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(260), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t223137, NM(271), SITE(141743), t223138, uint32_t(4)); }); });
(void)({ const Value t223139 = P16_94681; ({ const Value t223140[] = {TX(12460), Value(0.35), TX(260), Value(0.9)}; invoke(t223139, NM(210), SITE(141744), t223140, uint32_t(4)); }); });
(void)({ const Value t223141 = P16_94681; ({ const Value t223142[] = {TX(12461), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223141, NM(208), SITE(141745), t223142, uint32_t(2)); }); });
for (Walk t223143(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t223143.next();) { const Value t223144 = listOf(t223143.now()); Value x_94685 = element(t223144, 0.0); Value w_94686 = element(t223144, 1.0);
{
(void)({ const Value t223145 = P16_94681; ({ const Value t223146[] = {({ const Value t223147[] = {x_94685, Value((-28.0)), add(w_94686, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_4324, undefined, t223147, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t223145, NM(208), SITE(141746), t223146, uint32_t(2)); }); });
(void)({ const Value t223148 = P16_94681; ({ const Value t223149[] = {({ const Value t223150[] = {x_94685, Value((-28.0)), w_94686, Value(13.4), Value(2.6)}; call(G.oct_4324, undefined, t223150, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223148, NM(208), SITE(141747), t223149, uint32_t(2)); }); });
(void)({ const Value t223151 = P16_94681; ({ const Value t223152[] = {({ const Value t223153[] = {x_94685, Value((-28.0)), w_94686, Value(13.4), Value(2.6)}; call(G.oct_4324, undefined, t223153, uint32_t(5)); }), Value(0.25), TX(260), Value(1.0)}; invoke(t223151, NM(210), SITE(141748), t223152, uint32_t(4)); }); });
}
}
(void)({ const Value t223154 = P16_94681; ({ const Value t223155[] = {({ const Value t223156[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4254, undefined, t223156, uint32_t(5)); }), TX(260)}; invoke(t223154, NM(208), SITE(141749), t223155, uint32_t(2)); }); });
(void)({ const Value t223157 = P16_94681; ({ const Value t223158[] = {({ const Value t223159[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4254, undefined, t223159, uint32_t(5)); }), TX(260)}; invoke(t223157, NM(208), SITE(141750), t223158, uint32_t(2)); }); });
for (Walk t223160(listed({Value((-26.0)), Value((-30.6))})); t223160.next();) { Value y_94687 = t223160.now();
{
(void)({ const Value t223161 = P16_94681; ({ const Value t223162[] = {({ const Value t223163[] = {Value((-27.0)), y_94687, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4254, undefined, t223163, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t223161, NM(210), SITE(141751), t223162, uint32_t(4)); }); });
(void)({ const Value t223164 = P16_94681; ({ const Value t223165[] = {({ const Value t223166[] = {Value((-27.0)), y_94687, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_4254, undefined, t223166, uint32_t(5)); }), Value((num(y_94687) - 1.2)), add(y_94687, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t223164, NM(271), SITE(141752), t223165, uint32_t(4)); }); });
}
}
(void)({ const Value t223167 = P16_94681; ({ const Value t223168[] = {TX(12462), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t223167, NM(208), SITE(141753), t223168, uint32_t(2)); }); });
(void)({ const Value t223169 = P16_94681; ({ const Value t223170[] = {TX(12463), Value(0.25), TX(2620), Value(0.6)}; invoke(t223169, NM(210), SITE(141754), t223170, uint32_t(4)); }); });
Value O2_94683 = TX(12464);
(void)({ const Value t223171 = P16_94681; ({ const Value t223172[] = {O2_94683, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223171, NM(208), SITE(141755), t223172, uint32_t(2)); }); });
(void)({ const Value t223173 = P16_94681; ({ const Value t223174[] = {O2_94683, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t223173, NM(210), SITE(141756), t223174, uint32_t(4)); }); });
(void)({ const Value t223175[] = {P16_94681, G.ALFA_4323}; call(G.dark4_4316, undefined, t223175, uint32_t(2)); });
(void)({ const Value t223176 = P16_94681; ({ const Value t223177[] = {({ const Value t223178[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_4253, undefined, t223178, uint32_t(3)); }), TX(260)}; invoke(t223176, NM(208), SITE(141757), t223177, uint32_t(2)); }); });
{ double i_94688 = 0.0;
for (; (i_94688 < 7.0); (i_94688 = (i_94688 + 1.0))) {
{
double x_94689 = (27.2 + (i_94688 * 2.7)); bool g_94690 = (i_94688 < 3.0);
(void)({ const Value t223180 = P16_94681; ({ const Value t223181[] = {({ const Value t223182[] = {Value(x_94689), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4254, undefined, t223182, uint32_t(5)); }), (g_94690 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t223180, NM(208), SITE(141758), t223181, uint32_t(2)); }); });
if (g_94690) {
{
(void)({ const Value t223183 = P16_94681; ({ const Value t223184[] = {({ const Value t223185[] = {Value(x_94689), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_4254, undefined, t223185, uint32_t(5)); }), (truthy(i_94688) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t223183, NM(208), SITE(141759), t223184, uint32_t(2)); }); });
(void)({ const Value t223186 = P16_94681; ({ const Value t223187[] = {({ const Value t223188[] = {Value(x_94689), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_4254, undefined, t223188, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t223186, NM(271), SITE(141760), t223187, uint32_t(4)); }); });
}
} else {
(void)({ const Value t223189 = P16_94681; ({ const Value t223190[] = {({ const Value t223191[] = {Value(x_94689), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4254, undefined, t223191, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t223189, NM(210), SITE(141761), t223190, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223192 = P16_94681; ({ const Value t223193[] = {TX(12465), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t223192, NM(208), SITE(141762), t223193, uint32_t(2)); }); });
for (Walk t223194(listed({Value(29.0), Value(41.4)})); t223194.next();) { Value x_94691 = t223194.now();
(void)({ const Value t223195[] = {P16_94681, x_94691, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_4280, undefined, t223195, uint32_t(6)); });
}
(void)({ const Value t223196 = P16_94681; ({ const Value t223197[] = {({ const Value t223198[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4254, undefined, t223198, uint32_t(5)); }), TX(260)}; invoke(t223196, NM(208), SITE(141763), t223197, uint32_t(2)); }); });
(void)({ const Value t223199 = P16_94681; ({ const Value t223200[] = {({ const Value t223201[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4254, undefined, t223201, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.8)}; invoke(t223199, NM(210), SITE(141764), t223200, uint32_t(4)); }); });
(void)({ const Value t223202 = P16_94681; ({ const Value t223203[] = {TX(12466), TX(260), Value(0.18)}; invoke(t223202, NM(208), SITE(141765), t223203, uint32_t(3)); }); });
for (Walk t223204(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t223204.next();) { const Value t223205 = listOf(t223204.now()); Value x_94692 = element(t223205, 0.0); Value y_94693 = element(t223205, 1.0); Value r_94694 = element(t223205, 2.0);
{
(void)({ const Value t223206 = P16_94681; ({ const Value t223207[] = {({ const Value t223208[] = {x_94692, y_94693, add(r_94694, Value(0.7))}; call(G.ell_4253, undefined, t223208, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t223206, NM(208), SITE(141766), t223207, uint32_t(2)); }); });
(void)({ const Value t223209 = P16_94681; ({ const Value t223210[] = {({ const Value t223211[] = {x_94692, y_94693, r_94694}; call(G.ell_4253, undefined, t223211, uint32_t(3)); }), TX(260)}; invoke(t223209, NM(208), SITE(141767), t223210, uint32_t(2)); }); });
{ double k_94695 = (-2.0);
for (; (k_94695 < 3.0); (k_94695 = (k_94695 + 1.0))) {
(void)({ const Value t223213 = P16_94681; ({ const Value t223214[] = {glue({TX(278), Value((num(x_94692) - std::sqrt(({ double t223216 = (num(r_94694) * num(r_94694)); (t223216 - (({ double t223215 = k_94695; (t223215 * k_94695); }) * 1.8)); })))), TX(1), add(y_94693, Value((k_94695 * 1.34))), TX(259), add(x_94692, Value(std::sqrt(({ double t223218 = (num(r_94694) * num(r_94694)); (t223218 - (({ double t223217 = k_94695; (t223217 * k_94695); }) * 1.8)); })))), TX(1), add(y_94693, Value((k_94695 * 1.34)))}), Value(0.4), TX(2620), Value(0.7)}; invoke(t223213, NM(210), SITE(141768), t223214, uint32_t(4)); }); });
} }
(void)({ const Value t223219 = P16_94681; ({ const Value t223220[] = {({ const Value t223221[] = {x_94692, y_94693, Value(1.0)}; call(G.ell_4253, undefined, t223221, uint32_t(3)); }), TX(2620)}; invoke(t223219, NM(208), SITE(141769), t223220, uint32_t(2)); }); });
}
}
Value G17_94684 = TX(12467);
(void)({ const Value t223222 = P16_94681; ({ const Value t223223[] = {G17_94684, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t223222, NM(271), SITE(141770), t223223, uint32_t(4)); }); });
(void)({ const Value t223224 = P16_94681; ({ const Value t223225[] = {G17_94684, Value(0.4), TX(260), Value(0.8)}; invoke(t223224, NM(210), SITE(141771), t223225, uint32_t(4)); }); });
(void)({ const Value t223226 = P16_94681; ({ const Value t223227[] = {({ const Value t223228[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_4254, undefined, t223228, uint32_t(5)); }), TX(260)}; invoke(t223226, NM(208), SITE(141772), t223227, uint32_t(2)); }); });
(void)({ const Value t223229[] = {P16_94681, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_4259, undefined, t223229, uint32_t(5)); });
return undefined;
}
// screws 135547
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95268 = c[0]; Value l_95269 = c[1]; Value t227736 = c[2]; if (t227736.undef()) t227736 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_95270 = t227736; 
for (Walk t227737(l_95269); t227737.next();) { const Value t227738 = listOf(t227737.now()); Value x_95271 = element(t227738, 0.0); Value y_95272 = element(t227738, 1.0);
(void)({ const Value t227739 = P16_95268; ({ const Value t227740[] = {({ const Value t227741[] = {x_95271, y_95272, Value(0.45)}; call(G.ov3_4204, undefined, t227741, uint32_t(3)); }), c2_95270}; invoke(t227739, NM(208), SITE(143408), t227740, uint32_t(2)); }); });
}
return undefined;
}
// THROW 138607
Value w16438(const Call& c) { (void)c;     Value attr_96986 = c[0]; Value body3_96987 = c[1]; Value cut3_96988 = c[2]; 
return listed({glue({TX(13554), attr_96986, TX(13560), body3_96987, TX(13561)}), glue({TX(13562), cut3_96988, TX(13563)})});
}
// feet2 139089
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value A3_97103 = c[0]; Value R5_97104 = c[1]; 
Value F7_97105 = ({ Value t232689; t232689 = ({ const Value t232691 = ({ const Value t232690 = get(get(A3_97103, NM(1124), SITE(146417)), NM(997), SITE(146418)); if (t232690.none()) goto L232688; get(t232690, NM(259), SITE(146419)); }); if (t232691.none()) goto L232688; get(t232691, NM(1766), SITE(146420)); }); L232688: t232689; }); double k_97106 = (0.46 * std::sqrt(num(({ const Value t232692 = get(R5_97104, NM(331), SITE(146421)); truthy(t232692) ? t232692 : Value(1.0); }))));
(void)({ Value t232696 = G.FEET3_4498; ({ const double t232695 = ({ Value t232694 = G.FEET3_4498; ({ const double t232693 = (truthy(get(R5_97104, NM(767), SITE(146422))) ? 0.0 : 0.75); put(t232694, Value(2.0), Value(t232693)); t232693; }); }); put(t232696, Value(0.0), Value(t232695)); t232695; }); });
(void)({ Value t232700 = G.FEET3_4498; ({ const double t232699 = ({ Value t232698 = G.FEET3_4498; ({ const double t232697 = (truthy(get(R5_97104, NM(767), SITE(146423))) ? 0.06 : 0.1); put(t232698, Value(3.0), Value(t232697)); t232697; }); }); put(t232700, Value(1.0), Value(t232699)); t232699; }); });
if (truthy(({ const Value t232702 = ({ const Value t232701 = get(R5_97104, NM(767), SITE(146424)); truthy(t232701) ? t232701 : Value(!truthy(F7_97105)); }); truthy(t232702) ? t232702 : Value(!truthy(lengthOf(F7_97105, SITE(146425)))); }))) {
return G.FEET3_4498;
}
Value a2_97107 = element(F7_97105, 0.0); Value b_97108 = element(F7_97105, 0.0);
for (Walk t232703(F7_97105); t232703.next();) { Value q2_97109 = t232703.now();
{
if (({ Value t232704 = element(q2_97109, 0.0); less(t232704, element(a2_97107, 0.0), 0); })) {
(void)(a2_97107 = q2_97109);
}
if (({ Value t232705 = element(q2_97109, 0.0); less(t232705, element(b_97108, 0.0), 1); })) {
(void)(b_97108 = q2_97109);
}
}
}
(void)({ Value t232707 = G.FEET3_4498; ({ const Value t232706 = element(a2_97107, 1.0); put(t232707, Value(0.0), t232706); t232706; }); });
(void)({ Value t232709 = G.FEET3_4498; ({ const double t232708 = (num(element(a2_97107, 2.0)) * k_97106); put(t232709, Value(1.0), Value(t232708)); t232708; }); });
(void)({ Value t232711 = G.FEET3_4498; ({ const Value t232710 = element(b_97108, 1.0); put(t232711, Value(2.0), t232710); t232710; }); });
(void)({ Value t232713 = G.FEET3_4498; ({ const double t232712 = (num(element(b_97108, 2.0)) * k_97106); put(t232713, Value(3.0), Value(t232712)); t232712; }); });
return G.FEET3_4498;
}
// behind_ 140255
Value w16543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97561 = c[0]; Value L3_97562 = c[1]; Value s2_97563 = c[2]; Value tar5_97564 = c[3]; Value visible_97565 = c[4]; 
if (truthy(({ const Value t233905 = get(get(K_97561, NM(158), SITE(147516)), NM(284), SITE(147517)); truthy(t233905) ? t233905 : ({ Value t233903; t233903 = ({ const Value t233904 = get(get(self, NM(4), SITE(147518)), NM(1812), SITE(147519)); if (t233904.none()) goto L233902; get(t233904, NM(284), SITE(147520)); }); L233902: t233903; }); }))) {
return made(SHAPE(1498), {Value(1.0)});
}
Value F7_97566 = get(get(get(self, NM(344), SITE(147521)), NM(3371), SITE(147522)), NM(3421), SITE(147523)); Value snow2_97567 = listed({Value((num(element(F7_97566, 0.0)) * 255.0)), Value((num(element(F7_97566, 1.0)) * 255.0)), Value((num(element(F7_97566, 2.0)) * 255.0))}); double mist5_97568 = (0.75 * (1.0 - num(({ const Value t233906[] = {visible_97565, Value(80.0), Value(1500.0)}; call(G.ease_259, undefined, t233906, uint32_t(3)); })))); Value mixc17_97570 = get(K_97561, NM(269), SITE(147524)); Value g_97571 = ({ const Value t233907 = self; ({ const Value t233908[] = {K_97561, s2_97563}; invoke(t233907, NM(3422), SITE(147525), t233908, uint32_t(2)); }); });
return made(SHAPE(2225), {({ const Value t233909[] = {({ const Value t233910 = L3_97562; ({ const Value t233911[] = {Value(0.0), Value(16.0)}; invoke(t233910, NM(352), SITE(147526), t233911, uint32_t(2)); }); }), get(L3_97562, NM(308), SITE(147527)), Value((mist5_97568 * 0.6))}; call(mixc17_97570, undefined, t233909, uint32_t(3)); }), ({ const Value t233912 = get(L3_97562, NM(308), SITE(147528)); invoke(t233912, NM(237), SITE(147529), nullptr, uint32_t(0)); }), f16544(({ const Value t233913[] = {({ const Value t233914 = L3_97562; ({ const Value t233915[] = {g_97571}; invoke(t233914, NM(302), SITE(147530), t233915, uint32_t(1)); }); }), snow2_97567, Value((0.94 * num(element(F7_97566, 3.0))))}; call(mixc17_97570, undefined, t233913, uint32_t(3)); }), (0.08 + (mist5_97568 * 0.8)), K_97561, L3_97562), f16544(({ const Value t233916[] = {({ const Value t233917 = L3_97562; ({ const Value t233918[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t233917, NM(302), SITE(147531), t233918, uint32_t(1)); }); }), snow2_97567, Value(({ double t233919 = (0.8 * num(tar5_97564)); (t233919 * (less(element(F7_97566, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc17_97570, undefined, t233916, uint32_t(3)); }), (0.05 + (mist5_97568 * 0.7)), K_97561, L3_97562)});
}
// snowy 140261
Value w16545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97574 = c[0]; Value L3_97575 = c[1]; Value here3_97576 = c[2]; 
Value W9_97577 = (equal(get(get(get(self, NM(4), SITE(147535)), NM(79), SITE(147536)), NM(50), SITE(147537)), TX(82)) ? Value(0.0) : ({ const Value t233922 = get(K_97574, NM(363), SITE(147534)); truthy(t233922) ? t233922 : Value(0.0); }));
if (less(W9_97577, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_97578 = ({ const Value t233923 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t233924[] = {Value(function(w16546, "", 2, {here3_97576}, 2))}; invoke(t233923, NM(16), SITE(147538), t233924, uint32_t(1)); }); }); Value a2_97579 = ({ const Value t233925 = K_97574; ({ const Value t233926[] = {get(L3_97575, NM(79), SITE(147539)), S37_97578, Value(({ double t233928 = (0.22 + (0.16 * num(({ const Value t233927 = get(L3_97575, NM(356), SITE(147540)); truthy(t233927) ? t233927 : Value(0.0); })))); (t233928 + (0.62 * num(get(L3_97575, NM(298), SITE(147541))))); }))}; invoke(t233925, NM(269), SITE(147542), t233926, uint32_t(3)); }); }); Value b_97580 = ({ const Value t233929 = K_97574; ({ const Value t233930[] = {get(L3_97575, NM(13), SITE(147543)), get(L3_97575, NM(308), SITE(147544)), Value(0.6)}; invoke(t233929, NM(269), SITE(147545), t233930, uint32_t(3)); }); });
return ({ Arr* t233931 = array(2); spread(t233931, ({ const Value t233934 = ({ const Value t233932 = K_97574; ({ const Value t233933[] = {a2_97579, b_97580, Value((0.34 * (1.0 - num(get(L3_97575, NM(298), SITE(147546))))))}; invoke(t233932, NM(269), SITE(147547), t233933, uint32_t(3)); }); }); ({ const Value t233935[] = {Value(function(w16547, "", 1, {}, 2))}; invoke(t233934, NM(16), SITE(147548), t233935, uint32_t(1)); }); })); t233931->push(Value(Jmin(1.0, num(W9_97577)))); Value{t233931}; });
}
// twice 140618
Value f16582(Value f4_97801, bool glowing_97743, Value g_97683) { 
if (!glowing_97743) {
{
(void)({ const Value t234884[] = {Value(0.0)}; call(f4_97801, undefined, t234884, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t234885[] = {Value(1.0)}; call(f4_97801, undefined, t234885, uint32_t(1)); });
(void)({ const Value t234886 = g_97683; ({ const Value t234887[] = {Value(false)}; invoke(t234886, NM(1740), SITE(148401), t234887, uint32_t(1)); }); });
(void)({ const Value t234888[] = {Value(2.0)}; call(f4_97801, undefined, t234888, uint32_t(1)); });
(void)({ const Value t234889 = g_97683; ({ const Value t234890[] = {Value(true)}; invoke(t234889, NM(1740), SITE(148402), t234890, uint32_t(1)); }); });
return undefined;
}
// one9 140765
Value f16601(Value i_97848, Value gl_97840, Value lit7_97836) { 
(void)({ const Value t235003 = gl_97840; ({ const Value t235004[] = {get(i_97848, NM(160), SITE(148497))}; invoke(t235003, NM(1066), SITE(148498), t235004, uint32_t(1)); }); });
(void)({ const Value t235005 = gl_97840; ({ const Value t235006[] = {TX(3088), (truthy(({ const Value t235009 = get(i_97848, NM(231), SITE(148500)); !truthy(t235009) ? t235009 : Value(less(element(get(i_97848, NM(231), SITE(148501)), 0.0), Value(0.0), 3)); })) ? ({ const Value t235007 = lit7_97836; ({ const Value t235008[] = {Value(function(w16602, "", 2, {i_97848}, 2))}; invoke(t235007, NM(16), SITE(148499), t235008, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t235005, NM(206), SITE(148502), t235006, uint32_t(2)); }); });
(void)({ const Value t235010 = gl_97840; ({ const Value t235011[] = {get(i_97848, NM(478), SITE(148503))}; invoke(t235010, NM(339), SITE(148504), t235011, uint32_t(1)); }); });
return undefined;
}
// pick 144878
Value w16946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_99451 = c[0]; Value list5_99452 = c[1]; 
Value old3_99453 = ({ const Value t239810 = element(get(self, NM(1314), SITE(151724)), name_99451); truthy(t239810) ? t239810 : ({ Value t239809 = get(self, NM(1314), SITE(151725)); ({ const Value t239808 = Value(array()); put(t239809, name_99451, t239808); t239808; }); }); });
Value w_99454 = Value(0.0);
for (Walk t239811(list5_99452); t239811.next();) { Value q2_99456 = t239811.now();
if (!truthy(({ const Value t239812 = old3_99453; ({ const Value t239813[] = {element(q2_99456, 1.0)}; invoke(t239812, NM(311), SITE(151726), t239813, uint32_t(1)); }); }))) {
(void)(w_99454 = ({ Value t239814 = w_99454; add(t239814, element(q2_99456, 0.0)); }));
}
}
if (!truthy(w_99454)) {
{
(void)({ const double t239815 = 0.0; set(old3_99453, NM(55), Value(t239815), SITE(151727)); t239815; });
return ({ const Value t239816 = self; ({ const Value t239817[] = {name_99451, list5_99452}; invoke(t239816, NM(1066), SITE(151728), t239817, uint32_t(2)); }); });
}
}
double r_99455 = ({ Value t239818 = call(G.rnd2_3873, undefined, nullptr, uint32_t(0)); (num(t239818) * num(w_99454)); });
for (Walk t239819(list5_99452); t239819.next();) { Value q2_99457 = t239819.now();
if (((less(element(q2_99457, 0.0), Value(0.0), 1) && !truthy(({ const Value t239820 = old3_99453; ({ const Value t239821[] = {element(q2_99457, 1.0)}; invoke(t239820, NM(311), SITE(151729), t239821, uint32_t(1)); }); }))) && ((r_99455 = ({ double t239822 = r_99455; (t239822 - num(element(q2_99457, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t239823 = old3_99453; ({ const Value t239824[] = {element(q2_99457, 1.0)}; invoke(t239823, NM(2), SITE(151730), t239824, uint32_t(1)); }); });
if (({ Value t239825 = lengthOf(old3_99453, SITE(151731)); less(t239825, Value(Jmin(2.0, (num(lengthOf(list5_99452, SITE(151732))) - 1.0))), 1); })) {
(void)({ const Value t239826 = old3_99453; invoke(t239826, NM(277), SITE(151733), nullptr, uint32_t(0)); });
}
return element(q2_99457, 1.0);
}
}
}
return element(element(list5_99452, 0.0), 1.0);
}
// burns 145033
Value w16954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99520 = c[0]; 
return Value(((!!truthy(get(self, NM(2062), SITE(151967))) && less(get(get(self, NM(2062), SITE(151968)), NM(1347), SITE(151969)), Value(0.55), 1)) && less(({ const Value t240075 = get(t_99520, NM(2449), SITE(151970)); !t240075.none() ? t240075 : Value(5.0); }), Value(0.05), 1)));
}
// climbs 146279
Value w17038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100207 = c[0]; 
return Value((!!truthy(get(a2_100207, NM(259), SITE(153750))) && equal(get(get(a2_100207, NM(259), SITE(153751)), NM(1065), SITE(153752)), TX(13877))));
}
// pace 146739
Value w17068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100383 = c[0]; Value v_100384 = c[1]; 
Value m3_100385 = get(self, NM(270), SITE(154321));
if (truthy(m3_100385)) {
{
(void)({ const bool t242842 = true; set(self, NM(3601), Value(t242842), SITE(154322)); t242842; });
(void)({ const Value t242843 = x_100383; set(m3_100385, NM(7), t242843, SITE(154323)); t242843; });
(void)({ const Value t242844 = v_100384; set(m3_100385, NM(2718), t242844, SITE(154324)); t242844; });
(void)({ const double t242846 = ({ const double t242845 = 0.0; set(m3_100385, NM(4), Value(t242845), SITE(154325)); t242845; }); set(m3_100385, NM(3602), Value(t242846), SITE(154326)); t242846; });
}
}
return undefined;
}
// three 147636
Value w17149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244141; t244141 = ({ const Value t244142 = get(self, NM(3630), SITE(155553)); if (t244142.none()) goto L244140; get(t244142, NM(1762), SITE(155554)); }); L244140: t244141; })));
}
// function 148368
Value w17200(const Call& c) { (void)c;     Value c2_101258 = c[0]; 
return Value(equal(get(get(c2_101258, NM(1208), SITE(156729)), NM(3648), SITE(156730)), Value(10.0)));
}
// open 148705
Value w17257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101363 = c[0]; 
(void)({ const Value t245596 = i_101363; set(self, NM(148), t245596, SITE(157005)); t245596; });
const Value t245597 = get(self, NM(3637), SITE(157006)); needObject(t245597); Value cars6_101364 = get(t245597, NM(1434), SITE(157007)); Value best2_101365 = get(t245597, NM(2087), SITE(157008));
Value by3_101366 = ({ const Value t245598 = get(get(self, NM(3637), SITE(157009)), NM(1557), SITE(157010)); ({ const Value t245599[] = {TX(13996), TX(2797)}; invoke(t245598, NM(203), SITE(157011), t245599, uint32_t(2)); }); });
(void)({ Value t245615 = get(self, NM(75), SITE(157018)); ({ const Value t245614 = ({ Value t245613 = glue({TX(14004), ({ const Value t245602 = ({ const Value t245600 = G.SORTS_4784; ({ const Value t245601[] = {Value(function(w17258, "", 1, {by3_101366}, 2))}; invoke(t245600, NM(16), SITE(157012), t245601, uint32_t(1)); }); }); ({ const Value t245603[] = {TX(2)}; invoke(t245602, NM(17), SITE(157013), t245603, uint32_t(1)); }); }), TX(2783)}); add(t245613, ({ const Value t245611 = ({ const Value t245609 = f5100(({ const Value t245608 = ({ Value t245605; t245605 = ({ const Value t245606 = get(self, NM(3637), SITE(157014)); const Value t245607 = get(t245606, NM(75), SITE(157015)); if (t245607.none()) goto L245604; call(t245607, t245606, nullptr, uint32_t(0)); }); L245604: t245605; }); truthy(t245608) ? t245608 : cars6_101364; }), by3_101366); ({ const Value t245610[] = {Value(function(w17259, "", 1, {best2_101365, i_101363, self}, 2))}; invoke(t245609, NM(16), SITE(157016), t245610, uint32_t(1)); }); }); ({ const Value t245612[] = {TX(2)}; invoke(t245611, NM(17), SITE(157017), t245612, uint32_t(1)); }); })); }); set(t245615, NM(92), t245614, SITE(157019)); t245614; }); });
(void)({ const Value t245618 = ({ const Value t245616 = get(self, NM(75), SITE(157020)); ({ const Value t245617[] = {TX(14005)}; invoke(t245616, NM(2443), SITE(157021), t245617, uint32_t(1)); }); }); ({ const Value t245619[] = {Value(function(w17261, "", 1, {i_101363}, 2))}; invoke(t245618, NM(21), SITE(157022), t245619, uint32_t(1)); }); });
(void)({ const Value t245620 = G.U_21; ({ const Value t245621[] = {null, element(cars6_101364, i_101363)}; invoke(t245620, NM(206), SITE(157023), t245621, uint32_t(2)); }); });
(void)({ Value t245623; t245623 = ({ const Value t245626 = ({ const Value t245624 = get(self, NM(75), SITE(157024)); ({ const Value t245625[] = {TX(14006)}; invoke(t245624, NM(2439), SITE(157025), t245625, uint32_t(1)); }); }); if (t245626.none()) goto L245622; ({ const Value t245627[] = {made(SHAPE(2334), {TX(14007), TX(11)})}; invoke(t245626, NM(3668), SITE(157026), t245627, uint32_t(1)); }); }); L245622: t245623; });
Value c2_101367 = element(cars6_101364, i_101363); Value s2_101368 = get(c2_101367, NM(1208), SITE(157027)); Value t_101369 = ({ const Value t245630 = ({ const Value t245628 = get(self, NM(3637), SITE(157028)); ({ const Value t245629[] = {i_101363}; invoke(t245628, NM(3669), SITE(157029), t245629, uint32_t(1)); }); }); set(self, NM(160), t245630, SITE(157030)); t245630; }); Value b_101370 = ({ const Value t245631[] = {i_101363}; call(best2_101365, undefined, t245631, uint32_t(1)); }); bool na_101371 = equal(get(s2_101368, NM(2101), SITE(157031)), TX(1220));
Value open11_101372 = get(get(get(get(self, NM(3637), SITE(157032)), NM(3661), SITE(157033)), NM(2398), SITE(157034)), NM(2197), SITE(157035)); Value fuel2_101373 = get(get(get(get(self, NM(3637), SITE(157036)), NM(3661), SITE(157037)), NM(2398), SITE(157038)), NM(473), SITE(157039));
(void)({ Value t245698 = get(self, NM(84), SITE(157112)); ({ const Value t245697 = glue({TX(14008), ({ const Value t245634 = ({ const Value t245632 = element(G.PAINTS_931, i_101363); ({ const Value t245633[] = {Value(function(w17263, "", 2, {i_101363}, 2))}; invoke(t245632, NM(16), SITE(157040), t245633, uint32_t(1)); }); }); ({ const Value t245635[] = {TX(2)}; invoke(t245634, NM(17), SITE(157041), t245635, uint32_t(1)); }); }), TX(14009), ({ const Value t245636[] = {get(({ const Value t245637[] = {i_101363}; call(G.worn_943, undefined, t245637, uint32_t(1)); }), NM(153), SITE(157042))}; call(G.h_4805, undefined, t245636, uint32_t(1)); }), TX(14010), ({ const Value t245638[] = {({ const Value t245639[] = {c2_101367}; call(G.called_4804, undefined, t245639, uint32_t(1)); })}; call(G.h_4805, undefined, t245638, uint32_t(1)); }), TX(14011), ({ const Value t245640[] = {({ const Value t245641[] = {c2_101367}; call(G.called_4804, undefined, t245641, uint32_t(1)); })}; call(G.h_4805, undefined, t245640, uint32_t(1)); }), TX(14012), (truthy(({ const Value t245643[] = {i_101363}; call(G.own7_4803, undefined, t245643, uint32_t(1)); })) ? glue({TX(56), ({ const Value t245642[] = {get(s2_101368, NM(65), SITE(157043))}; call(G.h_4805, undefined, t245642, uint32_t(1)); }), TX(14013)}) : TX(2)), ({ const Value t245644[] = {get(s2_101368, NM(1911), SITE(157044))}; call(G.h_4805, undefined, t245644, uint32_t(1)); }), TX(2739), (truthy(({ const Value t245645[] = {i_101363}; call(G.has7_4775, undefined, t245645, uint32_t(1)); })) ? TX(14014) : TX(2)), TX(14015), ({ const Value t245646 = G.U_21; ({ const Value t245647[] = {TX(2759), get(c2_101367, NM(1921), SITE(157045))}; invoke(t245646, NM(78), SITE(157046), t245647, uint32_t(2)); }); }), TX(14016), ({ const Value t245648 = G.U_21; ({ const Value t245649[] = {TX(2770), get(s2_101368, NM(2512), SITE(157047))}; invoke(t245648, NM(78), SITE(157048), t245649, uint32_t(2)); }); }), TX(14017), get(({ Value t245650 = G.DIST2_24; element(t245650, get(get(get(self, NM(3637), SITE(157049)), NM(3661), SITE(157050)), NM(1377), SITE(157051))); }), NM(65), SITE(157052)), TX(2790), ({ const Value t245652 = get(({ Value t245651 = get(c2_101367, NM(1377), SITE(157053)); element(t245651, get(get(get(self, NM(3637), SITE(157054)), NM(3661), SITE(157055)), NM(1377), SITE(157056))); }), NM(1940), SITE(157057)); ({ const Value t245653[] = {Value(2.0)}; invoke(t245652, NM(201), SITE(157058), t245653, uint32_t(1)); }); }), TX(14018), (truthy(b_101370) ? add(({ const Value t245654 = get(b_101370, NM(2132), SITE(157059)); ({ const Value t245655[] = {Value(2.0)}; invoke(t245654, NM(201), SITE(157060), t245655, uint32_t(1)); }); }), TX(2772)) : TX(14019)), TX(14020), (truthy(open11_101372) ? TX(2) : glue({TX(14021)})), TX(14022), (na_101371 ? TX(2) : f17262(TX(4987), (equal(get(s2_101368, NM(2101), SITE(157061)), TX(2815)) ? TX(14023) : TX(14024)), 0.6, Value(1.8), 0.01, TX(14025), open11_101372)), TX(14026), f17262(TX(4597), TX(14027), 0.0, Value(0.8), 0.05, TX(14028), open11_101372), TX(14026), f17262(TX(14029), TX(14030), 0.9, Value(1.2), 0.01, TX(14031), open11_101372), TX(14026), (!truthy(fuel2_101373) ? TX(2) : ({ Value t245661 = get(({ const Value t245656[] = {s2_101368}; call(G.tankOf_27, undefined, t245656, uint32_t(1)); }), NM(256), SITE(157062)); f17262(TX(41), TX(14032), 0.1, t245661, 0.1, glue({(!equal(({ const Value t245659 = G.U_21; ({ const Value t245660[] = {TX(5075)}; invoke(t245659, NM(65), SITE(157064), t245660, uint32_t(1)); }); }), TX(1990)) ? glue({TX(14033), (equal(({ const Value t245657 = G.U_21; ({ const Value t245658[] = {TX(2770)}; invoke(t245657, NM(65), SITE(157063), t245658, uint32_t(1)); }); }), TX(9027)) ? TX(14034) : TX(14035))}) : TX(14036)), TX(14037)}), open11_101372); })), TX(14026), f17262(TX(2254), TX(14038), 0.1, Value(0.8), 0.01, TX(14039), open11_101372), TX(14026), (truthy(get(s2_101368, NM(688), SITE(157070))) ? TX(2) : glue({TX(14040), get(f4981(({ const Value t245662 = G.TYRES_4806; ({ const Value t245663[] = {Value(function(w17264, "", 2, {}, 2))}; invoke(t245662, NM(16), SITE(157065), t245663, uint32_t(1)); }); }), MISSING), NM(22), SITE(157066)), TX(4879), ({ const Value t245666 = ({ const Value t245664 = G.TYRES_4806; ({ const Value t245665[] = {Value(function(w17265, "", 2, {t_101369, open11_101372}, 2))}; invoke(t245664, NM(16), SITE(157067), t245665, uint32_t(1)); }); }); ({ const Value t245667[] = {TX(2)}; invoke(t245666, NM(17), SITE(157068), t245667, uint32_t(1)); }); }), TX(14041), element(({ Value t245669 = G.TYRES_4806; element(t245669, ({ const Value t245668 = get(t_101369, NM(908), SITE(157069)); truthy(t245668) ? t245668 : Value(0.0); })); }), 1.0), TX(14042), f17262(TX(4612), TX(14043), 0.7, Value(1.5), 0.05, TX(14044), open11_101372)})), TX(14045), (truthy(open11_101372) ? TX(14046) : TX(2)), (truthy(({ const Value t245670 = get(self, NM(3637), SITE(157071)); invoke(t245670, NM(3670), SITE(157072), nullptr, uint32_t(0)); })) ? TX(14047) : TX(2)), TX(14048), f17262(TX(4613), TX(14049), 0.6, Value(1.8), 0.01, TX(14050), open11_101372), ({ const Value t245673 = ({ const Value t245671 = get(s2_101368, NM(1944), SITE(157073)); ({ const Value t245672[] = {Value(function(w17266, "", 2, {open11_101372}, 2))}; invoke(t245671, NM(16), SITE(157074), t245672, uint32_t(1)); }); }); ({ const Value t245674[] = {TX(2)}; invoke(t245673, NM(17), SITE(157075), t245674, uint32_t(1)); }); }), TX(14051), ({ const Value t245675 = G.U_21; ({ const Value t245676[] = {TX(2770), get(s2_101368, NM(2512), SITE(157076))}; invoke(t245675, NM(78), SITE(157077), t245676, uint32_t(2)); }); }), TX(14017), get(({ Value t245677 = G.DIST2_24; element(t245677, get(get(get(self, NM(3637), SITE(157078)), NM(3661), SITE(157079)), NM(1377), SITE(157080))); }), NM(65), SITE(157081)), TX(2790), ({ const Value t245679 = get(({ Value t245678 = get(c2_101367, NM(1377), SITE(157082)); element(t245678, get(get(get(self, NM(3637), SITE(157083)), NM(3661), SITE(157084)), NM(1377), SITE(157085))); }), NM(1940), SITE(157086)); ({ const Value t245680[] = {Value(3.0)}; invoke(t245679, NM(201), SITE(157087), t245680, uint32_t(1)); }); }), TX(14052), ({ const Value t245681 = G.U_21; ({ const Value t245682[] = {get(({ Value t245683 = get(c2_101367, NM(1377), SITE(157088)); element(t245683, get(get(get(self, NM(3637), SITE(157089)), NM(3661), SITE(157090)), NM(1377), SITE(157091))); }), NM(1941), SITE(157092))}; invoke(t245681, NM(194), SITE(157093), t245682, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(157094)), TX(14053), ({ const Value t245684 = get(self, NM(3637), SITE(157095)); invoke(t245684, NM(3671), SITE(157096), nullptr, uint32_t(0)); }), TX(2790), (truthy(b_101370) ? ({ Value t245690 = add(({ Value t245689 = add(({ const Value t245685 = get(b_101370, NM(2132), SITE(157097)); ({ const Value t245686[] = {Value(3.0)}; invoke(t245685, NM(201), SITE(157098), t245686, uint32_t(1)); }); }), TX(14052)); add(t245689, ({ const Value t245687 = G.U_21; ({ const Value t245688[] = {get(b_101370, NM(1941), SITE(157099))}; invoke(t245687, NM(194), SITE(157100), t245688, uint32_t(1)); }); })); }), TX(249)); add(t245690, get(G.U_21, NM(153), SITE(157101))); }) : TX(14019)), TX(14054), ({ const Value t245691 = G.U_21; ({ const Value t245692[] = {TX(2532), get(({ Value t245693 = get(c2_101367, NM(1377), SITE(157102)); element(t245693, get(get(get(self, NM(3637), SITE(157103)), NM(3661), SITE(157104)), NM(1377), SITE(157105))); }), NM(1942), SITE(157106))}; invoke(t245691, NM(78), SITE(157107), t245692, uint32_t(2)); }); }), TX(14055), (truthy(get(c2_101367, NM(2461), SITE(157111))) ? ({ Value t245696 = add(add(TX(14056), ({ const Value t245694 = G.U_21; ({ const Value t245695[] = {get(c2_101367, NM(2461), SITE(157108))}; invoke(t245694, NM(194), SITE(157109), t245695, uint32_t(1)); }); })), TX(249)); add(t245696, get(G.U_21, NM(153), SITE(157110))); }) : TX(255)), TX(14057), f5095(i_101363)}); set(t245698, NM(92), t245697, SITE(157113)); t245697; }); });
(void)({ const Value t245699 = self; invoke(t245699, NM(123), SITE(157114), nullptr, uint32_t(0)); });
{
Value t2_101395 = ({ const Value t245700 = get(self, NM(84), SITE(157115)); ({ const Value t245701[] = {TX(13999)}; invoke(t245700, NM(2439), SITE(157116), t245701, uint32_t(1)); }); });
Box* was_101396 = box(({ Value t245702 = add(get(t2_101395, NM(3626), SITE(157117)), TX(2581)); add(t245702, get(t2_101395, NM(3672), SITE(157118))); }));
(void)({ Value t245704; t245704 = ({ const Value t245705 = get(self, NM(957), SITE(157119)); if (t245705.none()) goto L245703; invoke(t245705, NM(3673), SITE(157120), nullptr, uint32_t(0)); }); L245703: t245704; });
(void)({ const Value t245707 = ({ const Value t245706[] = {Value(function(w17267, "", 0, {t2_101395, Value(reinterpret_cast<uint64_t>(was_101396), 0), self}, 2))}; construct(global(NM(2531), SITE(157121)), t245706, uint32_t(1)); }); set(self, NM(957), t245707, SITE(157122)); t245707; });
(void)({ const Value t245708 = get(self, NM(957), SITE(157123)); ({ const Value t245709[] = {t2_101395}; invoke(t245708, NM(2532), SITE(157124), t245709, uint32_t(1)); }); });
}
(void)({ const Value t245713 = ({ const Value t245710[] = {({ const Value t245711 = get(self, NM(84), SITE(157125)); ({ const Value t245712[] = {TX(14058)}; invoke(t245711, NM(2439), SITE(157126), t245712, uint32_t(1)); }); })}; construct(G.Curve_115, t245710, uint32_t(1)); }); set(self, NM(518), t245713, SITE(157127)); t245713; });
(void)({ const Value t245717 = ({ const Value t245714[] = {({ const Value t245715 = get(self, NM(84), SITE(157128)); ({ const Value t245716[] = {TX(14059)}; invoke(t245715, NM(2439), SITE(157129), t245716, uint32_t(1)); }); })}; construct(G.Gears_116, t245714, uint32_t(1)); }); set(self, NM(2385), t245717, SITE(157130)); t245717; });
(void)({ Value t245719 = get(get(self, NM(2385), SITE(157131)), NM(78), SITE(157132)); ({ const Value t245718 = Value(function(w17268, "", 0, {self}, 2)); set(t245719, NM(2530), t245718, SITE(157133)); t245718; }); });
(void)({ const Value t245722 = ({ const Value t245720 = get(self, NM(84), SITE(157134)); ({ const Value t245721[] = {TX(14060)}; invoke(t245720, NM(2443), SITE(157135), t245721, uint32_t(1)); }); }); ({ const Value t245723[] = {Value(function(w17269, "", 1, {t_101369, self}, 2))}; invoke(t245722, NM(21), SITE(157136), t245723, uint32_t(1)); }); });
(void)({ Value t245725 = get(self, NM(84), SITE(157137)); ({ const Value t245724 = Value(function(w17271, "", 1, {i_101363, t_101369, self}, 2)); set(t245725, NM(3657), t245724, SITE(157138)); t245724; }); });
(void)({ const Value t245726 = self; invoke(t245726, NM(3662), SITE(157139), nullptr, uint32_t(0)); });
(void)({ const Value t245727 = self; ({ const Value t245728[] = {i_101363, t_101369}; invoke(t245727, NM(2005), SITE(157140), t245728, uint32_t(2)); }); });
return undefined;
}
// function 149534
Value w17329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_101558 = c[0]; 
return ({ const Value t246487 = get(v_101558, NM(235), SITE(157881)); !truthy(t246487) ? t246487 : Value((({ Value t246486 = get(self, NM(160), SITE(157882)); (num(t246486) - num(get(v_101558, NM(139), SITE(157883)))); }) < 1.6)); });
}
// function 149770
Value w17351(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_101645 = c[0]; Value b_101646 = c[1]; 
return Value(({ Value t246913 = ({ const Value t246910 = ({ Value t246909 = get(self, NM(2958), SITE(158257)); element(t246909, get(a2_101645, NM(50), SITE(158258))); }); !t246910.none() ? t246910 : Value((-99.0)); }); (num(t246913) - num(({ const Value t246912 = ({ Value t246911 = get(self, NM(2958), SITE(158259)); element(t246911, get(b_101646, NM(50), SITE(158260))); }); !t246912.none() ? t246912 : Value((-99.0)); }))); }));
}
// fade 150055
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101785 = c[0]; Value to2_101786 = c[1]; Value s2_101787 = c[2]; Value end_101788 = c[3]; 
if (!truthy(({ Value t247389; t247389 = ({ const Value t247390 = b_101785; if (t247390.none()) goto L247388; get(t247390, NM(793), SITE(158766)); }); L247388: t247389; }))) {
{
if (truthy(b_101785)) {
(void)({ const bool t247391 = true; set(b_101785, NM(2212), Value(t247391), SITE(158767)); t247391; });
}
return undefined;
}
}
Value a2_101789 = get(get(self, NM(2072), SITE(158768)), NM(3736), SITE(158769));
(void)({ const Value t247392 = get(get(b_101785, NM(793), SITE(158770)), NM(793), SITE(158771)); ({ const Value t247393[] = {to2_101786, a2_101789, Value(Jmax(0.02, (num(s2_101787) / 3.0)))}; invoke(t247392, NM(3738), SITE(158772), t247393, uint32_t(3)); }); });
if (truthy(end_101788)) {
{ try {
(void)({ const Value t247395 = get(b_101785, NM(996), SITE(158773)); ({ const Value t247396[] = {add(a2_101789, Value((num(s2_101787) * 1.6)))}; invoke(t247395, NM(1088), SITE(158774), t247396, uint32_t(1)); }); });
}
 catch (Thrown& t247394) { (void)t247394; 
} }
}
return undefined;
}
// function 150196
Value w17426(const Call& c) { (void)c;     Value e_101851 = c[0]; 
return Value(({ double t247684 = (({ Value t247683 = ({ Value t247680 = ({ const Value t247676 = e_101851; ({ const Value t247677[] = {TX(79)}; invoke(t247676, NM(54), SITE(158996), t247677, uint32_t(1)); }); }); add(t247680, ({ const Value t247678 = e_101851; ({ const Value t247679[] = {Value(350.0)}; invoke(t247678, NM(224), SITE(158997), t247679, uint32_t(1)); }); })); }); (num(t247683) * num(({ const Value t247681 = e_101851; ({ const Value t247682[] = {Value(0.0), Value(5.0)}; invoke(t247681, NM(410), SITE(158998), t247682, uint32_t(2)); }); }))); }) * 0.7); (t247684 * double(less(get(e_101851, NM(209), SITE(158999)), Value(1700.0), 0))); }));
}
// function 150318
Value w17539(const Call& c) { Globals& G = *now_; (void)c;     Value e_101964 = c[0]; 
return Value((({ Value t248490 = (equal(get(e_101964, NM(79), SITE(159394)), TX(36)) ? Value(({ Value t248481 = ({ const Value t248477 = e_101964; ({ const Value t248478[] = {TX(257), TX(1899)}; invoke(t248477, NM(54), SITE(159388), t248478, uint32_t(2)); }); }); (num(t248481) * num(({ const Value t248479 = e_101964; ({ const Value t248480[] = {Value(140.0), Value(225.0)}; invoke(t248479, NM(427), SITE(159389), t248480, uint32_t(2)); }); }))); })) : (equal(get(e_101964, NM(79), SITE(159393)), TX(164)) ? Value(({ Value t248486 = ({ const Value t248482 = e_101964; ({ const Value t248483[] = {TX(3419)}; invoke(t248482, NM(54), SITE(159390), t248483, uint32_t(1)); }); }); (num(t248486) * num(({ const Value t248484 = e_101964; ({ const Value t248485[] = {Value(170.0), Value(280.0)}; invoke(t248484, NM(427), SITE(159391), t248485, uint32_t(2)); }); }))); })) : (equal(get(e_101964, NM(79), SITE(159392)), TX(80)) ? ({ const Value t248487[] = {e_101964, TX(14180), TX(14181), TX(14185)}; call(G.at13_4849, undefined, t248487, uint32_t(4)); }) : ({ const Value t248488[] = {e_101964, TX(1149), TX(2005), TX(7885), TX(6963)}; call(G.at13_4849, undefined, t248488, uint32_t(5)); })))); (num(t248490) * num(({ const Value t248489[] = {e_101964, Value(1.8), Value(4.0)}; call(G.airy_4854, undefined, t248489, uint32_t(3)); }))); }) * 0.7));
}
// function 150378
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value e_102022 = c[0]; 
return Value(({ double t248930 = ({ double t248928 = ({ double t248925 = ({ Value t248920 = ({ const Value t248917[] = {e_102022, TX(6721), TX(6718)}; call(G.at13_4849, undefined, t248917, uint32_t(3)); }); (num(t248920) * num(({ const Value t248918 = e_102022; ({ const Value t248919[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t248918, NM(427), SITE(159589), t248919, uint32_t(3)); }); }))); }); (t248925 + ({ Value t248924 = ({ const Value t248921[] = {e_102022, TX(14167)}; call(G.at13_4849, undefined, t248921, uint32_t(2)); }); (num(t248924) * num(({ const Value t248922 = e_102022; ({ const Value t248923[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t248922, NM(427), SITE(159590), t248923, uint32_t(3)); }); }))); })); }); (t248928 * num(({ const Value t248926 = e_102022; ({ const Value t248927[] = {Value(18.0), Value(28.0)}; invoke(t248926, NM(410), SITE(159591), t248927, uint32_t(2)); }); }))); }); (t248930 * num(({ const Value t248929[] = {get(e_102022, NM(142), SITE(159592)), Value(13.0), Value(17.0)}; call(G.up3_4847, undefined, t248929, uint32_t(3)); }))); }));
}
// function 150524
Value w17683(const Call& c) { (void)c;     Value e_102116 = c[0]; 
return Value((({ Value t249398 = ({ Value t249395 = ({ Value t249394 = get(e_102116, NM(3775), SITE(159820)); add(t249394, Value((0.5 * num(get(e_102116, NM(3774), SITE(159821)))))); }); add(t249395, Value((0.3 * num(get(e_102116, NM(357), SITE(159822)))))); }); (num(t249398) * num(({ const Value t249396 = e_102116; ({ const Value t249397[] = {Value(125.0), Value(250.0)}; invoke(t249396, NM(427), SITE(159823), t249397, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150562
Value w17718(const Call& c) { (void)c;     Value e_102151 = c[0]; 
return Value(({ Value t249608 = ({ const Value t249604 = e_102151; ({ const Value t249605[] = {TX(3419), TX(232), TX(79), TX(8402)}; invoke(t249604, NM(54), SITE(159944), t249605, uint32_t(4)); }); }); (num(t249608) * num(({ const Value t249606 = e_102151; ({ const Value t249607[] = {Value((-2.0)), Value(3.0)}; invoke(t249606, NM(410), SITE(159945), t249607, uint32_t(2)); }); }))); }));
}
// function 150604
Value w17758(const Call& c) { (void)c;     Value e_102191 = c[0]; 
return Value((truthy(({ const Value t249895 = e_102191; ({ const Value t249896[] = {TX(205)}; invoke(t249895, NM(54), SITE(160106), t249896, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// spl 150726
Value w17798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102258 = c[0]; Value x_102259 = c[1]; Value z_102260 = c[2]; Value t250247 = c[3]; if (t250247.undef()) t250247 = Value(0.0); Value h4_102261 = t250247; 
Value e_102262 = get(self, NM(252), SITE(160346)); double d_102263 = Jmax(5.0, Jhypot({(num(x_102259) - num(get(self, NM(1821), SITE(160347)))), num(z_102260), num(h4_102261)})); double low9_102264 = (less(h4_102261, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t250256 = ({ double t250254 = ({ double t250253 = (num(L3_102258) - (20.0 * std::log10(d_102263))); (t250253 - (low9_102264 * Jmin(9.0, (d_102263 * (truthy(({ const Value t250252 = ({ const Value t250248 = get(e_102262, NM(3784), SITE(160348)); ({ const Value t250249[] = {TX(1951)}; invoke(t250248, NM(58), SITE(160349), t250249, uint32_t(1)); }); }); truthy(t250252) ? t250252 : ({ const Value t250250 = get(e_102262, NM(3784), SITE(160350)); ({ const Value t250251[] = {TX(8402)}; invoke(t250250, NM(58), SITE(160351), t250251, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t250254 - (truthy(get(e_102262, NM(3787), SITE(160352))) ? (Jmin(7.0, (1.5 + (d_102263 * 0.008))) * low9_102264) : 0.0)); }); (t250256 - (3.0 * num(({ const Value t250255[] = {Value(((num(get(e_102262, NM(307), SITE(160353))) - 4.0) / 8.0))}; call(G.lim4_4868, undefined, t250255, uint32_t(1)); })))); }));
}
// ctxOk 151869
Value w17935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t252197; t252197 = ({ const Value t252198 = get(self, NM(209), SITE(162208)); if (t252198.none()) goto L252196; get(t252198, NM(2072), SITE(162209)); }); L252196: t252197; })) && !equal(get(get(get(self, NM(209), SITE(162210)), NM(2072), SITE(162211)), NM(554), SITE(162212)), TX(4638))));
}
// wide 152198
Value w17957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102906 = c[0]; Value buf2_102907 = c[1]; const Value t252670 = listOf(c[2]); Value i_102908 = element(t252670, 0.0); Value o_102909 = element(t252670, 1.0); Value dr_102910 = c[3]; 
Value c2_102911 = get(self, NM(2072), SITE(162712)); Value g_102912 = ({ const Value t252671 = c2_102911; invoke(t252671, NM(3754), SITE(162713), nullptr, uint32_t(0)); }); Value f3_102913 = ({ const Value t252672 = c2_102911; invoke(t252672, NM(3755), SITE(162714), nullptr, uint32_t(0)); }); Value f22_102914 = ({ const Value t252673 = c2_102911; invoke(t252673, NM(3755), SITE(162715), nullptr, uint32_t(0)); }); double L3_102915 = (num(o_102909) - num(i_102908)); Value S37_102916 = Value(array()); Value a2_102917 = add(i_102908, Value((num(({ const Value t252674 = self; invoke(t252674, NM(1308), SITE(162716), nullptr, uint32_t(0)); })) * L3_102915)));
(void)({ const double t252675 = 0.0; set(get(g_102912, NM(793), SITE(162717)), NM(532), Value(t252675), SITE(162718)); t252675; });
(void)({ const Value t252677 = ({ const Value t252676 = TX(14159); set(f22_102914, NM(128), t252676, SITE(162719)); t252676; }); set(f3_102913, NM(128), t252677, SITE(162720)); t252677; });
(void)({ Value t252680 = get(f3_102913, NM(1194), SITE(162723)); ({ const double t252679 = ({ const double t252678 = (-6.02); set(get(f22_102914, NM(1194), SITE(162721)), NM(532), Value(t252678), SITE(162722)); t252678; }); set(t252680, NM(532), Value(t252679), SITE(162724)); t252679; }); });
(void)({ Value t252683 = get(f3_102913, NM(3756), SITE(162727)); ({ const double t252682 = ({ const double t252681 = 16000.0; set(get(f22_102914, NM(3756), SITE(162725)), NM(532), Value(t252681), SITE(162726)); t252681; }); set(t252683, NM(532), Value(t252682), SITE(162728)); t252682; }); });
(void)({ const Value t252684 = f3_102913; ({ const Value t252685[] = {f22_102914}; invoke(t252684, NM(3746), SITE(162729), t252685, uint32_t(1)); }); });
(void)({ const Value t252686 = f22_102914; ({ const Value t252687[] = {g_102912}; invoke(t252686, NM(3746), SITE(162730), t252687, uint32_t(1)); }); });
Value n3_102918 = ({ const Value t252692 = dr_102910; !truthy(t252692) ? t252692 : ({ Value t252689; t252689 = ({ const Value t252690 = c2_102911; const Value t252691 = get(t252690, NM(3764), SITE(162731)); if (t252691.none()) goto L252688; call(t252691, t252690, nullptr, uint32_t(0)); }); L252688: t252689; }); });
if (truthy(n3_102918)) {
{
(void)({ const Value t252693 = g_102912; ({ const Value t252694[] = {n3_102918}; invoke(t252693, NM(3746), SITE(162732), t252694, uint32_t(1)); }); });
(void)({ const Value t252695 = n3_102918; ({ const Value t252696[] = {get(self, NM(2232), SITE(162733))}; invoke(t252695, NM(3746), SITE(162734), t252696, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252697 = g_102912; ({ const Value t252698[] = {get(self, NM(2232), SITE(162735))}; invoke(t252697, NM(3746), SITE(162736), t252698, uint32_t(1)); }); });
}
Box* h4_102919 = box(null);
if (equal(({ Value t252700; t252700 = ({ const Value t252701 = dr_102910; if (t252701.none()) goto L252699; get(t252701, NM(87), SITE(162737)); }); L252699: t252700; }), TX(3866))) {
{
(void)(h4_102919->v = ({ const Value t252702 = c2_102911; invoke(t252702, NM(3755), SITE(162738), nullptr, uint32_t(0)); }));
(void)({ const Value t252703 = TX(14269); set(h4_102919->v, NM(128), t252703, SITE(162739)); t252703; });
(void)({ const double t252704 = 1250.0; set(get(h4_102919->v, NM(3756), SITE(162740)), NM(532), Value(t252704), SITE(162741)); t252704; });
(void)({ const double t252705 = 0.9; set(get(h4_102919->v, NM(1194), SITE(162742)), NM(532), Value(t252705), SITE(162743)); t252705; });
(void)({ const Value t252706 = h4_102919->v; ({ const Value t252707[] = {f3_102913}; invoke(t252706, NM(3746), SITE(162744), t252707, uint32_t(1)); }); });
}
}
for (Walk t252708((truthy(dr_102910) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t252708.next();) { Value side7_102920 = t252708.now();
{
Value s2_102921 = ({ const Value t252709 = c2_102911; invoke(t252709, NM(3759), SITE(162745), nullptr, uint32_t(0)); });
(void)({ const Value t252710 = buf2_102907; set(s2_102921, NM(1697), t252710, SITE(162746)); t252710; });
(void)({ const bool t252711 = true; set(s2_102921, NM(1082), Value(t252711), SITE(162747)); t252711; });
(void)({ const Value t252712 = i_102908; set(s2_102921, NM(3768), t252712, SITE(162748)); t252712; });
(void)({ const Value t252713 = o_102909; set(s2_102921, NM(3769), t252713, SITE(162749)); t252713; });
(void)({ Value t252719 = get(s2_102921, NM(3760), SITE(162755)); ({ const Value t252718 = (truthy(dr_102910) ? get(dr_102910, NM(1629), SITE(162750)) : Value(({ double t252717 = (1.0 + (num(side7_102920) * 0.02)); (t252717 * num((equal(get(b_102906, NM(87), SITE(162754)), TX(1156)) ? Value(1.0) : ({ const Value t252715 = b_102906; Value t252714 = get(t252715, NM(2197), SITE(162751)); if (t252714.none()) { t252714 = Value((0.94 + (0.12 * num(({ const Value t252716 = self; invoke(t252716, NM(1308), SITE(162753), nullptr, uint32_t(0)); }))))); set(t252715, NM(2197), t252714, SITE(162752)); } t252714; })))); }))); set(t252719, NM(532), t252718, SITE(162756)); t252718; }); });
if (truthy(({ const Value t252720 = dr_102910; truthy(t252720) ? t252720 : Value(!truthy(get(c2_102911, NM(3764), SITE(162757)))); }))) {
(void)({ const Value t252721 = s2_102921; ({ const Value t252722[] = {({ const Value t252723 = h4_102919->v; truthy(t252723) ? t252723 : f3_102913; })}; invoke(t252721, NM(3746), SITE(162758), t252722, uint32_t(1)); }); });
} else {
{
Value p_102922 = ({ const Value t252724 = c2_102911; invoke(t252724, NM(3764), SITE(162759), nullptr, uint32_t(0)); });
(void)({ const Value t252725 = side7_102920; set(get(p_102922, NM(899), SITE(162760)), NM(532), t252725, SITE(162761)); t252725; });
Value w_102923 = ({ const Value t252726 = c2_102911; invoke(t252726, NM(3754), SITE(162762), nullptr, uint32_t(0)); });
(void)({ const double t252727 = 0.7; set(get(w_102923, NM(793), SITE(162763)), NM(532), Value(t252727), SITE(162764)); t252727; });
(void)({ const Value t252728 = s2_102921; ({ const Value t252729[] = {p_102922}; invoke(t252728, NM(3746), SITE(162765), t252729, uint32_t(1)); }); });
(void)({ const Value t252730 = p_102922; ({ const Value t252731[] = {w_102923}; invoke(t252730, NM(3746), SITE(162766), t252731, uint32_t(1)); }); });
(void)({ const Value t252732 = w_102923; ({ const Value t252733[] = {f3_102913}; invoke(t252732, NM(3746), SITE(162767), t252733, uint32_t(1)); }); });
(void)({ const Value t252736 = ({ const Value t252735 = b_102906; Value t252734 = get(t252735, NM(1454), SITE(162768)); if (!truthy(t252734)) { t252734 = Value(array()); set(t252735, NM(1454), t252734, SITE(162769)); } t252734; }); ({ const Value t252737[] = {w_102923}; invoke(t252736, NM(2), SITE(162770), t252737, uint32_t(1)); }); });
}
}
(void)({ const Value t252738 = s2_102921; ({ const Value t252739[] = {Value(0.0), add(i_102908, Value(Jmod(({ double t252740 = (num(a2_102917) - num(i_102908)); (t252740 + (less(side7_102920, Value(0.0), 1) ? (L3_102915 * 0.47) : 0.0)); }), L3_102915)))}; invoke(t252738, NM(1077), SITE(162771), t252739, uint32_t(2)); }); });
(void)({ const Value t252741 = S37_102916; ({ const Value t252742[] = {s2_102921}; invoke(t252741, NM(2), SITE(162772), t252742, uint32_t(1)); }); });
}
}
(void)({ const Value t252743 = made(SHAPE(293), {Value(function(w17958, "stop", 1, {S37_102916}, 2))}); set(b_102906, NM(996), t252743, SITE(162773)); t252743; });
(void)({ Value t252745 = element(S37_102916, 0.0); ({ const Value t252744 = Value(function(w17960, "", 0, {g_102912, f3_102913, f22_102914, n3_102918, Value(reinterpret_cast<uint64_t>(h4_102919), 0)}, 2)); set(t252745, NM(3766), t252744, SITE(162774)); t252744; }); });
(void)({ const Value t252746 = g_102912; set(b_102906, NM(793), t252746, SITE(162775)); t252746; });
(void)({ const Value t252747 = made(SHAPE(2420), {f3_102913, f22_102914, n3_102918, element(S37_102916, 0.0)}); set(b_102906, NM(3854), t252747, SITE(162776)); t252747; });
return undefined;
}
// recall 152638
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_103106 = ({ const Value t253248 = ({ const Value t253246 = G.store4_4797; ({ const Value t253247[] = {TX(14273), null}; invoke(t253246, NM(203), SITE(163250), t253247, uint32_t(2)); }); }); truthy(t253248) ? t253248 : Value(object()); });
(void)({ const Value t253249 = Value(object()); set(self, NM(2833), t253249, SITE(163251)); t253249; });
(void)({ const Value t253250 = Value(object()); set(self, NM(1978), t253250, SITE(163252)); t253250; });
for (Walk t253251(({ const Value t253253 = global(NM(51), SITE(163253)); ({ const Value t253254[] = {({ const Value t253255 = get(m3_103106, NM(259), SITE(163254)); truthy(t253255) ? t253255 : Value(object()); })}; invoke(t253253, NM(52), SITE(163255), t253254, uint32_t(1)); }); })); t253251.next();) { const Value t253252 = listOf(t253251.now()); Value k_103108 = element(t253252, 0.0); Value l_103109 = element(t253252, 1.0);
{
Value w_103110 = ({ const Value t253256 = regex(TX(14274), ""); ({ const Value t253257[] = {k_103108}; invoke(t253256, NM(265), SITE(163256), t253257, uint32_t(1)); }); });
if (truthy(({ const Value t253258 = w_103110; !truthy(t253258) ? t253258 : Value(equal(Value(kindOf(l_103109)), TX(130))); }))) {
(void)({ Value t253264 = get(self, NM(2833), SITE(163259)); ({ const Value t253263 = ({ const Value t253261 = ({ const Value t253259 = l_103109; ({ const Value t253260[] = {TX(249)}; invoke(t253259, NM(20), SITE(163257), t253260, uint32_t(1)); }); }); ({ const Value t253262[] = {Value(function(w18002, "", 1, {w_103110}, 2))}; invoke(t253261, NM(16), SITE(163258), t253262, uint32_t(1)); }); }); put(t253264, k_103108, t253263); t253263; }); });
}
}
}
Value now4_103107 = ({ const Value t253265 = global(NM(545), SITE(163260)); invoke(t253265, NM(581), SITE(163261), nullptr, uint32_t(0)); });
for (Walk t253266(({ const Value t253268 = global(NM(51), SITE(163262)); ({ const Value t253269[] = {({ const Value t253270 = get(m3_103106, NM(209), SITE(163263)); truthy(t253270) ? t253270 : Value(object()); })}; invoke(t253268, NM(52), SITE(163264), t253269, uint32_t(1)); }); })); t253266.next();) { const Value t253267 = listOf(t253266.now()); Value id_103112 = element(t253267, 0.0); Value t_103113 = element(t253267, 1.0);
if ((({ double t253271 = (num(now4_103107) - num(t_103113)); (t253271 < G.AGAIN2_4920); }) && less(t_103113, now4_103107, 2))) {
(void)({ const Value t253272 = t_103113; put(get(self, NM(1978), SITE(163265)), id_103112, t253272); t253272; });
}
}
return undefined;
}
// function 152857
Value w18054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_103247 = c.fn->held_()[0];  Value c2_103268 = c[0]; 
return ({ const Value t253734 = self; ({ const Value t253735[] = {({ Value t253736 = add(who3_103247, TX(249)); add(t253736, get(c2_103268, NM(65), SITE(163599))); })}; invoke(t253734, NM(2825), SITE(163600), t253735, uint32_t(1)); }); });
}
// play 152931
Value w18080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103317 = c[0]; Value cut3_103318 = c[1]; Value who3_103319 = c[2]; 
if (truthy(({ Value t253880; t253880 = ({ const Value t253881 = self; const Value t253882 = get(t253881, NM(1488), SITE(163711)); if (t253882.none()) goto L253879; call(t253882, t253881, nullptr, uint32_t(0)); }); L253879: t253880; }))) {
return Value(false);
}
if (truthy(({ const Value t253883 = l_103317; ({ const Value t253884[] = {Value(function(w18081, "", 1, {}, 2))}; invoke(t253883, NM(56), SITE(163712), t253884, uint32_t(1)); }); }))) {
{
Value t_103323 = ({ const Value t253885 = l_103317; ({ const Value t253886[] = {Value(function(w18082, "", 1, {}, 2))}; invoke(t253885, NM(53), SITE(163713), t253886, uint32_t(1)); }); }); Value sec8_103324 = ({ const Value t253887 = t_103323; ({ const Value t253888[] = {Value(function(w18083, "", 2, {}, 2)), Value(0.0)}; invoke(t253887, NM(475), SITE(163714), t253888, uint32_t(2)); }); }); Value now5_103325 = ({ const Value t253889 = global(NM(580), SITE(163715)); invoke(t253889, NM(581), SITE(163716), nullptr, uint32_t(0)); }); Value at15_103326 = (truthy(cut3_103318) ? now5_103325 : Value(Jmax(num(now5_103325), num(({ const Value t253890 = get(self, NM(1080), SITE(163717)); truthy(t253890) ? t253890 : Value(0.0); })))));
if (((num(at15_103326) - num(now5_103325)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t253891 = self; ({ const Value t253892[] = {Value((num(at15_103326) - num(now5_103325))), listed({({ const Value t253895 = ({ const Value t253893 = t_103323; ({ const Value t253894[] = {Value(function(w18084, "", 1, {}, 2))}; invoke(t253893, NM(16), SITE(163718), t253894, uint32_t(1)); }); }); ({ const Value t253896[] = {TX(249)}; invoke(t253895, NM(17), SITE(163719), t253896, uint32_t(1)); }); }), sec8_103324, ({ const Value t253900 = ({ Value t253898; t253898 = ({ const Value t253899 = get(self, NM(797), SITE(163720)); if (t253899.none()) goto L253897; get(t253899, NM(1398), SITE(163721)); }); L253897: t253898; }); truthy(t253900) ? t253900 : TX(2); })}), cut3_103318}; invoke(t253891, NM(1810), SITE(163722), t253892, uint32_t(3)); }); });
(void)({ const Value t253901 = add(add(at15_103326, Value((num(sec8_103324) * 1000.0))), Value(250.0)); set(self, NM(1080), t253901, SITE(163723)); t253901; });
(void)({ const Value t253902 = get(self, NM(1080), SITE(163724)); set(self, NM(2183), t253902, SITE(163725)); t253902; });
(void)({ const Value t253903 = get(self, NM(1995), SITE(163726)); ({ const Value t253904[] = {({ const Value t253907 = ({ const Value t253905 = t_103323; ({ const Value t253906[] = {Value(function(w18085, "", 1, {}, 2))}; invoke(t253905, NM(16), SITE(163727), t253906, uint32_t(1)); }); }); ({ const Value t253908[] = {TX(249)}; invoke(t253907, NM(17), SITE(163728), t253908, uint32_t(1)); }); })}; invoke(t253903, NM(2), SITE(163729), t253904, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_103320 = ({ const Value t253909 = global(NM(580), SITE(163730)); invoke(t253909, NM(581), SITE(163731), nullptr, uint32_t(0)); }); Value sec7_103321 = ({ const Value t253910 = l_103317; ({ const Value t253911[] = {Value(function(w18086, "", 2, {}, 2)), Value(0.0)}; invoke(t253910, NM(475), SITE(163732), t253911, uint32_t(2)); }); });
(void)({ const Value t253912 = get(self, NM(209), SITE(163733)); ({ const Value t253913[] = {TX(14285), made(SHAPE(2434), {({ const Value t253914 = l_103317; ({ const Value t253915[] = {Value(function(w18087, "", 1, {}, 2))}; invoke(t253914, NM(16), SITE(163734), t253915, uint32_t(1)); }); }), ({ const Value t253916 = l_103317; ({ const Value t253917[] = {Value(function(w18088, "", 1, {}, 2))}; invoke(t253916, NM(16), SITE(163735), t253917, uint32_t(1)); }); }), cut3_103318})}; invoke(t253912, NM(2389), SITE(163736), t253913, uint32_t(2)); }); });
(void)({ const Value t253919 = add(({ Value t253918 = (truthy(cut3_103318) ? now4_103320 : Value(Jmax(num(now4_103320), num(get(self, NM(1080), SITE(163737)))))); add(t253918, Value((num(sec7_103321) * 1000.0))); }), Value(250.0)); set(self, NM(1080), t253919, SITE(163738)); t253919; });
(void)({ const Value t253920 = get(self, NM(1080), SITE(163739)); set(self, NM(2183), t253920, SITE(163740)); t253920; });
(void)({ const Value t253921 = who3_103319; set(self, NM(700), t253921, SITE(163741)); t253921; });
(void)({ const Value t253922 = get(self, NM(1995), SITE(163742)); ({ const Value t253923[] = {({ const Value t253926 = ({ const Value t253924 = l_103317; ({ const Value t253925[] = {Value(function(w18089, "", 1, {}, 2))}; invoke(t253924, NM(16), SITE(163743), t253925, uint32_t(1)); }); }); ({ const Value t253927[] = {TX(249)}; invoke(t253926, NM(17), SITE(163744), t253927, uint32_t(1)); }); })}; invoke(t253922, NM(2), SITE(163745), t253923, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1995), SITE(163746)), SITE(163747)), Value(60.0), 1)) {
(void)({ const Value t253928 = get(self, NM(1995), SITE(163748)); invoke(t253928, NM(277), SITE(163749), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 152934
Value w18082(const Call& c) { (void)c;     Value c2_103327 = c[0]; 
return get(c2_103327, NM(39), SITE(163751));
}
// function 153702
Value w18162(const Call& c) { (void)c;   const Value n3_103677 = c.fn->held_()[0];  Value m3_103678 = c[0]; Value q2_103679 = c[1]; 
Value v_103680 = (truthy(n3_103677) ? Value(({ Value t254957 = element(q2_103679, 1.0); f18154(t254957, element(q2_103679, 0.0)); })) : element(q2_103679, 1.0));
return (less(v_103680, element(m3_103678, 1.0), 1) ? listed({element(q2_103679, 0.0), v_103680}) : m3_103678);
}
// clamp24 155132
Value w18311(const Call& c) { (void)c;     Value x_104562 = c[0]; Value a2_104563 = c[1]; Value b_104564 = c[2]; 
return (less(x_104562, a2_104563, 0) ? a2_104563 : (less(x_104562, b_104564, 1) ? b_104564 : x_104562));
}
// constructor 155660
Value w18345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257840 = 0.0; set(self, NM(1425), Value(t257840), SITE(167181)); t257840; });
return self;
}
// save 155888
Value w18366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_104838 = c[0]; 
if (truthy(get(self, NM(481), SITE(167427)))) {
return undefined;
}
Value t_104839 = ({ const Value t258100 = global(NM(580), SITE(167428)); invoke(t258100, NM(581), SITE(167429), nullptr, uint32_t(0)); });
if ((!truthy(now4_104838) && ((num(t_104839) - num(({ const Value t258101 = get(self, NM(3684), SITE(167430)); truthy(t258101) ? t258101 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t258102 = t_104839; set(self, NM(3684), t258102, SITE(167431)); t258102; });
(void)({ const Value t258106 = made(SHAPE(2480), {(truthy(get(self, NM(157), SITE(167435))) ? get(self, NM(144), SITE(167432)) : get(get(self, NM(677), SITE(167433)), NM(144), SITE(167434))), Value(Jround(num(get(self, NM(1821), SITE(167436))))), Value(Jround(num(get(self, NM(2645), SITE(167437))))), (truthy(({ const Value t258105 = get(self, NM(157), SITE(167443)); truthy(t258105) ? t258105 : Value(looseEqual(get(get(self, NM(677), SITE(167444)), NM(78), SITE(167445)), null)); })) ? ({ const Value t258104 = get(({ Value t258103 = G.LANDS2_3484; element(t258103, get(get(self, NM(206), SITE(167438)), NM(79), SITE(167439))); }), NM(16), SITE(167440)); truthy(t258104) ? t258104 : Value(1.0); }) : get(get(self, NM(677), SITE(167441)), NM(16), SITE(167442)))}); set(self, NM(677), t258106, SITE(167446)); t258106; });
(void)({ const Value t258108 = ({ Obj* t258107 = object(2); copyInto(t258107, (truthy(get(get(self, NM(1419), SITE(167449)), NM(144), SITE(167450))) ? made(SHAPE(2481), {get(self, NM(1419), SITE(167447))}) : get(self, NM(1419), SITE(167448)))); { const Name k_ = nameOf(get(self, NM(50), SITE(167451))); t258107->put(k_, get(self, NM(677), SITE(167452))); } Value{t258107}; }); set(self, NM(1419), t258108, SITE(167453)); t258108; });
(void)({ const Value t258109 = get(get(self, NM(3637), SITE(167454)), NM(1557), SITE(167455)); ({ const Value t258110[] = {TX(14366), get(self, NM(1419), SITE(167456))}; invoke(t258109, NM(206), SITE(167457), t258110, uint32_t(2)); }); });
if (truthy(({ const Value t258111 = get(self, NM(2317), SITE(167458)); !truthy(t258111) ? t258111 : Value(!looseEqual(get(self, NM(140), SITE(167459)), null)); }))) {
(void)({ const Value t258112 = get(get(self, NM(3637), SITE(167460)), NM(1557), SITE(167461)); ({ const Value t258113[] = {TX(14372), made(SHAPE(2482), {({ const Value t258114 = global(NM(545), SITE(167462)); invoke(t258114, NM(581), SITE(167463), nullptr, uint32_t(0)); }), get(self, NM(298), SITE(167464)), Value((Jround((Jmod(num(get(self, NM(140), SITE(167465))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(206), SITE(167466)), NM(442), SITE(167467)), get(get(self, NM(2317), SITE(167468)), NM(581), SITE(167469))})}; invoke(t258112, NM(206), SITE(167470), t258113, uint32_t(2)); }); });
}
return undefined;
}
// function 156644
Value w18447(const Call& c) { (void)c;     Value q2_105203 = c[0]; Value i2_105204 = c[1]; 
return Value((less(i2_105204, Value(0.0), 1) && !truthy(element(q2_105203, 0.0))));
}
// step 157028
Value w18493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_105340 = c[0]; Value now4_105341 = c[1]; 
double dt_105342 = (truthy(get(self, NM(160), SITE(169721))) ? Jmin(0.2, ((num(now4_105341) - num(get(self, NM(160), SITE(169720)))) / 1000.0)) : 0.0);
(void)({ const Value t259938 = now4_105341; set(self, NM(160), t259938, SITE(169722)); t259938; });

if (equal(get(self, NM(624), SITE(169723)), null)) {
{
(void)({ const double t259939 = f18494(raw_105340); set(self, NM(624), Value(t259939), SITE(169724)); t259939; });
(void)({ const Value t259940 = raw_105340; set(self, NM(194), t259940, SITE(169725)); t259940; });
}
}
(void)({ const Value t259941 = self; const Value t259943 = get(t259941, NM(194), SITE(169726)); const Value t259944 = add(t259943, Value(((num(raw_105340) - num(get(self, NM(194), SITE(169727)))) * (1.0 - std::exp(((-dt_105342) / 0.05)))))); set(t259941, NM(194), t259944, SITE(169728)); t259944; });
double d_105344 = ({ Value t259945 = get(self, NM(194), SITE(169729)); (num(t259945) - num(get(self, NM(624), SITE(169730)))); });
(void)({ const double t259946 = d_105344; set(self, NM(2493), Value(t259946), SITE(169731)); t259946; });
if ((std::fabs(d_105344) < G.BACK5_4999)) {
{
(void)({ const double t259947 = 0.0; set(self, NM(585), Value(t259947), SITE(169732)); t259947; });
(void)({ const double t259948 = f18494(add(get(self, NM(624), SITE(169733)), Value((d_105344 * (1.0 - std::exp(((-dt_105342) / 6.0))))))); set(self, NM(624), Value(t259948), SITE(169734)); t259948; });
}
}
if ((!truthy(get(self, NM(585), SITE(169735))) && (std::fabs(d_105344) > G.OUT5_4998))) {
{
(void)({ const double t259949 = Jsign(d_105344); set(self, NM(585), Value(t259949), SITE(169736)); t259949; });
if (truthy(({ const Value t259950 = self; invoke(t259950, NM(1637), SITE(169737), nullptr, uint32_t(0)); }))) {
(void)({ const Value t259951 = self; ({ const Value t259952[] = {get(self, NM(585), SITE(169738))}; invoke(t259951, NM(2455), SITE(169739), t259952, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 157375
Value w18530(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_105525 = c[0]; 
if (truthy(get(self, NM(3726), SITE(170042)))) {
{
(void)({ const Value t260342 = e_105525; invoke(t260342, NM(3683), SITE(170043), nullptr, uint32_t(0)); });
(void)({ const Value t260343 = e_105525; invoke(t260343, NM(2426), SITE(170044), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clamp30 158093
Value w18603(const Call& c) { (void)c;     Value x_105814 = c[0]; Value t261161 = c[1]; if (t261161.undef()) t261161 = Value(0.0); Value a2_105815 = t261161; Value t261162 = c[2]; if (t261162.undef()) t261162 = Value(1.0); Value b_105816 = t261162; 
return (less(x_105814, a2_105815, 0) ? a2_105815 : (less(x_105814, b_105816, 1) ? b_105816 : x_105814));
}
// only 158941
Value w18658(const Call& c) { (void)c;     Value x_105907 = c[0]; 
return Value(!truthy(get(get(x_105907, NM(78), SITE(170964)), NM(2106), SITE(170965))));
}
// lines 159020
Value w18684(const Call& c) { (void)c;     Value x_105928 = c[0]; 
return listed({listed({TX(2), TX(14791)}), listed({TX(14792), (({ Value t261355 = get(get(get(x_105928, NM(78), SITE(170976)), NM(1995), SITE(170977)), NM(1106), SITE(170978)); less(t261355, get(get(get(x_105928, NM(78), SITE(170979)), NM(1995), SITE(170980)), NM(2088), SITE(170981)), 1); }) ? TX(14793) : TX(14794)), TX(14795)}), listed({TX(14796), TX(14797), TX(4841)}), listed({TX(14792), TX(14798), TX(14795)}), listed({TX(345), TX(963)}), listed({TX(2), TX(14799)}), listed({TX(14796), TX(14800), TX(14801)}), listed({TX(345), TX(14802)}), listed({TX(2), TX(14803)}), listed({TX(14792), TX(14804), TX(14805)})});
}
// ask 159221
Value w18743(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13875), TX(15067), TX(15068)}), listed({TX(8987), TX(15069), TX(15070)})})});
}
// with 159525
Value w18828(const Call& c) { (void)c;      
return made(SHAPE(2532), {TX(15371)});
}
// log 159547
Value w18834(const Call& c) { (void)c;     Value x_106074 = c[0]; Value k_106075 = c[1]; Value was_106076 = c[2]; 
return (truthy(was_106076) ? TX(15414) : TX(15415));
}
// lines 159605
Value w18851(const Call& c) { (void)c;     Value x_106094 = c[0]; 
Value e_106095 = get(get(get(x_106094, NM(78), SITE(171219)), NM(2064), SITE(171220)), NM(76), SITE(171221));
return (equal(e_106095, TX(3050)) ? ({ Arr* t261488 = array(5); t261488->push(listed({TX(2545), TX(15488), TX(212)})); t261488->push(listed({TX(345), TX(2864)})); t261488->push(listed({TX(2), TX(15489)})); t261488->push(listed({TX(2545), TX(15490), TX(212)})); spread(t261488, (truthy(get(get(x_106094, NM(208), SITE(171222)), NM(2082), SITE(171223))) ? listed({listed({TX(2545), TX(15491), TX(212)})}) : Value(array()))); Value{t261488}; }) : (equal(e_106095, TX(3051)) ? listed({listed({TX(2545), TX(15492), TX(212)}), listed({TX(345), TX(15493)}), listed({TX(2), TX(15494)}), listed({TX(2545), TX(15495), TX(212)})}) : listed({listed({TX(2545), TX(15496), TX(13890)}), listed({TX(2545), TX(15497), TX(13890)}), listed({TX(345), TX(4655)}), listed({TX(2), TX(15498)})})));
}
// newPrice 160290
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106282 = c[0]; Value i_106283 = c[1]; 
return ({ const Value t261724[] = {Value((num(({ Value t261727 = ({ Value t261726 = get(element(G.CARS4_5089, i_106283), NM(2096), SITE(171419)); add(t261726, Value((0.14 * num(({ Value t261725 = get(element(G.CARS4_5089, i_106283), NM(1998), SITE(171420)); add(t261725, get(element(G.CARS4_5089, i_106283), NM(84), SITE(171421))); }))))); }); add(t261727, Value((0.2 * num(get(element(G.CARS4_5089, i_106283), NM(2097), SITE(171422)))))); })) * 1.28))}; call(G.round52_5079, undefined, t261724, uint32_t(1)); });
}
// shortK 160327
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value i_106297 = c[0]; 
return Value((truthy(element(G.T4_5094, i_106297)) ? (1.0 - ({ double t261763 = ({ double t261762 = G.SHORT5_5180; (t261762 / (num(element(get(element(G.T4_5094, i_106297), NM(1941), SITE(171453)), 2.0)) / 3.6)); }); (t261763 / num(element(get(element(G.T4_5094, i_106297), NM(1940), SITE(171454)), 2.0))); })) : 1.0));
}
// ok 160919
Value w19164(const Call& c) { (void)c;     Value s2_106526 = c[0]; 
return Value(less(get(s2_106526, NM(1968), SITE(171786)), Value(5.0), 3));
}
// buyback 161787
Value w19262(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106809 = c[0]; 
Value e_106810 = get(s2_106809, NM(2115), SITE(172655));
(void)({ const Value t263365[] = {({ const bool t263369 = equal(({ Value t263367; t263367 = ({ const Value t263368 = e_106810; if (t263368.none()) goto L263366; get(t263368, NM(1822), SITE(172656)); }); L263366: t263367; }), TX(3427)); !t263369 ? Value(t263369) : get(e_106810, NM(2214), SITE(172657)); }), TX(15873)}; call(G.need2_5265, undefined, t263365, uint32_t(2)); });
(void)({ const Value t263370[] = {s2_106809, get(e_106810, NM(2172), SITE(172658))}; call(G.cash_5268, undefined, t263370, uint32_t(2)); });
(void)f5339(s2_106809, Value((-num(get(e_106810, NM(2172), SITE(172659))))), TX(3402));
(void)({ const bool t263371 = false; set(e_106810, NM(2214), Value(t263371), SITE(172660)); t263371; });
(void)({ const Value t263373 = ({ const Value t263372[] = {s2_106809, get(e_106810, NM(2180), SITE(172661))}; call(G.nameOf_5198, undefined, t263372, uint32_t(2)); }); set(e_106810, NM(2200), t263373, SITE(172662)); t263373; });
(void)({ const Value t263374 = get(e_106810, NM(1779), SITE(172663)); set(e_106810, NM(4018), t263374, SITE(172664)); t263374; });
(void)({ const Value t263376 = add(({ const Value t263375 = get(e_106810, NM(2164), SITE(172665)); truthy(t263375) ? t263375 : Value(0.0); }), Value(1.0)); set(e_106810, NM(2164), t263376, SITE(172666)); t263376; });
(void)({ const Value t263377 = get(e_106810, NM(2119), SITE(172667)); ({ const Value t263378[] = {TX(15874)}; invoke(t263377, NM(2), SITE(172668), t263378, uint32_t(1)); }); });
(void)({ const bool t263379 = true; set(e_106810, NM(2189), Value(t263379), SITE(172669)); t263379; });
(void)({ const Value t263380 = TX(3418); set(e_106810, NM(1822), t263380, SITE(172670)); t263380; });
(void)f5461(s2_106809);
return undefined;
}
// net3 161850
Value w19284(const Call& c) { (void)c;     Value v_106847 = c[0]; 
return (less(v_106847, Value(0.0), 0) ? made(SHAPE(2562), {Value((-num(v_106847))), Value(true)}) : made(SHAPE(2563), {v_106847}));
}
// roundPay 162517
Value w19318(const Call& c) { (void)c;     Value s2_106918 = c[0]; Value e_106919 = c[1]; 
double k_106920 = ({ Value t263578 = get(e_106919, NM(1106), SITE(172840)); (num(t263578) - num(get(e_106919, NM(15), SITE(172841)))); });
return (truthy(({ const Value t263582 = ({ Value t263580; t263580 = ({ const Value t263581 = get(e_106919, NM(2099), SITE(172845)); if (t263581.none()) goto L263579; lengthOf(t263581, SITE(172846)); }); L263579: t263580; }); !truthy(t263582) ? t263582 : Value((k_106920 > 0.0)); })) ? glue({TX(15914), f19319(element(get(e_106919, NM(2099), SITE(172842)), (k_106920 - 1.0)), s2_106918, e_106919), TX(15915), f19319(element(get(e_106919, NM(2099), SITE(172843)), k_106920), s2_106918, e_106919), TX(2888), (truthy(get(e_106919, NM(2001), SITE(172844))) ? TX(15916) : TX(2))}) : TX(2));
}
// function 162992
Value w19360(const Call& c) { (void)c;   const Value day17_107004 = c.fn->held_()[0];  Value x_107008 = c[0]; 
return Value(equal(get(get(x_107008, NM(730), SITE(173148)), NM(298), SITE(173149)), day17_107004));
}
// function 162993
Value w19361(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106991 = c.fn->held_()[0]; const Value refs_106995 = c.fn->held_()[1];  Value x_107009 = c[0]; 
return ({ const Value t263849[] = {get(get(x_107009, NM(730), SITE(173150)), NM(65), SITE(173151)), listed({TX(3705), get(x_107009, NM(87), SITE(173152))}), made(SHAPE(2574), {({ const Value t263851 = glue({get(get(x_107009, NM(730), SITE(173153)), NM(39), SITE(173154)), TX(249), ({ const Value t263850[] = {get(x_107009, NM(730), SITE(173155)), s2_106991}; call(G.paid_5340, undefined, t263850, uint32_t(2)); })}); invoke(t263851, NM(615), SITE(173156), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t263852 = global(NM(14), SITE(173157)); ({ Arr* t263853 = array(1); spread(t263853, ({ Arr* t263854 = array(2); spread(t263854, ({ const Value t263859 = ({ const Value t263857 = ({ const Value t263855 = refs_106995; ({ const Value t263856[] = {Value(function(w19362, "", 1, {s2_106991, x_107009}, 2))}; invoke(t263855, NM(16), SITE(173158), t263856, uint32_t(1)); }); }); ({ const Value t263858[] = {Value(function(w19363, "", 1, {}, 2))}; invoke(t263857, NM(53), SITE(173159), t263858, uint32_t(1)); }); }); ({ const Value t263860[] = {Value(function(w19364, "", 1, {}, 2))}; invoke(t263859, NM(16), SITE(173160), t263860, uint32_t(1)); }); })); t263854->push(Value((truthy(get(get(x_107009, NM(730), SITE(173161)), NM(1057), SITE(173162))) ? 0.0 : 1000000000.0))); Value{t263854}; })); const Value t263853r = invoke(t263852, NM(257), SITE(173163), t263853->a, uint32_t(t263853->n)); keep(t263853); t263853r; }); })), 1000000000.0))})}; call(G.go_5336, undefined, t263849, uint32_t(3)); });
}
// function 164351
Value w19636(const Call& c) { (void)c;   const Value n3_107587 = c.fn->held_()[0]; const Value B13_107606 = c.fn->held_()[1]; const Value big4_107607 = c.fn->held_()[2]; const Value paper2_107588 = c.fn->held_()[3]; const Value p_107594 = c.fn->held_()[4];  Value b_107611 = c[0]; Value i_107612 = c[1]; 
if (({ double t266087 = (num(n3_107587) * num(lengthOf(B13_107606, SITE(175584)))); less(Value(t266087), add(i_107612, Value(0.3)), 0); })) {
return undefined;
}
const Value t266090 = listOf(({ const Value t266088 = b_107611; ({ const Value t266089[] = {Value(function(w19637, "", 1, {}, 2))}; invoke(t266088, NM(16), SITE(175585), t266089, uint32_t(1)); }); })); Value a2_107613 = element(t266090, 0.0); Value c2_107614 = element(t266090, 1.0); Value d_107615 = element(t266090, 2.0); Value e_107616 = element(t266090, 3.0);
(void)f19634(a2_107613, c2_107614, d_107615, e_107616, ((equal(i_107612, big4_107607) && ((num(d_107615) - num(a2_107613)) > 0.5)) ? listed({Value(({ double t266091 = (num(add(a2_107613, d_107615)) / 2.0); (t266091 - ((num(d_107615) - num(a2_107613)) * 0.1)); })), Value(((num(add(c2_107614, e_107616)) / 2.0) - 0.1))}) : null), i_107612, paper2_107588, p_107594);
return undefined;
}
// function 164635
Value w19661(const Call& c) { (void)c;   const Value c2_107695 = c.fn->held_()[0];  Value p_107696 = c[0]; 
if (({ double t266277 = (3.5 * num(get(get(c2_107695, NM(565), SITE(175764)), NM(87), SITE(175765)))); less(Value(t266277), get(get(c2_107695, NM(565), SITE(175766)), NM(127), SITE(175767)), 1); })) {
return undefined;
}
(void)({ const Value t266278 = p_107696; ({ const Value t266279[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(685), Value(1.0), Value(0.03)}; invoke(t266278, NM(165), SITE(175768), t266279, uint32_t(7)); }); });
(void)({ const Value t266280 = p_107696; ({ const Value t266281[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1729), Value(0.012)}; invoke(t266280, NM(210), SITE(175769), t266281, uint32_t(3)); }); });
(void)({ const Value t266282 = p_107696; ({ const Value t266283[] = {Value(0.82), Value(0.2), Value(0.012), TX(7308), Value(0.0)}; invoke(t266282, NM(150), SITE(175770), t266283, uint32_t(5)); }); });
(void)({ const Value t266284 = get(p_107696, NM(7), SITE(175771)); invoke(t266284, NM(186), SITE(175772), nullptr, uint32_t(0)); });
(void)({ const Value t266285 = get(p_107696, NM(7), SITE(175773)); ({ const Value t266286[] = {Value(0.3), Value(0.02)}; invoke(t266285, NM(193), SITE(175774), t266286, uint32_t(2)); }); });
{ double n3_107697 = 1.0;
for (; (n3_107697 < 6.0); (n3_107697 = (n3_107697 + 1.0))) {
(void)({ const Value t266288 = get(p_107696, NM(7), SITE(175775)); ({ const Value t266289[] = {Value((0.3 + ({ double t266291 = (std::sin(({ double t266290 = (num(get(c2_107695, NM(160), SITE(175776))) * 6.0); (t266290 - n3_107697); })) * 0.012); (t266291 * n3_107697); }))), Value((0.02 - (n3_107697 * 0.045)))}; invoke(t266288, NM(192), SITE(175777), t266289, uint32_t(2)); }); });
} }
(void)({ const Value t266292 = p_107696; ({ const Value t266293[] = {TX(1838), Value(0.014)}; invoke(t266292, NM(274), SITE(175778), t266293, uint32_t(2)); }); });
return undefined;
}
// covered 164807
Value w19710(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_5449;
}
// function 165548
Value w19785(const Call& c) { (void)c;     Value c2_107948 = c[0]; 
return ({ const Value t266894 = c2_107948; ({ const Value t266895[] = {TX(4026), Value(function(w19786, "", 1, {c2_107948}, 2))}; invoke(t266894, NM(2288), SITE(176163), t266895, uint32_t(2)); }); });
}
// function 165975
Value w19881(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108201 = c[0]; 
const Value t267514 = c2_108201; needObject(t267514); Value P16_108202 = get(t267514, NM(797), SITE(176663)); Value r_108203 = ({ const Value t267515[] = {TX(2971), Value((num(get(P16_108202, NM(12), SITE(176664))) - 0.5))}; construct(G.Way2_5403, t267515, uint32_t(2)); }); Value h4_108204 = ({ const Value t267516[] = {TX(2972), get(P16_108202, NM(481), SITE(176665))}; construct(G.Way2_5403, t267516, uint32_t(2)); }); Value has10_108205 = made(SHAPE(143), {TX(78), TX(4328)});
(void)({ const Value t267519 = ({ const Value t267517 = r_108203; ({ const Value t267518[] = {Value((num(get(P16_108202, NM(481), SITE(176666))) - 0.72)), Value(1.0), has10_108205}; invoke(t267517, NM(1065), SITE(176667), t267518, uint32_t(3)); }); }); ({ const Value t267520[] = {Value(1.0)}; invoke(t267519, NM(804), SITE(176668), t267520, uint32_t(1)); }); });
Value t0_108206 = get(r_108203, NM(160), SITE(176669));
(void)({ const Value t267527 = ({ const Value t267525 = ({ const Value t267523 = ({ const Value t267521 = r_108203; ({ const Value t267522[] = {TX(1269), Value(3.4), has10_108205}; invoke(t267521, NM(1069), SITE(176670), t267522, uint32_t(3)); }); }); ({ const Value t267524[] = {TX(1131), Value(1.8)}; invoke(t267523, NM(1069), SITE(176671), t267524, uint32_t(2)); }); }); ({ const Value t267526[] = {Value((num(get(P16_108202, NM(12), SITE(176672))) - 0.5)), Value(1.1), made(SHAPE(140), {TX(4022)})}; invoke(t267525, NM(1065), SITE(176673), t267526, uint32_t(3)); }); }); ({ const Value t267528[] = {Value(1.0)}; invoke(t267527, NM(76), SITE(176674), t267528, uint32_t(1)); }); });
(void)({ const Value t267541 = ({ const Value t267539 = ({ const Value t267537 = ({ const Value t267535 = ({ const Value t267533 = ({ const Value t267531 = ({ const Value t267529 = h4_108204; ({ const Value t267530[] = {Value((num(t0_108206) - 0.3))}; invoke(t267529, NM(1080), SITE(176675), t267530, uint32_t(1)); }); }); ({ const Value t267532[] = {Value((-1.0))}; invoke(t267531, NM(804), SITE(176676), t267532, uint32_t(1)); }); }); ({ const Value t267534[] = {TX(1290), Value(3.4)}; invoke(t267533, NM(1069), SITE(176677), t267534, uint32_t(2)); }); }); ({ const Value t267536[] = {TX(1269), Value(2.4), has10_108205}; invoke(t267535, NM(1069), SITE(176678), t267536, uint32_t(3)); }); }); ({ const Value t267538[] = {Value(1.0)}; invoke(t267537, NM(804), SITE(176679), t267538, uint32_t(1)); }); }); ({ const Value t267540[] = {TX(1103), Value(1.4)}; invoke(t267539, NM(1069), SITE(176680), t267540, uint32_t(2)); }); }); invoke(t267541, NM(76), SITE(176681), nullptr, uint32_t(0)); });
return made(SHAPE(2672), {add(({ const Value t267542[] = {r_108203, h4_108204}; call(G.longest_5404, undefined, t267542, uint32_t(2)); }), Value(0.3)), TX(16622), listed({listed({add(t0_108206, Value(0.3)), TX(2971), TX(16623)}), listed({add(t0_108206, Value(3.6)), TX(2972), TX(16624)})}), Value(array()), Value(function(w19882, "at", 1, {h4_108204, r_108203}, 2))});
}
// function 166493
Value w19960(const Call& c) { (void)c;     Value c2_108283 = c[0]; 
if (truthy(({ const bool t267738 = !equal(get(get(c2_108283, NM(78), SITE(176857)), NM(525), SITE(176858)), Value(1.0)); t267738 ? Value(t267738) : ({ const Value t267736 = listed({TX(1899), TX(2062), TX(3401)}); ({ const Value t267737[] = {get(get(c2_108283, NM(797), SITE(176859)), NM(1074), SITE(176860))}; invoke(t267736, NM(311), SITE(176861), t267737, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_108284 = ({ const Value t267739 = c2_108283; ({ const Value t267740[] = {Value((num(element(get(get(c2_108283, NM(797), SITE(176862)), NM(478), SITE(176863)), 1.0)) - 0.1))}; invoke(t267739, NM(122), SITE(176864), t267740, uint32_t(1)); }); }); double y_108285 = ({ Value t267741 = get(get(c2_108283, NM(565), SITE(176865)), NM(127), SITE(176866)); (num(t267741) - (0.03 * num(get(get(c2_108283, NM(565), SITE(176867)), NM(87), SITE(176868))))); }); Value k_108286 = get(get(c2_108283, NM(565), SITE(176869)), NM(87), SITE(176870));
{ double n3_108287 = 0.0;
for (; (n3_108287 < 5.0); (n3_108287 = (n3_108287 + 1.0))) {
{
Value u_108288 = ({ Value t267743 = get(c2_108283, NM(160), SITE(176871)); f62(t267743, 2.2, n3_108287, Value(5.0), undefined); });
(void)({ const Value t267744 = get(c2_108283, NM(259), SITE(176872)); ({ const Value t267745[] = {add(x_108284, Value(((num(u_108288) * 0.3) * num(k_108286)))), Value((y_108285 + ((num(u_108288) * 0.05) * num(k_108286)))), Value(function(w19961, "", 1, {}, 2))}; invoke(t267744, NM(54), SITE(176873), t267745, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 167760
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_108700 = truthy(c.fn->held_()[0]); const Value shop2_108688 = c.fn->held_()[1];  Value p3_108728 = c[0]; 
(void)({ const Value t269101 = p3_108728; ({ const Value t269102[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t269101, NM(346), SITE(177795), t269102, uint32_t(3)); }); });
(void)({ const Value t269103 = p3_108728; ({ const Value t269104[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16817), G.INK14_5561, Value(0.03)}; invoke(t269103, NM(165), SITE(177796), t269104, uint32_t(7)); }); });
(void)({ const Value t269105 = p3_108728; ({ const Value t269106[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4186), Value(0.0)}; invoke(t269105, NM(165), SITE(177797), t269106, uint32_t(6)); }); });
(void)({ const Value t269107 = p3_108728; ({ const Value t269108[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1740), Value(0.0)}; invoke(t269107, NM(165), SITE(177798), t269108, uint32_t(6)); }); });
(void)({ const Value t269109 = p3_108728; ({ const Value t269110[] = {TX(8661), Value(0.5), Value(0.4), Value(0.13), TX(1734), TX(11), Value(600.0)}; invoke(t269109, NM(160), SITE(177799), t269110, uint32_t(7)); }); });
(void)({ const Value t269111 = p3_108728; ({ const Value t269112[] = {TX(16818), Value(0.5), Value(0.3), Value(0.055), TX(3907)}; invoke(t269111, NM(160), SITE(177800), t269112, uint32_t(5)); }); });
(void)({ const Value t269113 = p3_108728; ({ const Value t269114[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16819), G.INK14_5561, Value(0.004)}; invoke(t269113, NM(165), SITE(177801), t269114, uint32_t(7)); }); });
(void)({ const Value t269115 = p3_108728; ({ const Value t269116[] = {Value(0.3), Value(0.855), Value(function(w20138, "", 1, {}, 2))}; invoke(t269115, NM(463), SITE(177802), t269116, uint32_t(3)); }); });
if (truck3_108700) {
{
(void)({ const Value t269117 = p3_108728; ({ const Value t269118[] = {TX(16820), TX(16821)}; invoke(t269117, NM(253), SITE(177803), t269118, uint32_t(2)); }); });
(void)({ const Value t269119 = p3_108728; ({ const Value t269120[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4152), Value(0.02)}; invoke(t269119, NM(210), SITE(177804), t269120, uint32_t(3)); }); });
(void)({ const Value t269121 = p3_108728; ({ const Value t269122[] = {TX(16822), TX(4536), Value(0.0)}; invoke(t269121, NM(253), SITE(177805), t269122, uint32_t(3)); }); });
}
} else {
(void)({ const Value t269123 = p3_108728; ({ const Value t269124[] = {Value(0.82), Value(0.82), Value(function(w20139, "", 1, {}, 2))}; invoke(t269123, NM(463), SITE(177806), t269124, uint32_t(3)); }); });
}
(void)({ const Value t269125 = p3_108728; ({ const Value t269126[] = {({ const Value t269128 = ({ Value t269127 = made(SHAPE(2689), {TX(16823), TX(16824), TX(16825)}); element(t269127, get(get(shop2_108688, NM(730), SITE(177807)), NM(2011), SITE(177808))); }); truthy(t269128) ? t269128 : TX(16826); }), Value(0.27), Value(0.828), Value(0.026), TX(16827)}; invoke(t269125, NM(160), SITE(177809), t269126, uint32_t(5)); }); });
return undefined;
}
// at 168085
Value w20199(const Call& c) { (void)c;   const Value out10_108919 = c.fn->held_()[0]; const Value z_108917 = c.fn->held_()[1];  Value t_108924 = c[0]; 
return made(SHAPE(1072), {listed({({ const Value t269611 = out10_108919; ({ const Value t269612[] = {t_108924}; invoke(t269611, NM(54), SITE(178097), t269612, uint32_t(1)); }); }), ({ const Value t269613 = z_108917; ({ const Value t269614[] = {t_108924}; invoke(t269613, NM(54), SITE(178098), t269614, uint32_t(1)); }); })})});
}
// standing3 168187
Value w20223(const Call& c) { Globals& G = *now_; (void)c;     Value k_108956 = c[0]; Value G17_108957 = c[1]; Value dead2_108958 = c[2]; 
Value d_108959 = made(SHAPE(188), {k_108956}); Value at15_108960 = (truthy(dead2_108958) ? ({ const Value t269671[] = {d_108959, G17_108957}; call(G.wrecked_5597, undefined, t269671, uint32_t(2)); }) : ({ const Value t269672[] = {d_108959}; call(G.low7_5584, undefined, t269672, uint32_t(1)); })); const Value t269673 = at15_108960; needObject(t269673); Value hood_108961 = get(t269673, NM(1321), SITE(178144)); Value car3_108962 = restOf(t269673, {NM(1321)});
return made(SHAPE(2696), {car3_108962, listed({({ const Value t269674[] = {d_108959, G17_108957, ({ const Value t269675 = get(at15_108960, NM(196), SITE(178145)); truthy(t269675) ? t269675 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2697), {dead2_108958, Value((truthy(dead2_108958) ? 0.25 : 0.0))})}; call(G.ghost_5587, undefined, t269674, uint32_t(6)); })})});
}
// view 169247
Value w20269(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109106 = c.fn->held_()[0];  Value t_109111 = c[0]; 
return ({ const Value t269910 = a2_109106; ({ const Value t269911[] = {add(t_109111, Value(G.HALF8_5635))}; invoke(t269910, NM(353), SITE(178295), t269911, uint32_t(1)); }); });
}
// function 169704
Value w20325(const Call& c) { (void)c;     Value c2_109239 = c[0]; 
return get(get(c2_109239, NM(457), SITE(178487)), NM(1075), SITE(178488));
}
// function 169727
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109266 = c[0]; 
const Value t270224 = c2_109266; needObject(t270224); Value P16_109267 = get(t270224, NM(797), SITE(178546)); double x_109268 = (num(element(get(P16_109267, NM(293), SITE(178547)), 0.0)) - 0.25); Value w_109269 = ({ const Value t270225[] = {TX(2971), get(P16_109267, NM(481), SITE(178548)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270225, uint32_t(3)); });
(void)({ const Value t270228 = ({ const Value t270226 = w_109269; ({ const Value t270227[] = {Value(x_109268), Value(1.15), made(SHAPE(140), {TX(969)})}; invoke(t270226, NM(1065), SITE(178549), t270227, uint32_t(3)); }); }); ({ const Value t270229[] = {Value(1.0)}; invoke(t270228, NM(804), SITE(178550), t270229, uint32_t(1)); }); });
Value t0_109270 = get(w_109269, NM(160), SITE(178551));
(void)({ const Value t270236 = ({ const Value t270234 = ({ const Value t270232 = ({ const Value t270230 = w_109269; ({ const Value t270231[] = {TX(378), Value(1.8), made(SHAPE(2716), {Value(1.0)})}; invoke(t270230, NM(1069), SITE(178552), t270231, uint32_t(3)); }); }); ({ const Value t270233[] = {TX(1103), Value(2.6), made(SHAPE(140), {TX(969)})}; invoke(t270232, NM(1069), SITE(178553), t270233, uint32_t(3)); }); }); ({ const Value t270235[] = {get(P16_109267, NM(481), SITE(178554)), Value(1.15), made(SHAPE(140), {TX(969)})}; invoke(t270234, NM(1065), SITE(178555), t270235, uint32_t(3)); }); }); invoke(t270236, NM(76), SITE(178556), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109269, NM(160), SITE(178557)), listed({listed({add(t0_109270, Value(2.2)), TX(2971), TX(16925)})}), ({ const Value t270237 = listed({Value(0.462), Value(1.386)}); ({ const Value t270238[] = {Value(function(w20336, "", 1, {t0_109270}, 2))}; invoke(t270237, NM(16), SITE(178558), t270238, uint32_t(1)); }); }), Value(function(w20337, "at", 1, {w_109269, t0_109270, Value(x_109268)}, 2))});
}
// function 169805
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109331 = c[0]; 
const Value t270401 = c2_109331; needObject(t270401); Value P16_109332 = get(t270401, NM(797), SITE(178681)); double a2_109333 = ({ Value t270402 = get(P16_109332, NM(167), SITE(178682)); (num(t270402) - (num(get(get(c2_109331, NM(457), SITE(178683)), NM(59), SITE(178684))) * 0.2)); }); Value k_109334 = ({ const Value t270403[] = {TX(1293), Value((num(get(P16_109332, NM(12), SITE(178685))) - 0.5)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270403, uint32_t(3)); }); Value h4_109335 = ({ const Value t270404[] = {TX(2973), get(P16_109332, NM(481), SITE(178686))}; construct(G.Way2_5403, t270404, uint32_t(2)); }); double n13_109336 = double(i32(num(get(c2_109331, NM(153), SITE(178687)))) & i32(1.0));
(void)({ const Value t270407 = ({ const Value t270405 = k_109334; ({ const Value t270406[] = {Value(a2_109333), Value(1.2), made(SHAPE(140), {TX(1474)})}; invoke(t270405, NM(1065), SITE(178688), t270406, uint32_t(3)); }); }); ({ const Value t270408[] = {Value(1.0)}; invoke(t270407, NM(804), SITE(178689), t270408, uint32_t(1)); }); });
Value t0_109337 = get(k_109334, NM(160), SITE(178690));
(void)({ const Value t270415 = ({ const Value t270413 = ({ const Value t270411 = ({ const Value t270409 = k_109334; ({ const Value t270410[] = {TX(1276), Value(1.4)}; invoke(t270409, NM(1069), SITE(178691), t270410, uint32_t(2)); }); }); ({ const Value t270412[] = {TX(1128), Value(1.0)}; invoke(t270411, NM(1069), SITE(178692), t270412, uint32_t(2)); }); }); ({ const Value t270414[] = {Value((num(get(P16_109332, NM(12), SITE(178693))) - 0.5)), Value(1.5), made(SHAPE(140), {TX(1474)})}; invoke(t270413, NM(1065), SITE(178694), t270414, uint32_t(3)); }); }); ({ const Value t270416[] = {Value(1.0)}; invoke(t270415, NM(76), SITE(178695), t270416, uint32_t(1)); }); });
(void)({ const Value t270421 = ({ const Value t270419 = ({ const Value t270417 = h4_109335; ({ const Value t270418[] = {Value(1.0)}; invoke(t270417, NM(804), SITE(178696), t270418, uint32_t(1)); }); }); ({ const Value t270420[] = {TX(1270), get(k_109334, NM(160), SITE(178697)), made(SHAPE(140), {TX(120)})}; invoke(t270419, NM(1069), SITE(178698), t270420, uint32_t(3)); }); }); invoke(t270421, NM(76), SITE(178699), nullptr, uint32_t(0)); });
return made(SHAPE(2722), {add(get(k_109334, NM(160), SITE(178700)), Value(0.2)), listed({listed({add(t0_109337, Value(0.7)), TX(2973), (truthy(n13_109336) ? TX(16932) : TX(16933))}), listed({add(t0_109337, Value(1.9)), TX(1293), TX(16934)})}), listed({listed({add(t0_109337, Value(0.34)), (truthy(n13_109336) ? TX(16776) : TX(16935)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w20357, "at", 1, {t0_109337, h4_109335, k_109334, Value(a2_109333)}, 0))});
}
// function 169940
Value w20400(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170219
Value w20437(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_109537 = c.fn->held_()[0]; Box* kind3_109536 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_109539 = ({ const Value t270976 = x_109537; invoke(t270976, NM(3858), SITE(179170), nullptr, uint32_t(0)); }); Value h4_109540 = ({ Value t270977 = kind3_109536->v; f6228(t270977, get(x_109537, NM(3855), SITE(179171)), undefined); }); Value b_109541 = ({ const Value t270978 = x_109537; ({ const Value t270979[] = {Value(2.0), lengthOf(element(h4_109540, 0.0), SITE(179172)), get(x_109537, NM(3855), SITE(179173))}; invoke(t270978, NM(3856), SITE(179174), t270979, uint32_t(3)); }); });
(void)({ const Value t270980 = h4_109540; ({ const Value t270981[] = {Value(function(w20438, "", 2, {b_109541}, 2))}; invoke(t270980, NM(21), SITE(179175), t270981, uint32_t(1)); }); });
(void)({ const bool t270982 = false; set(c2_109539, NM(3859), Value(t270982), SITE(179176)); t270982; });
(void)({ const Value t270983 = b_109541; set(c2_109539, NM(1697), t270983, SITE(179177)); t270983; });
Value l_109542 = ({ const Value t270984 = x_109537; invoke(t270984, NM(3755), SITE(179178), nullptr, uint32_t(0)); });
(void)({ const Value t270985 = TX(14160); set(l_109542, NM(128), t270985, SITE(179179)); t270985; });
(void)({ const double t270986 = 160.0; set(get(l_109542, NM(3756), SITE(179180)), NM(532), Value(t270986), SITE(179181)); t270986; });
(void)({ const Value t270987 = l_109542; ({ const Value t270988[] = {c2_109539}; invoke(t270987, NM(3746), SITE(179182), t270988, uint32_t(1)); }); });
(void)({ const Value t270989 = c2_109539; ({ const Value t270990[] = {get(self, NM(753), SITE(179183))}; invoke(t270989, NM(3746), SITE(179184), t270990, uint32_t(1)); }); });
return l_109542;
}
// function 170889
Value w20517(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_109751 = c.fn->held_()[0];   
return ({ Value t271873 = get(r_109751, NM(573), SITE(180038)); add(t271873, get(self, NM(4097), SITE(180039))); });
}
// function 171128
Value w20565(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109856 = num(c.fn->held_()[0]); const Value G17_109848 = c.fn->held_()[1];  Value p3_109904 = c[0]; 
return ({ const Value t272490[] = {p3_109904, add(Value(up6_109856), get(G17_109848, NM(717), SITE(180646)))}; call(G.boxstand_1794, undefined, t272490, uint32_t(2)); });
}
// save 171339
Value w20601(const Call& c) { (void)c;   const Value app_110023 = c.fn->held_()[0];  Value m3_110026 = c[0]; 
return ({ const Value t272756 = get(app_110023, NM(1557), SITE(180931)); ({ const Value t272757[] = {TX(1484), m3_110026}; invoke(t272756, NM(206), SITE(180932), t272757, uint32_t(2)); }); });
}
// swap 171430
Value w20632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110080 = c[0]; Value was_110081 = c[1]; Value next3_110082 = c[2]; 
const Value t272946 = listOf(a2_110080); Value n3_110083 = element(t272946, 0.0); Value id_110084 = element(t272946, 1.0); Value x_110085 = element(t272946, 2.0); Value w_110086 = element(t272946, 3.0); Value b_110087 = ({ const Value t272947 = get(was_110081, NM(1434), SITE(181125)); ({ const Value t272948[] = {Value(function(w20633, "", 1, {id_110084}, 2))}; invoke(t272947, NM(386), SITE(181126), t272948, uint32_t(1)); }); }); Value c2_110088 = ({ const Value t272949 = get(next3_110082, NM(1434), SITE(181127)); ({ const Value t272950[] = {Value(function(w20634, "", 1, {id_110084}, 2))}; invoke(t272949, NM(386), SITE(181128), t272950, uint32_t(1)); }); });
if ((!truthy(b_110087) || !truthy(c2_110088))) {
return ({ 0.0; undefined; });
}
if (equal(n3_110083, TX(82))) {
{
Value k_110101 = ({ const Value t272957 = ({ Value t272952; t272952 = ({ const Value t272953 = get(get(next3_110082, NM(2008), SITE(181129)), NM(2011), SITE(181130)); if (t272953.none()) goto L272951; get(t272953, NM(87), SITE(181131)); }); L272951: t272952; }); truthy(t272957) ? t272957 : ({ Value t272955; t272955 = ({ const Value t272956 = get(get(was_110081, NM(2008), SITE(181132)), NM(2011), SITE(181133)); if (t272956.none()) goto L272954; get(t272956, NM(87), SITE(181134)); }); L272954: t272955; }); }); Value say6_110102 = ({ const Value t272963 = element(({ const Value t272958[] = {x_110085, add(TX(17010), k_110101)}; call(G.about_5642, undefined, t272958, uint32_t(2)); }), 0.0); truthy(t272963) ? t272963 : ({ Value t272960; t272960 = ({ const Value t272962 = ({ const Value t272961 = element(G.DOOMED_123, k_110101); if (t272961.none()) goto L272959; get(t272961, NM(2168), SITE(181135)); }); if (t272962.none()) goto L272959; element(t272962, x_110085); }); L272959: t272960; }); });
return (truthy(({ const Value t272964 = element(G.ROOM12_5691, x_110085); !truthy(t272964) ? t272964 : say6_110102; })) ? Value(function(w20635, "", 0, {x_110085, next3_110082, id_110084, say6_110102, self}, 2)) : null);
}
}
if (equal(n3_110083, TX(1458))) {
return null;
}
Value job3_110089 = (equal(({ Value t272966; t272966 = ({ const Value t272967 = get(b_110087, NM(1997), SITE(181137)); if (t272967.none()) goto L272965; get(t272967, NM(124), SITE(181138)); }); L272965: t272966; }), TX(2829)) ? get(b_110087, NM(1997), SITE(181136)) : null);
if ((!truthy(({ const Value t272968 = listed({TX(2942), TX(209), TX(42), TX(2909)}); ({ const Value t272969[] = {n3_110083}; invoke(t272968, NM(311), SITE(181139), t272969, uint32_t(1)); }); })) && !truthy(({ const bool t272970 = equal(n3_110083, TX(2952)); !t272970 ? Value(t272970) : job3_110089; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_110083, TX(209)) && equal(w_110086, TX(2955)))) {
return null;
}
Value build9_110090 = ({ const Value t272971 = get(c2_110088, NM(483), SITE(181140)); truthy(t272971) ? t272971 : get(b_110087, NM(483), SITE(181141)); }); Value kit5_110091 = ({ const Value t272973 = build9_110090; !truthy(t272973) ? t272973 : ({ Value t272972 = G.KITS_122; element(t272972, get(build9_110090, NM(87), SITE(181142))); }); }); Value step4_110092 = (equal(n3_110083, TX(2952)) ? get(job3_110089, NM(429), SITE(181143)) : (equal(n3_110083, TX(2942)) ? ({ const Value t272977 = ({ Value t272975; t272975 = ({ const Value t272976 = get(c2_110088, NM(1997), SITE(181144)); if (t272976.none()) goto L272974; get(t272976, NM(429), SITE(181145)); }); L272974: t272975; }); truthy(t272977) ? t272977 : TX(2830); }) : (equal(n3_110083, TX(209)) ? x_110085 : (equal(n3_110083, TX(42)) ? TX(2837) : TX(365))))); bool done2_110093 = !truthy(({ Value t272979; t272979 = ({ const Value t272980 = get(c2_110088, NM(1997), SITE(181146)); if (t272980.none()) goto L272978; get(t272980, NM(12), SITE(181147)); }); L272978: t272979; })); Value who3_110094 = (equal(n3_110083, TX(209)) ? w_110086 : (equal(n3_110083, TX(42)) ? TX(2973) : TX(2967))); Value act5_110095 = (equal(step4_110092, TX(365)) ? TX(2829) : ({ Value t272982; t272982 = ({ const Value t272986 = ({ const Value t272984 = ({ const Value t272983 = kit5_110091; if (t272983.none()) goto L272981; get(t272983, NM(792), SITE(181148)); }); ({ const Value t272985[] = {Value(function(w20636, "", 1, {step4_110092}, 2))}; invoke(t272984, NM(386), SITE(181149), t272985, uint32_t(1)); }); }); if (t272986.none()) goto L272981; get(t272986, NM(2057), SITE(181150)); }); L272981: t272982; }));
if ((!truthy(act5_110095) || (equal(act5_110095, TX(2829)) && !done2_110093))) {
return null;
}
bool whole3_110096 = (equal(step4_110092, TX(365)) ? ({ Value t272987 = get(b_110087, NM(148), SITE(181151)); !equal(t272987, get(c2_110088, NM(148), SITE(181152))); }) : !!truthy(({ Value t272989; t272989 = ({ const Value t272990 = get(get(build9_110090, NM(1998), SITE(181153)), NM(667), SITE(181154)); if (t272990.none()) goto L272988; get(t272990, NM(305), SITE(181155)); }); L272988: t272989; }))); Value room8_110097 = ({ const Value t272991 = self; ({ const Value t272992[] = {who3_110094}; invoke(t272991, NM(54), SITE(181156), t272992, uint32_t(1)); }); }); Value last4_110098 = ({ const Value t272993[] = {next3_110082}; call(G.jobShow_5263, undefined, t272993, uint32_t(1)); });
return ({ const Value t272994 = self; ({ const Value t272995[] = {next3_110082, id_110084, room8_110097, act5_110095, made(SHAPE(2763), {Value((equal(act5_110095, TX(2829)) && !whole3_110096)), (equal(step4_110092, TX(365)) ? ({ const Value t272996[] = {get(b_110087, NM(148), SITE(181157))}; call(G.engineOf_120, undefined, t272996, uint32_t(1)); }) : ({ const Value t272997[] = {get(b_110087, NM(148), SITE(181158))}; call(G.bodyOf_119, undefined, t272997, uint32_t(1)); })), (equal(step4_110092, TX(365)) ? ({ const Value t272998[] = {get(b_110087, NM(148), SITE(181159))}; call(G.bodyOf_119, undefined, t272998, uint32_t(1)); }) : get(kit5_110091, NM(1919), SITE(181160))), (equal(({ const Value t272999[] = {room8_110097}; call(G.HOST_5693, undefined, t272999, uint32_t(1)); }), who3_110094) ? null : who3_110094), Value((equal(who3_110094, TX(2971)) && !!truthy(({ Value t273001; t273001 = ({ const Value t273002 = last4_110098; if (t273002.none()) goto L273000; get(t273002, NM(4014), SITE(181161)); }); L273000: t273001; })))), Value(function(w20637, "engine", 1, {next3_110082, c2_110088, self}, 2))})}; invoke(t272994, NM(1040), SITE(181162), t272995, uint32_t(5)); }); });
}
// show 172061
Value w20728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110333 = c[0]; Value t273426 = c[1]; if (t273426.undef()) t273426 = Value(object()); Value o_110334 = t273426; 
(void)({ const Value t273427 = global(NM(51), SITE(181513)); ({ const Value t273428[] = {self, made(SHAPE(2774), {q2_110333, get(q2_110333, NM(451), SITE(181514)), q2_110333, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t273427, NM(459), SITE(181515), t273428, uint32_t(2)); }); });
(void)({ const Value t273429 = get(self, NM(1075), SITE(181516)); ({ const Value t273430[] = {get(q2_110333, NM(148), SITE(181517)), ({ const Value t273431 = get(q2_110333, NM(1163), SITE(181518)); truthy(t273431) ? t273431 : Value(0.0); }), get(q2_110333, NM(3527), SITE(181519))}; invoke(t273429, NM(206), SITE(181520), t273430, uint32_t(3)); }); });
(void)({ Value t273433 = get(self, NM(1623), SITE(181521)); ({ const Value t273432 = ({ 0.0; undefined; }); set(t273433, NM(148), t273432, SITE(181522)); t273432; }); });
(void)({ const Value t273434 = get(get(self, NM(1075), SITE(181523)), NM(271), SITE(181524)); set(self, NM(457), t273434, SITE(181525)); t273434; });
(void)({ const double t273435 = 1.0; set(get(self, NM(1383), SITE(181526)), NM(146), Value(t273435), SITE(181527)); t273435; });
Value s2_110335 = ({ const Value t273437 = ({ const Value t273436 = get(q2_110333, NM(1382), SITE(181528)); truthy(t273436) ? t273436 : get(q2_110333, NM(1983), SITE(181529)); }); truthy(t273437) ? t273437 : Value(1.0); }); Value set8_110336 = ({ Value t273438 = G.SETS4_5602; element(t273438, get(q2_110333, NM(451), SITE(181530))); });
(void)({ const Value t273439 = (truthy(set8_110336) ? Value(object()) : f6223(get(q2_110333, NM(451), SITE(181531)), q2_110333)); set(self, NM(625), t273439, SITE(181532)); t273439; });
(void)({ const Value t273441 = made(SHAPE(2775), {s2_110335, Value(array()), ({ Value t273440 = listed({TX(3400), TX(4510), TX(4505)}); element(t273440, Jmod(num(s2_110335), 3.0)); })}); set(self, NM(194), t273441, SITE(181533)); t273441; });
const Value t273442 = listOf(listed({get(self, NM(4), SITE(181534)), get(self, NM(209), SITE(181535))})); Value w_110337 = element(t273442, 0.0); Value h4_110338 = element(t273442, 1.0);
if (truthy(w_110337)) {
(void)({ const Value t273443 = self; ({ const Value t273444[] = {w_110337, h4_110338}; invoke(t273443, NM(3972), SITE(181536), t273444, uint32_t(2)); }); });
}
(void)({ const Value t273445 = o_110334; set(self, NM(3733), t273445, SITE(181537)); t273445; });
return self;
}
// live 172707
Value w20825(const Call& c) { (void)c;      
return undefined;
}
// sleep 173138
Value w20882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(182525)))) {
return Value(false);
}
(void)({ const Value t274995 = null; set(self, NM(1353), t274995, SITE(182526)); t274995; });
(void)({ const Value t274996 = self; invoke(t274996, NM(2183), SITE(182527), nullptr, uint32_t(0)); });
(void)({ const Value t274997 = null; set(self, NM(81), t274997, SITE(182528)); t274997; });
(void)({ const Value t274998 = self; ({ const Value t274999[] = {TX(17267)}; invoke(t274998, NM(589), SITE(182529), t274999, uint32_t(1)); }); });
(void)({ const bool t275000 = true; set(self, NM(1316), Value(t275000), SITE(182530)); t275000; });
(void)({ const Value t275001 = self; invoke(t275001, NM(2034), SITE(182531), nullptr, uint32_t(0)); });
return Value(true);
}
// function 173767
Value w20940(const Call& c) { (void)c;   const Value q2_111262 = c.fn->held_()[0];  Value p_111268 = c[0]; 
return ({ const Value t276007 = p_111268; ({ const Value t276008[] = {Value(0.02), Value(0.016), Value(function(w20941, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_111262))))}; invoke(t276007, NM(463), SITE(183491), t276008, uint32_t(4)); }); });
}
// function 174660
Value w21073(const Call& c) { (void)c;   const Value u_111760 = c.fn->held_()[0]; const Value c2_111767 = c.fn->held_()[1]; const Value a2_111762 = c.fn->held_()[2]; const double e_111769 = num(c.fn->held_()[3]); const double v_111770 = num(c.fn->held_()[4]); const Value b_111763 = c.fn->held_()[5];  Value p2_111776 = c[0]; 
(void)({ const Value t277233 = p2_111776; ({ const Value t277234[] = {listed({f21072(Value(Jmax(0.0, (num(u_111760) - 0.2))), a2_111762, e_111769, v_111770, b_111763), f21072(u_111760, a2_111762, e_111769, v_111770, b_111763)}), c2_111767, Value(0.045)}; invoke(t277233, NM(210), SITE(184298), t277234, uint32_t(3)); }); });
const Value t277235 = listOf(f21072(u_111760, a2_111762, e_111769, v_111770, b_111763)); Value x_111777 = element(t277235, 0.0); Value y_111778 = element(t277235, 1.0);
(void)({ const Value t277236 = p2_111776; ({ const Value t277237[] = {x_111777, y_111778, Value(0.036), TX(17488), Value(0.0)}; invoke(t277236, NM(150), SITE(184299), t277237, uint32_t(5)); }); });
return undefined;
}
// function 174769
Value w21085(const Call& c) { (void)c;   const Value q2_111816 = c.fn->held_()[0];  Value x_111817 = c[0]; Value k_111818 = c[1]; 
return f764(x_111817, Value(0.0), Value(0.0), k_111818, q2_111816);
}
// bake 176115
Value w21306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_112473 = get(self, NM(458), SITE(185104)); Value W9_112474 = get(E2_112473, NM(4), SITE(185105)); const Value t279115 = listOf(({ const Value t279113 = self; ({ const Value t279114[] = {Value(G.HIGH12_5890), Value(0.0)}; invoke(t279113, NM(2648), SITE(185106), t279114, uint32_t(2)); }); })); Value b_112475 = element(t279115, 0.0); Value l_112476 = element(t279115, 1.0); Value x_112477 = ({ const Value t279116 = b_112475; ({ const Value t279117[] = {TX(20)}; invoke(t279116, NM(43), SITE(185107), t279117, uint32_t(1)); }); }); double M7_112478 = ({ const double t279118 = (num(get(get(self, NM(167), SITE(185108)), NM(29), SITE(185109))) / num(W9_112474)); set(self, NM(1341), Value(t279118), SITE(185110)); t279118; });
(void)({ const double t279121 = Jround(({ Value t279120 = get(get(self, NM(167), SITE(185111)), NM(42), SITE(185112)); (num(t279120) - (num(({ const Value t279119 = get(E2_112473, NM(484), SITE(185113)); !t279119.none() ? t279119 : Value(0.34); })) * M7_112478)); })); set(self, NM(262), Value(t279121), SITE(185114)); t279121; });
Value p_112479 = ({ const Value t279122[] = {x_112477, Value(M7_112478)}; construct(G.Pen8_5885, t279122, uint32_t(2)); }); double h4_112480 = ({ double t279124 = (num(get(get(self, NM(167), SITE(185115)), NM(42), SITE(185116))) / M7_112478); (t279124 - num(({ const Value t279123 = get(E2_112473, NM(484), SITE(185117)); !t279123.none() ? t279123 : Value(0.34); }))); });
if (truthy(get(E2_112473, NM(206), SITE(185118)))) {
{
const Value t279125 = listOf(get(E2_112473, NM(206), SITE(185119))); Value place9_112481 = element(t279125, 0.0); Value cx_112482 = element(t279125, 1.0); Value hour_112483 = element(t279125, 2.0); Value i_112484 = get(get(get(self, NM(253), SITE(185120)), NM(997), SITE(185121)), NM(148), SITE(185122)); Value P16_112485 = f5794(i_112484, Value(0.0), null, made(SHAPE(922), {place9_112481}));
if (truthy(get(E2_112473, NM(1225), SITE(185123)))) {
(void)eraseAt(get(P16_112485, NM(54), SITE(185124)), get(E2_112473, NM(1225), SITE(185125)));
}
(void)({ Value t279128 = made(SHAPE(2845), {Value(M7_112478), Value(function(w21307, "X", 1, {P16_112485, cx_112482, Value(M7_112478)}, 2)), get(self, NM(262), SITE(185126)), get(b_112475, NM(29), SITE(185127)), get(b_112475, NM(42), SITE(185128)), Value(({ Value t279126 = get(self, NM(262), SITE(185129)); (num(t279126) - (G.BACK6_5891 * M7_112478)); }))}); f5797(x_112477, t279128, P16_112485, made(SHAPE(2846), {hour_112483, Value((truthy(get(get(self, NM(253), SITE(185130)), NM(278), SITE(185131))) ? 2.0 : 0.0)), ({ const Value t279127 = get(get(self, NM(253), SITE(185132)), NM(1387), SITE(185133)); truthy(t279127) ? t279127 : TX(4148); }), Value(1.0)})); });
}
}
if (truthy(get(E2_112473, NM(1126), SITE(185134)))) {
{
Value i_112487 = get(get(get(self, NM(253), SITE(185135)), NM(997), SITE(185136)), NM(148), SITE(185137)); Value q2_112488 = made(SHAPE(2847), {i_112487, get(get(self, NM(253), SITE(185138)), NM(481), SITE(185139)), get(get(self, NM(253), SITE(185140)), NM(1983), SITE(185141))}); Value P16_112489 = f5838(i_112487, Value(0.0), null, q2_112488);
(void)({ const double t279130 = ({ Value t279129 = get(P16_112489, NM(167), SITE(185142)); (num(t279129) - num(get(E2_112473, NM(1126), SITE(185143)))); }); set(P16_112489, NM(12), Value(t279130), SITE(185144)); t279130; });
(void)({ const Value t279131 = add(get(P16_112489, NM(12), SITE(185145)), W9_112474); set(P16_112489, NM(332), t279131, SITE(185146)); t279131; });
(void)({ Value t279137 = made(SHAPE(2845), {Value(M7_112478), Value(function(w21308, "X", 1, {P16_112489, Value(M7_112478)}, 2)), get(self, NM(262), SITE(185147)), get(b_112475, NM(29), SITE(185148)), get(b_112475, NM(42), SITE(185149)), Value(({ Value t279132 = get(self, NM(262), SITE(185150)); (num(t279132) - (G.BACK6_5891 * M7_112478)); }))}); Value t279138 = ({ Obj* t279133 = object(4); t279133->put(NM(140), Value(15.0)); t279133->put(NM(525), Value(0.0)); t279133->put(NM(1387), ({ const Value t279134 = get(get(self, NM(253), SITE(185151)), NM(1387), SITE(185152)); truthy(t279134) ? t279134 : TX(4148); })); copyInto(t279133, ({ const Value t279135[] = {q2_112488, ({ const Value t279136 = get(get(self, NM(253), SITE(185153)), NM(144), SITE(185154)); truthy(t279136) ? t279136 : Value(0.0); })}; call(G.weeks2_5546, undefined, t279135, uint32_t(2)); })); Value{t279133}; }); f5842(x_112477, t279137, P16_112489, t279138, made(SHAPE(2340), {q2_112488})); });
}
}
if (truthy(get(E2_112473, NM(657), SITE(185155)))) {
(void)({ const Value t279139 = p_112479; ({ const Value t279140[] = {Value(0.0), get(self, NM(262), SITE(185156)), Value(function(w21309, "", 1, {E2_112473, W9_112474, Value(h4_112480)}, 2))}; invoke(t279139, NM(54), SITE(185157), t279140, uint32_t(3)); }); });
}
(void)({ const Value t279141 = self; ({ const Value t279142[] = {l_112476, Value(array())}; invoke(t279141, NM(292), SITE(185158), t279142, uint32_t(2)); }); });
return undefined;
}
// bunting 176555
Value w21343(const Call& c) { Globals& G = *now_; (void)c;     Value p_112657 = c[0]; Value x02_112658 = c[1]; Value y02_112659 = c[2]; Value x12_112660 = c[3]; Value y12_112661 = c[4]; Value sag_112662 = c[5]; Value t279424 = c[6]; if (t279424.undef()) t279424 = Value(0.0); Value t_112663 = t279424; 
double n3_112664 = Jround((std::fabs((num(x12_112660) - num(x02_112658))) / 0.34));
(void)({ const Value t279425 = p_112657; ({ const Value t279426[] = {({ const Value t279427 = global(NM(181), SITE(185305)); ({ const Value t279428[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w21345, "", 2, {x02_112658, x12_112660, y02_112659, y12_112661, sag_112662}, 2))}; invoke(t279427, NM(139), SITE(185306), t279428, uint32_t(2)); }); }), TX(17803), Value(0.012)}; invoke(t279425, NM(210), SITE(185307), t279426, uint32_t(3)); }); });
{ double i_112669 = 0.0;
for (; (i_112669 < n3_112664); (i_112669 = (i_112669 + 1.0))) {
{
const Value t279430 = listOf(f21344(((i_112669 + 0.5) / n3_112664), x02_112658, x12_112660, y02_112659, y12_112661, sag_112662)); Value a2_112670 = element(t279430, 0.0); Value b_112671 = element(t279430, 1.0); double w_112672 = (0.03 * num(({ const Value t279431[] = {Value(({ double t279432 = (num(t_112663) * 2.4); (t279432 + i_112669); }))}; call(G.sin11_5945, undefined, t279431, uint32_t(1)); })));
(void)({ const Value t279433 = p_112657; ({ const Value t279434[] = {listed({listed({Value((num(a2_112670) - 0.08)), b_112671}), listed({add(a2_112670, Value(0.08)), b_112671}), listed({add(a2_112670, Value(w_112672)), Value((num(b_112671) - 0.2))})}), ({ Value t279435 = listed({TX(687), TX(17804), TX(17805), TX(17508), TX(1841)}); element(t279435, Jmod(i_112669, 5.0)); }), G.INK22_5942, Value(0.006)}; invoke(t279433, NM(259), SITE(185308), t279434, uint32_t(4)); }); });
}
} }
return undefined;
}
// over 177292
Value w21475(const Call& c) { (void)c;     Value p_113006 = c[0]; 
return ({ const Value t280490 = p_113006; ({ const Value t280491[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280490, NM(245), SITE(185792), t280491, uint32_t(5)); }); });
}
// there 177473
Value w21508(const Call& c) { (void)c;      
return f6363(2.0);
}
// pit2 177727
Value w21536(const Call& c) { (void)c;     Value q2_113160 = c[0]; Value s2_113161 = c[1]; 
return Value(({ Value t280986 = get(q2_113160, NM(227), SITE(186001)); (num(t280986) - (0.385 * num(s2_113161))); }));
}
// function 177779
Value w21549(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_113211 = c.fn->held_()[0]; const Value t_113210 = c.fn->held_()[1];  Value p2_113212 = c[0]; 
(void)({ const Value t281083 = p2_113212; ({ const Value t281084[] = {TX(18080), TX(687), G.INK22_5942, Value(0.0042)}; invoke(t281083, NM(253), SITE(186057), t281084, uint32_t(4)); }); });
(void)({ const Value t281085 = p2_113212; ({ const Value t281086[] = {TX(18081), TX(5628), G.INK22_5942, Value(0.003)}; invoke(t281085, NM(253), SITE(186058), t281086, uint32_t(4)); }); });
(void)({ const Value t281087 = p2_113212; ({ const Value t281088[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18082), Value(0.012)}; invoke(t281087, NM(210), SITE(186059), t281088, uint32_t(3)); }); });
(void)({ const Value t281089 = p2_113212; ({ const Value t281090[] = {TX(18083), TX(17826), Value(0.0)}; invoke(t281089, NM(253), SITE(186060), t281090, uint32_t(3)); }); });
if (truthy(wet7_113211)) {
{ double i_113213 = 0.0;
for (; (i_113213 < 9.0); (i_113213 = (i_113213 + 1.0))) {
{
double u_113214 = Jmod(num(({ double t281093 = (num(t_113210) * 0.35); add(Value(t281093), ({ const Value t281092[] = {Value(i_113213), Value(3.0)}; call(G.hash_260, undefined, t281092, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281094 = p2_113212; ({ const Value t281095[] = {Value(((-0.12) + (0.27 * num(({ const Value t281096[] = {Value(i_113213), Value(1.0)}; call(G.hash_260, undefined, t281096, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_113214))), Value(0.004), Value(0.009), TX(18084), Value(0.0)}; invoke(t281094, NM(252), SITE(186061), t281095, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// sitdown 177868
Value w21573(const Call& c) { (void)c;     Value q2_113288 = c[0]; 
return made(SHAPE(1080), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17900), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21574, "back", 3, {}, 2)), Value(function(w21575, "live", 3, {}, 2)), Value(function(w21577, "over", 1, {}, 2))});
}
// function 178071
Value w21613(const Call& c) { Globals& G = *now_; (void)c;     Value p_113413 = c[0]; Value w_113414 = c[1]; Value h4_113415 = c[2]; 
(void)({ const Value t281605[] = {p_113413, w_113414, h4_113415, ({ Obj* t281606 = object(3); copyInto(t281606, G.NIGHTFIELD_5984); t281606->put(NM(8), Value(0.34)); t281606->put(NM(444), TX(16891)); Value{t281606}; })}; call(G.FAR13_5993, undefined, t281605, uint32_t(4)); });
for (Walk t281607(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t281607.next();) { const Value t281608 = listOf(t281607.now()); Value a2_113416 = element(t281608, 0.0); Value b_113417 = element(t281608, 1.0); Value r_113418 = element(t281608, 2.0);
(void)({ const Value t281609 = p_113413; ({ const Value t281610[] = {a2_113416, Value((num(h4_113415) * num(b_113417))), r_113418, TX(18184), Value(0.0)}; invoke(t281609, NM(150), SITE(186296), t281610, uint32_t(5)); }); });
}
return undefined;
}
// function 178169
Value w21637(const Call& c) { Globals& G = *now_; (void)c;     Value p_113490 = c[0]; Value w_113491 = c[1]; Value h4_113492 = c[2]; 
(void)({ const Value t281749[] = {p_113490, w_113491, h4_113492, made(SHAPE(2911), {Value(0.4), listed({TX(18202), TX(18203)}), listed({TX(18204), TX(18205)}), TX(18206), TX(18207)})}; call(G.FAR13_5993, undefined, t281749, uint32_t(4)); });
(void)({ const Value t281750 = p_113490; ({ const Value t281751[] = {Value(0.98), Value(((num(h4_113492) * 0.4) - 0.02)), Value(function(w21638, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t281750, NM(463), SITE(186366), t281751, uint32_t(5)); }); });
(void)({ const Value t281752[] = {p_113490, Value((-0.1)), Value((num(h4_113492) - 0.06)), Value(1.1), Value((num(h4_113492) - 0.12)), Value(0.06)}; call(G.bunting_5963, undefined, t281752, uint32_t(6)); });
(void)({ const Value t281753[] = {p_113490, Value(1.1), Value((num(h4_113492) - 0.12)), Value(2.2), Value((num(h4_113492) - 0.04)), Value(0.06)}; call(G.bunting_5963, undefined, t281753, uint32_t(6)); });
return undefined;
}
// function 178458
Value w21699(const Call& c) { Globals& G = *now_; (void)c;     Value p_113678 = c[0]; Value w_113679 = c[1]; Value h4_113680 = c[2]; 
(void)({ const Value t282196[] = {p_113678, w_113679, h4_113680, made(SHAPE(2933), {Value(0.46), listed({TX(18277), TX(18278)}), listed({TX(18279), TX(18280)}), TX(18281), TX(18282), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5993, undefined, t282196, uint32_t(4)); });
(void)({ const Value t282197 = p_113678; ({ const Value t282198[] = {Value((-0.1)), Value((num(h4_113680) * 0.9)), add(w_113679, Value(0.2)), Value((num(h4_113680) * 0.2)), TX(18146), G.INK22_5942, Value(0.0), Value(0.005)}; invoke(t282197, NM(165), SITE(186568), t282198, uint32_t(8)); }); });
(void)({ const Value t282199 = p_113678; ({ const Value t282200[] = {listed({listed({Value(1.42), Value((num(h4_113680) * 0.9))}), listed({Value(1.52), Value((num(h4_113680) * 0.9))}), listed({Value(1.8), Value((num(h4_113680) * 0.24))}), listed({Value(1.7), Value((num(h4_113680) * 0.24))})}), TX(18146), G.INK22_5942, Value(0.005)}; invoke(t282199, NM(259), SITE(186569), t282200, uint32_t(4)); }); });
(void)({ const Value t282201 = p_113678; ({ const Value t282202[] = {Value((-0.1)), Value((num(h4_113680) * 0.86)), add(w_113679, Value(0.2)), Value((num(h4_113680) * 0.045)), TX(5628), Value(0.0)}; invoke(t282201, NM(165), SITE(186570), t282202, uint32_t(6)); }); });
return undefined;
}
// function 178515
Value w21710(const Call& c) { Globals& G = *now_; (void)c;     Value p_113714 = c[0]; Value w_113715 = c[1]; Value h4_113716 = c[2]; 
(void)({ const Value t282274[] = {p_113714, w_113715, h4_113716, made(SHAPE(2935), {Value(0.42), listed({TX(18043), TX(18044)}), listed({TX(18045), TX(18046)}), TX(18047), TX(18048), TX(18049)})}; call(G.FAR13_5993, undefined, t282274, uint32_t(4)); });
(void)({ const Value t282275 = p_113714; ({ const Value t282276[] = {Value(1.42), Value(((num(h4_113716) * 0.42) - 0.02)), Value(function(w21711, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t282275, NM(463), SITE(186613), t282276, uint32_t(5)); }); });
for (Walk t282277(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282277.next();) { const Value t282278 = listOf(t282277.now()); Value a2_113718 = element(t282278, 0.0); Value b_113719 = element(t282278, 1.0);
(void)({ const Value t282279 = p_113714; ({ const Value t282280[] = {a2_113718, Value((num(h4_113716) * num(b_113719))), Value(0.03), TX(17797), Value(0.0)}; invoke(t282279, NM(150), SITE(186614), t282280, uint32_t(5)); }); });
}
return undefined;
}
// hang 178832
Value w21758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113866 = c[0]; 
Value d_113867 = ({ const Value t282730 = get(self, NM(355), SITE(187013)); ({ const Value t282731[] = {TX(18311)}; invoke(t282730, NM(2439), SITE(187014), t282731, uint32_t(1)); }); });
if (!truthy(d_113867)) {
return undefined;
}
(void)({ const Value t282732 = d_113867; ({ const Value t282733[] = {get(get(self, NM(3939), SITE(187015)), NM(84), SITE(187016))}; invoke(t282732, NM(2533), SITE(187017), t282733, uint32_t(1)); }); });
(void)({ Value t282735 = get(get(get(self, NM(3939), SITE(187019)), NM(84), SITE(187020)), NM(86), SITE(187021)); ({ const Value t282734 = get(t_113866, NM(50), SITE(187018)); set(t282735, NM(2192), t282734, SITE(187022)); t282734; }); });
(void)({ const double t282736 = (-1.0); set(get(get(self, NM(3939), SITE(187023)), NM(84), SITE(187024)), NM(4144), Value(t282736), SITE(187025)); t282736; });
(void)({ const Value t282737 = self; ({ const Value t282738[] = {get(self, NM(3939), SITE(187026)), ({ const Value t282739 = get(self, NM(3637), SITE(187027)); ({ const Value t282740[] = {get(t_113866, NM(50), SITE(187028))}; invoke(t282739, NM(2069), SITE(187029), t282740, uint32_t(1)); }); })}; invoke(t282737, NM(482), SITE(187030), t282738, uint32_t(2)); }); });
return undefined;
}
// function 178977
Value w21785(const Call& c) { (void)c;     Value __113905 = c[0]; Value n3_113906 = c[1]; 
return glue({Value(Jround((num(n3_113906) / 2.54))), TX(18337)});
}
// after 179069
Value w21803(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113927 = c[0]; Value k_113928 = c[1]; 
return ({ const Value t283057 = G.tale_5346; ({ const Value t283058[] = {get(self, NM(78), SITE(187362)), id_113927, k_113928}; invoke(t283057, NM(1368), SITE(187363), t283058, uint32_t(3)); }); });
}
// steps_ 179471
Value w21867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_114050 = c[0]; 
return glue({TX(18404), ({ const Value t283695[] = {get(g_114050, NM(91), SITE(188101))}; call(G.h3_6018, undefined, t283695, uint32_t(1)); }), TX(18405), ({ const Value t283698 = ({ const Value t283696 = get(g_114050, NM(792), SITE(188102)); ({ const Value t283697[] = {Value(function(w21868, "", 1, {}, 2))}; invoke(t283696, NM(16), SITE(188103), t283697, uint32_t(1)); }); }); ({ const Value t283699[] = {TX(2)}; invoke(t283698, NM(17), SITE(188104), t283699, uint32_t(1)); }); }), TX(18406)});
}
// function 179594
Value w21926(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_114184 = c.fn->held_()[0];  Value x_114190 = c[0]; 
return glue({TX(18529), ({ const Value t284166[] = {element(keys4_114184, x_114190)}; call(G.h3_6018, undefined, t284166, uint32_t(1)); }), TX(18530)});
}
// function 179636
Value w21949(const Call& c) { (void)c;     Value a2_114252 = c[0]; Value b_114253 = c[1]; 
return Value((num(a2_114252) - num(b_114253)));
}
// function 179865
Value w22009(const Call& c) { Globals& G = *now_; (void)c;     Value o_114361 = c[0]; 
if (!looseEqual(get(o_114361, NM(2504), SITE(189052)), null)) {
{
(void)({ const Value t284684 = o_114361; Value t284683 = get(t284684, NM(1012), SITE(189053)); if (t284683.none()) { t284683 = get(o_114361, NM(2504), SITE(189055)); set(t284684, NM(1012), t284683, SITE(189054)); } t284683; });
(void)eraseName(o_114361, NM(2504));
}
}
return ({ Obj* t284685 = object(2); copyInto(t284685, G.DISPLAY_6055); copyInto(t284685, o_114361); Value{t284685}; });
}
// over22 180596
Value w22067(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114446 = ({ const Value t285202 = listed({({ const Value t285200[] = {TX(4888)}; call(G.__6031, undefined, t285200, uint32_t(1)); }), ({ const Value t285201[] = {TX(4889)}; call(G.__6031, undefined, t285201, uint32_t(1)); })}); ({ const Value t285203[] = {Value(function(w22068, "", 1, {}, 2))}; invoke(t285202, NM(16), SITE(189535), t285203, uint32_t(1)); }); }); double foot8_114447 = ({ Value t285205 = global(NM(10), SITE(189536)); (num(t285205) - ({ Value t285204 = get(element(q2_114446, 0.0), NM(1951), SITE(189537)); Jmax(num(t285204), num(get(element(q2_114446, 1.0), NM(1951), SITE(189538)))); })); }); double top3_114448 = ({ Value t285207 = global(NM(10), SITE(189539)); (num(t285207) - ({ Value t285206 = get(element(q2_114446, 0.0), NM(13), SITE(189540)); Jmax(num(t285206), num(get(element(q2_114446, 1.0), NM(13), SITE(189541)))); })); });
return (truthy(({ const Value t285209 = ({ const Value t285208 = call(G.unseen_6113, undefined, nullptr, uint32_t(0)); !truthy(t285208) ? t285208 : Value((foot8_114447 > 90.0)); }); !truthy(t285209) ? t285209 : Value(((top3_114448 - foot8_114447) > 30.0)); })) ? made(SHAPE(2976), {Value(foot8_114447), Value(top3_114448)}) : null);
}
// nosNow 180644
Value w22070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285211 = call(G.nosOn_6116, undefined, nullptr, uint32_t(0)); !truthy(t285211) ? t285211 : Value(less(get(G.S36_6058, NM(1945), SITE(189547)), Value(0.5), 1)); });
}
// hand6 180875
Value w22099(const Call& c) { Globals& G = *now_; (void)c;     Value v_114494 = c[0]; 
if (equal(v_114494, G.handOn_6150)) {
return undefined;
}
(void)(G.handOn_6150 = v_114494);
(void)({ const Value t285398 = G.host3_6039; ({ const Value t285399[] = {TX(66), made(SHAPE(1096), {Value(70.0), Value(num(v_114494))})}; invoke(t285398, NM(2389), SITE(189762), t285399, uint32_t(2)); }); });
(void)({ const Value t285400[] = {Value(10.0)}; call(G.buzz_6096, undefined, t285400, uint32_t(1)); });
return undefined;
}
// showName 181527
Value w22206(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285842 = get(G.body2_6032, NM(18), SITE(190198)); ({ const Value t285843[] = {TX(13940)}; invoke(t285842, NM(246), SITE(190199), t285843, uint32_t(1)); }); });
(void)({ const Value t285844[] = {G.namedT_6255}; call(global(NM(1253), SITE(190200)), undefined, t285844, uint32_t(1)); });
(void)(G.namedT_6255 = ({ const Value t285845[] = {Value(function(w22207, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(583), SITE(190201)), undefined, t285845, uint32_t(2)); }));
return undefined;
}
// function 181610
Value w22237(const Call& c) { (void)c;     Value v_114626 = c[0]; 
return (truthy(({ const Value t285951 = global(NM(181), SITE(190256)); ({ const Value t285952[] = {v_114626}; invoke(t285951, NM(1506), SITE(190257), t285952, uint32_t(1)); }); })) ? element(v_114626, 1.0) : listed({v_114626}));
}
// function 182160
Value w22380(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_6337 = Value(0.0));
if (truthy(({ const Value t286974 = G.sheet9_6262; !truthy(t286974) ? t286974 : Value(!equal(G.sheet9_6262, TX(3060))); }))) {
(void)f6420(G.sheet9_6262, Value(true));
}
return undefined;
}
// talk 182420
Value w22432(const Call& c) { Globals& G = *now_; (void)c;     Value st4_114866 = c[0]; Value id_114867 = c[1]; 
return f6234(get(G.host3_6039, NM(2072), SITE(191238)), st4_114866, id_114867);
}
// function 182467
Value w22438(const Call& c) { Globals& G = *now_; (void)c;     Value e_114872 = c[0]; 
Value k_114873 = get(e_114872, NM(1297), SITE(191274));
if ((!truthy(({ const Value t287132 = G.held5_6360; ({ const Value t287133[] = {k_114873}; invoke(t287132, NM(533), SITE(191275), t287133, uint32_t(1)); }); })) || !truthy(get(G.S36_6058, NM(2408), SITE(191276))))) {
return undefined;
}
if ((equal(k_114873, TX(19204)) || equal(k_114873, TX(19202)))) {
(void)({ const Value t287134[] = {Value(0.0)}; call(G.setGas_6119, undefined, t287134, uint32_t(1)); });
}
if ((equal(k_114873, TX(19205)) || equal(k_114873, TX(19203)))) {
(void)({ const Value t287135[] = {Value(0.0)}; call(G.setBrake_6120, undefined, t287135, uint32_t(1)); });
}
if ((equal(k_114873, TX(19206)) || equal(k_114873, TX(14515)))) {
(void)call(G.upUp_6146, undefined, nullptr, uint32_t(0));
}
if ((equal(k_114873, TX(19207)) || equal(k_114873, TX(14517)))) {
(void)call(G.downUp_6217, undefined, nullptr, uint32_t(0));
}
if (equal(k_114873, TX(19220))) {
(void)({ const Value t287136[] = {Value(false)}; call(G.crank6_6204, undefined, t287136, uint32_t(1)); });
}
if (equal(k_114873, TX(19210))) {
(void)call(G.handUp_6166, undefined, nullptr, uint32_t(0));
}
if (equal(k_114873, TX(19211))) {
(void)({ const Value t287137[] = {Value(false)}; call(G.horn2_6177, undefined, t287137, uint32_t(1)); });
}
if (equal(k_114873, TX(19212))) {
(void)f6434();
}
if (equal(k_114873, TX(19213))) {
(void)call(G.lampUp_6184, undefined, nullptr, uint32_t(0));
}
if (equal(k_114873, TX(19140))) {
(void)call(G.aUp_6200, undefined, nullptr, uint32_t(0));
}
if (equal(k_114873, TX(19208))) {
{
(void)(G.byKey2_6143 = 0.0);
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f17, "roadshape.js:64 h4"},
{(const void*)f34, "built.js:22 streets"},
{(const void*)f217, "germanyview.js:113 has10"},
{(const void*)w371, "road.js:143 function"},
{(const void*)w390, "road.js:167 function"},
{(const void*)f416, "road.js:42 joints"},
{(const void*)f432, "road.js:51 owner"},
{(const void*)w519, "carlines.js:81 function"},
{(const void*)w538, "bodylight.js:34 function"},
{(const void*)f559, "carpipes.js:42 tube2"},
{(const void*)w643, "carart.js:1370 function"},
{(const void*)f694, "roadfine.js:28 glasses"},
{(const void*)f774, "figure.js:156 alone"},
{(const void*)f787, "figure.js:171 go4"},
{(const void*)w847, "figure.js:212 flowers"},
{(const void*)w895, "fauna.js:138 R5"},
{(const void*)w917, "fauna.js:193 function"},
{(const void*)f943, "fauna.js:294 nk2"},
{(const void*)f958, "wildkin.js:53 neck"},
{(const void*)f980, "roadbeasts.js:47 leg3"},
{(const void*)w1042, "stationkinds.js:138 function"},
{(const void*)w1087, "roadstop.js:54 function"},
{(const void*)f1110, "restplace.js:37 r"}, {(const void*)w1110, "restplace.js:37 r"},
{(const void*)w1123, "restplace.js:44 function"},
{(const void*)w1151, "restplace.js:84 function"},
{(const void*)w1179, "stationlocal.js:61 function"},
{(const void*)g1293, "stationlocal.js:129 function"}, {(const void*)w1293, "stationlocal.js:129 function"},
{(const void*)w1368, "stationwild.js:17 function"},
{(const void*)g1369, "stationwild.js:18 function"}, {(const void*)w1369, "stationwild.js:18 function"},
{(const void*)g1389, "stationwild.js:25 function"}, {(const void*)w1389, "stationwild.js:25 function"},
{(const void*)g1524, "stationrest.js:53 function"}, {(const void*)w1524, "stationrest.js:53 function"},
{(const void*)g1645, "stationplays.js:45 oil"}, {(const void*)w1645, "stationplays.js:45 oil"},
{(const void*)w1702, "stationmoon.js:31 function"},
{(const void*)w1718, "stationmoon.js:35 function"},
{(const void*)w1965, "roadpaint.js:50 function"},
{(const void*)w1996, "roadpaint.js:73 function"},
{(const void*)f2070, "lightview.js:9 mist"},
{(const void*)f2077, "lightview.js:36 dazzle"},
{(const void*)w2291, "roadview.js:687 function"},
{(const void*)f2308, "roadview.js:717 street9"},
{(const void*)f2352, "roadview.js:810 side7"},
{(const void*)w2392, "roadview.js:215 keep"},
{(const void*)w2517, "alpsvillage.js:35 function"},
{(const void*)w2554, "nevadaview.js:77 function"},
{(const void*)w2612, "nevadaland.js:46 function"},
{(const void*)w2631, "nevadaland.js:69 function"},
{(const void*)f2679, "nevadaland.js:169 r"},
{(const void*)f2708, "nevadacity.js:125 corner"},
{(const void*)f2725, "nevadacity.js:154 r"}, {(const void*)w2725, "nevadacity.js:154 r"},
{(const void*)f2809, "africaview.js:143 grav"},
{(const void*)f2853, "asiaview.js:89 hi"},
{(const void*)w2880, "asiaview.js:129 function"},
{(const void*)w2882, "asiaview.js:135 function"},
{(const void*)f2923, "asiaview.js:393 at15"},
{(const void*)w2953, "asiaplaces.js:72 function"},
{(const void*)f2968, "asiaplaces.js:111 windows3"},
{(const void*)f3037, "asiabazaar.js:44 r"},
{(const void*)f3079, "floridaview.js:321 tar2"}, {(const void*)w3079, "floridaview.js:321 tar2"},
{(const void*)w3180, "moontown.js:139 function"},
{(const void*)f3197, "mooncity.js:31 one9"},
{(const void*)w3250, "mooncity.js:108 function"},
{(const void*)f3295, "mooncity.js:142 belt"},
{(const void*)f3365, "mooncity.js:231 one9"},
{(const void*)w3378, "mooncity.js:247 span"},
{(const void*)f3472, "dreamview.js:21 pet"},
{(const void*)w3595, "japantokyo.js:97 function"},
{(const void*)w3664, "japantokyo.js:204 function"},
{(const void*)w3876, "gorge.js:74 function"},
{(const void*)f3891, "bridges.js:16 e"},
{(const void*)f3921, "earth.js:41 one9"},
{(const void*)w3970, "earth.js:84 function"},
{(const void*)w4024, "roofs.js:123 function"},
{(const void*)f4118, "fans.js:32 limb6"},
{(const void*)f4209, "canyon.js:12 a2"},
{(const void*)f4252, "stop.js:84 parkedAt"},
{(const void*)w4263, "form3.js:24 function"},
{(const void*)w4304, "form3.js:102 function"},
{(const void*)f4421, "houses.js:21 at15"},
{(const void*)f4546, "meet.js:77 board7"}, {(const void*)w4546, "meet.js:77 board7"},
{(const void*)w4671, "skin.js:15 function"},
{(const void*)w4783, "solid.js:66 function"},
{(const void*)w4940, "traffic.js:349 function"},
{(const void*)w4953, "traffic.js:518 function"},
{(const void*)f4967, "eight.js:6 d"},
{(const void*)f5052, "fork.js:14 col"},
{(const void*)w5080, "crash.js:131 function"},
{(const void*)w5091, "crash.js:143 function"},
{(const void*)w5165, "builder.js:23 function"},
{(const void*)f5178, "builder.js:63 over23"},
{(const void*)f5300, "story.js:572 bark2"}, {(const void*)w5300, "story.js:572 bark2"},
{(const void*)f5398, "career.js:417 weekStart"},
{(const void*)w5403, "career.js:423 function"},
{(const void*)f5438, "career.js:688 eventsNow"},
{(const void*)f5494, "career.js:825 close"},
{(const void*)w5495, "career.js:834 function"},
{(const void*)w5516, "career.js:876 function"},
{(const void*)w5522, "career.js:886 function"},
{(const void*)f5550, "career.js:924 row7"}, {(const void*)w5550, "career.js:924 row7"},
{(const void*)w5642, "shoprudy.js:41 function"},
{(const void*)f5656, "shopcar.js:46 geo"},
{(const void*)w5707, "shopunder.js:39 function"},
{(const void*)w5775, "shopollie.js:132 function"},
{(const void*)w5776, "shopollie.js:132 function"},
{(const void*)f5854, "shophome.js:53 sh3"}, {(const void*)w5854, "shophome.js:53 sh3"},
{(const void*)w5905, "shophome.js:111 function"},
{(const void*)w5907, "shophome.js:115 function"},
{(const void*)f6098, "shoppaint.js:29 garage"},
{(const void*)w6133, "shopacts.js:39 function"},
{(const void*)w6489, "units.js:18 v"},
{(const void*)w6659, "draw.js:344 set"},
{(const void*)w6672, "draw.js:361 function"},
{(const void*)f6685, "dials2.js:12 topOf2"},
{(const void*)w6823, "dials2.js:358 back"},
{(const void*)w6894, "dials.js:66 function"},
{(const void*)w7000, "dials.js:256 back"},
{(const void*)w7021, "dials.js:307 major"},
{(const void*)w7118, "dials.js:445 cell"},
{(const void*)w7136, "dials.js:464 function"},
{(const void*)w7166, "dials.js:572 spoken"},
{(const void*)w7178, "dials.js:602 lights"},
{(const void*)w7332, "report.js:17 function"},
{(const void*)w7371, "ready.js:12 function"},
{(const void*)f7386, "ready.js:36 r"},
{(const void*)w7450, "shelter.js:17 noon"},
{(const void*)w7461, "peoples.js:13 pumpsOf"},
{(const void*)w7569, "form.js:42 stroke"},
{(const void*)w7571, "form.js:42 clip"},
{(const void*)w7624, "germanyview.js:23 longRoof"},
{(const void*)f7856, "germanystation.js:96 at15"},
{(const void*)f7893, "alpsview.js:60 soil"},
{(const void*)w7918, "alpsview.js:84 waterfall"},
{(const void*)f8123, "germanyland.js:70 on13"}, {(const void*)w8123, "germanyland.js:70 on13"},
{(const void*)w8190, "germanylittles.js:12 inside3"},
{(const void*)w8197, "germanylittles.js:28 quayanglers"},
{(const void*)w8270, "europe.js:62 species"},
{(const void*)w8281, "road.js:228 snowAt"},
{(const void*)w8428, "carart.js:1319 archOf"},
{(const void*)w8452, "carart.js:1336 function"},
{(const void*)w8579, "roadfast.js:62 function"},
{(const void*)w8707, "roadhand.js:35 word"},
{(const void*)w8768, "traffic.js:27 function"},
{(const void*)w8782, "traffic.js:54 look"},
{(const void*)w8839, "figure.js:10 stand"},
{(const void*)w8877, "figure.js:50 lie"},
{(const void*)w8892, "figure.js:65 harp"},
{(const void*)w8993, "wildkin.js:8 trace2"},
{(const void*)w9061, "roadside.js:79 track"},
{(const void*)w9287, "stationlocal.js:35 picnic"},
{(const void*)g9364, "stationplays.js:99 function"}, {(const void*)w9364, "stationplays.js:99 function"},
{(const void*)g9368, "stationplays.js:103 function"}, {(const void*)w9368, "stationplays.js:103 function"},
{(const void*)w9422, "stationmoon.js:7 function"},
{(const void*)w9439, "stationlife.js:46 moved"},
{(const void*)g9445, "stationlife.js:55 home"}, {(const void*)w9445, "stationlife.js:55 home"},
{(const void*)w9540, "stationlife.js:177 function"},
{(const void*)w9709, "roadherd.js:29 step"},
{(const void*)w9774, "shopthings.js:1 jacket"},
{(const void*)f9859, "roadage.js:103 on13"}, {(const void*)w9859, "roadage.js:103 on13"},
{(const void*)w9893, "roadage.js:159 function"},
{(const void*)w9984, "clouds.js:85 function"},
{(const void*)w10015, "weather.js:64 function"},
{(const void*)w10112, "wild.js:91 function"},
{(const void*)w10128, "wild.js:128 beat"},
{(const void*)w10131, "wild.js:134 shelter"},
{(const void*)w10235, "shopthings.js:33 function"},
{(const void*)w10236, "shopthings.js:34 t"},
{(const void*)w10277, "shopthings.js:106 pizza"},
{(const void*)w10314, "shopthings.js:137 drainer"},
{(const void*)w10318, "shopthings.js:140 brick"},
{(const void*)w10452, "light.js:160 step"},
{(const void*)w10538, "roadview.js:164 function"},
{(const void*)w10600, "alpssights.js:89 liftstation"},
{(const void*)w10658, "alpsvillage.js:72 apres"},
{(const void*)w10669, "alpsland.js:5 swisslake"},
{(const void*)w10683, "alpsland.js:22 function"},
{(const void*)w10706, "alpsland.js:44 has"},
{(const void*)w10968, "nevadaview.js:285 verse"},
{(const void*)w10969, "nevadaview.js:286 hitch"},
{(const void*)w11143, "nevadasights.js:22 function"},
{(const void*)w11193, "nevadasights.js:79 function"},
{(const void*)w11197, "nevadasights.js:81 function"},
{(const void*)w11231, "nevadasights.js:125 runwayjets"},
{(const void*)w11279, "nevadalittles.js:12 snowy6"},
{(const void*)w11290, "nevadalittles.js:21 table5"},
{(const void*)w11427, "nevadacity.js:6 atRoad"},
{(const void*)w11489, "nevadacity.js:146 function"},
{(const void*)w11504, "nevada.js:52 species"},
{(const void*)w11631, "africalittles.js:48 leopard"},
{(const void*)w11659, "africalittles.js:69 hens"},
{(const void*)w11693, "africaview.js:7 wide2"},
{(const void*)w11790, "stalls.js:8 bank3"},
{(const void*)f11797, "stalls.js:16 lift6"},
{(const void*)w11804, "stalls.js:18 function"},
{(const void*)w11934, "asiaview.js:57 function"},
{(const void*)w11979, "asiaview.js:222 temple"},
{(const void*)w12193, "africaplaces.js:7 P02"},
{(const void*)w12289, "africaplaces.js:200 faded"},
{(const void*)w12433, "asiabazaar.js:54 stalls"},
{(const void*)w12507, "asia.js:151 function"},
{(const void*)w12518, "floridaview.js:14 park"},
{(const void*)w12639, "floridaview.js:242 shower"},
{(const void*)w12650, "floridaview.js:252 tarpon"},
{(const void*)w12663, "floridaview.js:266 turtlelog"},
{(const void*)w12777, "floridaplaces.js:188 barnrow"},
{(const void*)w12871, "floridaplaces.js:280 garrison"},
{(const void*)f12889, "floridacity.js:7 park4"},
{(const void*)w12917, "floridacity.js:57 day14"},
{(const void*)w12958, "florida.js:76 function"},
{(const void*)w13000, "moonlock.js:28 function"},
{(const void*)f13067, "moonstamp.js:68 r"},
{(const void*)w13219, "mooncity.js:127 still5"},
{(const void*)w13260, "moonlockview.js:9 function"},
{(const void*)w13310, "moonsights.js:5 standing"},
{(const void*)f13412, "dreamview.js:122 L_"},
{(const void*)w13505, "japankit.js:71 function"},
{(const void*)w13703, "japanplaces.js:83 gassho"},
{(const void*)w13811, "japanlittles.js:110 drummers"},
{(const void*)w13842, "japanlittles.js:143 steamvent"},
{(const void*)w13920, "japan.js:86 species"},
{(const void*)w13931, "track.js:10 true"},
{(const void*)w13998, "stamps.js:75 function"},
{(const void*)w14022, "bridges.js:8 function"},
{(const void*)w14184, "sites.js:19 constructor"},
{(const void*)w14276, "sites.js:141 tyres"},
{(const void*)w14408, "close.js:22 make"},
{(const void*)w14417, "close.js:38 function"},
{(const void*)w14463, "moon.js:62 q2"},
{(const void*)w14468, "moon.js:67 field"},
{(const void*)f14541, "moon.js:130 V5"},
{(const void*)f14549, "moon.js:131 rib"},
{(const void*)w14711, "form3.js:47 make4"},
{(const void*)w14724, "form3.js:97 data"},
{(const void*)w14749, "meet.js:1 LANE"},
{(const void*)w14801, "loose.js:64 fly"},
{(const void*)w14828, "skyline.js:5 japan"},
{(const void*)f14946, "scene.js:180 inBri"},
{(const void*)f14982, "scene.js:201 W9"},
{(const void*)f15003, "scene.js:221 o"},
{(const void*)w15101, "scene.js:330 things"},
{(const void*)w15133, "scene.js:362 function"},
{(const void*)w15134, "scene.js:362 function"},
{(const void*)w15146, "scene.js:381 along"},
{(const void*)w15193, "scene.js:454 place"},
{(const void*)w15390, "traffic.js:248 back"},
{(const void*)w15641, "traffic.js:664 function"},
{(const void*)w15705, "eight.js:378 function"},
{(const void*)f15760, "young.js:22 m3"},
{(const void*)w15810, "young.js:440 function"},
{(const void*)w15964, "icons.js:318 rear"},
{(const void*)w15997, "icons.js:705 dash"},
{(const void*)w16027, "cars3.js:145 dash"},
{(const void*)w16107, "groupc.js:3 screws"},
{(const void*)w16438, "gl.js:64 THROW"},
{(const void*)w16460, "marks.js:9 feet2"},
{(const void*)w16543, "view.js:13 behind_"},
{(const void*)w16545, "view.js:18 snowy"},
{(const void*)f16582, "view.js:74 twice"},
{(const void*)f16601, "view.js:92 one9"},
{(const void*)w16946, "scene.js:291 pick"},
{(const void*)w16954, "scene.js:344 burns"},
{(const void*)w17038, "scene.js:630 climbs"},
{(const void*)w17068, "crash.js:40 pace"},
{(const void*)w17149, "strip.js:19 three"},
{(const void*)w17200, "order.js:4 function"},
{(const void*)w17257, "garage.js:44 open"},
{(const void*)w17329, "crowd.js:140 function"},
{(const void*)w17351, "crowd.js:217 function"},
{(const void*)w17399, "crowd.js:287 fade"},
{(const void*)w17426, "surroundlife.js:22 function"},
{(const void*)w17539, "surroundlife.js:141 function"},
{(const void*)w17597, "surroundlife.js:199 function"},
{(const void*)w17683, "surround.js:81 function"},
{(const void*)w17718, "surround.js:118 function"},
{(const void*)w17758, "surround.js:160 function"},
{(const void*)w17798, "surround.js:194 spl"},
{(const void*)w17935, "station.js:158 ctxOk"},
{(const void*)w17957, "station.js:210 wide"},
{(const void*)w18001, "announcer.js:23 recall"},
{(const void*)w18054, "announcer.js:79 function"},
{(const void*)w18080, "announcer.js:102 play"},
{(const void*)w18082, "announcer.js:103 function"},
{(const void*)w18162, "stage.js:122 function"},
{(const void*)w18311, "roaddock.js:11 clamp24"},
{(const void*)w18345, "roadaid.js:81 constructor"},
{(const void*)w18366, "tour.js:32 save"},
{(const void*)w18447, "tour.js:204 function"},
{(const void*)w18493, "tilt.js:17 step"},
{(const void*)w18530, "hello.js:35 function"},
{(const void*)w18603, "rumble.js:4 clamp30"},
{(const void*)w18658, "story.js:86 only"},
{(const void*)w18684, "story.js:128 lines"},
{(const void*)w18743, "story.js:245 ask"},
{(const void*)w18828, "story.js:376 with"},
{(const void*)w18834, "story.js:386 log"},
{(const void*)w18851, "story.js:419 lines"},
{(const void*)w18977, "career.js:213 newPrice"},
{(const void*)w18986, "career.js:237 shortK"},
{(const void*)w19164, "career.js:503 ok"},
{(const void*)w19262, "career.js:631 buyback"},
{(const void*)w19284, "career.js:647 net3"},
{(const void*)w19318, "career.js:824 roundPay"},
{(const void*)w19360, "career.js:966 function"},
{(const void*)w19361, "career.js:966 function"},
{(const void*)w19636, "shopcar.js:33 function"},
{(const void*)w19661, "shopmarta.js:38 function"},
{(const void*)w19710, "shopollie.js:1 covered"},
{(const void*)w19785, "shopollie.js:100 function"},
{(const void*)w19881, "shopollie.js:186 function"},
{(const void*)w19960, "shopdrive.js:63 function"},
{(const void*)w20137, "shopshed.js:52 function"},
{(const void*)w20199, "shopshed.js:109 at"},
{(const void*)w20223, "shopshed.js:158 standing3"},
{(const void*)w20269, "shopacts.js:169 view"},
{(const void*)w20325, "shoplife.js:28 function"},
{(const void*)w20335, "shoplife.js:32 function"},
{(const void*)w20356, "shoplife.js:38 function"},
{(const void*)w20400, "shoplife.js:55 function"},
{(const void*)w20437, "shopvoice.js:68 function"},
{(const void*)w20517, "shop.js:48 function"},
{(const void*)w20565, "shop.js:92 function"},
{(const void*)w20601, "shopview.js:18 save"},
{(const void*)w20632, "shopview.js:43 swap"},
{(const void*)w20728, "shopfilm.js:21 show"},
{(const void*)w20825, "firstplaces.js:118 live"},
{(const void*)w20882, "firstevening.js:53 sleep"},
{(const void*)w20940, "firstevening.js:169 function"},
{(const void*)w21073, "lastweek.js:77 function"},
{(const void*)w21085, "weekcard.js:24 function"},
{(const void*)w21306, "weekcard.js:206 bake"},
{(const void*)w21343, "storyart.js:37 bunting"},
{(const void*)w21475, "storyart.js:123 over"},
{(const void*)w21508, "storyart.js:137 there"},
{(const void*)w21536, "storyart.js:157 pit2"},
{(const void*)w21549, "storyart.js:166 function"},
{(const void*)w21573, "storyart.js:180 sitdown"},
{(const void*)w21613, "storyart.js:194 function"},
{(const void*)w21637, "storyart.js:202 function"},
{(const void*)w21699, "storyart.js:223 function"},
{(const void*)w21710, "storyart.js:228 function"},
{(const void*)w21758, "storyview.js:39 hang"},
{(const void*)w21785, "careerview.js:12 function"},
{(const void*)w21803, "careerview.js:71 after"},
{(const void*)w21867, "careerview.js:159 steps_"},
{(const void*)w21926, "careerview.js:217 function"},
{(const void*)w21949, "careerview.js:248 function"},
{(const void*)w22009, "main.js:33 function"},
{(const void*)w22067, "main.js:211 over22"},
{(const void*)w22070, "main.js:219 nosNow"},
{(const void*)w22099, "main.js:261 hand6"},
{(const void*)w22206, "main.js:342 showName"},
{(const void*)w22237, "main.js:374 function"},
{(const void*)w22380, "main.js:489 function"},
{(const void*)w22432, "main.js:529 talk"},
{(const void*)w22438, "main.js:537 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
