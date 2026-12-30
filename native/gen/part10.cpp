#include "game.hpp"
// function 10042
Value w94(const Call& c) { Globals& G = *now_; (void)c;   const double r_7629 = num(c.fn->held_()[0]); Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_7609 = num(c.fn->held_()[2]); const Value wood4_7603 = c.fn->held_()[3]; const Value out10_7598 = c.fn->held_()[4]; const double s2_7596 = num(c.fn->held_()[5]); const Value leafy_7602 = c.fn->held_()[6];  Value l_7664 = c[0]; Value n3_7665 = c[1]; 
double left_7666 = 0.0;
{ double e_7667 = 0.0; double j_7668 = (num(lengthOf(l_7664, SITE(664))) - 1.0);
for (; ({ double t932 = e_7667; less(Value(t932), lengthOf(l_7664, SITE(665)), 0); }); (void)(j_7668 = ({ const double t930 = e_7667; e_7667 = (t930 + 1.0); t930; }))) {
{
Value p_7669 = element(l_7664, j_7668); Value q2_7670 = element(l_7664, e_7667); double d_7671 = ({ const double t936 = ({ double t935 = ({ Value t933 = element(q2_7670, 0.0); (num(t933) - num(element(p_7669, 0.0))); }); Jhypot(t935, ({ Value t934 = element(q2_7670, 1.0); (num(t934) - num(element(p_7669, 1.0))); })); }); truthy(t936) ? t936 : 0.000001; });
double u_7672 = left_7666;
{ for (; (u_7672 < d_7671); ) {
{
Value x_7673 = ({ const Value t938[] = {element(p_7669, 0.0), element(q2_7670, 0.0), Value((u_7672 / d_7671))}; call(G.mix3_221, undefined, t938, uint32_t(3)); }); Value y_7674 = ({ const Value t939[] = {element(p_7669, 1.0), element(q2_7670, 1.0), Value((u_7672 / d_7671))}; call(G.mix3_221, undefined, t939, uint32_t(3)); }); double k_7675 = ({ double t941 = ({ double t940 = (num(n3_7665) * 97.0); (t940 + (e_7667 * 13.0)); }); (t941 + double(i32(((u_7672 / r_7629) * 5.0)) | i32(0.0))); }); double z_7676 = (r_7629 * (0.1 + (0.15 * num(f91(Value(k_7675), 31.0, s2_7596))))); double w_7677 = (r_7629 * (0.26 + (0.22 * num(f91(Value(k_7675), 32.0, s2_7596)))));
(void)(u_7672 = ({ double t942 = u_7672; (t942 + (w_7677 * (1.3 + (1.6 * num(f91(Value(k_7675), 33.0, s2_7596)))))); }));
if (less(y_7674, add(y02_7606->v, Value((0.06 * H6_7609))), 0)) {
continue;
}
double ax2_7678 = (({ Value t943 = element(q2_7670, 0.0); (num(t943) - num(element(p_7669, 0.0))); }) / d_7671); double ay2_7679 = (({ Value t944 = element(q2_7670, 1.0); (num(t944) - num(element(p_7669, 1.0))); }) / d_7671);
Box* nx_7680 = box(Value(ay2_7679)); Box* ny_7681 = box(Value((-ax2_7678)));
if (truthy(({ Value t945 = add(x_7673, Value((num(nx_7680->v) * 0.02))); f89(t945, add(y_7674, Value((num(ny_7681->v) * 0.02))), y02_7606, leafy_7602); }))) {
{
(void)(nx_7680->v = Value((-num(nx_7680->v))));
(void)(ny_7681->v = Value((-num(ny_7681->v))));
if (truthy(({ Value t946 = add(x_7673, Value((num(nx_7680->v) * 0.02))); f89(t946, add(y_7674, Value((num(ny_7681->v) * 0.02))), y02_7606, leafy_7602); }))) {
continue;
}
}
}
if (truthy(({ const Value t947 = wood4_7603; ({ const Value t948[] = {Value(function(w95, "", 1, {x_7673, Value(reinterpret_cast<uint64_t>(nx_7680), 0), y_7674, Value(reinterpret_cast<uint64_t>(ny_7681), 0)}, 2))}; invoke(t947, NM(55), SITE(666), t948, uint32_t(1)); }); }))) {
continue;
}
double t_7682 = ((num(f91(Value(k_7675), 30.0, s2_7596)) - 0.5) * 0.8);
(void)({ const Value t949 = get(out10_7598, NM(206), SITE(667)); ({ const Value t950[] = {listed({f96((-1.0), (-0.6), x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96(((-0.6) + (t_7682 * 0.3)), 0.8, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96((0.0 + (t_7682 * 0.4)), 0.72, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96((0.5 + (t_7682 * 0.4)), 0.95, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96(1.0, (-0.6), x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681)})}; invoke(t949, NM(2), SITE(668), t950, uint32_t(1)); }); });
}
} }
(void)(left_7666 = (u_7672 - d_7671));
}
} }
return undefined;
}
// lines 10425
Value w134(const Call& c) { (void)c;   const Value ink_7924 = c.fn->held_()[0]; const double w0_7928 = num(c.fn->held_()[1]); const Value c2_7915 = c.fn->held_()[2]; const Value X_7926 = c.fn->held_()[3]; const Value Y_7927 = c.fn->held_()[4]; const Value col_7931 = c.fn->held_()[5]; const Value x_7922 = c.fn->held_()[6]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7920 = num(c.fn->held_()[8]); const Value dir_7921 = c.fn->held_()[9]; const double y_7923 = num(c.fn->held_()[10]); const Value mat5_7925 = c.fn->held_()[11];  Value l_7950 = c[0]; Value t1206 = c[1]; if (t1206.undef()) t1206 = ink_7924; Value q2_7951 = t1206; Value t1207 = c[2]; if (t1207.undef()) t1207 = Value(w0_7928); Value w_7952 = t1207; 
(void)({ const Value t1208 = c2_7915; invoke(t1208, NM(159), SITE(807), nullptr, uint32_t(0)); });
for (Walk t1209(l_7950); t1209.next();) { Value p_7953 = t1209.now();
{ double i_7954 = 0.0;
for (; ({ double t1211 = i_7954; less(Value(t1211), lengthOf(p_7953, SITE(808)), 0); }); (i_7954 = (i_7954 + 1.0))) {
(void)({ const Value t1212 = c2_7915; const Value t1213 = element(t1212, (truthy(i_7954) ? TX(102) : TX(103))); ({ const Value t1214[] = {f127(element(element(p_7953, i_7954), 0.0), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(element(element(p_7953, i_7954), 1.0), y_7923, m3_7920))}; call(t1213, t1212, t1214, uint32_t(2)); }); });
} }
}
(void)({ const Value t1215 = f129(q2_7951, mat5_7925); set(c2_7915, NM(158), t1215, SITE(809)); t1215; });
(void)({ const Value t1216 = w_7952; set(c2_7915, NM(162), t1216, SITE(810)); t1216; });
(void)({ const Value t1217 = c2_7915; invoke(t1217, NM(163), SITE(811), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 10544
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value css12_7916 = c.fn->held_()[1]; const Value c2_7915 = c.fn->held_()[2]; const Value X_7926 = c.fn->held_()[3]; const Value Y_7927 = c.fn->held_()[4]; const Value x_7922 = c.fn->held_()[5]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7920 = num(c.fn->held_()[7]); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value a2_8055 = c[0]; Value b_8056 = c[1]; Value t1365 = c[2]; if (t1365.undef()) t1365 = Value(1.5); Value r_8057 = t1365; Value t1366 = c[3]; if (t1366.undef()) t1366 = G.WARM4_392; Value q2_8058 = t1366; Value t1367 = c[4]; if (t1367.undef()) t1367 = Value(0.9); Value al_8059 = t1367; Value t1368 = c[5]; if (t1368.undef()) t1368 = Value(0.4); Value p_8060 = t1368; 
double v_8061 = (num(({ const Value t1369 = L3_7918; ({ const Value t1370[] = {p_8060, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1369, NM(101), SITE(886), t1370, uint32_t(4)); }); })) * num(al_8059));
if ((v_8061 < 0.02)) {
return undefined;
}
(void)({ const Value t1372 = ({ const Value t1371[] = {q2_8058, Value(v_8061)}; call(css12_7916, undefined, t1371, uint32_t(2)); }); set(c2_7915, NM(25), t1372, SITE(887)); t1372; });
(void)({ const Value t1373 = c2_7915; ({ const Value t1374[] = {Value(({ Value t1375 = f127(a2_8055, x_7922, ox_7932, m3_7920, dir_7921); (num(t1375) - (num(r_8057) / 2.0)); })), Value(({ double t1376 = f128(b_8056, y_7923, m3_7920); (t1376 - (num(r_8057) / 2.0)); })), r_8057, r_8057}; invoke(t1373, NM(44), SITE(888), t1374, uint32_t(4)); }); });
return undefined;
}
// off3 11469
double f182(double i_8449, Value T4_8445, Value PX_8406, Value box10_8408, double pad3_8425, Value right_8409) { 
const Value t2235 = listOf(element(T4_8445, i_8449)); Value X_8450 = element(t2235, 0.0); Value n3_8451 = element(t2235, 1.0); Value q2_8452 = element(t2235, 2.0); Value a2_8453 = ({ const Value t2236[] = {X_8450, n3_8451}; call(PX_8406, undefined, t2236, uint32_t(2)); }); Value e_8454 = ({ const Value t2237[] = {X_8450, q2_8452}; call(PX_8406, undefined, t2237, uint32_t(2)); });
return ((Jmax(num(a2_8453), num(e_8454)) < (num(get(box10_8408, NM(7), SITE(1496))) - pad3_8425)) ? (-1.0) : (less(Value(Jmin(num(a2_8453), num(e_8454))), add(right_8409, Value(pad3_8425)), 1) ? 1.0 : 0.0));
}
// box10 15045
Value f261(double x_9119, double y_9120, Value u_9121, double v_9122, Value q2_9123, double up6_9124, Value P14_9090, Value a2_9091, Value b_9092, Value K_9089, Value L3_9098, double on13_9100) { 
if ((less(u_9121, Value(0.02), 1) && (v_9122 > 0.02))) {
(void)({ const Value t3686 = P14_9090; ({ const Value t3687[] = {add(a2_9091, Value(x_9119)), add(b_9092, Value(y_9120)), u_9121, Value(v_9122), f258(q2_9123, up6_9124, K_9089, L3_9098, on13_9100), Value(false)}; invoke(t3686, NM(82), SITE(2328), t3687, uint32_t(6)); }); });
}
return undefined;
}
// function 19187
Value w319(const Call& c) { (void)c;     Value o_9624 = c[0]; 
return get(o_9624, NM(436), SITE(3002));
}
// fuel 19270
Value w334(const Call& c) { (void)c;   const Value taken_9531 = c.fn->held_()[0]; const Value put6_9533 = c.fn->held_()[1]; const Value r_9490 = c.fn->held_()[2]; const Value c2_9488 = c.fn->held_()[3]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9530 = c.fn->held_()[5];  Value x2_9691 = c[0]; Value over21_9692 = c[1]; 
(void)({ const Value t4910 = taken_9531; ({ const Value t4911[] = {listed({Value((num(x2_9691) - 1100.0)), add(x2_9691, Value(350.0))})}; invoke(t4910, NM(2), SITE(3064), t4911, uint32_t(1)); }); });
(void)f323(TX(40), x2_9691, made(SHAPE(60), {f367(r_9490, get(c2_9488, NM(89), SITE(3065)), NAMES13_9425), TX(193), over21_9692, Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t4912 = r_9490; ({ const Value t4913[] = {Value((-0.05)), Value(0.05)}; invoke(t4912, NM(431), SITE(3066), t4913, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9488, items_9530);
return undefined;
}
// moved2 19048
Value f397(Value j_9884, Value key7_9885, Value before2_9886, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { 
Value c2_9887 = f396(j_9884, key7_9885, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424);
if (!truthy(c2_9887)) {
return null;
}
Value p_9888 = ({ const Value t5126 = before2_9886; ({ const Value t5127[] = {global(NM(501), SITE(3239))}; invoke(t5126, NM(52), SITE(3240), t5127, uint32_t(1)); }); }); Value ok2_9889 = Value(function(w398, "ok2", 1, {p_9888}, 2));
return (truthy(f398(c2_9887, p_9888)) ? c2_9887 : ({ const Value t5130 = ({ const Value t5128 = f393(j_9884, key7_9885, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5129[] = {ok2_9889}; invoke(t5128, NM(355), SITE(3241), t5129, uint32_t(1)); }); }); truthy(t5130) ? t5130 : null; }));
}
// sky2 19523
Value f421(Value s2_9974, Value t_9975, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value q2_9976 = ({ double t5257 = ({ double t5256 = (num(({ const Value t5252[] = {seed2_9420->v, Value(71.0), Value((({ double t5253 = (num(s2_9974) / 52000.0); (t5253 + (num(t_9975) * 0.21)); }) + 500.0))}; call(G.noise_225, undefined, t5252, uint32_t(3)); })) * 0.72); (t5256 + (num(({ const Value t5254[] = {seed2_9420->v, Value(72.0), Value((({ double t5255 = (num(s2_9974) / 17000.0); (t5255 - (num(t_9975) * 0.33)); }) + 900.0))}; call(G.noise_225, undefined, t5254, uint32_t(3)); })) * 0.28)); }); add(Value(t5257), f420(s2_9974, Value(function(w422, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9428), 0), t_9975}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); });
return made(SHAPE(67), {({ const Value t5258[] = {q2_9976, Value((-0.35)), Value(0.45)}; call(G.ease_223, undefined, t5258, uint32_t(3)); }), ({ const Value t5259[] = {q2_9976, Value(0.42), Value(0.72)}; call(G.ease_223, undefined, t5259, uint32_t(3)); }), ({ const Value t5260[] = {q2_9976, Value(0.36), Value(0.5)}; call(G.ease_223, undefined, t5260, uint32_t(3)); }), ({ double t5266 = ({ Value t5265 = ({ const Value t5261[] = {Value(({ Value t5264 = ({ const Value t5262[] = {seed2_9420->v, Value(73.0), Value(({ double t5263 = (num(s2_9974) / 38000.0); (t5263 + (num(t_9975) * 0.11)); }))}; call(G.noise_225, undefined, t5262, uint32_t(3)); }); (num(t5264) - (0.25 * num(q2_9976))); })), Value(0.25), Value(0.85)}; call(G.ease_223, undefined, t5261, uint32_t(3)); }); (num(t5265) * (1.0 - num(f420(s2_9974, Value(function(w423, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)))); }); add(Value(t5266), f420(s2_9974, Value(function(w424, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); })});
}
Value w421(const Call& c) { (void)c; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f421(c[0], c[1], seed2_9420, of3_9474, day0_9428, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); }
// function 19665
Value w453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10106 = c.fn->held_()[0];  Value i_10120 = c[0]; 
return Value(less(({ Value t5366 = get(i_10120, NM(77), SITE(3442)); add(t5366, get(G.FUEL_679, NM(519), SITE(3443))); }), a2_10106, 1));
}
// mirror3 19859
Value f459(Value c2_10185, Value k_10186, Value T4_10187, Value body3_10188, double w_10189, bool cab3_10190) { Globals& G = *now_; 
Value q2_10191 = (cab3_10190 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_702, k_10186));
if (!truthy(q2_10191)) {
return undefined;
}
const Value t5550 = listOf(q2_10191); Value x_10192 = element(t5550, 0.0); Value y_10193 = element(t5550, 1.0); Value t5551 = element(t5550, 2.0); if (t5551.undef()) t5551 = Value(0.0); Value big3_10194 = t5551;
(void)({ const Value t5553 = (truthy(big3_10194) ? ({ const Value t5552[] = {TX(232)}; call(T4_10187, undefined, t5552, uint32_t(1)); }) : body3_10188); set(c2_10185, NM(25), t5553, SITE(3558)); t5553; });
(void)({ const Value t5555 = ({ const Value t5554[] = {TX(233)}; call(T4_10187, undefined, t5554, uint32_t(1)); }); set(c2_10185, NM(158), t5555, SITE(3559)); t5555; });
(void)({ const double t5556 = (w_10189 * 0.8); set(c2_10185, NM(162), Value(t5556), SITE(3560)); t5556; });
(void)({ const Value t5557 = c2_10185; invoke(t5557, NM(159), SITE(3561), nullptr, uint32_t(0)); });
if (less(big3_10194, Value(1.0), 1)) {
{
(void)({ const Value t5558 = c2_10185; ({ const Value t5559[] = {Value((num(x_10192) - 0.04)), y_10193, Value(0.16), Value(0.5)}; invoke(t5558, NM(214), SITE(3562), t5559, uint32_t(4)); }); });
(void)({ const Value t5560 = c2_10185; ({ const Value t5561[] = {x_10192, add(y_10193, Value(0.56))}; invoke(t5560, NM(166), SITE(3563), t5561, uint32_t(2)); }); });
(void)({ const Value t5562 = c2_10185; ({ const Value t5563[] = {Value((num(x_10192) - 0.22)), add(y_10193, Value(0.6))}; invoke(t5562, NM(165), SITE(3564), t5563, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10194)) {
(void)({ const Value t5564 = c2_10185; ({ const Value t5565[] = {Value((num(x_10192) - 0.1)), y_10193, Value(0.17), Value(0.3)}; invoke(t5564, NM(214), SITE(3565), t5565, uint32_t(4)); }); });
} else {
(void)({ const Value t5566 = c2_10185; ({ const Value t5567[] = {Value((num(x_10192) - 0.02)), add(y_10193, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5566, NM(160), SITE(3566), t5567, uint32_t(7)); }); });
}
}
(void)({ const Value t5568 = c2_10185; invoke(t5568, NM(161), SITE(3567), nullptr, uint32_t(0)); });
(void)({ const Value t5569 = c2_10185; invoke(t5569, NM(163), SITE(3568), nullptr, uint32_t(0)); });
return undefined;
}
// at14 20004
Value f466(double e_10246, Value R3_10227, double turn5_10230) { Globals& G = *now_; 
return (truthy(get(R3_10227, NM(547), SITE(3736))) ? listed({({ Value t5795 = element(get(R3_10227, NM(547), SITE(3731)), 0.0); add(t5795, Value(({ Value t5794 = ({ const Value t5793[] = {Value((turn5_10230 + e_10246))}; call(G.cos_689, undefined, t5793, uint32_t(1)); }); (num(t5794) * num(element(get(R3_10227, NM(547), SITE(3732)), 2.0))); }))); }), ({ Value t5798 = element(get(R3_10227, NM(547), SITE(3733)), 1.0); add(t5798, Value(({ Value t5797 = ({ const Value t5796[] = {Value((turn5_10230 + e_10246))}; call(G.sin_688, undefined, t5796, uint32_t(1)); }); (num(t5797) * num(element(get(R3_10227, NM(547), SITE(3734)), 2.0))); }))); })}) : get(R3_10227, NM(188), SITE(3735)));
}
// dipped 24754
double f519(double a2_10749, double b_10750, double v_10751, Value gap3_10752) { Globals& G = *now_; if (missing(gap3_10752)) gap3_10752 = Value(0.55); 
if ((a2_10749 < 0.1)) {
return 0.0;
}
double c2_10753 = (b_10750 - (0.05 * a2_10749)); Value w_10754 = add(add(gap3_10752, Value(0.55)), Value((((c2_10753 > 0.0) ? 0.2 : 0.15) * a2_10749))); Value k_10755 = add(add(gap3_10752, Value(1.3)), Value((0.42 * a2_10749))); double e_10756 = ({ double t6985 = (0.76 * std::exp((((-c2_10753) * c2_10753) / (num(w_10754) * num(w_10754))))); (t6985 + (0.24 * std::exp((((-b_10750) * b_10750) / (num(k_10755) * num(k_10755)))))); }); double u_10757 = ((v_10751 + (0.01 * a2_10749)) - (0.1 * num(({ const Value t6986[] = {Value((b_10750 - (0.02 * a2_10749))), Value(0.0), Value((0.1 * a2_10749))}; call(G.clamp4_220, undefined, t6986, uint32_t(3)); }))));
return ({ double t6993 = ({ double t6991 = (e_10756 * ({ double t6989 = (0.64 * num(({ const Value t6987[] = {Value(a2_10749), Value(0.0), Value(2.2)}; call(G.ease_223, undefined, t6987, uint32_t(3)); }))); (t6989 + (0.36 * num(({ const Value t6988[] = {Value(a2_10749), Value(3.0), Value(15.0)}; call(G.ease_223, undefined, t6988, uint32_t(3)); })))); })); (t6991 * std::exp(((-Jmax(0.0, (a2_10749 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6990[] = {Value((b_10750 / a2_10749)), Value(0.0), Value(0.1)}; call(G.ease_223, undefined, t6990, uint32_t(3)); }))))))); }); (t6993 * (1.0 - num(({ const Value t6992[] = {Value(u_10757), Value((-0.03)), Value((0.12 + (0.012 * a2_10749)))}; call(G.ease_223, undefined, t6992, uint32_t(3)); })))); });
}
// jack 25812
Value w615(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8014 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.3)), Value(0.1)})}); f556(t8014, 0.03, ({ const Value t8013[] = {TX(402)}; call(tint4_10977, undefined, t8013, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// pad 25881
Value w634(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t8110 = (num(x_10985) - 0.02); double t8111 = (num(y_10986) - 0.06); f555(Value(t8110), Value(t8111), 0.24, 0.17, ({ const Value t8109[] = {TX(420)}; call(tint4_10977, undefined, t8109, uint32_t(1)); }), undefined, area5_10980); });
(void)({ double t8113 = (num(y_10986) - 0.04); f555(x_10985, Value(t8113), 0.2, 0.13, ({ const Value t8112[] = {TX(421)}; call(tint4_10977, undefined, t8112, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// tyre 25937
Value w648(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
(void)({ const Value t8183[] = {add(x_10985, Value(0.06)), Value((num(y_10986) - 0.1)), Value(0.31), ({ const Value t8184[] = {TX(436)}; call(tint4_10977, undefined, t8184, uint32_t(1)); })}; call(disc_10981, undefined, t8183, uint32_t(4)); });
(void)({ const Value t8185[] = {add(x_10985, Value(0.06)), Value((num(y_10986) - 0.1)), Value(0.16), ({ const Value t8186[] = {TX(81)}; call(tint4_10977, undefined, t8186, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8185, uint32_t(5)); });
return undefined;
}
// function 30877
Value w844(const Call& c) { (void)c;   const Value c2_12566 = c.fn->held_()[0];   
return ({ const Value t13222 = c2_12566; invoke(t13222, NM(161), SITE(8510), nullptr, uint32_t(0)); });
}
// function 30983
Value w868(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value r_12634 = c.fn->held_()[2];  Value B12_12684 = c[0]; 
return f892(K_12620, B12_12684, P14_12633, r_12634);
}
// function 31530
Value w910(const Call& c) { (void)c;   const Value S37_12883 = c.fn->held_()[0];  Value a2_12886 = c[0]; Value i_12887 = c[1]; 
return ({ const Value t14165 = a2_12886; ({ const Value t14166[] = {Value(({ Value t14167 = get(S37_12883, NM(7), SITE(8992)); (num(t14167) - (num(i_12887) * 0.9)); })), get(S37_12883, NM(108), SITE(8993)), made(SHAPE(181), {Value(1.7)})}; invoke(t14165, NM(918), SITE(8994), t14166, uint32_t(3)); }); });
}
// function 31650
Value w934(const Call& c) { (void)c;   const Value S37_12932 = c.fn->held_()[0];  Value a2_12939 = c[0]; 
return ({ const Value t14440 = a2_12939; ({ const Value t14441[] = {TX(789), ({ const Value t14442 = S37_12932; ({ const Value t14443[] = {Value(6.0), Value(11.0)}; invoke(t14442, NM(115), SITE(9179), t14443, uint32_t(2)); }); })}; invoke(t14440, NM(922), SITE(9180), t14441, uint32_t(2)); }); });
}
// function 31814
Value w968(const Call& c) { (void)c;     Value b_13004 = c[0]; 
return Value(({ const double t14807 = (-1.0); set(b_13004, NM(114), Value(t14807), SITE(9420)); t14807; }));
}
// function 32075
Value w1005(const Call& c) { (void)c;     Value a2_13081 = c[0]; 
return ({ const Value t15341 = TX(832); set(a2_13081, NM(57), t15341, SITE(9801)); t15341; });
}
// function 32489
Value w1081(const Call& c) { (void)c;   const Value S37_13235 = c.fn->held_()[0]; const Value KIMONO_12849 = c.fn->held_()[1];  Value i_13237 = c[0]; 
return ({ const Value t16301 = S37_13235; ({ const Value t16302[] = {({ const Value t16303 = S37_13235; ({ const Value t16304[] = {TX(886), made(SHAPE(211), {element(KIMONO_12849, Jmod(num(({ double t16307 = (num(i_13237) * 2.0); add(Value(t16307), ({ const Value t16305 = S37_13235; ({ const Value t16306[] = {Value(0.0), Value(1.0)}; invoke(t16305, NM(919), SITE(10453), t16306, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12849, Jmod(num(({ double t16310 = (num(i_13237) * 2.0); add(Value(t16310), ({ const Value t16308 = S37_13235; ({ const Value t16309[] = {Value(0.0), Value(1.0)}; invoke(t16308, NM(919), SITE(10454), t16309, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16303, NM(909), SITE(10455), t16304, uint32_t(2)); }); }), TX(12)}; invoke(t16301, NM(920), SITE(10456), t16302, uint32_t(2)); }); });
}
// function 32678
Value w1111(const Call& c) { (void)c;     Value S38_13299 = c[0]; Value i_13300 = c[1]; 
return (truthy(i_13300) ? TX(672) : TX(886));
}
// function 32958
Value w1139(const Call& c) { (void)c;     Value a2_13377 = c[0]; 
(void)({ const Value t17370 = TX(470); set(a2_13377, NM(113), t17370, SITE(11138)); t17370; });
(void)({ const Value t17371 = TX(470); set(a2_13377, NM(458), t17371, SITE(11139)); t17371; });
return undefined;
}
// function 33736
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13559 = c.fn->held_()[0]; const Value v_13555 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18943 = a2_13559; ({ const Value t18944[] = {get(v_13555, NM(7), SITE(12270)), get(v_13555, NM(84), SITE(12271)), made(SHAPE(191), {Value(true)})}; invoke(t18943, NM(918), SITE(12272), t18944, uint32_t(3)); }); })});
(void)({ const bool t18945 = true; set(a2_13559, NM(928), Value(t18945), SITE(12273)); t18945; });
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34181
Value w1284(const Call& c) { (void)c;     Value a2_13707 = c[0]; 
return ({ const Value t19821 = a2_13707; ({ const Value t19822[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t19821, NM(924), SITE(12797), t19822, uint32_t(2)); }); });
}
// function 34867
Value w1357(const Call& c) { (void)c;     Value a2_13942 = c[0]; 
return ({ const Value t21339 = a2_13942; ({ const Value t21340[] = {Value((-1.0)), made(SHAPE(181), {Value(1.2)})}; invoke(t21339, NM(924), SITE(13777), t21340, uint32_t(2)); }); });
}
// function 36641
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14202 = c[0]; 
Value g_14203 = ({ const Value t22927 = S37_14202; ({ const Value t22928[] = {TX(671), TX(12)}; invoke(t22927, NM(920), SITE(14827), t22928, uint32_t(2)); }); }); Value l_14204 = ({ const Value t22929[] = {S37_14202, listed({TX(672), TX(886), TX(39), TX(718), TX(912)}), Value(4.0)}; call(G.group4_1136, undefined, t22929, uint32_t(3)); });
(void)({ const Value t22930 = TX(934); set(g_14203, NM(57), t22930, SITE(14828)); t22930; });
(void)({ const Value t22931 = l_14204; ({ const Value t22932[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t22931, NM(21), SITE(14829), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = S37_14202; ({ Arr* t22934 = array(2); t22934->push(({ const Value t22935 = g_14203; ({ const Value t22936[] = {add(get(S37_14202, NM(7), SITE(14830)), Value(2.4)), get(S37_14202, NM(108), SITE(14831))}; invoke(t22935, NM(918), SITE(14832), t22936, uint32_t(2)); }); })); spread(t22934, ({ const Value t22937 = l_14204; ({ const Value t22938[] = {Value(function(w1440, "", 2, {S37_14202}, 2))}; invoke(t22937, NM(16), SITE(14833), t22938, uint32_t(1)); }); })); const Value t22934r = invoke(t22933, NM(270), SITE(14834), t22934->a, uint32_t(t22934->n)); keep(t22934); t22934r; }); })});
(void)({ const double t22939 = (-1.0); set(g_14203, NM(114), Value(t22939), SITE(14835)); t22939; });
(void)(co_await Each{({ const Value t22940 = S37_14202; ({ Arr* t22941 = array(2); t22941->push(({ const Value t22942 = g_14203; ({ const Value t22943[] = {TX(790), Value(3.0)}; invoke(t22942, NM(922), SITE(14836), t22943, uint32_t(2)); }); })); spread(t22941, ({ const Value t22944 = l_14204; ({ const Value t22945[] = {Value(function(w1441, "", 1, {}, 2))}; invoke(t22944, NM(16), SITE(14837), t22945, uint32_t(1)); }); })); const Value t22941r = invoke(t22940, NM(270), SITE(14838), t22941->a, uint32_t(t22941->n)); keep(t22941); t22941r; }); })});
(void)(co_await Each{({ const Value t22946 = S37_14202; ({ Arr* t22947 = array(2); t22947->push(({ const Value t22948 = g_14203; ({ const Value t22949[] = {TX(58), Value(7.0)}; invoke(t22948, NM(922), SITE(14839), t22949, uint32_t(2)); }); })); spread(t22947, ({ const Value t22950 = l_14204; ({ const Value t22951[] = {Value(function(w1442, "", 2, {}, 2))}; invoke(t22950, NM(16), SITE(14840), t22951, uint32_t(1)); }); })); const Value t22947r = invoke(t22946, NM(270), SITE(14841), t22947->a, uint32_t(t22947->n)); keep(t22947); t22947r; }); })});
(void)(co_await Each{({ const Value t22952 = S37_14202; ({ Arr* t22953 = array(2); t22953->push(({ const Value t22954 = g_14203; ({ const Value t22955[] = {TX(470), Value(3.0)}; invoke(t22954, NM(922), SITE(14842), t22955, uint32_t(2)); }); })); spread(t22953, ({ const Value t22956 = l_14204; ({ const Value t22957[] = {Value(function(w1443, "", 1, {S37_14202}, 2))}; invoke(t22956, NM(16), SITE(14843), t22957, uint32_t(1)); }); })); const Value t22953r = invoke(t22952, NM(270), SITE(14844), t22953->a, uint32_t(t22953->n)); keep(t22953); t22953r; }); })});
(void)(co_await Each{({ const Value t22958 = S37_14202; ({ Arr* t22959 = array(2); t22959->push(({ const Value t22960 = g_14203; ({ const Value t22961[] = {Value(1.0)}; invoke(t22960, NM(924), SITE(14845), t22961, uint32_t(1)); }); })); spread(t22959, ({ const Value t22962 = l_14204; ({ const Value t22963[] = {Value(function(w1444, "", 1, {}, 2))}; invoke(t22962, NM(16), SITE(14846), t22963, uint32_t(1)); }); })); const Value t22959r = invoke(t22958, NM(270), SITE(14847), t22959->a, uint32_t(t22959->n)); keep(t22959); t22959r; }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39553
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14489 = c.fn->held_()[0]; const Value C5_14498 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3];   
(void)({ const Value t23981 = c2_14489; invoke(t23981, NM(31), SITE(15721), nullptr, uint32_t(0)); });
(void)({ const Value t23982 = c2_14489; invoke(t23982, NM(159), SITE(15722), nullptr, uint32_t(0)); });
(void)({ const Value t23983 = get(C5_14498, NM(276), SITE(15723)); set(c2_14489, NM(158), t23983, SITE(15724)); t23983; });
double L3_14600 = ({ Value t23984 = get(q2_14495, NM(1001), SITE(15725)); (num(t23984) - num(element(get(q2_14495, NM(221), SITE(15726)), 1.0))); }); Value e_14601 = ({ const bool t23985 = less(get(o_14494, NM(761), SITE(15727)), Value(0.5), 1); !t23985 ? Value(t23985) : get(q2_14495, NM(344), SITE(15728)); }); const Value t23986 = listOf((truthy(e_14601) ? listed({Value(0.32), Value(((-num(element(get(q2_14495, NM(221), SITE(15729)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_14495, NM(344), SITE(15730))) ? 0.14 : 0.16)), Value((truthy(get(q2_14495, NM(344), SITE(15731))) ? (L3_14600 * 0.88) : (L3_14600 * 0.96)))}))); Value hx7_14602 = element(t23986, 0.0); Value hy2_14603 = element(t23986, 1.0);
(void)({ const Value t23987 = get(C5_14498, NM(276), SITE(15732)); set(c2_14489, NM(25), t23987, SITE(15733)); t23987; });
(void)({ const Value t23988 = c2_14489; ({ const Value t23989[] = {add(hx7_14602, Value(0.04)), hy2_14603, Value((truthy(get(q2_14495, NM(344), SITE(15734))) ? 0.07 : 0.1)), Value((truthy(get(q2_14495, NM(344), SITE(15735))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1194)}; invoke(t23988, NM(160), SITE(15736), t23989, uint32_t(7)); }); });
(void)({ const Value t23990 = c2_14489; invoke(t23990, NM(161), SITE(15737), nullptr, uint32_t(0)); });
(void)({ const Value t23991 = c2_14489; invoke(t23991, NM(159), SITE(15738), nullptr, uint32_t(0)); });
if (truthy(get(q2_14495, NM(344), SITE(15739)))) {
{
(void)({ const Value t23992 = c2_14489; ({ const Value t23993[] = {add(hx7_14602, Value(0.08)), add(hy2_14603, Value(0.03))}; invoke(t23992, NM(166), SITE(15740), t23993, uint32_t(2)); }); });
(void)({ const Value t23994 = c2_14489; ({ const Value t23995[] = {add(hx7_14602, Value(0.2)), Value((num(hy2_14603) - 0.06))}; invoke(t23994, NM(165), SITE(15741), t23995, uint32_t(2)); }); });
(void)({ const Value t23996 = c2_14489; ({ const Value t23997[] = {add(hx7_14602, Value(0.08)), Value((num(hy2_14603) - 0.04))}; invoke(t23996, NM(165), SITE(15742), t23997, uint32_t(2)); }); });
(void)({ const Value t23998 = get(C5_14498, NM(217), SITE(15743)); set(c2_14489, NM(25), t23998, SITE(15744)); t23998; });
}
} else {
{
(void)({ const Value t23999 = c2_14489; ({ const Value t24000[] = {add(hx7_14602, Value(0.1)), add(hy2_14603, Value(0.03))}; invoke(t23999, NM(166), SITE(15745), t24000, uint32_t(2)); }); });
(void)({ const Value t24001 = c2_14489; ({ const Value t24002[] = {add(hx7_14602, Value(0.27)), Value((num(hy2_14603) - 0.01))}; invoke(t24001, NM(165), SITE(15746), t24002, uint32_t(2)); }); });
(void)({ const Value t24003 = c2_14489; ({ const Value t24004[] = {add(hx7_14602, Value(0.1)), Value((num(hy2_14603) - 0.05))}; invoke(t24003, NM(165), SITE(15747), t24004, uint32_t(2)); }); });
(void)({ const Value t24005 = get(C5_14498, NM(1008), SITE(15748)); set(c2_14489, NM(25), t24005, SITE(15749)); t24005; });
}
}
(void)({ const Value t24006 = c2_14489; invoke(t24006, NM(161), SITE(15750), nullptr, uint32_t(0)); });
(void)({ const Value t24007 = c2_14489; invoke(t24007, NM(38), SITE(15751), nullptr, uint32_t(0)); });
return undefined;
}
// function 40091
Value w1523(const Call& c) { (void)c;   const Value f3_14659 = c.fn->held_()[0]; const Value x_14660 = c.fn->held_()[1]; const Value y_14661 = c.fn->held_()[2];  Value q2_14663 = c[0]; 
return Value(((((({ Value t24274 = get(q2_14663, NM(135), SITE(16023)); (num(t24274) * num(get(f3_14659, NM(135), SITE(16024)))); }) > 0.0) && ({ Value t24275 = get(q2_14663, NM(1025), SITE(16025)); equal(t24275, get(f3_14659, NM(1025), SITE(16026))); })) && (std::fabs((num(element(({ Value t24276 = get(q2_14663, NM(171), SITE(16027)); element(t24276, (num(lengthOf(get(q2_14663, NM(171), SITE(16028)), SITE(16029))) - 1.0)); }), 0.0)) - num(x_14660))) < 26.0)) && (std::fabs((num(element(({ Value t24277 = get(q2_14663, NM(171), SITE(16030)); element(t24277, (num(lengthOf(get(q2_14663, NM(171), SITE(16031)), SITE(16032))) - 1.0)); }), 1.0)) - num(y_14661))) < 5.0)));
}
// function 40785
Value w1531(const Call& c) { (void)c;     Value p_14719 = c[0]; 
return element(p_14719, 1.0);
}
// curve7 44205
Value f1575(Value pts3_15216, Value loop2_15217, Value go4_15166, Value p_15156) { 
Value n3_15218 = lengthOf(pts3_15216, SITE(16591));
if (!truthy(n3_15218)) {
return undefined;
}
Value m3_15220 = (truthy(loop2_15217) ? n3_15218 : Value((num(n3_15218) - 1.0)));

Value s2_15222 = element(pts3_15216, 0.0);
if (truthy(({ const Value t25273 = loop2_15217; !truthy(t25273) ? t25273 : get(s2_15222, NM(126), SITE(16592)); }))) {
{
Value e_15230 = f1576((num(n3_15218) - 1.0), loop2_15217, pts3_15216, n3_15218); double f3_15231 = ({ double t25276 = ({ Value t25274 = get(s2_15222, NM(8), SITE(16593)); (num(t25274) - num(get(e_15230, NM(8), SITE(16594)))); }); std::atan2(t25276, ({ Value t25275 = get(s2_15222, NM(7), SITE(16595)); (num(t25275) - num(get(e_15230, NM(7), SITE(16596)))); })); }); double g_15232 = (({ double t25279 = ({ Value t25277 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(8), SITE(16597)); (num(t25277) - num(get(s2_15222, NM(8), SITE(16598)))); }); std::atan2(t25279, ({ Value t25278 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(7), SITE(16599)); (num(t25278) - num(get(s2_15222, NM(7), SITE(16600)))); })); }) - f3_15231);
(void)({ Arr* t25280 = array(1); spread(t25280, ({ Value t25289 = f1576(1.0, loop2_15217, pts3_15216, n3_15218); f1577(s2_15222, t25289, ({ double t25287 = (num(get(s2_15222, NM(126), SITE(16601))) * std::fabs(std::tan((std::atan2(std::sin(g_15232), std::cos(g_15232)) / 2.0)))); double t25288 = (0.5 * ({ double t25283 = ({ Value t25281 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(7), SITE(16602)); (num(t25281) - num(get(s2_15222, NM(7), SITE(16603)))); }); Jhypot(t25283, ({ Value t25282 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(8), SITE(16604)); (num(t25282) - num(get(s2_15222, NM(8), SITE(16605)))); })); })); Jmin(Jmin(t25287, t25288), (0.5 * ({ double t25286 = ({ Value t25284 = get(e_15230, NM(7), SITE(16606)); (num(t25284) - num(get(s2_15222, NM(7), SITE(16607)))); }); Jhypot(t25286, ({ Value t25285 = get(e_15230, NM(8), SITE(16608)); (num(t25285) - num(get(s2_15222, NM(8), SITE(16609)))); })); }))); })); })); const Value t25280r = call(go4_15166, undefined, t25280->a, uint32_t(t25280->n)); keep(t25280); t25280r; });
}
} else {
(void)({ const Value t25290[] = {get(s2_15222, NM(7), SITE(16610)), get(s2_15222, NM(8), SITE(16611))}; call(go4_15166, undefined, t25290, uint32_t(2)); });
}
double i_15223 = 0.0;
if (truthy(({ const Value t25294 = ({ const Value t25291 = loop2_15217; !truthy(t25291) ? t25291 : Value(!truthy(get(s2_15222, NM(128), SITE(16612)))); }); !truthy(t25294) ? t25294 : Value(!truthy(({ const Value t25292 = pts3_15216; ({ const Value t25293[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t25292, NM(55), SITE(16613), t25293, uint32_t(1)); }); }))); }))) {
{
(void)f1568(p_15156, ({ Arr* t25295 = array(2); spread(t25295, pts3_15216); t25295->push(s2_15222); Value{t25295}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t25296 = loop2_15217; !truthy(t25296) ? t25296 : Value(!truthy(get(s2_15222, NM(128), SITE(16614)))); }))) {
{
while (!truthy(get(element(pts3_15216, i_15223), NM(128), SITE(16615)))) {
(i_15223 = (i_15223 + 1.0));
}
(void)({ const Value t25297 = p_15156; ({ const Value t25298[] = {get(element(pts3_15216, i_15223), NM(7), SITE(16616)), get(element(pts3_15216, i_15223), NM(8), SITE(16617))}; invoke(t25297, NM(166), SITE(16618), t25298, uint32_t(2)); }); });
}
}
{ Value e_15234 = add(Value(i_15223), m3_15220);
for (; less(Value(i_15223), e_15234, 0); ) {
{
Value a2_15235 = f1576(i_15223, loop2_15217, pts3_15216, n3_15218); Value b_15236 = f1576((i_15223 + 1.0), loop2_15217, pts3_15216, n3_15218); Value nxt_15237 = (truthy(({ const Value t25300 = loop2_15217; truthy(t25300) ? t25300 : Value(less(Value((i_15223 + 2.0)), n3_15218, 0)); })) ? f1576((i_15223 + 2.0), loop2_15217, pts3_15216, n3_15218) : null);
if (truthy(get(b_15236, NM(96), SITE(16619)))) {
{
(void)f1569(p_15156, a2_15235, b_15236);
(i_15223 = (i_15223 + 1.0));
continue;
}
}
if (truthy(({ const Value t25301 = get(a2_15235, NM(128), SITE(16620)); !truthy(t25301) ? t25301 : get(b_15236, NM(128), SITE(16621)); }))) {
{
if (truthy(({ const Value t25302 = get(b_15236, NM(126), SITE(16622)); !truthy(t25302) ? t25302 : nxt_15237; }))) {
{
double f3_15239 = ({ double t25305 = ({ Value t25303 = get(b_15236, NM(8), SITE(16623)); (num(t25303) - num(get(a2_15235, NM(8), SITE(16624)))); }); std::atan2(t25305, ({ Value t25304 = get(b_15236, NM(7), SITE(16625)); (num(t25304) - num(get(a2_15235, NM(7), SITE(16626)))); })); });
double g_15240 = (({ double t25308 = ({ Value t25306 = get(nxt_15237, NM(8), SITE(16627)); (num(t25306) - num(get(b_15236, NM(8), SITE(16628)))); }); std::atan2(t25308, ({ Value t25307 = get(nxt_15237, NM(7), SITE(16629)); (num(t25307) - num(get(b_15236, NM(7), SITE(16630)))); })); }) - f3_15239);
(void)(g_15240 = ({ double t25309 = std::sin(g_15240); std::atan2(t25309, std::cos(g_15240)); }));
double m4_15241 = ({ double t25317 = ({ Value t25310 = get(b_15236, NM(126), SITE(16631)); (num(t25310) * std::fabs(std::tan((g_15240 / 2.0)))); }); double t25318 = (0.5 * ({ double t25313 = ({ Value t25311 = get(b_15236, NM(7), SITE(16632)); (num(t25311) - num(get(a2_15235, NM(7), SITE(16633)))); }); Jhypot(t25313, ({ Value t25312 = get(b_15236, NM(8), SITE(16634)); (num(t25312) - num(get(a2_15235, NM(8), SITE(16635)))); })); })); Jmin(Jmin(t25317, t25318), (0.5 * ({ double t25316 = ({ Value t25314 = get(nxt_15237, NM(7), SITE(16636)); (num(t25314) - num(get(b_15236, NM(7), SITE(16637)))); }); Jhypot(t25316, ({ Value t25315 = get(nxt_15237, NM(8), SITE(16638)); (num(t25315) - num(get(b_15236, NM(8), SITE(16639)))); })); }))); }); const Value t25319 = listOf(f1577(b_15236, a2_15235, m4_15241)); Value x_15242 = element(t25319, 0.0); Value y_15243 = element(t25319, 1.0); const Value t25320 = listOf(f1577(b_15236, nxt_15237, m4_15241)); Value u_15244 = element(t25320, 0.0); Value v_15245 = element(t25320, 1.0);
(void)({ const Value t25321 = p_15156; ({ const Value t25322[] = {x_15242, y_15243}; invoke(t25321, NM(165), SITE(16640), t25322, uint32_t(2)); }); });
(void)({ Value t25323 = made(SHAPE(79), {x_15242, y_15243}); f1569(p_15156, t25323, made(SHAPE(299), {u_15244, v_15245, Value(std::tan((g_15240 / 4.0)))})); });
}
} else {
(void)({ const Value t25324 = p_15156; ({ const Value t25325[] = {get(b_15236, NM(7), SITE(16641)), get(b_15236, NM(8), SITE(16642))}; invoke(t25324, NM(165), SITE(16643), t25325, uint32_t(2)); }); });
}
(i_15223 = (i_15223 + 1.0));
continue;
}
}
Value run10_15238 = listed({a2_15235});
do {
(void)({ const Value t25326 = run10_15238; ({ const Value t25327[] = {f1576((i_15223 = (i_15223 + 1.0)), loop2_15217, pts3_15216, n3_15218)}; invoke(t25326, NM(2), SITE(16644), t25327, uint32_t(1)); }); });
} while ((less(Value(i_15223), e_15234, 0) && !truthy(get(f1576(i_15223, loop2_15217, pts3_15216, n3_15218), NM(128), SITE(16645)))));
(void)f1568(p_15156, run10_15238, undefined);
}
} }
return undefined;
}
// bezierCurveTo 44367
Value w1597(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double c2_15363 = num(c.fn->held_()[1]); const double d_15364 = num(c.fn->held_()[2]);  Value a2_15374 = c[0]; Value b_15375 = c[1]; Value e_15376 = c[2]; Value g_15377 = c[3]; Value x_15378 = c[4]; Value y_15379 = c[5]; 
return ({ const Value t25569 = o_15368; ({ Arr* t25570 = array(3); spread(t25570, f1594(a2_15374, b_15375, c2_15363, d_15364)); spread(t25570, f1594(e_15376, g_15377, c2_15363, d_15364)); spread(t25570, f1594(x_15378, y_15379, c2_15363, d_15364)); const Value t25570r = invoke(t25569, NM(213), SITE(16766), t25570->a, uint32_t(t25570->n)); keep(t25570); t25570r; }); });
}
// heaps 46744
Value w1701(const Call& c) { Globals& G = *now_; (void)c;     Value W8_16003 = c[0]; Value o_16004 = c[1]; Value seed2_16005 = c[2]; Value ph_16006 = c[3]; const Value t27553 = c[4]; needObject(t27553); Value t27554 = get(t27553, NM(188), SITE(18259)); if (t27554.undef()) t27554 = Value(0.06); Value foot8_16007 = t27554; Value t27555 = get(t27553, NM(637), SITE(18260)); if (t27555.undef()) t27555 = Value(1.0); Value flat10_16008 = t27555; Value t27556 = get(t27553, NM(65), SITE(18261)); if (t27556.undef()) t27556 = Value(0.5); Value rough_16009 = t27556; Value t27557 = get(t27553, NM(857), SITE(18262)); if (t27557.undef()) t27557 = Value(0.3); Value soft9_16010 = t27557; Value t27558 = get(t27553, NM(832), SITE(18263)); if (t27558.undef()) t27558 = Value(2.2); Value fine_16011 = t27558; Value t27559 = get(t27553, NM(1128), SITE(18264)); if (t27559.undef()) t27559 = Value(0.1); Value wisp_16012 = t27559; Value t27560 = get(t27553, NM(203), SITE(18265)); if (t27560.undef()) t27560 = Value(0.55); Value dark5_16013 = t27560; Value t27561 = get(t27553, NM(428), SITE(18266)); if (t27561.undef()) t27561 = Value(1.0); Value high4_16014 = t27561; Value t27562 = get(t27553, NM(1129), SITE(18267)); if (t27562.undef()) t27562 = Value(0.3); Value melt_16015 = t27562; Value t27563 = get(t27553, NM(1130), SITE(18268)); if (t27563.undef()) t27563 = Value(0.1); Value fray_16016 = t27563; Value t27564 = get(t27553, NM(1080), SITE(18269)); if (t27564.undef()) t27564 = Value(1.0); Value bump3_16017 = t27564; Value t27565 = get(t27553, NM(1131), SITE(18270)); if (t27565.undef()) t27565 = Value(0.05); Value knit_16018 = t27565; 
Value ox_16019 = ({ const Value t27566[] = {seed2_16005, Value(1.0)}; call(G.hash_224, undefined, t27566, uint32_t(2)); }); Value oy_16020 = ({ Value t27568 = ({ const Value t27567[] = {seed2_16005, Value(2.0)}; call(G.hash_224, undefined, t27567, uint32_t(2)); }); add(t27568, Value((num(ph_16006) * 0.012))); }); Value near13_16021 = Value(array());
Box* row7_16022 = box(Value((-1.0)));
return Value(function(w1702, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16022), 0), near13_16021, o_16004, flat10_16008, ox_16019, oy_16020, knit_16018, melt_16015, foot8_16007, fine_16011, rough_16009, wisp_16012, fray_16016, soft9_16010, bump3_16017, dark5_16013, high4_16014}, 2));
}
// pace 49129
Value f1758(Value world_16959, Value kind3_16960, Value t_16961) { Globals& G = *now_; 
if (!equal(kind3_16960, Value(4.0))) {
return ({ const Value t29119 = element(G.RATES_1466, kind3_16960); !t29119.none() ? t29119 : Value(1.0); });
}
double day17_16962 = std::floor((num(t_16961) / 24.0)); double h4_16963 = (num(t_16961) - (day17_16962 * 24.0)); Value m3_16964 = ({ const Value t29120 = G.SUNS_1467; ({ const Value t29121[] = {world_16959}; invoke(t29120, NM(176), SITE(19062), t29121, uint32_t(1)); }); }); const Value t29127 = listOf((equal(({ Value t29125; t29125 = ({ const Value t29126 = m3_16964; if (t29126.none()) goto L29124; get(t29126, NM(263), SITE(19064)); }); L29124: t29125; }), Value(day17_16962)) ? get(m3_16964, NM(183), SITE(19063)) : ({ const Value t29122 = Value(function(w1759, "", 1, {world_16959, Value(day17_16962)}, 2)); ({ const Value t29123[] = {f1753(world_16959, day17_16962, 2.0)}; call(t29122, undefined, t29123, uint32_t(1)); }); }))); Value a2_16965 = element(t29127, 0.0); Value b_16966 = element(t29127, 1.0);
if ((equal(a2_16965, null) || equal(b_16966, null))) {
return Value(72.0);
}
Value night11_16967 = add(Value((24.0 - num(b_16966))), a2_16965);
return Value(((less(Value(h4_16963), b_16966, 1) || less(Value(h4_16963), a2_16965, 0)) ? (num(night11_16967) * 6.0) : 30.0));
}
// function 51931
Value w1772(const Call& c) { (void)c;     const Value t29412 = listOf(c[0]); Value a2_17051 = element(t29412, 0.0); Value b_17052 = element(t29412, 1.0); 
return listed({Value((num(a2_17051) * 1.04)), Value((num(b_17052) * 1.04))});
}
// function 51947
Value w1775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17058 = c[0]; 
return ({ const Value t29421[] = {p2_17058, Value(0.052)}; call(G.spud_1567, undefined, t29421, uint32_t(2)); });
}
// function 52337
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const double v_17172 = num(c.fn->held_()[0]); const Value sd_17147 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2];  Value p_17173 = c[0]; 
return Value(({ Value t29916 = element(p_17173, 1.0); (num(t29916) - ((v_17172 + (0.5 * num(({ const Value t29915[] = {sd_17147, Value(1010.0), Value((num(element(p_17173, 3.0)) / 13.0))}; call(G.noise_225, undefined, t29915, uint32_t(3)); })))) * num(m3_17137))); }));
}
// grey_ 53859
Value f1946(Value v_18271) { Globals& G = *now_; 
(void)(v_18271 = ({ const Value t31657[] = {v_18271, Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t31657, uint32_t(3)); }));
return element(({ const Value t31658[] = {listed({v_18271, v_18271, v_18271})}; call(G.lab_1636, undefined, t31658, uint32_t(1)); }), 0.0);
}
// flyer 55346
Value f1983(Value turn6_18912, double clear2_18913, Box* time_18582, Value world_18569, Box* view10_18605, Box* here3_18595, Value box10_18568, Box* w_18572, Box* f3_18588, Value st4_18570, Box* yh_18600, Box* L3_18624, Box* c2_18567, Value h4_18573) { Globals& G = *now_; 
double P15_18914 = 260.0; double n3_18915 = std::floor((num(time_18582->v) / P15_18914)); double u_18916 = ((((num(time_18582->v) / P15_18914) - n3_18915) * 1.9) - 0.1); Value r_18917 = (truthy(get(get(world_18569, NM(78), SITE(21721)), NM(848), SITE(21722))) ? Value(1.0) : ({ const Value t33598[] = {get(world_18569, NM(106), SITE(21720)), Value(850.0), Value(n3_18915)}; call(G.hash_224, undefined, t33598, uint32_t(3)); })); Value jet_18918 = (equal(({ Value t33601; t33601 = ({ const Value t33602 = get(world_18569, NM(1405), SITE(21725)); if (t33602.none()) goto L33600; get(t33602, NM(115), SITE(21726)); }); L33600: t33601; }), Value(n3_18915)) ? get(world_18569, NM(1405), SITE(21723)) : ({ const Value t33599 = made(SHAPE(380), {Value(n3_18915), view10_18605->v}); set(world_18569, NM(1405), t33599, SITE(21724)); t33599; }));
if (((((u_18916 > 0.0) && (u_18916 < 1.0)) && less(r_18917, Value(0.75), 0)) && less(get(here3_18595->v, NM(186), SITE(21727)), Value(0.7), 0))) {
{
double dir_18921 = (less(r_18917, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_18922 = add(({ const Value t33603 = Value(function(w1984, "", 1, {}, 2)); ({ const Value t33604[] = {Value((num(get(jet_18918, NM(322), SITE(21728))) - num(view10_18605->v)))}; call(t33603, undefined, t33604, uint32_t(1)); }); }), Value(((dir_18921 * (u_18916 - 0.5)) * 1.7))); Value X_18923 = ({ Value t33607 = ({ Value t33605 = get(box10_18568, NM(7), SITE(21729)); add(t33605, Value((num(w_18572->v) / 2.0))); }); add(t33607, Value((num(f3_18588->v) * num((truthy(get(st4_18570, NM(15), SITE(21730))) ? way3_18922 : Value(std::tan(num(({ const Value t33606[] = {way3_18922, Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t33606, uint32_t(3)); }))))))))); }); double Y2_18924 = (num(yh_18600->v) - ({ double t33610 = (num(f3_18588->v) * std::tan((0.19 + (0.15 * num(({ const Value t33608[] = {get(world_18569, NM(106), SITE(21731)), Value(851.0), Value(n3_18915)}; call(G.hash_224, undefined, t33608, uint32_t(3)); })))))); (t33610 / (truthy(get(st4_18570, NM(15), SITE(21732))) ? 1.0 : std::cos(num(({ const Value t33609[] = {way3_18922, Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t33609, uint32_t(3)); }))))); }));
if (less(get(L3_18624->v, NM(203), SITE(21733)), Value(0.98), 0)) {
{
double len3_18926 = ({ double t33612 = (num(f3_18588->v) * 0.135); (t33612 * num(add(Value(0.4), ({ const Value t33611[] = {get(world_18569, NM(106), SITE(21734)), Value(852.0), Value(n3_18915)}; call(G.hash_224, undefined, t33611, uint32_t(3)); })))); }); Value g_18927 = ({ const Value t33613 = c2_18567->v; ({ const Value t33614[] = {X_18923, Value(0.0), Value((num(X_18923) - (dir_18921 * len3_18926))), Value(0.0)}; invoke(t33613, NM(265), SITE(21735), t33614, uint32_t(4)); }); });
Value tint4_18928 = element(({ const Value t33615 = L3_18624->v; ({ const Value t33616[] = {Value((({ double t33617 = (num(X_18923) - num(get(box10_18568, NM(7), SITE(21736)))); (t33617 - (num(w_18572->v) / 2.0)); }) / num(f3_18588->v))), Value(({ double t33618 = std::atan(((num(yh_18600->v) - Y2_18924) / num(f3_18588->v))); (t33618 / G.RAD7_1689); })), Value(1.0)}; invoke(t33615, NM(186), SITE(21737), t33616, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33619 = g_18927; ({ const Value t33620[] = {Value(0.0), ({ const Value t33621[] = {tint4_18928, Value((0.8 * (1.0 - num(get(L3_18624->v, NM(203), SITE(21738))))))}; call(G.css2_1625, undefined, t33621, uint32_t(2)); })}; invoke(t33619, NM(43), SITE(21739), t33620, uint32_t(2)); }); });
(void)({ const Value t33622 = g_18927; ({ const Value t33623[] = {Value(1.0), ({ const Value t33624[] = {tint4_18928, Value(0.0)}; call(G.css2_1625, undefined, t33624, uint32_t(2)); })}; invoke(t33622, NM(43), SITE(21740), t33623, uint32_t(2)); }); });
(void)({ const Value t33625 = g_18927; set(c2_18567->v, NM(158), t33625, SITE(21741)); t33625; });
(void)({ const double t33626 = 1.0; set(c2_18567->v, NM(162), Value(t33626), SITE(21742)); t33626; });
(void)({ const Value t33627 = c2_18567->v; invoke(t33627, NM(159), SITE(21743), nullptr, uint32_t(0)); });
(void)({ const Value t33628 = c2_18567->v; ({ const Value t33629[] = {Value((num(X_18923) - (dir_18921 * 3.0))), Value(Y2_18924)}; invoke(t33628, NM(166), SITE(21744), t33629, uint32_t(2)); }); });
(void)({ const Value t33630 = c2_18567->v; ({ const Value t33631[] = {Value((num(X_18923) - (dir_18921 * len3_18926))), Value((Y2_18924 + (len3_18926 * 0.03)))}; invoke(t33630, NM(165), SITE(21745), t33631, uint32_t(2)); }); });
(void)({ const Value t33632 = c2_18567->v; invoke(t33632, NM(163), SITE(21746), nullptr, uint32_t(0)); });
(void)({ Value t33635 = c2_18567->v; ({ const Value t33634 = ({ const Value t33633[] = {G.WHITE8_1699, Value((0.6 * (1.0 - num(get(L3_18624->v, NM(203), SITE(21747))))))}; call(G.css2_1625, undefined, t33633, uint32_t(2)); }); set(t33635, NM(25), t33634, SITE(21748)); t33634; }); });
(void)({ const Value t33636 = c2_18567->v; ({ const Value t33637[] = {Value((num(X_18923) - 1.0)), Value((Y2_18924 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33636, NM(44), SITE(21749), t33637, uint32_t(4)); }); });
}
}
if (less(get(L3_18624->v, NM(203), SITE(21750)), Value(0.05), 1)) {
{
double b_18929 = Jmod(num(time_18582->v), 1.2);
(void)({ Value t33641 = c2_18567->v; ({ const Value t33640 = ({ const Value t33638[] = {((b_18929 < 0.09) ? G.WHITE8_1699 : G.RED7_1700), Value((num(({ const Value t33639[] = {get(L3_18624->v, NM(203), SITE(21751)), Value(0.05), Value(0.9)}; call(G.ease_223, undefined, t33639, uint32_t(3)); })) * ((b_18929 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1625, undefined, t33638, uint32_t(2)); }); set(t33641, NM(25), t33640, SITE(21752)); t33640; }); });
(void)({ const Value t33642 = c2_18567->v; ({ const Value t33643[] = {Value((num(X_18923) - 0.8)), Value((Y2_18924 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33642, NM(44), SITE(21753), t33643, uint32_t(4)); }); });
}
}
}
}
double m3_18919 = std::floor((num(time_18582->v) / 700.0)); double q2_18920 = (({ double t33645 = ((num(time_18582->v) - (m3_18919 * 700.0)) - 80.0); (t33645 - (500.0 * num(({ const Value t33644[] = {get(world_18569, NM(106), SITE(21754)), Value(853.0), Value(m3_18919)}; call(G.hash_224, undefined, t33644, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18920 > 0.0) && (q2_18920 < 1.0)) && (clear2_18913 > 0.05)) && !truthy(get(get(world_18569, NM(78), SITE(21755)), NM(848), SITE(21756))))) {
{
Value X_18930 = add(({ Value t33647 = get(box10_18568, NM(7), SITE(21757)); add(t33647, Value((num(w_18572->v) * (0.2 + (0.6 * num(({ const Value t33646[] = {get(world_18569, NM(106), SITE(21758)), Value(854.0), Value(m3_18919)}; call(G.hash_224, undefined, t33646, uint32_t(3)); }))))))); }), Value((q2_18920 * 70.0))); Value Y2_18931 = add(({ Value t33648 = get(box10_18568, NM(8), SITE(21759)); add(t33648, Value((num(h4_18573) * 0.12))); }), Value((q2_18920 * 26.0)));
(void)({ Value t33652 = c2_18567->v; ({ const Value t33651 = ({ const Value t33649[] = {G.WHITE8_1699, Value(((0.7 * std::sin((q2_18920 * M_PI))) * num(({ const Value t33650[] = {Value((clear2_18913 * 1.4))}; call(G.clamp4_220, undefined, t33650, uint32_t(1)); }))))}; call(G.css2_1625, undefined, t33649, uint32_t(2)); }); set(t33652, NM(158), t33651, SITE(21760)); t33651; }); });
(void)({ const double t33653 = 1.0; set(c2_18567->v, NM(162), Value(t33653), SITE(21761)); t33653; });
(void)({ const Value t33654 = c2_18567->v; invoke(t33654, NM(159), SITE(21762), nullptr, uint32_t(0)); });
(void)({ const Value t33655 = c2_18567->v; ({ const Value t33656[] = {X_18930, Y2_18931}; invoke(t33655, NM(166), SITE(21763), t33656, uint32_t(2)); }); });
(void)({ const Value t33657 = c2_18567->v; ({ const Value t33658[] = {Value((num(X_18930) - 26.0)), Value((num(Y2_18931) - 9.6))}; invoke(t33657, NM(165), SITE(21764), t33658, uint32_t(2)); }); });
(void)({ const Value t33659 = c2_18567->v; invoke(t33659, NM(163), SITE(21765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim12 57417
Value f2101(Value q2_19887, Value a2_19888, Box* tone3_18666, Value z_19878, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(a2_19888)) a2_19888 = Value(0.0); 
return ({ const Value t36370[] = {({ const Value t36371[] = {({ const Value t36372[] = {f2236(z_19878, ({ const Value t36373 = L3_18624->v; ({ const Value t36374[] = {({ const Value t36375[] = {q2_19887}; call(G.hex3_1624, undefined, t36375, uint32_t(1)); })}; invoke(t36373, NM(267), SITE(23333), t36374, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23334)), Value((0.35 * num(get(L3_18624->v, NM(203), SITE(23335)))))}; call(G.mixc2_1626, undefined, t36372, uint32_t(3)); }), G.BLACK7_1702, a2_19888}; call(G.mixc2_1626, undefined, t36371, uint32_t(3)); })}; call(G.css2_1625, undefined, t36370, uint32_t(1)); });
}
Value w2101(const Call& c) { (void)c; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19878 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2101(c[0], c[1], tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// function 58905
Value w2213(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; const Value q2_20498 = c.fn->held_()[2]; const Value A4_20648 = c.fn->held_()[3]; const Value B13_20649 = c.fn->held_()[4]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20515 = num(c.fn->held_()[6]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20516 = num(c.fn->held_()[8]); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20677 = c[0]; Value i_20678 = c[1]; 
return ({ const Value t38500 = c2_18567->v; const Value t38501 = element(t38500, (truthy(i_20678) ? TX(102) : TX(103))); ({ Arr* t38502 = array(1); spread(t38502, f2211(X_20677, Value(f2210(X_20677, world_18569, q2_20498, A4_20648, B13_20649)), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38502r = call(t38501, t38500, t38502->a, uint32_t(t38502->n)); keep(t38502); t38502r; }); });
}
// function 55508
Value w2265(const Call& c) { (void)c;   Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20875 = c[0]; 
return Value((less(Value((num(get(i_20875, NM(77), SITE(24719))) - 420.0)), X12_18702->v, 0) && less(add(get(i_20875, NM(77), SITE(24720)), Value(420.0)), X02_18701->v, 1)));
}
// draw 55542
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_18647 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t38803[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), rill_18647, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_457, undefined, t38803, uint32_t(4)); });
}
// groves 64137
Value f2475(Value K_22161, Value n3_22162, Value z_22163, Value i0_22164, Value N8_22165, Value x02_22166, Value dx_22167, Value SP_22168, Value Y_22169) { Globals& G = *now_; 
const Value t41076 = K_22161; needObject(t41076); Value c2_22170 = get(t41076, NM(128), SITE(26282)); Value css12_22171 = get(t41076, NM(233), SITE(26283)); Value L3_22172 = get(t41076, NM(171), SITE(26284)); Value sd_22173 = get(get(K_22161, NM(119), SITE(26285)), NM(106), SITE(26286)); double m3_22174 = ({ Value t41077 = get(K_22161, NM(181), SITE(26287)); (num(t41077) / num(add(z_22163, get(K_22161, NM(285), SITE(26288))))); }); Value on13_22175 = ({ const Value t41078[] = {K_22161, TX(509)}; call(G.share_1953, undefined, t41078, uint32_t(2)); }); double doy_22176 = Jmod(num(({ Value t41079 = get(get(K_22161, NM(119), SITE(26289)), NM(351), SITE(26290)); add(t41079, Value((num(get(get(K_22161, NM(121), SITE(26291)), NM(122), SITE(26292))) / 24.0))); })), 365.0); Value d_22177 = Value(array());
{ double i_22179 = 0.0;
for (; less(Value(i_22179), N8_22165, 0); (i_22179 = (i_22179 + 1.0))) {
{
double X_22180 = (num(add(i0_22164, Value(i_22179))) * num(dx_22167));
(void)({ const Value t41081 = d_22177; ({ const Value t41082[] = {Value(((less(({ const Value t41086[] = {Value(X_22180)}; call(on13_22175, undefined, t41086, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t41087[] = {K_22161, TX(1903)}; call(G.has4_1952, undefined, t41087, uint32_t(2)); }))) ? (num(({ Value t41085 = ({ const Value t41083[] = {sd_22173, add(Value(1810.0), n3_22162), Value((X_22180 / (num(z_22163) * 0.3)))}; call(G.noise_225, undefined, t41083, uint32_t(3)); }); add(t41085, Value((0.5 * num(({ const Value t41084[] = {sd_22173, add(Value(1815.0), n3_22162), Value((X_22180 / (num(z_22163) * 0.08)))}; call(G.noise_225, undefined, t41084, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t41081, NM(2), SITE(26293), t41082, uint32_t(1)); }); });
}
} }
Value q2_22178 = get(f2452(G.leaf2_1964, Value(doy_22176)), NM(1520), SITE(26294));
(void)({ const Value t41088 = c2_22170; invoke(t41088, NM(159), SITE(26295), nullptr, uint32_t(0)); });
(void)({ const Value t41089[] = {N8_22165, Value(function(w2476, "", 1, {d_22177}, 2)), Value(function(w2477, "", 2, {c2_22170, x02_22166, SP_22168, Y_22169, d_22177, sd_22173, i0_22164, Value(m3_22174), z_22163}, 2))}; call(G.runs_1969, undefined, t41089, uint32_t(3)); });
(void)({ const Value t41097 = ({ const Value t41090[] = {({ const Value t41091 = K_22161; ({ const Value t41092[] = {z_22163, ({ const Value t41093 = K_22161; ({ const Value t41094[] = {({ const Value t41095 = L3_22172; ({ const Value t41096[] = {q2_22178}; invoke(t41095, NM(267), SITE(26296), t41096, uint32_t(1)); }); }), Value(0.5)}; invoke(t41093, NM(281), SITE(26297), t41094, uint32_t(2)); }); })}; invoke(t41091, NM(284), SITE(26298), t41092, uint32_t(2)); }); }), Value(0.9)}; call(css12_22171, undefined, t41090, uint32_t(2)); }); set(c2_22170, NM(25), t41097, SITE(26299)); t41097; });
(void)({ const Value t41098 = c2_22170; invoke(t41098, NM(161), SITE(26300), nullptr, uint32_t(0)); });
return undefined;
}
// function 64700
Value w2536(const Call& c) { (void)c;   const double X_22517 = num(c.fn->held_()[0]); const double G16_22511 = num(c.fn->held_()[1]);  Value t_22520 = c[0]; 
return Value(((equal(get(t_22520, NM(56), SITE(26738)), TX(52)) && less(Value(X_22517), add(get(t_22520, NM(77), SITE(26739)), Value(60.0)), 1)) && ((X_22517 + G16_22511) < (num(get(t_22520, NM(75), SITE(26740))) - 60.0))));
}
// piece2 65302
Value f2540(double a3_22549, double b_22550, Value K_22523, Value D9_22544, double sh3_22545, Value z_22525, double m3_22540, Value sd_22539, Value i0_22526, Value dx_22529, Value on13_22541, Value css12_22534, Value c2_22533, Value x02_22528, Value SP_22530, Value Y_22531, double st4_22542, Value tone3_22538, Value L3_22536, Value mixc16_22535, Value n3_22524) { Globals& G = *now_; 
double X02_22552 = (num(add(i0_22526, Value(a3_22549))) * num(dx_22529)); double X12_22553 = (num(add(i0_22526, Value(b_22550))) * num(dx_22529)); Value w0_22554 = ({ const Value t41897[] = {Value(X02_22552)}; call(on13_22541, undefined, t41897, uint32_t(1)); }); Value w1_22555 = ({ const Value t41898[] = {Value(X12_22553)}; call(on13_22541, undefined, t41898, uint32_t(1)); }); bool whole3_22556 = (less(w0_22554, Value(0.98), 1) && less(w1_22555, Value(0.98), 1));
double hi_22558 = 1000000000.0;
{ double i_22569 = a3_22549;
for (; (i_22569 <= b_22550); (i_22569 = (i_22569 + 1.0))) {
(void)(hi_22558 = ({ double t41900 = hi_22558; Jmin(t41900, num(element(Y_22531, i_22569))); }));
} }
(void)({ const Value t41901 = c2_22533; invoke(t41901, NM(31), SITE(26760), nullptr, uint32_t(0)); });
(void)({ const Value t41902 = c2_22533; invoke(t41902, NM(159), SITE(26761), nullptr, uint32_t(0)); });
(void)({ const Value t41903 = c2_22533; ({ const Value t41904[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), element(Y_22531, a3_22549)}; invoke(t41903, NM(166), SITE(26762), t41904, uint32_t(2)); }); });
{ double i_22570 = (a3_22549 + 1.0);
for (; (i_22570 <= b_22550); (i_22570 = (i_22570 + 1.0))) {
(void)({ const Value t41906 = c2_22533; ({ const Value t41907[] = {add(x02_22528, Value((i_22570 * num(SP_22530)))), element(Y_22531, i_22570)}; invoke(t41906, NM(165), SITE(26763), t41907, uint32_t(2)); }); });
} }
(void)({ const Value t41908 = c2_22533; ({ const Value t41909[] = {add(x02_22528, Value((b_22550 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26764)), Value(4.0))}; invoke(t41908, NM(165), SITE(26765), t41909, uint32_t(2)); }); });
(void)({ const Value t41910 = c2_22533; ({ const Value t41911[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26766)), Value(4.0))}; invoke(t41910, NM(165), SITE(26767), t41911, uint32_t(2)); }); });
(void)({ const Value t41912 = c2_22533; invoke(t41912, NM(164), SITE(26768), nullptr, uint32_t(0)); });
(void)({ const Value t41913 = c2_22533; invoke(t41913, NM(290), SITE(26769), nullptr, uint32_t(0)); });
{ double e_22571 = 0.0;
for (; ({ double t41915 = e_22571; less(Value(t41915), lengthOf(G.LAYERS2_2012, SITE(26770)), 0); }); (e_22571 = (e_22571 + 1.0))) {
{
const Value t41917 = listOf(({ Value t41916 = G.LAYERS2_2012; element(t41916, e_22571); })); Value h4_22572 = element(t41917, 0.0); Value q2_22573 = element(t41917, 1.0); Value h1_22574 = ({ const Value t41922 = ({ Value t41919; t41919 = ({ const Value t41921 = ({ Value t41920 = G.LAYERS2_2012; element(t41920, (e_22571 + 1.0)); }); if (t41921.none()) goto L41918; element(t41921, 0.0); }); L41918: t41919; }); !t41922.none() ? t41922 : Value(0.0); }); Value y02_22575 = ({ const Value t41923 = K_22523; ({ const Value t41924[] = {add(h4_22572, D9_22544), z_22525}; invoke(t41923, NM(297), SITE(26771), t41924, uint32_t(2)); }); }); Value y12_22576 = ({ const Value t41925 = K_22523; ({ const Value t41926[] = {add(h1_22574, D9_22544), z_22525}; invoke(t41925, NM(297), SITE(26772), t41926, uint32_t(2)); }); });
if (((less(y12_22576, Value((hi_22558 - 6.0)), 0) && ({ double t41927 = e_22571; (t41927 < (num(lengthOf(G.LAYERS2_2012, SITE(26773))) - 1.0)); })) || less(y02_22575, add(get(K_22523, NM(294), SITE(26774)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t41928 = c2_22533; invoke(t41928, NM(159), SITE(26775), nullptr, uint32_t(0)); });
{ double i_22577 = a3_22549;
for (; (i_22577 <= (b_22550 + st4_22542)); (void)(i_22577 = (i_22577 + st4_22542))) {
{
double p_22578 = Jmin(i_22577, b_22550);
(void)({ const Value t41930 = c2_22533; ({ const Value t41931[] = {add(x02_22528, Value((p_22578 * num(SP_22530)))), (truthy(e_22571) ? f2541(p_22578, h4_22572, K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529) : Value((hi_22558 - 4.0)))}; invoke(t41930, NM(165), SITE(26776), t41931, uint32_t(2)); }); });
}
} }
(void)({ const Value t41932 = c2_22533; ({ const Value t41933[] = {add(x02_22528, Value((b_22550 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26777)), Value(6.0))}; invoke(t41932, NM(165), SITE(26778), t41933, uint32_t(2)); }); });
(void)({ const Value t41934 = c2_22533; ({ const Value t41935[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26779)), Value(6.0))}; invoke(t41934, NM(165), SITE(26780), t41935, uint32_t(2)); }); });
(void)({ const Value t41936 = c2_22533; invoke(t41936, NM(164), SITE(26781), nullptr, uint32_t(0)); });
(void)({ const Value t41943 = f2542(({ const Value t41937[] = {z_22525, ({ const Value t41938 = K_22523; ({ const Value t41939[] = {({ const Value t41940 = L3_22536; ({ const Value t41941[] = {q2_22573}; invoke(t41940, NM(267), SITE(26782), t41941, uint32_t(1)); }); }), Value((truthy(element(({ Value t41942 = G.LAYERS2_2012; element(t41942, e_22571); }), 2.0)) ? 0.22 : 0.85))}; invoke(t41938, NM(281), SITE(26783), t41939, uint32_t(2)); }); })}; call(tone3_22538, undefined, t41937, uint32_t(2)); }), MISSING, whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); set(c2_22533, NM(25), t41943, SITE(26784)); t41943; });
(void)({ const Value t41944[] = {Value(function(w2543, "", 0, {c2_22533}, 2))}; call(G.row_435, undefined, t41944, uint32_t(1)); });
if (truthy(({ const bool t41946 = ((num(y12_22576) - num(y02_22575)) > 7.0); !t41946 ? Value(t41946) : element(({ Value t41945 = G.LAYERS2_2012; element(t41945, e_22571); }), 2.0); }))) {
{
(void)({ const Value t41947 = c2_22533; invoke(t41947, NM(159), SITE(26785), nullptr, uint32_t(0)); });
for (Walk t41948(listed({Value(0.36), Value(0.7)})); t41948.next();) { Value v_22579 = t41948.now();
{
bool pen7_22580 = false;
{ double i_22581 = a3_22549;
for (; (i_22581 <= (b_22550 + st4_22542)); (void)(i_22581 = (i_22581 + st4_22542))) {
{
double p_22582 = Jmin(i_22581, b_22550);
if (less(({ const Value t41950[] = {sd_22539, Value(({ double t41951 = (1720.0 + e_22571); (t41951 + (num(v_22579) * 10.0)); })), Value(({ double t41952 = (num(add(i0_22526, Value(p_22582))) * num(dx_22529)); (t41952 / (num(z_22525) * 0.06)); }))}; call(G.noise_225, undefined, t41950, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_22580 = false);
continue;
}
}
Value x_22583 = add(x02_22528, Value((p_22582 * num(SP_22530)))); Value y_22584 = ({ const Value t41953[] = {f2541(p_22582, h4_22572, K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529), y12_22576, v_22579}; call(G.mix3_221, undefined, t41953, uint32_t(3)); });
if (pen7_22580) { (void)({ const Value t41954 = c2_22533; ({ const Value t41955[] = {x_22583, y_22584}; invoke(t41954, NM(165), SITE(26786), t41955, uint32_t(2)); }); });
 } else { (void)({ const Value t41956 = c2_22533; ({ const Value t41957[] = {x_22583, y_22584}; invoke(t41956, NM(166), SITE(26787), t41957, uint32_t(2)); }); });
 }
(void)(pen7_22580 = true);
}
} }
}
}
(void)({ const Value t41965 = ({ Value t41964 = ({ const Value t41958[] = {({ const Value t41959[] = {z_22525, ({ const Value t41960 = L3_22536; ({ const Value t41961[] = {q2_22573}; invoke(t41960, NM(267), SITE(26788), t41961, uint32_t(1)); }); })}; call(tone3_22538, undefined, t41959, uint32_t(2)); }), G.BLACK2_393, Value(0.34)}; call(mixc16_22535, undefined, t41958, uint32_t(3)); }); f2542(t41964, (0.34 * (1.0 - num(({ const Value t41962 = K_22523; ({ const Value t41963[] = {z_22525}; invoke(t41962, NM(292), SITE(26789), t41963, uint32_t(1)); }); })))), whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); }); set(c2_22533, NM(158), t41965, SITE(26790)); t41965; });
(void)({ const double t41966 = 0.8; set(c2_22533, NM(162), Value(t41966), SITE(26791)); t41966; });
(void)({ const Value t41967 = c2_22533; invoke(t41967, NM(163), SITE(26792), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_22559 = ({ const Value t41969 = ({ const Value t41968[] = {K_22523}; call(G.sunSide_1915, undefined, t41968, uint32_t(1)); }); truthy(t41969) ? t41969 : Value(1.0); }); double day17_22560 = (0.25 + (0.75 * num(get(L3_22536, NM(263), SITE(26793))))); double hard_22561 = ({ double t41972 = (1.0 - (0.6 * num(({ const Value t41970 = K_22523; ({ const Value t41971[] = {z_22525}; invoke(t41970, NM(292), SITE(26794), t41971, uint32_t(1)); }); })))); (t41972 * (0.35 + (0.65 * num(get(L3_22536, NM(282), SITE(26795)))))); }); Value bound2_22562 = ({ const Value t41973 = G.LAYERS2_2012; ({ const Value t41974[] = {Value(function(w2544, "", 2, {}, 2))}; invoke(t41973, NM(16), SITE(26796), t41974, uint32_t(1)); }); });
(void)({ bound2_22562; undefined; });
for (Walk t41975(listed({listed({Value(((num(z_22525) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_393}), listed({Value(((num(z_22525) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_393}), listed({Value(((num(z_22525) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41975.next();) { const Value t41976 = listOf(t41975.now()); Value w_22587 = element(t41976, 0.0); Value k_22588 = element(t41976, 1.0); Value al_22589 = element(t41976, 2.0); Value col_22590 = element(t41976, 3.0);
{
if (((num(w_22587) * m3_22540) < 3.0)) {
continue;
}

(void)({ const Value t41977 = c2_22533; invoke(t41977, NM(159), SITE(26797), nullptr, uint32_t(0)); });
double p0_22592 = (-1.0);

{ double i_22596 = a3_22549;
for (; (i_22596 <= (b_22550 + 1.0)); (i_22596 = (i_22596 + 1.0))) {
{
bool q2_22597 = ((i_22596 <= b_22550) && (f2546(i_22596, i0_22526, dx_22529, w_22587, sun_22559, k_22588, sd_22539, n3_22524) > 0.16));
if ((q2_22597 && (p0_22592 < 0.0))) {
(void)(p0_22592 = i_22596);
}
if ((q2_22597 || (p0_22592 < 0.0))) {
continue;
}
Value xa_22598 = add(x02_22528, Value((p0_22592 * num(SP_22530)))); Value xb_22599 = add(x02_22528, Value(((i_22596 - 1.0) * num(SP_22530)))); Value r_22600 = ({ const Value t41979[] = {sd_22539, Value(1738.0), add(i0_22526, Value(p0_22592))}; call(G.hash_224, undefined, t41979, uint32_t(3)); }); Value r22_22601 = ({ const Value t41980[] = {sd_22539, Value(1739.0), add(i0_22526, Value(p0_22592))}; call(G.hash_224, undefined, t41980, uint32_t(3)); }); double len2_22602 = ({ double t41981 = (((num(z_22525) * 0.05) + 26.0) * m3_22540); (t41981 * (0.5 + ((1.3 * num(r_22600)) * num(r_22600)))); }); double W8_22603 = (num(xb_22599) - num(xa_22598)); double up6_22604 = (len2_22602 * (less(w_22587, Value(((num(z_22525) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_22601))));
if ((W8_22603 > 1.0)) {
{
(void)({ const Value t41982 = c2_22533; ({ const Value t41983[] = {xa_22598, Value(((num(element(Y_22531, p0_22592)) - 1.0) + up6_22604))}; invoke(t41982, NM(166), SITE(26798), t41983, uint32_t(2)); }); });
(void)({ const Value t41984 = c2_22533; ({ const Value t41985[] = {xb_22599, Value(((num(element(Y_22531, (i_22596 - 1.0))) - 1.0) + up6_22604))}; invoke(t41984, NM(165), SITE(26799), t41985, uint32_t(2)); }); });
(void)({ const Value t41986 = c2_22533; ({ const Value t41987[] = {add(xb_22599, Value(((W8_22603 * 0.22) * num(sun_22559)))), add(add(element(Y_22531, (i_22596 - 1.0)), Value(up6_22604)), Value((len2_22602 * 0.42)))}; invoke(t41986, NM(165), SITE(26800), t41987, uint32_t(2)); }); });
(void)({ const Value t41988 = c2_22533; ({ const Value t41989[] = {Value((num(xb_22599) - (W8_22603 * 0.1))), ({ Value t41990 = add(element(Y_22531, (i_22596 - 1.0)), Value(up6_22604)); add(t41990, Value((len2_22602 * (0.7 + (0.3 * num(r22_22601)))))); })}; invoke(t41988, NM(165), SITE(26801), t41989, uint32_t(2)); }); });
(void)({ const Value t41991 = c2_22533; ({ const Value t41992[] = {Value(({ double t41993 = (num(add(xa_22598, xb_22599)) / 2.0); (t41993 + ((W8_22603 * 0.3) * (num(r22_22601) - 0.5))); })), add(add(element(Y_22531, p0_22592), Value(up6_22604)), Value((len2_22602 * 1.12)))}; invoke(t41991, NM(165), SITE(26802), t41992, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22533; ({ const Value t41995[] = {add(xa_22598, Value((W8_22603 * 0.06))), ({ Value t41996 = add(element(Y_22531, p0_22592), Value(up6_22604)); add(t41996, Value((len2_22602 * (0.6 + (0.3 * num(r_22600)))))); })}; invoke(t41994, NM(165), SITE(26803), t41995, uint32_t(2)); }); });
(void)({ const Value t41997 = c2_22533; invoke(t41997, NM(164), SITE(26804), nullptr, uint32_t(0)); });
}
}
(void)(p0_22592 = (-1.0));
}
} }
(void)({ const Value t41999 = f2542(col_22590, ({ double t41998 = (num(al_22589) * day17_22560); (t41998 * (truthy(k_22588) ? (hard_22561 * num(get(L3_22536, NM(263), SITE(26805)))) : (0.4 + (0.6 * hard_22561)))); }), whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); set(c2_22533, NM(25), t41999, SITE(26806)); t41999; });
(void)({ const Value t42000 = c2_22533; invoke(t42000, NM(161), SITE(26807), nullptr, uint32_t(0)); });
}
}
if (less(z_22525, Value(5000.0), 0)) {
{
(void)({ const Value t42001 = c2_22533; invoke(t42001, NM(159), SITE(26808), nullptr, uint32_t(0)); });
double G16_22605 = ((num(z_22525) * 0.012) + 3.0);
{ double j_22606 = std::floor((X02_22552 / G16_22605));
for (; (j_22606 < (X12_22553 / G16_22605)); (j_22606 = (j_22606 + 1.0))) {
{
Value r_22607 = ({ const Value t42003[] = {sd_22539, add(Value(1741.0), n3_22524), Value(j_22606)}; call(G.hash_224, undefined, t42003, uint32_t(3)); });
if (less(r_22607, Value(0.7), 1)) {
continue;
}
double X_22608 = (num(add(Value(j_22606), r_22607)) * G16_22605); double i_22609 = Jround(((X_22608 / num(dx_22529)) - num(i0_22526))); Value e_22610 = ({ Value t42005 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t42005, double(i32((num(({ const Value t42004[] = {sd_22539, add(Value(1742.0), n3_22524), Value(j_22606)}; call(G.hash_224, undefined, t42004, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_22609 <= a3_22549) || (i_22609 >= b_22550))) {
continue;
}
double y02_22611 = ({ Value t42006 = element(Y_22531, i_22609); Jmax(num(t42006), num(f2541(i_22609, element(element(G.LAYERS2_2012, e_22610), 0.0), K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529))); }); Value y12_22612 = ({ const Value t42007 = K_22523; ({ const Value t42008[] = {add(element(({ Value t42009 = G.LAYERS2_2012; element(t42009, add(e_22610, Value(1.0))); }), 0.0), D9_22544), z_22525}; invoke(t42007, NM(297), SITE(26809), t42008, uint32_t(2)); }); });
if (((num(y12_22612) - y02_22611) < 5.0)) {
continue;
}
Value x_22613 = add(x02_22528, Value((i_22609 * num(SP_22530))));
(void)({ const Value t42010 = c2_22533; ({ const Value t42011[] = {x_22613, Value((y02_22611 + 1.0))}; invoke(t42010, NM(166), SITE(26810), t42011, uint32_t(2)); }); });
(void)({ const Value t42012 = c2_22533; ({ const Value t42013[] = {add(x_22613, Value(((num(r_22607) - 0.35) * 3.0))), ({ const Value t42014[] = {Value(y02_22611), y12_22612, Value((0.5 + (0.4 * num(r_22607))))}; call(G.mix3_221, undefined, t42014, uint32_t(3)); })}; invoke(t42012, NM(165), SITE(26811), t42013, uint32_t(2)); }); });
}
} }
(void)({ const Value t42016 = f2542(({ const Value t42015[] = {get(L3_22536, NM(78), SITE(26812)), G.BLACK2_393, Value(0.3)}; call(mixc16_22535, undefined, t42015, uint32_t(3)); }), (0.3 * day17_22560), whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); set(c2_22533, NM(158), t42016, SITE(26813)); t42016; });
(void)({ const double t42017 = 0.8; set(c2_22533, NM(162), Value(t42017), SITE(26814)); t42017; });
(void)({ const Value t42018 = c2_22533; invoke(t42018, NM(163), SITE(26815), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42019 = c2_22533; invoke(t42019, NM(38), SITE(26816), nullptr, uint32_t(0)); });
return undefined;
}
// r 75149
Value f2774(Value n3_24338, Value world_24315, Box* i_24334) { Globals& G = *now_; 
return ({ const Value t45711[] = {get(world_24315, NM(106), SITE(29108)), add(Value(2100.0), n3_24338), i_24334->v}; call(G.hash_224, undefined, t45711, uint32_t(3)); });
}
Value w2774(const Call& c) { (void)c; const Value world_24315 = c.fn->held_()[0]; Box* i_24334 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2774(c[0], world_24315, i_24334)); }
// function 76020
Value w2825(const Call& c) { (void)c;   const Value c2_24821 = c.fn->held_()[0]; const Value PX_24825 = c.fn->held_()[1]; const double z_24830 = num(c.fn->held_()[2]); const double m3_24831 = num(c.fn->held_()[3]); const Value PY_24826 = c.fn->held_()[4]; const Value world_24824 = c.fn->held_()[5];  Value X_24867 = c[0]; Value i_24868 = c[1]; 
return ({ const Value t46981 = c2_24821; const Value t46982 = element(t46981, (truthy(i_24868) ? TX(102) : TX(103))); ({ const Value t46983[] = {({ const Value t46984[] = {X_24867, Value(z_24830)}; call(PX_24825, undefined, t46984, uint32_t(2)); }), Value((f2824(X_24867, PY_24826, world_24824, z_24830, m3_24831) - (1.1 * m3_24831)))}; call(t46982, t46981, t46983, uint32_t(2)); }); });
}
// pools 81748
Value f2904(Value K_25588, Value n3_25589, Value z_25590, Value i0_25591, Value N8_25592, Value dx_25593) { Globals& G = *now_; 
const Value t48392 = K_25588; needObject(t48392); Value c2_25594 = get(t48392, NM(128), SITE(30573)); Value css12_25595 = get(t48392, NM(233), SITE(30574)); Value mixc16_25596 = get(t48392, NM(234), SITE(30575)); Value L3_25597 = get(t48392, NM(171), SITE(30576)); Value world_25598 = get(t48392, NM(119), SITE(30577)); Value PX_25599 = get(t48392, NM(296), SITE(30578)); Value PY_25600 = get(t48392, NM(297), SITE(30579)); Value land_25601 = get(t48392, NM(78), SITE(30580)); Value f3_25602 = get(t48392, NM(181), SITE(30581)); Value dz_25603 = get(t48392, NM(285), SITE(30582)); Value G16_25604 = element(G.POOLS_2505, z_25590); double m3_25605 = (num(f3_25602) / num(add(z_25590, dz_25603))); double a2_25606 = (std::floor(((num(i0_25591) * num(dx_25593)) / num(G16_25604))) - 1.0); double b_25607 = (std::ceil(((num(add(i0_25591, N8_25592)) * num(dx_25593)) / num(G16_25604))) + 1.0); Value water5_25608 = (truthy(get(L3_25597, NM(321), SITE(30586))) ? ({ const Value t48393[] = {get(L3_25597, NM(274), SITE(30583)), get(L3_25597, NM(13), SITE(30584)), Value(0.3)}; call(mixc16_25596, undefined, t48393, uint32_t(3)); }) : get(L3_25597, NM(274), SITE(30585)));
{ Box* i_25609 = box(Value(a2_25606));
for (bool t48394 = false;; t48394 = true) { if (t48394) { i_25609 = box(i_25609->v); (i_25609->v = Value((num(i_25609->v) + 1.0)));
 } if (!less(i_25609->v, Value(b_25607), 2)) break;
{

if (less(f2905(0.0, world_25598, n3_25589, i_25609), Value(0.5), 1)) {
continue;
}
double X_25611 = (num(({ Value t48395 = i_25609->v; add(t48395, f2905(1.0, world_25598, n3_25589, i_25609)); })) * num(G16_25604));
if ((less(({ const Value t48396[] = {K_25588, Value(X_25611), TX(2046)}; call(G.share3_2501, undefined, t48396, uint32_t(3)); }), Value(0.8), 0) || (({ Value t48401 = ({ const Value t48397 = land_25601; ({ const Value t48398[] = {Value(X_25611), z_25590}; invoke(t48397, NM(53), SITE(30587), t48398, uint32_t(2)); }); }); Jmin(num(t48401), num(({ const Value t48399 = land_25601; ({ const Value t48400[] = {Value(X_25611), Value((num(z_25590) * 0.8))}; invoke(t48399, NM(53), SITE(30588), t48400, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_25612 = ({ const Value t48402[] = {({ Value t48405 = get(element(get(land_25601, NM(611), SITE(30589)), n3_25589), NM(182), SITE(30590)); element(t48405, ({ const Value t48403 = land_25601; ({ const Value t48404[] = {n3_25589, f3_25602, Value(Jround((X_25611 / num(dx_25593))))}; invoke(t48403, NM(1380), SITE(30591), t48404, uint32_t(3)); }); })); }), z_25590}; call(PY_25600, undefined, t48402, uint32_t(2)); }); double deep4_25613 = ({ Value t48408 = ({ const Value t48406[] = {Value(0.0), Value((num(z_25590) * 0.72))}; call(PY_25600, undefined, t48406, uint32_t(2)); }); (num(t48408) - num(({ const Value t48407[] = {Value(0.0), z_25590}; call(PY_25600, undefined, t48407, uint32_t(2)); }))); }); double w_25614 = ((num(G16_25604) * (0.22 + (0.3 * num(f2905(2.0, world_25598, n3_25589, i_25609))))) * m3_25605); double h4_25615 = Jmin((deep4_25613 * 0.34), (w_25614 * 0.12)); Value x_25616 = ({ const Value t48409[] = {Value(X_25611), z_25590}; call(PX_25599, undefined, t48409, uint32_t(2)); }); Value Y02_25617 = add(y_25612, Value((deep4_25613 * (0.3 + (0.35 * num(f2905(3.0, world_25598, n3_25589, i_25609)))))));
(void)({ const Value t48410 = c2_25594; invoke(t48410, NM(159), SITE(30592), nullptr, uint32_t(0)); });
(void)({ const Value t48411 = c2_25594; ({ const Value t48412[] = {x_25616, Y02_25617, Value(w_25614), Value(h4_25615), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48411, NM(160), SITE(30593), t48412, uint32_t(7)); }); });
(void)({ const Value t48413 = c2_25594; ({ const Value t48414[] = {add(x_25616, Value((w_25614 * (0.5 - num(f2905(4.0, world_25598, n3_25589, i_25609)))))), add(Y02_25617, Value((h4_25615 * 0.5))), Value((w_25614 * 0.62)), Value((h4_25615 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48413, NM(160), SITE(30594), t48414, uint32_t(7)); }); });
(void)({ const Value t48421 = ({ const Value t48415[] = {({ const Value t48416[] = {({ const Value t48417 = K_25588; ({ const Value t48418[] = {z_25590, ({ const Value t48419 = L3_25597; ({ const Value t48420[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t48419, NM(267), SITE(30595), t48420, uint32_t(1)); }); })}; invoke(t48417, NM(284), SITE(30596), t48418, uint32_t(2)); }); }), water5_25608, Value(0.35)}; call(mixc16_25596, undefined, t48416, uint32_t(3)); })}; call(css12_25595, undefined, t48415, uint32_t(1)); }); set(c2_25594, NM(25), t48421, SITE(30597)); t48421; });
(void)({ const Value t48422 = c2_25594; invoke(t48422, NM(161), SITE(30598), nullptr, uint32_t(0)); });
(void)({ const Value t48423 = c2_25594; invoke(t48423, NM(159), SITE(30599), nullptr, uint32_t(0)); });
(void)({ const Value t48424 = c2_25594; ({ const Value t48425[] = {x_25616, add(Y02_25617, Value((h4_25615 * 0.22))), Value((w_25614 * 0.95)), Value((h4_25615 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48424, NM(160), SITE(30600), t48425, uint32_t(7)); }); });
(void)({ const Value t48428 = ({ const Value t48426[] = {({ const Value t48427[] = {water5_25608, get(L3_25597, NM(78), SITE(30601)), Value(0.16)}; call(mixc16_25596, undefined, t48427, uint32_t(3)); })}; call(css12_25595, undefined, t48426, uint32_t(1)); }); set(c2_25594, NM(25), t48428, SITE(30602)); t48428; });
(void)({ const Value t48429 = c2_25594; invoke(t48429, NM(161), SITE(30603), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// robots 89565
Value f3123(Value K_27258, Value Q2_27259, double z_27260, Value share6_27261) { Globals& G = *now_; 
if (truthy(get(K_27258, NM(1594), SITE(32866)))) {
return undefined;
}
const Value t52216 = K_27258; needObject(t52216); Value time_27262 = get(t52216, NM(123), SITE(32867)); double v_27263 = 1.9; double G16_27264 = 36.0; const Value t52218 = listOf(({ const Value t52217[] = {K_27258, Value(z_27260), Value(3.0)}; call(G.span3_2737, undefined, t52217, uint32_t(3)); })); Value x02_27265 = element(t52218, 0.0); Value x12_27266 = element(t52218, 1.0); double off3_27267 = (v_27263 * num(time_27262));
{ double i_27268 = (std::floor(((num(x02_27265) - off3_27267) / G16_27264)) - 1.0);
for (; ({ double t52220 = i_27268; (t52220 <= std::ceil(((num(x12_27266) - off3_27267) / G16_27264))); }); (i_27268 = (i_27268 + 1.0))) {
{
if (less(({ const Value t52221[] = {get(Q2_27259, NM(106), SITE(32868)), Value(7390.0), Value(i_27268)}; call(G.hash_224, undefined, t52221, uint32_t(3)); }), share6_27261, 1)) {
continue;
}
double X_27269 = ((i_27268 * G16_27264) + off3_27267);
if ((less(Value(X_27269), add(({ const Value t52222 = Q2_27259; ({ const Value t52223[] = {Value(z_27260)}; invoke(t52222, NM(95), SITE(32869), t52223, uint32_t(1)); }); }), Value(10.0)), 0) || (X_27269 > (num(({ const Value t52224 = Q2_27259; ({ const Value t52225[] = {Value(z_27260)}; invoke(t52224, NM(96), SITE(32870), t52225, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t52226 = K_27258; ({ const Value t52227[] = {made(SHAPE(477), {TX(2136), Value(double(i32(i_27268) & i32(7.0))), Value(X_27269), Value(1.0), Value(v_27263), Value(1.24), ({ Value t52228 = listed({TX(2137), TX(1322), TX(1328)}); element(t52228, Jmod(std::fabs(i_27268), 3.0)); }), Value(X_27269), Value(0.0)}), Value(z_27260), Value(function(w3124, "", 1, {K_27258}, 2))}; invoke(t52226, NM(1475), SITE(32871), t52227, uint32_t(3)); }); });
}
} }
return undefined;
}
// rockAt 89813
Value f3150(double u_27445, Value mixc16_27428, Value day17_27435) { 
return ({ const Value t52801[] = {({ const Value t52802[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_27445)}; call(mixc16_27428, undefined, t52802, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_27435))))}; call(mixc16_27428, undefined, t52801, uint32_t(3)); });
}
// streetPieces 90510
Value f3220(Value K_27922) { Globals& G = *now_; 
Value out10_27923 = Value(array()); const Value t53912 = K_27922; needObject(t53912); Value X02_27924 = get(t53912, NM(117), SITE(33898)); Value X12_27925 = get(t53912, NM(118), SITE(33899)); Value world_27926 = get(t53912, NM(119), SITE(33900));
Value t_27928 = ({ const Value t53913[] = {world_27926, get(K_27922, NM(77), SITE(33901))}; call(G.underAt_2662, undefined, t53913, uint32_t(2)); });
if (truthy(t_27928)) {
{
for (Walk t53914(get(t_27928, NM(76), SITE(33902))); t53914.next();) { Value h4_27931 = t53914.now();
if ((less(get(h4_27931, NM(96), SITE(33903)), X02_27924, 1) && less(get(h4_27931, NM(95), SITE(33904)), X12_27925, 0))) {
(void)f3221(({ const Value t53915[] = {world_27926, h4_27931}; call(G.hallPlace_2744, undefined, t53915, uint32_t(2)); }), X02_27924, X12_27925, world_27926, out10_27923, K_27922);
}
}
}
}
for (Walk t53916(({ const Value t53917[] = {world_27926, X02_27924, X12_27925}; call(G.domesNear_2673, undefined, t53917, uint32_t(3)); })); t53916.next();) { Value d_27932 = t53916.now();
(void)f3221(({ const Value t53918[] = {world_27926, d_27932}; call(G.domePlace_2745, undefined, t53918, uint32_t(2)); }), X02_27924, X12_27925, world_27926, out10_27923, K_27922);
}
return out10_27923;
}
// nebula 90760
Value f3251(Value sd_28085) { Globals& G = *now_; 
if (!equal(({ Value t54192; t54192 = ({ const Value t54193 = G.cloudy2_2795; if (t54193.none()) goto L54191; get(t54193, NM(1598), SITE(34077)); }); L54191: t54192; }), sd_28085)) {
{
(void)(G.cloudy2_2795 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_28089 = ({ const Value t54194 = global(NM(5), SITE(34078)); ({ const Value t54195[] = {TX(18)}; invoke(t54194, NM(39), SITE(34079), t54195, uint32_t(1)); }); });
(void)({ const double t54196 = G.NW_2796; set(el2_28089, NM(27), Value(t54196), SITE(34080)); t54196; });
(void)({ const double t54197 = G.NT_2798; set(el2_28089, NM(40), Value(t54197), SITE(34081)); t54197; });
Value g_28090 = ({ const Value t54198 = el2_28089; ({ const Value t54199[] = {TX(19)}; invoke(t54198, NM(41), SITE(34082), t54199, uint32_t(1)); }); }); Value im2_28091 = ({ Value t54201; t54201 = ({ const Value t54202 = g_28090; if (t54202.none()) goto L54200; const Value t54203 = get(t54202, NM(628), SITE(34083)); if (t54203.none()) goto L54200; ({ const Value t54204[] = {Value(G.NW_2796), Value(G.NT_2798)}; call(t54203, t54202, t54204, uint32_t(2)); }); }); L54200: t54201; });
if (!truthy(({ Value t54206; t54206 = ({ const Value t54207 = im2_28091; if (t54207.none()) goto L54205; get(t54207, NM(629), SITE(34084)); }); L54205: t54206; }))) {
return null;
}
(void)(G.cloudy2_2795 = made(SHAPE(499), {sd_28085, el2_28089, g_28090, im2_28091, Value(0.0)}));
}
}
Value q2_28086 = G.cloudy2_2795;
if (({ Value t54208 = get(q2_28086, NM(356), SITE(34085)); less(t54208, Value(G.NT_2798), 3); })) {
return get(q2_28086, NM(324), SITE(34086));
}
Value im_28088 = get(q2_28086, NM(1624), SITE(34087));
{ double n3_28101 = 0.0;
for (; ((n3_28101 < 6.0) && ({ Value t54214 = get(q2_28086, NM(356), SITE(34090)); less(t54214, Value(G.NT_2798), 0); })); (n3_28101 = (n3_28101 + 1.0)), ({ const Value t54209 = q2_28086; const Value t54211 = get(t54209, NM(356), SITE(34088)); const double t54212 = (num(t54211) + 1.0); set(t54209, NM(356), Value(t54212), SITE(34089)); t54212; })) {
{ double i_28102 = 0.0;
for (; ({ double t54216 = i_28102; (t54216 < G.NW_2796); }); (i_28102 = (i_28102 + 1.0))) {
{
Value j_28103 = get(q2_28086, NM(356), SITE(34091)); double x_28104 = ({ double t54218 = ({ double t54217 = i_28102; (t54217 / G.NW_2796); }); (t54218 * G.TAU48_2782); }); double y_28105 = (((num(j_28103) / G.NH_2797) - 0.5) * 2.0); double line8_28106 = ((y_28105 + 0.42) - (0.52 * std::sin((x_28104 + 1.0)))); double o_28107 = (({ double t54219 = (num(j_28103) * G.NW_2796); (t54219 + i_28102); }) * 4.0);
if ((std::fabs(line8_28106) > 0.75)) {
{
(void)({ const double t54220 = 0.0; put(get(im_28088, NM(629), SITE(34092)), Value((o_28107 + 3.0)), Value(t54220)); t54220; });
continue;
}
}
double f1_28108 = f3252(3300.0, (x_28104 * 1.4), (y_28105 * 2.4), sd_28085); double f22_28109 = f3252(3330.0, ((x_28104 * 2.0) + 2.0), (y_28105 * 3.0), sd_28085); double w_28110 = (line8_28106 + (0.07 * f1_28108)); double band5_28111 = ((0.62 * std::exp((-Jpow((w_28110 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_28106 / 0.3), 2.0))))); double core2_28112 = (std::exp((-Jpow((w_28110 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_28104 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_28113 = (num(({ const Value t54221[] = {Value((f22_28109 + (0.3 * f1_28108))), Value((-0.2)), Value(0.35)}; call(G.ease_223, undefined, t54221, uint32_t(3)); })) * std::exp((-Jpow(((line8_28106 - (0.06 * f22_28109)) / 0.07), 2.0)))); double k_28114 = (((band5_28111 + (0.45 * core2_28112)) * ({ double t54224 = (0.22 + (0.55 * num(({ const Value t54222[] = {Value(f1_28108), Value((-0.5)), Value(0.6)}; call(G.ease_223, undefined, t54222, uint32_t(3)); })))); (t54224 + (0.5 * num(({ const Value t54223[] = {Value(f22_28109), Value((-0.1)), Value(0.6)}; call(G.ease_223, undefined, t54223, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_28113)));
(void)({ const double t54225 = 150.0; put(get(im_28088, NM(629), SITE(34093)), Value(o_28107), Value(t54225)); t54225; });
(void)({ const double t54226 = (152.0 - (6.0 * core2_28112)); put(get(im_28088, NM(629), SITE(34094)), Value((o_28107 + 1.0)), Value(t54226)); t54226; });
(void)({ const double t54227 = (170.0 - (40.0 * core2_28112)); put(get(im_28088, NM(629), SITE(34095)), Value((o_28107 + 2.0)), Value(t54227)); t54227; });
(void)({ const double t54228 = (215.0 * (1.0 - std::exp(((-1.3) * k_28114)))); put(get(im_28088, NM(629), SITE(34096)), Value((o_28107 + 3.0)), Value(t54228)); t54228; });
}
} }
} }
if (({ Value t54229 = get(q2_28086, NM(356), SITE(34097)); less(t54229, Value(G.NT_2798), 3); })) {
(void)({ const Value t54230 = get(q2_28086, NM(236), SITE(34098)); ({ const Value t54231[] = {im_28088, Value(0.0), Value(0.0)}; invoke(t54230, NM(630), SITE(34099), t54231, uint32_t(3)); }); });
}
return null;
}
// function 95695
Value w3509(const Call& c) { (void)c;   const double G16_30091 = num(c.fn->held_()[0]);  Value e_30111 = c[0]; 
return listed({listed({Value(0.0), e_30111}), listed({Value(G16_30091), e_30111})});
}
// gamehall 96688
Value f3591(Value K_30712, Value i_30713, Value T4_30714) { Globals& G = *now_; 
Value P14_30715 = ({ const Value t60393[] = {K_30712, T4_30714}; call(G.at6_3069, undefined, t60393, uint32_t(2)); }); const Value t60394 = K_30712; needObject(t60394); Value L3_30716 = get(t60394, NM(171), SITE(37401)); Value f3_30717 = ({ const Value t60395[] = {K_30712}; call(G.near6_2235, undefined, t60395, uint32_t(1)); }); Value s2_30718 = get(i_30713, NM(106), SITE(37402)); Value q2_30719 = ({ Value t60397 = G.BAND_2949; element(t60397, ({ const Value t60396[] = {s2_30718, Value(7.0)}; call(G.mod2_3016, undefined, t60396, uint32_t(2)); })); }); Value q22_30720 = ({ Value t60399 = G.BAND_2949; element(t60399, ({ const Value t60398[] = {add(s2_30718, Value(3.0)), Value(7.0)}; call(G.mod2_3016, undefined, t60398, uint32_t(2)); })); });
(void)({ const Value t60400 = P14_30715; ({ const Value t60401[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t60402[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_30717, undefined, t60402, uint32_t(1)); })}; invoke(t60400, NM(82), SITE(37403), t60401, uint32_t(5)); }); });
(void)({ const Value t60403 = P14_30715; ({ const Value t60404[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t60405[] = {K_30712, q2_30719, Value(0.9)}; call(G.lit5_2964, undefined, t60405, uint32_t(3)); })}; invoke(t60403, NM(82), SITE(37404), t60404, uint32_t(5)); }); });
(void)({ const Value t60406 = P14_30715; ({ const Value t60407[] = {TX(2341), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t60408 = K_30712; ({ const Value t60409[] = {G.WHITE23_2942, Value(0.97)}; invoke(t60408, NM(233), SITE(37405), t60409, uint32_t(2)); }); })}; invoke(t60406, NM(37), SITE(37406), t60407, uint32_t(5)); }); });
(void)({ const Value t60410 = P14_30715; ({ const Value t60411[] = {({ Value t60413 = listed({TX(2298), TX(2342), TX(2343)}); element(t60413, ({ const Value t60412[] = {s2_30718, Value(3.0)}; call(G.mod2_3016, undefined, t60412, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t60414 = K_30712; ({ const Value t60415[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t60414, NM(233), SITE(37407), t60415, uint32_t(2)); }); })}; invoke(t60410, NM(37), SITE(37408), t60411, uint32_t(5)); }); });
(void)({ const Value t60416 = P14_30715; ({ const Value t60417[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t60418 = K_30712; ({ const Value t60419[] = {({ const Value t60420 = K_30712; ({ const Value t60421[] = {({ const Value t60422 = L3_30716; ({ const Value t60423[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t60422, NM(267), SITE(37409), t60423, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t60424[] = {K_30712}; call(G.eve3_2962, undefined, t60424, uint32_t(1)); })))))}; invoke(t60420, NM(234), SITE(37410), t60421, uint32_t(3)); }); })}; invoke(t60418, NM(233), SITE(37411), t60419, uint32_t(1)); }); })}; invoke(t60416, NM(82), SITE(37412), t60417, uint32_t(5)); }); });
(void)({ const Value t60425 = P14_30715; ({ const Value t60426[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t60427[] = {K_30712, q22_30720, Value(0.7)}; call(G.lit5_2964, undefined, t60427, uint32_t(3)); })}; invoke(t60425, NM(82), SITE(37413), t60426, uint32_t(5)); }); });
Value l_30721 = Value(array());
{ double e_30723 = 0.0;
for (; (e_30723 <= 26.0); (e_30723 = (e_30723 + 1.0))) {
(void)({ const Value t60429 = l_30721; ({ const Value t60430[] = {listed({Value(((-19.0) + ((e_30723 * 38.0) / 26.0))), Value(11.2)})}; invoke(t60429, NM(2), SITE(37414), t60430, uint32_t(1)); }); });
} }
(void)({ const Value t60431[] = {K_30712, P14_30715, l_30721, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t60432[] = {K_30712}; call(G.eve3_2962, undefined, t60432, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2289, undefined, t60431, uint32_t(6)); });
Value l2_30722 = Value(array());
{ double e_30724 = 0.0;
for (; (e_30724 <= 14.0); (e_30724 = (e_30724 + 1.0))) {
(void)({ const Value t60434 = l2_30722; ({ const Value t60435[] = {listed({Value(((-8.0) + ((e_30724 * 16.0) / 14.0))), Value(7.0)})}; invoke(t60434, NM(2), SITE(37415), t60435, uint32_t(1)); }); });
} }
(void)({ const Value t60436[] = {K_30712, P14_30715, l2_30722, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t60437[] = {K_30712}; call(G.eve3_2962, undefined, t60437, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2289, undefined, t60436, uint32_t(6)); });
(void)({ const Value t60438[] = {K_30712, P14_30715, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_30719}; call(G.pole_3075, undefined, t60438, uint32_t(8)); });
(void)({ const Value t60439[] = {K_30712, P14_30715, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1440), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(562), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2968, undefined, t60439, uint32_t(9)); });
(void)({ const Value t60440[] = {K_30712, P14_30715, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2344), q22_30720}; call(G.plate3_2968, undefined, t60440, uint32_t(8)); });
{ double e_30725 = 0.0;
for (; (e_30725 < 5.0); (e_30725 = (e_30725 + 1.0))) {
if (less(({ const Value t60442 = T4_30714; ({ const Value t60443[] = {Value((10.0 + e_30725))}; invoke(t60442, NM(126), SITE(37416), t60443, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t60444[] = {K_30712, Value(({ double t60445 = (num(get(i_30713, NM(77), SITE(37417))) - 15.0); (t60445 + (e_30725 * 6.4)); })), Value((num(get(i_30713, NM(108), SITE(37418))) - 4.0)), ({ Value t60447 = listed({TX(2252), TX(2253), TX(1959), TX(2256), TX(2255)}); element(t60447, ({ const Value t60446[] = {add(s2_30718, Value((e_30725 * 3.0))), Value(5.0)}; call(G.mod2_3016, undefined, t60446, uint32_t(2)); })); }), Value((truthy(double(i32(e_30725) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_30718, Value(e_30725))}; call(G.park3_3072, undefined, t60444, uint32_t(6)); });
}
} }
return undefined;
}
Value w3591(const Call& c) { (void)c;  return Value(f3591(c[0], c[1], c[2])); }
// over16 99402
Value f3642(Value K_31175, Value n3_31176, Value z_31177, Value i0_31178, Value N8_31179, Value x02_31180, Value dx_31181, Value SP_31182, Value Y_31183) { Globals& G = *now_; 
Value A3_31184 = ({ Value t61759 = get(K_31175, NM(372), SITE(38128)); element(t61759, get(K_31175, NM(373), SITE(38129))); }); Value B12_31185 = ({ Value t61760 = get(K_31175, NM(372), SITE(38130)); element(t61760, get(K_31175, NM(375), SITE(38131))); });
(void)({ const Value t61761[] = {Value(function(w3644, "", 0, {z_31177, K_31175, n3_31176, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183, A3_31184, B12_31185}, 2))}; call(G.plain_438, undefined, t61761, uint32_t(1)); });
(void)f3540(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
if (truthy(({ const Value t61762 = f3643(TX(1992), A3_31184, B12_31185); !truthy(t61762) ? t61762 : Value(((equal(z_31177, Value(3600.0)) || equal(z_31177, Value(1800.0))) || equal(z_31177, Value(480.0)))); }))) {
(void)f3411(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
return undefined;
}
Value w3642(const Call& c) { (void)c;  return Value(f3642(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 100965
Value w3665(const Call& c) { (void)c;   const Value kind3_31335 = c.fn->held_()[0];  Value q2_31351 = c[0]; 
return ({ const Value t61993 = element(q2_31351, kind3_31335); truthy(t61993) ? t61993 : Value(0.0); });
}
// mid5 102168
double f3759(Value p_32143) { 
return (num(({ double t63314 = (-num(get(p_32143, NM(1664), SITE(38865)))); add(Value(t63314), get(p_32143, NM(1665), SITE(38866))); })) / 2.0);
}
// function 102191
Value w3762(const Call& c) { (void)c;   const Value e_32158 = c.fn->held_()[0]; const Value s2_32159 = c.fn->held_()[1];  Value h4_32160 = c[0]; 
return Value((equal(get(h4_32160, NM(84), SITE(38868)), e_32158) && (std::fabs((num(get(h4_32160, NM(83), SITE(38869))) - num(s2_32159))) < 2.6)));
}
// q2 102358
Value f3779(Value a2_32341, Value b__32342, Value c2_32343, Value d_32344, Value col_32345, Value L3_32315) { Globals& G = *now_; 
return ({ const Value t63457 = L3_32315; ({ const Value t63458[] = {a2_32341, b__32342, c2_32343, d_32344, col_32345, Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63457, NM(1625), SITE(38936), t63458, uint32_t(10)); }); });
}
// tint4 104971
Value f3872(Value f3_32955, Value t_32956) { Globals& G = *now_; if (missing(t_32956)) t_32956 = Value(1.0); 
return ({ Arr* t64389 = array(2); spread(t64389, ({ const Value t64390 = f3_32955; ({ const Value t64391[] = {Value(function(w3873, "", 1, {t_32956}, 2))}; invoke(t64390, NM(16), SITE(39356), t64391, uint32_t(1)); }); })); t64389->push(Value(250.0)); const Value t64389r = call(G.four_3337, undefined, t64389->a, uint32_t(t64389->n)); keep(t64389); t64389r; });
}
// U2 107526
Value f3959(Value x_33577, Value y_33578, Value card3_33558, double W8_33567, double T4_33568) { 
return listed({Value(((num(x_33577) - num(get(card3_33558, NM(222), SITE(40612)))) / W8_33567)), Value(((num(get(card3_33558, NM(225), SITE(40613))) - num(y_33578)) / T4_33568))});
}
Value w3959(const Call& c) { (void)c; const Value card3_33558 = c.fn->held_()[0]; const double W8_33567 = num(c.fn->held_()[1]); const double T4_33568 = num(c.fn->held_()[2]); return Value(f3959(c[0], c[1], card3_33558, W8_33567, T4_33568)); }
// uv 107532
Value f3963(Value x_33621, Value y_33622, Value r4_33600, double g_33612, Value rise_33607) { 
return listed({x_33621, Value((((num(y_33622) - num(get(r4_33600, NM(224), SITE(40669)))) * g_33612) / num(rise_33607)))});
}
Value w3963(const Call& c) { (void)c; const Value r4_33600 = c.fn->held_()[0]; const double g_33612 = num(c.fn->held_()[1]); const Value rise_33607 = c.fn->held_()[2]; return Value(f3963(c[0], c[1], r4_33600, g_33612, rise_33607)); }
// n3 107603
Value f3988(Value t_33743, double sl_33737, Box* ex_33586, Box* eb_33587) { 
return f3989(Value(std::sin(num(t_33743))), sl_33737, (-std::cos(num(t_33743))), ex_33586, eb_33587);
}
// function 107680
Value w4010(const Call& c) { (void)c;   const Value st4_33821 = c.fn->held_()[0];  Value y_33839 = c[0]; Value i_33840 = c[1]; 
return Value((num(y_33839) - num(element(st4_33821, i_33840))));
}
// root 107812
Value f4030(Value s2_33976) { 
while (truthy(get(s2_33976, NM(1290), SITE(40892)))) {
(void)(s2_33976 = get(s2_33976, NM(1290), SITE(40893)));
}
return s2_33976;
}
// small9 109017
Value w4137(const Call& c) { Globals& G = *now_; (void)c;     Value K_34635 = c[0]; const Value t67392 = c[1]; needObject(t67392); Value X_34636 = get(t67392, NM(83), SITE(41765)); Value d_34637 = get(t67392, NM(217), SITE(41766)); 
(void)({ const Value t67393 = K_34635; ({ const Value t67394[] = {X_34636, d_34637, get(G.C3_3485, NM(930), SITE(41767))}; invoke(t67393, NM(930), SITE(41768), t67394, uint32_t(3)); }); });
Value e_34638 = add(d_34637, Value(0.05));
(void)({ const Value t67395 = K_34635; ({ const Value t67396[] = {add(X_34636, Value(2.15)), Value(1.1), Value(0.13), e_34638, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t67395, NM(231), SITE(41769), t67396, uint32_t(5)); }); });
(void)f4138(2.0, 2.31, 1.16, 1.25, get(G.C3_3485, NM(596), SITE(41770)), 0.01, K_34635, X_34636, e_34638);
(void)f4138(2.24, 2.4, 1.15, 1.19, ({ const Value t67397[] = {get(G.C3_3485, NM(596), SITE(41771)), Value(0.8)}; call(G.dim8_3484, undefined, t67397, uint32_t(2)); }), 0.015, K_34635, X_34636, e_34638);
(void)f4138(1.98, 2.34, 0.88, 0.99, get(G.C3_3485, NM(1742), SITE(41772)), 0.01, K_34635, X_34636, e_34638);
(void)({ const Value t67398 = K_34635; ({ const Value t67399[] = {add(X_34636, Value(1.62)), Value(1.12), Value(0.11), e_34638, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t67398, NM(231), SITE(41773), t67399, uint32_t(5)); }); });
(void)f4138(1.5, 1.72, 0.88, 0.98, get(G.C3_3485, NM(778), SITE(41774)), 0.01, K_34635, X_34636, e_34638);
(void)f4138(1.84, 1.9, 0.88, 1.38, ({ const Value t67400[] = {get(G.C3_3485, NM(930), SITE(41775)), Value(0.8)}; call(G.dim8_3484, undefined, t67400, uint32_t(2)); }), 0.03, K_34635, X_34636, e_34638);
double f3_34640 = (num(d_34637) - 1.1);
{ double i_34647 = 0.0;
for (; (i_34647 < 4.0); (i_34647 = (i_34647 + 1.0))) {
(void)({ const Value t67402 = K_34635; ({ const Value t67403[] = {Value(((-4.6) + (i_34647 * 2.85))), Value(f3_34640), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3485, NM(1732), SITE(41776))}; invoke(t67402, NM(460), SITE(41777), t67403, uint32_t(6)); }); });
} }
for (Walk t67404(listed({Value(0.12), Value(0.9), Value(1.7)})); t67404.next();) { Value y_34648 = t67404.now();
(void)({ const Value t67405 = K_34635; ({ const Value t67406[] = {Value((-4.6)), y_34648, Value(f3_34640), Value(3.95), y_34648, Value(f3_34640), Value(0.022), get(G.C3_3485, NM(1732), SITE(41778))}; invoke(t67405, NM(576), SITE(41779), t67406, uint32_t(8)); }); });
}
{ double i_34649 = 0.0;
for (; (i_34649 < 22.0); (i_34649 = (i_34649 + 1.0))) {
{
double x_34650 = ((-4.6) + (i_34649 * 0.39));
(void)({ const Value t67408 = K_34635; ({ const Value t67409[] = {Value(x_34650), Value(0.12), Value(f3_34640), Value((x_34650 + 0.36)), Value(1.7), Value(f3_34640), Value(0.012), ({ const Value t67410[] = {get(G.C3_3485, NM(1732), SITE(41780)), Value(0.92)}; call(G.dim8_3484, undefined, t67410, uint32_t(2)); })}; invoke(t67408, NM(576), SITE(41781), t67409, uint32_t(8)); }); });
(void)({ const Value t67411 = K_34635; ({ const Value t67412[] = {Value((x_34650 + 0.36)), Value(0.12), Value(f3_34640), Value(x_34650), Value(1.7), Value(f3_34640), Value(0.012), ({ const Value t67413[] = {get(G.C3_3485, NM(1732), SITE(41782)), Value(0.92)}; call(G.dim8_3484, undefined, t67413, uint32_t(2)); })}; invoke(t67411, NM(576), SITE(41783), t67412, uint32_t(8)); }); });
}
} }
return undefined;
}
// box10 109385
Value f4192(double X02_34898, Value X12_34899, double o0_34900, Value o1_34901, double y02_34902, double y12_34903, Value c2_34904, double k_34905, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; if (missing(k_34905)) k_34905 = 3.0; 
double s2_34906 = ({ const double t68089 = Jsign(({ double t68088 = (num(add(Value(o0_34900), o1_34901)) / 2.0); (t68088 - G.MID2_3507); })); truthy(t68089) ? t68089 : 1.0; }); double i_34907 = ((s2_34906 > 0.0) ? Jmin(o0_34900, num(o1_34901)) : Jmax(o0_34900, num(o1_34901)));
(void)f4190(Value(X02_34898), Value(X02_34898), o0_34900, o1_34901, y02_34902, Value(y12_34903), f4187(c2_34904, 0.86), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)f4190(Value(X02_34898), X12_34899, i_34907, Value(i_34907), y02_34902, Value(y12_34903), f4187(c2_34904, 0.76), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)f4191(Value(X02_34898), X12_34899, o0_34900, o1_34901, Value(y12_34903), f4187(c2_34904, 1.05), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
if ((y02_34902 > 1.7)) {
(void)f4191(Value(X02_34898), X12_34899, o0_34900, o1_34901, Value(y02_34902), f4187(c2_34904, 0.5), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
}
return undefined;
}
// low9 110109
double f4259(Value X_35408, Value hh_35400, double H6_35384, Value a0_35396, Value b0_35397) { 
return ((f4256(X_35408, H6_35384, a0_35396, b0_35397) < 5.2) ? (-5.0) : (f4256(X_35408, H6_35384, a0_35396, b0_35397) - 1.6));
}
Value w4259(const Call& c) { (void)c; const Value hh_35400 = c.fn->held_()[0]; const double H6_35384 = num(c.fn->held_()[1]); const Value a0_35396 = c.fn->held_()[2]; const Value b0_35397 = c.fn->held_()[3]; return Value(f4259(c[0], hh_35400, H6_35384, a0_35396, b0_35397)); }
// function 112778
Value w4336(const Call& c) { (void)c;     Value v_35839 = c[0]; Value i_35840 = c[1]; 
return (truthy(v_35839) ? i_35840 : Value((-1.0)));
}
// function 113105
Value w4397(const Call& c) { (void)c;   const Value s2_36169 = c.fn->held_()[0];  const Value t70552 = listOf(c[0]); Value a2_36173 = element(t70552, 0.0); Value b_36174 = element(t70552, 1.0); Value i_36175 = c[1]; 
return listed({add(a2_36173, Value((truthy(a2_36173) ? 3.0 : 0.0))), add(b_36174, Value((less(i_36175, Value((num(lengthOf(s2_36169, SITE(43666))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 113313
Value w4427(const Call& c) { (void)c;   const Value u_36382 = c.fn->held_()[0];  Value v_36383 = c[0]; 
return Value((std::fabs((num(v_36383) - num(u_36382))) > 0.003));
}
// function 113367
Value w4442(const Call& c) { (void)c;   const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36450 = c[0]; 
return ({ Value t70806 = element(p_36450, 2.0); f4418(t70806, element(p_36450, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// d 113462
double f4465(Value z_36529, Value skin3_36359, Value O2_36333, Value len2_36103, Box* topH_36137, Value base10_36337, Value E2_36091, Box* hem_36342, Value roof4_36338, Value bay4_36339) { 
const Value t70898 = listOf(f4430(z_36529, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)); Value t_36530 = element(t70898, 0.0); Value b_36531 = element(t70898, 1.0);
return ({ double t70899 = (num(t_36530) - Jmin(3.2, ((num(t_36530) - num(b_36531)) * 0.25))); Jmin(t70899, num(get(skin3_36359, NM(13), SITE(43823)))); });
}
// function 114030
Value w4567(const Call& c) { (void)c;     Value p_37149 = c[0]; 
return element(p_37149, 0.0);
}
// stripes2 116883
Value f4601(Value P14_37297, double y02_37298, double y12_37299, double w_37300) { Globals& G = *now_; if (missing(w_37300)) w_37300 = 114.0; 
(void)({ const Value t71915[] = {P14_37297, ({ const Value t71916[] = {Value((-w_37300)), Value(y02_37298), Value(w_37300), Value(y12_37299)}; call(G.bx_3625, undefined, t71916, uint32_t(4)); }), Value(function(w4602, "", 0, {P14_37297, Value(w_37300), Value(y02_37298), Value(y12_37299)}, 2))}; call(G.inside9_3632, undefined, t71915, uint32_t(3)); });
return undefined;
}
// run9 118902
Value f4622(double i_37402, Value side7_37403, Value shut3_37393, Value p_37392, Value n3_37394) { 
Value a2_37404 = f4620((i_37402 - 1.0), shut3_37393, p_37392, n3_37394); Value b_37405 = f4620(i_37402, shut3_37393, p_37392, n3_37394); Value c2_37406 = f4620((i_37402 + 1.0), shut3_37393, p_37392, n3_37394);
if (truthy(({ const Value t72321 = ({ const Value t72320 = get(b_37405, NM(1307), SITE(44433)); truthy(t72320) ? t72320 : Value(!truthy(a2_37404)); }); truthy(t72321) ? t72321 : Value(!truthy(c2_37406)); }))) {
return null;
}
double u_37407 = f4621(a2_37404, b_37405); double v_37408 = f4621(b_37405, c2_37406); double x_37409 = (({ Value t72322 = get(c2_37406, NM(7), SITE(44434)); (num(t72322) - num(get(a2_37404, NM(7), SITE(44435)))); }) / (u_37407 + v_37408)); double y_37410 = (({ Value t72323 = get(c2_37406, NM(8), SITE(44436)); (num(t72323) - num(get(a2_37404, NM(8), SITE(44437)))); }) / (u_37407 + v_37408));
return listed({Value(x_37409), Value(y_37410)});
}
// of 131786
Value w4637(const Call& c) { (void)c;   const Value span7_37523 = c.fn->held_()[0];  Value i_37524 = c[0]; 
Value n3_37525 = ({ const Value t72511[] = {i_37524}; call(span7_37523, undefined, t72511, uint32_t(1)); });
return (less(n3_37525, Value(1.0), 1) ? glue({TX(2600), n3_37525}) : TX(2));
}
// function 132108
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37539 = c.fn->held_()[0];  Value h4_37549 = c[0]; 
return listed({add(get(h4_37549, NM(95), SITE(44579)), Value(20.0)), Value((num(get(h4_37549, NM(96), SITE(44580))) - 20.0)), Value((equal(get(h4_37549, NM(56), SITE(44582)), TX(2107)) ? 0.7 : (equal(get(h4_37549, NM(56), SITE(44581)), TX(181)) ? 1.6 : 3.0))), get(({ const Value t72561[] = {w_37539, h4_37549, Value((-1.0))}; call(G.linesOf_3395, undefined, t72561, uint32_t(3)); }), NM(1611), SITE(44583))});
}
// dim12 137142
Value f4696(Value c2_37852, Value k_37853) { 
return ({ const Value t73253 = c2_37852; ({ const Value t73254[] = {Value(function(w4697, "", 1, {k_37853}, 2))}; invoke(t73253, NM(16), SITE(45093), t73254, uint32_t(1)); }); });
}
// function 140856
Value w4733(const Call& c) { (void)c;     Value v_38222 = c[0]; 
return Value((num(v_38222) * 0.86));
}
// function 142491
Value w4774(const Call& c) { (void)c;     Value a2_38392 = c[0]; Value v_38393 = c[1]; 
return add(a2_38392, Value((num(v_38393) * num(v_38393))));
}
// function 145894
Value w4784(const Call& c) { (void)c;   const Value n3_38462 = c.fn->held_()[0]; const Value left_38460 = c.fn->held_()[1];  Value q3_38468 = c[0]; 
return Value(({ double t74411 = (num(element(n3_38462, get(q3_38468, NM(22), SITE(45786)))) * 2.0); less(Value(t74411), lengthOf(left_38460, SITE(45787)), 1); }));
}
// function 153145
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39276 = c.fn->held_()[0]; const Value now4_39278 = c.fn->held_()[1]; const Value car3_39277 = c.fn->held_()[2];  Value id2_39285 = c[0]; 
return Value((((!truthy(({ const Value t76348 = get(s2_39276, NM(1934), SITE(47631)); ({ const Value t76349[] = {Value(function(w5011, "", 1, {id2_39285}, 2))}; invoke(t76348, NM(55), SITE(47632), t76349, uint32_t(1)); }); })) && less(get(element(get(s2_39276, NM(1950), SITE(47633)), id2_39285), NM(2043), SITE(47634)), now4_39278, 2)) && less(get(element(get(s2_39276, NM(1950), SITE(47635)), id2_39285), NM(2018), SITE(47636)), Value(50.0), 3)) && (std::fabs(({ double t76352 = ({ Value t76351 = element(get(({ Value t76350 = G.T3_4615; element(t76350, get(element(G.RIVALS_4663, id2_39285), NM(110), SITE(47637))); }), NM(1860), SITE(47638)), 0.0); (num(t76351) * num(get(element(G.RIVALS_4663, id2_39285), NM(854), SITE(47639)))); }); (t76352 - f4984(car3_39277, Value(0.0), undefined)); })) < 1.6)));
}
// function 156508
Value w5243(const Call& c) { (void)c;   const Value w_40127 = c.fn->held_()[0]; const Value k_40124 = c.fn->held_()[1]; const double top2_40132 = num(c.fn->held_()[2]); const Value X_40125 = c.fn->held_()[3]; const Value P14_40122 = c.fn->held_()[4];  Value p2_40149 = c[0]; 
double L3_40150 = (num(w_40127) / num(k_40124)); double up6_40151 = (top2_40132 / num(k_40124));
{ double a2_40152 = (Jmod((num(({ const Value t79552[] = {get(P14_40122, NM(128), SITE(50653))}; call(X_40125, undefined, t79552, uint32_t(1)); })) / num(k_40124)), 1.4) - 1.4);
for (; (a2_40152 < L3_40150); (void)(a2_40152 = (a2_40152 + 1.4))) {
{
(void)({ const Value t79553 = p2_40149; ({ const Value t79554[] = {Value(a2_40152), Value(0.0), Value(0.1), Value(up6_40151), TX(3818), Value(0.0)}; invoke(t79553, NM(126), SITE(50654), t79554, uint32_t(6)); }); });
if ((up6_40151 > 0.5)) {
(void)({ const Value t79555 = p2_40149; ({ const Value t79556[] = {listed({listed({Value((a2_40152 + 0.05)), Value(0.0)}), listed({Value((a2_40152 + 0.75)), Value(Jmin(up6_40151, 0.75))}), listed({Value((a2_40152 + 1.45)), Value(0.0)})}), TX(3819), Value(0.05)}; invoke(t79555, NM(183), SITE(50655), t79556, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t79557 = p2_40149; ({ const Value t79558[] = {Value(0.0), Value(0.0), Value(L3_40150), Value(0.1), TX(3820)}; invoke(t79557, NM(126), SITE(50656), t79558, uint32_t(5)); }); });
return undefined;
}
// function 156611
Value w5275(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40196 = c[0]; 
return ({ const Value t79654 = p2_40196; ({ const Value t79655[] = {Value(0.28), Value(0.0), G.bottles_1524}; invoke(t79654, NM(431), SITE(50712), t79655, uint32_t(3)); }); });
}
// function 157869
Value w5368(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40570 = c[0]; 
for (Walk t80418(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t80418.next();) { const Value t80419 = listOf(t80418.now()); Value a2_40571 = element(t80419, 0.0); Value b_40572 = element(t80419, 1.0); Value r_40573 = element(t80419, 2.0); Value n3_40574 = element(t80419, 3.0);
{
{ double q3_40575 = 0.0;
for (; less(Value(q3_40575), n3_40574, 0); (q3_40575 = (q3_40575 + 1.0))) {
(void)({ const Value t80421 = p2_40570; ({ const Value t80422[] = {a2_40571, b_40572, Value(function(w5369, "", 1, {r_40573}, 2)), Value((({ double t80423 = q3_40575; (t80423 * num(G.TAU71_4940)); }) / num(n3_40574)))}; invoke(t80421, NM(431), SITE(51196), t80422, uint32_t(4)); }); });
} }
(void)({ const Value t80424 = p2_40570; ({ const Value t80425[] = {a2_40571, b_40572, r_40573, TX(3984), TX(3874), Value(0.006)}; invoke(t80424, NM(112), SITE(51197), t80425, uint32_t(6)); }); });
(void)({ const Value t80426 = p2_40570; ({ const Value t80427[] = {a2_40571, b_40572, Value((num(r_40573) * 0.3)), TX(3985), Value(0.0)}; invoke(t80426, NM(112), SITE(51198), t80427, uint32_t(5)); }); });
}
}
return undefined;
}
// idle2 158340
Value f5407(Value t_40670, Value P14_40671, Value s2_40672) { 
Value l_40673 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4073)})}), listed({TX(925), made(SHAPE(104), {TX(693)})}), listed({TX(762)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(60)}), listed({TX(1054)}), listed({TX(988)})}); double q2_40674 = (num(t_40670) / 7.4); double i_40675 = std::floor(q2_40674); const Value t80733 = listOf(element(l_40673, ({ Value t80732 = add(Value((i_40675 * 3.0)), ({ const Value t80731 = get(s2_40672, NM(115), SITE(51333)); truthy(t80731) ? t80731 : Value(0.0); })); Jmod(num(t80732), num(lengthOf(l_40673, SITE(51334)))); }))); Value pose3_40676 = element(t80733, 0.0); Value o_40677 = element(t80733, 1.0);
return ({ Obj* t80734 = object(6); t80734->put(NM(909), TX(2885)); t80734->put(NM(7), get(P14_40671, NM(447), SITE(51335))); t80734->put(NM(113), pose3_40676); t80734->put(NM(122), Value(((q2_40674 - i_40675) * 7.4))); t80734->put(NM(114), Value(1.0)); copyInto(t80734, o_40677); Value{t80734}; });
}
Value w5407(const Call& c) { (void)c;  return Value(f5407(c[0], c[1], c[2])); }
// function 158370
Value w5419(const Call& c) { (void)c;   const Value t_40686 = c.fn->held_()[0];  Value p3_40703 = c[0]; 
(void)({ const Value t80782 = p3_40703; ({ const Value t80783[] = {Value(0.0), Value(0.0), Value(function(w5420, "", 1, {t_40686}, 2)), Value(0.0), Value(1.1)}; invoke(t80782, NM(431), SITE(51386), t80783, uint32_t(5)); }); });
(void)({ const Value t80784 = p3_40703; ({ const Value t80785[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t80784, NM(314), SITE(51387), t80785, uint32_t(5)); }); });
return undefined;
}
// f3 158775
double f5448(double a2_40859, Value u_40857, double W8_40822) { 
return (truthy(u_40857) ? (W8_40822 - a2_40859) : a2_40859);
}
// function 159622
Value w5511(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41037 = c[0]; 
if (truthy(({ const Value t81904[] = {H6_40969, TX(1814)}; call(G.has8_5047, undefined, t81904, uint32_t(2)); }))) {
{
(void)({ const Value t81905[] = {p2_41037}; call(G.bench_1525, undefined, t81905, uint32_t(1)); });
if (!truthy(({ const Value t81906[] = {H6_40969, TX(4191)}; call(G.has8_5047, undefined, t81906, uint32_t(2)); }))) {
(void)({ const Value t81907[] = {p2_41037}; call(G.under9_5052, undefined, t81907, uint32_t(1)); });
}
}
} else {
(void)({ const Value t81908[] = {p2_41037}; call(G.trestle_5051, undefined, t81908, uint32_t(1)); });
}
return undefined;
}
// sheet10 161335
Value f5741(Value p_41721, Value G16_41702, Value t_41714, double D9_41707, double A3_41704) { 
double a2_41722 = (num(get(G16_41702, NM(534), SITE(52894))) - 0.5); Value b_41723 = add(get(G16_41702, NM(532), SITE(52895)), Value(0.55)); double h4_41724 = Jmax(2.6, num(add(get(G16_41702, NM(428), SITE(52896)), Value(0.4))));
(void)({ const Value t83373 = p_41721; ({ const Value t83374[] = {Value(a2_41722), Value(0.01), Value((num(b_41723) - a2_41722)), Value(h4_41724), TX(4467), TX(4468), Value(0.0), Value(0.01)}; invoke(t83373, NM(126), SITE(52897), t83374, uint32_t(8)); }); });
{ double x_41725 = (a2_41722 + 0.22); double n3_41726 = 0.0;
for (; less(Value(x_41725), b_41723, 0); (void)(x_41725 = (x_41725 + 0.31)), (n3_41726 = (n3_41726 + 1.0))) {
(void)({ const Value t83376 = p_41721; ({ const Value t83377[] = {listed({listed({Value(x_41725), Value(h4_41724)}), listed({Value(({ double t83380 = ({ double t83378 = x_41725; (t83378 + (0.05 * std::sin((n3_41726 * 2.3)))); }); (t83380 + ((less(t_41714, Value(D9_41707), 0) && less(t_41714, Value(A3_41704), 1)) ? (0.012 * std::sin(({ double t83379 = (num(t_41714) * 5.0); (t83379 + n3_41726); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_41726) & i32(1.0))) ? TX(4469) : TX(4470)), Value(0.016)}; invoke(t83376, NM(183), SITE(52898), t83377, uint32_t(3)); }); });
} }
{ double x_41727 = (a2_41722 + 0.1);
for (; less(Value(x_41727), b_41723, 0); (void)(x_41727 = (x_41727 + 0.72))) {
(void)({ const Value t83382 = p_41721; ({ const Value t83383[] = {Value(x_41727), Value((h4_41724 - 0.02)), Value(function(w5742, "", 1, {}, 2)), Value((0.06 * std::sin((x_41727 * 5.0))))}; invoke(t83382, NM(431), SITE(52899), t83383, uint32_t(4)); }); });
} }
return undefined;
}
Value w5741(const Call& c) { (void)c; const Value G16_41702 = c.fn->held_()[0]; const Value t_41714 = c.fn->held_()[1]; const double D9_41707 = num(c.fn->held_()[2]); const double A3_41704 = num(c.fn->held_()[3]); return Value(f5741(c[0], G16_41702, t_41714, D9_41707, A3_41704)); }
// wheels 161485
Value f5758(Value c2_41823) { 
const Value t83577 = c2_41823; needObject(t83577); Value G16_41824 = get(t83577, NM(425), SITE(53014)); Value n3_41825 = get(G16_41824, NM(539), SITE(53015)); Value w_41826 = get(G16_41824, NM(359), SITE(53016)); Value up6_41827 = ({ const Value t83578 = get(c2_41823, NM(635), SITE(53017)); !t83578.none() ? t83578 : Value((equal(get(c2_41823, NM(909), SITE(53018)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41828 = get(w_41826, NM(7), SITE(53019)); Value hy2_41829 = add(up6_41827, get(w_41826, NM(126), SITE(53020))); Value r_41830 = get(w_41826, NM(126), SITE(53021)); Value mx_41831 = ({ Value t83579 = add(hx7_41828, r_41830); add(t83579, Value((equal(get(c2_41823, NM(909), SITE(53022)), TX(2886)) ? 0.3 : 0.22))); }); Value pose3_41832 = (equal(get(c2_41823, NM(909), SITE(53023)), TX(2886)) ? TX(180) : TX(4497)); double wait_41833 = ((num(hx7_41828) - (num(r_41830) * 2.0)) - 0.32);
bool one8_41834 = equal(get(G16_41824, NM(56), SITE(53024)), TX(1226)); bool marta_41835 = equal(get(c2_41823, NM(909), SITE(53025)), TX(2886)); double from3_41836 = 3.02; Value light4_41837 = (truthy(get(G16_41824, NM(1133), SITE(53026))) ? TX(4417) : TX(4405)); Value gun_41838 = made(SHAPE(107), {TX(4497), TX(4072)}); double CLICK_41839 = 4.62;
return made(SHAPE(848), {TX(3094), listed({add(hx7_41828, Value(0.1)), Value((0.95 + (num(up6_41827) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_41823, NM(909), SITE(53027)), TX(3094)})}), ({ Arr* t83580 = array(5); spread(t83580, (one8_41834 ? listed({listed({Value(0.03), TX(4498)})}) : ({ const Value t83581 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83582[] = {Value(function(w5759, "", 1, {}, 2))}; invoke(t83581, NM(16), SITE(53028), t83582, uint32_t(1)); }); }))); t83580->push(listed({Value(1.3), light4_41837, Value((-2.0))})); t83580->push(listed({Value(1.4), TX(4377), Value((-2.0)), Value(0.4), Value((marta_41835 ? 2.18 : 2.97))})); t83580->push(listed({Value(2.95), TX(4417), Value((-7.0))})); spread(t83580, (marta_41835 ? listed({listed({Value(4.05), TX(2672)}), listed({Value(CLICK_41839), TX(4408)})}) : (one8_41834 ? listed({listed({Value((from3_41836 + 0.02)), TX(4498)})}) : ({ const Value t83583 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83584[] = {Value(function(w5760, "", 1, {Value(from3_41836)}, 2))}; invoke(t83583, NM(16), SITE(53029), t83584, uint32_t(1)); }); })))); Value{t83580}; }), Value(function(w5761, "at", 1, {hx7_41828, Value(marta_41835), mx_41831, hy2_41829, r_41830, Value(wait_41833), Value(from3_41836), Value(one8_41834), c2_41823, pose3_41832, gun_41838, Value(CLICK_41839), up6_41827, n3_41825, G16_41824}, 0))});
}
Value w5758(const Call& c) { (void)c;  return Value(f5758(c[0])); }
// function 161564
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41915 = c.fn->held_()[0];  Value p3_41925 = c[0]; 
return ({ const Value t83755[] = {p3_41925, made(SHAPE(858), {Value(less(t_41915, Value(1.0), 1))})}; call(G.pan_1550, undefined, t83755, uint32_t(2)); });
}
// function 161722
Value w5827(const Call& c) { (void)c;   const bool gas_42057 = truthy(c.fn->held_()[0]);  Value p2_42065 = c[0]; 
if (gas_42057) {
{
(void)({ const Value t83990 = p2_42065; ({ const Value t83991[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t83992 = p2_42065; ({ const Value t83993[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83992, NM(236), SITE(53219), t83993, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t83990, NM(126), SITE(53220), t83991, uint32_t(7)); }); });
(void)({ const Value t83994 = p2_42065; ({ const Value t83995[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3838)}; invoke(t83994, NM(126), SITE(53221), t83995, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t83996 = p2_42065; ({ const Value t83997[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1629), Value(1.0), Value(0.015)}; invoke(t83996, NM(126), SITE(53222), t83997, uint32_t(7)); }); });
(void)({ const Value t83998 = p2_42065; ({ const Value t83999[] = {Value(0.03), Value(0.005), Value(0.03), TX(335)}; invoke(t83998, NM(112), SITE(53223), t83999, uint32_t(4)); }); });
(void)({ const Value t84000 = p2_42065; ({ const Value t84001[] = {TX(4517), Value(0.0), TX(3975), Value(0.014)}; invoke(t84000, NM(217), SITE(53224), t84001, uint32_t(4)); }); });
}
}
return undefined;
}
// function 164151
Value w5888(const Call& c) { (void)c;     Value l_42351 = c[0]; 
return ({ const Value t84491 = global(NM(14), SITE(53565)); ({ Arr* t84492 = array(1); spread(t84492, ({ const Value t84493 = l_42351; ({ const Value t84494[] = {Value(function(w5889, "", 1, {}, 2))}; invoke(t84493, NM(16), SITE(53566), t84494, uint32_t(1)); }); })); const Value t84492r = invoke(t84491, NM(287), SITE(53567), t84492->a, uint32_t(t84492->n)); keep(t84492); t84492r; }); });
}
// function 164338
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const Value x_42418 = c.fn->held_()[0]; const Value what_42416 = c.fn->held_()[1];  Value p_42421 = c[0]; 
return ({ const Value t84621[] = {p_42421, x_42418, Value(1.13), what_42416}; call(G.over20_5245, undefined, t84621, uint32_t(4)); });
}
// book 164501
Value f5948(Value c2_42593, Value d_42594) { Globals& G = *now_; 
const Value t84895 = c2_42593; needObject(t84895); Value P14_42595 = get(t84895, NM(633), SITE(53881)); Value G16_42596 = get(t84895, NM(425), SITE(53882)); Value a2_42597 = ({ const Value t84896[] = {P14_42595, Value(1.6)}; call(G.spot5_5259, undefined, t84896, uint32_t(2)); }); double len2_42598 = 10.6; double A3_42599 = 3.5; double B12_42600 = 7.2; Value view10_42601 = listed({Value((num(add(add(get(G16_42596, NM(534), SITE(53883)), a2_42597), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(885), {Value(len2_42598), listed({Value(A3_42599), Value(B12_42600)}), Value(function(w5949, "view", 1, {Value(A3_42599), Value(B12_42600), P14_42595, view10_42601}, 2)), listed({listed({Value(0.5), TX(4424), TX(4602)})}), listed({listed({Value((B12_42600 + 0.5)), TX(984), Value(0.0), Value(0.7)})}), Value(function(w5950, "at", 1, {a2_42597, Value(B12_42600), Value(A3_42599), d_42594, P14_42595}, 0))});
}
Value w5948(const Call& c) { (void)c;  return Value(f5948(c[0], c[1])); }
// hints 174965
Value f6076() { Globals& G = *now_; 
(void)f6075();
(void)({ const Value t86464 = get(G.body2_5553, NM(18), SITE(55411)); ({ const Value t86465[] = {TX(4890), Value(!!truthy(get(G.pad2_5848, NM(101), SITE(55412))))}; invoke(t86464, NM(19), SITE(55413), t86465, uint32_t(2)); }); });
for (Walk t86466(listed({listed({TX(4891), TX(790)}), listed({TX(4808), TX(4817)}), listed({TX(4809), TX(4892)}), listed({TX(4893), TX(4737)}), listed({TX(4888), TX(40)}), listed({TX(4872), (equal(get(G.S36_5579, NM(1019), SITE(55418)), TX(2787)) ? (truthy(get(get(G.pad2_5848, NM(16), SITE(55414)), NM(2382), SITE(55415))) ? TX(4894) : TX(4895)) : (truthy(get(get(G.pad2_5848, NM(16), SITE(55416)), NM(2324), SITE(55417))) ? TX(4896) : TX(4737)))}), listed({TX(4897), TX(4623)}), listed({TX(4898), TX(4574)}), listed({TX(4899), TX(315)}), listed({TX(4900), TX(1334)}), listed({TX(4901), TX(4902)}), listed({TX(4903), TX(196)}), listed({TX(4904), TX(4852)}), listed({TX(4905), TX(4853)}), listed({TX(4851), TX(51)})})); t86466.next();) { const Value t86467 = listOf(t86466.now()); Value q2_43055 = element(t86467, 0.0); Value a2_43056 = element(t86467, 1.0);
{
Value n3_43057 = (truthy(get(G.pad2_5848, NM(101), SITE(55421))) ? ({ const Value t86468 = G.pad2_5848; ({ const Value t86469[] = {element(({ const Value t86470[] = {element(get(G.pad2_5848, NM(16), SITE(55419)), a2_43056)}; call(G.codes_4546, undefined, t86470, uint32_t(1)); }), 0.0)}; invoke(t86468, NM(64), SITE(55420), t86469, uint32_t(1)); }); }) : TX(2));
Value s2_43058 = ({ const Value t86471 = n3_43057; ({ const Value t86472[] = {regex(TX(4906), ""), TX(4907)}; invoke(t86471, NM(1536), SITE(55422), t86472, uint32_t(2)); }); });
{
Value m3_43061 = (equal(q2_43055, TX(4908)) ? TX(2) : n3_43057);
(void)({ const Value t86474 = get(({ const Value t86473[] = {q2_43055}; call(G.__5552, undefined, t86473, uint32_t(1)); }), NM(18), SITE(55423)); ({ const Value t86475[] = {TX(4909), Value(!!truthy(m3_43061))}; invoke(t86474, NM(19), SITE(55424), t86475, uint32_t(2)); }); });
}
bool small11_43059 = (equal(q2_43055, TX(4899)) || equal(q2_43055, TX(4900))); Value w_43060 = (small11_43059 ? ({ const Value t86476 = s2_43058; ({ const Value t86477[] = {regex(TX(4910), "")}; invoke(t86476, NM(1045), SITE(55425), t86477, uint32_t(1)); }); }) : null);
(void)({ Value t86480 = get(({ const Value t86478[] = {q2_43055}; call(G.__5552, undefined, t86478, uint32_t(1)); }), NM(2363), SITE(55427)); ({ const Value t86479 = (!small11_43059 ? n3_43057 : (truthy(w_43060) ? element(w_43060, 1.0) : (less(lengthOf(s2_43058, SITE(55426)), Value(4.0), 1) ? TX(2) : s2_43058))); set(t86480, NM(739), t86479, SITE(55428)); t86479; }); });
if (small11_43059) {
{
(void)({ const Value t86482 = get(({ const Value t86481[] = {q2_43055}; call(G.__5552, undefined, t86481, uint32_t(1)); }), NM(18), SITE(55429)); ({ const Value t86483[] = {TX(4911), Value(!!truthy(w_43060))}; invoke(t86482, NM(19), SITE(55430), t86483, uint32_t(2)); }); });
Value b_43062 = ({ const Value t86484[] = {add(q2_43055, TX(4912))}; call(G.__5552, undefined, t86484, uint32_t(1)); }); Value t_43063 = (truthy(w_43060) ? element(w_43060, 2.0) : TX(2));
if (!equal(get(get(b_43062, NM(2363), SITE(55431)), NM(4), SITE(55432)), t_43063)) {
{
(void)({ const Value t86485 = t_43063; set(get(b_43062, NM(2363), SITE(55433)), NM(4), t86485, SITE(55434)); t86485; });
(void)({ const Value t86487 = (truthy(t_43063) ? ({ const Value t86486[] = {t_43063}; call(G.way2_5804, undefined, t86486, uint32_t(1)); }) : TX(2)); set(b_43062, NM(2352), t86487, SITE(55435)); t86487; });
}
}
}
}
}
}
return undefined;
}
// clock5 175043
Value f6082(Value t_43077) { Globals& G = *now_; 
(void)({ Value t86572 = G.ck_5858; ({ const Value t86571 = (equal(get(t_43077, NM(1755), SITE(55517)), Value(1.0)) ? TX(4920) : ({ const Value t86569 = ({ const Value t86568 = get(get(G.S36_5579, NM(336), SITE(55511)), NM(2051), SITE(55512)); !t86568.none() ? t86568 : get(t_43077, NM(2386), SITE(55513)); }); ({ const Value t86570[] = {Value((truthy(get(get(G.S36_5579, NM(336), SITE(55514)), NM(2051), SITE(55515))) ? 3.0 : 2.0))}; invoke(t86569, NM(174), SITE(55516), t86570, uint32_t(1)); }); })); set(t86572, NM(2316), t86571, SITE(55518)); t86571; }); });
Value r_43078 = call(G.rivalData_5610, undefined, nullptr, uint32_t(0));
Value s2_43079 = TX(2);
if (truthy(({ const Value t86574 = ({ const Value t86573 = r_43078; !truthy(t86573) ? t86573 : Value(less(get(t_43077, NM(1755), SITE(55519)), Value(2.0), 3)); }); !truthy(t86574) ? t86574 : Value(less(get(t_43077, NM(1754), SITE(55520)), Value(1.0), 1)); }))) {
{
Value g_43080 = get(r_43078, NM(1754), SITE(55521)); Value FIN_43081 = get(get(get(G.S36_5579, NM(930), SITE(55522)), NM(1432), SITE(55523)), NM(1703), SITE(55524)); double p_43082 = Jmin(num(get(t_43077, NM(1754), SITE(55525))), num(FIN_43081));
if ((looseEqual(get(get(G.S36_5579, NM(336), SITE(55526)), NM(303), SITE(55527)), null) || less(get(t_43077, NM(1754), SITE(55528)), FIN_43081, 0))) {
{
double k_43084 = 1.0;
while ((({ double t86575 = k_43084; (t86575 < (num(lengthOf(g_43080, SITE(55529))) - 1.0)); }) && less(element(g_43080, k_43084), Value(p_43082), 0))) {
(k_43084 = (k_43084 + 1.0));
}
(void)({ Value t86583 = get(G.S36_5579, NM(336), SITE(55532)); ({ const double t86582 = ({ double t86581 = ({ Value t86577 = get(t_43077, NM(71), SITE(55530)); (num(t86577) - num(({ const Value t86576 = get(r_43078, NM(856), SITE(55531)); truthy(t86576) ? t86576 : Value(0.0); }))); }); (t86581 - (({ double t86580 = (k_43084 - 1.0); (t86580 + ({ double t86579 = (p_43082 - num(element(g_43080, (k_43084 - 1.0)))); (t86579 / Jmax(0.01, ({ Value t86578 = element(g_43080, k_43084); (num(t86578) - num(element(g_43080, (k_43084 - 1.0)))); }))); })); }) / 10.0)); }); set(t86583, NM(303), Value(t86582), SITE(55533)); t86582; }); });
}
}
Value d_43083 = get(get(G.S36_5579, NM(336), SITE(55534)), NM(303), SITE(55535));
(void)(s2_43079 = glue({({ const Value t86584 = Value(std::fabs(num(d_43083))); ({ const Value t86585[] = {Value(2.0)}; invoke(t86584, NM(174), SITE(55536), t86585, uint32_t(1)); }); }), TX(4921), (less(d_43083, Value(0.0), 0) ? TX(4922) : TX(4923)), TX(197), (equal(get(r_43078, NM(64), SITE(55539)), TX(4751)) ? TX(4924) : (truthy(get(G.S36_5579, NM(1783), SITE(55538))) ? get(r_43078, NM(64), SITE(55537)) : TX(4772)))}));
}
}
(void)({ Value t86587 = G.cs_5859; ({ const Value t86586 = s2_43079; set(t86587, NM(2316), t86586, SITE(55540)); t86586; }); });
return undefined;
}
// function 175609
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_43153 = num(c.fn->held_()[1]);   
return ({ const Value t87353 = G.strip4_5571; ({ const Value t87354[] = {t_43154->v, f6033(t_43154->v), Value(dt_43153)}; invoke(t87353, NM(307), SITE(56460), t87354, uint32_t(3)); }); });
}
// contains 10
Value w6099(const Call& c) { (void)c;      
return Value(false);
}
// begin 367
Value w6148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(56816)))) {
return null;
}
if (truthy(({ const Value t87704 = get(G.CHIP_43, NM(283), SITE(56817)); !truthy(t87704) ? t87704 : Value(equal(get(get(G.CHIP_43, NM(283), SITE(56818)), NM(2191), SITE(56819)), self)); }))) {
{
Value x2_43262 = ({ const Value t87705 = get(G.CHIP_43, NM(283), SITE(56820)); ({ const Value t87706[] = {Value(Jround(({ Value t87707 = get(self, NM(4), SITE(56821)); (num(t87707) * num(get(self, NM(217), SITE(56822)))); }))), Value(Jround(({ Value t87708 = get(self, NM(182), SITE(56823)); (num(t87708) * num(get(self, NM(217), SITE(56824)))); })))}; invoke(t87705, NM(1188), SITE(56825), t87706, uint32_t(2)); }); });
(void)({ const Value t87709 = x2_43262; ({ const Value t87710[] = {get(self, NM(217), SITE(56826)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56827)), Value(0.0), Value(0.0)}; invoke(t87709, NM(1039), SITE(56828), t87710, uint32_t(6)); }); });
return x2_43262;
}
}
Value x_43259 = get(self, NM(7), SITE(56829)); double W8_43260 = Jround(({ Value t87711 = get(self, NM(4), SITE(56830)); (num(t87711) * num(get(self, NM(217), SITE(56831)))); })); double H6_43261 = Jround(({ Value t87712 = get(self, NM(182), SITE(56832)); (num(t87712) * num(get(self, NM(217), SITE(56833)))); }));
if ((!equal(get(get(self, NM(324), SITE(56834)), NM(27), SITE(56835)), Value(W8_43260)) || !equal(get(get(self, NM(324), SITE(56836)), NM(40), SITE(56837)), Value(H6_43261)))) {
{
(void)({ const double t87713 = W8_43260; set(get(self, NM(324), SITE(56838)), NM(27), Value(t87713), SITE(56839)); t87713; });
(void)({ const double t87714 = H6_43261; set(get(self, NM(324), SITE(56840)), NM(40), Value(t87714), SITE(56841)); t87714; });
}
}
(void)({ const Value t87715 = x_43259; ({ const Value t87716[] = {get(self, NM(217), SITE(56842)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56843)), Value(0.0), Value(0.0)}; invoke(t87715, NM(1039), SITE(56844), t87716, uint32_t(6)); }); });
(void)({ const Value t87717 = x_43259; ({ const Value t87718[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(56845)), get(self, NM(182), SITE(56846))}; invoke(t87717, NM(1770), SITE(56847), t87718, uint32_t(4)); }); });
return x_43259;
}
// plan 518
Value w6168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t87860 = get(self, NM(77), SITE(56979)); needObject(t87860); Value w_43322 = get(t87860, NM(4), SITE(56980)); Value h4_43323 = get(t87860, NM(182), SITE(56981)); double cols_43324 = Jmax(1.0, Jmin(4.0, std::floor((num(w_43322) / 158.0)))); Value items_43325 = ({ const Value t87861 = get(self, NM(236), SITE(56982)); ({ const Value t87862[] = {Value(function(w6169, "", 1, {}, 2))}; invoke(t87861, NM(472), SITE(56983), t87862, uint32_t(1)); }); });
Value total2_43326 = ({ const Value t87863 = items_43325; ({ const Value t87864[] = {Value(function(w6171, "", 2, {}, 2)), Value(0.0)}; invoke(t87863, NM(498), SITE(56984), t87864, uint32_t(2)); }); });
Box* row7_43327 = box(Value(Jmin(40.0, (num(h4_43323) / (num(total2_43326) / cols_43324))))); Value out10_43328 = undefined;
{ for (; less(row7_43327->v, Value(22.0), 1); (void)(row7_43327->v = Value((num(row7_43327->v) - 0.5)))) {
{
double fit3_43334 = (num(h4_43323) / num(row7_43327->v));
double col_43335 = 0.0; double y_43336 = 0.0;
(void)(out10_43328 = Value(array()));
for (Walk t87866(items_43325); t87866.next();) { Value it_43337 = t87866.now();
{
double k_43338 = (truthy(get(it_43337, NM(115), SITE(56985))) ? 0.72 : 1.0);
if ((({ double t87867 = (y_43336 + k_43338); (t87867 + (truthy(get(it_43337, NM(115), SITE(56986))) ? 1.0 : 0.0)); }) > (fit3_43334 + 0.02))) {
{
(col_43335 = (col_43335 + 1.0));
(void)(y_43336 = 0.0);
}
}
if ((col_43335 >= cols_43324)) {
break;
}
(void)({ const Value t87868 = out10_43328; ({ const Value t87869[] = {({ Obj* t87870 = object(3); copyInto(t87870, it_43337); t87870->put(NM(173), Value(col_43335)); t87870->put(NM(8), Value(({ double t87871 = y_43336; (t87871 * num(row7_43327->v)); }))); Value{t87870}; })}; invoke(t87868, NM(2), SITE(56987), t87869, uint32_t(1)); }); });
(void)(y_43336 = (y_43336 + k_43338));
}
}
if (({ Value t87872 = lengthOf(out10_43328, SITE(56988)); equal(t87872, lengthOf(items_43325, SITE(56989))); })) {
break;
}
}
} }
if (({ Value t87876 = ({ Value t87874; t87874 = ({ const Value t87875 = out10_43328; if (t87875.none()) goto L87873; lengthOf(t87875, SITE(56990)); }); L87873: t87874; }); !equal(t87876, lengthOf(items_43325, SITE(56991))); })) {
{
Value l_43339 = ({ const Value t87877 = items_43325; ({ const Value t87878[] = {Value(function(w6172, "", 1, {}, 2))}; invoke(t87877, NM(52), SITE(56992), t87878, uint32_t(1)); }); });
double n3_43340 = Jmax(1.0, std::floor((num(w_43322) / 112.0))); double room8_43341 = (n3_43340 * Jmax(1.0, std::floor((num(h4_43323) / 19.0))));
if (less(lengthOf(l_43339, SITE(56993)), Value(room8_43341), 1)) {
{
Value twice_43344 = ({ const Value t87881 = ({ const Value t87879 = l_43339; ({ const Value t87880[] = {Value(function(w6173, "", 1, {self}, 2))}; invoke(t87879, NM(52), SITE(56994), t87880, uint32_t(1)); }); }); ({ const Value t87882[] = {Value(0.0), Value((num(lengthOf(l_43339, SITE(56995))) - room8_43341))}; invoke(t87881, NM(211), SITE(56996), t87882, uint32_t(2)); }); });
(void)(l_43339 = ({ const Value t87885 = ({ const Value t87883 = l_43339; ({ const Value t87884[] = {Value(function(w6174, "", 1, {twice_43344}, 2))}; invoke(t87883, NM(52), SITE(56997), t87884, uint32_t(1)); }); }); ({ const Value t87886[] = {Value(0.0), Value(room8_43341)}; invoke(t87885, NM(211), SITE(56998), t87886, uint32_t(2)); }); }));
}
}
double rows3_43342 = std::ceil((num(lengthOf(l_43339, SITE(56999))) / n3_43340));
(void)(row7_43327->v = Value((num(h4_43323) / rows3_43342)));
return made(SHAPE(1083), {Value(n3_43340), Value((num(w_43322) / n3_43340)), row7_43327->v, ({ const Value t87887 = l_43339; ({ const Value t87888[] = {Value(function(w6175, "", 2, {Value(rows3_43342), Value(reinterpret_cast<uint64_t>(row7_43327), 0)}, 2))}; invoke(t87887, NM(16), SITE(57000), t87888, uint32_t(1)); }); })});
}
}
return made(SHAPE(1083), {Value(cols_43324), Value((num(w_43322) / cols_43324)), row7_43327->v, out10_43328});
}
// stoop 634
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value race_43388 = c[0]; 
Value B12_43389 = get(get(global(NM(5), SITE(57066)), NM(6), SITE(57067)), NM(18), SITE(57068));
return (((!truthy(get(G.upright_59, NM(2366), SITE(57074))) || !truthy(({ const Value t87964 = B12_43389; ({ const Value t87965[] = {TX(1743)}; invoke(t87964, NM(2346), SITE(57075), t87965, uint32_t(1)); }); }))) || !truthy(({ const Value t87966 = B12_43389; ({ const Value t87967[] = {TX(4824)}; invoke(t87966, NM(2346), SITE(57076), t87967, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(218), SITE(57073)), Value(2.0), 1) ? Value((truthy(({ const Value t87961 = B12_43389; ({ const Value t87962[] = {TX(4818)}; invoke(t87961, NM(2346), SITE(57070), t87962, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(57069)), Value(680.0), 2) ? 140.0 : 0.0))) : (truthy(race_43388) ? Value((truthy(get(G.HUD_63, NM(218), SITE(57071))) ? 190.0 : 82.0)) : ({ Value t87963 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t87963, get(G.HUD_63, NM(218), SITE(57072))); }))));
}
// max 3040
Value w6423(const Call& c) { (void)c;     Value r_44876 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_44876) * 1.1) / 1000.0)) * 1000.0)));
}
// screw 4472
Value w6527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 4630
Value w6548(const Call& c) { Globals& G = *now_; (void)c;     Value p_45586 = c[0]; Value S37_45587 = c[1]; Value D9_45588 = c[2]; Value v_45589 = c[3]; 
(void)({ const Value t92909 = p_45586; ({ const Value t92910[] = {get(v_45589, NM(35), SITE(60238)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t92911 = v_45589; ({ const Value t92912[] = {TX(5830), TX(5831)}; invoke(t92911, NM(239), SITE(60239), t92912, uint32_t(2)); }); }), ({ Obj* t92913 = object(2); copyInto(t92913, G.SQUARE_129); t92913->put(NM(2462), Value(27.0)); Value{t92913}; })}; invoke(t92909, NM(2507), SITE(60240), t92910, uint32_t(6)); }); });
(void)({ const Value t92914 = p_45586; ({ const Value t92915[] = {get(v_45589, NM(899), SITE(60241)), Value(32.5), Value(19.5), Value(12.0), TX(5822), ({ Obj* t92916 = object(3); copyInto(t92916, G.SQUARE_129); t92916->put(NM(122), Value(0.15)); t92916->put(NM(2462), Value(37.0)); Value{t92916}; })}; invoke(t92914, NM(2507), SITE(60242), t92915, uint32_t(6)); }); });
(void)({ const Value t92917 = p_45586; ({ const Value t92918[] = {get(v_45589, NM(2516), SITE(60243)), Value(55.0), Value(37.0), Value(7.6), TX(5832), made(SHAPE(1156), {Value(700.0), Value(20.0)})}; invoke(t92917, NM(37), SITE(60244), t92918, uint32_t(6)); }); });
(void)({ const Value t92919 = p_45586; ({ const Value t92920[] = {Value(0.0), Value(1.0), ({ const Value t92921 = p_45586; ({ const Value t92922[] = {S37_45587, get(v_45589, NM(0), SITE(60245))}; invoke(t92921, NM(1385), SITE(60246), t92922, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(6.0), TX(5824), Value(14.0)}; invoke(t92919, NM(552), SITE(60247), t92920, uint32_t(8)); }); });
(void)({ const Value t92923 = p_45586; ({ const Value t92924[] = {Value(0.0), Value(1.0), Value(12.0), TX(5833)}; invoke(t92923, NM(231), SITE(60248), t92924, uint32_t(4)); }); });
(void)({ const Value t92925 = p_45586; ({ const Value t92926[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5834)}; invoke(t92925, NM(47), SITE(60249), t92926, uint32_t(5)); }); });
return undefined;
}
// back 4684
Value w6555(const Call& c) { Globals& G = *now_; (void)c;     Value p_45612 = c[0]; Value S37_45613 = c[1]; 
for (Walk t92981(listed({Value((-1.0)), Value(1.0)})); t92981.next();) { Value m3_45614 = t92981.now();
{
(void)({ const Value t92982 = p_45612; ({ const Value t92983[] = {listed({Value((num(m3_45614) * 40.0)), Value((-52.0)), Value((num(m3_45614) * 134.0)), Value((-58.0)), Value((num(m3_45614) * 144.0)), Value((-46.0)), Value((num(m3_45614) * 138.0)), Value(64.0), Value((num(m3_45614) * 126.0)), Value(74.0), Value((num(m3_45614) * 40.0)), Value(80.0)}), Value(7.0), TX(5726), TX(5850), Value(1.2)}; invoke(t92982, NM(278), SITE(60289), t92983, uint32_t(5)); }); });
(void)({ const Value t92984 = p_45612; ({ const Value t92985[] = {listed({Value((num(m3_45614) * 48.0)), Value((-45.0)), Value((num(m3_45614) * 130.0)), Value((-51.0)), Value((num(m3_45614) * 137.0)), Value((-42.0)), Value((num(m3_45614) * 131.0)), Value(60.0), Value((num(m3_45614) * 121.0)), Value(67.0), Value((num(m3_45614) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t92986 = p_45612; ({ const Value t92987[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5851), TX(5852)}; invoke(t92986, NM(1062), SITE(60290), t92987, uint32_t(6)); }); })}; invoke(t92984, NM(278), SITE(60291), t92985, uint32_t(3)); }); });
}
}
(void)({ const Value t92988 = p_45612; ({ const Value t92989[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t92990 = p_45612; ({ const Value t92991[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5296), TX(5180), TX(5293)}; invoke(t92990, NM(1062), SITE(60292), t92991, uint32_t(7)); }); })}; invoke(t92988, NM(231), SITE(60293), t92989, uint32_t(4)); }); });
(void)({ const Value t92992 = p_45612; ({ const Value t92993[] = {Value(0.0), Value(0.0), Value(96.5), TX(4548)}; invoke(t92992, NM(231), SITE(60294), t92993, uint32_t(4)); }); });
(void)({ const Value t92994 = p_45612; ({ const Value t92995[] = {Value(0.0), Value(0.0), Value(87.0), TX(5853), TX(5854)}; invoke(t92994, NM(683), SITE(60295), t92995, uint32_t(5)); }); });
(void)({ const Value t92996 = p_45612; ({ const Value t92997[] = {S37_45613, get(S37_45613, NM(1097), SITE(60296)), get(S37_45613, NM(288), SITE(60297)), Value(83.0), Value(8.0), TX(5855)}; invoke(t92996, NM(901), SITE(60298), t92997, uint32_t(6)); }); });
(void)({ const Value t92998 = p_45612; ({ const Value t92999[] = {S37_45613, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1357), TX(1357), TX(5856)}), TX(5857)})}; invoke(t92998, NM(2508), SITE(60299), t92999, uint32_t(3)); }); });
(void)({ const Value t93000 = p_45612; ({ const Value t93001[] = {S37_45613, Value(64.0), Value(12.0), TX(265), made(SHAPE(1112), {G.WIDE_128, TX(5857)})}; invoke(t93000, NM(2509), SITE(60300), t93001, uint32_t(5)); }); });
(void)({ const Value t93002 = p_45612; ({ const Value t93003[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(265), ({ const Value t93004[] = {Value(190.0)}; call(G.clk_97, undefined, t93004, uint32_t(1)); }), ({ const Value t93005[] = {Value(440.0)}; call(G.clk_97, undefined, t93005, uint32_t(1)); })}; invoke(t93002, NM(47), SITE(60301), t93003, uint32_t(7)); }); });
(void)({ const Value t93006 = p_45612; ({ const Value t93007[] = {TX(5173), Value(28.0), Value((-14.0)), Value(8.0), TX(265), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93006, NM(596), SITE(60302), t93007, uint32_t(6)); }); });
(void)({ const Value t93008 = p_45612; ({ const Value t93009[] = {add(TX(5175), get(S37_45613, NM(2510), SITE(60303))), Value(29.0), Value((-4.5)), Value(7.0), TX(265), made(SHAPE(1155), {TX(5618), Value(700.0), Value(27.0)})}; invoke(t93008, NM(596), SITE(60304), t93009, uint32_t(6)); }); });
(void)({ const Value t93010 = p_45612; ({ const Value t93011[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5858), TX(265), Value(1.2)}; invoke(t93010, NM(278), SITE(60305), t93011, uint32_t(5)); }); });
(void)({ const Value t93012 = p_45612; ({ const Value t93013[] = {TX(3837), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5859)}; invoke(t93012, NM(596), SITE(60306), t93013, uint32_t(5)); }); });
(void)({ const Value t93014 = p_45612; ({ const Value t93015[] = {TX(5135), Value((-118.0)), Value(14.0), Value(7.6), TX(5859)}; invoke(t93014, NM(596), SITE(60307), t93015, uint32_t(5)); }); });
return undefined;
}
// back 6086
Value w6680(const Call& c) { (void)c; Value self = c.self;    Value p_46234 = c[0]; Value S37_46235 = c[1]; 
(void)({ const Value t95068 = p_46234; ({ const Value t95069[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t95070 = p_46234; ({ const Value t95071[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95070, NM(1047), SITE(61612), t95071, uint32_t(3)); }); }), TX(5574), Value(1.0)}; invoke(t95068, NM(278), SITE(61613), t95069, uint32_t(5)); }); });
(void)({ const Value t95072 = p_46234; ({ const Value t95073[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t95074 = p_46234; ({ const Value t95075[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6245), TX(6246)}; invoke(t95074, NM(1062), SITE(61614), t95075, uint32_t(6)); }); }), TX(6247)}; invoke(t95072, NM(278), SITE(61615), t95073, uint32_t(4)); }); });
(void)({ const Value t95076 = p_46234; ({ const Value t95077[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5306), TX(6248), Value(1.4)}; invoke(t95076, NM(82), SITE(61616), t95077, uint32_t(8)); }); });
double n3_46236 = ({ Value t95078 = get(S37_46235, NM(288), SITE(61617)); (num(t95078) / num(get(S37_46235, NM(2534), SITE(61618)))); });
(void)({ const Value t95079 = p_46234; ({ const Value t95080[] = {({ const Value t95081 = self; ({ const Value t95082[] = {Value(({ Value t95083 = get(S37_46235, NM(1097), SITE(61619)); (num(t95083) / num(get(S37_46235, NM(288), SITE(61620)))); }))}; invoke(t95081, NM(83), SITE(61621), t95082, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t95084 = self; ({ const Value t95085[] = {Value(({ Value t95086 = get(S37_46235, NM(1097), SITE(61622)); (num(t95086) / num(get(S37_46235, NM(288), SITE(61623)))); }))}; invoke(t95084, NM(83), SITE(61624), t95085, uint32_t(1)); }); })))), Value(16.0), TX(6249)}; invoke(t95079, NM(214), SITE(61625), t95080, uint32_t(5)); }); });
{ double i_46238 = 0.0;
for (; (i_46238 <= (n3_46236 * 5.0)); (i_46238 = (i_46238 + 1.0))) {
{
double f3_46239 = ((i_46238 / n3_46236) / 5.0); bool b_46240 = (Jmod(i_46238, 5.0) == 0.0);
(void)({ const Value t95088 = p_46234; ({ const Value t95089[] = {TX(6250), Value((b_46240 ? 2.4 : 1.1)), ({ const Value t95090 = self; ({ const Value t95091[] = {Value(f3_46239)}; invoke(t95090, NM(83), SITE(61626), t95091, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t95092 = self; ({ const Value t95093[] = {Value(f3_46239)}; invoke(t95092, NM(83), SITE(61627), t95093, uint32_t(1)); }); }), Value((b_46240 ? (-25.0) : (-20.0)))}; invoke(t95088, NM(48), SITE(61628), t95089, uint32_t(6)); }); });
}
} }
Value e_46237 = ({ const Value t95094 = p_46234; ({ const Value t95095[] = {S37_46235, Value((264.0 / n3_46236)), Value(12.0), Value(1.02)}; invoke(t95094, NM(304), SITE(61629), t95095, uint32_t(4)); }); });
{ Value i_46241 = Value(0.0);
for (; less(i_46241, Value(n3_46236), 2); (void)(i_46241 = add(i_46241, e_46237))) {
(void)({ const Value t95097 = p_46234; ({ const Value t95098[] = {Value(({ double t95100 = ({ Value t95099 = i_46241; (num(t95099) * num(get(S37_46235, NM(2534), SITE(61630)))); }); (t95100 / num(get(S37_46235, NM(2510), SITE(61631)))); })), ({ const Value t95101 = self; ({ const Value t95102[] = {Value((num(i_46241) / n3_46236))}; invoke(t95101, NM(83), SITE(61632), t95102, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t95104 = ((264.0 / n3_46236) * num(e_46237)); (t95104 / num(lengthOf(Value(toStr(Value(({ Value t95103 = get(S37_46235, NM(288), SITE(61633)); (num(t95103) / num(get(S37_46235, NM(2510), SITE(61634)))); })))), SITE(61635)))); }) * 0.92))), (({ double t95106 = ({ Value t95105 = i_46241; (num(t95105) * num(get(S37_46235, NM(2534), SITE(61636)))); }); less(Value(t95106), get(S37_46235, NM(1097), SITE(61637)), 3); }) ? TX(5172) : TX(6250)), made(SHAPE(1086), {Value(0.72), Value(0.12), Value(0.9), TX(82)})}; invoke(t95097, NM(2507), SITE(61638), t95098, uint32_t(6)); }); });
} }
(void)({ const Value t95107 = p_46234; ({ const Value t95108[] = {add(TX(6251), get(S37_46235, NM(2510), SITE(61639))), Value(0.0), Value(62.0), Value(7.4), TX(6252), made(SHAPE(1183), {TX(5618)})}; invoke(t95107, NM(596), SITE(61640), t95108, uint32_t(6)); }); });
(void)({ const Value t95109 = p_46234; ({ const Value t95110[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95109, NM(82), SITE(61641), t95110, uint32_t(7)); }); });
(void)({ const Value t95111 = p_46234; ({ const Value t95112[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95111, NM(82), SITE(61642), t95112, uint32_t(7)); }); });
return undefined;
}
// on 7215
Value w6796(const Call& c) { Globals& G = *now_; (void)c;     Value p_46805 = c[0]; Value v_46806 = c[1]; 
(void)({ const Value t96415 = p_46805; ({ const Value t96416[] = {get(v_46806, NM(899), SITE(62821)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(265)}; invoke(t96415, NM(2439), SITE(62822), t96416, uint32_t(5)); }); });
(void)({ const Value t96417 = p_46805; ({ const Value t96418[] = {get(G.U_21, NM(115), SITE(62823)), Value((-1.2)), Value(3.2), Value(1.2), TX(6364)}; invoke(t96417, NM(2553), SITE(62824), t96418, uint32_t(5)); }); });
(void)({ const Value t96419 = p_46805; ({ const Value t96420[] = {get(v_46806, NM(35), SITE(62825)), Value(7.4), Value((-0.6)), Value(3.2), TX(265)}; invoke(t96419, NM(2439), SITE(62826), t96420, uint32_t(5)); }); });
return undefined;
}
// function 7409
Value w6820(const Call& c) { (void)c;     Value c2_46872 = c[0]; 
return Value(equal(element(c2_46872, 0.0), TX(5104)));
}
// tick 8255
Value w6933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47348 = c[0]; 
if (((equal(get(self, NM(122), SITE(64260)), null) || ((num(ts_47348) - num(get(self, NM(1271), SITE(64261)))) > 250.0)) || less(ts_47348, get(self, NM(1271), SITE(64262)), 0))) {
{
(void)({ const double t97882 = ((equal(get(self, NM(122), SITE(64264)), null) || less(ts_47348, get(self, NM(1271), SITE(64265)), 0)) ? 0.0 : (num(ts_47348) - num(get(self, NM(1271), SITE(64263))))); set(self, NM(2414), Value(t97882), SITE(64266)); t97882; });
(void)({ const Value t97884 = ({ const Value t97883 = ts_47348; set(self, NM(1271), t97883, SITE(64267)); t97883; }); set(self, NM(122), t97884, SITE(64268)); t97884; });
return get(self, NM(122), SITE(64269));
}
}
double d_47349 = (num(ts_47348) - num(get(self, NM(1271), SITE(64270))));
(void)({ const Value t97885 = ts_47348; set(self, NM(1271), t97885, SITE(64271)); t97885; });
Value P14_47350 = get(self, NM(633), SITE(64272));
if (!truthy(P14_47350)) {
{
(void)(P14_47350 = ({ const Value t97888 = ({ const Value t97886 = self; ({ const Value t97887[] = {Value(d_47349)}; invoke(t97886, NM(1877), SITE(64273), t97887, uint32_t(1)); }); }); set(self, NM(633), t97888, SITE(64274)); t97888; }));
if (!truthy(P14_47350)) {
{
(void)({ const double t97889 = (num(ts_47348) - num(get(self, NM(122), SITE(64275)))); set(self, NM(2414), Value(t97889), SITE(64276)); t97889; });
return ({ const Value t97890 = ts_47348; set(self, NM(122), t97890, SITE(64277)); t97890; });
}
}
}
}
double n3_47351 = Jround((d_47349 / num(P14_47350)));
if (((n3_47351 < 1.0) || ({ double t97892 = std::fabs((d_47349 - ({ double t97891 = n3_47351; (t97891 * num(P14_47350)); }))); (t97892 > ((0.22 * num(P14_47350)) + 0.6)); }))) {
{
({ const Value t97893 = self; const Value t97895 = get(t97893, NM(895), SITE(64278)); const double t97896 = (num(t97895) + 1.0); set(t97893, NM(895), Value(t97896), SITE(64279)); t97896; });
if (less(get(self, NM(895), SITE(64280)), Value(6.0), 1)) {
{
(void)({ const double t97897 = 0.0; set(self, NM(633), Value(t97897), SITE(64281)); t97897; });
(void)({ const Value t97898 = Value(array()); set(self, NM(457), t97898, SITE(64282)); t97898; });
(void)({ const double t97899 = 0.0; set(self, NM(895), Value(t97899), SITE(64283)); t97899; });
}
}
(void)(n3_47351 = Jmax(1.0, n3_47351));
}
} else {
{
(void)({ const double t97900 = Jmax(0.0, (num(get(self, NM(895), SITE(64284))) - 0.5)); set(self, NM(895), Value(t97900), SITE(64285)); t97900; });
(void)({ const Value t97901 = self; const Value t97903 = get(t97901, NM(633), SITE(64286)); const Value t97904 = add(t97903, Value(({ double t97906 = (({ double t97905 = (d_47349 / n3_47351); (t97905 - num(P14_47350)); }) * 0.03); (t97906 / n3_47351); }))); set(t97901, NM(633), t97904, SITE(64287)); t97904; });
}
}
Value to_47352 = ({ Value t97908 = get(self, NM(122), SITE(64288)); add(t97908, Value(({ double t97907 = n3_47351; (t97907 * num(P14_47350)); }))); }); double e_47353 = (num(ts_47348) - num(to_47352));
if ((std::fabs(e_47353) > Jmax(6.0, (0.8 * num(P14_47350))))) {
(void)(to_47352 = ts_47348);
} else {
(void)(to_47352 = add(to_47352, Value((e_47353 * 0.06))));
}
(void)({ const double t97910 = Jmax(0.0, ({ Value t97909 = to_47352; (num(t97909) - num(get(self, NM(122), SITE(64289)))); })); set(self, NM(2414), Value(t97910), SITE(64290)); t97910; });
return ({ const Value t97911 = to_47352; set(self, NM(122), t97911, SITE(64291)); t97911; });
}
// oursAt 8468
Value w6963(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47458 = c[0]; Value out10_47459 = c[1]; 
return Value((less(out10_47459, Value(0.0), 0) ? (2.4 * num(out10_47459)) : ({ double t98117 = (G.LANE_227 * num(out10_47459)); (t98117 + ({ Value t98116 = get(q2_47458, NM(1308), SITE(64431)); (num(t98116) * Jmax(0.0, Jmin(1.0, ((num(out10_47459) - num(get(q2_47458, NM(115), SITE(64432)))) + 1.0)))); })); })));
}
// lamp 8919
Value w7000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47673 = c[0]; Value x_47674 = c[1]; Value y_47675 = c[2]; Value m3_47676 = c[3]; Value col_47677 = c[4]; Value t98604 = c[5]; if (t98604.undef()) t98604 = Value(1.0); Value a2_47678 = t98604; 
if (!truthy(get(self, NM(1457), SITE(64826)))) {
return undefined;
}
double l_47679 = Jmin(60.0, ((({ double t98605 = std::fabs(num(get(K_47673, NM(1402), SITE(64827)))); (t98605 * num(get(self, NM(1457), SITE(64828)))); }) * num(m3_47676)) * 0.45));
if ((l_47679 > 4.0)) {
for (Walk t98606(listed({Value((-1.0)), Value(1.0)})); t98606.next();) { Value d_47680 = t98606.now();
(void)({ const Value t98607 = self; ({ const Value t98608[] = {get(K_47673, NM(128), SITE(64829)), get(K_47673, NM(233), SITE(64830)), x_47674, y_47675, Value((num(d_47680) * l_47679)), col_47677, Value(({ double t98609 = (0.3 * num(a2_47678)); (t98609 * num(get(get(K_47673, NM(171), SITE(64831)), NM(203), SITE(64832)))); })), Value(1.8)}; invoke(t98607, NM(48), SITE(64833), t98608, uint32_t(8)); }); });
}
}
return undefined;
}
// function 9142
Value w7016(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47888 = c.fn->held_()[0]; const Value k_47886 = c.fn->held_()[1];  Value q2_47889 = c[0]; Value i_47890 = c[1]; 
return add(q2_47889, Value(((({ Value t98936 = element(c2_47888, i_47890); (num(t98936) * num(element(G.LAMPS_288, i_47890))); }) - num(q2_47889)) * num(k_47886))));
}
// to 9521
Value w7036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47945 = c[0]; 
double d_47946 = (num(t_47945) - num(({ const Value t99017 = get(self, NM(122), SITE(65187)); !t99017.none() ? t99017 : t_47945; })));
(void)({ const Value t99018 = t_47945; set(self, NM(122), t99018, SITE(65188)); t99018; });
(void)({ const double t99019 = (((d_47946 > 0.0) && (d_47946 < 0.3)) ? d_47946 : 0.0); set(self, NM(2414), Value(t99019), SITE(65189)); t99019; });
({ const Value t99020 = self; const Value t99022 = get(t99020, NM(115), SITE(65190)); const double t99023 = (num(t99022) + 1.0); set(t99020, NM(115), Value(t99023), SITE(65191)); t99023; });
if (less(get(get(self, NM(235), SITE(65192)), NM(177), SITE(65193)), Value(400.0), 1)) {
(void)({ const Value t99024 = get(self, NM(235), SITE(65194)); invoke(t99024, NM(178), SITE(65195), nullptr, uint32_t(0)); });
}
return self;
}
// n 9550
Value w7041(const Call& c) { (void)c;      
return Value(11.0);
}
// view 11347
Value w7134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48345 = c[0]; Value z_48346 = c[1]; 
if (((({ Value t99633 = get(self, NM(95), SITE(65660)); equal(t99633, ({ 0.0; undefined; })); }) || less(X_48345, get(self, NM(95), SITE(65661)), 0)) || less(X_48345, get(self, NM(96), SITE(65662)), 1))) {
(void)({ const Value t99634 = self; ({ const Value t99635[] = {X_48345, X_48345}; invoke(t99634, NM(74), SITE(65663), t99635, uint32_t(2)); }); });
}
for (Walk t99636(get(self, NM(183), SITE(65664))); t99636.next();) { Value b_48347 = t99636.now();
if ((less(z_48346, get(b_48347, NM(197), SITE(65665)), 0) && ({ double t99638 = std::fabs((num(X_48345) - num(get(b_48347, NM(77), SITE(65666))))); (t99638 < ({ double t99637 = (num(get(b_48347, NM(345), SITE(65667))) * 0.92); (t99637 + (num(z_48346) * 0.42)); })); }))) {
return Value((less(get(b_48347, NM(197), SITE(65668)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// near 11603
Value w7140(const Call& c) { (void)c;     Value K_48357 = c[0]; 
return ({ const Value t99655 = global(NM(50), SITE(65680)); ({ const Value t99656[] = {Value(function(w7141, "", 1, {K_48357}, 2)), made(SHAPE(501), {Value(function(w7142, "sun", 1, {K_48357}, 2))})}; invoke(t99655, NM(427), SITE(65681), t99656, uint32_t(2)); }); });
}
// at14 11972
Value f7186(Value u_48690, Value v_48691, Value L1_48675, Value R1_48676, Value l2_48677, Value r22_48678, Value ya_48679, Value yb_48680, Value yc_48681, Value yd_48682) { Globals& G = *now_; 
return listed({({ const Value t100545[] = {({ const Value t100546[] = {L1_48675, R1_48676, u_48690}; call(G.mix3_221, undefined, t100546, uint32_t(3)); }), ({ const Value t100547[] = {l2_48677, r22_48678, u_48690}; call(G.mix3_221, undefined, t100547, uint32_t(3)); }), v_48691}; call(G.mix3_221, undefined, t100545, uint32_t(3)); }), ({ const Value t100548[] = {({ const Value t100549[] = {ya_48679, yb_48680, u_48690}; call(G.mix3_221, undefined, t100549, uint32_t(3)); }), ({ const Value t100550[] = {yc_48681, yd_48682, u_48690}; call(G.mix3_221, undefined, t100550, uint32_t(3)); }), v_48691}; call(G.mix3_221, undefined, t100548, uint32_t(3)); })});
}
// far2 12128
Value w7191(const Call& c) { Globals& G = *now_; (void)c;     Value w_48713 = c[0]; Value X_48714 = c[1]; 
const Value t100559 = listOf(({ const Value t100557 = w_48713; ({ const Value t100558[] = {X_48714}; invoke(t100557, NM(400), SITE(66280), t100558, uint32_t(1)); }); })); Value a2_48715 = element(t100559, 0.0); Value b_48716 = element(t100559, 1.0); Value t_48717 = element(t100559, 2.0); double A3_48718 = (truthy(get(element(get(get(w_48713, NM(78), SITE(66281)), NM(392), SITE(66282)), a2_48715), NM(421), SITE(66283))) ? (1.0 - num(t_48717)) : 0.0); Value B12_48719 = (truthy(get(element(get(get(w_48713, NM(78), SITE(66284)), NM(392), SITE(66285)), b_48716), NM(421), SITE(66286))) ? t_48717 : Value(0.0));
Value o_48720 = (truthy(get(element(get(get(w_48713, NM(78), SITE(66291)), NM(392), SITE(66292)), a2_48715), NM(421), SITE(66293))) ? element(get(get(w_48713, NM(78), SITE(66287)), NM(392), SITE(66288)), a2_48715) : element(get(get(w_48713, NM(78), SITE(66289)), NM(392), SITE(66290)), b_48716));
return ({ const Value t100560[] = {Value(60.0), (truthy(get(o_48720, NM(340), SITE(66297))) ? ({ const Value t100561 = o_48720; ({ const Value t100562[] = {get(w_48713, NM(106), SITE(66294)), X_48714}; invoke(t100561, NM(340), SITE(66295), t100562, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t100563[] = {get(w_48713, NM(106), SITE(66296)), Value(1420.0), Value((num(X_48714) / 2600.0))}; call(G.noise_225, undefined, t100563, uint32_t(3)); })))))), ({ const Value t100564[] = {add(Value(A3_48718), B12_48719), Value(0.72), Value(0.96)}; call(G.ease_223, undefined, t100564, uint32_t(3)); })}; call(G.mix3_221, undefined, t100560, uint32_t(3)); });
}
// hives 12200
Value w7193(const Call& c) { Globals& G = *now_; (void)c;     Value K_48725 = c[0]; Value q2_48726 = c[1]; Value T4_48727 = c[2]; 
double n3_48728 = (5.0 + double(i32((num(({ const Value t100578 = T4_48727; ({ const Value t100579[] = {Value(1.0)}; invoke(t100578, NM(126), SITE(66311), t100579, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48729 = 0.0;
for (; (e_48729 < n3_48728); (e_48729 = (e_48729 + 1.0))) {
{
const Value t100584 = listOf(({ const Value t100581 = T4_48727; ({ const Value t100582[] = {({ Value t100583 = get(T4_48727, NM(83), SITE(66312)); add(t100583, Value(((e_48729 - (n3_48728 / 2.0)) * 1.05))); })}; invoke(t100581, NM(53), SITE(66313), t100582, uint32_t(1)); }); })); Value x_48730 = element(t100584, 0.0); Value y_48731 = element(t100584, 1.0); Value m3_48732 = get(T4_48727, NM(235), SITE(66314)); Value P14_48733 = ({ const Value t100585[] = {K_48725, x_48730, y_48731, m3_48732, get(T4_48727, NM(239), SITE(66315))}; call(G.pen_463, undefined, t100585, uint32_t(5)); });
(void)({ const double t100586 = 0.9; set(get(K_48725, NM(128), SITE(66316)), NM(162), Value(t100586), SITE(66317)); t100586; });
(void)({ const Value t100587 = P14_48733; ({ const Value t100588[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t100589 = T4_48727; ({ const Value t100590[] = {({ Value t100592 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t100592, double(i32((num(({ const Value t100591[] = {get(q2_48726, NM(110), SITE(66318)), Value(e_48729)}; call(G.hash_224, undefined, t100591, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t100589, NM(161), SITE(66319), t100590, uint32_t(1)); }); })}; invoke(t100587, NM(82), SITE(66320), t100588, uint32_t(5)); }); });
(void)({ const Value t100593 = P14_48733; ({ const Value t100594[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t100595 = T4_48727; ({ const Value t100596[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t100595, NM(161), SITE(66321), t100596, uint32_t(1)); }); })}; invoke(t100593, NM(82), SITE(66322), t100594, uint32_t(5)); }); });
}
} }
return undefined;
}
// tri 12240
Value w7197(const Call& c) { (void)c;     Value P14_48751 = c[0]; Value a2_48752 = c[1]; Value b_48753 = c[2]; Value w_48754 = c[3]; Value h4_48755 = c[4]; Value q2_48756 = c[5]; Value t100633 = c[6]; if (t100633.undef()) t100633 = Value(0.5); Value ov3_48757 = t100633; 
return ({ const Value t100634 = P14_48751; ({ const Value t100635[] = {listed({listed({Value((num(a2_48752) - num(ov3_48757))), Value((num(b_48753) - 0.3))}), listed({add(a2_48752, Value((num(w_48754) / 2.0))), add(b_48753, h4_48755)}), listed({add(add(a2_48752, w_48754), ov3_48757), Value((num(b_48753) - 0.3))})}), ({ const Value t100636 = P14_48751; ({ const Value t100637[] = {q2_48756}; invoke(t100636, NM(249), SITE(66352), t100637, uint32_t(1)); }); })}; invoke(t100634, NM(245), SITE(66353), t100635, uint32_t(2)); }); });
}
// balloonup 14570
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value K_49861 = c[0]; Value q2_49862 = c[1]; Value T4_49863 = c[2]; 
const Value t103743 = K_49861; needObject(t103743); Value c2_49864 = get(t103743, NM(128), SITE(68451)); const Value t103744 = T4_49863; needObject(t103744); Value x_49865 = get(t103744, NM(7), SITE(68452)); Value y_49866 = get(t103744, NM(8), SITE(68453)); Value m3_49867 = get(t103744, NM(235), SITE(68454)); double up6_49868 = (4.0 + (3.0 * std::sin(num(({ double t103745 = (num(get(K_49861, NM(123), SITE(68455))) * 0.05); add(Value(t103745), get(q2_49862, NM(110), SITE(68456))); }))))); double R3_49869 = (8.5 * num(m3_49867)); double Y_49870 = (num(y_49866) - ((up6_49868 + 17.0) * num(m3_49867)));
{ double e_49871 = 0.0;
for (; (e_49871 < 7.0); (e_49871 = (e_49871 + 1.0))) {
{
(void)({ const Value t103749 = ({ const Value t103747 = T4_49863; ({ const Value t103748[] = {(truthy(double(i32(e_49871) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t103747, NM(161), SITE(68457), t103748, uint32_t(1)); }); }); set(c2_49864, NM(25), t103749, SITE(68458)); t103749; });
(void)({ const Value t103750 = c2_49864; invoke(t103750, NM(159), SITE(68459), nullptr, uint32_t(0)); });
(void)({ const Value t103751 = c2_49864; ({ const Value t103752[] = {x_49865, Value(Y_49870), Value((R3_49869 * (1.0 - (e_49871 / 7.0)))), Value((R3_49869 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103751, NM(160), SITE(68460), t103752, uint32_t(7)); }); });
(void)({ const Value t103753 = c2_49864; invoke(t103753, NM(161), SITE(68461), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103754 = get(T4_49863, NM(239), SITE(68462)); set(c2_49864, NM(158), t103754, SITE(68463)); t103754; });
(void)({ const double t103755 = 0.8; set(c2_49864, NM(162), Value(t103755), SITE(68464)); t103755; });
(void)({ const Value t103756 = c2_49864; invoke(t103756, NM(159), SITE(68465), nullptr, uint32_t(0)); });
(void)({ const Value t103757 = c2_49864; ({ const Value t103758[] = {x_49865, Value(Y_49870), Value(R3_49869), Value((R3_49869 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103757, NM(160), SITE(68466), t103758, uint32_t(7)); }); });
(void)({ const Value t103759 = c2_49864; ({ const Value t103760[] = {Value((num(x_49865) - (R3_49869 * 0.5))), Value((Y_49870 + (R3_49869 * 0.94)))}; invoke(t103759, NM(166), SITE(68467), t103760, uint32_t(2)); }); });
(void)({ const Value t103761 = c2_49864; ({ const Value t103762[] = {Value((num(x_49865) - (0.8 * num(m3_49867)))), Value((num(y_49866) - ((up6_49868 + 1.4) * num(m3_49867))))}; invoke(t103761, NM(165), SITE(68468), t103762, uint32_t(2)); }); });
(void)({ const Value t103763 = c2_49864; ({ const Value t103764[] = {add(x_49865, Value((R3_49869 * 0.5))), Value((Y_49870 + (R3_49869 * 0.94)))}; invoke(t103763, NM(166), SITE(68469), t103764, uint32_t(2)); }); });
(void)({ const Value t103765 = c2_49864; ({ const Value t103766[] = {add(x_49865, Value((0.8 * num(m3_49867)))), Value((num(y_49866) - ((up6_49868 + 1.4) * num(m3_49867))))}; invoke(t103765, NM(165), SITE(68470), t103766, uint32_t(2)); }); });
(void)({ const Value t103767 = c2_49864; invoke(t103767, NM(163), SITE(68471), nullptr, uint32_t(0)); });
(void)({ const Value t103770 = ({ const Value t103768 = T4_49863; ({ const Value t103769[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t103768, NM(161), SITE(68472), t103769, uint32_t(1)); }); }); set(c2_49864, NM(25), t103770, SITE(68473)); t103770; });
(void)({ const Value t103771 = c2_49864; ({ const Value t103772[] = {Value((num(x_49865) - (0.8 * num(m3_49867)))), Value((num(y_49866) - ((up6_49868 + 1.4) * num(m3_49867)))), Value((1.6 * num(m3_49867))), Value((1.3 * num(m3_49867)))}; invoke(t103771, NM(44), SITE(68474), t103772, uint32_t(4)); }); });
for (Walk t103773(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t103773.next();) { Value e_49872 = t103773.now();
(void)({ const Value t103774 = K_49861; ({ const Value t103775[] = {add(get(q2_49862, NM(77), SITE(68475)), e_49872), get(q2_49862, NM(108), SITE(68476)), ({ Obj* t103776 = object(3); copyInto(t103776, ({ const Value t103777 = K_49861; ({ const Value t103778[] = {add(get(q2_49862, NM(110), SITE(68477)), e_49872)}; invoke(t103777, NM(353), SITE(68478), t103778, uint32_t(1)); }); })); t103776->put(NM(113), TX(959)); t103776->put(NM(114), Value((less(e_49872, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t103776}; })}; invoke(t103774, NM(125), SITE(68479), t103775, uint32_t(3)); }); });
}
return undefined;
}
// ruin 16129
Value w7458(const Call& c) { (void)c;     Value K_50621 = c[0]; Value i_50622 = c[1]; Value T4_50623 = c[2]; 
double g_50624 = (num(({ const Value t106124 = K_50621; ({ const Value t106125[] = {Value(0.5), get(T4_50623, NM(235), SITE(69988))}; invoke(t106124, NM(30), SITE(69989), t106125, uint32_t(2)); }); })) * 1.2); Value P14_50625 = f126(K_50621, T4_50623, made(SHAPE(1274), {Value(g_50624), Value((less(({ const Value t106126 = T4_50623; ({ const Value t106127[] = {Value(1.0)}; invoke(t106126, NM(126), SITE(69990), t106127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_50626 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t106128 = P14_50625; ({ const Value t106129[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_50623, NM(1288), SITE(69991))}; invoke(t106128, NM(245), SITE(69992), t106129, uint32_t(2)); }); });
(void)({ const Value t106130 = P14_50625; ({ const Value t106131[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_50626}; invoke(t106130, NM(245), SITE(69993), t106131, uint32_t(2)); }); });
(void)({ const Value t106132 = P14_50625; ({ const Value t106133[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_50626}; invoke(t106132, NM(245), SITE(69994), t106133, uint32_t(2)); }); });
(void)({ const Value t106134 = P14_50625; ({ const Value t106135[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_50626}; invoke(t106134, NM(245), SITE(69995), t106135, uint32_t(2)); }); });
(void)({ const Value t106136 = P14_50625; ({ const Value t106137[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1278), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t106136, NM(254), SITE(69996), t106137, uint32_t(10)); }); });
(void)({ const Value t106138 = P14_50625; ({ const Value t106139[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1278), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t106138, NM(254), SITE(69997), t106139, uint32_t(10)); }); });
(void)({ const Value t106140 = P14_50625; ({ const Value t106141[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1278), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t106140, NM(254), SITE(69998), t106141, uint32_t(10)); }); });
(void)({ const Value t106142 = P14_50625; ({ const Value t106143[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t106142, NM(250), SITE(69999), t106143, uint32_t(2)); }); });
(void)({ const Value t106144 = P14_50625; ({ const Value t106145[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(82), Value(2.0)}; invoke(t106144, NM(261), SITE(70000), t106145, uint32_t(5)); }); });
(void)({ const Value t106146 = P14_50625; ({ const Value t106147[] = {Value(30.0), Value(0.0), Value(8.0), TX(82), Value(4.0)}; invoke(t106146, NM(261), SITE(70001), t106147, uint32_t(5)); }); });
(void)({ const Value t106148 = P14_50625; ({ const Value t106149[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_50625, NM(239), SITE(70002)), Value(0.8)}; invoke(t106148, NM(246), SITE(70003), t106149, uint32_t(3)); }); });
double t_50627 = (num(get(K_50621, NM(123), SITE(70004))) * 3.0);
(void)({ const Value t106150 = P14_50625; ({ const Value t106151[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_50627))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_50627))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t106150, NM(245), SITE(70005), t106151, uint32_t(2)); }); });
(void)({ const Value t106152 = P14_50625; ({ const Value t106153[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t106152, NM(252), SITE(70006), t106153, uint32_t(3)); }); });
return undefined;
}
// function 18378
Value w7646(const Call& c) { (void)c;     Value e_51665 = c[0]; 
return listed({listed({Value(((-num(e_51665)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_51665) * 0.8))), Value(0.05)})});
}
// species 18652
Value w7671(const Call& c) { (void)c;     Value r_51806 = c[0]; 
return (less(r_51806, Value(0.62), 0) ? listed({TX(82), Value(9.0), Value(16.0)}) : (less(r_51806, Value(0.78), 0) ? listed({TX(1773), Value(16.0), Value(25.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// species 18826
Value w7676(const Call& c) { (void)c;     Value r_51811 = c[0]; 
return (less(r_51811, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51811, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 21420
Value w7788(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_52161 = c.fn->held_()[0]; const Value e_52160 = c.fn->held_()[1]; const Value S37_52159 = c.fn->held_()[2];  Value o_52185 = c[0]; 
(void)({ const Value t110022 = self; ({ const Value t110023[] = {o_52185, k0_52161, e_52160, S37_52159}; invoke(t110022, NM(1442), SITE(72675), t110023, uint32_t(4)); }); });
(void)({ const Value t110024 = TX(6663); set(o_52185, NM(1194), t110024, SITE(72676)); t110024; });
(void)({ const bool t110025 = true; set(o_52185, NM(2699), Value(t110025), SITE(72677)); t110025; });
return undefined;
}
// heavy 24961
Value w8106(const Call& c) { (void)c;      
return made(SHAPE(890), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// spines 28287
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value from3_54041 = c[0]; Value to_54042 = c[1]; Value n3_54043 = c[2]; Value h4_54044 = c[3]; Value y_54045 = c[4]; 
Value s2_54046 = TX(2);
{ double i_54047 = 0.0;
for (; less(Value(i_54047), n3_54043, 0); (i_54047 = (i_54047 + 1.0))) {
{
double u_54048 = ({ double t115060 = i_54047; (t115060 / (num(n3_54043) - 1.0)); }); Value X_54049 = ({ const Value t115061[] = {from3_54041, to_54042, Value(u_54048)}; call(G.mix3_221, undefined, t115061, uint32_t(3)); }); Value Y_54050 = ({ const Value t115062[] = {X_54049}; call(y_54045, undefined, t115062, uint32_t(1)); }); double H6_54051 = ({ Value t115065 = ({ const Value t115063[] = {Value(u_54048)}; call(h4_54044, undefined, t115063, uint32_t(1)); }); (num(t115065) * (0.8 + (0.4 * num(({ const Value t115064[] = {Value(i_54047), Value(77.0)}; call(G.hash_224, undefined, t115064, uint32_t(2)); }))))); }); double w_54052 = ((num(({ const Value t115066[] = {Value((num(to_54042) - num(from3_54041)))}; call(G.abs3_922, undefined, t115066, uint32_t(1)); })) / num(n3_54043)) * 0.62);
(void)(s2_54046 = ({ Value t115087 = s2_54046; add(t115087, glue({TX(1643), ({ const Value t115067 = add(X_54049, Value(w_54052)); ({ const Value t115068[] = {Value(4.0)}; invoke(t115067, NM(174), SITE(77792), t115068, uint32_t(1)); }); }), TX(197), ({ const Value t115069 = Value((num(Y_54050) - 0.008)); ({ const Value t115070[] = {Value(4.0)}; invoke(t115069, NM(174), SITE(77793), t115070, uint32_t(1)); }); }), TX(1525), ({ const Value t115071 = add(X_54049, Value(0.002)); ({ const Value t115072[] = {Value(4.0)}; invoke(t115071, NM(174), SITE(77794), t115072, uint32_t(1)); }); }), TX(197), ({ const Value t115073 = add(Y_54050, Value((H6_54051 * 0.6))); ({ const Value t115074[] = {Value(4.0)}; invoke(t115073, NM(174), SITE(77795), t115074, uint32_t(1)); }); }), TX(197), ({ const Value t115075 = Value((num(X_54049) - (H6_54051 * 0.62))); ({ const Value t115076[] = {Value(4.0)}; invoke(t115075, NM(174), SITE(77796), t115076, uint32_t(1)); }); }), TX(197), ({ const Value t115077 = add(Y_54050, Value(H6_54051)); ({ const Value t115078[] = {Value(4.0)}; invoke(t115077, NM(174), SITE(77797), t115078, uint32_t(1)); }); }), TX(1525), ({ const Value t115079 = Value((num(X_54049) - (w_54052 * 0.9))); ({ const Value t115080[] = {Value(4.0)}; invoke(t115079, NM(174), SITE(77798), t115080, uint32_t(1)); }); }), TX(197), ({ const Value t115081 = add(Y_54050, Value((H6_54051 * 0.3))); ({ const Value t115082[] = {Value(4.0)}; invoke(t115081, NM(174), SITE(77799), t115082, uint32_t(1)); }); }), TX(197), ({ const Value t115083 = Value((num(X_54049) - w_54052)); ({ const Value t115084[] = {Value(4.0)}; invoke(t115083, NM(174), SITE(77800), t115084, uint32_t(1)); }); }), TX(197), ({ const Value t115085 = Value((num(Y_54050) - 0.008)); ({ const Value t115086[] = {Value(4.0)}; invoke(t115085, NM(174), SITE(77801), t115086, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
return s2_54046;
}
// constructor 29087
Value w8232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54152 = c[0]; Value land_54153 = c[1]; 
(void)({ const Value t115244 = w_54152; set(self, NM(4), t115244, SITE(77900)); t115244; });
(void)({ const Value t115245 = land_54153; set(self, NM(78), t115245, SITE(77901)); t115245; });
(void)({ const bool t115246 = (equal(get(get(w_54152, NM(78), SITE(77902)), NM(49), SITE(77903)), TX(55)) && !truthy(get(w_54152, NM(92), SITE(77904)))); set(self, NM(325), Value(t115246), SITE(77905)); t115246; });
(void)({ const Value t115247 = listed({construct(global(NM(396), SITE(77906)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77907)), nullptr, uint32_t(0))}); set(self, NM(90), t115247, SITE(77908)); t115247; });
(void)({ const Value t115248 = listed({construct(global(NM(396), SITE(77909)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77910)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77911)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77912)), nullptr, uint32_t(0))}); set(self, NM(799), t115248, SITE(77913)); t115248; });
(void)({ const Value t115249 = (truthy(get(self, NM(325), SITE(77915))) ? construct(global(NM(454), SITE(77914)), nullptr, uint32_t(0)) : G.WHEELS_985); set(self, NM(1431), t115249, SITE(77916)); t115249; });
return self;
}
// edge 29325
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value d_54356 = c[0]; Value side7_54357 = c[1]; 
return Value((30.0 - num(({ const Value t115669[] = {({ Value t115673 = ({ const Value t115670[] = {d_54356, get(G.STOP_672, NM(854), SITE(78206))}; call(G.lat_1005, undefined, t115670, uint32_t(2)); }); add(t115673, Value((2.2 * (({ Value t115672 = ({ const Value t115671[] = {d_54356}; call(G.abs4_992, undefined, t115671, uint32_t(1)); }); less(t115672, Value((num(get(G.STOP_672, NM(100), SITE(78207))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t115674[] = {d_54356, add(get(G.STOP_672, NM(854), SITE(78208)), side7_54357)}; call(G.lat_1005, undefined, t115674, uint32_t(2)); })}; call(G.max5_996, undefined, t115669, uint32_t(2)); }))));
}
// function 30804
Value w8404(const Call& c) { (void)c;   const Value K_54797 = c.fn->held_()[0]; const Value g_54799 = c.fn->held_()[1]; const Value z_54800 = c.fn->held_()[2];   
return ({ const Value t117276 = K_54797; ({ const Value t117277[] = {g_54799, z_54800}; invoke(t117276, NM(1474), SITE(79675), t117277, uint32_t(2)); }); });
}
// function 35319
static Sleeper g8479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55017 = c[0]; 
Value a2_55018 = ({ const Value t118113 = S37_55017; ({ const Value t118114[] = {TX(684), TX(687)}; invoke(t118113, NM(920), SITE(80287), t118114, uint32_t(2)); }); });
(void)({ const Value t118115 = TX(623); set(a2_55018, NM(57), t118115, SITE(80288)); t118115; });
(void)(co_await Each{({ const Value t118116 = a2_55018; ({ const Value t118117[] = {get(S37_55017, NM(7), SITE(80289)), get(S37_55017, NM(108), SITE(80290))}; invoke(t118116, NM(918), SITE(80291), t118117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118118 = a2_55018; ({ const Value t118119[] = {TX(674), ({ const Value t118120 = S37_55017; ({ const Value t118121[] = {Value(14.0), Value(40.0)}; invoke(t118120, NM(115), SITE(80292), t118121, uint32_t(2)); }); })}; invoke(t118118, NM(922), SITE(80293), t118119, uint32_t(2)); }); })});
if (truthy(({ const Value t118122 = S37_55017; ({ const Value t118123[] = {Value(0.4)}; invoke(t118122, NM(221), SITE(80294), t118123, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118124[] = {S37_55017, a2_55018, Value(8.0)}; call(G.idle_6072, undefined, t118124, uint32_t(3)); })});
}
(void)({ const Value t118125 = ({ 0.0; undefined; }); set(a2_55018, NM(57), t118125, SITE(80295)); t118125; });
if (truthy(({ const Value t118126 = S37_55017; ({ const Value t118127[] = {Value(0.5)}; invoke(t118126, NM(221), SITE(80296), t118127, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118128 = a2_55018; invoke(t118128, NM(447), SITE(80297), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t118129 = a2_55018; invoke(t118129, NM(924), SITE(80298), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w8479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36030
Value w8540(const Call& c) { (void)c;   const Value q2_55195 = c.fn->held_()[0]; const Value S37_55186 = c.fn->held_()[1];   
return ({ const Value t119545 = ({ const Value t119544 = ({ const Value t119542 = q2_55195; ({ const Value t119543[] = {Value(function(w8541, "", 1, {}, 2))}; invoke(t119542, NM(304), SITE(81296), t119543, uint32_t(1)); }); }); truthy(t119544) ? t119544 : get(get(S37_55186, NM(939), SITE(81297)), NM(787), SITE(81298)); }); truthy(t119545) ? t119545 : Value(less(get(get(S37_55186, NM(939), SITE(81299)), NM(947), SITE(81300)), Value(0.6), 1)); });
}
// function 36093
static Sleeper g8548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55221 = c[0]; 
Value a2_55222 = ({ const Value t119661 = S37_55221; ({ const Value t119662[] = {TX(684)}; invoke(t119661, NM(920), SITE(81387), t119662, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119663 = a2_55222; ({ const Value t119664[] = {get(S37_55221, NM(7), SITE(81388)), get(S37_55221, NM(108), SITE(81389))}; invoke(t119663, NM(918), SITE(81390), t119664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119665 = a2_55222; ({ const Value t119666[] = {TX(708), ({ const Value t119667 = S37_55221; ({ const Value t119668[] = {Value(5.0), Value(10.0)}; invoke(t119667, NM(115), SITE(81391), t119668, uint32_t(2)); }); })}; invoke(t119665, NM(922), SITE(81392), t119666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119669 = a2_55222; ({ const Value t119670[] = {TX(674), Value(8.0), made(SHAPE(104), {TX(623)})}; invoke(t119669, NM(922), SITE(81393), t119670, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119671 = a2_55222; ({ const Value t119672[] = {TX(950), Value(2.0)}; invoke(t119671, NM(922), SITE(81394), t119672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119673 = a2_55222; invoke(t119673, NM(924), SITE(81395), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 37212
static Sleeper g8598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55399 = c[0]; Value up6_55400 = c[1]; Value t120424 = c[2]; if (t120424.undef()) t120424 = Value(object()); Value o_55401 = t120424; 
Value q2_55402 = ({ Value t120425 = G.FOWL_915; element(t120425, get(self, NM(946), SITE(81992))); });
if (!truthy(q2_55402)) {
co_return undefined;
}
Value x02_55403 = get(self, NM(7), SITE(81993)); Value u0_55404 = ({ const Value t120426 = get(self, NM(635), SITE(81994)); truthy(t120426) ? t120426 : Value(0.0); }); Value z0_55405 = get(self, NM(108), SITE(81995)); Value z1_55406 = ({ const Value t120427 = get(o_55401, NM(108), SITE(81996)); !t120427.none() ? t120427 : z0_55405; }); bool sits_55407 = (!less(get(self, NM(581), SITE(81997)), Value(0.5), 1) && !truthy(get(o_55401, NM(490), SITE(81998)))); Value d_55408 = ({ const Value t120428[] = {Value((num(x_55399) - num(x02_55403))), Value(((num(up6_55400) - num(u0_55404)) * 0.8))}; call(G.hypot5_1163, undefined, t120428, uint32_t(2)); }); Value v_55409 = ({ const Value t120429 = get(o_55401, NM(899), SITE(81999)); truthy(t120429) ? t120429 : Value((3.4 + (2.2 * Jpow(num(get(q2_55402, NM(168), SITE(82000))), 0.5)))); }); bool land_55410 = !equal(get(o_55401, NM(78), SITE(82001)), Value(false)); Value sail2_55411 = ({ const bool t120430 = less(get(q2_55402, NM(168), SITE(82002)), Value(1.1), 1); t120430 ? Value(t120430) : get(q2_55402, NM(828), SITE(82003)); });
(void)({ const bool t120431 = true; set(self, NM(2835), Value(t120431), SITE(82004)); t120431; });
(void)({ const Value t120432 = self; invoke(t120432, NM(523), SITE(82005), nullptr, uint32_t(0)); });
(void)({ const double t120433 = 0.0; set(self, NM(761), Value(t120433), SITE(82006)); t120433; });
if (less(({ const Value t120434[] = {Value((num(x_55399) - num(x02_55403)))}; call(G.abs7_1162, undefined, t120434, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t120435 = (less(x_55399, x02_55403, 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120435), SITE(82007)); t120435; });
}
(void)({ const Value t120437 = self; Value t120436 = get(t120437, NM(820), SITE(82008)); if (t120436.none()) { t120436 = get(self, NM(49), SITE(82010)); set(t120437, NM(820), t120436, SITE(82009)); } t120436; });
Value flap_55412 = Value(function(w8599, "flap", 1, {q2_55402, self}, 2));
if (sits_55407) {
{ Value t2_55416 = Value(0.0);
for (; less(t2_55416, Value(0.24), 0); ) {
{
(void)(t2_55416 = ({ Value t120439 = t2_55416; add(t120439, (co_await Rest{undefined})); }));
(void)({ const Value t120441 = ({ const Value t120440[] = {Value((num(t2_55416) / 0.2))}; call(G.clamp6_1166, undefined, t120440, uint32_t(1)); }); set(self, NM(634), t120441, SITE(82011)); t120441; });
(void)({ const double t120443 = (0.55 * num(({ const Value t120442[] = {Value((num(t2_55416) / 0.24))}; call(G.clamp6_1166, undefined, t120442, uint32_t(1)); }))); set(self, NM(581), Value(t120443), SITE(82012)); t120443; });
(void)({ const double t120444 = 0.5; set(self, NM(474), Value(t120444), SITE(82013)); t120444; });
(void)({ const double t120445 = 1.2; set(self, NM(820), Value(t120445), SITE(82014)); t120445; });
}
} }
} else {
(void)({ const double t120446 = 1.0; set(self, NM(581), Value(t120446), SITE(82015)); t120446; });
}
double T4_55413 = (((num(d_55408) / num(v_55409)) + (sits_55407 ? 0.45 : 0.0)) + (land_55410 ? 0.55 : 0.0));
Value t_55414 = Value(0.0);
while (less(t_55414, Value(T4_55413), 0)) {
{
Value dt_55417 = (co_await Rest{undefined});
(void)(t_55414 = ({ const Value t120447[] = {Value(T4_55413), add(t_55414, dt_55417)}; call(G.min8_1160, undefined, t120447, uint32_t(2)); }));
double u_55418 = (num(t_55414) / T4_55413); double s2_55419 = ((sits_55407 && land_55410) ? ((u_55418 * u_55418) * (3.0 - (2.0 * u_55418))) : (sits_55407 ? Jpow(u_55418, 1.6) : (land_55410 ? (1.0 - Jpow((1.0 - u_55418), 1.7)) : u_55418))); double rest5_55420 = (T4_55413 - num(t_55414)); Value brake_55421 = (land_55410 ? ({ const Value t120448[] = {Value(((0.75 - rest5_55420) / 0.55))}; call(G.clamp6_1166, undefined, t120448, uint32_t(1)); }) : Value(0.0)); Value start3_55422 = (sits_55407 ? ({ const Value t120449[] = {Value((1.1 - num(t_55414)))}; call(G.clamp6_1166, undefined, t120449, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t120450 = add(x02_55403, Value(((num(x_55399) - num(x02_55403)) * s2_55419))); set(self, NM(7), t120450, SITE(82016)); t120450; });
(void)({ const Value t120451 = add(z0_55405, Value(((num(z1_55406) - num(z0_55405)) * s2_55419))); set(self, NM(108), t120451, SITE(82017)); t120451; });
double rise_55423 = ((land_55410 && less(up6_55400, u0_55404, 2)) ? (1.0 - Jpow((1.0 - s2_55419), 1.5)) : (land_55410 ? Jpow(s2_55419, 0.8) : Jpow(s2_55419, (less(up6_55400, u0_55404, 1) ? 1.15 : 1.0))));
(void)({ const Value t120455 = ({ const Value t120452[] = {Value((land_55410 ? 0.0 : 0.1)), ({ Value t120454 = add(u0_55404, Value(((num(up6_55400) - num(u0_55404)) * rise_55423))); add(t120454, Value((land_55410 ? ({ double t120453 = (0.44 * num(brake_55421)); (t120453 * (1.0 - num(brake_55421))); }) : 0.0))); })}; call(G.max8_1161, undefined, t120452, uint32_t(2)); }); set(self, NM(635), t120455, SITE(82018)); t120455; });
(void)({ const Value t120459 = ({ const Value t120456[] = {Value(1.0), ({ Value t120458 = ({ const Value t120457 = get(self, NM(581), SITE(82019)); truthy(t120457) ? t120457 : Value(0.0); }); add(t120458, Value((num(dt_55417) / 0.2))); })}; call(G.min8_1160, undefined, t120456, uint32_t(2)); }); set(self, NM(581), t120459, SITE(82020)); t120459; });
(void)({ const Value t120463 = ({ const Value t120460[] = {Value(0.0), Value(({ Value t120462 = ({ const Value t120461 = get(self, NM(634), SITE(82021)); truthy(t120461) ? t120461 : Value(0.0); }); (num(t120462) - (num(dt_55417) / 0.15)); }))}; call(G.max8_1161, undefined, t120460, uint32_t(2)); }); set(self, NM(634), t120463, SITE(82022)); t120463; });
(void)({ const double t120464 = (less(up6_55400, u0_55404, 1) ? (0.3 + (0.7 * num(start3_55422))) : (num(start3_55422) * 0.6)); set(self, NM(815), Value(t120464), SITE(82023)); t120464; });
(void)({ const double t120466 = ({ double t120465 = (num(brake_55421) * num(brake_55421)); (t120465 * (3.0 - (2.0 * num(brake_55421)))); }); set(self, NM(814), Value(t120466), SITE(82024)); t120466; });
double want_55424 = (less(start3_55422, Value(0.1), 1) ? 1.0 : (less(brake_55421, Value(0.05), 1) ? 0.6 : (less(up6_55400, add(u0_55404, Value(1.0)), 1) ? 0.85 : (truthy(sail2_55411) ? (({ double t120468 = std::sin(num(({ double t120467 = (num(t_55414) * 1.5); add(Value(t120467), get(self, NM(49), SITE(82025))); }))); (t120468 > (less(up6_55400, Value((num(u0_55404) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t120474 = ({ Value t120473 = ({ const Value t120469 = get(self, NM(474), SITE(82026)); !t120469.none() ? t120469 : Value(want_55424); }); add(t120473, Value(({ double t120472 = (want_55424 - num(({ const Value t120470 = get(self, NM(474), SITE(82027)); !t120470.none() ? t120470 : Value(want_55424); }))); (t120472 * num(({ const Value t120471[] = {Value(1.0), Value((num(dt_55417) * 7.0))}; call(G.min8_1160, undefined, t120471, uint32_t(2)); }))); }))); }); set(self, NM(474), t120474, SITE(82028)); t120474; });
(void)({ const Value t120477 = (less(brake_55421, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t120475[] = {Value((num(brake_55421) * 1.6))}; call(G.clamp6_1166, undefined, t120475, uint32_t(1)); }))))) : (sits_55407 ? ({ const Value t120476[] = {Value((num(t_55414) / 0.5))}; call(G.clamp6_1166, undefined, t120476, uint32_t(1)); }) : Value(1.0))); set(self, NM(131), t120477, SITE(82029)); t120477; });
(void)({ const Value t120478[] = {dt_55417}; call(flap_55412, undefined, t120478, uint32_t(1)); });
}
}
if (!land_55410) {
{
(void)({ const Value t120479 = x_55399; set(self, NM(7), t120479, SITE(82030)); t120479; });
(void)({ const Value t120480 = up6_55400; set(self, NM(635), t120480, SITE(82031)); t120480; });
co_return undefined;
}
}
(void)({ const Value t120481 = up6_55400; set(self, NM(635), t120481, SITE(82032)); t120481; });
(void)({ const double t120482 = 0.0; set(self, NM(131), Value(t120482), SITE(82033)); t120482; });
(void)({ const double t120483 = 0.0; set(self, NM(815), Value(t120483), SITE(82034)); t120483; });
{ Value t2_55425 = Value(0.0);
for (; less(t2_55425, Value(0.62), 0); ) {
{
Value dt_55426 = (co_await Rest{undefined});
(void)(t2_55425 = add(t2_55425, dt_55426));
(void)({ const Value t120487 = ({ const Value t120485[] = {Value(0.0), Value(({ Value t120486 = get(self, NM(814), SITE(82035)); (num(t120486) - (num(dt_55426) / 0.16)); }))}; call(G.max8_1161, undefined, t120485, uint32_t(2)); }); set(self, NM(814), t120487, SITE(82036)); t120487; });
(void)({ const double t120490 = (0.7 * std::sin(({ Value t120489 = G.PI8_1164; (num(t120489) * num(({ const Value t120488[] = {Value((num(t2_55425) / 0.4))}; call(G.clamp6_1166, undefined, t120488, uint32_t(1)); }))); }))); set(self, NM(634), Value(t120490), SITE(82037)); t120490; });
(void)({ const double t120492 = (1.0 - num(({ const Value t120491[] = {Value(((num(t2_55425) - 0.16) / 0.44))}; call(G.clamp6_1166, undefined, t120491, uint32_t(1)); }))); set(self, NM(581), Value(t120492), SITE(82038)); t120492; });
(void)({ const double t120493 = 0.25; set(self, NM(474), Value(t120493), SITE(82039)); t120493; });
(void)({ const double t120494 = 1.4; set(self, NM(820), Value(t120494), SITE(82040)); t120494; });
}
} }
(void)({ const double t120497 = ({ const double t120496 = ({ const double t120495 = 0.0; set(self, NM(814), Value(t120495), SITE(82041)); t120495; }); set(self, NM(634), Value(t120496), SITE(82042)); t120496; }); set(self, NM(581), Value(t120497), SITE(82043)); t120497; });
(void)({ const Value t120498 = ({ 0.0; undefined; }); set(self, NM(131), t120498, SITE(82044)); t120498; });
(void)({ const bool t120499 = false; set(self, NM(2835), Value(t120499), SITE(82045)); t120499; });
co_return undefined;
}
Value w8598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 37311
Value w8609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120534 = c[0]; if (t120534.undef()) t120534 = TX(684); Value kind3_55434 = t120534; Value t120535 = c[1]; if (t120535.undef()) t120535 = Value(object()); Value o_55435 = t120535; 
Value N8_55436 = get(self, NM(939), SITE(82080)); Value P14_55437 = ({ Obj* t120536 = object(2); copyInto(t120536, G.CLOTH2_1169); copyInto(t120536, get(get(get(get(self, NM(873), SITE(82081)), NM(4), SITE(82082)), NM(78), SITE(82083)), NM(129), SITE(82084))); Value{t120536}; }); Value L3_55438 = get(N8_55436, NM(78), SITE(82085)); Value q2_55439 = Value(function(w8610, "q2", 1, {self}, 2)); bool warm15_55440 = less(get(N8_55436, NM(104), SITE(82086)), Value(21.0), 1); bool cold3_55441 = less(get(N8_55436, NM(104), SITE(82087)), Value(8.0), 0);
if (equal(kind3_55434, TX(684))) {
(void)(kind3_55434 = ({ const Value t120537 = self; ({ const Value t120538[] = {TX(672), TX(672), TX(886), TX(886), TX(39), TX(671), TX(718)}; invoke(t120537, NM(919), SITE(82088), t120538, uint32_t(7)); }); }));
}
Value she_55442 = ({ const Value t120542 = ({ const Value t120541 = ({ const Value t120539 = regex(TX(6750), ""); ({ const Value t120540[] = {kind3_55434}; invoke(t120539, NM(210), SITE(82089), t120540, uint32_t(1)); }); }); !truthy(t120541) ? t120541 : Value(!equal(kind3_55434, TX(679))); }); !truthy(t120542) ? t120542 : Value(!equal(kind3_55434, TX(759))); }); Value old3_55443 = ({ const Value t120543 = kind3_55434; ({ const Value t120544[] = {TX(39)}; invoke(t120543, NM(354), SITE(82090), t120544, uint32_t(1)); }); }); bool kid3_55444 = ((equal(kind3_55434, TX(944)) || equal(kind3_55434, TX(721))) || equal(kind3_55434, TX(1121)));
Value a2_55445 = made(SHAPE(1442), {({ const Value t120545[] = {(truthy(({ const bool t120550 = kid3_55444; t120550 ? Value(t120550) : ({ const bool t120549 = equal(L3_55438, TX(33)); !t120549 ? Value(t120549) : ({ const Value t120547 = self; ({ const Value t120548[] = {Value(0.5)}; invoke(t120547, NM(221), SITE(82093), t120548, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1170 : ({ const Value t120546 = get(P14_55437, NM(137), SITE(82091)); truthy(t120546) ? t120546 : get(G.CLOTH2_1169, NM(137), SITE(82092)); }))}; call(q2_55439, undefined, t120545, uint32_t(1)); }), ({ const Value t120551[] = {({ const Value t120552 = get(P14_55437, NM(131), SITE(82094)); truthy(t120552) ? t120552 : get(G.CLOTH2_1169, NM(131), SITE(82095)); })}; call(q2_55439, undefined, t120551, uint32_t(1)); }), (truthy(old3_55443) ? ({ const Value t120553 = self; ({ const Value t120554[] = {TX(63), TX(6751), TX(6752)}; invoke(t120553, NM(919), SITE(82096), t120554, uint32_t(3)); }); }) : ({ const Value t120555[] = {({ const Value t120556 = get(P14_55437, NM(132), SITE(82097)); truthy(t120556) ? t120556 : get(G.CLOTH2_1169, NM(132), SITE(82098)); })}; call(q2_55439, undefined, t120555, uint32_t(1)); })), ({ const Value t120557[] = {({ const Value t120558 = get(P14_55437, NM(133), SITE(82099)); truthy(t120558) ? t120558 : get(G.CLOTH2_1169, NM(133), SITE(82100)); })}; call(q2_55439, undefined, t120557, uint32_t(1)); }), ({ const Value t120559 = self; ({ const Value t120560[] = {TX(64), TX(65), TX(66)}; invoke(t120559, NM(919), SITE(82101), t120560, uint32_t(3)); }); })});
if ((warm15_55440 && !truthy(old3_55443))) {
{
(void)({ const double t120561 = 1.0; set(a2_55445, NM(140), Value(t120561), SITE(82102)); t120561; });
if (truthy(({ const Value t120562 = self; ({ const Value t120563[] = {Value((equal(L3_55438, TX(33)) ? 0.75 : ((equal(L3_55438, TX(35)) || equal(L3_55438, TX(42))) ? 0.45 : 0.3)))}; invoke(t120562, NM(221), SITE(82103), t120563, uint32_t(1)); }); }))) {
(void)({ const double t120564 = 1.0; set(a2_55445, NM(141), Value(t120564), SITE(82104)); t120564; });
}
}
}
if (cold3_55441) {
{
if (truthy(({ const Value t120565 = self; ({ const Value t120566[] = {Value(0.6)}; invoke(t120565, NM(221), SITE(82105), t120566, uint32_t(1)); }); }))) {
{
(void)({ const double t120567 = 3.0; set(a2_55445, NM(143), Value(t120567), SITE(82106)); t120567; });
(void)({ const Value t120569 = ({ const Value t120568[] = {G.BRIGHT2_1170}; call(q2_55439, undefined, t120568, uint32_t(1)); }); set(a2_55445, NM(144), t120569, SITE(82107)); t120569; });
}
}
(void)({ const double t120570 = 0.25; set(a2_55445, NM(142), Value(t120570), SITE(82108)); t120570; });
}
}
if (truthy(she_55442)) {
{
(void)({ const double t120573 = 1.0; put(a2_55445, ({ const Value t120571 = self; ({ const Value t120572[] = {TX(67), TX(160), TX(69), TX(67)}; invoke(t120571, NM(919), SITE(82109), t120572, uint32_t(4)); }); }), Value(t120573)); t120573; });
if (truthy(({ const Value t120574 = self; ({ const Value t120575[] = {Value((equal(L3_55438, TX(53)) ? 0.7 : 0.35))}; invoke(t120574, NM(221), SITE(82110), t120575, uint32_t(1)); }); }))) {
{
(void)({ const Value t120578 = ({ const Value t120576 = self; ({ const Value t120577[] = {Value(0.55), Value(1.05)}; invoke(t120576, NM(115), SITE(82111), t120577, uint32_t(2)); }); }); set(a2_55445, NM(138), t120578, SITE(82112)); t120578; });
(void)({ const double t120579 = 0.0; set(a2_55445, NM(141), Value(t120579), SITE(82113)); t120579; });
(void)({ const Value t120582 = ({ const Value t120580[] = {((equal(L3_55438, TX(53)) || warm15_55440) ? G.BRIGHT2_1170 : ({ const Value t120581 = get(P14_55437, NM(131), SITE(82114)); truthy(t120581) ? t120581 : get(G.CLOTH2_1169, NM(131), SITE(82115)); }))}; call(q2_55439, undefined, t120580, uint32_t(1)); }); set(a2_55445, NM(131), t120582, SITE(82116)); t120582; });
}
}
}
} else {
{
if (truthy(({ const Value t120586 = ({ const Value t120585 = ({ const Value t120583 = self; ({ const Value t120584[] = {Value(0.22)}; invoke(t120583, NM(221), SITE(82117), t120584, uint32_t(1)); }); }); !truthy(t120585) ? t120585 : Value(!kid3_55444); }); !truthy(t120586) ? t120586 : Value(!equal(kind3_55434, TX(718))); }))) {
(void)({ const double t120587 = 1.0; set(a2_55445, NM(139), Value(t120587), SITE(82118)); t120587; });
}
if (truthy(({ const Value t120590 = ({ const Value t120588 = self; ({ const Value t120589[] = {Value((truthy(old3_55443) ? 0.5 : 0.12))}; invoke(t120588, NM(221), SITE(82119), t120589, uint32_t(1)); }); }); !truthy(t120590) ? t120590 : Value(!kid3_55444); }))) {
(void)({ const double t120591 = 1.0; set(a2_55445, NM(666), Value(t120591), SITE(82120)); t120591; });
}
if (truthy(({ const Value t120594 = ({ const Value t120592 = self; ({ const Value t120593[] = {Value(0.18)}; invoke(t120592, NM(221), SITE(82121), t120593, uint32_t(1)); }); }); !truthy(t120594) ? t120594 : Value(!kid3_55444); }))) {
(void)({ const Value t120597 = ({ const Value t120595 = self; ({ const Value t120596[] = {Value(0.4), Value(1.0)}; invoke(t120595, NM(115), SITE(82122), t120596, uint32_t(2)); }); }); set(a2_55445, NM(142), t120597, SITE(82123)); t120597; });
}
}
}
if (kid3_55444) {
(void)({ const Value t120600 = (equal(kind3_55434, TX(1121)) ? Value(0.5) : ({ const Value t120598 = self; ({ const Value t120599[] = {Value(0.6), Value(0.76)}; invoke(t120598, NM(115), SITE(82124), t120599, uint32_t(2)); }); })); set(a2_55445, NM(135), t120600, SITE(82125)); t120600; });
} else {
if (equal(kind3_55434, TX(718))) {
(void)({ const double t120601 = 0.93; set(a2_55445, NM(135), Value(t120601), SITE(82126)); t120601; });
} else {
(void)({ const double t120605 = ({ double t120604 = (truthy(she_55442) ? 0.94 : 1.0); (t120604 * num(({ const Value t120602 = self; ({ const Value t120603[] = {Value(0.96), Value(1.05)}; invoke(t120602, NM(115), SITE(82127), t120603, uint32_t(2)); }); }))); }); set(a2_55445, NM(135), Value(t120605), SITE(82128)); t120605; });
}
}
if (truthy(old3_55443)) {
{
(void)({ const double t120606 = 0.8; set(a2_55445, NM(948), Value(t120606), SITE(82129)); t120606; });
if (truthy(({ const Value t120607 = self; ({ const Value t120608[] = {Value(0.35)}; invoke(t120607, NM(221), SITE(82130), t120608, uint32_t(1)); }); }))) {
(void)({ const Value t120609 = TX(6713); set(a2_55445, NM(57), t120609, SITE(82131)); t120609; });
}
}
}
if (truthy(({ const bool t120612 = !truthy(get(a2_55445, NM(143), SITE(82132))); !t120612 ? Value(t120612) : ({ const Value t120610 = self; ({ const Value t120611[] = {Value((warm15_55440 ? 0.3 : 0.14))}; invoke(t120610, NM(221), SITE(82133), t120611, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t120622 = (truthy(({ const bool t120621 = equal(L3_55438, TX(34)); !t120621 ? Value(t120621) : ({ const Value t120619 = self; ({ const Value t120620[] = {Value(0.5)}; invoke(t120619, NM(221), SITE(82136), t120620, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t120618 = equal(L3_55438, TX(70)); !t120618 ? Value(t120618) : ({ const Value t120616 = self; ({ const Value t120617[] = {Value(0.5)}; invoke(t120616, NM(221), SITE(82135), t120617, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t120615 = equal(L3_55438, TX(53)); !t120615 ? Value(t120615) : she_55442; })) ? Value(8.0) : ({ const Value t120613 = self; ({ const Value t120614[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t120613, NM(919), SITE(82134), t120614, uint32_t(3)); }); })))); set(a2_55445, NM(143), t120622, SITE(82137)); t120622; });
(void)({ const Value t120626 = (equal(get(a2_55445, NM(143), SITE(82140)), Value(6.0)) ? TX(71) : (equal(get(a2_55445, NM(143), SITE(82139)), Value(5.0)) ? ({ const Value t120623 = self; ({ const Value t120624[] = {TX(1017), TX(6753), TX(431)}; invoke(t120623, NM(919), SITE(82138), t120624, uint32_t(3)); }); }) : ({ const Value t120625[] = {G.BRIGHT2_1170}; call(q2_55439, undefined, t120625, uint32_t(1)); }))); set(a2_55445, NM(144), t120626, SITE(82141)); t120626; });
}
}
if (truthy(({ const bool t120629 = (less(get(N8_55436, NM(104), SITE(82142)), Value(17.0), 1) && !truthy(get(N8_55436, NM(203), SITE(82143)))); !t120629 ? Value(t120629) : ({ const Value t120627 = self; ({ const Value t120628[] = {Value(((equal(L3_55438, TX(33)) || equal(L3_55438, TX(34))) ? 0.4 : 0.12))}; invoke(t120627, NM(221), SITE(82144), t120628, uint32_t(1)); }); }); }))) {
(void)({ const double t120630 = 1.0; set(a2_55445, NM(667), Value(t120630), SITE(82145)); t120630; });
}
Value J4_55446 = ({ Value t120651 = made(SHAPE(1443), {made(SHAPE(1444), {TX(1330), Value(4.0), TX(2190), Value(1.0), ({ const Value t120631 = self; ({ const Value t120632[] = {Value(0.0), Value(0.5)}; invoke(t120631, NM(919), SITE(82146), t120632, uint32_t(2)); }); })}), made(SHAPE(1445), {TX(6754), Value(1.0), TX(6755), (truthy(({ const Value t120633 = self; ({ const Value t120634[] = {Value(0.4)}; invoke(t120633, NM(221), SITE(82147), t120634, uint32_t(1)); }); })) ? TX(1228) : Value(0.0)), Value(1.0)}), made(SHAPE(1446), {TX(80), TX(80), Value(8.0), TX(6756)}), made(SHAPE(1447), {TX(74), TX(74), Value(1.0), TX(6757), Value(1.02)}), made(SHAPE(1448), {({ const Value t120635 = self; ({ const Value t120636[] = {Value(0.5), Value(1.0)}; invoke(t120635, NM(115), SITE(82148), t120636, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t120637 = self; ({ const Value t120638[] = {Value(0.4)}; invoke(t120637, NM(221), SITE(82149), t120638, uint32_t(1)); }); })) ? TX(6758) : Value(0.0)), Value((truthy(({ const Value t120639 = self; ({ const Value t120640[] = {Value(0.6)}; invoke(t120639, NM(221), SITE(82150), t120640, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1449), {TX(565), TX(6759), ({ const Value t120641 = self; ({ const Value t120642[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t120641, NM(919), SITE(82151), t120642, uint32_t(3)); }); }), ({ const Value t120643 = self; ({ const Value t120644[] = {Value(0.0), Value(0.6)}; invoke(t120643, NM(919), SITE(82152), t120644, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t120645 = self; ({ const Value t120646[] = {Value(0.3)}; invoke(t120645, NM(221), SITE(82153), t120646, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1450), {TX(2413), TX(2413), TX(711), Value(0.0), Value(0.0), TX(5182)}), made(SHAPE(1451), {Value(5.0), ({ const Value t120647 = self; ({ const Value t120648[] = {TX(1017), TX(6753)}; invoke(t120647, NM(919), SITE(82154), t120648, uint32_t(2)); }); }), TX(84), TX(6735), TX(409), Value(0.0), Value(1.03)}), made(SHAPE(1452), {Value(1.0), TX(1143), TX(6760), Value(0.0), Value(0.0), Value(0.0), ({ const Value t120649 = self; ({ const Value t120650[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t120649, NM(919), SITE(82155), t120650, uint32_t(3)); }); })})}); element(t120651, kind3_55434); });
return ({ Obj* t120652 = object(5); t120652->put(NM(56), kind3_55434); t120652->put(NM(136), she_55442); copyInto(t120652, a2_55445); copyInto(t120652, J4_55446); copyInto(t120652, o_55435); Value{t120652}; });
}
// function 37442
Value w8627(const Call& c) { (void)c;   const Value g_55498 = c.fn->held_()[0];   
return Value(less(get(g_55498, NM(122), SITE(82260)), Value(0.0), 3));
}
// function 38014
Value w8731(const Call& c) { (void)c;   const Value P14_55830 = c.fn->held_()[0]; const Value a2_55829 = c.fn->held_()[1];  Value K_55831 = c[0]; 
Value X_55832 = ({ Value t121761 = get(P14_55830, NM(77), SITE(83196)); add(t121761, get(a2_55829, NM(7), SITE(83197))); }); double m3_55833 = ({ Value t121763 = get(K_55831, NM(181), SITE(83198)); (num(t121763) / num(({ Value t121762 = get(a2_55829, NM(108), SITE(83199)); add(t121762, get(K_55831, NM(285), SITE(83200))); }))); });
return listed({get(a2_55829, NM(108), SITE(83201)), Value(function(w8732, "", 0, {K_55831, a2_55829, X_55832, Value(m3_55833)}, 2))});
}
// alone 38020
Value w8733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55834 = c[0]; Value a2_55835 = c[1]; 
Value P14_55836 = get(self, NM(929), SITE(83209));
if (!truthy(P14_55836)) {
return undefined;
}
(void)({ Value t121786 = ({ Obj* t121773 = object(2); copyInto(t121773, K_55834); t121773->put(NM(873), self); Value{t121773}; }); Value t121787 = ({ const Value t121774 = K_55834; ({ const Value t121775[] = {({ Value t121776 = get(P14_55836, NM(77), SITE(83210)); add(t121776, get(a2_55835, NM(7), SITE(83211))); }), get(a2_55835, NM(108), SITE(83212))}; invoke(t121774, NM(296), SITE(83213), t121775, uint32_t(2)); }); }); Value t121788 = ({ const Value t121777 = K_55834; ({ const Value t121778[] = {({ Value t121783 = ({ const Value t121779 = get(K_55834, NM(119), SITE(83214)); ({ const Value t121780[] = {({ Value t121781 = get(P14_55836, NM(77), SITE(83215)); add(t121781, get(a2_55835, NM(7), SITE(83216))); })}; invoke(t121779, NM(40), SITE(83217), t121780, uint32_t(1)); }); }); add(t121783, ({ const Value t121782 = get(a2_55835, NM(635), SITE(83218)); truthy(t121782) ? t121782 : Value(0.0); })); }), get(a2_55835, NM(108), SITE(83219))}; invoke(t121777, NM(297), SITE(83220), t121778, uint32_t(2)); }); }); f1487(t121786, a2_55835, t121787, t121788, ({ Value t121785 = get(K_55834, NM(181), SITE(83221)); (num(t121785) / num(({ Value t121784 = get(a2_55835, NM(108), SITE(83222)); add(t121784, get(K_55834, NM(285), SITE(83223))); }))); })); });
return undefined;
}
// flowers 38343
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value K_56221 = c[0]; Value a2_56222 = c[1]; Value x_56223 = c[2]; Value y_56224 = c[3]; Value m3_56225 = c[4]; Value t_56226 = c[5]; 
Value P14_56227 = ({ const Value t122263[] = {K_56221, a2_56222, x_56223, y_56224, m3_56225}; call(G.pen2_1184, undefined, t122263, uint32_t(5)); });
{ double i_56228 = 0.0;
for (; (i_56228 < 6.0); (i_56228 = (i_56228 + 1.0))) {
{
(void)({ const Value t122265 = P14_56227; ({ const Value t122266[] = {listed({listed({Value(((i_56228 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_56228 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t122267[] = {TX(387)}; call(t_56226, undefined, t122267, uint32_t(1)); }), Value(0.015)}; invoke(t122265, NM(48), SITE(83459), t122266, uint32_t(3)); }); });
(void)({ const Value t122268 = P14_56227; ({ const Value t122269[] = {Value(((i_56228 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t122270[] = {({ Value t122271 = listed({TX(388), TX(389), TX(6813)}); element(t122271, Jmod(i_56228, 3.0)); })}; call(t_56226, undefined, t122270, uint32_t(1)); }), Value(false)}; invoke(t122268, NM(231), SITE(83460), t122269, uint32_t(5)); }); });
}
} }
return undefined;
}
// smoke 38439
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value K_56292 = c[0]; Value a2_56293 = c[1]; Value x_56294 = c[2]; Value y_56295 = c[3]; Value m3_56296 = c[4]; Value t_56297 = c[5]; 
Value P14_56298 = ({ const Value t122442[] = {K_56292, a2_56293, x_56294, y_56295, m3_56296}; call(G.pen2_1184, undefined, t122442, uint32_t(5)); });
(void)({ const Value t122443 = get(K_56292, NM(128), SITE(83561)); invoke(t122443, NM(31), SITE(83562), nullptr, uint32_t(0)); });
{ double i_56299 = 0.0;
for (; (i_56299 < 7.0); (i_56299 = (i_56299 + 1.0))) {
{
Value u_56300 = ({ Value t122445 = get(K_56292, NM(123), SITE(83563)); f58(t122445, 0.3, i_56299, Value(7.0), undefined); });
(void)({ Value t122449 = get(K_56292, NM(128), SITE(83565)); ({ const double t122448 = ({ Value t122447 = ({ const Value t122446 = get(a2_56293, NM(951), SITE(83564)); truthy(t122446) ? t122446 : Value(0.35); }); (num(t122447) * (1.0 - num(u_56300))); }); set(t122449, NM(45), Value(t122448), SITE(83566)); t122448; }); });
(void)({ const Value t122450 = P14_56298; ({ const Value t122451[] = {Value(({ double t122453 = (0.25 * std::sin(({ double t122452 = (num(u_56300) * 5.0); (t122452 + (i_56299 * 2.0)); }))); (t122453 + (num(u_56300) * 0.5)); })), ({ Value t122455 = ({ const Value t122454 = get(a2_56293, NM(182), SITE(83567)); truthy(t122454) ? t122454 : Value(0.9); }); add(t122455, Value((num(u_56300) * 2.0))); }), Value((0.12 + (0.35 * num(u_56300)))), ({ const Value t122456[] = {({ const Value t122457 = get(a2_56293, NM(149), SITE(83568)); truthy(t122457) ? t122457 : TX(359); })}; call(t_56297, undefined, t122456, uint32_t(1)); }), Value(false)}; invoke(t122450, NM(231), SITE(83569), t122451, uint32_t(5)); }); });
}
} }
(void)({ const Value t122458 = get(K_56292, NM(128), SITE(83570)); invoke(t122458, NM(38), SITE(83571), nullptr, uint32_t(0)); });
return undefined;
}
// blink 38974
Value w8836(const Call& c) { (void)c;     Value c2_56515 = c[0]; Value x_56516 = c[1]; Value y_56517 = c[2]; Value o_56518 = c[3]; 
if ((Jmod(num(get(o_56518, NM(123), SITE(84138))), 1.1) < 0.12)) {
{
(void)({ const Value t123208 = ({ const Value t123206 = o_56518; ({ const Value t123207[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_56518, NM(203), SITE(84139))}; invoke(t123206, NM(233), SITE(84140), t123207, uint32_t(2)); }); }); set(c2_56515, NM(25), t123208, SITE(84141)); t123208; });
(void)({ const Value t123209 = c2_56515; ({ const Value t123210[] = {Value((num(x_56516) - 1.0)), add(y_56517, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t123209, NM(44), SITE(84142), t123210, uint32_t(4)); }); });
}
}
return undefined;
}
// function 39841
Value w8864(const Call& c) { (void)c;   const Value q2_56669 = c.fn->held_()[0]; const Value a2_56674 = c.fn->held_()[1]; const Value b_56675 = c.fn->held_()[2]; const Value K_56653 = c.fn->held_()[3]; const double T4_56680 = num(c.fn->held_()[4]);  Value x_56683 = c[0]; Value y_56684 = c[1]; 
return Value(({ double t123548 = f8863(x_56683, q2_56669, a2_56674, b_56675, K_56653, T4_56680); (t123548 - f8863(y_56684, q2_56669, a2_56674, b_56675, K_56653, T4_56680)); }));
}
// function 39872
Value w8866(const Call& c) { (void)c;     Value q2_56696 = c[0]; 
return get(q2_56696, NM(83), SITE(84455));
}
// lamp2 41133
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56794 = c[0]; Value dim12_56795 = c[1]; 
double up6_56796 = ({ double t123725 = std::sin(({ Value t123724 = ({ const Value t123723[] = {add(f3_56794, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1232, undefined, t123723, uint32_t(3)); }); (num(t123724) * G.RAD3_1231); })); (t123725 / std::sin((48.0 * G.RAD3_1231))); }); Value seen2_56797 = ({ const Value t123726[] = {Value((2.0 * num(f3_56794)))}; call(G.round3_1237, undefined, t123726, uint32_t(1)); }); double coat3_56798 = ({ double t123729 = (0.05 + (0.15 * num(({ const Value t123727[] = {Value(5.0), Value(14.0), f3_56794}; call(G.soft2_1233, undefined, t123727, uint32_t(3)); })))); (t123729 + (0.3 * Jpow(std::sin(({ double t123728 = Jmax(0.0, (num(f3_56794) - 3.0)); (t123728 * G.RAD3_1231); })), 2.0))); });
return listed({({ const Value t123730[] = {Value(({ double t123732 = (coat3_56798 * num(seen2_56797)); (t123732 + (0.08 * num(({ const Value t123731[] = {Value(20.0), Value(70.0), f3_56794}; call(G.soft2_1233, undefined, t123731, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1232, undefined, t123730, uint32_t(3)); }), ({ const Value t123733[] = {Value(({ double t123737 = ((up6_56796 < 1.0) ? (((1.0 - up6_56796) * 0.82) * num(dim12_56795)) : 0.0); (t123737 + ({ double t123736 = (0.1 * (1.0 - num(({ const Value t123734[] = {Value(0.03), Value(0.3), seen2_56797}; call(G.soft2_1233, undefined, t123734, uint32_t(3)); })))); (t123736 * num(({ const Value t123735[] = {Value((-24.0)), Value((-4.0)), f3_56794}; call(G.soft2_1233, undefined, t123735, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1232, undefined, t123733, uint32_t(3)); })});
}
// function 44692
Value w8961(const Call& c) { (void)c;     const Value t124310 = listOf(c[0]); Value x_57100 = element(t124310, 0.0); Value r_57101 = element(t124310, 1.0); Value rim4_57102 = element(t124310, 2.0); Value style_57103 = element(t124310, 3.0); Value kind3_57104 = element(t124310, 4.0); 
return made(SHAPE(1498), {Value((num(x_57100) / 100.0)), Value((num(r_57101) / 100.0)), Value((num(r_57101) / 100.0)), Value((num(rim4_57102) / 100.0)), style_57103, ({ const Value t124311 = kind3_57104; truthy(t124311) ? t124311 : TX(2); })});
}
// plate 46168
Value w9073(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1538;
}
// function 46685
Value w9194(const Call& c) { (void)c;   const Value P14_57703 = c.fn->held_()[0]; const Value g_57705 = c.fn->held_()[1];  Value x_57707 = c[0]; Value y_57708 = c[1]; 
(void)(x_57707 = Value((num(x_57707) * num(P14_57703))));
(void)(y_57708 = Value((num(y_57708) * num(P14_57703))));
double i_57709 = std::floor(num(x_57707)); double j_57710 = std::floor(num(y_57708));
double m3_57711 = 9.0;
{ double b_57712 = (-1.0);
for (; (b_57712 < 2.0); (b_57712 = (b_57712 + 1.0))) {
{ double a2_57713 = (-1.0);
for (; (a2_57713 < 2.0); (a2_57713 = (a2_57713 + 1.0))) {
{
double o_57714 = (({ double t125488 = (Jmod(num(add(Value((j_57710 + b_57712)), P14_57703)), num(P14_57703)) * num(P14_57703)); (t125488 + Jmod(num(add(Value((i_57709 + a2_57713)), P14_57703)), num(P14_57703))); }) * 2.0); double dx_57715 = ({ Value t125490 = ({ double t125489 = (i_57709 + a2_57713); add(Value(t125489), element(g_57705, o_57714)); }); (num(t125490) - num(x_57707)); }); double dy_57716 = ({ Value t125492 = ({ double t125491 = (j_57710 + b_57712); add(Value(t125491), element(g_57705, (o_57714 + 1.0))); }); (num(t125492) - num(y_57708)); }); double d_57717 = ((dx_57715 * dx_57715) + (dy_57716 * dy_57716));
if ((d_57717 < m3_57711)) {
(void)(m3_57711 = d_57717);
}
}
} }
} }
return Value(m3_57711);
}
// course 48660
Value w9306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58515 = c[0]; Value rate_58516 = c[1]; 
double w_58517 = ({ double t126898 = (num(dt_58515) / 3600.0); (t126898 * num(({ const Value t126897[] = {rate_58516, Value(6.0), Value(16.0)}; call(G.clamp4_220, undefined, t126897, uint32_t(3)); }))); });
(void)({ const Value t126899 = self; const Value t126901 = get(t126899, NM(2890), SITE(86162)); const Value t126902 = add(t126901, Value(w_58517)); set(t126899, NM(2890), t126902, SITE(86163)); t126902; });
if (({ Value t126903 = get(self, NM(2890), SITE(86164)); less(t126903, get(self, NM(494), SITE(86165)), 0); })) {
{
if ((((equal(get(self, NM(939), SITE(86166)), TX(6933)) || equal(get(self, NM(939), SITE(86167)), TX(6934))) && !truthy(({ const Value t126904 = self; ({ const Value t126905[] = {get(self, NM(939), SITE(86168))}; invoke(t126904, NM(2749), SITE(86169), t126905, uint32_t(1)); }); }))) && less(get(self, NM(853), SITE(86170)), Value(1.0), 3))) {
(void)({ const double t126907 = ({ Value t126906 = get(self, NM(494), SITE(86171)); Jmin(num(t126906), num(add(get(self, NM(2890), SITE(86172)), Value(0.4)))); }); set(self, NM(494), Value(t126907), SITE(86173)); t126907; });
}
return undefined;
}
}
Value k_58518 = ({ const Value t126908 = self; invoke(t126908, NM(2468), SITE(86174), nullptr, uint32_t(0)); }); Value c2_58519 = ({ const Value t126909 = element(G.COURSE_1454, k_58518); truthy(t126909) ? t126909 : get(G.COURSE_1454, NM(2899), SITE(86175)); }); double come_58520 = ({ double t126912 = ({ Value t126911 = get(c2_58519, NM(2822), SITE(86176)); (num(t126911) * (0.8 + (0.5 * num(({ const Value t126910 = self; invoke(t126910, NM(1269), SITE(86177), nullptr, uint32_t(0)); }))))); }); (t126912 * ((equal(get(self, NM(939), SITE(86178)), TX(6933)) || equal(get(self, NM(939), SITE(86179)), TX(6934))) ? 0.8 : 1.0)); });
(void)({ const Value t126918 = ({ Value t126917 = ({ Value t126913 = add(get(self, NM(2890), SITE(86180)), Value(come_58520)); add(t126913, get(c2_58519, NM(95), SITE(86181))); }); add(t126917, Value(({ double t126916 = ({ Value t126914 = get(c2_58519, NM(96), SITE(86182)); (num(t126914) - num(get(c2_58519, NM(95), SITE(86183)))); }); (t126916 * num(({ const Value t126915 = self; invoke(t126915, NM(1269), SITE(86184), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(494), t126918, SITE(86185)); t126918; });
(void)({ const Value t126919 = self; ({ const Value t126920[] = {k_58518, Value(((come_58520 * 3600.0) / num(({ const Value t126921[] = {rate_58516, Value(6.0), Value(16.0)}; call(G.clamp4_220, undefined, t126921, uint32_t(3)); }))))}; invoke(t126919, NM(363), SITE(86186), t126920, uint32_t(2)); }); });
return undefined;
}
// P14 49553
Value w9371(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58863 = c.fn->held_()[0]; const Value y_58864 = c.fn->held_()[1];  Value col_58886 = c[0]; Value a2_58887 = c[1]; 
return ({ const Value t128280 = self; ({ const Value t128281[] = {K_58863, get(y_58864, NM(108), SITE(87356)), col_58886, a2_58887}; invoke(t128280, NM(267), SITE(87357), t128281, uint32_t(4)); }); });
}
// snowman 49740
Value w9384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58910 = c[0]; Value P14_58911 = c[1]; Value r_58912 = c[2]; Value thumb_58913 = c[3]; 
Value w_58914 = get(c2_58910, NM(162), SITE(87499));
(void)({ const Value t128532 = ({ const Value t128531[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_58911, undefined, t128531, uint32_t(1)); }); set(c2_58910, NM(25), t128532, SITE(87500)); t128532; });
for (Walk t128533(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t128533.next();) { const Value t128534 = listOf(t128533.now()); Value y_58915 = element(t128534, 0.0); Value R3_58916 = element(t128534, 1.0);
{
(void)({ const Value t128535 = c2_58910; invoke(t128535, NM(159), SITE(87501), nullptr, uint32_t(0)); });
(void)({ const Value t128536 = c2_58910; ({ const Value t128537[] = {Value(0.0), y_58915, R3_58916, Value(0.0), Value(G.TAU26_1468)}; invoke(t128536, NM(175), SITE(87502), t128537, uint32_t(5)); }); });
(void)({ const Value t128538 = c2_58910; invoke(t128538, NM(161), SITE(87503), nullptr, uint32_t(0)); });
(void)({ const double t128539 = (num(w_58914) * 0.7); set(c2_58910, NM(162), Value(t128539), SITE(87504)); t128539; });
(void)({ const Value t128540 = c2_58910; invoke(t128540, NM(163), SITE(87505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128542 = ({ const Value t128541[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_58911, undefined, t128541, uint32_t(1)); }); set(c2_58910, NM(25), t128542, SITE(87506)); t128542; });
(void)({ const Value t128543 = c2_58910; invoke(t128543, NM(159), SITE(87507), nullptr, uint32_t(0)); });
(void)({ const Value t128544 = c2_58910; ({ const Value t128545[] = {Value(0.2), Value(1.74)}; invoke(t128544, NM(166), SITE(87508), t128545, uint32_t(2)); }); });
(void)({ const Value t128546 = c2_58910; ({ const Value t128547[] = {Value(0.52), Value(1.68)}; invoke(t128546, NM(165), SITE(87509), t128547, uint32_t(2)); }); });
(void)({ const Value t128548 = c2_58910; ({ const Value t128549[] = {Value(0.21), Value(1.64)}; invoke(t128548, NM(165), SITE(87510), t128549, uint32_t(2)); }); });
(void)({ const Value t128550 = c2_58910; invoke(t128550, NM(161), SITE(87511), nullptr, uint32_t(0)); });
(void)({ const Value t128552 = ({ const Value t128551[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_58911, undefined, t128551, uint32_t(1)); }); set(c2_58910, NM(25), t128552, SITE(87512)); t128552; });
(void)({ const Value t128553 = c2_58910; invoke(t128553, NM(159), SITE(87513), nullptr, uint32_t(0)); });
(void)({ const Value t128554 = c2_58910; ({ const Value t128555[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1468)}; invoke(t128554, NM(175), SITE(87514), t128555, uint32_t(5)); }); });
for (Walk t128556(listed({Value(1.05), Value(1.25)})); t128556.next();) { Value y_58917 = t128556.now();
{
(void)({ const Value t128557 = c2_58910; ({ const Value t128558[] = {Value(0.34), y_58917}; invoke(t128557, NM(166), SITE(87515), t128558, uint32_t(2)); }); });
(void)({ const Value t128559 = c2_58910; ({ const Value t128560[] = {Value(0.32), y_58917, Value(0.035), Value(0.0), Value(G.TAU26_1468)}; invoke(t128559, NM(175), SITE(87516), t128560, uint32_t(5)); }); });
}
}
(void)({ const Value t128561 = c2_58910; invoke(t128561, NM(161), SITE(87517), nullptr, uint32_t(0)); });
if (less(r_58912, Value(0.6), 0)) {
{
(void)({ const Value t128562 = c2_58910; ({ const Value t128563[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t128562, NM(44), SITE(87518), t128563, uint32_t(4)); }); });
(void)({ const Value t128564 = c2_58910; ({ const Value t128565[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t128564, NM(44), SITE(87519), t128565, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t128567 = ({ const Value t128566[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_58911, undefined, t128566, uint32_t(1)); }); set(c2_58910, NM(25), t128567, SITE(87520)); t128567; });
(void)({ const Value t128568 = c2_58910; invoke(t128568, NM(159), SITE(87521), nullptr, uint32_t(0)); });
(void)({ const Value t128569 = c2_58910; ({ const Value t128570[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t128569, NM(175), SITE(87522), t128570, uint32_t(5)); }); });
(void)({ const Value t128571 = c2_58910; invoke(t128571, NM(161), SITE(87523), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128573 = ({ const Value t128572[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_58911, undefined, t128572, uint32_t(1)); }); set(c2_58910, NM(158), t128573, SITE(87524)); t128573; });
(void)({ const double t128574 = Jmax(0.05, num(w_58914)); set(c2_58910, NM(162), Value(t128574), SITE(87525)); t128574; });
(void)({ const Value t128575 = c2_58910; invoke(t128575, NM(159), SITE(87526), nullptr, uint32_t(0)); });
(void)({ const Value t128576 = c2_58910; ({ const Value t128577[] = {Value((-0.3)), Value(1.3)}; invoke(t128576, NM(166), SITE(87527), t128577, uint32_t(2)); }); });
(void)({ const Value t128578 = c2_58910; ({ const Value t128579[] = {Value((-0.75)), Value(1.05)}; invoke(t128578, NM(165), SITE(87528), t128579, uint32_t(2)); }); });
if (truthy(thumb_58913)) {
{
(void)({ const Value t128580 = c2_58910; ({ const Value t128581[] = {Value(0.3), Value(1.28)}; invoke(t128580, NM(166), SITE(87529), t128581, uint32_t(2)); }); });
(void)({ const Value t128582 = c2_58910; ({ const Value t128583[] = {Value(0.8), Value(1.36)}; invoke(t128582, NM(165), SITE(87530), t128583, uint32_t(2)); }); });
(void)({ const Value t128584 = c2_58910; ({ const Value t128585[] = {Value(0.84), Value(1.58)}; invoke(t128584, NM(165), SITE(87531), t128585, uint32_t(2)); }); });
(void)({ const Value t128586 = c2_58910; ({ const Value t128587[] = {Value(0.8), Value(1.36)}; invoke(t128586, NM(166), SITE(87532), t128587, uint32_t(2)); }); });
(void)({ const Value t128588 = c2_58910; ({ const Value t128589[] = {Value(0.96), Value(1.36)}; invoke(t128588, NM(165), SITE(87533), t128589, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128590 = c2_58910; ({ const Value t128591[] = {Value(0.3), Value(1.28)}; invoke(t128590, NM(166), SITE(87534), t128591, uint32_t(2)); }); });
(void)({ const Value t128592 = c2_58910; ({ const Value t128593[] = {Value(0.72), Value(1.5)}; invoke(t128592, NM(165), SITE(87535), t128593, uint32_t(2)); }); });
}
}
(void)({ const Value t128594 = c2_58910; invoke(t128594, NM(163), SITE(87536), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 50176
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_59149 = c[0]; 
(void)({ const Value t129160 = world_59149; set(self, NM(4), t129160, SITE(88026)); t129160; });
(void)({ const Value t129161 = null; set(self, NM(123), t129161, SITE(88027)); t129161; });
(void)({ const double t129162 = 0.0; set(self, NM(1192), Value(t129162), SITE(88028)); t129162; });
(void)({ const double t129163 = 0.0; set(self, NM(1929), Value(t129163), SITE(88029)); t129163; });
(void)({ const double t129164 = 0.0; set(self, NM(2931), Value(t129164), SITE(88030)); t129164; });
(void)({ const double t129165 = 0.0; set(self, NM(525), Value(t129165), SITE(88031)); t129165; });
(void)({ const double t129166 = 1.0; set(self, NM(895), Value(t129166), SITE(88032)); t129166; });
(void)({ const Value t129168 = ({ const Value t129167[] = {self}; construct(G.Wild_1473, t129167, uint32_t(1)); }); set(self, NM(1041), t129168, SITE(88033)); t129168; });
(void)({ const Value t129169 = G.soft3_6147; set(self, NM(857), t129169, SITE(88034)); t129169; });
return self;
}
// wake 50691
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59585 = c[0]; Value X_59586 = c[1]; Value Y_59587 = c[2]; Value m3_59588 = c[3]; Value len2_59589 = c[4]; 
const Value t129991 = K_59585; needObject(t129991); Value c2_59590 = get(t129991, NM(128), SITE(88782)); Value css12_59591 = get(t129991, NM(233), SITE(88783)); Value mixc16_59592 = get(t129991, NM(234), SITE(88784)); Value L3_59593 = get(t129991, NM(171), SITE(88785)); Value here3_59594 = get(t129991, NM(120), SITE(88786)); Value v_59595 = get(t129991, NM(167), SITE(88787)); Value WHITE32_59596 = get(t129991, NM(1023), SITE(88788)); Value time_59597 = get(t129991, NM(123), SITE(88789)); Value LAMP7_59598 = get(t129991, NM(1330), SITE(88790)); Value W8_59599 = get(self, NM(770), SITE(88791)); Value mm_59600 = ({ const Value t129992 = get(W8_59599, NM(2909), SITE(88792)); truthy(t129992) ? t129992 : Value(0.0); }); Value cloud2_59601 = ({ const Value t129993[] = {get(L3_59593, NM(274), SITE(88793)), WHITE32_59596, Value((0.3 + (0.2 * num(get(L3_59593, NM(263), SITE(88794))))))}; call(mixc16_59592, undefined, t129993, uint32_t(3)); }); Value fast_59602 = ({ const Value t129994[] = {Value((num(v_59595) / 32.0))}; call(G.clamp4_220, undefined, t129994, uint32_t(1)); });
if (truthy(get(here3_59594, NM(453), SITE(88795)))) {
return undefined;
}
(void)({ LAMP7_59598; undefined; });
if (((less(get(here3_59594, NM(488), SITE(88796)), Value(0.25), 1) && less(get(L3_59593, NM(203), SITE(88797)), Value(0.02), 1)) && less(get(K_59585, NM(1314), SITE(88798)), Value(0.02), 1))) {
(void)({ const Value t129995 = self; ({ const Value t129996[] = {K_59585, add(X_59586, Value(((num(len2_59589) * 0.46) * num(m3_59588)))), Value((num(X_59586) - ((num(len2_59589) * 0.46) * num(m3_59588)))), Y_59587, m3_59588}; invoke(t129995, NM(1098), SITE(88799), t129996, uint32_t(5)); }); });
}
if (less(v_59595, Value(3.0), 0)) {
return undefined;
}
Value deep4_59603 = ({ const Value t129997[] = {Value(((num(mm_59600) - 1.2) / 5.0))}; call(G.clamp4_220, undefined, t129997, uint32_t(1)); });
(void)({ const double t130000 = Jmax(({ Value t129999 = ({ const Value t129998 = get(self, NM(858), SITE(88800)); truthy(t129998) ? t129998 : Value(0.0); }); (num(t129999) * std::exp(((-num(get(self, NM(2414), SITE(88801)))) * 5.0))); }), num(deep4_59603)); set(self, NM(858), Value(t130000), SITE(88802)); t130000; });
if ((less(get(here3_59594, NM(488), SITE(88803)), Value(0.3), 1) && less(get(here3_59594, NM(2906), SITE(88804)), Value(0.5), 0))) {
{ double j_59604 = 0.0;
for (; (j_59604 < 5.0); (j_59604 = (j_59604 + 1.0))) {
{
Value go4_59605 = ({ double t130005 = ({ double t130003 = (num(time_59597) * 2.3); (t130003 * (0.8 + (0.4 * num(({ const Value t130002[] = {Value(j_59604), Value(94.0)}; call(G.hash_224, undefined, t130002, uint32_t(2)); }))))); }); add(Value(t130005), ({ const Value t130004[] = {Value(j_59604), Value(95.0)}; call(G.hash_224, undefined, t130004, uint32_t(2)); })); }); Value u_59606 = ({ const Value t130006[] = {go4_59605}; call(G.frac2_1475, undefined, t130006, uint32_t(1)); }); Value w_59607 = ({ const Value t130007[] = {Value(j_59604), Value(96.0), Value(std::floor(num(go4_59605)))}; call(G.hash_224, undefined, t130007, uint32_t(3)); });
(void)({ double t130015 = (num(X_59586) - (({ double t130008 = (num(len2_59589) * 0.4); (t130008 + ((num(u_59606) * num(v_59595)) * 0.17)); }) * num(m3_59588))); double t130016 = (num(Y_59587) - (({ double t130009 = (0.12 + (0.16 * num(w_59607))); (t130009 + ((0.3 + (0.5 * num(w_59607))) * num(u_59606))); }) * num(m3_59588))); double t130017 = (num(({ double t130011 = ({ double t130010 = (0.5 + (0.4 * num(w_59607))); (t130010 + (num(add(Value(1.1), w_59607)) * num(u_59606))); }); add(Value(t130011), get(self, NM(858), SITE(88805))); })) * num(m3_59588)); double t130018 = (({ double t130012 = (0.35 + (0.75 * num(u_59606))); (t130012 + (0.5 * num(get(self, NM(858), SITE(88806))))); }) * num(m3_59588)); f1760(c2_59590, Value(t130015), Value(t130016), Value(t130017), Value(t130018), cloud2_59601, Value(({ double t130014 = (({ double t130013 = (0.3 + (0.3 * num(get(self, NM(858), SITE(88807))))); (t130013 * (1.0 - num(u_59606))); }) * num(fast_59602)); (t130014 * num(get(here3_59594, NM(488), SITE(88808)))); }))); });
}
} }
}
if ((less(get(here3_59594, NM(2906), SITE(88809)), Value(0.15), 1) || less(get(here3_59594, NM(665), SITE(88810)), Value(0.12), 1))) {
{
Value col_59608 = (less(get(here3_59594, NM(2906), SITE(88814)), Value(0.15), 1) ? ({ const Value t130019[] = {get(L3_59593, NM(78), SITE(88811)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_59593, NM(263), SITE(88812))))))}; call(mixc16_59592, undefined, t130019, uint32_t(3)); }) : ({ const Value t130020 = L3_59593; ({ const Value t130021[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t130020, NM(267), SITE(88813), t130021, uint32_t(1)); }); })); Value a2_59609 = (less(get(here3_59594, NM(2906), SITE(88817)), Value(0.15), 1) ? get(here3_59594, NM(2906), SITE(88815)) : get(here3_59594, NM(665), SITE(88816)));
{ double j_59610 = 0.0;
for (; (j_59610 < 6.0); (j_59610 = (j_59610 + 1.0))) {
{
Value go4_59611 = ({ double t130026 = ({ double t130024 = (num(time_59597) * 1.6); (t130024 * (0.8 + (0.4 * num(({ const Value t130023[] = {Value(j_59610), Value(97.0)}; call(G.hash_224, undefined, t130023, uint32_t(2)); }))))); }); add(Value(t130026), ({ const Value t130025[] = {Value(j_59610), Value(98.0)}; call(G.hash_224, undefined, t130025, uint32_t(2)); })); }); Value u_59612 = ({ const Value t130027[] = {go4_59611}; call(G.frac2_1475, undefined, t130027, uint32_t(1)); }); Value w_59613 = ({ const Value t130028[] = {Value(j_59610), Value(99.0), Value(std::floor(num(go4_59611)))}; call(G.hash_224, undefined, t130028, uint32_t(3)); });
(void)({ double t130033 = (num(X_59586) - (({ double t130029 = (num(len2_59589) * 0.42); (t130029 + ((num(u_59612) * num(v_59595)) * 0.24)); }) * num(m3_59588))); double t130034 = (num(Y_59587) - (({ double t130030 = (0.12 + (0.16 * num(w_59613))); (t130030 + ((0.4 + (0.8 * num(w_59613))) * num(u_59612))); }) * num(m3_59588))); double t130035 = (({ double t130031 = (0.4 + (0.4 * num(w_59613))); (t130031 + ((1.3 + (1.2 * num(w_59613))) * num(u_59612))); }) * num(m3_59588)); double t130036 = ((0.4 + (1.1 * num(u_59612))) * num(m3_59588)); f1760(c2_59590, Value(t130033), Value(t130034), Value(t130035), Value(t130036), col_59608, Value((({ double t130032 = (0.36 * num(a2_59609)); (t130032 * (1.0 - num(u_59612))); }) * num(fast_59602)))); });
}
} }
}
}
if (less(get(self, NM(858), SITE(88818)), Value(0.06), 1)) {
{
(void)({ const Value t130039 = ({ const Value t130037[] = {({ const Value t130038[] = {cloud2_59601, WHITE32_59596, Value(0.3)}; call(mixc16_59592, undefined, t130038, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(858), SITE(88819))) * 1.6))))}; call(css12_59591, undefined, t130037, uint32_t(2)); }); set(c2_59590, NM(158), t130039, SITE(88820)); t130039; });
(void)({ const double t130040 = 1.1; set(c2_59590, NM(162), Value(t130040), SITE(88821)); t130040; });
(void)({ const Value t130041 = c2_59590; invoke(t130041, NM(159), SITE(88822), nullptr, uint32_t(0)); });
for (Walk t130042(listed({listed({Value((num(len2_59589) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59589)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59589)) * 0.3)), Value((-1.0))})})); t130042.next();) { const Value t130043 = listOf(t130042.now()); Value x02_59614 = element(t130043, 0.0); Value dir_59615 = element(t130043, 1.0);
{ double i_59616 = 0.0;
for (; (i_59616 < 9.0); (i_59616 = (i_59616 + 1.0))) {
{
Value go4_59617 = ({ double t130047 = (num(time_59597) * (2.5 + (1.3 * num(({ const Value t130045[] = {Value(i_59616), Value(4.0)}; call(G.hash_224, undefined, t130045, uint32_t(2)); }))))); add(Value(t130047), ({ const Value t130046[] = {Value(i_59616), Value(5.0)}; call(G.hash_224, undefined, t130046, uint32_t(2)); })); }); Value u_59618 = ({ const Value t130048[] = {go4_59617}; call(G.frac2_1475, undefined, t130048, uint32_t(1)); }); double a2_59619 = (0.25 + (1.05 * num(({ const Value t130049[] = {Value(i_59616), Value(3.0), Value((less(x02_59614, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_59617)))}; call(G.hash_224, undefined, t130049, uint32_t(4)); })))); double p_59620 = ({ double t130050 = ((0.5 + (1.5 * num(get(self, NM(858), SITE(88823))))) * num(fast_59602)); (t130050 * num(add(Value(0.4), u_59618))); }); Value x_59621 = add(X_59586, Value(((num(x02_59614) - (less(dir_59615, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_59588)))); double dx_59622 = ({ double t130052 = ({ double t130051 = ((std::cos(a2_59619) * p_59620) * num(m3_59588)); (t130051 * (less(dir_59615, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t130052 - (((num(u_59618) * num(v_59595)) * 0.012) * num(m3_59588))); }); double dy_59623 = ({ double t130053 = ((std::sin(a2_59619) * p_59620) * num(m3_59588)); (t130053 * (1.1 - (0.8 * num(u_59618)))); });
(void)({ const Value t130054 = c2_59590; ({ const Value t130055[] = {add(x_59621, Value((dx_59622 * 0.5))), Value((num(Y_59587) - (dy_59623 * 0.55)))}; invoke(t130054, NM(166), SITE(88824), t130055, uint32_t(2)); }); });
(void)({ const Value t130056 = c2_59590; ({ const Value t130057[] = {add(x_59621, Value(dx_59622)), Value((num(Y_59587) - dy_59623))}; invoke(t130056, NM(165), SITE(88825), t130057, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t130058 = c2_59590; invoke(t130058, NM(163), SITE(88826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// silencer 51454
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value p_60179 = c[0]; Value t130982 = c[1]; if (t130982.undef()) t130982 = Value(object()); Value s2_60180 = t130982; 
Value C5_60181 = (truthy(get(s2_60180, NM(1273), SITE(89520))) ? TX(1661) : TX(3822));
(void)({ const Value t130983 = p_60179; ({ const Value t130984[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_60180, NM(1273), SITE(89521))) ? TX(4307) : G.RUST_1495), Value(0.05)}; invoke(t130983, NM(255), SITE(89522), t130984, uint32_t(3)); }); });
(void)({ const Value t130985 = p_60179; ({ const Value t130986[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t130987 = p_60179; ({ const Value t130988[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7003)}), listed({Value(0.6), C5_60181}), listed({Value(1.0), (truthy(get(s2_60180, NM(1273), SITE(89523))) ? TX(7004) : TX(7005))})}; invoke(t130987, NM(236), SITE(89524), t130988, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t130985, NM(126), SITE(89525), t130986, uint32_t(7)); }); });
(void)({ const Value t130989 = p_60179; ({ const Value t130990[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C5_60181, Value(0.055)}; invoke(t130989, NM(255), SITE(89526), t130990, uint32_t(3)); }); });
if (!truthy(get(s2_60180, NM(1273), SITE(89527)))) {
{
(void)({ const Value t130991 = p_60179; ({ const Value t130992[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7006), Value(0.0)}; invoke(t130991, NM(112), SITE(89528), t130992, uint32_t(5)); }); });
(void)({ const Value t130993 = p_60179; ({ const Value t130994[] = {Value(0.12), Value(0.06), Value(0.016), TX(7006), Value(0.0)}; invoke(t130993, NM(112), SITE(89529), t130994, uint32_t(5)); }); });
}
}
return undefined;
}
// function 52073
Value w9611(const Call& c) { (void)c;   const Value o_60433 = c.fn->held_()[0];  Value p3_60435 = c[0]; 
return f1777(p3_60435, o_60433);
}
// bears 52571
Value w9649(const Call& c) { (void)c;     Value R3_60545 = c[0]; 
return (truthy(get(R3_60545, NM(1408), SITE(90087))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_60545, NM(478), SITE(90086))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_60545, NM(1422), SITE(90085))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_60545, NM(1407), SITE(90084))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 54852
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61301 = c[0]; 
return ({ const Value t133424[] = {add(s2_61301, Value(20.0))}; call(G.firBig_1712, undefined, t133424, uint32_t(1)); });
}
// function 59296
Value w9806(const Call& c) { (void)c;   const Value h4_61404 = c.fn->held_()[0]; const Value a2_61402 = c.fn->held_()[1]; const double lean5_61406 = num(c.fn->held_()[2]); const Value b_61403 = c.fn->held_()[3];  Value __61412 = c[0]; Value e_61413 = c[1]; 
double u_61414 = ({ Value t133706 = add(e_61413, Value(0.6)); (num(t133706) / (num(h4_61404) * 2.2)); }); Value x_61415 = add(a2_61402, Value((lean5_61406 * u_61414))); double w_61416 = (0.24 - (0.08 * u_61414));
return listed({listed({Value((num(x_61415) - w_61416)), add(add(b_61403, Value((num(h4_61404) * u_61414))), Value(0.05))}), listed({x_61415, Value((num(add(b_61403, Value((num(h4_61404) * u_61414)))) - 0.05))}), listed({add(x_61415, Value(w_61416)), add(add(b_61403, Value((num(h4_61404) * u_61414))), Value(0.05))})});
}
// function 60563
Value w9938(const Call& c) { (void)c;   const Value c2_62246 = c.fn->held_()[0]; const double h4_62247 = num(c.fn->held_()[1]); const double full_62248 = num(c.fn->held_()[2]);  Value p_62249 = c[0]; Value e_62250 = c[1]; 
return ({ const Value t135926 = c2_62246; const Value t135927 = element(t135926, (truthy(e_62250) ? TX(102) : TX(103))); ({ const Value t135928[] = {get(p_62249, NM(7), SITE(92548)), Value(({ Value t135929 = get(p_62249, NM(8), SITE(92549)); (num(t135929) - ((h4_62247 * (0.8 + (0.4 * num(get(p_62249, NM(182), SITE(92550)))))) * (0.4 + (0.6 * full_62248)))); }))}; call(t135927, t135926, t135928, uint32_t(2)); }); });
}
// at14 60631
Value f9950(double X_62317, Value K_62254) { 
return ({ const Value t136074 = get(K_62254, NM(119), SITE(92616)); ({ const Value t136075[] = {Value(X_62317), Value(function(w9951, "", 1, {}, 2))}; invoke(t136074, NM(302), SITE(92617), t136075, uint32_t(2)); }); });
}
// drivein 63036
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63269 = c[0]; Value i_63270 = c[1]; Value T4_63271 = c[2]; 
const Value t138293 = T4_63271; needObject(t138293); Value r_63272 = get(t138293, NM(126), SITE(93936)); const Value t138294 = K_63269; needObject(t138294); Value c2_63273 = get(t138294, NM(128), SITE(93937)); Value css12_63274 = get(t138294, NM(233), SITE(93938)); Value L3_63275 = get(t138294, NM(171), SITE(93939)); Value time_63276 = get(t138294, NM(123), SITE(93940)); Value P14_63277 = ({ const Value t138295[] = {K_63269, get(T4_63271, NM(83), SITE(93941)), add(get(T4_63271, NM(8), SITE(93942)), Value(1.0)), get(T4_63271, NM(235), SITE(93943)), get(T4_63271, NM(48), SITE(93944))}; call(G.pen4_1889, undefined, t138295, uint32_t(5)); }); double W8_63278 = 24.0; double H6_63279 = 11.0; double b_63280 = 5.0; double on13_63281 = ({ Value t138297 = ({ const Value t138296[] = {get(L3_63275, NM(203), SITE(93945)), Value(0.5), Value(0.8)}; call(G.ease_223, undefined, t138296, uint32_t(3)); }); (num(t138297) * (less(get(get(K_63269, NM(120), SITE(93946)), NM(103), SITE(93947)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t138298 = 0.9; set(c2_63273, NM(162), Value(t138298), SITE(93948)); t138298; });
(void)({ const Value t138299 = P14_63277; ({ const Value t138300[] = {({ const Value t138303 = ({ const Value t138301 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t138302[] = {Value(function(w10160, "", 1, {Value(b_63280)}, 2))}; invoke(t138301, NM(16), SITE(93949), t138302, uint32_t(1)); }); }); ({ const Value t138304[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_63280)})}), listed({listed({Value(5.0), Value(b_63280)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t138303, NM(386), SITE(93950), t138304, uint32_t(1)); }); }), get(T4_63271, NM(48), SITE(93951)), Value(1.0)}; invoke(t138299, NM(246), SITE(93952), t138300, uint32_t(3)); }); });
(void)({ const Value t138305 = P14_63277; ({ const Value t138306[] = {Value(((-W8_63278) / 2.0)), Value(b_63280), Value(W8_63278), Value(H6_63279), (truthy(on13_63281) ? ({ const Value t138307[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_63274, undefined, t138307, uint32_t(1)); }) : ({ const Value t138308 = T4_63271; ({ const Value t138309[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t138308, NM(240), SITE(93953), t138309, uint32_t(1)); }); }))}; invoke(t138305, NM(82), SITE(93954), t138306, uint32_t(5)); }); });
if ((on13_63281 > 0.05)) {
{
(void)({ const Value t138310 = c2_63273; invoke(t138310, NM(31), SITE(93955), nullptr, uint32_t(0)); });
(void)({ const Value t138311 = c2_63273; invoke(t138311, NM(159), SITE(93956), nullptr, uint32_t(0)); });
(void)({ const Value t138312 = c2_63273; ({ const Value t138313[] = {add(({ const Value t138314 = P14_63277; ({ const Value t138315[] = {Value(((-W8_63278) / 2.0))}; invoke(t138314, NM(83), SITE(93957), t138315, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t138316 = P14_63277; ({ const Value t138317[] = {Value((b_63280 + H6_63279))}; invoke(t138316, NM(241), SITE(93958), t138317, uint32_t(1)); }); }), Value(1.0)), Value(((W8_63278 * num(get(T4_63271, NM(235), SITE(93959)))) - 2.0)), Value(((H6_63279 * num(get(T4_63271, NM(235), SITE(93960)))) - 2.0))}; invoke(t138312, NM(214), SITE(93961), t138313, uint32_t(4)); }); });
(void)({ const Value t138318 = c2_63273; invoke(t138318, NM(290), SITE(93962), nullptr, uint32_t(0)); });
Value n3_63283 = ({ double t138319 = std::floor((num(time_63276) / 7.0)); add(Value(t138319), get(i_63270, NM(106), SITE(93963))); }); double k_63284 = Jmod(num(n3_63283), 4.0); double u_63285 = Jmod((num(time_63276) / 7.0), 1.0); Value g_63286 = ({ const Value t138320 = c2_63273; ({ const Value t138321[] = {Value(0.0), ({ const Value t138322 = P14_63277; ({ const Value t138323[] = {Value((b_63280 + H6_63279))}; invoke(t138322, NM(241), SITE(93964), t138323, uint32_t(1)); }); }), Value(0.0), ({ const Value t138324 = P14_63277; ({ const Value t138325[] = {Value(b_63280)}; invoke(t138324, NM(241), SITE(93965), t138325, uint32_t(1)); }); })}; invoke(t138320, NM(265), SITE(93966), t138321, uint32_t(4)); }); }); Value col_63287 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_63284);
(void)({ const Value t138326 = g_63286; ({ const Value t138327[] = {Value(0.0), ({ const Value t138328[] = {element(col_63287, 0.0), Value(on13_63281)}; call(css12_63274, undefined, t138328, uint32_t(2)); })}; invoke(t138326, NM(43), SITE(93967), t138327, uint32_t(2)); }); });
(void)({ const Value t138329 = g_63286; ({ const Value t138330[] = {Value(1.0), ({ const Value t138331[] = {element(col_63287, 1.0), Value(on13_63281)}; call(css12_63274, undefined, t138331, uint32_t(2)); })}; invoke(t138329, NM(43), SITE(93968), t138330, uint32_t(2)); }); });
(void)({ const Value t138332 = g_63286; set(c2_63273, NM(25), t138332, SITE(93969)); t138332; });
(void)({ const Value t138333 = c2_63273; ({ const Value t138334[] = {({ const Value t138335 = P14_63277; ({ const Value t138336[] = {Value((-12.0))}; invoke(t138335, NM(83), SITE(93970), t138336, uint32_t(1)); }); }), ({ const Value t138337 = P14_63277; ({ const Value t138338[] = {Value((b_63280 + H6_63279))}; invoke(t138337, NM(241), SITE(93971), t138338, uint32_t(1)); }); }), Value((W8_63278 * num(get(T4_63271, NM(235), SITE(93972))))), Value((H6_63279 * num(get(T4_63271, NM(235), SITE(93973)))))}; invoke(t138333, NM(44), SITE(93974), t138334, uint32_t(4)); }); });
Value B12_63288 = ({ const Value t138339[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_63274, undefined, t138339, uint32_t(2)); });
if ((k_63284 == 0.0)) {
{
(void)({ const Value t138340 = P14_63277; ({ const Value t138341[] = {listed({listed({Value((-12.0)), Value(b_63280)}), listed({Value((-12.0)), Value((b_63280 + 3.0))}), listed({Value((-6.0)), Value((b_63280 + 5.5))}), listed({Value((-3.0)), Value((b_63280 + 3.0))}), listed({Value(2.0), Value((b_63280 + 6.4))}), listed({Value(6.0), Value((b_63280 + 3.0))}), listed({Value(12.0), Value((b_63280 + 4.4))}), listed({Value(12.0), Value(b_63280)})}), B12_63288, Value(false)}; invoke(t138340, NM(245), SITE(93975), t138341, uint32_t(3)); }); });
(void)({ const Value t138342 = P14_63277; ({ const Value t138343[] = {Value(4.0), Value((b_63280 + 8.0)), Value(1.2), ({ const Value t138344[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_63281)}; call(css12_63274, undefined, t138344, uint32_t(2)); })}; invoke(t138342, NM(231), SITE(93976), t138343, uint32_t(4)); }); });
}
} else {
if ((k_63284 == 1.0)) {
{
(void)({ const Value t138345 = P14_63277; ({ const Value t138346[] = {Value(((-3.4) + u_63285)), Value((b_63280 + 6.0)), Value(1.7), B12_63288}; invoke(t138345, NM(231), SITE(93977), t138346, uint32_t(4)); }); });
(void)({ const Value t138347 = P14_63277; ({ const Value t138348[] = {Value((2.6 - u_63285)), Value((b_63280 + 5.6)), Value(1.6), B12_63288}; invoke(t138347, NM(231), SITE(93978), t138348, uint32_t(4)); }); });
(void)({ const Value t138349 = P14_63277; ({ const Value t138350[] = {listed({listed({Value(((-6.0) + u_63285)), Value(b_63280)}), listed({Value(((-5.0) + u_63285)), Value((b_63280 + 4.4))}), listed({Value(((-1.6) + u_63285)), Value((b_63280 + 4.4))}), listed({Value(((-1.0) + u_63285)), Value(b_63280)})}), B12_63288, Value(false)}; invoke(t138349, NM(245), SITE(93979), t138350, uint32_t(3)); }); });
(void)({ const Value t138351 = P14_63277; ({ const Value t138352[] = {listed({listed({Value((0.6 - u_63285)), Value(b_63280)}), listed({Value((1.2 - u_63285)), Value((b_63280 + 4.0))}), listed({Value((4.4 - u_63285)), Value((b_63280 + 4.0))}), listed({Value((5.4 - u_63285)), Value(b_63280)})}), B12_63288, Value(false)}; invoke(t138351, NM(245), SITE(93980), t138352, uint32_t(3)); }); });
}
} else {
if ((k_63284 == 2.0)) {
{
(void)({ const Value t138353 = B12_63288; set(c2_63273, NM(25), t138353, SITE(93981)); t138353; });
(void)({ const Value t138354 = c2_63273; ({ const Value t138355[] = {({ const Value t138356 = P14_63277; ({ const Value t138357[] = {Value((-12.0))}; invoke(t138356, NM(83), SITE(93982), t138357, uint32_t(1)); }); }), ({ const Value t138358 = P14_63277; ({ const Value t138359[] = {Value((b_63280 + 2.0))}; invoke(t138358, NM(241), SITE(93983), t138359, uint32_t(1)); }); }), Value((W8_63278 * num(get(T4_63271, NM(235), SITE(93984))))), Value((2.0 * num(get(T4_63271, NM(235), SITE(93985)))))}; invoke(t138354, NM(44), SITE(93986), t138355, uint32_t(4)); }); });
(void)({ Value t138364 = ({ const Value t138360 = P14_63277; ({ const Value t138361[] = {Value(((-9.0) + (17.0 * u_63285)))}; invoke(t138360, NM(83), SITE(93987), t138361, uint32_t(1)); }); }); Value t138365 = ({ const Value t138362 = P14_63277; ({ const Value t138363[] = {Value((b_63280 + 1.8))}; invoke(t138362, NM(241), SITE(93988), t138363, uint32_t(1)); }); }); double t138366 = (2.2 * num(get(T4_63271, NM(235), SITE(93989)))); f737(c2_63273, TX(977), t138364, t138365, Value(t138366), made(SHAPE(1622), {Value(1.0), Value((num(time_63276) * 9.0)), B12_63288, B12_63288})); });
(void)({ const Value t138367 = P14_63277; ({ const Value t138368[] = {Value(((-8.9) + (17.0 * u_63285))), Value((b_63280 + 7.4)), Value(0.6), B12_63288}; invoke(t138367, NM(231), SITE(93990), t138368, uint32_t(4)); }); });
(void)({ const Value t138369 = P14_63277; ({ const Value t138370[] = {listed({listed({Value(((-9.5) + (17.0 * u_63285))), Value((b_63280 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_63285))), Value((b_63280 + 5.0))})}), B12_63288, Value(false)}; invoke(t138369, NM(245), SITE(93991), t138370, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t138371 = P14_63277; ({ const Value t138372[] = {listed({listed({Value(((-3.0) + (2.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_63285))), Value((b_63280 + 8.4))}), listed({Value((1.0 + (2.0 * u_63285))), Value((b_63280 + 8.4))}), listed({Value((3.0 + (2.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value((1.0 + (2.0 * u_63285))), Value((b_63280 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_63285))), Value((b_63280 + 6.4))})}), B12_63288, Value(false)}; invoke(t138371, NM(245), SITE(93992), t138372, uint32_t(3)); }); });
(void)({ const Value t138373 = P14_63277; ({ const Value t138374[] = {listed({listed({Value(((-1.0) + (2.0 * u_63285))), Value((b_63280 + 6.4))}), listed({Value((1.0 + (2.0 * u_63285))), Value((b_63280 + 6.4))}), listed({Value((3.0 + (2.0 * u_63285))), Value(b_63280)}), listed({Value(((-3.0) + (2.0 * u_63285))), Value(b_63280)})}), ({ const Value t138375[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_63274, undefined, t138375, uint32_t(2)); }), Value(false)}; invoke(t138373, NM(245), SITE(93993), t138374, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t138376 = c2_63273; invoke(t138376, NM(38), SITE(93994), nullptr, uint32_t(0)); });
(void)({ const Value t138377[] = {K_63269, get(T4_63271, NM(83), SITE(93995)), ({ const Value t138378 = P14_63277; ({ const Value t138379[] = {Value(b_63280)}; invoke(t138378, NM(241), SITE(93996), t138379, uint32_t(1)); }); }), Value((26.0 * num(get(T4_63271, NM(235), SITE(93997))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_63281) * (0.8 + (0.2 * num(({ const Value t138380[] = {Value(4.0), Value(1.0), Value((num(time_63276) * 5.0))}; call(G.noise_225, undefined, t138380, uint32_t(3)); }))))))}; call(G.glow_1890, undefined, t138377, uint32_t(6)); });
}
}
if ((on13_63281 > 0.3)) {
{
{ double e_63289 = 0.0;
for (; (e_63289 < 7.0); (e_63289 = (e_63289 + 1.0))) {
if (less(({ const Value t138382[] = {Value((20.0 + e_63289))}; call(r_63272, undefined, t138382, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_63290 = ({ double t138383 = (num(get(i_63270, NM(77), SITE(93998))) - 22.0); (t138383 + (e_63289 * 7.0)); });
(void)({ const Value t138384 = K_63269; ({ const Value t138385[] = {made(SHAPE(1262), {({ Value t138387 = listed({TX(1959), TX(1284), TX(2056), TX(2058), TX(6553)}); element(t138387, double(i32((num(({ const Value t138386[] = {Value((30.0 + e_63289))}; call(r_63272, undefined, t138386, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_63290), Value(((e_63289 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t138389 = listed({TX(1963), TX(1960), TX(362), TX(7409)}); element(t138389, double(i32((num(({ const Value t138388[] = {Value((40.0 + e_63289))}; call(r_63272, undefined, t138388, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_63270, NM(108), SITE(93999))) - 9.0)), Value(function(w10161, "", 1, {K_63269, i_63270}, 2))}; invoke(t138384, NM(1475), SITE(94000), t138385, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t138390 = P14_63277; ({ const Value t138391[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t138392 = T4_63271; ({ const Value t138393[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138392, NM(240), SITE(94001), t138393, uint32_t(1)); }); })}; invoke(t138390, NM(82), SITE(94002), t138391, uint32_t(5)); }); });
(void)({ const Value t138394 = P14_63277; ({ const Value t138395[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t138396 = T4_63271; ({ const Value t138397[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t138396, NM(240), SITE(94003), t138397, uint32_t(1)); }); })}; invoke(t138394, NM(82), SITE(94004), t138395, uint32_t(5)); }); });
(void)({ const Value t138398[] = {K_63269, P14_63277, TX(7422), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1886, NM(896), SITE(94005)), ({ const Value t138399[] = {K_63269, get(i_63270, NM(106), SITE(94006))}; call(G.flick_1893, undefined, t138399, uint32_t(2)); })}; call(G.neonText_1892, undefined, t138398, uint32_t(8)); });
return undefined;
}
// share 64211
Value w10285(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63912 = c.fn->held_()[0]; const Value K_63903 = c.fn->held_()[1];  Value X_63913 = c[0]; Value zz_63914 = c[1]; 
return Value(({ Value t139973 = ({ const Value t139969[] = {sd_63912, X_63913, zz_63914}; call(G.mesa2_1948, undefined, t139969, uint32_t(3)); }); (num(t139973) * num(({ const Value t139971 = ({ const Value t139970[] = {K_63903, TX(7255)}; call(G.share_1953, undefined, t139970, uint32_t(2)); }); ({ const Value t139972[] = {X_63913}; call(t139971, undefined, t139972, uint32_t(1)); }); }))); }));
}
// species 65142
Value w10343(const Call& c) { (void)c;     Value r_64078 = c[0]; 
return (less(r_64078, Value(0.7), 0) ? listed({TX(1829), Value(0.3), Value(0.8)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// function 65778
Value w10388(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64280 = c[0]; 
return ({ Arr* t140534 = array(1); spread(t140534, p_64280); const Value t140534r = call(R3_64276, undefined, t140534->a, uint32_t(t140534->n)); keep(t140534); t140534r; });
}
// saltworks 65795
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value K_64294 = c[0]; Value i_64295 = c[1]; Value T4_64296 = c[2]; 
Value P14_64297 = ({ const Value t140548[] = {K_64294, T4_64296, made(SHAPE(1274), {({ const Value t140549 = K_64294; ({ const Value t140550[] = {Value(0.8), get(T4_64296, NM(235), SITE(95378))}; invoke(t140549, NM(30), SITE(95379), t140550, uint32_t(2)); }); }), Value((less(({ const Value t140551 = T4_64296; ({ const Value t140552[] = {Value(1.0)}; invoke(t140551, NM(126), SITE(95380), t140552, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140548, uint32_t(3)); });
{ double e_64298 = 0.0;
for (; (e_64298 < 5.0); (e_64298 = (e_64298 + 1.0))) {
(void)({ const Value t140554 = P14_64297; ({ const Value t140555[] = {listed({listed({Value(((-96.0) + (e_64298 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_64298 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_64298 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_64298 * 34.0))), Value((-5.0))})}), ({ const Value t140556 = K_64294; ({ const Value t140557[] = {({ Value t140558 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t140558, e_64298); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t140556, NM(234), SITE(95381), t140557, uint32_t(3)); }); }), Value(false)}; invoke(t140554, NM(245), SITE(95382), t140555, uint32_t(3)); }); });
} }
for (Walk t140559(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t140559.next();) { const Value t140560 = listOf(t140559.now()); Value a2_64299 = element(t140560, 0.0); Value h4_64300 = element(t140560, 1.0);
{
(void)({ const Value t140561 = P14_64297; ({ const Value t140562[] = {listed({listed({Value((num(a2_64299) - (num(h4_64300) * 1.45))), Value((-1.0))}), listed({Value((num(a2_64299) - (num(h4_64300) * 0.3))), Value((num(h4_64300) * 0.86))}), listed({a2_64299, h4_64300}), listed({add(a2_64299, Value((num(h4_64300) * 0.34))), Value((num(h4_64300) * 0.84))}), listed({add(a2_64299, Value((num(h4_64300) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t140561, NM(245), SITE(95383), t140562, uint32_t(2)); }); });
(void)({ const Value t140563 = P14_64297; ({ const Value t140564[] = {listed({listed({a2_64299, h4_64300}), listed({add(a2_64299, Value((num(h4_64300) * 0.34))), Value((num(h4_64300) * 0.84))}), listed({add(a2_64299, Value((num(h4_64300) * 1.45))), Value((-1.0))}), listed({add(a2_64299, Value((num(h4_64300) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t140563, NM(250), SITE(95384), t140564, uint32_t(2)); }); });
}
}
(void)({ const Value t140565 = P14_64297; ({ const Value t140566[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t140565, NM(256), SITE(95385), t140566, uint32_t(5)); }); });
for (Walk t140567(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t140567.next();) { Value a2_64301 = t140567.now();
(void)({ const Value t140568 = P14_64297; ({ const Value t140569[] = {listed({listed({listed({Value((num(a2_64301) - 2.0)), Value(0.0)}), listed({a2_64301, Value((less(a2_64301, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_64301, Value(2.0)), Value(0.0)})})}), get(P14_64297, NM(239), SITE(95386)), Value(1.0)}; invoke(t140568, NM(246), SITE(95387), t140569, uint32_t(3)); }); });
}
(void)({ const Value t140570[] = {P14_64297, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2055, undefined, t140570, uint32_t(7)); });
(void)({ const Value t140571 = P14_64297; ({ const Value t140572[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_64295, NM(106), SITE(95388)), made(SHAPE(432), {Value(0.8)})}; invoke(t140571, NM(254), SITE(95389), t140572, uint32_t(10)); }); });
(void)({ const Value t140573 = P14_64297; ({ const Value t140574[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t140573, NM(255), SITE(95390), t140574, uint32_t(5)); }); });
(void)({ const Value t140575 = P14_64297; ({ const Value t140576[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140575, NM(82), SITE(95391), t140576, uint32_t(5)); }); });
(void)({ const Value t140577 = P14_64297; ({ const Value t140578[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140577, NM(82), SITE(95392), t140578, uint32_t(5)); }); });
for (Walk t140579(listed({Value((-12.6)), Value((-8.6))})); t140579.next();) { Value a2_64302 = t140579.now();
(void)({ const Value t140580 = P14_64297; ({ const Value t140581[] = {a2_64302, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t140580, NM(231), SITE(95393), t140581, uint32_t(4)); }); });
}
return undefined;
}
// function 65986
Value w10412(const Call& c) { (void)c;   const Value c2_64420 = c.fn->held_()[0]; const Value P14_64419 = c.fn->held_()[1];  Value p_64426 = c[0]; 
return ({ const Value t140945 = c2_64420; ({ const Value t140946[] = {({ const Value t140947 = P14_64419; ({ const Value t140948[] = {element(p_64426, 0.0)}; invoke(t140947, NM(83), SITE(95593), t140948, uint32_t(1)); }); }), ({ const Value t140949 = P14_64419; ({ const Value t140950[] = {element(p_64426, 1.0)}; invoke(t140949, NM(241), SITE(95594), t140950, uint32_t(1)); }); })}; invoke(t140945, NM(165), SITE(95595), t140946, uint32_t(2)); }); });
}
// function 66530
Value w10458(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64729 = c.fn->held_()[0]; const Value T4_64731 = c.fn->held_()[1]; const Value i_64730 = c.fn->held_()[2];   
Value P14_64732 = ({ const Value t141866[] = {K_64729, T4_64731}; call(G.kit3_2039, undefined, t141866, uint32_t(2)); }); Value log_64733 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t141867 = P14_64732; ({ const Value t141868[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_64733, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t141867, NM(151), SITE(96182), t141868, uint32_t(9)); }); });
(void)({ const Value t141869 = P14_64732; ({ const Value t141870[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_64733, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t141869, NM(253), SITE(96183), t141870, uint32_t(8)); }); });
(void)({ const Value t141871 = P14_64732; ({ const Value t141872[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t141873 = K_64729; ({ const Value t141874[] = {({ const Value t141875 = K_64729; ({ const Value t141876[] = {({ const Value t141877 = get(K_64729, NM(171), SITE(96184)); ({ const Value t141878[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t141877, NM(267), SITE(96185), t141878, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t141879 = get(K_64729, NM(171), SITE(96186)); ({ const Value t141880[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t141879, NM(101), SITE(96187), t141880, uint32_t(4)); }); }))))}; invoke(t141875, NM(234), SITE(96188), t141876, uint32_t(3)); }); })}; invoke(t141873, NM(233), SITE(96189), t141874, uint32_t(1)); }); })}; invoke(t141871, NM(245), SITE(96190), t141872, uint32_t(2)); }); });
(void)({ const Value t141881 = P14_64732; ({ const Value t141882[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_64733, Value(1.4)}; invoke(t141881, NM(246), SITE(96191), t141882, uint32_t(3)); }); });
(void)({ const Value t141883 = P14_64732; ({ const Value t141884[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t141883, NM(82), SITE(96192), t141884, uint32_t(5)); }); });
(void)({ const Value t141885 = P14_64732; ({ const Value t141886[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_64730, NM(106), SITE(96193))}; invoke(t141885, NM(254), SITE(96194), t141886, uint32_t(9)); }); });
(void)({ const Value t141887 = P14_64732; ({ const Value t141888[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t141887, NM(260), SITE(96195), t141888, uint32_t(7)); }); });
(void)({ const Value t141889 = P14_64732; ({ const Value t141890[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t141889, NM(246), SITE(96196), t141890, uint32_t(3)); }); });
for (Walk t141891(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t141891.next();) { const Value t141892 = listOf(t141891.now()); Value a2_64734 = element(t141892, 0.0); Value h4_64735 = element(t141892, 1.0);
(void)({ const Value t141893 = P14_64732; ({ const Value t141894[] = {a2_64734, Value((-1.0)), h4_64735, TX(105), Value(double(i32(num(a2_64734)) & i32(7.0)))}; invoke(t141893, NM(261), SITE(96197), t141894, uint32_t(5)); }); });
}
return undefined;
}
// openpit 66816
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64890 = c[0]; Value i_64891 = c[1]; Value T4_64892 = c[2]; 
Value P14_64893 = ({ const Value t142345[] = {K_64890, T4_64892, made(SHAPE(1274), {({ const Value t142346 = K_64890; ({ const Value t142347[] = {Value(0.3), get(T4_64892, NM(235), SITE(96466))}; invoke(t142346, NM(30), SITE(96467), t142347, uint32_t(2)); }); }), Value((less(({ const Value t142348 = T4_64892; ({ const Value t142349[] = {Value(1.0)}; invoke(t142348, NM(126), SITE(96468), t142349, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142345, uint32_t(3)); }); Value s2_64894 = get(i_64891, NM(106), SITE(96469)); double w_64895 = 520.0; double n3_64896 = 9.0; Value l_64897 = listed({listed({Value(((-w_64895) * 1.3)), Value((-190.0))})});
{ double e_64901 = 0.0;
for (; (e_64901 <= 22.0); (e_64901 = (e_64901 + 1.0))) {
{
double u_64902 = (e_64901 / 22.0);
(void)({ const Value t142351 = l_64897; ({ const Value t142352[] = {listed({Value(((-w_64895) + ((2.0 * w_64895) * u_64902))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_64902)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t142353[] = {s2_64894, Value(e_64901)}; call(G.hash_224, undefined, t142353, uint32_t(2)); }))))))})}; invoke(t142351, NM(2), SITE(96470), t142352, uint32_t(1)); }); });
}
} }
(void)({ const Value t142354 = l_64897; ({ const Value t142355[] = {listed({Value((w_64895 * 1.3)), Value((-190.0))})}; invoke(t142354, NM(2), SITE(96471), t142355, uint32_t(1)); }); });
(void)({ const Value t142356 = P14_64893; ({ const Value t142357[] = {l_64897, ({ const Value t142358 = K_64890; ({ const Value t142359[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t142358, NM(281), SITE(96472), t142359, uint32_t(2)); }); })}; invoke(t142356, NM(245), SITE(96473), t142357, uint32_t(2)); }); });
(void)({ const Value t142360 = get(K_64890, NM(128), SITE(96474)); invoke(t142360, NM(31), SITE(96475), nullptr, uint32_t(0)); });
(void)({ const Value t142361 = P14_64893; ({ const Value t142362[] = {l_64897}; invoke(t142361, NM(244), SITE(96476), t142362, uint32_t(1)); }); });
(void)({ const Value t142363 = get(K_64890, NM(128), SITE(96477)); invoke(t142363, NM(290), SITE(96478), nullptr, uint32_t(0)); });
Value cut3_64898 = Value(array()); Value C5_64899 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_64903 = box(Value(0.0));
for (bool t142364 = false;; t142364 = true) { if (t142364) { e_64903 = box(e_64903->v); (e_64903->v = Value((num(e_64903->v) + 1.0)));
 } if (!less(e_64903->v, Value(n3_64896), 0)) break;
{
double u0_64904 = (num(e_64903->v) / n3_64896); double u1_64905 = (num(add(e_64903->v, Value(1.0))) / n3_64896);
(void)({ const Value t142365 = cut3_64898; ({ const Value t142366[] = {listed({Value(u0_64904), Value(u1_64905)})}; invoke(t142365, NM(2), SITE(96479), t142366, uint32_t(1)); }); });
double a2_64908 = f10483(u0_64904); double b_64909 = f10483(u1_64905);
(void)({ const Value t142367 = P14_64893; ({ const Value t142368[] = {listed({listed({Value(((-b_64909) + f10485(1.0, s2_64894, e_64903))), Value(f10484(u1_64905))}), listed({Value(((-b_64909) * 0.5)), Value(({ double t142369 = (f10484(u1_64905) + 7.0); (t142369 + f10485(2.0, s2_64894, e_64903)); }))}), listed({Value(0.0), Value((f10484(u1_64905) + 10.0))}), listed({Value((b_64909 * 0.5)), Value(({ double t142370 = (f10484(u1_64905) + 6.0); (t142370 + f10485(3.0, s2_64894, e_64903)); }))}), listed({Value((b_64909 + f10485(4.0, s2_64894, e_64903))), Value(f10484(u1_64905))}), listed({Value(a2_64908), Value(f10484(u0_64904))}), listed({Value((a2_64908 * 0.5)), Value((f10484(u0_64904) + 6.0))}), listed({Value(0.0), Value((f10484(u0_64904) + 9.0))}), listed({Value(((-a2_64908) * 0.5)), Value((f10484(u0_64904) + 6.0))}), listed({Value((-a2_64908)), Value(f10484(u0_64904))})}), ({ const Value t142371 = K_64890; ({ const Value t142372[] = {({ const Value t142373 = element(C5_64899, e_64903->v); ({ const Value t142374[] = {Value(function(w10486, "", 1, {Value(reinterpret_cast<uint64_t>(e_64903), 0)}, 2))}; invoke(t142373, NM(16), SITE(96480), t142374, uint32_t(1)); }); }), Value(0.7)}; invoke(t142371, NM(281), SITE(96481), t142372, uint32_t(2)); }); }), Value(false)}; invoke(t142367, NM(245), SITE(96482), t142368, uint32_t(3)); }); });
(void)({ const Value t142375 = P14_64893; ({ const Value t142376[] = {listed({listed({listed({Value((-b_64909)), Value(f10484(u1_64905))}), listed({Value(((-b_64909) * 0.5)), Value((f10484(u1_64905) + 7.0))}), listed({Value(0.0), Value((f10484(u1_64905) + 10.0))}), listed({Value((b_64909 * 0.5)), Value((f10484(u1_64905) + 6.0))}), listed({Value(b_64909), Value(f10484(u1_64905))})})}), ({ const Value t142377 = K_64890; ({ const Value t142378[] = {({ const Value t142379 = get(K_64890, NM(171), SITE(96483)); ({ const Value t142380[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t142379, NM(267), SITE(96484), t142380, uint32_t(1)); }); }), Value(0.5)}; invoke(t142377, NM(233), SITE(96485), t142378, uint32_t(2)); }); }), Value(0.8)}; invoke(t142375, NM(246), SITE(96486), t142376, uint32_t(3)); }); });
}
} }
(void)({ const Value t142381 = P14_64893; ({ const Value t142382[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t142381, NM(250), SITE(96487), t142382, uint32_t(2)); }); });
(void)({ const Value t142383 = get(K_64890, NM(128), SITE(96488)); invoke(t142383, NM(38), SITE(96489), nullptr, uint32_t(0)); });
(void)({ cut3_64898; undefined; });
double t_64900 = (num(get(K_64890, NM(123), SITE(96490))) * 3.0);
{ double e_64915 = 0.0;
for (; (e_64915 < 5.0); (e_64915 = (e_64915 + 1.0))) {
{
double k_64916 = double(i32((2.0 + (e_64915 * 1.5))) | i32(0.0)); double W8_64917 = (60.0 + (210.0 * Jpow((k_64916 / n3_64896), 0.8))); double x_64918 = (Jmod((Jmod(({ double t142385 = (t_64900 * (truthy(double(i32(e_64915) & i32(1.0))) ? 1.0 : (-1.0))); (t142385 + (e_64915 * 170.0)); }), (2.0 * W8_64917)) + (2.0 * W8_64917)), (2.0 * W8_64917)) - W8_64917);
(void)({ const Value t142386 = P14_64893; ({ const Value t142387[] = {Value(x_64918), Value((((-40.0) + ((232.0 * k_64916) / n3_64896)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t142386, NM(82), SITE(96491), t142387, uint32_t(6)); }); });
(void)({ const Value t142388 = P14_64893; ({ const Value t142389[] = {Value((x_64918 + (truthy(double(i32(e_64915) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_64916) / n3_64896))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t142388, NM(257), SITE(96492), t142389, uint32_t(4)); }); });
}
} }
(void)({ const Value t142390 = P14_64893; ({ const Value t142391[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t142390, NM(257), SITE(96493), t142391, uint32_t(3)); }); });
(void)({ const Value t142392 = P14_64893; ({ const Value t142393[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t142392, NM(257), SITE(96494), t142393, uint32_t(3)); }); });
return undefined;
}
// boattrailer 67806
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65548 = c[0]; Value q2_65549 = c[1]; Value T4_65550 = c[2]; 
Value P14_65551 = f126(K_65548, T4_65550, undefined);
(void)({ const Value t143975[] = {K_65548, q2_65549, Value(3.6), TX(2056), Value(4.9), ({ Value t143976 = G.PAINT2_2069; element(t143976, Jmod((std::fabs(num(get(q2_65549, NM(110), SITE(97490)))) + 2.0), 7.0)); })}; call(G.lying2_2070, undefined, t143975, uint32_t(6)); });
(void)({ const Value t143977 = P14_65551; ({ const Value t143978[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_65551, NM(239), SITE(97491)), Value(1.6)}; invoke(t143977, NM(246), SITE(97492), t143978, uint32_t(3)); }); });
(void)({ const Value t143979 = P14_65551; ({ const Value t143980[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143979, NM(231), SITE(97493), t143980, uint32_t(4)); }); });
(void)({ const Value t143981 = P14_65551; ({ const Value t143982[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143981, NM(245), SITE(97494), t143982, uint32_t(2)); }); });
(void)({ const Value t143983 = P14_65551; ({ const Value t143984[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_65550, NM(235), SITE(97495))))))}; invoke(t143983, NM(246), SITE(97496), t143984, uint32_t(3)); }); });
(void)({ const Value t143985 = P14_65551; ({ const Value t143986[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143985, NM(245), SITE(97497), t143986, uint32_t(2)); }); });
if (truthy(({ const Value t143987[] = {K_65548}; call(G.out5_2062, undefined, t143987, uint32_t(1)); }))) {
(void)({ const Value t143988[] = {K_65548, q2_65549, Value(6.8), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2065, undefined, t143988, uint32_t(4)); });
}
return undefined;
}
// hens 72389
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67980 = c[0]; 
const Value t150111 = S37_67980; needObject(t150111); Value P14_67981 = get(t150111, NM(633), SITE(101260)); Value mat5_67982 = get(t150111, NM(240), SITE(101261)); Value K_67983 = get(t150111, NM(988), SITE(101262)); Value cane2_67984 = ({ const Value t150112[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_67982, undefined, t150112, uint32_t(1)); });
(void)({ const Value t150113[] = {S37_67980, Value(0.2), ({ const Value t150114 = S37_67980; ({ const Value t150115[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150114, NM(919), SITE(101263), t150115, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150113, uint32_t(3)); });
(void)({ const Value t150116 = S37_67980; ({ const Value t150117[] = {Value(function(w11086, "", 0, {P14_67981, K_67983, S37_67980, cane2_67984, mat5_67982}, 2))}; invoke(t150116, NM(1034), SITE(101264), t150117, uint32_t(1)); }); });
(void)({ const Value t150118[] = {S37_67980, Value(0.6)}; call(G.seller_2215, undefined, t150118, uint32_t(2)); });
(void)({ const Value t150119[] = {S37_67980, listed({Value((-2.4))})}; call(G.buyers_2216, undefined, t150119, uint32_t(2)); });
return undefined;
}
// oilpalm 75429
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69460 = c[0]; 
Value bark2_69461 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_69462 = listed({bark2_69461});
{ double i_69464 = 0.0;
for (; (i_69464 < 13.0); (i_69464 = (i_69464 + 1.0))) {
{
double u_69465 = (i_69464 / 12.0); Value a2_69466 = ({ Value t154271 = ({ const Value t154269[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_69465)}; call(G.mix3_221, undefined, t154269, uint32_t(3)); }); add(t154271, Value((0.1 * (num(({ const Value t154270[] = {s2_69460, Value(i_69464)}; call(G.hash_224, undefined, t154270, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154272 = m3_69462; ({ const Value t154273[] = {({ const Value t154274[] = {Value(0.0), Value(0.48), a2_69466, Value((0.5 + (0.08 * num(({ const Value t154275[] = {s2_69460, Value(i_69464), Value(2.0)}; call(G.hash_224, undefined, t154275, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_69466)))))), Value(0.055), Value(4.0)}; call(G.frond_2253, undefined, t154274, uint32_t(7)); })}; invoke(t154272, NM(2), SITE(103971), t154273, uint32_t(1)); }); });
}
} }
Value g_69463 = ({ const Value t154276[] = {m3_69462}; call(G.many3_2248, undefined, t154276, uint32_t(1)); });
(void)({ const Value t154277 = bark2_69461; set(g_69463, NM(209), t154277, SITE(103972)); t154277; });
(void)({ const double t154278 = 14.0; set(g_69463, NM(1419), Value(t154278), SITE(103973)); t154278; });
(void)({ const Value t154279 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_69463, NM(337), t154279, SITE(103974)); t154279; });
return g_69463;
}
// flowerbeds 76458
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_69832 = c[0]; Value i_69833 = c[1]; Value T4_69834 = c[2]; 
const Value t155394 = T4_69834; needObject(t155394); Value r_69835 = get(t155394, NM(126), SITE(104578)); const Value t155395 = K_69832; needObject(t155395); Value c2_69836 = get(t155395, NM(128), SITE(104579)); Value L3_69837 = get(t155395, NM(171), SITE(104580));
{ double j_69838 = 7.0;
for (; (j_69838 >= 0.0); (j_69838 = (j_69838 - 1.0))) {
{
Value z_69839 = ({ Value t155397 = get(i_69833, NM(108), SITE(104581)); add(t155397, Value((j_69838 * 3.4))); }); double m3_69840 = ({ Value t155398 = get(K_69832, NM(181), SITE(104582)); (num(t155398) / num(add(z_69839, get(K_69832, NM(285), SITE(104583))))); }); Value y_69841 = add(({ const Value t155399 = K_69832; ({ const Value t155400[] = {({ Value t155403 = ({ const Value t155401 = get(K_69832, NM(78), SITE(104584)); ({ const Value t155402[] = {get(i_69833, NM(77), SITE(104585)), get(i_69833, NM(108), SITE(104586))}; invoke(t155401, NM(53), SITE(104587), t155402, uint32_t(2)); }); }); add(t155403, Value((j_69838 * 0.8))); }), z_69839}; invoke(t155399, NM(297), SITE(104588), t155400, uint32_t(2)); }); }), Value(1.0)); Value x02_69842 = ({ const Value t155404 = K_69832; ({ const Value t155405[] = {Value(({ double t155407 = (num(get(i_69833, NM(77), SITE(104589))) - 30.0); (t155407 + (3.0 * num(({ const Value t155406[] = {Value(j_69838)}; call(r_69835, undefined, t155406, uint32_t(1)); })))); })), z_69839}; invoke(t155404, NM(296), SITE(104590), t155405, uint32_t(2)); }); }); Value x12_69843 = ({ const Value t155408 = K_69832; ({ const Value t155409[] = {Value(({ Value t155411 = add(get(i_69833, NM(77), SITE(104591)), Value(30.0)); (num(t155411) - (3.0 * num(({ const Value t155410[] = {Value((j_69838 + 9.0))}; call(r_69835, undefined, t155410, uint32_t(1)); })))); })), z_69839}; invoke(t155408, NM(296), SITE(104592), t155409, uint32_t(2)); }); }); double h4_69844 = (1.0 * m3_69840); Value q2_69845 = ({ Value t155413 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t155413, Jmod(num(({ double t155412 = j_69838; add(Value(t155412), get(i_69833, NM(106), SITE(104593))); })), 5.0)); });
(void)({ const Value t155416 = ({ const Value t155414 = T4_69834; ({ const Value t155415[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t155414, NM(240), SITE(104594), t155415, uint32_t(1)); }); }); set(c2_69836, NM(25), t155416, SITE(104595)); t155416; });
(void)({ const Value t155417 = c2_69836; ({ const Value t155418[] = {x02_69842, Value((num(y_69841) - (h4_69844 * 0.8))), Value((num(x12_69843) - num(x02_69842))), Value((h4_69844 * 0.9))}; invoke(t155417, NM(44), SITE(104596), t155418, uint32_t(4)); }); });
(void)({ const Value t155419 = c2_69836; invoke(t155419, NM(159), SITE(104597), nullptr, uint32_t(0)); });
{ double e_69846 = 0.0;
for (; (e_69846 < 46.0); (e_69846 = (e_69846 + 1.0))) {
{
Value x_69847 = ({ const Value t155421[] = {x02_69842, x12_69843, Value((({ double t155423 = e_69846; (t155423 + (0.3 * num(({ const Value t155422[] = {Value(j_69838), Value(e_69846)}; call(G.hash_224, undefined, t155422, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_221, undefined, t155421, uint32_t(3)); });
(void)({ const Value t155424 = c2_69836; ({ const Value t155425[] = {add(x_69847, Value((0.5 * m3_69840))), Value((num(y_69841) - (h4_69844 * 0.85)))}; invoke(t155424, NM(166), SITE(104598), t155425, uint32_t(2)); }); });
(void)({ const Value t155426 = c2_69836; ({ const Value t155427[] = {x_69847, Value((num(y_69841) - (h4_69844 * 0.85))), Value((0.5 * m3_69840)), Value((0.22 * m3_69840)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t155426, NM(160), SITE(104599), t155427, uint32_t(7)); }); });
}
} }
(void)({ const Value t155434 = ({ const Value t155428 = K_69832; ({ const Value t155429[] = {({ const Value t155430 = K_69832; ({ const Value t155431[] = {({ const Value t155432 = L3_69837; ({ const Value t155433[] = {q2_69845}; invoke(t155432, NM(267), SITE(104600), t155433, uint32_t(1)); }); }), get(L3_69837, NM(78), SITE(104601)), Value((0.2 + (0.3 * (1.0 - num(get(L3_69837, NM(263), SITE(104602)))))))}; invoke(t155430, NM(234), SITE(104603), t155431, uint32_t(3)); }); })}; invoke(t155428, NM(233), SITE(104604), t155429, uint32_t(1)); }); }); set(c2_69836, NM(25), t155434, SITE(104605)); t155434; });
(void)({ const Value t155435 = c2_69836; invoke(t155435, NM(161), SITE(104606), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_69837, NM(203), SITE(104607)), Value(0.6), 0)) {
{ double e_69848 = 0.0;
for (; (e_69848 < 3.0); (e_69848 = (e_69848 + 1.0))) {
(void)({ const Value t155437[] = {K_69832, Value(({ double t155438 = (num(get(i_69833, NM(77), SITE(104608))) - 14.0); (t155438 + (e_69848 * 13.0)); })), Value((num(get(i_69833, NM(108), SITE(104609))) - 0.8)), ({ Value t155439 = get(i_69833, NM(106), SITE(104610)); add(t155439, Value(e_69848)); }), made(SHAPE(4), {((e_69848 == 1.0) ? TX(61) : TX(625)), Value((truthy(double(i32(e_69848) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2282, undefined, t155437, uint32_t(5)); });
} }
}
return undefined;
}
// dawnballoons 76516
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_69878 = c[0]; Value i_69879 = c[1]; Value T4_69880 = c[2]; 
double t_69881 = Jmod((Jmod(num(get(get(K_69878, NM(121), SITE(104662)), NM(122), SITE(104663))), 24.0) + 24.0), 24.0); double up6_69882 = ({ double t155528 = ({ Value t155525 = ({ const Value t155523[] = {Value(t_69881), Value(5.2), Value(6.0)}; call(G.ease_223, undefined, t155523, uint32_t(3)); }); (num(t155525) * (1.0 - num(({ const Value t155524[] = {Value(t_69881), Value(8.2), Value(9.0)}; call(G.ease_223, undefined, t155524, uint32_t(3)); })))); }); (t155528 * (1.0 - num(({ const Value t155526[] = {({ Value t155527 = get(get(K_69878, NM(120), SITE(104664)), NM(103), SITE(104665)); add(t155527, Value((num(get(get(K_69878, NM(120), SITE(104666)), NM(319), SITE(104667))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t155526, uint32_t(3)); })))); }); const Value t155529 = K_69878; needObject(t155529); Value c2_69883 = get(t155529, NM(128), SITE(104668)); Value L3_69884 = get(t155529, NM(171), SITE(104669)); Value css12_69885 = get(t155529, NM(233), SITE(104670)); Value mixc16_69886 = get(t155529, NM(234), SITE(104671));
if ((up6_69882 < 0.02)) {
return undefined;
}
{ Box* j_69887 = box(Value(0.0));
for (bool t155530 = false;; t155530 = true) { if (t155530) { j_69887 = box(j_69887->v); (j_69887->v = Value((num(j_69887->v) + 1.0)));
 } if (!less(j_69887->v, Value(9.0), 0)) break;
{
double z_69889 = (700.0 + (1500.0 * num(f11366(1.0, i_69879, j_69887)))); double m3_69890 = ({ Value t155531 = get(K_69878, NM(181), SITE(104672)); (num(t155531) / num(add(Value(z_69889), get(K_69878, NM(285), SITE(104673))))); }); double h4_69891 = ({ double t155535 = ({ double t155533 = (40.0 + (260.0 * num(f11366(2.0, i_69879, j_69887)))); (t155533 * num(({ const Value t155532[] = {Value(t_69881), Value(5.2), Value(6.8)}; call(G.ease_223, undefined, t155532, uint32_t(3)); }))); }); (t155535 + (8.0 * std::sin(num(({ double t155534 = (num(get(K_69878, NM(123), SITE(104674))) * 0.05); add(Value(t155534), j_69887->v); }))))); }); Value X_69892 = add(({ Value t155536 = get(i_69879, NM(77), SITE(104675)); add(t155536, Value(((num(f11366(3.0, i_69879, j_69887)) - 0.5) * 1100.0))); }), Value(((t_69881 - 6.0) * 160.0))); Value x_69893 = ({ const Value t155537 = K_69878; ({ const Value t155538[] = {X_69892, Value(z_69889)}; invoke(t155537, NM(296), SITE(104676), t155538, uint32_t(2)); }); }); Value y_69894 = ({ const Value t155539 = K_69878; ({ const Value t155540[] = {add(({ const Value t155541 = get(K_69878, NM(119), SITE(104677)); ({ const Value t155542[] = {get(i_69879, NM(77), SITE(104678))}; invoke(t155541, NM(40), SITE(104679), t155542, uint32_t(1)); }); }), Value(h4_69891)), Value(z_69889)}; invoke(t155539, NM(297), SITE(104680), t155540, uint32_t(2)); }); }); double R3_69895 = (11.0 * m3_69890); Value q2_69896 = ({ Value t155543 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t155543, double(i32((num(f11366(4.0, i_69879, j_69887)) * 4.0)) | i32(0.0))); }); double burn2_69897 = Jpow(Jmax(0.0, std::sin(({ double t155544 = (num(get(K_69878, NM(123), SITE(104681))) * 0.7); (t155544 + (num(j_69887->v) * 2.0)); }))), 8.0);
if ((less(x_69893, Value((num(get(get(K_69878, NM(82), SITE(104682)), NM(7), SITE(104683))) - (R3_69895 * 2.0))), 0) || less(x_69893, add(get(K_69878, NM(300), SITE(104684)), Value((R3_69895 * 2.0))), 1))) {
continue;
}
(void)({ const Value t155545 = c2_69883; invoke(t155545, NM(31), SITE(104685), nullptr, uint32_t(0)); });
(void)({ const Value t155546 = c2_69883; const Value t155548 = get(t155546, NM(45), SITE(104686)); const double t155549 = (num(t155548) * up6_69882); set(t155546, NM(45), Value(t155549), SITE(104687)); t155549; });
Value col_69898 = ({ const Value t155550[] = {({ const Value t155551[] = {({ const Value t155552 = L3_69884; ({ const Value t155553[] = {q2_69896}; invoke(t155552, NM(267), SITE(104688), t155553, uint32_t(1)); }); }), get(L3_69884, NM(274), SITE(104689)), Value((0.2 + (z_69889 / 8000.0)))}; call(mixc16_69886, undefined, t155551, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_69897) * num(get(L3_69884, NM(203), SITE(104690)))))}; call(mixc16_69886, undefined, t155550, uint32_t(3)); });
(void)({ const Value t155554 = c2_69883; invoke(t155554, NM(159), SITE(104691), nullptr, uint32_t(0)); });
(void)({ const Value t155555 = c2_69883; ({ const Value t155556[] = {Value((num(x_69893) - (R3_69895 * 0.22))), y_69894}; invoke(t155555, NM(166), SITE(104692), t155556, uint32_t(2)); }); });
(void)({ const Value t155557 = c2_69883; ({ const Value t155558[] = {Value((num(x_69893) - (R3_69895 * 0.5))), Value((num(y_69894) - (R3_69895 * 0.6))), Value((num(x_69893) - R3_69895)), Value((num(y_69894) - (R3_69895 * 1.0))), Value((num(x_69893) - R3_69895)), Value((num(y_69894) - (R3_69895 * 1.5)))}; invoke(t155557, NM(213), SITE(104693), t155558, uint32_t(6)); }); });
(void)({ const Value t155559 = c2_69883; ({ const Value t155560[] = {x_69893, Value((num(y_69894) - (R3_69895 * 1.5))), Value(R3_69895), Value(M_PI), Value(0.0)}; invoke(t155559, NM(175), SITE(104694), t155560, uint32_t(5)); }); });
(void)({ const Value t155561 = c2_69883; ({ const Value t155562[] = {add(x_69893, Value(R3_69895)), Value((num(y_69894) - R3_69895)), add(x_69893, Value((R3_69895 * 0.5))), Value((num(y_69894) - (R3_69895 * 0.6))), add(x_69893, Value((R3_69895 * 0.22))), y_69894}; invoke(t155561, NM(213), SITE(104695), t155562, uint32_t(6)); }); });
(void)({ const Value t155563 = c2_69883; invoke(t155563, NM(164), SITE(104696), nullptr, uint32_t(0)); });
(void)({ const Value t155565 = ({ const Value t155564[] = {col_69898}; call(css12_69885, undefined, t155564, uint32_t(1)); }); set(c2_69883, NM(25), t155565, SITE(104697)); t155565; });
(void)({ const Value t155566 = c2_69883; invoke(t155566, NM(161), SITE(104698), nullptr, uint32_t(0)); });
(void)({ const Value t155568 = ({ const Value t155567[] = {get(K_69878, NM(48), SITE(104699)), Value(0.4)}; call(css12_69885, undefined, t155567, uint32_t(2)); }); set(c2_69883, NM(158), t155568, SITE(104700)); t155568; });
(void)({ const double t155569 = 0.7; set(c2_69883, NM(162), Value(t155569), SITE(104701)); t155569; });
(void)({ const Value t155570 = c2_69883; invoke(t155570, NM(163), SITE(104702), nullptr, uint32_t(0)); });
if ((R3_69895 > 5.0)) {
{
(void)({ const Value t155571 = c2_69883; invoke(t155571, NM(159), SITE(104703), nullptr, uint32_t(0)); });
for (Walk t155572(listed({Value((-0.45)), Value(0.45)})); t155572.next();) { Value e_69900 = t155572.now();
{
(void)({ const Value t155573 = c2_69883; ({ const Value t155574[] = {add(x_69893, Value(((num(e_69900) * R3_69895) * 0.3))), y_69894}; invoke(t155573, NM(166), SITE(104704), t155574, uint32_t(2)); }); });
(void)({ const Value t155575 = c2_69883; ({ const Value t155576[] = {add(x_69893, Value(((num(e_69900) * R3_69895) * 1.5))), Value((num(y_69894) - (R3_69895 * 1.3))), x_69893, Value((num(y_69894) - (R3_69895 * 2.5)))}; invoke(t155575, NM(212), SITE(104705), t155576, uint32_t(4)); }); });
}
}
(void)({ const Value t155577 = c2_69883; invoke(t155577, NM(163), SITE(104706), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155582 = ({ const Value t155578[] = {({ const Value t155579[] = {({ const Value t155580 = L3_69884; ({ const Value t155581[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t155580, NM(267), SITE(104707), t155581, uint32_t(1)); }); }), get(L3_69884, NM(274), SITE(104708)), Value(0.2)}; call(mixc16_69886, undefined, t155579, uint32_t(3)); })}; call(css12_69885, undefined, t155578, uint32_t(1)); }); set(c2_69883, NM(25), t155582, SITE(104709)); t155582; });
(void)({ const Value t155583 = c2_69883; ({ const Value t155584[] = {Value((num(x_69893) - (R3_69895 * 0.16))), add(y_69894, Value((R3_69895 * 0.32))), Value((R3_69895 * 0.32)), Value((R3_69895 * 0.24))}; invoke(t155583, NM(44), SITE(104710), t155584, uint32_t(4)); }); });
if (((burn2_69897 > 0.1) && less(get(L3_69884, NM(203), SITE(104711)), Value(0.1), 1))) {
(void)({ const Value t155585[] = {K_69878, x_69893, Value((num(y_69894) - (R3_69895 * 0.1))), Value((R3_69895 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_69897))}; call(G.glow2_2239, undefined, t155585, uint32_t(6)); });
}
(void)({ const Value t155586 = c2_69883; invoke(t155586, NM(38), SITE(104712), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cloth 78349
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value K_70945 = c[0]; Value X_70946 = c[1]; Value z_70947 = c[2]; Value dir_70948 = c[3]; Value l_70949 = c[4]; Value col_70950 = c[5]; Value ink_70951 = c[6]; 
const Value t158659 = listOf(({ const Value t158658[] = {K_70945, X_70946, z_70947}; call(G.foot4_2280, undefined, t158658, uint32_t(3)); })); Value x_70952 = element(t158659, 0.0); Value y_70953 = element(t158659, 1.0); Value m3_70954 = element(t158659, 2.0); Value P14_70955 = ({ const Value t158660[] = {K_70945, x_70952, y_70953, m3_70954, ({ const Value t158661 = ink_70951; truthy(t158661) ? t158661 : get(K_70945, NM(239), SITE(106515)); }), dir_70948}; call(G.pen5_2238, undefined, t158660, uint32_t(6)); });
(void)({ const double t158662 = 0.8; set(get(K_70945, NM(128), SITE(106516)), NM(162), Value(t158662), SITE(106517)); t158662; });
(void)({ const Value t158663 = P14_70955; ({ const Value t158664[] = {l_70949, ({ const Value t158665 = K_70945; ({ const Value t158666[] = {({ const Value t158667 = K_70945; ({ const Value t158668[] = {({ const Value t158669 = K_70945; ({ const Value t158670[] = {z_70947, ({ const Value t158671 = get(K_70945, NM(171), SITE(106518)); ({ const Value t158672[] = {col_70950}; invoke(t158671, NM(267), SITE(106519), t158672, uint32_t(1)); }); })}; invoke(t158669, NM(284), SITE(106520), t158670, uint32_t(2)); }); }), get(get(K_70945, NM(171), SITE(106521)), NM(78), SITE(106522)), Value((0.3 * num(get(get(K_70945, NM(171), SITE(106523)), NM(203), SITE(106524)))))}; invoke(t158667, NM(234), SITE(106525), t158668, uint32_t(3)); }); })}; invoke(t158665, NM(233), SITE(106526), t158666, uint32_t(1)); }); })}; invoke(t158663, NM(245), SITE(106527), t158664, uint32_t(2)); }); });
return P14_70955;
}
// float 81321
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K_71729 = c[0]; Value i_71730 = c[1]; Value T4_71731 = c[2]; Value t160290 = c[3]; if (t160290.undef()) t160290 = get(i_71730, NM(108), SITE(107473)); Value z_71732 = t160290; Value t160291 = c[4]; if (t160291.undef()) t160291 = get(T4_71731, NM(83), SITE(107474)); Value x_71733 = t160291; 
(void)({ const double t160292 = 0.9; set(get(K_71729, NM(128), SITE(107475)), NM(162), Value(t160292), SITE(107476)); t160292; });
return ({ const Value t160293[] = {K_71729, x_71733, ({ const Value t160294 = K_71729; ({ const Value t160295[] = {Value(0.0), z_71732}; invoke(t160294, NM(297), SITE(107477), t160295, uint32_t(2)); }); }), Value(({ Value t160296 = get(K_71729, NM(181), SITE(107478)); (num(t160296) / num(add(z_71732, get(K_71729, NM(285), SITE(107479))))); })), get(T4_71731, NM(48), SITE(107480))}; call(G.pen5_2238, undefined, t160293, uint32_t(5)); });
}
// cruiser 81950
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_71948 = c[0]; Value i_71949 = c[1]; Value T4_71950 = c[2]; 
const Value t160708 = T4_71950; needObject(t160708); Value r_71951 = get(t160708, NM(126), SITE(107672)); const Value t160712 = listOf(({ const Value t160709[] = {({ Value t160711 = get(K_71948, NM(123), SITE(107673)); add(t160711, Value((num(({ const Value t160710[] = {Value(2.0)}; call(r_71951, undefined, t160710, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2033, undefined, t160709, uint32_t(4)); })); Value u_71952 = element(t160712, 0.0); Value off3_71953 = element(t160712, 1.0); Value h4_71954 = element(t160712, 2.0); Value z_71955 = add(get(i_71949, NM(108), SITE(107674)), off3_71953); double m3_71956 = Jmax(({ Value t160713 = get(K_71948, NM(181), SITE(107675)); (num(t160713) / num(add(z_71955, get(K_71948, NM(285), SITE(107676))))); }), 0.05); Value P14_71957 = ({ const Value t160714[] = {K_71948, ({ const Value t160715 = K_71948; ({ const Value t160716[] = {add(get(i_71949, NM(77), SITE(107677)), u_71952), z_71955}; invoke(t160715, NM(296), SITE(107678), t160716, uint32_t(2)); }); }), add(({ const Value t160717 = K_71948; ({ const Value t160718[] = {Value(0.0), z_71955}; invoke(t160717, NM(297), SITE(107679), t160718, uint32_t(2)); }); }), Value(0.5)), Value((m3_71956 * 1.25)), get(T4_71950, NM(48), SITE(107680)), ({ const Value t160719[] = {h4_71954, Value(0.14)}; call(G.broad_2035, undefined, t160719, uint32_t(2)); })}; call(G.pen5_2238, undefined, t160714, uint32_t(6)); }); const Value t160720 = K_71948; needObject(t160720); Value c2_71958 = get(t160720, NM(128), SITE(107681)); Value q2_71959 = ({ const Value t160721 = T4_71950; ({ const Value t160722[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t160721, NM(240), SITE(107682), t160722, uint32_t(1)); }); });
if ((({ double t160728 = ({ Value t160727 = ({ const Value t160723 = P14_71957; ({ const Value t160724[] = {Value(170.0)}; invoke(t160723, NM(83), SITE(107683), t160724, uint32_t(1)); }); }); Jmax(num(t160727), num(({ const Value t160725 = P14_71957; ({ const Value t160726[] = {Value((-170.0))}; invoke(t160725, NM(83), SITE(107684), t160726, uint32_t(1)); }); }))); }); less(Value(t160728), get(get(K_71948, NM(82), SITE(107685)), NM(7), SITE(107686)), 0); }) || ({ double t160734 = ({ Value t160733 = ({ const Value t160729 = P14_71957; ({ const Value t160730[] = {Value(170.0)}; invoke(t160729, NM(83), SITE(107687), t160730, uint32_t(1)); }); }); Jmin(num(t160733), num(({ const Value t160731 = P14_71957; ({ const Value t160732[] = {Value((-170.0))}; invoke(t160731, NM(83), SITE(107688), t160732, uint32_t(1)); }); }))); }); less(Value(t160734), get(K_71948, NM(300), SITE(107689)), 1); }))) {
return undefined;
}
(void)({ const double t160735 = 0.8; set(c2_71958, NM(162), Value(t160735), SITE(107690)); t160735; });
(void)({ const Value t160736 = P14_71957; ({ const Value t160737[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_71959}; invoke(t160736, NM(481), SITE(107691), t160737, uint32_t(2)); }); });
(void)({ const Value t160738 = P14_71957; ({ const Value t160739[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_71959}; invoke(t160738, NM(245), SITE(107692), t160739, uint32_t(2)); }); });
(void)({ const Value t160740 = P14_71957; ({ const Value t160741[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_71959}; invoke(t160740, NM(82), SITE(107693), t160741, uint32_t(5)); }); });
(void)({ const Value t160742 = P14_71957; ({ const Value t160743[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t160744 = T4_71950; ({ const Value t160745[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t160744, NM(240), SITE(107694), t160745, uint32_t(1)); }); })}; invoke(t160742, NM(245), SITE(107695), t160743, uint32_t(2)); }); });
(void)({ const Value t160746 = P14_71957; ({ const Value t160747[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_71959}; invoke(t160746, NM(82), SITE(107696), t160747, uint32_t(5)); }); });
(void)({ const Value t160748 = P14_71957; ({ const Value t160749[] = {({ const Value t160750 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t160751[] = {Value(function(w11778, "", 1, {}, 2))}; invoke(t160750, NM(16), SITE(107697), t160751, uint32_t(1)); }); }), ({ const Value t160752 = K_71948; ({ const Value t160753[] = {get(K_71948, NM(48), SITE(107698)), Value(0.45)}; invoke(t160752, NM(233), SITE(107699), t160753, uint32_t(2)); }); }), Value(0.7)}; invoke(t160748, NM(246), SITE(107700), t160749, uint32_t(3)); }); });
(void)({ const Value t160754 = P14_71957; ({ const Value t160755[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t160756 = T4_71950; ({ const Value t160757[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t160756, NM(240), SITE(107701), t160757, uint32_t(1)); }); }), Value(false)}; invoke(t160754, NM(82), SITE(107702), t160755, uint32_t(6)); }); });
if (less(get(get(K_71948, NM(171), SITE(107703)), NM(203), SITE(107704)), Value(0.01), 1)) {
{ double y_71961 = 0.0;
for (; (y_71961 < 6.0); (y_71961 = (y_71961 + 1.0))) {
{ double x_71962 = 0.0;
for (; (x_71962 < 34.0); (x_71962 = (x_71962 + 1.0))) {
{
double on13_71963 = ({ Value t160764 = ({ const Value t160760 = get(K_71948, NM(171), SITE(107705)); ({ const Value t160761[] = {({ const Value t160762[] = {get(i_71949, NM(106), SITE(107706)), Value(x_71962), Value(y_71961)}; call(G.hash_224, undefined, t160762, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t160760, NM(101), SITE(107707), t160761, uint32_t(4)); }); }); (num(t160764) * (less(({ const Value t160763[] = {Value(x_71962), Value(y_71961), get(i_71949, NM(106), SITE(107708))}; call(G.hash_224, undefined, t160763, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_71963 > 0.02)) {
{
(void)({ const Value t160767 = ({ const Value t160765 = K_71948; ({ const Value t160766[] = {G.WARM15_2466, Value((0.9 * on13_71963))}; invoke(t160765, NM(233), SITE(107709), t160766, uint32_t(2)); }); }); set(c2_71958, NM(25), t160767, SITE(107710)); t160767; });
(void)({ const Value t160768 = c2_71958; ({ const Value t160769[] = {({ const Value t160770 = P14_71957; ({ const Value t160771[] = {Value(((-136.0) + (x_71962 * 6.6)))}; invoke(t160770, NM(83), SITE(107711), t160771, uint32_t(1)); }); }), ({ const Value t160772 = P14_71957; ({ const Value t160773[] = {Value((17.0 + (y_71961 * 4.6)))}; invoke(t160772, NM(241), SITE(107712), t160773, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t160768, NM(44), SITE(107713), t160769, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_71948, NM(171), SITE(107714)), NM(203), SITE(107715)), Value(0.2), 1)) {
(void)({ const Value t160774[] = {K_71948, ({ const Value t160775 = P14_71957; ({ const Value t160776[] = {Value(0.0)}; invoke(t160775, NM(83), SITE(107716), t160776, uint32_t(1)); }); }), ({ const Value t160777 = P14_71957; ({ const Value t160778[] = {Value(24.0)}; invoke(t160777, NM(241), SITE(107717), t160778, uint32_t(1)); }); }), Value((150.0 * m3_71956)), G.WARM15_2466, Value((0.22 * num(get(get(K_71948, NM(171), SITE(107718)), NM(203), SITE(107719)))))}; call(G.glow2_2239, undefined, t160774, uint32_t(6)); });
}
(void)({ const double t160779 = 1.0; set(c2_71958, NM(45), Value(t160779), SITE(107720)); t160779; });
return undefined;
}
// q2 82085
Value f11786(double v_72068, double x_72064, double y_72065) { 
double b_72069 = (M_PI * (1.0 - (v_72068 / 6.0)));
return listed({Value((x_72064 + (std::cos(b_72069) * 5.4))), Value(((y_72065 + 6.6) + (std::sin(b_72069) * 4.0)))});
}
// chickees 82330
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value K_72241 = c[0]; Value i_72242 = c[1]; Value T4_72243 = c[2]; 
const Value t161680 = T4_72243; needObject(t161680); Value r_72244 = get(t161680, NM(126), SITE(108240)); Value P14_72245 = ({ const Value t161681[] = {K_72241, i_72242, T4_72243}; call(G.begin_2476, undefined, t161681, uint32_t(3)); }); Value straw_72246 = ({ const Value t161682 = T4_72243; ({ const Value t161683[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t161682, NM(240), SITE(108241), t161683, uint32_t(1)); }); }); Value dk_72247 = ({ const Value t161684 = T4_72243; ({ const Value t161685[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t161684, NM(240), SITE(108242), t161685, uint32_t(1)); }); }); Value wood4_72248 = ({ const Value t161686 = T4_72243; ({ const Value t161687[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t161686, NM(240), SITE(108243), t161687, uint32_t(1)); }); });
for (Walk t161688(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t161688.next();) { const Value t161689 = listOf(t161688.now()); Value a2_72249 = element(t161689, 0.0); Value w_72250 = element(t161689, 1.0); Value h4_72251 = element(t161689, 2.0);
{
(void)({ const Value t161690 = P14_72245; ({ const Value t161691[] = {listed({listed({listed({Value((num(a2_72249) - (num(w_72250) * 0.4))), Value(0.0)}), listed({Value((num(a2_72249) - (num(w_72250) * 0.4))), Value(3.0)})}), listed({listed({add(a2_72249, Value((num(w_72250) * 0.4))), Value(0.0)}), listed({add(a2_72249, Value((num(w_72250) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_72249) - (num(w_72250) * 0.12))), Value(0.0)}), listed({Value((num(a2_72249) - (num(w_72250) * 0.12))), Value(3.0)})}), listed({listed({add(a2_72249, Value((num(w_72250) * 0.16))), Value(0.0)}), listed({add(a2_72249, Value((num(w_72250) * 0.16))), Value(3.0)})})}), wood4_72248, Value(Jmax(1.2, (0.2 * num(get(P14_72245, NM(235), SITE(108244))))))}; invoke(t161690, NM(246), SITE(108245), t161691, uint32_t(3)); }); });
(void)({ const Value t161692 = P14_72245; ({ const Value t161693[] = {Value((num(a2_72249) - (num(w_72250) * 0.42))), Value(0.7), Value((num(w_72250) * 0.84)), Value(0.2), wood4_72248}; invoke(t161692, NM(82), SITE(108246), t161693, uint32_t(5)); }); });
(void)({ const Value t161694 = P14_72245; ({ const Value t161695[] = {listed({listed({Value((num(a2_72249) - (num(w_72250) * 0.62))), Value((2.4 * num(h4_72251)))}), listed({Value((num(a2_72249) - (num(w_72250) * 0.3))), Value((4.6 * num(h4_72251)))}), listed({Value((num(a2_72249) - (num(w_72250) * 0.12))), Value((5.7 * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * 0.12))), Value((5.7 * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * 0.3))), Value((4.6 * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * 0.62))), Value((2.4 * num(h4_72251)))})}), straw_72246}; invoke(t161694, NM(245), SITE(108247), t161695, uint32_t(2)); }); });
if (less(get(P14_72245, NM(235), SITE(108248)), Value(2.0), 1)) {
(void)({ const Value t161696 = P14_72245; ({ const Value t161697[] = {({ const Value t161700 = ({ const Value t161698 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t161699[] = {Value(function(w11809, "", 1, {a2_72249, w_72250, h4_72251}, 2))}; invoke(t161698, NM(16), SITE(108249), t161699, uint32_t(1)); }); }); ({ const Value t161701[] = {({ const Value t161702 = global(NM(154), SITE(108250)); ({ const Value t161703[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11810, "", 2, {a2_72249, w_72250, h4_72251}, 2))}; invoke(t161702, NM(100), SITE(108251), t161703, uint32_t(2)); }); })}; invoke(t161700, NM(386), SITE(108252), t161701, uint32_t(1)); }); }), dk_72247, Value(0.7)}; invoke(t161696, NM(246), SITE(108253), t161697, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t161704[] = {Value(1.0)}; call(r_72244, undefined, t161704, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t161705 = K_72241; ({ const Value t161706[] = {Value((num(get(i_72242, NM(77), SITE(108254))) - 2.0)), Value((num(get(i_72242, NM(108), SITE(108255))) - 1.0)), ({ Obj* t161707 = object(2); copyInto(t161707, ({ const Value t161708 = K_72241; ({ const Value t161709[] = {get(i_72242, NM(106), SITE(108256))}; invoke(t161708, NM(353), SITE(108257), t161709, uint32_t(1)); }); })); t161707->put(NM(113), TX(866)); Value{t161707}; })}; invoke(t161705, NM(125), SITE(108258), t161706, uint32_t(3)); }); });
(void)({ const Value t161710 = K_72241; ({ const Value t161711[] = {add(get(i_72242, NM(77), SITE(108259)), Value(5.0)), Value((num(get(i_72242, NM(108), SITE(108260))) - 1.0)), ({ Obj* t161712 = object(2); copyInto(t161712, ({ const Value t161713 = K_72241; ({ const Value t161714[] = {add(get(i_72242, NM(106), SITE(108261)), Value(1.0))}; invoke(t161713, NM(353), SITE(108262), t161714, uint32_t(1)); }); })); t161712->put(NM(113), TX(625)); Value{t161712}; })}; invoke(t161710, NM(125), SITE(108263), t161711, uint32_t(3)); }); });
}
}
{ double e_72255 = 0.0;
for (; (e_72255 < 3.0); (e_72255 = (e_72255 + 1.0))) {
{
Value u_72256 = ({ Value t161716 = get(K_72241, NM(123), SITE(108264)); f58(t161716, 0.1, e_72255, Value(3.0), undefined); });
(void)({ Value t161724 = get(K_72241, NM(128), SITE(108265)); Value t161725 = ({ const Value t161717 = P14_72245; ({ const Value t161718[] = {Value((4.6 + (num(u_72256) * 3.0)))}; invoke(t161717, NM(83), SITE(108266), t161718, uint32_t(1)); }); }); Value t161726 = ({ const Value t161719 = P14_72245; ({ const Value t161720[] = {Value((0.8 + (num(u_72256) * 5.0)))}; invoke(t161719, NM(241), SITE(108267), t161720, uint32_t(1)); }); }); double t161727 = ({ double t161721 = (0.25 + (0.8 * num(u_72256))); (t161721 * num(get(P14_72245, NM(235), SITE(108268)))); }); Value t161728 = ({ const Value t161722 = K_72241; ({ const Value t161723[] = {get(get(K_72241, NM(171), SITE(108269)), NM(274), SITE(108270)), G.WHITE15_2465, Value(0.25)}; invoke(t161722, NM(234), SITE(108271), t161723, uint32_t(3)); }); }); double t161729 = (0.4 * (1.0 - num(u_72256))); f66(t161724, t161725, t161726, t161727, t161728, Value(t161729), Value(e_72255)); });
}
} }
if (less(get(get(K_72241, NM(171), SITE(108272)), NM(203), SITE(108273)), Value(0.02), 1)) {
(void)({ const Value t161730[] = {K_72241, ({ const Value t161731 = P14_72245; ({ const Value t161732[] = {Value(4.6)}; invoke(t161731, NM(83), SITE(108274), t161732, uint32_t(1)); }); }), ({ const Value t161733 = P14_72245; ({ const Value t161734[] = {Value(0.4)}; invoke(t161733, NM(241), SITE(108275), t161734, uint32_t(1)); }); }), Value((4.6 * num(get(P14_72245, NM(235), SITE(108276))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_72241, NM(171), SITE(108277)), NM(203), SITE(108278)))))}; call(G.glow2_2239, undefined, t161730, uint32_t(6)); });
}
(void)({ const Value t161735[] = {K_72241, P14_72245, Value(19.0), Value(6.0), wood4_72248, made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t161735, uint32_t(6)); });
return undefined;
}
// function 82372
Value w11812(const Call& c) { (void)c;     Value __72268 = c[0]; Value e_72269 = c[1]; 
return listed({Value(((-22.0) + (num(e_72269) * 1.32))), Value(6.1)});
}
// r 82486
Value f11821(double e_72339, Value i_72326, Box* j_72332) { Globals& G = *now_; 
return ({ const Value t162127[] = {get(i_72326, NM(106), SITE(108528)), j_72332->v, Value(e_72339)}; call(G.hash_224, undefined, t162127, uint32_t(3)); });
}
// function 82681
Value w11835(const Call& c) { (void)c;     Value __72477 = c[0]; Value e_72478 = c[1]; 
return listed({listed({add(Value((-10.0)), e_72478), Value(3.8)}), listed({add(Value((-10.0)), e_72478), Value(4.7)})});
}
// jogger 82963
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value K_72687 = c[0]; Value q2_72688 = c[1]; Value T4_72689 = c[2]; 
const Value t163111 = listOf(({ const Value t163107[] = {({ Value t163110 = get(K_72687, NM(123), SITE(109114)); add(t163110, Value((num(({ const Value t163108 = T4_72689; ({ const Value t163109[] = {Value(2.0)}; invoke(t163108, NM(126), SITE(109115), t163109, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2509, undefined, t163107, uint32_t(3)); })); Value at14_72690 = element(t163111, 0.0); Value dir_72691 = element(t163111, 1.0);
(void)({ const Value t163112[] = {K_72687, add(get(q2_72688, NM(77), SITE(109116)), at14_72690), get(q2_72688, NM(108), SITE(109117)), get(q2_72688, NM(110), SITE(109118)), made(SHAPE(1815), {Value(0.0), Value(1.0), ({ Value t163113 = listed({TX(8293), TX(8294), TX(8295)}); element(t163113, Jmod(double(u32(num(get(q2_72688, NM(110), SITE(109119)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8290), TX(2097), dir_72691, Value((num(get(K_72687, NM(123), SITE(109120))) * 9.5)), Value(1.0)})}; call(G.swim_2483, undefined, t163112, uint32_t(5)); });
return undefined;
}
// flat5 83820
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value X_73164 = c[0]; Value z_73165 = c[1]; Value base10_73166 = c[2]; Value k_73167 = c[3]; Value sd_73168 = c[4]; 
Value n3_73169 = ({ const Value t164384[] = {sd_73168, k_73167, X_73164, z_73165}; call(G.roll3_2551, undefined, t164384, uint32_t(4)); });
return Value(({ double t164387 = ({ double t164385 = (num(base10_73166) - 0.8); (t164385 + ((Jmin(num(z_73165), 1400.0) * 0.0008) * num(n3_73169))); }); (t164387 + (less(z_73165, Value(1500.0), 1) ? (3.0 + ({ double t164386 = (0.0009 * num(z_73165)); (t164386 * num(add(Value(1.0), n3_73169))); })) : 0.0)); }));
}
// regatta 84411
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73230 = c[0]; Value i_73231 = c[1]; Value T4_73232 = c[2]; 
const Value t164558 = T4_73232; needObject(t164558); Value r_73233 = get(t164558, NM(126), SITE(110048)); double w_73234 = (num(get(K_73230, NM(123), SITE(110049))) * 1.1);
{ double e_73235 = 8.0;
for (; (e_73235 >= 0.0); (e_73235 = (e_73235 - 1.0))) {
{
const Value t164563 = listOf(({ const Value t164560[] = {Value(({ double t164562 = (w_73234 + (num(({ const Value t164561[] = {Value(e_73235)}; call(r_73233, undefined, t164561, uint32_t(1)); })) * 60.0)); (t164562 + (e_73235 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2033, undefined, t164560, uint32_t(4)); })); Value u_73236 = element(t164563, 0.0); Value off3_73237 = element(t164563, 1.0); Value turned3_73238 = element(t164563, 2.0); Value z_73239 = add(({ Value t164564 = get(i_73231, NM(108), SITE(110050)); add(t164564, Value((e_73235 * 14.0))); }), off3_73237); double cl_73240 = (1.0 - num(({ const Value t164565[] = {get(get(K_73230, NM(171), SITE(110051)), NM(203), SITE(110052)), Value(0.55), Value(0.9)}; call(G.ease_223, undefined, t164565, uint32_t(3)); }))); double m3_73241 = ({ Value t164566 = get(K_73230, NM(181), SITE(110053)); (num(t164566) / num(add(z_73239, get(K_73230, NM(285), SITE(110054))))); });
if ((cl_73240 < 0.02)) {
continue;
}
Value P14_73242 = ({ const Value t164567[] = {K_73230, ({ const Value t164568 = K_73230; ({ const Value t164569[] = {add(get(i_73231, NM(77), SITE(110055)), u_73236), z_73239}; invoke(t164568, NM(296), SITE(110056), t164569, uint32_t(2)); }); }), ({ const Value t164570 = K_73230; ({ const Value t164571[] = {Value((0.1 * std::sin(num(({ Value t164572 = get(K_73230, NM(123), SITE(110057)); add(t164572, Value(e_73235)); }))))), z_73239}; invoke(t164570, NM(297), SITE(110058), t164571, uint32_t(2)); }); }), Value(m3_73241), get(T4_73232, NM(48), SITE(110059)), ({ const Value t164573[] = {turned3_73238, Value(0.3)}; call(G.broad_2035, undefined, t164573, uint32_t(2)); })}; call(G.pen5_2238, undefined, t164567, uint32_t(6)); }); const Value t164574 = K_73230; needObject(t164574); Value c2_73243 = get(t164574, NM(128), SITE(110060)); double h4_73244 = (9.0 + (3.0 * num(({ const Value t164575[] = {Value((20.0 + e_73235))}; call(r_73233, undefined, t164575, uint32_t(1)); })))); double lean5_73245 = (0.16 + (0.05 * std::sin(({ double t164576 = (num(get(K_73230, NM(123), SITE(110061))) * 0.5); (t164576 + e_73235); })))); Value f3_73246 = get(T4_73232, NM(240), SITE(110062)); Value g0_73247 = get(c2_73243, NM(45), SITE(110063));
(void)({ const double t164577 = (num(g0_73247) * cl_73240); set(c2_73243, NM(45), Value(t164577), SITE(110064)); t164577; });

(void)({ const Value t164578[] = {K_73230, P14_73242, Value(0.0), Value(7.4), ({ const Value t164579[] = {(truthy(Jmod(e_73235, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t164580 = G.TRIMS_2578; element(t164580, Jmod(e_73235, 5.0)); }))}; call(f3_73246, undefined, t164579, uint32_t(1)); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2463, undefined, t164578, uint32_t(6)); });
(void)({ const Value t164581 = P14_73242; ({ const Value t164582[] = {listed({f11959(0.2, 1.0, lean5_73245), f11959(0.2, h4_73244, lean5_73245), f11959((-3.2), 1.2, lean5_73245)}), ({ const Value t164583[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_73246, undefined, t164583, uint32_t(1)); })}; invoke(t164581, NM(245), SITE(110065), t164582, uint32_t(2)); }); });
(void)({ const Value t164584 = P14_73242; ({ const Value t164585[] = {listed({f11959(0.6, (h4_73244 * 0.86), lean5_73245), f11959(3.6, 0.9, lean5_73245), f11959(0.8, 1.0, lean5_73245)}), ({ const Value t164586[] = {(truthy(Jmod(e_73235, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t164588 = G.TRIMS_2578; element(t164588, Jmod(num(({ double t164587 = e_73235; add(Value(t164587), get(i_73231, NM(106), SITE(110066))); })), 5.0)); }))}; call(f3_73246, undefined, t164586, uint32_t(1)); })}; invoke(t164584, NM(245), SITE(110067), t164585, uint32_t(2)); }); });
(void)({ const Value t164589 = P14_73242; ({ const Value t164590[] = {listed({listed({f11959(0.4, 0.6, lean5_73245), f11959(0.4, (h4_73244 + 0.4), lean5_73245)})}), ({ const Value t164591[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_73246, undefined, t164591, uint32_t(1)); }), Value(1.0)}; invoke(t164589, NM(246), SITE(110068), t164590, uint32_t(3)); }); });
(void)({ const Value t164592[] = {K_73230, P14_73242, Value((-2.2)), Value(0.8), ({ const Value t164593[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_73246, undefined, t164593, uint32_t(1)); }), ({ const Value t164594[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_73246, undefined, t164594, uint32_t(1)); })}; call(G.body_2550, undefined, t164592, uint32_t(6)); });
(void)({ const Value t164595 = g0_73247; set(c2_73243, NM(45), t164595, SITE(110069)); t164595; });
}
} }
return undefined;
}
// function 84487
Value w11964(const Call& c) { (void)c;   const double W8_73289 = num(c.fn->held_()[0]);  Value __73294 = c[0]; Value e_73295 = c[1]; 
double x_73296 = (((-W8_73289) + 8.0) + ((num(e_73295) * ((W8_73289 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_73296), Value(2.0)}), listed({Value((x_73296 * 1.02)), Value((26.0 - (Jpow((x_73296 / W8_73289), 2.0) * 7.0)))})});
}
// function 85025
Value w12011(const Call& c) { (void)c;   const double H6_73656 = num(c.fn->held_()[0]);  Value __73659 = c[0]; Value e_73660 = c[1]; 
return listed({listed({Value((-num(f12010((num(e_73660) * 5.0), H6_73656)))), Value((num(e_73660) * 5.0))}), listed({f12010(((num(e_73660) * 5.0) + 5.0), H6_73656), Value(((num(e_73660) * 5.0) + 5.0))})});
}
// function 85061
Value w12024(const Call& c) { (void)c;     Value x_73701 = c[0]; 
return listed({x_73701, Value((f12016(x_73701) + 6.0))});
}
// species 86774
Value w12180(const Call& c) { (void)c;     Value r_74460 = c[0]; 
return (less(r_74460, Value(0.5), 0) ? listed({TX(2050), Value(9.0), Value(14.0)}) : (less(r_74460, Value(0.84), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(2049), Value(9.0), Value(13.0)})));
}
// sport 88213
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75111 = c[0]; Value w_75112 = c[1]; Value h4_75113 = c[2]; Value sd_75114 = c[3]; Value n3_75115 = c[4]; 
double t_75116 = Jmod((Jmod(num(n3_75115), 5.0) + 5.0), 5.0); double H6_75117 = Jmin(num(h4_75113), 10.0); Value st4_75118 = ({ Value t169399 = G.STONE3_2687; element(t169399, Jmod(num(sd_75114), 5.0)); }); double u_75119 = Jmod((Jmod(std::floor((num(n3_75115) / 5.0)), 3.0) + 3.0), 3.0); Value col_75120 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_75116 + (u_75119 * (truthy(t_75116) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t169400 = B12_75111; ({ const Value t169401[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75117), st4_75118}; invoke(t169400, NM(82), SITE(112694), t169401, uint32_t(5)); }); });
(void)({ const Value t169402 = B12_75111; ({ const Value t169403[] = {listed({listed({Value((-7.2)), Value(H6_75117)}), listed({Value((-7.2)), Value((H6_75117 + 0.8))}), listed({Value(0.0), Value((H6_75117 + 2.0)), Value(7.2), Value((H6_75117 + 0.8))}), listed({Value(7.2), Value(H6_75117)})}), col_75120}; invoke(t169402, NM(245), SITE(112695), t169403, uint32_t(2)); }); });
(void)({ const Value t169404 = B12_75111; ({ const Value t169405[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_75117 - 2.2)), ({ const Value t169406 = B12_75111; ({ const Value t169407[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t169406, NM(101), SITE(112696), t169407, uint32_t(3)); }); }), Value(0.7)}; invoke(t169404, NM(82), SITE(112697), t169405, uint32_t(6)); }); });
Value F6_75121 = (truthy(get(B12_75111, NM(115), SITE(112698))) ? ({ const Value t169408[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2705, undefined, t169408, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_75116 == 0.0)) {
{
(void)({ const Value t169409 = B12_75111; ({ const Value t169410[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t169411[] = {B12_75111, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2706, undefined, t169411, uint32_t(3)); }), Value(0.4)}; invoke(t169409, NM(82), SITE(112699), t169410, uint32_t(6)); }); });
for (Walk t169412(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t169412.next();) { Value x_75126 = t169412.now();
{
(void)({ const Value t169413 = B12_75111; ({ const Value t169414[] = {x_75126, Value(2.0), Value(0.15), F6_75121}; invoke(t169413, NM(231), SITE(112700), t169414, uint32_t(4)); }); });
(void)({ const Value t169415 = B12_75111; ({ const Value t169416[] = {listed({listed({Value((num(x_75126) - 0.2)), Value(1.95)}), listed({Value((num(x_75126) - 0.7)), Value(2.3)})}), F6_75121, Value(0.1)}; invoke(t169415, NM(48), SITE(112701), t169416, uint32_t(3)); }); });
}
}
(void)({ const Value t169417 = B12_75111; ({ const Value t169418[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t169417, NM(48), SITE(112702), t169418, uint32_t(3)); }); });
(void)({ const Value t169419 = B12_75111; ({ const Value t169420[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2700}; invoke(t169419, NM(82), SITE(112703), t169420, uint32_t(5)); }); });
(void)f12319(Value(4.4), Value(4.75), 1.0, B12_75111, F6_75121);
}
} else {
if ((t_75116 == 1.0)) {
{
{ double i_75127 = 0.0;
for (; (i_75127 < 40.0); (i_75127 = (i_75127 + 1.0))) {
(void)({ const Value t169422 = B12_75111; ({ const Value t169423[] = {Value(((-6.2) + (12.4 * num(({ const Value t169424[] = {sd_75114, Value(i_75127)}; call(G.hash_224, undefined, t169424, uint32_t(2)); }))))), Value((1.0 + ((H6_75117 - 3.0) * num(({ const Value t169425[] = {sd_75114, Value(i_75127), Value(2.0)}; call(G.hash_224, undefined, t169425, uint32_t(3)); }))))), Value(0.12), ({ Value t169426 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t169426, double(i32(i_75127) & i32(3.0))); })}; invoke(t169422, NM(231), SITE(112704), t169423, uint32_t(4)); }); });
} }
for (Walk t169427(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t169427.next();) { const Value t169428 = listOf(t169427.now()); Value x_75128 = element(t169428, 0.0); Value y_75129 = element(t169428, 1.0);
{
(void)f12319(x_75128, y_75129, 1.0, B12_75111, F6_75121);
(void)({ const Value t169429 = B12_75111; ({ const Value t169430[] = {listed({listed({x_75128, add(y_75129, Value(1.2))}), listed({add(x_75128, Value(0.1)), Value((H6_75117 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t169429, NM(48), SITE(112705), t169430, uint32_t(3)); }); });
}
}
}
} else {
if ((t_75116 == 2.0)) {
{
for (Walk t169431(listed({Value((-5.6)), Value(4.0)})); t169431.next();) { Value x_75130 = t169431.now();
{
(void)({ const Value t169432 = B12_75111; ({ const Value t169433[] = {listed({listed({x_75130, Value(0.8)}), listed({x_75130, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t169432, NM(48), SITE(112706), t169433, uint32_t(3)); }); });
(void)({ const Value t169434 = B12_75111; ({ const Value t169435[] = {add(x_75130, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2700, Value(0.5)}; invoke(t169434, NM(82), SITE(112707), t169435, uint32_t(6)); }); });
}
}
(void)f12319(Value((-2.8)), Value(2.6), 1.0, B12_75111, F6_75121);
(void)f12319(Value((-0.4)), Value(0.8), MISSING, B12_75111, F6_75121);
(void)f12319(Value(2.0), Value(1.4), 1.0, B12_75111, F6_75121);
(void)({ const Value t169436 = B12_75111; ({ const Value t169437[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t169436, NM(231), SITE(112708), t169437, uint32_t(4)); }); });
}
} else {
if ((t_75116 == 3.0)) {
{
for (Walk t169438(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t169438.next();) { Value x_75131 = t169438.now();
{
(void)f12319(x_75131, Value(0.8), 1.0, B12_75111, F6_75121);
(void)({ const Value t169439 = B12_75111; ({ const Value t169440[] = {listed({listed({Value((num(x_75131) - 0.5)), Value(0.85)}), listed({add(x_75131, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t169439, NM(48), SITE(112709), t169440, uint32_t(3)); }); });
(void)({ const Value t169441 = B12_75111; ({ const Value t169442[] = {listed({listed({add(x_75131, Value(0.9)), Value(1.0)}), listed({add(x_75131, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t169441, NM(48), SITE(112710), t169442, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t169443 = B12_75111; ({ const Value t169444[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t169443, NM(48), SITE(112711), t169444, uint32_t(3)); }); });
for (Walk t169445(listed({Value((-3.0)), Value(3.2)})); t169445.next();) { Value x_75132 = t169445.now();
(void)f12319(x_75132, Value(0.8), 1.0, B12_75111, F6_75121);
}
(void)({ const Value t169446 = B12_75111; ({ const Value t169447[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t169446, NM(48), SITE(112712), t169447, uint32_t(3)); }); });
}
}
}
}
}
{ double x_75133 = (-6.6);
for (; (x_75133 < 6.8); (void)(x_75133 = (x_75133 + 2.2))) {
(void)({ const Value t169449 = B12_75111; ({ const Value t169450[] = {listed({listed({Value(x_75133), Value(0.8)}), listed({Value(x_75133), Value((H6_75117 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t169449, NM(48), SITE(112713), t169450, uint32_t(3)); }); });
} }
(void)({ const Value t169451 = B12_75111; ({ const Value t169452[] = {Value((-3.4)), Value((H6_75117 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_75111, NM(115), SITE(112715))) ? ({ const Value t169453[] = {({ const Value t169454 = col_75120; ({ const Value t169455[] = {Value(function(w12320, "", 1, {}, 2))}; invoke(t169454, NM(16), SITE(112714), t169455, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169453, uint32_t(1)); }) : col_75120), Value(0.4)}; invoke(t169451, NM(82), SITE(112716), t169452, uint32_t(6)); }); });
(void)({ const Value t169456 = B12_75111; ({ const Value t169457[] = {element(element(G.HALLS_2716, u_75119), t_75116), Value(0.0), Value((H6_75117 - 1.05)), Value(0.66), G.WHITE17_2700}; invoke(t169456, NM(37), SITE(112717), t169457, uint32_t(5)); }); });
(void)({ const Value t169458[] = {B12_75111, Value(5.3), Value(1.3), Value(2.3), col_75120}; call(G.door2_2708, undefined, t169458, uint32_t(5)); });
return undefined;
}
// class 88578
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75310 = c[0]; 
if ((!truthy(get(E2_75310, NM(263), SITE(112996))) || less(get(E2_75310, NM(923), SITE(112997)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t169938 = E2_75310; ({ const Value t169939[] = {Value(1.0), Value((-2.2)), made(SHAPE(1840), {TX(470), Value(1.0), Value(0.0)})}; invoke(t169938, NM(909), SITE(112998), t169939, uint32_t(3)); }); });
{ double k_75311 = 0.0;
for (; (k_75311 < 6.0); (k_75311 = (k_75311 + 1.0))) {
(void)({ const Value t169941[] = {E2_75310, Value((2.0 + k_75311)), Value(((-0.8) + (k_75311 * 0.62))), made(SHAPE(1850), {({ Value t169942 = listed({TX(60), TX(790), TX(58), TX(60), TX(790), TX(920)}); element(t169942, k_75311); }), Value((-1.0)), TX(837)})}; call(G.kid2_2726, undefined, t169941, uint32_t(4)); });
} }
return undefined;
}
// remember 88888
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value w_75431 = c[0]; Value k_75432 = c[1]; Value make6_75433 = c[2]; 
Value m3_75434 = ({ const Value t170197 = G.places_2742; ({ const Value t170198[] = {w_75431}; invoke(t170197, NM(176), SITE(113173), t170198, uint32_t(1)); }); });
if (!truthy(m3_75434)) {
(void)({ const Value t170199 = G.places_2742; ({ const Value t170200[] = {w_75431, (m3_75434 = construct(global(NM(396), SITE(113174)), nullptr, uint32_t(0)))}; invoke(t170199, NM(179), SITE(113175), t170200, uint32_t(2)); }); });
}
Value q2_75435 = ({ const Value t170201 = m3_75434; ({ const Value t170202[] = {k_75432}; invoke(t170201, NM(176), SITE(113176), t170202, uint32_t(1)); }); });
if (!truthy(q2_75435)) {
{
if (less(get(m3_75434, NM(177), SITE(113177)), Value(24.0), 1)) {
(void)({ const Value t170203 = m3_75434; ({ const Value t170204[] = {get(({ const Value t170206 = ({ const Value t170205 = m3_75434; invoke(t170205, NM(442), SITE(113178), nullptr, uint32_t(0)); }); invoke(t170206, NM(494), SITE(113179), nullptr, uint32_t(0)); }), NM(495), SITE(113180))}; invoke(t170203, NM(496), SITE(113181), t170204, uint32_t(1)); }); });
}
(void)({ const Value t170207 = m3_75434; ({ const Value t170208[] = {k_75432, (q2_75435 = call(make6_75433, undefined, nullptr, uint32_t(0)))}; invoke(t170207, NM(179), SITE(113182), t170208, uint32_t(2)); }); });
}
}
return q2_75435;
}
// ground 90530
Value w12462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75561 = c.fn->held_()[0]; const Value s2_75567 = c.fn->held_()[1]; const Value q2_75562 = c.fn->held_()[2]; const Value sum5_75566 = c.fn->held_()[3];  Value X_75581 = c[0]; 
return Value((num(({ const Value t170449 = w_75561; ({ const Value t170450[] = {({ const Value t170451[] = {Value(f12455(X_75581, sum5_75566)), get(q2_75562, NM(77), SITE(113384)), get(q2_75562, NM(75), SITE(113385))}; call(G.clamp4_220, undefined, t170451, uint32_t(3)); })}; invoke(t170449, NM(40), SITE(113386), t170450, uint32_t(1)); }); })) - 0.35));
}
// dayOf2 93923
Value w12675(const Call& c) { (void)c;     Value K_76733 = c[0]; 
return Value(Jmod(num(({ Value t173507 = get(get(K_76733, NM(119), SITE(115147)), NM(351), SITE(115148)); add(t173507, Value((num(get(get(K_76733, NM(121), SITE(115149)), NM(122), SITE(115150))) / 24.0))); })), 365.0));
}
// newyear 93956
Value w12696(const Call& c) { (void)c;     Value d_76772 = c[0]; 
return Value((less(d_76772, Value(361.0), 1) || less(d_76772, Value(8.0), 0)));
}
// fadeAt 94794
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value u_77191 = c[0]; Value a2_77192 = c[1]; Value b_77193 = c[2]; Value r_77194 = c[3]; 
return Value(({ Value t174347 = ({ const Value t174345[] = {Value(((num(u_77191) - num(a2_77192)) / num(r_77194)))}; call(G.clamp4_220, undefined, t174345, uint32_t(1)); }); (num(t174347) * num(({ const Value t174346[] = {Value(((num(b_77193) - num(u_77191)) / num(r_77194)))}; call(G.clamp4_220, undefined, t174346, uint32_t(1)); }))); }));
}
// tint 98131
Value w12941(const Call& c) { (void)c;   const Value f3_78348 = c.fn->held_()[0];  Value q2_78353 = c[0]; 
return (((equal(Value(kindOf(q2_78353)), TX(100)) && equal(element(q2_78353, 0.0), TX(1341))) && equal(lengthOf(q2_78353, SITE(116955)), Value(7.0))) ? ({ const Value t177126[] = {f12939(q2_78353)}; call(f3_78348, undefined, t177126, uint32_t(1)); }) : q2_78353);
}
// rickshaw 98812
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K_78855 = c[0]; Value q2_78856 = c[1]; Value T4_78857 = c[2]; 
Value one8_78858 = Value(function(w13023, "one8", 3, {K_78855, q2_78856, T4_78857}, 2));
(void)({ const Value t178625[] = {K_78855, get(q2_78856, NM(77), SITE(117818)), get(q2_78856, NM(108), SITE(117819)), get(q2_78856, NM(110), SITE(117820)), Value(60.0), Value(1.9), Value(object()), one8_78858}; call(G.goes_3073, undefined, t178625, uint32_t(8)); });
return undefined;
}
// couple 98862
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K_78884 = c[0]; Value q2_78885 = c[1]; Value T4_78886 = c[2]; 
Value P14_78887 = ({ const Value t178744[] = {K_78884, T4_78886}; call(G.at7_3108, undefined, t178744, uint32_t(2)); });
(void)({ const Value t178745 = P14_78887; ({ const Value t178746[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t178748 = ({ const Value t178747[] = {K_78884}; call(G.near6_2235, undefined, t178747, uint32_t(1)); }); ({ const Value t178749[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t178748, undefined, t178749, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_78887, NM(235), SITE(117904))))))}; invoke(t178745, NM(246), SITE(117905), t178746, uint32_t(3)); }); });
(void)({ const Value t178750 = K_78884; ({ const Value t178751[] = {Value((num(get(q2_78885, NM(77), SITE(117906))) - 0.3)), get(q2_78885, NM(108), SITE(117907)), ({ Obj* t178752 = object(3); copyInto(t178752, ({ const Value t178753 = K_78884; ({ const Value t178754[] = {get(q2_78885, NM(110), SITE(117908))}; invoke(t178753, NM(353), SITE(117909), t178754, uint32_t(1)); }); })); t178752->put(NM(113), TX(866)); t178752->put(NM(114), Value(1.0)); Value{t178752}; })}; invoke(t178750, NM(125), SITE(117910), t178751, uint32_t(3)); }); });
(void)({ const Value t178755 = K_78884; ({ const Value t178756[] = {add(get(q2_78885, NM(77), SITE(117911)), Value(0.35)), get(q2_78885, NM(108), SITE(117912)), ({ Obj* t178757 = object(3); copyInto(t178757, ({ const Value t178758 = K_78884; ({ const Value t178759[] = {add(get(q2_78885, NM(110), SITE(117913)), Value(47.0))}; invoke(t178758, NM(353), SITE(117914), t178759, uint32_t(1)); }); })); t178757->put(NM(113), TX(866)); t178757->put(NM(114), Value((-1.0))); Value{t178757}; })}; invoke(t178755, NM(125), SITE(117915), t178756, uint32_t(3)); }); });
return undefined;
}
// room 100390
Value w13144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_79422 = c[0]; Value after_79423 = c[1]; 
for (Walk t179922(listed({TX(6722), TX(3696), TX(6695), TX(8711)})); t179922.next();) { Value k_79424 = t179922.now();
{
Value b_79425 = ({ const Value t179923[] = {add(add(lengthOf(element(self, k_79424), SITE(118503)), before2_79422), after_79423)}; construct(global(NM(424), SITE(118504)), t179923, uint32_t(1)); });
(void)({ const Value t179924 = b_79425; ({ const Value t179925[] = {element(self, k_79424), before2_79422}; invoke(t179924, NM(179), SITE(118505), t179925, uint32_t(2)); }); });
(void)({ const Value t179926 = b_79425; put(self, k_79424, t179926); t179926; });
}
}
(void)({ const Value t179927 = self; const Value t179929 = get(t179927, NM(112), SITE(118506)); const Value t179930 = add(t179929, before2_79422); set(t179927, NM(112), t179930, SITE(118507)); t179930; });
return undefined;
}
// pick 100650
Value w13179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_79522 = c.fn->held_()[0]; const double TW_79517 = num(c.fn->held_()[1]); const double TH2_79518 = num(c.fn->held_()[2]); const double X02_79533 = num(c.fn->held_()[3]); const double sx_79535 = num(c.fn->held_()[4]); const double Y12_79534 = num(c.fn->held_()[5]); const double sy_79536 = num(c.fn->held_()[6]); Box* tone3_79503 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_79594 = c[0]; Value y_79595 = c[1]; 
Value d_79596 = get(({ const Value t180200 = self; Value t180199 = get(t180200, NM(823), SITE(118746)); if (!truthy(t180199)) { t180199 = ({ const Value t180201 = out10_79522; ({ const Value t180202[] = {Value(0.0), Value(0.0), Value(TW_79517), Value(TH2_79518)}; invoke(t180201, NM(1040), SITE(118748), t180202, uint32_t(4)); }); }); set(t180200, NM(823), t180199, SITE(118747)); } t180199; }), NM(629), SITE(118749)); Value x02_79597 = ({ const Value t180203[] = {Value((Jround(((num(x_79594) - X02_79533) * sx_79535)) - 1.0)), Value(0.0), Value((TW_79517 - 3.0))}; call(G.clamp4_220, undefined, t180203, uint32_t(3)); }); Value y02_79598 = ({ const Value t180204[] = {Value((Jround(((Y12_79534 - num(y_79595)) * sy_79536)) - 1.0)), Value(0.0), Value((TH2_79518 - 3.0))}; call(G.clamp4_220, undefined, t180204, uint32_t(3)); });
Value a2_79599 = Value(0.0); double r_79600 = 0.0; double g_79601 = 0.0; double b_79602 = 0.0;
{ double e_79603 = 0.0;
for (; (e_79603 < 9.0); (e_79603 = (e_79603 + 1.0))) {
{
double i_79604 = (num(({ Value t180206 = add(Value((num(add(y02_79598, Value(double(i32((e_79603 / 3.0)) | i32(0.0))))) * TW_79517)), x02_79597); add(t180206, Value(Jmod(e_79603, 3.0))); })) * 4.0); Value k2_79605 = element(d_79596, (i_79604 + 3.0));
(void)(a2_79599 = add(a2_79599, k2_79605));
(void)(r_79600 = ({ double t180207 = r_79600; (t180207 + (num(element(d_79596, i_79604)) * num(k2_79605))); }));
(void)(g_79601 = ({ double t180208 = g_79601; (t180208 + (num(element(d_79596, (i_79604 + 1.0))) * num(k2_79605))); }));
(void)(b_79602 = ({ double t180209 = b_79602; (t180209 + (num(element(d_79596, (i_79604 + 2.0))) * num(k2_79605))); }));
}
} }
return (truthy(a2_79599) ? listed({Value(({ double t180210 = r_79600; (t180210 / num(a2_79599)); })), Value(({ double t180211 = g_79601; (t180211 / num(a2_79599)); })), Value(({ double t180212 = b_79602; (t180212 / num(a2_79599)); }))}) : get(tone3_79503->v, NM(891), SITE(118750)));
}
// function 101438
Value w13223(const Call& c) { (void)c;   const Value g_79759 = c.fn->held_()[0];  Value i_79768 = c[0]; 
return Value(({ Value t180510 = get(i_79768, NM(77), SITE(118988)); !equal(t180510, get(g_79759, NM(77), SITE(118989))); }));
}
// lorry 102896
Value w13306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80252 = c[0]; Value d_80253 = c[1]; Value c2_80254 = c[2]; Value t181100 = c[3]; if (t181100.undef()) t181100 = Value(6.0); Value people9_80255 = t181100; 
(void)({ const Value t181101 = self; ({ const Value t181102[] = {add(X_80252, Value(3.0)), d_80253}; invoke(t181101, NM(53), SITE(119378), t181102, uint32_t(2)); }); });
Value D9_80256 = add(d_80253, Value(2.2)); Value hue3_80257 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t181103 = self; ({ const Value t181104[] = {X_80252, add(X_80252, Value(5.0)), d_80253, D9_80256, Value(0.95), Value(1.15), get(G.C2_3305, NM(621), SITE(119379))}; invoke(t181103, NM(82), SITE(119380), t181104, uint32_t(7)); }); });
(void)({ const Value t181105 = self; ({ const Value t181106[] = {X_80252, add(X_80252, Value(5.0)), Value(1.15), Value(1.95), d_80253, c2_80254}; invoke(t181105, NM(341), SITE(119381), t181106, uint32_t(6)); }); });
(void)({ const Value t181107 = self; ({ const Value t181108[] = {X_80252, add(X_80252, Value(5.0)), Value(1.15), Value(1.95), D9_80256, ({ const Value t181109[] = {c2_80254, Value(0.7)}; call(G.dim6_3304, undefined, t181109, uint32_t(2)); })}; invoke(t181107, NM(341), SITE(119382), t181108, uint32_t(6)); }); });
(void)({ const Value t181110 = self; ({ const Value t181111[] = {X_80252, d_80253, D9_80256, Value(1.15), Value(1.95), ({ const Value t181112[] = {c2_80254, Value(0.8)}; call(G.dim6_3304, undefined, t181112, uint32_t(2)); })}; invoke(t181110, NM(84), SITE(119383), t181111, uint32_t(6)); }); });
{ double i_80258 = 0.0;
for (; (i_80258 < 5.0); (i_80258 = (i_80258 + 1.0))) {
{
(void)({ const Value t181114 = self; ({ const Value t181115[] = {({ Value t181116 = add(X_80252, Value(0.12)); add(t181116, Value(i_80258)); }), ({ Value t181117 = add(X_80252, Value(0.88)); add(t181117, Value(i_80258)); }), Value(1.28), Value(1.8), Value((num(d_80253) - 0.012)), element(hue3_80257, Jmod(i_80258, 3.0))}; invoke(t181114, NM(341), SITE(119384), t181115, uint32_t(6)); }); });
(void)({ const Value t181118 = self; ({ const Value t181119[] = {({ Value t181120 = add(X_80252, Value(0.5)); add(t181120, Value(i_80258)); }), Value(1.54), Value(0.18), Value((num(d_80253) - 0.02)), (truthy(double(i32(i_80258) & i32(1.0))) ? c2_80254 : ({ const Value t181121[] = {c2_80254, Value(1.25)}; call(G.dim6_3304, undefined, t181121, uint32_t(2)); }))}; invoke(t181118, NM(231), SITE(119385), t181119, uint32_t(5)); }); });
}
} }
(void)({ const Value t181122 = self; ({ const Value t181123[] = {add(X_80252, Value(5.15)), add(X_80252, Value(6.9)), d_80253, D9_80256, Value(0.6), Value(2.5), ({ const Value t181124[] = {c2_80254, Value(1.04)}; call(G.dim6_3304, undefined, t181124, uint32_t(2)); })}; invoke(t181122, NM(82), SITE(119386), t181123, uint32_t(7)); }); });
(void)({ const Value t181125 = self; ({ const Value t181126[] = {add(X_80252, Value(5.5)), add(X_80252, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_80253) - 0.015)), get(G.C2_3305, NM(266), SITE(119387))}; invoke(t181125, NM(341), SITE(119388), t181126, uint32_t(6)); }); });
(void)({ const Value t181127 = self; ({ const Value t181128[] = {add(X_80252, Value(5.15)), add(X_80252, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_80253) - 0.1)), element(hue3_80257, 0.0)}; invoke(t181127, NM(341), SITE(119389), t181128, uint32_t(6)); }); });
{ double i_80259 = 0.0;
for (; (i_80259 < 6.0); (i_80259 = (i_80259 + 1.0))) {
(void)({ const Value t181130 = self; ({ const Value t181131[] = {({ Value t181132 = add(X_80252, Value(5.3)); add(t181132, Value((i_80259 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_80253) - 0.12)), (truthy(double(i32(i_80259) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3305, NM(332), SITE(119390)))}; invoke(t181130, NM(231), SITE(119391), t181131, uint32_t(5)); }); });
} }
(void)({ const Value t181133 = self; ({ const Value t181134[] = {add(X_80252, Value(6.9)), add(d_80253, Value(0.1)), Value((num(D9_80256) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3305, NM(266), SITE(119392))}; invoke(t181133, NM(84), SITE(119393), t181134, uint32_t(6)); }); });
(void)({ const Value t181135 = self; ({ const Value t181136[] = {listed({add(X_80252, Value(1.1)), add(X_80252, Value(5.9))}), Value((num(d_80253) - 0.03)), Value(0.5)}; invoke(t181135, NM(1431), SITE(119394), t181136, uint32_t(3)); }); });
{ double i_80260 = 0.0;
for (; less(Value(i_80260), people9_80255, 0); (i_80260 = (i_80260 + 1.0))) {
(void)({ const Value t181138 = self; ({ const Value t181139[] = {({ Value t181140 = add(X_80252, Value(0.35)); add(t181140, Value((Jmod(i_80260, 6.0) * 0.82))); }), ({ Value t181141 = add(d_80253, Value(0.45)); add(t181141, Value(((i_80260 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t181138, NM(1658), SITE(119395), t181139, uint32_t(3)); }); });
} }
return undefined;
}
// P14 103051
Value f13322(Value u_80367, Value v_80368, Value across2_80358, Value X_80353, Value y_80354, Value d_80355, Value S37_80361) { 
return (truthy(across2_80358) ? listed({X_80353, add(y_80354, v_80368), add(d_80355, Value((num(S37_80361) * num(u_80367))))}) : listed({Value((num(X_80353) - (num(S37_80361) * num(u_80367)))), add(y_80354, v_80368), d_80355}));
}
// build 104370
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K_81130 = c[0]; Value X_81131 = c[1]; Value near13_81132 = c[2]; Value s2_81133 = c[3]; 
Value wallc_81134 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_81135 = get(K_81130, NM(115), SITE(120466)); Value ZONES_81136 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_81138 = add(get(K_81130, NM(283), SITE(120467)), Value(206.0));
(void)({ const Value t183407 = K_81130; ({ const Value t183408[] = {Value(8.0), Value(function(w13439, "", 2, {end_81138, K_81130, wallc_81134, ZONES_81136}, 2))}; invoke(t183407, NM(964), SITE(120468), t183408, uint32_t(2)); }); });
(void)({ const Value t183409 = K_81130; ({ const Value t183410[] = {add(X_81131, Value(13.0)), Value(8.0)}; invoke(t183409, NM(53), SITE(120469), t183410, uint32_t(2)); }); });
(void)({ const Value t183411 = K_81130; ({ const Value t183412[] = {Value(8.0), Value(function(w13440, "", 3, {end_81138, K_81130, wallc_81134}, 2))}; invoke(t183411, NM(964), SITE(120470), t183412, uint32_t(2)); }); });
(void)({ const Value t183413 = K_81130; ({ const Value t183414[] = {add(X_81131, Value(13.0)), Value(0.0)}; invoke(t183413, NM(53), SITE(120471), t183414, uint32_t(2)); }); });
{ double x_81156 = (num(X_81131) - 4.0);
for (; ({ double t183416 = x_81156; (t183416 < Jmin(num(add(X_81131, Value(30.0))), num(end_81138))); }); (void)(x_81156 = (x_81156 + 8.5))) {
{
double e_81157 = ({ double t183417 = (x_81156 + 8.5); Jmin(t183417, num(add(X_81131, Value(30.0)))); });
(void)({ const Value t183418 = K_81130; ({ const Value t183419[] = {Value(x_81156), Value(e_81157), Value(0.0), get(get(K_81130, NM(1745), SITE(120472)), NM(249), SITE(120473)), Value(17.0), ({ const Value t183420[] = {wallc_81134, Value(0.92)}; call(G.dim6_3304, undefined, t183420, uint32_t(2)); })}; invoke(t183418, NM(341), SITE(120474), t183419, uint32_t(6)); }); });
(void)({ const Value t183421 = K_81130; ({ const Value t183422[] = {Value(x_81156), Value(e_81157), Value(1.0), Value(1.5), Value(16.97), f13438(Value(x_81156), ZONES_81136)}; invoke(t183421, NM(341), SITE(120475), t183422, uint32_t(6)); }); });
}
} }
(void)({ const Value t183423 = K_81130; ({ const Value t183424[] = {Value((num(X_81131) - 4.0)), add(X_81131, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t183423, NM(341), SITE(120476), t183424, uint32_t(6)); }); });
(void)({ const Value t183425 = K_81130; ({ const Value t183426[] = {Value((num(X_81131) - 4.0)), add(X_81131, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t183425, NM(341), SITE(120477), t183426, uint32_t(6)); }); });
if (((Jmod(num(n3_81135), 2.0) == 0.0) && less(X_81131, end_81138, 0))) {
(void)({ const Value t183427 = K_81130; ({ const Value t183428[] = {TX(8756), add(X_81131, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f13438(X_81131, ZONES_81136), made(SHAPE(1958), {Value(0.2)})}; invoke(t183427, NM(1743), SITE(120478), t183428, uint32_t(7)); }); });
}
if (truthy(({ const double t183429 = Jmod(num(n3_81135), 2.0); !truthy(t183429) ? Value(t183429) : Value(less(X_81131, end_81138, 0)); }))) {
{
(void)({ const Value t183430 = K_81130; ({ const Value t183431[] = {add(X_81131, Value(6.0)), Value(16.0)}; invoke(t183430, NM(53), SITE(120479), t183431, uint32_t(2)); }); });
(void)({ const Value t183432 = K_81130; ({ const Value t183433[] = {add(X_81131, Value(5.0)), add(X_81131, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t183432, NM(82), SITE(120480), t183433, uint32_t(7)); }); });
(void)({ const Value t183434 = K_81130; ({ const Value t183435[] = {add(X_81131, Value(5.1)), add(X_81131, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t183434, NM(82), SITE(120481), t183435, uint32_t(7)); }); });
(void)({ const Value t183436 = K_81130; ({ const Value t183437[] = {add(X_81131, Value(5.1)), add(X_81131, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t183436, NM(341), SITE(120482), t183437, uint32_t(7)); }); });
(void)({ const Value t183438 = K_81130; ({ const Value t183439[] = {TX(8757), add(X_81131, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3305, NM(332), SITE(120483)), made(SHAPE(149), {Value(2.0)})}; invoke(t183438, NM(1743), SITE(120484), t183439, uint32_t(7)); }); });
(void)({ const Value t183440 = get(K_81130, NM(258), SITE(120485)); ({ const Value t183441[] = {made(SHAPE(611), {add(X_81131, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t183440, NM(2), SITE(120486), t183441, uint32_t(1)); }); });
}
}
double who4_81139 = (less(near13_81132, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t183442(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t183442.next();) { const Value t183443 = listOf(t183442.now()); Value d_81158 = element(t183443, 0.0); Value k_81159 = element(t183443, 1.0);
{ double x_81160 = (num(X_81131) - 3.0);
for (; ({ double t183445 = x_81160; less(Value(t183445), add(X_81131, Value(29.0)), 0); }); (void)(x_81160 = (x_81160 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_81160 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t183446 = x_81160; (t183446 > (num(end_81138) - 4.0)); }))) {
continue;
}
Value h4_81161 = ({ const Value t183447 = K_81130; invoke(t183447, NM(126), SITE(120487), nullptr, uint32_t(0)); }); Value h22_81162 = ({ const Value t183448 = K_81130; invoke(t183448, NM(126), SITE(120488), nullptr, uint32_t(0)); });
if (((less(d_81158, Value(2.0), 0) && (x_81160 > (-46.0))) && (x_81160 < 74.0))) {
continue;
}
if (less(h4_81161, Value((who4_81139 * (truthy(k_81159) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t183449 = K_81130; ({ const Value t183450[] = {Value(x_81160), d_81158, ({ const Value t183451[] = {({ Value t183452 = G.CARS2_3308; element(t183452, double(i32((num(h22_81162) * num(lengthOf(G.CARS2_3308, SITE(120489))))) | i32(0.0))); }), Value(0.9)}; call(G.dim6_3304, undefined, t183451, uint32_t(2)); }), Value(Jmod((num(h22_81162) * 7.0), 1.0))}; invoke(t183449, NM(532), SITE(120490), t183450, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t183453 = K_81130; ({ const Value t183454[] = {add(X_81131, Value(13.0)), Value(1.0)}; invoke(t183453, NM(53), SITE(120491), t183454, uint32_t(2)); }); });
if ((less(X_81131, Value((-45.0)), 1) && less(X_81131, Value(90.0), 0))) {
{
for (Walk t183455(((((num(X_81131) - 3.0) < 24.5) && less(add(X_81131, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_81131) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_81131) - 3.0), 24.5)), add(X_81131, Value(29.0))})}) : listed({listed({Value((num(X_81131) - 3.0)), Value(Jmin(num(add(X_81131, Value(29.0))), 90.0))})}))); t183455.next();) { const Value t183456 = listOf(t183455.now()); Value a2_81163 = element(t183456, 0.0); Value b_81164 = element(t183456, 1.0);
if (less(b_81164, add(a2_81163, Value(1.0)), 1)) {
{
(void)({ const double t183457 = (0.46 * num(near13_81132)); set(K_81130, NM(524), Value(t183457), SITE(120492)); t183457; });
(void)({ const Value t183458 = K_81130; ({ const Value t183459[] = {a2_81163, b_81164, Value(1.5), Value(0.8)}; invoke(t183458, NM(1688), SITE(120493), t183459, uint32_t(4)); }); });
(void)({ const double t183460 = (0.2 * num(near13_81132)); set(K_81130, NM(524), Value(t183460), SITE(120494)); t183460; });
(void)({ const Value t183461 = K_81130; ({ const Value t183462[] = {a2_81163, b_81164, Value(2.3), Value(1.1), Value(0.3)}; invoke(t183461, NM(1688), SITE(120495), t183462, uint32_t(5)); }); });
}
}
}
(void)({ const double t183463 = 1.0; set(K_81130, NM(524), Value(t183463), SITE(120496)); t183463; });
}
}
if ((less(s2_81133, Value(0.0), 0) && equal(n3_81135, Value(0.0)))) {
{
(void)({ const Value t183464 = K_81130; ({ const Value t183465[] = {add(X_81131, Value(2.0)), Value(1.2)}; invoke(t183464, NM(53), SITE(120497), t183465, uint32_t(2)); }); });
(void)({ const Value t183466 = K_81130; ({ const Value t183467[] = {add(X_81131, Value(1.6)), add(X_81131, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t183466, NM(82), SITE(120498), t183467, uint32_t(7)); }); });
(void)({ const Value t183468 = K_81130; ({ const Value t183469[] = {add(X_81131, Value(1.7)), add(X_81131, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t183468, NM(341), SITE(120499), t183469, uint32_t(6)); }); });
(void)({ const Value t183470 = K_81130; ({ const Value t183471[] = {add(X_81131, Value(1.7)), add(X_81131, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183470, NM(341), SITE(120500), t183471, uint32_t(6)); }); });
(void)({ const Value t183472 = K_81130; ({ const Value t183473[] = {add(X_81131, Value(2.3)), add(X_81131, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t183472, NM(341), SITE(120501), t183473, uint32_t(7)); }); });
(void)({ const Value t183474 = K_81130; ({ const Value t183475[] = {add(X_81131, Value(1.75)), add(X_81131, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t183474, NM(82), SITE(120502), t183475, uint32_t(7)); }); });
(void)({ const Value t183476 = K_81130; ({ const Value t183477[] = {add(X_81131, Value(1.77)), add(X_81131, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3305, NM(1698), SITE(120503))}; invoke(t183476, NM(341), SITE(120504), t183477, uint32_t(6)); }); });
(void)({ const Value t183478 = K_81130; ({ const Value t183479[] = {add(X_81131, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t183478, NM(532), SITE(120505), t183479, uint32_t(4)); }); });
(void)({ const Value t183480 = K_81130; ({ const Value t183481[] = {add(X_81131, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t183480, NM(532), SITE(120506), t183481, uint32_t(4)); }); });
}
}
if ((less(s2_81133, Value(0.0), 0) && equal(n3_81135, Value(1.0)))) {
{
(void)({ const Value t183482 = K_81130; ({ const Value t183483[] = {add(X_81131, Value(9.0)), Value(3.0)}; invoke(t183482, NM(53), SITE(120507), t183483, uint32_t(2)); }); });
(void)({ const Value t183484 = K_81130; ({ const Value t183485[] = {add(X_81131, Value(7.0)), add(X_81131, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183484, NM(82), SITE(120508), t183485, uint32_t(7)); }); });
(void)({ const Value t183486 = K_81130; ({ const Value t183487[] = {add(X_81131, Value(7.0)), add(X_81131, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t183486, NM(341), SITE(120509), t183487, uint32_t(6)); }); });
(void)({ const Value t183488 = K_81130; ({ const Value t183489[] = {add(X_81131, Value(7.1)), add(X_81131, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t183488, NM(341), SITE(120510), t183489, uint32_t(7)); }); });
for (Walk t183490(listed({Value(7.0), Value(8.8), Value(10.54)})); t183490.next();) { Value q2_81165 = t183490.now();
(void)({ const Value t183491 = K_81130; ({ const Value t183492[] = {add(X_81131, q2_81165), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183491, NM(460), SITE(120511), t183492, uint32_t(6)); }); });
}
(void)({ const Value t183493 = K_81130; ({ const Value t183494[] = {add(X_81131, Value(6.8)), add(X_81131, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t183493, NM(82), SITE(120512), t183494, uint32_t(7)); }); });
(void)({ const Value t183495 = K_81130; ({ const Value t183496[] = {add(X_81131, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t183495, NM(1658), SITE(120513), t183496, uint32_t(4)); }); });
(void)({ const Value t183497 = K_81130; ({ const Value t183498[] = {TX(3849), add(X_81131, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3305, NM(203), SITE(120514))}; invoke(t183497, NM(1743), SITE(120515), t183498, uint32_t(6)); }); });
(void)({ const Value t183499 = get(K_81130, NM(258), SITE(120516)); ({ const Value t183500[] = {made(SHAPE(611), {add(X_81131, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t183499, NM(2), SITE(120517), t183500, uint32_t(1)); }); });
}
}
if ((less(s2_81133, Value(0.0), 1) && equal(n3_81135, Value(1.0)))) {
{
(void)({ const Value t183501 = K_81130; ({ const Value t183502[] = {add(X_81131, Value(9.0)), Value(14.0)}; invoke(t183501, NM(53), SITE(120518), t183502, uint32_t(2)); }); });
(void)({ const Value t183503 = K_81130; ({ const Value t183504[] = {add(X_81131, Value(5.0)), add(X_81131, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_81130, NM(1745), SITE(120519)), NM(249), SITE(120520)), ({ const Value t183505[] = {wallc_81134, Value(1.04)}; call(G.dim6_3304, undefined, t183505, uint32_t(2)); })}; invoke(t183503, NM(82), SITE(120521), t183504, uint32_t(7)); }); });
(void)({ const Value t183506 = K_81130; ({ const Value t183507[] = {add(X_81131, Value(7.6)), add(X_81131, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t183506, NM(341), SITE(120522), t183507, uint32_t(6)); }); });
(void)({ const Value t183508 = K_81130; ({ const Value t183509[] = {add(X_81131, Value(8.0)), add(X_81131, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t183508, NM(341), SITE(120523), t183509, uint32_t(7)); }); });
(void)({ const Value t183510 = K_81130; ({ const Value t183511[] = {add(X_81131, Value(7.7)), add(X_81131, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3305, NM(1698), SITE(120524))}; invoke(t183510, NM(341), SITE(120525), t183511, uint32_t(6)); }); });
(void)({ const Value t183512 = K_81130; ({ const Value t183513[] = {add(X_81131, Value(9.9)), add(X_81131, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3305, NM(1698), SITE(120526))}; invoke(t183512, NM(341), SITE(120527), t183513, uint32_t(6)); }); });
(void)({ const Value t183514 = K_81130; ({ const Value t183515[] = {add(X_81131, Value(8.7)), add(X_81131, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t183514, NM(341), SITE(120528), t183515, uint32_t(7)); }); });
(void)({ const Value t183516 = K_81130; ({ const Value t183517[] = {TX(8756), add(X_81131, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(149), {Value(2.0)})}; invoke(t183516, NM(1743), SITE(120529), t183517, uint32_t(7)); }); });
(void)({ const Value t183518 = get(K_81130, NM(258), SITE(120530)); ({ const Value t183519[] = {made(SHAPE(611), {add(X_81131, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t183518, NM(2), SITE(120531), t183519, uint32_t(1)); }); });
}
}
if ((less(s2_81133, Value(0.0), 0) && equal(n3_81135, Value(2.0)))) {
(void)({ const Value t183520 = K_81130; ({ const Value t183521[] = {add(X_81131, Value(3.4)), Value(8.8)}; invoke(t183520, NM(3122), SITE(120532), t183521, uint32_t(2)); }); });
}
if (((less(s2_81133, Value(0.0), 1) && (Jmod(num(n3_81135), 3.0) == 2.0)) && less(X_81131, Value((num(end_81138) - 40.0)), 0))) {
{
(void)({ const Value t183522 = K_81130; ({ const Value t183523[] = {add(X_81131, Value(12.0)), Value(13.0)}; invoke(t183522, NM(53), SITE(120533), t183523, uint32_t(2)); }); });
(void)({ const Value t183524 = K_81130; ({ const Value t183525[] = {add(X_81131, Value(2.0)), add(X_81131, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t183526[] = {wallc_81134, Value(0.8)}; call(G.dim6_3304, undefined, t183526, uint32_t(2)); })}; invoke(t183524, NM(418), SITE(120534), t183525, uint32_t(7)); }); });
(void)({ const Value t183527 = K_81130; ({ const Value t183528[] = {listed({listed({add(X_81131, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_81131, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_81131, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_81131, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t183529[] = {wallc_81134, Value(0.84)}; call(G.dim6_3304, undefined, t183529, uint32_t(2)); })}; invoke(t183527, NM(644), SITE(120535), t183528, uint32_t(2)); }); });
{ double i_81166 = 0.0;
for (; (i_81166 < 6.0); (i_81166 = (i_81166 + 1.0))) {
(void)({ const Value t183531 = K_81130; ({ const Value t183532[] = {listed({listed({({ Value t183533 = add(X_81131, Value(3.0)); add(t183533, Value((i_81166 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183534 = add(X_81131, Value(4.7)); add(t183534, Value((i_81166 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183535 = add(X_81131, Value(4.7)); add(t183535, Value((i_81166 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t183536 = add(X_81131, Value(3.0)); add(t183536, Value((i_81166 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_81166) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t183531, NM(644), SITE(120536), t183532, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// constructor 105773
Value w13517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81524 = c[0]; Value w_81525 = c[1]; Value st4_81526 = c[2]; 
(void)({ const Value t184251 = gl_81524; set(self, NM(312), t184251, SITE(121053)); t184251; });
(void)({ const Value t184252 = w_81525; set(self, NM(4), t184252, SITE(121054)); t184252; });
(void)({ const Value t184253 = st4_81526; set(self, NM(121), t184253, SITE(121055)); t184253; });
(void)({ const Value t184254 = construct(global(NM(396), SITE(121056)), nullptr, uint32_t(0)); set(self, NM(2576), t184254, SITE(121057)); t184254; });
(void)({ const Value t184259 = ({ const Value t184257 = ({ const Value t184255 = global(NM(5), SITE(121058)); ({ const Value t184256[] = {TX(18)}; invoke(t184255, NM(39), SITE(121059), t184256, uint32_t(1)); }); }); ({ const Value t184258[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184257, NM(41), SITE(121060), t184258, uint32_t(2)); }); }); set(self, NM(128), t184259, SITE(121061)); t184259; });
(void)({ const Value t184264 = ({ const Value t184262 = ({ const Value t184260 = global(NM(5), SITE(121062)); ({ const Value t184261[] = {TX(18)}; invoke(t184260, NM(39), SITE(121063), t184261, uint32_t(1)); }); }); ({ const Value t184263[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184262, NM(41), SITE(121064), t184263, uint32_t(2)); }); }); set(self, NM(3101), t184264, SITE(121065)); t184264; });
(void)({ const Value t184265 = null; set(self, NM(3131), t184265, SITE(121066)); t184265; });
return self;
}
// hill 105825
Value w13529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81557 = c[0]; Value p_81558 = c[1]; Value z_81559 = c[2]; Value d_81560 = c[3]; Value h4_81561 = c[4]; 
Value t_81562 = get(M7_81557, NM(122), SITE(121135)); Value s2_81563 = get(p_81558, NM(77), SITE(121136));
if (!truthy(t_81562)) {
return Value(Jmax(num(h4_81561), num(add(get(p_81558, NM(200), SITE(121137)), Value(10.3)))));
}
double q2_81564 = Jmax(0.0, (({ double t184327 = (num(s2_81563) - num(get(t_81562, NM(77), SITE(121138)))); Jmin(t184327, (num(get(t_81562, NM(75), SITE(121139))) - num(s2_81563))); }) - 10.0)); Value n3_81565 = ({ const Value t184328[] = {get(get(self, NM(4), SITE(121140)), NM(106), SITE(121141)), Value(70.0), Value(({ double t184329 = (num(s2_81563) / 47.0); (t184329 + (num(d_81560) / 90.0)); }))}; call(G.noise_225, undefined, t184328, uint32_t(3)); }); double top2_81566 = Jmin(1.0, (({ Value t184330 = get(t_81562, NM(75), SITE(121142)); (num(t184330) - num(get(t_81562, NM(77), SITE(121143)))); }) / 900.0));
double up6_81567 = ({ double t184335 = ({ double t184333 = (10.3 + (((24.0 + (62.0 * top2_81566)) + (14.0 * num(n3_81565))) * (1.0 - std::exp(((-q2_81564) / 95.0))))); (t184333 + ({ double t184332 = Jmin(30.0, (num(d_81560) * 0.3)); (t184332 * num(({ const Value t184331[] = {Value(q2_81564), Value(0.0), Value(60.0)}; call(G.ease_223, undefined, t184331, uint32_t(3)); }))); })); }); (t184335 * (1.0 - num(({ const Value t184334[] = {d_81560, Value(40.0), Value(460.0)}; call(G.ease_223, undefined, t184334, uint32_t(3)); })))); });
if (less(d_81560, Value(14.0), 0)) {
(void)(up6_81567 = Jmax(up6_81567, 10.3));
}
for (Walk t184336(({ const Value t184338 = M7_81557; Value t184337 = get(t184338, NM(3134), SITE(121144)); if (!truthy(t184337)) { t184337 = get(t_81562, NM(76), SITE(121146)); set(t184338, NM(3134), t184337, SITE(121145)); } t184337; })); t184336.next();) { Value H6_81568 = t184336.now();
{
double k_81569 = ({ Value t184341 = ({ const Value t184339[] = {Value((num(s2_81563) - num(get(H6_81568, NM(95), SITE(121147))))), Value((-330.0)), Value((-20.0))}; call(G.ease_223, undefined, t184339, uint32_t(3)); }); (num(t184341) * num(({ const Value t184340[] = {Value((num(get(H6_81568, NM(96), SITE(121148))) - num(s2_81563))), Value((-330.0)), Value((-20.0))}; call(G.ease_223, undefined, t184340, uint32_t(3)); }))); });
if ((k_81569 > 0.0)) {
(void)(up6_81567 = ({ double t184351 = up6_81567; Jmax(t184351, ({ double t184350 = ({ double t184348 = (k_81569 * ({ double t184342 = ((num(get(H6_81568, NM(428), SITE(121149))) * 1.17) + 22.0); (t184342 + (16.0 * num(n3_81565))); })); (t184348 * ({ double t184347 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t184343[] = {get(get(self, NM(4), SITE(121150)), NM(106), SITE(121151)), Value(77.0), Value(({ double t184344 = (num(d_81560) / 210.0); (t184344 + (num(s2_81563) / 330.0)); }))}; call(G.noise_225, undefined, t184343, uint32_t(3)); }))))); (t184347 + (0.1 * num(add(Value(1.0), ({ const Value t184345[] = {get(get(self, NM(4), SITE(121152)), NM(106), SITE(121153)), Value(78.0), Value(({ double t184346 = (num(d_81560) / 74.0); (t184346 - (num(s2_81563) / 90.0)); }))}; call(G.noise_225, undefined, t184345, uint32_t(3)); }))))); })); }); (t184350 * (1.0 - num(({ const Value t184349[] = {z_81559, add(get(H6_81568, NM(127), SITE(121154)), Value(60.0)), add(get(H6_81568, NM(127), SITE(121155)), Value(1200.0))}; call(G.ease_223, undefined, t184349, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t184356 = ({ Value t184352 = get(p_81558, NM(200), SITE(121156)); add(t184352, Value(up6_81567)); }); Jmax(Jmax(num(h4_81561), num(t184356)), num(({ Value t184355 = get(p_81558, NM(200), SITE(121157)); add(t184355, ({ const Value t184353 = self; ({ const Value t184354[] = {M7_81557, s2_81563, z_81559}; invoke(t184353, NM(479), SITE(121158), t184354, uint32_t(3)); }); })); }))); }));
}
// L3 105854
Value w13534(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_81587 = c.fn->held_()[0]; const Value h4_81584 = c.fn->held_()[1]; const Value s2_81588 = c.fn->held_()[2]; const Value f3_81585 = c.fn->held_()[3];  Value l_81593 = c[0]; 
double side7_81594 = (less(l_81593, Value(0.0), 0) ? (-1.0) : 1.0); Value Q2_81595 = ({ const Value t184377[] = {w_81587, h4_81584, Value(side7_81594)}; call(G.place32_2779, undefined, t184377, uint32_t(3)); });
return ({ const Value t184378 = Q2_81595; ({ const Value t184379[] = {((side7_81594 < 0.0) ? s2_81588 : Value((num(({ Value t184380 = get(h4_81584, NM(95), SITE(121173)); add(t184380, get(h4_81584, NM(96), SITE(121174))); })) - num(s2_81588)))), Value(Jmax(30.0, num(({ const Value t184381 = self; ({ const Value t184382[] = {Value(side7_81594), f3_81585, l_81593}; invoke(t184381, NM(3135), SITE(121175), t184382, uint32_t(3)); }); }))))}; invoke(t184378, NM(249), SITE(121176), t184379, uint32_t(2)); }); });
}
// pipe6 106005
Value f13580(double u_81773, double r_81774, Value q2_81775, Value l_81732, Value F6_81723, Value L3_81722, Value fine_81727, Value pt_81724, Value A3_81734) { Globals& G = *now_; 
{ double i_81776 = 0.0;
for (; ({ double t184658 = (i_81776 + 1.0); less(Value(t184658), lengthOf(l_81732, SITE(121361)), 0); }); (i_81776 = (i_81776 + 1.0))) {
{
Value f3_81777 = ({ const Value t184659[] = {element(l_81732, i_81776)}; call(F6_81723, undefined, t184659, uint32_t(1)); }); Value g_81778 = ({ const Value t184660[] = {element(l_81732, (i_81776 + 1.0))}; call(F6_81723, undefined, t184660, uint32_t(1)); }); double e_81779 = ((u_81773 < 0.5) ? (r_81774 / 11.0) : ((-r_81774) / 11.0));
for (Walk t184661(listed({listed({Value((u_81773 - e_81779)), Value(0.08), Value((u_81773 - e_81779)), Value((0.08 + r_81774)), Value(0.7)}), listed({Value((u_81773 - e_81779)), Value((0.08 + r_81774)), Value((u_81773 + e_81779)), Value((0.08 + r_81774)), Value(1.0)}), listed({Value((u_81773 + e_81779)), Value((0.08 + r_81774)), Value((u_81773 + e_81779)), Value(0.08), Value(0.55)})})); t184661.next();) { const Value t184662 = listOf(t184661.now()); Value u0_81780 = element(t184662, 0.0); Value d0_81781 = element(t184662, 1.0); Value u1_81782 = element(t184662, 2.0); Value d1_81783 = element(t184662, 3.0); Value h4_81784 = element(t184662, 4.0);
{
Value x_81785 = ({ const Value t184663[] = {f13561(f3_81777, q2_81775, fine_81727), h4_81784}; call(G.dim7_3381, undefined, t184663, uint32_t(2)); }); Value y_81786 = ({ const Value t184664[] = {f13561(g_81778, q2_81775, fine_81727), h4_81784}; call(G.dim7_3381, undefined, t184664, uint32_t(2)); }); Value A4_81787 = f13562(f3_81777, u0_81780, d0_81781, pt_81724, A3_81734); Value B12_81788 = f13562(g_81778, u0_81780, d0_81781, pt_81724, A3_81734); Value C5_81789 = f13562(g_81778, u1_81782, d1_81783, pt_81724, A3_81734); Value D9_81790 = f13562(f3_81777, u1_81782, d1_81783, pt_81724, A3_81734);
(void)({ const Value t184665 = L3_81722; ({ const Value t184666[] = {A4_81787, x_81785, Value(18.0)}; invoke(t184665, NM(448), SITE(121362), t184666, uint32_t(3)); }); });
(void)({ const Value t184667 = L3_81722; ({ const Value t184668[] = {B12_81788, y_81786, Value(18.0)}; invoke(t184667, NM(448), SITE(121363), t184668, uint32_t(3)); }); });
(void)({ const Value t184669 = L3_81722; ({ const Value t184670[] = {C5_81789, y_81786, Value(18.0)}; invoke(t184669, NM(448), SITE(121364), t184670, uint32_t(3)); }); });
(void)({ const Value t184671 = L3_81722; ({ const Value t184672[] = {A4_81787, x_81785, Value(18.0)}; invoke(t184671, NM(448), SITE(121365), t184672, uint32_t(3)); }); });
(void)({ const Value t184673 = L3_81722; ({ const Value t184674[] = {C5_81789, y_81786, Value(18.0)}; invoke(t184673, NM(448), SITE(121366), t184674, uint32_t(3)); }); });
(void)({ const Value t184675 = L3_81722; ({ const Value t184676[] = {D9_81790, x_81785, Value(18.0)}; invoke(t184675, NM(448), SITE(121367), t184676, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// avenue 106473
Value w13702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 106484
Value w13708(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82471 = c[0]; 
return add(({ const Value t185600[] = {f3_82471}; call(o_82468, undefined, t185600, uint32_t(1)); }), Value(0.8));
}
// P14 106506
Value f13718(Value e_82516, double r_82517, double u_82518, Value pt_82504, Value f3_82512, Value o_82513) { 
Value p_82519 = ({ const Value t185658[] = {f3_82512, add(o_82513, Value(((std::sin(num(e_82516)) * r_82517) * 0.5))), Value(u_82518)}; call(pt_82504, undefined, t185658, uint32_t(3)); }); double d_82520 = (std::cos(num(e_82516)) * r_82517);
return listed({({ Value t185659 = element(p_82519, 0.0); add(t185659, Value((num(get(f3_82512, NM(115), SITE(121895))) * d_82520))); }), element(p_82519, 1.0), Value(({ Value t185660 = element(p_82519, 2.0); (num(t185660) - (num(get(f3_82512, NM(128), SITE(121896))) * d_82520)); }))});
}
// function 108050
Value w13832(const Call& c) { (void)c;     Value s2_83072 = c[0]; 
return Value(!f13831(s2_83072));
}
// quad 110387
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83373 = c[0]; Value b_83374 = c[1]; Value c2_83375 = c[2]; Value d_83376 = c[3]; Value col_83377 = c[4]; Value t187276 = c[5]; if (t187276.undef()) t187276 = Value(3.0); Value k_83378 = t187276; Value t187277 = c[6]; if (t187277.undef()) t187277 = G.Z22_3586; Value wa_83379 = t187277; Value t187278 = c[7]; if (t187278.undef()) t187278 = G.Z22_3586; Value wb_83380 = t187278; Value t187279 = c[8]; if (t187279.undef()) t187279 = G.Z22_3586; Value wc2_83381 = t187279; Value t187280 = c[9]; if (t187280.undef()) t187280 = G.Z22_3586; Value wd_83382 = t187280; Value t187281 = c[10]; if (t187281.undef()) t187281 = col_83377; Value c22_83383 = t187281; 
(void)({ const Value t187282 = self; ({ Arr* t187283 = array(4); t187283->push(a2_83373); t187283->push(col_83377); t187283->push(k_83378); spread(t187283, wa_83379); const Value t187283r = invoke(t187282, NM(448), SITE(123203), t187283->a, uint32_t(t187283->n)); keep(t187283); t187283r; }); });
(void)({ const Value t187284 = self; ({ Arr* t187285 = array(4); t187285->push(b_83374); t187285->push(col_83377); t187285->push(k_83378); spread(t187285, wb_83380); const Value t187285r = invoke(t187284, NM(448), SITE(123204), t187285->a, uint32_t(t187285->n)); keep(t187285); t187285r; }); });
(void)({ const Value t187286 = self; ({ Arr* t187287 = array(4); t187287->push(c2_83375); t187287->push(c22_83383); t187287->push(k_83378); spread(t187287, wc2_83381); const Value t187287r = invoke(t187286, NM(448), SITE(123205), t187287->a, uint32_t(t187287->n)); keep(t187287); t187287r; }); });
(void)({ const Value t187288 = self; ({ Arr* t187289 = array(4); t187289->push(a2_83373); t187289->push(col_83377); t187289->push(k_83378); spread(t187289, wa_83379); const Value t187289r = invoke(t187288, NM(448), SITE(123206), t187289->a, uint32_t(t187289->n)); keep(t187289); t187289r; }); });
(void)({ const Value t187290 = self; ({ Arr* t187291 = array(4); t187291->push(c2_83375); t187291->push(c22_83383); t187291->push(k_83378); spread(t187291, wc2_83381); const Value t187291r = invoke(t187290, NM(448), SITE(123207), t187291->a, uint32_t(t187291->n)); keep(t187291); t187291r; }); });
(void)({ const Value t187292 = self; ({ Arr* t187293 = array(4); t187293->push(d_83376); t187293->push(c22_83383); t187293->push(k_83378); spread(t187293, wd_83382); const Value t187293r = invoke(t187292, NM(448), SITE(123208), t187293->a, uint32_t(t187293->n)); keep(t187293); t187293r; }); });
return undefined;
}
// both 110653
Value w13972(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_83561 = c.fn->held_()[0]; const Value t_83563 = c.fn->held_()[1]; const Value b_83562 = c.fn->held_()[2];  Value k_83572 = c[0]; 
Value p_83573 = ({ const Value t187723 = self; ({ const Value t187724[] = {element(element(get(get(self, NM(78), SITE(123596)), NM(372), SITE(123597)), a2_83561), k_83572)}; invoke(t187723, NM(939), SITE(123598), t187724, uint32_t(1)); }); }); Value q2_83574 = ((less(t_83563, Value(0.002), 1) && !equal(a2_83561, b_83562)) ? ({ const Value t187725 = self; ({ const Value t187726[] = {element(element(get(get(self, NM(78), SITE(123599)), NM(372), SITE(123600)), b_83562), k_83572)}; invoke(t187725, NM(939), SITE(123601), t187726, uint32_t(1)); }); }) : p_83573);
return (truthy(({ const Value t187729 = p_83573; !truthy(t187729) ? t187729 : q2_83574; })) ? ({ const Value t187727[] = {p_83573, q2_83574, t_83563}; call(G.mixc10_3572, undefined, t187727, uint32_t(3)); }) : ({ const Value t187728 = p_83573; truthy(t187728) ? t187728 : q2_83574; }));
}
// function 110703
Value w13987(const Call& c) { (void)c;   const Value s2_83663 = c.fn->held_()[0];  Value i_83664 = c[0]; 
return Value((less(s2_83663, get(i_83664, NM(77), SITE(124020)), 1) && less(s2_83663, get(i_83664, NM(75), SITE(124021)), 0)));
}
// rills 111011
Value w14057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83909 = c[0]; Value at14_83910 = c[1]; Value P14_83911 = c[2]; Value S03_83912 = c[3]; Value len2_83913 = c[4]; 
Value W8_83914 = get(get(self, NM(78), SITE(124325)), NM(334), SITE(124326));
for (Walk t188414(({ const Value t188415 = W8_83914; ({ const Value t188416[] = {S03_83912, add(S03_83912, len2_83913)}; invoke(t188415, NM(74), SITE(124327), t188416, uint32_t(2)); }); })); t188414.next();) { Value b_83915 = t188414.now();
{
if ((!truthy(get(get(b_83915, NM(135), SITE(124328)), NM(336), SITE(124329))) || less(get(b_83915, NM(171), SITE(124330)), Value(1.0), 0))) {
continue;
}
Value was_83916 = null;
{ double i_83917 = 0.0;
for (; ({ double t188418 = i_83917; less(Value(t188418), lengthOf(P14_83911, SITE(124331)), 2); }); (i_83917 = (i_83917 + 1.0))) {
{
Value p_83918 = element(P14_83911, i_83917); Value S37_83919 = ({ const Value t188421 = p_83918; !truthy(t188421) ? t188421 : ({ const Value t188419 = W8_83914; ({ const Value t188420[] = {b_83915, get(p_83918, NM(77), SITE(124332))}; invoke(t188419, NM(347), SITE(124333), t188420, uint32_t(2)); }); }); });
Value now4_83920 = null;
if (truthy(({ const Value t188425 = ({ const Value t188424 = ({ const Value t188422 = S37_83919; !truthy(t188422) ? t188422 : Value(less(element(S37_83919, 0.0), Value(45.0), 1)); }); !truthy(t188424) ? t188424 : Value((({ Value t188423 = element(S37_83919, 1.0); (num(t188423) - num(element(S37_83919, 0.0))); }) < 110.0)); }); !truthy(t188425) ? t188425 : Value(less(element(S37_83919, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_83920 = ({ const Value t188426 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t188427[] = {Value(function(w14058, "", 1, {S37_83919, p_83918, at14_83910, b_83915, S03_83912, self}, 2))}; invoke(t188426, NM(16), SITE(124334), t188427, uint32_t(1)); }); }));
if (truthy(({ const Value t188428 = now4_83920; ({ const Value t188429[] = {Value(function(w14059, "", 1, {b_83915}, 2))}; invoke(t188428, NM(55), SITE(124335), t188429, uint32_t(1)); }); }))) {
(void)(now4_83920 = null);
}
}
}
if (truthy(({ const Value t188430 = was_83916; !truthy(t188430) ? t188430 : now4_83920; }))) {
{ double e_83925 = 0.0;
for (; (e_83925 < 2.0); (e_83925 = (e_83925 + 1.0))) {
{
const Value t188436 = listOf(listed({({ Value t188432 = was_83916; element(t188432, (e_83925 + 1.0)); }), ({ Value t188433 = was_83916; element(t188433, e_83925); }), ({ Value t188434 = now4_83920; element(t188434, e_83925); }), ({ Value t188435 = now4_83920; element(t188435, (e_83925 + 1.0)); })})); Value q2_83926 = element(t188436, 0.0); Value r_83927 = element(t188436, 1.0); Value t_83928 = element(t188436, 2.0); Value v_83929 = element(t188436, 3.0);
(void)({ const Value t188437 = L3_83909; ({ const Value t188438[] = {get(q2_83926, NM(221), SITE(124336)), get(r_83927, NM(221), SITE(124337)), get(t_83928, NM(221), SITE(124338)), get(v_83929, NM(221), SITE(124339)), ({ const Value t188439 = self; ({ const Value t188440[] = {get(p_83918, NM(77), SITE(124340))}; invoke(t188439, NM(3182), SITE(124341), t188440, uint32_t(1)); }); }), Value(1.0), listed({get(q2_83926, NM(77), SITE(124342)), Value((-num(get(q2_83926, NM(108), SITE(124343)))))}), listed({get(r_83927, NM(77), SITE(124344)), Value((-num(get(r_83927, NM(108), SITE(124345)))))}), listed({get(t_83928, NM(77), SITE(124346)), Value((-num(get(t_83928, NM(108), SITE(124347)))))}), listed({get(v_83929, NM(77), SITE(124348)), Value((-num(get(v_83929, NM(108), SITE(124349)))))})}; invoke(t188437, NM(1625), SITE(124350), t188438, uint32_t(10)); }); });
}
} }
}
(void)(was_83916 = now4_83920);
}
} }
}
}
return undefined;
}
// function 111024
Value w14059(const Call& c) { (void)c;   const Value b_83915 = c.fn->held_()[0];  Value q2_83924 = c[0]; 
return Value(({ Value t188447 = get(q2_83924, NM(236), SITE(124355)); less(t188447, add(get(b_83915, NM(171), SITE(124356)), Value(3.5)), 1); }));
}
// function 111444
Value w14141(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84451 = c.fn->held_()[0]; const Value W8_84446 = c.fn->held_()[1];  Value e_84452 = c[0]; 
return Value(({ double t189422 = std::fabs((num(get(e_84452, NM(77), SITE(125149))) - num(m3_84451))); less(Value(t189422), ({ Value t189421 = get(G.STOP_672, NM(100), SITE(125150)); add(t189421, Value((num(W8_84446) / 2.0))); }), 0); }));
}
// pt 111964
Value f14206(Value p_84948, Value y_84949, Value out10_84925, Value i_84924, Value off3_84931) { 
return listed({({ Value t190460 = get(p_84948, NM(7), SITE(126390)); add(t190460, Value(({ Value t190459 = get(p_84948, NM(128), SITE(126391)); (num(t190459) * num(f14204(p_84948, i_84924, off3_84931))); }))); }), add(Value(({ Value t190461 = get(p_84948, NM(200), SITE(126392)); (num(t190461) - num(get(out10_84925, NM(8), SITE(126393)))); })), y_84949), ({ Value t190463 = get(p_84948, NM(108), SITE(126394)); add(t190463, Value(({ Value t190462 = get(p_84948, NM(115), SITE(126395)); (num(t190462) * num(f14204(p_84948, i_84924, off3_84931))); }))); })});
}
// function 112619
Value w14277(const Call& c) { (void)c;     Value n3_85294 = c[0]; 
return Value((num(n3_85294) * 0.86));
}
// function 115475
Value w14429(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85740 = c.fn->held_()[0];   
return ({ const Value t193178 = P14_85740; ({ const Value t193179[] = {({ const Value t193180[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3625, undefined, t193180, uint32_t(4)); }), TX(1424), Value(0.5)}; invoke(t193178, NM(181), SITE(127904), t193179, uint32_t(3)); }); });
}
// function 115813
Value w14461(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85806 = c.fn->held_()[0];   
(void)({ const Value t193652 = P14_85806; ({ const Value t193653[] = {({ const Value t193654[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193654, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193652, NM(181), SITE(128040), t193653, uint32_t(2)); }); });
(void)({ const Value t193655 = P14_85806; ({ const Value t193656[] = {({ const Value t193657[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193657, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193655, NM(236), SITE(128041), t193656, uint32_t(4)); }); });
return undefined;
}
// function 115819
Value w14462(const Call& c) { (void)c;   const Value P14_85806 = c.fn->held_()[0];   
for (Walk t193658(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t193658.next();) { Value x_85809 = t193658.now();
(void)f4552(P14_85806, x_85809, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// function 115951
Value w14472(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85821 = c.fn->held_()[0];   
(void)({ const Value t193796[] = {P14_85821, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3636, undefined, t193796, uint32_t(5)); });
(void)f4552(P14_85821, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 116320
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85894 = c[0]; 
(void)f4596(P14_85894, 0.0);
(void)({ const Value t194105[] = {P14_85894, Value(100.0), Value(125.0)}; call(G.deck3_3709, undefined, t194105, uint32_t(3)); });
(void)({ const Value t194106 = P14_85894; ({ const Value t194107[] = {({ const Value t194108[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194108, uint32_t(4)); }), TX(2510)}; invoke(t194106, NM(96), SITE(128164), t194107, uint32_t(2)); }); });
return undefined;
}
// nose 116637
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85932 = c[0]; 
(void)f4599(P14_85932, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194323[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194323, uint32_t(5)); }), Value(1.0)}));
for (Walk t194324(listed({Value(84.0)})); t194324.next();) { Value x_85934 = t194324.now();
{
(void)({ const Value t194325 = P14_85932; ({ const Value t194326[] = {glue({TX(1643), x_85934, TX(8990), Value((num(x_85934) - 6.0)), TX(8991)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t194325, NM(1804), SITE(128232), t194326, uint32_t(4)); }); });
(void)({ const Value t194327 = P14_85932; ({ const Value t194328[] = {({ const Value t194329[] = {Value((num(x_85934) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3626, undefined, t194329, uint32_t(3)); }), TX(2510)}; invoke(t194327, NM(96), SITE(128233), t194328, uint32_t(2)); }); });
(void)({ const Value t194330 = P14_85932; ({ const Value t194331[] = {TX(180), ({ const Value t194332[] = {Value((num(x_85934) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3626, undefined, t194332, uint32_t(3)); })}; invoke(t194330, NM(257), SITE(128234), t194331, uint32_t(2)); }); });
(void)({ const Value t194333 = P14_85932; ({ const Value t194334[] = {TX(1857), ({ const Value t194335[] = {add(x_85934, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3626, undefined, t194335, uint32_t(3)); })}; invoke(t194333, NM(257), SITE(128235), t194334, uint32_t(2)); }); });
}
}
Value b_85933 = ({ const Value t194336[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3624, undefined, t194336, uint32_t(6)); });
(void)({ const Value t194337 = P14_85932; ({ const Value t194338[] = {b_85933, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t194337, NM(181), SITE(128236), t194338, uint32_t(2)); }); });
(void)({ const Value t194339 = P14_85932; ({ const Value t194340[] = {b_85933, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.35), TX(1424), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.22)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194339, NM(236), SITE(128237), t194340, uint32_t(4)); }); });
(void)({ const Value t194341 = P14_85932; ({ const Value t194342[] = {b_85933, Value(0.9), TX(1424), Value(0.6)}; invoke(t194341, NM(183), SITE(128238), t194342, uint32_t(4)); }); });
(void)({ const Value t194343 = P14_85932; ({ const Value t194344[] = {({ const Value t194345[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3625, undefined, t194345, uint32_t(5)); }), TX(2531)}; invoke(t194343, NM(181), SITE(128239), t194344, uint32_t(2)); }); });
{ double x_85935 = (-120.0);
for (; (x_85935 < 140.0); (void)(x_85935 = (x_85935 + 44.0))) {
(void)({ const Value t194347 = P14_85932; ({ const Value t194348[] = {glue({TX(1643), Value(x_85935), TX(8992), Value((x_85935 - 2.0)), TX(1), ({ const Value t194349[] = {Value((100.0 + (x_85935 * 0.05)))}; call(G.N4_3622, undefined, t194349, uint32_t(1)); })}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194347, NM(183), SITE(128240), t194348, uint32_t(4)); }); });
} }
for (Walk t194350(listed({Value((-144.0)), Value(144.0)})); t194350.next();) { Value x_85936 = t194350.now();
{
(void)({ const Value t194351 = P14_85932; ({ const Value t194352[] = {({ const Value t194353[] = {Value((num(x_85936) - 3.0)), Value(92.0), add(x_85936, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3625, undefined, t194353, uint32_t(5)); }), TX(1575)}; invoke(t194351, NM(181), SITE(128241), t194352, uint32_t(2)); }); });
{ double y_85937 = 96.0;
for (; (y_85937 < 150.0); (void)(y_85937 = (y_85937 + 18.0))) {
(void)({ const Value t194355 = P14_85932; ({ const Value t194356[] = {({ const Value t194357[] = {Value((num(x_85936) - 3.0)), Value(y_85937), add(x_85936, Value(3.0)), Value((y_85937 + 9.0))}; call(G.bx_3625, undefined, t194357, uint32_t(4)); }), TX(45)}; invoke(t194355, NM(181), SITE(128242), t194356, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 117529
Value w14588(const Call& c) { (void)c;   const Value draw4_86110 = c.fn->held_()[0];  Value P14_86111 = c[0]; 
Value o_86112 = get(P14_86111, NM(112), SITE(128546));
(void)({ const Value t195312 = ({ Obj* t195311 = object(2); copyInto(t195311, o_86112); t195311->put(NM(540), Value(true)); Value{t195311}; }); set(P14_86111, NM(112), t195312, SITE(128547)); t195312; });
(void)({ const Value t195313[] = {P14_86111}; call(draw4_86110, undefined, t195313, uint32_t(1)); });
(void)({ const Value t195314 = o_86112; set(P14_86111, NM(112), t195314, SITE(128548)); t195314; });
return undefined;
}
// first 118802
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86367 = c[0]; 
for (Walk t196867(listed({Value((-60.0)), Value(60.0)})); t196867.next();) { Value x_86368 = t196867.now();
(void)({ const Value t196868[] = {P14_86367, x_86368, Value(327.0)}; call(G.beacon2_3746, undefined, t196868, uint32_t(3)); });
}
return undefined;
}
// function 121100
Value w14780(const Call& c) { (void)c;     const Value t201458 = listOf(c[0]); Value x_86969 = element(t201458, 0.0); Value y_86970 = element(t201458, 1.0); Value c2_86971 = element(t201458, 2.0); 
return listed({Value((-num(x_86969))), y_86970, c2_86971});
}
// front 121947
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87247 = c[0]; 
(void)({ const Value t203207 = P14_87247; ({ const Value t203208[] = {({ const Value t203209[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3784, undefined, t203209, uint32_t(4)); }), TX(1424)}; invoke(t203207, NM(181), SITE(131227), t203208, uint32_t(2)); }); });
(void)({ const Value t203210 = P14_87247; ({ const Value t203211[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t203210, NM(539), SITE(131228), t203211, uint32_t(3)); }); });
(void)({ const Value t203212[] = {P14_87247, ({ const Value t203213[] = {G.E57f_3815}; call(G.half2_3779, undefined, t203213, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3786, undefined, t203212, uint32_t(6)); });
(void)({ const Value t203214[] = {P14_87247, ({ const Value t203215[] = {TX(10364)}; call(G.half2_3779, undefined, t203215, uint32_t(1)); }), ({ const Value t203216[] = {TX(10365)}; call(G.half2_3779, undefined, t203216, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3788, undefined, t203214, uint32_t(5)); });
(void)({ const Value t203217 = P14_87247; ({ const Value t203218[] = {({ const Value t203219[] = {TX(10366)}; call(G.shut_3781, undefined, t203219, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203217, NM(96), SITE(131229), t203218, uint32_t(3)); }); });
(void)({ const Value t203220 = P14_87247; ({ const Value t203221[] = {({ const Value t203222[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3784, undefined, t203222, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203220, NM(181), SITE(131230), t203221, uint32_t(3)); }); });
(void)({ const Value t203223 = P14_87247; ({ const Value t203224[] = {({ const Value t203225[] = {TX(10367)}; call(G.run4_3782, undefined, t203225, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203223, NM(183), SITE(131231), t203224, uint32_t(4)); }); });
(void)({ const Value t203226 = P14_87247; ({ const Value t203227[] = {({ const Value t203228[] = {TX(10368)}; call(G.run4_3782, undefined, t203228, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203226, NM(183), SITE(131232), t203227, uint32_t(4)); }); });
Value b_87248 = ({ const Value t203229[] = {TX(10369)}; call(G.half2_3779, undefined, t203229, uint32_t(1)); });
(void)({ const Value t203230 = P14_87247; ({ const Value t203231[] = {b_87248, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203230, NM(236), SITE(131233), t203231, uint32_t(4)); }); });
(void)({ const Value t203232 = P14_87247; ({ const Value t203233[] = {({ const Value t203234[] = {TX(10370)}; call(G.run4_3782, undefined, t203234, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203232, NM(1804), SITE(131234), t203233, uint32_t(4)); }); });
(void)({ const Value t203235 = P14_87247; ({ const Value t203236[] = {({ const Value t203237[] = {TX(10371)}; call(G.run4_3782, undefined, t203237, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203235, NM(1804), SITE(131235), t203236, uint32_t(4)); }); });
(void)({ const Value t203238 = P14_87247; ({ const Value t203239[] = {({ const Value t203240[] = {TX(10372)}; call(G.shut_3781, undefined, t203240, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t203238, NM(1805), SITE(131236), t203239, uint32_t(4)); }); });
(void)({ const Value t203241 = P14_87247; ({ const Value t203242[] = {({ const Value t203243[] = {TX(10373)}; call(G.half2_3779, undefined, t203243, uint32_t(1)); }), TX(1424)}; invoke(t203241, NM(181), SITE(131237), t203242, uint32_t(2)); }); });
for (Walk t203244(listed({Value(57.6), Value(61.6)})); t203244.next();) { Value y_87250 = t203244.now();
(void)({ const Value t203245 = P14_87247; ({ const Value t203246[] = {({ const Value t203247[] = {glue({TX(9426), y_87250, TX(10374), y_87250, TX(10374), add(y_87250, Value(2.6)), TX(9427), add(y_87250, Value(2.6)), TX(1396)})}; call(G.half2_3779, undefined, t203247, uint32_t(1)); }), y_87250, add(y_87250, Value(2.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t203245, NM(236), SITE(131238), t203246, uint32_t(4)); }); });
}
(void)({ const Value t203248 = P14_87247; ({ const Value t203249[] = {({ const Value t203250[] = {TX(10375)}; call(G.half2_3779, undefined, t203250, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t203248, NM(236), SITE(131239), t203249, uint32_t(4)); }); });
Value L3_87249 = TX(10376);
(void)({ const Value t203251 = P14_87247; ({ const Value t203252[] = {({ const Value t203253[] = {TX(10377)}; call(G.shut_3781, undefined, t203253, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t203251, NM(96), SITE(131240), t203252, uint32_t(3)); }); });
(void)({ const Value t203254 = P14_87247; ({ const Value t203255[] = {TX(180), ({ const Value t203256[] = {L3_87249}; call(G.shut_3781, undefined, t203256, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t203254, NM(257), SITE(131241), t203255, uint32_t(3)); }); });
(void)({ const Value t203257 = P14_87247; ({ const Value t203258[] = {({ const Value t203259[] = {L3_87249}; call(G.shut_3781, undefined, t203259, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t203257, NM(1805), SITE(131242), t203258, uint32_t(4)); }); });
(void)({ const Value t203260 = P14_87247; ({ const Value t203261[] = {({ const Value t203262[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3783, undefined, t203262, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.45)}; invoke(t203260, NM(1804), SITE(131243), t203261, uint32_t(4)); }); });
(void)({ const Value t203263 = P14_87247; ({ const Value t203264[] = {({ const Value t203265[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3783, undefined, t203265, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t203263, NM(96), SITE(131244), t203264, uint32_t(3)); }); });
(void)({ const Value t203266 = P14_87247; ({ const Value t203267[] = {({ const Value t203268[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3783, undefined, t203268, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.35)}; invoke(t203266, NM(1804), SITE(131245), t203267, uint32_t(4)); }); });
for (Walk t203269(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t203269.next();) { Value x_87251 = t203269.now();
(void)({ const Value t203270 = P14_87247; ({ const Value t203271[] = {glue({TX(1643), x_87251, TX(10378)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203270, NM(1804), SITE(131246), t203271, uint32_t(4)); }); });
}
(void)({ const Value t203272 = P14_87247; ({ const Value t203273[] = {({ const Value t203274[] = {TX(10379)}; call(G.shut_3781, undefined, t203274, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203272, NM(96), SITE(131247), t203273, uint32_t(2)); }); });
(void)({ const Value t203275 = P14_87247; ({ const Value t203276[] = {({ const Value t203277[] = {TX(10380)}; call(G.half2_3779, undefined, t203277, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t203275, NM(236), SITE(131248), t203276, uint32_t(4)); }); });
(void)({ const Value t203278 = P14_87247; ({ const Value t203279[] = {({ const Value t203280[] = {TX(10381)}; call(G.arch2_3780, undefined, t203280, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203278, NM(183), SITE(131249), t203279, uint32_t(4)); }); });
(void)({ const Value t203281 = P14_87247; ({ const Value t203282[] = {({ const Value t203283[] = {TX(10382)}; call(G.arch2_3780, undefined, t203283, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t203281, NM(183), SITE(131250), t203282, uint32_t(4)); }); });
(void)({ const Value t203284 = P14_87247; ({ const Value t203285[] = {({ const Value t203286[] = {TX(10383)}; call(G.shut_3781, undefined, t203286, uint32_t(1)); }), TX(1424)}; invoke(t203284, NM(96), SITE(131251), t203285, uint32_t(2)); }); });
(void)({ const Value t203287 = P14_87247; ({ const Value t203288[] = {TX(1857), ({ const Value t203289[] = {TX(10384)}; call(G.shut_3781, undefined, t203289, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t203287, NM(257), SITE(131252), t203288, uint32_t(3)); }); });
(void)({ const Value t203290 = P14_87247; ({ const Value t203291[] = {({ const Value t203292[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3783, undefined, t203292, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t203290, NM(1804), SITE(131253), t203291, uint32_t(4)); }); });
(void)({ const Value t203293 = P14_87247; ({ const Value t203294[] = {({ const Value t203295[] = {TX(10385)}; call(G.half2_3779, undefined, t203295, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203293, NM(236), SITE(131254), t203294, uint32_t(4)); }); });
(void)({ const Value t203296 = P14_87247; ({ const Value t203297[] = {({ const Value t203298[] = {TX(10386)}; call(G.shut_3781, undefined, t203298, uint32_t(1)); }), TX(1416)}; invoke(t203296, NM(96), SITE(131255), t203297, uint32_t(2)); }); });
for (Walk t203299(listed({Value(27.0), Value(30.0)})); t203299.next();) { Value y_87252 = t203299.now();
(void)({ const Value t203300 = P14_87247; ({ const Value t203301[] = {glue({TX(10387), y_87252, TX(10388)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t203300, NM(183), SITE(131256), t203301, uint32_t(4)); }); });
}
(void)({ const Value t203302 = P14_87247; ({ const Value t203303[] = {({ const Value t203304[] = {TX(10389)}; call(G.half2_3779, undefined, t203304, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203302, NM(236), SITE(131257), t203303, uint32_t(4)); }); });
(void)({ const Value t203305 = P14_87247; ({ const Value t203306[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t203305, NM(573), SITE(131258), t203306, uint32_t(4)); }); });
(void)({ const Value t203307 = P14_87247; ({ const Value t203308[] = {({ const Value t203309[] = {TX(10390)}; call(G.run4_3782, undefined, t203309, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203307, NM(1804), SITE(131259), t203308, uint32_t(4)); }); });
return undefined;
}
// draw 122602
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87337 = c[0]; 
Value c2_87338 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t204641[] = {P14_87337, Value(7.0), Value(26.0)}; call(G.stalks_3793, undefined, t204641, uint32_t(3)); });
(void)({ const Value t204642 = P14_87337; ({ const Value t204643[] = {({ const Value t204644[] = {TX(10667)}; call(G.half2_3779, undefined, t204644, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t204642, NM(236), SITE(131690), t204643, uint32_t(4)); }); });
(void)({ const Value t204645 = P14_87337; ({ const Value t204646[] = {({ const Value t204647[] = {TX(10668)}; call(G.arch2_3780, undefined, t204647, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204645, NM(183), SITE(131691), t204646, uint32_t(4)); }); });
(void)({ const Value t204648 = P14_87337; ({ const Value t204649[] = {({ const Value t204650[] = {TX(10669)}; call(G.arch2_3780, undefined, t204650, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204648, NM(183), SITE(131692), t204649, uint32_t(4)); }); });
for (Walk t204651(listed({Value((-1.0)), Value(1.0)})); t204651.next();) { Value k_87339 = t204651.now();
{
Value d_87340 = ({ const Value t204652[] = {glue({Value((3.0 * num(k_87339))), TX(10670), Value((9.0 * num(k_87339))), TX(10670), Value((15.4 * num(k_87339))), TX(10671), Value((12.6 * num(k_87339))), TX(10672), Value((7.0 * num(k_87339))), TX(10673)})}; call(G.shut_3781, undefined, t204652, uint32_t(1)); });
(void)({ const Value t204653 = P14_87337; ({ const Value t204654[] = {d_87340, c2_87338}; invoke(t204653, NM(181), SITE(131693), t204654, uint32_t(2)); }); });
(void)({ const Value t204655 = P14_87337; ({ const Value t204656[] = {d_87340, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t204655, NM(236), SITE(131694), t204656, uint32_t(4)); }); });
(void)({ const Value t204657 = P14_87337; ({ const Value t204658[] = {d_87340, Value(0.3), TX(1424), Value(0.5)}; invoke(t204657, NM(183), SITE(131695), t204658, uint32_t(4)); }); });
}
}
(void)({ const Value t204659[] = {P14_87337, Value(19.4), Value(2.3), c2_87338}; call(G.rim2_3790, undefined, t204659, uint32_t(4)); });
(void)({ const Value t204660 = P14_87337; ({ const Value t204661[] = {({ const Value t204662[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3783, undefined, t204662, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204660, NM(183), SITE(131696), t204661, uint32_t(4)); }); });
return undefined;
}
// vent4 123547
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87575 = c[0]; Value x_87576 = c[1]; Value y_87577 = c[2]; Value r_87578 = c[3]; Value t206345 = c[4]; if (t206345.undef()) t206345 = TX(2510); Value rim4_87579 = t206345; 
(void)({ const Value t206346 = P14_87575; ({ const Value t206347[] = {({ const Value t206348[] = {x_87576, y_87577, r_87578}; call(G.ell_3832, undefined, t206348, uint32_t(3)); }), TX(1424)}; invoke(t206346, NM(181), SITE(132260), t206347, uint32_t(2)); }); });
(void)({ const Value t206349 = P14_87575; ({ const Value t206350[] = {({ const Value t206351[] = {x_87576, y_87577, r_87578}; call(G.ell_3832, undefined, t206351, uint32_t(3)); }), Value(1.0), rim4_87579, Value(1.0)}; invoke(t206349, NM(183), SITE(132261), t206350, uint32_t(4)); }); });
for (Walk t206352(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t206352.next();) { Value q2_87580 = t206352.now();
(void)({ const Value t206353 = P14_87575; ({ const Value t206354[] = {glue({TX(1643), Value(((num(x_87576) - (num(r_87578) * std::sqrt((1.0 - (num(q2_87580) * num(q2_87580)))))) + 0.8)), TX(1), add(y_87577, Value((num(q2_87580) * num(r_87578)))), TX(2502), Value((num(add(x_87576, Value((num(r_87578) * std::sqrt((1.0 - (num(q2_87580) * num(q2_87580)))))))) - 0.8)), TX(1), add(y_87577, Value((num(q2_87580) * num(r_87578))))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206353, NM(183), SITE(132262), t206354, uint32_t(4)); }); });
}
(void)({ const Value t206355 = P14_87575; ({ const Value t206356[] = {glue({TX(1643), x_87576, TX(1), Value(((num(y_87577) - num(r_87578)) + 1.0)), TX(2507), Value(((2.0 * num(r_87578)) - 2.0))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206355, NM(183), SITE(132263), t206356, uint32_t(4)); }); });
return undefined;
}
// dash 128629
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88888 = c[0]; 
(void)({ const Value t215067 = P14_88888; ({ const Value t215068[] = {({ const Value t215069[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3784, undefined, t215069, uint32_t(5)); }), TX(1424)}; invoke(t215067, NM(181), SITE(135686), t215068, uint32_t(2)); }); });
(void)({ const Value t215070 = P14_88888; ({ const Value t215071[] = {({ const Value t215072[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3784, undefined, t215072, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215070, NM(236), SITE(135687), t215071, uint32_t(4)); }); });
(void)({ const Value t215073 = P14_88888; ({ const Value t215074[] = {({ const Value t215075[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3784, undefined, t215075, uint32_t(4)); }), TX(1424)}; invoke(t215073, NM(181), SITE(135688), t215074, uint32_t(2)); }); });
(void)({ const Value t215076 = P14_88888; ({ const Value t215077[] = {({ const Value t215078[] = {TX(12729)}; call(G.run4_3782, undefined, t215078, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t215076, NM(183), SITE(135689), t215077, uint32_t(4)); }); });
Value d_88889 = ({ const Value t215079[] = {TX(12730)}; call(G.shut_3781, undefined, t215079, uint32_t(1)); });
(void)({ const Value t215080 = P14_88888; ({ const Value t215081[] = {d_88889, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t215080, NM(181), SITE(135690), t215081, uint32_t(2)); }); });
(void)({ const Value t215082 = P14_88888; ({ const Value t215083[] = {d_88889, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t215082, NM(236), SITE(135691), t215083, uint32_t(4)); }); });
for (Walk t215084(listed({Value(46.0), Value(86.0)})); t215084.next();) { Value x_88891 = t215084.now();
{
(void)({ const Value t215085 = P14_88888; ({ const Value t215086[] = {({ const Value t215087[] = {x_88891, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3783, undefined, t215087, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t215085, NM(183), SITE(135692), t215086, uint32_t(4)); }); });
(void)({ const Value t215088 = P14_88888; ({ const Value t215089[] = {({ const Value t215090[] = {x_88891, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3783, undefined, t215090, uint32_t(4)); }), TX(1424), Value(0.4)}; invoke(t215088, NM(181), SITE(135693), t215089, uint32_t(3)); }); });
}
}
(void)({ const Value t215091 = P14_88888; ({ const Value t215092[] = {({ const Value t215093[] = {TX(12731)}; call(G.shut_3781, undefined, t215093, uint32_t(1)); }), TX(1424)}; invoke(t215091, NM(181), SITE(135694), t215092, uint32_t(2)); }); });
(void)({ const Value t215094 = P14_88888; ({ const Value t215095[] = {({ const Value t215096[] = {TX(12732)}; call(G.shut_3781, undefined, t215096, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t215094, NM(236), SITE(135695), t215095, uint32_t(4)); }); });
(void)({ const Value t215097 = P14_88888; ({ const Value t215098[] = {TX(12733), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215097, NM(183), SITE(135696), t215098, uint32_t(4)); }); });
(void)({ const Value t215099 = P14_88888; ({ const Value t215100[] = {TX(12734), Value(0.6), TX(1424), Value(0.7)}; invoke(t215099, NM(183), SITE(135697), t215100, uint32_t(4)); }); });
(void)({ const Value t215101 = P14_88888; ({ const Value t215102[] = {({ const Value t215103[] = {TX(12735)}; call(G.shut_3781, undefined, t215103, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t215101, NM(236), SITE(135698), t215102, uint32_t(4)); }); });
(void)({ const Value t215104 = P14_88888; ({ const Value t215105[] = {({ const Value t215106[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215106, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215104, NM(181), SITE(135699), t215105, uint32_t(2)); }); });
(void)({ const Value t215107 = P14_88888; ({ const Value t215108[] = {({ const Value t215109[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215109, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215107, NM(183), SITE(135700), t215108, uint32_t(4)); }); });
(void)({ const Value t215110 = P14_88888; ({ const Value t215111[] = {({ const Value t215112[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t215112, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t215110, NM(181), SITE(135701), t215111, uint32_t(2)); }); });
for (Walk t215113(listed({Value(40.4), Value(54.8)})); t215113.next();) { Value x_88892 = t215113.now();
(void)({ const Value t215114 = P14_88888; ({ const Value t215115[] = {({ const Value t215116[] = {x_88892, Value((-41.6)), Value(1.3)}; call(G.ov2_3783, undefined, t215116, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215114, NM(181), SITE(135702), t215115, uint32_t(2)); }); });
}
(void)({ const Value t215117 = P14_88888; ({ const Value t215118[] = {({ const Value t215119[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3784, undefined, t215119, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215117, NM(181), SITE(135703), t215118, uint32_t(2)); }); });
for (Walk t215120(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t215120.next();) { const Value t215121 = listOf(t215120.now()); Value y_88893 = element(t215121, 0.0); Value x_88894 = element(t215121, 1.0);
{
(void)({ const Value t215122 = P14_88888; ({ const Value t215123[] = {glue({TX(12736), y_88893, TX(12737)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t215122, NM(183), SITE(135704), t215123, uint32_t(3)); }); });
(void)({ const Value t215124 = P14_88888; ({ const Value t215125[] = {({ const Value t215126[] = {x_88894, Value((num(y_88893) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3784, undefined, t215126, uint32_t(5)); }), TX(2549)}; invoke(t215124, NM(181), SITE(135705), t215125, uint32_t(2)); }); });
}
}
for (Walk t215127(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t215127.next();) { Value x_88895 = t215127.now();
{
(void)({ const Value t215128 = P14_88888; ({ const Value t215129[] = {({ const Value t215130[] = {x_88895, Value((-41.4)), Value(2.1)}; call(G.ov2_3783, undefined, t215130, uint32_t(3)); }), TX(1424)}; invoke(t215128, NM(181), SITE(135706), t215129, uint32_t(2)); }); });
(void)({ const Value t215131 = P14_88888; ({ const Value t215132[] = {({ const Value t215133[] = {x_88895, Value((-41.4)), Value(1.9)}; call(G.ov2_3783, undefined, t215133, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t215131, NM(183), SITE(135707), t215132, uint32_t(3)); }); });
(void)({ const Value t215134 = P14_88888; ({ const Value t215135[] = {({ const Value t215136[] = {x_88895, Value((-41.4)), Value(0.7)}; call(G.ov2_3783, undefined, t215136, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t215134, NM(181), SITE(135708), t215135, uint32_t(3)); }); });
}
}
(void)({ const Value t215137[] = {P14_88888, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3792, undefined, t215137, uint32_t(7)); });
(void)({ const Value t215138[] = {P14_88888, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3792, undefined, t215138, uint32_t(7)); });
Value h4_88890 = ({ const Value t215139[] = {TX(12738)}; call(G.shut_3781, undefined, t215139, uint32_t(1)); });
(void)({ const Value t215140 = P14_88888; ({ const Value t215141[] = {h4_88890, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t215140, NM(181), SITE(135709), t215141, uint32_t(2)); }); });
(void)({ const Value t215142 = P14_88888; ({ const Value t215143[] = {h4_88890, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t215142, NM(236), SITE(135710), t215143, uint32_t(4)); }); });
(void)({ const Value t215144 = P14_88888; ({ const Value t215145[] = {({ const Value t215146[] = {TX(12739)}; call(G.shut_3781, undefined, t215146, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t215144, NM(236), SITE(135711), t215145, uint32_t(4)); }); });
(void)({ const Value t215147 = P14_88888; ({ const Value t215148[] = {({ const Value t215149[] = {TX(12740)}; call(G.run4_3782, undefined, t215149, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.8)}; invoke(t215147, NM(183), SITE(135712), t215148, uint32_t(4)); }); });
(void)({ const Value t215150 = P14_88888; ({ const Value t215151[] = {({ const Value t215152[] = {TX(12741)}; call(G.shut_3781, undefined, t215152, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215150, NM(236), SITE(135713), t215151, uint32_t(4)); }); });
(void)({ const Value t215153 = P14_88888; ({ const Value t215154[] = {({ const Value t215155[] = {TX(12742)}; call(G.run4_3782, undefined, t215155, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215153, NM(183), SITE(135714), t215154, uint32_t(4)); }); });
(void)({ const Value t215156 = P14_88888; ({ const Value t215157[] = {({ const Value t215158[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3783, undefined, t215158, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t215156, NM(236), SITE(135715), t215157, uint32_t(4)); }); });
(void)({ const Value t215159 = P14_88888; ({ const Value t215160[] = {({ const Value t215161[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3783, undefined, t215161, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t215159, NM(181), SITE(135716), t215160, uint32_t(3)); }); });
return undefined;
}
// function 129766
Value w15144(const Call& c) { (void)c;     Value v_89121 = c[0]; 
return Value(Jmin(255.0, num(add(v_89121, Value(60.0)))));
}
// rear 129795
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89136 = c[0]; 
Value T4_89137 = ({ const Value t217421[] = {P14_89136}; call(G.top_3936, undefined, t217421, uint32_t(1)); });
(void)({ const Value t217422 = P14_89136; ({ const Value t217423[] = {({ const Value t217424[] = {TX(13152)}; call(G.half2_3779, undefined, t217424, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217422, NM(181), SITE(136487), t217423, uint32_t(2)); }); });
(void)({ const Value t217425 = P14_89136; ({ const Value t217426[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t217425, NM(539), SITE(136488), t217426, uint32_t(3)); }); });
for (Walk t217427(listed({Value(1.0), Value((-1.0))})); t217427.next();) { Value s2_89141 = t217427.now();
{
Value d_89142 = ({ const Value t217428[] = {glue({Value((num(s2_89141) * 15.0)), TX(13153), Value((num(s2_89141) * 20.0)), TX(13154), Value((num(s2_89141) * 58.0)), TX(9185), Value((num(s2_89141) * 60.0)), TX(13155)})}; call(G.shut_3781, undefined, t217428, uint32_t(1)); });
(void)({ const Value t217429 = P14_89136; ({ const Value t217430[] = {d_89142, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217429, NM(236), SITE(136489), t217430, uint32_t(4)); }); });
}
}
(void)({ const Value t217431 = P14_89136; ({ const Value t217432[] = {TX(13156), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t217431, NM(1804), SITE(136490), t217432, uint32_t(4)); }); });
(void)({ const Value t217433 = P14_89136; ({ const Value t217434[] = {TX(13157), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217433, NM(1804), SITE(136491), t217434, uint32_t(4)); }); });
Value G16_89138 = ({ const Value t217435[] = {TX(13158)}; call(G.half2_3779, undefined, t217435, uint32_t(1)); });
(void)({ const Value t217436 = P14_89136; ({ const Value t217437[] = {G16_89138, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217436, NM(181), SITE(136492), t217437, uint32_t(2)); }); });
(void)({ const Value t217438 = P14_89136; ({ const Value t217439[] = {G16_89138, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217438, NM(236), SITE(136493), t217439, uint32_t(4)); }); });
(void)({ const Value t217440 = P14_89136; ({ const Value t217441[] = {G16_89138, Value(0.5), TX(1424), Value(0.8)}; invoke(t217440, NM(183), SITE(136494), t217441, uint32_t(4)); }); });
(void)({ const Value t217442 = P14_89136; ({ const Value t217443[] = {({ const Value t217444[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3783, undefined, t217444, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t217442, NM(181), SITE(136495), t217443, uint32_t(2)); }); });
(void)({ const Value t217445 = P14_89136; ({ const Value t217446[] = {({ const Value t217447[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3783, undefined, t217447, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t217445, NM(183), SITE(136496), t217446, uint32_t(4)); }); });
(void)({ const Value t217448 = P14_89136; ({ const Value t217449[] = {TX(13159), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217448, NM(1804), SITE(136497), t217449, uint32_t(4)); }); });
(void)({ const Value t217450 = P14_89136; ({ const Value t217451[] = {TX(13160), Value(0.5), TX(1575), Value(0.3)}; invoke(t217450, NM(1804), SITE(136498), t217451, uint32_t(4)); }); });
(void)({ const Value t217452 = P14_89136; ({ const Value t217453[] = {TX(13161), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t217452, NM(1804), SITE(136499), t217453, uint32_t(4)); }); });
(void)({ const Value t217454 = P14_89136; ({ const Value t217455[] = {({ const Value t217456[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3784, undefined, t217456, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t217454, NM(181), SITE(136500), t217455, uint32_t(2)); }); });
(void)({ const Value t217457 = P14_89136; ({ const Value t217458[] = {TX(13162), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217457, NM(96), SITE(136501), t217458, uint32_t(2)); }); });
(void)({ const Value t217459 = P14_89136; ({ const Value t217460[] = {({ const Value t217461[] = {TX(13163)}; call(G.shut_3781, undefined, t217461, uint32_t(1)); }), TX(1446)}; invoke(t217459, NM(96), SITE(136502), t217460, uint32_t(2)); }); });
(void)({ const Value t217462 = P14_89136; ({ const Value t217463[] = {({ const Value t217464[] = {TX(13163)}; call(G.shut_3781, undefined, t217464, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t217462, NM(1805), SITE(136503), t217463, uint32_t(4)); }); });
(void)({ const Value t217465 = P14_89136; ({ const Value t217466[] = {({ const Value t217467[] = {TX(13164)}; call(G.run4_3782, undefined, t217467, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217465, NM(1804), SITE(136504), t217466, uint32_t(4)); }); });
(void)({ const Value t217468 = P14_89136; ({ const Value t217469[] = {({ const Value t217470[] = {TX(13165)}; call(G.shut_3781, undefined, t217470, uint32_t(1)); }), TX(1446), Value(0.42)}; invoke(t217468, NM(96), SITE(136505), t217469, uint32_t(3)); }); });
Value D9_89139 = ({ const Value t217471[] = {TX(13166)}; call(G.half2_3779, undefined, t217471, uint32_t(1)); });
(void)({ const Value t217472 = P14_89136; ({ const Value t217473[] = {D9_89139, T4_89137}; invoke(t217472, NM(181), SITE(136506), t217473, uint32_t(2)); }); });
(void)({ const Value t217474 = P14_89136; ({ const Value t217475[] = {D9_89139, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.18), TX(1424), Value(0.08)}), listed({Value(0.5), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t217474, NM(236), SITE(136507), t217475, uint32_t(4)); }); });
(void)({ const Value t217476 = P14_89136; ({ const Value t217477[] = {D9_89139, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.04)}), listed({Value(0.3), TX(1424), Value(0.14)}), listed({Value(0.42), TX(1575), Value(0.04)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.58), TX(1575), Value(0.04)}), listed({Value(0.7), TX(1424), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t217476, NM(1803), SITE(136508), t217477, uint32_t(4)); }); });
(void)({ const Value t217478 = P14_89136; ({ const Value t217479[] = {({ const Value t217480[] = {TX(13167)}; call(G.run4_3782, undefined, t217480, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217478, NM(183), SITE(136509), t217479, uint32_t(4)); }); });
(void)({ const Value t217481 = P14_89136; ({ const Value t217482[] = {({ const Value t217483[] = {TX(13168)}; call(G.run4_3782, undefined, t217483, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217481, NM(183), SITE(136510), t217482, uint32_t(4)); }); });
(void)({ const Value t217484 = P14_89136; ({ const Value t217485[] = {({ const Value t217486[] = {TX(13169)}; call(G.shut_3781, undefined, t217486, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t217484, NM(96), SITE(136511), t217485, uint32_t(3)); }); });
Value L3_89140 = ({ const Value t217487[] = {TX(13170)}; call(G.half2_3779, undefined, t217487, uint32_t(1)); });
(void)({ const Value t217488 = P14_89136; ({ const Value t217489[] = {L3_89140, T4_89137}; invoke(t217488, NM(181), SITE(136512), t217489, uint32_t(2)); }); });
(void)({ const Value t217490 = P14_89136; ({ const Value t217491[] = {L3_89140, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t217490, NM(236), SITE(136513), t217491, uint32_t(4)); }); });
(void)({ const Value t217492 = P14_89136; ({ const Value t217493[] = {({ const Value t217494[] = {TX(13171)}; call(G.half2_3779, undefined, t217494, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217492, NM(181), SITE(136514), t217493, uint32_t(2)); }); });
(void)({ const Value t217495 = P14_89136; ({ const Value t217496[] = {({ const Value t217497[] = {TX(13171)}; call(G.half2_3779, undefined, t217497, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t217495, NM(236), SITE(136515), t217496, uint32_t(4)); }); });
{ double x_89143 = 5.0;
for (; (x_89143 < 86.0); (void)(x_89143 = (x_89143 + 10.0))) {
(void)({ const Value t217499 = P14_89136; ({ const Value t217500[] = {({ const Value t217501[] = {Value(x_89143), Value(63.0), Value(0.5)}; call(G.ov2_3783, undefined, t217501, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t217499, NM(96), SITE(136516), t217500, uint32_t(3)); }); });
} }
(void)({ const Value t217502 = P14_89136; ({ const Value t217503[] = {({ const Value t217504[] = {TX(13171)}; call(G.half2_3779, undefined, t217504, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t217502, NM(183), SITE(136517), t217503, uint32_t(4)); }); });
(void)({ const Value t217505 = P14_89136; ({ const Value t217506[] = {({ const Value t217507[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3784, undefined, t217507, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217505, NM(96), SITE(136518), t217506, uint32_t(2)); }); });
(void)({ const Value t217508 = P14_89136; ({ const Value t217509[] = {TX(1857), ({ const Value t217510[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217510, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t217508, NM(257), SITE(136519), t217509, uint32_t(3)); }); });
(void)({ const Value t217511 = P14_89136; ({ const Value t217512[] = {TX(46), ({ const Value t217513[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217513, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t217511, NM(257), SITE(136520), t217512, uint32_t(3)); }); });
(void)({ const Value t217514 = P14_89136; ({ const Value t217515[] = {({ const Value t217516[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217516, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217514, NM(1804), SITE(136521), t217515, uint32_t(4)); }); });
(void)({ const Value t217517 = P14_89136; ({ const Value t217518[] = {({ const Value t217519[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3783, undefined, t217519, uint32_t(3)); }), TX(1424)}; invoke(t217517, NM(181), SITE(136522), t217518, uint32_t(2)); }); });
(void)({ const Value t217520 = P14_89136; ({ const Value t217521[] = {TX(1593), ({ const Value t217522[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3783, undefined, t217522, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t217520, NM(257), SITE(136523), t217521, uint32_t(3)); }); });
if (!truthy(get(get(P14_89136, NM(112), SITE(136524)), NM(978), SITE(136525)))) {
{
(void)({ const Value t217523 = P14_89136; ({ const Value t217524[] = {TX(13172), T4_89137}; invoke(t217523, NM(96), SITE(136526), t217524, uint32_t(2)); }); });
(void)({ const Value t217525 = P14_89136; ({ const Value t217526[] = {TX(13172), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217525, NM(1805), SITE(136527), t217526, uint32_t(4)); }); });
(void)({ const Value t217527 = P14_89136; ({ const Value t217528[] = {TX(13173), TX(1446)}; invoke(t217527, NM(96), SITE(136528), t217528, uint32_t(2)); }); });
(void)({ const Value t217529 = P14_89136; ({ const Value t217530[] = {TX(13174), Value(2.4), TX(1424)}; invoke(t217529, NM(1804), SITE(136529), t217530, uint32_t(3)); }); });
(void)({ const Value t217531 = P14_89136; ({ const Value t217532[] = {TX(13175), Value(1.1), TX(1424)}; invoke(t217531, NM(1804), SITE(136530), t217532, uint32_t(3)); }); });
Value W8_89144 = TX(13176);
(void)({ const Value t217533 = P14_89136; ({ const Value t217534[] = {W8_89144, TX(1446)}; invoke(t217533, NM(181), SITE(136531), t217534, uint32_t(2)); }); });
(void)({ const Value t217535 = P14_89136; ({ const Value t217536[] = {W8_89144, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.5)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217535, NM(236), SITE(136532), t217536, uint32_t(4)); }); });
(void)({ const Value t217537 = P14_89136; ({ const Value t217538[] = {W8_89144, Value(0.4), TX(2505), Value(0.7)}; invoke(t217537, NM(183), SITE(136533), t217538, uint32_t(4)); }); });
}
}
return undefined;
}
// function 131000
Value w15251(const Call& c) { (void)c;   const Value b_89732 = c.fn->held_()[0]; const Value k_89733 = c.fn->held_()[1];  Value v_89734 = c[0]; Value i_89735 = c[1]; 
return add(v_89734, Value((num(element(b_89732, i_89735)) * num(k_89733))));
}
// function 131247
Value w15309(const Call& c) { (void)c;   const Value q2_89971 = c.fn->held_()[0];  Value i_89972 = c[0]; 
return ({ const Value t219796[] = {({ const Value t219797 = element(q2_89971, 1.0); ({ const Value t219798[] = {i_89972, add(i_89972, Value(2.0))}; invoke(t219797, NM(211), SITE(137215), t219798, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137214)), undefined, t219796, uint32_t(2)); });
}
// throws 131971
Value w15392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90234 = c[0]; Value far7_90235 = c[1]; 
const Value t220622 = self; needObject(t220622); Value gl_90236 = get(t220622, NM(312), SITE(138092)); Value S37_90237 = ({ const Value t220624 = self; Value t220623 = get(t220624, NM(77), SITE(138093)); if (!truthy(t220623)) { t220623 = ({ const Value t220625[] = {Value(54.0)}; construct(global(NM(510), SITE(138095)), t220625, uint32_t(1)); }); set(t220624, NM(77), t220623, SITE(138094)); } t220623; });
if (truthy(get(self, NM(924), SITE(138096)))) {
for (Walk t220626(get(self, NM(924), SITE(138097))); t220626.next();) { Value q2_90238 = t220626.now();
{
if ((!truthy(get(q2_90238, NM(122), SITE(138098))) || less(get(q2_90238, NM(337), SITE(138099)), far7_90235, 1))) {
continue;
}
double W8_90239 = ({ Value t220627 = get(get(q2_90238, NM(122), SITE(138100)), NM(4), SITE(138101)); (num(t220627) / num(get(q2_90238, NM(1302), SITE(138102)))); });
double j_90240 = 0.0;
for (Walk t220628(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220628.next();) { const Value t220629 = listOf(t220628.now()); Value u_90241 = element(t220629, 0.0); Value v_90242 = element(t220629, 1.0);
{
(void)({ double t220633 = ({ const double t220631 = j_90240; j_90240 = (t220631 + 1.0); t220631; }); ({ const double t220632 = ({ Value t220630 = get(q2_90238, NM(7), SITE(138103)); (num(t220630) - num(element(eye4_90234, 0.0))); }); put(S37_90237, Value(t220633), Value(t220632)); t220632; }); });
(void)({ double t220637 = ({ const double t220635 = j_90240; j_90240 = (t220635 + 1.0); t220635; }); ({ const double t220636 = ({ Value t220634 = get(q2_90238, NM(8), SITE(138104)); (num(t220634) - num(element(eye4_90234, 1.0))); }); put(S37_90237, Value(t220637), Value(t220636)); t220636; }); });
(void)({ double t220641 = ({ const double t220639 = j_90240; j_90240 = (t220639 + 1.0); t220639; }); ({ const double t220640 = ({ Value t220638 = get(q2_90238, NM(4), SITE(138105)); (num(t220638) - num(element(eye4_90234, 2.0))); }); put(S37_90237, Value(t220641), Value(t220640)); t220640; }); });
(void)({ const Value t220643 = u_90241; put(S37_90237, Value(({ const double t220642 = j_90240; j_90240 = (t220642 + 1.0); t220642; })), t220643); t220643; });
(void)({ double t220646 = ({ const double t220644 = j_90240; j_90240 = (t220644 + 1.0); t220644; }); ({ const double t220645 = (truthy(v_90242) ? (1.0 - (num(get(q2_90238, NM(3267), SITE(138106))) / W8_90239)) : 0.0); put(S37_90237, Value(t220646), Value(t220645)); t220645; }); });
(void)({ double t220649 = ({ const double t220647 = j_90240; j_90240 = (t220647 + 1.0); t220647; }); ({ const double t220648 = ((num(u_90241) - 0.5) * W8_90239); put(S37_90237, Value(t220649), Value(t220648)); t220648; }); });
(void)({ double t220652 = ({ const double t220650 = j_90240; j_90240 = (t220650 + 1.0); t220650; }); ({ const double t220651 = (truthy(v_90242) ? 0.0 : (W8_90239 - num(get(q2_90238, NM(3267), SITE(138107))))); put(S37_90237, Value(t220652), Value(t220651)); t220651; }); });
(void)({ const double t220654 = 0.0; put(S37_90237, Value(({ const double t220653 = j_90240; j_90240 = (t220653 + 1.0); t220653; })), Value(t220654)); t220654; });
(void)({ const double t220656 = 0.0; put(S37_90237, Value(({ const double t220655 = j_90240; j_90240 = (t220655 + 1.0); t220655; })), Value(t220656)); t220656; });
}
}
(void)({ const Value t220657 = gl_90236; ({ const Value t220658[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220657, NM(179), SITE(138108), t220658, uint32_t(2)); }); });
(void)({ const Value t220659 = gl_90236; ({ const Value t220660[] = {get(q2_90238, NM(122), SITE(138109))}; invoke(t220659, NM(919), SITE(138110), t220660, uint32_t(1)); }); });
(void)({ const Value t220661 = gl_90236; ({ const Value t220662[] = {TX(1354), S37_90237, Value(54.0)}; invoke(t220661, NM(790), SITE(138111), t220662, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mixc12 132039
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90271 = c[0]; Value b_90272 = c[1]; Value t_90273 = c[2]; 
return listed({({ const Value t220721[] = {element(a2_90271, 0.0), element(b_90272, 0.0), t_90273}; call(G.mix3_221, undefined, t220721, uint32_t(3)); }), ({ const Value t220722[] = {element(a2_90271, 1.0), element(b_90272, 1.0), t_90273}; call(G.mix3_221, undefined, t220722, uint32_t(3)); }), ({ const Value t220723[] = {element(a2_90271, 2.0), element(b_90272, 2.0), t_90273}; call(G.mix3_221, undefined, t220723, uint32_t(3)); })});
}
// function 132231
Value w15427(const Call& c) { (void)c;     Value e_90440 = c[0]; 
return Value(equal(({ Value t220988; t220988 = ({ const Value t220990 = ({ const Value t220989 = e_90440; if (t220989.none()) goto L220987; get(t220989, NM(235), SITE(138390)); }); if (t220990.none()) goto L220987; get(t220990, NM(56), SITE(138391)); }); L220987: t220988; }), TX(8500)));
}
// function 134362
Value w15597(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_91460 = c.fn->held_()[0]; const Value near13_91518 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2]; const Value O2_91517 = c.fn->held_()[3]; const Value lit6_91499 = c.fn->held_()[4]; const Value ex_91483 = c.fn->held_()[5]; const Value ey_91484 = c.fn->held_()[6]; const Value ez_91485 = c.fn->held_()[7];  Value w2_91582 = c[0]; 
(void)({ const Value t224256 = gl_91460; ({ const Value t224257[] = {TX(13400), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), w2_91582})}; invoke(t224256, NM(179), SITE(141238), t224257, uint32_t(2)); }); });
for (Walk t224258(near13_91518); t224258.next();) { Value q2_91583 = t224258.now();
if ((less(w2_91582, Value(2.0), 0) || ((num(get(q2_91583, NM(77), SITE(141239))) - num(s2_91459)) < 420.0))) {
{
for (Walk t224259(get(q2_91583, NM(440), SITE(141240))); t224259.next();) { Value i_91584 = t224259.now();
if (truthy(({ const Value t224264 = ({ const Value t224263 = ({ Value t224261; t224261 = ({ const Value t224262 = i_91584; if (t224262.none()) goto L224260; get(t224262, NM(235), SITE(141241)); }); L224260: t224261; }); !truthy(t224263) ? t224263 : get(i_91584, NM(122), SITE(141242)); }); !truthy(t224264) ? t224264 : Value(equal(get(get(i_91584, NM(235), SITE(141243)), NM(56), SITE(141244)), TX(2420))); }))) {
{
(void)({ const Value t224265 = gl_91460; ({ const Value t224266[] = {get(i_91584, NM(122), SITE(141245))}; invoke(t224265, NM(919), SITE(141246), t224266, uint32_t(1)); }); });
(void)f15591(i_91584, gl_91460, lit6_91499);
(void)({ const Value t224267 = gl_91460; ({ const Value t224268[] = {TX(2491), f15580(q2_91583, ex_91483, ey_91484, ez_91485)}; invoke(t224267, NM(179), SITE(141247), t224268, uint32_t(2)); }); });
(void)({ const Value t224269 = gl_91460; ({ const Value t224270[] = {get(i_91584, NM(235), SITE(141248))}; invoke(t224269, NM(307), SITE(141249), t224270, uint32_t(1)); }); });
if (truthy(get(i_91584, NM(2554), SITE(141250)))) {
{
(void)({ const Value t224271 = gl_91460; ({ const Value t224272[] = {TX(3002), ({ const Value t224274 = ({ const Value t224273 = get(i_91584, NM(204), SITE(141251)); truthy(t224273) ? t224273 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t224275[] = {Value(function(w15598, "", 2, {lit6_91499}, 2))}; invoke(t224274, NM(16), SITE(141252), t224275, uint32_t(1)); }); })}; invoke(t224271, NM(179), SITE(141253), t224272, uint32_t(2)); }); });
(void)({ const Value t224276 = gl_91460; ({ const Value t224277[] = {get(i_91584, NM(2554), SITE(141254))}; invoke(t224276, NM(307), SITE(141255), t224277, uint32_t(1)); }); });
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
// function 135032
Value w15695(const Call& c) { (void)c;   const double low9_92145 = num(c.fn->held_()[0]);  Value p_92156 = c[0]; 
return Value(less(element(p_92156, 1.0), Value(low9_92145), 0));
}
// door 135136
Value w15702(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92181 = c[0]; 
(void)({ const Value t225534 = D9_92181; ({ const Value t225535[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t225534, NM(183), SITE(142183), t225535, uint32_t(4)); }); });
(void)({ const Value t225536 = D9_92181; ({ const Value t225537[] = {({ const Value t225538 = D9_92181; ({ const Value t225539[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225538, NM(82), SITE(142184), t225539, uint32_t(5)); }); }), TX(1424)}; invoke(t225536, NM(181), SITE(142185), t225537, uint32_t(2)); }); });
(void)({ const Value t225540 = D9_92181; ({ const Value t225541[] = {({ const Value t225542 = D9_92181; ({ const Value t225543[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225542, NM(82), SITE(142186), t225543, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t225540, NM(47), SITE(142187), t225541, uint32_t(4)); }); });
(void)({ const Value t225544 = D9_92181; ({ const Value t225545[] = {({ const Value t225546 = D9_92181; ({ const Value t225547[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t225546, NM(82), SITE(142188), t225547, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225544, NM(181), SITE(142189), t225545, uint32_t(4)); }); });
(void)({ const Value t225548 = D9_92181; ({ const Value t225549[] = {({ const Value t225550 = D9_92181; ({ const Value t225551[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t225550, NM(82), SITE(142190), t225551, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t225548, NM(181), SITE(142191), t225549, uint32_t(4)); }); });
(void)({ const Value t225552 = D9_92181; ({ const Value t225553[] = {TX(13462), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t225552, NM(183), SITE(142192), t225553, uint32_t(5)); }); });
(void)({ const Value t225554 = D9_92181; ({ const Value t225555[] = {TX(13463), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t225554, NM(183), SITE(142193), t225555, uint32_t(5)); }); });
(void)({ const Value t225556 = D9_92181; ({ const Value t225557[] = {TX(13464), Value(0.4), TX(1424), Value(0.7)}; invoke(t225556, NM(47), SITE(142194), t225557, uint32_t(4)); }); });
(void)({ const Value t225558[] = {D9_92181, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4127, undefined, t225558, uint32_t(4)); });
return undefined;
}
// door 135380
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92218 = c[0]; 
Value I2_92219 = TX(13505);
(void)({ const Value t225825 = D9_92218; ({ const Value t225826[] = {I2_92219, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t225825, NM(181), SITE(142321), t225826, uint32_t(2)); }); });
(void)({ const Value t225827 = D9_92218; ({ const Value t225828[] = {I2_92219, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225827, NM(236), SITE(142322), t225828, uint32_t(2)); }); });
(void)({ const Value t225829 = D9_92218; ({ const Value t225830[] = {I2_92219, Value(0.4), TX(1424), Value(0.8)}; invoke(t225829, NM(47), SITE(142323), t225830, uint32_t(4)); }); });
(void)({ const Value t225831 = D9_92218; ({ const Value t225832[] = {({ const Value t225833 = D9_92218; ({ const Value t225834[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225833, NM(82), SITE(142324), t225834, uint32_t(5)); }); }), TX(1424)}; invoke(t225831, NM(181), SITE(142325), t225832, uint32_t(2)); }); });
(void)({ const Value t225835 = D9_92218; ({ const Value t225836[] = {({ const Value t225837 = D9_92218; ({ const Value t225838[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225837, NM(82), SITE(142326), t225838, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t225835, NM(47), SITE(142327), t225836, uint32_t(4)); }); });
(void)({ const Value t225839 = D9_92218; ({ const Value t225840[] = {({ const Value t225841 = D9_92218; ({ const Value t225842[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t225841, NM(82), SITE(142328), t225842, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t225839, NM(181), SITE(142329), t225840, uint32_t(4)); }); });
(void)({ const Value t225843 = D9_92218; ({ const Value t225844[] = {TX(13506), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t225843, NM(181), SITE(142330), t225844, uint32_t(4)); }); });
(void)({ const Value t225845 = D9_92218; ({ const Value t225846[] = {TX(13507), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t225845, NM(183), SITE(142331), t225846, uint32_t(5)); }); });
for (Walk t225847(listed({Value(14.0), Value(18.0), Value(22.0)})); t225847.next();) { Value b_92220 = t225847.now();
(void)({ const Value t225848 = D9_92218; ({ const Value t225849[] = {({ const Value t225850 = D9_92218; ({ const Value t225851[] = {b_92220, Value(17.3), add(b_92220, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t225850, NM(82), SITE(142332), t225851, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t225848, NM(181), SITE(142333), t225849, uint32_t(4)); }); });
}
(void)({ const Value t225852 = D9_92218; ({ const Value t225853[] = {TX(13508), Value(0.45), TX(1424), Value(0.7)}; invoke(t225852, NM(183), SITE(142334), t225853, uint32_t(4)); }); });
(void)({ const Value t225854[] = {D9_92218, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4131, undefined, t225854, uint32_t(4)); });
return undefined;
}
// door 135645
Value w15730(const Call& c) { (void)c;     Value D9_92264 = c[0]; 
(void)({ const Value t226141 = D9_92264; ({ const Value t226142[] = {TX(13555), Value(0.4), TX(1424), Value(0.7)}; invoke(t226141, NM(183), SITE(142466), t226142, uint32_t(4)); }); });
(void)({ const Value t226143 = D9_92264; ({ const Value t226144[] = {TX(13556), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226143, NM(181), SITE(142467), t226144, uint32_t(2)); }); });
(void)({ const Value t226145 = D9_92264; ({ const Value t226146[] = {TX(13556), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226145, NM(236), SITE(142468), t226146, uint32_t(2)); }); });
(void)({ const Value t226147 = D9_92264; ({ const Value t226148[] = {TX(13556), Value(0.4), TX(1424), Value(0.75)}; invoke(t226147, NM(47), SITE(142469), t226148, uint32_t(4)); }); });
(void)({ const Value t226149 = D9_92264; ({ const Value t226150[] = {TX(13557), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t226149, NM(181), SITE(142470), t226150, uint32_t(4)); }); });
(void)({ const Value t226151 = D9_92264; ({ const Value t226152[] = {TX(13558), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t226151, NM(181), SITE(142471), t226152, uint32_t(4)); }); });
(void)({ const Value t226153 = D9_92264; ({ const Value t226154[] = {TX(13559), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t226153, NM(183), SITE(142472), t226154, uint32_t(5)); }); });
(void)({ const Value t226155 = D9_92264; ({ const Value t226156[] = {TX(13560), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t226155, NM(183), SITE(142473), t226156, uint32_t(5)); }); });
(void)({ const Value t226157 = D9_92264; ({ const Value t226158[] = {({ const Value t226159 = D9_92264; ({ const Value t226160[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t226159, NM(15), SITE(142474), t226160, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226157, NM(181), SITE(142475), t226158, uint32_t(2)); }); });
for (Walk t226161(listed({Value(2.0), Value(3.6)})); t226161.next();) { Value r_92265 = t226161.now();
(void)({ const Value t226162 = D9_92264; ({ const Value t226163[] = {({ const Value t226164 = D9_92264; ({ const Value t226165[] = {Value(15.0), Value(24.6), r_92265}; invoke(t226164, NM(15), SITE(142476), t226165, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t226162, NM(47), SITE(142477), t226163, uint32_t(4)); }); });
}
(void)({ const Value t226166 = D9_92264; ({ const Value t226167[] = {TX(13561), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226166, NM(181), SITE(142478), t226167, uint32_t(2)); }); });
(void)({ const Value t226168 = D9_92264; ({ const Value t226169[] = {TX(13561), Value(0.35), TX(1424), Value(0.8)}; invoke(t226168, NM(47), SITE(142479), t226169, uint32_t(4)); }); });
return undefined;
}
// door 135891
Value w15750(const Call& c) { (void)c;     Value D9_92329 = c[0]; 
(void)({ const Value t226489 = D9_92329; ({ const Value t226490[] = {TX(13597), Value(0.45), TX(1424), Value(0.75)}; invoke(t226489, NM(183), SITE(142634), t226490, uint32_t(4)); }); });
for (Walk t226491(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t226491.next();) { Value h4_92330 = t226491.now();
{
(void)({ const Value t226492 = D9_92329; ({ const Value t226493[] = {listed({listed({Value(8.0), h4_92330}), listed({Value(60.0), h4_92330})}), Value(0.4), TX(1424), Value(0.6)}; invoke(t226492, NM(183), SITE(142635), t226493, uint32_t(4)); }); });
(void)({ const Value t226494 = D9_92329; ({ const Value t226495[] = {listed({listed({Value(8.0), add(h4_92330, Value(0.5))}), listed({Value(60.0), add(h4_92330, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t226494, NM(183), SITE(142636), t226495, uint32_t(4)); }); });
}
}
(void)({ const Value t226496 = D9_92329; ({ const Value t226497[] = {({ const Value t226498 = D9_92329; ({ const Value t226499[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t226498, NM(82), SITE(142637), t226499, uint32_t(5)); }); }), TX(1424)}; invoke(t226496, NM(181), SITE(142638), t226497, uint32_t(2)); }); });
(void)({ const Value t226500 = D9_92329; ({ const Value t226501[] = {({ const Value t226502 = D9_92329; ({ const Value t226503[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t226502, NM(82), SITE(142639), t226503, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t226500, NM(181), SITE(142640), t226501, uint32_t(4)); }); });
(void)({ const Value t226504 = D9_92329; ({ const Value t226505[] = {TX(13598), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226504, NM(181), SITE(142641), t226505, uint32_t(4)); }); });
(void)({ const Value t226506 = D9_92329; ({ const Value t226507[] = {TX(13599), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t226506, NM(183), SITE(142642), t226507, uint32_t(5)); }); });
(void)({ const Value t226508 = D9_92329; ({ const Value t226509[] = {TX(13600), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t226508, NM(181), SITE(142643), t226509, uint32_t(4)); }); });
(void)({ const Value t226510 = D9_92329; ({ const Value t226511[] = {TX(13601), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t226510, NM(183), SITE(142644), t226511, uint32_t(5)); }); });
return undefined;
}
// function 137553
Value w15878(const Call& c) { (void)c;   const double belt2_92886 = num(c.fn->held_()[0]);  Value p_92891 = c[0]; 
return Value(less(element(p_92891, 1.0), Value(belt2_92886), 0));
}
// key3 138004
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value t_93057 = c[0]; Value x_93058 = c[1]; Value hip_93059 = c[2]; Value lean5_93060 = c[3]; Value nod_93061 = c[4]; Value L3_93062 = c[5]; Value R3_93063 = c[6]; Value l_93064 = c[7]; Value r_93065 = c[8]; Value face4_93066 = c[9]; Value t228780 = c[10]; if (t228780.undef()) t228780 = Value(1.0); Value layer_93067 = t228780; 
Value v_93068 = ({ const Value t228781[] = {Value(15.0)}; construct(global(NM(510), SITE(144174)), t228781, uint32_t(1)); }); Value a2_93069 = (truthy(({ const Value t228782 = global(NM(154), SITE(144175)); ({ const Value t228783[] = {l_93064}; invoke(t228782, NM(1466), SITE(144176), t228783, uint32_t(1)); }); })) ? l_93064 : element(G.SPOTS_4239, l_93064)); Value b_93070 = (truthy(({ const Value t228784 = global(NM(154), SITE(144177)); ({ const Value t228785[] = {r_93065}; invoke(t228784, NM(1466), SITE(144178), t228785, uint32_t(1)); }); })) ? r_93065 : element(G.SPOTS_4239, r_93065));
(void)({ const Value t228786 = v_93068; ({ const Value t228787[] = {listed({hip_93059, Value((num(lean5_93060) * G.D5_4199)), Value((num(nod_93061) * G.D5_4199)), element(L3_93062, 0.0), element(L3_93062, 1.0), Value(({ Value t228789 = ({ const Value t228788 = element(L3_93062, 2.0); truthy(t228788) ? t228788 : Value(0.0); }); (num(t228789) * G.D5_4199); })), element(R3_93063, 0.0), element(R3_93063, 1.0), Value(({ Value t228791 = ({ const Value t228790 = element(R3_93063, 2.0); truthy(t228790) ? t228790 : Value(0.0); }); (num(t228791) * G.D5_4199); })), element(a2_93069, 0.0), element(a2_93069, 1.0), element(b_93070, 0.0), element(b_93070, 1.0), x_93058, Value((num(face4_93066) * G.D5_4199))})}; invoke(t228786, NM(179), SITE(144179), t228787, uint32_t(1)); }); });
return made(SHAPE(2186), {t_93057, v_93068, layer_93067});
}
// burns 138615
Value w15963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93202 = c[0]; 
return Value(((!!truthy(get(self, NM(1981), SITE(144647))) && less(get(get(self, NM(1981), SITE(144648)), NM(1307), SITE(144649)), Value(0.55), 1)) && less(({ const Value t229244 = get(t_93202, NM(2379), SITE(144650)); !t229244.none() ? t229244 : Value(5.0); }), Value(0.05), 1)));
}
// riderFlies 138618
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93203 = get(self, NM(1981), SITE(144651)); Value X_93204 = ({ const Value t229245 = get(self, NM(75), SITE(144652)); truthy(t229245) ? t229245 : get(self, NM(532), SITE(144653)); }); Value S37_93205 = element(get(self, NM(538), SITE(144654)), 1.0); Value l_93206 = get(get(self, NM(128), SITE(144655)), NM(639), SITE(144656)); Value x_93207 = ({ double t229246 = (num(X_93204) - num(get(get(self, NM(3158), SITE(144657)), NM(532), SITE(144658)))); add(Value(t229246), element(get(self, NM(538), SITE(144659)), 0.0)); }); Value a2_93208 = ({ const Value t229247 = self; ({ const Value t229248[] = {x_93207, Value(1.0)}; invoke(t229247, NM(1102), SITE(144660), t229248, uint32_t(2)); }); }); Value deep4_93209 = ({ const Value t229249[] = {Value(({ double t229251 = ({ Value t229250 = get(c2_93203, NM(167), SITE(144661)); (num(t229250) * num(get(c2_93203, NM(167), SITE(144662)))); }); (t229251 / ((2.0 * 11.0) * G.G13_4200)); })), Value(0.25), Value(1.9)}; call(G.clamp18_4203, undefined, t229249, uint32_t(3)); }); double T4_93210 = Jmax(0.12, ({ double t229252 = (2.0 * num(add(Value(1.2), deep4_93209))); (t229252 / Jmax(3.0, num(get(c2_93203, NM(167), SITE(144663))))); })); double land_93211 = (num(add(X_93204, deep4_93209)) - 0.25); double sit2_93212 = (num(X_93204) - 0.35); Value W8_93213 = get(get(self, NM(128), SITE(144664)), NM(198), SITE(144665));
(void)({ const bool t229253 = false; set(get(self, NM(2409), SITE(144666)), NM(1102), Value(t229253), SITE(144667)); t229253; });
(void)({ const bool t229254 = true; set(self, NM(2341), Value(t229254), SITE(144668)); t229254; });
(void)({ const Value t229255 = a2_93208; ({ const Value t229256[] = {({ Arr* t229257 = array(2); t229257->push(({ const Value t229258[] = {Value(0.0), listed({({ const Value t229259[] = {Value(0.0), x_93207, S37_93205, l_93206, Value(0.0), listed({Value(0.2), Value((num(S37_93205) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93205) - 0.53)), Value((-10.0))}), W8_93213, W8_93213, Value(0.0)}; call(G.key3_4247, undefined, t229259, uint32_t(10)); }), ({ const Value t229260[] = {Value((T4_93210 * 0.5)), ({ const Value t229261[] = {x_93207, Value(land_93211), Value(0.5)}; call(G.mix13_4204, undefined, t229261, uint32_t(3)); }), add(S37_93205, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_93205) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_93205) - 0.28)), Value((-60.0))}), TX(470), TX(2743), Value(0.0)}; call(G.key3_4247, undefined, t229260, uint32_t(10)); }), ({ const Value t229262[] = {Value(T4_93210), Value(land_93211), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13719), TX(941), Value(0.0)}; call(G.key3_4247, undefined, t229262, uint32_t(10)); }), ({ const Value t229263[] = {Value((T4_93210 + 0.4)), ({ const Value t229264[] = {Value(land_93211), Value(sit2_93212), Value(0.35)}; call(G.mix13_4204, undefined, t229264, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2743), TX(2743), Value(40.0)}; call(G.key3_4247, undefined, t229263, uint32_t(10)); }), ({ const Value t229265[] = {Value((T4_93210 + 1.0)), Value((sit2_93212 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), TX(13721), TX(13721), Value(150.0)}; call(G.key3_4247, undefined, t229265, uint32_t(10)); }), ({ const Value t229266[] = {Value((T4_93210 + 1.3)), Value(sit2_93212), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4221), Value(34.0)}), listed({Value(0.44), Value(G.AN_4221), Value(6.0)}), TX(13721), TX(13721), Value(180.0)}; call(G.key3_4247, undefined, t229266, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229258, uint32_t(3)); })); spread(t229257, (truthy(({ const Value t229283 = self; ({ const Value t229284[] = {get(self, NM(939), SITE(144675))}; invoke(t229283, NM(3451), SITE(144676), t229284, uint32_t(1)); }); })) ? ({ Arr* t229267 = array(3); t229267->push(({ const Value t229268[] = {TX(866), Value(0.35)}; call(G.act_4260, undefined, t229268, uint32_t(2)); })); t229267->push(({ const Value t229269[] = {Value(sit2_93212), ({ const Value t229270 = self; ({ const Value t229271[] = {Value(1.55)}; invoke(t229270, NM(3452), SITE(144669), t229271, uint32_t(1)); }); }), Value(false)}; call(G.clip_4262, undefined, t229269, uint32_t(3)); })); spread(t229267, ({ const Value t229272 = self; ({ const Value t229273[] = {TX(8450), get(self, NM(939), SITE(144670)), Value(true)}; invoke(t229272, NM(1328), SITE(144671), t229273, uint32_t(3)); }); })); Value{t229267}; }) : ({ Arr* t229274 = array(4); t229274->push(({ const Value t229275[] = {TX(866), Value((less(get(c2_93203, NM(1947), SITE(144672)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4260, undefined, t229275, uint32_t(2)); })); t229274->push(({ const Value t229276[] = {Value(sit2_93212), ({ const Value t229277 = self; ({ const Value t229278[] = {Value(1.0)}; invoke(t229277, NM(3452), SITE(144673), t229278, uint32_t(1)); }); }), Value(false)}; call(G.clip_4262, undefined, t229276, uint32_t(3)); })); t229274->push(({ const Value t229279[] = {TX(1794), ({ const Value t229280[] = {Value(1.6), Value(2.6)}; call(G.between3_3466, undefined, t229280, uint32_t(2)); })}; call(G.act_4260, undefined, t229279, uint32_t(2)); })); spread(t229274, ({ const Value t229281 = self; ({ const Value t229282[] = {TX(8450)}; invoke(t229281, NM(1328), SITE(144674), t229282, uint32_t(1)); }); })); Value{t229274}; }))); Value{t229257}; })}; invoke(t229255, NM(3453), SITE(144677), t229256, uint32_t(1)); }); });
return undefined;
}
// clocks 141011
Value w16127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_94478 = c[0]; 
Value i_94479 = get(self, NM(930), SITE(147832));
if (!truthy(({ Value t232944; t232944 = ({ const Value t232945 = element(G.ENDS_3968, i_94479); if (t232945.none()) goto L232943; get(t232945, NM(1450), SITE(147833)); }); L232943: t232944; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_94480 = ({ const Value t232946[] = {box10_94478}; call(G.scaleOf_4296, undefined, t232946, uint32_t(1)); }); Value m3_94481 = ({ const Value t232947[] = {i_94479, box10_94478, k_94480}; call(G.aside4_4154, undefined, t232947, uint32_t(3)); }); Value D9_94482 = ({ const Value t232948[] = {i_94479, get(element(G.ENDS_3968, i_94479), NM(1450), SITE(147834))}; call(G.chief_192, undefined, t232948, uint32_t(2)); }); Value l_94483 = ({ const Value t232950 = ({ const Value t232949[] = {i_94479}; call(G.reach_184, undefined, t232949, uint32_t(1)); }); truthy(t232950) ? t232950 : listed({get(D9_94482, NM(7), SITE(147835)), get(D9_94482, NM(7), SITE(147836))}); });
return listed({Value(f16128(({ Value t232952 = element(l_94483, 0.0); Jmin(num(t232952), ({ Value t232951 = get(D9_94482, NM(7), SITE(147837)); (num(t232951) - num(get(D9_94482, NM(126), SITE(147838)))); })); }), box10_94478, m3_94481, k_94480)), Value(f16128(({ Value t232954 = element(l_94483, 1.0); Jmax(num(t232954), num(({ Value t232953 = get(D9_94482, NM(7), SITE(147839)); add(t232953, get(D9_94482, NM(126), SITE(147840))); }))); }), box10_94478, m3_94481, k_94480))});
}
// at12 143651
Value w16410(const Call& c) { (void)c;     Value e_95434 = c[0]; Value r_95435 = restArgs(c, 1); 
return Value((truthy(({ const Value t236536 = r_95435; ({ const Value t236537[] = {get(e_95434, NM(376), SITE(151411))}; invoke(t236536, NM(277), SITE(151412), t236537, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 143677
Value w16433(const Call& c) { Globals& G = *now_; (void)c;     Value e_95463 = c[0]; 
return Value(({ double t236713 = ({ double t236712 = ({ double t236710 = ({ Value t236707 = ({ const Value t236705[] = {e_95463, TX(14001), TX(14004)}; call(G.at12_4388, undefined, t236705, uint32_t(3)); }); (num(t236707) * num(({ Value t236706 = get(e_95463, NM(326), SITE(151501)); add(t236706, Value((0.7 * num(get(e_95463, NM(3662), SITE(151502)))))); }))); }); (t236710 * num(({ const Value t236708 = e_95463; ({ const Value t236709[] = {Value(105.0), Value(190.0)}; invoke(t236708, NM(395), SITE(151503), t236709, uint32_t(2)); }); }))); }); (t236712 * num(({ const Value t236711[] = {get(e_95463, NM(104), SITE(151504)), Value(8.0), Value(13.0)}; call(G.up3_4386, undefined, t236711, uint32_t(3)); }))); }); (t236713 * (truthy(get(e_95463, NM(1328), SITE(151505))) ? 1.5 : 0.9)); }));
}
// function 143735
Value w16487(const Call& c) { Globals& G = *now_; (void)c;     Value e_95517 = c[0]; 
return Value((({ Value t237117 = ({ const Value t237114[] = {e_95517, TX(1903), TX(7988), TX(175), TX(14025)}; call(G.at12_4388, undefined, t237114, uint32_t(5)); }); (num(t237117) * num(({ const Value t237115 = e_95517; ({ const Value t237116[] = {Value((-2.0)), Value(3.0)}; invoke(t237115, NM(377), SITE(151697), t237116, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143742
Value w16494(const Call& c) { Globals& G = *now_; (void)c;     Value e_95524 = c[0]; 
return Value((({ double t237162 = ({ Value t237159 = ({ Value t237156 = ({ const Value t237154[] = {e_95524, TX(1903), TX(14022), TX(7988), TX(14025)}; call(G.at12_4388, undefined, t237154, uint32_t(5)); }); add(t237156, Value((0.5 * num(({ const Value t237155[] = {e_95524, TX(14023), TX(52)}; call(G.at12_4388, undefined, t237155, uint32_t(3)); }))))); }); (num(t237159) * num(({ const Value t237157 = e_95524; ({ const Value t237158[] = {Value((-1.0)), Value(4.0)}; invoke(t237157, NM(377), SITE(151716), t237158, uint32_t(2)); }); }))); }); (t237162 * num(({ const Value t237160 = e_95524; ({ const Value t237161[] = {Value(235.0), Value(95.0)}; invoke(t237160, NM(395), SITE(151717), t237161, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143870
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value e_95646 = c[0]; 
return ({ const Value t237970[] = {get(e_95646, NM(104), SITE(152102)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t237970, uint32_t(3)); });
}
// function 143984
Value w16670(const Call& c) { (void)c;     Value e_95708 = c[0]; 
return Value(({ double t238277 = ({ double t238276 = ({ Value t238273 = ({ const Value t238269 = e_95708; ({ const Value t238270[] = {TX(1854), TX(1799)}; invoke(t238269, NM(53), SITE(152240), t238270, uint32_t(2)); }); }); (num(t238273) * num(({ const Value t238271 = e_95708; ({ const Value t238272[] = {Value(4.0), Value(9.0)}; invoke(t238271, NM(377), SITE(152241), t238272, uint32_t(2)); }); }))); }); (t238276 * num(({ const Value t238274 = e_95708; ({ const Value t238275[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t238274, NM(395), SITE(152242), t238275, uint32_t(3)); }); }))); }); (t238277 * (truthy(get(e_95708, NM(3664), SITE(152243))) ? 0.0 : 0.55)); }));
}
// function 144036
Value w16718(const Call& c) { (void)c;     Value e_95756 = c[0]; 
return Value(({ Value t238581 = ({ const Value t238577 = e_95756; ({ const Value t238578[] = {TX(3334), TX(182), TX(52), TX(8153)}; invoke(t238577, NM(53), SITE(152415), t238578, uint32_t(4)); }); }); (num(t238581) * num(({ const Value t238579 = e_95756; ({ const Value t238580[] = {Value((-2.0)), Value(3.0)}; invoke(t238579, NM(377), SITE(152416), t238580, uint32_t(2)); }); }))); }));
}
// function 144083
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value e_95813 = c[0]; 
return Value(({ double t239000 = ({ double t238998 = ({ Value t238995 = ({ Value t238992 = get(e_95813, NM(326), SITE(152645)); add(t238992, Value((0.6 * num(get(e_95813, NM(3662), SITE(152646)))))); }); (num(t238995) * num(({ const Value t238993 = e_95813; ({ const Value t238994[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t238993, NM(395), SITE(152647), t238994, uint32_t(3)); }); }))); }); (t238998 * num(({ const Value t238996 = e_95813; ({ const Value t238997[] = {TX(3334), TX(182), TX(57)}; invoke(t238996, NM(53), SITE(152648), t238997, uint32_t(3)); }); }))); }); (t239000 * num(({ const Value t238999[] = {get(e_95813, NM(104), SITE(152649)), Value(10.0), Value(16.0)}; call(G.up4_4408, undefined, t238999, uint32_t(3)); }))); }));
}
// i_ 144091
Value w16782(const Call& c) { (void)c;     Value z_95821 = c[0]; 
return (truthy(({ const Value t239030 = global(NM(1043), SITE(152670)); ({ const Value t239031[] = {z_95821}; invoke(t239030, NM(1222), SITE(152671), t239031, uint32_t(1)); }); })) ? z_95821 : Value(600.0));
}
// old3 144390
Value w16820(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95940 = c.fn->held_()[0];  Value k2_95956 = c[0]; 
return Value((num(t_95940) - num(({ const Value t239663 = ({ const Value t239661 = get(self, NM(2876), SITE(153259)); ({ const Value t239662[] = {k2_95956}; invoke(t239661, NM(176), SITE(153260), t239662, uint32_t(1)); }); }); !t239663.none() ? t239663 : Value((-1000000000.0)); }))));
}
// function 144678
Value w16853(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t240147 = listOf(c[0]); Value k_96108 = element(t240147, 0.0); 
return lengthOf(({ const Value t240148 = self; ({ const Value t240149[] = {k_96108}; invoke(t240148, NM(3690), SITE(153708), t240149, uint32_t(1)); }); }), SITE(153709));
}
// function 144912
Value w16882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_96208 = c.fn->held_()[0];  Value k_96210 = c[0]; 
return ({ const Value t240521 = ({ const bool t240513 = equal(k_96210, name_96208); t240513 ? Value(t240513) : ({ const Value t240512 = ({ const Value t240506 = k_96210; ({ const Value t240507[] = {name_96208}; invoke(t240506, NM(354), SITE(154049), t240507, uint32_t(1)); }); }); !truthy(t240512) ? t240512 : ({ const Value t240508 = regex(TX(14103), ""); ({ const Value t240509[] = {({ const Value t240510 = k_96210; ({ const Value t240511[] = {lengthOf(name_96208, SITE(154050))}; invoke(t240510, NM(211), SITE(154051), t240511, uint32_t(1)); }); })}; invoke(t240508, NM(210), SITE(154052), t240509, uint32_t(1)); }); }); }); }); !truthy(t240521) ? t240521 : ({ const Value t240520 = ({ const Value t240515 = ({ const Value t240514 = get(element(get(self, NM(3575), SITE(154053)), k_96210), NM(900), SITE(154054)); truthy(t240514) ? t240514 : listed({get(self, NM(78), SITE(154055))}); }); ({ const Value t240516[] = {get(self, NM(78), SITE(154056))}; invoke(t240515, NM(277), SITE(154057), t240516, uint32_t(1)); }); }); truthy(t240520) ? t240520 : ({ const bool t240519 = equal(get(self, NM(78), SITE(154058)), TX(1577)); !t240519 ? Value(t240519) : ({ const Value t240517 = G.UNDER_GLASS_4432; ({ const Value t240518[] = {name_96208}; invoke(t240517, NM(57), SITE(154059), t240518, uint32_t(1)); }); }); }); }); });
}
// function 146139
Value w17007(const Call& c) { (void)c;     Value r_96730 = c[0]; 
return (truthy(get(r_96730, NM(1215), SITE(155780))) ? ({ const Value t242290 = r_96730; invoke(t242290, NM(1216), SITE(155779), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 146250
Value w17033(const Call& c) { (void)c;   const Value files_96796 = c.fn->held_()[0]; const Value n3_96803 = c.fn->held_()[1];  Value e_96804 = c[0]; 
return ({ const Value t242539 = global(NM(2280), SITE(155967)); ({ const Value t242540[] = {TX(14127), element(files_96796, n3_96803), e_96804}; invoke(t242539, NM(36), SITE(155968), t242540, uint32_t(3)); }); });
}
// sweeps 146797
Value w17133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97090 = c[0]; 
Value B12_97091 = get(get(self, NM(1988), SITE(156725)), NM(799), SITE(156726));
{ double i_97092 = 0.0;
for (; ({ double t243375 = i_97092; less(Value(t243375), lengthOf(B12_97091, SITE(156727)), 0); }); (void)(i_97092 = (i_97092 + 11.0))) {
if (((less(element(B12_97091, (i_97092 + 9.0)), Value(0.0), 1) && less(element(B12_97091, (i_97092 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t243376 = element(B12_97091, i_97092); (num(t243376) - num(get(m3_97090, NM(7), SITE(156728)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t243379 = i_97092; ({ const double t243378 = ({ double t243377 = (num(get(m3_97090, NM(7), SITE(156729))) - 0.5); (t243377 - (chance() * 0.16)); }); put(B12_97091, Value(t243379), Value(t243378)); t243378; }); });
(void)({ double t243381 = (i_97092 + 1.0); ({ const double t243380 = (0.02 + (chance() * 0.1)); put(B12_97091, Value(t243381), Value(t243380)); t243380; }); });
(void)({ const double t243382 = 3.0; put(B12_97091, Value((i_97092 + 9.0)), Value(t243382)); t243382; });
}
}
} }
return undefined;
}
// seen 147867
Value w17207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244864 = ({ Value t244862; t244862 = ({ const Value t244863 = get(self, NM(119), SITE(157880)); if (t244863.none()) goto L244861; get(t244863, NM(981), SITE(157881)); }); L244861: t244862; }); truthy(t244864) ? t244864 : get(self, NM(119), SITE(157882)); });
}
// glow 148568
Value w17305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t246109 = get(self, NM(988), SITE(158922)); needObject(t246109); Value c2_98147 = get(t246109, NM(128), SITE(158923)); Value lit6_98148 = get(t246109, NM(204), SITE(158924)); Value thick_98149 = get(t246109, NM(1000), SITE(158925));
if (truthy(({ const bool t246113 = less(lit6_98148, Value(0.04), 0); t246113 ? Value(t246113) : ({ Value t246111; t246111 = ({ const Value t246112 = get(get(self, NM(988), SITE(158926)), NM(1745), SITE(158927)); if (t246112.none()) goto L246110; get(t246112, NM(249), SITE(158928)); }); L246110: t246111; }); }))) {
return undefined;
}
double h4_98150 = Jmin(1.0, (0.35 + (num(thick_98149) * 2.5)));
for (Walk t246114(({ const Value t246116 = get(self, NM(3777), SITE(158929)); truthy(t246116) ? t246116 : Value(array()); })); t246114.next();) { const Value t246115 = listOf(t246114.now()); Value x_98151 = element(t246115, 0.0); Value y_98152 = element(t246115, 1.0); Value e_98153 = element(t246115, 2.0);
{
(void)({ Value t246119 = add(y_98152, Value(1.0)); double t246120 = (13.0 + (24.0 * num(thick_98149))); double t246121 = (11.0 + (20.0 * num(thick_98149))); Value t246122 = (truthy(e_98153) ? ({ const Value t246117 = get(e_98153, NM(128), SITE(158930)); ({ const Value t246118[] = {Value(function(w17306, "", 1, {}, 2))}; invoke(t246117, NM(16), SITE(158931), t246118, uint32_t(1)); }); }) : G.LAMP5_4479); f1760(c2_98147, x_98151, t246119, Value(t246120), Value(t246121), t246122, Value(((0.5 * num(lit6_98148)) * h4_98150))); });
(void)({ const Value t246124 = ({ const Value t246123[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_98148}; call(G.css2_1625, undefined, t246123, uint32_t(2)); }); set(c2_98147, NM(25), t246124, SITE(158932)); t246124; });
(void)({ const Value t246125 = c2_98147; ({ const Value t246126[] = {Value((num(x_98151) - 4.0)), Value((num(y_98152) - 1.0)), Value(8.0), Value(2.0)}; invoke(t246125, NM(44), SITE(158933), t246126, uint32_t(4)); }); });
}
}
return undefined;
}
// front 148579
Value w17307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_98155 = c[0]; Value Y_98156 = c[1]; Value k_98157 = c[2]; Value len2_98158 = c[3]; Value t246127 = c[4]; if (t246127.undef()) t246127 = Value(0.0); Value lamps3_98159 = t246127; 
Value K_98160 = get(self, NM(988), SITE(158934));
if (!truthy(K_98160)) {
return undefined;
}
(void)({ const Value t246128 = self; invoke(t246128, NM(314), SITE(158935), nullptr, uint32_t(0)); });
(void)({ const Value t246129 = get(self, NM(322), SITE(158936)); ({ const Value t246130[] = {K_98160, made(SHAPE(2395), {X_98155, Y_98156, k_98157, len2_98158, lamps3_98159, Value(array()), Value(function(w17308, "laneZ", 0, {}, 2))})}; invoke(t246129, NM(359), SITE(158937), t246130, uint32_t(2)); }); });
return undefined;
}
// load 149487
Value w17383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247209 = ({ const Value t247208 = get(self, NM(1700), SITE(160150)); !truthy(t247208) ? t247208 : Value(!truthy(get(self, NM(1474), SITE(160151)))); }); !truthy(t247209) ? t247209 : Value(!truthy(get(self, NM(2696), SITE(160152)))); }))) {
(void)({ const Value t247214 = ({ const Value t247212 = ({ const Value t247210 = global(NM(2949), SITE(160153)); ({ const Value t247211[] = {G.ride_exports_4014}; invoke(t247210, NM(2950), SITE(160154), t247211, uint32_t(1)); }); }); ({ const Value t247213[] = {Value(function(w17384, "", 1, {self}, 2)), Value(function(w17385, "", 1, {self}, 2))}; invoke(t247212, NM(1219), SITE(160155), t247213, uint32_t(2)); }); }); set(self, NM(2696), t247214, SITE(160156)); t247214; });
}
return undefined;
}
// function 149488
Value w17384(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_98451 = c[0]; 
(void)({ const Value t247215 = null; set(self, NM(2696), t247215, SITE(160157)); t247215; });
if (!truthy(({ const Value t247216 = m3_98451; invoke(t247216, NM(3519), SITE(160158), nullptr, uint32_t(0)); }))) {
(void)({ const Value t247217 = G.CANNOT_211; set(self, NM(3518), t247217, SITE(160159)); t247217; });
} else {
if (truthy(get(self, NM(1700), SITE(160160)))) {
(void)({ const Value t247219 = ({ const Value t247218[] = {self}; construct(get(m3_98451, NM(3521), SITE(160161)), t247218, uint32_t(1)); }); set(self, NM(1474), t247219, SITE(160162)); t247219; });
}
}
return undefined;
}
// paint 149906
Value w17424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98629 = c[0]; 
Box* wedge2_98663 = box();
Box* pour_98669 = box();
Box* fuel2_98670 = box();
Box* level2_98672 = box();
if (truthy(({ const bool t247900 = !truthy(({ const Value t247895 = get(self, NM(1700), SITE(161055)); !truthy(t247895) ? t247895 : get(self, NM(1474), SITE(161056)); })); !t247900 ? Value(t247900) : ({ const Value t247896 = get(get(self, NM(77), SITE(161057)), NM(480), SITE(161058)); ({ const Value t247897[] = {({ const Value t247898 = G.TICK_204; invoke(t247898, NM(53), SITE(161059), nullptr, uint32_t(0)); }), ({ const Value t247899 = get(t_98629, NM(1402), SITE(161060)); !t247899.none() ? t247899 : Value((num(get(t_98629, NM(1829), SITE(161061))) / 3.6)); })}; invoke(t247896, NM(397), SITE(161062), t247897, uint32_t(2)); }); }); }))) {
(void)({ const Value t247901 = get(self, NM(77), SITE(161063)); invoke(t247901, NM(2462), SITE(161064), nullptr, uint32_t(0)); });
}
Value x_98630 = ({ const Value t247902 = get(self, NM(77), SITE(161065)); invoke(t247902, NM(1188), SITE(161066), nullptr, uint32_t(0)); });
if ((!truthy(x_98630) || !truthy(get(self, NM(119), SITE(161067))))) {
return undefined;
}
const Value t247903 = get(self, NM(77), SITE(161068)); needObject(t247903); Value w_98631 = get(t247903, NM(4), SITE(161069)); Value h4_98632 = get(t247903, NM(182), SITE(161070)); Value i_98633 = ({ const Value t247904 = get(self, NM(3524), SITE(161071)); invoke(t247904, NM(930), SITE(161072), nullptr, uint32_t(0)); }); Value g_98634 = ({ const Value t247905 = get(self, NM(3524), SITE(161073)); invoke(t247905, NM(3806), SITE(161074), nullptr, uint32_t(0)); }); bool mph_98635 = less(get(G.U_21, NM(135), SITE(161075)), Value(1.0), 0);
(void)({ g_98634; undefined; });
(void)({ const Value t247906 = self; ({ const Value t247907[] = {i_98633}; invoke(t247906, NM(866), SITE(161076), t247907, uint32_t(1)); }); });
(void)({ const Value t247909 = ({ const Value t247908 = get(t_98629, NM(1402), SITE(161077)); !t247908.none() ? t247908 : Value((num(get(t_98629, NM(1829), SITE(161078))) / 3.6)); }); set(self, NM(899), t247909, SITE(161079)); t247909; });
Value f3_98636 = ({ const Value t247910 = self; invoke(t247910, NM(268), SITE(161080), nullptr, uint32_t(0)); }); Value much2_98637 = get(G.HUD_63, NM(218), SITE(161081)); Value two7_98638 = ({ const bool t247913 = (less(h4_98632, Value(170.0), 1) && ({ Value t247911 = get(t_98629, NM(3826), SITE(161082)); !equal(t247911, ({ 0.0; undefined; })); })); !t247913 ? Value(t247913) : ({ const bool t247912 = !truthy(much2_98637); t247912 ? Value(t247912) : get(f3_98636, NM(299), SITE(161083)); }); }); double info_98639 = (truthy(two7_98638) ? 38.0 : (less(much2_98637, Value(1.0), 1) ? 0.0 : 20.0)); double prof_98640 = (truthy(({ const Value t247917 = ({ const Value t247916 = ({ const Value t247915 = ({ const Value t247914 = get(get(self, NM(179), SITE(161084)), NM(398), SITE(161085)); !truthy(t247914) ? t247914 : Value(less(much2_98637, Value(2.0), 0)); }); !truthy(t247915) ? t247915 : Value(less(h4_98632, Value(190.0), 1)); }); !truthy(t247916) ? t247916 : Value(!truthy(get(f3_98636, NM(299), SITE(161086)))); }); !truthy(t247917) ? t247917 : Value(less(global(NM(10), SITE(161087)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_98641 = (num(h4_98632) - prof_98640); double foot8_98642 = (truthy(get(f3_98636, NM(299), SITE(161088))) ? (H6_98641 * 0.33) : 0.0);
Value st4_98643 = made(SHAPE(2431), {get(self, NM(1700), SITE(161089)), ({ const Value t247918 = get(self, NM(3812), SITE(161090)); truthy(t247918) ? t247918 : Value(0.0); }), (truthy(get(self, NM(1700), SITE(161091))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t247919 = get(t_98629, NM(1394), SITE(161092)); equal(t247919, ({ 0.0; undefined; })); }) || less(get(t_98629, NM(1394), SITE(161093)), Value(0.0), 1))), get(self, NM(1754), SITE(161094)), ({ const Value t247920 = get(t_98629, NM(1402), SITE(161095)); !t247920.none() ? t247920 : Value((num(get(t_98629, NM(1829), SITE(161096))) / 3.6)); }), lengthOf(element(G.ART_1313, i_98633), SITE(161097)), i_98633, get(self, NM(53), SITE(161098)), get(get(self, NM(883), SITE(161099)), NM(854), SITE(161100)), get(get(self, NM(883), SITE(161101)), NM(1288), SITE(161102)), get(get(self, NM(883), SITE(161103)), NM(606), SITE(161104)), get(get(get(self, NM(883), SITE(161105)), NM(2232), SITE(161106)), NM(602), SITE(161107)), get(self, NM(3827), SITE(161108)), (truthy(get(f3_98636, NM(299), SITE(161115))) ? Value(({ Value t247921 = get(f3_98636, NM(450), SITE(161109)); (num(t247921) - (0.12 * num(get(self, NM(833), SITE(161110))))); })) : (less(much2_98637, Value(2.0), 1) ? Value(0.64) : ((H6_98641 > 200.0) ? Value((({ double t247922 = (((H6_98641 - info_98639) - 14.0) - (74.0 * num(get(self, NM(833), SITE(161111))))); Jmin(t247922, ((less(get(f3_98636, NM(479), SITE(161113)), Value(200.0), 1) && !truthy(get(self, NM(1700), SITE(161114)))) ? (num(get(f3_98636, NM(479), SITE(161112))) - 24.0) : H6_98641)); }) / H6_98641)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(833), SITE(161116))))), Value(({ double t247926 = (truthy(get(f3_98636, NM(1971), SITE(161117))) ? 1.16 : 1.0); (t247926 * (1.0 + ({ Value t247925 = get(self, NM(833), SITE(161118)); (num(t247925) * num(({ const Value t247924 = ({ Value t247923 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t247923, get(self, NM(1096), SITE(161119))); }); !t247924.none() ? t247924 : Value(0.0); }))); }))); })), get(self, NM(91), SITE(161120)), Value(Jmin(1.0, ({ Value t247930 = ({ const Value t247927 = get(t_98629, NM(0), SITE(161121)); truthy(t247927) ? t247927 : Value(0.0); }); (num(t247930) / num(({ const Value t247929 = get(({ const Value t247928 = get(self, NM(3524), SITE(161122)); invoke(t247928, NM(2210), SITE(161123), nullptr, uint32_t(0)); }), NM(1844), SITE(161124)); truthy(t247929) ? t247929 : Value(7000.0); }))); }))), get(self, NM(2407), SITE(161125)), get(self, NM(441), SITE(161126)), ({ const Value t247932 = self; Value t247931 = get(t247932, NM(1395), SITE(161127)); if (t247931.none()) { t247931 = ({ const Value t247933 = self; invoke(t247933, NM(1430), SITE(161129), nullptr, uint32_t(0)); }); set(t247932, NM(1395), t247931, SITE(161128)); } t247931; }), get(self, NM(1339), SITE(161130)), ({ const Value t247934 = get(self, NM(3807), SITE(161131)); !truthy(t247934) ? t247934 : Value((std::fabs(num(get(t_98629, NM(1829), SITE(161132)))) > 1.0)); }), ({ const Value t247936 = get(self, NM(258), SITE(161133)); !truthy(t247936) ? t247936 : made(SHAPE(2243), {(truthy(({ const Value t247935 = get(get(self, NM(258), SITE(161136)), NM(1372), SITE(161137)); !truthy(t247935) ? t247935 : Value(less(get(t_98629, NM(1394), SITE(161138)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(258), SITE(161134)), NM(450), SITE(161135))), get(get(self, NM(258), SITE(161139)), NM(428), SITE(161140)), get(get(self, NM(258), SITE(161141)), NM(535), SITE(161142)), Value((less(get(t_98629, NM(1394), SITE(161143)), Value(0.0), 1) && less(get(t_98629, NM(35), SITE(161144)), Value(0.0), 0)))}); }), get(self, NM(102), SITE(161145)), get(self, NM(123), SITE(161146)), (mph_98635 ? TX(659) : ({ 0.0; undefined; })), ({ const Value t247938 = ({ Value t247937 = G.SHARE3_4521; element(t247937, get(get(self, NM(179), SITE(161147)), NM(586), SITE(161148))); }); !t247938.none() ? t247938 : Value(0.85); }), get(g_98634, NM(422), SITE(161149)), Value(function(w17425, "car", 6, {i_98633, w_98631, Value(H6_98641), self}, 2))}); Value box10_98644 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_98631, Value(H6_98641)}); Value flat10_98645 = Value(function(w17427, "flat10", 0, {x_98630, box10_98644, st4_98643, self}, 2)); Value r_98646 = (truthy(({ const Value t247948 = get(self, NM(1700), SITE(161167)); !truthy(t247948) ? t247948 : get(self, NM(1474), SITE(161168)); })) ? ({ const Value t247939 = get(self, NM(1474), SITE(161150)); ({ const Value t247940[] = {x_98630, box10_98644, st4_98643, made(SHAPE(2432), {get(g_98634, NM(726), SITE(161151)), t_98629, ({ double t247941 = (((equal(much2_98637, Value(2.0)) && !truthy(get(f3_98636, NM(299), SITE(161152)))) ? 20.0 : info_98639) + 4.0); add(Value(t247941), (equal(get(g_98634, NM(726), SITE(161153)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_98637, Value(2.0), 1) && !truthy(get(f3_98636, NM(299), SITE(161154))))), ({ Value t247943; t247943 = ({ const Value t247944 = get(self, NM(3524), SITE(161155)); const Value t247945 = get(t247944, NM(2210), SITE(161156)); if (t247945.none()) goto L247942; call(t247945, t247944, nullptr, uint32_t(0)); }); L247942: t247943; }), (((!truthy(get(f3_98636, NM(299), SITE(161159))) && less(much2_98637, Value(3.0), 0)) && less(get(element(G.ART_1313, i_98633), NM(40), SITE(161160)), Value(1.9), 1)) ? Value(({ double t247946 = (less(get(element(G.ART_1313, i_98633), NM(40), SITE(161157)), Value(3.0), 1) ? 0.58 : 0.48); (t247946 * (less(global(NM(10), SITE(161158)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_98640) / H6_98641)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_98636, NM(299), SITE(161161))) && less(much2_98637, Value(3.0), 0)) && less(get(element(G.ART_1313, i_98633), NM(40), SITE(161162)), Value(3.0), 1)) ? (num(w_98631) * 0.46) : 0.0)), get(f3_98636, NM(299), SITE(161163)), get(f3_98636, NM(1971), SITE(161164)), Value(function(w17428, "floor", 0, {f3_98636}, 2)), Value((truthy(({ const Value t247947 = self; invoke(t247947, NM(259), SITE(161165), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat10_98645}; invoke(t247939, NM(307), SITE(161166), t247940, uint32_t(5)); }); }) : call(flat10_98645, undefined, nullptr, uint32_t(0)));
{
Value c2_98701 = ({ const Value t247950 = self; Value t247949 = get(t247950, NM(847), SITE(161169)); if (!truthy(t247949)) { t247949 = construct(G.Cover_219, nullptr, uint32_t(0)); set(t247950, NM(847), t247949, SITE(161170)); } t247949; });
if (less(({ const Value t247951 = c2_98701; ({ const Value t247952[] = {({ const Value t247954 = ({ const Value t247953 = get(self, NM(1700), SITE(161171)); !truthy(t247953) ? t247953 : Value(!truthy(get(self, NM(3518), SITE(161172)))); }); !truthy(t247954) ? t247954 : Value(!truthy(get(self, NM(924), SITE(161173)))); }), get(self, NM(1474), SITE(161174)), ({ const Value t247955 = get(t_98629, NM(1402), SITE(161175)); !t247955.none() ? t247955 : Value((num(get(t_98629, NM(1829), SITE(161176))) / 3.6)); }), ({ const Value t247956 = get(self, NM(3817), SITE(161177)); truthy(t247956) ? t247956 : Value(0.0); })}; invoke(t247951, NM(397), SITE(161178), t247952, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t247957 = c2_98701; ({ const Value t247958[] = {x_98630, box10_98644, get(r_98646, NM(271), SITE(161179)), ({ Value t247960; t247960 = ({ const Value t247961 = get(r_98646, NM(271), SITE(161180)); if (t247961.none()) goto L247959; const Value t247962 = get(t247961, NM(267), SITE(161181)); if (t247962.none()) goto L247959; ({ const Value t247963[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(t247962, t247961, t247963, uint32_t(1)); }); }); L247959: t247960; }), ({ const Value t247967 = ({ Value t247965; t247965 = ({ const Value t247966 = get(self, NM(1474), SITE(161182)); if (t247966.none()) goto L247964; get(t247966, NM(274), SITE(161183)); }); L247964: t247965; }); !t247967.none() ? t247967 : Value((truthy(get(f3_98636, NM(299), SITE(161184))) ? 0.3 : 0.5)); })}; invoke(t247957, NM(307), SITE(161185), t247958, uint32_t(5)); }); });
}
}
(void)({ const Value t247968 = get(r_98646, NM(155), SITE(161186)); set(self, NM(3797), t247968, SITE(161187)); t247968; });
(void)({ const bool t247970 = ({ Value t247969 = get(r_98646, NM(1404), SITE(161188)); less(t247969, Value((truthy(get(self, NM(203), SITE(161189))) ? 0.12 : 0.3)), 1); }); set(self, NM(203), Value(t247970), SITE(161190)); t247970; });
(void)({ const Value t247971 = get(r_98646, NM(1404), SITE(161191)); set(self, NM(1404), t247971, SITE(161192)); t247971; });
(void)({ const Value t247973 = (truthy(get(r_98646, NM(271), SITE(161196))) ? ({ const Value t247972[] = {get(r_98646, NM(271), SITE(161193)), get(self, NM(119), SITE(161194)), get(self, NM(1754), SITE(161195))}; call(G.within_290, undefined, t247972, uint32_t(3)); }) : null); set(self, NM(490), t247973, SITE(161197)); t247973; });
(void)({ const Value t247974 = get(r_98646, NM(239), SITE(161198)); set(self, NM(239), t247974, SITE(161199)); t247974; });
(void)({ const Value t247975 = get(r_98646, NM(284), SITE(161200)); set(self, NM(284), t247975, SITE(161201)); t247975; });
(void)({ const Value t247976 = get(r_98646, NM(204), SITE(161202)); set(self, NM(204), t247976, SITE(161203)); t247976; });
(void)({ const Value t247979 = ({ const Value t247978 = self; Value t247977 = get(t247978, NM(1972), SITE(161204)); if (!truthy(t247977)) { t247977 = construct(G.RoadFeel_4519, nullptr, uint32_t(0)); set(t247978, NM(1972), t247977, SITE(161205)); } t247977; }); ({ const Value t247980[] = {made(SHAPE(2433), {get(self, NM(119), SITE(161206)), get(r_98646, NM(120), SITE(161207)), get(self, NM(1754), SITE(161208)), ({ const Value t247981 = get(t_98629, NM(1402), SITE(161209)); !t247981.none() ? t247981 : Value((num(get(t_98629, NM(1829), SITE(161210))) / 3.6)); }), Value(({ Value t247985 = get(({ const Value t247982 = get(element(G.ART_1313, i_98633), NM(583), SITE(161211)); ({ const Value t247983[] = {Value((-1.0))}; invoke(t247982, NM(53), SITE(161212), t247983, uint32_t(1)); }); }), NM(7), SITE(161213)); (num(t247985) - (num(({ Value t247984 = get(element(G.ART_1313, i_98633), NM(532), SITE(161214)); add(t247984, get(element(G.ART_1313, i_98633), NM(534), SITE(161215))); })) / 2.0)); })), get(self, NM(3817), SITE(161216)), get(({ const Value t247986[] = {get(self, NM(119), SITE(161217))}; call(G.liveOf_1737, undefined, t247986, uint32_t(1)); }), NM(586), SITE(161218)), get(r_98646, NM(332), SITE(161219)), get(get(r_98646, NM(120), SITE(161220)), NM(488), SITE(161221)), Value((less(get(get(self, NM(883), SITE(161222)), NM(854), SITE(161223)), Value(0.4), 1) || !!truthy(get(self, NM(924), SITE(161224))))), (truthy(get(self, NM(924), SITE(161226))) ? null : get(self, NM(883), SITE(161225)))}), Value(function(w17429, "", 2, {self}, 2))}; invoke(t247979, NM(397), SITE(161227), t247980, uint32_t(2)); }); });
{
Value A3_98704 = get(self, NM(490), SITE(161228)); double l2_98705 = (truthy(A3_98704) ? (num(({ Value t247988 = ({ Value t247987 = element(A3_98704, 0.0); add(t247987, element(A3_98704, 1.0)); }); add(t247988, element(A3_98704, 2.0)); })) / 3.0) : 0.0); double p_98706 = (l2_98705 * ({ Value t247999 = ({ const Value t247989 = get(r_98646, NM(332), SITE(161229)); truthy(t247989) ? t247989 : Value(0.0); }); Value t248000 = ({ const Value t247993 = ({ Value t247991; t247991 = ({ const Value t247992 = get(r_98646, NM(271), SITE(161230)); if (t247992.none()) goto L247990; get(t247992, NM(1147), SITE(161231)); }); L247990: t247991; }); truthy(t247993) ? t247993 : Value(0.0); }); Value t248001 = ({ const Value t247994 = get(get(r_98646, NM(120), SITE(161232)), NM(189), SITE(161233)); truthy(t247994) ? t247994 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t247999), num(t248000)), num(t248001)), (truthy(({ Value t247996; t247996 = ({ const Value t247998 = ({ const Value t247997 = get(get(get(self, NM(119), SITE(161234)), NM(78), SITE(161235)), NM(392), SITE(161236)); if (t247997.none()) goto L247995; element(t247997, get(get(r_98646, NM(120), SITE(161237)), NM(376), SITE(161238))); }); if (t247998.none()) goto L247995; get(t247998, NM(478), SITE(161239)); }); L247995: t247996; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t248002 = G.EYE_73; const Value t248004 = get(t248002, NM(32), SITE(161240)); const Value t248005 = add(t248004, Value((({ Value t248007 = ({ const Value t248006[] = {Value(((p_98706 - 0.3) / 0.2))}; call(G.clamp26_4530, undefined, t248006, uint32_t(1)); }); (num(t248007) - num(get(G.EYE_73, NM(32), SITE(161241)))); }) * 0.06))); set(t248002, NM(32), t248005, SITE(161242)); t248005; });
(void)({ const double t248008 = p_98706; set(self, NM(1055), Value(t248008), SITE(161243)); t248008; });
Value B12_98707 = get(get(global(NM(5), SITE(161244)), NM(6), SITE(161245)), NM(18), SITE(161246)); Value on13_98708 = ({ const Value t248009 = B12_98707; ({ const Value t248010[] = {TX(1428)}; invoke(t248009, NM(2346), SITE(161247), t248010, uint32_t(1)); }); });
if ((truthy(on13_98708) ? less(get(G.EYE_73, NM(32), SITE(161248)), Value(0.35), 0) : less(get(G.EYE_73, NM(32), SITE(161249)), Value(0.65), 1))) {
(void)({ const Value t248011 = B12_98707; ({ const Value t248012[] = {TX(1428), Value(!truthy(on13_98708))}; invoke(t248011, NM(19), SITE(161250), t248012, uint32_t(2)); }); });
}
}
(void)({ const Value t248014 = ({ const Value t248013 = get(get(r_98646, NM(120), SITE(161251)), NM(488), SITE(161252)); truthy(t248013) ? t248013 : Value(0.0); }); set(self, NM(3804), t248014, SITE(161253)); t248014; });
(void)({ const Value t248016 = ({ const Value t248015 = get(r_98646, NM(332), SITE(161254)); truthy(t248015) ? t248015 : Value(0.0); }); set(self, NM(3805), t248016, SITE(161255)); t248016; });
(void)({ const Value t248017 = get(get(r_98646, NM(120), SITE(161256)), NM(65), SITE(161257)); set(self, NM(65), t248017, SITE(161258)); t248017; });
(void)({ const bool t248018 = !!truthy(get(get(r_98646, NM(120), SITE(161259)), NM(485), SITE(161260))); set(self, NM(293), Value(t248018), SITE(161261)); t248018; });
(void)({ const bool t248019 = !!truthy(get(get(r_98646, NM(120), SITE(161262)), NM(453), SITE(161263))); set(self, NM(453), Value(t248019), SITE(161264)); t248019; });
Value o_98647 = ({ const Value t248020 = get(self, NM(119), SITE(161265)); ({ const Value t248021[] = {get(self, NM(1754), SITE(161266)), get(self, NM(102), SITE(161267))}; invoke(t248020, NM(53), SITE(161268), t248021, uint32_t(2)); }); }); double hh_98648 = std::floor(Jmod(num(get(self, NM(102), SITE(161269))), 24.0)); double mm_98649 = std::floor((Jmod(num(get(self, NM(102), SITE(161270))), 1.0) * 60.0)); double y_98650 = (((H6_98641 - info_98639) - (truthy(get(f3_98636, NM(299), SITE(161272))) ? (num(get(f3_98636, NM(3529), SITE(161271))) - info_98639) : 0.0)) + 12.0); Value up6_98651 = ({ const Value t248022 = self; ({ const Value t248023[] = {Value((num(get(o_98647, NM(391), SITE(161273))) * 100.0))}; invoke(t248022, NM(418), SITE(161274), t248023, uint32_t(1)); }); });
(void)({ const Value t248024 = TX(12); set(x_98630, NM(28), t248024, SITE(161275)); t248024; });
{

{
double go4_98716 = (truthy(get(self, NM(178), SITE(161276))) ? 0.3 : 1.0);
(void)({ const Value t248027 = (({ Value t248026 = get(self, NM(836), SITE(161279)); equal(t248026, ({ 0.0; undefined; })); }) ? Value(go4_98716) : ({ Value t248025 = get(self, NM(836), SITE(161277)); add(t248025, Value(((go4_98716 - num(get(self, NM(836), SITE(161278)))) * 0.08))); })); set(self, NM(836), t248027, SITE(161280)); t248027; });
}
if (truthy(get(f3_98636, NM(13), SITE(161281)))) {
(void)({ double t248029 = ({ Value t248028 = add(get(f3_98636, NM(13), SITE(161282)), Value(34.0)); (num(t248028) * (0.35 + (0.3 * num(get(self, NM(836), SITE(161283)))))); }); f17431(0.0, t248029, (0.5 * num(get(self, NM(836), SITE(161284)))), Value(0.0), x_98630, w_98631); });
}
if (truthy(({ const Value t248032 = ({ const Value t248031 = ({ const double t248030 = foot8_98642; !truthy(t248030) ? Value(t248030) : Value(less(much2_98637, Value(3.0), 0)); }); !truthy(t248031) ? t248031 : get(self, NM(1700), SITE(161285)); }); !truthy(t248032) ? t248032 : Value(equal(get(g_98634, NM(726), SITE(161286)), Value(1.0))); }))) {
{
double s2_98717 = ((H6_98641 - num(get(f3_98636, NM(3529), SITE(161287)))) - 14.0);
(void)f17431((s2_98717 - 40.0), s2_98717, 0.0, Value(0.56), x_98630, w_98631);
(void)f17431(s2_98717, H6_98641, 0.56, Value(0.82), x_98630, w_98631);
}
} else {
if (truthy(foot8_98642)) {
(void)f17431((H6_98641 - foot8_98642), H6_98641, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(178), SITE(161288))) ? 0.0 : 0.5))}), much2_98637), x_98630, w_98631);
} else {
if (truthy(info_98639)) {
{
double a2_98718 = (truthy(({ const Value t248033 = get(self, NM(1700), SITE(161289)); !truthy(t248033) ? t248033 : Value(equal(get(g_98634, NM(726), SITE(161290)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f17431(((H6_98641 - info_98639) - 22.0), (H6_98641 - info_98639), 0.0, Value(a2_98718), x_98630, w_98631);
(void)({ const Value t248034 = glue({TX(20), Value(a2_98718), TX(21)}); set(x_98630, NM(25), t248034, SITE(161291)); t248034; });
(void)({ const Value t248035 = x_98630; ({ const Value t248036[] = {Value(0.0), Value((H6_98641 - info_98639)), w_98631, Value(info_98639)}; invoke(t248035, NM(44), SITE(161292), t248036, uint32_t(4)); }); });
}
}
}
}
{
Value L3_98719 = ({ const Value t248037 = self; ({ const Value t248038[] = {f3_98636, w_98631, Value(y_98650), Value(H6_98641)}; invoke(t248037, NM(450), SITE(161293), t248038, uint32_t(4)); }); }); Value a2_98720 = (truthy(({ const Value t248041 = ({ const Value t248040 = get(f3_98636, NM(299), SITE(161295)); !truthy(t248040) ? t248040 : get(get(self, NM(179), SITE(161296)), NM(398), SITE(161297)); }); !truthy(t248041) ? t248041 : Value(less(much2_98637, Value(2.0), 0)); })) ? (truthy(L3_98719) ? Value(1.0) : ({ const Value t248039[] = {Value(((1.0 - num(get(self, NM(836), SITE(161294)))) / 0.7))}; call(G.clamp26_4530, undefined, t248039, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t248042 = L3_98719; set(self, NM(190), t248042, SITE(161298)); t248042; });
if (truthy(({ const Value t248049 = ({ const Value t248048 = ({ const Value t248045 = ({ const Value t248044 = ({ const Value t248043 = get(f3_98636, NM(299), SITE(161299)); !truthy(t248043) ? t248043 : Value(!truthy(much2_98637)); }); !truthy(t248044) ? t248044 : get(self, NM(1700), SITE(161300)); }); !truthy(t248045) ? t248045 : get(self, NM(1474), SITE(161301)); }); !truthy(t248048) ? t248048 : ({ const Value t248046 = get(get(global(NM(5), SITE(161302)), NM(6), SITE(161303)), NM(18), SITE(161304)); ({ const Value t248047[] = {TX(4824)}; invoke(t248046, NM(2346), SITE(161305), t248047, uint32_t(1)); }); }); }); !truthy(t248049) ? t248049 : get(f3_98636, NM(3825), SITE(161306)); }))) {
{
Value m4_98721 = get(f3_98636, NM(3825), SITE(161307));
(void)({ double t248051 = (num(get(m4_98721, NM(12), SITE(161308))) - 12.0); double t248052 = ({ Value t248050 = get(m4_98721, NM(1869), SITE(161309)); (num(t248050) - (truthy(get(f3_98636, NM(371), SITE(161310))) ? 80.0 : 114.0)); }); Value t248053 = add(get(m4_98721, NM(300), SITE(161311)), Value(12.0)); f7(x_98630, t248051, t248052, t248053, add(get(m4_98721, NM(1869), SITE(161312)), Value(6.0)), MISSING); });
}
}
if (less(a2_98720, Value(0.02), 1)) {
{
(void)({ const Value t248054 = x_98630; invoke(t248054, NM(31), SITE(161313), nullptr, uint32_t(0)); });
(void)({ const Value t248055 = a2_98720; set(x_98630, NM(45), t248055, SITE(161314)); t248055; });
if (truthy(({ const Value t248058 = L3_98719; !truthy(t248058) ? t248058 : ({ const Value t248056 = get(get(global(NM(5), SITE(161315)), NM(6), SITE(161316)), NM(18), SITE(161317)); ({ const Value t248057[] = {TX(4824)}; invoke(t248056, NM(2346), SITE(161318), t248057, uint32_t(1)); }); }); }))) {
(void)({ double t248061 = (num(get(L3_98719, NM(7), SITE(161319))) - 12.0); double t248062 = (num(get(L3_98719, NM(8), SITE(161320))) - 4.0); Value t248063 = add(({ Value t248059 = get(L3_98719, NM(7), SITE(161321)); add(t248059, get(L3_98719, NM(4), SITE(161322))); }), Value(12.0)); f7(x_98630, t248061, t248062, t248063, add(({ Value t248060 = get(L3_98719, NM(8), SITE(161323)); add(t248060, get(L3_98719, NM(182), SITE(161324))); }), Value(4.0)), MISSING); });
}
(void)({ Value t248066 = ({ const Value t248064 = L3_98719; truthy(t248064) ? t248064 : made(SHAPE(1927), {Value((num(w_98631) * 0.22)), Value(1.0), Value((num(w_98631) * 0.56)), Value(48.0)}); }); Value t248067 = get(self, NM(119), SITE(161325)); f2333(x_98630, t248066, t248067, made(SHAPE(2434), {get(self, NM(1754), SITE(161326)), get(self, NM(102), SITE(161327)), Value(((mph_98635 ? 10.0 : 8.0) * (truthy(({ const Value t248065 = L3_98719; !truthy(t248065) ? t248065 : Value(less(get(L3_98719, NM(4), SITE(161329)), Value(300.0), 0)); })) ? (less(get(L3_98719, NM(4), SITE(161328)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_98635 ? TX(659) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t248068 = x_98630; invoke(t248068, NM(38), SITE(161330), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_98637, Value(2.0), 0)) {
(void)({ const Value t248069 = self; ({ const Value t248070[] = {x_98630, (truthy(get(f3_98636, NM(299), SITE(161333))) ? Value(((2.0 * num(get(get(self, NM(826), SITE(161331)), NM(7), SITE(161332)))) + 40.0)) : w_98631), Value((truthy(get(f3_98636, NM(299), SITE(161336))) ? (num(get(get(self, NM(826), SITE(161334)), NM(8), SITE(161335))) - 12.0) : (y_98650 - 44.0)))}; invoke(t248069, NM(3828), SITE(161337), t248070, uint32_t(3)); }); });
}
Value soft9_98653 = (truthy(get(f3_98636, NM(299), SITE(161339))) ? call(G.pastel_74, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(857), SITE(161338)));
(void)({ const Value t248072 = ({ const Value t248071[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248071, uint32_t(2)); }); set(x_98630, NM(24), t248072, SITE(161340)); t248072; });
(void)({ const Value t248073 = TX(12); set(x_98630, NM(28), t248073, SITE(161341)); t248073; });
Value l_98654 = get(f3_98636, NM(183), SITE(161342)); double e_98655 = (num(w_98631) - num(get(f3_98636, NM(126), SITE(161343)))); double m3_98656 = (e_98655 - num(l_98654));
Value inside12_98657 = ({ const bool t248076 = !!truthy(get(self, NM(1474), SITE(161344))); !t248076 ? Value(t248076) : ({ const Value t248074 = get(get(global(NM(5), SITE(161345)), NM(6), SITE(161346)), NM(18), SITE(161347)); ({ const Value t248075[] = {TX(4824)}; invoke(t248074, NM(2346), SITE(161348), t248075, uint32_t(1)); }); }); });
Value trip3_98658 = (({ Value t248080 = get(self, NM(1462), SITE(161353)); less(t248080, get(self, NM(2573), SITE(161354)), 1); }) ? glue({({ const Value t248078 = Value(f17430(Value(({ Value t248077 = get(self, NM(1462), SITE(161349)); (num(t248077) - num(get(self, NM(2573), SITE(161350)))); })), mph_98635)); ({ const Value t248079[] = {Value(1.0)}; invoke(t248078, NM(174), SITE(161351), t248079, uint32_t(1)); }); }), TX(197), (mph_98635 ? TX(14281) : TX(2729)), TX(2442)}) : (truthy(get(self, NM(1462), SITE(161352))) ? TX(3160) : TX(2))); Value TRIP0_98659 = TX(14282);
Value lay3_98660 = Value(function(w17432, "lay3", 2, {l_98654, x_98630, Value(e_98655), Value(reinterpret_cast<uint64_t>(wedge2_98663), 0), inside12_98657, soft9_98653, Value(reinterpret_cast<uint64_t>(pour_98669), 0), Value(reinterpret_cast<uint64_t>(fuel2_98670), 0), Value(reinterpret_cast<uint64_t>(level2_98672), 0), self}, 2));

Value peak3_98662 = Value(function(w17440, "peak3", 2, {x_98630, soft9_98653}, 2));
if ((std::fabs(num(up6_98651)) > 0.4)) {
(void)({ const bool t248081 = less(up6_98651, Value(0.0), 0); set(self, NM(1159), Value(t248081), SITE(161355)); t248081; });
}
wedge2_98663->v = Value(function(w17441, "wedge2", 2, {x_98630, soft9_98653, self}, 2));
bool narrow2_98664 = (m3_98656 < 380.0);
if (narrow2_98664) {
(void)({ const Value t248083 = ({ const Value t248082[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t248082, uint32_t(2)); }); set(x_98630, NM(24), t248083, SITE(161356)); t248083; });
}
Value ft_98665 = (mph_98635 ? TX(14283) : TX(1393)); Value len2_98666 = (mph_98635 ? TX(14281) : TX(2729)); Value limit_98667 = (truthy(get(o_98647, NM(468), SITE(161359))) ? glue({TX(14284), (mph_98635 ? Value((Jround(((num(get(o_98647, NM(468), SITE(161357))) / 1.609) / 5.0)) * 5.0)) : get(o_98647, NM(468), SITE(161358)))}) : TX(14285)); Value dry6_98668 = (truthy(({ const Value t248085 = ({ const Value t248084 = get(t_98629, NM(2521), SITE(161361)); truthy(t248084) ? t248084 : Value(less(get(t_98629, NM(2389), SITE(161362)), Value(30.0), 0)); }); !truthy(t248085) ? t248085 : Value(less(get(t_98629, NM(2389), SITE(161363)), Value(0.0), 3)); })) ? glue({TX(14286), Value(Jround(f17430(Value((num(get(t_98629, NM(2389), SITE(161360))) * 1000.0)), mph_98635))), TX(197), len2_98666}) : TX(2));
pour_98669->v = Value((less(get(self, NM(1170), SITE(161364)), Value(0.0), 1) && less(get(t_98629, NM(2379), SITE(161365)), Value(0.0), 1))); fuel2_98670->v = glue({TX(14287), ({ const Value t248086 = G.U_21; ({ const Value t248087[] = {TX(4988), get(t_98629, NM(2379), SITE(161366)), Value(1.0)}; invoke(t248086, NM(77), SITE(161367), t248087, uint32_t(3)); }); })}); Value FUEL0_98671 = glue({TX(14287), ({ const Value t248088 = G.U_21; ({ const Value t248089[] = {TX(4988), Value(88.8), Value(1.0)}; invoke(t248088, NM(77), SITE(161368), t248089, uint32_t(3)); }); })}); level2_98672->v = Value(function(w17442, "level2", 2, {x_98630, FUEL0_98671, t_98629, self}, 2));
Value L0_98674 = (truthy(({ const Value t248097 = ({ const Value t248096 = get(f3_98636, NM(299), SITE(161373)); !truthy(t248096) ? t248096 : ({ const Value t248094 = get(get(global(NM(5), SITE(161374)), NM(6), SITE(161375)), NM(18), SITE(161376)); ({ const Value t248095[] = {TX(4824)}; invoke(t248094, NM(2346), SITE(161377), t248095, uint32_t(1)); }); }); }); !truthy(t248097) ? t248097 : get(self, NM(1474), SITE(161378)); })) ? Value(Jmin((e_98655 - 104.0), num(({ const Value t248090 = get(self, NM(1474), SITE(161369)); ({ const Value t248091[] = {({ Value t248092 = add(l_98654, Value(G.BIG_57)); add(t248092, Value((truthy(get(f3_98636, NM(371), SITE(161370))) ? 10.0 : 16.0))); }), Value((y_98650 - 11.0)), Value(e_98655), Value((y_98650 + 20.0))}; invoke(t248090, NM(470), SITE(161371), t248091, uint32_t(4)); }); })))) : ({ Value t248093 = add(l_98654, Value(G.BIG_57)); add(t248093, Value((truthy(get(f3_98636, NM(371), SITE(161372))) ? 10.0 : 16.0))); }));
Value seen2_98675 = ({ const Value t248105 = ({ const Value t248100 = get(f3_98636, NM(299), SITE(161379)); !truthy(t248100) ? t248100 : ({ const Value t248098 = get(get(global(NM(5), SITE(161380)), NM(6), SITE(161381)), NM(18), SITE(161382)); ({ const Value t248099[] = {TX(4824)}; invoke(t248098, NM(2346), SITE(161383), t248099, uint32_t(1)); }); }); }); !truthy(t248105) ? t248105 : Value(!!truthy(({ Value t248102; t248102 = ({ const Value t248103 = get(self, NM(1474), SITE(161384)); if (t248103.none()) goto L248101; ({ const Value t248104[] = {l_98654, Value((y_98650 - 14.0)), Value((num(add(l_98654, Value(G.BIG_57))) - 4.0)), Value((y_98650 + 18.0))}; invoke(t248103, NM(1290), SITE(161385), t248104, uint32_t(4)); }); }); L248101: t248102; }))); });
Value inCab_98676 = ({ const Value t248110 = ({ const Value t248109 = ({ const Value t248106 = get(f3_98636, NM(299), SITE(161386)); !truthy(t248106) ? t248106 : Value(less(much2_98637, Value(3.0), 0)); }); !truthy(t248109) ? t248109 : ({ const Value t248107 = get(get(global(NM(5), SITE(161387)), NM(6), SITE(161388)), NM(18), SITE(161389)); ({ const Value t248108[] = {TX(4824)}; invoke(t248107, NM(2346), SITE(161390), t248108, uint32_t(1)); }); }); }); !truthy(t248110) ? t248110 : Value(!!truthy(get(self, NM(1474), SITE(161391)))); }); Value swift_98677 = (truthy(inCab_98676) ? Value(function(w17444, "", 0, {x_98630, seen2_98675, L0_98674, l_98654, Value(y_98650), Value(e_98655), t_98629, self}, 2)) : Value(function(w17445, "", 0, {f3_98636, seen2_98675, x_98630, t_98629, Value(e_98655), l_98654, Value(y_98650), self}, 2)));
Value dry0_98678 = ({ const Value t248120 = ({ const Value t248116 = ({ const Value t248111 = get(get(global(NM(5), SITE(161392)), NM(6), SITE(161393)), NM(18), SITE(161394)); ({ const Value t248112[] = {TX(4824)}; invoke(t248111, NM(2346), SITE(161395), t248112, uint32_t(1)); }); }); !truthy(t248116) ? t248116 : Value(!!truthy(({ Value t248114; t248114 = ({ const Value t248115 = get(self, NM(1474), SITE(161396)); if (t248115.none()) goto L248113; get(t248115, NM(2405), SITE(161397)); }); L248113: t248114; }))); }); !truthy(t248120) ? t248120 : Value(equal(({ Value t248118; t248118 = ({ const Value t248119 = get(get(self, NM(1474), SITE(161398)), NM(1450), SITE(161399)); if (t248119.none()) goto L248117; get(t248119, NM(441), SITE(161400)); }); L248117: t248118; }), Value(false))); });
if (less(much2_98637, Value(2.0), 1)) {
return undefined;
}
Value time_98679 = glue({Value(hh_98648), TX(115), ({ const Value t248121 = Value(toStr(Value(mm_98649))); ({ const Value t248122[] = {Value(2.0), TX(10)}; invoke(t248121, NM(987), SITE(161401), t248122, uint32_t(2)); }); })}); Value warm15_98680 = ({ const Value t248123 = G.U_21; ({ const Value t248124[] = {TX(4965), ({ const Value t248130 = ({ Value t248126; t248126 = ({ const Value t248127 = get(get(self, NM(119), SITE(161402)), NM(78), SITE(161403)); const Value t248128 = get(t248127, NM(3829), SITE(161404)); if (t248128.none()) goto L248125; ({ const Value t248129[] = {get(self, NM(119), SITE(161405)), get(self, NM(1754), SITE(161406)), get(self, NM(102), SITE(161407))}; call(t248128, t248127, t248129, uint32_t(3)); }); }); L248125: t248126; }); !t248130.none() ? t248130 : get(o_98647, NM(104), SITE(161408)); })}; invoke(t248123, NM(77), SITE(161409), t248124, uint32_t(2)); }); }); Value range3_98681 = (less(get(t_98629, NM(2389), SITE(161411)), Value(0.0), 1) ? glue({TX(14286), Value(Jround(f17430(Value((num(get(t_98629, NM(2389), SITE(161410))) * 1000.0)), mph_98635))), TX(197), len2_98666}) : TX(2)); Value RANGE0_98682 = glue({TX(14288), len2_98666}); Value high4_98683 = glue({Value(Jround((num(get(o_98647, NM(40), SITE(161412))) * (mph_98635 ? 3.2808 : 1.0)))), TX(197), ft_98665}); Value tilt2_98684 = glue({(less(up6_98651, Value(0.05), 1) ? TX(4795) : (less(up6_98651, Value((-0.05)), 0) ? TX(4796) : TX(2))), ({ const Value t248131 = Value(std::fabs(num(up6_98651))); ({ const Value t248132[] = {Value(1.0)}; invoke(t248131, NM(174), SITE(161413), t248132, uint32_t(1)); }); }), TX(1873)}); Value thirst2_98685 = ({ const Value t248136 = ({ Value t248134; t248134 = ({ const Value t248135 = get(self, NM(3801), SITE(161414)); if (t248135.none()) goto L248133; get(t248135, NM(37), SITE(161415)); }); L248133: t248134; }); truthy(t248136) ? t248136 : TX(2); }); Value THIRST0_98686 = ({ const Value t248139 = ({ const Value t248137 = G.U_21; ({ const Value t248138[] = {Value(88.8)}; invoke(t248137, NM(441), SITE(161416), t248138, uint32_t(1)); }); }); ({ const Value t248140[] = {regex(TX(14289), ""), TX(14290)}; invoke(t248139, NM(1536), SITE(161417), t248140, uint32_t(2)); }); }); Value low9_98687 = (truthy(dry6_98668) ? get(G.C_30, NM(36), SITE(161418)) : Value(0.0));
if (truthy(get(f3_98636, NM(371), SITE(161419)))) {
{
Value cab3_98758 = ({ const Value t248143 = ({ const Value t248141 = get(get(global(NM(5), SITE(161420)), NM(6), SITE(161421)), NM(18), SITE(161422)); ({ const Value t248142[] = {TX(4824)}; invoke(t248141, NM(2346), SITE(161423), t248142, uint32_t(1)); }); }); !truthy(t248143) ? t248143 : get(self, NM(1474), SITE(161424)); }); bool rest5_98759 = (std::fabs(num(({ const Value t248144 = get(t_98629, NM(1829), SITE(161425)); truthy(t248144) ? t248144 : Value(0.0); }))) < 4.0); Value q2_98760 = ({ const Value t248145 = get(self, NM(2416), SITE(161426)); truthy(t248145) ? t248145 : Value(object()); }); double fast_98761 = (mph_98635 ? 60.0 : 100.0);
(void)call(swift_98677, undefined, nullptr, uint32_t(0));
(void)({ const Value t248147 = ({ const Value t248146[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248146, uint32_t(2)); }); set(x_98630, NM(24), t248147, SITE(161427)); t248147; });
(void)({ const Value t248148 = TX(15); set(x_98630, NM(33), t248148, SITE(161428)); t248148; });
(void)({ const double t248149 = 5.0; set(x_98630, NM(34), Value(t248149), SITE(161429)); t248149; });

Value x02_98764 = L0_98674; Value F0_98765 = listed({fuel2_98670->v, FUEL0_98671, Value(1.0)}); Value way3_98766 = ({ Arr* t248150 = array(4); t248150->push(listed({warm15_98680, TX(14291), Value(1.0)})); t248150->push(listed({high4_98683, (mph_98635 ? TX(14292) : TX(14293)), Value(3.0), Value(0.0), peak3_98662})); t248150->push(listed({tilt2_98684, TX(14294), Value(0.0), Value(0.0), wedge2_98663->v})); spread(t248150, (truthy(trip3_98658) ? Value(array()) : listed({listed({glue({TX(14295), ({ const Value t248151 = Value(f17430(get(self, NM(2573), SITE(161430)), mph_98635)); ({ const Value t248152[] = {Value(1.0)}; invoke(t248151, NM(174), SITE(161431), t248152, uint32_t(1)); }); }), TX(197), len2_98666}), glue({TX(14296), len2_98666}), Value(2.0)})}))); Value{t248150}; });
if (less(much2_98637, Value(2.0), 0)) {
(void)f17447(x02_98764, e_98655, y_98650, ({ Arr* t248153 = array(3); t248153->push((truthy(trip3_98658) ? listed({trip3_98658, TRIP0_98659, Value(0.0), get(G.C_30, NM(37), SITE(161432))}) : listed({time_98679, TX(14297), Value(2.0), get(G.C_30, NM(37), SITE(161433))}))); spread(t248153, (truthy(({ const Value t248155 = ({ const Value t248154 = much2_98637; truthy(t248154) ? t248154 : pour_98669->v; }); truthy(t248155) ? t248155 : trip3_98658; })) ? Value(array()) : listed({F0_98765}))); t248153->push(listed({limit_98667, TX(14298), Value(0.0), get(G.C_30, NM(37), SITE(161434))})); Value{t248153}; }), soft9_98653, x_98630, pour_98669, fuel2_98670, level2_98672);
}
if (less(much2_98637, Value(1.0), 1)) {
(void)f17447(x02_98764, e_98655, (y_98650 + 18.0), listed({listed({(truthy(pour_98669->v) ? fuel2_98670->v : TX(2)), FUEL0_98671, Value(1.0)}), listed({dry6_98668, RANGE0_98682, Value(0.0), get(G.C_30, NM(36), SITE(161435))})}), soft9_98653, x_98630, pour_98669, fuel2_98670, level2_98672);
} else {
(void)f17447(x02_98764, e_98655, (y_98650 + 18.0), ({ Arr* t248156 = array(3); t248156->push((truthy(({ const Value t248158 = pour_98669->v; truthy(t248158) ? t248158 : ({ const Value t248157 = dry0_98678; !truthy(t248157) ? t248157 : much2_98637; }); })) ? listed({fuel2_98670->v, FUEL0_98671, Value(0.0)}) : listed({thirst2_98685, THIRST0_98686, Value(1.0), get(G.C_30, NM(37), SITE(161436))}))); spread(t248156, (truthy(({ const bool t248163 = !rest5_98759; t248163 ? Value(t248163) : much2_98637; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_98760, NM(939), SITE(161440)), null) ? glue({TX(14299), Value(fast_98761), TX(197), ({ const Value t248159 = get(q2_98760, NM(939), SITE(161437)); ({ const Value t248160[] = {Value((less(get(q2_98760, NM(939), SITE(161438)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248159, NM(174), SITE(161439), t248160, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14299), Value(fast_98761), TX(14300)}), Value(3.0)}), listed({(less(get(q2_98760, NM(13), SITE(161443)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248161 = G.U_21; ({ const Value t248162[] = {get(q2_98760, NM(13), SITE(161441))}; invoke(t248161, NM(167), SITE(161442), t248162, uint32_t(1)); }); })}) : TX(2)), TX(14301), Value(4.0)})}))); t248156->push(listed({range3_98681, RANGE0_98682, Value(0.0), low9_98687})); Value{t248156}; }), soft9_98653, x_98630, pour_98669, fuel2_98670, level2_98672);
}
if (!truthy(much2_98637)) {
{
if (truthy(cab3_98758)) {
(void)({ Value t248166 = ({ const Value t248164 = get(self, NM(1474), SITE(161444)); ({ const Value t248165[] = {get(f3_98636, NM(553), SITE(161445)), Value((y_98650 + 7.0)), l_98654, Value((y_98650 + 20.0))}; invoke(t248164, NM(470), SITE(161446), t248165, uint32_t(4)); }); }); f17447(t248166, (num(l_98654) - 14.0), (y_98650 + 18.0), way3_98766, soft9_98653, x_98630, pour_98669, fuel2_98670, level2_98672); });
} else {
(void)f17447(l_98654, e_98655, (y_98650 - 18.0), way3_98766, soft9_98653, x_98630, pour_98669, fuel2_98670, level2_98672);
}
}
}
(void)({ const Value t248167 = TX(101); set(x_98630, NM(33), t248167, SITE(161447)); t248167; });
(void)({ const double t248168 = 0.0; set(x_98630, NM(34), Value(t248168), SITE(161448)); t248168; });
return undefined;
}
}
if (truthy(({ const Value t248170 = get(f3_98636, NM(299), SITE(161449)); !truthy(t248170) ? t248170 : ({ const Value t248169 = much2_98637; truthy(t248169) ? t248169 : two7_98638; }); }))) {
{
Value q0_98788 = ({ const Value t248171 = get(self, NM(2416), SITE(161450)); truthy(t248171) ? t248171 : Value(object()); }); double fast_98789 = (mph_98635 ? 60.0 : 100.0); bool rest5_98790 = (std::fabs(num(({ const Value t248172 = get(t_98629, NM(1829), SITE(161451)); truthy(t248172) ? t248172 : Value(0.0); }))) < 4.0);
(void)call(swift_98677, undefined, nullptr, uint32_t(0));
(void)({ const Value t248174 = ({ const Value t248173[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248173, uint32_t(2)); }); set(x_98630, NM(24), t248174, SITE(161452)); t248174; });
(void)({ const Value t248175 = TX(15); set(x_98630, NM(33), t248175, SITE(161453)); t248175; });
(void)({ const double t248176 = 5.0; set(x_98630, NM(34), Value(t248176), SITE(161454)); t248176; });
Value at14_98791 = ({ const Value t248177 = self; ({ const Value t248178[] = {f3_98636}; invoke(t248177, NM(2315), SITE(161455), t248178, uint32_t(1)); }); });
if (truthy(at14_98791)) {
{
double a2_98815 = (e_98655 - 134.0); bool none2_98816 = less(much2_98637, Value(1.0), 1);
if (!none2_98816) {
(void)f17454((y_98650 - 14.0), listed({listed({(truthy(much2_98637) ? TX(2) : tilt2_98684), TX(14294), Value(1.0), Value(0.0), (truthy(much2_98637) ? Value(0.0) : wedge2_98663->v)}), listed({limit_98667, TX(14298), Value(0.0), get(G.C_30, NM(37), SITE(161456))})}), Value(a2_98815), L0_98674, e_98655, x_98630, at14_98791, soft9_98653, range3_98681, pour_98669, fuel2_98670, level2_98672);
}
(void)f17454((y_98650 + 2.0), listed({listed({(none2_98816 ? TX(2) : time_98679), TX(14297), Value(1.0), get(G.C_30, NM(37), SITE(161457))}), (truthy(pour_98669->v) ? listed({fuel2_98670->v, FUEL0_98671, Value(0.0), TX(14302)}) : listed({(none2_98816 ? TX(2) : thirst2_98685), THIRST0_98686, Value(0.0), get(G.C_30, NM(37), SITE(161458))}))}), Value(a2_98815), L0_98674, e_98655, x_98630, at14_98791, soft9_98653, range3_98681, pour_98669, fuel2_98670, level2_98672);
(void)f17454((y_98650 + 18.0), listed({listed({(truthy(much2_98637) ? TX(2) : warm15_98680), TX(14291), Value(1.0)}), listed({(none2_98816 ? dry6_98668 : range3_98681), RANGE0_98682, Value(0.0), (none2_98816 ? get(G.C_30, NM(36), SITE(161459)) : low9_98687)})}), Value(a2_98815), L0_98674, e_98655, x_98630, at14_98791, soft9_98653, range3_98681, pour_98669, fuel2_98670, level2_98672);
(void)({ const Value t248179 = TX(101); set(x_98630, NM(33), t248179, SITE(161460)); t248179; });
(void)({ const double t248180 = 0.0; set(x_98630, NM(34), Value(t248180), SITE(161461)); t248180; });
return undefined;
}
}
if (less(much2_98637, Value(2.0), 0)) {
(void)f17454(y_98650, ({ Arr* t248181 = array(4); t248181->push(listed({time_98679, TX(14297), Value(3.0), get(G.C_30, NM(37), SITE(161462))})); spread(t248181, (truthy(trip3_98658) ? listed({listed({trip3_98658, TRIP0_98659, Value(0.0), get(G.C_30, NM(37), SITE(161463))})}) : Value(array()))); spread(t248181, (truthy(much2_98637) ? Value(array()) : listed({listed({warm15_98680, TX(14291), Value(5.0)}), listed({high4_98683, (mph_98635 ? TX(14292) : TX(14293)), Value(6.0), Value(0.0), peak3_98662}), listed({tilt2_98684, TX(14294), Value(4.0), Value(0.0), wedge2_98663->v})}))); t248181->push(listed({limit_98667, TX(14298), Value(0.0), get(G.C_30, NM(37), SITE(161464))})); Value{t248181}; }), undefined, L0_98674, e_98655, x_98630, at14_98791, soft9_98653, range3_98681, pour_98669, fuel2_98670, level2_98672);
}
(void)f17454((y_98650 + 18.0), (less(much2_98637, Value(1.0), 1) ? listed({listed({(truthy(pour_98669->v) ? fuel2_98670->v : TX(2)), FUEL0_98671, Value(1.0)}), listed({dry6_98668, RANGE0_98682, Value(0.0), get(G.C_30, NM(36), SITE(161465))})}) : ({ Arr* t248182 = array(3); t248182->push((truthy(({ const Value t248184 = pour_98669->v; truthy(t248184) ? t248184 : ({ const Value t248183 = dry0_98678; !truthy(t248183) ? t248183 : much2_98637; }); })) ? listed({fuel2_98670->v, FUEL0_98671, Value(0.0)}) : listed({thirst2_98685, THIRST0_98686, Value(2.0), get(G.C_30, NM(37), SITE(161466))}))); spread(t248182, (truthy(much2_98637) ? Value(array()) : ({ Arr* t248185 = array(3); spread(t248185, (truthy(pour_98669->v) ? Value(array()) : listed({listed({fuel2_98670->v, FUEL0_98671, Value(3.0)})}))); spread(t248185, (rest5_98790 ? listed({listed({(!looseEqual(get(q0_98788, NM(939), SITE(161470)), null) ? glue({TX(14299), Value(fast_98789), TX(197), ({ const Value t248186 = get(q0_98788, NM(939), SITE(161467)); ({ const Value t248187[] = {Value((less(get(q0_98788, NM(939), SITE(161468)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248186, NM(174), SITE(161469), t248187, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14299), Value(fast_98789), TX(14300)}), Value(4.0)}), listed({(less(get(q0_98788, NM(13), SITE(161473)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248188 = G.U_21; ({ const Value t248189[] = {get(q0_98788, NM(13), SITE(161471))}; invoke(t248188, NM(167), SITE(161472), t248189, uint32_t(1)); }); })}) : TX(2)), TX(14301), Value(5.0)})}) : Value(array()))); spread(t248185, (truthy(trip3_98658) ? Value(array()) : listed({listed({glue({TX(14295), ({ const Value t248190 = Value(f17430(get(self, NM(2573), SITE(161474)), mph_98635)); ({ const Value t248191[] = {Value(1.0)}; invoke(t248190, NM(174), SITE(161475), t248191, uint32_t(1)); }); }), TX(197), len2_98666}), glue({TX(14296), len2_98666}), Value((rest5_98790 ? 6.0 : 4.0))})}))); Value{t248185}; }))); t248182->push(listed({range3_98681, RANGE0_98682, Value(1.0), low9_98687})); Value{t248182}; })), undefined, L0_98674, e_98655, x_98630, at14_98791, soft9_98653, range3_98681, pour_98669, fuel2_98670, level2_98672);
(void)({ const Value t248192 = TX(101); set(x_98630, NM(33), t248192, SITE(161476)); t248192; });
(void)({ const double t248193 = 0.0; set(x_98630, NM(34), Value(t248193), SITE(161477)); t248193; });
return undefined;
}
}
if (truthy(({ const bool t248196 = (!truthy(get(f3_98636, NM(299), SITE(161478))) && !truthy(get(self, NM(178), SITE(161479)))); !t248196 ? Value(t248196) : ({ const Value t248194 = get(get(global(NM(5), SITE(161480)), NM(6), SITE(161481)), NM(18), SITE(161482)); ({ const Value t248195[] = {TX(1743)}; invoke(t248194, NM(2346), SITE(161483), t248195, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_98637)) {
{
if (equal(much2_98637, Value(2.0))) {
{
if (truthy(({ const Value t248197 = pour_98669->v; truthy(t248197) ? t248197 : dry6_98668; }))) {
{
if (truthy(get(self, NM(1700), SITE(161484)))) {
{
Value q2_98817 = ({ const Value t248198 = x_98630; ({ const Value t248199[] = {Value(0.0), Value(((num(h4_98632) - prof_98640) - 46.0)), Value(0.0), Value(((num(h4_98632) - prof_98640) - 28.0))}; invoke(t248198, NM(265), SITE(161485), t248199, uint32_t(4)); }); });
(void)({ const Value t248200 = q2_98817; ({ const Value t248201[] = {Value(0.0), TX(13784)}; invoke(t248200, NM(43), SITE(161486), t248201, uint32_t(2)); }); });
(void)({ const Value t248202 = q2_98817; ({ const Value t248203[] = {Value(1.0), TX(14303)}; invoke(t248202, NM(43), SITE(161487), t248203, uint32_t(2)); }); });
(void)({ const Value t248204 = q2_98817; set(x_98630, NM(25), t248204, SITE(161488)); t248204; });
(void)({ const Value t248205 = x_98630; ({ const Value t248206[] = {Value(0.0), Value(((num(h4_98632) - prof_98640) - 46.0)), w_98631, Value(18.0)}; invoke(t248205, NM(44), SITE(161489), t248206, uint32_t(4)); }); });
(void)({ const Value t248207 = TX(14303); set(x_98630, NM(25), t248207, SITE(161490)); t248207; });
(void)({ const Value t248208 = x_98630; ({ const Value t248209[] = {Value(0.0), Value(((num(h4_98632) - prof_98640) - 28.0)), w_98631, Value(28.0)}; invoke(t248208, NM(44), SITE(161491), t248209, uint32_t(4)); }); });
}
}
(void)({ const Value t248210 = TX(15); set(x_98630, NM(33), t248210, SITE(161492)); t248210; });
(void)({ const double t248211 = 5.0; set(x_98630, NM(34), Value(t248211), SITE(161493)); t248211; });
if (truthy(pour_98669->v)) {
(void)f17443(l_98654, ((num(h4_98632) - prof_98640) - 12.0), x_98630, fuel2_98670, level2_98672);
}
if (truthy(dry6_98668)) {
{
(void)({ const Value t248212 = get(G.C_30, NM(36), SITE(161494)); set(x_98630, NM(25), t248212, SITE(161495)); t248212; });
(void)({ const Value t248213 = TX(9); set(x_98630, NM(28), t248213, SITE(161496)); t248213; });
(void)({ const Value t248214 = x_98630; ({ const Value t248215[] = {dry6_98668, Value(e_98655), Value(((num(h4_98632) - prof_98640) - 12.0))}; invoke(t248214, NM(29), SITE(161497), t248215, uint32_t(3)); }); });
(void)({ const Value t248216 = TX(12); set(x_98630, NM(28), t248216, SITE(161498)); t248216; });
}
}
(void)({ const Value t248217 = TX(101); set(x_98630, NM(33), t248217, SITE(161499)); t248217; });
(void)({ const double t248218 = 0.0; set(x_98630, NM(34), Value(t248218), SITE(161500)); t248218; });
}
}
return undefined;
}
}
(void)({ const Value t248219[] = {Value(y_98650), listed({listed({time_98679, TX(14297), Value(1.0)}), listed({limit_98667, TX(14298), Value(1.0)}), (truthy(({ const Value t248220 = pour_98669->v; truthy(t248220) ? t248220 : dry0_98678; })) ? listed({fuel2_98670->v, FUEL0_98671}) : (truthy(trip3_98658) ? listed({trip3_98658, TRIP0_98659, Value(1.0)}) : listed({thirst2_98685, THIRST0_98686}))), listed({range3_98681, RANGE0_98682, low9_98687})})}; call(lay3_98660, undefined, t248219, uint32_t(2)); });
if (truthy(prof_98640)) {
(void)({ Value t248221 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98632) - prof_98640)), w_98631, Value(prof_98640)}); Value t248222 = get(self, NM(119), SITE(161501)); f2333(x_98630, t248221, t248222, made(SHAPE(2435), {get(self, NM(1754), SITE(161502)), get(self, NM(102), SITE(161503)), Value((mph_98635 ? 16.0 : 12.0)), (mph_98635 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_98688 = (truthy(({ const Value t248228 = ({ const Value t248227 = get(f3_98636, NM(299), SITE(161506)); !truthy(t248227) ? t248227 : ({ const Value t248225 = get(get(global(NM(5), SITE(161507)), NM(6), SITE(161508)), NM(18), SITE(161509)); ({ const Value t248226[] = {TX(4824)}; invoke(t248225, NM(2346), SITE(161510), t248226, uint32_t(1)); }); }); }); !truthy(t248228) ? t248228 : get(self, NM(1474), SITE(161511)); })) ? Value(Jmin((e_98655 - 104.0), num(({ const Value t248223 = get(self, NM(1474), SITE(161504)); ({ const Value t248224[] = {l_98654, Value((y_98650 - 11.0)), Value(e_98655), Value((y_98650 + 20.0))}; invoke(t248223, NM(470), SITE(161505), t248224, uint32_t(4)); }); })))) : l_98654);
(void)({ const Value t248229[] = {Value(y_98650), listed({listed({time_98679, TX(14297), Value(1.0)}), listed({warm15_98680, TX(14291)}), listed({high4_98683, (mph_98635 ? TX(14292) : TX(14293)), Value(0.0), peak3_98662}), listed({tilt2_98684, TX(14294), Value(0.0), wedge2_98663->v}), listed({limit_98667, TX(14298)}), (truthy(trip3_98658) ? listed({trip3_98658, TRIP0_98659, Value(1.0)}) : listed({glue({TX(14295), ({ const Value t248230 = Value(f17430(get(self, NM(2573), SITE(161512)), mph_98635)); ({ const Value t248231[] = {Value(1.0)}; invoke(t248230, NM(174), SITE(161513), t248231, uint32_t(1)); }); }), TX(197), len2_98666}), glue({TX(14296), len2_98666})}))}), l1_98688}; call(lay3_98660, undefined, t248229, uint32_t(3)); });
if (truthy(two7_98638)) {
{
Value q2_98818 = ({ const Value t248232 = get(self, NM(2416), SITE(161514)); truthy(t248232) ? t248232 : Value(object()); }); double fast_98819 = (mph_98635 ? 60.0 : 100.0);
(void)({ const Value t248233[] = {Value((y_98650 + 18.0)), listed({listed({fuel2_98670->v, FUEL0_98671}), listed({thirst2_98685, THIRST0_98686}), listed({(!looseEqual(get(q2_98818, NM(939), SITE(161518)), null) ? glue({TX(14299), Value(fast_98819), TX(197), ({ const Value t248234 = get(q2_98818, NM(939), SITE(161515)); ({ const Value t248235[] = {Value((less(get(q2_98818, NM(939), SITE(161516)), Value(99.9), 0) ? (1.0 + double((m3_98656 > 400.0))) : 0.0))}; invoke(t248234, NM(174), SITE(161517), t248235, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14299), Value(fast_98819), TX(14304), ((m3_98656 > 400.0) ? Value(8.0) : TX(2)), TX(2683)})}), listed({(less(get(q2_98818, NM(13), SITE(161521)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248236 = G.U_21; ({ const Value t248237[] = {get(q2_98818, NM(13), SITE(161519))}; invoke(t248236, NM(167), SITE(161520), t248237, uint32_t(1)); }); })}) : TX(2)), TX(14301)}), listed({(less(get(t_98629, NM(2389), SITE(161523)), Value(0.0), 1) ? glue({TX(14286), Value(Jround(f17430(Value((num(get(t_98629, NM(2389), SITE(161522))) * 1000.0)), mph_98635))), (narrow2_98664 ? TX(2) : add(TX(197), len2_98666))}) : TX(2)), glue({TX(14305), (narrow2_98664 ? TX(2) : add(TX(197), len2_98666))}), low9_98687})}), l1_98688}; call(lay3_98660, undefined, t248233, uint32_t(3)); });
}
}
if (truthy(prof_98640)) {
(void)({ Value t248238 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98632) - prof_98640)), w_98631, Value(prof_98640)}); Value t248239 = get(self, NM(119), SITE(161524)); f2333(x_98630, t248238, t248239, made(SHAPE(2435), {get(self, NM(1754), SITE(161525)), get(self, NM(102), SITE(161526)), Value((mph_98635 ? 16.0 : 12.0)), (mph_98635 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// step 150272
Value w17467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_98826 = c[0]; Value now4_98827 = c[1]; 
double dt_98828 = (truthy(get(self, NM(122), SITE(161723))) ? Jmin(0.2, ((num(now4_98827) - num(get(self, NM(122), SITE(161722)))) / 1000.0)) : 0.0);
(void)({ const Value t248497 = now4_98827; set(self, NM(122), t248497, SITE(161724)); t248497; });

if (equal(get(self, NM(553), SITE(161725)), null)) {
{
(void)({ const double t248498 = f17468(raw_98826); set(self, NM(553), Value(t248498), SITE(161726)); t248498; });
(void)({ const Value t248499 = raw_98826; set(self, NM(167), t248499, SITE(161727)); t248499; });
}
}
(void)({ const Value t248500 = self; const Value t248502 = get(t248500, NM(167), SITE(161728)); const Value t248503 = add(t248502, Value(((num(raw_98826) - num(get(self, NM(167), SITE(161729)))) * (1.0 - std::exp(((-dt_98828) / 0.05)))))); set(t248500, NM(167), t248503, SITE(161730)); t248503; });
double d_98830 = ({ Value t248504 = get(self, NM(167), SITE(161731)); (num(t248504) - num(get(self, NM(553), SITE(161732)))); });
(void)({ const double t248505 = d_98830; set(self, NM(2563), Value(t248505), SITE(161733)); t248505; });
if ((std::fabs(d_98830) < G.BACK5_4535)) {
{
(void)({ const double t248506 = 0.0; set(self, NM(924), Value(t248506), SITE(161734)); t248506; });
(void)({ const double t248507 = f17468(add(get(self, NM(553), SITE(161735)), Value((d_98830 * (1.0 - std::exp(((-dt_98828) / 6.0))))))); set(self, NM(553), Value(t248507), SITE(161736)); t248507; });
}
}
if ((!truthy(get(self, NM(924), SITE(161737))) && (std::fabs(d_98830) > G.OUT4_4534))) {
{
(void)({ const double t248508 = Jsign(d_98830); set(self, NM(924), Value(t248508), SITE(161738)); t248508; });
if (truthy(({ const Value t248509 = self; invoke(t248509, NM(1597), SITE(161739), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248510 = self; ({ const Value t248511[] = {get(self, NM(924), SITE(161740))}; invoke(t248510, NM(2385), SITE(161741), t248511, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 150322
Value w17474(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_98839 = c.fn->held_()[0]; const Value done2_98841 = c.fn->held_()[1];   
(void)({ const bool t248538 = true; set(self, NM(479), Value(t248538), SITE(161760)); t248538; });
(void)({ const bool t248539 = true; set(el2_98839, NM(952), Value(t248539), SITE(161761)); t248539; });
(void)({ const Value t248540 = TX(2); set(el2_98839, NM(2352), t248540, SITE(161762)); t248540; });
(void)({ Value t248542; t248542 = ({ const Value t248543 = done2_98841; if (t248543.none()) goto L248541; call(t248543, undefined, nullptr, uint32_t(0)); }); L248541: t248542; });
return undefined;
}
// then 151492
Value w17555(const Call& c) { (void)c;     Value x_99047 = c[0]; Value k_99048 = c[1]; 
return (equal(k_99048, TX(3937)) ? listed({listed({TX(2451), TX(14403), TX(3950)})}) : listed({listed({TX(14382), TX(14404), TX(14405)})}));
}
// only 151811
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value x_99138 = c[0]; 
return ({ const Value t249222 = ({ const Value t249221[] = {x_99138}; call(G.know_4577, undefined, t249221, uint32_t(1)); }); !truthy(t249222) ? t249222 : Value(equal(get(get(x_99138, NM(217), SITE(162374)), NM(3863), SITE(162375)), TX(2451))); });
}
// ask 151867
Value w17672(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(14854), listed({listed({TX(2957), TX(14855), glue({({ const Value t249233[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249233, uint32_t(1)); }), TX(2801)})}), listed({TX(2482), TX(14651), TX(14856)})})});
}
// ask 151994
Value w17711(const Call& c) { (void)c;     Value x_99187 = c[0]; 
return (truthy(get(get(x_99187, NM(181), SITE(162417)), NM(1741), SITE(162418))) ? listed({TX(15017), listed({listed({TX(205), TX(15018), TX(15019)}), listed({TX(2868), TX(15020), TX(15021)})})}) : null);
}
// out7 152326
Value w17805(const Call& c) { (void)c;     Value x_99283 = c[0]; Value id_99284 = c[1]; 
return Value(({ Value t249337 = ({ const Value t249336 = ({ Value t249334; t249334 = ({ const Value t249335 = element(get(get(x_99283, NM(77), SITE(162621)), NM(1950), SITE(162622)), id_99284); if (t249335.none()) goto L249333; get(t249335, NM(924), SITE(162623)); }); L249333: t249334; }); truthy(t249336) ? t249336 : Value(0.0); }); less(t249337, get(x_99283, NM(1342), SITE(162624)), 1); }));
}
// between5 152576
Value w17835(const Call& c) { (void)c;     Value s2_99323 = c[0]; Value a2_99324 = c[1]; Value b_99325 = c[2]; 
return add(a2_99324, Value(({ double t249390 = (num(b_99325) - num(a2_99324)); (t249390 * f4967(s2_99323)); })));
}
// text 153500
Value w18011(const Call& c) { (void)c;      
return TX(15383);
}
// title 153504
Value w18024(const Call& c) { (void)c;      
return TX(15393);
}
// inspect 153673
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99717 = c[0]; Value id_99718 = c[1]; Value who4_99719 = c[2]; 
(void)({ const Value t250099[] = {s2_99717}; call(G.free2_4787, undefined, t250099, uint32_t(1)); });
Value l_99720 = ({ const Value t250100 = get(s2_99717, NM(1729), SITE(163169)); ({ const Value t250101[] = {Value(function(w18100, "", 1, {id_99718}, 2))}; invoke(t250100, NM(355), SITE(163170), t250101, uint32_t(1)); }); }); double p_99721 = (equal(who4_99719, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250102[] = {({ const Value t250103 = l_99720; !truthy(t250103) ? t250103 : Value(!truthy(get(l_99720, NM(2080), SITE(163171)))); }), TX(15430)}; call(G.need2_4786, undefined, t250102, uint32_t(2)); });
(void)({ const Value t250104[] = {s2_99717, Value(p_99721)}; call(G.cash_4789, undefined, t250104, uint32_t(2)); });
(void)f4979(s2_99717, Value((-p_99721)), TX(2931));
Value found2_99722 = Value(array()); Value wrong_99723 = get(element(G.HANDS_4644, who4_99719), NM(2760), SITE(163172));
for (Walk t250105(get(get(l_99720, NM(930), SITE(163173)), NM(1911), SITE(163174))); t250105.next();) { Value x_99725 = t250105.now();
if (!truthy(({ const Value t250106[] = {s2_99717, wrong_99723}; call(G.hit_4606, undefined, t250106, uint32_t(2)); }))) {
{
(void)({ const bool t250107 = true; set(x_99725, NM(1876), Value(t250107), SITE(163175)); t250107; });
(void)({ const Value t250108 = found2_99722; ({ const Value t250109[] = {get(x_99725, NM(181), SITE(163176))}; invoke(t250108, NM(2), SITE(163177), t250109, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t250111 = equal(who4_99719, TX(2884)); !t250111 ? Value(t250111) : ({ const Value t250110[] = {s2_99717, Value(0.15)}; call(G.hit_4606, undefined, t250110, uint32_t(2)); }); }))) {
(void)({ const Value t250113 = ({ const Value t250112[] = {s2_99717, listed({TX(3026), TX(2778), TX(2755)})}; call(G.pick4_4604, undefined, t250112, uint32_t(2)); }); set(l_99720, NM(982), t250113, SITE(163178)); t250113; });
}
(void)({ const Value t250126 = made(SHAPE(2472), {who4_99719, found2_99722, Value(Jround(num(({ const Value t250114[] = {({ Value t250117 = get(get(l_99720, NM(930), SITE(163179)), NM(1839), SITE(163180)); add(t250117, Value(({ double t250116 = (equal(who4_99719, TX(2884)) ? 10.0 : 2.0); (t250116 * num(({ const Value t250115[] = {s2_99717}; call(G.bell4_4603, undefined, t250115, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250114, uint32_t(3)); })))), Value(Jround(num(({ const Value t250118[] = {({ Value t250121 = get(get(l_99720, NM(930), SITE(163181)), NM(1846), SITE(163182)); add(t250121, Value(({ double t250120 = (equal(who4_99719, TX(2884)) ? 10.0 : 2.0); (t250120 * num(({ const Value t250119[] = {s2_99717}; call(G.bell4_4603, undefined, t250119, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250118, uint32_t(3)); })))), Value(Jround(num(({ const Value t250122[] = {({ Value t250125 = get(get(l_99720, NM(930), SITE(163183)), NM(1918), SITE(163184)); add(t250125, Value(({ double t250124 = (equal(who4_99719, TX(2884)) ? 8.0 : 2.0); (t250124 * num(({ const Value t250123[] = {s2_99717}; call(G.bell4_4603, undefined, t250123, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250122, uint32_t(3)); }))))}); set(l_99720, NM(2080), t250126, SITE(163185)); t250126; });
return undefined;
}
// advertise 153781
Value w18119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99773 = c[0]; Value id_99774 = c[1]; 
(void)({ const Value t250309[] = {s2_99773}; call(G.free2_4787, undefined, t250309, uint32_t(1)); });
Value c2_99775 = ({ const Value t250310[] = {s2_99773, id_99774}; call(G.own7_4714, undefined, t250310, uint32_t(2)); });
(void)({ const Value t250311[] = {Value(!truthy(({ Value t250313; t250313 = ({ const Value t250314 = c2_99775; if (t250314.none()) goto L250312; get(t250314, NM(1928), SITE(163323)); }); L250312: t250313; }))), TX(15464)}; call(G.need2_4786, undefined, t250311, uint32_t(2)); });
(void)({ const Value t250315[] = {({ const Value t250320 = ({ const Value t250319 = ({ const Value t250316 = c2_99775; !truthy(t250316) ? t250316 : Value(!truthy(get(c2_99775, NM(1914), SITE(163324)))); }); !truthy(t250319) ? t250319 : Value(({ Value t250318 = get(c2_99775, NM(924), SITE(163325)); less(t250318, ({ const Value t250317[] = {s2_99773}; call(G.stamp2_4713, undefined, t250317, uint32_t(1)); }), 2); })); }); !truthy(t250320) ? t250320 : Value(!truthy(get(c2_99775, NM(1958), SITE(163326)))); }), TX(15470)}; call(G.need2_4786, undefined, t250315, uint32_t(2)); });
(void)({ const Value t250321[] = {Value(!truthy(get(c2_99775, NM(2086), SITE(163327)))), ({ const Value t250322[] = {c2_99775}; call(G.NOTYOURS_4835, undefined, t250322, uint32_t(1)); })}; call(G.need2_4786, undefined, t250321, uint32_t(2)); });
(void)({ const Value t250323[] = {s2_99773, Value(40.0)}; call(G.cash_4789, undefined, t250323, uint32_t(2)); });
(void)f4979(s2_99773, Value((-40.0)), TX(3247));
(void)({ const Value t250325 = add(({ const Value t250324[] = {s2_99773}; call(G.stamp2_4713, undefined, t250324, uint32_t(1)); }), Value(1.0)); set(c2_99775, NM(1958), t250325, SITE(163328)); t250325; });
return undefined;
}
// broke 154053
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99875 = c[0]; 
(void)({ const Value t250734[] = {s2_99875}; call(G.free2_4787, undefined, t250734, uint32_t(1)); });
(void)({ const Value t250735[] = {({ const Value t250736[] = {s2_99875}; call(G.hopeless_4797, undefined, t250736, uint32_t(1)); }), TX(15528)}; call(G.need2_4786, undefined, t250735, uint32_t(2)); });
Value keep4_99876 = element(({ const Value t250739 = ({ const Value t250737 = get(s2_99875, NM(1391), SITE(163596)); ({ const Value t250738[] = {Value(function(w18143, "", 1, {}, 2))}; invoke(t250737, NM(52), SITE(163597), t250738, uint32_t(1)); }); }); ({ const Value t250740[] = {Value(function(w18144, "", 2, {}, 2))}; invoke(t250739, NM(67), SITE(163598), t250740, uint32_t(1)); }); }), 0.0);
(void)({ const Value t250743 = ({ const Value t250741 = get(s2_99875, NM(1391), SITE(163599)); ({ const Value t250742[] = {Value(function(w18145, "", 1, {keep4_99876}, 2))}; invoke(t250741, NM(52), SITE(163600), t250742, uint32_t(1)); }); }); set(s2_99875, NM(1391), t250743, SITE(163601)); t250743; });
(void)({ const Value t250744 = null; set(s2_99875, NM(1959), t250744, SITE(163602)); t250744; });
if (truthy(get(s2_99875, NM(1083), SITE(163603)))) {
(void)({ Value t250746 = get(s2_99875, NM(1083), SITE(163604)); ({ const Value t250745 = Value(array()); set(t250746, NM(1969), t250745, SITE(163605)); t250745; }); });
}
if (less(get(s2_99875, NM(885), SITE(163606)), Value(0.0), 0)) {
(void)f4979(s2_99875, Value((-num(get(s2_99875, NM(885), SITE(163607))))), TX(3023));
}
(void)({ const Value t250747[] = {s2_99875, Value((-20.0))}; call(G.known2_4680, undefined, t250747, uint32_t(2)); });
(void)({ Value t250750 = get(s2_99875, NM(1925), SITE(163608)); ({ const Value t250749 = add(({ const Value t250748[] = {s2_99875}; call(G.stamp2_4713, undefined, t250748, uint32_t(1)); }), Value(40.0)); set(t250750, NM(3890), t250749, SITE(163609)); t250749; }); });
(void)({ Value t250753 = get(s2_99875, NM(1925), SITE(163612)); ({ const Value t250752 = add(({ const Value t250751 = get(get(s2_99875, NM(1925), SITE(163610)), NM(1930), SITE(163611)); truthy(t250751) ? t250751 : Value(0.0); }), Value(1.0)); set(t250753, NM(1930), t250752, SITE(163613)); t250752; }); });
(void)({ const Value t250754[] = {s2_99875, TX(15529), TX(2754)}; call(G.note_4676, undefined, t250754, uint32_t(3)); });
return undefined;
}
// markOf 155500
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100111 = c[0]; Value i_100112 = c[1]; Value dist_100113 = c[2]; 
return ({ const Value t251500 = ({ Value t251496; t251496 = ({ const Value t251498 = ({ Value t251497 = get(s2_100111, NM(1012), SITE(164265)); element(t251497, glue({i_100112, TX(2801), dist_100113})); }); if (t251498.none()) goto L251495; get(t251498, NM(2051), SITE(164266)); }); L251495: t251496; }); !t251500.none() ? t251500 : ({ const Value t251499[] = {Value((num(element(get(element(G.T3_4615, i_100112), NM(1860), SITE(164267)), dist_100113)) * 0.99))}; call(G.r3_4597, undefined, t251499, uint32_t(1)); }); });
}
// function 155594
Value w18273(const Call& c) { (void)c;   const Value day17_100161 = c.fn->held_()[0];  Value x_100165 = c[0]; 
return Value(equal(get(get(x_100165, NM(554), SITE(164482)), NM(263), SITE(164483)), day17_100161));
}
// function 155639
Value w18291(const Call& c) { Globals& G = *now_; (void)c;     Value x_100212 = c[0]; 
return ({ const Value t252019[] = {x_100212}; call(G.sec5_4601, undefined, t252019, uint32_t(1)); });
}
// hit2 155990
Value w18448(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100507 = c.fn->held_()[0];  Value k_100522 = c[0]; 
if (truthy(({ const Value t253243 = get(r_100507, NM(1902), SITE(166125)); ({ const Value t253244[] = {k_100522}; invoke(t253243, NM(57), SITE(166126), t253244, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t253245 = get(r_100507, NM(1902), SITE(166127)); ({ const Value t253246[] = {k_100522}; invoke(t253245, NM(232), SITE(166128), t253246, uint32_t(1)); }); });
Value x_100523 = ({ Value t253248; t253248 = ({ const Value t253249 = get(get(r_100507, NM(1614), SITE(166129)), NM(1940), SITE(166130)); if (t253249.none()) goto L253247; ({ const Value t253250[] = {Value(function(w18449, "", 1, {k_100522}, 2))}; invoke(t253249, NM(355), SITE(166131), t253250, uint32_t(1)); }); }); L253247: t253248; });
if (truthy(x_100523)) {
{
(void)({ const bool t253251 = true; set(x_100523, NM(2341), Value(t253251), SITE(166132)); t253251; });
(void)({ const Value t253252 = get(self, NM(3524), SITE(166133)); ({ const Value t253253[] = {get(x_100523, NM(122), SITE(166134)), TX(4967), Value(6000.0)}; invoke(t253252, NM(967), SITE(166135), t253253, uint32_t(3)); }); });
}
}
return undefined;
}
// LIVE 156183
Value w18479(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4895;
}
// function 156358
Value w18487(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100610 = c.fn->held_()[0]; const Value u_100611 = c.fn->held_()[1];  Value q2_100612 = c[0]; Value i_100613 = c[1]; 
return Value(double(i32(num(({ const Value t253490[] = {q2_100612, element(b_100610, i_100613), u_100611}; call(G.mix6_1487, undefined, t253490, uint32_t(3)); }))) | i32(0.0)));
}
// function 156710
Value w18502(const Call& c) { (void)c;   const Value on13_100629 = c.fn->held_()[0]; const Value n3_100632 = c.fn->held_()[1];  Value p_100633 = c[0]; 
Value u_100634 = element(on13_100629, n3_100632);
for (Walk t253519(listed({Value((-0.5)), Value(0.5)})); t253519.next();) { Value a2_100635 = t253519.now();
(void)({ const Value t253520 = p_100633; ({ const Value t253521[] = {listed({listed({a2_100635, Value(0.09)}), listed({a2_100635, Value(0.5)})}), TX(1636), Value(0.012)}; invoke(t253520, NM(183), SITE(166510), t253521, uint32_t(3)); }); });
}
(void)({ const Value t253522 = p_100633; ({ const Value t253523[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16198), Value(1.0)}; invoke(t253522, NM(126), SITE(166511), t253523, uint32_t(6)); }); });
(void)({ const Value t253524 = p_100633; ({ const Value t253525[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_100634, Value(0.5), 1) ? TX(16199) : TX(16200))}; invoke(t253524, NM(126), SITE(166512), t253525, uint32_t(5)); }); });
if (less(u_100634, Value(0.06), 1)) {
{
(void)({ const Value t253526 = p_100633; ({ const Value t253527[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_100634))), Value(0.55)}; invoke(t253526, NM(314), SITE(166513), t253527, uint32_t(6)); }); });
(void)({ const Value t253528 = p_100633; ({ const Value t253529[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_100634))), Value(1.5)}; invoke(t253528, NM(314), SITE(166514), t253529, uint32_t(6)); }); });
}
}
return undefined;
}
// function 157275
Value w18586(const Call& c) { (void)c;   const Value c2_100877 = c.fn->held_()[0];  Value p_100878 = c[0]; 
(void)({ const Value t254168 = p_100878; ({ const Value t254169[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t254168, NM(126), SITE(167183), t254169, uint32_t(7)); }); });
(void)({ const Value t254170 = p_100878; ({ const Value t254171[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1735), Value(0.02)}; invoke(t254170, NM(255), SITE(167184), t254171, uint32_t(3)); }); });
double u_100879 = Jmod(num(get(c2_100877, NM(122), SITE(167185))), 6.0);
if ((u_100879 < 0.5)) {
(void)({ const Value t254172 = p_100878; ({ const Value t254173[] = {Value(0.2), Value((0.15 - ((u_100879 * u_100879) * 0.6))), Value(0.006), Value(0.01), TX(3727), Value(0.0)}; invoke(t254172, NM(216), SITE(167186), t254173, uint32_t(6)); }); });
}
return undefined;
}
// backs2 157331
Value w18593(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100893 = c[0]; Value b_100894 = c[1]; 
Value l_100895 = Value(array());
{ Value q2_100896 = a2_100893;
for (; less(add(q2_100896, Value(0.3)), b_100894, 2); (void)(q2_100896 = ({ Value t254193 = q2_100896; add(t254193, Value(G.TICK2_4917)); }))) {
(void)({ const Value t254195 = l_100895; ({ const Value t254196[] = {q2_100896}; invoke(t254195, NM(2), SITE(167195), t254196, uint32_t(1)); }); });
} }
return l_100895;
}
// on3 157433
Value w18643(const Call& c) { (void)c;     Value t_100933 = c[0]; Value a2_100934 = c[1]; Value b_100935 = c[2]; 
return Value((less(t_100933, a2_100934, 3) && less(t_100933, b_100935, 0)));
}
// function 158559
Value w18787(const Call& c) { (void)c;     Value q2_101343 = c[0]; 
return listed({q2_101343, TX(2630), Value(0.0), Value(0.2)});
}
// function 158608
Value w18807(const Call& c) { (void)c;      
return Value(1.0);
}
// PLACES 158651
Value w18839(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5021;
}
// function 158711
Value w18859(const Call& c) { (void)c;   const Value lamps3_101390 = c.fn->held_()[0]; const Value d_101391 = c.fn->held_()[1]; const Value dusk4_101392 = c.fn->held_()[2];  Value q2_101396 = c[0]; Value n3_101397 = c[1]; 
return Value(double(i32((num(q2_101396) * ({ double t255445 = Jmax(num(lamps3_101390), (0.24 + (0.76 * num(d_101391)))); (t255445 + (truthy(n3_101397) ? 0.0 : (0.05 * num(dusk4_101392)))); }))) | i32(0.0)));
}
// function 159293
Value w18907(const Call& c) { (void)c;   const Value p_101525 = c.fn->held_()[0];  Value q2_101531 = c[0]; Value n3_101532 = c[1]; 
(void)({ const Value t255837 = p_101525; ({ const Value t255838[] = {q2_101531, Value(0.14), Value((0.735 - (num(n3_101532) * 0.05))), Value(0.036), TX(4245), TX(12)}; invoke(t255837, NM(122), SITE(168409), t255838, uint32_t(6)); }); });
return undefined;
}
// function 160147
Value w19029(const Call& c) { (void)c;   const Value f3_101821 = c.fn->held_()[0];  Value q2_101822 = c[0]; 
return ({ const bool t256720 = !equal(({ Value t256717; t256717 = ({ const Value t256718 = get(q2_101822, NM(425), SITE(169021)); if (t256718.none()) goto L256716; get(t256718, NM(56), SITE(169022)); }); L256716: t256717; }), TX(1285)); !t256720 ? Value(t256720) : ({ const Value t256719[] = {q2_101822}; call(f3_101821, undefined, t256719, uint32_t(1)); }); });
}
// function 160871
Value w19143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102136 = c[0]; 
(void)({ const Value t257548 = p3_102136; ({ const Value t257549[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4443), G.INK13_5082, Value(0.06)}; invoke(t257548, NM(126), SITE(169499), t257549, uint32_t(7)); }); });
(void)({ const Value t257550 = p3_102136; ({ const Value t257551[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1710)}; invoke(t257550, NM(126), SITE(169500), t257551, uint32_t(5)); }); });
(void)({ const Value t257552 = p3_102136; ({ const Value t257553[] = {TX(16656), Value(0.0), TX(1710), Value(0.022)}; invoke(t257552, NM(217), SITE(169501), t257553, uint32_t(4)); }); });
(void)({ const Value t257554 = p3_102136; ({ const Value t257555[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4395), G.INK13_5082, Value(0.004)}; invoke(t257554, NM(126), SITE(169502), t257555, uint32_t(7)); }); });
(void)({ const Value t257556 = p3_102136; ({ const Value t257557[] = {TX(16657), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1710)}; invoke(t257556, NM(122), SITE(169503), t257557, uint32_t(5)); }); });
return undefined;
}
// function 163594
Value w19455(const Call& c) { (void)c;      
return Value(0.02);
}
// still 163799
Value w19487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103089 = c[0]; Value w_103090 = c[1]; Value h4_103091 = c[2]; Value d_103092 = c[3]; Value z_103093 = c[4]; Value ox_103094 = c[5]; Value oy_103095 = c[6]; Value s2_103096 = c[7]; Value a2_103097 = c[8]; 
Value key7_103098 = ({ const Value t260356 = listed({get(self, NM(419), SITE(172010)), get(s2_103096, NM(2171), SITE(172011)), get(s2_103096, NM(2175), SITE(172012)), get(s2_103096, NM(82), SITE(172013)), get(s2_103096, NM(2174), SITE(172014)), get(s2_103096, NM(2184), SITE(172015)), get(s2_103096, NM(2183), SITE(172016)), get(s2_103096, NM(2169), SITE(172017)), get(s2_103096, NM(2172), SITE(172018)), ({ Value t260345; t260345 = ({ const Value t260346 = get(s2_103096, NM(2170), SITE(172019)); if (t260346.none()) goto L260344; get(t260346, NM(2258), SITE(172020)); }); L260344: t260345; }), ({ Value t260348; t260348 = ({ const Value t260349 = get(s2_103096, NM(2170), SITE(172021)); if (t260349.none()) goto L260347; get(t260349, NM(290), SITE(172022)); }); L260347: t260348; }), ({ Value t260351; t260351 = ({ const Value t260353 = ({ Value t260352 = G.PLACE5_5124; element(t260352, get(self, NM(419), SITE(172023))); }); if (t260353.none()) goto L260350; const Value t260354 = get(t260353, NM(193), SITE(172024)); if (t260354.none()) goto L260350; ({ const Value t260355[] = {s2_103096}; call(t260354, t260353, t260355, uint32_t(1)); }); }); L260350: t260351; })}); invoke(t260356, NM(17), SITE(172025), nullptr, uint32_t(0)); }); Value make6_103099 = Value(function(w19488, "make6", 3, {w_103090, d_103092, h4_103091, s2_103096, self}, 2));
if (!equal(get(get(self, NM(3970), SITE(172026)), NM(193), SITE(172027)), key7_103098)) {
(void)({ const Value t260357 = made(SHAPE(2673), {key7_103098}); set(self, NM(3970), t260357, SITE(172028)); t260357; });
}
if (!truthy(get(get(self, NM(3970), SITE(172029)), NM(107), SITE(172030)))) {
(void)({ Value t260360 = get(self, NM(3970), SITE(172031)); ({ const Value t260359 = ({ const Value t260358[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_103099, undefined, t260358, uint32_t(3)); }); set(t260360, NM(107), t260359, SITE(172032)); t260359; }); });
}
if (equal(z_103093, Value(1.0))) {
{
(void)({ const Value t260361 = x_103089; ({ const Value t260362[] = {get(get(self, NM(3970), SITE(172033)), NM(107), SITE(172034)), Value(0.0), Value(0.0), w_103090, h4_103091}; invoke(t260361, NM(46), SITE(172035), t260362, uint32_t(5)); }); });
return undefined;
}
}
Value at14_103100 = ({ const Value t260363 = listed({z_103093, ox_103094, oy_103095}); invoke(t260363, NM(17), SITE(172036), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260364 = get(get(self, NM(1343), SITE(172037)), NM(523), SITE(172038)); !truthy(t260364) ? t260364 : Value(!equal(get(get(self, NM(3970), SITE(172039)), NM(53), SITE(172040)), at14_103100)); }))) {
{
(void)({ Value t260367 = get(self, NM(3970), SITE(172041)); ({ const Value t260366 = ({ const Value t260365[] = {z_103093, ox_103094, oy_103095}; call(make6_103099, undefined, t260365, uint32_t(3)); }); set(t260367, NM(197), t260366, SITE(172042)); t260366; }); });
(void)({ const Value t260368 = at14_103100; set(get(self, NM(3970), SITE(172043)), NM(53), t260368, SITE(172044)); t260368; });
}
}
if (truthy(({ const bool t260369 = equal(get(get(self, NM(3970), SITE(172045)), NM(53), SITE(172046)), at14_103100); !t260369 ? Value(t260369) : get(get(self, NM(1343), SITE(172047)), NM(523), SITE(172048)); }))) {
(void)({ const Value t260370 = x_103089; ({ const Value t260371[] = {get(get(self, NM(3970), SITE(172049)), NM(197), SITE(172050)), Value(0.0), Value(0.0), w_103090, h4_103091}; invoke(t260370, NM(46), SITE(172051), t260371, uint32_t(5)); }); });
} else {
(void)({ const Value t260372 = x_103089; ({ const Value t260373[] = {get(get(self, NM(3970), SITE(172052)), NM(107), SITE(172053)), ox_103094, oy_103095, Value((num(w_103090) * num(z_103093))), Value((num(h4_103091) * num(z_103093)))}; invoke(t260372, NM(46), SITE(172054), t260373, uint32_t(5)); }); });
}
return undefined;
}
// shows 163961
Value w19523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103192 = c[0]; 
return ({ const Value t260628 = ({ const bool t260627 = equal(({ Value t260622; t260622 = ({ const Value t260623 = v_103192; if (t260623.none()) goto L260621; get(t260623, NM(1954), SITE(172292)); }); L260621: t260622; }), TX(192)); t260627 ? Value(t260627) : ({ Value t260625; t260625 = ({ const Value t260626 = v_103192; if (t260626.none()) goto L260624; get(t260626, NM(419), SITE(172293)); }); L260624: t260625; }); }); !truthy(t260628) ? t260628 : Value(!looseEqual(get(v_103192, NM(110), SITE(172294)), null)); });
}
// function 164247
Value w19580(const Call& c) { (void)c;   const Value q2_103337 = c.fn->held_()[0]; const Value c2_103338 = c.fn->held_()[1]; const Value t_103339 = c.fn->held_()[2];  Value p_103341 = c[0]; 
return ({ Value t261018; t261018 = ({ const Value t261019 = q2_103337; const Value t261020 = get(t261019, NM(533), SITE(172678)); if (t261020.none()) goto L261017; ({ const Value t261021[] = {p_103341, get(c2_103338, NM(633), SITE(172679)), t_103339}; call(t261020, t261019, t261021, uint32_t(3)); }); }); L261017: t261018; });
}
// st 164847
Value w19671(const Call& c) { Globals& G = *now_; (void)c;     Value t_103545 = c[0]; Value a2_103546 = c[1]; Value b_103547 = c[2]; 
return ({ const Value t261554[] = {Value(({ double t261555 = (num(t_103545) - num(a2_103546)); (t261555 / (num(b_103547) - num(a2_103546))); }))}; call(G.ease23_5282, undefined, t261554, uint32_t(1)); });
}
// function 165859
Value w19805(const Call& c) { (void)c;   const Value t_104085 = c.fn->held_()[0];  const Value t263017 = listOf(c[0]); Value a2_104088 = element(t263017, 0.0); Value d_104089 = element(t263017, 1.0); 
return Value((less(t_104085, a2_104088, 3) && less(t_104085, add(a2_104088, d_104089), 0)));
}
// function 165950
Value w19817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_104139 = c.fn->held_()[0]; const Value b_104140 = c.fn->held_()[1];  Value p2_104148 = c[0]; 
return ({ const Value t263130 = q2_104139; ({ const Value t263131[] = {p2_104148, b_104140, get(self, NM(217), SITE(174178))}; invoke(t263130, NM(88), SITE(174179), t263131, uint32_t(3)); }); });
}
// veil 166119
Value w19823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_104217 = c[0]; Value V3_104218 = c[1]; 
double a2_104219 = (1.0 - std::fabs(((num(m3_104217) * 2.0) - 1.0)));
(void)({ Value t263397 = get(self, NM(7), SITE(174445)); ({ const Value t263396 = glue({TX(17073), ({ const Value t263394 = Value(a2_104219); ({ const Value t263395[] = {Value(3.0)}; invoke(t263394, NM(174), SITE(174444), t263395, uint32_t(1)); }); }), TX(21)}); set(t263397, NM(25), t263396, SITE(174446)); t263396; }); });
(void)({ const Value t263398 = get(self, NM(7), SITE(174447)); ({ const Value t263399[] = {get(V3_104218, NM(7), SITE(174448)), get(V3_104218, NM(8), SITE(174449)), get(V3_104218, NM(4), SITE(174450)), get(V3_104218, NM(182), SITE(174451))}; invoke(t263398, NM(44), SITE(174452), t263399, uint32_t(4)); }); });
return undefined;
}
// function 166339
Value w19846(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_104391 = c.fn->held_()[0]; const double H6_104398 = num(c.fn->held_()[1]);  Value p2_104399 = c[0]; 
Value A3_104400 = (truthy(low9_104391) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t263787 = p2_104399; ({ Arr* t263788 = array(6); t263788->push(Value((0.05 * H6_104398))); t263788->push(Value(0.05)); t263788->push(Value(0.026)); spread(t263788, A3_104400); t263788->push(G.INK17_5335); t263788->push(Value(0.016)); const Value t263788r = invoke(t263787, NM(175), SITE(174784), t263788->a, uint32_t(t263788->n)); keep(t263788); t263788r; }); });
(void)({ const Value t263789 = p2_104399; ({ Arr* t263790 = array(6); t263790->push(Value((0.05 * H6_104398))); t263790->push(Value(0.05)); t263790->push(Value(0.026)); spread(t263790, A3_104400); t263790->push(TX(17111)); t263790->push(Value(0.01)); const Value t263790r = invoke(t263789, NM(175), SITE(174785), t263790->a, uint32_t(t263790->n)); keep(t263790); t263790r; }); });
(void)({ const Value t263791 = p2_104399; ({ const Value t263792[] = {TX(17112), ({ const Value t263793 = p2_104399; ({ const Value t263794[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17113)}), listed({Value(0.45), TX(17114)}), listed({Value(1.0), TX(17115)})}; invoke(t263793, NM(236), SITE(174786), t263794, uint32_t(7)); }); })}; invoke(t263791, NM(217), SITE(174787), t263792, uint32_t(2)); }); });
(void)({ const Value t263795 = p2_104399; ({ const Value t263796[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17116)}; invoke(t263795, NM(216), SITE(174788), t263796, uint32_t(5)); }); });
(void)({ const Value t263797 = p2_104399; ({ const Value t263798[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17117), Value(0.0)}; invoke(t263797, NM(216), SITE(174789), t263798, uint32_t(6)); }); });
return undefined;
}
// function 166435
Value w19871(const Call& c) { Globals& G = *now_; (void)c;   const double w_104443 = num(c.fn->held_()[0]); const double h4_104444 = num(c.fn->held_()[1]); const double mouth2_104447 = num(c.fn->held_()[2]);  Value p2_104477 = c[0]; 
(void)({ const Value t263963 = p2_104477; ({ const Value t263964[] = {listed({listed({Value(((-w_104443) / 2.0)), Value((h4_104444 / 2.0))}), listed({Value((w_104443 / 2.0)), Value((h4_104444 / 2.0))}), listed({Value(((w_104443 / 2.0) - 0.012)), Value((((h4_104444 / 2.0) - 0.02) + (0.055 * mouth2_104447)))}), listed({Value((((-w_104443) / 2.0) + 0.012)), Value((((h4_104444 / 2.0) - 0.02) + (0.055 * mouth2_104447)))})}), ((mouth2_104447 > 0.4) ? TX(17134) : TX(17135)), Value(1.0), Value(0.0011)}; invoke(t263963, NM(221), SITE(174867), t263964, uint32_t(4)); }); });
(void)({ const Value t263965 = p2_104477; ({ const Value t263966[] = {listed({listed({Value((((-w_104443) / 2.0) + 0.01)), Value((((-h4_104444) / 2.0) + 0.02))}), listed({Value((((-w_104443) / 2.0) + 0.034)), Value((((-h4_104444) / 2.0) + 0.004))})}), TX(17136), Value(0.0012)}; invoke(t263965, NM(183), SITE(174868), t263966, uint32_t(3)); }); });
(void)({ const Value t263967 = p2_104477; ({ const Value t263968[] = {listed({listed({Value(((w_104443 / 2.0) - 0.03)), Value(((h4_104444 / 2.0) - 0.03))}), listed({Value(((w_104443 / 2.0) - 0.008)), Value(((h4_104444 / 2.0) - 0.05))})}), TX(17137), Value(0.0012)}; invoke(t263967, NM(183), SITE(174869), t263968, uint32_t(3)); }); });
(void)({ const Value t263969 = p2_104477; ({ const Value t263970[] = {listed({listed({Value((((-w_104443) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_104443 / 2.0) - 0.004)), Value((-0.016))})}), TX(17138), Value(0.003)}; invoke(t263969, NM(183), SITE(174870), t263970, uint32_t(3)); }); });
(void)({ const Value t263971 = p2_104477; ({ const Value t263972[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17139), Value(0.0016)}; invoke(t263971, NM(216), SITE(174871), t263972, uint32_t(7)); }); });
(void)({ const Value t263973[] = {p2_104477, TX(4086), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17140), Value(0.0021)}; call(G.hand3_5356, undefined, t263973, uint32_t(7)); });
return undefined;
}
// bake 167076
Value w19961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264706 = listOf(({ const Value t264704 = self; ({ const Value t264705[] = {Value(G.HIGH11_5389), Value(G.LOW14_5390)}; invoke(t264704, NM(2576), SITE(175427), t264705, uint32_t(2)); }); })); Value b_104765 = element(t264706, 0.0); Value l_104766 = element(t264706, 1.0); Value d_104767 = element(t264706, 2.0); Value k_104768 = get(self, NM(135), SITE(175428)); Value x_104769 = ({ const Value t264707 = b_104765; ({ const Value t264708[] = {TX(19)}; invoke(t264707, NM(41), SITE(175429), t264708, uint32_t(1)); }); }); Value p_104770 = ({ const Value t264709[] = {x_104769, k_104768}; construct(G.Pen7_5384, t264709, uint32_t(2)); }); const Value t264710 = listOf(G.PANE3_5391); Value a2_104771 = element(t264710, 0.0); Value y02_104772 = element(t264710, 1.0); Value w_104773 = element(t264710, 2.0); Value h4_104774 = element(t264710, 3.0); double f3_104775 = 0.026; double g_104776 = 0.018;
(void)({ const bool t264711 = true; set(p_104770, NM(832), Value(t264711), SITE(175430)); t264711; });
(void)({ const Value t264712 = self; ({ const Value t264713[] = {x_104769, b_104765, d_104767}; invoke(t264712, NM(341), SITE(175431), t264713, uint32_t(3)); }); });
(void)({ const Value t264714 = p_104770; ({ const Value t264715[] = {Value(0.0), get(self, NM(224), SITE(175432)), Value(function(w19962, "", 1, {a2_104771, Value(f3_104775), Value(g_104776), y02_104772, w_104773, h4_104774, self}, 2))}; invoke(t264714, NM(53), SITE(175433), t264715, uint32_t(3)); }); });
(void)({ const Value t264716 = x_104769; ({ const Value t264717[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264716, NM(1039), SITE(175434), t264717, uint32_t(6)); }); });
(void)({ const Value t264718 = x_104769; ({ const Value t264719[] = {Value((num(a2_104771) * num(k_104768))), Value(({ Value t264720 = get(self, NM(224), SITE(175435)); (num(t264720) - (num(add(y02_104772, h4_104774)) * num(k_104768))); })), Value((num(w_104773) * num(k_104768))), Value((num(h4_104774) * num(k_104768)))}; invoke(t264718, NM(1770), SITE(175436), t264719, uint32_t(4)); }); });
Value y_104777 = ({ const Value t264721 = l_104766; ({ const Value t264722[] = {TX(19)}; invoke(t264721, NM(41), SITE(175437), t264722, uint32_t(1)); }); });
(void)({ const Value t264723 = TX(17235); set(y_104777, NM(25), t264723, SITE(175438)); t264723; });
(void)({ const Value t264724 = y_104777; ({ const Value t264725[] = {Value(0.0), Value(0.0), get(l_104766, NM(27), SITE(175439)), get(l_104766, NM(40), SITE(175440))}; invoke(t264724, NM(44), SITE(175441), t264725, uint32_t(4)); }); });
(void)({ const Value t264726 = TX(296); set(y_104777, NM(220), t264726, SITE(175442)); t264726; });
(void)({ double t264727 = (num(get(l_104766, NM(27), SITE(175443))) * 0.66); double t264728 = (num(get(l_104766, NM(40), SITE(175444))) * 0.1); double t264729 = (num(get(l_104766, NM(27), SITE(175445))) * 0.72); double t264730 = (num(get(l_104766, NM(40), SITE(175446))) * 1.1); f1760(y_104777, Value(t264727), Value(t264728), Value(t264729), Value(t264730), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t264731 = (num(get(l_104766, NM(27), SITE(175447))) * 0.74); double t264732 = (num(get(l_104766, NM(40), SITE(175448))) * 0.4); double t264733 = (num(get(l_104766, NM(27), SITE(175449))) * 0.4); double t264734 = (num(get(l_104766, NM(40), SITE(175450))) * 0.7); f1760(y_104777, Value(t264731), Value(t264732), Value(t264733), Value(t264734), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t264735 = TX(97); set(y_104777, NM(220), t264735, SITE(175451)); t264735; });
(void)({ const Value t264736 = TX(17236); set(y_104777, NM(25), t264736, SITE(175452)); t264736; });
(void)({ const Value t264737 = y_104777; ({ const Value t264738[] = {Value((num(a2_104771) * num(k_104768))), Value(({ Value t264739 = get(self, NM(224), SITE(175453)); (num(t264739) - (num(add(y02_104772, h4_104774)) * num(k_104768))); })), Value((num(w_104773) * num(k_104768))), Value((num(h4_104774) * num(k_104768)))}; invoke(t264737, NM(44), SITE(175454), t264738, uint32_t(4)); }); });
(void)({ const Value t264740 = self; invoke(t264740, NM(2925), SITE(175455), nullptr, uint32_t(0)); });
return undefined;
}
// live 168009
Value w20097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_105316 = c.fn->held_()[0];  Value p_105324 = c[0]; Value t_105325 = c[1]; 
double a2_105326 = 4.9; double l_105327 = ((a2_105326 - (num(({ const Value t266010[] = {get(q2_105316, NM(3252), SITE(176052))}; call(G.long3_5420, undefined, t266010, uint32_t(1)); })) / 2.0)) - 0.25); double up6_105328 = (num(({ const Value t266011[] = {t_105325, Value(4.6), Value(5.4)}; call(G.st3_5365, undefined, t266011, uint32_t(3)); })) * 0.75); Value c2_105329 = ({ const Value t266012[] = {self, get(q2_105316, NM(3252), SITE(176053)), get(p_105324, NM(135), SITE(176054))}; call(G.sheeted_5443, undefined, t266012, uint32_t(3)); });
(void)({ const Value t266013 = p_105324; ({ const Value t266014[] = {Value(a2_105326), Value((num(({ const Value t266015[] = {get(q2_105316, NM(3252), SITE(176055))}; call(G.long3_5420, undefined, t266015, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t266013, NM(315), SITE(176056), t266014, uint32_t(4)); }); });
if (truthy(up6_105328)) {
(void)({ const Value t266016[] = {p_105324, get(q2_105316, NM(3252), SITE(176057)), Value(a2_105326), Value(1.0)}; call(G.auto_5422, undefined, t266016, uint32_t(4)); });
}
double lift6_105330 = ((l_105327 + 0.1) + (0.9 * up6_105328));
if (truthy(up6_105328)) {
{
(void)({ const Value t266017 = get(p_105324, NM(7), SITE(176058)); invoke(t266017, NM(31), SITE(176059), nullptr, uint32_t(0)); });
(void)({ const Value t266018 = get(p_105324, NM(7), SITE(176060)); invoke(t266018, NM(159), SITE(176061), nullptr, uint32_t(0)); });
(void)({ const Value t266019 = get(p_105324, NM(7), SITE(176062)); ({ const Value t266020[] = {Value((lift6_105330 + (0.3 * up6_105328))), Value((-0.3))}; invoke(t266019, NM(166), SITE(176063), t266020, uint32_t(2)); }); });
(void)({ const Value t266021 = get(p_105324, NM(7), SITE(176064)); ({ const Value t266022[] = {Value((lift6_105330 + (0.75 * up6_105328))), Value(0.55)}; invoke(t266021, NM(165), SITE(176065), t266022, uint32_t(2)); }); });
(void)({ const Value t266023 = get(p_105324, NM(7), SITE(176066)); ({ const Value t266024[] = {Value((l_105327 + 0.2)), Value(1.05)}; invoke(t266023, NM(165), SITE(176067), t266024, uint32_t(2)); }); });
(void)({ const Value t266025 = get(p_105324, NM(7), SITE(176068)); ({ const Value t266026[] = {Value((l_105327 - 0.4)), Value(2.6)}; invoke(t266025, NM(165), SITE(176069), t266026, uint32_t(2)); }); });
(void)({ const Value t266027 = get(p_105324, NM(7), SITE(176070)); ({ const Value t266028[] = {Value(11.0), Value(2.6)}; invoke(t266027, NM(165), SITE(176071), t266028, uint32_t(2)); }); });
(void)({ const Value t266029 = get(p_105324, NM(7), SITE(176072)); ({ const Value t266030[] = {Value(11.0), Value((-0.3))}; invoke(t266029, NM(165), SITE(176073), t266030, uint32_t(2)); }); });
(void)({ const Value t266031 = get(p_105324, NM(7), SITE(176074)); invoke(t266031, NM(164), SITE(176075), nullptr, uint32_t(0)); });
(void)({ const Value t266032 = get(p_105324, NM(7), SITE(176076)); invoke(t266032, NM(290), SITE(176077), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266033[] = {p_105324, Value(a2_105326), Value(0.0), Value(function(w20098, "", 2, {c2_105329}, 2))}; call(G.px2_5290, undefined, t266033, uint32_t(4)); });
if (truthy(up6_105328)) {
{
(void)({ const Value t266034 = get(p_105324, NM(7), SITE(176078)); invoke(t266034, NM(38), SITE(176079), nullptr, uint32_t(0)); });
(void)({ const Value t266035 = p_105324; ({ const Value t266036[] = {listed({listed({Value((lift6_105330 + (0.3 * up6_105328))), Value((-0.02))}), listed({Value((lift6_105330 + (0.75 * up6_105328))), Value(0.55)}), listed({Value((l_105327 + 0.25)), Value(1.05)}), listed({Value((l_105327 + 0.12)), Value(0.92)}), listed({Value((l_105327 + 0.3)), Value(0.62)})}), TX(17384), G.INK20_5408}; invoke(t266035, NM(221), SITE(176080), t266036, uint32_t(3)); }); });
}
}
double f3_105331 = ({ double t266038 = (0.05 * num(({ const Value t266037[] = {Value((num(t_105325) * 3.1))}; call(G.sin9_5413, undefined, t266037, uint32_t(1)); }))); (t266038 * (less(t_105325, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t266039 = p_105324; ({ const Value t266040[] = {listed({listed({Value(((a2_105326 + (num(({ const Value t266041[] = {get(q2_105316, NM(3252), SITE(176081))}; call(G.long3_5420, undefined, t266041, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_105326 + (num(({ const Value t266042[] = {get(q2_105316, NM(3252), SITE(176082))}; call(G.long3_5420, undefined, t266042, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_105326 + (num(({ const Value t266043[] = {get(q2_105316, NM(3252), SITE(176083))}; call(G.long3_5420, undefined, t266043, uint32_t(1)); })) / 2.0)) + 0.42) + f3_105331)), Value((0.14 + f3_105331))}), listed({Value(((a2_105326 + (num(({ const Value t266044[] = {get(q2_105316, NM(3252), SITE(176084))}; call(G.long3_5420, undefined, t266044, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17385), G.INK20_5408}; invoke(t266039, NM(221), SITE(176085), t266040, uint32_t(3)); }); });
(void)({ const Value t266045[] = {p_105324, t_105325, TX(3315), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_105327 - 0.32))}), listed({Value(9.0), Value((l_105327 - 0.32))})}), (less(t_105325, Value(4.4), 0) ? made(SHAPE(551), {TX(60)}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266046[] = {Value(0.2), Value(0.5), Value((up6_105328 / 0.75))}; call(G.mix38_5410, undefined, t266046, uint32_t(3)); }), ({ const Value t266047[] = {Value((-0.5)), Value((-0.36)), Value((up6_105328 / 0.75))}; call(G.mix38_5410, undefined, t266047, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5419, undefined, t266045, uint32_t(5)); });
return undefined;
}
// function 170139
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106254 = c[0]; 
return ({ const Value t268648[] = {p2_106254, Value(2.0)}; call(G.lying_1502, undefined, t268648, uint32_t(2)); });
}
// carlaface 170437
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106407 = c[0]; 
return ({ const Value t268996[] = {Value(1.24), Value(0.0), Value(function(w20477, "", 3, {q2_106407}, 2)), made(SHAPE(2823), {(equal(get(q2_106407, NM(919), SITE(177416)), TX(2957)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_106407, NM(919), SITE(177417)), TX(2957)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(17804), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w20478, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268996, uint32_t(4)); });
}
// function 170505
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value p_106459 = c[0]; Value w_106460 = c[1]; Value h4_106461 = c[2]; 
(void)({ const Value t269112[] = {p_106459, w_106460, h4_106461, TX(17893)}; call(G.boards10_5518, undefined, t269112, uint32_t(4)); });
(void)({ const Value t269113 = p_106459; ({ const Value t269114[] = {Value(0.23), Value((num(h4_106461) / 2.0)), Value(function(w20496, "", 1, {}, 2)), Value((-0.03))}; invoke(t269113, NM(431), SITE(177474), t269114, uint32_t(4)); }); });
return undefined;
}
// sweet 171027
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106806 = c[0]; 
return ({ const Value t269980[] = {Value(0.8), Value(0.0), Value(function(w20603, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)})}), Value(function(w20604, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269980, uint32_t(4)); });
}
// at14 171318
Value w20659(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_106984 = c.fn->held_()[0];  Value f3_106986 = c[0]; 
return ({ const Value t270417 = p_106984; ({ const Value t270418[] = {Value(0.0), get(self, NM(224), SITE(178188)), f3_106986}; invoke(t270417, NM(53), SITE(178189), t270418, uint32_t(3)); }); });
}
// scene 171675
Value w20715(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107078 = c[0]; 
return ({ const Value t270886 = G.tale_4867; ({ const Value t270887[] = {get(self, NM(77), SITE(178685)), id_107078}; invoke(t270886, NM(1988), SITE(178686), t270887, uint32_t(2)); }); });
}
// function 171805
Value w20734(const Call& c) { (void)c;     Value d_107105 = c[0]; 
return get(d_107105, NM(122), SITE(178877));
}
// event_ 172042
Value w20760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107157 = c[0]; 
Value s2_107158 = get(self, NM(77), SITE(179282)); Value e_107159 = get(s2_107158, NM(769), SITE(179283));
if ((!truthy(e_107159) || !truthy(({ const Value t271386[] = {get(e_107159, NM(135), SITE(179284))}; call(G.shows2_5446, undefined, t271386, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_107160 = ({ const Value t271387 = get(s2_107158, NM(1391), SITE(179285)); ({ const Value t271388[] = {Value(function(w20761, "", 1, {}, 2))}; invoke(t271387, NM(52), SITE(179286), t271388, uint32_t(1)); }); }); Value named_107161 = ({ const Value t271389 = mine5_107160; ({ const Value t271390[] = {Value(function(w20762, "", 1, {e_107159}, 2))}; invoke(t271389, NM(52), SITE(179287), t271390, uint32_t(1)); }); }); Value own8_107162 = ({ const Value t271403 = ({ const Value t271402 = ({ const Value t271401 = ({ const Value t271397 = ({ const Value t271393 = get(e_107159, NM(236), SITE(179288)); !truthy(t271393) ? t271393 : ({ const Value t271391 = mine5_107160; ({ const Value t271392[] = {Value(function(w20763, "", 1, {e_107159}, 2))}; invoke(t271391, NM(355), SITE(179289), t271392, uint32_t(1)); }); }); }); truthy(t271397) ? t271397 : ({ const Value t271396 = ({ const Value t271394 = listed({TX(3012), TX(15583)}); ({ const Value t271395[] = {get(e_107159, NM(135), SITE(179290))}; invoke(t271394, NM(277), SITE(179291), t271395, uint32_t(1)); }); }); !truthy(t271396) ? t271396 : element(named_107161, 0.0); }); }); truthy(t271401) ? t271401 : ({ const bool t271400 = equal(get(e_107159, NM(135), SITE(179292)), TX(15546)); !t271400 ? Value(t271400) : ({ const Value t271398 = mine5_107160; ({ const Value t271399[] = {Value(function(w20764, "", 1, {}, 2))}; invoke(t271398, NM(355), SITE(179293), t271399, uint32_t(1)); }); }); }); }); truthy(t271402) ? t271402 : get(f5175(s2_107158), NM(930), SITE(179294)); }); truthy(t271403) ? t271403 : element(mine5_107160, 0.0); });
Value way3_107164 = ({ const Value t271413 = get(e_107159, NM(1095), SITE(179295)); !truthy(t271413) ? t271413 : ({ const Value t271411 = ({ const Value t271404 = global(NM(50), SITE(179296)); ({ const Value t271405[] = {({ const Value t271410 = ({ Value t271407; t271407 = ({ const Value t271409 = ({ Value t271408 = G.KITS_90; element(t271408, get(e_107159, NM(1095), SITE(179297))); }); if (t271409.none()) goto L271406; get(t271409, NM(1895), SITE(179298)); }); L271406: t271407; }); truthy(t271410) ? t271410 : Value(object()); })}; invoke(t271404, NM(442), SITE(179299), t271405, uint32_t(1)); }); }); ({ const Value t271412[] = {Value(function(w20766, "", 1, {e_107159}, 2))}; invoke(t271411, NM(355), SITE(179300), t271412, uint32_t(1)); }); }); }); Value id_107165 = ({ const Value t271420 = ({ const Value t271419 = get(e_107159, NM(49), SITE(179301)); truthy(t271419) ? t271419 : ({ const bool t271418 = equal(way3_107164, TX(2802)); !t271418 ? Value(t271418) : ({ const Value t271416 = ({ const Value t271414 = global(NM(50), SITE(179302)); ({ const Value t271415[] = {G.RIVALS_4663}; invoke(t271414, NM(442), SITE(179303), t271415, uint32_t(1)); }); }); ({ const Value t271417[] = {Value(function(w20768, "", 1, {e_107159}, 2))}; invoke(t271416, NM(355), SITE(179304), t271417, uint32_t(1)); }); }); }); }); truthy(t271420) ? t271420 : null; }); Value r_107166 = element(G.RIVALS_4663, id_107165); Value job3_107167 = get(e_107159, NM(356), SITE(179305)); bool joke_107168 = (equal(get(e_107159, NM(135), SITE(179306)), TX(3048)) && !truthy(({ const Value t271421 = regex(TX(18148), ""); ({ const Value t271422[] = {get(e_107159, NM(37), SITE(179307))}; invoke(t271421, NM(210), SITE(179308), t271422, uint32_t(1)); }); })));
(void)({ const Value t271423 = get(self, NM(939), SITE(179309)); ({ const Value t271424[] = {made(SHAPE(2874), {({ const Value t271425 = listed({get(s2_107158, NM(106), SITE(179310)), get(s2_107158, NM(395), SITE(179311)), get(s2_107158, NM(1900), SITE(179312)), get(e_107159, NM(135), SITE(179313)), get(e_107159, NM(1095), SITE(179314)), get(e_107159, NM(1928), SITE(179315)), id_107165}); invoke(t271425, NM(17), SITE(179316), nullptr, uint32_t(0)); }), get(e_107159, NM(135), SITE(179317)), way3_107164, id_107165, get(e_107159, NM(1095), SITE(179318)), ({ Value t271427; t271427 = ({ const Value t271429 = ({ Value t271428 = G.KITS_90; element(t271428, get(e_107159, NM(1095), SITE(179319))); }); if (t271429.none()) goto L271426; get(t271429, NM(6), SITE(179320)); }); L271426: t271427; }), ({ const Value t271430 = regex(TX(18149), ""); ({ const Value t271431[] = {get(e_107159, NM(37), SITE(179321))}; invoke(t271430, NM(210), SITE(179322), t271431, uint32_t(1)); }); }), Value(Jmod(num(get(s2_107158, NM(106), SITE(179323))), 997.0)), get(s2_107158, NM(1900), SITE(179324)), Value(joke_107168), Value(!truthy(own8_107162)), (truthy(own8_107162) ? f20765(own8_107162) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), (truthy(get(e_107159, NM(183), SITE(179330))) ? f20765(get(get(e_107159, NM(183), SITE(179325)), NM(930), SITE(179326))) : (truthy(r_107166) ? made(SHAPE(2875), {get(r_107166, NM(110), SITE(179327)), ({ const Value t271432[] = {get(r_107166, NM(110), SITE(179328)), ({ const Value t271433[] = {get(r_107166, NM(115), SITE(179329))}; call(G.idOf_1267, undefined, t271433, uint32_t(1)); }), null}; call(G.other_1270, undefined, t271432, uint32_t(3)); })}) : made(SHAPE(1043), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t271434 = regex(TX(2795), "i"); ({ const Value t271435[] = {get(e_107159, NM(1938), SITE(179331))}; invoke(t271434, NM(210), SITE(179332), t271435, uint32_t(1)); }); })) ? TX(2795) : TX(2776)), get(e_107159, NM(1928), SITE(179333)), ({ const Value t271437 = job3_107167; !truthy(t271437) ? t271437 : made(SHAPE(2876), {(equal(get(job3_107167, NM(135), SITE(179335)), TX(2525)) ? get(job3_107167, NM(110), SITE(179334)) : null), ({ const Value t271436[] = {get(job3_107167, NM(863), SITE(179336))}; call(G.___5540, undefined, t271436, uint32_t(1)); }), (equal(get(job3_107167, NM(135), SITE(179337)), TX(2525)) ? TX(18150) : TX(18151))}); }), ({ const Value t271438[] = {s2_107158}; call(G.homeOf_5044, undefined, t271438, uint32_t(1)); }), ({ const Value t271439[] = {get(s2_107158, NM(1900), SITE(179338))}; call(G.seasonOf_4563, undefined, t271439, uint32_t(1)); }), get(g_107157, NM(1938), SITE(179339))})}; invoke(t271423, NM(448), SITE(179340), t271424, uint32_t(1)); }); });
return TX(18152);
}
// function 172241
Value w20858(const Call& c) { (void)c;     Value c2_107393 = c[0]; 
return ({ const Value t272109 = ({ const Value t272108 = get(c2_107393, NM(2058), SITE(180026)); truthy(t272108) ? t272108 : Value(array()); }); ({ const Value t272110[] = {Value(function(w20859, "", 2, {}, 2))}; invoke(t272109, NM(472), SITE(180027), t272110, uint32_t(1)); }); });
}
// function 172252
Value w20867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107408 = c[0]; 
return ({ const Value t272146 = self; ({ const Value t272147[] = {add(TX(18342), get(g_107408, NM(1938), SITE(180054))), get(g_107408, NM(1938), SITE(180055)), Value(toStr(lengthOf(get(g_107408, NM(74), SITE(180056)), SITE(180057)))), TX(2), Value(function(w20868, "", 0, {g_107408}, 2))}; invoke(t272146, NM(4039), SITE(180058), t272147, uint32_t(5)); }); });
}
// stays 173277
Value w20987(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107611 = G.maybe_5643;
if (!truthy(m3_107611)) {
return undefined;
}
(void)(G.maybe_5643 = null);
(void)(G.late2_5644 = null);
(void)({ const Value t273059[] = {get(m3_107611, NM(122), SITE(180901))}; call(global(NM(1214), SITE(180900)), undefined, t273059, uint32_t(1)); });
(void)({ const Value t273060 = G.eaten_5642; ({ const Value t273061[] = {get(get(m3_107611, NM(216), SITE(180902)), NM(2359), SITE(180903))}; invoke(t273060, NM(232), SITE(180904), t273061, uint32_t(1)); }); });
(void)({ const Value t273062 = get(get(m3_107611, NM(96), SITE(180905)), NM(18), SITE(180906)); ({ const Value t273063[] = {TX(2958)}; invoke(t273062, NM(2376), SITE(180907), t273063, uint32_t(1)); }); });
(void)({ const Value t273064[] = {get(m3_107611, NM(504), SITE(180908)), get(m3_107611, NM(216), SITE(180909))}; call(G.handTo_5640, undefined, t273064, uint32_t(2)); });
return undefined;
}
// function 173540
Value w21016(const Call& c) { Globals& G = *now_; (void)c;     Value j_107642 = c[0]; 
(void)(G.hornBook_5693 = j_107642);
(void)({ Value t273255 = G.tour_5823; ({ const Value t273254 = get(j_107642, NM(387), SITE(181133)); set(t273255, NM(387), t273254, SITE(181134)); t273254; }); });
return undefined;
}
// main 174106
Value w21127(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5579, NM(1783), SITE(181557))) ? TX(2) : glue({(truthy(({ const Value t273693 = ({ Value t273691; t273691 = get(({ const Value t273692 = get(G.tour_5823, NM(119), SITE(181549)); if (t273692.none()) goto L273690; get(t273692, NM(78), SITE(181550)); }), NM(848), SITE(181551)); L273690: t273691; }); !truthy(t273693) ? t273693 : Value(equal(get(G.S36_5579, NM(1019), SITE(181552)), TX(2787))); })) ? TX(18540) : TX(2)), ({ const Value t273694[] = {TX(18541), TX(18542), G.SKIES2_4527, get(get(G.tour_5823, NM(179), SITE(181553)), NM(410), SITE(181554)), TX(18543)}; call(G.ask_5786, undefined, t273694, uint32_t(5)); }), ({ const Value t273695[] = {TX(18544), TX(18545), G.HOURS2_4525, get(get(G.tour_5823, NM(179), SITE(181555)), NM(102), SITE(181556))}; call(G.ask_5786, undefined, t273695, uint32_t(4)); })})), ({ const Value t273696[] = {TX(2974), TX(16130), ({ const Value t273697 = G.LEVELS3_4006; ({ const Value t273698[] = {Value(function(w21128, "", 1, {}, 2))}; invoke(t273697, NM(16), SITE(181558), t273698, uint32_t(1)); }); }), get(G.S36_5579, NM(422), SITE(181559)), get(({ Value t273699 = G.LEVELS3_4006; element(t273699, get(G.S36_5579, NM(422), SITE(181560))); }), NM(48), SITE(181561))}; call(G.ask_5786, undefined, t273696, uint32_t(5)); }), ({ const Value t273700[] = {TX(18546), TX(18547), (equal(get(G.S36_5579, NM(1019), SITE(181562)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))}; call(G.ask_5786, undefined, t273700, uint32_t(4)); }), (truthy(call(G.boxNow_5651, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t273701[] = {TX(18548), TX(18549), listed({TX(18550), TX(18551), TX(18552)}), get(get(G.S36_5579, NM(2327), SITE(181563)), NM(1372), SITE(181564))}; call(G.ask_5786, undefined, t273701, uint32_t(4)); })), ({ const Value t273702[] = {TX(994), TX(18487), call(G.ears3_5745, undefined, nullptr, uint32_t(0)), get(G.S36_5579, NM(726), SITE(181565))}; call(G.ask_5786, undefined, t273702, uint32_t(4)); }), ({ const Value t273703[] = {TX(4988), TX(18553), get(G.S36_5579, NM(2330), SITE(181566)), Value(1.4)}; call(G.slide3_5790, undefined, t273703, uint32_t(4)); }), (truthy(get(G.S36_5579, NM(1783), SITE(181571))) ? TX(2) : ({ Value t273706 = ({ const Value t273704[] = {TX(18554), TX(18555), G.DENSITY_5811, get(get(G.tour_5823, NM(179), SITE(181567)), NM(586), SITE(181568))}; call(G.ask_5786, undefined, t273704, uint32_t(4)); }); add(t273706, ({ const Value t273705[] = {TX(18556), TX(18557), G.LANDS5_4522, get(get(G.tour_5823, NM(179), SITE(181569)), NM(78), SITE(181570))}; call(G.ask_5786, undefined, t273705, uint32_t(4)); })); })), ({ const Value t273707[] = {TX(18558)}; call(G.distance_5787, undefined, t273707, uint32_t(1)); }), ({ const Value t273708[] = {TX(18559), TX(18560), listed({TX(18561), TX(18562), TX(18563)}), get(get(G.S36_5579, NM(1034), SITE(181572)), NM(865), SITE(181573))}; call(G.ask_5786, undefined, t273708, uint32_t(4)); }), call(G.onScreen_5802, undefined, nullptr, uint32_t(0))});
}
// function 174506
Value w21228(const Call& c) { (void)c;      
return f6059(TX(4414), undefined);
}
// rebuild 174701
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6022();
if (equal(get(G.S36_5579, NM(1019), SITE(182267)), TX(38))) {
(void)f6042();
}
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w94, "leafwork.js:28 function"},
{(const void*)w134, "germanykit.js:12 lines"},
{(const void*)w149, "germanykit.js:29 lamp"},
{(const void*)f182, "waterface.js:33 off3"},
{(const void*)f261, "window.js:9 box10"},
{(const void*)w319, "road.js:105 function"},
{(const void*)w334, "road.js:131 fuel"},
{(const void*)f397, "road.js:50 moved2"},
{(const void*)f421, "road.js:190 sky2"}, {(const void*)w421, "road.js:190 sky2"},
{(const void*)w453, "road.js:253 function"},
{(const void*)f459, "roadfine.js:35 mirror3"},
{(const void*)f466, "roadfine.js:65 at14"},
{(const void*)f519, "lampmap.js:6 dipped"},
{(const void*)w615, "figure.js:212 jack"},
{(const void*)w634, "figure.js:214 pad"},
{(const void*)w648, "figure.js:215 tyre"},
{(const void*)w844, "restplace.js:21 function"},
{(const void*)w868, "restplace.js:45 function"},
{(const void*)w910, "stationlocal.js:57 function"},
{(const void*)w934, "stationlocal.js:69 function"},
{(const void*)w968, "stationlocal.js:92 function"},
{(const void*)w1005, "stationlocal.js:120 function"},
{(const void*)w1081, "stationlocal.js:160 function"},
{(const void*)w1111, "stationwild.js:18 function"},
{(const void*)w1139, "stationwild.js:30 function"},
{(const void*)g1225, "stationwild.js:62 function"}, {(const void*)w1225, "stationwild.js:62 function"},
{(const void*)w1284, "stationrest.js:59 function"},
{(const void*)w1357, "stationmoonrest.js:38 function"},
{(const void*)g1438, "stationmoon.js:31 function"}, {(const void*)w1438, "stationmoon.js:31 function"},
{(const void*)w1514, "africabeasts.js:108 function"},
{(const void*)w1523, "carlines.js:79 function"},
{(const void*)w1531, "carforms.js:384 function"},
{(const void*)f1575, "carart.js:1192 curve7"},
{(const void*)w1597, "carart.js:1236 bezierCurveTo"},
{(const void*)w1701, "cloudpaint.js:28 heaps"},
{(const void*)f1758, "weather.js:224 pace"},
{(const void*)w1772, "shopwrecks.js:26 function"},
{(const void*)w1775, "shopwrecks.js:31 function"},
{(const void*)w1793, "roadcut.js:18 function"},
{(const void*)f1946, "light.js:122 grey_"},
{(const void*)f1983, "roadview.js:230 flyer"},
{(const void*)f2101, "roadview.js:512 dim12"}, {(const void*)w2101, "roadview.js:512 dim12"},
{(const void*)w2213, "roadview.js:743 function"},
{(const void*)w2265, "roadview.js:263 function"},
{(const void*)w2278, "roadview.js:272 draw"},
{(const void*)f2475, "nevadaland.js:67 groves"},
{(const void*)w2536, "nevadaland.js:181 function"},
{(const void*)f2540, "nevadacanyon.js:36 piece2"},
{(const void*)f2774, "asiaview.js:396 r"}, {(const void*)w2774, "asiaview.js:396 r"},
{(const void*)w2825, "asiaplaces.js:133 function"},
{(const void*)f2904, "floridaview.js:106 pools"},
{(const void*)f3123, "mooncity.js:118 robots"},
{(const void*)f3150, "mooncity.js:147 rockAt"},
{(const void*)f3220, "mooncity.js:234 streetPieces"},
{(const void*)f3251, "moonsky.js:54 nebula"},
{(const void*)w3509, "japantokyo.js:193 function"},
{(const void*)f3591, "japansights.js:65 gamehall"}, {(const void*)w3591, "japansights.js:65 gamehall"},
{(const void*)f3642, "japanview.js:9 over16"}, {(const void*)w3642, "japanview.js:9 over16"},
{(const void*)w3665, "coarse.js:42 function"},
{(const void*)f3759, "borewall.js:52 mid5"},
{(const void*)w3762, "borewall.js:55 function"},
{(const void*)f3779, "bridges.js:30 q2"},
{(const void*)f3872, "mend.js:15 tint4"},
{(const void*)f3959, "form3.js:107 U2"}, {(const void*)w3959, "form3.js:107 U2"},
{(const void*)f3963, "form3.js:137 uv"}, {(const void*)w3963, "form3.js:137 uv"},
{(const void*)f3988, "form3.js:153 n3"},
{(const void*)w4010, "form3.js:122 function"},
{(const void*)f4030, "form3.js:165 root"},
{(const void*)w4137, "storypeople.js:28 small9"},
{(const void*)f4192, "meet.js:19 box10"},
{(const void*)f4259, "tokyo.js:34 low9"}, {(const void*)w4259, "tokyo.js:34 low9"},
{(const void*)w4336, "skin.js:22 function"},
{(const void*)w4397, "solid.js:37 function"},
{(const void*)w4427, "solid.js:61 function"},
{(const void*)w4442, "solid.js:69 function"},
{(const void*)f4465, "solid.js:77 d"},
{(const void*)w4567, "traffic.js:48 function"},
{(const void*)f4601, "traffic.js:438 stripes2"},
{(const void*)f4622, "eight.js:7 run9"},
{(const void*)w4637, "rows.js:7 of"},
{(const void*)w4648, "moonview.js:28 function"},
{(const void*)f4696, "fork.js:14 dim12"},
{(const void*)w4733, "crash.js:143 function"},
{(const void*)w4774, "rival.js:13 function"},
{(const void*)w4784, "radio.js:22 function"},
{(const void*)w5010, "career.js:359 function"},
{(const void*)w5243, "shoprudy.js:25 function"},
{(const void*)w5275, "shoprudy.js:39 function"},
{(const void*)w5368, "shopollie.js:62 function"},
{(const void*)f5407, "shopollie.js:127 idle2"}, {(const void*)w5407, "shopollie.js:127 idle2"},
{(const void*)w5419, "shopollie.js:132 function"},
{(const void*)f5448, "shopdrive.js:36 f3"},
{(const void*)w5511, "shophome.js:63 function"},
{(const void*)f5741, "shoppaint.js:32 sheet10"}, {(const void*)w5741, "shoppaint.js:32 sheet10"},
{(const void*)f5758, "shopacts.js:14 wheels"}, {(const void*)w5758, "shopacts.js:14 wheels"},
{(const void*)w5784, "shopacts.js:47 function"},
{(const void*)w5827, "shopacts.js:105 function"},
{(const void*)w5888, "shopdeal.js:27 function"},
{(const void*)w5900, "shopdeal.js:84 function"},
{(const void*)f5948, "shopbig.js:40 book"}, {(const void*)w5948, "shopbig.js:40 book"},
{(const void*)f6076, "main.js:513 hints"},
{(const void*)f6082, "main.js:525 clock5"},
{(const void*)w6094, "main.js:650 function"},
{(const void*)w6099, "shim.js:2 contains"},
{(const void*)w6148, "draw.js:60 begin"},
{(const void*)w6168, "draw.js:114 plan"},
{(const void*)w6180, "draw.js:163 stoop"},
{(const void*)w6423, "dials2.js:417 max"},
{(const void*)w6527, "dials.js:148 screw"},
{(const void*)w6548, "dials.js:186 live"},
{(const void*)w6555, "dials.js:196 back"},
{(const void*)w6680, "dials.js:430 back"},
{(const void*)w6796, "clocks.js:135 on"},
{(const void*)w6820, "clocks.js:208 function"},
{(const void*)w6933, "beat.js:12 tick"},
{(const void*)w6963, "roadshape.js:20 oursAt"},
{(const void*)w7000, "motion.js:103 lamp"},
{(const void*)w7016, "shelter.js:18 function"},
{(const void*)w7036, "flow.js:21 to"},
{(const void*)w7041, "trains.js:7 n"},
{(const void*)w7134, "water.js:85 view"},
{(const void*)w7140, "germanyview.js:5 near"},
{(const void*)f7186, "germanyview.js:93 at14"},
{(const void*)w7191, "germanyview.js:116 far2"},
{(const void*)w7193, "germanyview.js:127 hives"},
{(const void*)w7197, "germanchurches.js:6 tri"},
{(const void*)w7373, "alpsview.js:146 balloonup"},
{(const void*)w7458, "germanysights.js:128 ruin"},
{(const void*)w7646, "germanylittles.js:101 function"},
{(const void*)w7671, "europe.js:29 species"},
{(const void*)w7676, "europe.js:56 species"},
{(const void*)w7788, "roadfast.js:50 function"},
{(const void*)w8106, "figure.js:82 heavy"},
{(const void*)w8198, "wildkin.js:90 spines"},
{(const void*)w8232, "roadside.js:28 constructor"},
{(const void*)w8276, "roadyard.js:13 edge"},
{(const void*)w8404, "roadstop.js:184 function"},
{(const void*)g8479, "stationplays.js:69 function"}, {(const void*)w8479, "stationplays.js:69 function"},
{(const void*)w8540, "stationplays.js:106 function"},
{(const void*)g8548, "stationplays.js:111 function"}, {(const void*)w8548, "stationplays.js:111 function"},
{(const void*)g8598, "stationlife.js:59 fly"}, {(const void*)w8598, "stationlife.js:59 fly"},
{(const void*)w8609, "stationlife.js:75 who"},
{(const void*)w8627, "stationlife.js:104 function"},
{(const void*)w8731, "stationlife.js:219 function"},
{(const void*)w8733, "stationlife.js:221 alone"},
{(const void*)w8794, "stationlife.js:262 flowers"},
{(const void*)w8802, "stationlife.js:266 smoke"},
{(const void*)w8836, "roadsky.js:79 blink"},
{(const void*)w8864, "roadherd.js:47 function"},
{(const void*)w8866, "roadherd.js:52 function"},
{(const void*)w8895, "bodylight.js:59 lamp2"},
{(const void*)w8961, "carart.js:1310 function"},
{(const void*)w9073, "shopthings.js:1 plate"},
{(const void*)w9194, "cloudpaint.js:11 function"},
{(const void*)w9306, "weather.js:83 course"},
{(const void*)w9371, "wild.js:83 P14"},
{(const void*)w9384, "wild.js:98 snowman"},
{(const void*)w9420, "weatherview.js:29 constructor"},
{(const void*)w9463, "weatherview.js:118 wake"},
{(const void*)w9526, "shopthings.js:87 silencer"},
{(const void*)w9611, "shopwrecks.js:77 function"},
{(const void*)w9649, "groundwork.js:6 bears"},
{(const void*)w9785, "roadview.js:126 function"},
{(const void*)w9806, "alpssights.js:13 function"},
{(const void*)w9938, "alpsland.js:20 function"},
{(const void*)f9950, "alpsland.js:35 at14"},
{(const void*)w10159, "nevadaview.js:215 drivein"},
{(const void*)w10285, "nevadaland.js:76 share"},
{(const void*)w10343, "nevadaregions.js:60 species"},
{(const void*)w10388, "nevadasights.js:22 function"},
{(const void*)w10393, "nevadasights.js:27 saltworks"},
{(const void*)w10412, "nevadasights.js:47 function"},
{(const void*)w10458, "nevadasights.js:102 function"},
{(const void*)w10482, "nevadasights.js:133 openpit"},
{(const void*)w10598, "nevadalittles.js:106 boattrailer"},
{(const void*)w11085, "africamarket.js:23 hens"},
{(const void*)w11310, "asiaplaces.js:16 oilpalm"},
{(const void*)w11361, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11365, "asiaplaces.js:197 dawnballoons"},
{(const void*)w11508, "africaplaces.js:195 cloth"},
{(const void*)w11732, "floridaview.js:12 float"},
{(const void*)w11777, "floridaview.js:145 cruiser"},
{(const void*)f11786, "floridaview.js:155 q2"},
{(const void*)w11808, "floridaview.js:185 chickees"},
{(const void*)w11812, "floridaview.js:187 function"},
{(const void*)f11821, "floridaview.js:199 r"},
{(const void*)w11835, "floridaview.js:214 function"},
{(const void*)w11861, "floridaview.js:246 jogger"},
{(const void*)w11947, "floridaplaces.js:41 flat5"},
{(const void*)w11958, "floridaplaces.js:149 regatta"},
{(const void*)w11964, "floridaplaces.js:156 function"},
{(const void*)w12011, "floridaplaces.js:206 function"},
{(const void*)w12024, "floridaplaces.js:209 function"},
{(const void*)w12180, "florida.js:83 species"},
{(const void*)w12318, "moontown.js:42 sport"},
{(const void*)w12369, "moontown.js:97 class"},
{(const void*)w12400, "mooncity.js:14 remember"},
{(const void*)w12462, "mooncity.js:242 ground"},
{(const void*)w12675, "japankit.js:7 dayOf2"},
{(const void*)w12696, "japankit.js:16 newyear"},
{(const void*)w12763, "japankit.js:187 fadeAt"},
{(const void*)w12941, "japanlittles.js:18 tint"},
{(const void*)w13022, "japanlittles.js:109 rickshaw"},
{(const void*)w13026, "japanlittles.js:113 couple"},
{(const void*)w13144, "track.js:21 room"},
{(const void*)w13179, "stamps.js:34 pick"},
{(const void*)w13223, "rails.js:19 function"},
{(const void*)w13306, "sites.js:45 lorry"},
{(const void*)f13322, "sites.js:67 P14"},
{(const void*)w13437, "sites.js:251 build"},
{(const void*)w13517, "moon.js:21 constructor"},
{(const void*)w13529, "moon.js:32 hill"},
{(const void*)w13534, "moon.js:39 L3"},
{(const void*)f13580, "moon.js:78 pipe6"},
{(const void*)w13702, "moon.js:160 avenue"},
{(const void*)w13708, "moon.js:161 function"},
{(const void*)f13718, "moon.js:163 P14"},
{(const void*)w13832, "houses.js:8 function"},
{(const void*)w13935, "scene.js:24 quad"},
{(const void*)w13972, "scene.js:83 both"},
{(const void*)w13987, "scene.js:100 function"},
{(const void*)w14057, "scene.js:141 rills"},
{(const void*)w14059, "scene.js:142 function"},
{(const void*)w14141, "scene.js:230 function"},
{(const void*)f14206, "scene.js:324 pt"},
{(const void*)w14277, "pen.js:36 function"},
{(const void*)w14429, "traffic.js:263 function"},
{(const void*)w14461, "traffic.js:294 function"},
{(const void*)w14462, "traffic.js:294 function"},
{(const void*)w14472, "traffic.js:316 function"},
{(const void*)w14501, "traffic.js:371 nose"},
{(const void*)w14518, "traffic.js:416 nose"},
{(const void*)w14588, "traffic.js:528 function"},
{(const void*)w14685, "traffic.js:673 first"},
{(const void*)w14780, "young.js:11 function"},
{(const void*)w14829, "young.js:295 front"},
{(const void*)w14855, "young.js:533 draw"},
{(const void*)w14897, "street.js:48 vent4"},
{(const void*)w15101, "cars2.js:61 dash"},
{(const void*)w15144, "groupc.js:5 function"},
{(const void*)w15152, "groupc.js:18 rear"},
{(const void*)w15251, "out.js:6 function"},
{(const void*)w15309, "fleet.js:6 function"},
{(const void*)w15392, "herd.js:29 throws"},
{(const void*)w15397, "moonview.js:3 mixc12"},
{(const void*)w15427, "moonview.js:61 function"},
{(const void*)w15597, "view.js:71 function"},
{(const void*)w15695, "room.js:68 function"},
{(const void*)w15702, "young.js:15 door"},
{(const void*)w15715, "street.js:17 door"},
{(const void*)w15730, "eight.js:30 door"},
{(const void*)w15750, "icons.js:16 door"},
{(const void*)w15878, "scene.js:87 function"},
{(const void*)w15929, "scene.js:194 key3"},
{(const void*)w15963, "scene.js:346 burns"},
{(const void*)w15964, "scene.js:347 riderFlies"},
{(const void*)w16127, "ride.js:46 clocks"},
{(const void*)w16410, "surroundlife.js:6 at12"},
{(const void*)w16433, "surroundlife.js:29 function"},
{(const void*)w16487, "surroundlife.js:86 function"},
{(const void*)w16494, "surroundlife.js:93 function"},
{(const void*)w16613, "surroundlife.js:208 function"},
{(const void*)w16670, "surround.js:67 function"},
{(const void*)w16718, "surround.js:118 function"},
{(const void*)w16775, "surround.js:165 function"},
{(const void*)w16782, "surround.js:173 i_"},
{(const void*)w16820, "surround.js:231 old3"},
{(const void*)w16853, "surround.js:288 function"},
{(const void*)w16882, "station.js:67 function"},
{(const void*)w17007, "announcer.js:27 function"},
{(const void*)w17033, "announcer.js:62 function"},
{(const void*)w17133, "stage.js:67 sweeps"},
{(const void*)w17207, "venue.js:50 seen"},
{(const void*)w17305, "venue.js:178 glow"},
{(const void*)w17307, "venue.js:180 front"},
{(const void*)w17383, "tour.js:64 load"},
{(const void*)w17384, "tour.js:64 function"},
{(const void*)w17424, "tour.js:173 paint"},
{(const void*)w17467, "tilt.js:17 step"},
{(const void*)w17474, "hello.js:19 function"},
{(const void*)w17555, "story.js:54 then"},
{(const void*)w17653, "story.js:240 only"},
{(const void*)w17672, "story.js:268 ask"},
{(const void*)w17711, "story.js:332 ask"},
{(const void*)w17805, "story.js:502 out7"},
{(const void*)w17835, "career.js:21 between5"},
{(const void*)w18011, "career.js:486 text"},
{(const void*)w18024, "career.js:490 title"},
{(const void*)w18099, "career.js:554 inspect"},
{(const void*)w18119, "career.js:563 advertise"},
{(const void*)w18142, "career.js:591 broke"},
{(const void*)w18249, "career.js:915 markOf"},
{(const void*)w18273, "career.js:966 function"},
{(const void*)w18291, "career.js:989 function"},
{(const void*)w18448, "careerrun.js:62 hit2"},
{(const void*)w18479, "shoprudy.js:1 LIVE"},
{(const void*)w18487, "shopyard.js:4 function"},
{(const void*)w18502, "shoprudy.js:63 function"},
{(const void*)w18586, "shopmarta.js:45 function"},
{(const void*)w18593, "shopway.js:11 backs2"},
{(const void*)w18643, "shopunder.js:4 on3"},
{(const void*)w18787, "shopollie.js:184 function"},
{(const void*)w18807, "shopollie.js:192 function"},
{(const void*)w18839, "shopdrive.js:1 PLACES"},
{(const void*)w18859, "shopdrive.js:27 function"},
{(const void*)w18907, "shophome.js:28 function"},
{(const void*)w19029, "shophome.js:148 function"},
{(const void*)w19143, "shopshed.js:177 function"},
{(const void*)w19455, "shop.js:64 function"},
{(const void*)w19487, "shop.js:101 still"},
{(const void*)w19523, "shopview.js:21 shows"},
{(const void*)w19580, "shopdeal.js:54 function"},
{(const void*)w19671, "firstplaces.js:7 st"},
{(const void*)w19805, "firstevening.js:76 function"},
{(const void*)w19817, "firstevening.js:97 function"},
{(const void*)w19823, "firstevening.js:125 veil"},
{(const void*)w19846, "firstevening.js:163 function"},
{(const void*)w19871, "firstevening.js:179 function"},
{(const void*)w19961, "lastweek.js:28 bake"},
{(const void*)w20097, "weekcard.js:123 live"},
{(const void*)w20428, "storyart.js:141 function"},
{(const void*)w20476, "storyart.js:175 carlaface"},
{(const void*)w20495, "storyart.js:183 function"},
{(const void*)w20602, "storyart.js:219 sweet"},
{(const void*)w20659, "storyart.js:267 at14"},
{(const void*)w20715, "careerview.js:71 scene"},
{(const void*)w20734, "careerview.js:96 function"},
{(const void*)w20760, "careerview.js:139 event_"},
{(const void*)w20858, "careerview.js:247 function"},
{(const void*)w20867, "careerview.js:251 function"},
{(const void*)w20987, "main.js:226 stays"},
{(const void*)w21016, "main.js:268 function"},
{(const void*)w21127, "main.js:359 main"},
{(const void*)w21228, "main.js:444 function"},
{(const void*)w21256, "main.js:473 rebuild"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
