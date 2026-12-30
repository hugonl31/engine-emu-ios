#include "game.hpp"
// dressed 9395
Value f47(Value land_7328, Value n3_7329, Value q2_7330) { Globals& G = *now_; if (missing(q2_7330)) q2_7330 = Value(object()); 
Value P14_7331 = ({ const Value t449 = get(land_7328, NM(129), SITE(335)); truthy(t449) ? t449 : Value(object()); }); bool hot3_7334 = less(({ const Value t450 = get(q2_7330, NM(104), SITE(336)); !t450.none() ? t450 : Value(15.0); }), Value(21.0), 1); bool cold3_7335 = less(({ const Value t451 = get(q2_7330, NM(104), SITE(337)); !t451.none() ? t451 : Value(15.0); }), Value(8.0), 0); bool she_7336 = (Jmod(num(n3_7329), 2.0) == 1.0); bool kid3_7337 = (Jmod(num(n3_7329), 8.0) == 7.0); bool old3_7338 = (Jmod(num(n3_7329), 8.0) == 4.0);
Value o_7339 = made(SHAPE(10), {f49((kid3_7337 ? G.BRIGHT_333 : ({ const Value t452 = get(P14_7331, NM(137), SITE(338)); truthy(t452) ? t452 : G.TOP_329; })), 1.0, n3_7329, land_7328), f49(({ const Value t453 = get(P14_7331, NM(131), SITE(339)); truthy(t453) ? t453 : G.LEGS_330; }), 2.0, n3_7329, land_7328), (old3_7338 ? TX(63) : f49(({ const Value t454 = get(P14_7331, NM(132), SITE(340)); truthy(t454) ? t454 : G.HAIR_331; }), 3.0, n3_7329, land_7328)), f49(({ const Value t455 = get(P14_7331, NM(133), SITE(341)); truthy(t455) ? t455 : G.SKIN_332; }), 4.0, n3_7329, land_7328), f49(listed({TX(64), TX(65), TX(66)}), 5.0, n3_7329, land_7328), Value((kid3_7337 ? 0.66 : ((she_7336 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f48(6.0, n3_7329, land_7328))))))), Value(she_7336)});
if (she_7336) {
{
(void)({ const double t456 = 1.0; put(o_7339, (less(f48(7.0, n3_7329, land_7328), Value(0.4), 0) ? TX(67) : (less(f48(7.0, n3_7329, land_7328), Value(0.7), 0) ? TX(68) : TX(69))), Value(t456)); t456; });
if ((({ Value t457 = f48(8.0, n3_7329, land_7328); less(t457, Value((equal(get(land_7328, NM(49), SITE(342)), TX(53)) ? 0.75 : 0.4)), 0); }) && !kid3_7337)) {
{
(void)({ const double t458 = (0.6 + (0.35 * num(f48(9.0, n3_7329, land_7328)))); set(o_7339, NM(138), Value(t458), SITE(343)); t458; });
(void)({ const Value t459 = ((equal(get(land_7328, NM(49), SITE(345)), TX(53)) || hot3_7334) ? f49(G.BRIGHT_333, 10.0, n3_7329, land_7328) : get(o_7339, NM(131), SITE(344))); set(o_7339, NM(131), t459, SITE(346)); t459; });
}
}
}
} else {
if ((less(f48(7.0, n3_7329, land_7328), Value(0.2), 0) && !kid3_7337)) {
(void)({ const double t460 = 1.0; set(o_7339, NM(139), Value(t460), SITE(347)); t460; });
}
}
if ((hot3_7334 && !old3_7338)) {
{
(void)({ const double t461 = 1.0; set(o_7339, NM(140), Value(t461), SITE(348)); t461; });
if ((!truthy(get(o_7339, NM(138), SITE(349))) && less(f48(11.0, n3_7329, land_7328), Value(0.45), 0))) {
(void)({ const double t462 = 1.0; set(o_7339, NM(141), Value(t462), SITE(350)); t462; });
}
}
}
if (cold3_7335) {
{
(void)({ const double t463 = 0.25; set(o_7339, NM(142), Value(t463), SITE(351)); t463; });
if (less(f48(12.0, n3_7329, land_7328), Value(0.6), 0)) {
{
(void)({ const double t464 = 3.0; set(o_7339, NM(143), Value(t464), SITE(352)); t464; });
(void)({ const Value t465 = f49(G.BRIGHT_333, 13.0, n3_7329, land_7328); set(o_7339, NM(144), t465, SITE(353)); t465; });
}
}
}
} else {
if (less(f48(12.0, n3_7329, land_7328), Value(0.22), 0)) {
{
(void)({ const double t466 = ((equal(get(land_7328, NM(49), SITE(354)), TX(70)) && less(f48(14.0, n3_7329, land_7328), Value(0.5), 0)) ? 6.0 : (less(f48(14.0, n3_7329, land_7328), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7339, NM(143), Value(t466), SITE(355)); t466; });
(void)({ const Value t467 = (equal(get(o_7339, NM(143), SITE(356)), Value(6.0)) ? TX(71) : f49(G.BRIGHT_333, 13.0, n3_7329, land_7328)); set(o_7339, NM(144), t467, SITE(357)); t467; });
}
}
}
if ((less(f48(15.0, n3_7329, land_7328), Value(0.3), 0) && !kid3_7337)) {
{
(void)({ const double t468 = 1.0; set(o_7339, NM(145), Value(t468), SITE(358)); t468; });
(void)({ const Value t469 = f49(G.TOP_329, 16.0, n3_7329, land_7328); set(o_7339, NM(146), t469, SITE(359)); t469; });
}
}
if (less(f48(17.0, n3_7329, land_7328), Value(0.22), 0)) {
{
(void)({ const Value t470 = f49(G.TOP_329, 18.0, n3_7329, land_7328); set(o_7339, NM(147), t470, SITE(360)); t470; });
(void)({ const Value t471 = TX(72); set(o_7339, NM(57), t471, SITE(361)); t471; });
}
}
if ((less(({ const Value t472 = get(q2_7330, NM(103), SITE(362)); truthy(t472) ? t472 : Value(0.0); }), Value(0.25), 1) && less(f48(19.0, n3_7329, land_7328), Value(0.62), 0))) {
{
(void)({ const double t473 = 1.0; set(o_7339, NM(148), Value(t473), SITE(363)); t473; });
(void)({ const Value t474 = TX(73); set(o_7339, NM(57), t474, SITE(364)); t474; });
(void)({ const Value t475 = f49(listed({TX(74), TX(75), TX(76), TX(77), TX(78)}), 20.0, n3_7329, land_7328); set(o_7339, NM(149), t475, SITE(365)); t475; });
}
}
return o_7339;
}
// stream 9530
Value f58(Value time_7408, double rate_7409, double j_7410, Value n3_7411, Value off3_7412) { Globals& G = *now_; if (missing(off3_7412)) off3_7412 = Value(0.0); 
double p_7413 = (num(time_7408) * rate_7409); double A3_7414 = Jmin((0.42 / num(n3_7411)), 0.15); double q2_7415 = ((j_7410 * 1.71) + (num(off3_7412) * 5.3));
return ({ const Value t550[] = {add(add(Value((p_7413 + (j_7410 / num(n3_7411)))), off3_7412), Value((A3_7414 * ((0.6 * std::sin(((p_7413 * 3.9) + (q2_7415 * 2.3)))) + (0.4 * std::sin((((p_7413 * 2.3) + (q2_7415 * 4.1)) + 1.0)))))))}; call(G.frac_334, undefined, t550, uint32_t(1)); });
}
// there2 10020
Value f89(Value x_7622, Value y_7623, Box* y02_7612, Value leafy_7608) { 
return ({ const bool t921 = less(y_7623, y02_7612->v, 1); !t921 ? Value(t921) : ({ const Value t919 = leafy_7608; ({ const Value t920[] = {Value(function(w90, "", 1, {x_7622, y_7623}, 2))}; invoke(t919, NM(55), SITE(662), t920, uint32_t(1)); }); }); });
}
// function 10393
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_7805 = c.fn->held_()[0];  Value t_7915 = c[0]; Value q2_7916 = c[1]; 
if ((equal(Value(kindOf(q2_7916)), TX(100)) && (equal(q2_7916, TX(101)) || less(element(({ const Value t1170[] = {q2_7916}; call(G.colourOf_385, undefined, t1170, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1171 = G.SOFT_383; ({ const Value t1172[] = {self}; invoke(t1171, NM(232), SITE(777), t1172, uint32_t(1)); }); });
}
(void)({ const Value t1173 = stop2_7805; ({ const Value t1174[] = {self, t_7915, q2_7916}; invoke(t1173, NM(226), SITE(778), t1174, uint32_t(3)); }); });
return undefined;
}
// box 10451
Value w133(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7950 = c[0]; Value b_7951 = c[1]; Value w_7952 = c[2]; Value h4_7953 = c[3]; Value q2_7954 = c[4]; Value t1203 = c[5]; if (t1203.undef()) t1203 = Value(true); Value s2_7955 = t1203; 
(void)({ const Value t1204 = P14_7939->v; ({ const Value t1205[] = {listed({listed({a2_7950, b_7951}), listed({add(a2_7950, w_7952), b_7951}), listed({add(a2_7950, w_7952), add(b_7951, h4_7953)}), listed({a2_7950, add(b_7951, h4_7953)})}), q2_7954, s2_7955}; invoke(t1204, NM(245), SITE(806), t1205, uint32_t(3)); }); });
return undefined;
}
// beam 10461
Value w135(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]);  Value a2_7961 = c[0]; Value b_7962 = c[1]; Value d_7963 = c[2]; Value e_7964 = c[3]; Value w_7965 = c[4]; Value q2_7966 = c[5]; 
double l_7967 = ({ const double t1219 = ({ double t1218 = (num(d_7963) - num(a2_7961)); Jhypot(t1218, (num(e_7964) - num(b_7962))); }); truthy(t1219) ? t1219 : 1.0; }); double u_7968 = ((((num(e_7964) - num(b_7962)) / l_7967) * num(w_7965)) / 2.0); double v_7969 = ((((num(d_7963) - num(a2_7961)) / l_7967) * num(w_7965)) / 2.0);
(void)({ const Value t1220 = P14_7939->v; ({ const Value t1221[] = {listed({listed({Value((num(a2_7961) - u_7968)), add(b_7962, Value(v_7969))}), listed({Value((num(d_7963) - u_7968)), add(e_7964, Value(v_7969))}), listed({add(d_7963, Value(u_7968)), Value((num(e_7964) - v_7969))}), listed({add(a2_7961, Value(u_7968)), Value((num(b_7962) - v_7969))})}), q2_7966, Value(((m3_7926 * num(w_7965)) > 2.2))}; invoke(t1220, NM(245), SITE(812), t1221, uint32_t(3)); }); });
return undefined;
}
// r 12725
Value f225(double n4_8796, double i_8788) { Globals& G = *now_; 
return ({ const Value t2834[] = {Value(i_8788), Value(n4_8796), Value(31.0)}; call(G.hash_226, undefined, t2834, uint32_t(3)); });
}
// rise 15006
double f255(double X_9077, double A3_9068, Value g_9035, Value B12_9069, Value sd_9070) { Globals& G = *now_; 
return ({ double t3554 = ({ Value t3550 = ({ const Value t3548[] = {Value(X_9077), Value(A3_9068), add(get(g_9035, NM(77), SITE(2291)), Value(10.0))}; call(G.ease_225, undefined, t3548, uint32_t(3)); }); (num(t3550) * (1.0 - num(({ const Value t3549[] = {Value(X_9077), Value((num(get(g_9035, NM(75), SITE(2292))) - 10.0)), B12_9069}; call(G.ease_225, undefined, t3549, uint32_t(3)); })))); }); (t3554 * ({ double t3553 = (12.0 + (3.4 * num(({ const Value t3551[] = {sd_9070, Value(850.0), Value((X_9077 / 60.0))}; call(G.noise_227, undefined, t3551, uint32_t(3)); })))); (t3553 + (1.1 * num(({ const Value t3552[] = {sd_9070, Value(851.0), Value((X_9077 / 13.0))}; call(G.noise_227, undefined, t3552, uint32_t(3)); })))); })); });
}
// box10 15074
Value f261(double x_9125, double y_9126, Value u_9127, double v_9128, Value q2_9129, double up6_9130, Value P14_9096, Value a2_9097, Value b_9098, Value K_9095, Value L3_9104, double on13_9106) { 
if ((less(u_9127, Value(0.02), 1) && (v_9128 > 0.02))) {
(void)({ const Value t3686 = P14_9096; ({ const Value t3687[] = {add(a2_9097, Value(x_9125)), add(b_9098, Value(y_9126)), u_9127, Value(v_9128), f258(q2_9129, up6_9130, K_9095, L3_9104, on13_9106), Value(false)}; invoke(t3686, NM(82), SITE(2328), t3687, uint32_t(6)); }); });
}
return undefined;
}
// gab 16902
Value f279(double a2_9240, double w2_9241, double H6_9242, double R3_9243, Value wall4_9244, Value roof4_9245, Value walls2_9218, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { 
(void)({ const Value t3881 = walls2_9218; ({ const Value t3882[] = {listed({Value(a2_9240), Value(w2_9241), Value(H6_9242), Value(R3_9243)})}; invoke(t3881, NM(2), SITE(2451), t3882, uint32_t(1)); }); });
(void)({ Value t3883 = listed({listed({Value(a2_9240), Value(0.0)}), listed({Value(a2_9240), Value(H6_9242)}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value((H6_9242 + R3_9243))}), listed({Value((a2_9240 + w2_9241)), Value(H6_9242)}), listed({Value((a2_9240 + w2_9241)), Value(0.0)})}); f277(t3883, f273(wall4_9244, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3884 = listed({listed({Value((a2_9240 - 0.5)), Value((H6_9242 - 0.4))}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value(((H6_9242 + R3_9243) + 0.5))}), listed({Value(((a2_9240 + w2_9241) + 0.5)), Value((H6_9242 - 0.4))}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value(((H6_9242 + R3_9243) - 0.8))})}); f277(t3884, f274(roof4_9245, K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
return undefined;
}
// next3 19049
Value f375(Value c2_9845, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return (({ Value t5054 = add(get(c2_9845, NM(110), SITE(3187)), Value(1.0)); less(t5054, lengthOf(f368(get(c2_9845, NM(356), SITE(3188)), journeys9_9436, JOURNEYS_9430, seed2_9426), SITE(3189)), 0); }) ? ({ Value t5053 = f368(get(c2_9845, NM(356), SITE(3184)), journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5053, add(get(c2_9845, NM(110), SITE(3185)), Value(1.0))); }) : element(f368(add(get(c2_9845, NM(356), SITE(3186)), Value(1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426), 0.0));
}
// function 19061
Value w385(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9865 = c.fn->held_()[0]; Box* wished_9450 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9866 = f368(j_9865, journeys9_9436, JOURNEYS_9430, seed2_9426); Value H6_9867 = ({ Arr* t5083 = array(2); spread(t5083, ({ const Value t5084 = l_9866; ({ const Value t5085[] = {wished_9450->v}; invoke(t5084, NM(16), SITE(3216), t5085, uint32_t(1)); }); })); t5083->push(f378(element(f368(add(j_9865, Value(1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426), 0.0), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430)); Value{t5083}; }); Value n3_9868 = lengthOf(l_9866, SITE(3217)); Value first3_9870 = ({ const Value t5086 = l_9866; ({ const Value t5087[] = {Value(function(w387, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5086, NM(500), SITE(3218), t5087, uint32_t(1)); }); }); double last4_9871 = (less(first3_9870, Value(0.0), 0) ? (-1.0) : ({ double t5092 = (num(lengthOf(l_9866, SITE(3219))) - 1.0); (t5092 - num(({ const Value t5090 = ({ const Value t5089 = ({ Arr* t5088 = array(1); spread(t5088, l_9866); Value{t5088}; }); invoke(t5089, NM(201), SITE(3220), nullptr, uint32_t(0)); }); ({ const Value t5091[] = {Value(function(w388, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5090, NM(500), SITE(3221), t5091, uint32_t(1)); }); }))); }));
{ double i_9876 = (num(n3_9868) - 1.0);
for (; (i_9876 > Jmax(0.0, last4_9871)); (i_9876 = (i_9876 - 1.0))) {
(void)({ double t5098 = i_9876; ({ const Value t5097 = ({ const Value t5094[] = {element(H6_9867, i_9876), Value(({ Value t5095 = element(H6_9867, (i_9876 + 1.0)); (num(t5095) - f386(element(l_9866, i_9876), REG_9429)); })), ({ Value t5096 = element(H6_9867, (i_9876 + 1.0)); add(t5096, Value(f386(element(l_9866, i_9876), REG_9429))); })}; call(G.clamp4_222, undefined, t5094, uint32_t(3)); }); put(H6_9867, Value(t5098), t5097); t5097; }); });
} }
{ double i_9877 = 1.0;
for (; ({ double t5100 = i_9877; (t5100 <= ((last4_9871 < 0.0) ? (num(n3_9868) - 1.0) : last4_9871)); }); (i_9877 = (i_9877 + 1.0))) {
(void)({ double t5105 = i_9877; ({ const Value t5104 = ({ const Value t5101[] = {element(H6_9867, i_9877), Value(({ Value t5102 = element(H6_9867, (i_9877 - 1.0)); (num(t5102) - f386(element(l_9866, (i_9877 - 1.0)), REG_9429)); })), ({ Value t5103 = element(H6_9867, (i_9877 - 1.0)); add(t5103, Value(f386(element(l_9866, (i_9877 - 1.0)), REG_9429))); })}; call(G.clamp4_222, undefined, t5101, uint32_t(3)); }); put(H6_9867, Value(t5105), t5104); t5104; }); });
} }
return H6_9867;
}
// lanes2 19538
Value f418(Value s2_9968, Value across2_9473, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* land_9428, Box* REG_9429) { 
return get(f411(s2_9968, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), NM(505), SITE(3365));
}
Value w418(const Call& c) { (void)c; const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f418(c[0], across2_9473, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429)); }
// inside4 19982
Value f461(Value c2_10211, Value o_10212, Value q2_10213, double m3_10214, Value T4_10215, Value open11_10216) { Globals& G = *now_; 
if (truthy(get(o_10212, NM(540), SITE(3637)))) {
return undefined;
}
Value look7_10217 = get(o_10212, NM(91), SITE(3638)); double id_10218 = double(i32(num(get(o_10212, NM(49), SITE(3639)))) | i32(0.0)); Value air_10219 = ({ const Value t5675 = G.OPEN2_707; ({ const Value t5676[] = {get(o_10212, NM(135), SITE(3640))}; invoke(t5675, NM(57), SITE(3641), t5676, uint32_t(1)); }); }); Value S37_10220 = get(q2_10213, NM(538), SITE(3642)); Value R3_10221 = ({ Value t5677 = G.RIDE_ALONG_706; element(t5677, get(o_10212, NM(135), SITE(3643))); }); Value al_10222 = get(c2_10211, NM(45), SITE(3644));
if (truthy(open11_10216)) {
{
if (!truthy(air_10219)) {
return undefined;
}
(void)({ Value t5679; t5679 = ({ const Value t5680 = R3_10221; if (t5680.none()) goto L5678; ({ const Value t5681[] = {Value(function(w462, "", 2, {Value(id_10218), c2_10211, T4_10215, look7_10217}, 2))}; invoke(t5680, NM(21), SITE(3645), t5681, uint32_t(1)); }); }); L5678: t5679; });
if (truthy(({ const Value t5683 = S37_10220; !truthy(t5683) ? t5683 : ({ const Value t5682 = get(q2_10213, NM(541), SITE(3646)); truthy(t5682) ? t5682 : Value(equal(get(o_10212, NM(135), SITE(3647)), TX(237))); }); }))) {
(void)({ Value t5684 = element(S37_10220, 0.0); Value t5685 = element(S37_10220, 1.0); f460(c2_10211, T4_10215, t5684, t5685, Value(id_10218), look7_10217, made(SHAPE(71), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5688 = ({ const Value t5687 = ({ const bool t5686 = (m3_10214 < 6.0); t5686 ? Value(t5686) : get(q2_10213, NM(541), SITE(3648)); }); truthy(t5687) ? t5687 : Value(equal(get(o_10212, NM(135), SITE(3649)), TX(237))); }); truthy(t5688) ? t5688 : Value(!truthy(get(q2_10213, NM(236), SITE(3650)))); }))) {
return undefined;
}
(void)({ const Value t5689 = c2_10211; invoke(t5689, NM(31), SITE(3651), nullptr, uint32_t(0)); });
(void)({ const Value t5690 = c2_10211; ({ const Value t5691[] = {get(q2_10213, NM(236), SITE(3652))}; invoke(t5690, NM(290), SITE(3653), t5691, uint32_t(1)); }); });
(void)({ const double t5692 = (num(al_10222) * (truthy(get(o_10212, NM(542), SITE(3654))) ? 0.2 : 0.62)); set(c2_10211, NM(45), Value(t5692), SITE(3655)); t5692; });
if (truthy(({ const Value t5693 = R3_10221; !truthy(t5693) ? t5693 : Value(!truthy(air_10219)); }))) {
(void)({ const Value t5694 = R3_10221; ({ const Value t5695[] = {Value(function(w463, "", 2, {Value(id_10218), c2_10211, T4_10215, look7_10217, o_10212}, 2))}; invoke(t5694, NM(21), SITE(3656), t5695, uint32_t(1)); }); });
}
if (truthy(S37_10220)) {
{
if (less(({ const Value t5696[] = {Value(id_10218), Value(57.0)}; call(G.hash_226, undefined, t5696, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5697 = (num(element(S37_10220, 0.0)) - 0.06); double t5698 = (num(element(S37_10220, 1.0)) - 0.03); f460(c2_10211, T4_10215, Value(t5697), Value(t5698), Value((id_10218 + 977.0)), look7_10217, made(SHAPE(72), {Value(0.0), get(o_10212, NM(542), SITE(3657))})); });
}
(void)({ Value t5699 = element(S37_10220, 0.0); Value t5700 = element(S37_10220, 1.0); f460(c2_10211, T4_10215, t5699, t5700, Value(id_10218), look7_10217, made(SHAPE(73), {Value(1.0), get(o_10212, NM(542), SITE(3658))})); });
}
}
(void)({ const Value t5701 = c2_10211; invoke(t5701, NM(38), SITE(3659), nullptr, uint32_t(0)); });
return undefined;
}
// function 20632
Value w493(const Call& c) { (void)c;     Value p_10477 = c[0]; Value n3_10478 = c[1]; 
return add(p_10477, n3_10478);
}
// gascan 25709
Value w581(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ double t7879 = (num(x_10991) - 0.14); double t7880 = (num(y_10992) - 0.34); f555(Value(t7879), Value(t7880), 0.3, 0.3, ({ const Value t7878[] = {TX(364)}; call(tint4_10983, undefined, t7878, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.04)), Value((num(y_10992) - 0.04))})}), 0.03, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// rod 25809
Value w608(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7982 = listed({listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.3))}), listed({add(x_10991, Value(0.5)), add(y_10992, Value(1.2))})}); f556(t7982, 0.018, ({ const Value t7981[] = {TX(392)}; call(tint4_10983, undefined, t7981, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 28157
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11647 = c.fn->held_()[0]; Box* A3_11677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11649 = c.fn->held_()[2]; Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_11655 = c.fn->held_()[4]; const Value base10_11652 = c.fn->held_()[5]; const Value m0_11645 = c.fn->held_()[6]; const Value skin3_11660 = c.fn->held_()[7]; const Value near13_11654 = c.fn->held_()[8];   
if (truthy(get(q2_11647, NM(781), SITE(6950)))) {
{
(void)({ Value t10847 = c2_11642->v; ({ const double t10846 = ({ Value t10845 = A3_11677->v; (num(t10845) * num(get(K_11649, NM(187), SITE(6951)))); }); set(t10847, NM(45), Value(t10846), SITE(6952)); t10846; }); });
(void)({ Value t10849 = c2_11642->v; ({ const Value t10848 = get(K_11649, NM(48), SITE(6953)); set(t10849, NM(158), t10848, SITE(6954)); t10848; }); });
(void)({ Value t10851 = c2_11642->v; ({ const double t10850 = (num(get(K_11649, NM(831), SITE(6955))) * 2.0); set(t10851, NM(162), Value(t10850), SITE(6956)); t10850; }); });
if (truthy(fine_11655)) {
{
(void)({ const Value t10852 = c2_11642->v; ({ const Value t10853[] = {get(q2_11647, NM(90), SITE(6957))}; invoke(t10852, NM(163), SITE(6958), t10853, uint32_t(1)); }); });
(void)({ const Value t10854 = c2_11642->v; ({ const Value t10855[] = {get(q2_11647, NM(200), SITE(6959))}; invoke(t10854, NM(163), SITE(6960), t10855, uint32_t(1)); }); });
}
}
(void)({ Value t10857 = c2_11642->v; ({ const Value t10856 = A3_11677->v; set(t10857, NM(45), t10856, SITE(6961)); t10856; }); });
(void)({ const Value t10858 = base10_11652; set(c2_11642->v, NM(25), t10858, SITE(6962)); t10858; });
(void)({ const Value t10859 = c2_11642->v; ({ const Value t10860[] = {get(q2_11647, NM(200), SITE(6963))}; invoke(t10859, NM(161), SITE(6964), t10860, uint32_t(1)); }); });
(void)({ Value t10863 = c2_11642->v; ({ const Value t10862 = ({ const Value t10861[] = {base10_11652, TX(584), Value(0.2)}; call(G.blend3_882, undefined, t10861, uint32_t(3)); }); set(t10863, NM(25), t10862, SITE(6965)); t10862; }); });
(void)({ const Value t10864 = c2_11642->v; ({ const Value t10865[] = {get(q2_11647, NM(90), SITE(6966))}; invoke(t10864, NM(161), SITE(6967), t10865, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_11655)) {
{
(void)({ Value t10868 = c2_11642->v; ({ const double t10867 = ({ Value t10866 = A3_11677->v; (num(t10866) * num(get(K_11649, NM(187), SITE(6968)))); }); set(t10868, NM(45), Value(t10867), SITE(6969)); t10867; }); });
(void)({ Value t10870 = c2_11642->v; ({ const Value t10869 = get(K_11649, NM(48), SITE(6970)); set(t10870, NM(158), t10869, SITE(6971)); t10869; }); });
(void)({ Value t10872 = c2_11642->v; ({ const double t10871 = (num(get(K_11649, NM(831), SITE(6972))) * 2.0); set(t10872, NM(162), Value(t10871), SITE(6973)); t10871; }); });
(void)({ const Value t10873 = c2_11642->v; ({ const Value t10874[] = {get(q2_11647, NM(200), SITE(6974))}; invoke(t10873, NM(163), SITE(6975), t10874, uint32_t(1)); }); });
(void)({ Value t10876 = c2_11642->v; ({ const Value t10875 = A3_11677->v; set(t10876, NM(45), t10875, SITE(6976)); t10875; }); });
}
}
(void)({ const Value t10877 = base10_11652; set(c2_11642->v, NM(25), t10877, SITE(6977)); t10877; });
(void)({ const Value t10878 = c2_11642->v; ({ const Value t10879[] = {get(q2_11647, NM(200), SITE(6978))}; invoke(t10878, NM(161), SITE(6979), t10879, uint32_t(1)); }); });
}
}
if ((!truthy(fine_11655) && less(m0_11645, Value(5.0), 1))) {
{
(void)({ const Value t10880 = skin3_11660; set(c2_11642->v, NM(25), t10880, SITE(6980)); t10880; });
(void)({ const Value t10881 = c2_11642->v; ({ const Value t10882[] = {get(q2_11647, NM(283), SITE(6981))}; invoke(t10881, NM(161), SITE(6982), t10882, uint32_t(1)); }); });
}
}
if (truthy(fine_11655)) {
{
if (!truthy(get(q2_11647, NM(781), SITE(6983)))) {
{
(void)({ const Value t10883 = c2_11642->v; invoke(t10883, NM(159), SITE(6984), nullptr, uint32_t(0)); });
(void)({ const Value t10884[] = {c2_11642->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_929, undefined, t10884, uint32_t(2)); });
(void)({ const Value t10885 = K_11649; ({ const Value t10886[] = {({ const Value t10887[] = {base10_11652, TX(584), Value(0.28)}; call(G.blend3_882, undefined, t10887, uint32_t(3)); })}; invoke(t10885, NM(161), SITE(6985), t10886, uint32_t(1)); }); });
}
}
(void)({ const Value t10888 = skin3_11660; set(c2_11642->v, NM(25), t10888, SITE(6986)); t10888; });
(void)({ const Value t10889 = c2_11642->v; ({ const Value t10890[] = {get(q2_11647, NM(283), SITE(6987))}; invoke(t10889, NM(161), SITE(6988), t10890, uint32_t(1)); }); });
(void)({ const Value t10891 = c2_11642->v; invoke(t10891, NM(159), SITE(6989), nullptr, uint32_t(0)); });
(void)({ const Value t10892 = c2_11642->v; ({ const Value t10893[] = {Value(0.052), Value(0.124)}; invoke(t10892, NM(166), SITE(6990), t10893, uint32_t(2)); }); });
(void)({ const Value t10894 = c2_11642->v; ({ const Value t10895[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10894, NM(212), SITE(6991), t10895, uint32_t(4)); }); });
(void)({ const Value t10896 = K_11649; ({ const Value t10897[] = {({ const Value t10898[] = {base10_11652, TX(445), Value(0.5)}; call(G.blend3_882, undefined, t10898, uint32_t(3)); }), Value(0.011)}; invoke(t10896, NM(307), SITE(6992), t10897, uint32_t(2)); }); });
}
}
(void)({ Value t10900 = c2_11642->v; ({ const Value t10899 = A3_11677->v; set(t10900, NM(45), t10899, SITE(6993)); t10899; }); });
double ex_11725 = (truthy(get(q2_11647, NM(781), SITE(6994))) ? (-0.012) : (-0.006)); double ey_11726 = (truthy(get(q2_11647, NM(781), SITE(6995))) ? 0.082 : 0.078); double er_11727 = (truthy(get(q2_11647, NM(781), SITE(6996))) ? 0.019 : 0.026);
if (truthy(fine_11655)) {
{
(void)({ const Value t10901 = c2_11642->v; invoke(t10901, NM(159), SITE(6997), nullptr, uint32_t(0)); });
(void)({ const Value t10902 = c2_11642->v; ({ const Value t10903[] = {Value(ex_11725), Value(ey_11726), Value((er_11727 * 0.82)), Value(er_11727), Value(0.25), Value(0.0), Value(G.TAU17_919)}; invoke(t10902, NM(160), SITE(6998), t10903, uint32_t(7)); }); });
(void)({ const Value t10904 = K_11649; ({ const Value t10905[] = {(truthy(get(q2_11647, NM(781), SITE(6999))) ? ({ const Value t10906[] = {base10_11652, TX(585), Value(0.3)}; call(G.blend3_882, undefined, t10906, uint32_t(3)); }) : ({ const Value t10907[] = {skin3_11660, base10_11652, Value(0.25)}; call(G.blend3_882, undefined, t10907, uint32_t(3)); }))}; invoke(t10904, NM(161), SITE(7000), t10905, uint32_t(1)); }); });
}
}
if (truthy(near13_11654)) {
{
(void)({ const Value t10908 = K_11649; ({ const Value t10909[] = {TX(586), get(K_11649, NM(831), SITE(7001))}; invoke(t10908, NM(307), SITE(7002), t10909, uint32_t(2)); }); });
(void)({ const Value t10910 = c2_11642->v; invoke(t10910, NM(159), SITE(7003), nullptr, uint32_t(0)); });
(void)({ const Value t10911 = c2_11642->v; ({ const Value t10912[] = {Value((ex_11725 + 0.003)), Value((ey_11726 - 0.002)), Value((er_11727 * 0.42)), Value((er_11727 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_919)}; invoke(t10911, NM(160), SITE(7004), t10912, uint32_t(7)); }); });
(void)({ const Value t10913 = K_11649; ({ const Value t10914[] = {({ const Value t10915[] = {skin3_11660, TX(587), Value(0.4)}; call(G.blend3_882, undefined, t10915, uint32_t(3)); })}; invoke(t10913, NM(161), SITE(7005), t10914, uint32_t(1)); }); });
}
}
return undefined;
}
// slab2 30909
Value f845(Value xa_12606, Value xb_12607, Value za_12608, Value zb_12609, Value q2_12610, Value al_12611, Value X02_12579, Value X12_12580, Value c2_12572, Value css12_12574, Value PX_12577, Value PY_12578, Value world_12573) { Globals& G = *now_; if (missing(al_12611)) al_12611 = Value(1.0); 
if ((less(xb_12607, X02_12579, 0) || less(xa_12606, X12_12580, 1))) {
return undefined;
}
(void)({ const Value t13223 = c2_12572; invoke(t13223, NM(159), SITE(8511), nullptr, uint32_t(0)); });
(void)({ const Value t13224 = c2_12572; ({ Arr* t13225 = array(1); spread(t13225, f842(xa_12606, za_12608, PX_12577, PY_12578, world_12573)); const Value t13225r = invoke(t13224, NM(166), SITE(8512), t13225->a, uint32_t(t13225->n)); keep(t13225); t13225r; }); });
(void)({ const Value t13226 = c2_12572; ({ Arr* t13227 = array(1); spread(t13227, f842(xb_12607, za_12608, PX_12577, PY_12578, world_12573)); const Value t13227r = invoke(t13226, NM(165), SITE(8513), t13227->a, uint32_t(t13227->n)); keep(t13227); t13227r; }); });
(void)({ const Value t13228 = c2_12572; ({ Arr* t13229 = array(1); spread(t13229, f842(xb_12607, zb_12609, PX_12577, PY_12578, world_12573)); const Value t13229r = invoke(t13228, NM(165), SITE(8514), t13229->a, uint32_t(t13229->n)); keep(t13229); t13229r; }); });
(void)({ const Value t13230 = c2_12572; ({ Arr* t13231 = array(1); spread(t13231, f842(xa_12606, zb_12609, PX_12577, PY_12578, world_12573)); const Value t13231r = invoke(t13230, NM(165), SITE(8515), t13231->a, uint32_t(t13231->n)); keep(t13231); t13231r; }); });
(void)({ const Value t13232 = c2_12572; invoke(t13232, NM(164), SITE(8516), nullptr, uint32_t(0)); });
(void)({ const Value t13234 = ({ const Value t13233[] = {q2_12610, al_12611}; call(css12_12574, undefined, t13233, uint32_t(2)); }); set(c2_12572, NM(25), t13234, SITE(8517)); t13234; });
(void)({ const Value t13235[] = {Value(function(w846, "", 0, {c2_12572}, 2))}; call(G.plain_440, undefined, t13235, uint32_t(1)); });
return undefined;
}
Value w845(const Call& c) { (void)c; const Value X02_12579 = c.fn->held_()[0]; const Value X12_12580 = c.fn->held_()[1]; const Value c2_12572 = c.fn->held_()[2]; const Value css12_12574 = c.fn->held_()[3]; const Value PX_12577 = c.fn->held_()[4]; const Value PY_12578 = c.fn->held_()[5]; const Value world_12573 = c.fn->held_()[6]; return Value(f845(c[0], c[1], c[2], c[3], c[4], c[5], X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573)); }
// function 31519
static Sleeper g906(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12881 = c[0]; 
Value a2_12882 = ({ const Value t14074 = S37_12881; ({ const Value t14075[] = {({ const Value t14076 = S37_12881; ({ const Value t14077[] = {TX(39), TX(886), TX(672)}; invoke(t14076, NM(919), SITE(8932), t14077, uint32_t(3)); }); }), ({ const Value t14078 = S37_12881; ({ const Value t14079[] = {TX(12), TX(9)}; invoke(t14078, NM(919), SITE(8933), t14079, uint32_t(2)); }); })}; invoke(t14074, NM(920), SITE(8934), t14075, uint32_t(2)); }); });
(void)({ const double t14080 = 1.0; set(a2_12882, NM(145), Value(t14080), SITE(8935)); t14080; });
(void)({ const Value t14081 = TX(928); set(a2_12882, NM(57), t14081, SITE(8936)); t14081; });
(void)({ const Value t14083 = ({ const Value t14082 = TX(929); set(a2_12882, NM(113), t14082, SITE(8937)); t14082; }); set(a2_12882, NM(458), t14083, SITE(8938)); t14083; });
(void)(co_await Each{({ const Value t14084 = a2_12882; ({ const Value t14085[] = {get(S37_12881, NM(7), SITE(8939)), get(S37_12881, NM(108), SITE(8940)), made(SHAPE(186), {Value(true), Value(0.9)})}; invoke(t14084, NM(918), SITE(8941), t14085, uint32_t(3)); }); })});
Value c2_12883 = ({ const Value t14086 = S37_12881; ({ const Value t14087[] = {TX(930), add(get(S37_12881, NM(7), SITE(8942)), Value(0.8)), get(S37_12881, NM(108), SITE(8943))}; invoke(t14086, NM(927), SITE(8944), t14087, uint32_t(3)); }); });
(void)({ const Value t14088 = ({ 0.0; undefined; }); set(a2_12882, NM(57), t14088, SITE(8945)); t14088; });
(void)({ const double t14089 = 0.0; set(a2_12882, NM(458), Value(t14089), SITE(8946)); t14089; });
{ double i_12884 = 0.0;
for (; (i_12884 < 5.0); (i_12884 = (i_12884 + 1.0))) {
{
(void)(co_await Each{({ const Value t14091 = a2_12882; ({ const Value t14092[] = {TX(180), Value(1.3), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14091, NM(922), SITE(8947), t14092, uint32_t(3)); }); })});
(void)({ const Value t14093 = S37_12881; ({ const Value t14094[] = {TX(931), Value((-20.0)), c2_12883}; invoke(t14093, NM(902), SITE(8948), t14094, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14095 = a2_12882; ({ const Value t14096[] = {TX(686), Value(1.6)}; invoke(t14095, NM(922), SITE(8949), t14096, uint32_t(2)); }); })});
(void)({ const bool t14097 = true; set(c2_12883, NM(928), Value(t14097), SITE(8950)); t14097; });
(void)(co_await Each{({ const Value t14098 = a2_12882; ({ const Value t14099[] = {Value(6.0)}; invoke(t14098, NM(360), SITE(8951), t14099, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14100 = a2_12882; ({ const Value t14101[] = {TX(762), Value(2.0)}; invoke(t14100, NM(922), SITE(8952), t14101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14102 = a2_12882; invoke(t14102, NM(924), SITE(8953), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31692
Value w941(const Call& c) { (void)c;     Value a2_12954 = c[0]; 
return ({ const Value t14482 = a2_12954; ({ const Value t14483[] = {Value(1.0)}; invoke(t14482, NM(924), SITE(9201), t14483, uint32_t(1)); }); });
}
// function 32102
Value w1005(const Call& c) { (void)c;     Value a2_13087 = c[0]; 
return ({ const Value t15341 = TX(832); set(a2_13087, NM(57), t15341, SITE(9801)); t15341; });
}
// function 32644
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13279 = c.fn->held_()[0]; const Value i_13284 = c.fn->held_()[1]; const Value r_13283 = c.fn->held_()[2]; const Value v_13282 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16527 = S37_13279; ({ const Value t16528[] = {Value((num(i_13284) * 0.7))}; invoke(t16527, NM(856), SITE(10597), t16528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16529 = r_13283; ({ const Value t16530[] = {Value(({ double t16531 = (num(get(v_13282, NM(7), SITE(10598))) - 0.2); (t16531 - (num(i_13284) * 0.5)); })), get(v_13282, NM(84), SITE(10599)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t16529, NM(918), SITE(10600), t16530, uint32_t(3)); }); })});
(void)({ const bool t16532 = true; set(r_13283, NM(928), Value(t16532), SITE(10601)); t16532; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33566
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_13516 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18555 = k_13516; ({ const Value t18556[] = {add(element(get(S37_13514, NM(322), SITE(11987)), 1.0), Value(8.0)), get(k_13516, NM(108), SITE(11988)), made(SHAPE(181), {Value(1.35)})}; invoke(t18555, NM(918), SITE(11989), t18556, uint32_t(3)); }); })});
(void)({ const bool t18557 = true; set(k_13516, NM(928), Value(t18557), SITE(11990)); t18557; });
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33844
Value w1241(const Call& c) { (void)c;     Value a2_13593 = c[0]; 
return ({ const Value t19129 = a2_13593; ({ const Value t19130[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t19129, NM(924), SITE(12394), t19130, uint32_t(2)); }); });
}
// function 34181
static Sleeper g1276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13695 = c[0]; 
Value l_13696 = ({ const Value t19737 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19738[] = {Value(function(w1277, "", 2, {S37_13695}, 2))}; invoke(t19737, NM(16), SITE(12749), t19738, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19739 = S37_13695; ({ Arr* t19740 = array(1); spread(t19740, ({ const Value t19741 = l_13696; ({ const Value t19742[] = {Value(function(w1278, "", 1, {S37_13695}, 2))}; invoke(t19741, NM(16), SITE(12750), t19742, uint32_t(1)); }); })); const Value t19740r = invoke(t19739, NM(270), SITE(12751), t19740->a, uint32_t(t19740->n)); keep(t19740); t19740r; }); })});
for (Walk t19743(listed({TX(730), TX(1040), TX(1054), ({ const Value t19744 = S37_13695; ({ const Value t19745[] = {TX(975), TX(510)}; invoke(t19744, NM(919), SITE(12752), t19745, uint32_t(2)); }); }), TX(730)})); t19743.next();) { Value p_13701 = t19743.now();
(void)(co_await Each{({ const Value t19746 = S37_13695; ({ Arr* t19747 = array(1); spread(t19747, ({ const Value t19748 = l_13696; ({ const Value t19749[] = {Value(function(w1279, "", 2, {p_13701}, 2))}; invoke(t19748, NM(16), SITE(12753), t19749, uint32_t(1)); }); })); const Value t19747r = invoke(t19746, NM(270), SITE(12754), t19747->a, uint32_t(t19747->n)); keep(t19747); t19747r; }); })});
}
(void)({ const Value t19750 = S37_13695; ({ const Value t19751[] = {TX(1034), Value((-23.0)), element(l_13696, 1.0)}; invoke(t19750, NM(902), SITE(12755), t19751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19752 = S37_13695; ({ Arr* t19753 = array(1); spread(t19753, ({ const Value t19754 = l_13696; ({ const Value t19755[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19754, NM(16), SITE(12756), t19755, uint32_t(1)); }); })); const Value t19753r = invoke(t19752, NM(270), SITE(12757), t19753->a, uint32_t(t19753->n)); keep(t19753); t19753r; }); })});
(void)(co_await Each{({ const Value t19756 = S37_13695; ({ Arr* t19757 = array(1); spread(t19757, ({ const Value t19758 = l_13696; ({ const Value t19759[] = {Value(function(w1281, "", 1, {}, 2))}; invoke(t19758, NM(16), SITE(12758), t19759, uint32_t(1)); }); })); const Value t19757r = invoke(t19756, NM(270), SITE(12759), t19757->a, uint32_t(t19757->n)); keep(t19757); t19757r; }); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36563
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14162 = c.fn->held_()[0]; const Value i_14170 = c.fn->held_()[1]; const Value a2_14169 = c.fn->held_()[2]; const Value p_14168 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22695 = S37_14162; ({ const Value t22696[] = {Value((num(i_14170) * 0.3))}; invoke(t22695, NM(856), SITE(14662), t22696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22697 = a2_14169; ({ const Value t22698[] = {p_14168, Value((4.2 - (num(i_14170) * 0.3))), made(SHAPE(183), {Value(1.0)})}; invoke(t22697, NM(922), SITE(14663), t22698, uint32_t(3)); }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36705
static Sleeper g1446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14230 = c[0]; 
Value l_14231 = ({ const Value t23020[] = {S37_14230, listed({TX(672), TX(886), TX(944), TX(912)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1138, undefined, t23020, uint32_t(5)); }); Value w_14232 = ({ const Value t23021 = S37_14230; ({ const Value t23022[] = {TX(679), TX(9)}; invoke(t23021, NM(920), SITE(14885), t23022, uint32_t(2)); }); }); Value s2_14233 = ({ const Value t23023 = S37_14230; ({ const Value t23024[] = {TX(1129), add(get(S37_14230, NM(7), SITE(14886)), Value(3.0)), get(S37_14230, NM(108), SITE(14887))}; invoke(t23023, NM(927), SITE(14888), t23024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23025 = S37_14230; ({ Arr* t23026 = array(2); t23026->push(({ const Value t23027 = w_14232; ({ const Value t23028[] = {add(get(S37_14230, NM(7), SITE(14889)), Value(2.6)), get(S37_14230, NM(108), SITE(14890))}; invoke(t23027, NM(918), SITE(14891), t23028, uint32_t(2)); }); })); spread(t23026, ({ const Value t23029 = l_14231; ({ const Value t23030[] = {Value(function(w1447, "", 2, {S37_14230}, 2))}; invoke(t23029, NM(16), SITE(14892), t23030, uint32_t(1)); }); })); const Value t23026r = invoke(t23025, NM(270), SITE(14893), t23026->a, uint32_t(t23026->n)); keep(t23026); t23026r; }); })});
(void)({ const double t23031 = (-1.0); set(w_14232, NM(114), Value(t23031), SITE(14894)); t23031; });
(void)({ const Value t23032 = S37_14230; ({ const Value t23033[] = {TX(1139), Value((-20.0)), s2_14233}; invoke(t23032, NM(902), SITE(14895), t23033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23034 = w_14232; ({ const Value t23035[] = {TX(790), Value(2.4)}; invoke(t23034, NM(922), SITE(14896), t23035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23036 = S37_14230; ({ Arr* t23037 = array(2); t23037->push(({ const Value t23038 = w_14232; ({ const Value t23039[] = {TX(470), Value(3.0)}; invoke(t23038, NM(922), SITE(14897), t23039, uint32_t(2)); }); })); spread(t23037, ({ const Value t23040 = l_14231; ({ const Value t23041[] = {Value(function(w1448, "", 1, {}, 2))}; invoke(t23040, NM(16), SITE(14898), t23041, uint32_t(1)); }); })); const Value t23037r = invoke(t23036, NM(270), SITE(14899), t23037->a, uint32_t(t23037->n)); keep(t23037); t23037r; }); })});
(void)(co_await Each{({ const Value t23042 = S37_14230; ({ Arr* t23043 = array(2); t23043->push(({ const Value t23044 = w_14232; ({ const Value t23045[] = {TX(920), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t23044, NM(922), SITE(14900), t23045, uint32_t(3)); }); })); spread(t23043, ({ const Value t23046 = l_14231; ({ const Value t23047[] = {Value(function(w1449, "", 1, {S37_14230}, 2))}; invoke(t23046, NM(16), SITE(14901), t23047, uint32_t(1)); }); })); const Value t23043r = invoke(t23042, NM(270), SITE(14902), t23043->a, uint32_t(t23043->n)); keep(t23043); t23043r; }); })});
(void)({ const bool t23048 = true; set(s2_14233, NM(928), Value(t23048), SITE(14903)); t23048; });
(void)(co_await Each{({ const Value t23049 = w_14232; ({ const Value t23050[] = {TX(816), Value(1.6)}; invoke(t23049, NM(922), SITE(14904), t23050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23051 = S37_14230; ({ Arr* t23052 = array(1); spread(t23052, ({ const Value t23053 = l_14231; ({ const Value t23054[] = {Value(function(w1450, "", 1, {S37_14230}, 2))}; invoke(t23053, NM(16), SITE(14905), t23054, uint32_t(1)); }); })); const Value t23052r = invoke(t23051, NM(270), SITE(14906), t23052->a, uint32_t(t23052->n)); keep(t23052); t23052r; }); })});
(void)(co_await Each{({ const Value t23055 = S37_14230; ({ Arr* t23056 = array(2); t23056->push(({ const Value t23057 = w_14232; invoke(t23057, NM(447), SITE(14907), nullptr, uint32_t(0)); })); spread(t23056, ({ const Value t23058 = l_14231; ({ const Value t23059[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23058, NM(16), SITE(14908), t23059, uint32_t(1)); }); })); const Value t23056r = invoke(t23055, NM(270), SITE(14909), t23056->a, uint32_t(t23056->n)); keep(t23056); t23056r; }); })});
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at14 44235
Value f1576(double i2_15230, Value loop2_15223, Value pts3_15222, Value n3_15224) { 
return (truthy(loop2_15223) ? element(pts3_15222, Jmod(num(add(Value(i2_15230), n3_15224)), num(n3_15224))) : element(pts3_15222, i2_15230));
}
// fromReport 49102
Value f1749(Value d_16925) { Globals& G = *now_; 
Value c2_16926 = ({ Value t29065; t29065 = ({ const Value t29066 = d_16925; if (t29066.none()) goto L29064; get(t29066, NM(1220), SITE(19012)); }); L29064: t29065; });
if (((!truthy(c2_16926) || !truthy(({ const Value t29067 = global(NM(1043), SITE(19013)); ({ const Value t29068[] = {get(c2_16926, NM(1221), SITE(19014))}; invoke(t29067, NM(1222), SITE(19015), t29068, uint32_t(1)); }); }))) || !truthy(({ const Value t29069 = global(NM(1043), SITE(19016)); ({ const Value t29070[] = {get(c2_16926, NM(1223), SITE(19017))}; invoke(t29069, NM(1222), SITE(19018), t29070, uint32_t(1)); }); })))) {
return null;
}
Value k_16927 = get(c2_16926, NM(1223), SITE(19019)); double i_16929 = (num(f1750(get(c2_16926, NM(1224), SITE(19020)))) * 4.0);
Value least_16930 = ({ const Value t29071 = element(made(SHAPE(327), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16927); truthy(t29071) ? t29071 : Value(0.0); }); Value rain2_16931 = ({ const Value t29072[] = {Value(Jmax(num(least_16930), ((i_16929 > 0.1) ? Jpow((i_16929 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_222, undefined, t29072, uint32_t(1)); }); Value w_16932 = f1750(get(c2_16926, NM(1247), SITE(19021))); Value see3_16933 = (truthy(({ const Value t29073 = global(NM(1043), SITE(19023)); ({ const Value t29074[] = {get(c2_16926, NM(1248), SITE(19024))}; invoke(t29073, NM(1222), SITE(19025), t29074, uint32_t(1)); }); })) ? get(c2_16926, NM(1248), SITE(19022)) : Value(20000.0));
Value fog_16934 = (((equal(k_16927, Value(45.0)) || equal(k_16927, Value(48.0))) || less(see3_16933, Value(1000.0), 0)) ? ({ const Value t29075[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16933)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_222, undefined, t29075, uint32_t(1)); }) : Value(((less(see3_16933, Value(5000.0), 0) && less(rain2_16931, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16935 = (num(f1750(get(c2_16926, NM(1249), SITE(19026)))) / 100.0); double lo_16936 = (truthy(({ const Value t29076 = global(NM(1043), SITE(19028)); ({ const Value t29077[] = {get(c2_16926, NM(1250), SITE(19029))}; invoke(t29076, NM(1222), SITE(19030), t29077, uint32_t(1)); }); })) ? (num(get(c2_16926, NM(1250), SITE(19027))) / 100.0) : cc_16935); double mi_16937 = (num(f1750(get(c2_16926, NM(1251), SITE(19031)))) / 100.0); double hi_16938 = (num(f1750(get(c2_16926, NM(1252), SITE(19032)))) / 100.0); double open11_16939 = (1.0 - Jmax(lo_16936, (0.8 * mi_16937)));
return made(SHAPE(328), {Value(lo_16936), Value(mi_16937), Value(hi_16938), ({ const Value t29078[] = {Value(((1.1 * open11_16939) + 0.1))}; call(G.clamp4_222, undefined, t29078, uint32_t(1)); }), ({ const Value t29079[] = {Value(((1.15 * open11_16939) + 0.08))}; call(G.clamp4_222, undefined, t29079, uint32_t(1)); }), Value(cc_16935), rain2_16931, Value(((equal(k_16927, Value(96.0)) || equal(k_16927, Value(99.0))) ? 0.6 : 0.0)), fog_16934, w_16932, ({ const Value t29080[] = {Value(((num(f1750(get(c2_16926, NM(1259), SITE(19033)))) - num(w_16932)) / 10.0))}; call(G.clamp4_222, undefined, t29080, uint32_t(1)); }), Value(({ Value t29081 = f1750(get(c2_16926, NM(1260), SITE(19034))); (num(t29081) * G.RAD5_1441); })), Value((less(k_16927, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16926, NM(1221), SITE(19035)), f1750(get(d_16925, NM(1257), SITE(19036))), (less(see3_16933, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29082[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16933)))) / 2.6))}; call(G.clamp4_222, undefined, t29082, uint32_t(1)); })), k_16927});
}
// function 51968
Value w1779(const Call& c) { (void)c;   const double lo_17076 = num(c.fn->held_()[0]); const double hi_17077 = num(c.fn->held_()[1]);  Value p2_17080 = c[0]; 
return ({ const Value t29473 = p2_17080; ({ const Value t29474[] = {Value((-0.13)), Value(lo_17076), Value(0.26), Value((hi_17077 - lo_17076)), TX(1682), Value(0.0), Value(0.02)}; invoke(t29473, NM(126), SITE(19229), t29474, uint32_t(7)); }); });
}
// shape11 52355
Value f1800(Value l_17190, Value c2_17132) { 
return ({ const Value t29929 = l_17190; ({ const Value t29930[] = {Value(function(w1801, "", 2, {c2_17132}, 2))}; invoke(t29929, NM(21), SITE(19440), t29930, uint32_t(1)); }); });
}
// function 52397
Value w1805(const Call& c) { (void)c;   const double X_17223 = num(c.fn->held_()[0]);  const Value t29950 = listOf(c[0]); Value d_17230 = element(t29950, 0.0); Value v_17231 = element(t29950, 1.0); 
return listed({add(Value(X_17223), d_17230), v_17231});
}
// function 53060
Value w1856(const Call& c) { (void)c;   const Value z_17628 = c.fn->held_()[0]; const Value e_17627 = c.fn->held_()[1];  Value X_17629 = c[0]; 
return Value((num(add(({ const Value t30461[] = {X_17629}; call(z_17628, undefined, t30461, uint32_t(1)); }), e_17627)) - 0.3));
}
// cirrus 55335
Value f1981(Value deg_18895, Value tan_18896, Box* time_18588, Value st4_18576, Box* k_18593, Box* dz_18586, Box* f3_18594, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Value world_18575, Box* L3_18630, Box* PX_18609, Box* yh_18606, Box* c2_18573, Box* here3_18601) { Globals& G = *now_; 
double z_18897 = 34000.0; double G16_18898 = 9000.0; double drift_18899 = ({ double t33544 = (num(time_18588->v) * 9.0); (t33544 + (num(get(st4_18576, NM(122), SITE(21696))) * 14000.0)); }); double more7_18900 = (2.0 + std::ceil(((({ double t33545 = ((210.0 * num(k_18593->v)) / 11.0); (t33545 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v)) / G16_18898))); double a2_18901 = (std::floor((({ Value t33547 = add(s2_18596->v, Value(drift_18899)); (num(t33547) - (({ double t33546 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21697)))); (t33546 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v))); }) / G16_18898)) - more7_18900); double b_18902 = (std::ceil((num(({ Value t33549 = add(s2_18596->v, Value(drift_18899)); add(t33549, Value((({ double t33548 = (num(right_18608->v) - num(carX_18604->v)); (t33548 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v)))); })) / G16_18898)) + more7_18900); double lean5_18903 = (0.06 + (0.1 * num(({ const Value t33550[] = {get(world_18575, NM(106), SITE(21698)), Value(920.0), Value(std::floor((num(get(st4_18576, NM(122), SITE(21699))) / 24.0)))}; call(G.hash_226, undefined, t33550, uint32_t(3)); }))));
{ Box* i_18904 = box(Value(a2_18901));
for (bool t33551 = false;; t33551 = true) { if (t33551) { i_18904 = box(i_18904->v); (i_18904->v = Value((num(i_18904->v) + 1.0)));
 } if (!less(i_18904->v, Value(b_18902), 2)) break;
{ Box* j_18905 = box(Value(0.0));
for (bool t33552 = false;; t33552 = true) { if (t33552) { j_18905 = box(j_18905->v); (j_18905->v = Value((num(j_18905->v) + 1.0)));
 } if (!less(j_18905->v, Value(4.0), 0)) break;
{
Value come_18907 = ({ const Value t33553[] = {Value((({ double t33554 = (num(get(L3_18630->v, NM(428), SITE(21700))) * 1.1); (t33554 - num(f1982(0.0, world_18575, i_18904, j_18905))); }) / 0.25))}; call(G.clamp4_222, undefined, t33553, uint32_t(1)); });
if (less(come_18907, Value(0.0), 2)) {
continue;
}
Value X_18908 = f2216(Value(((num(({ Value t33555 = i_18904->v; add(t33555, f1982(1.0, world_18575, i_18904, j_18905)); })) * G16_18898) - drift_18899)), Value(z_18897), carX_18604, s2_18596, f3_18594, dz_18586); double Y2_18909 = (num(yh_18606->v) - ({ double t33556 = (num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(21701)))); (t33556 * (0.34 + (0.62 * num(f1982(2.0, world_18575, i_18904, j_18905))))); })); double W8_18910 = (((60.0 + (150.0 * num(f1982(3.0, world_18575, i_18904, j_18905)))) * num(k_18593->v)) / 11.0);
if ((({ Value t33557 = add(X_18908, Value(W8_18910)); less(t33557, get(box10_18574, NM(7), SITE(21702)), 0); }) || less(Value((num(X_18908) - W8_18910)), right_18608->v, 1))) {
continue;
}
const Value t33563 = listOf(({ const Value t33558 = L3_18630->v; ({ const Value t33559[] = {({ const Value t33560[] = {({ const Value t33561[] = {X_18908, get(box10_18574, NM(7), SITE(21703)), right_18608->v}; call(G.clamp4_222, undefined, t33561, uint32_t(3)); })}; call(tan_18896, undefined, t33560, uint32_t(1)); }), ({ const Value t33562[] = {Value(Y2_18909)}; call(deg_18895, undefined, t33562, uint32_t(1)); }), Value(1.0)}; invoke(t33558, NM(186), SITE(21704), t33559, uint32_t(3)); }); })); Value rim4_18911 = element(t33563, 1.0); Value g_18912 = ({ const Value t33564 = c2_18573->v; ({ const Value t33565[] = {Value((num(X_18908) - W8_18910)), Value(0.0), add(X_18908, Value(W8_18910)), Value(0.0)}; invoke(t33564, NM(265), SITE(21705), t33565, uint32_t(4)); }); }); double A4_18913 = ({ double t33571 = ({ double t33568 = ({ double t33567 = ({ double t33566 = (0.2 * num(come_18907)); (t33566 * (0.5 + (0.5 * num(f1982(4.0, world_18575, i_18904, j_18905))))); }); (t33567 * (1.0 - (0.6 * num(get(L3_18630->v, NM(326), SITE(21706)))))); }); (t33568 * (1.0 - num(get(L3_18630->v, NM(1147), SITE(21707))))); }); (t33571 * (1.0 - num(({ const Value t33569[] = {({ const Value t33570 = get(here3_18601->v, NM(189), SITE(21708)); truthy(t33570) ? t33570 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t33569, uint32_t(3)); })))); });
(void)({ const Value t33572 = g_18912; ({ const Value t33573[] = {Value(0.0), ({ const Value t33574[] = {rim4_18911, Value(0.0)}; call(G.css2_1628, undefined, t33574, uint32_t(2)); })}; invoke(t33572, NM(43), SITE(21709), t33573, uint32_t(2)); }); });
(void)({ const Value t33575 = g_18912; ({ const Value t33576[] = {Value(0.35), ({ const Value t33577[] = {rim4_18911, Value(A4_18913)}; call(G.css2_1628, undefined, t33577, uint32_t(2)); })}; invoke(t33575, NM(43), SITE(21710), t33576, uint32_t(2)); }); });
(void)({ const Value t33578 = g_18912; ({ const Value t33579[] = {Value(0.6), ({ const Value t33580[] = {rim4_18911, Value((A4_18913 * 0.7))}; call(G.css2_1628, undefined, t33580, uint32_t(2)); })}; invoke(t33578, NM(43), SITE(21711), t33579, uint32_t(2)); }); });
(void)({ const Value t33581 = g_18912; ({ const Value t33582[] = {Value(1.0), ({ const Value t33583[] = {rim4_18911, Value(0.0)}; call(G.css2_1628, undefined, t33583, uint32_t(2)); })}; invoke(t33581, NM(43), SITE(21712), t33582, uint32_t(2)); }); });
(void)({ const Value t33584 = g_18912; set(c2_18573->v, NM(158), t33584, SITE(21713)); t33584; });
{ double e_18915 = 0.0;
for (; (e_18915 < 4.0); (e_18915 = (e_18915 + 1.0))) {
{
double o_18916 = ((({ double t33586 = (e_18915 - 1.5); (t33586 * (1.6 + (3.0 * num(f1982(5.0, world_18575, i_18904, j_18905))))); }) * num(k_18593->v)) / 14.0); double h0_18917 = ((W8_18910 * lean5_18903) * (0.6 + (0.8 * num(({ const Value t33587[] = {get(world_18575, NM(106), SITE(21714)), Value(928.0), ({ double t33588 = (num(i_18904->v) * 9.0); add(Value(t33588), j_18905->v); }), Value(e_18915)}; call(G.hash_226, undefined, t33587, uint32_t(4)); })))));
(void)({ Value t33592 = c2_18573->v; ({ const double t33591 = (((0.7 + (1.7 * num(({ const Value t33589[] = {get(world_18575, NM(106), SITE(21715)), Value(929.0), ({ double t33590 = (num(i_18904->v) * 9.0); add(Value(t33590), j_18905->v); }), Value(e_18915)}; call(G.hash_226, undefined, t33589, uint32_t(4)); })))) * num(k_18593->v)) / 14.0); set(t33592, NM(162), Value(t33591), SITE(21716)); t33591; }); });
(void)({ const Value t33593 = c2_18573->v; invoke(t33593, NM(159), SITE(21717), nullptr, uint32_t(0)); });
(void)({ const Value t33594 = c2_18573->v; ({ const Value t33595[] = {Value((num(X_18908) - W8_18910)), Value(((Y2_18909 + (o_18916 * 0.5)) + (h0_18917 * 0.4)))}; invoke(t33594, NM(166), SITE(21718), t33595, uint32_t(2)); }); });
(void)({ const Value t33596 = c2_18573->v; ({ const Value t33597[] = {Value((num(X_18908) - (W8_18910 * 0.1))), Value((Y2_18909 + o_18916)), add(X_18908, Value(W8_18910)), Value(((Y2_18909 + (o_18916 * 1.7)) - h0_18917))}; invoke(t33596, NM(212), SITE(21719), t33597, uint32_t(4)); }); });
(void)({ const Value t33598 = c2_18573->v; invoke(t33598, NM(163), SITE(21720), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// function 57946
Value w2143(const Call& c) { (void)c;   Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_20124 = c[0]; 
return f2145(t_20124, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
// posts3 58139
Value f2157(Value far7_20235, Box* X02_18707, Box* X12_18708, Box* RG_18587, Value world_18575, Box* blocked_18721, Box* land_18591, Box* stop2_18719, Box* near13_18715, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* mo_18580, Box* PX_18609, Box* PY_18610, Box* hot3_18804, Box* L3_18630, Box* c2_18573, Box* tunnels_18717, Box* stations_18718, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* own8_18581, Box* highK_18641, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
{ double j_20236 = (std::floor((num(X02_18707->v) / 10.0)) - 1.0); double e_20237 = (std::ceil((num(X12_18708->v) / 10.0)) + 1.0);
for (; (j_20236 < e_20237); (j_20236 = (j_20236 + 1.0))) {
{
double X_20238 = ({ double t37196 = (j_20236 * 10.0); (t37196 + (truthy(far7_20235) ? 7.0 : 5.0)); }); Value R3_20239 = element(RG_18587->v, element(({ const Value t37197 = world_18575; ({ const Value t37198[] = {Value(X_20238)}; invoke(t37197, NM(400), SITE(23787), t37198, uint32_t(1)); }); }), 0.0)); Value kind3_20240 = ({ const Value t37200 = ({ const Value t37199 = get(R3_20239, NM(881), SITE(23788)); !t37199.none() ? t37199 : get(get(world_18575, NM(78), SITE(23789)), NM(881), SITE(23790)); }); !t37200.none() ? t37200 : TX(1830); }); double every_20241 = (equal(kind3_20240, TX(1830)) ? 5.0 : (equal(kind3_20240, TX(1756)) ? 10.0 : 1.0));
if (truthy(({ const Value t37203 = ({ const bool t37201 = equal(kind3_20240, TX(203)); t37201 ? Value(t37201) : Value(Jmod((Jmod((j_20236 - 2.0), every_20241) + every_20241), every_20241)); }); truthy(t37203) ? t37203 : Value(((equal(kind3_20240, TX(89)) && !truthy(get(R3_20239, NM(417), SITE(23791)))) && less(({ const Value t37202[] = {get(world_18575, NM(106), SITE(23792)), Value(623.0), Value((X_20238 / 260.0))}; call(G.noise_227, undefined, t37202, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t37215 = ({ const Value t37212 = ({ const Value t37208 = ({ const bool t37204 = (((X_20238 < (num(X02_18707->v) - 4.0)) || less(Value(X_20238), add(X12_18708->v, Value(4.0)), 1)) || f2267(Value(X_20238), tunnels_18717, stations_18718)); t37204 ? Value(t37204) : f2315(Value(X_20238), near13_18715); }); truthy(t37208) ? t37208 : ({ const Value t37207 = far7_20235; !truthy(t37207) ? t37207 : Value(less(({ const Value t37205 = get(land_18591->v, NM(84), SITE(23793)); ({ const Value t37206[] = {Value(X_20238), Value((-1.0))}; invoke(t37205, NM(1384), SITE(23794), t37206, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t37212) ? t37212 : ({ const Value t37211 = ({ const bool t37209 = !truthy(far7_20235); !t37209 ? Value(t37209) : stop2_18719->v; }); !truthy(t37211) ? t37211 : Value(({ double t37210 = std::fabs((X_20238 - num(get(stop2_18719->v, NM(77), SITE(23795))))); less(Value(t37210), add(get(G.STOP_674, NM(100), SITE(23796)), Value(8.0)), 0); })); }); }); truthy(t37215) ? t37215 : ({ const Value t37213 = near13_18715->v; ({ const Value t37214[] = {Value(function(w2158, "", 1, {Value(X_20238)}, 2))}; invoke(t37213, NM(55), SITE(23797), t37214, uint32_t(1)); }); }); }))) {
continue;
}
double w0_20242 = (equal(kind3_20240, TX(1756)) ? 0.06 : (equal(kind3_20240, TX(89)) ? 0.17 : 0.13)); double tall2_20243 = (equal(kind3_20240, TX(1756)) ? 1.2 : (equal(kind3_20240, TX(89)) ? 0.72 : 1.02)); Value q__20244 = ({ const Value t37216 = world_18575; ({ const Value t37217[] = {Value(X_20238)}; invoke(t37216, NM(116), SITE(23798), t37217, uint32_t(1)); }); }); Value z_20245 = (truthy(far7_20235) ? ({ Value t37223 = ({ const Value t37218[] = {q__20244}; call(G.farOf_240, undefined, t37218, uint32_t(1)); }); add(t37223, (truthy(({ const Value t37221 = get(land_18591->v, NM(84), SITE(23799)); ({ const Value t37222[] = {Value(X_20238), Value((-1.0))}; invoke(t37221, NM(505), SITE(23800), t37222, uint32_t(2)); }); })) ? Value((num(({ const Value t37219[] = {q__20244, Value((-1.0))}; call(G.railOff_983, undefined, t37219, uint32_t(2)); })) - 0.12)) : ({ const Value t37220[] = {q__20244, Value((-1.0))}; call(G.postOff_984, undefined, t37220, uint32_t(2)); }))); }) : Value(({ Value t37226 = ({ const Value t37224[] = {q__20244}; call(G.nearOf_239, undefined, t37224, uint32_t(1)); }); (num(t37226) - Jmin(1.7, num(({ const Value t37225[] = {q__20244, Value(1.0)}; call(G.postOff_984, undefined, t37225, uint32_t(2)); })))); }))); double m3_20246 = (num(f3_18594->v) / num(add(z_20245, dz_18586->v))); double W8_20247 = ({ double t37230 = ((w0_20242 * m3_20246) + ((num(smear_18673->v) * m3_20246) * 0.22)); (t37230 + (truthy(({ const Value t37229 = mo_18580->v; !truthy(t37229) ? t37229 : Value(!truthy(far7_20235)); })) ? (0.3 * num(({ const Value t37227 = mo_18580->v; ({ const Value t37228[] = {Value(m3_20246)}; invoke(t37227, NM(857), SITE(23801), t37228, uint32_t(1)); }); }))) : 0.0)); }); double thin2_20248 = (Jpow(((w0_20242 * m3_20246) / W8_20247), 0.5) * (truthy(({ const Value t37231 = mo_18580->v; !truthy(t37231) ? t37231 : Value(!truthy(far7_20235)); })) ? (1.0 - (0.5 * num(get(mo_18580->v, NM(187), SITE(23802))))) : 1.0)); Value x_20249 = f2216(Value(X_20238), z_20245, carX_18604, s2_18596, f3_18594, dz_18586); double y_20250 = f2217(({ const Value t37232 = world_18575; ({ const Value t37233[] = {Value(X_20238)}; invoke(t37232, NM(40), SITE(23803), t37233, uint32_t(1)); }); }), z_20245, yh_18606, H0_18603, f3_18594, dz_18586); double g_20251 = f2314(Value(X_20238), lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641);
(void)({ Value t37239 = c2_18573->v; ({ const Value t37238 = ({ const Value t37234[] = {({ const Value t37235[] = {(equal(kind3_20240, TX(1756)) ? ({ const Value t37236 = L3_18630->v; ({ const Value t37237[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t37236, NM(267), SITE(23804), t37237, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L3_18630->v, NM(78), SITE(23805)), Value(((0.55 * num(get(L3_18630->v, NM(203), SITE(23806)))) * (1.0 - g_20251)))}; call(G.mixc2_1629, undefined, t37235, uint32_t(3)); }), Value((0.95 * thin2_20248))}; call(G.css2_1628, undefined, t37234, uint32_t(2)); }); set(t37239, NM(25), t37238, SITE(23807)); t37238; }); });
(void)({ const Value t37240 = c2_18573->v; ({ const Value t37241[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (tall2_20243 * m3_20246))), Value(W8_20247), Value((tall2_20243 * m3_20246))}; invoke(t37240, NM(44), SITE(23808), t37241, uint32_t(4)); }); });
if (equal(kind3_20240, TX(1830))) {
{
(void)({ Value t37244 = c2_18573->v; ({ const Value t37243 = ({ const Value t37242[] = {G.BLACK7_1705, Value((0.85 * thin2_20248))}; call(G.css2_1628, undefined, t37242, uint32_t(2)); }); set(t37244, NM(25), t37243, SITE(23809)); t37243; }); });
(void)({ const Value t37245 = c2_18573->v; ({ const Value t37246[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (0.86 * m3_20246))), Value(W8_20247), Value((0.26 * m3_20246))}; invoke(t37245, NM(44), SITE(23810), t37246, uint32_t(4)); }); });
(void)({ Value t37250 = c2_18573->v; ({ const Value t37249 = ((g_20251 > 0.02) ? ({ const Value t37247[] = {G.LAMP2_1704, Value((g_20251 * thin2_20248))}; call(G.css2_1628, undefined, t37247, uint32_t(2)); }) : ({ const Value t37248[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_20248) * (1.0 - (0.6 * num(get(L3_18630->v, NM(203), SITE(23811)))))))}; call(G.css2_1628, undefined, t37248, uint32_t(2)); })); set(t37250, NM(25), t37249, SITE(23812)); t37249; }); });
(void)({ const Value t37251 = c2_18573->v; ({ const Value t37252[] = {Value((num(x_20249) - (W8_20247 * 0.3))), Value((y_20250 - (0.82 * m3_20246))), Value((W8_20247 * 0.6)), Value((0.17 * m3_20246))}; invoke(t37251, NM(44), SITE(23813), t37252, uint32_t(4)); }); });
}
} else {
if (equal(kind3_20240, TX(1756))) {
{
(void)({ Value t37257 = c2_18573->v; ({ const Value t37256 = ({ const Value t37253[] = {((g_20251 > 0.02) ? ({ const Value t37254[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1704, Value(g_20251)}; call(G.mixc2_1629, undefined, t37254, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_20248 * num(({ const Value t37255[] = {Value((0.9 - (0.6 * num(get(L3_18630->v, NM(203), SITE(23814)))))), Value(1.0), Value(g_20251)}; call(G.mix3_223, undefined, t37255, uint32_t(3)); }))))}; call(G.css2_1628, undefined, t37253, uint32_t(2)); }); set(t37257, NM(25), t37256, SITE(23815)); t37256; }); });
(void)({ const Value t37258 = c2_18573->v; ({ const Value t37259[] = {Value((num(x_20249) - (Jmax(W8_20247, (0.1 * m3_20246)) / 2.0))), Value((y_20250 - (1.18 * m3_20246))), Value(Jmax(W8_20247, (0.1 * m3_20246))), Value((0.12 * m3_20246))}; invoke(t37258, NM(44), SITE(23816), t37259, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t37265 = c2_18573->v; ({ const Value t37264 = ({ const Value t37260[] = {({ const Value t37261[] = {({ const Value t37262 = L3_18630->v; ({ const Value t37263[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t37262, NM(267), SITE(23817), t37263, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_20251)}; call(G.mixc2_1629, undefined, t37261, uint32_t(3)); }), Value((0.95 * thin2_20248))}; call(G.css2_1628, undefined, t37260, uint32_t(2)); }); set(t37265, NM(25), t37264, SITE(23818)); t37264; }); });
(void)({ const Value t37266 = c2_18573->v; ({ const Value t37267[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (tall2_20243 * m3_20246))), Value(W8_20247), Value((0.2 * m3_20246))}; invoke(t37266, NM(44), SITE(23819), t37267, uint32_t(4)); }); });
}
}
}
Value ring6_20252 = ({ const Value t37268[] = {Value(((g_20251 - 0.25) / 0.6))}; call(G.clamp4_222, undefined, t37268, uint32_t(1)); });
if (less(ring6_20252, Value(0.0), 1)) {
{
(void)({ Value t37271 = c2_18573->v; ({ const Value t37270 = ({ const Value t37269[] = {G.LAMP2_1704, Value(((0.05 * num(ring6_20252)) * thin2_20248))}; call(G.css2_1628, undefined, t37269, uint32_t(2)); }); set(t37271, NM(25), t37270, SITE(23820)); t37270; }); });
(void)({ const Value t37272 = c2_18573->v; invoke(t37272, NM(159), SITE(23821), nullptr, uint32_t(0)); });
(void)({ const Value t37273 = c2_18573->v; ({ const Value t37274[] = {x_20249, Value((y_20250 - ((0.74 * tall2_20243) * m3_20246))), Value(5.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t37273, NM(175), SITE(23822), t37274, uint32_t(5)); }); });
(void)({ const Value t37275 = c2_18573->v; invoke(t37275, NM(161), SITE(23823), nullptr, uint32_t(0)); });
(void)({ Value t37277; t37277 = ({ const Value t37278 = mo_18580->v; if (t37278.none()) goto L37276; ({ const Value t37279[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_20249, Value((y_20250 - ((0.74 * tall2_20243) * m3_20246))), Value(m3_20246), G.LAMP2_1704, ring6_20252}; invoke(t37278, NM(257), SITE(23824), t37279, uint32_t(6)); }); }); L37276: t37277; });
}
}
}
} }
return undefined;
}
Value w2157(const Call& c) { (void)c; Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_18719 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_18804 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18576 = c.fn->held_()[28]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_18574 = c.fn->held_()[36]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2157(c[0], X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679)); }
// street9 58173
Value f2159(Value t_20254, Box* near13_18715, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* glare_18647, Box* c2_18573, Box* thick_18649, Box* line8_18668, Box* mo_18580, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
{ Box* X_20255 = box(Value((std::ceil((({ Value t37282 = ({ const Value t37281[] = {t_20254, near13_18715->v, Value(20.0)}; call(G.begins_312, undefined, t37281, uint32_t(3)); }); Jmax(num(t37282), (num(X02_18707->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t37280 = false;; t37280 = true) { if (t37280) { X_20255 = box(X_20255->v); (void)(X_20255->v = add(X_20255->v, Value(35.0)));
 } if (!({ Value t37284 = X_20255->v; less(t37284, Value(({ double t37283 = (num(get(t_20254, NM(75), SITE(23829))) - 20.0); Jmin(t37283, num(add(X12_18708->v, Value(14.0)))); })), 0); })) break;
{
Value z_20256 = add(f2259(X_20255->v, world_18575), Value(1.3)); double m3_20257 = (num(f3_18594->v) / num(add(z_20256, dz_18586->v))); double up6_20258 = 8.0; double soft9_20259 = ((num(smear_18673->v) * m3_20257) * 0.35); double q2_20260 = (1.0 / (1.0 + (soft9_20259 / 14.0)));
if (truthy(({ const Value t37285 = near13_18715->v; ({ const Value t37286[] = {Value(function(w2160, "", 1, {Value(reinterpret_cast<uint64_t>(X_20255), 0)}, 2))}; invoke(t37285, NM(55), SITE(23830), t37286, uint32_t(1)); }); }))) {
continue;
}
Value x_20261 = f2216(X_20255->v, z_20256, carX_18604, s2_18596, f3_18594, dz_18586); double y_20262 = f2217(({ const Value t37287 = world_18575; ({ const Value t37288[] = {X_20255->v}; invoke(t37287, NM(40), SITE(23831), t37288, uint32_t(1)); }); }), z_20256, yh_18606, H0_18603, f3_18594, dz_18586); double top2_20263 = (y_20262 - (up6_20258 * m3_20257));
Value on13_20264 = ({ const Value t37289[] = {L3_18630->v, ({ const Value t37290[] = {get(world_18575, NM(106), SITE(23832)), Value(1400.0), Value(Jround((num(X_20255->v) / 35.0)))}; call(G.hash_226, undefined, t37290, uint32_t(3)); })}; call(G.street_1667, undefined, t37289, uint32_t(2)); }); double fall3_20265 = (num(on13_20264) * (0.12 + (0.88 * num(glare_18647->v))));
if (less(on13_20264, Value(0.01), 1)) {
{
double R3_20267 = (13.0 * m3_20257); Value g_20268 = ({ const Value t37291 = c2_18573->v; ({ const Value t37292[] = {x_20261, Value(y_20262), Value(0.0), x_20261, Value(y_20262), Value(R3_20267)}; invoke(t37291, NM(42), SITE(23833), t37292, uint32_t(6)); }); });
(void)({ const Value t37293 = g_20268; ({ const Value t37294[] = {Value(0.0), ({ const Value t37295[] = {G.WARM8_1701, Value((0.24 * fall3_20265))}; call(G.css2_1628, undefined, t37295, uint32_t(2)); })}; invoke(t37293, NM(43), SITE(23834), t37294, uint32_t(2)); }); });
(void)({ const Value t37296 = g_20268; ({ const Value t37297[] = {Value(0.5), ({ const Value t37298[] = {G.WARM8_1701, Value((0.08 * fall3_20265))}; call(G.css2_1628, undefined, t37298, uint32_t(2)); })}; invoke(t37296, NM(43), SITE(23835), t37297, uint32_t(2)); }); });
(void)({ const Value t37299 = g_20268; ({ const Value t37300[] = {Value(1.0), ({ const Value t37301[] = {G.WARM8_1701, Value(0.0)}; call(G.css2_1628, undefined, t37301, uint32_t(2)); })}; invoke(t37299, NM(43), SITE(23836), t37300, uint32_t(2)); }); });
(void)({ const Value t37302 = c2_18573->v; invoke(t37302, NM(31), SITE(23837), nullptr, uint32_t(0)); });
(void)({ const Value t37303 = c2_18573->v; ({ const Value t37304[] = {Value(0.0), Value(y_20262)}; invoke(t37303, NM(180), SITE(23838), t37304, uint32_t(2)); }); });
(void)({ const Value t37305 = c2_18573->v; ({ const Value t37306[] = {Value(1.0), Value(0.22)}; invoke(t37305, NM(155), SITE(23839), t37306, uint32_t(2)); }); });
(void)({ const Value t37307 = c2_18573->v; ({ const Value t37308[] = {Value(0.0), Value((-y_20262))}; invoke(t37307, NM(180), SITE(23840), t37308, uint32_t(2)); }); });
(void)({ const Value t37309 = g_20268; set(c2_18573->v, NM(25), t37309, SITE(23841)); t37309; });
(void)({ const Value t37310 = c2_18573->v; ({ const Value t37311[] = {Value((num(x_20261) - R3_20267)), Value((y_20262 - R3_20267)), Value((R3_20267 * 2.0)), Value((R3_20267 * 2.0))}; invoke(t37310, NM(44), SITE(23842), t37311, uint32_t(4)); }); });
(void)({ const Value t37312 = c2_18573->v; invoke(t37312, NM(38), SITE(23843), nullptr, uint32_t(0)); });
(void)({ Value t37313 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37314 = G.WARM8_1701; f1965(t37313, x_20261, (top2_20263 + 2.0), y_20262, (0.5 * m3_20257), ((6.0 * m3_20257) + soft9_20259), t37314, (((0.02 + (0.42 * num(thick_18649->v))) * fall3_20265) * q2_20260)); });
}
}
(void)({ Value t37318 = c2_18573->v; ({ const Value t37317 = ({ const Value t37315[] = {({ const Value t37316[] = {line8_18668->v, G.WHITE8_1702, Value(0.15)}; call(G.mixc2_1629, undefined, t37316, uint32_t(3)); }), Value((0.8 * q2_20260))}; call(G.css2_1628, undefined, t37315, uint32_t(2)); }); set(t37318, NM(158), t37317, SITE(23844)); t37317; }); });
(void)({ const double t37319 = (1.5 + (soft9_20259 * 0.3)); set(c2_18573->v, NM(162), Value(t37319), SITE(23845)); t37319; });
(void)({ const Value t37320 = c2_18573->v; invoke(t37320, NM(159), SITE(23846), nullptr, uint32_t(0)); });
(void)({ const Value t37321 = c2_18573->v; ({ const Value t37322[] = {x_20261, Value(y_20262)}; invoke(t37321, NM(166), SITE(23847), t37322, uint32_t(2)); }); });
(void)({ const Value t37323 = c2_18573->v; ({ const Value t37324[] = {x_20261, Value((top2_20263 + 1.0))}; invoke(t37323, NM(165), SITE(23848), t37324, uint32_t(2)); }); });
(void)({ const Value t37325 = c2_18573->v; invoke(t37325, NM(163), SITE(23849), nullptr, uint32_t(0)); });
(void)({ Value t37331 = c2_18573->v; ({ const Value t37330 = ({ const Value t37326[] = {({ const Value t37327[] = {line8_18668->v, ({ const Value t37328[] = {G.WARM8_1701, G.WHITE8_1702, Value(0.35)}; call(G.mixc2_1629, undefined, t37328, uint32_t(3)); }), on13_20264}; call(G.mixc2_1629, undefined, t37327, uint32_t(3)); }), ({ const Value t37329[] = {Value(q2_20260), Value((0.45 + (0.55 * q2_20260))), on13_20264}; call(G.mix3_223, undefined, t37329, uint32_t(3)); })}; call(G.css2_1628, undefined, t37326, uint32_t(2)); }); set(t37331, NM(25), t37330, SITE(23850)); t37330; }); });
(void)({ const Value t37332 = c2_18573->v; ({ const Value t37333[] = {Value(((num(x_20261) - (0.7 * m3_20257)) - (soft9_20259 / 2.0))), Value(top2_20263), Value(((1.4 * m3_20257) + soft9_20259)), Value(2.4)}; invoke(t37332, NM(44), SITE(23851), t37333, uint32_t(4)); }); });
if (less(on13_20264, Value(0.01), 1)) {
(void)({ Value t37334 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1964(t37334, x_20261, top2_20263, (7.0 * m3_20257), G.WARM8_1701, ((0.75 * fall3_20265) * q2_20260)); });
}
if (less(on13_20264, Value(0.05), 1)) {
(void)({ Value t37336; t37336 = ({ const Value t37337 = mo_18580->v; if (t37337.none()) goto L37335; ({ const Value t37338[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_20261, Value((top2_20263 + 1.2)), Value(m3_20257), G.WARM8_1701, on13_20264}; invoke(t37337, NM(257), SITE(23852), t37338, uint32_t(6)); }); }); L37335: t37336; });
}
}
} }
return undefined;
}
// near32 55020
Value f2229(Value key7_20736, Box* now4_18654, Box* RG_18587, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* doy_18619) { Globals& G = *now_; 
return ({ const Value t38537[] = {f2228(element(element(RG_18587->v, ra_18625->v), key7_20736), doy_18619), f2228(element(element(RG_18587->v, rb_18626->v), key7_20736), doy_18619), rt_18627->v}; call(G.mixc2_1629, undefined, t38537, uint32_t(3)); });
}
// function 55053
Value w2245(const Call& c) { (void)c;   const Value hold4_20757 = c.fn->held_()[0]; const Value q2_20769 = c.fn->held_()[1];  Value a2_20770 = restArgs(c, 0); 
(void)({ const Value t38573 = hold4_20757; ({ const Value t38574[] = {Value(function(w2246, "", 1, {q2_20769, a2_20770}, 2))}; invoke(t38573, NM(2), SITE(24603), t38574, uint32_t(1)); }); });
return undefined;
}
// function 59137
Value w2353(const Call& c) { (void)c;     Value q2_21322 = c[0]; 
return Value(less(get(q2_21322, NM(126), SITE(25204)), Value(4.0), 3));
}
// function 60255
Value w2363(const Call& c) { (void)c;   const Value K_21363 = c.fn->held_()[0]; const Value R3_21369 = c.fn->held_()[1]; const double d_21380 = num(c.fn->held_()[2]);  Value z_21381 = c[0]; 
return listed({({ const Value t39550 = K_21363; ({ const Value t39551[] = {({ Value t39556 = ({ const Value t39552 = R3_21369; ({ const Value t39553[] = {z_21381}; invoke(t39552, NM(83), SITE(25325), t39553, uint32_t(1)); }); }); add(t39556, Value(((d_21380 * num(({ const Value t39554 = R3_21369; ({ const Value t39555[] = {z_21381}; invoke(t39554, NM(4), SITE(25326), t39555, uint32_t(1)); }); }))) / 2.0))); }), z_21381}; invoke(t39550, NM(296), SITE(25327), t39551, uint32_t(2)); }); }), ({ const Value t39557 = K_21363; ({ const Value t39558[] = {({ const Value t39559 = get(K_21363, NM(78), SITE(25328)); ({ const Value t39560[] = {({ Value t39565 = ({ const Value t39561 = R3_21369; ({ const Value t39562[] = {z_21381}; invoke(t39561, NM(83), SITE(25329), t39562, uint32_t(1)); }); }); add(t39565, Value(((d_21380 * num(({ const Value t39563 = R3_21369; ({ const Value t39564[] = {z_21381}; invoke(t39563, NM(4), SITE(25330), t39564, uint32_t(1)); }); }))) / 2.0))); }), z_21381}; invoke(t39559, NM(53), SITE(25331), t39560, uint32_t(2)); }); }), z_21381}; invoke(t39557, NM(297), SITE(25332), t39558, uint32_t(2)); }); })});
}
// function 62036
Value w2394(const Call& c) { (void)c;   const Value front6_21530 = c.fn->held_()[0]; const Value t_21534 = c.fn->held_()[1];   
return listed({front6_21530, t_21534});
}
// function 62286
Value w2398(const Call& c) { Globals& G = *now_; (void)c;   const Value o_21552 = c.fn->held_()[0]; const Value q2_21555 = c.fn->held_()[1]; const Value K_21551 = c.fn->held_()[2]; const Value z_21553 = c.fn->held_()[3];  Value c2_21556 = c[0]; Value dim12_21557 = c[1]; Value x02_21558 = c[2]; 
(void)({ const Value t39832 = c2_21556; ({ const Value t39833[] = {Value((-num(x02_21558))), Value(0.0)}; invoke(t39832, NM(180), SITE(25527), t39833, uint32_t(2)); }); });
(void)({ const Value t39839 = ({ const Value t39834[] = {({ const Value t39835[] = {(equal(({ Value t39837; t39837 = ({ const Value t39838 = get(o_21552, NM(267), SITE(25529)); if (t39838.none()) goto L39836; element(t39838, 0.0); }); L39836: t39837; }), TX(1341)) ? get(o_21552, NM(267), SITE(25528)) : TX(1882))}; call(G.hexed_1883, undefined, t39835, uint32_t(1)); })}; call(dim12_21557, undefined, t39834, uint32_t(1)); }); set(c2_21556, NM(25), t39839, SITE(25530)); t39839; });
(void)({ const Value t39840 = c2_21556; ({ const Value t39841[] = {element(q2_21555, 0.0)}; invoke(t39840, NM(161), SITE(25531), t39841, uint32_t(1)); }); });
(void)({ const Value t39842 = c2_21556; ({ const Value t39843[] = {element(q2_21555, 0.0)}; invoke(t39842, NM(163), SITE(25532), t39843, uint32_t(1)); }); });
if ((({ Value t39844 = get(K_21551, NM(181), SITE(25533)); (num(t39844) / num(add(z_21553, get(K_21551, NM(285), SITE(25534))))); }) > 5.0)) {
{
(void)({ const Value t39845 = c2_21556; const Value t39847 = get(t39845, NM(162), SITE(25535)); const double t39848 = (num(t39847) * 0.7); set(t39845, NM(162), Value(t39848), SITE(25536)); t39848; });
(void)({ const Value t39849 = c2_21556; const Value t39851 = get(t39849, NM(45), SITE(25537)); const double t39852 = (num(t39851) * 0.5); set(t39849, NM(45), Value(t39852), SITE(25538)); t39852; });
(void)({ const Value t39853 = c2_21556; ({ const Value t39854[] = {element(q2_21555, 1.0)}; invoke(t39853, NM(163), SITE(25539), t39854, uint32_t(1)); }); });
(void)({ const Value t39855 = c2_21556; const Value t39857 = get(t39855, NM(45), SITE(25540)); const double t39858 = (num(t39857) / 0.5); set(t39855, NM(45), Value(t39858), SITE(25541)); t39858; });
}
}
return undefined;
}
// function 63644
Value w2444(const Call& c) { (void)c;   Box* i_21890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_21894 = c.fn->held_()[1]; const Value q2_21895 = c.fn->held_()[2]; const Value world_21872 = c.fn->held_()[3];  Value n3_21898 = c[0]; 
return (equal(i_21890->v, chapel_21894) ? (equal(n3_21898, Value(2.0)) ? Value(0.9) : f2442(n3_21898, world_21872, i_21890)) : (equal(n3_21898, Value(2.0)) ? get(q2_21895, NM(135), SITE(25946)) : (equal(n3_21898, Value(5.0)) ? ({ const Value t40487 = get(q2_21895, NM(1518), SITE(25947)); !t40487.none() ? t40487 : f2442(Value(5.0), world_21872, i_21890); }) : (equal(n3_21898, get(q2_21895, NM(64), SITE(25949))) ? get(q2_21895, NM(53), SITE(25948)) : f2442(n3_21898, world_21872, i_21890)))));
}
// function 63768
Value w2453(const Call& c) { (void)c;     Value e_21972 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_21972) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_21972) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_21972) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_21972) * 0.785)) * 0.7)))})});
}
// function 64446
Value w2506(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22361 = c.fn->held_()[0]; const double X_22359 = num(c.fn->held_()[1]); const Value w_22360 = c.fn->held_()[2];  Value q2_22362 = c[0]; 
return Value(((({ Value t41436 = get(q2_22362, NM(108), SITE(26499)); less(t41436, Value((num(z_22361) - 25.0)), 1); }) && ({ Value t41439 = add(Value(X_22359), w_22360); less(t41439, Value(({ Value t41438 = get(q2_22362, NM(77), SITE(26500)); (num(t41438) - num(({ Value t41437 = G.HALF2_1981; element(t41437, get(q2_22362, NM(85), SITE(26501))); }))); })), 1); })) && less(Value(X_22359), ({ Value t41441 = get(q2_22362, NM(77), SITE(26502)); add(t41441, ({ Value t41440 = G.HALF2_1981; element(t41440, get(q2_22362, NM(85), SITE(26503))); })); }), 0)));
}
// wall4 65302
bool f2549(double i_22623, Value i0_22535, Value dx_22538, Value Y_22540, Value K_22532, Value on13_22550, bool rim4_22552, Value z_22534, Value sd_22548) { Globals& G = *now_; 
double X_22624 = (num(add(i0_22535, Value(i_22623))) * num(dx_22538));
return (((({ Value t42051 = element(Y_22540, i_22623); less(t42051, add(get(K_22532, NM(294), SITE(26825)), Value(30.0)), 0); }) && less(({ const Value t42052[] = {Value(X_22624)}; call(on13_22550, undefined, t42052, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_22552 && less(z_22534, Value(300.0), 0)) && less(z_22534, ({ const Value t42053[] = {sd_22548, Value(X_22624)}; call(G.edge3_2020, undefined, t42053, uint32_t(2)); }), 0))) && !truthy(({ const Value t42058 = ({ const bool t42054 = !rim4_22552; !t42054 ? Value(t42054) : get(K_22532, NM(613), SITE(26826)); }); !truthy(t42058) ? t42058 : Value(({ Value t42057 = element(Y_22540, i_22623); less(t42057, ({ const Value t42055 = K_22532; ({ const Value t42056[] = {Value((G.RIVER_2014 + 0.6)), z_22534}; invoke(t42055, NM(297), SITE(26827), t42056, uint32_t(2)); }); }), 1); })); })));
}
// heaven2 71844
Value f2653(Value E2_23332) { Globals& G = *now_; 
const Value t43716 = E2_23332; needObject(t43716); Value c2_23333 = get(t43716, NM(128), SITE(27849)); Value css12_23334 = get(t43716, NM(233), SITE(27850)); Value mixc16_23335 = get(t43716, NM(234), SITE(27851)); Value L3_23336 = get(t43716, NM(171), SITE(27852)); Value box10_23337 = get(t43716, NM(82), SITE(27853)); Value right_23338 = get(t43716, NM(300), SITE(27854)); Value yh_23339 = get(t43716, NM(612), SITE(27855)); Value time_23340 = get(t43716, NM(123), SITE(27856)); Value here3_23341 = get(t43716, NM(120), SITE(27857)); Value world_23342 = get(t43716, NM(119), SITE(27858)); Value s2_23343 = get(t43716, NM(77), SITE(27859)); Value PX_23344 = get(t43716, NM(296), SITE(27860)); Value PY_23345 = get(t43716, NM(297), SITE(27861)); Value f3_23346 = get(t43716, NM(181), SITE(27862)); double on13_23347 = ({ double t43724 = ({ double t43722 = ({ Value t43720 = ({ const Value t43717 = world_23342; ({ const Value t43718[] = {s2_23343, Value(function(w2654, "", 1, {}, 2))}; invoke(t43717, NM(302), SITE(27863), t43718, uint32_t(2)); }); }); (num(t43720) * (1.0 - (0.75 * num(({ const Value t43719[] = {get(here3_23341, NM(365), SITE(27864)), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t43719, uint32_t(3)); }))))); }); (t43722 * (1.0 - num(({ const Value t43721[] = {get(here3_23341, NM(103), SITE(27865)), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t43721, uint32_t(3)); })))); }); (t43724 * num(({ const Value t43723[] = {get(here3_23341, NM(184), SITE(27866)), Value(3000.0), Value(12000.0)}; call(G.ease_225, undefined, t43723, uint32_t(3)); }))); });
if ((on13_23347 < 0.03)) {
return undefined;
}
double z_23348 = 52000.0; double J4_23349 = 230000.0; double j_23350 = Jround(((num(s2_23343) - 4000.0) / J4_23349)); double X_23351 = (((j_23350 * J4_23349) + 4000.0) + (9000.0 * (num(({ const Value t43725[] = {get(world_23342, NM(106), SITE(27867)), Value(1820.0), Value(j_23350)}; call(G.hash_226, undefined, t43725, uint32_t(3)); })) - 0.5))); Value x_23352 = ({ const Value t43726[] = {Value(X_23351), Value(z_23348)}; call(PX_23344, undefined, t43726, uint32_t(2)); }); double m3_23353 = (num(f3_23346) / z_23348);
if ((less(x_23352, Value((num(get(box10_23337, NM(7), SITE(27868))) - 330.0)), 0) || less(x_23352, add(right_23338, Value(330.0)), 1))) {
return undefined;
}
Value base10_23354 = get(here3_23341, NM(40), SITE(27869)); Value rock3_23356 = ({ const Value t43727[] = {({ const Value t43728[] = {({ const Value t43729 = L3_23336; ({ const Value t43730[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t43729, NM(267), SITE(27870), t43730, uint32_t(1)); }); }), get(L3_23336, NM(274), SITE(27871)), Value((0.46 + (0.1 * num(get(L3_23336, NM(263), SITE(27872))))))}; call(mixc16_23335, undefined, t43728, uint32_t(3)); }), get(L3_23336, NM(78), SITE(27873)), Value((0.55 * (1.0 - num(get(L3_23336, NM(263), SITE(27874))))))}; call(mixc16_23335, undefined, t43727, uint32_t(3)); }); Value snow2_23357 = ({ const Value t43731[] = {({ const Value t43732[] = {get(L3_23336, NM(274), SITE(27875)), ({ const Value t43733 = L3_23336; ({ const Value t43734[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t43733, NM(267), SITE(27876), t43734, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_23336, NM(263), SITE(27877))))))}; call(mixc16_23335, undefined, t43732, uint32_t(3)); }), get(L3_23336, NM(314), SITE(27878)), Value((0.45 * num(get(L3_23336, NM(1318), SITE(27879)))))}; call(mixc16_23335, undefined, t43731, uint32_t(3)); });
(void)({ const Value t43735 = c2_23333; invoke(t43735, NM(31), SITE(27880), nullptr, uint32_t(0)); });
(void)({ const double t43736 = on13_23347; set(c2_23333, NM(45), Value(t43736), SITE(27881)); t43736; });
Value dome3_23359 = Value(array());
{ double e_23368 = 0.0;
for (; (e_23368 <= 44.0); (e_23368 = (e_23368 + 1.0))) {
{
double a2_23369 = ((-34.0) + ((e_23368 * 68.0) / 44.0)); double q2_23370 = std::fabs(a2_23369); Value h4_23371 = ((q2_23370 < 1.9) ? Value((5820.0 + (f2657(0.0, a2_23369, world_23342) * 0.6))) : ((q2_23370 < 7.0) ? ({ const Value t43738[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_23370 - 1.9) / 5.1), 0.86))}; call(G.mix3_223, undefined, t43738, uint32_t(3)); }) : ({ const Value t43739[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_23370 - 7.0) / 27.0), 0.55))}; call(G.mix3_223, undefined, t43739, uint32_t(3)); })));
(void)({ const Value t43740 = dome3_23359; ({ const Value t43741[] = {listed({Value(a2_23369), add(h4_23371, Value((f2657(1.0, a2_23369, world_23342) * ((q2_23370 < 2.0) ? 0.3 : 1.0))))})}; invoke(t43740, NM(2), SITE(27882), t43741, uint32_t(1)); }); });
}
} }
Value g_23360 = ({ const Value t43742 = c2_23333; ({ const Value t43743[] = {Value(0.0), ({ const Value t43744[] = {add(base10_23354, Value((4800.0 * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43744, uint32_t(2)); }), Value(0.0), yh_23339}; invoke(t43742, NM(265), SITE(27883), t43743, uint32_t(4)); }); });
(void)({ const Value t43745 = g_23360; ({ const Value t43746[] = {Value(0.0), ({ const Value t43747[] = {rock3_23356}; call(css12_23334, undefined, t43747, uint32_t(1)); })}; invoke(t43745, NM(43), SITE(27884), t43746, uint32_t(2)); }); });
(void)({ const Value t43748 = g_23360; ({ const Value t43749[] = {Value(0.55), ({ const Value t43750[] = {({ const Value t43751[] = {rock3_23356, get(L3_23336, NM(274), SITE(27885)), Value(0.35)}; call(mixc16_23335, undefined, t43751, uint32_t(3)); })}; call(css12_23334, undefined, t43750, uint32_t(1)); })}; invoke(t43748, NM(43), SITE(27886), t43749, uint32_t(2)); }); });
(void)({ const Value t43752 = g_23360; ({ const Value t43753[] = {Value(1.0), ({ const Value t43754[] = {get(L3_23336, NM(274), SITE(27887)), Value(0.0)}; call(css12_23334, undefined, t43754, uint32_t(2)); })}; invoke(t43752, NM(43), SITE(27888), t43753, uint32_t(2)); }); });
(void)({ const Value t43755 = g_23360; set(c2_23333, NM(25), t43755, SITE(27889)); t43755; });
(void)({ const Value t43756 = c2_23333; invoke(t43756, NM(159), SITE(27890), nullptr, uint32_t(0)); });
(void)f2655(({ Arr* t43757 = array(3); spread(t43757, dome3_23359); t43757->push(listed({Value(34.0), Value(900.0)})); t43757->push(listed({Value((-34.0)), Value(900.0)})); Value{t43757}; }), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43758 = c2_23333; invoke(t43758, NM(164), SITE(27891), nullptr, uint32_t(0)); });
(void)({ const Value t43759 = c2_23333; invoke(t43759, NM(161), SITE(27892), nullptr, uint32_t(0)); });
(void)({ const Value t43760 = c2_23333; invoke(t43760, NM(159), SITE(27893), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43761 = c2_23333; invoke(t43761, NM(164), SITE(27894), nullptr, uint32_t(0)); });
(void)({ const Value t43762 = c2_23333; invoke(t43762, NM(161), SITE(27895), nullptr, uint32_t(0)); });
(void)({ const Value t43763 = c2_23333; invoke(t43763, NM(159), SITE(27896), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43764 = c2_23333; invoke(t43764, NM(164), SITE(27897), nullptr, uint32_t(0)); });
(void)({ const Value t43766 = ({ const Value t43765[] = {snow2_23357, Value(0.95)}; call(css12_23334, undefined, t43765, uint32_t(2)); }); set(c2_23333, NM(25), t43766, SITE(27898)); t43766; });
(void)({ const Value t43767 = c2_23333; invoke(t43767, NM(161), SITE(27899), nullptr, uint32_t(0)); });
(void)({ const Value t43768 = c2_23333; invoke(t43768, NM(159), SITE(27900), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43769 = c2_23333; invoke(t43769, NM(164), SITE(27901), nullptr, uint32_t(0)); });
(void)({ const Value t43772 = ({ const Value t43770[] = {({ const Value t43771[] = {get(L3_23336, NM(78), SITE(27902)), get(L3_23336, NM(13), SITE(27903)), Value(0.4)}; call(mixc16_23335, undefined, t43771, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_23336, NM(262), SITE(27904)))))))}; call(css12_23334, undefined, t43770, uint32_t(2)); }); set(c2_23333, NM(25), t43772, SITE(27905)); t43772; });
(void)({ const Value t43773 = c2_23333; invoke(t43773, NM(161), SITE(27906), nullptr, uint32_t(0)); });
{ double e_23372 = 0.0;
for (; (e_23372 < 9.0); (e_23372 = (e_23372 + 1.0))) {
{
double a2_23373 = ({ double t43777 = ((-20.0) + (e_23372 * 5.0)); (t43777 + Jmod(({ double t43776 = (num(time_23340) * 0.02); (t43776 + (num(({ const Value t43775[] = {Value(e_23372), Value(5.0)}; call(G.hash_226, undefined, t43775, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_23374 = (3300.0 + (500.0 * num(({ const Value t43778[] = {Value(e_23372), Value(7.0)}; call(G.hash_226, undefined, t43778, uint32_t(2)); })))); Value X12_23375 = add(x_23352, Value(((a2_23373 * 1000.0) * m3_23353))); Value Y12_23376 = ({ const Value t43779[] = {add(base10_23354, Value(((h4_23374 - 1000.0) * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43779, uint32_t(2)); }); double w_23377 = (16.0 + (26.0 * num(({ const Value t43780[] = {Value(e_23372), Value(8.0)}; call(G.hash_226, undefined, t43780, uint32_t(2)); }))));
(void)({ const Value t43781 = c2_23333; invoke(t43781, NM(159), SITE(27907), nullptr, uint32_t(0)); });
(void)({ const Value t43782 = c2_23333; ({ const Value t43783[] = {X12_23375, Y12_23376, Value(w_23377), Value((1.8 + (2.0 * num(({ const Value t43784[] = {Value(e_23372), Value(9.0)}; call(G.hash_226, undefined, t43784, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t43782, NM(160), SITE(27908), t43783, uint32_t(7)); }); });
(void)({ const Value t43787 = ({ const Value t43785[] = {({ const Value t43786[] = {get(L3_23336, NM(274), SITE(27909)), G.WHITE10_2149, Value((0.5 * num(get(L3_23336, NM(263), SITE(27910)))))}; call(mixc16_23335, undefined, t43786, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_23341, NM(186), SITE(27911))))))}; call(css12_23334, undefined, t43785, uint32_t(2)); }); set(c2_23333, NM(25), t43787, SITE(27912)); t43787; });
(void)({ const Value t43788 = c2_23333; invoke(t43788, NM(161), SITE(27913), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43789 = c2_23333; invoke(t43789, NM(38), SITE(27914), nullptr, uint32_t(0)); });
return undefined;
}
Value w2653(const Call& c) { (void)c;  return Value(f2653(c[0])); }
// function 72675
Value w2688(const Call& c) { (void)c;     Value v_23663 = c[0]; 
return Value((num(v_23663) * 0.8));
}
// r 73531
Value f2748(double e_24092, Value sd_24077, Value n3_24061, Box* i_24081) { Globals& G = *now_; 
return ({ const Value t45141[] = {sd_24077, Value(((1960.0 + (num(n3_24061) * 10.0)) + e_24092)), i_24081->v}; call(G.hash_226, undefined, t45141, uint32_t(3)); });
}
// open11 75582
Value f2796(double X_24538, Value world_24526, Value sd_24529, Value K_24513, Value z_24514) { Globals& G = *now_; 
return ({ const Value t46264 = ({ const Value t46261 = ({ const Value t46258 = ({ const bool t46255 = (less(({ const Value t46250 = world_24526; ({ const Value t46251[] = {Value(X_24538), Value(function(w2797, "", 1, {}, 2))}; invoke(t46250, NM(302), SITE(29416), t46251, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t46252[] = {sd_24529, Value(2321.0), Value((X_24538 / 700.0))}; call(G.noise_227, undefined, t46252, uint32_t(3)); }), Value((-0.42)), 1)); !t46255 ? Value(t46255) : ({ const Value t46253 = K_24513; ({ const Value t46254[] = {Value(X_24538), Value(26.0)}; invoke(t46253, NM(305), SITE(29417), t46254, uint32_t(2)); }); }); }); !truthy(t46258) ? t46258 : Value(!truthy(({ const Value t46256 = get(K_24513, NM(197), SITE(29418)); ({ const Value t46257[] = {Value(function(w2798, "", 1, {Value(X_24538)}, 2))}; invoke(t46256, NM(55), SITE(29419), t46257, uint32_t(1)); }); }))); }); !truthy(t46261) ? t46261 : Value(less(({ const Value t46259 = get(K_24513, NM(78), SITE(29420)); ({ const Value t46260[] = {Value(X_24538), z_24514}; invoke(t46259, NM(371), SITE(29421), t46260, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t46264) ? t46264 : Value(less(({ const Value t46262 = get(K_24513, NM(78), SITE(29422)); ({ const Value t46263[] = {Value(X_24538), z_24514}; invoke(t46262, NM(306), SITE(29423), t46263, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// vinerows 77367
Value f2848(Value K_25018, Value z_25019, Value i0_25020, Value N8_25021, Value x02_25022, Value dx_25023, Value SP_25024, Value Y_25025) { Globals& G = *now_; 
const Value t47191 = K_25018; needObject(t47191); Value c2_25026 = get(t47191, NM(128), SITE(29910)); Value css12_25027 = get(t47191, NM(233), SITE(29911)); Value mixc16_25028 = get(t47191, NM(234), SITE(29912)); Value L3_25029 = get(t47191, NM(171), SITE(29913)); Value tone3_25030 = get(t47191, NM(284), SITE(29914)); Value world_25031 = get(t47191, NM(119), SITE(29915)); Value PX_25032 = get(t47191, NM(296), SITE(29916)); Value sd_25033 = get(world_25031, NM(106), SITE(29917)); Value D9_25034 = element(made(SHAPE(448), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_25019); double doy_25035 = Jmod(num(({ Value t47192 = get(world_25031, NM(351), SITE(29918)); add(t47192, Value((num(get(get(K_25018, NM(121), SITE(29919)), NM(122), SITE(29920))) / 24.0))); })), 365.0); double gold_25036 = ({ Value t47195 = ({ const Value t47193[] = {Value(doy_25035), Value(95.0), Value(125.0)}; call(G.ease_225, undefined, t47193, uint32_t(3)); }); (num(t47195) * (1.0 - num(({ const Value t47194[] = {Value(doy_25035), Value(150.0), Value(175.0)}; call(G.ease_225, undefined, t47194, uint32_t(3)); })))); }); double bare__25037 = ({ Value t47198 = ({ const Value t47196[] = {Value(doy_25035), Value(150.0), Value(180.0)}; call(G.ease_225, undefined, t47196, uint32_t(3)); }); (num(t47198) * (1.0 - num(({ const Value t47197[] = {Value(doy_25035), Value(240.0), Value(270.0)}; call(G.ease_225, undefined, t47197, uint32_t(3)); })))); }); Value leaf4_25038 = ({ const Value t47199[] = {({ const Value t47200[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_25036)}; call(mixc16_25028, undefined, t47200, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__25037)}; call(mixc16_25028, undefined, t47199, uint32_t(3)); }); double field4_25039 = 170.0;
if (!truthy(D9_25034)) {
return undefined;
}
{ double j_25040 = (std::floor(((num(i0_25020) * num(dx_25023)) / field4_25039)) - 1.0);
for (; ({ double t47202 = j_25040; (t47202 <= std::ceil(((num(add(i0_25020, N8_25021)) * num(dx_25023)) / field4_25039))); }); (j_25040 = (j_25040 + 1.0))) {
{
if (less(({ const Value t47203[] = {sd_25033, add(Value(2530.0), z_25019), Value(j_25040)}; call(G.hash_226, undefined, t47203, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_25041 = ((j_25040 * field4_25039) + 8.0); double X12_25042 = ((X02_25041 + field4_25039) - 20.0); double G16_25043 = (less(z_25019, Value(200.0), 1) ? 5.4 : (less(z_25019, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t47204 = world_25031; ({ const Value t47205[] = {Value(((X02_25041 + X12_25042) / 2.0)), Value(function(w2849, "", 1, {}, 2))}; invoke(t47204, NM(302), SITE(29921), t47205, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_25044 = ((num(({ const Value t47206[] = {sd_25033, Value(2531.0), Value(j_25040)}; call(G.hash_226, undefined, t47206, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_25045 = Value(array());
{ double X_25051 = X02_25041;
for (; (X_25051 < X12_25042); (void)(X_25051 = (X_25051 + G16_25043))) {
{
if (!truthy(({ const Value t47208 = K_25018; ({ const Value t47209[] = {Value(X_25051), Value(24.0)}; invoke(t47208, NM(305), SITE(29922), t47209, uint32_t(2)); }); }))) {
continue;
}
double u_25052 = ((X_25051 / num(dx_25023)) - num(i0_25020));
if (((u_25052 < 0.0) || (u_25052 > (num(N8_25021) - 2.0)))) {
continue;
}
Value y_25053 = ({ const Value t47210[] = {element(Y_25025, double(i32(u_25052) | i32(0.0))), element(Y_25025, (double(i32(u_25052) | i32(0.0)) + 1.0)), Value(Jmod(u_25052, 1.0))}; call(G.mix3_223, undefined, t47210, uint32_t(3)); }); Value x_25054 = ({ const Value t47211[] = {Value(X_25051), z_25019}; call(PX_25032, undefined, t47211, uint32_t(2)); }); double Xb_25055 = ({ double t47212 = X_25051; (t47212 + ((lean5_25044 * num(D9_25034)) * 1.0)); }); Value zb_25056 = add(z_25019, D9_25034); Value yb_25057 = ({ const Value t47213 = K_25018; ({ const Value t47214[] = {({ const Value t47215 = get(K_25018, NM(78), SITE(29923)); ({ const Value t47216[] = {Value(Xb_25055), zb_25056}; invoke(t47215, NM(53), SITE(29924), t47216, uint32_t(2)); }); }), zb_25056}; invoke(t47213, NM(297), SITE(29925), t47214, uint32_t(2)); }); }); Value xb_25058 = ({ const Value t47217[] = {Value(Xb_25055), zb_25056}; call(PX_25032, undefined, t47217, uint32_t(2)); });
(void)({ const Value t47218 = rows3_25045; ({ const Value t47219[] = {listed({x_25054, y_25053, xb_25058, Value(Jmin(num(yb_25057), (num(y_25053) - 1.0)))})}; invoke(t47218, NM(2), SITE(29926), t47219, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_25045, SITE(29927)))) {
continue;
}
double m3_25046 = ({ Value t47220 = get(K_25018, NM(181), SITE(29928)); (num(t47220) / num(add(z_25019, get(K_25018, NM(285), SITE(29929))))); }); double w_25047 = Jmax(1.0, (0.95 * m3_25046)); double w2_25048 = Jmax(0.5, (0.5 * m3_25046));
if ((bare__25037 > 0.02)) {
(void)({ double t47224 = ({ double t47222 = (m3_25046 * num(add(z_25019, get(K_25018, NM(285), SITE(29930))))); (t47222 / num(({ Value t47221 = add(z_25019, D9_25034); add(t47221, get(K_25018, NM(285), SITE(29931))); }))); }); f2851(c2_25026, rows3_25045, m3_25046, t47224, ({ const Value t47223[] = {f2850(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc16_25028, tone3_25030, z_25019, L3_25029), Value((0.9 * bare__25037))}; call(css12_25027, undefined, t47223, uint32_t(2)); })); });
}
if ((bare__25037 > 0.98)) {
continue;
}
(void)({ const Value t47225 = c2_25026; invoke(t47225, NM(159), SITE(29932), nullptr, uint32_t(0)); });
for (Walk t47226(rows3_25045); t47226.next();) { const Value t47227 = listOf(t47226.now()); Value x_25060 = element(t47227, 0.0); Value y_25061 = element(t47227, 1.0); Value xb_25062 = element(t47227, 2.0); Value yb_25063 = element(t47227, 3.0);
{
double h4_25064 = (1.35 * m3_25046);
(void)({ const Value t47228 = c2_25026; ({ const Value t47229[] = {Value((num(x_25060) - (w_25047 / 2.0))), y_25061}; invoke(t47228, NM(166), SITE(29933), t47229, uint32_t(2)); }); });
(void)({ const Value t47230 = c2_25026; ({ const Value t47231[] = {Value((num(x_25060) - (w_25047 / 2.0))), Value((num(y_25061) - (h4_25064 * 0.8)))}; invoke(t47230, NM(165), SITE(29934), t47231, uint32_t(2)); }); });
(void)({ const Value t47232 = c2_25026; ({ const Value t47233[] = {Value((num(xb_25062) - (w2_25048 / 2.0))), Value((num(yb_25063) - (h4_25064 * 0.5)))}; invoke(t47232, NM(165), SITE(29935), t47233, uint32_t(2)); }); });
(void)({ const Value t47234 = c2_25026; ({ const Value t47235[] = {add(xb_25062, Value((w2_25048 / 2.0))), Value((num(yb_25063) - (h4_25064 * 0.5)))}; invoke(t47234, NM(165), SITE(29936), t47235, uint32_t(2)); }); });
(void)({ const Value t47236 = c2_25026; ({ const Value t47237[] = {add(x_25060, Value((w_25047 / 2.0))), Value((num(y_25061) - h4_25064))}; invoke(t47236, NM(165), SITE(29937), t47237, uint32_t(2)); }); });
(void)({ const Value t47238 = c2_25026; ({ const Value t47239[] = {add(x_25060, Value((w_25047 / 2.0))), y_25061}; invoke(t47238, NM(165), SITE(29938), t47239, uint32_t(2)); }); });
(void)({ const Value t47240 = c2_25026; invoke(t47240, NM(164), SITE(29939), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47248 = ({ const Value t47241[] = {({ const Value t47242[] = {({ const Value t47243[] = {z_25019, ({ const Value t47244 = L3_25029; ({ const Value t47245[] = {leaf4_25038}; invoke(t47244, NM(267), SITE(29940), t47245, uint32_t(1)); }); })}; call(tone3_25030, undefined, t47243, uint32_t(2)); }), get(L3_25029, NM(78), SITE(29941)), Value(({ double t47247 = (0.1 + (0.34 * (1.0 - num(get(L3_25029, NM(263), SITE(29942)))))); (t47247 + (0.1 * num(({ const Value t47246[] = {sd_25033, Value(2532.0), Value(j_25040)}; call(G.hash_226, undefined, t47246, uint32_t(3)); })))); }))}; call(mixc16_25028, undefined, t47242, uint32_t(3)); }), Value((0.92 * (1.0 - bare__25037)))}; call(css12_25027, undefined, t47241, uint32_t(2)); }); set(c2_25026, NM(25), t47248, SITE(29943)); t47248; });
(void)({ const Value t47249 = c2_25026; invoke(t47249, NM(161), SITE(29944), nullptr, uint32_t(0)); });
if (less(z_25019, Value(100.0), 0)) {
{
(void)({ const Value t47251 = ({ const Value t47250[] = {get(K_25018, NM(48), SITE(29945)), Value((0.16 * (1.0 - bare__25037)))}; call(css12_25027, undefined, t47250, uint32_t(2)); }); set(c2_25026, NM(158), t47251, SITE(29946)); t47251; });
(void)({ const double t47252 = 0.6; set(c2_25026, NM(162), Value(t47252), SITE(29947)); t47252; });
(void)({ const Value t47253 = c2_25026; invoke(t47253, NM(163), SITE(29948), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// coastline 81591
Value f2893(Value K_25426, Value n3_25427, Value z_25428, Value i0_25429, Value N8_25430, Value x02_25431, Value dx_25432, Value SP_25433, Value Y_25434) { Globals& G = *now_; 
const Value t48107 = K_25426; needObject(t48107); Value c2_25435 = get(t48107, NM(128), SITE(30366)); Value css12_25436 = get(t48107, NM(233), SITE(30367)); Value mixc16_25437 = get(t48107, NM(234), SITE(30368)); Value L3_25438 = get(t48107, NM(171), SITE(30369)); Value f3_25439 = get(t48107, NM(181), SITE(30370)); Value dz_25440 = get(t48107, NM(285), SITE(30371)); Value land_25441 = get(t48107, NM(78), SITE(30372)); Value world_25442 = get(t48107, NM(119), SITE(30373)); Value PY_25443 = get(t48107, NM(297), SITE(30374)); double m3_25444 = (num(f3_25439) / num(add(z_25428, dz_25440))); double G16_25445 = (less(z_25428, Value(5000.0), 1) ? 90.0 : 62.0); Value col_25446 = ({ const Value t48108 = K_25426; ({ const Value t48109[] = {z_25428, ({ const Value t48110 = L3_25438; ({ const Value t48111[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t48110, NM(267), SITE(30375), t48111, uint32_t(1)); }); })}; invoke(t48108, NM(284), SITE(30376), t48109, uint32_t(2)); }); }); Value side7_25447 = ({ const Value t48112[] = {col_25446, get(L3_25438, NM(78), SITE(30377)), Value(0.28)}; call(mixc16_25437, undefined, t48112, uint32_t(3)); }); Value one8_25448 = Value(array()); Value two7_25449 = Value(array()); Value lit6_25450 = listed({Value(array()), Value(array()), Value(array())}); double a2_25451 = std::floor(((num(i0_25429) * num(dx_25432)) / G16_25445)); double b_25452 = std::ceil(((num(add(i0_25429, N8_25430)) * num(dx_25432)) / G16_25445));
{ Box* i_25454 = box(Value(a2_25451));
for (bool t48113 = false;; t48113 = true) { if (t48113) { i_25454 = box(i_25454->v); (i_25454->v = Value((num(i_25454->v) + 1.0)));
 } if (!less(i_25454->v, Value(b_25452), 2)) break;
{
double X_25456 = (num(i_25454->v) * G16_25445);
if ((((less(f2894(0.0, world_25442, n3_25427, i_25454), Value(0.72), 1) || (less(({ const Value t48114[] = {K_25426, Value(X_25456), TX(199)}; call(G.share3_2504, undefined, t48114, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t48115[] = {K_25426, TX(52)}; call(G.either_2503, undefined, t48115, uint32_t(2)); })))) || less(({ const Value t48116[] = {K_25426, Value(X_25456), TX(2043)}; call(G.share3_2504, undefined, t48116, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t48117[] = {K_25426, Value(X_25456), TX(2045)}; call(G.share3_2504, undefined, t48117, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_25457 = ({ Value t48120 = get(element(get(land_25441, NM(611), SITE(30378)), n3_25427), NM(182), SITE(30379)); element(t48120, ({ const Value t48118 = land_25441; ({ const Value t48119[] = {n3_25427, f3_25439, Value(Jround((X_25456 / num(dx_25432))))}; invoke(t48118, NM(1380), SITE(30380), t48119, uint32_t(3)); }); })); });
if (less(h0_25457, Value(1.0), 0)) {
continue;
}
double much2_25458 = (0.3 + (0.9 * num(({ const Value t48121[] = {({ const Value t48122[] = {get(world_25442, NM(106), SITE(30381)), Value(1669.0), Value((X_25456 / 2600.0))}; call(G.noise_227, undefined, t48122, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t48121, uint32_t(3)); })))); double w_25459 = ((18.0 + (26.0 * num(f2894(1.0, world_25442, n3_25427, i_25454)))) * m3_25444); double h4_25460 = ((16.0 + ((95.0 * Jpow(num(f2894(2.0, world_25442, n3_25427, i_25454)), 1.6)) * much2_25458)) * m3_25444); Value x_25461 = ({ const Value t48123 = K_25426; ({ const Value t48124[] = {Value(X_25456), z_25428}; invoke(t48123, NM(296), SITE(30382), t48124, uint32_t(2)); }); }); Value y_25462 = ({ const Value t48125[] = {h0_25457, z_25428}; call(PY_25443, undefined, t48125, uint32_t(2)); });
if ((h4_25460 < 2.0)) {
continue;
}
(void)({ const Value t48126 = (less(f2894(3.0, world_25442, n3_25427, i_25454), Value(0.5), 0) ? one8_25448 : two7_25449); ({ const Value t48127[] = {listed({x_25461, y_25462, Value(w_25459), Value(h4_25460)})}; invoke(t48126, NM(2), SITE(30383), t48127, uint32_t(1)); }); });
if (less(get(L3_25438, NM(203), SITE(30384)), Value(0.02), 1)) {
{ double e_25464 = 0.0;
for (; (e_25464 < Jmin(9.0, ((h4_25460 * w_25459) / 26.0))); (e_25464 = (e_25464 + 1.0))) {
{
Value g_25465 = ({ const Value t48129[] = {i_25454->v, Value(e_25464), n3_25427}; call(G.hash_226, undefined, t48129, uint32_t(3)); }); Value on13_25466 = (less(g_25465, Value(0.55), 0) ? ({ const Value t48130 = L3_25438; ({ const Value t48131[] = {g_25465, ({ const Value t48132[] = {i_25454->v, Value(e_25464), Value(5.0)}; call(G.hash_226, undefined, t48132, uint32_t(3)); })}; invoke(t48130, NM(269), SITE(30385), t48131, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_25466, Value(0.06), 1)) {
(void)({ const Value t48133 = element(lit6_25450, Jmin(2.0, double(i32((num(on13_25466) * 3.0)) | i32(0.0)))); ({ const Value t48134[] = {({ Value t48136 = add(x_25461, Value(1.0)); add(t48136, Value(((w_25459 - 2.0) * num(({ const Value t48135[] = {i_25454->v, Value(e_25464), Value(7.0)}; call(G.hash_226, undefined, t48135, uint32_t(3)); }))))); }), Value(({ double t48138 = ((num(y_25462) - h4_25460) + 1.0); (t48138 + ((h4_25460 - 2.0) * num(({ const Value t48137[] = {i_25454->v, Value(e_25464), Value(8.0)}; call(G.hash_226, undefined, t48137, uint32_t(3)); })))); }))}; invoke(t48133, NM(2), SITE(30386), t48134, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_25453 = ({ Arr* t48139 = array(2); spread(t48139, one8_25448); spread(t48139, two7_25449); Value{t48139}; });
if (!truthy(lengthOf(all6_25453, SITE(30387)))) {
return undefined;
}
for (Walk t48140(listed({listed({one8_25448, col_25446}), listed({two7_25449, ({ const Value t48142[] = {col_25446, get(L3_25438, NM(274), SITE(30388)), Value(0.2)}; call(mixc16_25437, undefined, t48142, uint32_t(3)); })})})); t48140.next();) { const Value t48141 = listOf(t48140.now()); Value l_25467 = element(t48141, 0.0); Value q2_25468 = element(t48141, 1.0);
{
(void)({ const Value t48143 = c2_25435; invoke(t48143, NM(159), SITE(30389), nullptr, uint32_t(0)); });
for (Walk t48144(l_25467); t48144.next();) { const Value t48145 = listOf(t48144.now()); Value x_25469 = element(t48145, 0.0); Value y_25470 = element(t48145, 1.0); Value w_25471 = element(t48145, 2.0); Value h4_25472 = element(t48145, 3.0);
(void)({ const Value t48146 = c2_25435; ({ const Value t48147[] = {x_25469, Value((num(y_25470) - num(h4_25472))), w_25471, add(h4_25472, Value(1.0))}; invoke(t48146, NM(214), SITE(30390), t48147, uint32_t(4)); }); });
}
(void)({ const Value t48149 = ({ const Value t48148[] = {q2_25468}; call(css12_25436, undefined, t48148, uint32_t(1)); }); set(c2_25435, NM(25), t48149, SITE(30391)); t48149; });
(void)({ const Value t48150 = c2_25435; invoke(t48150, NM(161), SITE(30392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48151 = c2_25435; invoke(t48151, NM(159), SITE(30393), nullptr, uint32_t(0)); });
for (Walk t48152(all6_25453); t48152.next();) { const Value t48153 = listOf(t48152.now()); Value x_25473 = element(t48153, 0.0); Value y_25474 = element(t48153, 1.0); Value w_25475 = element(t48153, 2.0); Value h4_25476 = element(t48153, 3.0);
(void)({ const Value t48154 = c2_25435; ({ const Value t48155[] = {add(x_25473, Value((num(w_25475) * 0.72))), Value((num(y_25474) - num(h4_25476))), Value((num(w_25475) * 0.28)), h4_25476}; invoke(t48154, NM(214), SITE(30394), t48155, uint32_t(4)); }); });
}
(void)({ const Value t48157 = ({ const Value t48156[] = {side7_25447, Value(0.8)}; call(css12_25436, undefined, t48156, uint32_t(2)); }); set(c2_25435, NM(25), t48157, SITE(30395)); t48157; });
(void)({ const Value t48158 = c2_25435; invoke(t48158, NM(161), SITE(30396), nullptr, uint32_t(0)); });
if (less(z_25428, Value(5000.0), 0)) {
{
(void)({ const Value t48159 = c2_25435; invoke(t48159, NM(159), SITE(30397), nullptr, uint32_t(0)); });
for (Walk t48160(all6_25453); t48160.next();) { const Value t48161 = listOf(t48160.now()); Value x_25477 = element(t48161, 0.0); Value y_25478 = element(t48161, 1.0); Value w_25479 = element(t48161, 2.0); Value h4_25480 = element(t48161, 3.0);
{
(void)({ const Value t48162 = c2_25435; ({ const Value t48163[] = {x_25477, y_25478}; invoke(t48162, NM(166), SITE(30398), t48163, uint32_t(2)); }); });
(void)({ const Value t48164 = c2_25435; ({ const Value t48165[] = {x_25477, Value((num(y_25478) - num(h4_25480)))}; invoke(t48164, NM(165), SITE(30399), t48165, uint32_t(2)); }); });
(void)({ const Value t48166 = c2_25435; ({ const Value t48167[] = {add(x_25477, w_25479), Value((num(y_25478) - num(h4_25480)))}; invoke(t48166, NM(165), SITE(30400), t48167, uint32_t(2)); }); });
(void)({ const Value t48168 = c2_25435; ({ const Value t48169[] = {add(x_25477, w_25479), y_25478}; invoke(t48168, NM(165), SITE(30401), t48169, uint32_t(2)); }); });
}
}
(void)({ const double t48170 = 0.7; set(c2_25435, NM(162), Value(t48170), SITE(30402)); t48170; });
(void)({ const Value t48175 = ({ const Value t48171[] = {({ const Value t48172[] = {get(K_25426, NM(48), SITE(30403)), get(L3_25438, NM(274), SITE(30404)), Value((0.3 + (0.7 * num(({ const Value t48173 = K_25426; ({ const Value t48174[] = {z_25428}; invoke(t48173, NM(292), SITE(30405), t48174, uint32_t(1)); }); })))))}; call(mixc16_25437, undefined, t48172, uint32_t(3)); }), Value(0.55)}; call(css12_25436, undefined, t48171, uint32_t(2)); }); set(c2_25435, NM(158), t48175, SITE(30406)); t48175; });
(void)({ const Value t48176 = c2_25435; invoke(t48176, NM(163), SITE(30407), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48177 = lit6_25450; ({ const Value t48178[] = {Value(function(w2895, "", 2, {c2_25435, css12_25436, mixc16_25437}, 2))}; invoke(t48177, NM(21), SITE(30408), t48178, uint32_t(1)); }); });
return undefined;
}
// r 81729
Value f2905(double e_25589, Value world_25575, Value n3_25562, Box* i_25582) { Globals& G = *now_; 
return ({ const Value t48397[] = {get(world_25575, NM(106), SITE(30576)), Value(((1700.0 + e_25589) + (num(n3_25562) * 11.0))), i_25582->v}; call(G.hash_226, undefined, t48397, uint32_t(3)); });
}
// r 86023
Value f2991(double n4_26417, Value sd_26407, Value b_26406) { Globals& G = *now_; 
return ({ const Value t50276[] = {sd_26407, Value((2740.0 + n4_26417)), b_26406}; call(G.hash_226, undefined, t50276, uint32_t(3)); });
}
// lockPanels 91684
Value f3299(Value q2_28568) { Globals& G = *now_; 
Value l_28569 = Value(array());
{ Box* i_28570 = box(Value(0.0));
for (bool t55217 = false;; t55217 = true) { if (t55217) { i_28570 = box(i_28570->v); (i_28570->v = Value((num(i_28570->v) + 1.0)));
 } if (!({ Value t55218 = i_28570->v; less(t55218, get(q2_28568, NM(1586), SITE(34671)), 0); })) break;
{
Value x02_28571 = ({ Value t55219 = get(q2_28568, NM(1585), SITE(34672)); element(t55219, i_28570->v); }); Value x12_28572 = ({ Value t55220 = get(q2_28568, NM(1585), SITE(34673)); element(t55220, add(i_28570->v, Value(1.0))); }); double n3_28573 = Jround(({ double t55221 = (num(x12_28572) - num(x02_28571)); (t55221 / G.P12_2814); })); double W8_28574 = ((num(x12_28572) - num(x02_28571)) / n3_28573);
{ double j_28575 = 0.0;
for (; (j_28575 < n3_28573); (j_28575 = (j_28575 + 1.0))) {
{
Value k_28576 = ({ const Value t55223[] = {q2_28568, i_28570->v, Value(j_28575)}; call(G.panelAt_2829, undefined, t55223, uint32_t(3)); }); double raw_28577 = ({ double t55230 = Jmod(num(({ Value t55226 = ({ Value t55225 = ({ const Value t55224[] = {q2_28568}; call(G.sum2_2830, undefined, t55224, uint32_t(1)); }); add(t55225, Value((num(i_28570->v) * 5.0))); }); add(t55226, Value(j_28575)); })), 8.0); (t55230 + (!equal(k_28576, TX(2167)) ? 0.0 : (equal(({ Value t55228; t55228 = ({ const Value t55229 = get(q2_28568, NM(1584), SITE(34675)); if (t55229.none()) goto L55227; get(t55229, NM(56), SITE(34676)); }); L55227: t55228; }), TX(1784)) ? 8.0 : (less(get(q2_28568, NM(84), SITE(34674)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_28578 = num((equal(k_28576, TX(2168)) ? i_28570->v : Value(((equal(k_28576, TX(2167)) || equal(k_28576, TX(2187))) ? raw_28577 : (equal(k_28576, TX(2192)) ? Jmod(raw_28577, 2.0) : (equal(k_28576, TX(2191)) ? Jmod(raw_28577, 5.0) : 0.0))))));
(void)({ const Value t55231 = l_28569; ({ const Value t55232[] = {made(SHAPE(511), {i_28570->v, Value(j_28575), add(x02_28571, Value(((j_28575 + 0.5) * W8_28574))), Value(W8_28574), k_28576, glue({k_28576, TX(488), Value(sd_28578)}), Value(function(w3300, "paint", 1, {k_28576, Value(sd_28578), q2_28568, Value(reinterpret_cast<uint64_t>(i_28570), 0)}, 2))})}; invoke(t55231, NM(2), SITE(34677), t55232, uint32_t(1)); }); });
}
} }
}
} }
return l_28569;
}
// function 94671
Value w3407(const Call& c) { (void)c;     Value q2_29373 = c[0]; 
return Value(equal(get(q2_29373, NM(56), SITE(35777)), TX(41)));
}
// function 94830
Value w3421(const Call& c) { Globals& G = *now_; (void)c;   const Value world_29462 = c.fn->held_()[0]; const double Z6_29457 = num(c.fn->held_()[1]); const Value i_29484 = c.fn->held_()[2];  Value n3_29490 = c[0]; 
return ({ const Value t57121[] = {get(world_29462, NM(106), SITE(35859)), add(add(Value(4000.0), n3_29490), Value(Z6_29457)), i_29484}; call(G.hash_226, undefined, t57121, uint32_t(3)); });
}
// function 94999
Value w3431(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0]; const double top2_29580 = num(c.fn->held_()[1]); const Value K_29557 = c.fn->held_()[2]; const Value mixc16_29569 = c.fn->held_()[3]; const Value tone3_29570 = c.fn->held_()[4]; const Value z_29558 = c.fn->held_()[5]; const Value L3_29567 = c.fn->held_()[6]; const double dim12_29576 = num(c.fn->held_()[7]); const Value css12_29568 = c.fn->held_()[8];  Value q2_29586 = c[0]; 
Value g_29587 = ({ const Value t57360 = c2_29566; ({ const Value t57361[] = {Value(0.0), Value(top2_29580), Value(0.0), get(K_29557, NM(612), SITE(36038))}; invoke(t57360, NM(265), SITE(36039), t57361, uint32_t(4)); }); });
Value b_29588 = ({ const Value t57362[] = {({ const Value t57363[] = {z_29558, ({ const Value t57364 = L3_29567; ({ const Value t57365[] = {q2_29586}; invoke(t57364, NM(267), SITE(36040), t57365, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57363, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36041)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57362, uint32_t(3)); });
(void)({ const Value t57366 = g_29587; ({ const Value t57367[] = {Value(0.0), ({ const Value t57368[] = {({ const Value t57369[] = {b_29588, get(L3_29567, NM(13), SITE(36042)), Value(((0.5 * num(get(L3_29567, NM(263), SITE(36043)))) + 0.06))}; call(mixc16_29569, undefined, t57369, uint32_t(3)); })}; call(css12_29568, undefined, t57368, uint32_t(1)); })}; invoke(t57366, NM(43), SITE(36044), t57367, uint32_t(2)); }); });
(void)({ const Value t57370 = g_29587; ({ const Value t57371[] = {Value(0.7), ({ const Value t57372[] = {({ const Value t57373[] = {b_29588, get(L3_29567, NM(274), SITE(36045)), Value(((0.34 * num(get(L3_29567, NM(263), SITE(36046)))) + 0.05))}; call(mixc16_29569, undefined, t57373, uint32_t(3)); })}; call(css12_29568, undefined, t57372, uint32_t(1)); })}; invoke(t57370, NM(43), SITE(36047), t57371, uint32_t(2)); }); });
(void)({ const Value t57374 = g_29587; ({ const Value t57375[] = {Value(1.0), ({ const Value t57376[] = {({ const Value t57377[] = {b_29588, get(L3_29567, NM(274), SITE(36048)), Value(((0.5 * num(get(L3_29567, NM(263), SITE(36049)))) + 0.08))}; call(mixc16_29569, undefined, t57377, uint32_t(3)); })}; call(css12_29568, undefined, t57376, uint32_t(1)); })}; invoke(t57374, NM(43), SITE(36050), t57375, uint32_t(2)); }); });
return g_29587;
}
// function 96518
Value w3577(const Call& c) { (void)c;     Value w_30586 = c[0]; 
return Value(less(lengthOf(w_30586, SITE(37254)), Value(4.0), 0));
}
// function 97025
Value w3618(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30955 = num(c.fn->held_()[0]); const Value wheel5_30960 = c.fn->held_()[1]; const double h4_30956 = num(c.fn->held_()[2]);  Value e_30961 = c[0]; 
return listed({listed({Value((a2_30955 - (0.5 * std::cos(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0)))))))), Value(((h4_30956 + 0.3) - (0.5 * std::sin(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0))))))))}), listed({Value((a2_30955 + (0.5 * std::cos(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0)))))))), Value(((h4_30956 + 0.3) + (0.5 * std::sin(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0))))))))})});
}
// function 99417
Value w3646(const Call& c) { Globals& G = *now_; (void)c;   const Value z_31186 = c.fn->held_()[0]; const Value K_31184 = c.fn->held_()[1]; const Value n3_31185 = c.fn->held_()[2]; const Value i0_31187 = c.fn->held_()[3]; const Value N8_31188 = c.fn->held_()[4]; const Value x02_31189 = c.fn->held_()[5]; const Value dx_31190 = c.fn->held_()[6]; const Value SP_31191 = c.fn->held_()[7]; const Value Y_31192 = c.fn->held_()[8]; const Value A3_31193 = c.fn->held_()[9]; const Value B12_31194 = c.fn->held_()[10];   
if (truthy(({ const bool t61771 = equal(z_31186, Value(15000.0)); !t61771 ? Value(t61771) : ({ const Value t61770 = f3645(TX(2376), A3_31193, B12_31194); truthy(t61770) ? t61770 : f3645(TX(2377), A3_31193, B12_31194); }); }))) {
(void)f3377(K_31184);
}
if (truthy(({ const bool t61772 = (less(z_31186, Value(1800.0), 2) && less(z_31186, Value(95.0), 3)); !t61772 ? Value(t61772) : f3645(TX(2378), A3_31193, B12_31194); }))) {
(void)f3400(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
if (truthy(({ const Value t61773 = element(G.FIELD3_3141, z_31186); !truthy(t61773) ? t61773 : f3645(TX(1986), A3_31193, B12_31194); }))) {
(void)f3384(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
if (truthy(({ const Value t61774 = element(G.FIELD3_3141, z_31186); !truthy(t61774) ? t61774 : f3645(TX(1985), A3_31193, B12_31194); }))) {
(void)f3391(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
return undefined;
}
// build3 101338
Value f3696(Value sc_31633, Value L3_31634, Value out10_31635, Value step4_31636, Value fine_31637) { Globals& G = *now_; 
Value w_31638 = get(sc_31633, NM(4), SITE(38421)); Value S03_31639 = get(out10_31635, NM(77), SITE(38422)); Value S110_31640 = add(S03_31639, get(out10_31635, NM(58), SITE(38423)));
for (Walk t62375(get(out10_31635, NM(74), SITE(38424))); t62375.next();) { Value g_31641 = t62375.now();
{
if (((!equal(get(g_31641, NM(56), SITE(38425)), TX(48)) || less(get(g_31641, NM(75), SITE(38426)), S03_31639, 2)) || less(get(g_31641, NM(77), SITE(38427)), S110_31640, 3))) {
continue;
}
double a2_31642 = Jmax(num(get(g_31641, NM(77), SITE(38428))), num(S03_31639)); double b_31643 = Jmin(num(get(g_31641, NM(75), SITE(38429))), num(S110_31640)); Value l_31644 = listed({Value(a2_31642)});
{ Value s2_31653 = add(S03_31639, step4_31636);
for (; less(s2_31653, Value(b_31643), 0); (void)(s2_31653 = add(s2_31653, step4_31636))) {
if (less(s2_31653, Value((a2_31642 + 0.5)), 1)) {
(void)({ const Value t62377 = l_31644; ({ const Value t62378[] = {s2_31653}; invoke(t62377, NM(2), SITE(38430), t62378, uint32_t(1)); }); });
}
} }
(void)({ const Value t62379 = l_31644; ({ const Value t62380[] = {Value(b_31643)}; invoke(t62379, NM(2), SITE(38431), t62380, uint32_t(1)); }); });
Value C5_31645 = construct(global(NM(396), SITE(38432)), nullptr, uint32_t(0)); Value lo_31648 = Value(function(w3699, "lo", 1, {}, 2)); Value ro_31649 = Value(function(w3700, "ro", 1, {}, 2)); Value roof4_31651 = (less(get(sc_31633, NM(332), SITE(38433)), Value(0.2), 1) ? f3701(({ const Value t62381[] = {G.CON_3226, Value(0.9)}; call(G.dim2_3227, undefined, t62381, uint32_t(2)); }), sc_31633) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_31652 = ({ const Value t62382[] = {G.CON_3226, Value(0.42)}; call(G.dim2_3227, undefined, t62382, uint32_t(2)); });
{ double i_31662 = 0.0;
for (; ({ double t62384 = (i_31662 + 1.0); less(Value(t62384), lengthOf(l_31644, SITE(38434)), 0); }); (i_31662 = (i_31662 + 1.0))) {
{
Value p_31663 = f3697(element(l_31644, i_31662), C5_31645, sc_31633, out10_31635); Value q2_31664 = f3697(element(l_31644, (i_31662 + 1.0)), C5_31645, sc_31633, out10_31635);
(void)f3702(lo_31648, (-0.4), lo_31648, G.ROOF4_3223, shade8_31652, MISSING, L3_31634, p_31663, q2_31664, out10_31635);
(void)({ double t62386 = G.ROOF4_3223; double t62387 = G.ROOF4_3223; f3702(lo_31648, t62386, ro_31649, t62387, ({ const Value t62385[] = {G.CON_3226, Value(0.32)}; call(G.dim2_3227, undefined, t62385, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ double t62389 = G.ROOF4_3223; double t62390 = (G.ROOF4_3223 + 1.0); f3702(ro_31649, t62389, ro_31649, t62390, ({ const Value t62388[] = {G.CON_3226, Value(0.8)}; call(G.dim2_3227, undefined, t62388, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62391 = Value(function(w3703, "", 1, {ro_31649}, 2)); double t62392 = G.ROOF4_3223; Value t62393 = Value(function(w3704, "", 1, {ro_31649}, 2)); double t62394 = (G.ROOF4_3223 + 1.0); f3702(t62391, t62392, t62393, t62394, G.CON_3226, MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ double t62396 = G.ROOF4_3223; Value t62397 = Value(function(w3705, "", 1, {ro_31649}, 2)); double t62398 = G.ROOF4_3223; f3702(ro_31649, t62396, t62397, t62398, ({ const Value t62395[] = {G.CON_3226, Value(0.3)}; call(G.dim2_3227, undefined, t62395, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62399 = Value(function(w3706, "", 1, {ro_31649}, 2)); double t62400 = (G.ROOF4_3223 + 1.0); Value t62401 = Value(function(w3707, "", 1, {lo_31648}, 2)); double t62402 = (G.TOP4_3224 + 0.3); f3702(t62399, t62400, t62401, t62402, roof4_31651, (less(get(sc_31633, NM(332), SITE(38435)), Value(0.2), 1) ? 3.0 : 0.0), L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62404 = Value(function(w3708, "", 1, {lo_31648}, 2)); f3702(lo_31648, 0.0, t62404, 0.16, ({ const Value t62403[] = {G.CON_3226, Value(0.5)}; call(G.dim2_3227, undefined, t62403, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
}
} }
for (Walk t62405(listed({get(g_31641, NM(77), SITE(38436)), get(g_31641, NM(75), SITE(38437))})); t62405.next();) { Value s2_31678 = t62405.now();
if ((less(s2_31678, S03_31639, 3) && less(s2_31678, S110_31640, 0))) {
{
Value p_31679 = f3697(s2_31678, C5_31645, sc_31633, out10_31635); Value r_31681 = add(f3700(p_31679), Value(0.4)); double k_31682 = f3699(p_31679);
(void)({ double t62406 = G.ROOF4_3223; double t62407 = G.ROOF4_3223; double t62408 = (G.ROOF4_3223 + 1.0); double t62409 = (G.TOP4_3224 + 0.1); f3709((k_31682 - 0.5), t62406, r_31681, t62407, t62408, t62409, G.CON_3226, L3_31634, p_31679, out10_31635); });
(void)({ double t62410 = G.ROOF4_3223; double t62411 = G.ROOF4_3223; f3709((k_31682 - 0.5), (-1.0), Value(k_31682), (-1.0), t62410, t62411, G.CON_3226, L3_31634, p_31679, out10_31635); });
(void)({ double t62413 = (G.TOP4_3224 + 0.5); double t62414 = (G.TOP4_3224 + 3.6); f3709((k_31682 - 7.0), (-1.0), Value((k_31682 - 0.5)), (-1.0), t62413, t62414, ({ const Value t62412[] = {G.CON_3226, Value(0.94)}; call(G.dim2_3227, undefined, t62412, uint32_t(2)); }), L3_31634, p_31679, out10_31635); });
(void)({ double t62415 = (num(r_31681) - 0.6); double t62416 = G.ROOF4_3223; double t62417 = G.ROOF4_3223; f3709(t62415, 0.0, r_31681, 0.0, t62416, t62417, G.CON_3226, L3_31634, p_31679, out10_31635); });
}
}
}
if (!truthy(fine_31637)) {
continue;
}
{ double s2_31690 = ({ double t62420 = std::ceil((a2_31642 / G.BAY2_3225)); (t62420 * G.BAY2_3225); });
for (; (s2_31690 < b_31643); (void)(s2_31690 = ({ double t62418 = s2_31690; (t62418 + G.BAY2_3225); }))) {
{
Value p_31691 = f3697(Value(s2_31690), C5_31645, sc_31633, out10_31635);
(void)({ const Value t62421 = sc_31633; ({ const Value t62422[] = {L3_31634, p_31691, Value(function(w3710, "", 3, {out10_31635}, 2)), add(f3700(p_31691), Value(0.2)), Value(0.44), Value(G.ROOF4_3223), Value(0.55), G.CON_3226}; invoke(t62421, NM(882), SITE(38438), t62422, uint32_t(8)); }); });
(void)({ const Value t62423 = L3_31634; ({ const Value t62424[] = {f3698(p_31691, Value((f3699(p_31691) + 0.03)), 0.0, out10_31635), ({ Value t62425 = f3697(Value(Jmin(b_31643, (s2_31690 + 0.5))), C5_31645, sc_31633, out10_31635); f3698(t62425, Value((f3699(p_31691) + 0.03)), 0.0, out10_31635); }), ({ Value t62426 = f3697(Value(Jmin(b_31643, (s2_31690 + 0.5))), C5_31645, sc_31633, out10_31635); double t62427 = (f3699(p_31691) + 0.03); f3698(t62426, Value(t62427), G.ROOF4_3223, out10_31635); }), ({ double t62428 = (f3699(p_31691) + 0.03); f3698(p_31691, Value(t62428), G.ROOF4_3223, out10_31635); }), ({ const Value t62429[] = {G.CON_3226, Value(0.54)}; call(G.dim2_3227, undefined, t62429, uint32_t(2)); }), Value(3.0)}; invoke(t62423, NM(1626), SITE(38439), t62424, uint32_t(6)); }); });
double y_31692 = (G.ROOF4_3223 - 0.05);
for (Walk t62430(listed({listed({Value(f3699(p_31691)), f3700(p_31691)})})); t62430.next();) { const Value t62431 = listOf(t62430.now()); Value o_31696 = element(t62431, 0.0); Value e_31697 = element(t62431, 1.0);
(void)({ const Value t62432 = L3_31634; ({ const Value t62433[] = {f3698(p_31691, o_31696, (y_31692 - 0.28), out10_31635), f3698(p_31691, e_31697, (y_31692 - 0.28), out10_31635), f3698(p_31691, e_31697, y_31692, out10_31635), f3698(p_31691, o_31696, y_31692, out10_31635), ({ const Value t62434[] = {G.CON_3226, Value(0.46)}; call(G.dim2_3227, undefined, t62434, uint32_t(2)); }), Value(3.0)}; invoke(t62432, NM(1626), SITE(38440), t62433, uint32_t(6)); }); });
}
}
} }
{ double s2_31698 = (std::ceil((a2_31642 / 14.0)) * 14.0);
for (; (s2_31698 < b_31643); (void)(s2_31698 = (s2_31698 + 14.0))) {
{
Value p_31699 = f3697(Value(s2_31698), C5_31645, sc_31633, out10_31635); double o_31700 = ((-num(get(p_31699, NM(1665), SITE(38441)))) + 1.4);
(void)({ const Value t62436 = L3_31634; ({ const Value t62437[] = {f3698(p_31699, Value((o_31700 - 0.3)), (G.ROOF4_3223 - 0.3), out10_31635), f3698(p_31699, Value((o_31700 + 0.3)), (G.ROOF4_3223 - 0.3), out10_31635), ({ Value t62438 = f3697(Value(Jmin(b_31643, (s2_31698 + 1.4))), C5_31645, sc_31633, out10_31635); f3698(t62438, Value((o_31700 + 0.3)), (G.ROOF4_3223 - 0.3), out10_31635); }), ({ Value t62439 = f3697(Value(Jmin(b_31643, (s2_31698 + 1.4))), C5_31645, sc_31633, out10_31635); f3698(t62439, Value((o_31700 - 0.3)), (G.ROOF4_3223 - 0.3), out10_31635); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t62436, NM(1626), SITE(38442), t62437, uint32_t(6)); }); });
(void)({ const Value t62440 = get(out10_31635, NM(258), SITE(38443)); ({ const Value t62441[] = {made(SHAPE(573), {f3698(p_31699, Value(o_31700), (G.ROOF4_3223 - 0.4), out10_31635), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3698(p_31699, Value((o_31700 + 1.5)), 0.05, out10_31635)})}; invoke(t62440, NM(2), SITE(38444), t62441, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 102098
Value w3754(const Call& c) { (void)c;     Value u_32072 = c[0]; 
return Value((1.0 - num(u_32072)));
}
// area5 104993
Value f3879(Value p_32977, Value f3_32978, Value w_32935, Value A3_32941, double S03_32938, Value S110_32939, double step4_32943, Value P14_32936, Value at14_32937, Value V3_32942) { Globals& G = *now_; 
if ((less(({ Arr* t64415 = array(1); spread(t64415, f3_32978); const Value t64415r = call(G.max10_3335, undefined, t64415->a, uint32_t(t64415->n)); keep(t64415); t64415r; }), Value(1.02), 1) || (({ Value t64418 = ({ Arr* t64416 = array(1); spread(t64416, f3_32978); const Value t64416r = call(G.max10_3335, undefined, t64416->a, uint32_t(t64416->n)); keep(t64416); t64416r; }); (num(t64418) - num(({ Arr* t64417 = array(1); spread(t64417, f3_32978); const Value t64417r = call(G.min10_3334, undefined, t64417->a, uint32_t(t64417->n)); keep(t64417); t64417r; }))); }) > 0.06))) {
{
double s2_32979 = (num(({ Value t64419 = element(element(p_32977, 0.0), 0.0); add(t64419, element(element(p_32977, double(i32(num(lengthOf(p_32977, SITE(39372)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t64420 = listOf(f3876(s2_32979, w_32935)); Value n3_32980 = element(t64420, 0.0); Value g_32981 = element(t64420, 1.0); Value dark5_32983 = ({ const Value t64421 = f3877(f3_32978, s2_32979, A3_32941, w_32935); ({ const Value t64422[] = {Value(function(w3883, "", 2, {f3_32978}, 2))}; invoke(t64421, NM(16), SITE(39373), t64422, uint32_t(1)); }); });
for (Walk t64423(listed({listed({Value((-1000.0)), Value((num(n3_32980) - 0.069)), f3_32978}), listed({Value((num(n3_32980) - 0.069)), add(n3_32980, Value(0.069)), dark5_32983}), listed({add(n3_32980, Value(0.069)), Value((num(g_32981) - 0.069)), f3_32978}), listed({Value((num(g_32981) - 0.069)), add(g_32981, Value(0.069)), dark5_32983}), listed({add(g_32981, Value(0.069)), Value(1000.0), f3_32978})})); t64423.next();) { const Value t64424 = listOf(t64423.now()); Value lo_32998 = element(t64424, 0.0); Value hi_32999 = element(t64424, 1.0); Value c2_33000 = element(t64424, 2.0);
{
Value q2_33001 = f3880(lo_32998, hi_32999, p_32977);
if (less(lengthOf(q2_33001, SITE(39374)), Value(2.0), 1)) {
(void)f3884(q2_33001, c2_33000, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942);
}
}
}
}
} else {
(void)f3884(p_32977, f3_32978, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942);
}
return undefined;
}
// flat10 107830
Value f4038(Value q2_33992) { 
return (truthy(get(q2_33992, NM(235), SITE(40928))) ? get(get(q2_33992, NM(235), SITE(40918)), NM(183), SITE(40919)) : listed({listed({get(get(q2_33992, NM(77), SITE(40920)), NM(222), SITE(40921)), get(get(q2_33992, NM(77), SITE(40922)), NM(224), SITE(40923)), get(get(q2_33992, NM(77), SITE(40924)), NM(223), SITE(40925)), get(get(q2_33992, NM(77), SITE(40926)), NM(225), SITE(40927))})}));
}
// function 109067
Value w4144(const Call& c) { (void)c;     Value a2_34672 = c[0]; Value b_34673 = c[1]; 
return Value(({ Value t67469 = get(b_34673, NM(217), SITE(41831)); (num(t67469) - num(get(a2_34672, NM(217), SITE(41832)))); }));
}
// q2 109936
Value f4237(Value v_35247, Value K_35244, Value L3_35245) { 
return ({ const Value t68613 = K_35244; ({ const Value t68614[] = {({ const Value t68615 = K_35244; ({ const Value t68616[] = {({ const Value t68617 = L3_35245; ({ const Value t68618[] = {v_35247}; invoke(t68617, NM(267), SITE(42509), t68618, uint32_t(1)); }); }), get(L3_35245, NM(78), SITE(42510)), Value((0.5 * (1.0 - num(get(L3_35245, NM(263), SITE(42511))))))}; invoke(t68615, NM(234), SITE(42512), t68616, uint32_t(3)); }); })}; invoke(t68613, NM(233), SITE(42513), t68614, uint32_t(1)); }); });
}
// weld 112762
Value w4328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_35773 = c[0]; const Value t69230 = c[1]; needObject(t69230); Value own8_35774 = get(t69230, NM(94), SITE(42893)); Value S37_35775 = get(t69230, NM(601), SITE(42894)); Value high4_35776 = get(t69230, NM(428), SITE(42895)); Value A3_35777 = get(t69230, NM(84), SITE(42896)); Value ends4_35778 = get(t69230, NM(503), SITE(42897)); Value len2_35779 = get(t69230, NM(58), SITE(42898)); Value base10_35780 = get(t69230, NM(88), SITE(42899)); Value belt2_35781 = get(t69230, NM(655), SITE(42900)); Value body3_35782 = get(t69230, NM(6), SITE(42901)); Value trim_35783 = get(t69230, NM(1056), SITE(42902)); Value two7_35784 = get(t69230, NM(497), SITE(42903)); Value edge5_35785 = get(t69230, NM(187), SITE(42904)); Value first3_35786 = get(t69230, NM(457), SITE(42905)); Value last4_35787 = get(t69230, NM(1271), SITE(42906)); Value pipe6_35788 = get(t69230, NM(743), SITE(42907)); Value cuts2_35789 = get(t69230, NM(1356), SITE(42908)); Value joints_35790 = get(t69230, NM(1783), SITE(42909)); Value low9_35791 = get(t69230, NM(450), SITE(42910)); 
Value im_35792 = ({ const Value t69231 = c2_35773; ({ const Value t69232[] = {Value(0.0), Value(0.0), S37_35775, high4_35776}; invoke(t69231, NM(1040), SITE(42911), t69232, uint32_t(4)); }); }); Value D9_35793 = get(im_35792, NM(629), SITE(42912)); Value body__35798 = f4332(body3_35782); Value trim__35799 = ({ const Value t69233 = trim_35783; !truthy(t69233) ? t69233 : f4332(trim_35783); });



if (truthy(low9_35791)) {
{ double X_35857 = Jmax(0.0, std::floor(num(f4330(Value(0.0), A3_35777))));
for (; ({ double t69235 = X_35857; less(Value(t69235), f4330(Value(48.0), A3_35777), 0); }); (X_35857 = (X_35857 + 1.0))) {
{
Value b_35858 = ({ const Value t69236[] = {Value(({ double t69238 = ({ double t69237 = X_35857; (t69237 - num(get(A3_35777, NM(7), SITE(42913)))); }); (t69238 / num(get(A3_35777, NM(135), SITE(42914)))); }))}; call(low9_35791, undefined, t69236, uint32_t(1)); });
if (equal(b_35858, null)) {
continue;
}
double q2_35859 = ({ double t69239 = X_35857; f4329(Value(t69239), f4331(add(b_35858, Value(1.6)), A3_35777), high4_35776, S37_35775); });
if (less(element(D9_35793, (q2_35859 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_35860 = std::ceil(f4331(add(b_35858, Value(1.0)), A3_35777));
for (; ({ double t69241 = Y_35860; (t69241 < Jmin(num(high4_35776), f4331(Value((num(base10_35780) - 3.0)), A3_35777))); }); (Y_35860 = (Y_35860 + 1.0))) {
{
double i_35861 = (({ double t69242 = (Y_35860 * num(S37_35775)); (t69242 + X_35857); }) * 4.0);
(void)({ const Value t69243 = element(D9_35793, q2_35859); put(D9_35793, Value(i_35861), t69243); t69243; });
(void)({ const Value t69244 = element(D9_35793, (q2_35859 + 1.0)); put(D9_35793, Value((i_35861 + 1.0)), t69244); t69244; });
(void)({ const Value t69245 = element(D9_35793, (q2_35859 + 2.0)); put(D9_35793, Value((i_35861 + 2.0)), t69245); t69245; });
(void)({ const double t69246 = 255.0; put(D9_35793, Value((i_35861 + 3.0)), Value(t69246)); t69246; });
}
} }
}
} }
}
for (Walk t69247(cuts2_35789); t69247.next();) { const Value t69248 = listOf(t69247.now()); Value z0_35862 = element(t69248, 0.0); Value z1_35863 = element(t69248, 1.0); Value y02_35864 = element(t69248, 2.0); Value y12_35865 = element(t69248, 3.0);
{
Value a2_35867 = f4342(z0_35862, (-1.0), y02_35864, y12_35865, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775); Value b_35868 = f4342(z1_35863, 1.0, y02_35864, y12_35865, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775);
if ((!truthy(a2_35867) && !truthy(b_35868))) {
continue;
}
{ double Y_35878 = std::ceil(f4331(y12_35865, A3_35777));
for (; ({ double t69250 = Y_35878; (t69250 < f4331(y02_35864, A3_35777)); }); (Y_35878 = (Y_35878 + 1.0))) {
{
Value n3_35879 = ({ const Value t69251[] = {Value(Jround(((({ double t69253 = ({ Value t69252 = get(A3_35777, NM(8), SITE(42915)); (num(t69252) - Y_35878); }); (t69253 / num(get(A3_35777, NM(135), SITE(42916)))); }) - num(y02_35864)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_35865) - num(y02_35864)) * 2.0)) - 1.0))}; call(G.clamp4_222, undefined, t69251, uint32_t(3)); }); double X02_35880 = Jround(num(f4330(z0_35862, A3_35777))); double X12_35881 = Jround(num(f4330(z1_35863, A3_35777)));
{ double X_35882 = X02_35880;
for (; (X_35882 <= X12_35881); (X_35882 = (X_35882 + 1.0))) {
{
double i_35883 = (({ double t69255 = (Y_35878 * num(S37_35775)); (t69255 + X_35882); }) * 4.0); double u_35884 = ((X_35882 - X02_35880) / (X12_35881 - X02_35880));
if (less(element(D9_35793, (i_35883 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_35885 = 0.0;
for (; (e_35885 < 3.0); (e_35885 = (e_35885 + 1.0))) {
(void)({ double t69263 = (i_35883 + e_35885); ({ const Value t69262 = ({ const Value t69257[] = {element(({ Value t69259 = ({ const Value t69258 = a2_35867; truthy(t69258) ? t69258 : b_35868; }); element(t69259, e_35885); }), n3_35879), element(({ Value t69261 = ({ const Value t69260 = b_35868; truthy(t69260) ? t69260 : a2_35867; }); element(t69261, e_35885); }), n3_35879), Value(u_35884)}; call(G.mix3_223, undefined, t69257, uint32_t(3)); }); put(D9_35793, Value(t69263), t69262); t69262; }); });
} }
(void)({ const double t69264 = 255.0; put(D9_35793, Value((i_35883 + 3.0)), Value(t69264)); t69264; });
}
} }
}
} }
}
}
{ Value y_35886 = base10_35780;
for (; ({ Value t69267 = y_35886; less(t69267, add(belt2_35781, Value((truthy(own8_35774) ? 60.0 : 0.0))), 0); }); (void)(y_35886 = ({ Value t69265 = y_35886; add(t69265, Value((1.0 / num(get(A3_35777, NM(135), SITE(42917)))))); }))) {
{
Value a2_35887 = ({ const Value t69268[] = {y_35886}; call(first3_35786, undefined, t69268, uint32_t(1)); }); Value b_35888 = ({ const Value t69269[] = {y_35886}; call(last4_35787, undefined, t69269, uint32_t(1)); });
if (equal(a2_35887, null)) {
continue;
}
Value z0_35889 = (({ Value t69271 = y_35886; less(t69271, element(pipe6_35788, 1.0), 0); }) ? Value(({ Value t69270 = add(a2_35887, Value(2.0)); Jmax(num(t69270), num(add(element(pipe6_35788, 0.0), Value(1.0)))); })) : add(a2_35887, Value(2.0)));
(void)({ Value t69273 = y_35886; f4335((-1.0), z0_35889, t69273, ({ Value t69272 = f4330(z0_35889, A3_35777); f4329(t69272, f4331(y_35886, A3_35777), high4_35776, S37_35775); }), D9_35793, high4_35776, S37_35775, A3_35777); });
(void)({ double t69275 = (num(b_35888) - 2.0); Value t69276 = add(len2_35779, Value(1.0)); Value t69277 = y_35886; f4335(t69275, t69276, t69277, ({ Value t69274 = f4330(Value((num(b_35888) - 2.0)), A3_35777); f4329(t69274, f4331(y_35886, A3_35777), high4_35776, S37_35775); }), D9_35793, high4_35776, S37_35775, A3_35777); });
}
} }
Value one8_35805 = listed({Value(0.0)});
for (Walk t69278(ends4_35778); t69278.next();) { Value q2_35903 = t69278.now();
{
double N8_35904 = std::floor((num(get(edge5_35785, NM(428), SITE(42918))) - num(base10_35780))); Value l_35905 = Value(array());
{ double n3_35914 = 0.0;
for (; (n3_35914 < N8_35904); (n3_35914 = (n3_35914 + 1.0))) {
{
Value y_35915 = add(add(base10_35780, Value(n3_35914)), Value(0.5)); Value z_35916 = ({ const Value t69280 = q2_35903; ({ const Value t69281[] = {y_35915}; invoke(t69280, NM(484), SITE(42919), t69281, uint32_t(1)); }); }); Value x_35917 = ({ const Value t69282 = q2_35903; ({ const Value t69283[] = {y_35915}; invoke(t69282, NM(299), SITE(42920), t69283, uint32_t(1)); }); }); Value p_35918 = f4333(y_35915, trim__35799, two7_35784, body__35798); Value r_35919 = Value(array()); Value s2_35920 = Value(array());
{ double d2_35923 = 1.0;
for (; (d2_35923 < 6.0); (void)(d2_35923 = (d2_35923 + 0.5))) {
{
(void)({ const Value t69285 = r_35919; ({ const Value t69286[] = {Value(({ Value t69290 = ({ Value t69288 = element(get(q2_35903, NM(7), SITE(42921)), 0.0); add(t69288, Value(({ double t69287 = (num(x_35917) - d2_35923); (t69287 * num(get(q2_35903, NM(135), SITE(42922)))); }))); }); f4329(t69290, ({ Value t69289 = get(q2_35903, NM(8), SITE(42923)); (num(t69289) - (num(y_35915) * num(get(q2_35903, NM(135), SITE(42924))))); }), high4_35776, S37_35775); }))}; invoke(t69285, NM(2), SITE(42925), t69286, uint32_t(1)); }); });
(void)({ const Value t69291 = s2_35920; ({ const Value t69292[] = {Value(({ Value t69294 = f4330(add(z_35916, Value(({ Value t69293 = get(q2_35903, NM(114), SITE(42926)); (num(t69293) * d2_35923); }))), A3_35777); f4329(t69294, f4331(y_35915, A3_35777), high4_35776, S37_35775); }))}; invoke(t69291, NM(2), SITE(42927), t69292, uint32_t(1)); }); });
}
} }
Value a2_35921 = f4336(r_35919, p_35918, undefined, D9_35793); Value b_35922 = f4336(s2_35920, p_35918, undefined, D9_35793);
(void)({ const Value t69295 = l_35905; ({ const Value t69296[] = {(truthy(({ const Value t69299 = a2_35921; !truthy(t69299) ? t69299 : b_35922; })) ? ({ const Value t69297 = a2_35921; ({ const Value t69298[] = {Value(function(w4347, "", 2, {b_35922}, 2))}; invoke(t69297, NM(16), SITE(42928), t69298, uint32_t(1)); }); }) : null)}; invoke(t69295, NM(2), SITE(42929), t69296, uint32_t(1)); }); });
}
} }
Value d_35906 = f4337(l_35905, 4.0);
if (!truthy(d_35906)) {
continue;
}
double near13_35907 = 20.0; double far7_35908 = 30.0; Value W22_35909 = ({ const Value t69300[] = {Value(257.0)}; construct(global(NM(424), SITE(42930)), t69300, uint32_t(1)); });
{ double i_35927 = 0.0;
for (; (i_35927 < 257.0); (i_35927 = (i_35927 + 1.0))) {
(void)({ double t69304 = i_35927; ({ const double t69303 = (0.5 * num(({ const Value t69302[] = {Value((i_35927 / 256.0))}; call(G.soft8_3615, undefined, t69302, uint32_t(1)); }))); put(W22_35909, Value(t69304), Value(t69303)); t69303; }); });
} }
Value more7_35912 = ({ const Value t69305 = get(q2_35903, NM(7), SITE(42931)); ({ const Value t69306[] = {Value(function(w4350, "", 1, {q2_35903}, 2))}; invoke(t69305, NM(16), SITE(42932), t69306, uint32_t(1)); }); });
{ double Y_35930 = std::ceil(({ Value t69309 = get(q2_35903, NM(8), SITE(42933)); (num(t69309) - ({ Value t69308 = add(base10_35780, Value(N8_35904)); (num(t69308) * num(get(q2_35903, NM(135), SITE(42934)))); })); }));
for (; ({ double t69311 = Y_35930; (t69311 < ({ Value t69310 = get(q2_35903, NM(8), SITE(42935)); (num(t69310) - (num(base10_35780) * num(get(q2_35903, NM(135), SITE(42936))))); })); }); (Y_35930 = (Y_35930 + 1.0))) {
{
double y_35931 = ({ double t69313 = ({ Value t69312 = get(q2_35903, NM(8), SITE(42937)); (num(t69312) - Y_35930); }); (t69313 / num(get(q2_35903, NM(135), SITE(42938)))); }); Value n3_35932 = ({ const Value t69314[] = {Value(std::floor((y_35931 - num(base10_35780)))), Value(0.0), Value((N8_35904 - 1.0))}; call(G.clamp4_222, undefined, t69314, uint32_t(3)); });
if (!f4348(n3_35932, d_35906)) {
continue;
}
Value x_35933 = ({ const Value t69315 = q2_35903; ({ const Value t69316[] = {Value(y_35931)}; invoke(t69315, NM(299), SITE(42939), t69316, uint32_t(1)); }); }); Value p_35934 = f4333(Value(y_35931), trim__35799, two7_35784, body__35798); double a2_35935 = Jmax(0.0, ({ double t69317 = (num(x_35933) - near13_35907); (t69317 * num(get(q2_35903, NM(135), SITE(42940)))); })); double b_35936 = ({ Value t69318 = add(x_35933, Value(4.0)); (num(t69318) * num(get(q2_35903, NM(135), SITE(42941)))); });
for (Walk t69319(listed({Value(1.0), Value((-1.0))})); t69319.next();) { Value s2_35937 = t69319.now();
{ double v_35938 = std::floor(a2_35935);
for (; (v_35938 < b_35936); (v_35938 = (v_35938 + 1.0))) {
{
double X_35939 = Jround(num(({ Value t69321 = element(get(q2_35903, NM(7), SITE(42942)), 0.0); add(t69321, Value((num(s2_35937) * v_35938))); })));
if (({ double t69322 = std::fabs((X_35939 - num(element(get(q2_35903, NM(7), SITE(42943)), 0.0)))); (t69322 >= (num(get(q2_35903, NM(345), SITE(42944))) - 1.0)); })) {
break;
}
(void)({ double t69324 = (((Y_35930 * num(S37_35775)) + X_35939) * 4.0); Value t69325 = f4349(((num(x_35933) - ({ double t69323 = v_35938; (t69323 / num(get(q2_35903, NM(135), SITE(42945)))); })) / near13_35907), W22_35909); f4346(t69324, t69325, d_35906, n3_35932, p_35934, more7_35912, (less(Value(y_35931), add(belt2_35781, Value(3.0)), 1) ? 0.5 : 0.16), one8_35805, D9_35793); });
}
} }
}
}
} }
Value neg_35913 = ({ const Value t69326 = d_35906; ({ const Value t69327[] = {Value(function(w4351, "", 1, {}, 2))}; invoke(t69326, NM(16), SITE(42946), t69327, uint32_t(1)); }); });
{ double Y_35942 = std::ceil(f4331(add(base10_35780, Value(N8_35904)), A3_35777));
for (; ({ double t69329 = Y_35942; (t69329 < f4331(base10_35780, A3_35777)); }); (Y_35942 = (Y_35942 + 1.0))) {
{
double y_35943 = ({ double t69331 = ({ Value t69330 = get(A3_35777, NM(8), SITE(42947)); (num(t69330) - Y_35942); }); (t69331 / num(get(A3_35777, NM(135), SITE(42948)))); }); Value n3_35944 = ({ const Value t69332[] = {Value(std::floor((y_35943 - num(base10_35780)))), Value(0.0), Value((N8_35904 - 1.0))}; call(G.clamp4_222, undefined, t69332, uint32_t(3)); });
if (!f4348(n3_35944, d_35906)) {
continue;
}
Value z_35945 = ({ const Value t69333 = q2_35903; ({ const Value t69334[] = {Value(y_35943)}; invoke(t69333, NM(484), SITE(42949), t69334, uint32_t(1)); }); }); Value p_35946 = f4333(Value(y_35943), trim__35799, two7_35784, body__35798); Value a2_35947 = f4330(Value((less(get(q2_35903, NM(114), SITE(42950)), Value(0.0), 1) ? (num(z_35945) - 4.0) : (num(z_35945) - far7_35908))), A3_35777); Value b_35948 = f4330((less(get(q2_35903, NM(114), SITE(42951)), Value(0.0), 1) ? add(z_35945, Value(far7_35908)) : add(z_35945, Value(4.0))), A3_35777);
{ double X_35949 = Jmax(0.0, std::floor(num(a2_35947)));
for (; (X_35949 < Jmin(num(S37_35775), num(b_35948))); (X_35949 = (X_35949 + 1.0))) {
(void)({ double t69340 = (({ double t69336 = (Y_35942 * num(S37_35775)); (t69336 + X_35949); }) * 4.0); Value t69341 = f4349((({ double t69339 = (({ double t69338 = ({ double t69337 = X_35949; (t69337 - num(get(A3_35777, NM(7), SITE(42952)))); }); (t69338 / num(get(A3_35777, NM(135), SITE(42953)))); }) - num(z_35945)); (t69339 * num(get(q2_35903, NM(114), SITE(42954)))); }) / far7_35908), W22_35909); f4346(t69340, t69341, neg_35913, n3_35944, p_35946, one8_35805, (less(Value(y_35943), add(belt2_35781, Value(3.0)), 1) ? 0.5 : 0.16), one8_35805, D9_35793); });
} }
}
} }
}
}
{
double N8_35950 = std::floor(num(len2_35779)); Value l_35951 = Value(array()); Value h4_35952 = Value(array());
{ double n3_35955 = 0.0;
for (; (n3_35955 < N8_35950); (n3_35955 = (n3_35955 + 1.0))) {
{
Value y_35956 = ({ const Value t69343[] = {Value((n3_35955 + 0.5))}; call(edge5_35785, undefined, t69343, uint32_t(1)); });
(void)({ const Value t69344 = h4_35952; ({ const Value t69345[] = {y_35956}; invoke(t69344, NM(2), SITE(42955), t69345, uint32_t(1)); }); });
if (equal(y_35956, null)) {
{
(void)({ const Value t69346 = l_35951; ({ const Value t69347[] = {null}; invoke(t69346, NM(2), SITE(42956), t69347, uint32_t(1)); }); });
continue;
}
}
Value s2_35957 = Value(array());
{ double d2_35959 = 0.5;
for (; (d2_35959 < 5.0); (void)(d2_35959 = (d2_35959 + 0.5))) {
(void)({ const Value t69349 = s2_35957; ({ const Value t69350[] = {Value(({ Value t69351 = f4330(Value((n3_35955 + 0.5)), A3_35777); f4329(t69351, f4331(Value((num(y_35956) - d2_35959)), A3_35777), high4_35776, S37_35775); }))}; invoke(t69349, NM(2), SITE(42957), t69350, uint32_t(1)); }); });
} }
Value m3_35958 = f4336(s2_35957, f4333(y_35956, trim__35799, two7_35784, body__35798), undefined, D9_35793);
(void)({ const Value t69352 = l_35951; ({ const Value t69353[] = {({ const Value t69356 = m3_35958; !truthy(t69356) ? t69356 : ({ const Value t69354 = m3_35958; ({ const Value t69355[] = {Value(function(w4353, "", 2, {y_35956, trim__35799, two7_35784, body__35798}, 2))}; invoke(t69354, NM(16), SITE(42958), t69355, uint32_t(1)); }); }); })}; invoke(t69352, NM(2), SITE(42959), t69353, uint32_t(1)); }); });
}
} }
Value d_35953 = f4337(l_35951, 5.0); Value on13_35954 = ({ const Value t69357[] = {({ const Value t69358 = h4_35952; ({ const Value t69359[] = {Value(function(w4354, "", 1, {}, 2))}; invoke(t69358, NM(16), SITE(42960), t69359, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3616, undefined, t69357, uint32_t(2)); });
if (truthy(d_35953)) {
{ double X_35963 = Jmax(0.0, std::ceil(num(f4330(Value(0.0), A3_35777))));
for (; ({ double t69361 = X_35963; (t69361 < Jmin(num(S37_35775), num(f4330(Value(N8_35950), A3_35777)))); }); (X_35963 = (X_35963 + 1.0))) {
{
Value n3_35964 = ({ const Value t69362[] = {Value(std::floor(({ double t69364 = ({ double t69363 = X_35963; (t69363 - num(get(A3_35777, NM(7), SITE(42961)))); }); (t69364 / num(get(A3_35777, NM(135), SITE(42962)))); }))), Value(0.0), Value((N8_35950 - 1.0))}; call(G.clamp4_222, undefined, t69362, uint32_t(3)); }); Value y_35965 = element(h4_35952, n3_35964);
if (equal(y_35965, null)) {
continue;
}
Value p_35966 = f4333(y_35965, trim__35799, two7_35784, body__35798); Value w_35967 = ({ const Value t69365[] = {Value(((num(element(on13_35954, n3_35964)) * 2.0) - 1.0))}; call(G.clamp4_222, undefined, t69365, uint32_t(1)); });
{ double Y_35968 = std::floor(f4331(add(y_35965, Value(4.0)), A3_35777));
for (; ({ double t69367 = Y_35968; (t69367 < f4331(Value((num(y_35965) - 11.0)), A3_35777)); }); (Y_35968 = (Y_35968 + 1.0))) {
(void)({ double t69372 = (({ double t69368 = (Y_35968 * num(S37_35775)); (t69368 + X_35963); }) * 4.0); f4346(t69372, Value((num(w_35967) * num(({ const Value t69369[] = {Value(((num(y_35965) - ({ double t69371 = ({ Value t69370 = get(A3_35777, NM(8), SITE(42963)); (num(t69370) - Y_35968); }); (t69371 / num(get(A3_35777, NM(135), SITE(42964)))); })) / 11.0))}; call(G.soft8_3615, undefined, t69369, uint32_t(1)); })))), d_35953, n3_35964, p_35966, undefined, MISSING, one8_35805, D9_35793); });
} }
}
} }
}
}
if (truthy(({ const Value t69373 = own8_35774; !truthy(t69373) ? t69373 : Value(less(element(f4333(add(belt2_35781, Value(9.0)), trim__35799, two7_35784, body__35798), 4.0), Value(90.0), 1)); }))) {
{
Value q2_35969 = element(ends4_35778, 0.0); Value more7_35970 = ({ const Value t69374 = get(q2_35969, NM(7), SITE(42965)); ({ const Value t69375[] = {Value(function(w4355, "", 1, {q2_35969}, 2))}; invoke(t69374, NM(16), SITE(42966), t69375, uint32_t(1)); }); }); double half5_35971 = ({ double t69379 = (num(get(q2_35969, NM(345), SITE(42967))) - 2.0); Jmin(t69379, ({ Value t69378 = ({ const Value t69376 = q2_35969; ({ const Value t69377[] = {belt2_35781}; invoke(t69376, NM(299), SITE(42968), t69377, uint32_t(1)); }); }); (num(t69378) * num(get(q2_35969, NM(135), SITE(42969)))); })); });
{ double Y_35973 = std::floor(({ Value t69382 = get(q2_35969, NM(8), SITE(42970)); (num(t69382) - ({ Value t69381 = add(get(edge5_35785, NM(428), SITE(42971)), Value(16.0)); (num(t69381) * num(get(q2_35969, NM(135), SITE(42972)))); })); }));
for (; ({ double t69385 = Y_35973; (t69385 < ({ Value t69384 = get(q2_35969, NM(8), SITE(42973)); (num(t69384) - ({ Value t69383 = add(belt2_35781, Value(1.0)); (num(t69383) * num(get(q2_35969, NM(135), SITE(42974)))); })); })); }); (Y_35973 = (Y_35973 + 1.0))) {
{
double y_35974 = ({ double t69387 = ({ Value t69386 = get(q2_35969, NM(8), SITE(42975)); (num(t69386) - Y_35973); }); (t69387 / num(get(q2_35969, NM(135), SITE(42976)))); }); Value p_35975 = f4333(Value(y_35974), trim__35799, two7_35784, body__35798); double w_35976 = (0.9 * num(({ const Value t69388[] = {Value((((y_35974 - num(belt2_35781)) - 1.0) / 9.0))}; call(G.clamp4_222, undefined, t69388, uint32_t(1)); })));
{ double X_35977 = std::ceil((-half5_35971));
for (; (X_35977 < half5_35971); (X_35977 = (X_35977 + 1.0))) {
{
double i_35978 = (({ double t69391 = (Y_35973 * num(S37_35775)); (t69391 + Jround(num(({ Value t69390 = element(get(q2_35969, NM(7), SITE(42977)), 0.0); add(t69390, Value(X_35977)); })))); }) * 4.0); double k_35979 = (f4334(Value(i_35978), p_35975, Value(0.6), D9_35793) * w_35976);
if ((k_35979 > 0.01)) {
{ double e_35980 = 0.0;
for (; (e_35980 < 3.0); (e_35980 = (e_35980 + 1.0))) {
{
double d_35981 = (({ Value t69393 = element(p_35975, e_35980); (num(t69393) - num(element(D9_35793, (i_35978 + e_35980)))); }) * k_35979);
for (Walk t69394(more7_35970); t69394.next();) { Value o_35982 = t69394.now();
(void)({ const Value t69395 = D9_35793; const Value t69396 = ({ Value t69399 = add(Value(i_35978), o_35982); add(t69399, Value(e_35980)); }); const Value t69397 = element(t69395, t69396); const Value t69398 = add(t69397, Value(d_35981)); put(t69395, t69396, t69398); t69398; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_35983 = element(ends4_35778, 0.0); double half5_35984 = std::floor(num(add(({ const Value t69400 = q2_35983; ({ const Value t69401[] = {belt2_35781}; invoke(t69400, NM(299), SITE(42978), t69401, uint32_t(1)); }); }), Value(4.0)))); Value more7_35985 = ({ const Value t69402 = get(q2_35983, NM(7), SITE(42979)); ({ const Value t69403[] = {Value(function(w4356, "", 1, {q2_35983}, 2))}; invoke(t69402, NM(16), SITE(42980), t69403, uint32_t(1)); }); });
for (Walk t69404(joints_35790); t69404.next();) { const Value t69405 = listOf(t69404.now()); Value y_35987 = element(t69405, 0.0); Value s2_35988 = element(t69405, 1.0);
{
Value p_35989 = f4333(y_35987, trim__35799, two7_35784, body__35798); Value l_35990 = Value(array());
{ double x_35992 = 0.0;
for (; (x_35992 < half5_35984); (x_35992 = (x_35992 + 1.0))) {
{
Value g_35993 = Value(array());
{ double d2_35995 = 0.6;
for (; (d2_35995 < 4.0); (void)(d2_35995 = (d2_35995 + 0.7))) {
(void)({ const Value t69408 = g_35993; ({ const Value t69409[] = {Value(({ Value t69414 = ({ Value t69411 = element(get(q2_35983, NM(7), SITE(42981)), 0.0); add(t69411, Value(({ double t69410 = (x_35992 + 0.5); (t69410 * num(get(q2_35983, NM(135), SITE(42982)))); }))); }); f4329(t69414, ({ Value t69413 = get(q2_35983, NM(8), SITE(42983)); (num(t69413) - ({ double t69412 = (num(y_35987) - (num(s2_35988) * d2_35995)); (t69412 * num(get(q2_35983, NM(135), SITE(42984)))); })); }), high4_35776, S37_35775); }))}; invoke(t69408, NM(2), SITE(42985), t69409, uint32_t(1)); }); });
} }
Value m3_35994 = f4336(g_35993, p_35989, Value(0.6), D9_35793);
(void)({ const Value t69415 = l_35990; ({ const Value t69416[] = {({ const Value t69419 = m3_35994; !truthy(t69419) ? t69419 : ({ const Value t69417 = m3_35994; ({ const Value t69418[] = {Value(function(w4357, "", 2, {p_35989}, 2))}; invoke(t69417, NM(16), SITE(42986), t69418, uint32_t(1)); }); }); })}; invoke(t69415, NM(2), SITE(42987), t69416, uint32_t(1)); }); });
}
} }
Value d_35991 = ({ const bool t69422 = less(lengthOf(({ const Value t69420 = l_35990; ({ const Value t69421[] = {Value(function(w4358, "", 1, {}, 2))}; invoke(t69420, NM(52), SITE(42988), t69421, uint32_t(1)); }); }), SITE(42989)), Value((half5_35984 * 0.15)), 1); !t69422 ? Value(t69422) : f4337(l_35990, 3.0); });
if (truthy(d_35991)) {
{ double Y_35999 = std::floor(({ Value t69425 = get(q2_35983, NM(8), SITE(42990)); (num(t69425) - ({ Value t69424 = add(y_35987, Value((less(s2_35988, Value(0.0), 1) ? 3.0 : 12.0))); (num(t69424) * num(get(q2_35983, NM(135), SITE(42991)))); })); }));
for (; ({ double t69428 = Y_35999; (t69428 < ({ Value t69427 = get(q2_35983, NM(8), SITE(42992)); (num(t69427) - ({ double t69426 = (num(y_35987) - (less(s2_35988, Value(0.0), 1) ? 12.0 : 3.0)); (t69426 * num(get(q2_35983, NM(135), SITE(42993)))); })); })); }); (Y_35999 = (Y_35999 + 1.0))) {
{
Value w_36000 = ({ const Value t69429[] = {Value((((num(y_35987) - ({ double t69431 = ({ Value t69430 = get(q2_35983, NM(8), SITE(42994)); (num(t69430) - Y_35999); }); (t69431 / num(get(q2_35983, NM(135), SITE(42995)))); })) * num(s2_35988)) / 12.0))}; call(G.soft8_3615, undefined, t69429, uint32_t(1)); });
{ double X_36001 = std::ceil(((-half5_35984) * num(get(q2_35983, NM(135), SITE(42996)))));
for (; ({ double t69433 = X_36001; (t69433 < (half5_35984 * num(get(q2_35983, NM(135), SITE(42997))))); }); (X_36001 = (X_36001 + 1.0))) {
(void)({ double t69437 = (({ double t69435 = (Y_35999 * num(S37_35775)); (t69435 + Jround(num(({ Value t69434 = element(get(q2_35983, NM(7), SITE(42998)), 0.0); add(t69434, Value(X_36001)); })))); }) * 4.0); f4346(t69437, w_36000, d_35991, Value(Jmin((half5_35984 - 1.0), std::floor(({ double t69436 = std::fabs(X_36001); (t69436 / num(get(q2_35983, NM(135), SITE(42999)))); })))), p_35989, more7_35985, 0.6, one8_35805, D9_35793); });
} }
}
} }
}
}
}
}
(void)({ const Value t69438 = c2_35773; ({ const Value t69439[] = {im_35792, Value(0.0), Value(0.0)}; invoke(t69438, NM(630), SITE(43000), t69439, uint32_t(3)); }); });
return undefined;
}
// bare6 112767
double f4334(Value i_35814, Value p_35815, Value least_35816, Value D9_35793) { if (missing(least_35816)) least_35816 = Value(0.16); 
if (less(element(D9_35793, add(i_35814, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_35817 = element(D9_35793, i_35814); Value v_35818 = element(D9_35793, add(i_35814, Value(1.0))); Value w_35819 = element(D9_35793, add(i_35814, Value(2.0))); double k_35820 = ({ double t69454 = ({ double t69453 = ({ double t69452 = (num(u_35817) * num(element(p_35815, 0.0))); (t69452 + (num(v_35818) * num(element(p_35815, 1.0)))); }); (t69453 + (num(w_35819) * num(element(p_35815, 2.0)))); }); (t69454 / num(element(p_35815, 3.0))); });
if (less(Value(k_35820), least_35816, 2)) {
return 0.0;
}
double a2_35821 = (num(u_35817) - (k_35820 * num(element(p_35815, 0.0)))); double b_35822 = (num(v_35818) - (k_35820 * num(element(p_35815, 1.0)))); double g_35823 = (num(w_35819) - (k_35820 * num(element(p_35815, 2.0)))); double r_35824 = (((a2_35821 * a2_35821) + (b_35822 * b_35822)) + (g_35823 * g_35823)); double far7_35825 = (less(least_35816, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_35815, 4.0)) * 0.2))); double near13_35826 = (far7_35825 * 0.52);
return ((r_35824 >= (far7_35825 * far7_35825)) ? 0.0 : ((less(Value(k_35820), add(least_35816, Value(0.16)), 3) ? 1.0 : ((k_35820 - num(least_35816)) / 0.16)) * ((r_35824 <= (near13_35826 * near13_35826)) ? 1.0 : ((far7_35825 - std::sqrt(r_35824)) / (far7_35825 - near13_35826)))));
}
// function 113673
Value w4512(const Call& c) { (void)c;     Value q2_36836 = c[0]; 
return Value((num(element(q2_36836, 1.0)) * 2.0));
}
// car2 114047
Value f4568(Value q2_37150) { Globals& G = *now_; 
Value s2_37151 = get(q2_37150, NM(77), SITE(43977)); Value h4_37152 = element(element(s2_37151, (num(lengthOf(s2_37151, SITE(43978))) - 1.0)), 1.0); double w_37153 = num(({ const Value t71280 = global(NM(14), SITE(43979)); ({ Arr* t71281 = array(1); spread(t71281, ({ const Value t71282 = s2_37151; ({ const Value t71283[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t71282, NM(16), SITE(43980), t71283, uint32_t(1)); }); })); const Value t71281r = invoke(t71280, NM(288), SITE(43981), t71281->a, uint32_t(t71281->n)); keep(t71281); t71281r; }); })); Value low9_37154 = element(element(s2_37151, 0.0), 1.0); Value open11_37155 = get(q2_37150, NM(371), SITE(43982)); Value W8_37156 = ({ const Value t71284 = get(q2_37150, NM(4), SITE(43983)); truthy(t71284) ? t71284 : Value(Jround((2.0 * w_37153))); }); Value near13_37157 = ({ Value t71286 = get(q2_37150, NM(655), SITE(43984)); add(t71286, ({ const Value t71285 = get(q2_37150, NM(1807), SITE(43985)); !t71285.none() ? t71285 : Value(7.0); })); });
return ({ Obj* t71287 = object(11); t71287->put(NM(4), ({ const Value t71288[] = {W8_37156}; call(G.N4_3625, undefined, t71288, uint32_t(1)); })); t71287->put(NM(182), ({ const Value t71289 = get(q2_37150, NM(182), SITE(43986)); truthy(t71289) ? t71289 : h4_37152; })); t71287->put(NM(655), get(q2_37150, NM(655), SITE(43987))); t71287->put(NM(1791), s2_37151); t71287->put(NM(445), ({ const Value t71290 = get(q2_37150, NM(445), SITE(43988)); truthy(t71290) ? t71290 : G.CAR2_3648; })); t71287->put(NM(924), ({ const Value t71291[] = {({ const Value t71296 = get(q2_37150, NM(924), SITE(43989)); truthy(t71296) ? t71296 : add(Value(w_37153), ({ const Value t71295 = ({ Value t71293; t71293 = ({ const Value t71294 = get(q2_37150, NM(797), SITE(43990)); if (t71294.none()) goto L71292; element(t71294, 0.0); }); L71292: t71293; }); !t71295.none() ? t71295 : Value(14.0); })); })}; call(G.N4_3625, undefined, t71291, uint32_t(1)); })); copyInto(t71287, (truthy(get(q2_37150, NM(635), SITE(43991))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71287, (truthy(get(q2_37150, NM(576), SITE(43993))) ? made(SHAPE(662), {get(q2_37150, NM(576), SITE(43992))}) : Value(object()))); copyInto(t71287, ({ const Value t71297 = get(q2_37150, NM(1615), SITE(43994)); truthy(t71297) ? t71297 : Value(object()); })); t71287->put(NM(555), Value(function(w4570, "rear", 1, {q2_37150, low9_37154, Value(w_37153), near13_37157, s2_37151}, 0))); t71287->put(NM(359), Value(function(w4573, "front", 1, {q2_37150, low9_37154, s2_37151, open11_37155, Value(w_37153), near13_37157}, 0))); Value{t71287}; });
}
// arm2 138088
Value f4710(Value c2_38003, Value a2_38004, double i_38005, double shx_38006, Value shy_38007, Value tint4_38008) { Globals& G = *now_; 
Value cloth4_38009 = (({ Value t73366 = tint4_38008; equal(t73366, get(get(a2_38004, NM(91), SITE(45125)), NM(48), SITE(45126))); }) ? get(get(a2_38004, NM(91), SITE(45121)), NM(161), SITE(45122)) : get(get(a2_38004, NM(91), SITE(45123)), NM(337), SITE(45124)));
(void)(tint4_38008 = get(get(a2_38004, NM(91), SITE(45127)), NM(48), SITE(45128)));
Value s2_38010 = get(a2_38004, NM(77), SITE(45129)); double r_38011 = (truthy(i_38005) ? 1.0 : (-1.0)); double h4_38012 = (9.0 + (i_38005 * 2.0)); double side7_38013 = std::fabs(G.Fs_4256); Value dx_38014 = element(s2_38010, h4_38012); Value dy_38015 = element(s2_38010, (h4_38012 + 1.0));
(void)({ double t73367 = (num(shy_38007) - 0.02); Value t73368 = add(Value(shx_38006), dx_38014); Value t73369 = add(Value((num(shy_38007) - 0.02)), dy_38015); double t73370 = G.UA_4225; f4708(Value(shx_38006), Value(t73367), t73368, t73369, Value(t73370), Value(G.FA_4226), Value((-1.0))); });
double wide4_38016 = (less(element(s2_38010, 13.0), Value(1.0), 1) ? (num(element(s2_38010, 13.0)) - 1.0) : 0.0); double close3_38017 = (less(element(s2_38010, 13.0), Value(0.0), 0) ? (-num(element(s2_38010, 13.0))) : 0.0); double o_38018 = (r_38011 * num(({ const Value t73371[] = {Value(0.16), Value(0.2), Value(side7_38013)}; call(G.mix13_4207, undefined, t73371, uint32_t(3)); }))); double q2_38019 = (r_38011 * num((truthy(wide4_38016) ? ({ const Value t73372[] = {Value(0.25), Value(0.46), Value(wide4_38016)}; call(G.mix13_4207, undefined, t73372, uint32_t(3)); }) : Value((truthy(close3_38017) ? ((close3_38017 / 2.0) + 0.02) : (less(dy_38015, Value(0.4), 1) ? 0.34 : (less(dy_38015, Value(0.05), 1) ? 0.13 : (less(dx_38014, Value(0.0), 0) ? 0.15 : ((less(dx_38014, Value(0.12), 1) && less(dy_38015, Value((-0.33)), 1)) ? 0.14 : (less(dx_38014, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_38020 = (r_38011 * (truthy(wide4_38016) ? 0.28 : ((less(dx_38014, Value(0.0), 0) && less(dy_38015, Value((-0.5)), 1)) ? 0.42 : ((less(dy_38015, Value(0.05), 1) && less(dy_38015, Value(0.4), 2)) ? 0.4 : (less(dy_38015, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t73379 = ({ const Value t73373[] = {Value(shx_38006), Value(o_38018)}; call(G.fx_4257, undefined, t73373, uint32_t(2)); }); Value t73380 = ({ const Value t73374[] = {Value((num(shy_38007) - 0.03))}; call(G.fy_4258, undefined, t73374, uint32_t(1)); }); Value t73381 = ({ const Value t73375[] = {element(G.J3_4251, 0.0), Value(e_38020)}; call(G.fx_4257, undefined, t73375, uint32_t(2)); }); Value t73382 = ({ const Value t73376[] = {element(G.J3_4251, 1.0)}; call(G.fy_4258, undefined, t73376, uint32_t(1)); }); Value t73383 = ({ const Value t73377[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73377, uint32_t(2)); }); Value t73384 = ({ const Value t73378[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73378, uint32_t(1)); }); f4709(c2_38003, 0.078, t73379, t73380, t73381, t73382, t73383, t73384, tint4_38008, cloth4_38009); });
if ((i_38005 == 1.0)) {
{
(void)({ const Value t73386 = ({ const Value t73385[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73385, uint32_t(2)); }); set(a2_38004, NM(1828), t73386, SITE(45130)); t73386; });
(void)({ const Value t73388 = ({ const Value t73387[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73387, uint32_t(1)); }); set(a2_38004, NM(607), t73388, SITE(45131)); t73388; });
}
} else {
{
(void)({ const Value t73390 = ({ const Value t73389[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73389, uint32_t(2)); }); set(a2_38004, NM(1141), t73390, SITE(45132)); t73390; });
(void)({ const Value t73392 = ({ const Value t73391[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73391, uint32_t(1)); }); set(a2_38004, NM(1142), t73392, SITE(45133)); t73392; });
}
}
if (less(G.Fk_4254, Value(14.0), 3)) {
{
(void)({ const Value t73393 = get(get(a2_38004, NM(91), SITE(45134)), NM(133), SITE(45135)); set(c2_38003, NM(25), t73393, SITE(45136)); t73393; });
(void)({ const Value t73394 = tint4_38008; set(c2_38003, NM(158), t73394, SITE(45137)); t73394; });
(void)({ const double t73395 = 0.8; set(c2_38003, NM(162), Value(t73395), SITE(45138)); t73395; });
(void)({ const Value t73396 = c2_38003; invoke(t73396, NM(159), SITE(45139), nullptr, uint32_t(0)); });
(void)({ const Value t73397 = c2_38003; ({ const Value t73398[] = {({ const Value t73399[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73399, uint32_t(2)); }), ({ const Value t73400[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73400, uint32_t(1)); }), Value((0.042 * num(G.Fk_4254))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73397, NM(175), SITE(45140), t73398, uint32_t(5)); }); });
(void)({ const Value t73401 = c2_38003; invoke(t73401, NM(161), SITE(45141), nullptr, uint32_t(0)); });
(void)({ const Value t73402 = c2_38003; invoke(t73402, NM(163), SITE(45142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg2 138112
Value f4711(Value c2_38021, Value a2_38022, double i_38023, Value tint4_38024) { Globals& G = *now_; 
Value cloth4_38025 = (({ Value t73403 = tint4_38024; equal(t73403, get(get(a2_38022, NM(91), SITE(45147)), NM(48), SITE(45148))); }) ? get(get(a2_38022, NM(91), SITE(45143)), NM(161), SITE(45144)) : get(get(a2_38022, NM(91), SITE(45145)), NM(337), SITE(45146)));
(void)(tint4_38024 = get(get(a2_38022, NM(91), SITE(45149)), NM(48), SITE(45150)));
Value s2_38026 = get(a2_38022, NM(77), SITE(45151)); double r_38027 = (truthy(i_38023) ? 1.0 : (-1.0)); double b_38028 = (3.0 + (i_38023 * 3.0)); Value f3_38029 = element(s2_38026, (b_38028 + 2.0)); double C1_38030 = std::cos(num(f3_38029)); double S110_38031 = std::sin(num(f3_38029)); double sp_38032 = (r_38027 * 0.1);
(void)({ Value t73404 = element(s2_38026, 0.0); Value t73405 = element(s2_38026, b_38028); Value t73406 = element(s2_38026, (b_38028 + 1.0)); double t73407 = G.TH_4222; f4708(Value(0.0), t73404, t73405, t73406, Value(t73407), Value(G.SH2_4223), Value(1.0)); });
(void)({ Value t73414 = ({ const Value t73408[] = {Value(0.0), Value((r_38027 * 0.08))}; call(G.fx_4257, undefined, t73408, uint32_t(2)); }); Value t73415 = ({ const Value t73409[] = {Value((num(element(s2_38026, 0.0)) - 0.02))}; call(G.fy_4258, undefined, t73409, uint32_t(1)); }); Value t73416 = ({ const Value t73410[] = {element(G.J3_4251, 0.0), Value(sp_38032)}; call(G.fx_4257, undefined, t73410, uint32_t(2)); }); Value t73417 = ({ const Value t73411[] = {element(G.J3_4251, 1.0)}; call(G.fy_4258, undefined, t73411, uint32_t(1)); }); Value t73418 = ({ const Value t73412[] = {element(G.J3_4251, 2.0), Value(sp_38032)}; call(G.fx_4257, undefined, t73412, uint32_t(2)); }); Value t73419 = ({ const Value t73413[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73413, uint32_t(1)); }); f4709(c2_38021, 0.125, t73414, t73415, t73416, t73417, t73418, t73419, tint4_38024, cloth4_38025); });
double q2_38033 = (G.AN_4224 * 0.55); Value bx2_38034 = add(({ Value t73420 = element(G.J3_4251, 2.0); add(t73420, Value((G.BALL_4233 * C1_38030))); }), Value((q2_38033 * S110_38031))); double by3_38035 = (num(({ Value t73421 = element(G.J3_4251, 3.0); add(t73421, Value((G.BALL_4233 * S110_38031))); })) - (q2_38033 * C1_38030)); Value bend3_38036 = ((less(f3_38029, Value((-0.05)), 0) && (by3_38035 < 0.07)) ? Value(0.0) : f3_38029);
(void)({ const Value t73422 = c2_38021; invoke(t73422, NM(159), SITE(45152), nullptr, uint32_t(0)); });
(void)({ const Value t73423 = c2_38021; ({ const Value t73424[] = {({ const Value t73425[] = {add(({ Value t73426 = element(G.J3_4251, 2.0); add(t73426, Value((G.HEEL_4229 * C1_38030))); }), Value((q2_38033 * S110_38031))), Value(sp_38032)}; call(G.fx_4257, undefined, t73425, uint32_t(2)); }), ({ const Value t73427[] = {Value((num(({ Value t73428 = element(G.J3_4251, 3.0); add(t73428, Value((G.HEEL_4229 * S110_38031))); })) - (q2_38033 * C1_38030)))}; call(G.fy_4258, undefined, t73427, uint32_t(1)); })}; invoke(t73423, NM(166), SITE(45153), t73424, uint32_t(2)); }); });
(void)({ const Value t73429 = c2_38021; ({ const Value t73430[] = {({ const Value t73431[] = {bx2_38034, Value((sp_38032 + (r_38027 * 0.02)))}; call(G.fx_4257, undefined, t73431, uint32_t(2)); }), ({ const Value t73432[] = {Value(by3_38035)}; call(G.fy_4258, undefined, t73432, uint32_t(1)); })}; invoke(t73429, NM(165), SITE(45154), t73430, uint32_t(2)); }); });
(void)({ const Value t73433 = c2_38021; ({ const Value t73434[] = {({ const Value t73435[] = {add(bx2_38034, Value((({ double t73436 = G.TOE_4230; (t73436 - G.BALL_4233); }) * std::cos(num(bend3_38036))))), Value((sp_38032 + (r_38027 * 0.03)))}; call(G.fx_4257, undefined, t73435, uint32_t(2)); }), ({ const Value t73437[] = {Value((by3_38035 + (({ double t73438 = G.TOE_4230; (t73438 - G.BALL_4233); }) * std::sin(num(bend3_38036)))))}; call(G.fy_4258, undefined, t73437, uint32_t(1)); })}; invoke(t73433, NM(165), SITE(45155), t73434, uint32_t(2)); }); });
(void)({ const double t73441 = ({ double t73440 = ({ double t73439 = (less(G.Fk_4254, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t73439, (0.075 * num(G.Fk_4254))); }); (t73440 + (less(G.Fk_4254, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_38021, NM(162), Value(t73441), SITE(45156)); t73441; });
(void)({ const Value t73442 = (less(G.Fk_4254, Value(14.0), 0) ? get(get(a2_38022, NM(91), SITE(45157)), NM(1741), SITE(45158)) : tint4_38024); set(c2_38021, NM(158), t73442, SITE(45159)); t73442; });
(void)({ const Value t73443 = c2_38021; invoke(t73443, NM(163), SITE(45160), nullptr, uint32_t(0)); });
if (less(G.Fk_4254, Value(14.0), 3)) {
{
(void)({ const double t73444 = (0.075 * num(G.Fk_4254)); set(c2_38021, NM(162), Value(t73444), SITE(45161)); t73444; });
(void)({ const Value t73445 = get(get(a2_38022, NM(91), SITE(45162)), NM(1741), SITE(45163)); set(c2_38021, NM(158), t73445, SITE(45164)); t73445; });
(void)({ const Value t73446 = c2_38021; invoke(t73446, NM(163), SITE(45165), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shred 138206
Value f4713(Value x_38060, double a2_38061, double b_38062, Value turn5_38063, double seed2_38064, Value k_38065, Value T4_38066, Value indoor_38067) { 
Value body3_38069 = ({ const Value t73535[] = {TX(2623)}; call(T4_38066, undefined, t73535, uint32_t(1)); }); Value edge5_38070 = (truthy(indoor_38067) ? TX(1490) : ({ const Value t73536[] = {TX(1490)}; call(T4_38066, undefined, t73536, uint32_t(1)); })); Value light4_38071 = ({ const Value t73537[] = {TX(1550)}; call(T4_38066, undefined, t73537, uint32_t(1)); });
(void)({ const Value t73538 = TX(82); set(x_38060, NM(156), t73538, SITE(45244)); t73538; });
(void)({ const Value t73539 = body3_38069; set(x_38060, NM(25), t73539, SITE(45245)); t73539; });
(void)({ const Value t73540 = edge5_38070; set(x_38060, NM(158), t73540, SITE(45246)); t73540; });
(void)({ const double t73541 = 0.6; set(x_38060, NM(162), Value(t73541), SITE(45247)); t73541; });
if ((a2_38061 < (0.15 * num(k_38065)))) {
{
double c2_38078 = Jmax(1.6, (a2_38061 * 0.5)); double d2_38079 = Jmax(1.1, (b_38062 * 0.55));
(void)({ const Value t73542 = x_38060; invoke(t73542, NM(159), SITE(45248), nullptr, uint32_t(0)); });
(void)({ const Value t73543 = x_38060; ({ const Value t73544[] = {Value((-c2_38078)), Value((d2_38079 * 0.6))}; invoke(t73543, NM(166), SITE(45249), t73544, uint32_t(2)); }); });
(void)({ const Value t73545 = x_38060; ({ const Value t73546[] = {Value(((-c2_38078) * 0.7)), Value(((-d2_38079) * (0.5 + (0.5 * f4714(1.0, seed2_38064)))))}; invoke(t73545, NM(165), SITE(45250), t73546, uint32_t(2)); }); });
(void)({ const Value t73547 = x_38060; ({ const Value t73548[] = {Value((c2_38078 * 0.2)), Value((-d2_38079))}; invoke(t73547, NM(165), SITE(45251), t73548, uint32_t(2)); }); });
(void)({ const Value t73549 = x_38060; ({ const Value t73550[] = {Value(c2_38078), Value((((-d2_38079) * 0.2) * f4714(2.0, seed2_38064)))}; invoke(t73549, NM(165), SITE(45252), t73550, uint32_t(2)); }); });
(void)({ const Value t73551 = x_38060; ({ const Value t73552[] = {Value((c2_38078 * (0.5 + (0.4 * f4714(3.0, seed2_38064))))), Value((d2_38079 * 0.6))}; invoke(t73551, NM(165), SITE(45253), t73552, uint32_t(2)); }); });
(void)({ const Value t73553 = x_38060; invoke(t73553, NM(164), SITE(45254), nullptr, uint32_t(0)); });
(void)({ const Value t73554 = x_38060; invoke(t73554, NM(161), SITE(45255), nullptr, uint32_t(0)); });
(void)({ const Value t73555 = x_38060; invoke(t73555, NM(163), SITE(45256), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_38072 = Jmax(1.5, (b_38062 * 0.5)); double bow4_38073 = Jmin((a2_38061 * 0.2), ((a2_38061 * a2_38061) / (2.6 * num(k_38065)))); double N8_38075 = Jmax(4.0, Jmin(12.0, Jround((a2_38061 / Jmax(3.2, (0.05 * num(k_38065)))))));
{
double l_38081 = ((bow4_38073 * (1.0 - std::cos(num(turn5_38063)))) * 0.5);
(void)({ const Value t73556 = x_38060; ({ const Value t73557[] = {Value((l_38081 * std::sin(num(turn5_38063)))), Value(((-l_38081) * std::cos(num(turn5_38063))))}; invoke(t73556, NM(180), SITE(45257), t73557, uint32_t(2)); }); });
}
(void)({ const Value t73559 = ({ const Value t73558[] = {TX(2624)}; call(T4_38066, undefined, t73558, uint32_t(1)); }); set(x_38060, NM(158), t73559, SITE(45258)); t73559; });
(void)({ const double t73560 = 0.6; set(x_38060, NM(162), Value(t73560), SITE(45259)); t73560; });
(void)({ const Value t73561 = x_38060; invoke(t73561, NM(159), SITE(45260), nullptr, uint32_t(0)); });
for (Walk t73562(listed({Value((-1.0)), Value(1.0)})); t73562.next();) { Value e_38082 = t73562.now();
{ double n3_38083 = 0.0;
for (; (n3_38083 < 3.0); (n3_38083 = (n3_38083 + 1.0))) {
{
double u_38084 = (num(e_38082) * 0.48); double l_38085 = ((0.04 + (0.05 * f4714(({ double t73564 = n3_38083; (t73564 + (num(e_38082) * 5.0)); }), seed2_38064))) * num(k_38065));
(void)({ const Value t73565 = x_38060; ({ const Value t73566[] = {Value((u_38084 * a2_38061)), Value(({ double t73567 = f4715(u_38084, bow4_38073); (t73567 + (((n3_38083 - 1.0) * d_38072) * 0.5)); }))}; invoke(t73565, NM(166), SITE(45261), t73566, uint32_t(2)); }); });
(void)({ const Value t73568 = x_38060; ({ const Value t73569[] = {Value(((u_38084 * a2_38061) + (num(e_38082) * l_38085))), Value(({ double t73571 = f4715(u_38084, bow4_38073); (t73571 + ({ double t73570 = ((n3_38083 - 1.0) * d_38072); (t73570 * (0.7 + f4714((n3_38083 + 9.0), seed2_38064))); })); }))}; invoke(t73568, NM(165), SITE(45262), t73569, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t73572 = x_38060; invoke(t73572, NM(163), SITE(45263), nullptr, uint32_t(0)); });
(void)({ const Value t73573 = x_38060; invoke(t73573, NM(159), SITE(45264), nullptr, uint32_t(0)); });
{ double n3_38086 = 0.0;
for (; (n3_38086 <= N8_38075); (n3_38086 = (n3_38086 + 1.0))) {
{
double u_38087 = ((n3_38086 / N8_38075) - 0.5);
(void)({ const Value t73575 = x_38060; ({ const Value t73576[] = {Value(((u_38087 * a2_38061) * (((n3_38086 == 0.0) || (n3_38086 == N8_38075)) ? (0.9 + (0.1 * f4714(4.0, seed2_38064))) : 1.0))), Value((f4715(u_38087, bow4_38073) - d_38072))}; invoke(t73575, NM(165), SITE(45265), t73576, uint32_t(2)); }); });
}
} }
(void)({ const Value t73577 = x_38060; ({ const Value t73578[] = {Value((a2_38061 * 0.5)), Value((f4715(0.5, bow4_38073) - (d_38072 * 0.1)))}; invoke(t73577, NM(165), SITE(45266), t73578, uint32_t(2)); }); });
(void)({ const Value t73579 = x_38060; ({ const Value t73580[] = {Value((a2_38061 * 0.455)), Value((f4715(0.455, bow4_38073) + (d_38072 * 0.3)))}; invoke(t73579, NM(165), SITE(45267), t73580, uint32_t(2)); }); });
(void)({ const Value t73581 = x_38060; ({ const Value t73582[] = {Value((a2_38061 * 0.485)), Value((f4715(0.485, bow4_38073) + (d_38072 * 0.8)))}; invoke(t73581, NM(165), SITE(45268), t73582, uint32_t(2)); }); });
{ double n3_38088 = N8_38075;
for (; (n3_38088 >= 0.0); (n3_38088 = (n3_38088 - 1.0))) {
{
double u_38089 = (((n3_38088 / N8_38075) - 0.5) * 0.94);
(void)({ const Value t73584 = x_38060; ({ const Value t73585[] = {Value((u_38089 * a2_38061)), Value((f4715(u_38089, bow4_38073) + (d_38072 * 0.85)))}; invoke(t73584, NM(165), SITE(45269), t73585, uint32_t(2)); }); });
}
} }
(void)({ const Value t73586 = x_38060; ({ const Value t73587[] = {Value(((-a2_38061) * 0.5)), Value((f4715(0.5, bow4_38073) + (d_38072 * 0.2)))}; invoke(t73586, NM(165), SITE(45270), t73587, uint32_t(2)); }); });
(void)({ const Value t73588 = x_38060; ({ const Value t73589[] = {Value(((-a2_38061) * 0.46)), Value((f4715(0.46, bow4_38073) - (d_38072 * 0.4)))}; invoke(t73588, NM(165), SITE(45271), t73589, uint32_t(2)); }); });
(void)({ const Value t73590 = x_38060; invoke(t73590, NM(164), SITE(45272), nullptr, uint32_t(0)); });
(void)({ const Value t73591 = x_38060; invoke(t73591, NM(161), SITE(45273), nullptr, uint32_t(0)); });
(void)({ const Value t73592 = edge5_38070; set(x_38060, NM(158), t73592, SITE(45274)); t73592; });
(void)({ const double t73593 = 0.7; set(x_38060, NM(162), Value(t73593), SITE(45275)); t73593; });
(void)({ const Value t73594 = x_38060; invoke(t73594, NM(163), SITE(45276), nullptr, uint32_t(0)); });
(void)({ const Value t73595 = light4_38071; set(x_38060, NM(158), t73595, SITE(45277)); t73595; });
(void)({ const double t73596 = Jmax(0.7, (d_38072 * 0.34)); set(x_38060, NM(162), Value(t73596), SITE(45278)); t73596; });
(void)({ const Value t73597 = TX(666); set(x_38060, NM(157), t73597, SITE(45279)); t73597; });
(void)({ const Value t73598 = x_38060; invoke(t73598, NM(159), SITE(45280), nullptr, uint32_t(0)); });
{ double n3_38090 = 0.0;
for (; (n3_38090 < N8_38075); (n3_38090 = (n3_38090 + 1.0))) {
{
double u_38091 = (((n3_38090 + 0.16) / N8_38075) - 0.5); double w_38092 = (((n3_38090 + 0.8) / N8_38075) - 0.5);
(void)({ const Value t73600 = x_38060; ({ const Value t73601[] = {Value((u_38091 * a2_38061)), Value((f4715(u_38091, bow4_38073) - (d_38072 * 0.8)))}; invoke(t73600, NM(166), SITE(45281), t73601, uint32_t(2)); }); });
(void)({ const Value t73602 = x_38060; ({ const Value t73603[] = {Value((w_38092 * a2_38061)), Value((f4715(w_38092, bow4_38073) - (d_38072 * 0.8)))}; invoke(t73602, NM(165), SITE(45282), t73603, uint32_t(2)); }); });
}
} }
(void)({ const Value t73604 = x_38060; invoke(t73604, NM(163), SITE(45283), nullptr, uint32_t(0)); });
return undefined;
}
// glyph 141210
double f4737(Value x_38236, Value i_38237, double px3_38238, Value py2_38239, double k_38240, Value dist_38241, Value o_38242) { Globals& G = *now_; if (missing(o_38242)) o_38242 = Value(object()); 
Value a2_38243 = element(G.ART_1315, i_38237); Value q2_38244 = ({ const Value t73919 = get(a2_38243, NM(1831), SITE(45450)); !t73919.none() ? t73919 : get(a2_38243, NM(532), SITE(45451)); }); Value nose_38245 = add(q2_38244, Value(({ double t73921 = (num(get(a2_38243, NM(532), SITE(45452))) - num(q2_38244)); (t73921 * num(({ const Value t73920 = get(o_38242, NM(1003), SITE(45453)); truthy(t73920) ? t73920 : Value(0.0); }))); })));
(void)({ double t73925 = (px3_38238 - (num(nose_38245) * k_38240)); f1787(x_38236, i_38237, Value(t73925), py2_38239, Value(k_38240), made(SHAPE(678), {({ Value t73923; t73923 = ({ const Value t73924 = get(o_38242, NM(267), SITE(45454)); if (t73924.none()) goto L73922; get(t73924, NM(128), SITE(45455)); }); L73922: t73923; })})); });
(void)({ double t73927 = (px3_38238 - (num(nose_38245) * k_38240)); f1633(x_38236, i_38237, Value(t73927), py2_38239, Value(k_38240), ({ Obj* t73926 = object(2); t73926->put(NM(544), Value((num(dist_38241) / num(get(element(get(a2_38243, NM(583), SITE(45456)), 0.0), NM(126), SITE(45457)))))); copyInto(t73926, o_38242); Value{t73926}; })); });
return (num(lengthOf(a2_38243, SITE(45458))) * k_38240);
}
// untilStop 142597
Value f4778(Value ghost2_38415, Value finish2_38416, Value end_38417) { 
Value n3_38418 = ({ const Value t74323 = ghost2_38415; ({ const Value t74324[] = {Value(function(w4779, "", 1, {finish2_38416}, 2))}; invoke(t74323, NM(500), SITE(45731), t74324, uint32_t(1)); }); });
if (less(n3_38418, Value(0.0), 0)) {
(void)(n3_38418 = Value((num(lengthOf(ghost2_38415, SITE(45732))) - 1.0)));
}
Value pos_38419 = ({ const Value t74325 = ghost2_38415; ({ const Value t74326[] = {Value(0.0), add(n3_38418, Value(1.0))}; invoke(t74325, NM(211), SITE(45733), t74326, uint32_t(2)); }); });
Value p_38420 = element(pos_38419, n3_38418); double v_38421 = (({ Value t74327 = element(pos_38419, n3_38418); (num(t74327) - num(element(pos_38419, Jmax(0.0, (num(n3_38418) - 1.0))))); }) * 10.0);
double dec_38422 = Jmax(6.9, ({ double t74330 = ({ double t74328 = v_38421; (t74328 * v_38421); }); (t74330 / (2.0 * Jmax(5.0, ({ double t74329 = (num(end_38417) - 12.0); (t74329 - num(p_38420)); })))); }));
while (((v_38421 > 0.0) && less(lengthOf(pos_38419, SITE(45734)), Value(2400.0), 0))) {
{
(void)(v_38421 = Jmax(0.0, (v_38421 - (dec_38422 * 0.1))));
(void)(p_38420 = ({ Value t74331 = p_38420; add(t74331, Value((v_38421 * 0.1))); }));
(void)({ const Value t74332 = pos_38419; ({ const Value t74333[] = {p_38420}; invoke(t74332, NM(2), SITE(45735), t74333, uint32_t(1)); }); });
}
}
return pos_38419;
}
// speed 142613
double f4781(double k_38438, Value pos_38427) { Globals& G = *now_; 
return (({ double t74359 = ({ Value t74358 = ({ const Value t74356[] = {pos_38427, Value(((k_38438 / 2.0) + 1.2))}; call(G.at11_4363, undefined, t74356, uint32_t(2)); }); (num(t74358) - num(({ const Value t74357[] = {pos_38427, Value(((k_38438 / 2.0) - 1.2))}; call(G.at11_4363, undefined, t74357, uint32_t(2)); }))); }); (t74359 / (Jmin(((k_38438 / 2.0) + 1.2), (num(lengthOf(pos_38427, SITE(45753))) - 1.0)) - Jmax(((k_38438 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 151471
Value w4843(const Call& c) { (void)c;   const Value k_38766 = c.fn->held_()[0];  Value e_38773 = c[0]; 
return Value(equal(get(e_38773, NM(135), SITE(46382)), k_38766));
}
// function 151478
Value w4849(const Call& c) { (void)c;   const Value b_38781 = c.fn->held_()[0];  Value x2_38788 = c[0]; 
return Value(!truthy(({ const Value t75041 = get(b_38781, NM(860), SITE(46483)); ({ const Value t75042[] = {get(x2_38788, NM(49), SITE(46484))}; invoke(t75041, NM(277), SITE(46485), t75042, uint32_t(1)); }); })));
}
// things20 151054
Value f4855(Value s2_38809) { 
return ({ const Value t75074 = ({ Value t75072; t75072 = ({ const Value t75073 = get(s2_38809, NM(1083), SITE(46525)); if (t75073.none()) goto L75071; get(t75073, NM(1361), SITE(46526)); }); L75071: t75072; }); truthy(t75074) ? t75074 : Value(array()); });
}
// chance 151068
Value f4871(Value s2_38839, Value c2_38840, Value x_38841, Value who4_38842, Box* clamp52_38599, Box* HANDS2_38566) { 
return (equal(who4_38842, TX(2880)) ? ({ const Value t75124[] = {Value(({ double t75127 = ({ double t75125 = (0.21 * (1.0 - (num(get(s2_38839, NM(1972), SITE(46581))) / 100.0))); (t75125 * (less(get(x_38841, NM(1958), SITE(46582)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t75127 * (1.0 - ((0.4 * num(({ const Value t75126 = get(c2_38840, NM(1973), SITE(46583)); truthy(t75126) ? t75126 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp52_38599->v, undefined, t75124, uint32_t(3)); }) : Value(({ Value t75128 = get(element(HANDS2_38566->v, who4_38842), NM(1974), SITE(46584)); (num(t75128) * (equal(who4_38842, TX(2884)) ? 0.6 : 1.0)); })));
}
// function 154641
Value w5081(const Call& c) { (void)c;   const Value out10_39536 = c.fn->held_()[0];  Value g_39537 = c[0]; Value k_39538 = c[1]; 
return ({ const Value t77187 = out10_39536; ({ const Value t77188[] = {add(TX(3285), k_39538)}; invoke(t77187, NM(2), SITE(48387), t77188, uint32_t(1)); }); });
}
// function 155609
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0]; const Value q2_39904 = c.fn->held_()[1];  Value r_39916 = c[0]; 
return ({ const Value t78991[] = {s2_39882, q2_39904, made(SHAPE(498), {r_39916})}; call(G.isThere_4823, undefined, t78991, uint32_t(3)); });
}
// ground4 156721
Value f5286(Value x_40214, Value V3_40215, Value P14_40216, Value s2_40217, Value p_40218, Value R3_40219) { Globals& G = *now_; 
const Value t79679 = V3_40215; needObject(t79679); Value k_40220 = get(t79679, NM(135), SITE(50725)); Value X_40221 = get(t79679, NM(83), SITE(50726)); Value g_40222 = get(t79679, NM(8), SITE(50727)); Value w_40223 = get(t79679, NM(4), SITE(50728)); Value h4_40224 = get(t79679, NM(182), SITE(50729)); const Value t79680 = listOf(get(P14_40216, NM(374), SITE(50730))); Value a2_40225 = element(t79680, 0.0); Value b_40226 = element(t79680, 1.0);
Value G16_40227 = ({ const Value t79681 = x_40214; ({ const Value t79682[] = {Value(0.0), g_40222, Value(0.0), h4_40224}; invoke(t79681, NM(265), SITE(50731), t79682, uint32_t(4)); }); });
(void)({ const Value t79683 = G16_40227; ({ const Value t79684[] = {Value(0.0), TX(3858)}; invoke(t79683, NM(43), SITE(50732), t79684, uint32_t(2)); }); });
(void)({ const Value t79685 = G16_40227; ({ const Value t79686[] = {Value(0.5), TX(3859)}; invoke(t79685, NM(43), SITE(50733), t79686, uint32_t(2)); }); });
(void)({ const Value t79687 = G16_40227; ({ const Value t79688[] = {Value(1.0), TX(3860)}; invoke(t79687, NM(43), SITE(50734), t79688, uint32_t(2)); }); });
(void)({ const Value t79689 = G16_40227; set(x_40214, NM(25), t79689, SITE(50735)); t79689; });
(void)({ const Value t79690 = x_40214; ({ const Value t79691[] = {Value(0.0), g_40222, w_40223, Value((num(h4_40224) - num(g_40222)))}; invoke(t79690, NM(44), SITE(50736), t79691, uint32_t(4)); }); });
{ double n3_40229 = double(i32(((num(w_40223) * (num(h4_40224) - num(g_40222))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t79693 = n3_40229; n3_40229 = (t79693 - 1.0); t79693; })); ) {
{
(void)({ const Value t79695 = ({ Value t79694 = listed({TX(3861), TX(3862), TX(3863)}); element(t79694, Jmod(n3_40229, 3.0)); }); set(x_40214, NM(25), t79695, SITE(50737)); t79695; });
double r_40230 = (0.6 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t79696 = x_40214; ({ const Value t79697[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), ({ Value t79699 = add(g_40222, Value((0.16 * num(k_40220)))); add(t79699, Value(({ Value t79698 = call(R3_40219, undefined, nullptr, uint32_t(0)); (num(t79698) * (num(h4_40224) - num(g_40222))); }))); }), Value((r_40230 * 1.7)), Value(r_40230)}; invoke(t79696, NM(44), SITE(50738), t79697, uint32_t(4)); }); });
}
} }
{ double n3_40231 = 0.0;
for (; (n3_40231 < 16.0); (n3_40231 = (n3_40231 + 1.0))) {
{
(void)({ const Value t79701 = glue({TX(85), Value(double(i32((120.0 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3864)}); set(x_40214, NM(25), t79701, SITE(50739)); t79701; });
(void)({ const Value t79702 = x_40214; invoke(t79702, NM(159), SITE(50740), nullptr, uint32_t(0)); });
(void)({ const Value t79703 = x_40214; ({ const Value t79704[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), add(g_40222, Value(((0.3 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_40220)))), Value(((0.02 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_40220))), Value(((0.015 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_40220))), call(R3_40219, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_4889}; invoke(t79703, NM(160), SITE(50741), t79704, uint32_t(7)); }); });
(void)({ const Value t79705 = x_40214; invoke(t79705, NM(161), SITE(50742), nullptr, uint32_t(0)); });
}
} }

(void)({ double t79706 = (num(a2_40225) - 0.75); f5287(Value(t79706), 0.52, Value(function(w5289, "", 1, {}, 2)), 0.3, MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ double t79707 = (num(a2_40225) - 1.35); f5287(Value(t79707), 0.95, Value(function(w5290, "", 1, {}, 2)), 1.2, MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ Value t79708 = add(b_40226, Value(0.55)); f5287(t79708, 0.66, Value(function(w5291, "", 1, {}, 2)), (-0.7), MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ Value t79709 = add(b_40226, Value(1.3)); f5287(t79709, 1.12, Value(function(w5292, "", 1, {}, 2)), MISSING, MISSING, p_40218, X_40221, g_40222, k_40220); });
if (equal(get(s2_40217, NM(2172), SITE(50743)), TX(629))) {
(void)({ Value t79710 = add(b_40226, Value(0.95)); f5287(t79710, 0.4, Value(function(w5293, "", 1, {}, 2)), 1.1, MISSING, p_40218, X_40221, g_40222, k_40220); });
}
(void)(G16_40227 = ({ const Value t79711 = x_40214; ({ const Value t79712[] = {Value(0.0), g_40222, Value(0.0), add(g_40222, Value((0.16 * num(k_40220))))}; invoke(t79711, NM(265), SITE(50744), t79712, uint32_t(4)); }); }));
(void)({ const Value t79713 = G16_40227; ({ const Value t79714[] = {Value(0.0), TX(3865)}; invoke(t79713, NM(43), SITE(50745), t79714, uint32_t(2)); }); });
(void)({ const Value t79715 = G16_40227; ({ const Value t79716[] = {Value(1.0), TX(3866)}; invoke(t79715, NM(43), SITE(50746), t79716, uint32_t(2)); }); });
(void)({ const Value t79717 = G16_40227; set(x_40214, NM(25), t79717, SITE(50747)); t79717; });
(void)({ const Value t79718 = x_40214; ({ const Value t79719[] = {Value(0.0), g_40222, w_40223, Value((0.16 * num(k_40220)))}; invoke(t79718, NM(44), SITE(50748), t79719, uint32_t(4)); }); });
{ double n3_40248 = double(i32((num(w_40223) / 5.0)) | i32(0.0));
for (; truthy(({ const double t79721 = n3_40248; n3_40248 = (t79721 - 1.0); t79721; })); ) {
{
(void)({ const Value t79722 = (truthy(double(i32(n3_40248) & i32(1.0))) ? TX(3867) : TX(3868)); set(x_40214, NM(25), t79722, SITE(50749)); t79722; });
(void)({ const Value t79723 = x_40214; ({ const Value t79724[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), ({ Value t79725 = add(g_40222, Value(2.0)); add(t79725, Value(((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_40220)))); }), Value(1.6), Value(1.0)}; invoke(t79723, NM(44), SITE(50750), t79724, uint32_t(4)); }); });
}
} }
(void)({ const Value t79726 = TX(3869); set(x_40214, NM(25), t79726, SITE(50751)); t79726; });
(void)({ const Value t79727 = x_40214; ({ const Value t79728[] = {Value(0.0), g_40222, w_40223, Value(1.0)}; invoke(t79727, NM(44), SITE(50752), t79728, uint32_t(4)); }); });
(void)({ const Value t79729 = p_40218; ({ const Value t79730[] = {({ const Value t79731[] = {a2_40225}; call(X_40221, undefined, t79731, uint32_t(1)); }), g_40222, Value(function(w5294, "", 1, {b_40226, a2_40225}, 2))}; invoke(t79729, NM(53), SITE(50753), t79730, uint32_t(3)); }); });
return undefined;
}
// function 157986
Value w5376(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40592 = c[0]; 
(void)({ const Value t80445 = p2_40592; ({ const Value t80446[] = {TX(3990), TX(3991)}; invoke(t80445, NM(217), SITE(51211), t80446, uint32_t(2)); }); });
(void)({ const Value t80447 = p2_40592; ({ const Value t80448[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3992), G.BRASS_4962, Value(0.008)}; invoke(t80447, NM(126), SITE(51212), t80448, uint32_t(7)); }); });
(void)({ const Value t80449 = p2_40592; ({ const Value t80450[] = {({ const Value t80451 = global(NM(154), SITE(51213)); ({ const Value t80452[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w5377, "", 2, {}, 2))}; invoke(t80451, NM(100), SITE(51214), t80452, uint32_t(2)); }); }), TX(3993)}; invoke(t80449, NM(221), SITE(51215), t80450, uint32_t(2)); }); });
(void)({ const Value t80453 = p2_40592; ({ const Value t80454[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4962}; invoke(t80453, NM(112), SITE(51216), t80454, uint32_t(4)); }); });
(void)({ const Value t80455 = p2_40592; ({ const Value t80456[] = {Value(0.21), Value(0.51), Value(0.158), TX(3994)}; invoke(t80455, NM(112), SITE(51217), t80456, uint32_t(4)); }); });
return undefined;
}
// function 158495
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40726 = c.fn->held_()[0];  Value p2_40734 = c[0]; 
return ({ const Value t80829[] = {p2_40734, y_40726}; call(G.boxjack_1524, undefined, t80829, uint32_t(2)); });
}
// function 158905
Value w5455(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40876 = c[0]; 
(void)({ const Value t81209 = p2_40876; ({ const Value t81210[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t81211[] = {TX(4116)}; call(dim12_40819, undefined, t81211, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t81209, NM(126), SITE(51627), t81210, uint32_t(7)); }); });
(void)({ const Value t81212 = p2_40876; ({ const Value t81213[] = {get(D9_40817, NM(1186), SITE(51628)), Value(0.1), Value(0.035), Value(0.12), TX(4117)}; invoke(t81212, NM(122), SITE(51629), t81213, uint32_t(5)); }); });
return undefined;
}
// function 159681
Value w5505(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41033 = c[0]; 
return ({ const Value t81854[] = {p2_41033, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4219), TX(3854)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4225), TX(4250)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4251), TX(4007)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4173), TX(4252)})})}; call(G.tins_1543, undefined, t81854, uint32_t(2)); });
}
// function 159745
Value w5521(const Call& c) { (void)c;     Value p3_41058 = c[0]; 
(void)({ const Value t81966 = p3_41058; ({ const Value t81967[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4045), Value(1.0), Value(0.008)}; invoke(t81966, NM(126), SITE(51993), t81967, uint32_t(7)); }); });
(void)({ const Value t81968 = p3_41058; ({ const Value t81969[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81968, NM(126), SITE(51994), t81969, uint32_t(7)); }); });
return undefined;
}
// function 159801
Value w5532(const Call& c) { (void)c;   const Value p2_41075 = c.fn->held_()[0];  const Value t82036 = listOf(c[0]); Value q2_41076 = element(t82036, 0.0); Value a2_41077 = element(t82036, 1.0); Value y_41078 = element(t82036, 2.0); 
return ({ const Value t82037 = p2_41075; ({ const Value t82038[] = {a2_41077, y_41078, Value(function(w5533, "", 1, {q2_41076}, 2))}; invoke(t82037, NM(431), SITE(52030), t82038, uint32_t(3)); }); });
}
// function 161010
Value w5617(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41313 = c.fn->held_()[0]; const double x02_41309 = num(c.fn->held_()[1]);  Value p_41322 = c[0]; 
if (less(t_41313, Value(6.6), 1)) {
{
Value q2_41323 = ({ const Value t82695[] = {t_41313, Value(6.6), Value(9.6)}; call(G.S19_5088, undefined, t82695, uint32_t(3)); });
(void)({ const Value t82696[] = {p_41322, Value(x02_41309), q2_41323, t_41313}; call(G.glitter_5119, undefined, t82696, uint32_t(4)); });
double f3_41324 = Jmod((num(t_41313) * 1.1), 1.0);
if (less(t_41313, Value(12.0), 0)) {
(void)({ const Value t82697 = p_41322; ({ const Value t82698[] = {Value((x02_41309 + 0.01)), ({ const Value t82699[] = {Value(0.21), Value(0.015), Value((f3_41324 * f3_41324))}; call(G.mix25_5083, undefined, t82699, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82697, NM(216), SITE(52383), t82698, uint32_t(6)); }); });
}
}
}
return undefined;
}
// view 161022
Value w5619(const Call& c) { (void)c;   const double mid5_41334 = num(c.fn->held_()[0]); const Value f3_41333 = c.fn->held_()[1];  Value t_41335 = c[0]; 
return ((less(t_41335, Value(4.3), 0) || less(t_41335, Value(8.2), 1)) ? listed({Value(mid5_41334), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_41333, NM(7), SITE(52389))) - 0.2)), Value(0.62), Value(3.0)}));
}
// x 161141
double f5661(Value t_41474) { Globals& G = *now_; 
return ((-9.0) * ({ double t82881 = (1.0 - (num(({ const Value t82879[] = {Value(Jmin(1.0, (num(t_41474) / 4.4)))}; call(G.ease17_5085, undefined, t82879, uint32_t(1)); })) * 0.2)); (t82881 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82880[] = {Value((num(t_41474) / 4.4))}; call(G.clamp38_5084, undefined, t82880, uint32_t(1)); }))), 2.0)))); }));
}
// at 161170
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_41499 = num(c.fn->held_()[0]); const Value d_41503 = c.fn->held_()[1]; const Value P14_41497 = c.fn->held_()[2]; const Value G16_41498 = c.fn->held_()[3];  Value t_41507 = c[0]; 
Value dx_41508 = f5671(t_41507, hit2_41499); double push_41509 = ({ Value t82950 = ({ const Value t82948[] = {t_41507, Value(hit2_41499), Value((hit2_41499 + 0.3))}; call(G.S19_5088, undefined, t82948, uint32_t(3)); }); (num(t82950) * (1.0 - (0.25 * num(({ const Value t82949[] = {t_41507, Value((hit2_41499 + 0.3)), Value((hit2_41499 + 0.8))}; call(G.S19_5088, undefined, t82949, uint32_t(3)); }))))); }); Value M7_41510 = ({ const Value t82953 = listed({({ const Value t82951 = d_41503; ({ const Value t82952[] = {t_41507}; invoke(t82951, NM(53), SITE(52577), t82952, uint32_t(1)); }); })}); ({ const Value t82954[] = {global(NM(501), SITE(52578))}; invoke(t82953, NM(52), SITE(52579), t82954, uint32_t(1)); }); });
if (truthy(element(M7_41510, 0.0))) {
{
if ((({ Value t82955 = get(element(M7_41510, 0.0), NM(111), SITE(52580)); equal(t82955, ({ 0.0; undefined; })); }) && less(t_41507, Value(8.0), 0))) {
(void)({ const Value t82956 = TX(945); set(element(M7_41510, 0.0), NM(57), t82956, SITE(52581)); t82956; });
(void)({ const Value t82957 = TX(4418); set(element(M7_41510, 0.0), NM(149), t82957, SITE(52582)); t82957; });
}
}
}
Value a2_41511 = ({ Value t82958 = listed({listed({Value(0.0), add(get(P14_41497, NM(300), SITE(52583)), Value(0.5)), TX(61)}), listed({Value(4.4), add(get(P14_41497, NM(300), SITE(52584)), Value(0.5)), TX(61)}), listed({Value(6.6), add(get(P14_41497, NM(128), SITE(52585)), Value(0.9)), TX(788)}), listed({Value(9.0), add(get(P14_41497, NM(128), SITE(52586)), Value(0.9)), TX(789)}), listed({Value(10.4), add(get(P14_41497, NM(128), SITE(52587)), Value(0.4)), TX(788)})}); f5322(t_41507, TX(2621), t82958, made(SHAPE(183), {Value((-1.0))})); }); Value b_41512 = ({ Value t82959 = listed({listed({Value(0.0), add(get(P14_41497, NM(300), SITE(52588)), Value(1.2)), TX(61)}), listed({Value(5.0), add(get(P14_41497, NM(300), SITE(52589)), Value(1.2)), TX(61)}), listed({Value(7.4), add(get(P14_41497, NM(128), SITE(52590)), Value(2.0)), TX(1115)}), listed({Value(10.0), add(get(P14_41497, NM(128), SITE(52591)), Value(2.0)), TX(789)})}); f5322(t_41507, TX(4419), t82959, made(SHAPE(183), {Value((-1.0))})); }); Value r_41513 = ({ Value t82960 = listed({listed({Value(0.0), Value((num(get(P14_41497, NM(12), SITE(52592))) - 0.6)), TX(61)}), listed({Value(6.2), Value((num(get(P14_41497, NM(12), SITE(52593))) - 0.6)), TX(61)}), listed({Value(7.4), add(get(P14_41497, NM(183), SITE(52594)), Value(0.35)), TX(762)}), listed({Value(8.9), add(get(P14_41497, NM(183), SITE(52595)), Value(0.35)), TX(788)}), listed({Value(9.8), add(get(P14_41497, NM(183), SITE(52596)), Value(0.35)), TX(988)}), listed({Value(10.6), add(get(P14_41497, NM(183), SITE(52597)), Value(0.35)), TX(762)})}); f5322(t_41507, TX(2776), t82960, made(SHAPE(183), {Value(1.0)})); });
if (less(t_41507, Value(10.2), 1)) {
(void)({ const double t82961 = 1.0; set(r_41513, NM(667), Value(t82961), SITE(52598)); t82961; });
}
if ((({ Value t82962 = get(r_41513, NM(111), SITE(52599)); equal(t82962, ({ 0.0; undefined; })); }) || less(t_41507, Value(6.3), 1))) {
(void)({ const Value t82963 = TX(2776); set(r_41513, NM(91), t82963, SITE(52600)); t82963; });
}
return made(SHAPE(923), {made(SHAPE(924), {dx_41508, Value((num(dx_41508) / 0.33)), Value((num(dx_41508) / 0.33)), Value(0.0), Value(false)}), ({ const Value t82965 = ({ Arr* t82964 = array(4); spread(t82964, M7_41510); t82964->push(a2_41511); t82964->push(b_41512); t82964->push(r_41513); Value{t82964}; }); ({ const Value t82966[] = {Value(function(w5674, "", 1, {P14_41497}, 2))}; invoke(t82965, NM(52), SITE(52601), t82966, uint32_t(1)); }); }), listed({Value(function(w5675, "", 1, {P14_41497, Value(push_41509)}, 2))}), listed({Value(function(w5676, "", 1, {P14_41497, Value(push_41509), t_41507}, 2))}), Value(function(w5679, "fx", 2, {Value(hit2_41499), t_41507, G16_41498, P14_41497}, 2))});
}
// at 161198
Value w5683(const Call& c) { Globals& G = *now_; (void)c;   const double half__41531 = num(c.fn->held_()[0]); const Value P14_41527 = c.fn->held_()[1]; const Value X_41529 = c.fn->held_()[2]; const double hit2_41530 = num(c.fn->held_()[3]);  Value t_41536 = c[0]; 
double dx_41537 = f5681(t_41536, hit2_41530); bool second2_41538 = less(t_41536, Value(half__41531), 1); double s2_41539 = (num(t_41536) - half__41531); Value up6_41540 = (second2_41538 ? ({ const Value t83003[] = {Value(s2_41539), Value(2.2), Value(4.2)}; call(G.S19_5088, undefined, t83003, uint32_t(3)); }) : Value(0.0)); bool off3_41541 = (s2_41539 > 3.8); Value lx2_41542 = (second2_41538 ? ({ Value t83007 = ({ const Value t83004[] = {add(get(P14_41527, NM(300), SITE(52629)), Value(2.4)), add(X_41529, Value(1.72)), ({ const Value t83005[] = {Value(s2_41539), Value(0.0), Value(2.0)}; call(G.S19_5088, undefined, t83005, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83004, uint32_t(3)); }); add(t83007, Value((num(({ const Value t83006[] = {Value(s2_41539), Value(4.8), Value(7.0)}; call(G.S19_5088, undefined, t83006, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_41543 = Value(array());
if (!second2_41538) {
{
if (less(t_41536, Value(3.8), 1)) {
(void)({ const Value t83008 = M7_41543; ({ const Value t83009[] = {({ Obj* t83010 = object(3); copyInto(t83010, ({ Value t83011 = listed({listed({Value(0.0), Value((num(X_41529) - 3.0)), TX(61)}), listed({Value(5.6), Value((num(X_41529) - 3.0)), TX(959)}), listed({Value(6.6), Value((num(X_41529) - 3.0)), TX(3934)})}); f5322(t_41536, TX(4423), t83011, Value(object())); })); t83010->put(NM(8), Value(0.0)); t83010->put(NM(114), Value((less(t_41536, Value(5.6), 0) ? 1.0 : 1.0))); Value{t83010}; })}; invoke(t83008, NM(2), SITE(52630), t83009, uint32_t(1)); }); });
}
(void)({ const Value t83012 = M7_41543; ({ const Value t83013[] = {({ Value t83014 = listed({listed({Value(0.0), add(X_41529, Value(1.5)), TX(61)}), listed({Value(2.2), add(X_41529, Value(1.5)), TX(926)}), listed({Value(4.2), add(X_41529, Value(1.5)), TX(61)}), listed({Value(5.4), add(X_41529, Value(1.3)), TX(762)})}); f5322(t_41536, TX(4424), t83014, made(SHAPE(183), {Value((-1.0))})); })}; invoke(t83012, NM(2), SITE(52631), t83013, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t83015 = M7_41543; ({ const Value t83016[] = {made(SHAPE(921), {TX(4424), Value((num(get(P14_41527, NM(128), SITE(52632))) - 1.9)), Value(1.0), TX(788), t_41536}), made(SHAPE(921), {TX(4423), Value((num(get(P14_41527, NM(128), SITE(52633))) - 1.2)), Value((-1.0)), TX(789), t_41536}), made(SHAPE(921), {TX(3315), Value((num(get(P14_41527, NM(128), SITE(52634))) - 2.8)), Value(1.0), TX(789), add(t_41536, Value(1.0))}), made(SHAPE(925), {TX(2776), add(lx2_41542, Value(1.25)), Value((-1.0)), TX(2201), t_41536, Value(0.72), Value(1.0), TX(4425)})}; invoke(t83015, NM(2), SITE(52635), t83016, uint32_t(4)); }); });
}
}
return made(SHAPE(926), {Value(1.0), made(SHAPE(927), {Value(dx_41537)}), M7_41543, listed({Value(function(w5684, "", 1, {X_41529, Value(dx_41537), t_41536, Value(off3_41541)}, 2))}), made(SHAPE(247), {up6_41540}), listed({Value(function(w5686, "", 1, {P14_41527, t_41536}, 2))}), listed({Value(function(w5687, "", 1, {Value(second2_41538), lx2_41542, t_41536, up6_41540, Value(off3_41541), P14_41527}, 2))}), Value(function(w5693, "fx", 2, {t_41536, Value(hit2_41530), X_41529}, 2))});
}
// function 161209
Value w5691(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41551 = c[0]; 
return ({ const Value t83029[] = {p2_41551, Value(0.5)}; call(G.sack_1579, undefined, t83029, uint32_t(2)); });
}
// function 161271
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_41599 = truthy(c.fn->held_()[0]); const double s2_41600 = num(c.fn->held_()[1]); const Value t_41598 = c.fn->held_()[2];  Value p2_41612 = c[0]; 
return ({ const Value t83125[] = {p2_41612, Value((second2_41599 && (s2_41600 > 3.7))), t_41598}; call(G.wreck2_5101, undefined, t83125, uint32_t(3)); });
}
// function 161505
Value w5757(const Call& c) { (void)c;   const double l_41811 = num(c.fn->held_()[0]); const double W8_41813 = num(c.fn->held_()[1]); const Value high4_41803 = c.fn->held_()[2]; const double r_41812 = num(c.fn->held_()[3]); const Value V3_41798 = c.fn->held_()[4]; const Value G16_41802 = c.fn->held_()[5]; const Value k_41808 = c.fn->held_()[6]; const Value wx_41804 = c.fn->held_()[7];  Value p2_41814 = c[0]; 
(void)({ const Value t83511 = p2_41814; ({ const Value t83512[] = {Value(l_41811), Value(0.42), Value(W8_41813), Value((num(high4_41803) - 0.42)), ({ const Value t83513 = p2_41814; ({ const Value t83514[] = {Value(0.0), Value(0.42), Value(0.0), high4_41803, listed({Value(0.0), TX(1662)}), listed({Value(0.5), TX(1657)}), listed({Value(1.0), TX(1559)})}; invoke(t83513, NM(236), SITE(52984), t83514, uint32_t(7)); }); }), Value(0.0)}; invoke(t83511, NM(126), SITE(52985), t83512, uint32_t(6)); }); });
{ double a2_41818 = (std::ceil((l_41811 / 1.15)) * 1.15);
for (; (a2_41818 < r_41812); (void)(a2_41818 = (a2_41818 + 1.15))) {
{
(void)({ const Value t83516 = p2_41814; ({ const Value t83517[] = {listed({listed({Value(a2_41818), Value(0.42)}), listed({Value(a2_41818), high4_41803})}), TX(4482), Value(0.012)}; invoke(t83516, NM(183), SITE(52986), t83517, uint32_t(3)); }); });
(void)({ const Value t83518 = p2_41814; ({ const Value t83519[] = {listed({listed({Value((a2_41818 + 0.014)), Value(0.42)}), listed({Value((a2_41818 + 0.014)), high4_41803})}), TX(1649), Value(0.008)}; invoke(t83518, NM(183), SITE(52987), t83519, uint32_t(3)); }); });
}
} }
(void)({ const Value t83520 = p2_41814; ({ const Value t83521[] = {Value(l_41811), Value(0.0), Value(W8_41813), Value(0.42), ({ const Value t83522 = p2_41814; ({ const Value t83523[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4483)}), listed({Value(1.0), TX(4484)})}; invoke(t83522, NM(236), SITE(52988), t83523, uint32_t(6)); }); }), Value(0.0)}; invoke(t83520, NM(126), SITE(52989), t83521, uint32_t(6)); }); });
(void)({ const Value t83524 = p2_41814; ({ const Value t83525[] = {listed({listed({Value(l_41811), Value(0.42)}), listed({Value(r_41812), Value(0.42)})}), TX(4277), Value(0.014)}; invoke(t83524, NM(183), SITE(52990), t83525, uint32_t(3)); }); });
double u_41815 = 2.3;
{ double a2_41819 = (std::floor((l_41811 / u_41815)) * u_41815);
for (; (a2_41819 < r_41812); (void)(a2_41819 = (a2_41819 + u_41815))) {
{
(void)({ const Value t83527 = p2_41814; ({ const Value t83528[] = {Value((a2_41819 + 0.08)), Value((num(high4_41803) - 0.62)), Value((u_41815 - 0.16)), Value(0.44), TX(4485), Value(1.0), Value(0.02)}; invoke(t83527, NM(126), SITE(52991), t83528, uint32_t(7)); }); });
for (Walk t83529(listed({Value(0.1), Value(0.2), Value(0.3)})); t83529.next();) { Value q2_41820 = t83529.now();
(void)({ const Value t83530 = p2_41814; ({ const Value t83531[] = {Value((a2_41819 + 0.16)), add(add(Value((num(high4_41803) - 0.62)), q2_41820), Value(0.01)), Value((u_41815 - 0.32)), Value(0.035), TX(265), Value(0.0), Value(0.017)}; invoke(t83530, NM(126), SITE(52992), t83531, uint32_t(7)); }); });
}
(void)({ const Value t83532 = p2_41814; ({ const Value t83533[] = {Value((a2_41819 + 0.08)), Value((num(high4_41803) - 0.62)), Value((u_41815 - 0.16)), Value(0.44), null, TX(4486), Value(0.02), Value(0.02)}; invoke(t83532, NM(126), SITE(52993), t83533, uint32_t(8)); }); });
}
} }
(void)({ const Value t83534 = p2_41814; ({ const Value t83535[] = {Value(l_41811), Value((num(high4_41803) - 0.12)), Value(W8_41813), Value(0.12), TX(4487), Value(1.0)}; invoke(t83534, NM(126), SITE(52994), t83535, uint32_t(6)); }); });
{ double a2_41821 = (std::floor((l_41811 / 0.6)) * 0.6);
for (; (a2_41821 < r_41812); (void)(a2_41821 = (a2_41821 + 0.6))) {
(void)({ const Value t83537 = p2_41814; ({ const Value t83538[] = {listed({listed({Value(a2_41821), Value((num(high4_41803) - 0.12))}), listed({Value(a2_41821), high4_41803})}), TX(4488), Value(0.012)}; invoke(t83537, NM(183), SITE(52995), t83538, uint32_t(3)); }); });
} }
(void)({ const Value t83539 = p2_41814; ({ const Value t83540[] = {Value(l_41811), high4_41803, Value(W8_41813), Value(3.0), TX(1629), Value(1.0)}; invoke(t83539, NM(126), SITE(52996), t83540, uint32_t(6)); }); });
(void)({ const Value t83541 = p2_41814; ({ const Value t83542[] = {Value(l_41811), add(high4_41803, Value(0.16)), Value(W8_41813), Value(0.03), TX(367), Value(0.0)}; invoke(t83541, NM(126), SITE(52997), t83542, uint32_t(6)); }); });
Value mid5_41816 = (({ Value t83543 = get(V3_41798, NM(1058), SITE(52999)); equal(t83543, ({ 0.0; undefined; })); }) ? get(G16_41802, NM(128), SITE(52998)) : Value((l_41811 + (W8_41813 / 2.0)))); double s2_41817 = 0.3;
if (({ Value t83544 = add(high4_41803, Value(0.95)); less(t83544, Value(((num(get(V3_41798, NM(8), SITE(53000))) / num(k_41808)) + 0.1)), 0); })) {
{
(void)({ const Value t83545 = p2_41814; ({ const Value t83546[] = {Value((num(mid5_41816) - 1.35)), add(high4_41803, Value(0.3)), Value(2.7), Value(0.46), TX(4158), Value(1.0), Value(0.02)}; invoke(t83545, NM(126), SITE(53001), t83546, uint32_t(7)); }); });
(void)({ const Value t83547 = p2_41814; ({ const Value t83548[] = {TX(4489), mid5_41816, add(high4_41803, Value(0.43)), Value(s2_41817), TX(3684)}; invoke(t83547, NM(122), SITE(53002), t83548, uint32_t(5)); }); });
}
}
(void)({ const Value t83549 = p2_41814; ({ const Value t83550[] = {Value((num(wx_41804) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1636), Value(1.0), Value(0.03)}; invoke(t83549, NM(126), SITE(53003), t83550, uint32_t(7)); }); });
(void)({ const Value t83551 = p2_41814; ({ const Value t83552[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), TX(4490), Value(0.0)}; invoke(t83551, NM(126), SITE(53004), t83552, uint32_t(6)); }); });
(void)({ const Value t83553 = p2_41814; ({ const Value t83554[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), Value(function(w5758, "", 1, {wx_41804}, 2))}; invoke(t83553, NM(290), SITE(53005), t83554, uint32_t(5)); }); });
return undefined;
}
// function 161757
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42006 = c.fn->held_()[0]; const double F6_41996 = num(c.fn->held_()[1]);  Value p2_42012 = c[0]; 
return ({ const Value t83883[] = {p2_42012, Value((num(y_42006) - F6_41996))}; call(G.boxjack_1524, undefined, t83883, uint32_t(2)); });
}
// function 162251
Value w5864(const Call& c) { (void)c;   const Value mem_42201 = c.fn->held_()[0];  Value a2_42211 = c[0]; Value b_42212 = c[1]; 
return Value(({ Value t84228 = ({ const Value t84226 = element(mem_42201, a2_42211); !t84226.none() ? t84226 : Value((-99.0)); }); (num(t84228) - num(({ const Value t84227 = element(mem_42201, b_42212); !t84227.none() ? t84227 : Value((-99.0)); }))); }));
}
// go4 162959
Value f5877(double wait_42303, Value id_42297, Value st4_42296, Value q2_42298) { Globals& G = *now_; 
Value len2_42304 = ({ const Value t84360 = G.voice2_5194; ({ const Value t84361[] = {id_42297, made(SHAPE(1002), {get(st4_42296, NM(419), SITE(53442)), Value(wait_42303), (truthy(({ const Value t84365 = regex(TX(4541), ""); ({ const Value t84366[] = {get(q2_42298, NM(909), SITE(53446))}; invoke(t84365, NM(210), SITE(53447), t84366, uint32_t(1)); }); })) ? get(q2_42298, NM(909), SITE(53443)) : ({ Value t84363; t84363 = ({ const Value t84364 = get(st4_42296, NM(167), SITE(53444)); if (t84364.none()) goto L84362; get(t84364, NM(910), SITE(53445)); }); L84362: t84363; }))})}; invoke(t84360, NM(967), SITE(53448), t84361, uint32_t(2)); }); });
if (truthy(len2_42304)) {
{
(void)(G.until_5195 = add(add(call(G.clock3_5197, undefined, nullptr, uint32_t(0)), Value(wait_42303)), len2_42304));
(void)({ const double t84368 = ({ Value t84367 = get(q2_42298, NM(77), SITE(53449)); Jmax(num(t84367), num(add(len2_42304, Value(0.5)))); }); set(q2_42298, NM(77), Value(t84368), SITE(53450)); t84368; });
}
}
return undefined;
}
// function 164460
Value w5906(const Call& c) { (void)c;   const Value g_42453 = c.fn->held_()[0]; const Value G16_42434 = c.fn->held_()[1]; const Value d_42432 = c.fn->held_()[2]; const Value t_42447 = c.fn->held_()[3];  Value p_42455 = c[0]; 
return ({ const Value t84671 = p_42455; ({ const Value t84672[] = {g_42453, Value(0.0), Value(function(w5907, "", 1, {G16_42434, d_42432, t_42447}, 2))}; invoke(t84671, NM(431), SITE(53715), t84672, uint32_t(3)); }); });
}
// function 164488
Value w5911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42484 = c[0]; 
(void)({ const Value t84733 = p2_42484; ({ const Value t84734[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4582), G.INK14_5231, Value(0.02)}; invoke(t84733, NM(126), SITE(53766), t84734, uint32_t(7)); }); });
(void)({ const Value t84735 = p2_42484; ({ const Value t84736[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4583), G.INK14_5231, Value(0.01)}; invoke(t84735, NM(126), SITE(53767), t84736, uint32_t(7)); }); });
return undefined;
}
// screenful 173996
Value f6053() { Globals& G = *now_; 
Value k_43016 = (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_5759, undefined, nullptr, uint32_t(0))); Value n3_43017 = (truthy(k_43016) ? element(get(G.S36_5584, NM(1034), SITE(54996)), k_43016) : Value(0.0)); Value hands2_43018 = ({ const Value t86071 = get(G.body2_5558, NM(18), SITE(54997)); ({ const Value t86072[] = {TX(4754)}; invoke(t86071, NM(2345), SITE(54998), t86072, uint32_t(1)); }); }); Value see3_43019 = (truthy(({ const bool t86073 = !truthy(k_43016); t86073 ? Value(t86073) : hands2_43018; })) ? Value(0.0) : (equal(n3_43017, Value(3.0)) ? Value(2.0) : get(get(G.S36_5584, NM(2360), SITE(54999)), NM(876), SITE(55000)))); bool bare6_43020 = equal(see3_43019, Value(2.0)); Value at14_43021 = add(add(add(add(add(n3_43017, TX(488)), see3_43019), TX(488)), k_43016), Value(bare6_43020));
{
(void)({ const Value t86074 = get(G.body2_5558, NM(18), SITE(55001)); ({ const Value t86075[] = {TX(4818), Value(equal(get(G.S36_5584, NM(110), SITE(55002)), Value(12.0)))}; invoke(t86074, NM(19), SITE(55003), t86075, uint32_t(2)); }); });
if (({ bool t86078 = equal(get(G.S36_5584, NM(110), SITE(55004)), Value(15.0)); !equal(Value(t86078), ({ const Value t86076 = get(G.body2_5558, NM(18), SITE(55005)); ({ const Value t86077[] = {TX(4819)}; invoke(t86076, NM(2345), SITE(55006), t86077, uint32_t(1)); }); })); })) {
{
(void)({ const Value t86079 = get(G.body2_5558, NM(18), SITE(55007)); ({ const Value t86080[] = {TX(4819), Value(equal(get(G.S36_5584, NM(110), SITE(55008)), Value(15.0)))}; invoke(t86079, NM(19), SITE(55009), t86080, uint32_t(2)); }); });
(void)({ Value t86083 = G.tour_5829; ({ const double t86082 = ({ const double t86081 = 0.0; set(G.strip4_5576, NM(1670), Value(t86081), SITE(55010)); t86081; }); set(t86083, NM(1670), Value(t86082), SITE(55011)); t86082; }); });
(void)({ Value t86086 = get(G.mini_5572, NM(77), SITE(55014)); ({ const bool t86085 = ({ const bool t86084 = true; set(get(G.tach_5570, NM(77), SITE(55012)), NM(2361), Value(t86084), SITE(55013)); t86084; }); set(t86086, NM(2361), Value(t86085), SITE(55015)); t86085; }); });
}
}
Value r_43022 = ({ const bool t86088 = ((less(global(NM(10), SITE(55016)), Value(520.0), 2) && !equal(get(G.S36_5584, NM(322), SITE(55017)), TX(2201))) && !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); !t86088 ? Value(t86088) : ({ const Value t86087 = hands2_43018; truthy(t86087) ? t86087 : Value((bare6_43020 && less(n3_43017, Value(3.0), 0))); }); });
if (!equal(r_43022, ({ const Value t86089 = get(G.body2_5558, NM(18), SITE(55018)); ({ const Value t86090[] = {TX(4820)}; invoke(t86089, NM(2345), SITE(55019), t86090, uint32_t(1)); }); }))) {
{
(void)({ const Value t86091 = get(G.body2_5558, NM(18), SITE(55020)); ({ const Value t86092[] = {TX(4820), r_43022}; invoke(t86091, NM(19), SITE(55021), t86092, uint32_t(2)); }); });
(void)({ Value t86095 = G.tour_5829; ({ const double t86094 = ({ const double t86093 = 0.0; set(G.strip4_5576, NM(1670), Value(t86093), SITE(55022)); t86093; }); set(t86095, NM(1670), Value(t86094), SITE(55023)); t86094; }); });
(void)({ Value t86098 = get(G.mini_5572, NM(77), SITE(55026)); ({ const bool t86097 = ({ const bool t86096 = true; set(get(G.tach_5570, NM(77), SITE(55024)), NM(2361), Value(t86096), SITE(55025)); t86096; }); set(t86098, NM(2361), Value(t86097), SITE(55027)); t86097; }); });
}
}
}
if (equal(get(G.screenful_6984, NM(53), SITE(55028)), at14_43021)) {
return undefined;
}
(void)({ const Value t86099 = at14_43021; set(G.screenful_6984, NM(53), t86099, SITE(55029)); t86099; });
(void)({ const Value t86100 = n3_43017; set(G.HUD_63, NM(218), t86100, SITE(55030)); t86100; });
(void)({ const Value t86101 = n3_43017; set(get(G.body2_5558, NM(2362), SITE(55031)), NM(2363), t86101, SITE(55032)); t86101; });
(void)({ const Value t86102 = see3_43019; set(get(G.body2_5558, NM(2362), SITE(55033)), NM(1326), t86102, SITE(55034)); t86102; });
(void)({ const Value t86103 = get(G.body2_5558, NM(18), SITE(55035)); ({ const Value t86104[] = {TX(1743), Value(bare6_43020)}; invoke(t86103, NM(19), SITE(55036), t86104, uint32_t(2)); }); });
(void)({ Value t86107 = get(({ const Value t86105[] = {TX(4821)}; call(G.__5557, undefined, t86105, uint32_t(1)); }), NM(2364), SITE(55037)); ({ const Value t86106 = element(G.MUCH_5758, n3_43017); set(t86107, NM(2317), t86106, SITE(55038)); t86106; }); });
(void)({ const Value t86109 = ({ const Value t86108[] = {TX(4821)}; call(G.__5557, undefined, t86108, uint32_t(1)); }); ({ const Value t86110[] = {TX(4822), add(TX(4823), element(G.MUCH_5758, n3_43017))}; invoke(t86109, NM(2356), SITE(55039), t86110, uint32_t(2)); }); });
(void)({ Value t86113 = G.tour_5829; ({ const double t86112 = ({ const double t86111 = 0.0; set(G.strip4_5576, NM(1670), Value(t86111), SITE(55040)); t86111; }); set(t86113, NM(1670), Value(t86112), SITE(55041)); t86112; }); });
(void)({ Value t86116 = get(G.mini_5572, NM(77), SITE(55044)); ({ const bool t86115 = ({ const bool t86114 = true; set(get(G.tach_5570, NM(77), SITE(55042)), NM(2361), Value(t86114), SITE(55043)); t86114; }); set(t86116, NM(2361), Value(t86115), SITE(55045)); t86115; }); });
return undefined;
}
Value w6053(const Call& c) { (void)c;  return Value(f6053()); }
// X 1050
double f6253(double v_43689, double vmax_43682, Value w_43676) { 
return ((v_43689 / vmax_43682) * num(w_43676));
}
// figured 1107
Value w6263(const Call& c) { (void)c;   const Value SANS3_43712 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value mix40_43699 = c.fn->held_()[2]; const Value U2_43709 = c.fn->held_()[3];  Value p_43749 = c[0]; Value x_43750 = c[1]; Value y_43751 = c[2]; Value r_43752 = c[3]; Value km_43753 = c[4]; const Value t88660 = c[5]; needObject(t88660); Value a0_43754 = get(t88660, NM(2505), SITE(57696)); Value a1_43755 = get(t88660, NM(2506), SITE(57697)); Value t88661 = get(t88660, NM(304), SITE(57698)); if (t88661.undef()) t88661 = Value(20.0); Value every_43756 = t88661; Value t88662 = get(t88660, NM(182), SITE(57699)); if (t88662.undef()) t88662 = Value(9.0); Value h4_43757 = t88662; Value t88663 = get(t88660, NM(239), SITE(57700)); if (t88663.undef()) t88663 = TX(5161); Value ink_43758 = t88663; Value t88664 = get(t88660, NM(121), SITE(57701)); if (t88664.undef()) t88664 = SANS3_43712; Value st4_43759 = t88664; Value t88665 = get(t88660, NM(431), SITE(57702)); if (t88665.undef()) t88665 = Value(0.7); Value q2_43760 = t88665; Value t88666 = get(t88660, NM(171), SITE(57703)); if (t88666.undef()) t88666 = listed({Value(0.15), Value(0.1)}); Value L3_43761 = t88666; Value t88667 = get(t88660, NM(770), SITE(57704)); if (t88667.undef()) t88667 = listed({Value(2.6), Value(1.6)}); Value W8_43762 = t88667; Value t88668 = get(t88660, NM(344), SITE(57705)); if (t88668.undef()) t88668 = Value(999.0); Value thin2_43763 = t88668; Value t88669 = get(t88660, NM(2461), SITE(57706)); if (t88669.undef()) t88669 = Value(0.34); Value fit3_43764 = t88669; Value t88670 = get(t88660, NM(1638), SITE(57707)); if (t88670.undef()) t88670 = Value(0.0); Value skip_43765 = t88670; Value t88671 = get(t88660, NM(88), SITE(57708)); if (t88671.undef()) t88671 = Value(0.0); Value base10_43766 = t88671; 
Value top2_43767 = f6261(km_43753, U2_43709); Value from3_43768 = (f6260(U2_43709) ? Value(0.0) : base10_43766); double n3_43769 = (num(top2_43767) / 10.0); double H6_43770 = Jmax(num(h4_43757), (7.0 / num(get(p_43749, NM(135), SITE(57709)))));

Value l_43775 = f6266(every_43756, thin2_43763, n3_43769, skip_43765, from3_43768);
for (Walk t88672(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t88672.next();) { Value e_43794 = t88672.now();
{
if (truthy(f6267(l_43775, H6_43770, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751, st4_43759, fit3_43764))) {
break;
}
if (less(e_43794, every_43756, 3)) {
(void)(l_43775 = f6266(e_43794, Value(999.0), n3_43769, skip_43765, from3_43768));
}
}
}
{ double i_43795 = 0.0;
for (; (i_43795 <= n3_43769); (i_43795 = (i_43795 + 1.0))) {
{
Value a2_43796 = ({ const Value t88674[] = {({ const Value t88675[] = {a0_43754, a1_43755, Value((i_43795 / n3_43769))}; call(mix40_43699, undefined, t88675, uint32_t(3)); })}; call(clk2_43698, undefined, t88674, uint32_t(1)); }); double c2_43797 = std::cos(num(a2_43796)); double s2_43798 = std::sin(num(a2_43796)); double b_43799 = Jmod(i_43795, 2.0);
(void)({ const Value t88676 = p_43749; ({ const Value t88677[] = {ink_43758, element(W8_43762, b_43799), add(x_43750, Value((c2_43797 * num(r_43752)))), add(y_43751, Value((s2_43798 * num(r_43752)))), add(x_43750, Value(({ double t88678 = (c2_43797 * num(r_43752)); (t88678 * (1.0 - num(element(L3_43761, b_43799)))); }))), add(y_43751, Value(({ double t88679 = (s2_43798 * num(r_43752)); (t88679 * (1.0 - num(element(L3_43761, b_43799)))); })))}; invoke(t88676, NM(48), SITE(57710), t88677, uint32_t(6)); }); });
}
} }
for (Walk t88680(l_43775); t88680.next();) { Value i_43800 = t88680.now();
{
const Value t88681 = listOf(f6265(i_43800, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value a2_43801 = element(t88681, 0.0); Value b_43802 = element(t88681, 1.0);
(void)({ const Value t88682 = p_43749; ({ const Value t88683[] = {Value(toStr(Value((num(i_43800) * 10.0)))), a2_43801, b_43802, h4_43757, ink_43758, ({ Obj* t88684 = object(2); copyInto(t88684, st4_43759); t88684->put(NM(2461), Value((num(r_43752) * num(fit3_43764)))); Value{t88684}; })}; invoke(t88682, NM(2508), SITE(57711), t88683, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1356
Value w6287(const Call& c) { (void)c;   const Value p_43889 = c.fn->held_()[0];  Value n3_43893 = c[0]; Value i_43894 = c[1]; 
double x_43895 = ((-99.0) + (num(i_43894) * 66.0));
(void)({ const Value t89021 = p_43889; ({ const Value t89022[] = {Value((x_43895 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(245), TX(5262)}; invoke(t89021, NM(82), SITE(57908), t89022, uint32_t(7)); }); });
(void)({ const Value t89023 = p_43889; ({ const Value t89024[] = {n3_43893, Value(x_43895), Value(66.0), Value(7.0), TX(5269), made(SHAPE(1123), {Value(5.6), Value(44.0)})}; invoke(t89023, NM(596), SITE(57909), t89024, uint32_t(6)); }); });
{ double k_43896 = 0.0;
for (; (k_43896 <= 5.0); (k_43896 = (k_43896 + 1.0))) {
(void)({ const Value t89026 = p_43889; ({ const Value t89027[] = {((less(i_43894, Value(3.0), 0) && (k_43896 > 3.0)) ? TX(5264) : TX(5265)), Value(1.3), Value(((x_43895 - 20.0) + (k_43896 * 8.0))), Value(81.0), Value(((x_43895 - 20.0) + (k_43896 * 8.0))), Value((truthy(Jmod(k_43896, 5.0)) ? 77.5 : 75.0))}; invoke(t89026, NM(48), SITE(57910), t89027, uint32_t(6)); }); });
} }
return undefined;
}
// live 2228
Value w6351(const Call& c) { (void)c;   const Value SANS3_43712 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2];  Value p_44358 = c[0]; Value S37_44359 = c[1]; Value D9_44360 = c[2]; Value v_44361 = c[3]; 
Value t_44362 = get(v_44361, NM(122), SITE(58640)); Value I2_44363 = TX(5540);
(void)({ const Value t90280 = p_44358; ({ const Value t90281[] = {Value(toStr(get(v_44361, NM(899), SITE(58641)))), Value((-45.5)), Value(60.0), Value(11.5), I2_44363, ({ Obj* t90282 = object(2); copyInto(t90282, SANS3_43712); t90282->put(NM(2461), Value(25.0)); Value{t90282}; })}; invoke(t90280, NM(2508), SITE(58642), t90281, uint32_t(6)); }); });
(void)({ const Value t90283 = p_44358; ({ const Value t90284[] = {get(v_44361, NM(35), SITE(58643)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t90285 = v_44361; ({ const Value t90286[] = {I2_44363, TX(5541)}; invoke(t90285, NM(239), SITE(58644), t90286, uint32_t(2)); }); }), ({ Obj* t90287 = object(2); copyInto(t90287, SANS3_43712); t90287->put(NM(2461), Value(9.0)); Value{t90287}; })}; invoke(t90283, NM(2508), SITE(58645), t90284, uint32_t(6)); }); });
(void)({ const Value t90288 = p_44358; ({ const Value t90289[] = {Value(106.0), Value((-49.0)), ({ const Value t90290[] = {Value(((-120.0) + (240.0 * num(({ const Value t90291[] = {Value((num((truthy(get(v_44361, NM(101), SITE(58647))) ? ({ const Value t90292 = get(t_44362, NM(2481), SITE(58646)); truthy(t90292) ? t90292 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90291, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90290, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90288, NM(552), SITE(58648), t90289, uint32_t(8)); }); });
(void)({ const Value t90293 = p_44358; ({ const Value t90294[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5542)}; invoke(t90293, NM(231), SITE(58649), t90294, uint32_t(4)); }); });
(void)({ const Value t90295 = p_44358; ({ const Value t90296[] = {Value(106.0), Value(47.0), ({ const Value t90297[] = {Value(((-120.0) + (240.0 * num(({ const Value t90298[] = {Value(((num(({ const Value t90299 = get(t_44362, NM(2515), SITE(58650)); !t90299.none() ? t90299 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90298, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90297, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90295, NM(552), SITE(58651), t90296, uint32_t(8)); }); });
(void)({ const Value t90300 = p_44358; ({ const Value t90301[] = {Value(106.0), Value(47.0), Value(5.0), TX(5542)}; invoke(t90300, NM(231), SITE(58652), t90301, uint32_t(4)); }); });
(void)({ const Value t90302 = p_44358; ({ const Value t90303[] = {Value((-48.0)), Value(0.0), ({ const Value t90304 = p_44358; ({ const Value t90305[] = {S37_44359, get(v_44361, NM(0), SITE(58653))}; invoke(t90304, NM(1385), SITE(58654), t90305, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(4.0), TX(5525), Value(16.0)}; invoke(t90302, NM(552), SITE(58655), t90303, uint32_t(8)); }); });
(void)({ const Value t90306 = p_44358; ({ const Value t90307[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t90308 = p_44358; ({ const Value t90309[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5543), TX(1710)}; invoke(t90308, NM(1062), SITE(58656), t90309, uint32_t(6)); }); })}; invoke(t90306, NM(231), SITE(58657), t90307, uint32_t(4)); }); });
return undefined;
}
// function 5951
Value w6660(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46158 = c.fn->held_()[0];  Value i_46166 = c[0]; Value f3_46167 = c[1]; 
return ({ const Value t94906 = self; ({ const Value t94907[] = {p_46158, Value(1.0), f3_46167, TX(6208), Value(14.0)}; invoke(t94906, NM(1602), SITE(61507), t94907, uint32_t(5)); }); });
}
// X 6212
Value w6693(const Call& c) { (void)c;     Value f3_46297 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_46297))));
}
// num 6970
Value w6777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46705 = c[0]; Value x_46706 = c[1]; Value y_46707 = c[2]; Value h4_46708 = c[3]; Value c2_46709 = c[4]; Value t96260 = c[5]; if (t96260.undef()) t96260 = G.DIN2_161; Value st4_46710 = t96260; 
return Value((({ double t96263 = (num(h4_46708) * num(get(self, NM(2551), SITE(62690)))); (t96263 < (G.LEAST2_159 * 0.98)); }) ? 0.0 : ({ ({ const Value t96261 = self; ({ const Value t96262[] = {s2_46705, x_46706, y_46707, h4_46708, c2_46709, st4_46710}; invoke(t96261, NM(2508), SITE(62689), t96262, uint32_t(6)); }); }); (1.0); })));
}
// on 7037
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value p_46743 = c[0]; Value v_46744 = c[1]; Value t_46745 = c[2]; Value c2_46746 = c[3]; Value D9_46747 = c[4]; 
if (truthy(get(D9_46747, NM(94), SITE(62733)))) {
{
(void)({ const Value t96305 = p_46743; ({ const Value t96306[] = {get(v_46744, NM(899), SITE(62734)), Value(20.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_165}; invoke(t96305, NM(2438), SITE(62735), t96306, uint32_t(6)); }); });
(void)({ const Value t96307 = p_46743; ({ const Value t96308[] = {get(G.U_21, NM(115), SITE(62736)), Value(20.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96307, NM(2553), SITE(62737), t96308, uint32_t(5)); }); });
(void)({ const Value t96309[] = {p_46743, v_46744, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_178, undefined, t96309, uint32_t(8)); });
(void)({ const Value t96310 = D9_46747; ({ const Value t96311[] = {p_46743, TX(6352), Value(20.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96310, NM(1034), SITE(62738), t96311, uint32_t(6)); }); });
return undefined;
}
}
double r_46748 = 9.2; double y_46749 = (-0.4); double q2_46751 = ({ Value t96312 = get(v_46744, NM(0), SITE(62739)); (num(t96312) / num(get(v_46744, NM(288), SITE(62740)))); });
(void)({ const Value t96313[] = {p_46743, Value(0.0), Value(y_46749), Value(7.9), Value(9.1), f6786(0.0), f6786(({ Value t96314 = get(v_46744, NM(1097), SITE(62741)); (num(t96314) / num(get(v_46744, NM(288), SITE(62742)))); })), TX(1549)}; call(G.wedge_179, undefined, t96313, uint32_t(8)); });
(void)({ const Value t96315[] = {p_46743, Value(0.0), Value(y_46749), Value(7.9), Value(9.1), f6786(({ Value t96316 = get(v_46744, NM(1097), SITE(62743)); (num(t96316) / num(get(v_46744, NM(288), SITE(62744)))); })), f6786(1.0), TX(6353)}; call(G.wedge_179, undefined, t96315, uint32_t(8)); });
if ((q2_46751 > 0.004)) {
(void)({ const Value t96317[] = {p_46743, Value(0.0), Value(y_46749), Value(7.9), Value(9.1), f6786(0.0), f6786(q2_46751), (({ Value t96318 = get(v_46744, NM(0), SITE(62745)); less(t96318, get(v_46744, NM(1097), SITE(62746)), 1); }) ? TX(5846) : TX(5849))}; call(G.wedge_179, undefined, t96317, uint32_t(8)); });
}
{ double i_46753 = 0.0;
for (; ({ double t96320 = i_46753; (t96320 <= (num(get(v_46744, NM(288), SITE(62747))) / 1000.0)); }); (i_46753 = (i_46753 + 1.0))) {
{
Value g_46754 = f6786(({ double t96321 = (i_46753 * 1000.0); (t96321 / num(get(v_46744, NM(288), SITE(62748)))); })); double C5_46755 = std::cos(num(g_46754)); double s2_46756 = std::sin(num(g_46754));
(void)({ const Value t96322 = p_46743; ({ const Value t96323[] = {TX(1513), Value(0.28), Value((C5_46755 * 7.8)), Value((y_46749 + (s2_46756 * 7.8))), Value((C5_46755 * 9.2)), Value((y_46749 + (s2_46756 * 9.2)))}; invoke(t96322, NM(48), SITE(62749), t96323, uint32_t(6)); }); });
(void)({ const Value t96324 = p_46743; ({ const Value t96325[] = {Value(i_46753), Value((C5_46755 * 6.7)), Value((y_46749 + (s2_46756 * 6.7))), Value(1.05), (({ double t96326 = (i_46753 * 1000.0); less(Value(t96326), get(v_46744, NM(1097), SITE(62750)), 3); }) ? TX(5267) : TX(3758)), G.LEAN_165}; invoke(t96324, NM(2438), SITE(62751), t96325, uint32_t(6)); }); });
}
} }
(void)({ const Value t96327 = p_46743; ({ const Value t96328[] = {get(v_46744, NM(35), SITE(62752)), Value(0.0), Value((y_46749 - 0.2)), Value(5.4), TX(5804), made(SHAPE(1135), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t96327, NM(2438), SITE(62753), t96328, uint32_t(6)); }); });
(void)({ const Value t96329 = p_46743; ({ const Value t96330[] = {get(v_46744, NM(899), SITE(62754)), Value(19.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_165}; invoke(t96329, NM(2438), SITE(62755), t96330, uint32_t(6)); }); });
(void)({ const Value t96331 = p_46743; ({ const Value t96332[] = {get(G.U_21, NM(115), SITE(62756)), Value(19.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96331, NM(2553), SITE(62757), t96332, uint32_t(5)); }); });
(void)({ const Value t96333[] = {p_46743, v_46744, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_178, undefined, t96333, uint32_t(8)); });
(void)({ const Value t96334 = D9_46747; ({ const Value t96335[] = {p_46743, TX(6352), Value(19.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96334, NM(1034), SITE(62758), t96335, uint32_t(6)); }); });
return undefined;
}
// on 7073
Value w6789(const Call& c) { Globals& G = *now_; (void)c;     Value p_46761 = c[0]; Value v_46762 = c[1]; Value t_46763 = c[2]; 
Value f3_46764 = ({ const Value t96345[] = {Value(((({ Value t96346 = get(v_46762, NM(0), SITE(62765)); (num(t96346) / num(get(v_46762, NM(2007), SITE(62766)))); }) - 0.8) / 0.2))}; call(G.clamp3_150, undefined, t96345, uint32_t(1)); }); Value I2_46765 = TX(5936);
{ double i_46766 = 0.0;
for (; (i_46766 < 10.0); (i_46766 = (i_46766 + 1.0))) {
{
bool on13_46767 = ({ double t96348 = (num(f3_46764) * 10.0); (t96348 > i_46766); }); Value c2_46768 = ((i_46766 < 4.0) ? TX(6355) : ((i_46766 < 8.0) ? TX(6356) : TX(6357)));
if (on13_46767) {
{
(void)({ const double t96349 = 0.25; set(get(p_46761, NM(7), SITE(62767)), NM(45), Value(t96349), SITE(62768)); t96349; });
(void)({ const Value t96350 = p_46761; ({ const Value t96351[] = {Value(((-5.4) + (i_46766 * 1.2))), Value((-5.0)), Value(0.8), c2_46768}; invoke(t96350, NM(231), SITE(62769), t96351, uint32_t(4)); }); });
(void)({ const double t96352 = 1.0; set(get(p_46761, NM(7), SITE(62770)), NM(45), Value(t96352), SITE(62771)); t96352; });
}
}
(void)({ const Value t96353 = p_46761; ({ const Value t96354[] = {Value(((-5.4) + (i_46766 * 1.2))), Value((-5.0)), Value(0.42), (on13_46767 ? c2_46768 : TX(210))}; invoke(t96353, NM(231), SITE(62772), t96354, uint32_t(4)); }); });
}
} }
(void)({ const Value t96355 = p_46761; ({ const Value t96356[] = {get(v_46762, NM(35), SITE(62773)), Value(0.0), Value(0.2), Value(4.6), I2_46765, made(SHAPE(1085), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t96355, NM(2438), SITE(62774), t96356, uint32_t(6)); }); });
(void)({ const Value t96357 = p_46761; ({ const Value t96358[] = {Value((Jround((num(get(v_46762, NM(0), SITE(62775))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_46765, G.TALL2_164}; invoke(t96357, NM(2438), SITE(62776), t96358, uint32_t(6)); }); });
(void)({ const Value t96359 = p_46761; ({ const Value t96360[] = {get(v_46762, NM(899), SITE(62777)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_46765, G.TALL2_164}; invoke(t96359, NM(2438), SITE(62778), t96360, uint32_t(6)); }); });
(void)({ const Value t96361 = p_46761; ({ const Value t96362[] = {Value(Jround(num(get(v_46762, NM(1472), SITE(62779))))), Value((-4.0)), Value(2.0), Value(1.1), I2_46765, G.TALL2_164}; invoke(t96361, NM(2438), SITE(62780), t96362, uint32_t(6)); }); });
(void)({ const Value t96363 = p_46761; ({ const Value t96364[] = {Value(Jround(num(get(v_46762, NM(2323), SITE(62781))))), Value(4.0), Value(2.0), Value(1.1), I2_46765, G.TALL2_164}; invoke(t96363, NM(2438), SITE(62782), t96364, uint32_t(6)); }); });
(void)({ const Value t96365[] = {p_46761, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t96366 = get(v_46762, NM(0), SITE(62783)); (num(t96366) / num(get(v_46762, NM(288), SITE(62784)))); })), I2_46765, TX(6358)}; call(G.bar_176, undefined, t96365, uint32_t(8)); });
return undefined;
}
// function 7811
Value w6874(const Call& c) { (void)c;     const Value t97250 = listOf(c[0]); Value v_47174 = element(t97250, 0.0); Value i_47175 = c[1]; Value a2_47176 = c[2]; 
return Value(equal(({ const Value t97251 = a2_47176; ({ const Value t97252[] = {Value(function(w6875, "", 1, {v_47174}, 2))}; invoke(t97251, NM(500), SITE(63609), t97252, uint32_t(1)); }); }), i_47175));
}
// mark 8135
Value w6914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47307 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64075)))) {
return undefined;
}
Value t_47308 = call(G.now_200, undefined, nullptr, uint32_t(0)); double d_47309 = (num(t_47308) - num(get(self, NM(2606), SITE(64076))));
(void)({ const Value t97702 = t_47308; set(self, NM(2606), t97702, SITE(64077)); t97702; });
(void)({ Value t97705 = get(self, NM(221), SITE(64079)); ({ const Value t97704 = add(({ const Value t97703 = element(get(self, NM(221), SITE(64078)), k_47307); truthy(t97703) ? t97703 : Value(0.0); }), Value(d_47309)); put(t97705, k_47307, t97704); t97704; }); });
return undefined;
}
// rgb2 8381
Value w6951(const Call& c) { (void)c;     Value c2_47412 = c[0]; Value a2_47413 = c[1]; 
return glue({TX(85), Value(double(i32(num(element(c2_47412, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47412, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47412, 2.0))) | i32(0.0))), TX(1), a2_47413, TX(21)});
}
// S2 8445
Value w6959(const Call& c) { (void)c;     Value t_47457 = c[0]; 
return Value(({ double t98149 = (num(t_47457) * num(t_47457)); (t98149 * (3.0 - (2.0 * num(t_47457)))); }));
}
// hit 8728
Value w6992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47555 = c[0]; 
if ((less(get(self, NM(1136), SITE(64569)), Value(0.12), 0) && less(px3_47555, get(self, NM(2644), SITE(64570)), 2))) {
return undefined;
}
(void)({ const Value t98326 = px3_47555; set(self, NM(2644), t98326, SITE(64571)); t98326; });
(void)({ const double t98327 = 0.0; set(self, NM(1136), Value(t98327), SITE(64572)); t98327; });
return undefined;
}
// rings 9821
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_48065 = c[0]; 
return ({ Value t99206 = G.RINGS_357; element(t99206, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_48065) / 1.6))))); });
}
// function 13234
Value w7290(const Call& c) { (void)c;   const Value s2_49285 = c.fn->held_()[0];  Value i_49286 = c[0]; 
return ({ const Value t102043[] = {({ const Value t102044 = s2_49285; ({ const Value t102045[] = {i_49286, add(i_49286, Value(2.0))}; invoke(t102044, NM(211), SITE(67187), t102045, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(67186)), undefined, t102043, uint32_t(2)); });
}
// waterfall 13799
Value w7334(const Call& c) { Globals& G = *now_; (void)c;     Value K_49557 = c[0]; Value i_49558 = c[1]; Value T4_49559 = c[2]; 
const Value t102694 = K_49557; needObject(t102694); Value c2_49560 = get(t102694, NM(128), SITE(67658)); Value css12_49561 = get(t102694, NM(233), SITE(67659)); Value L3_49562 = get(t102694, NM(171), SITE(67660)); const Value t102695 = T4_49559; needObject(t102695); Value m3_49563 = get(t102695, NM(235), SITE(67661)); Value X_49564 = get(t102695, NM(83), SITE(67662)); Value y_49565 = get(t102695, NM(8), SITE(67663)); Value r_49566 = get(t102695, NM(126), SITE(67664)); double h4_49567 = (44.0 + (40.0 * num(({ const Value t102696[] = {Value(1.0)}; call(r_49566, undefined, t102696, uint32_t(1)); })))); double w_49568 = (85.0 + (55.0 * num(({ const Value t102697[] = {Value(2.0)}; call(r_49566, undefined, t102697, uint32_t(1)); })))); Value foot8_49571 = Value(function(w7337, "foot8", 1, {i_49558, K_49557, Value(w_49568)}, 2)); double n3_49572 = 16.0;
Value wood4_49574 = ({ const Value t102698 = T4_49559; ({ const Value t102699[] = {(less(get(K_49557, NM(332), SITE(67665)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t102698, NM(240), SITE(67666), t102699, uint32_t(1)); }); });
(void)({ const Value t102700 = c2_49560; invoke(t102700, NM(159), SITE(67667), nullptr, uint32_t(0)); });
(void)f7338(Value(function(w7339, "", 1, {i_49558, K_49557, Value(w_49568), Value(h4_49567)}, 2)), 1.0, n3_49572, c2_49560, X_49564, w_49568, m3_49563, y_49565);
(void)f7338(Value(function(w7340, "", 1, {K_49557, i_49558, Value(w_49568)}, 2)), (-1.0), n3_49572, c2_49560, X_49564, w_49568, m3_49563, y_49565);
(void)({ const Value t102701 = c2_49560; invoke(t102701, NM(164), SITE(67668), nullptr, uint32_t(0)); });
(void)({ const Value t102702 = wood4_49574; set(c2_49560, NM(25), t102702, SITE(67669)); t102702; });
(void)({ const Value t102703 = c2_49560; invoke(t102703, NM(161), SITE(67670), nullptr, uint32_t(0)); });
(void)({ const Value t102704 = get(T4_49559, NM(48), SITE(67671)); set(c2_49560, NM(158), t102704, SITE(67672)); t102704; });
(void)({ const double t102705 = 0.7; set(c2_49560, NM(162), Value(t102705), SITE(67673)); t102705; });
(void)({ const Value t102706 = c2_49560; invoke(t102706, NM(31), SITE(67674), nullptr, uint32_t(0)); });
(void)({ const Value t102707 = c2_49560; const Value t102709 = get(t102707, NM(45), SITE(67675)); const double t102710 = (num(t102709) * 0.5); set(t102707, NM(45), Value(t102710), SITE(67676)); t102710; });
(void)({ const Value t102711 = c2_49560; invoke(t102711, NM(163), SITE(67677), nullptr, uint32_t(0)); });
(void)({ const Value t102712 = c2_49560; invoke(t102712, NM(38), SITE(67678), nullptr, uint32_t(0)); });
(void)({ const Value t102713 = c2_49560; invoke(t102713, NM(159), SITE(67679), nullptr, uint32_t(0)); });
(void)f7338(Value(function(w7341, "", 1, {foot8_49571, Value(h4_49567), i_49558, K_49557, Value(w_49568)}, 2)), 1.0, n3_49572, c2_49560, X_49564, w_49568, m3_49563, y_49565);
(void)f7338(foot8_49571, (-1.0), n3_49572, c2_49560, X_49564, w_49568, m3_49563, y_49565);
(void)({ const Value t102714 = c2_49560; invoke(t102714, NM(164), SITE(67680), nullptr, uint32_t(0)); });
(void)({ const Value t102717 = ({ const Value t102715 = T4_49559; ({ const Value t102716[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t102715, NM(240), SITE(67681), t102716, uint32_t(1)); }); }); set(c2_49560, NM(25), t102717, SITE(67682)); t102717; });
(void)({ const Value t102718 = c2_49560; invoke(t102718, NM(161), SITE(67683), nullptr, uint32_t(0)); });
(void)({ const Value t102719 = c2_49560; invoke(t102719, NM(31), SITE(67684), nullptr, uint32_t(0)); });
(void)({ const Value t102720 = c2_49560; invoke(t102720, NM(290), SITE(67685), nullptr, uint32_t(0)); });
(void)({ const Value t102726 = ({ const Value t102721[] = {({ const Value t102722 = K_49557; ({ const Value t102723[] = {({ const Value t102724 = L3_49562; ({ const Value t102725[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t102724, NM(267), SITE(67686), t102725, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t102722, NM(234), SITE(67687), t102723, uint32_t(3)); }); }), Value(0.55)}; call(css12_49561, undefined, t102721, uint32_t(2)); }); set(c2_49560, NM(158), t102726, SITE(67688)); t102726; });
(void)({ const double t102727 = Jmax(0.6, (0.5 * num(m3_49563))); set(c2_49560, NM(162), Value(t102727), SITE(67689)); t102727; });
(void)({ const Value t102728 = TX(82); set(c2_49560, NM(156), t102728, SITE(67690)); t102728; });
(void)({ const Value t102729 = c2_49560; invoke(t102729, NM(159), SITE(67691), nullptr, uint32_t(0)); });
{ double e_49592 = 0.0;
for (; (e_49592 < 26.0); (e_49592 = (e_49592 + 1.0))) {
{
double a2_49593 = ((num(({ const Value t102731[] = {Value(3.0), Value(e_49592)}; call(r_49566, undefined, t102731, uint32_t(2)); })) - 0.5) * 2.0); double b_49594 = ({ double t102733 = f7335(Value(a2_49593), h4_49567, i_49558); (t102733 * (0.3 + (0.7 * num(({ const Value t102732[] = {Value(4.0), Value(e_49592)}; call(r_49566, undefined, t102732, uint32_t(2)); }))))); }); double d_49595 = (6.0 + (12.0 * num(({ const Value t102734[] = {Value(5.0), Value(e_49592)}; call(r_49566, undefined, t102734, uint32_t(2)); }))));
double x_49596 = (a2_49593 * w_49568);
(void)({ const Value t102735 = c2_49560; ({ const Value t102736[] = {add(X_49564, Value((x_49596 * num(m3_49563)))), Value((num(y_49565) - (b_49594 * num(m3_49563))))}; invoke(t102735, NM(166), SITE(67692), t102736, uint32_t(2)); }); });
{ double k_49597 = 1.0;
for (; (k_49597 < 4.0); (k_49597 = (k_49597 + 1.0))) {
{
(void)(x_49596 = ({ double t102739 = x_49596; (t102739 + (2.2 * (num(({ const Value t102738[] = {Value((20.0 + k_49597)), Value(e_49592)}; call(r_49566, undefined, t102738, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t102740 = c2_49560; ({ const Value t102741[] = {add(X_49564, Value((x_49596 * num(m3_49563)))), Value((num(y_49565) - ((b_49594 - ((d_49595 * k_49597) / 3.0)) * num(m3_49563))))}; invoke(t102740, NM(165), SITE(67693), t102741, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102742 = c2_49560; invoke(t102742, NM(163), SITE(67694), nullptr, uint32_t(0)); });
(void)({ const Value t102744 = ({ const Value t102743[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_49561, undefined, t102743, uint32_t(2)); }); set(c2_49560, NM(25), t102744, SITE(67695)); t102744; });
{ double e_49598 = 0.0;
for (; (e_49598 < 6.0); (e_49598 = (e_49598 + 1.0))) {
{
double a2_49599 = ({ double t102747 = ((-1.0) + (e_49598 / 3.0)); (t102747 + (0.1 * num(({ const Value t102746[] = {Value(30.0), Value(e_49598)}; call(r_49566, undefined, t102746, uint32_t(2)); })))); }); double b_49600 = f7335(Value(a2_49599), h4_49567, i_49558);
(void)({ const Value t102748 = c2_49560; invoke(t102748, NM(159), SITE(67696), nullptr, uint32_t(0)); });
(void)({ const Value t102749 = c2_49560; ({ const Value t102750[] = {add(X_49564, Value(((a2_49599 * w_49568) * num(m3_49563)))), Value((num(y_49565) - (b_49600 * num(m3_49563))))}; invoke(t102749, NM(166), SITE(67697), t102750, uint32_t(2)); }); });
(void)({ const Value t102751 = c2_49560; ({ const Value t102752[] = {add(X_49564, Value((((a2_49599 * w_49568) + 9.0) * num(m3_49563)))), Value((num(y_49565) - ((b_49600 - 7.0) * num(m3_49563))))}; invoke(t102751, NM(165), SITE(67698), t102752, uint32_t(2)); }); });
(void)({ const Value t102753 = c2_49560; ({ const Value t102754[] = {add(X_49564, Value(((((a2_49599 * w_49568) + 6.0) + (8.0 * num(({ const Value t102755[] = {Value(31.0), Value(e_49598)}; call(r_49566, undefined, t102755, uint32_t(2)); })))) * num(m3_49563)))), add(y_49565, Value((2.0 * num(m3_49563))))}; invoke(t102753, NM(165), SITE(67699), t102754, uint32_t(2)); }); });
(void)({ const Value t102756 = c2_49560; ({ const Value t102757[] = {add(X_49564, Value((((a2_49599 * w_49568) - 4.0) * num(m3_49563)))), add(y_49565, Value((2.0 * num(m3_49563))))}; invoke(t102756, NM(165), SITE(67700), t102757, uint32_t(2)); }); });
(void)({ const Value t102758 = c2_49560; invoke(t102758, NM(164), SITE(67701), nullptr, uint32_t(0)); });
(void)({ const Value t102759 = c2_49560; invoke(t102759, NM(161), SITE(67702), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t102760 = c2_49560; invoke(t102760, NM(38), SITE(67703), nullptr, uint32_t(0)); });
if (less(get(K_49557, NM(332), SITE(67704)), Value(0.4), 1)) {
{
Value Q2_49601 = f126(K_49557, T4_49559, undefined); Value l_49602 = Value(array());
{ double e_49603 = 1.0;
for (; (e_49603 < 20.0); (e_49603 = (e_49603 + 1.0))) {
{
double a2_49604 = ((e_49603 / 10.0) - 1.0);
if (({ double t102762 = f7335(Value(a2_49604), h4_49567, i_49558); (t102762 > (f7336(Value(a2_49604), K_49557, i_49558, w_49568) + 9.0)); })) {
(void)({ const Value t102763 = l_49602; ({ const Value t102764[] = {listed({Value((a2_49604 * w_49568)), Value(({ double t102766 = f7335(Value(a2_49604), h4_49567, i_49558); (t102766 + ((11.0 + (7.0 * std::fabs(num(({ const Value t102765[] = {get(i_49558, NM(106), SITE(67705)), Value(9.0), Value((a2_49604 * 9.0))}; call(G.noise_227, undefined, t102765, uint32_t(3)); }))))) * (1.0 - (a2_49604 * a2_49604)))); }))})}; invoke(t102763, NM(2), SITE(67706), t102764, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102767[] = {K_49557, Q2_49601, l_49602, Value(function(w7342, "", 1, {r_49566}, 2))}; call(G.cap_554, undefined, t102767, uint32_t(4)); });
}
}
Value fir2_49575 = get(get(K_49557, NM(275), SITE(67707)), NM(367), SITE(67708));
(void)({ const Value t102768 = c2_49560; invoke(t102768, NM(159), SITE(67709), nullptr, uint32_t(0)); });
{ double e_49606 = 0.0;
for (; (e_49606 < 15.0); (e_49606 = (e_49606 + 1.0))) {
{
double a2_49607 = ({ double t102771 = ((-1.02) + (e_49606 / 7.0)); (t102771 + (0.08 * num(({ const Value t102770[] = {Value(40.0), Value(e_49606)}; call(r_49566, undefined, t102770, uint32_t(2)); })))); });
if ((std::fabs(((a2_49607 * w_49568) - 3.0)) > 11.0)) {
(void)({ const Value t102772 = K_49557; ({ const Value t102773[] = {c2_49560, element(fir2_49575, Jmod(e_49606, 5.0)), add(X_49564, Value(((a2_49607 * w_49568) * num(m3_49563)))), Value((num(y_49565) - ((f7336(Value(a2_49607), K_49557, i_49558, w_49568) - 0.5) * num(m3_49563)))), Value(((9.0 + (9.0 * num(({ const Value t102774[] = {Value(41.0), Value(e_49606)}; call(r_49566, undefined, t102774, uint32_t(2)); })))) * num(m3_49563)))}; invoke(t102772, NM(278), SITE(67710), t102773, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t102775 = wood4_49574; set(c2_49560, NM(25), t102775, SITE(67711)); t102775; });
(void)({ const Value t102776 = c2_49560; invoke(t102776, NM(161), SITE(67712), nullptr, uint32_t(0)); });
(void)({ const Value t102777 = get(T4_49559, NM(48), SITE(67713)); set(c2_49560, NM(158), t102777, SITE(67714)); t102777; });
(void)({ const double t102778 = 0.6; set(c2_49560, NM(162), Value(t102778), SITE(67715)); t102778; });
(void)({ const Value t102779 = c2_49560; invoke(t102779, NM(31), SITE(67716), nullptr, uint32_t(0)); });
(void)({ const Value t102780 = c2_49560; const Value t102782 = get(t102780, NM(45), SITE(67717)); const double t102783 = (num(t102782) * 0.5); set(t102780, NM(45), Value(t102783), SITE(67718)); t102783; });
(void)({ const Value t102784 = c2_49560; invoke(t102784, NM(163), SITE(67719), nullptr, uint32_t(0)); });
(void)({ const Value t102785 = c2_49560; invoke(t102785, NM(38), SITE(67720), nullptr, uint32_t(0)); });
bool ice_49576 = less(get(K_49557, NM(332), SITE(67721)), Value(0.6), 1); double W8_49577 = Jmax(1.6, (3.4 * num(m3_49563))); Value white2_49578 = ({ const Value t102786[] = {({ const Value t102787 = K_49557; ({ const Value t102788[] = {get(L3_49562, NM(274), SITE(67722)), G.WHITE5_540, Value((0.25 + (0.62 * num(get(L3_49562, NM(263), SITE(67723))))))}; invoke(t102787, NM(234), SITE(67724), t102788, uint32_t(3)); }); }), Value((ice_49576 ? 0.95 : 0.85))}; call(css12_49561, undefined, t102786, uint32_t(2)); }); double H6_49579 = f7335(Value(0.0), h4_49567, i_49558); double k__49580 = (W8_49577 / num(m3_49563));
(void)({ const Value t102789 = white2_49578; set(c2_49560, NM(25), t102789, SITE(67725)); t102789; });
(void)f7343((-1.0), (H6_49579 + 0.5), (H6_49579 * 0.5), (k__49580 * 0.4), (k__49580 * 0.9), c2_49560, X_49564, r_49566, m3_49563, y_49565);
(void)({ const Value t102790 = c2_49560; invoke(t102790, NM(159), SITE(67726), nullptr, uint32_t(0)); });
(void)({ const Value t102791 = c2_49560; ({ const Value t102792[] = {add(X_49564, Value((((-1.0) - (k__49580 * 0.5)) * num(m3_49563)))), Value((num(y_49565) - ((H6_49579 * 0.51) * num(m3_49563))))}; invoke(t102791, NM(166), SITE(67727), t102792, uint32_t(2)); }); });
(void)({ const Value t102793 = c2_49560; ({ const Value t102794[] = {add(X_49564, Value((((-1.0) + (k__49580 * 0.5)) * num(m3_49563)))), Value((num(y_49565) - ((H6_49579 * 0.52) * num(m3_49563))))}; invoke(t102793, NM(165), SITE(67728), t102794, uint32_t(2)); }); });
(void)({ const Value t102795 = c2_49560; ({ const Value t102796[] = {add(X_49564, Value(((3.0 + (k__49580 * 0.4)) * num(m3_49563)))), Value((num(y_49565) - ((H6_49579 * 0.485) * num(m3_49563))))}; invoke(t102795, NM(165), SITE(67729), t102796, uint32_t(2)); }); });
(void)({ const Value t102797 = c2_49560; ({ const Value t102798[] = {add(X_49564, Value(((3.0 + (k__49580 * 0.4)) * num(m3_49563)))), Value((num(y_49565) - ((H6_49579 * 0.44) * num(m3_49563))))}; invoke(t102797, NM(165), SITE(67730), t102798, uint32_t(2)); }); });
(void)({ const Value t102799 = c2_49560; ({ const Value t102800[] = {add(X_49564, Value(((3.0 - (k__49580 * 0.4)) * num(m3_49563)))), Value((num(y_49565) - ((H6_49579 * 0.45) * num(m3_49563))))}; invoke(t102799, NM(165), SITE(67731), t102800, uint32_t(2)); }); });
(void)({ const Value t102801 = c2_49560; invoke(t102801, NM(164), SITE(67732), nullptr, uint32_t(0)); });
(void)({ const Value t102802 = c2_49560; invoke(t102802, NM(161), SITE(67733), nullptr, uint32_t(0)); });
(void)f7343(3.0, (H6_49579 * 0.49), 0.0, (k__49580 * 0.7), (k__49580 * 1.7), c2_49560, X_49564, r_49566, m3_49563, y_49565);
if (!ice_49576) {
{
(void)({ const double t102803 = Jmax(0.6, (0.35 * num(m3_49563))); set(c2_49560, NM(162), Value(t102803), SITE(67734)); t102803; });
(void)({ const Value t102807 = ({ const Value t102804[] = {({ const Value t102805 = K_49557; ({ const Value t102806[] = {get(L3_49562, NM(274), SITE(67735)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t102805, NM(234), SITE(67736), t102806, uint32_t(3)); }); }), Value(0.5)}; call(css12_49561, undefined, t102804, uint32_t(2)); }); set(c2_49560, NM(158), t102807, SITE(67737)); t102807; });
(void)({ const Value t102808 = c2_49560; invoke(t102808, NM(159), SITE(67738), nullptr, uint32_t(0)); });
{ double e_49618 = 0.0;
for (; (e_49618 < 9.0); (e_49618 = (e_49618 + 1.0))) {
{
Value q2_49619 = ({ Value t102810 = get(K_49557, NM(123), SITE(67739)); f58(t102810, 0.5, e_49618, Value(9.0), undefined); }); bool lo_49620 = (Jmod(e_49618, 3.0) == 0.0); double b_49621 = (lo_49620 ? (H6_49579 * (1.0 - (0.46 * num(q2_49619)))) : ((H6_49579 * 0.47) * (1.0 - num(q2_49619)))); double a2_49622 = (lo_49620 ? (-1.0) : (3.0 + ({ double t102812 = ((num(({ const Value t102811[] = {Value(52.0), Value(e_49618)}; call(r_49566, undefined, t102811, uint32_t(2)); })) - 0.5) * k__49580); (t102812 * num(add(Value(0.6), q2_49619))); })));
(void)({ const Value t102813 = c2_49560; ({ const Value t102814[] = {add(X_49564, Value((a2_49622 * num(m3_49563)))), Value((num(y_49565) - (b_49621 * num(m3_49563))))}; invoke(t102813, NM(166), SITE(67740), t102814, uint32_t(2)); }); });
(void)({ const Value t102815 = c2_49560; ({ const Value t102816[] = {add(X_49564, Value((a2_49622 * num(m3_49563)))), Value((num(y_49565) - (Jmax(0.0, (b_49621 - (H6_49579 * 0.06))) * num(m3_49563))))}; invoke(t102815, NM(165), SITE(67741), t102816, uint32_t(2)); }); });
}
} }
(void)({ const Value t102817 = c2_49560; invoke(t102817, NM(163), SITE(67742), nullptr, uint32_t(0)); });
Value mist5_49617 = ({ const Value t102818 = K_49557; ({ const Value t102819[] = {get(L3_49562, NM(274), SITE(67743)), G.WHITE5_540, Value(0.6)}; invoke(t102818, NM(234), SITE(67744), t102819, uint32_t(3)); }); });
{ double e_49623 = 0.0;
for (; (e_49623 < 7.0); (e_49623 = (e_49623 + 1.0))) {
{
Value q2_49624 = ({ Value t102821 = get(K_49557, NM(123), SITE(67745)); f58(t102821, 0.16, e_49623, Value(7.0), undefined); }); Value x_49625 = add(X_49564, Value(((3.0 + ((e_49623 - 3.0) * 2.4)) * num(m3_49563)))); double yy_49626 = (num(y_49565) - ((1.0 + (num(q2_49624) * 11.0)) * num(m3_49563))); double R3_49627 = ((3.0 + (num(q2_49624) * 7.0)) * num(m3_49563));
(void)({ double t102822 = (0.3 * std::sin((M_PI * num(q2_49624)))); f66(c2_49560, x_49625, Value(yy_49626), (R3_49627 * 1.4), mist5_49617, Value(t102822), Value(e_49623)); });
}
} }
}
}
return undefined;
}
// foot8 13800
double f7337(Value a2_49584, Value i_49558, Value K_49557, double w_49568) { Globals& G = *now_; 
return (({ double t102831 = f7336(a2_49584, K_49557, i_49558, w_49568); (t102831 + (1.5 * num(({ const Value t102830[] = {get(i_49558, NM(106), SITE(67755)), Value(7.0), Value((num(a2_49584) * 6.0))}; call(G.noise_227, undefined, t102830, uint32_t(3)); })))); }) - 1.0);
}
Value w7337(const Call& c) { (void)c; const Value i_49558 = c.fn->held_()[0]; const Value K_49557 = c.fn->held_()[1]; const double w_49568 = num(c.fn->held_()[2]); return Value(f7337(c[0], i_49558, K_49557, w_49568)); }
// villagers 14620
Value w7379(const Call& c) { Globals& G = *now_; (void)c;     Value K_49906 = c[0]; Value q2_49907 = c[1]; Value T4_49908 = c[2]; 
(void)({ const Value t103846 = K_49906; ({ const Value t103847[] = {q2_49907, Value(45.0), Value(1.25), ({ Obj* t103848 = object(3); copyInto(t103848, ({ const Value t103849 = K_49906; ({ const Value t103850[] = {get(q2_49907, NM(110), SITE(68524))}; invoke(t103849, NM(353), SITE(68525), t103850, uint32_t(1)); }); })); t103848->put(NM(143), Value((less(get(K_49906, NM(332), SITE(68527)), Value(0.4), 1) ? 3.0 : (less(({ const Value t103851 = T4_49908; ({ const Value t103852[] = {Value(3.0)}; invoke(t103851, NM(126), SITE(68526), t103852, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t103848->put(NM(144), ({ Value t103853 = G.HATS_556; element(t103853, Jmod(std::fabs(num(get(q2_49907, NM(110), SITE(68528)))), 5.0)); })); Value{t103848}; }), (less(({ const Value t103854 = T4_49908; ({ const Value t103855[] = {Value(4.0)}; invoke(t103854, NM(126), SITE(68529), t103855, uint32_t(1)); }); }), Value(0.3), 0) ? TX(513) : null), (less(({ const Value t103858 = T4_49908; ({ const Value t103859[] = {Value(5.0)}; invoke(t103858, NM(126), SITE(68532), t103859, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t103856 = K_49906; ({ const Value t103857[] = {add(get(q2_49907, NM(110), SITE(68530)), Value(9.0))}; invoke(t103856, NM(353), SITE(68531), t103857, uint32_t(1)); }); }) : null)}; invoke(t103846, NM(1478), SITE(68533), t103847, uint32_t(6)); }); });
if (less(({ const Value t103860 = T4_49908; ({ const Value t103861[] = {Value(6.0)}; invoke(t103860, NM(126), SITE(68534), t103861, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t103862 = K_49906; ({ const Value t103863[] = {add(get(q2_49907, NM(77), SITE(68535)), Value(7.0)), get(q2_49907, NM(108), SITE(68536)), ({ Obj* t103864 = object(3); copyInto(t103864, ({ const Value t103865 = K_49906; ({ const Value t103866[] = {add(get(q2_49907, NM(110), SITE(68537)), Value(4.0))}; invoke(t103865, NM(353), SITE(68538), t103866, uint32_t(1)); }); })); t103864->put(NM(113), TX(61)); t103864->put(NM(114), Value((-1.0))); Value{t103864}; })}; invoke(t103862, NM(125), SITE(68539), t103863, uint32_t(3)); }); });
(void)({ const Value t103867 = K_49906; ({ const Value t103868[] = {add(get(q2_49907, NM(77), SITE(68540)), Value(8.1)), get(q2_49907, NM(108), SITE(68541)), ({ Obj* t103869 = object(3); copyInto(t103869, ({ const Value t103870 = K_49906; ({ const Value t103871[] = {add(get(q2_49907, NM(110), SITE(68542)), Value(5.0))}; invoke(t103870, NM(353), SITE(68543), t103871, uint32_t(1)); }); })); t103869->put(NM(113), TX(59)); t103869->put(NM(114), Value((-1.0))); Value{t103869}; })}; invoke(t103867, NM(125), SITE(68544), t103868, uint32_t(3)); }); });
}
return undefined;
}
// climbers 14764
Value w7386(const Call& c) { (void)c;     Value K_49967 = c[0]; Value q2_49968 = c[1]; 
(void)({ const Value t104118 = K_49967; ({ const Value t104119[] = {get(q2_49968, NM(77), SITE(68729)), get(q2_49968, NM(108), SITE(68730)), ({ Obj* t104120 = object(5); copyInto(t104120, ({ const Value t104121 = K_49967; ({ const Value t104122[] = {get(q2_49968, NM(110), SITE(68731))}; invoke(t104121, NM(353), SITE(68732), t104122, uint32_t(1)); }); })); t104120->put(NM(143), Value(1.0)); t104120->put(NM(144), TX(6562)); t104120->put(NM(57), TX(72)); t104120->put(NM(147), TX(380)); Value{t104120}; })}; invoke(t104118, NM(125), SITE(68733), t104119, uint32_t(3)); }); });
(void)({ const Value t104123 = K_49967; ({ const Value t104124[] = {add(get(q2_49968, NM(77), SITE(68734)), Value(1.4)), get(q2_49968, NM(108), SITE(68735)), ({ Obj* t104125 = object(6); copyInto(t104125, ({ const Value t104126 = K_49967; ({ const Value t104127[] = {add(get(q2_49968, NM(110), SITE(68736)), Value(1.0))}; invoke(t104126, NM(353), SITE(68737), t104127, uint32_t(1)); }); })); t104125->put(NM(143), Value(1.0)); t104125->put(NM(144), TX(6563)); t104125->put(NM(57), TX(72)); t104125->put(NM(114), Value((-1.0))); t104125->put(NM(147), TX(6564)); Value{t104125}; })}; invoke(t104123, NM(125), SITE(68738), t104124, uint32_t(3)); }); });
(void)({ const Value t104128 = K_49967; ({ const Value t104129[] = {made(SHAPE(434), {TX(6554), Value((num(get(q2_49968, NM(77), SITE(68739))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6565), Value(0.0), Value(1.0), Value(true)}), get(q2_49968, NM(108), SITE(68740)), get(get(K_49967, NM(119), SITE(68741)), NM(40), SITE(68742))}; invoke(t104128, NM(1476), SITE(68743), t104129, uint32_t(3)); }); });
return undefined;
}
// cairn 14790
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value K_49977 = c[0]; Value q2_49978 = c[1]; Value T4_49979 = c[2]; 
const Value t104161 = K_49977; needObject(t104161); Value c2_49980 = get(t104161, NM(128), SITE(68768)); const Value t104162 = T4_49979; needObject(t104162); Value x_49981 = get(t104162, NM(7), SITE(68769)); Value y_49982 = get(t104162, NM(8), SITE(68770)); Value m3_49983 = get(t104162, NM(235), SITE(68771));
(void)({ const Value t104163 = T4_49979; ({ const Value t104164[] = {x_49981, y_49982, Value(0.6)}; invoke(t104163, NM(315), SITE(68772), t104164, uint32_t(3)); }); });
(void)({ const Value t104165 = get(T4_49979, NM(239), SITE(68773)); set(c2_49980, NM(158), t104165, SITE(68774)); t104165; });
(void)({ const double t104166 = 0.8; set(c2_49980, NM(162), Value(t104166), SITE(68775)); t104166; });
{ double e_49984 = 0.0;
for (; (e_49984 < 5.0); (e_49984 = (e_49984 + 1.0))) {
{
(void)({ const Value t104170 = ({ const Value t104168 = T4_49979; ({ const Value t104169[] = {listed({Value((124.0 + (e_49984 * 6.0))), Value((122.0 + (e_49984 * 5.0))), Value(118.0)})}; invoke(t104168, NM(161), SITE(68776), t104169, uint32_t(1)); }); }); set(c2_49980, NM(25), t104170, SITE(68777)); t104170; });
(void)({ const Value t104171 = c2_49980; invoke(t104171, NM(159), SITE(68778), nullptr, uint32_t(0)); });
(void)({ const Value t104172 = c2_49980; ({ const Value t104173[] = {add(x_49981, Value((((num(({ const Value t104174 = T4_49979; ({ const Value t104175[] = {Value(e_49984)}; invoke(t104174, NM(126), SITE(68779), t104175, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_49983)))), Value((num(y_49982) - ((0.16 + (e_49984 * 0.27)) * num(m3_49983)))), Value(((0.62 - (e_49984 * 0.1)) * num(m3_49983))), Value((0.16 * num(m3_49983))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104172, NM(160), SITE(68780), t104173, uint32_t(7)); }); });
(void)({ const Value t104176 = c2_49980; invoke(t104176, NM(161), SITE(68781), nullptr, uint32_t(0)); });
(void)({ const Value t104177 = c2_49980; invoke(t104177, NM(163), SITE(68782), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hopbarn 15651
Value w7431(const Call& c) { Globals& G = *now_; (void)c;     Value K_50360 = c[0]; Value i_50361 = c[1]; Value T4_50362 = c[2]; 
Value P14_50363 = f126(K_50360, T4_50362, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105234 = T4_50362; ({ const Value t105235[] = {Value(1.0)}; invoke(t105234, NM(126), SITE(69474), t105235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t105236 = P14_50363; ({ const Value t105237[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_398, Value(0.0)}; invoke(t105236, NM(151), SITE(69475), t105237, uint32_t(8)); }); });
(void)({ const Value t105238 = P14_50363; ({ const Value t105239[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t105238, NM(82), SITE(69476), t105239, uint32_t(5)); }); });
(void)({ const Value t105240 = P14_50363; ({ const Value t105241[] = {({ const Value t105242 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t105243[] = {Value(function(w7432, "", 1, {}, 2))}; invoke(t105242, NM(16), SITE(69477), t105243, uint32_t(1)); }); }), get(P14_50363, NM(239), SITE(69478)), Value(0.6)}; invoke(t105240, NM(246), SITE(69479), t105241, uint32_t(3)); }); });
(void)({ const Value t105244 = P14_50363; ({ const Value t105245[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t105246 = P14_50363; ({ const Value t105247[] = {G.TILE_398}; invoke(t105246, NM(249), SITE(69480), t105247, uint32_t(1)); }); })}; invoke(t105244, NM(245), SITE(69481), t105245, uint32_t(2)); }); });
(void)({ const Value t105248 = P14_50363; ({ const Value t105249[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t105248, NM(82), SITE(69482), t105249, uint32_t(5)); }); });
(void)({ const Value t105250 = P14_50363; ({ const Value t105251[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_50361, NM(106), SITE(69483))}; invoke(t105250, NM(254), SITE(69484), t105251, uint32_t(9)); }); });
(void)({ const Value t105252 = P14_50363; ({ const Value t105253[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_398}; invoke(t105252, NM(253), SITE(69485), t105253, uint32_t(7)); }); });
(void)({ const Value t105254 = P14_50363; ({ const Value t105255[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_50361, NM(106), SITE(69486)), Value(2.0))}; invoke(t105254, NM(254), SITE(69487), t105255, uint32_t(9)); }); });
if ((less(get(get(K_50360, NM(171), SITE(69488)), NM(263), SITE(69489)), Value(0.1), 1) && less(get(K_50360, NM(332), SITE(69490)), Value(0.3), 0))) {
(void)({ const Value t105256 = P14_50363; ({ const Value t105257[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t105256, NM(82), SITE(69491), t105257, uint32_t(6)); }); });
}
(void)({ const Value t105258 = P14_50363; ({ const Value t105259[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t105258, NM(255), SITE(69492), t105259, uint32_t(5)); }); });
(void)({ const Value t105260 = P14_50363; ({ const Value t105261[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t105260, NM(248), SITE(69493), t105261, uint32_t(5)); }); });
return undefined;
}
// function 16315
Value w7474(const Call& c) { (void)c;     Value p_50739 = c[0]; Value q2_50740 = c[1]; 
return Value(({ Value t106483 = element(q2_50740, 1.0); (num(t106483) - num(element(p_50739, 1.0))); }));
}
// function 18344
Value w7646(const Call& c) { (void)c;     Value a2_51655 = c[0]; 
return listed({listed({a2_51655, Value(2.9)}), listed({a2_51655, Value(3.9)})});
}
// sledge 20281
Value w7730(const Call& c) { (void)c;     Value c2_51967 = c[0]; Value a2_51968 = c[1]; Value b_51969 = c[2]; Value y_51970 = c[3]; 
double m3_51971 = (num(add(a2_51968, b_51969)) / 2.0);
(void)({ const Value t109347 = c2_51967; ({ const Value t109348[] = {Value((m3_51971 - 0.6)), add(y_51970, Value(0.08))}; invoke(t109347, NM(166), SITE(71953), t109348, uint32_t(2)); }); });
(void)({ const Value t109349 = c2_51967; ({ const Value t109350[] = {Value((m3_51971 + 0.4)), add(y_51970, Value(0.08))}; invoke(t109349, NM(165), SITE(71954), t109350, uint32_t(2)); }); });
(void)({ const Value t109351 = c2_51967; ({ const Value t109352[] = {Value((m3_51971 + 0.65)), add(y_51970, Value(0.1)), Value((m3_51971 + 0.6)), add(y_51970, Value(0.36))}; invoke(t109351, NM(212), SITE(71955), t109352, uint32_t(4)); }); });
(void)({ const Value t109353 = c2_51967; ({ const Value t109354[] = {Value((m3_51971 - 0.55)), add(y_51970, Value(0.3))}; invoke(t109353, NM(166), SITE(71956), t109354, uint32_t(2)); }); });
(void)({ const Value t109355 = c2_51967; ({ const Value t109356[] = {Value((m3_51971 + 0.5)), add(y_51970, Value(0.3))}; invoke(t109355, NM(165), SITE(71957), t109356, uint32_t(2)); }); });
(void)({ const Value t109357 = c2_51967; ({ const Value t109358[] = {Value((m3_51971 - 0.4)), add(y_51970, Value(0.08))}; invoke(t109357, NM(166), SITE(71958), t109358, uint32_t(2)); }); });
(void)({ const Value t109359 = c2_51967; ({ const Value t109360[] = {Value((m3_51971 - 0.4)), add(y_51970, Value(0.3))}; invoke(t109359, NM(165), SITE(71959), t109360, uint32_t(2)); }); });
(void)({ const Value t109361 = c2_51967; ({ const Value t109362[] = {Value((m3_51971 + 0.2)), add(y_51970, Value(0.08))}; invoke(t109361, NM(166), SITE(71960), t109362, uint32_t(2)); }); });
(void)({ const Value t109363 = c2_51967; ({ const Value t109364[] = {Value((m3_51971 + 0.2)), add(y_51970, Value(0.3))}; invoke(t109363, NM(165), SITE(71961), t109364, uint32_t(2)); }); });
return undefined;
}
// side 20841
Value w7746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52000 = c[0]; 
Value T4_52001 = get(self, NM(830), SITE(71999));
if (({ Value t109414 = get(o_52000, NM(108), SITE(72000)); !equal(t109414, ({ 0.0; undefined; })); })) {
return ({ double t109415 = (num(get(o_52000, NM(108), SITE(72001))) - 30.0); add(Value(t109415), get(T4_52001, NM(242), SITE(72002))); });
}
return Value(({ Value t109421 = ({ double t109418 = (num(({ const Value t109416 = get(T4_52001, NM(4), SITE(72003)); ({ const Value t109417[] = {get(o_52000, NM(77), SITE(72004)), get(o_52000, NM(53), SITE(72005)), get(o_52000, NM(114), SITE(72006))}; invoke(t109416, NM(108), SITE(72007), t109417, uint32_t(3)); }); })) - 30.0); add(Value(t109418), get(T4_52001, NM(242), SITE(72008))); }); (num(t109421) - (less(get(T4_52001, NM(924), SITE(72012)), Value(0.0), 1) ? (3.7 * num(({ const Value t109419 = T4_52001; ({ const Value t109420[] = {get(T4_52001, NM(924), SITE(72009))}; invoke(t109419, NM(479), SITE(72010), t109420, uint32_t(1)); }); }))) : (2.4 * num(get(T4_52001, NM(924), SITE(72011)))))); }));
}
// horn 20998
Value w7760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t109668 = self; needObject(t109668); Value Q2_52071 = get(t109668, NM(1154), SITE(72276)); Value T4_52072 = get(t109668, NM(830), SITE(72277)); Value A3_52073 = get(Q2_52071, NM(1902), SITE(72278)); Value s2_52074 = get(T4_52072, NM(77), SITE(72279));
(void)({ const double t109669 = Jmin(6.0, num(add(get(self, NM(2012), SITE(72280)), Value(1.0)))); set(self, NM(2012), Value(t109669), SITE(72281)); t109669; });
bool still12_52075 = less(get(self, NM(2012), SITE(72282)), Value(3.4), 1); Value l_52076 = ({ const Value t109672 = ({ const Value t109670 = get(T4_52072, NM(183), SITE(72283)); ({ const Value t109671[] = {Value(function(w7761, "", 1, {s2_52074}, 2))}; invoke(t109670, NM(52), SITE(72284), t109671, uint32_t(1)); }); }); ({ const Value t109673[] = {Value(function(w7762, "", 2, {s2_52074}, 2))}; invoke(t109672, NM(67), SITE(72285), t109673, uint32_t(1)); }); });
Box* n3_52077 = box(Value(0.0));
Value soon2_52078 = Value(function(w7763, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_52077), 0), self}, 2));
if (!still12_52075) {
(void)({ const Value t109674 = self; ({ const Value t109675[] = {Value(false)}; invoke(t109674, NM(517), SITE(72286), t109675, uint32_t(1)); }); });
}
if (still12_52075) {
return Value(0.0);
}
for (Walk t109676(l_52076); t109676.next();) { Value o_52084 = t109676.now();
{
Value c2_52085 = ({ const Value t109677[] = {o_52084}; call(G.classOf_746, undefined, t109677, uint32_t(1)); }); Value r_52086 = ({ const Value t109678 = self; invoke(t109678, NM(1269), SITE(72287), nullptr, uint32_t(0)); }); bool truck3_52087 = (equal(c2_52085, TX(1285)) || equal(c2_52085, TX(1853)));
if (less(n3_52077->v, Value(2.0), 3)) {
break;
}
if (equal(c2_52085, TX(1226))) {
{
(void)({ const double t109679 = 2.4; set(o_52084, NM(551), Value(t109679), SITE(72288)); t109679; });
(n3_52077->v = Value((num(n3_52077->v) + 1.0)));
if (less(r_52086, get(A3_52073, NM(533), SITE(72289)), 0)) {
(void)({ const Value t109680[] = {o_52084, Value(function(w7764, "", 1, {self}, 2))}; call(soon2_52078, undefined, t109680, uint32_t(2)); });
}
continue;
}
}
if (({ Value t109682 = ({ const Value t109681 = self; invoke(t109681, NM(1269), SITE(72290), nullptr, uint32_t(0)); }); less(t109682, get(A3_52073, NM(574), SITE(72291)), 0); })) {
{
(n3_52077->v = Value((num(n3_52077->v) + 1.0)));
(void)({ const Value t109683[] = {o_52084, Value(function(w7765, "", 1, {}, 2))}; call(soon2_52078, undefined, t109683, uint32_t(2)); });
}
}
if (less(r_52086, (truck3_52087 ? ({ const Value t109684 = get(A3_52073, NM(1690), SITE(72292)); !t109684.none() ? t109684 : get(A3_52073, NM(533), SITE(72293)); }) : get(A3_52073, NM(533), SITE(72294))), 0)) {
{
(n3_52077->v = Value((num(n3_52077->v) + 1.0)));
(void)({ const Value t109685[] = {o_52084, Value(function(w7766, "", 1, {Value(truck3_52087), A3_52073, self}, 2))}; call(soon2_52078, undefined, t109685, uint32_t(2)); });
}
}
}
}
return n3_52077->v;
}
// hear 21562
Value w7808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52276 = c[0]; 
Value T4_52277 = get(self, NM(830), SITE(72884)); Value t_52278 = get(T4_52277, NM(123), SITE(72885));
if ((less(t_52278, get(self, NM(1896), SITE(72886)), 3) && ((num(t_52278) - num(get(self, NM(1896), SITE(72887)))) < 0.095))) {
return undefined;
}
(void)({ const Value t110233 = t_52278; set(self, NM(1896), t110233, SITE(72888)); t110233; });
Value L3_52279 = get(T4_52277, NM(183), SITE(72889)); Value S37_52280 = get(self, NM(2711), SITE(72890)); Value gone2_52282 = Value(array());
for (Walk t110234(S37_52280); t110234.next();) { const Value t110235 = listOf(t110234.now()); Value o_52286 = element(t110235, 0.0); Value id_52287 = element(t110235, 1.0);
if (truthy(({ const Value t110242 = ({ const Value t110239 = ({ const bool t110238 = !truthy(({ const Value t110236 = L3_52279; ({ const Value t110237[] = {o_52286}; invoke(t110236, NM(277), SITE(72891), t110237, uint32_t(1)); }); })); t110238 ? Value(t110238) : get(o_52286, NM(523), SITE(72892)); }); truthy(t110239) ? t110239 : Value(!truthy(get(o_52286, NM(902), SITE(72893)))); }); truthy(t110242) ? t110242 : Value(({ double t110241 = std::fabs(({ Value t110240 = get(o_52286, NM(77), SITE(72894)); (num(t110240) - num(get(T4_52277, NM(77), SITE(72895)))); })); (t110241 > (f7809(o_52286) * 1.06)); })); }))) {
{
(void)({ const Value t110243 = S37_52280; ({ const Value t110244[] = {o_52286}; invoke(t110243, NM(496), SITE(72896), t110244, uint32_t(1)); }); });
(void)({ const Value t110245 = gone2_52282; ({ const Value t110246[] = {id_52287}; invoke(t110245, NM(2), SITE(72897), t110246, uint32_t(1)); }); });
}
}
}
Value want_52283 = ({ const Value t110249 = ({ const Value t110247 = L3_52279; ({ const Value t110248[] = {Value(function(w7810, "", 1, {S37_52280, T4_52277}, 2))}; invoke(t110247, NM(52), SITE(72898), t110248, uint32_t(1)); }); }); ({ const Value t110250[] = {Value(function(w7811, "", 2, {T4_52277}, 2))}; invoke(t110249, NM(67), SITE(72899), t110250, uint32_t(1)); }); });
for (Walk t110251(want_52283); t110251.next();) { Value o_52291 = t110251.now();
{
Value used_52292 = ({ const Value t110252[] = {({ Arr* t110253 = array(3); spread(t110253, ({ const Value t110254 = S37_52280; invoke(t110254, NM(1296), SITE(72900), nullptr, uint32_t(0)); })); spread(t110253, gone2_52282); spread(t110253, ({ const Value t110255 = get(self, NM(961), SITE(72901)); ({ const Value t110256[] = {Value(function(w7812, "", 1, {}, 2))}; invoke(t110255, NM(16), SITE(72902), t110256, uint32_t(1)); }); })); Value{t110253}; })}; construct(global(NM(454), SITE(72903)), t110252, uint32_t(1)); });
Value id_52293 = ({ const Value t110257 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110258[] = {Value(function(w7813, "", 1, {used_52292}, 2))}; invoke(t110257, NM(355), SITE(72904), t110258, uint32_t(1)); }); });
if (truthy(({ const bool t110259 = !truthy(id_52293); !t110259 ? Value(t110259) : get(o_52291, NM(578), SITE(72905)); }))) {
{
Value b_52296 = element(({ const Value t110264 = ({ const Value t110262 = ({ Arr* t110260 = array(1); spread(t110260, ({ const Value t110261 = S37_52280; invoke(t110261, NM(442), SITE(72906), nullptr, uint32_t(0)); })); Value{t110260}; }); ({ const Value t110263[] = {Value(function(w7814, "", 1, {}, 2))}; invoke(t110262, NM(52), SITE(72907), t110263, uint32_t(1)); }); }); ({ const Value t110265[] = {Value(function(w7815, "", 2, {T4_52277}, 2))}; invoke(t110264, NM(67), SITE(72908), t110265, uint32_t(1)); }); }), 0.0);
if (truthy(b_52296)) {
{
(void)({ const Value t110266 = gone2_52282; ({ const Value t110267[] = {({ const Value t110268 = S37_52280; ({ const Value t110269[] = {b_52296}; invoke(t110268, NM(176), SITE(72909), t110269, uint32_t(1)); }); })}; invoke(t110266, NM(2), SITE(72910), t110267, uint32_t(1)); }); });
(void)({ const Value t110270 = S37_52280; ({ const Value t110271[] = {b_52296}; invoke(t110270, NM(496), SITE(72911), t110271, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_52293)) {
(void)({ const Value t110272 = S37_52280; ({ const Value t110273[] = {o_52291, id_52293}; invoke(t110272, NM(179), SITE(72912), t110273, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110276 = ({ const Value t110274 = get(self, NM(961), SITE(72913)); ({ const Value t110275[] = {Value(function(w7816, "", 1, {}, 2))}; invoke(t110274, NM(52), SITE(72914), t110275, uint32_t(1)); }); }); set(self, NM(961), t110276, SITE(72915)); t110276; });
for (Walk t110277(gone2_52282); t110277.next();) { Value id_52301 = t110277.now();
(void)({ const Value t110278 = get(self, NM(961), SITE(72916)); ({ const Value t110279[] = {made(SHAPE(1323), {id_52301, Value(3.0)})}; invoke(t110278, NM(2), SITE(72917), t110279, uint32_t(1)); }); });
}
Value out10_52284 = Value(array());
for (Walk t110280(S37_52280); t110280.next();) { const Value t110281 = listOf(t110280.now()); Value o_52302 = element(t110281, 0.0); Value id_52303 = element(t110281, 1.0);
{
double full_52304 = ({ Value t110282 = get(o_52302, NM(594), SITE(72918)); (num(t110282) / Jmax(5.0, num(get(o_52302, NM(167), SITE(72919))))); }); Value pull2_52305 = ({ Value t110285 = ({ const Value t110283 = get(o_52302, NM(95), SITE(72920)); truthy(t110283) ? t110283 : Value(0.0); }); add(t110285, Value((full_52304 * Jpow(({ Value t110284 = get(o_52302, NM(167), SITE(72921)); (num(t110284) / num(get(o_52302, NM(13), SITE(72922)))); }), 3.0)))); });
(void)({ const Value t110286 = out10_52284; ({ const Value t110287[] = {made(SHAPE(1324), {id_52303, get(o_52302, NM(902), SITE(72923)), Value(({ Value t110288 = get(o_52302, NM(77), SITE(72924)); (num(t110288) - num(get(T4_52277, NM(77), SITE(72925)))); })), ({ const Value t110289 = get(T4_52277, NM(1333), SITE(72926)); ({ const Value t110290[] = {o_52302}; invoke(t110289, NM(84), SITE(72927), t110290, uint32_t(1)); }); }), Value(({ Value t110291 = get(o_52302, NM(167), SITE(72928)); (num(t110291) * num(get(o_52302, NM(114), SITE(72929)))); })), (truthy(get(o_52302, NM(578), SITE(72930))) ? Value(1.0) : ({ const Value t110292[] = {Value((num(pull2_52305) / full_52304)), Value(0.04), Value(1.0)}; call(G.clamp4_222, undefined, t110292, uint32_t(3)); }))})}; invoke(t110286, NM(2), SITE(72931), t110287, uint32_t(1)); }); });
}
}
for (Walk t110293(get(self, NM(961), SITE(72932))); t110293.next();) { Value q2_52306 = t110293.now();
(void)({ const Value t110294 = out10_52284; ({ const Value t110295[] = {made(SHAPE(1324), {get(q2_52306, NM(49), SITE(72933)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110294, NM(2), SITE(72934), t110295, uint32_t(1)); }); });
}
(void)({ const Value t110296 = self; ({ const Value t110297[] = {out10_52284, t_52278}; invoke(t110296, NM(458), SITE(72935), t110297, uint32_t(2)); }); });
(void)({ const Value t110298 = out10_52284; set(T4_52277, NM(197), t110298, SITE(72936)); t110298; });
(void)({ st4_52276; undefined; });
return undefined;
}
// constructor 21635
Value w7823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52330 = c[0]; 
(void)({ const Value t110382 = T4_52330; set(self, NM(830), t110382, SITE(73011)); t110382; });
(void)({ const Value t110383 = made(SHAPE(1326), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t110383, SITE(73012)); t110383; });
(void)({ const Value t110384 = self; invoke(t110384, NM(1273), SITE(73013), nullptr, uint32_t(0)); });
(void)({ const Value t110385 = null; set(self, NM(494), t110385, SITE(73014)); t110385; });
(void)({ const Value t110386 = null; set(self, NM(1431), t110386, SITE(73015)); t110386; });
return self;
}
// stage 21802
Value w7838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52414 = c[0]; Value v_52415 = c[1]; Value st4_52416 = c[2]; Value hit2_52417 = c[3]; Value tail3_52418 = c[4]; Value three_52419 = c[5]; 
if (truthy(({ const Value t110586 = self; ({ const Value t110587[] = {s2_52414}; invoke(t110586, NM(1594), SITE(73279), t110587, uint32_t(1)); }); }))) {
return Value(false);
}
Value T4_52420 = get(self, NM(830), SITE(73280)); Value l_52421 = get(T4_52420, NM(183), SITE(73281)); Value P14_52422 = ({ const Value t110588 = get(T4_52420, NM(80), SITE(73282)); ({ const Value t110589[] = {add(s2_52414, Value(200.0))}; invoke(t110588, NM(53), SITE(73283), t110589, uint32_t(1)); }); }); double top2_52423 = (truthy(get(P14_52422, NM(468), SITE(73287))) ? ({ double t110590 = (num(get(P14_52422, NM(468), SITE(73284))) / 3.6); (t110590 * num(element(get(get(T4_52420, NM(830), SITE(73285)), NM(479), SITE(73286)), 0.0))); }) : 99.0); double u_52424 = Jmin(top2_52423, ({ Value t110594 = ({ const Value t110591 = T4_52420; ({ const Value t110592[] = {P14_52422}; invoke(t110591, NM(1944), SITE(73288), t110592, uint32_t(1)); }); }); (num(t110594) * (0.9 + (0.15 * num(({ const Value t110593 = self; invoke(t110593, NM(1269), SITE(73289), nullptr, uint32_t(0)); }))))); })); double at14_52425 = ({ double t110595 = (num(tail3_52418) * (truthy(three_52419) ? 0.55 : 1.0)); (t110595 + (truthy(three_52419) ? 0.0 : 0.7)); }); double tm_52426 = Jmax(at14_52425, ({ double t110596 = (G.FAR_777 + 6.0); (t110596 / num(add(v_52415, Value(u_52424)))); }));
if (truthy(({ const bool t110599 = less(Value(tm_52426), add(tail3_52418, Value((truthy(three_52419) ? (-0.4) : 1.1))), 1); t110599 ? Value(t110599) : ({ const Value t110597 = l_52421; ({ const Value t110598[] = {Value(function(w7839, "", 1, {s2_52414, v_52415}, 2))}; invoke(t110597, NM(55), SITE(73290), t110598, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_52427 = add(add(s2_52414, Value((tm_52426 * num(add(v_52415, Value(u_52424)))))), Value(5.0));
if (!truthy(({ const Value t110600 = self; ({ const Value t110601[] = {s2_52414, add(x_52427, Value(60.0)), get(P14_52422, NM(468), SITE(73291))}; invoke(t110600, NM(1545), SITE(73292), t110601, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t110608 = !truthy(({ const Value t110602 = self; ({ const Value t110603[] = {s2_52414, add(x_52427, Value(60.0))}; invoke(t110602, NM(2740), SITE(73293), t110603, uint32_t(2)); }); })); t110608 ? Value(t110608) : ({ const Value t110606 = ({ const Value t110604 = get(T4_52420, NM(4), SITE(73294)); ({ const Value t110605[] = {Value((num(x_52427) - 60.0)), add(x_52427, Value(60.0))}; invoke(t110604, NM(74), SITE(73295), t110605, uint32_t(2)); }); }); ({ const Value t110607[] = {Value(function(w7840, "", 1, {}, 2))}; invoke(t110606, NM(55), SITE(73296), t110607, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_52431 = (num(lengthOf(l_52421, SITE(73297))) - 1.0);
for (; (i_52431 >= 0.0); (i_52431 = (i_52431 - 1.0))) {
if ((((less(get(element(l_52421, i_52431), NM(114), SITE(73298)), Value(0.0), 0) && !truthy(get(element(l_52421, i_52431), NM(523), SITE(73299)))) && less(get(element(l_52421, i_52431), NM(77), SITE(73300)), s2_52414, 1)) && ({ Value t110610 = get(element(l_52421, i_52431), NM(77), SITE(73301)); less(t110610, add(x_52427, Value(90.0)), 0); }))) {
(void)({ const Value t110611 = l_52421; ({ const Value t110612[] = {Value(i_52431), Value(1.0)}; invoke(t110611, NM(318), SITE(73302), t110612, uint32_t(2)); }); });
}
} }
Value o_52428 = ({ const Value t110613 = T4_52420; ({ const Value t110614[] = {x_52427, Value((-1.0)), ({ const Value t110615 = get(T4_52420, NM(4), SITE(73303)); ({ const Value t110616[] = {x_52427, Value(0.0)}; invoke(t110615, NM(53), SITE(73304), t110616, uint32_t(2)); }); }), Value(0.0), get(st4_52416, NM(1393), SITE(73305)), null, Value(function(w7841, "", 1, {Value(u_52424)}, 2))}; invoke(t110613, NM(232), SITE(73306), t110614, uint32_t(7)); }); });
if ((!truthy(o_52428) || (u_52424 < 11.0))) {
{
if (truthy(o_52428)) {
(void)({ const Value t110617 = l_52421; ({ const Value t110618[] = {({ const Value t110619 = l_52421; ({ const Value t110620[] = {o_52428}; invoke(t110619, NM(357), SITE(73307), t110620, uint32_t(1)); }); }), Value(1.0)}; invoke(t110617, NM(318), SITE(73308), t110618, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t110621 = regex(TX(6666), ""); ({ const Value t110622[] = {get(o_52428, NM(135), SITE(73309))}; invoke(t110621, NM(210), SITE(73310), t110622, uint32_t(1)); }); }))) {
{
(void)({ const Value t110623 = l_52421; ({ const Value t110624[] = {({ const Value t110625 = l_52421; ({ const Value t110626[] = {o_52428}; invoke(t110625, NM(357), SITE(73311), t110626, uint32_t(1)); }); }), Value(1.0)}; invoke(t110623, NM(318), SITE(73312), t110624, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t110627 = u_52424; set(o_52428, NM(167), Value(t110627), SITE(73313)); t110627; });
(void)({ const Value t110628 = made(SHAPE(1328), {o_52428, hit2_52417, add(get(T4_52420, NM(123), SITE(73314)), Value(tm_52426)), Value(u_52424), three_52419, Value(top2_52423)}); set(self, NM(1146), t110628, SITE(73315)); t110628; });
({ const Value t110629 = get(self, NM(2278), SITE(73316)); const Value t110631 = get(t110629, NM(833), SITE(73317)); const double t110632 = (num(t110631) + 1.0); set(t110629, NM(833), Value(t110632), SITE(73318)); t110632; });
(void)({ const Value t110635 = ({ const Value t110633 = self; ({ const Value t110634[] = {st4_52416}; invoke(t110633, NM(304), SITE(73319), t110634, uint32_t(1)); }); }); set(self, NM(494), t110635, SITE(73320)); t110635; });
return Value(true);
}
// rate 22354
Value w7885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52660 = c[0]; 
return Value(({ double t111226 = ({ double t111224 = (1.25 * num(get(self, NM(642), SITE(73954)))); (t111224 * (truthy(get(o_52660, NM(593), SITE(73955))) ? 0.78 : 1.0)); }); Jmin(t111226, num(({ const Value t111225[] = {o_52660}; call(G.slide_806, undefined, t111225, uint32_t(1)); }))); }));
}
// react 23062
Value w7958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53091 = c[0]; Value s2_53092 = c[1]; Value v_53093 = c[2]; Value N8_53094 = c[3]; 
Value T4_53095 = get(self, NM(830), SITE(74957)); Value me_53096 = ({ const Value t112238 = self; ({ const Value t112239[] = {get(T4_53095, NM(924), SITE(74958))}; invoke(t112238, NM(8), SITE(74959), t112239, uint32_t(1)); }); }); Value goal_53097 = ({ const Value t112240 = self; ({ const Value t112241[] = {get(self, NM(519), SITE(74960))}; invoke(t112240, NM(8), SITE(74961), t112241, uint32_t(1)); }); });
(void)({ const double t112242 = Jmax(0.0, (num(get(self, NM(2217), SITE(74962))) - num(dt_53091))); set(self, NM(2217), Value(t112242), SITE(74963)); t112242; });
for (Walk t112243(get(T4_53095, NM(183), SITE(74964))); t112243.next();) { Value o_53100 = t112243.now();
if (((less(get(o_53100, NM(2763), SITE(74965)), Value(0.0), 1) && less(get(o_53100, NM(114), SITE(74966)), Value(0.0), 1)) && !truthy(get(o_53100, NM(523), SITE(74967))))) {
{
for (Walk t112244(get(T4_53095, NM(183), SITE(74968))); t112244.next();) { Value q2_53101 = t112244.now();
if (((((((!equal(q2_53101, o_53100) && less(get(q2_53101, NM(114), SITE(74969)), Value(0.0), 1)) && !truthy(get(q2_53101, NM(523), SITE(74970)))) && ({ Value t112245 = get(q2_53101, NM(77), SITE(74971)); less(t112245, get(o_53100, NM(77), SITE(74972)), 1); })) && (std::fabs(({ Value t112246 = get(q2_53101, NM(53), SITE(74973)); (num(t112246) - num(get(o_53100, NM(53), SITE(74974)))); })) < 0.58)) && ({ double t112251 = ({ double t112249 = ({ Value t112247 = get(q2_53101, NM(77), SITE(74975)); (num(t112247) - num(get(o_53100, NM(77), SITE(74976)))); }); (t112249 - (num(({ Value t112248 = get(q2_53101, NM(58), SITE(74977)); add(t112248, get(o_53100, NM(58), SITE(74978))); })) / 2.0)); }); (t112251 < (5.0 + (Jmax(0.0, ({ Value t112250 = get(o_53100, NM(167), SITE(74979)); (num(t112250) - num(get(q2_53101, NM(167), SITE(74980)))); })) * 2.4))); })) && !less(get(q2_53101, NM(2763), SITE(74981)), Value(0.3), 1))) {
(void)({ const Value t112252 = add(get(o_53100, NM(2763), SITE(74982)), Value(0.4)); set(q2_53101, NM(2763), t112252, SITE(74983)); t112252; });
}
}
}
}
}
bool shut3_53098 = (equal(N8_53094, Value(1.0)) && !truthy(({ const Value t112253 = self; ({ const Value t112254[] = {add(s2_53092, Value((num(v_53093) * 1.5)))}; invoke(t112253, NM(857), SITE(74984), t112254, uint32_t(1)); }); })));
bool shoved_53099 = false;
for (Walk t112255(get(T4_53095, NM(183), SITE(74985))); t112255.next();) { Value o_53102 = t112255.now();
{
if (truthy(({ const Value t112257 = get(o_53102, NM(523), SITE(74986)); truthy(t112257) ? t112257 : ({ const Value t112256 = get(o_53102, NM(578), SITE(74987)); !truthy(t112256) ? t112256 : Value(less(get(o_53102, NM(114), SITE(74988)), Value(0.0), 1)); }); }))) {
continue;
}
double d_53103 = (num(get(o_53102, NM(77), SITE(74989))) - num(s2_53092)); double half5_53104 = (num(({ Value t112258 = get(o_53102, NM(58), SITE(74990)); add(t112258, get(T4_53095, NM(58), SITE(74991))); })) / 2.0); double g_53105 = (std::fabs(d_53103) - half5_53104);
if ((g_53105 > 700.0)) {
continue;
}
Value NEAR5_53106 = ({ const Value t112259 = self; ({ const Value t112260[] = {o_53102}; invoke(t112259, NM(197), SITE(74992), t112260, uint32_t(1)); }); });
if (less(get(o_53102, NM(114), SITE(74993)), Value(0.0), 1)) {
{
double lat2_53107 = std::fabs((num(get(o_53102, NM(53), SITE(74994))) - num(me_53096))); bool path4_53108 = less(Value(Jmin(lat2_53107, std::fabs((num(get(o_53102, NM(53), SITE(74995))) - num(goal_53097))))), NEAR5_53106, 0); double rel_53109 = (num(v_53093) - num(get(o_53102, NM(167), SITE(74996))));
if (!path4_53108) {
{
(void)({ const double t112261 = 0.0; set(o_53102, NM(2763), Value(t112261), SITE(74997)); t112261; });
if (({ Value t112262 = get(o_53102, NM(2754), SITE(74998)); !equal(t112262, ({ 0.0; undefined; })); })) {
{
Value low9_53113 = ((less(get(o_53102, NM(519), SITE(75003)), Value(0.0), 1) && (d_53103 > 0.0)) ? Value(({ Value t112264 = get(o_53102, NM(2754), SITE(74999)); Jmax(num(t112264), ({ Value t112263 = get(o_53102, NM(2314), SITE(75000)); Jmin(num(t112263), num(get(o_53102, NM(167), SITE(75001)))); })); })) : get(o_53102, NM(2754), SITE(75002)));
(void)({ const double t112266 = Jmax(num(low9_53113), ({ Value t112265 = get(o_53102, NM(167), SITE(75004)); (num(t112265) - (((d_53103 < 0.0) ? 22.0 : 10.0) * num(dt_53091))); })); set(o_53102, NM(167), Value(t112266), SITE(75005)); t112266; });
if (less(get(o_53102, NM(167), SITE(75006)), low9_53113, 2)) {
(void)({ const Value t112267 = ({ 0.0; undefined; }); set(o_53102, NM(2754), t112267, SITE(75007)); t112267; });
}
}
}
}
}
if (((((({ Value t112268 = get(o_53102, NM(2730), SITE(75008)); !equal(t112268, ({ 0.0; undefined; })); }) && (d_53103 > 0.0)) && less(Value(lat2_53107), add(NEAR5_53106, Value(0.1)), 0)) && less(get(o_53102, NM(167), SITE(75009)), Value(9.0), 0)) && (rel_53109 > 3.0))) {
(void)({ const Value t112269 = o_53102; const Value t112271 = get(t112269, NM(167), SITE(75010)); const Value t112272 = add(t112271, Value(((((g_53105 > 14.0) || (lat2_53107 > 0.3)) ? 6.0 : 4.0) * num(dt_53091)))); set(t112269, NM(167), t112272, SITE(75011)); t112272; });
}
double t0_53110 = ((g_53105 < 0.0) ? 0.0 : ((rel_53109 > 0.3) ? (g_53105 / rel_53109) : 99.0));
if (less(get(o_53102, NM(2763), SITE(75012)), Value(0.0), 1)) {
{
(void)({ const Value t112273 = o_53102; const Value t112275 = get(t112273, NM(2763), SITE(75013)); const double t112276 = (num(t112275) - num(dt_53091)); set(t112273, NM(2763), Value(t112276), SITE(75014)); t112276; });
if ((({ Value t112277 = get(o_53102, NM(167), SITE(75015)); less(t112277, add(v_53093, Value(3.0)), 0); }) && !equal(get(o_53102, NM(135), SITE(75016)), TX(1969)))) {
(void)({ const Value t112278 = o_53102; const Value t112280 = get(t112278, NM(167), SITE(75017)); const Value t112281 = add(t112280, Value(((truthy(({ const Value t112282 = get(o_53102, NM(2778), SITE(75020)); !truthy(t112282) ? t112282 : Value((t0_53110 > 1.0)); })) ? (2.4 + (less(get(o_53102, NM(95), SITE(75019)), Value(0.0), 0) ? (-num(get(o_53102, NM(95), SITE(75018)))) : 0.0)) : (shut3_53098 ? 11.0 : 6.5)) * num(dt_53091)))); set(t112278, NM(167), t112281, SITE(75021)); t112281; });
}
}
} else {
(void)({ const bool t112283 = false; set(o_53102, NM(2778), Value(t112283), SITE(75022)); t112283; });
}
double t_53111 = ((g_53105 < 0.0) ? 0.0 : ((rel_53109 > 0.3) ? (g_53105 / rel_53109) : 99.0)); double far7_53112 = Jmin(1.5, ((2.0 * half5_53104) / Jmax(1.0, rel_53109)));
if (((({ Value t112284 = get(o_53102, NM(2730), SITE(75023)); !equal(t112284, ({ 0.0; undefined; })); }) && (d_53103 > (-half5_53104))) && (t_53111 < 2.8))) {
{
Value B12_53114 = ({ const Value t112285 = self; ({ const Value t112286[] = {Value(t_53111), Value((t_53111 + far7_53112)), o_53102}; invoke(t112285, NM(1169), SITE(75024), t112286, uint32_t(3)); }); }); Value z_53115 = ({ const Value t112287 = get(T4_53095, NM(4), SITE(75025)); ({ const Value t112288[] = {get(o_53102, NM(77), SITE(75026)), get(o_53102, NM(2730), SITE(75027)), Value(1.0)}; invoke(t112287, NM(108), SITE(75028), t112288, uint32_t(3)); }); });
if (truthy(({ const Value t112292 = ({ const Value t112289 = self; ({ const Value t112290[] = {o_53102, B12_53114, z_53115, Value(0.05)}; invoke(t112289, NM(2779), SITE(75029), t112290, uint32_t(4)); }); }); !truthy(t112292) ? t112292 : Value(!({ Value t112291 = get(o_53102, NM(1637), SITE(75030)); less(t112291, get(T4_53095, NM(123), SITE(75031)), 1); })); }))) {
{
Value r_53116 = ({ const Value t112293 = self; ({ const Value t112294[] = {o_53102, Value(t_53111), B12_53114, Value(Jmin(9.0, ((t_53111 + far7_53112) + 1.5)))}; invoke(t112293, NM(80), SITE(75032), t112294, uint32_t(4)); }); });
if (truthy(r_53116)) {
{
(void)({ const Value t112295 = add(get(T4_53095, NM(123), SITE(75033)), Value(0.25)); set(o_53102, NM(1637), t112295, SITE(75034)); t112295; });
(void)({ const Value t112296 = self; ({ const Value t112297[] = {o_53102, r_53116, Value(t_53111), (truthy(get(r_53116, NM(854), SITE(75035))) ? TX(6678) : TX(950))}; invoke(t112296, NM(2774), SITE(75036), t112297, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t112298 = get(o_53102, NM(2730), SITE(75037)); !equal(t112298, ({ 0.0; undefined; })); }) && ({ Value t112299 = get(o_53102, NM(2730), SITE(75038)); less(t112299, Value((num(get(get(T4_53095, NM(467), SITE(75039)), NM(115), SITE(75040))) - 0.7)), 1); }))) {
(void)({ const Value t112300 = self; ({ const Value t112301[] = {o_53102, me_53096}; invoke(t112300, NM(432), SITE(75041), t112301, uint32_t(2)); }); });
}
if (({ Value t112302 = get(o_53102, NM(2730), SITE(75042)); !equal(t112302, ({ 0.0; undefined; })); })) {
{
if (((((g_53105 > 1.0) && ({ Value t112303 = get(o_53102, NM(2731), SITE(75043)); less(t112303, get(T4_53095, NM(123), SITE(75044)), 1); })) && equal(({ Value t112305; t112305 = ({ const Value t112306 = get(get(T4_53095, NM(833), SITE(75045)), NM(1701), SITE(75046)); if (t112306.none()) goto L112304; get(t112306, NM(1302), SITE(75047)); }); L112304: t112305; }), o_53102)) && ({ Value t112307 = get(o_53102, NM(53), SITE(75048)); less(t112307, add(get(get(T4_53095, NM(467), SITE(75049)), NM(115), SITE(75050)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_53103 > ((-half5_53104) - 1.0)) && (((d_53103 < (half5_53104 + 5.0)) || ((rel_53109 > 0.0) && (t_53111 < 2.6))) || ({ Value t112308 = get(o_53102, NM(2780), SITE(75051)); less(t112308, get(T4_53095, NM(123), SITE(75052)), 1); }))) || (less(v_53093, Value((-0.3)), 0) && (d_53103 < (half5_53104 + 2.0))))) {
(void)({ const Value t112309 = get(T4_53095, NM(833), SITE(75053)); ({ const Value t112310[] = {o_53102, get(o_53102, NM(2730), SITE(75054)), Value(0.7), Value(true)}; invoke(t112309, NM(1994), SITE(75055), t112310, uint32_t(4)); }); });
} else {
(void)({ const Value t112311 = self; ({ const Value t112312[] = {o_53102}; invoke(t112311, NM(447), SITE(75056), t112312, uint32_t(1)); }); });
}
}
}
if (((((d_53103 < 0.0) && path4_53108) && less(v_53093, Value((-0.3)), 0)) && ({ Value t112313 = get(o_53102, NM(2730), SITE(75057)); equal(t112313, ({ 0.0; undefined; })); }))) {
{
double u_53117 = (num(get(o_53102, NM(167), SITE(75058))) - num(v_53093)); double tb_53118 = (g_53105 / Jmax(0.5, u_53117));
if (less(Value(tb_53118), add(Value(4.0), ({ const Value t112314[] = {o_53102}; call(G.tailOf_791, undefined, t112314, uint32_t(1)); })), 0)) {
(void)({ const Value t112315 = self; ({ const Value t112316[] = {o_53102, Value(tb_53118), ({ const Value t112317 = self; ({ const Value t112318[] = {Value(Jmin(tb_53118, 4.0)), Value((tb_53118 + ((2.0 * half5_53104) / Jmax(1.0, u_53117)))), o_53102}; invoke(t112317, NM(1169), SITE(75059), t112318, uint32_t(3)); }); }), Value(g_53105), Value(u_53117)}; invoke(t112315, NM(2781), SITE(75060), t112316, uint32_t(5)); }); });
}
}
}
if (((((((((d_53103 > 0.0) && path4_53108) && less(v_53093, Value(3.0), 1)) && less(v_53093, Value(24.0), 0)) && ({ Value t112319 = get(o_53102, NM(2730), SITE(75061)); equal(t112319, ({ 0.0; undefined; })); })) && !equal(get(o_53102, NM(135), SITE(75062)), TX(1969))) && (g_53105 < ((num(v_53093) * 2.3) + 3.0))) && (rel_53109 > (-1.5)))) {
{
(void)({ const Value t112322 = ({ Value t112321 = ({ const Value t112320 = get(o_53102, NM(2782), SITE(75063)); truthy(t112320) ? t112320 : Value(0.0); }); add(t112321, Value((num(dt_53091) * ((g_53105 < ((num(v_53093) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_53102, NM(2782), t112322, SITE(75064)); t112322; });
if (((({ Value t112326 = get(o_53102, NM(2782), SITE(75065)); less(t112326, ({ const Value t112324 = o_53102; Value t112323 = get(t112324, NM(2783), SITE(75066)); if (t112323.none()) { t112323 = Value((3.5 + (3.0 * num(({ const Value t112325 = T4_53095; invoke(t112325, NM(1269), SITE(75068), nullptr, uint32_t(0)); }))))); set(t112324, NM(2783), t112323, SITE(75067)); } t112323; }), 1); }) && !({ Value t112327 = get(o_53102, NM(2773), SITE(75069)); less(t112327, get(T4_53095, NM(123), SITE(75070)), 1); })) && ({ Value t112332 = get(({ const Value t112328 = T4_53095; ({ const Value t112329[] = {o_53102, get(o_53102, NM(53), SITE(75071)), ({ const Value t112331 = self; Value t112330 = get(t112331, NM(126), SITE(75072)); if (!truthy(t112330)) { t112330 = Value(object()); set(t112331, NM(126), t112330, SITE(75073)); } t112330; })}; invoke(t112328, NM(91), SITE(75074), t112329, uint32_t(3)); }); }), NM(359), SITE(75075)); less(t112332, Value((25.0 + (2.0 * num(get(o_53102, NM(167), SITE(75076)))))), 1); }))) {
{
(void)({ const Value t112333 = add(get(T4_53095, NM(123), SITE(75077)), Value(0.7)); set(o_53102, NM(2773), t112333, SITE(75078)); t112333; });
Value B12_53119 = ({ const Value t112334 = self; ({ const Value t112335[] = {Value(1.0), Value(4.0), o_53102}; invoke(t112334, NM(1169), SITE(75079), t112335, uint32_t(3)); }); });
(void)({ const double t112336 = 1.0; set(get(self, NM(601), SITE(75080)), NM(760), Value(t112336), SITE(75081)); t112336; });
Value r_53120 = ({ const Value t112337 = self; ({ const Value t112338[] = {o_53102, Value(2.4), B12_53119, Value(7.0)}; invoke(t112337, NM(80), SITE(75082), t112338, uint32_t(4)); }); });
(void)({ const double t112339 = 0.0; set(get(self, NM(601), SITE(75083)), NM(760), Value(t112339), SITE(75084)); t112339; });
if (truthy(({ const Value t112341 = ({ const Value t112340 = r_53120; !truthy(t112340) ? t112340 : Value(!less(get(r_53120, NM(856), SITE(75085)), Value(0.0), 1)); }); !truthy(t112341) ? t112341 : Value(!truthy(get(r_53120, NM(2760), SITE(75086)))); }))) {
{
(void)({ const double t112342 = 0.0; set(o_53102, NM(2782), Value(t112342), SITE(75087)); t112342; });
(void)({ const double t112343 = 0.0; set(o_53102, NM(2763), Value(t112343), SITE(75088)); t112343; });
(void)({ const Value t112344 = add(get(T4_53095, NM(123), SITE(75089)), Value(7.0)); set(o_53102, NM(2780), t112344, SITE(75090)); t112344; });
(void)({ const double t112345 = 7.0; set(o_53102, NM(2700), Value(t112345), SITE(75091)); t112345; });
(void)({ const Value t112346 = self; ({ const Value t112347[] = {o_53102, r_53120, Value(2.4), (truthy(get(r_53120, NM(854), SITE(75092))) ? TX(6678) : TX(950))}; invoke(t112346, NM(2774), SITE(75093), t112347, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_53102, NM(2782), SITE(75094)), Value(0.0), 1)) {
(void)({ const Value t112348 = o_53102; const Value t112350 = get(t112348, NM(2782), SITE(75095)); const double t112351 = (num(t112350) - num(dt_53091)); set(t112348, NM(2782), Value(t112351), SITE(75096)); t112351; });
}
}
if ((((d_53103 > 0.0) && path4_53108) && less(v_53093, Value(2.0), 1))) {
{
if ((t_53111 < 2.2)) {
(void)({ const bool t112352 = true; set(T4_53095, NM(949), Value(t112352), SITE(75097)); t112352; });
}
if ((((less(N8_53094, Value(1.0), 1) && less(get(o_53102, NM(519), SITE(75098)), Value(0.0), 1)) && less(Value(t_53111), ({ const Value t112353 = self; ({ const Value t112354[] = {o_53102}; invoke(t112353, NM(1645), SITE(75099), t112354, uint32_t(1)); }); }), 0)) && ({ Value t112355 = get(o_53102, NM(2784), SITE(75100)); equal(t112355, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t112357 = less(({ const Value t112356 = T4_53095; invoke(t112356, NM(1269), SITE(75101), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_53102, NM(2784), Value(t112357), SITE(75102)); t112357; });
if (truthy(get(o_53102, NM(2784), SITE(75103)))) {
{
(void)({ const double t112358 = 4.0; set(o_53102, NM(2700), Value(t112358), SITE(75104)); t112358; });
(void)({ const double t112359 = 0.0; set(o_53102, NM(2701), Value(t112359), SITE(75105)); t112359; });
}
}
}
}
if ((((less(Value(t_53111), ({ Value t112363 = ({ double t112362 = (3.7 + (1.7 * num(({ const Value t112360 = self; invoke(t112360, NM(2605), SITE(75106), nullptr, uint32_t(0)); })))); add(Value(t112362), ({ const Value t112361[] = {o_53102}; call(G.tailOf_791, undefined, t112361, uint32_t(1)); })); }); add(t112363, Value((less(get(o_53102, NM(58), SITE(75107)), Value(7.0), 1) ? G.SOONER_811 : 0.0))); }), 0) || ((g_53105 < 1.6) && (rel_53109 > (-0.4)))) && ({ Value t112364 = get(o_53102, NM(2730), SITE(75108)); equal(t112364, ({ 0.0; undefined; })); })) && !(less(get(o_53102, NM(2763), SITE(75109)), Value(0.0), 1) && (rel_53109 < 9.0)))) {
{
Value B12_53121 = ({ const Value t112365 = self; ({ const Value t112366[] = {Value(Jmin(t_53111, 4.0)), Value((t_53111 + far7_53112)), o_53102}; invoke(t112365, NM(1169), SITE(75110), t112366, uint32_t(3)); }); });
if (truthy(({ const Value t112370 = ({ const Value t112367 = self; ({ const Value t112368[] = {o_53102, B12_53121}; invoke(t112367, NM(2779), SITE(75111), t112368, uint32_t(2)); }); }); !truthy(t112370) ? t112370 : Value(!truthy(({ const Value t112369 = get(T4_53095, NM(1990), SITE(75112)); !truthy(t112369) ? t112369 : Value((rel_53109 < 9.0)); }))); }))) {
(void)({ const Value t112371 = self; ({ const Value t112372[] = {o_53102, v_53093, N8_53094, Value(t_53111), B12_53121, Value(rel_53109)}; invoke(t112371, NM(2761), SITE(75113), t112372, uint32_t(6)); }); });
}
}
}
if ((((lat2_53107 < (num(NEAR5_53106) - 0.06)) && (rel_53109 < 12.0)) && (({ Value t112373 = get(o_53102, NM(2730), SITE(75114)); equal(t112373, ({ 0.0; undefined; })); }) || (g_53105 < 4.0)))) {
{
double g0_53122 = (1.2 + (0.22 * Jmin(num(v_53093), 14.0))); double b_53123 = ((rel_53109 > 0.0) ? ((rel_53109 * rel_53109) / (2.0 * Jmax(0.4, (g_53105 - g0_53122)))) : 0.0); double a2_53124 = Jmax(((b_53123 > 1.6) ? (b_53123 * 1.15) : 0.0), ((g_53105 < g0_53122) ? ((g0_53122 - g_53105) * 2.5) : 0.0));
if ((a2_53124 > 0.0)) {
{
(void)({ const Value t112375 = o_53102; Value t112374 = get(t112375, NM(2754), SITE(75115)); if (t112374.none()) { t112374 = get(o_53102, NM(167), SITE(75117)); set(t112375, NM(2754), t112374, SITE(75116)); } t112374; });
(void)({ const double t112380 = ({ Value t112379 = get(o_53102, NM(167), SITE(75118)); Jmax(num(t112379), ({ Value t112378 = add(v_53093, Value(1.5)); Jmin(num(t112378), num(({ Value t112377 = get(o_53102, NM(167), SITE(75119)); add(t112377, Value(((Jmin(6.0, a2_53124) + Jmax(0.0, (-num(({ const Value t112376 = get(o_53102, NM(95), SITE(75120)); truthy(t112376) ? t112376 : Value(0.0); }))))) * num(dt_53091)))); }))); })); }); set(o_53102, NM(167), Value(t112380), SITE(75121)); t112380; });
(void)(shoved_53099 = true);
}
}
}
}
if (((lat2_53107 < (num(NEAR5_53106) - 0.06)) && (g_53105 < ((rel_53109 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t112382 = o_53102; Value t112381 = get(t112382, NM(2754), SITE(75122)); if (t112381.none()) { t112381 = get(o_53102, NM(167), SITE(75124)); set(t112382, NM(2754), t112381, SITE(75123)); } t112381; });
(void)({ const double t112384 = ({ Value t112383 = get(o_53102, NM(167), SITE(75125)); Jmax(num(t112383), num(add(v_53093, Value(1.2)))); }); set(o_53102, NM(167), Value(t112384), SITE(75126)); t112384; });
(void)({ const double t112388 = ({ Value t112387 = get(o_53102, NM(77), SITE(75127)); Jmax(num(t112387), ({ Value t112386 = add(add(s2_53092, Value(half5_53104)), Value(0.9)); Jmin(num(t112386), num(({ Value t112385 = get(o_53102, NM(77), SITE(75128)); add(t112385, Value((9.0 * num(dt_53091)))); }))); })); }); set(o_53102, NM(77), Value(t112388), SITE(75129)); t112388; });
(void)(shoved_53099 = true);
}
}
}
} else {
if ((((((d_53103 < 0.0) && less(Value(lat2_53107), NEAR5_53106, 0)) && ({ Value t112389 = get(o_53102, NM(167), SITE(75130)); less(t112389, add(v_53093, Value(4.0)), 1); })) && ((g_53105 / (num(get(o_53102, NM(167), SITE(75131))) - num(v_53093))) < 1.1)) && !({ Value t112390 = get(o_53102, NM(467), SITE(75132)); less(t112390, get(T4_53095, NM(123), SITE(75133)), 1); }))) {
{
(void)({ const Value t112391 = add(get(T4_53095, NM(123), SITE(75134)), Value(5.0)); set(o_53102, NM(467), t112391, SITE(75135)); t112391; });
({ const Value t112392 = get(self, NM(2278), SITE(75136)); const Value t112394 = get(t112392, NM(97), SITE(75137)); const double t112395 = (num(t112394) + 1.0); set(t112392, NM(97), Value(t112395), SITE(75138)); t112395; });
(void)({ const Value t112396 = self; ({ const Value t112397[] = {o_53102, Value(((rel_53109 < (-8.0)) ? G.LONG_751 : G.DOUBLE_752)), TX(6680)}; invoke(t112396, NM(2112), SITE(75139), t112397, uint32_t(3)); }); });
}
}
}
if (((((((((g_53105 < 0.6) && !truthy(({ const Value t112398 = self; ({ const Value t112399[] = {Value(d_53103), Value(half5_53104), Value(rel_53109)}; invoke(t112398, NM(928), SITE(75140), t112399, uint32_t(3)); }); }))) && (lat2_53107 > 0.02)) && (lat2_53107 < 1.3)) && less(Value(std::fabs((num(goal_53097) - num(get(o_53102, NM(53), SITE(75141)))))), NEAR5_53106, 0)) && (std::fabs((num(goal_53097) - num(me_53096))) > 0.06)) && ({ double t112400 = Jsign((num(goal_53097) - num(me_53096))); (t112400 == Jsign((num(get(o_53102, NM(53), SITE(75142))) - num(me_53096)))); })) && !({ Value t112401 = get(o_53102, NM(2773), SITE(75143)); less(t112401, get(T4_53095, NM(123), SITE(75144)), 1); }))) {
{
(void)({ const Value t112402 = add(get(T4_53095, NM(123), SITE(75145)), Value(2.0)); set(o_53102, NM(2773), t112402, SITE(75146)); t112402; });
({ const Value t112403 = get(self, NM(2278), SITE(75147)); const Value t112405 = get(t112403, NM(2764), SITE(75148)); const double t112406 = (num(t112405) + 1.0); set(t112403, NM(2764), Value(t112406), SITE(75149)); t112406; });
(void)({ const double t112407 = 1.0; set(self, NM(2217), Value(t112407), SITE(75150)); t112407; });
(void)({ const Value t112408 = TX(747); set(self, NM(1271), t112408, SITE(75151)); t112408; });
(void)({ const Value t112409 = self; ({ const Value t112410[] = {o_53102, Value(G.LONG_751), TX(6675), Value(0.05), Value(true)}; invoke(t112409, NM(2112), SITE(75152), t112410, uint32_t(5)); }); });
double up6_53125 = (less(goal_53097, me_53096, 1) ? 1.0 : (-1.0)); Value h4_53126 = ({ const Value t112411[] = {T4_53095}; call(G.halfOf_800, undefined, t112411, uint32_t(1)); }); double z0_53127 = ({ double t112412 = G.OURS_230; (t112412 + (G.LANE_229 * num(goal_53097))); });
(void)({ const Value t112413 = o_53102; set(get(self, NM(601), SITE(75153)), NM(295), t112413, SITE(75154)); t112413; });
Value r_53128 = ({ const Value t112414 = get(self, NM(601), SITE(75155)); ({ const Value t112415[] = {o_53102, Value(0.35), made(SHAPE(1343), {Value((z0_53127 - num(h4_53126))), add(Value(z0_53127), h4_53126)}), Value(2.5)}; invoke(t112414, NM(355), SITE(75156), t112415, uint32_t(4)); }); });
(void)({ const Value t112416 = null; set(get(self, NM(601), SITE(75157)), NM(295), t112416, SITE(75158)); t112416; });
if (truthy(({ const Value t112420 = r_53128; !truthy(t112420) ? t112420 : Value(((({ Value t112419 = get(r_53128, NM(108), SITE(75159)); (num(t112419) - num(({ const Value t112417 = get(self, NM(601), SITE(75160)); ({ const Value t112418[] = {o_53102}; invoke(t112417, NM(108), SITE(75161), t112418, uint32_t(1)); }); }))); }) * up6_53125) > 0.0)); }))) {
(void)({ const Value t112421 = self; ({ const Value t112422[] = {o_53102, r_53128, Value(0.35), TX(950)}; invoke(t112421, NM(2774), SITE(75162), t112422, uint32_t(4)); }); });
} else {
(void)({ const double t112423 = ((d_53103 > 0.0) ? 1.0 : (-1.0)); set(o_53102, NM(2785), Value(t112423), SITE(75163)); t112423; });
}
}
}
if (truthy(get(o_53102, NM(2785), SITE(75164)))) {
{
if (((g_53105 > 1.6) || ((lat2_53107 > 1.3) && (std::fabs((num(goal_53097) - num(get(o_53102, NM(53), SITE(75165))))) > 1.0)))) {
(void)({ const double t112424 = 0.0; set(o_53102, NM(2785), Value(t112424), SITE(75166)); t112424; });
} else {
if (less(get(o_53102, NM(2785), SITE(75167)), Value(0.0), 1)) {
(void)({ const Value t112425 = o_53102; const Value t112427 = get(t112425, NM(167), SITE(75168)); const Value t112428 = add(t112427, Value((8.0 * num(dt_53091)))); set(t112425, NM(167), t112428, SITE(75169)); t112428; });
} else {
(void)({ const double t112432 = Jmax(0.0, ({ Value t112431 = get(o_53102, NM(167), SITE(75170)); (num(t112431) - (num(({ const Value t112429[] = {Value((9.2 + Jmin(0.0, num(({ const Value t112430 = get(o_53102, NM(95), SITE(75171)); truthy(t112430) ? t112430 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_222, undefined, t112429, uint32_t(3)); })) * num(dt_53091))); })); set(o_53102, NM(167), Value(t112432), SITE(75172)); t112432; });
}
}
}
}
}
} else {
(void)({ const Value t112433 = self; ({ const Value t112434[] = {o_53102, dt_53091, s2_53092, v_53093, Value(d_53103), Value(half5_53104)}; invoke(t112433, NM(2786), SITE(75173), t112434, uint32_t(6)); }); });
}
}
}
if (shoved_53099) {
{
Value l_53129 = ({ const Value t112437 = ({ const Value t112435 = get(T4_53095, NM(183), SITE(75174)); ({ const Value t112436[] = {Value(function(w7959, "", 1, {s2_53092, me_53096}, 2))}; invoke(t112435, NM(52), SITE(75175), t112436, uint32_t(1)); }); }); ({ const Value t112438[] = {Value(function(w7960, "", 2, {}, 2))}; invoke(t112437, NM(67), SITE(75176), t112438, uint32_t(1)); }); });
{ double i_53133 = 1.0;
for (; ({ double t112440 = i_53133; less(Value(t112440), lengthOf(l_53129, SITE(75177)), 0); }); (i_53133 = (i_53133 + 1.0))) {
{
Value p_53134 = element(l_53129, (i_53133 - 1.0)); Value q2_53135 = element(l_53129, i_53133); Value need3_53136 = add(({ Value t112442 = get(p_53134, NM(77), SITE(75178)); add(t112442, Value((num(({ Value t112441 = get(p_53134, NM(58), SITE(75179)); add(t112441, get(q2_53135, NM(58), SITE(75180))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_53135, NM(77), SITE(75181)), need3_53136, 0)) {
{
(void)({ const double t112444 = Jmin(num(need3_53136), num(({ Value t112443 = get(q2_53135, NM(77), SITE(75182)); add(t112443, Value((9.0 * num(dt_53091)))); }))); set(q2_53135, NM(77), Value(t112444), SITE(75183)); t112444; });
(void)({ const Value t112446 = q2_53135; Value t112445 = get(t112446, NM(2754), SITE(75184)); if (t112445.none()) { t112445 = get(q2_53135, NM(167), SITE(75186)); set(t112446, NM(2754), t112445, SITE(75185)); } t112445; });
(void)({ const double t112448 = ({ Value t112447 = get(q2_53135, NM(167), SITE(75187)); Jmax(num(t112447), num(get(p_53134, NM(167), SITE(75188)))); }); set(q2_53135, NM(167), Value(t112448), SITE(75189)); t112448; });
(void)({ const double t112450 = Jmax(num(({ const Value t112449 = get(q2_53135, NM(2763), SITE(75190)); truthy(t112449) ? t112449 : Value(0.0); })), 1.0); set(q2_53135, NM(2763), Value(t112450), SITE(75191)); t112450; });
}
}
}
} }
}
}
return undefined;
}
// same 23551
Value f7996(Value q2_53312, Value o_53310) { 
return ({ const bool t113037 = ({ Value t113033 = get(q2_53312, NM(135), SITE(75779)); equal(t113033, get(o_53310, NM(135), SITE(75780))); }); !t113037 ? Value(t113037) : ({ const Value t113036 = get(o_53310, NM(1393), SITE(75781)); truthy(t113036) ? t113036 : Value((({ Value t113034 = get(q2_53312, NM(267), SITE(75782)); equal(t113034, get(o_53310, NM(267), SITE(75783))); }) && ({ Value t113035 = get(q2_53312, NM(555), SITE(75784)); equal(t113035, get(o_53310, NM(555), SITE(75785))); }))); }); });
}
Value w7996(const Call& c) { (void)c; const Value o_53310 = c.fn->held_()[0]; return Value(f7996(c[0], o_53310)); }
// at2 28307
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value l_54073 = c[0]; Value x_54074 = c[1]; 
{ double i_54075 = 0.0;
for (; ({ double t115113 = (i_54075 + 1.0); less(Value(t115113), lengthOf(l_54073, SITE(77826)), 0); }); (i_54075 = (i_54075 + 1.0))) {
{
const Value t115114 = listOf(listed({element(l_54073, i_54075), element(l_54073, (i_54075 + 1.0))})); Value a2_54076 = element(t115114, 0.0); Value b_54077 = element(t115114, 1.0);
if (((({ double t115115 = (num(x_54074) - num(element(a2_54076, 0.0))); (t115115 * (num(x_54074) - num(element(b_54077, 0.0)))); }) <= 0.0) && ({ Value t115116 = element(a2_54076, 0.0); !equal(t115116, element(b_54077, 0.0)); }))) {
return ({ const Value t115117[] = {element(a2_54076, 1.0), element(b_54077, 1.0), Value(({ double t115119 = (num(x_54074) - num(element(a2_54076, 0.0))); (t115119 / ({ Value t115118 = element(b_54077, 0.0); (num(t115118) - num(element(a2_54076, 0.0))); })); }))}; call(G.mix3_223, undefined, t115117, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// hx2 29563
Value w8305(const Call& c) { (void)c;     Value v_54464 = c[0]; 
return (equal(Value(kindOf(v_54464)), TX(100)) ? ({ const Value t115868 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115869[] = {Value(function(w8306, "", 1, {v_54464}, 2))}; invoke(t115868, NM(16), SITE(78355), t115869, uint32_t(1)); }); }) : v_54464);
}
// function 35520
static Sleeper g8498(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55097 = c[0]; 
Value a2_55098 = ({ const Value t118491 = S37_55097; ({ const Value t118492[] = {TX(684), TX(12)}; invoke(t118491, NM(920), SITE(80553), t118492, uint32_t(2)); }); }); Value b_55099 = ({ const Value t118493 = S37_55097; ({ const Value t118494[] = {TX(684), TX(9)}; invoke(t118493, NM(920), SITE(80554), t118494, uint32_t(2)); }); }); Value d_55100 = ({ const Value t118495 = S37_55097; ({ const Value t118496[] = {({ const Value t118497[] = {S37_55097}; call(G.breed_1130, undefined, t118497, uint32_t(1)); }), a2_55098}; invoke(t118495, NM(921), SITE(80555), t118496, uint32_t(2)); }); }); Value e_55101 = ({ const Value t118498 = S37_55097; ({ const Value t118499[] = {({ const Value t118500[] = {S37_55097}; call(G.breed_1130, undefined, t118500, uint32_t(1)); }), b_55099}; invoke(t118498, NM(921), SITE(80556), t118499, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118501 = S37_55097; ({ const Value t118502[] = {({ const Value t118503 = a2_55098; ({ const Value t118504[] = {Value((num(get(S37_55097, NM(7), SITE(80557))) - 1.4)), get(S37_55097, NM(108), SITE(80558))}; invoke(t118503, NM(918), SITE(80559), t118504, uint32_t(2)); }); }), ({ const Value t118505 = b_55099; ({ const Value t118506[] = {add(get(S37_55097, NM(7), SITE(80560)), Value(1.4)), get(S37_55097, NM(108), SITE(80561))}; invoke(t118505, NM(918), SITE(80562), t118506, uint32_t(2)); }); })}; invoke(t118501, NM(270), SITE(80563), t118502, uint32_t(2)); }); })});
(void)({ const bool t118508 = ({ const bool t118507 = true; set(e_55101, NM(923), Value(t118507), SITE(80564)); t118507; }); set(d_55100, NM(923), Value(t118508), SITE(80565)); t118508; });
Value D9_55102 = add(({ const Value t118509 = S37_55097; ({ const Value t118510[] = {d_55100}; invoke(t118509, NM(345), SITE(80566), t118510, uint32_t(1)); }); }), Value(0.08)); Value F6_55103 = add(({ const Value t118511 = S37_55097; ({ const Value t118512[] = {e_55101}; invoke(t118511, NM(345), SITE(80567), t118512, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t118513 = S37_55097; ({ const Value t118514[] = {({ const Value t118515 = d_55100; ({ const Value t118516[] = {Value((num(get(S37_55097, NM(7), SITE(80568))) - num(D9_55102))), Value((num(get(S37_55097, NM(108), SITE(80569))) - 0.5))}; invoke(t118515, NM(918), SITE(80570), t118516, uint32_t(2)); }); }), ({ const Value t118517 = e_55101; ({ const Value t118518[] = {add(get(S37_55097, NM(7), SITE(80571)), F6_55103), Value((num(get(S37_55097, NM(108), SITE(80572))) - 0.5))}; invoke(t118517, NM(918), SITE(80573), t118518, uint32_t(2)); }); })}; invoke(t118513, NM(270), SITE(80574), t118514, uint32_t(2)); }); })});
(void)({ const double t118519 = 1.0; set(d_55100, NM(114), Value(t118519), SITE(80575)); t118519; });
(void)({ const double t118520 = (-1.0); set(e_55101, NM(114), Value(t118520), SITE(80576)); t118520; });
(void)({ const double t118522 = ({ const double t118521 = 0.4; set(e_55101, NM(761), Value(t118521), SITE(80577)); t118521; }); set(d_55100, NM(761), Value(t118522), SITE(80578)); t118522; });
(void)({ const Value t118523[] = {S37_55097, d_55100, Value((-22.0))}; call(G.bark_1131, undefined, t118523, uint32_t(3)); });
Value q2_55104 = ({ const Value t118524 = S37_55097; ({ const Value t118525[] = {({ const Value t118526[] = {S37_55097, a2_55098, b_55099, ({ const Value t118527 = S37_55097; ({ const Value t118528[] = {Value(9.0), Value(18.0)}; invoke(t118527, NM(115), SITE(80579), t118528, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t118526, uint32_t(4)); })}; invoke(t118524, NM(317), SITE(80580), t118525, uint32_t(1)); }); });
{ double i_55105 = 0.0;
for (; (i_55105 < 3.0); (i_55105 = (i_55105 + 1.0))) {
{
(void)(co_await Each{({ const Value t118530 = S37_55097; ({ const Value t118531[] = {({ const Value t118532 = S37_55097; ({ const Value t118533[] = {Value(1.0), Value(3.0)}; invoke(t118532, NM(115), SITE(80581), t118533, uint32_t(2)); }); })}; invoke(t118530, NM(856), SITE(80582), t118531, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118534 = S37_55097; ({ const Value t118535[] = {({ const Value t118536 = d_55100; ({ const Value t118537[] = {({ Value t118538 = get(S37_55097, NM(7), SITE(80583)); add(t118538, (truthy(double(i32(i_55105) & i32(1.0))) ? Value((-num(D9_55102))) : D9_55102)); }), Value((num(get(S37_55097, NM(108), SITE(80584))) - 0.5))}; invoke(t118536, NM(918), SITE(80585), t118537, uint32_t(2)); }); }), ({ const Value t118539 = e_55101; ({ const Value t118540[] = {({ Value t118541 = get(S37_55097, NM(7), SITE(80586)); add(t118541, (truthy(double(i32(i_55105) & i32(1.0))) ? F6_55103 : Value((-num(F6_55103))))); }), Value((num(get(S37_55097, NM(108), SITE(80587))) - 0.9))}; invoke(t118539, NM(918), SITE(80588), t118540, uint32_t(2)); }); })}; invoke(t118534, NM(270), SITE(80589), t118535, uint32_t(2)); }); })});
(void)({ const double t118543 = (({ Value t118542 = get(d_55100, NM(7), SITE(80590)); less(t118542, get(e_55101, NM(7), SITE(80591)), 0); }) ? 1.0 : (-1.0)); set(d_55100, NM(114), Value(t118543), SITE(80592)); t118543; });
(void)({ const double t118544 = (-num(get(d_55100, NM(114), SITE(80593)))); set(e_55101, NM(114), Value(t118544), SITE(80594)); t118544; });
}
} }
(void)(co_await Each{({ const Value t118545 = S37_55097; ({ const Value t118546[] = {Value(function(w8499, "", 0, {q2_55104}, 2))}; invoke(t118545, NM(935), SITE(80595), t118546, uint32_t(1)); }); })});
(void)({ const double t118548 = ({ const double t118547 = 0.0; set(e_55101, NM(761), Value(t118547), SITE(80596)); t118547; }); set(d_55100, NM(761), Value(t118548), SITE(80597)); t118548; });
(void)({ const bool t118550 = ({ const bool t118549 = false; set(e_55101, NM(923), Value(t118549), SITE(80598)); t118549; }); set(d_55100, NM(923), Value(t118550), SITE(80599)); t118550; });
(void)(co_await Each{({ const Value t118551 = S37_55097; ({ const Value t118552[] = {({ const Value t118553 = a2_55098; ({ const Value t118554[] = {Value(1.0)}; invoke(t118553, NM(924), SITE(80600), t118554, uint32_t(1)); }); }), ({ const Value t118555 = b_55099; ({ const Value t118556[] = {Value((-1.0))}; invoke(t118555, NM(924), SITE(80601), t118556, uint32_t(1)); }); })}; invoke(t118551, NM(270), SITE(80602), t118552, uint32_t(2)); }); })});
co_return undefined;
}
Value w8498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35959
static Sleeper g8532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55200 = c[0]; 
Value n3_55201 = ({ const Value t119392 = S37_55200; ({ const Value t119393[] = {Value(2.0), Value(3.0)}; invoke(t119392, NM(919), SITE(81192), t119393, uint32_t(2)); }); }); Value l_55202 = Value(array());
{ double i_55203 = 0.0;
for (; less(Value(i_55203), n3_55201, 0); (i_55203 = (i_55203 + 1.0))) {
{
Value a2_55204 = ({ const Value t119395 = S37_55200; ({ const Value t119396[] = {({ const Value t119397 = S37_55200; ({ const Value t119398[] = {TX(718), TX(886), TX(672)}; invoke(t119397, NM(919), SITE(81193), t119398, uint32_t(3)); }); }), TX(12)}; invoke(t119395, NM(920), SITE(81194), t119396, uint32_t(2)); }); });
(void)({ const Value t119399 = a2_55204; const Value t119401 = get(t119399, NM(7), SITE(81195)); const double t119402 = (num(t119401) - (i_55203 * 0.8)); set(t119399, NM(7), Value(t119402), SITE(81196)); t119402; });
(void)({ const Value t119403 = l_55202; ({ const Value t119404[] = {a2_55204}; invoke(t119403, NM(2), SITE(81197), t119404, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t119405 = S37_55200; ({ Arr* t119406 = array(1); spread(t119406, ({ const Value t119407 = l_55202; ({ const Value t119408[] = {Value(function(w8533, "", 2, {S37_55200}, 2))}; invoke(t119407, NM(16), SITE(81198), t119408, uint32_t(1)); }); })); const Value t119406r = invoke(t119405, NM(270), SITE(81199), t119406->a, uint32_t(t119406->n)); keep(t119406); t119406r; }); })});
(void)({ const Value t119409 = l_55202; ({ const Value t119410[] = {Value(function(w8534, "", 1, {}, 2))}; invoke(t119409, NM(21), SITE(81200), t119410, uint32_t(1)); }); });
{ double i_55208 = 0.0;
for (; (i_55208 < 3.0); (i_55208 = (i_55208 + 1.0))) {
{
(void)(co_await Each{({ const Value t119412 = S37_55200; ({ Arr* t119413 = array(2); t119413->push(({ const Value t119414 = element(l_55202, 0.0); ({ const Value t119415[] = {TX(991), Value(2.6), made(SHAPE(104), {TX(59)})}; invoke(t119414, NM(922), SITE(81201), t119415, uint32_t(3)); }); })); spread(t119413, ({ const Value t119418 = ({ const Value t119416 = l_55202; ({ const Value t119417[] = {Value(1.0)}; invoke(t119416, NM(211), SITE(81202), t119417, uint32_t(1)); }); }); ({ const Value t119419[] = {Value(function(w8535, "", 1, {S37_55200}, 2))}; invoke(t119418, NM(16), SITE(81203), t119419, uint32_t(1)); }); })); const Value t119413r = invoke(t119412, NM(270), SITE(81204), t119413->a, uint32_t(t119413->n)); keep(t119413); t119413r; }); })});
if (truthy(({ const Value t119420 = S37_55200; ({ const Value t119421[] = {Value(0.5)}; invoke(t119420, NM(221), SITE(81205), t119421, uint32_t(1)); }); }))) {
(void)({ const Value t119422 = S37_55200; ({ const Value t119423[] = {TX(933), Value((-20.0)), element(l_55202, 0.0)}; invoke(t119422, NM(902), SITE(81206), t119423, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t119424 = element(l_55202, 0.0); ({ const Value t119425[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t119424, NM(922), SITE(81207), t119425, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119426 = S37_55200; ({ Arr* t119427 = array(1); spread(t119427, ({ const Value t119428 = l_55202; ({ const Value t119429[] = {Value(function(w8536, "", 1, {}, 2))}; invoke(t119428, NM(16), SITE(81208), t119429, uint32_t(1)); }); })); const Value t119427r = invoke(t119426, NM(270), SITE(81209), t119427->a, uint32_t(t119427->n)); keep(t119427); t119427r; }); })});
co_return undefined;
}
Value w8532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fits 37861
Value w8691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55695 = c[0]; 
Value N8_55696 = get(self, NM(939), SITE(82878)); Value P14_55697 = get(self, NM(929), SITE(82879));
return ({ const Value t121453 = ({ const Value t121450 = ({ const Value t121446 = ({ const Value t121445 = ({ const Value t121444 = ({ const Value t121442 = ({ const Value t121439 = ({ const Value t121436 = ({ const Value t121433 = ({ const Value t121431 = ({ const bool t121428 = !truthy(get(p_55695, NM(900), SITE(82880))); t121428 ? Value(t121428) : ({ const Value t121426 = get(p_55695, NM(900), SITE(82881)); ({ const Value t121427[] = {get(N8_55696, NM(78), SITE(82882))}; invoke(t121426, NM(277), SITE(82883), t121427, uint32_t(1)); }); }); }); !truthy(t121431) ? t121431 : Value(((!truthy(get(p_55695, NM(950), SITE(82884))) || !truthy(({ const Value t121429 = get(p_55695, NM(950), SITE(82885)); ({ const Value t121430[] = {get(N8_55696, NM(78), SITE(82886))}; invoke(t121429, NM(277), SITE(82887), t121430, uint32_t(1)); }); }))) || equal(get(N8_55696, NM(78), SITE(82888)), TX(55)))); }); !truthy(t121433) ? t121433 : Value((!truthy(get(p_55695, NM(53), SITE(82889))) || ({ Value t121432 = get(p_55695, NM(53), SITE(82890)); equal(t121432, get(P14_55697, NM(56), SITE(82891))); }))); }); !truthy(t121436) ? t121436 : Value((({ Value t121434 = get(p_55695, NM(104), SITE(82892)); equal(t121434, ({ 0.0; undefined; })); }) || ({ Value t121435 = get(N8_55696, NM(104), SITE(82893)); less(t121435, get(p_55695, NM(104), SITE(82894)), 3); }))); }); !truthy(t121439) ? t121439 : Value((({ Value t121437 = get(p_55695, NM(906), SITE(82895)); equal(t121437, ({ 0.0; undefined; })); }) || ({ Value t121438 = get(N8_55696, NM(104), SITE(82896)); less(t121438, get(p_55695, NM(906), SITE(82897)), 2); }))); }); !truthy(t121442) ? t121442 : Value((({ Value t121440 = get(p_55695, NM(203), SITE(82898)); equal(t121440, ({ 0.0; undefined; })); }) || ({ bool t121441 = less(get(N8_55696, NM(203), SITE(82899)), Value(0.5), 1); equal(Value(t121441), get(p_55695, NM(203), SITE(82900))); }))); }); !truthy(t121444) ? t121444 : ({ const bool t121443 = (less(get(N8_55696, NM(103), SITE(82901)), Value(0.12), 0) && !truthy(get(N8_55696, NM(243), SITE(82902)))); t121443 ? Value(t121443) : get(p_55695, NM(488), SITE(82903)); }); }); !truthy(t121445) ? t121445 : Value((!equal(get(p_55695, NM(488), SITE(82904)), TX(827)) || less(get(N8_55696, NM(103), SITE(82905)), Value(0.12), 3))); }); !truthy(t121446) ? t121446 : Value(!(less(get(N8_55696, NM(1181), SITE(82906)), Value(0.3), 1) && !equal(get(p_55695, NM(126), SITE(82907)), Value(0.0)))); }); !truthy(t121450) ? t121450 : ({ const bool t121449 = !truthy(get(p_55695, NM(907), SITE(82908))); t121449 ? Value(t121449) : ({ const Value t121447 = p_55695; ({ const Value t121448[] = {N8_55696, P14_55697}; invoke(t121447, NM(907), SITE(82909), t121448, uint32_t(2)); }); }); }); }); !truthy(t121453) ? t121453 : ({ const bool t121452 = !equal(get(N8_55696, NM(78), SITE(82910)), TX(55)); t121452 ? Value(t121452) : ({ const Value t121451[] = {p_55695, N8_55696}; call(G.moonFits_1136, undefined, t121451, uint32_t(2)); }); }); });
}
// function 38015
Value w8727(const Call& c) { (void)c;   Box* z0_55817 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_55819 = c.fn->held_()[1];  const Value t121792 = listOf(c[0]); Value z2_55848 = element(t121792, 0.0); 
return Value((({ double t121793 = (num(z2_55848) - num(z0_55817->v)); (t121793 * (num(z2_55848) - num(z1_55819))); }) < 0.0));
}
// ladder 38349
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value K_56224 = c[0]; Value a2_56225 = c[1]; Value x_56226 = c[2]; Value y_56227 = c[3]; Value m3_56228 = c[4]; Value t_56229 = c[5]; 
Value P14_56230 = ({ const Value t122291[] = {K_56224, a2_56225, x_56226, y_56227, m3_56228}; call(G.pen2_1186, undefined, t122291, uint32_t(5)); }); Value q2_56231 = ({ const Value t122292[] = {TX(1058)}; call(t_56229, undefined, t122292, uint32_t(1)); });
(void)({ const Value t122293 = P14_56230; ({ const Value t122294[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_56231, Value(0.05)}; invoke(t122293, NM(48), SITE(83484), t122294, uint32_t(3)); }); });
(void)({ const Value t122295 = P14_56230; ({ const Value t122296[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_56231, Value(0.05)}; invoke(t122295, NM(48), SITE(83485), t122296, uint32_t(3)); }); });
{ double i_56232 = 1.0;
for (; (i_56232 < 10.0); (i_56232 = (i_56232 + 1.0))) {
(void)({ const Value t122298 = P14_56230; ({ const Value t122299[] = {listed({listed({Value(((-0.5) + (i_56232 * 0.06))), Value((i_56232 * 0.32))}), listed({Value(((-0.2) + (i_56232 * 0.055))), Value((i_56232 * 0.32))})}), q2_56231}; invoke(t122298, NM(48), SITE(83486), t122299, uint32_t(2)); }); });
} }
return undefined;
}
// flash 38494
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value K_56355 = c[0]; Value a2_56356 = c[1]; Value x_56357 = c[2]; Value y_56358 = c[3]; Value m3_56359 = c[4]; 
double u_56360 = ({ Value t122546 = get(a2_56356, NM(122), SITE(83629)); Jmod(num(t122546), num(({ const Value t122545 = get(a2_56356, NM(304), SITE(83630)); truthy(t122545) ? t122545 : Value(1.1); }))); });
if ((u_56360 < 0.09)) {
{
Value P14_56361 = ({ const Value t122547[] = {K_56355, a2_56356, x_56357, y_56358, m3_56359}; call(G.pen2_1186, undefined, t122547, uint32_t(5)); });
(void)({ const Value t122548 = P14_56361; ({ const Value t122549[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t122550 = K_56355; ({ const Value t122551[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t122550, NM(233), SITE(83631), t122551, uint32_t(2)); }); }), Value(false)}; invoke(t122548, NM(231), SITE(83632), t122549, uint32_t(5)); }); });
}
}
return undefined;
}
// draw 41374
Value w8909(const Call& c) { (void)c;     Value x_56896 = c[0]; Value w_56897 = c[1]; Value h4_56898 = c[2]; 
Value g_56899 = ({ const Value t123881 = x_56896; ({ const Value t123882[] = {Value(0.0), Value(0.0), w_56897, Value((num(h4_56898) * 0.8))}; invoke(t123881, NM(265), SITE(84670), t123882, uint32_t(4)); }); });
(void)({ const Value t123883 = listed({listed({TX(6858), Value(0.0)}), listed({TX(6859), Value(0.28)}), listed({TX(6860), Value(0.5)}), listed({TX(6861), Value(0.68)}), listed({TX(6862), Value(0.86)}), listed({TX(6863), Value(1.0)})}); ({ const Value t123884[] = {Value(function(w8910, "", 1, {g_56899}, 2))}; invoke(t123883, NM(21), SITE(84671), t123884, uint32_t(1)); }); });
(void)({ const Value t123885 = g_56899; set(x_56896, NM(25), t123885, SITE(84672)); t123885; });
(void)({ const Value t123886 = x_56896; ({ const Value t123887[] = {Value(0.0), Value(0.0), w_56897, h4_56898}; invoke(t123886, NM(44), SITE(84673), t123887, uint32_t(4)); }); });
return undefined;
}
// draw 41401
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value x_56917 = c[0]; Value w_56918 = c[1]; Value h4_56919 = c[2]; Value r_56920 = c[3]; 
Value g_56921 = ({ const Value t123918 = x_56917; ({ const Value t123919[] = {Value(0.0), Value(0.0), Value(0.0), h4_56919}; invoke(t123918, NM(265), SITE(84688), t123919, uint32_t(4)); }); });
(void)({ const Value t123920 = listed({listed({TX(6871), Value(0.0)}), listed({TX(6872), Value(0.35)}), listed({TX(6873), Value(0.6)}), listed({TX(5921), Value(0.8)}), listed({TX(6874), Value(1.0)})}); ({ const Value t123921[] = {Value(function(w8913, "", 1, {g_56921}, 2))}; invoke(t123920, NM(21), SITE(84689), t123921, uint32_t(1)); }); });
(void)({ const Value t123922 = g_56921; set(x_56917, NM(25), t123922, SITE(84690)); t123922; });
(void)({ const Value t123923 = x_56917; ({ const Value t123924[] = {Value(0.0), Value(0.0), w_56918, h4_56919}; invoke(t123923, NM(44), SITE(84691), t123924, uint32_t(4)); }); });
(void)({ const Value t123925[] = {x_56917, w_56918, h4_56919, Value(0.82), Value(0.1), TX(6875), r_56920}; call(G.hills_1258, undefined, t123925, uint32_t(7)); });
(void)({ const Value t123926[] = {x_56917, w_56918, h4_56919, Value(0.92), Value(0.08), TX(6876), r_56920}; call(G.hills_1258, undefined, t123926, uint32_t(7)); });
return undefined;
}
// draw 41490
Value w8922(const Call& c) { (void)c;     Value x_56969 = c[0]; Value w_56970 = c[1]; Value h4_56971 = c[2]; 
Value g_56972 = ({ const Value t124029 = x_56969; ({ const Value t124030[] = {Value(0.0), h4_56971, w_56970, Value(0.0)}; invoke(t124029, NM(265), SITE(84748), t124030, uint32_t(4)); }); });
{ double i_56973 = 0.0;
for (; (i_56973 <= 12.0); (i_56973 = (i_56973 + 1.0))) {
(void)({ const Value t124032 = g_56972; ({ const Value t124033[] = {Value((i_56973 / 12.0)), glue({TX(6904), Value((i_56973 * 30.0)), TX(6909)})}; invoke(t124032, NM(43), SITE(84749), t124033, uint32_t(2)); }); });
} }
(void)({ const Value t124034 = g_56972; set(x_56969, NM(25), t124034, SITE(84750)); t124034; });
(void)({ const Value t124035 = x_56969; ({ const Value t124036[] = {Value(0.0), Value(0.0), w_56970, h4_56971}; invoke(t124035, NM(44), SITE(84751), t124036, uint32_t(4)); }); });
return undefined;
}
// function 44746
Value w8974(const Call& c) { (void)c;     Value q2_57150 = c[0]; 
Value n3_57151 = ({ const Value t124398 = ({ const Value t124397 = ({ const Value t124395 = q2_57150; ({ const Value t124396[] = {regex(TX(1398), "g")}; invoke(t124395, NM(1045), SITE(84943), t124396, uint32_t(1)); }); }); truthy(t124397) ? t124397 : Value(array()); }); ({ const Value t124399[] = {Value(function(w8975, "", 1, {}, 2))}; invoke(t124398, NM(16), SITE(84944), t124399, uint32_t(1)); }); }); Value x_57152 = ({ const Value t124400 = n3_57151; ({ const Value t124401[] = {Value(function(w8976, "", 1, {}, 2))}; invoke(t124400, NM(16), SITE(84945), t124401, uint32_t(1)); }); }); Value y_57153 = ({ const Value t124402 = n3_57151; ({ const Value t124403[] = {Value(function(w8977, "", 1, {}, 2))}; invoke(t124402, NM(16), SITE(84946), t124403, uint32_t(1)); }); });
return listed({({ const Value t124404 = global(NM(14), SITE(84947)); ({ Arr* t124405 = array(1); spread(t124405, x_57152); const Value t124405r = invoke(t124404, NM(287), SITE(84948), t124405->a, uint32_t(t124405->n)); keep(t124405); t124405r; }); }), ({ const Value t124406 = global(NM(14), SITE(84949)); ({ Arr* t124407 = array(1); spread(t124407, y_57153); const Value t124407r = invoke(t124406, NM(287), SITE(84950), t124407->a, uint32_t(t124407->n)); keep(t124407); t124407r; }); }), ({ const Value t124408 = global(NM(14), SITE(84951)); ({ Arr* t124409 = array(1); spread(t124409, x_57152); const Value t124409r = invoke(t124408, NM(288), SITE(84952), t124409->a, uint32_t(t124409->n)); keep(t124409); t124409r; }); }), ({ const Value t124410 = global(NM(14), SITE(84953)); ({ Arr* t124411 = array(1); spread(t124411, y_57153); const Value t124411r = invoke(t124410, NM(288), SITE(84954), t124411->a, uint32_t(t124411->n)); keep(t124411); t124411r; }); })});
}
// t 44806
Value f9014(Value v_57245) { 
return ({ const Value t124635 = ({ const Value t124633 = v_57245; ({ const Value t124634[] = {Value(function(w9015, "", 1, {}, 2))}; invoke(t124633, NM(16), SITE(85066), t124634, uint32_t(1)); }); }); invoke(t124635, NM(17), SITE(85067), nullptr, uint32_t(0)); });
}
Value w9014(const Call& c) { (void)c;  return Value(f9014(c[0])); }
// FIRES 46150
Value w9034(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1513;
}
// function 46503
Value w9158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_57398 = num(c.fn->held_()[0]); const Value on13_57421 = c.fn->held_()[1]; const Value w_57396 = c.fn->held_()[2]; const Value far7_57408 = c.fn->held_()[3]; const Value near13_57407 = c.fn->held_()[4]; const Value j_57394 = c.fn->held_()[5]; const Value line8_57405 = c.fn->held_()[6]; const double wide4_57488 = num(c.fn->held_()[7]); const Value free4_57406 = c.fn->held_()[8]; const Value N8_57399 = c.fn->held_()[9]; const Value out10_57395 = c.fn->held_()[10];  Value h4_57535 = c[0]; 
double X_57536 = (S03_57398 + ({ Value t125173 = ({ const Value t125172[] = {Value(0.0)}; call(h4_57535, undefined, t125172, uint32_t(1)); }); (num(t125173) * G.CELL7_1340); }));
if (!truthy(({ double t125174 = (X_57536 - 3.0); f9150(Value(t125174), Value((X_57536 + 3.0)), free4_57406, N8_57399); }))) {
return undefined;
}
Value Q2_57537 = ({ const Value t125175 = w_57396; ({ const Value t125176[] = {Value(X_57536)}; invoke(t125175, NM(116), SITE(85343), t125176, uint32_t(1)); }); }); double e_57538 = (less(get(Q2_57537, NM(505), SITE(85345)), Value(0.5), 1) ? ({ double t125177 = G.LANE_229; (t125177 * (num(get(Q2_57537, NM(115), SITE(85344))) - 0.5)); }) : f9142(Value(X_57536), w_57396)); Value p_57539 = Value(array());
double o_57540 = (less(({ const Value t125178[] = {Value(1.0)}; call(h4_57535, undefined, t125178, uint32_t(1)); }), Value(0.7), 0) ? (f9141(Value(X_57536), w_57396) + 0.05) : (G.LANE_229 * 0.5));
double end_57541 = (less(({ const Value t125182[] = {Value(2.0)}; call(h4_57535, undefined, t125182, uint32_t(1)); }), Value(0.5), 0) ? (e_57538 - 0.05) : ({ double t125181 = o_57540; (t125181 + ({ double t125180 = (e_57538 - o_57540); (t125180 * (0.35 + (0.5 * num(({ const Value t125179[] = {Value(3.0)}; call(h4_57535, undefined, t125179, uint32_t(1)); }))))); })); }));
{ double k_57542 = 0.0;
for (; ((k_57542 < 14.0) && (o_57540 < end_57541)); (k_57542 = (k_57542 + 1.0))) {
{
(void)({ const Value t125184 = p_57539; ({ const Value t125185[] = {listed({Value(X_57536), ({ const Value t125186[] = {Value(o_57540), Value((f9142(Value(X_57536), w_57396) - 0.05))}; call(G.min9_1346, undefined, t125186, uint32_t(2)); })})}; invoke(t125184, NM(2), SITE(85346), t125185, uint32_t(1)); }); });
(void)(X_57536 = ({ double t125192 = X_57536; (t125192 + ((num(({ const Value t125187 = self; ({ const Value t125188[] = {Value(200.0), Value(({ double t125189 = (num(j_57394) * 16.0); (t125189 + k_57542); })), ({ const Value t125190[] = {Value((num(({ const Value t125191[] = {Value(4.0)}; call(h4_57535, undefined, t125191, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125190, uint32_t(1)); })}; invoke(t125187, NM(182), SITE(85347), t125188, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_57540 = ({ double t125198 = o_57540; (t125198 + (0.45 + (0.6 * num(({ const Value t125193 = self; ({ const Value t125194[] = {Value(201.0), Value(({ double t125195 = (num(j_57394) * 16.0); (t125195 + k_57542); })), ({ const Value t125196[] = {Value((num(({ const Value t125197[] = {Value(4.0)}; call(h4_57535, undefined, t125197, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125196, uint32_t(1)); })}; invoke(t125193, NM(182), SITE(85348), t125194, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t125199 = p_57539; ({ const Value t125200[] = {listed({Value(X_57536), ({ const Value t125201[] = {Value(o_57540), Value(end_57541), Value((f9142(Value(X_57536), w_57396) - 0.05))}; call(G.min9_1346, undefined, t125201, uint32_t(3)); })})}; invoke(t125199, NM(2), SITE(85349), t125200, uint32_t(1)); }); });
(void)({ double t125203 = (wide4_57488 * (0.8 + (0.5 * num(({ const Value t125202[] = {Value(5.0)}; call(h4_57535, undefined, t125202, uint32_t(1)); }))))); f9139(p_57539, Value(t125203), Value(0.46), made(SHAPE(1512), {Value(1.0)}), out10_57395); });
return undefined;
}
// function 46536
Value w9166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value on13_57421 = c.fn->held_()[1]; const Value near13_57407 = c.fn->held_()[2]; const Value far7_57408 = c.fn->held_()[3]; const Value j_57394 = c.fn->held_()[4]; const Value area5_57404 = c.fn->held_()[5]; const Value dusty2_57563 = c.fn->held_()[6]; const Value free4_57406 = c.fn->held_()[7]; const Value N8_57399 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57566 = c[0]; 
double X_57567 = (S03_57398 + ({ Value t125246 = ({ const Value t125245[] = {Value(0.0)}; call(h4_57566, undefined, t125245, uint32_t(1)); }); (num(t125246) * G.CELL7_1340); })); double l_57568 = (6.0 + (20.0 * Jpow(num(({ const Value t125247[] = {Value(1.0)}; call(h4_57566, undefined, t125247, uint32_t(1)); })), 1.4))); double side7_57569 = (less(({ const Value t125248[] = {Value(2.0)}; call(h4_57566, undefined, t125248, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9150(Value(X_57567), Value((X_57567 + l_57568)), free4_57406, N8_57399))) {
(void)({ const Value t125249 = self; ({ const Value t125250[] = {Value(X_57567), Value(l_57568), Value((0.25 + (0.6 * num(({ const Value t125251[] = {Value(3.0)}; call(h4_57566, undefined, t125251, uint32_t(1)); }))))), Value(side7_57569), near13_57407, far7_57408, j_57394, ({ const Value t125252[] = {Value(4.0)}; call(h4_57566, undefined, t125252, uint32_t(1)); }), Value(function(w9167, "", 1, {area5_57404, dusty2_57563, out10_57395}, 2))}; invoke(t125249, NM(2863), SITE(85361), t125250, uint32_t(9)); }); });
}
return undefined;
}
// put6 49565
Value f9379(Value X_58916, Value f3_58917, Value a2_58918, Value c2_58894, Value x_58892, Value m3_58893, Value at14_58900) { if (missing(a2_58918)) a2_58918 = Value(1.0); 
if (less(a2_58918, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t128341 = c2_58894; invoke(t128341, NM(31), SITE(87391), nullptr, uint32_t(0)); });
(void)({ const Value t128342 = a2_58918; set(c2_58894, NM(45), t128342, SITE(87392)); t128342; });
(void)({ const Value t128343 = c2_58894; ({ const Value t128344[] = {add(x_58892, Value((num(X_58916) * num(m3_58893)))), ({ const Value t128345[] = {X_58916}; call(at14_58900, undefined, t128345, uint32_t(1)); })}; invoke(t128343, NM(180), SITE(87393), t128344, uint32_t(2)); }); });
(void)({ const Value t128346 = c2_58894; ({ const Value t128347[] = {m3_58893, Value((-num(m3_58893)))}; invoke(t128346, NM(155), SITE(87394), t128347, uint32_t(2)); }); });
(void)({ const double t128348 = (0.9 / num(m3_58893)); set(c2_58894, NM(162), Value(t128348), SITE(87395)); t128348; });
(void)call(f3_58917, undefined, nullptr, uint32_t(0));
(void)({ const Value t128349 = c2_58894; invoke(t128349, NM(38), SITE(87396), nullptr, uint32_t(0)); });
return undefined;
}
// function 49750
Value w9389(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_58894 = c.fn->held_()[0]; const Value P14_58899 = c.fn->held_()[1]; const Value h4_58901 = c.fn->held_()[2];   
return ({ const Value t128583 = self; ({ const Value t128584[] = {c2_58894, P14_58899, ({ const Value t128585[] = {Value(7.0)}; call(h4_58901, undefined, t128585, uint32_t(1)); }), Value(0.0)}; invoke(t128583, NM(2205), SITE(87526), t128584, uint32_t(4)); }); });
}
// function 50095
Value w9421(const Call& c) { (void)c;   const Value c2_59079 = c.fn->held_()[0];  Value p_59151 = c[0]; Value i_59152 = c[1]; 
return ({ const Value t129202 = c2_59079; const Value t129203 = element(t129202, (truthy(i_59152) ? TX(102) : TX(103))); ({ const Value t129204[] = {element(p_59151, 0.0), element(p_59151, 1.0)}; call(t129203, t129202, t129204, uint32_t(2)); }); });
}
// blown 52091
Value w9619(const Call& c) { (void)c;     Value p_60465 = c[0]; Value G16_60466 = c[1]; Value t131834 = c[2]; if (t131834.undef()) t131834 = Value(0.0); Value pitch_60467 = t131834; Value t131835 = c[3]; if (t131835.undef()) t131835 = Value(0.0); Value j_60468 = t131835; Value t131836 = c[4]; if (t131836.undef()) t131836 = Value(object()); Value o_60469 = t131836; 
return ({ const Value t131837 = p_60465; ({ const Value t131838[] = {Value(0.0), get(G16_60466, NM(126), SITE(89977)), Value(function(w9620, "", 1, {G16_60466, j_60468, o_60469}, 2)), pitch_60467}; invoke(t131837, NM(431), SITE(89978), t131838, uint32_t(4)); }); });
}
// C5 52114
Value f9627(Value a2_60494, Value b_60495, bool late3_60491) { 
return (late3_60491 ? b_60495 : a2_60494);
}
// begin 54120
Value w9732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60964 = c[0]; Value sig_60965 = c[1]; 
if (!equal(d_60964, get(self, NM(217), SITE(90557)))) {
(void)({ const Value t132776 = self; invoke(t132776, NM(178), SITE(90558), nullptr, uint32_t(0)); });
}
(void)({ const Value t132777 = d_60964; set(self, NM(217), t132777, SITE(90559)); t132777; });
(void)({ const Value t132778 = sig_60965; set(self, NM(2956), t132778, SITE(90560)); t132778; });
({ const Value t132779 = self; const Value t132781 = get(t132779, NM(115), SITE(90561)); const double t132782 = (num(t132781) + 1.0); set(t132779, NM(115), Value(t132782), SITE(90562)); t132782; });
(void)({ const double t132783 = 320000.0; set(self, NM(12), Value(t132783), SITE(90563)); t132783; });
(void)({ const double t132785 = ({ const double t132784 = 0.0; set(self, NM(329), Value(t132784), SITE(90564)); t132784; }); set(self, NM(66), Value(t132785), SITE(90565)); t132785; });
if ((Jmod(num(get(self, NM(115), SITE(90566))), 40.0) == 0.0)) {
{
for (Walk t132786(get(self, NM(235), SITE(90567))); t132786.next();) { const Value t132787 = listOf(t132786.now()); Value k_60966 = element(t132787, 0.0); Value e_60967 = element(t132787, 1.0);
if (({ double t132790 = ({ Value t132788 = get(self, NM(115), SITE(90568)); (num(t132788) - num(get(e_60967, NM(2876), SITE(90569)))); }); (t132790 > (({ Value t132789 = get(self, NM(2955), SITE(90570)); less(t132789, Value((G.MOST8_1685 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t132791 = self; ({ const Value t132792[] = {k_60966, e_60967}; invoke(t132791, NM(913), SITE(90571), t132792, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2047), SITE(90572)), NM(177), SITE(90573)), Value(4000.0), 1)) {
(void)({ const Value t132793 = get(self, NM(2047), SITE(90574)); invoke(t132793, NM(178), SITE(90575), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 62053
Value w10091(const Call& c) { (void)c;   const Value h4_62866 = c.fn->held_()[0];  Value i_62867 = c[0]; 
return ({ const Value t137196[] = {({ const Value t137197 = h4_62866; ({ const Value t137198[] = {i_62867, add(i_62867, Value(2.0))}; invoke(t137197, NM(211), SITE(93329), t137198, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(93328)), undefined, t137196, uint32_t(2)); });
}
// solar 62922
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_63224 = c[0]; Value i_63225 = c[1]; Value T4_63226 = c[2]; 
const Value t138045 = K_63224; needObject(t138045); Value c2_63227 = get(t138045, NM(128), SITE(93790)); Value css12_63228 = get(t138045, NM(233), SITE(93791)); Value L3_63229 = get(t138045, NM(171), SITE(93792)); Value sun_63230 = get(L3_63229, NM(262), SITE(93793));
(void)({ const double t138046 = 0.8; set(get(K_63224, NM(128), SITE(93794)), NM(162), Value(t138046), SITE(93795)); t138046; });
{ double j_63231 = 0.0;
for (; (j_63231 < 3.0); (j_63231 = (j_63231 + 1.0))) {
{
Value x_63232 = ({ const Value t138048 = K_63224; ({ const Value t138049[] = {({ Value t138053 = ({ Value t138050 = get(i_63225, NM(77), SITE(93796)); add(t138050, Value(((j_63231 - 1.0) * 900.0))); }); add(t138053, Value((200.0 * num(({ const Value t138051 = T4_63226; ({ const Value t138052[] = {Value(j_63231)}; invoke(t138051, NM(126), SITE(93797), t138052, uint32_t(1)); }); }))))); }), get(i_63225, NM(108), SITE(93798))}; invoke(t138048, NM(296), SITE(93799), t138049, uint32_t(2)); }); }); Value P14_63233 = ({ const Value t138054[] = {K_63224, x_63232, get(T4_63226, NM(8), SITE(93800)), Value((num(get(T4_63226, NM(235), SITE(93801))) * 1.5)), get(T4_63226, NM(48), SITE(93802))}; call(G.pen4_1892, undefined, t138054, uint32_t(5)); });
(void)({ const Value t138058 = ({ const Value t138055[] = {({ const Value t138056 = K_63224; ({ const Value t138057[] = {get(L3_63229, NM(274), SITE(93803)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_63229, NM(263), SITE(93804)))))}; invoke(t138056, NM(234), SITE(93805), t138057, uint32_t(3)); }); }), Value(0.7)}; call(css12_63228, undefined, t138055, uint32_t(2)); }); set(c2_63227, NM(25), t138058, SITE(93806)); t138058; });
{ double e_63234 = 0.0;
for (; (e_63234 < 26.0); (e_63234 = (e_63234 + 1.0))) {
{
double a2_63235 = ((e_63234 - 12.5) * 22.0);
(void)({ const Value t138060 = c2_63227; ({ const Value t138061[] = {({ const Value t138062 = P14_63233; ({ const Value t138063[] = {Value(a2_63235)}; invoke(t138062, NM(83), SITE(93807), t138063, uint32_t(1)); }); }), ({ const Value t138064 = P14_63233; ({ const Value t138065[] = {Value(((-1.0) - (6.0 * num(({ const Value t138066[] = {Value(e_63234), Value(3.0)}; call(G.hash_226, undefined, t138066, uint32_t(2)); })))))}; invoke(t138064, NM(241), SITE(93808), t138065, uint32_t(1)); }); }), Value((15.0 * num(get(P14_63233, NM(235), SITE(93809))))), Value(1.1)}; invoke(t138060, NM(44), SITE(93810), t138061, uint32_t(4)); }); });
}
} }
(void)({ const Value t138067 = P14_63233; ({ const Value t138068[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t138069 = T4_63226; ({ const Value t138070[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t138069, NM(240), SITE(93811), t138070, uint32_t(1)); }); })}; invoke(t138067, NM(245), SITE(93812), t138068, uint32_t(2)); }); });
(void)({ const Value t138071 = P14_63233; ({ const Value t138072[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_63230, Value(0.2), 1) ? ({ const Value t138073[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_63230))))}; call(css12_63228, undefined, t138073, uint32_t(2)); }) : ({ const Value t138074 = T4_63226; ({ const Value t138075[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t138074, NM(240), SITE(93813), t138075, uint32_t(1)); }); }))}; invoke(t138071, NM(82), SITE(93814), t138072, uint32_t(5)); }); });
if (less(sun_63230, Value(0.2), 1)) {
(void)({ const Value t138076[] = {K_63224, x_63232, ({ const Value t138077 = P14_63233; ({ const Value t138078[] = {Value(131.0)}; invoke(t138077, NM(241), SITE(93815), t138078, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_63230)))}; call(G.glow_1893, undefined, t138076, uint32_t(6)); });
}
(void)({ const Value t138079 = T4_63226; ({ const Value t138080[] = {Value(({ double t138083 = ((j_63231 - 1.0) * 900.0); (t138083 + (200.0 * num(({ const Value t138081 = T4_63226; ({ const Value t138082[] = {Value(j_63231)}; invoke(t138081, NM(126), SITE(93816), t138082, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t138079, NM(1097), SITE(93817), t138080, uint32_t(2)); }); });
}
} }
return undefined;
}
// freight 63215
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K_63389 = c[0]; Value i_63390 = c[1]; Value T4_63391 = c[2]; 
const Value t138773 = K_63389; needObject(t138773); Value c2_63392 = get(t138773, NM(128), SITE(94253)); Value css12_63393 = get(t138773, NM(233), SITE(94254)); Value L3_63394 = get(t138773, NM(171), SITE(94255)); const Value t138774 = T4_63391; needObject(t138774); Value r_63395 = get(t138774, NM(126), SITE(94256)); const Value t138775 = f63(i_63390, get(K_63389, NM(123), SITE(94257))); needObject(t138775); Value X02_63396 = get(t138775, NM(7), SITE(94258)); Value dir_63397 = get(t138775, NM(114), SITE(94259)); Value n3_63398 = get(t138775, NM(115), SITE(94260)); Value span7_63399 = get(t138775, NM(168), SITE(94261)); double engines_63400 = (2.0 + double(i32((num(({ const Value t138776[] = {Value(5.0)}; call(r_63395, undefined, t138776, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_63401 = 20.4; Value z_63402 = get(i_63390, NM(108), SITE(94262)); double m3_63403 = ({ Value t138777 = get(K_63389, NM(181), SITE(94263)); (num(t138777) / num(add(z_63402, get(K_63389, NM(285), SITE(94264))))); }); Value kind3_63404 = (less(({ const Value t138779[] = {Value(6.0)}; call(r_63395, undefined, t138779, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t138778[] = {Value(6.0)}; call(r_63395, undefined, t138778, uint32_t(1)); }), Value(0.8), 0) ? TX(7440) : TX(7441))); double W8_63405 = (L1_63401 * m3_63403);
double first3_63406 = (std::floor(((less(dir_63397, Value(0.0), 1) ? (num(X02_63396) - num(({ Value t138783 = get(K_63389, NM(77), SITE(94265)); add(t138783, Value((({ Value t138782 = get(K_63389, NM(300), SITE(94266)); (num(t138782) - num(({ const Value t138780 = K_63389; ({ const Value t138781[] = {get(K_63389, NM(77), SITE(94267)), z_63402}; invoke(t138780, NM(296), SITE(94268), t138781, uint32_t(2)); }); }))); }) / m3_63403))); }))) : (({ Value t138787 = get(K_63389, NM(77), SITE(94269)); (num(t138787) - (({ Value t138786 = ({ const Value t138784 = K_63389; ({ const Value t138785[] = {get(K_63389, NM(77), SITE(94270)), z_63402}; invoke(t138784, NM(296), SITE(94271), t138785, uint32_t(2)); }); }); (num(t138786) - num(get(get(K_63389, NM(82), SITE(94272)), NM(7), SITE(94273)))); }) / m3_63403)); }) - num(X02_63396))) / (L1_63401 + 0.8))) - 2.0);
(void)(first3_63406 = Jmax(0.0, first3_63406));
(void)({ const double t138788 = 0.7; set(c2_63392, NM(162), Value(t138788), SITE(94274)); t138788; });
Value cont_63407 = ({ const Value t138789 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t138790[] = {Value(function(w10183, "", 1, {T4_63391}, 2))}; invoke(t138789, NM(16), SITE(94275), t138790, uint32_t(1)); }); }); Value steel_63408 = ({ const Value t138791 = T4_63391; ({ const Value t138792[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t138791, NM(240), SITE(94276), t138792, uint32_t(1)); }); });
{ double j_63410 = first3_63406;
for (; less(Value(j_63410), n3_63398, 0); (j_63410 = (j_63410 + 1.0))) {
{
double wx_63411 = (num(X02_63396) - ((num(dir_63397) * j_63410) * (L1_63401 + 0.8))); Value x_63412 = ({ const Value t138794 = K_63389; ({ const Value t138795[] = {Value(wx_63411), z_63402}; invoke(t138794, NM(296), SITE(94277), t138795, uint32_t(2)); }); });
if ((less(dir_63397, Value(0.0), 1) ? less(x_63412, Value((num(get(get(K_63389, NM(82), SITE(94278)), NM(7), SITE(94279))) - W8_63405)), 0) : less(x_63412, add(get(K_63389, NM(300), SITE(94280)), Value(W8_63405)), 1))) {
break;
}
if ((less(dir_63397, Value(0.0), 1) ? less(x_63412, add(get(K_63389, NM(300), SITE(94281)), Value(W8_63405)), 1) : less(x_63412, Value((num(get(get(K_63389, NM(82), SITE(94282)), NM(7), SITE(94283))) - W8_63405)), 0))) {
continue;
}
if (({ double t138796 = std::fabs((wx_63411 - num(get(i_63390, NM(77), SITE(94284))))); (t138796 > ((num(span7_63399) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t138798 = (1.0 - num(({ const Value t138797[] = {Value(std::fabs((wx_63411 - num(get(i_63390, NM(77), SITE(94285)))))), Value(((num(span7_63399) / 2.0) - 460.0)), Value(((num(span7_63399) / 2.0) - 60.0))}; call(G.ease_225, undefined, t138797, uint32_t(3)); }))); set(c2_63392, NM(45), Value(t138798), SITE(94286)); t138798; });
double y_63413 = (num(({ const Value t138799 = K_63389; ({ const Value t138800[] = {({ const Value t138801 = get(K_63389, NM(78), SITE(94287)); ({ const Value t138802[] = {Value(wx_63411), z_63402}; invoke(t138801, NM(53), SITE(94288), t138802, uint32_t(2)); }); }), z_63402}; invoke(t138799, NM(297), SITE(94289), t138800, uint32_t(2)); }); })) - (0.5 * m3_63403)); Value P14_63414 = ({ const Value t138803[] = {K_63389, x_63412, Value(y_63413), Value(m3_63403), get(T4_63391, NM(48), SITE(94290)), dir_63397}; call(G.pen4_1892, undefined, t138803, uint32_t(6)); }); double h4_63415 = (L1_63401 / 2.0);
if ((j_63410 < engines_63400)) {
{
(void)({ const Value t138804 = P14_63414; ({ const Value t138805[] = {Value((-h4_63415)), Value(0.5), Value(L1_63401), Value(0.9), steel_63408}; invoke(t138804, NM(82), SITE(94291), t138805, uint32_t(5)); }); });
(void)({ const Value t138806 = P14_63414; ({ const Value t138807[] = {listed({listed({Value((-h4_63415)), Value(1.4)}), listed({Value((-h4_63415)), Value(4.0)}), listed({Value((h4_63415 - 4.6)), Value(4.0)}), listed({Value((h4_63415 - 4.4)), Value(4.5)}), listed({Value((h4_63415 - 2.0)), Value(4.5)}), listed({Value((h4_63415 - 1.6)), Value(3.0)}), listed({Value((h4_63415 - 0.2)), Value(2.7)}), listed({Value((h4_63415 - 0.2)), Value(1.4)})}), ({ const Value t138808 = T4_63391; ({ const Value t138809[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t138808, NM(240), SITE(94292), t138809, uint32_t(1)); }); })}; invoke(t138806, NM(245), SITE(94293), t138807, uint32_t(2)); }); });
(void)({ const Value t138810 = P14_63414; ({ const Value t138811[] = {Value((-h4_63415)), Value(1.4), Value((L1_63401 - 0.2)), Value(0.7), ({ const Value t138812 = T4_63391; ({ const Value t138813[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t138812, NM(240), SITE(94294), t138813, uint32_t(1)); }); }), Value(false)}; invoke(t138810, NM(82), SITE(94295), t138811, uint32_t(6)); }); });
(void)({ const Value t138814 = P14_63414; ({ const Value t138815[] = {Value((h4_63415 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t138816[] = {G.BLACK8_1887, Value(0.7)}; call(css12_63393, undefined, t138816, uint32_t(2)); }), Value(false)}; invoke(t138814, NM(82), SITE(94296), t138815, uint32_t(6)); }); });
if ((m3_63403 > 1.0)) {
(void)({ const Value t138817 = P14_63414; ({ const Value t138818[] = {listed({listed({listed({Value(((-h4_63415) + 1.0)), Value(3.5)}), listed({Value((h4_63415 - 5.4)), Value(3.5)})})}), ({ const Value t138819[] = {G.BLACK8_1887, Value(0.3)}; call(css12_63393, undefined, t138819, uint32_t(2)); }), Value(0.7)}; invoke(t138817, NM(246), SITE(94297), t138818, uint32_t(3)); }); });
}
if (!truthy(j_63410)) {
{
(void)({ const Value t138821 = ({ const Value t138820[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_63394, NM(203), SITE(94298))))))}; call(css12_63393, undefined, t138820, uint32_t(2)); }); set(c2_63392, NM(25), t138821, SITE(94299)); t138821; });
(void)({ const Value t138822 = c2_63392; ({ const Value t138823[] = {Value((num(({ const Value t138824 = P14_63414; ({ const Value t138825[] = {Value((h4_63415 - 0.9))}; invoke(t138824, NM(83), SITE(94300), t138825, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138826 = P14_63414; ({ const Value t138827[] = {Value(3.2)}; invoke(t138826, NM(241), SITE(94301), t138827, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138822, NM(44), SITE(94302), t138823, uint32_t(4)); }); });
if (less(get(L3_63394, NM(203), SITE(94303)), Value(0.01), 1)) {
(void)({ const Value t138828[] = {K_63389, ({ const Value t138829 = P14_63414; ({ const Value t138830[] = {Value(h4_63415)}; invoke(t138829, NM(83), SITE(94304), t138830, uint32_t(1)); }); }), ({ const Value t138831 = P14_63414; ({ const Value t138832[] = {Value(3.0)}; invoke(t138831, NM(241), SITE(94305), t138832, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_63394, NM(203), SITE(94306)))))}; call(G.glow_1893, undefined, t138828, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_63404, TX(4190)) || (Jmod(j_63410, 9.0) < 3.0))) {
{
(void)({ const Value t138833 = P14_63414; ({ const Value t138834[] = {Value((-h4_63415)), Value(0.5), Value(L1_63401), Value(0.5), steel_63408, Value(false)}; invoke(t138833, NM(82), SITE(94307), t138834, uint32_t(6)); }); });
Value a2_63416 = ({ const Value t138835[] = {Value((10.0 + j_63410))}; call(r_63395, undefined, t138835, uint32_t(1)); }); bool one8_63417 = less(a2_63416, Value(0.16), 0);
(void)({ const Value t138836 = P14_63414; ({ const Value t138837[] = {Value(((-h4_63415) + 0.7)), Value(0.8), Value((L1_63401 - 1.4)), Value(2.6), element(cont_63407, double(i32((num(({ const Value t138838[] = {Value((20.0 + j_63410))}; call(r_63395, undefined, t138838, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138836, NM(82), SITE(94308), t138837, uint32_t(5)); }); });
if (!one8_63417) {
(void)({ const Value t138839 = P14_63414; ({ const Value t138840[] = {Value((((-h4_63415) + 0.7) + (less(a2_63416, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_63401 - 1.4) - (less(a2_63416, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_63407, double(i32((num(({ const Value t138841[] = {Value((60.0 + j_63410))}; call(r_63395, undefined, t138841, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138839, NM(82), SITE(94309), t138840, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_63404, TX(7440))) {
{
(void)({ const Value t138842 = P14_63414; ({ const Value t138843[] = {Value((-h4_63415)), Value(0.5), Value(L1_63401), Value(0.5), steel_63408, Value(false)}; invoke(t138842, NM(82), SITE(94310), t138843, uint32_t(6)); }); });
(void)({ const Value t138844 = P14_63414; ({ const Value t138845[] = {listed({listed({Value(((-h4_63415) + 1.0)), Value(1.4)}), listed({Value(((-h4_63415) + 1.0)), Value(3.6)}), listed({Value(((-h4_63415) + 2.0)), Value(4.1)}), listed({Value((h4_63415 - 2.0)), Value(4.1)}), listed({Value((h4_63415 - 1.0)), Value(3.6)}), listed({Value((h4_63415 - 1.0)), Value(1.4)}), listed({Value((h4_63415 - 2.0)), Value(1.0)}), listed({Value(((-h4_63415) + 2.0)), Value(1.0)})}), element(cont_63407, (truthy(Jmod(j_63410, 5.0)) ? 6.0 : 4.0))}; invoke(t138844, NM(245), SITE(94311), t138845, uint32_t(2)); }); });
(void)({ const Value t138846 = P14_63414; ({ const Value t138847[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_63408, Value(false)}; invoke(t138846, NM(82), SITE(94312), t138847, uint32_t(6)); }); });
}
} else {
(void)({ const Value t138848 = P14_63414; ({ const Value t138849[] = {listed({listed({Value(((-h4_63415) + 0.4)), Value(4.3)}), listed({Value((h4_63415 - 0.4)), Value(4.3)}), listed({Value((h4_63415 - 0.4)), Value(2.0)}), listed({Value((h4_63415 - 3.0)), Value(0.8)}), listed({Value(((-h4_63415) + 3.0)), Value(0.8)}), listed({Value(((-h4_63415) + 0.4)), Value(2.0)})}), element(cont_63407, (truthy(Jmod(j_63410, 4.0)) ? 4.0 : 5.0))}; invoke(t138848, NM(245), SITE(94313), t138849, uint32_t(2)); }); });
}
}
}
(void)({ const Value t138850 = steel_63408; set(c2_63392, NM(25), t138850, SITE(94314)); t138850; });
(void)({ const Value t138851 = c2_63392; ({ const Value t138852[] = {Value((num(({ const Value t138853 = P14_63414; ({ const Value t138854[] = {Value(0.0)}; invoke(t138853, NM(83), SITE(94315), t138854, uint32_t(1)); }); })) - (0.42 * W8_63405))), Value((y_63413 - (0.5 * m3_63403))), Value((0.14 * W8_63405)), Value((0.7 * m3_63403))}; invoke(t138851, NM(44), SITE(94316), t138852, uint32_t(4)); }); });
(void)({ const Value t138855 = c2_63392; ({ const Value t138856[] = {add(({ const Value t138857 = P14_63414; ({ const Value t138858[] = {Value(0.0)}; invoke(t138857, NM(83), SITE(94317), t138858, uint32_t(1)); }); }), Value((0.28 * W8_63405))), Value((y_63413 - (0.5 * m3_63403))), Value((0.14 * W8_63405)), Value((0.7 * m3_63403))}; invoke(t138855, NM(44), SITE(94318), t138856, uint32_t(4)); }); });
}
} }
(void)({ const double t138859 = 1.0; set(c2_63392, NM(45), Value(t138859), SITE(94319)); t138859; });
return undefined;
}
// hue2 64296
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value K_63949 = c[0]; Value k_63950 = c[1]; Value t140035 = c[2]; if (t140035.undef()) t140035 = Value(26.0); Value slow5_63951 = t140035; 
double u_63952 = ({ double t140036 = (num(get(K_63949, NM(123), SITE(95036))) / num(slow5_63951)); (t140036 + (num(k_63950) * 3.7)); }); double i_63953 = std::floor(u_63952); Value t_63954 = ({ const Value t140037[] = {Value((u_63952 - i_63953)), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t140037, uint32_t(3)); });
return ({ const Value t140038 = K_63949; ({ const Value t140039[] = {({ Value t140040 = G.HUES2_1975; element(t140040, Jmod((Jmod(num(add(Value((i_63953 * 3.0)), k_63950)), 7.0) + 7.0), 7.0)); }), ({ Value t140041 = G.HUES2_1975; element(t140041, Jmod((Jmod(num(add(Value(((i_63953 + 1.0) * 3.0)), k_63950)), 7.0) + 7.0), 7.0)); }), t_63954}; invoke(t140038, NM(234), SITE(95037), t140039, uint32_t(3)); }); });
}
// function 65086
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value e_64103 = c[0]; 
return ({ const Value t140280 = ({ const Value t140279[] = {e_64103}; call(G.dry_2003, undefined, t140279, uint32_t(1)); }); !truthy(t140280) ? t140280 : Value(less(get(get(e_64103, NM(120), SITE(95245)), NM(104), SITE(95246)), Value(17.0), 1)); });
}
// species 65587
Value w10368(const Call& c) { (void)c;     Value r_64167 = c[0]; Value d_64168 = c[1]; Value H6_64169 = c[2]; 
return (less(H6_64169, Value(1990.0), 0) ? listed({TX(1829), Value(0.5), Value(1.4)}) : (less(r_64167, Value(0.34), 0) ? listed({TX(7744), Value(11.0), Value(24.0)}) : (less(r_64167, Value(0.62), 0) ? listed({TX(7718), Value(3.0), Value(6.4)}) : (less(r_64167, Value(0.8), 0) ? listed({TX(109), Value(2.4), Value(5.4)}) : (less(r_64167, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))))));
}
// function 67231
Value w10537(const Call& c) { (void)c;   const Value q2_65199 = c.fn->held_()[0]; const Value K_65198 = c.fn->held_()[1];  Value X_65206 = c[0]; 
return (less(get(q2_65199, NM(108), SITE(96964)), Value(52.0), 0) ? ({ const Value t143157 = get(K_65198, NM(119), SITE(96959)); ({ const Value t143158[] = {X_65206}; invoke(t143157, NM(40), SITE(96960), t143158, uint32_t(1)); }); }) : ({ const Value t143159 = get(K_65198, NM(78), SITE(96961)); ({ const Value t143160[] = {X_65206, get(q2_65199, NM(108), SITE(96962))}; invoke(t143159, NM(53), SITE(96963), t143160, uint32_t(2)); }); }));
}
// rockOf 67256
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_65239 = c[0]; Value a2_65240 = c[1]; Value b_65241 = c[2]; Value w_65242 = c[3]; Value h4_65243 = c[4]; Value s2_65244 = c[5]; Value t143201 = c[6]; if (t143201.undef()) t143201 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_65245 = t143201; 
Value l_65246 = Value(array());
{ double e_65247 = 0.0;
for (; (e_65247 < 26.0); (e_65247 = (e_65247 + 1.0))) {
{
double t_65248 = ({ double t143203 = (e_65247 / 26.0); (t143203 * G.TAU7_392); }); double u_65249 = std::cos(t_65248); double v_65250 = std::sin(t_65248); double k_65251 = (({ double t143205 = ({ double t143204 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_65248)), s2_65244))))); (t143204 + (0.04 * std::sin(((3.0 * t_65248) + (num(s2_65244) * 1.7))))); }); (t143205 + (0.02 * std::sin(((5.0 * t_65248) + (num(s2_65244) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_65249), 1.4) + Jpow(std::fabs(v_65250), 1.4)), 0.55));
(void)({ const Value t143206 = l_65246; ({ const Value t143207[] = {listed({add(a2_65240, Value((((u_65249 * num(w_65242)) / 2.0) * k_65251))), Value(({ Value t143209 = add(b_65241, Value((num(h4_65243) * 0.08))); Jmax(num(t143209), num(({ Value t143208 = add(b_65241, Value((num(h4_65243) / 2.0))); add(t143208, Value((((v_65250 * num(h4_65243)) / 2.0) * k_65251))); }))); }))})}; invoke(t143206, NM(2), SITE(96994), t143207, uint32_t(1)); }); });
}
} }
(void)({ const Value t143210 = P14_65239; ({ const Value t143211[] = {l_65246, q2_65245}; invoke(t143210, NM(245), SITE(96995), t143211, uint32_t(2)); }); });
(void)({ const Value t143212 = get(P14_65239, NM(128), SITE(96996)); invoke(t143212, NM(31), SITE(96997), nullptr, uint32_t(0)); });
(void)({ const Value t143213 = P14_65239; ({ const Value t143214[] = {l_65246}; invoke(t143213, NM(244), SITE(96998), t143214, uint32_t(1)); }); });
(void)({ const Value t143215 = get(P14_65239, NM(128), SITE(96999)); invoke(t143215, NM(290), SITE(97000), nullptr, uint32_t(0)); });
(void)({ const Value t143216 = P14_65239; ({ const Value t143217[] = {listed({listed({add(a2_65240, Value((num(w_65242) * 0.06))), add(b_65241, Value((num(h4_65243) * 1.02)))}), listed({add(a2_65240, Value((num(w_65242) * 0.6))), add(b_65241, Value((num(h4_65243) * 1.02)))}), listed({add(a2_65240, Value((num(w_65242) * 0.6))), b_65241}), listed({add(a2_65240, Value((num(w_65242) * 0.1))), b_65241}), listed({add(a2_65240, Value((num(w_65242) * 0.26))), add(b_65241, Value((num(h4_65243) * 0.45)))})}), Value(0.16)}; invoke(t143216, NM(250), SITE(97001), t143217, uint32_t(2)); }); });
(void)({ const Value t143218 = get(P14_65239, NM(128), SITE(97002)); invoke(t143218, NM(38), SITE(97003), nullptr, uint32_t(0)); });
return undefined;
}
// cairns 67491
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_65385 = c[0]; Value q2_65386 = c[1]; Value T4_65387 = c[2]; 
Value P14_65388 = f126(K_65385, T4_65387, undefined);
for (Walk t143550(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t143550.next();) { const Value t143551 = listOf(t143550.now()); Value a2_65389 = element(t143551, 0.0); Value n3_65390 = element(t143551, 1.0);
{ double e_65391 = 0.0;
for (; less(Value(e_65391), n3_65390, 0); (e_65391 = (e_65391 + 1.0))) {
(void)({ const Value t143553 = P14_65388; ({ const Value t143554[] = {add(a2_65389, Value((0.06 * std::sin(num(add(Value((e_65391 * 3.0)), a2_65389)))))), Value((0.1 + (e_65391 * 0.17))), Value((0.3 - (e_65391 * 0.033))), Value(0.1), (truthy(double(i32(e_65391) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t143553, NM(248), SITE(97230), t143554, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t143558 = ({ const Value t143555[] = {K_65385}; call(G.out5_2065, undefined, t143555, uint32_t(1)); }); !truthy(t143558) ? t143558 : Value(less(({ const Value t143556 = T4_65387; ({ const Value t143557[] = {Value(2.0)}; invoke(t143556, NM(126), SITE(97231), t143557, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t143559[] = {K_65385, q2_65386, Value(2.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(2.0)})}; call(G.one4_2068, undefined, t143559, uint32_t(4)); });
}
return undefined;
}
// orecarts 68082
Value w10638(const Call& c) { (void)c;     Value K_65738 = c[0]; Value q2_65739 = c[1]; Value T4_65740 = c[2]; 
Value P14_65741 = f126(K_65738, T4_65740, undefined);
(void)({ const Value t144425 = P14_65741; ({ const Value t144426[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t144425, NM(246), SITE(97755), t144426, uint32_t(3)); }); });
{ double e_65742 = 0.0;
for (; (e_65742 < 3.0); (e_65742 = (e_65742 + 1.0))) {
{
double a2_65743 = ((-2.8) + (e_65742 * 2.3));
(void)({ const Value t144428 = P14_65741; ({ const Value t144429[] = {listed({listed({Value((a2_65743 - 0.9)), Value(0.5)}), listed({Value((a2_65743 - 1.0)), Value(1.4)}), listed({Value((a2_65743 + 1.0)), Value(1.4)}), listed({Value((a2_65743 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t144428, NM(245), SITE(97756), t144429, uint32_t(2)); }); });
(void)({ const Value t144430 = P14_65741; ({ const Value t144431[] = {listed({listed({Value((a2_65743 - 0.9)), Value(1.4)}), listed({Value((a2_65743 - 0.3)), Value(1.8)}), listed({Value((a2_65743 + 0.5)), Value(1.7)}), listed({Value((a2_65743 + 0.9)), Value(1.4)})}), ({ Value t144432 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t144432, e_65742); })}; invoke(t144430, NM(245), SITE(97757), t144431, uint32_t(2)); }); });
for (Walk t144433(listed({Value((-0.5)), Value(0.5)})); t144433.next();) { Value b_65744 = t144433.now();
(void)({ const Value t144434 = P14_65741; ({ const Value t144435[] = {add(Value(a2_65743), b_65744), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144434, NM(231), SITE(97758), t144435, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// show4 68582
Value f10693(double k_66080, Value K_66061, Value c2_66065, Value x_66070, double r_66072, Value y_66071, Value i_66062, Value L3_66069, Value d_66068) { Globals& G = *now_; 
Value t_66081 = get(K_66061, NM(123), SITE(98308));
(void)({ const Value t145275 = f10694(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_66080), MISSING, K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(25), t145275, SITE(98309)); t145275; });
(void)({ const Value t145276 = c2_66065; ({ const Value t145277[] = {Value((num(x_66070) - r_66072)), Value((num(y_66071) - r_66072)), Value((2.0 * r_66072)), Value((2.0 * r_66072))}; invoke(t145276, NM(44), SITE(98310), t145277, uint32_t(4)); }); });
if ((k_66080 == 0.0)) {
{ double e_66082 = 0.0;
for (; (e_66082 < 16.0); (e_66082 = (e_66082 + 1.0))) {
{
double lon_66083 = ({ double t145281 = ({ Value t145280 = ({ const Value t145279[] = {Value(e_66082), Value(1.0)}; call(G.hash_226, undefined, t145279, uint32_t(2)); }); (num(t145280) * G.TAU7_392); }); (t145281 + (num(t_66081) * 0.16)); }); double lat2_66084 = ((num(({ const Value t145282[] = {Value(e_66082), Value(2.0)}; call(G.hash_226, undefined, t145282, uint32_t(2)); })) - 0.5) * 2.0); double s2_66085 = std::sin(lon_66083); double z_66086 = std::cos(lon_66083);
if ((z_66086 < 0.0)) {
continue;
}
double w_66087 = (r_66072 * (0.16 + (0.24 * num(({ const Value t145283[] = {Value(e_66082), Value(3.0)}; call(G.hash_226, undefined, t145283, uint32_t(2)); })))));
(void)({ const Value t145284 = c2_66065; invoke(t145284, NM(159), SITE(98311), nullptr, uint32_t(0)); });
{ double q2_66088 = 0.0;
for (; (q2_66088 < 14.0); (q2_66088 = (q2_66088 + 1.0))) {
{
double a2_66089 = ({ double t145286 = (q2_66088 / 14.0); (t145286 * G.TAU7_392); }); double rr2_66090 = ({ double t145287 = (1.0 + (0.3 * std::sin(((a2_66089 * 3.0) + e_66082)))); (t145287 + (0.16 * std::sin(((a2_66089 * 5.0) + (e_66082 * 2.0))))); });
(void)({ const Value t145288 = c2_66065; ({ const Value t145289[] = {add(add(x_66070, Value(((r_66072 * s2_66085) * std::cos(lat2_66084)))), Value((((std::cos(a2_66089) * w_66087) * rr2_66090) * Jmax(0.1, z_66086)))), Value(((num(y_66071) - (r_66072 * std::sin(lat2_66084))) + (((std::sin(a2_66089) * w_66087) * 0.7) * rr2_66090)))}; invoke(t145288, NM(165), SITE(98312), t145289, uint32_t(2)); }); });
}
} }
(void)({ const Value t145290 = c2_66065; invoke(t145290, NM(164), SITE(98313), nullptr, uint32_t(0)); });
(void)({ const Value t145292 = f10694(((Jmod(e_66082, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t145291 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t145291, Jmod(e_66082, 3.0)); })), (0.5 + (0.5 * z_66086)), K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(25), t145292, SITE(98314)); t145292; });
(void)({ const Value t145293 = c2_66065; invoke(t145293, NM(161), SITE(98315), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66080 == 1.0)) {
{ double e_66091 = 0.0;
for (; (e_66091 < 26.0); (e_66091 = (e_66091 + 1.0))) {
{
double a2_66092 = ({ Value t145296 = ({ const Value t145295[] = {Value(e_66091), Value(5.0)}; call(G.hash_226, undefined, t145295, uint32_t(2)); }); (num(t145296) * G.TAU7_392); }); double q2_66093 = (std::sqrt(num(({ const Value t145297[] = {Value(e_66091), Value(6.0)}; call(G.hash_226, undefined, t145297, uint32_t(2)); }))) * 0.94); double w_66094 = (r_66072 * (0.04 + (0.13 * Jpow(num(({ const Value t145298[] = {Value(e_66091), Value(7.0)}; call(G.hash_226, undefined, t145298, uint32_t(2)); })), 2.0)))); double sq_66095 = std::sqrt((1.0 - ((q2_66093 * q2_66093) * 0.9)));
(void)({ const Value t145299 = c2_66065; invoke(t145299, NM(31), SITE(98316), nullptr, uint32_t(0)); });
(void)({ const Value t145300 = c2_66065; ({ const Value t145301[] = {add(x_66070, Value(((std::cos(a2_66092) * q2_66093) * r_66072))), add(y_66071, Value(((std::sin(a2_66092) * q2_66093) * r_66072)))}; invoke(t145300, NM(180), SITE(98317), t145301, uint32_t(2)); }); });
(void)({ const Value t145302 = c2_66065; ({ const Value t145303[] = {Value(a2_66092)}; invoke(t145302, NM(556), SITE(98318), t145303, uint32_t(1)); }); });
(void)({ const Value t145304 = c2_66065; invoke(t145304, NM(159), SITE(98319), nullptr, uint32_t(0)); });
(void)({ const Value t145305 = c2_66065; ({ const Value t145306[] = {Value(0.0), Value(0.0), Value((w_66094 * sq_66095)), Value(w_66094), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145305, NM(160), SITE(98320), t145306, uint32_t(7)); }); });
(void)({ const Value t145307 = f10694((truthy(Jmod(e_66091, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(25), t145307, SITE(98321)); t145307; });
(void)({ const Value t145308 = c2_66065; invoke(t145308, NM(161), SITE(98322), nullptr, uint32_t(0)); });
(void)({ const Value t145309 = c2_66065; invoke(t145309, NM(159), SITE(98323), nullptr, uint32_t(0)); });
(void)({ const Value t145310 = c2_66065; ({ const Value t145311[] = {Value(((-w_66094) * 0.12)), Value(((-w_66094) * 0.1)), Value(((w_66094 * sq_66095) * 0.8)), Value((w_66094 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145310, NM(160), SITE(98324), t145311, uint32_t(7)); }); });
(void)({ const Value t145312 = f10694(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(25), t145312, SITE(98325)); t145312; });
(void)({ const Value t145313 = c2_66065; invoke(t145313, NM(161), SITE(98326), nullptr, uint32_t(0)); });
(void)({ const Value t145314 = c2_66065; invoke(t145314, NM(38), SITE(98327), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66080 == 2.0)) {
{ double j_66096 = 3.0;
for (; (j_66096 > 0.0); (j_66096 = (j_66096 - 1.0))) {
{ double e_66097 = 0.0;
for (; (e_66097 < 9.0); (e_66097 = (e_66097 + 1.0))) {
{
double a2_66098 = ({ double t145319 = ({ double t145318 = ({ double t145317 = (e_66097 / 9.0); (t145317 * G.TAU7_392); }); (t145318 + (j_66096 * 0.35)); }); (t145319 + (num(t_66081) * 0.05)); }); double w_66099 = ({ double t145321 = (r_66072 * (0.24 + (0.17 * j_66096))); (t145321 * (1.0 + (0.05 * std::sin(({ double t145320 = (num(t_66081) * 0.7); (t145320 + j_66096); }))))); });
(void)({ const Value t145322 = c2_66065; invoke(t145322, NM(159), SITE(98328), nullptr, uint32_t(0)); });
(void)({ const Value t145323 = c2_66065; ({ const Value t145324[] = {x_66070, Value((num(y_66071) - (r_66072 * 0.1)))}; invoke(t145323, NM(166), SITE(98329), t145324, uint32_t(2)); }); });
(void)({ const Value t145325 = c2_66065; ({ const Value t145326[] = {add(x_66070, Value(((std::cos((a2_66098 - 0.42)) * w_66099) * 1.2))), Value(((num(y_66071) - (r_66072 * 0.1)) + ((std::sin((a2_66098 - 0.42)) * w_66099) * 1.2))), add(x_66070, Value(((std::cos(a2_66098) * w_66099) * 1.5))), Value(((num(y_66071) - (r_66072 * 0.1)) + ((std::sin(a2_66098) * w_66099) * 1.5)))}; invoke(t145325, NM(212), SITE(98330), t145326, uint32_t(4)); }); });
(void)({ const Value t145327 = c2_66065; ({ const Value t145328[] = {add(x_66070, Value(((std::cos((a2_66098 + 0.42)) * w_66099) * 1.2))), Value(((num(y_66071) - (r_66072 * 0.1)) + ((std::sin((a2_66098 + 0.42)) * w_66099) * 1.2))), x_66070, Value((num(y_66071) - (r_66072 * 0.1)))}; invoke(t145327, NM(212), SITE(98331), t145328, uint32_t(4)); }); });
(void)({ const Value t145330 = f10694(({ Value t145329 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t145329, (j_66096 - 1.0)); }), 0.92, K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(25), t145330, SITE(98332)); t145330; });
(void)({ const Value t145331 = c2_66065; invoke(t145331, NM(161), SITE(98333), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_66080 == 3.0)) {
{ double e_66100 = 0.0;
for (; (e_66100 < 9.0); (e_66100 = (e_66100 + 1.0))) {
{
(void)({ const Value t145333 = c2_66065; invoke(t145333, NM(159), SITE(98334), nullptr, uint32_t(0)); });
double b_66101 = ({ double t145334 = (num(y_66071) - (r_66072 * 0.8)); (t145334 + ((e_66100 * r_66072) * 0.2)); });
(void)({ const Value t145335 = c2_66065; ({ const Value t145336[] = {Value((num(x_66070) - r_66072)), add(y_66071, Value(r_66072))}; invoke(t145335, NM(166), SITE(98335), t145336, uint32_t(2)); }); });
{ double q2_66102 = 0.0;
for (; (q2_66102 <= 16.0); (q2_66102 = (q2_66102 + 1.0))) {
{
double v_66103 = (((q2_66102 / 16.0) * 2.0) - 1.0);
(void)({ const Value t145338 = c2_66065; ({ const Value t145339[] = {add(x_66070, Value((v_66103 * r_66072))), Value(((b_66101 + (r_66072 * ({ double t145342 = (0.06 * std::sin(({ double t145340 = ((v_66103 * 5.0) + (num(t_66081) * 0.8)); (t145340 + (e_66100 * 1.3)); }))); (t145342 + (0.03 * std::sin(({ double t145341 = ((v_66103 * 11.0) - (num(t_66081) * 0.6)); (t145341 + e_66100); })))); }))) + (((v_66103 * v_66103) * r_66072) * 0.08)))}; invoke(t145338, NM(165), SITE(98336), t145339, uint32_t(2)); }); });
}
} }
(void)({ const Value t145343 = c2_66065; ({ const Value t145344[] = {add(x_66070, Value(r_66072)), add(y_66071, Value(r_66072))}; invoke(t145343, NM(165), SITE(98337), t145344, uint32_t(2)); }); });
(void)({ const Value t145345 = c2_66065; invoke(t145345, NM(164), SITE(98338), nullptr, uint32_t(0)); });
(void)({ const Value t145348 = f10694(({ const Value t145346 = K_66061; ({ const Value t145347[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_66100 / 9.0))}; invoke(t145346, NM(234), SITE(98339), t145347, uint32_t(3)); }); }), 0.62, K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(25), t145348, SITE(98340)); t145348; });
(void)({ const Value t145349 = c2_66065; invoke(t145349, NM(161), SITE(98341), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66080 == 4.0)) {
{
(void)({ const double t145350 = Jmax(1.2, (r_66072 * 0.02)); set(c2_66065, NM(162), Value(t145350), SITE(98342)); t145350; });
{ double e_66104 = 0.0;
for (; (e_66104 < 12.0); (e_66104 = (e_66104 + 1.0))) {
{
double v_66105 = (Jmod(({ double t145352 = e_66104; (t145352 + (num(t_66081) * 0.12)); }), 12.0) / 12.0); double a2_66106 = std::cos((v_66105 * M_PI));
(void)({ const Value t145353 = c2_66065; invoke(t145353, NM(159), SITE(98343), nullptr, uint32_t(0)); });
(void)({ const Value t145354 = c2_66065; ({ const Value t145355[] = {x_66070, y_66071, Value((std::fabs(a2_66106) * r_66072)), Value(r_66072), Value(0.0), Value(((a2_66106 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_66106 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t145354, NM(160), SITE(98344), t145355, uint32_t(7)); }); });
(void)({ const Value t145357 = f10694(({ const Value t145356[] = {K_66061, Value(Jmod(e_66104, 7.0)), Value(18.0)}; call(G.hue2_1976, undefined, t145356, uint32_t(3)); }), 0.95, K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(158), t145357, SITE(98345)); t145357; });
(void)({ const Value t145358 = c2_66065; invoke(t145358, NM(163), SITE(98346), nullptr, uint32_t(0)); });
}
} }
{ double e_66107 = (-4.0);
for (; (e_66107 <= 4.0); (e_66107 = (e_66107 + 1.0))) {
{
double q2_66108 = (std::sqrt((1.0 - Jpow((e_66107 / 5.0), 2.0))) * r_66072);
(void)({ const Value t145360 = c2_66065; invoke(t145360, NM(159), SITE(98347), nullptr, uint32_t(0)); });
(void)({ const Value t145361 = c2_66065; ({ const Value t145362[] = {Value((num(x_66070) - q2_66108)), Value((num(y_66071) - ((e_66107 / 5.0) * r_66072)))}; invoke(t145361, NM(166), SITE(98348), t145362, uint32_t(2)); }); });
(void)({ const Value t145363 = c2_66065; ({ const Value t145364[] = {add(x_66070, Value(q2_66108)), Value((num(y_66071) - ((e_66107 / 5.0) * r_66072)))}; invoke(t145363, NM(165), SITE(98349), t145364, uint32_t(2)); }); });
(void)({ const Value t145365 = f10694(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_66061, i_66062, L3_66069, d_66068); set(c2_66065, NM(158), t145365, SITE(98350)); t145365; });
(void)({ const Value t145366 = c2_66065; invoke(t145366, NM(163), SITE(98351), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_66109 = 0.0;
for (; (e_66109 < 60.0); (e_66109 = (e_66109 + 1.0))) {
{
Value q2_66110 = f58(t_66081, 0.05, e_66109, Value(60.0), undefined); Value X_66111 = ({ Value t145369 = add(x_66070, Value((((num(({ const Value t145368[] = {Value(e_66109), Value(8.0)}; call(G.hash_226, undefined, t145368, uint32_t(2)); })) * 2.0) - 1.0) * r_66072))); add(t145369, Value((9.0 * std::sin(num(add(t_66081, Value(e_66109))))))); }); double Y_66112 = ({ double t145370 = (num(y_66071) - r_66072); (t145370 + ((num(q2_66110) * 2.0) * r_66072)); }); double w_66113 = (r_66072 * (0.05 + (0.06 * num(({ const Value t145371[] = {Value(e_66109), Value(9.0)}; call(G.hash_226, undefined, t145371, uint32_t(2)); })))));
(void)({ const Value t145372 = c2_66065; invoke(t145372, NM(31), SITE(98352), nullptr, uint32_t(0)); });
(void)({ const Value t145373 = c2_66065; ({ const Value t145374[] = {X_66111, Value(Y_66112)}; invoke(t145373, NM(180), SITE(98353), t145374, uint32_t(2)); }); });
(void)({ const Value t145375 = c2_66065; ({ const Value t145376[] = {Value(({ double t145377 = (num(t_66081) * 0.5); (t145377 + e_66109); }))}; invoke(t145375, NM(556), SITE(98354), t145376, uint32_t(1)); }); });
(void)({ const Value t145378 = c2_66065; invoke(t145378, NM(159), SITE(98355), nullptr, uint32_t(0)); });
(void)({ const Value t145379 = c2_66065; ({ const Value t145380[] = {Value(0.0), Value(0.0), Value(w_66113), Value((w_66113 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145379, NM(160), SITE(98356), t145380, uint32_t(7)); }); });
(void)({ const Value t145384 = ({ Value t145383 = ({ Value t145381 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t145381, double(i32(e_66109) & i32(3.0))); }); f10694(t145383, (0.95 * ({ double t145382 = (num(q2_66110) * 6.0); Jmin(Jmin(1.0, t145382), ((1.0 - num(q2_66110)) * 6.0)); })), K_66061, i_66062, L3_66069, d_66068); }); set(c2_66065, NM(25), t145384, SITE(98357)); t145384; });
(void)({ const Value t145385 = c2_66065; invoke(t145385, NM(161), SITE(98358), nullptr, uint32_t(0)); });
(void)({ const Value t145386 = c2_66065; invoke(t145386, NM(38), SITE(98359), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// function 68687
Value w10702(const Call& c) { (void)c;     Value u_66142 = c[0]; 
return listed({Value((-num(f10698((58.0 + (num(u_66142) * 92.0)))))), Value((58.0 + (num(u_66142) * 92.0)))});
}
// function 69946
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66685 = c[0]; 
return ({ const Value t146541[] = {add(s2_66685, Value(20.0)), made(SHAPE(1710), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2126, undefined, t146541, uint32_t(2)); });
}
// mopane 69946
Value w10813(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146553[] = {Value(6.0), G.mopane_2134}; call(G.set5_2117, undefined, t146553, uint32_t(2)); });
}
// karoobush 69946
Value w10816(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146558[] = {Value(6.0), G.karoobush_2137}; call(G.set5_2117, undefined, t146558, uint32_t(2)); });
}
// each 70316
Value w10860(const Call& c) { (void)c;     Value j_66868 = c[0]; Value r_66869 = c[1]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66868), 5.0) == 0.0))});
}
// hyenas 70371
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value K_66921 = c[0]; Value q2_66922 = c[1]; Value T4_66923 = c[2]; 
(void)f2611(K_66921, q2_66922, T4_66923, TX(1097), ({ const Value t146908[] = {T4_66923, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146908, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_66924 = 0.0;
for (; (j_66924 < 1.0); (j_66924 = (j_66924 + 1.0))) {
(void)f2617(K_66921, q2_66922, T4_66923, 10.0, 0.8);
} }
return undefined;
}
// each 70549
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value j_67084 = c[0]; Value r_67085 = c[1]; 
return made(SHAPE(1741), {Value((less(({ const Value t147320[] = {Value(12.0)}; call(r_67085, undefined, t147320, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t147319[] = {Value(13.0)}; call(r_67085, undefined, t147319, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t147323 = G.COATS3_2177; element(t147323, double(i32(({ Value t147322 = ({ const Value t147321[] = {Value(14.0)}; call(r_67085, undefined, t147321, uint32_t(1)); }); (num(t147322) * num(lengthOf(G.COATS3_2177, SITE(99404)))); })) | i32(0.0))); })});
}
// function 71059
Value w10970(const Call& c) { (void)c;     Value a2_67428 = c[0]; 
return listed({listed({a2_67428, Value(0.5)}), listed({a2_67428, Value(3.4)})});
}
// function 72144
Value w11057(const Call& c) { (void)c;   const Value X_67907 = c.fn->held_()[0]; const Value z_67908 = c.fn->held_()[1]; const Value o_67909 = c.fn->held_()[2];  Value K2_67910 = c[0]; 
return f11055(K2_67910, X_67907, z_67908, Value(function(w11058, "", 0, {K2_67910, X_67907, z_67908, o_67909}, 2)));
}
// reed2 73071
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68382 = c[0]; 
Value m3_68383 = Value(array());
{ double i_68384 = 0.0;
for (; (i_68384 < 11.0); (i_68384 = (i_68384 + 1.0))) {
{
double a2_68385 = ({ double t151079 = ((-0.62) + ((1.24 * i_68384) / 10.0)); (t151079 + (0.12 * (num(({ const Value t151078[] = {s2_68382, Value(i_68384)}; call(G.hash_226, undefined, t151078, uint32_t(2)); })) - 0.5))); }); double L3_68386 = (0.62 + (0.3 * num(({ const Value t151080[] = {s2_68382, Value(i_68384), Value(2.0)}; call(G.hash_226, undefined, t151080, uint32_t(3)); })))); double x_68387 = (std::sin(a2_68385) * L3_68386); double y_68388 = (std::cos(a2_68385) * L3_68386);
(void)({ const Value t151081 = m3_68383; ({ const Value t151082[] = {listed({listed({Value(((a2_68385 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_68387 * 0.55) - 0.008)), Value((y_68388 * 0.62))}), listed({Value((x_68387 * 1.12)), Value(y_68388)}), listed({Value(((x_68387 * 0.55) + 0.014)), Value((y_68388 * 0.6))}), listed({Value(((a2_68385 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t151081, NM(2), SITE(101785), t151082, uint32_t(1)); }); });
if ((Jmod(i_68384, 3.0) == 1.0)) {
(void)({ const Value t151083 = m3_68383; ({ const Value t151084[] = {({ const Value t151085[] = {add(s2_68382, Value(i_68384)), Value((x_68387 * 0.8)), Value(Jmin(0.97, (y_68388 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t151085, uint32_t(7)); }), ({ const Value t151086[] = {Value((a2_68385 * 0.08)), Value(0.0), Value((x_68387 * 0.8)), Value((y_68388 + 0.06)), Value(0.005)}; call(G.stick3_2252, undefined, t151086, uint32_t(5)); })}; invoke(t151083, NM(2), SITE(101786), t151084, uint32_t(2)); }); });
}
}
} }
return ({ const Value t151087[] = {m3_68383}; call(G.many3_2251, undefined, t151087, uint32_t(1)); });
}
// tw 74026
Value f11219(double a2_68645, double w_68646, double h4_68647, double u_68648, Value r_68637, Value P14_68639, Value st4_68640, Value K_68634, Value T4_68636) { Globals& G = *now_; 
Value l_68649 = listed({listed({Value((a2_68645 - w_68646)), Value(0.0)})}); double n3_68650 = 6.0;
{ double e_68652 = 0.0;
for (; (e_68652 <= n3_68650); (e_68652 = (e_68652 + 1.0))) {
{
double v_68653 = (e_68652 / n3_68650); double x_68654 = ((w_68646 * Jpow((1.0 - v_68653), 0.55)) * (1.0 - (0.06 * num(({ const Value t151830[] = {Value((u_68648 + e_68652))}; call(r_68637, undefined, t151830, uint32_t(1)); })))));
(void)({ const Value t151831 = l_68649; ({ const Value t151832[] = {listed({Value(((a2_68645 - x_68654) - 0.25)), Value(((h4_68647 * (0.3 + (0.7 * v_68653))) - 0.5))}), listed({Value((a2_68645 - x_68654)), Value((h4_68647 * (0.3 + (0.7 * v_68653))))})}; invoke(t151831, NM(2), SITE(102285), t151832, uint32_t(2)); }); });
}
} }
{ double e_68655 = n3_68650;
for (; (e_68655 >= 0.0); (e_68655 = (e_68655 - 1.0))) {
{
double v_68656 = (e_68655 / n3_68650); double x_68657 = ((w_68646 * Jpow((1.0 - v_68656), 0.55)) * (1.0 - (0.06 * num(({ const Value t151834[] = {Value(((u_68648 + 9.0) + e_68655))}; call(r_68637, undefined, t151834, uint32_t(1)); })))));
(void)({ const Value t151835 = l_68649; ({ const Value t151836[] = {listed({Value((a2_68645 + x_68657)), Value((h4_68647 * (0.3 + (0.7 * v_68656))))}), listed({Value(((a2_68645 + x_68657) + 0.25)), Value(((h4_68647 * (0.3 + (0.7 * v_68656))) - 0.5))})}; invoke(t151835, NM(2), SITE(102286), t151836, uint32_t(2)); }); });
}
} }
(void)({ const Value t151837 = l_68649; ({ const Value t151838[] = {listed({Value((a2_68645 + w_68646)), Value(0.0)})}; invoke(t151837, NM(2), SITE(102287), t151838, uint32_t(1)); }); });
(void)({ const Value t151839 = P14_68639; ({ const Value t151840[] = {l_68649, st4_68640}; invoke(t151839, NM(245), SITE(102288), t151840, uint32_t(2)); }); });
Value b_68651 = Value(array());
{ double e_68658 = 1.0;
for (; (e_68658 < 9.0); (e_68658 = (e_68658 + 1.0))) {
(void)({ const Value t151842 = b_68651; ({ const Value t151843[] = {listed({listed({Value((a2_68645 - ((w_68646 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68658 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68647 * e_68658) / 9.0))}), listed({Value((a2_68645 + ((w_68646 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68658 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68647 * e_68658) / 9.0))})})}; invoke(t151842, NM(2), SITE(102289), t151843, uint32_t(1)); }); });
} }
(void)({ const Value t151844 = P14_68639; ({ const Value t151845[] = {b_68651, ({ const Value t151846 = K_68634; ({ const Value t151847[] = {G.BLACK11_2233, Value(0.2)}; invoke(t151846, NM(233), SITE(102290), t151847, uint32_t(2)); }); }), Value(0.7)}; invoke(t151844, NM(246), SITE(102291), t151845, uint32_t(3)); }); });
if (((h4_68647 > 11.0) && less(get(T4_68636, NM(235), SITE(102292)), Value(1.6), 1))) {
{
(void)({ const Value t151848 = P14_68639; ({ const Value t151849[] = {listed({listed({Value((a2_68645 - 1.5)), Value((h4_68647 * 0.62))}), listed({Value((a2_68645 - 1.0)), Value((h4_68647 * 0.56)), Value((a2_68645 - 0.5)), Value((h4_68647 * 0.6))})}), null, ({ const Value t151850 = K_68634; ({ const Value t151851[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151850, NM(233), SITE(102293), t151851, uint32_t(2)); }); })}; invoke(t151848, NM(481), SITE(102294), t151849, uint32_t(3)); }); });
(void)({ const Value t151852 = P14_68639; ({ const Value t151853[] = {listed({listed({Value((a2_68645 + 0.5)), Value((h4_68647 * 0.6))}), listed({Value((a2_68645 + 1.0)), Value((h4_68647 * 0.56)), Value((a2_68645 + 1.5)), Value((h4_68647 * 0.62))})}), null, ({ const Value t151854 = K_68634; ({ const Value t151855[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151854, NM(233), SITE(102295), t151855, uint32_t(2)); }); })}; invoke(t151852, NM(481), SITE(102296), t151853, uint32_t(3)); }); });
(void)({ const Value t151856 = P14_68639; ({ const Value t151857[] = {listed({listed({Value((a2_68645 - 1.1)), Value((h4_68647 * 0.45))}), listed({Value(a2_68645), Value((h4_68647 * 0.41)), Value((a2_68645 + 1.1)), Value((h4_68647 * 0.45))})}), null, ({ const Value t151858 = K_68634; ({ const Value t151859[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151858, NM(233), SITE(102297), t151859, uint32_t(2)); }); })}; invoke(t151856, NM(481), SITE(102298), t151857, uint32_t(3)); }); });
(void)({ const Value t151860 = P14_68639; ({ const Value t151861[] = {listed({listed({listed({Value((a2_68645 - 0.1)), Value((h4_68647 * 0.58))}), listed({Value((a2_68645 - 0.35)), Value((h4_68647 * 0.5))}), listed({Value((a2_68645 + 0.3)), Value((h4_68647 * 0.5))})})}), ({ const Value t151862 = K_68634; ({ const Value t151863[] = {G.BLACK11_2233, Value(0.4)}; invoke(t151862, NM(233), SITE(102299), t151863, uint32_t(2)); }); }), Value(0.8)}; invoke(t151860, NM(246), SITE(102300), t151861, uint32_t(3)); }); });
}
}
return undefined;
}
// nets 74129
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_68706 = c[0]; Value i_68707 = c[1]; Value T4_68708 = c[2]; 
const Value t152030 = T4_68708; needObject(t152030); Value r_68709 = get(t152030, NM(126), SITE(102400)); Value lev_68710 = ({ const Value t152037 = ({ Value t152032; t152032 = ({ const Value t152036 = get(({ Value t152035 = get(K_68706, NM(372), SITE(102401)); element(t152035, get(({ const Value t152033 = get(K_68706, NM(119), SITE(102402)); ({ const Value t152034[] = {get(i_68707, NM(77), SITE(102403)), Value(12.0)}; invoke(t152033, NM(53), SITE(102404), t152034, uint32_t(2)); }); }), NM(376), SITE(102405))); }), NM(421), SITE(102406)); if (t152036.none()) goto L152031; get(t152036, NM(422), SITE(102407)); }); L152031: t152032; }); !t152037.none() ? t152037 : Value(0.0); }); Value y_68711 = ({ const Value t152038 = K_68706; ({ const Value t152039[] = {lev_68710, get(i_68707, NM(108), SITE(102408))}; invoke(t152038, NM(297), SITE(102409), t152039, uint32_t(2)); }); }); const Value t152040 = K_68706; needObject(t152040); Value c2_68712 = get(t152040, NM(128), SITE(102410)); Value css12_68713 = get(t152040, NM(233), SITE(102411)); Value L3_68714 = get(t152040, NM(171), SITE(102412));
{ double j_68715 = 0.0;
for (; (j_68715 < 2.0); (j_68715 = (j_68715 + 1.0))) {
{
Value P14_68716 = ({ const Value t152042[] = {K_68706, ({ Value t152044 = get(T4_68708, NM(83), SITE(102413)); add(t152044, Value(({ double t152043 = (j_68715 * 26.0); (t152043 * num(get(T4_68708, NM(235), SITE(102414)))); }))); }), y_68711, get(T4_68708, NM(235), SITE(102415)), get(T4_68708, NM(48), SITE(102416)), Value((truthy(j_68715) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t152042, uint32_t(6)); }); double lift6_68717 = (0.5 + (0.5 * std::sin(({ double t152047 = ({ double t152046 = (num(get(K_68706, NM(123), SITE(102417))) * 0.13); (t152046 + (num(({ const Value t152045[] = {Value(1.0)}; call(r_68709, undefined, t152045, uint32_t(1)); })) * 6.0)); }); (t152047 + (j_68715 * 2.0)); })))); double h4_68718 = (0.4 + (5.4 * num(({ const Value t152048[] = {Value(lift6_68717), Value(0.2), Value(0.8)}; call(G.ease_225, undefined, t152048, uint32_t(3)); })))); Value wood4_68719 = ({ const Value t152049 = T4_68708; ({ const Value t152050[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t152049, NM(240), SITE(102418), t152050, uint32_t(1)); }); });
(void)({ const double t152051 = 0.9; set(c2_68712, NM(162), Value(t152051), SITE(102419)); t152051; });
(void)({ const Value t152052 = P14_68716; ({ const Value t152053[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_68718 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_68719, Value(Jmax(1.1, (0.2 * num(get(T4_68708, NM(235), SITE(102420))))))}; invoke(t152052, NM(246), SITE(102421), t152053, uint32_t(3)); }); });
(void)({ const Value t152054 = P14_68716; ({ const Value t152055[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_68719}; invoke(t152054, NM(82), SITE(102422), t152055, uint32_t(5)); }); });
(void)({ const Value t152056 = P14_68716; ({ const Value t152057[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t152058 = T4_68708; ({ const Value t152059[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t152058, NM(240), SITE(102423), t152059, uint32_t(1)); }); })}; invoke(t152056, NM(245), SITE(102424), t152057, uint32_t(2)); }); });
(void)({ const Value t152060 = P14_68716; ({ const Value t152061[] = {listed({listed({Value((-6.4)), Value((h4_68718 + 1.0))}), listed({Value((-4.0)), Value((h4_68718 + 5.4)), Value(0.0), Value((h4_68718 + 6.0))}), listed({Value(4.0), Value((h4_68718 + 5.4)), Value(6.4), Value((h4_68718 + 1.0))})}), null, wood4_68719}; invoke(t152060, NM(481), SITE(102425), t152061, uint32_t(3)); }); });
(void)({ const Value t152062 = P14_68716; ({ const Value t152063[] = {listed({listed({Value((-4.0)), Value((h4_68718 + 1.6))}), listed({Value((-2.0)), Value((h4_68718 + 5.0)), Value(0.0), Value((h4_68718 + 6.0))}), listed({Value(2.0), Value((h4_68718 + 5.0)), Value(4.0), Value((h4_68718 + 1.6))})}), null, wood4_68719}; invoke(t152062, NM(481), SITE(102426), t152063, uint32_t(3)); }); });
(void)({ const Value t152064 = P14_68716; ({ const Value t152065[] = {listed({listed({Value((-6.4)), Value((h4_68718 + 1.0))}), listed({Value(0.0), Value((h4_68718 - 2.4)), Value(6.4), Value((h4_68718 + 1.0))}), listed({Value(0.0), Value((h4_68718 + 0.4)), Value((-6.4)), Value((h4_68718 + 1.0))})}), ({ const Value t152066[] = {({ const Value t152067 = K_68706; ({ const Value t152068[] = {get(L3_68714, NM(274), SITE(102427)), get(L3_68714, NM(48), SITE(102428)), Value(0.3)}; invoke(t152067, NM(234), SITE(102429), t152068, uint32_t(3)); }); }), Value(0.28)}; call(css12_68713, undefined, t152066, uint32_t(2)); })}; invoke(t152064, NM(481), SITE(102430), t152065, uint32_t(2)); }); });
if (less(get(T4_68708, NM(235), SITE(102431)), Value(1.6), 1)) {
{
Value l_68720 = Value(array());
{ double e_68721 = 1.0;
for (; (e_68721 < 8.0); (e_68721 = (e_68721 + 1.0))) {
(void)({ const Value t152070 = l_68720; ({ const Value t152071[] = {listed({listed({Value(((-6.4) + (e_68721 * 1.6))), Value(((h4_68718 + 0.8) - (std::sin(((e_68721 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_68721 * 1.6))), Value(((h4_68718 + 1.0) - (std::sin(((e_68721 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t152070, NM(2), SITE(102432), t152071, uint32_t(1)); }); });
} }
(void)({ const Value t152072 = P14_68716; ({ const Value t152073[] = {l_68720, ({ const Value t152074[] = {get(K_68706, NM(48), SITE(102433)), Value(0.3)}; call(css12_68713, undefined, t152074, uint32_t(2)); }), Value(0.6)}; invoke(t152072, NM(246), SITE(102434), t152073, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 76568
Value w11375(const Call& c) { (void)c;     Value __69942 = c[0]; Value e_69943 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_69943) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_69943) * 1.54))), Value(4.0)})});
}
// nightmarket 76724
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value K_70051 = c[0]; Value i_70052 = c[1]; Value T4_70053 = c[2]; 
const Value t155994 = T4_70053; needObject(t155994); Value r_70054 = get(t155994, NM(126), SITE(104932)); Value P14_70055 = ({ const Value t155995[] = {K_70051, i_70052, T4_70053}; call(G.PT_2314, undefined, t155995, uint32_t(3)); }); const Value t155996 = K_70051; needObject(t155996); Value L3_70056 = get(t155996, NM(171), SITE(104933)); Value c2_70057 = get(t155996, NM(128), SITE(104934)); Value time_70058 = get(t155996, NM(123), SITE(104935)); double t_70059 = Jmod((Jmod(num(get(get(K_70051, NM(121), SITE(104936)), NM(122), SITE(104937))), 24.0) + 24.0), 24.0); Value open11_70060 = ({ Value t155999 = ({ const Value t155997[] = {Value(t_70059), Value(16.2), Value(17.6)}; call(G.ease_225, undefined, t155997, uint32_t(3)); }); add(t155999, Value(((1.0 - num(({ const Value t155998[] = {Value(t_70059), Value(1.0), Value(2.4)}; call(G.ease_225, undefined, t155998, uint32_t(3)); }))) * ((t_70059 < 12.0) ? 1.0 : 0.0)))); }); Value q2_70061 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_70062 = 2.0;
for (; (y_70062 >= 0.0); (y_70062 = (y_70062 - 1.0))) {
{ double e_70063 = 0.0;
for (; (e_70063 < 11.0); (e_70063 = (e_70063 + 1.0))) {
{
double a2_70064 = ({ double t156002 = ((-24.0) + (e_70063 * 4.4)); (t156002 + (double(i32(y_70062) & i32(1.0)) * 2.2)); }); double b_70065 = (y_70062 * 0.5);
(void)({ const Value t156003 = P14_70055; ({ const Value t156004[] = {listed({listed({Value(a2_70064), Value((b_70065 + 2.1))}), listed({Value((a2_70064 + 2.0)), Value((b_70065 + 3.3))}), listed({Value((a2_70064 + 4.0)), Value((b_70065 + 2.1))})}), ({ const Value t156005 = T4_70053; ({ const Value t156006[] = {element(q2_70061, Jmod(num(({ double t156008 = ({ double t156007 = (e_70063 * 3.0); (t156007 + y_70062); }); add(Value(t156008), get(i_70052, NM(106), SITE(104938))); })), 5.0))}; invoke(t156005, NM(240), SITE(104939), t156006, uint32_t(1)); }); })}; invoke(t156003, NM(245), SITE(104940), t156004, uint32_t(2)); }); });
(void)({ const Value t156009 = P14_70055; ({ const Value t156010[] = {listed({listed({listed({Value((a2_70064 + 0.1)), Value(b_70065)}), listed({Value((a2_70064 + 0.1)), Value((b_70065 + 2.1))})}), listed({listed({Value((a2_70064 + 3.9)), Value(b_70065)}), listed({Value((a2_70064 + 3.9)), Value((b_70065 + 2.1))})})}), ({ const Value t156011 = T4_70053; ({ const Value t156012[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t156011, NM(240), SITE(104941), t156012, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_70053, NM(235), SITE(104942))))))}; invoke(t156009, NM(246), SITE(104943), t156010, uint32_t(3)); }); });
if ((y_70062 == 0.0)) {
{
(void)({ const Value t156013 = P14_70055; ({ const Value t156014[] = {Value((a2_70064 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t156015 = T4_70053; ({ const Value t156016[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t156015, NM(240), SITE(104944), t156016, uint32_t(1)); }); })}; invoke(t156013, NM(82), SITE(104945), t156014, uint32_t(5)); }); });
if (less(open11_70060, Value(0.5), 1)) {
{ double k_70066 = 0.0;
for (; (k_70066 < 6.0); (k_70066 = (k_70066 + 1.0))) {
(void)({ const Value t156018 = P14_70055; ({ const Value t156019[] = {Value(((a2_70064 + 0.7) + (k_70066 * 0.5))), Value(1.05), Value(0.18), ({ const Value t156020 = T4_70053; ({ const Value t156021[] = {({ Value t156023 = G.FRUIT3_2294; element(t156023, Jmod(({ double t156022 = e_70063; (t156022 + k_70066); }), 5.0)); })}; invoke(t156020, NM(240), SITE(104946), t156021, uint32_t(1)); }); }), Value(false)}; invoke(t156018, NM(231), SITE(104947), t156019, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_70060, Value(0.02), 1) && less(get(L3_70056, NM(203), SITE(104948)), Value(0.01), 1))) {
{
(void)({ const Value t156027 = ({ const Value t156024 = K_70051; ({ const Value t156025[] = {G.WARM13_2309, Value(({ double t156026 = (0.34 * num(open11_70060)); (t156026 * num(get(L3_70056, NM(203), SITE(104949)))); }))}; invoke(t156024, NM(233), SITE(104950), t156025, uint32_t(2)); }); }); set(c2_70057, NM(25), t156027, SITE(104951)); t156027; });
(void)({ const Value t156028 = c2_70057; invoke(t156028, NM(159), SITE(104952), nullptr, uint32_t(0)); });
(void)({ const Value t156029 = c2_70057; ({ const Value t156030[] = {({ const Value t156031 = P14_70055; ({ const Value t156032[] = {Value(a2_70064)}; invoke(t156031, NM(83), SITE(104953), t156032, uint32_t(1)); }); }), ({ const Value t156033 = P14_70055; ({ const Value t156034[] = {Value((b_70065 + 2.1))}; invoke(t156033, NM(241), SITE(104954), t156034, uint32_t(1)); }); })}; invoke(t156029, NM(166), SITE(104955), t156030, uint32_t(2)); }); });
(void)({ const Value t156035 = c2_70057; ({ const Value t156036[] = {({ const Value t156037 = P14_70055; ({ const Value t156038[] = {Value((a2_70064 + 4.0))}; invoke(t156037, NM(83), SITE(104956), t156038, uint32_t(1)); }); }), ({ const Value t156039 = P14_70055; ({ const Value t156040[] = {Value((b_70065 + 2.1))}; invoke(t156039, NM(241), SITE(104957), t156040, uint32_t(1)); }); })}; invoke(t156035, NM(165), SITE(104958), t156036, uint32_t(2)); }); });
(void)({ const Value t156041 = c2_70057; ({ const Value t156042[] = {({ const Value t156043 = P14_70055; ({ const Value t156044[] = {Value((a2_70064 + 4.0))}; invoke(t156043, NM(83), SITE(104959), t156044, uint32_t(1)); }); }), ({ const Value t156045 = P14_70055; ({ const Value t156046[] = {Value(b_70065)}; invoke(t156045, NM(241), SITE(104960), t156046, uint32_t(1)); }); })}; invoke(t156041, NM(165), SITE(104961), t156042, uint32_t(2)); }); });
(void)({ const Value t156047 = c2_70057; ({ const Value t156048[] = {({ const Value t156049 = P14_70055; ({ const Value t156050[] = {Value(a2_70064)}; invoke(t156049, NM(83), SITE(104962), t156050, uint32_t(1)); }); }), ({ const Value t156051 = P14_70055; ({ const Value t156052[] = {Value(b_70065)}; invoke(t156051, NM(241), SITE(104963), t156052, uint32_t(1)); }); })}; invoke(t156047, NM(165), SITE(104964), t156048, uint32_t(2)); }); });
(void)({ const Value t156053 = c2_70057; invoke(t156053, NM(161), SITE(104965), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_70060, Value(0.3), 1)) {
{
{ double e_70067 = 0.0;
for (; (e_70067 < 9.0); (e_70067 = (e_70067 + 1.0))) {
(void)({ const Value t156055 = K_70051; ({ const Value t156056[] = {Value(({ double t156059 = ({ double t156057 = (num(get(i_70052, NM(77), SITE(104966))) - 22.0); (t156057 + (e_70067 * 5.2)); }); (t156059 + (2.0 * std::sin(({ double t156058 = (num(time_70058) * 0.15); (t156058 + (e_70067 * 2.0)); })))); })), Value((num(get(i_70052, NM(108), SITE(104967))) - 1.8)), ({ Obj* t156060 = object(5); copyInto(t156060, ({ const Value t156061 = K_70051; ({ const Value t156062[] = {Value(({ double t156063 = Jmod(num(get(i_70052, NM(106), SITE(104968))), 60.0); (t156063 + e_70067); }))}; invoke(t156061, NM(353), SITE(104969), t156062, uint32_t(1)); }); })); t156060->put(NM(114), Value(((std::cos(({ double t156064 = (num(time_70058) * 0.15); (t156064 + (e_70067 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t156060->put(NM(111), (truthy(Jmod(e_70067, 3.0)) ? Value(({ double t156065 = (num(time_70058) * 2.4); (t156065 + e_70067); })) : ({ 0.0; undefined; }))); t156060->put(NM(57), ((Jmod(e_70067, 4.0) == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t156060->put(NM(135), Value(((Jmod(e_70067, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t156060}; })}; invoke(t156055, NM(125), SITE(104970), t156056, uint32_t(3)); }); });
} }
{ double j_70068 = 0.0;
for (; (j_70068 < 3.0); (j_70068 = (j_70068 + 1.0))) {
{ double e_70069 = 0.0;
for (; (e_70069 < 4.0); (e_70069 = (e_70069 + 1.0))) {
{
Value u_70070 = ({ double t156068 = e_70069; f58(time_70058, 0.2, t156068, Value(4.0), Value((j_70068 * 0.1))); });
(void)({ Value t156077 = ({ const Value t156069 = P14_70055; ({ const Value t156070[] = {add(Value(((-15.0) + (j_70068 * 14.0))), u_70070)}; invoke(t156069, NM(83), SITE(104971), t156070, uint32_t(1)); }); }); Value t156078 = ({ const Value t156071 = P14_70055; ({ const Value t156072[] = {Value((1.4 + (4.4 * num(u_70070))))}; invoke(t156071, NM(241), SITE(104972), t156072, uint32_t(1)); }); }); double t156079 = ({ double t156073 = (0.3 + (1.2 * num(u_70070))); (t156073 * num(get(T4_70053, NM(235), SITE(104973)))); }); Value t156080 = ({ const Value t156074 = K_70051; ({ const Value t156075[] = {get(L3_70056, NM(274), SITE(104974)), G.WARM13_2309, Value((0.3 * num(get(L3_70056, NM(203), SITE(104975)))))}; invoke(t156074, NM(234), SITE(104976), t156075, uint32_t(3)); }); }); double t156081 = ({ double t156076 = (0.34 * num(open11_70060)); (t156076 * (1.0 - num(u_70070))); }); f66(c2_70057, t156077, t156078, t156079, t156080, Value(t156081), Value(e_70069)); });
}
} }
} }
if (less(get(L3_70056, NM(203), SITE(104977)), Value(0.01), 1)) {
{
(void)({ const Value t156082[] = {K_70051, P14_70055, ({ const Value t156083 = global(NM(154), SITE(104978)); ({ const Value t156084[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11389, "", 2, {}, 2))}; invoke(t156083, NM(100), SITE(104979), t156084, uint32_t(2)); }); }), G.WARM13_2309, open11_70060, Value(2.2)}; call(G.lampRow_2292, undefined, t156082, uint32_t(6)); });
(void)({ const Value t156085[] = {K_70051, ({ const Value t156086 = P14_70055; ({ const Value t156087[] = {Value(0.0)}; invoke(t156086, NM(83), SITE(104980), t156087, uint32_t(1)); }); }), ({ const Value t156088 = P14_70055; ({ const Value t156089[] = {Value(3.0)}; invoke(t156088, NM(241), SITE(104981), t156089, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70053, NM(235), SITE(104982))))), G.WARM13_2309, Value(((0.3 * num(get(L3_70056, NM(203), SITE(104983)))) * num(open11_70060)))}; call(G.glow2_2242, undefined, t156085, uint32_t(6)); });
}
}
}
}
(void)({ r_70054; undefined; });
return undefined;
}
// lakes 77231
Value w11436(const Call& c) { (void)c;     Value sd_70417 = c[0]; Value X_70418 = c[1]; 
double G16_70419 = 8600.0; double i_70420 = std::floor((num(X_70418) / G16_70419));
return ({ const Value t156967 = ({ const Value t156965 = listed({Value((i_70420 - 1.0)), Value(i_70420), Value((i_70420 + 1.0))}); ({ const Value t156966[] = {Value(function(w11437, "", 1, {sd_70417}, 2))}; invoke(t156965, NM(52), SITE(105566), t156966, uint32_t(1)); }); }); ({ const Value t156968[] = {Value(function(w11438, "", 1, {sd_70417, Value(G16_70419)}, 2))}; invoke(t156967, NM(16), SITE(105567), t156968, uint32_t(1)); }); });
}
// function 78119
Value w11490(const Call& c) { (void)c;   const Value r_70811 = c.fn->held_()[0]; Box* e_70814 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_70816 = c[0]; 
return ({ const Value t158123[] = {add(a2_70816, Value((num(e_70814->v) * 7.0)))}; call(r_70811, undefined, t158123, uint32_t(1)); });
}
// woolstore 78344
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value K_70966 = c[0]; Value i_70967 = c[1]; Value T4_70968 = c[2]; 
Value P14_70969 = ({ const Value t158662[] = {K_70966, T4_70968, ({ const Value t158663[] = {T4_70968}; call(G.flip_2353, undefined, t158663, uint32_t(1)); })}; call(G.P02_2350, undefined, t158662, uint32_t(3)); }); const Value t158664 = T4_70968; needObject(t158664); Value r_70970 = get(t158664, NM(126), SITE(106507));
(void)({ const Value t158665 = P14_70969; ({ const Value t158666[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t158667 = T4_70968; ({ const Value t158668[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t158667, NM(240), SITE(106508), t158668, uint32_t(1)); }); })}; invoke(t158665, NM(82), SITE(106509), t158666, uint32_t(5)); }); });
(void)({ const Value t158669 = P14_70969; ({ const Value t158670[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t158671 = T4_70968; ({ const Value t158672[] = {({ Value t158674 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t158674, double(i32((num(({ const Value t158673[] = {Value(1.0)}; call(r_70970, undefined, t158673, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158671, NM(240), SITE(106510), t158672, uint32_t(1)); }); })}; invoke(t158669, NM(245), SITE(106511), t158670, uint32_t(2)); }); });
(void)({ const Value t158675 = P14_70969; ({ const Value t158676[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t158677[] = {K_70966, Value(0.5)}; call(G.shade6_2352, undefined, t158677, uint32_t(2)); })}; invoke(t158675, NM(82), SITE(106512), t158676, uint32_t(5)); }); });
(void)({ const Value t158678 = P14_70969; ({ const Value t158679[] = {TX(8111), Value(0.0), Value(4.4), Value(1.1), ({ const Value t158680 = K_70966; ({ const Value t158681[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t158680, NM(233), SITE(106513), t158681, uint32_t(2)); }); })}; invoke(t158678, NM(37), SITE(106514), t158679, uint32_t(5)); }); });
(void)({ const Value t158682 = P14_70969; ({ const Value t158683[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158684[] = {K_70966, Value(0.3)}; call(G.pane3_2240, undefined, t158684, uint32_t(2)); })}; invoke(t158682, NM(82), SITE(106515), t158683, uint32_t(5)); }); });
(void)({ const Value t158685 = P14_70969; ({ const Value t158686[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158687[] = {K_70966, Value(0.6)}; call(G.pane3_2240, undefined, t158687, uint32_t(2)); })}; invoke(t158685, NM(82), SITE(106516), t158686, uint32_t(5)); }); });
{ double e_70971 = 0.0;
for (; (e_70971 < 7.0); (e_70971 = (e_70971 + 1.0))) {
(void)({ const Value t158689 = P14_70969; ({ const Value t158690[] = {listed({listed({Value(((-15.0) + (Jmod(e_70971, 4.0) * 1.4))), Value((double(i32(e_70971) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_70971, 4.0) * 1.4))), Value((1.0 + double(i32(e_70971) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_70971, 4.0) * 1.4))), Value((1.0 + double(i32(e_70971) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_70971, 4.0) * 1.4))), Value((1.0 + double(i32(e_70971) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_70971, 4.0) * 1.4))), Value((double(i32(e_70971) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t158691 = T4_70968; ({ const Value t158692[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158691, NM(240), SITE(106517), t158692, uint32_t(1)); }); })}; invoke(t158689, NM(481), SITE(106518), t158690, uint32_t(2)); }); });
} }
(void)({ const Value t158693 = P14_70969; ({ const Value t158694[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t158695 = T4_70968; ({ const Value t158696[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t158695, NM(240), SITE(106519), t158696, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70968, NM(235), SITE(106520))))))}; invoke(t158693, NM(246), SITE(106521), t158694, uint32_t(3)); }); });
(void)({ const Value t158697[] = {K_70966, ({ const Value t158698[] = {K_70966, get(i_70967, NM(106), SITE(106522))}; call(G.day10_2144, undefined, t158698, uint32_t(2)); }), Value(function(w11513, "", 0, {K_70966, i_70967, P14_70969}, 2))}; call(G.show_2146, undefined, t158697, uint32_t(3)); });
return undefined;
}
// byCape 78708
Value w11569(const Call& c) { (void)c;     Value a2_71305 = c[0]; Value b_71306 = c[1]; Value t159371 = c[2]; if (t159371.undef()) t159371 = Value(1.0); Value most_71307 = t159371; 
return Value(function(w11570, "", 1, {a2_71305, b_71306, most_71307}, 2));
}
// buyers2 79972
Value w11618(const Call& c) { (void)c;     Value S37_71372 = c[0]; Value l_71373 = c[1]; 
return ({ const Value t159433 = S37_71372; ({ const Value t159434[] = {Value(function(w11619, "", 0, {l_71373, S37_71372}, 2))}; invoke(t159433, NM(1034), SITE(106981), t159434, uint32_t(1)); }); });
}
// back 80257
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_71489 = c[0]; Value z_71490 = c[1]; 
if (!equal(z_71490, Value(95.0))) {
return undefined;
}
(void)({ const Value t159825[] = {K_71489, Value(84.0), Value(6.4), Value(function(w11658, "", 3, {K_71489}, 2))}; call(G.each2_2429, undefined, t159825, uint32_t(4)); });
return undefined;
}
// species 81083
Value w11722(const Call& c) { (void)c;     Value r_71719 = c[0]; 
return (less(r_71719, Value(0.5), 0) ? listed({TX(106), Value(10.0), Value(20.0)}) : (less(r_71719, Value(0.72), 0) ? listed({TX(8157), Value(2.6), Value(5.0)}) : listed({TX(8154), Value(8.0), Value(14.0)})));
}
// function 81279
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_71724 = c[0]; Value n3_71725 = c[1]; Value z_71726 = c[2]; Value l_71727 = restArgs(c, 3); 
(void)({ const Value t160279 = G.more4_2340; ({ Arr* t160280 = array(4); t160280->push(K_71724); t160280->push(n3_71725); t160280->push(z_71726); spread(t160280, l_71727); const Value t160280r = invoke(t160279, NM(479), SITE(107419), t160280->a, uint32_t(t160280->n)); keep(t160280); t160280r; }); });
if ((equal(get(({ Value t160281 = get(K_71724, NM(372), SITE(107420)); element(t160281, get(K_71724, NM(373), SITE(107421))); }), NM(91), SITE(107422)), TX(1981)) || equal(get(({ Value t160282 = get(K_71724, NM(372), SITE(107423)); element(t160282, get(K_71724, NM(375), SITE(107424))); }), NM(91), SITE(107425)), TX(1981)))) {
(void)({ const Value t160283[] = {K_71724, z_71726}; call(G.back_2430, undefined, t160283, uint32_t(2)); });
}
return undefined;
}
// function 82349
Value w11816(const Call& c) { (void)c;   const Value a2_72276 = c.fn->held_()[0]; const Value w_72277 = c.fn->held_()[1]; const Value h4_72278 = c.fn->held_()[2];  Value __72280 = c[0]; Value e_72281 = c[1]; 
return listed({listed({Value(({ double t161795 = (num(a2_72276) - (num(w_72277) * 0.5)); (t161795 + ((num(e_72281) * num(w_72277)) / 6.0)); })), Value((2.5 * num(h4_72278)))}), listed({Value(({ double t161796 = (num(a2_72276) - (num(w_72277) * 0.16)); (t161796 + (((num(e_72281) * num(w_72277)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_72278)))})});
}
// dark2 83723
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value K_73066 = c[0]; Value a2_73067 = c[1]; 
return ({ const Value t164250 = K_73066; ({ const Value t164251[] = {G.BLACK15_2537, a2_73067}; invoke(t164250, NM(233), SITE(109913), t164251, uint32_t(2)); }); });
}
// posthouses 84751
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73472 = c[0]; Value i_73473 = c[1]; Value T4_73474 = c[2]; 
Value P14_73475 = ({ const Value t165351[] = {K_73472, T4_73474}; call(G.P04_2543, undefined, t165351, uint32_t(2)); }); Value mat5_73476 = get(T4_73474, NM(240), SITE(110479)); Value pale2_73477 = ({ const Value t165352[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_73476, undefined, t165352, uint32_t(1)); });
{ Box* e_73478 = box(Value(0.0));
for (bool t165353 = false;; t165353 = true) { if (t165353) { e_73478 = box(e_73478->v); (e_73478->v = Value((num(e_73478->v) + 1.0)));
 } if (!less(e_73478->v, Value(5.0), 0)) break;
{
double a2_73480 = ((-46.0) + (num(e_73478->v) * 19.0)); double w_73481 = (11.0 + (3.0 * num(f11993(1.0, T4_73474, e_73478)))); Value wall4_73482 = ({ const Value t165354[] = {({ Value t165356 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t165356, Jmod(num(({ Value t165355 = get(i_73473, NM(106), SITE(110480)); add(t165355, Value((num(e_73478->v) * 5.0))); })), 6.0)); })}; call(mat5_73476, undefined, t165354, uint32_t(1)); }); Value roof4_73483 = ({ const Value t165357[] = {({ Value t165358 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t165358, double(i32((num(f11993(2.0, T4_73474, e_73478)) * 2.6)) | i32(0.0))); })}; call(mat5_73476, undefined, t165357, uint32_t(1)); }); bool three_73484 = less(f11993(3.0, T4_73474, e_73478), Value(0.4), 0); double y02_73485 = 3.0;
(void)({ const Value t165359 = P14_73475; ({ const Value t165360[] = {({ const Value t165361[] = {P14_73475, Value((a2_73480 + 0.3)), Value(((a2_73480 + w_73481) - 0.3)), Value(4.0), Value(0.0), Value(y02_73485)}; call(G.rows__2583, undefined, t165361, uint32_t(6)); }), ({ const Value t165362[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_73476, undefined, t165362, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_73475, NM(235), SITE(110481))))))}; invoke(t165359, NM(246), SITE(110482), t165360, uint32_t(3)); }); });
if (less(f11993(4.0, T4_73474, e_73478), Value(0.7), 0)) {
(void)({ const Value t165363[] = {K_73472, made(SHAPE(434), {({ Value t165364 = listed({TX(2056), TX(205), TX(1284)}); element(t165364, double(i32((num(f11993(5.0, T4_73474, e_73478)) * 3.0)) | i32(0.0))); }), add(add(get(i_73473, NM(77), SITE(110483)), Value(a2_73480)), Value((w_73481 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t165365 = G.COATS4_2484; element(t165365, double(i32((num(f11993(6.0, T4_73474, e_73478)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_73473, NM(108), SITE(110484)), Value(function(w11994, "", 1, {K_73472, i_73473}, 2))}; call(G.park_2483, undefined, t165363, uint32_t(4)); });
}
double h4_73486 = (three_73484 ? 9.0 : 6.0);
(void)({ const Value t165366 = P14_73475; ({ const Value t165367[] = {Value(a2_73480), Value(y02_73485), Value(w_73481), Value(h4_73486), wall4_73482}; invoke(t165366, NM(82), SITE(110485), t165367, uint32_t(5)); }); });
(void)({ const Value t165368 = P14_73475; ({ const Value t165369[] = {listed({listed({Value((a2_73480 - 0.8)), Value(((y02_73485 + h4_73486) - 0.1))}), listed({Value((a2_73480 + (w_73481 * 0.28))), Value(((y02_73485 + h4_73486) + 2.6))}), listed({Value((a2_73480 + (w_73481 * 0.72))), Value(((y02_73485 + h4_73486) + 2.6))}), listed({Value(((a2_73480 + w_73481) + 0.8)), Value(((y02_73485 + h4_73486) - 0.1))})}), roof4_73483}; invoke(t165368, NM(245), SITE(110486), t165369, uint32_t(2)); }); });
if (less(f11993(7.0, T4_73474, e_73478), Value(0.6), 0)) {
{
(void)({ const Value t165370 = P14_73475; ({ const Value t165371[] = {Value((a2_73480 + (w_73481 * 0.34))), Value(((y02_73485 + h4_73486) + 1.8)), Value((w_73481 * 0.32)), Value(2.8), wall4_73482}; invoke(t165370, NM(82), SITE(110487), t165371, uint32_t(5)); }); });
(void)({ const Value t165372 = P14_73475; ({ const Value t165373[] = {Value((a2_73480 + (w_73481 * 0.37))), Value(((y02_73485 + h4_73486) + 2.4)), Value((w_73481 * 0.26)), Value(1.3), ({ const Value t165374[] = {K_73472, f11993(8.0, T4_73474, e_73478)}; call(G.pane3_2240, undefined, t165374, uint32_t(2)); })}; invoke(t165372, NM(82), SITE(110488), t165373, uint32_t(5)); }); });
(void)({ const Value t165375 = P14_73475; ({ const Value t165376[] = {listed({listed({Value((a2_73480 + (w_73481 * 0.28))), Value(((y02_73485 + h4_73486) + 4.5))}), listed({Value((a2_73480 + (w_73481 * 0.5))), Value(((y02_73485 + h4_73486) + 6.2))}), listed({Value((a2_73480 + (w_73481 * 0.72))), Value(((y02_73485 + h4_73486) + 4.5))})}), roof4_73483}; invoke(t165375, NM(245), SITE(110489), t165376, uint32_t(2)); }); });
}
}
{ double f3_73489 = 0.0;
for (; (f3_73489 < (h4_73486 / 3.0)); (f3_73489 = (f3_73489 + 1.0))) {
{
double y_73490 = (y02_73485 + (f3_73489 * 3.0));
for (Walk t165378(listed({Value(0.1), Value(0.4), Value(0.7)})); t165378.next();) { Value u_73491 = t165378.now();
(void)({ const Value t165379 = P14_73475; ({ const Value t165380[] = {Value((a2_73480 + (w_73481 * num(u_73491)))), Value((y_73490 + 0.4)), Value((w_73481 * 0.18)), Value(1.9), ({ const Value t165381[] = {K_73472, ({ const Value t165382[] = {get(i_73473, NM(106), SITE(110490)), Value(({ double t165383 = (num(e_73478->v) * 9.0); (t165383 + f3_73489); })), Value(double(i32((num(u_73491) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t165382, uint32_t(3)); })}; call(G.pane3_2240, undefined, t165381, uint32_t(2)); })}; invoke(t165379, NM(82), SITE(110491), t165380, uint32_t(5)); }); });
}
(void)({ const Value t165384 = P14_73475; ({ const Value t165385[] = {Value((a2_73480 - 0.9)), Value((y_73490 - 0.1)), Value((w_73481 + 1.8)), Value(0.24), pale2_73477}; invoke(t165384, NM(82), SITE(110492), t165385, uint32_t(5)); }); });
(void)({ const Value t165386 = P14_73475; ({ const Value t165387[] = {({ Arr* t165388 = array(3); t165388->push(listed({listed({Value((a2_73480 - 0.8)), Value((y_73490 + 1.0))}), listed({Value(((a2_73480 + w_73481) + 0.8)), Value((y_73490 + 1.0))})})); spread(t165388, ({ const Value t165389[] = {P14_73475, Value((a2_73480 - 0.8)), Value(((a2_73480 + w_73481) + 0.8)), Value(4.0), Value(y_73490), Value((y_73490 + 2.7))}; call(G.rows__2583, undefined, t165389, uint32_t(6)); })); spread(t165388, (less(get(P14_73475, NM(235), SITE(110493)), Value(2.4), 1) ? ({ const Value t165390[] = {P14_73475, Value((a2_73480 - 0.8)), Value(((a2_73480 + w_73481) + 0.8)), Value(20.0), Value(y_73490), Value((y_73490 + 1.0))}; call(G.rows__2583, undefined, t165390, uint32_t(6)); }) : Value(array()))); Value{t165388}; }), pale2_73477, Value(1.0)}; invoke(t165386, NM(246), SITE(110494), t165387, uint32_t(3)); }); });
}
} }
(void)({ const Value t165391 = P14_73475; ({ const Value t165392[] = {listed({listed({listed({Value(((a2_73480 + w_73481) + 0.8)), Value(y02_73485)}), listed({Value(((a2_73480 + w_73481) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_73480 + w_73481) + 0.8)), Value((y02_73485 + 1.0))}), listed({Value(((a2_73480 + w_73481) + 4.0)), Value(1.0)})})}), pale2_73477, Value(1.3)}; invoke(t165391, NM(246), SITE(110495), t165392, uint32_t(3)); }); });
if (less(f11993(9.0, T4_73474, e_73478), Value(0.7), 0)) {
(void)({ double t165395 = (6.0 + (3.0 * num(f11993(10.0, T4_73474, e_73478)))); Value t165396 = ({ Value t165393 = get(i_73473, NM(106), SITE(110496)); add(t165393, e_73478->v); }); f2912(K_73472, P14_73475, Value(((a2_73480 + w_73481) + 4.6)), Value(t165395), t165396, ({ const Value t165394[] = {G.LEAF2_2539}; call(mat5_73476, undefined, t165394, uint32_t(1)); }), TX(2059)); });
}
}
} }
return undefined;
}
// function 86544
Value w12171(const Call& c) { Globals& G = *now_; (void)c;     Value e_74472 = c[0]; 
return ({ const Value t168293 = ({ const Value t168292 = ({ const Value t168291[] = {e_74472}; call(G.night6_2619, undefined, t168291, uint32_t(1)); }); !truthy(t168292) ? t168292 : Value(less(get(e_74472, NM(333), SITE(112079)), Value(80.0), 1)); }); !truthy(t168293) ? t168293 : Value(less(get(e_74472, NM(333), SITE(112080)), Value(170.0), 0)); });
}
// r 87910
Value f12291(double q2_74902, Value sd_74895, Box* i_74897) { Globals& G = *now_; 
return ({ const Value t168981[] = {sd_74895, Value((9.0 + q2_74902)), i_74897->v}; call(G.hash_226, undefined, t168981, uint32_t(3)); });
}
// line 88312
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75181 = c[0]; Value w_75182 = c[1]; 
for (Walk t169565(listed({Value((-1.0)), Value(1.0)})); t169565.next();) { Value s2_75183 = t169565.now();
{
(void)({ const Value t169566 = B12_75181; ({ const Value t169567[] = {listed({listed({Value(((num(s2_75183) * num(w_75182)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_75183) * num(w_75182)) / 2.0)), Value(2.1)})}), G.POST_2723, Value(0.1)}; invoke(t169566, NM(48), SITE(112766), t169567, uint32_t(3)); }); });
(void)({ const Value t169568 = B12_75181; ({ const Value t169569[] = {listed({listed({Value((((num(s2_75183) * num(w_75182)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_75183) * num(w_75182)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2723, Value(0.08)}; invoke(t169568, NM(48), SITE(112767), t169569, uint32_t(3)); }); });
}
}
(void)({ const Value t169570 = B12_75181; ({ const Value t169571[] = {listed({listed({Value(((-num(w_75182)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_75182) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t169570, NM(48), SITE(112768), t169571, uint32_t(3)); }); });
return undefined;
}
// tubesAt 88892
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75446 = c[0]; Value z_75447 = c[1]; Value time_75448 = c[2]; Value t170240 = c[3]; if (t170240.undef()) t170240 = Value(2.0); Value many4_75449 = t170240; 
Value a2_75450 = ({ const Value t170241 = Q2_75446; ({ const Value t170242[] = {z_75447}; invoke(t170241, NM(95), SITE(113197), t170242, uint32_t(1)); }); }); Value b_75451 = ({ const Value t170243 = Q2_75446; ({ const Value t170244[] = {z_75447}; invoke(t170243, NM(96), SITE(113198), t170244, uint32_t(1)); }); }); double T4_75452 = (num(add(Value(700.0), b_75451)) - num(a2_75450)); double n3_75453 = Jmax(1.0, Jround((T4_75452 / 1600.0))); Value l_75454 = Value(array());
{ double j_75455 = 0.0;
for (; less(Value(j_75455), many4_75449, 0); (j_75455 = (j_75455 + 1.0))) {
{ double i_75456 = 0.0;
for (; (i_75456 < n3_75453); (i_75456 = (i_75456 + 1.0))) {
{
double u_75457 = (num(({ const Value t170247[] = {({ Value t170249 = ({ Value t170248 = add(time_75448, Value((j_75455 * 23.0))); add(t170248, Value(Jmod(num(get(Q2_75446, NM(106), SITE(113199))), 40.0))); }); add(t170249, Value((((i_75456 * T4_75452) / n3_75453) / 34.0))); }), Value(34.0), Value(T4_75452)}; call(G.flow_2742, undefined, t170247, uint32_t(3)); })) - 300.0);
(void)({ const Value t170250 = l_75454; ({ const Value t170251[] = {made(SHAPE(1865), {(truthy(double(i32(j_75455) & i32(1.0))) ? Value((num(b_75451) - u_75457)) : add(a2_75450, Value(u_75457))), Value((truthy(double(i32(j_75455) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_75455)})}; invoke(t170250, NM(2), SITE(113200), t170251, uint32_t(1)); }); });
}
} }
} }
return l_75454;
}
// function 92514
Value w12587(const Call& c) { (void)c;   const Value h4_76245 = c.fn->held_()[0]; const Value p_76247 = c.fn->held_()[1];  const Value t172366 = listOf(c[0]); Value x_76250 = element(t172366, 0.0); Value y_76251 = element(t172366, 1.0); Value i_76252 = c[1]; 
return listed({x_76250, add(y_76251, Value((num(h4_76245) * (0.86 + (0.14 * std::sin(({ double t172367 = (M_PI * num(i_76252)); (t172367 / (num(lengthOf(p_76247, SITE(114430))) - 1.0)); })))))))});
}
// function 92670
Value w12594(const Call& c) { (void)c;   const Value s2_76279 = c.fn->held_()[0];  Value h4_76283 = c[0]; 
return Value((({ double t172398 = (num(s2_76279) - 170.0); less(Value(t172398), get(h4_76283, NM(95), SITE(114463)), 1); }) && ({ Value t172399 = add(s2_76279, Value(170.0)); less(t172399, get(h4_76283, NM(96), SITE(114464)), 0); })));
}
// wisteria 93960
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value d_76790 = c[0]; 
return ({ const Value t173592[] = {d_76790, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2957, undefined, t173592, uint32_t(5)); });
}
// function 95517
Value w12810(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77407 = c.fn->held_()[0]; const Value P14_77408 = c.fn->held_()[1]; const Value G16_77411 = c.fn->held_()[2]; const double n3_77414 = num(c.fn->held_()[3]); const Value X_77412 = c.fn->held_()[4];   
return ({ const Value t174633[] = {K_77407, P14_77408, Value((num(G16_77411) * 0.5)), Value((num(G16_77411) * 0.5)), Value((n3_77414 + 1.0)), X_77412}; call(G.townhouse2_3050, undefined, t174633, uint32_t(6)); });
}
// onsenhotel 97499
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value K_77993 = c[0]; Value i_77994 = c[1]; Value T4_77995 = c[2]; 
Value P14_77996 = ({ const Value t176057[] = {K_77993, T4_77995}; call(G.at6_3072, undefined, t176057, uint32_t(2)); }); Value f3_77997 = ({ const Value t176058[] = {K_77993}; call(G.near6_2238, undefined, t176058, uint32_t(1)); }); Value s2_77998 = get(i_77994, NM(106), SITE(116386)); const Value t176059 = K_77993; needObject(t176059); Value L3_77999 = get(t176059, NM(171), SITE(116387)); double fl_78000 = (7.0 + double(i32((num(({ const Value t176060 = T4_77995; ({ const Value t176061[] = {Value(1.0)}; invoke(t176060, NM(126), SITE(116388), t176061, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_78001 = (fl_78000 * 3.2);
(void)({ const Value t176062 = P14_77996; ({ const Value t176063[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_78001), ({ const Value t176064[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_77997, undefined, t176064, uint32_t(1)); })}; invoke(t176062, NM(82), SITE(116389), t176063, uint32_t(5)); }); });
{ double e_78002 = 1.0;
for (; (e_78002 < fl_78000); (e_78002 = (e_78002 + 1.0))) {
{
(void)({ const Value t176066 = P14_77996; ({ const Value t176067[] = {Value((-17.3)), Value(((e_78002 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t176068[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_77997, undefined, t176068, uint32_t(1)); }), Value(false)}; invoke(t176066, NM(82), SITE(116390), t176067, uint32_t(6)); }); });
}
} }
(void)({ const Value t176069[] = {K_77993, P14_77996, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_78001 - 4.4)), Value(11.0), Value((fl_78000 - 1.0)), s2_77998, made(SHAPE(531), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2972, undefined, t176069, uint32_t(10)); });
(void)({ const Value t176070[] = {K_77993, P14_77996, Value(0.0), Value(34.0), Value(h4_78001), Value(2.6), ({ const Value t176071[] = {({ Value t176073 = G.TILE5_3060; element(t176073, ({ const Value t176072[] = {s2_77998, Value(3.0)}; call(G.mod2_3019, undefined, t176072, uint32_t(2)); })); })}; call(f3_77997, undefined, t176071, uint32_t(1)); }), made(SHAPE(1911), {Value(1.2), TX(163)})}; call(G.roof2_2974, undefined, t176070, uint32_t(8)); });
(void)({ const Value t176074[] = {K_77993, P14_77996, Value((-8.0)), Value((h4_78001 - 2.9)), Value(16.0), Value(2.6), ({ Value t176076 = listed({TX(8591), TX(8592), TX(8593), TX(8594)}); element(t176076, ({ const Value t176075[] = {s2_77998, Value(4.0)}; call(G.mod2_3019, undefined, t176075, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(530), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2971, undefined, t176074, uint32_t(9)); });
(void)({ const Value t176077 = P14_77996; ({ const Value t176078[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t176079 = K_77993; ({ const Value t176080[] = {({ const Value t176081 = K_77993; ({ const Value t176082[] = {({ const Value t176083 = L3_77999; ({ const Value t176084[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t176083, NM(267), SITE(116391), t176084, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t176085[] = {K_77993}; call(G.eve3_2965, undefined, t176085, uint32_t(1)); })))))}; invoke(t176081, NM(234), SITE(116392), t176082, uint32_t(3)); }); })}; invoke(t176079, NM(233), SITE(116393), t176080, uint32_t(1)); }); })}; invoke(t176077, NM(82), SITE(116394), t176078, uint32_t(5)); }); });
(void)({ const Value t176086 = P14_77996; ({ const Value t176087[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t176088[] = {element(G.TILE5_3060, 0.0)}; call(f3_77997, undefined, t176088, uint32_t(1)); })}; invoke(t176086, NM(245), SITE(116395), t176087, uint32_t(2)); }); });
(void)({ const Value t176089 = P14_77996; ({ const Value t176090[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t176091[] = {element(G.WOOD4_3061, 1.0)}; call(f3_77997, undefined, t176091, uint32_t(1)); }), Value(2.0)}; invoke(t176089, NM(246), SITE(116396), t176090, uint32_t(3)); }); });
(void)({ const Value t176092[] = {K_77993, P14_77996, Value(13.0), Value((h4_78001 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_77998}; call(G.steam_3014, undefined, t176092, uint32_t(8)); });
(void)({ const Value t176093[] = {K_77993, P14_77996, listed({listed({Value((-20.0)), Value(8.0), TX(2254)}), listed({Value(20.0), Value(7.0), TX(2293)}), listed({Value((-23.0)), Value(6.0), TX(2254)})}), s2_77998}; call(G.trees_3077, undefined, t176093, uint32_t(4)); });
(void)({ const Value t176094[] = {K_77993, Value((num(get(i_77994, NM(77), SITE(116397))) - 11.0)), Value((num(get(i_77994, NM(108), SITE(116398))) - 3.4)), TX(1853), Value(1.0), s2_77998}; call(G.park3_3075, undefined, t176094, uint32_t(6)); });
(void)({ const Value t176095 = K_77993; ({ const Value t176096[] = {add(get(i_77994, NM(77), SITE(116399)), Value(3.0)), Value((num(get(i_77994, NM(108), SITE(116400))) - 0.6)), ({ Obj* t176097 = object(3); copyInto(t176097, ({ const Value t176098 = K_77993; ({ const Value t176099[] = {s2_77998}; invoke(t176098, NM(353), SITE(116401), t176099, uint32_t(1)); }); })); t176097->put(NM(130), TX(8595)); t176097->put(NM(131), TX(8595)); Value{t176097}; })}; invoke(t176095, NM(125), SITE(116402), t176096, uint32_t(3)); }); });
return undefined;
}
// fishharbour 97551
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K_78024 = c[0]; Value i_78025 = c[1]; Value T4_78026 = c[2]; 
Value y02_78027 = ({ const Value t176172 = K_78024; ({ const Value t176173[] = {Value(0.0), get(i_78025, NM(108), SITE(116448))}; invoke(t176172, NM(297), SITE(116449), t176173, uint32_t(2)); }); }); Value P14_78028 = ({ const Value t176174[] = {K_78024, get(T4_78026, NM(83), SITE(116450)), y02_78027, get(T4_78026, NM(235), SITE(116451)), get(T4_78026, NM(48), SITE(116452))}; call(G.pen6_2956, undefined, t176174, uint32_t(5)); }); Value f3_78029 = ({ const Value t176175[] = {K_78024}; call(G.near6_2238, undefined, t176175, uint32_t(1)); }); Value s2_78030 = get(i_78025, NM(106), SITE(116453));
(void)({ const Value t176176 = P14_78028; ({ const Value t176177[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t176178[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_78029, undefined, t176178, uint32_t(1)); })}; invoke(t176176, NM(82), SITE(116454), t176177, uint32_t(5)); }); });
{ double e_78031 = 0.0;
for (; (e_78031 < 24.0); (e_78031 = (e_78031 + 1.0))) {
(void)({ const Value t176180[] = {P14_78028, Value((((-60.0) + (e_78031 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_78031) & i32(1.0))))), ({ const Value t176181[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_78029, undefined, t176181, uint32_t(1)); })}; call(G.tetra_3093, undefined, t176180, uint32_t(4)); });
} }
(void)({ const Value t176182 = P14_78028; ({ const Value t176183[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t176184[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_78029, undefined, t176184, uint32_t(1)); })}; invoke(t176182, NM(82), SITE(116455), t176183, uint32_t(5)); }); });
(void)({ const Value t176185 = P14_78028; ({ const Value t176186[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t176187 = K_78024; ({ const Value t176188[] = {({ const Value t176189 = K_78024; ({ const Value t176190[] = {({ const Value t176191 = get(K_78024, NM(171), SITE(116456)); ({ const Value t176192[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t176191, NM(267), SITE(116457), t176192, uint32_t(1)); }); }), G.RED15_2949, Value(({ Value t176194 = ({ const Value t176193[] = {K_78024}; call(G.eve3_2965, undefined, t176193, uint32_t(1)); }); (num(t176194) * ((std::sin((num(get(K_78024, NM(123), SITE(116458))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t176189, NM(234), SITE(116459), t176190, uint32_t(3)); }); })}; invoke(t176187, NM(233), SITE(116460), t176188, uint32_t(1)); }); })}; invoke(t176185, NM(231), SITE(116461), t176186, uint32_t(4)); }); });
if ((less(({ const Value t176195[] = {K_78024}; call(G.eve3_2965, undefined, t176195, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_78024, NM(123), SITE(116462))) * 1.4)) > 0.2))) {
(void)({ const Value t176196[] = {K_78024, ({ const Value t176197 = P14_78028; ({ const Value t176198[] = {Value(49.0)}; invoke(t176197, NM(83), SITE(116463), t176198, uint32_t(1)); }); }), ({ const Value t176199 = P14_78028; ({ const Value t176200[] = {Value(8.6)}; invoke(t176199, NM(241), SITE(116464), t176200, uint32_t(1)); }); }), Value((8.0 * num(get(P14_78028, NM(235), SITE(116465))))), G.RED15_2949, Value(0.5)}; call(G.glow2_2242, undefined, t176196, uint32_t(6)); });
}
{ double e_78032 = 0.0;
for (; (e_78032 < 6.0); (e_78032 = (e_78032 + 1.0))) {
{
double z_78033 = ({ double t176202 = (num(get(i_78025, NM(108), SITE(116466))) - 7.0); (t176202 - (2.0 * double(i32(e_78032) & i32(1.0)))); }); double m3_78034 = ({ Value t176203 = get(K_78024, NM(181), SITE(116467)); (num(t176203) / num(add(Value(z_78033), get(K_78024, NM(285), SITE(116468))))); }); Value Q2_78035 = ({ const Value t176204[] = {K_78024, ({ const Value t176205 = K_78024; ({ const Value t176206[] = {Value(({ double t176210 = ({ double t176207 = (num(get(i_78025, NM(77), SITE(116469))) - 36.0); (t176207 + (e_78032 * 13.0)); }); (t176210 + (3.0 * num(({ const Value t176208 = T4_78026; ({ const Value t176209[] = {Value(e_78032)}; invoke(t176208, NM(126), SITE(116470), t176209, uint32_t(1)); }); })))); })), Value(z_78033)}; invoke(t176205, NM(296), SITE(116471), t176206, uint32_t(2)); }); }), Value(({ Value t176214 = ({ const Value t176211 = K_78024; ({ const Value t176212[] = {Value(0.0), Value(z_78033)}; invoke(t176211, NM(297), SITE(116472), t176212, uint32_t(2)); }); }); (num(t176214) - ((0.1 * std::sin(({ double t176213 = (num(get(K_78024, NM(123), SITE(116473))) * 0.8); (t176213 + e_78032); }))) * m3_78034)); })), Value(m3_78034), get(T4_78026, NM(48), SITE(116474)), Value((truthy(double(i32(e_78032) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2956, undefined, t176204, uint32_t(6)); });
(void)({ const Value t176215[] = {K_78024, Q2_78035, add(Value(e_78032), s2_78030), f3_78029}; call(G.boat3_3092, undefined, t176215, uint32_t(4)); });
}
} }
(void)({ const Value t176216 = P14_78028; ({ const Value t176217[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t176218[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_78029, undefined, t176218, uint32_t(1)); }), Value(1.8)}; invoke(t176216, NM(246), SITE(116475), t176217, uint32_t(3)); }); });
return undefined;
}
// resting 99609
Value w13096(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3140;
}
// N34 99622
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79289 = c[0]; Value k_79290 = c[1]; Value X_79291 = c[2]; Value a2_79292 = c[3]; Value b_79293 = c[4]; Value c2_79294 = c[5]; 
return Value(({ double t179754 = ({ double t179752 = (num(({ const Value t179750[] = {sd_79289, k_79290, Value((num(X_79291) / num(a2_79292)))}; call(G.noise_227, undefined, t179750, uint32_t(3)); })) * 0.6); (t179752 + (num(({ const Value t179751[] = {sd_79289, add(k_79290, Value(40.0)), Value((num(X_79291) / num(b_79293)))}; call(G.noise_227, undefined, t179751, uint32_t(3)); })) * 0.27)); }); (t179754 + (num(({ const Value t179753[] = {sd_79289, add(k_79290, Value(80.0)), Value((num(X_79291) / num(c2_79294)))}; call(G.noise_227, undefined, t179753, uint32_t(3)); })) * 0.13)); }));
}
// lake3 99661
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value X_79354 = c[0]; Value z_79355 = c[1]; Value base10_79356 = c[2]; Value k_79357 = c[3]; Value sd_79358 = c[4]; 
Value n3_79359 = ({ const Value t179805[] = {sd_79358, k_79357, X_79354, Value(((num(z_79355) * 0.42) + 230.0)), Value(((num(z_79355) * 0.15) + 70.0)), Value(((num(z_79355) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179805, uint32_t(6)); }); double S37_79360 = (84.0 + (16.0 * num(({ const Value t179806[] = {sd_79358, Value(620.0), Value((num(X_79354) / 700.0))}; call(G.noise_227, undefined, t179806, uint32_t(3)); }))));
if (less(z_79355, Value(S37_79360), 0)) {
return ({ Value t179809 = ({ const Value t179807[] = {Value((num(base10_79356) - 0.6)), Value(0.7), ({ const Value t179808[] = {z_79355, Value(66.0), Value((S37_79360 + 4.0))}; call(G.ease_225, undefined, t179808, uint32_t(3)); })}; call(G.mix3_223, undefined, t179807, uint32_t(3)); }); add(t179809, Value((0.2 * num(n3_79359)))); });
}
if (less(z_79355, Value(1500.0), 0)) {
{
double cape2_79361 = (less(z_79355, Value(400.0), 1) ? (num(({ const Value t179810[] = {sd_79358, add(k_79357, Value(200.0)), Value((num(X_79354) / ((num(z_79355) * 0.5) + 420.0)))}; call(G.noise_227, undefined, t179810, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_79361 > 0.0) ? (((1.0 - std::exp(((-cape2_79361) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_79359)))) : (-8.0)));
}
}
return Value(({ double t179813 = (14.0 + ({ double t179812 = (less(z_79355, Value(3000.0), 1) ? 150.0 : 90.0); (t179812 * num(({ const Value t179811[] = {sd_79358, add(k_79357, Value(100.0)), X_79354, Value(((num(z_79355) * 0.3) + 300.0))}; call(G.ribs2_3161, undefined, t179811, uint32_t(4)); }))); })); (t179813 + (less(z_79355, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// grow 100758
Value w13195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t180339 = c[0]; if (t180339.undef()) t180339 = Value(3.0); Value most_79667 = t180339; 
double n3_79668 = 0.0;
while (truthy(({ const Value t180340 = lengthOf(get(self, NM(3083), SITE(118847)), SITE(118848)); !truthy(t180340) ? t180340 : Value(less(Value(n3_79668), most_79667, 0)); }))) {
{
Value q2_79669 = ({ const Value t180341 = get(self, NM(3083), SITE(118849)); invoke(t180341, NM(242), SITE(118850), nullptr, uint32_t(0)); });
(void)({ const Value t180342 = self; ({ const Value t180343[] = {q2_79669}; invoke(t180342, NM(852), SITE(118851), t180343, uint32_t(1)); }); });
(n3_79668 = (n3_79668 + 1.0));
}
}
if (truthy(n3_79668)) {
(void)({ const Value t180344 = get(self, NM(312), SITE(118852)); ({ const Value t180345[] = {get(self, NM(2636), SITE(118853))}; invoke(t180344, NM(3091), SITE(118854), t180345, uint32_t(1)); }); });
}
return Value(n3_79668);
}
// styleOf 101831
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value w_80112 = c[0]; Value t_80113 = c[1]; 
Value id_80114 = get(get(w_80112, NM(78), SITE(119265)), NM(49), SITE(119266)); bool big3_80115 = less(get(({ const Value t180937 = w_80112; ({ const Value t180938[] = {get(t_80113, NM(77), SITE(119267))}; invoke(t180937, NM(116), SITE(119268), t180938, uint32_t(1)); }); }), NM(505), SITE(119269)), Value(0.5), 1);
return (equal(id_80114, TX(653)) ? get(G.BUILD_3263, NM(1311), SITE(119270)) : (equal(id_80114, TX(34)) ? get(G.BUILD_3263, NM(3099), SITE(119271)) : (equal(id_80114, TX(53)) ? get(G.BUILD_3263, NM(2813), SITE(119272)) : (equal(id_80114, TX(70)) ? get(G.BUILD_3263, NM(3100), SITE(119273)) : (big3_80115 ? get(G.BUILD_3263, NM(3100), SITE(119274)) : (equal(id_80114, TX(42)) ? (less(({ const Value t180939[] = {get(w_80112, NM(106), SITE(119277)), Value(1210.0), Value(double(i32(num(get(t_80113, NM(77), SITE(119278)))) | i32(0.0)))}; call(G.hash_226, undefined, t180939, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3263, NM(3000), SITE(119275)) : get(G.BUILD_3263, NM(3100), SITE(119276))) : (less(({ const Value t180940[] = {get(w_80112, NM(106), SITE(119281)), Value(1210.0), Value(double(i32(num(get(t_80113, NM(77), SITE(119282)))) | i32(0.0)))}; call(G.hash_226, undefined, t180940, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3263, NM(2666), SITE(119279)) : get(G.BUILD_3263, NM(3100), SITE(119280)))))))));
}
// ball 103125
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80458 = c[0]; Value y_80459 = c[1]; Value d_80460 = c[2]; Value r_80461 = c[3]; Value c2_80462 = c[4]; Value t181521 = c[5]; if (t181521.undef()) t181521 = Value(0.82); Value flat10_80463 = t181521; 
if (!truthy(get(self, NM(1701), SITE(119594)))) {
{
double a2_80466 = (std::sin(({ double t181522 = (num(X_80458) * 7.0); (t181522 + (num(y_80459) * 3.0)); })) * 0.5);
(void)({ const Value t181523 = self; ({ const Value t181524[] = {X_80458, y_80459, Value((num(r_80461) * 0.9)), d_80460, ({ const Value t181525[] = {c2_80462, Value(0.8)}; call(G.dim6_3307, undefined, t181525, uint32_t(2)); })}; invoke(t181523, NM(231), SITE(119595), t181524, uint32_t(5)); }); });
for (Walk t181526(listed({Value(0.2), Value(1.9), Value(3.3)})); t181526.next();) { Value t_80467 = t181526.now();
(void)({ const Value t181527 = self; ({ const Value t181528[] = {add(X_80458, Value(((std::cos(num(add(t_80467, Value(a2_80466)))) * num(r_80461)) * 0.55))), add(y_80459, Value((((std::sin(num(add(t_80467, Value(a2_80466)))) * num(r_80461)) * 0.5) * num(flat10_80463)))), Value((num(r_80461) * 0.52)), Value((num(d_80460) - 0.01)), ({ const Value t181529[] = {c2_80462, Value(0.88)}; call(G.dim6_3307, undefined, t181529, uint32_t(2)); })}; invoke(t181527, NM(231), SITE(119596), t181528, uint32_t(5)); }); });
}
(void)({ const Value t181530 = self; ({ const Value t181531[] = {add(X_80458, Value((num(r_80461) * 0.12))), add(y_80459, Value(((num(r_80461) * 0.34) * num(flat10_80463)))), Value((num(r_80461) * 0.5)), Value((num(d_80460) - 0.02)), ({ const Value t181532[] = {c2_80462, Value(1.1)}; call(G.dim6_3307, undefined, t181532, uint32_t(2)); })}; invoke(t181530, NM(231), SITE(119597), t181531, uint32_t(5)); }); });
return undefined;
}
}
Value R3_80464 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_80465 = 7.0;
{ double k_80468 = 0.0;
for (; (k_80468 < 3.0); (k_80468 = (k_80468 + 1.0))) {
{ double i_80469 = 0.0;
for (; (i_80469 < n3_80465); (i_80469 = (i_80469 + 1.0))) {
{
double a2_80470 = (((({ double t181535 = i_80469; (t181535 + (k_80468 * 0.5)); }) / n3_80465) * M_PI) * 2.0); double b_80471 = (a2_80470 + ((M_PI * 2.0) / n3_80465)); Value P14_80472 = Value(function(w13339, "P14", 2, {X_80458, r_80461, y_80459, flat10_80463, d_80460}, 2));
(void)({ const Value t181536 = self; ({ const Value t181537[] = {listed({({ const Value t181538[] = {element(R3_80464, k_80468), Value(a2_80470)}; call(P14_80472, undefined, t181538, uint32_t(2)); }), ({ const Value t181539[] = {element(R3_80464, k_80468), Value(b_80471)}; call(P14_80472, undefined, t181539, uint32_t(2)); }), ({ const Value t181540[] = {element(R3_80464, (k_80468 + 1.0)), Value(b_80471)}; call(P14_80472, undefined, t181540, uint32_t(2)); }), ({ const Value t181541[] = {element(R3_80464, (k_80468 + 1.0)), Value(a2_80470)}; call(P14_80472, undefined, t181541, uint32_t(2)); })}), ({ const Value t181542[] = {c2_80462, Value(({ Value t181544 = ({ Value t181543 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t181543, k_80468); }); (num(t181544) * (1.0 + (0.09 * std::sin(num(add(Value((i_80469 * 2.4)), X_80458)))))); }))}; call(G.dim6_3307, undefined, t181542, uint32_t(2)); }), Value(3.0), Value(((k_80468 == 2.0) ? 1.0 : 0.0))}; invoke(t181536, NM(644), SITE(119598), t181537, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// tree 103139
Value w13340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80476 = c[0]; Value d_80477 = c[1]; Value h4_80478 = c[2]; Value t181546 = c[3]; if (t181546.undef()) t181546 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_80479 = t181546; 
(void)({ const Value t181547 = self; ({ const Value t181548[] = {X_80476, d_80477}; invoke(t181547, NM(53), SITE(119599), t181548, uint32_t(2)); }); });
(void)({ const Value t181549 = self; ({ const Value t181550[] = {Value((num(X_80476) - 0.22)), add(X_80476, Value(0.22)), Value((num(d_80477) - 0.2)), add(d_80477, Value(0.2)), Value(0.0), Value((num(h4_80478) * 0.5)), get(G.C2_3308, NM(209), SITE(119600))}; invoke(t181549, NM(82), SITE(119601), t181550, uint32_t(7)); }); });
{ double i_80480 = 0.0;
for (; (i_80480 < 6.0); (i_80480 = (i_80480 + 1.0))) {
{
Value a2_80481 = ({ double t181553 = (((i_80480 / 6.0) * M_PI) * 2.0); add(Value(t181553), ({ const Value t181552 = self; invoke(t181552, NM(126), SITE(119602), nullptr, uint32_t(0)); })); }); double q2_80482 = ((i_80480 == 5.0) ? 0.0 : (0.22 * num(h4_80478))); Value x_80483 = add(X_80476, Value((std::cos(num(a2_80481)) * q2_80482))); double r_80484 = (num(h4_80478) * (0.21 + (0.07 * num(({ const Value t181554 = self; invoke(t181554, NM(126), SITE(119603), nullptr, uint32_t(0)); })))));
(void)({ const Value t181555 = self; ({ const Value t181556[] = {x_80483, Value(({ double t181558 = (num(h4_80478) * (0.62 + (0.16 * num(({ const Value t181557 = self; invoke(t181557, NM(126), SITE(119604), nullptr, uint32_t(0)); }))))); (t181558 + ((i_80480 == 5.0) ? (num(h4_80478) * 0.1) : 0.0)); })), add(d_80477, Value(((std::sin(num(a2_80481)) * q2_80482) * 0.7))), Value(r_80484), ({ const Value t181559[] = {c2_80479, Value((0.78 + (0.3 * num(({ const Value t181560 = self; invoke(t181560, NM(126), SITE(119605), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181559, uint32_t(2)); })}; invoke(t181555, NM(709), SITE(119606), t181556, uint32_t(5)); }); });
}
} }
return undefined;
}
// up 104146
Value w13421(const Call& c) { (void)c;      
return TX(8752);
}
// function 104676
Value w13453(const Call& c) { (void)c;   const double s2_81223 = num(c.fn->held_()[0]); const double c2_81224 = num(c.fn->held_()[1]);  const Value t183707 = listOf(c[0]); Value t_81225 = element(t183707, 0.0); Value e_81226 = element(t183707, 1.0); 
return listed({Value(({ double t183708 = (s2_81223 * num(t_81225)); (t183708 + (c2_81224 * num(e_81226))); })), Value(({ double t183709 = (c2_81224 * num(t_81225)); (t183709 - (s2_81223 * num(e_81226))); }))});
}
// mixc8 105490
Value w13485(const Call& c) { (void)c;     Value a2_81338 = c[0]; Value b_81339 = c[1]; Value t_81340 = c[2]; 
return listed({({ Value t183891 = element(a2_81338, 0.0); add(t183891, Value((({ Value t183890 = element(b_81339, 0.0); (num(t183890) - num(element(a2_81338, 0.0))); }) * num(t_81340)))); }), ({ Value t183893 = element(a2_81338, 1.0); add(t183893, Value((({ Value t183892 = element(b_81339, 1.0); (num(t183892) - num(element(a2_81338, 1.0))); }) * num(t_81340)))); }), ({ Value t183895 = element(a2_81338, 2.0); add(t183895, Value((({ Value t183894 = element(b_81339, 2.0); (num(t183894) - num(element(a2_81338, 2.0))); }) * num(t_81340)))); })});
}
// function 106492
Value w13711(const Call& c) { (void)c;   const Value h4_82486 = c.fn->held_()[0];  Value s2_82493 = c[0]; 
return Value((less(s2_82493, add(get(h4_82486, NM(95), SITE(121877)), Value(14.0)), 1) && less(s2_82493, Value((num(get(h4_82486, NM(96), SITE(121878))) - 14.0)), 0)));
}
// function 106500
Value w13715(const Call& c) { (void)c;   const Value o_82495 = c.fn->held_()[0];  Value f3_82499 = c[0]; 
return Value((num(({ const Value t185656[] = {f3_82499}; call(o_82495, undefined, t185656, uint32_t(1)); })) - 1.15));
}
// lit32 107207
Value w13805(const Call& c) { (void)c;     Value L3_82979 = c[0]; Value r_82980 = c[1]; 
double n3_82981 = 0.0;
for (Walk t186345(L3_82979); t186345.next();) { Value q2_82982 = t186345.now();
if (((((((((!equal(q2_82982, r_82980) && ({ Value t186346 = get(q2_82982, NM(222), SITE(122520)); less(t186346, get(r_82980, NM(222), SITE(122521)), 1); })) && ({ Value t186347 = get(q2_82982, NM(223), SITE(122522)); less(t186347, get(r_82980, NM(223), SITE(122523)), 0); })) && ({ Value t186348 = get(q2_82982, NM(224), SITE(122524)); less(t186348, add(get(r_82980, NM(224), SITE(122525)), Value(0.3)), 1); })) && ({ Value t186349 = get(q2_82982, NM(225), SITE(122526)); less(t186349, get(r_82980, NM(225), SITE(122527)), 0); })) && less(get(q2_82982, NM(4), SITE(122528)), Value(0.5), 1)) && less(get(q2_82982, NM(4), SITE(122529)), Value(3.0), 0)) && less(get(q2_82982, NM(182), SITE(122530)), Value(0.7), 1)) && less(get(q2_82982, NM(182), SITE(122531)), Value(3.0), 0))) {
(n3_82981 = (n3_82981 + 1.0));
}
}
return Value(n3_82981);
}
// flank3 107511
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83048 = c[0]; Value col_83049 = c[1]; Value tone3_83050 = c[2]; 
if (truthy(({ const Value t186498 = ({ const Value t186497 = ({ const Value t186496 = ({ const bool t186495 = !truthy(get(s2_83048, NM(128), SITE(122654))); t186495 ? Value(t186495) : get(tone3_83050, NM(326), SITE(122655)); }); truthy(t186496) ? t186496 : Value(!truthy(get(tone3_83050, NM(919), SITE(122656)))); }); truthy(t186497) ? t186497 : Value(less(get(s2_83048, NM(4), SITE(122657)), Value(2.5), 0)); }); truthy(t186498) ? t186498 : Value(!equal(get(s2_83048, NM(56), SITE(122658)), TX(2416))); }))) {
return col_83049;
}
Value l_83051 = Value(array());
for (Walk t186499(listed({Value(0.04), Value(0.96)})); t186499.next();) { Value u_83053 = t186499.now();
for (Walk t186500(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t186500.next();) { Value v_83054 = t186500.now();
{
Value x_83055 = ({ Value t186501 = get(s2_83048, NM(222), SITE(122659)); add(t186501, Value((num(u_83053) * num(get(s2_83048, NM(4), SITE(122660)))))); }); Value y_83056 = ({ Value t186502 = get(s2_83048, NM(224), SITE(122661)); add(t186502, Value((num(v_83054) * num(get(s2_83048, NM(182), SITE(122662)))))); });
if (truthy(({ const Value t186503[] = {get(s2_83048, NM(221), SITE(122663)), x_83055, y_83056}; call(G.inside8_3408, undefined, t186503, uint32_t(3)); }))) {
(void)({ const Value t186504 = l_83051; ({ const Value t186505[] = {({ const Value t186506 = tone3_83050; ({ const Value t186507[] = {x_83055, y_83056}; invoke(t186506, NM(919), SITE(122664), t186507, uint32_t(2)); }); })}; invoke(t186504, NM(2), SITE(122665), t186505, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_83051, SITE(122666)), Value(5.0), 0)) {
return col_83049;
}
(void)({ const Value t186508 = l_83051; ({ const Value t186509[] = {Value(function(w13822, "", 2, {}, 2))}; invoke(t186508, NM(67), SITE(122667), t186509, uint32_t(1)); }); });
Value m3_83052 = element(l_83051, std::floor((num(lengthOf(l_83051, SITE(122668))) * 0.6)));
return (({ Value t186512 = ({ const Value t186510[] = {m3_83052}; call(G.lum_3409, undefined, t186510, uint32_t(1)); }); less(t186512, add(({ const Value t186511[] = {col_83049}; call(G.lum_3409, undefined, t186511, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_83052 : col_83049);
}
// seaOf 111052
Value w14066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83963 = c[0]; 
Value W8_83964 = get(get(get(self, NM(4), SITE(124390)), NM(78), SITE(124391)), NM(334), SITE(124392)); const Value t188510 = listOf(({ const Value t188508 = get(self, NM(4), SITE(124393)); ({ const Value t188509[] = {s2_83963}; invoke(t188508, NM(400), SITE(124394), t188509, uint32_t(1)); }); })); Value a2_83965 = element(t188510, 0.0); Value b_83966 = element(t188510, 1.0); Value G16_83967 = get(get(self, NM(78), SITE(124395)), NM(372), SITE(124396)); Value own8_83968 = ({ const Value t188517 = ({ Value t188512; t188512 = ({ const Value t188513 = get(element(G16_83967, a2_83965), NM(421), SITE(124397)); if (t188513.none()) goto L188511; get(t188513, NM(291), SITE(124398)); }); L188511: t188512; }); truthy(t188517) ? t188517 : ({ Value t188515; t188515 = ({ const Value t188516 = get(element(G16_83967, b_83966), NM(421), SITE(124399)); if (t188516.none()) goto L188514; get(t188516, NM(291), SITE(124400)); }); L188514: t188515; }); });
if (truthy(own8_83968)) {
return own8_83968;
}
return (truthy(W8_83964) ? ({ const Value t188520 = ({ const Value t188519 = ({ const Value t188518 = element(W8_83964, a2_83965); truthy(t188518) ? t188518 : element(W8_83964, b_83966); }); truthy(t188519) ? t188519 : element(W8_83964, TX(2)); }); truthy(t188520) ? t188520 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t188521 = get(element(G16_83967, a2_83965), NM(421), SITE(124401)); truthy(t188521) ? t188521 : get(element(G16_83967, b_83966), NM(421), SITE(124402)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 111165
Value w14089(const Call& c) { (void)c;   Box* X_84106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84112 = c[0]; 
return Value((({ Value t188836 = X_84106->v; less(t188836, Value((num(get(i_84112, NM(77), SITE(124598))) - 5.0)), 1); }) && ({ Value t188837 = X_84106->v; less(t188837, add(get(i_84112, NM(75), SITE(124599)), Value(5.0)), 0); })));
}
// e 113915
Value f14322(Value s2_85488, Value q2_85483) { 
double l_85489 = ({ const double t191741 = ({ double t191740 = ({ Value t191738 = element(s2_85488, 0.0); (num(t191738) - num(element(q2_85483, 0.0))); }); Jhypot(t191740, ({ Value t191739 = element(s2_85488, 1.0); (num(t191739) - num(element(q2_85483, 1.0))); })); }); truthy(t191741) ? t191741 : 1.0; }); double k_85490 = (Jmin(num(element(q2_85483, 2.0)), (l_85489 / 2.0)) / l_85489);
return listed({({ Value t191743 = element(q2_85483, 0.0); add(t191743, Value((({ Value t191742 = element(s2_85488, 0.0); (num(t191742) - num(element(q2_85483, 0.0))); }) * k_85490))); }), ({ Value t191745 = element(q2_85483, 1.0); add(t191745, Value((({ Value t191744 = element(s2_85488, 1.0); (num(t191744) - num(element(q2_85483, 1.0))); }) * k_85490))); })});
}
// back 114418
Value w14355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_85581 = c[0]; 
(void)({ const Value t192051 = P14_85581; ({ const Value t192052[] = {TX(8852), Value(2.6), TX(1424), Value(1.0)}; invoke(t192051, NM(1805), SITE(127608), t192052, uint32_t(4)); }); });
(void)({ const Value t192053 = P14_85581; ({ const Value t192054[] = {({ const Value t192055[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t192055, uint32_t(7)); }), G.SKY3_3638, Value(0.28)}; invoke(t192053, NM(181), SITE(127609), t192054, uint32_t(3)); }); });
Value s2_85582 = ({ const Value t192056[] = {P14_85581, self}; call(G.drv_3640, undefined, t192056, uint32_t(2)); });
(void)({ const Value t192057[] = {P14_85581, ({ const Value t192058[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3628, undefined, t192058, uint32_t(4)); }), Value(function(w14356, "", 0, {P14_85581, s2_85582}, 2))}; call(G.inside9_3635, undefined, t192057, uint32_t(3)); });
for (Walk t192059(listed({Value(34.0)})); t192059.next();) { Value x_85583 = t192059.now();
{
(void)({ const Value t192060 = P14_85581; ({ const Value t192061[] = {glue({TX(1643), Value((num(x_85583) - 13.0)), TX(8853), Value((num(x_85583) - 13.0)), TX(8854), Value((num(x_85583) - 13.0)), TX(8855), Value((num(x_85583) - 6.0)), TX(8856), add(x_85583, Value(6.0)), TX(8857), add(x_85583, Value(13.0)), TX(8855), add(x_85583, Value(13.0)), TX(8858), add(x_85583, Value(13.0)), TX(8859)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t192060, NM(1805), SITE(127610), t192061, uint32_t(4)); }); });
(void)({ const Value t192062 = P14_85581; ({ const Value t192063[] = {({ const Value t192064[] = {Value((num(x_85583) - 9.0)), Value(88.0), add(x_85583, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3628, undefined, t192064, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t192062, NM(96), SITE(127611), t192063, uint32_t(3)); }); });
}
}
(void)({ const Value t192065 = P14_85581; ({ const Value t192066[] = {({ const Value t192067[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192067, uint32_t(7)); }), TX(2510)}; invoke(t192065, NM(181), SITE(127612), t192066, uint32_t(2)); }); });
(void)({ const Value t192068 = P14_85581; ({ const Value t192069[] = {({ const Value t192070[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3630, undefined, t192070, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192068, NM(236), SITE(127613), t192069, uint32_t(4)); }); });
(void)({ const Value t192071[] = {P14_85581, TX(8860)}; call(G.line5_3651, undefined, t192071, uint32_t(2)); });
(void)({ const Value t192072 = P14_85581; ({ const Value t192073[] = {TX(8861), Value(0.5), TX(2505), Value(0.7)}; invoke(t192072, NM(183), SITE(127614), t192073, uint32_t(4)); }); });
(void)({ const Value t192074[] = {P14_85581, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8862), Value(false), Value(5.0)}; call(G.lam_6673, undefined, t192074, uint32_t(5)); });
(void)({ const Value t192075 = P14_85581; ({ const Value t192076[] = {TX(1421), ({ const Value t192077[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3628, undefined, t192077, uint32_t(5)); })}; invoke(t192075, NM(257), SITE(127615), t192076, uint32_t(2)); }); });
(void)({ const Value t192078 = P14_85581; ({ const Value t192079[] = {({ const Value t192080[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192080, uint32_t(5)); }), TX(2510)}; invoke(t192078, NM(181), SITE(127616), t192079, uint32_t(2)); }); });
return undefined;
}
// pair2 116462
Value w14510(const Call& c) { (void)c;     Value x02_85930 = c[0]; Value x12_85931 = c[1]; Value y02_85932 = c[2]; Value y12_85933 = c[3]; Value t194172 = c[4]; if (t194172.undef()) t194172 = Value(3.0); Value r_85934 = t194172; 
return Value(function(w14511, "", 1, {x02_85930, x12_85931, y02_85932, y12_85933, r_85934}, 2));
}
// back 117021
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86046 = c[0]; 
(void)({ const Value t194731 = P14_86046; ({ const Value t194732[] = {({ const Value t194733[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3628, undefined, t194733, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194731, NM(183), SITE(128380), t194732, uint32_t(4)); }); });
(void)({ const Value t194734[] = {P14_86046, ({ const Value t194735[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3628, undefined, t194735, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3671, undefined, t194734, uint32_t(5)); });
for (Walk t194736(listed({Value(60.0)})); t194736.next();) { Value x_86047 = t194736.now();
(void)({ const Value t194737 = P14_86046; ({ const Value t194738[] = {glue({TX(1643), x_86047, TX(8977), x_86047, TX(9016)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194737, NM(1805), SITE(128381), t194738, uint32_t(4)); }); });
}
(void)({ const Value t194739[] = {P14_86046}; call(G.bare3_3720, undefined, t194739, uint32_t(1)); });
(void)({ const Value t194740[] = {P14_86046, Value(92.0), Value(390.0)}; call(G.tops_3707, undefined, t194740, uint32_t(3)); });
(void)({ const Value t194741 = P14_86046; ({ const Value t194742[] = {TX(8979), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194741, NM(183), SITE(128382), t194742, uint32_t(4)); }); });
return undefined;
}
// lid2 117580
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86173 = c[0]; Value y_86174 = c[1]; Value col_86175 = c[2]; Value front6_86176 = c[3]; Value t195422 = c[4]; if (t195422.undef()) t195422 = TX(2510); Value stripe_86177 = t195422; Value t195423 = c[5]; if (t195423.undef()) t195423 = Value(12.6); Value r_86178 = t195423; 
(void)({ const Value t195424 = P14_86173; ({ const Value t195425[] = {({ const Value t195426[] = {Value((-7.0)), Value((num(y_86174) - 18.0)), Value(7.0), Value((num(y_86174) - 6.0)), Value(3.0)}; call(G.bx_3628, undefined, t195426, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t195424, NM(181), SITE(128595), t195425, uint32_t(2)); }); });
Value d_86179 = ({ const Value t195427[] = {listed({Value(((-num(r_86178)) * 0.78)), Value((num(y_86174) - (num(r_86178) * 1.12))), Value(5.0)}), listed({Value((num(r_86178) * 0.78)), Value((num(y_86174) - (num(r_86178) * 1.12))), Value(5.0)}), listed({r_86178, Value((num(y_86174) - 1.0)), Value(9.0)}), listed({Value((num(r_86178) * 0.86)), add(y_86174, Value((num(r_86178) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_86174, Value((num(r_86178) * 1.36))), Value(14.0)}), listed({Value(((-num(r_86178)) * 0.86)), add(y_86174, Value((num(r_86178) * 0.9))), Value(10.0)}), listed({Value((-num(r_86178))), Value((num(y_86174) - 1.0)), Value(9.0)})}; call(G.pp_3627, undefined, t195427, uint32_t(7)); });
(void)({ const Value t195428 = P14_86173; ({ const Value t195429[] = {d_86179, col_86175}; invoke(t195428, NM(181), SITE(128596), t195429, uint32_t(2)); }); });
if (!truthy(front6_86176)) {
{
(void)({ const Value t195430 = P14_86173; ({ const Value t195431[] = {({ const Value t195432[] = {Value((-1.8)), Value((num(y_86174) - num(r_86178))), Value(1.8), add(y_86174, Value((num(r_86178) * 1.1))), Value(1.0)}; call(G.bx_3628, undefined, t195432, uint32_t(5)); }), stripe_86177, Value(0.8)}; invoke(t195430, NM(181), SITE(128597), t195431, uint32_t(3)); }); });
(void)({ const Value t195433 = P14_86173; ({ const Value t195434[] = {({ const Value t195435[] = {Value(((-num(r_86178)) * 0.7)), Value((num(y_86174) - (num(r_86178) * 1.05))), Value((num(r_86178) * 0.7)), Value((num(y_86174) - (num(r_86178) * 0.72))), Value(2.0)}; call(G.bx_3628, undefined, t195435, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t195433, NM(181), SITE(128598), t195434, uint32_t(3)); }); });
}
}
(void)({ const Value t195436 = P14_86173; ({ const Value t195437[] = {d_86179, Value((num(y_86174) - (num(r_86178) * 1.2))), add(y_86174, Value((num(r_86178) * 1.2))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t195436, NM(236), SITE(128599), t195437, uint32_t(4)); }); });
if (truthy(front6_86176)) {
{
Value v_86180 = ({ const Value t195438[] = {Value((num(y_86174) - 4.6)), Value((num(r_86178) * 0.82)), add(y_86174, Value(5.0)), Value((num(r_86178) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3630, undefined, t195438, uint32_t(7)); });
(void)({ const Value t195439 = P14_86173; ({ const Value t195440[] = {v_86180, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t195439, NM(181), SITE(128600), t195440, uint32_t(2)); }); });
(void)({ const Value t195441 = P14_86173; ({ const Value t195442[] = {v_86180, Value((num(y_86174) - 5.0)), add(y_86174, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), G.SKY3_3638, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t195441, NM(236), SITE(128601), t195442, uint32_t(4)); }); });
(void)({ const Value t195443 = P14_86173; ({ const Value t195444[] = {v_86180, Value(0.6), TX(1424), Value(0.8)}; invoke(t195443, NM(183), SITE(128602), t195444, uint32_t(4)); }); });
for (Walk t195445(listed({Value(0.0)})); t195445.next();) { Value x_86181 = t195445.now();
(void)({ const Value t195446 = P14_86173; ({ const Value t195447[] = {({ const Value t195448[] = {Value((-4.0)), Value((num(y_86174) - (num(r_86178) * 0.92))), Value(4.0), Value((num(y_86174) - (num(r_86178) * 0.78))), Value(0.6)}; call(G.bx_3628, undefined, t195448, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t195446, NM(181), SITE(128603), t195447, uint32_t(3)); }); });
}
}
}
(void)({ const Value t195449 = P14_86173; ({ const Value t195450[] = {d_86179, Value(0.5), TX(1424), Value(0.6)}; invoke(t195449, NM(183), SITE(128604), t195450, uint32_t(4)); }); });
return undefined;
}
// bonnet 120273
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86749 = c[0]; 
(void)({ const Value t199844 = P14_86749; ({ const Value t199845[] = {({ const Value t199846[] = {TX(9771)}; call(G.s_3757, undefined, t199846, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199844, NM(181), SITE(130088), t199845, uint32_t(2)); }); });
(void)({ const Value t199847 = P14_86749; ({ const Value t199848[] = {({ const Value t199849[] = {TX(9771)}; call(G.s_3757, undefined, t199849, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t199847, NM(236), SITE(130089), t199848, uint32_t(4)); }); });
{ double x_86752 = 6.0;
for (; (x_86752 < 31.0); (void)(x_86752 = (x_86752 + 3.2))) {
(void)({ const Value t199851 = P14_86749; ({ const Value t199852[] = {glue({TX(1643), Value(x_86752), TX(9772)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t199851, NM(183), SITE(130090), t199852, uint32_t(4)); }); });
} }
Value Z6_86750 = ({ const Value t199853[] = {TX(9773)}; call(G.s_3757, undefined, t199853, uint32_t(1)); });
(void)({ const Value t199854 = P14_86749; ({ const Value t199855[] = {Z6_86750}; invoke(t199854, NM(181), SITE(130091), t199855, uint32_t(1)); }); });
(void)({ const Value t199856 = P14_86749; ({ const Value t199857[] = {Z6_86750, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199856, NM(236), SITE(130092), t199857, uint32_t(4)); }); });
(void)({ const Value t199858 = P14_86749; ({ const Value t199859[] = {Z6_86750, Value(0.35), TX(2505), Value(0.7)}; invoke(t199858, NM(183), SITE(130093), t199859, uint32_t(4)); }); });
(void)({ const Value t199860 = P14_86749; ({ const Value t199861[] = {TX(9774), Value(0.8), TX(2549), Value(0.9)}; invoke(t199860, NM(183), SITE(130094), t199861, uint32_t(4)); }); });
Value d_86751 = ({ const Value t199862[] = {TX(9775)}; call(G.s_3757, undefined, t199862, uint32_t(1)); });
(void)({ const Value t199863 = P14_86749; ({ const Value t199864[] = {d_86751}; invoke(t199863, NM(181), SITE(130095), t199864, uint32_t(1)); }); });
(void)({ const Value t199865 = P14_86749; ({ const Value t199866[] = {d_86751, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199865, NM(236), SITE(130096), t199866, uint32_t(4)); }); });
(void)({ const Value t199867 = P14_86749; ({ const Value t199868[] = {({ const Value t199869[] = {TX(9776)}; call(G.s_3757, undefined, t199869, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t199867, NM(183), SITE(130097), t199868, uint32_t(4)); }); });
return undefined;
}
// bonnet 122293
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87325 = c[0]; 
Value b_87326 = ({ const Value t203980[] = {TX(10528)}; call(G.shut_3784, undefined, t203980, uint32_t(1)); });
(void)({ const Value t203981 = P14_87325; ({ const Value t203982[] = {b_87326, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203981, NM(236), SITE(131488), t203982, uint32_t(4)); }); });
(void)({ const Value t203983 = P14_87325; ({ const Value t203984[] = {({ const Value t203985[] = {TX(10529)}; call(G.run4_3785, undefined, t203985, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203983, NM(183), SITE(131489), t203984, uint32_t(4)); }); });
(void)({ const Value t203986 = P14_87325; ({ const Value t203987[] = {({ const Value t203988[] = {TX(10530)}; call(G.run4_3785, undefined, t203988, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203986, NM(183), SITE(131490), t203987, uint32_t(4)); }); });
(void)({ const Value t203989 = P14_87325; ({ const Value t203990[] = {({ const Value t203991[] = {TX(10531)}; call(G.run4_3785, undefined, t203991, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203989, NM(183), SITE(131491), t203990, uint32_t(4)); }); });
(void)({ const Value t203992 = P14_87325; ({ const Value t203993[] = {({ const Value t203994[] = {TX(10532)}; call(G.run4_3785, undefined, t203994, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203992, NM(183), SITE(131492), t203993, uint32_t(4)); }); });
return undefined;
}
// dash 125733
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88129 = c[0]; 
(void)({ const Value t210150[] = {P14_88129, TX(11739), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3879, undefined, t210150, uint32_t(6)); });
(void)({ const Value t210151 = P14_88129; ({ const Value t210152[] = {TX(11740), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210151, NM(236), SITE(133778), t210152, uint32_t(4)); }); });
(void)({ const Value t210153 = P14_88129; ({ const Value t210154[] = {({ const Value t210155[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3867, undefined, t210155, uint32_t(5)); }), TX(1424)}; invoke(t210153, NM(181), SITE(133779), t210154, uint32_t(2)); }); });
{ double i_88131 = 0.0;
for (; (i_88131 < 11.0); (i_88131 = (i_88131 + 1.0))) {
for (Walk t210157(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t210157.next();) { Value y_88132 = t210157.now();
(void)({ const Value t210158 = P14_88129; ({ const Value t210159[] = {({ const Value t210160[] = {Value((39.8 + (i_88131 * 1.36))), y_88132, Value(0.34)}; call(G.el_3868, undefined, t210160, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t210158, NM(181), SITE(133780), t210159, uint32_t(2)); }); });
}
} }
Value b_88130 = TX(11741);
(void)({ const Value t210161 = P14_88129; ({ const Value t210162[] = {b_88130, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210161, NM(181), SITE(133781), t210162, uint32_t(2)); }); });
(void)({ const Value t210163 = P14_88129; ({ const Value t210164[] = {b_88130, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t210163, NM(236), SITE(133782), t210164, uint32_t(4)); }); });
(void)({ const Value t210165 = P14_88129; ({ const Value t210166[] = {b_88130, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t210165, NM(183), SITE(133783), t210166, uint32_t(4)); }); });
for (Walk t210167(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t210167.next();) { Value x_88133 = t210167.now();
{
(void)({ const Value t210168 = P14_88129; ({ const Value t210169[] = {({ const Value t210170[] = {x_88133, Value((-40.6)), Value(1.5)}; call(G.el_3868, undefined, t210170, uint32_t(3)); }), TX(1424)}; invoke(t210168, NM(181), SITE(133784), t210169, uint32_t(2)); }); });
(void)({ const Value t210171 = P14_88129; ({ const Value t210172[] = {({ const Value t210173[] = {x_88133, Value((-40.4)), Value(0.9)}; call(G.el_3868, undefined, t210173, uint32_t(3)); }), TX(1423)}; invoke(t210171, NM(181), SITE(133785), t210172, uint32_t(2)); }); });
}
}
(void)({ const Value t210174 = P14_88129; ({ const Value t210175[] = {({ const Value t210176[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3868, undefined, t210176, uint32_t(3)); }), TX(2531)}; invoke(t210174, NM(181), SITE(133786), t210175, uint32_t(2)); }); });
(void)({ const Value t210177 = P14_88129; ({ const Value t210178[] = {({ const Value t210179[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3868, undefined, t210179, uint32_t(3)); }), TX(1424)}; invoke(t210177, NM(181), SITE(133787), t210178, uint32_t(2)); }); });
(void)({ const Value t210180 = P14_88129; ({ const Value t210181[] = {TX(11742), Value(0.5), TX(1424), Value(0.8)}; invoke(t210180, NM(183), SITE(133788), t210181, uint32_t(4)); }); });
(void)({ const Value t210182[] = {P14_88129, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3880, undefined, t210182, uint32_t(5)); });
return undefined;
}
// dash 128987
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88968 = c[0]; 
(void)({ const Value t215822 = P14_88968; ({ const Value t215823[] = {({ const Value t215824[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3787, undefined, t215824, uint32_t(5)); }), TX(1424)}; invoke(t215822, NM(181), SITE(135960), t215823, uint32_t(2)); }); });
(void)({ const Value t215825 = P14_88968; ({ const Value t215826[] = {({ const Value t215827[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3787, undefined, t215827, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215825, NM(236), SITE(135961), t215826, uint32_t(4)); }); });
(void)({ const Value t215828 = P14_88968; ({ const Value t215829[] = {({ const Value t215830[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3787, undefined, t215830, uint32_t(4)); }), TX(1424)}; invoke(t215828, NM(181), SITE(135962), t215829, uint32_t(2)); }); });
Value d_88969 = ({ const Value t215831[] = {TX(12867)}; call(G.shut_3784, undefined, t215831, uint32_t(1)); });
(void)({ const Value t215832 = P14_88968; ({ const Value t215833[] = {d_88969, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t215832, NM(181), SITE(135963), t215833, uint32_t(2)); }); });
(void)({ const Value t215834 = P14_88968; ({ const Value t215835[] = {d_88969, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t215834, NM(236), SITE(135964), t215835, uint32_t(4)); }); });
(void)({ const Value t215836 = P14_88968; ({ const Value t215837[] = {({ const Value t215838[] = {TX(12868)}; call(G.shut_3784, undefined, t215838, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t215836, NM(236), SITE(135965), t215837, uint32_t(4)); }); });
(void)({ const Value t215839 = P14_88968; ({ const Value t215840[] = {({ const Value t215841[] = {TX(12869)}; call(G.run4_3785, undefined, t215841, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215839, NM(183), SITE(135966), t215840, uint32_t(4)); }); });
(void)({ const Value t215842 = P14_88968; ({ const Value t215843[] = {({ const Value t215844[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3787, undefined, t215844, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215842, NM(181), SITE(135967), t215843, uint32_t(3)); }); });
(void)({ const Value t215845[] = {P14_88968, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215845, uint32_t(7)); });
(void)({ const Value t215846[] = {P14_88968, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215846, uint32_t(7)); });
(void)({ const Value t215847 = P14_88968; ({ const Value t215848[] = {({ const Value t215849[] = {TX(12870)}; call(G.shut_3784, undefined, t215849, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215847, NM(181), SITE(135968), t215848, uint32_t(2)); }); });
(void)({ const Value t215850 = P14_88968; ({ const Value t215851[] = {({ const Value t215852[] = {TX(12871)}; call(G.shut_3784, undefined, t215852, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t215850, NM(181), SITE(135969), t215851, uint32_t(2)); }); });
(void)({ const Value t215853 = P14_88968; ({ const Value t215854[] = {({ const Value t215855[] = {TX(12872)}; call(G.run4_3785, undefined, t215855, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t215853, NM(183), SITE(135970), t215854, uint32_t(4)); }); });
for (Walk t215856(listed({Value((-33.4)), Value(33.4)})); t215856.next();) { Value x_88970 = t215856.now();
{
Value q2_88971 = ({ const Value t215857[] = {Value((num(x_88970) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3787, undefined, t215857, uint32_t(5)); });
(void)({ const Value t215858 = P14_88968; ({ const Value t215859[] = {q2_88971, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t215858, NM(181), SITE(135971), t215859, uint32_t(2)); }); });
(void)({ const Value t215860 = P14_88968; ({ const Value t215861[] = {q2_88971, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t215860, NM(236), SITE(135972), t215861, uint32_t(4)); }); });
(void)({ const Value t215862 = P14_88968; ({ const Value t215863[] = {q2_88971, Value(0.5), TX(1424), Value(0.8)}; invoke(t215862, NM(183), SITE(135973), t215863, uint32_t(4)); }); });
(void)({ const Value t215864 = P14_88968; ({ const Value t215865[] = {({ const Value t215866[] = {x_88970, Value((-24.8)), Value(4.7)}; call(G.ov2_3786, undefined, t215866, uint32_t(3)); }), TX(1424)}; invoke(t215864, NM(181), SITE(135974), t215865, uint32_t(2)); }); });
(void)({ const Value t215867 = P14_88968; ({ const Value t215868[] = {({ const Value t215869[] = {x_88970, Value((-24.8)), Value(4.5)}; call(G.ov2_3786, undefined, t215869, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t215867, NM(183), SITE(135975), t215868, uint32_t(4)); }); });
for (Walk t215870(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t215870.next();) { Value k_88972 = t215870.now();
(void)({ const Value t215871 = P14_88968; ({ const Value t215872[] = {glue({TX(1643), Value((num(x_88970) - 3.4)), TX(1), Value(((-24.8) + (num(k_88972) * 0.9))), TX(2502), add(x_88970, Value(3.4)), TX(1), Value((((-24.8) + (num(k_88972) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t215871, NM(183), SITE(135976), t215872, uint32_t(4)); }); });
}
(void)({ const Value t215873 = P14_88968; ({ const Value t215874[] = {({ const Value t215875[] = {x_88970, Value((-36.2)), Value(5.0)}; call(G.ov2_3786, undefined, t215875, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215873, NM(181), SITE(135977), t215874, uint32_t(2)); }); });
(void)({ const Value t215876 = P14_88968; ({ const Value t215877[] = {({ const Value t215878[] = {x_88970, Value((-36.2)), Value(4.9)}; call(G.ov2_3786, undefined, t215878, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t215876, NM(183), SITE(135978), t215877, uint32_t(4)); }); });
(void)({ const Value t215879 = P14_88968; ({ const Value t215880[] = {({ const Value t215881[] = {glue({Value((num(x_88970) - 1.3)), TX(12873), add(x_88970, Value(1.3)), TX(12873), add(x_88970, Value(1.3)), TX(12874), Value((num(x_88970) - 1.3)), TX(12875)})}; call(G.shut_3784, undefined, t215881, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215879, NM(181), SITE(135979), t215880, uint32_t(2)); }); });
(void)({ const Value t215882 = P14_88968; ({ const Value t215883[] = {glue({TX(1643), x_88970, TX(12876)}), Value(0.6), TX(1575), Value(0.8)}; invoke(t215882, NM(183), SITE(135980), t215883, uint32_t(4)); }); });
}
}
(void)({ const Value t215884 = P14_88968; ({ const Value t215885[] = {({ const Value t215886[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3787, undefined, t215886, uint32_t(5)); }), TX(1424)}; invoke(t215884, NM(181), SITE(135981), t215885, uint32_t(2)); }); });
(void)({ const Value t215887 = P14_88968; ({ const Value t215888[] = {({ const Value t215889[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t215889, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t215887, NM(181), SITE(135982), t215888, uint32_t(3)); }); });
(void)({ const Value t215890 = P14_88968; ({ const Value t215891[] = {({ const Value t215892[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3787, undefined, t215892, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t215890, NM(236), SITE(135983), t215891, uint32_t(4)); }); });
(void)({ const Value t215893[] = {P14_88968, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215893, uint32_t(7)); });
(void)({ const Value t215894 = P14_88968; ({ const Value t215895[] = {({ const Value t215896[] = {TX(12877)}; call(G.shut_3784, undefined, t215896, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215894, NM(181), SITE(135984), t215895, uint32_t(2)); }); });
(void)({ const Value t215897 = P14_88968; ({ const Value t215898[] = {({ const Value t215899[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t215899, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215897, NM(181), SITE(135985), t215898, uint32_t(2)); }); });
for (Walk t215900(listed({listed({Value((-38.6)), Value(49.0), TX(2549)}), listed({Value((-41.4)), Value(55.0), TX(2549)})})); t215900.next();) { const Value t215901 = listOf(t215900.now()); Value y_88973 = element(t215901, 0.0); Value x_88974 = element(t215901, 1.0); Value c2_88975 = element(t215901, 2.0);
{
(void)({ const Value t215902 = P14_88968; ({ const Value t215903[] = {glue({TX(12878), y_88973, TX(12879)}), Value(0.5), (less(y_88973, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t215902, NM(183), SITE(135986), t215903, uint32_t(4)); }); });
(void)({ const Value t215904 = P14_88968; ({ const Value t215905[] = {({ const Value t215906[] = {x_88974, Value((num(y_88973) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3787, undefined, t215906, uint32_t(5)); }), c2_88975, Value(0.9)}; invoke(t215904, NM(181), SITE(135987), t215905, uint32_t(3)); }); });
}
}
(void)({ const Value t215907 = P14_88968; ({ const Value t215908[] = {({ const Value t215909[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3786, undefined, t215909, uint32_t(3)); }), TX(1424)}; invoke(t215907, NM(181), SITE(135988), t215908, uint32_t(2)); }); });
(void)({ const Value t215910 = P14_88968; ({ const Value t215911[] = {({ const Value t215912[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3786, undefined, t215912, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215910, NM(183), SITE(135989), t215911, uint32_t(4)); }); });
(void)({ const Value t215913 = P14_88968; ({ const Value t215914[] = {({ const Value t215915[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3787, undefined, t215915, uint32_t(5)); }), TX(1424)}; invoke(t215913, NM(181), SITE(135990), t215914, uint32_t(2)); }); });
(void)({ const Value t215916 = P14_88968; ({ const Value t215917[] = {({ const Value t215918[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3787, undefined, t215918, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215916, NM(181), SITE(135991), t215917, uint32_t(2)); }); });
(void)({ const Value t215919 = P14_88968; ({ const Value t215920[] = {({ const Value t215921[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t215921, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t215919, NM(181), SITE(135992), t215920, uint32_t(3)); }); });
for (Walk t215922(listed({Value(46.4), Value(60.4)})); t215922.next();) { Value x_88976 = t215922.now();
(void)({ const Value t215923 = P14_88968; ({ const Value t215924[] = {({ const Value t215925[] = {x_88976, Value((-56.0)), Value(1.2)}; call(G.ov2_3786, undefined, t215925, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t215923, NM(181), SITE(135993), t215924, uint32_t(2)); }); });
}
(void)({ const Value t215926 = P14_88968; ({ const Value t215927[] = {({ const Value t215928[] = {TX(12880)}; call(G.shut_3784, undefined, t215928, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t215926, NM(236), SITE(135994), t215927, uint32_t(4)); }); });
(void)({ const Value t215929 = P14_88968; ({ const Value t215930[] = {TX(12881), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t215929, NM(183), SITE(135995), t215930, uint32_t(4)); }); });
(void)({ const Value t215931 = P14_88968; ({ const Value t215932[] = {({ const Value t215933[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3786, undefined, t215933, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t215931, NM(236), SITE(135996), t215932, uint32_t(4)); }); });
return undefined;
}
// draw 129993
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89208 = c[0]; 
Value c2_89209 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t217833[] = {P14_89208, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_89209}; call(G.spoke2_3794, undefined, t217833, uint32_t(5)); });
(void)({ const Value t217834[] = {P14_89208, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_89209}; call(G.spoke2_3794, undefined, t217834, uint32_t(5)); });
(void)({ const Value t217835[] = {P14_89208, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_89209}; call(G.spoke2_3794, undefined, t217835, uint32_t(5)); });
for (Walk t217836(listed({TX(13234), TX(13235), TX(13236)})); t217836.next();) { Value s2_89210 = t217836.now();
(void)({ const Value t217837 = P14_89208; ({ const Value t217838[] = {s2_89210, Value(0.5), TX(1575), Value(0.14)}; invoke(t217837, NM(183), SITE(136650), t217838, uint32_t(4)); }); });
}
(void)({ const Value t217839[] = {P14_89208, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3793, undefined, t217839, uint32_t(4)); });
(void)({ const Value t217840 = P14_89208; ({ const Value t217841[] = {({ const Value t217842[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3786, undefined, t217842, uint32_t(3)); }), c2_89209}; invoke(t217840, NM(181), SITE(136651), t217841, uint32_t(2)); }); });
(void)({ const Value t217843 = P14_89208; ({ const Value t217844[] = {({ const Value t217845[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3786, undefined, t217845, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t217843, NM(183), SITE(136652), t217844, uint32_t(4)); }); });
{ double i_89211 = 0.0;
for (; (i_89211 < 6.0); (i_89211 = (i_89211 + 1.0))) {
{
double t_89212 = (((i_89211 * M_PI) / 3.0) + 0.52);
(void)({ const Value t217847 = P14_89208; ({ const Value t217848[] = {({ const Value t217849[] = {Value((std::cos(t_89212) * 4.3)), Value((std::sin(t_89212) * 4.3)), Value(0.5)}; call(G.ov2_3786, undefined, t217849, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217847, NM(181), SITE(136653), t217848, uint32_t(2)); }); });
}
} }
(void)({ const Value t217850 = P14_89208; ({ const Value t217851[] = {({ const Value t217852[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t217852, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t217850, NM(236), SITE(136654), t217851, uint32_t(4)); }); });
(void)({ const Value t217853 = P14_89208; ({ const Value t217854[] = {({ const Value t217855[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t217855, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t217853, NM(183), SITE(136655), t217854, uint32_t(4)); }); });
return undefined;
}
// draw 130874
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89698 = c[0]; Value L3_89699 = c[1]; Value X_89700 = c[2]; 
Value q2_89701 = ({ const Value t219396[] = {Value((num(L3_89699) * 0.5))}; call(X_89700, undefined, t219396, uint32_t(1)); });
(void)({ const Value t219397 = P14_89698; ({ const Value t219398[] = {({ const Value t219399[] = {Value(((-num(q2_89701)) * 0.05)), Value((num(L3_89699) * 0.36)), Value((num(q2_89701) * 0.05)), Value((num(L3_89699) * 0.56)), Value(3.0)}; call(G.box8_3962, undefined, t219399, uint32_t(5)); }), Value((num(L3_89699) * 0.34)), Value((num(L3_89699) * 0.56)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t219397, NM(236), SITE(137065), t219398, uint32_t(4)); }); });
(void)({ const Value t219400 = P14_89698; ({ const Value t219401[] = {glue({TX(1643), ({ const Value t219402[] = {Value(((-num(q2_89701)) * 0.5))}; call(G.N5_3952, undefined, t219402, uint32_t(1)); }), TX(1), ({ const Value t219403[] = {Value((num(L3_89699) * 0.3))}; call(G.N5_3952, undefined, t219403, uint32_t(1)); }), TX(2502), ({ const Value t219404[] = {Value((num(q2_89701) * 0.5))}; call(G.N5_3952, undefined, t219404, uint32_t(1)); }), TX(1), ({ const Value t219405[] = {Value((num(L3_89699) * 0.3))}; call(G.N5_3952, undefined, t219405, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219400, NM(183), SITE(137066), t219401, uint32_t(4)); }); });
for (Walk t219406(listed({Value((-1.0)), Value(1.0)})); t219406.next();) { Value s2_89702 = t219406.now();
{
(void)({ const Value t219407 = P14_89698; ({ const Value t219408[] = {({ const Value t219409[] = {Value((less(s2_89702, Value(0.0), 1) ? (num(q2_89701) * 0.6) : ((-num(q2_89701)) * 0.98))), Value(0.0), Value((less(s2_89702, Value(0.0), 1) ? (num(q2_89701) * 0.98) : ((-num(q2_89701)) * 0.6))), Value((num(L3_89699) * 0.84)), Value(9.0)}; call(G.box8_3962, undefined, t219409, uint32_t(5)); }), Value(0.0), Value((num(L3_89699) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219407, NM(236), SITE(137067), t219408, uint32_t(4)); }); });
(void)({ const Value t219410 = P14_89698; ({ const Value t219411[] = {glue({TX(1643), ({ const Value t219412[] = {Value(((num(s2_89702) * num(q2_89701)) * 0.56))}; call(G.N5_3952, undefined, t219412, uint32_t(1)); }), TX(1), ({ const Value t219413[] = {Value((num(L3_89699) * 0.06))}; call(G.N5_3952, undefined, t219413, uint32_t(1)); }), TX(8818), ({ const Value t219414[] = {Value(((num(s2_89702) * num(q2_89701)) * 0.52))}; call(G.N5_3952, undefined, t219414, uint32_t(1)); }), TX(1), ({ const Value t219415[] = {Value((num(L3_89699) * 0.5))}; call(G.N5_3952, undefined, t219415, uint32_t(1)); }), TX(197), ({ const Value t219416[] = {Value(((num(s2_89702) * num(q2_89701)) * 0.44))}; call(G.N5_3952, undefined, t219416, uint32_t(1)); }), TX(1), ({ const Value t219417[] = {Value((num(L3_89699) * 0.86))}; call(G.N5_3952, undefined, t219417, uint32_t(1)); })}), Value(3.4), TX(1424), Value(0.12)}; invoke(t219410, NM(183), SITE(137068), t219411, uint32_t(4)); }); });
}
}
return undefined;
}
// tri 131053
Value w15266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89791 = c[0]; Value n3_89792 = c[1]; Value col_89793 = c[2]; Value uv_89794 = c[3]; 
Value N8_89795 = ({ const Value t219565[] = {({ const Value t219566[] = {element(n3_89792, 0.0), element(n3_89792, 1.0)}; call(G.add9_3975, undefined, t219566, uint32_t(2)); }), element(n3_89792, 2.0)}; call(G.add9_3975, undefined, t219565, uint32_t(2)); }); Value l_89796 = (less(({ const Value t219567[] = {({ const Value t219568[] = {({ const Value t219569[] = {element(p_89791, 1.0), element(p_89791, 0.0)}; call(G.sub_3976, undefined, t219569, uint32_t(2)); }), ({ const Value t219570[] = {element(p_89791, 2.0), element(p_89791, 0.0)}; call(G.sub_3976, undefined, t219570, uint32_t(2)); })}; call(G.cross4_3978, undefined, t219568, uint32_t(2)); }), N8_89795}; call(G.dot2_3977, undefined, t219567, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t219571(l_89796); t219571.next();) { Value i_89797 = t219571.now();
(void)({ const Value t219572 = get(self, NM(74), SITE(137118)); ({ const Value t219573[] = {listed({element(p_89791, i_89797), ({ const Value t219574[] = {element(n3_89792, i_89797)}; call(G.unit_3979, undefined, t219574, uint32_t(1)); }), (truthy(uv_89794) ? element(uv_89794, i_89797) : (equal(col_89793, TX(1446)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3246), SITE(137119)), col_89793))), Value((equal(col_89793, TX(1446)) ? 1.0 : 0.0))})}; invoke(t219572, NM(2), SITE(137120), t219573, uint32_t(1)); }); });
}
return undefined;
}
// function 131871
Value w15379(const Call& c) { (void)c;     Value q2_90194 = c[0]; 
return Value(less(element(q2_90194, 3.0), Value(0.0), 3));
}
// able 131878
Value w15383(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4294;
}
// stamp 132177
Value w15422(const Call& c) { (void)c;   Box* L3_90423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_90427 = c[0]; 
(void)(L3_90423->v = get(K_90427, NM(171), SITE(138340)));
return K_90427;
}
// function 133243
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90998 = c.fn->held_()[0]; const Value H6_90991 = c.fn->held_()[1];   
return ({ const Value t222602[] = {o_90998, H6_90991}; call(G.stands2_4070, undefined, t222602, uint32_t(2)); });
}
// function 133565
Value w15537(const Call& c) { (void)c;   const double X_91268 = num(c.fn->held_()[0]);  Value i_91269 = c[0]; 
return Value(((X_91268 > (num(get(i_91269, NM(77), SITE(140223))) - 4.0)) && less(Value(X_91268), add(get(i_91269, NM(75), SITE(140224)), Value(4.0)), 0)));
}
// function 134315
Value w15594(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91489 = c.fn->held_()[0];   
return f4216(self, st4_91489);
}
// mix11 134876
Value w15653(const Call& c) { (void)c;     Value a2_91941 = c[0]; Value b_91942 = c[1]; Value t_91943 = c[2]; 
return add(a2_91941, Value(((num(b_91942) - num(a2_91941)) * num(t_91943))));
}
// lamps 136686
Value w15809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 136731
Value w15818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227467 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(533), t227467, SITE(143153)); t227467; });
(void)({ const Value t227468 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(206), t227468, SITE(143154)); t227468; });
(void)({ const Value t227469 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3389), t227469, SITE(143155)); t227469; });
(void)({ const Value t227470 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3390), t227470, SITE(143156)); t227470; });
(void)({ const Value t227471 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(385), t227471, SITE(143157)); t227471; });
(void)({ const Value t227472 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3391), t227472, SITE(143158)); t227472; });
(void)({ const double t227473 = 1.0; set(self, NM(984), Value(t227473), SITE(143159)); t227473; });
(void)({ const Value t227474 = TX(2); set(self, NM(3392), t227474, SITE(143160)); t227474; });
(void)({ const Value t227475 = construct(G.Clock_4163, nullptr, uint32_t(0)); set(self, NM(1999), t227475, SITE(143161)); t227475; });
(void)({ const Value t227477 = ({ const Value t227476[] = {G.chief_194}; construct(G.Clocks_195, t227476, uint32_t(1)); }); set(self, NM(2130), t227477, SITE(143162)); t227477; });
(void)({ const Value t227478 = TX(2); set(self, NM(1200), t227478, SITE(143163)); t227478; });
(void)({ const double t227479 = 0.0; set(self, NM(53), Value(t227479), SITE(143164)); t227479; });
return self;
}
// P13 137518
Value w15880(const Call& c) { (void)c;     Value kind3_92913 = c[0]; Value out10_92914 = c[1]; Value sill3_92915 = c[2]; Value top2_92916 = c[3]; Value eng_92917 = c[4]; Value deg_92918 = c[5]; Value hz_92919 = c[6]; Value shake_92920 = c[7]; Value order3_92921 = c[8]; Value more7_92922 = c[9]; 
return ({ Obj* t228362 = object(10); t228362->put(NM(56), kind3_92913); t228362->put(NM(924), out10_92914); t228362->put(NM(528), sill3_92915); t228362->put(NM(13), top2_92916); t228362->put(NM(1916), eng_92917); t228362->put(NM(3410), deg_92918); t228362->put(NM(2466), hz_92919); t228362->put(NM(2217), shake_92920); t228362->put(NM(3411), order3_92921); copyInto(t228362, more7_92922); Value{t228362}; });
}
// function 137595
Value w15890(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92938 = c.fn->held_()[0]; const Value x_92939 = c.fn->held_()[1];   
Value l_92940 = ({ const Value t228399 = get(({ const Value t228398[] = {i_92938}; call(G.panes2_1317, undefined, t228398, uint32_t(1)); }), NM(82), SITE(144033)); ({ const Value t228400[] = {Value(function(w15891, "", 2, {}, 2))}; invoke(t228399, NM(16), SITE(144034), t228400, uint32_t(1)); }); }); Value at14_92941 = add(x_92939, Value(0.1)); Value w_92942 = ({ const Value t228407 = element(({ const Value t228403 = ({ const Value t228401 = l_92940; ({ const Value t228402[] = {Value(function(w15893, "", 1, {at14_92941}, 2))}; invoke(t228401, NM(52), SITE(144035), t228402, uint32_t(1)); }); }); ({ const Value t228404[] = {Value(function(w15894, "", 2, {}, 2))}; invoke(t228403, NM(67), SITE(144036), t228404, uint32_t(1)); }); }), 0.0); truthy(t228407) ? t228407 : element(({ const Value t228405 = l_92940; ({ const Value t228406[] = {Value(function(w15895, "", 2, {at14_92941}, 2))}; invoke(t228405, NM(67), SITE(144037), t228406, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t228408 = array(2); spread(t228408, ({ const Value t228409 = w_92942; ({ const Value t228410[] = {Value(0.0), Value(4.0)}; invoke(t228409, NM(211), SITE(144038), t228410, uint32_t(2)); }); })); t228408->push(({ const Value t228412 = ({ const Value t228411[] = {i_92938}; call(G.panes2_1317, undefined, t228411, uint32_t(1)); }); ({ const Value t228413[] = {element(w_92942, 4.0)}; invoke(t228412, NM(852), SITE(144039), t228413, uint32_t(1)); }); })); Value{t228408}; });
}
// constructor 138388
Value w15952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t228916 = 2.0; set(self, NM(422), Value(t228916), SITE(144258)); t228916; });
(void)({ const Value t228917 = Value(object()); set(self, NM(1271), t228917, SITE(144259)); t228917; });
(void)({ const Value t228918 = Value(array()); set(self, NM(129), t228918, SITE(144260)); t228918; });
(void)({ const Value t228919 = made(SHAPE(2194), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1343), t228919, SITE(144261)); t228919; });
(void)({ const Value t228920 = Value(object()); set(self, NM(2306), t228920, SITE(144262)); t228920; });
(void)({ const Value t228922 = ({ const Value t228921[] = {Value(6.0)}; construct(global(NM(510), SITE(144263)), t228921, uint32_t(1)); }); set(self, NM(3156), t228922, SITE(144264)); t228922; });
(void)({ const Value t228923 = listed({Value(0.0), Value(0.0)}); set(self, NM(599), t228923, SITE(144265)); t228923; });
(void)({ const Value t228924 = construct(G.Heat_4200, nullptr, uint32_t(0)); set(self, NM(2319), t228924, SITE(144266)); t228924; });
(void)({ const Value t228925 = made(SHAPE(2195), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2408), t228925, SITE(144267)); t228925; });
(void)({ const Value t228926 = null; set(self, NM(3158), t228926, SITE(144268)); t228926; });
(void)({ const double t228927 = 0.0; set(self, NM(532), Value(t228927), SITE(144269)); t228927; });
(void)({ const double t228928 = 0.0; set(self, NM(167), Value(t228928), SITE(144270)); t228928; });
(void)({ const double t228929 = 0.0; set(self, NM(123), Value(t228929), SITE(144271)); t228929; });
(void)({ const double t228930 = (-0.5); set(self, NM(273), Value(t228930), SITE(144272)); t228930; });
(void)({ const Value t228931 = Value(object()); set(self, NM(939), t228931, SITE(144273)); t228931; });
(void)({ const Value t228932 = null; set(self, NM(3418), t228932, SITE(144274)); t228932; });
(void)({ const double t228933 = 0.0; set(self, NM(3419), Value(t228933), SITE(144275)); t228933; });
(void)({ const Value t228934 = self; invoke(t228934, NM(3080), SITE(144276), nullptr, uint32_t(0)); });
return self;
}
// steam 140747
Value w16105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94414 = c[0]; Value q2_94415 = c[1]; Value L3_94416 = c[2]; 
Value C5_94417 = get(self, NM(128), SITE(147621)); Value f3_94418 = get(self, NM(509), SITE(147622)); Value u_94419 = get(self, NM(122), SITE(147623));
if (truthy(({ const Value t232780 = ({ const Value t232779 = ({ const Value t232778 = ({ const Value t232777 = ({ const Value t232776 = get(A3_94414, NM(3312), SITE(147624)); truthy(t232776) ? t232776 : Value(!equal(get(self, NM(56), SITE(147625)), TX(1110))); }); truthy(t232777) ? t232777 : Value(!less(get(C5_94417, NM(1916), SITE(147626)), Value(0.2), 1)); }); truthy(t232778) ? t232778 : Value(less(u_94419, Value(0.0), 0)); }); truthy(t232779) ? t232779 : Value(less(u_94419, Value(9.0), 1)); }); truthy(t232780) ? t232780 : Value(equal(get(C5_94417, NM(56), SITE(147627)), TX(1226))); }))) {
return undefined;
}
double v_94420 = std::fabs(num(({ const Value t232781 = get(f3_94418, NM(167), SITE(147628)); !t232781.none() ? t232781 : get(self, NM(899), SITE(147629)); }))); double much2_94421 = ({ double t232784 = ({ double t232782 = (0.45 + (0.55 * std::exp(((-num(u_94419)) * 0.7)))); (t232782 * std::exp(((-Jmax(0.0, (num(u_94419) - 4.0))) * 0.6))); }); (t232784 * num(({ const Value t232783[] = {Value((num(u_94419) * 7.0))}; call(G.clamp19_4282, undefined, t232783, uint32_t(1)); }))); }); double T4_94422 = (1.15 / (0.7 + (v_94420 * 0.07))); Value mid5_94423 = (truthy(get(self, NM(94), SITE(147634))) ? get(get(self, NM(221), SITE(147630)), NM(366), SITE(147631)) : Value(({ Value t232785 = get(f3_94418, NM(222), SITE(147632)); (num(t232785) - num(get(C5_94417, NM(555), SITE(147633)))); }))); Value white2_94424 = ({ const Value t232786 = L3_94416; ({ const Value t232787[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t232786, NM(267), SITE(147635), t232787, uint32_t(1)); }); }); Value blue2_94425 = ({ const Value t232788 = L3_94416; ({ const Value t232789[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t232788, NM(267), SITE(147636), t232789, uint32_t(1)); }); });
Value o_94426 = ({ const Value t232790 = self; ({ const Value t232791[] = {A3_94414, q2_94415, mid5_94423, get(get(self, NM(221), SITE(147637)), NM(84), SITE(147638)), Value(0.0)}; invoke(t232790, NM(53), SITE(147639), t232791, uint32_t(5)); }); }); double eye4_94427 = ({ double t232796 = ({ double t232793 = ({ Value t232792 = element(get(A3_94414, NM(805), SITE(147640)), 0.0); (num(t232792) - num(element(o_94426, 0.0))); }); (t232793 * num(element(get(A3_94414, NM(1670), SITE(147641)), 0.0))); }); (t232796 + ({ double t232795 = ({ Value t232794 = element(get(A3_94414, NM(805), SITE(147642)), 2.0); (num(t232794) - num(element(o_94426, 2.0))); }); (t232795 * num(element(get(A3_94414, NM(1670), SITE(147643)), 2.0))); })); }); double from3_94428 = (num(get(C5_94417, NM(58), SITE(147644))) * 0.44);
{ double i_94429 = 0.0;
for (; (i_94429 < 22.0); (i_94429 = (i_94429 + 1.0))) {
{
double a2_94430 = ({ double t232798 = (num(u_94419) / T4_94422); (t232798 + (i_94429 / 22.0)); }); double w_94431 = Jmod(a2_94430, 1.0); double n3_94432 = ((std::floor(a2_94430) * 22.0) + i_94429); Value x_94433 = ({ const Value t232799[] = {Value((from3_94428 - (0.5 * num(({ const Value t232800[] = {Value((n3_94432 + 5.0))}; call(G.rand_4288, undefined, t232800, uint32_t(1)); }))))), Value((eye4_94427 + 0.8)), Value(w_94431)}; call(G.mix14_4283, undefined, t232799, uint32_t(3)); }); double near13_94434 = (num(x_94433) - eye4_94427);
if ((near13_94434 < 0.75)) {
continue;
}
double side7_94435 = (({ double t232802 = (num(({ const Value t232801[] = {Value((n3_94432 + 9.0))}; call(G.rand_4288, undefined, t232801, uint32_t(1)); })) - 0.5); (t232802 * num(get(C5_94417, NM(4), SITE(147645)))); }) * (0.85 + (0.3 * w_94431))); Value y_94436 = ({ const Value t232803[] = {Value((num(get(C5_94417, NM(182), SITE(147646))) * 0.52)), Value(({ double t232806 = (({ Value t232804 = element(get(A3_94414, NM(805), SITE(147647)), 1.0); (num(t232804) - num(element(o_94426, 1.0))); }) - 0.25); (t232806 + (0.55 * num(({ const Value t232805[] = {Value((n3_94432 + 7.0))}; call(G.rand_4288, undefined, t232805, uint32_t(1)); })))); })), Value(Jpow(w_94431, 0.8))}; call(G.mix14_4283, undefined, t232803, uint32_t(3)); }); Value p_94437 = ({ const Value t232807 = self; ({ const Value t232808[] = {A3_94414, q2_94415, add(mid5_94423, x_94433), add(get(get(self, NM(221), SITE(147648)), NM(84), SITE(147649)), Value(side7_94435)), y_94436}; invoke(t232807, NM(53), SITE(147650), t232808, uint32_t(5)); }); });
(void)({ const Value t232809 = get(A3_94414, NM(2874), SITE(147651)); ({ const Value t232810[] = {element(p_94437, 0.0), element(p_94437, 1.0), element(p_94437, 2.0), Value((0.24 + (0.46 * w_94431))), (less(({ const Value t232811[] = {Value((n3_94432 + 1.0))}; call(G.rand_4288, undefined, t232811, uint32_t(1)); }), Value(0.65), 0) ? white2_94424 : blue2_94425), Value(Jmin(1.0, ({ double t232814 = ((((0.85 * much2_94421) * Jmin(1.0, (w_94431 * 5.0))) * (1.0 - (w_94431 * 0.55))) * num(({ const Value t232812[] = {Value(((near13_94434 - 0.75) / 0.4))}; call(G.clamp19_4282, undefined, t232812, uint32_t(1)); }))); (t232814 / num(({ const Value t232813[] = {Value(((near13_94434 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4282, undefined, t232813, uint32_t(2)); }))); })))}; invoke(t232809, NM(709), SITE(147652), t232810, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 141915
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94918 = c[0]; 
return Value(!truthy(({ const Value t234397 = G.GONE_4320; ({ const Value t234398[] = {get(c2_94918, NM(110), SITE(149271))}; invoke(t234397, NM(57), SITE(149272), t234398, uint32_t(1)); }); })));
}
// row4 141932
Value w16214(const Call& c) { (void)c;     Value cars6_94929 = c[0]; Value by3_94930 = c[1]; 
return ({ const Value t234411 = f4744(cars6_94929, by3_94930); ({ const Value t234412[] = {Value(function(w16215, "", 1, {}, 2))}; invoke(t234411, NM(472), SITE(149290), t234412, uint32_t(1)); }); });
}
// scene 142742
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235196 = c[0]; if (t235196.undef()) t235196 = Value(object()); const Value t235197 = t235196; needObject(t235197); Value mode_95177 = get(t235197, NM(1019), SITE(150094)); Value seats2_95178 = get(t235197, NM(3579), SITE(150095)); Value car3_95179 = get(t235197, NM(930), SITE(150096)); Value finish2_95180 = get(t235197, NM(1704), SITE(150097)); Value barrier2_95181 = get(t235197, NM(2341), SITE(150098)); 
if ((!looseEqual(car3_95179, null) && !equal(car3_95179, get(self, NM(930), SITE(150099))))) {
{
(void)({ const Value t235198 = car3_95179; set(self, NM(930), t235198, SITE(150100)); t235198; });
(void)({ const bool t235199 = true; set(self, NM(3593), Value(t235199), SITE(150101)); t235199; });
}
}
if (truthy(finish2_95180)) {
(void)({ const Value t235200 = finish2_95180; set(self, NM(1704), t235200, SITE(150102)); t235200; });
}
if (truthy(barrier2_95181)) {
(void)({ const Value t235201 = barrier2_95181; set(self, NM(2341), t235201, SITE(150103)); t235201; });
}
if (!looseEqual(seats2_95178, null)) {
(void)({ const Value t235202 = seats2_95178; set(self, NM(2314), t235202, SITE(150104)); t235202; });
}
Value w_95182 = ({ const Value t235203 = get(self, NM(2314), SITE(150105)); !t235203.none() ? t235203 : TX(1442); }); Value love_95183 = get(self, NM(3594), SITE(150106));
(void)({ const Value t235206 = (equal(w_95182, TX(1442)) ? Value((less(love_95183, Value(0.9), 3) ? 3.0 : (less(love_95183, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_95182)), TX(100)) ? ({ const Value t235204 = element(G.SEATS_4372, w_95182); !t235204.none() ? t235204 : Value(2.0); }) : ({ const Value t235205[] = {Value(Jround(num(w_95182))), Value(0.0), Value(3.0)}; call(G.lim2_4383, undefined, t235205, uint32_t(3)); }))); set(self, NM(3579), t235206, SITE(150107)); t235206; });
if ((!looseEqual(mode_95177, null) && !equal(mode_95177, get(self, NM(1019), SITE(150108))))) {
{
(void)({ const Value t235207 = self; invoke(t235207, NM(2377), SITE(150109), nullptr, uint32_t(0)); });
(void)({ const Value t235208 = mode_95177; set(self, NM(1019), t235208, SITE(150110)); t235208; });
(void)({ const Value t235209 = self; invoke(t235209, NM(1273), SITE(150111), nullptr, uint32_t(0)); });
(void)({ const Value t235210 = add(get(self, NM(122), SITE(150112)), Value(5.0)); set(self, NM(3589), t235210, SITE(150113)); t235210; });
(void)({ const bool t235211 = equal(mode_95177, TX(38)); set(self, NM(3593), Value(t235211), SITE(150114)); t235211; });
}
}
return undefined;
}
// function 143784
Value w16479(const Call& c) { Globals& G = *now_; (void)c;     Value e_95560 = c[0]; 
return Value((({ double t237133 = ({ double t237130 = ({ Value t237127 = ({ const Value t237124 = e_95560; ({ const Value t237125[] = {TX(2047), TX(52), TX(14018)}; invoke(t237124, NM(53), SITE(151726), t237125, uint32_t(3)); }); }); (num(t237127) * (truthy(({ const Value t237126[] = {e_95560, TX(2055), TX(14020), TX(54)}; call(G.at12_4391, undefined, t237126, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t237130 * num(({ const Value t237128 = e_95560; ({ const Value t237129[] = {Value((-3.0)), Value(2.0)}; invoke(t237128, NM(377), SITE(151727), t237129, uint32_t(2)); }); }))); }); (t237133 * (0.5 + (0.5 * num(({ const Value t237131 = e_95560; ({ const Value t237132[] = {Value(40.0), Value(230.0)}; invoke(t237131, NM(395), SITE(151728), t237132, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 143808
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value e_95583 = c[0]; 
return Value((({ double t237275 = ({ Value t237272 = ({ Value t237269 = ({ const Value t237267[] = {e_95583, TX(1903), TX(14023), TX(7989), TX(14026)}; call(G.at12_4391, undefined, t237267, uint32_t(5)); }); add(t237269, Value((0.5 * num(({ const Value t237268[] = {e_95583, TX(14024), TX(52)}; call(G.at12_4391, undefined, t237268, uint32_t(3)); }))))); }); (num(t237272) * num(({ const Value t237270 = e_95583; ({ const Value t237271[] = {Value((-1.0)), Value(4.0)}; invoke(t237270, NM(377), SITE(151789), t237271, uint32_t(2)); }); }))); }); (t237275 * num(({ const Value t237273 = e_95583; ({ const Value t237274[] = {Value(235.0), Value(95.0)}; invoke(t237273, NM(395), SITE(151790), t237274, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143851
Value w16541(const Call& c) { Globals& G = *now_; (void)c;     Value e_95622 = c[0]; 
return Value((({ double t237524 = ({ double t237521 = ({ Value t237518 = ({ const Value t237515 = e_95622; ({ const Value t237516[] = {TX(1854), TX(3334)}; invoke(t237515, NM(53), SITE(151914), t237516, uint32_t(2)); }); }); (num(t237518) * (truthy(({ const Value t237517[] = {e_95622, TX(2355), TX(14038), TX(2022)}; call(G.at12_4391, undefined, t237517, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237521 * num(({ const Value t237519 = e_95622; ({ const Value t237520[] = {Value((-2.0)), Value(3.0)}; invoke(t237519, NM(377), SITE(151915), t237520, uint32_t(2)); }); }))); }); (t237524 * num(add(Value(0.15), ({ const Value t237522 = e_95622; ({ const Value t237523[] = {Value(62.0), Value(205.0)}; invoke(t237522, NM(395), SITE(151916), t237523, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143854
Value w16544(const Call& c) { (void)c;     Value e_95625 = c[0]; 
return Value(({ double t237548 = ({ Value t237545 = ({ const Value t237543 = e_95625; ({ const Value t237544[] = {TX(199)}; invoke(t237543, NM(53), SITE(151925), t237544, uint32_t(1)); }); }); (num(t237545) * (equal(get(e_95625, NM(376), SITE(151926)), TX(2085)) ? 0.4 : 1.0)); }); (t237548 * num(({ const Value t237546 = e_95625; ({ const Value t237547[] = {Value((-4.0)), Value(1.0)}; invoke(t237546, NM(377), SITE(151927), t237547, uint32_t(2)); }); }))); }));
}
// scan 144341
Value w16808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95940 = c[0]; 
Value w_95941 = get(o_95940, NM(119), SITE(153007)); Value L3_95942 = Value(array());
if (truthy(({ Value t239454; t239454 = ({ const Value t239455 = w_95941; if (t239455.none()) goto L239453; get(t239455, NM(74), SITE(153008)); }); L239453: t239454; }))) {
for (Walk t239456(({ const Value t239457 = w_95941; ({ const Value t239458[] = {Value((num(get(self, NM(1755), SITE(153009))) - 6500.0)), add(get(self, NM(1755), SITE(153010)), Value(6500.0)), TX(172)}; invoke(t239457, NM(74), SITE(153011), t239458, uint32_t(3)); }); })); t239456.next();) { Value i_95943 = t239456.now();
(void)({ const Value t239459 = L3_95942; ({ const Value t239460[] = {i_95943}; invoke(t239459, NM(2), SITE(153012), t239460, uint32_t(1)); }); });
}
}
(void)({ const Value t239461 = L3_95942; set(self, NM(455), t239461, SITE(153013)); t239461; });
(void)({ const Value t239464 = ({ const Value t239462 = L3_95942; ({ const Value t239463[] = {Value(function(w16809, "", 1, {self}, 2))}; invoke(t239462, NM(52), SITE(153014), t239463, uint32_t(1)); }); }); set(self, NM(86), t239464, SITE(153015)); t239464; });
if (truthy(({ Value t239466; t239466 = ({ const Value t239467 = w_95941; if (t239467.none()) goto L239465; get(t239467, NM(74), SITE(153016)); }); L239465: t239466; }))) {
{
Value T4_95945 = element(({ const Value t239468 = w_95941; ({ const Value t239469[] = {Value((num(get(self, NM(1755), SITE(153017))) - 1500.0)), add(get(self, NM(1755), SITE(153018)), Value(1500.0)), TX(52)}; invoke(t239468, NM(74), SITE(153019), t239469, uint32_t(3)); }); }), 0.0);
if (truthy(T4_95945)) {
(void)({ const Value t239470 = get(self, NM(86), SITE(153020)); ({ const Value t239471[] = {made(SHAPE(2288), {({ const Value t239472[] = {get(self, NM(1755), SITE(153021)), get(T4_95945, NM(77), SITE(153022)), ({ const Value t239473 = get(T4_95945, NM(75), SITE(153023)); !t239473.none() ? t239473 : get(T4_95945, NM(77), SITE(153024)); })}; call(G.lim4_4410, undefined, t239472, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_95945, NM(77), SITE(153025))))) & i32(65535.0))), TX(182), get(T4_95945, NM(64), SITE(153026))})}; invoke(t239470, NM(2), SITE(153027), t239471, uint32_t(1)); }); });
}
(void)({ const Value t239476 = ({ const Value t239474 = w_95941; ({ const Value t239475[] = {Value((num(get(self, NM(1755), SITE(153028))) - 260.0)), add(get(self, NM(1755), SITE(153029)), Value(260.0)), TX(56)}; invoke(t239474, NM(74), SITE(153030), t239475, uint32_t(3)); }); }); set(self, NM(452), t239476, SITE(153031)); t239476; });
}
}
return undefined;
}
// function 144529
Value w16840(const Call& c) { (void)c;   const Value v_96056 = c.fn->held_()[0];  Value r_96060 = c[0]; 
return Value(equal(get(r_96060, NM(167), SITE(153431)), v_96056));
}
// call 144985
Value w16892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96272 = c[0]; 
if ((less(get(self, NM(119), SITE(154140)), Value(0.004), 0) || !truthy(({ Value t240643 = get(self, NM(3577), SITE(154141)); element(t240643, get(q2_96272, NM(135), SITE(154142))); })))) {
return null;
}
double from3_96273 = ({ double t240646 = ({ Value t240644 = get(q2_96272, NM(7), SITE(154143)); (num(t240644) - num(get(get(self, NM(3711), SITE(154144)), NM(1755), SITE(154145)))); }); Value t240647 = get(q2_96272, NM(108), SITE(154146)); Jhypot({t240646, num(t240647), num(({ const Value t240645 = get(q2_96272, NM(182), SITE(154147)); truthy(t240645) ? t240645 : Value(0.0); }))}); });
return ({ const Value t240648 = self; ({ const Value t240649[] = {made(SHAPE(2324), {get(q2_96272, NM(135), SITE(154148)), get(q2_96272, NM(167), SITE(154149)), made(SHAPE(578), {get(q2_96272, NM(7), SITE(154150)), get(q2_96272, NM(108), SITE(154151)), ({ const Value t240650 = get(q2_96272, NM(182), SITE(154152)); truthy(t240650) ? t240650 : Value(0.0); })}), ({ const Value t240651 = get(q2_96272, NM(2648), SITE(154153)); truthy(t240651) ? t240651 : Value(0.0); }), get(q2_96272, NM(3691), SITE(154154)), Value(Jmax(5.0, from3_96273)), Value(((-18.0) + (0.7 * (({ Value t240652 = get(q2_96272, NM(3691), SITE(154155)); Jmin(num(t240652), (46.0 + (0.5 * (num(get(q2_96272, NM(3691), SITE(154156))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t240653 = get(q2_96272, NM(1590), SITE(154157)); truthy(t240653) ? t240653 : Value(1.0); }), TX(1763), ({ const Value t240654 = get(q2_96272, NM(3609), SITE(154158)); truthy(t240654) ? t240654 : Value(1.0); }), ({ const Value t240655 = get(q2_96272, NM(467), SITE(154159)); truthy(t240655) ? t240655 : Value(0.0); }), Value((num(({ const Value t240656 = self; invoke(t240656, NM(1269), SITE(154160), nullptr, uint32_t(0)); })) * 99.0)), get(q2_96272, NM(100), SITE(154161))})}; invoke(t240648, NM(932), SITE(154162), t240649, uint32_t(1)); }); });
}
// C5 145097
Value w16903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96331 = c[0]; Value w_96332 = c[1]; Value t240897 = c[2]; if (t240897.undef()) t240897 = Value((-9.0)); Value d_96333 = t240897; Value t240898 = c[3]; if (t240898.undef()) t240898 = Value(object()); Value o_96334 = t240898; 
return ({ const Value t240899 = self; ({ const Value t240900[] = {k_96331, w_96332, d_96333, ({ Obj* t240901 = object(3); t240901->put(NM(2093), TX(204)); t240901->put(NM(741), Value((-0.15))); copyInto(t240901, o_96334); Value{t240901}; })}; invoke(t240899, NM(3622), SITE(154377), t240900, uint32_t(4)); }); });
}
// function 146018
Value w16996(const Call& c) { (void)c;   const Value r_96707 = c.fn->held_()[0];  Value k_96714 = c[0]; 
return element(r_96707, k_96714);
}
// function 146221
Value w17021(const Call& c) { (void)c;     Value w_96795 = c[0]; 
return Value(!equal(w_96795, TX(1766)));
}
// news 146358
Value w17051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_96882 = c.fn->held_()[0];  Value q2_96887 = c[0]; 
return Value(({ Value t242721 = ({ const Value t242719 = element(q2_96887, 2.0); ({ const Value t242720[] = {Value(function(w17052, "", 2, {q2_96887, lim9_96882, self}, 2)), Value(0.0)}; invoke(t242719, NM(498), SITE(156088), t242720, uint32_t(2)); }); }); (num(t242721) / num(lengthOf(element(q2_96887, 2.0), SITE(156089)))); }));
}
// wipe 146497
Value w17100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243037(({ const Value t243038 = get(self, NM(2189), SITE(156311)); truthy(t243038) ? t243038 : Value(array()); })); t243037.next();) { Value t_97004 = t243037.now();
(void)({ const Value t243039[] = {t_97004}; call(global(NM(1214), SITE(156312)), undefined, t243039, uint32_t(1)); });
}
(void)({ const Value t243040 = Value(array()); set(self, NM(2189), t243040, SITE(156313)); t243040; });
(void)({ Value t243042; t243042 = ({ const Value t243043 = self; const Value t243044 = get(t243043, NM(3762), SITE(156314)); if (t243044.none()) goto L243041; ({ const Value t243045[] = {TX(2), Value(0.0), TX(2)}; call(t243044, t243043, t243045, uint32_t(3)); }); }); L243041: t243042; });
return undefined;
}
// function 146513
Value w17104(const Call& c) { (void)c;     Value c2_97020 = c[0]; 
return listed({TX(1766), c2_97020});
}
// function 146513
Value w17106(const Call& c) { (void)c;     Value x_97022 = c[0]; Value y_97023 = c[1]; 
return Value((({ Value t243088 = get(element(x_97022, 1.0), NM(64), SITE(156353)); less(t243088, get(element(y_97023, 1.0), NM(64), SITE(156354)), 0); }) ? (-1.0) : 1.0));
}
// function 146885
Value w17145(const Call& c) { Globals& G = *now_; (void)c;     Value q2_97168 = c[0]; 
return ({ const Value t243521[] = {q2_97168}; call(G.evened_50, undefined, t243521, uint32_t(1)); });
}
// function 147595
Value w17184(const Call& c) { (void)c;   const Value b_97444 = c.fn->held_()[0]; const Value x_97435 = c.fn->held_()[1]; const Value k_97436 = c.fn->held_()[2];  Value h4_97469 = c[0]; Value n3_97470 = c[1]; 
for (Walk t244454(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t244454.next();) { const Value t244455 = listOf(t244454.now()); Value part_97471 = element(t244455, 0.0); Value al_97472 = element(t244455, 1.0);
{
(void)({ const Value t244457 = glue({TX(14190), Value(({ double t244456 = (num(al_97472) * num(add(n3_97470, Value(1.0)))); (t244456 * (0.85 - (0.3 * num(b_97444)))); })), TX(21)}); set(x_97435, NM(158), t244457, SITE(157499)); t244457; });
(void)({ const double t244458 = Jmax(0.7, (0.013 * num(k_97436))); set(x_97435, NM(162), Value(t244458), SITE(157500)); t244458; });
(void)({ const Value t244459 = x_97435; invoke(t244459, NM(159), SITE(157501), nullptr, uint32_t(0)); });
{ double i_97473 = 0.0;
for (; ({ double t244461 = i_97473; less(Value(t244461), lengthOf(h4_97469, SITE(157502)), 0); }); (void)(i_97473 = (i_97473 + 4.0))) {
{
const Value t244462 = listOf(listed({element(h4_97469, i_97473), element(h4_97469, (i_97473 + 1.0)), element(h4_97469, (i_97473 + 2.0)), element(h4_97469, (i_97473 + 3.0))})); Value a2_97474 = element(t244462, 0.0); Value c2_97475 = element(t244462, 1.0); Value w_97476 = element(t244462, 2.0); Value d_97477 = element(t244462, 3.0); double o_97478 = ((1.0 - num(part_97471)) / 2.0);
(void)({ const Value t244463 = x_97435; ({ const Value t244464[] = {add(a2_97474, Value((num(w_97476) * o_97478))), Value((num(c2_97475) - (num(d_97477) * o_97478)))}; invoke(t244463, NM(166), SITE(157503), t244464, uint32_t(2)); }); });
(void)({ const Value t244465 = x_97435; ({ const Value t244466[] = {add(a2_97474, Value((num(w_97476) * num(add(Value(o_97478), part_97471))))), Value((num(c2_97475) - (num(d_97477) * num(add(Value(o_97478), part_97471)))))}; invoke(t244465, NM(165), SITE(157504), t244466, uint32_t(2)); }); });
}
} }
(void)({ const Value t244467 = x_97435; invoke(t244467, NM(163), SITE(157505), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148073
Value w17240(const Call& c) { (void)c;   const Value w_97713 = c.fn->held_()[0];  Value v_97714 = c[0]; Value i_97715 = c[1]; 
return Value(Jmax(num(v_97714), num(element(w_97713, i_97715))));
}
// function 148299
Value w17278(const Call& c) { (void)c;   const Value L3_97872 = c.fn->held_()[0]; const Value q__97901 = c.fn->held_()[1];  Value p_97936 = c[0]; 
return ({ const Value t245781 = ({ const Value t245779 = L3_97872; ({ const Value t245780[] = {p_97936}; invoke(t245779, NM(267), SITE(158639), t245780, uint32_t(1)); }); }); ({ const Value t245782[] = {q__97901}; invoke(t245781, NM(16), SITE(158640), t245782, uint32_t(1)); }); });
}
// go4 149640
Value f17406(Value a2_98548, Value b_98549, double T4_98550, Value dt_98540) { 
double d_98551 = (num(b_98549) - num(a2_98548));
return ((std::fabs(d_98551) < 0.001) ? b_98549 : add(a2_98548, Value((d_98551 * (1.0 - std::exp(((-num(dt_98540)) / T4_98550)))))));
}
// Y 150480
Value f17494(double v2_98971, double top2_98946, double foot8_98947) { Globals& G = *now_; 
return ({ const Value t248916[] = {Value(top2_98946), Value(foot8_98947), Value(v2_98971)}; call(G.mix16_4545, undefined, t248916, uint32_t(3)); });
}
// then 151706
Value w17605(const Call& c) { (void)c;     Value x_99164 = c[0]; Value k_99165 = c[1]; 
return (equal(k_99165, TX(120)) ? listed({listed({TX(1392), TX(3946)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(14537)}), listed({TX(3166), TX(14538), TX(14539)}), listed({TX(2), TX(14540)}), listed({TX(3166), TX(14541), TX(6407)})}) : listed({listed({TX(1392), TX(14542)}), listed({TX(3166), TX(14543), TX(6407)}), listed({TX(2), TX(14544)}), listed({TX(3166), TX(14545), TX(6407)})}));
}
// act 151901
Value w17664(const Call& c) { (void)c;     Value x_99221 = c[0]; 
(void)({ const double t249420 = 1.0; set(get(x_99221, NM(181), SITE(162531)), NM(2002), Value(t249420), SITE(162532)); t249420; });
return undefined;
}
// lines 152046
Value w17716(const Call& c) { Globals& G = *now_; (void)c;     Value x_99263 = c[0]; 
return ({ Arr* t249452 = array(10); t249452->push(listed({TX(2), TX(14962)})); spread(t249452, (truthy(({ const Value t249453[] = {x_99263}; call(G.know_4582, undefined, t249453, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2451), TX(14963), TX(14964)}), listed({TX(2), TX(14965)}), listed({TX(2885), TX(14966), TX(2382)})}))); t249452->push(listed({TX(1392), TX(14967)})); t249452->push(listed({TX(2451), TX(14968), TX(14389)})); t249452->push(listed({TX(2885), TX(14969), TX(2382)})); t249452->push(listed({TX(14551), TX(14970), TX(14971)})); t249452->push(listed({TX(2451), TX(14972), TX(14973)})); t249452->push(listed({TX(2), TX(14974)})); spread(t249452, (truthy(get(get(x_99263, NM(181), SITE(162566)), NM(2002), SITE(162567))) ? listed({listed({TX(14551), TX(14975), TX(14570)}), listed({TX(2), TX(14976)})}) : Value(array()))); t249452->push(listed({TX(2451), TX(14977), TX(14978)})); Value{t249452}; });
}
// none 152193
Value w17746(const Call& c) { (void)c;     Value x_99298 = c[0]; Value D9_99299 = c[1]; 
(void)({ const Value t249484 = TX(2397); set(get(get(x_99298, NM(77), SITE(162623)), NM(1984), SITE(162624)), NM(75), t249484, SITE(162625)); t249484; });
(void)({ const double t249485 = 1.0; set(get(x_99298, NM(181), SITE(162626)), NM(2002), Value(t249485), SITE(162627)); t249485; });
(void)({ const Value t249486 = D9_99299; ({ const Value t249487[] = {get(x_99298, NM(77), SITE(162628))}; invoke(t249486, NM(2504), SITE(162629), t249487, uint32_t(1)); }); });
return TX(15114);
}
// only 152202
Value w17747(const Call& c) { (void)c;     Value x_99300 = c[0]; 
return Value(!truthy(({ const Value t249488 = listed({TX(2964), TX(2963), TX(2397)}); ({ const Value t249489[] = {get(get(x_99300, NM(181), SITE(162630)), NM(445), SITE(162631))}; invoke(t249488, NM(277), SITE(162632), t249489, uint32_t(1)); }); })));
}
// none 152297
Value w17774(const Call& c) { (void)c;      
return TX(15240);
}
// tease 152304
Value w17777(const Call& c) { (void)c;     Value x_99336 = c[0]; 
return (equal(get(get(get(x_99336, NM(77), SITE(162709)), NM(1984), SITE(162710)), NM(75), SITE(162711)), TX(2964)) ? TX(15245) : (equal(get(get(get(x_99336, NM(77), SITE(162706)), NM(1984), SITE(162707)), NM(75), SITE(162708)), TX(2965)) ? TX(15246) : TX(15247)));
}
// tease 152336
Value w17790(const Call& c) { (void)c;      
return TX(15293);
}
// row5 152690
Value w17853(const Call& c) { (void)c;     Value good_99423 = c[0]; Value tired2_99424 = c[1]; Value eng_99425 = c[2]; Value box10_99426 = c[3]; Value clu_99427 = c[4]; Value tur_99428 = c[5]; Value tyre2_99429 = c[6]; Value tier2_99430 = c[7]; Value year_99431 = c[8]; Value kind3_99432 = c[9]; Value own8_99433 = c[10]; Value wear4_99434 = c[11]; Value fd_99435 = c[12]; Value gain2_99436 = c[13]; 
return made(SHAPE(2454), {good_99423, tired2_99424, eng_99425, box10_99426, clu_99427, tur_99428, tyre2_99429, tier2_99430, year_99431, kind3_99432, own8_99433, wear4_99434, fd_99435, gain2_99436});
}
// function 153426
Value w17985(const Call& c) { (void)c;     Value q2_99672 = c[0]; 
return Value(equal(get(q2_99672, NM(135), SITE(163123)), TX(1226)));
}
// function 153769
Value w18111(const Call& c) { Globals& G = *now_; (void)c;     Value x_99801 = c[0]; 
return Value(equal(get(({ Value t250298 = G.FAULTS_4637; element(t250298, get(x_99801, NM(181), SITE(163325))); }), NM(1714), SITE(163326)), TX(2201)));
}
// rent 154394
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100014 = c[0]; Value k_100015 = c[1]; Value cover3_100016 = c[2]; 
(void)({ const Value t251270[] = {s2_100014}; call(G.free2_4792, undefined, t251270, uint32_t(1)); });
Value h4_100017 = ({ Value t251271 = get(s2_100014, NM(2032), SITE(164028)); element(t251271, num(k_100015)); });
(void)({ const Value t251272[] = {({ const Value t251274 = ({ const Value t251273 = h4_100017; !truthy(t251273) ? t251273 : Value(!truthy(get(s2_100014, NM(2027), SITE(164029)))); }); !truthy(t251274) ? t251274 : Value(!truthy(get(s2_100014, NM(2026), SITE(164030)))); }), TX(15473)}; call(G.need2_4791, undefined, t251272, uint32_t(2)); });
Value p_100018 = ({ Value t251276 = get(h4_100017, NM(263), SITE(164031)); add(t251276, (truthy(num(cover3_100016)) ? ({ const Value t251275[] = {Value((num(get(h4_100017, NM(263), SITE(164032))) * 0.45))}; call(G.round52_4605, undefined, t251275, uint32_t(1)); }) : Value(0.0))); }); double dep_100019 = (truthy(({ const Value t251278 = get(h4_100017, NM(110), SITE(164033)); !truthy(t251278) ? t251278 : Value(less(get(({ Value t251277 = G.CARS4_4615; element(t251277, get(h4_100017, NM(110), SITE(164034))); }), NM(2016), SITE(164035)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t251279[] = {s2_100014, add(p_100018, Value(dep_100019))}; call(G.cash_4794, undefined, t251279, uint32_t(2)); });
(void)({ const Value t251280[] = {Value(((!truthy(get(get(s2_100014, NM(1926), SITE(164036)), NM(3892), SITE(164037))) || ({ Value t251282 = get(get(s2_100014, NM(1926), SITE(164038)), NM(3892), SITE(164039)); less(t251282, ({ const Value t251281[] = {s2_100014}; call(G.stamp2_4718, undefined, t251281, uint32_t(1)); }), 2); })) || less(get(({ Value t251283 = G.CARS4_4615; element(t251283, get(h4_100017, NM(110), SITE(164040))); }), NM(2016), SITE(164041)), Value(20000.0), 0))), TX(15605)}; call(G.need2_4791, undefined, t251280, uint32_t(2)); });
(void)f4981(s2_100014, Value((-num(p_100018))), TX(3290));
Value car3_100020 = f4983(s2_100014, get(h4_100017, NM(110), SITE(164042)), Value(0.12));
(void)({ const Value t251284 = Value(array()); set(car3_100020, NM(1912), t251284, SITE(164043)); t251284; });
(void)({ const Value t251286 = made(SHAPE(753), {get(({ Value t251285 = G.CARS4_4615; element(t251285, get(h4_100017, NM(110), SITE(164044))); }), NM(94), SITE(164045)), Value(90.0)}); set(car3_100020, NM(1696), t251286, SITE(164046)); t251286; });
(void)({ const Value t251287 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_100020, NM(2048), t251287, SITE(164047)); t251287; });
(void)({ const bool t251288 = true; set(car3_100020, NM(1952), Value(t251288), SITE(164048)); t251288; });
(void)({ const Value t251290 = (truthy(num(cover3_100016)) ? ({ const Value t251289[] = {Value((num(get(h4_100017, NM(2028), SITE(164049))) * 0.3))}; call(G.round52_4605, undefined, t251289, uint32_t(1)); }) : get(h4_100017, NM(2028), SITE(164050))); set(car3_100020, NM(2028), t251290, SITE(164051)); t251290; });
(void)({ const Value t251291 = car3_100020; set(s2_100014, NM(2027), t251291, SITE(164052)); t251291; });
(void)({ const Value t251292 = Value(array()); set(s2_100014, NM(2032), t251292, SITE(164053)); t251292; });
return undefined;
}
// buyback 154487
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100052 = c[0]; 
Value e_100053 = get(s2_100052, NM(2035), SITE(164148));
(void)({ const Value t251397[] = {({ const bool t251401 = equal(({ Value t251399; t251399 = ({ const Value t251400 = e_100053; if (t251400.none()) goto L251398; get(t251400, NM(1756), SITE(164149)); }); L251398: t251399; }), TX(3342)); !t251401 ? Value(t251401) : get(e_100053, NM(2134), SITE(164150)); }), TX(15634)}; call(G.need2_4791, undefined, t251397, uint32_t(2)); });
(void)({ const Value t251402[] = {s2_100052, get(e_100053, NM(2092), SITE(164151))}; call(G.cash_4794, undefined, t251402, uint32_t(2)); });
(void)f4981(s2_100052, Value((-num(get(e_100053, NM(2092), SITE(164152))))), TX(3317));
(void)({ const bool t251403 = false; set(e_100053, NM(2134), Value(t251403), SITE(164153)); t251403; });
(void)({ const Value t251405 = ({ const Value t251404[] = {s2_100052, get(e_100053, NM(2100), SITE(164154))}; call(G.nameOf_4724, undefined, t251404, uint32_t(2)); }); set(e_100053, NM(2120), t251405, SITE(164155)); t251405; });
(void)({ const Value t251406 = get(e_100053, NM(1714), SITE(164156)); set(e_100053, NM(3893), t251406, SITE(164157)); t251406; });
(void)({ const Value t251408 = add(({ const Value t251407 = get(e_100053, NM(2084), SITE(164158)); truthy(t251407) ? t251407 : Value(0.0); }), Value(1.0)); set(e_100053, NM(2084), t251408, SITE(164159)); t251408; });
(void)({ const Value t251409 = get(e_100053, NM(2039), SITE(164160)); ({ const Value t251410[] = {TX(15635)}; invoke(t251409, NM(2), SITE(164161), t251410, uint32_t(1)); }); });
(void)({ const bool t251411 = true; set(e_100053, NM(2109), Value(t251411), SITE(164162)); t251411; });
(void)({ const Value t251412 = TX(3333); set(e_100053, NM(1756), t251412, SITE(164163)); t251412; });
(void)f5103(s2_100052);
return undefined;
}
// price 154531
Value w18195(const Call& c) { (void)c;      
return Value(750.0);
}
// finalNote 154539
Value w18205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100078 = c[0]; Value f3_100079 = c[1]; Value who4_100080 = c[2]; 
Value k_100081 = ({ Value t251455 = G.CARS4_4615; element(t251455, get(c2_100078, NM(110), SITE(164194))); }); Value best2_100082 = (less(get(k_100081, NM(627), SITE(164196)), Value(0.02), 1) ? get(k_100081, NM(1922), SITE(164195)) : Value(1.0));
if (truthy(get(c2_100078, NM(1923), SITE(164197)))) {
return (!equal(best2_100082, f3_100079) ? TX(15649) : (equal(f3_100079, Value(1.0)) ? TX(15650) : glue({TX(15651), ({ const Value t251456[] = {get(k_100081, NM(627), SITE(164198))}; call(G.sec5_4606, undefined, t251456, uint32_t(1)); }), TX(3249)})));
}
return (equal(who4_100080, TX(2880)) ? element(made(SHAPE(2479), {TX(15652), TX(15653), TX(15654)}), f3_100079) : element(made(SHAPE(2479), {glue({TX(15655), ({ const Value t251457[] = {get(c2_100078, NM(110), SITE(164199)), (equal(({ const Value t251458[] = {get(c2_100078, NM(110), SITE(164200))}; call(G.bodyOf_89, undefined, t251458, uint32_t(1)); }), Value(12.0)) ? TX(15656) : TX(15657)), TX(15658)}; call(G.by2_4632, undefined, t251457, uint32_t(3)); }), TX(15659)}), TX(15660), TX(15661)}), f3_100079));
}
// function 155778
Value w18339(const Call& c) { (void)c;     Value x_100360 = c[0]; Value y_100361 = c[1]; 
return Value(({ double t252440 = f4985(y_100361); (t252440 - f4985(x_100360)); }));
}
// function 155855
Value w18394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100453 = c.fn->held_()[0];  Value x_100462 = c[0]; 
return made(SHAPE(2543), {TX(2525), get(get(x_100462, NM(930), SITE(165729)), NM(110), SITE(165730)), ({ const Value t252959[] = {get(x_100462, NM(930), SITE(165731))}; call(G.coatOf_4694, undefined, t252959, uint32_t(1)); }), ({ const Value t252960[] = {get(get(x_100462, NM(930), SITE(165732)), NM(110), SITE(165733))}; call(G.carName_4621, undefined, t252960, uint32_t(1)); }), glue({({ const Value t252961[] = {get(x_100462, NM(517), SITE(165734))}; call(G.money_4604, undefined, t252961, uint32_t(1)); }), TX(2680), get(({ Value t252962 = G.CARS4_4615; element(t252962, get(get(x_100462, NM(930), SITE(165735)), NM(110), SITE(165736))); }), NM(395), SITE(165737)), TX(2762), (({ Value t252963 = get(x_100462, NM(517), SITE(165739)); less(t252963, get(s2_100453, NM(885), SITE(165740)), 1); }) ? TX(16052) : get(x_100462, NM(100), SITE(165738)))}), listed({({ const Value t252964[] = {({ const Value t252965[] = {get(get(x_100462, NM(930), SITE(165741)), NM(110), SITE(165742))}; call(G.carName_4621, undefined, t252965, uint32_t(1)); }), listed({TX(3634), get(x_100462, NM(49), SITE(165743))})}; call(G.go_4862, undefined, t252964, uint32_t(2)); })})});
}
// function 155857
Value w18398(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100456 = c.fn->held_()[0];  Value k2_100467 = c[0]; 
return (equal(k2_100467, TX(1415)) ? ({ const Value t252989[] = {get(c2_100456, NM(110), SITE(165774)), TX(16101), get(G.SAW_4786, NM(581), SITE(165775))}; call(G.by2_4632, undefined, t252989, uint32_t(3)); }) : element(G.SAW_4786, k2_100467));
}
// tune 156145
Value w18466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_100615 = c[0]; 
Value r_100616 = get(get(get(self, NM(3526), SITE(166330)), NM(601), SITE(166331)), NM(1784), SITE(166332)); Value c2_100617 = get(r_100616, NM(930), SITE(166333)); Value s2_100618 = ({ const Value t253483 = get(c2_100617, NM(179), SITE(166334)); truthy(t253483) ? t253483 : Value(object()); }); Value x_100619 = get(c2_100617, NM(2117), SITE(166335));
return ({ Obj* t253484 = object(7); copyInto(t253484, fresh4_100615); t253484->put(NM(1914), ({ const Value t253485 = get(s2_100618, NM(1914), SITE(166336)); !t253485.none() ? t253485 : Value(1.0); })); t253484->put(NM(2051), ({ const Value t253486 = get(s2_100618, NM(2051), SITE(166337)); !t253486.none() ? t253486 : Value(0.0); })); t253484->put(NM(2137), element(get(x_100619, NM(2137), SITE(166338)), 0.0)); t253484->put(NM(750), get(c2_100617, NM(750), SITE(166339))); t253484->put(NM(299), get(c2_100617, NM(299), SITE(166340))); copyInto(t253484, (truthy(({ const Value t253489 = get(r_100616, NM(412), SITE(166342)); !truthy(t253489) ? t253489 : Value(!truthy(get(r_100616, NM(1965), SITE(166343)))); })) ? made(SHAPE(2422), {({ const Value t253487 = self; ({ const Value t253488[] = {r_100616}; invoke(t253487, NM(441), SITE(166341), t253488, uint32_t(1)); }); })}) : Value(object()))); Value{t253484}; });
}
// function 156171
Value w18471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253508 = self; ({ const Value t253509[] = {Value(0.0)}; invoke(t253508, NM(2683), SITE(166385), t253509, uint32_t(1)); }); });
}
// quiet 156266
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253680; t253680 = ({ const Value t253681 = get(get(get(self, NM(3526), SITE(166629)), NM(601), SITE(166630)), NM(1784), SITE(166631)); if (t253681.none()) goto L253679; get(t253681, NM(1965), SITE(166632)); }); L253679: t253680; }))) {
return undefined;
}
(void)({ const Value t253682[] = {get(self, NM(193), SITE(166634))}; call(global(NM(2335), SITE(166633)), undefined, t253682, uint32_t(1)); });
(void)({ const double t253683 = 0.0; set(self, NM(193), Value(t253683), SITE(166635)); t253683; });
(void)({ const Value t253684 = get(get(self, NM(3526), SITE(166636)), NM(2192), SITE(166637)); ({ const Value t253685[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253684, NM(2318), SITE(166638), t253685, uint32_t(2)); }); });
(void)({ const bool t253686 = true; set(get(get(get(self, NM(3526), SITE(166639)), NM(601), SITE(166640)), NM(1784), SITE(166641)), NM(924), Value(t253686), SITE(166642)); t253686; });
(void)({ const Value t253687 = self; invoke(t253687, NM(38), SITE(166643), nullptr, uint32_t(0)); });
return undefined;
}
// function 158657
Value w18804(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101430 = c.fn->held_()[0];  Value p2_101432 = c[0]; 
double f3_101433 = (less(t_101430, element(G.RING_5007, 0.0), 0) ? 9.0 : (less(t_101430, element(G.RING_5007, 1.0), 0) ? (num(t_101430) - num(element(G.RING_5007, 0.0))) : (num(t_101430) - num(element(G.RING_5007, 1.0)))));
(void)({ const Value t255495 = p2_101432; ({ const Value t255496[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7079), Value(0.004)}; invoke(t255495, NM(183), SITE(168127), t255496, uint32_t(3)); }); });
{ double q2_101434 = 0.0;
for (; (q2_101434 < 14.0); (q2_101434 = (q2_101434 + 1.0))) {
(void)({ const Value t255498 = p2_101432; ({ const Value t255499[] = {Value(0.0), Value(0.0), Value(function(w18805, "", 1, {}, 2)), Value(({ double t255501 = (({ double t255500 = q2_101434; (t255500 * num(G.TAU71_4945)); }) / 14.0); (t255501 + (0.02 * std::sin((num(t_101430) * 40.0)))); }))}; invoke(t255498, NM(431), SITE(168128), t255499, uint32_t(4)); }); });
} }
(void)({ const Value t255502 = p2_101432; ({ const Value t255503[] = {Value(0.0), Value(0.0), Value(0.052), TX(4044)}; invoke(t255502, NM(112), SITE(168129), t255503, uint32_t(4)); }); });
(void)({ const Value t255504 = p2_101432; ({ const Value t255505[] = {Value(0.0), Value(0.0), Value(0.015), TX(4010), Value(0.0)}; invoke(t255504, NM(112), SITE(168130), t255505, uint32_t(5)); }); });
if ((f3_101433 < 0.6)) {
for (Walk t255506(listed({Value(0.09), Value(0.13), Value(0.17)})); t255506.next();) { Value e_101436 = t255506.now();
(void)({ const Value t255507 = p2_101432; ({ const Value t255508[] = {Value(0.0), Value(0.0), add(e_101436, Value((f3_101433 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16383), Value((0.7 - f3_101433)), TX(21)}), Value(0.006)}; invoke(t255507, NM(175), SITE(168131), t255508, uint32_t(7)); }); });
}
}
return undefined;
}
// homeOf 158729
Value w18838(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5049;
}
// state2 159276
Value w18903(const Call& c) { (void)c;     Value shop2_101578 = c[0]; Value s2_101579 = c[1]; 
return ({ Obj* t255888 = object(2); t255888->put(NM(72), Value(1.0)); copyInto(t255888, (({ Value t255889 = get(get(shop2_101578, NM(554), SITE(168476)), NM(488), SITE(168477)); !equal(t255889, ({ 0.0; undefined; })); }) ? made(SHAPE(1569), {get(get(shop2_101578, NM(554), SITE(168474)), NM(488), SITE(168475))}) : Value(0.0))); Value{t255888}; });
}
// function 159290
Value w18911(const Call& c) { (void)c;     Value t_101590 = c[0]; 
return get(t_101590, NM(64), SITE(168497));
}
// function 160134
Value w19000(const Call& c) { (void)c;   const Value m3_101820 = c.fn->held_()[0];  Value p_101821 = c[0]; 
return ({ const Value t256637 = p_101821; ({ const Value t256638[] = {get(m3_101820, NM(7), SITE(168991)), Value(1.42), Value(function(w19001, "", 1, {}, 2)), Value((-0.05))}; invoke(t256637, NM(431), SITE(168992), t256638, uint32_t(4)); }); });
}
// function 160195
Value w19021(const Call& c) { (void)c;     Value q2_101871 = c[0]; 
return Value(less(({ Value t256797 = ({ const Value t256791 = ({ Value t256789; t256789 = ({ const Value t256790 = get(q2_101871, NM(447), SITE(169101)); if (t256790.none()) goto L256788; get(t256790, NM(2037), SITE(169102)); }); L256788: t256789; }); truthy(t256791) ? t256791 : Value(0.0); }); add(t256797, ({ const Value t256796 = ({ Value t256793; t256793 = ({ const Value t256795 = ({ const Value t256794 = get(q2_101871, NM(447), SITE(169103)); if (t256794.none()) goto L256792; get(t256794, NM(1361), SITE(169104)); }); if (t256795.none()) goto L256792; lengthOf(t256795, SITE(169105)); }); L256792: t256793; }); truthy(t256796) ? t256796 : Value(0.0); })); }), Value(0.0), 1));
}
// function 160898
Value w19154(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102212 = c.fn->held_()[0]; const Value t_102213 = c.fn->held_()[1]; const Value run9_102214 = c.fn->held_()[2];  Value p_102215 = c[0]; 
return ({ const Value t257726[] = {p_102215, Value((num(get(G16_102212, NM(534), SITE(169647))) - 0.3)), made(SHAPE(865), {t_102213, run9_102214})}; call(G.dropped_5115, undefined, t257726, uint32_t(3)); });
}
// half4 161947
Value w19191(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102349 = c[0]; 
return ((!equal(get(a2_102349, NM(49), SITE(169786)), TX(2742)) || less(get(a2_102349, NM(58), SITE(169787)), Value(12.0), 0)) ? a2_102349 : ({ Obj* t257926 = object(9); copyInto(t257926, a2_102349); t257926->put(NM(58), Value(({ Value t257927 = get(a2_102349, NM(58), SITE(169773)); (num(t257927) - G.HALF8_5161); }))); t257926->put(NM(97), ({ const Value t257928 = get(a2_102349, NM(97), SITE(169774)); ({ const Value t257929[] = {Value(function(w19192, "", 1, {}, 2))}; invoke(t257928, NM(16), SITE(169775), t257929, uint32_t(1)); }); })); t257926->put(NM(932), ({ const Value t257930 = get(a2_102349, NM(932), SITE(169776)); ({ const Value t257931[] = {Value(function(w19193, "", 1, {}, 2))}; invoke(t257930, NM(16), SITE(169777), t257931, uint32_t(1)); }); })); t257926->put(NM(2191), ({ const Value t257934 = ({ const Value t257932 = get(a2_102349, NM(2191), SITE(169778)); ({ const Value t257933[] = {Value(function(w19194, "", 1, {}, 2))}; invoke(t257932, NM(52), SITE(169779), t257933, uint32_t(1)); }); }); ({ const Value t257935[] = {Value(function(w19195, "", 1, {}, 2))}; invoke(t257934, NM(16), SITE(169780), t257935, uint32_t(1)); }); })); t257926->put(NM(322), Value(function(w19196, "view", 1, {a2_102349}, 2))); t257926->put(NM(246), ({ const Value t257936 = get(a2_102349, NM(246), SITE(169781)); ({ const Value t257937[] = {Value(function(w19197, "", 1, {}, 2))}; invoke(t257936, NM(16), SITE(169782), t257937, uint32_t(1)); }); })); t257926->put(NM(2189), ({ const Value t257940 = ({ const Value t257938 = get(a2_102349, NM(2189), SITE(169783)); ({ const Value t257939[] = {Value(function(w19198, "", 1, {}, 2))}; invoke(t257938, NM(52), SITE(169784), t257939, uint32_t(1)); }); }); ({ const Value t257941[] = {Value(function(w19199, "", 1, {}, 2))}; invoke(t257940, NM(16), SITE(169785), t257941, uint32_t(1)); }); })); t257926->put(NM(53), Value(function(w19200, "at", 1, {a2_102349}, 2))); Value{t257926}; }));
}
// function 162321
Value w19223(const Call& c) { (void)c;   const Value P14_102399 = c.fn->held_()[0]; const Value c2_102398 = c.fn->held_()[1];  Value p_102406 = c[0]; 
return ({ const Value t258028 = p_102406; ({ const Value t258029[] = {Value((num(get(P14_102399, NM(128), SITE(169841))) - 0.02)), add(({ Value t258031 = get(get(c2_102398, NM(425), SITE(169842)), NM(428), SITE(169843)); add(t258031, ({ const Value t258030 = get(c2_102398, NM(635), SITE(169844)); truthy(t258030) ? t258030 : Value(0.0); })); }), Value(0.008)), Value(function(w19224, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t258028, NM(431), SITE(169845), t258029, uint32_t(4)); }); });
}
// function 163191
Value w19401(const Call& c) { (void)c;   const Value b_102868 = c.fn->held_()[0]; const double m3_102871 = num(c.fn->held_()[1]); Box* e_102872 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_102873 = c[0]; Value i_102874 = c[1]; 
(void)({ const Value t259279 = ({ const Value t259277 = b_102868; ({ const Value t259278[] = {i_102874}; invoke(t259277, NM(3747), SITE(170894), t259278, uint32_t(1)); }); }); ({ const Value t259280[] = {q2_102873}; invoke(t259279, NM(179), SITE(170895), t259280, uint32_t(1)); }); });
{ double n3_102875 = m3_102871;
for (; ({ double t259282 = n3_102875; less(Value(t259282), lengthOf(q2_102873, SITE(170896)), 2); }); (n3_102875 = (n3_102875 + 1.0))) {
{
Value s2_102876 = Value(0.0);
{ double k_102877 = (n3_102875 - m3_102871);
for (; ({ double t259284 = k_102877; (t259284 < n3_102875); }); (k_102877 = (k_102877 + 1.0))) {
(void)(s2_102876 = ({ Value t259285 = s2_102876; add(t259285, element(q2_102873, k_102877)); }));
} }
(void)(e_102872->v = ({ Value t259287 = e_102872->v; add(t259287, Value((({ Value t259286 = s2_102876; (num(t259286) * num(s2_102876)); }) / m3_102871))); }));
}
} }
return undefined;
}
// HOST 163370
Value w19414(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102921 = c[0]; 
return (truthy(element(G.OWN9_5127, room8_102921)) ? get(element(G.OWN9_5127, room8_102921), NM(2192), SITE(171113)) : room8_102921);
}
// function 163790
Value w19484(const Call& c) { (void)c;   const Value P14_103082 = c.fn->held_()[0];  Value p2_103124 = c[0]; 
return f5297(p2_103124, P14_103082, Value(true));
}
// carton 164292
Value w19580(const Call& c) { (void)c;     Value p_103392 = c[0]; Value x_103393 = c[1]; Value y_103394 = c[2]; Value w_103395 = c[3]; Value h4_103396 = c[4]; Value s2_103397 = c[5]; 
return ({ const Value t261155 = p_103392; ({ const Value t261156[] = {x_103393, y_103394, Value(function(w19581, "", 1, {w_103395, h4_103396, s2_103397}, 2))}; invoke(t261155, NM(431), SITE(172791), t261156, uint32_t(3)); }); });
}
// at13 164713
Value w19647(const Call& c) { (void)c;     Value d_103564 = c[0]; Value o_103565 = c[1]; 
return ({ Obj* t261440 = object(6); t261440->put(NM(110), get(d_103564, NM(110), SITE(172994))); t261440->put(NM(1021), get(d_103564, NM(1021), SITE(172995))); t261440->put(NM(1901), get(d_103564, NM(1901), SITE(172996))); t261440->put(NM(1342), get(d_103564, NM(1342), SITE(172997))); t261440->put(NM(419), TX(2201)); copyInto(t261440, o_103565); Value{t261440}; });
}
// close 164883
Value w19678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173214)))) {
return undefined;
}
(void)({ const bool t261702 = false; set(self, NM(101), Value(t261702), SITE(173215)); t261702; });
if (truthy(get(get(self, NM(509), SITE(173216)), NM(336), SITE(173217)))) {
(void)({ Value t261704; t261704 = ({ const Value t261705 = get(self, NM(3526), SITE(173218)); const Value t261706 = get(t261705, NM(2103), SITE(173219)); if (t261706.none()) goto L261703; call(t261706, t261705, nullptr, uint32_t(0)); }); L261703: t261704; });
}
(void)({ Value t261708; t261708 = ({ const Value t261709 = get(self, NM(902), SITE(173220)); if (t261709.none()) goto L261707; invoke(t261709, NM(3966), SITE(173221), nullptr, uint32_t(0)); }); L261707: t261708; });
if (truthy(get(self, NM(2136), SITE(173222)))) {
{
(void)({ const bool t261710 = false; set(self, NM(2136), Value(t261710), SITE(173223)); t261710; });
(void)({ Value t261712; t261712 = ({ const Value t261713 = get(self, NM(3526), SITE(173224)); const Value t261714 = get(t261713, NM(1969), SITE(173225)); if (t261714.none()) goto L261711; ({ const Value t261715[] = {null}; call(t261714, t261713, t261715, uint32_t(1)); }); }); L261711: t261712; });
}
}
(void)({ const Value t261716 = null; set(get(self, NM(509), SITE(173226)), NM(336), t261716, SITE(173227)); t261716; });
(void)({ const Value t261717 = null; set(get(self, NM(509), SITE(173228)), NM(2039), t261717, SITE(173229)); t261717; });
(void)({ const Value t261718 = get(get(self, NM(324), SITE(173230)), NM(18), SITE(173231)); ({ const Value t261719[] = {TX(4620)}; invoke(t261718, NM(2375), SITE(173232), t261719, uint32_t(1)); }); });
(void)({ const Value t261720 = get(self, NM(82), SITE(173233)); invoke(t261720, NM(2375), SITE(173234), nullptr, uint32_t(0)); });
Value d_103617 = get(self, NM(1328), SITE(173235));
(void)({ const Value t261721 = null; set(self, NM(1328), t261721, SITE(173236)); t261721; });
(void)({ Value t261723; t261723 = ({ const Value t261724 = d_103617; if (t261724.none()) goto L261722; call(t261724, undefined, nullptr, uint32_t(0)); }); L261722: t261723; });
return undefined;
}
// place7 165337
Value w19737(const Call& c) { (void)c;     Value d_103913 = c[0]; 
Box* a2_103914 = box(Value(0.0));
return ({ const Value t262286 = ({ const Value t262284 = get(d_103913, NM(1730), SITE(173495)); ({ const Value t262285[] = {Value(0.0), Value(5.0)}; invoke(t262284, NM(211), SITE(173496), t262285, uint32_t(2)); }); }); ({ const Value t262287[] = {Value(function(w19738, "", 1, {Value(reinterpret_cast<uint64_t>(a2_103914), 0)}, 2))}; invoke(t262286, NM(16), SITE(173497), t262287, uint32_t(1)); }); });
}
// function 166465
Value w19864(const Call& c) { (void)c;   const Value e_104502 = c.fn->held_()[0]; const Value q2_104500 = c.fn->held_()[1];  Value p_104503 = c[0]; 
return ({ const Value t264029 = p_104503; ({ const Value t264030[] = {Value((-0.078)), Value((-0.045)), Value(function(w19865, "", 1, {e_104502}, 2)), Value((0.1 - (0.05 * num(q2_104500)))), Value(0.0262)}; invoke(t264029, NM(431), SITE(174972), t264030, uint32_t(5)); }); });
}
// make6 166792
Value f19926(Value w_104681, double d_104680, double h4_104682) { 
Value c2_104684 = ({ const Value t264400 = global(NM(5), SITE(175209)); ({ const Value t264401[] = {TX(18)}; invoke(t264400, NM(39), SITE(175210), t264401, uint32_t(1)); }); });
(void)({ const double t264402 = Jround((num(w_104681) * d_104680)); set(c2_104684, NM(27), Value(t264402), SITE(175211)); t264402; });
(void)({ const double t264403 = Jround((h4_104682 * d_104680)); set(c2_104684, NM(40), Value(t264403), SITE(175212)); t264403; });
return c2_104684;
}
// block6 167521
Value w20026(const Call& c) { Globals& G = *now_; (void)c;     Value p_105134 = c[0]; Value a2_105135 = c[1]; Value w_105136 = c[2]; Value h4_105137 = c[3]; Value c2_105138 = c[4]; Value t265461 = c[5]; if (t265461.undef()) t265461 = TX(491); Value line8_105139 = t265461; Value t265462 = c[6]; if (t265462.undef()) t265462 = Value(0.2); Value bh_105140 = t265462; Value t265463 = c[7]; if (t265463.undef()) t265463 = Value(0.42); Value bw_105141 = t265463; 
(void)({ const Value t265464 = p_105134; ({ const Value t265465[] = {a2_105135, Value(0.0), w_105136, h4_105137, c2_105138, Value(0.0)}; invoke(t265464, NM(126), SITE(175908), t265465, uint32_t(6)); }); });
{ double r_105142 = 0.0;
for (; less(Value((r_105142 * num(bh_105140))), h4_105137, 0); (r_105142 = (r_105142 + 1.0))) {
{
(void)({ const Value t265467 = p_105134; ({ const Value t265468[] = {listed({listed({a2_105135, Value((r_105142 * num(bh_105140)))}), listed({add(a2_105135, w_105136), Value((r_105142 * num(bh_105140)))})}), line8_105139, Value(0.008)}; invoke(t265467, NM(183), SITE(175909), t265468, uint32_t(3)); }); });
{ double q2_105143 = 0.0;
for (; less(Value((q2_105143 * num(bw_105141))), w_105136, 0); (q2_105143 = (q2_105143 + 1.0))) {
{
Value x_105144 = ({ Value t265470 = add(a2_105135, Value((q2_105143 * num(bw_105141)))); add(t265470, Value((truthy(double(i32(r_105142) & i32(1.0))) ? (num(bw_105141) / 2.0) : 0.0))); });
if (less(x_105144, add(a2_105135, w_105136), 0)) {
(void)({ const Value t265471 = p_105134; ({ const Value t265472[] = {listed({listed({x_105144, Value((r_105142 * num(bh_105140)))}), listed({x_105144, Value(Jmin(num(h4_105137), num(add(Value((r_105142 * num(bh_105140))), bh_105140))))})}), line8_105139, Value(0.008)}; invoke(t265471, NM(183), SITE(175910), t265472, uint32_t(3)); }); });
}
if (less(({ const Value t265473[] = {Value(r_105142), Value(q2_105143), Value(7.0)}; call(G.hash_226, undefined, t265473, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t265474 = p_105134; ({ const Value t265475[] = {x_105144, Value((r_105142 * num(bh_105140))), Value(Jmin(num(bw_105141), (num(add(a2_105135, w_105136)) - num(x_105144)))), Value(Jmin(num(bh_105140), (num(h4_105137) - (r_105142 * num(bh_105140))))), (less(({ const Value t265476[] = {Value(r_105142), Value(q2_105143), Value(8.0)}; call(G.hash_226, undefined, t265476, uint32_t(3)); }), Value(0.5), 0) ? TX(17264) : TX(4016)), Value(0.0)}; invoke(t265474, NM(126), SITE(175911), t265475, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// lines3 167634
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value p_105207 = c[0]; Value a2_105208 = c[1]; Value y_105209 = c[2]; Value w_105210 = c[3]; Value n3_105211 = c[4]; Value t265655 = c[5]; if (t265655.undef()) t265655 = TX(17309); Value c2_105212 = t265655; 
{ double i_105213 = 0.0;
for (; less(Value(i_105213), n3_105211, 0); (i_105213 = (i_105213 + 1.0))) {
(void)({ const Value t265657 = p_105207; ({ const Value t265658[] = {a2_105208, Value((num(y_105209) - (i_105213 * 0.0095))), Value((num(w_105210) * (({ double t265660 = i_105213; (t265660 == (num(n3_105211) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t265659[] = {Value(i_105213), Value(double(i32((num(a2_105208) * 99.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265659, uint32_t(2)); }))))))), Value(0.0034), c2_105212, Value(0.0)}; invoke(t265657, NM(126), SITE(175978), t265658, uint32_t(6)); }); });
} }
return undefined;
}
// function 167933
Value w20082(const Call& c) { (void)c;   const Value q2_105318 = c.fn->held_()[0];  Value p3_105329 = c[0]; 
return ({ Value t266029 = get(get(q2_105318, NM(846), SITE(176134)), NM(110), SITE(176135)); f1767(p3_105329, t266029, made(SHAPE(851), {Value(1.0)})); });
}
// function 168726
Value w20216(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105670 = num(c.fn->held_()[0]); const double H6_105671 = num(c.fn->held_()[1]);  Value p3_105680 = c[0]; 
(void)({ const Value t267037 = p3_105680; ({ const Value t267038[] = {TX(17494), Value((W8_105670 / 2.0)), Value((H6_105671 - 0.052)), Value(0.026), TX(17495)}; invoke(t267037, NM(122), SITE(176514), t267038, uint32_t(5)); }); });
for (Walk t267039(listed({Value(0.02), Value(0.19), Value(0.36)})); t267039.next();) { Value a2_105681 = t267039.now();
(void)({ const Value t267040[] = {p3_105680, a2_105681, Value((H6_105671 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines3_5447, undefined, t267040, uint32_t(5)); });
}
return undefined;
}
// function 168731
Value w20219(const Call& c) { Globals& G = *now_; (void)c;     Value p4_105684 = c[0]; 
(void)({ const Value t267071 = p4_105684; ({ const Value t267072[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17510), G.INK20_5413, Value(0.0025)}; invoke(t267071, NM(216), SITE(176528), t267072, uint32_t(7)); }); });
for (Walk t267073(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t267073.next();) { Value y_105685 = t267073.now();
(void)({ const Value t267074 = p4_105684; ({ const Value t267075[] = {Value(0.0), Value((num(y_105685) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17511), Value(0.002)}; invoke(t267074, NM(175), SITE(176529), t267075, uint32_t(7)); }); });
}
(void)({ const Value t267076 = p4_105684; ({ const Value t267077[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17512), Value(0.006)}; invoke(t267076, NM(183), SITE(176530), t267077, uint32_t(3)); }); });
return undefined;
}
// hand7 169239
Value f20267(double q2_105884, double l_105885, double w_105886, Value c2_105887, Value p_105873, Value a2_105874, Value r_105876, Value b_105875) { Globals& G = *now_; if (missing(c2_105887)) c2_105887 = TX(17342); 
return ({ const Value t267426 = p_105873; ({ const Value t267427[] = {listed({listed({Value((num(a2_105874) - ((num(({ const Value t267428[] = {Value(q2_105884)}; call(G.sin11_5471, undefined, t267428, uint32_t(1)); })) * num(r_105876)) * 0.1))), Value((num(b_105875) - ((num(({ const Value t267429[] = {Value(q2_105884)}; call(G.cos10_5472, undefined, t267429, uint32_t(1)); })) * num(r_105876)) * 0.1)))}), listed({add(a2_105874, Value(((num(({ const Value t267430[] = {Value(q2_105884)}; call(G.sin11_5471, undefined, t267430, uint32_t(1)); })) * num(r_105876)) * l_105885))), add(b_105875, Value(((num(({ const Value t267431[] = {Value(q2_105884)}; call(G.cos10_5472, undefined, t267431, uint32_t(1)); })) * num(r_105876)) * l_105885)))})}), c2_105887, Value(w_105886)}; invoke(t267426, NM(183), SITE(176776), t267427, uint32_t(3)); }); });
}
// function 169428
Value w20303(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106009 = c.fn->held_()[0]; const Value i_106011 = c.fn->held_()[1];  Value p2_106016 = c[0]; 
return ({ const Value t267741[] = {p2_106016, q2_106009, i_106011}; call(G.under10_5502, undefined, t267741, uint32_t(3)); });
}
// martas 169784
Value w20368(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4403), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17613), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w20369, "back", 3, {}, 2)), Value(function(w20371, "live", 3, {}, 2))});
}
// railbroke 169999
Value w20404(const Call& c) { (void)c;      
return f5998(0.0);
}
// function 170325
Value w20458(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106382 = c.fn->held_()[0]; const Value C5_106378 = c.fn->held_()[1];  Value p2_106383 = c[0]; 
(void)({ const Value t268996 = p2_106383; ({ const Value t268997[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_106382), 3.0) == 1.0) ? 0.42 : 0.55)), element(C5_106378, i_106382), G.INK21_5468, Value((truthy(Jmod(num(i_106382), 2.0)) ? 0.06 : 0.01))}; invoke(t268996, NM(126), SITE(177476), t268997, uint32_t(7)); }); });
if ((Jmod(num(i_106382), 3.0) == 0.0)) {
for (Walk t268998(listed({Value((-0.09)), Value(0.06)})); t268998.next();) { Value x_106384 = t268998.now();
(void)({ const Value t268999 = p2_106383; ({ const Value t269000[] = {x_106384, Value(0.5), Value(0.04), Value(0.4), TX(17837), Value(0.0)}; invoke(t268999, NM(126), SITE(177477), t269000, uint32_t(6)); }); });
}
}
return undefined;
}
// function 170579
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106533 = c[0]; 
(void)({ const Value t269277 = p2_106533; ({ const Value t269278[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4072), G.INK21_5468, Value(0.02)}; invoke(t269277, NM(126), SITE(177615), t269278, uint32_t(7)); }); });
(void)({ const Value t269279 = p2_106533; ({ const Value t269280[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(17890), G.INK21_5468, Value(0.01)}; invoke(t269279, NM(126), SITE(177616), t269280, uint32_t(7)); }); });
(void)({ const Value t269281 = p2_106533; ({ const Value t269282[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.012)}; invoke(t269281, NM(175), SITE(177617), t269282, uint32_t(7)); }); });
return undefined;
}
// function 170899
Value w20571(const Call& c) { (void)c;     Value p2_106750 = c[0]; Value h4_106751 = c[1]; 
return ({ const Value t269834 = p2_106750; ({ const Value t269835[] = {add(element(h4_106751, 0.0), Value(0.09)), Value((num(element(h4_106751, 1.0)) - 0.06)), Value(function(w20572, "", 1, {}, 2))}; invoke(t269834, NM(431), SITE(177877), t269835, uint32_t(3)); }); });
}
// function 170984
Value w20593(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_106812 = c.fn->held_()[0];  Value p2_106813 = c[0]; 
(void)({ const Value t269959 = p2_106813; ({ const Value t269960[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17567), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t269959, NM(126), SITE(177937), t269960, uint32_t(8)); }); });
if (equal(get(q3_106812, NM(919), SITE(177938)), TX(2783))) {
{
(void)({ const Value t269961 = p2_106813; ({ const Value t269962[] = {TX(17995), Value(0.0), Value(0.15), Value(0.044), TX(3823)}; invoke(t269961, NM(122), SITE(177939), t269962, uint32_t(5)); }); });
for (Walk t269963(listed({listed({Value(0.0), TX(17996)}), listed({Value(1.0), TX(17997)}), listed({Value(2.0), TX(17998)}), listed({Value(3.0), TX(17692)})})); t269963.next();) { const Value t269964 = listOf(t269963.now()); Value i_106814 = element(t269964, 0.0); Value s2_106815 = element(t269964, 1.0);
{
(void)({ const Value t269965 = p2_106813; ({ const Value t269966[] = {s2_106815, Value((-0.13)), Value((0.09 - (num(i_106814) * 0.05))), Value(0.03), TX(17177), TX(12)}; invoke(t269965, NM(122), SITE(177940), t269966, uint32_t(6)); }); });
(void)({ const Value t269967 = p2_106813; ({ const Value t269968[] = {TX(17999), Value(0.13), Value((0.09 - (num(i_106814) * 0.05))), Value(0.03), TX(17177), TX(9)}; invoke(t269967, NM(122), SITE(177941), t269968, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t269969 = p2_106813; ({ const Value t269970[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17177), Value(0.003)}; invoke(t269969, NM(183), SITE(177942), t269970, uint32_t(3)); }); });
(void)({ const Value t269971 = p2_106813; ({ const Value t269972[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17177), Value(0.003)}; invoke(t269971, NM(183), SITE(177943), t269972, uint32_t(3)); }); });
for (Walk t269973(listed({listed({Value((-0.02)), TX(17669), TX(17177)}), listed({Value(0.09), TX(18000), TX(3823)})})); t269973.next();) { const Value t269974 = listOf(t269973.now()); Value a2_106816 = element(t269974, 0.0); Value s2_106817 = element(t269974, 1.0); Value c2_106818 = element(t269974, 2.0);
{
(void)({ const Value t269975 = p2_106813; ({ const Value t269976[] = {listed({listed({a2_106816, Value(0.06)}), listed({a2_106816, Value((-0.09))})}), c2_106818, Value(0.004)}; invoke(t269975, NM(183), SITE(177944), t269976, uint32_t(3)); }); });
(void)({ const Value t269977[] = {p2_106813, s2_106817, Value((num(a2_106816) - 0.022)), Value(0.075), Value(0.026), c2_106818}; call(G.hand5_5512, undefined, t269977, uint32_t(6)); });
}
}
(void)({ const Value t269978 = p2_106813; ({ const Value t269979[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3823), Value(0.0025)}; invoke(t269978, NM(183), SITE(177945), t269979, uint32_t(3)); }); });
(void)({ const Value t269980 = p2_106813; ({ const Value t269981[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3823), Value(0.0025)}; invoke(t269980, NM(183), SITE(177946), t269981, uint32_t(3)); }); });
(void)({ const Value t269982[] = {p2_106813, TX(18001), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17639)}; call(G.hand5_5512, undefined, t269982, uint32_t(6)); });
(void)({ const Value t269983[] = {p2_106813, TX(18002), Value(0.03), Value((-0.13)), Value(0.026), TX(17639)}; call(G.hand5_5512, undefined, t269983, uint32_t(6)); });
(void)({ const Value t269984 = p2_106813; ({ const Value t269985[] = {Value((-0.09)), Value(0.13), Value(function(w20594, "", 1, {}, 2))}; invoke(t269984, NM(431), SITE(177947), t269985, uint32_t(3)); }); });
if (equal(get(q3_106812, NM(919), SITE(177948)), TX(2964))) {
{
(void)({ const Value t269986 = p2_106813; ({ const Value t269987[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17639), Value(0.003)}; invoke(t269986, NM(175), SITE(177949), t269987, uint32_t(7)); }); });
{ double i_106820 = 0.0;
for (; (i_106820 < 5.0); (i_106820 = (i_106820 + 1.0))) {
(void)({ const Value t269989 = p2_106813; ({ const Value t269990[] = {listed({listed({Value((0.04 + (i_106820 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_106820 * 0.024))), Value(0.105)})}), TX(17639), Value(0.0025)}; invoke(t269989, NM(183), SITE(177950), t269990, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106812, NM(919), SITE(177951)), TX(2963))) {
{
(void)({ const Value t269991 = p2_106813; ({ const Value t269992[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17651), Value(0.003)}; invoke(t269991, NM(112), SITE(177952), t269992, uint32_t(6)); }); });
{ double i_106821 = 0.0;
for (; (i_106821 < 8.0); (i_106821 = (i_106821 + 1.0))) {
(void)({ const Value t269994 = p2_106813; ({ const Value t269995[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t269996[] = {Value((i_106821 * 0.785))}; call(G.cos10_5472, undefined, t269996, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t269997[] = {Value((i_106821 * 0.785))}; call(G.sin11_5471, undefined, t269997, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t269998[] = {Value((i_106821 * 0.785))}; call(G.cos10_5472, undefined, t269998, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t269999[] = {Value((i_106821 * 0.785))}; call(G.sin11_5471, undefined, t269999, uint32_t(1)); })))))})}), TX(17651), Value(0.003)}; invoke(t269994, NM(183), SITE(177953), t269995, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106812, NM(919), SITE(177954)), TX(2397))) {
{
(void)({ const Value t270000[] = {p2_106813, TX(14778), Value(0.03), Value(0.14), Value(0.034), TX(17651)}; call(G.hand5_5512, undefined, t270000, uint32_t(6)); });
(void)({ const Value t270001 = p2_106813; ({ const Value t270002[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17651), Value(0.003)}; invoke(t270001, NM(183), SITE(177955), t270002, uint32_t(3)); }); });
}
}
return undefined;
}
// laughnear 171162
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106915 = c[0]; 
return ({ const Value t270226[] = {Value(1.7), Value(0.0), Value(function(w20626, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20627, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270226, uint32_t(4)); });
}
// has 171359
Value w20665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107023 = c[0]; 
return Value(!!truthy(({ Value t270505; t270505 = ({ const Value t270506 = get(self, NM(1035), SITE(178237)); if (t270506.none()) goto L270504; ({ const Value t270507[] = {who4_107023}; invoke(t270506, NM(57), SITE(178238), t270507, uint32_t(1)); }); }); L270504: t270505; })));
}
// seen 171910
Value w20749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107192 = c[0]; Value was_107193 = c[1]; Value next3_107194 = c[2]; Value show4_107195 = c[3]; 
Value l_107196 = f5971(a2_107192, was_107193, next3_107194, show4_107195);
for (Walk t271271(l_107196); t271271.next();) { Value f3_107197 = t271271.now();
(void)f5977(get(get(self, NM(3526), SITE(179037)), NM(1519), SITE(179038)), next3_107194, f3_107197);
}
if (truthy(lengthOf(l_107196, SITE(179039)))) {
(void)({ const Value t271272 = l_107196; set(self, NM(494), t271272, SITE(179040)); t271272; });
}
return l_107196;
}
// function 171954
Value w20756(const Call& c) { (void)c;   const Value f3_107202 = c.fn->held_()[0];  Value k_107205 = c[0]; 
return Value((equal(element(get(get(f3_107202, NM(217), SITE(179200)), NM(235), SITE(179201)), k_107205), Value(true)) || less(element(get(get(f3_107202, NM(217), SITE(179202)), NM(235), SITE(179203)), k_107205), Value(0.08), 1)));
}
// function 172365
Value w20895(const Call& c) { (void)c;     Value a2_107522 = c[0]; Value b_107523 = c[1]; 
return Value(({ const double t272453 = ({ bool t272451 = !!truthy(get(a2_107522, NM(854), SITE(180312))); (double(t272451) - double(!!truthy(get(b_107523, NM(854), SITE(180313))))); }); truthy(t272453) ? t272453 : ({ bool t272452 = equal(element(get(b_107523, NM(922), SITE(180314)), 0.0), TX(2865)); (double(t272452) - double(equal(element(get(a2_107522, NM(922), SITE(180315)), 0.0), TX(2865)))); }); }));
}
// function 172386
Value w20904(const Call& c) { (void)c;     Value f3_107536 = c[0]; 
return Value(!equal(element(f3_107536, 0.0), TX(3653)));
}
// function 172491
Value w20928(const Call& c) { (void)c;      
return Value(array());
}
// function 172768
Value w20961(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0))));
}
// function 173741
Value w21050(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273549[] = {Value(false)}; call(G.power_5719, undefined, t273549, uint32_t(1)); });
return undefined;
}
// tiltNow 174189
static Sleeper g21127(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_107795 = get(G.tilt_5778, NM(520), SITE(181669)); Value now4_107796 = (co_await Wait{({ const Value t273844 = G.tilt_5778; ({ const Value t273845[] = {Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(181670)), NM(3010), SITE(181671))))}; invoke(t273844, NM(179), SITE(181672), t273845, uint32_t(1)); }); })});
if (truthy(({ const Value t273847 = ({ const bool t273846 = !equal(now4_107796, was_107795); !t273846 ? Value(t273846) : element(G.TILTED_5777, now4_107796); }); !truthy(t273847) ? t273847 : G.sheet9_5780; }))) {
{
(void)({ const Value t273848 = G.shown2_5785; ({ const Value t273849[] = {TX(18507)}; invoke(t273848, NM(232), SITE(181673), t273849, uint32_t(1)); }); });
(void)({ const Value t273850[] = {(equal(now4_107796, TX(2783)) ? TX(18508) : TX(18509)), TX(4967), Value(4000.0)}; call(G.say3_6976, undefined, t273850, uint32_t(3)); });
}
}
if (equal(G.sheet9_5780, TX(18510))) {
(void)f6061(G.sheet9_5780, Value(true));
}
co_return undefined;
}
Value w21127(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21127(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// set 174734
Value w21253(const Call& c) { Globals& G = *now_; (void)c;     Value k_107961 = c[0]; Value v_107962 = c[1]; 
return ({ const Value t274659 = ({ const Value t274656 = get(G.S36_5584, NM(1784), SITE(182414)); !truthy(t274656) ? t274656 : Value(((equal(k_107961, TX(14218)) || equal(k_107961, TX(14219))) || equal(k_107961, TX(14224)))); }); truthy(t274659) ? t274659 : ({ const Value t274657 = G.store4_4339; ({ const Value t274658[] = {k_107961, v_107962}; invoke(t274657, NM(179), SITE(182415), t274658, uint32_t(2)); }); }); });
}
// shift 174829
Value w21279(const Call& c) { Globals& G = *now_; (void)c;     Value v_107975 = c[0]; 
(void)({ const Value t274709 = v_107975; set(G.S36_5584, NM(2366), t274709, SITE(182474)); t274709; });
(void)({ const Value t274710 = G.store4_4339; ({ const Value t274711[] = {TX(4829), v_107975}; invoke(t274710, NM(179), SITE(182475), t274711, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
return undefined;
}
// function 175884
Value w21395(const Call& c) { Globals& G = *now_; (void)c;   const Value e_108079 = c.fn->held_()[0];   
return ({ const Value t275125[] = {get(e_108079, NM(629), SITE(182870))}; call(G.take2_5898, undefined, t275125, uint32_t(1)); });
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f47, "townfolk.js:56 dressed"},
{(const void*)f58, "flow.js:8 stream"},
{(const void*)f89, "leafwork.js:18 there2"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)w133, "germanykit.js:11 box"},
{(const void*)w135, "germanykit.js:13 beam"},
{(const void*)f225, "germanydom.js:35 r"},
{(const void*)f255, "alpsview.js:179 rise"},
{(const void*)f261, "window.js:9 box10"},
{(const void*)f279, "germanyland.js:85 gab"},
{(const void*)f375, "road.js:32 next3"},
{(const void*)w385, "road.js:42 function"},
{(const void*)f418, "road.js:184 lanes2"}, {(const void*)w418, "road.js:184 lanes2"},
{(const void*)f461, "roadfine.js:48 inside4"},
{(const void*)w493, "roadcars.js:146 function"},
{(const void*)w581, "figure.js:208 gascan"},
{(const void*)w608, "figure.js:212 rod"},
{(const void*)w721, "wildkin.js:65 function"},
{(const void*)f845, "restplace.js:22 slab2"}, {(const void*)w845, "restplace.js:22 slab2"},
{(const void*)g906, "stationlocal.js:55 function"}, {(const void*)w906, "stationlocal.js:55 function"},
{(const void*)w941, "stationlocal.js:70 function"},
{(const void*)w1005, "stationlocal.js:120 function"},
{(const void*)g1099, "stationwild.js:12 function"}, {(const void*)w1099, "stationwild.js:12 function"},
{(const void*)g1202, "stationwild.js:56 function"}, {(const void*)w1202, "stationwild.js:56 function"},
{(const void*)w1241, "stationwild.js:65 function"},
{(const void*)g1276, "stationrest.js:58 function"}, {(const void*)w1276, "stationrest.js:58 function"},
{(const void*)g1425, "stationmoon.js:25 function"}, {(const void*)w1425, "stationmoon.js:25 function"},
{(const void*)g1446, "stationmoon.js:33 function"}, {(const void*)w1446, "stationmoon.js:33 function"},
{(const void*)f1576, "carart.js:1193 at14"},
{(const void*)f1749, "weather.js:205 fromReport"},
{(const void*)w1779, "shopwrecks.js:36 function"},
{(const void*)f1800, "roadcut.js:21 shape11"},
{(const void*)w1805, "roadcut.js:30 function"},
{(const void*)w1856, "roadpaint.js:36 function"},
{(const void*)f1981, "roadview.js:225 cirrus"},
{(const void*)w2143, "roadview.js:605 function"},
{(const void*)f2157, "roadview.js:632 posts3"}, {(const void*)w2157, "roadview.js:632 posts3"},
{(const void*)f2159, "roadview.js:637 street9"},
{(const void*)f2229, "roadview.js:171 near32"},
{(const void*)w2245, "roadview.js:183 function"},
{(const void*)w2353, "roadview.js:802 function"},
{(const void*)w2363, "alpsvillage.js:34 function"},
{(const void*)w2394, "tow.js:10 function"},
{(const void*)w2398, "nevadaview.js:62 function"},
{(const void*)w2444, "nevadaview.js:314 function"},
{(const void*)w2453, "nevadaview.js:333 function"},
{(const void*)w2506, "nevadaland.js:129 function"},
{(const void*)f2549, "nevadacanyon.js:34 wall4"},
{(const void*)f2653, "africaview.js:132 heaven2"}, {(const void*)w2653, "africaview.js:132 heaven2"},
{(const void*)w2688, "africamarket.js:64 function"},
{(const void*)f2748, "asiaview.js:147 r"},
{(const void*)f2796, "asiaplaces.js:59 open11"},
{(const void*)f2848, "africaplaces.js:50 vinerows"},
{(const void*)f2893, "floridaview.js:76 coastline"},
{(const void*)f2905, "floridaview.js:100 r"},
{(const void*)f2991, "floridacity.js:28 r"},
{(const void*)f3299, "moonlockview.js:121 lockPanels"},
{(const void*)w3407, "japankit.js:170 function"},
{(const void*)w3421, "japantokyo.js:15 function"},
{(const void*)w3431, "japantokyo.js:58 function"},
{(const void*)w3577, "japansights.js:39 function"},
{(const void*)w3618, "japanplaces.js:11 function"},
{(const void*)w3646, "japanview.js:11 function"},
{(const void*)f3696, "gallery.js:13 build3"},
{(const void*)w3754, "borewall.js:37 function"},
{(const void*)f3879, "mend.js:19 area5"},
{(const void*)f4038, "form3.js:167 flat10"},
{(const void*)w4144, "storypeople.js:35 function"},
{(const void*)f4237, "lines.js:8 q2"},
{(const void*)w4328, "skin.js:17 weld"},
{(const void*)f4334, "skin.js:20 bare6"},
{(const void*)w4512, "solid.js:117 function"},
{(const void*)f4568, "traffic.js:47 car2"},
{(const void*)f4710, "scene.js:204 arm2"},
{(const void*)f4711, "scene.js:210 leg2"},
{(const void*)f4713, "scene.js:230 shred"},
{(const void*)f4737, "strip.js:8 glyph"},
{(const void*)f4778, "rival.js:22 untilStop"},
{(const void*)f4781, "rival.js:29 speed"},
{(const void*)w4843, "builder.js:117 function"},
{(const void*)w4849, "builder.js:123 function"},
{(const void*)f4855, "builder.js:14 things20"},
{(const void*)f4871, "builder.js:17 chance"},
{(const void*)w5081, "career.js:689 function"},
{(const void*)w5189, "career.js:923 function"},
{(const void*)f5286, "shoprudy.js:45 ground4"},
{(const void*)w5376, "shopollie.js:65 function"},
{(const void*)w5426, "shopollie.js:144 function"},
{(const void*)w5455, "shopdrive.js:37 function"},
{(const void*)w5505, "shophome.js:57 function"},
{(const void*)w5521, "shophome.js:64 function"},
{(const void*)w5532, "shophome.js:68 function"},
{(const void*)w5617, "shopshed.js:186 function"},
{(const void*)w5619, "shopshed.js:191 view"},
{(const void*)f5661, "shopshed.js:237 x"},
{(const void*)w5673, "shopshed.js:251 at"},
{(const void*)w5683, "shopshed.js:259 at"},
{(const void*)w5691, "shopshed.js:263 function"},
{(const void*)w5710, "shopshed.js:280 function"},
{(const void*)w5757, "shoppaint.js:58 function"},
{(const void*)w5807, "shopacts.js:76 function"},
{(const void*)w5864, "shoplines.js:39 function"},
{(const void*)f5877, "shopvoice.js:78 go4"},
{(const void*)w5906, "shopdeal.js:91 function"},
{(const void*)w5911, "shopdeal.js:100 function"},
{(const void*)f6053, "main.js:314 screenful"}, {(const void*)w6053, "main.js:314 screenful"},
{(const void*)f6253, "draw.js:275 X"},
{(const void*)w6263, "dials2.js:14 figured"},
{(const void*)w6287, "dials2.js:63 function"},
{(const void*)w6351, "dials2.js:240 live"},
{(const void*)w6660, "dials.js:411 function"},
{(const void*)w6693, "dials.js:445 X"},
{(const void*)w6777, "clocks.js:37 num"},
{(const void*)w6785, "clocks.js:60 on"},
{(const void*)w6789, "clocks.js:70 on"},
{(const void*)w6874, "clocks.js:301 function"},
{(const void*)w6914, "report.js:31 mark"},
{(const void*)w6951, "ready.js:26 rgb2"},
{(const void*)w6959, "noise.js:2 S2"},
{(const void*)w6992, "motion.js:45 hit"},
{(const void*)w7062, "shadows.js:11 rings"},
{(const void*)w7290, "alpsview.js:7 function"},
{(const void*)w7334, "alpsview.js:77 waterfall"},
{(const void*)f7337, "alpsview.js:78 foot8"}, {(const void*)w7337, "alpsview.js:78 foot8"},
{(const void*)w7379, "alpsview.js:147 villagers"},
{(const void*)w7386, "alpsview.js:154 climbers"},
{(const void*)w7388, "alpsview.js:156 cairn"},
{(const void*)w7431, "germanysights.js:77 hopbarn"},
{(const void*)w7474, "germanysights.js:150 function"},
{(const void*)w7646, "germanylittles.js:94 function"},
{(const void*)w7730, "roadcars.js:84 sledge"},
{(const void*)w7746, "roadhorn.js:18 side"},
{(const void*)w7760, "roadhorn.js:65 horn"},
{(const void*)w7808, "roadfast.js:75 hear"},
{(const void*)w7823, "roadclose.js:9 constructor"},
{(const void*)w7838, "roadclose.js:48 stage"},
{(const void*)w7885, "roadroom.js:16 rate"},
{(const void*)w7958, "roadhand.js:107 react"},
{(const void*)f7996, "traffic.js:41 same"}, {(const void*)w7996, "traffic.js:41 same"},
{(const void*)w8203, "wildkin.js:89 at2"},
{(const void*)w8305, "moonsuit.js:18 hx2"},
{(const void*)g8498, "stationplays.js:80 function"}, {(const void*)w8498, "stationplays.js:80 function"},
{(const void*)g8532, "stationplays.js:101 function"}, {(const void*)w8532, "stationplays.js:101 function"},
{(const void*)w8691, "stationlife.js:174 fits"},
{(const void*)w8727, "stationlife.js:212 function"},
{(const void*)w8796, "stationlife.js:262 ladder"},
{(const void*)w8811, "stationlife.js:266 flash"},
{(const void*)w8909, "paint.js:77 draw"},
{(const void*)w8912, "paint.js:79 draw"},
{(const void*)w8922, "paint.js:86 draw"},
{(const void*)w8974, "carart.js:1320 function"},
{(const void*)f9014, "carart.js:1344 t"}, {(const void*)w9014, "carart.js:1344 t"},
{(const void*)w9034, "shopthings.js:1 FIRES"},
{(const void*)w9158, "roadage.js:116 function"},
{(const void*)w9166, "roadage.js:123 function"},
{(const void*)f9379, "wild.js:83 put6"},
{(const void*)w9389, "wild.js:96 function"},
{(const void*)w9421, "wild.js:152 function"},
{(const void*)w9619, "shopwrecks.js:78 blown"},
{(const void*)f9627, "shopwrecks.js:85 C5"},
{(const void*)w9732, "stills.js:16 begin"},
{(const void*)w10091, "tow.js:17 function"},
{(const void*)w10156, "nevadaview.js:198 solar"},
{(const void*)w10182, "nevadaview.js:237 freight"},
{(const void*)w10294, "nevadaland.js:101 hue2"},
{(const void*)w10347, "nevadaregions.js:52 function"},
{(const void*)w10368, "nevadathird.js:20 species"},
{(const void*)w10537, "nevadalittles.js:19 function"},
{(const void*)w10545, "nevadalittles.js:24 rockOf"},
{(const void*)w10573, "nevadalittles.js:66 cairns"},
{(const void*)w10638, "nevadalittles.js:142 orecarts"},
{(const void*)f10693, "nevadacity.js:36 show4"},
{(const void*)w10702, "nevadacity.js:51 function"},
{(const void*)w10801, "africaplants.js:32 function"},
{(const void*)w10813, "africaplants.js:32 mopane"},
{(const void*)w10816, "africaplants.js:32 karoobush"},
{(const void*)w10860, "africalittles.js:37 each"},
{(const void*)w10871, "africalittles.js:44 hyenas"},
{(const void*)w10907, "africalittles.js:68 each"},
{(const void*)w10970, "africaview.js:32 function"},
{(const void*)w11057, "stalls.js:22 function"},
{(const void*)w11176, "asiaview.js:51 reed2"},
{(const void*)f11219, "asiaview.js:239 tw"},
{(const void*)w11224, "asiaview.js:256 nets"},
{(const void*)w11375, "asiaplaces.js:199 function"},
{(const void*)w11388, "asiaplaces.js:212 nightmarket"},
{(const void*)w11436, "africaplaces.js:24 lakes"},
{(const void*)w11490, "africaplaces.js:166 function"},
{(const void*)w11512, "africaplaces.js:190 woolstore"},
{(const void*)w11569, "africa.js:32 byCape"},
{(const void*)w11618, "asiabazaar.js:9 buyers2"},
{(const void*)w11657, "asiabazaar.js:52 back"},
{(const void*)w11722, "asia.js:91 species"},
{(const void*)w11727, "asia.js:142 function"},
{(const void*)w11816, "floridaview.js:185 function"},
{(const void*)w11930, "floridaplaces.js:7 dark2"},
{(const void*)w11992, "floridaplaces.js:179 posthouses"},
{(const void*)w12171, "florida.js:59 function"},
{(const void*)f12291, "moonstamp.js:70 r"},
{(const void*)w12335, "moontown.js:52 line"},
{(const void*)w12405, "mooncity.js:11 tubesAt"},
{(const void*)w12587, "moonrest.js:9 function"},
{(const void*)w12594, "moonrest.js:48 function"},
{(const void*)w12693, "japankit.js:15 wisteria"},
{(const void*)w12810, "japantokyo.js:156 function"},
{(const void*)w12893, "japanplaces.js:56 onsenhotel"},
{(const void*)w12897, "japanplaces.js:62 fishharbour"},
{(const void*)w13096, "japanview.js:37 resting"},
{(const void*)w13106, "japan.js:6 N34"},
{(const void*)w13117, "japan.js:23 lake3"},
{(const void*)w13195, "stamps.js:51 grow"},
{(const void*)w13276, "portal.js:28 styleOf"},
{(const void*)w13338, "sites.js:78 ball"},
{(const void*)w13340, "sites.js:79 tree"},
{(const void*)w13421, "sites.js:213 up"},
{(const void*)w13453, "sites.js:306 function"},
{(const void*)w13485, "close.js:5 mixc8"},
{(const void*)w13711, "moon.js:161 function"},
{(const void*)w13715, "moon.js:161 function"},
{(const void*)w13805, "form3.js:44 lit32"},
{(const void*)w13821, "form3.js:100 flank3"},
{(const void*)w14066, "scene.js:145 seaOf"},
{(const void*)w14089, "scene.js:166 function"},
{(const void*)f14322, "traffic.js:14 e"},
{(const void*)w14355, "traffic.js:105 back"},
{(const void*)w14510, "traffic.js:391 pair2"},
{(const void*)w14548, "traffic.js:464 back"},
{(const void*)w14599, "traffic.js:539 lid2"},
{(const void*)w14753, "eight.js:489 bonnet"},
{(const void*)w14846, "young.js:417 bonnet"},
{(const void*)w15000, "icons.js:299 dash"},
{(const void*)w15124, "cars2.js:191 dash"},
{(const void*)w15162, "groupc.js:75 draw"},
{(const void*)w15242, "hoods.js:99 draw"},
{(const void*)w15266, "out.js:15 tri"},
{(const void*)w15379, "rules.js:49 function"},
{(const void*)w15383, "ride.js:1 able"},
{(const void*)w15422, "moonview.js:47 stamp"},
{(const void*)w15498, "others.js:40 function"},
{(const void*)w15537, "rear.js:13 function"},
{(const void*)w15594, "view.js:61 function"},
{(const void*)w15653, "room.js:9 mix11"},
{(const void*)w15809, "cab.js:26 lamps"},
{(const void*)w15818, "cab.js:42 constructor"},
{(const void*)w15880, "scene.js:21 P13"},
{(const void*)w15890, "scene.js:89 function"},
{(const void*)w15952, "scene.js:270 constructor"},
{(const void*)w16105, "crash.js:111 steam"},
{(const void*)w16203, "order.js:3 function"},
{(const void*)w16214, "order.js:15 row4"},
{(const void*)w16318, "crowd.js:50 scene"},
{(const void*)w16479, "surroundlife.js:69 function"},
{(const void*)w16502, "surroundlife.js:93 function"},
{(const void*)w16541, "surroundlife.js:134 function"},
{(const void*)w16544, "surroundlife.js:137 function"},
{(const void*)w16808, "surround.js:209 scan"},
{(const void*)w16840, "surround.js:246 function"},
{(const void*)w16892, "station.js:70 call"},
{(const void*)w16903, "station.js:93 C5"},
{(const void*)w16996, "radio.js:35 function"},
{(const void*)w17021, "announcer.js:31 function"},
{(const void*)w17051, "announcer.js:69 news"},
{(const void*)w17100, "announcer.js:108 wipe"},
{(const void*)w17104, "announcer.js:113 function"},
{(const void*)w17106, "announcer.js:113 function"},
{(const void*)w17145, "stage.js:75 function"},
{(const void*)w17184, "stage.js:157 function"},
{(const void*)w17240, "venue.js:92 function"},
{(const void*)w17278, "venue.js:128 function"},
{(const void*)f17406, "tour.js:85 go4"},
{(const void*)f17494, "hello.js:30 Y"},
{(const void*)w17605, "story.js:120 then"},
{(const void*)w17664, "story.js:235 act"},
{(const void*)w17716, "story.js:313 lines"},
{(const void*)w17746, "story.js:363 none"},
{(const void*)w17747, "story.js:366 only"},
{(const void*)w17774, "story.js:415 none"},
{(const void*)w17777, "story.js:418 tease"},
{(const void*)w17790, "story.js:435 tease"},
{(const void*)w17853, "career.js:28 row5"},
{(const void*)w17985, "career.js:406 function"},
{(const void*)w18111, "career.js:553 function"},
{(const void*)w18180, "career.js:620 rent"},
{(const void*)w18189, "career.js:631 buyback"},
{(const void*)w18195, "career.js:638 price"},
{(const void*)w18205, "career.js:643 finalNote"},
{(const void*)w18339, "career.js:1007 function"},
{(const void*)w18394, "career.js:1043 function"},
{(const void*)w18398, "career.js:1044 function"},
{(const void*)w18466, "careerrun.js:80 tune"},
{(const void*)w18471, "careerrun.js:85 function"},
{(const void*)w18490, "careerrun.js:117 quiet"},
{(const void*)w18804, "shopollie.js:184 function"},
{(const void*)w18838, "shophome.js:1 homeOf"},
{(const void*)w18903, "shopdrive.js:70 state2"},
{(const void*)w18911, "shophome.js:8 function"},
{(const void*)w19000, "shophome.js:131 function"},
{(const void*)w19021, "shophome.js:137 function"},
{(const void*)w19154, "shopshed.js:161 function"},
{(const void*)w19191, "shopacts.js:169 half4"},
{(const void*)w19223, "shoplife.js:21 function"},
{(const void*)w19401, "shopsound.js:41 function"},
{(const void*)w19414, "shop.js:9 HOST"},
{(const void*)w19484, "shop.js:86 function"},
{(const void*)w19580, "shopdeal.js:39 carton"},
{(const void*)w19647, "shopbig.js:63 at13"},
{(const void*)w19678, "shopfilm.js:45 close"},
{(const void*)w19737, "firstplaces.js:101 place7"},
{(const void*)w19864, "firstevening.js:168 function"},
{(const void*)f19926, "tin.js:54 make6"},
{(const void*)w20026, "weekcard.js:35 block6"},
{(const void*)w20039, "weekcard.js:56 lines3"},
{(const void*)w20082, "weekcard.js:102 function"},
{(const void*)w20216, "weekcard.js:191 function"},
{(const void*)w20219, "weekcard.js:191 function"},
{(const void*)f20267, "storyart.js:34 hand7"},
{(const void*)w20303, "storyart.js:68 function"},
{(const void*)w20368, "storyart.js:106 martas"},
{(const void*)w20404, "storyart.js:124 railbroke"},
{(const void*)w20458, "storyart.js:146 function"},
{(const void*)w20503, "storyart.js:180 function"},
{(const void*)w20571, "storyart.js:204 function"},
{(const void*)w20593, "storyart.js:211 function"},
{(const void*)w20625, "storyart.js:223 laughnear"},
{(const void*)w20665, "storyart.js:254 has"},
{(const void*)w20749, "careerview.js:100 seen"},
{(const void*)w20756, "careerview.js:107 function"},
{(const void*)w20895, "careerview.js:257 function"},
{(const void*)w20904, "careerview.js:264 function"},
{(const void*)w20928, "main.js:20 function"},
{(const void*)w20961, "main.js:90 function"},
{(const void*)w21050, "main.js:281 function"},
{(const void*)g21127, "main.js:346 tiltNow"}, {(const void*)w21127, "main.js:346 tiltNow"},
{(const void*)w21253, "main.js:465 set"},
{(const void*)w21279, "main.js:479 shift"},
{(const void*)w21395, "makerwork.js:5 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
